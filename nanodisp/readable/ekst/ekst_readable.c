// ekst_readable.c - editable C source for ЭКСТ (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ekst.lst
// SHA256 LST : 7485fd4ff722b339d6d59118b90d9dee893fa35541fd84d5e408dbc46c2e8dcc
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ekst.be
// SHA256 BE  : f10f29fe35229fbb1ee8edc21695513033f906854d6b72e6c60d53b21a6dce48
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ekst.be.tab
// SHA256 TAB : d87560ff6e1a246953b8ce05fe41e229d58f76034bfcaa092ecde37e91589a7e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekst.from_nano.bin
// SHA256 REF : c7e0ab63746528e593120bc2cb1050ee6762e28240a2709edd06f30000221afb
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ekst.etalon.bin
// SHA256 ETALON:
// c7e0ab63746528e593120bc2cb1050ee6762e28240a2709edd06f30000221afb
// ЗОНА зонгп 430603 (0603, cache G0603-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real ekst.be lines are tagged
// COMMENT-SOURCE ekst.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000346 (230 words, 1380 bytes), base 010000(8), src 'ekst'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ekst.lst / ekst.be; owner/address from ekst.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ekst.readable.c.bin";
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; ekst.be ВНЕШ
static const char *SYM_DS = "ДС"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner СОСТАВ; ekst.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_MMGRP = "ММГРП"; // owner КИТ; ekst.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_SV = "СВ"; // owner РОБОТ; ekst.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_YACHRZHPL = "ЯЧРЖПЛ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_TRR1 = "ТРР1"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ekst.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ekst.be ВНЕШ
static const char *SYM_ANVO1E = "АНВО1Е"; // owner ВЗУ; ekst.be ВНЕШ
static const char *SYM_PRKA = "ПРКА"; // owner ВЗУ; ekst.be ВНЕШ
static const char *SYM_ADEK = "АДЭК"; // owner ВЗУ; ekst.be ВНЕШ
static const char *SYM_ADRE77 = "АДРЭ77"; // owner ВЗУ; ekst.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_PR30 = "ПР30"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_KNTS = "КНЦ"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_PROVAR = "ПРОВАР"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_BRUKS = "БРУКС"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_DVERS = "ДВЕРС"; // owner ПЧКЗ; ekst.be ВНЕШ
static const char *SYM_CHL = "ЧЛ"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_ZPZON = "ЗПЗОН"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_VYKH = "ВЫХ"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_DBUF = "ДБУФ"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_KAT = "КАТ"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_R = "R"; // owner ЭКВВОД; ekst.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ekst.be ВНЕШ
static const char *SYM_E39P37 = "Е39П37"; // owner КИТ; ekst.be ВНЕШ
static const char *SYM_MPRZ = "МПРЗ"; // owner КИТ; ekst.be ВНЕШ
static const char *SYM_MPZS = "МПЗС"; // owner КИТ; ekst.be ВНЕШ
static const char *SYM_RYAOD = "РЯОД"; // owner ДИСКИ; ekst.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; ekst.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; ekst.be ВНЕШ
static const char *TEXT_00 = "Р 0^ _ _ Г^ 8";
// N_GEN 0080 ekst.lst:21 OBJECT 1410000000121410 [TESTED]
static const char *TEXT_01 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0086 ekst.lst:27 OBJECT 0042001567115717 [TESTED]
static const char *TEXT_02 = "Р 0^ 9 2 _ 4";
// N_GEN 0088 ekst.lst:29 OBJECT 1410001100400004 [PROVED]
static const char *TEXT_03 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0090 ekst.lst:31 OBJECT 0010000067104516 [TESTED]
static const char *TEXT_04 = "+ 4 _ F _ _";
// N_GEN 0101 ekst.lst:43 OBJECT 0240200020000000 [PROVED]
static const char *TEXT_05 = "+ _ 3 F^ 2^ М";
// N_GEN 0103 ekst.lst:45 OBJECT 0240000360101054 [TESTED]
static const char *TEXT_06 = "F ∨^ _ F _ _";
// N_GEN 0107 ekst.lst:49 OBJECT 2015000020000000 [PROVED]
static const char *TEXT_07 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0111 ekst.lst:54 OBJECT 0220000067104516 [TESTED]
static const char *TEXT_08 = "Р _ 8 _ 1^ 6^";
// N_GEN 0120 ekst.lst:63 OBJECT 1400001000100606 [TESTED]
static const char *TEXT_09 = "+ 4 3 1 _ ≠^";
// N_GEN 0122 ekst.lst:65 OBJECT 0240200300200234 [TESTED]
static const char *TEXT_10 = "4 7 [ В F 4";
// N_GEN 0124 ekst.lst:67 OBJECT 0100342710440004 [TESTED]
static const char *TEXT_11 = "Т F , Э ,^ ◇";
// N_GEN 0126 ekst.lst:69 OBJECT 1444001517106527 [TESTED]
static const char *TEXT_12 = "+ _ 3 ⊃^ F 3";
// N_GEN 0128 ekst.lst:71 OBJECT 0240000364440003 [PROVED]
static const char *TEXT_13 = "Р _ 9 2 А .";
// N_GEN 0132 ekst.lst:75 OBJECT 1400001100420016 [PROVED]
static const char *TEXT_14 = "Р 0^ _ 2 _ 6";
// N_GEN 0139 ekst.lst:84 OBJECT 1410000000400006 [PROVED]
static const char *TEXT_15 = "+ 4 3 Р 0^ [";
// N_GEN 0141 ekst.lst:86 OBJECT 0240200314100027 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ekst.lst КОМАНДА/N ГЕН; ekst.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 230 // ДЛИНА ПРОГ=000346
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; ekst.be ВНЕШ
static const int A_000033_DS = 27; // 0000033(8) ДС owner ДИСП70; ekst.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner СОСТАВ; ekst.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ekst.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; ekst.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ekst.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; ekst.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; ekst.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; ekst.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ekst.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ekst.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; ekst.be ВНЕШ
static const int A_000347_MMGRP = 231;
// 0000347(8) ММГРП owner КИТ; ekst.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; ekst.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; ekst.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; ekst.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; ekst.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; ekst.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; ekst.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ekst.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; ekst.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ekst.be ВНЕШ
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; ekst.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; ekst.be ВНЕШ
static const int A_001646_SV = 934; // 0001646(8) СВ owner РОБОТ; ekst.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; ekst.be ВНЕШ
static const int A_002313_YACHRZHPL = 1227;
// 0002313(8) ЯЧРЖПЛ owner ДИСП70; ekst.be ВНЕШ
static const int A_002347_TRR1 = 1255;
// 0002347(8) ТРР1 owner ДИСП70; ekst.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; ekst.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ekst.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ekst.be ВНЕШ
static const int A_005420_ANVO1E = 2832;
// 0005420(8) АНВО1Е owner ВЗУ; ekst.be ВНЕШ
static const int A_006527_PRKA = 3415;
// 0006527(8) ПРКА owner ВЗУ; ekst.be ВНЕШ
static const int A_007104_ADEK = 3652;
// 0007104(8) АДЭК owner ВЗУ; ekst.be ВНЕШ
static const int A_007105_ADRE77 = 3653;
// 0007105(8) АДРЭ77 owner ВЗУ; ekst.be ВНЕШ
static const int A_010046_R1 = 4134; // 0010046(8) R1 owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010077_PR30 = 4159;
// 0010077(8) ПР30 owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010101_KNTS = 4161;
// 0010101(8) КНЦ owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010105_AVOS = 4165;
// 0010105(8) АВОС owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010547_PROVAR = 4455;
// 0010547(8) ПРОВАР owner ЭКВВОД; ekst.be ВНЕШ
static const int A_010673_BRUKS = 4539;
// 0010673(8) БРУКС owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011053_DVERS = 4651;
// 0011053(8) ДВЕРС owner ПЧКЗ; ekst.be ВНЕШ
static const int A_011152_CHL = 4714;
// 0011152(8) ЧЛ owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011243_ZPZON = 4771;
// 0011243(8) ЗПЗОН owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011244_VYKH = 4772;
// 0011244(8) ВЫХ owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011247_DBUF = 4775;
// 0011247(8) ДБУФ owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011306_KAT = 4806;
// 0011306(8) КАТ owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011307_KUSBK = 4807;
// 0011307(8) КУСБК owner ЭКВВОД; ekst.be ВНЕШ
static const int A_011311_R = 4809; // 0011311(8) R owner ЭКВВОД; ekst.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ekst.be ВНЕШ
static const int A_072136_E39P37 = 29790;
// 0072136(8) Е39П37 owner КИТ; ekst.be ВНЕШ
static const int A_072331_MPRZ = 29913;
// 0072331(8) МПРЗ owner КИТ; ekst.be ВНЕШ
static const int A_072341_MPZS = 29921;
// 0072341(8) МПЗС owner КИТ; ekst.be ВНЕШ
static const int A_073427_RYAOD = 30487;
// 0073427(8) РЯОД owner ДИСКИ; ekst.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; ekst.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; ekst.be ВНЕШ
static const long long W_0000 = 53326313988872;
// N_GEN 0080 ekst.lst:21 OBJECT 1410000000121410 [TESTED] N2 R:
// +ДИСП70/КЛЮЧ=001410 +extra 20000
static const long long W_0001 = 135802863091770;
// N_GEN 0082 ekst.lst:23 OBJECT 3670142132400072 [PROVED]
static const long long W_0002 = 239694632865805;
// N_GEN 0084 ekst.lst:25 OBJECT 6640010134450015 [TESTED] N2 L:
// +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0003 = 2336694770639;
// N_GEN 0086 ekst.lst:27 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0004 = 53326465073156;
// N_GEN 0088 ekst.lst:29 OBJECT 1410001100400004 [PROVED]
static const long long W_0005 = 549770266958;
// N_GEN 0090 ekst.lst:31 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0006 = 2062523957260;
// N_GEN 0092 ekst.lst:33 OBJECT 0036007000400014 [PROVED]
static const long long W_0007 = 2062631883745;
// N_GEN 0094 ekst.lst:35 OBJECT 0036007634151741 [PROVED]
static const long long W_0008 = 762465288255;
// N_GEN 0096 ekst.lst:37 OBJECT 0013060636200077 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0009 = 9895611760640;
// N_GEN 0098 ekst.lst:40 OBJECT 0220000033100000 [PROVED]
static const long long W_0010 = 211665307108320;
// N_GEN 0099 ekst.lst:41 OBJECT 6010105334201740 [TESTED] N2 L:
// +ПЧКЗ/ДВЕРС=011053 -ПЧКЗ/ПЧКЗ=010000 +extra 00000
static const long long W_0011 = 11012300341248;
// N_GEN 0101 ekst.lst:43 OBJECT 0240200020000000 [PROVED]
static const long long W_0012 = 10995179225644;
// N_GEN 0103 ekst.lst:45 OBJECT 0240000360101054 [TESTED] N2 R:
// +ПЧКЗ/ДВЕРС=011053 +literal 00001 +extra 00000
static const long long W_0013 = 2063195571200;
// N_GEN 0105 ekst.lst:47 OBJECT 0036014002402000 [PROVED]
static const long long W_0014 = 71262101569536;
// N_GEN 0107 ekst.lst:49 OBJECT 2015000020000000 [PROVED]
static const long long W_0015 = 10995173982918;
// N_GEN 0109 ekst.lst:51 OBJECT 0240000334101306 [TESTED] N2 R:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0016 = 9895619103054;
// N_GEN 0111 ekst.lst:54 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0017 = 123711734714700;
// N_GEN 0112 ekst.lst:55 OBJECT 3410174200110514 [TESTED] N2 R:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0018 = 52776565507043;
// N_GEN 0114 ekst.lst:57 OBJECT 1400000034101743 [PROVED]
static const long long W_0019 = 52776599061476;
// N_GEN 0116 ekst.lst:59 OBJECT 1400000234101744 [PROVED]
static const long long W_0020 = 5559902396516;
// N_GEN 0118 ekst.lst:61 OBJECT 0120720400360144 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0021 = 52776692384134;
// N_GEN 0120 ekst.lst:63 OBJECT 1400001000100606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0022 = 11012346544284;
// N_GEN 0122 ekst.lst:65 OBJECT 0240200300200234 [TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0023 = 4428499402756;
// N_GEN 0124 ekst.lst:67 OBJECT 0100342710440004 [TESTED] N2 L:
// +ДИСКИ/РЯОД=073427 +extra 00000
static const long long W_0024 = 55250681367895;
// N_GEN 0126 ekst.lst:69 OBJECT 1444001517106527 [TESTED] N2 R:
// +ВЗУ/ПРКА=006527 +extra 00000
static const long long W_0025 = 10995180388355;
// N_GEN 0128 ekst.lst:71 OBJECT 0240000364440003 [PROVED]
static const long long W_0026 = 72842693607859;
// N_GEN 0130 ekst.lst:73 OBJECT 2044000270100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0027 = 52776709267470;
// N_GEN 0132 ekst.lst:75 OBJECT 1400001100420016 [PROVED]
static const long long W_0028 = 2061990154240;
// N_GEN 0134 ekst.lst:77 OBJECT 0036003014150000 [PROVED]
static const long long W_0029 = 52776566259944;
// N_GEN 0137 ekst.lst:82 OBJECT 1400000037000350 [TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0030 = 53326314078214;
// N_GEN 0139 ekst.lst:84 OBJECT 1410000000400006 [PROVED]
static const long long W_0031 = 11012349657111;
// N_GEN 0141 ekst.lst:86 OBJECT 0240200314100027 [PROVED]
static const long long W_0032 = 894485201698;
// N_GEN 0143 ekst.lst:88 OBJECT 0015010336201442 [PROVED]
static const long long W_0033 = 121496034910275;
// N_GEN 0145 ekst.lst:90 OBJECT 3350000000120103 [PROVED]
static const long long W_0034 = 52776952135912;
// N_GEN 0147 ekst.lst:92 OBJECT 1400002737000350 [TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0035 = 53326313988431;
// N_GEN 0149 ekst.lst:94 OBJECT 1410000000120517 [TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 20000
static const long long W_0036 = 135790844314627;
// N_GEN 0151 ekst.lst:96 OBJECT 3670010502402003 [TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0037 = 53326733430871;
// N_GEN 0153 ekst.lst:98 OBJECT 1410003100150127 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0038 = 52776985690344;
// N_GEN 0155 ekst.lst:100 OBJECT 1400003137000350 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0039 = 117089420050432;
// N_GEN 0157 ekst.lst:102 OBJECT 3247700122400000 [PROVED]
static const long long W_0040 = 98956046532997;
// N_GEN 0159 ekst.lst:104 OBJECT 2640000000100605 [TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0041 = 619758453547;
// N_GEN 0161 ekst.lst:106 OBJECT 0011011436701453 [PROVED]
static const long long W_0042 = 551693320482;
// N_GEN 0163 ekst.lst:108 OBJECT 0010016337000442 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0043 = 133054590484480;
// N_GEN 0165 ekst.lst:110 OBJECT 3620145746400000 [PROVED]
static const long long W_0044 = 10995166642291;
// N_GEN 0167 ekst.lst:112 OBJECT 0240000300100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0045 = 689711387013;
// N_GEN 0169 ekst.lst:114 OBJECT 0012022600110605 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 20000
static const long long W_0046 = 124055390519975;
// N_GEN 0171 ekst.lst:116 OBJECT 3415174537001247 [TESTED] N2 R:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0047 = 185817469321216;
// N_GEN 0173 ekst.lst:118 OBJECT 5220000020100000 [PROVED]
static const long long W_0048 = 10995174671169;
// N_GEN 0175 ekst.lst:120 OBJECT 0240000336601501 [PROVED]
static const long long W_0049 = 53464817926971;
// N_GEN 0177 ekst.lst:122 OBJECT 1412007736601473 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 20000
static const long long W_0050 = 81913657754415;
// N_GEN 0179 ekst.lst:124 OBJECT 2250000236201457 [PROVED]
static const long long W_0051 = 122595551887364;
// N_GEN 0181 ekst.lst:126 OBJECT 3370000024440004 [PROVED]
static const long long W_0052 = 53326322008739;
// N_GEN 0183 ekst.lst:128 OBJECT 1410000036601243 [TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0053 = 688326902616;
// N_GEN 0185 ekst.lst:130 OBJECT 0012010336601530 [PROVED]
static const long long W_0054 = 133054786863104;
// N_GEN 0187 ekst.lst:132 OBJECT 3620147323500000 [PROVED]
static const long long W_0055 = 117080869457925;
// N_GEN 0189 ekst.lst:134 OBJECT 3247600350450005 [PROVED]
static const long long W_0056 = 88527820817407;
// N_GEN 0191 ekst.lst:136 OBJECT 2410177524001777 [PROVED]
static const long long W_0057 = 100055549281080;
// N_GEN 0193 ekst.lst:138 OBJECT 2657777736201470 [PROVED]
static const long long W_0058 = 122595547086848;
// N_GEN 0195 ekst.lst:140 OBJECT 3370000002200000 [PROVED]
static const long long W_0059 = 53326313988163;
// N_GEN 0196 ekst.lst:142 OBJECT 1410000000120103 [PROVED]
static const long long W_0060 = 178464556254016;
// N_GEN 0198 ekst.lst:146 OBJECT 5045000436601500 [PROVED]
static const long long W_0061 = 53326318141441;
// N_GEN 0200 ekst.lst:148 OBJECT 1410000020000001 [PROVED]
static const long long W_0062 = 135253875261503;
// N_GEN 0202 ekst.lst:150 OBJECT 3660147714100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0063 = 70368752304803;
// N_GEN 0204 ekst.lst:152 OBJECT 2000000037001243 [TESTED] N2 R:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0064 = 70918524896088;
// N_GEN 0206 ekst.lst:154 OBJECT 2010000137001530 [PROVED]
static const long long W_0065 = 72842737353522;
// N_GEN 0208 ekst.lst:156 OBJECT 2044000537001462 [PROVED]
static const long long W_0066 = 551218630683;
// N_GEN 0211 ekst.lst:159 OBJECT 0010012714150033 [TESTED] N2 R:
// +ДИСП70/ДС=000033 +extra 50000
static const long long W_0067 = 52777019244776;
// N_GEN 0213 ekst.lst:161 OBJECT 1400003337000350 [TESTED] N2 L:
// +ДИСП70/ДС=000033 +extra 00000
static const long long W_0068 = 53326314602499;
// N_GEN 0215 ekst.lst:163 OBJECT 1410000002400003 [PROVED]
static const long long W_0069 = 133046944432128;
// N_GEN 0217 ekst.lst:165 OBJECT 3620054767100000 [TESTED] N2 L:
// +ЭКВВОД/ПРОВАР=010547 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0070 = 10995166646424;
// N_GEN 0219 ekst.lst:167 OBJECT 0240000300110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0071 = 123145939968075;
// N_GEN 0221 ekst.lst:169 OBJECT 3400004600360113 [TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0072 = 2199114514470;
// N_GEN 0223 ekst.lst:171 OBJECT 0040000534100046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0073 = 2062674858137;
// N_GEN 0225 ekst.lst:173 OBJECT 0036010100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0074 = 2199124058117;
// N_GEN 0227 ekst.lst:175 OBJECT 0040000600420005 [PROVED]
static const long long W_0075 = 2062262776794;
// N_GEN 0229 ekst.lst:177 OBJECT 0036005034131732 [PROVED]
static const long long W_0076 = 762465288871;
// N_GEN 0231 ekst.lst:179 OBJECT 0013060636201247 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0077 = 9895614906368;
// N_GEN 0233 ekst.lst:182 OBJECT 0220000047100000 [PROVED]
static const long long W_0078 = 123695695695986;
// N_GEN 0234 ekst.lst:183 OBJECT 3410004600110162 [TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0079 = 2199181131776;
// N_GEN 0236 ekst.lst:185 OBJECT 0040001132200000 [PROVED]
static const long long W_0080 = 176471624188754;
// N_GEN 0238 ekst.lst:187 OBJECT 5010000036201522 [PROVED]
static const long long W_0081 = 174272593125464;
// N_GEN 0240 ekst.lst:189 OBJECT 4750000000360130 [PROVED]
static const long long W_0082 = 123145939882137;
// N_GEN 0242 ekst.lst:191 OBJECT 3400004600110231 [TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0083 = 135254224437362;
// N_GEN 0244 ekst.lst:193 OBJECT 3660152400100162 [PROVED]
static const long long W_0084 = 52776558166169;
// N_GEN 0246 ekst.lst:195 OBJECT 1400000000100231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0085 = 2062464094246;
// N_GEN 0248 ekst.lst:197 OBJECT 0036006434110046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 10000
static const long long W_0086 = 135251271647345;
// N_GEN 0250 ekst.lst:199 OBJECT 3660124400100161 [TESTED] N2 L:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0087 = 53669911920640;
// N_GEN 0252 ekst.lst:201 OBJECT 1415000002200000 [PROVED]
static const long long W_0088 = 52776566260388;
// N_GEN 0253 ekst.lst:203 OBJECT 1400000037001244 [TESTED] N2 R:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0089 = 53326472324055;
// N_GEN 0255 ekst.lst:205 OBJECT 1410001134121727 [PROVED]
static const long long W_0090 = 135793581522944;
// N_GEN 0257 ekst.lst:207 OBJECT 3670035014100000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0091 = 2063362728058;
// N_GEN 0259 ekst.lst:211 OBJECT 0036015200120172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0092 = 135793581522944;
// N_GEN 0261 ekst.lst:213 OBJECT 3670035014100000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0093 = 123780360831689;
// N_GEN 0263 ekst.lst:215 OBJECT 3411173434001311 [TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0094 = 2062859501581;
// N_GEN 0265 ekst.lst:217 OBJECT 0036011400400015 [PROVED]
static const long long W_0095 = 53326998704187;
// N_GEN 0267 ekst.lst:219 OBJECT 1410005064110073 [TESTED] N2 L:
// +СОСТАВ/УКАЗД=000050 +extra 00000
static const long long W_0096 = 135254466659293;
// N_GEN 0269 ekst.lst:221 OBJECT 3660154234101735 [PROVED]
static const long long W_0097 = 136354005057536;
// N_GEN 0271 ekst.lst:223 OBJECT 3700154402200000 [PROVED]
static const long long W_0098 = 53326321325022;
// N_GEN 0272 ekst.lst:225 OBJECT 1410000034111736 [PROVED]
static const long long W_0099 = 135243822583886;
// N_GEN 0274 ekst.lst:227 OBJECT 3660035000150116 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0100 = 894618882761;
// N_GEN 0276 ekst.lst:229 OBJECT 0015011334151311 [TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0101 = 52777687059216;
// N_GEN 0278 ekst.lst:231 OBJECT 1400010322405420 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0102 = 2336532463619;
// N_GEN 0280 ekst.lst:233 OBJECT 0042000414000003 [PROVED]
static const long long W_0103 = 53326397870860;
// N_GEN 0282 ekst.lst:235 OBJECT 1410000500111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0104 = 898104295429;
// N_GEN 0284 ekst.lst:237 OBJECT 0015043314000005 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 50000
static const long long W_0105 = 53327446147362;
// N_GEN 0286 ekst.lst:239 OBJECT 1410010337000442 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0106 = 53326649533043;
// N_GEN 0288 ekst.lst:241 OBJECT 1410002400121163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0107 = 135793581522953;
// N_GEN 0290 ekst.lst:243 OBJECT 3670035014100011 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0108 = 620344902616;
// N_GEN 0292 ekst.lst:245 OBJECT 0011015734001730 [PROVED]
static const long long W_0109 = 53326464979571;
// N_GEN 0294 ekst.lst:247 OBJECT 1410001100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0110 = 240243173359630;
// N_GEN 0296 ekst.lst:249 OBJECT 6647777100400016 [PROVED]
static const long long W_0111 = 135254776676351;
// N_GEN 0298 ekst.lst:251 OBJECT 3660156472577777 [PROVED]
static const long long W_0112 = 123711574999923;
// N_GEN 0300 ekst.lst:253 OBJECT 3410173036701563 [PROVED]
static const long long W_0113 = 53326328890593;
// N_GEN 0302 ekst.lst:255 OBJECT 1410000071002341 [TESTED] N2 R:
// +КИТ/МПЗС=072341 +extra 00000
static const long long W_0114 = 136343334748160;
// N_GEN 0304 ekst.lst:257 OBJECT 3700035002200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0115 = 246860819988770;
// N_GEN 0306 ekst.lst:260 OBJECT 7010230337000442 [TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 00000
static const long long W_0116 = 123711574999923;
// N_GEN 0309 ekst.lst:263 OBJECT 3410173036701563 [PROVED]
static const long long W_0117 = 570344644608;
// N_GEN 0311 ekst.lst:265 OBJECT 0010231314120000 [TESTED] N2 L:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0118 = 624062145739;
// N_GEN 0313 ekst.lst:267 OBJECT 0011051500122313 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0119 = 20588822528;
// N_GEN 0315 ekst.lst:269 OBJECT 0000231314100000 [TESTED] N2 L:
// +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0120 = 620891332681;
// N_GEN 0317 ekst.lst:271 OBJECT 0011022000360111 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0121 = 233804598121566;
// N_GEN 0319 ekst.lst:273 OBJECT 6512234001112136 [TESTED] N2 L:
// +КИТ/МПРЗ=072331 +literal 00007 +extra 20000
static const long long W_0122 = 233804611716320;
// N_GEN 0321 ekst.lst:277 OBJECT 6512234065002340 [TESTED] N2 L:
// +КИТ/МПРЗ=072331 +literal 00007 +extra 20000
static const long long W_0123 = 53326314070077;
// N_GEN 0323 ekst.lst:279 OBJECT 1410000000360075 [PROVED]
static const long long W_0124 = 52776566063992;
// N_GEN 0325 ekst.lst:281 OBJECT 1400000036201570 [PROVED]
static const long long W_0125 = 245740856934632;
// N_GEN 0327 ekst.lst:283 OBJECT 6770000037000350 [TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0126 = 53326313984122;
// N_GEN 0329 ekst.lst:285 OBJECT 1410000000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0127 = 135244795740174;
// N_GEN 0331 ekst.lst:287 OBJECT 3660044200400016 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0128 = 10995181323508;
// N_GEN 0333 ekst.lst:289 OBJECT 0240000370102364 [TESTED] N2 R:
// +ДИСП70/ТРР1=002347 +literal 00015 +extra 00000
static const long long W_0129 = 135244795732072;
// N_GEN 0335 ekst.lst:291 OBJECT 3660044200360150 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0130 = 135243830657314;
// N_GEN 0337 ekst.lst:293 OBJECT 3660035037000442 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0131 = 53326472324055;
// N_GEN 0339 ekst.lst:295 OBJECT 1410001134121727 [PROVED]
static const long long W_0132 = 135800061723335;
// N_GEN 0343 ekst.lst:299 OBJECT 3670115234101307 [TESTED] N2 L:
// +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0133 = 762465288871;
// N_GEN 0345 ekst.lst:301 OBJECT 0013060636201247 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0134 = 9895614906368;
// N_GEN 0347 ekst.lst:304 OBJECT 0220000047100000 [PROVED]
static const long long W_0135 = 63222253748224;
// N_GEN 0348 ekst.lst:305 OBJECT 1630002376400000 [PROVED]
static const long long W_0136 = 257835091492867;
// N_GEN 0350 ekst.lst:307 OBJECT 7247775102400003 [PROVED]
static const long long W_0137 = 256186605667272;
// N_GEN 0352 ekst.lst:309 OBJECT 7220002750101710 [PROVED]
static const long long W_0138 = 133056190873600;
// N_GEN 0354 ekst.lst:311 OBJECT 3620161677400000 [PROVED]
static const long long W_0139 = 53463760962447;
// N_GEN 0356 ekst.lst:313 OBJECT 1412000036601617 [PROVED]
static const long long W_0140 = 133056106037248;
// N_GEN 0358 ekst.lst:315 OBJECT 3620161173700000 [PROVED]
static const long long W_0141 = 551659766616;
// N_GEN 0360 ekst.lst:317 OBJECT 0010016137001530 [PROVED]
static const long long W_0142 = 135804922920960;
// N_GEN 0362 ekst.lst:319 OBJECT 3670161414100000 [PROVED]
static const long long W_0143 = 256186605634504;
// N_GEN 0364 ekst.lst:321 OBJECT 7220002750001710 [PROVED]
static const long long W_0144 = 549758959616;
// N_GEN 0366 ekst.lst:323 OBJECT 0010000014000000 [PROVED]
static const long long W_0145 = 136350767054848;
// N_GEN 0368 ekst.lst:325 OBJECT 3700124302200000 [TESTED] N2 L:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0146 = 53326321329111;
// N_GEN 0371 ekst.lst:329 OBJECT 1410000034121727 [PROVED]
static const long long W_0147 = 135790843694660;
// N_GEN 0373 ekst.lst:331 OBJECT 3670010500107104 [TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0148 = 2199232644014;
// N_GEN 0375 ekst.lst:333 OBJECT 0040001436601656 [PROVED]
static const long long W_0149 = 11012359095206;
// N_GEN 0377 ekst.lst:335 OBJECT 0240200360101646 [TESTED] N2 R:
// +РОБОТ/СВ=001646 +extra 00000
static const long long W_0150 = 35872686736294;
// N_GEN 0379 ekst.lst:337 OBJECT 1012010260001646 [TESTED] N2 R:
// +РОБОТ/СВ=001646 +extra 00000
static const long long W_0151 = 135793591586372;
// N_GEN 0381 ekst.lst:341 OBJECT 3670035062407104 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0152 = 211655988469822;
// N_GEN 0383 ekst.lst:343 OBJECT 6010000000360076 [PROVED]
static const long long W_0153 = 894978263374;
// N_GEN 0385 ekst.lst:345 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0154 = 549768396800;
// N_GEN 0387 ekst.lst:347 OBJECT 0010000060000000 [PROVED]
static const long long W_0155 = 136343334748160;
// N_GEN 0389 ekst.lst:349 OBJECT 3700035002200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0156 = 116609522892800;
// N_GEN 0391 ekst.lst:352 OBJECT 3240710514100000 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0157 = 133057378648064;
// N_GEN 0393 ekst.lst:354 OBJECT 3620172562400000 [PROVED]
static const long long W_0158 = 123848997175365;
// N_GEN 0395 ekst.lst:356 OBJECT 3412172736700105 [TESTED] N2 R:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0159 = 611051077864;
// N_GEN 0397 ekst.lst:358 OBJECT 0010710536700350 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0160 = 549822959943;
// N_GEN 0399 ekst.lst:360 OBJECT 0010000400110507 [TESTED] N2 R:
// +ДИСП70/Е24П16=000507 +extra 10000
static const long long W_0161 = 692689011619;
// N_GEN 0401 ekst.lst:362 OBJECT 0012050736701643 [TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 20000
static const long long W_0162 = 222651121991680;
// N_GEN 0403 ekst.lst:364 OBJECT 6250000102200000 [PROVED]
static const long long W_0163 = 549770266958;
// N_GEN 0404 ekst.lst:366 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0164 = 2062523957252;
// N_GEN 0406 ekst.lst:368 OBJECT 0036007000400004 [PROVED]
static const long long W_0165 = 2062637125632;
// N_GEN 0408 ekst.lst:370 OBJECT 0036007660150000 [PROVED]
static const long long W_0166 = 762472860286;
// N_GEN 0410 ekst.lst:372 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0167 = 2336535609344;
// N_GEN 0412 ekst.lst:374 OBJECT 0042000430000000 [PROVED]
static const long long W_0168 = 10995174736104;
// N_GEN 0414 ekst.lst:376 OBJECT 0240000337000350 [TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0169 = 611051044933;
// N_GEN 0416 ekst.lst:378 OBJECT 0010710536600105 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0170 = 10506647666919;
// N_GEN 0418 ekst.lst:380 OBJECT 0230710500100347 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0171 = 135790844284485;
// N_GEN 0420 ekst.lst:382 OBJECT 3670010502307105 [TESTED] N2 L:
// +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0172 = 554276978920;
// N_GEN 0422 ekst.lst:384 OBJECT 0010041536700350 [TESTED] N2 R:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0173 = 222162644108184;
// N_GEN 0424 ekst.lst:386 OBJECT 6240710537001630 [TESTED] N2 L:
// +ВЗУ/АДРЭ77=007105 +extra 00000
static const long long W_0174 = 9895619103054;
// N_GEN 0426 ekst.lst:388 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0175 = 10995166732344;
// N_GEN 0428 ekst.lst:390 OBJECT 0240000300360070 [PROVED]
static const long long W_0176 = 61270523916;
// N_GEN 0430 ekst.lst:392 OBJECT 0000710400400014 [TESTED] N2 L:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0177 = 2062631883732;
// N_GEN 0432 ekst.lst:394 OBJECT 0036007634151724 [PROVED]
static const long long W_0178 = 762472860286;
// N_GEN 0434 ekst.lst:396 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0179 = 211671660417090;
// N_GEN 0436 ekst.lst:398 OBJECT 6010164610150102 [TESTED] N2 L:
// +РОБОТ/СВ=001646 +extra 00000
static const long long W_0180 = 211121910579432;
// N_GEN 0438 ekst.lst:400 OBJECT 6000164637000350 [TESTED] N2 L:
// +РОБОТ/СВ=001646 +extra 00000
static const long long W_0181 = 53326314070116;
// N_GEN 0441 ekst.lst:403 OBJECT 1410000000360144 [PROVED]
static const long long W_0182 = 123161835242458;
// N_GEN 0443 ekst.lst:407 OBJECT 3400173134101732 [PROVED]
static const long long W_0183 = 762457403482;
// N_GEN 0445 ekst.lst:409 OBJECT 0013060600130132 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0184 = 133052308946944;
// N_GEN 0447 ekst.lst:411 OBJECT 3620124747100000 [TESTED] N2 L:
// +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0185 = 556298993820;
// N_GEN 0449 ekst.lst:413 OBJECT 0010060600200234 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0186 = 2063362818061;
// N_GEN 0451 ekst.lst:415 OBJECT 0036015200400015 [PROVED]
static const long long W_0187 = 229255472517234;
// N_GEN 0453 ekst.lst:417 OBJECT 6410066300110162 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0188 = 2199271801267;
// N_GEN 0455 ekst.lst:419 OBJECT 0040001664100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0189 = 2062674858137;
// N_GEN 0457 ekst.lst:421 OBJECT 0036010100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0190 = 2199251996685;
// N_GEN 0459 ekst.lst:423 OBJECT 0040001550450015 [PROVED]
static const long long W_0191 = 229248189163062;
// N_GEN 0461 ekst.lst:425 OBJECT 6410000070263066 [TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0192 = 123849022673049;
// N_GEN 0463 ekst.lst:427 OBJECT 3412173100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0193 = 135256127176768;
// N_GEN 0465 ekst.lst:429 OBJECT 3660170532400100 [PROVED]
static const long long W_0194 = 123707034761832;
// N_GEN 0467 ekst.lst:431 OBJECT 3410131167175150 [TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0195 = 123707034732878;
// N_GEN 0469 ekst.lst:433 OBJECT 3410131167104516 [TESTED] N2 L:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0196 = 136346874740736;
// N_GEN 0471 ekst.lst:435 OBJECT 3700067302200000 [TESTED] N2 L:
// +ЭКВВОД/БРУКС=010673 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0197 = 53326313984103;
// N_GEN 0472 ekst.lst:437 OBJECT 1410000000110147 [PROVED]
static const long long W_0198 = 135805950526153;
// N_GEN 0474 ekst.lst:439 OBJECT 3670171134101311 [TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0199 = 345114673865;
// N_GEN 0476 ekst.lst:441 OBJECT 0005013234001311 [TESTED] N2 R:
// +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0200 = 9895620151934;
// N_GEN 0478 ekst.lst:444 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0201 = 10995169787904;
// N_GEN 0479 ekst.lst:445 OBJECT 0240000314100000 [PROVED]
static const long long W_0202 = 620387934322;
// N_GEN 0481 ekst.lst:447 OBJECT 0011016200120162 [PROVED]
static const long long W_0203 = 2199244537856;
// N_GEN 0483 ekst.lst:449 OBJECT 0040001514100000 [PROVED]
static const long long W_0204 = 2062674858137;
// N_GEN 0485 ekst.lst:451 OBJECT 0036010100110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0205 = 2199268773902;
// N_GEN 0487 ekst.lst:453 OBJECT 0040001650450016 [PROVED]
static const long long W_0206 = 551671562240;
// N_GEN 0489 ekst.lst:455 OBJECT 0010016214000000 [PROVED]
static const long long W_0207 = 550893610550;
// N_GEN 0491 ekst.lst:457 OBJECT 0010010364263066 [TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0208 = 246909087974052;
// N_GEN 0493 ekst.lst:459 OBJECT 7011000036601244 [TESTED] N2 R:
// +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0209 = 246977814069248;
// N_GEN 0495 ekst.lst:461 OBJECT 7012000070000000 [PROVED]
static const long long W_0210 = 549758959616;
// N_GEN 0497 ekst.lst:463 OBJECT 0010000014000000 [PROVED]
static const long long W_0211 = 136350767054848;
// N_GEN 0499 ekst.lst:465 OBJECT 3700124302200000 [TESTED] N2 L:
// +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0212 = 4781637632;
// N_GEN 0500 ekst.lst:467 OBJECT 0000043500400000 [PROVED]
static const long long W_0213 = 6677463040;
// N_GEN 0501 ekst.lst:468 OBJECT 0000061600400000 [PROVED]
static const long long W_0214 = 6375473152;
// N_GEN 0502 ekst.lst:471 OBJECT 0000057400400000 [PROVED]
static const long long W_0215 = 27566;
// N_GEN 0504 ekst.lst:473 OBJECT 0000000000065656 [PROVED]
static const long long W_0216 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 6442582016;
// N_GEN 0507 ekst.lst:476 OBJECT 0000060000400000 [PROVED]
static const long long W_0219 = 133169152;
// N_GEN 0508 ekst.lst:477 OBJECT 0000000774000000 [PROVED]
static const long long W_0220 = 33286258687;
// N_GEN 0509 ekst.lst:478 OBJECT 0000370000777777 [PROVED]
static const long long W_0221 = 34373107712;
// N_GEN 0510 ekst.lst:479 OBJECT 0000400063000000 [PROVED]
static const long long W_0222 = 1310720;
// N_GEN 0511 ekst.lst:480 OBJECT 0000000005000000 [PROVED]
static const long long W_0223 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 281470698520320;
// N_GEN 0513 ekst.lst:482 OBJECT 7777740077777400 [PROVED]
static const long long W_0225 = 5435949056;
// N_GEN 0514 ekst.lst:483 OBJECT 0000050400400000 [PROVED]
static const long long W_0226 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN ekst.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 274928631808;
// N_GEN 0518 ekst.lst:487 OBJECT 0004000301400000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠^")) return 0x9c;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "◇")) return 0x57;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // === SECTION: Э165 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ekst.lst:21 N_GEN 0080 КОМАНДА 03 010 0000 Э165 СЧ (М3)
// GENERATED/FROM-LST ekst.lst:22 N_GEN 0081 КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
// GENERATED/N2 R: +ДИСП70/КЛЮЧ=001410 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000121410
    // TEXT Р 0^ _ _ Г^ 8
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ekst.lst:23 N_GEN 0082 КОМАНДА 07 27 01421 10021 ПЕ Э165А
// GENERATED/FROM-LST ekst.lst:24 N_GEN 0083 КОМАНДА 06 24 00072  УИА   58(М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670142132400072
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ekst.lst:25 N_GEN 0084 КОМАНДА 15 24 0000 УИА КНЦ-Э(М15)
// GENERATED/FROM-LST ekst.lst:26 N_GEN 0085 КОМАНДА 07 045 0015  СЛИ   М15(М7)
// GENERATED/N2 L: +ЭКВВОД/КНЦ=010101 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640010134450015
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ekst.lst:27 N_GEN 0086 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ekst.lst:28 N_GEN 0087 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ekst.lst:29 N_GEN 0088 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST ekst.lst:30 N_GEN 0089 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410001100400004
    // TEXT Р 0^ 9 2 _ 4
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ekst.lst:31 N_GEN 0090 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekst.lst:32 N_GEN 0091 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ekst.lst:33 N_GEN 0092 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekst.lst:34 N_GEN 0093 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400014
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ekst.lst:35 N_GEN 0094 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekst.lst:36 N_GEN 0095 КОМАНДА 07 015 1741 10341 ИЛИ ПЧКЗ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151741
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ekst.lst:37 N_GEN 0096 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:38 N_GEN 0097 КОМАНДА 07 22 0000 МОДА ПР30-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060636200077
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ekst.lst:40 N_GEN 0098 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033100000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ekst.lst:41 N_GEN 0099 КОМАНДА 14 010 0000 СЧ
// ДВЕРС-ПЧКЗ(М14)
// GENERATED/FROM-LST ekst.lst:42 N_GEN 0100 КОМАНДА 07 020 1740 10340  СБР   К
// GENERATED/N2 L: +ПЧКЗ/ДВЕРС=011053 -ПЧКЗ/ПЧКЗ=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010105334201740
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ekst.lst:43 N_GEN 0101 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST ekst.lst:44 N_GEN 0102 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020000000
    // TEXT + 4 _ F _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ekst.lst:45 N_GEN 0103 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekst.lst:46 N_GEN 0104 КОМАНДА 14-010 0075 СЧ
