// ekvvod_readable.c - editable C source for ЭКВВОД (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ekvvod.lst
// SHA256 LST : fae0d098d284d1d2f6d2e5bb6e84cbad27c05e91c8bfde93222e7bb6249555e7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ekvvod.be
// SHA256 BE  : 08695abee0a7bc14a19707d44fc5588a79c212da4a9812e78130fd274b80537c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ekvvod.be.tab
// SHA256 TAB : 896c219ac6fbd6322eb089bf3f6c573a0fb92d9446b7e2d35eb8eb484749899a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekvvod.from_nano.bin
// SHA256 REF : ca2791f2f0b5010a7f600352f04c3347572812cb066c575329eb41ad1967ef64
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekvvod.etalon.bin
// SHA256 ETALON:
// ca2791f2f0b5010a7f600352f04c3347572812cb066c575329eb41ad1967ef64
// ЗОНА зонгп 430420 (0420, cache G0420-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real ekvvod.be lines are tagged
// COMMENT-SOURCE ekvvod.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001313 (715 words, 4290 bytes), base 010000(8), src 'ekvvod'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ekvvod.lst / ekvvod.be; owner/address from ekvvod.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ekvvod.readable.c.bin";
static const char *SYM_YACHBKIO = "ЯЧБКИО"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_YABKZPA = "ЯБКЗПА"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_POCHTA = "ПОЧТА"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_YACHCHAV = "ЯЧЧАВ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_CHPZ = "ЧПЗ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; ekvvod.be.tab:2
static const char *SYM_AKH = "АХ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_EOTMD = "ЕОТМД"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_EMDOBSCH = "ЕМДОБЩ"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SHP = "ШП"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_EBKIO = "ЕБКИО"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_ETZNUP = "ЕТЗНУП"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_EAR = "ЕАР"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_EZ = "ЕЗ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_ECH = "ЕЧ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_EN = "ЕН"; // owner СОСТАВ; ekvvod.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_MMBN = "ММБН"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_LISTA = "ЛИСТА"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SHKZAKZ = "ШКЗАКЗ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_VSE6 = "ВСЕ6"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_MSK = "МСК"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_O22P16 = "О22П16"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_SHKZZK = "ШКЗЗК"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_OBVNP1 = "ОБВНП1"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; ekvvod.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ekvvod.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; ekvvod.be ВНЕШ
static const char *SYM_E153 = "Э153"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E165 = "Э165"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E176 = "Э176"; // owner ЭК5; ekvvod.be ВНЕШ
static const char *SYM_E202 = "Э202"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E104 = "Э104"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E204 = "Э204"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_SPETS = "СПЕЦ"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E205 = "Э205"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E126 = "Э126"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E155 = "Э155"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E116 = "Э116"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E206 = "Э206"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E207 = "Э207"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E210 = "Э210"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E122 = "Э122"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E127 = "Э127"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E156 = "Э156"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E177 = "Э177"; // owner ЭК5; ekvvod.be ВНЕШ
static const char *SYM_E130 = "Э130"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E211 = "Э211"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E134 = "Э134"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E212 = "Э212"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E161 = "Э161"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E213 = "Э213"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E164 = "Э164"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E135 = "Э135"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E141 = "Э141"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E214 = "Э214"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E215 = "Э215"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E167 = "Э167"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E203 = "Э203"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E132 = "Э132"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E216 = "Э216"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E221 = "Э221"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_E171 = "Э171"; // owner ЭК6; ekvvod.be ВНЕШ
static const char *SYM_EK173 = "ЭК173"; // owner ЭКСТ; ekvvod.be ВНЕШ
static const char *SYM_E140 = "Э140"; // owner ЭК5; ekvvod.be ВНЕШ
static const char *SYM_E162 = "Э162"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E170 = "Э170"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_R = "Р"; // owner ЭК2; ekvvod.be ВНЕШ
static const char *SYM_E133 = "Э133"; // owner ЭК7; ekvvod.be ВНЕШ
static const char *SYM_E143 = "Э143"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E142 = "Э142"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E123 = "Э123"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_EK121 = "ЭК121"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_E120 = "Э120"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_E146A = "Э146А"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E150 = "Э150"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E151 = "Э151"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E152 = "Э152"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_E166 = "Э166"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_EK144 = "ЭК144"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_E154 = "Э154"; // owner ЭК3; ekvvod.be ВНЕШ
static const char *SYM_EK174 = "ЭК174"; // owner ЭК4; ekvvod.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ekvvod.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; ekvvod.be ВНЕШ
static const char *SYM_OSVU = "ОСВУ"; // owner ХЛАМ; ekvvod.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ekvvod.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; ekvvod.be ВНЕШ
static const char *SYM_ENQMDS = "ЕNQМДС"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_SHZMD = "ШЗМД"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_ZUS = "ЗУС"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_OSU = "ОСУ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_P3700 = "П3700"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_NZ = "НЗ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_OSVKMD = "ОСВКМД"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; ekvvod.be ВНЕШ
static const char *SYM_SVIST4 = "СВИСТ4"; // owner МОТТ; ekvvod.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0104 ekvvod.lst:45 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ 0^ _";
// N_GEN 0116 ekvvod.lst:57 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_02 = "0^ _ _ _ _ _";
// N_GEN 0117 ekvvod.lst:58 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_03 = "2 _ 2 _ 8^ ↑";
// N_GEN 0128 ekvvod.lst:69 OBJECT 0040000200104021 [TESTED]
static const char *TEXT_04 = "К^ _ _ V _ _";
// N_GEN 0132 ekvvod.lst:73 OBJECT 5240000022400000 [PROVED]
static const char *TEXT_05 = "А 4^ (^ 2 _ 3";
// N_GEN 0140 ekvvod.lst:83 OBJECT 1010222200400003 [TESTED]
static const char *TEXT_06 = "Р 0^ Д _ ↑^ Ф";
// N_GEN 0142 ekvvod.lst:85 OBJECT 1410004400110464 [TESTED]
static const char *TEXT_07 = "Ы^ _ _ ␤ _ ÷";
// N_GEN 0152 ekvvod.lst:95 OBJECT 5640000037000124 [PROVED]
static const char *TEXT_08 = "2 А 2 _ ↑^ >";
// N_GEN 0160 ekvvod.lst:103 OBJECT 0042000200110436 [TESTED]
static const char *TEXT_09 = "2 _ 5 2 А 2";
// N_GEN 0169 ekvvod.lst:112 OBJECT 0040000500420002 [PROVED]
static const char *TEXT_10 = "+ 4 3 / 7 ␤";
// N_GEN 0199 ekvvod.lst:142 OBJECT 0240200303003574 [TESTED]
static const char *TEXT_11 = "+ 4 3 Щ^ _ _";
// N_GEN 0238 ekvvod.lst:184 OBJECT 0240200356200000 [PROVED]
static const char *TEXT_12 = "( F . Т^ ∨ .";
// N_GEN 0244 ekvvod.lst:190 OBJECT 0444001654450016 [PROVED]
static const char *TEXT_13 = "Р 0^ _ Щ^ _ _";
// N_GEN 0302 ekvvod.lst:251 OBJECT 1410000056200000 [PROVED]
static const char *TEXT_14 = "Р 0^ D ␤ 1 В";
// N_GEN 0305 ekvvod.lst:255 OBJECT 1410007737000442 [TESTED]
static const char *TEXT_15 = "Ы^ _ 3 ␤ _ ⊃";
// N_GEN 0319 ekvvod.lst:269 OBJECT 5640000337000122 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ekvvod.lst КОМАНДА/N ГЕН; ekvvod.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 715 // ДЛИНА ПРОГ=001313
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_YACHBKIO = 1;
// 0000001(8) ЯЧБКИО owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000005_YABKZPA = 5;
// 0000005(8) ЯБКЗПА owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000031_POCHTA = 25;
// 0000031(8) ПОЧТА owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000052_YACHCHAV = 42;
// 0000052(8) ЯЧЧАВ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000057_CHPZ = 47;
// 0000057(8) ЧПЗ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; ekvvod.be.tab:2
static const int A_000104_AKH = 68;
// 0000104(8) АХ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000110_EOTMD = 72;
// 0000110(8) ЕОТМД owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000112_EMDOBSCH = 74;
// 0000112(8) ЕМДОБЩ owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000116_SHP = 78;
// 0000116(8) ШП owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000124_EBKIO = 84;
// 0000124(8) ЕБКИО owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000140_ETZNUP = 96;
// 0000140(8) ЕТЗНУП owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000141_EAR = 97;
// 0000141(8) ЕАР owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000142_EZ = 98; // 0000142(8) ЕЗ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000143_ECH = 99;
// 0000143(8) ЕЧ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000144_EN = 100;
// 0000144(8) ЕН owner СОСТАВ; ekvvod.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000171_MMBN = 121;
// 0000171(8) ММБН owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000407_LISTA = 263;
// 0000407(8) ЛИСТА owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000443_SHKZAKZ = 291;
// 0000443(8) ШКЗАКЗ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; ekvvod.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; ekvvod.be ВНЕШ
static const int A_001411_VSE6 = 777;
// 0001411(8) ВСЕ6 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_002070_MSK = 1080;
// 0002070(8) МСК owner ДИСП70; ekvvod.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; ekvvod.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003125_O22P16 = 1621;
// 0003125(8) О22П16 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003355_SHKZZK = 1773;
// 0003355(8) ШКЗЗК owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; ekvvod.be ВНЕШ
static const int A_003765_OBVNP1 = 2037;
// 0003765(8) ОБВНП1 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; ekvvod.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; ekvvod.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ekvvod.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; ekvvod.be ВНЕШ
static const int A_010000_E153 = 4096;
// 0010000(8) Э153 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010000_E165 = 4096;
// 0010000(8) Э165 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010000_E176 = 4096;
// 0010000(8) Э176 owner ЭК5; ekvvod.be ВНЕШ
static const int A_010000_E202 = 4096;
// 0010000(8) Э202 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010003_E104 = 4099;
// 0010003(8) Э104 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010027_E204 = 4119;
// 0010027(8) Э204 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010036_SPETS = 4126;
// 0010036(8) СПЕЦ owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010040_E205 = 4128;
// 0010040(8) Э205 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010043_E126 = 4131;
// 0010043(8) Э126 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010044_E155 = 4132;
// 0010044(8) Э155 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010047_E116 = 4135;
// 0010047(8) Э116 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010067_E206 = 4151;
// 0010067(8) Э206 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010077_E207 = 4159;
// 0010077(8) Э207 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010101_E210 = 4161;
// 0010101(8) Э210 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010102_E122 = 4162;
// 0010102(8) Э122 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010104_E127 = 4164;
// 0010104(8) Э127 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010111_E156 = 4169;
// 0010111(8) Э156 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010113_E177 = 4171;
// 0010113(8) Э177 owner ЭК5; ekvvod.be ВНЕШ
static const int A_010131_E130 = 4185;
// 0010131(8) Э130 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010132_E211 = 4186;
// 0010132(8) Э211 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010152_E134 = 4202;
// 0010152(8) Э134 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010160_E212 = 4208;
// 0010160(8) Э212 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010162_E161 = 4210;
// 0010162(8) Э161 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010166_E213 = 4214;
// 0010166(8) Э213 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010167_E164 = 4215;
// 0010167(8) Э164 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010176_E135 = 4222;
// 0010176(8) Э135 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010203_E141 = 4227;
// 0010203(8) Э141 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010213_E214 = 4235;
// 0010213(8) Э214 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010214_E215 = 4236;
// 0010214(8) Э215 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010222_E167 = 4242;
// 0010222(8) Э167 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010232_E203 = 4250;
// 0010232(8) Э203 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010234_E132 = 4252;
// 0010234(8) Э132 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010236_E216 = 4254;
// 0010236(8) Э216 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010252_E221 = 4266;
// 0010252(8) Э221 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010261_E171 = 4273;
// 0010261(8) Э171 owner ЭК6; ekvvod.be ВНЕШ
static const int A_010265_EK173 = 4277;
// 0010265(8) ЭК173 owner ЭКСТ; ekvvod.be ВНЕШ
static const int A_010276_E140 = 4286;
// 0010276(8) Э140 owner ЭК5; ekvvod.be ВНЕШ
static const int A_010301_E162 = 4289;
// 0010301(8) Э162 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010337_E170 = 4319;
// 0010337(8) Э170 owner ЭК2; ekvvod.be ВНЕШ
static const int A_010375_R = 4349; // 0010375(8) Р owner ЭК2; ekvvod.be ВНЕШ
static const int A_011400_E133 = 4864;
// 0011400(8) Э133 owner ЭК7; ekvvod.be ВНЕШ
static const int A_011400_E143 = 4864;
// 0011400(8) Э143 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011406_E142 = 4870;
// 0011406(8) Э142 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011500_E123 = 4928;
// 0011500(8) Э123 owner ЭК4; ekvvod.be ВНЕШ
static const int A_011502_EK121 = 4930;
// 0011502(8) ЭК121 owner ЭК4; ekvvod.be ВНЕШ
static const int A_011503_E120 = 4931;
// 0011503(8) Э120 owner ЭК4; ekvvod.be ВНЕШ
static const int A_011512_E146A = 4938;
// 0011512(8) Э146А owner ЭК3; ekvvod.be ВНЕШ
static const int A_011536_E150 = 4958;
// 0011536(8) Э150 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011650_E151 = 5032;
// 0011650(8) Э151 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011707_E152 = 5063;
// 0011707(8) Э152 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011714_E166 = 5068;
// 0011714(8) Э166 owner ЭК4; ekvvod.be ВНЕШ
static const int A_011720_EK144 = 5072;
// 0011720(8) ЭК144 owner ЭК4; ekvvod.be ВНЕШ
static const int A_011723_E154 = 5075;
// 0011723(8) Э154 owner ЭК3; ekvvod.be ВНЕШ
static const int A_011734_EK174 = 5084;
// 0011734(8) ЭК174 owner ЭК4; ekvvod.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ekvvod.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; ekvvod.be ВНЕШ
static const int A_066722_OSVU = 28114;
// 0066722(8) ОСВУ owner ХЛАМ; ekvvod.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ekvvod.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; ekvvod.be ВНЕШ
static const int A_073414_ENQMDS = 30476;
// 0073414(8) ЕNQМДС owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073416_SHZMD = 30478;
// 0073416(8) ШЗМД owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073420_ZUS = 30480;
// 0073420(8) ЗУС owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073422_OSU = 30482;
// 0073422(8) ОСУ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073467_P3700 = 30519;
// 0073467(8) П3700 owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_073472_NZ = 30522;
// 0073472(8) НЗ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_074120_OSVKMD = 30800;
// 0074120(8) ОСВКМД owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; ekvvod.be ВНЕШ
static const int A_077155_SVIST4 = 32365;
// 0077155(8) СВИСТ4 owner МОТТ; ekvvod.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0103 ekvvod.lst:44 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0104 ekvvod.lst:45 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0105 ekvvod.lst:46 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0106 ekvvod.lst:47 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 52777136685288;
// N_GEN 0107 ekvvod.lst:48 OBJECT 1400004237000350 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0109 ekvvod.lst:50 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 32768;
// N_GEN 0116 ekvvod.lst:57 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0117 ekvvod.lst:58 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN 0122 ekvvod.lst:63 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0123 ekvvod.lst:64 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 10995166646394;
// N_GEN 0124 ekvvod.lst:65 OBJECT 0240000300110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 135243947311129;
// N_GEN 0126 ekvvod.lst:67 OBJECT 3660035734000031 [TESTED] N2 R:
// +ДИСП70/ПОЧТА=000031 +extra 00000
static const long long W_0042 = 2199056844817;
// N_GEN 0128 ekvvod.lst:69 OBJECT 0040000200104021 [TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
static const long long W_0043 = 549763154619;
// N_GEN 0130 ekvvod.lst:71 OBJECT 0010000034001273 [PROVED]
static const long long W_0044 = 186916981571584;
// N_GEN 0132 ekvvod.lst:73 OBJECT 5240000022400000 [PROVED]
static const long long W_0045 = 98956046532722;
// N_GEN 0134 ekvvod.lst:75 OBJECT 2640000000100162 [PROVED]
static const long long W_0046 = 123156869153481;
// N_GEN 0136 ekvvod.lst:77 OBJECT 3400126134001311 [PROVED]
static const long long W_0047 = 556255937200;
// N_GEN 0138 ekvvod.lst:81 OBJECT 0010060334001260 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 00000
static const long long W_0048 = 35753757376515;
// N_GEN 0140 ekvvod.lst:83 OBJECT 1010222200400003 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0049 = 53326917964084;
// N_GEN 0142 ekvvod.lst:85 OBJECT 1410004400110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0050 = 135790846836772;
// N_GEN 0144 ekvvod.lst:87 OBJECT 3670010514100044 [PROVED]
static const long long W_0051 = 620455022700;
// N_GEN 0146 ekvvod.lst:89 OBJECT 0011016600050154 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0052 = 135790592131083;
// N_GEN 0148 ekvvod.lst:91 OBJECT 3670006600400013 [PROVED]
static const long long W_0053 = 123560512913496;
// N_GEN 0150 ekvvod.lst:93 OBJECT 3406025436600130 [PROVED]
static const long long W_0054 = 204509170892884;
// N_GEN 0152 ekvvod.lst:95 OBJECT 5640000037000124 [PROVED]
static const long long W_0055 = 2336495800606;
// N_GEN 0160 ekvvod.lst:103 OBJECT 0042000200110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0056 = 2199107280898;
// N_GEN 0169 ekvvod.lst:112 OBJECT 0040000500420002 [PROVED]
static const long long W_0057 = 2062725177457;
// N_GEN 0171 ekvvod.lst:114 OBJECT 0036010400060161 [PROVED]
static const long long W_0058 = 124050457232070;
// N_GEN 0173 ekvvod.lst:116 OBJECT 3415127734001306 [PROVED]
static const long long W_0059 = 123707034732878;
// N_GEN 0175 ekvvod.lst:118 OBJECT 3410131167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0060 = 2062523957249;
// N_GEN 0177 ekvvod.lst:120 OBJECT 0036007000400001 [PROVED]
static const long long W_0061 = 2062631883440;
// N_GEN 0179 ekvvod.lst:122 OBJECT 0036007634151260 [PROVED]
static const long long W_0062 = 80264356213446;
// N_GEN 0181 ekvvod.lst:124 OBJECT 2220000034131306 [PROVED]
static const long long W_0063 = 123157229636222;
// N_GEN 0183 ekvvod.lst:126 OBJECT 3400130673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0064 = 10995173687296;
// N_GEN 0185 ekvvod.lst:128 OBJECT 0240000333000000 [PROVED]
static const long long W_0065 = 123706984401230;
// N_GEN 0187 ekvvod.lst:130 OBJECT 3410130667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0066 = 108027272380429;
// N_GEN 0195 ekvvod.lst:138 OBJECT 3044001714440015 [PROVED]
static const long long W_0067 = 133044814610432;
// N_GEN 0197 ekvvod.lst:140 OBJECT 3620035072400000 [PROVED]
static const long long W_0068 = 11012347266940;
// N_GEN 0199 ekvvod.lst:142 OBJECT 0240200303003574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0069 = 116548844650562;
// N_GEN 0201 ekvvod.lst:146 OBJECT 3240004437000102 [PROVED]
static const long long W_0070 = 116548794318914;
// N_GEN 0209 ekvvod.lst:154 OBJECT 3240004137000102 [PROVED]
static const long long W_0071 = 257297532649472;
// N_GEN 0217 ekvvod.lst:162 OBJECT 7240130002200000 [PROVED]
static const long long W_0072 = 125688157970439;
// N_GEN 0224 ekvvod.lst:170 OBJECT 3445001600420007 [PROVED]
static const long long W_0073 = 2062639222784;
// N_GEN 0226 ekvvod.lst:172 OBJECT 0036007670150000 [PROVED]
static const long long W_0074 = 762431291393;
// N_GEN 0232 ekvvod.lst:178 OBJECT 0013060434440001 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0075 = 29149950378014;
// N_GEN 0234 ekvvod.lst:180 OBJECT 0650140034000036 [PROVED]
static const long long W_0076 = 624472138430;
// N_GEN 0236 ekvvod.lst:182 OBJECT 0011054534121276 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0077 = 11012358602752;
// N_GEN 0238 ekvvod.lst:184 OBJECT 0240200356200000 [PROVED]
static const long long W_0078 = 29686821331646;
// N_GEN 0240 ekvvod.lst:186 OBJECT 0660000034121276 [PROVED]
static const long long W_0079 = 123157087289374;
// N_GEN 0242 ekvvod.lst:188 OBJECT 3400127634100036 [PROVED]
static const long long W_0080 = 20066333773838;
// N_GEN 0244 ekvvod.lst:190 OBJECT 0444001654450016 [PROVED]
static const long long W_0081 = 13239203725312;
// N_GEN 0246 ekvvod.lst:192 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0082 = 257297305305160;
// N_GEN 0247 ekvvod.lst:194 OBJECT 7240126237000110 [PROVED]
static const long long W_0083 = 257297322082376;
// N_GEN 0255 ekvvod.lst:202 OBJECT 7240126337000110 [PROVED]
static const long long W_0084 = 257297338859592;
// N_GEN 0263 ekvvod.lst:212 OBJECT 7240126437000110 [PROVED]
static const long long W_0085 = 257297355636808;
// N_GEN 0271 ekvvod.lst:220 OBJECT 7240126537000110 [PROVED]
static const long long W_0086 = 257297372414024;
// N_GEN 0279 ekvvod.lst:228 OBJECT 7240126637000110 [PROVED]
static const long long W_0087 = 257297389191240;
// N_GEN 0287 ekvvod.lst:236 OBJECT 7240126737000110 [PROVED]
static const long long W_0088 = 53326326071296;
// N_GEN 0302 ekvvod.lst:251 OBJECT 1410000056200000 [PROVED]
static const long long W_0089 = 136340952383488;
// N_GEN 0304 ekvvod.lst:253 OBJECT 3700013202200000 [PROVED]
static const long long W_0090 = 53327379038498;
// N_GEN 0305 ekvvod.lst:255 OBJECT 1410007737000442 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0091 = 53326926053602;
// N_GEN 0313 ekvvod.lst:263 OBJECT 1410004437000342 [PROVED]
static const long long W_0092 = 620530237667;
// N_GEN 0315 ekvvod.lst:265 OBJECT 0011017237000343 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0093 = 620463128600;
// N_GEN 0317 ekvvod.lst:267 OBJECT 0011016637000030 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0094 = 204509221224530;
// N_GEN 0319 ekvvod.lst:269 OBJECT 5640000337000122 [TESTED] N2 L:
// +ЭК2/Э104=010003 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0095 = 81363868582144;
// N_GEN 0321 ekvvod.lst:271 OBJECT 2240000037000400 [PROVED]
static const long long W_0096 = 204509170893108;
// N_GEN 0329 ekvvod.lst:281 OBJECT 5640000037000464 [PROVED]
static const long long W_0097 = 204509439328564;
// N_GEN 0331 ekvvod.lst:283 OBJECT 5640002037000464 [PROVED]
static const long long W_0098 = 222102430679372;
// N_GEN 0333 ekvvod.lst:285 OBJECT 6240010037000514 [PROVED]
static const long long W_0099 = 53326322073852;
// N_GEN 0335 ekvvod.lst:287 OBJECT 1410000037000374 [PROVED]
static const long long W_0100 = 81363885359360;
// N_GEN 0342 ekvvod.lst:294 OBJECT 2240000137000400 [PROVED]
static const long long W_0101 = 98956071403615;
// N_GEN 0344 ekvvod.lst:296 OBJECT 2640000137000137 [PROVED]
static const long long W_0102 = 552196636962;
// N_GEN 0346 ekvvod.lst:298 OBJECT 0010022137000442 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0103 = 274877915070810;
// N_GEN 0348 ekvvod.lst:300 OBJECT 7640000037000532 [PROVED]
static const long long W_0104 = 274877931848026;
// N_GEN 0356 ekvvod.lst:308 OBJECT 7640000137000532 [PROVED]
static const long long W_0105 = 204509825204295;
// N_GEN 0364 ekvvod.lst:316 OBJECT 5640004737000107 [TESTED] N2 L:
// +ЭКСТ/Э116=010047 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0106 = 204510294966356;
// N_GEN 0366 ekvvod.lst:318 OBJECT 5640010337000124 [TESTED] N2 L:
// +ЭК4/Э120=011503 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0107 = 204510278189140;
// N_GEN 0368 ekvvod.lst:320 OBJECT 5640010237000124 [TESTED] N2 L:
// +ЭК4/ЭК121=011502 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0108 = 204510278189127;
// N_GEN 0370 ekvvod.lst:322 OBJECT 5640010237000107 [TESTED] N2 L:
// +ЭКСТ/Э122=010102 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0109 = 204510244634708;
// N_GEN 0372 ekvvod.lst:324 OBJECT 5640010037000124 [TESTED] N2 L:
// +ЭК4/Э123=011500 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0110 = 2336503890210;
// N_GEN 0374 ekvvod.lst:326 OBJECT 0042000237000442 [PROVED]
static const long long W_0111 = 204509674209351;
// N_GEN 0376 ekvvod.lst:328 OBJECT 5640003637000107 [TESTED] N2 L:
// +ЭКСТ/СПЕЦ=010036 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0112 = 204509758095431;
// N_GEN 0378 ekvvod.lst:330 OBJECT 5640004337000107 [TESTED] N2 L:
// +ЭКСТ/Э126=010043 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0113 = 204510311743559;
// N_GEN 0380 ekvvod.lst:332 OBJECT 5640010437000107 [TESTED] N2 L:
// +ЭКСТ/Э127=010104 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0114 = 204510664065095;
// N_GEN 0382 ekvvod.lst:334 OBJECT 5640013137000107 [TESTED] N2 L:
// +ЭКСТ/Э130=010131 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0115 = 53326322074055;
// N_GEN 0384 ekvvod.lst:336 OBJECT 1410000037000707 [PROVED]
static const long long W_0116 = 204511788138567;
// N_GEN 0386 ekvvod.lst:338 OBJECT 5640023437000107 [TESTED] N2 L:
// +ЭКСТ/Э132=010234 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0117 = 204509170892887;
// N_GEN 0388 ekvvod.lst:342 OBJECT 5640000037000127 [TESTED] N2 L:
// +ЭК7/Э133=011400 -ЭК7/ЭК7=011400 +extra 00000
static const long long W_0118 = 204510949277767;
// N_GEN 0390 ekvvod.lst:344 OBJECT 5640015237000107 [TESTED] N2 L:
// +ЭКСТ/Э134=010152 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0119 = 204511284822087;
// N_GEN 0392 ekvvod.lst:346 OBJECT 5640017637000107 [TESTED] N2 L:
// +ЭКСТ/Э135=010176 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0120 = 549763940642;
// N_GEN 0394 ekvvod.lst:348 OBJECT 0010000037000442 [PROVED]
static const long long W_0121 = 549763940642;
// N_GEN 0396 ekvvod.lst:350 OBJECT 0010000037000442 [PROVED]
static const long long W_0122 = 204512358563925;
// N_GEN 0398 ekvvod.lst:352 OBJECT 5640027637000125 [TESTED] N2 L:
// +ЭК5/Э140=010276 -ЭК5/ЭК5=010000 +extra 00000
static const long long W_0123 = 204511368708167;
// N_GEN 0400 ekvvod.lst:354 OBJECT 5640020337000107 [TESTED] N2 L:
// +ЭКСТ/Э141=010203 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0124 = 204509271556179;
// N_GEN 0402 ekvvod.lst:356 OBJECT 5640000637000123 [TESTED] N2 L:
// +ЭК3/Э142=011406 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0125 = 204509170892883;
// N_GEN 0404 ekvvod.lst:358 OBJECT 5640000037000123 [TESTED] N2 L:
// +ЭК3/Э143=011400 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0126 = 204512660553812;
// N_GEN 0406 ekvvod.lst:360 OBJECT 5640032037000124 [TESTED] N2 L:
// +ЭК4/ЭК144=011720 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0127 = 549763940642;
// N_GEN 0408 ekvvod.lst:362 OBJECT 0010000037000442 [PROVED]
static const long long W_0128 = 204510412406867;
// N_GEN 0410 ekvvod.lst:364 OBJECT 5640011237000123 [TESTED] N2 L:
// +ЭК3/Э146А=011512 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0129 = 204512358563925;
// N_GEN 0412 ekvvod.lst:366 OBJECT 5640027637000125 [TESTED] N2 L:
// +ЭК5/Э140=010276 -ЭК5/ЭК5=010000 +extra 00000
static const long long W_0130 = 204510747951187;
// N_GEN 0414 ekvvod.lst:368 OBJECT 5640013637000123 [TESTED] N2 L:
// +ЭК3/Э150=011536 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0131 = 204511989465171;
// N_GEN 0416 ekvvod.lst:370 OBJECT 5640025037000123 [TESTED] N2 L:
// +ЭК3/Э151=011650 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0132 = 204512509558867;
// N_GEN 0418 ekvvod.lst:372 OBJECT 5640030737000123 [TESTED] N2 L:
// +ЭК3/Э152=011707 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0133 = 204509170892882;
// N_GEN 0420 ekvvod.lst:374 OBJECT 5640000037000122 [TESTED] N2 L:
// +ЭК2/Э153=010000 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0134 = 204512710885459;
// N_GEN 0422 ekvvod.lst:376 OBJECT 5640032337000123 [TESTED] N2 L:
// +ЭК3/Э154=011723 -ЭК3/ЭК3=011400 +extra 00000
static const long long W_0135 = 204509774872658;
// N_GEN 0424 ekvvod.lst:378 OBJECT 5640004437000122 [TESTED] N2 L:
// +ЭК2/Э155=010044 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0136 = 204510395629650;
// N_GEN 0426 ekvvod.lst:380 OBJECT 5640011137000122 [TESTED] N2 L:
// +ЭК2/Э156=010111 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0137 = 204509170892903;
// N_GEN 0428 ekvvod.lst:382 OBJECT 5640000037000147 [PROVED]
static const long long W_0138 = 204509170892904;
// N_GEN 0430 ekvvod.lst:384 OBJECT 5640000037000150 [PROVED]
static const long long W_0139 = 204511083495506;
// N_GEN 0432 ekvvod.lst:386 OBJECT 5640016237000122 [TESTED] N2 L:
// +ЭК2/Э161=010162 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0140 = 204512408895570;
// N_GEN 0434 ekvvod.lst:388 OBJECT 5640030137000122 [TESTED] N2 L:
// +ЭК2/Э162=010301 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0141 = 204512408895570;
// N_GEN 0436 ekvvod.lst:390 OBJECT 5640030137000122 [TESTED] N2 L:
// +ЭК2/Э162=010301 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0142 = 204511167381586;
// N_GEN 0438 ekvvod.lst:392 OBJECT 5640016737000122 [TESTED] N2 L:
// +ЭК2/Э164=010167 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0143 = 204509170892871;
// N_GEN 0440 ekvvod.lst:394 OBJECT 5640000037000107 [TESTED] N2 L:
// +ЭКСТ/Э165=010000 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0144 = 204512593444948;
// N_GEN 0442 ekvvod.lst:396 OBJECT 5640031437000124 [TESTED] N2 L:
// +ЭК4/Э166=011714 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0145 = 204511620366407;
// N_GEN 0444 ekvvod.lst:398 OBJECT 5640022237000107 [TESTED] N2 L:
// +ЭКСТ/Э167=010222 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0146 = 204512912212050;
// N_GEN 0446 ekvvod.lst:400 OBJECT 5640033737000122 [TESTED] N2 L:
// +ЭК2/Э170=010337 -ЭК2/ЭК2=010000 +extra 00000
static const long long W_0147 = 204512140460118;
// N_GEN 0448 ekvvod.lst:402 OBJECT 5640026137000126 [TESTED] N2 L:
// +ЭК6/Э171=010261 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0148 = 35735243325617;
// N_GEN 0450 ekvvod.lst:406 OBJECT 1010010237000261 [PROVED]
static const long long W_0149 = 204512207568967;
// N_GEN 0452 ekvvod.lst:408 OBJECT 5640026537000107 [TESTED] N2 L:
// +ЭКСТ/ЭК173=010265 -ЭКСТ/ЭКСТ=010000 +extra 00000
static const long long W_0150 = 204512861880404;
// N_GEN 0454 ekvvod.lst:410 OBJECT 5640033437000124 [TESTED] N2 L:
// +ЭК4/ЭК174=011734 -ЭК4/ЭК4=011400 +extra 00000
static const long long W_0151 = 549763940642;
// N_GEN 0456 ekvvod.lst:412 OBJECT 0010000037000442 [PROVED]
static const long long W_0152 = 204509170892885;
// N_GEN 0458 ekvvod.lst:414 OBJECT 5640000037000125 [TESTED] N2 L:
// +ЭК5/Э176=010000 -ЭК5/ЭК5=010000 +extra 00000
static const long long W_0153 = 204510429184085;
// N_GEN 0460 ekvvod.lst:416 OBJECT 5640011337000125 [TESTED] N2 L:
// +ЭК5/Э177=010113 -ЭК5/ЭК5=010000 +extra 00000
static const long long W_0154 = 549763940642;
// N_GEN 0462 ekvvod.lst:418 OBJECT 0010000037000442 [PROVED]
static const long long W_0155 = 549763940642;
// N_GEN 0470 ekvvod.lst:426 OBJECT 0010000037000442 [PROVED]
static const long long W_0156 = 204509170892886;
// N_GEN 0472 ekvvod.lst:428 OBJECT 5640000037000126 [TESTED] N2 L:
// +ЭК6/Э202=010000 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0157 = 204511754584150;
// N_GEN 0474 ekvvod.lst:430 OBJECT 5640023237000126 [TESTED] N2 L:
// +ЭК6/Э203=010232 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0158 = 204509556768854;
// N_GEN 0476 ekvvod.lst:432 OBJECT 5640002737000126 [TESTED] N2 L:
// +ЭК6/Э204=010027 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0159 = 204509707763798;
// N_GEN 0478 ekvvod.lst:434 OBJECT 5640004037000126 [TESTED] N2 L:
// +ЭК6/Э205=010040 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0160 = 204510093639766;
// N_GEN 0480 ekvvod.lst:436 OBJECT 5640006737000126 [TESTED] N2 L:
// +ЭК6/Э206=010067 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0161 = 204510227857494;
// N_GEN 0482 ekvvod.lst:438 OBJECT 5640007737000126 [TESTED] N2 L:
// +ЭК6/Э207=010077 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0162 = 204510261411926;
// N_GEN 0484 ekvvod.lst:440 OBJECT 5640010137000126 [TESTED] N2 L:
// +ЭК6/Э210=010101 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0163 = 204510680842326;
// N_GEN 0486 ekvvod.lst:442 OBJECT 5640013237000126 [TESTED] N2 L:
// +ЭК6/Э211=010132 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0164 = 204511049941078;
// N_GEN 0488 ekvvod.lst:444 OBJECT 5640016037000126 [TESTED] N2 L:
// +ЭК6/Э212=010160 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0165 = 204511150604374;
// N_GEN 0490 ekvvod.lst:446 OBJECT 5640016637000126 [TESTED] N2 L:
// +ЭК6/Э213=010166 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0166 = 204511502925910;
// N_GEN 0492 ekvvod.lst:448 OBJECT 5640021337000126 [TESTED] N2 L:
// +ЭК6/Э214=010213 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0167 = 204511519703126;
// N_GEN 0494 ekvvod.lst:450 OBJECT 5640021437000126 [TESTED] N2 L:
// +ЭК6/Э215=010214 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0168 = 204511821693014;
// N_GEN 0496 ekvvod.lst:452 OBJECT 5640023637000126 [TESTED] N2 L:
// +ЭК6/Э216=010236 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0169 = 700238790829;
// N_GEN 0498 ekvvod.lst:454 OBJECT 0012141137000255 [TESTED] N2 L:
// +ДИСП70/ВСЕ6=001411 +extra 20000
static const long long W_0170 = 549763940642;
// N_GEN 0500 ekvvod.lst:456 OBJECT 0010000037000442 [PROVED]
static const long long W_0171 = 204512023019606;
// N_GEN 0502 ekvvod.lst:458 OBJECT 5640025237000126 [TESTED] N2 L:
// +ЭК6/Э221=010252 -ЭК6/ЭК6=010000 +extra 00000
static const long long W_0172 = 81;
// N_GEN 0504 ekvvod.lst:460 OBJECT 0000000000000121 [PROVED]
static const long long W_0173 = 135794551456053;
// N_GEN 0505 ekvvod.lst:461 OBJECT 3670044200100465 [TESTED] N2 R:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0174 = 135794553552962;
// N_GEN 0513 ekvvod.lst:471 OBJECT 3670044210100102 [PROVED]
static const long long W_0175 = 5184237568;
// N_GEN 0515 ekvvod.lst:473 OBJECT 0000046500230000 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0176 = 5209063714;
// N_GEN 0517 ekvvod.lst:475 OBJECT 0000046637000442 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
static const long long W_0177 = 688847028293;
// N_GEN 0520 ekvvod.lst:478 OBJECT 0012014236700105 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0178 = 556306313902;
// N_GEN 0529 ekvvod.lst:487 OBJECT 0010060634131256 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0179 = 133052308946944;
// N_GEN 0531 ekvvod.lst:489 OBJECT 3620124747100000 [PROVED]
static const long long W_0180 = 133052262645760;
// N_GEN 0533 ekvvod.lst:491 OBJECT 3620124466400000 [PROVED]
static const long long W_0181 = 2336694770639;
// N_GEN 0535 ekvvod.lst:493 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0182 = 178395915780105;
// N_GEN 0537 ekvvod.lst:495 OBJECT 5044001114100011 [PROVED]
static const long long W_0183 = 2199215866074;
// N_GEN 0539 ekvvod.lst:497 OBJECT 0040001336600332 [PROVED]
static const long long W_0184 = 151732605222912;
// N_GEN 0541 ekvvod.lst:499 OBJECT 4240000002200000 [PROVED]
static const long long W_0185 = 176471733735577;
// N_GEN 0542 ekvvod.lst:501 OBJECT 5010000700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0186 = 135243386454030;
// N_GEN 0544 ekvvod.lst:503 OBJECT 3660031600400016 [PROVED]
static const long long W_0187 = 2062715715610;
// N_GEN 0546 ekvvod.lst:505 OBJECT 0036010334000032 [PROVED]
static const long long W_0188 = 624062234639;
// N_GEN 0548 ekvvod.lst:507 OBJECT 0011051500400017 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0189 = 123695494455365;
// N_GEN 0550 ekvvod.lst:509 OBJECT 3410003200360105 [PROVED]
static const long long W_0190 = 2199236268044;
// N_GEN 0552 ekvvod.lst:511 OBJECT 0040001454450014 [PROVED]
static const long long W_0191 = 160803758166026;
// N_GEN 0554 ekvvod.lst:513 OBJECT 4444001270450012 [PROVED]
static const long long W_0192 = 176471716958298;
// N_GEN 0556 ekvvod.lst:515 OBJECT 5010000600110132 [PROVED]
static const long long W_0193 = 123145749037057;
// N_GEN 0558 ekvvod.lst:517 OBJECT 3400003250100001 [TESTED] N2 R:
// +ДИСП70/ЯЧБКИО=000001 +extra 00000
static const long long W_0194 = 619891970074;
// N_GEN 0560 ekvvod.lst:519 OBJECT 0011012434150032 [TESTED] N2 L:
// +ДИСП70/ЕБКИО=000124 +extra 10000
static const long long W_0195 = 135243044519936;
// N_GEN 0562 ekvvod.lst:521 OBJECT 3660027150100000 [PROVED]
static const long long W_0196 = 619741675705;
// N_GEN 0564 ekvvod.lst:523 OBJECT 0011011336700271 [PROVED]
static const long long W_0197 = 10995128893440;
// N_GEN 0566 ekvvod.lst:525 OBJECT 0240000060100000 [PROVED]
static const long long W_0198 = 10995182374979;
// N_GEN 0568 ekvvod.lst:527 OBJECT 0240000374110103 [PROVED]
static const long long W_0199 = 135243326586906;
// N_GEN 0570 ekvvod.lst:529 OBJECT 3660031234100032 [PROVED]
static const long long W_0200 = 135243043078273;
// N_GEN 0572 ekvvod.lst:531 OBJECT 3660027142500201 [PROVED]
static const long long W_0201 = 136342864986112;
// N_GEN 0574 ekvvod.lst:533 OBJECT 3700031402200000 [PROVED]
static const long long W_0202 = 123695502426297;
// N_GEN 0575 ekvvod.lst:537 OBJECT 3410003236700271 [PROVED]
static const long long W_0203 = 152282377257050;
// N_GEN 0583 ekvvod.lst:545 OBJECT 4250000100100132 [PROVED]
static const long long W_0204 = 176609166360582;
// N_GEN 0585 ekvvod.lst:547 OBJECT 5012000650000006 [PROVED]
static const long long W_0205 = 136342546219008;
// N_GEN 0587 ekvvod.lst:549 OBJECT 3700027102200000 [PROVED]
static const long long W_0206 = 158879514137203;
// N_GEN 0588 ekvvod.lst:551 OBJECT 4410000500111163 [TESTED] N2 L:
// +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0207 = 123145741705216;
// N_GEN 0596 ekvvod.lst:559 OBJECT 3400003214120000 [PROVED]
static const long long W_0208 = 135793233395738;
// N_GEN 0598 ekvvod.lst:561 OBJECT 3670032334100032 [PROVED]
static const long long W_0209 = 135243479687173;
// N_GEN 0600 ekvvod.lst:563 OBJECT 3660032344120005 [TESTED] N2 R:
// +ДИСП70/ЯБКЗПА=000005 +extra 20000
static const long long W_0210 = 158329767362689;
// N_GEN 0602 ekvvod.lst:565 OBJECT 4400000542500201 [TESTED] N2 L:
// +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0211 = 123695497478144;
// N_GEN 0604 ekvvod.lst:567 OBJECT 3410003214000000 [PROVED]
static const long long W_0212 = 2336596549703;
// N_GEN 0606 ekvvod.lst:569 OBJECT 0042001000360107 [PROVED]
static const long long W_0213 = 135243554751491;
// N_GEN 0608 ekvvod.lst:571 OBJECT 3660033002402003 [PROVED]
static const long long W_0214 = 551081268287;
// N_GEN 0610 ekvvod.lst:573 OBJECT 0010011700152077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0215 = 18244960931;
// N_GEN 0612 ekvvod.lst:575 OBJECT 0000207737001243 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0216 = 2336604521123;
// N_GEN 0614 ekvvod.lst:577 OBJECT 0042001036701243 [PROVED]
static const long long W_0217 = 136350783832064;
// N_GEN 0622 ekvvod.lst:585 OBJECT 3700124402200000 [PROVED]
static const long long W_0218 = 158879514137203;
// N_GEN 0623 ekvvod.lst:587 OBJECT 4410000500111163 [TESTED] N2 L:
// +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0219 = 123145746612448;
// N_GEN 0631 ekvvod.lst:595 OBJECT 3400003236700340 [PROVED]
static const long long W_0220 = 53326313984627;
// N_GEN 0633 ekvvod.lst:597 OBJECT 1410000000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0221 = 159016962490373;
// N_GEN 0635 ekvvod.lst:601 OBJECT 4412000544000005 [TESTED] N2 L:
// +ДИСП70/ЯБКЗПА=000005 +extra 20000
static const long long W_0222 = 123695497478144;
// N_GEN 0637 ekvvod.lst:603 OBJECT 3410003214000000 [PROVED]
static const long long W_0223 = 136350767054848;
// N_GEN 0639 ekvvod.lst:605 OBJECT 3700124302200000 [PROVED]
static const long long W_0224 = 53326322041054;
// N_GEN 0640 ekvvod.lst:607 OBJECT 1410000036700336 [PROVED]
static const long long W_0225 = 123695502459101;
// N_GEN 0648 ekvvod.lst:615 OBJECT 3410003237000335 [PROVED]
static const long long W_0226 = 2063354036514;
// N_GEN 0650 ekvvod.lst:617 OBJECT 0036015137000442 [PROVED]
static const long long W_0227 = 689241710615;
// N_GEN 0665 ekvvod.lst:632 OBJECT 0012017200360027 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0228 = 11012349665322;
// N_GEN 0667 ekvvod.lst:634 OBJECT 0240200314120052 [TESTED] N2 R:
// +ДИСП70/ЯЧЧАВ=000052 +extra 20000
static const long long W_0229 = 5035265138730;
// N_GEN 0669 ekvvod.lst:636 OBJECT 0111213514120052 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0230 = 52777270903016;
// N_GEN 0671 ekvvod.lst:638 OBJECT 1400005237000350 [TESTED] N2 L:
// +ДИСП70/ЯЧЧАВ=000052 +extra 00000
static const long long W_0231 = 123706984401230;
// N_GEN 0673 ekvvod.lst:640 OBJECT 3410130667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0232 = 10995174572057;
// N_GEN 0682 ekvvod.lst:649 OBJECT 0240000336300031 [PROVED]
static const long long W_0233 = 46179491087506;
// N_GEN 0684 ekvvod.lst:651 OBJECT 1240000012302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0234 = 63771676540994;
// N_GEN 0686 ekvvod.lst:653 OBJECT 1640000010100102 [PROVED]
static const long long W_0235 = 9895619108850;
// N_GEN 0688 ekvvod.lst:656 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0236 = 123695611813955;
// N_GEN 0689 ekvvod.lst:657 OBJECT 3410004100120103 [PROVED]
static const long long W_0237 = 53533029171233;
// N_GEN 0691 ekvvod.lst:659 OBJECT 1413004114000041 [PROVED]
static const long long W_0238 = 550887227425;
// N_GEN 0693 ekvvod.lst:661 OBJECT 0010010334000041 [PROVED]
static const long long W_0239 = 10995166643950;
// N_GEN 0695 ekvvod.lst:663 OBJECT 0240000300103356 [TESTED] N2 R:
// +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 00000
static const long long W_0240 = 135244141375488;
// N_GEN 0697 ekvvod.lst:667 OBJECT 3660037300230000 [PROVED]
static const long long W_0241 = 2199064150729;
// N_GEN 0699 ekvvod.lst:669 OBJECT 0040000234001311 [PROVED]
static const long long W_0242 = 35735235788800;
// N_GEN 0701 ekvvod.lst:671 OBJECT 1010010202200000 [PROVED]
static const long long W_0243 = 716957550318;
// N_GEN 0703 ekvvod.lst:674 OBJECT 0012335600003356 [TESTED] N2 L:
// +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 20000
static const long long W_0244 = 45649365696512;
// N_GEN 0705 ekvvod.lst:676 OBJECT 1230222216400000 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0245 = 53326314070074;
// N_GEN 0707 ekvvod.lst:678 OBJECT 1410000000360072 [PROVED]
static const long long W_0246 = 52776572420217;
// N_GEN 0709 ekvvod.lst:680 OBJECT 1400000066400171 [TESTED] N2 R:
// +ДИСП70/ММБН=000171 +extra 00000
static const long long W_0247 = 2336683499556;
// N_GEN 0711 ekvvod.lst:682 OBJECT 0042001514120044 [PROVED]
static const long long W_0248 = 620458188836;
// N_GEN 0713 ekvvod.lst:684 OBJECT 0011016614120044 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0249 = 52777169486537;
// N_GEN 0715 ekvvod.lst:686 OBJECT 1400004434101311 [PROVED]
static const long long W_0250 = 136340113522688;
// N_GEN 0717 ekvvod.lst:688 OBJECT 3700005002200000 [PROVED]
static const long long W_0251 = 551149111090;
// N_GEN 0718 ekvvod.lst:690 OBJECT 0010012303003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0252 = 135244182225603;
// N_GEN 0726 ekvvod.lst:698 OBJECT 3660037534101303 [PROVED]
static const long long W_0253 = 123145805661781;
// N_GEN 0734 ekvvod.lst:706 OBJECT 3400003600103125 [TESTED] N2 R:
// +ДИСП70/О22П16=003125 +extra 00000
static const long long W_0254 = 53395426693150;
// N_GEN 0736 ekvvod.lst:708 OBJECT 1411002734150036 [PROVED]
static const long long W_0255 = 52776952135912;
// N_GEN 0738 ekvvod.lst:710 OBJECT 1400002737000350 [PROVED]
static const long long W_0256 = 123157264502886;
// N_GEN 0749 ekvvod.lst:721 OBJECT 3400131100110146 [PROVED]
static const long long W_0257 = 2062825947150;
// N_GEN 0751 ekvvod.lst:723 OBJECT 0036011200400016 [PROVED]
static const long long W_0258 = 53326314070092;
// N_GEN 0753 ekvvod.lst:725 OBJECT 1410000000360114 [PROVED]
static const long long W_0259 = 620522242060;
// N_GEN 0755 ekvvod.lst:727 OBJECT 0011017200400014 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0260 = 2062674952205;
// N_GEN 0757 ekvvod.lst:731 OBJECT 0036010100400015 [PROVED]
static const long long W_0261 = 347799781608;
// N_GEN 0759 ekvvod.lst:733 OBJECT 0005037236700350 [TESTED] N2 L:
// +ДИСП70/П14=000372 +extra 50000
static const long long W_0262 = 345450938600;
// N_GEN 0761 ekvvod.lst:735 OBJECT 0005015636600350 [PROVED]
static const long long W_0263 = 53327215759403;
// N_GEN 0763 ekvvod.lst:737 OBJECT 1410006560110053 [TESTED] N2 L:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0264 = 135795092029440;
// N_GEN 0765 ekvvod.lst:739 OBJECT 3670050216200000 [PROVED]
static const long long W_0265 = 229248675733576;
// N_GEN 0767 ekvvod.lst:741 OBJECT 6410003570360110 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0266 = 623281635658;
// N_GEN 0769 ekvvod.lst:743 OBJECT 0011043636600512 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0267 = 123145939882315;
// N_GEN 0771 ekvvod.lst:745 OBJECT 3400004600110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0268 = 2199265509414;
// N_GEN 0773 ekvvod.lst:747 OBJECT 0040001634100046 [PROVED]
static const long long W_0269 = 2062691729421;
// N_GEN 0775 ekvvod.lst:749 OBJECT 0036010200400015 [PROVED]
static const long long W_0270 = 55319400054849;
// N_GEN 0777 ekvvod.lst:751 OBJECT 1445001514100101 [TESTED] N2 R:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0271 = 211725705019431;
// N_GEN 0779 ekvvod.lst:753 OBJECT 6011007334000047 [PROVED]
static const long long W_0272 = 11012360142905;
// N_GEN 0781 ekvvod.lst:755 OBJECT 0240200364100071 [TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +extra 00000
static const long long W_0273 = 252231273742650;
// N_GEN 0783 ekvvod.lst:757 OBJECT 7126345336200472 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0274 = 86311665926144;
// N_GEN 0785 ekvvod.lst:759 OBJECT 2350000014000000 [PROVED]
static const long long W_0275 = 133045661073408;
// N_GEN 0787 ekvvod.lst:761 OBJECT 3620043327400000 [PROVED]
static const long long W_0276 = 2062356091215;
// N_GEN 0789 ekvvod.lst:763 OBJECT 0036005600110517 [TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0277 = 52776565506087;
// N_GEN 0791 ekvvod.lst:765 OBJECT 1400000034100047 [PROVED]
static const long long W_0278 = 135243822563328;
// N_GEN 0793 ekvvod.lst:767 OBJECT 3660035000100000 [PROVED]
static const long long W_0279 = 136344307826688;
// N_GEN 0795 ekvvod.lst:769 OBJECT 3700044202200000 [PROVED]
static const long long W_0280 = 53326314070092;
// N_GEN 0796 ekvvod.lst:771 OBJECT 1410000000360114 [PROVED]
static const long long W_0281 = 623276720136;
// N_GEN 0804 ekvvod.lst:779 OBJECT 0011043614000010 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0282 = 551743652130;
// N_GEN 0806 ekvvod.lst:781 OBJECT 0010016637000442 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0283 = 620522242062;
// N_GEN 0808 ekvvod.lst:783 OBJECT 0011017200400016 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0284 = 123695720530200;
// N_GEN 0816 ekvvod.lst:791 OBJECT 3410004736700430 [PROVED]
static const long long W_0285 = 53326997655611;
// N_GEN 0818 ekvvod.lst:793 OBJECT 1410005060110073 [TESTED] N2 L:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0286 = 135244827754552;
// N_GEN 0820 ekvvod.lst:797 OBJECT 3660044372500070 [PROVED]
static const long long W_0287 = 246846719590400;
// N_GEN 0822 ekvvod.lst:799 OBJECT 7010057302200000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0288 = 621039880604;
// N_GEN 0823 ekvvod.lst:801 OBJECT 0011023067104634 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0289 = 1117631144032;
// N_GEN 0825 ekvvod.lst:803 OBJECT 0020207000360140 [TESTED] N2 L:
// +ДИСП70/МСК=002070 +extra 00000
static const long long W_0290 = 52776566259944;
// N_GEN 0827 ekvvod.lst:805 OBJECT 1400000037000350 [PROVED]
static const long long W_0291 = 123695695781951;
// N_GEN 0834 ekvvod.lst:812 OBJECT 3410004600360077 [PROVED]
static const long long W_0292 = 123901854113792;
// N_GEN 0842 ekvvod.lst:820 OBJECT 3413004600060000 [PROVED]
static const long long W_0293 = 2199093542988;
// N_GEN 0844 ekvvod.lst:822 OBJECT 0040000414100114 [PROVED]
static const long long W_0294 = 72431402258576;
// N_GEN 0846 ekvvod.lst:824 OBJECT 2036010000110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0295 = 135244753207600;
// N_GEN 0848 ekvvod.lst:826 OBJECT 3660043736200460 [PROVED]
static const long long W_0296 = 186916977311744;
// N_GEN 0850 ekvvod.lst:828 OBJECT 5240000002200000 [PROVED]
static const long long W_0297 = 2063329263628;
// N_GEN 0851 ekvvod.lst:830 OBJECT 0036015000400014 [PROVED]
static const long long W_0298 = 248764572925952;
// N_GEN 0853 ekvvod.lst:832 OBJECT 7044000400100000 [PROVED]
static const long long W_0299 = 9895619103054;
// N_GEN 0855 ekvvod.lst:835 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0300 = 2062523957256;
// N_GEN 0856 ekvvod.lst:836 OBJECT 0036007000400010 [PROVED]
static const long long W_0301 = 2062631883458;
// N_GEN 0858 ekvvod.lst:838 OBJECT 0036007634151302 [PROVED]
static const long long W_0302 = 762464699078;
// N_GEN 0860 ekvvod.lst:840 OBJECT 0013060634001306 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0303 = 178395997276798;
// N_GEN 0862 ekvvod.lst:842 OBJECT 5044001603005176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0304 = 221001841967104;
// N_GEN 0864 ekvvod.lst:844 OBJECT 6220000022200000 [PROVED]
static const long long W_0305 = 145753077973030;
// N_GEN 0872 ekvvod.lst:852 OBJECT 4110771034000046 [PROVED]
static const long long W_0306 = 123706984401230;
// N_GEN 0874 ekvvod.lst:854 OBJECT 3410130667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0307 = 123695703785760;
// N_GEN 0876 ekvvod.lst:856 OBJECT 3410004637000440 [PROVED]
static const long long W_0308 = 551675757257;
// N_GEN 0878 ekvvod.lst:858 OBJECT 0010016234001311 [PROVED]
static const long long W_0309 = 81363868385335;
// N_GEN 0886 ekvvod.lst:868 OBJECT 2240000036200067 [PROVED]
static const long long W_0310 = 9895611760640;
// N_GEN 0888 ekvvod.lst:871 OBJECT 0220000033100000 [PROVED]
static const long long W_0311 = 90503737049088;
// N_GEN 0889 ekvvod.lst:872 OBJECT 2445001306200000 [PROVED]
static const long long W_0312 = 194065413505024;
// N_GEN 0891 ekvvod.lst:874 OBJECT 5410014002200000 [PROVED]
static const long long W_0313 = 52776566259943;
// N_GEN 0892 ekvvod.lst:876 OBJECT 1400000037000347 [PROVED]
static const long long W_0314 = 123695720529989;
// N_GEN 0901 ekvvod.lst:885 OBJECT 3410004736700105 [PROVED]
static const long long W_0315 = 552337762094;
// N_GEN 0903 ekvvod.lst:887 OBJECT 0010023171263456 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0316 = 2062557421683;
// N_GEN 0905 ekvvod.lst:889 OBJECT 0036007200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0317 = 229317863800889;
// N_GEN 0907 ekvvod.lst:891 OBJECT 6411007164000071 [TESTED] N2 L:
// +СОСТАВ/ОБЩТОМ=000071 +extra 10000
static const long long W_0318 = 53326313984153;
// N_GEN 0909 ekvvod.lst:893 OBJECT 1410000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0319 = 252231316267066;
// N_GEN 0911 ekvvod.lst:895 OBJECT 7126345600360072 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0320 = 229592741707833;
// N_GEN 0913 ekvvod.lst:897 OBJECT 6415007164000071 [TESTED] N2 L:
// +СОСТАВ/ОБЩТОМ=000071 +extra 50000
static const long long W_0321 = 136343334748160;
// N_GEN 0915 ekvvod.lst:899 OBJECT 3700035002200000 [PROVED]
static const long long W_0322 = 53326317092941;
// N_GEN 0916 ekvvod.lst:901 OBJECT 1410000014000115 [TESTED] N2 R:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0323 = 575742446029;
// N_GEN 0923 ekvvod.lst:908 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0324 = 53327001866308;
// N_GEN 0925 ekvvod.lst:910 OBJECT 1410005100150104 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0325 = 52777246033412;
// N_GEN 0927 ekvvod.lst:912 OBJECT 1400005100103004 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0326 = 36078832584196;
// N_GEN 0929 ekvvod.lst:914 OBJECT 1015010200003004 [TESTED] N2 R:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0327 = 53326330761997;
// N_GEN 0931 ekvvod.lst:916 OBJECT 1410000100111415 [TESTED] N2 R:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0328 = 895218614273;
// N_GEN 0933 ekvvod.lst:918 OBJECT 0015015714000001 [PROVED]
static const long long W_0329 = 136343401857024;
// N_GEN 0935 ekvvod.lst:920 OBJECT 3700035402200000 [PROVED]
static const long long W_0330 = 133044804419584;
// N_GEN 0936 ekvvod.lst:922 OBJECT 3620035023500000 [PROVED]
static const long long W_0331 = 136344307826688;
// N_GEN 0944 ekvvod.lst:932 OBJECT 3700044202200000 [PROVED]
static const long long W_0332 = 123145950986530;
// N_GEN 0952 ekvvod.lst:941 OBJECT 3400004652400442 [PROVED]
static const long long W_0333 = 151739902759015;
// N_GEN 0954 ekvvod.lst:943 OBJECT 4240066300110147 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0334 = 135245574733862;
// N_GEN 0956 ekvvod.lst:945 OBJECT 3660052034100046 [PROVED]
static const long long W_0335 = 442104480084;
// N_GEN 0958 ekvvod.lst:947 OBJECT 0006335736600524 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0336 = 151739365884049;
// N_GEN 0960 ekvvod.lst:949 OBJECT 4240062300100221 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0337 = 620899270996;
// N_GEN 0962 ekvvod.lst:951 OBJECT 0011022036600524 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0338 = 133045901099008;
// N_GEN 0964 ekvvod.lst:953 OBJECT 3620045153100000 [PROVED]
static const long long W_0339 = 186922228580352;
// N_GEN 0966 ekvvod.lst:955 OBJECT 5240047102200000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 00000
static const long long W_0340 = 10995174101002;
// N_GEN 0967 ekvvod.lst:957 OBJECT 0240000334450012 [PROVED]
static const long long W_0341 = 141287251550246;
// N_GEN 0969 ekvvod.lst:959 OBJECT 4010000034120046 [PROVED]
static const long long W_0342 = 621036634112;
// N_GEN 0971 ekvvod.lst:961 OBJECT 0011023052600000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0343 = 152282390527999;
// N_GEN 0973 ekvvod.lst:963 OBJECT 4250000162577777 [PROVED]
static const long long W_0344 = 133046641524736;
// N_GEN 0975 ekvvod.lst:965 OBJECT 3620052563500000 [PROVED]
static const long long W_0345 = 189116000567296;
// N_GEN 0977 ekvvod.lst:967 OBJECT 5300000002200000 [PROVED]
static const long long W_0346 = 133046944432128;
// N_GEN 0985 ekvvod.lst:976 OBJECT 3620054767100000 [PROVED]
static const long long W_0347 = 123157264502887;
// N_GEN 0987 ekvvod.lst:978 OBJECT 3400131100110147 [PROVED]
static const long long W_0348 = 135243829904073;
// N_GEN 0989 ekvvod.lst:980 OBJECT 3660035034101311 [PROVED]
static const long long W_0349 = 442104512744;
// N_GEN 0991 ekvvod.lst:982 OBJECT 0006335736700350 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0350 = 10995180928961;
// N_GEN 0993 ekvvod.lst:984 OBJECT 0240000366477701 [PROVED]
static const long long W_0351 = 133046903373824;
// N_GEN 0995 ekvvod.lst:986 OBJECT 3620054532400000 [PROVED]
static const long long W_0352 = 133042090409984;
// N_GEN 0997 ekvvod.lst:988 OBJECT 3620010642400000 [PROVED]
static const long long W_0353 = 123707033952754;
// N_GEN 0999 ekvvod.lst:992 OBJECT 3410131164120762 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
static const long long W_0354 = 621032439808;
// N_GEN 1001 ekvvod.lst:994 OBJECT 0011023032600000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0355 = 133046843965440;
// N_GEN 1010 ekvvod.lst:1003 OBJECT 3620054167700000 [PROVED]
static const long long W_0356 = 248764733063168;
// N_GEN 1012 ekvvod.lst:1005 OBJECT 7044001543000000 [PROVED]
static const long long W_0357 = 231172561600520;
// N_GEN 1014 ekvvod.lst:1007 OBJECT 6444001632500010 [PROVED]
static const long long W_0358 = 152287317852515;
// N_GEN 1022 ekvvod.lst:1015 OBJECT 4250044737000543 [PROVED]
static const long long W_0359 = 53326313984334;
// N_GEN 1024 ekvvod.lst:1017 OBJECT 1410000000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0360 = 123844182081858;
// N_GEN 1032 ekvvod.lst:1025 OBJECT 3412127036600502 [PROVED]
static const long long W_0361 = 53326314247963;
// N_GEN 1034 ekvvod.lst:1027 OBJECT 1410000001113433 [TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0362 = 12685797818600;
// N_GEN 1036 ekvvod.lst:1029 OBJECT 0270464436200350 [TESTED] N2 L:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0363 = 191315037519877;
// N_GEN 1038 ekvvod.lst:1031 OBJECT 5340000066400005 [PROVED]
static const long long W_0364 = 2336688439586;
// N_GEN 1047 ekvvod.lst:1040 OBJECT 0042001537000442 [PROVED]
static const long long W_0365 = 11012361191922;
// N_GEN 1049 ekvvod.lst:1042 OBJECT 0240200370100762 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
static const long long W_0366 = 135245815914994;
// N_GEN 1056 ekvvod.lst:1049 OBJECT 3660053664120762 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
static const long long W_0367 = 621033521502;
// N_GEN 1058 ekvvod.lst:1051 OBJECT 0011023036700536 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0368 = 246848729174514;
// N_GEN 1060 ekvvod.lst:1053 OBJECT 7010076264150762 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
static const long long W_0369 = 619741675921;
// N_GEN 1062 ekvvod.lst:1057 OBJECT 0011011336700621 [PROVED]
static const long long W_0370 = 248764738207807;
// N_GEN 1064 ekvvod.lst:1059 OBJECT 7044001566500077 [PROVED]
static const long long W_0371 = 2336680435781;
// N_GEN 1066 ekvvod.lst:1061 OBJECT 0042001500360105 [PROVED]
static const long long W_0372 = 2199258275853;
// N_GEN 1068 ekvvod.lst:1063 OBJECT 0040001600420015 [PROVED]
static const long long W_0373 = 2062329840329;
// N_GEN 1070 ekvvod.lst:1065 OBJECT 0036005434001311 [PROVED]
static const long long W_0374 = 2336680350029;
// N_GEN 1072 ekvvod.lst:1067 OBJECT 0042001500110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0375 = 2199131849121;
// N_GEN 1074 ekvvod.lst:1069 OBJECT 0040000636200641 [PROVED]
static const long long W_0376 = 279825711398978;
// N_GEN 1076 ekvvod.lst:1071 OBJECT 7750000010100102 [PROVED]
static const long long W_0377 = 688846995836;
// N_GEN 1078 ekvvod.lst:1073 OBJECT 0012014236600574 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0378 = 551383257156;
// N_GEN 1080 ekvvod.lst:1075 OBJECT 0010014100150104 [PROVED]
static const long long W_0379 = 229324200050920;
// N_GEN 1082 ekvvod.lst:1077 OBJECT 6411066336700350 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0380 = 53326740755129;
// N_GEN 1091 ekvvod.lst:1086 OBJECT 1410003134111271 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0381 = 135246380049097;
// N_GEN 1093 ekvvod.lst:1088 OBJECT 3660060034121311 [PROVED]
static const long long W_0382 = 2062993625210;
// N_GEN 1095 ekvvod.lst:1090 OBJECT 0036012400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0383 = 135243830657093;
// N_GEN 1097 ekvvod.lst:1092 OBJECT 3660035037000105 [PROVED]
static const long long W_0384 = 251269452857731;
// N_GEN 1100 ekvvod.lst:1095 OBJECT 7110347236600603 [TESTED] N2 L:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0385 = 106104279570194;
// N_GEN 1102 ekvvod.lst:1097 OBJECT 3010012371113422 [TESTED] N2 R:
// +ДИСКИ/ОСУ=073422 +extra 10000
static const long long W_0386 = 135796380729344;
// N_GEN 1104 ekvvod.lst:1099 OBJECT 3670061702200000 [PROVED]
static const long long W_0387 = 251268721596172;
// N_GEN 1112 ekvvod.lst:1108 OBJECT 7110341671153414 [TESTED] N2 L:
// +ДИСКИ/ШЗМД=073416 +extra 00000
static const long long W_0388 = 106172992160143;
// N_GEN 1114 ekvvod.lst:1110 OBJECT 3011012336700617 [PROVED]
static const long long W_0389 = 52776573110074;
// N_GEN 1116 ekvvod.lst:1112 OBJECT 1400000071103472 [TESTED] N2 R:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0390 = 135246513209427;
// N_GEN 1118 ekvvod.lst:1114 OBJECT 3660061030100123 [PROVED]
static const long long W_0391 = 251612352481040;
// N_GEN 1120 ekvvod.lst:1116 OBJECT 7115342071003420 [TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 +extra 50000
static const long long W_0392 = 106104279586572;
// N_GEN 1122 ekvvod.lst:1118 OBJECT 3010012371153414 [TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +extra 50000
static const long long W_0393 = 250718932598787;
// N_GEN 1124 ekvvod.lst:1122 OBJECT 7100341472500003 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0394 = 251269402526092;
// N_GEN 1126 ekvvod.lst:1124 OBJECT 7110346736600614 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0395 = 9895611788754;
// N_GEN 1128 ekvvod.lst:1126 OBJECT 0220000033166722 [TESTED] N2 R:
// +ХЛАМ/ОСВУ=066722 +extra 00000
static const long long W_0396 = 123707020333144;
// N_GEN 1137 ekvvod.lst:1135 OBJECT 3410131100150130 [PROVED]
static const long long W_0397 = 53670331351040;
// N_GEN 1139 ekvvod.lst:1137 OBJECT 1415003102200000 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 50000
static const long long W_0398 = 52776985690344;
// N_GEN 1140 ekvvod.lst:1139 OBJECT 1400003137000350 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0399 = 251268679372883;
// N_GEN 1142 ekvvod.lst:1141 OBJECT 7110341430110123 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0400 = 135796514947072;
// N_GEN 1150 ekvvod.lst:1149 OBJECT 3670062702200000 [PROVED]
static const long long W_0401 = 239699576782914;
// N_GEN 1151 ekvvod.lst:1151 OBJECT 6640055010100102 [PROVED]
static const long long W_0402 = 898235367715;
// N_GEN 1153 ekvvod.lst:1153 OBJECT 0015044300000443 [TESTED] N2 L:
// +ДИСП70/ШКЗАКЗ=000443 +extra 50000
static const long long W_0403 = 53326397870860;
// N_GEN 1155 ekvvod.lst:1155 OBJECT 1410000500111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0404 = 898171404293;
// N_GEN 1157 ekvvod.lst:1157 OBJECT 0015043714000005 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 50000
static const long long W_0405 = 2336683458563;
// N_GEN 1159 ekvvod.lst:1159 OBJECT 0042001514000003 [PROVED]
static const long long W_0406 = 136343452188672;
// N_GEN 1161 ekvvod.lst:1161 OBJECT 3700035702200000 [PROVED]
static const long long W_0407 = 133047647109120;
// N_GEN 1162 ekvvod.lst:1163 OBJECT 3620062157500000 [PROVED]
static const long long W_0408 = 205058147483651;
// N_GEN 1164 ekvvod.lst:1165 OBJECT 5647772202400003 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0409 = 4966117838961;
// N_GEN 1166 ekvvod.lst:1167 OBJECT 0110210354110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0410 = 135246904919233;
// N_GEN 1174 ekvvod.lst:1175 OBJECT 3660063756302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0411 = 550182621881;
// N_GEN 1176 ekvvod.lst:1177 OBJECT 0010003134111271 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0412 = 123844459274328;
// N_GEN 1178 ekvvod.lst:1179 OBJECT 3412131100120130 [PROVED]
static const long long W_0413 = 135796660797487;
// N_GEN 1180 ekvvod.lst:1181 OBJECT 3670063756500057 [TESTED] N2 R:
// +ДИСП70/ЧПЗ=000057 +extra 00000
static const long long W_0414 = 2336654885154;
// N_GEN 1182 ekvvod.lst:1183 OBJECT 0042001337000442 [PROVED]
static const long long W_0415 = 133047781392384;
// N_GEN 1184 ekvvod.lst:1187 OBJECT 3620063157700000 [PROVED]
static const long long W_0416 = 551810760994;
// N_GEN 1192 ekvvod.lst:1195 OBJECT 0010017237000442 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0417 = 133048049762304;
// N_GEN 1194 ekvvod.lst:1197 OBJECT 3620065157500000 [PROVED]
static const long long W_0418 = 63222081781760;
// N_GEN 1202 ekvvod.lst:1205 OBJECT 1630001156400000 [PROVED]
static const long long W_0419 = 562367074370;
// N_GEN 1204 ekvvod.lst:1207 OBJECT 0010135754110102 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0420 = 5034828927051;
// N_GEN 1206 ekvvod.lst:1209 OBJECT 0111210314110113 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 10000
static const long long W_0421 = 135243822669835;
// N_GEN 1208 ekvvod.lst:1211 OBJECT 3660035000420013 [PROVED]
static const long long W_0422 = 135243822555481;
// N_GEN 1210 ekvvod.lst:1213 OBJECT 3660035000060531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0423 = 135793590502546;
// N_GEN 1212 ekvvod.lst:1215 OBJECT 3670035056302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0424 = 63771675000832;
// N_GEN 1214 ekvvod.lst:1217 OBJECT 1640000002200000 [PROVED]
static const long long W_0425 = 53326740755129;
// N_GEN 1215 ekvvod.lst:1219 OBJECT 1410003134111271 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0426 = 123844459274328;
// N_GEN 1217 ekvvod.lst:1221 OBJECT 3412131100120130 [PROVED]
static const long long W_0427 = 135793593321274;
// N_GEN 1226 ekvvod.lst:1230 OBJECT 3670035071103472 [TESTED] N2 R:
// +ДИСКИ/НЗ=073472 +extra 00000
static const long long W_0428 = 135247192950542;
// N_GEN 1228 ekvvod.lst:1232 OBJECT 3660066071103416 [TESTED] N2 R:
// +ДИСКИ/ШЗМД=073416 +extra 00000
static const long long W_0429 = 106172992160176;
// N_GEN 1230 ekvvod.lst:1234 OBJECT 3011012336700660 [PROVED]
static const long long W_0430 = 251268746481747;
// N_GEN 1232 ekvvod.lst:1236 OBJECT 7110342030110123 [TESTED] N2 L:
// +ДИСКИ/ЗУС=073420 +extra 00000
static const long long W_0431 = 135796414283776;
// N_GEN 1234 ekvvod.lst:1238 OBJECT 3670062102200000 [PROVED]
static const long long W_0432 = 53326740771513;
// N_GEN 1242 ekvvod.lst:1247 OBJECT 1410003134151271 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0433 = 123844193943577;
// N_GEN 1244 ekvvod.lst:1251 OBJECT 3412127114000031 [TESTED] N2 R:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0434 = 251268679389267;
// N_GEN 1246 ekvvod.lst:1253 OBJECT 7110341430150123 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0435 = 106241718486796;
// N_GEN 1248 ekvvod.lst:1255 OBJECT 3012012371003414 [TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0436 = 251268712927315;
// N_GEN 1250 ekvvod.lst:1257 OBJECT 7110341630110123 [TESTED] N2 L:
// +ДИСКИ/ШЗМД=073416 +extra 00000
static const long long W_0437 = 135793593712643;
// N_GEN 1252 ekvvod.lst:1259 OBJECT 3670035072500003 [PROVED]
static const long long W_0438 = 106104271730768;
// N_GEN 1254 ekvvod.lst:1261 OBJECT 3010012333174120 [TESTED] N2 R:
// +ДИСКИ/ОСВКМД=074120 +extra 00000
static const long long W_0439 = 251269402558696;
// N_GEN 1256 ekvvod.lst:1263 OBJECT 7110346736700350 [TESTED] N2 L:
// +ДИСКИ/П3700=073467 +extra 00000
static const long long W_0440 = 554652442610;
// N_GEN 1258 ekvvod.lst:1265 OBJECT 0010044367117762 [TESTED] N2 L:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0441 = 549755814179;
// N_GEN 1260 ekvvod.lst:1267 OBJECT 0010000000000443 [TESTED] N2 R:
// +ДИСП70/ШКЗАКЗ=000443 +extra 00000
static const long long W_0442 = 136343334748160;
// N_GEN 1262 ekvvod.lst:1269 OBJECT 3700035002200000 [PROVED]
static const long long W_0443 = 133042029592576;
// N_GEN 1270 ekvvod.lst:1278 OBJECT 3620010272400000 [PROVED]
static const long long W_0444 = 240242521047106;
// N_GEN 1272 ekvvod.lst:1280 OBJECT 6647772210100102 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0445 = 689131487267;
// N_GEN 1274 ekvvod.lst:1282 OBJECT 0012016334000043 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0446 = 123695645983747;
// N_GEN 1276 ekvvod.lst:1284 OBJECT 3410004302402003 [PROVED]
static const long long W_0447 = 239164196950091;
// N_GEN 1278 ekvvod.lst:1286 OBJECT 6630230100110113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0448 = 239164196913227;
// N_GEN 1280 ekvvod.lst:1288 OBJECT 6630230100000113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0449 = 10995174539710;
// N_GEN 1282 ekvvod.lst:1290 OBJECT 0240000336200676 [PROVED]
static const long long W_0450 = 245740850937922;
// N_GEN 1284 ekvvod.lst:1292 OBJECT 6770000010100102 [PROVED]
static const long long W_0451 = 11012346531995;
// N_GEN 1286 ekvvod.lst:1294 OBJECT 0240200300150233 [TESTED] N2 R:
// +ДИСП70/ШКОК=000233 +extra 50000
static const long long W_0452 = 2603647044;
// N_GEN 1288 ekvvod.lst:1296 OBJECT 0000023314100104 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0453 = 631564664900;
// N_GEN 1290 ekvvod.lst:1298 OBJECT 0011141414000104 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0454 = 259484744744960;
// N_GEN 1292 ekvvod.lst:1300 OBJECT 7300000002200000 [PROVED]
static const long long W_0455 = 2063262064762;
// N_GEN 1293 ekvvod.lst:1302 OBJECT 0036014400120172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0456 = 620536397828;
// N_GEN 1301 ekvvod.lst:1310 OBJECT 0011017266400004 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0457 = 135795796115456;
// N_GEN 1303 ekvvod.lst:1312 OBJECT 3670055414100000 [PROVED]
static const long long W_0458 = 2063370027721;
// N_GEN 1305 ekvvod.lst:1316 OBJECT 0036015234001311 [PROVED]
static const long long W_0459 = 239693635539286;
// N_GEN 1307 ekvvod.lst:1318 OBJECT 6640000600050526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0460 = 135795792961869;
// N_GEN 1309 ekvvod.lst:1320 OBJECT 3670055400060515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0461 = 135795807223813;
// N_GEN 1311 ekvvod.lst:1322 OBJECT 3670055466400005 [PROVED]
static const long long W_0462 = 53326313984098;
// N_GEN 1313 ekvvod.lst:1324 OBJECT 1410000000110142 [PROVED]
static const long long W_0463 = 2062809169928;
// N_GEN 1315 ekvvod.lst:1326 OBJECT 0036011100400010 [PROVED]
static const long long W_0464 = 186917001429351;
// N_GEN 1317 ekvvod.lst:1328 OBJECT 5240000136200547 [PROVED]
static const long long W_0465 = 9895619100672;
// N_GEN 1319 ekvvod.lst:1331 OBJECT 0220000067100000 [PROVED]
static const long long W_0466 = 52776558788611;
// N_GEN 1327 ekvvod.lst:1339 OBJECT 1400000002400003 [PROVED]
static const long long W_0467 = 123707020402753;
// N_GEN 1329 ekvvod.lst:1341 OBJECT 3410131100360101 [PROVED]
static const long long W_0468 = 2199097737929;
// N_GEN 1331 ekvvod.lst:1343 OBJECT 0040000434101311 [PROVED]
static const long long W_0469 = 620388016190;
// N_GEN 1333 ekvvod.lst:1345 OBJECT 0011016200360076 [PROVED]
static const long long W_0470 = 2199274954870;
// N_GEN 1335 ekvvod.lst:1347 OBJECT 0040001700120166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0471 = 2199198401225;
// N_GEN 1337 ekvvod.lst:1349 OBJECT 0040001234101311 [PROVED]
static const long long W_0472 = 620387934322;
// N_GEN 1339 ekvvod.lst:1351 OBJECT 0011016200120162 [PROVED]
static const long long W_0473 = 2199211102212;
// N_GEN 1341 ekvvod.lst:1353 OBJECT 0040001314450004 [PROVED]
static const long long W_0474 = 70919002382408;
// N_GEN 1343 ekvvod.lst:1355 OBJECT 2010003574360110 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0475 = 623287861251;
// N_GEN 1345 ekvvod.lst:1357 OBJECT 0011043666400003 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0476 = 135795800900297;
// N_GEN 1347 ekvvod.lst:1359 OBJECT 3670055436301311 [PROVED]
static const long long W_0477 = 550480416821;
// N_GEN 1349 ekvvod.lst:1361 OBJECT 0010005314110065 [TESTED] N2 R:
// +СОСТАВ/АРХМЛ=000065 +extra 10000
static const long long W_0478 = 135795793526784;
// N_GEN 1351 ekvvod.lst:1363 OBJECT 3670055402200000 [PROVED]
static const long long W_0479 = 117096395177987;
// N_GEN 1359 ekvvod.lst:1372 OBJECT 3247764102400003 [PROVED]
static const long long W_0480 = 239693552222208;
// N_GEN 1361 ekvvod.lst:1374 OBJECT 6640000102200000 [PROVED]
static const long long W_0481 = 106111230320640;
// N_GEN 1362 ekvvod.lst:1376 OBJECT 3010076214120000 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0482 = 621033488895;
// N_GEN 1364 ekvvod.lst:1378 OBJECT 0011023036600777 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0483 = 133048984109056;
// N_GEN 1366 ekvvod.lst:1382 OBJECT 3620074133700000 [PROVED]
static const long long W_0484 = 53326313984152;
// N_GEN 1368 ekvvod.lst:1384 OBJECT 1410000000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0485 = 442104512876;
// N_GEN 1370 ekvvod.lst:1386 OBJECT 0006335736700554 [TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0486 = 552188547216;
// N_GEN 1372 ekvvod.lst:1388 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0487 = 135246037712896;
// N_GEN 1374 ekvvod.lst:1390 OBJECT 3660055402200000 [PROVED]
static const long long W_0488 = 549770266958;
// N_GEN 1375 ekvvod.lst:1392 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0489 = 10995166732344;
// N_GEN 1377 ekvvod.lst:1394 OBJECT 0240000300360070 [PROVED]
static const long long W_0490 = 2199224705086;
// N_GEN 1379 ekvvod.lst:1396 OBJECT 0040001400360076 [PROVED]
static const long long W_0491 = 124050366050694;
// N_GEN 1381 ekvvod.lst:1398 OBJECT 3415127200130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0492 = 123157044066885;
// N_GEN 1383 ekvvod.lst:1400 OBJECT 3400127367175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0493 = 123706800900734;
// N_GEN 1385 ekvvod.lst:1402 OBJECT 3410127373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0494 = 10995174539804;
// N_GEN 1387 ekvvod.lst:1404 OBJECT 0240000336201034 [PROVED]
static const long long W_0495 = 121496034902161;
// N_GEN 1389 ekvvod.lst:1406 OBJECT 3350000000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0496 = 620891332712;
// N_GEN 1391 ekvvod.lst:1408 OBJECT 0011022000360150 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0497 = 2199270866950;
// N_GEN 1393 ekvvod.lst:1410 OBJECT 0040001660440006 [PROVED]
static const long long W_0498 = 106102875267072;
// N_GEN 1395 ekvvod.lst:1412 OBJECT 3010000014120000 [PROVED]
static const long long W_0499 = 621033488889;
// N_GEN 1397 ekvvod.lst:1414 OBJECT 0011023036600771 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0500 = 258385222729729;
// N_GEN 1399 ekvvod.lst:1416 OBJECT 7257777732500001 [PROVED]
static const long long W_0501 = 133049277644800;
// N_GEN 1401 ekvvod.lst:1418 OBJECT 3620076273500000 [PROVED]
static const long long W_0502 = 123706799851854;
// N_GEN 1403 ekvvod.lst:1420 OBJECT 3410127367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0503 = 123706799880808;
// N_GEN 1405 ekvvod.lst:1422 OBJECT 3410127367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0504 = 239693559759212;
// N_GEN 1407 ekvvod.lst:1424 OBJECT 6640000137000554 [PROVED]
static const long long W_0505 = 106102879420452;
// N_GEN 1409 ekvvod.lst:1426 OBJECT 3010000034000044 [PROVED]
static const long long W_0506 = 648279720438;
// N_GEN 1417 ekvvod.lst:1434 OBJECT 0011336036700766 [TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 10000
static const long long W_0507 = 550904791567;
// N_GEN 1419 ekvvod.lst:1436 OBJECT 0010010437001017 [PROVED]
static const long long W_0508 = 550986895360;
// N_GEN 1421 ekvvod.lst:1438 OBJECT 0010011130150000 [PROVED]
static const long long W_0509 = 894561198152;
// N_GEN 1429 ekvvod.lst:1448 OBJECT 0015011000120110 [TESTED] N2 L:
// +СОСТАВ/ЕОТМД=000110 +extra 50000
static const long long W_0510 = 105553124393620;
// N_GEN 1431 ekvvod.lst:1450 OBJECT 3000000037001224 [PROVED]
static const long long W_0511 = 117106344068099;
// N_GEN 1433 ekvvod.lst:1452 OBJECT 3250076202402003 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
static const long long W_0512 = 106102875267072;
// N_GEN 1441 ekvvod.lst:1460 OBJECT 3010000014120000 [PROVED]
static const long long W_0513 = 621033521631;
// N_GEN 1443 ekvvod.lst:1462 OBJECT 0011023036700737 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0514 = 551433588832;
// N_GEN 1445 ekvvod.lst:1464 OBJECT 0010014400150140 [TESTED] N2 L:
// +СОСТАВ/ЕН=000144 +extra 00000
static const long long W_0515 = 106171599651180;
// N_GEN 1447 ekvvod.lst:1466 OBJECT 3011000036700554 [PROVED]
static const long long W_0516 = 35735235240034;
// N_GEN 1449 ekvvod.lst:1468 OBJECT 1010010200120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0517 = 135248671285250;
// N_GEN 1451 ekvvod.lst:1470 OBJECT 3660101100420002 [PROVED]
static const long long W_0518 = 123832924602889;
// N_GEN 1453 ekvvod.lst:1472 OBJECT 3412003136701011 [TESTED] N2 L:
// +ДИСП70/ПОЧТА=000031 +extra 20000
static const long long W_0519 = 106102872117345;
// N_GEN 1455 ekvvod.lst:1474 OBJECT 3010000000110141 [TESTED] N2 R:
// +ДИСП70/ЕАР=000141 +extra 10000
static const long long W_0520 = 135248696050028;
// N_GEN 1457 ekvvod.lst:1476 OBJECT 3660101237000554 [PROVED]
static const long long W_0521 = 551416811618;
// N_GEN 1459 ekvvod.lst:1478 OBJECT 0010014300150142 [TESTED] N2 L:
// +ДИСП70/ЕЧ=000143 +extra 00000
static const long long W_0522 = 106446476804132;
// N_GEN 1467 ekvvod.lst:1486 OBJECT 3015000034000044 [PROVED]
static const long long W_0523 = 619724898812;
// N_GEN 1469 ekvvod.lst:1488 OBJECT 0011011236700774 [TESTED] N2 L:
// +СОСТАВ/ЕМДОБЩ=000112 +extra 10000
static const long long W_0524 = 106102872117316;
// N_GEN 1471 ekvvod.lst:1490 OBJECT 3010000000110104 [PROVED]
static const long long W_0525 = 135798533947392;
// N_GEN 1473 ekvvod.lst:1492 OBJECT 3670101730100000 [PROVED]
static const long long W_0526 = 619607458415;
// N_GEN 1475 ekvvod.lst:1494 OBJECT 0011010336701157 [PROVED]
static const long long W_0527 = 894477324361;
// N_GEN 1484 ekvvod.lst:1503 OBJECT 0015010300150111 [PROVED]
static const long long W_0528 = 106446469517384;
// N_GEN 1486 ekvvod.lst:1505 OBJECT 3015000000150110 [PROVED]
static const long long W_0529 = 688410066974;
// N_GEN 1488 ekvvod.lst:1507 OBJECT 0012011034000036 [PROVED]
static const long long W_0530 = 105553116303463;
// N_GEN 1490 ekvvod.lst:1511 OBJECT 3000000000110147 [PROVED]
static const long long W_0531 = 135248895574016;
// N_GEN 1492 ekvvod.lst:1513 OBJECT 3660102630100000 [PROVED]
static const long long W_0532 = 621025453807;
// N_GEN 1494 ekvvod.lst:1515 OBJECT 0011023000063357 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0533 = 135251003768832;
// N_GEN 1496 ekvvod.lst:1517 OBJECT 3660122402200000 [PROVED]
static const long long W_0534 = 552188547699;
// N_GEN 1497 ekvvod.lst:1519 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0535 = 2062211403776;
// N_GEN 1499 ekvvod.lst:1521 OBJECT 0036004530150000 [PROVED]
static const long long W_0536 = 105553116299409;
// N_GEN 1501 ekvvod.lst:1523 OBJECT 3000000000100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0537 = 620899271316;
// N_GEN 1503 ekvvod.lst:1525 OBJECT 0011022036601224 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0538 = 123706785435911;
// N_GEN 1505 ekvvod.lst:1527 OBJECT 3410127300110407 [TESTED] N2 R:
// +ДИСП70/ЛИСТА=000407 +extra 10000
static const long long W_0539 = 135800767119848;
// N_GEN 1507 ekvvod.lst:1529 OBJECT 3670122437000750 [PROVED]
static const long long W_0540 = 552188547699;
// N_GEN 1509 ekvvod.lst:1531 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0541 = 2062574288910;
// N_GEN 1517 ekvvod.lst:1539 OBJECT 0036007300400016 [PROVED]
static const long long W_0542 = 106102885253120;
// N_GEN 1519 ekvvod.lst:1541 OBJECT 3010000062200000 [PROVED]
static const long long W_0543 = 115991730458592;
// N_GEN 1521 ekvvod.lst:1543 OBJECT 3227715571007740 [TESTED] N2 L:
// +МОТТ/СВИСТ4=077155 +extra 00000
static const long long W_0544 = 123706800900756;
// N_GEN 1523 ekvvod.lst:1545 OBJECT 3410127373105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0545 = 123706799851854;
// N_GEN 1525 ekvvod.lst:1547 OBJECT 3410127367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0546 = 123706799880808;
// N_GEN 1527 ekvvod.lst:1549 OBJECT 3410127367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0547 = 549763154619;
// N_GEN 1529 ekvvod.lst:1551 OBJECT 0010000034001273 [PROVED]
static const long long W_0548 = 136350515396608;
// N_GEN 1531 ekvvod.lst:1553 OBJECT 3700122402200000 [PROVED]
static const long long W_0549 = 123695695781964;
// N_GEN 1540 ekvvod.lst:1563 OBJECT 3410004600360114 [PROVED]
static const long long W_0550 = 177984412635243;
// N_GEN 1542 ekvvod.lst:1565 OBJECT 5036007154150153 [PROVED]
static const long long W_0551 = 194203037074435;
// N_GEN 1544 ekvvod.lst:1567 OBJECT 5412015302402003 [PROVED]
static const long long W_0552 = 133050210877440;
// N_GEN 1546 ekvvod.lst:1569 OBJECT 3620105243500000 [PROVED]
static const long long W_0553 = 194409195438080;
// N_GEN 1548 ekvvod.lst:1571 OBJECT 5415015302200000 [PROVED]
static const long long W_0554 = 71262588108829;
// N_GEN 1549 ekvvod.lst:1573 OBJECT 2015003520000035 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0555 = 133050436026368;
// N_GEN 1551 ekvvod.lst:1577 OBJECT 3620106776400000 [PROVED]
static const long long W_0556 = 123706785435911;
// N_GEN 1560 ekvvod.lst:1586 OBJECT 3410127300110407 [TESTED] N2 R:
// +ДИСП70/ЛИСТА=000407 +extra 10000
static const long long W_0557 = 135799138614917;
// N_GEN 1562 ekvvod.lst:1588 OBJECT 3670106332577205 [TESTED] N2 R: +literal
// 00030 -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0558 = 53326313984103;
// N_GEN 1564 ekvvod.lst:1590 OBJECT 1410000000110147 [PROVED]
static const long long W_0559 = 275977421750272;
// N_GEN 1566 ekvvod.lst:1592 OBJECT 7660000014100000 [PROVED]
static const long long W_0560 = 621025453807;
// N_GEN 1568 ekvvod.lst:1594 OBJECT 0011023000063357 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0561 = 135799181967474;
// N_GEN 1570 ekvvod.lst:1596 OBJECT 3670106600100162 [PROVED]
static const long long W_0562 = 117646821163008;
// N_GEN 1572 ekvvod.lst:1598 OBJECT 3257771077000000 [PROVED]
static const long long W_0563 = 108027252449286;
// N_GEN 1574 ekvvod.lst:1600 OBJECT 3044001600420006 [PROVED]
static const long long W_0564 = 624062148950;
// N_GEN 1582 ekvvod.lst:1608 OBJECT 0011051500130526 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0565 = 2199124508672;
// N_GEN 1584 ekvvod.lst:1610 OBJECT 0040000602200000 [PROVED]
static const long long W_0566 = 549772328960;
// N_GEN 1585 ekvvod.lst:1612 OBJECT 0010000077000000 [PROVED]
static const long long W_0567 = 135249496408104;
// N_GEN 1587 ekvvod.lst:1614 OBJECT 3660107214100050 [TESTED] N2 R:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0568 = 133602624983099;
// N_GEN 1595 ekvvod.lst:1622 OBJECT 3630131100150073 [PROVED]
static const long long W_0569 = 52777229811712;
// N_GEN 1597 ekvvod.lst:1624 OBJECT 1400005002200000 [TESTED] N2 L:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0570 = 2336576857902;
// N_GEN 1598 ekvvod.lst:1626 OBJECT 0042000665263456 [TESTED] N2 R:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0571 = 168225282248761;
// N_GEN 1600 ekvvod.lst:1628 OBJECT 4620000014150071 [TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +extra 50000
static const long long W_0572 = 168225282195513;
// N_GEN 1602 ekvvod.lst:1630 OBJECT 4620000014000071 [TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +extra 00000
static const long long W_0573 = 10995173982246;
// N_GEN 1604 ekvvod.lst:1632 OBJECT 0240000334100046 [PROVED]
static const long long W_0574 = 2062866710558;
// N_GEN 1606 ekvvod.lst:1634 OBJECT 0036011434000036 [PROVED]
static const long long W_0575 = 2062691729423;
// N_GEN 1608 ekvvod.lst:1636 OBJECT 0036010200400017 [PROVED]
static const long long W_0576 = 123145796223006;
// N_GEN 1610 ekvvod.lst:1638 OBJECT 3400003534100036 [PROVED]
static const long long W_0577 = 624035889182;
// N_GEN 1612 ekvvod.lst:1642 OBJECT 0011051334000036 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0578 = 2199123951947;
// N_GEN 1614 ekvvod.lst:1644 OBJECT 0040000600100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0579 = 2062323089408;
// N_GEN 1616 ekvvod.lst:1646 OBJECT 0036005402200000 [PROVED]
static const long long W_0580 = 133050704723968;
// N_GEN 1617 ekvvod.lst:1648 OBJECT 3620110777400000 [PROVED]
static const long long W_0581 = 2062640939007;
// N_GEN 1619 ekvvod.lst:1650 OBJECT 0036007676577777 [PROVED]
static const long long W_0582 = 136349173219328;
// N_GEN 1621 ekvvod.lst:1652 OBJECT 3700110402200000 [PROVED]
static const long long W_0583 = 123145755336819;
// N_GEN 1622 ekvvod.lst:1654 OBJECT 3400003300120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0584 = 11012354441246;
// N_GEN 1630 ekvvod.lst:1662 OBJECT 0240200336300036 [PROVED]
static const long long W_0585 = 53395494371358;
// N_GEN 1632 ekvvod.lst:1664 OBJECT 1411003336300036 [PROVED]
static const long long W_0586 = 52777011257357;
// N_GEN 1634 ekvvod.lst:1666 OBJECT 1400003300420015 [PROVED]
static const long long W_0587 = 123157281382414;
// N_GEN 1636 ekvvod.lst:1668 OBJECT 3400131200420016 [PROVED]
static const long long W_0588 = 123145872875529;
// N_GEN 1638 ekvvod.lst:1670 OBJECT 3400004200420011 [PROVED]
static const long long W_0589 = 2062641307763;
// N_GEN 1640 ekvvod.lst:1672 OBJECT 0036007700120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0590 = 2199274946658;
// N_GEN 1642 ekvvod.lst:1674 OBJECT 0040001700100142 [TESTED] N2 R:
// +ДИСП70/ЕЗ=000142 +extra 00000
static const long long W_0591 = 895021518884;
// N_GEN 1644 ekvvod.lst:1676 OBJECT 0015014334110044 [TESTED] N2 L:
// +ДИСП70/ЕЧ=000143 +extra 50000
static const long long W_0592 = 265945389563934;
// N_GEN 1646 ekvvod.lst:1678 OBJECT 7436007436300036 [TESTED] N2 L: +literal
// 00100 -ДИСП70/СДВПР=000005 +extra 60000
static const long long W_0593 = 53670372278302;
// N_GEN 1648 ekvvod.lst:1680 OBJECT 1415003336300036 [PROVED]
static const long long W_0594 = 52777019081418;
// N_GEN 1650 ekvvod.lst:1682 OBJECT 1400003336301312 [PROVED]
static const long long W_0595 = 239693542817826;
// N_GEN 1652 ekvvod.lst:1684 OBJECT 6640000036300042 [PROVED]
static const long long W_0596 = 257285737283584;
// N_GEN 1654 ekvvod.lst:1686 OBJECT 7240000076400000 [PROVED]
static const long long W_0597 = 117647735325272;
// N_GEN 1656 ekvvod.lst:1688 OBJECT 3257777736201130 [PROVED]
static const long long W_0598 = 120946295504888;
// N_GEN 1658 ekvvod.lst:1690 OBJECT 3340000076577770 [PROVED]
static const long long W_0599 = 136349458432000;
// N_GEN 1660 ekvvod.lst:1692 OBJECT 3700112502200000 [PROVED]
static const long long W_0600 = 123695526961212;
// N_GEN 1661 ekvvod.lst:1694 OBJECT 3410003374360074 [PROVED]
static const long long W_0601 = 689127329870;
// N_GEN 1663 ekvvod.lst:1696 OBJECT 0012016314110116 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0602 = 52777867411459;
// N_GEN 1665 ekvvod.lst:1698 OBJECT 1400011602400003 [TESTED] N2 L:
// +ДИСП70/ШП=000116 +extra 00000
static const long long W_0603 = 123706793460002;
// N_GEN 1667 ekvvod.lst:1700 OBJECT 3410127336600442 [PROVED]
static const long long W_0604 = 2336697212997;
// N_GEN 1669 ekvvod.lst:1702 OBJECT 0042001600360105 [PROVED]
static const long long W_0605 = 628994650226;
// N_GEN 1671 ekvvod.lst:1706 OBJECT 0011116300130162 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0606 = 2199258275849;
// N_GEN 1673 ekvvod.lst:1708 OBJECT 0040001600420011 [PROVED]
static const long long W_0607 = 2062624620559;
// N_GEN 1675 ekvvod.lst:1710 OBJECT 0036007600400017 [PROVED]
static const long long W_0608 = 231241291014159;
// N_GEN 1677 ekvvod.lst:1712 OBJECT 6445001700420017 [PROVED]
static const long long W_0609 = 894477332811;
// N_GEN 1679 ekvvod.lst:1714 OBJECT 0015010300170513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0610 = 1719060791311;
// N_GEN 1687 ekvvod.lst:1722 OBJECT 0031010000400017 [PROVED]
static const long long W_0611 = 2336697212947;
// N_GEN 1689 ekvvod.lst:1724 OBJECT 0042001600360023 [PROVED]
static const long long W_0612 = 265945449366531;
// N_GEN 1691 ekvvod.lst:1726 OBJECT 7436010002402003 [PROVED]
static const long long W_0613 = 53671189545036;
// N_GEN 1693 ekvvod.lst:1728 OBJECT 1415011414000114 [PROVED]
static const long long W_0614 = 123706800900756;
// N_GEN 1695 ekvvod.lst:1730 OBJECT 3410127373105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0615 = 123706799880808;
// N_GEN 1697 ekvvod.lst:1732 OBJECT 3410127367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0616 = 123706799851854;
// N_GEN 1699 ekvvod.lst:1734 OBJECT 3410127367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0617 = 549763940642;
// N_GEN 1701 ekvvod.lst:1736 OBJECT 0010000037000442 [PROVED]
static const long long W_0618 = 551676543266;
// N_GEN 1703 ekvvod.lst:1738 OBJECT 0010016237000442 [PROVED]
static const long long W_0619 = 53326314070092;
// N_GEN 1711 ekvvod.lst:1746 OBJECT 1410000000360114 [PROVED]
static const long long W_0620 = 620523159805;
// N_GEN 1719 ekvvod.lst:1754 OBJECT 0011017204000375 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0621 = 349350625280;
// N_GEN 1721 ekvvod.lst:1756 OBJECT 0005052672700000 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0622 = 417919139840;
// N_GEN 1723 ekvvod.lst:1758 OBJECT 0006051573000000 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0623 = 10995174539820;
// N_GEN 1725 ekvvod.lst:1760 OBJECT 0240000336201054 [PROVED]
static const long long W_0624 = 9895621197824;
// N_GEN 1733 ekvvod.lst:1771 OBJECT 0220000077100000 [PROVED]
static const long long W_0625 = 275427411689472;
// N_GEN 1734 ekvvod.lst:1772 OBJECT 7647776102200000 [PROVED]
static const long long W_0626 = 273778650153001;
// N_GEN 1735 ekvvod.lst:1774 OBJECT 7620001714100051 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0627 = 2062807597056;
// N_GEN 1737 ekvvod.lst:1776 OBJECT 0036011072400000 [PROVED]
static const long long W_0628 = 123145889550622;
// N_GEN 1739 ekvvod.lst:1778 OBJECT 3400004300110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0629 = 135250650894667;
// N_GEN 1741 ekvvod.lst:1780 OBJECT 3660117700110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0630 = 2199181623331;
// N_GEN 1743 ekvvod.lst:1782 OBJECT 0040001134100043 [PROVED]
static const long long W_0631 = 2062691635531;
// N_GEN 1745 ekvvod.lst:1784 OBJECT 0036010200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0632 = 2199245094912;
// N_GEN 1747 ekvvod.lst:1786 OBJECT 0040001516200000 [PROVED]
static const long long W_0633 = 229249140483883;
// N_GEN 1749 ekvvod.lst:1788 OBJECT 6410007145263453 [TESTED] N2 L:
// +СОСТАВ/ОБЩТОМ=000071 +extra 00000
static const long long W_0634 = 620529451046;
// N_GEN 1751 ekvvod.lst:1790 OBJECT 0011017234000046 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0635 = 2336570253350;
// N_GEN 1753 ekvvod.lst:1792 OBJECT 0042000634120046 [PROVED]
static const long long W_0636 = 135800423088143;
// N_GEN 1755 ekvvod.lst:1794 OBJECT 3670117776500017 [PROVED]
static const long long W_0637 = 266425679380504;
// N_GEN 1757 ekvvod.lst:1796 OBJECT 7445001776500030 [PROVED]
static const long long W_0638 = 248833485046403;
// N_GEN 1759 ekvvod.lst:1798 OBJECT 7045001737001203 [PROVED]
static const long long W_0639 = 133051693563904;
// N_GEN 1761 ekvvod.lst:1800 OBJECT 3620120273500000 [PROVED]
static const long long W_0640 = 257285745049635;
// N_GEN 1769 ekvvod.lst:1808 OBJECT 7240000134100043 [PROVED]
static const long long W_0641 = 2062733279860;
// N_GEN 1771 ekvvod.lst:1810 OBJECT 0036010437001164 [PROVED]
static const long long W_0642 = 133051426242560;
// N_GEN 1773 ekvvod.lst:1812 OBJECT 3620116277700000 [PROVED]
static const long long W_0643 = 2336717013000;
// N_GEN 1781 ekvvod.lst:1820 OBJECT 0042001714000010 [PROVED]
static const long long W_0644 = 239693576536733;
// N_GEN 1783 ekvvod.lst:1822 OBJECT 6640000237001235 [PROVED]
static const long long W_0645 = 240243351126019;
// N_GEN 1785 ekvvod.lst:1824 OBJECT 6650000346500003 [PROVED]
static const long long W_0646 = 2336613326910;
// N_GEN 1793 ekvvod.lst:1832 OBJECT 0042001100360076 [PROVED]
static const long long W_0647 = 123145939984397;
// N_GEN 1795 ekvvod.lst:1836 OBJECT 3400004600420015 [PROVED]
static const long long W_0648 = 124039293165624;
// N_GEN 1797 ekvvod.lst:1838 OBJECT 3415004600360070 [PROVED]
static const long long W_0649 = 123145939968060;
// N_GEN 1799 ekvvod.lst:1840 OBJECT 3400004600360074 [PROVED]
static const long long W_0650 = 124039300382758;
// N_GEN 1801 ekvvod.lst:1842 OBJECT 3415004634000046 [PROVED]
static const long long W_0651 = 275427411689472;
// N_GEN 1803 ekvvod.lst:1844 OBJECT 7647776102200000 [PROVED]
static const long long W_0652 = 273778398494776;
// N_GEN 1804 ekvvod.lst:1846 OBJECT 7620000014100070 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0653 = 123833134735432;
// N_GEN 1806 ekvvod.lst:1848 OBJECT 3412004600360110 [PROVED]
static const long long W_0654 = 123145889550622;
// N_GEN 1808 ekvvod.lst:1850 OBJECT 3400004300110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0655 = 135251094437923;
// N_GEN 1810 ekvvod.lst:1852 OBJECT 3660123134100043 [PROVED]
static const long long W_0656 = 2062725189918;
// N_GEN 1812 ekvvod.lst:1854 OBJECT 0036010400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0657 = 135251094995596;
// N_GEN 1814 ekvvod.lst:1856 OBJECT 3660123136201214 [PROVED]
static const long long W_0658 = 280925229023781;
// N_GEN 1816 ekvvod.lst:1858 OBJECT 7770000037001045 [PROVED]
static const long long W_0659 = 239693576536735;
// N_GEN 1818 ekvvod.lst:1860 OBJECT 6640000237001237 [PROVED]
static const long long W_0660 = 10995176734717;
// N_GEN 1820 ekvvod.lst:1862 OBJECT 0240000346477775 [PROVED]
static const long long W_0661 = 240243257704448;
// N_GEN 1828 ekvvod.lst:1870 OBJECT 6647777602200000 [PROVED]
static const long long W_0662 = 62672172253244;
// N_GEN 1829 ekvvod.lst:1872 OBJECT 1620000044100074 [TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0663 = 234639130400539;
// N_GEN 1831 ekvvod.lst:1874 OBJECT 6526345601113433 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0664 = 135250759647898;
// N_GEN 1833 ekvvod.lst:1876 OBJECT 3660120537001232 [PROVED]
static const long long W_0665 = 240793006309373;
// N_GEN 1835 ekvvod.lst:1878 OBJECT 6657777546577775 [PROVED]
static const long long W_0666 = 133052028125184;
// N_GEN 1842 ekvvod.lst:1885 OBJECT 3620122667700000 [PROVED]
static const long long W_0667 = 133052007153664;
// N_GEN 1844 ekvvod.lst:1887 OBJECT 3620122547700000 [PROVED]
static const long long W_0668 = 239693652885504;
// N_GEN 1846 ekvvod.lst:1889 OBJECT 6640000702200000 [PROVED]
static const long long W_0669 = 123695662760963;
// N_GEN 1854 ekvvod.lst:1898 OBJECT 3410004402402003 [PROVED]
static const long long W_0670 = 105553116856320;
// N_GEN 1856 ekvvod.lst:1902 OBJECT 3000000002200000 [PROVED]
static const long long W_0671 = 231172427776699;
// N_GEN 1857 ekvvod.lst:1904 OBJECT 6444000634101273 [PROVED]
static const long long W_0672 = 135246051605096;
// N_GEN 1859 ekvvod.lst:1906 OBJECT 3660055467175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0673 = 123706799851854;
// N_GEN 1861 ekvvod.lst:1908 OBJECT 3410127367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0674 = 108027243659628;
// N_GEN 1863 ekvvod.lst:1910 OBJECT 3044001537000554 [PROVED]
static const long long W_0675 = 123707035781780;
// N_GEN 1865 ekvvod.lst:1912 OBJECT 3410131173105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0676 = 123707034761832;
// N_GEN 1873 ekvvod.lst:1920 OBJECT 3410131167175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0677 = 123707034732878;
// N_GEN 1875 ekvvod.lst:1922 OBJECT 3410131167104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0678 = 136343334748160;
// N_GEN 1877 ekvvod.lst:1924 OBJECT 3700035002200000 [PROVED]
static const long long W_0679 = 123157264498688;
// N_GEN 1878 ekvvod.lst:1926 OBJECT 3400131100100000 [PROVED]
static const long long W_0680 = 9895619103054;
// N_GEN 1886 ekvvod.lst:1935 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0681 = 2062523957258;
// N_GEN 1887 ekvvod.lst:1936 OBJECT 0036007000400012 [PROVED]
static const long long W_0682 = 2062631883465;
// N_GEN 1889 ekvvod.lst:1938 OBJECT 0036007634151311 [PROVED]
static const long long W_0683 = 123157278947909;
// N_GEN 1891 ekvvod.lst:1940 OBJECT 3400131167175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0684 = 123707035781758;
// N_GEN 1893 ekvvod.lst:1942 OBJECT 3410131173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0685 = 10995176833024;
// N_GEN 1895 ekvvod.lst:1944 OBJECT 0240000347000000 [PROVED]
static const long long W_0686 = 4932632576;
// N_GEN 1897 ekvvod.lst:1946 OBJECT 0000044600400000 [PROVED]
static const long long W_0687 = 211106232795136;
// N_GEN 1898 ekvvod.lst:1947 OBJECT 6000000001000000 [PROVED]
static const long long W_0688 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 134217;
// N_GEN 1900 ekvvod.lst:1949 OBJECT 0000000000406111 [PROVED]
static const long long W_0691 = 134218;
// N_GEN 1901 ekvvod.lst:1950 OBJECT 0000000000406112 [PROVED]
static const long long W_0692 = 134219;
// N_GEN 1902 ekvvod.lst:1951 OBJECT 0000000000406113 [PROVED]
static const long long W_0693 = 134153;
// N_GEN 1903 ekvvod.lst:1952 OBJECT 0000000000406011 [PROVED]
static const long long W_0694 = 134146;
// N_GEN 1904 ekvvod.lst:1953 OBJECT 0000000000406002 [PROVED]
static const long long W_0695 = 134232;
// N_GEN 1905 ekvvod.lst:1954 OBJECT 0000000000406130 [PROVED]
static const long long W_0696 = 238;
// N_GEN 1906 ekvvod.lst:1955 OBJECT 0000000000000356 [PROVED]
static const long long W_0697 = 133169152;
// N_GEN 1907 ekvvod.lst:1956 OBJECT 0000000774000000 [PROVED]
static const long long W_0698 = 68585390080;
// N_GEN 1908 ekvvod.lst:1957 OBJECT 0000777000400000 [PROVED]
static const long long W_0699 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 6442582016;
// N_GEN 1910 ekvvod.lst:1959 OBJECT 0000060000400000 [PROVED]
static const long long W_0701 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 131096;
// N_GEN 1913 ekvvod.lst:1962 OBJECT 0000000000400030 [PROVED]
static const long long W_0704 = 134216;
// N_GEN 1914 ekvvod.lst:1963 OBJECT 0000000000406110 [PROVED]
static const long long W_0705 = 0;
// N_GEN 1915 ekvvod.lst:1966 OBJECT 0000000000000000 [PROVED]
static const long long W_0706 = 68585390080;
// N_GEN 1916 ekvvod.lst:1967 OBJECT 0000777000400000 [PROVED]
static const long long W_0707 = 1474560;
// N_GEN 1917 ekvvod.lst:1968 OBJECT 0000000005500000 [PROVED]
static const long long W_0708 = 0;
// N_GEN 1918 ekvvod.lst:1969 OBJECT 0000000000000000 [PROVED]
static const long long W_0709 = 140737488355328;
// N_GEN 1919 ekvvod.lst:1970 OBJECT 4000000000000000 [PROVED]
static const long long W_0710 = 131096;
// N_GEN 1920 ekvvod.lst:1971 OBJECT 0000000000400030 [PROVED]
static const long long W_0711 = 4915855360;
// N_GEN 1921 ekvvod.lst:1972 OBJECT 0000044500400000 [PROVED]
static const long long W_0712 = 4831969280;
// N_GEN 1922 ekvvod.lst:1973 OBJECT 0000044000400000 [PROVED]
static const long long W_0713 = 1;
// N_GEN 1923 ekvvod.lst:1974 OBJECT 0000000000000001 [PROVED]
static const long long W_0714 = 0;
// N_GEN ekvvod.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⊃")) return 0x52;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ekvvod.lst:44 N_GEN 0103 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE ekvvod.be:6 ЭКВВОД — эквивалент ввода (диспетчер команд
// терминала)
// COMMENT-SOURCE ekvvod.be:8 Назначение: модуль обрабатывает команды ввода от
// терминалов,
// COMMENT-SOURCE ekvvod.be:9 управляет чтением/записью зон на МЛ/МД, обработкой
// каталогов,
// COMMENT-SOURCE ekvvod.be:10 архивацией и взаимодействием с другими модулями
// ДИСП70.
// COMMENT-SOURCE ekvvod.be:12 Основной поток: приём команды через ПОЧТА → КВ →
// определение
// COMMENT-SOURCE ekvvod.be:13 типа операции → вызов подпрограмм (ВЫЗ1..ВЫЗ7) →
// КОНЕЦ1.
// COMMENT-SOURCE ekvvod.be:15 Связи с другими модулями:
// COMMENT-SOURCE ekvvod.be:16 ВНЕШ: ДИСП70 (ТУСП, ШКЗЗК, ПОЧТА, НОММБ, ГОД,
// ШКОК, ...)
// COMMENT-SOURCE ekvvod.be:17 ВНЕШ: ЭКСТ  (Э105Г..Э221 — номера экстракодов)
// COMMENT-SOURCE ekvvod.be:18 ВНЕШ: СОСТАВ (НАРМД, МДР, АРХМЛ, ШЗНМБ, ОБЩТОМ,
// ...)
// COMMENT-SOURCE ekvvod.be:19 ВНЕШ: КАЧКА (ШКРЗ), КИТ (Е48П42), МОТТ (ПРОБ6,
// СВИСТ4)
// COMMENT-SOURCE ekvvod.be:20 ВНЕШ: ХЛАМ (ОСВУ)
// COMMENT-SOURCE ekvvod.be:22 Регистры: Б (база данных), Е (база кода), М
// (модификация)
// COMMENT-SOURCE ekvvod.be:23 УПОТР ЭКВВОД(М7) — базовый регистр модуля
// COMMENT-SOURCE ekvvod.be:24 Входные точки: КВ (команда ввода), КОНЕЦ1
// (завершение),
// COMMENT-SOURCE ekvvod.be:25 АВОС (аварийный выход), ВЫХ (выход с записью
// зоны),
// COMMENT-SOURCE ekvvod.be:26 и множество точек для экстракодов (Э105Г, Э110,
// Э115, ...)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ekvvod.lst:45 N_GEN 0104 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА 3
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ekvvod.lst:46 N_GEN 0105 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ekvvod.lst:47 N_GEN 0106 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: КВ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ekvvod.lst:48 N_GEN 0107 КОМАНДА 03 000 0042 КВ ЗП 34(М3)
// GENERATED/FROM-LST ekvvod.lst:49 N_GEN 0108 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004237000350
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ekvvod.lst:50 N_GEN 0109 КОМАНДА 0000000000 000000 КОНД
// В’0’ 25-Ю ЯЧ.НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: Р1 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: Р2 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: Р3 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: Р4 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: РА ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ekvvod.lst:57 N_GEN 0116 КОМАНДА 0000000000 100000 КОНД
// М15В’1’ ДЛЯ Э64
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ekvvod.lst:58 N_GEN 0117 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ РАБОТЫ ЭКВВОД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: ИР16 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: РР ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: Ш ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: КИС ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: R1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ekvvod.lst:63 N_GEN 0122 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: R2 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ekvvod.lst:64 N_GEN 0123 КОМАНДА 0000000000 000000 R2 КОНД
// В’0’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ekvvod.lst:65 N_GEN 0124 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekvvod.lst:66 N_GEN 0125 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300110172
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ekvvod.lst:67 N_GEN 0126 КОМАНДА 07 26 00357 10357 ПО КОН1
// GENERATED/FROM-LST ekvvod.lst:68 N_GEN 0127 КОМАНДА 07 000 0000 ЗП ПОЧТА(М7)
// GENERATED/N2 R: +ДИСП70/ПОЧТА=000031 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660035734000031
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ekvvod.lst:69 N_GEN 0128 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ekvvod.lst:70 N_GEN 0129 КОМАНДА 00+01000004 СЧ
// ОБВНП1+24+4
// GENERATED/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000200104021
    // TEXT 2 _ 2 _ 8^ ↑
    emit_text_word(TEXT_03, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ekvvod.lst:71 N_GEN 0130 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:72 N_GEN 0131 КОМАНДА 07 000 1273 11273 ЗП
// РАБАД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001273
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ekvvod.lst:73 N_GEN 0132 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST ekvvod.lst:74 N_GEN 0133 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000022400000
    // TEXT К^ _ _ V _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ekvvod.lst:75 N_GEN 0134 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ekvvod.lst:76 N_GEN 0135 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000000100162
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ekvvod.lst:77 N_GEN 0136 КОМАНДА 07 000 1261 11261 ЗП НМ+1
// GENERATED/FROM-LST ekvvod.lst:78 N_GEN 0137 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400126134001311
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ekvvod.lst:81 N_GEN 0138 КОМАНДА 00 010 0000  СЧ    НОММБ
// GENERATED/FROM-LST ekvvod.lst:82 N_GEN 0139 КОМАНДА 07 000 1260 11260 ЗП НМ
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060334001260
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ekvvod.lst:83 N_GEN 0140 КОМАНДА 02 010 0000 СЧ ТУСП-1(М2)
// GENERATED/FROM-LST ekvvod.lst:84 N_GEN 0141 КОМАНДА 00 040 0003 УИ М3 АДРЕС
// ИПЗ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010222200400003
    // TEXT А 4^ (^ 2 _ 3
    emit_text_word(TEXT_05, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ekvvod.lst:85 N_GEN 0142 КОМАНДА 03 010 0044  СЧ    36(М3)
// GENERATED/FROM-LST ekvvod.lst:86 N_GEN 0143 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410004400110464
    // TEXT Р 0^ Д _ ↑^ Ф
    emit_text_word(TEXT_06, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ekvvod.lst:87 N_GEN 0144 КОМАНДА 07 27 00105 10105 ПЕ АВОС
// GENERATED/FROM-LST ekvvod.lst:88 N_GEN 0145 КОМАНДА 03 010 0044  СЧ    36(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670010514100044
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ekvvod.lst:89 N_GEN 0146 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST ekvvod.lst:90 N_GEN 0147 КОМАНДА 00 005 0154  ВЧ    Е7
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600050154
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ekvvod.lst:91 N_GEN 0148 КОМАНДА 07 27 00066 10066 ПЕ
// ВВОДМ
// GENERATED/FROM-LST ekvvod.lst:92 N_GEN 0149 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670006600400013
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ekvvod.lst:93 N_GEN 0150 КОМАНДА 07 006 0254 10254 ВЧОБ
// ЧЭК
// GENERATED/FROM-LST ekvvod.lst:94 N_GEN 0151 КОМАНДА 07 26 00130 10130 ПО
// ДЕШЭК
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406025436600130
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ekvvod.lst:95 N_GEN 0152 КОМАНДА 13 24 00000 ВВОДМ УИА
// 0(М13)
// GENERATED/FROM-LST ekvvod.lst:102 N_GEN 0159 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4
// COMMENT-SOURCE ekvvod.be:80 ВВОДМ
// COMMENT-SOURCE ekvvod.be:81 Регистры: М13
// COMMENT-SOURCE ekvvod.be:82 Вход: ВВОДМ
// COMMENT-SOURCE ekvvod.be:83 Выход: ВЫЗ4
// PROVENANCE lst-code PROVED  OBJECT 5640000037000124
    // TEXT Ы^ _ _ ␤ _ ÷
    emit_text_word(TEXT_07, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ekvvod.lst:103 N_GEN 0160 КОМАНДА 00 042 0002 КПР1 СЧИ М2
// GENERATED/FROM-LST ekvvod.lst:111 N_GEN 0168 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE ekvvod.be:88 КПР1 — чтение каталога (каталог + запись)
// COMMENT-SOURCE ekvvod.be:89 Алгоритм: формирование адреса каталога из номера
// задачи (М2),
// COMMENT-SOURCE ekvvod.be:90 вызов буфера каталога (ТБУФ), чтение зоны
// каталога (ФИЗОБМ).
// COMMENT-SOURCE ekvvod.be:91 КПР — точка повторного чтения (без формирования
// адреса).
// COMMENT-SOURCE ekvvod.be:92 ПР3, ПР30 — промежуточные точки для циклического
// чтения.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200110436
    // TEXT 2 А 2 _ ↑^ >
    emit_text_word(TEXT_08, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ekvvod.lst:112 N_GEN 0169 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ekvvod.lst:113 N_GEN 0170 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500420002
    // TEXT 2 _ 5 2 А 2
    emit_text_word(TEXT_09, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ekvvod.lst:114 N_GEN 0171 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST ekvvod.lst:115 N_GEN 0172 КОМАНДА 00 006 0161  ВЧОБ  Е2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ekvvod.lst:116 N_GEN 0173 КОМАНДА 07 015 1277 11277 ИЛИ
// КАТ1
// GENERATED/FROM-LST ekvvod.lst:117 N_GEN 0174 КОМАНДА 07 000 1306 11306 ЗП КАТ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415127734001306
    emit_word(W_0058, f);
    // === SECTION: КПР ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ekvvod.lst:118 N_GEN 0175 КОМАНДА 07 010 1311 11311 КПР СЧ
// R
// GENERATED/FROM-LST ekvvod.lst:119 N_GEN 0176 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131167104516
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ekvvod.lst:120 N_GEN 0177 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekvvod.lst:121 N_GEN 0178 КОМАНДА 00 040 0001 УИ М1 А
// НАЧ.ЛИСТА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0060, f);
    // === SECTION: ПР3 ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ekvvod.lst:122 N_GEN 0179 КОМАНДА 00 036 0076 ПР3 СДА 64-2
// GENERATED/FROM-LST ekvvod.lst:123 N_GEN 0180 КОМАНДА 07 015 1260 11260 ИЛИ НМ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151260
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ekvvod.lst:124 N_GEN 0181 КОМАНДА 04 22 00000 МОДА (М4) М4
// СНАЧАЛА=0
// GENERATED/FROM-LST ekvvod.lst:125 N_GEN 0182 КОМАНДА 07 013 1306 11306 СЛЦ
// КАТ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000034131306
    emit_word(W_0062, f);
    // === SECTION: ПР30 ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ekvvod.lst:126 N_GEN 0183 КОМАНДА 07 000 1306 11306 ПР30
// ЗП КАТ
// GENERATED/FROM-LST ekvvod.lst:127 N_GEN 0184 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕН.КАТАЛ.
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400130673105176
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ekvvod.lst:128 N_GEN 0185 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekvvod.lst:129 N_GEN 0186 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000333000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ekvvod.lst:130 N_GEN 0187 КОМАНДА 07 010 1306 11306 КНЦ СЧ
// КАТ
// GENERATED/FROM-LST ekvvod.lst:137 N_GEN 0194 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТДАТЬ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE ekvvod.be:115 КНЦ
// COMMENT-SOURCE ekvvod.be:116 Регистры: М3, М6, М15, М16, М17
// COMMENT-SOURCE ekvvod.be:117 Вход: АВОС1
// COMMENT-SOURCE ekvvod.be:118 Выход: ТБУФ(М15) ОТДАТЬ ЛИСТ, АВОСТА
// PROVENANCE lst-reloc TESTED  OBJECT 3410130667104516
    emit_word(W_0065, f);
    // === SECTION: АВОС1 ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ekvvod.lst:138 N_GEN 0195 КОМАНДА 06 044 0017 АВОС1 УИИ
// М17(М6)
// GENERATED/FROM-LST ekvvod.lst:139 N_GEN 0196 КОМАНДА 03 044 0015 УИИ М15(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001714440015
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ekvvod.lst:140 N_GEN 0197 КОМАНДА 07 22 00350 10350 МОДА
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:141 N_GEN 0198 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620035072400000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ekvvod.lst:142 N_GEN 0199 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekvvod.lst:143 N_GEN 0200 КОМАНДА 00 30 0000 ПБ АВОСТА
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200303003574
    // TEXT + 4 3 / 7 ␤
    emit_text_word(TEXT_10, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ekvvod.lst:146 N_GEN 0201 КОМАНДА 06 24 00044 АВОС УИА
// 36(М6)
// GENERATED/FROM-LST ekvvod.lst:153 N_GEN 0208 КОМАНДА 07 30 00102 10102 ПБ
// АВОС1
// COMMENT-SOURCE ekvvod.be:129 АВОС
// COMMENT-SOURCE ekvvod.be:130 Регистры: М6
// COMMENT-SOURCE ekvvod.be:131 Вход: АВОС
// COMMENT-SOURCE ekvvod.be:132 Выход: АВОС1
// PROVENANCE lst-code PROVED  OBJECT 3240004437000102
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ekvvod.lst:154 N_GEN 0209 КОМАНДА 06 24 00041 G10106 УИА
// 33(М6)
// GENERATED/FROM-LST ekvvod.lst:161 N_GEN 0216 КОМАНДА 07 30 00102 10102 ПБ
// АВОС1
// COMMENT-SOURCE ekvvod.be:137 G10106
// COMMENT-SOURCE ekvvod.be:138 Регистры: М6
// COMMENT-SOURCE ekvvod.be:139 Вход: G10106
// COMMENT-SOURCE ekvvod.be:140 Выход: АВОС1
// PROVENANCE lst-code PROVED  OBJECT 3240004137000102
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ekvvod.lst:162 N_GEN 0217 КОМАНДА 16 24 01300 ВЫЗ1 УИА
// КЭКСТ-Э(М16)
// COMMENT-SOURCE ekvvod.be:145 ВЫЗ1
// COMMENT-SOURCE ekvvod.be:146 Регистры: М7, М13, М16
// COMMENT-SOURCE ekvvod.be:147 Вход: ВЫЗА
// COMMENT-SOURCE ekvvod.be:148 Выход: (М1), ФИЗОБМ
// PROVENANCE lst-code PROVED  OBJECT 7240130002200000
    emit_word(W_0071, f);
    // === SECTION: ВЫЗА ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ekvvod.lst:170 N_GEN 0224 КОМАНДА 07 045 0016 ВЫЗА СЛИ
// М16(М7)
// GENERATED/FROM-LST ekvvod.lst:171 N_GEN 0225 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001600420007
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ekvvod.lst:172 N_GEN 0226 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekvvod.lst:177 N_GEN 0231 КОМАНДА 16 015 0000  ИЛИ   (М16)
// COMMENT-SOURCE ekvvod.be:153 ВЫЗА — общая точка вызова подпрограмм ДИСП70
// COMMENT-SOURCE ekvvod.be:154 Алгоритм: формирование адреса вызова через
// таблицу КЭКСТ,
// COMMENT-SOURCE ekvvod.be:155 проверка кэша зон (НСЕ), если зона уже в памяти
// — прямой
// COMMENT-SOURCE ekvvod.be:156 переход, иначе — вызов ФИЗОБМ для чтения с
// диска.
// PROVENANCE lst-code PROVED  OBJECT 0036007670150000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ekvvod.lst:178 N_GEN 0232 КОМАНДА 00 013 0000 СЛЦ НОММБ1
// GENERATED/FROM-LST ekvvod.lst:179 N_GEN 0233 КОМАНДА 07 044 0001 УИИ М1(М7)
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 30000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060434440001
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ekvvod.lst:180 N_GEN 0234 КОМАНДА 01 25 01400 СЛИА 768(М1)
// GENERATED/FROM-LST ekvvod.lst:181 N_GEN 0235 КОМАНДА 07 000 0036 10036 ЗП РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650140034000036
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ekvvod.lst:182 N_GEN 0236 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST ekvvod.lst:183 N_GEN 0237 КОМАНДА 07 012 1276 11276 НТЖ
// НСЕ
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054534121276
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ekvvod.lst:184 N_GEN 0238 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekvvod.lst:185 N_GEN 0239 КОМАНДА 13 22 00000  МОДА  (М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200356200000
    // TEXT + 4 3 Щ^ _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ekvvod.lst:186 N_GEN 0240 КОМАНДА 01 26 00000  ПО    (М1)
// GENERATED/FROM-LST ekvvod.lst:187 N_GEN 0241 КОМАНДА 07 012 1276 11276 НТЖ
// НСЕ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0660000034121276
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ekvvod.lst:188 N_GEN 0242 КОМАНДА 07 000 1276 11276 ЗП НСЕ
// GENERATED/FROM-LST ekvvod.lst:189 N_GEN 0243 КОМАНДА 07 010 0036 10036 СЧ РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400127634100036
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ekvvod.lst:190 N_GEN 0244 КОМАНДА 01 044 0016 УИИ М16(М1)
// GENERATED/FROM-LST ekvvod.lst:191 N_GEN 0245 КОМАНДА 13 045 0016 СЛИ М16(М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001654450016
    // TEXT ( F . Т^ ∨ .
    emit_text_word(TEXT_12, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ekvvod.lst:192 N_GEN 0246 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ekvvod.lst:194 N_GEN 0247 КОМАНДА 16 24 01262 ВЫЗ2 УИА
// КЭК2-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:201 N_GEN 0254 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:175 ВЫЗ2
// COMMENT-SOURCE ekvvod.be:176 Регистры: М16
// COMMENT-SOURCE ekvvod.be:177 Вход: ВЫЗ2
// COMMENT-SOURCE ekvvod.be:178 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126237000110
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ekvvod.lst:202 N_GEN 0255 КОМАНДА 16 24 01263 ВЫЗ3 УИА
// КЭК3-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:211 N_GEN 0262 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:183 ВЫЗ3
// COMMENT-SOURCE ekvvod.be:184 Регистры: М16
// COMMENT-SOURCE ekvvod.be:185 Вход: ВЫЗ3
// COMMENT-SOURCE ekvvod.be:186 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126337000110
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ekvvod.lst:212 N_GEN 0263 КОМАНДА 16 24 01264 ВЫЗ4 УИА
// КЭК4-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:219 N_GEN 0270 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:191 ВЫЗ4
// COMMENT-SOURCE ekvvod.be:192 Регистры: М16
// COMMENT-SOURCE ekvvod.be:193 Вход: ВЫЗ4
// COMMENT-SOURCE ekvvod.be:194 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126437000110
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ekvvod.lst:220 N_GEN 0271 КОМАНДА 16 24 01265 ВЫЗ5 УИА
// КЭК5-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:227 N_GEN 0278 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:199 ВЫЗ5
// COMMENT-SOURCE ekvvod.be:200 Регистры: М16
// COMMENT-SOURCE ekvvod.be:201 Вход: ВЫЗ5
// COMMENT-SOURCE ekvvod.be:202 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126537000110
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ekvvod.lst:228 N_GEN 0279 КОМАНДА 16 24 01266 ВЫЗ6 УИА
// КЭК6-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:235 N_GEN 0286 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:207 ВЫЗ6
// COMMENT-SOURCE ekvvod.be:208 Регистры: М16
// COMMENT-SOURCE ekvvod.be:209 Вход: ВЫЗ6
// COMMENT-SOURCE ekvvod.be:210 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126637000110
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ekvvod.lst:236 N_GEN 0287 КОМАНДА 16 24 01267 ВЫЗ7 УИА
// КЭК7-Э(М16)
// GENERATED/FROM-LST ekvvod.lst:243 N_GEN 0294 КОМАНДА 07 30 00110 10110 ПБ
// ВЫЗА
// COMMENT-SOURCE ekvvod.be:215 ВЫЗ7
// COMMENT-SOURCE ekvvod.be:216 Регистры: М16
// COMMENT-SOURCE ekvvod.be:217 Вход: ВЫЗ7
// COMMENT-SOURCE ekvvod.be:218 Выход: ВЫЗА
// PROVENANCE lst-code PROVED  OBJECT 7240126737000110
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ekvvod.lst:251 N_GEN 0302 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:252 N_GEN 0303 КОМАНДА 13 22 00000  МОДА  (М13)
// COMMENT-SOURCE ekvvod.be:223 ДЕШЭК
// COMMENT-SOURCE ekvvod.be:224 Регистры: М3, М13
// COMMENT-SOURCE ekvvod.be:225 Вход: ДЕШЭК
// COMMENT-SOURCE ekvvod.be:226 Выход: ЭС100А
// PROVENANCE lst-code PROVED  OBJECT 1410000056200000
    // TEXT Р 0^ _ Щ^ _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ekvvod.lst:253 N_GEN 0304 КОМАНДА 07 30 00132 10132 ПБ
// ЭС100А
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700013202200000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ekvvod.lst:255 N_GEN 0305 КОМАНДА 03 010 0000 ЭС100А СЧ
// ШИФ(М3)
// GENERATED/FROM-LST ekvvod.lst:262 N_GEN 0312 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г ДАЙ ШИФР (’100’)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE ekvvod.be:233 ЭС100А
// COMMENT-SOURCE ekvvod.be:234 Регистры: М3
// COMMENT-SOURCE ekvvod.be:235 Вход: ЭС100А
// COMMENT-SOURCE ekvvod.be:236 Выход: Э105Г ДАЙ ШИФР (’100’)
// PROVENANCE lst-reloc TESTED  OBJECT 1410007737000442
    // TEXT Р 0^ D ␤ 1 В
    emit_text_word(TEXT_14, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ekvvod.lst:263 N_GEN 0313 КОМАНДА 03 010 0044 СЧ 36(М3)
// GENERATED/FROM-LST ekvvod.lst:264 N_GEN 0314 КОМАНДА 07 30 00342 10342 ПБ
// ПРИЧ ДАЙ ПРИЧИНУ АВОСТН.СИТУАЦИИ(’101’)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004437000342
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ekvvod.lst:265 N_GEN 0315 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekvvod.lst:266 N_GEN 0316 КОМАНДА 07 30 00343 10343 ПБ
// ЧАВОС ЧИСЛО АВОСТОВ (’102’)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017237000343
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ekvvod.lst:267 N_GEN 0317 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST ekvvod.lst:268 N_GEN 0318 КОМАНДА 07 30 00030 10030 ПБ КВ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016637000030
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ekvvod.lst:269 N_GEN 0319 КОМАНДА 13 24 0000 УИА
// Э104-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:270 N_GEN 0320 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2
// GENERATED/N2 L: +ЭК2/Э104=010003 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000337000122
    // TEXT Ы^ _ 3 ␤ _ ⊃
    emit_text_word(TEXT_15, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ekvvod.lst:271 N_GEN 0321 КОМАНДА 04 24 00000 ДД УИА (М4)
// GENERATED/FROM-LST ekvvod.lst:280 N_GEN 0328 КОМАНДА 07 30 00400 10400 ПБ
// ДЕЛЬТА
// COMMENT-SOURCE ekvvod.be:249 ДД
// COMMENT-SOURCE ekvvod.be:250 Регистры: М4
// COMMENT-SOURCE ekvvod.be:251 Вход: ДД
// COMMENT-SOURCE ekvvod.be:252 Выход: ДЕЛЬТА
// PROVENANCE lst-code PROVED  OBJECT 2240000037000400
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ekvvod.lst:281 N_GEN 0329 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST ekvvod.lst:282 N_GEN 0330 КОМАНДА 07 30 00464 10464 ПБ
// Э106
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000037000464
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ekvvod.lst:283 N_GEN 0331 КОМАНДА 13 24 00020 УИА 16(М13)
// GENERATED/FROM-LST ekvvod.lst:284 N_GEN 0332 КОМАНДА 07 30 00464 10464 ПБ
// Э106
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640002037000464
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ekvvod.lst:285 N_GEN 0333 КОМАНДА 14 24 00100 УИА 64(М14)
// GENERATED/FROM-LST ekvvod.lst:286 N_GEN 0334 КОМАНДА 07 30 00514 10514 ПБ
// Э110
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240010037000514
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ekvvod.lst:287 N_GEN 0335 КОМАНДА 03 010 0000 СЧ (М3)
// ≠0-ЗАДАЧА КОНЧИЛАСЬ ПЛОХО
// GENERATED/FROM-LST ekvvod.lst:293 N_GEN 0341 КОМАНДА 07 30 00374 10374 ПБ
// Э111
// COMMENT-SOURCE ekvvod.be:262 --- Таблица диспетчеризации команд (101-221) ---
// COMMENT-SOURCE ekvvod.be:263 Каждый блок: УИА (код_подпрограммы)(М13) + ПБ
// ВЫЗn
// COMMENT-SOURCE ekvvod.be:264 ВЫЗ1 = ЭКСТ (экстракоды), ВЫЗ2 = ЭК2, ВЫЗ3 =
// ЭК3,
// COMMENT-SOURCE ekvvod.be:265 ВЫЗ4 = ЭК4, ВЫЗ5 = ЭК5, ВЫЗ6 = ЭК6, ВЫЗ7 = ЭК7.
// PROVENANCE lst-code PROVED  OBJECT 1410000037000374
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ekvvod.lst:294 N_GEN 0342 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST ekvvod.lst:295 N_GEN 0343 КОМАНДА 07 30 00400 10400 ПБ
// ДЕЛЬТА ДЛЯ МД ДЕЛЬТА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000137000400
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ekvvod.lst:296 N_GEN 0344 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST ekvvod.lst:297 N_GEN 0345 КОМАНДА 07 30 00137 10137 ПБ ДД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000137000137
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ekvvod.lst:298 N_GEN 0346 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ekvvod.lst:299 N_GEN 0347 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022137000442
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ekvvod.lst:300 N_GEN 0348 КОМАНДА 17 24 00000 ПА УИА (М17)
// GENERATED/FROM-LST ekvvod.lst:307 N_GEN 0355 КОМАНДА 07 30 00532 10532 ПБ
// Э115 ЕNQ 115
// COMMENT-SOURCE ekvvod.be:276 ПА
// COMMENT-SOURCE ekvvod.be:277 Регистры: М17
// COMMENT-SOURCE ekvvod.be:278 Вход: ПА
// COMMENT-SOURCE ekvvod.be:279 Выход: Э115 ЕNQ 115
// PROVENANCE lst-code PROVED  OBJECT 7640000037000532
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ekvvod.lst:308 N_GEN 0356 КОМАНДА 17 24 00001 П1 УИА
// 1(М17)
// GENERATED/FROM-LST ekvvod.lst:315 N_GEN 0363 КОМАНДА 07 30 00532 10532 ПБ
// Э115 DЕQ 116
// COMMENT-SOURCE ekvvod.be:284 П1
// COMMENT-SOURCE ekvvod.be:285 Регистры: М17
// COMMENT-SOURCE ekvvod.be:286 Вход: П1
// COMMENT-SOURCE ekvvod.be:287 Выход: Э115 DЕQ 116
// PROVENANCE lst-code PROVED  OBJECT 7640000137000532
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ekvvod.lst:316 N_GEN 0364 КОМАНДА 13 24 0000 УИА
// Э116-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:317 N_GEN 0365 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 117
// GENERATED/N2 L: +ЭКСТ/Э116=010047 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640004737000107
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ekvvod.lst:318 N_GEN 0366 КОМАНДА 13 24 0000 УИА
// Э120-ЭК4(М13) 120
// GENERATED/FROM-LST ekvvod.lst:319 N_GEN 0367 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4
// GENERATED/N2 L: +ЭК4/Э120=011503 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010337000124
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ekvvod.lst:320 N_GEN 0368 КОМАНДА 13 24 0000 УИА
// ЭК121-ЭК4(М13)
// GENERATED/FROM-LST ekvvod.lst:321 N_GEN 0369 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4 121
// GENERATED/N2 L: +ЭК4/ЭК121=011502 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010237000124
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ekvvod.lst:322 N_GEN 0370 КОМАНДА 13 24 0000 УИА
// Э122-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:323 N_GEN 0371 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 122
// GENERATED/N2 L: +ЭКСТ/Э122=010102 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010237000107
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ekvvod.lst:324 N_GEN 0372 КОМАНДА 13 24 0000 УИА
// Э123-ЭК4(М13)
// GENERATED/FROM-LST ekvvod.lst:325 N_GEN 0373 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4 ОТКАЗ ОТ ПАРОЛЯ 123
// GENERATED/N2 L: +ЭК4/Э123=011500 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010037000124
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ekvvod.lst:326 N_GEN 0374 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ekvvod.lst:327 N_GEN 0375 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 124
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000237000442
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ekvvod.lst:328 N_GEN 0376 КОМАНДА 13 24 0000 УИА
// СПЕЦ-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:329 N_GEN 0377 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 125
// GENERATED/N2 L: +ЭКСТ/СПЕЦ=010036 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640003637000107
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ekvvod.lst:330 N_GEN 0378 КОМАНДА 13 24 0000 УИА
// Э126-ЭТ(М13) ПАРОЛЬ Э72 126
// GENERATED/FROM-LST ekvvod.lst:331 N_GEN 0379 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1
// GENERATED/N2 L: +ЭКСТ/Э126=010043 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640004337000107
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ekvvod.lst:332 N_GEN 0380 КОМАНДА 13 24 0000 УИА
// Э127-ЭТ(М13) ПРОВ ПАРОЛЯ 127
// GENERATED/FROM-LST ekvvod.lst:333 N_GEN 0381 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1
// GENERATED/N2 L: +ЭКСТ/Э127=010104 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010437000107
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ekvvod.lst:334 N_GEN 0382 КОМАНДА 13 24 0000 УИА
// Э130-ЭТ(М13) 130
// GENERATED/FROM-LST ekvvod.lst:335 N_GEN 0383 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1
// GENERATED/N2 L: +ЭКСТ/Э130=010131 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640013137000107
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ekvvod.lst:336 N_GEN 0384 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:337 N_GEN 0385 КОМАНДА 07 30 00707 10707 ПБ
// Э131 131
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000037000707
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ekvvod.lst:338 N_GEN 0386 КОМАНДА 13 24 0000 УИА
// Э132-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:341 N_GEN 0387 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 132
// GENERATED/N2 L: +ЭКСТ/Э132=010234 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640023437000107
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ekvvod.lst:342 N_GEN 0388 КОМАНДА 13 24 0000 УИА
// Э133-ЭК7(М13)!К-71 "Э133" ВХОДН. ИЗ ЭК7
// GENERATED/FROM-LST ekvvod.lst:343 N_GEN 0389 КОМАНДА 07 30 00127 10127 ПБ
// ВЫЗ7 133
// GENERATED/N2 L: +ЭК7/Э133=011400 -ЭК7/ЭК7=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000127
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ekvvod.lst:344 N_GEN 0390 КОМАНДА 13 24 0000 УИА
// Э134-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:345 N_GEN 0391 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 134
// GENERATED/N2 L: +ЭКСТ/Э134=010152 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640015237000107
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ekvvod.lst:346 N_GEN 0392 КОМАНДА 13 24 0000 УИА
// Э135-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:347 N_GEN 0393 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1
// GENERATED/N2 L: +ЭКСТ/Э135=010176 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640017637000107
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ekvvod.lst:348 N_GEN 0394 КОМАНДА 00 010 0000 СЧ 0 СВС:
// (М3)
// GENERATED/FROM-LST ekvvod.lst:349 N_GEN 0395 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г СВС: Э136
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ekvvod.lst:350 N_GEN 0396 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:351 N_GEN 0397 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 137
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ekvvod.lst:352 N_GEN 0398 КОМАНДА 13 24 0000 УИА
// Э140-ЭК5(М13)
// GENERATED/FROM-LST ekvvod.lst:353 N_GEN 0399 КОМАНДА 07 30 00125 10125 ПБ
// ВЫЗ5 140
// GENERATED/N2 L: +ЭК5/Э140=010276 -ЭК5/ЭК5=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640027637000125
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ekvvod.lst:354 N_GEN 0400 КОМАНДА 13 24 0000 УИА
// Э141-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:355 N_GEN 0401 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 141
// GENERATED/N2 L: +ЭКСТ/Э141=010203 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640020337000107
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ekvvod.lst:356 N_GEN 0402 КОМАНДА 13 24 0000 УИА
// Э142-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:357 N_GEN 0403 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 142
// GENERATED/N2 L: +ЭК3/Э142=011406 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000637000123
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ekvvod.lst:358 N_GEN 0404 КОМАНДА 13 24 0000 УИА
// Э143-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:359 N_GEN 0405 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 143
// GENERATED/N2 L: +ЭК3/Э143=011400 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000123
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ekvvod.lst:360 N_GEN 0406 КОМАНДА 13 24 0000 УИА
// ЭК144-ЭК4(М13)
// GENERATED/FROM-LST ekvvod.lst:361 N_GEN 0407 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4 144
// GENERATED/N2 L: +ЭК4/ЭК144=011720 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640032037000124
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ekvvod.lst:362 N_GEN 0408 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:363 N_GEN 0409 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 145
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ekvvod.lst:364 N_GEN 0410 КОМАНДА 13 24 0000 УИА
// Э146А-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:365 N_GEN 0411 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 146
// GENERATED/N2 L: +ЭК3/Э146А=011512 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640011237000123
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ekvvod.lst:366 N_GEN 0412 КОМАНДА 13 24 0000 УИА
// Э140-ЭК5(М13)
// GENERATED/FROM-LST ekvvod.lst:367 N_GEN 0413 КОМАНДА 07 30 00125 10125 ПБ
// ВЫЗ5 147
// GENERATED/N2 L: +ЭК5/Э140=010276 -ЭК5/ЭК5=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640027637000125
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ekvvod.lst:368 N_GEN 0414 КОМАНДА 13 24 0000 УИА
// Э150-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:369 N_GEN 0415 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 150
// GENERATED/N2 L: +ЭК3/Э150=011536 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640013637000123
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ekvvod.lst:370 N_GEN 0416 КОМАНДА 13 24 0000 УИА
// Э151-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:371 N_GEN 0417 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 151
// GENERATED/N2 L: +ЭК3/Э151=011650 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640025037000123
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ekvvod.lst:372 N_GEN 0418 КОМАНДА 13 24 0000 УИА
// Э152-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:373 N_GEN 0419 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 152
// GENERATED/N2 L: +ЭК3/Э152=011707 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640030737000123
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ekvvod.lst:374 N_GEN 0420 КОМАНДА 13 24 0000 УИА
// Э153-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:375 N_GEN 0421 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 153
// GENERATED/N2 L: +ЭК2/Э153=010000 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000122
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ekvvod.lst:376 N_GEN 0422 КОМАНДА 13 24 0000 УИА
// Э154-ЭК3(М13)
// GENERATED/FROM-LST ekvvod.lst:377 N_GEN 0423 КОМАНДА 07 30 00123 10123 ПБ
// ВЫЗ3 154
// GENERATED/N2 L: +ЭК3/Э154=011723 -ЭК3/ЭК3=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640032337000123
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ekvvod.lst:378 N_GEN 0424 КОМАНДА 13 24 0000 УИА
// Э155-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:379 N_GEN 0425 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 155
// GENERATED/N2 L: +ЭК2/Э155=010044 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640004437000122
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ekvvod.lst:380 N_GEN 0426 КОМАНДА 13 24 0000 УИА
// Э156-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:381 N_GEN 0427 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 156
// GENERATED/N2 L: +ЭК2/Э156=010111 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640011137000122
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ekvvod.lst:382 N_GEN 0428 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST ekvvod.lst:383 N_GEN 0429 КОМАНДА 07 30 00147 10147 ПБ ПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000037000147
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ekvvod.lst:384 N_GEN 0430 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST ekvvod.lst:385 N_GEN 0431 КОМАНДА 07 30 00150 10150 ПБ П1
// 160
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000037000150
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ekvvod.lst:386 N_GEN 0432 КОМАНДА 13 24 0000 УИА
// Э161-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:387 N_GEN 0433 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 161
// GENERATED/N2 L: +ЭК2/Э161=010162 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640016237000122
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ekvvod.lst:388 N_GEN 0434 КОМАНДА 13 24 0000 УИА
// Э162-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:389 N_GEN 0435 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 162
// GENERATED/N2 L: +ЭК2/Э162=010301 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640030137000122
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ekvvod.lst:390 N_GEN 0436 КОМАНДА 13 24 0000 УИА
// Э162-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:391 N_GEN 0437 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 163
// GENERATED/N2 L: +ЭК2/Э162=010301 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640030137000122
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ekvvod.lst:392 N_GEN 0438 КОМАНДА 13 24 0000 УИА
// Э164-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:393 N_GEN 0439 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 164
// GENERATED/N2 L: +ЭК2/Э164=010167 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640016737000122
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ekvvod.lst:394 N_GEN 0440 КОМАНДА 13 24 0000 УИА
// Э165-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:395 N_GEN 0441 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 165
// GENERATED/N2 L: +ЭКСТ/Э165=010000 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000107
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ekvvod.lst:396 N_GEN 0442 КОМАНДА 13 24 0000 УИА
// Э166-ЭК4(М13)
// GENERATED/FROM-LST ekvvod.lst:397 N_GEN 0443 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4 166
// GENERATED/N2 L: +ЭК4/Э166=011714 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640031437000124
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ekvvod.lst:398 N_GEN 0444 КОМАНДА 13 24 0000 УИА
// Э167-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:399 N_GEN 0445 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 167
// GENERATED/N2 L: +ЭКСТ/Э167=010222 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640022237000107
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ekvvod.lst:400 N_GEN 0446 КОМАНДА 13 24 0000 УИА
// Э170-ЭК2(М13)
// GENERATED/FROM-LST ekvvod.lst:401 N_GEN 0447 КОМАНДА 07 30 00122 10122 ПБ
// ВЫЗ2 170
// GENERATED/N2 L: +ЭК2/Э170=010337 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640033737000122
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ekvvod.lst:402 N_GEN 0448 КОМАНДА 13 24 0000 УИА
// Э171-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:403 N_GEN 0449 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 Э171
// GENERATED/N2 L: +ЭК6/Э171=010261 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640026137000126
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ekvvod.lst:406 N_GEN 0450 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ekvvod.lst:407 N_GEN 0451 КОМАНДА 07 30 00261 10261 ПБ ЗИО
// 172
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010010237000261
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ekvvod.lst:408 N_GEN 0452 КОМАНДА 13 24 0000 УИА
// ЭК173-ЭТ(М13)
// GENERATED/FROM-LST ekvvod.lst:409 N_GEN 0453 КОМАНДА 07 30 00107 10107 ПБ
// ВЫЗ1 173
// GENERATED/N2 L: +ЭКСТ/ЭК173=010265 -ЭКСТ/ЭКСТ=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640026537000107
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ekvvod.lst:410 N_GEN 0454 КОМАНДА 13 24 0000 УИА
// ЭК174-ЭК4(М13)
// GENERATED/FROM-LST ekvvod.lst:411 N_GEN 0455 КОМАНДА 07 30 00124 10124 ПБ
// ВЫЗ4 174
// GENERATED/N2 L: +ЭК4/ЭК174=011734 -ЭК4/ЭК4=011400 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640033437000124
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ekvvod.lst:412 N_GEN 0456 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:413 N_GEN 0457 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 175 РЕЗИДЕНТ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ekvvod.lst:414 N_GEN 0458 КОМАНДА 13 24 0000 УИА
// Э176-ЭК5(М13)
// GENERATED/FROM-LST ekvvod.lst:415 N_GEN 0459 КОМАНДА 07 30 00125 10125 ПБ
// ВЫЗ5 176
// GENERATED/N2 L: +ЭК5/Э176=010000 -ЭК5/ЭК5=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000125
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ekvvod.lst:416 N_GEN 0460 КОМАНДА 13 24 0000 УИА
// Э177-ЭК5(М13)
// GENERATED/FROM-LST ekvvod.lst:417 N_GEN 0461 КОМАНДА 07 30 00125 10125 ПБ
// ВЫЗ5 177
// GENERATED/N2 L: +ЭК5/Э177=010113 -ЭК5/ЭК5=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640011337000125
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ekvvod.lst:418 N_GEN 0462 КОМАНДА 00 010 0000 ОО СЧ 0
// GENERATED/FROM-LST ekvvod.lst:425 N_GEN 0469 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 200 РЕЗЕДЕНТ
// COMMENT-SOURCE ekvvod.be:390 ОО
// COMMENT-SOURCE ekvvod.be:391 Регистры: -
// COMMENT-SOURCE ekvvod.be:392 Вход: ОО
// COMMENT-SOURCE ekvvod.be:393 Выход: Э105Г 200 РЕЗЕДЕНТ
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ekvvod.lst:426 N_GEN 0470 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:427 N_GEN 0471 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 201 РЕЗЕДЕНТ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ekvvod.lst:428 N_GEN 0472 КОМАНДА 13 24 0000 УИА
// Э202-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:429 N_GEN 0473 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 202
// GENERATED/N2 L: +ЭК6/Э202=010000 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000126
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ekvvod.lst:430 N_GEN 0474 КОМАНДА 13 24 0000 УИА
// Э203-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:431 N_GEN 0475 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 202
// GENERATED/N2 L: +ЭК6/Э203=010232 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640023237000126
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ekvvod.lst:432 N_GEN 0476 КОМАНДА 13 24 0000 УИА
// Э204-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:433 N_GEN 0477 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 204
// GENERATED/N2 L: +ЭК6/Э204=010027 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640002737000126
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ekvvod.lst:434 N_GEN 0478 КОМАНДА 13 24 0000 УИА
// Э205-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:435 N_GEN 0479 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 205
// GENERATED/N2 L: +ЭК6/Э205=010040 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640004037000126
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ekvvod.lst:436 N_GEN 0480 КОМАНДА 13 24 0000 УИА
// Э206-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:437 N_GEN 0481 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 206
// GENERATED/N2 L: +ЭК6/Э206=010067 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640006737000126
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ekvvod.lst:438 N_GEN 0482 КОМАНДА 13 24 0000 УИА
// Э207-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:439 N_GEN 0483 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 207
// GENERATED/N2 L: +ЭК6/Э207=010077 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640007737000126
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ekvvod.lst:440 N_GEN 0484 КОМАНДА 13 24 0000 УИА
// Э210-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:441 N_GEN 0485 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6
// GENERATED/N2 L: +ЭК6/Э210=010101 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640010137000126
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ekvvod.lst:442 N_GEN 0486 КОМАНДА 13 24 0000 УИА
// Э211-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:443 N_GEN 0487 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 211
// GENERATED/N2 L: +ЭК6/Э211=010132 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640013237000126
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ekvvod.lst:444 N_GEN 0488 КОМАНДА 13 24 0000 УИА
// Э212-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:445 N_GEN 0489 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 212
// GENERATED/N2 L: +ЭК6/Э212=010160 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640016037000126
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ekvvod.lst:446 N_GEN 0490 КОМАНДА 13 24 0000 УИА
// Э213-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:447 N_GEN 0491 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 213
// GENERATED/N2 L: +ЭК6/Э213=010166 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640016637000126
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ekvvod.lst:448 N_GEN 0492 КОМАНДА 13 24 0000 УИА
// Э214-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:449 N_GEN 0493 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 214
// GENERATED/N2 L: +ЭК6/Э214=010213 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640021337000126
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ekvvod.lst:450 N_GEN 0494 КОМАНДА 13 24 0000 УИА
// Э215-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:451 N_GEN 0495 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 215
// GENERATED/N2 L: +ЭК6/Э215=010214 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640021437000126
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ekvvod.lst:452 N_GEN 0496 КОМАНДА 13 24 0000 УИА
// Э216-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:453 N_GEN 0497 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 216
// GENERATED/N2 L: +ЭК6/Э216=010236 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640023637000126
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ekvvod.lst:454 N_GEN 0498 КОМАНДА 00 012 0000  НТЖ   ВСЕ6
// GENERATED/FROM-LST ekvvod.lst:455 N_GEN 0499 КОМАНДА 07 30 00255 10255 ПБ
// Э217
// GENERATED/N2 L: +ДИСП70/ВСЕ6=001411 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012141137000255
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ekvvod.lst:456 N_GEN 0500 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:457 N_GEN 0501 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г 220
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ekvvod.lst:458 N_GEN 0502 КОМАНДА 13 24 0000 УИА
// Э221-ЭК6(М13)
// GENERATED/FROM-LST ekvvod.lst:459 N_GEN 0503 КОМАНДА 07 30 00126 10126 ПБ
// ВЫЗ6 221
// GENERATED/N2 L: +ЭК6/Э221=010252 -ЭК6/ЭК6=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640025237000126
    emit_word(W_0171, f);
    // === SECTION: ЧЭК ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ekvvod.lst:460 N_GEN 0504 КОМАНДА 0000000000 000121 ЧЭК
// КОНД В’121’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000121
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ekvvod.lst:461 N_GEN 0505 КОМАНДА 07 27 00442 10442 Э217
// ПЕ Э105Г
// GENERATED/FROM-LST ekvvod.lst:468 N_GEN 0512 КОМАНДА 00 010 0000 СЧ НОМАРС
// GENERATED/N2 R: +ДИСП70/НОМАРС=000465 +extra 00000
// COMMENT-SOURCE ekvvod.be:433 Э217
// COMMENT-SOURCE ekvvod.be:434 Регистры: М2
// COMMENT-SOURCE ekvvod.be:435 Вход: Э217
// COMMENT-SOURCE ekvvod.be:436 Выход: Э105Г
// PROVENANCE lst-reloc TESTED  OBJECT 3670044200100465
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ekvvod.lst:471 N_GEN 0513 КОМАНДА 07 27 00442 10442 ПЕ
// Э105Г
// GENERATED/FROM-LST ekvvod.lst:472 N_GEN 0514 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670044210100102
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ekvvod.lst:473 N_GEN 0515 КОМАНДА 00 000 0000 ЗП НОМАРС
// GENERATED/FROM-LST ekvvod.lst:474 N_GEN 0516 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/НОМАРС=000465 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000046500230000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ekvvod.lst:475 N_GEN 0517 КОМАНДА 00 000 0000 ЗП НОМАРС+1
// GENERATED/FROM-LST ekvvod.lst:476 N_GEN 0518 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/N2 L: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000046637000442
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ekvvod.lst:478 N_GEN 0520 КОМАНДА 00 012 0000 ЗИО НТЖ ЕЗАР
// GENERATED/FROM-LST ekvvod.lst:486 N_GEN 0528 КОМАНДА 07 27 00105 10105 ПЕ
// АВОС
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// COMMENT-SOURCE ekvvod.be:448 ЗИО — запись изменённых зон на диск
// COMMENT-SOURCE ekvvod.be:449 Алгоритм: проверка признака архивации (ЕЗАР),
// затем
// COMMENT-SOURCE ekvvod.be:450 обход таблицы зон задачи. Для каждой зоны
// проверяется
// COMMENT-SOURCE ekvvod.be:451 признак записи (ЯЧБКИО/ЕБКИО) и занятости (Е40).
// COMMENT-SOURCE ekvvod.be:452 Если зона изменена — запись через ФИЗОБМ.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014236700105
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ekvvod.lst:487 N_GEN 0529 КОМАНДА 00 010 0000 СЧ НОММЛ1
// GENERATED/FROM-LST ekvvod.lst:488 N_GEN 0530 КОМАНДА 07 013 1256 11256 СЛЦ
// КУСКБ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060634131256
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ekvvod.lst:489 N_GEN 0531 КОМАНДА 07 22 01247 11247 МОДА
// ДБУФ
// GENERATED/FROM-LST ekvvod.lst:490 N_GEN 0532 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620124747100000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ekvvod.lst:491 N_GEN 0533 КОМАНДА 07 22 01244 11244 МОДА
// ВЫХ
// GENERATED/FROM-LST ekvvod.lst:492 N_GEN 0534 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620124466400000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ekvvod.lst:493 N_GEN 0535 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:494 N_GEN 0536 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ekvvod.lst:495 N_GEN 0537 КОМАНДА 12 044 0011 УИИ М11(М12)
// GENERATED/FROM-LST ekvvod.lst:496 N_GEN 0538 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001114100011
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ekvvod.lst:497 N_GEN 0539 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST ekvvod.lst:498 N_GEN 0540 КОМАНДА 07 26 00332 10332 ПО
// ЗИО1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001336600332
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ekvvod.lst:499 N_GEN 0541 КОМАНДА 10 24 00000 УИА 0(М10)
// НЕТ РАБ.ПЛАНУ; ЗОНА НЕ ИЗМ.
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000002200000
    emit_word(W_0184, f);
    // === SECTION: ЦЗИО ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ekvvod.lst:501 N_GEN 0542 КОМАНДА 12 010 0007 ЦЗИО СЧ
// 7(М12)
// GENERATED/FROM-LST ekvvod.lst:502 N_GEN 0543 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000700110231
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ekvvod.lst:503 N_GEN 0544 КОМАНДА 07 26 00316 10316 ПО
// КЦЗИО
// GENERATED/FROM-LST ekvvod.lst:504 N_GEN 0545 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660031600400016
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ekvvod.lst:505 N_GEN 0546 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST ekvvod.lst:506 N_GEN 0547 КОМАНДА 07 000 0032 10032 ЗП Р1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010334000032
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ekvvod.lst:507 N_GEN 0548 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ekvvod.lst:508 N_GEN 0549 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400017
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ekvvod.lst:509 N_GEN 0550 КОМАНДА 07 010 0032 10032 СЧ Р1
// GENERATED/FROM-LST ekvvod.lst:510 N_GEN 0551 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003200360105
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ekvvod.lst:511 N_GEN 0552 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ekvvod.lst:512 N_GEN 0553 КОМАНДА 13 045 0014 СЛИ М14(М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001454450014
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ekvvod.lst:513 N_GEN 0554 КОМАНДА 11 044 0012 УИИ М12(М11)
// GENERATED/FROM-LST ekvvod.lst:514 N_GEN 0555 КОМАНДА 16 045 0012 СЛИ М12(М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001270450012
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ekvvod.lst:515 N_GEN 0556 КОМАНДА 12 010 0006 СЧ 6(М12)
// GENERATED/FROM-LST ekvvod.lst:516 N_GEN 0557 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000600110132
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ekvvod.lst:517 N_GEN 0558 КОМАНДА 07 000 0032 10032 ЗП Р1
// GENERATED/FROM-LST ekvvod.lst:518 N_GEN 0559 КОМАНДА 12 010 0000 СЧ
// ЯЧБКИО(М12)
// GENERATED/N2 R: +ДИСП70/ЯЧБКИО=000001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400003250100001
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ekvvod.lst:519 N_GEN 0560 КОМАНДА 00 011 0000  И     ЕБКИО
// GENERATED/FROM-LST ekvvod.lst:520 N_GEN 0561 КОМАНДА 07 015 0032 10032 ИЛИ Р1
// GENERATED/N2 L: +ДИСП70/ЕБКИО=000124 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011012434150032
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ekvvod.lst:521 N_GEN 0562 КОМАНДА 07 26 00271 10271 ПО
// ЦЗИО
// GENERATED/FROM-LST ekvvod.lst:522 N_GEN 0563 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660027150100000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ekvvod.lst:523 N_GEN 0564 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST ekvvod.lst:524 N_GEN 0565 КОМАНДА 07 27 00271 10271 ПЕ
// ЦЗИО
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011336700271
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ekvvod.lst:525 N_GEN 0566 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST ekvvod.lst:526 N_GEN 0567 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000060100000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ekvvod.lst:527 N_GEN 0568 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekvvod.lst:528 N_GEN 0569 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000374110103
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ekvvod.lst:529 N_GEN 0570 КОМАНДА 07 26 00312 10312 ПО
// ЗАПРЕТ
// GENERATED/FROM-LST ekvvod.lst:530 N_GEN 0571 КОМАНДА 07 010 0032 10032 СЧ Р1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660031234100032
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ekvvod.lst:531 N_GEN 0572 КОМАНДА 07 26 00271 10271 ПО
// ЦЗИО
// GENERATED/FROM-LST ekvvod.lst:532 N_GEN 0573 КОМАНДА 10 25 00201 СЛИА
// ’201’(М10)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660027142500201
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ekvvod.lst:533 N_GEN 0574 КОМАНДА 07 30 00314 10314 ПБ
// ЦЗИОК
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700031402200000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ekvvod.lst:537 N_GEN 0575 КОМАНДА 07 010 0032 10032 ЗАПРЕТ
// СЧ Р1
// GENERATED/FROM-LST ekvvod.lst:544 N_GEN 0582 КОМАНДА 07 27 00271 10271 ПЕ
// ЦЗИО
// COMMENT-SOURCE ekvvod.be:503 ЗАПРЕТ
// COMMENT-SOURCE ekvvod.be:504 Регистры: М10, М12
// COMMENT-SOURCE ekvvod.be:505 Вход: ЦЗИОК
// COMMENT-SOURCE ekvvod.be:506 Выход: ЦЗИО
// PROVENANCE lst-code PROVED  OBJECT 3410003236700271
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ekvvod.lst:545 N_GEN 0583 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST ekvvod.lst:546 N_GEN 0584 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000100100132
    emit_word(W_0203, f);
    // === SECTION: ЦЗИОК ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ekvvod.lst:547 N_GEN 0585 КОМАНДА 12 012 0006 ЦЗИОК НТЖ
// 6(М12)
// GENERATED/FROM-LST ekvvod.lst:548 N_GEN 0586 КОМАНДА 12 000 0006 ЗП 6(М12)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5012000650000006
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ekvvod.lst:549 N_GEN 0587 КОМАНДА 07 30 00271 10271 ПБ
// ЦЗИО
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700027102200000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ekvvod.lst:551 N_GEN 0588 КОМАНДА 11 010 0000 КЦЗИО СЧ
// ЯБКЗПА(М11)
// GENERATED/FROM-LST ekvvod.lst:558 N_GEN 0595 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE ekvvod.be:516 КЦЗИО
// COMMENT-SOURCE ekvvod.be:517 Регистры: М3, М10, М11
// COMMENT-SOURCE ekvvod.be:518 Вход: КЗИО
// COMMENT-SOURCE ekvvod.be:519 Выход: КЗИО, КЗИО1, ЗПЗОН
// PROVENANCE lst-reloc TESTED  OBJECT 4410000500111163
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ekvvod.lst:559 N_GEN 0596 КОМАНДА 07 000 0032 10032 ЗП Р1
// GENERATED/FROM-LST ekvvod.lst:560 N_GEN 0597 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003214120000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ekvvod.lst:561 N_GEN 0598 КОМАНДА 07 27 00323 10323 ПЕ
// КЗИО
// GENERATED/FROM-LST ekvvod.lst:562 N_GEN 0599 КОМАНДА 07 010 0032 10032 СЧ Р1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670032334100032
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ekvvod.lst:563 N_GEN 0600 КОМАНДА 07 26 00323 10323 ПО
// КЗИО
// GENERATED/FROM-LST ekvvod.lst:564 N_GEN 0601 КОМАНДА 11 012 0000 НТЖ
// ЯБКЗПА(М11)
// GENERATED/N2 R: +ДИСП70/ЯБКЗПА=000005 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660032344120005
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ekvvod.lst:565 N_GEN 0602 КОМАНДА 11 000 0000 ЗП
// ЯБКЗПА(М11)
// GENERATED/FROM-LST ekvvod.lst:566 N_GEN 0603 КОМАНДА 10 25 00201 СЛИА
// ’201’(М10)
// GENERATED/N2 L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400000542500201
    emit_word(W_0210, f);
    // === SECTION: КЗИО ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ekvvod.lst:567 N_GEN 0604 КОМАНДА 07 010 0032 10032 КЗИО
// СЧ Р1
// GENERATED/FROM-LST ekvvod.lst:568 N_GEN 0605 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003214000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ekvvod.lst:569 N_GEN 0606 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST ekvvod.lst:570 N_GEN 0607 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000360107
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ekvvod.lst:571 N_GEN 0608 КОМАНДА 07 26 00330 10330 ПО
// КЗИО1
// GENERATED/FROM-LST ekvvod.lst:572 N_GEN 0609 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660033002402003
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ekvvod.lst:573 N_GEN 0610 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST ekvvod.lst:574 N_GEN 0611 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011700152077
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ekvvod.lst:575 N_GEN 0612 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST ekvvod.lst:576 N_GEN 0613 КОМАНДА 07 30 01243 11243 ПБ
// ЗПЗОН
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207737001243
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ekvvod.lst:577 N_GEN 0614 КОМАНДА 00 042 0010 КЗИО1 СЧИ
// М10
// GENERATED/FROM-LST ekvvod.lst:584 N_GEN 0621 КОМАНДА 07 27 01243 11243 ПЕ
// ЗПЗОН
// COMMENT-SOURCE ekvvod.be:542 КЗИО1
// COMMENT-SOURCE ekvvod.be:543 Регистры: М10
// COMMENT-SOURCE ekvvod.be:544 Вход: КЗИО1
// COMMENT-SOURCE ekvvod.be:545 Выход: ЗПЗОН, ВЫХ
// PROVENANCE lst-code PROVED  OBJECT 0042001036701243
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ekvvod.lst:585 N_GEN 0622 КОМАНДА 07 30 01244 11244 ПБ ВЫХ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700124402200000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ekvvod.lst:587 N_GEN 0623 КОМАНДА 11 010 0000 ЗИО1 СЧ
// ЯБКЗПА(М11)
// GENERATED/FROM-LST ekvvod.lst:594 N_GEN 0630 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE ekvvod.be:551 ЗИО1
// COMMENT-SOURCE ekvvod.be:552 Регистры: М3, М11
// COMMENT-SOURCE ekvvod.be:553 Вход: ЗИО1А, ЗИО2
// COMMENT-SOURCE ekvvod.be:554 Выход: ЗИО3, ЗПЗОН
// PROVENANCE lst-reloc TESTED  OBJECT 4410000500111163
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ekvvod.lst:595 N_GEN 0631 КОМАНДА 07 000 0032 10032 ЗП Р1
// GENERATED/FROM-LST ekvvod.lst:596 N_GEN 0632 КОМАНДА 07 27 00340 10340 ПЕ
// ЗИО3
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003236700340
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ekvvod.lst:597 N_GEN 0633 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:598 N_GEN 0634 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000111163
    emit_word(W_0220, f);
    // === SECTION: ЗИО1А ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ekvvod.lst:601 N_GEN 0635 КОМАНДА 11 012 0000 ЗИО1А НТЖ
// ЯБКЗПА(М11)
// GENERATED/FROM-LST ekvvod.lst:602 N_GEN 0636 КОМАНДА 11 000 0000 ЗП
// ЯБКЗПА(М11)
// GENERATED/N2 L: +ДИСП70/ЯБКЗПА=000005 +extra 20000
// GENERATED/N2 R: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4412000544000005
    emit_word(W_0221, f);
    // === SECTION: ЗИО2 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ekvvod.lst:603 N_GEN 0637 КОМАНДА 07 010 0032 10032 ЗИО2
// СЧ Р1
// GENERATED/FROM-LST ekvvod.lst:604 N_GEN 0638 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003214000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ekvvod.lst:605 N_GEN 0639 КОМАНДА 07 30 01243 11243 ПБ
// ЗПЗОН
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700124302200000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ekvvod.lst:607 N_GEN 0640 КОМАНДА 03 010 0000 ЗИО3 СЧ (М3)
// GENERATED/FROM-LST ekvvod.lst:614 N_GEN 0647 КОМАНДА 07 27 00336 10336 ПЕ
// ЗИО2
// COMMENT-SOURCE ekvvod.be:568 ЗИО3
// COMMENT-SOURCE ekvvod.be:569 Регистры: М3
// COMMENT-SOURCE ekvvod.be:570 Вход: ЗИО3
// COMMENT-SOURCE ekvvod.be:571 Выход: ЗИО2, ЗИО1А
// PROVENANCE lst-code PROVED  OBJECT 1410000036700336
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ekvvod.lst:615 N_GEN 0648 КОМАНДА 07 010 0032 10032 СЧ Р1
// GENERATED/FROM-LST ekvvod.lst:616 N_GEN 0649 КОМАНДА 07 30 00335 10335 ПБ
// ЗИО1А
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003237000335
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ekvvod.lst:617 N_GEN 0650 КОМАНДА 00 036 0151 ПРИЧ СДА
// 64+41 ПРИЧИНА АВОСТА
// GENERATED/FROM-LST ekvvod.lst:624 N_GEN 0657 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// COMMENT-SOURCE ekvvod.be:578 ПРИЧ
// COMMENT-SOURCE ekvvod.be:579 Регистры: -
// COMMENT-SOURCE ekvvod.be:580 Вход: ПРИЧ
// COMMENT-SOURCE ekvvod.be:581 Выход: Э105Г
// PROVENANCE lst-code PROVED  OBJECT 0036015137000442
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ekvvod.lst:632 N_GEN 0665 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST ekvvod.lst:633 N_GEN 0666 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE ekvvod.be:586 ЧАВОС
// COMMENT-SOURCE ekvvod.be:587 Регистры: М3
// COMMENT-SOURCE ekvvod.be:588 Вход: ЧАВОС
// COMMENT-SOURCE ekvvod.be:589 Выход: КОНЕЦ1
// PROVENANCE lst-reloc TESTED  OBJECT 0012017200360027
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ekvvod.lst:634 N_GEN 0667 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekvvod.lst:635 N_GEN 0668 КОМАНДА 03 012 0000 НТЖ
// ЯЧЧАВ(М3)
// GENERATED/N2 R: +ДИСП70/ЯЧЧАВ=000052 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200314120052
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ekvvod.lst:636 N_GEN 0669 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST ekvvod.lst:637 N_GEN 0670 КОМАНДА 03 012 0000 НТЖ
// ЯЧЧАВ(М3) ЧИСЛО АВОСТОВ
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/N2 R: +ДИСП70/ЯЧЧАВ=000052 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111213514120052
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ekvvod.lst:638 N_GEN 0671 КОМАНДА 03 000 0000 ЗП ЯЧЧАВ(М3)
// GENERATED/FROM-LST ekvvod.lst:639 N_GEN 0672 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005237000350
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ekvvod.lst:640 N_GEN 0673 КОМАНДА 07 010 1306 11306 КОНЕЦ
// СЧ КАТ
// GENERATED/FROM-LST ekvvod.lst:648 N_GEN 0681 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТДАТЬ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE ekvvod.be:601 КОНЕЦ — завершение обработки команды
// COMMENT-SOURCE ekvvod.be:602 Алгоритм: возврат буфера каталога (ТБУФ),
// обновление
// COMMENT-SOURCE ekvvod.be:603 времени работы задачи (33(М3)), сброс признака
// команды
// COMMENT-SOURCE ekvvod.be:604 в ПОЧТА, обработка очереди заданий (ШКЗЗК).
// COMMENT-SOURCE ekvvod.be:605 КОН1 — точка сброса флага задачи в ТУСП.
// PROVENANCE lst-reloc TESTED  OBJECT 3410130667104516
    emit_word(W_0231, f);
    // === SECTION: КОНЕЦ1 ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ekvvod.lst:649 N_GEN 0682 КОМАНДА 00 24 00003 КОНЕЦ1 УИА
// ’3’ СВС: 2003
// GENERATED/FROM-LST ekvvod.lst:650 N_GEN 0683 КОМАНДА 07 23 00031 10031 МОД
// ЭКВВОД+25
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336300031
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST ekvvod.lst:651 N_GEN 0684 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST ekvvod.lst:652 N_GEN 0685 КОМАНДА 02 23 0000 МОД
// ТУСП-1(М2)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1240000012302222
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST ekvvod.lst:653 N_GEN 0686 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST ekvvod.lst:654 N_GEN 0687 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000010100102
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ekvvod.lst:656 N_GEN 0688 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0235, f);
    // === SECTION: П ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ekvvod.lst:657 N_GEN 0689 КОМАНДА 07 010 0041 П СЧ 33(М7)
// GENERATED/FROM-LST ekvvod.lst:658 N_GEN 0690 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST ekvvod.lst:659 N_GEN 0691 КОМАНДА 03 013 0041 СЛЦ 33(М3)
// +ВРЕМЯ РАБОТЫ ЭКСТР.
// GENERATED/FROM-LST ekvvod.lst:660 N_GEN 0692 КОМАНДА 03 000 0041 ЗП 33(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413004114000041
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST ekvvod.lst:661 N_GEN 0693 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ekvvod.lst:662 N_GEN 0694 КОМАНДА 07 000 0041 ЗП 33(М7)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0238, f);
    // === SECTION: КОН1 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST ekvvod.lst:663 N_GEN 0695 КОМАНДА 00 24 00003 КОН1 УИА 3
// СВС: 1027
// GENERATED/FROM-LST ekvvod.lst:666 N_GEN 0696 КОМАНДА 00 010 0000 СЧ ШКЗЗК+1
// GENERATED/N2 R: +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300103356
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST ekvvod.lst:667 N_GEN 0697 КОМАНДА 07 26 00373 10373 ПО
// ИСКЛЮЧ
// GENERATED/FROM-LST ekvvod.lst:668 N_GEN 0698 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660037300230000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST ekvvod.lst:669 N_GEN 0699 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST ekvvod.lst:670 N_GEN 0700 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000234001311
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST ekvvod.lst:671 N_GEN 0701 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010010202200000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST ekvvod.lst:674 N_GEN 0703 КОМАНДА 00 012 0000 НТЖ ШКЗЗК+1
// GENERATED/FROM-LST ekvvod.lst:675 N_GEN 0704 КОМАНДА 00 000 0000 ЗП ШКЗЗК+1
// GENERATED/N2 L: +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШКЗЗК=003355 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012335600003356
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST ekvvod.lst:676 N_GEN 0705 КОМАНДА 02 23 0000 МОД НЗАД(М2)
// GENERATED/FROM-LST ekvvod.lst:677 N_GEN 0706 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1230222216400000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST ekvvod.lst:678 N_GEN 0707 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:679 N_GEN 0708 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360072
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST ekvvod.lst:680 N_GEN 0709 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekvvod.lst:681 N_GEN 0710 КОМАНДА 15 24 0000 УИА ММБН(М15)
// GENERATED/N2 R: +ДИСП70/ММБН=000171 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000066400171
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST ekvvod.lst:682 N_GEN 0711 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:683 N_GEN 0712 КОМАНДА 03 012 0044 НТЖ 36(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514120044
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST ekvvod.lst:684 N_GEN 0713 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST ekvvod.lst:685 N_GEN 0714 КОМАНДА 03 012 0044 НТЖ 36(М3)
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016614120044
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST ekvvod.lst:686 N_GEN 0715 КОМАНДА 03 000 0044 ЗП 36(М3)
// GENERATED/FROM-LST ekvvod.lst:687 N_GEN 0716 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004434101311
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST ekvvod.lst:688 N_GEN 0717 КОМАНДА 07 30 00050  ПБ    40(7)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700005002200000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST ekvvod.lst:690 N_GEN 0718 КОМАНДА 00 010 0123 ИСКЛЮЧ СЧ
// Е32
// GENERATED/FROM-LST ekvvod.lst:697 N_GEN 0725 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE ekvvod.be:646 исключ
// COMMENT-SOURCE ekvvod.be:647 Регистры: -
// COMMENT-SOURCE ekvvod.be:648 Вход: исключ
// COMMENT-SOURCE ekvvod.be:649 Выход: ОТКАЗН
// PROVENANCE lst-reloc TESTED  OBJECT 0010012303003462
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST ekvvod.lst:698 N_GEN 0726 КОМАНДА 07 26 00375 10375 Э111
// ПО Э111Б
// GENERATED/FROM-LST ekvvod.lst:705 N_GEN 0733 КОМАНДА 07 010 1303 11303 СЧ
// НПРИЧ
// COMMENT-SOURCE ekvvod.be:654 Э111
// COMMENT-SOURCE ekvvod.be:655 Регистры: М3
// COMMENT-SOURCE ekvvod.be:656 Вход: Э111Б
// COMMENT-SOURCE ekvvod.be:657 Выход: Э111Б, КОНЕЦ1
// PROVENANCE lst-code PROVED  OBJECT 3660037534101303
    emit_word(W_0252, f);
    // === SECTION: Э111Б ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST ekvvod.lst:706 N_GEN 0734 КОМАНДА 07 000 0036 10036 Э111Б
// ЗП РА
// GENERATED/FROM-LST ekvvod.lst:707 N_GEN 0735 КОМАНДА 00 010 0000 СЧ О22П16
// GENERATED/N2 R: +ДИСП70/О22П16=003125 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400003600103125
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST ekvvod.lst:708 N_GEN 0736 КОМАНДА 03 011 0027 И 23(М3)
// GENERATED/FROM-LST ekvvod.lst:709 N_GEN 0737 КОМАНДА 07 015 0036 10036 ИЛИ РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411002734150036
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST ekvvod.lst:710 N_GEN 0738 КОМАНДА 03 000 0027 ЗП 23(М3)
// GENERATED/FROM-LST ekvvod.lst:711 N_GEN 0739 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400002737000350
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST ekvvod.lst:721 N_GEN 0749 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST ekvvod.lst:722 N_GEN 0750 КОМАНДА 00 011 0146  И     Е13
// COMMENT-SOURCE ekvvod.be:666 ОПРЕДЕЛ.ФИЗИЧ.НОМ.МЛ  ,НОП
// COMMENT-SOURCE ekvvod.be:668 ДЕЛЬТА — определение физического номера МЛ/МД и
// позиции
// COMMENT-SOURCE ekvvod.be:669 Алгоритм: из слова состояния задачи (36(М3))
// извлекается
// COMMENT-SOURCE ekvvod.be:670 логический номер МД (М16), затем из ШЗНМБ —
// физический
// COMMENT-SOURCE ekvvod.be:671 номер блока. Если МЛ не заказана → НЕТ МЛ.
// Проверяется
// COMMENT-SOURCE ekvvod.be:672 архивность (АРХМЛ). Для МД читается ОБЩТОМ для
// получения
// COMMENT-SOURCE ekvvod.be:673 номера дорожки и куска.
// PROVENANCE lst-code PROVED  OBJECT 3400131100110146
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST ekvvod.lst:723 N_GEN 0751 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ekvvod.lst:724 N_GEN 0752 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011200400016
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST ekvvod.lst:725 N_GEN 0753 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:726 N_GEN 0754 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360114
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST ekvvod.lst:727 N_GEN 0755 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekvvod.lst:728 N_GEN 0756 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400014
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST ekvvod.lst:731 N_GEN 0757 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekvvod.lst:732 N_GEN 0758 КОМАНДА 00 040 0015 УИ М15
// NМД(МАТ):2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100400015
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST ekvvod.lst:733 N_GEN 0759 КОМАНДА 00 005 0000  ВЧ    П14
// GENERATED/FROM-LST ekvvod.lst:734 N_GEN 0760 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/П14=000372 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005037236700350
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST ekvvod.lst:735 N_GEN 0761 КОМАНДА 00 005 0156  ВЧ    Е5
// GENERATED/FROM-LST ekvvod.lst:736 N_GEN 0762 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005015636600350
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST ekvvod.lst:737 N_GEN 0763 КОМАНДА 03 010 0000 СЧ АРХМЛ(М3)
// GENERATED/FROM-LST ekvvod.lst:738 N_GEN 0764 КОМАНДА 14 011 0053 И
// Е48-24(М14)
// GENERATED/N2 L: +СОСТАВ/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410006560110053
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST ekvvod.lst:739 N_GEN 0765 КОМАНДА 07 27 00502 10502 ПЕ
// ДЛЯАРХ
// GENERATED/FROM-LST ekvvod.lst:740 N_GEN 0766 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670050216200000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST ekvvod.lst:741 N_GEN 0767 КОМАНДА 15 010 0000 СЧ
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST ekvvod.lst:742 N_GEN 0768 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410003570360110
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST ekvvod.lst:743 N_GEN 0769 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ekvvod.lst:744 N_GEN 0770 КОМАНДА 07 26 00512 10512 ПО НЕТ
// МЛ НЕ ЗАКАЗАНА
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043636600512
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST ekvvod.lst:745 N_GEN 0771 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST ekvvod.lst:746 N_GEN 0772 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004600110513
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST ekvvod.lst:747 N_GEN 0773 КОМАНДА 00 040 0016 УИ М16 N
// КУСКА В ОБЩТОМ
// GENERATED/FROM-LST ekvvod.lst:748 N_GEN 0774 КОМАНДА 07 010 0046 10046 СЧ R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001634100046
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST ekvvod.lst:749 N_GEN 0775 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST ekvvod.lst:750 N_GEN 0776 КОМАНДА 00 040 0015 УИ М15 N
// СЛОВА ОБЩТОМ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010200400015
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST ekvvod.lst:751 N_GEN 0777 КОМАНДА 03 045 0015 СЛИ М15(М3)
// GENERATED/FROM-LST ekvvod.lst:752 N_GEN 0778 КОМАНДА 03 010 0000 СЧ МДР(М3)
// GENERATED/N2 R: +СОСТАВ/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1445001514100101
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST ekvvod.lst:753 N_GEN 0779 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/FROM-LST ekvvod.lst:754 N_GEN 0780 КОМАНДА 07 000 0047 10047 ЗП R2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6011007334000047
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST ekvvod.lst:755 N_GEN 0781 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekvvod.lst:756 N_GEN 0782 КОМАНДА 15 010 0000 СЧ
// ОБЩТОМ(М15)
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200364100071
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST ekvvod.lst:757 N_GEN 0783 КОМАНДА 16 026 0000 СД
// КТОМ-1(М16)
// GENERATED/FROM-LST ekvvod.lst:758 N_GEN 0784 КОМАНДА 07 22 00472 10472 МОДА
// СД
// GENERATED/N2 L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7126345336200472
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST ekvvod.lst:759 N_GEN 0785 КОМАНДА 04 35 00000 ПИНО (М4)
// ЭЕСТ.СДВИГА
// GENERATED/FROM-LST ekvvod.lst:760 N_GEN 0786 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350000014000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST ekvvod.lst:761 N_GEN 0787 КОМАНДА 07 22 00433 10433 МОДА
// ДАЙБОБ
// GENERATED/FROM-LST ekvvod.lst:762 N_GEN 0788 КОМАНДА 05 34 00000 ПИО (М5)
// ДАТЬ БОБИНУ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620043327400000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST ekvvod.lst:763 N_GEN 0789 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST ekvvod.lst:764 N_GEN 0790 КОМАНДА 00 011 0000 И Е34П25
// GENERATED/N2 R: +ДИСП70/Е34П25=000517 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005600110517
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST ekvvod.lst:765 N_GEN 0791 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekvvod.lst:766 N_GEN 0792 КОМАНДА 07 010 0047 10047 СЧ R2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000034100047
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST ekvvod.lst:767 N_GEN 0793 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:768 N_GEN 0794 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660035000100000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST ekvvod.lst:769 N_GEN 0795 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г ДЕЛЬТА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700044202200000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST ekvvod.lst:771 N_GEN 0796 КОМАНДА 03 010 0000 О СЧ (М3)
// GENERATED/FROM-LST ekvvod.lst:778 N_GEN 0803 КОМАНДА 00 036 0114  СДА   64+12
// COMMENT-SOURCE ekvvod.be:724 О
// COMMENT-SOURCE ekvvod.be:725 Регистры: М3
// COMMENT-SOURCE ekvvod.be:726 Вход: НОРМА
// COMMENT-SOURCE ekvvod.be:727 Выход: Э105Г
// PROVENANCE lst-code PROVED  OBJECT 1410000000360114
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST ekvvod.lst:779 N_GEN 0804 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ekvvod.lst:780 N_GEN 0805 КОМАНДА 03 000 0010  ЗП    8(М3)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043614000010
    emit_word(W_0281, f);
    // === SECTION: НОРМА ===
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST ekvvod.lst:781 N_GEN 0806 КОМАНДА 00 010 0000 НОРМА СЧ
// П77777
// GENERATED/FROM-LST ekvvod.lst:782 N_GEN 0807 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016637000442
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST ekvvod.lst:783 N_GEN 0808 КОМАНДА 00 011 0000 ДАЙБОБ И П77
// GENERATED/FROM-LST ekvvod.lst:790 N_GEN 0815 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE ekvvod.be:736 ДАЙБОБ
// COMMENT-SOURCE ekvvod.be:737 Регистры: М3, М14, М15, М16
// COMMENT-SOURCE ekvvod.be:738 Вход: ДАЙБ, ДБО, СБР, Э105Г
// COMMENT-SOURCE ekvvod.be:739 Выход: О, ДБ МЛ, ПЕРЕВ(М15) ИЗ8 В 10, КОНЕЦ1
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400016
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST ekvvod.lst:791 N_GEN 0816 КОМАНДА 07 010 0047 10047 СЧ R2
// GENERATED/FROM-LST ekvvod.lst:792 N_GEN 0817 КОМАНДА 07 27 00430 10430 ПЕ О
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004736700430
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST ekvvod.lst:793 N_GEN 0818 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ekvvod.lst:796 N_GEN 0819 КОМАНДА 14 011 0073 И Е48-8(М14)
// GENERATED/N2 L: +СОСТАВ/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005060110073
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST ekvvod.lst:797 N_GEN 0820 КОМАНДА 07 26 00443 10443 ПО ДБ
// МЛ
// GENERATED/FROM-LST ekvvod.lst:798 N_GEN 0821 КОМАНДА 16 25 00070 СЛИА 56(М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660044372500070
    emit_word(W_0286, f);
    // === SECTION: ДАЙБ ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST ekvvod.lst:799 N_GEN 0822 КОМАНДА 16 010 0000 ДАЙБ СЧ
// ТЗНМЛ-24(М16)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010057302200000
    emit_word(W_0287, f);
    // === SECTION: ДБО ===
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST ekvvod.lst:801 N_GEN 0823 КОМАНДА 00 011 0000 ДБО И П7777
// GENERATED/FROM-LST ekvvod.lst:802 N_GEN 0824 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// ИЗ8 В 10
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023067104634
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST ekvvod.lst:803 N_GEN 0825 КОМАНДА 00 020 0000  СБР   МСК
// GENERATED/FROM-LST ekvvod.lst:804 N_GEN 0826 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/N2 L: +ДИСП70/МСК=002070 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020207000360140
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST ekvvod.lst:805 N_GEN 0827 КОМАНДА 03 000 0000 Э105Г ЗП
// (М3) НА СУММАТОР
// GENERATED/FROM-LST ekvvod.lst:811 N_GEN 0833 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// COMMENT-SOURCE ekvvod.be:754 Э105Г — запись результата в ячейку состояния
// задачи
// COMMENT-SOURCE ekvvod.be:755 Код операции в Э105Г определяет тип завершения:
// COMMENT-SOURCE ekvvod.be:756 0 = успешное завершение, иначе — код ошибки.
// COMMENT-SOURCE ekvvod.be:757 Записывает СМ в (М3) и переходит на КОНЕЦ1.
// PROVENANCE lst-code PROVED  OBJECT 1400000037000350
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST ekvvod.lst:812 N_GEN 0834 КОМАНДА 07 010 0046 10046 ДБ СЧ
// R1
// GENERATED/FROM-LST ekvvod.lst:819 N_GEN 0841 КОМАНДА 00 036 0077  СДА   64-1
// COMMENT-SOURCE ekvvod.be:762 ДБ
// COMMENT-SOURCE ekvvod.be:763 Регистры: М3, М4, М10, М12, М14, М15, М16
// COMMENT-SOURCE ekvvod.be:764 Вход: G10451
// COMMENT-SOURCE ekvvod.be:765 Выход: ДАЙБ, ТБУФ(М15), ФИЗОБМ
// PROVENANCE lst-code PROVED  OBJECT 3410004600360077
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST ekvvod.lst:820 N_GEN 0842 КОМАНДА 07 013 0046 10046 СЛЦ R1
// GENERATED/FROM-LST ekvvod.lst:821 N_GEN 0843 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413004600060000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST ekvvod.lst:822 N_GEN 0844 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ekvvod.lst:823 N_GEN 0845 КОМАНДА 03 010 0114 СЧ Е39(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000414100114
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST ekvvod.lst:824 N_GEN 0846 КОМАНДА 04 036 0100 СДА 64(М4)
// GENERATED/FROM-LST ekvvod.lst:825 N_GEN 0847 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2036010000110220
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST ekvvod.lst:826 N_GEN 0848 КОМАНДА 07 26 00437 10437 ПО
// ДАЙБ
// GENERATED/FROM-LST ekvvod.lst:827 N_GEN 0849 КОМАНДА 07 22 00460 10460 МОДА
// G10460
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660043736200460
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST ekvvod.lst:828 N_GEN 0850 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    emit_word(W_0296, f);
    // === SECTION: G10451 ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST ekvvod.lst:830 N_GEN 0851 КОМАНДА 00 036 0150 G10451 СДА
// 64+40
// GENERATED/FROM-LST ekvvod.lst:831 N_GEN 0852 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015000400014
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST ekvvod.lst:832 N_GEN 0853 КОМАНДА 16 044 0004 УИИ М4(М16)
// GENERATED/FROM-LST ekvvod.lst:833 N_GEN 0854 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000400100000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST ekvvod.lst:835 N_GEN 0855 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST ekvvod.lst:836 N_GEN 0856 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekvvod.lst:837 N_GEN 0857 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST ekvvod.lst:838 N_GEN 0858 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekvvod.lst:839 N_GEN 0859 КОМАНДА 07 015 1302 11302 ИЛИ
// ЗОН
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151302
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST ekvvod.lst:840 N_GEN 0860 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/FROM-LST ekvvod.lst:841 N_GEN 0861 КОМАНДА 07 000 1306 11306 ЗП КАТ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634001306
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST ekvvod.lst:842 N_GEN 0862 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST ekvvod.lst:843 N_GEN 0863 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5044001603005176
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST ekvvod.lst:844 N_GEN 0864 КОМАНДА 14 22 00000 G10460 МОДА
// (М14)
// GENERATED/FROM-LST ekvvod.lst:851 N_GEN 0871 КОМАНДА 04 22 00000  МОДА  (М4)
// COMMENT-SOURCE ekvvod.be:792 G10460
// COMMENT-SOURCE ekvvod.be:793 Регистры: М4, М10, М14, М15
// COMMENT-SOURCE ekvvod.be:794 Вход: G10460
// COMMENT-SOURCE ekvvod.be:795 Выход: ТБУФ(М15), ДБО
// PROVENANCE lst-code PROVED  OBJECT 6220000022200000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST ekvvod.lst:852 N_GEN 0872 КОМАНДА 10 110 7710 СЧ -56(М10)
// GENERATED/FROM-LST ekvvod.lst:853 N_GEN 0873 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4110771034000046
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST ekvvod.lst:854 N_GEN 0874 КОМАНДА 07 010 1306 11306 СЧ КАТ
// GENERATED/FROM-LST ekvvod.lst:855 N_GEN 0875 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410130667104516
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST ekvvod.lst:856 N_GEN 0876 КОМАНДА 07 010 0046 10046 СЧ R1
// GENERATED/FROM-LST ekvvod.lst:857 N_GEN 0877 КОМАНДА 07 30 00440 10440 ПБ ДБО
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004637000440
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST ekvvod.lst:858 N_GEN 0878 КОМАНДА 00 010 0162 Э106 СЧ Е1
// GENERATED/FROM-LST ekvvod.lst:867 N_GEN 0885 КОМАНДА 07 000 1311 11311 ЗП R
// COMMENT-SOURCE ekvvod.be:806 Э106
// COMMENT-SOURCE ekvvod.be:807 Регистры: М3, М4, М5, М6, М13
// COMMENT-SOURCE ekvvod.be:808 Вход: ВЫ
// COMMENT-SOURCE ekvvod.be:809 Выход: (М6), КОНЕЦ
// PROVENANCE lst-code PROVED  OBJECT 0010016234001311
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST ekvvod.lst:868 N_GEN 0886 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST ekvvod.lst:869 N_GEN 0887 КОМАНДА 07 22 00067 10067 МОДА
// КПР1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000036200067
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST ekvvod.lst:871 N_GEN 0888 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033100000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST ekvvod.lst:872 N_GEN 0889 КОМАНДА 05 045 0013 СЛИ М13(М5)
// GENERATED/FROM-LST ekvvod.lst:873 N_GEN 0890 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445001306200000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST ekvvod.lst:874 N_GEN 0891 КОМАНДА 13 010 0140 СЧ
// ФИОМК(М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410014002200000
    emit_word(W_0312, f);
    // === SECTION: ВЫ ===
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST ekvvod.lst:876 N_GEN 0892 КОМАНДА 03 000 0000 ВЫ ЗП (М3)
// GENERATED/FROM-LST ekvvod.lst:877 N_GEN 0893 КОМАНДА 07 30 00347 10347 ПБ
// КОНЕЦ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000037000347
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST ekvvod.lst:885 N_GEN 0901 КОМАНДА 07 010 0047 10047 СЧ R2
// GENERATED/FROM-LST ekvvod.lst:886 N_GEN 0902 КОМАНДА 07 27 00105 10105 ПЕ
// АВОС
// COMMENT-SOURCE ekvvod.be:822 СД — установка сдвига (дельты) для МД
// COMMENT-SOURCE ekvvod.be:823 Алгоритм: формирование маски сдвига из R2,
// запись в ОБЩТОМ.
// COMMENT-SOURCE ekvvod.be:824 Записывает дельту в таблицу общего тома (ОБЩТОМ)
// и
// COMMENT-SOURCE ekvvod.be:825 переходит на КОНЕЦ1.
// PROVENANCE lst-code PROVED  OBJECT 3410004736700105
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST ekvvod.lst:887 N_GEN 0903 КОМАНДА 00 010 0000 СЧ П1777
// ЗАНОС ДЕЛЬТЫ
// GENERATED/FROM-LST ekvvod.lst:888 N_GEN 0904 КОМАНДА 16 026 0000 СД
// КТОМЛ-1(М16)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023171263456
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST ekvvod.lst:889 N_GEN 0905 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST ekvvod.lst:890 N_GEN 0906 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007200120163
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST ekvvod.lst:891 N_GEN 0907 КОМАНДА 15 011 0000 И
// ОБЩТОМ(М15)
// GENERATED/FROM-LST ekvvod.lst:892 N_GEN 0908 КОМАНДА 15 000 0000 ЗП
// ОБЩТОМ(М15)
// GENERATED/N2 L: +СОСТАВ/ОБЩТОМ=000071 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411007164000071
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST ekvvod.lst:893 N_GEN 0909 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:894 N_GEN 0910 КОМАНДА 00 011 0000 И П1777
// ДЕЛЬТА
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110231
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST ekvvod.lst:895 N_GEN 0911 КОМАНДА 16 026 0000 СД
// КТОМЛ-1(М16)
// GENERATED/FROM-LST ekvvod.lst:896 N_GEN 0912 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7126345600360072
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST ekvvod.lst:897 N_GEN 0913 КОМАНДА 15 015 0000 ИЛИ
// ОБЩТОМ(М15)
// GENERATED/FROM-LST ekvvod.lst:898 N_GEN 0914 КОМАНДА 15 000 0000 ЗП
// ОБЩТОМ(М15)
// GENERATED/N2 L: +СОСТАВ/ОБЩТОМ=000071 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415007164000071
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST ekvvod.lst:899 N_GEN 0915 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700035002200000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST ekvvod.lst:901 N_GEN 0916 КОМАНДА 03 010 0000 ДЛЯАРХ СЧ
// (М3)
// GENERATED/FROM-LST ekvvod.lst:907 N_GEN 0922 КОМАНДА 03 000 0000 ЗП ИНФ(М3)
// GENERATED/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE ekvvod.be:844 ДЛЯАРХ — подготовка архивации МЛ
// COMMENT-SOURCE ekvvod.be:845 Алгоритм: установка признака архивации в ШЗНМБ,
// COMMENT-SOURCE ekvvod.be:846 запись события (СОБА40), обновление ИНФ задачи.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000014000115
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST ekvvod.lst:908 N_GEN 0923 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/FROM-LST ekvvod.lst:909 N_GEN 0924 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST ekvvod.lst:910 N_GEN 0925 КОМАНДА 03 010 0000 СЧ ШЗНМБ(М3)
// GENERATED/FROM-LST ekvvod.lst:911 N_GEN 0926 КОМАНДА 00 015 0000  ИЛИ   АХ
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +СОСТАВ/АХ=000104 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005100150104
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST ekvvod.lst:912 N_GEN 0927 КОМАНДА 03 000 0000 ЗП ШЗНМБ(М3)
// GENERATED/FROM-LST ekvvod.lst:913 N_GEN 0928 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005100103004
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST ekvvod.lst:914 N_GEN 0929 КОМАНДА 02 015 0102 ИЛИ
// Е48-1(М2)
// GENERATED/FROM-LST ekvvod.lst:915 N_GEN 0930 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/N2 R: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1015010200003004
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST ekvvod.lst:916 N_GEN 0931 КОМАНДА 03 010 0001  СЧ    1(М3)
// GENERATED/FROM-LST ekvvod.lst:917 N_GEN 0932 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/N2 R: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000100111415
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST ekvvod.lst:918 N_GEN 0933 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST ekvvod.lst:919 N_GEN 0934 КОМАНДА 03 000 0001  ЗП    1(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015714000001
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST ekvvod.lst:920 N_GEN 0935 КОМАНДА 07 30 00354 10354 ПБ П
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700035402200000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST ekvvod.lst:922 N_GEN 0936 КОМАНДА 07 22 00350 10350 НЕТ
// МОДА КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:931 N_GEN 0943 КОМАНДА 04 35 00000 ПИНО (М4)
// ДЕЛЬТУ НЕ ЗАНЕСЛИ
// COMMENT-SOURCE ekvvod.be:864 НЕТ
// COMMENT-SOURCE ekvvod.be:865 Регистры: М4
// COMMENT-SOURCE ekvvod.be:866 Вход: НЕТ
// COMMENT-SOURCE ekvvod.be:867 Выход: (М4) ДЕЛЬТУ НЕ ЗАНЕСЛИ, Э105Г
// PROVENANCE lst-code PROVED  OBJECT 3620035023500000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST ekvvod.lst:932 N_GEN 0944 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700044202200000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST ekvvod.lst:941 N_GEN 0952 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST ekvvod.lst:942 N_GEN 0953 КОМАНДА 12 24 00442 УИА
// Э105Г-ЭКВВОД(М12)
// COMMENT-SOURCE ekvvod.be:873 Э110 — поиск блока в таблице МД/МЛ
// COMMENT-SOURCE ekvvod.be:874 Алгоритм: поиск номера блока (R1) в таблице
// ТЗНМД или
// COMMENT-SOURCE ekvvod.be:875 ТЗНМЛ. Если найден — возврат через (М12). Если
// не найден
// COMMENT-SOURCE ekvvod.be:876 и есть ГОД — вызов G10451 для чтения с диска.
// PROVENANCE lst-code PROVED  OBJECT 3400004652400442
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST ekvvod.lst:943 N_GEN 0954 КОМАНДА 10 24 0000 УИА
// ТЗНМД(М10)
// GENERATED/FROM-LST ekvvod.lst:944 N_GEN 0955 КОМАНДА 00 011 0147  И     Е12
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240066300110147
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST ekvvod.lst:945 N_GEN 0956 КОМАНДА 07 26 00520 10520 ПО
// G10520
// GENERATED/FROM-LST ekvvod.lst:946 N_GEN 0957 КОМАНДА 07 010 0046 10046 СЧ R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660052034100046
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST ekvvod.lst:947 N_GEN 0958 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST ekvvod.lst:948 N_GEN 0959 КОМАНДА 07 26 00524 10524 ПО ОБЩ
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006335736600524
    emit_word(W_0335, f);
    // === SECTION: G10520 ===
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST ekvvod.lst:949 N_GEN 0960 КОМАНДА 10 24 0000 G10520 УИА
// ТЗНМЛ(М10)
// GENERATED/FROM-LST ekvvod.lst:950 N_GEN 0961 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240062300100221
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST ekvvod.lst:951 N_GEN 0962 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST ekvvod.lst:952 N_GEN 0963 КОМАНДА 07 26 00524 10524 ПО ОБЩ
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022036600524
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST ekvvod.lst:953 N_GEN 0964 КОМАНДА 07 22 00451 10451 МОДА
// G10451
// GENERATED/FROM-LST ekvvod.lst:954 N_GEN 0965 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620045153100000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST ekvvod.lst:955 N_GEN 0966 КОМАНДА 12 24 0000 УИА
// Е44Е43(М12) НЕЯСНО
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240047102200000
    emit_word(W_0339, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST ekvvod.lst:957 N_GEN 0967 КОМАНДА 00 24 00003 ОБЩ УИА 3
// GENERATED/FROM-LST ekvvod.lst:958 N_GEN 0968 КОМАНДА 07 045 0012 СЛИ М12(М7)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334450012
    emit_word(W_0340, f);
    // === SECTION: ОБЩ1 ===
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST ekvvod.lst:959 N_GEN 0969 КОМАНДА 10 010 0000 ОБЩ1 СЧ
// (М10)
// GENERATED/FROM-LST ekvvod.lst:960 N_GEN 0970 КОМАНДА 07 012 0046 10046 НТЖ R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000034120046
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST ekvvod.lst:961 N_GEN 0971 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST ekvvod.lst:962 N_GEN 0972 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023052600000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST ekvvod.lst:963 N_GEN 0973 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST ekvvod.lst:964 N_GEN 0974 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000162577777
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST ekvvod.lst:965 N_GEN 0975 КОМАНДА 07 22 00525 10525 МОДА
// ОБЩ1
// GENERATED/FROM-LST ekvvod.lst:966 N_GEN 0976 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620052563500000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST ekvvod.lst:967 N_GEN 0977 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST ekvvod.lst:976 N_GEN 0985 КОМАНДА 07 22 00547 10547 МОДА
// ПРОВАР
// GENERATED/FROM-LST ekvvod.lst:977 N_GEN 0986 КОМАНДА 15 31 00000  ПВ    (М15)
// COMMENT-SOURCE ekvvod.be:904 ,НОП
// COMMENT-SOURCE ekvvod.be:906 Э115 — обработка ENQ/DEQ (захват/освобождение
// ресурсов)
// COMMENT-SOURCE ekvvod.be:907 Алгоритм: проверка прав доступа (ПРОВАР), затем
// COMMENT-SOURCE ekvvod.be:908 захват ресурса через ENQ или освобождение через
// DEQ.
// COMMENT-SOURCE ekvvod.be:909 Управляет таблицей ЕNQМДС для отслеживания
// занятых МД.
// PROVENANCE lst-code PROVED  OBJECT 3620054767100000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST ekvvod.lst:978 N_GEN 0987 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST ekvvod.lst:979 N_GEN 0988 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400131100110147
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST ekvvod.lst:980 N_GEN 0989 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:981 N_GEN 0990 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660035034101311
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST ekvvod.lst:982 N_GEN 0991 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST ekvvod.lst:983 N_GEN 0992 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1 МЛ
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006335736700350
    emit_word(W_0349, f);
    // === SECTION: G10536 ===
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST ekvvod.lst:984 N_GEN 0993 КОМАНДА 00 24 00003 G10536 УИА
// ’3’
// GENERATED/FROM-LST ekvvod.lst:985 N_GEN 0994 КОМАНДА 15 24 77701 УИА -63(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000366477701
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST ekvvod.lst:986 N_GEN 0995 КОМАНДА 07 22 00545 10545 МОДА
// G10545
// GENERATED/FROM-LST ekvvod.lst:987 N_GEN 0996 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620054532400000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST ekvvod.lst:988 N_GEN 0997 КОМАНДА 07 22 00106 10106 МОДА
// G10106
// GENERATED/FROM-LST ekvvod.lst:991 N_GEN 0998 КОМАНДА 10 24 00000 УИА 0(М10)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010642400000
    emit_word(W_0352, f);
    // === SECTION: ПОИСК ===
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST ekvvod.lst:992 N_GEN 0999 КОМАНДА 07 010 1311 11311 ПОИСК
// СЧ R
// GENERATED/FROM-LST ekvvod.lst:993 N_GEN 1000 КОМАНДА 15 012 0000 НТЖ
// ТЗНМД+63(М15)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131164120762
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST ekvvod.lst:994 N_GEN 1001 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST ekvvod.lst:995 N_GEN 1002 КОМАНДА 06 26 00000  ПО    (М6)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023032600000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST ekvvod.lst:1003 N_GEN 1010 КОМАНДА 07 22 00541 10541 МОДА
// ПОИСК
// GENERATED/FROM-LST ekvvod.lst:1004 N_GEN 1011 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// COMMENT-SOURCE ekvvod.be:931 G10543
// COMMENT-SOURCE ekvvod.be:932 Регистры: М10, М15, М16
// COMMENT-SOURCE ekvvod.be:933 Вход: G10543
// COMMENT-SOURCE ekvvod.be:934 Выход: (М10)
// PROVENANCE lst-code PROVED  OBJECT 3620054167700000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST ekvvod.lst:1005 N_GEN 1012 КОМАНДА 16 044 0015 УИИ
// М15(М16)
// GENERATED/FROM-LST ekvvod.lst:1006 N_GEN 1013 КОМАНДА 10 30 00000 ПБ (М10)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001543000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST ekvvod.lst:1007 N_GEN 1014 КОМАНДА 15 044 0016 G10545 УИИ
// М16(М15)
// GENERATED/FROM-LST ekvvod.lst:1014 N_GEN 1021 КОМАНДА 06 25 00010 СЛИА 8(М6)
// COMMENT-SOURCE ekvvod.be:942 G10545
// COMMENT-SOURCE ekvvod.be:943 Регистры: М6, М10, М15, М16
// COMMENT-SOURCE ekvvod.be:944 Вход: G10545
// COMMENT-SOURCE ekvvod.be:945 Выход: G10543
// PROVENANCE lst-code PROVED  OBJECT 6444001632500010
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST ekvvod.lst:1015 N_GEN 1022 КОМАНДА 10 25 00447 СЛИА
// ’447’(М10)
// GENERATED/FROM-LST ekvvod.lst:1016 N_GEN 1023 КОМАНДА 07 30 00543 10543 ПБ
// G10543
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250044737000543
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST ekvvod.lst:1017 N_GEN 1024 КОМАНДА 03 010 0000 ПРОВАР СЧ
// (М3)
// GENERATED/FROM-LST ekvvod.lst:1024 N_GEN 1031 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE ekvvod.be:952 ПРОВАР
// COMMENT-SOURCE ekvvod.be:953 Регистры: М3, М12, М15
// COMMENT-SOURCE ekvvod.be:954 Вход: НЕПА
// COMMENT-SOURCE ekvvod.be:955 Выход: ДЛЯАРХ, ИЗ10В8, (М12)
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110516
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST ekvvod.lst:1025 N_GEN 1032 КОМАНДА 07 012 1270 11270 НТЖ
// ПРОАРХ
// GENERATED/FROM-LST ekvvod.lst:1026 N_GEN 1033 КОМАНДА 07 26 00502 10502 ПО
// ДЛЯАРХ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412127036600502
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST ekvvod.lst:1027 N_GEN 1034 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:1028 N_GEN 1035 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000001113433
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST ekvvod.lst:1029 N_GEN 1036 КОМАНДА 00 27 0000 ПЕ ИЗ10В8
// GENERATED/FROM-LST ekvvod.lst:1030 N_GEN 1037 КОМАНДА 07 22 00350 10350 МОДА
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270464436200350
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST ekvvod.lst:1031 N_GEN 1038 КОМАНДА 12 34 00000 ПИО (М12)
// GENERATED/FROM-LST ekvvod.lst:1032 N_GEN 1039 КОМАНДА 15 24 00005 УИА 5(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5340000066400005
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST ekvvod.lst:1040 N_GEN 1047 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:1041 N_GEN 1048 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// COMMENT-SOURCE ekvvod.be:966 ,НОП
// COMMENT-SOURCE ekvvod.be:968 НЕПА
// COMMENT-SOURCE ekvvod.be:969 Регистры: М15
// COMMENT-SOURCE ekvvod.be:970 Вход: НЕПА
// COMMENT-SOURCE ekvvod.be:971 Выход: Э105Г
// PROVENANCE lst-code PROVED  OBJECT 0042001537000442
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST ekvvod.lst:1042 N_GEN 1049 КОМАНДА 00 24 02003 НАШЛ УИА
// ’2003’
// GENERATED/FROM-LST ekvvod.lst:1048 N_GEN 1055 КОМАНДА 16 010 0000 СЧ
// ТЗНМД+63(М16)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
// COMMENT-SOURCE ekvvod.be:977 НАШЛ — обработка найденной МЛ в архиве
// COMMENT-SOURCE ekvvod.be:978 Алгоритм: проверка совпадения номеров блоков в
// ТЗНМД+63,
// COMMENT-SOURCE ekvvod.be:979 если совпало — МЛ уже в архиве. Иначе — захват
// через АРХЕNQ.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200370100762
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST ekvvod.lst:1049 N_GEN 1056 КОМАНДА 07 26 00536 10536 ПО
// G10536
// GENERATED/FROM-LST ekvvod.lst:1050 N_GEN 1057 КОМАНДА 15 012 0000 НТЖ
// ТЗНМД+63(М15)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660053664120762
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST ekvvod.lst:1051 N_GEN 1058 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1052 N_GEN 1059 КОМАНДА 07 27 00536 10536 ПЕ
// G10536
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700536
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST ekvvod.lst:1053 N_GEN 1060 КОМАНДА 16 010 0000 СЧ
// ТЗНМД+63(М16)
// GENERATED/FROM-LST ekvvod.lst:1056 N_GEN 1061 КОМАНДА 15 015 0000 ИЛИ
// ТЗНМД+63(М15)
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010076264150762
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST ekvvod.lst:1057 N_GEN 1062 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST ekvvod.lst:1058 N_GEN 1063 КОМАНДА 07 27 00621 10621 ПЕ С1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011336700621
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST ekvvod.lst:1059 N_GEN 1064 КОМАНДА 16 044 0015 УИИ
// М15(М16)
// GENERATED/FROM-LST ekvvod.lst:1060 N_GEN 1065 КОМАНДА 15 25 00077 СЛИА
// 63(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044001566500077
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST ekvvod.lst:1061 N_GEN 1066 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:1062 N_GEN 1067 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360105
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST ekvvod.lst:1063 N_GEN 1068 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekvvod.lst:1064 N_GEN 1069 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420015
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST ekvvod.lst:1065 N_GEN 1070 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST ekvvod.lst:1066 N_GEN 1071 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005434001311
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST ekvvod.lst:1067 N_GEN 1072 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:1068 N_GEN 1073 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500110515
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST ekvvod.lst:1069 N_GEN 1074 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST ekvvod.lst:1070 N_GEN 1075 КОМАНДА 07 22 00641 10641 МОДА
// ОСВ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000636200641
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST ekvvod.lst:1071 N_GEN 1076 КОМАНДА 17 35 00000 ПИНО (М17)
// GENERATED/FROM-LST ekvvod.lst:1072 N_GEN 1077 КОМАНДА 02 010 0102 СЧ
// Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7750000010100102
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST ekvvod.lst:1073 N_GEN 1078 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST ekvvod.lst:1074 N_GEN 1079 КОМАНДА 07 26 00574 10574 ПО
// АРХЕNQ
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014236600574
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST ekvvod.lst:1075 N_GEN 1080 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST ekvvod.lst:1076 N_GEN 1081 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014100150104
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST ekvvod.lst:1077 N_GEN 1082 КОМАНДА 15 011 0000 И
// ТЗНМД(М15)
// GENERATED/FROM-LST ekvvod.lst:1078 N_GEN 1083 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6411066336700350
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST ekvvod.lst:1086 N_GEN 1091 КОМАНДА 03 010 0000 СЧ
// ИЗАХВ(М3)
// GENERATED/FROM-LST ekvvod.lst:1087 N_GEN 1092 КОМАНДА 07 011 1271 11271 И
// Е27П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE ekvvod.be:1012 АРХЕNQ — захват МЛ для архивации
// COMMENT-SOURCE ekvvod.be:1013 Алгоритм: проверка ИЗАХВ (изъятие из архива),
// если
// COMMENT-SOURCE ekvvod.be:1014 совпадает с R — задача уже захватила эту МЛ.
// Иначе —
// COMMENT-SOURCE ekvvod.be:1015 аварийный выход (АВОС).
// PROVENANCE lst-reloc TESTED  OBJECT 1410003134111271
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST ekvvod.lst:1088 N_GEN 1093 КОМАНДА 07 26 00600 10600 ПО ЕQ
// GENERATED/FROM-LST ekvvod.lst:1089 N_GEN 1094 КОМАНДА 07 012 1311 11311 НТЖ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660060034121311
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST ekvvod.lst:1090 N_GEN 1095 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/FROM-LST ekvvod.lst:1091 N_GEN 1096 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110172
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST ekvvod.lst:1092 N_GEN 1097 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1093 N_GEN 1098 КОМАНДА 07 30 00105 10105 ПБ
// АВОС
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660035037000105
    emit_word(W_0383, f);
    // === SECTION: ЕQ ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST ekvvod.lst:1095 N_GEN 1100 КОМАНДА 16 010 0000 СЧ НЗ(М16)
// GENERATED/FROM-LST ekvvod.lst:1096 N_GEN 1101 КОМАНДА 07 26 00603 10603 ПО
// G10603
// GENERATED/N2 L: +ДИСКИ/НЗ=073472 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110347236600603
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST ekvvod.lst:1097 N_GEN 1102 КОМАНДА 06 010 0123 СЧ Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1098 N_GEN 1103 КОМАНДА 16 011 0000 И ОСУ(М16)
// GENERATED/N2 R: +ДИСКИ/ОСУ=073422 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010012371113422
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST ekvvod.lst:1099 N_GEN 1104 КОМАНДА 07 27 00617 10617 ПЕ ДР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670061702200000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST ekvvod.lst:1108 N_GEN 1112 КОМАНДА 16 010 0000 СЧ
// ШЗМД(М16)
// GENERATED/FROM-LST ekvvod.lst:1109 N_GEN 1113 КОМАНДА 16 015 0000 ИЛИ
// ЕNQМДС(М16)
// GENERATED/N2 L: +ДИСКИ/ШЗМД=073416 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 50000
// COMMENT-SOURCE ekvvod.be:1033 G10603
// COMMENT-SOURCE ekvvod.be:1034 Регистры: М3, М6, М16
// COMMENT-SOURCE ekvvod.be:1035 Вход: G10610, G10614
// COMMENT-SOURCE ekvvod.be:1036 Выход: ДР, G10610, G10614, ОСВУ(М6)
// PROVENANCE lst-reloc TESTED  OBJECT 7110341671153414
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST ekvvod.lst:1110 N_GEN 1114 КОМАНДА 06 011 0123 И Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1111 N_GEN 1115 КОМАНДА 07 27 00617 10617 ПЕ ДР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3011012336700617
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST ekvvod.lst:1112 N_GEN 1116 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekvvod.lst:1113 N_GEN 1117 КОМАНДА 16 010 0000 СЧ НЗ(М16)
// GENERATED/N2 R: +ДИСКИ/НЗ=073472 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000071103472
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST ekvvod.lst:1114 N_GEN 1118 КОМАНДА 07 26 00610 10610 ПО
// G10610
// GENERATED/FROM-LST ekvvod.lst:1115 N_GEN 1119 КОМАНДА 06 010 0123 СЧ Е32(М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660061030100123
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST ekvvod.lst:1116 N_GEN 1120 КОМАНДА 16 015 0000 ИЛИ
// ЗУС(М16)
// GENERATED/FROM-LST ekvvod.lst:1117 N_GEN 1121 КОМАНДА 16 000 0000 ЗП ЗУС(М16)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 +extra 50000
// GENERATED/N2 R: +ДИСКИ/ЗУС=073420 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7115342071003420
    emit_word(W_0391, f);
    // === SECTION: G10610 ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST ekvvod.lst:1118 N_GEN 1122 КОМАНДА 06 010 0123 G10610 СЧ
// Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1121 N_GEN 1123 КОМАНДА 16 015 0000 ИЛИ
// ЕNQМДС(М16)
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010012371153414
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST ekvvod.lst:1122 N_GEN 1124 КОМАНДА 16 000 0000 ЗП
// ЕNQМДС(М16)
// GENERATED/FROM-LST ekvvod.lst:1123 N_GEN 1125 КОМАНДА 16 25 00003 СЛИА 3(М16)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7100341472500003
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST ekvvod.lst:1124 N_GEN 1126 КОМАНДА 16 010 0000 СЧ
// П3700(М16)
// GENERATED/FROM-LST ekvvod.lst:1125 N_GEN 1127 КОМАНДА 07 26 00614 10614 ПО
// G10614
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736600614
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST ekvvod.lst:1126 N_GEN 1128 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST ekvvod.lst:1127 N_GEN 1129 КОМАНДА 06 31 0000 ПВ ОСВУ(М6)
// GENERATED/N2 R: +ХЛАМ/ОСВУ=066722 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000033166722
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST ekvvod.lst:1135 N_GEN 1137 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST ekvvod.lst:1136 N_GEN 1138 КОМАНДА 00 015 0130  ИЛИ   Е27
// COMMENT-SOURCE ekvvod.be:1058 G10614
// COMMENT-SOURCE ekvvod.be:1059 Регистры: М3
// COMMENT-SOURCE ekvvod.be:1060 Вход: НС
// COMMENT-SOURCE ekvvod.be:1061 Выход: КОНЕЦ1
// PROVENANCE lst-code PROVED  OBJECT 3410131100150130
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST ekvvod.lst:1137 N_GEN 1139 КОМАНДА 03 015 0000 ИЛИ
// ИЗАХВ(М3)
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415003102200000
    emit_word(W_0397, f);
    // === SECTION: НС ===
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST ekvvod.lst:1139 N_GEN 1140 КОМАНДА 03 000 0000 НС ЗП
// ИЗАХВ(М3)
// GENERATED/FROM-LST ekvvod.lst:1140 N_GEN 1141 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400003137000350
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST ekvvod.lst:1141 N_GEN 1142 КОМАНДА 16 010 0000 ДР СЧ
// ЕNQМДС(М16)
// GENERATED/FROM-LST ekvvod.lst:1148 N_GEN 1149 КОМАНДА 06 011 0123 И Е32(М6)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// COMMENT-SOURCE ekvvod.be:1070 ДР
// COMMENT-SOURCE ekvvod.be:1071 Регистры: М2, М3, М6, М15, М16
// COMMENT-SOURCE ekvvod.be:1072 Вход: С1, С3
// COMMENT-SOURCE ekvvod.be:1073 Выход: Е, КОН1
// PROVENANCE lst-reloc TESTED  OBJECT 7110341430110123
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST ekvvod.lst:1149 N_GEN 1150 КОМАНДА 07 27 00627 10627 ПЕ Е
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670062702200000
    emit_word(W_0400, f);
    // === SECTION: С1 ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST ekvvod.lst:1151 N_GEN 1151 КОМАНДА 15 24 00550 С1 УИА
// ’550’(М15)
// GENERATED/FROM-LST ekvvod.lst:1152 N_GEN 1152 КОМАНДА 02 010 0102 СЧ
// Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640055010100102
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST ekvvod.lst:1153 N_GEN 1153 КОМАНДА 00 015 0000 ИЛИ ШКЗАКЗ
// GENERATED/FROM-LST ekvvod.lst:1154 N_GEN 1154 КОМАНДА 00 000 0000 ЗП ШКЗАКЗ
// GENERATED/N2 L: +ДИСП70/ШКЗАКЗ=000443 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015044300000443
    emit_word(W_0402, f);
    // === SECTION: С3 ===
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST ekvvod.lst:1155 N_GEN 1155 КОМАНДА 03 010 0005 С3 СЧ 5(М3)
// GENERATED/FROM-LST ekvvod.lst:1156 N_GEN 1156 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000500111414
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST ekvvod.lst:1157 N_GEN 1157 КОМАНДА 00 015 0000 ИЛИ МИ2013
// GENERATED/FROM-LST ekvvod.lst:1158 N_GEN 1158 КОМАНДА 03 000 0005 ЗП 5(М3)
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015043714000005
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST ekvvod.lst:1159 N_GEN 1159 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekvvod.lst:1160 N_GEN 1160 КОМАНДА 03 000 0003 ЗП 3(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514000003
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST ekvvod.lst:1161 N_GEN 1161 КОМАНДА 07 30 00357 10357 ПБ
// КОН1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700035702200000
    emit_word(W_0406, f);
    // === SECTION: Е ===
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST ekvvod.lst:1163 N_GEN 1162 КОМАНДА 07 22 00621 10621 Е
// МОДА С1
// GENERATED/FROM-LST ekvvod.lst:1164 N_GEN 1163 КОМАНДА 13 35 00000 ПИНО (М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620062157500000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST ekvvod.lst:1165 N_GEN 1164 КОМАНДА 13 24 0000 УИА
// -МЧПЗ(М13)
// GENERATED/FROM-LST ekvvod.lst:1166 N_GEN 1165 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647772202400003
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST ekvvod.lst:1167 N_GEN 1166 КОМАНДА 00 010 0000 ЯЯ СЧ ШКРЗ
// GENERATED/FROM-LST ekvvod.lst:1174 N_GEN 1173 КОМАНДА 13+011 0175 И
// Е48+МЧПЗ+НПЗ(М13)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// COMMENT-SOURCE ekvvod.be:1094 ЯЯ
// COMMENT-SOURCE ekvvod.be:1095 Регистры: М13
// COMMENT-SOURCE ekvvod.be:1096 Вход: ЯЯ
// COMMENT-SOURCE ekvvod.be:1097 Выход: Я, Э105Г
// PROVENANCE lst-reloc TESTED  OBJECT 0110210354110161
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST ekvvod.lst:1175 N_GEN 1174 КОМАНДА 07 26 00637 10637 ПО Я
// GENERATED/FROM-LST ekvvod.lst:1176 N_GEN 1175 КОМАНДА 13+23 0175 МОД
// ТУСП+МЧПЗ+НПЗ(М13)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660063756302301
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST ekvvod.lst:1177 N_GEN 1176 КОМАНДА 00 010 0000 СЧ ИЗАХВ
// GENERATED/FROM-LST ekvvod.lst:1178 N_GEN 1177 КОМАНДА 07 011 1271 11271 И
// Е27П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003134111271
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST ekvvod.lst:1179 N_GEN 1178 КОМАНДА 07 012 1311 11311 НТЖ R
// GENERATED/FROM-LST ekvvod.lst:1180 N_GEN 1179 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412131100120130
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST ekvvod.lst:1181 N_GEN 1180 КОМАНДА 07 27 00637 10637 ПЕ Я
// GENERATED/FROM-LST ekvvod.lst:1182 N_GEN 1181 КОМАНДА 13 25 0000 СЛИА
// ЧПЗ(М13)
// GENERATED/N2 R: +ДИСП70/ЧПЗ=000057 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670063756500057
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST ekvvod.lst:1183 N_GEN 1182 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST ekvvod.lst:1186 N_GEN 1183 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001337000442
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST ekvvod.lst:1187 N_GEN 1184 КОМАНДА 07 22 00631 10631 Я
// МОДА ЯЯ
// GENERATED/FROM-LST ekvvod.lst:1194 N_GEN 1191 КОМАНДА 13 37 00000 ЦИКЛ (М13)
// COMMENT-SOURCE ekvvod.be:1112 Я
// COMMENT-SOURCE ekvvod.be:1113 Регистры: М13
// COMMENT-SOURCE ekvvod.be:1114 Вход: Я
// COMMENT-SOURCE ekvvod.be:1115 Выход: Э105Г
// PROVENANCE lst-code PROVED  OBJECT 3620063157700000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST ekvvod.lst:1195 N_GEN 1192 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST ekvvod.lst:1196 N_GEN 1193 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010017237000442
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST ekvvod.lst:1197 N_GEN 1194 КОМАНДА 07 22 00651 10651 ОСВ
// МОДА С2
// GENERATED/FROM-LST ekvvod.lst:1204 N_GEN 1201 КОМАНДА 13 35 00000 ПИНО (М13)
// COMMENT-SOURCE ekvvod.be:1122 ОСВ
// COMMENT-SOURCE ekvvod.be:1123 Регистры: М3, М13
// COMMENT-SOURCE ekvvod.be:1124 Вход: С2, НЕПА1
// COMMENT-SOURCE ekvvod.be:1125 Выход: (М13), КОНЕЦ1
// PROVENANCE lst-code PROVED  OBJECT 3620065157500000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST ekvvod.lst:1205 N_GEN 1202 КОМАНДА 03 23 00011 МОД 9(М3)
// GENERATED/FROM-LST ekvvod.lst:1206 N_GEN 1203 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630001156400000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST ekvvod.lst:1207 N_GEN 1204 КОМАНДА 00 010 0000 СЧ ОСПОД
// GENERATED/FROM-LST ekvvod.lst:1208 N_GEN 1205 КОМАНДА 13 011 0102 И
// Е48-1(М13)
// GENERATED/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010135754110102
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST ekvvod.lst:1209 N_GEN 1206 КОМАНДА 00 011 0000  И     ШКРЗ
// GENERATED/FROM-LST ekvvod.lst:1210 N_GEN 1207 КОМАНДА 03 011 0113 И Е40(М3)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111210314110113
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST ekvvod.lst:1211 N_GEN 1208 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1212 N_GEN 1209 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660035000420013
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST ekvvod.lst:1213 N_GEN 1210 КОМАНДА 07 26 00350 10350 ПО
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1214 N_GEN 1211 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660035000060531
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST ekvvod.lst:1215 N_GEN 1212 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1216 N_GEN 1213 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670035056302222
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST ekvvod.lst:1217 N_GEN 1214 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000002200000
    emit_word(W_0424, f);
    // === SECTION: С2 ===
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST ekvvod.lst:1219 N_GEN 1215 КОМАНДА 03 010 0000 С2 СЧ
// ИЗАХВ(М3)
// GENERATED/FROM-LST ekvvod.lst:1220 N_GEN 1216 КОМАНДА 07 011 1271 11271 И
// Е27П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410003134111271
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST ekvvod.lst:1221 N_GEN 1217 КОМАНДА 07 012 1311 11311 НТЖ R
// GENERATED/FROM-LST ekvvod.lst:1222 N_GEN 1218 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412131100120130
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST ekvvod.lst:1230 N_GEN 1226 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1231 N_GEN 1227 КОМАНДА 16 010 0000 СЧ НЗ(М16)
// GENERATED/N2 R: +ДИСКИ/НЗ=073472 +extra 00000
// COMMENT-SOURCE ekvvod.be:1147 НЕПА1
// COMMENT-SOURCE ekvvod.be:1148 Регистры: М6, М16
// COMMENT-SOURCE ekvvod.be:1149 Вход: G10660
// COMMENT-SOURCE ekvvod.be:1150 Выход: КОНЕЦ1, G10660, С1
// PROVENANCE lst-reloc TESTED  OBJECT 3670035071103472
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST ekvvod.lst:1232 N_GEN 1228 КОМАНДА 07 26 00660 10660 ПО
// G10660
// GENERATED/FROM-LST ekvvod.lst:1233 N_GEN 1229 КОМАНДА 16 010 0000 СЧ
// ШЗМД(М16)
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660066071103416
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST ekvvod.lst:1234 N_GEN 1230 КОМАНДА 06 011 0123 И Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1235 N_GEN 1231 КОМАНДА 07 27 00660 10660 ПЕ
// G10660
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3011012336700660
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST ekvvod.lst:1236 N_GEN 1232 КОМАНДА 16 010 0000 СЧ ЗУС(М16)
// GENERATED/FROM-LST ekvvod.lst:1237 N_GEN 1233 КОМАНДА 06 011 0123 И Е32(М6)
// GENERATED/N2 L: +ДИСКИ/ЗУС=073420 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110342030110123
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST ekvvod.lst:1238 N_GEN 1234 КОМАНДА 07 27 00621 10621 ПЕ С1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670062102200000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST ekvvod.lst:1247 N_GEN 1242 КОМАНДА 03 010 0000 СЧ
// ИЗАХВ(М3)
// GENERATED/FROM-LST ekvvod.lst:1248 N_GEN 1243 КОМАНДА 07 015 1271 11271 ИЛИ
// Е27П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// COMMENT-SOURCE ekvvod.be:1163 G10660
// COMMENT-SOURCE ekvvod.be:1164 Регистры: М3, М6, М15, М16
// COMMENT-SOURCE ekvvod.be:1165 Вход: G10660
// COMMENT-SOURCE ekvvod.be:1166 Выход: КОНЕЦ1, ОСВКМД(М6), ВШГП(М15)
// PROVENANCE lst-reloc TESTED  OBJECT 1410003134151271
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST ekvvod.lst:1251 N_GEN 1244 КОМАНДА 07 012 1271 11271 НТЖ
// Е27П21
// GENERATED/FROM-LST ekvvod.lst:1252 N_GEN 1245 КОМАНДА 03 000 0000 ЗП
// ИЗАХВ(М3)
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412127114000031
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST ekvvod.lst:1253 N_GEN 1246 КОМАНДА 16 010 0000 СЧ
// ЕNQМДС(М16)
// GENERATED/FROM-LST ekvvod.lst:1254 N_GEN 1247 КОМАНДА 06 015 0123 ИЛИ Е32(М6)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110341430150123
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST ekvvod.lst:1255 N_GEN 1248 КОМАНДА 06 012 0123 НТЖ Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1256 N_GEN 1249 КОМАНДА 16 000 0000 ЗП
// ЕNQМДС(М16)
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012012371003414
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST ekvvod.lst:1257 N_GEN 1250 КОМАНДА 16 010 0000 СЧ
// ШЗМД(М16)
// GENERATED/FROM-LST ekvvod.lst:1258 N_GEN 1251 КОМАНДА 06 011 0123 И Е32(М6)
// GENERATED/N2 L: +ДИСКИ/ШЗМД=073416 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110341630110123
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST ekvvod.lst:1259 N_GEN 1252 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/FROM-LST ekvvod.lst:1260 N_GEN 1253 КОМАНДА 16 25 00003 СЛИА 3(М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670035072500003
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST ekvvod.lst:1261 N_GEN 1254 КОМАНДА 06 010 0123 СЧ Е32(М6)
// GENERATED/FROM-LST ekvvod.lst:1262 N_GEN 1255 КОМАНДА 06 31 0000 ПВ
// ОСВКМД(М6)
// GENERATED/N2 R: +ДИСКИ/ОСВКМД=074120 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010012333174120
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST ekvvod.lst:1263 N_GEN 1256 КОМАНДА 16 010 0000 СЧ
// П3700(М16)
// GENERATED/FROM-LST ekvvod.lst:1264 N_GEN 1257 КОМАНДА 07 27 00350 10350 ПЕ
// КОНЕЦ1
// GENERATED/N2 L: +ДИСКИ/П3700=073467 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7110346736700350
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST ekvvod.lst:1265 N_GEN 1258 КОМАНДА 00 010 0000 СЧ ШКЗАКЗ
// GENERATED/FROM-LST ekvvod.lst:1266 N_GEN 1259 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 L: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044367117762
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST ekvvod.lst:1267 N_GEN 1260 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekvvod.lst:1268 N_GEN 1261 КОМАНДА 00 000 0000 ЗП ШКЗАКЗ
// GENERATED/N2 R: +ДИСП70/ШКЗАКЗ=000443 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000000443
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST ekvvod.lst:1269 N_GEN 1262 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700035002200000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST ekvvod.lst:1278 N_GEN 1270 КОМАНДА 07 22 00102 10102 МОДА
// АВОС1
// GENERATED/FROM-LST ekvvod.lst:1279 N_GEN 1271 КОМАНДА 16 24 00000 УИА (М16)
// COMMENT-SOURCE ekvvod.be:1191 БРУКС — сброс признаков задачи при аварийном
// завершении
// COMMENT-SOURCE ekvvod.be:1192 Алгоритм: обход таблицы ТУСП для сброса
// признака ПОДЧ
// COMMENT-SOURCE ekvvod.be:1193 у всех подчинённых задач. Установка ШКОК
// (шприфт окончания).
// COMMENT-SOURCE ekvvod.be:1194 Сброс АВОСТ (признак аварии).
// PROVENANCE lst-code PROVED  OBJECT 3620010272400000
    emit_word(W_0443, f);
    // === SECTION: БРУК ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST ekvvod.lst:1280 N_GEN 1272 КОМАНДА 15 24 0000 БРУК УИА
// -МЧПЗ(М15)
// GENERATED/FROM-LST ekvvod.lst:1281 N_GEN 1273 КОМАНДА 02 010 0102 СЧ
// Е48-1(М2)
// GENERATED/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647772210100102
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST ekvvod.lst:1282 N_GEN 1274 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST ekvvod.lst:1283 N_GEN 1275 КОМАНДА 07 000 0043 10043 ЗП РР
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016334000043
    emit_word(W_0445, f);
    // === SECTION: МО ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST ekvvod.lst:1284 N_GEN 1276 КОМАНДА 07 010 0043 10043 МО СЧ
// РР
// GENERATED/FROM-LST ekvvod.lst:1285 N_GEN 1277 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004302402003
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST ekvvod.lst:1286 N_GEN 1278 КОМАНДА 15 23 0000 МОД
// ТУСП+МЧПЗ(М15)
// GENERATED/FROM-LST ekvvod.lst:1287 N_GEN 1279 КОМАНДА 00 011 0000  И     ПОДЧ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630230100110113
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST ekvvod.lst:1288 N_GEN 1280 КОМАНДА 15 23 0000 МОД
// ТУСП+МЧПЗ(М15)
// GENERATED/FROM-LST ekvvod.lst:1289 N_GEN 1281 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6630230100000113
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST ekvvod.lst:1290 N_GEN 1282 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekvvod.lst:1291 N_GEN 1283 КОМАНДА 07 22 00676 10676 МОДА
// МО
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336200676
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST ekvvod.lst:1292 N_GEN 1284 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST ekvvod.lst:1293 N_GEN 1285 КОМАНДА 02 010 0102 СЧ
// Е48-1(М2)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000010100102
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST ekvvod.lst:1294 N_GEN 1286 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST ekvvod.lst:1295 N_GEN 1287 КОМАНДА 00 015 0000  ИЛИ   ШКОК
// GENERATED/N2 R: +ДИСП70/ШКОК=000233 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300150233
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST ekvvod.lst:1296 N_GEN 1288 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST ekvvod.lst:1297 N_GEN 1289 КОМАНДА 03 010 0000 СЧ
// АВОСТ(М3)
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023314100104
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST ekvvod.lst:1298 N_GEN 1290 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST ekvvod.lst:1299 N_GEN 1291 КОМАНДА 03 000 0000 ЗП
// АВОСТ(М3)
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141414000104
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST ekvvod.lst:1300 N_GEN 1292 КОМАНДА 16 30 00000 ПБ (М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST ekvvod.lst:1302 N_GEN 1293 КОМАНДА 00 036 0144 Э131 СДА
// 64+36
// GENERATED/FROM-LST ekvvod.lst:1309 N_GEN 1300 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE ekvvod.be:1221 Э131 — обработка экстракода 131 (чтение/запись
// зоны МД)
// COMMENT-SOURCE ekvvod.be:1222 Алгоритм: извлечение номера МД из младших
// разрядов СМ,
// COMMENT-SOURCE ekvvod.be:1223 проверка заказанности МД (ШЗНМБ), проверка
// архивности
// COMMENT-SOURCE ekvvod.be:1224 (АРХМЛ). Если всё ОК — вызов G10737 для
// физического I/O.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014400120172
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST ekvvod.lst:1310 N_GEN 1301 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekvvod.lst:1311 N_GEN 1302 КОМАНДА 15 24 00004 УИА 4(М15)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017266400004
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST ekvvod.lst:1312 N_GEN 1303 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST ekvvod.lst:1313 N_GEN 1304 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670055414100000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST ekvvod.lst:1316 N_GEN 1305 КОМАНДА 00 036 0152 СДА 64+42
// GENERATED/FROM-LST ekvvod.lst:1317 N_GEN 1306 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015234001311
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST ekvvod.lst:1318 N_GEN 1307 КОМАНДА 15 24 00006 УИА 6(М15)
// GENERATED/FROM-LST ekvvod.lst:1319 N_GEN 1308 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000600050526
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST ekvvod.lst:1320 N_GEN 1309 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST ekvvod.lst:1321 N_GEN 1310 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670055400060515
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST ekvvod.lst:1322 N_GEN 1311 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST ekvvod.lst:1323 N_GEN 1312 КОМАНДА 15 24 00005 УИА 5(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670055466400005
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST ekvvod.lst:1324 N_GEN 1313 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:1325 N_GEN 1314 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110142
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST ekvvod.lst:1326 N_GEN 1315 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST ekvvod.lst:1327 N_GEN 1316 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011100400010
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST ekvvod.lst:1328 N_GEN 1317 КОМАНДА 12 24 00001 УИА 1(М12)
// GENERATED/FROM-LST ekvvod.lst:1329 N_GEN 1318 КОМАНДА 07 22 00547 10547 МОДА
// ПРОВАР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000136200547
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST ekvvod.lst:1331 N_GEN 1319 КОМАНДА 15 31 00000 ПВ (М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST ekvvod.lst:1339 N_GEN 1327 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekvvod.lst:1340 N_GEN 1328 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE ekvvod.be:1248 ВЭ131
// COMMENT-SOURCE ekvvod.be:1249 Регистры: М3, М4, М12, М13, М15, М17
// COMMENT-SOURCE ekvvod.be:1250 Вход: G10737
// COMMENT-SOURCE ekvvod.be:1251 Выход: НЕПА
// PROVENANCE lst-code PROVED  OBJECT 1400000002400003
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST ekvvod.lst:1341 N_GEN 1329 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST ekvvod.lst:1342 N_GEN 1330 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410131100360101
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST ekvvod.lst:1343 N_GEN 1331 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ekvvod.lst:1344 N_GEN 1332 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000434101311
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST ekvvod.lst:1345 N_GEN 1333 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ekvvod.lst:1346 N_GEN 1334 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200360076
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST ekvvod.lst:1347 N_GEN 1335 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ekvvod.lst:1348 N_GEN 1336 КОМАНДА 00 012 0000 НТЖ П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001700120166
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST ekvvod.lst:1349 N_GEN 1337 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ekvvod.lst:1350 N_GEN 1338 КОМАНДА 07 010 1311 11311 СЧ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001234101311
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST ekvvod.lst:1351 N_GEN 1339 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ekvvod.lst:1352 N_GEN 1340 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200120162
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST ekvvod.lst:1353 N_GEN 1341 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST ekvvod.lst:1354 N_GEN 1342 КОМАНДА 03 045 0004 СЛИ М4(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001314450004
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST ekvvod.lst:1355 N_GEN 1343 КОМАНДА 04 010 0000 СЧ
// ШЗНМБ-12(М4)
// GENERATED/FROM-LST ekvvod.lst:1356 N_GEN 1344 КОМАНДА 17 036 0110 СДА
// 64+8(М17)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010003574360110
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST ekvvod.lst:1357 N_GEN 1345 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ekvvod.lst:1358 N_GEN 1346 КОМАНДА 15 24 00003 УИА 3(М15)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043666400003
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST ekvvod.lst:1359 N_GEN 1347 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST ekvvod.lst:1360 N_GEN 1348 КОМАНДА 07 23 01311 11311 МОД R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670055436301311
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST ekvvod.lst:1361 N_GEN 1349 КОМАНДА 00 010 0053 СЧ Е48-24
// GENERATED/FROM-LST ekvvod.lst:1362 N_GEN 1350 КОМАНДА 03 011 0000 И АРХМЛ(М3)
// GENERATED/N2 R: +СОСТАВ/АРХМЛ=000065 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010005314110065
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST ekvvod.lst:1363 N_GEN 1351 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670055402200000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST ekvvod.lst:1372 N_GEN 1359 КОМАНДА 06 24 77641 УИА -95(М6)
// GENERATED/FROM-LST ekvvod.lst:1373 N_GEN 1360 КОМАНДА 00 24 00003  УИА   ’3’
// COMMENT-SOURCE ekvvod.be:1280 G10737
// COMMENT-SOURCE ekvvod.be:1281 Регистры: М3, М6, М14, М15, М16
// COMMENT-SOURCE ekvvod.be:1282 Вход: ПП1, G10750, G10762, G10766
// COMMENT-SOURCE ekvvod.be:1283 Выход: ПС, НЕПА, ТБУФ(М15), ЕNQ(М15),
// ФИЗОБМ(М16), (М6)
// PROVENANCE lst-code PROVED  OBJECT 3247764102400003
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST ekvvod.lst:1374 N_GEN 1361 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000102200000
    emit_word(W_0480, f);
    // === SECTION: ПП1 ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST ekvvod.lst:1376 N_GEN 1362 КОМАНДА 06 010 0000 ПП1 СЧ
// ТЗНМЛ+95(М6)
// GENERATED/FROM-LST ekvvod.lst:1377 N_GEN 1363 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010076214120000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST ekvvod.lst:1378 N_GEN 1364 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1381 N_GEN 1365 КОМАНДА 07 26 00777 10777 ПО ПС
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036600777
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST ekvvod.lst:1382 N_GEN 1366 КОМАНДА 07 22 00741 10741 МОДА
// ПП1
// GENERATED/FROM-LST ekvvod.lst:1383 N_GEN 1367 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620074133700000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST ekvvod.lst:1384 N_GEN 1368 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:1385 N_GEN 1369 КОМАНДА 00 011 0000 И П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110230
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST ekvvod.lst:1386 N_GEN 1370 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST ekvvod.lst:1387 N_GEN 1371 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006335736700554
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST ekvvod.lst:1388 N_GEN 1372 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ekvvod.lst:1389 N_GEN 1373 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST ekvvod.lst:1390 N_GEN 1374 КОМАНДА 07 26 00554 10554 ПО
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660055402200000
    emit_word(W_0487, f);
    // === SECTION: G10750 ===
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST ekvvod.lst:1392 N_GEN 1375 КОМАНДА 00 010 0000  G10750 СЧ
// GENERATED/FROM-LST ekvvod.lst:1393 N_GEN 1376 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST ekvvod.lst:1394 N_GEN 1377 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekvvod.lst:1395 N_GEN 1378 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST ekvvod.lst:1396 N_GEN 1379 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ekvvod.lst:1397 N_GEN 1380 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400360076
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST ekvvod.lst:1398 N_GEN 1381 КОМАНДА 07 015 1272 11272 ИЛИ
// D11272
// GENERATED/FROM-LST ekvvod.lst:1399 N_GEN 1382 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415127200130606
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST ekvvod.lst:1400 N_GEN 1383 КОМАНДА 07 000 1273 11273 ЗП
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1401 N_GEN 1384 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400127367175105
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST ekvvod.lst:1402 N_GEN 1385 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1403 N_GEN 1386 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127373105176
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST ekvvod.lst:1404 N_GEN 1387 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekvvod.lst:1405 N_GEN 1388 КОМАНДА 07 22 01034 11034 МОДА
// G11034
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336201034
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST ekvvod.lst:1406 N_GEN 1389 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST ekvvod.lst:1407 N_GEN 1390 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3350000000100221
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST ekvvod.lst:1408 N_GEN 1391 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST ekvvod.lst:1409 N_GEN 1392 КОМАНДА 00 036 0150 СДА 64+40
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022000360150
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST ekvvod.lst:1410 N_GEN 1393 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekvvod.lst:1411 N_GEN 1394 КОМАНДА 14 044 0006 УИИ М6(М14)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001660440006
    emit_word(W_0497, f);
    // === SECTION: G10762 ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST ekvvod.lst:1412 N_GEN 1395 КОМАНДА 06 010 0000 G10762 СЧ
// (М6)
// GENERATED/FROM-LST ekvvod.lst:1413 N_GEN 1396 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000014120000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST ekvvod.lst:1414 N_GEN 1397 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1415 N_GEN 1398 КОМАНДА 07 26 00771 10771 ПО
// ПС1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036600771
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST ekvvod.lst:1416 N_GEN 1399 КОМАНДА 16 25 77777 СЛИА
// -1(М16)
// GENERATED/FROM-LST ekvvod.lst:1417 N_GEN 1400 КОМАНДА 06 25 00001 СЛИА 1(М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777732500001
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST ekvvod.lst:1418 N_GEN 1401 КОМАНДА 07 22 00762 10762 МОДА
// G10762
// GENERATED/FROM-LST ekvvod.lst:1419 N_GEN 1402 КОМАНДА 16 35 00000 ПИНО (М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620076273500000
    emit_word(W_0501, f);
    // === SECTION: G10766 ===
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST ekvvod.lst:1420 N_GEN 1403 КОМАНДА 07 010 1273 11273
// G10766 СЧ РАБАД
// GENERATED/FROM-LST ekvvod.lst:1421 N_GEN 1404 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367104516
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST ekvvod.lst:1422 N_GEN 1405 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1423 N_GEN 1406 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367175150
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST ekvvod.lst:1424 N_GEN 1407 КОМАНДА 15 24 00001 УИА 1(М15)
// GENERATED/FROM-LST ekvvod.lst:1425 N_GEN 1408 КОМАНДА 07 30 00554 10554 ПБ
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000137000554
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST ekvvod.lst:1426 N_GEN 1409 КОМАНДА 06 010 0000 ПС1 СЧ (М6)
// GENERATED/FROM-LST ekvvod.lst:1433 N_GEN 1416 КОМАНДА 07 000 0044 10044 ЗП Ш
// COMMENT-SOURCE ekvvod.be:1337 ПС1
// COMMENT-SOURCE ekvvod.be:1338 Регистры: М6
// COMMENT-SOURCE ekvvod.be:1339 Вход: ПС1
// COMMENT-SOURCE ekvvod.be:1340 Выход: G10766, ЗАНЯЛИ
// PROVENANCE lst-code PROVED  OBJECT 3010000034000044
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST ekvvod.lst:1434 N_GEN 1417 КОМАНДА 00 011 0000 И ПРСВЛ
// GENERATED/FROM-LST ekvvod.lst:1435 N_GEN 1418 КОМАНДА 07 27 00766 10766 ПЕ
// G10766
// GENERATED/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336036700766
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST ekvvod.lst:1436 N_GEN 1419 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST ekvvod.lst:1437 N_GEN 1420 КОМАНДА 07 30 01017 11017 ПБ
// ЗАНЯЛИ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010437001017
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST ekvvod.lst:1438 N_GEN 1421 КОМАНДА 00 010 0111 G10774 СЧ
// Е42
// GENERATED/FROM-LST ekvvod.lst:1447 N_GEN 1428 КОМАНДА 06 015 0000  ИЛИ   (М6)
// COMMENT-SOURCE ekvvod.be:1349 G10774
// COMMENT-SOURCE ekvvod.be:1350 Регистры: М6
// COMMENT-SOURCE ekvvod.be:1351 Вход: G10774
// COMMENT-SOURCE ekvvod.be:1352 Выход: С
// PROVENANCE lst-code PROVED  OBJECT 0010011130150000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST ekvvod.lst:1448 N_GEN 1429 КОМАНДА 00 015 0000 ИЛИ ЕОТМД
// GENERATED/FROM-LST ekvvod.lst:1449 N_GEN 1430 КОМАНДА 00 012 0000 НТЖ ЕОТМД
// GENERATED/N2 L: +СОСТАВ/ЕОТМД=000110 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЕОТМД=000110 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011000120110
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST ekvvod.lst:1450 N_GEN 1431 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ekvvod.lst:1451 N_GEN 1432 КОМАНДА 07 30 01224 11224 ПБ С
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000037001224
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST ekvvod.lst:1452 N_GEN 1433 КОМАНДА 06 25 0000 ПС СЛИА
// ТЗНМЛ+95(М6)
// GENERATED/FROM-LST ekvvod.lst:1459 N_GEN 1440 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00137 +extra 00000
// COMMENT-SOURCE ekvvod.be:1361 ПС — поиск совпадения в таблице ТЗНМЛ
// COMMENT-SOURCE ekvvod.be:1362 Алгоритм: сравнение номера блока (М3) с
// записями в ТЗНМЛ.
// COMMENT-SOURCE ekvvod.be:1363 Если найдено совпадение — переход на G10737
// (физ. I/O).
// COMMENT-SOURCE ekvvod.be:1364 Если не найдено и есть ГОД — новый блок, иначе
// — НЕПА.
// PROVENANCE lst-reloc TESTED  OBJECT 3250076202402003
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST ekvvod.lst:1460 N_GEN 1441 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST ekvvod.lst:1461 N_GEN 1442 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000014120000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST ekvvod.lst:1462 N_GEN 1443 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1463 N_GEN 1444 КОМАНДА 07 27 00737 10737 ПЕ
// G10737
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036700737
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST ekvvod.lst:1464 N_GEN 1445 КОМАНДА 00 010 0000  СЧ    ЕН
// GENERATED/FROM-LST ekvvod.lst:1465 N_GEN 1446 КОМАНДА 00 015 0000 ИЛИ ЕТЗНУП
// GENERATED/N2 L: +СОСТАВ/ЕН=000144 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕТЗНУП=000140 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014400150140
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST ekvvod.lst:1466 N_GEN 1447 КОМАНДА 06 011 0000  И     (М6)
// GENERATED/FROM-LST ekvvod.lst:1467 N_GEN 1448 КОМАНДА 07 27 00554 10554 ПЕ
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3011000036700554
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST ekvvod.lst:1468 N_GEN 1449 КОМАНДА 02 010 0102 СЧ
// Е48-1(М2)
// GENERATED/FROM-LST ekvvod.lst:1469 N_GEN 1450 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010010200120142
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST ekvvod.lst:1470 N_GEN 1451 КОМАНДА 07 26 01011 11011 ПО
// АРХЗ
// GENERATED/FROM-LST ekvvod.lst:1471 N_GEN 1452 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660101100420002
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST ekvvod.lst:1472 N_GEN 1453 КОМАНДА 07 012 0000 НТЖ
// ПОЧТА(М7)
// GENERATED/FROM-LST ekvvod.lst:1473 N_GEN 1454 КОМАНДА 07 27 01011 11011 ПЕ
// АРХЗ
// GENERATED/N2 L: +ДИСП70/ПОЧТА=000031 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412003136701011
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST ekvvod.lst:1474 N_GEN 1455 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST ekvvod.lst:1475 N_GEN 1456 КОМАНДА 00 011 0000  И     ЕАР
// GENERATED/N2 R: +ДИСП70/ЕАР=000141 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000110141
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST ekvvod.lst:1476 N_GEN 1457 КОМАНДА 07 26 01012 11012 ПО
// НАРХЗ
// GENERATED/FROM-LST ekvvod.lst:1477 N_GEN 1458 КОМАНДА 07 30 00554 10554 ПБ
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660101237000554
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST ekvvod.lst:1478 N_GEN 1459 КОМАНДА 00 010 0000 АРХЗ СЧ ЕЧ
// GENERATED/FROM-LST ekvvod.lst:1485 N_GEN 1466 КОМАНДА 00 015 0000  ИЛИ   ЕЗ
// GENERATED/N2 L: +ДИСП70/ЕЧ=000143 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕЗ=000142 +extra 50000
// COMMENT-SOURCE ekvvod.be:1387 АРХЗ — проверка архивности зоны
// COMMENT-SOURCE ekvvod.be:1388 Алгоритм: проверка признаков ЕЧ и ЕЗ в таблице,
// COMMENT-SOURCE ekvvod.be:1389 если установлена ЕМДОБЩ — переход на G10774.
// COMMENT-SOURCE ekvvod.be:1390 Проверка занятости (Е47) и записи (Е48).
// PROVENANCE lst-reloc TESTED  OBJECT 0010014300150142
    emit_word(W_0521, f);
    // === SECTION: НАРХЗ ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST ekvvod.lst:1486 N_GEN 1467 КОМАНДА 06 015 0000 НАРХЗ ИЛИ
// (М6)
// GENERATED/FROM-LST ekvvod.lst:1487 N_GEN 1468 КОМАНДА 07 000 0044 10044 ЗП Ш
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015000034000044
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST ekvvod.lst:1488 N_GEN 1469 КОМАНДА 00 011 0000 И ЕМДОБЩ
// GENERATED/FROM-LST ekvvod.lst:1489 N_GEN 1470 КОМАНДА 07 27 00774 10774 ПЕ
// G10774
// GENERATED/N2 L: +СОСТАВ/ЕМДОБЩ=000112 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011236700774
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST ekvvod.lst:1490 N_GEN 1471 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST ekvvod.lst:1491 N_GEN 1472 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000000110104
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST ekvvod.lst:1492 N_GEN 1473 КОМАНДА 07 27 01017 11017 ПЕ
// ЗАНЯЛИ
// GENERATED/FROM-LST ekvvod.lst:1493 N_GEN 1474 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670101730100000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST ekvvod.lst:1494 N_GEN 1475 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST ekvvod.lst:1495 N_GEN 1476 КОМАНДА 07 27 01157 11157 ПЕ
// ЗМЛ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010336701157
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST ekvvod.lst:1503 N_GEN 1484 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekvvod.lst:1504 N_GEN 1485 КОМАНДА 00 015 0111  ИЛИ   Е42
// COMMENT-SOURCE ekvvod.be:1403 ,НОП
// COMMENT-SOURCE ekvvod.be:1405 ЗАНЯЛИ — обработка занятой зоны
// COMMENT-SOURCE ekvvod.be:1406 Алгоритм: установка признаков занятости (Е48,
// Е42, Е43)
// COMMENT-SOURCE ekvvod.be:1407 в ячейке состояния. Проверка номера блока (NБЛ)
// — если
// COMMENT-SOURCE ekvvod.be:1408 совпадает, зона уже в памяти. Иначе —
// обновление ГОД.
// PROVENANCE lst-code PROVED  OBJECT 0015010300150111
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST ekvvod.lst:1505 N_GEN 1486 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/FROM-LST ekvvod.lst:1506 N_GEN 1487 КОМАНДА 00 015 0110  ИЛИ   Е43
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015000000150110
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST ekvvod.lst:1507 N_GEN 1488 КОМАНДА 00 012 0110  НТЖ   Е43
// GENERATED/FROM-LST ekvvod.lst:1508 N_GEN 1489 КОМАНДА 07 000 0036 10036 ЗП РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012011034000036
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST ekvvod.lst:1511 N_GEN 1490 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ekvvod.lst:1512 N_GEN 1491 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000000110147
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST ekvvod.lst:1513 N_GEN 1492 КОМАНДА 07 26 01026 11026 ПО
// G11026
// GENERATED/FROM-LST ekvvod.lst:1514 N_GEN 1493 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660102630100000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST ekvvod.lst:1515 N_GEN 1494 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1516 N_GEN 1495 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000063357
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST ekvvod.lst:1517 N_GEN 1496 КОМАНДА 07 26 01224 11224 ПО С
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660122402200000
    emit_word(W_0533, f);
    // === SECTION: G11026 ===
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST ekvvod.lst:1519 N_GEN 1497 КОМАНДА 00 010 0000 G11026 СЧ
// ГОД
// GENERATED/FROM-LST ekvvod.lst:1520 N_GEN 1498 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST ekvvod.lst:1521 N_GEN 1499 КОМАНДА 00 036 0045 СДА 64-27
// GENERATED/FROM-LST ekvvod.lst:1522 N_GEN 1500 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004530150000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST ekvvod.lst:1523 N_GEN 1501 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST ekvvod.lst:1524 N_GEN 1502 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000000000100221
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST ekvvod.lst:1525 N_GEN 1503 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST ekvvod.lst:1526 N_GEN 1504 КОМАНДА 07 26 01224 11224 ПО С
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022036601224
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST ekvvod.lst:1527 N_GEN 1505 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1528 N_GEN 1506 КОМАНДА 00 011 0000 И ЛИСТА
// GENERATED/N2 R: +ДИСП70/ЛИСТА=000407 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127300110407
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST ekvvod.lst:1529 N_GEN 1507 КОМАНДА 07 27 01224 11224 ПЕ С
// GENERATED/FROM-LST ekvvod.lst:1530 N_GEN 1508 КОМАНДА 07 30 00750 10750 ПБ
// G10750
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670122437000750
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST ekvvod.lst:1531 N_GEN 1509 КОМАНДА 00 010 0000 G11034 СЧ
// ГОД
// GENERATED/FROM-LST ekvvod.lst:1538 N_GEN 1516 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE ekvvod.be:1437 G11034
// COMMENT-SOURCE ekvvod.be:1438 Регистры: М6, М14, М15, М16
// COMMENT-SOURCE ekvvod.be:1439 Вход: G11034
// COMMENT-SOURCE ekvvod.be:1440 Выход: ФИЗЗП(М16), ТБУФ(М15), DЕQ(М15), С
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST ekvvod.lst:1539 N_GEN 1517 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST ekvvod.lst:1540 N_GEN 1518 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007300400016
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST ekvvod.lst:1541 N_GEN 1519 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST ekvvod.lst:1542 N_GEN 1520 КОМАНДА 14 22 00000 МОДА (М14)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000062200000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST ekvvod.lst:1543 N_GEN 1521 КОМАНДА 06 22 0000 МОДА
// СВИСТ4(М6)
// GENERATED/FROM-LST ekvvod.lst:1544 N_GEN 1522 КОМАНДА 16 100 7740 ЗП -32(М16)
// GENERATED/N2 L: +МОТТ/СВИСТ4=077155 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3227715571007740
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST ekvvod.lst:1545 N_GEN 1523 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1546 N_GEN 1524 КОМАНДА 16 31 0000 ПВ
// ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127373105224
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST ekvvod.lst:1547 N_GEN 1525 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1548 N_GEN 1526 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367104516
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST ekvvod.lst:1549 N_GEN 1527 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1550 N_GEN 1528 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367175150
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST ekvvod.lst:1551 N_GEN 1529 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ekvvod.lst:1552 N_GEN 1530 КОМАНДА 07 000 1273 11273 ЗП
// РАБАД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001273
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST ekvvod.lst:1553 N_GEN 1531 КОМАНДА 07 30 01224 11224 ПБ С
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700122402200000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST ekvvod.lst:1563 N_GEN 1540 КОМАНДА 07 010 0046 10046 СЧ R1
// GENERATED/FROM-LST ekvvod.lst:1564 N_GEN 1541 КОМАНДА 00 036 0114 СДА 64+12
// COMMENT-SOURCE ekvvod.be:1459 ,НОП
// COMMENT-SOURCE ekvvod.be:1461 ВЧА
// COMMENT-SOURCE ekvvod.be:1462 Регистры: М4, М10, М12, М13, М17
// COMMENT-SOURCE ekvvod.be:1463 Вход: ПК, ПРХ
// COMMENT-SOURCE ekvvod.be:1464 Выход: (М10)
// PROVENANCE lst-code PROVED  OBJECT 3410004600360114
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST ekvvod.lst:1565 N_GEN 1542 КОМАНДА 12 036 0071 СДА
// 64-7(М12)
// GENERATED/FROM-LST ekvvod.lst:1566 N_GEN 1543 КОМАНДА 13 015 0153 ИЛИ Е8(М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5036007154150153
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST ekvvod.lst:1567 N_GEN 1544 КОМАНДА 13 012 0153 НТЖ Е8(М13)
// GENERATED/FROM-LST ekvvod.lst:1568 N_GEN 1545 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412015302402003
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST ekvvod.lst:1569 N_GEN 1546 КОМАНДА 07 22 01052 11052 МОДА
// ПК
// GENERATED/FROM-LST ekvvod.lst:1570 N_GEN 1547 КОМАНДА 10 35 00000 ПИНО (М10)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620105243500000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST ekvvod.lst:1571 N_GEN 1548 КОМАНДА 13 015 0153 ИЛИ Е8(М13)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415015302200000
    emit_word(W_0553, f);
    // === SECTION: ПК ===
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST ekvvod.lst:1573 N_GEN 1549 КОМАНДА 04 015 0000 ПК ИЛИ
// ШЗНМБ-12(М4)
// GENERATED/FROM-LST ekvvod.lst:1576 N_GEN 1550 КОМАНДА 04 000 0000 ЗП
// ШЗНМБ-12(М4)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2015003520000035
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST ekvvod.lst:1577 N_GEN 1551 КОМАНДА 07 22 01067 11067 МОДА
// ПР4
// GENERATED/FROM-LST ekvvod.lst:1578 N_GEN 1552 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620106776400000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST ekvvod.lst:1586 N_GEN 1560 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1587 N_GEN 1561 КОМАНДА 00 011 0000 И ЛИСТА
// GENERATED/N2 R: +ДИСП70/ЛИСТА=000407 +extra 10000
// COMMENT-SOURCE ekvvod.be:1479 ,НОП
// COMMENT-SOURCE ekvvod.be:1481 ПРХ
// COMMENT-SOURCE ekvvod.be:1482 Регистры: М3, М6, М17
// COMMENT-SOURCE ekvvod.be:1483 Вход: ПРХ
// COMMENT-SOURCE ekvvod.be:1484 Выход: G11063, (М17), ШШ
// PROVENANCE lst-reloc TESTED  OBJECT 3410127300110407
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST ekvvod.lst:1588 N_GEN 1562 КОМАНДА 07 27 01063 11063 ПЕ
// G11063
// GENERATED/FROM-LST ekvvod.lst:1589 N_GEN 1563 КОМАНДА 06 25 0000 СЛИА
// 24-ТЗНМЛ(М6)
// GENERATED/N2 R: +literal 00030 -ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670106332577205
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST ekvvod.lst:1590 N_GEN 1564 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekvvod.lst:1591 N_GEN 1565 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110147
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST ekvvod.lst:1592 N_GEN 1566 КОМАНДА 17 26 00000 ПО (М17)
// GENERATED/FROM-LST ekvvod.lst:1593 N_GEN 1567 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000014100000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST ekvvod.lst:1594 N_GEN 1568 КОМАНДА 00 011 0000 И П7777
// GENERATED/FROM-LST ekvvod.lst:1595 N_GEN 1569 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000063357
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST ekvvod.lst:1596 N_GEN 1570 КОМАНДА 07 27 01066 11066 ПЕ ШШ
// GENERATED/FROM-LST ekvvod.lst:1597 N_GEN 1571 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670106600100162
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST ekvvod.lst:1598 N_GEN 1572 КОМАНДА 06 25 77710 СЛИА
// -56(М6)
// GENERATED/FROM-LST ekvvod.lst:1599 N_GEN 1573 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257771077000000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST ekvvod.lst:1600 N_GEN 1574 КОМАНДА 06 044 0016 G11063 УИИ
// М16(М6)
// GENERATED/FROM-LST ekvvod.lst:1607 N_GEN 1581 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE ekvvod.be:1502 G11063
// COMMENT-SOURCE ekvvod.be:1503 Регистры: М6, М16, М17
// COMMENT-SOURCE ekvvod.be:1504 Вход: ШШ
// COMMENT-SOURCE ekvvod.be:1505 Выход: (М17)
// PROVENANCE lst-code PROVED  OBJECT 3044001600420006
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST ekvvod.lst:1608 N_GEN 1582 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ekvvod.lst:1609 N_GEN 1583 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 30000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500130526
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST ekvvod.lst:1610 N_GEN 1584 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000602200000
    emit_word(W_0565, f);
    // === SECTION: ШШ ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST ekvvod.lst:1612 N_GEN 1585 КОМАНДА 00 010 0000 ШШ СЧ 0
// GENERATED/FROM-LST ekvvod.lst:1613 N_GEN 1586 КОМАНДА 17 30 00000 ПБ (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000077000000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST ekvvod.lst:1614 N_GEN 1587 КОМАНДА 07 26 01072 11072 ПР4
// ПО ПШ
// GENERATED/FROM-LST ekvvod.lst:1621 N_GEN 1594 КОМАНДА 03 010 0000 СЧ
// УКАЗД(М3)
// GENERATED/N2 R: +СОСТАВ/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE ekvvod.be:1515 ПР4
// COMMENT-SOURCE ekvvod.be:1516 Регистры: М3, М6, М11, М15, М17
// COMMENT-SOURCE ekvvod.be:1517 Вход: ПШ, СД, ПИП
// COMMENT-SOURCE ekvvod.be:1518 Выход: ПШ, (М17), ПИП
// PROVENANCE lst-reloc TESTED  OBJECT 3660107214100050
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST ekvvod.lst:1622 N_GEN 1595 КОМАНДА 07 23 01311 11311 МОД R
// GENERATED/FROM-LST ekvvod.lst:1623 N_GEN 1596 КОМАНДА 00 015 0073 ИЛИ Е32-24
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630131100150073
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST ekvvod.lst:1624 N_GEN 1597 КОМАНДА 03 000 0000 ЗП
// УКАЗД(М3)
// GENERATED/N2 L: +СОСТАВ/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005002200000
    emit_word(W_0569, f);
    // === SECTION: ПШ ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST ekvvod.lst:1626 N_GEN 1598 КОМАНДА 00 042 0006 ПШ СЧИ М6
// GENERATED/FROM-LST ekvvod.lst:1627 N_GEN 1599 КОМАНДА 15 026 0000 СД
// КТОМЛ-1(М15)
// GENERATED/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000665263456
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST ekvvod.lst:1628 N_GEN 1600 КОМАНДА 11 22 00000 МОДА (М11)
// GENERATED/FROM-LST ekvvod.lst:1629 N_GEN 1601 КОМАНДА 03 015 0000 ИЛИ
// ОБЩТОМ(М3)
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4620000014150071
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST ekvvod.lst:1630 N_GEN 1602 КОМАНДА 11 22 00000 МОДА (М11)
// GENERATED/FROM-LST ekvvod.lst:1631 N_GEN 1603 КОМАНДА 03 000 0000 ЗП
// ОБЩТОМ(М3)
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4620000014000071
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST ekvvod.lst:1632 N_GEN 1604 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekvvod.lst:1633 N_GEN 1605 КОМАНДА 07 010 0046 10046 СЧ R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334100046
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST ekvvod.lst:1634 N_GEN 1606 КОМАНДА 00 036 0114 СДА 64+12
// GENERATED/FROM-LST ekvvod.lst:1635 N_GEN 1607 КОМАНДА 07 000 0036 10036 ЗП РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011434000036
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST ekvvod.lst:1636 N_GEN 1608 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST ekvvod.lst:1637 N_GEN 1609 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010200400017
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST ekvvod.lst:1638 N_GEN 1610 КОМАНДА 07 000 0035 10035 ЗП Р4
// GENERATED/FROM-LST ekvvod.lst:1641 N_GEN 1611 КОМАНДА 07 010 0036 10036 СЧ РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003534100036
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST ekvvod.lst:1642 N_GEN 1612 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ekvvod.lst:1643 N_GEN 1613 КОМАНДА 07 000 0036 10036 ЗП РА
// КУСОК
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051334000036
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST ekvvod.lst:1644 N_GEN 1614 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST ekvvod.lst:1645 N_GEN 1615 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000600100513
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST ekvvod.lst:1646 N_GEN 1616 КОМАНДА 00 036 0054 СДА 64-20
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005402200000
    emit_word(W_0579, f);
    // === SECTION: ПИП ===
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST ekvvod.lst:1648 N_GEN 1617 КОМАНДА 07 22 01107 11107 ПИП
// МОДА ПУП
// GENERATED/FROM-LST ekvvod.lst:1649 N_GEN 1618 КОМАНДА 17 34 00000 ПИО (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620110777400000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST ekvvod.lst:1650 N_GEN 1619 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekvvod.lst:1651 N_GEN 1620 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007676577777
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST ekvvod.lst:1652 N_GEN 1621 КОМАНДА 07 30 01104 11104 ПБ
// ПИП
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700110402200000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST ekvvod.lst:1654 N_GEN 1622 КОМАНДА 07 000 0033 10033 ПУП
// ЗП Р2
// GENERATED/FROM-LST ekvvod.lst:1661 N_GEN 1629 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE ekvvod.be:1550 ПУП
// COMMENT-SOURCE ekvvod.be:1551 Регистры: М3, М6, М11, М15, М16, М17
// COMMENT-SOURCE ekvvod.be:1552 Вход: ПЕК
// COMMENT-SOURCE ekvvod.be:1553 Выход: (М6), ПЕК
// PROVENANCE lst-reloc TESTED  OBJECT 3400003300120163
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST ekvvod.lst:1662 N_GEN 1630 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekvvod.lst:1663 N_GEN 1631 КОМАНДА 07 23 00036 10036 МОД
// РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200336300036
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST ekvvod.lst:1664 N_GEN 1632 КОМАНДА 03 011 0033 И 27(М3)
// GENERATED/FROM-LST ekvvod.lst:1665 N_GEN 1633 КОМАНДА 07 23 00036 10036 МОД
// РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411003336300036
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST ekvvod.lst:1666 N_GEN 1634 КОМАНДА 03 000 0033 ЗП 27(М3)
// GENERATED/FROM-LST ekvvod.lst:1667 N_GEN 1635 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003300420015
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST ekvvod.lst:1668 N_GEN 1636 КОМАНДА 07 000 1312 11312 ЗП
// ИР15
// GENERATED/FROM-LST ekvvod.lst:1669 N_GEN 1637 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400131200420016
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST ekvvod.lst:1670 N_GEN 1638 КОМАНДА 07 000 0042 10042 ЗП
// ИР16
// GENERATED/FROM-LST ekvvod.lst:1671 N_GEN 1639 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004200420011
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST ekvvod.lst:1672 N_GEN 1640 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST ekvvod.lst:1673 N_GEN 1641 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007700120163
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST ekvvod.lst:1674 N_GEN 1642 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST ekvvod.lst:1675 N_GEN 1643 КОМАНДА 00 010 0000  СЧ    ЕЗ
// GENERATED/N2 R: +ДИСП70/ЕЗ=000142 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001700100142
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST ekvvod.lst:1676 N_GEN 1644 КОМАНДА 00 015 0000  ИЛИ   ЕЧ
// GENERATED/FROM-LST ekvvod.lst:1677 N_GEN 1645 КОМАНДА 07 011 0044 10044 И Ш
// GENERATED/N2 L: +ДИСП70/ЕЧ=000143 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014334110044
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST ekvvod.lst:1678 N_GEN 1646 КОМАНДА 17+03600001 СДА
// 64-СДВПР+1(М17)
// GENERATED/FROM-LST ekvvod.lst:1679 N_GEN 1647 КОМАНДА 07 23 00036 10036 МОД
// РА
// GENERATED/N2 L: +literal 00100 -ДИСП70/СДВПР=000005 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7436007436300036
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST ekvvod.lst:1680 N_GEN 1648 КОМАНДА 03 015 0033 ИЛИ 27(М3)
// GENERATED/FROM-LST ekvvod.lst:1681 N_GEN 1649 КОМАНДА 07 23 00036 10036 МОД
// РА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003336300036
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST ekvvod.lst:1682 N_GEN 1650 КОМАНДА 03 000 0033 ЗП 27(М3)
// GENERATED/FROM-LST ekvvod.lst:1683 N_GEN 1651 КОМАНДА 07 23 01312 11312 МОД
// ИР15
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003336301312
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST ekvvod.lst:1684 N_GEN 1652 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST ekvvod.lst:1685 N_GEN 1653 КОМАНДА 07 23 00042 10042 МОД
// ИР16
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000036300042
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST ekvvod.lst:1686 N_GEN 1654 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST ekvvod.lst:1687 N_GEN 1655 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000076400000
    emit_word(W_0596, f);
    // === SECTION: ПЕК ===
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST ekvvod.lst:1688 N_GEN 1656 КОМАНДА 06 25 77777 ПЕК СЛИА
// -1(М6)
// GENERATED/FROM-LST ekvvod.lst:1689 N_GEN 1657 КОМАНДА 07 22 01130 11130 МОДА
// ПЕ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777736201130
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST ekvvod.lst:1690 N_GEN 1658 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST ekvvod.lst:1691 N_GEN 1659 КОМАНДА 17 25 77770 СЛИА
// -8(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3340000076577770
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST ekvvod.lst:1692 N_GEN 1660 КОМАНДА 07 30 01125 11125 ПБ
// ПЕК
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700112502200000
    emit_word(W_0599, f);
    // === SECTION: ПЕ ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST ekvvod.lst:1694 N_GEN 1661 КОМАНДА 07 010 0033 10033 ПЕ СЧ
// Р2
// GENERATED/FROM-LST ekvvod.lst:1695 N_GEN 1662 КОМАНДА 17 036 0074 СДА
// 64+20-24(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003374360074
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST ekvvod.lst:1696 N_GEN 1663 КОМАНДА 00 012 0000 НТЖ ВСЕЕД
// GENERATED/FROM-LST ekvvod.lst:1697 N_GEN 1664 КОМАНДА 03 011 0000 И ШП(М3)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШП=000116 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016314110116
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST ekvvod.lst:1698 N_GEN 1665 КОМАНДА 03 000 0000 ЗП ШП(М3)
// GENERATED/FROM-LST ekvvod.lst:1699 N_GEN 1666 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШП=000116 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400011602400003
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST ekvvod.lst:1700 N_GEN 1667 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1701 N_GEN 1668 КОМАНДА 07 26 00442 10442 ПО
// Э105Г
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410127336600442
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST ekvvod.lst:1702 N_GEN 1669 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ekvvod.lst:1703 N_GEN 1670 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360105
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST ekvvod.lst:1706 N_GEN 1671 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST ekvvod.lst:1707 N_GEN 1672 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300130162
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST ekvvod.lst:1708 N_GEN 1673 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekvvod.lst:1709 N_GEN 1674 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420011
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST ekvvod.lst:1710 N_GEN 1675 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekvvod.lst:1711 N_GEN 1676 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400017
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST ekvvod.lst:1712 N_GEN 1677 КОМАНДА 15 045 0017 СЛИ
// М17(М15)
// GENERATED/FROM-LST ekvvod.lst:1713 N_GEN 1678 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001700420017
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST ekvvod.lst:1714 N_GEN 1679 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekvvod.lst:1715 N_GEN 1680 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010300170513
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST ekvvod.lst:1722 N_GEN 1687 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST ekvvod.lst:1723 N_GEN 1688 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE ekvvod.be:1608 умн
// COMMENT-SOURCE ekvvod.be:1609 Регистры: М3, М15, М16, М17
// COMMENT-SOURCE ekvvod.be:1610 Вход: счмр, ОШКА
// COMMENT-SOURCE ekvvod.be:1611 Выход: ФИЗЗП(М16), DЕQ(М15), ТБУФ(М15), Э105Г
// PROVENANCE lst-code PROVED  OBJECT 0031010000400017
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST ekvvod.lst:1724 N_GEN 1689 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ekvvod.lst:1725 N_GEN 1690 КОМАНДА 00 036 0023 СДА 64-45
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360023
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST ekvvod.lst:1726 N_GEN 1691 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST ekvvod.lst:1727 N_GEN 1692 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7436010002402003
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST ekvvod.lst:1728 N_GEN 1693 КОМАНДА 03 015 0114 ИЛИ Е39(М3)
// GENERATED/FROM-LST ekvvod.lst:1729 N_GEN 1694 КОМАНДА 03 000 0114 ЗП Е39(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415011414000114
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST ekvvod.lst:1730 N_GEN 1695 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1731 N_GEN 1696 КОМАНДА 16 31 0000 ПВ
// ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127373105224
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST ekvvod.lst:1732 N_GEN 1697 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1733 N_GEN 1698 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367175150
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST ekvvod.lst:1734 N_GEN 1699 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1735 N_GEN 1700 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367104516
    emit_word(W_0616, f);
    // === SECTION: ОШКА ===
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST ekvvod.lst:1736 N_GEN 1701 КОМАНДА 00 010 0000 ОШКА СЧ 0
// GENERATED/FROM-LST ekvvod.lst:1737 N_GEN 1702 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000037000442
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST ekvvod.lst:1738 N_GEN 1703 КОМАНДА 00 010 0162 ЧЛ СЧ Е1
// GENERATED/FROM-LST ekvvod.lst:1745 N_GEN 1710 КОМАНДА 07 30 00442 10442 ПБ
// Э105Г
// COMMENT-SOURCE ekvvod.be:1631 ЧЛ
// COMMENT-SOURCE ekvvod.be:1632 Регистры: -
// COMMENT-SOURCE ekvvod.be:1633 Вход: ЧЛ
// COMMENT-SOURCE ekvvod.be:1634 Выход: Э105Г
// PROVENANCE lst-code PROVED  OBJECT 0010016237000442
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST ekvvod.lst:1746 N_GEN 1711 КОМАНДА 03 010 0000 ПРВН СЧ
// (М3)
// GENERATED/FROM-LST ekvvod.lst:1753 N_GEN 1718 КОМАНДА 00 036 0114 СДА 64+12
// COMMENT-SOURCE ekvvod.be:1639 ПРВН
// COMMENT-SOURCE ekvvod.be:1640 Регистры: М3, М16
// COMMENT-SOURCE ekvvod.be:1641 Вход: ПРВН
// COMMENT-SOURCE ekvvod.be:1642 Выход: (М16)
// PROVENANCE lst-code PROVED  OBJECT 1410000000360114
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST ekvvod.lst:1754 N_GEN 1719 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekvvod.lst:1755 N_GEN 1720 КОМАНДА 01 000 0000 ЗП
// Р-ЭК2(М1)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ЭК2/Р=010375 -ЭК2/ЭК2=010000 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017204000375
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST ekvvod.lst:1756 N_GEN 1721 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST ekvvod.lst:1757 N_GEN 1722 КОМАНДА 16 27 00000 ПЕ (М16)
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005052672700000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST ekvvod.lst:1758 N_GEN 1723 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/FROM-LST ekvvod.lst:1759 N_GEN 1724 КОМАНДА 16 30 00000 ПБ (М16)
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006051573000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST ekvvod.lst:1760 N_GEN 1725 КОМАНДА 00 24 00003 ЗМЛ УИА 3
// GENERATED/FROM-LST ekvvod.lst:1767 N_GEN 1732 КОМАНДА 07 22 01054 11054 МОДА
// ПРХ
// COMMENT-SOURCE ekvvod.be:1653 ЗМЛ — запись изменённой МЛ (магнитный лист)
// COMMENT-SOURCE ekvvod.be:1654 Алгоритм: вызов ПРХ для проверки, затем обход
// таблицы
// COMMENT-SOURCE ekvvod.be:1655 ШЗНМБ для поиска изменённых зон. Для каждой
// зоны —
// COMMENT-SOURCE ekvvod.be:1656 вызов ЦСС для физической записи на МЛ.
// PROVENANCE lst-code PROVED  OBJECT 0240000336201054
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST ekvvod.lst:1771 N_GEN 1733 КОМАНДА 17 31 00000 ПВ (М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST ekvvod.lst:1772 N_GEN 1734 КОМАНДА 17 24 77761 УИА
// -15(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647776102200000
    emit_word(W_0625, f);
    // === SECTION: СЦ ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST ekvvod.lst:1774 N_GEN 1735 КОМАНДА 17 22 00017 СЦ МОДА
// 15(М17)
// GENERATED/FROM-LST ekvvod.lst:1775 N_GEN 1736 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ(М3)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620001714100051
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST ekvvod.lst:1776 N_GEN 1737 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST ekvvod.lst:1777 N_GEN 1738 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011072400000
    emit_word(W_0627, f);
    // === SECTION: МСС ===
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST ekvvod.lst:1778 N_GEN 1739 КОМАНДА 07 000 0043 10043 МСС
// ЗП РР
// GENERATED/FROM-LST ekvvod.lst:1779 N_GEN 1740 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004300110436
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST ekvvod.lst:1780 N_GEN 1741 КОМАНДА 07 26 01177 11177 ПО
// НЗМЛ
// GENERATED/FROM-LST ekvvod.lst:1781 N_GEN 1742 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660117700110513
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST ekvvod.lst:1782 N_GEN 1743 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekvvod.lst:1783 N_GEN 1744 КОМАНДА 07 010 0043 10043 СЧ РР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001134100043
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST ekvvod.lst:1784 N_GEN 1745 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST ekvvod.lst:1785 N_GEN 1746 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010200110513
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST ekvvod.lst:1786 N_GEN 1747 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ekvvod.lst:1787 N_GEN 1748 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001516200000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST ekvvod.lst:1788 N_GEN 1749 КОМАНДА 15 010 0000 СЧ
// ОБЩТОМ(М15)
// GENERATED/FROM-LST ekvvod.lst:1789 N_GEN 1750 КОМАНДА 11 026 0000 СД
// КТОМ-1(М11)
// GENERATED/N2 L: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410007145263453
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST ekvvod.lst:1790 N_GEN 1751 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ekvvod.lst:1791 N_GEN 1752 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017234000046
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST ekvvod.lst:1792 N_GEN 1753 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST ekvvod.lst:1793 N_GEN 1754 КОМАНДА 07 012 0046 10046 НТЖ
// R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000634120046
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST ekvvod.lst:1794 N_GEN 1755 КОМАНДА 07 27 01177 11177 ПЕ
// НЗМЛ
// GENERATED/FROM-LST ekvvod.lst:1795 N_GEN 1756 КОМАНДА 17 25 00017 СЛИА
// 15(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670117776500017
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST ekvvod.lst:1796 N_GEN 1757 КОМАНДА 17 045 0017 СЛИ
// М17(М17)
// GENERATED/FROM-LST ekvvod.lst:1797 N_GEN 1758 КОМАНДА 17 25 00030 СЛИА
// 24(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7445001776500030
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST ekvvod.lst:1798 N_GEN 1759 КОМАНДА 16 045 0017 СЛИ
// М17(М16)
// GENERATED/FROM-LST ekvvod.lst:1799 N_GEN 1760 КОМАНДА 07 30 01203 11203 ПБ
// ЦСС
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7045001737001203
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST ekvvod.lst:1800 N_GEN 1761 КОМАНДА 07 22 01202 11202 НЗМЛ
// МОДА ТМЛН
// GENERATED/FROM-LST ekvvod.lst:1807 N_GEN 1768 КОМАНДА 16 35 00000 ПИНО (М16)
// COMMENT-SOURCE ekvvod.be:1689 НЗМЛ
// COMMENT-SOURCE ekvvod.be:1690 Регистры: М16
// COMMENT-SOURCE ekvvod.be:1691 Вход: НЗМЛ
// COMMENT-SOURCE ekvvod.be:1692 Выход: (М16), МСС
// PROVENANCE lst-code PROVED  OBJECT 3620120273500000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST ekvvod.lst:1808 N_GEN 1769 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST ekvvod.lst:1809 N_GEN 1770 КОМАНДА 07 010 0043 10043 СЧ РР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000134100043
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST ekvvod.lst:1810 N_GEN 1771 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST ekvvod.lst:1811 N_GEN 1772 КОМАНДА 07 30 01164 11164 ПБ
// МСС
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010437001164
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST ekvvod.lst:1812 N_GEN 1773 КОМАНДА 07 22 01162 11162 ТМЛН
// МОДА СЦ
// GENERATED/FROM-LST ekvvod.lst:1819 N_GEN 1780 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// COMMENT-SOURCE ekvvod.be:1701 ТМЛН
// COMMENT-SOURCE ekvvod.be:1702 Регистры: М3, М15, М17
// COMMENT-SOURCE ekvvod.be:1703 Вход: ЦСС
// COMMENT-SOURCE ekvvod.be:1704 Выход: НЕП
// PROVENANCE lst-code PROVED  OBJECT 3620116277700000
    emit_word(W_0642, f);
    // === SECTION: ЦСС ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST ekvvod.lst:1820 N_GEN 1781 КОМАНДА 00 042 0017 ЦСС СЧИ М17
// GENERATED/FROM-LST ekvvod.lst:1821 N_GEN 1782 КОМАНДА 03 000 0010 ЗП 8(М3)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001714000010
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST ekvvod.lst:1822 N_GEN 1783 КОМАНДА 15 24 00002 УИА 2(М15)
// GENERATED/FROM-LST ekvvod.lst:1823 N_GEN 1784 КОМАНДА 07 30 01235 11235 ПБ
// НЕП
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000237001235
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST ekvvod.lst:1824 N_GEN 1785 КОМАНДА 15 25 00003 ПР2 СЛИА
// 3(М15)
// GENERATED/FROM-LST ekvvod.lst:1831 N_GEN 1792 КОМАНДА 11 25 00003 СЛИА 3(М11)
// COMMENT-SOURCE ekvvod.be:1713 ПР2
// COMMENT-SOURCE ekvvod.be:1714 Регистры: М3, М11, М15, М17
// COMMENT-SOURCE ekvvod.be:1715 Вход: НТД
// COMMENT-SOURCE ekvvod.be:1716 Выход: БА, ВЧА
// PROVENANCE lst-code PROVED  OBJECT 6650000346500003
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST ekvvod.lst:1832 N_GEN 1793 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ekvvod.lst:1833 N_GEN 1794 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001100360076
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST ekvvod.lst:1836 N_GEN 1795 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST ekvvod.lst:1837 N_GEN 1796 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004600420015
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST ekvvod.lst:1838 N_GEN 1797 КОМАНДА 07 015 0046 10046 ИЛИ
// R1
// GENERATED/FROM-LST ekvvod.lst:1839 N_GEN 1798 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004600360070
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST ekvvod.lst:1840 N_GEN 1799 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST ekvvod.lst:1841 N_GEN 1800 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004600360074
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST ekvvod.lst:1842 N_GEN 1801 КОМАНДА 07 015 0046 10046 ИЛИ
// R1
// GENERATED/FROM-LST ekvvod.lst:1843 N_GEN 1802 КОМАНДА 07 000 0046 10046 ЗП R1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004634000046
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST ekvvod.lst:1844 N_GEN 1803 КОМАНДА 17 24 77761 УИА
// -15(М17)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647776102200000
    emit_word(W_0651, f);
    // === SECTION: НТД ===
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST ekvvod.lst:1846 N_GEN 1804 КОМАНДА 17 22 00000 НТД МОДА
// (М17)
// GENERATED/FROM-LST ekvvod.lst:1847 N_GEN 1805 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ+15(М3)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620000014100070
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST ekvvod.lst:1848 N_GEN 1806 КОМАНДА 07 012 0046 10046 НТЖ
// R1
// GENERATED/FROM-LST ekvvod.lst:1849 N_GEN 1807 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412004600360110
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST ekvvod.lst:1850 N_GEN 1808 КОМАНДА 07 000 0043 10043 ЗП РР
// GENERATED/FROM-LST ekvvod.lst:1851 N_GEN 1809 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004300110436
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST ekvvod.lst:1852 N_GEN 1810 КОМАНДА 07 26 01231 11231 ПО БА
// GENERATED/FROM-LST ekvvod.lst:1853 N_GEN 1811 КОМАНДА 07 010 0043 10043 СЧ РР
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660123134100043
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST ekvvod.lst:1854 N_GEN 1812 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST ekvvod.lst:1855 N_GEN 1813 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010400110436
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST ekvvod.lst:1856 N_GEN 1814 КОМАНДА 07 26 01231 11231 ПО БА
// GENERATED/FROM-LST ekvvod.lst:1857 N_GEN 1815 КОМАНДА 07 22 01214 11214 МОДА
// НТД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660123136201214
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST ekvvod.lst:1858 N_GEN 1816 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// GENERATED/FROM-LST ekvvod.lst:1859 N_GEN 1817 КОМАНДА 07 30 01045 11045 ПБ
// ВЧА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7770000037001045
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST ekvvod.lst:1860 N_GEN 1818 КОМАНДА 15 24 00002 УИА 2(М15)
// GENERATED/FROM-LST ekvvod.lst:1861 N_GEN 1819 КОМАНДА 07 30 01237 11237 ПБ
// G11237
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000237001237
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST ekvvod.lst:1862 N_GEN 1820 КОМАНДА 00 24 00003 С УИА 3
// GENERATED/FROM-LST ekvvod.lst:1869 N_GEN 1827 КОМАНДА 11 24 77775 УИА -3(М11)
// COMMENT-SOURCE ekvvod.be:1748 С
// COMMENT-SOURCE ekvvod.be:1749 Регистры: М3, М11, М15
// COMMENT-SOURCE ekvvod.be:1750 Вход: ПР1, ПР, СД
// COMMENT-SOURCE ekvvod.be:1751 Выход: ПР2, КЛА
// PROVENANCE lst-code PROVED  OBJECT 0240000346477775
    emit_word(W_0660, f);
    // === SECTION: ПР1 ===
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST ekvvod.lst:1870 N_GEN 1828 КОМАНДА 15 24 77776 ПР1 УИА
// -2(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777602200000
    emit_word(W_0661, f);
    // === SECTION: ПР ===
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST ekvvod.lst:1872 N_GEN 1829 КОМАНДА 03 22 00000 ПР МОДА
// (М3)
// GENERATED/FROM-LST ekvvod.lst:1873 N_GEN 1830 КОМАНДА 11 010 0000 СЧ
// ОБЩТОМ+3(М11)
// GENERATED/N2 R: +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1620000044100074
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST ekvvod.lst:1874 N_GEN 1831 КОМАНДА 15 026 0000 СД
// КТОМ+2(М15)
// GENERATED/FROM-LST ekvvod.lst:1875 N_GEN 1832 КОМАНДА 00 011 0000 И Е16П1
// GENERATED/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6526345601113433
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST ekvvod.lst:1876 N_GEN 1833 КОМАНДА 07 26 01205 11205 ПО
// ПР2
// GENERATED/FROM-LST ekvvod.lst:1877 N_GEN 1834 КОМАНДА 07 30 01232 11232 ПБ
// КЛА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660120537001232
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST ekvvod.lst:1878 N_GEN 1835 КОМАНДА 15 25 77775 БА СЛИА
// -3(М15)
// GENERATED/FROM-LST ekvvod.lst:1884 N_GEN 1841 КОМАНДА 11 25 77775 СЛИА
// -3(М11)
// COMMENT-SOURCE ekvvod.be:1763 БА
// COMMENT-SOURCE ekvvod.be:1764 Регистры: М11, М15
// COMMENT-SOURCE ekvvod.be:1765 Вход: КЛА, НЕП
// PROVENANCE lst-code PROVED  OBJECT 6657777546577775
    emit_word(W_0665, f);
    // === SECTION: КЛА ===
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST ekvvod.lst:1885 N_GEN 1842 КОМАНДА 07 22 01226 11226 КЛА
// МОДА ПР
// GENERATED/FROM-LST ekvvod.lst:1886 N_GEN 1843 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620122667700000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST ekvvod.lst:1887 N_GEN 1844 КОМАНДА 07 22 01225 11225 МОДА
// ПР1
// GENERATED/FROM-LST ekvvod.lst:1888 N_GEN 1845 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620122547700000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST ekvvod.lst:1889 N_GEN 1846 КОМАНДА 15 24 00007 УИА 7(М15)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000702200000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST ekvvod.lst:1898 N_GEN 1854 КОМАНДА 07 010 0044 10044 СЧ Ш
// GENERATED/FROM-LST ekvvod.lst:1901 N_GEN 1855 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE ekvvod.be:1773 ,НОП
// COMMENT-SOURCE ekvvod.be:1775 НЕП
// COMMENT-SOURCE ekvvod.be:1776 Регистры: М6, М15
// COMMENT-SOURCE ekvvod.be:1777 Вход: G11237
// COMMENT-SOURCE ekvvod.be:1778 Выход: НЕПА, DЕQ(М15), ТБУФ(М15)
// PROVENANCE lst-code PROVED  OBJECT 3410004402402003
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST ekvvod.lst:1902 N_GEN 1856 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000002200000
    emit_word(W_0670, f);
    // === SECTION: G11237 ===
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST ekvvod.lst:1904 N_GEN 1857 КОМАНДА 15 044 0006 G11237 УИИ
// М6(М15)
// GENERATED/FROM-LST ekvvod.lst:1905 N_GEN 1858 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000634101273
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST ekvvod.lst:1906 N_GEN 1859 КОМАНДА 07 26 00554 10554 ПО
// НЕПА
// GENERATED/FROM-LST ekvvod.lst:1907 N_GEN 1860 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660055467175150
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST ekvvod.lst:1908 N_GEN 1861 КОМАНДА 07 010 1273 11273 СЧ
// РАБАД
// GENERATED/FROM-LST ekvvod.lst:1909 N_GEN 1862 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410127367104516
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST ekvvod.lst:1910 N_GEN 1863 КОМАНДА 06 044 0015 УИИ М15(М6)
// GENERATED/FROM-LST ekvvod.lst:1911 N_GEN 1864 КОМАНДА 07 30 00554 10554 ПБ
// НЕПА
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001537000554
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST ekvvod.lst:1912 N_GEN 1865 КОМАНДА 07 010 1311 11311 ЗПЗОН
// СЧ R
// GENERATED/FROM-LST ekvvod.lst:1919 N_GEN 1872 КОМАНДА 16 31 0000 ПВ
// ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// COMMENT-SOURCE ekvvod.be:1793 ЗПЗОН
// COMMENT-SOURCE ekvvod.be:1794 Регистры: М15, М16
// COMMENT-SOURCE ekvvod.be:1795 Вход: ВЫХ, ВХХ
// COMMENT-SOURCE ekvvod.be:1796 Выход: ФИЗЗП(М16), DЕQ(М15), ТБУФ(М15), КОНЕЦ1
// PROVENANCE lst-reloc TESTED  OBJECT 3410131173105224
    emit_word(W_0675, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST ekvvod.lst:1920 N_GEN 1873 КОМАНДА 07 010 1311 11311 ВЫХ
// СЧ R
// GENERATED/FROM-LST ekvvod.lst:1921 N_GEN 1874 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131167175150
    emit_word(W_0676, f);
    // === SECTION: ВХХ ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST ekvvod.lst:1922 N_GEN 1875 КОМАНДА 07 010 1311 11311 ВХХ
// СЧ R
// GENERATED/FROM-LST ekvvod.lst:1923 N_GEN 1876 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131167104516
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST ekvvod.lst:1924 N_GEN 1877 КОМАНДА 07 30 00350 10350 ПБ
// КОНЕЦ1
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700035002200000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST ekvvod.lst:1926 N_GEN 1878 КОМАНДА 07 000 1311 11311 ДБУФ
// ЗП R
// GENERATED/FROM-LST ekvvod.lst:1933 N_GEN 1885 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE ekvvod.be:1806 ДБУФ
// COMMENT-SOURCE ekvvod.be:1807 Регистры: М11, М12, М15, М16
// COMMENT-SOURCE ekvvod.be:1808 Вход: ЧТК, ЧТ
// COMMENT-SOURCE ekvvod.be:1809 Выход: ТБУФ(М15), ЕNQ(М15), ФИЗОБМ(М16), (М11)
// PROVENANCE lst-code PROVED  OBJECT 3400131100100000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST ekvvod.lst:1935 N_GEN 1886 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST ekvvod.lst:1936 N_GEN 1887 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekvvod.lst:1937 N_GEN 1888 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400012
    emit_word(W_0681, f);
    // === SECTION: ЧТК ===
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST ekvvod.lst:1938 N_GEN 1889 КОМАНДА 00 036 0076 ЧТК СДА
// 64-2
// GENERATED/FROM-LST ekvvod.lst:1939 N_GEN 1890 КОМАНДА 07 015 1311 11311 ИЛИ R
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151311
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST ekvvod.lst:1940 N_GEN 1891 КОМАНДА 07 000 1311 11311 ЗП R
// GENERATED/FROM-LST ekvvod.lst:1941 N_GEN 1892 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400131167175105
    emit_word(W_0683, f);
    // === SECTION: ЧТ ===
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST ekvvod.lst:1942 N_GEN 1893 КОМАНДА 07 010 1311 11311 ЧТ СЧ
// R
// GENERATED/FROM-LST ekvvod.lst:1943 N_GEN 1894 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131173105176
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST ekvvod.lst:1944 N_GEN 1895 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekvvod.lst:1945 N_GEN 1896 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000347000000
    emit_word(W_0685, f);
    // === SECTION: КУСКБ ===
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST ekvvod.lst:1946 N_GEN 1897 КОМАНДА 0000044600 400000 КУСКБ
// КОНД М24В’446’М17В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0686, f);
    // === SECTION: КЭКВ ===
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST ekvvod.lst:1947 N_GEN 1898 КОМАНДА 6000000001 000000 КЭКВ
// КОНД М18В’1’М42В’60’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000001000000
    emit_word(W_0687, f);
    // === SECTION: НМ ===
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0689, f);
    // === SECTION: КЭК2 ===
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST ekvvod.lst:1949 N_GEN 1900 КОМАНДА 0000000000 406111 КЭК2
// КОНД М17В’1’М10В’3’М2В’22’В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406111
    emit_word(W_0690, f);
    // === SECTION: КЭК3 ===
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST ekvvod.lst:1950 N_GEN 1901 КОМАНДА 0000000000 406112 КЭК3
// КОНД М17В’1’М10В’3’М2В’22’В’2’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406112
    emit_word(W_0691, f);
    // === SECTION: КЭК4 ===
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST ekvvod.lst:1951 N_GEN 1902 КОМАНДА 0000000000 406113 КЭК4
// КОНД М17В’1’М10В’3’М2В’22’В’3’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406113
    emit_word(W_0692, f);
    // === SECTION: КЭК5 ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST ekvvod.lst:1952 N_GEN 1903 КОМАНДА 0000000000 406011 КЭК5
// КОНД М17В’1’М10В’3’М2В’02’В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406011
    emit_word(W_0693, f);
    // === SECTION: КЭК6 ===
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST ekvvod.lst:1953 N_GEN 1904 КОМАНДА 0000000000 406002 КЭК6
// КОНД М17В’1’М10В’3’М2В’00’В’2’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406002
    emit_word(W_0694, f);
    // === SECTION: КЭК7 ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST ekvvod.lst:1954 N_GEN 1905 КОМАНДА 0000000000 406130 КЭК7
// КОНД М17В’1’М10В’3’М2В’26’В’0’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406130
    emit_word(W_0695, f);
    // === SECTION: ПРОАРХ ===
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST ekvvod.lst:1955 N_GEN 1906 КОМАНДА 0000000000 000356
// ПРОАРХ КОНД Х’0ЕЕ’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000356
    emit_word(W_0696, f);
    // === SECTION: Е27П21 ===
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST ekvvod.lst:1956 N_GEN 1907 КОМАНДА 0000000774 000000
// Е27П21 КОНД М20В’177’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000774000000
    emit_word(W_0697, f);
    // === SECTION: D11272 ===
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST ekvvod.lst:1957 N_GEN 1908 КОМАНДА 0000777000 400000
// D11272 КОНД В’0000777000400000’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0698, f);
    // === SECTION: РАБАД ===
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // === SECTION: КУТ ===
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST ekvvod.lst:1959 N_GEN 1910 КОМАНДА 0000060000 400000 КУТ
// КОНД М24В’600’М17В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060000400000
    emit_word(W_0700, f);
    // === SECTION: КУС ===
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0701, f);
    // === SECTION: НСЕ ===
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0702, f);
    // === SECTION: КАТ1 ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST ekvvod.lst:1962 N_GEN 1913 КОМАНДА 0000000000 400030 КАТ1
// КОНД М17В’1’В’30’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400030
    emit_word(W_0703, f);
    // === SECTION: КЭКСТ ===
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST ekvvod.lst:1963 N_GEN 1914 КОМАНДА 0000000000 406110 КЭКСТ
// КОНД М17В’1’М2В’22’М10В’3’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406110
    emit_word(W_0704, f);
    // === SECTION: NЗНАЧ ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST ekvvod.lst:1966 N_GEN 1915 КОМАНДА 0000000000 000000 NЗНАЧ
// КОНД В’0’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // === SECTION: ЗОН ===
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST ekvvod.lst:1967 N_GEN 1916 КОМАНДА 0000777000 400000 ЗОН
// КОНД М24В’7770’М17В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0706, f);
    // === SECTION: НПРИЧ ===
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST ekvvod.lst:1968 N_GEN 1917 КОМАНДА 0000000005 500000 НПРИЧ
// КОНД М15В’55’ ПРИЧИНА : СНЯТА ПОЛЬЗ.
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000005500000
    emit_word(W_0707, f);
    // === SECTION: ЭСМБОБ ===
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST ekvvod.lst:1969 N_GEN 1918 КОМАНДА 0000000000 000000
// ЭСМБОБ КОНД В’0’ ПРИЗНАК ЭК.СМЕНИ БОБИНУ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST ekvvod.lst:1970 N_GEN 1919 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0709, f);
    // === SECTION: КАТ ===
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST ekvvod.lst:1971 N_GEN 1920 КОМАНДА 0000000000 400030 КАТ
// КОНД М17В’1’В’30’ КАТАЛОГ 4-Х ЗАДАЧ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400030
    emit_word(W_0710, f);
    // === SECTION: КУСБК ===
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST ekvvod.lst:1972 N_GEN 1921 КОМАНДА 0000044500 400000 КУСБК
// КОНД М24В’445’М17В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0711, f);
    // === SECTION: КУСФАМ ===
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST ekvvod.lst:1973 N_GEN 1922 КОМАНДА 0000044000 400000
// КУСФАМ КОНД М24В’440’М17В’1’
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044000400000
    emit_word(W_0712, f);
    // === SECTION: R ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST ekvvod.lst:1974 N_GEN 1923 КОМАНДА 0000000000 000001 R
// КОНД В’1’ ДЛЯ ТБУФ
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0713, f);
    // === SECTION: ИР15 ===
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST: no ekvvod.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    fclose(f);
    return 0;
}
