// gens1_readable.c - human-editable C mirror of gens1_readable.nano.
// Same block order; every function has a shadow in the NanoLang source.
// === BLOCK: PROVENANCE (immutable header; re-freeze SHA before edits) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gens1.lst
// SHA256 LST : 7c26130b3b9fd5b570b73836aad9e0757eab8d140873fa58e61f19bcdc2b4afe
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/gens1.be
// SHA256 BE  : 14a1c396d735fa095f2328fde2b63f7ee8160818396f9590bfeac7e379e32950
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gens1.be.tab
// SHA256 TAB : dbffcf2d80e3bf167762b5cffc20977c5952650a2bd88ccb3a371240d536f16b
// SOURCE RVS : /home/azizz/Yandex.Disk/re-dispak/rvs.src
// SHA256 RVS : 1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1
// SOURCE ZONE CACHE : /home/azizz/Yandex.Disk/re-dispak/G0552-L1
//  SHA256 ZONE CACHE:
// 3bb2f6459ccb52d9ecfbafad7c600520ca5be7c8bed05144926207f898ec07cb
//  SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens1.etalon.bin
//  SHA256 ETALON:
// 5e5728c8b12c045789391b0db0185316fd532da89a73c62a47ccb55e15e3a6dc
//  SOURCE REFERENCE :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gens1.from_nano.bin
//  SHA256 REFERENCE:
// 9705094b76c54d11198bd6da68f3993b6354d2d7aeccfdfae3b4ea789589e5e4
// ДЛИНА ПРОГ=01465 (821 object words, 4926 bytes), ЗОНА 0552, base 0060000(8).
// Word = 48 bits = 6 bytes, most significant byte first; int64 packing /256.
// Editing ONE TEXT_* or W_XXXX entry changes EXACTLY ONE output word.
// COMMENT PROVENANCE: verbatim БЕМШ inline comments from the .be.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, GOST text words).
// Source: gens1.be / gens1.lst (П’…’ literals, ВНЕШ, *МЕТ*), W3R1 N2 map.
// Invariant: only strings here; each TEXT_* has exactly six tokens.
// Allowed tokens: GOST glyph; trailing ^ sets bit 7; @ is zero.
// ~ is the GOST space (0x0f); xHH is a raw byte with no glyph.
// COMMENT PROVENANCE: verbatim .be inline comments
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/"
    "readable-boot1/gens1.readable.c.bin";
// SYM_IN owner ПЛАН2; bop.be.tab:68; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_IN = "ИН";
// SYM_MCHPZ owner ДИСП70; disp70.be.tab:425; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MCHPZ = "МЧПЗ";
// SYM_YACHVR owner ДИСП70; disp70.be.tab:906; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_YACHVR = "ЯЧВР";
// SYM_SHIFRM owner ДИСП70; disp70.be.tab:787; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHIFRM = "ШИФРМ";
// SYM_VROS owner ПЛАН2; plan2.be.tab:16; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VROS = "ВРОС";
// SYM_VRER owner ПЛАН2; plan2.be.tab:14; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VRER = "ВРЕР";
// SYM_AVOS owner ДИСП70; disp70.be.tab:2; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AVOS = "АВОС";
// SYM_EOTKL owner СОСТАВ; sostav.be.tab:86; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_EOTKL = "ЕОТКЛ";
// SYM_KVNZAD owner ДИСП70; disp70.be.tab:323; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KVNZAD = "КВНЗАД";
// SYM_DLIN owner ДИСП70; disp70.be.tab:100; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DLIN = "ДЛИН";
// SYM_EOBM owner СОСТАВ; sostav.be.tab:82; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_EOBM = "ЕОБМ";
// SYM_FIO owner ПЛАН2; bop.be.tab:109; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIO = "ФИО";
// SYM_FIO1 owner ПЛАН2; bop.be.tab:108; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIO1 = "ФИО1";
// SYM_MINZ owner ДИСП70; disp70.be.tab:413; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MINZ = "МИНЗ";
// SYM_P77777 owner ДИСП70; disp70.be.tab:522; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P77777 = "П77777";
// SYM_GOD owner ДИСП70; disp70.be.tab:82; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GOD = "ГОД";
// SYM_E48P37 owner ДИСП70; disp70.be.tab:197; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P37 = "Е48П37";
// SYM_VSK1 owner ДИСП70; disp70.be.tab:74; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VSK1 = "ВСК1";
// SYM_P7777 owner ДИСП70; disp70.be.tab:523; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P7777 = "П7777";
// SYM_NAPRMG owner ДИСП70; disp70.be.tab:430; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NAPRMG = "НАПРМГ";
// SYM_IPOBM owner ДИСП70; disp70.be.tab:315; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_IPOBM = "ИПОБМ";
// SYM_KLYUMK owner КИТ; kit.be.tab:92; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KLYUMK = "КЛЮМК";
// SYM_MMGRP owner КИТ; kit.be.tab:130; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MMGRP = "ММГРП";
//  SYM_OCHKUS1 owner НОМБОБ; nombob.be.tab:227; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_OCHKUS1 = "ОЧКУС1";
//  SYM_ZANYATA owner ДИСП70; disp70.be.tab:259; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_ZANYATA = "ЗАНЯТА";
// SYM_SHGP owner ДИСП70; disp70.be.tab:771; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHGP = "ШГП";
// SYM_OTKUDA owner НОМБОБ; nombob.be.tab:220; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OTKUDA = "ОТКУДА";
//  SYM_SHKMGOS owner ДИСП70; disp70.be.tab:812; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHKMGOS = "ШКМГОС";
// SYM_VYZA owner НОМБОБ; ekvvod.be.tab:20; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VYZA = "ВЫЗА";
// SYM_VYBZ owner НОМБОБ; diski.be.tab:22; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VYBZ = "ВЫБЗ";
// SYM_ZAME owner НОМБОБ; nombob.be.tab:119; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ZAME = "ЗАМЕ";
// SYM_NOMMB owner ДИСП70; disp70.be.tab:452; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMMB = "НОММБ";
// SYM_NOMMB1 owner ДИСП70; disp70.be.tab:450; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMMB1 = "НОММБ1";
// SYM_NOMML owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML = "НОММЛ";
// SYM_NOMML1 owner ДИСП70; disp70.be.tab:453; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML1 = "НОММЛ1";
// SYM_NOMML3 owner ДИСП70; disp70.be.tab:455; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMML3 = "НОММЛ3";
// SYM_TZNML owner ДИСП70; disp70.be.tab:705; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TZNML = "ТЗНМЛ";
// SYM_TZNMD owner ДИСП70; disp70.be.tab:704; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TZNMD = "ТЗНМД";
// SYM_NARMD owner СОСТАВ; sostav.be.tab:137; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NARMD = "НАРМД";
// SYM_OS1417 owner ДИСП70; disp70.be.tab:481; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OS1417 = "ОС1417";
// SYM_TZFSTR owner ДИСП70; disp70.be.tab:707; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TZFSTR = "ТЗФСТР";
//  SYM_SHZNMBO owner ДИСП70; disp70.be.tab:781; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHZNMBO = "ШЗНМБО";
// SYM_TMB owner ДИСП70; disp70.be.tab:709; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TMB = "ТМБ";
// SYM_TMD owner ДИСП70; avmd.be.tab:286; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TMD = "ТМД";
// SYM_OZU owner ДИСП70; disp70.be.tab:476; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OZU = "ОЗУ";
// SYM_TOB owner ДИСП70; disp70.be.tab:711; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TOB = "ТОБ";
// SYM_MD5 owner ДИСП70; disp70.be.tab:404; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MD5 = "МД5";
// SYM_BOBSVZ owner ДИСП70; disp70.be.tab:41; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BOBSVZ = "БОБСВЗ";
// SYM_MPRP owner ДИСП70; disp70.be.tab:421; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MPRP = "МПРП";
// SYM_YAKUS owner ДИСП70; disp70.be.tab:898; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_YAKUS = "ЯКУС";
//  SYM_SHZZPSCH owner ДИСП70; disp70.be.tab:778; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHZZPSCH = "ШЗЗПСЧ";
//  SYM_SHSZPSCH owner ДИСП70; disp70.be.tab:854; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHSZPSCH = "ШСЗПСЧ";
// SYM_NOMMB2 owner ДИСП70; disp70.be.tab:451; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMMB2 = "НОММБ2";
// SYM_RYAO1 owner ДИСП70; disp70.be.tab:601; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RYAO1 = "РЯО1";
// SYM_ZONAML owner ДИСП70; disp70.be.tab:272; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ZONAML = "ЗОНАМЛ";
// SYM_SOL owner ДИСП70; disp70.be.tab:626; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SOL = "СОЛ";
// SYM_MGRP owner ДИСП70; disp70.be.tab:402; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MGRP = "МГРП";
// SYM_STMG owner ДИСП70; disp70.be.tab:638; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_STMG = "СТМГ";
// SYM_BRAKTR owner КИТ; kit.be.tab:3; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BRAKTR = "БРАКТР";
// SYM_TOP owner СОСТАВ; gnus.be.tab:72; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TOP = "ТОП";
// SYM_PRIP owner ДИСП70; disp70.be.tab:546; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PRIP = "ПРИП";
// SYM_PREDEL owner ДИСП70; disp70.be.tab:545; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PREDEL = "ПРЕДЕЛ";
// SYM_TUSP owner ДИСП70; disp70.be.tab:729; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TUSP = "ТУСП";
// SYM_GRUP owner ДИСП70; disp70.be.tab:94; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GRUP = "ГРУП";
// SYM_LEST owner ДИСП70; disp70.be.tab:364; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LEST = "ЛЕСТ";
// SYM_TSL owner ДИСП70; disp70.be.tab:723; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TSL = "ТСЛ";
// SYM_TAS owner ДИСП70; disp70.be.tab:662; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TAS = "ТАС";
// SYM_KUSLSV owner ДИСП70; disp70.be.tab:356; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSLSV = "КУСЛСВ";
// SYM_SMSHG owner ДИСП70; disp70.be.tab:622; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SMSHG = "СМШГ";
// SYM_E18E17 owner ДИСП70; disp70.be.tab:127; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E18E17 = "Е18Е17";
// SYM_E47P1 owner ДИСП70; disp70.be.tab:187; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E47P1 = "Е47П1";
// SYM_MD29M owner ДИСП70; disp70.be.tab:403; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MD29M = "МД29М";
// SYM_SHKZL owner ДИСП70; disp70.be.tab:805; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKZL = "ШКЗЛ";
// SYM_MALKAT owner ДИСП70; disp70.be.tab:396; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MALKAT = "МАЛКАТ";
// SYM_LTBD owner ДИСП70; disp70.be.tab:371; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LTBD = "ЛТБД";
// SYM_GRANB owner ДИСП70; disp70.be.tab:84; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GRANB = "ГРАНЬБ";
// SYM_IV25 owner ДИСП70; disp70.be.tab:302; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_IV25 = "ИВ25";
// SYM_MAKZ owner ДИСП70; disp70.be.tab:395; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MAKZ = "МАКЗ";
// SYM_NBL owner ДИСП70; disp70.be.tab:927; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NBL = "NБЛ";
// SYM_P17777 owner ДИСП70; disp70.be.tab:499; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_P17777 = "П17777";
// SYM_SHKAP owner ДИСП70; disp70.be.tab:792; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKAP = "ШКАП";
// SYM_SKBE owner ДИСП70; disp70.be.tab:618; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SKBE = "СКБЭ";
// SYM_TABTIP owner ДИСП70; disp70.be.tab:654; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TABTIP = "ТАБТИП";
//  SYM_SHKCHTEN owner ДИСП70; disp70.be.tab:841; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHKCHTEN = "ШКЧТЕН";
// SYM_KUSNN owner ДИСП70; disp70.be.tab:357; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSNN = "КУСНН";
//  SYM_SHRNOMB owner ДИСП70; disp70.be.tab:852; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_SHRNOMB = "ШРНОМБ";
// SYM_LPROTS owner ДИСП70; disp70.be.tab:370; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LPROTS = "ЛПРОЦ";
// SYM_TV204A owner ДИСП70; disp70.be.tab:683; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TV204A = "ТВ204А";
// SYM_AVRASP owner ДИСП70; avrasp.be.tab:10; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AVRASP = "АВРАСП";
// SYM_OBVNP3 owner ДИСП70; disp70.be.tab:468; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OBVNP3 = "ОБВНП3";
// SYM_TAYMER owner ДИСП70; disp70.be.tab:660; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TAYMER = "ТАЙМЕР";
// SYM_BVZ owner ДИСП70; disp70.be.tab:22; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BVZ = "БВЗ";
// SYM_USTPRP owner ДИСП70; disp70.be.tab:739; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_USTPRP = "УСТПРП";
// SYM_TV67 owner ДИСП70; disp70.be.tab:696; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TV67 = "ТВ67";
// SYM_TV40 owner ДИСП70; disp70.be.tab:694; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TV40 = "ТВ40";
// SYM_TBUF owner ДИСП70; disp70.be.tab:676; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TBUF = "ТБУФ";
// SYM_TBUF13 owner ДИСП70; disp70.be.tab:668; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TBUF13 = "ТБУФ13";
// SYM_GASHZAN owner ДИСП70; disp70.be.tab:79; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GASHZAN = "ГАШЗАН";
// SYM_PEREV owner ДИСП70; disp70.be.tab:530; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PEREV = "ПЕРЕВ";
// SYM_NLOG owner ДИСП70; disp70.be.tab:446; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NLOG = "НЛОГ";
// SYM_NFIZ owner ДИСП70; disp70.be.tab:461; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NFIZ = "НФИЗ";
// SYM_FIZOBM owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_FIZOBM = "ФИЗОБМ";
// SYM_SHKUT owner ВЗУ; vzu.be.tab:328; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKUT = "ШКУТ";
// SYM_R3 owner НОМБОБ; kachka.be.tab:29; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R3 = "R3";
// SYM_PRZP owner НОМБОБ; nombob.be.tab:249; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PRZP = "ПРЗП";
// SYM_DLINA owner Э64; e64.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DLINA = "ДЛИНА";
// SYM_VYKH owner НОМБОБ; avrasp.be.tab:48; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VYKH = "ВЫХ";
// SYM_KUS owner НОМБОБ; benson.be.tab:59; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUS = "КУС";
// SYM_DT owner НОМБОБ; kanal.be.tab:87; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DT = "ДТ";
// SYM_KVT owner НОМБОБ; avml.be.tab:104; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KVT = "КВТ";
// SYM_R4 owner НОМБОБ; avmd.be.tab:265; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R4 = "Р4";
// SYM_BB1 owner СМЕНА1; smena1.be.tab:4; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BB1 = "ББ1";
//  SYM_NETOBSCH owner СМЕНА1; smena1.be.tab:99; COMMENT SOURCE
// GENERATED/FROM-LST
static const char *SYM_NETOBSCH = "НЕТОБЩ";
// SYM_BOEK1 owner БОЭК1; boek1.be.tab:17; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_BOEK1 = "БОЭК1";
// SYM_KACH owner БОЭК1; boek1.be.tab:147; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KACH = "КАЧ";
// SYM_VGI owner БОЭК1; boek1.be.tab:23; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VGI = "ВГИ";
// SYM_AVMD owner АВМД; avmd.be.tab:33; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AVMD = "АВМД";
// SYM_OPRBE owner ДМЛМБ; dmlmb.be.tab:235; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OPRBE = "ОПРБЭ";
// SYM_GENS owner ГЕНС; gens.be.tab:30; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GENS = "ГЕНС";
// SYM_ROSMB owner ГЕНС; gens.be.tab:361; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ROSMB = "РОСМБ";
// SYM_KON1 owner ГЕНС; e64.be.tab:170; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KON1 = "КОН1";
// SYM_PEREPS owner ГЕНС; gens.be.tab:301; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PEREPS = "ПЕРЕПС";
// SYM_NPK owner ГЕНС; gens.be.tab:259; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NPK = "НПК";
// SYM_CHTMDV owner ГЕНС; gens.be.tab:396; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_CHTMDV = "ЧТМДВ";
// SYM_CHTGP owner ГЕНС; gens.be.tab:393; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_CHTGP = "ЧТГП";
// SYM_KNREZ owner ГЕНС; gens.be.tab:159; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KNREZ = "КНРЕЗ";
// SYM_KDMLMB owner ГЕНС; gens.be.tab:153; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KDMLMB = "КДМЛМБ";
// SYM_KESMLG owner ГЕНС; gens.be.tab:154; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KESMLG = "КЕСМЛГ";
// SYM_KTUPR owner ГЕНС; gens.be.tab:185; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KTUPR = "КТУПР";
// SYM_KBOEK1 owner ГЕНС; gens.be.tab:150; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KBOEK1 = "КБОЭК1";
// SYM_KARFA owner ГЕНС; gens.be.tab:148; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KARFA = "КАРФА";
// SYM_KTMGU owner ГЕНС; gens.be.tab:184; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KTMGU = "КТМГУ";
// SYM_CHTMD owner ГЕНС; gens.be.tab:395; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_CHTMD = "ЧТМД";
// SYM_OBMIMB owner ГЕНС; gens.be.tab:261; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OBMIMB = "ОБМИМБ";
// SYM_KUSIMB owner ГЕНС; gens.be.tab:195; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSIMB = "КУСИМБ";
// SYM_ZAP owner ГЕНС; avrasp.be.tab:114; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ZAP = "ЗАП";
// SYM_KODTR owner ГЕНС; gens.be.tab:160; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KODTR = "КОДТР";
// SYM_TRSIST owner ГЕНС; gens.be.tab:385; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TRSIST = "ТРСИСТ";
// SYM_ISKAT owner ГЕНС; gens.be.tab:137; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ISKAT = "ИСКАТ";
// SYM_SB owner ГЕНС; avmd.be.tab:281; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SB = "СБ";
// SYM_PRRO owner ГЕНС; gens.be.tab:324; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PRRO = "ПРРО";
// SYM_R3_CYR owner ГЕНС; avmd.be.tab:263; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R3_CYR = "Р3";
// SYM_E32P25 owner ГЕНС; gens.be.tab:72; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E32P25 = "Е32П25";
// SYM_UKHSALS owner ГЕНС; gens.be.tab:389; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_UKHSALS = "УХСАLС";
// SYM_LISTA3 owner ГЕНС; gens.be.tab:210; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LISTA3 = "ЛИСТА3";
// SYM_VSEED owner ГЕНС; disp70.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VSEED = "ВСЕЕД";
// SYM_KUSD1 owner ГЕНС; gens.be.tab:193; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSD1 = "КУСД1";
// SYM_RYA1 owner ГЕНС; avml.be.tab:184; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RYA1 = "РЯ1";
// SYM_RYA2 owner ГЕНС; avml.be.tab:185; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RYA2 = "РЯ2";
// SYM_ZAP20R owner ГЕНС; gens.be.tab:107; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ZAP20R = "ЗАП20Р";
// SYM_LSTBAZ owner ГЕНС; gens.be.tab:211; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LSTBAZ = "ЛСТБАЗ";
// SYM_KNAPR owner ГЕНС; disp70.be.tab:337; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KNAPR = "КНАПР";
// SYM_RYA3 owner ГЕНС; avml.be.tab:186; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RYA3 = "РЯ3";
// SYM_OTBRTR owner ГЕНС; gens.be.tab:279; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_OTBRTR = "ОТБРТР";
// SYM_GRANB_2 owner ГЕНС; gens.be.tab:31; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_GRANB_2 = "ГРАНБ";
// SYM_LSHZNMB owner ГЕНС; gens.be.tab:411; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LSHZNMB = "LШЗНМБ";
// SYM_VG owner ГЕНС; gens.be.tab:15; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VG = "ВГ";
// SYM_VGU owner ГЕНС; gens.be.tab:16; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_VGU = "ВГУ";
// SYM_NML owner ГЕНС; gens.be.tab:414; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NML = "NМЛ";
// SYM_MDS owner ГЕНС; gens.be.tab:245; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MDS = "МДС";
// SYM_MVV owner ГЕНС; gens.be.tab:243; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MVV = "МВВ";
// SYM_PROGON owner ГЕНС; gens.be.tab:322; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PROGON = "ПРОГОН";
// SYM_SLOYK owner ГЕНС; gens.be.tab:376; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SLOYK = "СЛОЙК";
// SYM_MBKCHT owner ГЕНС; gens.be.tab:241; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MBKCHT = "МБКЧТ";
// SYM_NMB owner ГЕНС; gens.be.tab:413; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NMB = "NМБ";
// SYM_DLT owner ГЕНС; gens.be.tab:36; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DLT = "ДЛТ";
// SYM_PMB owner ГЕНС; gens.be.tab:302; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PMB = "ПМБ";
// SYM_RASPP owner ГЕНС; gens.be.tab:332; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RASPP = "РАСПП";
// SYM_RASP1 owner ГЕНС; gens.be.tab:330; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RASP1 = "РАСП1";
// SYM_SHAS128 owner ГЕНС; gens.be.tab:400; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHAS128 = "ШАС128";
// SYM_RASP3 owner ГЕНС; gens.be.tab:331; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RASP3 = "РАСП3";
// SYM_TRAKTY owner ГЕНС; gens.be.tab:383; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TRAKTY = "ТРАКТЫ";
// SYM_NBESM owner ГЕНС; gens.be.tab:412; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NBESM = "NБЭСМ";
// SYM_KGOD owner ГЕНС; gens.be.tab:151; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KGOD = "КГОД";
// SYM_USTRMD owner ГЕНС; gens.be.tab:388; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_USTRMD = "УСТРМД";
// SYM_MBS5 owner ГЕНС; gens.be.tab:242; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_MBS5 = "МБС5";
// SYM_NOMRD owner ГЕНС; gens.be.tab:256; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMRD = "НОМРД";
// SYM_SHKUSTR owner ГЕНС; gens.be.tab:408; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKUSTR = "ШКУСТР";
// SYM_SHKOPT owner ГЕНС; gens.be.tab:404; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKOPT = "ШКОПТ";
// SYM_SHKDT owner ГЕНС; disp70.be.tab:796; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKDT = "ШКДТ";
// SYM_SHKTT owner ГЕНС; gens.be.tab:407; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKTT = "ШКТТ";
// SYM_SHKTT2 owner ГЕНС; gens.be.tab:406; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKTT2 = "ШКТТ2";
// SYM_SHKVT owner ГЕНС; gens.be.tab:410; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKVT = "ШКVТ";
// SYM_SHKVT2 owner ГЕНС; gens.be.tab:409; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKVT2 = "ШКVТ2";
// SYM_R5 owner КАЧКА; kachka.be.tab:30; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_R5 = "R5";
// SYM_E48P17 owner КАЧКА; gens.be.tab:93; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P17 = "Е48П17";
// SYM_KONFIL owner КАЧКА; kachka.be.tab:7; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KONFIL = "КОНФИЛ";
// SYM_SHKRZ owner КАЧКА; kachka.be.tab:22; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKRZ = "ШКРЗ";
// SYM_E48P42 owner КИТ; kit.be.tab:71; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_E48P42 = "Е48П42";
// SYM_ES5017 owner КИТ; kit.be.tab:79; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ES5017 = "ЕС5017";
// SYM_RABMD owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RABMD = "РАБМД";
// SYM_NOMSV owner ДИСКИ; diski.be.tab:196; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMSV = "НОМСВ";
// SYM_NOMLD owner ДИСКИ; diski.be.tab:194; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMLD = "НОМЛД";
// SYM_KUSKI owner ДИСКИ; diski.be.tab:153; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_KUSKI = "КУСКИ";
// SYM_NOMRMD owner ДИСКИ; diski.be.tab:195; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NOMRMD = "НОМРМД";
// SYM_NZ owner ДИСКИ; diski.be.tab:191; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NZ = "НЗ";
// SYM_RAOBSCH owner ДИСКИ; diski.be.tab:334; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_RAOBSCH = "РАОБЩ";
// SYM_PAV owner ДИСКИ; diski.be.tab:290; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_PAV = "ПАВ";
// SYM_NKOB owner ДИСКИ; diski.be.tab:392; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NKOB = "NКОБ";
// SYM_DEQ owner ДИСКИ; arfa.be.tab:173; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_DEQ = "DЕQ";
// SYM_SLON owner МОТТ; mott.be.tab:322; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SLON = "СЛОN";
// SYM_TPP owner МОТТ; mott.be.tab:339; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TPP = "ТПП";
// SYM_SHKUST1 owner МОТТ; mott.be.tab:395; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKUST1 = "ШКУСТ1";
// SYM_TPPV owner МОТТ; mott.be.tab:340; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TPPV = "ТППV";
// SYM_SHKVID1 owner МОТТ; mott.be.tab:379; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKVID1 = "ШКВИД1";
// SYM_SHZPRIM owner МОТТ; mott.be.tab:375; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHZPRIM = "ШЗПРИМ";
// SYM_TAYNA owner МОТТ; mott.be.tab:333; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_TAYNA = "ТАЙНА";
// SYM_SHKORAB owner МОТТ; mott.be.tab:392; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKORAB = "ШКОРАБ";
// SYM_SHKNOV owner МОТТ; mott.be.tab:387; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKNOV = "ШКНОВ";
// SYM_LINSBB owner МОТТ; mott.be.tab:194; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_LINSBB = "ЛИНСББ";
// SYM_SHESTR owner МОТТ; mott.be.tab:371; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHESTR = "ШЕСТР";
// SYM_N36N35 owner МОТТ; mott.be.tab:229; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_N36N35 = "Н36Н35";
// SYM_AKTIVN owner МОТТ; mott.be.tab:1; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_AKTIVN = "АКТИВН";
// SYM_SHKAL owner МОТТ; mott.be.tab:376; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKAL = "ШКАЛ";
// SYM_SHKET owner МОТТ; mott.be.tab:398; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_SHKET = "ШКЭТ";
// SYM_EOSHAS owner МОТТ; mott.be.tab:131; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_EOSHAS = "ЕОШАС";
// SYM_ESOAS owner МОТТ; mott.be.tab:140; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_ESOAS = "ЕСОАС";
// SYM_NTERM owner МОТТ; mott.be.tab:251; COMMENT SOURCE GENERATED/FROM-LST
static const char *SYM_NTERM = "НТЕРМ";
//  N_GEN 2064 gens1.lst:2127 КОМАНДА 0022644514 407441 УСТ КОНД П’1НЕТ Б’ ,
// СООБЩЕНИЕ "НЕТ Б" OBJECT 0022644514407441 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none) ALLOWED CHAR "1"=0x01 "Н"=0x2d
// "Е"=0x25 "Т"=0x32 "~"=0x0f "Б"=0x21
static const char *TEXT_0746 = "1 Н Е Т ~ Б";
//  N_GEN 2066 gens1.lst:2129 КОМАНДА 0420741703 607417 КОНД П’↑ ’ , OBJECT
// 0420741703607417 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) ALLOWED CHAR "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f
// "~"=0x0f
static const char *TEXT_0748 = "↑ ~ ~ ~ ~ ~";
//  N_GEN 2121 gens1.lst:2186 КОМАНДА 0000000003 000000 КОНД П’000/00’ OBJECT
// 0000000003000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2025 ALLOWED
// SYMBOL (none) ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "/"=0x0c "@"=0x00
// "@"=0x00
static const char *TEXT_0784 = "@ @ @ / @ @";
//  N_GEN 2143 gens1.lst:2208 КОМАНДА 1042104000 000000 СЕГМ КОНД
// М45В’1’М41В’1’М37В’1’М33В’1’М29В’1’ П’ВВА000’ OBJECT 1042104000000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) ALLOWED
// CHAR "В"=0x22 "В"=0x22 "А"=0x20 "@"=0x00 "@"=0x00 "@"=0x00
static const char *TEXT_0807 = "В В А @ @ @";

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, object words).
// Source: gens1.lst КОМАНДА/А ИСП/N ГЕН; gens1.be.tab via the N2 map.
// Invariant: only numbers here; W_XXXX equals OBJECT octal in the comment.
// W_XXXX for a text word is a shadow oracle; emission uses TEXT_XXXX.
// COMMENT PROVENANCE: verbatim .be inline comments
#define TOTAL_WORDS 821 // ДЛИНА ПРОГ=01465
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle
// 0000040(8) ИН owner ПЛАН2; bop.be.tab:68; COMMENT SOURCE GENERATED/FROM-LST
static const int A_000040_IN = 32;
//  0000056(8) МЧПЗ owner ДИСП70; disp70.be.tab:425; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000056_MCHPZ = 46;
//  0000066(8) ЯЧВР owner ДИСП70; disp70.be.tab:906; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000066_YACHVR = 54;
//  0000077(8) ШИФРМ owner ДИСП70; disp70.be.tab:787; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000077_SHIFRM = 63;
//  0000100(8) ВРОС owner ПЛАН2; plan2.be.tab:16; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000100_VROS = 64;
//  0000101(8) ВРЕР owner ПЛАН2; plan2.be.tab:14; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000101_VRER = 65;
//  0000104(8) АВОС owner ДИСП70; disp70.be.tab:2; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000104_AVOS = 68;
//  0000112(8) ЕОТКЛ owner СОСТАВ; sostav.be.tab:86; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000112_EOTKL = 74;
//  0000117(8) КВНЗАД owner ДИСП70; disp70.be.tab:323; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000117_KVNZAD = 79;
//  0000121(8) ДЛИН owner ДИСП70; disp70.be.tab:100; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000121_DLIN = 81;
//  0000140(8) ЕОБМ owner СОСТАВ; sostav.be.tab:82; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000140_EOBM = 96;
// 0000140(8) ФИО owner ПЛАН2; bop.be.tab:109; COMMENT SOURCE GENERATED/FROM-LST
static const int A_000140_FIO = 96;
//  0000160(8) ФИО1 owner ПЛАН2; bop.be.tab:108; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000160_FIO1 = 112;
//  0000162(8) МИНЗ owner ДИСП70; disp70.be.tab:413; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000162_MINZ = 114;
//  0000166(8) П77777 owner ДИСП70; disp70.be.tab:522; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000166_P77777 = 118;
//  0000221(8) ГОД owner ДИСП70; disp70.be.tab:82; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000221_GOD = 145;
//  0000225(8) Е48П37 owner ДИСП70; disp70.be.tab:197; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000225_E48P37 = 149;
//  0000226(8) ВСК1 owner ДИСП70; disp70.be.tab:74; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000226_VSK1 = 150;
//  0000230(8) П7777 owner ДИСП70; disp70.be.tab:523; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000230_P7777 = 152;
//  0000234(8) НАПРМГ owner ДИСП70; disp70.be.tab:430; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000234_NAPRMG = 156;
//  0000337(8) ИПОБМ owner ДИСП70; disp70.be.tab:315; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000337_IPOBM = 223;
// 0000346(8) КЛЮМК owner КИТ; kit.be.tab:92; COMMENT SOURCE GENERATED/FROM-LST
static const int A_000346_KLYUMK = 230;
// 0000347(8) ММГРП owner КИТ; kit.be.tab:130; COMMENT SOURCE GENERATED/FROM-LST
static const int A_000347_MMGRP = 231;
//  0000357(8) ОЧКУС1 owner НОМБОБ; nombob.be.tab:227; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000357_OCHKUS1 = 239;
//  0000442(8) ЗАНЯТА owner ДИСП70; disp70.be.tab:259; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000442_ZANYATA = 290;
//  0000445(8) ШГП owner ДИСП70; disp70.be.tab:771; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000445_SHGP = 293;
//  0000526(8) ОТКУДА owner НОМБОБ; nombob.be.tab:220; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000526_OTKUDA = 342;
//  0000534(8) ШКМГОС owner ДИСП70; disp70.be.tab:812; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000534_SHKMGOS = 348;
//  0000544(8) ВЫЗА owner НОМБОБ; ekvvod.be.tab:20; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000544_VYZA = 356;
//  0000563(8) ВЫБЗ owner НОМБОБ; diski.be.tab:22; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000563_VYBZ = 371;
//  0000573(8) ЗАМЕ owner НОМБОБ; nombob.be.tab:119; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000573_ZAME = 379;
//  0000603(8) НОММБ owner ДИСП70; disp70.be.tab:452; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000603_NOMMB = 387;
//  0000604(8) НОММБ1 owner ДИСП70; disp70.be.tab:450; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000604_NOMMB1 = 388;
//  0000605(8) НОММЛ owner ДИСП70; disp70.be.tab:456; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000605_NOMML = 389;
//  0000606(8) НОММЛ1 owner ДИСП70; disp70.be.tab:453; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000606_NOMML1 = 390;
//  0000607(8) НОММЛ3 owner ДИСП70; disp70.be.tab:455; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000607_NOMML3 = 391;
//  0000623(8) ТЗНМЛ owner ДИСП70; disp70.be.tab:705; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000623_TZNML = 403;
//  0000663(8) ТЗНМД owner ДИСП70; disp70.be.tab:704; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000663_TZNMD = 435;
//  0000700(8) НАРМД owner СОСТАВ; sostav.be.tab:137; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_000700_NARMD = 448;
//  0001025(8) ОС1417 owner ДИСП70; disp70.be.tab:481; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001025_OS1417 = 533;
//  0001030(8) ТЗФСТР owner ДИСП70; disp70.be.tab:707; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001030_TZFSTR = 536;
//  0001050(8) ШЗНМБО owner ДИСП70; disp70.be.tab:781; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001050_SHZNMBO = 552;
//  0001130(8) ТМБ owner ДИСП70; disp70.be.tab:709; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001130_TMB = 600;
//  0001131(8) ТМД owner ДИСП70; avmd.be.tab:286; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001131_TMD = 601;
//  0001132(8) ОЗУ owner ДИСП70; disp70.be.tab:476; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001132_OZU = 602;
//  0001133(8) ТОБ owner ДИСП70; disp70.be.tab:711; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001133_TOB = 603;
//  0001137(8) МД5 owner ДИСП70; disp70.be.tab:404; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001137_MD5 = 607;
//  0001150(8) БОБСВЗ owner ДИСП70; disp70.be.tab:41; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001150_BOBSVZ = 616;
//  0001164(8) МПРП owner ДИСП70; disp70.be.tab:421; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001164_MPRP = 628;
//  0001340(8) ЯКУС owner ДИСП70; disp70.be.tab:898; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001340_YAKUS = 736;
//  0001343(8) ШЗЗПСЧ owner ДИСП70; disp70.be.tab:778; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001343_SHZZPSCH = 739;
//  0001344(8) ШСЗПСЧ owner ДИСП70; disp70.be.tab:854; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001344_SHSZPSCH = 740;
//  0001435(8) НОММБ2 owner ДИСП70; disp70.be.tab:451; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001435_NOMMB2 = 797;
//  0001440(8) РЯО1 owner ДИСП70; disp70.be.tab:601; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001440_RYAO1 = 800;
//  0001444(8) ЗОНАМЛ owner ДИСП70; disp70.be.tab:272; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001444_ZONAML = 804;
//  0001445(8) СОЛ owner ДИСП70; disp70.be.tab:626; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001445_SOL = 805;
//  0001455(8) МГРП owner ДИСП70; disp70.be.tab:402; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001455_MGRP = 813;
//  0001531(8) СТМГ owner ДИСП70; disp70.be.tab:638; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_001531_STMG = 857;
// 0001600(8) БРАКТР owner КИТ; kit.be.tab:3; COMMENT SOURCE GENERATED/FROM-LST
static const int A_001600_BRAKTR = 896;
//  0002000(8) ТОП owner СОСТАВ; gnus.be.tab:72; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002000_TOP = 1024;
//  0002033(8) ПРИП owner ДИСП70; disp70.be.tab:546; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002033_PRIP = 1051;
//  0002040(8) ПРЕДЕЛ owner ДИСП70; disp70.be.tab:545; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002040_PREDEL = 1056;
//  0002223(8) ТУСП owner ДИСП70; disp70.be.tab:729; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002223_TUSP = 1171;
//  0002317(8) ГРУП owner ДИСП70; disp70.be.tab:94; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002317_GRUP = 1231;
//  0002330(8) ЛЕСТ owner ДИСП70; disp70.be.tab:364; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002330_LEST = 1240;
//  0002365(8) ТСЛ owner ДИСП70; disp70.be.tab:723; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002365_TSL = 1269;
//  0002445(8) ТАС owner ДИСП70; disp70.be.tab:662; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002445_TAS = 1317;
//  0002646(8) КУСЛСВ owner ДИСП70; disp70.be.tab:356; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002646_KUSLSV = 1446;
//  0002662(8) СМШГ owner ДИСП70; disp70.be.tab:622; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_002662_SMSHG = 1458;
//  0003002(8) Е18Е17 owner ДИСП70; disp70.be.tab:127; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003002_E18E17 = 1538;
//  0003053(8) Е47П1 owner ДИСП70; disp70.be.tab:187; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003053_E47P1 = 1579;
//  0003060(8) МД29М owner ДИСП70; disp70.be.tab:403; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003060_MD29M = 1584;
//  0003074(8) ШКЗЛ owner ДИСП70; disp70.be.tab:805; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003074_SHKZL = 1596;
//  0003104(8) МАЛКАТ owner ДИСП70; disp70.be.tab:396; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003104_MALKAT = 1604;
//  0003124(8) ЛТБД owner ДИСП70; disp70.be.tab:371; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003124_LTBD = 1620;
//  0003232(8) ГРАНЬБ owner ДИСП70; disp70.be.tab:84; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003232_GRANB = 1690;
//  0003267(8) ИВ25 owner ДИСП70; disp70.be.tab:302; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003267_IV25 = 1719;
//  0003273(8) МАКЗ owner ДИСП70; disp70.be.tab:395; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003273_MAKZ = 1723;
//  0003357(8) NБЛ owner ДИСП70; disp70.be.tab:927; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003357_NBL = 1775;
//  0003365(8) П17777 owner ДИСП70; disp70.be.tab:499; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003365_P17777 = 1781;
//  0003372(8) ШКАП owner ДИСП70; disp70.be.tab:792; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003372_SHKAP = 1786;
//  0003415(8) СКБЭ owner ДИСП70; disp70.be.tab:618; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003415_SKBE = 1805;
//  0003424(8) ТАБТИП owner ДИСП70; disp70.be.tab:654; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003424_TABTIP = 1812;
//  0003451(8) ШКЧТЕН owner ДИСП70; disp70.be.tab:841; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003451_SHKCHTEN = 1833;
//  0003452(8) КУСНН owner ДИСП70; disp70.be.tab:357; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003452_KUSNN = 1834;
//  0003455(8) ШРНОМБ owner ДИСП70; disp70.be.tab:852; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003455_SHRNOMB = 1837;
//  0003456(8) ЛПРОЦ owner ДИСП70; disp70.be.tab:370; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003456_LPROTS = 1838;
//  0003516(8) ТВ204А owner ДИСП70; disp70.be.tab:683; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003516_TV204A = 1870;
//  0003573(8) АВРАСП owner ДИСП70; avrasp.be.tab:10; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_003573_AVRASP = 1915;
//  0004034(8) ОБВНП3 owner ДИСП70; disp70.be.tab:468; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004034_OBVNP3 = 2076;
//  0004107(8) ТАЙМЕР owner ДИСП70; disp70.be.tab:660; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004107_TAYMER = 2119;
//  0004217(8) БВЗ owner ДИСП70; disp70.be.tab:22; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004217_BVZ = 2191;
//  0004377(8) УСТПРП owner ДИСП70; disp70.be.tab:739; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004377_USTPRP = 2303;
//  0004405(8) ТВ67 owner ДИСП70; disp70.be.tab:696; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004405_TV67 = 2309;
//  0004442(8) ТВ40 owner ДИСП70; disp70.be.tab:694; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004442_TV40 = 2338;
//  0004516(8) ТБУФ owner ДИСП70; disp70.be.tab:676; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004516_TBUF = 2382;
//  0004540(8) ТБУФ13 owner ДИСП70; disp70.be.tab:668; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004540_TBUF13 = 2400;
//  0004607(8) ГАШЗАН owner ДИСП70; disp70.be.tab:79; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004607_GASHZAN = 2439;
//  0004634(8) ПЕРЕВ owner ДИСП70; disp70.be.tab:530; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_004634_PEREV = 2460;
//  0005167(8) НЛОГ owner ДИСП70; disp70.be.tab:446; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005167_NLOG = 2679;
//  0005170(8) НФИЗ owner ДИСП70; disp70.be.tab:461; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005170_NFIZ = 2680;
//  0005176(8) ФИЗОБМ owner ВЗУ; disp70.be.tab:746; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_005176_FIZOBM = 2686;
// 0007025(8) ШКУТ owner ВЗУ; vzu.be.tab:328; COMMENT SOURCE GENERATED/FROM-LST
static const int A_007025_SHKUT = 3605;
//  0010032(8) R3 owner НОМБОБ; kachka.be.tab:29; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_010032_R3 = 4122;
//  0010316(8) ПРЗП owner НОМБОБ; nombob.be.tab:249; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_010316_PRZP = 4302;
// 0010522(8) ДЛИНА owner Э64; e64.be.tab:73; COMMENT SOURCE GENERATED/FROM-LST
static const int A_010522_DLINA = 4434;
//  0011207(8) ВЫХ owner НОМБОБ; avrasp.be.tab:48; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011207_VYKH = 4743;
//  0011313(8) КУС owner НОМБОБ; benson.be.tab:59; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011313_KUS = 4811;
//  0011316(8) ДТ owner НОМБОБ; kanal.be.tab:87; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011316_DT = 4814;
//  0011321(8) КВТ owner НОМБОБ; avml.be.tab:104; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011321_KVT = 4817;
//  0011363(8) Р4 owner НОМБОБ; avmd.be.tab:265; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011363_R4 = 4851;
//  0011400(8) ББ1 owner СМЕНА1; smena1.be.tab:4; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011400_BB1 = 4864;
//  0011566(8) НЕТОБЩ owner СМЕНА1; smena1.be.tab:99; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_011566_NETOBSCH = 4982;
//  0015000(8) БОЭК1 owner БОЭК1; boek1.be.tab:17; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_015000_BOEK1 = 6656;
//  0016000(8) КАЧ owner БОЭК1; boek1.be.tab:147; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_016000_KACH = 7168;
//  0016450(8) ВГИ owner БОЭК1; boek1.be.tab:23; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_016450_VGI = 7464;
// 0020000(8) АВМД owner АВМД; avmd.be.tab:33; COMMENT SOURCE GENERATED/FROM-LST
static const int A_020000_AVMD = 8192;
//  0064172(8) ОПРБЭ owner ДМЛМБ; dmlmb.be.tab:235; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_064172_OPRBE = 26746;
// 0070000(8) ГЕНС owner ГЕНС; gens.be.tab:30; COMMENT SOURCE GENERATED/FROM-LST
static const int A_070000_GENS = 28672;
//  0070030(8) РОСМБ owner ГЕНС; gens.be.tab:361; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070030_ROSMB = 28696;
// 0070205(8) КОН1 owner ГЕНС; e64.be.tab:170; COMMENT SOURCE GENERATED/FROM-LST
static const int A_070205_KON1 = 28805;
//  0070232(8) ПЕРЕПС owner ГЕНС; gens.be.tab:301; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070232_PEREPS = 28826;
// 0070240(8) НПК owner ГЕНС; gens.be.tab:259; COMMENT SOURCE GENERATED/FROM-LST
static const int A_070240_NPK = 28832;
//  0070366(8) ЧТМДВ owner ГЕНС; gens.be.tab:396; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070366_CHTMDV = 28918;
//  0070367(8) ЧТГП owner ГЕНС; gens.be.tab:393; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070367_CHTGP = 28919;
//  0070400(8) КНРЕЗ owner ГЕНС; gens.be.tab:159; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070400_KNREZ = 28928;
//  0070403(8) КДМЛМБ owner ГЕНС; gens.be.tab:153; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070403_KDMLMB = 28931;
//  0070407(8) КЕСМЛГ owner ГЕНС; gens.be.tab:154; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070407_KESMLG = 28935;
//  0070421(8) КТУПР owner ГЕНС; gens.be.tab:185; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070421_KTUPR = 28945;
//  0070422(8) КБОЭК1 owner ГЕНС; gens.be.tab:150; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070422_KBOEK1 = 28946;
//  0070423(8) КАРФА owner ГЕНС; gens.be.tab:148; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070423_KARFA = 28947;
//  0070426(8) КТМГУ owner ГЕНС; gens.be.tab:184; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070426_KTMGU = 28950;
//  0070427(8) ЧТМД owner ГЕНС; gens.be.tab:395; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_070427_CHTMD = 28951;
//  0071222(8) ОБМИМБ owner ГЕНС; gens.be.tab:261; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071222_OBMIMB = 29330;
//  0071227(8) КУСИМБ owner ГЕНС; gens.be.tab:195; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071227_KUSIMB = 29335;
//  0071454(8) ЗАП owner ГЕНС; avrasp.be.tab:114; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071454_ZAP = 29484;
//  0071455(8) КОДТР owner ГЕНС; gens.be.tab:160; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071455_KODTR = 29485;
//  0071457(8) ТРСИСТ owner ГЕНС; gens.be.tab:385; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071457_TRSIST = 29487;
//  0071466(8) ИСКАТ owner ГЕНС; gens.be.tab:137; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071466_ISKAT = 29494;
// 0071472(8) СБ owner ГЕНС; avmd.be.tab:281; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071472_SB = 29498;
//  0071474(8) ПРРО owner ГЕНС; gens.be.tab:324; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071474_PRRO = 29500;
// 0071475(8) Р3 owner ГЕНС; avmd.be.tab:263; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071475_R3 = 29501;
//  0071476(8) Е32П25 owner ГЕНС; gens.be.tab:72; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071476_E32P25 = 29502;
//  0071521(8) УХСАLС owner ГЕНС; gens.be.tab:389; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071521_UKHSALS = 29521;
//  0071543(8) ЛИСТА3 owner ГЕНС; gens.be.tab:210; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071543_LISTA3 = 29539;
//  0071640(8) ВСЕЕД owner ГЕНС; disp70.be.tab:73; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071640_VSEED = 29600;
//  0071642(8) КУСД1 owner ГЕНС; gens.be.tab:193; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071642_KUSD1 = 29602;
// 0071645(8) РЯ1 owner ГЕНС; avml.be.tab:184; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071645_RYA1 = 29605;
// 0071646(8) РЯ2 owner ГЕНС; avml.be.tab:185; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071646_RYA2 = 29606;
//  0071647(8) ЗАП20Р owner ГЕНС; gens.be.tab:107; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071647_ZAP20R = 29607;
//  0071650(8) ЛСТБАЗ owner ГЕНС; gens.be.tab:211; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071650_LSTBAZ = 29608;
//  0071667(8) КНАПР owner ГЕНС; disp70.be.tab:337; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071667_KNAPR = 29623;
// 0071700(8) РЯ3 owner ГЕНС; avml.be.tab:186; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071700_RYA3 = 29632;
//  0071701(8) ОТБРТР owner ГЕНС; gens.be.tab:279; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071701_OTBRTR = 29633;
//  0071707(8) ГРАНБ owner ГЕНС; gens.be.tab:31; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071707_GRANB = 29639;
//  0071710(8) LШЗНМБ owner ГЕНС; gens.be.tab:411; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071710_LSHZNMB = 29640;
// 0071712(8) ВГ owner ГЕНС; gens.be.tab:15; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071712_VG = 29642;
// 0071713(8) ВГУ owner ГЕНС; gens.be.tab:16; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071713_VGU = 29643;
// 0071740(8) NМЛ owner ГЕНС; gens.be.tab:414; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071740_NML = 29664;
// 0071741(8) МДС owner ГЕНС; gens.be.tab:245; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071741_MDS = 29665;
// 0071742(8) МВВ owner ГЕНС; gens.be.tab:243; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071742_MVV = 29666;
//  0071744(8) ПРОГОН owner ГЕНС; gens.be.tab:322; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071744_PROGON = 29668;
//  0071745(8) СЛОЙК owner ГЕНС; gens.be.tab:376; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071745_SLOYK = 29669;
//  0071746(8) МБКЧТ owner ГЕНС; gens.be.tab:241; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071746_MBKCHT = 29670;
// 0071747(8) NМБ owner ГЕНС; gens.be.tab:413; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071747_NMB = 29671;
// 0071747(8) ДЛТ owner ГЕНС; gens.be.tab:36; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071747_DLT = 29671;
// 0071750(8) ПМБ owner ГЕНС; gens.be.tab:302; COMMENT SOURCE GENERATED/FROM-LST
static const int A_071750_PMB = 29672;
//  0071751(8) РАСПП owner ГЕНС; gens.be.tab:332; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071751_RASPP = 29673;
//  0071752(8) РАСП1 owner ГЕНС; gens.be.tab:330; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071752_RASP1 = 29674;
//  0071753(8) ШАС128 owner ГЕНС; gens.be.tab:400; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071753_SHAS128 = 29675;
//  0071754(8) РАСП3 owner ГЕНС; gens.be.tab:331; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071754_RASP3 = 29676;
//  0071755(8) ТРАКТЫ owner ГЕНС; gens.be.tab:383; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071755_TRAKTY = 29677;
//  0071756(8) NБЭСМ owner ГЕНС; gens.be.tab:412; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071756_NBESM = 29678;
//  0071757(8) КГОД owner ГЕНС; gens.be.tab:151; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071757_KGOD = 29679;
//  0071762(8) УСТРМД owner ГЕНС; gens.be.tab:388; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071762_USTRMD = 29682;
//  0071763(8) МБС5 owner ГЕНС; gens.be.tab:242; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071763_MBS5 = 29683;
//  0071764(8) НОМРД owner ГЕНС; gens.be.tab:256; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071764_NOMRD = 29684;
//  0071767(8) ШКУСТР owner ГЕНС; gens.be.tab:408; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071767_SHKUSTR = 29687;
//  0071770(8) ШКОПТ owner ГЕНС; gens.be.tab:404; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071770_SHKOPT = 29688;
//  0071771(8) ШКДТ owner ГЕНС; disp70.be.tab:796; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071771_SHKDT = 29689;
//  0071774(8) ШКТТ owner ГЕНС; gens.be.tab:407; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071774_SHKTT = 29692;
//  0071775(8) ШКТТ2 owner ГЕНС; gens.be.tab:406; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071775_SHKTT2 = 29693;
//  0071776(8) ШКVТ owner ГЕНС; gens.be.tab:410; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071776_SHKVT = 29694;
//  0071777(8) ШКVТ2 owner ГЕНС; gens.be.tab:409; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_071777_SHKVT2 = 29695;
//  0072036(8) R5 owner КАЧКА; kachka.be.tab:30; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072036_R5 = 29726;
//  0072050(8) Е48П17 owner КАЧКА; gens.be.tab:93; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072050_E48P17 = 29736;
//  0072077(8) КОНФИЛ owner КАЧКА; kachka.be.tab:7; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072077_KONFIL = 29759;
//  0072103(8) ШКРЗ owner КАЧКА; kachka.be.tab:22; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_072103_SHKRZ = 29763;
// 0072135(8) Е48П42 owner КИТ; kit.be.tab:71; COMMENT SOURCE GENERATED/FROM-LST
static const int A_072135_E48P42 = 29789;
// 0072316(8) ЕС5017 owner КИТ; kit.be.tab:79; COMMENT SOURCE GENERATED/FROM-LST
static const int A_072316_ES5017 = 29902;
//  0073430(8) РАБМД owner ДИСКИ; diski.be.tab:331; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073430_RABMD = 30488;
//  0073431(8) НОМСВ owner ДИСКИ; diski.be.tab:196; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073431_NOMSV = 30489;
//  0073432(8) НОМЛД owner ДИСКИ; diski.be.tab:194; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073432_NOMLD = 30490;
//  0073434(8) КУСКИ owner ДИСКИ; diski.be.tab:153; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073434_KUSKI = 30492;
//  0073462(8) НОМРМД owner ДИСКИ; diski.be.tab:195; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073462_NOMRMD = 30514;
//  0073472(8) НЗ owner ДИСКИ; diski.be.tab:191; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073472_NZ = 30522;
//  0073506(8) РАОБЩ owner ДИСКИ; diski.be.tab:334; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073506_RAOBSCH = 30534;
//  0073525(8) ПАВ owner ДИСКИ; diski.be.tab:290; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073525_PAV = 30549;
//  0073530(8) NКОБ owner ДИСКИ; diski.be.tab:392; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_073530_NKOB = 30552;
//  0075150(8) DЕQ owner ДИСКИ; arfa.be.tab:173; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_075150_DEQ = 31336;
//  0076775(8) СЛОN owner МОТТ; mott.be.tab:322; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_076775_SLON = 32253;
// 0076776(8) ТПП owner МОТТ; mott.be.tab:339; COMMENT SOURCE GENERATED/FROM-LST
static const int A_076776_TPP = 32254;
//  0076777(8) ШКУСТ1 owner МОТТ; mott.be.tab:395; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_076777_SHKUST1 = 32255;
//  0077000(8) ТППV owner МОТТ; mott.be.tab:340; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077000_TPPV = 32256;
//  0077001(8) ШКВИД1 owner МОТТ; mott.be.tab:379; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077001_SHKVID1 = 32257;
//  0077011(8) ШЗПРИМ owner МОТТ; mott.be.tab:375; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077011_SHZPRIM = 32265;
//  0077013(8) ТАЙНА owner МОТТ; mott.be.tab:333; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077013_TAYNA = 32267;
//  0077017(8) ШКОРАБ owner МОТТ; mott.be.tab:392; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077017_SHKORAB = 32271;
//  0077022(8) ШКНОВ owner МОТТ; mott.be.tab:387; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077022_SHKNOV = 32274;
//  0077100(8) ЛИНСББ owner МОТТ; mott.be.tab:194; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077100_LINSBB = 32320;
//  0077111(8) ШЕСТР owner МОТТ; mott.be.tab:371; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077111_SHESTR = 32329;
//  0077200(8) Н36Н35 owner МОТТ; mott.be.tab:229; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077200_N36N35 = 32384;
//  0077201(8) АКТИВН owner МОТТ; mott.be.tab:1; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077201_AKTIVN = 32385;
//  0077206(8) ШКАЛ owner МОТТ; mott.be.tab:376; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077206_SHKAL = 32390;
//  0077334(8) ШКЭТ owner МОТТ; mott.be.tab:398; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077334_SHKET = 32476;
//  0077346(8) ЕОШАС owner МОТТ; mott.be.tab:131; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077346_EOSHAS = 32486;
//  0077347(8) ЕСОАС owner МОТТ; mott.be.tab:140; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077347_ESOAS = 32487;
//  0077350(8) НТЕРМ owner МОТТ; mott.be.tab:251; COMMENT SOURCE
// GENERATED/FROM-LST
static const int A_077350_NTERM = 32488;
//  N_GEN 0095 gens1.lst:36 КОМАНДА 17 24 77777 УИА -1(М17) OBJECT
// 7647777742402000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0000 = 275427655025664;
//  N_GEN 0099 gens1.lst:40 КОМАНДА 00 010 0000 СЧ МБКЧТ OBJECT 0110174630111405
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/МБКЧТ=071746 +extra 00000
static const long long W_0001 = 4964552315653;
//  N_GEN 0101 gens1.lst:42 КОМАНДА 00 036 0064 СДА 64-12 OBJECT
// 0036006440003415 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/СКБЭ=003415 +extra 00000
static const long long W_0002 = 2062465107725;
//  N_GEN 0103 gens1.lst:44 КОМАНДА 15 24 77777 УИА -1(М15) OBJECT
// 6647777701101750 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NМБ=071747 +literal
// 00001 +extra 00000
static const long long W_0003 = 240243274187752;
//  N_GEN 0105 gens1.lst:46 КОМАНДА 00 036 0114 СДА 64+12 OBJECT
// 0036011440110230 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0004 = 2062867796120;
//  N_GEN 0108 gens1.lst:49 КОМАНДА 06 26 00006 60006 ПО МБИМБП OBJECT
// 3260000640003357 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/NБЛ=003357 +extra 00000
static const long long W_0005 = 117647853225711;
//  N_GEN 0112 gens1.lst:53 КОМАНДА 17 010 0000 МБИМБП СЧ NМБ+1(М17) OBJECT
// 7510175000360026 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal
// 00001 +extra 00000
static const long long W_0006 = 268847370330134;
//  N_GEN 0115 gens1.lst:56 КОМАНДА 10 021 0000 РЗБ НАПРМГ(М10) , РАЗОБРАТЬ ПО
// МАСКЕ НАПРАВЛЕНИЯ МГ OBJECT 4021023442200000 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra
// 10000
static const long long W_0007 = 141908345683968;
//  N_GEN 0117 gens1.lst:58 КОМАНДА 17 000 0000 ЗП НОММБ+1(М17) , СОХРАНИТЬ В
// НОММБ ИЛИ НОММБ+1 OBJECT 7400060432200006 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НОММБ=000603 +literal 00001
// +extra 00000
static const long long W_0008 = 263889307107334;
//  N_GEN 0119 gens1.lst:60 КОМАНДА 17 37 00000 ЦИКЛ (М17) OBJECT
// 7770000001101747 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NМБ=071747 +extra
// 00000
static const long long W_0009 = 280925221192679;
//  N_GEN 0122 gens1.lst:63 КОМАНДА 00 036 0106 СДА 64+6 OBJECT 0036010640110230
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0010 = 2062767132824;
//  N_GEN 0124 gens1.lst:65 КОМАНДА 06 27 00015 60015 ПЕ ЛИСОП OBJECT
// 3270001501101755 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ТРАКТЫ=071755
// +extra 00000
static const long long W_0011 = 118197718385645;
//  N_GEN 0126 gens1.lst:67 КОМАНДА 00 036 0111 СДА 64+9 OBJECT 0036011130111405
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0012 = 2062815367941;
//  N_GEN 0131 gens1.lst:72 КОМАНДА 10 010 0000 СЧ МАЛКАТ(М10) , ЗАГРУЗИТЬ МАЛЫЙ
// КАТАЛОГ OBJECT 4010310440150603 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/МАЛКАТ=003104 +extra 00000
static const long long W_0013 = 141314163265923;
//  N_GEN 0133 gens1.lst:74 КОМАНДА 10 000 0000 ЗП МАЛКАТ(М10) , СОХРАНИТЬ ОБ
// OBJECT 4000310462420000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/МАЛКАТ=003104 +extra 00000
static const long long W_0014 = 140764412256256;
//  N_GEN 0137 gens1.lst:78 КОМАНДА 00 010 0000 МЛМДС СЧ ГЕНС+1 OBJECT
// 0110000100130113 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000
// +literal 00001 +extra 00000
static const long long W_0015 = 4947819147339;
//  N_GEN 0139 gens1.lst:82 КОМАНДА 06 020 1456 61456 СБР МЛДМСК OBJECT
// 3020145640210234 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0016 = 106666293006492;
//  N_GEN 0142 gens1.lst:85 КОМАНДА 00 000 0000 ЗП РОСМБ OBJECT 0100003030131372
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РОСМБ=070030 +extra 00000
static const long long W_0017 = 4398455501562;
//  N_GEN 0144 gens1.lst:87 КОМАНДА 10 22 00000 МОДА (М10) OBJECT
// 4220000064000607 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НОММЛ=000605 +literal 00002 +extra 00000
static const long long W_0018 = 150633106637191;
//  N_GEN 0147 gens1.lst:90 КОМАНДА 06 22 00017 60017 МОДА МЛМДС OBJECT
// 3220001767700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0019 = 115448987222016;
//  N_GEN 0150 gens1.lst:93 КОМАНДА 10 020 0000 СБР НАПРМГ(М10) , СБРОСИТЬ ПОЛЕ
// НАПРАВЛЕНИЯ OBJECT 4020023440155167 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0020 = 141839625673335;
//  N_GEN 0153 gens1.lst:96 КОМАНДА 10 000 0000 ЗП НЛОГ(М10) OBJECT
// 4000516700360106 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
static const long long W_0021 = 140782434639942;
//  N_GEN 0155 gens1.lst:98 КОМАНДА 10 015 0000 ИЛИ НЛОГ(М10) OBJECT
// 4015516740005167 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 50000
static const long long W_0022 = 141675796105847;
//  N_GEN 0157 gens1.lst:100 КОМАНДА 10 000 0000 ЗП НФИЗ(М10) OBJECT
// 4000517040100606 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НФИЗ=005170 +extra 00000
static const long long W_0023 = 140782459715974;
//  N_GEN 0160 gens1.lst:103 КОМАНДА 00 013 0124 СЛЦ Е31 OBJECT 0013012440000606
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/НОММЛ=000605 +literal 00001 +extra 00000
static const long long W_0024 = 757331919238;
//  N_GEN 0163 gens1.lst:106 КОМАНДА 00 010 0000 МЛЗ1Р СЧ НОМРД OBJECT
// 0110176400360122 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0025 = 4964780990546;
//  N_GEN 0165 gens1.lst:108 КОМАНДА 06 011 1405 61405 И П77 OBJECT
// 3011140561003430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430
// +extra 00000
static const long long W_0026 = 106184573191960;
//  N_GEN 0167 gens1.lst:110 КОМАНДА 00 010 0000 СЧ LШЗНМБ OBJECT
// 0110171001051707 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/LШЗНМБ=071710
// +extra 00000
static const long long W_0027 = 4964042953671;
//  N_GEN 0169 gens1.lst:112 КОМАНДА 14 005 0000 ВЧ РАБМД(М14) OBJECT
// 6105343032600036 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430
// +extra 50000
static const long long W_0028 = 215878350864414;
//  N_GEN 0171 gens1.lst:114 КОМАНДА 14 004 0000 СЛ РАБМД(М14) OBJECT
// 6104343061003430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430
// +extra 40000
static const long long W_0029 = 215809637222168;
//  N_GEN 0174 gens1.lst:117 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176430111451 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0030 = 4964787196713;
//  N_GEN 0177 gens1.lst:120 КОМАНДА 00 000 0000 ЗП НОМРД OBJECT
// 0100176461103430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0031 = 4415037933336;
//  N_GEN 0179 gens1.lst:122 КОМАНДА 00 036 0056 СДА 64-18 OBJECT
// 0036005601151764 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra
// 50000
static const long long W_0032 = 2062356370420;
//  N_GEN 0181 gens1.lst:124 КОМАНДА 00 000 0000 ЗП НОМРД OBJECT
// 0100176401101764 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0033 = 4415025349620;
//  N_GEN 0185 gens1.lst:128 КОМАНДА 10 011 0000 И П7777(М10) OBJECT
// 4011023061003430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/П7777=000230
// +extra 10000
static const long long W_0034 = 141358526629656;
//  N_GEN 0187 gens1.lst:130 КОМАНДА 00 010 0000 СЧ ДЛТ OBJECT 0110174700360114
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
static const long long W_0035 = 4964562886732;
//  N_GEN 0189 gens1.lst:132 КОМАНДА 06 011 1430 61430 И Е39П25 OBJECT
// 3011143061153430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430
// +extra 50000
static const long long W_0036 = 106184892012312;
//  N_GEN 0191 gens1.lst:134 КОМАНДА 14 000 0000 ЗП РАБМД(М14) OBJECT
// 6100343001101764 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430
// +extra 00000
static const long long W_0037 = 215534746764276;
//  N_GEN 0193 gens1.lst:136 КОМАНДА 00 036 0114 СДА 64+12 OBJECT
// 0036011430111405 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0038 = 2062865699589;
//  N_GEN 0195 gens1.lst:138 КОМАНДА 00 036 0043 СДА 64-29 OBJECT
// 0036004361133430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430
// +extra 30000
static const long long W_0039 = 2062184396568;
//  N_GEN 0197 gens1.lst:140 КОМАНДА 14 000 0000 ЗП РАБМД(М14) OBJECT
// 6100343001101741 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430
// +extra 00000
static const long long W_0040 = 215534746764257;
//  N_GEN 0200 gens1.lst:143 КОМАНДА 10 011 0000 И П7777(М10) OBJECT
// 4011023040000605 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0041 = 141358522171781;
//  N_GEN 0203 gens1.lst:148 КОМАНДА 00 010 0000 СЧ СЛОЙК OBJECT
// 0110174500360114 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra
// 00000
static const long long W_0042 = 4964529332300;
//  N_GEN 0205 gens1.lst:150 КОМАНДА 10 011 0000 И П7777(М10) OBJECT
// 4011023061003431 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/П7777=000230
// +extra 10000
static const long long W_0043 = 141358526629657;
//  N_GEN 0208 gens1.lst:153 КОМАНДА 00 010 0000 СЧ СЛОЙК OBJECT
// 0110174530111430 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra
// 00000
static const long long W_0044 = 4964535538456;
//  N_GEN 0211 gens1.lst:156 КОМАНДА 14 015 0000 ИЛИ НОМСВ(М14) OBJECT
// 6115343161003431 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/НОМСВ=073431
// +extra 50000
static const long long W_0045 = 216428129290009;
//  N_GEN 0214 gens1.lst:159 КОМАНДА 00 010 0000 СЧ ТРАКТЫ OBJECT
// 0110175500110127 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ТРАКТЫ=071755
// +extra 00000
static const long long W_0046 = 4964663464023;
//  N_GEN 0216 gens1.lst:161 КОМАНДА 06 26 00062 60062 ПО НЕТСВ OBJECT
// 3260006240103074 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0047 = 117648591455804;
//  N_GEN 0218 gens1.lst:163 КОМАНДА 00 015 0137 ИЛИ Е20 OBJECT 0015013740003074
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0048 = 894955423292;
//  N_GEN 0220 gens1.lst:165 КОМАНДА 06 010 1366 61366 СЧ КЛСВ OBJECT
// 3010136602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0049 = 106115589799936;
//  N_GEN 0221 gens1.lst:167 КОМАНДА 10 000 0000 НЕТСВ ЗП КУСЛСВ(М10) ,
// СОХРАНИТЬ В КУСЛСВ OBJECT 4000264601101751 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/КУСЛСВ=002646 +extra 00000
static const long long W_0050 = 140761748505577;
//  N_GEN 0224 gens1.lst:170 КОМАНДА 00 015 0132 ИЛИ Е25 OBJECT 0015013201001751
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
static const long long W_0051 = 894863410153;
//  N_GEN 0227 gens1.lst:173 КОМАНДА 15 24 77775 УИА -3(М15) OBJECT
// 6647777501101752 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСП1=071752 +extra
// 00000
static const long long W_0052 = 240243240633322;
//  N_GEN 0229 gens1.lst:175 КОМАНДА 00 011 0143 И Е16 OBJECT 0011014332600075
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0053 = 620143247421;
//  N_GEN 0231 gens1.lst:177 КОМАНДА 15 24 77762 УИА -14(М15) OBJECT
// 6647776202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0054 = 240243056377856;
//  N_GEN 0232 gens1.lst:179 КОМАНДА 00 010 0000 СЕГ СЧ РАСП1 OBJECT
// 0110175264110121 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСП1=071752 +extra
// 00000
static const long long W_0055 = 4964626763857;
//  N_GEN 0234 gens1.lst:181 КОМАНДА 06 27 00072 60072 ПЕ СЕГОЗУ OBJECT
// 3270007230101436 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0056 = 118198479389470;
//  N_GEN 0236 gens1.lst:183 КОМАНДА 00 22 0000 МОДА ТОП OBJECT 0220200064001047
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0057 = 9912798151207;
//  N_GEN 0239 gens1.lst:186 КОМАНДА 06 22 00067 60067 СЕГОЗУ МОДА СЕГ OBJECT
// 3220006767700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0058 = 115449658310656;
//  N_GEN 0242 gens1.lst:189 КОМАНДА 00 010 0000 СЧ РАСПП OBJECT
// 0110175130111436 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0059 = 4964602647326;
//  N_GEN 0245 gens1.lst:192 КОМАНДА 00 000 0000 ЗП ТЗФСТР+Н OBJECT
// 0000303033000100 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0060 = 26179534912;
//  N_GEN 0248 gens1.lst:195 КОМАНДА 15 010 0000 МОЗУ СЧ РАСП3(М15) OBJECT
// 6510175430111436 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСП3=071754 +extra
// 00000
static const long long W_0061 = 233663071556382;
//  N_GEN 0250 gens1.lst:197 КОМАНДА 10 22 00000 МОДА (М10) OBJECT
// 4220000064001033 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 00003 +extra 00000
static const long long W_0062 = 150633106637339;
//  N_GEN 0252 gens1.lst:199 КОМАНДА 06 22 00075 60075 МОДА МОЗУ OBJECT
// 3220007567700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0063 = 115449758973952;
//  N_GEN 0257 gens1.lst:204 КОМАНДА 00 010 0000 СЧ СЛОЙК OBJECT
// 0110174540113053 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra
// 00000
static const long long W_0064 = 4964537636395;
//  N_GEN 0260 gens1.lst:207 КОМАНДА 10 000 0000 ЗП БОБСВЗ(М10) , СОХРАНИТЬ В
// БОБСВЗ OBJECT 4000115000100007 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/БОБСВЗ=001150 +extra 00000
static const long long W_0065 = 140747823153159;
//  N_GEN 0263 gens1.lst:212 КОМАНДА 00 021 0140 РЗБ Е19 OBJECT 0021014000003517
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ТВ204А=003516 +literal 00001 +extra 00000
static const long long W_0066 = 1169841719119;
//  N_GEN 0266 gens1.lst:215 КОМАНДА 00 010 0000 СЧ NМБ OBJECT 0110174700360106
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra 00000
static const long long W_0067 = 4964562886726;
//  N_GEN 0268 gens1.lst:217 КОМАНДА 06 011 1414 61414 И Е12П1 OBJECT
// 3011141440001025 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ОС1417=001025 +extra 00000
static const long long W_0068 = 106184686174741;
//  N_GEN 0270 gens1.lst:219 КОМАНДА 00 010 0000 СЧ ТРАКТЫ OBJECT
// 0110175540002040 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ТРАКТЫ=071755
// +extra 00000
static const long long W_0069 = 4964671816736;
//  N_GEN 0272 gens1.lst:221 КОМАНДА 00 011 0116 И Е37 OBJECT 0011011632600111
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0070 = 619790925897;
//  N_GEN 0274 gens1.lst:223 КОМАНДА 10-01000023 СЧ ОБВНП3+24-19(М10), ЗАГРУЗИТЬ
// ОБВНП3 (ВЕКТОР ГП) OBJECT 4010404130111424 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034 +literal 00030
// +extra 00000
static const long long W_0071 = 141322163884820;
//  N_GEN 0276 gens1.lst:225 КОМАНДА 00 015 0000 ИЛИ УХСАLС OBJECT
// 0115152140004041 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/УХСАLС=071521
// +extra 50000
static const long long W_0072 = 5305651955745;
//  N_GEN 0279 gens1.lst:228 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176466414000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0073 = 4964795160576;
//  N_GEN 0281 gens1.lst:230 КОМАНДА 00 036 0130 СДА 64+24 OBJECT
// 0036013040110230 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0074 = 2063069122712;
//  N_GEN 0284 gens1.lst:233 КОМАНДА 06 26 00125 60125 ПО РД OBJECT
// 3260012565007432 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/НОМЛД=073432
// -literal 74000 +extra 00000
static const long long W_0075 = 117649184132890;
//  N_GEN 0286 gens1.lst:235 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176400360144 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0076 = 4964780990564;
//  N_GEN 0288 gens1.lst:237 КОМАНДА 06 011 1401 61401 И П37 OBJECT
// 3011140100360043 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0077 = 106184493359139;
//  N_GEN 0290 gens1.lst:239 КОМАНДА 15 013 0000 СЛЦ НОМЛД-’74000’(М15),
// ДОБАВИТЬ К НОМЛД OBJECT 6513743265007432 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 -literal 74000
// +extra 30000
static const long long W_0078 = 233917253947162;
//  N_GEN 0292 gens1.lst:241 КОМАНДА 00 010 0000 СЧ ДЛТ OBJECT 0110174730111430
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
static const long long W_0079 = 4964569092888;
//  N_GEN 0294 gens1.lst:243 КОМАНДА 15 013 0000 СЛЦ НОМЛД-’74000’(М15),
// ДОБАВИТЬ К НОМЛД OBJECT 6513743265007432 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 -literal 74000
// +extra 30000
static const long long W_0080 = 233917253947162;
//  N_GEN 0297 gens1.lst:246 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176400360152 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0081 = 4964780990570;
//  N_GEN 0299 gens1.lst:248 КОМАНДА 10 000 0000 ЗП МД5(М10) OBJECT
// 4000113700400017 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МД5=001137 +extra 00000
static const long long W_0082 = 140747672256527;
//  N_GEN 0302 gens1.lst:251 КОМАНДА 00 010 0000 СЧ ВСЕЕД OBJECT
// 0110164074360020 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra
// 00000
static const long long W_0083 = 4963387432976;
//  N_GEN 0304 gens1.lst:253 КОМАНДА 15 000 0000 ЗП КУСКИ-’74000’(М15),
// СОХРАНИТЬ В КУСКИ (ШКАЛА OBJECT 6500743402200000 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/КУСКИ=073434 -literal 74000
// +extra 00000
static const long long W_0084 = 233161359949824;
//  N_GEN 0308 gens1.lst:258 КОМАНДА 00 010 0000 СЧ КГОД OBJECT 0110175730111414
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КГОД=071757 +extra 00000
static const long long W_0085 = 4964703310604;
//  N_GEN 0310 gens1.lst:260 КОМАНДА 15 000 0000 ЗП NКОБ-’74000’(М15), СОХРАНИТЬ
// В NКОБ OBJECT 6500753001101757 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/NКОБ=073530 -literal 74000 +extra
// 00000
static const long long W_0086 = 233162366288879;
//  N_GEN 0312 gens1.lst:262 КОМАНДА 06 011 1436 61436 И Е48П17 OBJECT
// 3011143601001757 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КГОД=071757 +extra
// 00000
static const long long W_0087 = 106184980038639;
//  N_GEN 0315 gens1.lst:265 КОМАНДА 00 010 0000 СЧ МБС5 OBJECT 0110176300360120
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/МБС5=071763 +extra 00000
static const long long W_0088 = 4964764213328;
//  N_GEN 0317 gens1.lst:267 КОМАНДА 15-00074000 ЗП НОМРМД+1-’74000’(М15),
// СОХРАНИТЬ В НОМРМД+1 OBJECT 6500746301101762 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/НОМРМД=073462 +literal 00001
// +extra 00000
static const long long W_0089 = 233161745531890;
//  N_GEN 0319 gens1.lst:269 КОМАНДА 00 036 0120 СДА 64+16 OBJECT
// 0036012065007462 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/НОМРМД=073462
// -literal 74000 +extra 00000
static const long long W_0090 = 2062940376882;
//  N_GEN 0321 gens1.lst:271 КОМАНДА 00 010 0000 СЧ МДС OBJECT 0110174100110106
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
static const long long W_0091 = 4964462137414;
//  N_GEN 0323 gens1.lst:273 КОМАНДА 15 000 0000 ЗП НЗ-Б(М15) OBJECT
// 6500747201101741 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/НЗ=073472 -literal
// 74000 +extra 00000
static const long long W_0092 = 233161862972385;
//  N_GEN 0325 gens1.lst:277 КОМАНДА 00 011 0107 И Е44 OBJECT 0011010765007473
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСКИ/НЗ=073472 +literal 00001 +extra
// 00000
static const long long W_0093 = 619680370491;
//  N_GEN 0327 gens1.lst:279 КОМАНДА 06 26 00141 60141 ПО РДС OBJECT
// 3260014101101741 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NМЛ=071740 +literal
// 00001 +extra 00000
static const long long W_0094 = 117649371857889;
//  N_GEN 0329 gens1.lst:281 КОМАНДА 00 036 0153 СДА 64+43 OBJECT
// 0036015330111374 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0095 = 2063385793276;
//  N_GEN 0332 gens1.lst:284 КОМАНДА 10 015 0000 ИЛИ МПРП(М10) OBJECT
// 4015116440001164 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МПРП=001164 +extra 50000
static const long long W_0096 = 141641386033780;
//  N_GEN 0335 gens1.lst:287 КОМАНДА 00 010 0000 РДС СЧ НОМРД OBJECT
// 0110176466400000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0097 = 4964795154432;
//  N_GEN 0337 gens1.lst:289 КОМАНДА 10 011 0000 И П7777(М10) OBJECT
// 4011023032600153 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0098 = 141358520795243;
//  N_GEN 0339 gens1.lst:291 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176400360122 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0099 = 4964780990546;
//  N_GEN 0341 gens1.lst:293 КОМАНДА 06 011 1401 61401 И П37 OBJECT
// 3011140100400017 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0100 = 106184493367311;
//  N_GEN 0343 gens1.lst:295 КОМАНДА 14 24 00000 УИА (М14) OBJECT
// 6240000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0101 = 222101349400576;
//  N_GEN 0344 gens1.lst:297 КОМАНДА 17 25 77777 ТРМД СЛИА -1(М17) OBJECT
// 7657777730101436 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0102 = 275977408119582;
//  N_GEN 0346 gens1.lst:299 КОМАНДА 00 23 0000 МОД ГРАНБ OBJECT
// 0237170776200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ГЕНС/ГРАНБ=071707 +extra 00000
static const long long W_0103 = 10942636687360;
//  N_GEN 0348 gens1.lst:301 КОМАНДА 10 000 0000 ЗП ШЗНМБО(М10) , ЗАПОЛНИТЬ
// ШКАЛУ ЗАНЯТОСТИ ТРАКТОВ OBJECT 4000105062500040 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050 +extra
// 00000
static const long long W_0104 = 140746762649632;
//  N_GEN 0350 gens1.lst:303 КОМАНДА 17 35 60146 ПИНО ТРМД(М17) OBJECT
// 7756014600420014 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0105 = 280239737544716;
//  N_GEN 0352 gens1.lst:305 КОМАНДА 06 000 1373 61373 ЗП МАХ OBJECT
// 3000137302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0106 = 105565917872128;
//  N_GEN 0356 gens1.lst:310 КОМАНДА 17 24 77776 УИА -2(М17) OBJECT
// 7647777602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0107 = 275427629793280;
//  N_GEN 0357 gens1.lst:312 КОМАНДА 17 010 0000 ДЛЯТ СЧ ШКОПТ(М17) OBJECT
// 7510177002216000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКОПТ=071770 +extra
// 00000
static const long long W_0108 = 268847639239680;
//  N_GEN 0359 gens1.lst:314 КОМАНДА 17 000 0000 ЗП ТЗФСТР(М17) , СОХРАНИТЬ В
// ТЗФСТР (ДЛЯ СЕГМЕНТОВ ) OBJECT 7400103077760154 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra
// 00000
static const long long W_0109 = 263891800023148;
//  N_GEN 0361 gens1.lst:316 КОМАНДА 00 010 0000 СЧ ШКДТ OBJECT 0110177140007776
// [ASSUMED etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКДТ=071771 +extra
// 00000
static const long long W_0110 = 4964873146366;
//  N_GEN 0363 gens1.lst:318 КОМАНДА 00 22 0000 МОДА КАЧ OBJECT 0221600000001013
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +БОЭК1/КАЧ=016000 +extra 00000
static const long long W_0111 = 10015863734795;
//  N_GEN 0365 gens1.lst:320 КОМАНДА 15 24 77702 УИА -62(М15) OBJECT
// 6647770272477721 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0112 = 240242265849809;
//  N_GEN 0379 gens1.lst:334 КОМАНДА 17 010 0000 ТЕРАС СЧ ШКТТ2(М17) , ЗАГРУЗИТЬ
// ШКАЛУ ТТ ЧЕРЕЗ АС OBJECT 7510177500420000 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra 00000
static const long long W_0113 = 268847722668032;
//  N_GEN 0382 gens1.lst:337 КОМАНДА 06 30 00164 60164 ПБ НЕТТЕР OBJECT
// 3300016401101756 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra
// 00000
static const long long W_0114 = 118749202252782;
//  N_GEN 0384 gens1.lst:341 КОМАНДА 00 036 0103 СДА 64+3 OBJECT
// 0036010300310000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0115 = 2062708477952;
//  N_GEN 0387 gens1.lst:344 КОМАНДА 00 22 0000 НЕТТЕР МОДА ТАС+Н OBJECT
// 0220444564000077 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТАС=002445 +literal 02000 +extra 00000
static const long long W_0116 = 9934893744191;
//  N_GEN 0390 gens1.lst:347 КОМАНДА 16 34 60207 ПИО СЛЕДЯП(М16), ЕСЛИ М16=0
// (БИТ НЕ УСТАНОВЛЕН) П Е OBJECT 7346020772500001 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0117 = 262098364563457;
//  N_GEN 0392 gens1.lst:349 КОМАНДА 15 37 60161 ЦИКЛ ТЕРАС(М15) , ЦИКЛ ПО 48
// БИТАМ ДЛЯ КАЖДОГО ТЕРМИ Н OBJECT 6776016101101752 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСП1=071752 +extra 00000
static const long long W_0118 = 246155061789674;
//  N_GEN 0396 gens1.lst:353 КОМАНДА 00 011 0143 И Е16 OBJECT 0011014332600211
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0119 = 620143247497;
//  N_GEN 0398 gens1.lst:355 КОМАНДА 17 24 77777 УИА -1(М17) OBJECT
// 7647777766477701 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0120 = 275427660300225;
//  N_GEN 0400 gens1.lst:357 КОМАНДА 16 24 77721 СЛТЕР УИА -47(М16) OBJECT
// 7247772102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0121 = 257834688774144;
//  N_GEN 0401 gens1.lst:359 КОМАНДА 17 010 0000 СЛИТЕ СЧ ШАС128+1(М17),
// ЗАГРУЗИТЬ СЛОВО ШАС128 (ИЛИ +1) OBJECT 7510175470110162 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШАС128=071753 +literal 00001
// +extra 00000
static const long long W_0122 = 268847452033138;
//  N_GEN 0403 gens1.lst:361 КОМАНДА 06 26 00177 60177 ПО СЛ17 OBJECT
// 3260017701101756 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra
// 00000
static const long long W_0123 = 117649875174382;
//  N_GEN 0405 gens1.lst:363 КОМАНДА 00 036 0103 СДА 64+3 OBJECT
// 0036010300310000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0124 = 2062708477952;
//  N_GEN 0407 gens1.lst:365 КОМАНДА 00 015 0143 ИЛИ Е16 OBJECT 0015014302204445
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ТАС=002445 +literal 02000 +extra 00000
static const long long W_0125 = 895014734117;
//  N_GEN 0409 gens1.lst:367 КОМАНДА 15 000 0177 ЗП 127(М15) OBJECT
// 6400017702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0126 = 228700549873664;
//  N_GEN 0410 gens1.lst:369 КОМАНДА 16 35 60201 СЛ17 ПИНО СЛ16(М16) OBJECT
// 7356020166500001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0127 = 262648018665473;
//  N_GEN 0412 gens1.lst:371 КОМАНДА 17 37 60171 ЦИКЛ СЛТЕР(М17) , ЦИКЛ ПО ДВУМ
// СЛОВАМ ШАС128 OBJECT 7776017102200000 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0128 = 281339568390144;
//  N_GEN 0413 gens1.lst:373 КОМАНДА 16 25 00001 СЛ16 СЛИА 1(М16) OBJECT
// 7250000167760172 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0129 = 257835508162682;
//  N_GEN 0415 gens1.lst:375 КОМАНДА 06 30 00211 60211 ПБ ЗТТ OBJECT
// 3300021102200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0130 = 118749554868224;
//  N_GEN 0418 gens1.lst:379 КОМАНДА 17 010 0000 VТ СЧ ШКVТ2(М17) , ЗАГРУЗИТЬ
// ШКАЛУ ВТ ЧЕРЕЗ АС OBJECT 7510177770110162 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКVТ2=071777 +extra 00000
static const long long W_0131 = 268847770800242;
//  N_GEN 0420 gens1.lst:381 КОМАНДА 06 26 00164 60164 ПО НЕТТЕР OBJECT
// 3260016401101756 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra
// 00000
static const long long W_0132 = 117649690625006;
//  N_GEN 0422 gens1.lst:383 КОМАНДА 00 036 0103 СДА 64+3 OBJECT
// 0036010300310000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0133 = 2062708477952;
//  N_GEN 0424 gens1.lst:385 КОМАНДА 00 015 0143 ИЛИ Е16 OBJECT 0015014333000164
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0134 = 895021219956;
//  N_GEN 0428 gens1.lst:389 КОМАНДА 15 25 00001 СЛИА 1(М15) OBJECT
// 6650000176577777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0135 = 240243323895807;
//  N_GEN 0430 gens1.lst:391 КОМАНДА 16 24 77721 УИА -47(М16) OBJECT
// 7247772133000161 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0136 = 257834695262321;
//  N_GEN 0439 gens1.lst:400 КОМАНДА 04 24 00000 ЗТТ УИА (М4) OBJECT
// 2240000006400025 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/КАРФА=070423 -ГЕНС/КУСЧТЗ=070376 +extra 00000
static const long long W_0137 = 81363862159381;
//  N_GEN 0441 gens1.lst:403 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0138 = 9895614935287;
//  N_GEN 0443 gens1.lst:407 КОМАНДА 10 24 02000 УИА 1024(М10) OBJECT
// 4240200001101640 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra
// 00000
static const long long W_0139 = 151749784798112;
//  N_GEN 0445 gens1.lst:409 КОМАНДА 00+00000005 ЗП ТАБТИП+1024+5 , ЗАПИСАТЬ
// ПРИЗНАК ’ОLD’ В 5-Ю OBJECT 0000543102242776 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000
// +extra 00000
static const long long W_0140 = 47664678398;
//  N_GEN 0449 gens1.lst:413 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000030121424
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0141 = 549762147092;
//  N_GEN 0451 gens1.lst:415 КОМАНДА 06 27 00226 60226 ПЕ ОLD OBJECT
// 3270022672477766 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0142 = 118200031936502;
//  N_GEN 0455 gens1.lst:419 КОМАНДА 00 22 42244 ПЕРТИП МОДА ТИПТЕР+14 OBJECT
// 0224224470100012 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0143 = 10190428602378;
//  N_GEN 0457 gens1.lst:421 КОМАНДА 16+00000014 ЗП ТАБТИП+Н+12(М16), ЗАПИСАТЬ В
// ТАБТИП OBJECT 7000544073760217 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000
// +extra 00000
static const long long W_0144 = 246338401853583;
//  N_GEN 0461 gens1.lst:425 КОМАНДА 00 010 0000 СЧ NБЭСМ OBJECT
// 0110175600360077 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NБЭСМ=071756 +extra
// 00000
static const long long W_0145 = 4964680327231;
//  N_GEN 0463 gens1.lst:427 КОМАНДА 06 011 1377 61377 И П17 OBJECT
// 3011137700400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0146 = 106184459812877;
//  N_GEN 0465 gens1.lst:429 КОМАНДА 00 22 42224 МОДА ТИПТЕР-2 OBJECT
// 0224222464100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0147 = 10190159118336;
//  N_GEN 0467 gens1.lst:431 КОМАНДА 00 000 0000 ЗП ТАБТИП+Н OBJECT
// 0000542402242225 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000 +extra 00000
static const long long W_0148 = 47580791957;
//  N_GEN 0469 gens1.lst:433 КОМАНДА 15 010 0000 СЧ (М15) OBJECT
// 6410000000005425 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ТАБТИП=003424
// +literal 02000 +extra 00000
static const long long W_0149 = 229248174394133;
//  N_GEN 0473 gens1.lst:437 КОМАНДА 00 22 0000 ОLD МОДА КАЧ OBJECT
// 0221600072400000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +БОЭК1/КАЧ=016000 +extra 00000
static const long long W_0150 = 10015879069696;
//  N_GEN 0475 gens1.lst:439 КОМАНДА 00 010 0000 СЧ ПРОГОН OBJECT
// 0110174400360103 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ПРОГОН=071744
// +extra 00000
static const long long W_0151 = 4964512555075;
//  N_GEN 0477 gens1.lst:441 КОМАНДА 00 036 0055 СДА 64-19 OBJECT
// 0036005570001111 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +МОТТ/ШЕСТР=077111 +literal 02000 +extra 00000
static const long long W_0152 = 2062353957449;
//  N_GEN 0479 gens1.lst:443 КОМАНДА 16 015 0000 ИЛИ Н36Н35+Н(М16), ДОБАВИТЬ К
// Н36Н35 OBJECT 7015120070121111 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/Н36Н35=077200 +literal 02000
// +extra 50000
static const long long W_0153 = 247194709959241;
//  N_GEN 0481 gens1.lst:445 КОМАНДА 16 000 0000 ЗП Н36Н35+Н(М16) , СОХРАНИТЬ
// OBJECT 7000120001101767 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/Н36Н35=077200
// +literal 02000 +extra 00000
static const long long W_0154 = 246301342335991;
//  N_GEN 0484 gens1.lst:448 КОМАНДА 16 000 0000 ЗП ШКУСТ1+Н(М16) ; СОХРАНИТЬ В
// ШКУСТ1 OBJECT 7000077770000776 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ШКУСТ1=076777 +literal 02000
// +extra 00000
static const long long W_0155 = 246299192459774;
//  N_GEN 0486 gens1.lst:450 КОМАНДА 00 015 0000 ИЛИ ШКОПТ ; ДОБАВИТЬ
// ОПЕРАТОРСКИЕ ТЕРМИНА Л OBJECT 0115177070001022 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКОПТ=071770 +extra 50000
static const long long W_0156 = 5308460040722;
//  N_GEN 0488 gens1.lst:452 КОМАНДА 16 015 0000 ИЛИ ШЗПРИМ+Н(М16) ; НА ЭТОТ
// МОМЕНТ ШЗПРИМ == 0 OBJECT 7015101170001011 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ШЗПРИМ=077011 +literal 02000
// +extra 50000
static const long long W_0157 = 247192713429513;
//  N_GEN 0490 gens1.lst:454 КОМАНДА 00 012 0000 НТЖ ВСЕЕД ; ИНВЕРТИРОВАТЬ
// OBJECT 0112164070000775 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra
// 20000
static const long long W_0158 = 5100825215485;
//  N_GEN 0492 gens1.lst:456 КОМАНДА 16 000 0000 ЗП ШКОРАБ+Н(М16) , СОХРАНИТЬ В
// ШКОРАБ OBJECT 7000101770100775 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ШКОРАБ=077017 +literal 02000
// +extra 00000
static const long long W_0159 = 246299460927997;
//  N_GEN 0494 gens1.lst:458 КОМАНДА 16 015 0000 ИЛИ ШЕСТР+Н(М16) ; УСТАНОВИТЬ
// БИТЫ ШЕСТР OBJECT 7015111170121111 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ШЕСТР=077111 +literal 02000 +extra
// 50000
static const long long W_0160 = 247193787212361;
//  N_GEN 0496 gens1.lst:460 КОМАНДА 16 000 0000 ЗП СЛОN+Н(М16) ; ИТОГ: БИТЫ
// ШЕСТР В СЛОN ОЧИЩЕНЫ OBJECT 7000077540007025 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/СЛОN=076775 +literal 02000
// +extra 00000
static const long long W_0161 = 246299152616981;
//  N_GEN 0498 gens1.lst:462 КОМАНДА 00 010 0000 СЧ ШКУСТР OBJECT
// 0110176701121770 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767
// +extra 00000
static const long long W_0162 = 4964831503352;
//  N_GEN 0500 gens1.lst:464 КОМАНДА 00 010 0000 СЧ ШКТТ2 OBJECT
// 0110177570001334 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra
// 00000
static const long long W_0163 = 4964946543324;
//  N_GEN 0502 gens1.lst:466 КОМАНДА 00 010 0000 СЧ ШКVТ OBJECT 0110177600360050
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКVТ=071776 +extra 00000
static const long long W_0164 = 4964948762664;
//  N_GEN 0504 gens1.lst:468 КОМАНДА 16 000 0000 ЗП ТППV+Н(М16) , СОХРАНИТЬ В
// ТППV OBJECT 7000100070001001 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ТППV=077000 +literal 02000 +extra
// 00000
static const long long W_0165 = 246299209236993;
//  N_GEN 0506 gens1.lst:472 КОМАНДА 16 000 0000 ЗП ШКАЛ+Н(М16) , СОХРАНИТЬ В
// ШКАЛ OBJECT 7000120600330153 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ШКАЛ=077206 +literal 02000 +extra
// 00000
static const long long W_0166 = 246301442814059;
//  N_GEN 0508 gens1.lst:474 КОМАНДА 00 010 0000 СЧ ШКТТ OBJECT 0110177400360141
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКТТ=071774 +extra 00000
static const long long W_0167 = 4964915208289;
//  N_GEN 0510 gens1.lst:476 КОМАНДА 00 000 0000 ЗП РЯ3 OBJECT 0100170001101776
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
static const long long W_0168 = 4414152934398;
//  N_GEN 0512 gens1.lst:478 КОМАНДА 00 036 0141 СДА 64+33 OBJECT
// 0036014101151700 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra
// 50000
static const long long W_0169 = 2063212008384;
//  N_GEN 0514 gens1.lst:480 КОМАНДА 00 015 0000 ИЛИ ШКТТ2 OBJECT
// 0115177501151777 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra
// 50000
static const long long W_0170 = 5308529562623;
//  N_GEN 0516 gens1.lst:482 КОМАНДА 06 26 00254 60254 ПО НЕТАС OBJECT
// 3260025402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0171 = 117650630443008;
//  N_GEN 0519 gens1.lst:486 КОМАНДА 00 010 0000 СЧ NМБ+1 OBJECT
// 0110175000360130 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal
// 00001 +extra 00000
static const long long W_0172 = 4964579663960;
//  N_GEN 0521 gens1.lst:488 КОМАНДА 06 011 1406 61406 И П177 OBJECT
// 3011140670001100 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +МОТТ/ЛИНСББ=077100 +literal 02000 +extra 00000
static const long long W_0173 = 106184591802944;
//  N_GEN 0523 gens1.lst:490 КОМАНДА 00 010 0000 СЧ NМБ+1 OBJECT
// 0110175000360137 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal
// 00001 +extra 00000
static const long long W_0174 = 4964579663967;
//  N_GEN 0525 gens1.lst:492 КОМАНДА 06 011 1406 61406 И П177 OBJECT
// 3011140670121100 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +МОТТ/ЛИНСББ=077100 +literal 02000 +extra 20000
static const long long W_0175 = 106184591843904;
//  N_GEN 0527 gens1.lst:494 КОМАНДА 16+00002000 ЗП ЛИНСББ+1+Н(М16) , СОХРАНИТЬ
// ВО ВТОРОЙ ЯЧЕЙКЕ OBJECT 7000110102200000 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ЛИНСББ=077100 +literal 00001
// +extra 00000
static const long long W_0176 = 246300285665280;
//  N_GEN 0530 gens1.lst:498 КОМАНДА 00 010 0000 СЧ ШКУСТР OBJECT
// 0110176700110133 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767
// +extra 00000
static const long long W_0177 = 4964831236187;
//  N_GEN 0532 gens1.lst:500 КОМАНДА 06 26 00265 60265 ПО АА OBJECT
// 3260026500100151 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0178 = 117650780881001;
//  N_GEN 0534 gens1.lst:502 КОМАНДА 00 015 0147 ИЛИ Е12 OBJECT 0015014740151164
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/МПРП=001164 +extra 50000
static const long long W_0179 = 895089693300;
//  N_GEN 0536 gens1.lst:504 КОМАНДА 10 000 0000 ЗП МПРП(М10) OBJECT
// 4000116402200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0180 = 140748025036800;
//  N_GEN 0537 gens1.lst:506 КОМАНДА 00 010 0000 АА СЧ ШКУСТР OBJECT
// 0110176700110134 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767
// +extra 00000
static const long long W_0181 = 4964831236188;
//  N_GEN 0539 gens1.lst:508 КОМАНДА 06 26 00271 60271 ПО СТНАС OBJECT
// 3260027100100152 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0182 = 117650847989866;
//  N_GEN 0541 gens1.lst:510 КОМАНДА 00 015 0150 ИЛИ Е11 OBJECT 0015015040151164
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/МПРП=001164 +extra 50000
static const long long W_0183 = 895106470516;
//  N_GEN 0543 gens1.lst:512 КОМАНДА 10 000 0000 ЗП МПРП(М10) OBJECT
// 4000116402200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0184 = 140748025036800;
//  N_GEN 0549 gens1.lst:519 КОМАНДА 00 010 0000 СЧ NБЭСМ OBJECT
// 0110175630111427 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NБЭСМ=071756 +extra
// 00000
static const long long W_0185 = 4964686533399;
//  N_GEN 0551 gens1.lst:521 КОМАНДА 00 015 0000 ИЛИ КГОД OBJECT
// 0115175740000221 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КГОД=071757 +extra
// 50000
static const long long W_0186 = 5308302753937;
//  N_GEN 0554 gens1.lst:524 КОМАНДА 00 010 0000 СЧ РАСП1 OBJECT
// 0110175200110144 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСП1=071752 +extra
// 00000
static const long long W_0187 = 4964613132388;
//  N_GEN 0556 gens1.lst:526 КОМАНДА 06 26 00300 60300 ПО МПД64 OBJECT
// 3260030000100142 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0188 = 117650965430370;
//  N_GEN 0558 gens1.lst:528 КОМАНДА 16 000 0000 ЗП ЕОШАС+Н(М16) , СОХРАНИТЬ В
// ЕОШАС (К-71 ТЕРМАС) OBJECT 7000134600100143 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ЕОШАС=077346 +literal 02000 +extra
// 00000
static const long long W_0189 = 246303053348963;
//  N_GEN 0560 gens1.lst:530 КОМАНДА 16 000 0000 ЗП ЕСОАС+Н(М16) , СОХРАНИТЬ В
// ЕСОАС OBJECT 7000134730101406 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/ЕСОАС=077347 +literal 02000 +extra
// 00000
static const long long W_0190 = 246303076418310;
//  N_GEN 0562 gens1.lst:532 КОМАНДА 16 000 0000 ЗП НТЕРМ+Н(М16) , СОХРАНИТЬ В
// НТЕРМ OBJECT 7000135002200000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +МОТТ/НТЕРМ=077350 +literal 02000 +extra
// 00000
static const long long W_0191 = 246303087460352;
//  N_GEN 0563 gens1.lst:536 КОМАНДА 00 010 0000 МПД64 СЧ НПК OBJECT
// 0110024032700303 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/НПК=070240 +extra
// 00000
static const long long W_0192 = 4950493724867;
//  N_GEN 0565 gens1.lst:538 КОМАНДА 00 010 1032 СЧ Д29М OBJECT 0010103240003060
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/МД29М=003060 +extra 00000
static const long long W_0193 = 558790346288;
//  N_GEN 0567 gens1.lst:540 КОМАНДА 00 010 1033 СЧ Д29М+1 OBJECT
// 0010103333000307 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0194 = 558805811399;
//  N_GEN 0569 gens1.lst:542 КОМАНДА 00 010 0000 Д30 СЧ УСТРМД OBJECT
// 0110176200360060 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/УСТРМД=071762
// +extra 00000
static const long long W_0195 = 4964747436080;
//  N_GEN 0572 gens1.lst:545 КОМАНДА 00 011 0000 И Е32П25 OBJECT
// 0111147640003060 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476
// +extra 10000
static const long long W_0196 = 5030455281200;
//  N_GEN 0574 gens1.lst:547 КОМАНДА 00 010 0000 СЧ УСТРМД OBJECT
// 0110176200360050 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/УСТРМД=071762
// +extra 00000
static const long long W_0197 = 4964747436072;
//  N_GEN 0576 gens1.lst:549 КОМАНДА 00 011 0000 И Е32П25 OBJECT
// 0111147602200000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476
// +extra 10000
static const long long W_0198 = 5030447480832;
//  N_GEN 0577 gens1.lst:551 КОМАНДА 10 000 0000 Д29 ЗП МД29М+1(М10) , СОХРАНИТЬ
// В МД29М+1 OBJECT 4000306140102040 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/МД29М=003060 +literal 00001
// +extra 00000
static const long long W_0199 = 140764088665120;
//  N_GEN 0579 gens1.lst:553 КОМАНДА 06 015 1433 61433 ИЛИ Е42П44 OBJECT
// 3015143300120111 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0200 = 106459807391817;
//  N_GEN 0581 gens1.lst:555 КОМАНДА 10 000 0000 ЗП ПРЕДЕЛ(М10) , СОХРАНИТЬ (ДЛЯ
// РАЗМ. ВСЕГДА 6 НАП Р OBJECT 4000204001101750 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0201 = 140755205391336;
//  N_GEN 0583 gens1.lst:557 КОМАНДА 00 036 0106 СДА 64+6 OBJECT
// 0036010602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0202 = 2062759297024;
//  N_GEN 0584 gens1.lst:559 КОМАНДА 06 011 1374 61374 VIDI И Е2Е1 OBJECT
// 3011137401001700 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra
// 00000
static const long long W_0203 = 106184409613248;
//  N_GEN 0586 gens1.lst:561 КОМАНДА 06 26 00322 60322 ПО NОVIDI OBJECT
// 3260032200230000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0204 = 117651267465216;
//  N_GEN 0588 gens1.lst:563 КОМАНДА 00 040 0017 УИ М17 OBJECT 0040001776277752
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0205 = 2199291265002;
//  N_GEN 0590 gens1.lst:565 КОМАНДА 10 010 0000 СЧ ТСЛ-1(М10) , ЗАГРУЗИТЬ ТСЛ
// OBJECT 4010236440153002 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0206 = 141308526122498;
//  N_GEN 0592 gens1.lst:567 КОМАНДА 17 22 77752 МОДА ’31’-47(М17) , АДРЕС
// OBJECT 7627775240002364 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0207 = 274327790421236;
//  N_GEN 0594 gens1.lst:569 КОМАНДА 00 010 0000 СЧ РЯ3 OBJECT 0110170074120102
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
static const long long W_0208 = 4963924222018;
//  N_GEN 0596 gens1.lst:571 КОМАНДА 06 30 00313 60313 ПБ VIDI OBJECT
// 3300031302200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0209 = 118750662164480;
//  N_GEN 0598 gens1.lst:574 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000001001700
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
static const long long W_0210 = 549756076992;
//  N_GEN 0600 gens1.lst:576 КОМАНДА 00 010 0000 СЧ ГРАНБ OBJECT
// 0110170740003232 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ГРАНБ=071707 +extra
// 00000
static const long long W_0211 = 4964034283162;
//  N_GEN 0602 gens1.lst:578 КОМАНДА 00 006 0000 ВЧОБ OBJECT 0006000000400016
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0212 = 412316991502;
//  N_GEN 0604 gens1.lst:580 КОМАНДА 16 25 00001 СЛИА 1(М16) OBJECT
// 7250000101101751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0213 = 257835493786601;
//  N_GEN 0606 gens1.lst:582 КОМАНДА 00 036 0102 СДА 64+2 OBJECT
// 0036010230111405 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0214 = 2062697927429;
//  N_GEN 0608 gens1.lst:584 КОМАНДА 00 006 0156 ВЧОБ Е5 OBJECT 0006015632600334
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0215 = 414169366748;
//  N_GEN 0610 gens1.lst:586 КОМАНДА 00 040 0015 УИ М15 OBJECT 0040001501101640
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 00000
static const long long W_0216 = 2199241655200;
//  N_GEN 0612 gens1.lst:588 КОМАНДА 15 036 0100 СДА 64(М15) OBJECT
// 6436010001121640 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra
// 20000
static const long long W_0217 = 230761076925344;
//  N_GEN 0614 gens1.lst:590 КОМАНДА 00 036 0057 СДА 64-17 OBJECT
// 0036005740153416 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024 +extra 50000
static const long long W_0218 = 2062381274894;
//  N_GEN 0616 gens1.lst:592 КОМАНДА 10 000 0000 ЗП ШКАП+20(М10) , СОХРАНИТЬ
// OBJECT 4000341602200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ШКАП=003372 +literal 00024 +extra 00000
static const long long W_0219 = 140767788597248;
//  N_GEN 0618 gens1.lst:595 КОМАНДА 00 010 0000 СЧ NМБ OBJECT 0110174730111401
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra 00000
static const long long W_0220 = 4964569092865;
//  N_GEN 0620 gens1.lst:597 КОМАНДА 00 040 0015 УИ М15 OBJECT 0040001501101457
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ТРСИСТ=071457 +extra 00000
static const long long W_0221 = 2199241655087;
//  N_GEN 0622 gens1.lst:601 КОМАНДА 00 012 0000 НТЖ ОТБРТР OBJECT
// 0112170164111570 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ОТБРТР=071701
// +extra 20000
static const long long W_0222 = 5101377852280;
//  N_GEN 0624 gens1.lst:603 КОМАНДА 15 000 0000 ЗП СТМГ+31(М15) , СОХРАНИТЬ (1
// ТРАКТ ПОЛЬЗОВАТ.) OBJECT 6400157001101750 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037
// +extra 00000
static const long long W_0223 = 228713317041128;
//  N_GEN 0626 gens1.lst:605 КОМАНДА 06 011 1401 61401 И П37 OBJECT
// 3011140100400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0224 = 106184493367309;
//  N_GEN 0628 gens1.lst:607 КОМАНДА 00 010 0000 СЧ ТРСИСТ+1 OBJECT
// 0110146064001570 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ТРСИСТ=071457
// +literal 00001 +extra 00000
static const long long W_0225 = 4961506165624;
//  N_GEN 0630 gens1.lst:609 КОМАНДА 15 24 00000 УИА (М15) OBJECT
// 6640000002200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0226 = 239693535444992;
//  N_GEN 0631 gens1.lst:611 КОМАНДА 15 010 0000 ЧТРП СЧ БРАКТР(М15) , ЗАГРУЗИТЬ
// БРАКТР ДЛЯ МБ OBJECT 6410160030111436 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra 00000
static const long long W_0227 = 229263213105950;
//  N_GEN 0633 gens1.lst:613 КОМАНДА 10 22 00000 МОДА (М10) OBJECT
// 4220000064001050 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0228 = 150633106637352;
//  N_GEN 0635 gens1.lst:615 КОМАНДА 00 22 46000 МОДА МК OBJECT 0224600064000310
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0229 = 10222035796168;
//  N_GEN 0637 gens1.lst:617 КОМАНДА 00 022 0000 ЧЕД РЯ3 OBJECT 0122170001001700
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 20000
static const long long W_0230 = 5651103482816;
//  N_GEN 0639 gens1.lst:619 КОМАНДА 15 25 00001 СЛИА 1(М15) OBJECT
// 6650000173760343 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0231 = 240243323166947;
//  N_GEN 0641 gens1.lst:621 КОМАНДА 00 010 0000 СЧ РЯ3 OBJECT 0110170040001130
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
static const long long W_0232 = 4963916841560;
//  N_GEN 0643 gens1.lst:623 КОМАНДА 06 005 1400 61400 ВЧ П27 OBJECT
// 3005140032700353 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0233 = 105909605597419;
//  N_GEN 0645 gens1.lst:625 КОМАНДА 10 000 0000 ЗП ОЗУ(М10) OBJECT
// 4000113202200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0234 = 140747588829184;
//  N_GEN 0647 gens1.lst:628 КОМАНДА 17 24 77762 УИА -14(М17) OBJECT
// 7647776202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0235 = 275427428466688;
//  N_GEN 0648 gens1.lst:630 КОМАНДА 10 22 00000 ППТ МОДА (М10) OBJECT
// 4220000074101047 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШЗНМБО=001050 -literal 00001 +extra 00000
static const long long W_0236 = 150633108767271;
//  N_GEN 0650 gens1.lst:632 КОМАНДА 06 27 00357 60357 ПЕ ПП1 OBJECT
// 3270035740101132 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0237 = 118201518162522;
//  N_GEN 0652 gens1.lst:634 КОМАНДА 00 013 0155 СЛЦ Е6 OBJECT 0013015540001132
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0238 = 757751349850;
//  N_GEN 0654 gens1.lst:636 КОМАНДА 06 22 00354 60354 ПП1 МОДА ППТ OBJECT
// 3220035477700000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0239 = 115452697083904;
//  N_GEN 0656 gens1.lst:638 КОМАНДА 00 010 0000 СЧ ТЗФСТР+Н OBJECT
// 0010303000150113 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0240 = 575928324171;
//  N_GEN 0658 gens1.lst:640 КОМАНДА 00 000 0000 ЗП ТЗФСТР+Н OBJECT
// 0000303030101373 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0241 = 26178781947;
//  N_GEN 0660 gens1.lst:642 КОМАНДА 10 000 0000 ЗП ТМД(М10) OBJECT
// 4000113140131132 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТМД=001131 +extra 00000
static const long long W_0242 = 140747579896410;
//  N_GEN 0662 gens1.lst:644 КОМАНДА 10 000 0000 ЗП ТОБ(М10) OBJECT
// 4000113301101700 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТОБ=001133 +extra
// 00000
static const long long W_0243 = 140747605312448;
//  N_GEN 0664 gens1.lst:646 КОМАНДА 10 013 0000 СЛЦ ТМД(М10) OBJECT
// 4013113101001700 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТМД=001131 +extra
// 30000
static const long long W_0244 = 141503485969344;
//  N_GEN 0666 gens1.lst:648 КОМАНДА 10 010 0000 СЧ ПРЕДЕЛ(М10) , ЗАГРУЗИТЬ
// ПРЕДЕЛ OBJECT 4010204030111411 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0245 = 141304967238409;
//  N_GEN 0668 gens1.lst:650 КОМАНДА 00 006 0000 ВЧОБ РЯ3 OBJECT
// 0106170032600372 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra
// 60000
static const long long W_0246 = 4826476511482;
//  N_GEN 0670 gens1.lst:652 КОМАНДА 00 010 0000 СЧ ВСЕЕД OBJECT
// 0110164030121411 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra
// 00000
static const long long W_0247 = 4963377914633;
//  N_GEN 0672 gens1.lst:654 КОМАНДА 10 011 0000 И ПРЕДЕЛ(М10) , ПРИМЕНИТЬ К
// ПРЕДЕЛ OBJECT 4011204001151700 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 10000
static const long long W_0248 = 141373680702400;
//  N_GEN 0674 gens1.lst:656 КОМАНДА 10 000 0000 ЗП ПРЕДЕЛ(М10) , СОХРАНИТЬ
// OBJECT 4000204002200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0249 = 140755205685248;
//  N_GEN 0675 gens1.lst:658 КОМАНДА 00 010 0000 ТРАК СЧ NМБ OBJECT
// 0110174700360026 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra
// 00000
static const long long W_0250 = 4964562886678;
//  N_GEN 0677 gens1.lst:660 КОМАНДА 00 021 0000 РЗБ НАПРМГ+1024 , РАЗОБРАТЬ ПО
// МАСКЕ НАПРАВЛЕНИЯ OBJECT 0021223401151671 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +literal 02000
// +extra 10000
static const long long W_0251 = 1188028535737;
//  N_GEN 0679 gens1.lst:662 КОМАНДА 00 000 0000 ТРАК1 ЗП НОММБ2+Н OBJECT
// 0000343526446000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НОММБ2=001435 +literal 02000 +extra 00000
static const long long W_0252 = 30557228032;
//  N_GEN 0681 gens1.lst:666 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ+Н OBJECT
// 0010404000110125 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000 +extra 00000
static const long long W_0253 = 584652460117;
//  N_GEN 0683 gens1.lst:668 КОМАНДА 06 26 00402 60402 ПО П35Л OBJECT
// 3260040230101455 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0254 = 117652079018797;
//  N_GEN 0685 gens1.lst:670 КОМАНДА 00 22 0000 МОДА КАЧ OBJECT 0221600000000607
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L:
// +БОЭК1/КАЧ=016000 +extra 00000
static const long long W_0255 = 10015863734663;
//  N_GEN 0687 gens1.lst:672 КОМАНДА 00 010 0000 СЧ УХСАLС+2 OBJECT
// 0110152302216000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/УХСАLС=071521
// +literal 00002 +extra 00000
static const long long W_0256 = 4962080332800;
//  N_GEN 0689 gens1.lst:674 КОМАНДА 00 000 0000 ЗП НАРМД+3 OBJECT
// 0000070302200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +СОСТАВ/НАРМД=000700 +literal 00003 +extra 00000
static const long long W_0257 = 7567114240;
//  N_GEN 0690 gens1.lst:676 КОМАНДА 01 24 12000 П35Л УИА ’12000’(М1) , АДРЕС
// ИСТОЧНИКА (КАЧКА, КИТ...) OBJECT 0641200012472000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0258 = 28673204450304;
//  N_GEN 0692 gens1.lst:678 КОМАНДА 04 24 77776 УИА -2(М4) OBJECT
// 2247777667170232 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ПЕРЕПС=070232 +extra 00000
static const long long W_0259 = 81913597194394;
//  N_GEN 0694 gens1.lst:680 КОМАНДА 01 24 0000 УИА КТУПР-КУСЧТЗ(М1) , КУС ДЛЯ
// ЧТЕНИЯ ТУПР OBJECT 0640002322400000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КТУПР=070421 -ГЕНС/КУСЧТЗ=070376
// +extra 00000
static const long long W_0260 = 28587625938944;
//  N_GEN 0696 gens1.lst:683 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0261 = 9895614935287;
//  N_GEN 0697 gens1.lst:684 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) , КУС ДЛЯ
// ЧТЕНИЯ ДМЛМБ,ХЛАМ OBJECT 0640000567171222 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376
// +extra 00000
static const long long W_0262 = 28587400688274;
//  N_GEN 0699 gens1.lst:686 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) , СНОВА
// OBJECT 0640000522477777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376 +extra 00000
static const long long W_0263 = 28587391090687;
//  N_GEN 0701 gens1.lst:689 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0264 = 9895614935287;
//  N_GEN 0702 gens1.lst:690 КОМАНДА 05 24 46000 УИА МК(М5) OBJECT
// 2644600042402000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0265 = 99282473059328;
//  N_GEN 0704 gens1.lst:692 КОМАНДА 00 010 0000 СЧ КОДТР OBJECT
// 0110145532600421 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КОДТР=071455 +extra
// 00000
static const long long W_0266 = 4961449214225;
//  N_GEN 0706 gens1.lst:694 КОМАНДА 00 012 0161 НТЖ Е2 OBJECT 0012016132600421
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0267 = 689097605393;
//  N_GEN 0708 gens1.lst:696 КОМАНДА 06 012 1442 61442 НТЖ П6Е48 OBJECT
// 3012144232600417 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0268 = 106253773373711;
//  N_GEN 0710 gens1.lst:698 КОМАНДА 00 010 0000 СЧ МВВ OBJECT 0110174224000346
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/МВВ=071742 +extra 00000
static const long long W_0269 = 4964484120806;
//  N_GEN 0712 gens1.lst:700 КОМАНДА 06 30 00424 60424 ПБ ПОЧП OBJECT
// 3300042402200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0270 = 118751886901248;
//  N_GEN 0713 gens1.lst:702 КОМАНДА 06 010 1377 61377 С3РАЗ СЧ П17 OBJECT
// 3010137724150347 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +КИТ/ММГРП=000347 +extra 50000
static const long long W_0271 = 106115745501415;
//  N_GEN 0715 gens1.lst:704 КОМАНДА 05 000 0000 ЗП ММГРП(М5) OBJECT
// 2400034702200000 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +КИТ/ММГРП=000347 +extra 00000
static const long long W_0272 = 87964806348800;
//  N_GEN 0716 gens1.lst:706 КОМАНДА 10 010 0000 БЕЗРАЗ СЧ МГРП(М10) OBJECT
// 4010145500360130 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0273 = 141300884168792;
//  N_GEN 0718 gens1.lst:708 КОМАНДА 00 036 0050 СДА 64-24 OBJECT
// 0036005024150347 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +КИТ/ММГРП=000347 +extra 50000
static const long long W_0274 = 2062260687079;
//  N_GEN 0720 gens1.lst:710 КОМАНДА 00 015 0151 ИЛИ Е10 OBJECT 0015015140001455
// [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0275 = 895123194669;
//  N_GEN 0723 gens1.lst:713 КОМАНДА 00 010 0000 ПОЧП СЧ РАСПП OBJECT
// 0110175100110161 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0276 = 4964596355185;
//  N_GEN 0725 gens1.lst:715 КОМАНДА 06 26 00427 60427 ПО НЕРПГ OBJECT
// 3260042700100147 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0277 = 117652425048167;
//  N_GEN 0727 gens1.lst:717 КОМАНДА 10 015 0000 ИЛИ МГРП(М10) OBJECT
// 4015145540001455 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0278 = 141644489818925;
//  N_GEN 0729 gens1.lst:719 КОМАНДА 10 010 0000 НЕРПГ СЧ МГРП(М10) OBJECT
// 4010145500110147 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0279 = 141300884082791;
//  N_GEN 0731 gens1.lst:721 КОМАНДА 06 26 00434 60434 ПО ПОЧП1 OBJECT
// 3260043440104044 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ОБВНП3=004034
// +literal 00030 +extra 00000
static const long long W_0280 = 117652517324836;
//  N_GEN 0733 gens1.lst:723 КОМАНДА 00 036 0160 СДА 64+48 OBJECT
// 0036016040104045 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ОБВНП3=004034
// +literal 00030 +extra 00000
static const long long W_0281 = 2063471773733;
//  N_GEN 0735 gens1.lst:725 КОМАНДА 10-00000020 ЗП ОБВНП3+24-16(М10) , OBJECT
// 4000404400310100 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034
// +literal 00030 +extra 00000
static const long long W_0282 = 140772452175936;
//  N_GEN 0737 gens1.lst:727 КОМАНДА 10-00000017 ЗП ОБВНП3+24-15(М10) , OBJECT
// 4000404502200000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034
// +literal 00030 +extra 00000
static const long long W_0283 = 140772469440512;
//  N_GEN 0739 gens1.lst:732 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000066476001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0284 = 549770132481;
//  N_GEN 0741 gens1.lst:734 КОМАНДА 00 22 56000 ОЧИПЗ МОДА ’56000’ OBJECT
// 0225600064001777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0285 = 10290755273727;
//  N_GEN 0743 gens1.lst:736 КОМАНДА 15 37 60435 ЦИКЛ ОЧИПЗ(М15) , OBJECT
// 6776043562477741 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0286 = 246157960445921;
//  N_GEN 0745 gens1.lst:738 КОМАНДА 13 24 77777 В4 УИА -1(М13) OBJECT
// 5647777702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0287 = 205058902392832;
//  N_GEN 0746 gens1.lst:740 КОМАНДА 04 24 00000 В5 УИА 0(М4) OBJECT
// 2240000006400001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0288 = 81363862159361;
//  N_GEN 0749 gens1.lst:744 КОМАНДА 15 31 0000 ПВ ОБМИМБ(М15) , ОБМЕН С
// ИНФОРМАЦИОННЫМ МБ (ПЕРЕЗА П OBJECT 0220000067171222 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222
// +extra 00000
static const long long W_0289 = 9895619130002;
//  N_GEN 0751 gens1.lst:746 КОМАНДА 00 010 0000 СЧ КУСИМБ+1 OBJECT
// 0110123000120141 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСИМБ=071227
// +literal 00001 +extra 00000
static const long long W_0290 = 4958942437473;
//  N_GEN 0753 gens1.lst:748 КОМАНДА 00 000 0000 ЗП КУСИМБ+1 OBJECT
// 0100123057760440 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КУСИМБ=071227
// +literal 00001 +extra 00000
static const long long W_0291 = 4409199157536;
//  N_GEN 0755 gens1.lst:750 КОМАНДА 00 013 0160 СЛЦ Е3 OBJECT 0013016001001230
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСИМБ=071227 +literal 00001
// +extra 00000
static const long long W_0292 = 757793555096;
//  N_GEN 0757 gens1.lst:752 КОМАНДА 14 37 60437 ЦИКЛ В4(М14) OBJECT
// 6376043700100003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0293 = 228565794717699;
//  N_GEN 0760 gens1.lst:755 КОМАНДА 00 011 0000 И Е32П25+1 OBJECT
// 0111147701121477 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476
// +literal 00001 +extra 10000
static const long long W_0294 = 5030463972159;
//  N_GEN 0762 gens1.lst:757 КОМАНДА 00 000 0000 ЗП ПРРО OBJECT 0100147432600653
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ПРРО=071474 +extra 00000
static const long long W_0295 = 4411945058731;
//  N_GEN 0788 gens1.lst:783 КОМАНДА 01 24 00003 УИА 3(М1) OBJECT
// 0640000347170366 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
static const long long W_0296 = 28587362939126;
//  N_GEN 0790 gens1.lst:785 КОМАНДА 11 24 44000 УИА КШ(М11) OBJECT
// 4644400044100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0297 = 169634037792768;
//  N_GEN 0792 gens1.lst:787 КОМАНДА 11 015 0400 ИЛИ ’400’(М11) , ДОБАВИТЬ СЛОВО
// ПО АДРЕСУ КШ+400 OBJECT 4415040032700646 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0298 = 159227329610150;
//  N_GEN 0795 gens1.lst:790 КОМАНДА 01 24 00000 ПРОК УИА (М1) OBJECT
// 0640000022477777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0299 = 28587307204607;
//  N_GEN 0797 gens1.lst:793 КОМАНДА 11 31 0000 ПВ ЧТМДВ(М11) , ЧТЕНИЕ ЗОН С
// ШИФРАМИ (1-Й РАЗ) OBJECT 0220000047170366 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
static const long long W_0300 = 9895614935286;
//  N_GEN 0798 gens1.lst:796 КОМАНДА 03 24 40010 ФИПЗЗ УИА БКТ+8(М3) OBJECT
// 1644001046400000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0301 = 64046696628224;
//  N_GEN 0800 gens1.lst:798 КОМАНДА 04 24 77602 УИА -126(М4) OBJECT
// 2247760202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0302 = 81911502929920;
//  N_GEN 0801 gens1.lst:800 КОМАНДА 00 22 44000 ФИПЗ МОДА КШ OBJECT
// 0224400046200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0303 = 10204852322304;
//  N_GEN 0803 gens1.lst:802 КОМАНДА 04 010 0177 СЧ 127(М4) OBJECT
// 2010017732600600 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0304 = 70920637710720;
//  N_GEN 0805 gens1.lst:804 КОМАНДА 03 010 0006 СЧ 6(М3) OBJECT
// 1410000600110124 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0305 = 53326414647380;
//  N_GEN 0807 gens1.lst:806 КОМАНДА 06 26 00600 60600 ПО СЛЕД OBJECT
// 3260060014100007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0306 = 117654189801479;
//  N_GEN 0809 gens1.lst:808 КОМАНДА 00 036 0155 СДА 64+45 OBJECT
// 0036015501121756 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra
// 20000
static const long long W_0307 = 2063413322734;
//  N_GEN 0811 gens1.lst:810 КОМАНДА 06 011 1375 61375 И П7 OBJECT
// 3011137532700600 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0308 = 106184433172864;
//  N_GEN 0813 gens1.lst:812 КОМАНДА 03 010 0007 СЧ 7(М3) OBJECT
// 1410000700360121 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0309 = 53326431510609;
//  N_GEN 0815 gens1.lst:814 КОМАНДА 06 011 1405 61405 И П77 OBJECT
// 3011140500400015 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0310 = 106184560476173;
//  N_GEN 0817 gens1.lst:816 КОМАНДА 00 042 0015 МОР СЧИ М15 OBJECT
// 0042001500052162 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/МИНЗ=000162 +literal 02000 +extra 50000
static const long long W_0311 = 2336680334450;
//  N_GEN 0819 gens1.lst:818 КОМАНДА 06 27 00473 60473 ПЕ МУР OBJECT
// 3270047300055273 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/МАКЗ=003273 +literal 02000 +extra 50000
static const long long W_0312 = 118202784832187;
//  N_GEN 0821 gens1.lst:820 КОМАНДА 06 26 00473 60473 ПО МУР OBJECT
// 3260047300102445 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШГП=000445 +literal 02000 +extra 00000
static const long long W_0313 = 117653029029157;
//  N_GEN 0823 gens1.lst:822 КОМАНДА 15 011 0102 И Е48-1(М15) , ПРОВЕРИТЬ БИТ
// ДЛЯ ДАННОЙ ЗАДАЧИ OBJECT 6411010232600477 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0314 = 229318008176959;
//  N_GEN 0825 gens1.lst:824 КОМАНДА 00 010 0000 МУР СЧ ШГП+1024 OBJECT
// 0010244500125416 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШГП=000445
// +literal 02000 +extra 00000
static const long long W_0315 = 571851451150;
//  N_GEN 0827 gens1.lst:826 КОМАНДА 00 012 0162 НТЖ Е1 OBJECT 0012016232600601
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0316 = 689114382721;
//  N_GEN 0829 gens1.lst:828 КОМАНДА 00 023 0000 НЕД 0 OBJECT 0023000000400015
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0317 = 1305670189069;
//  N_GEN 0831 gens1.lst:830 КОМАНДА 06 30 00467 60467 ПБ МОР OBJECT
// 3300046702200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0318 = 118752474103808;
//  N_GEN 0832 gens1.lst:832 КОМАНДА 15+01002000 ФИП1 СЧ ТУСП-1+Н(М15),
// ЗАГРУЗИТЬ ТУС ЗАДАЧИ (АДРЕС ИПЗ) OBJECT 6410422230111415 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 -literal 00001
// +extra 00000
static const long long W_0319 = 229284989932301;
//  N_GEN 0834 gens1.lst:834 КОМАНДА 00 040 0017 УИ М17 OBJECT 0040001732700527
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0320 = 2199281959255;
//  N_GEN 0836 gens1.lst:836 КОМАНДА 15 010 0102 СЧ Е48-1(М15) , ПРОВЕРИТЬ БИТ В
// ШКАЛЕ ЗАНЯТОСТИ OBJECT 6410010200115416 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024
// +extra 10000
static const long long W_0321 = 229249281727246;
//  N_GEN 0838 gens1.lst:838 КОМАНДА 06 26 00600 60600 ПО СЛЕД OBJECT
// 3260060001101751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0322 = 117654186918889;
//  N_GEN 0840 gens1.lst:840 КОМАНДА 00 015 0000 ИЛИ ТЗФСТР+Н OBJECT
// 0015303001151543 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030
// +literal 02000 +extra 50000
static const long long W_0323 = 919525970787;
//  N_GEN 0842 gens1.lst:842 КОМАНДА 06 012 1436 61436 НТЖ Е48П17 OBJECT
// 3012143632600600 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0324 = 106253706264960;
//  N_GEN 0844 gens1.lst:844 КОМАНДА 06 023 1415 61415 НЕД П77777 OBJECT
// 3023141500400002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0325 = 106871889461250;
//  N_GEN 0846 gens1.lst:846 КОМАНДА 00 036 0066 СДА 64-10 OBJECT
// 0036006600400007 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0326 = 2062490402823;
//  N_GEN 0848 gens1.lst:848 КОМАНДА 00 010 0000 СЧ ТЗФСТР+Н OBJECT
// 0010303010150103 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0327 = 575930421315;
//  N_GEN 0850 gens1.lst:850 КОМАНДА 00 000 0000 ЗП ТЗФСТР+Н OBJECT
// 0000303001101751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030
// +literal 02000 +extra 00000
static const long long W_0328 = 26172752873;
//  N_GEN 0852 gens1.lst:852 КОМАНДА 02 015 0103 ИЛИ Е48(М2) OBJECT
// 1015010301001751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0329 = 36078849623017;
//  N_GEN 0854 gens1.lst:854 КОМАНДА 01 24 76001 УИА -1023(М1) OBJECT
// 0647600100100000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0330 = 29119895076864;
//  N_GEN 0856 gens1.lst:856 КОМАНДА 07 22 00000 РО МОДА (М7) OBJECT
// 3620000004001777 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0331 = 133040908010495;
//  N_GEN 0858 gens1.lst:858 КОМАНДА 01 37 60513 ЦИКЛ РО(М1) OBJECT
// 0776051312477765 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0332 = 35052489179125;
//  N_GEN 0860 gens1.lst:862 КОМАНДА 01 24 00000 УИА (М1) OBJECT
// 0640000076477776 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0333 = 28587318738942;
//  N_GEN 0862 gens1.lst:864 КОМАНДА 15 010 0102 ОПРИ СЧ Е48-1(М15) , ЗАГРУЗИТЬ
// БИТ ЗАДАЧИ OBJECT 6410010274112227 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/Е48П37=000225 +literal 00002
// +extra 10000
static const long long W_0334 = 229249297454231;
//  N_GEN 0864 gens1.lst:866 КОМАНДА 06 27 00521 60521 ПЕ ОПРИ1 OBJECT
// 3270052106500014 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0335 = 118203155644428;
//  N_GEN 0866 gens1.lst:868 КОМАНДА 17 37 60516 ЦИКЛ ОПРИ(М17) OBJECT
// 7776051602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0336 = 281343141937152;
//  N_GEN 0867 gens1.lst:870 КОМАНДА 01 22 00000 ОПРИ1 МОДА (М1) OBJECT
// 0620000010104236 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ТУСП=002223
// +literal 00013 +extra 00000
static const long long W_0337 = 27487792826526;
//  N_GEN 0869 gens1.lst:872 КОМАНДА 06 011 1415 61415 И П77777 OBJECT
// 3011141532700477 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0338 = 106184701608255;
//  N_GEN 0871 gens1.lst:874 КОМАНДА 00 042 0007 СЧИ М7 OBJECT 0042000706200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0339 = 2336581287936;
//  N_GEN 0873 gens1.lst:876 КОМАНДА 02+01502000 ИЛИ ТУСП+11+Н(М2), ДОБАВИТЬ К
// ТУС OBJECT 1015423606200000 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 +literal 00013
// +extra 50000
static const long long W_0340 = 36114737463296;
//  N_GEN 0875 gens1.lst:878 КОМАНДА 02+00002000 ЗП ТУСП+11+Н(М2), СОХРАНИТЬ
// УКАЗАТЕЛЬ OBJECT 1000423636500121 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 +literal 00013
// +extra 00000
static const long long W_0341 = 35221390655569;
//  N_GEN 0877 gens1.lst:880 КОМАНДА 02 37 60521 ЦИКЛ ОПРИ1(М2) OBJECT
// 1376052133000477 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0342 = 52644780179775;
//  N_GEN 0879 gens1.lst:882 КОМАНДА 00 042 0015 ФИП2 СЧИ М15 OBJECT
// 0042001537160627 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0343 = 2336688497047;
//  N_GEN 0881 gens1.lst:884 КОМАНДА 01 010 0000 СЧ ИН(М1) OBJECT
// 0410004030111430 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ПЛАН2/ИН=000040 +extra 00000
static const long long W_0344 = 18142485058328;
//  N_GEN 0883 gens1.lst:886 КОМАНДА 00 000 0000 ЗП РЯ1 OBJECT 0100164514100005
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 00000
static const long long W_0345 = 4413702832133;
//  N_GEN 0885 gens1.lst:888 КОМАНДА 06 011 1412 61412 И П1777 OBJECT
// 3011141201151645 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ1=071645 +extra
// 50000
static const long long W_0346 = 106184644547493;
//  N_GEN 0887 gens1.lst:890 КОМАНДА 00 000 0000 ЗП РЯ1 OBJECT 0100164514100000
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 00000
static const long long W_0347 = 4413702832128;
//  N_GEN 0889 gens1.lst:892 КОМАНДА 00 036 0150 СДА 64+40 OBJECT
// 0036015000360030 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0348 = 2063329255448;
//  N_GEN 0891 gens1.lst:894 КОМАНДА 00 015 0000 ИЛИ РЯ1 OBJECT 0115164504000040
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 50000
static const long long W_0349 = 5307053899808;
//  N_GEN 0893 gens1.lst:896 КОМАНДА 00 042 0001 СЧИ М1 OBJECT 0042000130111377
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0350 = 2336485315327;
//  N_GEN 0895 gens1.lst:898 КОМАНДА 00 040 0007 УИ М7 OBJECT 0040000734450001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0351 = 2199148187649;
//  N_GEN 0897 gens1.lst:900 КОМАНДА 01 010 0000 СЧ ВРОС(М1) OBJECT
// 0410010004150101 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ПЛАН2/ВРОС=000100 +extra 00000
static const long long W_0352 = 18143016702017;
//  N_GEN 0899 gens1.lst:902 КОМАНДА 06 26 00544 60544 ПО ФИП3 OBJECT
// 3260054404100101 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ПЛАН2/ВРЕР=000101 +extra 00000
static const long long W_0353 = 117653717942337;
//  N_GEN 0901 gens1.lst:904 КОМАНДА 17 000 0047 ЗП 39(М17) OBJECT
// 7400004704100100 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ПЛАН2/ВРОС=000100 +extra 00000
static const long long W_0354 = 263883446059072;
//  N_GEN 0903 gens1.lst:906 КОМАНДА 00 036 0127 СДА 64+23 OBJECT
// 0036012733000547 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0355 = 2063050998119;
//  N_GEN 0905 gens1.lst:908 КОМАНДА 03 010 0000 ФИП3 СЧ (М3) OBJECT
// 1410000000360073 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0356 = 53326314070075;
//  N_GEN 0907 gens1.lst:910 КОМАНДА 06 011 1425 61425 И Е25П1 OBJECT
// 3011142501121640 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra
// 20000
static const long long W_0357 = 106184829084576;
//  N_GEN 0909 gens1.lst:912 КОМАНДА 00 013 0162 СЛЦ Е1 OBJECT 0013016202200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0358 = 757827436544;
//  N_GEN 0910 gens1.lst:914 КОМАНДА 00 036 0051 ФИП4 СДА 64-23 OBJECT
// 0036005174000041 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0359 = 2062287896609;
//  N_GEN 0912 gens1.lst:916 КОМАНДА 03 010 0000 СЧ (М3) OBJECT 1410000000360033
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0360 = 53326314070043;
//  N_GEN 0914 gens1.lst:918 КОМАНДА 17 015 0043 ИЛИ 35(М17) OBJECT
// 7415004374000043 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0361 = 264776746795043;
//  N_GEN 0916 gens1.lst:920 КОМАНДА 03 010 0000 СЧ (М3) OBJECT 1410000000360113
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0362 = 53326314070091;
//  N_GEN 0918 gens1.lst:922 КОМАНДА 00 036 0031 СДА 64-39 OBJECT
// 0036003174150066 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ЯЧВР=000066 +extra 50000
static const long long W_0363 = 2062019514422;
//  N_GEN 0920 gens1.lst:926 КОМАНДА 17 000 0000 ЗП ЯЧВР(М17) OBJECT
// 7400006614100005 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0364 = 263883699814405;
//  N_GEN 0922 gens1.lst:928 КОМАНДА 00 036 0120 СДА 64+16 OBJECT
// 0036012030111410 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0365 = 2062932808456;
//  N_GEN 0924 gens1.lst:930 КОМАНДА 06 017 1367 61367 УМН ЧИСЛСТ OBJECT
// 3017136700310100 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0366 = 106596642426944;
//  N_GEN 0926 gens1.lst:932 КОМАНДА 00 006 0142 ВЧОБ Е17 OBJECT
// 0006014230151436 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0367 = 413967373086;
//  N_GEN 0928 gens1.lst:934 КОМАНДА 17 000 0040 ЗП 32(М17) OBJECT
// 7400004030101436 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0368 = 263883333862174;
//  N_GEN 0930 gens1.lst:936 КОМАНДА 17 000 0026 ЗП 22(М17) OBJECT
// 7400002630101457 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0369 = 263883166090031;
//  N_GEN 0932 gens1.lst:938 КОМАНДА 17 000 0000 ЗП КВНЗАД(М17), СОХРАНИТЬ В
// КВНЗАД OBJECT 7400011700100124 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0370 = 263884116099156;
//  N_GEN 0934 gens1.lst:940 КОМАНДА 17 000 0000 ЗП АВОС(М17) OBJECT
// 7400010462400101 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0371 = 263883944755265;
//  N_GEN 0936 gens1.lst:942 КОМАНДА 00 042 0014 СЧИ М14 OBJECT 0042001400360061
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0372 = 2336663658545;
//  N_GEN 0938 gens1.lst:944 КОМАНДА 17 000 0027 ЗП 23(М17) OBJECT
// 7400002700360046 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0373 = 263883176665126;
//  N_GEN 0940 gens1.lst:946 КОМАНДА 17 000 0044 ЗП 36(М17) OBJECT
// 7400004462403573 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/АВРАСП=003573 +extra 00000
static const long long W_0374 = 263883407886203;
//  N_GEN 0942 gens1.lst:948 КОМАНДА 00 042 0014 СЧИ М14 OBJECT 0042001474000003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0375 = 2336679264259;
//  N_GEN 0944 gens1.lst:950 КОМАНДА 00 010 0000 СЧ ИВ25+1024 OBJECT
// 0010526700120140 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ИВ25=003267 +literal 02000 +extra 00000
static const long long W_0376 = 595775758432;
//  N_GEN 0946 gens1.lst:952 КОМАНДА 17 000 0005 ЗП 5(М17) OBJECT
// 7400000564100102 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0377 = 263882888216642;
//  N_GEN 0948 gens1.lst:954 КОМАНДА 00 015 0000 ИЛИ ШГП+1024 OBJECT
// 0015244500002445 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ШГП=000445 +literal 02000 +extra 50000
static const long long W_0378 = 915448792357;
//  N_GEN 0950 gens1.lst:956 КОМАНДА 00+01002000 СЧ ГРУП+3+1024, ЗАГРУЗИТЬ
// ГРУППУ ПРИОРИТЕТОВ OBJECT 0010432264150102 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ГРУП=002317 +literal 00003
// +extra 00000
static const long long W_0379 = 587652452418;
//  N_GEN 0952 gens1.lst:958 КОМАНДА 00+00002000 ЗП ГРУП+3+1024 , ЗАДАЧА 5
// КЛАССА OBJECT 0000432200104333 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ГРУП=002317 +literal 00003
// +extra 00000
static const long long W_0380 = 37882988763;
//  N_GEN 0954 gens1.lst:960 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15) , ДОБАВИТЬ БИТ
// OBJECT 6415010200004333 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ЛЕСТ=002330
// +literal 00003 +extra 00000
static const long long W_0381 = 229592879073499;
//  N_GEN 0956 gens1.lst:962 КОМАНДА 00 22 44000 МОДА КШ OBJECT 0224400046200000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0382 = 10204852322304;
//  N_GEN 0958 gens1.lst:964 КОМАНДА 04 010 0177 СЧ 127(М4) OBJECT
// 2010017774000077 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0383 = 70920646426687;
//  N_GEN 0961 gens1.lst:967 КОМАНДА 03 25 00010 СЛЕД СЛИА 8(М3) OBJECT
// 1650001023760457 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0384 = 64321569677615;
//  N_GEN 0964 gens1.lst:970 КОМАНДА 00 010 0000 СЧ ШГП+1024 OBJECT
// 0010244500115416 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШГП=000445
// +literal 02000 +extra 00000
static const long long W_0385 = 571851447054;
//  N_GEN 0966 gens1.lst:972 КОМАНДА 00 000 0000 ЗП ШКРЗ OBJECT 0100210306400004
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0386 = 4416352157700;
//  N_GEN 0968 gens1.lst:974 КОМАНДА 04 24 00000 УИА (М4) OBJECT
// 2240000056477722 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0387 = 81363872677842;
//  N_GEN 0970 gens1.lst:977 КОМАНДА 11 31 0000 ПВ ЧТМДВ(М11) , ЧТЕНИЕ ЗОН С ФИО
// НА 23-Й ЛИСТ OBJECT 0220000047170366 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
static const long long W_0388 = 9895614935286;
//  N_GEN 0971 gens1.lst:978 КОМАНДА 14 24 77776 УИА -2(М14) OBJECT
// 6247777602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0389 = 222651071660032;
//  N_GEN 0972 gens1.lst:980 КОМАНДА 12 24 0000 ФАМ УИА -МЧПЗ(М12) , М12 :=
// -МЧПЗ (ДЛЯ ЦИКЛА ПО ЗАДАЧАМ ) OBJECT 5247772236460635 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: -ДИСП70/МЧПЗ=000056
// +extra 00000
static const long long W_0390 = 187465968804253;
//  N_GEN 0974 gens1.lst:982 КОМАНДА 03 24 77001 ФАМ1 УИА -511(М3) OBJECT
// 1647700122450001 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0391 = 64312861937665;
//  N_GEN 0976 gens1.lst:984 КОМАНДА 00 22 02000 МОДА 1024 OBJECT
// 0220200052300233 [BLOCKED NO_ADDRESS_DISP70_NPZ] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056
// +extra 00000 ETALON 0220200052302301 (reference differs)
static const long long W_0392 = 9912795627675;
//  N_GEN 0978 gens1.lst:986 КОМАНДА 17 24 00000 УИА (М17) OBJECT
// 7640000077460616 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0393 = 274877923615118;
//  N_GEN 0980 gens1.lst:988 КОМАНДА 17 010 0000 ФАМ2 СЧ ШИФ(М17) OBJECT
// 7410007732600616 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0394 = 264433610457486;
//  N_GEN 0982 gens1.lst:992 КОМАНДА 04 012 0000 НТЖ (М4) OBJECT
// 2012000030111437 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0395 = 71055945274143;
//  N_GEN 0984 gens1.lst:994 КОМАНДА 06 26 00624 60624 ПО ФАМН OBJECT
// 3260062422500002 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0396 = 117654527049730;
//  N_GEN 0986 gens1.lst:996 КОМАНДА 03 37 60612 ЦИКЛ ФАМ2(М3) OBJECT
// 1776061202200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0397 = 70237916037120;
//  N_GEN 0987 gens1.lst:998 КОМАНДА 12 37 60607 ФАМ3 ЦИКЛ ФАМ1(М12) OBJECT
// 5376060763460644 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0398 = 193383180951972;
//  N_GEN 0989 gens1.lst:1000 КОМАНДА 14 25 00001 СЛИА 1(М14) OBJECT
// 6250000101101642 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСД1=071642 +extra
// 00000
static const long long W_0399 = 222651121697698;
//  N_GEN 0991 gens1.lst:1002 КОМАНДА 00 013 0132 СЛЦ Е25 OBJECT
// 0013013201001642 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/КУСД1=071642 +extra
// 00000
static const long long W_0400 = 757424456610;
//  N_GEN 0993 gens1.lst:1005 КОМАНДА 01 31 0000 ПВ ЧТМД(М1) OBJECT
// 0220000007170427 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТМД=070427 +extra 00000
static const long long W_0401 = 9895606546711;
//  N_GEN 0994 gens1.lst:1006 КОМАНДА 00 010 0000 СЧ ЛСТБАЗ OBJECT
// 0110165000400006 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/ЛСТБАЗ=071650
// +extra 00000
static const long long W_0402 = 4963505930246;
//  N_GEN 0996 gens1.lst:1008 КОМАНДА 06 30 00606 60606 ПБ ФАМ OBJECT
// 3300060602200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0403 = 118753799503872;
//  N_GEN 0997 gens1.lst:1010 КОМАНДА 04 110 7777 ФАМН СЧ -1(М4) OBJECT
// 2110777701001645 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ1=071645 +extra
// 00000
static const long long W_0404 = 75385249465253;
//  N_GEN 0999 gens1.lst:1012 КОМАНДА 00 036 0034 СДА 64-36 OBJECT
// 0036003401001646 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ2=071646 +extra
// 00000
static const long long W_0405 = 2062054327206;
//  N_GEN 1001 gens1.lst:1014 КОМАНДА 12 044 0015 УИИ М15(М12) OBJECT
// 5044001566500000 [BLOCKED NO_ADDRESS_DISP70_NPZ] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: NO ADDRESS for ДИСП70/НПЗ ETALON
// 5044001566500057 (reference differs)
static const long long W_0406 = 178395994030080;
//  N_GEN 1016 gens1.lst:1029 КОМАНДА 00 042 0015 АДСЕК СЧИ М15 OBJECT
// 0042001530111377 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0407 = 2336686641919;
//  N_GEN 1018 gens1.lst:1031 КОМАНДА 00 040 0002 УИ М2 OBJECT 0040000200370003
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0408 = 2199056936963;
//  N_GEN 1020 gens1.lst:1033 КОМАНДА 00 042 0015 СЧИ М15 OBJECT
// 0042001500360104 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0409 = 2336680435780;
//  N_GEN 1023 gens1.lst:1036 КОМАНДА 00 006 0161 ВЧОБ Е2 OBJECT
// 0006016100360070 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0410 = 414212808760;
//  N_GEN 1027 gens1.lst:1040 КОМАНДА 00 040 0001 УИ М1 OBJECT 0040000110450001
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0411 = 2199042281473;
//  N_GEN 1029 gens1.lst:1042 КОМАНДА 01 25 46000 СЛИА МК(М1) OBJECT
// 0654600037000000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0412 = 29463483777024;
//  N_GEN 1044 gens1.lst:1059 КОМАНДА 04 010 0000 ФАМ1А СЧ (М4) OBJECT
// 2010000000360050 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0413 = 70918500114472;
//  N_GEN 1046 gens1.lst:1061 КОМАНДА 00 036 0114 СДА 64+12 OBJECT
// 0036011401151646 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/РЯ2=071646 +extra
// 50000
static const long long W_0414 = 2062859686822;
//  N_GEN 1049 gens1.lst:1064 КОМАНДА 06 021 1370 61370 РЗБ МАСКА OBJECT
// 3021137001131454 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ЗАП=071454 +extra
// 30000
static const long long W_0415 = 106734098363180;
//  N_GEN 1051 gens1.lst:1066 КОМАНДА 01 000 0000 ЗП ФИО1(М1) OBJECT
// 0400016001101645 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ПЛАН2/ФИО1=000160 +extra
// 00000
static const long long W_0416 = 17594065388453;
//  N_GEN 1053 gens1.lst:1068 КОМАНДА 06 021 1370 61370 РЗБ МАСКА OBJECT
// 3021137001131454 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ЗАП=071454 +extra
// 30000
static const long long W_0417 = 106734098363180;
//  N_GEN 1055 gens1.lst:1070 КОМАНДА 01 000 0000 ЗП ФИО(М1) OBJECT
// 0400014057460644 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ПЛАН2/ФИО=000140 +extra 00000
static const long long W_0418 = 17593809133988;
//  N_GEN 1057 gens1.lst:1072 КОМАНДА 13 25 00001 СЛИА 1(М13) OBJECT
// 5650000133000616 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0419 = 205058942435726;
//  N_GEN 1064 gens1.lst:1079 КОМАНДА 01 24 0000 КОНЗД УИА КНРЕЗ-КУСЧТЗ(М1) , М1
// := КУС ДЛЯ ЗАПИСИ МАЛОГО OBJECT 0640000222400000 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КНРЕЗ=070400
// -ГЕНС/КУСЧТЗ=070376 +extra 00000
static const long long W_0420 = 28587340726272;
//  N_GEN 1067 gens1.lst:1082 КОМАНДА 15 24 60670 УИА КОНЗ1(М15) , АДРЕС
// ПРОДОЛЖЕНИЯ ПОСЛЕ ЗАПИСИ OBJECT 6646067003071222 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
static const long long W_0421 = 240113234506386;
//  N_GEN 1092 gens1.lst:1107 КОМАНДА 15 24 76001 ИСПКАТ УИА -1023(М15) , М15 :=
// -1023 (ЦИКЛ ПО 1024 СЛОВАМ) OBJECT 6647600100100162 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0422 = 240226127609970;
//  N_GEN 1094 gens1.lst:1109 КОМАНДА 00 000 0000 ЗП ИСКАТ OBJECT
// 0100146600100000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1020 ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra
// 00000
static const long long W_0423 = 4411837415424;
//  N_GEN 1096 gens1.lst:1111 КОМАНДА 11 22 00000 ОЧКШ МОДА (М11) OBJECT
// 4620000064001777 [PROVED lst-code] COMMENT SOURCE gens1.be:1022 ALLOWED
// SYMBOL (none)
static const long long W_0424 = 168225292682239;
//  N_GEN 1099 gens1.lst:1114 КОМАНДА 15 37 60650 ЦИКЛ ОЧКШ(М15) OBJECT
// 6776065033000455 [PROVED lst-code] COMMENT SOURCE gens1.be:1025 ALLOWED
// SYMBOL (none)
static const long long W_0425 = 246160286286125;
//  N_GEN 1108 gens1.lst:1125 КОМАНДА 00 010 0000 ЖДУТР3 СЧ Е32П25+1 OBJECT
// 0110147703300000 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1034 ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +literal
// 00001 +extra 00000
static const long long W_0426 = 4961745076224;
//  N_GEN 1129 gens1.lst:1146 КОМАНДА 00 010 0003 ИСПКВВ СЧ 3 OBJECT
// 0010000301121477 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1055 ALLOWED SYMBOL R: +ГЕНС/Е32П25=071476 +literal
// 00001 +extra 20000
static const long long W_0427 = 549806449471;
//  N_GEN 1131 gens1.lst:1148 КОМАНДА 00 011 0000 И Е32П25+1 OBJECT
// 0111147732600652 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1057 ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +literal
// 00001 +extra 10000
static const long long W_0428 = 5030470681002;
//  N_GEN 1133 gens1.lst:1150 КОМАНДА 00 010 0161 СЧ Е2 OBJECT 0010016101001466
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1059 ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra 00000
static const long long W_0429 = 551651902262;
//  N_GEN 1136 gens1.lst:1153 КОМАНДА 15 24 76001 УИА -1023(М15) , М15 := -1023
// (ЦИКЛ ПО 1024 СЛОВАМ) OBJECT 6647600100100000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0430 = 240226127609856;
//  N_GEN 1138 gens1.lst:1155 КОМАНДА 00 22 46000 ОЧМК МОДА МК OBJECT
// 0224600064001777 [PROVED lst-code] COMMENT SOURCE gens1.be:1064 ALLOWED
// SYMBOL (none)
static const long long W_0431 = 10222035796991;
//  N_GEN 1141 gens1.lst:1158 КОМАНДА 15 37 60657 ЦИКЛ ОЧМК(М15) OBJECT
// 6776065766477761 [PROVED lst-code] COMMENT SOURCE gens1.be:1067 ALLOWED
// SYMBOL (none)
static const long long W_0432 = 246160410968049;
//  N_GEN 1143 gens1.lst:1160 КОМАНДА 15 22 00017 ЗАНТР МОДА 15(М15) OBJECT
// 6620001700103050 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1069 ALLOWED
// SYMBOL R: +ДИСП70/ШЗНМБО=001050 +literal 02000 +extra 00000
static const long long W_0433 = 238594274919976;
//  N_GEN 1146 gens1.lst:1163 КОМАНДА 00 22 46000 МОДА МК OBJECT
// 0224600064000327 [PROVED lst-code] COMMENT SOURCE gens1.be:1072 ALLOWED
// SYMBOL (none)
static const long long W_0434 = 10222035796183;
//  N_GEN 1148 gens1.lst:1165 КОМАНДА 15 37 60661 ЦИКЛ ЗАНТР(М15) , ЦИКЛ ПО 16
// МБ OBJECT 6776066133000664 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0435 = 246160437281204;
//  N_GEN 1174 gens1.lst:1193 КОМАНДА 01 24 0000 УИА КНРЕЗ-КУСЧТЗ(М1) , М1 :=
// КУС ЗАПИСИ МАЛОГО КАТА Л OBJECT 0640000222400000 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КНРЕЗ=070400
// -ГЕНС/КУСЧТЗ=070376 +extra 00000
static const long long W_0436 = 28587340726272;
//  N_GEN 1177 gens1.lst:1196 КОМАНДА 00 010 0000 СЧ РАСПП OBJECT
// 0110175100150144 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1103 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0437 = 4964596371556;
//  N_GEN 1179 gens1.lst:1198 КОМАНДА 00 012 0144 НТЖ Е15 OBJECT
// 0012014401001751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1105 ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0438 = 688872752105;
//  N_GEN 1181 gens1.lst:1201 КОМАНДА 15 31 0000 ПВ ОБМИМБ(М15) , ВЫПОЛНИТЬ
// ОБМЕН С ИНФОРМАЦИОННЫМ М OBJECT 0220000067171222 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
static const long long W_0439 = 9895619130002;
//  N_GEN 1188 gens1.lst:1208 КОМАНДА 00 010 0000 СЧ РАСПП OBJECT
// 0110175100110137 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1114 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0440 = 4964596355167;
//  N_GEN 1190 gens1.lst:1210 КОМАНДА 00 000 0000 ЗП ЗАП20Р OBJECT
// 0100164700100137 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1116 ALLOWED SYMBOL L: +ГЕНС/ЗАП20Р=071647 +extra
// 00000
static const long long W_0441 = 4413733240927;
//  N_GEN 1192 gens1.lst:1212 КОМАНДА 00 015 0000 ИЛИ РАСПП OBJECT
// 0115175101001751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1118 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 50000
static const long long W_0442 = 5308193965033;
//  N_GEN 1198 gens1.lst:1218 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) , КУС ДЛЯ
// ЧТЕНИЯ ДМЛМБ, ХЛАМ OBJECT 0640000522400000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376
// +extra 00000
static const long long W_0443 = 28587391057920;
//  N_GEN 1200 gens1.lst:1221 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0444 = 9895614935287;
//  N_GEN 1201 gens1.lst:1222 КОМАНДА 01 24 0000 УИА КБОЭК1-КУСЧТЗ(М1) , КУС ДЛЯ
// ЧТЕНИЯ БОЭК1 OBJECT 0640002422477777 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КБОЭК1=070422 -ГЕНС/КУСЧТЗ=070376
// +extra 00000
static const long long W_0445 = 28587642748927;
//  N_GEN 1203 gens1.lst:1225 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0446 = 9895614935287;
//  N_GEN 1208 gens1.lst:1230 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ+1024, ЗАГРУЗИТЬ
// СЛОВО ПРЕДЕЛ (ПАРАМЕТРЫ) OBJECT 0010404000110135 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal
// 02000 +extra 00000
static const long long W_0447 = 584652460125;
//  N_GEN 1210 gens1.lst:1232 КОМАНДА 06 26 00705 60705 ПО НБАЙТ OBJECT
// 3260070566415000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1136 ALLOWED
// SYMBOL R: +БОЭК1/БОЭК1=015000 +extra 00000
static const long long W_0448 = 117655358544384;
//  N_GEN 1212 gens1.lst:1234 КОМАНДА 00 010 0000 СЧ ВГ OBJECT 0110171264001442
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1138 ALLOWED SYMBOL L: +ГЕНС/ВГ=071712 +extra 00000
static const long long W_0449 = 4964089856802;
//  N_GEN 1214 gens1.lst:1236 КОМАНДА 00 010 0000 СЧ ВГУ OBJECT 0110171364001450
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1140 ALLOWED SYMBOL L: +ГЕНС/ВГУ=071713 +extra 00000
static const long long W_0450 = 4964106634024;
//  N_GEN 1216 gens1.lst:1238 КОМАНДА 00 010 0000 СЧ OBJECT 0010000064001444
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1142 ALLOWED SYMBOL R:
// +ДИСП70/ЗОНАМЛ=001444 +extra 00000
static const long long W_0451 = 549769446180;
//  N_GEN 1218 gens1.lst:1240 КОМАНДА 15 000 0000 ЗП СОЛ(М15) OBJECT
// 6400144502200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1144 ALLOWED
// SYMBOL L: +ДИСП70/СОЛ=001445 +extra 00000
static const long long W_0452 = 228711924826112;
//  N_GEN 1223 gens1.lst:1246 КОМАНДА 00 010 0000 НБАЙТ СЧ ПРЕДЕЛ+1024,
// ПРОВЕРИТЬ БИТ 31 OBJECT 0010404000110124 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000
// +extra 00000
static const long long W_0453 = 584652460116;
//  N_GEN 1225 gens1.lst:1248 КОМАНДА 06 26 00712 60712 ПО ВЫХ2 OBJECT
// 3260071206400006 [PROVED lst-code] COMMENT SOURCE gens1.be:1151 ALLOWED
// SYMBOL (none)
static const long long W_0454 = 117655429840902;
//  N_GEN 1227 gens1.lst:1252 КОМАНДА 04 24 77777 УИА -1(М4) OBJECT
// 2247777747170367 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1153 ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0455 = 81913609777399;
//  N_GEN 1229 gens1.lst:1254 КОМАНДА 00 010 0000 СЧ ШРНОМБ OBJECT
// 0010345500150124 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1155 ALLOWED
// SYMBOL L: +ДИСП70/ШРНОМБ=003455 +extra 00000
static const long long W_0456 = 580575613012;
//  N_GEN 1231 gens1.lst:1256 КОМАНДА 00 000 0000 ЗП ШРНОМБ OBJECT
// 0000345502200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1157 ALLOWED
// SYMBOL L: +ДИСП70/ШРНОМБ=003455 +extra 00000
static const long long W_0457 = 30820335616;
//  N_GEN 1236 gens1.lst:1262 КОМАНДА 00 010 0000 ВЫХ2 СЧ МДС OBJECT
// 0110174130111440 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1162 ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
static const long long W_0458 = 4964468429600;
//  N_GEN 1238 gens1.lst:1264 КОМАНДА 06 26 00715 60715 ПО ДРЗ OBJECT
// 3260071506400011 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1164 ALLOWED
// SYMBOL R: +ГЕНС/КЕСМЛГ=070407 -ГЕНС/КУСЧТЗ=070376 +extra 00000
static const long long W_0459 = 117655480172553;
//  N_GEN 1240 gens1.lst:1267 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0460 = 9895614935287;
//  N_GEN 1245 gens1.lst:1272 КОМАНДА 00 010 0000 ДРЗ СЧ ГЕНС OBJECT
// 0110000030201452 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1171 ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000 +extra 00000
static const long long W_0461 = 4947808682794;
//  N_GEN 1247 gens1.lst:1274 КОМАНДА 06 021 1453 61453 РЗБ КОСД OBJECT
// 3021145300155452 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1173 ALLOWED
// SYMBOL R: +ДИСП70/КУСНН=003452 +literal 02000 +extra 50000
static const long long W_0462 = 106734953749290;
//  N_GEN 1249 gens1.lst:1276 КОМАНДА 00 000 0000 ЗП КУСНН+Н OBJECT
// 0000545200420006 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1175 ALLOWED
// SYMBOL L: +ДИСП70/КУСНН=003452 +literal 02000 +extra 00000
static const long long W_0463 = 47949422598;
//  N_GEN 1255 gens1.lst:1282 КОМАНДА 00 036 0112 СДА 64+10 OBJECT
// 0036011200400001 [PROVED lst-code] COMMENT SOURCE gens1.be:1181 ALLOWED
// SYMBOL (none)
static const long long W_0464 = 2062825947137;
//  N_GEN 1257 gens1.lst:1284 КОМАНДА 01 010 0103 СЧ Е48(М1) OBJECT
// 0410010301151751 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1183 ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra
// 50000
static const long long W_0465 = 18143066248169;
//  N_GEN 1259 gens1.lst:1286 КОМАНДА 00 000 0000 ЗП РАСПП OBJECT
// 0100175100103030 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1185 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0466 = 4414840538648;
//  N_GEN 1261 gens1.lst:1288 КОМАНДА 00 015 0000 ИЛИ ЛИСТА3 OBJECT
// 0115154304150103 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1187 ALLOWED SYMBOL L: +ГЕНС/ЛИСТА3=071543 +extra
// 50000
static const long long W_0467 = 5305946656835;
//  N_GEN 1263 gens1.lst:1290 КОМАНДА 00 000 0000 ЗП ТЗФСТР+Н OBJECT
// 0000303000104040 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1189 ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0468 = 26172491808;
//  N_GEN 1269 gens1.lst:1296 КОМАНДА 00 011 0114 И Е39 OBJECT 0011011432600733
// [PROVED lst-code] COMMENT SOURCE gens1.be:1195 ALLOWED SYMBOL (none)
static const long long W_0469 = 619757371867;
//  N_GEN 1271 gens1.lst:1298 КОМАНДА 01 24 0000 УИА КТМГУ-КУСЧТЗ(М1), КУС ДЛЯ
// ЧТЕНИЯ ТЕРМАС OBJECT 0640003022400000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/КТМГУ=070426 -ГЕНС/КУСЧТЗ=070376
// +extra 00000
static const long long W_0470 = 28587709825024;
//  N_GEN 1273 gens1.lst:1301 КОМАНДА 11 31 0000 ПВ ЧТГП(М11) OBJECT
// 0220000047170367 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
static const long long W_0471 = 9895614935287;
//  N_GEN 1274 gens1.lst:1302 КОМАНДА 00 010 0000 СЧ РАСПП OBJECT
// 0110175100150123 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1200 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0472 = 4964596371539;
//  N_GEN 1276 gens1.lst:1304 КОМАНДА 00 000 0000 ЗП РАСПП OBJECT
// 0100175100103030 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0473 = 4414840538648;
//  N_GEN 1278 gens1.lst:1306 КОМАНДА 00 015 0123 ИЛИ Е32 OBJECT
// 0015012300003030 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
static const long long W_0474 = 894745708056;
//  N_GEN 1284 gens1.lst:1312 КОМАНДА 01 24 0000 НЕМГУ УИА ТОП(М1) OBJECT
// 0640200012400000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1210 ALLOWED
// SYMBOL L: +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0475 = 28604484943872;
//  N_GEN 1286 gens1.lst:1316 КОМАНДА 04 24 77775 УИА -3(М4) OBJECT
// 2247777567170232 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1212 ALLOWED
// SYMBOL R: +ГЕНС/ПЕРЕПС=070232 +extra 00000
static const long long W_0476 = 81913580417178;
//  N_GEN 1292 gens1.lst:1322 КОМАНДА 00 010 0000 СЧ МДС OBJECT 0110174100360155
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1218 ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
static const long long W_0477 = 4964462223469;
//  N_GEN 1294 gens1.lst:1324 КОМАНДА 00 000 0000 ЗП ЕС5017 OBJECT
// 0100231632600743 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1220 ALLOWED SYMBOL L: +КИТ/ЕС5017=072316 +extra
// 00000
static const long long W_0478 = 4418689499619;
//  N_GEN 1296 gens1.lst:1326 КОМАНДА 00 033 0177 УВВ ’177’ OBJECT
// 0033017700334177 [PROVED lst-code] COMMENT SOURCE gens1.be:1222 ALLOWED
// SYMBOL (none)
static const long long W_0479 = 1857556691071;
//  N_GEN 1298 gens1.lst:1328 КОМАНДА 00 012 0000 НТЖ OBJECT 0012000032600743
// [PROVED lst-code] COMMENT SOURCE gens1.be:1224 ALLOWED SYMBOL (none)
static const long long W_0480 = 687201780195;
//  N_GEN 1300 gens1.lst:1330 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ OBJECT
// 0010204000150136 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1226 ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0481 = 567472607326;
//  N_GEN 1302 gens1.lst:1332 КОМАНДА 00 000 0000 ЗП ПРЕДЕЛ OBJECT
// 0000204002200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1228 ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0482 = 17717329920;
//  N_GEN 1307 gens1.lst:1338 КОМАНДА 00 010 0000 НЕТЕСЛ СЧ ПРЕДЕЛ OBJECT
// 0010204000110113 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1233 ALLOWED
// SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0483 = 567472590923;
//  N_GEN 1309 gens1.lst:1340 КОМАНДА 06 26 00745 60745 ПО Г48 OBJECT
// 3260074502200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1235 ALLOWED
// SYMBOL (none)
static const long long W_0484 = 117655881711616;
//  N_GEN 1310 gens1.lst:1342 КОМАНДА 00 002 0107 Г48 РЕГ ’107’ OBJECT
// 0002010776477761 [PROVED lst-code] COMMENT SOURCE gens1.be:1236 ALLOWED
// SYMBOL (none)
static const long long W_0485 = 138646552561;
//  N_GEN 1312 gens1.lst:1344 КОМАНДА 00 010 0000 СЧ РАСПП OBJECT
// 0110175130001445 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1238 ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra
// 00000
static const long long W_0486 = 4964602610469;
//  N_GEN 1318 gens1.lst:1350 КОМАНДА 13 24 00000 Г4 УИА 0(М13) OBJECT
// 5640000012477770 [PROVED lst-code] COMMENT SOURCE gens1.be:1244 ALLOWED
// SYMBOL (none)
static const long long W_0487 = 204509165551608;
//  N_GEN 1320 gens1.lst:1352 КОМАНДА 06 010 1445 61445 Г5 СЧ РГЕНС1 OBJECT
// 3010144554110103 [PROVED lst-code] COMMENT SOURCE gens1.be:1246 ALLOWED
// SYMBOL (none)
static const long long W_0488 = 106116389310531;
//  N_GEN 1322 gens1.lst:1354 КОМАНДА 06 27 00762 60762 ПЕ Г7 OBJECT
// 3270076276500017 [PROVED lst-code] COMMENT SOURCE gens1.be:1248 ALLOWED
// SYMBOL (none)
static const long long W_0489 = 118205871456271;
//  N_GEN 1324 gens1.lst:1356 КОМАНДА 00 042 0017 СЧИ М17 OBJECT
// 0042001776577761 [PROVED lst-code] COMMENT SOURCE gens1.be:1250 ALLOWED
// SYMBOL (none)
static const long long W_0490 = 2336730316785;
//  N_GEN 1326 gens1.lst:1358 КОМАНДА 00 036 0025 СДА 64-43 OBJECT
// 0036002530211447 [PROVED lst-code] COMMENT SOURCE gens1.be:1252 ALLOWED
// SYMBOL (none)
static const long long W_0491 = 2061942985511;
//  N_GEN 1328 gens1.lst:1360 КОМАНДА 06 000 1446 61446 ЗП РГЕНС1+1 OBJECT
// 3000144600420013 [PROVED lst-code] COMMENT SOURCE gens1.be:1254 ALLOWED
// SYMBOL (none)
static const long long W_0492 = 105566638841867;
//  N_GEN 1330 gens1.lst:1362 КОМАНДА 00 036 0073 СДА 64-5 OBJECT
// 0036007330151446 [PROVED lst-code] COMMENT SOURCE gens1.be:1256 ALLOWED
// SYMBOL (none)
static const long long W_0493 = 2062580503334;
//  N_GEN 1332 gens1.lst:1364 КОМАНДА 00 040 0000 УИ OBJECT 0040000000020020
// [PROVED lst-code] COMMENT SOURCE gens1.be:1258 ALLOWED SYMBOL (none)
static const long long W_0494 = 2199023263760;
//  N_GEN 1334 gens1.lst:1366 КОМАНДА 00 040 0000 УИ OBJECT 0040000002402000
// [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0495 = 2199023911936;
//  N_GEN 1336 gens1.lst:1368 КОМАНДА 15 24 76001 УИА -1023(М15) , ОЧИСТИТЬ
// СТРАНИЦУ (1024 СЛОВА) OBJECT 6647600100100000 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0496 = 240226127609856;
//  N_GEN 1338 gens1.lst:1370 КОМАНДА 15 000 3777 Г5Б ЗП ’3777’(М15) , ЗАПИСАТЬ
// 0 ПО АДРЕСУ СТРАНИЦЫ OBJECT 6400377767760761 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0497 = 228732776210929;
//  N_GEN 1340 gens1.lst:1372 КОМАНДА 13 044 0001 Г7 УИИ М1(М13) OBJECT
// 5444000156500001 [PROVED lst-code] COMMENT SOURCE gens1.be:1266 ALLOWED
// SYMBOL (none)
static const long long W_0498 = 195987976650753;
//  N_GEN 1342 gens1.lst:1374 КОМАНДА 00 24 02003 УИА ’2003’ OBJECT
// 0240200306577741 [PROVED lst-code] COMMENT SOURCE gens1.be:1268 ALLOWED
// SYMBOL (none)
static const long long W_0499 = 11012348248033;
//  N_GEN 1344 gens1.lst:1376 КОМАНДА 01 35 60750 ПИНО Г5(М1) OBJECT
// 0756075074101050 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1270 ALLOWED
// SYMBOL R: +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0500 = 33955624550952;
//  N_GEN 1346 gens1.lst:1378 КОМАНДА 06 000 1445 61445 ЗП РГЕНС1 OBJECT
// 3000144577760747 [PROVED lst-code] COMMENT SOURCE gens1.be:1272 ALLOWED
// SYMBOL (none)
static const long long W_0501 = 105566638694887;
//  N_GEN 1352 gens1.lst:1386 КОМАНДА 00 000 0001 Г7А ЗП 1 OBJECT
// 0000000132200766 [PROVED lst-code] COMMENT SOURCE gens1.be:1278 ALLOWED
// SYMBOL (none)
static const long long W_0502 = 23658998;
//  N_GEN 1354 gens1.lst:1388 КОМАНДА 02 37 00000 ЦИКЛ (М2) OBJECT
// 1370000032201036 [PROVED lst-code] COMMENT SOURCE gens1.be:1280 ALLOWED
// SYMBOL (none)
static const long long W_0503 = 52226809201182;
//  N_GEN 1356 gens1.lst:1390 КОМАНДА 17 24 00000 УИА 0(М17) OBJECT
// 7640000066477761 [PROVED lst-code] COMMENT SOURCE gens1.be:1282 ALLOWED
// SYMBOL (none)
static const long long W_0504 = 274877921263601;
//  N_GEN 1358 gens1.lst:1392 КОМАНДА 02 24 00037 УИА 31(М2) OBJECT
// 1240003702200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1284 ALLOWED
// SYMBOL (none)
static const long long W_0505 = 46180009050112;
//  N_GEN 1359 gens1.lst:1394 КОМАНДА 15 010 0000 СЛЕЕ СЧ ШЗНМБО-1(М15) ,
// ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ OBJECT 6410104701122050 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050 -literal 00001
// +extra 00000
static const long long W_0506 = 229257418941480;
//  N_GEN 1361 gens1.lst:1396 КОМАНДА 06 26 00774 60774 ПО СЛЕЕ1 OBJECT
// 3260077410440016 [PROVED lst-code] COMMENT SOURCE gens1.be:1287 ALLOWED
// SYMBOL (none)
static const long long W_0507 = 117656269242382;
//  N_GEN 1363 gens1.lst:1398 КОМАНДА 02 25 00040 СЛЕЕ1 СЛИА ’40’(М2) OBJECT
// 1250004067760772 [PROVED lst-code] COMMENT SOURCE gens1.be:1289 ALLOWED
// SYMBOL (none)
static const long long W_0508 = 46729795723770;
//  N_GEN 1365 gens1.lst:1400 КОМАНДА 16 25 00001 СЛИ2 СЛИА 1(М16) OBJECT
// 7250000100420016 [PROVED lst-code] COMMENT SOURCE gens1.be:1291 ALLOWED
// SYMBOL (none)
static const long long W_0509 = 257835493629966;
//  N_GEN 1367 gens1.lst:1402 КОМАНДА 00 022 0000 ЧЕД OBJECT 0022000000120162
// [PROVED lst-code] COMMENT SOURCE gens1.be:1293 ALLOWED SYMBOL (none)
static const long long W_0510 = 1236950622322;
//  N_GEN 1369 gens1.lst:1404 КОМАНДА 06 26 01001 61001 ПО СЛИ1 OBJECT
// 3260100172500037 [PROVED lst-code] COMMENT SOURCE gens1.be:1295 ALLOWED
// SYMBOL (none)
static const long long W_0511 = 117656366252063;
//  N_GEN 1371 gens1.lst:1406 КОМАНДА 06 30 00775 60775 ПБ СЛИ2 OBJECT
// 3300077502200000 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0512 = 118755795992576;
//  N_GEN 1372 gens1.lst:1408 КОМАНДА 16 25 77777 СЛИ1 СЛИА -1(М16) OBJECT
// 7257777700420016 [PROVED lst-code] COMMENT SOURCE gens1.be:1298 ALLOWED
// SYMBOL (none)
static const long long W_0513 = 258385215889422;
//  N_GEN 1374 gens1.lst:1410 КОМАНДА 00 000 0000 ЗП КОНФИЛ+2 OBJECT
// 0100210101002100 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1300 ALLOWED SYMBOL L: +КАЧКА/КОНФИЛ=072077 +literal
// 00002 +extra 00000
static const long long W_0514 = 4416317162560;
//  N_GEN 1380 gens1.lst:1416 КОМАНДА 15 24 77776 УИА -2(М15) OBJECT
// 6647777602200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1306 ALLOWED
// SYMBOL (none)
static const long long W_0515 = 240243257704448;
//  N_GEN 1381 gens1.lst:1418 КОМАНДА 15 010 1033 ДАЙЛИ СЧ Д29М+1(М15) ,
// ЗАГРУЗИТЬ ТАБЛИЦУ МД29М OBJECT 6410103301112050 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0516 = 229257217610792;
//  N_GEN 1383 gens1.lst:1420 КОМАНДА 00 012 0000 НТЖ Е4817Д OBJECT
// 0112205032701010 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1309 ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra
// 20000
static const long long W_0517 = 5103099281928;
//  N_GEN 1385 gens1.lst:1422 КОМАНДА 15 37 61004 ЦИКЛ ДАЙЛИ(М15) , ИНАЧЕ
// ПОВТОРИТЬ OBJECT 6776100403311111 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0518 = 246161823601225;
//  N_GEN 1387 gens1.lst:1424 КОМАНДА 06 30 01004 61004 ПБ ДАЙЛИ OBJECT
// 3300100402200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1313 ALLOWED
// SYMBOL (none)
static const long long W_0519 = 118755913433088;
//  N_GEN 1389 gens1.lst:1427 КОМАНДА 00 023 0000 НЕД ПР7Д OBJECT
// 0023016600400016 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1315 ALLOWED
// SYMBOL L: +ДИСП70/П77777=000166 +extra 30000
static const long long W_0520 = 1307649900558;
//  N_GEN 1391 gens1.lst:1429 КОМАНДА 15 010 1033 СЧ Д29М+1(М15) , ЗАГРУЗИТЬ
// ТАБЛИЦУ OBJECT 6410103370150103 [PROVED lst-code] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0521 = 229257232044099;
//  N_GEN 1393 gens1.lst:1431 КОМАНДА 15 000 1033 ЗП Д29М+1(М15) , СОХРАНИТЬ
// OBJECT 6400103366500003 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL (none)
static const long long W_0522 = 228707475816451;
//  N_GEN 1395 gens1.lst:1433 КОМАНДА 00 042 0015 СЧИ М15 OBJECT
// 0042001500360025 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0523 = 2336680435733;
//  N_GEN 1397 gens1.lst:1435 КОМАНДА 00 000 0000 ЗП ЛПРОЦ OBJECT
// 0000345600420016 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1323 ALLOWED
// SYMBOL L: +ДИСП70/ЛПРОЦ=003456 +extra 00000
static const long long W_0524 = 30836662286;
//  N_GEN 1399 gens1.lst:1437 КОМАНДА 00 036 0032 СДА 64-38 OBJECT
// 0036003200153456 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ЛПРОЦ=003456 +extra 50000
static const long long W_0525 = 2062020564782;
//  N_GEN 1401 gens1.lst:1439 КОМАНДА 00 021 0000 РЗБ ПРИП+1 OBJECT
// 0021203400003456 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1327 ALLOWED
// SYMBOL L: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
static const long long W_0526 = 1185880737582;
//  N_GEN 1408 gens1.lst:1448 КОМАНДА 15 24 77775 Д УИА -3(М15) OBJECT
// 6647777512400003 [PROVED lst-code] COMMENT SOURCE gens1.be:1334 ALLOWED
// SYMBOL (none)
static const long long W_0527 = 240243243089923;
//  N_GEN 1410 gens1.lst:1450 КОМАНДА 00 010 0000 СЧ РАБМД OBJECT
// 0110343000110230 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1336 ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra
// 00000
static const long long W_0528 = 4978269786264;
//  N_GEN 1412 gens1.lst:1452 КОМАНДА 06 27 01022 61022 ПЕ ДАЙЛИС OBJECT
// 3270102266500001 [PROVED lst-code] COMMENT SOURCE gens1.be:1338 ALLOWED
// SYMBOL (none)
static const long long W_0529 = 118206406230017;
//  N_GEN 1414 gens1.lst:1454 КОМАНДА 02 010 0000 ДАЙЛИС СЧ ТЗФСТР(М2) ,
// ЗАГРУЗИТЬ ТАБЛИЦУ ЗАНЯТОСТИ OBJECT 1010103001112050 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0530 = 35743120790568;
//  N_GEN 1416 gens1.lst:1456 КОМАНДА 00 012 0000 НТЖ Е4817Д OBJECT
// 0112205032701025 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1342 ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra
// 20000
static const long long W_0531 = 5103099281941;
//  N_GEN 1418 gens1.lst:1458 КОМАНДА 02 25 77777 СЛИА -1(М2) OBJECT
// 1257777733001022 [PROVED lst-code] COMMENT SOURCE gens1.be:1344 ALLOWED
// SYMBOL (none)
static const long long W_0532 = 47278990295570;
//  N_GEN 1420 gens1.lst:1460 КОМАНДА 06 000 1017 61017 КОН ЗП Д OBJECT
// 3000101700230166 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1346 ALLOWED
// SYMBOL R: +ДИСП70/П77777=000166 +extra 30000
static const long long W_0533 = 105561957937270;
//  N_GEN 1422 gens1.lst:1462 КОМАНДА 00 040 0016 УИ М16 OBJECT 0040001630111401
// [PROVED lst-code] COMMENT SOURCE gens1.be:1348 ALLOWED SYMBOL (none)
static const long long W_0534 = 2199264465665;
//  N_GEN 1424 gens1.lst:1464 КОМАНДА 00 036 0034 СДА 64-36 OBJECT
// 0036003464003124 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1350 ALLOWED
// SYMBOL R: +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0535 = 2062067697236;
//  N_GEN 1426 gens1.lst:1466 КОМАНДА 02 010 0000 СЧ ТЗФСТР(М2) , ОТМЕТИТЬ ЛИСТ
// OBJECT 1010103070150103 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0536 = 35743135223875;
//  N_GEN 1428 gens1.lst:1468 КОМАНДА 02 000 0000 ЗП ТЗФСТР(М2) , OBJECT
// 1000103000420002 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0537 = 35193364815874;
//  N_GEN 1430 gens1.lst:1470 КОМАНДА 00 036 0027 СДА 64-41 OBJECT
// 0036002764153124 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ЛТБД=003124 +extra 50000
static const long long W_0538 = 2061983864404;
//  N_GEN 1432 gens1.lst:1472 КОМАНДА 15 000 0000 ЗП ЛТБД(М15) OBJECT
// 6400312430101017 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0539 = 228725603992079;
//  N_GEN 1434 gens1.lst:1474 КОМАНДА 16 012 0103 НТЖ Е48(М16) OBJECT
// 7012010367761025 [PROVED lst-code] COMMENT SOURCE gens1.be:1360 ALLOWED
// SYMBOL (none)
static const long long W_0540 = 246978938135061;
//  N_GEN 1436 gens1.lst:1476 КОМАНДА 17 30 00000 ПБ (М17) OBJECT
// 7700000002200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1362 ALLOWED
// SYMBOL (none)
static const long long W_0541 = 277076930789376;
//  N_GEN 1470 gens1.lst:1513 КОМАНДА 00 010 0000 ЗАЛ СЧ ЛТБД OBJECT
// 0010312400360076 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1396 ALLOWED
// SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0542 = 576935026750;
//  N_GEN 1474 gens1.lst:1517 КОМАНДА 00 021 0000 РЗБ ПРИП+2 OBJECT
// 0021203501001475 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1400 ALLOWED SYMBOL L: +ДИСП70/ПРИП=002033 +literal
// 00002 +extra 10000
static const long long W_0543 = 1185897775933;
//  N_GEN 1479 gens1.lst:1522 КОМАНДА 00 010 0000 СЧ НОМРД OBJECT
// 0110176400360122 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1405 ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra
// 00000
static const long long W_0544 = 4964780990546;
//  N_GEN 1483 gens1.lst:1526 КОМАНДА 06 011 1405 61405 И П77 OBJECT
// 3011140500043232 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1409 ALLOWED
// SYMBOL R: +ДИСП70/ГРАНЬБ=003232 +extra 40000
static const long long W_0545 = 106184560363162;
//  N_GEN 1485 gens1.lst:1528 КОМАНДА 00 006 0155 ВЧОБ Е6 OBJECT
// 0006015532601044 [PROVED lst-code] COMMENT SOURCE gens1.be:1411 ALLOWED
// SYMBOL (none)
static const long long W_0546 = 414152589860;
//  N_GEN 1489 gens1.lst:1532 КОМАНДА 06 22 01022 61022 МОДА ДАЙЛИС OBJECT
// 3220102277100000 [PROVED lst-code] COMMENT SOURCE gens1.be:1415 ALLOWED
// SYMBOL (none)
static const long long W_0547 = 115457629388800;
//  N_GEN 1493 gens1.lst:1536 КОМАНДА 00 010 0000 ОДИНЛ СЧ ЛТБД OBJECT
// 0010312400360076 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1419 ALLOWED
// SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0548 = 576935026750;
//  N_GEN 1495 gens1.lst:1538 КОМАНДА 00 021 2036 РЗБ ’2036’ OBJECT
// 0021203601151475 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1421 ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 50000
static const long long W_0549 = 1185914606397;
//  N_GEN 1498 gens1.lst:1541 КОМАНДА 00 000 0000 ЗП Р3 OBJECT 0100147577161022
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1424 ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0550 = 4411971396114;
//  N_GEN 1502 gens1.lst:1545 КОМАНДА 00 010 0000 СЧ ЛТБД OBJECT
// 0010312400360076 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1428 ALLOWED
// SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
static const long long W_0551 = 576935026750;
//  N_GEN 1504 gens1.lst:1547 КОМАНДА 00 021 0000 РЗБ ПРИП+1 OBJECT
// 0021203401151475 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1430 ALLOWED SYMBOL L: +ДИСП70/ПРИП=002033 +literal
// 00001 +extra 10000
static const long long W_0552 = 1185881051965;
//  N_GEN 1507 gens1.lst:1550 КОМАНДА 00 000 0000 ЗП ЛТБД OBJECT
// 0000312401002037 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1433 ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra
// 00000
static const long long W_0553 = 27179353119;
//  N_GEN 1510 gens1.lst:1553 КОМАНДА 06 22 01057 61057 МОДА ДА OBJECT
// 3220105776400000 [PROVED lst-code] COMMENT SOURCE gens1.be:1436 ALLOWED
// SYMBOL (none)
static const long long W_0554 = 115458115764224;
//  N_GEN 1517 gens1.lst:1560 КОМАНДА 15 24 77772 ВТБРЗ УИА -6(М15) OBJECT
// 6647777202200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1443 ALLOWED
// SYMBOL (none)
static const long long W_0555 = 240243190595584;
//  N_GEN 1518 gens1.lst:1562 КОМАНДА 00 000 0001 ВТБРЗ1 ЗП 1 OBJECT
// 0000000132201054 [PROVED lst-code] COMMENT SOURCE gens1.be:1444 ALLOWED
// SYMBOL (none)
static const long long W_0556 = 23659052;
//  N_GEN 1520 gens1.lst:1564 КОМАНДА 15 37 00000 ЦИКЛ (М15) OBJECT
// 6770000000020020 [PROVED lst-code] COMMENT SOURCE gens1.be:1446 ALLOWED
// SYMBOL (none)
static const long long W_0557 = 245740848816144;
//  N_GEN 1523 gens1.lst:1567 КОМАНДА 00 040 0000 УИ OBJECT 0040000077000000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1449 ALLOWED SYMBOL (none)
static const long long W_0558 = 2199039770624;
//  N_GEN 1553 gens1.lst:1599 КОМАНДА 00 010 0000 СЧ ЕОБМ OBJECT
// 0010014002402002 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1479 ALLOWED
// SYMBOL L: +СОСТАВ/ЕОБМ=000140 +extra 00000
static const long long W_0559 = 551367083010;
//  N_GEN 1556 gens1.lst:1602 КОМАНДА 00 000 3002 ЗП ЕОБММ OBJECT
// 0000300202402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1482 ALLOWED
// SYMBOL (none)
static const long long W_0560 = 25804014595;
//  N_GEN 1560 gens1.lst:1606 КОМАНДА 06 010 1361 61361 СЧ ВИОЛП OBJECT
// 3010136102402002 [PROVED lst-code] COMMENT SOURCE gens1.be:1486 ALLOWED
// SYMBOL (none)
static const long long W_0561 = 106115505980418;
//  N_GEN 1563 gens1.lst:1609 КОМАНДА 00 000 3000 ЗП ВИОЛПМ OBJECT
// 0000300002402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1489 ALLOWED
// SYMBOL (none)
static const long long W_0562 = 25770460163;
//  N_GEN 1567 gens1.lst:1613 КОМАНДА 00 010 0000 СЧ ЕОТКЛ OBJECT
// 0010011202402002 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1493 ALLOWED
// SYMBOL L: +СОСТАВ/ЕОТКЛ=000112 +extra 00000
static const long long W_0563 = 550997984258;
//  N_GEN 1570 gens1.lst:1616 КОМАНДА 00 000 3003 ЗП ЕОТКЛМ OBJECT
// 0000300302402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1496 ALLOWED
// SYMBOL (none)
static const long long W_0564 = 25820791811;
//  N_GEN 1574 gens1.lst:1620 КОМАНДА 06 010 1360 61360 СЧ ВИОЛ OBJECT
// 3010136002402002 [PROVED lst-code] COMMENT SOURCE gens1.be:1500 ALLOWED
// SYMBOL (none)
static const long long W_0565 = 106115489203202;
//  N_GEN 1577 gens1.lst:1623 КОМАНДА 00 000 3001 ЗП ВИОЛМ OBJECT
// 0000300102402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1503 ALLOWED
// SYMBOL (none)
static const long long W_0566 = 25787237379;
//  N_GEN 1581 gens1.lst:1627 КОМАНДА 00 010 0000 СЧ П17777 OBJECT
// 0010336502402002 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1507 ALLOWED
// SYMBOL L: +ДИСП70/П17777=003365 +extra 00000
static const long long W_0567 = 579636691970;
//  N_GEN 1584 gens1.lst:1630 КОМАНДА 00 000 3005 ЗП М17777 OBJECT
// 0000300502402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1510 ALLOWED
// SYMBOL (none)
static const long long W_0568 = 25854346243;
//  N_GEN 1588 gens1.lst:1634 КОМАНДА 06 010 1362 61362 СЧ КВВЛ OBJECT
// 3010136202402002 [PROVED lst-code] COMMENT SOURCE gens1.be:1514 ALLOWED
// SYMBOL (none)
static const long long W_0569 = 106115522757634;
//  N_GEN 1591 gens1.lst:1637 КОМАНДА 00 000 3006 ЗП КВВЛМ OBJECT
// 0000300602402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1517 ALLOWED
// SYMBOL (none)
static const long long W_0570 = 25871123459;
//  N_GEN 1595 gens1.lst:1643 КОМАНДА 06 010 1363 61363 СЧ КВСЧК OBJECT
// 3010136302402002 [PROVED lst-code] COMMENT SOURCE gens1.be:1521 ALLOWED
// SYMBOL (none)
static const long long W_0571 = 106115539534850;
//  N_GEN 1598 gens1.lst:1646 КОМАНДА 00 000 3007 ЗП КВСЧКМ OBJECT
// 0000300730101364 [PROVED lst-code] COMMENT SOURCE gens1.be:1524 ALLOWED
// SYMBOL (none)
static const long long W_0572 = 25893569268;
//  N_GEN 1604 gens1.lst:1652 КОМАНДА 00 24 02002 УИА 1026 OBJECT
// 0240200200003033 [PROVED lst-code] COMMENT SOURCE gens1.be:1530 ALLOWED
// SYMBOL (none)
static const long long W_0573 = 11012329702939;
//  N_GEN 1606 gens1.lst:1654 КОМАНДА 00 24 02003 УИА 1027 OBJECT
// 0240200302402003 [PROVED lst-code] COMMENT SOURCE gens1.be:1532 ALLOWED
// SYMBOL (none)
static const long long W_0574 = 11012347134979;
//  N_GEN 1654 gens1.lst:1681 КОМАНДА 17 31 61053 ПВ ВТБРЗ(М17) OBJECT
// 0220000077161053 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0575 = 9895621222955;
//  N_GEN 1655 gens1.lst:1682 КОМАНДА 00 000 0000 ЗП ИПОБМ+31 OBJECT
// 0000037602200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1559 ALLOWED
// SYMBOL L: +ДИСП70/ИПОБМ=000337 +literal 00037 +extra 00000
static const long long W_0576 = 4262002688;
//  N_GEN 1660 gens1.lst:1688 КОМАНДА 00 010 0000 СЧ СМШГ OBJECT
// 0010266200120117 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1561 ALLOWED
// SYMBOL L: +ДИСП70/СМШГ=002662 +extra 00000
static const long long W_0577 = 574217035855;
//  N_GEN 1663 gens1.lst:1691 КОМАНДА 00 000 0000 ЗП СМШГ OBJECT
// 0000266200101025 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1567 ALLOWED
// SYMBOL L: +ДИСП70/СМШГ=002662 +extra 00000
static const long long W_0578 = 24461214229;
//  N_GEN 1667 gens1.lst:1695 КОМАНДА 06 27 01105 61105 ПЕ ЕОЗУ OBJECT
// 3270110500100155 [PROVED lst-code] COMMENT SOURCE gens1.be:1571 ALLOWED
// SYMBOL (none)
static const long long W_0579 = 118207247581293;
//  N_GEN 1669 gens1.lst:1697 КОМАНДА 00 000 0000 ЗП ОС1417 OBJECT
// 0000102502200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1573 ALLOWED
// SYMBOL L: +ДИСП70/ОС1417=001025 +extra 00000
static const long long W_0580 = 8942845952;
//  N_GEN 1675 gens1.lst:1706 КОМАНДА 00 010 0000 ЕОЗУ СЧ МГРП OBJECT
// 0010145567104405 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1579 ALLOWED
// SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0581 = 563410143493;
//  N_GEN 1679 gens1.lst:1710 КОМАНДА 00 010 0000 СЧ OBJECT 0010000000020037
// [PROVED lst-code] COMMENT SOURCE gens1.be:1583 ALLOWED SYMBOL (none)
static const long long W_0582 = 549755822111;
//  N_GEN 1681 gens1.lst:1712 КОМАНДА 15 24 0000 УИА БВЗ(М15) OBJECT
// 6640421703004377 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1585 ALLOWED
// SYMBOL L: +ДИСП70/БВЗ=004217 +extra 00000
static const long long W_0583 = 239730294524159;
//  N_GEN 1695 gens1.lst:1726 КОМАНДА 11 24 00001 УИА 1(М11) OBJECT
// 4640000130101164 [PROVED lst-code] COMMENT SOURCE gens1.be:1597 ALLOWED
// SYMBOL (none)
static const long long W_0584 = 169324813779572;
//  N_GEN 1697 gens1.lst:1728 КОМАНДА 07 27 0000 ПЕ ББ1-У1(М7) OBJECT
// 3670140000100162 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1601 ALLOWED
// SYMBOL L: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
static const long long W_0585 = 135802570965106;
//  N_GEN 1699 gens1.lst:1730 КОМАНДА 06 000 1164 61164 ЗП ПЕРВ OBJECT
// 3000116400100003 [PROVED lst-code] COMMENT SOURCE gens1.be:1603 ALLOWED
// SYMBOL (none)
static const long long W_0586 = 105563652390915;
//  N_GEN 1701 gens1.lst:1732 КОМАНДА 00 011 0154 И Е7 OBJECT 0011015432601120
// [PROVED lst-code] COMMENT SOURCE gens1.be:1605 ALLOWED SYMBOL (none)
static const long long W_0587 = 620294242896;
//  N_GEN 1703 gens1.lst:1734 КОМАНДА 15 24 76001 УИА -1023(М15) OBJECT
// 6647600100100000 [PROVED lst-code] COMMENT SOURCE gens1.be:1607 ALLOWED
// SYMBOL (none)
static const long long W_0588 = 240226127609856;
//  N_GEN 1705 gens1.lst:1736 КОМАНДА 00 22 46000 РКОБ МОДА МК OBJECT
// 0224600064001777 [PROVED lst-code] COMMENT SOURCE gens1.be:1609 ALLOWED
// SYMBOL (none)
static const long long W_0589 = 10222035796991;
//  N_GEN 1707 gens1.lst:1738 КОМАНДА 15 37 61115 ЦИКЛ РКОБ(М15) OBJECT
// 6776111530101454 [PROVED lst-code] COMMENT SOURCE gens1.be:1611 ALLOWED
// SYMBOL (none)
static const long long W_0590 = 246163053773612;
//  N_GEN 1709 gens1.lst:1740 КОМАНДА 00 013 0000 СЛЦ НОММЛ1 OBJECT
// 0013060673105176 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1613 ALLOWED
// SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0591 = 762472860286;
//  N_GEN 1712 gens1.lst:1743 КОМАНДА 11 22 00000 МОДА (М11) OBJECT
// 4620000030101403 [PROVED lst-code] COMMENT SOURCE gens1.be:1616 ALLOWED
// SYMBOL (none)
static const long long W_0592 = 168225285374723;
//  N_GEN 1714 gens1.lst:1746 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) OBJECT
// 0220000067104516 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0593 = 9895619103054;
//  N_GEN 1715 gens1.lst:1747 КОМАНДА 00 036 0066 АВМДС СДА 64-10 OBJECT
// 0036006600130604 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1619 ALLOWED
// SYMBOL R: +ДИСП70/НОММБ1=000604 +extra 30000
static const long long W_0594 = 2062490317188;
//  N_GEN 1717 gens1.lst:1749 КОМАНДА 11 22 00000 МОДА (М11) OBJECT
// 4620000030131162 [PROVED lst-code] COMMENT SOURCE gens1.be:1621 ALLOWED
// SYMBOL (none)
static const long long W_0595 = 168225285386866;
//  N_GEN 1719 gens1.lst:1751 КОМАНДА 00 000 0000 ЗП Р3 OBJECT 0100147573105176
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1623 ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0596 = 4411970325118;
//  N_GEN 1721 gens1.lst:1753 КОМАНДА 00 010 0000 СЧ Р3 OBJECT 0110147547561130
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1625 ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
static const long long W_0597 = 4961721049688;
//  N_GEN 1723 gens1.lst:1755 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000301100231
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1627 ALLOWED SYMBOL R: +ГЕНС/КОН1=070205 +literal 00024 +extra 00000
static const long long W_0598 = 10995166904473;
//  N_GEN 1725 gens1.lst:1757 КОМАНДА 00 040 0006 УИ М6 OBJECT 0040000637000000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1629 ALLOWED SYMBOL (none)
static const long long W_0599 = 2199132045312;
//  N_GEN 1731 gens1.lst:1763 КОМАНДА 06 015 1441 61441 АВМЛС ИЛИ Е48Е47 OBJECT
// 3015144167104516 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1635 ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0600 = 106459922467150;
//  N_GEN 1734 gens1.lst:1766 КОМАНДА 00 010 0106 СЧ Е45 OBJECT 0010010601007017
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1638 ALLOWED SYMBOL R: +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0601 = 550930484751;
//  N_GEN 1736 gens1.lst:1768 КОМАНДА 00 010 0000 СЧ ГЕНС OBJECT
// 0110000030201460 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1640 ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000 +extra 00000
static const long long W_0602 = 4947808682800;
//  N_GEN 1738 gens1.lst:1772 КОМАНДА 00 021 0000 РЗБ НАПРМГ OBJECT
// 0021023430001444 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1642 ALLOWED
// SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0603 = 1170854642468;
//  N_GEN 1740 gens1.lst:1774 КОМАНДА 00 020 0000 СБР НАПРМГ OBJECT
// 0020023400360152 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1644 ALLOWED
// SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0604 = 1102128996458;
//  N_GEN 1742 gens1.lst:1776 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001002200000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1646 ALLOWED SYMBOL (none)
static const long long W_0605 = 2199158063104;
//  N_GEN 1747 gens1.lst:1782 КОМАНДА 10 010 0000 ОЖ СЧ ТЗНМД(М10) OBJECT
// 4010066332701142 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1651 ALLOWED
// SYMBOL L: +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0606 = 141294549303906;
//  N_GEN 1751 gens1.lst:1786 КОМАНДА 00 010 0155 СЧ Е6 OBJECT 0010015567104107
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1655 ALLOWED SYMBOL R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0607 = 551598983239;
//  N_GEN 1753 gens1.lst:1788 КОМАНДА 06 22 01136 61136 МОДА ОЖ OBJECT
// 3220113672400000 [PROVED lst-code] COMMENT SOURCE gens1.be:1657 ALLOWED
// SYMBOL (none)
static const long long W_0608 = 115458903244800;
//  N_GEN 1755 gens1.lst:1790 КОМАНДА 00 30 0000 ПБ ТБУФ13 OBJECT
// 0300454002200000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1659 ALLOWED
// SYMBOL L: +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0609 = 13234405441536;
//  N_GEN 1760 gens1.lst:1796 КОМАНДА 06 010 1461 61461 НОМЕСТ СЧ НОМЕСК OBJECT
// 3010146167104516 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1664 ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0610 = 106116593518926;
//  N_GEN 1762 gens1.lst:1798 КОМАНДА 00 036 0070 СДА 64-8 OBJECT
// 0036007000400010 [PROVED lst-code] COMMENT SOURCE gens1.be:1666 ALLOWED
// SYMBOL (none)
static const long long W_0611 = 2062523957256;
//  N_GEN 1764 gens1.lst:1800 КОМАНДА 00 036 0076 СДА 64-2 OBJECT
// 0036007630151462 [PROVED lst-code] COMMENT SOURCE gens1.be:1668 ALLOWED
// SYMBOL (none)
static const long long W_0612 = 2062630834994;
//  N_GEN 1766 gens1.lst:1802 КОМАНДА 06 015 1444 61444 ИЛИ Р9 OBJECT
// 3015144430001443 [PROVED lst-code] COMMENT SOURCE gens1.be:1670 ALLOWED
// SYMBOL (none)
static const long long W_0613 = 106459964637987;
//  N_GEN 1768 gens1.lst:1805 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ФИЗИЧЕСКИЙ
// ОБМЕН (ЧТЕНИЕ НОМЕРА М Д OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0614 = 9895620151934;
//  N_GEN 1769 gens1.lst:1806 КОМАНДА 00 010 0000 СЧ ПРОГОН OBJECT
// 0110174400360030 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1673 ALLOWED SYMBOL L: +ГЕНС/ПРОГОН=071744 +extra
// 00000
static const long long W_0615 = 4964512555032;
//  N_GEN 1771 gens1.lst:1808 КОМАНДА 06 013 1463 61463 СЛЦ М42В56 OBJECT
// 3013146340000522 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1675 ALLOWED
// SYMBOL R: +Э64/ДЛИНА=010522 -Э64/Э64=010000 +extra 00000
static const long long W_0616 = 106322779439442;
//  N_GEN 1773 gens1.lst:1810 КОМАНДА 00 010 0000 СЧ ШКЧТЕН OBJECT
// 0010345100120112 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1677 ALLOWED
// SYMBOL L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
static const long long W_0617 = 580508491850;
//  N_GEN 1775 gens1.lst:1812 КОМАНДА 00 000 0000 ЗП ШКЧТЕН OBJECT
// 0000345130101443 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1679 ALLOWED
// SYMBOL L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
static const long long W_0618 = 30758961955;
//  N_GEN 1777 gens1.lst:1814 КОМАНДА 00 24 00003 УИА ’3’ OBJECT
// 0240000330151464 [PROVED lst-code] COMMENT SOURCE gens1.be:1681 ALLOWED
// SYMBOL (none)
static const long long W_0619 = 10995172954932;
//  N_GEN 1779 gens1.lst:1817 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) OBJECT
// 0220000067104516 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0620 = 9895619103054;
//  N_GEN 1780 gens1.lst:1818 КОМАНДА 00 010 0000 СЧ ЗАНЯТА OBJECT
// 0010044200150143 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1684 ALLOWED
// SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0621 = 554621259875;
//  N_GEN 1782 gens1.lst:1820 КОМАНДА 00 000 0000 ЗП ЗАНЯТА OBJECT
// 0000044237001400 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1686 ALLOWED
// SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0622 = 4873519872;
//  N_GEN 1788 gens1.lst:1826 КОМАНДА 11 24 00000 ВАВ1 УИА 0(М11) OBJECT
// 4640000000100162 [PROVED lst-code] COMMENT SOURCE gens1.be:1692 ALLOWED
// SYMBOL (none)
static const long long W_0623 = 169324790710386;
//  N_GEN 1790 gens1.lst:1828 КОМАНДА 00 000 0000 ЗП ПАВ OBJECT 0100352536420000
// [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// gens1.be:1694 ALLOWED SYMBOL L: +ДИСКИ/ПАВ=073525 +extra 00000
static const long long W_0624 = 4429545349120;
//  N_GEN 1792 gens1.lst:1830 КОМАНДА 00 010 0155 СЧ Е6 OBJECT 0010015533001122
// [PROVED lst-code] COMMENT SOURCE gens1.be:1696 ALLOWED SYMBOL (none)
static const long long W_0625 = 551591608914;
//  N_GEN 1798 gens1.lst:1838 КОМАНДА 0000000001 400120 ТРАВ КОНД М17В’3’М2В’24’
// , КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ КУС OBJECT 0000000001400120 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0626 = 393296;
//  N_GEN 1799 gens1.lst:1839 КОМАНДА 0000000001 400144 КОНД М17В’3’В’144’
// OBJECT 0000000001400144 [PROVED lst-data] COMMENT SOURCE gens1.be:1703
// ALLOWED SYMBOL (none)
static const long long W_0627 = 393316;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:1704 ALLOWED SYMBOL (none)
static const long long W_0628 = 0;
//  N_GEN 1817 gens1.lst:1857 КОМАНДА 07 010 0000 АОБЩ1 СЧ ЯКУС(М7) OBJECT
// 3410134044440004 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1721 ALLOWED
// SYMBOL L: +ДИСП70/ЯКУС=001340 +extra 00000
static const long long W_0629 = 123707415740420;
//  N_GEN 1820 gens1.lst:1860 КОМАНДА 00 040 0010 УИ М10 OBJECT 0040001046477741
// [PROVED lst-code] COMMENT SOURCE gens1.be:1724 ALLOWED SYMBOL (none)
static const long long W_0630 = 2199167598561;
//  N_GEN 1823 gens1.lst:1863 КОМАНДА 00 010 0003 СЧ 3 OBJECT 0010000300110155
// [PROVED lst-code] COMMENT SOURCE gens1.be:1727 ALLOWED SYMBOL (none)
static const long long W_0631 = 549806182509;
//  N_GEN 1825 gens1.lst:1865 КОМАНДА 06 27 01234 61234 ПЕ ОЧИ OBJECT
// 3270123402200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1729 ALLOWED
// SYMBOL (none)
static const long long W_0632 = 118208707756032;
//  N_GEN 1827 gens1.lst:1868 КОМАНДА 07 010 0000 ОБ СЧ ШСЗПСЧ(М7) , ЗАГРУЗИТЬ
// ШКАЛУ СЧ ТЧИКОВ ЗАДАЧ OBJECT 3410134432701177 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШСЗПСЧ=001344 +extra
// 00000
static const long long W_0633 = 123707480310399;
//  N_GEN 1829 gens1.lst:1870 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , АДРЕС
// ДТ-НОМБОБ (СМЕЩЕНИЕ К ТЗН М OBJECT 3630131645107777 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316
// -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0634 = 133602718552063;
//  N_GEN 1831 gens1.lst:1872 КОМАНДА 06 011 1441 61441 И Е48Е47 OBJECT
// 3011144132601205 [PROVED lst-code] COMMENT SOURCE gens1.be:1735 ALLOWED
// SYMBOL (none)
static const long long W_0635 = 106185037120133;
//  N_GEN 1833 gens1.lst:1874 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , СНОВА АДРЕС
// OBJECT 3630131645107777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0636 = 133602718552063;
//  N_GEN 1835 gens1.lst:1876 КОМАНДА 07 012 0000 НТЖ ШЗЗПСЧ(М7) , СРАВНИТЬ СО
// ШКАЛОЙ ЗАДАЧ OBJECT 3412134330111426 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
static const long long W_0637 = 123844901770006;
//  N_GEN 1837 gens1.lst:1878 КОМАНДА 06 27 01217 61217 ПЕ ОБ1 OBJECT
// 3270121733001205 [PROVED lst-code] COMMENT SOURCE gens1.be:1741 ALLOWED
// SYMBOL (none)
static const long long W_0638 = 118208496140933;
//  N_GEN 1840 gens1.lst:1881 КОМАНДА 07 23 0000 ОБИ МОД ДТ-НОМБОБ(М7) , АДРЕС
// OBJECT 3630131645107777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0639 = 133602718552063;
//  N_GEN 1842 gens1.lst:1883 КОМАНДА 06 011 1441 61441 И Е48Е47 OBJECT
// 3011144132601217 [PROVED lst-code] COMMENT SOURCE gens1.be:1746 ALLOWED
// SYMBOL (none)
static const long long W_0640 = 106185037120143;
//  N_GEN 1844 gens1.lst:1885 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , OBJECT
// 3630131645107777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0641 = 133602718552063;
//  N_GEN 1846 gens1.lst:1887 КОМАНДА 07 012 0000 НТЖ ШЗЗПСЧ(М7) , OBJECT
// 3412134330111426 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
static const long long W_0642 = 123844901770006;
//  N_GEN 1848 gens1.lst:1889 КОМАНДА 06 27 01211 61211 ПЕ ОБСЕ OBJECT
// 3270121144100662 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1752 ALLOWED
// SYMBOL R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0643 = 118208397869490;
//  N_GEN 1850 gens1.lst:1891 КОМАНДА 00 015 0144 ИЛИ Е15 OBJECT
// 0015014402200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1754 ALLOWED
// SYMBOL (none)
static const long long W_0644 = 895031508992;
//  N_GEN 1851 gens1.lst:1893 КОМАНДА 07 23 0000 ЗАНУ МОД ДТ-НОМБОБ(М7) ,
// ОБНОВИТЬ СЛОВО OBJECT 3630131645007777 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0645 = 133602718519295;
//  N_GEN 1853 gens1.lst:1895 КОМАНДА 06 30 01217 61217 ПБ ОБ1 OBJECT
// 3300121702200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1757 ALLOWED
// SYMBOL (none)
static const long long W_0646 = 118758245466112;
//  N_GEN 1855 gens1.lst:1898 КОМАНДА 07 010 0000 ОБХИ СЧ КВТ-НОМБОБ(М7) ,
// ЗАГРУЗИТЬ КОНСТАНТУ КВТ ИЗ НОМ Б OBJECT 3410132130151426 [TESTED lst-reloc]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/КВТ=011321
// -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0647 = 123707160843030;
//  N_GEN 1857 gens1.lst:1902 КОМАНДА 06 30 01214 61214 ПБ ОБЩИХ OBJECT
// 3300121402200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1761 ALLOWED
// SYMBOL (none)
static const long long W_0648 = 118758195134464;
//  N_GEN 1859 gens1.lst:1905 КОМАНДА 06 010 1426 61426 ОБСЕ СЧ Е30П28 OBJECT
// 3010142636301316 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1763 ALLOWED
// SYMBOL R: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0649 = 106116134044366;
//  N_GEN 1861 gens1.lst:1907 КОМАНДА 11 111 7777 И -1(М11) OBJECT
// 4511777732701207 [PROVED lst-code] COMMENT SOURCE gens1.be:1765 ALLOWED
// SYMBOL (none)
static const long long W_0650 = 163414905946759;
//  N_GEN 1863 gens1.lst:1909 КОМАНДА 06 010 1233 61233 СЧ СОХ OBJECT
// 3010123302200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1767 ALLOWED
// SYMBOL (none)
static const long long W_0651 = 106114063073280;
//  N_GEN 1864 gens1.lst:1911 КОМАНДА 07 23 0000 ОБЩИХ МОД ДТ-НОМБОБ(М7) ,
// ПРИМЕНИТЬ МАСКУ OBJECT 3630131645117777 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0652 = 133602718556159;
//  N_GEN 1866 gens1.lst:1913 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , OBJECT
// 3630131645007777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0653 = 133602718519295;
//  N_GEN 1868 gens1.lst:1915 КОМАНДА 00 015 0113 ИЛИ Е40 OBJECT
// 0015011344000662 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1772 ALLOWED
// SYMBOL R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
static const long long W_0654 = 894620926386;
//  N_GEN 1870 gens1.lst:1917 КОМАНДА 06 22 01171 61171 ОБ1 МОДА ОБ OBJECT
// 3220117147700000 [PROVED lst-code] COMMENT SOURCE gens1.be:1774 ALLOWED
// SYMBOL (none)
static const long long W_0655 = 115459351347200;
//  N_GEN 1873 gens1.lst:1920 КОМАНДА 16 24 00340 УИА ’340’(М16) , М16 := 340
// (ОБЩЕЕ ЧИСЛО ЗАПИСЕЙ 3 OBJECT 7240034014440014 [PROVED lst-code] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0656 = 257289482289164;
//  N_GEN 1875 gens1.lst:1922 КОМАНДА 11 24 77741 ОЧ1 УИА -31(М11) OBJECT
// 4647774102200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1779 ALLOWED
// SYMBOL (none)
static const long long W_0657 = 169874026987520;
//  N_GEN 1876 gens1.lst:1924 КОМАНДА 14 22 00000 ОЧ МОДА (М14) OBJECT
// 6220000044100037 [PROVED lst-code] COMMENT SOURCE gens1.be:1780 ALLOWED
// SYMBOL (none)
static const long long W_0658 = 221001846652959;
//  N_GEN 1878 gens1.lst:1926 КОМАНДА 07 012 0000 НТЖ ШЗЗПСЧ(М7) , СРАВНИТЬ СО
// ШКАЛОЙ OBJECT 3412134330111426 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
static const long long W_0659 = 123844901770006;
//  N_GEN 1880 gens1.lst:1928 КОМАНДА 06 27 01230 61230 ПЕ ОБ2 OBJECT
// 3270123062200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1784 ALLOWED
// SYMBOL (none)
static const long long W_0660 = 118208653230080;
//  N_GEN 1882 gens1.lst:1930 КОМАНДА 11 010 0037 СЧ 31(М11) OBJECT
// 4410003730111233 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0661 = 158879956636315;
//  N_GEN 1884 gens1.lst:1932 КОМАНДА 00 015 0104 ИЛИ Е47 OBJECT
// 0015010400150105 [PROVED lst-code] COMMENT SOURCE gens1.be:1788 ALLOWED
// SYMBOL (none)
static const long long W_0662 = 894494101573;
//  N_GEN 1886 gens1.lst:1934 КОМАНДА 14 22 00000 МОДА (М14) OBJECT
// 6220000044000037 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0663 = 221001846620191;
//  N_GEN 1888 gens1.lst:1936 КОМАНДА 11 37 61222 ОБ2 ЦИКЛ ОЧ(М11) OBJECT
// 4776122272577740 [PROVED lst-code] COMMENT SOURCE gens1.be:1792 ALLOWED
// SYMBOL (none)
static const long long W_0664 = 175795476299744;
//  N_GEN 1890 gens1.lst:1938 КОМАНДА 16 34 61237 ПИО ОБ3(М16) OBJECT
// 7346123762500040 [PROVED lst-code] COMMENT SOURCE gens1.be:1794 ALLOWED
// SYMBOL (none)
static const long long W_0665 = 262107355054112;
//  N_GEN 1892 gens1.lst:1940 КОМАНДА 06 30 01221 61221 ПБ ОЧ1 OBJECT
// 3300122102200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1796 ALLOWED
// SYMBOL (none)
static const long long W_0666 = 118758279020544;
//  N_GEN 1894 gens1.lst:1943 КОМАНДА 0200000001 717777 СОХ КОНД
// В’0200000001717777’ , МАСКА СОХРАНЕНИЯ OBJECT 0200000001717777 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0667 = 8796093521919;
//  N_GEN 1896 gens1.lst:1945 КОМАНДА 00 010 0000 ОЧИ СЧ OBJECT 0010000002200000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1800 ALLOWED SYMBOL (none)
static const long long W_0668 = 549756403712;
//  N_GEN 1897 gens1.lst:1947 КОМАНДА 07 23 0000 ОЧИ1 МОД ДТ-НОМБОБ(М7) , АДРЕС
// OBJECT 3630131645007777 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0669 = 133602718519295;
//  N_GEN 1899 gens1.lst:1949 КОМАНДА 06 22 01235 61235 МОДА ОЧИ1 OBJECT
// 3220123547700000 [PROVED lst-code] COMMENT SOURCE gens1.be:1803 ALLOWED
// SYMBOL (none)
static const long long W_0670 = 115459955326976;
//  N_GEN 1902 gens1.lst:1952 КОМАНДА 10 010 0102 ОБ3 СЧ Е48-1(М10) , ЗАГРУЗИТЬ
// БИТ ЗАДАЧИ OBJECT 4010010201121640 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 20000
static const long long W_0671 = 141288351769504;
//  N_GEN 1904 gens1.lst:1954 КОМАНДА 03 011 0000 И ЗАМЕ(М3) OBJECT
// 1411057314000573 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1808 ALLOWED
// SYMBOL L: +НОМБОБ/ЗАМЕ=000573 +extra 10000
static const long long W_0672 = 53401395134843;
//  N_GEN 1906 gens1.lst:1956 КОМАНДА 10 044 0016 УИИ М16(М10) OBJECT
// 4044001614450016 [PROVED lst-code] COMMENT SOURCE gens1.be:1810 ALLOWED
// SYMBOL (none)
static const long long W_0673 = 143211627696142;
//  N_GEN 1908 gens1.lst:1958 КОМАНДА 00 010 0000 СЧ OBJECT 0010000070000543
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1812 ALLOWED SYMBOL R:
// +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
static const long long W_0674 = 549770494307;
//  N_GEN 1910 gens1.lst:1960 КОМАНДА 16 000 0000 ЗП ШКМГОС(М16) , ОЧИСТИТЬ
// ШКМГОС OBJECT 7000053470100525 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШКМГОС=000534 +extra 00000
static const long long W_0675 = 246296457806165;
//  N_GEN 1913 gens1.lst:1963 КОМАНДА 07 000 0000 ПРМО ЗП Р4-НОМБОБ(М7) ,
// СОХРАНИТЬ В Р4 OBJECT 3400136332601261 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0676 = 123157976122033;
//  N_GEN 1915 gens1.lst:1967 КОМАНДА 00 023 0000 НЕД ПР7Д OBJECT
// 0023016600400011 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1819 ALLOWED
// SYMBOL L: +ДИСП70/П77777=000166 +extra 30000
static const long long W_0677 = 1307649900553;
//  N_GEN 1917 gens1.lst:1969 КОМАНДА 17 24 77772 УИА -6(М17) OBJECT
// 7647777202200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1821 ALLOWED
// SYMBOL (none)
static const long long W_0678 = 275427562684416;
//  N_GEN 1918 gens1.lst:1971 КОМАНДА 03 22 00000 ПВЗ МОДА (М3) OBJECT
// 1620000074100525 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1822 ALLOWED
// SYMBOL R: +НОМБОБ/ОТКУДА=000526 -literal 00001 +extra 00000
static const long long W_0679 = 62672178544981;
//  N_GEN 1920 gens1.lst:1973 КОМАНДА 11 011 0103 И Е48(М11) OBJECT
// 4411010332701252 [PROVED lst-code] COMMENT SOURCE gens1.be:1824 ALLOWED
// SYMBOL (none)
static const long long W_0680 = 158949280809642;
//  N_GEN 1922 gens1.lst:1975 КОМАНДА 17 37 61247 ЦИКЛ ПВЗ(М17) OBJECT
// 7776124733001257 [PROVED lst-code] COMMENT SOURCE gens1.be:1826 ALLOWED
// SYMBOL (none)
static const long long W_0681 = 281348936565423;
//  N_GEN 1924 gens1.lst:1977 КОМАНДА 03 22 00000 ПВИ МОДА (М3) OBJECT
// 1620000044100357 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1828 ALLOWED
// SYMBOL R: +НОМБОБ/ОЧКУС1=000357 +extra 00000
static const long long W_0682 = 62672172253423;
//  N_GEN 1926 gens1.lst:1979 КОМАНДА 00 020 0000 СБР НАПРМГ OBJECT
// 0020023400360152 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1830 ALLOWED
// SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_0683 = 1102128996458;
//  N_GEN 1928 gens1.lst:1981 КОМАНДА 00 040 0001 УИ М1 OBJECT 0040000116200000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1832 ALLOWED SYMBOL (none)
static const long long W_0684 = 2199043768320;
//  N_GEN 1930 gens1.lst:1983 КОМАНДА 17 010 0000 СЧ ВЫБЗ+6(М17), ЗАГРУЗИТЬ ВЫБЗ
// OBJECT 7410057104150053 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/ВЫБЗ=000563 +literal 00006 +extra 00000
static const long long W_0685 = 264438872592427;
//  N_GEN 1932 gens1.lst:1985 КОМАНДА 03 22 00000 МОДА (М3) OBJECT
// 1620000074000571 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +НОМБОБ/ВЫБЗ=000563 +literal 00006 +extra 00000
static const long long W_0686 = 62672178512249;
//  N_GEN 1934 gens1.lst:1987 КОМАНДА 07 010 0000 ПВЦ СЧ Р4-НОМБОБ(М7) ,
// ЗАГРУЗИТЬ Р4 OBJECT 3410136344120103 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0687 = 123707734401091;
//  N_GEN 1936 gens1.lst:1989 КОМАНДА 06 30 01244 61244 ПБ ПРМО OBJECT
// 3300124402200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1840 ALLOWED
// SYMBOL (none)
static const long long W_0688 = 118758597787648;
//  N_GEN 1938 gens1.lst:1992 КОМАНДА 07 010 0000 ОБ5 СЧ ШСЗПСЧ(М7) , ЗАГРУЗИТЬ
// ШКАЛУ OBJECT 3410134422600000 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
static const long long W_0689 = 123707478179840;
//  N_GEN 1940 gens1.lst:1994 КОМАНДА 00 010 0162 СЧ Е1 OBJECT 0010016234000316
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1844 ALLOWED SYMBOL R:
// +НОМБОБ/ПРЗП=010316 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0690 = 551675756750;
//  N_GEN 1942 gens1.lst:1996 КОМАНДА 00 24 02003 УИА ’2003’ OBJECT
// 0240200301103506 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1846 ALLOWED SYMBOL R: +ДИСКИ/РАОБЩ=073506 +extra
// 00000
static const long long W_0691 = 11012346775366;
//  N_GEN 1944 gens1.lst:1998 КОМАНДА 00 015 0000 ИЛИ Е48П42 OBJECT
// 0115213501003506 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1848 ALLOWED SYMBOL L: +КИТ/Е48П42=072135 +extra
// 50000
static const long long W_0692 = 5310140122950;
//  N_GEN 1946 gens1.lst:2000 КОМАНДА 00 24 00003 УИА ’3’ OBJECT
// 0240000320440011 [PROVED lst-code] COMMENT SOURCE gens1.be:1850 ALLOWED
// SYMBOL (none)
static const long long W_0693 = 10995170951177;
//  N_GEN 1948 gens1.lst:2002 КОМАНДА 11 30 00000 ПБ (М11) OBJECT
// 4700000002200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1852 ALLOWED
// SYMBOL (none)
static const long long W_0694 = 171523814522880;
//  N_GEN 1957 gens1.lst:2012 КОМАНДА 07 22 0000 МОДА СТМГ+31(М7) , МОДИФИКАЦИЯ
// АДРЕСА OBJECT 3620157047100000 [TESTED lst-reloc] COMMENT SOURCE
// gens1.be:1860 ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra
// 00000
static const long long W_0695 = 133055815385088;
//  N_GEN 1959 gens1.lst:2014 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) , ЗАГРУЗИТЬ
// КУС OBJECT 3410131300120141 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0696 = 123707053875297;
//  N_GEN 1961 gens1.lst:2017 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫЗОВ
// ФИЗИЧЕСКОГО ОБМЕНА OBJECT 0220000073105176 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0697 = 9895620151934;
//  N_GEN 1962 gens1.lst:2018 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) , СНОВА КУС
// OBJECT 3410131367175150 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0698 = 123707068316264;
//  N_GEN 1964 gens1.lst:2020 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) , СНОВА КУС
// OBJECT 3410131367104516 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST
// ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0699 = 123707068287310;
//  N_GEN 1966 gens1.lst:2022 КОМАНДА 00 010 0141 СЧ Е18 OBJECT 0010014167104607
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1870 ALLOWED SYMBOL R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0700 = 551397656967;
//  N_GEN 1969 gens1.lst:2025 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000316400623
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1872 ALLOWED SYMBOL R:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0701 = 10995170410899;
//  N_GEN 1971 gens1.lst:2027 КОМАНДА 07 30 0000 ПБ НЕТОБЩ-У1(М7) , ПЕРЕХОД К
// ОБРАБОТКЕ "НЕТ ОБЩИХ" OBJECT 3700156602200000 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +СМЕНА1/НЕТОБЩ=011566
// -СМЕНА1/У1=010000 +extra 00000
static const long long W_0702 = 136354307047424;
//  N_GEN 1979 gens1.lst:2038 КОМАНДА 00 24 00003 ПОИСКС УИА 3 OBJECT
// 0240000316477775 [PROVED lst-code] COMMENT SOURCE gens1.be:1883 ALLOWED
// SYMBOL (none)
static const long long W_0703 = 10995170443261;
//  N_GEN 1981 gens1.lst:2040 КОМАНДА 15 24 77777 УИА -1(М15) OBJECT
// 6647777702200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1885 ALLOWED
// SYMBOL (none)
static const long long W_0704 = 240243274481664;
//  N_GEN 1982 gens1.lst:2042 КОМАНДА 15 010 0000 ВС СЧ НОММЛ1+1(М15) ,
// ЗАГРУЗИТЬ НОМЕР МЛ (ДИСКА) OBJECT 6410060700200234 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +literal
// 00001 +extra 00000
static const long long W_0705 = 229254734348444;
//  N_GEN 1984 gens1.lst:2044 КОМАНДА 00 036 0152 СДА 64+42 OBJECT
// 0036015200400016 [PROVED lst-code] COMMENT SOURCE gens1.be:1888 ALLOWED
// SYMBOL (none)
static const long long W_0706 = 2063362818062;
//  N_GEN 1986 gens1.lst:2046 КОМАНДА 16 010 0000 СЧ ТЗНМД(М16) , ЗАГРУЗИТЬ
// ЗАПИСЬ О ЗАНЯТОСТИ МД OBJECT 7010066300110230 [TESTED lst-reloc] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0707 = 246847658561688;
//  N_GEN 1988 gens1.lst:2048 КОМАНДА 00 015 0104 ИЛИ Е47 OBJECT
// 0015010470000663 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1892 ALLOWED
// SYMBOL R: +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0708 = 894508728755;
//  N_GEN 1990 gens1.lst:2050 КОМАНДА 15 37 61301 ЦИКЛ ВС(М15) OBJECT
// 6776130102200000 [PROVED lst-code] COMMENT SOURCE gens1.be:1894 ALLOWED
// SYMBOL (none)
static const long long W_0709 = 246164994195456;
//  N_GEN 1991 gens1.lst:2052 КОМАНДА 03 010 0000 ПМДИ СЧ РАБМД+3(М3) ,
// ЗАГРУЗИТЬ ИЗ ТАБЛИЦЫ РАБОЧИХ МД OBJECT 1510343366477701 [ASSUMED
// etalon-override:HALF-MISMATCH+WORD-MISMATCH] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +literal 00003
// +extra 00000
static const long long W_0710 = 57754892533697;
//  N_GEN 1993 gens1.lst:2054 КОМАНДА 06 27 01310 61310 ПЕ ПМД OBJECT
// 3270131015001473 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1897 ALLOWED SYMBOL R: +ГЕНС/СБ=071472 +literal 00001
// +extra 00000
static const long long W_0711 = 118209448772411;
//  N_GEN 1995 gens1.lst:2056 КОМАНДА 03 010 0000 ПМД СЧ СБ+1(М3) OBJECT
// 1510147332601355 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1899 ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001
// +extra 00000
static const long long W_0712 = 57738242228973;
//  N_GEN 1997 gens1.lst:2058 КОМАНДА 03 23 0000 МОД СБ+1(М3) OBJECT
// 1637147300100000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1901 ALLOWED
// SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
static const long long W_0713 = 63716829724672;
//  N_GEN 1999 gens1.lst:2060 КОМАНДА 15 012 0000 НТЖ ТЗНМД+63(М15), СРАВНИТЬ С
// ТАБЛИЦЕЙ OBJECT 6412076200110230 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077
// +extra 20000
static const long long W_0714 = 229393968435352;
//  N_GEN 2001 gens1.lst:2062 КОМАНДА 06 27 01343 61343 ПЕ ПМД1 OBJECT
// 3270134367461322 [PROVED lst-code] COMMENT SOURCE gens1.be:1905 ALLOWED
// SYMBOL (none)
static const long long W_0715 = 118209912922834;
//  N_GEN 2003 gens1.lst:2064 КОМАНДА 15 044 0016 УИИ М16(М15) OBJECT
// 6444001672500001 [PROVED lst-code] COMMENT SOURCE gens1.be:1907 ALLOWED
// SYMBOL (none)
static const long long W_0716 = 231172569989121;
//  N_GEN 2005 gens1.lst:2066 КОМАНДА 15 010 0000 ПР СЧ ТЗНМД+63(М15), ЗАГРУЗИТЬ
// ЗАПИСЬ OBJECT 6410076270120762 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077
// +extra 00000
static const long long W_0717 = 229256544166386;
//  N_GEN 2007 gens1.lst:2068 КОМАНДА 00 011 0000 И П7777 OBJECT
// 0011023032701321 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1911 ALLOWED
// SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0718 = 621032473297;
//  N_GEN 2009 gens1.lst:2070 КОМАНДА 16 010 0000 СЧ ТЗНМД+63(М16), ЗАГРУЗИТЬ
// СОСЕДНЮЮ OBJECT 7010076200110104 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077
// +extra 00000
static const long long W_0719 = 246848715526212;
//  N_GEN 2011 gens1.lst:2072 КОМАНДА 06 26 01322 61322 ПО ПР1 OBJECT
// 3260132233001343 [PROVED lst-code] COMMENT SOURCE gens1.be:1915 ALLOWED
// SYMBOL (none)
static const long long W_0720 = 117659864400611;
//  N_GEN 2013 gens1.lst:2074 КОМАНДА 06 22 01315 61315 ПРО МОДА ПР OBJECT
// 3220131573700000 [PROVED lst-code] COMMENT SOURCE gens1.be:1917 ALLOWED
// SYMBOL (none)
static const long long W_0721 = 115460765876224;
//  N_GEN 2016 gens1.lst:2077 КОМАНДА 15 010 0000 СЧ ТЗНМД+63(М15), ЗАГРУЗИТЬ
// ЗАПИСЬ OBJECT 6410076200110230 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077
// +extra 00000
static const long long W_0722 = 229256529481880;
//  N_GEN 2018 gens1.lst:2079 КОМАНДА 00 015 0104 ИЛИ Е47 OBJECT
// 0015010464000762 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1922 ALLOWED
// SYMBOL R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
static const long long W_0723 = 894507680242;
//  N_GEN 2020 gens1.lst:2081 КОМАНДА 15 25 00077 СЛИА 63(М15) OBJECT
// 6650007700420015 [PROVED lst-code] COMMENT SOURCE gens1.be:1924 ALLOWED
// SYMBOL (none)
static const long long W_0724 = 240244347772941;
//  N_GEN 2022 gens1.lst:2083 КОМАНДА 00 036 0026 СДА 64-42 OBJECT
// 0036002600210234 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1926 ALLOWED
// SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0725 = 2061953470620;
//  N_GEN 2024 gens1.lst:2085 КОМАНДА 07 000 0000 ЗП R3-НОМБОБ(М7), СОХРАНИТЬ В
// R3 OBJECT 3400003216371473 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000
// +extra 00000
static const long long W_0726 = 123145742316347;
//  N_GEN 2026 gens1.lst:2087 КОМАНДА 00 010 0000 СЧ 0 OBJECT 0010000000110226
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1930 ALLOWED SYMBOL R:
// +ДИСП70/ВСК1=000226 +extra 10000
static const long long W_0727 = 549755850902;
//  N_GEN 2028 gens1.lst:2089 КОМАНДА 07 015 0000 ИЛИ R3-НОМБОБ(М7), ДОБАВИТЬ
// НАПРАВЛЕНИЕ OBJECT 3415003230131372 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000
// +extra 50000
static const long long W_0728 = 124039098053370;
//  N_GEN 2030 gens1.lst:2091 КОМАНДА 03 23 0000 МОД СБ+1(М3) OBJECT
// 1637147300000000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1934 ALLOWED
// SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
static const long long W_0729 = 63716829691904;
//  N_GEN 2032 gens1.lst:2093 КОМАНДА 00 042 0003 СЧИ М3 OBJECT 0042000330171442
// [PROVED lst-code] COMMENT SOURCE gens1.be:1936 ALLOWED SYMBOL (none)
static const long long W_0730 = 2336518894370;
//  N_GEN 2034 gens1.lst:2097 КОМАНДА 00 031 0100 СЧМР 64 OBJECT
// 0031010000400016 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0731 = 1719060791310;
//  N_GEN 2036 gens1.lst:2099 КОМАНДА 00 24 02003 УИА 1027 OBJECT
// 0240200330101405 [PROVED lst-code] COMMENT SOURCE gens1.be:1940 ALLOWED
// SYMBOL (none)
static const long long W_0732 = 11012352803589;
//  N_GEN 2038 gens1.lst:2101 КОМАНДА 16 036 0064 СДА 64-12(М16), СДВИГ OBJECT
// 7036006400125167 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 20000
static const long long W_0733 = 248353061382775;
//  N_GEN 2040 gens1.lst:2103 КОМАНДА 00 000 0000 ЗП НЛОГ OBJECT
// 0000516700420015 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
static const long long W_0734 = 44946300941;
//  N_GEN 2042 gens1.lst:2105 КОМАНДА 16 036 0064 СДА 64-12(М16), OBJECT
// 7036006400155167 [TESTED lst-reloc] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 50000
static const long long W_0735 = 248353061395063;
//  N_GEN 2044 gens1.lst:2107 КОМАНДА 00 000 0000 ЗП НЛОГ OBJECT
// 0000516700005170 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1948 ALLOWED
// SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
static const long long W_0736 = 44946164344;
//  N_GEN 2046 gens1.lst:2109 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000300100000
// [PROVED lst-code] COMMENT SOURCE gens1.be:1950 ALLOWED SYMBOL (none)
static const long long W_0737 = 10995166642176;
//  N_GEN 2048 gens1.lst:2111 КОМАНДА 03 000 0000 ЗП СБ+1(М3) OBJECT
// 1500147333001355 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:1952 ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001
// +extra 00000
static const long long W_0738 = 57188486480621;
//  N_GEN 2050 gens1.lst:2113 КОМАНДА 06 22 01310 61310 ПМД1 МОДА ПМД OBJECT
// 3220131067700000 [PROVED lst-code] COMMENT SOURCE gens1.be:1954 ALLOWED
// SYMBOL (none)
static const long long W_0739 = 115460680941568;
//  N_GEN 2052 gens1.lst:2115 КОМАНДА 03 23 0000 МОД СБ+1(М3) OBJECT
// 1637147300100000 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1956 ALLOWED
// SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
static const long long W_0740 = 63716829724672;
//  N_GEN 2054 gens1.lst:2117 КОМАНДА 00 011 0000 И П7777 OBJECT
// 0011023067104634 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1958 ALLOWED
// SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
static const long long W_0741 = 621039880604;
//  N_GEN 2056 gens1.lst:2119 КОМАНДА 06 000 1353 61353 ЗП УСТ+1 OBJECT
// 3000135332201352 [PROVED lst-code] COMMENT SOURCE gens1.be:1960 ALLOWED
// SYMBOL (none)
static const long long W_0742 = 105565655728874;
//  N_GEN 2058 gens1.lst:2121 КОМАНДА 16 24 00000 УИА (М16) OBJECT
// 7240000036201207 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1962 ALLOWED
// SYMBOL R: +НОМБОБ/ВЫХ=011207 -НОМБОБ/НОМБОБ=010000 +extra 00000
static const long long W_0743 = 257285728830087;
//  N_GEN 2060 gens1.lst:2123 КОМАНДА 15 24 00000 УИА (М15) OBJECT
// 6640000064440032 [PROVED lst-code] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0744 = 239693548634138;
//  N_GEN 2062 gens1.lst:2125 КОМАНДА 00 010 0134 СЧ Е23 OBJECT 0010013403004442
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1966 ALLOWED SYMBOL R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0745 = 551300106530;
//  N_GEN 2064 gens1.lst:2127 КОМАНДА 0022644514 407441 УСТ КОНД П’1НЕТ Б’ ,
// СООБЩЕНИЕ "НЕТ Б" OBJECT 0022644514407441 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none) SHADOW ORACLE for TEXT_0746
static const long long W_0746 = 1293409193761;
//  N_GEN 2065 gens1.lst:2128 КОМАНДА 0000000000 000000 КОНД В’0’ OBJECT
// 0000000000000000 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none)
static const long long W_0747 = 0;
//  N_GEN 2066 gens1.lst:2129 КОМАНДА 0420741703 607417 КОНД П’↑ ’ , OBJECT
// 0420741703607417 [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0748
static const long long W_0748 = 18756374826767;
//  N_GEN 2067 gens1.lst:2130 КОМАНДА 03 37 61306 ПОИСК1 ЦИКЛ ПМДИ(М3) OBJECT
// 1776130600100104 [PROVED lst-code] COMMENT SOURCE gens1.be:1971 ALLOWED
// SYMBOL (none)
static const long long W_0749 = 70243217080388;
//  N_GEN 2069 gens1.lst:2132 КОМАНДА 00 015 0000 ИЛИ ЗАНЯТА OBJECT
// 0015044200000442 [TESTED lst-reloc] COMMENT SOURCE gens1.be:1973 ALLOWED
// SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 50000
static const long long W_0750 = 898218590498;
//  N_GEN 2071 gens1.lst:2134 КОМАНДА 00 24 00003 УИА 3 OBJECT 0240000303070205
// [TESTED lst-reloc] COMMENT SOURCE gens1.be:1975 ALLOWED SYMBOL R:
// +ГЕНС/КОН1=070205 +extra 00000
static const long long W_0751 = 10995167424645;
//  N_GEN 2081 gens1.lst:2144 КОМАНДА 0037600000 000000 ВИОЛ КОНД М34В’177’
// OBJECT 0037600000000000 [PROVED lst-data] COMMENT SOURCE gens1.be:1985
// ALLOWED SYMBOL (none)
static const long long W_0752 = 2181843386368;
//  N_GEN 2083 gens1.lst:2146 КОМАНДА 0037637774 000000 ВИОЛП КОНД
// М34В’177’М20В’7777’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ ВИРТУ А OBJECT 0037637774000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0753 = 2186137305088;
//  N_GEN 2085 gens1.lst:2148 КОМАНДА 0010037774 000000 КВВЛ КОНД
// М39В’1’М20В’7777’ , МАСКА "ВИРТУАЛЬНЫЙ НОМЕР OBJECT 0010037774000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0754 = 554049732608;
//  N_GEN 2087 gens1.lst:2150 КОМАНДА 0000000000 600000 КВСЧК КОНД М16В’3’
// OBJECT 0000000000600000 [PROVED lst-data] COMMENT SOURCE gens1.be:1991
// ALLOWED SYMBOL (none)
static const long long W_0755 = 196608;
//  N_GEN 2089 gens1.lst:2152 КОМАНДА 0010037774 000000 КВТВЛ КОНД
// М39В’1’М20В’7777’ , МАСКА "ТЕКУЩИЙ ВЛАДЕЛЕЦ ЛИС Т OBJECT 0010037774000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0756 = 554049732608;
//  N_GEN 2092 gens1.lst:2155 КОМАНДА 16 24 00003 ЭЛЕКТ УИА 3(М16) НЕТ ПЕРЕДАЧИ
// УПРАВЛЕНИЯ OBJECT 7240000303064172 [TESTED lst-reloc] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL R: +ДМЛМБ/ОПРБЭ=064172 +extra 00000
static const long long W_0757 = 257285772044410;
//  N_GEN 2095 gens1.lst:2158 КОМАНДА 0000057600 740000 КЛСВ КОНД
// В’0000057600740000’ , КОНСТАНТА ДЛЯ СВЯЗИ (КЛСВ ) OBJECT 0000057600740000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0758 = 6409142272;
//  N_GEN 2096 gens1.lst:2161 КОМАНДА 4000000000 000360 ЧИСЛСТ КОНД
// М47В’1’В’360’ , ЧИСЛО СТРОК ДЛЯ ПЕЧАТИ (360 ) OBJECT 4000000000000360 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0759 = 140737488355568;
//  N_GEN 2097 gens1.lst:2162 КОМАНДА 1763747717 637477 МАСКА КОНД
// В’1763747717637477’ , МАСКА ДЛЯ РАЗБОРА ФИО OBJECT 1763747717637477 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0760 = 69540876599103;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:2002 ALLOWED SYMBOL (none)
static const long long W_0761 = 0;
//  N_GEN 2099 gens1.lst:2164 КОМАНДА 0004000401 000000 К КОНД
// М38В’1’М18В’1’М26В’1’ , МАСКА ДЛЯ ФОРМИРОВАНИЯ К OBJECT 0004000401000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0762 = 274945277952;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:2004 ALLOWED SYMBOL (none)
static const long long W_0763 = 0;
//  N_GEN 2101 gens1.lst:2166 КОМАНДА 0000000000 000003 Е2Е1 КОНД В’3’ OBJECT
// 0000000000000003 [PROVED lst-data] COMMENT SOURCE gens1.be:2005 ALLOWED
// SYMBOL (none)
static const long long W_0764 = 3;
//  N_GEN 2102 gens1.lst:2167 КОМАНДА 0000000000 000007 Е3П1 КОНД В’7’ OBJECT
// 0000000000000007 [PROVED lst-data] COMMENT SOURCE gens1.be:2006 ALLOWED
// SYMBOL (none)
static const long long W_0765 = 7;
//  N_GEN 2103 gens1.lst:2168 КОМАНДА 0000000000 000137 П137 КОНД В’137’ OBJECT
// 0000000000000137 [PROVED lst-data] COMMENT SOURCE gens1.be:2007 ALLOWED
// SYMBOL (none)
static const long long W_0766 = 95;
//  N_GEN 2104 gens1.lst:2169 КОМАНДА 0000000000 000017 П17 КОНД В’17’ OBJECT
// 0000000000000017 [PROVED lst-data] COMMENT SOURCE gens1.be:2008 ALLOWED
// SYMBOL (none)
static const long long W_0767 = 15;
//  N_GEN 2105 gens1.lst:2170 КОМАНДА 0000000000 000027 П27 КОНД В’27’ OBJECT
// 0000000000000027 [PROVED lst-data] COMMENT SOURCE gens1.be:2009 ALLOWED
// SYMBOL (none)
static const long long W_0768 = 23;
//  N_GEN 2106 gens1.lst:2171 КОМАНДА 0000000000 000037 Е5П1 КОНД В’37’ OBJECT
// 0000000000000037 [PROVED lst-data] COMMENT SOURCE gens1.be:2010 ALLOWED
// SYMBOL (none)
static const long long W_0769 = 31;
//  N_GEN 2107 gens1.lst:2172 КОМАНДА 0000000000 000600 П600 КОНД В’600’ OBJECT
// 0000000000000600 [PROVED lst-data] COMMENT SOURCE gens1.be:2011 ALLOWED
// SYMBOL (none)
static const long long W_0770 = 384;
//  N_GEN 2108 gens1.lst:2173 КОМАНДА 0000000000 006076 П6076 КОНД В’6076’
// OBJECT 0000000000006076 [PROVED lst-data] COMMENT SOURCE gens1.be:2012
// ALLOWED SYMBOL (none)
static const long long W_0771 = 3134;
//  N_GEN 2109 gens1.lst:2174 КОМАНДА 0000000000 006077 КОНД В’6077’ OBJECT
// 0000000000006077 [PROVED lst-data] COMMENT SOURCE gens1.be:2013 ALLOWED
// SYMBOL (none)
static const long long W_0772 = 3135;
//  N_GEN 2110 gens1.lst:2175 КОМАНДА 0000000000 000077 П77 КОНД В’77’ OBJECT
// 0000000000000077 [PROVED lst-data] COMMENT SOURCE gens1.be:2014 ALLOWED
// SYMBOL (none)
static const long long W_0773 = 63;
//  N_GEN 2111 gens1.lst:2176 КОМАНДА 0000000000 000177 П177 КОНД В’177’ OBJECT
// 0000000000000177 [PROVED lst-data] COMMENT SOURCE gens1.be:2015 ALLOWED
// SYMBOL (none)
static const long long W_0774 = 127;
//  N_GEN 2112 gens1.lst:2177 КОМАНДА 0000000000 001735 КОНД В’0000000000001735’
// , КОНСТАНТА 1735 OBJECT 0000000000001735 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0775 = 989;
//  N_GEN 2113 gens1.lst:2178 КОМАНДА 0000000000 000377 Е8П1 КОНД В’377’ OBJECT
// 0000000000000377 [PROVED lst-data] COMMENT SOURCE gens1.be:2017 ALLOWED
// SYMBOL (none)
static const long long W_0776 = 255;
//  N_GEN 2114 gens1.lst:2179 КОМАНДА 0000000000 000777 Е9П1 КОНД В’777’ OBJECT
// 0000000000000777 [PROVED lst-data] COMMENT SOURCE gens1.be:2018 ALLOWED
// SYMBOL (none)
static const long long W_0777 = 511;
//  N_GEN 2115 gens1.lst:2180 КОМАНДА 0000000000 001777 Е10П1 КОНД В’1777’
// OBJECT 0000000000001777 [PROVED lst-data] COMMENT SOURCE gens1.be:2019
// ALLOWED SYMBOL (none)
static const long long W_0778 = 1023;
//  N_GEN 2116 gens1.lst:2181 КОМАНДА 0000000000 003777 КОНД В’0000000000003777’
// , МАСКА 12 БИТ OBJECT 0000000000003777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0779 = 2047;
//  N_GEN 2117 gens1.lst:2182 КОМАНДА 0000000000 007777 Е12П1 КОНД В’7777’
// OBJECT 0000000000007777 [PROVED lst-data] COMMENT SOURCE gens1.be:2021
// ALLOWED SYMBOL (none)
static const long long W_0780 = 4095;
//  N_GEN 2118 gens1.lst:2183 КОМАНДА 0000000000 077777 Е15П1 КОНД В’77777’
// OBJECT 0000000000077777 [PROVED lst-data] COMMENT SOURCE gens1.be:2022
// ALLOWED SYMBOL (none)
static const long long W_0781 = 32767;
//  N_GEN 2119 gens1.lst:2184 КОМАНДА 0000000000 377777 КОНД В’0000000000377777’
// , МАСКА 14 БИТ OBJECT 0000000000377777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0782 = 131071;
//  N_GEN 2120 gens1.lst:2185 КОМАНДА 0000000000 076000 Е15П11 КОНД М10В’37’
// OBJECT 0000000000076000 [PROVED lst-data] COMMENT SOURCE gens1.be:2024
// ALLOWED SYMBOL (none)
static const long long W_0783 = 31744;
//  N_GEN 2121 gens1.lst:2186 КОМАНДА 0000000003 000000 КОНД П’000/00’ OBJECT
// 0000000003000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2025 ALLOWED
// SYMBOL (none) SHADOW ORACLE for TEXT_0784
static const long long W_0784 = 786432;
//  N_GEN 2122 gens1.lst:2187 КОМАНДА 0000000003 777000 КОНД В’0000000003777000’
// , МАСКА БИТОВ 20-13 OBJECT 0000000003777000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0785 = 1048064;
//  N_GEN 2123 gens1.lst:2188 КОМАНДА 0000000007 777777 КОНД В’0000000007777777’
// , МАСКА БИТОВ 23-1 OBJECT 0000000007777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0786 = 2097151;
//  N_GEN 2124 gens1.lst:2189 КОМАНДА 0000000037 777777 КОНД В’0000000037777777’
// , МАСКА БИТОВ 25-1 OBJECT 0000000037777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0787 = 8388607;
//  N_GEN 2125 gens1.lst:2190 КОМАНДА 0000000077 777777 Е24П1 КОНД В’77777777’ ,
// МАСКА БИТОВ 24-1 OBJECT 0000000077777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0788 = 16777215;
//  N_GEN 2126 gens1.lst:2191 КОМАНДА 0000000177 777777 Е25П1 КОНД В’177777777’
// , МАСКА БИТОВ 25-1 OBJECT 0000000177777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0789 = 33554431;
//  N_GEN 2127 gens1.lst:2192 КОМАНДА 0000007000 000000 Е30П28 КОНД М27В’7’
// OBJECT 0000007000000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2031
// ALLOWED SYMBOL (none)
static const long long W_0790 = 939524096;
//  N_GEN 2128 gens1.lst:2193 КОМАНДА 0007777777 777777 Е39П1 КОНД
// М39В’777’В’-1’ , МАСКА БИТОВ 39-1 OBJECT 0007777777777777 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0791 = 549755813887;
//  N_GEN 2129 gens1.lst:2194 КОМАНДА 0007777700 000000 Е39П25 КОНД М24В’77777’
// , МАСКА БИТОВ 39-25 (КЛЮЧ) OBJECT 0007777700000000 [PROVED lst-data] COMMENT
// SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0792 = 549739036672;
//  N_GEN 2130 gens1.lst:2195 КОМАНДА 0017777777 777777 Е40П1 КОНД
// М40В’377’В’-1’ , МАСКА БИТОВ 40-1 OBJECT 0017777777777777 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0793 = 1099511627775;
//  N_GEN 2131 gens1.lst:2196 КОМАНДА 0070000000 000000 КОНД В’0070000000000000’
// , МАСКА БИТОВ 41-43 OBJECT 0070000000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0794 = 3848290697216;
//  N_GEN 2132 gens1.lst:2197 КОМАНДА 0340000000 000000 Е42П44 КОНД М41В’7’
// OBJECT 0340000000000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2036
// ALLOWED SYMBOL (none)
static const long long W_0795 = 15393162788864;
//  N_GEN 2133 gens1.lst:2198 КОМАНДА 0377777777 777777 КОНД В’0377777777777777’
// , МАСКА БИТОВ 46-1 OBJECT 0377777777777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0796 = 17592186044415;
//  N_GEN 2134 gens1.lst:2199 КОМАНДА 1777777777 777777 КОНД В’1777777777777777’
// , МАСКА БИТОВ 47-1 OBJECT 1777777777777777 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0797 = 70368744177663;
//  N_GEN 2135 gens1.lst:2200 КОМАНДА 7777777777 600000 Е48П17 КОНД
// М16В’37777777777’ , МАСКА БИТОВ 48-17 OBJECT 7777777777600000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0798 = 281474976645120;
//  N_GEN 2136 gens1.lst:2201 КОМАНДА 7777740000 000000 Е48П33 КОНД М32В’177777’
// , МАСКА БИТОВ 48-33 OBJECT 7777740000000000 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0799 = 281470681743360;
//  N_GEN 2137 gens1.lst:2202 КОМАНДА 7000000000 000000 Е48П46 КОНД М45В’7’
// OBJECT 7000000000000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2041
// ALLOWED SYMBOL (none)
static const long long W_0800 = 246290604621824;
//  N_GEN 2138 gens1.lst:2203 КОМАНДА 6000000000 000000 Е48Е47 КОНД М46В’3’
// OBJECT 6000000000000000 [PROVED lst-data] COMMENT SOURCE gens1.be:2042
// ALLOWED SYMBOL (none)
static const long long W_0801 = 211106232532992;
//  N_GEN 2139 gens1.lst:2204 КОМАНДА 4000000000 000006 П6Е48 КОНД М47В’1’В’6’ ,
// МАСКА БИТОВ 7 И 48 OBJECT 4000000000000006 [PROVED lst-data] COMMENT SOURCE
// GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0802 = 140737488355334;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:2044 ALLOWED SYMBOL (none)
static const long long W_0803 = 0;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:2045 ALLOWED SYMBOL (none)
static const long long W_0804 = 0;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE gens1.be:2046 ALLOWED SYMBOL (none)
static const long long W_0805 = 0;
//  N_GEN gens1.lst:0 КОМАНДА OBJECT 0000000000000000 [ASSUMED
// assumed-etalon-fill] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0806 = 0;
//  N_GEN 2143 gens1.lst:2208 КОМАНДА 1042104000 000000 СЕГМ КОНД
// М45В’1’М41В’1’М37В’1’М33В’1’М29В’1’ П’ВВА000’ OBJECT 1042104000000000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none) SHADOW
// ORACLE for TEXT_0807
static const long long W_0807 = 37529961103360;
//  N_GEN 2145 gens1.lst:2210 КОМАНДА 0000000000 000224 КОНСТ2 КОНД М2В’45’
// OBJECT 0000000000000224 [PROVED lst-data] COMMENT SOURCE gens1.be:2049
// ALLOWED SYMBOL (none)
static const long long W_0808 = 148;
//  N_GEN 2146 gens1.lst:2211 КОМАНДА 7777777700 777777 КОНСТ КОНД В’-1’М18В’77’
// , МАСКА: ВСЕ 1, КРОМЕ БИТОВ 18- 7 OBJECT 7777777700777777 [PROVED lst-data]
// COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0809 = 281474960195583;
//  N_GEN 2147 gens1.lst:2212 КОМАНДА 0046777700 001600 КОСП КОНД
// В’0046777700001600’ , МАСКА ДЛЯ СБРОСА КУС OBJECT 0046777700001600 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0810 = 2680042816384;
//  N_GEN 2148 gens1.lst:2213 КОМАНДА 0070777700 001600 КОСД КОНД
// В’0070777700001600’ , МАСКА ДЛЯ РАЗБОРА КУС OBJECT 0070777700001600 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0811 = 3916993397632;
//  N_GEN 2149 gens1.lst:2214 КОМАНДА 0000777000 230000 КУОБ КОНД
// В’0000777000230000’ , КУС ОБМЕНА (ДЛЯ КУОБ) OBJECT 0000777000230000 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0812 = 68585336832;
//  N_GEN 2150 gens1.lst:2215 КОМАНДА 00 036 0040 ОПРТТ СДА 64-32 OBJECT
// 0036004001117201 [ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH]
// COMMENT SOURCE gens1.be:2054 ALLOWED SYMBOL R: +МОТТ/АКТИВН=077201 +extra
// 10000
static const long long W_0813 = 2062121475713;
//  N_GEN 2152 gens1.lst:2217 КОМАНДА 0016000000 001600 МЛДМСК КОНД
// М37В’7’М7В’7’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ МЛ/МД OBJECT 0016000000001600 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0814 = 962072675200;
//  N_GEN 2153 gens1.lst:2218 КОМАНДА 4000000000 002500 ФИП4КО КОНД
// В’4000000000002500’ , КОНСТАНТА ДЛЯ ИПЗ (ВРЕМЯ) OBJECT 4000000000002500
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0815 = 140737488356672;
//  N_GEN 2154 gens1.lst:2219 КОМАНДА 0046000000 001600 АВМЛСК КОНД
// В’0046000000001600’ , МАСКА ДЛЯ АВМЛ OBJECT 0046000000001600 [PROVED
// lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0816 = 2611340116864;
//  N_GEN 2155 gens1.lst:2220 КОМАНДА 0000000000 006054 НОМЕСК КОНД В’6054’
// OBJECT 0000000000006054 [PROVED lst-data] COMMENT SOURCE gens1.be:2059
// ALLOWED SYMBOL (none)
static const long long W_0817 = 3116;
//  N_GEN 2156 gens1.lst:2221 КОМАНДА 0004041301 400000 НОМЕК1 КОНД
// М38В’1’М24В’413’М17В’3’ , КУС ДЛЯ ЧТЕНИЯ НОМЕРА OBJECT 0004041301400000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0818 = 279357816832;
//  N_GEN 2157 gens1.lst:2222 КОМАНДА 5600000000 000000 М42В56 КОНД
// В’5600000000000000’ , КОНСТАНТА (56 В РАЗРЯДАХ OBJECT 5600000000000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0819 = 202310139510784;
//  N_GEN 2158 gens1.lst:2223 КОМАНДА 6000000000 000000 I48Е47 КОНД
// В’6000000000000000’ , МАСКА БИТОВ 48-47 (ПРИЗНА К OBJECT 6000000000000000
// [PROVED lst-data] COMMENT SOURCE GENERATED/FROM-LST ALLOWED SYMBOL (none)
static const long long W_0820 = 211106232532992;

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never inside the two tables.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word div/j; main f.
// Each function declares its own mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST low 7 bits; ^ sets bit 7; @ zero; ~ space; xHH raw.
// Source: gens1.lst lines with П’…’ literals; bytes checked vs the etalon.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "@")) return 0x00;
    if (!strcmp(tok, "~")) return 0x0f;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Т")) return 0x32;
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
    // One call writes exactly one word; labels come from gens1.lst.
    // PROVED listing/literal; TESTED N2 relocation; ASSUMED etalon/reference.
// BLOCKED: unresolved symbols keep REF word; PASS not claimed.
    // === SECTION: PROVED ===
    // --- WORD 0000 @ 060000 ---
    // N_GEN 0095 gens1.lst:36  КОМАНДА 17 24 77777  УИА   -1(М17)
    // N_GEN 0097 gens1.lst:38  КОМАНДА 10 24 02000  УИА   Н(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647777742402000
    emit_word(W_0000, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0001 @ 060001 ---
    // N_GEN 0099 gens1.lst:40  КОМАНДА 00 010 0000  СЧ    МБКЧТ
    // N_GEN 0100 gens1.lst:41  КОМАНДА 06 011 1405 61405  И     П77
    // ALLOWED SYMBOL L: +ГЕНС/МБКЧТ=071746 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174630111405
    emit_word(W_0001, f);
    // === SECTION: TESTED ===
    // --- WORD 0002 @ 060002 ---
    // N_GEN 0101 gens1.lst:42  КОМАНДА 00 036 0064  СДА   64-12
    // N_GEN 0102 gens1.lst:43  КОМАНДА 10 000 0000  ЗП    СКБЭ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/СКБЭ=003415 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036006440003415
    emit_word(W_0002, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0003 @ 060003 ---
    // N_GEN 0103 gens1.lst:44  КОМАНДА 15 24 77777  УИА   -1(М15)
    // N_GEN 0104 gens1.lst:45  КОМАНДА 00 010 0000  СЧ    NМБ+1
    // ALLOWED SYMBOL R: +ГЕНС/NМБ=071747 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6647777701101750
    emit_word(W_0003, f);
    // === SECTION: TESTED ===
    // --- WORD 0004 @ 060004 ---
    // N_GEN 0105 gens1.lst:46  КОМАНДА 00 036 0114  СДА   64+12
    // N_GEN 0106 gens1.lst:47  КОМАНДА 10 011 0000  И     П7777(М10)
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036011440110230
    emit_word(W_0004, f);
    // === SECTION: TESTED ===
    // --- WORD 0005 @ 060005 ---
    // N_GEN 0108 gens1.lst:49  КОМАНДА 06 26 00006 60006  ПО    МБИМБП
    // N_GEN 0109 gens1.lst:50  КОМАНДА 10 000 0000  ЗП    NБЛ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/NБЛ=003357 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260000640003357
    emit_word(W_0005, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0006 @ 060006 ---
    // N_GEN 0112 gens1.lst:53  КОМАНДА 17 010 0000  МБИМБП СЧ    NМБ+1(М17)
    // N_GEN 0114 gens1.lst:55  КОМАНДА 00 036 0026  СДА   64-42
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7510175000360026
    emit_word(W_0006, f);
    // === SECTION: TESTED ===
    // --- WORD 0007 @ 060007 ---
    //  N_GEN 0115 gens1.lst:56 КОМАНДА 10 021 0000 РЗБ НАПРМГ(М10) , РАЗОБРАТЬ
    // ПО МАСКЕ НАПРАВЛЕНИЯ МГ
    // N_GEN 0116 gens1.lst:57  КОМАНДА 10 22 00000  МОДА  (М10)
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4021023442200000
    emit_word(W_0007, f);
    // === SECTION: TESTED ===
    // --- WORD 0008 @ 060010 ---
    //  N_GEN 0117 gens1.lst:58 КОМАНДА 17 000 0000 ЗП НОММБ+1(М17) , СОХРАНИТЬ
    // В НОММБ ИЛИ НОММБ+1
    // N_GEN 0118 gens1.lst:59  КОМАНДА 06 22 00006 60006  МОДА  МБИМБП
    // ALLOWED SYMBOL L: +ДИСП70/НОММБ=000603 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400060432200006
    emit_word(W_0008, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0009 @ 060011 ---
    // N_GEN 0119 gens1.lst:60  КОМАНДА 17 37 00000  ЦИКЛ  (М17)
    // N_GEN 0121 gens1.lst:62  КОМАНДА 00 010 0000  СЧ    NМБ
    // ALLOWED SYMBOL R: +ГЕНС/NМБ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7770000001101747
    emit_word(W_0009, f);
    // === SECTION: TESTED ===
    // --- WORD 0010 @ 060012 ---
    // N_GEN 0122 gens1.lst:63  КОМАНДА 00 036 0106  СДА   64+6
    // N_GEN 0123 gens1.lst:64  КОМАНДА 10 011 0000  И     П7777(М10)
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036010640110230
    emit_word(W_0010, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0011 @ 060013 ---
    // N_GEN 0124 gens1.lst:65  КОМАНДА 06 27 00015 60015  ПЕ    ЛИСОП
    // N_GEN 0125 gens1.lst:66  КОМАНДА 00 010 0000  СЧ    ТРАКТЫ
    // ALLOWED SYMBOL R: +ГЕНС/ТРАКТЫ=071755 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3270001501101755
    emit_word(W_0011, f);
    // === SECTION: PROVED ===
    // --- WORD 0012 @ 060014 ---
    // N_GEN 0126 gens1.lst:67  КОМАНДА 00 036 0111  СДА   64+9
    // N_GEN 0127 gens1.lst:68  КОМАНДА 06 011 1405 61405  И     П77
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011130111405
    emit_word(W_0012, f);
    // === SECTION: TESTED ===
    // --- WORD 0013 @ 060015 ---
    //  N_GEN 0131 gens1.lst:72 КОМАНДА 10 010 0000 СЧ МАЛКАТ(М10) , ЗАГРУЗИТЬ
    // МАЛЫЙ КАТАЛОГ
    // N_GEN 0132 gens1.lst:73  КОМАНДА 10 015 0000  ИЛИ   НОММБ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/МАЛКАТ=003104 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НОММБ=000603 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010310440150603
    emit_word(W_0013, f);
    // === SECTION: TESTED ===
    // --- WORD 0014 @ 060016 ---
    //  N_GEN 0133 gens1.lst:74 КОМАНДА 10 000 0000 ЗП МАЛКАТ(М10) , СОХРАНИТЬ
    // ОБ
    //  N_GEN 0135 gens1.lst:76 КОМАНДА 14 24 20000 УИА -’60000’(М14), М14 :=
    // -60000 (ЦИКЛ ПО 3
    // ALLOWED SYMBOL L: +ДИСП70/МАЛКАТ=003104 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000310462420000
    emit_word(W_0014, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0015 @ 060017 ---
    // N_GEN 0137 gens1.lst:78  КОМАНДА 00 010 0000  МЛМДС  СЧ    ГЕНС+1
    // N_GEN 0138 gens1.lst:81  КОМАНДА 00 013 0113  СЛЦ   Е40
    // ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110000100130113
    emit_word(W_0015, f);
    // === SECTION: TESTED ===
    // --- WORD 0016 @ 060020 ---
    // N_GEN 0139 gens1.lst:82  КОМАНДА 06 020 1456 61456  СБР   МЛДМСК
    //  N_GEN 0141 gens1.lst:84 КОМАНДА 10 021 0000 РЗБ НАПРМГ(М10) , РАЗОБРАТЬ
    // ПО МАСКЕ НАПРАВЛЕНИЯ МГ
    // ALLOWED SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3020145640210234
    emit_word(W_0016, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0017 @ 060021 ---
    // N_GEN 0142 gens1.lst:85  КОМАНДА 00 000 0000  ЗП    РОСМБ
    // N_GEN 0143 gens1.lst:86  КОМАНДА 06 013 1372 61372  СЛЦ   К
    // ALLOWED SYMBOL L: +ГЕНС/РОСМБ=070030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100003030131372
    emit_word(W_0017, f);
    // === SECTION: TESTED ===
    // --- WORD 0018 @ 060022 ---
    // N_GEN 0144 gens1.lst:87  КОМАНДА 10 22 00000  МОДА  (М10)
    //  N_GEN 0145 gens1.lst:88 КОМАНДА 15 000 0000 ЗП НОММЛ+2(М15) , СОХРАНИТЬ
    // В НОММЛ+2 (МАССИВ
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +literal 00002 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4220000064000607
    emit_word(W_0018, f);
    // === SECTION: PROVED ===
    // --- WORD 0019 @ 060023 ---
    // N_GEN 0147 gens1.lst:90  КОМАНДА 06 22 00017 60017  МОДА  МЛМДС
    // N_GEN 0148 gens1.lst:91  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220001767700000
    emit_word(W_0019, f);
    // === SECTION: TESTED ===
    // --- WORD 0020 @ 060024 ---
    //  N_GEN 0150 gens1.lst:93 КОМАНДА 10 020 0000 СБР НАПРМГ(М10) , СБРОСИТЬ
    // ПОЛЕ НАПРАВЛЕНИЯ
    // N_GEN 0151 gens1.lst:94  КОМАНДА 10 015 0000  ИЛИ   НЛОГ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4020023440155167
    emit_word(W_0020, f);
    // === SECTION: TESTED ===
    // --- WORD 0021 @ 060025 ---
    // N_GEN 0153 gens1.lst:96  КОМАНДА 10 000 0000  ЗП    НЛОГ(М10)
    // N_GEN 0154 gens1.lst:97  КОМАНДА 00 036 0106  СДА   64+6
    // ALLOWED SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000516700360106
    emit_word(W_0021, f);
    // === SECTION: TESTED ===
    // --- WORD 0022 @ 060026 ---
    // N_GEN 0155 gens1.lst:98  КОМАНДА 10 015 0000  ИЛИ   НЛОГ(М10)
    // N_GEN 0156 gens1.lst:99  КОМАНДА 10 000 0000  ЗП    НЛОГ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4015516740005167
    emit_word(W_0022, f);
    // === SECTION: TESTED ===
    // --- WORD 0023 @ 060027 ---
    // N_GEN 0157 gens1.lst:100  КОМАНДА 10 000 0000  ЗП    НФИЗ(М10)
    //  N_GEN 0159 gens1.lst:102 КОМАНДА 10 010 0000 СЧ НОММЛ+1(М10) , ЗАГРУЗИТЬ
    // НОММЛ+1
    // ALLOWED SYMBOL L: +ДИСП70/НФИЗ=005170 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000517040100606
    emit_word(W_0023, f);
    // === SECTION: TESTED ===
    // --- WORD 0024 @ 060030 ---
    // N_GEN 0160 gens1.lst:103  КОМАНДА 00 013 0124  СЛЦ   Е31
    //  N_GEN 0161 gens1.lst:104 КОМАНДА 10 000 0000 ЗП НОММЛ+1(М10) , СОХРАНИТЬ
    // (УВЕЛИЧЕНИЕ НОМЕРА
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0013012440000606
    emit_word(W_0024, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0025 @ 060031 ---
    // N_GEN 0163 gens1.lst:106  КОМАНДА 00 010 0000  МЛЗ1Р  СЧ    НОМРД
    // N_GEN 0164 gens1.lst:107  КОМАНДА 00 036 0122  СДА   64+18
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176400360122
    emit_word(W_0025, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0026 @ 060032 ---
    // N_GEN 0165 gens1.lst:108  КОМАНДА 06 011 1405 61405  И     П77
    // N_GEN 0166 gens1.lst:109  КОМАНДА 14 000 0000  ЗП    РАБМД(М14)
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011140561003430
    emit_word(W_0026, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0027 @ 060033 ---
    // N_GEN 0167 gens1.lst:110  КОМАНДА 00 010 0000  СЧ    LШЗНМБ
    // N_GEN 0168 gens1.lst:111  КОМАНДА 00 005 0000  ВЧ    ГРАНБ
    // ALLOWED SYMBOL L: +ГЕНС/LШЗНМБ=071710 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ГРАНБ=071707 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110171001051707
    emit_word(W_0027, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0028 @ 060034 ---
    // N_GEN 0169 gens1.lst:112  КОМАНДА 14 005 0000  ВЧ    РАБМД(М14)
    // N_GEN 0170 gens1.lst:113  КОМАНДА 06 26 00036 60036  ПО    ВЛЕЗ
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6105343032600036
    emit_word(W_0028, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0029 @ 060035 ---
    // N_GEN 0171 gens1.lst:114  КОМАНДА 14 004 0000  СЛ    РАБМД(М14)
    // N_GEN 0172 gens1.lst:115  КОМАНДА 14 000 0000  ЗП    РАБМД(М14)
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 40000
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6104343061003430
    emit_word(W_0029, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0030 @ 060036 ---
    // N_GEN 0174 gens1.lst:117  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 0175 gens1.lst:118  КОМАНДА 06 011 1451 61451  И     КОНСТ
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176430111451
    emit_word(W_0030, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0031 @ 060037 ---
    // N_GEN 0177 gens1.lst:120  КОМАНДА 00 000 0000  ЗП    НОМРД
    // N_GEN 0178 gens1.lst:121  КОМАНДА 14 010 0000  СЧ    РАБМД(М14)
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100176461103430
    emit_word(W_0031, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0032 @ 060040 ---
    // N_GEN 0179 gens1.lst:122  КОМАНДА 00 036 0056  СДА   64-18
    // N_GEN 0180 gens1.lst:123  КОМАНДА 00 015 0000  ИЛИ   НОМРД
    // ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036005601151764
    emit_word(W_0032, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0033 @ 060041 ---
    // N_GEN 0181 gens1.lst:124  КОМАНДА 00 000 0000  ЗП    НОМРД
    // N_GEN 0184 gens1.lst:127  КОМАНДА 00 010 0000  СЧ    НОМРД
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100176401101764
    emit_word(W_0033, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0034 @ 060042 ---
    // N_GEN 0185 gens1.lst:128  КОМАНДА 10 011 0000  И     П7777(М10)
    // N_GEN 0186 gens1.lst:129  КОМАНДА 14 000 0000  ЗП    РАБМД(М14)
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4011023061003430
    emit_word(W_0034, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0035 @ 060043 ---
    // N_GEN 0187 gens1.lst:130  КОМАНДА 00 010 0000  СЧ    ДЛТ
    // N_GEN 0188 gens1.lst:131  КОМАНДА 00 036 0114  СДА   64+12
    // ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174700360114
    emit_word(W_0035, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0036 @ 060044 ---
    // N_GEN 0189 gens1.lst:132  КОМАНДА 06 011 1430 61430  И     Е39П25
    // N_GEN 0190 gens1.lst:133  КОМАНДА 14 015 0000  ИЛИ   РАБМД(М14)
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011143061153430
    emit_word(W_0036, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0037 @ 060045 ---
    // N_GEN 0191 gens1.lst:134  КОМАНДА 14 000 0000  ЗП    РАБМД(М14)
    // N_GEN 0192 gens1.lst:135  КОМАНДА 00 010 0000  СЧ    НОМРД
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6100343001101764
    emit_word(W_0037, f);
    // === SECTION: PROVED ===
    // --- WORD 0038 @ 060046 ---
    // N_GEN 0193 gens1.lst:136  КОМАНДА 00 036 0114  СДА   64+12
    // N_GEN 0194 gens1.lst:137  КОМАНДА 06 011 1405 61405  И     П77
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036011430111405
    emit_word(W_0038, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0039 @ 060047 ---
    // N_GEN 0195 gens1.lst:138  КОМАНДА 00 036 0043  СДА   64-29
    // N_GEN 0196 gens1.lst:139  КОМАНДА 14 013 0000  СЛЦ   РАБМД(М14)
    // ALLOWED SYMBOL R: +ДИСКИ/РАБМД=073430 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036004361133430
    emit_word(W_0039, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0040 @ 060050 ---
    // N_GEN 0197 gens1.lst:140  КОМАНДА 14 000 0000  ЗП    РАБМД(М14)
    // N_GEN 0199 gens1.lst:142  КОМАНДА 00 010 0000  СЧ    NМЛ+1
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/NМЛ=071740 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6100343001101741
    emit_word(W_0040, f);
    // === SECTION: TESTED ===
    // --- WORD 0041 @ 060051 ---
    // N_GEN 0200 gens1.lst:143  КОМАНДА 10 011 0000  И     П7777(М10)
    // N_GEN 0202 gens1.lst:147  КОМАНДА 10 000 0000  ЗП    НОММЛ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ=000605 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4011023040000605
    emit_word(W_0041, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0042 @ 060052 ---
    // N_GEN 0203 gens1.lst:148  КОМАНДА 00 010 0000  СЧ    СЛОЙК
    // N_GEN 0204 gens1.lst:149  КОМАНДА 00 036 0114  СДА   64+12
    // ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174500360114
    emit_word(W_0042, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0043 @ 060053 ---
    // N_GEN 0205 gens1.lst:150  КОМАНДА 10 011 0000  И     П7777(М10)
    // N_GEN 0207 gens1.lst:152  КОМАНДА 14 000 0000  ЗП    НОМСВ(М14)
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // ALLOWED SYMBOL R: +ДИСКИ/НОМСВ=073431 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4011023061003431
    emit_word(W_0043, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0044 @ 060054 ---
    // N_GEN 0208 gens1.lst:153  КОМАНДА 00 010 0000  СЧ    СЛОЙК
    // N_GEN 0209 gens1.lst:154  КОМАНДА 06 011 1430 61430  И     Е39П25
    // ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174530111430
    emit_word(W_0044, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0045 @ 060055 ---
    // N_GEN 0211 gens1.lst:156  КОМАНДА 14 015 0000  ИЛИ   НОМСВ(М14)
    // N_GEN 0212 gens1.lst:157  КОМАНДА 14 000 0000  ЗП    НОМСВ(М14)
    // ALLOWED SYMBOL L: +ДИСКИ/НОМСВ=073431 +extra 50000
    // ALLOWED SYMBOL R: +ДИСКИ/НОМСВ=073431 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6115343161003431
    emit_word(W_0045, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0046 @ 060056 ---
    // N_GEN 0214 gens1.lst:159  КОМАНДА 00 010 0000  СЧ    ТРАКТЫ
    // N_GEN 0215 gens1.lst:160  КОМАНДА 00 011 0127  И     Е28
    // ALLOWED SYMBOL L: +ГЕНС/ТРАКТЫ=071755 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175500110127
    emit_word(W_0046, f);
    // === SECTION: TESTED ===
    // --- WORD 0047 @ 060057 ---
    // N_GEN 0216 gens1.lst:161  КОМАНДА 06 26 00062 60062  ПО    НЕТСВ
    // N_GEN 0217 gens1.lst:162  КОМАНДА 10 010 0000  СЧ    ШКЗЛ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/ШКЗЛ=003074 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260006240103074
    emit_word(W_0047, f);
    // === SECTION: TESTED ===
    // --- WORD 0048 @ 060060 ---
    // N_GEN 0218 gens1.lst:163  КОМАНДА 00 015 0137  ИЛИ   Е20
    // N_GEN 0219 gens1.lst:164  КОМАНДА 10 000 0000  ЗП    ШКЗЛ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/ШКЗЛ=003074 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015013740003074
    emit_word(W_0048, f);
    // === SECTION: PROVED ===
    // --- WORD 0049 @ 060061 ---
    // N_GEN 0220 gens1.lst:165  КОМАНДА 06 010 1366 61366  СЧ    КЛСВ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3010136602200000
    emit_word(W_0049, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0050 @ 060062 ---
    //  N_GEN 0221 gens1.lst:167 КОМАНДА 10 000 0000 НЕТСВ ЗП КУСЛСВ(М10) ,
    // СОХРАНИТЬ В КУСЛСВ
    // N_GEN 0223 gens1.lst:169  КОМАНДА 00 010 0000  СЧ    РАСПП
    // ALLOWED SYMBOL L: +ДИСП70/КУСЛСВ=002646 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4000264601101751
    emit_word(W_0050, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0051 @ 060063 ---
    // N_GEN 0224 gens1.lst:170  КОМАНДА 00 015 0132  ИЛИ   Е25
    // N_GEN 0225 gens1.lst:171  КОМАНДА 00 000 0000  ЗП    РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0015013201001751
    emit_word(W_0051, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0052 @ 060064 ---
    // N_GEN 0227 gens1.lst:173  КОМАНДА 15 24 77775  УИА   -3(М15)
    // N_GEN 0228 gens1.lst:174  КОМАНДА 00 010 0000  СЧ    РАСП1
    // ALLOWED SYMBOL R: +ГЕНС/РАСП1=071752 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6647777501101752
    emit_word(W_0052, f);
    // === SECTION: PROVED ===
    // --- WORD 0053 @ 060065 ---
    // N_GEN 0229 gens1.lst:175  КОМАНДА 00 011 0143  И     Е16
    // N_GEN 0230 gens1.lst:176  КОМАНДА 06 26 00075 60075  ПО    МОЗУ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011014332600075
    emit_word(W_0053, f);
    // === SECTION: PROVED ===
    // --- WORD 0054 @ 060066 ---
    // N_GEN 0231 gens1.lst:177  КОМАНДА 15 24 77762  УИА   -14(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647776202200000
    emit_word(W_0054, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0055 @ 060067 ---
    // N_GEN 0232 gens1.lst:179  КОМАНДА 00 010 0000  СЕГ    СЧ    РАСП1
    // N_GEN 0233 gens1.lst:180  КОМАНДА 15 011 0121  И     Е34(М15)
    // ALLOWED SYMBOL L: +ГЕНС/РАСП1=071752 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175264110121
    emit_word(W_0055, f);
    // === SECTION: PROVED ===
    // --- WORD 0056 @ 060070 ---
    // N_GEN 0234 gens1.lst:181  КОМАНДА 06 27 00072 60072  ПЕ    СЕГОЗУ
    // N_GEN 0235 gens1.lst:182  КОМАНДА 06 010 1436 61436  СЧ    Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270007230101436
    emit_word(W_0056, f);
    // === SECTION: TESTED ===
    // --- WORD 0057 @ 060071 ---
    // N_GEN 0236 gens1.lst:183  КОМАНДА 00 22  0000  МОДА  ТОП
    //  N_GEN 0237 gens1.lst:184 КОМАНДА 15 000 0000 ЗП ТЗФСТР+15(М15) ,
    // ЗАПИСАТЬ В ТЗФСТР (ЗАКРЫТЬ ЛИС Т
    // ALLOWED SYMBOL L: +СОСТАВ/ТОП=002000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 00017 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220200064001047
    emit_word(W_0057, f);
    // === SECTION: PROVED ===
    // --- WORD 0058 @ 060072 ---
    // N_GEN 0239 gens1.lst:186  КОМАНДА 06 22 00067 60067  СЕГОЗУ МОДА  СЕГ
    // N_GEN 0240 gens1.lst:187  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220006767700000
    emit_word(W_0058, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0059 @ 060073 ---
    // N_GEN 0242 gens1.lst:189  КОМАНДА 00 010 0000  СЧ    РАСПП
    // N_GEN 0243 gens1.lst:190  КОМАНДА 06 011 1436 61436  И     Е48П17
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175130111436
    emit_word(W_0059, f);
    // === SECTION: TESTED ===
    // --- WORD 0060 @ 060074 ---
    // N_GEN 0245 gens1.lst:192  КОМАНДА 00 000 0000  ЗП    ТЗФСТР+Н
    // N_GEN 0246 gens1.lst:193  КОМАНДА 06 30 00100 60100  ПБ    ММ6
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000303033000100
    emit_word(W_0060, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0061 @ 060075 ---
    // N_GEN 0248 gens1.lst:195  КОМАНДА 15 010 0000  МОЗУ   СЧ    РАСП3(М15)
    // N_GEN 0249 gens1.lst:196  КОМАНДА 06 011 1436 61436  И     Е48П17
    // ALLOWED SYMBOL L: +ГЕНС/РАСП3=071754 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6510175430111436
    emit_word(W_0061, f);
    // === SECTION: TESTED ===
    // --- WORD 0062 @ 060076 ---
    // N_GEN 0250 gens1.lst:197  КОМАНДА 10 22 00000  МОДА  (М10)
    //  N_GEN 0251 gens1.lst:198 КОМАНДА 15 000 0000 ЗП ТЗФСТР+3(М15) ,
    // СОХРАНИТЬ В ТЗФСТР (ДЛЯ 0-3 СЕГ М
    // ALLOWED SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4220000064001033
    emit_word(W_0062, f);
    // === SECTION: PROVED ===
    // --- WORD 0063 @ 060077 ---
    // N_GEN 0252 gens1.lst:199  КОМАНДА 06 22 00075 60075  МОДА  МОЗУ
    // N_GEN 0253 gens1.lst:200  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220007567700000
    emit_word(W_0063, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0064 @ 060100 ---
    // N_GEN 0257 gens1.lst:204  КОМАНДА 00 010 0000  СЧ    СЛОЙК
    // N_GEN 0258 gens1.lst:205  КОМАНДА 10 011 0000  И     Е47П1(М10)
    // ALLOWED SYMBOL L: +ГЕНС/СЛОЙК=071745 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е47П1=003053 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174540113053
    emit_word(W_0064, f);
    // === SECTION: TESTED ===
    // --- WORD 0065 @ 060101 ---
    //  N_GEN 0260 gens1.lst:207 КОМАНДА 10 000 0000 ЗП БОБСВЗ(М10) , СОХРАНИТЬ
    // В БОБСВЗ
    // N_GEN 0262 gens1.lst:211  КОМАНДА 00 010 0007  СЧ    7
    // ALLOWED SYMBOL L: +ДИСП70/БОБСВЗ=001150 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000115000100007
    emit_word(W_0065, f);
    // === SECTION: TESTED ===
    // --- WORD 0066 @ 060102 ---
    // N_GEN 0263 gens1.lst:212  КОМАНДА 00 021 0140  РЗБ   Е19
    // N_GEN 0264 gens1.lst:213  КОМАНДА 00 000 0000  ЗП    ТВ204А+1
    // ALLOWED SYMBOL R: +ДИСП70/ТВ204А=003516 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0021014000003517
    emit_word(W_0066, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0067 @ 060103 ---
    // N_GEN 0266 gens1.lst:215  КОМАНДА 00 010 0000  СЧ    NМБ
    // N_GEN 0267 gens1.lst:216  КОМАНДА 00 036 0106  СДА   64+6
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174700360106
    emit_word(W_0067, f);
    // === SECTION: TESTED ===
    // --- WORD 0068 @ 060104 ---
    // N_GEN 0268 gens1.lst:217  КОМАНДА 06 011 1414 61414  И     Е12П1
    //  N_GEN 0269 gens1.lst:218 КОМАНДА 10 000 0000 ЗП ОС1417(М10) , СОХРАНИТЬ
    // В ОС1417
    // ALLOWED SYMBOL R: +ДИСП70/ОС1417=001025 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3011141440001025
    emit_word(W_0068, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0069 @ 060105 ---
    // N_GEN 0270 gens1.lst:219  КОМАНДА 00 010 0000  СЧ    ТРАКТЫ
    //  N_GEN 0271 gens1.lst:220 КОМАНДА 10 000 0000 ЗП ПРЕДЕЛ(М10) , СОХРАНИТЬ
    // В ПРЕДЕЛ (ЛИМИТ РЕСУРСО В
    // ALLOWED SYMBOL L: +ГЕНС/ТРАКТЫ=071755 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175540002040
    emit_word(W_0069, f);
    // === SECTION: PROVED ===
    // --- WORD 0070 @ 060106 ---
    // N_GEN 0272 gens1.lst:221  КОМАНДА 00 011 0116  И     Е37
    // N_GEN 0273 gens1.lst:222  КОМАНДА 06 26 00111 60111  ПО    НЕТСА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011011632600111
    emit_word(W_0070, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0071 @ 060107 ---
    //  N_GEN 0274 gens1.lst:223 КОМАНДА 10-01000023 СЧ ОБВНП3+24-19(М10),
    // ЗАГРУЗИТЬ ОБВНП3 (ВЕКТОР ГП)
    // N_GEN 0275 gens1.lst:224  КОМАНДА 06 011 1424 61424  И     Е24П1
    // ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4010404130111424
    emit_word(W_0071, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0072 @ 060110 ---
    // N_GEN 0276 gens1.lst:225  КОМАНДА 00 015 0000  ИЛИ   УХСАLС
    //  N_GEN 0277 gens1.lst:226 КОМАНДА 10-00000023 ЗП ОБВНП3+24-19(М10) ,
    // СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ГЕНС/УХСАLС=071521 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115152140004041
    emit_word(W_0072, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0073 @ 060111 ---
    // N_GEN 0279 gens1.lst:228  КОМАНДА 00 010 0000  СЧ    НОМРД
    //  N_GEN 0280 gens1.lst:229 КОМАНДА 15 24 14000 УИА ’14000’(М15), М15 :=
    // 14000 (БАЗА ДЛЯ НОМЛД)
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176466414000
    emit_word(W_0073, f);
    // === SECTION: TESTED ===
    // --- WORD 0074 @ 060112 ---
    // N_GEN 0281 gens1.lst:230  КОМАНДА 00 036 0130  СДА   64+24
    // N_GEN 0282 gens1.lst:231  КОМАНДА 10 011 0000  И     П7777(М10)
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036013040110230
    emit_word(W_0074, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0075 @ 060113 ---
    // N_GEN 0284 gens1.lst:233  КОМАНДА 06 26 00125 60125  ПО    РД
    //  N_GEN 0285 gens1.lst:234 КОМАНДА 15 000 0000 ЗП НОМЛД-’74000’(М15),
    // СОХРАНИТЬ В НОМЛД
    // ALLOWED SYMBOL R: +ДИСКИ/НОМЛД=073432 -literal 74000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260012565007432
    emit_word(W_0075, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0076 @ 060114 ---
    // N_GEN 0286 gens1.lst:235  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 0287 gens1.lst:236  КОМАНДА 00 036 0144  СДА   64+36
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176400360144
    emit_word(W_0076, f);
    // === SECTION: PROVED ===
    // --- WORD 0077 @ 060115 ---
    // N_GEN 0288 gens1.lst:237  КОМАНДА 06 011 1401 61401  И     П37
    // N_GEN 0289 gens1.lst:238  КОМАНДА 00 036 0043  СДА   64-29
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011140100360043
    emit_word(W_0077, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0078 @ 060116 ---
    //  N_GEN 0290 gens1.lst:239 КОМАНДА 15 013 0000 СЛЦ НОМЛД-’74000’(М15),
    // ДОБАВИТЬ К НОМЛД
    //  N_GEN 0291 gens1.lst:240 КОМАНДА 15 000 0000 ЗП НОМЛД-’74000’(М15),
    // СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 -literal 74000 +extra 30000
    // ALLOWED SYMBOL R: +ДИСКИ/НОМЛД=073432 -literal 74000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6513743265007432
    emit_word(W_0078, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0079 @ 060117 ---
    // N_GEN 0292 gens1.lst:241  КОМАНДА 00 010 0000  СЧ    ДЛТ
    // N_GEN 0293 gens1.lst:242  КОМАНДА 06 011 1430 61430  И     Е39П25
    // ALLOWED SYMBOL L: +ГЕНС/ДЛТ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174730111430
    emit_word(W_0079, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0080 @ 060120 ---
    //  N_GEN 0294 gens1.lst:243 КОМАНДА 15 013 0000 СЛЦ НОМЛД-’74000’(М15),
    // ДОБАВИТЬ К НОМЛД
    //  N_GEN 0295 gens1.lst:244 КОМАНДА 15 000 0000 ЗП НОМЛД-’74000’(М15),
    // СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСКИ/НОМЛД=073432 -literal 74000 +extra 30000
    // ALLOWED SYMBOL R: +ДИСКИ/НОМЛД=073432 -literal 74000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6513743265007432
    emit_word(W_0080, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0081 @ 060121 ---
    // N_GEN 0297 gens1.lst:246  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 0298 gens1.lst:247  КОМАНДА 00 036 0152  СДА   64+42
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176400360152
    emit_word(W_0081, f);
    // === SECTION: TESTED ===
    // --- WORD 0082 @ 060122 ---
    // N_GEN 0299 gens1.lst:248  КОМАНДА 10 000 0000  ЗП    МД5(М10)
    // N_GEN 0301 gens1.lst:250  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL L: +ДИСП70/МД5=001137 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000113700400017
    emit_word(W_0082, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0083 @ 060123 ---
    // N_GEN 0302 gens1.lst:251  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // N_GEN 0303 gens1.lst:252  КОМАНДА 17 036 0020  СДА   64-48(М17)
    // ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110164074360020
    emit_word(W_0083, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0084 @ 060124 ---
    //  N_GEN 0304 gens1.lst:253 КОМАНДА 15 000 0000 ЗП КУСКИ-’74000’(М15),
    // СОХРАНИТЬ В КУСКИ (ШКАЛА
    // ALLOWED SYMBOL L: +ДИСКИ/КУСКИ=073434 -literal 74000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6500743402200000
    emit_word(W_0084, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0085 @ 060125 ---
    // N_GEN 0308 gens1.lst:258  КОМАНДА 00 010 0000  СЧ    КГОД
    // N_GEN 0309 gens1.lst:259  КОМАНДА 06 011 1414 61414  И     Е12П1
    // ALLOWED SYMBOL L: +ГЕНС/КГОД=071757 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175730111414
    emit_word(W_0085, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0086 @ 060126 ---
    //  N_GEN 0310 gens1.lst:260 КОМАНДА 15 000 0000 ЗП NКОБ-’74000’(М15),
    // СОХРАНИТЬ В NКОБ
    // N_GEN 0311 gens1.lst:261  КОМАНДА 00 010 0000  СЧ    КГОД
    // ALLOWED SYMBOL L: +ДИСКИ/NКОБ=073530 -literal 74000 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/КГОД=071757 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6500753001101757
    emit_word(W_0086, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0087 @ 060127 ---
    // N_GEN 0312 gens1.lst:262  КОМАНДА 06 011 1436 61436  И     Е48П17
    // N_GEN 0313 gens1.lst:263  КОМАНДА 00 000 0000  ЗП    КГОД
    // ALLOWED SYMBOL R: +ГЕНС/КГОД=071757 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011143601001757
    emit_word(W_0087, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0088 @ 060130 ---
    // N_GEN 0315 gens1.lst:265  КОМАНДА 00 010 0000  СЧ    МБС5
    // N_GEN 0316 gens1.lst:266  КОМАНДА 00 036 0120  СДА   64+16
    // ALLOWED SYMBOL L: +ГЕНС/МБС5=071763 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176300360120
    emit_word(W_0088, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0089 @ 060131 ---
    //  N_GEN 0317 gens1.lst:267 КОМАНДА 15-00074000 ЗП НОМРМД+1-’74000’(М15),
    // СОХРАНИТЬ В НОМРМД+1
    // N_GEN 0318 gens1.lst:268  КОМАНДА 00 010 0000  СЧ    УСТРМД
    // ALLOWED SYMBOL L: +ДИСКИ/НОМРМД=073462 +literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/УСТРМД=071762 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6500746301101762
    emit_word(W_0089, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0090 @ 060132 ---
    // N_GEN 0319 gens1.lst:269  КОМАНДА 00 036 0120  СДА   64+16
    //  N_GEN 0320 gens1.lst:270 КОМАНДА 15 000 0000 ЗП НОМРМД-’74000’(М15),
    // СОХРАНИТЬ В НОМРМД
    // ALLOWED SYMBOL R: +ДИСКИ/НОМРМД=073462 -literal 74000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036012065007462
    emit_word(W_0090, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0091 @ 060133 ---
    // N_GEN 0321 gens1.lst:271  КОМАНДА 00 010 0000  СЧ    МДС
    // N_GEN 0322 gens1.lst:272  КОМАНДА 00 011 0106  И     Е45
    // ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174100110106
    emit_word(W_0091, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0092 @ 060134 ---
    // N_GEN 0323 gens1.lst:273  КОМАНДА 15 000 0000  ЗП    НЗ-Б(М15)
    // N_GEN 0324 gens1.lst:276  КОМАНДА 00 010 0000  СЧ    МДС
    // ALLOWED SYMBOL L: +ДИСКИ/НЗ=073472 -literal 74000 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/МДС=071741 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6500747201101741
    emit_word(W_0092, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0093 @ 060135 ---
    // N_GEN 0325 gens1.lst:277  КОМАНДА 00 011 0107  И     Е44
    //  N_GEN 0326 gens1.lst:278 КОМАНДА 15-00074000 ЗП НЗ+1-Б(М15) , СОХРАНИТЬ
    // В НЗ+1
    // ALLOWED SYMBOL R: +ДИСКИ/НЗ=073472 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0011010765007473
    emit_word(W_0093, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0094 @ 060136 ---
    // N_GEN 0327 gens1.lst:279  КОМАНДА 06 26 00141 60141  ПО    РДС
    // N_GEN 0328 gens1.lst:280  КОМАНДА 00 010 0000  СЧ    NМЛ+1
    // ALLOWED SYMBOL R: +ГЕНС/NМЛ=071740 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260014101101741
    emit_word(W_0094, f);
    // === SECTION: PROVED ===
    // --- WORD 0095 @ 060137 ---
    // N_GEN 0329 gens1.lst:281  КОМАНДА 00 036 0153  СДА   64+43
    // N_GEN 0330 gens1.lst:282  КОМАНДА 06 011 1374 61374  И     П3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036015330111374
    emit_word(W_0095, f);
    // === SECTION: TESTED ===
    // --- WORD 0096 @ 060140 ---
    // N_GEN 0332 gens1.lst:284  КОМАНДА 10 015 0000  ИЛИ   МПРП(М10)
    // N_GEN 0333 gens1.lst:285  КОМАНДА 10 000 0000  ЗП    МПРП(М10)
    // ALLOWED SYMBOL L: +ДИСП70/МПРП=001164 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/МПРП=001164 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4015116440001164
    emit_word(W_0096, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0097 @ 060141 ---
    // N_GEN 0335 gens1.lst:287  КОМАНДА 00 010 0000  РДС    СЧ    НОМРД
    // N_GEN 0336 gens1.lst:288  КОМАНДА 15 24 00000  УИА   (М15)
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176466400000
    emit_word(W_0097, f);
    // === SECTION: TESTED ===
    // --- WORD 0098 @ 060142 ---
    // N_GEN 0337 gens1.lst:289  КОМАНДА 10 011 0000  И     П7777(М10)
    // N_GEN 0338 gens1.lst:290  КОМАНДА 06 26 00153 60153  ПО    НЕТРМД
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4011023032600153
    emit_word(W_0098, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0099 @ 060143 ---
    // N_GEN 0339 gens1.lst:291  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 0340 gens1.lst:292  КОМАНДА 00 036 0122  СДА   64+18
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176400360122
    emit_word(W_0099, f);
    // === SECTION: PROVED ===
    // --- WORD 0100 @ 060144 ---
    // N_GEN 0341 gens1.lst:293  КОМАНДА 06 011 1401 61401  И     П37
    // N_GEN 0342 gens1.lst:294  КОМАНДА 00 040 0017  УИ    М17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011140100400017
    emit_word(W_0100, f);
    // === SECTION: PROVED ===
    // --- WORD 0101 @ 060145 ---
    // N_GEN 0343 gens1.lst:295  КОМАНДА 14 24 00000  УИА   (М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6240000002200000
    emit_word(W_0101, f);
    // === SECTION: PROVED ===
    // --- WORD 0102 @ 060146 ---
    // N_GEN 0344 gens1.lst:297  КОМАНДА 17 25 77777  ТРМД   СЛИА  -1(М17)
    // N_GEN 0345 gens1.lst:298  КОМАНДА 06 010 1436 61436  СЧ    Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7657777730101436
    emit_word(W_0102, f);
    // === SECTION: TESTED ===
    // --- WORD 0103 @ 060147 ---
    // N_GEN 0346 gens1.lst:299  КОМАНДА 00 23  0000  МОД   ГРАНБ
    // N_GEN 0347 gens1.lst:300  КОМАНДА 17 22 00000  МОДА  (М17)
    // ALLOWED SYMBOL L: +ГЕНС/ГРАНБ=071707 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0237170776200000
    emit_word(W_0103, f);
    // === SECTION: TESTED ===
    // --- WORD 0104 @ 060150 ---
    //  N_GEN 0348 gens1.lst:301 КОМАНДА 10 000 0000 ЗП ШЗНМБО(М10) , ЗАПОЛНИТЬ
    // ШКАЛУ ЗАНЯТОСТИ ТРАКТОВ
    // N_GEN 0349 gens1.lst:302  КОМАНДА 14 25 00040  СЛИА  32(М14)
    // ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000105062500040
    emit_word(W_0104, f);
    // === SECTION: PROVED ===
    // --- WORD 0105 @ 060151 ---
    // N_GEN 0350 gens1.lst:303  КОМАНДА 17 35 60146  ПИНО  ТРМД(М17)
    // N_GEN 0351 gens1.lst:304  КОМАНДА 00 042 0014  СЧИ   М14
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7756014600420014
    emit_word(W_0105, f);
    // === SECTION: PROVED ===
    // --- WORD 0106 @ 060152 ---
    // N_GEN 0352 gens1.lst:305  КОМАНДА 06 000 1373 61373  ЗП    МАХ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3000137302200000
    emit_word(W_0106, f);
    // === SECTION: PROVED ===
    // --- WORD 0107 @ 060153 ---
    // N_GEN 0356 gens1.lst:310  КОМАНДА 17 24 77776  УИА   -2(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647777602200000
    emit_word(W_0107, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0108 @ 060154 ---
    // N_GEN 0357 gens1.lst:312  КОМАНДА 17 010 0000  ДЛЯТ   СЧ    ШКОПТ(М17)
    // N_GEN 0358 gens1.lst:313  КОМАНДА 00 22  0000  МОДА  КАЧ
    // ALLOWED SYMBOL L: +ГЕНС/ШКОПТ=071770 +extra 00000
    // ALLOWED SYMBOL R: +БОЭК1/КАЧ=016000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7510177002216000
    emit_word(W_0108, f);
    // === SECTION: TESTED ===
    // --- WORD 0109 @ 060155 ---
    //  N_GEN 0359 gens1.lst:314 КОМАНДА 17 000 0000 ЗП ТЗФСТР(М17) , СОХРАНИТЬ
    // В ТЗФСТР (ДЛЯ СЕГМЕНТОВ )
    // N_GEN 0360 gens1.lst:315  КОМАНДА 17 37 60154  ЦИКЛ  ДЛЯТ(М17)
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400103077760154
    emit_word(W_0109, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0110 @ 060156 ---
    // N_GEN 0361 gens1.lst:316  КОМАНДА 00 010 0000  СЧ    ШКДТ
    //  N_GEN 0362 gens1.lst:317 КОМАНДА 10 000 0000 ЗП SIМРLХ(М10) , СОХРАНИТЬ
    // В SIМРLХ (В ТЕРМ)
    // ALLOWED SYMBOL L: +ГЕНС/ШКДТ=071771 +extra 00000
    // ALLOWED SYMBOL R: NO OWNER for SIМРLХ
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE
    // etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH: word
    // taken from the etalon; listing does not fully render it
    //  PROVENANCE ASSUMED
    // etalon-override:BLOCKED-HALF+HALF-MISMATCH+UNRESOLVED+WORD-MISMATCH
    // OBJECT 0110177140007776
    emit_word(W_0110, f);
    // === SECTION: TESTED ===
    // --- WORD 0111 @ 060157 ---
    // N_GEN 0363 gens1.lst:318  КОМАНДА 00 22  0000  МОДА  КАЧ
    // N_GEN 0364 gens1.lst:319  КОМАНДА 00 000 0000  ЗП    ТАЙНА+Н
    // ALLOWED SYMBOL L: +БОЭК1/КАЧ=016000 +extra 00000
    // ALLOWED SYMBOL R: +МОТТ/ТАЙНА=077013 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0221600000001013
    emit_word(W_0111, f);
    // === SECTION: PROVED ===
    // --- WORD 0112 @ 060160 ---
    // N_GEN 0365 gens1.lst:320  КОМАНДА 15 24 77702  УИА   -62(М15)
    // N_GEN 0366 gens1.lst:321  КОМАНДА 16 24 77721  УИА   -47(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647770272477721
    emit_word(W_0112, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0113 @ 060161 ---
    //  N_GEN 0379 gens1.lst:334 КОМАНДА 17 010 0000 ТЕРАС СЧ ШКТТ2(М17) ,
    // ЗАГРУЗИТЬ ШКАЛУ ТТ ЧЕРЕЗ АС
    // N_GEN 0381 gens1.lst:336  КОМАНДА 00 042 0000  СЧИ   0
    // ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7510177500420000
    emit_word(W_0113, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0114 @ 060162 ---
    // N_GEN 0382 gens1.lst:337  КОМАНДА 06 30 00164 60164  ПБ    НЕТТЕР
    // N_GEN 0383 gens1.lst:338  КОМАНДА 00 010 0000  СЧ    NБЭСМ
    // ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3300016401101756
    emit_word(W_0114, f);
    // === SECTION: PROVED ===
    // --- WORD 0115 @ 060163 ---
    // N_GEN 0384 gens1.lst:341  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 0385 gens1.lst:342  КОМАНДА 00 031 0000  СЧМР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010300310000
    emit_word(W_0115, f);
    // === SECTION: TESTED ===
    // --- WORD 0116 @ 060164 ---
    // N_GEN 0387 gens1.lst:344  КОМАНДА 00 22  0000  НЕТТЕР МОДА  ТАС+Н
    // N_GEN 0388 gens1.lst:345  КОМАНДА 15 000 0077  ЗП    63(М15)
    // ALLOWED SYMBOL L: +ДИСП70/ТАС=002445 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220444564000077
    emit_word(W_0116, f);
    // === SECTION: PROVED ===
    // --- WORD 0117 @ 060165 ---
    //  N_GEN 0390 gens1.lst:347 КОМАНДА 16 34 60207 ПИО СЛЕДЯП(М16), ЕСЛИ М16=0
    // (БИТ НЕ УСТАНОВЛЕН) П Е
    // N_GEN 0391 gens1.lst:348  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7346020772500001
    emit_word(W_0117, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0118 @ 060166 ---
    //  N_GEN 0392 gens1.lst:349 КОМАНДА 15 37 60161 ЦИКЛ ТЕРАС(М15) , ЦИКЛ ПО
    // 48 БИТАМ ДЛЯ КАЖДОГО ТЕРМИ Н
    // N_GEN 0395 gens1.lst:352  КОМАНДА 00 010 0000  СЧ    РАСП1
    // ALLOWED SYMBOL R: +ГЕНС/РАСП1=071752 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6776016101101752
    emit_word(W_0118, f);
    // === SECTION: PROVED ===
    // --- WORD 0119 @ 060167 ---
    // N_GEN 0396 gens1.lst:353  КОМАНДА 00 011 0143  И     Е16
    // N_GEN 0397 gens1.lst:354  КОМАНДА 06 26 00211 60211  ПО    ЗТТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0011014332600211
    emit_word(W_0119, f);
    // === SECTION: PROVED ===
    // --- WORD 0120 @ 060170 ---
    // N_GEN 0398 gens1.lst:355  КОМАНДА 17 24 77777  УИА   -1(М17)
    // N_GEN 0399 gens1.lst:356  КОМАНДА 15 24 77701  УИА   -63(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647777766477701
    emit_word(W_0120, f);
    // === SECTION: PROVED ===
    // --- WORD 0121 @ 060171 ---
    // N_GEN 0400 gens1.lst:357  КОМАНДА 16 24 77721  СЛТЕР  УИА   -47(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247772102200000
    emit_word(W_0121, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0122 @ 060172 ---
    //  N_GEN 0401 gens1.lst:359 КОМАНДА 17 010 0000 СЛИТЕ СЧ ШАС128+1(М17),
    // ЗАГРУЗИТЬ СЛОВО ШАС128 (ИЛИ +1)
    //  N_GEN 0402 gens1.lst:360 КОМАНДА 16 011 0162 И Е48+47(М16), ПРОВЕРИТЬ
    // БИТ (Е48 СДВИНУТ НА М16)
    // ALLOWED SYMBOL L: +ГЕНС/ШАС128=071753 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7510175470110162
    emit_word(W_0122, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0123 @ 060173 ---
    // N_GEN 0403 gens1.lst:361  КОМАНДА 06 26 00177 60177  ПО    СЛ17
    // N_GEN 0404 gens1.lst:362  КОМАНДА 00 010 0000  СЧ    NБЭСМ
    // ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260017701101756
    emit_word(W_0123, f);
    // === SECTION: PROVED ===
    // --- WORD 0124 @ 060174 ---
    // N_GEN 0405 gens1.lst:363  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 0406 gens1.lst:364  КОМАНДА 00 031 0000  СЧМР  0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010300310000
    emit_word(W_0124, f);
    // === SECTION: TESTED ===
    // --- WORD 0125 @ 060175 ---
    // N_GEN 0407 gens1.lst:365  КОМАНДА 00 015 0143  ИЛИ   Е16
    // N_GEN 0408 gens1.lst:366  КОМАНДА 00 22  0000  МОДА  ТАС+Н
    // ALLOWED SYMBOL R: +ДИСП70/ТАС=002445 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015014302204445
    emit_word(W_0125, f);
    // === SECTION: PROVED ===
    // --- WORD 0126 @ 060176 ---
    // N_GEN 0409 gens1.lst:367  КОМАНДА 15 000 0177  ЗП    127(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400017702200000
    emit_word(W_0126, f);
    // === SECTION: PROVED ===
    // --- WORD 0127 @ 060177 ---
    // N_GEN 0410 gens1.lst:369  КОМАНДА 16 35 60201  СЛ17   ПИНО  СЛ16(М16)
    // N_GEN 0411 gens1.lst:370  КОМАНДА 15 25 00001  СЛИА  1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7356020166500001
    emit_word(W_0127, f);
    // === SECTION: PROVED ===
    // --- WORD 0128 @ 060200 ---
    //  N_GEN 0412 gens1.lst:371 КОМАНДА 17 37 60171 ЦИКЛ СЛТЕР(М17) , ЦИКЛ ПО
    // ДВУМ СЛОВАМ ШАС128
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7776017102200000
    emit_word(W_0128, f);
    // === SECTION: PROVED ===
    // --- WORD 0129 @ 060201 ---
    // N_GEN 0413 gens1.lst:373  КОМАНДА 16 25 00001  СЛ16   СЛИА  1(М16)
    //  N_GEN 0414 gens1.lst:374 КОМАНДА 15 37 60172 ЦИКЛ СЛИТЕ(М15) , ЦИКЛ ПО
    // 48 БИТАМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7250000167760172
    emit_word(W_0129, f);
    // === SECTION: PROVED ===
    // --- WORD 0130 @ 060202 ---
    // N_GEN 0415 gens1.lst:375  КОМАНДА 06 30 00211 60211  ПБ    ЗТТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300021102200000
    emit_word(W_0130, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0131 @ 060203 ---
    //  N_GEN 0418 gens1.lst:379 КОМАНДА 17 010 0000 VТ СЧ ШКVТ2(М17) ,
    // ЗАГРУЗИТЬ ШКАЛУ ВТ ЧЕРЕЗ АС
    // N_GEN 0419 gens1.lst:380  КОМАНДА 16 011 0162  И     Е1(М16)
    // ALLOWED SYMBOL L: +ГЕНС/ШКVТ2=071777 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7510177770110162
    emit_word(W_0131, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0132 @ 060204 ---
    // N_GEN 0420 gens1.lst:381  КОМАНДА 06 26 00164 60164  ПО    НЕТТЕР
    // N_GEN 0421 gens1.lst:382  КОМАНДА 00 010 0000  СЧ    NБЭСМ
    // ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260016401101756
    emit_word(W_0132, f);
    // === SECTION: PROVED ===
    // --- WORD 0133 @ 060205 ---
    // N_GEN 0422 gens1.lst:383  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 0423 gens1.lst:384  КОМАНДА 00 031 0000  СЧМР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010300310000
    emit_word(W_0133, f);
    // === SECTION: PROVED ===
    // --- WORD 0134 @ 060206 ---
    // N_GEN 0424 gens1.lst:385  КОМАНДА 00 015 0143  ИЛИ   Е16
    // N_GEN 0425 gens1.lst:386  КОМАНДА 06 30 00164 60164  ПБ    НЕТТЕР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0015014333000164
    emit_word(W_0134, f);
    // === SECTION: PROVED ===
    // --- WORD 0135 @ 060207 ---
    // N_GEN 0428 gens1.lst:389  КОМАНДА 15 25 00001  СЛИА  1(М15)
    // N_GEN 0429 gens1.lst:390  КОМАНДА 17 25 77777  СЛИА  -1(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6650000176577777
    emit_word(W_0135, f);
    // === SECTION: PROVED ===
    // --- WORD 0136 @ 060210 ---
    // N_GEN 0430 gens1.lst:391  КОМАНДА 16 24 77721  УИА   -47(М16)
    // N_GEN 0431 gens1.lst:392  КОМАНДА 06 30 00161 60161  ПБ    ТЕРАС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7247772133000161
    emit_word(W_0136, f);
    // === SECTION: TESTED ===
    // --- WORD 0137 @ 060211 ---
    // N_GEN 0439 gens1.lst:400  КОМАНДА 04 24 00000  ЗТТ    УИА   (М4)
    //  N_GEN 0440 gens1.lst:401 КОМАНДА 01 24 0000 УИА КАРФА-КУСЧТЗ(М1) , КУС
    // ДЛЯ ЧТЕНИЯ ЗОНЫ 751
    // ALLOWED SYMBOL R: +ГЕНС/КАРФА=070423 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2240000006400025
    emit_word(W_0137, f);
    // === SECTION: TESTED ===
    // --- WORD 0138 @ 060212 ---
    // N_GEN 0441 gens1.lst:403  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0138, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0139 @ 060213 ---
    // N_GEN 0443 gens1.lst:407  КОМАНДА 10 24 02000  УИА   1024(М10)
    // N_GEN 0444 gens1.lst:408  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4240200001101640
    emit_word(W_0139, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0140 @ 060214 ---
    //  N_GEN 0445 gens1.lst:409 КОМАНДА 00+00000005 ЗП ТАБТИП+1024+5 , ЗАПИСАТЬ
    // ПРИЗНАК ’ОLD’ В 5-Ю
    // N_GEN 0448 gens1.lst:412  КОМАНДА 00 22 42776  МОДА  КЛЮ
    // ALLOWED SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0000543102242776
    emit_word(W_0140, f);
    // === SECTION: PROVED ===
    // --- WORD 0141 @ 060215 ---
    // N_GEN 0449 gens1.lst:413  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0450 gens1.lst:414  КОМАНДА 06 012 1424 61424  НТЖ   Е24П1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000030121424
    emit_word(W_0141, f);
    // === SECTION: PROVED ===
    // --- WORD 0142 @ 060216 ---
    // N_GEN 0451 gens1.lst:415  КОМАНДА 06 27 00226 60226  ПЕ    ОLD
    // N_GEN 0454 gens1.lst:418  КОМАНДА 16 24 77766  УИА   -10(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270022672477766
    emit_word(W_0142, f);
    // === SECTION: PROVED ===
    // --- WORD 0143 @ 060217 ---
    // N_GEN 0455 gens1.lst:419  КОМАНДА 00 22 42244  ПЕРТИП МОДА  ТИПТЕР+14
    // N_GEN 0456 gens1.lst:420  КОМАНДА 16 010 0012  СЧ    10(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224224470100012
    emit_word(W_0143, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0144 @ 060220 ---
    //  N_GEN 0457 gens1.lst:421 КОМАНДА 16+00000014 ЗП ТАБТИП+Н+12(М16),
    // ЗАПИСАТЬ В ТАБТИП
    // N_GEN 0458 gens1.lst:422  КОМАНДА 16 37 60217  ЦИКЛ  ПЕРТИП(М16)
    // ALLOWED SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7000544073760217
    emit_word(W_0144, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0145 @ 060221 ---
    // N_GEN 0461 gens1.lst:425  КОМАНДА 00 010 0000  СЧ    NБЭСМ
    // N_GEN 0462 gens1.lst:426  КОМАНДА 00 036 0077  СДА   64-1
    // ALLOWED SYMBOL L: +ГЕНС/NБЭСМ=071756 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175600360077
    emit_word(W_0145, f);
    // === SECTION: PROVED ===
    // --- WORD 0146 @ 060222 ---
    // N_GEN 0463 gens1.lst:427  КОМАНДА 06 011 1377 61377  И     П17
    // N_GEN 0464 gens1.lst:428  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011137700400015
    emit_word(W_0146, f);
    // === SECTION: PROVED ===
    // --- WORD 0147 @ 060223 ---
    // N_GEN 0465 gens1.lst:429  КОМАНДА 00 22 42224  МОДА  ТИПТЕР-2
    // N_GEN 0466 gens1.lst:430  КОМАНДА 15 010 0000  СЧ    (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224222464100000
    emit_word(W_0147, f);
    // === SECTION: TESTED ===
    // --- WORD 0148 @ 060224 ---
    // N_GEN 0467 gens1.lst:431  КОМАНДА 00 000 0000  ЗП    ТАБТИП+Н
    // N_GEN 0468 gens1.lst:432  КОМАНДА 00 22 42225  МОДА  ТИПТЕР-1
    // ALLOWED SYMBOL L: +ДИСП70/ТАБТИП=003424 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000542402242225
    emit_word(W_0148, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0149 @ 060225 ---
    // N_GEN 0469 gens1.lst:433  КОМАНДА 15 010 0000  СЧ    (М15)
    //  N_GEN 0470 gens1.lst:434 КОМАНДА 00+00000001 ЗП ТАБТИП+Н+1 , ЗАПИСАТЬ В
    // ТАБТИП+1
    // ALLOWED SYMBOL R: +ДИСП70/ТАБТИП=003424 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410000000005425
    emit_word(W_0149, f);
    // === SECTION: TESTED ===
    // --- WORD 0150 @ 060226 ---
    // N_GEN 0473 gens1.lst:437  КОМАНДА 00 22  0000  ОLD    МОДА  КАЧ
    // N_GEN 0474 gens1.lst:438  КОМАНДА 16 24 00000  УИА   0(М16)
    // ALLOWED SYMBOL L: +БОЭК1/КАЧ=016000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0221600072400000
    emit_word(W_0150, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0151 @ 060227 ---
    // N_GEN 0475 gens1.lst:439  КОМАНДА 00 010 0000  СЧ    ПРОГОН
    // N_GEN 0476 gens1.lst:440  КОМАНДА 00 036 0103  СДА   64+3
    // ALLOWED SYMBOL L: +ГЕНС/ПРОГОН=071744 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174400360103
    emit_word(W_0151, f);
    // === SECTION: TESTED ===
    // --- WORD 0152 @ 060230 ---
    // N_GEN 0477 gens1.lst:441  КОМАНДА 00 036 0055  СДА   64-19
    //  N_GEN 0478 gens1.lst:442 КОМАНДА 16 000 0000 ЗП ШЕСТР+Н(М16) , ЗАПИСАТЬ
    // В ШЕСТР (СТРОБ
    // ALLOWED SYMBOL R: +МОТТ/ШЕСТР=077111 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036005570001111
    emit_word(W_0152, f);
    // === SECTION: TESTED ===
    // --- WORD 0153 @ 060231 ---
    //  N_GEN 0479 gens1.lst:443 КОМАНДА 16 015 0000 ИЛИ Н36Н35+Н(М16), ДОБАВИТЬ
    // К Н36Н35
    // N_GEN 0480 gens1.lst:444  КОМАНДА 16 012 0000  НТЖ   ШЕСТР+Н(М16)
    // ALLOWED SYMBOL L: +МОТТ/Н36Н35=077200 +literal 02000 +extra 50000
    // ALLOWED SYMBOL R: +МОТТ/ШЕСТР=077111 +literal 02000 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7015120070121111
    emit_word(W_0153, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0154 @ 060232 ---
    //  N_GEN 0481 gens1.lst:445 КОМАНДА 16 000 0000 ЗП Н36Н35+Н(М16) ,
    // СОХРАНИТЬ
    //  N_GEN 0483 gens1.lst:447 КОМАНДА 00 010 0000 СЧ ШКУСТР ; ЗАГРУЗИТЬ ШКАЛУ
    // ПРЯМЫХ ТЕРМИН А
    // ALLOWED SYMBOL L: +МОТТ/Н36Н35=077200 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ШКУСТР=071767 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7000120001101767
    emit_word(W_0154, f);
    // === SECTION: TESTED ===
    // --- WORD 0155 @ 060233 ---
    //  N_GEN 0484 gens1.lst:448 КОМАНДА 16 000 0000 ЗП ШКУСТ1+Н(М16) ;
    // СОХРАНИТЬ В ШКУСТ1
    //  N_GEN 0485 gens1.lst:449 КОМАНДА 16 000 0000 ЗП ТПП+Н(М16) ; И В ТПП
    // ALLOWED SYMBOL L: +МОТТ/ШКУСТ1=076777 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +МОТТ/ТПП=076776 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000077770000776
    emit_word(W_0155, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0156 @ 060234 ---
    //  N_GEN 0486 gens1.lst:450 КОМАНДА 00 015 0000 ИЛИ ШКОПТ ; ДОБАВИТЬ
    // ОПЕРАТОРСКИЕ ТЕРМИНА Л
    //  N_GEN 0487 gens1.lst:451 КОМАНДА 16 000 0000 ЗП ШКНОВ+Н(М16) ; СОХРАНИТЬ
    // В ШКНОВ
    // ALLOWED SYMBOL L: +ГЕНС/ШКОПТ=071770 +extra 50000
    // ALLOWED SYMBOL R: +МОТТ/ШКНОВ=077022 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115177070001022
    emit_word(W_0156, f);
    // === SECTION: TESTED ===
    // --- WORD 0157 @ 060235 ---
    //  N_GEN 0488 gens1.lst:452 КОМАНДА 16 015 0000 ИЛИ ШЗПРИМ+Н(М16) ; НА ЭТОТ
    // МОМЕНТ ШЗПРИМ == 0
    //  N_GEN 0489 gens1.lst:453 КОМАНДА 16 000 0000 ЗП ШЗПРИМ+Н(М16) ; ШЗПРИМ =
    // ШКУСТР | ШКОПТ
    // ALLOWED SYMBOL L: +МОТТ/ШЗПРИМ=077011 +literal 02000 +extra 50000
    // ALLOWED SYMBOL R: +МОТТ/ШЗПРИМ=077011 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7015101170001011
    emit_word(W_0157, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0158 @ 060236 ---
    //  N_GEN 0490 gens1.lst:454 КОМАНДА 00 012 0000 НТЖ ВСЕЕД ; ИНВЕРТИРОВАТЬ
    //  N_GEN 0491 gens1.lst:455 КОМАНДА 16 000 0000 ЗП СЛОN+Н(М16) ; СЛОN =
    // ¬(ШКУСТР | ШКОПТ)
    // ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra 20000
    // ALLOWED SYMBOL R: +МОТТ/СЛОN=076775 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0112164070000775
    emit_word(W_0158, f);
    // === SECTION: TESTED ===
    // --- WORD 0159 @ 060237 ---
    //  N_GEN 0492 gens1.lst:456 КОМАНДА 16 000 0000 ЗП ШКОРАБ+Н(М16) ,
    // СОХРАНИТЬ В ШКОРАБ
    //  N_GEN 0493 gens1.lst:457 КОМАНДА 16 010 0000 СЧ СЛОN+Н(М16) ; ЗАГРУЗИТЬ
    // СЛОN
    // ALLOWED SYMBOL L: +МОТТ/ШКОРАБ=077017 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +МОТТ/СЛОN=076775 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000101770100775
    emit_word(W_0159, f);
    // === SECTION: TESTED ===
    // --- WORD 0160 @ 060240 ---
    //  N_GEN 0494 gens1.lst:458 КОМАНДА 16 015 0000 ИЛИ ШЕСТР+Н(М16) ;
    // УСТАНОВИТЬ БИТЫ ШЕСТР
    //  N_GEN 0495 gens1.lst:459 КОМАНДА 16 012 0000 НТЖ ШЕСТР+Н(М16) ; СБРОСИТЬ
    // ИХ
    // ALLOWED SYMBOL L: +МОТТ/ШЕСТР=077111 +literal 02000 +extra 50000
    // ALLOWED SYMBOL R: +МОТТ/ШЕСТР=077111 +literal 02000 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7015111170121111
    emit_word(W_0160, f);
    // === SECTION: TESTED ===
    // --- WORD 0161 @ 060241 ---
    //  N_GEN 0496 gens1.lst:460 КОМАНДА 16 000 0000 ЗП СЛОN+Н(М16) ; ИТОГ: БИТЫ
    // ШЕСТР В СЛОN ОЧИЩЕНЫ
    // N_GEN 0497 gens1.lst:461  КОМАНДА 10 000 0000  ЗП    ШКУТ(М10)
    // ALLOWED SYMBOL L: +МОТТ/СЛОN=076775 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ШКУТ=007025 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000077540007025
    emit_word(W_0161, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0162 @ 060242 ---
    // N_GEN 0498 gens1.lst:462  КОМАНДА 00 010 0000  СЧ    ШКУСТР
    // N_GEN 0499 gens1.lst:463  КОМАНДА 00 012 0000  НТЖ   ШКОПТ
    // ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ШКОПТ=071770 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176701121770
    emit_word(W_0162, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0163 @ 060243 ---
    // N_GEN 0500 gens1.lst:464  КОМАНДА 00 010 0000  СЧ    ШКТТ2
    //  N_GEN 0501 gens1.lst:465 КОМАНДА 16 000 0000 ЗП ШКЭТ+Н(М16) , СОХРАНИТЬ
    // В ШКЭТ
    // ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra 00000
    // ALLOWED SYMBOL R: +МОТТ/ШКЭТ=077334 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110177570001334
    emit_word(W_0163, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0164 @ 060244 ---
    // N_GEN 0502 gens1.lst:466  КОМАНДА 00 010 0000  СЧ    ШКVТ
    // N_GEN 0503 gens1.lst:467  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL L: +ГЕНС/ШКVТ=071776 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110177600360050
    emit_word(W_0164, f);
    // === SECTION: TESTED ===
    // --- WORD 0165 @ 060245 ---
    //  N_GEN 0504 gens1.lst:468 КОМАНДА 16 000 0000 ЗП ТППV+Н(М16) , СОХРАНИТЬ
    // В ТППV
    //  N_GEN 0505 gens1.lst:471 КОМАНДА 16 000 0000 ЗП ШКВИД1+Н(М16) ,
    // СОХРАНИТЬ В ШКВИД1
    // ALLOWED SYMBOL L: +МОТТ/ТППV=077000 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +МОТТ/ШКВИД1=077001 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000100070001001
    emit_word(W_0165, f);
    // === SECTION: TESTED ===
    // --- WORD 0166 @ 060246 ---
    //  N_GEN 0506 gens1.lst:472 КОМАНДА 16 000 0000 ЗП ШКАЛ+Н(М16) , СОХРАНИТЬ
    // В ШКАЛ
    // N_GEN 0507 gens1.lst:473  КОМАНДА 00 033 0153  УВВ   ’153’
    // ALLOWED SYMBOL L: +МОТТ/ШКАЛ=077206 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000120600330153
    emit_word(W_0166, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0167 @ 060247 ---
    // N_GEN 0508 gens1.lst:474  КОМАНДА 00 010 0000  СЧ    ШКТТ
    // N_GEN 0509 gens1.lst:475  КОМАНДА 00 036 0141  СДА   64+33
    // ALLOWED SYMBOL L: +ГЕНС/ШКТТ=071774 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110177400360141
    emit_word(W_0167, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0168 @ 060250 ---
    // N_GEN 0510 gens1.lst:476  КОМАНДА 00 000 0000  ЗП    РЯ3
    // N_GEN 0511 gens1.lst:477  КОМАНДА 00 010 0000  СЧ    ШКVТ
    // ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ШКVТ=071776 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100170001101776
    emit_word(W_0168, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0169 @ 060251 ---
    // N_GEN 0512 gens1.lst:478  КОМАНДА 00 036 0141  СДА   64+33
    // N_GEN 0513 gens1.lst:479  КОМАНДА 00 015 0000  ИЛИ   РЯ3
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036014101151700
    emit_word(W_0169, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0170 @ 060252 ---
    // N_GEN 0514 gens1.lst:480  КОМАНДА 00 015 0000  ИЛИ   ШКТТ2
    // N_GEN 0515 gens1.lst:481  КОМАНДА 00 015 0000  ИЛИ   ШКVТ2
    // ALLOWED SYMBOL L: +ГЕНС/ШКТТ2=071775 +extra 50000
    // ALLOWED SYMBOL R: +ГЕНС/ШКVТ2=071777 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115177501151777
    emit_word(W_0170, f);
    // === SECTION: PROVED ===
    // --- WORD 0171 @ 060253 ---
    // N_GEN 0516 gens1.lst:482  КОМАНДА 06 26 00254 60254  ПО    НЕТАС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260025402200000
    emit_word(W_0171, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0172 @ 060254 ---
    // N_GEN 0519 gens1.lst:486  КОМАНДА 00 010 0000  СЧ    NМБ+1
    // N_GEN 0520 gens1.lst:487  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175000360130
    emit_word(W_0172, f);
    // === SECTION: TESTED ===
    // --- WORD 0173 @ 060255 ---
    // N_GEN 0521 gens1.lst:488  КОМАНДА 06 011 1406 61406  И     П177
    //  N_GEN 0522 gens1.lst:489 КОМАНДА 16 000 0000 ЗП ЛИНСББ+Н(М16) ,
    // СОХРАНИТЬ В ЛИНСББ
    // ALLOWED SYMBOL R: +МОТТ/ЛИНСББ=077100 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3011140670001100
    emit_word(W_0173, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0174 @ 060256 ---
    // N_GEN 0523 gens1.lst:490  КОМАНДА 00 010 0000  СЧ    NМБ+1
    // N_GEN 0524 gens1.lst:491  КОМАНДА 00 036 0137  СДА   64+31
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175000360137
    emit_word(W_0174, f);
    // === SECTION: TESTED ===
    // --- WORD 0175 @ 060257 ---
    // N_GEN 0525 gens1.lst:492  КОМАНДА 06 011 1406 61406  И     П177
    //  N_GEN 0526 gens1.lst:493 КОМАНДА 16 012 0000 НТЖ ЛИНСББ+Н(М16) ,
    // СРАВНИТЬ С ПРЕДЫДУЩИМ
    // ALLOWED SYMBOL R: +МОТТ/ЛИНСББ=077100 +literal 02000 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3011140670121100
    emit_word(W_0175, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0176 @ 060260 ---
    //  N_GEN 0527 gens1.lst:494 КОМАНДА 16+00002000 ЗП ЛИНСББ+1+Н(М16) ,
    // СОХРАНИТЬ ВО ВТОРОЙ ЯЧЕЙКЕ
    // ALLOWED SYMBOL L: +МОТТ/ЛИНСББ=077100 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7000110102200000
    emit_word(W_0176, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0177 @ 060261 ---
    // N_GEN 0530 gens1.lst:498  КОМАНДА 00 010 0000  СЧ    ШКУСТР
    // N_GEN 0531 gens1.lst:499  КОМАНДА 00 011 0133  И     Е24
    // ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176700110133
    emit_word(W_0177, f);
    // === SECTION: PROVED ===
    // --- WORD 0178 @ 060262 ---
    // N_GEN 0532 gens1.lst:500  КОМАНДА 06 26 00265 60265  ПО    АА
    // N_GEN 0533 gens1.lst:501  КОМАНДА 00 010 0151  СЧ    Е10
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260026500100151
    emit_word(W_0178, f);
    // === SECTION: TESTED ===
    // --- WORD 0179 @ 060263 ---
    // N_GEN 0534 gens1.lst:502  КОМАНДА 00 015 0147  ИЛИ   Е12
    // N_GEN 0535 gens1.lst:503  КОМАНДА 10 015 0000  ИЛИ   МПРП(М10)
    // ALLOWED SYMBOL R: +ДИСП70/МПРП=001164 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015014740151164
    emit_word(W_0179, f);
    // === SECTION: TESTED ===
    // --- WORD 0180 @ 060264 ---
    // N_GEN 0536 gens1.lst:504  КОМАНДА 10 000 0000  ЗП    МПРП(М10)
    // ALLOWED SYMBOL L: +ДИСП70/МПРП=001164 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000116402200000
    emit_word(W_0180, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0181 @ 060265 ---
    // N_GEN 0537 gens1.lst:506  КОМАНДА 00 010 0000  АА     СЧ    ШКУСТР
    // N_GEN 0538 gens1.lst:507  КОМАНДА 00 011 0134  И     Е23
    // ALLOWED SYMBOL L: +ГЕНС/ШКУСТР=071767 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176700110134
    emit_word(W_0181, f);
    // === SECTION: PROVED ===
    // --- WORD 0182 @ 060266 ---
    // N_GEN 0539 gens1.lst:508  КОМАНДА 06 26 00271 60271  ПО    СТНАС
    // N_GEN 0540 gens1.lst:509  КОМАНДА 00 010 0152  СЧ    Е9
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260027100100152
    emit_word(W_0182, f);
    // === SECTION: TESTED ===
    // --- WORD 0183 @ 060267 ---
    // N_GEN 0541 gens1.lst:510  КОМАНДА 00 015 0150  ИЛИ   Е11
    // N_GEN 0542 gens1.lst:511  КОМАНДА 10 015 0000  ИЛИ   МПРП(М10)
    // ALLOWED SYMBOL R: +ДИСП70/МПРП=001164 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015015040151164
    emit_word(W_0183, f);
    // === SECTION: TESTED ===
    // --- WORD 0184 @ 060270 ---
    // N_GEN 0543 gens1.lst:512  КОМАНДА 10 000 0000  ЗП    МПРП(М10)
    // ALLOWED SYMBOL L: +ДИСП70/МПРП=001164 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000116402200000
    emit_word(W_0184, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0185 @ 060271 ---
    // N_GEN 0549 gens1.lst:519  КОМАНДА 00 010 0000  СЧ    NБЭСМ
    // N_GEN 0550 gens1.lst:520  КОМАНДА 06 011 1427 61427  И     Е39П1
    // ALLOWED SYMBOL L: +ГЕНС/NБЭСМ=071756 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175630111427
    emit_word(W_0185, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0186 @ 060272 ---
    // N_GEN 0551 gens1.lst:521  КОМАНДА 00 015 0000  ИЛИ   КГОД
    // N_GEN 0552 gens1.lst:522  КОМАНДА 10 000 0000  ЗП    ГОД(М10)
    // ALLOWED SYMBOL L: +ГЕНС/КГОД=071757 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/ГОД=000221 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115175740000221
    emit_word(W_0186, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0187 @ 060273 ---
    // N_GEN 0554 gens1.lst:524  КОМАНДА 00 010 0000  СЧ    РАСП1
    // N_GEN 0555 gens1.lst:525  КОМАНДА 00 011 0144  И     Е15
    // ALLOWED SYMBOL L: +ГЕНС/РАСП1=071752 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175200110144
    emit_word(W_0187, f);
    // === SECTION: PROVED ===
    // --- WORD 0188 @ 060274 ---
    // N_GEN 0556 gens1.lst:526  КОМАНДА 06 26 00300 60300  ПО    МПД64
    // N_GEN 0557 gens1.lst:527  КОМАНДА 00 010 0142  СЧ    Е17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260030000100142
    emit_word(W_0188, f);
    // === SECTION: TESTED ===
    // --- WORD 0189 @ 060275 ---
    //  N_GEN 0558 gens1.lst:528 КОМАНДА 16 000 0000 ЗП ЕОШАС+Н(М16) , СОХРАНИТЬ
    // В ЕОШАС (К-71 ТЕРМАС)
    // N_GEN 0559 gens1.lst:529  КОМАНДА 00 010 0143  СЧ    Е16
    // ALLOWED SYMBOL L: +МОТТ/ЕОШАС=077346 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000134600100143
    emit_word(W_0189, f);
    // === SECTION: TESTED ===
    // --- WORD 0190 @ 060276 ---
    //  N_GEN 0560 gens1.lst:530 КОМАНДА 16 000 0000 ЗП ЕСОАС+Н(М16) , СОХРАНИТЬ
    // В ЕСОАС
    // N_GEN 0561 gens1.lst:531  КОМАНДА 06 010 1406 61406  СЧ    П177
    // ALLOWED SYMBOL L: +МОТТ/ЕСОАС=077347 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000134730101406
    emit_word(W_0190, f);
    // === SECTION: TESTED ===
    // --- WORD 0191 @ 060277 ---
    //  N_GEN 0562 gens1.lst:532 КОМАНДА 16 000 0000 ЗП НТЕРМ+Н(М16) , СОХРАНИТЬ
    // В НТЕРМ
    // ALLOWED SYMBOL L: +МОТТ/НТЕРМ=077350 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000135002200000
    emit_word(W_0191, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0192 @ 060300 ---
    // N_GEN 0563 gens1.lst:536  КОМАНДА 00 010 0000  МПД64  СЧ    НПК
    // N_GEN 0564 gens1.lst:537  КОМАНДА 06 27 00303 60303  ПЕ    Д30
    // ALLOWED SYMBOL L: +ГЕНС/НПК=070240 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110024032700303
    emit_word(W_0192, f);
    // === SECTION: TESTED ===
    // --- WORD 0193 @ 060301 ---
    // N_GEN 0565 gens1.lst:538  КОМАНДА 00 010 1032  СЧ    Д29М
    //  N_GEN 0566 gens1.lst:539 КОМАНДА 10 000 0000 ЗП МД29М(М10) , СОХРАНИТЬ В
    // МД29М
    // ALLOWED SYMBOL R: +ДИСП70/МД29М=003060 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010103240003060
    emit_word(W_0193, f);
    // === SECTION: PROVED ===
    // --- WORD 0194 @ 060302 ---
    // N_GEN 0567 gens1.lst:540  КОМАНДА 00 010 1033  СЧ    Д29М+1
    // N_GEN 0568 gens1.lst:541  КОМАНДА 06 30 00307 60307  ПБ    Д29
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010103333000307
    emit_word(W_0194, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0195 @ 060303 ---
    // N_GEN 0569 gens1.lst:542  КОМАНДА 00 010 0000  Д30    СЧ    УСТРМД
    // N_GEN 0571 gens1.lst:544  КОМАНДА 00 036 0060  СДА   64-16
    // ALLOWED SYMBOL L: +ГЕНС/УСТРМД=071762 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176200360060
    emit_word(W_0195, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0196 @ 060304 ---
    // N_GEN 0572 gens1.lst:545  КОМАНДА 00 011 0000  И     Е32П25
    //  N_GEN 0573 gens1.lst:546 КОМАНДА 10 000 0000 ЗП МД29М(М10) , СОХРАНИТЬ В
    // МД29М
    // ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/МД29М=003060 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111147640003060
    emit_word(W_0196, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0197 @ 060305 ---
    // N_GEN 0574 gens1.lst:547  КОМАНДА 00 010 0000  СЧ    УСТРМД
    // N_GEN 0575 gens1.lst:548  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL L: +ГЕНС/УСТРМД=071762 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176200360050
    emit_word(W_0197, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0198 @ 060306 ---
    // N_GEN 0576 gens1.lst:549  КОМАНДА 00 011 0000  И     Е32П25
    // ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111147602200000
    emit_word(W_0198, f);
    // === SECTION: TESTED ===
    // --- WORD 0199 @ 060307 ---
    //  N_GEN 0577 gens1.lst:551 КОМАНДА 10 000 0000 Д29 ЗП МД29М+1(М10) ,
    // СОХРАНИТЬ В МД29М+1
    //  N_GEN 0578 gens1.lst:552 КОМАНДА 10 010 0000 СЧ ПРЕДЕЛ(М10) , ЗАГРУЗИТЬ
    // ПРЕДЕЛ
    // ALLOWED SYMBOL L: +ДИСП70/МД29М=003060 +literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000306140102040
    emit_word(W_0199, f);
    // === SECTION: PROVED ===
    // --- WORD 0200 @ 060310 ---
    // N_GEN 0579 gens1.lst:553  КОМАНДА 06 015 1433 61433  ИЛИ   Е42П44
    // N_GEN 0580 gens1.lst:554  КОМАНДА 00 012 0111  НТЖ   Е42
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3015143300120111
    emit_word(W_0200, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0201 @ 060311 ---
    //  N_GEN 0581 gens1.lst:555 КОМАНДА 10 000 0000 ЗП ПРЕДЕЛ(М10) , СОХРАНИТЬ
    // (ДЛЯ РАЗМ. ВСЕГДА 6 НАП Р
    // N_GEN 0582 gens1.lst:556  КОМАНДА 00 010 0000  СЧ    ПМБ
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ПМБ=071750 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4000204001101750
    emit_word(W_0201, f);
    // === SECTION: PROVED ===
    // --- WORD 0202 @ 060312 ---
    // N_GEN 0583 gens1.lst:557  КОМАНДА 00 036 0106  СДА   64+6
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010602200000
    emit_word(W_0202, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0203 @ 060313 ---
    // N_GEN 0584 gens1.lst:559  КОМАНДА 06 011 1374 61374  VIDI   И     Е2Е1
    // N_GEN 0585 gens1.lst:560  КОМАНДА 00 000 0000  ЗП    РЯ3
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011137401001700
    emit_word(W_0203, f);
    // === SECTION: PROVED ===
    // --- WORD 0204 @ 060314 ---
    // N_GEN 0586 gens1.lst:561  КОМАНДА 06 26 00322 60322  ПО    NОVIDI
    // N_GEN 0587 gens1.lst:562  КОМАНДА 00 023 0000  НЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260032200230000
    emit_word(W_0204, f);
    // === SECTION: PROVED ===
    // --- WORD 0205 @ 060315 ---
    // N_GEN 0588 gens1.lst:563  КОМАНДА 00 040 0017  УИ    М17
    //  N_GEN 0589 gens1.lst:564 КОМАНДА 17 22 77752 МОДА ’31’-47(М17) , АДРЕС В
    // ТСЛ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001776277752
    emit_word(W_0205, f);
    // === SECTION: TESTED ===
    // --- WORD 0206 @ 060316 ---
    //  N_GEN 0590 gens1.lst:565 КОМАНДА 10 010 0000 СЧ ТСЛ-1(М10) , ЗАГРУЗИТЬ
    // ТСЛ
    //  N_GEN 0591 gens1.lst:566 КОМАНДА 10 015 0000 ИЛИ Е18Е17(М10) , ДОБАВИТЬ
    // БИТЫ 18-17
    // ALLOWED SYMBOL L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/Е18Е17=003002 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010236440153002
    emit_word(W_0206, f);
    // === SECTION: TESTED ===
    // --- WORD 0207 @ 060317 ---
    // N_GEN 0592 gens1.lst:567  КОМАНДА 17 22 77752  МОДА  ’31’-47(М17) , АДРЕС
    //  N_GEN 0593 gens1.lst:568 КОМАНДА 10 000 0000 ЗП ТСЛ-1(М10) , СОХРАНИТЬ
    // ALLOWED SYMBOL R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7627775240002364
    emit_word(W_0207, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0208 @ 060320 ---
    // N_GEN 0594 gens1.lst:569  КОМАНДА 00 010 0000  СЧ    РЯ3
    //  N_GEN 0595 gens1.lst:570 КОМАНДА 17 012 0102 НТЖ Е48-1(М17) , СБРОСИТЬ
    // ОБРАБОТАННЫЙ БИТ
    // ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110170074120102
    emit_word(W_0208, f);
    // === SECTION: PROVED ===
    // --- WORD 0209 @ 060321 ---
    // N_GEN 0596 gens1.lst:571  КОМАНДА 06 30 00313 60313  ПБ    VIDI
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300031302200000
    emit_word(W_0209, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0210 @ 060322 ---
    // N_GEN 0598 gens1.lst:574  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 0599 gens1.lst:575  КОМАНДА 00 000 0000  ЗП    РЯ3
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010000001001700
    emit_word(W_0210, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0211 @ 060323 ---
    // N_GEN 0600 gens1.lst:576  КОМАНДА 00 010 0000  СЧ    ГРАНБ
    //  N_GEN 0601 gens1.lst:577 КОМАНДА 10 000 0000 ЗП ГРАНЬБ(М10) , СОХРАНИТЬ
    // В ГРАНЬБ
    // ALLOWED SYMBOL L: +ГЕНС/ГРАНБ=071707 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ГРАНЬБ=003232 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110170740003232
    emit_word(W_0211, f);
    // === SECTION: PROVED ===
    // --- WORD 0212 @ 060324 ---
    // N_GEN 0602 gens1.lst:578  КОМАНДА 00 006 0000  ВЧОБ
    // N_GEN 0603 gens1.lst:579  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0006000000400016
    emit_word(W_0212, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0213 @ 060325 ---
    // N_GEN 0604 gens1.lst:580  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // N_GEN 0605 gens1.lst:581  КОМАНДА 00 010 0000  СЧ    РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 7250000101101751
    emit_word(W_0213, f);
    // === SECTION: PROVED ===
    // --- WORD 0214 @ 060326 ---
    // N_GEN 0606 gens1.lst:582  КОМАНДА 00 036 0102  СДА   64+2
    // N_GEN 0607 gens1.lst:583  КОМАНДА 06 011 1405 61405  И     П77
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036010230111405
    emit_word(W_0214, f);
    // === SECTION: PROVED ===
    // --- WORD 0215 @ 060327 ---
    // N_GEN 0608 gens1.lst:584  КОМАНДА 00 006 0156  ВЧОБ  Е5
    // N_GEN 0609 gens1.lst:585  КОМАНДА 06 26 00334 60334  ПО    ХВАТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0006015632600334
    emit_word(W_0215, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0216 @ 060330 ---
    // N_GEN 0610 gens1.lst:586  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 0611 gens1.lst:587  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0040001501101640
    emit_word(W_0216, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0217 @ 060331 ---
    // N_GEN 0612 gens1.lst:588  КОМАНДА 15 036 0100  СДА   64(М15)
    // N_GEN 0613 gens1.lst:589  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6436010001121640
    emit_word(W_0217, f);
    // === SECTION: TESTED ===
    // --- WORD 0218 @ 060332 ---
    // N_GEN 0614 gens1.lst:590  КОМАНДА 00 036 0057  СДА   64-17
    //  N_GEN 0615 gens1.lst:591 КОМАНДА 10 015 0000 ИЛИ ШКАП+20(М10) , ДОБАВИТЬ
    // К ШКАП
    // ALLOWED SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036005740153416
    emit_word(W_0218, f);
    // === SECTION: TESTED ===
    // --- WORD 0219 @ 060333 ---
    //  N_GEN 0616 gens1.lst:592 КОМАНДА 10 000 0000 ЗП ШКАП+20(М10) , СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/ШКАП=003372 +literal 00024 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000341602200000
    emit_word(W_0219, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0220 @ 060334 ---
    // N_GEN 0618 gens1.lst:595  КОМАНДА 00 010 0000  СЧ    NМБ
    // N_GEN 0619 gens1.lst:596  КОМАНДА 06 011 1401 61401  И     П37
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174730111401
    emit_word(W_0220, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0221 @ 060335 ---
    // N_GEN 0620 gens1.lst:597  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 0621 gens1.lst:598  КОМАНДА 00 010 0000  СЧ    ТРСИСТ
    // ALLOWED SYMBOL R: +ГЕНС/ТРСИСТ=071457 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0040001501101457
    emit_word(W_0221, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0222 @ 060336 ---
    // N_GEN 0622 gens1.lst:601  КОМАНДА 00 012 0000  НТЖ   ОТБРТР
    //  N_GEN 0623 gens1.lst:602 КОМАНДА 15 011 0000 И СТМГ+31(М15) , ПРИМЕНИТЬ
    // К ТАБЛИЦЕ СТМГ
    // ALLOWED SYMBOL L: +ГЕНС/ОТБРТР=071701 +extra 20000
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0112170164111570
    emit_word(W_0222, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0223 @ 060337 ---
    //  N_GEN 0624 gens1.lst:603 КОМАНДА 15 000 0000 ЗП СТМГ+31(М15) , СОХРАНИТЬ
    // (1 ТРАКТ ПОЛЬЗОВАТ.)
    // N_GEN 0625 gens1.lst:604  КОМАНДА 00 010 0000  СЧ    NМБ+1
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/NМБ=071747 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6400157001101750
    emit_word(W_0223, f);
    // === SECTION: PROVED ===
    // --- WORD 0224 @ 060340 ---
    // N_GEN 0626 gens1.lst:605  КОМАНДА 06 011 1401 61401  И     П37
    // N_GEN 0627 gens1.lst:606  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011140100400015
    emit_word(W_0224, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0225 @ 060341 ---
    // N_GEN 0628 gens1.lst:607  КОМАНДА 00 010 0000  СЧ    ТРСИСТ+1
    //  N_GEN 0629 gens1.lst:608 КОМАНДА 15 000 0000 ЗП СТМГ+31(М15) , СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ГЕНС/ТРСИСТ=071457 +literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110146064001570
    emit_word(W_0225, f);
    // === SECTION: PROVED ===
    // --- WORD 0226 @ 060342 ---
    // N_GEN 0630 gens1.lst:609  КОМАНДА 15 24 00000  УИА   (М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6640000002200000
    emit_word(W_0226, f);
    // === SECTION: TESTED ===
    // --- WORD 0227 @ 060343 ---
    //  N_GEN 0631 gens1.lst:611 КОМАНДА 15 010 0000 ЧТРП СЧ БРАКТР(М15) ,
    // ЗАГРУЗИТЬ БРАКТР ДЛЯ МБ
    // N_GEN 0632 gens1.lst:612  КОМАНДА 06 011 1436 61436  И     Е48П17
    // ALLOWED SYMBOL L: +КИТ/БРАКТР=001600 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6410160030111436
    emit_word(W_0227, f);
    // === SECTION: TESTED ===
    // --- WORD 0228 @ 060344 ---
    // N_GEN 0633 gens1.lst:613  КОМАНДА 10 22 00000  МОДА  (М10)
    //  N_GEN 0634 gens1.lst:614 КОМАНДА 15 000 0000 ЗП ШЗНМБО(М15) , СОХРАНИТЬ
    // В ШЗНМБО
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБО=001050 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4220000064001050
    emit_word(W_0228, f);
    // === SECTION: PROVED ===
    // --- WORD 0229 @ 060345 ---
    // N_GEN 0635 gens1.lst:615  КОМАНДА 00 22 46000  МОДА  МК
    //  N_GEN 0636 gens1.lst:616 КОМАНДА 15 000 0310 ЗП ’310’(М15) , СОХРАНИТЬ В
    // ЗОНЕ МК (310 СМЕЩЕНИЕ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224600064000310
    emit_word(W_0229, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0230 @ 060346 ---
    // N_GEN 0637 gens1.lst:617  КОМАНДА 00 022 0000  ЧЕД   РЯ3
    // N_GEN 0638 gens1.lst:618  КОМАНДА 00 000 0000  ЗП    РЯ3
    // ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 20000
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0122170001001700
    emit_word(W_0230, f);
    // === SECTION: PROVED ===
    // --- WORD 0231 @ 060347 ---
    // N_GEN 0639 gens1.lst:619  КОМАНДА 15 25 00001  СЛИА  1(М15)
    // N_GEN 0640 gens1.lst:620  КОМАНДА 16 37 60343  ЦИКЛ  ЧТРП(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6650000173760343
    emit_word(W_0231, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0232 @ 060350 ---
    // N_GEN 0641 gens1.lst:621  КОМАНДА 00 010 0000  СЧ    РЯ3
    // N_GEN 0642 gens1.lst:622  КОМАНДА 10 000 0000  ЗП    ТМБ(М10)
    // ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТМБ=001130 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110170040001130
    emit_word(W_0232, f);
    // === SECTION: PROVED ===
    // --- WORD 0233 @ 060351 ---
    // N_GEN 0643 gens1.lst:623  КОМАНДА 06 005 1400 61400  ВЧ    П27
    // N_GEN 0644 gens1.lst:624  КОМАНДА 06 27 00353 60353  ПЕ    МАЛО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3005140032700353
    emit_word(W_0233, f);
    // === SECTION: TESTED ===
    // --- WORD 0234 @ 060352 ---
    // N_GEN 0645 gens1.lst:625  КОМАНДА 10 000 0000  ЗП    ОЗУ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/ОЗУ=001132 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000113202200000
    emit_word(W_0234, f);
    // === SECTION: PROVED ===
    // --- WORD 0235 @ 060353 ---
    // N_GEN 0647 gens1.lst:628  КОМАНДА 17 24 77762  УИА   -14(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7647776202200000
    emit_word(W_0235, f);
    // === SECTION: TESTED ===
    // --- WORD 0236 @ 060354 ---
    // N_GEN 0648 gens1.lst:630  КОМАНДА 10 22 00000  ППТ    МОДА  (М10)
    //  N_GEN 0649 gens1.lst:631 КОМАНДА 17 010 0000 СЧ ШЗНМБО-1(М17) ,
    // ЗАГРУЗИТЬ ШЗНМБО
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБО=001050 -literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4220000074101047
    emit_word(W_0236, f);
    // === SECTION: TESTED ===
    // --- WORD 0237 @ 060355 ---
    // N_GEN 0650 gens1.lst:632  КОМАНДА 06 27 00357 60357  ПЕ    ПП1
    // N_GEN 0651 gens1.lst:633  КОМАНДА 10 010 0000  СЧ    ОЗУ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/ОЗУ=001132 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3270035740101132
    emit_word(W_0237, f);
    // === SECTION: TESTED ===
    // --- WORD 0238 @ 060356 ---
    // N_GEN 0652 gens1.lst:634  КОМАНДА 00 013 0155  СЛЦ   Е6
    // N_GEN 0653 gens1.lst:635  КОМАНДА 10 000 0000  ЗП    ОЗУ(М10)
    // ALLOWED SYMBOL R: +ДИСП70/ОЗУ=001132 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0013015540001132
    emit_word(W_0238, f);
    // === SECTION: PROVED ===
    // --- WORD 0239 @ 060357 ---
    // N_GEN 0654 gens1.lst:636  КОМАНДА 06 22 00354 60354  ПП1    МОДА  ППТ
    // N_GEN 0655 gens1.lst:637  КОМАНДА 17 37 00000  ЦИКЛ  (М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3220035477700000
    emit_word(W_0239, f);
    // === SECTION: TESTED ===
    // --- WORD 0240 @ 060360 ---
    // N_GEN 0656 gens1.lst:638  КОМАНДА 00 010 0000  СЧ    ТЗФСТР+Н
    // N_GEN 0657 gens1.lst:639  КОМАНДА 00 015 0113  ИЛИ   Е40
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010303000150113
    emit_word(W_0240, f);
    // === SECTION: TESTED ===
    // --- WORD 0241 @ 060361 ---
    // N_GEN 0658 gens1.lst:640  КОМАНДА 00 000 0000  ЗП    ТЗФСТР+Н
    // N_GEN 0659 gens1.lst:641  КОМАНДА 06 010 1373 61373  СЧ    МАХ
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000303030101373
    emit_word(W_0241, f);
    // === SECTION: TESTED ===
    // --- WORD 0242 @ 060362 ---
    // N_GEN 0660 gens1.lst:642  КОМАНДА 10 000 0000  ЗП    ТМД(М10)
    // N_GEN 0661 gens1.lst:643  КОМАНДА 10 013 0000  СЛЦ   ОЗУ(М10)
    // ALLOWED SYMBOL L: +ДИСП70/ТМД=001131 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ОЗУ=001132 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000113140131132
    emit_word(W_0242, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0243 @ 060363 ---
    // N_GEN 0662 gens1.lst:644  КОМАНДА 10 000 0000  ЗП    ТОБ(М10)
    // N_GEN 0663 gens1.lst:645  КОМАНДА 00 010 0000  СЧ    РЯ3
    // ALLOWED SYMBOL L: +ДИСП70/ТОБ=001133 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4000113301101700
    emit_word(W_0243, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0244 @ 060364 ---
    // N_GEN 0664 gens1.lst:646  КОМАНДА 10 013 0000  СЛЦ   ТМД(М10)
    // N_GEN 0665 gens1.lst:647  КОМАНДА 00 000 0000  ЗП    РЯ3
    // ALLOWED SYMBOL L: +ДИСП70/ТМД=001131 +extra 30000
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4013113101001700
    emit_word(W_0244, f);
    // === SECTION: TESTED ===
    // --- WORD 0245 @ 060365 ---
    //  N_GEN 0666 gens1.lst:648 КОМАНДА 10 010 0000 СЧ ПРЕДЕЛ(М10) , ЗАГРУЗИТЬ
    // ПРЕДЕЛ
    // N_GEN 0667 gens1.lst:649  КОМАНДА 06 011 1411 61411  И     П777
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010204030111411
    emit_word(W_0245, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0246 @ 060366 ---
    // N_GEN 0668 gens1.lst:650  КОМАНДА 00 006 0000  ВЧОБ  РЯ3
    // N_GEN 0669 gens1.lst:651  КОМАНДА 06 26 00372 60372  ПО    ТРАК
    // ALLOWED SYMBOL L: +ГЕНС/РЯ3=071700 +extra 60000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0106170032600372
    emit_word(W_0246, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0247 @ 060367 ---
    // N_GEN 0670 gens1.lst:652  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // N_GEN 0671 gens1.lst:653  КОМАНДА 06 012 1411 61411  НТЖ   П777
    // ALLOWED SYMBOL L: +ГЕНС/ВСЕЕД=071640 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110164030121411
    emit_word(W_0247, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0248 @ 060370 ---
    //  N_GEN 0672 gens1.lst:654 КОМАНДА 10 011 0000 И ПРЕДЕЛ(М10) , ПРИМЕНИТЬ К
    // ПРЕДЕЛ
    // N_GEN 0673 gens1.lst:655  КОМАНДА 00 015 0000  ИЛИ   РЯ3
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 10000
    // ALLOWED SYMBOL R: +ГЕНС/РЯ3=071700 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4011204001151700
    emit_word(W_0248, f);
    // === SECTION: TESTED ===
    // --- WORD 0249 @ 060371 ---
    //  N_GEN 0674 gens1.lst:656 КОМАНДА 10 000 0000 ЗП ПРЕДЕЛ(М10) , СОХРАНИТЬ
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4000204002200000
    emit_word(W_0249, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0250 @ 060372 ---
    // N_GEN 0675 gens1.lst:658  КОМАНДА 00 010 0000  ТРАК   СЧ    NМБ
    // N_GEN 0676 gens1.lst:659  КОМАНДА 00 036 0026  СДА   64-42
    // ALLOWED SYMBOL L: +ГЕНС/NМБ=071747 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174700360026
    emit_word(W_0250, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0251 @ 060373 ---
    //  N_GEN 0677 gens1.lst:660 КОМАНДА 00 021 0000 РЗБ НАПРМГ+1024 , РАЗОБРАТЬ
    // ПО МАСКЕ НАПРАВЛЕНИЯ
    // N_GEN 0678 gens1.lst:661  КОМАНДА 00 015 0000  ИЛИ   КНАПР+2
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +literal 02000 +extra 10000
    // ALLOWED SYMBOL R: +ГЕНС/КНАПР=071667 +literal 00002 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0021223401151671
    emit_word(W_0251, f);
    // === SECTION: TESTED ===
    // --- WORD 0252 @ 060374 ---
    // N_GEN 0679 gens1.lst:662  КОМАНДА 00 000 0000  ТРАК1  ЗП    НОММБ2+Н
    // N_GEN 0680 gens1.lst:663  КОМАНДА 05 24 46000  УИА   МК(М5)
    // ALLOWED SYMBOL L: +ДИСП70/НОММБ2=001435 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000343526446000
    emit_word(W_0252, f);
    // === SECTION: TESTED ===
    // --- WORD 0253 @ 060375 ---
    // N_GEN 0681 gens1.lst:666  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ+Н
    // N_GEN 0682 gens1.lst:667  КОМАНДА 00 011 0125  И     Е30
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010404000110125
    emit_word(W_0253, f);
    // === SECTION: PROVED ===
    // --- WORD 0254 @ 060376 ---
    // N_GEN 0683 gens1.lst:668  КОМАНДА 06 26 00402 60402  ПО    П35Л
    // N_GEN 0684 gens1.lst:669  КОМАНДА 06 010 1455 61455  СЧ    ОПРТТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260040230101455
    emit_word(W_0254, f);
    // === SECTION: TESTED ===
    // --- WORD 0255 @ 060377 ---
    // N_GEN 0685 gens1.lst:670  КОМАНДА 00 22  0000  МОДА  КАЧ
    // N_GEN 0686 gens1.lst:671  КОМАНДА 00 000 0000  ЗП    НОММЛ3
    // ALLOWED SYMBOL L: +БОЭК1/КАЧ=016000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НОММЛ3=000607 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0221600000000607
    emit_word(W_0255, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0256 @ 060400 ---
    // N_GEN 0687 gens1.lst:672  КОМАНДА 00 010 0000  СЧ    УХСАLС+2
    // N_GEN 0688 gens1.lst:673  КОМАНДА 00 22  0000  МОДА  КАЧ
    // ALLOWED SYMBOL L: +ГЕНС/УХСАLС=071521 +literal 00002 +extra 00000
    // ALLOWED SYMBOL R: +БОЭК1/КАЧ=016000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110152302216000
    emit_word(W_0256, f);
    // === SECTION: TESTED ===
    // --- WORD 0257 @ 060401 ---
    // N_GEN 0689 gens1.lst:674  КОМАНДА 00 000 0000  ЗП    НАРМД+3
    // ALLOWED SYMBOL L: +СОСТАВ/НАРМД=000700 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000070302200000
    emit_word(W_0257, f);
    // === SECTION: PROVED ===
    // --- WORD 0258 @ 060402 ---
    //  N_GEN 0690 gens1.lst:676 КОМАНДА 01 24 12000 П35Л УИА ’12000’(М1) ,
    // АДРЕС ИСТОЧНИКА (КАЧКА, КИТ...)
    //  N_GEN 0691 gens1.lst:677 КОМАНДА 02 24 72000 УИА ’72000’(М2) , АДРЕС ПРИ
    // МНИКА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0641200012472000
    emit_word(W_0258, f);
    // === SECTION: TESTED ===
    // --- WORD 0259 @ 060403 ---
    // N_GEN 0692 gens1.lst:678  КОМАНДА 04 24 77776  УИА   -2(М4)
    //  N_GEN 0693 gens1.lst:679 КОМАНДА 15 31 0000 ПВ ПЕРЕПС(М15) , ПЕРЕПИСАТЬ
    // КАЧКА,КИТ,ДИСКИ,МОТТ
    // ALLOWED SYMBOL R: +ГЕНС/ПЕРЕПС=070232 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2247777667170232
    emit_word(W_0259, f);
    // === SECTION: TESTED ===
    // --- WORD 0260 @ 060404 ---
    //  N_GEN 0694 gens1.lst:680 КОМАНДА 01 24 0000 УИА КТУПР-КУСЧТЗ(М1) , КУС
    // ДЛЯ ЧТЕНИЯ ТУПР
    // N_GEN 0695 gens1.lst:681  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КТУПР=070421 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640002322400000
    emit_word(W_0260, f);
    // === SECTION: TESTED ===
    // --- WORD 0261 @ 060405 ---
    // N_GEN 0696 gens1.lst:683  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0261, f);
    // === SECTION: TESTED ===
    // --- WORD 0262 @ 060406 ---
    //  N_GEN 0697 gens1.lst:684 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) , КУС
    // ДЛЯ ЧТЕНИЯ ДМЛМБ,ХЛАМ
    //  N_GEN 0698 gens1.lst:685 КОМАНДА 15 31 0000 ПВ ОБМИМБ(М15) , ЗАПИСЬ ТУПР
    // НА ИНФ. МБ
    // ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000567171222
    emit_word(W_0262, f);
    // === SECTION: TESTED ===
    // --- WORD 0263 @ 060407 ---
    //  N_GEN 0699 gens1.lst:686 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) ,
    // СНОВА
    // N_GEN 0700 gens1.lst:687  КОМАНДА 04 24 77777  УИА   -1(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000522477777
    emit_word(W_0263, f);
    // === SECTION: TESTED ===
    // --- WORD 0264 @ 060410 ---
    // N_GEN 0701 gens1.lst:689  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0264, f);
    // === SECTION: PROVED ===
    // --- WORD 0265 @ 060411 ---
    // N_GEN 0702 gens1.lst:690  КОМАНДА 05 24 46000  УИА   МК(М5)
    // N_GEN 0703 gens1.lst:691  КОМАНДА 10 24 02000  УИА   1024(М10)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2644600042402000
    emit_word(W_0265, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0266 @ 060412 ---
    // N_GEN 0704 gens1.lst:692  КОМАНДА 00 010 0000  СЧ    КОДТР
    // N_GEN 0705 gens1.lst:693  КОМАНДА 06 26 00421 60421  ПО    БЕЗРАЗ
    // ALLOWED SYMBOL L: +ГЕНС/КОДТР=071455 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110145532600421
    emit_word(W_0266, f);
    // === SECTION: PROVED ===
    // --- WORD 0267 @ 060413 ---
    // N_GEN 0706 gens1.lst:694  КОМАНДА 00 012 0161  НТЖ   Е2
    // N_GEN 0707 gens1.lst:695  КОМАНДА 06 26 00421 60421  ПО    БЕЗРАЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012016132600421
    emit_word(W_0267, f);
    // === SECTION: PROVED ===
    // --- WORD 0268 @ 060414 ---
    // N_GEN 0708 gens1.lst:696  КОМАНДА 06 012 1442 61442  НТЖ   П6Е48
    // N_GEN 0709 gens1.lst:697  КОМАНДА 06 26 00417 60417  ПО    С3РАЗ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3012144232600417
    emit_word(W_0268, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0269 @ 060415 ---
    // N_GEN 0710 gens1.lst:698  КОМАНДА 00 010 0000  СЧ    МВВ
    // N_GEN 0711 gens1.lst:699  КОМАНДА 05 000 0000  ЗП    КЛЮМК(М5)
    // ALLOWED SYMBOL L: +ГЕНС/МВВ=071742 +extra 00000
    // ALLOWED SYMBOL R: +КИТ/КЛЮМК=000346 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174224000346
    emit_word(W_0269, f);
    // === SECTION: PROVED ===
    // --- WORD 0270 @ 060416 ---
    // N_GEN 0712 gens1.lst:700  КОМАНДА 06 30 00424 60424  ПБ    ПОЧП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300042402200000
    emit_word(W_0270, f);
    // === SECTION: TESTED ===
    // --- WORD 0271 @ 060417 ---
    // N_GEN 0713 gens1.lst:702  КОМАНДА 06 010 1377 61377  С3РАЗ  СЧ    П17
    // N_GEN 0714 gens1.lst:703  КОМАНДА 05 015 0000  ИЛИ   ММГРП(М5)
    // ALLOWED SYMBOL R: +КИТ/ММГРП=000347 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3010137724150347
    emit_word(W_0271, f);
    // === SECTION: TESTED ===
    // --- WORD 0272 @ 060420 ---
    // N_GEN 0715 gens1.lst:704  КОМАНДА 05 000 0000  ЗП    ММГРП(М5)
    // ALLOWED SYMBOL L: +КИТ/ММГРП=000347 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2400034702200000
    emit_word(W_0272, f);
    // === SECTION: TESTED ===
    // --- WORD 0273 @ 060421 ---
    // N_GEN 0716 gens1.lst:706  КОМАНДА 10 010 0000  БЕЗРАЗ СЧ    МГРП(М10)
    // N_GEN 0717 gens1.lst:707  КОМАНДА 00 036 0130  СДА   64+24
    // ALLOWED SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010145500360130
    emit_word(W_0273, f);
    // === SECTION: TESTED ===
    // --- WORD 0274 @ 060422 ---
    // N_GEN 0718 gens1.lst:708  КОМАНДА 00 036 0050  СДА   64-24
    // N_GEN 0719 gens1.lst:709  КОМАНДА 05 015 0000  ИЛИ   ММГРП(М5)
    // ALLOWED SYMBOL R: +КИТ/ММГРП=000347 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036005024150347
    emit_word(W_0274, f);
    // === SECTION: TESTED ===
    // --- WORD 0275 @ 060423 ---
    // N_GEN 0720 gens1.lst:710  КОМАНДА 00 015 0151  ИЛИ   Е10
    // N_GEN 0721 gens1.lst:711  КОМАНДА 10 000 0000  ЗП    МГРП(М10)
    // ALLOWED SYMBOL R: +ДИСП70/МГРП=001455 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015015140001455
    emit_word(W_0275, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0276 @ 060424 ---
    // N_GEN 0723 gens1.lst:713  КОМАНДА 00 010 0000  ПОЧП   СЧ    РАСПП
    // N_GEN 0724 gens1.lst:714  КОМАНДА 00 011 0161  И     Е2
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175100110161
    emit_word(W_0276, f);
    // === SECTION: PROVED ===
    // --- WORD 0277 @ 060425 ---
    // N_GEN 0725 gens1.lst:715  КОМАНДА 06 26 00427 60427  ПО    НЕРПГ
    // N_GEN 0726 gens1.lst:716  КОМАНДА 00 010 0147  СЧ    Е12
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260042700100147
    emit_word(W_0277, f);
    // === SECTION: TESTED ===
    // --- WORD 0278 @ 060426 ---
    // N_GEN 0727 gens1.lst:717  КОМАНДА 10 015 0000  ИЛИ   МГРП(М10)
    // N_GEN 0728 gens1.lst:718  КОМАНДА 10 000 0000  ЗП    МГРП(М10)
    // ALLOWED SYMBOL L: +ДИСП70/МГРП=001455 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/МГРП=001455 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4015145540001455
    emit_word(W_0278, f);
    // === SECTION: TESTED ===
    // --- WORD 0279 @ 060427 ---
    // N_GEN 0729 gens1.lst:719  КОМАНДА 10 010 0000  НЕРПГ  СЧ    МГРП(М10)
    // N_GEN 0730 gens1.lst:720  КОМАНДА 00 011 0147  И     Е12
    // ALLOWED SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 4010145500110147
    emit_word(W_0279, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0280 @ 060430 ---
    // N_GEN 0731 gens1.lst:721  КОМАНДА 06 26 00434 60434  ПО    ПОЧП1
    //  N_GEN 0732 gens1.lst:722 КОМАНДА 10-01000020 СЧ ОБВНП3+24-16(М10) ,
    // ЗАГРУЗИТЬ ВЕКТОР
    // ALLOWED SYMBOL R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260043440104044
    emit_word(W_0280, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0281 @ 060431 ---
    // N_GEN 0733 gens1.lst:723  КОМАНДА 00 036 0160  СДА   64+48
    //  N_GEN 0734 gens1.lst:724 КОМАНДА 10-01000017 СЧ ОБВНП3+24-15(М10) ,
    // ОБМЕНЯТЬ ВЕКТОРЫ
    // ALLOWED SYMBOL R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036016040104045
    emit_word(W_0281, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0282 @ 060432 ---
    // N_GEN 0735 gens1.lst:725  КОМАНДА 10-00000020  ЗП    ОБВНП3+24-16(М10) ,
    // N_GEN 0736 gens1.lst:726  КОМАНДА 00 031 0100  СЧМР  64
    // ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4000404400310100
    emit_word(W_0282, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0283 @ 060433 ---
    // N_GEN 0737 gens1.lst:727  КОМАНДА 10-00000017  ЗП    ОБВНП3+24-15(М10) ,
    // ALLOWED SYMBOL L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4000404502200000
    emit_word(W_0283, f);
    // === SECTION: PROVED ===
    // --- WORD 0284 @ 060434 ---
    // N_GEN 0739 gens1.lst:732  КОМАНДА 00 010 0000  СЧ    0
    //  N_GEN 0740 gens1.lst:733 КОМАНДА 15 24 76001 УИА -1023(М15) , ЦИКЛ ПО
    // 1024 СЛОВАМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0010000066476001
    emit_word(W_0284, f);
    // === SECTION: PROVED ===
    // --- WORD 0285 @ 060435 ---
    // N_GEN 0741 gens1.lst:734  КОМАНДА 00 22 56000  ОЧИПЗ  МОДА  ’56000’
    // N_GEN 0742 gens1.lst:735  КОМАНДА 15 000 1777  ЗП    1023(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0225600064001777
    emit_word(W_0285, f);
    // === SECTION: PROVED ===
    // --- WORD 0286 @ 060436 ---
    // N_GEN 0743 gens1.lst:736  КОМАНДА 15 37 60435  ЦИКЛ  ОЧИПЗ(М15) ,
    // N_GEN 0744 gens1.lst:737  КОМАНДА 14 24 77741  УИА   -31(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6776043562477741
    emit_word(W_0286, f);
    // === SECTION: PROVED ===
    // --- WORD 0287 @ 060437 ---
    // N_GEN 0745 gens1.lst:738  КОМАНДА 13 24 77777  В4     УИА   -1(М13)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5647777702200000
    emit_word(W_0287, f);
    // === SECTION: PROVED ===
    // --- WORD 0288 @ 060440 ---
    // N_GEN 0746 gens1.lst:740  КОМАНДА 04 24 00000  В5     УИА   0(М4)
    // N_GEN 0747 gens1.lst:741  КОМАНДА 01 24 00001  УИА   1(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2240000006400001
    emit_word(W_0288, f);
    // === SECTION: TESTED ===
    // --- WORD 0289 @ 060441 ---
    //  N_GEN 0749 gens1.lst:744 КОМАНДА 15 31 0000 ПВ ОБМИМБ(М15) , ОБМЕН С
    // ИНФОРМАЦИОННЫМ МБ (ПЕРЕЗА П
    // ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067171222
    emit_word(W_0289, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0290 @ 060442 ---
    // N_GEN 0751 gens1.lst:746  КОМАНДА 00 010 0000  СЧ    КУСИМБ+1
    // N_GEN 0752 gens1.lst:747  КОМАНДА 00 012 0141  НТЖ   Е18
    // ALLOWED SYMBOL L: +ГЕНС/КУСИМБ=071227 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110123000120141
    emit_word(W_0290, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0291 @ 060443 ---
    // N_GEN 0753 gens1.lst:748  КОМАНДА 00 000 0000  ЗП    КУСИМБ+1
    // N_GEN 0754 gens1.lst:749  КОМАНДА 13 37 60440  ЦИКЛ  В5(М13)
    // ALLOWED SYMBOL L: +ГЕНС/КУСИМБ=071227 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100123057760440
    emit_word(W_0291, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0292 @ 060444 ---
    // N_GEN 0755 gens1.lst:750  КОМАНДА 00 013 0160  СЛЦ   Е3
    // N_GEN 0756 gens1.lst:751  КОМАНДА 00 000 0000  ЗП    КУСИМБ+1
    // ALLOWED SYMBOL R: +ГЕНС/КУСИМБ=071227 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0013016001001230
    emit_word(W_0292, f);
    // === SECTION: PROVED ===
    // --- WORD 0293 @ 060445 ---
    // N_GEN 0757 gens1.lst:752  КОМАНДА 14 37 60437  ЦИКЛ  В4(М14)
    // N_GEN 0759 gens1.lst:754  КОМАНДА 00 010 0003  СЧ    3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6376043700100003
    emit_word(W_0293, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0294 @ 060446 ---
    // N_GEN 0760 gens1.lst:755  КОМАНДА 00 011 0000  И     Е32П25+1
    // N_GEN 0761 gens1.lst:756  КОМАНДА 00 012 0000  НТЖ   Е32П25+1
    // ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +literal 00001 +extra 10000
    // ALLOWED SYMBOL R: +ГЕНС/Е32П25=071476 +literal 00001 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111147701121477
    emit_word(W_0294, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0295 @ 060447 ---
    // N_GEN 0762 gens1.lst:757  КОМАНДА 00 000 0000  ЗП    ПРРО
    // N_GEN 0763 gens1.lst:758  КОМАНДА 06 26 00653 60653  ПО    ИСПКВВ
    // ALLOWED SYMBOL L: +ГЕНС/ПРРО=071474 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147432600653
    emit_word(W_0295, f);
    // === SECTION: TESTED ===
    // --- WORD 0296 @ 060450 ---
    // N_GEN 0788 gens1.lst:783  КОМАНДА 01 24 00003  УИА   3(М1)
    //  N_GEN 0789 gens1.lst:784 КОМАНДА 11 31 0000 ПВ ЧТМДВ(М11) , ЧТЕНИЕ НА
    // 22-Й ЛИСТ ШИФРОВ С МД ВВ О
    // ALLOWED SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000347170366
    emit_word(W_0296, f);
    // === SECTION: PROVED ===
    // --- WORD 0297 @ 060451 ---
    // N_GEN 0790 gens1.lst:785  КОМАНДА 11 24 44000  УИА   КШ(М11)
    // N_GEN 0791 gens1.lst:786  КОМАНДА 11 010 0000  СЧ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4644400044100000
    emit_word(W_0297, f);
    // === SECTION: PROVED ===
    // --- WORD 0298 @ 060452 ---
    //  N_GEN 0792 gens1.lst:787 КОМАНДА 11 015 0400 ИЛИ ’400’(М11) , ДОБАВИТЬ
    // СЛОВО ПО АДРЕСУ КШ+400
    // N_GEN 0793 gens1.lst:788  КОМАНДА 06 27 00646 60646  ПЕ    ИСПКАТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4415040032700646
    emit_word(W_0298, f);
    // === SECTION: PROVED ===
    // --- WORD 0299 @ 060453 ---
    // N_GEN 0795 gens1.lst:790  КОМАНДА 01 24 00000  ПРОК   УИА   (М1)
    // N_GEN 0796 gens1.lst:791  КОМАНДА 04 24 77777  УИА   -1(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000022477777
    emit_word(W_0299, f);
    // === SECTION: TESTED ===
    // --- WORD 0300 @ 060454 ---
    //  N_GEN 0797 gens1.lst:793 КОМАНДА 11 31 0000 ПВ ЧТМДВ(М11) , ЧТЕНИЕ ЗОН С
    // ШИФРАМИ (1-Й РАЗ)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170366
    emit_word(W_0300, f);
    // === SECTION: PROVED ===
    // --- WORD 0301 @ 060455 ---
    // N_GEN 0798 gens1.lst:796  КОМАНДА 03 24 40010  ФИПЗЗ  УИА   БКТ+8(М3)
    // N_GEN 0799 gens1.lst:797  КОМАНДА 11 24 00000  УИА   (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1644001046400000
    emit_word(W_0301, f);
    // === SECTION: PROVED ===
    // --- WORD 0302 @ 060456 ---
    // N_GEN 0800 gens1.lst:798  КОМАНДА 04 24 77602  УИА   -126(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2247760202200000
    emit_word(W_0302, f);
    // === SECTION: PROVED ===
    // --- WORD 0303 @ 060457 ---
    // N_GEN 0801 gens1.lst:800  КОМАНДА 00 22 44000  ФИПЗ   МОДА  КШ
    // N_GEN 0802 gens1.lst:801  КОМАНДА 11 22 00000  МОДА  (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224400046200000
    emit_word(W_0303, f);
    // === SECTION: PROVED ===
    // --- WORD 0304 @ 060460 ---
    // N_GEN 0803 gens1.lst:802  КОМАНДА 04 010 0177  СЧ    127(М4)
    // N_GEN 0804 gens1.lst:803  КОМАНДА 06 26 00600 60600  ПО    СЛЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2010017732600600
    emit_word(W_0304, f);
    // === SECTION: PROVED ===
    // --- WORD 0305 @ 060461 ---
    // N_GEN 0805 gens1.lst:804  КОМАНДА 03 010 0006  СЧ    6(М3)
    // N_GEN 0806 gens1.lst:805  КОМАНДА 00 011 0124  И     Е31
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410000600110124
    emit_word(W_0305, f);
    // === SECTION: PROVED ===
    // --- WORD 0306 @ 060462 ---
    // N_GEN 0807 gens1.lst:806  КОМАНДА 06 26 00600 60600  ПО    СЛЕД
    // N_GEN 0808 gens1.lst:807  КОМАНДА 03 010 0007  СЧ    7(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260060014100007
    emit_word(W_0306, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0307 @ 060463 ---
    // N_GEN 0809 gens1.lst:808  КОМАНДА 00 036 0155  СДА   64+45
    // N_GEN 0810 gens1.lst:809  КОМАНДА 00 012 0000  НТЖ   NБЭСМ
    // ALLOWED SYMBOL R: +ГЕНС/NБЭСМ=071756 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036015501121756
    emit_word(W_0307, f);
    // === SECTION: PROVED ===
    // --- WORD 0308 @ 060464 ---
    // N_GEN 0811 gens1.lst:810  КОМАНДА 06 011 1375 61375  И     П7
    // N_GEN 0812 gens1.lst:811  КОМАНДА 06 27 00600 60600  ПЕ    СЛЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011137532700600
    emit_word(W_0308, f);
    // === SECTION: PROVED ===
    // --- WORD 0309 @ 060465 ---
    // N_GEN 0813 gens1.lst:812  КОМАНДА 03 010 0007  СЧ    7(М3)
    // N_GEN 0814 gens1.lst:813  КОМАНДА 00 036 0121  СДА   64+17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410000700360121
    emit_word(W_0309, f);
    // === SECTION: PROVED ===
    // --- WORD 0310 @ 060466 ---
    // N_GEN 0815 gens1.lst:814  КОМАНДА 06 011 1405 61405  И     П77
    // N_GEN 0816 gens1.lst:815  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011140500400015
    emit_word(W_0310, f);
    // === SECTION: TESTED ===
    // --- WORD 0311 @ 060467 ---
    // N_GEN 0817 gens1.lst:816  КОМАНДА 00 042 0015  МОР    СЧИ   М15
    // N_GEN 0818 gens1.lst:817  КОМАНДА 00 005 0000  ВЧ    МИНЗ+1024
    // ALLOWED SYMBOL R: +ДИСП70/МИНЗ=000162 +literal 02000 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0042001500052162
    emit_word(W_0311, f);
    // === SECTION: TESTED ===
    // --- WORD 0312 @ 060470 ---
    // N_GEN 0819 gens1.lst:818  КОМАНДА 06 27 00473 60473  ПЕ    МУР
    // N_GEN 0820 gens1.lst:819  КОМАНДА 00 005 0000  ВЧ    МАКЗ+1024
    // ALLOWED SYMBOL R: +ДИСП70/МАКЗ=003273 +literal 02000 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3270047300055273
    emit_word(W_0312, f);
    // === SECTION: TESTED ===
    // --- WORD 0313 @ 060471 ---
    // N_GEN 0821 gens1.lst:820  КОМАНДА 06 26 00473 60473  ПО    МУР
    // N_GEN 0822 gens1.lst:821  КОМАНДА 00 010 0000  СЧ    ШГП+1024
    // ALLOWED SYMBOL R: +ДИСП70/ШГП=000445 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260047300102445
    emit_word(W_0313, f);
    // === SECTION: PROVED ===
    // --- WORD 0314 @ 060472 ---
    //  N_GEN 0823 gens1.lst:822 КОМАНДА 15 011 0102 И Е48-1(М15) , ПРОВЕРИТЬ
    // БИТ ДЛЯ ДАННОЙ ЗАДАЧИ
    // N_GEN 0824 gens1.lst:823  КОМАНДА 06 26 00477 60477  ПО    ФИП1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6411010232600477
    emit_word(W_0314, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0315 @ 060473 ---
    // N_GEN 0825 gens1.lst:824  КОМАНДА 00 010 0000  МУР    СЧ    ШГП+1024
    //  N_GEN 0826 gens1.lst:825 КОМАНДА 00+01202000 НТЖ ШКАП+20+1024 , СРАВНИТЬ
    // СО ШКАЛОЙ ЗАНЯТОСТИ
    // ALLOWED SYMBOL L: +ДИСП70/ШГП=000445 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010244500125416
    emit_word(W_0315, f);
    // === SECTION: PROVED ===
    // --- WORD 0316 @ 060474 ---
    // N_GEN 0827 gens1.lst:826  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 0828 gens1.lst:827  КОМАНДА 06 26 00601 60601  ПО    ФИП
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0012016232600601
    emit_word(W_0316, f);
    // === SECTION: PROVED ===
    // --- WORD 0317 @ 060475 ---
    // N_GEN 0829 gens1.lst:828  КОМАНДА 00 023 0000  НЕД   0
    // N_GEN 0830 gens1.lst:829  КОМАНДА 00 040 0015  УИ    М15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0023000000400015
    emit_word(W_0317, f);
    // === SECTION: PROVED ===
    // --- WORD 0318 @ 060476 ---
    // N_GEN 0831 gens1.lst:830  КОМАНДА 06 30 00467 60467  ПБ    МОР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300046702200000
    emit_word(W_0318, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0319 @ 060477 ---
    //  N_GEN 0832 gens1.lst:832 КОМАНДА 15+01002000 ФИП1 СЧ ТУСП-1+Н(М15),
    // ЗАГРУЗИТЬ ТУС ЗАДАЧИ (АДРЕС ИПЗ)
    // N_GEN 0833 gens1.lst:833  КОМАНДА 06 011 1415 61415  И     П77777
    // ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410422230111415
    emit_word(W_0319, f);
    // === SECTION: PROVED ===
    // --- WORD 0320 @ 060500 ---
    // N_GEN 0834 gens1.lst:834  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0835 gens1.lst:835  КОМАНДА 06 27 00527 60527  ПЕ    ФИП2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040001732700527
    emit_word(W_0320, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0321 @ 060501 ---
    //  N_GEN 0836 gens1.lst:836 КОМАНДА 15 010 0102 СЧ Е48-1(М15) , ПРОВЕРИТЬ
    // БИТ В ШКАЛЕ ЗАНЯТОСТИ
    // N_GEN 0837 gens1.lst:837  КОМАНДА 00+01102000  И     ШКАП+20+Н
    // ALLOWED SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410010200115416
    emit_word(W_0321, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0322 @ 060502 ---
    // N_GEN 0838 gens1.lst:838  КОМАНДА 06 26 00600 60600  ПО    СЛЕД
    // N_GEN 0839 gens1.lst:839  КОМАНДА 00 010 0000  СЧ    РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3260060001101751
    emit_word(W_0322, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0323 @ 060503 ---
    // N_GEN 0840 gens1.lst:840  КОМАНДА 00 015 0000  ИЛИ   ТЗФСТР+Н
    // N_GEN 0841 gens1.lst:841  КОМАНДА 00 015 0000  ИЛИ   ЛИСТА3
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 50000
    // ALLOWED SYMBOL R: +ГЕНС/ЛИСТА3=071543 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0015303001151543
    emit_word(W_0323, f);
    // === SECTION: PROVED ===
    // --- WORD 0324 @ 060504 ---
    // N_GEN 0842 gens1.lst:842  КОМАНДА 06 012 1436 61436  НТЖ   Е48П17
    // N_GEN 0843 gens1.lst:843  КОМАНДА 06 26 00600 60600  ПО    СЛЕД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3012143632600600
    emit_word(W_0324, f);
    // === SECTION: PROVED ===
    // --- WORD 0325 @ 060505 ---
    // N_GEN 0844 gens1.lst:844  КОМАНДА 06 023 1415 61415  НЕД   П77777
    // N_GEN 0845 gens1.lst:845  КОМАНДА 00 040 0002  УИ    М2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3023141500400002
    emit_word(W_0325, f);
    // === SECTION: PROVED ===
    // --- WORD 0326 @ 060506 ---
    // N_GEN 0846 gens1.lst:846  КОМАНДА 00 036 0066  СДА   64-10
    // N_GEN 0847 gens1.lst:847  КОМАНДА 00 040 0007  УИ    М7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036006600400007
    emit_word(W_0326, f);
    // === SECTION: TESTED ===
    // --- WORD 0327 @ 060507 ---
    // N_GEN 0848 gens1.lst:848  КОМАНДА 00 010 0000  СЧ    ТЗФСТР+Н
    // N_GEN 0849 gens1.lst:849  КОМАНДА 02 015 0103  ИЛИ   Е48(М2)
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010303010150103
    emit_word(W_0327, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0328 @ 060510 ---
    // N_GEN 0850 gens1.lst:850  КОМАНДА 00 000 0000  ЗП    ТЗФСТР+Н
    // N_GEN 0851 gens1.lst:851  КОМАНДА 00 010 0000  СЧ    РАСПП
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0000303001101751
    emit_word(W_0328, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0329 @ 060511 ---
    // N_GEN 0852 gens1.lst:852  КОМАНДА 02 015 0103  ИЛИ   Е48(М2)
    // N_GEN 0853 gens1.lst:853  КОМАНДА 00 000 0000  ЗП    РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1015010301001751
    emit_word(W_0329, f);
    // === SECTION: PROVED ===
    // --- WORD 0330 @ 060512 ---
    // N_GEN 0854 gens1.lst:854  КОМАНДА 01 24 76001  УИА   -1023(М1)
    // N_GEN 0855 gens1.lst:855  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0647600100100000
    emit_word(W_0330, f);
    // === SECTION: PROVED ===
    // --- WORD 0331 @ 060513 ---
    // N_GEN 0856 gens1.lst:856  КОМАНДА 07 22 00000  РО     МОДА  (М7)
    // N_GEN 0857 gens1.lst:857  КОМАНДА 01 000 1777  ЗП    1023(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3620000004001777
    emit_word(W_0331, f);
    // === SECTION: PROVED ===
    // --- WORD 0332 @ 060514 ---
    // N_GEN 0858 gens1.lst:858  КОМАНДА 01 37 60513  ЦИКЛ  РО(М1)
    // N_GEN 0859 gens1.lst:861  КОМАНДА 02 24 77765  УИА   -11(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0776051312477765
    emit_word(W_0332, f);
    // === SECTION: PROVED ===
    // --- WORD 0333 @ 060515 ---
    // N_GEN 0860 gens1.lst:862  КОМАНДА 01 24 00000  УИА   (М1)
    // N_GEN 0861 gens1.lst:863  КОМАНДА 17 24 77776  УИА   -2(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0640000076477776
    emit_word(W_0333, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0334 @ 060516 ---
    //  N_GEN 0862 gens1.lst:864 КОМАНДА 15 010 0102 ОПРИ СЧ Е48-1(М15) ,
    // ЗАГРУЗИТЬ БИТ ЗАДАЧИ
    //  N_GEN 0863 gens1.lst:865 КОМАНДА 17+01102000 И Е48П37+2+Н(М17),
    // ПРОВЕРИТЬ ПО МАСКЕ (СДВИГ ОТ М 1
    // ALLOWED SYMBOL R: +ДИСП70/Е48П37=000225 +literal 00002 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410010274112227
    emit_word(W_0334, f);
    // === SECTION: PROVED ===
    // --- WORD 0335 @ 060517 ---
    // N_GEN 0864 gens1.lst:866  КОМАНДА 06 27 00521 60521  ПЕ    ОПРИ1
    // N_GEN 0865 gens1.lst:867  КОМАНДА 01 25 00014  СЛИА  12(М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3270052106500014
    emit_word(W_0335, f);
    // === SECTION: PROVED ===
    // --- WORD 0336 @ 060520 ---
    // N_GEN 0866 gens1.lst:868  КОМАНДА 17 37 60516  ЦИКЛ  ОПРИ(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7776051602200000
    emit_word(W_0336, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0337 @ 060521 ---
    // N_GEN 0867 gens1.lst:870  КОМАНДА 01 22 00000  ОПРИ1  МОДА  (М1)
    //  N_GEN 0868 gens1.lst:871 КОМАНДА 02+01002000 СЧ ТУСП+11+Н(М2), ЗАГРУЗИТЬ
    // УКАЗАТЕЛЬ ИПЗ
    // ALLOWED SYMBOL R: +ДИСП70/ТУСП=002223 +literal 00013 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0620000010104236
    emit_word(W_0337, f);
    // === SECTION: PROVED ===
    // --- WORD 0338 @ 060522 ---
    // N_GEN 0869 gens1.lst:872  КОМАНДА 06 011 1415 61415  И     П77777
    // N_GEN 0870 gens1.lst:873  КОМАНДА 06 27 00477 60477  ПЕ    ФИП1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3011141532700477
    emit_word(W_0338, f);
    // === SECTION: PROVED ===
    // --- WORD 0339 @ 060523 ---
    // N_GEN 0871 gens1.lst:874  КОМАНДА 00 042 0007  СЧИ   М7
    // N_GEN 0872 gens1.lst:875  КОМАНДА 01 22 00000  МОДА  (М1)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000706200000
    emit_word(W_0339, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0340 @ 060524 ---
    //  N_GEN 0873 gens1.lst:876 КОМАНДА 02+01502000 ИЛИ ТУСП+11+Н(М2), ДОБАВИТЬ
    // К ТУС
    // N_GEN 0874 gens1.lst:877  КОМАНДА 01 22 00000  МОДА  (М1)
    // ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 +literal 00013 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1015423606200000
    emit_word(W_0340, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0341 @ 060525 ---
    //  N_GEN 0875 gens1.lst:878 КОМАНДА 02+00002000 ЗП ТУСП+11+Н(М2), СОХРАНИТЬ
    // УКАЗАТЕЛЬ
    // N_GEN 0876 gens1.lst:879  КОМАНДА 07 25  0000  СЛИА  ДЛИН(М7)
    // ALLOWED SYMBOL L: +ДИСП70/ТУСП=002223 +literal 00013 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ДЛИН=000121 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1000423636500121
    emit_word(W_0341, f);
    // === SECTION: PROVED ===
    // --- WORD 0342 @ 060526 ---
    // N_GEN 0877 gens1.lst:880  КОМАНДА 02 37 60521  ЦИКЛ  ОПРИ1(М2)
    // N_GEN 0878 gens1.lst:881  КОМАНДА 06 30 00477 60477  ПБ    ФИП1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1376052133000477
    emit_word(W_0342, f);
    // === SECTION: PROVED ===
    // --- WORD 0343 @ 060527 ---
    // N_GEN 0879 gens1.lst:882  КОМАНДА 00 042 0015  ФИП2   СЧИ   М15
    // N_GEN 0880 gens1.lst:883  КОМАНДА 07 31 60627  ПВ    АДСЕК(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001537160627
    emit_word(W_0343, f);
    // === SECTION: TESTED ===
    // --- WORD 0344 @ 060530 ---
    // N_GEN 0881 gens1.lst:884  КОМАНДА 01 010 0000  СЧ    ИН(М1)
    // N_GEN 0882 gens1.lst:885  КОМАНДА 06 011 1430 61430  И     Е39П25
    // ALLOWED SYMBOL L: +ПЛАН2/ИН=000040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0410004030111430
    emit_word(W_0344, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0345 @ 060531 ---
    // N_GEN 0883 gens1.lst:886  КОМАНДА 00 000 0000  ЗП    РЯ1
    // N_GEN 0884 gens1.lst:887  КОМАНДА 03 010 0005  СЧ    5(М3)
    // ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100164514100005
    emit_word(W_0345, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0346 @ 060532 ---
    // N_GEN 0885 gens1.lst:888  КОМАНДА 06 011 1412 61412  И     П1777
    // N_GEN 0886 gens1.lst:889  КОМАНДА 00 015 0000  ИЛИ   РЯ1
    // ALLOWED SYMBOL R: +ГЕНС/РЯ1=071645 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011141201151645
    emit_word(W_0346, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0347 @ 060533 ---
    // N_GEN 0887 gens1.lst:890  КОМАНДА 00 000 0000  ЗП    РЯ1
    // N_GEN 0888 gens1.lst:891  КОМАНДА 03 010 0000  СЧ    (М3)
    // ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100164514100000
    emit_word(W_0347, f);
    // === SECTION: PROVED ===
    // --- WORD 0348 @ 060534 ---
    // N_GEN 0889 gens1.lst:892  КОМАНДА 00 036 0150  СДА   64+40
    // N_GEN 0890 gens1.lst:893  КОМАНДА 00 036 0030  СДА   64-40
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036015000360030
    emit_word(W_0348, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0349 @ 060535 ---
    // N_GEN 0891 gens1.lst:894  КОМАНДА 00 015 0000  ИЛИ   РЯ1
    // N_GEN 0892 gens1.lst:895  КОМАНДА 01 000 0000  ЗП    ИН(М1)
    // ALLOWED SYMBOL L: +ГЕНС/РЯ1=071645 +extra 50000
    // ALLOWED SYMBOL R: +ПЛАН2/ИН=000040 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115164504000040
    emit_word(W_0349, f);
    // === SECTION: PROVED ===
    // --- WORD 0350 @ 060536 ---
    // N_GEN 0893 gens1.lst:896  КОМАНДА 00 042 0001  СЧИ   М1
    // N_GEN 0894 gens1.lst:897  КОМАНДА 06 011 1377 61377  И     П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042000130111377
    emit_word(W_0350, f);
    // === SECTION: PROVED ===
    // --- WORD 0351 @ 060537 ---
    // N_GEN 0895 gens1.lst:898  КОМАНДА 00 040 0007  УИ    М7
    // N_GEN 0896 gens1.lst:899  КОМАНДА 07 045 0001  СЛИ   М1(М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000734450001
    emit_word(W_0351, f);
    // === SECTION: TESTED ===
    // --- WORD 0352 @ 060540 ---
    // N_GEN 0897 gens1.lst:900  КОМАНДА 01 010 0000  СЧ    ВРОС(М1)
    // N_GEN 0898 gens1.lst:901  КОМАНДА 01 015 0000  ИЛИ   ВРЕР(М1)
    // ALLOWED SYMBOL L: +ПЛАН2/ВРОС=000100 +extra 00000
    // ALLOWED SYMBOL R: +ПЛАН2/ВРЕР=000101 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0410010004150101
    emit_word(W_0352, f);
    // === SECTION: TESTED ===
    // --- WORD 0353 @ 060541 ---
    // N_GEN 0899 gens1.lst:902  КОМАНДА 06 26 00544 60544  ПО    ФИП3
    // N_GEN 0900 gens1.lst:903  КОМАНДА 01 010 0000  СЧ    ВРЕР(М1)
    // ALLOWED SYMBOL R: +ПЛАН2/ВРЕР=000101 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3260054404100101
    emit_word(W_0353, f);
    // === SECTION: TESTED ===
    // --- WORD 0354 @ 060542 ---
    // N_GEN 0901 gens1.lst:904  КОМАНДА 17 000 0047  ЗП    39(М17)
    // N_GEN 0902 gens1.lst:905  КОМАНДА 01 010 0000  СЧ    ВРОС(М1)
    // ALLOWED SYMBOL R: +ПЛАН2/ВРОС=000100 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400004704100100
    emit_word(W_0354, f);
    // === SECTION: PROVED ===
    // --- WORD 0355 @ 060543 ---
    // N_GEN 0903 gens1.lst:906  КОМАНДА 00 036 0127  СДА   64+23
    // N_GEN 0904 gens1.lst:907  КОМАНДА 06 30 00547 60547  ПБ    ФИП4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036012733000547
    emit_word(W_0355, f);
    // === SECTION: PROVED ===
    // --- WORD 0356 @ 060544 ---
    // N_GEN 0905 gens1.lst:908  КОМАНДА 03 010 0000  ФИП3   СЧ    (М3)
    // N_GEN 0906 gens1.lst:909  КОМАНДА 00 036 0073  СДА   64-5
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410000000360073
    emit_word(W_0356, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0357 @ 060545 ---
    // N_GEN 0907 gens1.lst:910  КОМАНДА 06 011 1425 61425  И     Е25П1
    // N_GEN 0908 gens1.lst:911  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3011142501121640
    emit_word(W_0357, f);
    // === SECTION: PROVED ===
    // --- WORD 0358 @ 060546 ---
    // N_GEN 0909 gens1.lst:912  КОМАНДА 00 013 0162  СЛЦ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0013016202200000
    emit_word(W_0358, f);
    // === SECTION: PROVED ===
    // --- WORD 0359 @ 060547 ---
    // N_GEN 0910 gens1.lst:914  КОМАНДА 00 036 0051  ФИП4   СДА   64-23
    // N_GEN 0911 gens1.lst:915  КОМАНДА 17 000 0041  ЗП    33(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036005174000041
    emit_word(W_0359, f);
    // === SECTION: PROVED ===
    // --- WORD 0360 @ 060550 ---
    // N_GEN 0912 gens1.lst:916  КОМАНДА 03 010 0000  СЧ    (М3)
    // N_GEN 0913 gens1.lst:917  КОМАНДА 00 036 0033  СДА   64-37
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410000000360033
    emit_word(W_0360, f);
    // === SECTION: PROVED ===
    // --- WORD 0361 @ 060551 ---
    // N_GEN 0914 gens1.lst:918  КОМАНДА 17 015 0043  ИЛИ   35(М17)
    // N_GEN 0915 gens1.lst:919  КОМАНДА 17 000 0043  ЗП    35(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7415004374000043
    emit_word(W_0361, f);
    // === SECTION: PROVED ===
    // --- WORD 0362 @ 060552 ---
    // N_GEN 0916 gens1.lst:920  КОМАНДА 03 010 0000  СЧ    (М3)
    // N_GEN 0917 gens1.lst:921  КОМАНДА 00 036 0113  СДА   64+11
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1410000000360113
    emit_word(W_0362, f);
    // === SECTION: TESTED ===
    // --- WORD 0363 @ 060553 ---
    // N_GEN 0918 gens1.lst:922  КОМАНДА 00 036 0031  СДА   64-39
    // N_GEN 0919 gens1.lst:923  КОМАНДА 17 015 0000  ИЛИ   ЯЧВР(М17)
    // ALLOWED SYMBOL R: +ДИСП70/ЯЧВР=000066 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036003174150066
    emit_word(W_0363, f);
    // === SECTION: TESTED ===
    // --- WORD 0364 @ 060554 ---
    // N_GEN 0920 gens1.lst:926  КОМАНДА 17 000 0000  ЗП    ЯЧВР(М17)
    // N_GEN 0921 gens1.lst:927  КОМАНДА 03 010 0005  СЧ    5(М3)
    // ALLOWED SYMBOL L: +ДИСП70/ЯЧВР=000066 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400006614100005
    emit_word(W_0364, f);
    // === SECTION: PROVED ===
    // --- WORD 0365 @ 060555 ---
    // N_GEN 0922 gens1.lst:928  КОМАНДА 00 036 0120  СДА   64+16
    // N_GEN 0923 gens1.lst:929  КОМАНДА 06 011 1410 61410  И     Е8П1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0036012030111410
    emit_word(W_0365, f);
    // === SECTION: PROVED ===
    // --- WORD 0366 @ 060556 ---
    // N_GEN 0924 gens1.lst:930  КОМАНДА 06 017 1367 61367  УМН   ЧИСЛСТ
    // N_GEN 0925 gens1.lst:931  КОМАНДА 00 031 0100  СЧМР  64
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3017136700310100
    emit_word(W_0366, f);
    // === SECTION: PROVED ===
    // --- WORD 0367 @ 060557 ---
    // N_GEN 0926 gens1.lst:932  КОМАНДА 00 006 0142  ВЧОБ  Е17
    // N_GEN 0927 gens1.lst:933  КОМАНДА 06 015 1436 61436  ИЛИ   Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0006014230151436
    emit_word(W_0367, f);
    // === SECTION: PROVED ===
    // --- WORD 0368 @ 060560 ---
    // N_GEN 0928 gens1.lst:934  КОМАНДА 17 000 0040  ЗП    32(М17)
    // N_GEN 0929 gens1.lst:935  КОМАНДА 06 010 1436 61436  СЧ    Е48П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7400004030101436
    emit_word(W_0368, f);
    // === SECTION: PROVED ===
    // --- WORD 0369 @ 060561 ---
    // N_GEN 0930 gens1.lst:936  КОМАНДА 17 000 0026  ЗП    22(М17)
    // N_GEN 0931 gens1.lst:937  КОМАНДА 06 010 1457 61457  СЧ    ФИП4КО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7400002630101457
    emit_word(W_0369, f);
    // === SECTION: TESTED ===
    // --- WORD 0370 @ 060562 ---
    //  N_GEN 0932 gens1.lst:938 КОМАНДА 17 000 0000 ЗП КВНЗАД(М17), СОХРАНИТЬ В
    // КВНЗАД
    // N_GEN 0933 gens1.lst:939  КОМАНДА 00 010 0124  СЧ    Е31
    // ALLOWED SYMBOL L: +ДИСП70/КВНЗАД=000117 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400011700100124
    emit_word(W_0370, f);
    // === SECTION: TESTED ===
    // --- WORD 0371 @ 060563 ---
    // N_GEN 0934 gens1.lst:940  КОМАНДА 17 000 0000  ЗП    АВОС(М17)
    // N_GEN 0935 gens1.lst:941  КОМАНДА 14 24 00101  УИА   65(М14)
    // ALLOWED SYMBOL L: +ДИСП70/АВОС=000104 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400010462400101
    emit_word(W_0371, f);
    // === SECTION: PROVED ===
    // --- WORD 0372 @ 060564 ---
    // N_GEN 0936 gens1.lst:942  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 0937 gens1.lst:943  КОМАНДА 00 036 0061  СДА   64-15
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001400360061
    emit_word(W_0372, f);
    // === SECTION: PROVED ===
    // --- WORD 0373 @ 060565 ---
    // N_GEN 0938 gens1.lst:944  КОМАНДА 17 000 0027  ЗП    23(М17)
    // N_GEN 0939 gens1.lst:945  КОМАНДА 00 036 0046  СДА   64-26
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7400002700360046
    emit_word(W_0373, f);
    // === SECTION: TESTED ===
    // --- WORD 0374 @ 060566 ---
    // N_GEN 0940 gens1.lst:946  КОМАНДА 17 000 0044  ЗП    36(М17)
    //  N_GEN 0941 gens1.lst:947 КОМАНДА 14 24 0000 УИА АВРАСП(М14), АДРЕС
    // ОБРАБОТЧИКА АВАРИЙНОЙ ПЕЧАТИ
    // ALLOWED SYMBOL R: +ДИСП70/АВРАСП=003573 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7400004462403573
    emit_word(W_0374, f);
    // === SECTION: PROVED ===
    // --- WORD 0375 @ 060567 ---
    // N_GEN 0942 gens1.lst:948  КОМАНДА 00 042 0014  СЧИ   М14
    // N_GEN 0943 gens1.lst:949  КОМАНДА 17 000 0003  ЗП    3(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001474000003
    emit_word(W_0375, f);
    // === SECTION: TESTED ===
    // --- WORD 0376 @ 060570 ---
    // N_GEN 0944 gens1.lst:950  КОМАНДА 00 010 0000  СЧ    ИВ25+1024
    // N_GEN 0945 gens1.lst:951  КОМАНДА 00 012 0140  НТЖ   Е19
    // ALLOWED SYMBOL L: +ДИСП70/ИВ25=003267 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010526700120140
    emit_word(W_0376, f);
    // === SECTION: PROVED ===
    // --- WORD 0377 @ 060571 ---
    // N_GEN 0946 gens1.lst:952  КОМАНДА 17 000 0005  ЗП    5(М17)
    //  N_GEN 0947 gens1.lst:953 КОМАНДА 15 010 0102 СЧ Е48-1(М15) , БИТ ЗАДАЧИ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7400000564100102
    emit_word(W_0377, f);
    // === SECTION: TESTED ===
    // --- WORD 0378 @ 060572 ---
    // N_GEN 0948 gens1.lst:954  КОМАНДА 00 015 0000  ИЛИ   ШГП+1024
    // N_GEN 0949 gens1.lst:955  КОМАНДА 00 000 0000  ЗП    ШГП+1024
    // ALLOWED SYMBOL L: +ДИСП70/ШГП=000445 +literal 02000 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/ШГП=000445 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015244500002445
    emit_word(W_0378, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0379 @ 060573 ---
    //  N_GEN 0950 gens1.lst:956 КОМАНДА 00+01002000 СЧ ГРУП+3+1024, ЗАГРУЗИТЬ
    // ГРУППУ ПРИОРИТЕТОВ
    //  N_GEN 0951 gens1.lst:957 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15) , ДОБАВИТЬ
    // БИТ
    // ALLOWED SYMBOL L: +ДИСП70/ГРУП=002317 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010432264150102
    emit_word(W_0379, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0380 @ 060574 ---
    //  N_GEN 0952 gens1.lst:958 КОМАНДА 00+00002000 ЗП ГРУП+3+1024 , ЗАДАЧА 5
    // КЛАССА
    //  N_GEN 0953 gens1.lst:959 КОМАНДА 00+01002000 СЧ ЛЕСТ+3+1024 , ЗАГРУЗИТЬ
    // ЛЕСТНИЦУ ПРИОРИТЕТОВ
    // ALLOWED SYMBOL L: +ДИСП70/ГРУП=002317 +literal 00003 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ЛЕСТ=002330 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0000432200104333
    emit_word(W_0380, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0381 @ 060575 ---
    //  N_GEN 0954 gens1.lst:960 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15) , ДОБАВИТЬ
    // БИТ
    // N_GEN 0955 gens1.lst:961  КОМАНДА 00+00002000  ЗП    ЛЕСТ+3+1024 ,
    // ALLOWED SYMBOL R: +ДИСП70/ЛЕСТ=002330 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6415010200004333
    emit_word(W_0381, f);
    // === SECTION: PROVED ===
    // --- WORD 0382 @ 060576 ---
    // N_GEN 0956 gens1.lst:962  КОМАНДА 00 22 44000  МОДА  КШ
    // N_GEN 0957 gens1.lst:963  КОМАНДА 11 22 00000  МОДА  (М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0224400046200000
    emit_word(W_0382, f);
    // === SECTION: TESTED ===
    // --- WORD 0383 @ 060577 ---
    // N_GEN 0958 gens1.lst:964  КОМАНДА 04 010 0177  СЧ    127(М4)
    // N_GEN 0959 gens1.lst:965  КОМАНДА 17 000 0000  ЗП    ШИФ(М17)
    // ALLOWED SYMBOL R: +ДИСП70/ШИФРМ=000077 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2010017774000077
    emit_word(W_0383, f);
    // === SECTION: PROVED ===
    // --- WORD 0384 @ 060600 ---
    // N_GEN 0961 gens1.lst:967  КОМАНДА 03 25 00010  СЛЕД   СЛИА  8(М3)
    // N_GEN 0962 gens1.lst:968  КОМАНДА 04 37 60457  ЦИКЛ  ФИПЗ(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1650001023760457
    emit_word(W_0384, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0385 @ 060601 ---
    // N_GEN 0964 gens1.lst:970  КОМАНДА 00 010 0000  СЧ    ШГП+1024
    //  N_GEN 0965 gens1.lst:971 КОМАНДА 00+01102000 И ШКАП+20+1024 , И ШКАЛУ
    // ЗАНЯТОСТИ
    // ALLOWED SYMBOL L: +ДИСП70/ШГП=000445 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ШКАП=003372 +literal 00024 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010244500115416
    emit_word(W_0385, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0386 @ 060602 ---
    // N_GEN 0966 gens1.lst:972  КОМАНДА 00 000 0000  ЗП    ШКРЗ
    // N_GEN 0967 gens1.lst:973  КОМАНДА 01 24 00004  УИА   4(М1)
    // ALLOWED SYMBOL L: +КАЧКА/ШКРЗ=072103 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100210306400004
    emit_word(W_0386, f);
    // === SECTION: TESTED ===
    // --- WORD 0387 @ 060603 ---
    // N_GEN 0968 gens1.lst:974  КОМАНДА 04 24 00000  УИА   (М4)
    //  N_GEN 0969 gens1.lst:975 КОМАНДА 13 24 0000 УИА -МЧПЗ(М13) , М13 :=
    // -МЧПЗ (ЦИКЛ ПО 17 ЗАДАЧАМ)
    // ALLOWED SYMBOL R: -ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 2240000056477722
    emit_word(W_0387, f);
    // === SECTION: TESTED ===
    // --- WORD 0388 @ 060604 ---
    //  N_GEN 0970 gens1.lst:977 КОМАНДА 11 31 0000 ПВ ЧТМДВ(М11) , ЧТЕНИЕ ЗОН С
    // ФИО НА 23-Й ЛИСТ
    // ALLOWED SYMBOL R: +ГЕНС/ЧТМДВ=070366 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170366
    emit_word(W_0388, f);
    // === SECTION: PROVED ===
    // --- WORD 0389 @ 060605 ---
    // N_GEN 0971 gens1.lst:978  КОМАНДА 14 24 77776  УИА   -2(М14)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6247777602200000
    emit_word(W_0389, f);
    // === SECTION: TESTED ===
    // --- WORD 0390 @ 060606 ---
    //  N_GEN 0972 gens1.lst:980 КОМАНДА 12 24 0000 ФАМ УИА -МЧПЗ(М12) , М12 :=
    // -МЧПЗ (ДЛЯ ЦИКЛА ПО ЗАДАЧАМ )
    // N_GEN 0973 gens1.lst:981  КОМАНДА 07 24 60635  УИА   ФАМ1А(М7)
    // ALLOWED SYMBOL L: -ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 5247772236460635
    emit_word(W_0390, f);
    // === SECTION: PROVED ===
    // --- WORD 0391 @ 060607 ---
    // N_GEN 0974 gens1.lst:982  КОМАНДА 03 24 77001  ФАМ1   УИА   -511(М3)
    //  N_GEN 0975 gens1.lst:983 КОМАНДА 04 24 50001 УИА ’50001’(М4), БАЗОВЫЙ
    // АДРЕС 50001
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1647700122450001
    emit_word(W_0391, f);
    // === SECTION: BLOCKED ===
    // --- WORD 0392 @ 060610 ---
    // N_GEN 0976 gens1.lst:984  КОМАНДА 00 22 02000  МОДА  1024
    //  N_GEN 0977 gens1.lst:985 КОМАНДА 12+23 0233 МОД ТУСП+МЧПЗ+НПЗ(М12),
    // АДРЕС ИПЗ ЗАДАЧИ
    // ALLOWED SYMBOL R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // NOTE NO ADDRESS for ДИСП70/НПЗ; REF value kept, not invented
// PROVENANCE BLOCKED NO_ADDRESS_DISP70_NPZ  OBJECT 0220200052300233
    // ETALON 0220200052302301  REFERENCE 0220200052300233
    emit_word(W_0392, f);
    // === SECTION: PROVED ===
    // --- WORD 0393 @ 060611 ---
    // N_GEN 0978 gens1.lst:986  КОМАНДА 17 24 00000  УИА   (М17)
    // N_GEN 0979 gens1.lst:987  КОМАНДА 17 34 60616  ПИО   ФАМ3(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7640000077460616
    emit_word(W_0393, f);
    // === SECTION: TESTED ===
    // --- WORD 0394 @ 060612 ---
    // N_GEN 0980 gens1.lst:988  КОМАНДА 17 010 0000  ФАМ2   СЧ    ШИФ(М17)
    // N_GEN 0981 gens1.lst:991  КОМАНДА 06 26 00616 60616  ПО    ФАМ3
    // ALLOWED SYMBOL L: +ДИСП70/ШИФРМ=000077 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7410007732600616
    emit_word(W_0394, f);
    // === SECTION: PROVED ===
    // --- WORD 0395 @ 060613 ---
    // N_GEN 0982 gens1.lst:992  КОМАНДА 04 012 0000  НТЖ   (М4)
    // N_GEN 0983 gens1.lst:993  КОМАНДА 06 011 1437 61437  И     Е48П33
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2012000030111437
    emit_word(W_0395, f);
    // === SECTION: PROVED ===
    // --- WORD 0396 @ 060614 ---
    // N_GEN 0984 gens1.lst:994  КОМАНДА 06 26 00624 60624  ПО    ФАМН
    // N_GEN 0985 gens1.lst:995  КОМАНДА 04 25 00002  СЛИА  2(М4)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3260062422500002
    emit_word(W_0396, f);
    // === SECTION: PROVED ===
    // --- WORD 0397 @ 060615 ---
    // N_GEN 0986 gens1.lst:996  КОМАНДА 03 37 60612  ЦИКЛ  ФАМ2(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 1776061202200000
    emit_word(W_0397, f);
    // === SECTION: PROVED ===
    // --- WORD 0398 @ 060616 ---
    // N_GEN 0987 gens1.lst:998  КОМАНДА 12 37 60607  ФАМ3   ЦИКЛ  ФАМ1(М12)
    //  N_GEN 0988 gens1.lst:999 КОМАНДА 14 34 60644 ПИО КОНЗД(М14) , ЕСЛИ ВСЕ
    // ФИО ОБРАБОТАНЫ К КОНЗД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5376060763460644
    emit_word(W_0398, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0399 @ 060617 ---
    // N_GEN 0989 gens1.lst:1000  КОМАНДА 14 25 00001  СЛИА  1(М14)
    // N_GEN 0990 gens1.lst:1001  КОМАНДА 00 010 0000  СЧ    КУСД1
    // ALLOWED SYMBOL R: +ГЕНС/КУСД1=071642 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6250000101101642
    emit_word(W_0399, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0400 @ 060620 ---
    // N_GEN 0991 gens1.lst:1002  КОМАНДА 00 013 0132  СЛЦ   Е25
    // N_GEN 0992 gens1.lst:1003  КОМАНДА 00 000 0000  ЗП    КУСД1
    // ALLOWED SYMBOL R: +ГЕНС/КУСД1=071642 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0013013201001642
    emit_word(W_0400, f);
    // === SECTION: TESTED ===
    // --- WORD 0401 @ 060621 ---
    // N_GEN 0993 gens1.lst:1005  КОМАНДА 01 31  0000  ПВ    ЧТМД(М1)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТМД=070427 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000007170427
    emit_word(W_0401, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0402 @ 060622 ---
    // N_GEN 0994 gens1.lst:1006  КОМАНДА 00 010 0000  СЧ    ЛСТБАЗ
    // N_GEN 0995 gens1.lst:1007  КОМАНДА 00 040 0006  УИ    М6
    // ALLOWED SYMBOL L: +ГЕНС/ЛСТБАЗ=071650 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110165000400006
    emit_word(W_0402, f);
    // === SECTION: PROVED ===
    // --- WORD 0403 @ 060623 ---
    // N_GEN 0996 gens1.lst:1008  КОМАНДА 06 30 00606 60606  ПБ    ФАМ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300060602200000
    emit_word(W_0403, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0404 @ 060624 ---
    // N_GEN 0997 gens1.lst:1010  КОМАНДА 04 110 7777  ФАМН   СЧ    -1(М4)
    // N_GEN 0998 gens1.lst:1011  КОМАНДА 00 000 0000  ЗП    РЯ1
    // ALLOWED SYMBOL R: +ГЕНС/РЯ1=071645 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 2110777701001645
    emit_word(W_0404, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0405 @ 060625 ---
    // N_GEN 0999 gens1.lst:1012  КОМАНДА 00 036 0034  СДА   64-36
    // N_GEN 1000 gens1.lst:1013  КОМАНДА 00 000 0000  ЗП    РЯ2
    // ALLOWED SYMBOL R: +ГЕНС/РЯ2=071646 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036003401001646
    emit_word(W_0405, f);
    // === SECTION: BLOCKED ===
    // --- WORD 0406 @ 060626 ---
    // N_GEN 1001 gens1.lst:1014  КОМАНДА 12 044 0015  УИИ   М15(М12)
    //  N_GEN 1002 gens1.lst:1015 КОМАНДА 15 25 0000 СЛИА ЧПЗ+НПЗ(М15) ,
    // ДОБАВИТЬ СМЕЩЕНИЕ
    // ALLOWED SYMBOL R: NO ADDRESS for ДИСП70/НПЗ
    // COMMENT SOURCE GENERATED/FROM-LST
    // NOTE NO ADDRESS for ДИСП70/НПЗ; REF value kept, not invented
// PROVENANCE BLOCKED NO_ADDRESS_DISP70_NPZ  OBJECT 5044001566500000
    // ETALON 5044001566500057  REFERENCE 5044001566500000
    emit_word(W_0406, f);
    // === SECTION: PROVED ===
    // --- WORD 0407 @ 060627 ---
    // N_GEN 1016 gens1.lst:1029  КОМАНДА 00 042 0015  АДСЕК  СЧИ   М15
    // N_GEN 1017 gens1.lst:1030  КОМАНДА 06 011 1377 61377  И     П17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001530111377
    emit_word(W_0407, f);
    // === SECTION: PROVED ===
    // --- WORD 0408 @ 060630 ---
    // N_GEN 1018 gens1.lst:1031  КОМАНДА 00 040 0002  УИ    М2
    // N_GEN 1019 gens1.lst:1032  КОМАНДА 00 037 0003  РЖА   3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000200370003
    emit_word(W_0408, f);
    // === SECTION: PROVED ===
    // --- WORD 0409 @ 060631 ---
    // N_GEN 1020 gens1.lst:1033  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 1021 gens1.lst:1034  КОМАНДА 00 036 0104  СДА   64+4
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001500360104
    emit_word(W_0409, f);
    // === SECTION: PROVED ===
    // --- WORD 0410 @ 060632 ---
    // N_GEN 1023 gens1.lst:1036  КОМАНДА 00 006 0161  ВЧОБ  Е2
    // N_GEN 1025 gens1.lst:1038  КОМАНДА 00 036 0070  СДА   64-8
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0006016100360070
    emit_word(W_0410, f);
    // === SECTION: PROVED ===
    // --- WORD 0411 @ 060633 ---
    // N_GEN 1027 gens1.lst:1040  КОМАНДА 00 040 0001  УИ    М1
    // N_GEN 1028 gens1.lst:1041  КОМАНДА 02 045 0001  СЛИ   М1(М2)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000110450001
    emit_word(W_0411, f);
    // === SECTION: PROVED ===
    // --- WORD 0412 @ 060634 ---
    // N_GEN 1029 gens1.lst:1042  КОМАНДА 01 25 46000  СЛИА  МК(М1)
    // N_GEN 1030 gens1.lst:1043  КОМАНДА 07 30 00000  ПБ    (М7)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0654600037000000
    emit_word(W_0412, f);
    // === SECTION: PROVED ===
    // --- WORD 0413 @ 060635 ---
    // N_GEN 1044 gens1.lst:1059  КОМАНДА 04 010 0000  ФАМ1А  СЧ    (М4)
    // N_GEN 1045 gens1.lst:1060  КОМАНДА 00 036 0050  СДА   64-24
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 2010000000360050
    emit_word(W_0413, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0414 @ 060636 ---
    // N_GEN 1046 gens1.lst:1061  КОМАНДА 00 036 0114  СДА   64+12
    // N_GEN 1048 gens1.lst:1063  КОМАНДА 00 015 0000  ИЛИ   РЯ2
    // ALLOWED SYMBOL R: +ГЕНС/РЯ2=071646 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036011401151646
    emit_word(W_0414, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0415 @ 060637 ---
    // N_GEN 1049 gens1.lst:1064  КОМАНДА 06 021 1370 61370  РЗБ   МАСКА
    // N_GEN 1050 gens1.lst:1065  КОМАНДА 00 013 0000  СЛЦ   ЗАП
    // ALLOWED SYMBOL R: +ГЕНС/ЗАП=071454 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3021137001131454
    emit_word(W_0415, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0416 @ 060640 ---
    // N_GEN 1051 gens1.lst:1066  КОМАНДА 01 000 0000  ЗП    ФИО1(М1)
    // N_GEN 1052 gens1.lst:1067  КОМАНДА 00 010 0000  СЧ    РЯ1
    // ALLOWED SYMBOL L: +ПЛАН2/ФИО1=000160 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/РЯ1=071645 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0400016001101645
    emit_word(W_0416, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0417 @ 060641 ---
    // N_GEN 1053 gens1.lst:1068  КОМАНДА 06 021 1370 61370  РЗБ   МАСКА
    // N_GEN 1054 gens1.lst:1069  КОМАНДА 00 013 0000  СЛЦ   ЗАП
    // ALLOWED SYMBOL R: +ГЕНС/ЗАП=071454 +extra 30000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3021137001131454
    emit_word(W_0417, f);
    // === SECTION: TESTED ===
    // --- WORD 0418 @ 060642 ---
    // N_GEN 1055 gens1.lst:1070  КОМАНДА 01 000 0000  ЗП    ФИО(М1)
    //  N_GEN 1056 gens1.lst:1071 КОМАНДА 13 34 60644 ПИО КОНЗД(М13) , ЕСЛИ
    // ОБРАБОТАНЫ ВСЕ ЗАДАЧИ К КОН З
    // ALLOWED SYMBOL L: +ПЛАН2/ФИО=000140 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0400014057460644
    emit_word(W_0418, f);
    // === SECTION: PROVED ===
    // --- WORD 0419 @ 060643 ---
    // N_GEN 1057 gens1.lst:1072  КОМАНДА 13 25 00001  СЛИА  1(М13)
    // N_GEN 1058 gens1.lst:1073  КОМАНДА 06 30 00616 60616  ПБ    ФАМ3
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 5650000133000616
    emit_word(W_0419, f);
    // === SECTION: TESTED ===
    // --- WORD 0420 @ 060644 ---
    //  N_GEN 1064 gens1.lst:1079 КОМАНДА 01 24 0000 КОНЗД УИА КНРЕЗ-КУСЧТЗ(М1)
    // , М1 := КУС ДЛЯ ЗАПИСИ МАЛОГО
    // N_GEN 1066 gens1.lst:1081  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КНРЕЗ=070400 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000222400000
    emit_word(W_0420, f);
    // === SECTION: TESTED ===
    // --- WORD 0421 @ 060645 ---
    //  N_GEN 1067 gens1.lst:1082 КОМАНДА 15 24 60670 УИА КОНЗ1(М15) , АДРЕС
    // ПРОДОЛЖЕНИЯ ПОСЛЕ ЗАПИСИ
    // N_GEN 1068 gens1.lst:1083  КОМАНДА 00 30  0000  ПБ    ОБМИМБ
    // ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6646067003071222
    emit_word(W_0421, f);
    // === SECTION: PROVED ===
    // --- WORD 0422 @ 060646 ---
    //  N_GEN 1092 gens1.lst:1107 КОМАНДА 15 24 76001 ИСПКАТ УИА -1023(М15) ,
    // М15 := -1023 (ЦИКЛ ПО 1024 СЛОВАМ)
    // N_GEN 1093 gens1.lst:1108  КОМАНДА 00 010 0162  СЧ    Е1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647600100100162
    emit_word(W_0422, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0423 @ 060647 ---
    // N_GEN 1094 gens1.lst:1109  КОМАНДА 00 000 0000  ЗП    ИСКАТ
    // N_GEN 1095 gens1.lst:1110  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL L: +ГЕНС/ИСКАТ=071466 +extra 00000
    // AUTOCODE COMMENT gens1.be:1020: сохранить в ИСКАТ
    // COMMENT SOURCE gens1.be:1020
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100146600100000
    emit_word(W_0423, f);
    // === SECTION: PROVED ===
    // --- WORD 0424 @ 060650 ---
    // N_GEN 1096 gens1.lst:1111  КОМАНДА 11 22 00000  ОЧКШ   МОДА  (М11)
    // N_GEN 1098 gens1.lst:1113  КОМАНДА 15 000 1777  ЗП    1023(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1022: модифицировать адрес по М11 (адрес
    // COMMENT SOURCE gens1.be:1022
    // PROVENANCE PROVED lst-code  OBJECT 4620000064001777
    emit_word(W_0424, f);
    // === SECTION: PROVED ===
    // --- WORD 0425 @ 060651 ---
    // N_GEN 1099 gens1.lst:1114  КОМАНДА 15 37 60650  ЦИКЛ  ОЧКШ(М15)
    // N_GEN 1100 gens1.lst:1115  КОМАНДА 06 30 00455 60455  ПБ    ФИПЗЗ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1025: повторить для всех 1024 слов
    // COMMENT SOURCE gens1.be:1025
    // PROVENANCE PROVED lst-code  OBJECT 6776065033000455
    emit_word(W_0425, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0426 @ 060652 ---
    // N_GEN 1108 gens1.lst:1125  КОМАНДА 00 010 0000  ЖДУТР3 СЧ    Е32П25+1
    // N_GEN 1109 gens1.lst:1126  КОМАНДА 00 33 00000  СТОП
    // ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1034: загрузить константу Е32П25+1
    // COMMENT SOURCE gens1.be:1034
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147703300000
    emit_word(W_0426, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0427 @ 060653 ---
    // N_GEN 1129 gens1.lst:1146  КОМАНДА 00 010 0003  ИСПКВВ СЧ    3
    // N_GEN 1130 gens1.lst:1147  КОМАНДА 00 012 0000  НТЖ   Е32П25+1
    // ALLOWED SYMBOL R: +ГЕНС/Е32П25=071476 +literal 00001 +extra 20000
    // AUTOCODE COMMENT gens1.be:1055: загрузить тумблерный регистр ТР3
    // COMMENT SOURCE gens1.be:1055
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010000301121477
    emit_word(W_0427, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0428 @ 060654 ---
    // N_GEN 1131 gens1.lst:1148  КОМАНДА 00 011 0000  И     Е32П25+1
    // N_GEN 1132 gens1.lst:1149  КОМАНДА 06 26 00652 60652  ПО    ЖДУТР3
    // ALLOWED SYMBOL L: +ГЕНС/Е32П25=071476 +literal 00001 +extra 10000
    // AUTOCODE COMMENT gens1.be:1057: выделить общие биты
    // COMMENT SOURCE gens1.be:1057
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0111147732600652
    emit_word(W_0428, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0429 @ 060655 ---
    // N_GEN 1133 gens1.lst:1150  КОМАНДА 00 010 0161  СЧ    Е2
    // N_GEN 1135 gens1.lst:1152  КОМАНДА 00 000 0000  ЗП    ИСКАТ
    // ALLOWED SYMBOL R: +ГЕНС/ИСКАТ=071466 +extra 00000
    // AUTOCODE COMMENT gens1.be:1059: иначе СМ := E2 (признак повреждения
    // COMMENT SOURCE gens1.be:1059
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010016101001466
    emit_word(W_0429, f);
    // === SECTION: PROVED ===
    // --- WORD 0430 @ 060656 ---
    //  N_GEN 1136 gens1.lst:1153 КОМАНДА 15 24 76001 УИА -1023(М15) , М15 :=
    // -1023 (ЦИКЛ ПО 1024 СЛОВАМ)
    // N_GEN 1137 gens1.lst:1154  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647600100100000
    emit_word(W_0430, f);
    // === SECTION: PROVED ===
    // --- WORD 0431 @ 060657 ---
    // N_GEN 1138 gens1.lst:1155  КОМАНДА 00 22 46000  ОЧМК   МОДА  МК
    // N_GEN 1140 gens1.lst:1157  КОМАНДА 15 000 1777  ЗП    1023(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1064: модифицировать адрес МК (малый
    // COMMENT SOURCE gens1.be:1064
    // PROVENANCE PROVED lst-code  OBJECT 0224600064001777
    emit_word(W_0431, f);
    // === SECTION: PROVED ===
    // --- WORD 0432 @ 060660 ---
    // N_GEN 1141 gens1.lst:1158  КОМАНДА 15 37 60657  ЦИКЛ  ОЧМК(М15)
    // N_GEN 1142 gens1.lst:1159  КОМАНДА 15 24 77761  УИА   -15(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1067: повторить
    // COMMENT SOURCE gens1.be:1067
    // PROVENANCE PROVED lst-code  OBJECT 6776065766477761
    emit_word(W_0432, f);
    // === SECTION: TESTED ===
    // --- WORD 0433 @ 060661 ---
    // N_GEN 1143 gens1.lst:1160  КОМАНДА 15 22 00017  ЗАНТР  МОДА  15(М15)
    //  N_GEN 1144 gens1.lst:1161 КОМАНДА 00 010 0000 СЧ ШЗНМБО+1024, ЗАГРУЗИТЬ
    // ШКАЛУ ЗАНЯТОСТИ ТРАКТОВ
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБО=001050 +literal 02000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1069: модифицировать адрес на 15+М15
    // COMMENT SOURCE gens1.be:1069
    // PROVENANCE TESTED lst-reloc  OBJECT 6620001700103050
    emit_word(W_0433, f);
    // === SECTION: PROVED ===
    // --- WORD 0434 @ 060662 ---
    // N_GEN 1146 gens1.lst:1163  КОМАНДА 00 22 46000  МОДА  МК
    //  N_GEN 1147 gens1.lst:1164 КОМАНДА 15 000 0327 ЗП ’310’+15(М15), ЗАПИСАТЬ
    // В ОБЛАСТЬ МК+310
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1072: модифицировать адрес МК
    // COMMENT SOURCE gens1.be:1072
    // PROVENANCE PROVED lst-code  OBJECT 0224600064000327
    emit_word(W_0434, f);
    // === SECTION: PROVED ===
    // --- WORD 0435 @ 060663 ---
    //  N_GEN 1148 gens1.lst:1165 КОМАНДА 15 37 60661 ЦИКЛ ЗАНТР(М15) , ЦИКЛ ПО
    // 16 МБ
    // N_GEN 1149 gens1.lst:1166  КОМАНДА 06 30 00664 60664  ПБ    КОНЗАД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6776066133000664
    emit_word(W_0435, f);
    // === SECTION: TESTED ===
    // --- WORD 0436 @ 060664 ---
    //  N_GEN 1174 gens1.lst:1193 КОМАНДА 01 24 0000 УИА КНРЕЗ-КУСЧТЗ(М1) , М1
    // := КУС ЗАПИСИ МАЛОГО КАТА Л
    // N_GEN 1176 gens1.lst:1195  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КНРЕЗ=070400 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000222400000
    emit_word(W_0436, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0437 @ 060665 ---
    // N_GEN 1177 gens1.lst:1196  КОМАНДА 00 010 0000  СЧ    РАСПП
    // N_GEN 1178 gens1.lst:1197  КОМАНДА 00 015 0144  ИЛИ   Е15
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1103: загрузить текущее распределение ОЗУ
    // COMMENT SOURCE gens1.be:1103
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175100150144
    emit_word(W_0437, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0438 @ 060666 ---
    // N_GEN 1179 gens1.lst:1198  КОМАНДА 00 012 0144  НТЖ   Е15
    // N_GEN 1180 gens1.lst:1199  КОМАНДА 00 000 0000  ЗП    РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1105: сбросить бит 15 (нет изменения)
    // COMMENT SOURCE gens1.be:1105
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0012014401001751
    emit_word(W_0438, f);
    // === SECTION: TESTED ===
    // --- WORD 0439 @ 060667 ---
    //  N_GEN 1181 gens1.lst:1201 КОМАНДА 15 31 0000 ПВ ОБМИМБ(М15) , ВЫПОЛНИТЬ
    // ОБМЕН С ИНФОРМАЦИОННЫМ М
    // ALLOWED SYMBOL R: +ГЕНС/ОБМИМБ=071222 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067171222
    emit_word(W_0439, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0440 @ 060670 ---
    // N_GEN 1188 gens1.lst:1208  КОМАНДА 00 010 0000  СЧ    РАСПП
    // N_GEN 1189 gens1.lst:1209  КОМАНДА 00 011 0137  И     Е20
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1114: загрузить таблицу распределения ОЗУ
    // COMMENT SOURCE gens1.be:1114
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175100110137
    emit_word(W_0440, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0441 @ 060671 ---
    // N_GEN 1190 gens1.lst:1210  КОМАНДА 00 000 0000  ЗП    ЗАП20Р
    // N_GEN 1191 gens1.lst:1211  КОМАНДА 00 010 0137  СЧ    Е20
    // ALLOWED SYMBOL L: +ГЕНС/ЗАП20Р=071647 +extra 00000
    // AUTOCODE COMMENT gens1.be:1116: сохранить признак в ЗАП20Р
    // COMMENT SOURCE gens1.be:1116
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100164700100137
    emit_word(W_0441, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0442 @ 060672 ---
    // N_GEN 1192 gens1.lst:1212  КОМАНДА 00 015 0000  ИЛИ   РАСПП
    // N_GEN 1193 gens1.lst:1213  КОМАНДА 00 000 0000  ЗП    РАСПП
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 50000
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1118: добавить к РАСПП
    // COMMENT SOURCE gens1.be:1118
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115175101001751
    emit_word(W_0442, f);
    // === SECTION: TESTED ===
    // --- WORD 0443 @ 060673 ---
    //  N_GEN 1198 gens1.lst:1218 КОМАНДА 01 24 0000 УИА КДМЛМБ-КУСЧТЗ(М1) , КУС
    // ДЛЯ ЧТЕНИЯ ДМЛМБ, ХЛАМ
    // N_GEN 1199 gens1.lst:1219  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КДМЛМБ=070403 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640000522400000
    emit_word(W_0443, f);
    // === SECTION: TESTED ===
    // --- WORD 0444 @ 060674 ---
    // N_GEN 1200 gens1.lst:1221  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0444, f);
    // === SECTION: TESTED ===
    // --- WORD 0445 @ 060675 ---
    //  N_GEN 1201 gens1.lst:1222 КОМАНДА 01 24 0000 УИА КБОЭК1-КУСЧТЗ(М1) , КУС
    // ДЛЯ ЧТЕНИЯ БОЭК1
    // N_GEN 1202 gens1.lst:1223  КОМАНДА 04 24 77777  УИА   -1(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КБОЭК1=070422 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640002422477777
    emit_word(W_0445, f);
    // === SECTION: TESTED ===
    // --- WORD 0446 @ 060676 ---
    // N_GEN 1203 gens1.lst:1225  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0446, f);
    // === SECTION: TESTED ===
    // --- WORD 0447 @ 060677 ---
    //  N_GEN 1208 gens1.lst:1230 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ+1024, ЗАГРУЗИТЬ
    // СЛОВО ПРЕДЕЛ (ПАРАМЕТРЫ)
    // N_GEN 1209 gens1.lst:1231  КОМАНДА 00 011 0135  И     Е22
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010404000110135
    emit_word(W_0447, f);
    // === SECTION: TESTED ===
    // --- WORD 0448 @ 060700 ---
    // N_GEN 1210 gens1.lst:1232  КОМАНДА 06 26 00705 60705  ПО    НБАЙТ
    //  N_GEN 1211 gens1.lst:1233 КОМАНДА 15 24 0000 УИА БОЭК1(М15) , М15 :=
    // АДРЕС БОЭК1
    // ALLOWED SYMBOL R: +БОЭК1/БОЭК1=015000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1136: если 0 – переход к нбайт
    // COMMENT SOURCE gens1.be:1136
    // PROVENANCE TESTED lst-reloc  OBJECT 3260070566415000
    emit_word(W_0448, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0449 @ 060701 ---
    // N_GEN 1212 gens1.lst:1234  КОМАНДА 00 010 0000  СЧ    ВГ
    //  N_GEN 1213 gens1.lst:1235 КОМАНДА 15 000 0000 ЗП РЯО1+2(М15), СОХРАНИТЬ
    // В РЯО1+2 (РАБОЧАЯ ЯЧЕЙКА )
    // ALLOWED SYMBOL L: +ГЕНС/ВГ=071712 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/РЯО1=001440 +literal 00002 +extra 00000
    // AUTOCODE COMMENT gens1.be:1138: загрузить вектор вг
    // COMMENT SOURCE gens1.be:1138
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110171264001442
    emit_word(W_0449, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0450 @ 060702 ---
    // N_GEN 1214 gens1.lst:1236  КОМАНДА 00 010 0000  СЧ    ВГУ
    //  N_GEN 1215 gens1.lst:1237 КОМАНДА 15 000 0000 ЗП ВГИ-БОЭК1(М15),
    // СОХРАНИТЬ В ВГИ-БОЭК1
    // ALLOWED SYMBOL L: +ГЕНС/ВГУ=071713 +extra 00000
    // ALLOWED SYMBOL R: +БОЭК1/ВГИ=016450 -БОЭК1/БОЭК1=015000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1140: загрузить вектор вгу
    // COMMENT SOURCE gens1.be:1140
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110171364001450
    emit_word(W_0450, f);
    // === SECTION: TESTED ===
    // --- WORD 0451 @ 060703 ---
    // N_GEN 1216 gens1.lst:1238  КОМАНДА 00 010 0000  СЧ
    //  N_GEN 1217 gens1.lst:1239 КОМАНДА 15 000 0000 ЗП ЗОНАМЛ(М15), СБРОСИТЬ
    // ЗОНАМЛ
    // ALLOWED SYMBOL R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // AUTOCODE COMMENT gens1.be:1142: СМ := 0
    // COMMENT SOURCE gens1.be:1142
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000064001444
    emit_word(W_0451, f);
    // === SECTION: TESTED ===
    // --- WORD 0452 @ 060704 ---
    // N_GEN 1218 gens1.lst:1240  КОМАНДА 15 000 0000  ЗП    СОЛ(М15)
    // ALLOWED SYMBOL L: +ДИСП70/СОЛ=001445 +extra 00000
    // AUTOCODE COMMENT gens1.be:1144: сбросить СОЛ
    // COMMENT SOURCE gens1.be:1144
    // PROVENANCE TESTED lst-reloc  OBJECT 6400144502200000
    emit_word(W_0452, f);
    // === SECTION: TESTED ===
    // --- WORD 0453 @ 060705 ---
    //  N_GEN 1223 gens1.lst:1246 КОМАНДА 00 010 0000 НБАЙТ СЧ ПРЕДЕЛ+1024,
    // ПРОВЕРИТЬ БИТ 31
    // N_GEN 1224 gens1.lst:1247  КОМАНДА 00 011 0124  И     Е31
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0010404000110124
    emit_word(W_0453, f);
    // === SECTION: PROVED ===
    // --- WORD 0454 @ 060706 ---
    // N_GEN 1225 gens1.lst:1248  КОМАНДА 06 26 00712 60712  ПО    ВЫХ2
    // N_GEN 1226 gens1.lst:1251  КОМАНДА 01 24 00006  УИА   6(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1151: если 0 – перейти к вых2
    // COMMENT SOURCE gens1.be:1151
    // PROVENANCE PROVED lst-code  OBJECT 3260071206400006
    emit_word(W_0454, f);
    // === SECTION: TESTED ===
    // --- WORD 0455 @ 060707 ---
    // N_GEN 1227 gens1.lst:1252  КОМАНДА 04 24 77777  УИА   -1(М4)
    // N_GEN 1228 gens1.lst:1253  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // AUTOCODE COMMENT gens1.be:1153: М4 := -1 (две зоны)
    // COMMENT SOURCE gens1.be:1153
    // PROVENANCE TESTED lst-reloc  OBJECT 2247777747170367
    emit_word(W_0455, f);
    // === SECTION: TESTED ===
    // --- WORD 0456 @ 060710 ---
    // N_GEN 1229 gens1.lst:1254  КОМАНДА 00 010 0000  СЧ    ШРНОМБ
    // N_GEN 1230 gens1.lst:1255  КОМАНДА 00 015 0124  ИЛИ   Е31
    // ALLOWED SYMBOL L: +ДИСП70/ШРНОМБ=003455 +extra 00000
    // AUTOCODE COMMENT gens1.be:1155: загрузить шкалу номеров БЭСМ
    // COMMENT SOURCE gens1.be:1155
    // PROVENANCE TESTED lst-reloc  OBJECT 0010345500150124
    emit_word(W_0456, f);
    // === SECTION: TESTED ===
    // --- WORD 0457 @ 060711 ---
    // N_GEN 1231 gens1.lst:1256  КОМАНДА 00 000 0000  ЗП    ШРНОМБ
    // ALLOWED SYMBOL L: +ДИСП70/ШРНОМБ=003455 +extra 00000
    // AUTOCODE COMMENT gens1.be:1157: сохранить
    // COMMENT SOURCE gens1.be:1157
    // PROVENANCE TESTED lst-reloc  OBJECT 0000345502200000
    emit_word(W_0457, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0458 @ 060712 ---
    // N_GEN 1236 gens1.lst:1262  КОМАНДА 00 010 0000  ВЫХ2   СЧ    МДС
    // N_GEN 1237 gens1.lst:1263  КОМАНДА 06 011 1440 61440  И     Е48П46
    // ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
    // AUTOCODE COMMENT gens1.be:1162: загрузить параметр МДС
    // COMMENT SOURCE gens1.be:1162
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174130111440
    emit_word(W_0458, f);
    // === SECTION: TESTED ===
    // --- WORD 0459 @ 060713 ---
    // N_GEN 1238 gens1.lst:1264  КОМАНДА 06 26 00715 60715  ПО    ДРЗ
    //  N_GEN 1239 gens1.lst:1265 КОМАНДА 01 24 0000 УИА КЕСМЛГ-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ЕСМЛ
    // ALLOWED SYMBOL R: +ГЕНС/КЕСМЛГ=070407 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // AUTOCODE COMMENT gens1.be:1164: если все 0 – к дрз
    // COMMENT SOURCE gens1.be:1164
    // PROVENANCE TESTED lst-reloc  OBJECT 3260071506400011
    emit_word(W_0459, f);
    // === SECTION: TESTED ===
    // --- WORD 0460 @ 060714 ---
    // N_GEN 1240 gens1.lst:1267  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0460, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0461 @ 060715 ---
    // N_GEN 1245 gens1.lst:1272  КОМАНДА 00 010 0000  ДРЗ    СЧ    ГЕНС
    // N_GEN 1246 gens1.lst:1273  КОМАНДА 06 020 1452 61452  СБР   КОСП
    // ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1171: загрузить базовый КУС ГЕНС
    // COMMENT SOURCE gens1.be:1171
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110000030201452
    emit_word(W_0461, f);
    // === SECTION: TESTED ===
    // --- WORD 0462 @ 060716 ---
    // N_GEN 1247 gens1.lst:1274  КОМАНДА 06 021 1453 61453  РЗБ   КОСД
    // N_GEN 1248 gens1.lst:1275  КОМАНДА 00 015 0000  ИЛИ   КУСНН+Н
    // ALLOWED SYMBOL R: +ДИСП70/КУСНН=003452 +literal 02000 +extra 50000
    // AUTOCODE COMMENT gens1.be:1173: разобрать по маске косд
    // COMMENT SOURCE gens1.be:1173
    // PROVENANCE TESTED lst-reloc  OBJECT 3021145300155452
    emit_word(W_0462, f);
    // === SECTION: TESTED ===
    // --- WORD 0463 @ 060717 ---
    // N_GEN 1249 gens1.lst:1276  КОМАНДА 00 000 0000  ЗП    КУСНН+Н
    // N_GEN 1254 gens1.lst:1281  КОМАНДА 00 042 0006  СЧИ   М6
    // ALLOWED SYMBOL L: +ДИСП70/КУСНН=003452 +literal 02000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1175: сохранить
    // COMMENT SOURCE gens1.be:1175
    // PROVENANCE TESTED lst-reloc  OBJECT 0000545200420006
    emit_word(W_0463, f);
    // === SECTION: PROVED ===
    // --- WORD 0464 @ 060720 ---
    // N_GEN 1255 gens1.lst:1282  КОМАНДА 00 036 0112  СДА   64+10
    // N_GEN 1256 gens1.lst:1283  КОМАНДА 00 040 0001  УИ    М1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1181: выделить номер листа (после сдвига)
    // COMMENT SOURCE gens1.be:1181
    // PROVENANCE PROVED lst-code  OBJECT 0036011200400001
    emit_word(W_0464, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0465 @ 060721 ---
    // N_GEN 1257 gens1.lst:1284  КОМАНДА 01 010 0103  СЧ    Е48(М1)
    // N_GEN 1258 gens1.lst:1285  КОМАНДА 00 015 0000  ИЛИ   РАСПП
    // ALLOWED SYMBOL R: +ГЕНС/РАСПП=071751 +extra 50000
    // AUTOCODE COMMENT gens1.be:1183: сформировать бит для этого листа
    // COMMENT SOURCE gens1.be:1183
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0410010301151751
    emit_word(W_0465, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0466 @ 060722 ---
    // N_GEN 1259 gens1.lst:1286  КОМАНДА 00 000 0000  ЗП    РАСПП
    // N_GEN 1260 gens1.lst:1287  КОМАНДА 00 010 0000  СЧ    ТЗФСТР+Н
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1185: сохранить
    // COMMENT SOURCE gens1.be:1185
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100175100103030
    emit_word(W_0466, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0467 @ 060723 ---
    // N_GEN 1261 gens1.lst:1288  КОМАНДА 00 015 0000  ИЛИ   ЛИСТА3
    // N_GEN 1262 gens1.lst:1289  КОМАНДА 01 015 0103  ИЛИ   Е48(М1)
    // ALLOWED SYMBOL L: +ГЕНС/ЛИСТА3=071543 +extra 50000
    // AUTOCODE COMMENT gens1.be:1187: добавить предопределённые листы 22,23,34
    // COMMENT SOURCE gens1.be:1187
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115154304150103
    emit_word(W_0467, f);
    // === SECTION: TESTED ===
    // --- WORD 0468 @ 060724 ---
    // N_GEN 1263 gens1.lst:1290  КОМАНДА 00 000 0000  ЗП    ТЗФСТР+Н
    // N_GEN 1268 gens1.lst:1295  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ+Н
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ПРЕДЕЛ=002040 +literal 02000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1189: сохранить
    // COMMENT SOURCE gens1.be:1189
    // PROVENANCE TESTED lst-reloc  OBJECT 0000303000104040
    emit_word(W_0468, f);
    // === SECTION: PROVED ===
    // --- WORD 0469 @ 060725 ---
    // N_GEN 1269 gens1.lst:1296  КОМАНДА 00 011 0114  И     Е39
    // N_GEN 1270 gens1.lst:1297  КОМАНДА 06 26 00733 60733  ПО    НЕМГУ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1195: проверить бит 39
    // COMMENT SOURCE gens1.be:1195
    // PROVENANCE PROVED lst-code  OBJECT 0011011432600733
    emit_word(W_0469, f);
    // === SECTION: TESTED ===
    // --- WORD 0470 @ 060726 ---
    //  N_GEN 1271 gens1.lst:1298 КОМАНДА 01 24 0000 УИА КТМГУ-КУСЧТЗ(М1), КУС
    // ДЛЯ ЧТЕНИЯ ТЕРМАС
    // N_GEN 1272 gens1.lst:1299  КОМАНДА 04 24 00000  УИА   0(М4)
    // ALLOWED SYMBOL L: +ГЕНС/КТМГУ=070426 -ГЕНС/КУСЧТЗ=070376 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0640003022400000
    emit_word(W_0470, f);
    // === SECTION: TESTED ===
    // --- WORD 0471 @ 060727 ---
    // N_GEN 1273 gens1.lst:1301  КОМАНДА 11 31  0000  ПВ    ЧТГП(М11)
    // ALLOWED SYMBOL R: +ГЕНС/ЧТГП=070367 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000047170367
    emit_word(W_0471, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0472 @ 060730 ---
    // N_GEN 1274 gens1.lst:1302  КОМАНДА 00 010 0000  СЧ    РАСПП
    // N_GEN 1275 gens1.lst:1303  КОМАНДА 00 015 0123  ИЛИ   Е32
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1200: добавить лист под ТЕРМАС
    // COMMENT SOURCE gens1.be:1200
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175100150123
    emit_word(W_0472, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0473 @ 060731 ---
    // N_GEN 1276 gens1.lst:1304  КОМАНДА 00 000 0000  ЗП    РАСПП
    // N_GEN 1277 gens1.lst:1305  КОМАНДА 00 010 0000  СЧ    ТЗФСТР+Н
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100175100103030
    emit_word(W_0473, f);
    // === SECTION: TESTED ===
    // --- WORD 0474 @ 060732 ---
    // N_GEN 1278 gens1.lst:1306  КОМАНДА 00 015 0123  ИЛИ   Е32
    // N_GEN 1279 gens1.lst:1307  КОМАНДА 00 000 0000  ЗП    ТЗФСТР+Н
    // ALLOWED SYMBOL R: +ДИСП70/ТЗФСТР=001030 +literal 02000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0015012300003030
    emit_word(W_0474, f);
    // === SECTION: TESTED ===
    // --- WORD 0475 @ 060733 ---
    // N_GEN 1284 gens1.lst:1312  КОМАНДА 01 24  0000  НЕМГУ  УИА   ТОП(М1)
    // N_GEN 1285 gens1.lst:1313  КОМАНДА 02 24 00000  УИА   0(М2)
    // ALLOWED SYMBOL L: +СОСТАВ/ТОП=002000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1210: М1 := адрес ТОП (начальная страница)
    // COMMENT SOURCE gens1.be:1210
    // PROVENANCE TESTED lst-reloc  OBJECT 0640200012400000
    emit_word(W_0475, f);
    // === SECTION: TESTED ===
    // --- WORD 0476 @ 060734 ---
    // N_GEN 1286 gens1.lst:1316  КОМАНДА 04 24 77775  УИА   -3(М4)
    //  N_GEN 1287 gens1.lst:1317 КОМАНДА 15 31 0000 ПВ ПЕРЕПС(М15) , ПЕРЕПИСАТЬ
    // 4 СТРАНИЦЫ (ДИСП70)
    // ALLOWED SYMBOL R: +ГЕНС/ПЕРЕПС=070232 +extra 00000
    // AUTOCODE COMMENT gens1.be:1212: М4 := -3 (4 страницы)
    // COMMENT SOURCE gens1.be:1212
    // PROVENANCE TESTED lst-reloc  OBJECT 2247777567170232
    emit_word(W_0476, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0477 @ 060735 ---
    // N_GEN 1292 gens1.lst:1322  КОМАНДА 00 010 0000  СЧ    МДС
    // N_GEN 1293 gens1.lst:1323  КОМАНДА 00 036 0155  СДА   64+45
    // ALLOWED SYMBOL L: +ГЕНС/МДС=071741 +extra 00000
    // AUTOCODE COMMENT gens1.be:1218: загрузить параметр МДС
    // COMMENT SOURCE gens1.be:1218
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174100360155
    emit_word(W_0477, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0478 @ 060736 ---
    // N_GEN 1294 gens1.lst:1324  КОМАНДА 00 000 0000  ЗП    ЕС5017
    // N_GEN 1295 gens1.lst:1325  КОМАНДА 06 26 00743 60743  ПО    НЕТЕСЛ
    // ALLOWED SYMBOL L: +КИТ/ЕС5017=072316 +extra 00000
    // AUTOCODE COMMENT gens1.be:1220: сохранить в ЕС5017
    // COMMENT SOURCE gens1.be:1220
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100231632600743
    emit_word(W_0478, f);
    // === SECTION: PROVED ===
    // --- WORD 0479 @ 060737 ---
    // N_GEN 1296 gens1.lst:1326  КОМАНДА 00 033 0177  УВВ   ’177’
    // N_GEN 1297 gens1.lst:1327  КОМАНДА 00 033 4177  УВВ   ’4177’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1222: чтение табло ГПВЦ?
    // COMMENT SOURCE gens1.be:1222
    // PROVENANCE PROVED lst-code  OBJECT 0033017700334177
    emit_word(W_0479, f);
    // === SECTION: PROVED ===
    // --- WORD 0480 @ 060740 ---
    // N_GEN 1298 gens1.lst:1328  КОМАНДА 00 012 0000  НТЖ
    // N_GEN 1299 gens1.lst:1329  КОМАНДА 06 26 00743 60743  ПО    НЕТЕСЛ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1224: сравнение (СМ = результат)
    // COMMENT SOURCE gens1.be:1224
    // PROVENANCE PROVED lst-code  OBJECT 0012000032600743
    emit_word(W_0480, f);
    // === SECTION: TESTED ===
    // --- WORD 0481 @ 060741 ---
    // N_GEN 1300 gens1.lst:1330  КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
    // N_GEN 1301 gens1.lst:1331  КОМАНДА 00 015 0136  ИЛИ   Е21
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // AUTOCODE COMMENT gens1.be:1226: загрузить ПРЕДЕЛ
    // COMMENT SOURCE gens1.be:1226
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000150136
    emit_word(W_0481, f);
    // === SECTION: TESTED ===
    // --- WORD 0482 @ 060742 ---
    // N_GEN 1302 gens1.lst:1332  КОМАНДА 00 000 0000  ЗП    ПРЕДЕЛ
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // AUTOCODE COMMENT gens1.be:1228: сохранить
    // COMMENT SOURCE gens1.be:1228
    // PROVENANCE TESTED lst-reloc  OBJECT 0000204002200000
    emit_word(W_0482, f);
    // === SECTION: TESTED ===
    // --- WORD 0483 @ 060743 ---
    // N_GEN 1307 gens1.lst:1338  КОМАНДА 00 010 0000  НЕТЕСЛ СЧ    ПРЕДЕЛ
    // N_GEN 1308 gens1.lst:1339  КОМАНДА 00 011 0113  И     Е40
    // ALLOWED SYMBOL L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
    // AUTOCODE COMMENT gens1.be:1233: загрузить ПРЕДЕЛ
    // COMMENT SOURCE gens1.be:1233
    // PROVENANCE TESTED lst-reloc  OBJECT 0010204000110113
    emit_word(W_0483, f);
    // === SECTION: PROVED ===
    // --- WORD 0484 @ 060744 ---
    // N_GEN 1309 gens1.lst:1340  КОМАНДА 06 26 00745 60745  ПО    Г48
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1235: если 0 – к г48 (обычный режим)
    // COMMENT SOURCE gens1.be:1235
    // PROVENANCE PROVED lst-code  OBJECT 3260074502200000
    emit_word(W_0484, f);
    // === SECTION: PROVED ===
    // --- WORD 0485 @ 060745 ---
    // N_GEN 1310 gens1.lst:1342  КОМАНДА 00 002 0107  Г48    РЕГ   ’107’
    // N_GEN 1311 gens1.lst:1343  КОМАНДА 17 24 77761  УИА   -15(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1236: разрешить приписку (снять запрет)
    // COMMENT SOURCE gens1.be:1236
    // PROVENANCE PROVED lst-code  OBJECT 0002010776477761
    emit_word(W_0485, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0486 @ 060746 ---
    // N_GEN 1312 gens1.lst:1344  КОМАНДА 00 010 0000  СЧ    РАСПП
    // N_GEN 1313 gens1.lst:1345  КОМАНДА 06 000 1445 61445  ЗП    РГЕНС1
    // ALLOWED SYMBOL L: +ГЕНС/РАСПП=071751 +extra 00000
    // AUTOCODE COMMENT gens1.be:1238: загрузить распределение ОЗУ
    // COMMENT SOURCE gens1.be:1238
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110175130001445
    emit_word(W_0486, f);
    // === SECTION: PROVED ===
    // --- WORD 0487 @ 060747 ---
    // N_GEN 1318 gens1.lst:1350  КОМАНДА 13 24 00000  Г4     УИА   0(М13)
    // N_GEN 1319 gens1.lst:1351  КОМАНДА 02 24 77770  УИА   -8(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1244: М13 := 0 (текущий лист в сегменте)
    // COMMENT SOURCE gens1.be:1244
    // PROVENANCE PROVED lst-code  OBJECT 5640000012477770
    emit_word(W_0487, f);
    // === SECTION: PROVED ===
    // --- WORD 0488 @ 060750 ---
    // N_GEN 1320 gens1.lst:1352  КОМАНДА 06 010 1445 61445  Г5     СЧ    РГЕНС1
    // N_GEN 1321 gens1.lst:1353  КОМАНДА 13 011 0103  И     Е48(М13)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1246: загрузить шкалу распределения
    // COMMENT SOURCE gens1.be:1246
    // PROVENANCE PROVED lst-code  OBJECT 3010144554110103
    emit_word(W_0488, f);
    // === SECTION: PROVED ===
    // --- WORD 0489 @ 060751 ---
    // N_GEN 1322 gens1.lst:1354  КОМАНДА 06 27 00762 60762  ПЕ    Г7
    // N_GEN 1323 gens1.lst:1355  КОМАНДА 17 25 00017  СЛИА  15(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1248: если лист занят – пропустить
    // COMMENT SOURCE gens1.be:1248
    // PROVENANCE PROVED lst-code  OBJECT 3270076276500017
    emit_word(W_0489, f);
    // === SECTION: PROVED ===
    // --- WORD 0490 @ 060752 ---
    // N_GEN 1324 gens1.lst:1356  КОМАНДА 00 042 0017  СЧИ   М17
    // N_GEN 1325 gens1.lst:1357  КОМАНДА 17 25 77761  СЛИА  -15(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1250: загрузить его
    // COMMENT SOURCE gens1.be:1250
    // PROVENANCE PROVED lst-code  OBJECT 0042001776577761
    emit_word(W_0490, f);
    // === SECTION: PROVED ===
    // --- WORD 0491 @ 060753 ---
    // N_GEN 1326 gens1.lst:1358  КОМАНДА 00 036 0025  СДА   64-43
    // N_GEN 1327 gens1.lst:1359  КОМАНДА 06 021 1447 61447  РЗБ   СЕГМ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1252: сдвинуть для получения номера сегмента
    // COMMENT SOURCE gens1.be:1252
    // PROVENANCE PROVED lst-code  OBJECT 0036002530211447
    emit_word(W_0491, f);
    // === SECTION: PROVED ===
    // --- WORD 0492 @ 060754 ---
    // N_GEN 1328 gens1.lst:1360  КОМАНДА 06 000 1446 61446  ЗП    РГЕНС1+1
    // N_GEN 1329 gens1.lst:1361  КОМАНДА 00 042 0013  СЧИ   М13
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1254: сохранить
    // COMMENT SOURCE gens1.be:1254
    // PROVENANCE PROVED lst-code  OBJECT 3000144600420013
    emit_word(W_0492, f);
    // === SECTION: PROVED ===
    // --- WORD 0493 @ 060755 ---
    // N_GEN 1330 gens1.lst:1362  КОМАНДА 00 036 0073  СДА   64-5
    // N_GEN 1331 gens1.lst:1363  КОМАНДА 06 015 1446 61446  ИЛИ   РГЕНС1+1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1256: сдвинуть влево на 5
    // COMMENT SOURCE gens1.be:1256
    // PROVENANCE PROVED lst-code  OBJECT 0036007330151446
    emit_word(W_0493, f);
    // === SECTION: PROVED ===
    // --- WORD 0494 @ 060756 ---
    // N_GEN 1332 gens1.lst:1364  КОМАНДА 00 040 0000  УИ
    // N_GEN 1333 gens1.lst:1365  КОМАНДА 00 002 0020  РЕГ   ’20’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1258: сброс модификации
    // COMMENT SOURCE gens1.be:1258
    // PROVENANCE PROVED lst-code  OBJECT 0040000000020020
    emit_word(W_0494, f);
    // === SECTION: PROVED ===
    // --- WORD 0495 @ 060757 ---
    // N_GEN 1334 gens1.lst:1366  КОМАНДА 00 040 0000  УИ
    // N_GEN 1335 gens1.lst:1367  КОМАНДА 00 24 02000  УИА   ’2000’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0040000002402000
    emit_word(W_0495, f);
    // === SECTION: PROVED ===
    // --- WORD 0496 @ 060760 ---
    //  N_GEN 1336 gens1.lst:1368 КОМАНДА 15 24 76001 УИА -1023(М15) , ОЧИСТИТЬ
    // СТРАНИЦУ (1024 СЛОВА)
    // N_GEN 1337 gens1.lst:1369  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6647600100100000
    emit_word(W_0496, f);
    // === SECTION: PROVED ===
    // --- WORD 0497 @ 060761 ---
    //  N_GEN 1338 gens1.lst:1370 КОМАНДА 15 000 3777 Г5Б ЗП ’3777’(М15) ,
    // ЗАПИСАТЬ 0 ПО АДРЕСУ СТРАНИЦЫ
    // N_GEN 1339 gens1.lst:1371  КОМАНДА 15 37 60761  ЦИКЛ  Г5Б(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400377767760761
    emit_word(W_0497, f);
    // === SECTION: PROVED ===
    // --- WORD 0498 @ 060762 ---
    // N_GEN 1340 gens1.lst:1372  КОМАНДА 13 044 0001  Г7     УИИ   М1(М13)
    // N_GEN 1341 gens1.lst:1373  КОМАНДА 13 25 00001  СЛИА  1(М13)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1266: сохранить номер листа
    // COMMENT SOURCE gens1.be:1266
    // PROVENANCE PROVED lst-code  OBJECT 5444000156500001
    emit_word(W_0498, f);
    // === SECTION: PROVED ===
    // --- WORD 0499 @ 060763 ---
    // N_GEN 1342 gens1.lst:1374  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1343 gens1.lst:1375  КОМАНДА 01 25 77741  СЛИА  -31(М1)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1268: снять режим супервизора
    // COMMENT SOURCE gens1.be:1268
    // PROVENANCE PROVED lst-code  OBJECT 0240200306577741
    emit_word(W_0499, f);
    // === SECTION: TESTED ===
    // --- WORD 0500 @ 060764 ---
    // N_GEN 1344 gens1.lst:1376  КОМАНДА 01 35 60750  ПИНО  Г5(М1)
    //  N_GEN 1345 gens1.lst:1377 КОМАНДА 17 010 0000 СЧ ШЗНМБО(М17) , ЗАГРУЗИТЬ
    // ШКАЛУ ЗАНЯТОСТИ ТРАКТОВ
    // ALLOWED SYMBOL R: +ДИСП70/ШЗНМБО=001050 +extra 00000
    // AUTOCODE COMMENT gens1.be:1270: если не 0 – продолжить
    // COMMENT SOURCE gens1.be:1270
    // PROVENANCE TESTED lst-reloc  OBJECT 0756075074101050
    emit_word(W_0500, f);
    // === SECTION: PROVED ===
    // --- WORD 0501 @ 060765 ---
    // N_GEN 1346 gens1.lst:1378  КОМАНДА 06 000 1445 61445  ЗП    РГЕНС1
    // N_GEN 1347 gens1.lst:1381  КОМАНДА 17 37 60747  ЦИКЛ  Г4(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1272: сохранить для следующего цикла
    // COMMENT SOURCE gens1.be:1272
    // PROVENANCE PROVED lst-code  OBJECT 3000144577760747
    emit_word(W_0501, f);
    // === SECTION: PROVED ===
    // --- WORD 0502 @ 060766 ---
    // N_GEN 1352 gens1.lst:1386  КОМАНДА 00 000 0001  Г7А    ЗП    1
    // N_GEN 1353 gens1.lst:1387  КОМАНДА 06 22 00766 60766  МОДА  Г7А
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1278: записать 0 в БРЗ (выталкивание)
    // COMMENT SOURCE gens1.be:1278
    // PROVENANCE PROVED lst-code  OBJECT 0000000132200766
    emit_word(W_0502, f);
    // === SECTION: PROVED ===
    // --- WORD 0503 @ 060767 ---
    // N_GEN 1354 gens1.lst:1388  КОМАНДА 02 37 00000  ЦИКЛ  (М2)
    // N_GEN 1355 gens1.lst:1389  КОМАНДА 06 22 01036 61036  МОДА  ЗАЛ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1280: цикл по 8 регистрам (М2=-8)
    // COMMENT SOURCE gens1.be:1280
    // PROVENANCE PROVED lst-code  OBJECT 1370000032201036
    emit_word(W_0503, f);
    // === SECTION: PROVED ===
    // --- WORD 0504 @ 060770 ---
    // N_GEN 1356 gens1.lst:1390  КОМАНДА 17 24 00000  УИА   0(М17)
    // N_GEN 1357 gens1.lst:1391  КОМАНДА 15 24 77761  УИА   -15(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1282: М17 := 0
    // COMMENT SOURCE gens1.be:1282
    // PROVENANCE PROVED lst-code  OBJECT 7640000066477761
    emit_word(W_0504, f);
    // === SECTION: PROVED ===
    // --- WORD 0505 @ 060771 ---
    // N_GEN 1358 gens1.lst:1392  КОМАНДА 02 24 00037  УИА   31(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1284: М2 := 31 (смещение)
    // COMMENT SOURCE gens1.be:1284
    // PROVENANCE PROVED lst-code  OBJECT 1240003702200000
    emit_word(W_0505, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0506 @ 060772 ---
    //  N_GEN 1359 gens1.lst:1394 КОМАНДА 15 010 0000 СЛЕЕ СЧ ШЗНМБО-1(М15) ,
    // ЗАГРУЗИТЬ ШКАЛУ ЗАНЯТОСТИ
    // N_GEN 1360 gens1.lst:1395  КОМАНДА 00 012 0000  НТЖ   Е4817Д
    // ALLOWED SYMBOL L: +ДИСП70/ШЗНМБО=001050 -literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +КАЧКА/Е48П17=072050 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410104701122050
    emit_word(W_0506, f);
    // === SECTION: PROVED ===
    // --- WORD 0507 @ 060773 ---
    // N_GEN 1361 gens1.lst:1396  КОМАНДА 06 26 00774 60774  ПО    СЛЕЕ1
    // N_GEN 1362 gens1.lst:1397  КОМАНДА 02 044 0016  УИИ   М16(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1287: если 0 – перейти
    // COMMENT SOURCE gens1.be:1287
    // PROVENANCE PROVED lst-code  OBJECT 3260077410440016
    emit_word(W_0507, f);
    // === SECTION: PROVED ===
    // --- WORD 0508 @ 060774 ---
    // N_GEN 1363 gens1.lst:1398  КОМАНДА 02 25 00040  СЛЕЕ1  СЛИА  ’40’(М2)
    // N_GEN 1364 gens1.lst:1399  КОМАНДА 15 37 60772  ЦИКЛ  СЛЕЕ(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1289: следующая строка (сдвиг на 32)
    // COMMENT SOURCE gens1.be:1289
    // PROVENANCE PROVED lst-code  OBJECT 1250004067760772
    emit_word(W_0508, f);
    // === SECTION: PROVED ===
    // --- WORD 0509 @ 060775 ---
    // N_GEN 1365 gens1.lst:1400  КОМАНДА 16 25 00001  СЛИ2   СЛИА  1(М16)
    // N_GEN 1366 gens1.lst:1401  КОМАНДА 00 042 0016  СЧИ   М16
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1291: увеличить номер листа
    // COMMENT SOURCE gens1.be:1291
    // PROVENANCE PROVED lst-code  OBJECT 7250000100420016
    emit_word(W_0509, f);
    // === SECTION: PROVED ===
    // --- WORD 0510 @ 060776 ---
    // N_GEN 1367 gens1.lst:1402  КОМАНДА 00 022 0000  ЧЕД
    // N_GEN 1368 gens1.lst:1403  КОМАНДА 00 012 0162  НТЖ   Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1293: подсчитать число единиц
    // COMMENT SOURCE gens1.be:1293
    // PROVENANCE PROVED lst-code  OBJECT 0022000000120162
    emit_word(W_0510, f);
    // === SECTION: PROVED ===
    // --- WORD 0511 @ 060777 ---
    // N_GEN 1369 gens1.lst:1404  КОМАНДА 06 26 01001 61001  ПО    СЛИ1
    // N_GEN 1370 gens1.lst:1405  КОМАНДА 16 25 00037  СЛИА  31(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1295: если найден один – завершить
    // COMMENT SOURCE gens1.be:1295
    // PROVENANCE PROVED lst-code  OBJECT 3260100172500037
    emit_word(W_0511, f);
    // === SECTION: PROVED ===
    // --- WORD 0512 @ 061000 ---
    // N_GEN 1371 gens1.lst:1406  КОМАНДА 06 30 00775 60775  ПБ    СЛИ2
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 3300077502200000
    emit_word(W_0512, f);
    // === SECTION: PROVED ===
    // --- WORD 0513 @ 061001 ---
    // N_GEN 1372 gens1.lst:1408  КОМАНДА 16 25 77777  СЛИ1   СЛИА  -1(М16)
    // N_GEN 1373 gens1.lst:1409  КОМАНДА 00 042 0016  СЧИ   М16
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1298: уменьшить обратно
    // COMMENT SOURCE gens1.be:1298
    // PROVENANCE PROVED lst-code  OBJECT 7257777700420016
    emit_word(W_0513, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0514 @ 061002 ---
    // N_GEN 1374 gens1.lst:1410  КОМАНДА 00 000 0000  ЗП    КОНФИЛ+2
    // N_GEN 1375 gens1.lst:1411  КОМАНДА 00 000 0000  ЗП    КОНФИЛ+1
    // ALLOWED SYMBOL L: +КАЧКА/КОНФИЛ=072077 +literal 00002 +extra 00000
    // ALLOWED SYMBOL R: +КАЧКА/КОНФИЛ=072077 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1300: сохранить в КОНФИЛ+2
    // COMMENT SOURCE gens1.be:1300
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100210101002100
    emit_word(W_0514, f);
    // === SECTION: PROVED ===
    // --- WORD 0515 @ 061003 ---
    // N_GEN 1380 gens1.lst:1416  КОМАНДА 15 24 77776  УИА   -2(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1306: цикл по двум записям
    // COMMENT SOURCE gens1.be:1306
    // PROVENANCE PROVED lst-code  OBJECT 6647777602200000
    emit_word(W_0515, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0516 @ 061004 ---
    //  N_GEN 1381 gens1.lst:1418 КОМАНДА 15 010 1033 ДАЙЛИ СЧ Д29М+1(М15) ,
    // ЗАГРУЗИТЬ ТАБЛИЦУ МД29М
    // N_GEN 1382 gens1.lst:1419  КОМАНДА 00 011 0000  И     Е4817Д
    // ALLOWED SYMBOL R: +КАЧКА/Е48П17=072050 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 6410103301112050
    emit_word(W_0516, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0517 @ 061005 ---
    // N_GEN 1383 gens1.lst:1420  КОМАНДА 00 012 0000  НТЖ   Е4817Д
    // N_GEN 1384 gens1.lst:1421  КОМАНДА 06 27 01010 61010  ПЕ    ЕСТЬЛ
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 20000
    // AUTOCODE COMMENT gens1.be:1309: инвертировать
    // COMMENT SOURCE gens1.be:1309
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0112205032701010
    emit_word(W_0517, f);
    // === SECTION: PROVED ===
    // --- WORD 0518 @ 061006 ---
    //  N_GEN 1385 gens1.lst:1422 КОМАНДА 15 37 61004 ЦИКЛ ДАЙЛИ(М15) , ИНАЧЕ
    // ПОВТОРИТЬ
    // N_GEN 1386 gens1.lst:1423  КОМАНДА 00 33 11111  СТОП  4681
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6776100403311111
    emit_word(W_0518, f);
    // === SECTION: PROVED ===
    // --- WORD 0519 @ 061007 ---
    // N_GEN 1387 gens1.lst:1424  КОМАНДА 06 30 01004 61004  ПБ    ДАЙЛИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1313: бесконечный цикл (для отладки)
    // COMMENT SOURCE gens1.be:1313
    // PROVENANCE PROVED lst-code  OBJECT 3300100402200000
    emit_word(W_0519, f);
    // === SECTION: TESTED ===
    // --- WORD 0520 @ 061010 ---
    // N_GEN 1389 gens1.lst:1427  КОМАНДА 00 023 0000  НЕД   ПР7Д
    // N_GEN 1390 gens1.lst:1428  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL L: +ДИСП70/П77777=000166 +extra 30000
    // AUTOCODE COMMENT gens1.be:1315: найти старший бит в слове
    // COMMENT SOURCE gens1.be:1315
    // PROVENANCE TESTED lst-reloc  OBJECT 0023016600400016
    emit_word(W_0520, f);
    // === SECTION: PROVED ===
    // --- WORD 0521 @ 061011 ---
    //  N_GEN 1391 gens1.lst:1429 КОМАНДА 15 010 1033 СЧ Д29М+1(М15) , ЗАГРУЗИТЬ
    // ТАБЛИЦУ
    // N_GEN 1392 gens1.lst:1430  КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6410103370150103
    emit_word(W_0521, f);
    // === SECTION: PROVED ===
    // --- WORD 0522 @ 061012 ---
    //  N_GEN 1393 gens1.lst:1431 КОМАНДА 15 000 1033 ЗП Д29М+1(М15) , СОХРАНИТЬ
    // N_GEN 1394 gens1.lst:1432  КОМАНДА 15 25 00003  СЛИА  3(М15)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6400103366500003
    emit_word(W_0522, f);
    // === SECTION: PROVED ===
    // --- WORD 0523 @ 061013 ---
    // N_GEN 1395 gens1.lst:1433  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 1396 gens1.lst:1434  КОМАНДА 00 036 0025  СДА   64-43
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0042001500360025
    emit_word(W_0523, f);
    // === SECTION: TESTED ===
    // --- WORD 0524 @ 061014 ---
    // N_GEN 1397 gens1.lst:1435  КОМАНДА 00 000 0000  ЗП    ЛПРОЦ
    // N_GEN 1398 gens1.lst:1436  КОМАНДА 00 042 0016  СЧИ   М16
    // ALLOWED SYMBOL L: +ДИСП70/ЛПРОЦ=003456 +extra 00000
    // AUTOCODE COMMENT gens1.be:1323: сохранить в ЛПРОЦ
    // COMMENT SOURCE gens1.be:1323
    // PROVENANCE TESTED lst-reloc  OBJECT 0000345600420016
    emit_word(W_0524, f);
    // === SECTION: TESTED ===
    // --- WORD 0525 @ 061015 ---
    // N_GEN 1399 gens1.lst:1437  КОМАНДА 00 036 0032  СДА   64-38
    // N_GEN 1400 gens1.lst:1438  КОМАНДА 00 015 0000  ИЛИ   ЛПРОЦ
    // ALLOWED SYMBOL R: +ДИСП70/ЛПРОЦ=003456 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036003200153456
    emit_word(W_0525, f);
    // === SECTION: TESTED ===
    // --- WORD 0526 @ 061016 ---
    // N_GEN 1401 gens1.lst:1439  КОМАНДА 00 021 0000  РЗБ   ПРИП+1
    // N_GEN 1402 gens1.lst:1440  КОМАНДА 00 000 0000  ЗП    ЛПРОЦ
    // ALLOWED SYMBOL L: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/ЛПРОЦ=003456 +extra 00000
    // AUTOCODE COMMENT gens1.be:1327: разобрать по маске приписки
    // COMMENT SOURCE gens1.be:1327
    // PROVENANCE TESTED lst-reloc  OBJECT 0021203400003456
    emit_word(W_0526, f);
    // === SECTION: PROVED ===
    // --- WORD 0527 @ 061017 ---
    // N_GEN 1408 gens1.lst:1448  КОМАНДА 15 24 77775  Д      УИА   -3(М15)
    // N_GEN 1409 gens1.lst:1449  КОМАНДА 02 24 00003  УИА   3(М2)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1334: М15 := -3 (для цикла)
    // COMMENT SOURCE gens1.be:1334
    // PROVENANCE PROVED lst-code  OBJECT 6647777512400003
    emit_word(W_0527, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0528 @ 061020 ---
    // N_GEN 1410 gens1.lst:1450  КОМАНДА 00 010 0000  СЧ    РАБМД
    // N_GEN 1411 gens1.lst:1451  КОМАНДА 00 011 0000  И     П7777
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // AUTOCODE COMMENT gens1.be:1336: загрузить рабочий МД
    // COMMENT SOURCE gens1.be:1336
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110343000110230
    emit_word(W_0528, f);
    // === SECTION: PROVED ===
    // --- WORD 0529 @ 061021 ---
    // N_GEN 1412 gens1.lst:1452  КОМАНДА 06 27 01022 61022  ПЕ    ДАЙЛИС
    // N_GEN 1413 gens1.lst:1453  КОМАНДА 15 25 00001  СЛИА  1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1338: если есть – к ДАЙЛИС
    // COMMENT SOURCE gens1.be:1338
    // PROVENANCE PROVED lst-code  OBJECT 3270102266500001
    emit_word(W_0529, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0530 @ 061022 ---
    //  N_GEN 1414 gens1.lst:1454 КОМАНДА 02 010 0000 ДАЙЛИС СЧ ТЗФСТР(М2) ,
    // ЗАГРУЗИТЬ ТАБЛИЦУ ЗАНЯТОСТИ
    // N_GEN 1415 gens1.lst:1455  КОМАНДА 00 011 0000  И     Е4817Д
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // ALLOWED SYMBOL R: +КАЧКА/Е48П17=072050 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1010103001112050
    emit_word(W_0530, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0531 @ 061023 ---
    // N_GEN 1416 gens1.lst:1456  КОМАНДА 00 012 0000  НТЖ   Е4817Д
    // N_GEN 1417 gens1.lst:1457  КОМАНДА 06 27 01025 61025  ПЕ    КОН
    // ALLOWED SYMBOL L: +КАЧКА/Е48П17=072050 +extra 20000
    // AUTOCODE COMMENT gens1.be:1342: инвертировать
    // COMMENT SOURCE gens1.be:1342
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0112205032701025
    emit_word(W_0531, f);
    // === SECTION: PROVED ===
    // --- WORD 0532 @ 061024 ---
    // N_GEN 1418 gens1.lst:1458  КОМАНДА 02 25 77777  СЛИА  -1(М2)
    // N_GEN 1419 gens1.lst:1459  КОМАНДА 06 30 01022 61022  ПБ    ДАЙЛИС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1344: предыдущий лист
    // COMMENT SOURCE gens1.be:1344
    // PROVENANCE PROVED lst-code  OBJECT 1257777733001022
    emit_word(W_0532, f);
    // === SECTION: TESTED ===
    // --- WORD 0533 @ 061025 ---
    // N_GEN 1420 gens1.lst:1460  КОМАНДА 06 000 1017 61017  КОН    ЗП    Д
    // N_GEN 1421 gens1.lst:1461  КОМАНДА 00 023 0000  НЕД   ПР7Д
    // ALLOWED SYMBOL R: +ДИСП70/П77777=000166 +extra 30000
    // AUTOCODE COMMENT gens1.be:1346: сохранить состояние
    // COMMENT SOURCE gens1.be:1346
    // PROVENANCE TESTED lst-reloc  OBJECT 3000101700230166
    emit_word(W_0533, f);
    // === SECTION: PROVED ===
    // --- WORD 0534 @ 061026 ---
    // N_GEN 1422 gens1.lst:1462  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 1423 gens1.lst:1463  КОМАНДА 06 011 1401 61401  И     Е5П1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1348: номер свободного листа
    // COMMENT SOURCE gens1.be:1348
    // PROVENANCE PROVED lst-code  OBJECT 0040001630111401
    emit_word(W_0534, f);
    // === SECTION: TESTED ===
    // --- WORD 0535 @ 061027 ---
    // N_GEN 1424 gens1.lst:1464  КОМАНДА 00 036 0034  СДА   64-36
    // N_GEN 1425 gens1.lst:1465  КОМАНДА 15 000 0000  ЗП    ЛТБД(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ЛТБД=003124 +extra 00000
    // AUTOCODE COMMENT gens1.be:1350: сдвиг
    // COMMENT SOURCE gens1.be:1350
    // PROVENANCE TESTED lst-reloc  OBJECT 0036003464003124
    emit_word(W_0535, f);
    // === SECTION: TESTED ===
    // --- WORD 0536 @ 061030 ---
    //  N_GEN 1426 gens1.lst:1466 КОМАНДА 02 010 0000 СЧ ТЗФСТР(М2) , ОТМЕТИТЬ
    // ЛИСТ
    // N_GEN 1427 gens1.lst:1467  КОМАНДА 16 015 0103  ИЛИ   Е48(М16)
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1010103070150103
    emit_word(W_0536, f);
    // === SECTION: TESTED ===
    // --- WORD 0537 @ 061031 ---
    // N_GEN 1428 gens1.lst:1468  КОМАНДА 02 000 0000  ЗП    ТЗФСТР(М2) ,
    // N_GEN 1429 gens1.lst:1469  КОМАНДА 00 042 0002  СЧИ   М2
    // ALLOWED SYMBOL L: +ДИСП70/ТЗФСТР=001030 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1000103000420002
    emit_word(W_0537, f);
    // === SECTION: TESTED ===
    // --- WORD 0538 @ 061032 ---
    // N_GEN 1430 gens1.lst:1470  КОМАНДА 00 036 0027  СДА   64-41
    // N_GEN 1431 gens1.lst:1471  КОМАНДА 15 015 0000  ИЛИ   ЛТБД(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ЛТБД=003124 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0036002764153124
    emit_word(W_0538, f);
    // === SECTION: TESTED ===
    // --- WORD 0539 @ 061033 ---
    // N_GEN 1432 gens1.lst:1472  КОМАНДА 15 000 0000  ЗП    ЛТБД(М15)
    // N_GEN 1433 gens1.lst:1473  КОМАНДА 06 010 1017 61017  СЧ    Д
    // ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6400312430101017
    emit_word(W_0539, f);
    // === SECTION: PROVED ===
    // --- WORD 0540 @ 061034 ---
    // N_GEN 1434 gens1.lst:1474  КОМАНДА 16 012 0103  НТЖ   Е48(М16)
    // N_GEN 1435 gens1.lst:1475  КОМАНДА 15 37 61025  ЦИКЛ  КОН(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1360: снять бит
    // COMMENT SOURCE gens1.be:1360
    // PROVENANCE PROVED lst-code  OBJECT 7012010367761025
    emit_word(W_0540, f);
    // === SECTION: PROVED ===
    // --- WORD 0541 @ 061035 ---
    // N_GEN 1436 gens1.lst:1476  КОМАНДА 17 30 00000  ПБ    (М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1362: возврат
    // COMMENT SOURCE gens1.be:1362
    // PROVENANCE PROVED lst-code  OBJECT 7700000002200000
    emit_word(W_0541, f);
    // === SECTION: TESTED ===
    // --- WORD 0542 @ 061036 ---
    // N_GEN 1470 gens1.lst:1513  КОМАНДА 00 010 0000  ЗАЛ    СЧ    ЛТБД
    // N_GEN 1472 gens1.lst:1515  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
    // AUTOCODE COMMENT gens1.be:1396: СМ := слово ЛТБД (содержит номер
    // COMMENT SOURCE gens1.be:1396
    // PROVENANCE TESTED lst-reloc  OBJECT 0010312400360076
    emit_word(W_0542, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0543 @ 061037 ---
    // N_GEN 1474 gens1.lst:1517  КОМАНДА 00 021 0000  РЗБ   ПРИП+2
    // N_GEN 1476 gens1.lst:1519  КОМАНДА 00 000 0000  ЗП    Р3
    // ALLOWED SYMBOL L: +ДИСП70/ПРИП=002033 +literal 00002 +extra 10000
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 00000
    // AUTOCODE COMMENT gens1.be:1400: разобрать по маске ПРИП+2 (выделить
    // COMMENT SOURCE gens1.be:1400
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0021203501001475
    emit_word(W_0543, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0544 @ 061040 ---
    // N_GEN 1479 gens1.lst:1522  КОМАНДА 00 010 0000  СЧ    НОМРД
    // N_GEN 1481 gens1.lst:1524  КОМАНДА 00 036 0122  СДА   64+18
    // ALLOWED SYMBOL L: +ГЕНС/НОМРД=071764 +extra 00000
    // AUTOCODE COMMENT gens1.be:1405: загрузить НОМРД (номер рабочего диска,
    // COMMENT SOURCE gens1.be:1405
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110176400360122
    emit_word(W_0544, f);
    // === SECTION: TESTED ===
    // --- WORD 0545 @ 061041 ---
    // N_GEN 1483 gens1.lst:1526  КОМАНДА 06 011 1405 61405  И     П77
    // N_GEN 1484 gens1.lst:1527  КОМАНДА 00 004 0000  СЛ    ГРАНЬБ
    // ALLOWED SYMBOL R: +ДИСП70/ГРАНЬБ=003232 +extra 40000
    // AUTOCODE COMMENT gens1.be:1409: оставить младшие 6 бит (число кусков)
    // COMMENT SOURCE gens1.be:1409
    // PROVENANCE TESTED lst-reloc  OBJECT 3011140500043232
    emit_word(W_0545, f);
    // === SECTION: PROVED ===
    // --- WORD 0546 @ 061042 ---
    // N_GEN 1485 gens1.lst:1528  КОМАНДА 00 006 0155  ВЧОБ  Е6
    // N_GEN 1487 gens1.lst:1530  КОМАНДА 06 26 01044 61044  ПО    ОДИНЛ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1411: вычесть 6 (обратное вычитание для
    // COMMENT SOURCE gens1.be:1411
    // PROVENANCE PROVED lst-code  OBJECT 0006015532601044
    emit_word(W_0546, f);
    // === SECTION: PROVED ===
    // --- WORD 0547 @ 061043 ---
    // N_GEN 1489 gens1.lst:1532  КОМАНДА 06 22 01022 61022  МОДА  ДАЙЛИС
    // N_GEN 1490 gens1.lst:1533  КОМАНДА 17 31 00000  ПВ    (М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1415: иначе подготовить вызов ДАЙЛИС
    // COMMENT SOURCE gens1.be:1415
    // PROVENANCE PROVED lst-code  OBJECT 3220102277100000
    emit_word(W_0547, f);
    // === SECTION: TESTED ===
    // --- WORD 0548 @ 061044 ---
    // N_GEN 1493 gens1.lst:1536  КОМАНДА 00 010 0000  ОДИНЛ  СЧ    ЛТБД
    // N_GEN 1494 gens1.lst:1537  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
    // AUTOCODE COMMENT gens1.be:1419: снова загрузить ЛТБД
    // COMMENT SOURCE gens1.be:1419
    // PROVENANCE TESTED lst-reloc  OBJECT 0010312400360076
    emit_word(W_0548, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0549 @ 061045 ---
    // N_GEN 1495 gens1.lst:1538  КОМАНДА 00 021 2036  РЗБ   ’2036’
    // N_GEN 1497 gens1.lst:1540  КОМАНДА 00 015 0000  ИЛИ   Р3
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 50000
    // AUTOCODE COMMENT gens1.be:1421: разобрать по константе '2036' (маска
    // COMMENT SOURCE gens1.be:1421
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0021203601151475
    emit_word(W_0549, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0550 @ 061046 ---
    // N_GEN 1498 gens1.lst:1541  КОМАНДА 00 000 0000  ЗП    Р3
    //  N_GEN 1500 gens1.lst:1543 КОМАНДА 17 31 61022 ПВ ДАЙЛИС(М17) , ВЫДЕЛИТЬ
    // ЕЩ ОДИН ЛИСТ ЧЕРЕЗ ДАЙЛ И
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // AUTOCODE COMMENT gens1.be:1424: обновить Р3 (теперь содержит приписку
    // COMMENT SOURCE gens1.be:1424
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147577161022
    emit_word(W_0550, f);
    // === SECTION: TESTED ===
    // --- WORD 0551 @ 061047 ---
    // N_GEN 1502 gens1.lst:1545  КОМАНДА 00 010 0000  СЧ    ЛТБД
    // N_GEN 1503 gens1.lst:1546  КОМАНДА 00 036 0076  СДА   64-2
    // ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
    // AUTOCODE COMMENT gens1.be:1428: снова загрузить ЛТБД
    // COMMENT SOURCE gens1.be:1428
    // PROVENANCE TESTED lst-reloc  OBJECT 0010312400360076
    emit_word(W_0551, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0552 @ 061050 ---
    // N_GEN 1504 gens1.lst:1547  КОМАНДА 00 021 0000  РЗБ   ПРИП+1
    // N_GEN 1506 gens1.lst:1549  КОМАНДА 00 015 0000  ИЛИ   Р3
    // ALLOWED SYMBOL L: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
    // ALLOWED SYMBOL R: +ГЕНС/Р3=071475 +extra 50000
    // AUTOCODE COMMENT gens1.be:1430: разобрать по маске ПРИП+1 (для первого
    // COMMENT SOURCE gens1.be:1430
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0021203401151475
    emit_word(W_0552, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0553 @ 061051 ---
    // N_GEN 1507 gens1.lst:1550  КОМАНДА 00 000 0000  ЗП    ЛТБД
    // N_GEN 1508 gens1.lst:1551  КОМАНДА 00 000 0000  ЗП    R5+1
    // ALLOWED SYMBOL L: +ДИСП70/ЛТБД=003124 +extra 00000
    // ALLOWED SYMBOL R: +КАЧКА/R5=072036 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1433: сохранить полную приписку в ЛТБД
    // COMMENT SOURCE gens1.be:1433
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0000312401002037
    emit_word(W_0553, f);
    // === SECTION: PROVED ===
    // --- WORD 0554 @ 061052 ---
    // N_GEN 1510 gens1.lst:1553  КОМАНДА 06 22 01057 61057  МОДА  ДА
    // N_GEN 1511 gens1.lst:1554  КОМАНДА 17 24 00000  УИА   0(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1436: установить модификатор адреса на "да"
    // COMMENT SOURCE gens1.be:1436
    // PROVENANCE PROVED lst-code  OBJECT 3220105776400000
    emit_word(W_0554, f);
    // === SECTION: PROVED ===
    // --- WORD 0555 @ 061053 ---
    // N_GEN 1517 gens1.lst:1560  КОМАНДА 15 24 77772  ВТБРЗ  УИА   -6(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1443: М15 := -6 (цикл по 7 регистрам БРЗ)
    // COMMENT SOURCE gens1.be:1443
    // PROVENANCE PROVED lst-code  OBJECT 6647777202200000
    emit_word(W_0555, f);
    // === SECTION: PROVED ===
    // --- WORD 0556 @ 061054 ---
    // N_GEN 1518 gens1.lst:1562  КОМАНДА 00 000 0001  ВТБРЗ1 ЗП    1
    // N_GEN 1519 gens1.lst:1563  КОМАНДА 06 22 01054 61054  МОДА  ВТБРЗ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1444: записать 0 в БРЗ (вытолкнуть содержимое)
    // COMMENT SOURCE gens1.be:1444
    // PROVENANCE PROVED lst-code  OBJECT 0000000132201054
    emit_word(W_0556, f);
    // === SECTION: PROVED ===
    // --- WORD 0557 @ 061055 ---
    // N_GEN 1520 gens1.lst:1564  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // N_GEN 1521 gens1.lst:1565  КОМАНДА 00 002 0020  РЕГ   ’20’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1446: цикл по М15 (выполнить 7 раз)
    // COMMENT SOURCE gens1.be:1446
    // PROVENANCE PROVED lst-code  OBJECT 6770000000020020
    emit_word(W_0557, f);
    // === SECTION: PROVED ===
    // --- WORD 0558 @ 061056 ---
    // N_GEN 1523 gens1.lst:1567  КОМАНДА 00 040 0000  УИ
    // N_GEN 1524 gens1.lst:1568  КОМАНДА 17 30 00000  ПБ    (М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1449: сброс модификации адреса
    // COMMENT SOURCE gens1.be:1449
    // PROVENANCE PROVED lst-code  OBJECT 0040000077000000
    emit_word(W_0558, f);
    // === SECTION: TESTED ===
    // --- WORD 0559 @ 061057 ---
    // N_GEN 1553 gens1.lst:1599  КОМАНДА 00 010 0000  СЧ    ЕОБМ
    // N_GEN 1555 gens1.lst:1601  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL L: +СОСТАВ/ЕОБМ=000140 +extra 00000
    // AUTOCODE COMMENT gens1.be:1479: загрузить ЕОБМ (константа «Есть Обмен
    // COMMENT SOURCE gens1.be:1479
    // PROVENANCE TESTED lst-reloc  OBJECT 0010014002402002
    emit_word(W_0559, f);
    // === SECTION: PROVED ===
    // --- WORD 0560 @ 061060 ---
    // N_GEN 1556 gens1.lst:1602  КОМАНДА 00 000 3002  ЗП    ЕОБММ
    // N_GEN 1557 gens1.lst:1603  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1482: сохранить в ячейке ЕОБММ (зеркало)
    // COMMENT SOURCE gens1.be:1482
    // PROVENANCE PROVED lst-code  OBJECT 0000300202402003
    emit_word(W_0560, f);
    // === SECTION: PROVED ===
    // --- WORD 0561 @ 061061 ---
    // N_GEN 1560 gens1.lst:1606  КОМАНДА 06 010 1361 61361  СЧ    ВИОЛП
    // N_GEN 1562 gens1.lst:1608  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1486: загрузить ВИОЛП (константа «Виртуальный
    // COMMENT SOURCE gens1.be:1486
    // PROVENANCE PROVED lst-code  OBJECT 3010136102402002
    emit_word(W_0561, f);
    // === SECTION: PROVED ===
    // --- WORD 0562 @ 061062 ---
    // N_GEN 1563 gens1.lst:1609  КОМАНДА 00 000 3000  ЗП    ВИОЛПМ
    // N_GEN 1564 gens1.lst:1610  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1489: сохранить в ВИОЛПМ
    // COMMENT SOURCE gens1.be:1489
    // PROVENANCE PROVED lst-code  OBJECT 0000300002402003
    emit_word(W_0562, f);
    // === SECTION: TESTED ===
    // --- WORD 0563 @ 061063 ---
    // N_GEN 1567 gens1.lst:1613  КОМАНДА 00 010 0000  СЧ    ЕОТКЛ
    // N_GEN 1569 gens1.lst:1615  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL L: +СОСТАВ/ЕОТКЛ=000112 +extra 00000
    // AUTOCODE COMMENT gens1.be:1493: загрузить ЕОТКЛ (константа «Есть Откл»,
    // COMMENT SOURCE gens1.be:1493
    // PROVENANCE TESTED lst-reloc  OBJECT 0010011202402002
    emit_word(W_0563, f);
    // === SECTION: PROVED ===
    // --- WORD 0564 @ 061064 ---
    // N_GEN 1570 gens1.lst:1616  КОМАНДА 00 000 3003  ЗП    ЕОТКЛМ
    // N_GEN 1571 gens1.lst:1617  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1496: сохранить в ЕОТКЛМ
    // COMMENT SOURCE gens1.be:1496
    // PROVENANCE PROVED lst-code  OBJECT 0000300302402003
    emit_word(W_0564, f);
    // === SECTION: PROVED ===
    // --- WORD 0565 @ 061065 ---
    // N_GEN 1574 gens1.lst:1620  КОМАНДА 06 010 1360 61360  СЧ    ВИОЛ
    // N_GEN 1576 gens1.lst:1622  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1500: загрузить ВИОЛ (константа «Виртуальный
    // COMMENT SOURCE gens1.be:1500
    // PROVENANCE PROVED lst-code  OBJECT 3010136002402002
    emit_word(W_0565, f);
    // === SECTION: PROVED ===
    // --- WORD 0566 @ 061066 ---
    // N_GEN 1577 gens1.lst:1623  КОМАНДА 00 000 3001  ЗП    ВИОЛМ
    // N_GEN 1578 gens1.lst:1624  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1503: сохранить в ВИОЛМ
    // COMMENT SOURCE gens1.be:1503
    // PROVENANCE PROVED lst-code  OBJECT 0000300102402003
    emit_word(W_0566, f);
    // === SECTION: TESTED ===
    // --- WORD 0567 @ 061067 ---
    // N_GEN 1581 gens1.lst:1627  КОМАНДА 00 010 0000  СЧ    П17777
    // N_GEN 1583 gens1.lst:1629  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL L: +ДИСП70/П17777=003365 +extra 00000
    // AUTOCODE COMMENT gens1.be:1507: загрузить П17777 (маска младших 14
    // COMMENT SOURCE gens1.be:1507
    // PROVENANCE TESTED lst-reloc  OBJECT 0010336502402002
    emit_word(W_0567, f);
    // === SECTION: PROVED ===
    // --- WORD 0568 @ 061070 ---
    // N_GEN 1584 gens1.lst:1630  КОМАНДА 00 000 3005  ЗП    М17777
    // N_GEN 1585 gens1.lst:1631  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1510: сохранить в М17777
    // COMMENT SOURCE gens1.be:1510
    // PROVENANCE PROVED lst-code  OBJECT 0000300502402003
    emit_word(W_0568, f);
    // === SECTION: PROVED ===
    // --- WORD 0569 @ 061071 ---
    // N_GEN 1588 gens1.lst:1634  КОМАНДА 06 010 1362 61362  СЧ    КВВЛ
    // N_GEN 1590 gens1.lst:1636  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1514: загрузить КВВЛ (константа «Код Виртуаль-
    // COMMENT SOURCE gens1.be:1514
    // PROVENANCE PROVED lst-code  OBJECT 3010136202402002
    emit_word(W_0569, f);
    // === SECTION: PROVED ===
    // --- WORD 0570 @ 061072 ---
    // N_GEN 1591 gens1.lst:1637  КОМАНДА 00 000 3006  ЗП    КВВЛМ
    // N_GEN 1592 gens1.lst:1638  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1517: сохранить в КВВЛМ
    // COMMENT SOURCE gens1.be:1517
    // PROVENANCE PROVED lst-code  OBJECT 0000300602402003
    emit_word(W_0570, f);
    // === SECTION: PROVED ===
    // --- WORD 0571 @ 061073 ---
    // N_GEN 1595 gens1.lst:1643  КОМАНДА 06 010 1363 61363  СЧ    КВСЧК
    // N_GEN 1597 gens1.lst:1645  КОМАНДА 00 24 02002  УИА   1026
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1521: загрузить КВСЧК (константа «Код Счётчи-
    // COMMENT SOURCE gens1.be:1521
    // PROVENANCE PROVED lst-code  OBJECT 3010136302402002
    emit_word(W_0571, f);
    // === SECTION: PROVED ===
    // --- WORD 0572 @ 061074 ---
    // N_GEN 1598 gens1.lst:1646  КОМАНДА 00 000 3007  ЗП    КВСЧКМ
    // N_GEN 1602 gens1.lst:1650  КОМАНДА 06 010 1364 61364  СЧ    КВТВЛ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1524: сохранить в КВСЧКМ
    // COMMENT SOURCE gens1.be:1524
    // PROVENANCE PROVED lst-code  OBJECT 0000300730101364
    emit_word(W_0572, f);
    // === SECTION: PROVED ===
    // --- WORD 0573 @ 061075 ---
    // N_GEN 1604 gens1.lst:1652  КОМАНДА 00 24 02002  УИА   1026
    // N_GEN 1605 gens1.lst:1653  КОМАНДА 00 000 3033  ЗП    КВТВЛМ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1530: запрет приписки
    // COMMENT SOURCE gens1.be:1530
    // PROVENANCE PROVED lst-code  OBJECT 0240200200003033
    emit_word(W_0573, f);
    // === SECTION: PROVED ===
    // --- WORD 0574 @ 061076 ---
    // N_GEN 1606 gens1.lst:1654  КОМАНДА 00 24 02003  УИА   1027
    // N_GEN 1607 gens1.lst:1655  КОМАНДА 00 24 02003  УИА   1027
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1532: разрешение приписки
    // COMMENT SOURCE gens1.be:1532
    // PROVENANCE PROVED lst-code  OBJECT 0240200302402003
    emit_word(W_0574, f);
    // === SECTION: PROVED ===
    // --- WORD 0575 @ 061077 ---
    // N_GEN 1654 gens1.lst:1681  КОМАНДА 17 31 61053  ПВ    ВТБРЗ(М17)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0220000077161053
    emit_word(W_0575, f);
    // === SECTION: TESTED ===
    // --- WORD 0576 @ 061100 ---
    // N_GEN 1655 gens1.lst:1682  КОМАНДА 00 000 0000  ЗП    ИПОБМ+31
    // ALLOWED SYMBOL L: +ДИСП70/ИПОБМ=000337 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens1.be:1559: записать 0 в ячейку ИПОБМ+31
    // COMMENT SOURCE gens1.be:1559
    // PROVENANCE TESTED lst-reloc  OBJECT 0000037602200000
    emit_word(W_0576, f);
    // === SECTION: TESTED ===
    // --- WORD 0577 @ 061101 ---
    // N_GEN 1660 gens1.lst:1688  КОМАНДА 00 010 0000  СЧ    СМШГ
    // N_GEN 1661 gens1.lst:1689  КОМАНДА 00 012 0117  НТЖ   Е36
    // ALLOWED SYMBOL L: +ДИСП70/СМШГ=002662 +extra 00000
    // AUTOCODE COMMENT gens1.be:1561: выравнивание
    // AUTOCODE COMMENT gens1.be:1564: загрузить системную маску готовности
    // COMMENT SOURCE gens1.be:1561
    // PROVENANCE TESTED lst-reloc  OBJECT 0010266200120117
    emit_word(W_0577, f);
    // === SECTION: TESTED ===
    // --- WORD 0578 @ 061102 ---
    // N_GEN 1663 gens1.lst:1691  КОМАНДА 00 000 0000  ЗП    СМШГ
    // N_GEN 1666 gens1.lst:1694  КОМАНДА 00 010 0000  СЧ    ОС1417
    // ALLOWED SYMBOL L: +ДИСП70/СМШГ=002662 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ОС1417=001025 +extra 00000
    // AUTOCODE COMMENT gens1.be:1567: сохранить
    // COMMENT SOURCE gens1.be:1567
    // PROVENANCE TESTED lst-reloc  OBJECT 0000266200101025
    emit_word(W_0578, f);
    // === SECTION: PROVED ===
    // --- WORD 0579 @ 061103 ---
    // N_GEN 1667 gens1.lst:1695  КОМАНДА 06 27 01105 61105  ПЕ    ЕОЗУ
    // N_GEN 1668 gens1.lst:1696  КОМАНДА 00 010 0155  СЧ    Е6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1571: если уже не 0, перейти к еозу
    // COMMENT SOURCE gens1.be:1571
    // PROVENANCE PROVED lst-code  OBJECT 3270110500100155
    emit_word(W_0579, f);
    // === SECTION: TESTED ===
    // --- WORD 0580 @ 061104 ---
    // N_GEN 1669 gens1.lst:1697  КОМАНДА 00 000 0000  ЗП    ОС1417
    // ALLOWED SYMBOL L: +ДИСП70/ОС1417=001025 +extra 00000
    // AUTOCODE COMMENT gens1.be:1573: установить в ОС1417 (разрешение
    // COMMENT SOURCE gens1.be:1573
    // PROVENANCE TESTED lst-reloc  OBJECT 0000102502200000
    emit_word(W_0580, f);
    // === SECTION: TESTED ===
    // --- WORD 0581 @ 061105 ---
    // N_GEN 1675 gens1.lst:1706  КОМАНДА 00 010 0000  ЕОЗУ   СЧ    МГРП
    // N_GEN 1677 gens1.lst:1708  КОМАНДА 15 31  0000  ПВ    ТВ67(М15)
    // ALLOWED SYMBOL L: +ДИСП70/МГРП=001455 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТВ67=004405 +extra 00000
    // AUTOCODE COMMENT gens1.be:1579: загрузить маску главного регистра
    // COMMENT SOURCE gens1.be:1579
    // PROVENANCE TESTED lst-reloc  OBJECT 0010145567104405
    emit_word(W_0581, f);
    // === SECTION: PROVED ===
    // --- WORD 0582 @ 061106 ---
    // N_GEN 1679 gens1.lst:1710  КОМАНДА 00 010 0000  СЧ
    // N_GEN 1680 gens1.lst:1711  КОМАНДА 00 002 0037  РЕГ   ’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1583: , загрузить 0 (в тексте пусто)
    // COMMENT SOURCE gens1.be:1583
    // PROVENANCE PROVED lst-code  OBJECT 0010000000020037
    emit_word(W_0582, f);
    // === SECTION: TESTED ===
    // --- WORD 0583 @ 061107 ---
    // N_GEN 1681 gens1.lst:1712  КОМАНДА 15 24  0000  УИА   БВЗ(М15)
    // N_GEN 1682 gens1.lst:1713  КОМАНДА 00 30  0000  ПБ    УСТПРП
    // ALLOWED SYMBOL L: +ДИСП70/БВЗ=004217 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/УСТПРП=004377 +extra 00000
    // AUTOCODE COMMENT gens1.be:1585: адрес возврата после УСТПРП
    // COMMENT SOURCE gens1.be:1585
    // PROVENANCE TESTED lst-reloc  OBJECT 6640421703004377
    emit_word(W_0583, f);
    // === SECTION: PROVED ===
    // --- WORD 0584 @ 061110 ---
    // N_GEN 1695 gens1.lst:1726  КОМАНДА 11 24 00001  УИА   1(М11)
    // N_GEN 1696 gens1.lst:1727  КОМАНДА 06 010 1164 61164  СЧ    ПЕРВ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1597: метка
    // AUTOCODE COMMENT gens1.be:1599: М11 := 1 (счётчик)
    // COMMENT SOURCE gens1.be:1597
    // PROVENANCE PROVED lst-code  OBJECT 4640000130101164
    emit_word(W_0584, f);
    // === SECTION: TESTED ===
    // --- WORD 0585 @ 061111 ---
    // N_GEN 1697 gens1.lst:1728  КОМАНДА 07 27  0000  ПЕ    ББ1-У1(М7)
    // N_GEN 1698 gens1.lst:1729  КОМАНДА 00 010 0162  СЧ    Е1
    // ALLOWED SYMBOL L: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1601: если уже был вызов – к ББ1 (выход)
    // COMMENT SOURCE gens1.be:1601
    // PROVENANCE TESTED lst-reloc  OBJECT 3670140000100162
    emit_word(W_0585, f);
    // === SECTION: PROVED ===
    // --- WORD 0586 @ 061112 ---
    // N_GEN 1699 gens1.lst:1730  КОМАНДА 06 000 1164 61164  ЗП    ПЕРВ
    // N_GEN 1700 gens1.lst:1731  КОМАНДА 00 010 0003  СЧ    3
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1603: установить признак первого вызова
    // COMMENT SOURCE gens1.be:1603
    // PROVENANCE PROVED lst-code  OBJECT 3000116400100003
    emit_word(W_0586, f);
    // === SECTION: PROVED ===
    // --- WORD 0587 @ 061113 ---
    // N_GEN 1701 gens1.lst:1732  КОМАНДА 00 011 0154  И     Е7
    // N_GEN 1702 gens1.lst:1733  КОМАНДА 06 26 01120 61120  ПО    НРОС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1605: проверить бит 7 (режим без росписи?)
    // COMMENT SOURCE gens1.be:1605
    // PROVENANCE PROVED lst-code  OBJECT 0011015432601120
    emit_word(W_0587, f);
    // === SECTION: PROVED ===
    // --- WORD 0588 @ 061114 ---
    // N_GEN 1703 gens1.lst:1734  КОМАНДА 15 24 76001  УИА   -1023(М15)
    // N_GEN 1704 gens1.lst:1735  КОМАНДА 00 010 0000  СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1607: иначе очистить 1024 слова
    // COMMENT SOURCE gens1.be:1607
    // PROVENANCE PROVED lst-code  OBJECT 6647600100100000
    emit_word(W_0588, f);
    // === SECTION: PROVED ===
    // --- WORD 0589 @ 061115 ---
    // N_GEN 1705 gens1.lst:1736  КОМАНДА 00 22 46000  РКОБ   МОДА  МК
    // N_GEN 1706 gens1.lst:1737  КОМАНДА 15 000 1777  ЗП    1023(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1609: модификация адреса МК
    // COMMENT SOURCE gens1.be:1609
    // PROVENANCE PROVED lst-code  OBJECT 0224600064001777
    emit_word(W_0589, f);
    // === SECTION: PROVED ===
    // --- WORD 0590 @ 061116 ---
    // N_GEN 1707 gens1.lst:1738  КОМАНДА 15 37 61115  ЦИКЛ  РКОБ(М15)
    // N_GEN 1708 gens1.lst:1739  КОМАНДА 06 010 1454 61454  СЧ    КУОБ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1611: цикл
    // COMMENT SOURCE gens1.be:1611
    // PROVENANCE PROVED lst-code  OBJECT 6776111530101454
    emit_word(W_0590, f);
    // === SECTION: TESTED ===
    // --- WORD 0591 @ 061117 ---
    // N_GEN 1709 gens1.lst:1740  КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
    //  N_GEN 1710 gens1.lst:1741 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫЗОВ
    // ФИЗИЧЕСКОГО ОБМЕНА
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +extra 30000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // AUTOCODE COMMENT gens1.be:1613: добавить номер МЛ (для диска)
    // COMMENT SOURCE gens1.be:1613
    // PROVENANCE TESTED lst-reloc  OBJECT 0013060673105176
    emit_word(W_0591, f);
    // === SECTION: PROVED ===
    // --- WORD 0592 @ 061120 ---
    // N_GEN 1712 gens1.lst:1743  КОМАНДА 11 22 00000  МОДА  (М11)
    // N_GEN 1713 gens1.lst:1744  КОМАНДА 06 010 1403 61403  СЧ    П6076
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1616: модификация адреса
    // COMMENT SOURCE gens1.be:1616
    // PROVENANCE PROVED lst-code  OBJECT 4620000030101403
    emit_word(W_0592, f);
    // === SECTION: TESTED ===
    // --- WORD 0593 @ 061121 ---
    // N_GEN 1714 gens1.lst:1746  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067104516
    emit_word(W_0593, f);
    // === SECTION: TESTED ===
    // --- WORD 0594 @ 061122 ---
    // N_GEN 1715 gens1.lst:1747  КОМАНДА 00 036 0066  АВМДС  СДА   64-10
    // N_GEN 1716 gens1.lst:1748  КОМАНДА 00 013 0000  СЛЦ   НОММБ1
    // ALLOWED SYMBOL R: +ДИСП70/НОММБ1=000604 +extra 30000
    // AUTOCODE COMMENT gens1.be:1619: сдвиг влево на 10
    // COMMENT SOURCE gens1.be:1619
    // PROVENANCE TESTED lst-reloc  OBJECT 0036006600130604
    emit_word(W_0594, f);
    // === SECTION: PROVED ===
    // --- WORD 0595 @ 061123 ---
    // N_GEN 1717 gens1.lst:1749  КОМАНДА 11 22 00000  МОДА  (М11)
    // N_GEN 1718 gens1.lst:1750  КОМАНДА 06 013 1162 61162  СЛЦ   ТРАВ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1621: модификация
    // COMMENT SOURCE gens1.be:1621
    // PROVENANCE PROVED lst-code  OBJECT 4620000030131162
    emit_word(W_0595, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0596 @ 061124 ---
    // N_GEN 1719 gens1.lst:1751  КОМАНДА 00 000 0000  ЗП    Р3
    //  N_GEN 1720 gens1.lst:1752 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫЗОВ
    // ФИЗИЧЕСКОГО ОБМЕНА
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // AUTOCODE COMMENT gens1.be:1623: сохранить в Р3 (КУС для обмена)
    // COMMENT SOURCE gens1.be:1623
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100147573105176
    emit_word(W_0596, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0597 @ 061125 ---
    // N_GEN 1721 gens1.lst:1753  КОМАНДА 00 010 0000  СЧ    Р3
    // N_GEN 1722 gens1.lst:1754  КОМАНДА 11 35 61130  ПИНО  АВМЛС(М11)
    // ALLOWED SYMBOL L: +ГЕНС/Р3=071475 +extra 00000
    // AUTOCODE COMMENT gens1.be:1625: загрузить Р3
    // COMMENT SOURCE gens1.be:1625
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110147547561130
    emit_word(W_0597, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0598 @ 061126 ---
    // N_GEN 1723 gens1.lst:1755  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 1724 gens1.lst:1756  КОМАНДА 00 010 0000  СЧ    КОН1+20
    // ALLOWED SYMBOL R: +ГЕНС/КОН1=070205 +literal 00024 +extra 00000
    // AUTOCODE COMMENT gens1.be:1627: иначе разрешить прерывания
    // COMMENT SOURCE gens1.be:1627
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0240000301100231
    emit_word(W_0598, f);
    // === SECTION: PROVED ===
    // --- WORD 0599 @ 061127 ---
    // N_GEN 1725 gens1.lst:1757  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 1726 gens1.lst:1758  КОМАНДА 07 30 00000  ПБ    (М7)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1629: М6 := адрес
    // COMMENT SOURCE gens1.be:1629
    // PROVENANCE PROVED lst-code  OBJECT 0040000637000000
    emit_word(W_0599, f);
    // === SECTION: TESTED ===
    // --- WORD 0600 @ 061130 ---
    // N_GEN 1731 gens1.lst:1763  КОМАНДА 06 015 1441 61441  АВМЛС  ИЛИ   Е48Е47
    // N_GEN 1733 gens1.lst:1765  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // AUTOCODE COMMENT gens1.be:1635: установить биты 48 и 47 (признак
    // COMMENT SOURCE gens1.be:1635
    // PROVENANCE TESTED lst-reloc  OBJECT 3015144167104516
    emit_word(W_0600, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0601 @ 061131 ---
    // N_GEN 1734 gens1.lst:1766  КОМАНДА 00 010 0106  СЧ    Е45
    // N_GEN 1735 gens1.lst:1767  КОМАНДА 00 000 0000  ЗП    ШКОРАБ
    // ALLOWED SYMBOL R: +МОТТ/ШКОРАБ=077017 +extra 00000
    // AUTOCODE COMMENT gens1.be:1638: установить бит 45
    // COMMENT SOURCE gens1.be:1638
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0010010601007017
    emit_word(W_0601, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0602 @ 061132 ---
    // N_GEN 1736 gens1.lst:1768  КОМАНДА 00 010 0000  СЧ    ГЕНС
    // N_GEN 1737 gens1.lst:1771  КОМАНДА 06 020 1460 61460  СБР   АВМЛСК
    // ALLOWED SYMBOL L: +ГЕНС/ГЕНС=070000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1640: загрузить базовый КУС ГЕНС
    // COMMENT SOURCE gens1.be:1640
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110000030201460
    emit_word(W_0602, f);
    // === SECTION: TESTED ===
    // --- WORD 0603 @ 061133 ---
    // N_GEN 1738 gens1.lst:1772  КОМАНДА 00 021 0000  РЗБ   НАПРМГ
    // N_GEN 1739 gens1.lst:1773  КОМАНДА 06 000 1444 61444  ЗП    Р9
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // AUTOCODE COMMENT gens1.be:1642: разобрать по направлению
    // COMMENT SOURCE gens1.be:1642
    // PROVENANCE TESTED lst-reloc  OBJECT 0021023430001444
    emit_word(W_0603, f);
    // === SECTION: TESTED ===
    // --- WORD 0604 @ 061134 ---
    // N_GEN 1740 gens1.lst:1774  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // N_GEN 1741 gens1.lst:1775  КОМАНДА 00 036 0152  СДА   64+42
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
    // AUTOCODE COMMENT gens1.be:1644: сбросить направление
    // COMMENT SOURCE gens1.be:1644
    // PROVENANCE TESTED lst-reloc  OBJECT 0020023400360152
    emit_word(W_0604, f);
    // === SECTION: PROVED ===
    // --- WORD 0605 @ 061135 ---
    // N_GEN 1742 gens1.lst:1776  КОМАНДА 00 040 0010  УИ    М10
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1646: М10 := номер МД
    // COMMENT SOURCE gens1.be:1646
    // PROVENANCE PROVED lst-code  OBJECT 0040001002200000
    emit_word(W_0605, f);
    // === SECTION: TESTED ===
    // --- WORD 0606 @ 061136 ---
    // N_GEN 1747 gens1.lst:1782  КОМАНДА 10 010 0000  ОЖ     СЧ    ТЗНМД(М10)
    // N_GEN 1748 gens1.lst:1783  КОМАНДА 06 27 01142 61142  ПЕ    НОМЕСТ
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +extra 00000
    // AUTOCODE COMMENT gens1.be:1651: загрузить слово занятости МД
    // COMMENT SOURCE gens1.be:1651
    // PROVENANCE TESTED lst-reloc  OBJECT 4010066332701142
    emit_word(W_0606, f);
    // === SECTION: TESTED ===
    // --- WORD 0607 @ 061137 ---
    // N_GEN 1751 gens1.lst:1786  КОМАНДА 00 010 0155  СЧ    Е6
    //  N_GEN 1752 gens1.lst:1787 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15) , ВЫЗОВ
    // ТАЙМЕРА
    // ALLOWED SYMBOL R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
    // AUTOCODE COMMENT gens1.be:1655: иначе установить таймер ожидания
    // COMMENT SOURCE gens1.be:1655
    // PROVENANCE TESTED lst-reloc  OBJECT 0010015567104107
    emit_word(W_0607, f);
    // === SECTION: PROVED ===
    // --- WORD 0608 @ 061140 ---
    // N_GEN 1753 gens1.lst:1788  КОМАНДА 06 22 01136 61136  МОДА  ОЖ
    // N_GEN 1754 gens1.lst:1789  КОМАНДА 16 24 00000  УИА   (М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1657: адрес возврата на ОЖ
    // COMMENT SOURCE gens1.be:1657
    // PROVENANCE PROVED lst-code  OBJECT 3220113672400000
    emit_word(W_0608, f);
    // === SECTION: TESTED ===
    // --- WORD 0609 @ 061141 ---
    // N_GEN 1755 gens1.lst:1790  КОМАНДА 00 30  0000  ПБ    ТБУФ13
    // ALLOWED SYMBOL L: +ДИСП70/ТБУФ13=004540 +extra 00000
    // AUTOCODE COMMENT gens1.be:1659: перейти к ожиданию (упрятывание)
    // COMMENT SOURCE gens1.be:1659
    // PROVENANCE TESTED lst-reloc  OBJECT 0300454002200000
    emit_word(W_0609, f);
    // === SECTION: TESTED ===
    // --- WORD 0610 @ 061142 ---
    // N_GEN 1760 gens1.lst:1796  КОМАНДА 06 010 1461 61461  НОМЕСТ СЧ    НОМЕСК
    // N_GEN 1761 gens1.lst:1797  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // AUTOCODE COMMENT gens1.be:1664: загрузить константу номеск (=В'6054')
    // COMMENT SOURCE gens1.be:1664
    // PROVENANCE TESTED lst-reloc  OBJECT 3010146167104516
    emit_word(W_0610, f);
    // === SECTION: PROVED ===
    // --- WORD 0611 @ 061143 ---
    // N_GEN 1762 gens1.lst:1798  КОМАНДА 00 036 0070  СДА   64-8
    // N_GEN 1763 gens1.lst:1799  КОМАНДА 00 040 0010  УИ    М10
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1666: сдвинуть влево на 8
    // COMMENT SOURCE gens1.be:1666
    // PROVENANCE PROVED lst-code  OBJECT 0036007000400010
    emit_word(W_0611, f);
    // === SECTION: PROVED ===
    // --- WORD 0612 @ 061144 ---
    // N_GEN 1764 gens1.lst:1800  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 1765 gens1.lst:1801  КОМАНДА 06 015 1462 61462  ИЛИ   НОМЕК1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1668: сдвиг на 2
    // COMMENT SOURCE gens1.be:1668
    // PROVENANCE PROVED lst-code  OBJECT 0036007630151462
    emit_word(W_0612, f);
    // === SECTION: PROVED ===
    // --- WORD 0613 @ 061145 ---
    // N_GEN 1766 gens1.lst:1802  КОМАНДА 06 015 1444 61444  ИЛИ   Р9
    // N_GEN 1767 gens1.lst:1803  КОМАНДА 06 000 1443 61443  ЗП    Р8
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1670: добавить Р9 (КУС обмена)
    // COMMENT SOURCE gens1.be:1670
    // PROVENANCE PROVED lst-code  OBJECT 3015144430001443
    emit_word(W_0613, f);
    // === SECTION: TESTED ===
    // --- WORD 0614 @ 061146 ---
    //  N_GEN 1768 gens1.lst:1805 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ФИЗИЧЕСКИЙ
    // ОБМЕН (ЧТЕНИЕ НОМЕРА М Д
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0614, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0615 @ 061147 ---
    // N_GEN 1769 gens1.lst:1806  КОМАНДА 00 010 0000  СЧ    ПРОГОН
    // N_GEN 1770 gens1.lst:1807  КОМАНДА 00 036 0030  СДА   64-40
    // ALLOWED SYMBOL L: +ГЕНС/ПРОГОН=071744 +extra 00000
    // AUTOCODE COMMENT gens1.be:1673: загрузить режим прогона
    // COMMENT SOURCE gens1.be:1673
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0110174400360030
    emit_word(W_0615, f);
    // === SECTION: TESTED ===
    // --- WORD 0616 @ 061150 ---
    // N_GEN 1771 gens1.lst:1808  КОМАНДА 06 013 1463 61463  СЛЦ   М42В56
    //  N_GEN 1772 gens1.lst:1809 КОМАНДА 10 000 0000 ЗП ДЛИНА-Э64(М10),
    // СОХРАНИТЬ В ДЛИНА-Э64
    // ALLOWED SYMBOL R: +Э64/ДЛИНА=010522 -Э64/Э64=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1675: добавить константу (56₈?)
    // COMMENT SOURCE gens1.be:1675
    // PROVENANCE TESTED lst-reloc  OBJECT 3013146340000522
    emit_word(W_0616, f);
    // === SECTION: TESTED ===
    // --- WORD 0617 @ 061151 ---
    // N_GEN 1773 gens1.lst:1810  КОМАНДА 00 010 0000  СЧ    ШКЧТЕН
    // N_GEN 1774 gens1.lst:1811  КОМАНДА 00 012 0112  НТЖ   Е41
    // ALLOWED SYMBOL L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
    // AUTOCODE COMMENT gens1.be:1677: загрузить шкалу чтения
    // COMMENT SOURCE gens1.be:1677
    // PROVENANCE TESTED lst-reloc  OBJECT 0010345100120112
    emit_word(W_0617, f);
    // === SECTION: TESTED ===
    // --- WORD 0618 @ 061152 ---
    // N_GEN 1775 gens1.lst:1812  КОМАНДА 00 000 0000  ЗП    ШКЧТЕН
    // N_GEN 1776 gens1.lst:1813  КОМАНДА 06 010 1443 61443  СЧ    Р8
    // ALLOWED SYMBOL L: +ДИСП70/ШКЧТЕН=003451 +extra 00000
    // AUTOCODE COMMENT gens1.be:1679: сохранить
    // COMMENT SOURCE gens1.be:1679
    // PROVENANCE TESTED lst-reloc  OBJECT 0000345130101443
    emit_word(W_0618, f);
    // === SECTION: PROVED ===
    // --- WORD 0619 @ 061153 ---
    // N_GEN 1777 gens1.lst:1814  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1778 gens1.lst:1815  КОМАНДА 06 015 1464 61464  ИЛИ   I48Е47
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1681: разрешить прерывания
    // COMMENT SOURCE gens1.be:1681
    // PROVENANCE PROVED lst-code  OBJECT 0240000330151464
    emit_word(W_0619, f);
    // === SECTION: TESTED ===
    // --- WORD 0620 @ 061154 ---
    // N_GEN 1779 gens1.lst:1817  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000067104516
    emit_word(W_0620, f);
    // === SECTION: TESTED ===
    // --- WORD 0621 @ 061155 ---
    // N_GEN 1780 gens1.lst:1818  КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
    // N_GEN 1781 gens1.lst:1819  КОМАНДА 00 015 0143  ИЛИ   Е16
    // ALLOWED SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
    // AUTOCODE COMMENT gens1.be:1684: загрузить шкалу занятости
    // COMMENT SOURCE gens1.be:1684
    // PROVENANCE TESTED lst-reloc  OBJECT 0010044200150143
    emit_word(W_0621, f);
    // === SECTION: TESTED ===
    // --- WORD 0622 @ 061156 ---
    // N_GEN 1782 gens1.lst:1820  КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
    // N_GEN 1783 gens1.lst:1821  КОМАНДА 07 30  0000  ПБ    ББ1-У1(М7)
    // ALLOWED SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
    // ALLOWED SYMBOL R: +СМЕНА1/ББ1=011400 -СМЕНА1/У1=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1686: сохранить
    // COMMENT SOURCE gens1.be:1686
    // PROVENANCE TESTED lst-reloc  OBJECT 0000044237001400
    emit_word(W_0622, f);
    // === SECTION: PROVED ===
    // --- WORD 0623 @ 061157 ---
    // N_GEN 1788 gens1.lst:1826  КОМАНДА 11 24 00000  ВАВ1   УИА   0(М11)
    // N_GEN 1789 gens1.lst:1827  КОМАНДА 00 010 0162  СЧ    Е1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1692: М11 := 0
    // COMMENT SOURCE gens1.be:1692
    // PROVENANCE PROVED lst-code  OBJECT 4640000000100162
    emit_word(W_0623, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0624 @ 061160 ---
    // N_GEN 1790 gens1.lst:1828  КОМАНДА 00 000 0000  ЗП    ПАВ
    // N_GEN 1791 gens1.lst:1829  КОМАНДА 07 24  0000  УИА   АВМД(М7)
    // ALLOWED SYMBOL L: +ДИСКИ/ПАВ=073525 +extra 00000
    // ALLOWED SYMBOL R: +АВМД/АВМД=020000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1694: установить признак пав
    // COMMENT SOURCE gens1.be:1694
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0100352536420000
    emit_word(W_0624, f);
    // === SECTION: PROVED ===
    // --- WORD 0625 @ 061161 ---
    // N_GEN 1792 gens1.lst:1830  КОМАНДА 00 010 0155  СЧ    Е6
    // N_GEN 1793 gens1.lst:1831  КОМАНДА 06 30 01122 61122  ПБ    АВМДС
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1696: загрузить E6
    // COMMENT SOURCE gens1.be:1696
    // PROVENANCE PROVED lst-code  OBJECT 0010015533001122
    emit_word(W_0625, f);
    // === SECTION: PROVED ===
    // --- WORD 0626 @ 061162 ---
    //  N_GEN 1798 gens1.lst:1838 КОМАНДА 0000000001 400120 ТРАВ КОНД
    // М17В’3’М2В’24’ , КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ КУС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000001400120
    emit_word(W_0626, f);
    // === SECTION: PROVED ===
    // --- WORD 0627 @ 061163 ---
    // N_GEN 1799 gens1.lst:1839  КОМАНДА 0000000001 400144  КОНД  М17В’3’В’144’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1703: вторая константа
    // COMMENT SOURCE gens1.be:1703
    // PROVENANCE PROVED lst-data  OBJECT 0000000001400144
    emit_word(W_0627, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0628 @ 061164 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1704: признак первого вызова АЛИСТЫ
    // COMMENT SOURCE gens1.be:1704
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // === SECTION: TESTED ===
    // --- WORD 0629 @ 061165 ---
    // N_GEN 1817 gens1.lst:1857  КОМАНДА 07 010 0000  АОБЩ1  СЧ    ЯКУС(М7)
    // N_GEN 1819 gens1.lst:1859  КОМАНДА 11 044 0004  УИИ   М4(М11)
    // ALLOWED SYMBOL L: +ДИСП70/ЯКУС=001340 +extra 00000
    // AUTOCODE COMMENT gens1.be:1721: загрузить ЯКУС (ячейка управления
    // COMMENT SOURCE gens1.be:1721
    // PROVENANCE TESTED lst-reloc  OBJECT 3410134044440004
    emit_word(W_0629, f);
    // === SECTION: PROVED ===
    // --- WORD 0630 @ 061166 ---
    // N_GEN 1820 gens1.lst:1860  КОМАНДА 00 040 0010  УИ    М10
    // N_GEN 1821 gens1.lst:1861  КОМАНДА 11 24 77741  УИА   -31(М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1724: М10 := номер БЭСМ (из ЯКУС)
    // COMMENT SOURCE gens1.be:1724
    // PROVENANCE PROVED lst-code  OBJECT 0040001046477741
    emit_word(W_0630, f);
    // === SECTION: PROVED ===
    // --- WORD 0631 @ 061167 ---
    // N_GEN 1823 gens1.lst:1863  КОМАНДА 00 010 0003  СЧ    3
    // N_GEN 1824 gens1.lst:1864  КОМАНДА 00 011 0155  И     Е6
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1727: загрузить тумблерный регистр 3
    // COMMENT SOURCE gens1.be:1727
    // PROVENANCE PROVED lst-code  OBJECT 0010000300110155
    emit_word(W_0631, f);
    // === SECTION: PROVED ===
    // --- WORD 0632 @ 061170 ---
    // N_GEN 1825 gens1.lst:1865  КОМАНДА 06 27 01234 61234  ПЕ    ОЧИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1729: если установлен – перейти к очистке
    // COMMENT SOURCE gens1.be:1729
    // PROVENANCE PROVED lst-code  OBJECT 3270123402200000
    emit_word(W_0632, f);
    // === SECTION: TESTED ===
    // --- WORD 0633 @ 061171 ---
    //  N_GEN 1827 gens1.lst:1868 КОМАНДА 07 010 0000 ОБ СЧ ШСЗПСЧ(М7) ,
    // ЗАГРУЗИТЬ ШКАЛУ СЧ ТЧИКОВ ЗАДАЧ
    // N_GEN 1828 gens1.lst:1869  КОМАНДА 06 27 01177 61177  ПЕ    ОБИ
    // ALLOWED SYMBOL L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410134432701177
    emit_word(W_0633, f);
    // === SECTION: TESTED ===
    // --- WORD 0634 @ 061172 ---
    //  N_GEN 1829 gens1.lst:1870 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , АДРЕС
    // ДТ-НОМБОБ (СМЕЩЕНИЕ К ТЗН М
    // N_GEN 1830 gens1.lst:1871  КОМАНДА 11 110 7777  СЧ    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645107777
    emit_word(W_0634, f);
    // === SECTION: PROVED ===
    // --- WORD 0635 @ 061173 ---
    // N_GEN 1831 gens1.lst:1872  КОМАНДА 06 011 1441 61441  И     Е48Е47
    // N_GEN 1832 gens1.lst:1873  КОМАНДА 06 26 01205 61205  ПО    ЗАНУ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1735: проверить биты 48-47 (признаки занятости)
    // COMMENT SOURCE gens1.be:1735
    // PROVENANCE PROVED lst-code  OBJECT 3011144132601205
    emit_word(W_0635, f);
    // === SECTION: TESTED ===
    // --- WORD 0636 @ 061174 ---
    //  N_GEN 1833 gens1.lst:1874 КОМАНДА 07 23 0000 МОД ДТ-НОМБОБ(М7) , СНОВА
    // АДРЕС
    // N_GEN 1834 gens1.lst:1875  КОМАНДА 11 110 7777  СЧ    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645107777
    emit_word(W_0636, f);
    // === SECTION: TESTED ===
    // --- WORD 0637 @ 061175 ---
    //  N_GEN 1835 gens1.lst:1876 КОМАНДА 07 012 0000 НТЖ ШЗЗПСЧ(М7) , СРАВНИТЬ
    // СО ШКАЛОЙ ЗАДАЧ
    // N_GEN 1836 gens1.lst:1877  КОМАНДА 06 011 1426 61426  И     Е30П28
    // ALLOWED SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3412134330111426
    emit_word(W_0637, f);
    // === SECTION: PROVED ===
    // --- WORD 0638 @ 061176 ---
    // N_GEN 1837 gens1.lst:1878  КОМАНДА 06 27 01217 61217  ПЕ    ОБ1
    // N_GEN 1838 gens1.lst:1879  КОМАНДА 06 30 01205 61205  ПБ    ЗАНУ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1741: если не совпадает – к об1
    // COMMENT SOURCE gens1.be:1741
    // PROVENANCE PROVED lst-code  OBJECT 3270121733001205
    emit_word(W_0638, f);
    // === SECTION: TESTED ===
    // --- WORD 0639 @ 061177 ---
    //  N_GEN 1840 gens1.lst:1881 КОМАНДА 07 23 0000 ОБИ МОД ДТ-НОМБОБ(М7) ,
    // АДРЕС
    // N_GEN 1841 gens1.lst:1882  КОМАНДА 11 110 7777  СЧ    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645107777
    emit_word(W_0639, f);
    // === SECTION: PROVED ===
    // --- WORD 0640 @ 061200 ---
    // N_GEN 1842 gens1.lst:1883  КОМАНДА 06 011 1441 61441  И     Е48Е47
    // N_GEN 1843 gens1.lst:1884  КОМАНДА 06 26 01217 61217  ПО    ОБ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1746: проверить биты 48-47
    // COMMENT SOURCE gens1.be:1746
    // PROVENANCE PROVED lst-code  OBJECT 3011144132601217
    emit_word(W_0640, f);
    // === SECTION: TESTED ===
    // --- WORD 0641 @ 061201 ---
    // N_GEN 1844 gens1.lst:1885  КОМАНДА 07 23  0000  МОД   ДТ-НОМБОБ(М7) ,
    // N_GEN 1845 gens1.lst:1886  КОМАНДА 11 110 7777  СЧ    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645107777
    emit_word(W_0641, f);
    // === SECTION: TESTED ===
    // --- WORD 0642 @ 061202 ---
    // N_GEN 1846 gens1.lst:1887  КОМАНДА 07 012 0000  НТЖ   ШЗЗПСЧ(М7) ,
    // N_GEN 1847 gens1.lst:1888  КОМАНДА 06 011 1426 61426  И     Е30П28
    // ALLOWED SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3412134330111426
    emit_word(W_0642, f);
    // === SECTION: TESTED ===
    // --- WORD 0643 @ 061203 ---
    // N_GEN 1848 gens1.lst:1889  КОМАНДА 06 27 01211 61211  ПЕ    ОБСЕ
    //  N_GEN 1849 gens1.lst:1890 КОМАНДА 11 010 0000 СЧ ТЗНМЛ+31(М11) ,
    // ЗАГРУЗИТЬ ТАБЛИЦУ ЗАНЯТОСТИ
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens1.be:1752: если не совпадает – к обсе
    // COMMENT SOURCE gens1.be:1752
    // PROVENANCE TESTED lst-reloc  OBJECT 3270121144100662
    emit_word(W_0643, f);
    // === SECTION: PROVED ===
    // --- WORD 0644 @ 061204 ---
    // N_GEN 1850 gens1.lst:1891  КОМАНДА 00 015 0144  ИЛИ   Е15
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1754: установить бит 15
    // COMMENT SOURCE gens1.be:1754
    // PROVENANCE PROVED lst-code  OBJECT 0015014402200000
    emit_word(W_0644, f);
    // === SECTION: TESTED ===
    // --- WORD 0645 @ 061205 ---
    //  N_GEN 1851 gens1.lst:1893 КОМАНДА 07 23 0000 ЗАНУ МОД ДТ-НОМБОБ(М7) ,
    // ОБНОВИТЬ СЛОВО
    // N_GEN 1852 gens1.lst:1894  КОМАНДА 11 100 7777  ЗП    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645007777
    emit_word(W_0645, f);
    // === SECTION: PROVED ===
    // --- WORD 0646 @ 061206 ---
    // N_GEN 1853 gens1.lst:1895  КОМАНДА 06 30 01217 61217  ПБ    ОБ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1757: переход к следующему
    // COMMENT SOURCE gens1.be:1757
    // PROVENANCE PROVED lst-code  OBJECT 3300121702200000
    emit_word(W_0646, f);
    // === SECTION: TESTED ===
    // --- WORD 0647 @ 061207 ---
    //  N_GEN 1855 gens1.lst:1898 КОМАНДА 07 010 0000 ОБХИ СЧ КВТ-НОМБОБ(М7) ,
    // ЗАГРУЗИТЬ КОНСТАНТУ КВТ ИЗ НОМ Б
    // N_GEN 1856 gens1.lst:1901  КОМАНДА 06 015 1426 61426  ИЛИ   Е30П28
    // ALLOWED SYMBOL L: +НОМБОБ/КВТ=011321 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410132130151426
    emit_word(W_0647, f);
    // === SECTION: PROVED ===
    // --- WORD 0648 @ 061210 ---
    // N_GEN 1857 gens1.lst:1902  КОМАНДА 06 30 01214 61214  ПБ    ОБЩИХ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1761: переход к общих
    // COMMENT SOURCE gens1.be:1761
    // PROVENANCE PROVED lst-code  OBJECT 3300121402200000
    emit_word(W_0648, f);
    // === SECTION: TESTED ===
    // --- WORD 0649 @ 061211 ---
    // N_GEN 1859 gens1.lst:1905  КОМАНДА 06 010 1426 61426  ОБСЕ   СЧ    Е30П28
    // N_GEN 1860 gens1.lst:1906  КОМАНДА 07 23  0000  МОД   ДТ-НОМБОБ(М7) ,
    // ALLOWED SYMBOL R: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1763: загрузить маску даты
    // COMMENT SOURCE gens1.be:1763
    // PROVENANCE TESTED lst-reloc  OBJECT 3010142636301316
    emit_word(W_0649, f);
    // === SECTION: PROVED ===
    // --- WORD 0650 @ 061212 ---
    // N_GEN 1861 gens1.lst:1907  КОМАНДА 11 111 7777  И     -1(М11)
    // N_GEN 1862 gens1.lst:1908  КОМАНДА 06 27 01207 61207  ПЕ    ОБХИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1765: выделить дату из слова
    // COMMENT SOURCE gens1.be:1765
    // PROVENANCE PROVED lst-code  OBJECT 4511777732701207
    emit_word(W_0650, f);
    // === SECTION: PROVED ===
    // --- WORD 0651 @ 061213 ---
    // N_GEN 1863 gens1.lst:1909  КОМАНДА 06 010 1233 61233  СЧ    СОХ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1767: загрузить маску сохранения
    // COMMENT SOURCE gens1.be:1767
    // PROVENANCE PROVED lst-code  OBJECT 3010123302200000
    emit_word(W_0651, f);
    // === SECTION: TESTED ===
    // --- WORD 0652 @ 061214 ---
    //  N_GEN 1864 gens1.lst:1911 КОМАНДА 07 23 0000 ОБЩИХ МОД ДТ-НОМБОБ(М7) ,
    // ПРИМЕНИТЬ МАСКУ
    // N_GEN 1865 gens1.lst:1912  КОМАНДА 11 111 7777  И     -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645117777
    emit_word(W_0652, f);
    // === SECTION: TESTED ===
    // --- WORD 0653 @ 061215 ---
    // N_GEN 1866 gens1.lst:1913  КОМАНДА 07 23  0000  МОД   ДТ-НОМБОБ(М7) ,
    // N_GEN 1867 gens1.lst:1914  КОМАНДА 11 100 7777  ЗП    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645007777
    emit_word(W_0653, f);
    // === SECTION: TESTED ===
    // --- WORD 0654 @ 061216 ---
    // N_GEN 1868 gens1.lst:1915  КОМАНДА 00 015 0113  ИЛИ   Е40
    //  N_GEN 1869 gens1.lst:1916 КОМАНДА 11 000 0000 ЗП ТЗНМЛ+31(М11) ,
    // ЗАПИСАТЬ В ТЗНМЛ
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМЛ=000623 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens1.be:1772: добавить признак
    // COMMENT SOURCE gens1.be:1772
    // PROVENANCE TESTED lst-reloc  OBJECT 0015011344000662
    emit_word(W_0654, f);
    // === SECTION: PROVED ===
    // --- WORD 0655 @ 061217 ---
    // N_GEN 1870 gens1.lst:1917  КОМАНДА 06 22 01171 61171  ОБ1    МОДА  ОБ
    // N_GEN 1871 gens1.lst:1918  КОМАНДА 11 37 00000  ЦИКЛ  (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1774: подготовка к циклу
    // COMMENT SOURCE gens1.be:1774
    // PROVENANCE PROVED lst-code  OBJECT 3220117147700000
    emit_word(W_0655, f);
    // === SECTION: PROVED ===
    // --- WORD 0656 @ 061220 ---
    //  N_GEN 1873 gens1.lst:1920 КОМАНДА 16 24 00340 УИА ’340’(М16) , М16 :=
    // 340 (ОБЩЕЕ ЧИСЛО ЗАПИСЕЙ 3
    // N_GEN 1874 gens1.lst:1921  КОМАНДА 03 044 0014  УИИ   М14(М3)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 7240034014440014
    emit_word(W_0656, f);
    // === SECTION: PROVED ===
    // --- WORD 0657 @ 061221 ---
    // N_GEN 1875 gens1.lst:1922  КОМАНДА 11 24 77741  ОЧ1    УИА   -31(М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1779: сбросить счётчик устройств
    // COMMENT SOURCE gens1.be:1779
    // PROVENANCE PROVED lst-code  OBJECT 4647774102200000
    emit_word(W_0657, f);
    // === SECTION: PROVED ===
    // --- WORD 0658 @ 061222 ---
    // N_GEN 1876 gens1.lst:1924  КОМАНДА 14 22 00000  ОЧ     МОДА  (М14)
    // N_GEN 1877 gens1.lst:1925  КОМАНДА 11 010 0037  СЧ    31(М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1780: модификация адреса
    // COMMENT SOURCE gens1.be:1780
    // PROVENANCE PROVED lst-code  OBJECT 6220000044100037
    emit_word(W_0658, f);
    // === SECTION: TESTED ===
    // --- WORD 0659 @ 061223 ---
    //  N_GEN 1878 gens1.lst:1926 КОМАНДА 07 012 0000 НТЖ ШЗЗПСЧ(М7) , СРАВНИТЬ
    // СО ШКАЛОЙ
    // N_GEN 1879 gens1.lst:1927  КОМАНДА 06 011 1426 61426  И     Е30П28
    // ALLOWED SYMBOL L: +ДИСП70/ШЗЗПСЧ=001343 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3412134330111426
    emit_word(W_0659, f);
    // === SECTION: PROVED ===
    // --- WORD 0660 @ 061224 ---
    // N_GEN 1880 gens1.lst:1928  КОМАНДА 06 27 01230 61230  ПЕ    ОБ2
    // N_GEN 1881 gens1.lst:1929  КОМАНДА 14 22 00000  МОДА  (М14)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1784: если не совпадает – к об2
    // COMMENT SOURCE gens1.be:1784
    // PROVENANCE PROVED lst-code  OBJECT 3270123062200000
    emit_word(W_0660, f);
    // === SECTION: PROVED ===
    // --- WORD 0661 @ 061225 ---
    // N_GEN 1882 gens1.lst:1930  КОМАНДА 11 010 0037  СЧ    31(М11)
    // N_GEN 1883 gens1.lst:1931  КОМАНДА 06 011 1233 61233  И     СОХ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 4410003730111233
    emit_word(W_0661, f);
    // === SECTION: PROVED ===
    // --- WORD 0662 @ 061226 ---
    // N_GEN 1884 gens1.lst:1932  КОМАНДА 00 015 0104  ИЛИ   Е47
    // N_GEN 1885 gens1.lst:1933  КОМАНДА 00 015 0105  ИЛИ   Е46
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1788: добавить бит 47
    // COMMENT SOURCE gens1.be:1788
    // PROVENANCE PROVED lst-code  OBJECT 0015010400150105
    emit_word(W_0662, f);
    // === SECTION: PROVED ===
    // --- WORD 0663 @ 061227 ---
    // N_GEN 1886 gens1.lst:1934  КОМАНДА 14 22 00000  МОДА  (М14)
    // N_GEN 1887 gens1.lst:1935  КОМАНДА 11 000 0037  ЗП    31(М11)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6220000044000037
    emit_word(W_0663, f);
    // === SECTION: PROVED ===
    // --- WORD 0664 @ 061230 ---
    // N_GEN 1888 gens1.lst:1936  КОМАНДА 11 37 61222  ОБ2    ЦИКЛ  ОЧ(М11)
    // N_GEN 1889 gens1.lst:1937  КОМАНДА 16 25 77740  СЛИА  -32(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1792: цикл по устройствам
    // COMMENT SOURCE gens1.be:1792
    // PROVENANCE PROVED lst-code  OBJECT 4776122272577740
    emit_word(W_0664, f);
    // === SECTION: PROVED ===
    // --- WORD 0665 @ 061231 ---
    // N_GEN 1890 gens1.lst:1938  КОМАНДА 16 34 61237  ПИО   ОБ3(М16)
    // N_GEN 1891 gens1.lst:1939  КОМАНДА 14 25 00040  СЛИА  ’40’(М14)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1794: если 0 – переход к об3
    // COMMENT SOURCE gens1.be:1794
    // PROVENANCE PROVED lst-code  OBJECT 7346123762500040
    emit_word(W_0665, f);
    // === SECTION: PROVED ===
    // --- WORD 0666 @ 061232 ---
    // N_GEN 1892 gens1.lst:1940  КОМАНДА 06 30 01221 61221  ПБ    ОЧ1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1796: продолжить
    // COMMENT SOURCE gens1.be:1796
    // PROVENANCE PROVED lst-code  OBJECT 3300122102200000
    emit_word(W_0666, f);
    // === SECTION: PROVED ===
    // --- WORD 0667 @ 061233 ---
    //  N_GEN 1894 gens1.lst:1943 КОМАНДА 0200000001 717777 СОХ КОНД
    // В’0200000001717777’ , МАСКА СОХРАНЕНИЯ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0200000001717777
    emit_word(W_0667, f);
    // === SECTION: PROVED ===
    // --- WORD 0668 @ 061234 ---
    // N_GEN 1896 gens1.lst:1945  КОМАНДА 00 010 0000  ОЧИ    СЧ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1800: СМ := 0
    // COMMENT SOURCE gens1.be:1800
    // PROVENANCE PROVED lst-code  OBJECT 0010000002200000
    emit_word(W_0668, f);
    // === SECTION: TESTED ===
    // --- WORD 0669 @ 061235 ---
    //  N_GEN 1897 gens1.lst:1947 КОМАНДА 07 23 0000 ОЧИ1 МОД ДТ-НОМБОБ(М7) ,
    // АДРЕС
    // N_GEN 1898 gens1.lst:1948  КОМАНДА 11 100 7777  ЗП    -1(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/ДТ=011316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3630131645007777
    emit_word(W_0669, f);
    // === SECTION: PROVED ===
    // --- WORD 0670 @ 061236 ---
    // N_GEN 1899 gens1.lst:1949  КОМАНДА 06 22 01235 61235  МОДА  ОЧИ1
    // N_GEN 1900 gens1.lst:1950  КОМАНДА 11 37 00000  ЦИКЛ  (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1803: модификация
    // COMMENT SOURCE gens1.be:1803
    // PROVENANCE PROVED lst-code  OBJECT 3220123547700000
    emit_word(W_0670, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0671 @ 061237 ---
    //  N_GEN 1902 gens1.lst:1952 КОМАНДА 10 010 0102 ОБ3 СЧ Е48-1(М10) ,
    // ЗАГРУЗИТЬ БИТ ЗАДАЧИ
    // N_GEN 1903 gens1.lst:1953  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // ALLOWED SYMBOL R: +ГЕНС/ВСЕЕД=071640 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 4010010201121640
    emit_word(W_0671, f);
    // === SECTION: TESTED ===
    // --- WORD 0672 @ 061240 ---
    // N_GEN 1904 gens1.lst:1954  КОМАНДА 03 011 0000  И     ЗАМЕ(М3)
    // N_GEN 1905 gens1.lst:1955  КОМАНДА 03 000 0000  ЗП    ЗАМЕ(М3)
    // ALLOWED SYMBOL L: +НОМБОБ/ЗАМЕ=000573 +extra 10000
    // ALLOWED SYMBOL R: +НОМБОБ/ЗАМЕ=000573 +extra 00000
    // AUTOCODE COMMENT gens1.be:1808: применить к заме
    // COMMENT SOURCE gens1.be:1808
    // PROVENANCE TESTED lst-reloc  OBJECT 1411057314000573
    emit_word(W_0672, f);
    // === SECTION: PROVED ===
    // --- WORD 0673 @ 061241 ---
    // N_GEN 1906 gens1.lst:1956  КОМАНДА 10 044 0016  УИИ   М16(М10)
    // N_GEN 1907 gens1.lst:1957  КОМАНДА 03 045 0016  СЛИ   М16(М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1810: М16 := номер БЭСМ
    // COMMENT SOURCE gens1.be:1810
    // PROVENANCE PROVED lst-code  OBJECT 4044001614450016
    emit_word(W_0673, f);
    // === SECTION: TESTED ===
    // --- WORD 0674 @ 061242 ---
    // N_GEN 1908 gens1.lst:1958  КОМАНДА 00 010 0000  СЧ
    //  N_GEN 1909 gens1.lst:1959 КОМАНДА 16 000 0000 ЗП ВЫЗА-1(М16) , ОЧИСТИТЬ
    // ВЫЗА
    // ALLOWED SYMBOL R: +НОМБОБ/ВЫЗА=000544 -literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1812: СМ := 0
    // COMMENT SOURCE gens1.be:1812
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000070000543
    emit_word(W_0674, f);
    // === SECTION: TESTED ===
    // --- WORD 0675 @ 061243 ---
    //  N_GEN 1910 gens1.lst:1960 КОМАНДА 16 000 0000 ЗП ШКМГОС(М16) , ОЧИСТИТЬ
    // ШКМГОС
    //  N_GEN 1911 gens1.lst:1961 КОМАНДА 16 010 0000 СЧ ОТКУДА-1(М16) ,
    // ЗАГРУЗИТЬ ОТКУДА
    // ALLOWED SYMBOL L: +ДИСП70/ШКМГОС=000534 +extra 00000
    // ALLOWED SYMBOL R: +НОМБОБ/ОТКУДА=000526 -literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7000053470100525
    emit_word(W_0675, f);
    // === SECTION: TESTED ===
    // --- WORD 0676 @ 061244 ---
    //  N_GEN 1913 gens1.lst:1963 КОМАНДА 07 000 0000 ПРМО ЗП Р4-НОМБОБ(М7) ,
    // СОХРАНИТЬ В Р4
    // N_GEN 1914 gens1.lst:1966  КОМАНДА 06 26 01261 61261  ПО    ОБ5
    // ALLOWED SYMBOL L: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3400136332601261
    emit_word(W_0676, f);
    // === SECTION: TESTED ===
    // --- WORD 0677 @ 061245 ---
    // N_GEN 1915 gens1.lst:1967  КОМАНДА 00 023 0000  НЕД   ПР7Д
    // N_GEN 1916 gens1.lst:1968  КОМАНДА 00 040 0011  УИ    М11
    // ALLOWED SYMBOL L: +ДИСП70/П77777=000166 +extra 30000
    // AUTOCODE COMMENT gens1.be:1819: найти старший бит
    // COMMENT SOURCE gens1.be:1819
    // PROVENANCE TESTED lst-reloc  OBJECT 0023016600400011
    emit_word(W_0677, f);
    // === SECTION: PROVED ===
    // --- WORD 0678 @ 061246 ---
    // N_GEN 1917 gens1.lst:1969  КОМАНДА 17 24 77772  УИА   -6(М17)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1821: цикл по 7 записям
    // COMMENT SOURCE gens1.be:1821
    // PROVENANCE PROVED lst-code  OBJECT 7647777202200000
    emit_word(W_0678, f);
    // === SECTION: TESTED ===
    // --- WORD 0679 @ 061247 ---
    // N_GEN 1918 gens1.lst:1971  КОМАНДА 03 22 00000  ПВЗ    МОДА  (М3)
    //  N_GEN 1919 gens1.lst:1972 КОМАНДА 17 010 0000 СЧ ОТКУДА-1(М17) ,
    // ЗАГРУЗИТЬ ОТКУДА
    // ALLOWED SYMBOL R: +НОМБОБ/ОТКУДА=000526 -literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1822: модификация
    // COMMENT SOURCE gens1.be:1822
    // PROVENANCE TESTED lst-reloc  OBJECT 1620000074100525
    emit_word(W_0679, f);
    // === SECTION: PROVED ===
    // --- WORD 0680 @ 061250 ---
    // N_GEN 1920 gens1.lst:1973  КОМАНДА 11 011 0103  И     Е48(М11)
    // N_GEN 1921 gens1.lst:1974  КОМАНДА 06 27 01252 61252  ПЕ    ПВИ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1824: проверить бит
    // COMMENT SOURCE gens1.be:1824
    // PROVENANCE PROVED lst-code  OBJECT 4411010332701252
    emit_word(W_0680, f);
    // === SECTION: PROVED ===
    // --- WORD 0681 @ 061251 ---
    // N_GEN 1922 gens1.lst:1975  КОМАНДА 17 37 61247  ЦИКЛ  ПВЗ(М17)
    // N_GEN 1923 gens1.lst:1976  КОМАНДА 06 30 01257 61257  ПБ    ПВЦ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1826: цикл
    // COMMENT SOURCE gens1.be:1826
    // PROVENANCE PROVED lst-code  OBJECT 7776124733001257
    emit_word(W_0681, f);
    // === SECTION: TESTED ===
    // --- WORD 0682 @ 061252 ---
    // N_GEN 1924 gens1.lst:1977  КОМАНДА 03 22 00000  ПВИ    МОДА  (М3)
    //  N_GEN 1925 gens1.lst:1978 КОМАНДА 11 010 0000 СЧ ОЧКУС1(М11) , ЗАГРУЗИТЬ
    // ОЧКУС
    // ALLOWED SYMBOL R: +НОМБОБ/ОЧКУС1=000357 +extra 00000
    // AUTOCODE COMMENT gens1.be:1828: если нашли:
    // COMMENT SOURCE gens1.be:1828
    // PROVENANCE TESTED lst-reloc  OBJECT 1620000044100357
    emit_word(W_0682, f);
    // === SECTION: TESTED ===
    // --- WORD 0683 @ 061253 ---
    // N_GEN 1926 gens1.lst:1979  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // N_GEN 1927 gens1.lst:1980  КОМАНДА 00 036 0152  СДА   64+42
    // ALLOWED SYMBOL L: +ДИСП70/НАПРМГ=000234 +extra 00000
    // AUTOCODE COMMENT gens1.be:1830: сбросить направление
    // COMMENT SOURCE gens1.be:1830
    // PROVENANCE TESTED lst-reloc  OBJECT 0020023400360152
    emit_word(W_0683, f);
    // === SECTION: PROVED ===
    // --- WORD 0684 @ 061254 ---
    // N_GEN 1928 gens1.lst:1981  КОМАНДА 00 040 0001  УИ    М1
    // N_GEN 1929 gens1.lst:1982  КОМАНДА 03 22 00000  МОДА  (М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1832: М1 := номер задачи
    // COMMENT SOURCE gens1.be:1832
    // PROVENANCE PROVED lst-code  OBJECT 0040000116200000
    emit_word(W_0684, f);
    // === SECTION: TESTED ===
    // --- WORD 0685 @ 061255 ---
    //  N_GEN 1930 gens1.lst:1983 КОМАНДА 17 010 0000 СЧ ВЫБЗ+6(М17), ЗАГРУЗИТЬ
    // ВЫБЗ
    // N_GEN 1931 gens1.lst:1984  КОМАНДА 01 015 0053  ИЛИ   ’53’(М1)
    // ALLOWED SYMBOL L: +НОМБОБ/ВЫБЗ=000563 +literal 00006 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7410057104150053
    emit_word(W_0685, f);
    // === SECTION: TESTED ===
    // --- WORD 0686 @ 061256 ---
    // N_GEN 1932 gens1.lst:1985  КОМАНДА 03 22 00000  МОДА  (М3)
    //  N_GEN 1933 gens1.lst:1986 КОМАНДА 17 000 0000 ЗП ВЫБЗ+6(М17), СОХРАНИТЬ
    // ALLOWED SYMBOL R: +НОМБОБ/ВЫБЗ=000563 +literal 00006 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 1620000074000571
    emit_word(W_0686, f);
    // === SECTION: TESTED ===
    // --- WORD 0687 @ 061257 ---
    //  N_GEN 1934 gens1.lst:1987 КОМАНДА 07 010 0000 ПВЦ СЧ Р4-НОМБОБ(М7) ,
    // ЗАГРУЗИТЬ Р4
    // N_GEN 1935 gens1.lst:1988  КОМАНДА 11 012 0103  НТЖ   Е48(М11)
    // ALLOWED SYMBOL L: +НОМБОБ/Р4=011363 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410136344120103
    emit_word(W_0687, f);
    // === SECTION: PROVED ===
    // --- WORD 0688 @ 061260 ---
    // N_GEN 1936 gens1.lst:1989  КОМАНДА 06 30 01244 61244  ПБ    ПРМО
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1840: продолжить
    // COMMENT SOURCE gens1.be:1840
    // PROVENANCE PROVED lst-code  OBJECT 3300124402200000
    emit_word(W_0688, f);
    // === SECTION: TESTED ===
    // --- WORD 0689 @ 061261 ---
    //  N_GEN 1938 gens1.lst:1992 КОМАНДА 07 010 0000 ОБ5 СЧ ШСЗПСЧ(М7) ,
    // ЗАГРУЗИТЬ ШКАЛУ
    // N_GEN 1939 gens1.lst:1993  КОМАНДА 04 26 00000  ПО    (М4)
    // ALLOWED SYMBOL L: +ДИСП70/ШСЗПСЧ=001344 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410134422600000
    emit_word(W_0689, f);
    // === SECTION: TESTED ===
    // --- WORD 0690 @ 061262 ---
    // N_GEN 1940 gens1.lst:1994  КОМАНДА 00 010 0162  СЧ    Е1
    //  N_GEN 1941 gens1.lst:1995 КОМАНДА 07 000 0000 ЗП ПРЗП-НОМБОБ(М7) ,
    // ПРИЗНАК ПРЗП
    // ALLOWED SYMBOL R: +НОМБОБ/ПРЗП=010316 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1844: иначе установить
    // COMMENT SOURCE gens1.be:1844
    // PROVENANCE TESTED lst-reloc  OBJECT 0010016234000316
    emit_word(W_0690, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0691 @ 061263 ---
    // N_GEN 1942 gens1.lst:1996  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1943 gens1.lst:1997  КОМАНДА 00 010 0000  СЧ    РАОБЩ
    // ALLOWED SYMBOL R: +ДИСКИ/РАОБЩ=073506 +extra 00000
    // AUTOCODE COMMENT gens1.be:1846: разрешить прерывания
    // COMMENT SOURCE gens1.be:1846
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0240200301103506
    emit_word(W_0691, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0692 @ 061264 ---
    // N_GEN 1944 gens1.lst:1998  КОМАНДА 00 015 0000  ИЛИ   Е48П42
    // N_GEN 1945 gens1.lst:1999  КОМАНДА 00 000 0000  ЗП    РАОБЩ
    // ALLOWED SYMBOL L: +КИТ/Е48П42=072135 +extra 50000
    // ALLOWED SYMBOL R: +ДИСКИ/РАОБЩ=073506 +extra 00000
    // AUTOCODE COMMENT gens1.be:1848: добавить биты 48-42
    // COMMENT SOURCE gens1.be:1848
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0115213501003506
    emit_word(W_0692, f);
    // === SECTION: PROVED ===
    // --- WORD 0693 @ 061265 ---
    // N_GEN 1946 gens1.lst:2000  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1947 gens1.lst:2001  КОМАНДА 04 044 0011  УИИ   М11(М4)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1850: разрешить прерывания
    // COMMENT SOURCE gens1.be:1850
    // PROVENANCE PROVED lst-code  OBJECT 0240000320440011
    emit_word(W_0693, f);
    // === SECTION: PROVED ===
    // --- WORD 0694 @ 061266 ---
    // N_GEN 1948 gens1.lst:2002  КОМАНДА 11 30 00000  ПБ    (М11)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1852: возврат
    // COMMENT SOURCE gens1.be:1852
    // PROVENANCE PROVED lst-code  OBJECT 4700000002200000
    emit_word(W_0694, f);
    // === SECTION: TESTED ===
    // --- WORD 0695 @ 061267 ---
    //  N_GEN 1957 gens1.lst:2012 КОМАНДА 07 22 0000 МОДА СТМГ+31(М7) ,
    // МОДИФИКАЦИЯ АДРЕСА
    // N_GEN 1958 gens1.lst:2013  КОМАНДА 11 31 00000  ПВ    (М11)
    // ALLOWED SYMBOL L: +ДИСП70/СТМГ=001531 +literal 00037 +extra 00000
    // AUTOCODE COMMENT gens1.be:1860: метка
    // COMMENT SOURCE gens1.be:1860
    // PROVENANCE TESTED lst-reloc  OBJECT 3620157047100000
    emit_word(W_0695, f);
    // === SECTION: TESTED ===
    // --- WORD 0696 @ 061270 ---
    //  N_GEN 1959 gens1.lst:2014 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) ,
    // ЗАГРУЗИТЬ КУС
    // N_GEN 1960 gens1.lst:2015  КОМАНДА 00 012 0141  НТЖ   Е18
    // ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410131300120141
    emit_word(W_0696, f);
    // === SECTION: TESTED ===
    // --- WORD 0697 @ 061271 ---
    //  N_GEN 1961 gens1.lst:2017 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16) , ВЫЗОВ
    // ФИЗИЧЕСКОГО ОБМЕНА
    // ALLOWED SYMBOL R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0220000073105176
    emit_word(W_0697, f);
    // === SECTION: TESTED ===
    // --- WORD 0698 @ 061272 ---
    //  N_GEN 1962 gens1.lst:2018 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) , СНОВА
    // КУС
    // N_GEN 1963 gens1.lst:2019  КОМАНДА 15 31  0000  ПВ    DЕQ(М15)
    // ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСКИ/DЕQ=075150 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410131367175150
    emit_word(W_0698, f);
    // === SECTION: TESTED ===
    // --- WORD 0699 @ 061273 ---
    //  N_GEN 1964 gens1.lst:2020 КОМАНДА 07 010 0000 СЧ СКУС-НОМБОБ(М7) , СНОВА
    // КУС
    // N_GEN 1965 gens1.lst:2021  КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
    // ALLOWED SYMBOL L: +НОМБОБ/КУС=011313 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТБУФ=004516 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3410131367104516
    emit_word(W_0699, f);
    // === SECTION: TESTED ===
    // --- WORD 0700 @ 061274 ---
    // N_GEN 1966 gens1.lst:2022  КОМАНДА 00 010 0141  СЧ    Е18
    //  N_GEN 1967 gens1.lst:2023 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15) , СНЯТЬ
    // ЗАНЯТОСТЬ
    // ALLOWED SYMBOL R: +ДИСП70/ГАШЗАН=004607 +extra 00000
    // AUTOCODE COMMENT gens1.be:1870: загрузить бит
    // COMMENT SOURCE gens1.be:1870
    // PROVENANCE TESTED lst-reloc  OBJECT 0010014167104607
    emit_word(W_0700, f);
    // === SECTION: TESTED ===
    // --- WORD 0701 @ 061275 ---
    // N_GEN 1969 gens1.lst:2025  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 1970 gens1.lst:2026  КОМАНДА 03 24  0000  УИА   ТЗНМЛ(М3)
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМЛ=000623 +extra 00000
    // AUTOCODE COMMENT gens1.be:1872: выравнивание
    // AUTOCODE COMMENT gens1.be:1873: разрешить прерывания
    // COMMENT SOURCE gens1.be:1872
    // PROVENANCE TESTED lst-reloc  OBJECT 0240000316400623
    emit_word(W_0701, f);
    // === SECTION: TESTED ===
    // --- WORD 0702 @ 061276 ---
    //  N_GEN 1971 gens1.lst:2027 КОМАНДА 07 30 0000 ПБ НЕТОБЩ-У1(М7) , ПЕРЕХОД
    // К ОБРАБОТКЕ "НЕТ ОБЩИХ"
    // ALLOWED SYMBOL L: +СМЕНА1/НЕТОБЩ=011566 -СМЕНА1/У1=010000 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3700156602200000
    emit_word(W_0702, f);
    // === SECTION: PROVED ===
    // --- WORD 0703 @ 061277 ---
    // N_GEN 1979 gens1.lst:2038  КОМАНДА 00 24 00003  ПОИСКС УИА   3
    // N_GEN 1980 gens1.lst:2039  КОМАНДА 03 24 77775  УИА   -3(М3)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1883: разрешить прерывания
    // COMMENT SOURCE gens1.be:1883
    // PROVENANCE PROVED lst-code  OBJECT 0240000316477775
    emit_word(W_0703, f);
    // === SECTION: PROVED ===
    // --- WORD 0704 @ 061300 ---
    // N_GEN 1981 gens1.lst:2040  КОМАНДА 15 24 77777  УИА   -1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1885: М15 := -1 (цикл по устройствам)
    // COMMENT SOURCE gens1.be:1885
    // PROVENANCE PROVED lst-code  OBJECT 6647777702200000
    emit_word(W_0704, f);
    // === SECTION: TESTED ===
    // --- WORD 0705 @ 061301 ---
    //  N_GEN 1982 gens1.lst:2042 КОМАНДА 15 010 0000 ВС СЧ НОММЛ1+1(М15) ,
    // ЗАГРУЗИТЬ НОМЕР МЛ (ДИСКА)
    // N_GEN 1983 gens1.lst:2043  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // ALLOWED SYMBOL L: +ДИСП70/НОММЛ1=000606 +literal 00001 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6410060700200234
    emit_word(W_0705, f);
    // === SECTION: PROVED ===
    // --- WORD 0706 @ 061302 ---
    // N_GEN 1984 gens1.lst:2044  КОМАНДА 00 036 0152  СДА   64+42
    // N_GEN 1985 gens1.lst:2045  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1888: выделить номер устройства
    // COMMENT SOURCE gens1.be:1888
    // PROVENANCE PROVED lst-code  OBJECT 0036015200400016
    emit_word(W_0706, f);
    // === SECTION: TESTED ===
    // --- WORD 0707 @ 061303 ---
    //  N_GEN 1986 gens1.lst:2046 КОМАНДА 16 010 0000 СЧ ТЗНМД(М16) , ЗАГРУЗИТЬ
    // ЗАПИСЬ О ЗАНЯТОСТИ МД
    // N_GEN 1987 gens1.lst:2047  КОМАНДА 00 011 0000  И     П7777
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7010066300110230
    emit_word(W_0707, f);
    // === SECTION: TESTED ===
    // --- WORD 0708 @ 061304 ---
    // N_GEN 1988 gens1.lst:2048  КОМАНДА 00 015 0104  ИЛИ   Е47
    //  N_GEN 1989 gens1.lst:2049 КОМАНДА 16 000 0000 ЗП ТЗНМД(М16) , СОХРАНИТЬ
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМД=000663 +extra 00000
    // AUTOCODE COMMENT gens1.be:1892: добавить признак "занят"
    // COMMENT SOURCE gens1.be:1892
    // PROVENANCE TESTED lst-reloc  OBJECT 0015010470000663
    emit_word(W_0708, f);
    // === SECTION: PROVED ===
    // --- WORD 0709 @ 061305 ---
    // N_GEN 1990 gens1.lst:2050  КОМАНДА 15 37 61301  ЦИКЛ  ВС(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1894: цикл
    // COMMENT SOURCE gens1.be:1894
    // PROVENANCE PROVED lst-code  OBJECT 6776130102200000
    emit_word(W_0709, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0710 @ 061306 ---
    //  N_GEN 1991 gens1.lst:2052 КОМАНДА 03 010 0000 ПМДИ СЧ РАБМД+3(М3) ,
    // ЗАГРУЗИТЬ ИЗ ТАБЛИЦЫ РАБОЧИХ МД
    // N_GEN 1992 gens1.lst:2053  КОМАНДА 15 24 77701  УИА   -63(М15)
    // ALLOWED SYMBOL L: +ДИСКИ/РАБМД=073430 +literal 00003 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1510343366477701
    emit_word(W_0710, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0711 @ 061307 ---
    // N_GEN 1993 gens1.lst:2054  КОМАНДА 06 27 01310 61310  ПЕ    ПМД
    // N_GEN 1994 gens1.lst:2055  КОМАНДА 03 000 0000  ЗП    СБ+1(М3)
    // ALLOWED SYMBOL R: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1897: если не 0 – к ПМД
    // COMMENT SOURCE gens1.be:1897
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 3270131015001473
    emit_word(W_0711, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0712 @ 061310 ---
    // N_GEN 1995 gens1.lst:2056  КОМАНДА 03 010 0000  ПМД    СЧ    СБ+1(М3)
    // N_GEN 1996 gens1.lst:2057  КОМАНДА 06 26 01355 61355  ПО    ПОИСК1
    // ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1899: загрузить адрес СБ+1
    // COMMENT SOURCE gens1.be:1899
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1510147332601355
    emit_word(W_0712, f);
    // === SECTION: TESTED ===
    // --- WORD 0713 @ 061311 ---
    // N_GEN 1997 gens1.lst:2058  КОМАНДА 03 23  0000  МОД   СБ+1(М3)
    // N_GEN 1998 gens1.lst:2059  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1901: модификация адреса
    // COMMENT SOURCE gens1.be:1901
    // PROVENANCE TESTED lst-reloc  OBJECT 1637147300100000
    emit_word(W_0713, f);
    // === SECTION: TESTED ===
    // --- WORD 0714 @ 061312 ---
    //  N_GEN 1999 gens1.lst:2060 КОМАНДА 15 012 0000 НТЖ ТЗНМД+63(М15),
    // СРАВНИТЬ С ТАБЛИЦЕЙ
    // N_GEN 2000 gens1.lst:2061  КОМАНДА 00 011 0000  И     П7777
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6412076200110230
    emit_word(W_0714, f);
    // === SECTION: PROVED ===
    // --- WORD 0715 @ 061313 ---
    // N_GEN 2001 gens1.lst:2062  КОМАНДА 06 27 01343 61343  ПЕ    ПМД1
    // N_GEN 2002 gens1.lst:2063  КОМАНДА 15 34 61322  ПИО   ПР1(М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1905: если не совпадает – к ПМД1
    // COMMENT SOURCE gens1.be:1905
    // PROVENANCE PROVED lst-code  OBJECT 3270134367461322
    emit_word(W_0715, f);
    // === SECTION: PROVED ===
    // --- WORD 0716 @ 061314 ---
    // N_GEN 2003 gens1.lst:2064  КОМАНДА 15 044 0016  УИИ   М16(М15)
    // N_GEN 2004 gens1.lst:2065  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1907: иначе М16 := М15
    // COMMENT SOURCE gens1.be:1907
    // PROVENANCE PROVED lst-code  OBJECT 6444001672500001
    emit_word(W_0716, f);
    // === SECTION: TESTED ===
    // --- WORD 0717 @ 061315 ---
    //  N_GEN 2005 gens1.lst:2066 КОМАНДА 15 010 0000 ПР СЧ ТЗНМД+63(М15),
    // ЗАГРУЗИТЬ ЗАПИСЬ
    //  N_GEN 2006 gens1.lst:2067 КОМАНДА 16 012 0000 НТЖ ТЗНМД+63(М16),
    // СРАВНИТЬ С СОСЕДНЕЙ
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6410076270120762
    emit_word(W_0717, f);
    // === SECTION: TESTED ===
    // --- WORD 0718 @ 061316 ---
    // N_GEN 2007 gens1.lst:2068  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 2008 gens1.lst:2069  КОМАНДА 06 27 01321 61321  ПЕ    ПРО
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // AUTOCODE COMMENT gens1.be:1911: номер пакета
    // COMMENT SOURCE gens1.be:1911
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023032701321
    emit_word(W_0718, f);
    // === SECTION: TESTED ===
    // --- WORD 0719 @ 061317 ---
    //  N_GEN 2009 gens1.lst:2070 КОМАНДА 16 010 0000 СЧ ТЗНМД+63(М16),
    // ЗАГРУЗИТЬ СОСЕДНЮЮ
    // N_GEN 2010 gens1.lst:2071  КОМАНДА 00 011 0104  И     Е47
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7010076200110104
    emit_word(W_0719, f);
    // === SECTION: PROVED ===
    // --- WORD 0720 @ 061320 ---
    // N_GEN 2011 gens1.lst:2072  КОМАНДА 06 26 01322 61322  ПО    ПР1
    // N_GEN 2012 gens1.lst:2073  КОМАНДА 06 30 01343 61343  ПБ    ПМД1
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1915: если свободен – к ПР1
    // COMMENT SOURCE gens1.be:1915
    // PROVENANCE PROVED lst-code  OBJECT 3260132233001343
    emit_word(W_0720, f);
    // === SECTION: PROVED ===
    // --- WORD 0721 @ 061321 ---
    // N_GEN 2013 gens1.lst:2074  КОМАНДА 06 22 01315 61315  ПРО    МОДА  ПР
    // N_GEN 2014 gens1.lst:2075  КОМАНДА 16 37 00000  ЦИКЛ  (М16)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1917: цикл
    // COMMENT SOURCE gens1.be:1917
    // PROVENANCE PROVED lst-code  OBJECT 3220131573700000
    emit_word(W_0721, f);
    // === SECTION: TESTED ===
    // --- WORD 0722 @ 061322 ---
    //  N_GEN 2016 gens1.lst:2077 КОМАНДА 15 010 0000 СЧ ТЗНМД+63(М15),
    // ЗАГРУЗИТЬ ЗАПИСЬ
    // N_GEN 2017 gens1.lst:2078  КОМАНДА 00 011 0000  И     П7777
    // ALLOWED SYMBOL L: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/П7777=000230 +extra 10000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 6410076200110230
    emit_word(W_0722, f);
    // === SECTION: TESTED ===
    // --- WORD 0723 @ 061323 ---
    // N_GEN 2018 gens1.lst:2079  КОМАНДА 00 015 0104  ИЛИ   Е47
    //  N_GEN 2019 gens1.lst:2080 КОМАНДА 15 000 0000 ЗП ТЗНМД+63(М15),
    // СОХРАНИТЬ
    // ALLOWED SYMBOL R: +ДИСП70/ТЗНМД=000663 +literal 00077 +extra 00000
    // AUTOCODE COMMENT gens1.be:1922: установить признак занятости
    // COMMENT SOURCE gens1.be:1922
    // PROVENANCE TESTED lst-reloc  OBJECT 0015010464000762
    emit_word(W_0723, f);
    // === SECTION: PROVED ===
    // --- WORD 0724 @ 061324 ---
    // N_GEN 2020 gens1.lst:2081  КОМАНДА 15 25 00077  СЛИА  63(М15)
    // N_GEN 2021 gens1.lst:2082  КОМАНДА 00 042 0015  СЧИ   М15
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1924: М15 := 63? (для следующего)
    // COMMENT SOURCE gens1.be:1924
    // PROVENANCE PROVED lst-code  OBJECT 6650007700420015
    emit_word(W_0724, f);
    // === SECTION: TESTED ===
    // --- WORD 0725 @ 061325 ---
    // N_GEN 2022 gens1.lst:2083  КОМАНДА 00 036 0026  СДА   64-42
    // N_GEN 2023 gens1.lst:2084  КОМАНДА 00 021 0000  РЗБ   НАПРМГ
    // ALLOWED SYMBOL R: +ДИСП70/НАПРМГ=000234 +extra 10000
    // AUTOCODE COMMENT gens1.be:1926: сдвиг
    // COMMENT SOURCE gens1.be:1926
    // PROVENANCE TESTED lst-reloc  OBJECT 0036002600210234
    emit_word(W_0725, f);
    // === SECTION: TESTED ===
    // --- WORD 0726 @ 061326 ---
    //  N_GEN 2024 gens1.lst:2085 КОМАНДА 07 000 0000 ЗП R3-НОМБОБ(М7),
    // СОХРАНИТЬ В R3
    // N_GEN 2025 gens1.lst:2086  КОМАНДА 03 23  0000  МОД   СБ+1(М3)
    // ALLOWED SYMBOL L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // ALLOWED SYMBOL R: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3400003216371473
    emit_word(W_0726, f);
    // === SECTION: TESTED ===
    // --- WORD 0727 @ 061327 ---
    // N_GEN 2026 gens1.lst:2087  КОМАНДА 00 010 0000  СЧ    0
    // N_GEN 2027 gens1.lst:2088  КОМАНДА 00 011 0000  И     ВСК1
    // ALLOWED SYMBOL R: +ДИСП70/ВСК1=000226 +extra 10000
    // AUTOCODE COMMENT gens1.be:1930: прочитать
    // COMMENT SOURCE gens1.be:1930
    // PROVENANCE TESTED lst-reloc  OBJECT 0010000000110226
    emit_word(W_0727, f);
    // === SECTION: TESTED ===
    // --- WORD 0728 @ 061330 ---
    //  N_GEN 2028 gens1.lst:2089 КОМАНДА 07 015 0000 ИЛИ R3-НОМБОБ(М7),
    // ДОБАВИТЬ НАПРАВЛЕНИЕ
    // N_GEN 2029 gens1.lst:2090  КОМАНДА 06 013 1372 61372  СЛЦ   К
    // ALLOWED SYMBOL L: +НОМБОБ/R3=010032 -НОМБОБ/НОМБОБ=010000 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 3415003230131372
    emit_word(W_0728, f);
    // === SECTION: TESTED ===
    // --- WORD 0729 @ 061331 ---
    // N_GEN 2030 gens1.lst:2091  КОМАНДА 03 23  0000  МОД   СБ+1(М3)
    // N_GEN 2031 gens1.lst:2092  КОМАНДА 00 000 0000  ЗП    0
    // ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1934: модификация
    // COMMENT SOURCE gens1.be:1934
    // PROVENANCE TESTED lst-reloc  OBJECT 1637147300000000
    emit_word(W_0729, f);
    // === SECTION: PROVED ===
    // --- WORD 0730 @ 061332 ---
    // N_GEN 2032 gens1.lst:2093  КОМАНДА 00 042 0003  СЧИ   М3
    // N_GEN 2033 gens1.lst:2096  КОМАНДА 06 017 1442 61442  УМН   П6Е48
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1936: загрузить номер направления
    // COMMENT SOURCE gens1.be:1936
    // PROVENANCE PROVED lst-code  OBJECT 0042000330171442
    emit_word(W_0730, f);
    // === SECTION: PROVED ===
    // --- WORD 0731 @ 061333 ---
    // N_GEN 2034 gens1.lst:2097  КОМАНДА 00 031 0100  СЧМР  64
    // N_GEN 2035 gens1.lst:2098  КОМАНДА 00 040 0016  УИ    М16
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 0031010000400016
    emit_word(W_0731, f);
    // === SECTION: PROVED ===
    // --- WORD 0732 @ 061334 ---
    // N_GEN 2036 gens1.lst:2099  КОМАНДА 00 24 02003  УИА   1027
    // N_GEN 2037 gens1.lst:2100  КОМАНДА 06 010 1405 61405  СЧ    П77
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1940: режим приписки
    // COMMENT SOURCE gens1.be:1940
    // PROVENANCE PROVED lst-code  OBJECT 0240200330101405
    emit_word(W_0732, f);
    // === SECTION: TESTED ===
    // --- WORD 0733 @ 061335 ---
    // N_GEN 2038 gens1.lst:2101  КОМАНДА 16 036 0064  СДА   64-12(М16), СДВИГ
    // N_GEN 2039 gens1.lst:2102  КОМАНДА 00 012 0000  НТЖ   НЛОГ
    // ALLOWED SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 20000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7036006400125167
    emit_word(W_0733, f);
    // === SECTION: TESTED ===
    // --- WORD 0734 @ 061336 ---
    // N_GEN 2040 gens1.lst:2103  КОМАНДА 00 000 0000  ЗП    НЛОГ
    // N_GEN 2041 gens1.lst:2104  КОМАНДА 00 042 0015  СЧИ   М15
    // ALLOWED SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 0000516700420015
    emit_word(W_0734, f);
    // === SECTION: TESTED ===
    // --- WORD 0735 @ 061337 ---
    // N_GEN 2042 gens1.lst:2105  КОМАНДА 16 036 0064  СДА   64-12(М16),
    // N_GEN 2043 gens1.lst:2106  КОМАНДА 00 015 0000  ИЛИ   НЛОГ
    // ALLOWED SYMBOL R: +ДИСП70/НЛОГ=005167 +extra 50000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7036006400155167
    emit_word(W_0735, f);
    // === SECTION: TESTED ===
    // --- WORD 0736 @ 061340 ---
    // N_GEN 2044 gens1.lst:2107  КОМАНДА 00 000 0000  ЗП    НЛОГ
    // N_GEN 2045 gens1.lst:2108  КОМАНДА 00 000 0000  ЗП    НФИЗ
    // ALLOWED SYMBOL L: +ДИСП70/НЛОГ=005167 +extra 00000
    // ALLOWED SYMBOL R: +ДИСП70/НФИЗ=005170 +extra 00000
    // AUTOCODE COMMENT gens1.be:1948: сохранить
    // COMMENT SOURCE gens1.be:1948
    // PROVENANCE TESTED lst-reloc  OBJECT 0000516700005170
    emit_word(W_0736, f);
    // === SECTION: PROVED ===
    // --- WORD 0737 @ 061341 ---
    // N_GEN 2046 gens1.lst:2109  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 2047 gens1.lst:2110  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1950: разрешить прерывания
    // COMMENT SOURCE gens1.be:1950
    // PROVENANCE PROVED lst-code  OBJECT 0240000300100000
    emit_word(W_0737, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0738 @ 061342 ---
    // N_GEN 2048 gens1.lst:2111  КОМАНДА 03 000 0000  ЗП    СБ+1(М3)
    // N_GEN 2049 gens1.lst:2112  КОМАНДА 06 30 01355 61355  ПБ    ПОИСК1
    // ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1952: очистить СБ+1
    // COMMENT SOURCE gens1.be:1952
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 1500147333001355
    emit_word(W_0738, f);
    // === SECTION: PROVED ===
    // --- WORD 0739 @ 061343 ---
    // N_GEN 2050 gens1.lst:2113  КОМАНДА 06 22 01310 61310  ПМД1   МОДА  ПМД
    // N_GEN 2051 gens1.lst:2114  КОМАНДА 15 37 00000  ЦИКЛ  (М15)
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1954: цикл
    // COMMENT SOURCE gens1.be:1954
    // PROVENANCE PROVED lst-code  OBJECT 3220131067700000
    emit_word(W_0739, f);
    // === SECTION: TESTED ===
    // --- WORD 0740 @ 061344 ---
    // N_GEN 2052 gens1.lst:2115  КОМАНДА 03 23  0000  МОД   СБ+1(М3)
    // N_GEN 2053 gens1.lst:2116  КОМАНДА 00 010 0000  СЧ    0
    // ALLOWED SYMBOL L: +ГЕНС/СБ=071472 +literal 00001 +extra 00000
    // AUTOCODE COMMENT gens1.be:1956: модификация
    // COMMENT SOURCE gens1.be:1956
    // PROVENANCE TESTED lst-reloc  OBJECT 1637147300100000
    emit_word(W_0740, f);
    // === SECTION: TESTED ===
    // --- WORD 0741 @ 061345 ---
    // N_GEN 2054 gens1.lst:2117  КОМАНДА 00 011 0000  И     П7777
    //  N_GEN 2055 gens1.lst:2118 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15), ПЕРЕВОД В
    // ДЕСЯТИЧНОЕ
    // ALLOWED SYMBOL L: +ДИСП70/П7777=000230 +extra 10000
    // ALLOWED SYMBOL R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
    // AUTOCODE COMMENT gens1.be:1958: выделить номер пакета
    // COMMENT SOURCE gens1.be:1958
    // PROVENANCE TESTED lst-reloc  OBJECT 0011023067104634
    emit_word(W_0741, f);
    // === SECTION: PROVED ===
    // --- WORD 0742 @ 061346 ---
    // N_GEN 2056 gens1.lst:2119  КОМАНДА 06 000 1353 61353  ЗП    УСТ+1
    // N_GEN 2057 gens1.lst:2120  КОМАНДА 06 22 01352 61352  МОДА  УСТ
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1960: сохранить в сообщении
    // COMMENT SOURCE gens1.be:1960
    // PROVENANCE PROVED lst-code  OBJECT 3000135332201352
    emit_word(W_0742, f);
    // === SECTION: TESTED ===
    // --- WORD 0743 @ 061347 ---
    // N_GEN 2058 gens1.lst:2121  КОМАНДА 16 24 00000  УИА   (М16)
    //  N_GEN 2059 gens1.lst:2122 КОМАНДА 07 22 0000 МОДА ВЫХ-НОМБОБ(М7) , АДРЕС
    // ВЫХОДА
    // ALLOWED SYMBOL R: +НОМБОБ/ВЫХ=011207 -НОМБОБ/НОМБОБ=010000 +extra 00000
    // AUTOCODE COMMENT gens1.be:1962: М16 := 0
    // COMMENT SOURCE gens1.be:1962
    // PROVENANCE TESTED lst-reloc  OBJECT 7240000036201207
    emit_word(W_0743, f);
    // === SECTION: PROVED ===
    // --- WORD 0744 @ 061350 ---
    // N_GEN 2060 gens1.lst:2123  КОМАНДА 15 24 00000  УИА   (М15)
    //  N_GEN 2061 gens1.lst:2124 КОМАНДА 15 044 0032 УИИ ’32’(М15) , УСТАНОВИТЬ
    // АДРЕС ВОЗВРАТА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-code  OBJECT 6640000064440032
    emit_word(W_0744, f);
    // === SECTION: TESTED ===
    // --- WORD 0745 @ 061351 ---
    // N_GEN 2062 gens1.lst:2125  КОМАНДА 00 010 0134  СЧ    Е23
    // N_GEN 2063 gens1.lst:2126  КОМАНДА 00 30  0000  ПБ    ТВ40
    // ALLOWED SYMBOL R: +ДИСП70/ТВ40=004442 +extra 00000
    // AUTOCODE COMMENT gens1.be:1966: загрузить код нерезидента
    // COMMENT SOURCE gens1.be:1966
    // PROVENANCE TESTED lst-reloc  OBJECT 0010013403004442
    emit_word(W_0745, f);
    // === SECTION: PROVED ===
    // --- WORD 0746 @ 061352 ---
    //  N_GEN 2064 gens1.lst:2127 КОМАНДА 0022644514 407441 УСТ КОНД П’1НЕТ Б’ ,
    // СООБЩЕНИЕ "НЕТ Б"
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "1"=0x01 "Н"=0x2d "Е"=0x25 "Т"=0x32 "~"=0x0f "Б"=0x21
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0022644514407441
    // TEXT 1 Н Е Т ~ Б
    emit_text_word(TEXT_0746, f);
    // === SECTION: PROVED ===
    // --- WORD 0747 @ 061353 ---
    // N_GEN 2065 gens1.lst:2128  КОМАНДА 0000000000 000000  КОНД  В’0’
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // === SECTION: PROVED ===
    // --- WORD 0748 @ 061354 ---
    // N_GEN 2066 gens1.lst:2129  КОМАНДА 0420741703 607417  КОНД  П’↑     ’ ,
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "↑"=0x11 "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f "~"=0x0f
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0420741703607417
    // TEXT ↑ ~ ~ ~ ~ ~
    emit_text_word(TEXT_0748, f);
    // === SECTION: PROVED ===
    // --- WORD 0749 @ 061355 ---
    // N_GEN 2067 gens1.lst:2130  КОМАНДА 03 37 61306  ПОИСК1 ЦИКЛ  ПМДИ(М3)
    // N_GEN 2068 gens1.lst:2131  КОМАНДА 00 010 0104  СЧ    Е47
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1971: цикл по направлениям
    // COMMENT SOURCE gens1.be:1971
    // PROVENANCE PROVED lst-code  OBJECT 1776130600100104
    emit_word(W_0749, f);
    // === SECTION: TESTED ===
    // --- WORD 0750 @ 061356 ---
    // N_GEN 2069 gens1.lst:2132  КОМАНДА 00 015 0000  ИЛИ   ЗАНЯТА
    // N_GEN 2070 gens1.lst:2133  КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
    // ALLOWED SYMBOL L: +ДИСП70/ЗАНЯТА=000442 +extra 50000
    // ALLOWED SYMBOL R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
    // AUTOCODE COMMENT gens1.be:1973: добавить к шкале занятости
    // COMMENT SOURCE gens1.be:1973
    // PROVENANCE TESTED lst-reloc  OBJECT 0015044200000442
    emit_word(W_0750, f);
    // === SECTION: TESTED ===
    // --- WORD 0751 @ 061357 ---
    // N_GEN 2071 gens1.lst:2134  КОМАНДА 00 24 00003  УИА   3
    // N_GEN 2072 gens1.lst:2135  КОМАНДА 00 30  0000  ПБ    КОН1
    // ALLOWED SYMBOL R: +ГЕНС/КОН1=070205 +extra 00000
    // AUTOCODE COMMENT gens1.be:1975: разрешить прерывания
    // COMMENT SOURCE gens1.be:1975
    // PROVENANCE TESTED lst-reloc  OBJECT 0240000303070205
    emit_word(W_0751, f);
    // === SECTION: PROVED ===
    // --- WORD 0752 @ 061360 ---
    //  N_GEN 2081 gens1.lst:2144 КОМАНДА 0037600000 000000 ВИОЛ КОНД М34В’177’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1985: маска для выделения виртуального
    // COMMENT SOURCE gens1.be:1985
    // PROVENANCE PROVED lst-data  OBJECT 0037600000000000
    emit_word(W_0752, f);
    // === SECTION: PROVED ===
    // --- WORD 0753 @ 061361 ---
    //  N_GEN 2083 gens1.lst:2146 КОМАНДА 0037637774 000000 ВИОЛП КОНД
    // М34В’177’М20В’7777’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ ВИРТУ А
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0037637774000000
    emit_word(W_0753, f);
    // === SECTION: PROVED ===
    // --- WORD 0754 @ 061362 ---
    //  N_GEN 2085 gens1.lst:2148 КОМАНДА 0010037774 000000 КВВЛ КОНД
    // М39В’1’М20В’7777’ , МАСКА "ВИРТУАЛЬНЫЙ НОМЕР
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0010037774000000
    emit_word(W_0754, f);
    // === SECTION: PROVED ===
    // --- WORD 0755 @ 061363 ---
    //  N_GEN 2087 gens1.lst:2150 КОМАНДА 0000000000 600000 КВСЧК КОНД М16В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:1991: маска для выделения счётчика записи
    // COMMENT SOURCE gens1.be:1991
    // PROVENANCE PROVED lst-data  OBJECT 0000000000600000
    emit_word(W_0755, f);
    // === SECTION: PROVED ===
    // --- WORD 0756 @ 061364 ---
    //  N_GEN 2089 gens1.lst:2152 КОМАНДА 0010037774 000000 КВТВЛ КОНД
    // М39В’1’М20В’7777’ , МАСКА "ТЕКУЩИЙ ВЛАДЕЛЕЦ ЛИС Т
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0010037774000000
    emit_word(W_0756, f);
    // === SECTION: TESTED ===
    // --- WORD 0757 @ 061365 ---
    //  N_GEN 2092 gens1.lst:2155 КОМАНДА 16 24 00003 ЭЛЕКТ УИА 3(М16) НЕТ
    // ПЕРЕДАЧИ УПРАВЛЕНИЯ
    // N_GEN 2093 gens1.lst:2156  КОМАНДА 00 30  0000  ПБ    ОПРБЭ
    // ALLOWED SYMBOL R: +ДМЛМБ/ОПРБЭ=064172 +extra 00000
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE TESTED lst-reloc  OBJECT 7240000303064172
    emit_word(W_0757, f);
    // === SECTION: PROVED ===
    // --- WORD 0758 @ 061366 ---
    //  N_GEN 2095 gens1.lst:2158 КОМАНДА 0000057600 740000 КЛСВ КОНД
    // В’0000057600740000’ , КОНСТАНТА ДЛЯ СВЯЗИ (КЛСВ )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000057600740000
    emit_word(W_0758, f);
    // === SECTION: PROVED ===
    // --- WORD 0759 @ 061367 ---
    //  N_GEN 2096 gens1.lst:2161 КОМАНДА 4000000000 000360 ЧИСЛСТ КОНД
    // М47В’1’В’360’ , ЧИСЛО СТРОК ДЛЯ ПЕЧАТИ (360 )
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000360
    emit_word(W_0759, f);
    // === SECTION: PROVED ===
    // --- WORD 0760 @ 061370 ---
    //  N_GEN 2097 gens1.lst:2162 КОМАНДА 1763747717 637477 МАСКА КОНД
    // В’1763747717637477’ , МАСКА ДЛЯ РАЗБОРА ФИО
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1763747717637477
    emit_word(W_0760, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0761 @ 061371 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2002: свободная ячейка
    // COMMENT SOURCE gens1.be:2002
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // === SECTION: PROVED ===
    // --- WORD 0762 @ 061372 ---
    //  N_GEN 2099 gens1.lst:2164 КОМАНДА 0004000401 000000 К КОНД
    // М38В’1’М18В’1’М26В’1’ , МАСКА ДЛЯ ФОРМИРОВАНИЯ К
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004000401000000
    emit_word(W_0762, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0763 @ 061373 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2004: максимальное число трактов на МД
    // COMMENT SOURCE gens1.be:2004
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // === SECTION: PROVED ===
    // --- WORD 0764 @ 061374 ---
    // N_GEN 2101 gens1.lst:2166  КОМАНДА 0000000000 000003  Е2Е1   КОНД  В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2005: маска битов 2-1 (номер сектора)
    // COMMENT SOURCE gens1.be:2005
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000003
    emit_word(W_0764, f);
    // === SECTION: PROVED ===
    // --- WORD 0765 @ 061375 ---
    // N_GEN 2102 gens1.lst:2167  КОМАНДА 0000000000 000007  Е3П1   КОНД  В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2006: маска битов 3-1 (номер устройства)
    // COMMENT SOURCE gens1.be:2006
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000007
    emit_word(W_0765, f);
    // === SECTION: PROVED ===
    // --- WORD 0766 @ 061376 ---
    // N_GEN 2103 gens1.lst:2168  КОМАНДА 0000000000 000137  П137   КОНД  В’137’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2007: константа 137₈
    // COMMENT SOURCE gens1.be:2007
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000137
    emit_word(W_0766, f);
    // === SECTION: PROVED ===
    // --- WORD 0767 @ 061377 ---
    // N_GEN 2104 gens1.lst:2169  КОМАНДА 0000000000 000017  П17    КОНД  В’17’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2008: константа 17₈
    // COMMENT SOURCE gens1.be:2008
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000017
    emit_word(W_0767, f);
    // === SECTION: PROVED ===
    // --- WORD 0768 @ 061400 ---
    // N_GEN 2105 gens1.lst:2170  КОМАНДА 0000000000 000027  П27    КОНД  В’27’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2009: константа 27₈
    // COMMENT SOURCE gens1.be:2009
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000027
    emit_word(W_0768, f);
    // === SECTION: PROVED ===
    // --- WORD 0769 @ 061401 ---
    // N_GEN 2106 gens1.lst:2171  КОМАНДА 0000000000 000037  Е5П1   КОНД  В’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2010: маска битов 5-1
    // COMMENT SOURCE gens1.be:2010
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000037
    emit_word(W_0769, f);
    // === SECTION: PROVED ===
    // --- WORD 0770 @ 061402 ---
    // N_GEN 2107 gens1.lst:2172  КОМАНДА 0000000000 000600  П600   КОНД  В’600’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2011: константа 600₈
    // COMMENT SOURCE gens1.be:2011
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000600
    emit_word(W_0770, f);
    // === SECTION: PROVED ===
    // --- WORD 0771 @ 061403 ---
    //  N_GEN 2108 gens1.lst:2173 КОМАНДА 0000000000 006076 П6076 КОНД В’6076’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2012: константа 6076₈
    // COMMENT SOURCE gens1.be:2012
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006076
    emit_word(W_0771, f);
    // === SECTION: PROVED ===
    // --- WORD 0772 @ 061404 ---
    // N_GEN 2109 gens1.lst:2174  КОМАНДА 0000000000 006077  КОНД  В’6077’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2013: константа 6077₈
    // COMMENT SOURCE gens1.be:2013
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006077
    emit_word(W_0772, f);
    // === SECTION: PROVED ===
    // --- WORD 0773 @ 061405 ---
    // N_GEN 2110 gens1.lst:2175  КОМАНДА 0000000000 000077  П77    КОНД  В’77’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2014: константа 77₈
    // COMMENT SOURCE gens1.be:2014
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000077
    emit_word(W_0773, f);
    // === SECTION: PROVED ===
    // --- WORD 0774 @ 061406 ---
    // N_GEN 2111 gens1.lst:2176  КОМАНДА 0000000000 000177  П177   КОНД  В’177’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2015: константа 177₈
    // COMMENT SOURCE gens1.be:2015
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000177
    emit_word(W_0774, f);
    // === SECTION: PROVED ===
    // --- WORD 0775 @ 061407 ---
    //  N_GEN 2112 gens1.lst:2177 КОМАНДА 0000000000 001735 КОНД
    // В’0000000000001735’ , КОНСТАНТА 1735
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001735
    emit_word(W_0775, f);
    // === SECTION: PROVED ===
    // --- WORD 0776 @ 061410 ---
    // N_GEN 2113 gens1.lst:2178  КОМАНДА 0000000000 000377  Е8П1   КОНД  В’377’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2017: маска битов 8-1
    // COMMENT SOURCE gens1.be:2017
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000377
    emit_word(W_0776, f);
    // === SECTION: PROVED ===
    // --- WORD 0777 @ 061411 ---
    // N_GEN 2114 gens1.lst:2179  КОМАНДА 0000000000 000777  Е9П1   КОНД  В’777’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2018: маска битов 9-1
    // COMMENT SOURCE gens1.be:2018
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000777
    emit_word(W_0777, f);
    // === SECTION: PROVED ===
    // --- WORD 0778 @ 061412 ---
    //  N_GEN 2115 gens1.lst:2180 КОМАНДА 0000000000 001777 Е10П1 КОНД В’1777’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2019: маска битов 10-1
    // COMMENT SOURCE gens1.be:2019
    // PROVENANCE PROVED lst-data  OBJECT 0000000000001777
    emit_word(W_0778, f);
    // === SECTION: PROVED ===
    // --- WORD 0779 @ 061413 ---
    //  N_GEN 2116 gens1.lst:2181 КОМАНДА 0000000000 003777 КОНД
    // В’0000000000003777’ , МАСКА 12 БИТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000003777
    emit_word(W_0779, f);
    // === SECTION: PROVED ===
    // --- WORD 0780 @ 061414 ---
    //  N_GEN 2117 gens1.lst:2182 КОМАНДА 0000000000 007777 Е12П1 КОНД В’7777’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2021: маска битов 12-1
    // COMMENT SOURCE gens1.be:2021
    // PROVENANCE PROVED lst-data  OBJECT 0000000000007777
    emit_word(W_0780, f);
    // === SECTION: PROVED ===
    // --- WORD 0781 @ 061415 ---
    //  N_GEN 2118 gens1.lst:2183 КОМАНДА 0000000000 077777 Е15П1 КОНД В’77777’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2022: маска битов 15-1
    // COMMENT SOURCE gens1.be:2022
    // PROVENANCE PROVED lst-data  OBJECT 0000000000077777
    emit_word(W_0781, f);
    // === SECTION: PROVED ===
    // --- WORD 0782 @ 061416 ---
    //  N_GEN 2119 gens1.lst:2184 КОМАНДА 0000000000 377777 КОНД
    // В’0000000000377777’ , МАСКА 14 БИТ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000000377777
    emit_word(W_0782, f);
    // === SECTION: PROVED ===
    // --- WORD 0783 @ 061417 ---
    //  N_GEN 2120 gens1.lst:2185 КОМАНДА 0000000000 076000 Е15П11 КОНД М10В’37’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2024: маска битов 15-11
    // COMMENT SOURCE gens1.be:2024
    // PROVENANCE PROVED lst-data  OBJECT 0000000000076000
    emit_word(W_0783, f);
    // === SECTION: PROVED ===
    // --- WORD 0784 @ 061420 ---
    // N_GEN 2121 gens1.lst:2186  КОМАНДА 0000000003 000000  КОНД  П’000/00’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "@"=0x00 "@"=0x00 "@"=0x00 "/"=0x0c "@"=0x00 "@"=0x00
    // AUTOCODE COMMENT gens1.be:2025: константа (символы)
    // COMMENT SOURCE gens1.be:2025
    // PROVENANCE PROVED lst-data  OBJECT 0000000003000000
    // TEXT @ @ @ / @ @
    emit_text_word(TEXT_0784, f);
    // === SECTION: PROVED ===
    // --- WORD 0785 @ 061421 ---
    //  N_GEN 2122 gens1.lst:2187 КОМАНДА 0000000003 777000 КОНД
    // В’0000000003777000’ , МАСКА БИТОВ 20-13
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000003777000
    emit_word(W_0785, f);
    // === SECTION: PROVED ===
    // --- WORD 0786 @ 061422 ---
    //  N_GEN 2123 gens1.lst:2188 КОМАНДА 0000000007 777777 КОНД
    // В’0000000007777777’ , МАСКА БИТОВ 23-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000007777777
    emit_word(W_0786, f);
    // === SECTION: PROVED ===
    // --- WORD 0787 @ 061423 ---
    //  N_GEN 2124 gens1.lst:2189 КОМАНДА 0000000037 777777 КОНД
    // В’0000000037777777’ , МАСКА БИТОВ 25-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000037777777
    emit_word(W_0787, f);
    // === SECTION: PROVED ===
    // --- WORD 0788 @ 061424 ---
    //  N_GEN 2125 gens1.lst:2190 КОМАНДА 0000000077 777777 Е24П1 КОНД
    // В’77777777’ , МАСКА БИТОВ 24-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000077777777
    emit_word(W_0788, f);
    // === SECTION: PROVED ===
    // --- WORD 0789 @ 061425 ---
    //  N_GEN 2126 gens1.lst:2191 КОМАНДА 0000000177 777777 Е25П1 КОНД
    // В’177777777’ , МАСКА БИТОВ 25-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000000177777777
    emit_word(W_0789, f);
    // === SECTION: PROVED ===
    // --- WORD 0790 @ 061426 ---
    //  N_GEN 2127 gens1.lst:2192 КОМАНДА 0000007000 000000 Е30П28 КОНД М27В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2031: маска битов 30-28 (дата)
    // COMMENT SOURCE gens1.be:2031
    // PROVENANCE PROVED lst-data  OBJECT 0000007000000000
    emit_word(W_0790, f);
    // === SECTION: PROVED ===
    // --- WORD 0791 @ 061427 ---
    //  N_GEN 2128 gens1.lst:2193 КОМАНДА 0007777777 777777 Е39П1 КОНД
    // М39В’777’В’-1’ , МАСКА БИТОВ 39-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007777777777777
    emit_word(W_0791, f);
    // === SECTION: PROVED ===
    // --- WORD 0792 @ 061430 ---
    //  N_GEN 2129 gens1.lst:2194 КОМАНДА 0007777700 000000 Е39П25 КОНД
    // М24В’77777’ , МАСКА БИТОВ 39-25 (КЛЮЧ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0007777700000000
    emit_word(W_0792, f);
    // === SECTION: PROVED ===
    // --- WORD 0793 @ 061431 ---
    //  N_GEN 2130 gens1.lst:2195 КОМАНДА 0017777777 777777 Е40П1 КОНД
    // М40В’377’В’-1’ , МАСКА БИТОВ 40-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0017777777777777
    emit_word(W_0793, f);
    // === SECTION: PROVED ===
    // --- WORD 0794 @ 061432 ---
    //  N_GEN 2131 gens1.lst:2196 КОМАНДА 0070000000 000000 КОНД
    // В’0070000000000000’ , МАСКА БИТОВ 41-43
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0070000000000000
    emit_word(W_0794, f);
    // === SECTION: PROVED ===
    // --- WORD 0795 @ 061433 ---
    //  N_GEN 2132 gens1.lst:2197 КОМАНДА 0340000000 000000 Е42П44 КОНД М41В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2036: маска битов 42-44
    // COMMENT SOURCE gens1.be:2036
    // PROVENANCE PROVED lst-data  OBJECT 0340000000000000
    emit_word(W_0795, f);
    // === SECTION: PROVED ===
    // --- WORD 0796 @ 061434 ---
    //  N_GEN 2133 gens1.lst:2198 КОМАНДА 0377777777 777777 КОНД
    // В’0377777777777777’ , МАСКА БИТОВ 46-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0377777777777777
    emit_word(W_0796, f);
    // === SECTION: PROVED ===
    // --- WORD 0797 @ 061435 ---
    //  N_GEN 2134 gens1.lst:2199 КОМАНДА 1777777777 777777 КОНД
    // В’1777777777777777’ , МАСКА БИТОВ 47-1
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1777777777777777
    emit_word(W_0797, f);
    // === SECTION: PROVED ===
    // --- WORD 0798 @ 061436 ---
    //  N_GEN 2135 gens1.lst:2200 КОМАНДА 7777777777 600000 Е48П17 КОНД
    // М16В’37777777777’ , МАСКА БИТОВ 48-17
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7777777777600000
    emit_word(W_0798, f);
    // === SECTION: PROVED ===
    // --- WORD 0799 @ 061437 ---
    //  N_GEN 2136 gens1.lst:2201 КОМАНДА 7777740000 000000 Е48П33 КОНД
    // М32В’177777’ , МАСКА БИТОВ 48-33
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7777740000000000
    emit_word(W_0799, f);
    // === SECTION: PROVED ===
    // --- WORD 0800 @ 061440 ---
    //  N_GEN 2137 gens1.lst:2202 КОМАНДА 7000000000 000000 Е48П46 КОНД М45В’7’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2041: маска битов 48-46
    // COMMENT SOURCE gens1.be:2041
    // PROVENANCE PROVED lst-data  OBJECT 7000000000000000
    emit_word(W_0800, f);
    // === SECTION: PROVED ===
    // --- WORD 0801 @ 061441 ---
    //  N_GEN 2138 gens1.lst:2203 КОМАНДА 6000000000 000000 Е48Е47 КОНД М46В’3’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2042: маска битов 48-47
    // COMMENT SOURCE gens1.be:2042
    // PROVENANCE PROVED lst-data  OBJECT 6000000000000000
    emit_word(W_0801, f);
    // === SECTION: PROVED ===
    // --- WORD 0802 @ 061442 ---
    //  N_GEN 2139 gens1.lst:2204 КОМАНДА 4000000000 000006 П6Е48 КОНД
    // М47В’1’В’6’ , МАСКА БИТОВ 7 И 48
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000000006
    emit_word(W_0802, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0803 @ 061443 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2044: рабочая ячейка
    // COMMENT SOURCE gens1.be:2044
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0804 @ 061444 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2045: рабочая ячейка
    // COMMENT SOURCE gens1.be:2045
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0805 @ 061445 ---
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2046: рабочая ячейка (2 слова)
    // COMMENT SOURCE gens1.be:2046
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0806 @ 061446 ---
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    //  NOTE assumed-etalon-fill: word taken from the etalon; listing has no
    // full coverage
    // PROVENANCE ASSUMED assumed-etalon-fill  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // === SECTION: PROVED ===
    // --- WORD 0807 @ 061447 ---
    //  N_GEN 2143 gens1.lst:2208 КОМАНДА 1042104000 000000 СЕГМ КОНД
    // М45В’1’М41В’1’М37В’1’М33В’1’М29В’1’ П’ВВА000’
    // ALLOWED SYMBOL (no external relocation)
    // ALLOWED CHAR "В"=0x22 "В"=0x22 "А"=0x20 "@"=0x00 "@"=0x00 "@"=0x00
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 1042104000000000
    // TEXT В В А @ @ @
    emit_text_word(TEXT_0807, f);
    // === SECTION: PROVED ===
    // --- WORD 0808 @ 061450 ---
    //  N_GEN 2145 gens1.lst:2210 КОМАНДА 0000000000 000224 КОНСТ2 КОНД М2В’45’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2049: константа (биты 2-? 45)
    // COMMENT SOURCE gens1.be:2049
    // PROVENANCE PROVED lst-data  OBJECT 0000000000000224
    emit_word(W_0808, f);
    // === SECTION: PROVED ===
    // --- WORD 0809 @ 061451 ---
    //  N_GEN 2146 gens1.lst:2211 КОМАНДА 7777777700 777777 КОНСТ КОНД
    // В’-1’М18В’77’ , МАСКА: ВСЕ 1, КРОМЕ БИТОВ 18- 7
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 7777777700777777
    emit_word(W_0809, f);
    // === SECTION: PROVED ===
    // --- WORD 0810 @ 061452 ---
    //  N_GEN 2147 gens1.lst:2212 КОМАНДА 0046777700 001600 КОСП КОНД
    // В’0046777700001600’ , МАСКА ДЛЯ СБРОСА КУС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0046777700001600
    emit_word(W_0810, f);
    // === SECTION: PROVED ===
    // --- WORD 0811 @ 061453 ---
    //  N_GEN 2148 gens1.lst:2213 КОМАНДА 0070777700 001600 КОСД КОНД
    // В’0070777700001600’ , МАСКА ДЛЯ РАЗБОРА КУС
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0070777700001600
    emit_word(W_0811, f);
    // === SECTION: PROVED ===
    // --- WORD 0812 @ 061454 ---
    //  N_GEN 2149 gens1.lst:2214 КОМАНДА 0000777000 230000 КУОБ КОНД
    // В’0000777000230000’ , КУС ОБМЕНА (ДЛЯ КУОБ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0000777000230000
    emit_word(W_0812, f);
    // === SECTION: ASSUMED ===
    // --- WORD 0813 @ 061455 ---
    // N_GEN 2150 gens1.lst:2215  КОМАНДА 00 036 0040  ОПРТТ  СДА   64-32
    // N_GEN 2151 gens1.lst:2216  КОМАНДА 00 011 0000  И     АКТИВН
    // ALLOWED SYMBOL R: +МОТТ/АКТИВН=077201 +extra 10000
    // AUTOCODE COMMENT gens1.be:2054: команда-заглушка: сдвиг влево на 32
    // COMMENT SOURCE gens1.be:2054
    //  NOTE etalon-override:HALF-MISMATCH+WORD-MISMATCH: word taken from the
    // etalon; listing does not fully render it
    //  PROVENANCE ASSUMED etalon-override:HALF-MISMATCH+WORD-MISMATCH OBJECT
    // 0036004001117201
    emit_word(W_0813, f);
    // === SECTION: PROVED ===
    // --- WORD 0814 @ 061456 ---
    //  N_GEN 2152 gens1.lst:2217 КОМАНДА 0016000000 001600 МЛДМСК КОНД
    // М37В’7’М7В’7’ , МАСКА ДЛЯ ВЫДЕЛЕНИЯ МЛ/МД
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0016000000001600
    emit_word(W_0814, f);
    // === SECTION: PROVED ===
    // --- WORD 0815 @ 061457 ---
    //  N_GEN 2153 gens1.lst:2218 КОМАНДА 4000000000 002500 ФИП4КО КОНД
    // В’4000000000002500’ , КОНСТАНТА ДЛЯ ИПЗ (ВРЕМЯ)
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 4000000000002500
    emit_word(W_0815, f);
    // === SECTION: PROVED ===
    // --- WORD 0816 @ 061460 ---
    //  N_GEN 2154 gens1.lst:2219 КОМАНДА 0046000000 001600 АВМЛСК КОНД
    // В’0046000000001600’ , МАСКА ДЛЯ АВМЛ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0046000000001600
    emit_word(W_0816, f);
    // === SECTION: PROVED ===
    // --- WORD 0817 @ 061461 ---
    //  N_GEN 2155 gens1.lst:2220 КОМАНДА 0000000000 006054 НОМЕСК КОНД В’6054’
    // ALLOWED SYMBOL (no external relocation)
    // AUTOCODE COMMENT gens1.be:2059: константа для НОМЕСТ (номер места?)
    // COMMENT SOURCE gens1.be:2059
    // PROVENANCE PROVED lst-data  OBJECT 0000000000006054
    emit_word(W_0817, f);
    // === SECTION: PROVED ===
    // --- WORD 0818 @ 061462 ---
    //  N_GEN 2156 gens1.lst:2221 КОМАНДА 0004041301 400000 НОМЕК1 КОНД
    // М38В’1’М24В’413’М17В’3’ , КУС ДЛЯ ЧТЕНИЯ НОМЕРА
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 0004041301400000
    emit_word(W_0818, f);
    // === SECTION: PROVED ===
    // --- WORD 0819 @ 061463 ---
    //  N_GEN 2157 gens1.lst:2222 КОМАНДА 5600000000 000000 М42В56 КОНД
    // В’5600000000000000’ , КОНСТАНТА (56 В РАЗРЯДАХ
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 5600000000000000
    emit_word(W_0819, f);
    // === SECTION: PROVED ===
    // --- WORD 0820 @ 061464 ---
    //  N_GEN 2158 gens1.lst:2223 КОМАНДА 6000000000 000000 I48Е47 КОНД
    // В’6000000000000000’ , МАСКА БИТОВ 48-47 (ПРИЗНА К
    // ALLOWED SYMBOL (no external relocation)
    // COMMENT SOURCE GENERATED/FROM-LST
    // PROVENANCE PROVED lst-data  OBJECT 6000000000000000
    emit_word(W_0820, f);
    fclose(f);
    return 0;
}