// ДВЕРС+1-ПЧКЗ(М14)
// GENERATED/N2 R: +ПЧКЗ/ДВЕРС=011053 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000360101054
    // TEXT + _ 3 F^ 2^ М
    emit_text_word(TEXT_05, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ekst.lst:47 N_GEN 0105 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST ekst.lst:48 N_GEN 0106 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014002402000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ekst.lst:49 N_GEN 0107 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST ekst.lst:50 N_GEN 0108 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2015000020000000
    // TEXT F ∨^ _ F _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ekst.lst:51 N_GEN 0109 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekst.lst:52 N_GEN 0110 КОМАНДА 07 010 0000 СЧ КАТ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000334101306
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ekst.lst:54 N_GEN 0111 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_07, f);
    // === SECTION: Э165А ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ekst.lst:55 N_GEN 0112 КОМАНДА 07 010 1742 10342 Э165А СЧ
// ВЛИ
// GENERATED/FROM-LST ekst.lst:56 N_GEN 0113 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/N2 R: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410174200110514
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ekst.lst:57 N_GEN 0114 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekst.lst:58 N_GEN 0115 КОМАНДА 07 010 1743 10343 СЧ ВЛИ+1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000034101743
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ekst.lst:59 N_GEN 0116 КОМАНДА 03 000 0002  ЗП    2(М3)
// GENERATED/FROM-LST ekst.lst:60 N_GEN 0117 КОМАНДА 07 010 1744 10344 СЧ ВЕ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000234101744
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ekst.lst:61 N_GEN 0118 КОМАНДА 00 020 0000  СБР   ПРОБ6
// GENERATED/FROM-LST ekst.lst:62 N_GEN 0119 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0120720400360144
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ekst.lst:63 N_GEN 0120 КОМАНДА 03 000 0010  ЗП    8(М3)
// GENERATED/FROM-LST ekst.lst:64 N_GEN 0121 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400001000100606
    // TEXT Р _ 8 _ 1^ 6^
    emit_text_word(TEXT_08, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ekst.lst:65 N_GEN 0122 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekst.lst:66 N_GEN 0123 КОМАНДА 00 020 0000  СБР   НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300200234
    // TEXT + 4 3 1 _ ≠^
    emit_text_word(TEXT_09, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ekst.lst:67 N_GEN 0124 КОМАНДА 00 000 0000  ЗП    РЯОД
// GENERATED/FROM-LST ekst.lst:68 N_GEN 0125 КОМАНДА 02 044 0004  УИИ   М4(М2)
// GENERATED/N2 L: +ДИСКИ/РЯОД=073427 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100342710440004
    // TEXT 4 7 [ В F 4
    emit_text_word(TEXT_10, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ekst.lst:69 N_GEN 0126 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST ekst.lst:70 N_GEN 0127 КОМАНДА 03 31  0000  ПВ    ПРКА(М3)
// GENERATED/N2 R: +ВЗУ/ПРКА=006527 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001517106527
    // TEXT Т F , Э ,^ ◇
    emit_text_word(TEXT_11, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ekst.lst:71 N_GEN 0128 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekst.lst:72 N_GEN 0129 КОМАНДА 15 044 0003  УИИ   М3(М15)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000364440003
    // TEXT + _ 3 ⊃^ F 3
    emit_text_word(TEXT_12, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ekst.lst:73 N_GEN 0130 КОМАНДА 04 044 0002  УИИ   М2(М4)
// GENERATED/FROM-LST ekst.lst:74 N_GEN 0131 КОМАНДА 16 010 0000 СЧ ТЗНМД(М16)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2044000270100663
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ekst.lst:75 N_GEN 0132 КОМАНДА 03 000 0011  ЗП    9(М3)
// GENERATED/FROM-LST ekst.lst:76 N_GEN 0133 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400001100420016
    // TEXT Р _ 9 2 А .
    emit_text_word(TEXT_13, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ekst.lst:77 N_GEN 0134 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST ekst.lst:81 N_GEN 0136 КОМАНДА 03 015 0000  ИЛИ   (М3)
// COMMENT-SOURCE ekst.be:61 ИЛИ Е48   ПРИЗН СВС
// PROVENANCE lst-code PROVED  OBJECT 0036003014150000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST ekst.lst:82 N_GEN 0137 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekst.lst:83 N_GEN 0138 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000037000350
    emit_word(W_0029, f);
    // === SECTION: СПЕЦ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST ekst.lst:84 N_GEN 0139 КОМАНДА 03 010 0000 СПЕЦ СЧ (М3)
// GENERATED/FROM-LST ekst.lst:85 N_GEN 0140 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000400006
    // TEXT Р 0^ _ 2 _ 6
    emit_text_word(TEXT_14, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST ekst.lst:86 N_GEN 0141 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ekst.lst:87 N_GEN 0142 КОМАНДА 03 010 0027  СЧ    23(М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100027
    // TEXT + 4 3 Р 0^ [
    emit_text_word(TEXT_15, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ekst.lst:88 N_GEN 0143 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST ekst.lst:89 N_GEN 0144 КОМАНДА 07 22 01442 10042 МОДА
// КОМАН
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010336201442
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ekst.lst:90 N_GEN 0145 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST ekst.lst:91 N_GEN 0146 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3350000000120103
    emit_word(W_0033, f);
    // === SECTION: КОМАН ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ekst.lst:92 N_GEN 0147 КОМАНДА 03 000 0027 КОМАН ЗП 23(М3)
// GENERATED/FROM-LST ekst.lst:93 N_GEN 0148 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400002737000350
    emit_word(W_0034, f);
    // === SECTION: Э126 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ekst.lst:94 N_GEN 0149 КОМАНДА 03 010 0000 Э126 СЧ (М3)
// GENERATED/FROM-LST ekst.lst:95 N_GEN 0150 КОМАНДА 00 012 0000  НТЖ   Е34П25
// GENERATED/N2 R: +ДИСП70/Е34П25=000517 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000120517
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ekst.lst:96 N_GEN 0151 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/FROM-LST ekst.lst:97 N_GEN 0152 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670010502402003
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ekst.lst:98 N_GEN 0153 КОМАНДА 03 010 0000 СЧ ИЗАХВ(М3)
// GENERATED/FROM-LST ekst.lst:99 N_GEN 0154 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410003100150127
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ekst.lst:100 N_GEN 0155 КОМАНДА 03 000 0000 ЗП ИЗАХВ(М3)
// GENERATED/FROM-LST ekst.lst:101 N_GEN 0156 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400003137000350
    emit_word(W_0038, f);
    // === SECTION: Э116 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ekst.lst:102 N_GEN 0157 КОМАНДА 06 24 77001 Э116 УИА
// -511(М6)
// GENERATED/FROM-LST ekst.lst:103 N_GEN 0158 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247700122400000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ekst.lst:104 N_GEN 0159 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST ekst.lst:105 N_GEN 0160 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000000100605
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ekst.lst:106 N_GEN 0161 КОМАНДА 00 011 0114  И     Е39
// GENERATED/FROM-LST ekst.lst:107 N_GEN 0162 КОМАНДА 07 27 01453 10053 ПЕ СС
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011436701453
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ekst.lst:108 N_GEN 0163 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST ekst.lst:109 N_GEN 0164 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016337000442
    emit_word(W_0042, f);
    // === SECTION: СС ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ekst.lst:110 N_GEN 0165 КОМАНДА 07 22 01457 10057 СС МОДА
// Э116В
// GENERATED/FROM-LST ekst.lst:111 N_GEN 0166 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620145746400000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ekst.lst:112 N_GEN 0167 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekst.lst:113 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300100163
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ekst.lst:114 N_GEN 0169 КОМАНДА 00 012 0000  НТЖ   Е36П25
// GENERATED/FROM-LST ekst.lst:115 N_GEN 0170 КОМАНДА 00 011 0000  И     НОММЛ
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 20000
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012022600110605
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ekst.lst:116 N_GEN 0171 КОМАНДА 07 015 1745 10345 ИЛИ К1
// GENERATED/FROM-LST ekst.lst:117 N_GEN 0172 КОМАНДА 07 30 0000 ПБ ДБУФ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415174537001247
    emit_word(W_0046, f);
    // === SECTION: Э116В ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ekst.lst:118 N_GEN 0173 КОМАНДА 12 22 00000 Э116В МОДА
// (М12)
// GENERATED/FROM-LST ekst.lst:119 N_GEN 0174 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000020100000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ekst.lst:120 N_GEN 0175 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ekst.lst:121 N_GEN 0176 КОМАНДА 07 26 01501 10101 ПО Э116Г
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336601501
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ekst.lst:122 N_GEN 0177 КОМАНДА 03 012 0000 НТЖ ШИФРМ(М3)
// GENERATED/FROM-LST ekst.lst:123 N_GEN 0178 КОМАНДА 07 26 01473 10073 ПО ЕСТЬШ
// ШИФР НАЙДЕН
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412007736601473
    emit_word(W_0049, f);
    // === SECTION: ПОИСШ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ekst.lst:124 N_GEN 0179 КОМАНДА 04 25 00002 ПОИСШ СЛИА
// 2(М4)
// GENERATED/FROM-LST ekst.lst:125 N_GEN 0180 КОМАНДА 07 22 01457 10057 МОДА
// Э116В
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000236201457
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ekst.lst:126 N_GEN 0181 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST ekst.lst:127 N_GEN 0182 КОМАНДА 05 044 0004  УИИ   М4(М5)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370000024440004
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ekst.lst:128 N_GEN 0183 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekst.lst:129 N_GEN 0184 КОМАНДА 07 26 0000 ПО ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000036601243
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ekst.lst:130 N_GEN 0185 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST ekst.lst:131 N_GEN 0186 КОМАНДА 07 26 01530 10130 ПО
// ДАЙСМ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010336601530
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ekst.lst:132 N_GEN 0187 КОМАНДА 07 22 01473 10073 МОДА
// ЕСТЬШ
// GENERATED/FROM-LST ekst.lst:133 N_GEN 0188 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620147323500000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ekst.lst:134 N_GEN 0189 КОМАНДА 06 24 76003 УИА -1021(М6)
// GENERATED/FROM-LST ekst.lst:135 N_GEN 0190 КОМАНДА 12 045 0005  СЛИ   М5(М12)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247600350450005
    emit_word(W_0055, f);
    // === SECTION: ВЫЙ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ekst.lst:136 N_GEN 0191 КОМАНДА 05 010 1775 ВЫЙ СЧ
// 1021(М5)
// GENERATED/FROM-LST ekst.lst:137 N_GEN 0192 КОМАНДА 05 000 1777 ЗП 1023(М5)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410177524001777
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ekst.lst:138 N_GEN 0193 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST ekst.lst:139 N_GEN 0194 КОМАНДА 07 22 01470 10070 МОДА ВЫЙ
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777736201470
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ekst.lst:140 N_GEN 0195 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370000002200000
    emit_word(W_0058, f);
    // === SECTION: ЕСТЬШ ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ekst.lst:142 N_GEN 0196 КОМАНДА 03 010 0000 ЕСТЬШ СЧ (М3)
// GENERATED/FROM-LST ekst.lst:143 N_GEN 0197 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000120103
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ekst.lst:146 N_GEN 0198 КОМАНДА 12 045 0004  СЛИ   М4(М12)
// GENERATED/FROM-LST ekst.lst:147 N_GEN 0199 КОМАНДА 07 26 01500 10100 ПО ДД
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045000436601500
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ekst.lst:148 N_GEN 0200 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekst.lst:149 N_GEN 0201 КОМАНДА 04 000 0001  ЗП    1(М4)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000020000001
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ekst.lst:150 N_GEN 0202 КОМАНДА 07 26 01477 10077 ПО
// ЗПЗОН1
// GENERATED/FROM-LST ekst.lst:151 N_GEN 0203 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660147714100077
    emit_word(W_0062, f);
    // === SECTION: ЗПЗОН1 ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ekst.lst:152 N_GEN 0204 КОМАНДА 04 000 0000 ЗПЗОН1 ЗП (М4)
// GENERATED/FROM-LST ekst.lst:153 N_GEN 0205 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000000037001243
    emit_word(W_0063, f);
    // === SECTION: ДД ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ekst.lst:154 N_GEN 0206 КОМАНДА 04 010 0001 ДД СЧ 1(М4)
// GENERATED/FROM-LST ekst.lst:155 N_GEN 0207 КОМАНДА 07 30 01530 10130 ПБ
// ДАЙСМ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000137001530
    emit_word(W_0064, f);
    // === SECTION: Э116Г ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ekst.lst:156 N_GEN 0208 КОМАНДА 04 044 0005 Э116Г УИИ
// М5(М4)
// GENERATED/FROM-LST ekst.lst:157 N_GEN 0209 КОМАНДА 07 30 01462 10062 ПБ ПОИСШ
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000537001462
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ekst.lst:159 N_GEN 0211 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST ekst.lst:160 N_GEN 0212 КОМАНДА 03 015 0000  ИЛИ   ДС(М3)
// GENERATED/N2 R: +ДИСП70/ДС=000033 +extra 50000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012714150033
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ekst.lst:161 N_GEN 0213 КОМАНДА 03 000 0000  ЗП    ДС(М3)
// GENERATED/FROM-LST ekst.lst:162 N_GEN 0214 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ДИСП70/ДС=000033 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400003337000350
    emit_word(W_0067, f);
    // === SECTION: Э127 ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ekst.lst:163 N_GEN 0215 КОМАНДА 03 010 0000 Э127 СЧ (М3)
// GENERATED/FROM-LST ekst.lst:164 N_GEN 0216 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002400003
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ekst.lst:165 N_GEN 0217 КОМАНДА 07 22 0000 МОДА
// ПРОВАР-Э(М7)
// GENERATED/FROM-LST ekst.lst:166 N_GEN 0218 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ЭКВВОД/ПРОВАР=010547 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620054767100000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ekst.lst:167 N_GEN 0219 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekst.lst:168 N_GEN 0220 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300110230
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ekst.lst:169 N_GEN 0221 КОМАНДА 07 000 0000 ЗП R1-Э(М7)
// GENERATED/FROM-LST ekst.lst:170 N_GEN 0222 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004600360113
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ekst.lst:171 N_GEN 0223 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ekst.lst:172 N_GEN 0224 КОМАНДА 07 010 0000 СЧ R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000534100046
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ekst.lst:173 N_GEN 0225 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekst.lst:174 N_GEN 0226 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110231
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ekst.lst:175 N_GEN 0227 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST ekst.lst:176 N_GEN 0228 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600420005
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ekst.lst:177 N_GEN 0229 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST ekst.lst:178 N_GEN 0230 КОМАНДА 07 013 1732 10332 СЛЦ КАТ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034131732
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ekst.lst:179 N_GEN 0231 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:180 N_GEN 0232 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060636201247
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ekst.lst:182 N_GEN 0233 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ekst.lst:183 N_GEN 0234 КОМАНДА 07 010 0000 СЧ R1-Э(М7)
// GENERATED/FROM-LST ekst.lst:184 N_GEN 0235 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004600110162
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ekst.lst:185 N_GEN 0236 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ekst.lst:186 N_GEN 0237 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001132200000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ekst.lst:187 N_GEN 0238 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST ekst.lst:188 N_GEN 0239 КОМАНДА 07 22 01522 10122 МОДА КК
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000036201522
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ekst.lst:189 N_GEN 0240 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST ekst.lst:190 N_GEN 0241 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4750000000360130
    emit_word(W_0081, f);
    // === SECTION: КК ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ekst.lst:191 N_GEN 0242 КОМАНДА 07 000 0000 КК ЗП R1-Э(М7)
// GENERATED/FROM-LST ekst.lst:192 N_GEN 0243 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004600110231
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ekst.lst:193 N_GEN 0244 КОМАНДА 07 26 01524 10124 ПО НН
// GENERATED/FROM-LST ekst.lst:194 N_GEN 0245 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660152400100162
    emit_word(W_0083, f);
    // === SECTION: НН ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ekst.lst:195 N_GEN 0246 КОМАНДА 03 000 0000 НН ЗП (М3)
// GENERATED/FROM-LST ekst.lst:196 N_GEN 0247 КОМАНДА 00 010 0000  СЧ    П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000000100231
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ekst.lst:197 N_GEN 0248 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST ekst.lst:198 N_GEN 0249 КОМАНДА 07 011 0000 И R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006434110046
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ekst.lst:199 N_GEN 0250 КОМАНДА 07 26 0000 ПО ВЫХ-Э(М7)
// GENERATED/FROM-LST ekst.lst:200 N_GEN 0251 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/N2 L: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660124400100161
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ekst.lst:201 N_GEN 0252 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415000002200000
    emit_word(W_0087, f);
    // === SECTION: ДАЙСМ1 ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ekst.lst:203 N_GEN 0253 КОМАНДА 03 000 0000 ДАЙСМ1 ЗП (М3)
// GENERATED/FROM-LST ekst.lst:204 N_GEN 0254 КОМАНДА 07 30 0000 ПБ ВЫХ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000037001244
    emit_word(W_0088, f);
    // === SECTION: Э130 ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ekst.lst:205 N_GEN 0255 КОМАНДА 03 010 0011 Э130 СЧ 9(М3)
// GENERATED/FROM-LST ekst.lst:206 N_GEN 0256 КОМАНДА 07 012 1727 10327 НТЖ КЛ
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410001134121727
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ekst.lst:207 N_GEN 0257 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:208 N_GEN 0258 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670035014100000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ekst.lst:211 N_GEN 0259 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST ekst.lst:212 N_GEN 0260 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015200120172
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ekst.lst:213 N_GEN 0261 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:214 N_GEN 0262 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670035014100000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ekst.lst:215 N_GEN 0263 КОМАНДА 07 011 1734 10334 И ВК
// GENERATED/FROM-LST ekst.lst:216 N_GEN 0264 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411173434001311
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ekst.lst:217 N_GEN 0265 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST ekst.lst:218 N_GEN 0266 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011400400015
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ekst.lst:219 N_GEN 0267 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST ekst.lst:220 N_GEN 0268 КОМАНДА 15 011 0073 И Е48-8(М15)
// GENERATED/N2 L: +СОСТАВ/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005064110073
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ekst.lst:221 N_GEN 0269 КОМАНДА 07 26 01542 10142 ПО ЛЕНТ
// GENERATED/FROM-LST ekst.lst:222 N_GEN 0270 КОМАНДА 07 010 1735 10335 СЧ ВК1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660154234101735
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ekst.lst:223 N_GEN 0271 КОМАНДА 07 30 01544 10144 ПБ ВК5
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700154402200000
    emit_word(W_0097, f);
    // === SECTION: ЛЕНТ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ekst.lst:225 N_GEN 0272 КОМАНДА 03 010 0000 ЛЕНТ СЧ (М3)
// GENERATED/FROM-LST ekst.lst:226 N_GEN 0273 КОМАНДА 07 011 1736 10336 И Е19Е21
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000034111736
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ekst.lst:227 N_GEN 0274 КОМАНДА 07 26 0000 ПО КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:228 N_GEN 0275 КОМАНДА 00 015 0116  ИЛИ   Е37
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660035000150116
    emit_word(W_0099, f);
    // === SECTION: ВК5 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ekst.lst:229 N_GEN 0276 КОМАНДА 00 015 0113 ВК5 ИЛИ Е40
// GENERATED/FROM-LST ekst.lst:230 N_GEN 0277 КОМАНДА 07 015 0000  ИЛИ   R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011334151311
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ekst.lst:231 N_GEN 0278 КОМАНДА 03 000 0000 ЗП ИНФСЛП(М3)
// GENERATED/FROM-LST ekst.lst:232 N_GEN 0279 КОМАНДА 04 24 0000 УИА АНВО1Е(М4)
// GENERATED/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/N2 R: +ВЗУ/АНВО1Е=005420 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010322405420
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ekst.lst:233 N_GEN 0280 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ekst.lst:234 N_GEN 0281 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000414000003
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ekst.lst:235 N_GEN 0282 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST ekst.lst:236 N_GEN 0283 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000500111414
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ekst.lst:237 N_GEN 0284 КОМАНДА 00 015 0000  ИЛИ   П2007
// GENERATED/FROM-LST ekst.lst:238 N_GEN 0285 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/N2 L: +ДИСП70/П2007=000433 +extra 50000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015043314000005
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ekst.lst:239 N_GEN 0286 КОМАНДА 03 010 0000 СЧ ИНФСЛП(М3)
// GENERATED/FROM-LST ekst.lst:240 N_GEN 0287 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410010337000442
    emit_word(W_0105, f);
    // === SECTION: Э134 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ekst.lst:241 N_GEN 0288 КОМАНДА 03 010 0024 Э134 СЧ 20(М3)
// GENERATED/FROM-LST ekst.lst:242 N_GEN 0289 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410002400121163
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ekst.lst:243 N_GEN 0290 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:244 N_GEN 0291 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670035014100011
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ekst.lst:245 N_GEN 0292 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST ekst.lst:246 N_GEN 0293 КОМАНДА 07 000 1730 10330 ЗП РБ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015734001730
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ekst.lst:247 N_GEN 0294 КОМАНДА 03 010 0011  СЧ    9(М3)
// GENERATED/FROM-LST ekst.lst:248 N_GEN 0295 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410001100111163
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ekst.lst:249 N_GEN 0296 КОМАНДА 15 24 77771  УИА   -7(М15)
// GENERATED/FROM-LST ekst.lst:250 N_GEN 0297 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777100400016
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ekst.lst:251 N_GEN 0298 КОМАНДА 07 26 01564 10164 ПО
// СМЕПОР
// GENERATED/FROM-LST ekst.lst:252 N_GEN 0299 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660156472577777
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ekst.lst:253 N_GEN 0300 КОМАНДА 07 010 1730 10330 СЧ РБ1
// GENERATED/FROM-LST ekst.lst:254 N_GEN 0301 КОМАНДА 07 27 01563 10163 ПЕ
// ЧТЕКАН
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173036701563
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ekst.lst:255 N_GEN 0302 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekst.lst:256 N_GEN 0303 КОМАНДА 16 000 0000 ЗП МПЗС(М16)
// GENERATED/N2 R: +КИТ/МПЗС=072341 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000071002341
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ekst.lst:257 N_GEN 0304 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700035002200000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ekst.lst:260 N_GEN 0306 КОМАНДА 16 010 0000 СЧ МПЗ(М16)
// GENERATED/FROM-LST ekst.lst:261 N_GEN 0307 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/МПЗ=002303 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010230337000442
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ekst.lst:263 N_GEN 0309 КОМАНДА 07 010 1730 10330 СЧ РБ1
// GENERATED/FROM-LST ekst.lst:264 N_GEN 0310 КОМАНДА 07 27 01563 10163 ПЕ
// ЧТЕКАН
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173036701563
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ekst.lst:265 N_GEN 0311 КОМАНДА 00 010 0000  СЧ    ЯЧРЖПЛ
// GENERATED/FROM-LST ekst.lst:266 N_GEN 0312 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/N2 L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010231314120000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ekst.lst:267 N_GEN 0313 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ekst.lst:268 N_GEN 0314 КОМАНДА 00 012 0000  НТЖ   ЯЧРЖПЛ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500122313
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ekst.lst:269 N_GEN 0315 КОМАНДА 00 000 0000  ЗП    ЯЧРЖПЛ
// GENERATED/FROM-LST ekst.lst:270 N_GEN 0316 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000231314100000
    emit_word(W_0119, f);
    // === SECTION: G10170 ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ekst.lst:271 N_GEN 0317 КОМАНДА 00 011 0000 G10170 И
// Е46П48
// GENERATED/FROM-LST ekst.lst:272 N_GEN 0318 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022000360111
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ekst.lst:273 N_GEN 0319 КОМАНДА 15 012 0000 НТЖ
// МПРЗ+7(М15)
// GENERATED/FROM-LST ekst.lst:276 N_GEN 0320 КОМАНДА 00 011 0000  И     Е39П37
// GENERATED/N2 L: +КИТ/МПРЗ=072331 +literal 00007 +extra 20000
// GENERATED/N2 R: +КИТ/Е39П37=072136 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6512234001112136
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ekst.lst:277 N_GEN 0321 КОМАНДА 15 012 0000 НТЖ
// МПРЗ+7(М15)
// GENERATED/FROM-LST ekst.lst:278 N_GEN 0322 КОМАНДА 15 000 0000 ЗП МПРЗ+7(М15)
// GENERATED/N2 L: +КИТ/МПРЗ=072331 +literal 00007 +extra 20000
// GENERATED/N2 R: +КИТ/МПРЗ=072331 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6512234065002340
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ekst.lst:279 N_GEN 0323 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekst.lst:280 N_GEN 0324 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360075
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ekst.lst:281 N_GEN 0325 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ekst.lst:282 N_GEN 0326 КОМАНДА 07 22 01570 10170 МОДА
// G10170
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000036201570
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ekst.lst:283 N_GEN 0327 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST ekst.lst:284 N_GEN 0328 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770000037000350
    emit_word(W_0125, f);
    // === SECTION: Э135 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ekst.lst:285 N_GEN 0329 КОМАНДА 03 010 0000 Э135 СЧ (М3)
// GENERATED/FROM-LST ekst.lst:286 N_GEN 0330 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110172
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ekst.lst:287 N_GEN 0331 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ekst.lst:288 N_GEN 0332 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660044200400016
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ekst.lst:289 N_GEN 0333 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekst.lst:290 N_GEN 0334 КОМАНДА 16 010 0000 СЧ
// ТРР1+13(М16)
// GENERATED/N2 R: +ДИСП70/ТРР1=002347 +literal 00015 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000370102364
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ekst.lst:291 N_GEN 0335 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ekst.lst:292 N_GEN 0336 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660044200360150
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ekst.lst:293 N_GEN 0337 КОМАНДА 07 26 0000 ПО КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:294 N_GEN 0338 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660035037000442
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ekst.lst:295 N_GEN 0339 КОМАНДА 03 010 0011 Э141 СЧ 9(М3)
// GENERATED/FROM-LST ekst.lst:298 N_GEN 0342 КОМАНДА 07 012 1727 10327 НТЖ КЛ
// COMMENT-SOURCE ekst.be:266 Использ. в прог. Допуск.
// COMMENT-SOURCE ekst.be:267 Зона 727 диска 2053
// PROVENANCE lst-code PROVED  OBJECT 1410001134121727
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ekst.lst:299 N_GEN 0343 КОМАНДА 07 27 0000 ПЕ ЧЛ-Э(М7)
// GENERATED/FROM-LST ekst.lst:300 N_GEN 0344 КОМАНДА 07 010 0000 СЧ КУСБК-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЧЛ=011152 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670115234101307
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ekst.lst:301 N_GEN 0345 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:302 N_GEN 0346 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060636201247
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ekst.lst:304 N_GEN 0347 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047100000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ekst.lst:305 N_GEN 0348 КОМАНДА 03 23 00023  МОД   19(М3)
// GENERATED/FROM-LST ekst.lst:306 N_GEN 0349 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630002376400000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ekst.lst:307 N_GEN 0350 КОМАНДА 16 24 77751 УИА -23(М16)
// GENERATED/FROM-LST ekst.lst:308 N_GEN 0351 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247775102400003
    emit_word(W_0136, f);
    // === SECTION: У ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ekst.lst:309 N_GEN 0352 КОМАНДА 16 22 00027 У МОДА 23(М16)
// GENERATED/FROM-LST ekst.lst:310 N_GEN 0353 КОМАНДА 12 010 1710  СЧ    Г(М12)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220002750101710
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ekst.lst:311 N_GEN 0354 КОМАНДА 07 22 01616 10216 МОДА ЗАП
// GENERATED/FROM-LST ekst.lst:312 N_GEN 0355 КОМАНДА 17 34 00000  ПИО   (М17)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620161677400000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ekst.lst:313 N_GEN 0356 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST ekst.lst:314 N_GEN 0357 КОМАНДА 07 26 01617 10217  ПО    Ш
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412000036601617
    emit_word(W_0139, f);
    // === SECTION: ШШ ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ekst.lst:315 N_GEN 0358 КОМАНДА 07 22 01611 10211 ШШ МОДА
// У
// GENERATED/FROM-LST ekst.lst:316 N_GEN 0359 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620161173700000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ekst.lst:317 N_GEN 0360 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST ekst.lst:318 N_GEN 0361 КОМАНДА 07 30 01530 10130 ПБ
// ДАЙСМ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016137001530
    emit_word(W_0141, f);
    // === SECTION: ЗАП ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ekst.lst:319 N_GEN 0362 КОМАНДА 07 27 01614 10214 ЗАП ПЕ
// ШШ
// GENERATED/FROM-LST ekst.lst:320 N_GEN 0363 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670161414100000
    emit_word(W_0142, f);
    // === SECTION: Ш ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ekst.lst:321 N_GEN 0364 КОМАНДА 16 22 00027 Ш МОДА 23(М16)
// GENERATED/FROM-LST ekst.lst:322 N_GEN 0365 КОМАНДА 12 000 1710  ЗП    Г(М12)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220002750001710
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ekst.lst:323 N_GEN 0366 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekst.lst:324 N_GEN 0367 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ekst.lst:325 N_GEN 0368 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700124302200000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ekst.lst:329 N_GEN 0371 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ekst.lst:330 N_GEN 0372 КОМАНДА 07 012 1727 10327 НТЖ КЛ
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000034121727
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ekst.lst:331 N_GEN 0373 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/FROM-LST ekst.lst:332 N_GEN 0374 КОМАНДА 00 010 0000  СЧ    АДЭК
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670010500107104
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ekst.lst:333 N_GEN 0375 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST ekst.lst:334 N_GEN 0376 КОМАНДА 07 26 01656 10256 ПО
// G10256
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001436601656
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ekst.lst:335 N_GEN 0377 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST ekst.lst:336 N_GEN 0378 КОМАНДА 14 010 0000  СЧ    СВ(М14)
// GENERATED/N2 R: +РОБОТ/СВ=001646 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200360101646
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ekst.lst:337 N_GEN 0379 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/FROM-LST ekst.lst:338 N_GEN 0380 КОМАНДА 14 000 0000  ЗП    СВ(М14)
// GENERATED/N2 R: +РОБОТ/СВ=001646 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1012010260001646
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ekst.lst:341 N_GEN 0381 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/FROM-LST ekst.lst:342 N_GEN 0382 КОМАНДА 14 24 0000 УИА АДЭК(М14)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670035062407104
    emit_word(W_0151, f);
    // === SECTION: G10230 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ekst.lst:343 N_GEN 0383 КОМАНДА 14 010 0000 G10230 СЧ
// (М14)
// GENERATED/FROM-LST ekst.lst:344 N_GEN 0384 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360076
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ekst.lst:345 N_GEN 0385 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST ekst.lst:346 N_GEN 0386 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ekst.lst:347 N_GEN 0387 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST ekst.lst:348 N_GEN 0388 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ekst.lst:349 N_GEN 0389 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700035002200000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ekst.lst:352 N_GEN 0391 КОМАНДА 06 24 0000 УИА АДРЭ77(М6)
// GENERATED/FROM-LST ekst.lst:353 N_GEN 0392 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240710514100000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ekst.lst:354 N_GEN 0393 КОМАНДА 07 22 01725 10325 МОДА
// КУС77
// GENERATED/FROM-LST ekst.lst:355 N_GEN 0394 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620172562400000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ekst.lst:356 N_GEN 0395 КОМАНДА 07 012 1727 10327 НТЖ КЛ
// GENERATED/FROM-LST ekst.lst:357 N_GEN 0396 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412172736700105
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ekst.lst:358 N_GEN 0397 КОМАНДА 00 010 0000  СЧ    АДРЭ77
// GENERATED/FROM-LST ekst.lst:359 N_GEN 0398 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010710536700350
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ekst.lst:360 N_GEN 0399 КОМАНДА 00 010 0004  СЧ    4
// GENERATED/FROM-LST ekst.lst:361 N_GEN 0400 КОМАНДА 00 011 0000  И     Е24П16
// GENERATED/N2 R: +ДИСП70/Е24П16=000507 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000400110507
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ekst.lst:362 N_GEN 0401 КОМАНДА 00 012 0000  НТЖ   Е24П16
// GENERATED/FROM-LST ekst.lst:363 N_GEN 0402 КОМАНДА 07 27 01643 10243 ПЕ
// G10243
// GENERATED/N2 L: +ДИСП70/Е24П16=000507 +extra 20000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050736701643
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ekst.lst:364 N_GEN 0403 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000102200000
    emit_word(W_0162, f);
    // === SECTION: G10243 ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ekst.lst:366 N_GEN 0404 КОМАНДА 00 010 0000  G10243 СЧ
// GENERATED/FROM-LST ekst.lst:367 N_GEN 0405 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ekst.lst:368 N_GEN 0406 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ekst.lst:369 N_GEN 0407 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ekst.lst:370 N_GEN 0408 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekst.lst:371 N_GEN 0409 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007660150000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ekst.lst:372 N_GEN 0410 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:373 N_GEN 0411 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ekst.lst:374 N_GEN 0412 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ekst.lst:375 N_GEN 0413 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000430000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ekst.lst:376 N_GEN 0414 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekst.lst:377 N_GEN 0415 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000337000350
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ekst.lst:378 N_GEN 0416 КОМАНДА 00 010 0000  СЧ    АДРЭ77
// GENERATED/FROM-LST ekst.lst:379 N_GEN 0417 КОМАНДА 07 26 0000 ПО АВОС-Э(М7)
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010710536600105
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ekst.lst:380 N_GEN 0418 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/FROM-LST ekst.lst:381 N_GEN 0419 КОМАНДА 00 010 0000  СЧ    ММГРП
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/N2 R: +КИТ/ММГРП=000347 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710500100347
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ekst.lst:382 N_GEN 0420 КОМАНДА 07 27 0000 ПЕ АВОС-Э(М7)
// GENERATED/FROM-LST ekst.lst:383 N_GEN 0421 КОМАНДА 00 23  0000  МОД   АДРЭ77
// GENERATED/N2 L: +ЭКВВОД/АВОС=010105 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670010502307105
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ekst.lst:384 N_GEN 0422 КОМАНДА 00 010 0415  СЧ    ’415’
// GENERATED/FROM-LST ekst.lst:385 N_GEN 0423 КОМАНДА 07 27 0000 ПЕ КОНЕЦ1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010041536700350
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ekst.lst:386 N_GEN 0424 КОМАНДА 14 24 0000 УИА АДРЭ77(М14)
// GENERATED/FROM-LST ekst.lst:387 N_GEN 0425 КОМАНДА 07 30 01630 10230 ПБ
// G10230
// GENERATED/N2 L: +ВЗУ/АДРЭ77=007105 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240710537001630
    emit_word(W_0173, f);
    // === SECTION: G10256 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ekst.lst:388 N_GEN 0426 КОМАНДА 00 22 00000  G10256 МОДА
// GENERATED/FROM-LST ekst.lst:389 N_GEN 0427 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ekst.lst:390 N_GEN 0428 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST ekst.lst:391 N_GEN 0429 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ekst.lst:392 N_GEN 0430 КОМАНДА 00 000 0000  ЗП    АДЭК
// GENERATED/FROM-LST ekst.lst:393 N_GEN 0431 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000710400400014
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ekst.lst:394 N_GEN 0432 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ekst.lst:395 N_GEN 0433 КОМАНДА 07 015 1724 10324 ИЛИ
// КУСИК
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151724
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ekst.lst:396 N_GEN 0434 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:397 N_GEN 0435 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ekst.lst:398 N_GEN 0436 КОМАНДА 14 010 0000  СЧ    СВ(М14)
// GENERATED/FROM-LST ekst.lst:399 N_GEN 0437 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// GENERATED/N2 L: +РОБОТ/СВ=001646 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010164610150102
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ekst.lst:400 N_GEN 0438 КОМАНДА 14 000 0000  ЗП    СВ(М14)
// GENERATED/FROM-LST ekst.lst:401 N_GEN 0439 КОМАНДА 07 30 0000 ПБ КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +РОБОТ/СВ=001646 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000164637000350
    emit_word(W_0180, f);
    // === SECTION: ЭК173 ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ekst.lst:403 N_GEN 0441 КОМАНДА 03 010 0000 ЭК173 СЧ (М3)
// GENERATED/FROM-LST ekst.lst:406 N_GEN 0442 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360144
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ekst.lst:407 N_GEN 0443 КОМАНДА 07 000 1731 10331  ЗП    Р
// GENERATED/FROM-LST ekst.lst:408 N_GEN 0444 КОМАНДА 07 010 1732 10332 СЧ КАТ1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173134101732
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ekst.lst:409 N_GEN 0445 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ekst.lst:410 N_GEN 0446 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060600130132
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ekst.lst:411 N_GEN 0447 КОМАНДА 07 22 0000 МОДА ДБУФ-Э(М7)
// GENERATED/FROM-LST ekst.lst:412 N_GEN 0448 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/N2 L: +ЭКВВОД/ДБУФ=011247 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620124747100000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ekst.lst:413 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    НОММЛ1
// GENERATED/FROM-LST ekst.lst:414 N_GEN 0450 КОМАНДА 00 020 0000  СБР   НАПРМГ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060600200234
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ekst.lst:415 N_GEN 0451 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST ekst.lst:416 N_GEN 0452 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015200400015
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ekst.lst:417 N_GEN 0453 КОМАНДА 15 010 0000 СЧ ТЗНМД(М15)
// GENERATED/FROM-LST ekst.lst:418 N_GEN 0454 КОМАНДА 00 011 0162  И     Е1
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410066300110162
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ekst.lst:419 N_GEN 0455 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekst.lst:420 N_GEN 0456 КОМАНДА 15 010 0000 СЧ ТЗНМД(М15)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001664100663
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ekst.lst:421 N_GEN 0457 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekst.lst:422 N_GEN 0458 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110231
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ekst.lst:423 N_GEN 0459 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ekst.lst:424 N_GEN 0460 КОМАНДА 12 045 0015 СЛИ М15(М12)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001550450015
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ekst.lst:425 N_GEN 0461 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST ekst.lst:426 N_GEN 0462 КОМАНДА 16 026 0000 СД КСО(М16)
// GENERATED/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000070263066
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ekst.lst:427 N_GEN 0463 КОМАНДА 07 012 1731 10331  НТЖ   Р
// GENERATED/FROM-LST ekst.lst:428 N_GEN 0464 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412173100110231
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ekst.lst:429 N_GEN 0465 КОМАНДА 07 26 01705 10305 ПО ВЕРН
// GENERATED/FROM-LST ekst.lst:430 N_GEN 0466 КОМАНДА 06 24 00100  УИА   64(М6)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660170532400100
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ekst.lst:431 N_GEN 0467 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ekst.lst:432 N_GEN 0468 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131167175150
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ekst.lst:433 N_GEN 0469 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/FROM-LST ekst.lst:434 N_GEN 0470 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410131167104516
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ekst.lst:435 N_GEN 0471 КОМАНДА 07 30 0000 ПБ БРУКС-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/БРУКС=010673 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700067302200000
    emit_word(W_0196, f);
    // === SECTION: ВЕРН ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ekst.lst:437 N_GEN 0472 КОМАНДА 03 010 0000 ВЕРН СЧ (М3)
// GENERATED/FROM-LST ekst.lst:438 N_GEN 0473 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110147
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ekst.lst:439 N_GEN 0474 КОМАНДА 07 27 01711 10311 ПЕ СПУД
// GENERATED/FROM-LST ekst.lst:440 N_GEN 0475 КОМАНДА 07 010 0000  СЧ    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670171134101311
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ekst.lst:441 N_GEN 0476 КОМАНДА 00 005 0132  ВЧ    Е25
// GENERATED/FROM-LST ekst.lst:442 N_GEN 0477 КОМАНДА 07 000 0000  ЗП    R-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R=011311 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005013234001311
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ekst.lst:444 N_GEN 0478 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0200, f);
    // === SECTION: СПУД ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ekst.lst:445 N_GEN 0479 КОМАНДА 00 24 00003 СПУД УИА 3
// GENERATED/FROM-LST ekst.lst:446 N_GEN 0480 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314100000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ekst.lst:447 N_GEN 0481 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST ekst.lst:448 N_GEN 0482 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200120162
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ekst.lst:449 N_GEN 0483 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ekst.lst:450 N_GEN 0484 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001514100000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ekst.lst:451 N_GEN 0485 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST ekst.lst:452 N_GEN 0486 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110231
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ekst.lst:453 N_GEN 0487 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ekst.lst:454 N_GEN 0488 КОМАНДА 12 045 0016 СЛИ М16(М12)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001650450016
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ekst.lst:455 N_GEN 0489 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST ekst.lst:456 N_GEN 0490 КОМАНДА 03 000 0000 ЗП (М3)
// СМ.МАТ:=1 - НЕ БЫЛО ПРУПР
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016214000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ekst.lst:457 N_GEN 0491 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST ekst.lst:458 N_GEN 0492 КОМАНДА 15 026 0000 СД КСО(М15)
// GENERATED/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010364263066
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ekst.lst:459 N_GEN 0493 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/FROM-LST ekst.lst:460 N_GEN 0494 КОМАНДА 07 26 0000 ПО ВЫХ-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/ВЫХ=011244 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011000036601244
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ekst.lst:461 N_GEN 0495 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST ekst.lst:462 N_GEN 0496 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012000070000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ekst.lst:463 N_GEN 0497 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ekst.lst:464 N_GEN 0498 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ekst.lst:465 N_GEN 0499 КОМАНДА 07 30 0000 ПБ ЗПЗОН-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/ЗПЗОН=011243 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700124302200000
    emit_word(W_0211, f);
    // === SECTION: КУСИК ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ekst.lst:467 N_GEN 0500 КОМАНДА 0000043500 400000 КУСИК
// КОНД М24В’435’М17В’1’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000043500400000
    emit_word(W_0212, f);
    // === SECTION: КУС77 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ekst.lst:468 N_GEN 0501 КОМАНДА 0000061600 400000 КУС77
// КОНД М24В’616’М17В’1’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000061600400000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ekst.lst:471 N_GEN 0502 КОМАНДА 0000057400 400000 КОНД
// М24В’574’М17В’1’ ОТ КУС77 НЕ ОТДЕЛЯТЬ
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000057400400000
    emit_word(W_0214, f);
    // === SECTION: КЛ ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ekst.lst:473 N_GEN 0504 КОМАНДА 0000000000 065656 КЛ КОНД
// В’65656’
// COMMENT-SOURCE ekst.be:429 КОНД М24В’374’М17В’1’    НЕ ОТДЕЛЯТЬ
// PROVENANCE lst-data PROVED  OBJECT 0000000000065656
    emit_word(W_0215, f);
    // === SECTION: РБ1 ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // === SECTION: Р ===
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // === SECTION: КАТ1 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ekst.lst:476 N_GEN 0507 КОМАНДА 0000060000 400000 КАТ1
// КОНД М24В’600’М17В’1’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000060000400000
    emit_word(W_0218, f);
    // === SECTION: Е27П21 ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ekst.lst:477 N_GEN 0508 КОМАНДА 0000000774 000000 Е27П21
// КОНД М20В’177’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000774000000
    emit_word(W_0219, f);
    // === SECTION: ВК ===
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ekst.lst:478 N_GEN 0509 КОМАНДА 0000370000 777777 ВК КОНД
// В’-1’М18В’-1’М30В’37’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000777777
    emit_word(W_0220, f);
    // === SECTION: ВК1 ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ekst.lst:479 N_GEN 0510 КОМАНДА 0000400063 000000 ВК1 КОНД
// М35В’1’М18В’63’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000400063000000
    emit_word(W_0221, f);
    // === SECTION: Е19Е21 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ekst.lst:480 N_GEN 0511 КОМАНДА 0000000005 000000 Е19Е21
// КОНД М18В’5’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000005000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // === SECTION: К ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ekst.lst:482 N_GEN 0513 КОМАНДА 7777740077 777400 К КОНД
// В’7777740077777400’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0224, f);
    // === SECTION: ПЧКЗ1 ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ekst.lst:483 N_GEN 0514 КОМАНДА 0000050400 400000 ПЧКЗ1
// КОНД М24В’504’М17В’1’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000050400400000
    emit_word(W_0225, f);
    // === SECTION: ВЛИ ===
    // --- WORD 0226 @ 010342 ---
// COMMENT-SOURCE ekst.be:441 Т - МАССИВ 128 СЛОВ
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // === SECTION: ВЕ1 ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // === SECTION: К1 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ekst.lst:487 N_GEN 0518 КОМАНДА 0004000301 400000 К1 КОНД
// М38В’1’М24В’3’М17В’3’
// GENERATED/FROM-LST: no ekst.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0004000301400000
    emit_word(W_0229, f);
    fclose(f);
    return 0;
}
