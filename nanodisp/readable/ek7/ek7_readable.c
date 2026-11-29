// ek7_readable.c - editable C source for ЭК7 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek7.lst
// SHA256 LST : 2032fd4513e9d572e0fb7e4b0c82bca263b1578fc196ebbe58cb02ab2ca6aed6
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek7.be
// SHA256 BE  : 492121a4a0fd0e39d8e8d1f14ac392e35099179b7df57779d5ed3474c19317fd
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek7.be.tab
// SHA256 TAB : 79b5128b0e1a45a08f7e46db63c9ea38d538995c018cf98c8dd9c98e10cdedcf
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek7.from_nano.bin
// SHA256 REF : 02edbad77b8ec2da9400177f28ce9c6b0d02d6db18949375c5dfc0629d38028f
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek7.etalon.bin
// SHA256 ETALON:
// 02edbad77b8ec2da9400177f28ce9c6b0d02d6db18949375c5dfc0629d38028f
// ЗОНА зонгп 430607 (0607, cache G0607-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real ek7.be lines are tagged
// COMMENT-SOURCE ek7.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000206 (134 words, 804 bytes), base 011400(8), src 'ek7'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek7.lst / ek7.be; owner/address from ek7.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek7.readable.c.bin";
static const char *SYM_I = "И"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_PAK = "ПАК"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; ek7.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek7.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek7.be ВНЕШ
static const char *SYM_AVOS1 = "АВОС1"; // owner ЭКВВОД; ek7.be ВНЕШ
static const char *SYM_KONETS1 = "КОНЕЦ1"; // owner ЭКВВОД; ek7.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; ek7.be ВНЕШ
static const char *SYM_E50133 = "Э50133"; // owner СВЯЗЬ7; ek7.be ВНЕШ
static const char *SYM_UPRI1 = "УПРИ1"; // owner ХЛАМ; ek7.be ВНЕШ
static const char *SYM_TPRER = "ТПРЕР"; // owner КОНФУС; ek7.be ВНЕШ
static const char *SYM_BAZSV7 = "БАЗСВ7"; // owner КОНФУС; ek7.be ВНЕШ
static const char *SYM_KUSSV7 = "КУССВ7"; // owner КОНФУС; ek7.be ВНЕШ
static const char *SYM_TUSAB = "ТУSАБ"; // owner КОНФУС; ek7.be ВНЕШ
static const char *SYM_SHSOST7 = "ШСОСТ7"; // owner КОНФУС; ek7.be ВНЕШ
static const char *SYM_KONFIL = "КОНФИЛ"; // owner КАЧКА; ek7.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ek7.be ВНЕШ
static const char *SYM_E34E30 = "Е34Е30"; // owner КИТ; ek7.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; ek7.be ВНЕШ
static const char *SYM_UK = "УК"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_BAT = "БАТ"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_UOBSCH = "УОБЩ"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_NACHAD1 = "НАЧАД1"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_KONAD1 = "КОНАД1"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_SDVIG = "СДВИГ"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_D3 = "Д3"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_KHOD3 = "ХОД3"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_GTMDL7 = "ГТМДЛ7"; // owner МОТТ; ek7.be ВНЕШ
static const char *SYM_SHMLK71 = "ШМЛК71"; // owner МОТТ; ek7.be ВНЕШ
static const char *TEXT_00 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0092 ek7.lst:33 OBJECT 0220000067104516 [TESTED]
static const char *TEXT_01 = "+ _ 3 Р 0^ _";
// N_GEN 0107 ek7.lst:48 OBJECT 0240000314100000 [PROVED]
static const char *TEXT_02 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0142 ek7.lst:85 OBJECT 0220000067104516 [TESTED]
static const char *TEXT_03 = "⊃^ ∨ 5 2 А ,";
// N_GEN 0163 ek7.lst:106 OBJECT 6445000500420015 [PROVED]
static const char *TEXT_04 = "+ 4 3 _ А G";
// N_GEN 0176 ek7.lst:120 OBJECT 0240200300020101 [PROVED]
static const char *TEXT_05 = "_ А R + _ 3";
// N_GEN 0180 ek7.lst:124 OBJECT 0002010702400003 [PROVED]
static const char *TEXT_06 = "2 А _ 9 _ _";
// N_GEN 0191 ek7.lst:135 OBJECT 0042000002200000 [PROVED]
static const char *TEXT_07 = "∨^ _ 2 ÷^ D^ Ъ";
// N_GEN 0205 ek7.lst:152 OBJECT 6400000265137535 [TESTED]
static const char *TEXT_08 = "′^ 0^ _ 9 _ _";
// N_GEN 0213 ek7.lst:160 OBJECT 6770000002200000 [PROVED]
static const char *TEXT_09 = "_ _ _ 9 _ _";
// N_GEN 0227 ek7.lst:176 OBJECT 0000000002200000 [PROVED]
static const char *TEXT_10 = "_ _ _ ␤ 3 Ь";
// N_GEN 0230 ek7.lst:180 OBJECT 0000000037001473 [PROVED]
static const char *TEXT_11 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0248 ek7.lst:198 OBJECT 0220000067115717 [TESTED]
static const char *TEXT_12 = "+ _ _ ― _ _";
// N_GEN 0253 ek7.lst:204 OBJECT 0240000026200000 [PROVED]
static const char *TEXT_13 = "␤ 3 Ь 9 _ _";
// N_GEN 0259 ek7.lst:212 OBJECT 3700147302200000 [PROVED]
static const char *TEXT_14 = "␤ _ I 9 _ _";
// N_GEN 0261 ek7.lst:215 OBJECT 3700010202200000 [TESTED]
static const char *TEXT_15 = "′^ 0^ _ 9 _ _";
// N_GEN 0278 ek7.lst:233 OBJECT 6770000002200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek7.lst КОМАНДА/N ГЕН; ek7.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 134 // ДЛИНА ПРОГ=000206
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; ek7.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ek7.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek7.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; ek7.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; ek7.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek7.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; ek7.be ВНЕШ
static const int A_000323_PAK = 211; // 0000323(8) ПАК owner ДИСП70; ek7.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek7.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek7.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek7.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ek7.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; ek7.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; ek7.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; ek7.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; ek7.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; ek7.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; ek7.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; ek7.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek7.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek7.be ВНЕШ
static const int A_010102_AVOS1 = 4162;
// 0010102(8) АВОС1 owner ЭКВВОД; ek7.be ВНЕШ
static const int A_010350_KONETS1 = 4328;
// 0010350(8) КОНЕЦ1 owner ЭКВВОД; ek7.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; ek7.be ВНЕШ
static const int A_040577_E50133 = 16767;
// 0040577(8) Э50133 owner СВЯЗЬ7; ek7.be ВНЕШ
static const int A_066656_UPRI1 = 28078;
// 0066656(8) УПРИ1 owner ХЛАМ; ek7.be ВНЕШ
static const int A_070600_TPRER = 29056;
// 0070600(8) ТПРЕР owner КОНФУС; ek7.be ВНЕШ
static const int A_071422_BAZSV7 = 29458;
// 0071422(8) БАЗСВ7 owner КОНФУС; ek7.be ВНЕШ
static const int A_071546_KUSSV7 = 29542;
// 0071546(8) КУССВ7 owner КОНФУС; ek7.be ВНЕШ
static const int A_071603_TUSAB = 29571;
// 0071603(8) ТУSАБ owner КОНФУС; ek7.be ВНЕШ
static const int A_071664_SHSOST7 = 29620;
// 0071664(8) ШСОСТ7 owner КОНФУС; ek7.be ВНЕШ
static const int A_072077_KONFIL = 29759;
// 0072077(8) КОНФИЛ owner КАЧКА; ek7.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ek7.be ВНЕШ
static const int A_072133_E34E30 = 29787;
// 0072133(8) Е34Е30 owner КИТ; ek7.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; ek7.be ВНЕШ
static const int A_077503_UK = 32579; // 0077503(8) УК owner МОТТ; ek7.be ВНЕШ
static const int A_077505_BAT = 32581; // 0077505(8) БАТ owner МОТТ; ek7.be ВНЕШ
static const int A_077521_UOBSCH = 32593;
// 0077521(8) УОБЩ owner МОТТ; ek7.be ВНЕШ
static const int A_077522_NACHAD1 = 32594;
// 0077522(8) НАЧАД1 owner МОТТ; ek7.be ВНЕШ
static const int A_077523_KONAD1 = 32595;
// 0077523(8) КОНАД1 owner МОТТ; ek7.be ВНЕШ
static const int A_077532_SDVIG = 32602;
// 0077532(8) СДВИГ owner МОТТ; ek7.be ВНЕШ
static const int A_077535_D3 = 32605; // 0077535(8) Д3 owner МОТТ; ek7.be ВНЕШ
static const int A_077540_KHOD3 = 32608;
// 0077540(8) ХОД3 owner МОТТ; ek7.be ВНЕШ
static const int A_077545_GTMDL7 = 32613;
// 0077545(8) ГТМДЛ7 owner МОТТ; ek7.be ВНЕШ
static const int A_077546_SHMLK71 = 32614;
// 0077546(8) ШМЛК71 owner МОТТ; ek7.be ВНЕШ
static const long long W_0000 = 4960997311237;
// N_GEN 0090 ek7.lst:31 OBJECT 0110142236701405 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0001 = 9895619103054;
// N_GEN 0092 ek7.lst:33 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0002 = 2062524089106;
// N_GEN 0094 ek7.lst:35 OBJECT 0036007001001422 [TESTED] N2 R:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0003 = 2062624805734;
// N_GEN 0096 ek7.lst:37 OBJECT 0036007601151546 [TESTED] N2 R:
// +КОНФУС/КУССВ7=071546 +extra 50000
static const long long W_0004 = 762472860286;
// N_GEN 0098 ek7.lst:39 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0005 = 10939584479615;
// N_GEN 0100 ek7.lst:41 OBJECT 0237142203000577 [TESTED] N2 L:
// +КОНФУС/БАЗСВ7=071422 +extra 00000
static const long long W_0006 = 10995169787904;
// N_GEN 0107 ek7.lst:48 OBJECT 0240000314100000 [PROVED]
static const long long W_0007 = 2062456819712;
// N_GEN 0109 ek7.lst:50 OBJECT 0036006400310000 [PROVED]
static const long long W_0008 = 628994736141;
// N_GEN 0111 ek7.lst:52 OBJECT 0011116300400015 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0009 = 133054141956096;
// N_GEN 0113 ek7.lst:54 OBJECT 3620142467400000 [PROVED]
static const long long W_0010 = 240793037636417;
// N_GEN 0115 ek7.lst:56 OBJECT 6657777736201501 [PROVED]
static const long long W_0011 = 244091595718655;
// N_GEN 0117 ek7.lst:58 OBJECT 6740000066577777 [PROVED]
static const long long W_0012 = 133054813044736;
// N_GEN 0119 ek7.lst:60 OBJECT 3620147467400000 [PROVED]
static const long long W_0013 = 240793037636419;
// N_GEN 0121 ek7.lst:62 OBJECT 6657777736201503 [PROVED]
static const long long W_0014 = 244091595718655;
// N_GEN 0123 ek7.lst:64 OBJECT 6740000066577777 [PROVED]
static const long long W_0015 = 133055148589056;
// N_GEN 0125 ek7.lst:66 OBJECT 3620152067400000 [PROVED]
static const long long W_0016 = 240793037636440;
// N_GEN 0127 ek7.lst:68 OBJECT 6657777736201530 [PROVED]
static const long long W_0017 = 244091595718655;
// N_GEN 0129 ek7.lst:70 OBJECT 6740000066577777 [PROVED]
static const long long W_0018 = 133055534465024;
// N_GEN 0131 ek7.lst:72 OBJECT 3620154767400000 [PROVED]
static const long long W_0019 = 116548844651343;
// N_GEN 0133 ek7.lst:74 OBJECT 3240004437001517 [PROVED]
static const long long W_0020 = 10991945416704;
// N_GEN 0136 ek7.lst:77 OBJECT 0237750300100000 [TESTED] N2 L: +МОТТ/УК=077503
// +extra 00000
static const long long W_0021 = 135803561443140;
// N_GEN 0138 ek7.lst:81 OBJECT 3670147302377504 [TESTED] N2 R: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0022 = 549763908409;
// N_GEN 0140 ek7.lst:83 OBJECT 0010000036701471 [PROVED]
static const long long W_0023 = 9895619103054;
// N_GEN 0142 ek7.lst:85 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0024 = 2062523957261;
// N_GEN 0144 ek7.lst:87 OBJECT 0036007000400015 [PROVED]
static const long long W_0025 = 53326314070103;
// N_GEN 0147 ek7.lst:90 OBJECT 1410000000360127 [PROVED]
static const long long W_0026 = 623273705487;
// N_GEN 0149 ek7.lst:92 OBJECT 0011043600400017 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0027 = 274325029126144;
// N_GEN 0151 ek7.lst:94 OBJECT 7627750572400000 [TESTED] N2 L: +МОТТ/БАТ=077505
// +extra 00000
static const long long W_0028 = 2336697356099;
// N_GEN 0153 ek7.lst:96 OBJECT 0042001601007503 [TESTED] N2 R: +МОТТ/УК=077503
// +extra 00000
static const long long W_0029 = 757827112772;
// N_GEN 0155 ek7.lst:98 OBJECT 0013016201007504 [TESTED] N2 R: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0030 = 2336680968004;
// N_GEN 0157 ek7.lst:100 OBJECT 0042001502377504 [TESTED] N2 R: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0031 = 139279;
// N_GEN 0159 ek7.lst:102 OBJECT 0000000000420017 [PROVED]
static const long long W_0032 = 2062557511685;
// N_GEN 0161 ek7.lst:104 OBJECT 0036007200400005 [PROVED]
static const long long W_0033 = 231241123241997;
// N_GEN 0163 ek7.lst:106 OBJECT 6445000500420015 [PROVED]
static const long long W_0034 = 2062631883653;
// N_GEN 0165 ek7.lst:108 OBJECT 0036007634151605 [PROVED]
static const long long W_0035 = 762472860286;
// N_GEN 0167 ek7.lst:110 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0036 = 240241160552448;
// N_GEN 0169 ek7.lst:112 OBJECT 6647760102200000 [PROVED]
static const long long W_0037 = 97856548536447;
// N_GEN 0174 ek7.lst:118 OBJECT 2620000064100177 [PROVED]
static const long long W_0038 = 11012346486849;
// N_GEN 0176 ek7.lst:120 OBJECT 0240200300020101 [PROVED]
static const long long W_0039 = 10383097069695;
// N_GEN 0178 ek7.lst:122 OBJECT 0227060064000177 [TESTED] N2 L:
// +КОНФУС/ТПРЕР=070600 +extra 00000
static const long long W_0040 = 138630791171;
// N_GEN 0180 ek7.lst:124 OBJECT 0002010702400003 [PROVED]
static const long long W_0041 = 133054427267072;
// N_GEN 0182 ek7.lst:126 OBJECT 3620144567700000 [PROVED]
static const long long W_0042 = 10991962193920;
// N_GEN 0184 ek7.lst:128 OBJECT 0237750400100000 [TESTED] N2 L: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0043 = 2199258447706;
// N_GEN 0186 ek7.lst:130 OBJECT 0040001601137532 [TESTED] N2 R:
// +МОТТ/СДВИГ=077532 +extra 30000
static const long long W_0044 = 4463861070849;
// N_GEN 0188 ek7.lst:132 OBJECT 0100752266476001 [TESTED] N2 L:
// +МОТТ/НАЧАД1=077522 +extra 00000
static const long long W_0045 = 2336462798848;
// N_GEN 0191 ek7.lst:135 OBJECT 0042000002200000 [PROVED]
static const long long W_0046 = 256186222904319;
// N_GEN 0192 ek7.lst:137 OBJECT 7220000064001777 [PROVED]
static const long long W_0047 = 133054578262016;
// N_GEN 0194 ek7.lst:139 OBJECT 3620145667700000 [PROVED]
static const long long W_0048 = 552203190272;
// N_GEN 0197 ek7.lst:142 OBJECT 0010022170000000 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0049 = 562202411009;
// N_GEN 0199 ek7.lst:146 OBJECT 0010134570000001 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0050 = 240243257413458;
// N_GEN 0201 ek7.lst:148 OBJECT 6647777601107522 [TESTED] N2 R:
// +МОТТ/НАЧАД1=077522 +extra 00000
static const long long W_0051 = 233162263822338;
// N_GEN 0203 ek7.lst:150 OBJECT 6500752172200002 [TESTED] N2 L:
// +МОТТ/УОБЩ=077521 +extra 00000
static const long long W_0052 = 228698466074461;
// N_GEN 0205 ek7.lst:152 OBJECT 6400000265137535 [TESTED] N2 R: +МОТТ/Д3=077535
// +extra 30000
static const long long W_0053 = 233162329591648;
// N_GEN 0207 ek7.lst:154 OBJECT 6500752565107540 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +literal 00002 +extra 00000
static const long long W_0054 = 256186306789378;
// N_GEN 0209 ek7.lst:156 OBJECT 7220000564000002 [PROVED]
static const long long W_0055 = 233712079405875;
// N_GEN 0211 ek7.lst:158 OBJECT 6510752536201463 [TESTED] N2 L:
// +МОТТ/КОНАД1=077523 +literal 00002 +extra 00000
static const long long W_0056 = 245740849397760;
// N_GEN 0213 ek7.lst:160 OBJECT 6770000002200000 [PROVED]
static const long long W_0057 = 10991962193920;
// N_GEN 0214 ek7.lst:162 OBJECT 0237750400100000 [TESTED] N2 L: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0058 = 10991945383936;
// N_GEN 0216 ek7.lst:164 OBJECT 0237750300000000 [TESTED] N2 L: +МОТТ/УК=077503
// +extra 00000
static const long long W_0059 = 136343334748160;
// N_GEN 0218 ek7.lst:166 OBJECT 3700035002200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0060 = 11012347133764;
// N_GEN 0219 ek7.lst:168 OBJECT 0240200302377504 [TESTED] N2 R: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0061 = 549755936830;
// N_GEN 0221 ek7.lst:170 OBJECT 0010000000360076 [PROVED]
static const long long W_0062 = 894978263374;
// N_GEN 0223 ek7.lst:172 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0063 = 2336462864196;
// N_GEN 0225 ek7.lst:174 OBJECT 0042000002377504 [TESTED] N2 R: +МОТТ/УК=077503
// +literal 00001 +extra 00000
static const long long W_0064 = 589824;
// N_GEN 0227 ek7.lst:176 OBJECT 0000000002200000 [PROVED]
static const long long W_0065 = 2336462864195;
// N_GEN 0228 ek7.lst:178 OBJECT 0042000002377503 [TESTED] N2 R: +МОТТ/УК=077503
// +extra 00000
static const long long W_0066 = 8127291;
// N_GEN 0230 ek7.lst:180 OBJECT 0000000037001473 [PROVED]
static const long long W_0067 = 53326314070094;
// N_GEN 0238 ek7.lst:188 OBJECT 1410000000360116 [PROVED]
static const long long W_0068 = 2199107264592;
// N_GEN 0240 ek7.lst:190 OBJECT 0040000500360120 [PROVED]
static const long long W_0069 = 2062490402830;
// N_GEN 0242 ek7.lst:192 OBJECT 0036006600400016 [PROVED]
static const long long W_0070 = 116549213553487;
// N_GEN 0244 ek7.lst:194 OBJECT 3240007236201517 [PROVED]
static const long long W_0071 = 239693534994445;
// N_GEN 0246 ek7.lst:196 OBJECT 6640000000420015 [PROVED]
static const long long W_0072 = 9895619107791;
// N_GEN 0248 ek7.lst:198 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0073 = 240226128166912;
// N_GEN 0250 ek7.lst:200 OBJECT 6647600102200000 [PROVED]
static const long long W_0074 = 256186222937087;
// N_GEN 0251 ek7.lst:202 OBJECT 7220000064101777 [PROVED]
static const long long W_0075 = 10995122110464;
// N_GEN 0253 ek7.lst:204 OBJECT 0240000026200000 [PROVED]
static const long long W_0076 = 228715582324739;
// N_GEN 0255 ek7.lst:206 OBJECT 6400177702400003 [PROVED]
static const long long W_0077 = 133055048024064;
// N_GEN 0257 ek7.lst:208 OBJECT 3620151267700000 [PROVED]
static const long long W_0078 = 136353317191680;
// N_GEN 0259 ek7.lst:212 OBJECT 3700147302200000 [PROVED]
static const long long W_0079 = 136340549730304;
// N_GEN 0261 ek7.lst:215 OBJECT 3700010202200000 [TESTED] N2 L:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0080 = 53326313984111;
// N_GEN 0268 ek7.lst:223 OBJECT 1410000000110157 [PROVED]
static const long long W_0081 = 135804016951296;
// N_GEN 0270 ek7.lst:225 OBJECT 3670152614100000 [PROVED]
static const long long W_0082 = 628994871141;
// N_GEN 0272 ek7.lst:227 OBJECT 0011116301007545 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0083 = 240243039150080;
// N_GEN 0274 ek7.lst:229 OBJECT 6647776100420000 [PROVED]
static const long long W_0084 = 233162860462932;
// N_GEN 0276 ek7.lst:231 OBJECT 6500756536201524 [TESTED] N2 L:
// +МОТТ/ШМЛК71=077546 +literal 00017 +extra 00000
static const long long W_0085 = 245740849397760;
// N_GEN 0278 ek7.lst:233 OBJECT 6770000002200000 [PROVED]
static const long long W_0086 = 240240690339853;
// N_GEN 0279 ek7.lst:235 OBJECT 6647754500420015 [TESTED] N2 L:
// +МОТТ/ГТМДЛ7=077545 +extra 00000
static const long long W_0087 = 52776566260539;
// N_GEN 0281 ek7.lst:237 OBJECT 1400000037001473 [PROVED]
static const long long W_0088 = 53326313984153;
// N_GEN 0286 ek7.lst:242 OBJECT 1410000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0089 = 2199244546048;
// N_GEN 0288 ek7.lst:244 OBJECT 0040001514120000 [PROVED]
static const long long W_0090 = 2062826116160;
// N_GEN 0290 ek7.lst:246 OBJECT 0036011201112100 [TESTED] N2 R:
// +КАЧКА/КОНФИЛ=072077 +literal 00001 +extra 10000
static const long long W_0091 = 2199258173773;
// N_GEN 0292 ek7.lst:248 OBJECT 0040001600110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0092 = 2062581498756;
// N_GEN 0294 ek7.lst:250 OBJECT 0036007334001604 [PROVED]
static const long long W_0093 = 2336697212954;
// N_GEN 0296 ek7.lst:252 OBJECT 0042001600360032 [PROVED]
static const long long W_0094 = 5584991605636;
// N_GEN 0298 ek7.lst:254 OBJECT 0121213334151604 [TESTED] N2 L:
// +КИТ/Е34Е30=072133 +extra 10000
static const long long W_0095 = 123160411041198;
// N_GEN 0300 ek7.lst:256 OBJECT 3400160443166656 [TESTED] N2 R:
// +ХЛАМ/УПРИ1=066656 +extra 00000
static const long long W_0096 = 133055518474240;
// N_GEN 0302 ek7.lst:258 OBJECT 3620154672400000 [PROVED]
static const long long W_0097 = 552138309649;
// N_GEN 0304 ek7.lst:260 OBJECT 0010021600400021 [TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0098 = 2336697212968;
// N_GEN 0306 ek7.lst:262 OBJECT 0042001600360050 [PROVED]
static const long long W_0099 = 123145370076162;
// N_GEN 0308 ek7.lst:264 OBJECT 3400000402402002 [PROVED]
static const long long W_0100 = 229265354916867;
// N_GEN 0310 ek7.lst:266 OBJECT 6410200002402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0101 = 52776566260539;
// N_GEN 0312 ek7.lst:268 OBJECT 1400000037001473 [PROVED]
static const long long W_0102 = 569275843429;
// N_GEN 0315 ek7.lst:271 OBJECT 0010221337001545 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0103 = 53326314070104;
// N_GEN 0321 ek7.lst:279 OBJECT 1410000000360130 [PROVED]
static const long long W_0104 = 620522242061;
// N_GEN 0323 ek7.lst:281 OBJECT 0011017200400015 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0105 = 35735235462068;
// N_GEN 0325 ek7.lst:283 OBJECT 1010010201001664 [TESTED] N2 R:
// +КОНФУС/ШСОСТ7=071664 +extra 00000
static const long long W_0106 = 53326313984082;
// N_GEN 0327 ek7.lst:285 OBJECT 1410000000110122 [PROVED]
static const long long W_0107 = 53670585565224;
// N_GEN 0329 ek7.lst:287 OBJECT 1415005014000050 [PROVED]
static const long long W_0108 = 133056004227072;
// N_GEN 0331 ek7.lst:289 OBJECT 3620160367400000 [PROVED]
static const long long W_0109 = 4966119936066;
// N_GEN 0333 ek7.lst:291 OBJECT 0110210364110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0110 = 135255027188882;
// N_GEN 0335 ek7.lst:293 OBJECT 3660160366302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0111 = 274877922705435;
// N_GEN 0337 ek7.lst:295 OBJECT 7640000074100033 [TESTED] N2 R:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0112 = 2063010402426;
// N_GEN 0339 ek7.lst:297 OBJECT 0036012500110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0113 = 135804771926016;
// N_GEN 0341 ek7.lst:299 OBJECT 3670160314100000 [PROVED]
static const long long W_0114 = 2062758744186;
// N_GEN 0343 ek7.lst:301 OBJECT 0036010600110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0115 = 689249649537;
// N_GEN 0345 ek7.lst:303 OBJECT 0012017236601601 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0116 = 11012349657163;
// N_GEN 0347 ek7.lst:305 OBJECT 0240200314100113 [PROVED]
static const long long W_0117 = 229592882217035;
// N_GEN 0349 ek7.lst:307 OBJECT 6415010214000113 [PROVED]
static const long long W_0118 = 552369954882;
// N_GEN 0351 ek7.lst:309 OBJECT 0010023364120102 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0119 = 2600501999;
// N_GEN 0353 ek7.lst:311 OBJECT 0000023300101357 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0120 = 229592879071983;
// N_GEN 0355 ek7.lst:313 OBJECT 6415010200001357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0121 = 2336495886379;
// N_GEN 0357 ek7.lst:315 OBJECT 0042000200360053 [PROVED]
static const long long W_0122 = 264776612577307;
// N_GEN 0359 ek7.lst:317 OBJECT 7415003374000033 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0123 = 264433150498328;
// N_GEN 0362 ek7.lst:320 OBJECT 7410004400113030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 10000
static const long long W_0124 = 5310155587620;
// N_GEN 0364 ek7.lst:322 OBJECT 0115213574000044 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 50000
static const long long W_0125 = 229249281728627;
// N_GEN 0366 ek7.lst:324 OBJECT 6410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0126 = 637836199042;
// N_GEN 0368 ek7.lst:326 OBJECT 0011220200002202 [TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 10000
static const long long W_0127 = 275374042914831;
// N_GEN 0370 ek7.lst:328 OBJECT 7647160400420017 [TESTED] N2 L:
// +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
static const long long W_0128 = 136354021834752;
// N_GEN 0372 ek7.lst:330 OBJECT 3700154502200000 [PROVED]
static const long long W_0129 = 553309491266;
// N_GEN 0373 ek7.lst:332 OBJECT 0010032364150102 [TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0130 = 3548119931;
// N_GEN 0375 ek7.lst:334 OBJECT 0000032337001573 [TESTED] N2 L:
// +ДИСП70/ПАК=000323 +extra 00000
static const long long W_0131 = 2336470336357;
// N_GEN 0378 ek7.lst:337 OBJECT 0042000037001545 [PROVED]
static const long long W_0132 = 0;
// N_GEN ek7.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 7046561792;
// N_GEN 0381 ek7.lst:342 OBJECT 0000064400400000 [PROVED]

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
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D^")) return 0xbf;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "␤")) return 0x7c;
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
    // === SECTION: Э133 ===
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST ek7.lst:31 N_GEN 0090 КОМАНДА 00 010 0000 Э133 СЧ БАЗСВ7
// GENERATED/FROM-LST ek7.lst:32 N_GEN 0091 КОМАНДА 07 27 01405 11405 ПЕ Э133А
// GENERATED/N2 L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// COMMENT-SOURCE ek7.be:15 ** ПРИ "ХОЛОДНОМ СТАРТЕ" СИСТЕМЫ
// COMMENT-SOURCE ek7.be:16 ** НЕ ЗАГРУЖ.
// PROVENANCE lst-reloc TESTED  OBJECT 0110142236701405
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST ek7.lst:33 N_GEN 0092 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST ek7.lst:34 N_GEN 0093 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST ek7.lst:35 N_GEN 0094 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek7.lst:36 N_GEN 0095 КОМАНДА 00 000 0000  ЗП    БАЗСВ7
// GENERATED/N2 R: +КОНФУС/БАЗСВ7=071422 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007001001422
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST ek7.lst:37 N_GEN 0096 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek7.lst:38 N_GEN 0097 КОМАНДА 00 015 0000  ИЛИ   КУССВ7
// GENERATED/N2 R: +КОНФУС/КУССВ7=071546 +extra 50000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007601151546
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST ek7.lst:39 N_GEN 0098 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek7.lst:40 N_GEN 0099 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0004, f);
    // === SECTION: Э133А ===
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST ek7.lst:41 N_GEN 0100 КОМАНДА 00 23 0000 Э133А МОД БАЗСВ7
// GENERATED/FROM-LST ek7.lst:42 N_GEN 0101 КОМАНДА 00 30 0000 ПБ Э50133-СВЯЗЬ7
// !УХОД В СВЯЗЬ7
// GENERATED/N2 L: +КОНФУС/БАЗСВ7=071422 +extra 00000
// GENERATED/N2 R: +СВЯЗЬ7/Э50133=040577 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237142203000577
    emit_word(W_0005, f);
    // === SECTION: ИЗСВ7 ===
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST ek7.lst:48 N_GEN 0107 КОМАНДА 00 24 00003 ИЗСВ7 УИА ’3’
// !ВХОД ИЗ СВЯЗЬ7
// GENERATED/FROM-LST ek7.lst:49 N_GEN 0108 КОМАНДА 03 010 0000  СЧ    0(М3)
// COMMENT-SOURCE ek7.be:31 ** ПРОГРАММА ДЛЯ ТРАССИРОВКИ ОШИБОК
// COMMENT-SOURCE ek7.be:32 ** УДАЛ. НМД(НМЛ). ДКС К-71
// COMMENT-SOURCE ek7.be:33 (РАНЕЕ АВТОНОМНЫЙ МОДУЛЬ "ЭКО")
// PROVENANCE lst-code PROVED  OBJECT 0240000314100000
    // TEXT + _ 3 Р 0^ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST ek7.lst:50 N_GEN 0109 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST ek7.lst:51 N_GEN 0110 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006400310000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST ek7.lst:52 N_GEN 0111 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST ek7.lst:53 N_GEN 0112 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400015
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST ek7.lst:54 N_GEN 0113 КОМАНДА 07 22 01424 11424 МОДА ДАЙЛТ
// 0 - ДАЙ БУФЕР И ВКЛЮЧИ ТРАССИРОВКУ
// GENERATED/FROM-LST ek7.lst:55 N_GEN 0114 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620142467400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST ek7.lst:56 N_GEN 0115 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST ek7.lst:57 N_GEN 0116 КОМАНДА 07 22 01501 11501 МОДА СТОПТ
// 1- ПРИОСТАНОВИ ТРАССИРОВКУ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777736201501
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST ek7.lst:58 N_GEN 0117 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST ek7.lst:59 N_GEN 0118 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577777
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST ek7.lst:60 N_GEN 0119 КОМАНДА 07 22 01474 11474 МОДА ВОЗЛТ
// 2 - ВЕРНИ БУФЕР И ВЫКЛЮЧИ ТРАССИРОВКУ
// GENERATED/FROM-LST ek7.lst:61 N_GEN 0120 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620147467400000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST ek7.lst:62 N_GEN 0121 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST ek7.lst:63 N_GEN 0122 КОМАНДА 07 22 01503 11503 МОДА ЯМГЕ
// 3 - ПЕРЕПИСЬ ИЗ ФИЗ. ЛИСТА В МАТ. ЛИСТ.
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777736201503
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST ek7.lst:64 N_GEN 0123 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST ek7.lst:65 N_GEN 0124 КОМАНДА 15 25 77777 СЛИА -1(М15) 4 -
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577777
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST ek7.lst:66 N_GEN 0125 КОМАНДА 07 22 01520 11520 МОДА
// МАВМЛ7
// GENERATED/FROM-LST ek7.lst:67 N_GEN 0126 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620152067400000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST ek7.lst:68 N_GEN 0127 КОМАНДА 15 25 77777 СЛИА -1(М15) 5 -
// GENERATED/FROM-LST ek7.lst:69 N_GEN 0128 КОМАНДА 07 22 01530 11530 МОДА
// Э7ПРЦС
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777736201530
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST ek7.lst:70 N_GEN 0129 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST ek7.lst:71 N_GEN 0130 КОМАНДА 15 25 77777 СЛИА -1(М15) 6 -
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577777
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST ek7.lst:72 N_GEN 0131 КОМАНДА 07 22 01547 11547 МОДА
// КАНАЛ7
// GENERATED/FROM-LST ek7.lst:73 N_GEN 0132 КОМАНДА 15 34 00000  ПИО   0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620154767400000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST ek7.lst:74 N_GEN 0133 КОМАНДА 06 24 00044 УИА 36(М6)
// !ЗАПРЕЩ. ЭКСТРАКОД
// GENERATED/FROM-LST ek7.lst:75 N_GEN 0134 КОМАНДА 07 30 01517 11517 ПБ ЗАПЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240004437001517
    emit_word(W_0019, f);
    // === SECTION: ДАЙЛТ ===
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST ek7.lst:77 N_GEN 0136 КОМАНДА 00 23  0000  ДАЙЛТ  МОД   УК
// GENERATED/FROM-LST ek7.lst:78 N_GEN 0137 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +МОТТ/УК=077503 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750300100000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST ek7.lst:81 N_GEN 0138 КОМАНДА 07 27 01473 11473 ПЕ ВЫХЭК7
// GENERATED/FROM-LST ek7.lst:82 N_GEN 0139 КОМАНДА 00 23  0000  МОД   УК+1
// GENERATED/N2 R: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670147302377504
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST ek7.lst:83 N_GEN 0140 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek7.lst:84 N_GEN 0141 КОМАНДА 07 27 01471 11471 ПЕ ВКЛТ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000036701471
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST ek7.lst:85 N_GEN 0142 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST ek7.lst:86 N_GEN 0143 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_02, f);
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST ek7.lst:87 N_GEN 0144 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST ek7.lst:88 N_GEN 0145 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400015
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST ek7.lst:90 N_GEN 0147 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST ek7.lst:91 N_GEN 0148 КОМАНДА 00 036 0127  СДА   64+23
// COMMENT-SOURCE ek7.be:74 СМ 3700 000N 0000 0000, N - НОМЕР ВАРИАНТА
// PROVENANCE lst-code PROVED  OBJECT 1410000000360127
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST ek7.lst:92 N_GEN 0149 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST ek7.lst:93 N_GEN 0150 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600400017
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST ek7.lst:94 N_GEN 0151 КОМАНДА 17 22  0000  МОДА  БАТ(М17)
// GENERATED/FROM-LST ek7.lst:95 N_GEN 0152 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +МОТТ/БАТ=077505 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7627750572400000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST ek7.lst:96 N_GEN 0153 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek7.lst:97 N_GEN 0154 КОМАНДА 00 000 0000  ЗП    УК
// GENERATED/N2 R: +МОТТ/УК=077503 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001601007503
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST ek7.lst:98 N_GEN 0155 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ek7.lst:99 N_GEN 0156 КОМАНДА 00 000 0000  ЗП    УК+1
// GENERATED/N2 R: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016201007504
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST ek7.lst:100 N_GEN 0157 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST ek7.lst:101 N_GEN 0158 КОМАНДА 00 23  0000  МОД   УК+1
// GENERATED/N2 R: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001502377504
    emit_word(W_0030, f);
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST ek7.lst:102 N_GEN 0159 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST ek7.lst:103 N_GEN 0160 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420017
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST ek7.lst:104 N_GEN 0161 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST ek7.lst:105 N_GEN 0162 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007200400005
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST ek7.lst:106 N_GEN 0163 КОМАНДА 15 045 0005  СЛИ   М5(М15)
// GENERATED/FROM-LST ek7.lst:107 N_GEN 0164 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445000500420015
    // TEXT ⊃^ ∨ 5 2 А ,
    emit_text_word(TEXT_03, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST ek7.lst:108 N_GEN 0165 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST ek7.lst:109 N_GEN 0166 КОМАНДА 07 015 1605 11605 ИЛИ
// КУСВАР
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151605
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST ek7.lst:110 N_GEN 0167 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST ek7.lst:111 N_GEN 0168 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАГРУЗКА МОДУЛЯ "КОНВОЙ"
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST ek7.lst:112 N_GEN 0169 КОМАНДА 15 24 77601 УИА -127(М15)
// СЧЕТЧИК
// COMMENT-SOURCE ek7.be:99 ** ЗАГРУЗКА НУЖНО ВАРИАНТА
// COMMENT-SOURCE ek7.be:100 ** ПРОГРАММЫ "КОНВОЙ"
// PROVENANCE lst-code PROVED  OBJECT 6647760102200000
    emit_word(W_0036, f);
    // === SECTION: ВЫЗВАР ===
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST ek7.lst:118 N_GEN 0174 КОМАНДА 05 22 00000 ВЫЗВАР МОДА
// 0(М5)
// GENERATED/FROM-LST ek7.lst:119 N_GEN 0175 КОМАНДА 15 010 0177  СЧ    127(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064100177
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST ek7.lst:120 N_GEN 0176 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST ek7.lst:121 N_GEN 0177 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    // TEXT + 4 3 _ А G
    emit_text_word(TEXT_04, f);
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST ek7.lst:122 N_GEN 0178 КОМАНДА 00 22  0000  МОДА  ТПРЕР
// GENERATED/FROM-LST ek7.lst:123 N_GEN 0179 КОМАНДА 15 000 0177  ЗП    127(М15)
// GENERATED/N2 L: +КОНФУС/ТПРЕР=070600 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0227060064000177
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST ek7.lst:124 N_GEN 0180 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST ek7.lst:125 N_GEN 0181 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010702400003
    // TEXT _ А R + _ 3
    emit_text_word(TEXT_05, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST ek7.lst:126 N_GEN 0182 КОМАНДА 07 22 01445 11445 МОДА
// ВЫЗВАР
// GENERATED/FROM-LST ek7.lst:127 N_GEN 0183 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620144567700000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST ek7.lst:128 N_GEN 0184 КОМАНДА 00 23  0000  МОД   УК+1
// GENERATED/FROM-LST ek7.lst:129 N_GEN 0185 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750400100000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST ek7.lst:130 N_GEN 0186 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek7.lst:131 N_GEN 0187 КОМАНДА 00 013 0000  СЛЦ   СДВИГ
// GENERATED/N2 R: +МОТТ/СДВИГ=077532 +extra 30000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001601137532
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST ek7.lst:132 N_GEN 0188 КОМАНДА 00 000 0000  ЗП    НАЧАД1
// GENERATED/FROM-LST ek7.lst:134 N_GEN 0190 КОМАНДА 15 24 76001 УИА -1023(М15)
// GENERATED/N2 L: +МОТТ/НАЧАД1=077522 +extra 00000
// COMMENT-SOURCE ek7.be:117 РОСПИСЬ НУЛЯМИ
// PROVENANCE lst-reloc TESTED  OBJECT 0100752266476001
    emit_word(W_0044, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST ek7.lst:135 N_GEN 0191 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000002200000
    // TEXT 2 А _ 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: РОСП ===
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST ek7.lst:137 N_GEN 0192 КОМАНДА 16 22 00000 РОСП МОДА
// 0(М16)
// GENERATED/FROM-LST ek7.lst:138 N_GEN 0193 КОМАНДА 15 000 1777 ЗП 1023(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000064001777
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST ek7.lst:139 N_GEN 0194 КОМАНДА 07 22 01456 11456 МОДА РОСП
// GENERATED/FROM-LST ek7.lst:140 N_GEN 0195 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620145667700000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST ek7.lst:142 N_GEN 0197 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST ek7.lst:143 N_GEN 0198 КОМАНДА 16 000 0000  ЗП    0(М16)
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE ek7.be:124 РОСПИСЬ ЗАГОЛОВКА
// PROVENANCE lst-reloc TESTED  OBJECT 0010022170000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST ek7.lst:146 N_GEN 0199 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST ek7.lst:147 N_GEN 0200 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134570000001
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST ek7.lst:148 N_GEN 0201 КОМАНДА 15 24 77776  УИА   -2(М15)
// GENERATED/FROM-LST ek7.lst:149 N_GEN 0202 КОМАНДА 00 010 0000  СЧ    НАЧАД1
// GENERATED/N2 R: +МОТТ/НАЧАД1=077522 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647777601107522
    emit_word(W_0050, f);
    // === SECTION: АВСАД ===
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST ek7.lst:150 N_GEN 0203 КОМАНДА 15 000 0000 АВСАД ЗП
// УОБЩ(М15)
// GENERATED/FROM-LST ek7.lst:151 N_GEN 0204 КОМАНДА 16 22 00002  МОДА  2(М16)
// GENERATED/N2 L: +МОТТ/УОБЩ=077521 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500752172200002
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST ek7.lst:152 N_GEN 0205 КОМАНДА 15 000 0002  ЗП    2(М15)
// GENERATED/FROM-LST ek7.lst:153 N_GEN 0206 КОМАНДА 15 013 0000  СЛЦ   Д3(М15)
// GENERATED/N2 R: +МОТТ/Д3=077535 +extra 30000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400000265137535
    // TEXT ∨^ _ 2 ÷^ D^ Ъ
    emit_text_word(TEXT_07, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST ek7.lst:154 N_GEN 0207 КОМАНДА 15 000 0000 ЗП
// КОНАД1+2(М15)
// GENERATED/FROM-LST ek7.lst:155 N_GEN 0208 КОМАНДА 15 010 0000 СЧ ХОД3(М15)
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +literal 00002 +extra 00000
// GENERATED/N2 R: +МОТТ/ХОД3=077540 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500752565107540
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST ek7.lst:156 N_GEN 0209 КОМАНДА 16 22 00005  МОДА  5(М16)
// GENERATED/FROM-LST ek7.lst:157 N_GEN 0210 КОМАНДА 15 000 0002  ЗП    2(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000564000002
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST ek7.lst:158 N_GEN 0211 КОМАНДА 15 010 0000 СЧ
// КОНАД1+2(М15)
// GENERATED/FROM-LST ek7.lst:159 N_GEN 0212 КОМАНДА 07 22 01463 11463 МОДА
// АВСАД
// GENERATED/N2 L: +МОТТ/КОНАД1=077523 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6510752536201463
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST ek7.lst:160 N_GEN 0213 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    // TEXT ′^ 0^ _ 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ВКЛТ ===
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST ek7.lst:162 N_GEN 0214 КОМАНДА 00 23 0000 ВКЛТ МОД УК+1
// GENERATED/FROM-LST ek7.lst:163 N_GEN 0215 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750400100000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST ek7.lst:164 N_GEN 0216 КОМАНДА 00 23  0000  МОД   УК
// GENERATED/FROM-LST ek7.lst:165 N_GEN 0217 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/N2 L: +МОТТ/УК=077503 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0237750300000000
    emit_word(W_0058, f);
    // === SECTION: ВЫХЭК7 ===
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST ek7.lst:166 N_GEN 0218 КОМАНДА 07 30 0000 ВЫХЭК7 ПБ
// КОНЕЦ1-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ1=010350 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700035002200000
    emit_word(W_0059, f);
    // === SECTION: ВОЗЛТ ===
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST ek7.lst:168 N_GEN 0219 КОМАНДА 00 24 02003 ВОЗЛТ УИА
// ’2003’
// GENERATED/FROM-LST ek7.lst:169 N_GEN 0220 КОМАНДА 00 23  0000  МОД   УК+1
// GENERATED/N2 R: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200302377504
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST ek7.lst:170 N_GEN 0221 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek7.lst:171 N_GEN 0222 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000360076
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST ek7.lst:172 N_GEN 0223 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST ek7.lst:173 N_GEN 0224 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST ek7.lst:174 N_GEN 0225 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST ek7.lst:175 N_GEN 0226 КОМАНДА 00 23  0000  МОД   УК+1
// GENERATED/N2 R: +МОТТ/УК=077503 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000002377504
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST ek7.lst:176 N_GEN 0227 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000002200000
    // TEXT _ _ _ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: СТОПТ ===
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST ek7.lst:178 N_GEN 0228 КОМАНДА 00 042 0000  СТОПТ  СЧИ
// GENERATED/FROM-LST ek7.lst:179 N_GEN 0229 КОМАНДА 00 23  0000  МОД   УК
// GENERATED/N2 R: +МОТТ/УК=077503 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000002377503
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST ek7.lst:180 N_GEN 0230 КОМАНДА 00 000 0000  ЗП    0
// GENERATED/FROM-LST ek7.lst:181 N_GEN 0231 КОМАНДА 07 30 01473 11473 ПБ ВЫХЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000037001473
    // TEXT _ _ _ ␤ 3 Ь
    emit_text_word(TEXT_10, f);
    // === SECTION: ЯМГЕ ===
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST ek7.lst:188 N_GEN 0238 КОМАНДА 03 010 0000 ЯМГЕ СЧ 0(М3)
// GENERATED/FROM-LST ek7.lst:189 N_GEN 0239 КОМАНДА 00 036 0116  СДА   64+14
// COMMENT-SOURCE ek7.be:161 СМ: 3703 FINI 0000 0000 (МАСКА ДЛЯ Э50 '133')
// COMMENT-SOURCE ek7.be:162 FI(35:31) - ФИЗ. ЛИСТ
// COMMENT-SOURCE ek7.be:163 NI(29:25) - МАТ. ЛИСТ.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360116
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST ek7.lst:190 N_GEN 0240 КОМАНДА 00 040 0005 УИ М5 АНАЧ.
// МАТЕМАТИЧ.
// GENERATED/FROM-LST ek7.lst:191 N_GEN 0241 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500360120
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST ek7.lst:192 N_GEN 0242 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST ek7.lst:193 N_GEN 0243 КОМАНДА 00 040 0016 УИ М16 АНАЧ.
// ФИЗИЧ.
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400016
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST ek7.lst:194 N_GEN 0244 КОМАНДА 06 24 00072 УИА ’72’(М6)
// ЧЛИСТ
// GENERATED/FROM-LST ek7.lst:195 N_GEN 0245 КОМАНДА 07 22 01517 11517 МОДА
// ЗАПЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240007236201517
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST ek7.lst:196 N_GEN 0246 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST ek7.lst:197 N_GEN 0247 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST ek7.lst:198 N_GEN 0248 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST ek7.lst:199 N_GEN 0249 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_11, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST ek7.lst:200 N_GEN 0250 КОМАНДА 15 24 76001 УИА -1023(М15)
// МЕСТО НА ДИСКЕ РАЗМЕРОМ В ЗОНУ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647600102200000
    emit_word(W_0073, f);
    // === SECTION: ПЕРЕ ===
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST ek7.lst:202 N_GEN 0251 КОМАНДА 16 22 00000 ПЕРЕ МОДА
// 0(М16)
// GENERATED/FROM-LST ek7.lst:203 N_GEN 0252 КОМАНДА 15 010 1777 СЧ 1023(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000064101777
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST ek7.lst:204 N_GEN 0253 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST ek7.lst:205 N_GEN 0254 КОМАНДА 05 22 00000  МОДА  0(М5)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000026200000
    // TEXT + _ _ ― _ _
    emit_text_word(TEXT_12, f);
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST ek7.lst:206 N_GEN 0255 КОМАНДА 15 000 1777 ЗП 1023(М15)
// GENERATED/FROM-LST ek7.lst:207 N_GEN 0256 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400177702400003
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST ek7.lst:208 N_GEN 0257 КОМАНДА 07 22 01512 11512 МОДА ПЕРЕ
// GENERATED/FROM-LST ek7.lst:211 N_GEN 0258 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620151267700000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST ek7.lst:212 N_GEN 0259 КОМАНДА 07 30 01473 11473 ПБ ВЫХЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700147302200000
    // TEXT ␤ 3 Ь 9 _ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0079 @ 011517 ---
// GENERATED/FROM-LST ek7.lst:215 N_GEN 0261 КОМАНДА 07 30 0000 ЗАПЭК7 ПБ
// АВОС1-Э(М7) !ОШИБКА
// GENERATED/N2 L: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek7.be:191 ** НОВЫЕ ПРОЦЕДУРЫ, ОТСУТСТВ.
// COMMENT-SOURCE ek7.be:192 ** В ТЕКСТЕ "ЭКО" ОТ 1984 Г.
// COMMENT-SOURCE ek7.be:194 ** БЛОК АВМЛ
// PROVENANCE lst-reloc TESTED  OBJECT 3700010202200000
    // TEXT ␤ _ I 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: МАВМЛ7 ===
    // --- WORD 0080 @ 011520 ---
// GENERATED/FROM-LST ek7.lst:223 N_GEN 0268 КОМАНДА 03 010 0000 МАВМЛ7 СЧ 0(М3)
// GENERATED/FROM-LST ek7.lst:224 N_GEN 0269 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110157
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011521 ---
// GENERATED/FROM-LST ek7.lst:225 N_GEN 0270 КОМАНДА 07 27 01526 11526 ПЕ АВМЛ7Б
// GENERATED/FROM-LST ek7.lst:226 N_GEN 0271 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670152614100000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011522 ---
// GENERATED/FROM-LST ek7.lst:227 N_GEN 0272 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST ek7.lst:228 N_GEN 0273 КОМАНДА 00 000 0000  ЗП    ГТМДЛ7
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +МОТТ/ГТМДЛ7=077545 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116301007545
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011523 ---
// GENERATED/FROM-LST ek7.lst:229 N_GEN 0274 КОМАНДА 15 24 77761  УИА   -15(М15)
// GENERATED/FROM-LST ek7.lst:230 N_GEN 0275 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647776100420000
    emit_word(W_0083, f);
    // === SECTION: АВМЛ7А ===
    // --- WORD 0084 @ 011524 ---
// GENERATED/FROM-LST ek7.lst:231 N_GEN 0276 КОМАНДА 15 000 0000 АВМЛ7А ЗП
// ШМЛК71+15(М15)
// GENERATED/FROM-LST ek7.lst:232 N_GEN 0277 КОМАНДА 07 22 01524 11524 МОДА
// АВМЛ7А
// GENERATED/N2 L: +МОТТ/ШМЛК71=077546 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6500756536201524
    emit_word(W_0084, f);
    // --- WORD 0085 @ 011525 ---
// GENERATED/FROM-LST ek7.lst:233 N_GEN 0278 КОМАНДА 15 37 00000  ЦИКЛ  0(М15)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    // TEXT ′^ 0^ _ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: АВМЛ7Б ===
    // --- WORD 0086 @ 011526 ---
// GENERATED/FROM-LST ek7.lst:235 N_GEN 0279 КОМАНДА 15 24 0000 АВМЛ7Б УИА
// ГТМДЛ7(М15)
// GENERATED/FROM-LST ek7.lst:236 N_GEN 0280 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +МОТТ/ГТМДЛ7=077545 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6647754500420015
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011527 ---
// GENERATED/FROM-LST ek7.lst:237 N_GEN 0281 КОМАНДА 03 000 0000  ЗП    0(М3)
// GENERATED/FROM-LST ek7.lst:238 N_GEN 0282 КОМАНДА 07 30 01473 11473 ПБ ВЫХЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000037001473
    emit_word(W_0087, f);
    // === SECTION: Э7ПРЦС ===
    // --- WORD 0088 @ 011530 ---
// GENERATED/FROM-LST ek7.lst:242 N_GEN 0286 КОМАНДА 03 010 0000 Э7ПРЦС СЧ 0(М3)
// GENERATED/FROM-LST ek7.lst:243 N_GEN 0287 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE ek7.be:212 ** БЛОК "КАЧКА"
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110231
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011531 ---
// GENERATED/FROM-LST ek7.lst:244 N_GEN 0288 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST ek7.lst:245 N_GEN 0289 КОМАНДА 03 012 0000  НТЖ   0(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001514120000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011532 ---
// GENERATED/FROM-LST ek7.lst:246 N_GEN 0290 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST ek7.lst:247 N_GEN 0291 КОМАНДА 00 011 0000  И     КОНФИЛ+1
// GENERATED/N2 R: +КАЧКА/КОНФИЛ=072077 +literal 00001 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011201112100
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011533 ---
// GENERATED/FROM-LST ek7.lst:248 N_GEN 0292 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST ek7.lst:249 N_GEN 0293 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001600110515
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011534 ---
// GENERATED/FROM-LST ek7.lst:250 N_GEN 0294 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST ek7.lst:251 N_GEN 0295 КОМАНДА 07 000 1604 11604 ЗП РЯЭ7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007334001604
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011535 ---
// GENERATED/FROM-LST ek7.lst:252 N_GEN 0296 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek7.lst:253 N_GEN 0297 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360032
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011536 ---
// GENERATED/FROM-LST ek7.lst:254 N_GEN 0298 КОМАНДА 00 021 0000  РЗБ   Е34Е30
// GENERATED/FROM-LST ek7.lst:255 N_GEN 0299 КОМАНДА 07 015 1604 11604 ИЛИ РЯЭ7
// GENERATED/N2 L: +КИТ/Е34Е30=072133 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0121213334151604
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011537 ---
// GENERATED/FROM-LST ek7.lst:256 N_GEN 0300 КОМАНДА 07 000 1604 11604 ЗП РЯЭ7
// GENERATED/FROM-LST ek7.lst:257 N_GEN 0301 КОМАНДА 10 31 0000 ПВ УПРИ1(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ1=066656 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400160443166656
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011540 ---
// GENERATED/FROM-LST ek7.lst:258 N_GEN 0302 КОМАНДА 07 22 01546 11546 МОДА
// ВЫЭК7Б
// GENERATED/FROM-LST ek7.lst:259 N_GEN 0303 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620154672400000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011541 ---
// GENERATED/FROM-LST ek7.lst:260 N_GEN 0304 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/FROM-LST ek7.lst:261 N_GEN 0305 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/N2 L: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010021600400021
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011542 ---
// GENERATED/FROM-LST ek7.lst:262 N_GEN 0306 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST ek7.lst:263 N_GEN 0307 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360050
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011543 ---
// GENERATED/FROM-LST ek7.lst:264 N_GEN 0308 КОМАНДА 07 000 0004  ЗП    4(М7)
// GENERATED/FROM-LST ek7.lst:265 N_GEN 0309 КОМАНДА 00 24 02002  УИА   ’2002’
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400000402402002
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011544 ---
// GENERATED/FROM-LST ek7.lst:266 N_GEN 0310 КОМАНДА 15 010 0000  СЧ    ТОП(М15)
// GENERATED/FROM-LST ek7.lst:267 N_GEN 0311 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410200002402003
    emit_word(W_0100, f);
    // === SECTION: ВЫЭК7А ===
    // --- WORD 0101 @ 011545 ---
// GENERATED/FROM-LST ek7.lst:268 N_GEN 0312 КОМАНДА 03 000 0000 ВЫЭК7А ЗП 0(М3)
// GENERATED/FROM-LST ek7.lst:269 N_GEN 0313 КОМАНДА 07 30 01473 11473 ПБ ВЫХЭК7
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000037001473
    emit_word(W_0101, f);
    // === SECTION: ВЫЭК7Б ===
    // --- WORD 0102 @ 011546 ---
// GENERATED/FROM-LST ek7.lst:271 N_GEN 0315 КОМАНДА 00 010 0000 ВЫЭК7Б СЧ СМ
// GENERATED/FROM-LST ek7.lst:272 N_GEN 0316 КОМАНДА 07 30 01545 11545 ПБ ВЫЭК7А
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221337001545
    emit_word(W_0102, f);
    // === SECTION: КАНАЛ7 ===
    // --- WORD 0103 @ 011547 ---
// GENERATED/FROM-LST ek7.lst:279 N_GEN 0321 КОМАНДА 03 010 0000 КАНАЛ7 СЧ 0(М3)
// GENERATED/FROM-LST ek7.lst:280 N_GEN 0322 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE ek7.be:246 ** БЛОК "КАНАЛ"
// COMMENT-SOURCE ek7.be:247 ДЛЯ РАБОТЫ С МОДИФИЦИР.
// COMMENT-SOURCE ek7.be:248 ПРОЦЕДУРАМИ РАБОТЫ С ПРИКАЗАМИ ПОЛЬЗ.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360130
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011550 ---
// GENERATED/FROM-LST ek7.lst:281 N_GEN 0323 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek7.lst:282 N_GEN 0324 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400015
    emit_word(W_0104, f);
    // --- WORD 0105 @ 011551 ---
// GENERATED/FROM-LST ek7.lst:283 N_GEN 0325 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST ek7.lst:284 N_GEN 0326 КОМАНДА 00 000 0000  ЗП    ШСОСТ7
// GENERATED/N2 R: +КОНФУС/ШСОСТ7=071664 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010010201001664
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011552 ---
// GENERATED/FROM-LST ek7.lst:285 N_GEN 0327 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST ek7.lst:286 N_GEN 0328 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110122
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011553 ---
// GENERATED/FROM-LST ek7.lst:287 N_GEN 0329 КОМАНДА 03 015 0050  ИЛИ   ’50’(М3)
// GENERATED/FROM-LST ek7.lst:288 N_GEN 0330 КОМАНДА 03 000 0050  ЗП    ’50’(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415005014000050
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011554 ---
// GENERATED/FROM-LST ek7.lst:289 N_GEN 0331 КОМАНДА 07 22 01603 11603 МОДА
// ВЫЭК7В
// GENERATED/FROM-LST ek7.lst:290 N_GEN 0332 КОМАНДА 15 34 00000 ПИО 0(М15) !СМ.
// КАНАЛ.А101А
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620160367400000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 011555 ---
// GENERATED/FROM-LST ek7.lst:291 N_GEN 0333 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST ek7.lst:292 N_GEN 0334 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210364110102
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011556 ---
// GENERATED/FROM-LST ek7.lst:293 N_GEN 0335 КОМАНДА 07 26 01603 11603 ПО ВЫЭК7В
// GENERATED/FROM-LST ek7.lst:294 N_GEN 0336 КОМАНДА 15 23 0000 МОД НЗАД(М15)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660160366302222
    emit_word(W_0110, f);
    // --- WORD 0111 @ 011557 ---
// GENERATED/FROM-LST ek7.lst:295 N_GEN 0337 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST ek7.lst:296 N_GEN 0338 КОМАНДА 17 010 0000  СЧ    И(М17)
// GENERATED/N2 R: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640000074100033
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011560 ---
// GENERATED/FROM-LST ek7.lst:297 N_GEN 0339 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST ek7.lst:298 N_GEN 0340 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012500110172
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011561 ---
// GENERATED/FROM-LST ek7.lst:299 N_GEN 0341 КОМАНДА 07 27 01603 11603 ПЕ ВЫЭК7В
// GENERATED/FROM-LST ek7.lst:300 N_GEN 0342 КОМАНДА 03 010 0000  СЧ    0(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670160314100000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011562 ---
// GENERATED/FROM-LST ek7.lst:301 N_GEN 0343 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST ek7.lst:302 N_GEN 0344 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010600110172
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011563 ---
// GENERATED/FROM-LST ek7.lst:303 N_GEN 0345 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST ek7.lst:304 N_GEN 0346 КОМАНДА 07 26 01601 11601 ПО А136К7
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012017236601601
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011564 ---
// GENERATED/FROM-LST ek7.lst:305 N_GEN 0347 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST ek7.lst:306 N_GEN 0348 КОМАНДА 03 010 0113  СЧ    Е40(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100113
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011565 ---
// GENERATED/FROM-LST ek7.lst:307 N_GEN 0349 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST ek7.lst:308 N_GEN 0350 КОМАНДА 03 000 0113  ЗП    Е40(М3)
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415010214000113
    emit_word(W_0117, f);
    // --- WORD 0118 @ 011566 ---
// GENERATED/FROM-LST ek7.lst:309 N_GEN 0351 КОМАНДА 00 010 0000 СЧ ШКОК !СМ.
// КАНАЛ.А136
// GENERATED/FROM-LST ek7.lst:310 N_GEN 0352 КОМАНДА 15 012 0102 НТЖ Е48-1(М15)
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023364120102
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011567 ---
// GENERATED/FROM-LST ek7.lst:311 N_GEN 0353 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST ek7.lst:312 N_GEN 0354 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023300101357
    emit_word(W_0119, f);
    // --- WORD 0120 @ 011570 ---
// GENERATED/FROM-LST ek7.lst:313 N_GEN 0355 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST ek7.lst:314 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415010200001357
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011571 ---
// GENERATED/FROM-LST ek7.lst:315 N_GEN 0357 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST ek7.lst:316 N_GEN 0358 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360053
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011572 ---
// GENERATED/FROM-LST ek7.lst:317 N_GEN 0359 КОМАНДА 17 015 0000  ИЛИ   И(М17)
// GENERATED/FROM-LST ek7.lst:318 N_GEN 0360 КОМАНДА 17 000 0000  ЗП    И(М17)
// GENERATED/N2 L: +ДИСП70/И=000033 +extra 50000
// GENERATED/N2 R: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7415003374000033
    emit_word(W_0122, f);
    // === SECTION: А115К7 ===
    // --- WORD 0123 @ 011573 ---
// GENERATED/FROM-LST ek7.lst:320 N_GEN 0362 КОМАНДА 17 010 0044 А115К7 СЧ
// 36(М17)
// GENERATED/FROM-LST ek7.lst:321 N_GEN 0363 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// COMMENT-SOURCE ek7.be:289 ЗАВЕРШЕНИЕ РАБ.
// PROVENANCE lst-reloc TESTED  OBJECT 7410004400113030
    emit_word(W_0123, f);
    // --- WORD 0124 @ 011574 ---
// GENERATED/FROM-LST ek7.lst:322 N_GEN 0364 КОМАНДА 00 015 0000  ИЛИ   Е48П42
// GENERATED/FROM-LST ek7.lst:323 N_GEN 0365 КОМАНДА 17 000 0044  ЗП    36(М17)
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 50000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115213574000044
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011575 ---
// GENERATED/FROM-LST ek7.lst:324 N_GEN 0366 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST ek7.lst:325 N_GEN 0367 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410010200120163
    emit_word(W_0125, f);
    // --- WORD 0126 @ 011576 ---
// GENERATED/FROM-LST ek7.lst:326 N_GEN 0368 КОМАНДА 00 011 0000  И     МШГП
// GENERATED/FROM-LST ek7.lst:327 N_GEN 0369 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/N2 L: +ДИСП70/МШГП=002202 +extra 10000
// GENERATED/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011220200002202
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011577 ---
// GENERATED/FROM-LST ek7.lst:328 N_GEN 0370 КОМАНДА 17 24 0000 УИА ТУSАБ+1(М17)
// GENERATED/FROM-LST ek7.lst:329 N_GEN 0371 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +КОНФУС/ТУSАБ=071603 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7647160400420017
    emit_word(W_0127, f);
    // --- WORD 0128 @ 011600 ---
// GENERATED/FROM-LST ek7.lst:330 N_GEN 0372 КОМАНДА 07 30 01545 11545 ПБ ВЫЭК7А
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700154502200000
    emit_word(W_0128, f);
    // === SECTION: А136К7 ===
    // --- WORD 0129 @ 011601 ---
// GENERATED/FROM-LST ek7.lst:332 N_GEN 0373 КОМАНДА 00 010 0000 А136К7 СЧ ПАК
// !ЗП. ТАКЖЕ В КАНАЛ.А136
// GENERATED/FROM-LST ek7.lst:333 N_GEN 0374 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010032364150102
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011602 ---
// GENERATED/FROM-LST ek7.lst:334 N_GEN 0375 КОМАНДА 00 000 0000  ЗП    ПАК
// GENERATED/FROM-LST ek7.lst:335 N_GEN 0376 КОМАНДА 07 30 01573 11573 ПБ А115К7
// GENERATED/N2 L: +ДИСП70/ПАК=000323 +extra 00000
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000032337001573
    emit_word(W_0130, f);
    // === SECTION: ВЫЭК7В ===
    // --- WORD 0131 @ 011603 ---
// GENERATED/FROM-LST ek7.lst:337 N_GEN 0378 КОМАНДА 00 042 0000  ВЫЭК7В СЧИ
// GENERATED/FROM-LST ek7.lst:338 N_GEN 0379 КОМАНДА 07 30 01545 11545 ПБ ВЫЭК7А
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000037001545
    emit_word(W_0131, f);
    // === SECTION: РЯЭ7 ===
    // --- WORD 0132 @ 011604 ---
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // === SECTION: КУСВАР ===
    // --- WORD 0133 @ 011605 ---
// GENERATED/FROM-LST ek7.lst:342 N_GEN 0381 КОМАНДА 0000064400 400000 КУСВАР
// КОНД М24В’644’М17В’1’ АВТОНОМНЫЙ КОНВОЙ
// GENERATED/FROM-LST: no ek7.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000064400400000
    emit_word(W_0133, f);
    fclose(f);
    return 0;
}
