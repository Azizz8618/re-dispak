// gens2_readable.c - human-editable C mirror of gens2_readable.nano.
// Same block order; every function has a shadow in the NanoLang source.
// === BLOCK: PROVENANCE (immutable header; re-freeze SHA before edits) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gens2.lst
// SHA256 LST : d7805c79a5ab29a6e48569edb67bdad969091fcdfefe54e2db7f29c05a99a58c
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/gens2.be
// SHA256 BE  : be4c6ffcf6c8ab3fa0d3653b150f02f3d2675bd97867ce84c59dc6056ee43900
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gens2.be.tab
// SHA256 TAB : afe3c0ab8475b185309b6d4e88eafd2b9e2126a4922bce8fcf52c0a83b31be4c
// SOURCE RVS : /home/azizz/Yandex.Disk/re-dispak/rvs.src
// SHA256 RVS : 1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1
// SOURCE ZONE CACHE : /home/azizz/Yandex.Disk/re-dispak/G0471-L1
//  SHA256 ZONE CACHE:
// d1098a25c4a40901548cc94020661935e5e156ec4b9f0a0f59562ea8a0a8c027
//  SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens2.etalon.bin
//  SHA256 ETALON:
// 5648b74992689397c391baace5e87f5c32dc31425de836d6432a8db4f61f65df
//  SOURCE REFERENCE :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens2.from_nano.bin
//  SHA256 REFERENCE:
// 5648b74992689397c391baace5e87f5c32dc31425de836d6432a8db4f61f65df
// ДЛИНА ПРОГ=01032 (538 object words, 3228 bytes), ЗОНА 0471, base 0060000(8).
// Word = 48 bits = 6 bytes, most significant byte first; int64 packing /256.
// Editing ONE TEXT_* or W_XXXX entry changes EXACTLY ONE output word.
// COMMENT PROVENANCE: verbatim БЕМШ inline comments from the .be.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, GOST text words).
// Source: gens2.be / gens2.lst (П’…’ literals, ВНЕШ, *МЕТ*), W3R1 N2 map.
// Invariant: only strings here; each TEXT_* has exactly six tokens.
// Allowed tokens: GOST glyph; trailing ^ sets bit 7; @ is zero.
// ~ is the GOST space (0x0f); xHH is a raw byte with no glyph.
// COMMENT PROVENANCE: verbatim .be inline comments
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/"
    "readable-boot1/gens2.readable.c.bin";
