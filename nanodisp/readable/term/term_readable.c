// term_readable.c - human-editable C mirror of term_readable.nano.
// Same block structure: PROVENANCE, TEXT TABLE, NUMERIC TABLE, VARIABLE STATE.
// === BLOCK: PROVENANCE (immutable header) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/term.lst
// SHA256 LST : 426a1d3dd2341075aabd77c7eaf6b5ba45af03e76829a93d78efc16c20ea6b78
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/term.be
// SHA256 BE  : 818bb36faa2967f7585caf70055250abcc7ec625eb423134dccd62ae9cf8c9f5
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/term.be.tab
// SHA256 TAB : 8df579c22630277508e89507724868fd9e8724c0d8956e9b92e8f988e5bfd047
// ДЛИНА ПРОГ=00522 (338 words), ЗОНА 0621-0624, base 07255(8).
// 48-bit word = 6 bytes big-endian; byte packing matches the proven NanoLang
// FFI.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, 16 text constants).
// Source: term.be / term.lst (КОНД В’…’, ВНЕШ, *МЕТ*), W3R1 N2 symbol map.
// Invariant: only string literals here; edit one TEXT_* token -> one output
// byte.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/"
    "readable-term/term.readable.c.bin";
static const char *SYM_ESLV = "ЕСЛВ"; // owner МОТТ; mott.be.tab:139
static const char *SYM_EOSV = "ЕОСВ"; // owner МОТТ; mott.be.tab:130
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; disp70.be.tab:82
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; disp70.be.tab:95
static const char *SYM_P37 = "П37"; // owner ДИСП70; disp70.be.tab:513
static const char *SYM_P30 = "П30"; // owner ДИСП70; disp70.be.tab:508
static const char *SYM_E6P4 = "Е6П4"; // owner ДИСП70; disp70.be.tab:204
static const char *SYM_P140 = "П140"; // owner ДИСП70; bop2.be.tab:84
static const char *SYM_P377 = "П377"; // owner ДИСП70; disp70.be.tab:512
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; disp70.be.tab:728
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; disp70.be.tab:723
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; disp70.be.tab:196
static const char *SYM_OCHKUSD = "ОЧКУСД"; // owner ДИСП70; disp70.be.tab:488
static const char *SYM_UCHKON = "УЧКОН"; // owner ДИСП70; disp70.be.tab:743
static const char *SYM_VYDAS7 = "ВЫДАС7"; // owner ВЗУ; vzu.be.tab:62
static const char *SYM_KMAS7 = "КМАС7"; // owner ВЗУ; vzu.be.tab:149
static const char *SYM_SLVNR3 = "СЛВНР3"; // owner БОЭК1; boek1.be.tab:329
static const char *SYM_VIDILI = "VIDIЛИ"; // owner БОЭК1; boek1.be.tab:383
static const char *SYM_DAVIDI = "ДАVIDI"; // owner БОЭК1; boek1.be.tab:59
static const char *SYM_E40P33 = "Е40П33"; // owner КИТ; kit.be.tab:60
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; kit.be.tab:71
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; kit.be.tab:149
static const char *SYM_VPPS = "ВППС"; // owner КИТ; kit.be.tab:8
static const char *SYM_KODREG = "КОДРЕГ"; // owner МОТТ; mott.be.tab:182
static const char *SYM_E8P6 = "Е8П6"; // owner МОТТ; mott.be.tab:121
static const char *SYM_E8E6 = "Е8Е6"; // owner МОТТ; mott.be.tab:120
static const char *SYM_SNBESM = "СNБЭСМ"; // owner МОТТ; mott.be.tab:331
static const char *SYM_USTVD2 = "УСТВД2"; // owner МОТТ; mott.be.tab:358
static const char *SYM_TT0 = "ТТ0"; // owner МОТТ; mott.be.tab:343
static const char *SYM_TT4 = "ТТ4"; // owner МОТТ; mott.be.tab:346
static const char *SYM_NLS = "NLС"; // owner МОТТ; mott.be.tab:421
static const char *SYM_ATS = "АТС"; // owner МОТТ; mott.be.tab:11
static const char *SYM_NEDOPS = "НЕДОПС"; // owner МОТТ; mott.be.tab:237
static const char *SYM_SHSTRLO = "ШСТRLО"; // owner МОТТ; mott.be.tab:405
static const char *SYM_SHKOLA = "ШКОЛА"; // owner МОТТ; mott.be.tab:389
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; mott.be.tab:374
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; mott.be.tab:375
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; mott.be.tab:377
static const char *SYM_SHKOPTT = "ШКОПТТ"; // owner МОТТ; mott.be.tab:391
static const char *SYM_SHVD130 = "ШVD130"; // owner МОТТ; mott.be.tab:408
static const char *SYM_SHTERM7 = "ШТЕРМ7"; // owner МОТТ; mott.be.tab:406
static const char *SYM_PRNOL7 = "ПРНОЛ7"; // owner МОТТ; mott.be.tab:296
static const char *SYM_KM2BK7 = "КМ2БК7"; // owner МОТТ; mott.be.tab:181
// TEXT_00 term.be:88: ЕЭ3;РУС;ЛАТ,РУС,ЦИФ
// N_GEN 0158 term.lst:105 OBJECT 0000000011336203 [lst-data]
static const char *TEXT_00 = "_ _ _ Е Э^ 3^";
// TEXT_01 term.be:89: Т,Щ,5;(НАДЧ),З,+
// N_GEN 0159 term.lst:106 OBJECT 1453460563323612 [lst-data]
static const char *TEXT_01 = "Т Щ^ 5^ ‾^ З^ +^";
// TEXT_02 term.be:90: ◇◇◇FД0
// N_GEN 0160 term.lst:107 OBJECT 2565352720122200 [lst-data]
static const char *TEXT_02 = "◇ ◇ ◇ F Д^ 0^";
// TEXT_03 term.be:91: О↑9ВБ!
// N_GEN 0161 term.lst:108 OBJECT 5351061150520533 [lst-data]
static const char *TEXT_03 = "О^ ↑^ 9^ В^ Б^ !";
// TEXT_04 term.be:92: ПРОБ,SШ*
// N_GEN 0162 term.lst:109 OBJECT 0000000062034031 [lst-data]
static const char *TEXT_04 = "_ _ _ S^ Ш *";
// TEXT_05 term.be:93: Н ;УЫ6
// N_GEN 0163 term.lst:110 OBJECT 5325202654735206 [lst-data]
static const char *TEXT_05 = "Н^ ÷ ; У^ Ы^ 6^";
// TEXT_06 term.be:94: N<,FФ]
// N_GEN 0164 term.lst:111 OBJECT 2131641520032230 [lst-data]
static const char *TEXT_06 = "N <^ , F Ф ]^";
// TEXT_07 term.be:95: М>.Х6/
// N_GEN 0165 term.lst:112 OBJECT 1311701655303214 [lst-data]
static const char *TEXT_07 = "М >^ . Х^ 6^ /^";
// TEXT_08 term.be:96: (НАДЧ)А*-
// N_GEN 0166 term.lst:113 OBJECT 2605431510014413 [lst-data]
static const char *TEXT_08 = "| | ‾^ А * -";
// TEXT_09 term.be:97: LЛ)WЧ2
// N_GEN 0167 term.lst:114 OBJECT 6112542362633402 [lst-data]
static const char *TEXT_09 = "L^ Л^ ) W^ Ч 2";
// TEXT_10 term.be:98: S≠4LЙ∧
// N_GEN 0168 term.lst:115 OBJECT 6201600461024624 [lst-data]
static const char *TEXT_10 = "S^ ≠ 4 L^ Й ×^";
// TEXT_11 term.be:99: IГ[ ЦИФ
// N_GEN 0169 term.lst:116 OBJECT 6042162700000000 [lst-data]
static const char *TEXT_11 = "I^ Г [^ _ _ _";
// TEXT_12 term.be:100: J8VЮ7
// N_GEN 0170 term.lst:117 OBJECT 2072401022436407 [lst-data]
static const char *TEXT_12 = "J И^ 8 V Ю 7";
// TEXT_13 term.be:101: РП0RЯ1
// N_GEN 0171 term.lst:118 OBJECT 5402720061637001 [lst-data]
static const char *TEXT_13 = "Р^ О 0^ R^ Я 1";
// TEXT_14 term.be:102: СЦ:К⏨(
// N_GEN 0172 term.lst:119 OBJECT 1433303712410222 [lst-data]
static const char *TEXT_14 = "С Ц^ : К ⏨ (^";
// TEXT_15 term.be:103: WЖ= ЛАТ
// N_GEN 0173 term.lst:120 OBJECT 6262302500000000 [lst-data]
static const char *TEXT_15 = "W^ Ж = _ _ _";

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, 338 object words).
// Source: term.lst КОМАНДА/A ИСП/N ГЕН, term.be.tab through the proven N2 map.
// Invariant: only numbers here; W_XXXX(decimal index) equals OBJECT octal in
// comment.
// W_0000..W_0015 are shadow oracles for TEXT_00..TEXT_15.
#define TOTAL_WORDS 338 // ДЛИНА ПРОГ=00522, term.lst:787
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle for padding-only TEXT
// 0000117(8) ЕСЛВ owner МОТТ; mott.be.tab:139
static const int A_000117_ESLV = 79;
// 0000121(8) ЕОСВ owner МОТТ; mott.be.tab:130
static const int A_000121_EOSV = 81;
// 0000221(8) ГОД owner ДИСП70; disp70.be.tab:82
static const int A_000221_GOD = 145;
// 0000474(8) ГУС owner ДИСП70; disp70.be.tab:95
static const int A_000474_GUS = 316;
// 0000515(8) П37 owner ДИСП70; disp70.be.tab:513
static const int A_000515_P37 = 333;
// 0000526(8) П30 owner ДИСП70; disp70.be.tab:508
static const int A_000526_P30 = 342;
// 0000532(8) Е6П4 owner ДИСП70; disp70.be.tab:204
static const int A_000532_E6P4 = 346;
// 0000544(8) П140 owner ДИСП70; bop2.be.tab:84
static const int A_000544_P140 = 356;
// 0000546(8) П377 owner ДИСП70; disp70.be.tab:512
static const int A_000546_P377 = 358;
// 0002123(8) ТУС owner ДИСП70; disp70.be.tab:728
static const int A_002123_TUS = 1107;
// 0002365(8) ТСЛ owner ДИСП70; disp70.be.tab:723
static const int A_002365_TSL = 1269;
// 0002647(8) Е48П25 owner ДИСП70; disp70.be.tab:196
static const int A_002647_E48P25 = 1447;
// 0003031(8) ОЧКУСД owner ДИСП70; disp70.be.tab:488
static const int A_003031_OCHKUSD = 1561;
// 0003076(8) УЧКОН owner ДИСП70; disp70.be.tab:743
static const int A_003076_UCHKON = 1598;
// 0007045(8) ВЫДАС7 owner ВЗУ; vzu.be.tab:62
static const int A_007045_VYDAS7 = 3621;
// 0007050(8) КМАС7 owner ВЗУ; vzu.be.tab:149
static const int A_007050_KMAS7 = 3624;
// 0017241(8) СЛВНР3 owner БОЭК1; boek1.be.tab:329
static const int A_017241_SLVNR3 = 7841;
// 0017263(8) VIDIЛИ owner БОЭК1; boek1.be.tab:383
static const int A_017263_VIDILI = 7859;
// 0017266(8) ДАVIDI owner БОЭК1; boek1.be.tab:59
static const int A_017266_DAVIDI = 7862;
// 0072115(8) Е40П33 owner КИТ; kit.be.tab:60
static const int A_072115_E40P33 = 29773;
// 0072135(8) Е48П42 owner КИТ; kit.be.tab:71
static const int A_072135_E48P42 = 29789;
// 0072366(8) ТБЛ owner КИТ; kit.be.tab:149
static const int A_072366_TBL = 29942;
// 0072721(8) ВППС owner КИТ; kit.be.tab:8
static const int A_072721_VPPS = 30161;
// 0076021(8) КОДРЕГ owner МОТТ; mott.be.tab:182
static const int A_076021_KODREG = 31761;
// 0076024(8) Е8П6 owner МОТТ; mott.be.tab:121
static const int A_076024_E8P6 = 31764;
// 0076025(8) Е8Е6 owner МОТТ; mott.be.tab:120
static const int A_076025_E8E6 = 31765;
// 0076045(8) СNБЭСМ owner МОТТ; mott.be.tab:331
static const int A_076045_SNBESM = 31781;
// 0076507(8) УСТВД2 owner МОТТ; mott.be.tab:358
static const int A_076507_USTVD2 = 32071;
// 0076744(8) ТТ0 owner МОТТ; mott.be.tab:343
static const int A_076744_TT0 = 32228;
// 0076745(8) ТТ4 owner МОТТ; mott.be.tab:346
static const int A_076745_TT4 = 32229;
// 0076746(8) NLС owner МОТТ; mott.be.tab:421
static const int A_076746_NLS = 32230;
// 0076757(8) АТС owner МОТТ; mott.be.tab:11
static const int A_076757_ATS = 32239;
// 0076760(8) НЕДОПС owner МОТТ; mott.be.tab:237
static const int A_076760_NEDOPS = 32240;
// 0076770(8) ШСТRLО owner МОТТ; mott.be.tab:405
static const int A_076770_SHSTRLO = 32248;
// 0076773(8) ШКОЛА owner МОТТ; mott.be.tab:389
static const int A_076773_SHKOLA = 32251;
// 0077003(8) ШЗНКТ owner МОТТ; mott.be.tab:374
static const int A_077003_SHZNKT = 32259;
// 0077011(8) ШЗПРИМ owner МОТТ; mott.be.tab:375
static const int A_077011_SHZPRIM = 32265;
// 0077023(8) ШКАС owner МОТТ; mott.be.tab:377
static const int A_077023_SHKAS = 32275;
// 0077030(8) ШКОПТТ owner МОТТ; mott.be.tab:391
static const int A_077030_SHKOPTT = 32280;
// 0077211(8) ШVD130 owner МОТТ; mott.be.tab:408
static const int A_077211_SHVD130 = 32393;
// 0077220(8) ШТЕРМ7 owner МОТТ; mott.be.tab:406
static const int A_077220_SHTERM7 = 32400;
// 0077270(8) ПРНОЛ7 owner МОТТ; mott.be.tab:296
static const int A_077270_PRNOL7 = 32440;
// 0077337(8) КМ2БК7 owner МОТТ; mott.be.tab:181
static const int A_077337_KM2BK7 = 32479;
// W_0000 term.be:88: ЕЭ3;РУС;ЛАТ,РУС,ЦИФ
// N_GEN 0158 term.lst:105 OBJECT 0000000011336203 [lst-data]
static const long long W_0000 = 2473091;
// W_0001 term.be:89: Т,Щ,5;(НАДЧ),З,+
// N_GEN 0159 term.lst:106 OBJECT 1453460563323612 [lst-data]
static const long long W_0001 = 55772395186058;
// W_0002 term.be:90: ◇◇◇FД0
// N_GEN 0160 term.lst:107 OBJECT 2565352720122200 [lst-data]
static const long long W_0002 = 96032637625472;
// W_0003 term.be:91: О↑9ВБ!
// N_GEN 0161 term.lst:108 OBJECT 5351061150520533 [lst-data]
static const long long W_0003 = 191940102627675;
// W_0004 term.be:92: ПРОБ,SШ*
// N_GEN 0162 term.lst:109 OBJECT 0000000062034031 [lst-data]
static const long long W_0004 = 13121561;
// W_0005 term.be:93: Н ;УЫ6
// N_GEN 0163 term.lst:110 OBJECT 5325202654735206 [lst-data]
static const long long W_0005 = 190576669735558;
// W_0006 term.be:94: N<,FФ]
// N_GEN 0164 term.lst:111 OBJECT 2131641520032230 [lst-data]
static const long long W_0006 = 76540834493592;
// W_0007 term.be:95: М>.Х6/
// N_GEN 0165 term.lst:112 OBJECT 1311701655303214 [lst-data]
static const long long W_0007 = 49057363232396;
// W_0008 term.be:96: (НАДЧ)А*-
// N_GEN 0166 term.lst:113 OBJECT 2605431510014413 [lst-data]
static const long long W_0008 = 97138421799179;
// W_0009 term.be:97: LЛ)WЧ2
// N_GEN 0167 term.lst:114 OBJECT 6112542362633402 [lst-data]
static const long long W_0009 = 216239050536706;
// W_0010 term.be:98: S≠4LЙ∧
// N_GEN 0168 term.lst:115 OBJECT 6201600461024624 [lst-data]
static const long long W_0010 = 220022664604052;
// W_0011 term.be:99: IГ[ ЦИФ
// N_GEN 0169 term.lst:116 OBJECT 6042162700000000 [lst-data]
static const long long W_0011 = 213458113003520;
// W_0012 term.be:100: J8VЮ7
// N_GEN 0170 term.lst:117 OBJECT 2072401022436407 [lst-data]
static const long long W_0012 = 74388972649735;
// W_0013 term.be:101: РП0RЯ1
// N_GEN 0171 term.lst:118 OBJECT 5402720061637001 [lst-data]
static const long long W_0013 = 193713775525377;
// W_0014 term.be:102: СЦ:К⏨(
// N_GEN 0172 term.lst:119 OBJECT 1433303712410222 [lst-data]
static const long long W_0014 = 54658276659346;
// W_0015 term.be:103: WЖ= ЛАТ
// N_GEN 0173 term.lst:120 OBJECT 6262302500000000 [lst-data]
static const long long W_0015 = 223364421517312;
// W_0016 term.be:109: М1 := адрес рекорда данного; term.be:110: терминала (9-е
// слово рекорда)
// N_GEN 0179/0180 term.lst:126/127 OBJECT 1237236606400011 [lst-reloc]
// L: +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0016 = 46132077658121;
// W_0017 term.be:111: загрузить таблицу состояния линии; term.be:112: выделить
// код устройства (разряды
// N_GEN 0181/0182 term.lst:128/129 OBJECT 1010236500360114 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0017 = 35755418312780;
// W_0018 term.be:113: 16–18) маской 6–4; term.be:114: М6 = код устройства
// (сдвиг ТАБКОД)
// N_GEN 0183/0184 term.lst:130/131 OBJECT 0011053200400006 [lst-reloc]
// L: +ДИСП70/Е6П4=000532 +extra 10000
static const long long W_0018 = 624280338438;
// W_0019 term.be:115: вычесть 48; term.be:116: если 0 → ш5 (ВТ-340 или ТТ)
// N_GEN 0185/0186 term.lst:132/133 OBJECT 3257772033407303 [lst-code]
static const long long W_0019 = 117646946078403;
// W_0020 term.be:117: иначе проверить маску 30₈; term.be:118: М6 = тип (8 – ВТ,
// 0 – ТТ?)
// N_GEN 0187/0188 term.lst:134/135 OBJECT 0011052600400006 [lst-reloc]
// L: +ДИСП70/П30=000526 +extra 10000
static const long long W_0020 = 624213229574;
// W_0021 term.be:119: вычесть 8
// N_GEN 0189 term.lst:136 OBJECT 3257777002200000 [lst-code]
static const long long W_0021 = 117647610544128;
// W_0022 term.be:125: М12 := -5 (6 символов в слове); term.be:126: М15 := 0
// (для ВТ напрямую)
// N_GEN 0195/0196 term.lst:143/146 OBJECT 5247777366400000 [lst-code]
static const long long W_0022 = 187466662936576;
// W_0023 term.be:127: М17 := адрес процедуры ТТ0; term.be:128: проверить 17-й
// разряд ТСЛ
// N_GEN 0197/0198 term.lst:147/148 OBJECT 7647674410102365 [lst-reloc]
// L: +МОТТ/ТТ0=076744 +extra 00000
static const long long W_0023 = 275418605192437;
// W_0024 term.be:129: (признак аппаратуры сопряжения); term.be:130: если 1 →
// терминал АС
// N_GEN 0199/0200 term.lst:149/150 OBJECT 0011014202707310 [lst-code]
static const long long W_0024 = 620120215240;
// W_0025 term.be:131: проверить шкалу АС; term.be:132: бит для данного
// терминала
// N_GEN 0201/0202 term.lst:151/152 OBJECT 0110702310110103 [lst-reloc]
// L: +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0025 = 5008252768323;
// W_0026 term.be:133: если есть → АС; term.be:134: иначе М17 := тт4 (телетайп)
// N_GEN 0203/0204 term.lst:153/154 OBJECT 0270731076476745 [lst-reloc]
static const long long W_0026 = 12707885120997;
// W_0027 term.be:135: если не видеотон → нтт2; term.be:136: М17 := П377 (для
// ВТ)
// N_GEN 0205/0206 term.lst:155/156 OBJECT 3350731376400546 [lst-reloc]
static const long long W_0027 = 121559586570598;
// W_0028 term.be:137: видеотон АС
// N_GEN 0207 term.lst:157 OBJECT 0270731376476771 [lst-reloc]
static const long long W_0028 = 12707935452665;
// W_0029 term.be:139: М12 := -3 (4 символа в слове); term.be:140: М15 := -4
// (для ВТ)
// N_GEN 0209/0210 term.lst:159/160 OBJECT 5247777566477774 [lst-code]
static const long long W_0029 = 187466696523772;
// W_0030 term.be:141: проверить ячейку 42(М7); term.be:142: если 0 → первый
// вход
// N_GEN 0211/0212 term.lst:161/162 OBJECT 3410005202607315 [lst-code]
static const long long W_0030 = 123695763492557;
// W_0031 term.be:143: иначе восстановить М17; term.be:144: и перейти по
// сохранённому адресу
// N_GEN 0213/0214 term.lst:163/164 OBJECT 0040001777000000 [lst-code]
static const long long W_0031 = 2199291428864;
// W_0032 term.be:145: М10 := 0 (счётчик символов в слове); term.be:146: М17 :=
// М17+1 (пропустить первый вызов)
// N_GEN 0215/0216 term.lst:165/166 OBJECT 4240000076500001 [lst-code]
static const long long W_0032 = 151732621049857;
// W_0033 term.be:147: М12 := М12+1 (коррекция); term.be:148: М5 := -80 (длина
// строки по умолчанию)
// N_GEN 0217/0218 term.lst:167/168 OBJECT 5250000126477660 [lst-code]
static const long long W_0033 = 187466755243952;
// W_0034 term.be:149: если ВТ-340 → оставить 80; term.be:150: иначе М5 := -66
// (для телетайпа)
// N_GEN 0219/0220 term.lst:169/170 OBJECT 3340732326477676 [lst-code]
static const long long W_0034 = 121009954521022;
// W_0035 term.be:151: проверить 17-й разряд (консул?)
// N_GEN 0221 term.lst:171 OBJECT 1010236500110142 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0035 = 35755418226786;
// W_0036 term.be:153: если консул → переход к ОЧСИМВ; term.be:154: М12 := 0
// (телетайп)
// N_GEN 0223/0224 term.lst:173/174 OBJECT 0270732652400000 [lst-code]
static const long long W_0036 = 12708114726912;
// W_0037 term.be:155: установить латинский регистр; term.be:156: записать в
// рекорд
// N_GEN 0225/0226 term.lst:175/176 OBJECT 0010015505007775 [lst-code]
static const long long W_0037 = 551585845245;
// W_0038 term.be:157: снова проверить 17-й разряд
// N_GEN 0227 term.lst:177 OBJECT 1010236500110142 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0038 = 35755418226786;
// W_0039 term.be:159: если АС → ОЧСИМВ; term.be:160: прочитать нулевое слово
// (разгон)
// N_GEN 0229/0230 term.lst:179/180 OBJECT 0270732674100000 [lst-code]
static const long long W_0039 = 12708119347200;
// W_0040 term.be:161: записать в рекорд; term.be:166: переход в ВЗУ (СВЯЗЬ7)
// для
// N_GEN 0231/0236 term.lst:181/186 OBJECT 0400000003007045 [lst-reloc]
static const long long W_0040 = 17592186834469;
// W_0041 term.be:172: М17 := адрес возврата ОЧСИМВ; term.be:173: цикл по
// символам в слове
// N_GEN 0242/0243 term.lst:192/193 OBJECT 7640732643707336 [lst-code]
static const long long W_0041 = 274941636218590;
// W_0042 term.be:174: текущий адрес в массиве; term.be:175: сравнить с концом
// массива+1
// N_GEN 0244/0245 term.lst:194/195 OBJECT 0042001334120051 [lst-code]
static const long long W_0042 = 2336654139433;
// W_0043 term.be:176: если равно → конец массива; term.be:177: увеличить адрес
// N_GEN 0246/0247 term.lst:196/197 OBJECT 0260753056500001 [lst-code]
static const long long W_0043 = 12160541032449;
// W_0044 term.be:179: сравнить с текущим
// N_GEN 0249 term.lst:199 OBJECT 0010214500120474 [lst-reloc]
// L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0044 = 568630223164;
// W_0045 term.be:180: маска номера задачи; term.be:181: если совпадает → БОНБОТ
// N_GEN 0250/0251 term.lst:200/201 OBJECT 0111213502607334 [lst-reloc]
// L: +КИТ/Е48П42=072135 +extra 10000
static const long long W_0045 = 5035262676700;
// W_0046 term.be:182: иначе (Э71ТК) – снять блокировку
// N_GEN 0252 term.lst:202 OBJECT 0240000002200000 [lst-code]
static const long long W_0046 = 10995116867584;
// W_0047 term.be:184: загрузить новое слово массива; term.be:185: разрешить
// прерывания
// N_GEN 0254/0255 term.lst:205/206 OBJECT 5510777702400003 [lst-code]
static const long long W_0047 = 198530552168451;
// W_0048 term.be:186: М10 := -5 (6 символов в слове); term.be:187: сохранить в
// 43(М7)
// N_GEN 0256/0257 term.lst:207/208 OBJECT 4247777334000053 [lst-code]
static const long long W_0048 = 152282283900971;
// W_0049 term.be:188: загрузить слово с символами; term.be:189: сдвинуть для
// выделения очередного
// N_GEN 0258/0259 term.lst:211/212 OBJECT 3410005300360070 [lst-code]
static const long long W_0049 = 123695779668024;
// W_0050 term.be:190: обновить 43(М7); term.be:191: выделенный символ в РМР
// N_GEN 0260/0261 term.lst:213/214 OBJECT 3400005300310000 [lst-code]
static const long long W_0050 = 123146023833600;
// W_0051 term.be:192: сохранить в 42(М7); term.be:193: М14 := код символа
// N_GEN 0262/0263 term.lst:215/216 OBJECT 3400005200400014 [lst-code]
static const long long W_0051 = 123146007085068;
// W_0052 term.be:194: проверить 37-й разряд ТСЛ; term.be:195: (режим без
// перекодировки)
// N_GEN 0264/0265 term.lst:217/218 OBJECT 1010236500110116 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0052 = 35755418226766;
// W_0053 term.be:196: если 1 → ТЕСТР (пропустить анализ); term.be:197: иначе
// загрузить символ для анализа
// N_GEN 0266/0267 term.lst:219/220 OBJECT 0270751734100052 [lst-code]
static const long long W_0053 = 12710141001770;
// W_0054 term.be:201: вычесть код 21₈ (пробел); term.be:202: если 0 → СТРЕЛА
// (021)
// N_GEN 0271/0272 term.lst:224/225 OBJECT 6257775763407504 [lst-code]
static const long long W_0054 = 223200588730180;
// W_0055 term.be:203: сравнить с последним допустимым; term.be:204: если больше
// → перекодировка
// N_GEN 0273/0274 term.lst:226/227 OBJECT 0105601502707415 [lst-reloc]
// L: NO OWNER for ПОСЛС
static const long long W_0055 = 4793402363661;
// W_0056 term.be:205: иначе установить режим АУ; term.be:206: и вернуться к
// следующему символу
// N_GEN 0275/0276 term.lst:228/229 OBJECT 0037000702607326 [lst-code]
static const long long W_0056 = 2130421944022;
// W_0057 term.be:207: загрузить символ; term.be:208: вычесть 123₈
// N_GEN 0277/0278 term.lst:230/231 OBJECT 3410005262577655 [lst-code]
static const long long W_0057 = 123695776071597;
// W_0058 term.be:209: если 0 → КПКОП (144); term.be:210: вычесть 2
// N_GEN 0279/0280 term.lst:232/233 OBJECT 6340741162577776 [lst-code]
static const long long W_0058 = 226563984130046;
// W_0059 term.be:211: если 0 → СULЕFТ (146); term.be:212: вычесть 24₈
// N_GEN 0281/0282 term.lst:234/235 OBJECT 6340741262577754 [lst-code]
static const long long W_0059 = 226564000907244;
// W_0060 term.be:213: если 0 → КМ (172); term.be:214: вычесть 3
// N_GEN 0283/0284 term.lst:236/237 OBJECT 6340753062577775 [lst-code]
static const long long W_0060 = 226565309530109;
// W_0061 term.be:215: если 0 → АТ (175); term.be:216: вычесть 17₈
// N_GEN 0285/0286 term.lst:238/239 OBJECT 6340737062577761 [lst-code]
static const long long W_0061 = 226563698917361;
// W_0062 term.be:217: если 0 → КС (214); term.be:218: вычесть 163₈
// N_GEN 0287/0288 term.lst:240/241 OBJECT 6340737362577615 [lst-code]
static const long long W_0062 = 226563749248909;
// W_0063 term.be:219: если 0 → С376 (377); term.be:220: вычесть -1 (?)
// N_GEN 0289/0290 term.lst:242/243 OBJECT 6340750662500001 [lst-code]
static const long long W_0063 = 226565007507457;
// W_0064 term.be:221: если 0 → С376 (376)
// N_GEN 0291 term.lst:244 OBJECT 6340750662500001 [lst-code]
static const long long W_0064 = 226565007507457;
// W_0065 term.be:223: если 0 → ЕТХ (375)
// N_GEN 0293 term.lst:246 OBJECT 6340741062500001 [lst-code]
static const long long W_0065 = 226563967320065;
// W_0066 term.be:225: если 0 → СТRLО (374); term.be:226: вычесть -1
// N_GEN 0295/0296 term.lst:248/249 OBJECT 6340740762500001 [lst-code]
static const long long W_0066 = 226563950542849;
// W_0067 term.be:227: если 0 → С373; term.be:228: вычесть 211₈
// N_GEN 0297/0298 term.lst:250/251 OBJECT 6340737162500211 [lst-code]
static const long long W_0067 = 226563715661961;
// W_0068 term.be:229: если 0 → УППКУ (162)
// N_GEN 0299 term.lst:252 OBJECT 6340741562577773 [lst-code]
static const long long W_0068 = 226564051238907;
// W_0069 term.be:231: 167
// N_GEN 0301 term.lst:254 OBJECT 6340741562577777 [lst-code]
static const long long W_0069 = 226564051238911;
// W_0070 term.be:233: 170
// N_GEN 0303 term.lst:256 OBJECT 6340741562577777 [lst-code]
static const long long W_0070 = 226564051238911;
// W_0071 term.be:235: 171
// N_GEN 0305 term.lst:258 OBJECT 6340741562577773 [lst-code]
static const long long W_0071 = 226564051238907;
// W_0072 term.be:237: 176
// N_GEN 0307 term.lst:260 OBJECT 6340741562577777 [lst-code]
static const long long W_0072 = 226564051238911;
// W_0073 term.be:239: 177
// N_GEN 0309 term.lst:262 OBJECT 6340741502200000 [lst-code]
static const long long W_0073 = 226564038524928;
// W_0074 term.be:240: недопустимый код; term.be:241: обработка недопустимого
// N_GEN 0310/0311 term.lst:264/265 OBJECT 0110676003007416 [lst-reloc]
// L: +МОТТ/НЕДОПС=076760 +extra 00000
static const long long W_0074 = 5007664221966;
// W_0075 term.be:245: символ ’АТ’ для VT-340
// N_GEN 0315 term.lst:269 OBJECT 0110675703007416 [lst-reloc]
// L: +МОТТ/АТС=076757 +extra 00000
static const long long W_0075 = 5007647444750;
// W_0076 term.be:253: загрузить шкалу терминалов К-71; term.be:254: отметить
// данный терминал
// N_GEN 0323/0324 term.lst:279/280 OBJECT 0110722010150103 [lst-reloc]
// L: +МОТТ/ШТЕРМ7=077220 +extra 00000
static const long long W_0076 = 5010349936707;
// W_0077 term.be:255: сохранить; term.be:256: продолжить общую обработку
// N_GEN 0325/0326 term.lst:281/282 OBJECT 0100722003007506 [lst-reloc]
// L: +МОТТ/ШТЕРМ7=077220 +extra 00000
static const long long W_0077 = 4460592762694;
// W_0078 term.be:261: М17 := адрес NL3; term.be:262: загрузить NLС из 46(М7)
// N_GEN 0331/0332 term.lst:287/288 OBJECT 7640740336300056 [lst-code]
static const long long W_0078 = 274942389747758;
// N_GEN 0333 term.lst:289 OBJECT 0110674602200000 [lst-reloc]
// L: +МОТТ/NLС=076746 +extra 00000
static const long long W_0079 = 5007496249344;
// W_0080 term.be:264: если ВТ-340 → nl1; term.be:265: сохранить код NL
// N_GEN 0334/0335 term.lst:291/292 OBJECT 3340737734000054 [lst-code]
static const long long W_0080 = 121010694127660;
// W_0081 term.be:266: М5 := -66 (длина строки); term.be:267: продолжить
// N_GEN 0336/0337 term.lst:293/294 OBJECT 2647767603007403 [lst-code]
static const long long W_0081 = 99504695807747;
// W_0082 term.be:269: если не переход по LF → NL2; term.be:270: переход по
// заполнению строки
// N_GEN 0339/0340 term.lst:296/297 OBJECT 2750740000360070 [lst-code]
static const long long W_0082 = 103968273457208;
// W_0083 term.be:271: сохранить NL; term.be:272: М5 := -80
// N_GEN 0341/0342 term.lst:298/299 OBJECT 3400005426477660 [lst-code]
static const long long W_0083 = 123146046439344;
// W_0084 term.be:273: если не ВТ-340 → NL3; term.be:274: проверить тип ВТ
// N_GEN 0343/0344 term.lst:300/301 OBJECT 2750740301107211 [lst-reloc]
static const long long W_0084 = 103968323964553;
// W_0085 term.be:276: если ВТ → вернуться
// N_GEN 0346 term.lst:303 OBJECT 1011010302707326 [lst-code]
static const long long W_0085 = 35803972210390;
// W_0086 term.be:278: загрузить код NL; term.be:279: если 0 → ОЧСИМВ (NL
// записан)
// N_GEN 0348/0349 term.lst:305/306 OBJECT 3410005402607326 [lst-code]
static const long long W_0086 = 123695797046998;
// W_0087 term.be:280: сдвинуть для выделения символа; term.be:281: обновить
// N_GEN 0350/0351 term.lst:307/308 OBJECT 0036007034000054 [lst-code]
static const long long W_0087 = 2062531166252;
// W_0088 term.be:282: выделенный символ в РМР; term.be:283: М14 := символ
// N_GEN 0352/0353 term.lst:309/310 OBJECT 0031000000400014 [lst-code]
static const long long W_0088 = 1717987049484;
// W_0089 term.be:285: перейти к вставке
// N_GEN 0355 term.lst:312 OBJECT 6010756503007417 [lst-code]
static const long long W_0089 = 211722376580879;
// W_0090 term.be:288: М14 := код 21₈ (STRLS); term.be:289: общая обработка
// N_GEN 0358/0359 term.lst:315/316 OBJECT 6240002103007413 [lst-code]
static const long long W_0090 = 222101634813707;
// W_0091 term.be:290: М14 := 3 (ЕТХ)
// N_GEN 0360 term.lst:317 OBJECT 6240000303007413 [lst-code]
static const long long W_0091 = 222101399932683;
// W_0092 term.be:292: М14 := 5 (СТRL,Е)
// N_GEN 0362 term.lst:319 OBJECT 6240000503007413 [lst-code]
static const long long W_0092 = 222101433487115;
// W_0093 term.be:294: уменьшить счётчик строки; term.be:295: М14 := 210₈
// N_GEN 0364/0365 term.lst:321/322 OBJECT 2657777662400210 [lst-code]
static const long long W_0093 = 100055537811592;
// W_0094 term.be:296: если не ВТ-340 → ОЧСИМВ; term.be:297: увеличить счётчик
// строки
// N_GEN 0366/0367 term.lst:323/324 OBJECT 3350732626500001 [lst-code]
static const long long W_0094 = 121559760666625;
// W_0095 term.be:298: код в СМ; term.be:299: переход в БОЭК1 (vton1)
// N_GEN 0368/0369 term.lst:325/326 OBJECT 0042001403017163 [lst-reloc]
static const long long W_0095 = 2336664329843;
// W_0096 term.be:309: загрузить код символа; term.be:310: из таблицы ТАБКОД
// N_GEN 0379/0380 term.lst:336/337 OBJECT 3630005200107565 [lst-code]
static const long long W_0096 = 133591367454581;
// W_0097 term.be:311: М5 := М5+1 (увеличить счётчик)
// N_GEN 0381 term.lst:338 OBJECT 2650000176407326 [lst-code]
static const long long W_0097 = 99505835478742;
// W_0098 term.be:313: сдвинуть на М6*8 для выбора байта; term.be:314: оставить
// младшие 8 бит
// N_GEN 0383/0384 term.lst:342/343 OBJECT 3036014000110546 [lst-reloc]
static const long long W_0098 = 107616311218534;
// W_0099 term.be:315: если 0 → vton1 (ВТ-340); term.be:316: М14 := М6
// N_GEN 0385/0386 term.lst:344/345 OBJECT 3341716330440014 [lst-reloc]
// L: NO OWNER for VТОN1
static const long long W_0099 = 121077063893004;
// W_0100 term.be:317: М14 := М14+8; term.be:318: если не консул → СГ
// N_GEN 0387/0388 term.lst:346/347 OBJECT 6250001063507465 [lst-code]
static const long long W_0100 = 222651252379445;
// W_0101 term.be:319: М14 := код символа; term.be:320: проверить 140₈ (SP=' '?)
// N_GEN 0389/0390 term.lst:348/349 OBJECT 0040001400110544 [lst-reloc]
static const long long W_0101 = 2199224619364;
// W_0102 term.be:321: если 0 → не требуется смена; term.be:322: иначе
// инвертировать
// N_GEN 0391/0392 term.lst:350/351 OBJECT 0260745200120544 [lst-reloc]
static const long long W_0102 = 12159757099364;
// W_0103 term.be:323: сохранить в 42(М7); term.be:324: сравнить с текущим
// регистром
// N_GEN 0393/0394 term.lst:352/353 OBJECT 3400005212302365 [lst-reloc]
static const long long W_0103 = 123146009674997;
// W_0104 term.be:325: (6-й разряд ТСЛ); term.be:326: если совпадает → без смены
// N_GEN 0395/0396 term.lst:354/355 OBJECT 0012000602607441 [lst-code]
static const long long W_0104 = 687296155425;
// W_0105 term.be:327: проверить, был ли "цифровой"; term.be:328: если да →
// смена регистра
// N_GEN 0397/0398 term.lst:356/357 OBJECT 3412005202607433 [lst-code]
static const long long W_0105 = 123833202446107;
// W_0106 term.be:329: загрузить код символа; term.be:330: маска 8–6 бит
// N_GEN 0399/0400 term.lst:358/359 OBJECT 0042001401116024 [lst-reloc]
static const long long W_0106 = 2336663837716;
// W_0107 term.be:331: сравнить с "русско-латинским"; term.be:332: если нет →
// смена регистра
// N_GEN 0401/0402 term.lst:360/361 OBJECT 0112602502707433 [lst-reloc]
// L: +МОТТ/Е8Е6=076025 +extra 20000
static const long long W_0107 = 5137133965083;
// W_0108 term.be:333: загрузить код для смены; term.be:334: сдвинуть
// N_GEN 0403/0404 term.lst:362/363 OBJECT 6010747000360130 [lst-code]
static const long long W_0108 = 211721352503384;
// W_0109 term.be:336: записать код смены регистра
// N_GEN 0406 term.lst:365 OBJECT 0011054603007454 [lst-reloc]
// L: +ДИСП70/П377=000546 +extra 10000
static const long long W_0109 = 624482324268;
// W_0110 term.be:337: смена регистра; term.be:338: обновить 6-й разряд ТСЛ
// N_GEN 0407/0408 term.lst:366/367 OBJECT 3410005212302365 [lst-reloc]
static const long long W_0110 = 123695765488885;
// W_0111 term.be:340: выделить старый регистр
// N_GEN 0410 term.lst:369 OBJECT 0000000600360105 [lst-code]
static const long long W_0111 = 100786245;
// W_0112 term.be:341: М17 := старый регистр; term.be:342: сохранить счётчик
// строки
// N_GEN 0411/0412 term.lst:370/371 OBJECT 0040001700420005 [lst-code]
static const long long W_0112 = 2199275053061;
// W_0113 term.be:343: в 44(М7); term.be:344: М5 := -1 (чтобы не попасть на NL)
// N_GEN 0413/0414 term.lst:372/373 OBJECT 3400005426477777 [lst-code]
static const long long W_0113 = 123146046439423;
// N_GEN 0415 term.lst:374 OBJECT 7510602177107454 [lst-reloc]
// L: +МОТТ/КОДРЕГ=076021 +extra 00000
static const long long W_0114 = 268882434363180;
// W_0115 term.be:347: восстановить М5
// N_GEN 0417 term.lst:376 OBJECT 3630005426400000 [lst-code]
static const long long W_0115 = 133591406870528;
// W_0116 term.be:349: загрузить символ; term.be:350: маска 8–6
// N_GEN 0419/0420 term.lst:378/379 OBJECT 0042001401116024 [lst-reloc]
static const long long W_0116 = 2336663837716;
// W_0117 term.be:351: проверить, выдаётся ли; term.be:352: если нет → ттайп2
// N_GEN 0421/0422 term.lst:380/381 OBJECT 0112602402707451 [lst-reloc]
// L: +МОТТ/Е8П6=076024 +extra 20000
static const long long W_0117 = 5137117187881;
// W_0118 term.be:353: если строка не заполнена; term.be:354: иначе (ESC) – в
// одной строке
// N_GEN 0423/0424 term.lst:382/383 OBJECT 2750744426477777 [lst-code]
static const long long W_0118 = 103968883245055;
// W_0119 term.be:355: записать признак ESC
// N_GEN 0425 term.lst:384 OBJECT 0110602477107454 [lst-reloc]
// L: +МОТТ/Е8П6=076024 +extra 00000
static const long long W_0119 = 4999694028588;
// W_0120 term.be:357: увеличить счётчик строки; term.be:358: загрузить символ
// из таблицы АТ
// N_GEN 0427/0428 term.lst:386/387 OBJECT 2650000160107370 [lst-code]
static const long long W_0120 = 99505831710456;
// W_0121 term.be:359: сдвинуть; term.be:360: продолжить
// N_GEN 0429/0430 term.lst:388/389 OBJECT 0036014003007422 [lst-code]
static const long long W_0121 = 2063195705106;
// W_0122 term.be:361: если не 0 → СГ; term.be:362: инвертировать
// N_GEN 0431/0432 term.lst:390/391 OBJECT 0270746500120546 [lst-reloc]
static const long long W_0122 = 12709697462630;
// N_GEN 0433 term.lst:392 OBJECT 0300746502200000 [lst-code]
static const long long W_0123 = 13259453825024;
// N_GEN 0434 term.lst:394 OBJECT 7640732602200000 [lst-code]
static const long long W_0124 = 274941627400192;
// W_0125 term.be:365: загрузить код; term.be:366: маска 37₈
// N_GEN 0435/0436 term.lst:396/397 OBJECT 0042001400110515 [lst-reloc]
static const long long W_0125 = 2336663572813;
// W_0126 term.be:367: сдвинуть; term.be:368: добавить стартовый бит
// N_GEN 0437/0438 term.lst:398/399 OBJECT 0036007600150153 [lst-code]
static const long long W_0126 = 2062624542827;
// W_0127 term.be:369: сохранить код готового символа; term.be:370: перейти к
// записи в буфер
// N_GEN 0439/0440 term.lst:400/401 OBJECT 3400005203007466 [lst-code]
static const long long W_0127 = 123146007744310;
// W_0128 term.be:372: загрузить готовый символ
// N_GEN 0442 term.lst:403 OBJECT 3410005202200000 [lst-code]
static const long long W_0128 = 123695763357696;
// W_0129 term.be:380: переход в МОТТ (прнол7) для К-71
// N_GEN 0448 term.lst:412 OBJECT 6740744703077270 [lst-reloc]
static const long long W_0129 = 244156661006008;
// W_0130 term.be:382: сдвинуть символ влево
// N_GEN 0450 term.lst:414 OBJECT 0036007034000052 [lst-code]
static const long long W_0130 = 2062531166250;
// W_0131 term.be:384: разворот битов
// N_GEN 0452 term.lst:416 OBJECT 3036011700110162 [lst-code]
static const long long W_0131 = 107616026005618;
// N_GEN 0454 term.lst:418 OBJECT 3036010034150052 [lst-code]
static const long long W_0132 = 107615781703722;
// W_0133 term.be:389: цикл по разрядам
// N_GEN 0457 term.lst:421 OBJECT 3400005233707460 [lst-code]
static const long long W_0133 = 123146014265136;
// W_0134 term.be:390: оставить младшие 8 бит; term.be:391: инвертировать
// N_GEN 0458/0459 term.lst:422/423 OBJECT 0011054600120546 [lst-reloc]
// L: +ДИСП70/П377=000546 +extra 10000
static const long long W_0134 = 624481575270;
// W_0135 term.be:392: добавить стоп-бит; term.be:393: "1" – старт, 8 кодовых,
// 000 – стоп
// N_GEN 0460/0461 term.lst:424/425 OBJECT 0015015200360075 [lst-code]
static const long long W_0135 = 895131705405;
// W_0136 term.be:395: символ готов
// N_GEN 0463 term.lst:427 OBJECT 3400005202200000 [lst-code]
static const long long W_0136 = 123146007543808;
// W_0137 term.be:400: загрузить текущее слово рекорда; term.be:401: сдвинуть
// для вставки (М15=0 или -4)
// N_GEN 0468/0469 term.lst:433/434 OBJECT 0410000064360070 [lst-code]
static const long long W_0137 = 18141955612728;
// W_0138 term.be:402: вставить символ; term.be:403: записать обратно
// N_GEN 0470/0471 term.lst:435/436 OBJECT 3415005204000000 [lst-code]
static const long long W_0138 = 124039361200128;
// W_0139 term.be:404: если строка не заполнена → зс1; term.be:405: иначе М17 :=
// КС (переход на newline)
// N_GEN 0472/0473 term.lst:437/438 OBJECT 2750747176407373 [lst-code]
static const long long W_0139 = 103969246023419;
// W_0140 term.be:407: перейти по адресу в М17; term.be:408: цикл по символам в
// слове рекорда
// N_GEN 0475/0476 term.lst:440/441 OBJECT 7620000053700000 [lst-code]
static const long long W_0140 = 273778406817792;
// W_0141 term.be:409: сохранить М17; term.be:410: в 42(М7)
// N_GEN 0477/0478 term.lst:442/443 OBJECT 0042001734000052 [lst-code]
static const long long W_0141 = 2336721207338;
// W_0142 term.be:412: если 0 → км2б
// N_GEN 0480 term.lst:445 OBJECT 7657023577407545 [lst-code]
static const long long W_0142 = 275911349768037;
// W_0143 term.be:413: восстановить М17
// N_GEN 0481 term.lst:446 OBJECT 3410005200400017 [lst-code]
static const long long W_0143 = 123695762898959;
// W_0144 term.be:415: М1 := М1+1 (след. слово рекорда); term.be:416: М12 := -5
// N_GEN 0483/0484 term.lst:448/449 OBJECT 0650000152477773 [lst-code]
static const long long W_0144 = 29137086087163;
// W_0145 term.be:417: если не ВТ напрямую → зс2; term.be:418: иначе М12 := -3
// N_GEN 0485/0486 term.lst:450/451 OBJECT 6740747752477775 [lst-code]
static const long long W_0145 = 244157074014205;
// W_0146 term.be:420: проверить адрес в рекорде; term.be:421: маска 37₈
// N_GEN 0488/0489 term.lst:453/454 OBJECT 0042000100110515 [lst-reloc]
static const long long W_0146 = 2336479023437;
// W_0147 term.be:422: если не конец рекорда → (М17); term.be:423: проверить
// 36-й разряд ТСЛ
// N_GEN 0490/0491 term.lst:455/456 OBJECT 7670000010102365 [lst-reloc]
static const long long W_0147 = 276527176516853;
// W_0148 term.be:425: если 1 → зс2а
// N_GEN 0493 term.lst:458 OBJECT 0011011702707503 [lst-code]
static const long long W_0148 = 619801448259;
// W_0149 term.be:426: иначе выход через М16; term.be:427: если не конец → (М13)
// N_GEN 0494/0495 term.lst:459/460 OBJECT 7220000057500000 [lst-code]
static const long long W_0149 = 256186221756416;
// W_0150 term.be:428: отступить на одно слово; term.be:429: перейти к КМ
// N_GEN 0496/0497 term.lst:461/462 OBJECT 0657777703007530 [lst-code]
static const long long W_0150 = 29686797963096;
// W_0151 term.be:431: проверить, не БОНБОТ ли
// N_GEN 0499 term.lst:464 OBJECT 0010047400122145 [lst-reloc]
// L: +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0151 = 555057456229;
// W_0152 term.be:433: маска номера задачи; term.be:434: если не БОНБОТ → УППКУ
// N_GEN 0501/0502 term.lst:466/467 OBJECT 0111213502707415 [lst-reloc]
// L: +КИТ/Е48П42=072135 +extra 10000
static const long long W_0152 = 5035262709517;
// W_0153 term.be:437: загрузить шкалу опер. терминалов; term.be:438: и шкалу АС
// N_GEN 0505/0506 term.lst:472/473 OBJECT 0110703001117023 [lst-reloc]
// L: +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0153 = 5008334822931;
// W_0154 term.be:439: бит данного терминала; term.be:440: если не операторский
// → КМ
// N_GEN 0507/0508 term.lst:474/475 OBJECT 1011010302607530 [lst-code]
static const long long W_0154 = 35803972177752;
// W_0155 term.be:441: проверить шкалу занятости; term.be:442: если занят → КМ
// N_GEN 0509/0510 term.lst:476/477 OBJECT 0111700302707530 [lst-reloc]
// L: +МОТТ/ШЗНКТ=077003 +extra 10000
static const long long W_0155 = 5076702433112;
// W_0156 term.be:446: загрузить код символа; term.be:447: М14 := -376₈
// N_GEN 0514/0515 term.lst:481/482 OBJECT 3630005262477402 [lst-code]
static const long long W_0156 = 133591380688642;
// W_0157 term.be:448: если не 376 → ОТ76; term.be:449: иначе освободить линию
// N_GEN 0516/0517 term.lst:483/484 OBJECT 6350751410102365 [lst-reloc]
static const long long W_0157 = 227114852844789;
// W_0158 term.be:450: установить бит ЕОСВ; term.be:451: обновить ТСЛ
// N_GEN 0518/0519 term.lst:485/486 OBJECT 0015012110002365 [lst-reloc]
// L: +МОТТ/ЕОСВ=000121 +extra 50000
static const long long W_0158 = 894714250485;
// W_0159 term.be:453: если не ВТ-340 → от76в; term.be:454: загрузить номер БЭСМ
// N_GEN 0521/0522 term.lst:488/489 OBJECT 3350752202300221 [lst-reloc]
static const long long W_0159 = 121561835733137;
// W_0160 term.be:455: из таблицы ТАБКОД; term.be:456: маска
// N_GEN 0523/0524 term.lst:490/491 OBJECT 0010756501112115 [lst-reloc]
static const long long W_0160 = 616143557709;
// W_0161 term.be:457: добавить номер БЭСМ; term.be:458: переход к от76с
// N_GEN 0525/0526 term.lst:492/493 OBJECT 0115604503007523 [lst-reloc]
// L: +МОТТ/СNБЭСМ=076045 +extra 50000
static const long long W_0161 = 5343560863571;
// W_0162 term.be:459: загрузить символ (режим без; term.be:461: если 0 → КМ
// N_GEN 0527/0529 term.lst:494/496 OBJECT 3410005202607530 [lst-code]
static const long long W_0162 = 123695763492696;
// W_0163 term.be:462: если не ВТ → ттайп5
// N_GEN 0530 term.lst:497 OBJECT 3350745467507456 [lst-code]
static const long long W_0163 = 121561212161838;
// W_0164 term.be:464: иначе → СГ
// N_GEN 0532 term.lst:499 OBJECT 0300746502200000 [lst-code]
static const long long W_0164 = 13259453825024;
// W_0165 term.be:465: загрузить УЧКОН для ТТ
// N_GEN 0533 term.lst:501 OBJECT 0230022100103110 [lst-reloc]
// L: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0165 = 10447793194568;
// W_0166 term.be:467: М14 := -3 (3 символа); term.be:469: опечатка: УИА
// ОТ76А(М17)
// N_GEN 0535/0537 term.lst:503/505 OBJECT 6247777562477775 [lst-code]
static const long long W_0166 = 222651067564029;
// W_0167 term.be:470: сохранить в 44(М7)
// N_GEN 0538 term.lst:506 OBJECT 3400005402200000 [lst-code]
static const long long W_0167 = 123146041098240;
// W_0168 term.be:471: адрес возврата; term.be:472: загрузить слово
// N_GEN 0539/0540 term.lst:508/509 OBJECT 7640752534100054 [lst-code]
static const long long W_0168 = 274943764889644;
// W_0169 term.be:473: сдвинуть; term.be:474: обновить
// N_GEN 0541/0542 term.lst:510/511 OBJECT 0036007034000054 [lst-code]
static const long long W_0169 = 2062531166252;
// W_0170 term.be:475: выделенный символ; term.be:476: записать символы
// N_GEN 0543/0544 term.lst:512/513 OBJECT 0031000063707465 [lst-code]
static const long long W_0170 = 1718000521013;
// W_0171 term.be:477: М5 := E35 (завершение?); term.be:478: переход в ВЗУ
// (кмас7)
// N_GEN 0545/0546 term.lst:514/515 OBJECT 2640012003007050 [lst-reloc]
static const long long W_0171 = 98957389467176;
// W_0172 term.be:480: проверить 36-й разряд
// N_GEN 0548 term.lst:517 OBJECT 1010236500110117 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0172 = 35755418226767;
// W_0173 term.be:482: если 1 → КМ2; term.be:483: М10 := 0
// N_GEN 0550/0551 term.lst:519/520 OBJECT 0270754142400000 [lst-code]
static const long long W_0173 = 12710444662784;
// W_0174 term.be:484: проверить 37-й разряд
// N_GEN 0552 term.lst:521 OBJECT 1010236500110116 [lst-reloc]
// L: +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0174 = 35755418226766;
// W_0175 term.be:486: если 1 → КМ2; term.be:487: загрузить шкалу терминалов
// К-71
// N_GEN 0554/0555 term.lst:523/524 OBJECT 0270754101107220 [lst-reloc]
static const long long W_0175 = 12710435917456;
// W_0176 term.be:488: проверить бит; term.be:489: если есть → КМ2
// N_GEN 0556/0557 term.lst:525/526 OBJECT 1011010302707541 [lst-code]
static const long long W_0176 = 35803972210529;
// W_0177 term.be:490: загрузить NLС
// N_GEN 0558 term.lst:527 OBJECT 3630005601106746 [lst-reloc]
static const long long W_0177 = 133591434825190;
// W_0178 term.be:492: маска; term.be:493: записать последние символы
// N_GEN 0560/0561 term.lst:529/530 OBJECT 0011264777107404 [lst-reloc]
// L: +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0178 = 642768473860;
// W_0179 term.be:494: загрузить 44(М7); term.be:495: если не 0 → NL3А
// N_GEN 0562/0563 term.lst:531/532 OBJECT 3410005402707404 [lst-code]
static const long long W_0179 = 123695797079812;
// W_0180 term.be:497: проверить ВТ
// N_GEN 0565 term.lst:536 OBJECT 0110721110110103 [lst-reloc]
// L: +МОТТ/ШVD130=077211 +extra 00000
static const long long W_0180 = 5010232479811;
// W_0181 term.be:499: если ВТ → КМ2А; term.be:500: переход в БОЭК1 (слвнр3)
// N_GEN 0567/0568 term.lst:538/539 OBJECT 0270754303017241 [lst-reloc]
static const long long W_0181 = 12710469967521;
// W_0182 term.be:501: загрузить слово рекорда; term.be:502: сдвинуть
// N_GEN 0569/0570 term.lst:540/541 OBJECT 0410000064360070 [lst-code]
static const long long W_0182 = 18141955612728;
// W_0183 term.be:503: записать; term.be:504: цикл по символам
// N_GEN 0571/0572 term.lst:542/543 OBJECT 0400000053707543 [lst-code]
static const long long W_0183 = 17592197549923;
// W_0184 term.be:506: М17 := М2 (номер терминала); term.be:507: блокировка
// прерываний с защитой
// N_GEN 0574/0575 term.lst:545/546 OBJECT 1044001702402003 [lst-code]
static const long long W_0184 = 37658525565955;
// W_0185 term.be:508: шкала запрета приёма; term.be:509: отметить терминал
// N_GEN 0576/0577 term.lst:547/548 OBJECT 0110701174150103 [lst-reloc]
// L: +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0185 = 5008098644035;
// W_0186 term.be:510: снять запрет; term.be:511: обновить
// N_GEN 0578/0579 term.lst:549/550 OBJECT 7412010301007011 [lst-reloc]
static const long long W_0186 = 264571109772809;
// W_0187 term.be:513: шкала терминалов К-71; term.be:514: отметить (да, снова
// или)
// N_GEN 0581/0582 term.lst:552/553 OBJECT 0110722074150103 [lst-reloc]
// L: +МОТТ/ШТЕРМ7=077220 +extra 00000
static const long long W_0187 = 5010363568195;
// W_0188 term.be:515: снять бит; term.be:516: сохранить
// N_GEN 0583/0584 term.lst:554/555 OBJECT 7412010301007220 [lst-reloc]
static const long long W_0188 = 264571109772944;
// W_0189 term.be:517: шкала опер. терминалов; term.be:518: и шкала АС
// N_GEN 0585/0586 term.lst:556/557 OBJECT 0110703001117023 [lst-reloc]
// L: +МОТТ/ШКОПТТ=077030 +extra 00000
static const long long W_0189 = 5008334822931;
// W_0190 term.be:519: бит терминала; term.be:520: установить в ШКОЛА
// N_GEN 0587/0588 term.lst:558/559 OBJECT 7411010301156773 [lst-reloc]
static const long long W_0190 = 264502390349307;
// W_0191 term.be:521: обновить; term.be:522: загрузить ТСЛ терминала
// N_GEN 0589/0590 term.lst:560/561 OBJECT 0100677374102365 [lst-reloc]
// L: +МОТТ/ШКОЛА=076773 +extra 00000
static const long long W_0191 = 4458107929845;
// W_0192 term.be:523: сохранить в ТБЛ; term.be:524: проверить 17-й разряд
// N_GEN 0591/0592 term.lst:562/563 OBJECT 7500236600110142 [lst-reloc]
// L: +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0192 = 268302144278626;
// W_0193 term.be:531: выдача в терминал через ДКС
// N_GEN 0597 term.lst:568 OBJECT 0267733767117263 [lst-reloc]
// L: +МОТТ/КМ2БК7=077337 +extra 00000
static const long long W_0193 = 12639549562547;
// W_0194 term.be:534: установить признак
// N_GEN 0600 term.lst:571 OBJECT 0010016110003032 [lst-reloc]
static const long long W_0194 = 551653738010;
// W_0195 term.be:536: если 0 → даvidi; term.be:537: М10 := E45
// N_GEN 0602/0603 term.lst:573/574 OBJECT 0261726642400106 [lst-reloc]
// L: +БОЭК1/ДАVIDI=017266 +extra 00000
static const long long W_0195 = 12226539421766;
// W_0196 term.be:539: шкала STRLО; term.be:540: бит терминала
// N_GEN 0605/0606 term.lst:576/577 OBJECT 0110677074110103 [lst-reloc]
// L: +МОТТ/ШСТRLО=076770 +extra 00000
static const long long W_0196 = 5007813414979;
// W_0197 term.be:541: М13 := 0 – закончили выдачу; term.be:542: если не 0 →
// УСТВД2
// N_GEN 0607/0608 term.lst:578/579 OBJECT 5640000002776507 [lst-reloc]
static const long long W_0197 = 204509163552071;
// W_0198 term.be:543: загрузить слово из (М10); term.be:544: сохранить в ВППС
// (буд. приёма)
// N_GEN 0609/0610 term.lst:580/581 OBJECT 4010000075002721 [lst-reloc]
static const long long W_0198 = 141287260161489;
// W_0199 term.be:545: переход
// N_GEN 0611 term.lst:582 OBJECT 0307650702200000 [lst-reloc]
// L: +МОТТ/УСТВД2=076507 +extra 00000
static const long long W_0199 = 13732202217472;
// N_GEN 0628 term.lst:602 OBJECT 4003016200100017 [lst-data]
static const long long W_0200 = 140945559420943;
// N_GEN 0629 term.lst:603 OBJECT 0033054200300025 [lst-data]
static const long long W_0201 = 1861365104661;
// N_GEN 0630 term.lst:604 OBJECT 0053114600412017 [lst-data]
static const long long W_0202 = 2965238846479;
// N_GEN 0631 term.lst:605 OBJECT 4063155700702474 [lst-data]
static const long long W_0203 = 144256929072444;
// N_GEN 0632 term.lst:606 OBJECT 0113216501100022 [lst-data]
static const long long W_0204 = 5173103853586;
// N_GEN 0633 term.lst:607 OBJECT 4123257601262015 [lst-data]
static const long long W_0205 = 146464794043405;
// N_GEN 0634 term.lst:608 OBJECT 4143315201500000 [lst-data]
static const long long W_0206 = 147568265166848;
// N_GEN 0635 term.lst:609 OBJECT 0173354301660014 [lst-data]
static const long long W_0207 = 8484221837324;
// N_GEN 0636 term.lst:610 OBJECT 0213416302101016 [lst-data]
static const long long W_0208 = 9588296942094;
// N_GEN 0637 term.lst:611 OBJECT 4223457402300004 [lst-data]
static const long long W_0209 = 150879987138564;
// N_GEN 0638 term.lst:612 OBJECT 4242555602506037 [lst-data]
static const long long W_0210 = 151919134411807;
// N_GEN 0639 term.lst:613 OBJECT 0262654702702023 [lst-data]
static const long long W_0211 = 12289630241811;
// N_GEN 0640 term.lst:614 OBJECT 4312755003100000 [lst-data]
static const long long W_0212 = 154684992815104;
// N_GEN 0641 term.lst:615 OBJECT 6032617140076000 [lst-data]
static const long long W_0213 = 212946516999168;
// N_GEN 0642 term.lst:616 OBJECT 6042717040104012 [lst-data]
static const long long W_0214 = 213504845973514;
// N_GEN 0643 term.lst:617 OBJECT 4572003340103433 [lst-data]
static const long long W_0215 = 166713911969563;
// N_GEN 0644 term.lst:618 OBJECT 2066014540300005 [lst-data]
static const long long W_0216 = 74081298907141;
// N_GEN 0645 term.lst:619 OBJECT 6174034640100011 [lst-data]
static const long long W_0217 = 219631314829321;
// N_GEN 0646 term.lst:620 OBJECT 2122414140100000 [lst-data]
static const long long W_0218 = 76039736819712;
// N_GEN 0647 term.lst:621 OBJECT 2152456640106470 [lst-data]
static const long long W_0219 = 77693651553592;
// N_GEN 0648 term.lst:622 OBJECT 6174035240107010 [lst-data]
static const long long W_0220 = 219631381941768;
// N_GEN 0649 term.lst:623 OBJECT 6273656040100071 [lst-data]
static const long long W_0221 = 224014496727097;
// N_GEN 0650 term.lst:624 OBJECT 6213574040015003 [lst-data]
static const long long W_0222 = 220709250931203;
// N_GEN 0651 term.lst:625 OBJECT 2235574103700031 [lst-data]
static const long long W_0223 = 81208722554905;
// N_GEN 0652 term.lst:626 OBJECT 2015674423300006 [lst-data]
static const long long W_0224 = 71321762234374;
// N_GEN 0653 term.lst:627 OBJECT 0632534506302013 [lst-data]
static const long long W_0225 = 28221778789387;
// N_GEN 0654 term.lst:628 OBJECT 7611334340102002 [lst-data]
static const long long W_0226 = 273326945633282;
// N_GEN 0655 term.lst:629 OBJECT 3622355340100007 [lst-data]
static const long long W_0227 = 133210214268935;
// N_GEN 0656 term.lst:630 OBJECT 3552175140102075 [lst-data]
static const long long W_0228 = 130446369260605;
// N_GEN 0657 term.lst:631 OBJECT 3523634740102001 [lst-data]
static const long long W_0229 = 128904442446849;
// N_GEN 0658 term.lst:632 OBJECT 2313734240102000 [lst-data]
static const long long W_0230 = 84382727570432;
// N_GEN 0659 term.lst:633 OBJECT 7123516140103000 [lst-data]
static const long long W_0231 = 252039175112192;
// N_GEN 0660 term.lst:634 OBJECT 1004064710007442 [lst-data]
static const long long W_0232 = 35466348859170;
// N_GEN 0661 term.lst:635 OBJECT 5036105410255512 [lst-data]
static const long long W_0233 = 177992775064394;
// N_GEN 0662 term.lst:636 OBJECT 5044124610456017 [lst-data]
static const long long W_0234 = 178407138810895;
// N_GEN 0663 term.lst:637 OBJECT 1076346410616100 [lst-data]
static const long long W_0235 = 39475919133760;
// N_GEN 0664 term.lst:638 OBJECT 5116205511053452 [lst-data]
static const long long W_0236 = 181299916855082;
// N_GEN 0665 term.lst:639 OBJECT 1134265711253105 [lst-data]
static const long long W_0237 = 41530977244741;
// N_GEN 0666 term.lst:640 OBJECT 1157306011450400 [lst-data]
static const long long W_0238 = 42838811627776;
// N_GEN 0667 term.lst:641 OBJECT 5177505611615465 [lst-data]
static const long long W_0239 = 184692957977397;
// N_GEN 0668 term.lst:642 OBJECT 5206446312011054 [lst-data]
static const long long W_0240 = 185169783296556;
// N_GEN 0669 term.lst:643 OBJECT 1226504512211507 [lst-data]
static const long long W_0241 = 45535866721095;
// N_GEN 0670 term.lst:644 OBJECT 1244564112414461 [lst-data]
static const long long W_0242 = 46504314804529;
// N_GEN 0671 term.lst:645 OBJECT 5266606612605104 [lst-data]
static const long long W_0243 = 188481253608004;
// N_GEN 0672 term.lst:646 OBJECT 1304667013006400 [lst-data]
static const long long W_0244 = 48712313998592;
// N_GEN 0673 term.lst:647 OBJECT 5324427113205400 [lst-data]
static const long long W_0245 = 190527855987456;
// N_GEN 0674 term.lst:648 OBJECT 5346767413407114 [lst-data]
static const long long W_0246 = 191794921737804;
// N_GEN 0675 term.lst:649 OBJECT 1377006213606110 [lst-data]
static const long long W_0247 = 52708680600648;
// N_GEN 0676 term.lst:650 OBJECT 5405026514000062 [lst-data]
static const long long W_0248 = 193860683694130;
// N_GEN 0677 term.lst:651 OBJECT 1434165314200456 [lst-data]
static const long long W_0249 = 54716460499246;
// N_GEN 0678 term.lst:652 OBJECT 1455227614401060 [lst-data]
static const long long W_0250 = 55889305403952;
// N_GEN 0679 term.lst:653 OBJECT 5477264314601501 [lst-data]
static const long long W_0251 = 197867586388801;
// N_GEN 0680 term.lst:654 OBJECT 1506305115002102 [lst-data]
static const long long W_0252 = 57613382583362;
// N_GEN 0681 term.lst:655 OBJECT 5535427215202455 [lst-data]
static const long long W_0253 = 199942441600301;
// N_GEN 0682 term.lst:656 OBJECT 5546146115403045 [lst-data]
static const long long W_0254 = 200537143641637;
// N_GEN 0683 term.lst:657 OBJECT 1567716515603477 [lst-data]
static const long long W_0255 = 61016271947583;
// N_GEN 0684 term.lst:658 OBJECT 1607556416004063 [lst-data]
static const long long W_0256 = 62102881962035;
// N_GEN 0685 term.lst:659 OBJECT 5627657216204440 [lst-data]
static const long long W_0257 = 203948572608800;
// N_GEN 0686 term.lst:660 OBJECT 5657445216417513 [lst-data]
static const long long W_0258 = 205579318075211;
// N_GEN 0687 term.lst:661 OBJECT 1667405016613111 [lst-data]
static const long long W_0259 = 65387257075273;
// N_GEN 0688 term.lst:662 OBJECT 5717615117016503 [lst-data]
static const long long W_0260 = 207792283327811;
// N_GEN 0689 term.lst:663 OBJECT 1726014517212506 [lst-data]
static const long long W_0261 = 67484224656710;
// N_GEN 0690 term.lst:666 OBJECT 1747044217417000 [lst-data]
static const long long W_0262 = 68655626722816;
// N_GEN 0691 term.lst:667 OBJECT 3104211540057000 [lst-data]
static const long long W_0263 = 110244520812032;
// N_GEN 0692 term.lst:668 OBJECT 7514311106010441 [lst-data]
static const long long W_0264 = 269132467015969;
// N_GEN 0693 term.lst:669 OBJECT 7064352403220046 [lst-data]
static const long long W_0265 = 249895492329510;
// N_GEN 0694 term.lst:670 OBJECT 3214452303421017 [lst-data]
static const long long W_0266 = 115213891150351;
// N_GEN 0695 term.lst:671 OBJECT 7234510504030464 [lst-data]
static const long long W_0267 = 257054951354676;
// N_GEN 0696 term.lst:672 OBJECT 3274612604237452 [lst-data]
static const long long W_0268 = 118525361471274;
// N_GEN 0697 term.lst:673 OBJECT 3324713104422455 [lst-data]
static const long long W_0269 = 120183269238061;
// N_GEN 0698 term.lst:674 OBJECT 7755050204640000 [lst-data]
static const long long W_0270 = 280174710177792;
// N_GEN 0699 term.lst:675 OBJECT 3415112505040473 [lst-data]
static const long long W_0271 = 124048672833851;
// N_GEN 0700 term.lst:676 OBJECT 7425151305426454 [lst-data]
static const long long W_0272 = 265340044324140;
// N_GEN 0701 term.lst:677 OBJECT 3465250305641060 [lst-data]
static const long long W_0273 = 126810035012144;
// N_GEN 0702 term.lst:678 OBJECT 7145312003641466 [lst-data]
static const long long W_0274 = 253258384753462;
// N_GEN 0703 term.lst:679 OBJECT 3055350605225053 [lst-data]
static const long long W_0275 = 108676733282859;
// N_GEN 0704 term.lst:680 OBJECT 3165511607442000 [lst-data]
static const long long W_0276 = 113637555323904;
// N_GEN 0705 term.lst:681 OBJECT 4615735440026000 [lst-data]
static const long long W_0277 = 168083217984512;
// N_GEN 0706 term.lst:682 OBJECT 7243635340042447 [lst-data]
static const long long W_0278 = 257547369989415;
// N_GEN 0707 term.lst:683 OBJECT 3713735540027061 [lst-data]
static const long long W_0279 = 137159470231089;
// N_GEN 0708 term.lst:684 OBJECT 7443775640230062 [lst-data]
static const long long W_0280 = 266356398305330;
// N_GEN 0709 term.lst:685 OBJECT 7672335040043056 [lst-data]
static const long long W_0281 = 276694283863598;
// N_GEN 0710 term.lst:686 OBJECT 7363755440043457 [lst-data]
static const long long W_0282 = 263055682324271;
// N_GEN 0711 term.lst:687 OBJECT 3343776240044043 [lst-data]
static const long long W_0283 = 121220930488355;
// N_GEN 0712 term.lst:688 OBJECT 7562676340031050 [lst-data]
static const long long W_0284 = 271776730853928;
// N_GEN 0713 term.lst:689 OBJECT 7313656040044465 [lst-data]
static const long long W_0285 = 260298380429621;
// N_GEN 0714 term.lst:690 OBJECT 3032277040045045 [lst-data]
static const long long W_0286 = 107365466655269;
// N_GEN 0715 term.lst:691 OBJECT 7722236003645444 [lst-data]
static const long long W_0287 = 278335088184100;
// N_GEN 0716 term.lst:692 OBJECT 6623752326432472 [lst-data]
static const long long W_0288 = 238866004587834;
// N_GEN 0717 term.lst:693 OBJECT 7002654726031440 [lst-data]
static const long long W_0289 = 246485611983648;
// N_GEN 0718 term.lst:694 OBJECT 2605776140046042 [lst-data]
static const long long W_0290 = 97169096854562;
// N_GEN 0719 term.lst:695 OBJECT 3642055440013463 [lst-data]
static const long long W_0291 = 134283972843315;
// N_GEN 0720 term.lst:696 OBJECT 3642115440076451 [lst-data]
static const long long W_0292 = 134288267836713;
// N_GEN 0721 term.lst:697 OBJECT 3622355340014076 [lst-data]
static const long long W_0293 = 133210214242366;
// N_GEN 0722 term.lst:698 OBJECT 3643755440046400 [lst-data]
static const long long W_0294 = 134412821875968;
// N_GEN 0723 term.lst:699 OBJECT 3642355340055000 [lst-data]
static const long long W_0295 = 134309725886976;
// N_GEN 0724 term.lst:700 OBJECT 0000340026236431 [lst-data]
static const long long W_0296 = 30070619417;
// N_GEN 0725 term.lst:701 OBJECT 0400502740620031 [lst-data]
static const long long W_0297 = 17635530186777;
// N_GEN 0726 term.lst:702 OBJECT 0760003522620517 [lst-data]
static const long long W_0298 = 34085351924047;
// N_GEN 0727 term.lst:703 OBJECT 0007440020233125 [lst-data]
static const long long W_0299 = 519695316565;
// N_GEN 0728 term.lst:704 OBJECT 0006060417622027 [lst-data]
static const long long W_0300 = 418830558231;
// N_GEN 0729 term.lst:705 OBJECT 0005200007622426 [lst-data]
static const long long W_0301 = 360779293974;
// N_GEN 0730 term.lst:706 OBJECT 0006565022432034 [lst-data]
static const long long W_0302 = 462384935964;
// N_GEN 0731 term.lst:707 OBJECT 0007300023021526 [lst-data]
static const long long W_0303 = 506811130710;
// N_GEN 0732 term.lst:708 OBJECT 0007000020432570 [lst-data]
static const long long W_0304 = 481040676216;
// N_GEN 0733 term.lst:709 OBJECT 0007226020624123 [lst-data]
static const long long W_0305 = 501173397587;
// N_GEN 0734 term.lst:710 OBJECT 0005323423424574 [lst-data]
static const long long W_0306 = 371989555580;
// N_GEN 0735 term.lst:711 OBJECT 0003140021025030 [lst-data]
static const long long W_0307 = 219047799320;
// N_GEN 0736 term.lst:712 OBJECT 0005440003625435 [lst-data]
static const long long W_0308 = 382253083421;
// N_GEN 0737 term.lst:713 OBJECT 0002140021226116 [lst-data]
static const long long W_0309 = 150328388686;
// N_GEN 0738 term.lst:714 OBJECT 0003330424626515 [lst-data]
static const long long W_0310 = 235222019405;
// N_GEN 0739 term.lst:715 OBJECT 0006700003627032 [lst-data]
static const long long W_0311 = 472447397402;
// N_GEN 0740 term.lst:716 OBJECT 0002600021627527 [lst-data]
static const long long W_0312 = 188983226199;
// N_GEN 0741 term.lst:717 OBJECT 0002240022037145 [lst-data]
static const long long W_0313 = 158918524517;
// N_GEN 0742 term.lst:718 OBJECT 0011767424030216 [lst-data]
static const long long W_0314 = 686059171982;
// N_GEN 0743 term.lst:719 OBJECT 0004540022230421 [lst-data]
static const long long W_0315 = 322127343889;
// N_GEN 0744 term.lst:720 OBJECT 0006340020031036 [lst-data]
static const long long W_0316 = 442385838622;
// N_GEN 0745 term.lst:721 OBJECT 0002400007231471 [lst-data]
static const long long W_0317 = 171800605497;
// N_GEN 0746 term.lst:722 OBJECT 0004640007023121 [lst-data]
static const long long W_0318 = 330714326609;
// N_GEN 0747 term.lst:723 OBJECT 0000600025021144 [lst-data]
static const long long W_0319 = 51545121380;
// N_GEN 0748 term.lst:724 OBJECT 0010431006435524 [lst-data]
static const long long W_0320 = 587472714580;
// N_GEN 0749 term.lst:725 OBJECT 0001400006635132 [lst-data]
static const long long W_0321 = 103080999514;
// N_GEN 0750 term.lst:726 OBJECT 0017740040423572 [lst-data]
static const long long W_0322 = 1095225190266;
// N_GEN 0751 term.lst:727 OBJECT 0006434024234130 [lst-data]
static const long long W_0323 = 450440018008;
// N_GEN 0752 term.lst:728 OBJECT 0010675023636020 [lst-data]
static const long long W_0324 = 609487895568;
// N_GEN 0753 term.lst:731 OBJECT 0000024025634424 [lst-data]
static const long long W_0325 = 2690070804;
// N_GEN 0754 term.lst:732 OBJECT 0011440021433520 [lst-data]
static const long long W_0326 = 657134597968;
// N_GEN 0755 term.lst:733 OBJECT 0011536040103067 [lst-data]
static const long long W_0327 = 665459918391;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0328 = 0;
// N_GEN 0757 term.lst:735 OBJECT 0000037000000000 [lst-data]
static const long long W_0329 = 4160749568;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0330 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0331 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0332 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0333 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0334 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0335 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0336 = 0;
// N_GEN term.lst:0 OBJECT 0000000000000000 [assumed-etalon-fill]
static const long long W_0337 = 0;

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never mixed into the two tables.
// Who updates: token_byte/encode_text_word/oct_word/emit_word/main.
// Invariant: encode_text_word uses tok/w/n; emit_word uses div/j; main uses f.
// Each function declares its own mutable state at its top.
// === BLOCK: TERM.BE LOGIC COMMENTS ===
//  Purpose: the author's comments on lines with no object word.
//  Source: term.be inline comments; N GEN absent or a directive.
//  Invariant: each line below is copied verbatim from term.be.
// term.be:49: адрес загрузки модуля
// term.be:53: глобальные переменные конфигурации
// term.be:54: 1 – вариант К-71 (ДКС)
// term.be:87: точка входа для таблицы кодов
// term.be:108: точка входа для Э71ТК
// term.be:376: если К-71
// term.be:377: подготовить код
// term.be:527: если К-71 → штатная работа

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST-10859 low 7 bits; suffix ^ sets bit 7 (0x80); token _ is zero
// padding.
// Source: term.be:88-103 / term.lst N_GEN 0158-0173.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!")) return 0x5b;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "<^")) return 0x9d;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "L^")) return 0xc4;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "R^")) return 0xc7;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "W^")) return 0xcb;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "З^")) return 0xa7;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л^")) return 0xab;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Н^")) return 0xad;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "О^")) return 0xae;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Х^")) return 0xb5;
    if (!strcmp(tok, "Ц^")) return 0xb6;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "◇")) return 0x57;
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
{ emit_word(encode_text_word(s), f); }

int main(void)
{
    FILE *f = fopen(OUT_PATH, "wb"); // variable state f (see VARIABLE STATE)
    if (!f) return 1;
    // === BLOCK: WORD EMISSION ===
// One call writes exactly one word. PROVED/TESTED/ASSUMED from the W3R1
// classifier.
    // --- WORD 0000 @ 007255 ---
    // N_GEN 0158 term.lst:105  КОМАНДА 0000000011 336203  КОНД  В’11336203’
    // PROVENANCE lst-data  OBJECT 0000000011336203
    // TEXT _ _ _ Е Э^ 3^
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 007256 ---
// N_GEN 0159 term.lst:106 КОМАНДА 1453460563 323612 КОНД В’1453460563323612’
    // PROVENANCE lst-data  OBJECT 1453460563323612
    // TEXT Т Щ^ 5^ ‾^ З^ +^
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 007257 ---
// N_GEN 0160 term.lst:107 КОМАНДА 2565352720 122200 КОНД В’2565352720122200’
    // PROVENANCE lst-data  OBJECT 2565352720122200
    // TEXT ◇ ◇ ◇ F Д^ 0^
    emit_text_word(TEXT_02, f);
    // --- WORD 0003 @ 007260 ---
// N_GEN 0161 term.lst:108 КОМАНДА 5351061150 520533 КОНД В’5351061150520533’
    // PROVENANCE lst-data  OBJECT 5351061150520533
    // TEXT О^ ↑^ 9^ В^ Б^ !
    emit_text_word(TEXT_03, f);
    // --- WORD 0004 @ 007261 ---
    // N_GEN 0162 term.lst:109  КОМАНДА 0000000062 034031  КОНД  В’62034031’
    // PROVENANCE lst-data  OBJECT 0000000062034031
    // TEXT _ _ _ S^ Ш *
    emit_text_word(TEXT_04, f);
    // --- WORD 0005 @ 007262 ---
// N_GEN 0163 term.lst:110 КОМАНДА 5325202654 735206 КОНД В’5325202654735206’
    // PROVENANCE lst-data  OBJECT 5325202654735206
    // TEXT Н^ ÷ ; У^ Ы^ 6^
    emit_text_word(TEXT_05, f);
    // --- WORD 0006 @ 007263 ---
// N_GEN 0164 term.lst:111 КОМАНДА 2131641520 032230 КОНД В’2131641520032230’
    // PROVENANCE lst-data  OBJECT 2131641520032230
    // TEXT N <^ , F Ф ]^
    emit_text_word(TEXT_06, f);
    // --- WORD 0007 @ 007264 ---
// N_GEN 0165 term.lst:112 КОМАНДА 1311701655 303214 КОНД В’1311701655303214’
    // PROVENANCE lst-data  OBJECT 1311701655303214
    // TEXT М >^ . Х^ 6^ /^
    emit_text_word(TEXT_07, f);
    // --- WORD 0008 @ 007265 ---
// N_GEN 0166 term.lst:113 КОМАНДА 2605431510 014413 КОНД В’2605431510014413’
    // PROVENANCE lst-data  OBJECT 2605431510014413
    // TEXT | | ‾^ А * -
    emit_text_word(TEXT_08, f);
    // --- WORD 0009 @ 007266 ---
// N_GEN 0167 term.lst:114 КОМАНДА 6112542362 633402 КОНД В’6112542362633402’
    // PROVENANCE lst-data  OBJECT 6112542362633402
    // TEXT L^ Л^ ) W^ Ч 2
    emit_text_word(TEXT_09, f);
    // --- WORD 0010 @ 007267 ---
// N_GEN 0168 term.lst:115 КОМАНДА 6201600461 024624 КОНД В’6201600461024624’
    // PROVENANCE lst-data  OBJECT 6201600461024624
    // TEXT S^ ≠ 4 L^ Й ×^
    emit_text_word(TEXT_10, f);
    // --- WORD 0011 @ 007270 ---
// N_GEN 0169 term.lst:116 КОМАНДА 6042162700 000000 КОНД В’6042162700000000’
    // PROVENANCE lst-data  OBJECT 6042162700000000
    // TEXT I^ Г [^ _ _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0012 @ 007271 ---
// N_GEN 0170 term.lst:117 КОМАНДА 2072401022 436407 КОНД В’2072401022436407’
    // PROVENANCE lst-data  OBJECT 2072401022436407
    // TEXT J И^ 8 V Ю 7
    emit_text_word(TEXT_12, f);
    // --- WORD 0013 @ 007272 ---
// N_GEN 0171 term.lst:118 КОМАНДА 5402720061 637001 КОНД В’5402720061637001’
    // PROVENANCE lst-data  OBJECT 5402720061637001
    // TEXT Р^ О 0^ R^ Я 1
    emit_text_word(TEXT_13, f);
    // --- WORD 0014 @ 007273 ---
// N_GEN 0172 term.lst:119 КОМАНДА 1433303712 410222 КОНД В’1433303712410222’
    // PROVENANCE lst-data  OBJECT 1433303712410222
    // TEXT С Ц^ : К ⏨ (^
    emit_text_word(TEXT_14, f);
    // --- WORD 0015 @ 007274 ---
// N_GEN 0173 term.lst:120 КОМАНДА 6262302500 000000 КОНД В’6262302500000000’
    // PROVENANCE lst-data  OBJECT 6262302500000000
    // TEXT W^ Ж = _ _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0016 @ 007275 ---
    // N_GEN 0179 term.lst:126  КОМАНДА 02 23  0000  МОД   ТБЛ(М2)
    // N_GEN 0180 term.lst:127  КОМАНДА 01 24 00011  УИА   9(М1)
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1237236606400011
    emit_word(W_0016, f);
    // --- WORD 0017 @ 007276 ---
    // N_GEN 0181 term.lst:128  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N_GEN 0182 term.lst:129  КОМАНДА 00 036 0114  СДА   64+12
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1010236500360114
    emit_word(W_0017, f);
    // --- WORD 0018 @ 007277 ---
    // N_GEN 0183 term.lst:130  КОМАНДА 00 011 0000  И     Е6П4
    // N_GEN 0184 term.lst:131  КОМАНДА 00 040 0006  УИ    М6
    // N2 L: +ДИСП70/Е6П4=000532 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0011053200400006
    emit_word(W_0018, f);
    // --- WORD 0019 @ 007300 ---
    // N_GEN 0185 term.lst:132  КОМАНДА 06 25 77720  СЛИА  -48(М6)
    // N_GEN 0186 term.lst:133  КОМАНДА 06 34 07303  ПИО   Ш5(М6)
    // PROVENANCE lst-code  OBJECT 3257772033407303
    emit_word(W_0019, f);
    // --- WORD 0020 @ 007301 ---
    // N_GEN 0187 term.lst:134  КОМАНДА 00 011 0000  И     П30
    // N_GEN 0188 term.lst:135  КОМАНДА 00 040 0006  УИ    М6
    // N2 L: +ДИСП70/П30=000526 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0011052600400006
    emit_word(W_0020, f);
    // --- WORD 0021 @ 007302 ---
    // N_GEN 0189 term.lst:136  КОМАНДА 06 25 77770  СЛИА  -8(М6)
    // PROVENANCE lst-code  OBJECT 3257777002200000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 007303 ---
    // N_GEN 0195 term.lst:143  КОМАНДА 12 24 77773  УИА   -5(М12)
    // N_GEN 0196 term.lst:146  КОМАНДА 15 24 00000  УИА   (М15)
    // PROVENANCE lst-code  OBJECT 5247777366400000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 007304 ---
    // N_GEN 0197 term.lst:147  КОМАНДА 17 24  0000  УИА   ТТ0(М17)
    // N_GEN 0198 term.lst:148  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N2 L: +МОТТ/ТТ0=076744 +extra 00000
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7647674410102365
    emit_word(W_0023, f);
    // --- WORD 0024 @ 007305 ---
    // N_GEN 0199 term.lst:149  КОМАНДА 00 011 0142  И     Е17
    // N_GEN 0200 term.lst:150  КОМАНДА 00 27 07310  ПЕ    НТТ1
    // PROVENANCE lst-code  OBJECT 0011014202707310
    emit_word(W_0024, f);
    // --- WORD 0025 @ 007306 ---
    // N_GEN 0201 term.lst:151  КОМАНДА 00 010 0000  СЧ    ШКАС
    // N_GEN 0202 term.lst:152  КОМАНДА 02 011 0103  И     Е48(М2)
    // N2 L: +МОТТ/ШКАС=077023 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110702310110103
    emit_word(W_0025, f);
    // --- WORD 0026 @ 007307 ---
    // N_GEN 0203 term.lst:153  КОМАНДА 00 27 07310  ПЕ    НТТ1
    // N_GEN 0204 term.lst:154  КОМАНДА 17 24  0000  УИА   ТТ4(М17)
    // N2 R: +МОТТ/ТТ4=076745 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0270731076476745
    emit_word(W_0026, f);
    // === SECTION: НТТ1 ===
    // --- WORD 0027 @ 007310 ---
    // N_GEN 0205 term.lst:155  КОМАНДА 06 35 07313  НТТ1   ПИНО  НТТ2(М6)
    // N_GEN 0206 term.lst:156  КОМАНДА 17 24  0000  УИА   П377(М17)
    // N2 R: +ДИСП70/П377=000546 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 3350731376400546
    emit_word(W_0027, f);
    // --- WORD 0028 @ 007311 ---
    // N_GEN 0207 term.lst:157  КОМАНДА 00 27 07313  ПЕ    НТТ2
// N_GEN 0208 term.lst:158 КОМАНДА 17 24 0000 УИА ШСТRLО+1(М17), М17 := ШСТRLО+1
    // N2 R: +МОТТ/ШСТRLО=076770 +literal 00001 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0270731376476771
    emit_word(W_0028, f);
    // --- WORD 0029 @ 007312 ---
    // N_GEN 0209 term.lst:159  КОМАНДА 12 24 77775  УИА   -3(М12)
    // N_GEN 0210 term.lst:160  КОМАНДА 15 24 77774  УИА   -4(М15)
    // PROVENANCE lst-code  OBJECT 5247777566477774
    emit_word(W_0029, f);
    // === SECTION: НТТ2 ===
    // --- WORD 0030 @ 007313 ---
    // N_GEN 0211 term.lst:161  КОМАНДА 07 010 0052  НТТ2   СЧ    42(М7)
    // N_GEN 0212 term.lst:162  КОМАНДА 00 26 07315  ПО    НТТ3
    // PROVENANCE lst-code  OBJECT 3410005202607315
    emit_word(W_0030, f);
    // --- WORD 0031 @ 007314 ---
    // N_GEN 0213 term.lst:163  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0214 term.lst:164  КОМАНДА 17 30 00000  ПБ    (М17)
    // PROVENANCE lst-code  OBJECT 0040001777000000
    emit_word(W_0031, f);
    // === SECTION: НТТ3 ===
    // --- WORD 0032 @ 007315 ---
    // N_GEN 0215 term.lst:165  КОМАНДА 10 24 00000  НТТ3   УИА   (М10)
    // N_GEN 0216 term.lst:166  КОМАНДА 17 25 00001  СЛИА  1(М17)
    // PROVENANCE lst-code  OBJECT 4240000076500001
    emit_word(W_0032, f);
    // --- WORD 0033 @ 007316 ---
    // N_GEN 0217 term.lst:167  КОМАНДА 12 25 00001  СЛИА  1(М12)
    // N_GEN 0218 term.lst:168  КОМАНДА 05 24 77660  УИА   -80(М5)
    // PROVENANCE lst-code  OBJECT 5250000126477660
    emit_word(W_0033, f);
    // --- WORD 0034 @ 007317 ---
    // N_GEN 0219 term.lst:169  КОМАНДА 06 34 07323  ПИО   НТТ4(М6)
    // N_GEN 0220 term.lst:170  КОМАНДА 05 24 77676  УИА   -66(М5)
    // PROVENANCE lst-code  OBJECT 3340732326477676
    emit_word(W_0034, f);
    // --- WORD 0035 @ 007320 ---
    // N_GEN 0221 term.lst:171  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N_GEN 0222 term.lst:172  КОМАНДА 00 011 0142  И     Е17
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1010236500110142
    emit_word(W_0035, f);
    // --- WORD 0036 @ 007321 ---
    // N_GEN 0223 term.lst:173  КОМАНДА 00 27 07326  ПЕ    ОЧСИМВ
    // N_GEN 0224 term.lst:174  КОМАНДА 12 24 00000  УИА   (М12)
    // PROVENANCE lst-code  OBJECT 0270732652400000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 007322 ---
    // N_GEN 0225 term.lst:175  КОМАНДА 00 010 0155  СЧ    Е6
    // N_GEN 0226 term.lst:176  КОМАНДА 01 100 7775  ЗП    -3(М1)
    // PROVENANCE lst-code  OBJECT 0010015505007775
    emit_word(W_0037, f);
    // === SECTION: НТТ4 ===
    // --- WORD 0038 @ 007323 ---
    // N_GEN 0227 term.lst:177  КОМАНДА 02 010 0000  НТТ4   СЧ    ТСЛ(М2)
    // N_GEN 0228 term.lst:178  КОМАНДА 00 011 0142  И     Е17
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1010236500110142
    emit_word(W_0038, f);
    // --- WORD 0039 @ 007324 ---
    // N_GEN 0229 term.lst:179  КОМАНДА 00 27 07326  ПЕ    ОЧСИМВ
    // N_GEN 0230 term.lst:180  КОМАНДА 17 010 0000  СЧ    (М17)
    // PROVENANCE lst-code  OBJECT 0270732674100000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 007325 ---
    // N_GEN 0231 term.lst:181  КОМАНДА 01 000 0000  ЗП    (М1)
    // N_GEN 0236 term.lst:186  КОМАНДА 00 30  0000  ПБ    ВЫДАС7
    // N2 R: +ВЗУ/ВЫДАС7=007045 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0400000003007045
    emit_word(W_0040, f);
    // === SECTION: ОЧСИМВ ===
    // --- WORD 0041 @ 007326 ---
    // N_GEN 0242 term.lst:192  КОМАНДА 17 24 07326  ОЧСИМВ УИА   ОЧСИМВ(М17)
    // N_GEN 0243 term.lst:193  КОМАНДА 10 37 07336  ЦИКЛ  ОЧСИМ(М10)
    // PROVENANCE lst-code  OBJECT 7640732643707336
    emit_word(W_0041, f);
    // --- WORD 0042 @ 007327 ---
    // N_GEN 0244 term.lst:194  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 0245 term.lst:195  КОМАНДА 07 012 0051  НТЖ   41(М7)
    // PROVENANCE lst-code  OBJECT 0042001334120051
    emit_word(W_0042, f);
    // --- WORD 0043 @ 007330 ---
    // N_GEN 0246 term.lst:196  КОМАНДА 00 26 07530  ПО    КОНМАС
    // N_GEN 0247 term.lst:197  КОМАНДА 13 25 00001  СЛИА  1(М13)
    // PROVENANCE lst-code  OBJECT 0260753056500001
    emit_word(W_0043, f);
    // --- WORD 0044 @ 007331 ---
// N_GEN 0248 term.lst:198 КОМАНДА 00+01000023 СЧ ТУС-1+’23’ , ЗАГРУЗИТЬ ГУС
// БОНБОТ
    // N_GEN 0249 term.lst:199  КОМАНДА 00 012 0000  НТЖ   ГУС
    // N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0010214500120474
    emit_word(W_0044, f);
    // --- WORD 0045 @ 007332 ---
    // N_GEN 0250 term.lst:200  КОМАНДА 00 011 0000  И     Е48П42
    // N_GEN 0251 term.lst:201  КОМАНДА 00 26 07334  ПО    ОЧСИ
    // N2 L: +КИТ/Е48П42=072135 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0111213502607334
    emit_word(W_0045, f);
    // --- WORD 0046 @ 007333 ---
    // N_GEN 0252 term.lst:202  КОМАНДА 00 24 00000  УИА   0
    // PROVENANCE lst-code  OBJECT 0240000002200000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 007334 ---
    // N_GEN 0254 term.lst:205  КОМАНДА 13 110 7777  СЧ    -1(М13)
    // N_GEN 0255 term.lst:206  КОМАНДА 00 24 00003  УИА   3
    // PROVENANCE lst-code  OBJECT 5510777702400003
    emit_word(W_0047, f);
    // --- WORD 0048 @ 007335 ---
    // N_GEN 0256 term.lst:207  КОМАНДА 10 24 77773  УИА   -5(М10)
    // N_GEN 0257 term.lst:208  КОМАНДА 07 000 0053  ЗП    43(М7)
    // PROVENANCE lst-code  OBJECT 4247777334000053
    emit_word(W_0048, f);
    // === SECTION: ОЧСИМ ===
    // --- WORD 0049 @ 007336 ---
    // N_GEN 0258 term.lst:211  КОМАНДА 07 010 0053  ОЧСИМ  СЧ    43(М7)
    // N_GEN 0259 term.lst:212  КОМАНДА 00 036 0070  СДА   64-8
    // PROVENANCE lst-code  OBJECT 3410005300360070
    emit_word(W_0049, f);
    // --- WORD 0050 @ 007337 ---
    // N_GEN 0260 term.lst:213  КОМАНДА 07 000 0053  ЗП    43(М7)
    // N_GEN 0261 term.lst:214  КОМАНДА 00 031 0000  СЧМР
    // PROVENANCE lst-code  OBJECT 3400005300310000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 007340 ---
    // N_GEN 0262 term.lst:215  КОМАНДА 07 000 0052  ЗП    42(М7)
    // N_GEN 0263 term.lst:216  КОМАНДА 00 040 0014  УИ    М14
    // PROVENANCE lst-code  OBJECT 3400005200400014
    emit_word(W_0051, f);
    // --- WORD 0052 @ 007341 ---
    // N_GEN 0264 term.lst:217  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N_GEN 0265 term.lst:218  КОМАНДА 00 011 0116  И     Е37
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1010236500110116
    emit_word(W_0052, f);
    // --- WORD 0053 @ 007342 ---
    // N_GEN 0266 term.lst:219  КОМАНДА 00 27 07517  ПЕ    ТЕСТР
    // N_GEN 0267 term.lst:220  КОМАНДА 07 010 0052  СЧ    42(М7)
    // PROVENANCE lst-code  OBJECT 0270751734100052
    emit_word(W_0053, f);
    // --- WORD 0054 @ 007343 ---
    // N_GEN 0271 term.lst:224  КОМАНДА 14 25 77757  СЛИА  -’21’(М14)
    // N_GEN 0272 term.lst:225  КОМАНДА 14 34 07504  ПИО   СТРЕЛА(М14)
    // PROVENANCE lst-code  OBJECT 6257775763407504
    emit_word(W_0054, f);
    // --- WORD 0055 @ 007344 ---
    // N_GEN 0273 term.lst:226  КОМАНДА 00 005 0000  ВЧ    ПОСЛС
    // N_GEN 0274 term.lst:227  КОМАНДА 00 27 07415  ПЕ    УППКУ
    // N2 L: NO OWNER for ПОСЛС
    // PROVENANCE lst-reloc  OBJECT 0105601502707415
    emit_word(W_0055, f);
    // --- WORD 0056 @ 007345 ---
    // N_GEN 0275 term.lst:228  КОМАНДА 00 037 0007  РЖА   7
    // N_GEN 0276 term.lst:229  КОМАНДА 00 26 07326  ПО    ОЧСИМВ
    // PROVENANCE lst-code  OBJECT 0037000702607326
    emit_word(W_0056, f);
    // --- WORD 0057 @ 007346 ---
    // N_GEN 0277 term.lst:230  КОМАНДА 07 010 0052  СЧ    42(М7)
    // N_GEN 0278 term.lst:231  КОМАНДА 14 25 77655  СЛИА  -’123’(М14)
    // PROVENANCE lst-code  OBJECT 3410005262577655
    emit_word(W_0057, f);
    // --- WORD 0058 @ 007347 ---
    // N_GEN 0279 term.lst:232  КОМАНДА 14 34 07411  ПИО   КПКОП(М14)
    // N_GEN 0280 term.lst:233  КОМАНДА 14 25 77776  СЛИА  -2(М14)
    // PROVENANCE lst-code  OBJECT 6340741162577776
    emit_word(W_0058, f);
    // --- WORD 0059 @ 007350 ---
    // N_GEN 0281 term.lst:234  КОМАНДА 14 34 07412  ПИО   СULЕFТ(М14)
    // N_GEN 0282 term.lst:235  КОМАНДА 14 25 77754  СЛИА  -’24’(М14)
    // PROVENANCE lst-code  OBJECT 6340741262577754
    emit_word(W_0059, f);
    // --- WORD 0060 @ 007351 ---
    // N_GEN 0283 term.lst:236  КОМАНДА 14 34 07530  ПИО   КМ(М14)
    // N_GEN 0284 term.lst:237  КОМАНДА 14 25 77775  СЛИА  -3(М14)
    // PROVENANCE lst-code  OBJECT 6340753062577775
    emit_word(W_0060, f);
    // --- WORD 0061 @ 007352 ---
    // N_GEN 0285 term.lst:238  КОМАНДА 14 34 07370  ПИО   АТ(М14)
    // N_GEN 0286 term.lst:239  КОМАНДА 14 25 77761  СЛИА  -’17’(М14)
    // PROVENANCE lst-code  OBJECT 6340737062577761
    emit_word(W_0061, f);
    // --- WORD 0062 @ 007353 ---
    // N_GEN 0287 term.lst:240  КОМАНДА 14 34 07373  ПИО   КС(М14)
    // N_GEN 0288 term.lst:241  КОМАНДА 14 25 77615  СЛИА  -’163’(М14)
    // PROVENANCE lst-code  OBJECT 6340737362577615
    emit_word(W_0062, f);
    // --- WORD 0063 @ 007354 ---
    // N_GEN 0289 term.lst:242  КОМАНДА 14 34 07506  ПИО   С376(М14)
    // N_GEN 0290 term.lst:243  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // PROVENANCE lst-code  OBJECT 6340750662500001
    emit_word(W_0063, f);
    // --- WORD 0064 @ 007355 ---
    // N_GEN 0291 term.lst:244  КОМАНДА 14 34 07506  ПИО   С376(М14)
    // N_GEN 0292 term.lst:245  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // PROVENANCE lst-code  OBJECT 6340750662500001
    emit_word(W_0064, f);
    // --- WORD 0065 @ 007356 ---
    // N_GEN 0293 term.lst:246  КОМАНДА 14 34 07410  ПИО   ЕТХ(М14)
    // N_GEN 0294 term.lst:247  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // PROVENANCE lst-code  OBJECT 6340741062500001
    emit_word(W_0065, f);
    // --- WORD 0066 @ 007357 ---
    // N_GEN 0295 term.lst:248  КОМАНДА 14 34 07407  ПИО   СТRLО(М14)
    // N_GEN 0296 term.lst:249  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // PROVENANCE lst-code  OBJECT 6340740762500001
    emit_word(W_0066, f);
    // --- WORD 0067 @ 007360 ---
    // N_GEN 0297 term.lst:250  КОМАНДА 14 34 07371  ПИО   С373(М14)
    // N_GEN 0298 term.lst:251  КОМАНДА 14 25 00211  СЛИА  ’211’(М14)
    // PROVENANCE lst-code  OBJECT 6340737162500211
    emit_word(W_0067, f);
    // --- WORD 0068 @ 007361 ---
    // N_GEN 0299 term.lst:252  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // N_GEN 0300 term.lst:253  КОМАНДА 14 25 77773  СЛИА  -5(М14)
    // PROVENANCE lst-code  OBJECT 6340741562577773
    emit_word(W_0068, f);
    // --- WORD 0069 @ 007362 ---
    // N_GEN 0301 term.lst:254  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // N_GEN 0302 term.lst:255  КОМАНДА 14 25 77777  СЛИА  -1(М14)
    // PROVENANCE lst-code  OBJECT 6340741562577777
    emit_word(W_0069, f);
    // --- WORD 0070 @ 007363 ---
    // N_GEN 0303 term.lst:256  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // N_GEN 0304 term.lst:257  КОМАНДА 14 25 77777  СЛИА  -1(М14)
    // PROVENANCE lst-code  OBJECT 6340741562577777
    emit_word(W_0070, f);
    // --- WORD 0071 @ 007364 ---
    // N_GEN 0305 term.lst:258  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // N_GEN 0306 term.lst:259  КОМАНДА 14 25 77773  СЛИА  -5(М14)
    // PROVENANCE lst-code  OBJECT 6340741562577773
    emit_word(W_0071, f);
    // --- WORD 0072 @ 007365 ---
    // N_GEN 0307 term.lst:260  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // N_GEN 0308 term.lst:261  КОМАНДА 14 25 77777  СЛИА  -1(М14)
    // PROVENANCE lst-code  OBJECT 6340741562577777
    emit_word(W_0072, f);
    // --- WORD 0073 @ 007366 ---
    // N_GEN 0309 term.lst:262  КОМАНДА 14 34 07415  ПИО   УППКУ(М14)
    // PROVENANCE lst-code  OBJECT 6340741502200000
    emit_word(W_0073, f);
    // === SECTION: НДС ===
    // --- WORD 0074 @ 007367 ---
    // N_GEN 0310 term.lst:264  КОМАНДА 00 010 0000  НДС    СЧ    НЕДОПС
    // N_GEN 0311 term.lst:265  КОМАНДА 00 30 07416  ПБ    УППКУ2
    // N2 L: +МОТТ/НЕДОПС=076760 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110676003007416
    emit_word(W_0074, f);
    // === SECTION: АТ ===
    // --- WORD 0075 @ 007370 ---
    // N_GEN 0315 term.lst:269  КОМАНДА 00 010 0000  АТ     СЧ    АТС
    // N_GEN 0316 term.lst:270  КОМАНДА 00 30 07416  ПБ    УППКУ2
    // N2 L: +МОТТ/АТС=076757 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110675703007416
    emit_word(W_0075, f);
    // === SECTION: С373 ===
    // --- WORD 0076 @ 007371 ---
    // N_GEN 0323 term.lst:279  КОМАНДА 00 010 0000  С373   СЧ    ШТЕРМ7
    // N_GEN 0324 term.lst:280  КОМАНДА 02 015 0103  ИЛИ   Е48(М2)
    // N2 L: +МОТТ/ШТЕРМ7=077220 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110722010150103
    emit_word(W_0076, f);
    // --- WORD 0077 @ 007372 ---
    // N_GEN 0325 term.lst:281  КОМАНДА 00 000 0000  ЗП    ШТЕРМ7
    // N_GEN 0326 term.lst:282  КОМАНДА 00 30 07506  ПБ    С376
    // N2 L: +МОТТ/ШТЕРМ7=077220 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0100722003007506
    emit_word(W_0077, f);
    // --- WORD 0078 @ 007373 ---
    // N_GEN 0331 term.lst:287  КОМАНДА 17 24 07403  УИА   NL3(М17)
    // N_GEN 0332 term.lst:288  КОМАНДА 07 23 00056  МОД   46(М7)
    // PROVENANCE lst-code  OBJECT 7640740336300056
    emit_word(W_0078, f);
    // --- WORD 0079 @ 007374 ---
    // N_GEN 0333 term.lst:289  КОМАНДА 00 010 0000  СЧ    NLС
    // N2 L: +МОТТ/NLС=076746 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110674602200000
    emit_word(W_0079, f);
    // === SECTION: NL ===
    // --- WORD 0080 @ 007375 ---
    // N_GEN 0334 term.lst:291  КОМАНДА 06 34 07377  NL     ПИО   NL1(М6)
    // N_GEN 0335 term.lst:292  КОМАНДА 07 000 0054  ЗП    44(М7)
    // PROVENANCE lst-code  OBJECT 3340737734000054
    emit_word(W_0080, f);
    // --- WORD 0081 @ 007376 ---
    // N_GEN 0336 term.lst:293  КОМАНДА 05 24 77676  УИА   -66(М5)
    // N_GEN 0337 term.lst:294  КОМАНДА 00 30 07403  ПБ    NL3
    // PROVENANCE lst-code  OBJECT 2647767603007403
    emit_word(W_0081, f);
    // --- WORD 0082 @ 007377 ---
    // N_GEN 0339 term.lst:296  КОМАНДА 05 35 07400  ПИНО  NL2(М5)
    // N_GEN 0340 term.lst:297  КОМАНДА 00 036 0070  СДА   64-8
    // PROVENANCE lst-code  OBJECT 2750740000360070
    emit_word(W_0082, f);
    // === SECTION: NL2 ===
    // --- WORD 0083 @ 007400 ---
    // N_GEN 0341 term.lst:298  КОМАНДА 07 000 0054  NL2    ЗП    44(М7)
    // N_GEN 0342 term.lst:299  КОМАНДА 05 24 77660  УИА   -80(М5)
    // PROVENANCE lst-code  OBJECT 3400005426477660
    emit_word(W_0083, f);
    // --- WORD 0084 @ 007401 ---
    // N_GEN 0343 term.lst:300  КОМАНДА 05 35 07403  ПИНО  NL3(М5)
    // N_GEN 0344 term.lst:301  КОМАНДА 00 010 0000  СЧ    ШVD130
    // N2 R: +МОТТ/ШVD130=077211 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 2750740301107211
    emit_word(W_0084, f);
    // --- WORD 0085 @ 007402 ---
    // N_GEN 0345 term.lst:302  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 0346 term.lst:303  КОМАНДА 00 27 07326  ПЕ    ОЧСИМВ
    // PROVENANCE lst-code  OBJECT 1011010302707326
    emit_word(W_0085, f);
    // === SECTION: NL3 ===
    // --- WORD 0086 @ 007403 ---
    // N_GEN 0348 term.lst:305  КОМАНДА 07 010 0054  NL3    СЧ    44(М7)
    // N_GEN 0349 term.lst:306  КОМАНДА 00 26 07326  ПО    ОЧСИМВ
    // PROVENANCE lst-code  OBJECT 3410005402607326
    emit_word(W_0086, f);
    // === SECTION: NL3А ===
    // --- WORD 0087 @ 007404 ---
    // N_GEN 0350 term.lst:307  КОМАНДА 00 036 0070  NL3А   СДА   64-8
    // N_GEN 0351 term.lst:308  КОМАНДА 07 000 0054  ЗП    44(М7)
    // PROVENANCE lst-code  OBJECT 0036007034000054
    emit_word(W_0087, f);
    // --- WORD 0088 @ 007405 ---
    // N_GEN 0352 term.lst:309  КОМАНДА 00 031 0000  СЧМР
    // N_GEN 0353 term.lst:310  КОМАНДА 00 040 0014  УИ    М14
    // PROVENANCE lst-code  OBJECT 0031000000400014
    emit_word(W_0088, f);
    // --- WORD 0089 @ 007406 ---
// N_GEN 0354 term.lst:311 КОМАНДА 14 010 7565 СЧ ТАБКОД(М14) , ЗАГРУЗИТЬ КОД ИЗ
// ТАБКОД
    // N_GEN 0355 term.lst:312  КОМАНДА 00 30 07417  ПБ    УППСЛУ
    // PROVENANCE lst-code  OBJECT 6010756503007417
    emit_word(W_0089, f);
    // === SECTION: СТRLО ===
    // --- WORD 0090 @ 007407 ---
    // N_GEN 0358 term.lst:315  КОМАНДА 14 24 00021  СТRLО  УИА   ’21’(М14)
    // N_GEN 0359 term.lst:316  КОМАНДА 00 30 07413  ПБ    ОБЩ
    // PROVENANCE lst-code  OBJECT 6240002103007413
    emit_word(W_0090, f);
    // === SECTION: ЕТХ ===
    // --- WORD 0091 @ 007410 ---
    // N_GEN 0360 term.lst:317  КОМАНДА 14 24 00003  ЕТХ    УИА   3(М14)
    // N_GEN 0361 term.lst:318  КОМАНДА 00 30 07413  ПБ    ОБЩ
    // PROVENANCE lst-code  OBJECT 6240000303007413
    emit_word(W_0091, f);
    // === SECTION: КПКОП ===
    // --- WORD 0092 @ 007411 ---
    // N_GEN 0362 term.lst:319  КОМАНДА 14 24 00005  КПКОП  УИА   5(М14)
    // N_GEN 0363 term.lst:320  КОМАНДА 00 30 07413  ПБ    ОБЩ
    // PROVENANCE lst-code  OBJECT 6240000503007413
    emit_word(W_0092, f);
    // === SECTION: СULЕFТ ===
    // --- WORD 0093 @ 007412 ---
    // N_GEN 0364 term.lst:321  КОМАНДА 05 25 77776  СULЕFТ СЛИА  -2(М5)
    // N_GEN 0365 term.lst:322  КОМАНДА 14 24 00210  УИА   ’210’(М14)
    // PROVENANCE lst-code  OBJECT 2657777662400210
    emit_word(W_0093, f);
    // === SECTION: ОБЩ ===
    // --- WORD 0094 @ 007413 ---
    // N_GEN 0366 term.lst:323  КОМАНДА 06 35 07326  ОБЩ    ПИНО  ОЧСИМВ(М6)
    // N_GEN 0367 term.lst:324  КОМАНДА 05 25 00001  СЛИА  1(М5)
    // PROVENANCE lst-code  OBJECT 3350732626500001
    emit_word(W_0094, f);
    // --- WORD 0095 @ 007414 ---
    // N_GEN 0368 term.lst:325  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 0369 term.lst:326  КОМАНДА 00 30  0000  ПБ    VТОN1
    // N2 R: NO OWNER for VТОN1
    // PROVENANCE lst-reloc  OBJECT 0042001403017163
    emit_word(W_0095, f);
    // === SECTION: УППКУ ===
    // --- WORD 0096 @ 007415 ---
    // N_GEN 0379 term.lst:336  КОМАНДА 07 23 00052  УППКУ  МОД   42(М7)
    // N_GEN 0380 term.lst:337  КОМАНДА 00 010 7565  СЧ    ТАБКОД
    // PROVENANCE lst-code  OBJECT 3630005200107565
    emit_word(W_0096, f);
    // === SECTION: УППКУ2 ===
    // --- WORD 0097 @ 007416 ---
    // N_GEN 0381 term.lst:338  КОМАНДА 05 25 00001  УППКУ2 СЛИА  1(М5)
// N_GEN 0382 term.lst:341 КОМАНДА 17 24 07326 УИА ОЧСИМВ(М17) , М17 := ОЧСИМВ
// (ВОЗВРАТ)
    // PROVENANCE lst-code  OBJECT 2650000176407326
    emit_word(W_0097, f);
    // === SECTION: УППСЛУ ===
    // --- WORD 0098 @ 007417 ---
    // N_GEN 0383 term.lst:342  КОМАНДА 06 036 0140  УППСЛУ СДА   64+32(М6)
    // N_GEN 0384 term.lst:343  КОМАНДА 00 011 0000  И     П377
    // N2 R: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 3036014000110546
    emit_word(W_0098, f);
    // --- WORD 0099 @ 007420 ---
    // N_GEN 0385 term.lst:344  КОМАНДА 06 34  0000  ПИО   VТОN1(М6)
    // N_GEN 0386 term.lst:345  КОМАНДА 06 044 0014  УИИ   М14(М6)
    // N2 L: NO OWNER for VТОN1
    // PROVENANCE lst-reloc  OBJECT 3341716330440014
    emit_word(W_0099, f);
    // --- WORD 0100 @ 007421 ---
    // N_GEN 0387 term.lst:346  КОМАНДА 14 25 00010  СЛИА  8(М14)
    // N_GEN 0388 term.lst:347  КОМАНДА 14 35 07465  ПИНО  СГ(М14)
    // PROVENANCE lst-code  OBJECT 6250001063507465
    emit_word(W_0100, f);
    // === SECTION: ТТАЙП4 ===
    // --- WORD 0101 @ 007422 ---
    // N_GEN 0389 term.lst:348  КОМАНДА 00 040 0014  ТТАЙП4 УИ    М14
    // N_GEN 0390 term.lst:349  КОМАНДА 00 011 0000  И     П140
    // N2 R: +ДИСП70/П140=000544 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0040001400110544
    emit_word(W_0101, f);
    // --- WORD 0102 @ 007423 ---
    // N_GEN 0391 term.lst:350  КОМАНДА 00 26 07452  ПО    ТТАЙП8
    // N_GEN 0392 term.lst:351  КОМАНДА 00 012 0000  НТЖ   П140
    // N2 R: +ДИСП70/П140=000544 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0260745200120544
    emit_word(W_0102, f);
    // --- WORD 0103 @ 007424 ---
    // N_GEN 0393 term.lst:352  КОМАНДА 07 000 0052  ЗП    42(М7)
    // N_GEN 0394 term.lst:353  КОМАНДА 02 23  0000  МОД   ТСЛ(М2)
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 3400005212302365
    emit_word(W_0103, f);
    // --- WORD 0104 @ 007425 ---
    // N_GEN 0395 term.lst:354  КОМАНДА 00 012 0006  НТЖ   6
    // N_GEN 0396 term.lst:355  КОМАНДА 00 26 07441  ПО    ТТАЙП1
    // PROVENANCE lst-code  OBJECT 0012000602607441
    emit_word(W_0104, f);
    // --- WORD 0105 @ 007426 ---
    // N_GEN 0397 term.lst:356  КОМАНДА 07 012 0052  НТЖ   42(М7)
    // N_GEN 0398 term.lst:357  КОМАНДА 00 26 07433  ПО    ТТАЙП3
    // PROVENANCE lst-code  OBJECT 3412005202607433
    emit_word(W_0105, f);
    // --- WORD 0106 @ 007427 ---
    // N_GEN 0399 term.lst:358  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 0400 term.lst:359  КОМАНДА 00 011 0000  И     Е8П6
    // N2 R: +МОТТ/Е8П6=076024 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0042001401116024
    emit_word(W_0106, f);
    // --- WORD 0107 @ 007430 ---
    // N_GEN 0401 term.lst:360  КОМАНДА 00 012 0000  НТЖ   Е8Е6
    // N_GEN 0402 term.lst:361  КОМАНДА 00 27 07433  ПЕ    ТТАЙП3
    // N2 L: +МОТТ/Е8Е6=076025 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0112602502707433
    emit_word(W_0107, f);
    // --- WORD 0108 @ 007431 ---
    // N_GEN 0403 term.lst:362  КОМАНДА 14 010 7470  СЧ    ЗС1-1(М14)
    // N_GEN 0404 term.lst:363  КОМАНДА 00 036 0130  СДА   64+24
    // PROVENANCE lst-code  OBJECT 6010747000360130
    emit_word(W_0108, f);
    // --- WORD 0109 @ 007432 ---
    // N_GEN 0405 term.lst:364  КОМАНДА 00 011 0000  И     П377
    // N_GEN 0406 term.lst:365  КОМАНДА 00 30 07454  ПБ    ТТАЙП5
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0011054603007454
    emit_word(W_0109, f);
    // === SECTION: ТТАЙП3 ===
    // --- WORD 0110 @ 007433 ---
    // N_GEN 0407 term.lst:366  КОМАНДА 07 010 0052  ТТАЙП3 СЧ    42(М7)
    // N_GEN 0408 term.lst:367  КОМАНДА 02 23  0000  МОД   ТСЛ(М2)
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 3410005212302365
    emit_word(W_0110, f);
    // --- WORD 0111 @ 007434 ---
    // N_GEN 0409 term.lst:368  КОМАНДА 00 000 0006  ЗП    6
    // N_GEN 0410 term.lst:369  КОМАНДА 00 036 0105  СДА   64+5
    // PROVENANCE lst-code  OBJECT 0000000600360105
    emit_word(W_0111, f);
    // --- WORD 0112 @ 007435 ---
    // N_GEN 0411 term.lst:370  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0412 term.lst:371  КОМАНДА 00 042 0005  СЧИ   М5
    // PROVENANCE lst-code  OBJECT 0040001700420005
    emit_word(W_0112, f);
    // --- WORD 0113 @ 007436 ---
    // N_GEN 0413 term.lst:372  КОМАНДА 07 000 0054  ЗП    44(М7)
    // N_GEN 0414 term.lst:373  КОМАНДА 05 24 77777  УИА   -1(М5)
    // PROVENANCE lst-code  OBJECT 3400005426477777
    emit_word(W_0113, f);
    // --- WORD 0114 @ 007437 ---
// N_GEN 0415 term.lst:374 КОМАНДА 17 010 0000 СЧ КОДРЕГ(М17) , ЗАГРУЗИТЬ КОД
// СМЕНЫ РЕГИСТРА
// N_GEN 0416 term.lst:375 КОМАНДА 17 31 07454 ПВ ТТАЙП5(М17) , ЗАПИСАТЬ ЕГО
    // N2 L: +МОТТ/КОДРЕГ=076021 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7510602177107454
    emit_word(W_0114, f);
    // --- WORD 0115 @ 007440 ---
    // N_GEN 0417 term.lst:376  КОМАНДА 07 23 00054  МОД   44(М7)
    // N_GEN 0418 term.lst:377  КОМАНДА 05 24 00000  УИА   (М5)
    // PROVENANCE lst-code  OBJECT 3630005426400000
    emit_word(W_0115, f);
    // === SECTION: ТТАЙП1 ===
    // --- WORD 0116 @ 007441 ---
    // N_GEN 0419 term.lst:378  КОМАНДА 00 042 0014  ТТАЙП1 СЧИ   М14
    // N_GEN 0420 term.lst:379  КОМАНДА 00 011 0000  И     Е8П6
    // N2 R: +МОТТ/Е8П6=076024 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0042001401116024
    emit_word(W_0116, f);
    // --- WORD 0117 @ 007442 ---
    // N_GEN 0421 term.lst:380  КОМАНДА 00 012 0000  НТЖ   Е8П6
    // N_GEN 0422 term.lst:381  КОМАНДА 00 27 07451  ПЕ    ТТАЙП2
    // N2 L: +МОТТ/Е8П6=076024 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0112602402707451
    emit_word(W_0117, f);
    // --- WORD 0118 @ 007443 ---
    // N_GEN 0423 term.lst:382  КОМАНДА 05 35 07444  ПИНО  ТТАЙП6(М5)
    // N_GEN 0424 term.lst:383  КОМАНДА 05 24 77777  УИА   -1(М5)
    // PROVENANCE lst-code  OBJECT 2750744426477777
    emit_word(W_0118, f);
    // === SECTION: ТТАЙП6 ===
    // --- WORD 0119 @ 007444 ---
    // N_GEN 0425 term.lst:384  КОМАНДА 00 010 0000  ТТАЙП6 СЧ    Е8П6
// N_GEN 0426 term.lst:385 КОМАНДА 17 31 07454 ПВ ТТАЙП5(М17) , ВЫДАТЬ КОД
    // N2 L: +МОТТ/Е8П6=076024 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110602477107454
    emit_word(W_0119, f);
    // --- WORD 0120 @ 007445 ---
    // N_GEN 0427 term.lst:386  КОМАНДА 05 25 00001  СЛИА  1(М5)
    // N_GEN 0428 term.lst:387  КОМАНДА 14 010 7370  СЧ    АТ(М14)
    // PROVENANCE lst-code  OBJECT 2650000160107370
    emit_word(W_0120, f);
    // --- WORD 0121 @ 007446 ---
    // N_GEN 0429 term.lst:388  КОМАНДА 00 036 0140  СДА   64+32
    // N_GEN 0430 term.lst:389  КОМАНДА 00 30 07422  ПБ    ТТАЙП4
    // PROVENANCE lst-code  OBJECT 0036014003007422
    emit_word(W_0121, f);
    // === SECTION: VТОN1А ===
    // --- WORD 0122 @ 007447 ---
    // N_GEN 0431 term.lst:390  КОМАНДА 00 27 07465  VТОN1А ПЕ    СГ
    // N_GEN 0432 term.lst:391  КОМАНДА 00 012 0000  НТЖ   П377
    // N2 R: +ДИСП70/П377=000546 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0270746500120546
    emit_word(W_0122, f);
    // --- WORD 0123 @ 007450 ---
    // N_GEN 0433 term.lst:392  КОМАНДА 00 30 07465  ПБ    СГ
    // PROVENANCE lst-code  OBJECT 0300746502200000
    emit_word(W_0123, f);
    // === SECTION: ТТАЙП2 ===
    // --- WORD 0124 @ 007451 ---
// N_GEN 0434 term.lst:394 КОМАНДА 17 24 07326 ТТАЙП2 УИА ОЧСИМВ(М17) , М17 :=
// ОЧСИМВ (ВОЗВРАТ)
    // PROVENANCE lst-code  OBJECT 7640732602200000
    emit_word(W_0124, f);
    // === SECTION: ТТАЙП8 ===
    // --- WORD 0125 @ 007452 ---
    // N_GEN 0435 term.lst:396  КОМАНДА 00 042 0014  ТТАЙП8 СЧИ   М14
    // N_GEN 0436 term.lst:397  КОМАНДА 00 011 0000  И     П37
    // N2 R: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0042001400110515
    emit_word(W_0125, f);
    // --- WORD 0126 @ 007453 ---
    // N_GEN 0437 term.lst:398  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 0438 term.lst:399  КОМАНДА 00 015 0153  ИЛИ   Е8
    // PROVENANCE lst-code  OBJECT 0036007600150153
    emit_word(W_0126, f);
    // === SECTION: ТТАЙП5 ===
    // --- WORD 0127 @ 007454 ---
    // N_GEN 0439 term.lst:400  КОМАНДА 07 000 0052  ТТАЙП5 ЗП    42(М7)
    // N_GEN 0440 term.lst:401  КОМАНДА 00 30 07466  ПБ    ЗС
    // PROVENANCE lst-code  OBJECT 3400005203007466
    emit_word(W_0127, f);
    // --- WORD 0128 @ 007455 ---
    // N_GEN 0442 term.lst:403  КОМАНДА 07 010 0052  СЧ    42(М7)
    // PROVENANCE lst-code  OBJECT 3410005202200000
    emit_word(W_0128, f);
    // === SECTION: .ДА ===
    // --- WORD 0129 @ 007456 ---
// N_GEN 0444 term.lst:408 КОМАНДА 15 34 07447 ПИО VТОN1А(М15) , ЕСЛИ ЧЕРЕЗ АС
// VТОN1А
    // N_GEN 0448 term.lst:412  КОМАНДА 00 30  0000  ПБ    ПРНОЛ7
    // N2 R: +МОТТ/ПРНОЛ7=077270 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 6740744703077270
    emit_word(W_0129, f);
    // === SECTION: VТОN1В ===
    // --- WORD 0130 @ 007457 ---
    // N_GEN 0450 term.lst:414  КОМАНДА 00 036 0070  VТОN1В СДА   64-8
    // N_GEN 0451 term.lst:415  КОМАНДА 07 000 0052  ЗП    42(М7)
    // PROVENANCE lst-code  OBJECT 0036007034000052
    emit_word(W_0130, f);
    // === SECTION: VТОN4 ===
    // --- WORD 0131 @ 007460 ---
    // N_GEN 0452 term.lst:416  КОМАНДА 06 036 0117  VТОN4  СДА   64+15(М6)
    // N_GEN 0453 term.lst:417  КОМАНДА 00 011 0162  И     Е1
    // PROVENANCE lst-code  OBJECT 3036011700110162
    emit_word(W_0131, f);
    // --- WORD 0132 @ 007461 ---
    // N_GEN 0454 term.lst:418  КОМАНДА 06 036 0100  СДА   64(М6)
    // N_GEN 0455 term.lst:419  КОМАНДА 07 015 0052  ИЛИ   42(М7)
    // PROVENANCE lst-code  OBJECT 3036010034150052
    emit_word(W_0132, f);
    // --- WORD 0133 @ 007462 ---
    // N_GEN 0456 term.lst:420  КОМАНДА 07 000 0052  ЗП    42(М7)
    // N_GEN 0457 term.lst:421  КОМАНДА 06 37 07460  ЦИКЛ  VТОN4(М6)
    // PROVENANCE lst-code  OBJECT 3400005233707460
    emit_word(W_0133, f);
    // --- WORD 0134 @ 007463 ---
    // N_GEN 0458 term.lst:422  КОМАНДА 00 011 0000  И     П377
    // N_GEN 0459 term.lst:423  КОМАНДА 00 012 0000  НТЖ   П377
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // N2 R: +ДИСП70/П377=000546 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0011054600120546
    emit_word(W_0134, f);
    // --- WORD 0135 @ 007464 ---
    // N_GEN 0460 term.lst:424  КОМАНДА 00 015 0152  ИЛИ   Е9
    // N_GEN 0461 term.lst:425  КОМАНДА 00 036 0075  СДА   64-3
    // PROVENANCE lst-code  OBJECT 0015015200360075
    emit_word(W_0135, f);
    // --- WORD 0136 @ 007465 ---
    // N_GEN 0463 term.lst:427  КОМАНДА 07 000 0052  СГ     ЗП    42(М7)
    // PROVENANCE lst-code  OBJECT 3400005202200000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 007466 ---
    // N_GEN 0468 term.lst:433  КОМАНДА 01 010 0000  СЧ    (М1)
    // N_GEN 0469 term.lst:434  КОМАНДА 15 036 0070  СДА   64-8(М15)
    // PROVENANCE lst-code  OBJECT 0410000064360070
    emit_word(W_0137, f);
    // --- WORD 0138 @ 007467 ---
    // N_GEN 0470 term.lst:435  КОМАНДА 07 015 0052  ИЛИ   42(М7)
    // N_GEN 0471 term.lst:436  КОМАНДА 01 000 0000  ЗП    (М1)
    // PROVENANCE lst-code  OBJECT 3415005204000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 007470 ---
    // N_GEN 0472 term.lst:437  КОМАНДА 05 35 07471  ПИНО  ЗС1(М5)
    // N_GEN 0473 term.lst:438  КОМАНДА 17 24 07373  УИА   КС(М17)
    // PROVENANCE lst-code  OBJECT 2750747176407373
    emit_word(W_0139, f);
    // --- WORD 0140 @ 007471 ---
    // N_GEN 0475 term.lst:440  КОМАНДА 17 22 00000  МОДА  (М17)
    // N_GEN 0476 term.lst:441  КОМАНДА 12 37 00000  ЦИКЛ  (М12)
    // PROVENANCE lst-code  OBJECT 7620000053700000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 007472 ---
    // N_GEN 0477 term.lst:442  КОМАНДА 00 042 0017  СЧИ   М17
    // N_GEN 0478 term.lst:443  КОМАНДА 07 000 0052  ЗП    42(М7)
    // PROVENANCE lst-code  OBJECT 0042001734000052
    emit_word(W_0141, f);
    // --- WORD 0142 @ 007473 ---
// N_GEN 0479 term.lst:444 КОМАНДА 17 25 70235 СЛИА ’70235’(М17), КОРРЕКЦИЯ
// АДРЕСА
    // N_GEN 0480 term.lst:445  КОМАНДА 17 34 07545  ПИО   КМ2Б(М17)
    // PROVENANCE lst-code  OBJECT 7657023577407545
    emit_word(W_0142, f);
    // --- WORD 0143 @ 007474 ---
    // N_GEN 0481 term.lst:446  КОМАНДА 07 010 0052  СЧ    42(М7)
    // N_GEN 0482 term.lst:447  КОМАНДА 00 040 0017  УИ    М17
    // PROVENANCE lst-code  OBJECT 3410005200400017
    emit_word(W_0143, f);
    // --- WORD 0144 @ 007475 ---
    // N_GEN 0483 term.lst:448  КОМАНДА 01 25 00001  СЛИА  1(М1)
    // N_GEN 0484 term.lst:449  КОМАНДА 12 24 77773  УИА   -5(М12)
    // PROVENANCE lst-code  OBJECT 0650000152477773
    emit_word(W_0144, f);
    // --- WORD 0145 @ 007476 ---
    // N_GEN 0485 term.lst:450  КОМАНДА 15 34 07477  ПИО   ЗС2(М15)
    // N_GEN 0486 term.lst:451  КОМАНДА 12 24 77775  УИА   -3(М12)
    // PROVENANCE lst-code  OBJECT 6740747752477775
    emit_word(W_0145, f);
    // --- WORD 0146 @ 007477 ---
    // N_GEN 0488 term.lst:453  КОМАНДА 00 042 0001  СЧИ   М1
    // N_GEN 0489 term.lst:454  КОМАНДА 00 011 0000  И     П37
    // N2 R: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0042000100110515
    emit_word(W_0146, f);
    // --- WORD 0147 @ 007500 ---
    // N_GEN 0490 term.lst:455  КОМАНДА 17 27 00000  ПЕ    (М17)
    // N_GEN 0491 term.lst:456  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7670000010102365
    emit_word(W_0147, f);
    // --- WORD 0148 @ 007501 ---
    // N_GEN 0492 term.lst:457  КОМАНДА 00 011 0117  И     Е36
    // N_GEN 0493 term.lst:458  КОМАНДА 00 27 07503  ПЕ    ЗС2А
    // PROVENANCE lst-code  OBJECT 0011011702707503
    emit_word(W_0148, f);
    // --- WORD 0149 @ 007502 ---
    // N_GEN 0494 term.lst:459  КОМАНДА 16 22 00000  МОДА  (М16)
    // N_GEN 0495 term.lst:460  КОМАНДА 13 35 00000  ПИНО  (М13)
    // PROVENANCE lst-code  OBJECT 7220000057500000
    emit_word(W_0149, f);
    // === SECTION: ЗС2А ===
    // --- WORD 0150 @ 007503 ---
    // N_GEN 0496 term.lst:461  КОМАНДА 01 25 77777  ЗС2А   СЛИА  -1(М1)
    // N_GEN 0497 term.lst:462  КОМАНДА 00 30 07530  ПБ    КМ
    // PROVENANCE lst-code  OBJECT 0657777703007530
    emit_word(W_0150, f);
    // === SECTION: СТРЕЛА ===
    // --- WORD 0151 @ 007504 ---
    // N_GEN 0499 term.lst:464  КОМАНДА 00 010 0000  СТРЕЛА СЧ    ГУС
// N_GEN 0500 term.lst:465 КОМАНДА 00+01200023 НТЖ ТУС-1+’23’ , СРАВНИТЬ С ГУС
// БОНБОТ
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 20000
    // PROVENANCE lst-reloc  OBJECT 0010047400122145
    emit_word(W_0151, f);
    // --- WORD 0152 @ 007505 ---
    // N_GEN 0501 term.lst:466  КОМАНДА 00 011 0000  И     Е48П42
    // N_GEN 0502 term.lst:467  КОМАНДА 00 27 07415  ПЕ    УППКУ
    // N2 L: +КИТ/Е48П42=072135 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0111213502707415
    emit_word(W_0152, f);
    // === SECTION: С376 ===
    // --- WORD 0153 @ 007506 ---
    // N_GEN 0505 term.lst:472  КОМАНДА 00 010 0000  С376   СЧ    ШКОПТТ
    // N_GEN 0506 term.lst:473  КОМАНДА 00 011 0000  И     ШКАС
    // N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
    // N2 R: +МОТТ/ШКАС=077023 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0110703001117023
    emit_word(W_0153, f);
    // --- WORD 0154 @ 007507 ---
    // N_GEN 0507 term.lst:474  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 0508 term.lst:475  КОМАНДА 00 26 07530  ПО    КМ
    // PROVENANCE lst-code  OBJECT 1011010302607530
    emit_word(W_0154, f);
    // --- WORD 0155 @ 007510 ---
    // N_GEN 0509 term.lst:476  КОМАНДА 00 011 0000  И     ШЗНКТ
    // N_GEN 0510 term.lst:477  КОМАНДА 00 27 07530  ПЕ    КМ
    // N2 L: +МОТТ/ШЗНКТ=077003 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0111700302707530
    emit_word(W_0155, f);
    // --- WORD 0156 @ 007511 ---
    // N_GEN 0514 term.lst:481  КОМАНДА 07 23 00052  МОД   42(М7)
    // N_GEN 0515 term.lst:482  КОМАНДА 14 24 77402  УИА   -’376’(М14)
    // PROVENANCE lst-code  OBJECT 3630005262477402
    emit_word(W_0156, f);
    // --- WORD 0157 @ 007512 ---
    // N_GEN 0516 term.lst:483  КОМАНДА 14 35 07514  ПИНО  ОТ76(М14)
    // N_GEN 0517 term.lst:484  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 6350751410102365
    emit_word(W_0157, f);
    // --- WORD 0158 @ 007513 ---
    // N_GEN 0518 term.lst:485  КОМАНДА 00 015 0000  ИЛИ   ЕОСВ
    // N_GEN 0519 term.lst:486  КОМАНДА 02 000 0000  ЗП    ТСЛ(М2)
    // N2 L: +МОТТ/ЕОСВ=000121 +extra 50000
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0015012110002365
    emit_word(W_0158, f);
    // --- WORD 0159 @ 007514 ---
    // N_GEN 0521 term.lst:488  КОМАНДА 06 35 07522  ПИНО  ОТ76В(М6)
    // N_GEN 0522 term.lst:489  КОМАНДА 00 23  0000  МОД   ГОД
    // N2 R: +ДИСП70/ГОД=000221 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 3350752202300221
    emit_word(W_0159, f);
    // --- WORD 0160 @ 007515 ---
    // N_GEN 0523 term.lst:490  КОМАНДА 00 010 7565  СЧ    ТАБКОД
    // N_GEN 0524 term.lst:491  КОМАНДА 00 011 0000  И     Е40П33
    // N2 R: +КИТ/Е40П33=072115 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0010756501112115
    emit_word(W_0160, f);
    // --- WORD 0161 @ 007516 ---
    // N_GEN 0525 term.lst:492  КОМАНДА 00 015 0000  ИЛИ   СNБЭСМ
    // N_GEN 0526 term.lst:493  КОМАНДА 00 30 07523  ПБ    ОТ76С
    // N2 L: +МОТТ/СNБЭСМ=076045 +extra 50000
    // PROVENANCE lst-reloc  OBJECT 0115604503007523
    emit_word(W_0161, f);
    // --- WORD 0162 @ 007517 ---
    // N_GEN 0527 term.lst:494  КОМАНДА 07 010 0052  ТЕСТР  СЧ    42(М7)
    // N_GEN 0529 term.lst:496  КОМАНДА 00 26 07530  ПО    КМ
    // PROVENANCE lst-code  OBJECT 3410005202607530
    emit_word(W_0162, f);
    // --- WORD 0163 @ 007520 ---
    // N_GEN 0530 term.lst:497  КОМАНДА 06 35 07454  ПИНО  ТТАЙП5(М6)
// N_GEN 0531 term.lst:498 КОМАНДА 15 35 07456 ПИНО ПРНОЛЬ(М15) , ЕСЛИ НЕ АС
// ПРНОЛЬ
    // PROVENANCE lst-code  OBJECT 3350745467507456
    emit_word(W_0163, f);
    // --- WORD 0164 @ 007521 ---
    // N_GEN 0532 term.lst:499  КОМАНДА 00 30 07465  ПБ    СГ
    // PROVENANCE lst-code  OBJECT 0300746502200000
    emit_word(W_0164, f);
    // === SECTION: ОТ76В ===
    // --- WORD 0165 @ 007522 ---
    // N_GEN 0533 term.lst:501  КОМАНДА 00 23  0000  ОТ76В  МОД   ГОД
    // N_GEN 0534 term.lst:502  КОМАНДА 00 010 0000  СЧ    УЧКОН+10
    // N2 L: +ДИСП70/ГОД=000221 +extra 00000
    // N2 R: +ДИСП70/УЧКОН=003076 +literal 00012 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0230022100103110
    emit_word(W_0165, f);
    // --- WORD 0166 @ 007523 ---
    // N_GEN 0535 term.lst:503  КОМАНДА 14 24 77775  ОТ76С  УИА   -3(М14)
    // N_GEN 0537 term.lst:505  КОМАНДА 14 24 77775  УИА   -3(М14)
    // PROVENANCE lst-code  OBJECT 6247777562477775
    emit_word(W_0166, f);
    // --- WORD 0167 @ 007524 ---
    // N_GEN 0538 term.lst:506  КОМАНДА 07 000 0054  ЗП    44(М7)
    // PROVENANCE lst-code  OBJECT 3400005402200000
    emit_word(W_0167, f);
    // === SECTION: ОТ76А ===
    // --- WORD 0168 @ 007525 ---
    // N_GEN 0539 term.lst:508  КОМАНДА 17 24 07525  ОТ76А  УИА   ОТ76А(М17)
    // N_GEN 0540 term.lst:509  КОМАНДА 07 010 0054  СЧ    44(М7)
    // PROVENANCE lst-code  OBJECT 7640752534100054
    emit_word(W_0168, f);
    // --- WORD 0169 @ 007526 ---
    // N_GEN 0541 term.lst:510  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0542 term.lst:511  КОМАНДА 07 000 0054  ЗП    44(М7)
    // PROVENANCE lst-code  OBJECT 0036007034000054
    emit_word(W_0169, f);
    // --- WORD 0170 @ 007527 ---
    // N_GEN 0543 term.lst:512  КОМАНДА 00 031 0000  СЧМР
    // N_GEN 0544 term.lst:513  КОМАНДА 14 37 07465  ЦИКЛ  СГ(М14)
    // PROVENANCE lst-code  OBJECT 0031000063707465
    emit_word(W_0170, f);
    // === SECTION: КМ ===
    // --- WORD 0171 @ 007530 ---
    // N_GEN 0545 term.lst:514  КОМАНДА 05 24 00120  КМ     УИА   Е35(М5)
    // N_GEN 0546 term.lst:515  КОМАНДА 00 30  0000  ПБ    КМАС7
    // N2 R: +ВЗУ/КМАС7=007050 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 2640012003007050
    emit_word(W_0171, f);
    // --- WORD 0172 @ 007531 ---
    // N_GEN 0548 term.lst:517  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N_GEN 0549 term.lst:518  КОМАНДА 00 011 0000  И     ЕСЛВ
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // N2 R: +МОТТ/ЕСЛВ=000117 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 1010236500110117
    emit_word(W_0172, f);
    // --- WORD 0173 @ 007532 ---
    // N_GEN 0550 term.lst:519  КОМАНДА 00 27 07541  ПЕ    КМ2
    // N_GEN 0551 term.lst:520  КОМАНДА 10 24 00000  УИА   (М10)
    // PROVENANCE lst-code  OBJECT 0270754142400000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 007533 ---
    // N_GEN 0552 term.lst:521  КОМАНДА 02 010 0000  СЧ    ТСЛ(М2)
    // N_GEN 0553 term.lst:522  КОМАНДА 00 011 0116  И     Е37
    // N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 1010236500110116
    emit_word(W_0174, f);
    // --- WORD 0175 @ 007534 ---
    // N_GEN 0554 term.lst:523  КОМАНДА 00 27 07541  ПЕ    КМ2
    // N_GEN 0555 term.lst:524  КОМАНДА 00 010 0000  СЧ    ШТЕРМ7
    // N2 R: +МОТТ/ШТЕРМ7=077220 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0270754101107220
    emit_word(W_0175, f);
    // --- WORD 0176 @ 007535 ---
    // N_GEN 0556 term.lst:525  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 0557 term.lst:526  КОМАНДА 00 27 07541  ПЕ    КМ2
    // PROVENANCE lst-code  OBJECT 1011010302707541
    emit_word(W_0176, f);
    // --- WORD 0177 @ 007536 ---
    // N_GEN 0558 term.lst:527  КОМАНДА 07 23 00056  МОД   46(М7)
    // N_GEN 0559 term.lst:528  КОМАНДА 00 010 0000  СЧ    NLС
    // N2 R: +МОТТ/NLС=076746 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 3630005601106746
    emit_word(W_0177, f);
    // --- WORD 0178 @ 007537 ---
    // N_GEN 0560 term.lst:529  КОМАНДА 00 011 0000  И     Е48П25
    // N_GEN 0561 term.lst:530  КОМАНДА 17 31 07404  ПВ    NL3А(М17)
    // N2 L: +ДИСП70/Е48П25=002647 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0011264777107404
    emit_word(W_0178, f);
    // === SECTION: КМ1 ===
    // --- WORD 0179 @ 007540 ---
    // N_GEN 0562 term.lst:531  КОМАНДА 07 010 0054  КМ1    СЧ    44(М7)
    // N_GEN 0563 term.lst:532  КОМАНДА 00 27 07404  ПЕ    NL3А
    // PROVENANCE lst-code  OBJECT 3410005402707404
    emit_word(W_0179, f);
    // --- WORD 0180 @ 007541 ---
    // N_GEN 0565 term.lst:536  КОМАНДА 00 010 0000  СЧ    ШVD130
    // N_GEN 0566 term.lst:537  КОМАНДА 02 011 0103  И     Е48(М2)
    // N2 L: +МОТТ/ШVD130=077211 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110721110110103
    emit_word(W_0180, f);
    // --- WORD 0181 @ 007542 ---
    // N_GEN 0567 term.lst:538  КОМАНДА 00 27 07543  ПЕ    КМ2А
    // N_GEN 0568 term.lst:539  КОМАНДА 00 30  0000  ПБ    СЛВНР3
    // N2 R: +БОЭК1/СЛВНР3=017241 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0270754303017241
    emit_word(W_0181, f);
    // === SECTION: КМ2А ===
    // --- WORD 0182 @ 007543 ---
    // N_GEN 0569 term.lst:540  КОМАНДА 01 010 0000  КМ2А   СЧ    (М1)
    // N_GEN 0570 term.lst:541  КОМАНДА 15 036 0070  СДА   64-8(М15)
    // PROVENANCE lst-code  OBJECT 0410000064360070
    emit_word(W_0182, f);
    // --- WORD 0183 @ 007544 ---
    // N_GEN 0571 term.lst:542  КОМАНДА 01 000 0000  ЗП    (М1)
    // N_GEN 0572 term.lst:543  КОМАНДА 12 37 07543  ЦИКЛ  КМ2А(М12)
    // PROVENANCE lst-code  OBJECT 0400000053707543
    emit_word(W_0183, f);
    // --- WORD 0184 @ 007545 ---
    // N_GEN 0574 term.lst:545  КОМАНДА 02 044 0017  УИИ   М17(М2)
    // N_GEN 0575 term.lst:546  КОМАНДА 00 24 02003  УИА   ’2003’
    // PROVENANCE lst-code  OBJECT 1044001702402003
    emit_word(W_0184, f);
    // --- WORD 0185 @ 007546 ---
    // N_GEN 0576 term.lst:547  КОМАНДА 00 010 0000  СЧ    ШЗПРИМ
    // N_GEN 0577 term.lst:548  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110701174150103
    emit_word(W_0185, f);
    // --- WORD 0186 @ 007547 ---
    // N_GEN 0578 term.lst:549  КОМАНДА 17 012 0103  НТЖ   Е48(М17)
    // N_GEN 0579 term.lst:550  КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
    // N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7412010301007011
    emit_word(W_0186, f);
    // --- WORD 0187 @ 007550 ---
    // N_GEN 0581 term.lst:552  КОМАНДА 00 010 0000  СЧ    ШТЕРМ7
    // N_GEN 0582 term.lst:553  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N2 L: +МОТТ/ШТЕРМ7=077220 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110722074150103
    emit_word(W_0187, f);
    // --- WORD 0188 @ 007551 ---
    // N_GEN 0583 term.lst:554  КОМАНДА 17 012 0103  НТЖ   Е48(М17)
    // N_GEN 0584 term.lst:555  КОМАНДА 00 000 0000  ЗП    ШТЕРМ7
    // N2 R: +МОТТ/ШТЕРМ7=077220 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7412010301007220
    emit_word(W_0188, f);
    // --- WORD 0189 @ 007552 ---
    // N_GEN 0585 term.lst:556  КОМАНДА 00 010 0000  СЧ    ШКОПТТ
    // N_GEN 0586 term.lst:557  КОМАНДА 00 011 0000  И     ШКАС
    // N2 L: +МОТТ/ШКОПТТ=077030 +extra 00000
    // N2 R: +МОТТ/ШКАС=077023 +extra 10000
    // PROVENANCE lst-reloc  OBJECT 0110703001117023
    emit_word(W_0189, f);
    // --- WORD 0190 @ 007553 ---
    // N_GEN 0587 term.lst:558  КОМАНДА 17 011 0103  И     Е48(М17)
    // N_GEN 0588 term.lst:559  КОМАНДА 00 015 0000  ИЛИ   ШКОЛА
    // N2 R: +МОТТ/ШКОЛА=076773 +extra 50000
    // PROVENANCE lst-reloc  OBJECT 7411010301156773
    emit_word(W_0190, f);
    // --- WORD 0191 @ 007554 ---
    // N_GEN 0589 term.lst:560  КОМАНДА 00 000 0000  ЗП    ШКОЛА
    // N_GEN 0590 term.lst:561  КОМАНДА 17 010 0000  СЧ    ТСЛ(М17)
    // N2 L: +МОТТ/ШКОЛА=076773 +extra 00000
    // N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0100677374102365
    emit_word(W_0191, f);
    // --- WORD 0192 @ 007555 ---
    // N_GEN 0591 term.lst:562  КОМАНДА 17 000 0000  ЗП    ТБЛ(М17)
    // N_GEN 0592 term.lst:563  КОМАНДА 00 011 0142  И     Е17
    // N2 L: +КИТ/ТБЛ=072366 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 7500236600110142
    emit_word(W_0192, f);
    // === SECTION: .НЕТ1 ===
    // --- WORD 0193 @ 007556 ---
    // N_GEN 0597 term.lst:568  КОМАНДА 00 26  0000  ПО    КМ2БК7
// N_GEN 0599 term.lst:570 КОМАНДА 15 31 0000 ПВ VIDIЛИ(М15) , ВЫЗОВ VIDIЛИ ИЗ
// БОЭК1
    // N2 L: +МОТТ/КМ2БК7=077337 +extra 00000
    // N2 R: +БОЭК1/VIDIЛИ=017263 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0267733767117263
    emit_word(W_0193, f);
    // --- WORD 0194 @ 007557 ---
    // N_GEN 0600 term.lst:571  КОМАНДА 00 010 0161  СЧ    Е2
// N_GEN 0601 term.lst:572 КОМАНДА 02 000 0000 ЗП ОЧКУСД+1(М2), В ОЧЕРЕДЬ КУС
// ДИСКОВ
    // N2 R: +ДИСП70/ОЧКУСД=003031 +literal 00001 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0010016110003032
    emit_word(W_0194, f);
    // --- WORD 0195 @ 007560 ---
    // N_GEN 0602 term.lst:573  КОМАНДА 00 26  0000  ПО    ДАVIDI
    // N_GEN 0603 term.lst:574  КОМАНДА 10 24 00106  УИА   Е45(М10)
    // N2 L: +БОЭК1/ДАVIDI=017266 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0261726642400106
    emit_word(W_0195, f);
    // --- WORD 0196 @ 007561 ---
    // N_GEN 0605 term.lst:576  КОМАНДА 00 010 0000  СЧ    ШСТRLО
    // N_GEN 0606 term.lst:577  КОМАНДА 17 011 0103  И     Е48(М17)
    // N2 L: +МОТТ/ШСТRLО=076770 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0110677074110103
    emit_word(W_0196, f);
    // --- WORD 0197 @ 007562 ---
    // N_GEN 0607 term.lst:578  КОМАНДА 13 24 00000  УИА   0(М13)
    // N_GEN 0608 term.lst:579  КОМАНДА 00 27  0000  ПЕ    УСТВД2
    // N2 R: +МОТТ/УСТВД2=076507 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 5640000002776507
    emit_word(W_0197, f);
    // --- WORD 0198 @ 007563 ---
    // N_GEN 0609 term.lst:580  КОМАНДА 10 010 0000  СЧ    (М10)
    // N_GEN 0610 term.lst:581  КОМАНДА 17 000 0000  ЗП    ВППС(М17)
    // N2 R: +КИТ/ВППС=072721 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 4010000075002721
    emit_word(W_0198, f);
    // --- WORD 0199 @ 007564 ---
    // N_GEN 0611 term.lst:582  КОМАНДА 00 30  0000  ПБ    УСТВД2
    // N2 L: +МОТТ/УСТВД2=076507 +extra 00000
    // PROVENANCE lst-reloc  OBJECT 0307650702200000
    emit_word(W_0199, f);
    // === SECTION: ТАБКОД ===
    // --- WORD 0200 @ 007565 ---
// N_GEN 0628 term.lst:602 КОМАНДА 4003016200 100017 ТАБКОД КОНД
// В’4003016200100017’ , 000: КОД УПП 000 (ПУСТО)
    // PROVENANCE lst-data  OBJECT 4003016200100017
    emit_word(W_0200, f);
    // --- WORD 0201 @ 007566 ---
// N_GEN 0629 term.lst:603 КОМАНДА 0033054200 300025 КОНД В’0033054200300025’ ,
// 001: КОД 001 (СИМВОЛ ’Т’)
    // PROVENANCE lst-data  OBJECT 0033054200300025
    emit_word(W_0201, f);
    // --- WORD 0202 @ 007567 ---
// N_GEN 0630 term.lst:604 КОМАНДА 0053114600 412017 КОНД В’0053114600412017’ ,
// 002: КОД 002 (СИМВОЛ ’Щ’)
    // PROVENANCE lst-data  OBJECT 0053114600412017
    emit_word(W_0202, f);
    // --- WORD 0203 @ 007570 ---
// N_GEN 0631 term.lst:605 КОМАНДА 4063155700 702474 КОНД В’4063155700702474’ ,
// 003: КОД 003 (СИМВОЛ ’5’)
    // PROVENANCE lst-data  OBJECT 4063155700702474
    emit_word(W_0203, f);
    // --- WORD 0204 @ 007571 ---
// N_GEN 0632 term.lst:606 КОМАНДА 0113216501 100022 КОНД В’0113216501100022’ ,
// 004: КОД 004 (СИМВОЛ ’;’)
    // PROVENANCE lst-data  OBJECT 0113216501100022
    emit_word(W_0204, f);
    // --- WORD 0205 @ 007572 ---
// N_GEN 0633 term.lst:607 КОМАНДА 4123257601 262015 КОНД В’4123257601262015’ ,
// 005: КОД 005 (СИМВОЛ ’Н’)
    // PROVENANCE lst-data  OBJECT 4123257601262015
    emit_word(W_0205, f);
    // --- WORD 0206 @ 007573 ---
// N_GEN 0634 term.lst:608 КОМАНДА 4143315201 500000 КОНД В’4143315201500000’ ,
// 006: КОД 006 (СИМВОЛ ’N’)
    // PROVENANCE lst-data  OBJECT 4143315201500000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 007574 ---
// N_GEN 0635 term.lst:609 КОМАНДА 0173354301 660014 КОНД В’0173354301660014’ ,
// 007: КОД 007 (СИМВОЛ ’М’)
    // PROVENANCE lst-data  OBJECT 0173354301660014
    emit_word(W_0207, f);
    // --- WORD 0208 @ 007575 ---
// N_GEN 0636 term.lst:610 КОМАНДА 0213416302 101016 КОНД В’0213416302101016’ ,
// 010: КОД 010 (СИМВОЛ ’>’)
    // PROVENANCE lst-data  OBJECT 0213416302101016
    emit_word(W_0208, f);
    // --- WORD 0209 @ 007576 ---
// N_GEN 0637 term.lst:611 КОМАНДА 4223457402 300004 КОНД В’4223457402300004’ ,
// 011: КОД 011 (СИМВОЛ ’L’)
    // PROVENANCE lst-data  OBJECT 4223457402300004
    emit_word(W_0209, f);
    // --- WORD 0210 @ 007577 ---
// N_GEN 0638 term.lst:612 КОМАНДА 4242555602 506037 КОНД В’4242555602506037’ ,
// 012: КОД 012 (СИМВОЛ ’S’)
    // PROVENANCE lst-data  OBJECT 4242555602506037
    emit_word(W_0210, f);
    // --- WORD 0211 @ 007600 ---
// N_GEN 0639 term.lst:613 КОМАНДА 0262654702 702023 КОНД В’0262654702702023’ ,
// 013: КОД 013 (СИМВОЛ ’I’)
    // PROVENANCE lst-data  OBJECT 0262654702702023
    emit_word(W_0211, f);
    // --- WORD 0212 @ 007601 ---
// N_GEN 0640 term.lst:614 КОМАНДА 4312755003 100000 КОНД В’4312755003100000’ ,
// 014: КОД 014 (СИМВОЛ ’J’)
    // PROVENANCE lst-data  OBJECT 4312755003100000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 007602 ---
// N_GEN 0641 term.lst:615 КОМАНДА 6032617140 076000 КОНД В’6032617140076000’ ,
// 015: КОД 015 (СИМВОЛ ’Р’)
    // PROVENANCE lst-data  OBJECT 6032617140076000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 007603 ---
// N_GEN 0642 term.lst:616 КОМАНДА 6042717040 104012 КОНД В’6042717040104012’ ,
// 016: КОД 016 (СИМВОЛ ’С’)
    // PROVENANCE lst-data  OBJECT 6042717040104012
    emit_word(W_0214, f);
    // --- WORD 0215 @ 007604 ---
// N_GEN 0643 term.lst:617 КОМАНДА 4572003340 103433 КОНД В’4572003340103433’ ,
// 017: КОД 017 (СИМВОЛ ’W’)
    // PROVENANCE lst-data  OBJECT 4572003340103433
    emit_word(W_0215, f);
    // --- WORD 0216 @ 007605 ---
// N_GEN 0644 term.lst:618 КОМАНДА 2066014540 300005 КОНД В’2066014540300005’ ,
// 020: КОД 020 (ПРОБЕЛ)
    // PROVENANCE lst-data  OBJECT 2066014540300005
    emit_word(W_0216, f);
    // --- WORD 0217 @ 007606 ---
// N_GEN 0645 term.lst:619 КОМАНДА 6174034640 100011 КОНД В’6174034640100011’ ,
// 021: КОД 021 (ПРОБЕЛ) УПП 21
    // PROVENANCE lst-data  OBJECT 6174034640100011
    emit_word(W_0217, f);
    // --- WORD 0218 @ 007607 ---
// N_GEN 0646 term.lst:620 КОМАНДА 2122414140 100000 КОНД В’2122414140100000’ ,
// 022: КОД 022 (ВОСКЛИЦ. ЗНАК)
    // PROVENANCE lst-data  OBJECT 2122414140100000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 007610 ---
// N_GEN 0647 term.lst:621 КОМАНДА 2152456640 106470 КОНД В’2152456640106470’ ,
// 023: КОД 023 (ДВОЕТОЧИЕ)
    // PROVENANCE lst-data  OBJECT 2152456640106470
    emit_word(W_0219, f);
    // === SECTION: КОНД В ===
    // --- WORD 0220 @ 007611 ---
// N_GEN 0648 term.lst:622 КОМАНДА 6174035240 107010 КОНД В’6174035240107010’ ,
// 024: КОД 024 (ВОЗВРАТ КАРЕТКИ СR)
    // PROVENANCE lst-data  OBJECT 6174035240107010
    emit_word(W_0220, f);
    // === SECTION: КОНД В ===
    // --- WORD 0221 @ 007612 ---
// N_GEN 0649 term.lst:623 КОМАНДА 6273656040 100071 КОНД В’6273656040100071’ ,
// 025: КОД 025 (ПЕРЕВОД СТРОКИ LF)ОКИ LF
    // PROVENANCE lst-data  OBJECT 6273656040100071
    emit_word(W_0221, f);
    // --- WORD 0222 @ 007613 ---
// N_GEN 0650 term.lst:624 КОМАНДА 6213574040 015003 КОНД В’6213574040015003’ ,
// 026: КОД 026 (ЗАБОЙ)
    // PROVENANCE lst-data  OBJECT 6213574040015003
    emit_word(W_0222, f);
    // --- WORD 0223 @ 007614 ---
// N_GEN 0651 term.lst:625 КОМАНДА 2235574103 700031 КОНД В’2235574103700031’ ,
// 027: КОД 027 (ТАБУЛЯЦИЯ)
    // PROVENANCE lst-data  OBJECT 2235574103700031
    emit_word(W_0223, f);
    // --- WORD 0224 @ 007615 ---
// N_GEN 0652 term.lst:626 КОМАНДА 2015674423 300006 КОНД В’2015674423300006’ ,
// 030: КОД 030 (НУЛЬ)
    // PROVENANCE lst-data  OBJECT 2015674423300006
    emit_word(W_0224, f);
    // --- WORD 0225 @ 007616 ---
// N_GEN 0653 term.lst:627 КОМАНДА 0632534506 302013 КОНД В’0632534506302013’ ,
// 031: КОД 031 (ЕДИНИЦА)
    // PROVENANCE lst-data  OBJECT 0632534506302013
    emit_word(W_0225, f);
    // --- WORD 0226 @ 007617 ---
// N_GEN 0654 term.lst:628 КОМАНДА 7611334340 102002 КОНД В’7611334340102002’ ,
// 032: КОД 032 (ДВОЙКА)
    // PROVENANCE lst-data  OBJECT 7611334340102002
    emit_word(W_0226, f);
    // --- WORD 0227 @ 007620 ---
// N_GEN 0655 term.lst:629 КОМАНДА 3622355340 100007 КОНД В’3622355340100007’ ,
// 033: КОД 033 (ТРОЙКА)
    // PROVENANCE lst-data  OBJECT 3622355340100007
    emit_word(W_0227, f);
    // --- WORD 0228 @ 007621 ---
// N_GEN 0656 term.lst:630 КОМАНДА 3552175140 102075 КОНД В’3552175140102075’ ,
// 034: КОД 034 (ЧЕТВЕРКА)
    // PROVENANCE lst-data  OBJECT 3552175140102075
    emit_word(W_0228, f);
    // --- WORD 0229 @ 007622 ---
// N_GEN 0657 term.lst:631 КОМАНДА 3523634740 102001 КОНД В’3523634740102001’ ,
// 035: КОД 035 (ПЯТЕРКА)
    // PROVENANCE lst-data  OBJECT 3523634740102001
    emit_word(W_0229, f);
    // --- WORD 0230 @ 007623 ---
// N_GEN 0658 term.lst:632 КОМАНДА 2313734240 102000 КОНД В’2313734240102000’ ,
// 036: КОД 036 (ШЕСТЕРКА)
    // PROVENANCE lst-data  OBJECT 2313734240102000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 007624 ---
// N_GEN 0659 term.lst:633 КОМАНДА 7123516140 103000 КОНД В’7123516140103000’ ,
// 037: КОД 037 (СЕМЕРКА)
    // PROVENANCE lst-data  OBJECT 7123516140103000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 007625 ---
// N_GEN 0660 term.lst:634 КОМАНДА 1004064710 007442 КОНД В’1004064710007442’ ,
// 040: КОД 040 (ВОСЬМЕРКА)
    // PROVENANCE lst-data  OBJECT 1004064710007442
    emit_word(W_0232, f);
    // --- WORD 0233 @ 007626 ---
// N_GEN 0661 term.lst:635 КОМАНДА 5036105410 255512 КОНД В’5036105410255512’ ,
// 041: КОД 041 (ДЕВЯТКА)
    // PROVENANCE lst-data  OBJECT 5036105410255512
    emit_word(W_0233, f);
    // --- WORD 0234 @ 007627 ---
// N_GEN 0662 term.lst:636 КОМАНДА 5044124610 456017 КОНД В’5044124610456017’ ,
// 042: КОД 042 (ПЛЮС)
    // PROVENANCE lst-data  OBJECT 5044124610456017
    emit_word(W_0234, f);
    // --- WORD 0235 @ 007630 ---
// N_GEN 0663 term.lst:637 КОМАНДА 1076346410 616100 КОНД В’1076346410616100’ ,
// 043: КОД 043 (МИНУС)
    // PROVENANCE lst-data  OBJECT 1076346410616100
    emit_word(W_0235, f);
    // --- WORD 0236 @ 007631 ---
// N_GEN 0664 term.lst:638 КОМАНДА 5116205511 053452 КОНД В’5116205511053452’ ,
// 044: КОД 044 (ЗВЕЗДОЧКА)
    // PROVENANCE lst-data  OBJECT 5116205511053452
    emit_word(W_0236, f);
    // --- WORD 0237 @ 007632 ---
// N_GEN 0665 term.lst:639 КОМАНДА 1134265711 253105 КОНД В’1134265711253105’ ,
// 045: КОД 045 (КОСАЯ ЧЕРТА)
    // PROVENANCE lst-data  OBJECT 1134265711253105
    emit_word(W_0237, f);
    // --- WORD 0238 @ 007633 ---
// N_GEN 0666 term.lst:640 КОМАНДА 1157306011 450400 КОНД В’1157306011450400’ ,
// 046: КОД 046 (РАВНО)
    // PROVENANCE lst-data  OBJECT 1157306011450400
    emit_word(W_0238, f);
    // --- WORD 0239 @ 007634 ---
// N_GEN 0667 term.lst:641 КОМАНДА 5177505611 615465 КОНД В’5177505611615465’ ,
// 047: КОД 047 (ЗАПЯТАЯ)
    // PROVENANCE lst-data  OBJECT 5177505611615465
    emit_word(W_0239, f);
    // --- WORD 0240 @ 007635 ---
// N_GEN 0668 term.lst:642 КОМАНДА 5206446312 011054 КОНД В’5206446312011054’ ,
// 050: КОД 050 (ТОЧКА)
    // PROVENANCE lst-data  OBJECT 5206446312011054
    emit_word(W_0240, f);
    // --- WORD 0241 @ 007636 ---
// N_GEN 0669 term.lst:643 КОМАНДА 1226504512 211507 КОНД В’1226504512211507’ ,
// 051: КОД 051 (МЕНЬШЕ)
    // PROVENANCE lst-data  OBJECT 1226504512211507
    emit_word(W_0241, f);
    // --- WORD 0242 @ 007637 ---
// N_GEN 0670 term.lst:644 КОМАНДА 1244564112 414461 КОНД В’1244564112414461’ ,
// 052: КОД 052 (БОЛЬШЕ)
    // PROVENANCE lst-data  OBJECT 1244564112414461
    emit_word(W_0242, f);
    // --- WORD 0243 @ 007640 ---
// N_GEN 0671 term.lst:645 КОМАНДА 5266606612 605104 КОНД В’5266606612605104’ ,
// 053: КОД 053 (ВОПРОС. ЗНАК)
    // PROVENANCE lst-data  OBJECT 5266606612605104
    emit_word(W_0243, f);
    // --- WORD 0244 @ 007641 ---
// N_GEN 0672 term.lst:646 КОМАНДА 1304667013 006400 КОНД В’1304667013006400’ ,
// 054: КОД 054 (КОММЕРЧ. АТ)
    // PROVENANCE lst-data  OBJECT 1304667013006400
    emit_word(W_0244, f);
    // --- WORD 0245 @ 007642 ---
// N_GEN 0673 term.lst:647 КОМАНДА 5324427113 205400 КОНД В’5324427113205400’ ,
// 055: КОД 055 (ОТКРЫВ. СКОБКА
    // PROVENANCE lst-data  OBJECT 5324427113205400
    emit_word(W_0245, f);
    // --- WORD 0246 @ 007643 ---
// N_GEN 0674 term.lst:648 КОМАНДА 5346767413 407114 КОНД В’5346767413407114’ ,
// 056: КОД 056 (ЗАКРЫВ. СКОБКА
    // PROVENANCE lst-data  OBJECT 5346767413407114
    emit_word(W_0246, f);
    // --- WORD 0247 @ 007644 ---
// N_GEN 0675 term.lst:649 КОМАНДА 1377006213 606110 КОНД В’1377006213606110’ ,
// 057: КОД 057 (АПОСТРОФ)
    // PROVENANCE lst-data  OBJECT 1377006213606110
    emit_word(W_0247, f);
    // --- WORD 0248 @ 007645 ---
// N_GEN 0676 term.lst:650 КОМАНДА 5405026514 000062 КОНД В’5405026514000062’ ,
// 060: КОД 060 (РУБЛЬ
    // PROVENANCE lst-data  OBJECT 5405026514000062
    emit_word(W_0248, f);
    // --- WORD 0249 @ 007646 ---
// N_GEN 0677 term.lst:651 КОМАНДА 1434165314 200456 КОНД В’1434165314200456’ ,
// 061: КОД 061 (ТОЧКА С ЗАПЯТО )
    // PROVENANCE lst-data  OBJECT 1434165314200456
    emit_word(W_0249, f);
    // --- WORD 0250 @ 007647 ---
// N_GEN 0678 term.lst:652 КОМАНДА 1455227614 401060 КОНД В’1455227614401060’ ,
// 062: КОД 062 (ДВОЕТОЧИЕ
    // PROVENANCE lst-data  OBJECT 1455227614401060
    emit_word(W_0250, f);
    // --- WORD 0251 @ 007650 ---
// N_GEN 0679 term.lst:653 КОМАНДА 5477264314 601501 КОНД В’5477264314601501’ ,
// 063: КОД 063 (ПРОЦЕНТ)
    // PROVENANCE lst-data  OBJECT 5477264314601501
    emit_word(W_0251, f);
    // --- WORD 0252 @ 007651 ---
// N_GEN 0680 term.lst:654 КОМАНДА 1506305115 002102 КОНД В’1506305115002102’ ,
// 064: КОД 064 (АМПЕРСАНД)
    // PROVENANCE lst-data  OBJECT 1506305115002102
    emit_word(W_0252, f);
    // --- WORD 0253 @ 007652 ---
// N_GEN 0681 term.lst:655 КОМАНДА 5535427215 202455 КОНД В’5535427215202455’ ,
// 065: КОД 065 (НОМЕР)
    // PROVENANCE lst-data  OBJECT 5535427215202455
    emit_word(W_0253, f);
    // --- WORD 0254 @ 007653 ---
// N_GEN 0682 term.lst:656 КОМАНДА 5546146115 403045 КОНД В’5546146115403045’ ,
// 066: КОД 066 (КВАДРАТ)
    // PROVENANCE lst-data  OBJECT 5546146115403045
    emit_word(W_0254, f);
    // --- WORD 0255 @ 007654 ---
// N_GEN 0683 term.lst:657 КОМАНДА 1567716515 603477 КОНД В’1567716515603477’ ,
// 067: КОД 067 (КУБ)
    // PROVENANCE lst-data  OBJECT 1567716515603477
    emit_word(W_0255, f);
    // --- WORD 0256 @ 007655 ---
// N_GEN 0684 term.lst:658 КОМАНДА 1607556416 004063 КОНД В’1607556416004063’ ,
// 070: КОД 070 (СТЕПЕНЬ
    // PROVENANCE lst-data  OBJECT 1607556416004063
    emit_word(W_0256, f);
    // --- WORD 0257 @ 007656 ---
// N_GEN 0685 term.lst:659 КОМАНДА 5627657216 204440 КОНД В’5627657216204440’ ,
// 071: КОД 071 (ГРАДУС)
    // PROVENANCE lst-data  OBJECT 5627657216204440
    emit_word(W_0257, f);
    // --- WORD 0258 @ 007657 ---
// N_GEN 0686 term.lst:660 КОМАНДА 5657445216 417513 КОНД В’5657445216417513’ ,
// 072: КОД 072 (ПЛЮС МИНУС)
    // PROVENANCE lst-data  OBJECT 5657445216417513
    emit_word(W_0258, f);
    // --- WORD 0259 @ 007660 ---
// N_GEN 0687 term.lst:661 КОМАНДА 1667405016 613111 КОНД В’1667405016613111’ ,
// 073: КОД 073 (СТРЕЛКА ВВЕРХ)
    // PROVENANCE lst-data  OBJECT 1667405016613111
    emit_word(W_0259, f);
    // --- WORD 0260 @ 007661 ---
// N_GEN 0688 term.lst:662 КОМАНДА 5717615117 016503 КОНД В’5717615117016503’ ,
// 074: КОД 074 (СТРЕЛКА ВНИЗ)
    // PROVENANCE lst-data  OBJECT 5717615117016503
    emit_word(W_0260, f);
    // --- WORD 0261 @ 007662 ---
// N_GEN 0689 term.lst:663 КОМАНДА 1726014517 212506 КОНД В’1726014517212506’ ,
// 075: КОД 075 (ЗНАК ПАРАГРАФА
    // PROVENANCE lst-data  OBJECT 1726014517212506
    emit_word(W_0261, f);
    // --- WORD 0262 @ 007663 ---
// N_GEN 0690 term.lst:666 КОМАНДА 1747044217 417000 КОНД В’1747044217417000’ ,
// 076: КОД 076 (РИМСКАЯ ЦИФРА
    // PROVENANCE lst-data  OBJECT 1747044217417000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 007664 ---
// N_GEN 0691 term.lst:667 КОМАНДА 3104211540 057000 КОНД В’3104211540057000’ ,
// 077: КОД 077 (РИМСКАЯ ЦИФРА
    // PROVENANCE lst-data  OBJECT 3104211540057000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 007665 ---
// N_GEN 0692 term.lst:668 КОМАНДА 7514311106 010441 КОНД В’7514311106010441’ ,
// 100: КОД 100 (БУКВА А)
    // PROVENANCE lst-data  OBJECT 7514311106010441
    emit_word(W_0264, f);
    // --- WORD 0265 @ 007666 ---
// N_GEN 0693 term.lst:669 КОМАНДА 7064352403 220046 КОНД В’7064352403220046’ ,
// 101: КОД 101 (БУКВА Б)
    // PROVENANCE lst-data  OBJECT 7064352403220046
    emit_word(W_0265, f);
    // --- WORD 0266 @ 007667 ---
// N_GEN 0694 term.lst:670 КОМАНДА 3214452303 421017 КОНД В’3214452303421017’ ,
// 102: КОД 102 (БУКВА В)
    // PROVENANCE lst-data  OBJECT 3214452303421017
    emit_word(W_0266, f);
    // --- WORD 0267 @ 007670 ---
// N_GEN 0695 term.lst:671 КОМАНДА 7234510504 030464 КОНД В’7234510504030464’ ,
// 103: КОД 103 (БУКВА Г)
    // PROVENANCE lst-data  OBJECT 7234510504030464
    emit_word(W_0267, f);
    // --- WORD 0268 @ 007671 ---
// N_GEN 0696 term.lst:672 КОМАНДА 3274612604 237452 КОНД В’3274612604237452’ ,
// 104: КОД 104 (БУКВА Д)
    // PROVENANCE lst-data  OBJECT 3274612604237452
    emit_word(W_0268, f);
    // --- WORD 0269 @ 007672 ---
// N_GEN 0697 term.lst:673 КОМАНДА 3324713104 422455 КОНД В’3324713104422455’ ,
// 105: КОД 105 (БУКВА Е)
    // PROVENANCE lst-data  OBJECT 3324713104422455
    emit_word(W_0269, f);
    // --- WORD 0270 @ 007673 ---
// N_GEN 0698 term.lst:674 КОМАНДА 7755050204 640000 КОНД В’7755050204640000’ ,
// 106: КОД 106 (БУКВА Ж)
    // PROVENANCE lst-data  OBJECT 7755050204640000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 007674 ---
// N_GEN 0699 term.lst:675 КОМАНДА 3415112505 040473 КОНД В’3415112505040473’ ,
// 107: КОД 107 (БУКВА З)
    // PROVENANCE lst-data  OBJECT 3415112505040473
    emit_word(W_0271, f);
    // --- WORD 0272 @ 007675 ---
// N_GEN 0700 term.lst:676 КОМАНДА 7425151305 426454 КОНД В’7425151305426454’ ,
// 110: КОД 110 (БУКВА И)
    // PROVENANCE lst-data  OBJECT 7425151305426454
    emit_word(W_0272, f);
    // --- WORD 0273 @ 007676 ---
// N_GEN 0701 term.lst:677 КОМАНДА 3465250305 641060 КОНД В’3465250305641060’ ,
// 111: КОД 111 (БУКВА Й)
    // PROVENANCE lst-data  OBJECT 3465250305641060
    emit_word(W_0273, f);
    // --- WORD 0274 @ 007677 ---
// N_GEN 0702 term.lst:678 КОМАНДА 7145312003 641466 КОНД В’7145312003641466’ ,
// 112: КОД 112 (БУКВА К)
    // PROVENANCE lst-data  OBJECT 7145312003641466
    emit_word(W_0274, f);
    // --- WORD 0275 @ 007700 ---
// N_GEN 0703 term.lst:679 КОМАНДА 3055350605 225053 КОНД В’3055350605225053’ ,
// 113: КОД 113 (БУКВА Л)
    // PROVENANCE lst-data  OBJECT 3055350605225053
    emit_word(W_0275, f);
    // --- WORD 0276 @ 007701 ---
// N_GEN 0704 term.lst:680 КОМАНДА 3165511607 442000 КОНД В’3165511607442000’ ,
// 114: КОД 114 (БУКВА М)
    // PROVENANCE lst-data  OBJECT 3165511607442000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 007702 ---
// N_GEN 0705 term.lst:681 КОМАНДА 4615735440 026000 КОНД В’4615735440026000’ ,
// 115: КОД 115 (БУКВА Н)
    // PROVENANCE lst-data  OBJECT 4615735440026000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 007703 ---
// N_GEN 0706 term.lst:682 КОМАНДА 7243635340 042447 КОНД В’7243635340042447’ ,
// 116: КОД 116 (БУКВА О)
    // PROVENANCE lst-data  OBJECT 7243635340042447
    emit_word(W_0278, f);
    // --- WORD 0279 @ 007704 ---
// N_GEN 0707 term.lst:683 КОМАНДА 3713735540 027061 КОНД В’3713735540027061’ ,
// 117: КОД 117 (БУКВА П)
    // PROVENANCE lst-data  OBJECT 3713735540027061
    emit_word(W_0279, f);
    // --- WORD 0280 @ 007705 ---
// N_GEN 0708 term.lst:684 КОМАНДА 7443775640 230062 КОНД В’7443775640230062’ ,
// 120: КОД 120 (БУКВА Р)
    // PROVENANCE lst-data  OBJECT 7443775640230062
    emit_word(W_0280, f);
    // --- WORD 0281 @ 007706 ---
// N_GEN 0709 term.lst:685 КОМАНДА 7672335040 043056 КОНД В’7672335040043056’ ,
// 121: КОД 121 (БУКВА С)
    // PROVENANCE lst-data  OBJECT 7672335040043056
    emit_word(W_0281, f);
    // --- WORD 0282 @ 007707 ---
// N_GEN 0710 term.lst:686 КОМАНДА 7363755440 043457 КОНД В’7363755440043457’ ,
// 122: КОД 122 (БУКВА Т)
    // PROVENANCE lst-data  OBJECT 7363755440043457
    emit_word(W_0282, f);
    // === SECTION: КОНД В ===
    // --- WORD 0283 @ 007710 ---
// N_GEN 0711 term.lst:687 КОМАНДА 3343776240 044043 КОНД В’3343776240044043’ ,
// 123: КОД 123 (УПРАВЛ. СИМВОЛ КПКОП)
    // PROVENANCE lst-data  OBJECT 3343776240044043
    emit_word(W_0283, f);
    // --- WORD 0284 @ 007711 ---
// N_GEN 0712 term.lst:688 КОМАНДА 7562676340 031050 КОНД В’7562676340031050’ ,
// 124: КОД 124 (БУКВА Ф)
    // PROVENANCE lst-data  OBJECT 7562676340031050
    emit_word(W_0284, f);
    // --- WORD 0285 @ 007712 ---
// N_GEN 0713 term.lst:689 КОМАНДА 7313656040 044465 КОНД В’7313656040044465’ ,
// 125: КОД 125 (БУКВА Х)
    // PROVENANCE lst-data  OBJECT 7313656040044465
    emit_word(W_0285, f);
    // --- WORD 0286 @ 007713 ---
// N_GEN 0714 term.lst:690 КОМАНДА 3032277040 045045 КОНД В’3032277040045045’ ,
// 126: КОД 126 (БУКВА Ц)
    // PROVENANCE lst-data  OBJECT 3032277040045045
    emit_word(W_0286, f);
    // --- WORD 0287 @ 007714 ---
// N_GEN 0715 term.lst:691 КОМАНДА 7722236003 645444 КОНД В’7722236003645444’ ,
// 127: КОД 127 (БУКВА Ч)
    // PROVENANCE lst-data  OBJECT 7722236003645444
    emit_word(W_0287, f);
    // --- WORD 0288 @ 007715 ---
// N_GEN 0716 term.lst:692 КОМАНДА 6623752326 432472 КОНД В’6623752326432472’ ,
// 130: КОД 130 (БУКВА Ш)
    // PROVENANCE lst-data  OBJECT 6623752326432472
    emit_word(W_0288, f);
    // --- WORD 0289 @ 007716 ---
// N_GEN 0717 term.lst:693 КОМАНДА 7002654726 031440 КОНД В’7002654726031440’ ,
// 131: КОД 131 (БУКВА Щ)
    // PROVENANCE lst-data  OBJECT 7002654726031440
    emit_word(W_0289, f);
    // --- WORD 0290 @ 007717 ---
// N_GEN 0718 term.lst:694 КОМАНДА 2605776140 046042 КОНД В’2605776140046042’ ,
// 132: КОД 132 (БУКВА
    // PROVENANCE lst-data  OBJECT 2605776140046042
    emit_word(W_0290, f);
    // --- WORD 0291 @ 007720 ---
// N_GEN 0719 term.lst:695 КОМАНДА 3642055440 013463 КОНД В’3642055440013463’ ,
// 133: КОД 133 (БУКВА Ы)
    // PROVENANCE lst-data  OBJECT 3642055440013463
    emit_word(W_0291, f);
    // --- WORD 0292 @ 007721 ---
// N_GEN 0720 term.lst:696 КОМАНДА 3642115440 076451 КОНД В’3642115440076451’ ,
// 134: КОД 134 (БУКВА Ь)
    // PROVENANCE lst-data  OBJECT 3642115440076451
    emit_word(W_0292, f);
    // --- WORD 0293 @ 007722 ---
// N_GEN 0721 term.lst:697 КОМАНДА 3622355340 014076 КОНД В’3622355340014076’ ,
// 135: КОД 135 (БУКВА Э)
    // PROVENANCE lst-data  OBJECT 3622355340014076
    emit_word(W_0293, f);
    // --- WORD 0294 @ 007723 ---
// N_GEN 0722 term.lst:698 КОМАНДА 3643755440 046400 КОНД В’3643755440046400’ ,
// 136: КОД 136 (БУКВА Ю)
    // PROVENANCE lst-data  OBJECT 3643755440046400
    emit_word(W_0294, f);
    // --- WORD 0295 @ 007724 ---
// N_GEN 0723 term.lst:699 КОМАНДА 3642355340 055000 КОНД В’3642355340055000’ ,
// 137: КОД 137 (БУКВА Я)
    // PROVENANCE lst-data  OBJECT 3642355340055000
    emit_word(W_0295, f);
    // === SECTION: КОНД В ===
    // --- WORD 0296 @ 007725 ---
// N_GEN 0724 term.lst:700 КОМАНДА 0000340026 236431 КОНД В’0000340026236431’ ,
// 140: КОД 140 (ПЕРЕВОД СТРОКИ NL)ОКИ NL
    // PROVENANCE lst-data  OBJECT 0000340026236431
    emit_word(W_0296, f);
    // --- WORD 0297 @ 007726 ---
// N_GEN 0725 term.lst:701 КОМАНДА 0400502740 620031 КОНД В’0400502740620031’ ,
// 141: КОД 141 (А)
    // PROVENANCE lst-data  OBJECT 0400502740620031
    emit_word(W_0297, f);
    // --- WORD 0298 @ 007727 ---
// N_GEN 0726 term.lst:702 КОМАНДА 0760003522 620517 КОНД В’0760003522620517’ ,
// 142: КОД 142 (В)
    // PROVENANCE lst-data  OBJECT 0760003522620517
    emit_word(W_0298, f);
    // --- WORD 0299 @ 007730 ---
// N_GEN 0727 term.lst:703 КОМАНДА 0007440020 233125 КОНД В’0007440020233125’ ,
// 143: КОД 143 (С)
    // PROVENANCE lst-data  OBJECT 0007440020233125
    emit_word(W_0299, f);
    // --- WORD 0300 @ 007731 ---
// N_GEN 0728 term.lst:704 КОМАНДА 0006060417 622027 КОНД В’0006060417622027’ ,
// 144: КОД 144 (D)
    // PROVENANCE lst-data  OBJECT 0006060417622027
    emit_word(W_0300, f);
    // --- WORD 0301 @ 007732 ---
// N_GEN 0729 term.lst:705 КОМАНДА 0005200007 622426 КОНД В’0005200007622426’ ,
// 145: КОД 145 (Е)
    // PROVENANCE lst-data  OBJECT 0005200007622426
    emit_word(W_0301, f);
    // --- WORD 0302 @ 007733 ---
// N_GEN 0730 term.lst:706 КОМАНДА 0006565022 432034 КОНД В’0006565022432034’ ,
// 146: КОД 146 (F)
    // PROVENANCE lst-data  OBJECT 0006565022432034
    emit_word(W_0302, f);
    // --- WORD 0303 @ 007734 ---
// N_GEN 0731 term.lst:707 КОМАНДА 0007300023 021526 КОНД В’0007300023021526’ ,
// 147: КОД 147 (G)
    // PROVENANCE lst-data  OBJECT 0007300023021526
    emit_word(W_0303, f);
    // --- WORD 0304 @ 007735 ---
// N_GEN 0732 term.lst:708 КОМАНДА 0007000020 432570 КОНД В’0007000020432570’ ,
// 150: КОД 150 (Н)
    // PROVENANCE lst-data  OBJECT 0007000020432570
    emit_word(W_0304, f);
    // --- WORD 0305 @ 007736 ---
// N_GEN 0733 term.lst:709 КОМАНДА 0007226020 624123 КОНД В’0007226020624123’ ,
// 151: КОД 151 (I)
    // PROVENANCE lst-data  OBJECT 0007226020624123
    emit_word(W_0305, f);
    // --- WORD 0306 @ 007737 ---
// N_GEN 0734 term.lst:710 КОМАНДА 0005323423 424574 КОНД В’0005323423424574’ ,
// 152: КОД 152 (J)
    // PROVENANCE lst-data  OBJECT 0005323423424574
    emit_word(W_0306, f);
    // --- WORD 0307 @ 007740 ---
// N_GEN 0735 term.lst:711 КОМАНДА 0003140021 025030 КОНД В’0003140021025030’ ,
// 153: КОД 153 (К)
    // PROVENANCE lst-data  OBJECT 0003140021025030
    emit_word(W_0307, f);
    // --- WORD 0308 @ 007741 ---
// N_GEN 0736 term.lst:712 КОМАНДА 0005440003 625435 КОНД В’0005440003625435’ ,
// 154: КОД 154 (L)
    // PROVENANCE lst-data  OBJECT 0005440003625435
    emit_word(W_0308, f);
    // --- WORD 0309 @ 007742 ---
// N_GEN 0737 term.lst:713 КОМАНДА 0002140021 226116 КОНД В’0002140021226116’ ,
// 155: КОД 155 (М)
    // PROVENANCE lst-data  OBJECT 0002140021226116
    emit_word(W_0309, f);
    // --- WORD 0310 @ 007743 ---
// N_GEN 0738 term.lst:714 КОМАНДА 0003330424 626515 КОНД В’0003330424626515’ ,
// 156: КОД 156 (N)
    // PROVENANCE lst-data  OBJECT 0003330424626515
    emit_word(W_0310, f);
    // --- WORD 0311 @ 007744 ---
// N_GEN 0739 term.lst:715 КОМАНДА 0006700003 627032 КОНД В’0006700003627032’ ,
// 157: КОД 157 (О)
    // PROVENANCE lst-data  OBJECT 0006700003627032
    emit_word(W_0311, f);
    // --- WORD 0312 @ 007745 ---
// N_GEN 0740 term.lst:716 КОМАНДА 0002600021 627527 КОНД В’0002600021627527’ ,
// 160: КОД 160 (Р)
    // PROVENANCE lst-data  OBJECT 0002600021627527
    emit_word(W_0312, f);
    // --- WORD 0313 @ 007746 ---
// N_GEN 0741 term.lst:717 КОМАНДА 0002240022 037145 КОНД В’0002240022037145’ ,
// 161: КОД 161 (Q)
    // PROVENANCE lst-data  OBJECT 0002240022037145
    emit_word(W_0313, f);
    // --- WORD 0314 @ 007747 ---
// N_GEN 0742 term.lst:718 КОМАНДА 0011767424 030216 КОНД В’0011767424030216’ ,
// 162: КОД 162 (R)
    // PROVENANCE lst-data  OBJECT 0011767424030216
    emit_word(W_0314, f);
    // --- WORD 0315 @ 007750 ---
// N_GEN 0743 term.lst:719 КОМАНДА 0004540022 230421 КОНД В’0004540022230421’ ,
// 163: КОД 163 (S)
    // PROVENANCE lst-data  OBJECT 0004540022230421
    emit_word(W_0315, f);
    // --- WORD 0316 @ 007751 ---
// N_GEN 0744 term.lst:720 КОМАНДА 0006340020 031036 КОНД В’0006340020031036’ ,
// 164: КОД 164 (Т)
    // PROVENANCE lst-data  OBJECT 0006340020031036
    emit_word(W_0316, f);
    // --- WORD 0317 @ 007752 ---
// N_GEN 0745 term.lst:721 КОМАНДА 0002400007 231471 КОНД В’0002400007231471’ ,
// 165: КОД 165 (U)
    // PROVENANCE lst-data  OBJECT 0002400007231471
    emit_word(W_0317, f);
    // --- WORD 0318 @ 007753 ---
// N_GEN 0746 term.lst:722 КОМАНДА 0004640007 023121 КОНД В’0004640007023121’ ,
// 166: КОД 166 (V)
    // PROVENANCE lst-data  OBJECT 0004640007023121
    emit_word(W_0318, f);
    // --- WORD 0319 @ 007754 ---
// N_GEN 0747 term.lst:723 КОМАНДА 0000600025 021144 КОНД В’0000600025021144’ ,
// 167: КОД 167 (W)
    // PROVENANCE lst-data  OBJECT 0000600025021144
    emit_word(W_0319, f);
    // --- WORD 0320 @ 007755 ---
// N_GEN 0748 term.lst:724 КОМАНДА 0010431006 435524 КОНД В’0010431006435524’ ,
// 170: КОД 170 (Х)
    // PROVENANCE lst-data  OBJECT 0010431006435524
    emit_word(W_0320, f);
    // --- WORD 0321 @ 007756 ---
// N_GEN 0749 term.lst:725 КОМАНДА 0001400006 635132 КОНД В’0001400006635132’ ,
// 171: КОД 171 (У)
    // PROVENANCE lst-data  OBJECT 0001400006635132
    emit_word(W_0321, f);
    // --- WORD 0322 @ 007757 ---
// N_GEN 0750 term.lst:726 КОМАНДА 0017740040 423572 КОНД В’0017740040423572’ ,
// 172: КОД 172 (Z)
    // PROVENANCE lst-data  OBJECT 0017740040423572
    emit_word(W_0322, f);
    // --- WORD 0323 @ 007760 ---
// N_GEN 0751 term.lst:727 КОМАНДА 0006434024 234130 КОНД В’0006434024234130’ ,
// 173: КОД 173 ([)
    // PROVENANCE lst-data  OBJECT 0006434024234130
    emit_word(W_0323, f);
    // --- WORD 0324 @ 007761 ---
// N_GEN 0752 term.lst:728 КОМАНДА 0010675023 636020 КОНД В’0010675023636020’ ,
// 174: КОД 174 ()
    // PROVENANCE lst-data  OBJECT 0010675023636020
    emit_word(W_0324, f);
    // --- WORD 0325 @ 007762 ---
// N_GEN 0753 term.lst:731 КОМАНДА 0000024025 634424 КОНД В’0000024025634424’ ,
// 175: КОД 175 (])
    // PROVENANCE lst-data  OBJECT 0000024025634424
    emit_word(W_0325, f);
    // --- WORD 0326 @ 007763 ---
// N_GEN 0754 term.lst:732 КОМАНДА 0011440021 433520 КОНД В’0011440021433520’ ,
// 176: КОД 176 (↑)
    // PROVENANCE lst-data  OBJECT 0011440021433520
    emit_word(W_0326, f);
    // --- WORD 0327 @ 007764 ---
// N_GEN 0755 term.lst:733 КОМАНДА 0011536040 103067 КОНД В’0011536040103067’ ,
// 177: КОД 177 ( )
    // PROVENANCE lst-data  OBJECT 0011536040103067
    emit_word(W_0327, f);
    // --- WORD 0328 @ 007765 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 007766 ---
// N_GEN 0757 term.lst:735 КОМАНДА 0000037000 000000 КОНД В’0000037000000000’
    // PROVENANCE lst-data  OBJECT 0000037000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 007767 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 007770 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0331, f);
    // === SECTION: КОМВРЕ ===
    // --- WORD 0332 @ 007771 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0332, f);
    // === SECTION: ТКОМУЗ ===
    // --- WORD 0333 @ 007772 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 007773 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 007774 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 007775 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // === SECTION: SIМРLХ ===
    // --- WORD 0337 @ 007776 ---
    // PROVENANCE assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0337, f);
    fclose(f);
    return 0;
}