//  SYM_SHKRZST owner СОСТАВ; sostav.be.tab:178; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHKRZST = "ШКРЗСТ";
//  SYM_YABKZPA owner ДИСП70; disp70.be.tab:897; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_YABKZPA = "ЯБКЗПА";
//  SYM_KLYUCHST owner СОСТАВ; sostav.be.tab:109; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_KLYUCHST = "КЛЮЧСТ";
// SYM_GODST owner СОСТАВ; sostav.be.tab:8; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GODST = "ГОДСТ";
// SYM_SHZNMB owner ДИСП70; boek1.be.tab:374; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHZNMB = "ШЗНМБ";
// SYM_MCHPZ owner ДИСП70; disp70.be.tab:425; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MCHPZ = "МЧПЗ";
// SYM_CHPZ owner ДИСП70; disp70.be.tab:760; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_CHPZ = "ЧПЗ";
// SYM_SHIFRM owner ДИСП70; disp70.be.tab:787; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHIFRM = "ШИФРМ";
// SYM_ZONY owner ДИСП70; disp70.be.tab:275; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ZONY = "ЗОНЫ";
// SYM_VSEED owner ДИСП70; disp70.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VSEED = "ВСЕЕД";
// SYM_P3777 owner ДИСП70; disp70.be.tab:511; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P3777 = "П3777";
// SYM_P77 owner ДИСП70; disp70.be.tab:525; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P77 = "П77";
// SYM_GOD owner ДИСП70; disp70.be.tab:82; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GOD = "ГОД";
// SYM_E48P37 owner ДИСП70; disp70.be.tab:197; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P37 = "Е48П37";
// SYM_E36P25 owner ДИСП70; disp70.be.tab:162; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E36P25 = "Е36П25";
// SYM_P7777 owner ДИСП70; disp70.be.tab:523; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P7777 = "П7777";
// SYM_NAPRMG owner ДИСП70; disp70.be.tab:430; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NAPRMG = "НАПРМГ";
// SYM_P17 owner ДИСП70; disp70.be.tab:502; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P17 = "П17";
// SYM_SHKSVN owner ДИСП70; disp70.be.tab:839; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKSVN = "ШКСВН";
// SYM_E44E43 owner ДИСП70; disp70.be.tab:178; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E44E43 = "Е44Е43";
// SYM_P3 owner ДИСП70; disp70.be.tab:514; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P3 = "П3";
// SYM_P37 owner ДИСП70; disp70.be.tab:513; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P37 = "П37";
// SYM_P777 owner ДИСП70; disp70.be.tab:524; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P777 = "П777";
// SYM_SCHETCH owner СОСТАВ; prik5.be.tab:130; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SCHETCH = "СЧЕТЧ";
// SYM_NOMML owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML = "НОММЛ";
// SYM_NOMML1 owner ДИСП70; disp70.be.tab:453; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML1 = "НОММЛ1";
// SYM_NOMML3 owner ДИСП70; disp70.be.tab:455; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML3 = "НОММЛ3";
//  SYM_SHZNMBO owner ДИСП70; disp70.be.tab:781; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHZNMBO = "ШЗНМБО";
// SYM_TOB owner ДИСП70; disp70.be.tab:711; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TOB = "ТОБ";
// SYM_P7 owner ДИСП70; bonbot.be.tab:231; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P7 = "П7";
// SYM_OG owner РОБОТ; ek2.be.tab:93; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OG = "ОГ";
// SYM_PREDEL owner ДИСП70; disp70.be.tab:545; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PREDEL = "ПРЕДЕЛ";
// SYM_TUSP owner ДИСП70; disp70.be.tab:729; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TUSP = "ТУСП";
//  SYM_YACHRZHPL owner ДИСП70; disp70.be.tab:921; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_YACHRZHPL = "ЯЧРЖПЛ";
// SYM_E48P25 owner ДИСП70; disp70.be.tab:196; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P25 = "Е48П25";
// SYM_SMSHG owner ДИСП70; disp70.be.tab:622; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SMSHG = "СМШГ";
// SYM_MD29M owner ДИСП70; disp70.be.tab:403; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MD29M = "МД29М";
// SYM_KSO owner ДИСП70; disp70.be.tab:347; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KSO = "КСО";
// SYM_GRANB owner ДИСП70; disp70.be.tab:84; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GRANB = "ГРАНЬБ";
// SYM_TV40 owner ДИСП70; disp70.be.tab:694; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TV40 = "ТВ40";
// SYM_TBUF owner ДИСП70; disp70.be.tab:676; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TBUF = "ТБУФ";
// SYM_FIZOBM owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIZOBM = "ФИЗОБМ";
// SYM_FIZZP owner ВЗУ; vzu.be.tab:312; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIZZP = "ФИЗЗП";
// SYM_ATSP owner ГЕНС; gens.be.tab:7; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ATSP = "АЦП";
// SYM_ISKAT owner ГЕНС; gens.be.tab:137; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ISKAT = "ИСКАТ";
// SYM_PRRO owner ГЕНС; gens.be.tab:324; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PRRO = "ПРРО";
// SYM_R3 owner ГЕНС; avmd.be.tab:263; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R3 = "Р3";
// SYM_SHK1 owner ГЕНС; gens.be.tab:401; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHK1 = "ШК1";
// SYM_SHK owner ГЕНС; gens.be.tab:402; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHK = "ШК";
// SYM_KUS owner ГЕНС; benson.be.tab:59; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUS = "КУС";
// SYM_KUST owner ГЕНС; esml.be.tab:109; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUST = "КУСТ";
// SYM_KUS1 owner ГЕНС; e60.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUS1 = "КУС1";
// SYM_KATR owner ГЕНС; gens.be.tab:149; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KATR = "КАТР";
// SYM_KUSP owner ГЕНС; gens.be.tab:198; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSP = "КУСП";
// SYM_OUPR owner ГЕНС; gens.be.tab:280; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OUPR = "ОУПР";
// SYM_KUSPA owner ГЕНС; gens.be.tab:199; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSPA = "КУСПА";
// SYM_P1777 owner ГЕНС; disp70.be.tab:500; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P1777 = "П1777";
// SYM_NML owner ГЕНС; gens.be.tab:414; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NML = "NМЛ";
// SYM_DLT owner ГЕНС; gens.be.tab:36; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DLT = "ДЛТ";
// SYM_NOMRD owner ГЕНС; gens.be.tab:256; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMRD = "НОМРД";
// SYM_E48P17 owner КАЧКА; gens.be.tab:93; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P17 = "Е48П17";
// SYM_SHKRZ owner КАЧКА; kachka.be.tab:22; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKRZ = "ШКРЗ";
// SYM_RABMD owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RABMD = "РАБМД";
// SYM_E16P1 owner ДИСКИ; benson.be.tab:17; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E16P1 = "Е16П1";
// SYM_ENQ owner ДИСКИ; arfa.be.tab:57; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ENQ = "ЕNQ";
// SYM_DEQ owner ДИСКИ; arfa.be.tab:173; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DEQ = "DЕQ";
//  N_GEN 0679 gens2.lst:676 КОМАНДА 0042344014 422460 ЗАТЕРТ КОНД П’2ЗАТЕР’
// OBJECT 0042344014422460 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none) ALLOWED CHAR "2"=0x02 "З"=0x27 "А"=0x20 "Т"=0x32
// "Е"=0x25 "Р"=0x30
static const char *TEXT_0283 = "2 З А Т Е Р";
//  N_GEN 0680 gens2.lst:677 КОМАНДА 0362504014 400021 КОНД П’ КАТ0↑’ OBJECT
// 0362504014400021 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "~"=0x0f "К"=0x2a "А"=0x20 "Т"=0x32 "@"=0x00
// "↑"=0x11
static const char *TEXT_0284 = "~ К А Т @ ↑";
//  N_GEN 0942 gens2.lst:962 КОМАНДА 1423105212 636467 КЛЮЧ КОНД П’СТКЛЮЧ’ ,
// КЛЮЧ ДЛЯ ЗОНЫ СТАТИСТИКИ OBJECT 1423105212636467 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) ALLOWED CHAR "С"=0x31
// "Т"=0x32 "К"=0x2a "Л"=0x2b "Ю"=0x3d "Ч"=0x37
static const char *TEXT_0393 = "С Т К Л Ю Ч";
//  N_GEN 0944 gens2.lst:964 КОМАНДА 0100000003 400000 ТД КОНД П’400.00’ OBJECT
// 0100000003400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "4"=0x04 "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00
// "@"=0x00
static const char *TEXT_0395 = "4 @ @ . @ @";
//  N_GEN 0949 gens2.lst:969 КОМАНДА 0340440003 607417 КОНД П’.90 ’ OBJECT
// 0340440003607417 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "."=0x0e "9"=0x09 "@"=0x00 "~"=0x0f "~"=0x0f
// "~"=0x0f
static const char *TEXT_0396 = ". 9 @ ~ ~ ~";
//  N_GEN 0951 gens2.lst:971 КОМАНДА 0000001600 000016 КОНД П’00.00.’ OBJECT
// 0000001600000016 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00 "@"=0x00
// "."=0x0e
static const char *TEXT_0397 = "@ @ . @ @ .";
//  N_GEN 0952 gens2.lst:972 КОМАНДА 0000002103 607417 КОНД П’000 ’М24В’21’ ,
// ПОСЛЕДНЕЕ СЛОВО ШАБЛОНА OBJECT 0000002103607417 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) ALLOWED CHAR "@"=0x00
// "@"=0x00 "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f
static const char *TEXT_0398 = "@ @ ↑ ~ ~ ~";
//  N_GEN 1097 gens2.lst:1124 КОМАНДА 0100746011 230437 ТЕК3 КОНД П’4 РЕС:’
// OBJECT 0100746011230437 [PROVED lst-data] COMMENT SOURCE gens2.be:1025
// ALLOWED SYMBOL (none) ALLOWED CHAR "4"=0x04 "~"=0x0f "Р"=0x30 "Е"=0x25
// "С"=0x31 ":"=0x1f
static const char *TEXT_0511 = "4 ~ Р Е С :";
//  N_GEN 1098 gens2.lst:1125 КОМАНДА 0360740000 000000 КОНД П’ 0000’ OBJECT
// 0360740000000000 [PROVED lst-data] COMMENT SOURCE gens2.be:1026 ALLOWED
// SYMBOL (none) ALLOWED CHAR "~"=0x0f "~"=0x0f "@"=0x00 "@"=0x00 "@"=0x00
// "@"=0x00
static const char *TEXT_0512 = "~ ~ @ @ @ @";
//  N_GEN 1099 gens2.lst:1126 КОМАНДА 0420741703 607417 КОНД П’↑ ’ OBJECT
// 0420741703607417 [PROVED lst-data] COMMENT SOURCE gens2.be:1027 ALLOWED
// SYMBOL (none) ALLOWED CHAR "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f
// "~"=0x0f
static const char *TEXT_0513 = "↑ ~ ~ ~ ~ ~";
//  N_GEN 1100 gens2.lst:1127 КОМАНДА 0360005513 020413 ТЕКМБ КОНД П’ 0НМБ-’
// П’4МБ : ’ OBJECT 0360005513020413 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none) ALLOWED CHAR "~"=0x0f "@"=0x00
// "Н"=0x2d "М"=0x2c "Б"=0x21 "-"=0x0b
static const char *TEXT_0514 = "~ @ Н М Б -";
//  N_GEN 1103 gens2.lst:1130 КОМАНДА 0100000003 400000 К3 КОНД П’400.00’ OBJECT
// 0100000003400000 [PROVED lst-data] COMMENT SOURCE gens2.be:1031 ALLOWED
// SYMBOL (none) ALLOWED CHAR "4"=0x04 "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00
// "@"=0x00
static const char *TEXT_0517 = "4 @ @ . @ @";
//  N_GEN 1104 gens2.lst:1131 КОМАНДА 0000340701 603407 КОНСТ КОНД П’077777’
// OBJECT 0000340701603407 [PROVED lst-data] COMMENT SOURCE gens2.be:1032
// ALLOWED SYMBOL (none) ALLOWED CHAR "@"=0x00 "7"=0x07 "7"=0x07 "7"=0x07
// "7"=0x07 "7"=0x07
static const char *TEXT_0518 = "@ 7 7 7 7 7";
//  N_GEN 1106 gens2.lst:1133 КОМАНДА 1023004703 607400 РЯ1 КОНД П’БРЗ 0’ OBJECT
// 1023004703607400 [PROVED lst-data] COMMENT SOURCE gens2.be:1034 ALLOWED
// SYMBOL (none) ALLOWED CHAR "Б"=0x21 "Р"=0x30 "З"=0x27 "~"=0x0f "~"=0x0f
// "@"=0x00
static const char *TEXT_0520 = "Б Р З ~ ~ @";
//  N_GEN 1113 gens2.lst:1140 КОМАНДА 0361107403 605417 РЕСЭЛ КОНД П’ (Э - ’
// OBJECT 0361107403605417 [PROVED lst-data] COMMENT SOURCE gens2.be:1041
// ALLOWED SYMBOL (none) ALLOWED CHAR "~"=0x0f "("=0x12 "Э"=0x3c "~"=0x0f
// "-"=0x0b "~"=0x0f
static const char *TEXT_0527 = "~ ( Э ~ - ~";
//  N_GEN 1114 gens2.lst:1141 КОМАНДА 0000000000 011421 КОНД П’0000)↑’ OBJECT
// 0000000000011421 [PROVED lst-data] COMMENT SOURCE gens2.be:1042 ALLOWED
// SYMBOL (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 ")"=0x13
// "↑"=0x11
static const char *TEXT_0528 = "@ @ @ @ ) ↑";
//  N_GEN 1115 gens2.lst:1142 КОМАНДА 0160340701 600000 КОНС КОНД П’777700’
// OBJECT 0160340701600000 [PROVED lst-data] COMMENT SOURCE gens2.be:1043
// ALLOWED SYMBOL (none) ALLOWED CHAR "7"=0x07 "7"=0x07 "7"=0x07 "7"=0x07
// "@"=0x00 "@"=0x00
static const char *TEXT_0529 = "7 7 7 7 @ @";

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, object words).
// Source: gens2.lst КОМАНДА/А ИСП/N ГЕН; gens2.be.tab via the N2 map.
// Invariant: only numbers here; W_XXXX equals OBJECT octal in the comment.
// W_XXXX for a text word is a shadow oracle; emission uses TEXT_XXXX.
// COMMENT PROVENANCE: verbatim .be inline comments
#define TOTAL_WORDS 538 // ДЛИНА ПРОГ=01032
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle
//  0000001(8) ШКРЗСТ owner СОСТАВ; sostav.be.tab:178; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000001_SHKRZST = 1;
//  0000005(8) ЯБКЗПА owner ДИСП70; disp70.be.tab:897; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000005_YABKZPA = 5;
//  0000015(8) КЛЮЧСТ owner СОСТАВ; sostav.be.tab:109; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000015_KLYUCHST = 13;
//  0000016(8) ГОДСТ owner СОСТАВ; sostav.be.tab:8; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000016_GODST = 14;
//  0000051(8) ШЗНМБ owner ДИСП70; boek1.be.tab:374; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000051_SHZNMB = 41;
//  0000056(8) МЧПЗ owner ДИСП70; disp70.be.tab:425; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000056_MCHPZ = 46;
//  0000057(8) ЧПЗ owner ДИСП70; disp70.be.tab:760; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000057_CHPZ = 47;
//  0000077(8) ШИФРМ owner ДИСП70; disp70.be.tab:787; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000077_SHIFRM = 63;
//  0000102(8) ЗОНЫ owner ДИСП70; disp70.be.tab:275; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000102_ZONY = 66;
//  0000163(8) ВСЕЕД owner ДИСП70; disp70.be.tab:73; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000163_VSEED = 115;
//  0000164(8) П3777 owner ДИСП70; disp70.be.tab:511; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000164_P3777 = 116;
//  0000172(8) П77 owner ДИСП70; disp70.be.tab:525; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000172_P77 = 122;
//  0000221(8) ГОД owner ДИСП70; disp70.be.tab:82; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000221_GOD = 145;
//  0000225(8) Е48П37 owner ДИСП70; disp70.be.tab:197; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000225_E48P37 = 149;
//  0000226(8) Е36П25 owner ДИСП70; disp70.be.tab:162; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000226_E36P25 = 150;
//  0000230(8) П7777 owner ДИСП70; disp70.be.tab:523; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000230_P7777 = 152;
//  0000234(8) НАПРМГ owner ДИСП70; disp70.be.tab:430; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000234_NAPRMG = 156;
//  0000436(8) П17 owner ДИСП70; disp70.be.tab:502; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000436_P17 = 286;
//  0000446(8) ШКСВН owner ДИСП70; disp70.be.tab:839; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000446_SHKSVN = 294;
//  0000471(8) Е44Е43 owner ДИСП70; disp70.be.tab:178; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000471_E44E43 = 313;
//  0000513(8) П3 owner ДИСП70; disp70.be.tab:514; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000513_P3 = 331;
//  0000515(8) П37 owner ДИСП70; disp70.be.tab:513; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000515_P37 = 333;
//  0000516(8) П777 owner ДИСП70; disp70.be.tab:524; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000516_P777 = 334;
//  0000532(8) СЧЕТЧ owner СОСТАВ; prik5.be.tab:130; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000532_SCHETCH = 346;
//  0000605(8) НОММЛ owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000605_NOMML = 389;
//  0000606(8) НОММЛ1 owner ДИСП70; disp70.be.tab:453; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000606_NOMML1 = 390;
//  0000607(8) НОММЛ3 owner ДИСП70; disp70.be.tab:455; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000607_NOMML3 = 391;
//  0001050(8) ШЗНМБО owner ДИСП70; disp70.be.tab:781; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001050_SHZNMBO = 552;
//  0001133(8) ТОБ owner ДИСП70; disp70.be.tab:711; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001133_TOB = 603;
//  0001163(8) П7 owner ДИСП70; bonbot.be.tab:231; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001163_P7 = 627;
// 0001576(8) ОГ owner РОБОТ; ek2.be.tab:93; COMMENT SOURCE GENERATED/FROM-LST
static const int A_001576_OG = 894;
//  0002040(8) ПРЕДЕЛ owner ДИСП70; disp70.be.tab:545; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002040_PREDEL = 1056;
//  0002223(8) ТУСП owner ДИСП70; disp70.be.tab:729; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002223_TUSP = 1171;
//  0002313(8) ЯЧРЖПЛ owner ДИСП70; disp70.be.tab:921; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002313_YACHRZHPL = 1227;
//  0002647(8) Е48П25 owner ДИСП70; disp70.be.tab:196; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002647_E48P25 = 1447;
//  0002662(8) СМШГ owner ДИСП70; disp70.be.tab:622; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002662_SMSHG = 1458;
//  0003060(8) МД29М owner ДИСП70; disp70.be.tab:403; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003060_MD29M = 1584;
//  0003066(8) КСО owner ДИСП70; disp70.be.tab:347; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003066_KSO = 1590;
//  0003232(8) ГРАНЬБ owner ДИСП70; disp70.be.tab:84; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003232_GRANB = 1690;
//  0004442(8) ТВ40 owner ДИСП70; disp70.be.tab:694; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004442_TV40 = 2338;
//  0004516(8) ТБУФ owner ДИСП70; disp70.be.tab:676; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004516_TBUF = 2382;
//  0005176(8) ФИЗОБМ owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005176_FIZOBM = 2686;
// 0005224(8) ФИЗЗП owner ВЗУ; vzu.be.tab:312; COMMENT SOURCE GENERATED/FROM-LST
static const int A_005224_FIZZP = 2708;
// 0070172(8) АЦП owner ГЕНС; gens.be.tab:7; COMMENT SOURCE GENERATED/FROM-LST
static const int A_070172_ATSP = 28794;
//  0071466(8) ИСКАТ owner ГЕНС; gens.be.tab:137; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071466_ISKAT = 29494;
//  0071474(8) ПРРО owner ГЕНС; gens.be.tab:324; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071474_PRRO = 29500;
// 0071475(8) Р3 owner ГЕНС; avmd.be.tab:263; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071475_R3 = 29501;
// 0071525(8) ШК1 owner ГЕНС; gens.be.tab:401; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071525_SHK1 = 29525;
// 0071531(8) ШК owner ГЕНС; gens.be.tab:402; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071531_SHK = 29529;
//  0071535(8) КУС owner ГЕНС; benson.be.tab:59; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071535_KUS = 29533;
//  0071536(8) КУСТ owner ГЕНС; esml.be.tab:109; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071536_KUST = 29534;
// 0071537(8) КУС1 owner ГЕНС; e60.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071537_KUS1 = 29535;
//  0071540(8) КАТР owner ГЕНС; gens.be.tab:149; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071540_KATR = 29536;
//  0071541(8) КУСП owner ГЕНС; gens.be.tab:198; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071541_KUSP = 29537;
//  0071544(8) ОУПР owner ГЕНС; gens.be.tab:280; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071544_OUPR = 29540;
//  0071545(8) КУСПА owner ГЕНС; gens.be.tab:199; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071545_KUSPA = 29541;
//  0071623(8) П1777 owner ГЕНС; disp70.be.tab:500; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071623_P1777 = 29587;
// 0071740(8) NМЛ owner ГЕНС; gens.be.tab:414; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071740_NML = 29664;
// 0071747(8) ДЛТ owner ГЕНС; gens.be.tab:36; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071747_DLT = 29671;
//  0071764(8) НОМРД owner ГЕНС; gens.be.tab:256; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071764_NOMRD = 29684;
//  0072050(8) Е48П17 owner КАЧКА; gens.be.tab:93; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072050_E48P17 = 29736;
//  0072103(8) ШКРЗ owner КАЧКА; kachka.be.tab:22; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072103_SHKRZ = 29763;
//  0073430(8) РАБМД owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073430_RABMD = 30488;
//  0073433(8) Е16П1 owner ДИСКИ; benson.be.tab:17; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073433_E16P1 = 30491;
// 0075105(8) ЕNQ owner ДИСКИ; arfa.be.tab:57; COMMENT SOURCE GENERATED/FROM-LST
static const int A_075105_ENQ = 31301;
//  0075150(8) DЕQ owner ДИСКИ; arfa.be.tab:173; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_075150_DEQ = 31336;
//  N_GEN 0103 gens2.lst:44 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000372477773
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0000 = 10995181977595;
//  N_GEN 0105 gens2.lst:46 КОМАНДА 00 010 0000 ФС СЧ НОММЛ1 OBJECT
// 0010060671131542 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606
// +extra 00000
static const long long W_0001 = 556313916258;
//  N_GEN 0107 gens2.lst:48 КОМАНДА 16 000 0000 ЗП КУС+5(М16) , СОХРАНИТЬ ОБНОВЛ
// ННЫЙ КУС OBJECT 7100154232200001 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +literal 00005 +extra
// 00000
static const long long W_0002 = 250703187083265;
//  N_GEN 0109 gens2.lst:50 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000000100606 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0003 = 263333034885510;
//  N_GEN 0111 gens2.lst:53 КОМАНДА 15 31 0000 ПВ ЕNQ(М15) OBJECT
// 0220000067175105 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0004 = 9895619131973;
//  N_GEN 0120 gens2.lst:62 КОМАНДА 00 010 0000 СЧ ПРРО OBJECT 0110147472476001
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ПРРО=071474 +extra 00000
static const long long W_0005 = 4961709227009;
//  N_GEN 0122 gens2.lst:64 КОМАНДА 06 27 00013 60013 ПЕ НЕРОС OBJECT
// 3270001326477775 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0006 = 118197690466301;
//  N_GEN 0124 gens2.lst:66 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016232200435
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0007 = 551675298077;
//  N_GEN 0126 gens2.lst:69 КОМАНДА 04 31 00000 ПВ (М4) OBJECT 0220000023100000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0008 = 9895609663488;
//  N_GEN 0127 gens2.lst:70 КОМАНДА 06 010 1025 61025 СЧ КОБ OBJECT
// 3010102500130606 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0009 = 106111814381958;
//  N_GEN 0129 gens2.lst:73 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16), ФИЗИЧЕСКИЙ ОБМЕН
// (ЧТЕНИЕ OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0010 = 9895620151934;
//  N_GEN 0131 gens2.lst:75 КОМАНДА 05 24 77775 УИА -3(М5) OBJECT
// 2647777501101535 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУС=071535 +extra
// 00000
static const long long W_0011 = 99505752277853;
//  N_GEN 0133 gens2.lst:77 КОМАНДА 10 24 46000 УИА Л21(М10) OBJECT
// 4244600073105176 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0012 = 152059037649534;
//  N_GEN 0135 gens2.lst:81 КОМАНДА 06 22 00137 60137 МОДА КРА OBJECT
// 3220013722400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0013 = 115450319601664;
//  N_GEN 0137 gens2.lst:83 КОМАНДА 00 22 44000 МОДА Л20 OBJECT 0224400000100002
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0014 = 10204842328066;
//  N_GEN 0139 gens2.lst:85 КОМАНДА 06 012 1004 61004 НТЖ КРАЗ OBJECT
// 3012100432600435 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0015 = 106248975089949;
//  N_GEN 0142 gens2.lst:88 КОМАНДА 05 24 77776 УИА -2(М5) OBJECT
// 2647777601101466 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0016 = 99505769055030;
//  N_GEN 0144 gens2.lst:90 КОМАНДА 06 27 00444 60444 ПЕ РОСПК2 OBJECT
// 3270044401101536 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСТ=071536 +extra
// 00000
static const long long W_0017 = 118202399228766;
//  N_GEN 0146 gens2.lst:93 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЧТЕНИЕ OBJECT
// 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0018 = 9895620151934;
//  N_GEN 0147 gens2.lst:94 КОМАНДА 10 010 0000 СЧ ЯБКЗПА(М10), ЗАГРУЗИТЬ СЛОВО
// ИЗ ЯБКЗПА OBJECT 4010000500120221 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0019 = 141287328096401;
//  N_GEN 0149 gens2.lst:96 КОМАНДА 00 011 0000 И П7 OBJECT 0011116332700030
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0020 = 629001650200;
//  N_GEN 0151 gens2.lst:98 КОМАНДА 10 010 0000 СЧ ЯБКЗПА(М10), СНОВА ЗАГРУЗИТЬ
// OBJECT 4010000500151163 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0021 = 141287328109171;
//  N_GEN 0153 gens2.lst:100 КОМАНДА 00 012 0000 НТЖ П7 OBJECT 0012116340000005
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0022 = 697722470405;
//  N_GEN 0155 gens2.lst:102 КОМАНДА 00 010 0000 СЧ КУСТ OBJECT 0110153673105224
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСТ=071536 +extra 00000
static const long long W_0023 = 4962279787156;
//  N_GEN 0157 gens2.lst:104 КОМАНДА 00 24 00003 ПРА УИА 3 OBJECT
// 0240000326444000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0024 = 10995172526080;
//  N_GEN 0159 gens2.lst:106 КОМАНДА 10 24 46000 ПШИФР УИА Л21(М10) OBJECT
// 4244600062471525 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ШК1=071525 +extra 00000
static const long long W_0025 = 152059035415381;
//  N_GEN 0162 gens2.lst:109 КОМАНДА 04 24 77601 УИА -127(М4) OBJECT
// 2247760102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0026 = 81911486152704;
//  N_GEN 0163 gens2.lst:111 КОМАНДА 05 22 00000 ЗРЕШ МОДА (М5) OBJECT
// 2620000020100177 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0027 = 97856539099263;
//  N_GEN 0165 gens2.lst:113 КОМАНДА 06 26 00037 60037 ПО СД OBJECT
// 3260003740100006 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0028 = 117648272687110;
//  N_GEN 0167 gens2.lst:115 КОМАНДА 00 011 0124 И Е31 OBJECT 0011012432600037
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0029 = 619891589151;
//  N_GEN 0169 gens2.lst:117 КОМАНДА 06 22 00054 60054 МОДА ШИФА OBJECT
// 3220005447100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0030 = 115449469370368;
//  N_GEN 0171 gens2.lst:119 КОМАНДА 10 25 00010 СД СЛИА 8(М10) OBJECT
// 4250001032200033 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0031 = 152282501546011;
//  N_GEN 0173 gens2.lst:121 КОМАНДА 04 37 00000 ЦИКЛ (М4) OBJECT
// 2370000062446000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0032 = 87411187665920;
//  N_GEN 0175 gens2.lst:123 КОМАНДА 04 24 00000 УИА (М4) OBJECT
// 2240000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0033 = 81363861045248;
//  N_GEN 0176 gens2.lst:125 КОМАНДА 04 25 46000 ПШИФ1 СЛИА Л21(М4) OBJECT
// 2254600020100007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0034 = 82240038010887;
//  N_GEN 0178 gens2.lst:127 КОМАНДА 00 011 0000 И П1777 OBJECT 0111162332600050
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
static const long long W_0035 = 5031879966760;
//  N_GEN 0180 gens2.lst:129 КОМАНДА 00 040 0004 УИ М4 OBJECT 0040000400360103
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0036 = 2199090487363;
//  N_GEN 0182 gens2.lst:131 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001632200055
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0037 = 2199265017901;
//  N_GEN 0184 gens2.lst:134 КОМАНДА 11 31 00000 ПВ (М11) OBJECT
// 0220000047100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0038 = 9895614906368;
//  N_GEN 0185 gens2.lst:135 КОМАНДА 06 27 00042 60042 ПЕ ПШИФ1 OBJECT
// 3270004202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0039 = 118198071001088;
//  N_GEN 0186 gens2.lst:137 КОМАНДА 04 24 77601 ПШИФ УИА -127(М4) OBJECT
// 2247760162471531 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ШК=071531 +extra 00000
static const long long W_0040 = 81911498830681;
//  N_GEN 0189 gens2.lst:140 КОМАНДА 05 22 00000 ПРОШИФ МОДА (М5) OBJECT
// 2620000020100177 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0041 = 97856539099263;
//  N_GEN 0191 gens2.lst:142 КОМАНДА 06 26 00063 60063 ПО ШИФ2 OBJECT
// 3260006332200063 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0042 = 117648606691379;
//  N_GEN 0193 gens2.lst:146 КОМАНДА 11 24 00000 УИА (М11) OBJECT
// 4640000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0043 = 169324791267328;
//  N_GEN 0194 gens2.lst:148 КОМАНДА 04 044 0016 ШИФА УИИ М16(М4) OBJECT
// 2044001672500177 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0044 = 72842895589503;
//  N_GEN 0196 gens2.lst:150 КОМАНДА 00 042 0016 ШИФ1 СЧИ М16 OBJECT
// 0042001600110515 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П37=000515 +extra 10000
static const long long W_0045 = 2336697127245;
//  N_GEN 0198 gens2.lst:152 КОМАНДА 00 040 0017 УИ М17 OBJECT 0040001700420016
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0046 = 2199275053070;
//  N_GEN 0200 gens2.lst:154 КОМАНДА 00 036 0105 СДА 64+5 OBJECT
// 0036010500400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0047 = 2062742061069;
//  N_GEN 0202 gens2.lst:156 КОМАНДА 17 010 0103 СЧ Е48(М17) OBJECT
// 7410010360450015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0048 = 264433683288077;
//  N_GEN 0204 gens2.lst:158 КОМАНДА 15 015 0000 ИЛИ (М15) OBJECT
// 6415000064000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0049 = 229591785406464;
//  N_GEN 0206 gens2.lst:160 КОМАНДА 11 30 00000 ПБ (М11) OBJECT
// 4700000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0050 = 171523814522880;
//  N_GEN 0207 gens2.lst:162 КОМАНДА 06 22 00051 60051 ШИФ2 МОДА ПРОШИФ OBJECT
// 3220005123700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0051 = 115449413992448;
//  N_GEN 0209 gens2.lst:164 КОМАНДА 16 24 77775 УИА -3(М16) OBJECT
// 7247777502200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0052 = 257835426971648;
//  N_GEN 0212 gens2.lst:168 КОМАНДА 16 010 0000 СЧ ШК1+3(М16) , ЗАГРУЗИТЬ ШКАЛУ
// OBJECT 7110153002246000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШК1=071525 +literal
// 00003 +extra 00000
static const long long W_0053 = 251252768852992;
//  N_GEN 0214 gens2.lst:170 КОМАНДА 16 015 0003 ИЛИ 3(М16) OBJECT
// 7015000372200003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0054 = 247184023420931;
//  N_GEN 0216 gens2.lst:172 КОМАНДА 14 012 0000 НТЖ (М14) OBJECT
// 6012000071001530 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ШК1=071525 +literal
// 00003 +extra 00000
static const long long W_0055 = 211793442243416;
//  N_GEN 0218 gens2.lst:174 КОМАНДА 06 22 00065 60065 МОДА ЗНЕТ OBJECT
// 3220006573700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0056 = 115449625804800;
//  N_GEN 0220 gens2.lst:176 КОМАНДА 15 24 77775 УИА -3(М15) OBJECT
// 6647777502200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0057 = 240243240927232;
//  N_GEN 0221 gens2.lst:178 КОМАНДА 16 24 77741 НЕВВ1 УИА -31(М16) OBJECT
// 7247774146446000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0058 = 257834966731776;
//  N_GEN 0224 gens2.lst:181 КОМАНДА 15 010 0000 СЧ ШК1+3(М15) , ЗАГРУЗИТЬ ШКАЛУ
// OBJECT 6510153070110142 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШК1=071525 +literal
// 00003 +extra 00000
static const long long W_0059 = 233660596916322;
//  N_GEN 0226 gens2.lst:183 КОМАНДА 06 26 00125 60125 ПО ЧИСШ OBJECT
// 3260012520440017 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0060 = 117649174577167;
//  N_GEN 0228 gens2.lst:185 КОМАНДА 00 042 0017 СЧИ М17 OBJECT 0042001700360075
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0061 = 2336713990205;
//  N_GEN 0230 gens2.lst:187 КОМАНДА 00 040 0017 УИ М17 OBJECT 0040001744450017
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0062 = 2199284502543;
//  N_GEN 0232 gens2.lst:189 КОМАНДА 17 010 0007 СЧ 7(М17) OBJECT
// 7410000700360155 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0063 = 264432664043629;
//  N_GEN 0234 gens2.lst:191 КОМАНДА 06 26 00102 60102 ПО ЧИСШ1 OBJECT
// 3260010200120221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0064 = 117648851509393;
//  N_GEN 0236 gens2.lst:193 КОМАНДА 00 011 0000 И П7 OBJECT 0011116332700125
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0065 = 629001650261;
//  N_GEN 0238 gens2.lst:195 КОМАНДА 05 22 00000 ЧИСШ1 МОДА (М5) OBJECT
// 2620000020000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0066 = 97856539066368;
//  N_GEN 0240 gens2.lst:197 КОМАНДА 17 010 0005 СЧ 5(М17) OBJECT
// 7410000501111623 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/П1777=071623 +extra
// 10000
static const long long W_0067 = 264432630666131;
//  N_GEN 0242 gens2.lst:199 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001032600125
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0068 = 2199164485717;
//  N_GEN 0244 gens2.lst:201 КОМАНДА 00 042 0010 ОСВЗ СЧИ М10 OBJECT
// 0042001000110515 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П37=000515 +extra 10000
static const long long W_0069 = 2336596463949;
//  N_GEN 0246 gens2.lst:203 КОМАНДА 00 040 0017 УИ М17 OBJECT 0040001700110162
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0070 = 2199274950770;
//  N_GEN 0248 gens2.lst:205 КОМАНДА 00 040 0003 УИ М3 OBJECT 0040000300420010
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0071 = 2199073726472;
//  N_GEN 0250 gens2.lst:207 КОМАНДА 00 036 0101 СДА 64+1 OBJECT
// 0036010100400010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0072 = 2062674952200;
//  N_GEN 0252 gens2.lst:211 КОМАНДА 10 25 44000 СЛИА Л20(М10) OBJECT
// 4254400032200117 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0073 = 152591604973647;
//  N_GEN 0254 gens2.lst:213 КОМАНДА 02 24 00000 УИА (М2) OBJECT
// 1240000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0074 = 46179488956416;
//  N_GEN 0255 gens2.lst:215 КОМАНДА 00 036 0104 ОСИ СДА 64+4 OBJECT
// 0036010400400012 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0075 = 2062725283850;
//  N_GEN 0257 gens2.lst:217 КОМАНДА 12 25 44000 СЛИА Л20(М12) OBJECT
// 5254400050101000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0076 = 187775980700160;
//  N_GEN 0259 gens2.lst:219 КОМАНДА 17 015 0103 ИЛИ Е48(М17) OBJECT
// 7415010374120103 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0077 = 264777283706947;
//  N_GEN 0261 gens2.lst:221 КОМАНДА 12 000 1000 ЗП 512(М12) OBJECT
// 5000100013000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0078 = 175930453262336;
//  N_GEN 0263 gens2.lst:223 КОМАНДА 10 010 1000 ОСИЗ СЧ 512(М10) OBJECT
// 4010100014263066 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/КСО=003066 +extra 60000
static const long long W_0079 = 141295837341238;
//  N_GEN 0265 gens2.lst:225 КОМАНДА 00 011 0000 И П1777 OBJECT 0111162300400017
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
static const long long W_0080 = 5031873085455;
//  N_GEN 0267 gens2.lst:227 КОМАНДА 10 010 1000 СЧ 512(М10) OBJECT
// 4010100014152647 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/Е48П25=002647 +extra 50000
static const long long W_0081 = 141295837304231;
//  N_GEN 0269 gens2.lst:229 КОМАНДА 03 012 0000 НТЖ Е48П25(М3) , СБРОСИТЬ
// OBJECT 1412264740001000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/Е48П25=002647 +extra 20000
static const long long W_0082 = 53488037921280;
//  N_GEN 0271 gens2.lst:231 КОМАНДА 00 042 0017 СЧИ М17 OBJECT 0042001732600125
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0083 = 2336720879701;
//  N_GEN 0273 gens2.lst:233 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001033000105
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0084 = 2199164551237;
//  N_GEN 0275 gens2.lst:235 КОМАНДА 04 25 00001 ЧИСШ СЛИА 1(М4) OBJECT
// 2250000132200073 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0085 = 81913639927867;
//  N_GEN 0277 gens2.lst:237 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000032200072 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0086 = 263333041733690;
//  N_GEN 0279 gens2.lst:239 КОМАНДА 15 37 00000 ЦИКЛ (М15) OBJECT
// 6770000000420005 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0087 = 245740848947205;
//  N_GEN 0281 gens2.lst:241 КОМАНДА 00 011 0000 И П777 OBJECT 0011051632700215
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0088 = 624085926029;
//  N_GEN 0283 gens2.lst:243 КОМАНДА 05 24 44400 УИА Л20+256(М5), ПЕРЕЙТИ К 2-Й
// ЧАСТИ ШИФРОВ OBJECT 2644440072477775 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0089 = 99269594480637;
//  N_GEN 0285 gens2.lst:245 КОМАНДА 00 010 0000 ПШК СЧ 0 OBJECT
// 0010000072200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0090 = 549771083776;
//  N_GEN 0287 gens2.lst:247 КОМАНДА 14 000 0003 ЗП 3(М14) OBJECT
// 6000000371001530 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ШК1=071525 +literal
// 00003 +extra 00000
static const long long W_0091 = 211106297807704;
//  N_GEN 0289 gens2.lst:249 КОМАНДА 06 22 00132 60132 МОДА ПШК OBJECT
// 3220013273700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0092 = 115450246561792;
//  N_GEN 0291 gens2.lst:251 КОМАНДА 00 010 0000 СЧ КУС1 OBJECT 0110153773105176
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУС1=071537 +extra 00000
static const long long W_0093 = 4962296564350;
//  N_GEN 0293 gens2.lst:253 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000333000031
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0094 = 10995173687321;
//  N_GEN 0295 gens2.lst:255 КОМАНДА 16 24 46000 КРА УИА Л21(М16) OBJECT
// 7244600032200234 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0095 = 257612145295516;
//  N_GEN 0297 gens2.lst:257 КОМАНДА 04 24 00000 УИА (М4) OBJECT
// 2240000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0096 = 81363861045248;
//  N_GEN 0298 gens2.lst:259 КОМАНДА 00 010 0000 КРВ СЧ НОММЛ3 OBJECT
// 0010060700200234 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НОММЛ3=000607 +extra 00000
static const long long W_0097 = 556315771036;
//  N_GEN 0300 gens2.lst:261 КОМАНДА 00 036 0152 СДА 64+42 OBJECT
// 0036015200110515 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П37=000515 +extra 10000
static const long long W_0098 = 2063362724173;
//  N_GEN 0302 gens2.lst:263 КОМАНДА 00 040 0014 УИ М14 OBJECT 0040001400100607
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/НОММЛ3=000607 +extra 00000
static const long long W_0099 = 2199224615303;
//  N_GEN 0304 gens2.lst:265 КОМАНДА 00 011 0111 И Е42 OBJECT 0011011100360151
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0100 = 619700150377;
//  N_GEN 0306 gens2.lst:267 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001040103060
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_0101 = 2199165896240;
//  N_GEN 0308 gens2.lst:269 КОМАНДА 14 011 0123 И Е32(М14) OBJECT
// 6011012301000172 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/АЦП=070172 +extra
// 00000
static const long long W_0102 = 211726100594810;
//  N_GEN 0310 gens2.lst:271 КОМАНДА 00 010 0000 СЧ NМЛ+3 OBJECT
// 0110174300360130 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМЛ=071740 +literal
// 00003 +extra 00000
static const long long W_0103 = 4964495777880;
//  N_GEN 0312 gens2.lst:273 КОМАНДА 00 011 0000 И П7777 OBJECT 0011023030000137
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0104 = 621031719007;
//  N_GEN 0314 gens2.lst:277 КОМАНДА 00 005 0151 ВЧ Е10 OBJECT 0005015132600220
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0105 = 345366003856;
//  N_GEN 0316 gens2.lst:279 КОМАНДА 00 010 0000 СЧ НОММЛ1 OBJECT
// 0010060600120607 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0106 = 556298969479;
//  N_GEN 0318 gens2.lst:281 КОМАНДА 00 011 0000 И НАПРМГ OBJECT
// 0011023432700231 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0107 = 621099581593;
//  N_GEN 0320 gens2.lst:283 КОМАНДА 00 010 0000 КРВА СЧ РАБМД OBJECT
// 0110343000120606 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430
// +extra 00000
static const long long W_0108 = 4978269790598;
//  N_GEN 0322 gens2.lst:285 КОМАНДА 00 011 0000 И НАПРМГ OBJECT
// 0011023432700173 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0109 = 621099581563;
//  N_GEN 0324 gens2.lst:287 КОМАНДА 00 010 0000 СЧ ДЛТ OBJECT 0110174700110225
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
static const long long W_0110 = 4964562800789;
//  N_GEN 0326 gens2.lst:289 КОМАНДА 06 27 00173 60173 ПЕ РМД OBJECT
// 3270017342400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0111 = 118199572627456;
//  N_GEN 0328 gens2.lst:291 КОМАНДА 06 22 00173 60173 МОДА РМД OBJECT
// 3220017362400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0112 = 115450797752320;
//  N_GEN 0330 gens2.lst:293 КОМАНДА 00 010 0000 ЗОНРА СЧ НОМРД OBJECT
// 0110176440360114 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0113 = 4964789379148;
//  N_GEN 0332 gens2.lst:295 КОМАНДА 00 011 0000 И П37 OBJECT 0011051500400005
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0114 = 624062234629;
//  N_GEN 0334 gens2.lst:297 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176440360122 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0115 = 4964789379154;
//  N_GEN 0336 gens2.lst:299 КОМАНДА 00 011 0000 И П37 OBJECT 0011051500400015
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0116 = 624062234637;
//  N_GEN 0338 gens2.lst:301 КОМАНДА 15 25 77777 ЗОНР СЛИА -1(М15) OBJECT
// 6657777700420005 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0117 = 240793029844997;
//  N_GEN 0340 gens2.lst:303 КОМАНДА 00 036 0105 СДА 64+5 OBJECT
// 0036010562700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0118 = 2062755266560;
//  N_GEN 0342 gens2.lst:305 КОМАНДА 00 010 0000 СЧ Е4817Д OBJECT
// 0110205072200000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050
// +extra 00000
static const long long W_0119 = 4965668552704;
//  N_GEN 0344 gens2.lst:307 КОМАНДА 05 000 1000 ЗП 512(М5) OBJECT
// 2400100026500001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0120 = 87969526087681;
//  N_GEN 0346 gens2.lst:309 КОМАНДА 06 22 00165 60165 МОДА ЗОНР OBJECT
// 3220016567500000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0121 = 115450698432512;
//  N_GEN 0348 gens2.lst:311 КОМАНДА 14 30 00000 ПБ (М14) OBJECT
// 6300000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0122 = 224300372656128;
//  N_GEN 0349 gens2.lst:313 КОМАНДА 10 24 00030 РМД УИА 24(М10) OBJECT
// 4240003001101764 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0123 = 151733007582196;
//  N_GEN 0351 gens2.lst:315 КОМАНДА 00 036 0130 СДА 64+24 OBJECT
// 0036013001121741 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NМЛ=071740 +literal
// 00001 +extra 20000
static const long long W_0124 = 2063061001185;
//  N_GEN 0353 gens2.lst:317 КОМАНДА 00 011 0000 И П7777 OBJECT 0011023032700201
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0125 = 621032472705;
//  N_GEN 0355 gens2.lst:319 КОМАНДА 00 010 0000 СЧ ДЛТ OBJECT 0110174700110226
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
static const long long W_0126 = 4964562800790;
//  N_GEN 0357 gens2.lst:321 КОМАНДА 06 27 00201 60201 ПЕ РМДС OBJECT
// 3270020132200161 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0127 = 118199671128177;
//  N_GEN 0359 gens2.lst:324 КОМАНДА 14 31 00000 ПВ (М14) OBJECT
// 0220000063100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0128 = 9895618052096;
//  N_GEN 0360 gens2.lst:325 КОМАНДА 00 010 0000 РМДС СЧ Е4817Д OBJECT
// 0110205070001000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050
// +extra 00000
static const long long W_0129 = 4965667963392;
//  N_GEN 0362 gens2.lst:327 КОМАНДА 16 000 1001 ЗП 513(М16) OBJECT
// 7000100162477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0130 = 246299224604665;
//  N_GEN 0364 gens2.lst:329 КОМАНДА 14 22 00007 УУ МОДА 7(М14) OBJECT
// 6220000770001010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0131 = 221001969304072;
//  N_GEN 0366 gens2.lst:331 КОМАНДА 06 22 00203 60203 МОДА УУ OBJECT
// 3220020363700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0132 = 115450932330496;
//  N_GEN 0368 gens2.lst:333 КОМАНДА 16 000 1030 ЗП 536(М16) OBJECT
// 7000103033001030 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0133 = 246299604288024;
//  N_GEN 0370 gens2.lst:335 КОМАНДА 16 000 1032 ЗКЗОН2 ЗП 538(М16) OBJECT
// 7000103270001033 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0134 = 246299645444635;
//  N_GEN 0372 gens2.lst:337 КОМАНДА 16 000 1034 ЗП 540(М16) OBJECT
// 7000103470001035 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0135 = 246299678999069;
//  N_GEN 0374 gens2.lst:341 КОМАНДА 16 000 1036 ЗП 542(М16) OBJECT
// 7000103600100221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0136 = 246299697905809;
//  N_GEN 0379 gens2.lst:346 КОМАНДА 06 011 1023 61023 И Е48Д46 OBJECT
// 3011102322600000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0137 = 106180505174016;
//  N_GEN 0381 gens2.lst:348 КОМАНДА 00 010 0000 СЧ Е4817Д OBJECT
// 0110205070001020 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050
// +extra 00000
static const long long W_0138 = 4965667963408;
//  N_GEN 0383 gens2.lst:350 КОМАНДА 00 036 0060 СДА 64-16 OBJECT
// 0036006070001021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0139 = 2062404289041;
//  N_GEN 0385 gens2.lst:352 КОМАНДА 04 30 00000 ПБ (М4) OBJECT 2300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0140 = 83562884300800;
//  N_GEN 0386 gens2.lst:354 КОМАНДА 16 24 44000 КРАБ1 УИА Л20(М16) OBJECT
// 7244400032200141 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0141 = 257594965426273;
//  N_GEN 0388 gens2.lst:357 КОМАНДА 04 31 00000 ПВ (М4) OBJECT 0220000023100000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0142 = 9895609663488;
//  N_GEN 0389 gens2.lst:358 КОМАНДА 06 30 00240 60240 ПБ КРАБА OBJECT
// 3300024002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0143 = 118749940744192;
//  N_GEN 0390 gens2.lst:360 КОМАНДА 00 010 0000 ДЕЛИ СЧ АЦП OBJECT
// 0110017232700231 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/АЦП=070172 +extra
// 00000
static const long long W_0144 = 4949856190617;
//  N_GEN 0392 gens2.lst:362 КОМАНДА 06 010 0137 60137 СЧ КРА OBJECT
// 3010013762400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0145 = 106104479154176;
//  N_GEN 0394 gens2.lst:364 КОМАНДА 00 011 0000 И П37 OBJECT 0011051532600224
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0146 = 624069116052;
//  N_GEN 0396 gens2.lst:366 КОМАНДА 14 24 00001 УИА 1(М14) OBJECT
// 6240000102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0147 = 222101366177792;
//  N_GEN 0397 gens2.lst:368 КОМАНДА 06 010 0137 60137 ДЕЛМ СЧ КРА OBJECT
// 3010013700360105 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0148 = 106104466038853;
//  N_GEN 0399 gens2.lst:370 КОМАНДА 00 005 0000 ВЧ П17 OBJECT 0005043600400015
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П17=000436 +extra 50000
static const long long W_0149 = 348395798541;
//  N_GEN 0401 gens2.lst:372 КОМАНДА 14 045 0015 СЛИ М15(М14) OBJECT
// 6045001526400017 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0150 = 213649077174287;
//  N_GEN 0403 gens2.lst:374 КОМАНДА 06 22 00154 60154 МОДА КРВА OBJECT
// 3220015462400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0151 = 115450546094080;
//  N_GEN 0405 gens2.lst:376 КОМАНДА 06 30 00165 60165 ПБ ЗОНР OBJECT
// 3300016502200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0152 = 118749219323904;
//  N_GEN 0406 gens2.lst:378 КОМАНДА 00 010 0000 ДЕЛЬ СЧ NМЛ+3 OBJECT
// 0110174300110226 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМЛ=071740 +literal
// 00003 +extra 00000
static const long long W_0153 = 4964495691926;
//  N_GEN 0408 gens2.lst:380 КОМАНДА 00 013 0000 СЛЦ НОММЛ3 OBJECT
// 0013060700000607 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0154 = 762474135943;
//  N_GEN 0410 gens2.lst:382 КОМАНДА 04 30 00000 ПБ (М4) OBJECT 2300000002200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0155 = 83562884300800;
//  N_GEN 0411 gens2.lst:384 КОМАНДА 14 24 00000 КРИ УИА (М14) OBJECT
// 6240000026400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0156 = 222101354708992;
//  N_GEN 0413 gens2.lst:386 КОМАНДА 06 22 00450 60450 МОДА РОСПК1 OBJECT
// 3220045023100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0157 = 115453691985920;
//  N_GEN 0415 gens2.lst:388 КОМАНДА 00 010 0000 СЧ КУС OBJECT 0110153573105176
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra 00000
static const long long W_0158 = 4962263009918;
//  N_GEN 0417 gens2.lst:390 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000030000234
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0159 = 549762105500;
//  N_GEN 0419 gens2.lst:392 КОМАНДА 00 010 0000 КРАБА СЧ КАТР OBJECT
// 0110154073105176 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КАТР=071540 +extra
// 00000
static const long long W_0160 = 4962313341566;
//  N_GEN 0421 gens2.lst:394 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000326400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0161 = 10995172507648;
//  N_GEN 0423 gens2.lst:396 КОМАНДА 16 24 46000 УИА ’46000’(М16), АДРЕС МАЛОГО
// КАТАЛОГА OBJECT 7244600070101777 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0162 = 257612153127935;
//  N_GEN 0425 gens2.lst:398 КОМАНДА 00 011 0000 И П7777 OBJECT 0011023032700440
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0163 = 621032472864;
//  N_GEN 0427 gens2.lst:400 КОМАНДА 16 010 1777 СЧ ’1777’(М16), СНОВА OBJECT
// 7010177700360126 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0164 = 246857523650646;
//  N_GEN 0429 gens2.lst:402 КОМАНДА 06 27 00440 60440 ПЕ ИСПКР OBJECT
// 3270044000100221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0165 = 118202331857041;
//  N_GEN 0431 gens2.lst:406 КОМАНДА 00 036 0031 СДА 64-39 OBJECT
// 0036003130000715 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0166 = 2062010024397;
//  N_GEN 0433 gens2.lst:408 КОМАНДА 14 24 76203 УИА -ЧВЫВ(М14) , ЦИКЛ ПО
// ВЫХОДНЫМ ПОТОКАМ OBJECT 6247620322446000 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0167 = 222636127439872;
//  N_GEN 0435 gens2.lst:410 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000067104516
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0168 = 549770266958;
//  N_GEN 0437 gens2.lst:412 КОМАНДА 00 036 0070 СДА 64-8 OBJECT
// 0036007000400011 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0169 = 2062523957257;
//  N_GEN 0439 gens2.lst:414 КОМАНДА 04 010 0000 ПИПЛ СЧ (М4) OBJECT
// 2010000032600334 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0170 = 70918507004124;
//  N_GEN 0441 gens2.lst:416 КОМАНДА 06 012 0715 60715 НТЖ НВ OBJECT
// 3012071530111022 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0171 = 106248051659282;
//  N_GEN 0443 gens2.lst:418 КОМАНДА 06 27 00334 60334 ПЕ ПИПЛС OBJECT
// 3270033402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0172 = 118201191563264;
//  N_GEN 0444 gens2.lst:420 КОМАНДА 04 044 0010 ПИПЛ1 УИИ М10(М4) OBJECT
// 2044001002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0173 = 72842780147712;
//  N_GEN 0445 gens2.lst:422 КОМАНДА 10 010 0000 ПИПЛ1А СЧ (М10) OBJECT
// 4010000040440005 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0174 = 141287252705285;
//  N_GEN 0447 gens2.lst:424 КОМАНДА 00 011 0000 И П3777 OBJECT 0011016400400010
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0175 = 620421578760;
//  N_GEN 0449 gens2.lst:426 КОМАНДА 05 010 0000 СЧ (М5) OBJECT 2410000000110133
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0176 = 88510686072923;
//  N_GEN 0451 gens2.lst:428 КОМАНДА 06 27 00334 60334 ПЕ ПИПЛС OBJECT
// 3270033424100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0177 = 118201196249088;
//  N_GEN 0453 gens2.lst:430 КОМАНДА 00 011 0134 И Е23 OBJECT 0011013432700334
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0178 = 620025839836;
//  N_GEN 0455 gens2.lst:432 КОМАНДА 06 22 00302 60302 МОДА ПИПЛ3А OBJECT
// 3220030243500000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0179 = 115451985035264;
//  N_GEN 0457 gens2.lst:434 КОМАНДА 04 010 0000 СЧ (М4) OBJECT 2010000030111027
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0180 = 70918506320407;
//  N_GEN 0459 gens2.lst:436 КОМАНДА 00 012 0116 НТЖ Е37 OBJECT 0012011632600303
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0181 = 688510402755;
//  N_GEN 0461 gens2.lst:438 КОМАНДА 04 010 0000 ЧИСТ СЧ (М4) OBJECT
// 2010000000360130 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0182 = 70918500114520;
//  N_GEN 0463 gens2.lst:440 КОМАНДА 00 011 0000 И П37 OBJECT 0011051500400017
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0183 = 624062234639;
//  N_GEN 0465 gens2.lst:442 КОМАНДА 04 010 0000 СЧ (М4) OBJECT 2010000000110226
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0184 = 70918500028566;
//  N_GEN 0467 gens2.lst:444 КОМАНДА 00 036 0131 СДА 64+25 OBJECT
// 0036013132200113 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0185 = 2063084355659;
//  N_GEN 0469 gens2.lst:447 КОМАНДА 02 31 00000 ПВ (М2) OBJECT 0220000013100000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0186 = 9895607566336;
//  N_GEN 0470 gens2.lst:448 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000020000000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0187 = 549760008192;
//  N_GEN 0472 gens2.lst:450 КОМАНДА 00 22 46000 МОДА Л21 OBJECT
// 0224600000101777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0188 = 10222022198271;
//  N_GEN 0474 gens2.lst:452 КОМАНДА 06 26 00334 60334 ПО ПИПЛС OBJECT
// 3260033400050146 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0189 = 117651435180134;
//  N_GEN 0476 gens2.lst:454 КОМАНДА 00 22 46000 МОДА Л21 OBJECT
// 0224600000001777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0190 = 10222022165503;
//  N_GEN 0478 gens2.lst:456 КОМАНДА 06 30 00334 60334 ПБ ПИПЛС OBJECT
// 3300033402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0191 = 118750947377152;
//  N_GEN 0479 gens2.lst:458 КОМАНДА 06 22 00320 60320 АЦ МОДА АЦ1 OBJECT
// 3220032073700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0192 = 115452226273280;
//  N_GEN 0481 gens2.lst:460 КОМАНДА 06 30 00334 60334 ПБ ПИПЛС OBJECT
// 3300033402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0193 = 118750947377152;
//  N_GEN 0482 gens2.lst:462 КОМАНДА 10 25 46000 ПИПЛ3А СЛИА Л21(М10) OBJECT
// 4254600033000256 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0194 = 152608785039534;
//  N_GEN 0484 gens2.lst:464 КОМАНДА 00 042 0011 А8 СЧИ М11 OBJECT
// 0042001100360076 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0195 = 2336613326910;
//  N_GEN 0486 gens2.lst:466 КОМАНДА 00 000 0000 ЗП Р3 OBJECT 0100147524100000
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0196 = 4411960098816;
//  N_GEN 0488 gens2.lst:468 КОМАНДА 00 036 0113 СДА 64+11 OBJECT
// 0036011300110164 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П3777=000164 +extra 10000
static const long long W_0197 = 2062842630260;
//  N_GEN 0490 gens2.lst:472 КОМАНДА 06 26 00266 60266 ПО ЧИСТ OBJECT
// 3260026600400016 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0198 = 117650797756430;
//  N_GEN 0492 gens2.lst:474 КОМАНДА 00 22 46000 МОДА Л21 OBJECT
// 0224600070100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0199 = 10222036877312;
//  N_GEN 0494 gens2.lst:476 КОМАНДА 00 011 0000 И Е36П25 OBJECT
// 0011022600130607 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0200 = 620991918471;
//  N_GEN 0496 gens2.lst:478 КОМАНДА 00 015 0141 ИЛИ Е18 OBJECT 0015014101151475
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 50000
static const long long W_0201 = 894980903741;
//  N_GEN 0498 gens2.lst:480 КОМАНДА 00 000 0000 ЗП Р3 OBJECT 0100147572477722
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0202 = 4411970191314;
//  N_GEN 0500 gens2.lst:482 КОМАНДА 00 010 0000 АЦ2 СЧ Р3 OBJECT
// 0110147572200000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra
// 00000
static const long long W_0203 = 4961725906944;
//  N_GEN 0502 gens2.lst:484 КОМАНДА 06 012 0000 60715 НТЖ НВ+ЧПЗ OBJECT
// 3012077432600334 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +literal 00715 +ДИСП70/ЧПЗ=000057 +extra 20000
static const long long W_0204 = 106248840872156;
//  N_GEN 0504 gens2.lst:486 КОМАНДА 06 22 00313 60313 МОДА АЦ2 OBJECT
// 3220031373700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0205 = 115452142387200;
//  N_GEN 0506 gens2.lst:488 КОМАНДА 00 010 0000 СЧ Р3 OBJECT 0110147573105176
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0206 = 4961726139006;
//  N_GEN 0508 gens2.lst:490 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000372477722
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0207 = 10995181977554;
//  N_GEN 0510 gens2.lst:492 КОМАНДА 00 010 0000 АЦ1 СЧ ШКРЗ OBJECT
// 0110210370110161 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/ШКРЗ=072103 +extra
// 00000
static const long long W_0208 = 4966120984689;
//  N_GEN 0512 gens2.lst:494 КОМАНДА 06 26 00300 60300 ПО АЦ OBJECT
// 3260030072302301 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0209 = 117650980701377;
//  N_GEN 0514 gens2.lst:496 КОМАНДА 17 24 00000 УИА (М17) OBJECT
// 7640000074100077 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0210 = 274877922705471;
//  N_GEN 0516 gens2.lst:498 КОМАНДА 11 012 0001 НТЖ 1(М11) OBJECT
// 4412000132700300 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0211 = 159016892989632;
//  N_GEN 0518 gens2.lst:500 КОМАНДА 00 010 0000 СЧ Р3 OBJECT 0110147572200000
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0212 = 4961725906944;
//  N_GEN 0520 gens2.lst:502 КОМАНДА 06 000 0000 60715 ЗП НВ+ЧПЗ OBJECT
// 3000077402402003 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +literal 00715 +ДИСП70/ЧПЗ=000057 +extra 00000
static const long long W_0213 = 105561639748611;
//  N_GEN 0522 gens2.lst:504 КОМАНДА 17 010 0000 СЧ ШЗНМБ+2(М17) , ЗАГРУЗИТЬ
// OBJECT 7410005300150226 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
static const long long W_0214 = 264433267953814;
//  N_GEN 0524 gens2.lst:506 КОМАНДА 00 012 0000 НТЖ Е36П25 OBJECT
// 0012022674000053 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/Е36П25=000226 +extra 20000
static const long long W_0215 = 689727078443;
//  N_GEN 0526 gens2.lst:508 КОМАНДА 05 010 0000 СЧ (М5) OBJECT 2410000000110226
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0216 = 88510686072982;
//  N_GEN 0528 gens2.lst:510 КОМАНДА 17 015 0000 ИЛИ ШЗНМБ+2(М17), ДОБАВИТЬ
// OBJECT 7415005374000053 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 50000
static const long long W_0217 = 264776881012779;
//  N_GEN 0530 gens2.lst:512 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000300420005
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0218 = 10995166748677;
//  N_GEN 0532 gens2.lst:514 КОМАНДА 00 011 0000 И П1777 OBJECT 0111162374000102
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
static const long long W_0219 = 5031888683074;
//  N_GEN 0534 gens2.lst:516 КОМАНДА 04 25 00001 ПИПЛС СЛИА 1(М4) OBJECT
// 2250000102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0220 = 81913633636352;
//  N_GEN 0535 gens2.lst:518 КОМАНДА 06 22 00252 60252 ПИПЛ2 МОДА ПИПЛ OBJECT
// 3220025263700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0221 = 115451586641920;
//  N_GEN 0537 gens2.lst:520 КОМАНДА 00 042 0011 СЧИ М11 OBJECT 0042001100360076
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0222 = 2336613326910;
//  N_GEN 0539 gens2.lst:522 КОМАНДА 00 015 0140 ИЛИ Е19 OBJECT 0015014067104516
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0223 = 894978263374;
//  N_GEN 0541 gens2.lst:524 КОМАНДА 06 010 0234 60234 СЧ КРИ OBJECT
// 3010023432700353 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0224 = 106105496371435;
//  N_GEN 0543 gens2.lst:526 КОМАНДА 16 24 77002 УИА -510(М16) OBJECT
// 7247700202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0225 = 257826920923136;
//  N_GEN 0544 gens2.lst:528 КОМАНДА 00 22 46000 ЗАПО МОДА Л21 OBJECT
// 0224600070100777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0226 = 10222036877823;
//  N_GEN 0546 gens2.lst:530 КОМАНДА 06 26 00352 60352 ПО ЗАПИ OBJECT
// 3260035200360130 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0227 = 117651670163544;
//  N_GEN 0548 gens2.lst:532 КОМАНДА 00 011 0000 И П7777 OBJECT 0011023000400015
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0228 = 621025558541;
//  N_GEN 0550 gens2.lst:536 КОМАНДА 00 011 0000 И П37 OBJECT 0011051500400017
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0229 = 624062234639;
//  N_GEN 0552 gens2.lst:538 КОМАНДА 00 042 0015 СЧИ М15 OBJECT 0042001500360105
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0230 = 2336680435781;
//  N_GEN 0554 gens2.lst:540 КОМАНДА 00 040 0015 УИ М15 OBJECT 0040001566544000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0231 = 2199255697408;
//  N_GEN 0556 gens2.lst:542 КОМАНДА 15 010 1000 СЧ 512(М15) OBJECT
// 6410100074150103 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0232 = 229256780107843;
//  N_GEN 0558 gens2.lst:544 КОМАНДА 15 000 1000 ЗП 512(М15) OBJECT
// 6400100002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0233 = 228707009101824;
//  N_GEN 0559 gens2.lst:546 КОМАНДА 06 22 00342 60342 ЗАПИ МОДА ЗАПО OBJECT
// 3220034273700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0234 = 115452528263168;
//  N_GEN 0561 gens2.lst:548 КОМАНДА 00 010 0000 ЗАПА СЧ ГОД OBJECT
// 0010022100111163 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0235 = 552188547699;
//  N_GEN 0563 gens2.lst:550 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001672546000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0236 = 2199273524224;
//  N_GEN 0565 gens2.lst:552 КОМАНДА 16 010 0000 СЧ ОГ(М16) OBJECT
// 7010157600110164 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +РОБОТ/ОГ=001576 +extra 00000
static const long long W_0237 = 246855359303796;
//  N_GEN 0567 gens2.lst:554 КОМАНДА 00 036 0105 СДА 64+5 OBJECT
// 0036010500400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0238 = 2062742061069;
//  N_GEN 0569 gens2.lst:556 КОМАНДА 15 25 44000 СЛИА Л20(М15) OBJECT
// 6654400070101576 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +РОБОТ/ОГ=001576 +extra 00000
static const long long W_0239 = 240552543028094;
//  N_GEN 0571 gens2.lst:558 КОМАНДА 00 011 0000 И Е4817Д OBJECT
// 0111205064121000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050
// +extra 10000
static const long long W_0240 = 5034386432512;
//  N_GEN 0573 gens2.lst:560 КОМАНДА 15 000 1000 ЗП 512(М15) OBJECT
// 6400100000100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0241 = 228707008544768;
//  N_GEN 0575 gens2.lst:562 КОМАНДА 16 000 0000 ЗП ОГ(М16) OBJECT
// 7000157601101540 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +РОБОТ/ОГ=001576 +extra
// 00000
static const long long W_0242 = 246305603748704;
//  N_GEN 0577 gens2.lst:564 КОМАНДА 00 012 0141 НТЖ Е18 OBJECT 0012014173105176
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0243 = 688837659262;
//  N_GEN 0579 gens2.lst:566 КОМАНДА 00 010 0000 ЗКВ СЧ КУСП OBJECT
// 0110154173105176 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСП=071541 +extra
// 00000
static const long long W_0244 = 4962330118782;
//  N_GEN 0581 gens2.lst:568 КОМАНДА 00 22 46000 МОДА ЗОНРЕЖ OBJECT
// 0224600000100777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0245 = 10222022197759;
//  N_GEN 0583 gens2.lst:570 КОМАНДА 17 24 77701 УИА -63(М17) OBJECT
// 7647770101123433 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/Е16П1=073433
// +extra 20000
static const long long W_0246 = 275426606098203;
//  N_GEN 0585 gens2.lst:572 КОМАНДА 06 27 00436 60436 ПЕ ПРКЛЮ OBJECT
// 3270043600100221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0247 = 118202298302609;
//  N_GEN 0599 gens2.lst:586 КОМАНДА 00 011 0000 И П7 OBJECT 0011116300400016
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0248 = 628994736142;
//  N_GEN 0601 gens2.lst:588 КОМАНДА 00 036 0075 СДА 64-3 OBJECT
// 0036007500400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0249 = 2062607843341;
//  N_GEN 0603 gens2.lst:590 КОМАНДА 15 22 00000 МОДА (М15) OBJECT
// 6620000072577767 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0250 = 238594038628343;
//  N_GEN 0605 gens2.lst:592 КОМАНДА 15 24 77771 УИА -7(М15) OBJECT
// 6647777102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0251 = 240243173818368;
//  N_GEN 0606 gens2.lst:594 КОМАНДА 15 22 46100 ПЕМПЗ МОДА МПЗХР(М15) , АДРЕС
// ИСТОЧНИКА (МПЗХР+М15) OBJECT 6624610070100007 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0252 = 238921529196551;
//  N_GEN 0608 gens2.lst:596 КОМАНДА 15 000 0000 ЗП МПЗС+7(М15) , СОХРАНИТЬ В
// МПЗС (РАБОЧАЯ ТАБЛИЦА ) OBJECT 6500235032200374 [ASSUMED
// etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: NO OWNER for МПЗС
static const long long W_0253 = 233117544153340;
//  N_GEN 0610 gens2.lst:598 КОМАНДА 15 37 00000 ЦИКЛ (М15) OBJECT
// 6770000066477771 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0254 = 245740863127545;
//  N_GEN 0613 gens2.lst:603 КОМАНДА 00 22 46100 МОДА МПЗХР OBJECT
// 0224610070100010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0255 = 10223110619144;
//  N_GEN 0616 gens2.lst:606 КОМАНДА 00 000 0000 ЗП Р3 OBJECT 0100147530111023
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0256 = 4411961152019;
//  N_GEN 0618 gens2.lst:608 КОМАНДА 00 036 0111 СДА 64+9 OBJECT
// 0036011165122340 [ASSUMED
// etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: NO OWNER for МПРЗ
static const long long W_0257 = 2062822974688;
//  N_GEN 0620 gens2.lst:610 КОМАНДА 00 011 0000 И Е39П37 OBJECT
// 0111213665122340 [ASSUMED
// etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: NO OWNER for Е39П37
static const long long W_0258 = 5035292665056;
//  N_GEN 0622 gens2.lst:612 КОМАНДА 15 000 0000 ЗП МПРЗ+7(М15) , СОХРАНИТЬ
// OBJECT 6500234001101475 [ASSUMED
// etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: NO OWNER for МПРЗ
static const long long W_0259 = 233117403349821;
//  N_GEN 0625 gens2.lst:615 КОМАНДА 00 036 0075 СДА 64-3 OBJECT
// 0036007532200400 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0260 = 2062614593792;
//  N_GEN 0627 gens2.lst:617 КОМАНДА 15 37 00000 ЦИКЛ (М15) OBJECT
// 6770000000102313 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0261 = 245740848841931;
//  N_GEN 0630 gens2.lst:620 КОМАНДА 00 22 46100 МОДА МПЗХР OBJECT
// 0224610070120010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0262 = 10223110627336;
//  N_GEN 0632 gens2.lst:622 КОМАНДА 00 011 0000 И П37 OBJECT 0011051500122313
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0263 = 624062145739;
//  N_GEN 0634 gens2.lst:624 КОМАНДА 00 000 0000 ЗП ЯЧРЖПЛ OBJECT
// 0000231302200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
static const long long W_0264 = 20586233856;
//  N_GEN 0640 gens2.lst:631 КОМАНДА 00 22 46000 ПЕВКП МОДА ВКПХР OBJECT
// 0224600074100077 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0265 = 10222037925951;
//  N_GEN 0642 gens2.lst:633 КОМАНДА 00 22 44700 МОДА ВКПРБ OBJECT
// 0224470074000077 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0266 = 10212374216767;
//  N_GEN 0644 gens2.lst:635 КОМАНДА 06 22 00411 60411 МОДА ПЕВКП OBJECT
// 3220041177700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0267 = 115453183623168;
//  N_GEN 0650 gens2.lst:641 КОМАНДА 00 010 0000 ЭКВ1 СЧ КУС OBJECT
// 0110153500120141 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra
// 00000
static const long long W_0268 = 4962247549025;
//  N_GEN 0652 gens2.lst:644 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЗАПИСЬ КАТАЛОГА
// НА ДИСК OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0269 = 9895620151934;
//  N_GEN 0653 gens2.lst:645 КОМАНДА 00 010 0003 СЧ 3 OBJECT 0010000300110146
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0270 = 549806182502;
//  N_GEN 0655 gens2.lst:647 КОМАНДА 06 26 00423 60423 ПО ВОЗВ1 OBJECT
// 3260042301101542 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСП=071541
// +literal 00001 +extra 00000
static const long long W_0271 = 117652358202210;
//  N_GEN 0657 gens2.lst:650 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫПОЛНИТЬ ОБМЕН
// OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0272 = 9895620151934;
//  N_GEN 0658 gens2.lst:651 КОМАНДА 16 24 00001 УИА 1(М16) OBJECT
// 7240000156444000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0273 = 257285749884928;
//  N_GEN 0660 gens2.lst:653 КОМАНДА 13 22 00036 МОДА 30(М13) OBJECT
// 5620003653100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0274 = 203410165760000;
//  N_GEN 0663 gens2.lst:656 КОМАНДА 00 010 0000 ВОЗВ1 СЧ ПРЕДЕЛ OBJECT
// 0010204000110124 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0275 = 567472590932;
//  N_GEN 0665 gens2.lst:658 КОМАНДА 06 27 00520 60520 ПЕ КРАБ OBJECT
// 3270052002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0276 = 118203137720320;
//  N_GEN 0667 gens2.lst:661 КОМАНДА 00 010 0000 ВОЗВ2 СЧ НОММЛ1 OBJECT
// 0010060667175150 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_0277 = 556313410152;
//  N_GEN 0669 gens2.lst:663 КОМАНДА 00 010 0000 СЧ ИСКАТ OBJECT
// 0110146632600522 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0278 = 4961600209234;
//  N_GEN 0671 gens2.lst:667 КОМАНДА 00 036 0070 СДА 64-8 OBJECT
// 0036007030150434 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0279 = 2062530171164;
//  N_GEN 0673 gens2.lst:669 КОМАНДА 06 000 0434 60434 ЗП ЗАТЕРТ+1 OBJECT
// 3000043432200433 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0280 = 105557887877403;
//  N_GEN 0675 gens2.lst:671 КОМАНДА 16 24 00000 УИА (М16) OBJECT
// 7240000066400522 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0281 = 257285735186770;
//  N_GEN 0677 gens2.lst:673 КОМАНДА 06 30 00713 60713 ПБ ПЕЧ OBJECT
// 3300071302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0282 = 118754957131776;
//  N_GEN 0679 gens2.lst:676 КОМАНДА 0042344014 422460 ЗАТЕРТ КОНД П’2ЗАТЕР’
// OBJECT 0042344014422460 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0283
static const long long W_0283 = 2367067137328;
//  N_GEN 0680 gens2.lst:677 КОМАНДА 0362504014 400021 КОНД П’ КАТ0↑’ OBJECT
// 0362504014400021 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0284
static const long long W_0284 = 16673603190801;
//  N_GEN 0682 gens2.lst:679 КОМАНДА 00 000 0000 РОСИ ЗП ИСКАТ OBJECT
// 0100146633000444 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0285 = 4411844460836;
//  N_GEN 0685 gens2.lst:682 КОМАНДА 00 012 0000 ПРКЛЮ НТЖ Е16П1 OBJECT
// 0112343301121476 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/Е16П1=073433
// +extra 20000
static const long long W_0286 = 5115759338302;
//  N_GEN 0687 gens2.lst:684 КОМАНДА 06 27 00414 60414 ПЕ ЭКВ1 OBJECT
// 3270041433000411 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0287 = 118202003357961;
//  N_GEN 0690 gens2.lst:687 КОМАНДА 14 24 00003 ИСПКР УИА 3(М14) OBJECT
// 6240000300100160 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0288 = 222101399175280;
//  N_GEN 0692 gens2.lst:689 КОМАНДА 00 000 0000 ЗП ИСКАТ OBJECT
// 0100146632200476 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0289 = 4411844264254;
//  N_GEN 0694 gens2.lst:691 КОМАНДА 04 24 00000 УИА (М4) OBJECT
// 2240000042477742 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0290 = 81363869532130;
//  N_GEN 0696 gens2.lst:693 КОМАНДА 16 24 76001 УИА -1023(М16) , ЦИКЛ ПО 1024
// СЛОВАМ OBJECT 7247600133000445 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0291 = 257818320699685;
//  N_GEN 0702 gens2.lst:699 КОМАНДА 14 24 00000 РОСПК2 УИА (М14) OBJECT
// 6240000072476001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0292 = 222101364177921;
//  N_GEN 0704 gens2.lst:701 КОМАНДА 00 010 0000 РТ СЧ 0 OBJECT 0010000002246000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0293 = 549756423168;
//  N_GEN 0706 gens2.lst:703 КОМАНДА 16 000 1777 ЗП 1023(М16) OBJECT
// 7000177732200445 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0294 = 246307774595365;
//  N_GEN 0708 gens2.lst:705 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0295 = 263333035442176;
//  N_GEN 0710 gens2.lst:708 КОМАНДА 14 010 0000 РОСПК1 СЧ КУС(М14) OBJECT
// 6110153500120141 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra
// 00000
static const long long W_0296 = 216068480082017;
//  N_GEN 0712 gens2.lst:710 КОМАНДА 00 015 0146 ИЛИ Е13 OBJECT 0015014673105176
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0297 = 895079975550;
//  N_GEN 0714 gens2.lst:712 КОМАНДА 14 25 00001 СЛИА 1(М14) OBJECT
// 6250000132200450 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0298 = 222651128283432;
//  N_GEN 0716 gens2.lst:714 КОМАНДА 05 37 00000 ЦИКЛ (М5) OBJECT
// 2770000001101466 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0299 = 105003360748342;
//  N_GEN 0719 gens2.lst:717 КОМАНДА 00 011 0000 И П3 OBJECT 0011051322600000
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0300 = 624033464320;
//  N_GEN 0721 gens2.lst:719 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ OBJECT
// 0010204000110134 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0301 = 567472590940;
//  N_GEN 0723 gens2.lst:721 КОМАНДА 04 27 00000 ПЕ (М4) OBJECT 2270000067104516
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0302 = 83013142350158;
//  N_GEN 0726 gens2.lst:724 КОМАНДА 00 036 0070 СДА 64-8 OBJECT
// 0036007000400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0303 = 2062523957261;
//  N_GEN 0728 gens2.lst:726 КОМАНДА 17 24 77777 УИА -1(М17) OBJECT
// 7647777700360076 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0304 = 275427646103614;
//  N_GEN 0730 gens2.lst:728 КОМАНДА 00 015 0000 ИЛИ КУСПА OBJECT
// 0115154500130606 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra
// 50000
static const long long W_0305 = 5305979154822;
//  N_GEN 0732 gens2.lst:732 КОМАНДА 00 000 0000 УПР1 ЗП КУСПА OBJECT
// 0100154573105176 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra
// 00000
static const long long W_0306 = 4412641413758;
//  N_GEN 0734 gens2.lst:734 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000372476001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0307 = 10995181976577;
//  N_GEN 0736 gens2.lst:736 КОМАНДА 15 22 00000 УПР МОДА (М15) OBJECT
// 6620000070101777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0308 = 238594037941247;
//  N_GEN 0738 gens2.lst:738 КОМАНДА 00 011 0000 И ОУПР OBJECT 0111154466200000
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ОУПР=071544 +extra 10000
static const long long W_0309 = 5031098646528;
//  N_GEN 0740 gens2.lst:740 КОМАНДА 16 000 1777 ЗП 1023(М16) OBJECT
// 7000177732200464 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0310 = 246307774595380;
//  N_GEN 0742 gens2.lst:742 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000001101545 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСПА=071545 +extra
// 00000
static const long long W_0311 = 263333035148133;
//  N_GEN 0744 gens2.lst:745 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16) , ЗАПИСАТЬ НА ДИСК
// OBJECT 0220000073105224 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL R: +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0312 = 9895620151956;
//  N_GEN 0745 gens2.lst:746 КОМАНДА 00 010 0000 СЧ КУСПА OBJECT
// 0110154500130132 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra
// 00000
static const long long W_0313 = 4962381770842;
//  N_GEN 0747 gens2.lst:748 КОМАНДА 06 22 00462 60462 МОДА УПР1 OBJECT
// 3220046277700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0314 = 115453871489024;
//  N_GEN 0749 gens2.lst:750 КОМАНДА 00 010 0000 СЧ КУСПА OBJECT
// 0110154567104516 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra
// 00000
static const long long W_0315 = 4962396178766;
//  N_GEN 0751 gens2.lst:752 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ OBJECT
// 0010204000150134 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0316 = 567472607324;
//  N_GEN 0753 gens2.lst:754 КОМАНДА 00 000 0000 ЗП ПРЕДЕЛ OBJECT
// 0000204023000000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0317 = 17721720832;
//  N_GEN 0759 gens2.lst:760 КОМАНДА 05 24 77040 ВОЗС УИА -480(М5) OBJECT
// 2647704022400100 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0318 = 99497754099776;
//  N_GEN 0761 gens2.lst:762 КОМАНДА 00 010 0000 ВЗО СЧ 0 OBJECT
// 0010000002244000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0319 = 549756422144;
//  N_GEN 0763 gens2.lst:764 КОМАНДА 10 000 1036 ЗП 542(М10) OBJECT
// 4000103632200477 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0320 = 140746588487999;
//  N_GEN 0765 gens2.lst:766 КОМАНДА 10 37 00000 ЦИКЛ (М10) OBJECT
// 4370000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0321 = 157779919175680;
//  N_GEN 0767 gens2.lst:769 КОМАНДА 17 24 77777 ЗОЗ2 УИА -1(М17) OBJECT
// 7647777702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0322 = 275427646570496;
//  N_GEN 0768 gens2.lst:771 КОМАНДА 00 22 44000 ЗОЗ1 МОДА Л20 OBJECT
// 0224400024101777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0323 = 10204847571967;
//  N_GEN 0770 gens2.lst:773 КОМАНДА 17 011 0000 И Е48П25+1(М17) , МАСКА OBJECT
// 7411265032600513 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/Е48П25=002647 +literal 00001 +extra 10000
static const long long W_0324 = 264525566378315;
//  N_GEN 0772 gens2.lst:775 КОМАНДА 00 042 0004 СЧИ М4 OBJECT 0042000400110515
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0325 = 2336529355085;
//  N_GEN 0774 gens2.lst:777 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001600420004
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0326 = 2199258275844;
//  N_GEN 0776 gens2.lst:779 КОМАНДА 00 036 0105 СДА 64+5 OBJECT
// 0036010500400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0327 = 2062742061069;
//  N_GEN 0778 gens2.lst:781 КОМАНДА 00 22 44000 МОДА Л20 OBJECT
// 0224400064101000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0328 = 10204855960064;
//  N_GEN 0780 gens2.lst:783 КОМАНДА 16 015 0103 ИЛИ Е48(М16) OBJECT
// 7015010302244000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0329 = 247185082501120;
//  N_GEN 0782 gens2.lst:785 КОМАНДА 15 000 1000 ЗП 512(М15) OBJECT
// 6400100002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0330 = 228707009101824;
//  N_GEN 0783 gens2.lst:787 КОМАНДА 04 25 00001 ЗОЗ СЛИА 1(М4) OBJECT
// 2250000132200503 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0331 = 81913639928131;
//  N_GEN 0785 gens2.lst:789 КОМАНДА 17 37 00000 ЦИКЛ (М17) OBJECT
// 7770000032200502 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0332 = 280925227778370;
//  N_GEN 0787 gens2.lst:791 КОМАНДА 05 37 00000 ЦИКЛ (М5) OBJECT
// 2770000072444000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0333 = 105003375806464;
//  N_GEN 0789 gens2.lst:793 КОМАНДА 06 22 00364 60364 МОДА ЗКВ OBJECT
// 3220036422400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0334 = 115452819406848;
//  N_GEN 0791 gens2.lst:797 КОМАНДА 06 30 00141 60141 ПБ КРВ OBJECT
// 3300014102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0335 = 118748883779584;
//  N_GEN 0797 gens2.lst:804 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000033300520
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0336 = 549762990416;
//  N_GEN 0807 gens2.lst:814 КОМАНДА 06 30 00520 60520 ПБ КРАБ OBJECT
// 3300052002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0337 = 118752893534208;
//  N_GEN 0814 gens2.lst:822 КОМАНДА 00 010 0000 ПДАТ1 СЧ 0 OBJECT
// 0010000067104516 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0338 = 549770266958;
//  N_GEN 0816 gens2.lst:824 КОМАНДА 00 036 0070 СДА 64-8 OBJECT
// 0036007000400013 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0339 = 2062523957259;
//  N_GEN 0818 gens2.lst:826 КОМАНДА 00 036 0076 СДА 64-2 OBJECT
// 0036007600150605 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НОММЛ=000605 +extra 50000
static const long long W_0340 = 2062624543109;
//  N_GEN 0820 gens2.lst:828 КОМАНДА 00 015 0141 ИЛИ Е18 OBJECT 0015014130001007
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0341 = 894986879495;
//  N_GEN 0822 gens2.lst:830 КОМАНДА 06 010 0612 60612 СЧ П30 OBJECT
// 3010061200360050 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0342 = 106109482426408;
//  N_GEN 0824 gens2.lst:832 КОМАНДА 06 013 1007 61007 СЛЦ НОМЗ OBJECT
// 3013100773105176 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0343 = 106317753387646;
//  N_GEN 0826 gens2.lst:834 КОМАНДА 13 010 0000 СЧ КЛЮЧСТ(М13) , ПРОЧИТАТЬ КЛЮЧ
// OBJECT 5410001530120611 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
static const long long W_0344 = 194064026739081;
//  N_GEN 0828 gens2.lst:836 КОМАНДА 06 26 00533 60533 ПО ДАТЦЕЛ OBJECT
// 3260053300100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0345 = 117653565898752;
//  N_GEN 0830 gens2.lst:838 КОМАНДА 06 30 00550 60550 ПБ ЗАПДАТ OBJECT
// 3300055002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0346 = 118753296187392;
//  N_GEN 0832 gens2.lst:841 КОМАНДА 00 010 0000 ДАТЦЕЛ СЧ ГОД OBJECT
// 0010022100111163 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0347 = 552188547699;
//  N_GEN 0834 gens2.lst:843 КОМАНДА 00 005 0162 ВЧ Е1 OBJECT 0005016230171014
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0348 = 345516339724;
//  N_GEN 0836 gens2.lst:845 КОМАНДА 00 031 0100 СЧМР 64 OBJECT 0031010000400016
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0349 = 1719060791310;
//  N_GEN 0838 gens2.lst:847 КОМАНДА 13 010 0000 СЧ ШКРЗСТ(М13) , ПРОЧИТАТЬ
// ШКАЛУ ЗОН СТАТИСТИКИ OBJECT 5410000170360100 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +СОСТАВ/ШКРЗСТ=000001 +extra
// 00000
static const long long W_0350 = 194063833882688;
//  N_GEN 0840 gens2.lst:849 КОМАНДА 00 011 0000 И П77 OBJECT 0011017232600550
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0351 = 620529123688;
//  N_GEN 0842 gens2.lst:851 КОМАНДА 00 036 0050 СДА 64-24 OBJECT
// 0036005030131007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0352 = 2062261727751;
//  N_GEN 0844 gens2.lst:854 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЧТЕНИЕ СВЕЖЕЙ
// ЗОНЫ OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0353 = 9895620151934;
//  N_GEN 0845 gens2.lst:855 КОМАНДА 13 010 0000 СЧ КЛЮЧСТ(М13) , ПРОВЕРКА КЛЮЧА
// OBJECT 5410001530120611 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
static const long long W_0354 = 194064026739081;
//  N_GEN 0847 gens2.lst:857 КОМАНДА 06 26 00545 60545 ПО ЕСТЗОН OBJECT
// 3260054500100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0355 = 117653733670912;
//  N_GEN 0849 gens2.lst:861 КОМАНДА 06 30 00550 60550 ПБ ЗАПДАТ OBJECT
// 3300055002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0356 = 118753296187392;
//  N_GEN 0851 gens2.lst:864 КОМАНДА 13 010 0000 ЕСТЗОН СЧ СЧЕТЧ(М13) ,
// ПРОЧИТАТЬ СЧ ТЧИК OBJECT 5410053200360122 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +СОСТАВ/СЧЕТЧ=000532 +extra 00000
static const long long W_0357 = 194069607342162;
//  N_GEN 0853 gens2.lst:866 КОМАНДА 06 000 0617 60617 ЗП ДЧАС OBJECT
// 3000061754100016 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +СОСТАВ/ГОДСТ=000016 +extra 00000
static const long long W_0358 = 105559821942798;
//  N_GEN 0855 gens2.lst:868 КОМАНДА 00 011 0000 И Е36П25 OBJECT
// 0011022602200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0359 = 620992462848;
//  N_GEN 0856 gens2.lst:870 КОМАНДА 06 000 1010 61010 ЗАПДАТ ЗП РЯ1 OBJECT
// 3000101000100221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0360 = 105561840451729;
//  N_GEN 0858 gens2.lst:872 КОМАНДА 06 011 1015 61015 И КН OBJECT
// 3011101530151010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0361 = 106180405940744;
//  N_GEN 0860 gens2.lst:874 КОМАНДА 00 000 0000 ЗП ГОД OBJECT 0000022130101007
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0362 = 2439021063;
//  N_GEN 0862 gens2.lst:877 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) OBJECT
// 0220000067104516 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0363 = 9895619103054;
//  N_GEN 0863 gens2.lst:878 КОМАНДА 00 010 0000 СЧ ШКСВН OBJECT
// 0010044600150132 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0364 = 554688368730;
//  N_GEN 0865 gens2.lst:880 КОМАНДА 00 000 0000 ЗП ШКСВН OBJECT
// 0000044600100117 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0365 = 4932534351;
//  N_GEN 0867 gens2.lst:882 КОМАНДА 00 015 0000 ИЛИ СМШГ OBJECT
// 0015266200002662 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/СМШГ=002662 +extra 50000
static const long long W_0366 = 917814379954;
//  N_GEN 0879 gens2.lst:894 КОМАНДА 00 24 00003 ПДАТ УИА 3 OBJECT
// 0240000300100221 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0367 = 10995166642321;
//  N_GEN 0881 gens2.lst:896 КОМАНДА 00 036 0063 СДА 64-13 OBJECT
// 0036006330211011 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0368 = 2062446301705;
//  N_GEN 0884 gens2.lst:899 КОМАНДА 06 015 1005 61005 ИЛИ К3 OBJECT
// 3015100530000613 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0369 = 106455149576587;
//  N_GEN 0887 gens2.lst:902 КОМАНДА 00 010 0000 СЧ П17 OBJECT 0010043600360054
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0370 = 554554220588;
//  N_GEN 0889 gens2.lst:904 КОМАНДА 00 011 0000 И ГОД OBJECT 0011022100360074
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +ДИСП70/ГОД=000221 +extra 10000
static const long long W_0371 = 620908109884;
//  N_GEN 0891 gens2.lst:906 КОМАНДА 06 015 0614 60614 ИЛИ ТД+1 OBJECT
// 3015061430000614 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0372 = 106453119533452;
//  N_GEN 0894 gens2.lst:909 КОМАНДА 06 010 0617 60617 СЧ ДЧАС OBJECT
// 3010061730150627 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0373 = 106109572534679;
//  N_GEN 0896 gens2.lst:911 КОМАНДА 06 016 0625 60625 ДЕЛ ДВРЕМ+5 OBJECT
// 3016062530040627 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0374 = 106521990021527;
//  N_GEN 0899 gens2.lst:914 КОМАНДА 16 24 77774 УИА -4(М16) OBJECT
// 7247777402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0375 = 257835410194432;
//  N_GEN 0901 gens2.lst:917 КОМАНДА 06 000 1010 61010 ПЕРВРЕ ЗП РЯ1 OBJECT
// 3000101032200624 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0376 = 105561847300500;
//  N_GEN 0903 gens2.lst:919 КОМАНДА 16 016 0000 ДЕЛ (М16) OBJECT
// 7016000030040627 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0377 = 247252683604375;
//  N_GEN 0905 gens2.lst:921 КОМАНДА 06 22 00623 60623 МОДА ДЧАС+4 OBJECT
// 3220062370000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0378 = 115455496814592;
//  N_GEN 0907 gens2.lst:923 КОМАНДА 00 037 0000 РЖА 0 OBJECT 0037000032200624
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0379 = 2130310660500;
//  N_GEN 0909 gens2.lst:927 КОМАНДА 16 017 0000 УМН (М16) OBJECT
// 7017000000370003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0380 = 247321396899843;
//  N_GEN 0911 gens2.lst:929 КОМАНДА 06 006 1010 61010 ВЧОБ РЯ1 OBJECT
// 3006101032200570 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0381 = 105974164160888;
//  N_GEN 0913 gens2.lst:931 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000030000624 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0382 = 263333041144212;
//  N_GEN 0917 gens2.lst:935 КОМАНДА 16 24 77773 УИА -5(М16) OBJECT
// 7247777302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0383 = 257835393417216;
//  N_GEN 0918 gens2.lst:937 КОМАНДА 00 036 0070 СБРВР СДА 64-8 OBJECT
// 0036007032200624 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0384 = 2062530707860;
//  N_GEN 0920 gens2.lst:939 КОМАНДА 16 015 0000 ИЛИ (М16) OBJECT
// 7015000032200600 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0385 = 247183964701056;
//  N_GEN 0922 gens2.lst:941 КОМАНДА 16 37 00000 ЦИКЛ (М16) OBJECT
// 7370000030000617 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0386 = 263333041144207;
//  N_GEN 0925 gens2.lst:944 КОМАНДА 00 036 0074 СДА 64-4 OBJECT
// 0036007430210626 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0387 = 2062597296534;
//  N_GEN 0927 gens2.lst:946 КОМАНДА 06 015 0615 60615 ИЛИ ТД+2 OBJECT
// 3015061530000615 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0388 = 106453136310669;
//  N_GEN 0930 gens2.lst:949 КОМАНДА 06 010 0617 60617 СЧ ДЧАС OBJECT
// 3010061700360040 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0389 = 106109566312480;
//  N_GEN 0932 gens2.lst:951 КОМАНДА 06 015 0616 60616 ИЛИ ТД+3 OBJECT
// 3015061630000616 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0390 = 106453153087886;
//  N_GEN 0935 gens2.lst:954 КОМАНДА 16 24 00613 УИА ТД-ГЕНС2(М16) , АДРЕС
// СООБЩЕНИЯ ТД OBJECT 7240061366400636 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0391 = 257292362187166;
//  N_GEN 0937 gens2.lst:956 КОМАНДА 06 30 00667 60667 ПБ ПЕЧМБ2 OBJECT
// 3300066702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0392 = 118754621587456;
//  N_GEN 0942 gens2.lst:962 КОМАНДА 1423105212 636467 КЛЮЧ КОНД П’СТКЛЮЧ’ ,
// КЛЮЧ ДЛЯ ЗОНЫ СТАТИСТИКИ OBJECT 1423105212636467 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0393
static const long long W_0393 = 54091525602615;
//  N_GEN 0943 gens2.lst:963 КОМАНДА 0000000000 000030 П30 КОНД В’30’ OBJECT
// 0000000000000030 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0394 = 24;
//  N_GEN 0944 gens2.lst:964 КОМАНДА 0100000003 400000 ТД КОНД П’400.00’ OBJECT
// 0100000003400000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0395
static const long long W_0395 = 4398047428608;
//  N_GEN 0949 gens2.lst:969 КОМАНДА 0340440003 607417 КОНД П’.90 ’ OBJECT
// 0340440003607417 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0396
static const long long W_0396 = 15431818481423;
//  N_GEN 0951 gens2.lst:971 КОМАНДА 0000001600 000016 КОНД П’00.00.’ OBJECT
// 0000001600000016 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0397
static const long long W_0397 = 234881038;
//  N_GEN 0952 gens2.lst:972 КОМАНДА 0000002103 607417 КОНД П’000 ’М24В’21’ ,
// ПОСЛЕДНЕЕ СЛОВО ШАБЛОНА OBJECT 0000002103607417 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0398
static const long long W_0398 = 286199567;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0399 = 0;
//  N_GEN 0955 gens2.lst:975 КОМАНДА 5010624000 000000 ДВРЕМ КОНД Е’36000’
// OBJECT 5010624000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0400 = 176525840220160;
//  N_GEN 0956 gens2.lst:976 КОМАНДА 4616040000 000000 КОНД Е’3600’ OBJECT
// 4616040000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0401 = 168092135063552;
//  N_GEN 0957 gens2.lst:977 КОМАНДА 4511300000 000000 КОНД Е’600’ OBJECT
// 4511300000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0402 = 163371966005248;
//  N_GEN 0958 gens2.lst:978 КОМАНДА 4317000000 000000 КОНД Е’60’ OBJECT
// 4317000000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0403 = 154962420039680;
//  N_GEN 0959 gens2.lst:979 КОМАНДА 4212000000 000000 КОНД Е’10’ OBJECT
// 4212000000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0404 = 150220776144896;
//  N_GEN 0960 gens2.lst:980 КОМАНДА 4314400000 000000 КОНД Е’50’ OBJECT
// 4314400000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0405 = 154790621347840;
//  N_GEN 0961 gens2.lst:981 КОМАНДА 0377740077 777400 ОЕЕЕ КОНД Х’0FFF00FFFF00’
// , МАСКА ДЛЯ ВЫДЕЛЕНИЯ ВРЕМЕНИ OBJECT 0377740077777400 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0406 = 17587907854080;
//  N_GEN 0962 gens2.lst:982 КОМАНДА 6400000000 000000 С640 КОНД М42В’64’ OBJECT
// 6400000000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0407 = 228698418577408;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0408 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0409 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0410 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0411 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0412 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0413 = 0;
//  N_GEN 0982 gens2.lst:1004 КОМАНДА 05 24 77777 ПЕЧМО1 УИА -1(М5) OBJECT
// 2647777752400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0414 = 99505796677632;
//  N_GEN 0984 gens2.lst:1006 КОМАНДА 06 044 0013 УИИ М13(М6) OBJECT
// 3044001312400001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0415 = 108027204730881;
//  N_GEN 0986 gens2.lst:1008 КОМАНДА 04 24 77771 ТРП1 УИА -7(М4) OBJECT
// 2247777116400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0416 = 81913502629888;
//  N_GEN 0988 gens2.lst:1010 КОМАНДА 14 24 77724 УИА -44(М14) OBJECT
// 6247772400420002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0417 = 222650366566402;
//  N_GEN 0990 gens2.lst:1012 КОМАНДА 00 036 0040 СДА 64-32 OBJECT
// 0036004030151002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0418 = 2062127518210;
//  N_GEN 0992 gens2.lst:1014 КОМАНДА 13 000 0630 ЗП М50-ГЕНС2(М13) , СОХРАНИТЬ
// ПЕРВОЕ СЛОВО СООБЩЕН И OBJECT 5400063002200000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0419 = 193520892182528;
//  N_GEN 0994 gens2.lst:1017 КОМАНДА 12 22 00000 ТРП МОДА (М12) OBJECT
// 5220000020101057 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШЗНМБО=001050 +literal 00007 +extra 00000
static const long long W_0420 = 185817469321775;
//  N_GEN 0997 gens2.lst:1020 КОМАНДА 00 011 0000 И Е48П17 OBJECT
// 0111205001122050 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050
// +extra 10000
static const long long W_0421 = 5034373063720;
//  N_GEN 0999 gens2.lst:1022 КОМАНДА 06 27 00651 60651 ПЕ ТРП8 OBJECT
// 3270065100420003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0422 = 118204630441987;
//  N_GEN 1002 gens2.lst:1025 КОМАНДА 14 036 0100 СДА 64(М14) OBJECT
// 6036010054150631 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0423 = 213168902164889;
//  N_GEN 1004 gens2.lst:1027 КОМАНДА 13 000 0631 ПЕЧМБ ЗП М51-ГЕНС2(М13) ,
// СОХРАНИТЬ OBJECT 5400063162500004 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0424 = 193520921640964;
//  N_GEN 1006 gens2.lst:1029 КОМАНДА 03 25 00001 ТРП8 СЛИА 1(М3) OBJECT
// 1650000132200644 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0425 = 64321453883812;
//  N_GEN 1008 gens2.lst:1031 КОМАНДА 04 37 00000 ЦИКЛ (М4) OBJECT
// 2370000000100163 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0426 = 87411174441075;
//  N_GEN 1011 gens2.lst:1034 КОМАНДА 14 25 00054 ПЕЧМБ1 СЛИА ’54’(М14) OBJECT
// 6250005460360100 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0427 = 222651855528000;
//  N_GEN 1013 gens2.lst:1036 КОМАНДА 13 015 0631 ИЛИ М51-ГЕНС2(М13) , ДОБАВИТЬ
// OBJECT 5415063130001007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0428 = 194414267859463;
//  N_GEN 1015 gens2.lst:1038 КОМАНДА 06 021 1012 61012 РЗБ МСК OBJECT
// 3021101254000631 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0429 = 106730116612505;
//  N_GEN 1017 gens2.lst:1040 КОМАНДА 06 010 1007 61007 СЧ НОМЗ OBJECT
// 3010100700360050 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0430 = 106111579578408;
//  N_GEN 1019 gens2.lst:1042 КОМАНДА 06 021 1012 61012 РЗБ МСК OBJECT
// 3021101254000632 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0431 = 106730116612506;
//  N_GEN 1021 gens2.lst:1044 КОМАНДА 13 25 00003 СЛИА 3(М13) OBJECT
// 5650000352400010 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0432 = 205058980053000;
//  N_GEN 1023 gens2.lst:1046 КОМАНДА 02 25 00001 СЛИА 1(М2) OBJECT
// 1250000132200640 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0433 = 46729267839392;
//  N_GEN 1025 gens2.lst:1048 КОМАНДА 05 37 00000 ЦИКЛ (М5) OBJECT
// 2770000030100630 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0434 = 105003366777240;
//  N_GEN 1028 gens2.lst:1051 КОМАНДА 00 012 0000 НТЖ Е44Е43 OBJECT
// 0012047100120112 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/Е44Е43=000471 +extra 20000
static const long long W_0435 = 692446077002;
//  N_GEN 1030 gens2.lst:1053 КОМАНДА 06 000 0630 60630 ЗП М50 OBJECT
// 3000063000100161 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0436 = 105559961403505;
//  N_GEN 1032 gens2.lst:1057 КОМАНДА 06 013 0635 60635 СЛЦ М55 OBJECT
// 3013063530000635 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0437 = 106315965792669;
//  N_GEN 1034 gens2.lst:1059 КОМАНДА 16 24 00630 УИА М50-ГЕНС2(М16) , АДРЕС
// СООБЩЕНИЯ OBJECT 7240063066400670 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0438 = 257292580291000;
//  N_GEN 1036 gens2.lst:1061 КОМАНДА 06 045 0016 ПЕЧМБ2 СЛИ М16(М6) OBJECT
// 3045001633000713 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0439 = 108095978865099;
//  N_GEN 1043 gens2.lst:1068 КОМАНДА 00 010 0000 ВОЗВВ СЧ ПРЕДЕЛ OBJECT
// 0010204000110113 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0440 = 567472590923;
//  N_GEN 1045 gens2.lst:1070 КОМАНДА 06 26 00705 60705 ПО ВОЗВ OBJECT
// 3260070500100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0441 = 117655344283648;
//  N_GEN 1048 gens2.lst:1073 КОМАНДА 06 000 1010 61010 ВЫХ777 ЗП РЯ1 OBJECT
// 3000101000103232 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
static const long long W_0442 = 105561840453274;
//  N_GEN 1050 gens2.lst:1075 КОМАНДА 00 012 0156 ПЕРКПЛ НТЖ Е5 OBJECT
// 0012015632600705 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0443 = 689047273925;
//  N_GEN 1052 gens2.lst:1077 КОМАНДА 00 012 0156 НТЖ Е5 OBJECT 0012015600050156
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0444 = 689040281710;
//  N_GEN 1054 gens2.lst:1079 КОМАНДА 00 005 0162 ВЧ Е1 OBJECT 0005016200060000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0445 = 345510010880;
//  N_GEN 1056 gens2.lst:1081 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001666400000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0446 = 2199272423424;
//  N_GEN 1058 gens2.lst:1083 КОМАНДА 15 010 0000 Э256 СЧ ШЗНМБО+16(М15) ,
// ЗАГРУЗИТЬ ШКАЛУ ТРАКТОВ Э256К OBJECT 6410107030221010 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050
// +literal 00020 +extra 00000
static const long long W_0447 = 229257710215688;
//  N_GEN 1060 gens2.lst:1085 КОМАНДА 06 000 1010 61010 ЗП РЯ1 OBJECT
// 3000101066500001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0448 = 105561854738433;
//  N_GEN 1062 gens2.lst:1087 КОМАНДА 06 22 00677 60677 МОДА Э256 OBJECT
// 3220067773700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0449 = 115456236027904;
//  N_GEN 1064 gens2.lst:1089 КОМАНДА 00 036 0034 СДА 64-36 OBJECT
// 0036003430211021 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0450 = 2062060425745;
//  N_GEN 1066 gens2.lst:1091 КОМАНДА 06 015 1020 61020 ИЛИ РЕСЭЛ+1 OBJECT
// 3015102030001002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0451 = 106455334126082;
//  N_GEN 1068 gens2.lst:1093 КОМАНДА 06 010 1017 61017 СЧ РЕСЭЛ OBJECT
// 3010101730001001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0452 = 106111719965185;
//  N_GEN 1072 gens2.lst:1097 КОМАНДА 00 010 0000 СЧ ТОБ OBJECT 0010113300101133
// [TESTED lst-reloc] COMMENT SOURCE gens2.be:1000 ALLOWED SYMBOL L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0453 = 559872508507;
//  N_GEN 1074 gens2.lst:1099 КОМАНДА 00 013 0156 СЛЦ Е5 OBJECT 0013015600360034
// [PROVED lst-code] COMMENT SOURCE gens2.be:1002 ALLOWED SYMBOL (none)
static const long long W_0454 = 757759860764;
//  N_GEN 1076 gens2.lst:1101 КОМАНДА 06 021 1006 61006 РЗБ КОНСТ OBJECT
// 3021100600360110 [PROVED lst-code] COMMENT SOURCE gens2.be:1004 ALLOWED
// SYMBOL (none)
static const long long W_0455 = 106730038091848;
//  N_GEN 1078 gens2.lst:1103 КОМАНДА 06 015 1000 61000 ИЛИ ТЕК3+1 OBJECT
// 3015100030001000 [PROVED lst-code] COMMENT SOURCE gens2.be:1006 ALLOWED
// SYMBOL (none)
static const long long W_0456 = 106455065690624;
//  N_GEN 1080 gens2.lst:1105 КОМАНДА 06 22 00777 60777 МОДА ТЕК3 OBJECT
// 3220077772400000 [PROVED lst-code] COMMENT SOURCE gens2.be:1008 ALLOWED
// SYMBOL (none)
static const long long W_0457 = 115457309409280;
//  N_GEN 1082 gens2.lst:1107 КОМАНДА 06 24 70000 УИА ’70000’(М6), БАЗА ГЕНС
// OBJECT 3247000066400211 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0458 = 117029283168393;
//  N_GEN 1084 gens2.lst:1109 КОМАНДА 06 045 0015 ПЕЧ СЛИ М15(М6) OBJECT
// 3045001564440032 [PROVED lst-code] COMMENT SOURCE gens2.be:1012 ALLOWED
// SYMBOL (none)
static const long long W_0459 = 108095968788506;
//  N_GEN 1086 gens2.lst:1111 КОМАНДА 00 010 0134 СЧ Е23 OBJECT 0010013403004442
// [TESTED lst-reloc] COMMENT SOURCE gens2.be:1014 ALLOWED SYMBOL R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0460 = 551300106530;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens2.be:1023 ALLOWED SYMBOL (none)
static const long long W_0461 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0462 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0463 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0464 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0465 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0466 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0467 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0468 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0469 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0470 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0471 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0472 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0473 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0474 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0475 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0476 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0477 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0478 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0479 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0480 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0481 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0482 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0483 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0484 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0485 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0486 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0487 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0488 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0489 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0490 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0491 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0492 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0493 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0494 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0495 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0496 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0497 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0498 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0499 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0500 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0501 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0502 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0503 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0504 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0505 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0506 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0507 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0508 = 0;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0509 = 0;
//  N_GEN 1096 gens2.lst:1123 КОМАНДА 0000000000 740000 ЛИСТ КОНД
// М17В’1’М12В’34’ , КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ КУ С OBJECT 0000000000740000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0510 = 245760;
//  N_GEN 1097 gens2.lst:1124 КОМАНДА 0100746011 230437 ТЕК3 КОНД П’4 РЕС:’
// OBJECT 0100746011230437 [PROVED lst-data] COMMENT SOURCE gens2.be:1025
// ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0511
static const long long W_0511 = 4463278764319;
//  N_GEN 1098 gens2.lst:1125 КОМАНДА 0360740000 000000 КОНД П’ 0000’ OBJECT
// 0360740000000000 [PROVED lst-data] COMMENT SOURCE gens2.be:1026 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0512
static const long long W_0512 = 16557098926080;
//  N_GEN 1099 gens2.lst:1126 КОМАНДА 0420741703 607417 КОНД П’↑ ’ OBJECT
// 0420741703607417 [PROVED lst-data] COMMENT SOURCE gens2.be:1027 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0513
static const long long W_0513 = 18756374826767;
//  N_GEN 1100 gens2.lst:1127 КОМАНДА 0360005513 020413 ТЕКМБ КОНД П’ 0НМБ-’
// П’4МБ : ’ OBJECT 0360005513020413 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0514
static const long long W_0514 = 16493432283403;
//  N_GEN 1101 gens2.lst:1128 КОМАНДА 0004000401 000000 К КОНД
// М38В’1’М26В’1’М18В’1’ , МАСКА (БИТЫ 38,26,18) OBJECT 0004000401000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0515 = 274945277952;
//  N_GEN 1102 gens2.lst:1129 КОМАНДА 5252525252 525252 КРАЗ КОНД
// В’5252525252525252’ , КОД ДЛЯ СРАВНЕНИЯ (РАЗРУШ Е OBJECT 5252525252525252
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0516 = 187649984473770;
//  N_GEN 1103 gens2.lst:1130 КОМАНДА 0100000003 400000 К3 КОНД П’400.00’ OBJECT
// 0100000003400000 [PROVED lst-data] COMMENT SOURCE gens2.be:1031 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0517
static const long long W_0517 = 4398047428608;
//  N_GEN 1104 gens2.lst:1131 КОМАНДА 0000340701 603407 КОНСТ КОНД П’077777’
// OBJECT 0000340701603407 [PROVED lst-data] COMMENT SOURCE gens2.be:1032
// ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0518
static const long long W_0518 = 30182672135;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens2.be:1033 ALLOWED SYMBOL (none)
static const long long W_0519 = 0;
//  N_GEN 1106 gens2.lst:1133 КОМАНДА 1023004703 607400 РЯ1 КОНД П’БРЗ 0’ OBJECT
// 1023004703607400 [PROVED lst-data] COMMENT SOURCE gens2.be:1034 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0520
static const long long W_0520 = 36490697445120;
//  N_GEN 1107 gens2.lst:1134 КОМАНДА 0000141700 000417 ДАТА КОНД
// М24В’1417’В’417’ , МАСКА ДЛЯ ДАТЫ OBJECT 0000141700000417 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0521 = 13136560399;
//  N_GEN 1108 gens2.lst:1135 КОМАНДА 0360741703 607417 МСК КОНД
// В’360741703607417’ , МАСКА ДЛЯ РАЗБОРА OBJECT 0360741703607417 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0522 = 16557351571215;
//  N_GEN gens2.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens2.be:1037 ALLOWED SYMBOL (none)
static const long long W_0523 = 0;
//  N_GEN 1110 gens2.lst:1137 КОМАНДА 4000000000 000006 П6 КОНД М47В’1’В’6’ ,
// МАСКА (БИТЫ 1-6) OBJECT 4000000000000006 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0524 = 140737488355334;
//  N_GEN 1111 gens2.lst:1138 КОМАНДА 7000000077 777777 КН КОНД
// М45В’7’В’77777777’ , МАСКА (БИТЫ 45- ) OBJECT 7000000077777777 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0525 = 246290621399039;
//  N_GEN 1112 gens2.lst:1139 КОМАНДА 0036007300 120204 К1 КОНД
// В’0036007300120204’ , КОНСТАНТА OBJECT 0036007300120204 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0526 = 2062574198916;
//  N_GEN 1113 gens2.lst:1140 КОМАНДА 0361107403 605417 РЕСЭЛ КОНД П’ (Э - ’
// OBJECT 0361107403605417 [PROVED lst-data] COMMENT SOURCE gens2.be:1041
// ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0527
static const long long W_0527 = 16570991446799;
//  N_GEN 1114 gens2.lst:1141 КОМАНДА 0000000000 011421 КОНД П’0000)↑’ OBJECT
// 0000000000011421 [PROVED lst-data] COMMENT SOURCE gens2.be:1042 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0528
static const long long W_0528 = 4881;
//  N_GEN 1115 gens2.lst:1142 КОМАНДА 0160340701 600000 КОНС КОНД П’777700’
// OBJECT 0160340701600000 [PROVED lst-data] COMMENT SOURCE gens2.be:1043
// ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0529
static const long long W_0529 = 7726764064768;
//  N_GEN 1116 gens2.lst:1143 КОМАНДА 0070000000 000000 Е42П40 КОНД М39В’7’
// OBJECT 0070000000000000 [PROVED lst-data] COMMENT SOURCE gens2.be:1044
// ALLOWED SYMBOL (none)
static const long long W_0530 = 3848290697216;
//  N_GEN 1117 gens2.lst:1144 КОМАНДА 7000000000 000000 Е48Д46 КОНД М45В’7’
// OBJECT 7000000000000000 [PROVED lst-data] COMMENT SOURCE gens2.be:1045
// ALLOWED SYMBOL (none)
static const long long W_0531 = 246290604621824;
//  N_GEN 1118 gens2.lst:1145 КОМАНДА 0000000000 000600 П600 КОНД В’600’ OBJECT
// 0000000000000600 [PROVED lst-data] COMMENT SOURCE gens2.be:1046 ALLOWED
// SYMBOL (none)
static const long long W_0532 = 384;
//  N_GEN 1119 gens2.lst:1146 КОМАНДА 0000777000 230000 КОБ КОНД
// М24В’7770’М12В’23’ , КУС ДЛЯ ОБМЕНА OBJECT 0000777000230000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0533 = 68585336832;
//  N_GEN 1120 gens2.lst:1147 КОМАНДА 0000000000 620000 ЗКВИТ КОНД
// М17В’1’М12В’22’ , КУС ДЛЯ КВИТАНЦИЙ OBJECT 0000000000620000 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0534 = 204800;
//  N_GEN 1121 gens2.lst:1148 КОМАНДА 0007000000 000000 М36В7 КОНД М36В’7’
// OBJECT 0007000000000000 [PROVED lst-data] COMMENT SOURCE gens2.be:1049
// ALLOWED SYMBOL (none)
static const long long W_0535 = 481036337152;
//  N_GEN 1122 gens2.lst:1149 КОМАНДА 16 000 1031 ЗКЗОН1 ЗП ’1031’(М16) , ЗАПИСЬ
// В ЗОНУ 1031 OBJECT 7000103170001026 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0536 = 246299628667414;
//  N_GEN 1124 gens2.lst:1151 КОМАНДА 16 000 1027 ЗП ’1027’(М16) , ЗАПИСЬ В ЗОНУ
// 1027 OBJECT 7000102733000206 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0537 = 246299587510406;

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never inside the two tables.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word div/j; main f.
// Each function declares its own mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST low 7 bits; ^ sets bit 7; @ zero; ~ space; xHH raw.
// Source: gens2.lst lines with П’…’ literals; bytes checked vs the etalon.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "@")) return 0x00;
    if (!strcmp(tok, "~")) return 0x0f;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "↑")) return 0x11;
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
    // One call writes exactly one word; labels come from gens2.lst.
    // PROVED listing/literal; TESTED N2 relocation; ASSUMED etalon/reference.
// BLOCKED: unresolved symbols keep REF word; PASS not claimed.
    // === SECTION: PROVED ===
    // --- WORD 0000 @ 060000 ---
    // N_GEN 0103 gens2.lst:44  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 0104 gens2.lst:45  КОМАНДА 16 24 77773  УИА   -5(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000372477773
    emit_word(W_0000, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0001 @ 060001 ---
    // N_GEN 0105 gens2.lst:46  КОМАНДА 00 010 0000  ФС     СЧ    НОММЛ1
    //  N_GEN 0106 gens2.lst:47 КОМАНДА 16 013 0000 СЛЦ КУС+5(М16) , ДОБАВИТЬ К
    // БАЗОВОМУ КУС (СМЕЩЕНИЕ М
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/КУС=071535 +literal 00005 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010060671131542
    emit_word(W_0001, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0002 @ 060002 ---
    //  N_GEN 0107 gens2.lst:48 КОМАНДА 16 000 0000 ЗП КУС+5(М16) , СОХРАНИТЬ
    // ОБНОВЛ ННЫЙ КУС
    // N_GEN 0108 gens2.lst:49  КОМАНДА 06 22 00001 60001  МОДА  ФС
    // ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +literal 00005 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7100154232200001
    emit_word(W_0002, f);
    // === SECTION: TESTED ===
    // --- WORD 0003 @ 060003 ---
    // N_GEN 0109 gens2.lst:50  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // N_GEN 0110 gens2.lst:51  КОМАНДА 00 010 0000  СЧ    НОММЛ1
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7370000000100606
    emit_word(W_0003, f);
    // === SECTION: TESTED ===
    // --- WORD 0004 @ 060004 ---
    // N_GEN 0111 gens2.lst:53  КОМАНДА 15 31  0000  ПВ    ЕNQ(М15)
    // ALLOWED SYMBOL R: +ДИСКИ/ЕNQ=075105 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067175105
    emit_word(W_0004, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0005 @ 060005 ---
    // N_GEN 0120 gens2.lst:62  КОМАНДА 00 010 0000  СЧ    ПРРО
    //  N_GEN 0121 gens2.lst:63 КОМАНДА 16 24 76001 УИА -1023(М16), ЦИКЛ ПО 1024
    // СЛОВАМ
    // ALLOWED SYMBOL L: +ГЕНС/ПРРО=071474 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147472476001
    emit_word(W_0005, f);
    // === SECTION: PROVED ===
    // --- WORD 0006 @ 060006 ---
    // N_GEN 0122 gens2.lst:64  КОМАНДА 06 27 00013 60013  ПЕ    НЕРОС
    // N_GEN 0123 gens2.lst:65  КОМАНДА 05 24 77775  УИА   -3(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270001326477775
    emit_word(W_0006, f);
    // === SECTION: PROVED ===
    // --- WORD 0007 @ 060007 ---
    // N_GEN 0124 gens2.lst:66  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 0125 gens2.lst:67  КОМАНДА 06 22 00435 60435  МОДА  РОСИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010016232200435
    emit_word(W_0007, f);
    // === SECTION: PROVED ===
    // --- WORD 0008 @ 060010 ---
    // N_GEN 0126 gens2.lst:69  КОМАНДА 04 31 00000  ПВ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000023100000
    emit_word(W_0008, f);
    // === SECTION: TESTED ===
    // --- WORD 0009 @ 060011 ---
    // N_GEN 0127 gens2.lst:70  КОМАНДА 06 010 1025 61025  СЧ    КОБ
    // N_GEN 0128 gens2.lst:71  КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3010102500130606
    emit_word(W_0009, f);
    // === SECTION: TESTED ===
    // --- WORD 0010 @ 060012 ---
    //  N_GEN 0129 gens2.lst:73 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16), ФИЗИЧЕСКИЙ
    // ОБМЕН (ЧТЕНИЕ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0010, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0011 @ 060013 ---
    // N_GEN 0131 gens2.lst:75  КОМАНДА 05 24 77775  УИА   -3(М5)
    // N_GEN 0132 gens2.lst:76  КОМАНДА 00 010 0000  СЧ    КУС
    // ALLOWED SYMBOL R: +ГЕНС/КУС=071535 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 2647777501101535
    emit_word(W_0011, f);
    // === SECTION: TESTED ===
    // --- WORD 0012 @ 060014 ---
    // N_GEN 0133 gens2.lst:77  КОМАНДА 10 24 46000  УИА   Л21(М10)
    //  N_GEN 0134 gens2.lst:78 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ФИЗИЧЕСКИЙ
    // ОБМЕН (ЧТЕНИЕ)
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4244600073105176
    emit_word(W_0012, f);
    // === SECTION: PROVED ===
    // --- WORD 0013 @ 060015 ---
    // N_GEN 0135 gens2.lst:81  КОМАНДА 06 22 00137 60137  МОДА  КРА
    // N_GEN 0136 gens2.lst:82  КОМАНДА 04 24 00000  УИА   (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220013722400000
    emit_word(W_0013, f);
    // === SECTION: PROVED ===
    // --- WORD 0014 @ 060016 ---
    // N_GEN 0137 gens2.lst:83  КОМАНДА 00 22 44000  МОДА  Л20
    // N_GEN 0138 gens2.lst:84  КОМАНДА 00 010 0002  СЧ    2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224400000100002
    emit_word(W_0014, f);
    // === SECTION: PROVED ===
    // --- WORD 0015 @ 060017 ---
    // N_GEN 0139 gens2.lst:85  КОМАНДА 06 012 1004 61004  НТЖ   КРАЗ
    // N_GEN 0140 gens2.lst:86  КОМАНДА 06 26 00435 60435  ПО    РОСИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3012100432600435
    emit_word(W_0015, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0016 @ 060020 ---
    // N_GEN 0142 gens2.lst:88  КОМАНДА 05 24 77776  УИА   -2(М5)
    // N_GEN 0143 gens2.lst:89  КОМАНДА 00 010 0000  СЧ    ИСКАТ
    // ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 2647777601101466
    emit_word(W_0016, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0017 @ 060021 ---
    // N_GEN 0144 gens2.lst:90  КОМАНДА 06 27 00444 60444  ПЕ    РОСПК2
    // N_GEN 0145 gens2.lst:91  КОМАНДА 00 010 0000  СЧ    КУСТ
    // ALLOWED SYMBOL R: +ГЕНС/КУСТ=071536 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3270044401101536
    emit_word(W_0017, f);
    // === SECTION: TESTED ===
    // --- WORD 0018 @ 060022 ---
    // N_GEN 0146 gens2.lst:93  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ЧТЕНИЕ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0018, f);
    // === SECTION: TESTED ===
    // --- WORD 0019 @ 060023 ---
    //  N_GEN 0147 gens2.lst:94 КОМАНДА 10 010 0000 СЧ ЯБКЗПА(М10), ЗАГРУЗИТЬ
    // СЛОВО ИЗ ЯБКЗПА
    // N_GEN 0148 gens2.lst:95  КОМАНДА 00 012 0000  НТЖ   ГОД
    // ALLOWED SYMBOL L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010000500120221
    emit_word(W_0019, f);
    // === SECTION: TESTED ===
    // --- WORD 0020 @ 060024 ---
    // N_GEN 0149 gens2.lst:96  КОМАНДА 00 011 0000  И     П7
    // N_GEN 0150 gens2.lst:97  КОМАНДА 06 27 00030 60030  ПЕ    ПРА
    // ALLOWED SYMBOL L: +ДИСП70/П7=001163 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011116332700030
    emit_word(W_0020, f);
    // === SECTION: TESTED ===
    // --- WORD 0021 @ 060025 ---
    //  N_GEN 0151 gens2.lst:98 КОМАНДА 10 010 0000 СЧ ЯБКЗПА(М10), СНОВА
    // ЗАГРУЗИТЬ
    // N_GEN 0152 gens2.lst:99  КОМАНДА 00 015 0000  ИЛИ   П7
    // ALLOWED SYMBOL L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7=001163 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010000500151163
    emit_word(W_0021, f);
    // === SECTION: TESTED ===
    // --- WORD 0022 @ 060026 ---
    // N_GEN 0153 gens2.lst:100  КОМАНДА 00 012 0000  НТЖ   П7
    //  N_GEN 0154 gens2.lst:101 КОМАНДА 10 000 0000 ЗП ЯБКЗПА(М10), СОХРАНИТЬ
    // (ОЧИСТИТЬ БИТ ГОДА)
    // ALLOWED SYMBOL L: +ДИСП70/П7=001163 +extra 20000
    // ALLOWED SYMBOL R: +ДИСП70/ЯБКЗПА=000005 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0012116340000005
    emit_word(W_0022, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0023 @ 060027 ---
    // N_GEN 0155 gens2.lst:102  КОМАНДА 00 010 0000  СЧ    КУСТ
    //  N_GEN 0156 gens2.lst:103 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16) , ЗАПИСАТЬ
    // ОБРАТНО
    // ALLOWED SYMBOL L: +ГЕНС/КУСТ=071536 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗЗП=005224 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110153673105224
    emit_word(W_0023, f);
    // === SECTION: PROVED ===
    // --- WORD 0024 @ 060030 ---
    // N_GEN 0157 gens2.lst:104  КОМАНДА 00 24 00003  ПРА    УИА   3
    // N_GEN 0158 gens2.lst:105  КОМАНДА 05 24 44000  УИА   Л20(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000326444000
    emit_word(W_0024, f);
    // === SECTION: TESTED ===
    // --- WORD 0025 @ 060031 ---
    // N_GEN 0159 gens2.lst:106  КОМАНДА 10 24 46000  ПШИФР  УИА   Л21(М10)
    // N_GEN 0161 gens2.lst:108  КОМАНДА 14 24  0000  УИА   ШК1(М14)
    // ALLOWED SYMBOL R: +ГЕНС/ШК1=071525 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4244600062471525
    emit_word(W_0025, f);
    // === SECTION: PROVED ===
    // --- WORD 0026 @ 060032 ---
    // N_GEN 0162 gens2.lst:109  КОМАНДА 04 24 77601  УИА   -127(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247760102200000
    emit_word(W_0026, f);
    // === SECTION: PROVED ===
    // --- WORD 0027 @ 060033 ---
    // N_GEN 0163 gens2.lst:111  КОМАНДА 05 22 00000  ЗРЕШ   МОДА  (М5)
    // N_GEN 0164 gens2.lst:112  КОМАНДА 04 010 0177  СЧ    127(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2620000020100177
    emit_word(W_0027, f);
    // === SECTION: PROVED ===
    // --- WORD 0028 @ 060034 ---
    // N_GEN 0165 gens2.lst:113  КОМАНДА 06 26 00037 60037  ПО    СД
    // N_GEN 0166 gens2.lst:114  КОМАНДА 10 010 0006  СЧ    6(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260003740100006
    emit_word(W_0028, f);
    // === SECTION: PROVED ===
    // --- WORD 0029 @ 060035 ---
    // N_GEN 0167 gens2.lst:115  КОМАНДА 00 011 0124  И     Е31
    // N_GEN 0168 gens2.lst:116  КОМАНДА 06 26 00037 60037  ПО    СД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011012432600037
    emit_word(W_0029, f);
    // === SECTION: PROVED ===
    // --- WORD 0030 @ 060036 ---
    // N_GEN 0169 gens2.lst:117  КОМАНДА 06 22 00054 60054  МОДА  ШИФА
    // N_GEN 0170 gens2.lst:118  КОМАНДА 11 31 00000  ПВ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220005447100000
    emit_word(W_0030, f);
    // === SECTION: PROVED ===
    // --- WORD 0031 @ 060037 ---
    // N_GEN 0171 gens2.lst:119  КОМАНДА 10 25 00010  СД     СЛИА  8(М10)
    // N_GEN 0172 gens2.lst:120  КОМАНДА 06 22 00033 60033  МОДА  ЗРЕШ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4250001032200033
    emit_word(W_0031, f);
    // === SECTION: PROVED ===
    // --- WORD 0032 @ 060040 ---
    // N_GEN 0173 gens2.lst:121  КОМАНДА 04 37 00000  ЦИКЛ  (М4)
    // N_GEN 0174 gens2.lst:122  КОМАНДА 14 24 46000  УИА   Л21(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2370000062446000
    emit_word(W_0032, f);
    // === SECTION: PROVED ===
    // --- WORD 0033 @ 060041 ---
    // N_GEN 0175 gens2.lst:123  КОМАНДА 04 24 00000  УИА   (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000002200000
    emit_word(W_0033, f);
    // === SECTION: PROVED ===
    // --- WORD 0034 @ 060042 ---
    // N_GEN 0176 gens2.lst:125  КОМАНДА 04 25 46000  ПШИФ1  СЛИА  Л21(М4)
    // N_GEN 0177 gens2.lst:126  КОМАНДА 04 010 0007  СЧ    7(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2254600020100007
    emit_word(W_0034, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0035 @ 060043 ---
    // N_GEN 0178 gens2.lst:127  КОМАНДА 00 011 0000  И     П1777
    // N_GEN 0179 gens2.lst:128  КОМАНДА 06 26 00050 60050  ПО    ПШИФ
    // ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111162332600050
    emit_word(W_0035, f);
    // === SECTION: PROVED ===
    // --- WORD 0036 @ 060044 ---
    // N_GEN 0180 gens2.lst:129  КОМАНДА 00 040 0004  УИ    М4
    // N_GEN 0181 gens2.lst:130  КОМАНДА 00 036 0103  СДА   64+3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000400360103
    emit_word(W_0036, f);
    // === SECTION: PROVED ===
    // --- WORD 0037 @ 060045 ---
    // N_GEN 0182 gens2.lst:131  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0183 gens2.lst:132  КОМАНДА 06 22 00055 60055  МОДА  ШИФ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001632200055
    emit_word(W_0037, f);
    // === SECTION: PROVED ===
    // --- WORD 0038 @ 060046 ---
    // N_GEN 0184 gens2.lst:134  КОМАНДА 11 31 00000  ПВ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000047100000
    emit_word(W_0038, f);
    // === SECTION: PROVED ===
    // --- WORD 0039 @ 060047 ---
    // N_GEN 0185 gens2.lst:135  КОМАНДА 06 27 00042 60042  ПЕ    ПШИФ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270004202200000
    emit_word(W_0039, f);
    // === SECTION: TESTED ===
    // --- WORD 0040 @ 060050 ---
    // N_GEN 0186 gens2.lst:137  КОМАНДА 04 24 77601  ПШИФ   УИА   -127(М4)
    // N_GEN 0188 gens2.lst:139  КОМАНДА 14 24  0000  УИА   ШК(М14)
    // ALLOWED SYMBOL R: +ГЕНС/ШК=071531 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2247760162471531
    emit_word(W_0040, f);
    // === SECTION: PROVED ===
    // --- WORD 0041 @ 060051 ---
    // N_GEN 0189 gens2.lst:140  КОМАНДА 05 22 00000  ПРОШИФ МОДА  (М5)
    // N_GEN 0190 gens2.lst:141  КОМАНДА 04 010 0177  СЧ    127(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2620000020100177
    emit_word(W_0041, f);
    // === SECTION: PROVED ===
    // --- WORD 0042 @ 060052 ---
    // N_GEN 0191 gens2.lst:142  КОМАНДА 06 26 00063 60063  ПО    ШИФ2
    // N_GEN 0192 gens2.lst:143  КОМАНДА 06 22 00063 60063  МОДА  ШИФ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260006332200063
    emit_word(W_0042, f);
    // === SECTION: PROVED ===
    // --- WORD 0043 @ 060053 ---
    // N_GEN 0193 gens2.lst:146  КОМАНДА 11 24 00000  УИА   (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4640000002200000
    emit_word(W_0043, f);
    // === SECTION: PROVED ===
    // --- WORD 0044 @ 060054 ---
    // N_GEN 0194 gens2.lst:148  КОМАНДА 04 044 0016  ШИФА   УИИ   М16(М4)
    // N_GEN 0195 gens2.lst:149  КОМАНДА 16 25 00177  СЛИА  127(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2044001672500177
    emit_word(W_0044, f);
    // === SECTION: TESTED ===
    // --- WORD 0045 @ 060055 ---
    // N_GEN 0196 gens2.lst:150  КОМАНДА 00 042 0016  ШИФ1   СЧИ   М16
    // N_GEN 0197 gens2.lst:151  КОМАНДА 00 011 0000  И     П37
    // ALLOWED SYMBOL R: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0042001600110515
    emit_word(W_0045, f);
    // === SECTION: PROVED ===
    // --- WORD 0046 @ 060056 ---
    // N_GEN 0198 gens2.lst:152  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0199 gens2.lst:153  КОМАНДА 00 042 0016  СЧИ   М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001700420016
    emit_word(W_0046, f);
    // === SECTION: PROVED ===
    // --- WORD 0047 @ 060057 ---
    // N_GEN 0200 gens2.lst:154  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 0201 gens2.lst:155  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010500400015
    emit_word(W_0047, f);
    // === SECTION: PROVED ===
    // --- WORD 0048 @ 060060 ---
    // N_GEN 0202 gens2.lst:156  КОМАНДА 17 010 0103  СЧ    Е48(М17)
    // N_GEN 0203 gens2.lst:157  КОМАНДА 14 045 0015  СЛИ   М15(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7410010360450015
    emit_word(W_0048, f);
    // === SECTION: PROVED ===
    // --- WORD 0049 @ 060061 ---
    // N_GEN 0204 gens2.lst:158  КОМАНДА 15 015 0000  ИЛИ   (М15)
    // N_GEN 0205 gens2.lst:159  КОМАНДА 15 000 0000  ЗП    (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6415000064000000
    emit_word(W_0049, f);
    // === SECTION: PROVED ===
    // --- WORD 0050 @ 060062 ---
    // N_GEN 0206 gens2.lst:160  КОМАНДА 11 30 00000  ПБ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4700000002200000
    emit_word(W_0050, f);
    // === SECTION: PROVED ===
    // --- WORD 0051 @ 060063 ---
    // N_GEN 0207 gens2.lst:162  КОМАНДА 06 22 00051 60051  ШИФ2   МОДА  ПРОШИФ
    // N_GEN 0208 gens2.lst:163  КОМАНДА 04 37 00000  ЦИКЛ  (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220005123700000
    emit_word(W_0051, f);
    // === SECTION: PROVED ===
    // --- WORD 0052 @ 060064 ---
    // N_GEN 0209 gens2.lst:164  КОМАНДА 16 24 77775  УИА   -3(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247777502200000
    emit_word(W_0052, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0053 @ 060065 ---
    //  N_GEN 0212 gens2.lst:168 КОМАНДА 16 010 0000 СЧ ШК1+3(М16) , ЗАГРУЗИТЬ
    // ШКАЛУ
    // N_GEN 0213 gens2.lst:169  КОМАНДА 00 22 46000  МОДА  Л21
    // ALLOWED SYMBOL L: +ГЕНС/ШК1=071525 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7110153002246000
    emit_word(W_0053, f);
    // === SECTION: PROVED ===
    // --- WORD 0054 @ 060066 ---
    // N_GEN 0214 gens2.lst:170  КОМАНДА 16 015 0003  ИЛИ   3(М16)
    // N_GEN 0215 gens2.lst:171  КОМАНДА 16 22 00003  МОДА  3(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7015000372200003
    emit_word(W_0054, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0055 @ 060067 ---
    // N_GEN 0216 gens2.lst:172  КОМАНДА 14 012 0000  НТЖ   (М14)
    //  N_GEN 0217 gens2.lst:173 КОМАНДА 16 000 0000 ЗП ШК1+3(М16) , СОХРАНИТЬ:
    // ’1’ ЗАДАЧА ПРЕРВАНА
    // ALLOWED SYMBOL R: +ГЕНС/ШК1=071525 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6012000071001530
    emit_word(W_0055, f);
    // === SECTION: PROVED ===
    // --- WORD 0056 @ 060070 ---
    // N_GEN 0218 gens2.lst:174  КОМАНДА 06 22 00065 60065  МОДА  ЗНЕТ
    // N_GEN 0219 gens2.lst:175  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220006573700000
    emit_word(W_0056, f);
    // === SECTION: PROVED ===
    // --- WORD 0057 @ 060071 ---
    // N_GEN 0220 gens2.lst:176  КОМАНДА 15 24 77775  УИА   -3(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647777502200000
    emit_word(W_0057, f);
    // === SECTION: PROVED ===
    // --- WORD 0058 @ 060072 ---
    // N_GEN 0221 gens2.lst:178  КОМАНДА 16 24 77741  НЕВВ1  УИА   -31(М16)
    // N_GEN 0222 gens2.lst:179  КОМАНДА 11 24 46000  УИА   Л21(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247774146446000
    emit_word(W_0058, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0059 @ 060073 ---
    //  N_GEN 0224 gens2.lst:181 КОМАНДА 15 010 0000 СЧ ШК1+3(М15) , ЗАГРУЗИТЬ
    // ШКАЛУ
    //  N_GEN 0225 gens2.lst:182 КОМАНДА 16 011 0142 И Е48+31(М16), ПРОВЕРИТЬ
    // БИТ
    // ALLOWED SYMBOL L: +ГЕНС/ШК1=071525 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6510153070110142
    emit_word(W_0059, f);
    // === SECTION: PROVED ===
    // --- WORD 0060 @ 060074 ---
    // N_GEN 0226 gens2.lst:183  КОМАНДА 06 26 00125 60125  ПО    ЧИСШ
    // N_GEN 0227 gens2.lst:184  КОМАНДА 04 044 0017  УИИ   М17(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260012520440017
    emit_word(W_0060, f);
    // === SECTION: PROVED ===
    // --- WORD 0061 @ 060075 ---
    // N_GEN 0228 gens2.lst:185  КОМАНДА 00 042 0017  СЧИ   М17
    // N_GEN 0229 gens2.lst:186  КОМАНДА 00 036 0075  СДА   64-3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001700360075
    emit_word(W_0061, f);
    // === SECTION: PROVED ===
    // --- WORD 0062 @ 060076 ---
    // N_GEN 0230 gens2.lst:187  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0231 gens2.lst:188  КОМАНДА 11 045 0017  СЛИ   М17(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001744450017
    emit_word(W_0062, f);
    // === SECTION: PROVED ===
    // --- WORD 0063 @ 060077 ---
    // N_GEN 0232 gens2.lst:189  КОМАНДА 17 010 0007  СЧ    7(М17)
    // N_GEN 0233 gens2.lst:190  КОМАНДА 00 036 0155  СДА   64+45
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7410000700360155
    emit_word(W_0063, f);
    // === SECTION: TESTED ===
    // --- WORD 0064 @ 060100 ---
    // N_GEN 0234 gens2.lst:191  КОМАНДА 06 26 00102 60102  ПО    ЧИСШ1
    // N_GEN 0235 gens2.lst:192  КОМАНДА 00 012 0000  НТЖ   ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260010200120221
    emit_word(W_0064, f);
    // === SECTION: TESTED ===
    // --- WORD 0065 @ 060101 ---
    // N_GEN 0236 gens2.lst:193  КОМАНДА 00 011 0000  И     П7
    // N_GEN 0237 gens2.lst:194  КОМАНДА 06 27 00125 60125  ПЕ    ЧИСШ
    // ALLOWED SYMBOL L: +ДИСП70/П7=001163 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011116332700125
    emit_word(W_0065, f);
    // === SECTION: PROVED ===
    // --- WORD 0066 @ 060102 ---
    // N_GEN 0238 gens2.lst:195  КОМАНДА 05 22 00000  ЧИСШ1  МОДА  (М5)
    // N_GEN 0239 gens2.lst:196  КОМАНДА 04 000 0000  ЗП    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2620000020000000
    emit_word(W_0066, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0067 @ 060103 ---
    // N_GEN 0240 gens2.lst:197  КОМАНДА 17 010 0005  СЧ    5(М17)
    // N_GEN 0241 gens2.lst:198  КОМАНДА 00 011 0000  И     П1777
    // ALLOWED SYMBOL R: +ГЕНС/П1777=071623 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7410000501111623
    emit_word(W_0067, f);
    // === SECTION: PROVED ===
    // --- WORD 0068 @ 060104 ---
    // N_GEN 0242 gens2.lst:199  КОМАНДА 00 040 0010  УИ    М10
    // N_GEN 0243 gens2.lst:200  КОМАНДА 06 26 00125 60125  ПО    ЧИСШ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001032600125
    emit_word(W_0068, f);
    // === SECTION: TESTED ===
    // --- WORD 0069 @ 060105 ---
    // N_GEN 0244 gens2.lst:201  КОМАНДА 00 042 0010  ОСВЗ   СЧИ   М10
    // N_GEN 0245 gens2.lst:202  КОМАНДА 00 011 0000  И     П37
    // ALLOWED SYMBOL R: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0042001000110515
    emit_word(W_0069, f);
    // === SECTION: PROVED ===
    // --- WORD 0070 @ 060106 ---
    // N_GEN 0246 gens2.lst:203  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0247 gens2.lst:204  КОМАНДА 00 011 0162  И     Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001700110162
    emit_word(W_0070, f);
    // === SECTION: PROVED ===
    // --- WORD 0071 @ 060107 ---
    // N_GEN 0248 gens2.lst:205  КОМАНДА 00 040 0003  УИ    М3
    // N_GEN 0249 gens2.lst:206  КОМАНДА 00 042 0010  СЧИ   М10
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000300420010
    emit_word(W_0071, f);
    // === SECTION: PROVED ===
    // --- WORD 0072 @ 060110 ---
    // N_GEN 0250 gens2.lst:207  КОМАНДА 00 036 0101  СДА   64+1
    // N_GEN 0251 gens2.lst:208  КОМАНДА 00 040 0010  УИ    М10
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010100400010
    emit_word(W_0072, f);
    // === SECTION: PROVED ===
    // --- WORD 0073 @ 060111 ---
    // N_GEN 0252 gens2.lst:211  КОМАНДА 10 25 44000  СЛИА  Л20(М10)
    // N_GEN 0253 gens2.lst:212  КОМАНДА 06 22 00117 60117  МОДА  ОСИЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4254400032200117
    emit_word(W_0073, f);
    // === SECTION: PROVED ===
    // --- WORD 0074 @ 060112 ---
    // N_GEN 0254 gens2.lst:213  КОМАНДА 02 24 00000  УИА   (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1240000002200000
    emit_word(W_0074, f);
    // === SECTION: PROVED ===
    // --- WORD 0075 @ 060113 ---
    // N_GEN 0255 gens2.lst:215  КОМАНДА 00 036 0104  ОСИ    СДА   64+4
    // N_GEN 0256 gens2.lst:216  КОМАНДА 00 040 0012  УИ    М12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010400400012
    emit_word(W_0075, f);
    // === SECTION: PROVED ===
    // --- WORD 0076 @ 060114 ---
    // N_GEN 0257 gens2.lst:217  КОМАНДА 12 25 44000  СЛИА  Л20(М12)
    // N_GEN 0258 gens2.lst:218  КОМАНДА 12 010 1000  СЧ    512(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5254400050101000
    emit_word(W_0076, f);
    // === SECTION: PROVED ===
    // --- WORD 0077 @ 060115 ---
    // N_GEN 0259 gens2.lst:219  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // N_GEN 0260 gens2.lst:220  КОМАНДА 17 012 0103  НТЖ   Е48(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7415010374120103
    emit_word(W_0077, f);
    // === SECTION: PROVED ===
    // --- WORD 0078 @ 060116 ---
    // N_GEN 0261 gens2.lst:221  КОМАНДА 12 000 1000  ЗП    512(М12)
    // N_GEN 0262 gens2.lst:222  КОМАНДА 02 30 00000  ПБ    (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5000100013000000
    emit_word(W_0078, f);
    // === SECTION: TESTED ===
    // --- WORD 0079 @ 060117 ---
    // N_GEN 0263 gens2.lst:223  КОМАНДА 10 010 1000  ОСИЗ   СЧ    512(М10)
    // N_GEN 0264 gens2.lst:224  КОМАНДА 03 026 0000  СД    КСО(М3)
    // ALLOWED SYMBOL R: +ДИСП70/КСО=003066 +extra 60000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010100014263066
    emit_word(W_0079, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0080 @ 060120 ---
    // N_GEN 0265 gens2.lst:225  КОМАНДА 00 011 0000  И     П1777
    // N_GEN 0266 gens2.lst:226  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111162300400017
    emit_word(W_0080, f);
    // === SECTION: TESTED ===
    // --- WORD 0081 @ 060121 ---
    // N_GEN 0267 gens2.lst:227  КОМАНДА 10 010 1000  СЧ    512(М10)
    //  N_GEN 0268 gens2.lst:228 КОМАНДА 03 015 0000 ИЛИ Е48П25(М3) , УСТАНОВИТЬ
    // БИТ
    // ALLOWED SYMBOL R: +ДИСП70/Е48П25=002647 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010100014152647
    emit_word(W_0081, f);
    // === SECTION: TESTED ===
    // --- WORD 0082 @ 060122 ---
    //  N_GEN 0269 gens2.lst:229 КОМАНДА 03 012 0000 НТЖ Е48П25(М3) , СБРОСИТЬ
    // N_GEN 0270 gens2.lst:230  КОМАНДА 10 000 1000  ЗП    512(М10)
    // ALLOWED SYMBOL L: +ДИСП70/Е48П25=002647 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1412264740001000
    emit_word(W_0082, f);
    // === SECTION: PROVED ===
    // --- WORD 0083 @ 060123 ---
    // N_GEN 0271 gens2.lst:231  КОМАНДА 00 042 0017  СЧИ   М17
    // N_GEN 0272 gens2.lst:232  КОМАНДА 06 26 00125 60125  ПО    ЧИСШ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001732600125
    emit_word(W_0083, f);
    // === SECTION: PROVED ===
    // --- WORD 0084 @ 060124 ---
    // N_GEN 0273 gens2.lst:233  КОМАНДА 00 040 0010  УИ    М10
    // N_GEN 0274 gens2.lst:234  КОМАНДА 06 30 00105 60105  ПБ    ОСВЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001033000105
    emit_word(W_0084, f);
    // === SECTION: PROVED ===
    // --- WORD 0085 @ 060125 ---
    // N_GEN 0275 gens2.lst:235  КОМАНДА 04 25 00001  ЧИСШ   СЛИА  1(М4)
    // N_GEN 0276 gens2.lst:236  КОМАНДА 06 22 00073 60073  МОДА  НЕВВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2250000132200073
    emit_word(W_0085, f);
    // === SECTION: PROVED ===
    // --- WORD 0086 @ 060126 ---
    // N_GEN 0277 gens2.lst:237  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // N_GEN 0278 gens2.lst:238  КОМАНДА 06 22 00072 60072  МОДА  НЕВВ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7370000032200072
    emit_word(W_0086, f);
    // === SECTION: PROVED ===
    // --- WORD 0087 @ 060127 ---
    // N_GEN 0279 gens2.lst:239  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // N_GEN 0280 gens2.lst:240  КОМАНДА 00 042 0005  СЧИ   М5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6770000000420005
    emit_word(W_0087, f);
    // === SECTION: TESTED ===
    // --- WORD 0088 @ 060130 ---
    // N_GEN 0281 gens2.lst:241  КОМАНДА 00 011 0000  И     П777
    // N_GEN 0282 gens2.lst:242  КОМАНДА 06 27 00215 60215  ПЕ    КРАБ1
    // ALLOWED SYMBOL L: +ДИСП70/П777=000516 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051632700215
    emit_word(W_0088, f);
    // === SECTION: PROVED ===
    // --- WORD 0089 @ 060131 ---
    //  N_GEN 0283 gens2.lst:243 КОМАНДА 05 24 44400 УИА Л20+256(М5), ПЕРЕЙТИ К
    // 2-Й ЧАСТИ ШИФРОВ
    // N_GEN 0284 gens2.lst:244  КОМАНДА 16 24 77775  УИА   -3(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2644440072477775
    emit_word(W_0089, f);
    // === SECTION: PROVED ===
    // --- WORD 0090 @ 060132 ---
    // N_GEN 0285 gens2.lst:245  КОМАНДА 00 010 0000  ПШК    СЧ    0
    // N_GEN 0286 gens2.lst:246  КОМАНДА 16 22 00000  МОДА  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000072200000
    emit_word(W_0090, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0091 @ 060133 ---
    // N_GEN 0287 gens2.lst:247  КОМАНДА 14 000 0003  ЗП    3(М14)
    //  N_GEN 0288 gens2.lst:248 КОМАНДА 16 000 0000 ЗП ШК1+3(М16) , ОЧИСТИТЬ
    // ALLOWED SYMBOL R: +ГЕНС/ШК1=071525 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6000000371001530
    emit_word(W_0091, f);
    // === SECTION: PROVED ===
    // --- WORD 0092 @ 060134 ---
    // N_GEN 0289 gens2.lst:249  КОМАНДА 06 22 00132 60132  МОДА  ПШК
    // N_GEN 0290 gens2.lst:250  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220013273700000
    emit_word(W_0092, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0093 @ 060135 ---
    // N_GEN 0291 gens2.lst:251  КОМАНДА 00 010 0000  СЧ    КУС1
    //  N_GEN 0292 gens2.lst:252 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЧТЕНИЕ
    // БОЛЬШОГО КАТАЛОГА
    // ALLOWED SYMBOL L: +ГЕНС/КУС1=071537 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110153773105176
    emit_word(W_0093, f);
    // === SECTION: PROVED ===
    // --- WORD 0094 @ 060136 ---
    // N_GEN 0293 gens2.lst:253  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 0294 gens2.lst:254  КОМАНДА 06 30 00031 60031  ПБ    ПШИФР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000333000031
    emit_word(W_0094, f);
    // === SECTION: PROVED ===
    // --- WORD 0095 @ 060137 ---
    // N_GEN 0295 gens2.lst:255  КОМАНДА 16 24 46000  КРА    УИА   Л21(М16)
    // N_GEN 0296 gens2.lst:256  КОМАНДА 06 22 00234 60234  МОДА  КРИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7244600032200234
    emit_word(W_0095, f);
    // === SECTION: PROVED ===
    // --- WORD 0096 @ 060140 ---
    // N_GEN 0297 gens2.lst:257  КОМАНДА 04 24 00000  УИА   (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000002200000
    emit_word(W_0096, f);
    // === SECTION: TESTED ===
    // --- WORD 0097 @ 060141 ---
    // N_GEN 0298 gens2.lst:259  КОМАНДА 00 010 0000  КРВ    СЧ    НОММЛ3
    // N_GEN 0299 gens2.lst:260  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ3=000607 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010060700200234
    emit_word(W_0097, f);
    // === SECTION: TESTED ===
    // --- WORD 0098 @ 060142 ---
    // N_GEN 0300 gens2.lst:261  КОМАНДА 00 036 0152  СДА   64+42
    // N_GEN 0301 gens2.lst:262  КОМАНДА 00 011 0000  И     П37
    // ALLOWED SYMBOL R: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036015200110515
    emit_word(W_0098, f);
    // === SECTION: TESTED ===
    // --- WORD 0099 @ 060143 ---
    // N_GEN 0302 gens2.lst:263  КОМАНДА 00 040 0014  УИ    М14
    // N_GEN 0303 gens2.lst:264  КОМАНДА 00 010 0000  СЧ    НОММЛ3
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ3=000607 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0040001400100607
    emit_word(W_0099, f);
    // === SECTION: PROVED ===
    // --- WORD 0100 @ 060144 ---
    // N_GEN 0304 gens2.lst:265  КОМАНДА 00 011 0111  И     Е42
    // N_GEN 0305 gens2.lst:266  КОМАНДА 00 036 0151  СДА   64+41
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011011100360151
    emit_word(W_0100, f);
    // === SECTION: TESTED ===
    // --- WORD 0101 @ 060145 ---
    // N_GEN 0306 gens2.lst:267  КОМАНДА 00 040 0010  УИ    М10
    //  N_GEN 0307 gens2.lst:268 КОМАНДА 10 010 0000 СЧ МД29М(М10) , ЗАГРУЗИТЬ
    // ТАБЛИЦУ 29 МБ
    // ALLOWED SYMBOL R: +ДИСП70/МД29М=003060 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0040001040103060
    emit_word(W_0101, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0102 @ 060146 ---
    // N_GEN 0308 gens2.lst:269  КОМАНДА 14 011 0123  И     Е32(М14)
    // N_GEN 0309 gens2.lst:270  КОМАНДА 00 000 0000  ЗП    АЦП
    // ALLOWED SYMBOL R: +ГЕНС/АЦП=070172 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6011012301000172
    emit_word(W_0102, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0103 @ 060147 ---
    // N_GEN 0310 gens2.lst:271  КОМАНДА 00 010 0000  СЧ    NМЛ+3
    // N_GEN 0311 gens2.lst:272  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL L: +ГЕНС/NМЛ=071740 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174300360130
    emit_word(W_0103, f);
    // === SECTION: TESTED ===
    // --- WORD 0104 @ 060150 ---
    // N_GEN 0312 gens2.lst:273  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 0313 gens2.lst:276  КОМАНДА 06 000 0137 60137  ЗП    КРА
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023030000137
    emit_word(W_0104, f);
    // === SECTION: PROVED ===
    // --- WORD 0105 @ 060151 ---
    // N_GEN 0314 gens2.lst:277  КОМАНДА 00 005 0151  ВЧ    Е10
    // N_GEN 0315 gens2.lst:278  КОМАНДА 06 26 00220 60220  ПО    ДЕЛИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0005015132600220
    emit_word(W_0105, f);
    // === SECTION: TESTED ===
    // --- WORD 0106 @ 060152 ---
    // N_GEN 0316 gens2.lst:279  КОМАНДА 00 010 0000  СЧ    НОММЛ1
    // N_GEN 0317 gens2.lst:280  КОМАНДА 00 012 0000  НТЖ   НОММЛ3
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ3=000607 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010060600120607
    emit_word(W_0106, f);
    // === SECTION: TESTED ===
    // --- WORD 0107 @ 060153 ---
    // N_GEN 0318 gens2.lst:281  КОМАНДА 00 011 0000  И     НАПРМГ
    // N_GEN 0319 gens2.lst:282  КОМАНДА 06 27 00231 60231  ПЕ    ДЕЛЬ
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023432700231
    emit_word(W_0107, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0108 @ 060154 ---
    // N_GEN 0320 gens2.lst:283  КОМАНДА 00 010 0000  КРВА   СЧ    РАБМД
    // N_GEN 0321 gens2.lst:284  КОМАНДА 00 012 0000  НТЖ   НОММЛ1
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110343000120606
    emit_word(W_0108, f);
    // === SECTION: TESTED ===
    // --- WORD 0109 @ 060155 ---
    // N_GEN 0322 gens2.lst:285  КОМАНДА 00 011 0000  И     НАПРМГ
    // N_GEN 0323 gens2.lst:286  КОМАНДА 06 27 00173 60173  ПЕ    РМД
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023432700173
    emit_word(W_0109, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0110 @ 060156 ---
    // N_GEN 0324 gens2.lst:287  КОМАНДА 00 010 0000  СЧ    ДЛТ
    // N_GEN 0325 gens2.lst:288  КОМАНДА 00 011 0000  И     Е48П37
    // ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е48П37=000225 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174700110225
    emit_word(W_0110, f);
    // === SECTION: PROVED ===
    // --- WORD 0111 @ 060157 ---
    // N_GEN 0326 gens2.lst:289  КОМАНДА 06 27 00173 60173  ПЕ    РМД
    // N_GEN 0327 gens2.lst:290  КОМАНДА 10 24 00000  УИА   (М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270017342400000
    emit_word(W_0111, f);
    // === SECTION: PROVED ===
    // --- WORD 0112 @ 060160 ---
    // N_GEN 0328 gens2.lst:291  КОМАНДА 06 22 00173 60173  МОДА  РМД
    // N_GEN 0329 gens2.lst:292  КОМАНДА 14 24 00000  УИА   (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220017362400000
    emit_word(W_0112, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0113 @ 060161 ---
    // N_GEN 0330 gens2.lst:293  КОМАНДА 00 010 0000  ЗОНРА  СЧ    НОМРД
    // N_GEN 0331 gens2.lst:294  КОМАНДА 10 036 0114  СДА   64+12(М10) , СДВИГ
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176440360114
    emit_word(W_0113, f);
    // === SECTION: TESTED ===
    // --- WORD 0114 @ 060162 ---
    // N_GEN 0332 gens2.lst:295  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0333 gens2.lst:296  КОМАНДА 00 040 0005  УИ    М5
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051500400005
    emit_word(W_0114, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0115 @ 060163 ---
    // N_GEN 0334 gens2.lst:297  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 0335 gens2.lst:298  КОМАНДА 10 036 0122  СДА   64+18(М10) , СДВИГ
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176440360122
    emit_word(W_0115, f);
    // === SECTION: TESTED ===
    // --- WORD 0116 @ 060164 ---
    // N_GEN 0336 gens2.lst:299  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0337 gens2.lst:300  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051500400015
    emit_word(W_0116, f);
    // === SECTION: PROVED ===
    // --- WORD 0117 @ 060165 ---
    // N_GEN 0338 gens2.lst:301  КОМАНДА 15 25 77777  ЗОНР   СЛИА  -1(М15)
    // N_GEN 0339 gens2.lst:302  КОМАНДА 00 042 0005  СЧИ   М5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6657777700420005
    emit_word(W_0117, f);
    // === SECTION: PROVED ===
    // --- WORD 0118 @ 060166 ---
    // N_GEN 0340 gens2.lst:303  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 0341 gens2.lst:304  КОМАНДА 14 27 00000  ПЕ    (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010562700000
    emit_word(W_0118, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0119 @ 060167 ---
    // N_GEN 0342 gens2.lst:305  КОМАНДА 00 010 0000  СЧ    Е4817Д
    // N_GEN 0343 gens2.lst:306  КОМАНДА 16 22 00000  МОДА  (М16)
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110205072200000
    emit_word(W_0119, f);
    // === SECTION: PROVED ===
    // --- WORD 0120 @ 060170 ---
    // N_GEN 0344 gens2.lst:307  КОМАНДА 05 000 1000  ЗП    512(М5)
    // N_GEN 0345 gens2.lst:308  КОМАНДА 05 25 00001  СЛИА  1(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2400100026500001
    emit_word(W_0120, f);
    // === SECTION: PROVED ===
    // --- WORD 0121 @ 060171 ---
    // N_GEN 0346 gens2.lst:309  КОМАНДА 06 22 00165 60165  МОДА  ЗОНР
    // N_GEN 0347 gens2.lst:310  КОМАНДА 15 35 00000  ПИНО  (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220016567500000
    emit_word(W_0121, f);
    // === SECTION: PROVED ===
    // --- WORD 0122 @ 060172 ---
    // N_GEN 0348 gens2.lst:311  КОМАНДА 14 30 00000  ПБ    (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6300000002200000
    emit_word(W_0122, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0123 @ 060173 ---
    // N_GEN 0349 gens2.lst:313  КОМАНДА 10 24 00030  РМД    УИА   24(М10)
    // N_GEN 0350 gens2.lst:314  КОМАНДА 00 010 0000  СЧ    НОМРД
    // ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4240003001101764
    emit_word(W_0123, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0124 @ 060174 ---
    // N_GEN 0351 gens2.lst:315  КОМАНДА 00 036 0130  СДА   64+24
    // N_GEN 0352 gens2.lst:316  КОМАНДА 00 012 0000  НТЖ   NМЛ+1
    // ALLOWED SYMBOL R: +ГЕНС/NМЛ=071740 +literal 00001 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036013001121741
    emit_word(W_0124, f);
    // === SECTION: TESTED ===
    // --- WORD 0125 @ 060175 ---
    // N_GEN 0353 gens2.lst:317  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 0354 gens2.lst:318  КОМАНДА 06 27 00201 60201  ПЕ    РМДС
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023032700201
    emit_word(W_0125, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0126 @ 060176 ---
    // N_GEN 0355 gens2.lst:319  КОМАНДА 00 010 0000  СЧ    ДЛТ
    // N_GEN 0356 gens2.lst:320  КОМАНДА 00 011 0000  И     Е36П25
    // ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е36П25=000226 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174700110226
    emit_word(W_0126, f);
    // === SECTION: PROVED ===
    // --- WORD 0127 @ 060177 ---
    // N_GEN 0357 gens2.lst:321  КОМАНДА 06 27 00201 60201  ПЕ    РМДС
    // N_GEN 0358 gens2.lst:322  КОМАНДА 06 22 00161 60161  МОДА  ЗОНРА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270020132200161
    emit_word(W_0127, f);
    // === SECTION: PROVED ===
    // --- WORD 0128 @ 060200 ---
    // N_GEN 0359 gens2.lst:324  КОМАНДА 14 31 00000  ПВ    (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000063100000
    emit_word(W_0128, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0129 @ 060201 ---
    // N_GEN 0360 gens2.lst:325  КОМАНДА 00 010 0000  РМДС   СЧ    Е4817Д
    // N_GEN 0361 gens2.lst:326  КОМАНДА 16 000 1000  ЗП    512(М16)
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110205070001000
    emit_word(W_0129, f);
    // === SECTION: PROVED ===
    // --- WORD 0130 @ 060202 ---
    // N_GEN 0362 gens2.lst:327  КОМАНДА 16 000 1001  ЗП    513(М16)
    // N_GEN 0363 gens2.lst:328  КОМАНДА 14 24 77771  УИА   -7(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000100162477771
    emit_word(W_0130, f);
    // === SECTION: PROVED ===
    // --- WORD 0131 @ 060203 ---
    // N_GEN 0364 gens2.lst:329  КОМАНДА 14 22 00007  УУ     МОДА  7(М14)
    // N_GEN 0365 gens2.lst:330  КОМАНДА 16 000 1010  ЗП    520(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6220000770001010
    emit_word(W_0131, f);
    // === SECTION: PROVED ===
    // --- WORD 0132 @ 060204 ---
    // N_GEN 0366 gens2.lst:331  КОМАНДА 06 22 00203 60203  МОДА  УУ
    // N_GEN 0367 gens2.lst:332  КОМАНДА 14 37 00000  ЦИКЛ  (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220020363700000
    emit_word(W_0132, f);
    // === SECTION: PROVED ===
    // --- WORD 0133 @ 060205 ---
    // N_GEN 0368 gens2.lst:333  КОМАНДА 16 000 1030  ЗП    536(М16)
    // N_GEN 0369 gens2.lst:334  КОМАНДА 06 30 01030 61030  ПБ    ЗКЗОН1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000103033001030
    emit_word(W_0133, f);
    // === SECTION: PROVED ===
    // --- WORD 0134 @ 060206 ---
    // N_GEN 0370 gens2.lst:335  КОМАНДА 16 000 1032  ЗКЗОН2 ЗП    538(М16)
    // N_GEN 0371 gens2.lst:336  КОМАНДА 16 000 1033  ЗП    539(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000103270001033
    emit_word(W_0134, f);
    // === SECTION: PROVED ===
    // --- WORD 0135 @ 060207 ---
    // N_GEN 0372 gens2.lst:337  КОМАНДА 16 000 1034  ЗП    540(М16)
    // N_GEN 0373 gens2.lst:338  КОМАНДА 16 000 1035  ЗП    541(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000103470001035
    emit_word(W_0135, f);
    // === SECTION: TESTED ===
    // --- WORD 0136 @ 060210 ---
    // N_GEN 0374 gens2.lst:341  КОМАНДА 16 000 1036  ЗП    542(М16)
    // N_GEN 0378 gens2.lst:345  КОМАНДА 00 010 0000  СЧ    ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000103600100221
    emit_word(W_0136, f);
    // === SECTION: PROVED ===
    // --- WORD 0137 @ 060211 ---
    // N_GEN 0379 gens2.lst:346  КОМАНДА 06 011 1023 61023  И     Е48Д46
    // N_GEN 0380 gens2.lst:347  КОМАНДА 04 26 00000  ПО    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011102322600000
    emit_word(W_0137, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0138 @ 060212 ---
    // N_GEN 0381 gens2.lst:348  КОМАНДА 00 010 0000  СЧ    Е4817Д
    //  N_GEN 0382 gens2.lst:349 КОМАНДА 16 000 1020 ЗП ’1020’(М16), ЗАПИСАТЬ
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110205070001020
    emit_word(W_0138, f);
    // === SECTION: PROVED ===
    // --- WORD 0139 @ 060213 ---
    // N_GEN 0383 gens2.lst:350  КОМАНДА 00 036 0060  СДА   64-16
    //  N_GEN 0384 gens2.lst:351 КОМАНДА 16 000 1021 ЗП ’1021’(М16), ЗАПИСАТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036006070001021
    emit_word(W_0139, f);
    // === SECTION: PROVED ===
    // --- WORD 0140 @ 060214 ---
    // N_GEN 0385 gens2.lst:352  КОМАНДА 04 30 00000  ПБ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2300000002200000
    emit_word(W_0140, f);
    // === SECTION: PROVED ===
    // --- WORD 0141 @ 060215 ---
    // N_GEN 0386 gens2.lst:354  КОМАНДА 16 24 44000  КРАБ1  УИА   Л20(М16)
    // N_GEN 0387 gens2.lst:355  КОМАНДА 06 22 00141 60141  МОДА  КРВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7244400032200141
    emit_word(W_0141, f);
    // === SECTION: PROVED ===
    // --- WORD 0142 @ 060216 ---
    // N_GEN 0388 gens2.lst:357  КОМАНДА 04 31 00000  ПВ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000023100000
    emit_word(W_0142, f);
    // === SECTION: PROVED ===
    // --- WORD 0143 @ 060217 ---
    // N_GEN 0389 gens2.lst:358  КОМАНДА 06 30 00240 60240  ПБ    КРАБА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300024002200000
    emit_word(W_0143, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0144 @ 060220 ---
    // N_GEN 0390 gens2.lst:360  КОМАНДА 00 010 0000  ДЕЛИ   СЧ    АЦП
    // N_GEN 0391 gens2.lst:361  КОМАНДА 06 27 00231 60231  ПЕ    ДЕЛЬ
    // ALLOWED SYMBOL L: +ГЕНС/АЦП=070172 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110017232700231
    emit_word(W_0144, f);
    // === SECTION: PROVED ===
    // --- WORD 0145 @ 060221 ---
    // N_GEN 0392 gens2.lst:362  КОМАНДА 06 010 0137 60137  СЧ    КРА
    // N_GEN 0393 gens2.lst:363  КОМАНДА 14 24 00000  УИА   (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010013762400000
    emit_word(W_0145, f);
    // === SECTION: TESTED ===
    // --- WORD 0146 @ 060222 ---
    // N_GEN 0394 gens2.lst:364  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0395 gens2.lst:365  КОМАНДА 06 26 00224 60224  ПО    ДЕЛМ
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051532600224
    emit_word(W_0146, f);
    // === SECTION: PROVED ===
    // --- WORD 0147 @ 060223 ---
    // N_GEN 0396 gens2.lst:366  КОМАНДА 14 24 00001  УИА   1(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000102200000
    emit_word(W_0147, f);
    // === SECTION: PROVED ===
    // --- WORD 0148 @ 060224 ---
    // N_GEN 0397 gens2.lst:368  КОМАНДА 06 010 0137 60137  ДЕЛМ   СЧ    КРА
    // N_GEN 0398 gens2.lst:369  КОМАНДА 00 036 0105  СДА   64+5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010013700360105
    emit_word(W_0148, f);
    // === SECTION: TESTED ===
    // --- WORD 0149 @ 060225 ---
    // N_GEN 0399 gens2.lst:370  КОМАНДА 00 005 0000  ВЧ    П17
    // N_GEN 0400 gens2.lst:371  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL L: +ДИСП70/П17=000436 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0005043600400015
    emit_word(W_0149, f);
    // === SECTION: PROVED ===
    // --- WORD 0150 @ 060226 ---
    // N_GEN 0401 gens2.lst:372  КОМАНДА 14 045 0015  СЛИ   М15(М14)
    // N_GEN 0402 gens2.lst:373  КОМАНДА 05 24 00017  УИА   15(М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6045001526400017
    emit_word(W_0150, f);
    // === SECTION: PROVED ===
    // --- WORD 0151 @ 060227 ---
    // N_GEN 0403 gens2.lst:374  КОМАНДА 06 22 00154 60154  МОДА  КРВА
    // N_GEN 0404 gens2.lst:375  КОМАНДА 14 24 00000  УИА   (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220015462400000
    emit_word(W_0151, f);
    // === SECTION: PROVED ===
    // --- WORD 0152 @ 060230 ---
    // N_GEN 0405 gens2.lst:376  КОМАНДА 06 30 00165 60165  ПБ    ЗОНР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300016502200000
    emit_word(W_0152, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0153 @ 060231 ---
    // N_GEN 0406 gens2.lst:378  КОМАНДА 00 010 0000  ДЕЛЬ   СЧ    NМЛ+3
    // N_GEN 0407 gens2.lst:379  КОМАНДА 00 011 0000  И     Е36П25
    // ALLOWED SYMBOL L: +ГЕНС/NМЛ=071740 +literal 00003 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е36П25=000226 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174300110226
    emit_word(W_0153, f);
    // === SECTION: TESTED ===
    // --- WORD 0154 @ 060232 ---
    // N_GEN 0408 gens2.lst:380  КОМАНДА 00 013 0000  СЛЦ   НОММЛ3
    // N_GEN 0409 gens2.lst:381  КОМАНДА 00 000 0000  ЗП    НОММЛ3
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ3=000607 +extra 30000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ3=000607 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0013060700000607
    emit_word(W_0154, f);
    // === SECTION: PROVED ===
    // --- WORD 0155 @ 060233 ---
    // N_GEN 0410 gens2.lst:382  КОМАНДА 04 30 00000  ПБ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2300000002200000
    emit_word(W_0155, f);
    // === SECTION: PROVED ===
    // --- WORD 0156 @ 060234 ---
    // N_GEN 0411 gens2.lst:384  КОМАНДА 14 24 00000  КРИ    УИА   (М14)
    // N_GEN 0412 gens2.lst:385  КОМАНДА 05 24 00000  УИА   (М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000026400000
    emit_word(W_0156, f);
    // === SECTION: PROVED ===
    // --- WORD 0157 @ 060235 ---
    // N_GEN 0413 gens2.lst:386  КОМАНДА 06 22 00450 60450  МОДА  РОСПК1
    // N_GEN 0414 gens2.lst:387  КОМАНДА 04 31 00000  ПВ    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220045023100000
    emit_word(W_0157, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0158 @ 060236 ---
    // N_GEN 0415 gens2.lst:388  КОМАНДА 00 010 0000  СЧ    КУС
    // N_GEN 0416 gens2.lst:389  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ЧТЕНИЕ
    // ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110153573105176
    emit_word(W_0158, f);
    // === SECTION: PROVED ===
    // --- WORD 0159 @ 060237 ---
    // N_GEN 0417 gens2.lst:390  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0418 gens2.lst:391  КОМАНДА 06 000 0234 60234  ЗП    КРИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000030000234
    emit_word(W_0159, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0160 @ 060240 ---
    // N_GEN 0419 gens2.lst:392  КОМАНДА 00 010 0000  КРАБА  СЧ    КАТР
    // N_GEN 0420 gens2.lst:393  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ЧТЕНИЕ
    // ALLOWED SYMBOL L: +ГЕНС/КАТР=071540 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110154073105176
    emit_word(W_0160, f);
    // === SECTION: PROVED ===
    // --- WORD 0161 @ 060241 ---
    // N_GEN 0421 gens2.lst:394  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 0422 gens2.lst:395  КОМАНДА 05 24 00000  УИА   (М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000326400000
    emit_word(W_0161, f);
    // === SECTION: PROVED ===
    // --- WORD 0162 @ 060242 ---
    //  N_GEN 0423 gens2.lst:396 КОМАНДА 16 24 46000 УИА ’46000’(М16), АДРЕС
    // МАЛОГО КАТАЛОГА
    //  N_GEN 0424 gens2.lst:397 КОМАНДА 16 010 1777 СЧ ’1777’(М16), ПРОЧИТАТЬ
    // ПОСЛЕДНЕЕ СЛОВО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7244600070101777
    emit_word(W_0162, f);
    // === SECTION: TESTED ===
    // --- WORD 0163 @ 060243 ---
    // N_GEN 0425 gens2.lst:398  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 0426 gens2.lst:399  КОМАНДА 06 27 00440 60440  ПЕ    ИСПКР
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023032700440
    emit_word(W_0163, f);
    // === SECTION: PROVED ===
    // --- WORD 0164 @ 060244 ---
    // N_GEN 0427 gens2.lst:400  КОМАНДА 16 010 1777  СЧ    ’1777’(М16), СНОВА
    // N_GEN 0428 gens2.lst:401  КОМАНДА 00 036 0126  СДА   64+22
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7010177700360126
    emit_word(W_0164, f);
    // === SECTION: TESTED ===
    // --- WORD 0165 @ 060245 ---
    // N_GEN 0429 gens2.lst:402  КОМАНДА 06 27 00440 60440  ПЕ    ИСПКР
    // N_GEN 0430 gens2.lst:403  КОМАНДА 00 010 0000  СЧ    ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3270044000100221
    emit_word(W_0165, f);
    // === SECTION: PROVED ===
    // --- WORD 0166 @ 060246 ---
    // N_GEN 0431 gens2.lst:406  КОМАНДА 00 036 0031  СДА   64-39
    // N_GEN 0432 gens2.lst:407  КОМАНДА 06 000 0715 60715  ЗП    НВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036003130000715
    emit_word(W_0166, f);
    // === SECTION: PROVED ===
    // --- WORD 0167 @ 060247 ---
    //  N_GEN 0433 gens2.lst:408 КОМАНДА 14 24 76203 УИА -ЧВЫВ(М14) , ЦИКЛ ПО
    // ВЫХОДНЫМ ПОТОКАМ
    // N_GEN 0434 gens2.lst:409  КОМАНДА 04 24 46000  УИА   Л21(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6247620322446000
    emit_word(W_0167, f);
    // === SECTION: TESTED ===
    // --- WORD 0168 @ 060250 ---
    // N_GEN 0435 gens2.lst:410  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0436 gens2.lst:411  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000067104516
    emit_word(W_0168, f);
    // === SECTION: PROVED ===
    // --- WORD 0169 @ 060251 ---
    // N_GEN 0437 gens2.lst:412  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0438 gens2.lst:413  КОМАНДА 00 040 0011  УИ    М11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007000400011
    emit_word(W_0169, f);
    // === SECTION: PROVED ===
    // --- WORD 0170 @ 060252 ---
    // N_GEN 0439 gens2.lst:414  КОМАНДА 04 010 0000  ПИПЛ   СЧ    (М4)
    // N_GEN 0440 gens2.lst:415  КОМАНДА 06 26 00334 60334  ПО    ПИПЛС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2010000032600334
    emit_word(W_0170, f);
    // === SECTION: PROVED ===
    // --- WORD 0171 @ 060253 ---
    // N_GEN 0441 gens2.lst:416  КОМАНДА 06 012 0715 60715  НТЖ   НВ
    // N_GEN 0442 gens2.lst:417  КОМАНДА 06 011 1022 61022  И     Е42П40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3012071530111022
    emit_word(W_0171, f);
    // === SECTION: PROVED ===
    // --- WORD 0172 @ 060254 ---
    // N_GEN 0443 gens2.lst:418  КОМАНДА 06 27 00334 60334  ПЕ    ПИПЛС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270033402200000
    emit_word(W_0172, f);
    // === SECTION: PROVED ===
    // --- WORD 0173 @ 060255 ---
    // N_GEN 0444 gens2.lst:420  КОМАНДА 04 044 0010  ПИПЛ1  УИИ   М10(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2044001002200000
    emit_word(W_0173, f);
    // === SECTION: PROVED ===
    // --- WORD 0174 @ 060256 ---
    // N_GEN 0445 gens2.lst:422  КОМАНДА 10 010 0000  ПИПЛ1А СЧ    (М10)
    // N_GEN 0446 gens2.lst:423  КОМАНДА 10 044 0005  УИИ   М5(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4010000040440005
    emit_word(W_0174, f);
    // === SECTION: TESTED ===
    // --- WORD 0175 @ 060257 ---
    // N_GEN 0447 gens2.lst:424  КОМАНДА 00 011 0000  И     П3777
    // N_GEN 0448 gens2.lst:425  КОМАНДА 00 040 0010  УИ    М10
    // ALLOWED SYMBOL L: +ДИСП70/П3777=000164 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011016400400010
    emit_word(W_0175, f);
    // === SECTION: PROVED ===
    // --- WORD 0176 @ 060260 ---
    // N_GEN 0449 gens2.lst:426  КОМАНДА 05 010 0000  СЧ    (М5)
    // N_GEN 0450 gens2.lst:427  КОМАНДА 00 011 0133  И     ЕУПРВП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2410000000110133
    emit_word(W_0176, f);
    // === SECTION: PROVED ===
    // --- WORD 0177 @ 060261 ---
    // N_GEN 0451 gens2.lst:428  КОМАНДА 06 27 00334 60334  ПЕ    ПИПЛС
    // N_GEN 0452 gens2.lst:429  КОМАНДА 05 010 0000  СЧ    (М5)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270033424100000
    emit_word(W_0177, f);
    // === SECTION: PROVED ===
    // --- WORD 0178 @ 060262 ---
    // N_GEN 0453 gens2.lst:430  КОМАНДА 00 011 0134  И     Е23
    // N_GEN 0454 gens2.lst:431  КОМАНДА 06 27 00334 60334  ПЕ    ПИПЛС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011013432700334
    emit_word(W_0178, f);
    // === SECTION: PROVED ===
    // --- WORD 0179 @ 060263 ---
    // N_GEN 0455 gens2.lst:432  КОМАНДА 06 22 00302 60302  МОДА  ПИПЛ3А
    // N_GEN 0456 gens2.lst:433  КОМАНДА 10 35 00000  ПИНО  (М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220030243500000
    emit_word(W_0179, f);
    // === SECTION: PROVED ===
    // --- WORD 0180 @ 060264 ---
    // N_GEN 0457 gens2.lst:434  КОМАНДА 04 010 0000  СЧ    (М4)
    // N_GEN 0458 gens2.lst:435  КОМАНДА 06 011 1027 61027  И     М36В7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2010000030111027
    emit_word(W_0180, f);
    // === SECTION: PROVED ===
    // --- WORD 0181 @ 060265 ---
    // N_GEN 0459 gens2.lst:436  КОМАНДА 00 012 0116  НТЖ   Е37
    // N_GEN 0460 gens2.lst:437  КОМАНДА 06 26 00303 60303  ПО    А8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012011632600303
    emit_word(W_0181, f);
    // === SECTION: PROVED ===
    // --- WORD 0182 @ 060266 ---
    // N_GEN 0461 gens2.lst:438  КОМАНДА 04 010 0000  ЧИСТ   СЧ    (М4)
    // N_GEN 0462 gens2.lst:439  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2010000000360130
    emit_word(W_0182, f);
    // === SECTION: TESTED ===
    // --- WORD 0183 @ 060267 ---
    // N_GEN 0463 gens2.lst:440  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0464 gens2.lst:441  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051500400017
    emit_word(W_0183, f);
    // === SECTION: TESTED ===
    // --- WORD 0184 @ 060270 ---
    // N_GEN 0465 gens2.lst:442  КОМАНДА 04 010 0000  СЧ    (М4)
    // N_GEN 0466 gens2.lst:443  КОМАНДА 00 011 0000  И     Е36П25
    // ALLOWED SYMBOL R: +ДИСП70/Е36П25=000226 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2010000000110226
    emit_word(W_0184, f);
    // === SECTION: PROVED ===
    // --- WORD 0185 @ 060271 ---
    // N_GEN 0467 gens2.lst:444  КОМАНДА 00 036 0131  СДА   64+25
    // N_GEN 0468 gens2.lst:445  КОМАНДА 06 22 00113 60113  МОДА  ОСИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036013132200113
    emit_word(W_0185, f);
    // === SECTION: PROVED ===
    // --- WORD 0186 @ 060272 ---
    // N_GEN 0469 gens2.lst:447  КОМАНДА 02 31 00000  ПВ    (М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000013100000
    emit_word(W_0186, f);
    // === SECTION: PROVED ===
    // --- WORD 0187 @ 060273 ---
    // N_GEN 0470 gens2.lst:448  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0471 gens2.lst:449  КОМАНДА 04 000 0000  ЗП    (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000020000000
    emit_word(W_0187, f);
    // === SECTION: PROVED ===
    // --- WORD 0188 @ 060274 ---
    // N_GEN 0472 gens2.lst:450  КОМАНДА 00 22 46000  МОДА  Л21
    // N_GEN 0473 gens2.lst:451  КОМАНДА 00 010 1777  СЧ    ’1777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600000101777
    emit_word(W_0188, f);
    // === SECTION: PROVED ===
    // --- WORD 0189 @ 060275 ---
    // N_GEN 0474 gens2.lst:452  КОМАНДА 06 26 00334 60334  ПО    ПИПЛС
    // N_GEN 0475 gens2.lst:453  КОМАНДА 00 005 0146  ВЧ    Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260033400050146
    emit_word(W_0189, f);
    // === SECTION: PROVED ===
    // --- WORD 0190 @ 060276 ---
    // N_GEN 0476 gens2.lst:454  КОМАНДА 00 22 46000  МОДА  Л21
    // N_GEN 0477 gens2.lst:455  КОМАНДА 00 000 1777  ЗП    ’1777’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600000001777
    emit_word(W_0190, f);
    // === SECTION: PROVED ===
    // --- WORD 0191 @ 060277 ---
    // N_GEN 0478 gens2.lst:456  КОМАНДА 06 30 00334 60334  ПБ    ПИПЛС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300033402200000
    emit_word(W_0191, f);
    // === SECTION: PROVED ===
    // --- WORD 0192 @ 060300 ---
    // N_GEN 0479 gens2.lst:458  КОМАНДА 06 22 00320 60320  АЦ     МОДА  АЦ1
    // N_GEN 0480 gens2.lst:459  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220032073700000
    emit_word(W_0192, f);
    // === SECTION: PROVED ===
    // --- WORD 0193 @ 060301 ---
    // N_GEN 0481 gens2.lst:460  КОМАНДА 06 30 00334 60334  ПБ    ПИПЛС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300033402200000
    emit_word(W_0193, f);
    // === SECTION: PROVED ===
    // --- WORD 0194 @ 060302 ---
    // N_GEN 0482 gens2.lst:462  КОМАНДА 10 25 46000  ПИПЛ3А СЛИА  Л21(М10)
    // N_GEN 0483 gens2.lst:463  КОМАНДА 06 30 00256 60256  ПБ    ПИПЛ1А
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4254600033000256
    emit_word(W_0194, f);
    // === SECTION: PROVED ===
    // --- WORD 0195 @ 060303 ---
    // N_GEN 0484 gens2.lst:464  КОМАНДА 00 042 0011  А8     СЧИ   М11
    // N_GEN 0485 gens2.lst:465  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001100360076
    emit_word(W_0195, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0196 @ 060304 ---
    // N_GEN 0486 gens2.lst:466  КОМАНДА 00 000 0000  ЗП    Р3
    // N_GEN 0487 gens2.lst:467  КОМАНДА 05 010 0000  СЧ    (М5)
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147524100000
    emit_word(W_0196, f);
    // === SECTION: TESTED ===
    // --- WORD 0197 @ 060305 ---
    // N_GEN 0488 gens2.lst:468  КОМАНДА 00 036 0113  СДА   64+11
    // N_GEN 0489 gens2.lst:471  КОМАНДА 00 011 0000  И     П3777
    // ALLOWED SYMBOL R: +ДИСП70/П3777=000164 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036011300110164
    emit_word(W_0197, f);
    // === SECTION: PROVED ===
    // --- WORD 0198 @ 060306 ---
    // N_GEN 0490 gens2.lst:472  КОМАНДА 06 26 00266 60266  ПО    ЧИСТ
    // N_GEN 0491 gens2.lst:473  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260026600400016
    emit_word(W_0198, f);
    // === SECTION: PROVED ===
    // --- WORD 0199 @ 060307 ---
    // N_GEN 0492 gens2.lst:474  КОМАНДА 00 22 46000  МОДА  Л21
    // N_GEN 0493 gens2.lst:475  КОМАНДА 16 010 0000  СЧ    (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600070100000
    emit_word(W_0199, f);
    // === SECTION: TESTED ===
    // --- WORD 0200 @ 060310 ---
    // N_GEN 0494 gens2.lst:476  КОМАНДА 00 011 0000  И     Е36П25
    // N_GEN 0495 gens2.lst:477  КОМАНДА 00 013 0000  СЛЦ   НОММЛ3
    // ALLOWED SYMBOL L: +ДИСП70/Е36П25=000226 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ3=000607 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011022600130607
    emit_word(W_0200, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0201 @ 060311 ---
    // N_GEN 0496 gens2.lst:478  КОМАНДА 00 015 0141  ИЛИ   Е18
    // N_GEN 0497 gens2.lst:479  КОМАНДА 00 015 0000  ИЛИ   Р3
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0015014101151475
    emit_word(W_0201, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0202 @ 060312 ---
    // N_GEN 0498 gens2.lst:480  КОМАНДА 00 000 0000  ЗП    Р3
    //  N_GEN 0499 gens2.lst:481 КОМАНДА 16 24 0000 УИА -МЧПЗ(М16) , ЦИКЛ ПО 17
    // ЗАДАЧАМ
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // ALLOWED SYMBOL R: -ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147572477722
    emit_word(W_0202, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0203 @ 060313 ---
    // N_GEN 0500 gens2.lst:482  КОМАНДА 00 010 0000  АЦ2    СЧ    Р3
    // N_GEN 0501 gens2.lst:483  КОМАНДА 16 22 00000  МОДА  (М16)
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147572200000
    emit_word(W_0203, f);
    // === SECTION: TESTED ===
    // --- WORD 0204 @ 060314 ---
    // N_GEN 0502 gens2.lst:484  КОМАНДА 06 012 0000 60715  НТЖ   НВ+ЧПЗ
    // N_GEN 0503 gens2.lst:485  КОМАНДА 06 26 00334 60334  ПО    ПИПЛС
    // ALLOWED SYMBOL L: +literal 00715 +ДИСП70/ЧПЗ=000057 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3012077432600334
    emit_word(W_0204, f);
    // === SECTION: PROVED ===
    // --- WORD 0205 @ 060315 ---
    // N_GEN 0504 gens2.lst:486  КОМАНДА 06 22 00313 60313  МОДА  АЦ2
    // N_GEN 0505 gens2.lst:487  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220031373700000
    emit_word(W_0205, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0206 @ 060316 ---
    // N_GEN 0506 gens2.lst:488  КОМАНДА 00 010 0000  СЧ    Р3
    // N_GEN 0507 gens2.lst:489  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ОБМЕН
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147573105176
    emit_word(W_0206, f);
    // === SECTION: TESTED ===
    // --- WORD 0207 @ 060317 ---
    // N_GEN 0508 gens2.lst:490  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 0509 gens2.lst:491  КОМАНДА 16 24  0000  УИА   -МЧПЗ(М16) , ЦИКЛ
    // ALLOWED SYMBOL R: -ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0240000372477722
    emit_word(W_0207, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0208 @ 060320 ---
    // N_GEN 0510 gens2.lst:492  КОМАНДА 00 010 0000  АЦ1    СЧ    ШКРЗ
    //  N_GEN 0511 gens2.lst:493 КОМАНДА 16 011 0000 И Е48+МЧПЗ(М16), ПРОВЕРИТЬ
    // ALLOWED SYMBOL L: +КАЧКА/ШКРЗ=072103 +extra 00000
    // ALLOWED SYMBOL R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110210370110161
    emit_word(W_0208, f);
    // === SECTION: TESTED ===
    // --- WORD 0209 @ 060321 ---
    // N_GEN 0512 gens2.lst:494  КОМАНДА 06 26 00300 60300  ПО    АЦ
    //  N_GEN 0513 gens2.lst:495 КОМАНДА 16 23 0000 МОД ТУСП+МЧПЗ(М16), АДРЕС
    // ИПЗ
    // ALLOWED SYMBOL R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260030072302301
    emit_word(W_0209, f);
    // === SECTION: TESTED ===
    // --- WORD 0210 @ 060322 ---
    // N_GEN 0514 gens2.lst:496  КОМАНДА 17 24 00000  УИА   (М17)
    // N_GEN 0515 gens2.lst:497  КОМАНДА 17 010 0000  СЧ    ШИФ(М17)
    // ALLOWED SYMBOL R: +ДИСП70/ШИФРМ=000077 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7640000074100077
    emit_word(W_0210, f);
    // === SECTION: PROVED ===
    // --- WORD 0211 @ 060323 ---
    // N_GEN 0516 gens2.lst:498  КОМАНДА 11 012 0001  НТЖ   1(М11)
    // N_GEN 0517 gens2.lst:499  КОМАНДА 06 27 00300 60300  ПЕ    АЦ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4412000132700300
    emit_word(W_0211, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0212 @ 060324 ---
    // N_GEN 0518 gens2.lst:500  КОМАНДА 00 010 0000  СЧ    Р3
    // N_GEN 0519 gens2.lst:501  КОМАНДА 16 22 00000  МОДА  (М16)
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147572200000
    emit_word(W_0212, f);
    // === SECTION: TESTED ===
    // --- WORD 0213 @ 060325 ---
    // N_GEN 0520 gens2.lst:502  КОМАНДА 06 000 0000 60715  ЗП    НВ+ЧПЗ
    // N_GEN 0521 gens2.lst:503  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL L: +literal 00715 +ДИСП70/ЧПЗ=000057 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3000077402402003
    emit_word(W_0213, f);
    // === SECTION: TESTED ===
    // --- WORD 0214 @ 060326 ---
    //  N_GEN 0522 gens2.lst:504 КОМАНДА 17 010 0000 СЧ ШЗНМБ+2(М17) , ЗАГРУЗИТЬ
    // N_GEN 0523 gens2.lst:505  КОМАНДА 00 015 0000  ИЛИ   Е36П25
    // ALLOWED SYMBOL L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е36П25=000226 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7410005300150226
    emit_word(W_0214, f);
    // === SECTION: TESTED ===
    // --- WORD 0215 @ 060327 ---
    // N_GEN 0524 gens2.lst:506  КОМАНДА 00 012 0000  НТЖ   Е36П25
    //  N_GEN 0525 gens2.lst:507 КОМАНДА 17 000 0000 ЗП ШЗНМБ+2(М17), СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/Е36П25=000226 +extra 20000
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0012022674000053
    emit_word(W_0215, f);
    // === SECTION: TESTED ===
    // --- WORD 0216 @ 060330 ---
    // N_GEN 0526 gens2.lst:508  КОМАНДА 05 010 0000  СЧ    (М5)
    // N_GEN 0527 gens2.lst:509  КОМАНДА 00 011 0000  И     Е36П25
    // ALLOWED SYMBOL R: +ДИСП70/Е36П25=000226 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2410000000110226
    emit_word(W_0216, f);
    // === SECTION: TESTED ===
    // --- WORD 0217 @ 060331 ---
    //  N_GEN 0528 gens2.lst:510 КОМАНДА 17 015 0000 ИЛИ ШЗНМБ+2(М17), ДОБАВИТЬ
    //  N_GEN 0529 gens2.lst:511 КОМАНДА 17 000 0000 ЗП ШЗНМБ+2(М17), СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7415005374000053
    emit_word(W_0217, f);
    // === SECTION: PROVED ===
    // --- WORD 0218 @ 060332 ---
    // N_GEN 0530 gens2.lst:512  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 0531 gens2.lst:513  КОМАНДА 00 042 0005  СЧИ   М5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000300420005
    emit_word(W_0218, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0219 @ 060333 ---
    // N_GEN 0532 gens2.lst:514  КОМАНДА 00 011 0000  И     П1777
    // N_GEN 0533 gens2.lst:515  КОМАНДА 17 000 0000  ЗП    ЗОНЫ(М17)
    // ALLOWED SYMBOL L: +ГЕНС/П1777=071623 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/ЗОНЫ=000102 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111162374000102
    emit_word(W_0219, f);
    // === SECTION: PROVED ===
    // --- WORD 0220 @ 060334 ---
    // N_GEN 0534 gens2.lst:516  КОМАНДА 04 25 00001  ПИПЛС  СЛИА  1(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2250000102200000
    emit_word(W_0220, f);
    // === SECTION: PROVED ===
    // --- WORD 0221 @ 060335 ---
    // N_GEN 0535 gens2.lst:518  КОМАНДА 06 22 00252 60252  ПИПЛ2  МОДА  ПИПЛ
    // N_GEN 0536 gens2.lst:519  КОМАНДА 14 37 00000  ЦИКЛ  (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220025263700000
    emit_word(W_0221, f);
    // === SECTION: PROVED ===
    // --- WORD 0222 @ 060336 ---
    // N_GEN 0537 gens2.lst:520  КОМАНДА 00 042 0011  СЧИ   М11
    // N_GEN 0538 gens2.lst:521  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001100360076
    emit_word(W_0222, f);
    // === SECTION: TESTED ===
    // --- WORD 0223 @ 060337 ---
    // N_GEN 0539 gens2.lst:522  КОМАНДА 00 015 0140  ИЛИ   Е19
    // N_GEN 0540 gens2.lst:523  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015014067104516
    emit_word(W_0223, f);
    // === SECTION: PROVED ===
    // --- WORD 0224 @ 060340 ---
    // N_GEN 0541 gens2.lst:524  КОМАНДА 06 010 0234 60234  СЧ    КРИ
    // N_GEN 0542 gens2.lst:525  КОМАНДА 06 27 00353 60353  ПЕ    ЗАПА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010023432700353
    emit_word(W_0224, f);
    // === SECTION: PROVED ===
    // --- WORD 0225 @ 060341 ---
    // N_GEN 0543 gens2.lst:526  КОМАНДА 16 24 77002  УИА   -510(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247700202200000
    emit_word(W_0225, f);
    // === SECTION: PROVED ===
    // --- WORD 0226 @ 060342 ---
    // N_GEN 0544 gens2.lst:528  КОМАНДА 00 22 46000  ЗАПО   МОДА  Л21
    // N_GEN 0545 gens2.lst:529  КОМАНДА 16 010 0777  СЧ    511(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600070100777
    emit_word(W_0226, f);
    // === SECTION: PROVED ===
    // --- WORD 0227 @ 060343 ---
    // N_GEN 0546 gens2.lst:530  КОМАНДА 06 26 00352 60352  ПО    ЗАПИ
    // N_GEN 0547 gens2.lst:531  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260035200360130
    emit_word(W_0227, f);
    // === SECTION: TESTED ===
    // --- WORD 0228 @ 060344 ---
    // N_GEN 0548 gens2.lst:532  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 0549 gens2.lst:533  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023000400015
    emit_word(W_0228, f);
    // === SECTION: TESTED ===
    // --- WORD 0229 @ 060345 ---
    // N_GEN 0550 gens2.lst:536  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0551 gens2.lst:537  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051500400017
    emit_word(W_0229, f);
    // === SECTION: PROVED ===
    // --- WORD 0230 @ 060346 ---
    // N_GEN 0552 gens2.lst:538  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 0553 gens2.lst:539  КОМАНДА 00 036 0105  СДА   64+5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001500360105
    emit_word(W_0230, f);
    // === SECTION: PROVED ===
    // --- WORD 0231 @ 060347 ---
    // N_GEN 0554 gens2.lst:540  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 0555 gens2.lst:541  КОМАНДА 15 25 44000  СЛИА  Л20(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001566544000
    emit_word(W_0231, f);
    // === SECTION: PROVED ===
    // --- WORD 0232 @ 060350 ---
    // N_GEN 0556 gens2.lst:542  КОМАНДА 15 010 1000  СЧ    512(М15)
    // N_GEN 0557 gens2.lst:543  КОМАНДА 17 015 0103  ИЛИ   Е48(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6410100074150103
    emit_word(W_0232, f);
    // === SECTION: PROVED ===
    // --- WORD 0233 @ 060351 ---
    // N_GEN 0558 gens2.lst:544  КОМАНДА 15 000 1000  ЗП    512(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400100002200000
    emit_word(W_0233, f);
    // === SECTION: PROVED ===
    // --- WORD 0234 @ 060352 ---
    // N_GEN 0559 gens2.lst:546  КОМАНДА 06 22 00342 60342  ЗАПИ   МОДА  ЗАПО
    // N_GEN 0560 gens2.lst:547  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220034273700000
    emit_word(W_0234, f);
    // === SECTION: TESTED ===
    // --- WORD 0235 @ 060353 ---
    // N_GEN 0561 gens2.lst:548  КОМАНДА 00 010 0000  ЗАПА   СЧ    ГОД
    // N_GEN 0562 gens2.lst:549  КОМАНДА 00 011 0000  И     П7
    // ALLOWED SYMBOL L: +ДИСП70/ГОД=000221 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7=001163 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010022100111163
    emit_word(W_0235, f);
    // === SECTION: PROVED ===
    // --- WORD 0236 @ 060354 ---
    // N_GEN 0563 gens2.lst:550  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0564 gens2.lst:551  КОМАНДА 16 25 46000  СЛИА  Л21(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001672546000
    emit_word(W_0236, f);
    // === SECTION: TESTED ===
    // --- WORD 0237 @ 060355 ---
    // N_GEN 0565 gens2.lst:552  КОМАНДА 16 010 0000  СЧ    ОГ(М16)
    // N_GEN 0566 gens2.lst:553  КОМАНДА 00 011 0000  И     П3777
    // ALLOWED SYMBOL L: +РОБОТ/ОГ=001576 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П3777=000164 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7010157600110164
    emit_word(W_0237, f);
    // === SECTION: PROVED ===
    // --- WORD 0238 @ 060356 ---
    // N_GEN 0567 gens2.lst:554  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 0568 gens2.lst:555  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010500400015
    emit_word(W_0238, f);
    // === SECTION: TESTED ===
    // --- WORD 0239 @ 060357 ---
    // N_GEN 0569 gens2.lst:556  КОМАНДА 15 25 44000  СЛИА  Л20(М15)
    // N_GEN 0570 gens2.lst:557  КОМАНДА 16 010 0000  СЧ    ОГ(М16)
    // ALLOWED SYMBOL R: +РОБОТ/ОГ=001576 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6654400070101576
    emit_word(W_0239, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0240 @ 060360 ---
    // N_GEN 0571 gens2.lst:558  КОМАНДА 00 011 0000  И     Е4817Д
    // N_GEN 0572 gens2.lst:559  КОМАНДА 15 012 1000  НТЖ   512(М15)
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111205064121000
    emit_word(W_0240, f);
    // === SECTION: PROVED ===
    // --- WORD 0241 @ 060361 ---
    // N_GEN 0573 gens2.lst:560  КОМАНДА 15 000 1000  ЗП    512(М15)
    // N_GEN 0574 gens2.lst:561  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400100000100000
    emit_word(W_0241, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0242 @ 060362 ---
    // N_GEN 0575 gens2.lst:562  КОМАНДА 16 000 0000  ЗП    ОГ(М16)
    // N_GEN 0576 gens2.lst:563  КОМАНДА 00 010 0000  СЧ    КАТР
    // ALLOWED SYMBOL L: +РОБОТ/ОГ=001576 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/КАТР=071540 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7000157601101540
    emit_word(W_0242, f);
    // === SECTION: TESTED ===
    // --- WORD 0243 @ 060363 ---
    // N_GEN 0577 gens2.lst:564  КОМАНДА 00 012 0141  НТЖ   Е18
    // N_GEN 0578 gens2.lst:565  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ЗАПИСЬ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0012014173105176
    emit_word(W_0243, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0244 @ 060364 ---
    // N_GEN 0579 gens2.lst:566  КОМАНДА 00 010 0000  ЗКВ    СЧ    КУСП
    // N_GEN 0580 gens2.lst:567  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ОБМЕН
    // ALLOWED SYMBOL L: +ГЕНС/КУСП=071541 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110154173105176
    emit_word(W_0244, f);
    // === SECTION: PROVED ===
    // --- WORD 0245 @ 060365 ---
    // N_GEN 0581 gens2.lst:568  КОМАНДА 00 22 46000  МОДА  ЗОНРЕЖ
    // N_GEN 0582 gens2.lst:569  КОМАНДА 00 010 0777  СЧ    511
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600000100777
    emit_word(W_0245, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0246 @ 060366 ---
    // N_GEN 0583 gens2.lst:570  КОМАНДА 17 24 77701  УИА   -63(М17)
    // N_GEN 0584 gens2.lst:571  КОМАНДА 00 012 0000  НТЖ   Е16П1
    // ALLOWED SYMBOL R: +ДИСКИ/Е16П1=073433 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7647770101123433
    emit_word(W_0246, f);
    // === SECTION: TESTED ===
    // --- WORD 0247 @ 060367 ---
    // N_GEN 0585 gens2.lst:572  КОМАНДА 06 27 00436 60436  ПЕ    ПРКЛЮ
    // N_GEN 0597 gens2.lst:584  КОМАНДА 00 010 0000  СЧ    ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3270043600100221
    emit_word(W_0247, f);
    // === SECTION: TESTED ===
    // --- WORD 0248 @ 060370 ---
    // N_GEN 0599 gens2.lst:586  КОМАНДА 00 011 0000  И     П7
    // N_GEN 0600 gens2.lst:587  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL L: +ДИСП70/П7=001163 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011116300400016
    emit_word(W_0248, f);
    // === SECTION: PROVED ===
    // --- WORD 0249 @ 060371 ---
    // N_GEN 0601 gens2.lst:588  КОМАНДА 00 036 0075  СДА   64-3
    // N_GEN 0602 gens2.lst:589  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007500400015
    emit_word(W_0249, f);
    // === SECTION: PROVED ===
    // --- WORD 0250 @ 060372 ---
    // N_GEN 0603 gens2.lst:590  КОМАНДА 15 22 00000  МОДА  (М15)
    // N_GEN 0604 gens2.lst:591  КОМАНДА 16 25 77767  СЛИА  -9(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6620000072577767
    emit_word(W_0250, f);
    // === SECTION: PROVED ===
    // --- WORD 0251 @ 060373 ---
    // N_GEN 0605 gens2.lst:592  КОМАНДА 15 24 77771  УИА   -7(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647777102200000
    emit_word(W_0251, f);
    // === SECTION: PROVED ===
    // --- WORD 0252 @ 060374 ---
    //  N_GEN 0606 gens2.lst:594 КОМАНДА 15 22 46100 ПЕМПЗ МОДА МПЗХР(М15) ,
    // АДРЕС ИСТОЧНИКА (МПЗХР+М15)
    // N_GEN 0607 gens2.lst:595  КОМАНДА 16 010 0007  СЧ    7(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6624610070100007
    emit_word(W_0252, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0253 @ 060375 ---
    //  N_GEN 0608 gens2.lst:596 КОМАНДА 15 000 0000 ЗП МПЗС+7(М15) , СОХРАНИТЬ
    // В МПЗС (РАБОЧАЯ ТАБЛИЦА )
    // N_GEN 0609 gens2.lst:597  КОМАНДА 06 22 00374 60374  МОДА  ПЕМПЗ
    // ALLOWED SYMBOL L: NO OWNER for МПЗС
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH: word taken
    // from the etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH
    // OBJECT 6500235032200374
    emit_word(W_0253, f);
    // === SECTION: PROVED ===
    // --- WORD 0254 @ 060376 ---
    // N_GEN 0610 gens2.lst:598  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // N_GEN 0612 gens2.lst:602  КОМАНДА 15 24 77771  УИА   -7(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6770000066477771
    emit_word(W_0254, f);
    // === SECTION: PROVED ===
    // --- WORD 0255 @ 060377 ---
    // N_GEN 0613 gens2.lst:603  КОМАНДА 00 22 46100  МОДА  МПЗХР
    // N_GEN 0614 gens2.lst:604  КОМАНДА 16 010 0010  СЧ    8(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224610070100010
    emit_word(W_0255, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0256 @ 060400 ---
    // N_GEN 0616 gens2.lst:606  КОМАНДА 00 000 0000  ЗП    Р3
    // N_GEN 0617 gens2.lst:607  КОМАНДА 06 011 1023 61023  И     Е48Д46
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147530111023
    emit_word(W_0256, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0257 @ 060401 ---
    // N_GEN 0618 gens2.lst:608  КОМАНДА 00 036 0111  СДА   64+9
    //  N_GEN 0619 gens2.lst:609 КОМАНДА 15 012 0000 НТЖ МПРЗ+7(М15) ,
    // СРАВНИТЬ/ОБНОВИТЬ МАСКУ
    // ALLOWED SYMBOL R: NO OWNER for МПРЗ
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH: word taken
    // from the etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH
    // OBJECT 0036011165122340
    emit_word(W_0257, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0258 @ 060402 ---
    // N_GEN 0620 gens2.lst:610  КОМАНДА 00 011 0000  И     Е39П37
    //  N_GEN 0621 gens2.lst:611 КОМАНДА 15 012 0000 НТЖ МПРЗ+7(М15) , ЗАВЕРШИТЬ
    // ОБНОВЛЕНИЕ
    // ALLOWED SYMBOL L: NO OWNER for Е39П37
    // ALLOWED SYMBOL R: NO OWNER for МПРЗ
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH: word taken
    // from the etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:BLOCKED-HALF+UNRESOLVED+WORD-MISMATCH
    // OBJECT 0111213665122340
    emit_word(W_0258, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0259 @ 060403 ---
    //  N_GEN 0622 gens2.lst:612 КОМАНДА 15 000 0000 ЗП МПРЗ+7(М15) , СОХРАНИТЬ
    // N_GEN 0623 gens2.lst:613  КОМАНДА 00 010 0000  СЧ    Р3
    // ALLOWED SYMBOL L: NO OWNER for МПРЗ
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE
    // etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH: word
    // taken from the etalon; listing does not fully render it
    //  PROVENANCE ASSUMED
    // etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH
    // OBJECT 6500234001101475
    emit_word(W_0259, f);
    // === SECTION: PROVED ===
    // --- WORD 0260 @ 060404 ---
    // N_GEN 0625 gens2.lst:615  КОМАНДА 00 036 0075  СДА   64-3
    // N_GEN 0626 gens2.lst:616  КОМАНДА 06 22 00400 60400  МОДА  НПР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007532200400
    emit_word(W_0260, f);
    // === SECTION: TESTED ===
    // --- WORD 0261 @ 060405 ---
    // N_GEN 0627 gens2.lst:617  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // N_GEN 0629 gens2.lst:619  КОМАНДА 00 010 0000  СЧ    ЯЧРЖПЛ
    // ALLOWED SYMBOL R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6770000000102313
    emit_word(W_0261, f);
    // === SECTION: PROVED ===
    // --- WORD 0262 @ 060406 ---
    // N_GEN 0630 gens2.lst:620  КОМАНДА 00 22 46100  МОДА  МПЗХР
    // N_GEN 0631 gens2.lst:621  КОМАНДА 16 012 0010  НТЖ   8(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224610070120010
    emit_word(W_0262, f);
    // === SECTION: TESTED ===
    // --- WORD 0263 @ 060407 ---
    // N_GEN 0632 gens2.lst:622  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0633 gens2.lst:623  КОМАНДА 00 012 0000  НТЖ   ЯЧРЖПЛ
    // ALLOWED SYMBOL L: +ДИСП70/П37=000515 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/ЯЧРЖПЛ=002313 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051500122313
    emit_word(W_0263, f);
    // === SECTION: TESTED ===
    // --- WORD 0264 @ 060410 ---
    // N_GEN 0634 gens2.lst:624  КОМАНДА 00 000 0000  ЗП    ЯЧРЖПЛ
    // ALLOWED SYMBOL L: +ДИСП70/ЯЧРЖПЛ=002313 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000231302200000
    emit_word(W_0264, f);
    // === SECTION: PROVED ===
    // --- WORD 0265 @ 060411 ---
    // N_GEN 0640 gens2.lst:631  КОМАНДА 00 22 46000  ПЕВКП  МОДА  ВКПХР
    // N_GEN 0641 gens2.lst:632  КОМАНДА 17 010 0077  СЧ    63(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600074100077
    emit_word(W_0265, f);
    // === SECTION: PROVED ===
    // --- WORD 0266 @ 060412 ---
    // N_GEN 0642 gens2.lst:633  КОМАНДА 00 22 44700  МОДА  ВКПРБ
    // N_GEN 0643 gens2.lst:634  КОМАНДА 17 000 0077  ЗП    63(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224470074000077
    emit_word(W_0266, f);
    // === SECTION: PROVED ===
    // --- WORD 0267 @ 060413 ---
    // N_GEN 0644 gens2.lst:635  КОМАНДА 06 22 00411 60411  МОДА  ПЕВКП
    // N_GEN 0645 gens2.lst:636  КОМАНДА 17 37 00000  ЦИКЛ  (М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220041177700000
    emit_word(W_0267, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0268 @ 060414 ---
    // N_GEN 0650 gens2.lst:641  КОМАНДА 00 010 0000  ЭКВ1   СЧ    КУС
    // N_GEN 0651 gens2.lst:642  КОМАНДА 00 012 0141  НТЖ   Е18
    // ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110153500120141
    emit_word(W_0268, f);
    // === SECTION: TESTED ===
    // --- WORD 0269 @ 060415 ---
    //  N_GEN 0652 gens2.lst:644 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЗАПИСЬ
    // КАТАЛОГА НА ДИСК
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0269, f);
    // === SECTION: PROVED ===
    // --- WORD 0270 @ 060416 ---
    // N_GEN 0653 gens2.lst:645  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 0654 gens2.lst:646  КОМАНДА 00 011 0146  И     Е13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000300110146
    emit_word(W_0270, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0271 @ 060417 ---
    // N_GEN 0655 gens2.lst:647  КОМАНДА 06 26 00423 60423  ПО    ВОЗВ1
    // N_GEN 0656 gens2.lst:648  КОМАНДА 00 010 0000  СЧ    КУСП+1
    // ALLOWED SYMBOL R: +ГЕНС/КУСП=071541 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260042301101542
    emit_word(W_0271, f);
    // === SECTION: TESTED ===
    // --- WORD 0272 @ 060420 ---
    //  N_GEN 0657 gens2.lst:650 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫПОЛНИТЬ
    // ОБМЕН
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0272, f);
    // === SECTION: PROVED ===
    // --- WORD 0273 @ 060421 ---
    // N_GEN 0658 gens2.lst:651  КОМАНДА 16 24 00001  УИА   1(М16)
    // N_GEN 0659 gens2.lst:652  КОМАНДА 13 24 44000  УИА   Л20(М13)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000156444000
    emit_word(W_0273, f);
    // === SECTION: PROVED ===
    // --- WORD 0274 @ 060422 ---
    // N_GEN 0660 gens2.lst:653  КОМАНДА 13 22 00036  МОДА  30(М13)
    // N_GEN 0661 gens2.lst:654  КОМАНДА 12 31 00000  ПВ    (М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5620003653100000
    emit_word(W_0274, f);
    // === SECTION: TESTED ===
    // --- WORD 0275 @ 060423 ---
    // N_GEN 0663 gens2.lst:656  КОМАНДА 00 010 0000  ВОЗВ1  СЧ    ПРЕДЕЛ
    // N_GEN 0664 gens2.lst:657  КОМАНДА 00 011 0124  И     Е31
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000110124
    emit_word(W_0275, f);
    // === SECTION: PROVED ===
    // --- WORD 0276 @ 060424 ---
    // N_GEN 0665 gens2.lst:658  КОМАНДА 06 27 00520 60520  ПЕ    КРАБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270052002200000
    emit_word(W_0276, f);
    // === SECTION: TESTED ===
    // --- WORD 0277 @ 060425 ---
    // N_GEN 0667 gens2.lst:661  КОМАНДА 00 010 0000  ВОЗВ2  СЧ    НОММЛ1
    // N_GEN 0668 gens2.lst:662  КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 00000
    // ALLOWED SYMBOL R: +ДИСКИ/DЕQ=075150 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010060667175150
    emit_word(W_0277, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0278 @ 060426 ---
    // N_GEN 0669 gens2.lst:663  КОМАНДА 00 010 0000  СЧ    ИСКАТ
    // N_GEN 0670 gens2.lst:666  КОМАНДА 06 26 00522 60522  ПО    ПДАТ1
    // ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110146632600522
    emit_word(W_0278, f);
    // === SECTION: PROVED ===
    // --- WORD 0279 @ 060427 ---
    // N_GEN 0671 gens2.lst:667  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0672 gens2.lst:668  КОМАНДА 06 015 0434 60434  ИЛИ   ЗАТЕРТ+1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007030150434
    emit_word(W_0279, f);
    // === SECTION: PROVED ===
    // --- WORD 0280 @ 060430 ---
    // N_GEN 0673 gens2.lst:669  КОМАНДА 06 000 0434 60434  ЗП    ЗАТЕРТ+1
    // N_GEN 0674 gens2.lst:670  КОМАНДА 06 22 00433 60433  МОДА  ЗАТЕРТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3000043432200433
    emit_word(W_0280, f);
    // === SECTION: PROVED ===
    // --- WORD 0281 @ 060431 ---
    // N_GEN 0675 gens2.lst:671  КОМАНДА 16 24 00000  УИА   (М16)
    //  N_GEN 0676 gens2.lst:672 КОМАНДА 15 24 00522 УИА ПДАТ1-ГЕНС2(М15) ,
    // АДРЕС ВОЗВРАТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240000066400522
    emit_word(W_0281, f);
    // === SECTION: PROVED ===
    // --- WORD 0282 @ 060432 ---
    // N_GEN 0677 gens2.lst:673  КОМАНДА 06 30 00713 60713  ПБ    ПЕЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300071302200000
    emit_word(W_0282, f);
    // === SECTION: PROVED ===
    // --- WORD 0283 @ 060433 ---
    //  N_GEN 0679 gens2.lst:676 КОМАНДА 0042344014 422460 ЗАТЕРТ КОНД П’2ЗАТЕР’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "2"=0x02 "З"=0x27 "А"=0x20 "Т"=0x32 "Е"=0x25 "Р"=0x30
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0042344014422460
    // TEXT 2 З А Т Е Р
    emit_text_word(TEXT_0283, f);
    // === SECTION: PROVED ===
    // --- WORD 0284 @ 060434 ---
    // N_GEN 0680 gens2.lst:677  КОМАНДА 0362504014 400021  КОНД  П’ КАТ0↑’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "~"=0x0f "К"=0x2a "А"=0x20 "Т"=0x32 "@"=0x00 "↑"=0x11
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0362504014400021
    // TEXT ~ К А Т @ ↑
    emit_text_word(TEXT_0284, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0285 @ 060435 ---
    // N_GEN 0682 gens2.lst:679  КОМАНДА 00 000 0000  РОСИ   ЗП    ИСКАТ
    // N_GEN 0683 gens2.lst:680  КОМАНДА 06 30 00444 60444  ПБ    РОСПК2
    // ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100146633000444
    emit_word(W_0285, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0286 @ 060436 ---
    // N_GEN 0685 gens2.lst:682  КОМАНДА 00 012 0000  ПРКЛЮ  НТЖ   Е16П1
    // N_GEN 0686 gens2.lst:683  КОМАНДА 00 012 0000  НТЖ   Р3+1
    // ALLOWED SYMBOL L: +ДИСКИ/Е16П1=073433 +extra 20000
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +literal 00001 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0112343301121476
    emit_word(W_0286, f);
    // === SECTION: PROVED ===
    // --- WORD 0287 @ 060437 ---
    // N_GEN 0687 gens2.lst:684  КОМАНДА 06 27 00414 60414  ПЕ    ЭКВ1
    // N_GEN 0688 gens2.lst:685  КОМАНДА 06 30 00411 60411  ПБ    ПЕВКП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270041433000411
    emit_word(W_0287, f);
    // === SECTION: PROVED ===
    // --- WORD 0288 @ 060440 ---
    // N_GEN 0690 gens2.lst:687  КОМАНДА 14 24 00003  ИСПКР  УИА   3(М14)
    // N_GEN 0691 gens2.lst:688  КОМАНДА 00 010 0160  СЧ    Е3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000300100160
    emit_word(W_0288, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0289 @ 060441 ---
    // N_GEN 0692 gens2.lst:689  КОМАНДА 00 000 0000  ЗП    ИСКАТ
    // N_GEN 0693 gens2.lst:690  КОМАНДА 06 22 00476 60476  МОДА  ВОЗС
    // ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100146632200476
    emit_word(W_0289, f);
    // === SECTION: PROVED ===
    // --- WORD 0290 @ 060442 ---
    // N_GEN 0694 gens2.lst:691  КОМАНДА 04 24 00000  УИА   (М4)
    // N_GEN 0695 gens2.lst:692  КОМАНДА 10 24 77742  УИА   -30(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000042477742
    emit_word(W_0290, f);
    // === SECTION: PROVED ===
    // --- WORD 0291 @ 060443 ---
    //  N_GEN 0696 gens2.lst:693 КОМАНДА 16 24 76001 УИА -1023(М16) , ЦИКЛ ПО
    // 1024 СЛОВАМ
    // N_GEN 0697 gens2.lst:694  КОМАНДА 06 30 00445 60445  ПБ    РТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247600133000445
    emit_word(W_0291, f);
    // === SECTION: PROVED ===
    // --- WORD 0292 @ 060444 ---
    // N_GEN 0702 gens2.lst:699  КОМАНДА 14 24 00000  РОСПК2 УИА   (М14)
    //  N_GEN 0703 gens2.lst:700 КОМАНДА 16 24 76001 УИА -1023(М16) , ЦИКЛ ПО
    // 1024 СЛОВАМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000072476001
    emit_word(W_0292, f);
    // === SECTION: PROVED ===
    // --- WORD 0293 @ 060445 ---
    // N_GEN 0704 gens2.lst:701  КОМАНДА 00 010 0000  РТ     СЧ    0
    // N_GEN 0705 gens2.lst:702  КОМАНДА 00 22 46000  МОДА  Л21
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000002246000
    emit_word(W_0293, f);
    // === SECTION: PROVED ===
    // --- WORD 0294 @ 060446 ---
    // N_GEN 0706 gens2.lst:703  КОМАНДА 16 000 1777  ЗП    1023(М16)
    // N_GEN 0707 gens2.lst:704  КОМАНДА 06 22 00445 60445  МОДА  РТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000177732200445
    emit_word(W_0294, f);
    // === SECTION: PROVED ===
    // --- WORD 0295 @ 060447 ---
    // N_GEN 0708 gens2.lst:705  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7370000002200000
    emit_word(W_0295, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0296 @ 060450 ---
    // N_GEN 0710 gens2.lst:708  КОМАНДА 14 010 0000  РОСПК1 СЧ    КУС(М14)
    // N_GEN 0711 gens2.lst:709  КОМАНДА 00 012 0141  НТЖ   Е18
    // ALLOWED SYMBOL L: +ГЕНС/КУС=071535 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6110153500120141
    emit_word(W_0296, f);
    // === SECTION: TESTED ===
    // --- WORD 0297 @ 060451 ---
    // N_GEN 0712 gens2.lst:710  КОМАНДА 00 015 0146  ИЛИ   Е13
    //  N_GEN 0713 gens2.lst:711 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫПОЛНИТЬ
    // ОБМЕН (ЗАПИСЬ)
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015014673105176
    emit_word(W_0297, f);
    // === SECTION: PROVED ===
    // --- WORD 0298 @ 060452 ---
    // N_GEN 0714 gens2.lst:712  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // N_GEN 0715 gens2.lst:713  КОМАНДА 06 22 00450 60450  МОДА  РОСПК1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6250000132200450
    emit_word(W_0298, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0299 @ 060453 ---
    // N_GEN 0716 gens2.lst:714  КОМАНДА 05 37 00000  ЦИКЛ  (М5)
    // N_GEN 0718 gens2.lst:716  КОМАНДА 00 010 0000  СЧ    ИСКАТ
    // ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 2770000001101466
    emit_word(W_0299, f);
    // === SECTION: TESTED ===
    // --- WORD 0300 @ 060454 ---
    // N_GEN 0719 gens2.lst:717  КОМАНДА 00 011 0000  И     П3
    // N_GEN 0720 gens2.lst:718  КОМАНДА 04 26 00000  ПО    (М4)
    // ALLOWED SYMBOL L: +ДИСП70/П3=000513 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011051322600000
    emit_word(W_0300, f);
    // === SECTION: TESTED ===
    // --- WORD 0301 @ 060455 ---
    // N_GEN 0721 gens2.lst:719  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
    // N_GEN 0722 gens2.lst:720  КОМАНДА 00 011 0134  И     Е23
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000110134
    emit_word(W_0301, f);
    // === SECTION: TESTED ===
    // --- WORD 0302 @ 060456 ---
    // N_GEN 0723 gens2.lst:721  КОМАНДА 04 27 00000  ПЕ    (М4)
    // N_GEN 0725 gens2.lst:723  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2270000067104516
    emit_word(W_0302, f);
    // === SECTION: PROVED ===
    // --- WORD 0303 @ 060457 ---
    // N_GEN 0726 gens2.lst:724  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0727 gens2.lst:725  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007000400015
    emit_word(W_0303, f);
    // === SECTION: PROVED ===
    // --- WORD 0304 @ 060460 ---
    // N_GEN 0728 gens2.lst:726  КОМАНДА 17 24 77777  УИА   -1(М17)
    // N_GEN 0729 gens2.lst:727  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647777700360076
    emit_word(W_0304, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0305 @ 060461 ---
    // N_GEN 0730 gens2.lst:728  КОМАНДА 00 015 0000  ИЛИ   КУСПА
    // N_GEN 0731 gens2.lst:731  КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
    // ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ1=000606 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115154500130606
    emit_word(W_0305, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0306 @ 060462 ---
    // N_GEN 0732 gens2.lst:732  КОМАНДА 00 000 0000  УПР1   ЗП    КУСПА
    // N_GEN 0733 gens2.lst:733  КОМАНДА 16 31  0000  ПВ    ФИЗОБМ(М16) , ОБМЕН
    // ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100154573105176
    emit_word(W_0306, f);
    // === SECTION: PROVED ===
    // --- WORD 0307 @ 060463 ---
    // N_GEN 0734 gens2.lst:734  КОМАНДА 00 24 00003  УИА   3
    //  N_GEN 0735 gens2.lst:735 КОМАНДА 16 24 76001 УИА -1023(М16) , ЦИКЛ ПО
    // 1024 СЛОВАМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0240000372476001
    emit_word(W_0307, f);
    // === SECTION: PROVED ===
    // --- WORD 0308 @ 060464 ---
    // N_GEN 0736 gens2.lst:736  КОМАНДА 15 22 00000  УПР    МОДА  (М15)
    // N_GEN 0737 gens2.lst:737  КОМАНДА 16 010 1777  СЧ    1023(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6620000070101777
    emit_word(W_0308, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0309 @ 060465 ---
    // N_GEN 0738 gens2.lst:738  КОМАНДА 00 011 0000  И     ОУПР
    // N_GEN 0739 gens2.lst:739  КОМАНДА 15 22 00000  МОДА  (М15)
    // ALLOWED SYMBOL L: +ГЕНС/ОУПР=071544 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111154466200000
    emit_word(W_0309, f);
    // === SECTION: PROVED ===
    // --- WORD 0310 @ 060466 ---
    // N_GEN 0740 gens2.lst:740  КОМАНДА 16 000 1777  ЗП    1023(М16)
    // N_GEN 0741 gens2.lst:741  КОМАНДА 06 22 00464 60464  МОДА  УПР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000177732200464
    emit_word(W_0310, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0311 @ 060467 ---
    // N_GEN 0742 gens2.lst:742  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // N_GEN 0743 gens2.lst:743  КОМАНДА 00 010 0000  СЧ    КУСПА
    // ALLOWED SYMBOL R: +ГЕНС/КУСПА=071545 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7370000001101545
    emit_word(W_0311, f);
    // === SECTION: TESTED ===
    // --- WORD 0312 @ 060470 ---
    //  N_GEN 0744 gens2.lst:745 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16) , ЗАПИСАТЬ НА
    // ДИСК
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗЗП=005224 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105224
    emit_word(W_0312, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0313 @ 060471 ---
    // N_GEN 0745 gens2.lst:746  КОМАНДА 00 010 0000  СЧ    КУСПА
    // N_GEN 0746 gens2.lst:747  КОМАНДА 00 013 0132  СЛЦ   Е25
    // ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110154500130132
    emit_word(W_0313, f);
    // === SECTION: PROVED ===
    // --- WORD 0314 @ 060472 ---
    // N_GEN 0747 gens2.lst:748  КОМАНДА 06 22 00462 60462  МОДА  УПР1
    // N_GEN 0748 gens2.lst:749  КОМАНДА 17 37 00000  ЦИКЛ  (М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220046277700000
    emit_word(W_0314, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0315 @ 060473 ---
    // N_GEN 0749 gens2.lst:750  КОМАНДА 00 010 0000  СЧ    КУСПА
    // N_GEN 0750 gens2.lst:751  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL L: +ГЕНС/КУСПА=071545 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110154567104516
    emit_word(W_0315, f);
    // === SECTION: TESTED ===
    // --- WORD 0316 @ 060474 ---
    // N_GEN 0751 gens2.lst:752  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
    // N_GEN 0752 gens2.lst:753  КОМАНДА 00 015 0134  ИЛИ   Е23
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000150134
    emit_word(W_0316, f);
    // === SECTION: TESTED ===
    // --- WORD 0317 @ 060475 ---
    // N_GEN 0753 gens2.lst:754  КОМАНДА 00 000 0000  ЗП    ПРЕДЕЛ
    // N_GEN 0754 gens2.lst:755  КОМАНДА 04 30 00000  ПБ    (М4)
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000204023000000
    emit_word(W_0317, f);
    // === SECTION: PROVED ===
    // --- WORD 0318 @ 060476 ---
    // N_GEN 0759 gens2.lst:760  КОМАНДА 05 24 77040  ВОЗС   УИА   -480(М5)
    // N_GEN 0760 gens2.lst:761  КОМАНДА 04 24 00100  УИА   64(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647704022400100
    emit_word(W_0318, f);
    // === SECTION: PROVED ===
    // --- WORD 0319 @ 060477 ---
    // N_GEN 0761 gens2.lst:762  КОМАНДА 00 010 0000  ВЗО    СЧ    0
    // N_GEN 0762 gens2.lst:763  КОМАНДА 00 22 44000  МОДА  Л20
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000002244000
    emit_word(W_0319, f);
    // === SECTION: PROVED ===
    // --- WORD 0320 @ 060500 ---
    // N_GEN 0763 gens2.lst:764  КОМАНДА 10 000 1036  ЗП    542(М10)
    // N_GEN 0764 gens2.lst:765  КОМАНДА 06 22 00477 60477  МОДА  ВЗО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4000103632200477
    emit_word(W_0320, f);
    // === SECTION: PROVED ===
    // --- WORD 0321 @ 060501 ---
    // N_GEN 0765 gens2.lst:766  КОМАНДА 10 37 00000  ЦИКЛ  (М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4370000002200000
    emit_word(W_0321, f);
    // === SECTION: PROVED ===
    // --- WORD 0322 @ 060502 ---
    // N_GEN 0767 gens2.lst:769  КОМАНДА 17 24 77777  ЗОЗ2   УИА   -1(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647777702200000
    emit_word(W_0322, f);
    // === SECTION: PROVED ===
    // --- WORD 0323 @ 060503 ---
    // N_GEN 0768 gens2.lst:771  КОМАНДА 00 22 44000  ЗОЗ1   МОДА  Л20
    //  N_GEN 0769 gens2.lst:772 КОМАНДА 05 010 1777 СЧ 543+480(М5) , ПРОЧИТАТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224400024101777
    emit_word(W_0323, f);
    // === SECTION: TESTED ===
    // --- WORD 0324 @ 060504 ---
    //  N_GEN 0770 gens2.lst:773 КОМАНДА 17 011 0000 И Е48П25+1(М17) , МАСКА
    // N_GEN 0771 gens2.lst:774  КОМАНДА 06 26 00513 60513  ПО    ЗОЗ
    // ALLOWED SYMBOL L: +ДИСП70/Е48П25=002647 +literal 00001 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7411265032600513
    emit_word(W_0324, f);
    // === SECTION: TESTED ===
    // --- WORD 0325 @ 060505 ---
    // N_GEN 0772 gens2.lst:775  КОМАНДА 00 042 0004  СЧИ   М4
    // N_GEN 0773 gens2.lst:776  КОМАНДА 00 011 0000  И     П37
    // ALLOWED SYMBOL R: +ДИСП70/П37=000515 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0042000400110515
    emit_word(W_0325, f);
    // === SECTION: PROVED ===
    // --- WORD 0326 @ 060506 ---
    // N_GEN 0774 gens2.lst:777  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 0775 gens2.lst:778  КОМАНДА 00 042 0004  СЧИ   М4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001600420004
    emit_word(W_0326, f);
    // === SECTION: PROVED ===
    // --- WORD 0327 @ 060507 ---
    // N_GEN 0776 gens2.lst:779  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 0777 gens2.lst:780  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010500400015
    emit_word(W_0327, f);
    // === SECTION: PROVED ===
    // --- WORD 0328 @ 060510 ---
    // N_GEN 0778 gens2.lst:781  КОМАНДА 00 22 44000  МОДА  Л20
    // N_GEN 0779 gens2.lst:782  КОМАНДА 15 010 1000  СЧ    512(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224400064101000
    emit_word(W_0328, f);
    // === SECTION: PROVED ===
    // --- WORD 0329 @ 060511 ---
    // N_GEN 0780 gens2.lst:783  КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
    // N_GEN 0781 gens2.lst:784  КОМАНДА 00 22 44000  МОДА  Л20
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7015010302244000
    emit_word(W_0329, f);
    // === SECTION: PROVED ===
    // --- WORD 0330 @ 060512 ---
    // N_GEN 0782 gens2.lst:785  КОМАНДА 15 000 1000  ЗП    512(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400100002200000
    emit_word(W_0330, f);
    // === SECTION: PROVED ===
    // --- WORD 0331 @ 060513 ---
    // N_GEN 0783 gens2.lst:787  КОМАНДА 04 25 00001  ЗОЗ    СЛИА  1(М4)
    // N_GEN 0784 gens2.lst:788  КОМАНДА 06 22 00503 60503  МОДА  ЗОЗ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2250000132200503
    emit_word(W_0331, f);
    // === SECTION: PROVED ===
    // --- WORD 0332 @ 060514 ---
    // N_GEN 0785 gens2.lst:789  КОМАНДА 17 37 00000  ЦИКЛ  (М17)
    // N_GEN 0786 gens2.lst:790  КОМАНДА 06 22 00502 60502  МОДА  ЗОЗ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7770000032200502
    emit_word(W_0332, f);
    // === SECTION: PROVED ===
    // --- WORD 0333 @ 060515 ---
    // N_GEN 0787 gens2.lst:791  КОМАНДА 05 37 00000  ЦИКЛ  (М5)
    // N_GEN 0788 gens2.lst:792  КОМАНДА 16 24 44000  УИА   Л20(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2770000072444000
    emit_word(W_0333, f);
    // === SECTION: PROVED ===
    // --- WORD 0334 @ 060516 ---
    // N_GEN 0789 gens2.lst:793  КОМАНДА 06 22 00364 60364  МОДА  ЗКВ
    // N_GEN 0790 gens2.lst:796  КОМАНДА 04 24 00000  УИА   (М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220036422400000
    emit_word(W_0334, f);
    // === SECTION: PROVED ===
    // --- WORD 0335 @ 060517 ---
    // N_GEN 0791 gens2.lst:797  КОМАНДА 06 30 00141 60141  ПБ    КРВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300014102200000
    emit_word(W_0335, f);
    // === SECTION: PROVED ===
    // --- WORD 0336 @ 060520 ---
    // N_GEN 0797 gens2.lst:804  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0801 gens2.lst:808  КОМАНДА 06 33 00520 60520  СТОП  КРАБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000033300520
    emit_word(W_0336, f);
    // === SECTION: PROVED ===
    // --- WORD 0337 @ 060521 ---
    // N_GEN 0807 gens2.lst:814  КОМАНДА 06 30 00520 60520  ПБ    КРАБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300052002200000
    emit_word(W_0337, f);
    // === SECTION: TESTED ===
    // --- WORD 0338 @ 060522 ---
    // N_GEN 0814 gens2.lst:822  КОМАНДА 00 010 0000  ПДАТ1  СЧ    0
    // N_GEN 0815 gens2.lst:823  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000067104516
    emit_word(W_0338, f);
    // === SECTION: PROVED ===
    // --- WORD 0339 @ 060523 ---
    // N_GEN 0816 gens2.lst:824  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 0817 gens2.lst:825  КОМАНДА 00 040 0013  УИ    М13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007000400013
    emit_word(W_0339, f);
    // === SECTION: TESTED ===
    // --- WORD 0340 @ 060524 ---
    // N_GEN 0818 gens2.lst:826  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 0819 gens2.lst:827  КОМАНДА 00 015 0000  ИЛИ   НОММЛ
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036007600150605
    emit_word(W_0340, f);
    // === SECTION: PROVED ===
    // --- WORD 0341 @ 060525 ---
    // N_GEN 0820 gens2.lst:828  КОМАНДА 00 015 0141  ИЛИ   Е18
    // N_GEN 0821 gens2.lst:829  КОМАНДА 06 000 1007 61007  ЗП    НОМЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015014130001007
    emit_word(W_0341, f);
    // === SECTION: PROVED ===
    // --- WORD 0342 @ 060526 ---
    // N_GEN 0822 gens2.lst:830  КОМАНДА 06 010 0612 60612  СЧ    П30
    // N_GEN 0823 gens2.lst:831  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010061200360050
    emit_word(W_0342, f);
    // === SECTION: TESTED ===
    // --- WORD 0343 @ 060527 ---
    // N_GEN 0824 gens2.lst:832  КОМАНДА 06 013 1007 61007  СЛЦ   НОМЗ
    //  N_GEN 0825 gens2.lst:833 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЧТЕНИЕ 30-Й
    // ЗОНЫ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3013100773105176
    emit_word(W_0343, f);
    // === SECTION: TESTED ===
    // --- WORD 0344 @ 060530 ---
    //  N_GEN 0826 gens2.lst:834 КОМАНДА 13 010 0000 СЧ КЛЮЧСТ(М13) , ПРОЧИТАТЬ
    // КЛЮЧ
    // N_GEN 0827 gens2.lst:835  КОМАНДА 06 012 0611 60611  НТЖ   КЛЮЧ
    // ALLOWED SYMBOL L: +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5410001530120611
    emit_word(W_0344, f);
    // === SECTION: PROVED ===
    // --- WORD 0345 @ 060531 ---
    // N_GEN 0828 gens2.lst:836  КОМАНДА 06 26 00533 60533  ПО    ДАТЦЕЛ
    // N_GEN 0829 gens2.lst:837  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260053300100000
    emit_word(W_0345, f);
    // === SECTION: PROVED ===
    // --- WORD 0346 @ 060532 ---
    // N_GEN 0830 gens2.lst:838  КОМАНДА 06 30 00550 60550  ПБ    ЗАПДАТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300055002200000
    emit_word(W_0346, f);
    // === SECTION: TESTED ===
    // --- WORD 0347 @ 060533 ---
    // N_GEN 0832 gens2.lst:841  КОМАНДА 00 010 0000  ДАТЦЕЛ СЧ    ГОД
    // N_GEN 0833 gens2.lst:842  КОМАНДА 00 011 0000  И     П7
    // ALLOWED SYMBOL L: +ДИСП70/ГОД=000221 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7=001163 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010022100111163
    emit_word(W_0347, f);
    // === SECTION: PROVED ===
    // --- WORD 0348 @ 060534 ---
    // N_GEN 0834 gens2.lst:843  КОМАНДА 00 005 0162  ВЧ    Е1
    // N_GEN 0835 gens2.lst:844  КОМАНДА 06 017 1014 61014  УМН   П6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0005016230171014
    emit_word(W_0348, f);
    // === SECTION: PROVED ===
    // --- WORD 0349 @ 060535 ---
    // N_GEN 0836 gens2.lst:845  КОМАНДА 00 031 0100  СЧМР  64
    // N_GEN 0837 gens2.lst:846  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0031010000400016
    emit_word(W_0349, f);
    // === SECTION: TESTED ===
    // --- WORD 0350 @ 060536 ---
    //  N_GEN 0838 gens2.lst:847 КОМАНДА 13 010 0000 СЧ ШКРЗСТ(М13) , ПРОЧИТАТЬ
    // ШКАЛУ ЗОН СТАТИСТИКИ
    // N_GEN 0839 gens2.lst:848  КОМАНДА 16 036 0100  СДА   64(М16)
    // ALLOWED SYMBOL L: +СОСТАВ/ШКРЗСТ=000001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5410000170360100
    emit_word(W_0350, f);
    // === SECTION: TESTED ===
    // --- WORD 0351 @ 060537 ---
    // N_GEN 0840 gens2.lst:849  КОМАНДА 00 011 0000  И     П77
    // N_GEN 0841 gens2.lst:850  КОМАНДА 06 26 00550 60550  ПО    ЗАПДАТ
    // ALLOWED SYMBOL L: +ДИСП70/П77=000172 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011017232600550
    emit_word(W_0351, f);
    // === SECTION: PROVED ===
    // --- WORD 0352 @ 060540 ---
    // N_GEN 0842 gens2.lst:851  КОМАНДА 00 036 0050  СДА   64-24
    // N_GEN 0843 gens2.lst:852  КОМАНДА 06 013 1007 61007  СЛЦ   НОМЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036005030131007
    emit_word(W_0352, f);
    // === SECTION: TESTED ===
    // --- WORD 0353 @ 060541 ---
    //  N_GEN 0844 gens2.lst:854 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ЧТЕНИЕ
    // СВЕЖЕЙ ЗОНЫ
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0353, f);
    // === SECTION: TESTED ===
    // --- WORD 0354 @ 060542 ---
    //  N_GEN 0845 gens2.lst:855 КОМАНДА 13 010 0000 СЧ КЛЮЧСТ(М13) , ПРОВЕРКА
    // КЛЮЧА
    // N_GEN 0846 gens2.lst:856  КОМАНДА 06 012 0611 60611  НТЖ   КЛЮЧ
    // ALLOWED SYMBOL L: +СОСТАВ/КЛЮЧСТ=000015 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5410001530120611
    emit_word(W_0354, f);
    // === SECTION: PROVED ===
    // --- WORD 0355 @ 060543 ---
    // N_GEN 0847 gens2.lst:857  КОМАНДА 06 26 00545 60545  ПО    ЕСТЗОН
    // N_GEN 0848 gens2.lst:858  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260054500100000
    emit_word(W_0355, f);
    // === SECTION: PROVED ===
    // --- WORD 0356 @ 060544 ---
    // N_GEN 0849 gens2.lst:861  КОМАНДА 06 30 00550 60550  ПБ    ЗАПДАТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300055002200000
    emit_word(W_0356, f);
    // === SECTION: TESTED ===
    // --- WORD 0357 @ 060545 ---
    //  N_GEN 0851 gens2.lst:864 КОМАНДА 13 010 0000 ЕСТЗОН СЧ СЧЕТЧ(М13) ,
    // ПРОЧИТАТЬ СЧ ТЧИК
    // N_GEN 0852 gens2.lst:865  КОМАНДА 00 036 0122  СДА   64+18
    // ALLOWED SYMBOL L: +СОСТАВ/СЧЕТЧ=000532 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5410053200360122
    emit_word(W_0357, f);
    // === SECTION: TESTED ===
    // --- WORD 0358 @ 060546 ---
    // N_GEN 0853 gens2.lst:866  КОМАНДА 06 000 0617 60617  ЗП    ДЧАС
    //  N_GEN 0854 gens2.lst:867 КОМАНДА 13 010 0000 СЧ ГОДСТ(М13) , ПРОЧИТАТЬ
    // ДАТУ
    // ALLOWED SYMBOL R: +СОСТАВ/ГОДСТ=000016 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3000061754100016
    emit_word(W_0358, f);
    // === SECTION: TESTED ===
    // --- WORD 0359 @ 060547 ---
    // N_GEN 0855 gens2.lst:868  КОМАНДА 00 011 0000  И     Е36П25
    // ALLOWED SYMBOL L: +ДИСП70/Е36П25=000226 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011022602200000
    emit_word(W_0359, f);
    // === SECTION: TESTED ===
    // --- WORD 0360 @ 060550 ---
    // N_GEN 0856 gens2.lst:870  КОМАНДА 06 000 1010 61010  ЗАПДАТ ЗП    РЯ1
    // N_GEN 0857 gens2.lst:871  КОМАНДА 00 010 0000  СЧ    ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3000101000100221
    emit_word(W_0360, f);
    // === SECTION: PROVED ===
    // --- WORD 0361 @ 060551 ---
    // N_GEN 0858 gens2.lst:872  КОМАНДА 06 011 1015 61015  И     КН
    // N_GEN 0859 gens2.lst:873  КОМАНДА 06 015 1010 61010  ИЛИ   РЯ1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011101530151010
    emit_word(W_0361, f);
    // === SECTION: TESTED ===
    // --- WORD 0362 @ 060552 ---
    // N_GEN 0860 gens2.lst:874  КОМАНДА 00 000 0000  ЗП    ГОД
    // N_GEN 0861 gens2.lst:875  КОМАНДА 06 010 1007 61007  СЧ    НОМЗ
    // ALLOWED SYMBOL L: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000022130101007
    emit_word(W_0362, f);
    // === SECTION: TESTED ===
    // --- WORD 0363 @ 060553 ---
    // N_GEN 0862 gens2.lst:877  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067104516
    emit_word(W_0363, f);
    // === SECTION: TESTED ===
    // --- WORD 0364 @ 060554 ---
    // N_GEN 0863 gens2.lst:878  КОМАНДА 00 010 0000  СЧ    ШКСВН
    // N_GEN 0864 gens2.lst:879  КОМАНДА 00 015 0132  ИЛИ   Е25
    // ALLOWED SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010044600150132
    emit_word(W_0364, f);
    // === SECTION: TESTED ===
    // --- WORD 0365 @ 060555 ---
    // N_GEN 0865 gens2.lst:880  КОМАНДА 00 000 0000  ЗП    ШКСВН
    // N_GEN 0866 gens2.lst:881  КОМАНДА 00 010 0117  СЧ    Е36
    // ALLOWED SYMBOL L: +ДИСП70/ШКСВН=000446 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000044600100117
    emit_word(W_0365, f);
    // === SECTION: TESTED ===
    // --- WORD 0366 @ 060556 ---
    // N_GEN 0867 gens2.lst:882  КОМАНДА 00 015 0000  ИЛИ   СМШГ
    // N_GEN 0868 gens2.lst:883  КОМАНДА 00 000 0000  ЗП    СМШГ
    // ALLOWED SYMBOL L: +ДИСП70/СМШГ=002662 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/СМШГ=002662 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015266200002662
    emit_word(W_0366, f);
    // === SECTION: TESTED ===
    // --- WORD 0367 @ 060557 ---
    // N_GEN 0879 gens2.lst:894  КОМАНДА 00 24 00003  ПДАТ   УИА   3
    // N_GEN 0880 gens2.lst:895  КОМАНДА 00 010 0000  СЧ    ГОД
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0240000300100221
    emit_word(W_0367, f);
    // === SECTION: PROVED ===
    // --- WORD 0368 @ 060560 ---
    // N_GEN 0881 gens2.lst:896  КОМАНДА 00 036 0063  СДА   64-13
    // N_GEN 0882 gens2.lst:897  КОМАНДА 06 021 1011 61011  РЗБ   ДАТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036006330211011
    emit_word(W_0368, f);
    // === SECTION: PROVED ===
    // --- WORD 0369 @ 060561 ---
    // N_GEN 0884 gens2.lst:899  КОМАНДА 06 015 1005 61005  ИЛИ   К3
    // N_GEN 0885 gens2.lst:900  КОМАНДА 06 000 0613 60613  ЗП    ТД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015100530000613
    emit_word(W_0369, f);
    // === SECTION: TESTED ===
    // --- WORD 0370 @ 060562 ---
    // N_GEN 0887 gens2.lst:902  КОМАНДА 00 010 0000  СЧ    П17
    // N_GEN 0888 gens2.lst:903  КОМАНДА 00 036 0054  СДА   64-20
    // ALLOWED SYMBOL L: +ДИСП70/П17=000436 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010043600360054
    emit_word(W_0370, f);
    // === SECTION: TESTED ===
    // --- WORD 0371 @ 060563 ---
    // N_GEN 0889 gens2.lst:904  КОМАНДА 00 011 0000  И     ГОД
    // N_GEN 0890 gens2.lst:905  КОМАНДА 00 036 0074  СДА   64-4
    // ALLOWED SYMBOL L: +ДИСП70/ГОД=000221 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0011022100360074
    emit_word(W_0371, f);
    // === SECTION: PROVED ===
    // --- WORD 0372 @ 060564 ---
    // N_GEN 0891 gens2.lst:906  КОМАНДА 06 015 0614 60614  ИЛИ   ТД+1
    // N_GEN 0892 gens2.lst:907  КОМАНДА 06 000 0614 60614  ЗП    ТД+1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015061430000614
    emit_word(W_0372, f);
    // === SECTION: PROVED ===
    // --- WORD 0373 @ 060565 ---
    // N_GEN 0894 gens2.lst:909  КОМАНДА 06 010 0617 60617  СЧ    ДЧАС
    // N_GEN 0895 gens2.lst:910  КОМАНДА 06 015 0627 60627  ИЛИ   С640
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010061730150627
    emit_word(W_0373, f);
    // === SECTION: PROVED ===
    // --- WORD 0374 @ 060566 ---
    // N_GEN 0896 gens2.lst:911  КОМАНДА 06 016 0625 60625  ДЕЛ   ДВРЕМ+5
    // N_GEN 0898 gens2.lst:913  КОМАНДА 06 004 0627 60627  СЛ    С640
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3016062530040627
    emit_word(W_0374, f);
    // === SECTION: PROVED ===
    // --- WORD 0375 @ 060567 ---
    // N_GEN 0899 gens2.lst:914  КОМАНДА 16 24 77774  УИА   -4(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247777402200000
    emit_word(W_0375, f);
    // === SECTION: PROVED ===
    // --- WORD 0376 @ 060570 ---
    // N_GEN 0901 gens2.lst:917  КОМАНДА 06 000 1010 61010  ПЕРВРЕ ЗП    РЯ1
    // N_GEN 0902 gens2.lst:918  КОМАНДА 06 22 00624 60624  МОДА  ДВРЕМ+4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3000101032200624
    emit_word(W_0376, f);
    // === SECTION: PROVED ===
    // --- WORD 0377 @ 060571 ---
    // N_GEN 0903 gens2.lst:919  КОМАНДА 16 016 0000  ДЕЛ   (М16)
    // N_GEN 0904 gens2.lst:920  КОМАНДА 06 004 0627 60627  СЛ    С640
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7016000030040627
    emit_word(W_0377, f);
    // === SECTION: PROVED ===
    // --- WORD 0378 @ 060572 ---
    // N_GEN 0905 gens2.lst:921  КОМАНДА 06 22 00623 60623  МОДА  ДЧАС+4
    // N_GEN 0906 gens2.lst:922  КОМАНДА 16 000 0000  ЗП    (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220062370000000
    emit_word(W_0378, f);
    // === SECTION: PROVED ===
    // --- WORD 0379 @ 060573 ---
    // N_GEN 0907 gens2.lst:923  КОМАНДА 00 037 0000  РЖА   0
    // N_GEN 0908 gens2.lst:926  КОМАНДА 06 22 00624 60624  МОДА  ДВРЕМ+4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0037000032200624
    emit_word(W_0379, f);
    // === SECTION: PROVED ===
    // --- WORD 0380 @ 060574 ---
    // N_GEN 0909 gens2.lst:927  КОМАНДА 16 017 0000  УМН   (М16)
    // N_GEN 0910 gens2.lst:928  КОМАНДА 00 037 0003  РЖА   3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7017000000370003
    emit_word(W_0380, f);
    // === SECTION: PROVED ===
    // --- WORD 0381 @ 060575 ---
    // N_GEN 0911 gens2.lst:929  КОМАНДА 06 006 1010 61010  ВЧОБ  РЯ1
    // N_GEN 0912 gens2.lst:930  КОМАНДА 06 22 00570 60570  МОДА  ПЕРВРЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3006101032200570
    emit_word(W_0381, f);
    // === SECTION: PROVED ===
    // --- WORD 0382 @ 060576 ---
    // N_GEN 0913 gens2.lst:931  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // N_GEN 0915 gens2.lst:933  КОМАНДА 06 000 0624 60624  ЗП    ДЧАС+5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7370000030000624
    emit_word(W_0382, f);
    // === SECTION: PROVED ===
    // --- WORD 0383 @ 060577 ---
    // N_GEN 0917 gens2.lst:935  КОМАНДА 16 24 77773  УИА   -5(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247777302200000
    emit_word(W_0383, f);
    // === SECTION: PROVED ===
    // --- WORD 0384 @ 060600 ---
    // N_GEN 0918 gens2.lst:937  КОМАНДА 00 036 0070  СБРВР  СДА   64-8
    // N_GEN 0919 gens2.lst:938  КОМАНДА 06 22 00624 60624  МОДА  ДЧАС+5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007032200624
    emit_word(W_0384, f);
    // === SECTION: PROVED ===
    // --- WORD 0385 @ 060601 ---
    // N_GEN 0920 gens2.lst:939  КОМАНДА 16 015 0000  ИЛИ   (М16)
    // N_GEN 0921 gens2.lst:940  КОМАНДА 06 22 00600 60600  МОДА  СБРВР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7015000032200600
    emit_word(W_0385, f);
    // === SECTION: PROVED ===
    // --- WORD 0386 @ 060602 ---
    // N_GEN 0922 gens2.lst:941  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // N_GEN 0924 gens2.lst:943  КОМАНДА 06 000 0617 60617  ЗП    ДЧАС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7370000030000617
    emit_word(W_0386, f);
    // === SECTION: PROVED ===
    // --- WORD 0387 @ 060603 ---
    // N_GEN 0925 gens2.lst:944  КОМАНДА 00 036 0074  СДА   64-4
    // N_GEN 0926 gens2.lst:945  КОМАНДА 06 021 0626 60626  РЗБ   ОЕЕЕ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036007430210626
    emit_word(W_0387, f);
    // === SECTION: PROVED ===
    // --- WORD 0388 @ 060604 ---
    // N_GEN 0927 gens2.lst:946  КОМАНДА 06 015 0615 60615  ИЛИ   ТД+2
    // N_GEN 0928 gens2.lst:947  КОМАНДА 06 000 0615 60615  ЗП    ТД+2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015061530000615
    emit_word(W_0388, f);
    // === SECTION: PROVED ===
    // --- WORD 0389 @ 060605 ---
    // N_GEN 0930 gens2.lst:949  КОМАНДА 06 010 0617 60617  СЧ    ДЧАС
    // N_GEN 0931 gens2.lst:950  КОМАНДА 00 036 0040  СДА   64-32
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010061700360040
    emit_word(W_0389, f);
    // === SECTION: PROVED ===
    // --- WORD 0390 @ 060606 ---
    // N_GEN 0932 gens2.lst:951  КОМАНДА 06 015 0616 60616  ИЛИ   ТД+3
    // N_GEN 0933 gens2.lst:952  КОМАНДА 06 000 0616 60616  ЗП    ТД+3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015061630000616
    emit_word(W_0390, f);
    // === SECTION: PROVED ===
    // --- WORD 0391 @ 060607 ---
    //  N_GEN 0935 gens2.lst:954 КОМАНДА 16 24 00613 УИА ТД-ГЕНС2(М16) , АДРЕС
    // СООБЩЕНИЯ ТД
    //  N_GEN 0936 gens2.lst:955 КОМАНДА 15 24 00636 УИА ПЕЧМО1-ГЕНС2(М15) ,
    // АДРЕС ВОЗВРАТА ПОСЛЕ ПЕЧАТИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240061366400636
    emit_word(W_0391, f);
    // === SECTION: PROVED ===
    // --- WORD 0392 @ 060610 ---
    // N_GEN 0937 gens2.lst:956  КОМАНДА 06 30 00667 60667  ПБ    ПЕЧМБ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300066702200000
    emit_word(W_0392, f);
    // === SECTION: PROVED ===
    // --- WORD 0393 @ 060611 ---
    //  N_GEN 0942 gens2.lst:962 КОМАНДА 1423105212 636467 КЛЮЧ КОНД П’СТКЛЮЧ’ ,
    // КЛЮЧ ДЛЯ ЗОНЫ СТАТИСТИКИ
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "С"=0x31 "Т"=0x32 "К"=0x2a "Л"=0x2b "Ю"=0x3d "Ч"=0x37
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1423105212636467
    // TEXT С Т К Л Ю Ч
    emit_text_word(TEXT_0393, f);
    // === SECTION: PROVED ===
    // --- WORD 0394 @ 060612 ---
    // N_GEN 0943 gens2.lst:963  КОМАНДА 0000000000 000030  П30    КОНД  В’30’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000030
    emit_word(W_0394, f);
    // === SECTION: PROVED ===
    // --- WORD 0395 @ 060613 ---
    //  N_GEN 0944 gens2.lst:964 КОМАНДА 0100000003 400000 ТД КОНД П’400.00’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "4"=0x04 "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00 "@"=0x00
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0100000003400000
    // TEXT 4 @ @ . @ @
    emit_text_word(TEXT_0395, f);
    // === SECTION: PROVED ===
    // --- WORD 0396 @ 060614 ---
    // N_GEN 0949 gens2.lst:969  КОМАНДА 0340440003 607417  КОНД  П’.90   ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "."=0x0e "9"=0x09 "@"=0x00 "~"=0x0f "~"=0x0f "~"=0x0f
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0340440003607417
    // TEXT . 9 @ ~ ~ ~
    emit_text_word(TEXT_0396, f);
    // === SECTION: PROVED ===
    // --- WORD 0397 @ 060615 ---
    // N_GEN 0951 gens2.lst:971  КОМАНДА 0000001600 000016  КОНД  П’00.00.’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00 "@"=0x00 "."=0x0e
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000001600000016
    // TEXT @ @ . @ @ .
    emit_text_word(TEXT_0397, f);
    // === SECTION: PROVED ===
    // --- WORD 0398 @ 060616 ---
    //  N_GEN 0952 gens2.lst:972 КОМАНДА 0000002103 607417 КОНД П’000 ’М24В’21’
    // , ПОСЛЕДНЕЕ СЛОВО ШАБЛОНА
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000002103607417
    // TEXT @ @ ↑ ~ ~ ~
    emit_text_word(TEXT_0398, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0399 @ 060617 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // === SECTION: PROVED ===
    // --- WORD 0400 @ 060620 ---
    //  N_GEN 0955 gens2.lst:975 КОМАНДА 5010624000 000000 ДВРЕМ КОНД Е’36000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 5010624000000000
    emit_word(W_0400, f);
    // === SECTION: PROVED ===
    // --- WORD 0401 @ 060621 ---
    // N_GEN 0956 gens2.lst:976  КОМАНДА 4616040000 000000  КОНД  Е’3600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4616040000000000
    emit_word(W_0401, f);
    // === SECTION: PROVED ===
    // --- WORD 0402 @ 060622 ---
    // N_GEN 0957 gens2.lst:977  КОМАНДА 4511300000 000000  КОНД  Е’600’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4511300000000000
    emit_word(W_0402, f);
    // === SECTION: PROVED ===
    // --- WORD 0403 @ 060623 ---
    // N_GEN 0958 gens2.lst:978  КОМАНДА 4317000000 000000  КОНД  Е’60’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4317000000000000
    emit_word(W_0403, f);
    // === SECTION: PROVED ===
    // --- WORD 0404 @ 060624 ---
    // N_GEN 0959 gens2.lst:979  КОМАНДА 4212000000 000000  КОНД  Е’10’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4212000000000000
    emit_word(W_0404, f);
    // === SECTION: PROVED ===
    // --- WORD 0405 @ 060625 ---
    // N_GEN 0960 gens2.lst:980  КОМАНДА 4314400000 000000  КОНД  Е’50’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4314400000000000
    emit_word(W_0405, f);
    // === SECTION: PROVED ===
    // --- WORD 0406 @ 060626 ---
    //  N_GEN 0961 gens2.lst:981 КОМАНДА 0377740077 777400 ОЕЕЕ КОНД
    // Х’0FFF00FFFF00’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ ВРЕМЕНИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0377740077777400
    emit_word(W_0406, f);
    // === SECTION: PROVED ===
    // --- WORD 0407 @ 060627 ---
    //  N_GEN 0962 gens2.lst:982 КОМАНДА 6400000000 000000 С640 КОНД М42В’64’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 6400000000000000
    emit_word(W_0407, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0408 @ 060630 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0409 @ 060631 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0410 @ 060632 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0411 @ 060633 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0412 @ 060634 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0413 @ 060635 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // === SECTION: PROVED ===
    // --- WORD 0414 @ 060636 ---
    // N_GEN 0982 gens2.lst:1004  КОМАНДА 05 24 77777  ПЕЧМО1 УИА   -1(М5)
    // N_GEN 0983 gens2.lst:1005  КОМАНДА 12 24 00000  УИА   0(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2647777752400000
    emit_word(W_0414, f);
    // === SECTION: PROVED ===
    // --- WORD 0415 @ 060637 ---
    // N_GEN 0984 gens2.lst:1006  КОМАНДА 06 044 0013  УИИ   М13(М6)
    // N_GEN 0985 gens2.lst:1007  КОМАНДА 02 24 00001  УИА   1(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3044001312400001
    emit_word(W_0415, f);
    // === SECTION: PROVED ===
    // --- WORD 0416 @ 060640 ---
    // N_GEN 0986 gens2.lst:1008  КОМАНДА 04 24 77771  ТРП1   УИА   -7(М4)
    // N_GEN 0987 gens2.lst:1009  КОМАНДА 03 24 00000  УИА   0(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247777116400000
    emit_word(W_0416, f);
    // === SECTION: PROVED ===
    // --- WORD 0417 @ 060641 ---
    // N_GEN 0988 gens2.lst:1010  КОМАНДА 14 24 77724  УИА   -44(М14)
    // N_GEN 0989 gens2.lst:1011  КОМАНДА 00 042 0002  СЧИ   М2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6247772400420002
    emit_word(W_0417, f);
    // === SECTION: PROVED ===
    // --- WORD 0418 @ 060642 ---
    // N_GEN 0990 gens2.lst:1012  КОМАНДА 00 036 0040  СДА   64-32
    // N_GEN 0991 gens2.lst:1013  КОМАНДА 06 015 1002 61002  ИЛИ   ТЕКМБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036004030151002
    emit_word(W_0418, f);
    // === SECTION: PROVED ===
    // --- WORD 0419 @ 060643 ---
    //  N_GEN 0992 gens2.lst:1014 КОМАНДА 13 000 0630 ЗП М50-ГЕНС2(М13) ,
    // СОХРАНИТЬ ПЕРВОЕ СЛОВО СООБЩЕН И
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5400063002200000
    emit_word(W_0419, f);
    // === SECTION: TESTED ===
    // --- WORD 0420 @ 060644 ---
    // N_GEN 0994 gens2.lst:1017  КОМАНДА 12 22 00000  ТРП    МОДА  (М12)
    //  N_GEN 0995 gens2.lst:1018 КОМАНДА 04 010 0000 СЧ ШЗНМБО+7(М4) ,
    // ЗАГРУЗИТЬ СЛОВО ЗАНЯТОСТИ ТРАКТО В
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБО=001050 +literal 00007 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5220000020101057
    emit_word(W_0420, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0421 @ 060645 ---
    // N_GEN 0997 gens2.lst:1020  КОМАНДА 00 011 0000  И     Е48П17
    // N_GEN 0998 gens2.lst:1021  КОМАНДА 00 012 0000  НТЖ   Е48П17
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 10000
    // ALLOWED SYMBOL R: +КАЧКА/Е48П17=072050 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111205001122050
    emit_word(W_0421, f);
    // === SECTION: PROVED ===
    // --- WORD 0422 @ 060646 ---
    // N_GEN 0999 gens2.lst:1022  КОМАНДА 06 27 00651 60651  ПЕ    ТРП8
    // N_GEN 1001 gens2.lst:1024  КОМАНДА 00 042 0003  СЧИ   М3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270065100420003
    emit_word(W_0422, f);
    // === SECTION: PROVED ===
    // --- WORD 0423 @ 060647 ---
    // N_GEN 1002 gens2.lst:1025  КОМАНДА 14 036 0100  СДА   64(М14)
    //  N_GEN 1003 gens2.lst:1026 КОМАНДА 13 015 0631 ИЛИ М51-ГЕНС2(М13) ,
    // ДОБАВИТЬ К СООБЩЕНИЮ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6036010054150631
    emit_word(W_0423, f);
    // === SECTION: PROVED ===
    // --- WORD 0424 @ 060650 ---
    //  N_GEN 1004 gens2.lst:1027 КОМАНДА 13 000 0631 ПЕЧМБ ЗП М51-ГЕНС2(М13) ,
    // СОХРАНИТЬ
    // N_GEN 1005 gens2.lst:1028  КОМАНДА 14 25 00004  СЛИА  4(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5400063162500004
    emit_word(W_0424, f);
    // === SECTION: PROVED ===
    // --- WORD 0425 @ 060651 ---
    // N_GEN 1006 gens2.lst:1029  КОМАНДА 03 25 00001  ТРП8   СЛИА  1(М3)
    // N_GEN 1007 gens2.lst:1030  КОМАНДА 06 22 00644 60644  МОДА  ТРП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1650000132200644
    emit_word(W_0425, f);
    // === SECTION: TESTED ===
    // --- WORD 0426 @ 060652 ---
    // N_GEN 1008 gens2.lst:1031  КОМАНДА 04 37 00000  ЦИКЛ  (М4)
    // N_GEN 1010 gens2.lst:1033  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // ALLOWED SYMBOL R: +ДИСП70/ВСЕЕД=000163 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2370000000100163
    emit_word(W_0426, f);
    // === SECTION: PROVED ===
    // --- WORD 0427 @ 060653 ---
    // N_GEN 1011 gens2.lst:1034  КОМАНДА 14 25 00054  ПЕЧМБ1 СЛИА  ’54’(М14)
    // N_GEN 1012 gens2.lst:1035  КОМАНДА 14 036 0100  СДА   64(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6250005460360100
    emit_word(W_0427, f);
    // === SECTION: PROVED ===
    // --- WORD 0428 @ 060654 ---
    //  N_GEN 1013 gens2.lst:1036 КОМАНДА 13 015 0631 ИЛИ М51-ГЕНС2(М13) ,
    // ДОБАВИТЬ
    // N_GEN 1014 gens2.lst:1037  КОМАНДА 06 000 1007 61007  ЗП    НОМЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5415063130001007
    emit_word(W_0428, f);
    // === SECTION: PROVED ===
    // --- WORD 0429 @ 060655 ---
    // N_GEN 1015 gens2.lst:1038  КОМАНДА 06 021 1012 61012  РЗБ   МСК
    //  N_GEN 1016 gens2.lst:1039 КОМАНДА 13 000 0631 ЗП М51-ГЕНС2(М13) ,
    // СОХРАНИТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3021101254000631
    emit_word(W_0429, f);
    // === SECTION: PROVED ===
    // --- WORD 0430 @ 060656 ---
    // N_GEN 1017 gens2.lst:1040  КОМАНДА 06 010 1007 61007  СЧ    НОМЗ
    // N_GEN 1018 gens2.lst:1041  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010100700360050
    emit_word(W_0430, f);
    // === SECTION: PROVED ===
    // --- WORD 0431 @ 060657 ---
    // N_GEN 1019 gens2.lst:1042  КОМАНДА 06 021 1012 61012  РЗБ   МСК
    //  N_GEN 1020 gens2.lst:1043 КОМАНДА 13 000 0632 ЗП М52-ГЕНС2(М13) ,
    // СОХРАНИТЬ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3021101254000632
    emit_word(W_0431, f);
    // === SECTION: PROVED ===
    // --- WORD 0432 @ 060660 ---
    // N_GEN 1021 gens2.lst:1044  КОМАНДА 13 25 00003  СЛИА  3(М13)
    // N_GEN 1022 gens2.lst:1045  КОМАНДА 12 24 00010  УИА   8(М12)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5650000352400010
    emit_word(W_0432, f);
    // === SECTION: PROVED ===
    // --- WORD 0433 @ 060661 ---
    // N_GEN 1023 gens2.lst:1046  КОМАНДА 02 25 00001  СЛИА  1(М2)
    // N_GEN 1024 gens2.lst:1047  КОМАНДА 06 22 00640 60640  МОДА  ТРП1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1250000132200640
    emit_word(W_0433, f);
    // === SECTION: PROVED ===
    // --- WORD 0434 @ 060662 ---
    // N_GEN 1025 gens2.lst:1048  КОМАНДА 05 37 00000  ЦИКЛ  (М5)
    // N_GEN 1027 gens2.lst:1050  КОМАНДА 06 010 0630 60630  СЧ    М50
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2770000030100630
    emit_word(W_0434, f);
    // === SECTION: TESTED ===
    // --- WORD 0435 @ 060663 ---
    // N_GEN 1028 gens2.lst:1051  КОМАНДА 00 012 0000  НТЖ   Е44Е43
    // N_GEN 1029 gens2.lst:1052  КОМАНДА 00 012 0112  НТЖ   Е41
    // ALLOWED SYMBOL L: +ДИСП70/Е44Е43=000471 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0012047100120112
    emit_word(W_0435, f);
    // === SECTION: PROVED ===
    // --- WORD 0436 @ 060664 ---
    // N_GEN 1030 gens2.lst:1053  КОМАНДА 06 000 0630 60630  ЗП    М50
    // N_GEN 1031 gens2.lst:1056  КОМАНДА 00 010 0161  СЧ    Е2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3000063000100161
    emit_word(W_0436, f);
    // === SECTION: PROVED ===
    // --- WORD 0437 @ 060665 ---
    // N_GEN 1032 gens2.lst:1057  КОМАНДА 06 013 0635 60635  СЛЦ   М55
    // N_GEN 1033 gens2.lst:1058  КОМАНДА 06 000 0635 60635  ЗП    М55
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3013063530000635
    emit_word(W_0437, f);
    // === SECTION: PROVED ===
    // --- WORD 0438 @ 060666 ---
    //  N_GEN 1034 gens2.lst:1059 КОМАНДА 16 24 00630 УИА М50-ГЕНС2(М16) , АДРЕС
    // СООБЩЕНИЯ
    //  N_GEN 1035 gens2.lst:1060 КОМАНДА 15 24 00670 УИА ВОЗВВ-ГЕНС2(М15) ,
    // АДРЕС ВОЗВРАТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240063066400670
    emit_word(W_0438, f);
    // === SECTION: PROVED ===
    // --- WORD 0439 @ 060667 ---
    // N_GEN 1036 gens2.lst:1061  КОМАНДА 06 045 0016  ПЕЧМБ2 СЛИ   М16(М6)
    // N_GEN 1037 gens2.lst:1062  КОМАНДА 06 30 00713 60713  ПБ    ПЕЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3045001633000713
    emit_word(W_0439, f);
    // === SECTION: TESTED ===
    // --- WORD 0440 @ 060670 ---
    // N_GEN 1043 gens2.lst:1068  КОМАНДА 00 010 0000  ВОЗВВ  СЧ    ПРЕДЕЛ
    // N_GEN 1044 gens2.lst:1069  КОМАНДА 00 011 0113  И     Е40
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000110113
    emit_word(W_0440, f);
    // === SECTION: PROVED ===
    // --- WORD 0441 @ 060671 ---
    // N_GEN 1045 gens2.lst:1070  КОМАНДА 06 26 00705 60705  ПО    ВОЗВ
    // N_GEN 1047 gens2.lst:1072  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260070500100000
    emit_word(W_0441, f);
    // === SECTION: TESTED ===
    // --- WORD 0442 @ 060672 ---
    // N_GEN 1048 gens2.lst:1073  КОМАНДА 06 000 1010 61010  ВЫХ777 ЗП    РЯ1
    // N_GEN 1049 gens2.lst:1074  КОМАНДА 00 010 0000  СЧ    ГРАНЬБ
    // ALLOWED SYMBOL R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3000101000103232
    emit_word(W_0442, f);
    // === SECTION: PROVED ===
    // --- WORD 0443 @ 060673 ---
    // N_GEN 1050 gens2.lst:1075  КОМАНДА 00 012 0156  ПЕРКПЛ НТЖ   Е5
    // N_GEN 1051 gens2.lst:1076  КОМАНДА 06 26 00705 60705  ПО    ВОЗВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012015632600705
    emit_word(W_0443, f);
    // === SECTION: PROVED ===
    // --- WORD 0444 @ 060674 ---
    // N_GEN 1052 gens2.lst:1077  КОМАНДА 00 012 0156  НТЖ   Е5
    // N_GEN 1053 gens2.lst:1078  КОМАНДА 00 005 0156  ВЧ    Е5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012015600050156
    emit_word(W_0444, f);
    // === SECTION: PROVED ===
    // --- WORD 0445 @ 060675 ---
    // N_GEN 1054 gens2.lst:1079  КОМАНДА 00 005 0162  ВЧ    Е1
    // N_GEN 1055 gens2.lst:1080  КОМАНДА 00 006 0000  ВЧОБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0005016200060000
    emit_word(W_0445, f);
    // === SECTION: PROVED ===
    // --- WORD 0446 @ 060676 ---
    // N_GEN 1056 gens2.lst:1081  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 1057 gens2.lst:1082  КОМАНДА 15 24 00000  УИА   0(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001666400000
    emit_word(W_0446, f);
    // === SECTION: TESTED ===
    // --- WORD 0447 @ 060677 ---
    //  N_GEN 1058 gens2.lst:1083 КОМАНДА 15 010 0000 Э256 СЧ ШЗНМБО+16(М15) ,
    // ЗАГРУЗИТЬ ШКАЛУ ТРАКТОВ Э256К
    // N_GEN 1059 gens2.lst:1084  КОМАНДА 06 022 1010 61010  ЧЕД   РЯ1
    // ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050 +literal 00020 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6410107030221010
    emit_word(W_0447, f);
    // === SECTION: PROVED ===
    // --- WORD 0448 @ 060700 ---
    // N_GEN 1060 gens2.lst:1085  КОМАНДА 06 000 1010 61010  ЗП    РЯ1
    // N_GEN 1061 gens2.lst:1086  КОМАНДА 15 25 00001  СЛИА  1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3000101066500001
    emit_word(W_0448, f);
    // === SECTION: PROVED ===
    // --- WORD 0449 @ 060701 ---
    // N_GEN 1062 gens2.lst:1087  КОМАНДА 06 22 00677 60677  МОДА  Э256
    // N_GEN 1063 gens2.lst:1088  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220067773700000
    emit_word(W_0449, f);
    // === SECTION: PROVED ===
    // --- WORD 0450 @ 060702 ---
    // N_GEN 1064 gens2.lst:1089  КОМАНДА 00 036 0034  СДА   64-36
    // N_GEN 1065 gens2.lst:1090  КОМАНДА 06 021 1021 61021  РЗБ   КОНС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036003430211021
    emit_word(W_0450, f);
    // === SECTION: PROVED ===
    // --- WORD 0451 @ 060703 ---
    // N_GEN 1066 gens2.lst:1091  КОМАНДА 06 015 1020 61020  ИЛИ   РЕСЭЛ+1
    // N_GEN 1067 gens2.lst:1092  КОМАНДА 06 000 1002 61002  ЗП    ТЕКМБ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015102030001002
    emit_word(W_0451, f);
    // === SECTION: PROVED ===
    // --- WORD 0452 @ 060704 ---
    // N_GEN 1068 gens2.lst:1093  КОМАНДА 06 010 1017 61017  СЧ    РЕСЭЛ
    // N_GEN 1069 gens2.lst:1094  КОМАНДА 06 000 1001 61001  ЗП    ТЕК3+2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010101730001001
    emit_word(W_0452, f);
    // === SECTION: TESTED ===
    // --- WORD 0453 @ 060705 ---
    // N_GEN 1072 gens2.lst:1097  КОМАНДА 00 010 0000  СЧ    ТОБ
    // N_GEN 1073 gens2.lst:1098  КОМАНДА 00 010 0000  СЧ    ТОБ
    // ALLOWED SYMBOL L: +ДИСП70/ТОБ=001133 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТОБ=001133 +extra 00000
    // AUTOCODE COMMENT gens2.be:1000: загрузить общее число трактов МБ
    // COMMENT SOURCE gens2.be:1000
    // PROVENANCE TESTED lst-reloc  OBJECT 0010113300101133
    emit_word(W_0453, f);
    // === SECTION: PROVED ===
    // --- WORD 0454 @ 060706 ---
    // N_GEN 1074 gens2.lst:1099  КОМАНДА 00 013 0156  СЛЦ   Е5
    // N_GEN 1075 gens2.lst:1100  КОМАНДА 00 036 0034  СДА   64-36
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1002: добавить 5
    // COMMENT SOURCE gens2.be:1002
    // PROVENANCE PROVED lst-code  OBJECT 0013015600360034
    emit_word(W_0454, f);
    // === SECTION: PROVED ===
    // --- WORD 0455 @ 060707 ---
    // N_GEN 1076 gens2.lst:1101  КОМАНДА 06 021 1006 61006  РЗБ   КОНСТ
    // N_GEN 1077 gens2.lst:1102  КОМАНДА 00 036 0110  СДА   64+8
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1004: разобрать по маске
    // COMMENT SOURCE gens2.be:1004
    // PROVENANCE PROVED lst-code  OBJECT 3021100600360110
    emit_word(W_0455, f);
    // === SECTION: PROVED ===
    // --- WORD 0456 @ 060710 ---
    // N_GEN 1078 gens2.lst:1103  КОМАНДА 06 015 1000 61000  ИЛИ   ТЕК3+1
    // N_GEN 1079 gens2.lst:1104  КОМАНДА 06 000 1000 61000  ЗП    ТЕК3+1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1006: добавить к сообщению о листах
    // COMMENT SOURCE gens2.be:1006
    // PROVENANCE PROVED lst-code  OBJECT 3015100030001000
    emit_word(W_0456, f);
    // === SECTION: PROVED ===
    // --- WORD 0457 @ 060711 ---
    // N_GEN 1080 gens2.lst:1105  КОМАНДА 06 22 00777 60777  МОДА  ТЕК3
    // N_GEN 1081 gens2.lst:1106  КОМАНДА 16 24 00000  УИА   (М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1008: адрес сообщения
    // COMMENT SOURCE gens2.be:1008
    // PROVENANCE PROVED lst-code  OBJECT 3220077772400000
    emit_word(W_0457, f);
    // === SECTION: PROVED ===
    // --- WORD 0458 @ 060712 ---
    //  N_GEN 1082 gens2.lst:1107 КОМАНДА 06 24 70000 УИА ’70000’(М6), БАЗА ГЕНС
    //  N_GEN 1083 gens2.lst:1108 КОМАНДА 15 24 00211 УИА ’211’(М15) , АДРЕС
    // ВОЗВРАТА (ИЛИ СМЕЩЕНИЕ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3247000066400211
    emit_word(W_0458, f);
    // === SECTION: PROVED ===
    // --- WORD 0459 @ 060713 ---
    // N_GEN 1084 gens2.lst:1109  КОМАНДА 06 045 0015  ПЕЧ    СЛИ   М15(М6)
    // N_GEN 1085 gens2.lst:1110  КОМАНДА 15 044 0032  УИИ   ’32’(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1012: добавить базу
    // COMMENT SOURCE gens2.be:1012
    // PROVENANCE PROVED lst-code  OBJECT 3045001564440032
    emit_word(W_0459, f);
    // === SECTION: TESTED ===
    // --- WORD 0460 @ 060714 ---
    // N_GEN 1086 gens2.lst:1111  КОМАНДА 00 010 0134  СЧ    Е23
    // N_GEN 1087 gens2.lst:1112  КОМАНДА 00 30  0000  ПБ    ТВ40
    // ALLOWED SYMBOL R: +ДИСП70/ТВ40=004442 +extra 00000
    // AUTOCODE COMMENT gens2.be:1014: код нерезидента (выдача на ТТ)
    // COMMENT SOURCE gens2.be:1014
    // PROVENANCE TESTED lst-reloc  OBJECT 0010013403004442
    emit_word(W_0460, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0461 @ 060715 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1023: массив для хранения номеров зон
    // COMMENT SOURCE gens2.be:1023
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0461, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0462 @ 060716 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0462, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0463 @ 060717 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0463, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0464 @ 060720 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0464, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0465 @ 060721 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0465, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0466 @ 060722 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0466, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0467 @ 060723 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0467, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0468 @ 060724 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0468, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0469 @ 060725 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0469, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0470 @ 060726 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0470, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0471 @ 060727 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0471, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0472 @ 060730 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0472, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0473 @ 060731 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0473, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0474 @ 060732 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0474, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0475 @ 060733 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0475, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0476 @ 060734 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0476, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0477 @ 060735 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0477, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0478 @ 060736 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0478, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0479 @ 060737 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0479, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0480 @ 060740 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0480, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0481 @ 060741 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0482 @ 060742 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0483 @ 060743 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0484 @ 060744 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0485 @ 060745 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0485, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0486 @ 060746 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0486, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0487 @ 060747 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0487, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0488 @ 060750 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0488, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0489 @ 060751 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0489, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0490 @ 060752 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0491 @ 060753 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0491, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0492 @ 060754 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0492, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0493 @ 060755 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0494 @ 060756 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0495 @ 060757 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0496 @ 060760 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0497 @ 060761 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0498 @ 060762 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0499 @ 060763 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0500 @ 060764 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0501 @ 060765 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0501, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0502 @ 060766 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0502, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0503 @ 060767 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0503, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0504 @ 060770 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0504, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0505 @ 060771 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0505, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0506 @ 060772 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0506, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0507 @ 060773 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0508 @ 060774 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0509 @ 060775 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0509, f);
    // === SECTION: PROVED ===
    // --- WORD 0510 @ 060776 ---
    //  N_GEN 1096 gens2.lst:1123 КОМАНДА 0000000000 740000 ЛИСТ КОНД
    // М17В’1’М12В’34’ , КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ КУ С
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000740000
    emit_word(W_0510, f);
    // === SECTION: PROVED ===
    // --- WORD 0511 @ 060777 ---
    //  N_GEN 1097 gens2.lst:1124 КОМАНДА 0100746011 230437 ТЕК3 КОНД П’4 РЕС:’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "4"=0x04 "~"=0x0f "Р"=0x30 "Е"=0x25 "С"=0x31 ":"=0x1f
    // AUTOCODE COMMENT gens2.be:1025: текст "4 РЕС:"
    // COMMENT SOURCE gens2.be:1025
    // PROVENANCE PROVED lst-data  OBJECT 0100746011230437
    // TEXT 4 ~ Р Е С :
    emit_text_word(TEXT_0511, f);
    // === SECTION: PROVED ===
    // --- WORD 0512 @ 061000 ---
    // N_GEN 1098 gens2.lst:1125  КОМАНДА 0360740000 000000  КОНД  П’  0000’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "~"=0x0f "~"=0x0f "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00
    // AUTOCODE COMMENT gens2.be:1026: пробелы и число
    // COMMENT SOURCE gens2.be:1026
    // PROVENANCE PROVED lst-data  OBJECT 0360740000000000
    // TEXT ~ ~ @ @ @ @
    emit_text_word(TEXT_0512, f);
    // === SECTION: PROVED ===
    // --- WORD 0513 @ 061001 ---
    // N_GEN 1099 gens2.lst:1126  КОМАНДА 0420741703 607417  КОНД  П’↑     ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f
    // AUTOCODE COMMENT gens2.be:1027: завершающий символ
    // COMMENT SOURCE gens2.be:1027
    // PROVENANCE PROVED lst-data  OBJECT 0420741703607417
    // TEXT ↑ ~ ~ ~ ~ ~
    emit_text_word(TEXT_0513, f);
    // === SECTION: PROVED ===
    // --- WORD 0514 @ 061002 ---
    //  N_GEN 1100 gens2.lst:1127 КОМАНДА 0360005513 020413 ТЕКМБ КОНД П’ 0НМБ-’
    // П’4МБ : ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "~"=0x0f "@"=0x00 "Н"=0x2d "М"=0x2c "Б"=0x21 "-"=0x0b
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0360005513020413
    // TEXT ~ @ Н М Б -
    emit_text_word(TEXT_0514, f);
    // === SECTION: PROVED ===
    // --- WORD 0515 @ 061003 ---
    //  N_GEN 1101 gens2.lst:1128 КОМАНДА 0004000401 000000 К КОНД
    // М38В’1’М26В’1’М18В’1’ , МАСКА (БИТЫ 38,26,18)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004000401000000
    emit_word(W_0515, f);
    // === SECTION: PROVED ===
    // --- WORD 0516 @ 061004 ---
    //  N_GEN 1102 gens2.lst:1129 КОМАНДА 5252525252 525252 КРАЗ КОНД
    // В’5252525252525252’ , КОД ДЛЯ СРАВНЕНИЯ (РАЗРУШ Е
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 5252525252525252
    emit_word(W_0516, f);
    // === SECTION: PROVED ===
    // --- WORD 0517 @ 061005 ---
    //  N_GEN 1103 gens2.lst:1130 КОМАНДА 0100000003 400000 К3 КОНД П’400.00’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "4"=0x04 "@"=0x00 "@"=0x00 "."=0x0e "@"=0x00 "@"=0x00
    // AUTOCODE COMMENT gens2.be:1031: шаблон для даты
    // COMMENT SOURCE gens2.be:1031
    // PROVENANCE PROVED lst-data  OBJECT 0100000003400000
    // TEXT 4 @ @ . @ @
    emit_text_word(TEXT_0517, f);
    // === SECTION: PROVED ===
    // --- WORD 0518 @ 061006 ---
    //  N_GEN 1104 gens2.lst:1131 КОМАНДА 0000340701 603407 КОНСТ КОНД П’077777’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "7"=0x07 "7"=0x07 "7"=0x07 "7"=0x07 "7"=0x07
    // AUTOCODE COMMENT gens2.be:1032: маска для подсчёта
    // COMMENT SOURCE gens2.be:1032
    // PROVENANCE PROVED lst-data  OBJECT 0000340701603407
    // TEXT @ 7 7 7 7 7
    emit_text_word(TEXT_0518, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0519 @ 061007 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1033: рабочая ячейка
    // COMMENT SOURCE gens2.be:1033
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // === SECTION: PROVED ===
    // --- WORD 0520 @ 061010 ---
    //  N_GEN 1106 gens2.lst:1133 КОМАНДА 1023004703 607400 РЯ1 КОНД П’БРЗ 0’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "Б"=0x21 "Р"=0x30 "З"=0x27 "~"=0x0f "~"=0x0f "@"=0x00
    // AUTOCODE COMMENT gens2.be:1034: текст "БРЗ  0"
    // COMMENT SOURCE gens2.be:1034
    // PROVENANCE PROVED lst-data  OBJECT 1023004703607400
    // TEXT Б Р З ~ ~ @
    emit_text_word(TEXT_0520, f);
    // === SECTION: PROVED ===
    // --- WORD 0521 @ 061011 ---
    //  N_GEN 1107 gens2.lst:1134 КОМАНДА 0000141700 000417 ДАТА КОНД
    // М24В’1417’В’417’ , МАСКА ДЛЯ ДАТЫ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000141700000417
    emit_word(W_0521, f);
    // === SECTION: PROVED ===
    // --- WORD 0522 @ 061012 ---
    //  N_GEN 1108 gens2.lst:1135 КОМАНДА 0360741703 607417 МСК КОНД
    // В’360741703607417’ , МАСКА ДЛЯ РАЗБОРА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0360741703607417
    emit_word(W_0522, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0523 @ 061013 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1037: рабочая ячейка
    // COMMENT SOURCE gens2.be:1037
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0523, f);
    // === SECTION: PROVED ===
    // --- WORD 0524 @ 061014 ---
    //  N_GEN 1110 gens2.lst:1137 КОМАНДА 4000000000 000006 П6 КОНД М47В’1’В’6’
    // , МАСКА (БИТЫ 1-6)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000006
    emit_word(W_0524, f);
    // === SECTION: PROVED ===
    // --- WORD 0525 @ 061015 ---
    //  N_GEN 1111 gens2.lst:1138 КОМАНДА 7000000077 777777 КН КОНД
    // М45В’7’В’77777777’ , МАСКА (БИТЫ 45- )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7000000077777777
    emit_word(W_0525, f);
    // === SECTION: PROVED ===
    // --- WORD 0526 @ 061016 ---
    //  N_GEN 1112 gens2.lst:1139 КОМАНДА 0036007300 120204 К1 КОНД
    // В’0036007300120204’ , КОНСТАНТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0036007300120204
    emit_word(W_0526, f);
    // === SECTION: PROVED ===
    // --- WORD 0527 @ 061017 ---
    //  N_GEN 1113 gens2.lst:1140 КОМАНДА 0361107403 605417 РЕСЭЛ КОНД П’ (Э - ’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "~"=0x0f "("=0x12 "Э"=0x3c "~"=0x0f "-"=0x0b "~"=0x0f
    // AUTOCODE COMMENT gens2.be:1041: текст " (Э - "
    // COMMENT SOURCE gens2.be:1041
    // PROVENANCE PROVED lst-data  OBJECT 0361107403605417
    // TEXT ~ ( Э ~ - ~
    emit_text_word(TEXT_0527, f);
    // === SECTION: PROVED ===
    // --- WORD 0528 @ 061020 ---
    // N_GEN 1114 gens2.lst:1141  КОМАНДА 0000000000 011421  КОНД  П’0000)↑’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "@"=0x00 ")"=0x13 "↑"=0x11
    // AUTOCODE COMMENT gens2.be:1042: продолжение
    // COMMENT SOURCE gens2.be:1042
    // PROVENANCE PROVED lst-data  OBJECT 0000000000011421
    // TEXT @ @ @ @ ) ↑
    emit_text_word(TEXT_0528, f);
    // === SECTION: PROVED ===
    // --- WORD 0529 @ 061021 ---
    //  N_GEN 1115 gens2.lst:1142 КОМАНДА 0160340701 600000 КОНС КОНД П’777700’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "7"=0x07 "7"=0x07 "7"=0x07 "7"=0x07 "@"=0x00 "@"=0x00
    // AUTOCODE COMMENT gens2.be:1043: маска
    // COMMENT SOURCE gens2.be:1043
    // PROVENANCE PROVED lst-data  OBJECT 0160340701600000
    // TEXT 7 7 7 7 @ @
    emit_text_word(TEXT_0529, f);
    // === SECTION: PROVED ===
    // --- WORD 0530 @ 061022 ---
    //  N_GEN 1116 gens2.lst:1143 КОМАНДА 0070000000 000000 Е42П40 КОНД М39В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1044: маска битов 42-40
    // COMMENT SOURCE gens2.be:1044
    // PROVENANCE PROVED lst-data  OBJECT 0070000000000000
    emit_word(W_0530, f);
    // === SECTION: PROVED ===
    // --- WORD 0531 @ 061023 ---
    //  N_GEN 1117 gens2.lst:1144 КОМАНДА 7000000000 000000 Е48Д46 КОНД М45В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1045: маска битов 48-46
    // COMMENT SOURCE gens2.be:1045
    // PROVENANCE PROVED lst-data  OBJECT 7000000000000000
    emit_word(W_0531, f);
    // === SECTION: PROVED ===
    // --- WORD 0532 @ 061024 ---
    // N_GEN 1118 gens2.lst:1145  КОМАНДА 0000000000 000600  П600   КОНД  В’600’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1046: константа 600₈
    // COMMENT SOURCE gens2.be:1046
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000600
    emit_word(W_0532, f);
    // === SECTION: PROVED ===
    // --- WORD 0533 @ 061025 ---
    //  N_GEN 1119 gens2.lst:1146 КОМАНДА 0000777000 230000 КОБ КОНД
    // М24В’7770’М12В’23’ , КУС ДЛЯ ОБМЕНА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000777000230000
    emit_word(W_0533, f);
    // === SECTION: PROVED ===
    // --- WORD 0534 @ 061026 ---
    //  N_GEN 1120 gens2.lst:1147 КОМАНДА 0000000000 620000 ЗКВИТ КОНД
    // М17В’1’М12В’22’ , КУС ДЛЯ КВИТАНЦИЙ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000620000
    emit_word(W_0534, f);
    // === SECTION: PROVED ===
    // --- WORD 0535 @ 061027 ---
    //  N_GEN 1121 gens2.lst:1148 КОМАНДА 0007000000 000000 М36В7 КОНД М36В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens2.be:1049: маска битов 36-? 7
    // COMMENT SOURCE gens2.be:1049
    // PROVENANCE PROVED lst-data  OBJECT 0007000000000000
    emit_word(W_0535, f);
    // === SECTION: PROVED ===
    // --- WORD 0536 @ 061030 ---
    //  N_GEN 1122 gens2.lst:1149 КОМАНДА 16 000 1031 ЗКЗОН1 ЗП ’1031’(М16) ,
    // ЗАПИСЬ В ЗОНУ 1031
    //  N_GEN 1123 gens2.lst:1150 КОМАНДА 16 000 1026 ЗП ’1026’(М16) , ЗАПИСЬ В
    // ЗОНУ 1026
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000103170001026
    emit_word(W_0536, f);
    // === SECTION: PROVED ===
    // --- WORD 0537 @ 061031 ---
    //  N_GEN 1124 gens2.lst:1151 КОМАНДА 16 000 1027 ЗП ’1027’(М16) , ЗАПИСЬ В
    // ЗОНУ 1027
    // N_GEN 1125 gens2.lst:1152  КОМАНДА 06 30 00206 60206  ПБ    ЗКЗОН2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7000102733000206
    emit_word(W_0537, f);
    fclose(f);
    return 0;
}
