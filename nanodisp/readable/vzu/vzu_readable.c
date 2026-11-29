// vzu_readable.c - human-editable C mirror of vzu_readable.nano.
// Same block structure: PROVENANCE, TEXT TABLE, NUMERIC TABLE, VARIABLE STATE.
// === BLOCK: PROVENANCE (immutable header) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/vzu.lst
// SHA256 LST : 3191b02c94d1f3cbd30a476e7174122d3643cfc6e3b6ecd5084ef131f271c1a8
// SOURCE BE  : /home/azizz/Yandex.Disk/re-dispak/vzu.be
// SHA256 BE  : 44d65df7653118e4cbf145aefb71b6f72850a076486d04b37ff8431d7f76aaeb
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/vzu.be.tab
// SHA256 TAB : 99fede8ea0263f27056912ccb670792845f42861c35177e90e54697dd55e0bff
// ETALON: /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/vzu.etalon.bin
// SHA ETALON: 8602027eaf05825a0f65062d17bbbc82cd69c5e068e8801d7497ce4ba386ae60
// ДЛИНА ПРОГ=002057 (1071 words), ЗОНА 0621-0624, base 005176(8).
// 48-bit word = 6 bytes big-endian; byte packing matches the proven NanoLang
// FFI.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: every string literal (paths, symbol names, 16 byte-view text words).
// Source: vzu.be / vzu.lst, W3R1 N2 symbol map.
// Invariant: only string literals here; edit one TEXT_* token -> one output
// byte.
// TEXT_* words are ASSUMED etalon byte views: this module has no КОНД В’…’
// literals.
static const char *OUT_PATH = "tests/results/readable-core/vzu.c.bin";
static const char *SYM_ARHML = "АРХМЛ"; // owner БОЭК1; boek1.be.tab:15
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; boek1.be.tab:169
static const char *SYM_YACHOBML = "ЯЧОБМЛ"; // owner ДИСП70; disp70.be.tab:918
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; disp70.be.tab:310
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; disp70.be.tab:2
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; sostav.be.tab:111
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; disp70.be.tab:308
static const char *SYM_EPUSK = "ЕПУСК"; // owner СОСТАВ; sostav.be.tab:92
static const char *SYM_ESPE = "ЕСПЕ"; // owner ДИСП70; disp70.be.tab:234
static const char *SYM_D = "Д"; // owner ДИСП70; diski.be.tab:52
static const char *SYM_ENROT = "ЕНРОТ"; // owner СОСТАВ; bonbot.be.tab:116
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; disp70.be.tab:73
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; disp70.be.tab:511
static const char *SYM_E15P2 = "Е15П2"; // owner ДИСП70; disp70.be.tab:118
static const char *SYM_P77 = "П77"; // owner ДИСП70; disp70.be.tab:525
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; disp70.be.tab:634
static const char *SYM_P13 = "П13"; // owner ДИСП70; disp70.be.tab:495
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; disp70.be.tab:185
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; disp70.be.tab:523
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; disp70.be.tab:500
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; disp70.be.tab:430
static const char *SYM_E21E18 = "Е21Е18"; // owner ДИСП70; disp70.be.tab:135
static const char *SYM_RML = "РМЛ"; // owner ДИСП70; disp70.be.tab:582
static const char *SYM_IPOBM = "ИПОБМ"; // owner ДИСП70; disp70.be.tab:315
static const char *SYM_P14 = "П14"; // owner ДИСП70; disp70.be.tab:498
static const char *SYM_P6 = "П6"; // owner ДИСП70; disp70.be.tab:521
static const char *SYM_P5 = "П5"; // owner ДИСП70; disp70.be.tab:518
static const char *SYM_KLYUCHRZ = "КЛЮЧРЗ"; // owner ДИСП70; disp70.be.tab:334
static const char *SYM_LISTA = "ЛИСТА"; // owner ДИСП70; disp70.be.tab:367
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; disp70.be.tab:503
static const char *SYM_P17 = "П17"; // owner ДИСП70; disp70.be.tab:502
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; disp70.be.tab:770
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; disp70.be.tab:771
static const char *SYM_P23 = "П23"; // owner ДИСП70; disp70.be.tab:505
static const char *SYM_RAZMG = "РАЗМГ"; // owner ДИСП70; disp70.be.tab:565
static const char *SYM_REZHRAZ = "РЕЖРАЗ"; // owner ДИСП70; disp70.be.tab:575
static const char *SYM_RSCHRAZ = "РСЧРАЗ"; // owner ДИСП70; disp70.be.tab:588
static const char *SYM_TRAZM = "ТРАЗМ"; // owner ДИСП70; disp70.be.tab:717
static const char *SYM_E47P43 = "Е47П43"; // owner ДИСП70; disp70.be.tab:189
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; disp70.be.tab:116
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; disp70.be.tab:449
static const char *SYM_MGNEIS = "МГНЕИС"; // owner ДИСП70; disp70.be.tab:401
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; disp70.be.tab:95
static const char *SYM_ESCH = "ЕСЧ"; // owner ДИСП70; disp70.be.tab:238
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; disp70.be.tab:129
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; disp70.be.tab:141
static const char *SYM_E21E1 = "Е21Е1"; // owner ДИСП70; disp70.be.tab:136
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; disp70.be.tab:145
static const char *SYM_E16P32 = "Е16П32"; // owner ДИСП70; disp70.be.tab:121
static const char *SYM_P3 = "П3"; // owner ДИСП70; disp70.be.tab:514
static const char *SYM_P37 = "П37"; // owner ДИСП70; disp70.be.tab:513
static const char *SYM_P777 = "П777"; // owner ДИСП70; disp70.be.tab:524
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; disp70.be.tab:198
static const char *SYM_E33P25 = "Е33П25"; // owner ДИСП70; disp70.be.tab:155
static const char *SYM_P30 = "П30"; // owner ДИСП70; disp70.be.tab:508
static const char *SYM_P60 = "П60"; // owner ДИСП70; disp70.be.tab:519
static const char *SYM_P377 = "П377"; // owner ДИСП70; disp70.be.tab:512
static const char *SYM_P12 = "П12"; // owner ДИСП70; disp70.be.tab:494
static const char *SYM_INFSLE = "ИНФСЛЭ"; // owner ДИСП70; disp70.be.tab:311
static const char *SYM_INFMB = "ИНФМБ"; // owner ДИСП70; disp70.be.tab:309
static const char *SYM_RYAO = "РЯО"; // owner ДИСП70; disp70.be.tab:605
static const char *SYM_SCHZAK = "СЧЗАК"; // owner ДИСП70; disp70.be.tab:644
static const char *SYM_SCHZKMB = "СЧЗКМБ"; // owner ДИСП70; disp70.be.tab:645
static const char *SYM_FKUS = "ФКУС"; // owner ДИСП70; disp70.be.tab:747
static const char *SYM_FKUSMB = "ФКУСМБ"; // owner ДИСП70; disp70.be.tab:752
static const char *SYM_FKUSD = "ФКУСД"; // owner ДИСП70; disp70.be.tab:751
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; disp70.be.tab:705
static const char *SYM_TZONML = "ТЗОНМЛ"; // owner ДИСП70; disp70.be.tab:706
static const char *SYM_USM = "УСМ"; // owner ДИСП70; avrasp.be.tab:250
static const char *SYM_USMMB = "УСММБ"; // owner ДИСП70; disp70.be.tab:738
static const char *SYM_UKACHAY = "УКАЧАЙ"; // owner ДИСП70; disp70.be.tab:733
static const char *SYM_UKACHP = "УКАЧП"; // owner ДИСП70; disp70.be.tab:734
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; disp70.be.tab:709
static const char *SYM_RYAO2 = "РЯО2"; // owner ДИСП70; disp70.be.tab:602
static const char *SYM_P7 = "П7"; // owner ДИСП70; bonbot.be.tab:231
static const char *SYM_P32 = "П32"; // owner ДИСП70; disp70.be.tab:509
static const char *SYM_SSYLKA = "ССЫЛКА"; // owner ДИСП70; disp70.be.tab:633
static const char *SYM_VRZAPR = "ВРЗАПР"; // owner ДИСП70; disp70.be.tab:70
static const char *SYM_OCHKUS = "ОЧКУС"; // owner ДИСП70; disp70.be.tab:487
static const char *SYM_OCHKSUM = "ОЧКСУМ"; // owner ДИСП70; disp70.be.tab:486
static const char *SYM_MBKUS = "МБКУС"; // owner ДИСП70; disp70.be.tab:399
static const char *SYM_OCHMB = "ОЧМБ"; // owner ДИСП70; disp70.be.tab:491
static const char *SYM_SHOCHMG = "ШОЧМГ"; // owner ДИСП70; disp70.be.tab:845
static const char *SYM_VYMG = "ВЫМГ"; // owner ДИСП70; disp70.be.tab:77
static const char *SYM_ZOCH1B = "ЗОЧ1Б"; // owner ДИСП70; disp70.be.tab:276
static const char *SYM_SHZZPSCH = "ШЗЗПСЧ"; // owner ДИСП70; disp70.be.tab:778
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; disp70.be.tab:66
static const char *SYM_RYAO5 = "РЯО5"; // owner ДИСП70; disp70.be.tab:604
static const char *SYM_KLYUCH = "КЛЮЧ"; // owner ДИСП70; disp70.be.tab:333
static const char *SYM_VREZP = "ВРЕЗП"; // owner ДИСП70; disp70.be.tab:65
static const char *SYM_RYAO1 = "РЯО1"; // owner ДИСП70; disp70.be.tab:601
static const char *SYM_ZONATR = "ЗОНАТР"; // owner ДИСП70; disp70.be.tab:273
static const char *SYM_ZONAML = "ЗОНАМЛ"; // owner ДИСП70; disp70.be.tab:272
static const char *SYM_SOL = "СОЛ"; // owner ДИСП70; disp70.be.tab:626
static const char *SYM_MPRL = "МПРЛ"; // owner ДИСП70; disp70.be.tab:420
static const char *SYM_MSHG = "МШГ"; // owner ДИСП70; disp70.be.tab:426
static const char *SYM_GASHRP1 = "ГАШРП1"; // owner ДИСП70; disp70.be.tab:81
static const char *SYM_YACHKCH = "ЯЧКЧ"; // owner ДИСП70; disp70.be.tab:913
static const char *SYM_STMG = "СТМГ"; // owner ДИСП70; disp70.be.tab:638
static const char *SYM_OBRMB = "ОБРМБ"; // owner ДИСП70; disp70.be.tab:471
static const char *SYM_OAS = "ОАС"; // owner ДИСП70; disp70.be.tab:466
static const char *SYM_ASBOYB = "АСБОЙБ"; // owner ДИСП70; disp70.be.tab:7
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; disp70.be.tab:447
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; disp70.be.tab:314
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; disp70.be.tab:546
static const char *SYM_SH1M = "Ш1М"; // owner ДИСП70; disp70.be.tab:763
static const char *SYM_SHKOT = "ШКОТ"; // owner ДИСП70; disp70.be.tab:831
static const char *SYM_KROME = "КРОМЕ"; // owner ДИСП70; disp70.be.tab:342
static const char *SYM_MIN15 = "МИН15"; // owner ДИСП70; disp70.be.tab:410
static const char *SYM_MIN17 = "МИН17"; // owner ДИСП70; disp70.be.tab:411
static const char *SYM_SHZRAZM = "ШЗРАЗМ"; // owner ДИСП70; disp70.be.tab:784
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; disp70.be.tab:806
static const char *SYM_KUS2 = "КУС2"; // owner ДИСП70; disp70.be.tab:352
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; disp70.be.tab:728
static const char *SYM_RE1 = "РЭ1"; // owner ДИСП70; disp70.be.tab:593
static const char *SYM_SM = "СМ"; // owner ДИСП70; bop2.be.tab:134
static const char *SYM_RK = "РК"; // owner ДИСП70; avrasp.be.tab:227
static const char *SYM_RMR = "РМР"; // owner ДИСП70; avrasp.be.tab:228
static const char *SYM_I15 = "И15"; // owner ДИСП70; disp70.be.tab:295
static const char *SYM_I16 = "И16"; // owner ДИСП70; disp70.be.tab:296
static const char *SYM_I17 = "И17"; // owner ДИСП70; disp70.be.tab:297
static const char *SYM_I20 = "И20"; // owner ДИСП70; disp70.be.tab:298
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; disp70.be.tab:444
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; disp70.be.tab:729
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; disp70.be.tab:94
static const char *SYM_SMSHGP = "СМШГП"; // owner ДИСП70; disp70.be.tab:623
static const char *SYM_RTL = "РТЛ"; // owner ДИСП70; disp70.be.tab:589
static const char *SYM_E37E36 = "Е37Е36"; // owner ДИСП70; disp70.be.tab:164
static const char *SYM_SHZZ = "ШЗЗ"; // owner ДИСП70; disp70.be.tab:776
static const char *SYM_E17E13 = "Е17Е13"; // owner ДИСП70; disp70.be.tab:123
static const char *SYM_OSHMG = "ОШМГ"; // owner ДИСП70; disp70.be.tab:492
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; disp70.be.tab:762
static const char *SYM_SHARSIS = "ШАРСИС"; // owner ДИСП70; disp70.be.tab:769
static const char *SYM_SHARKZ = "ШАРКЗ"; // owner ДИСП70; disp70.be.tab:767
static const char *SYM_SHARBOP = "ШАРБОП"; // owner ДИСП70; disp70.be.tab:766
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; disp70.be.tab:624
static const char *SYM_SHOPTIM = "ШОПТИМ"; // owner ДИСП70; disp70.be.tab:843
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; disp70.be.tab:187
static const char *SYM_E42P1 = "Е42П1"; // owner ДИСП70; disp70.be.tab:174
static const char *SYM_BYAK = "БЯК"; // owner ДИСП70; disp70.be.tab:52
static const char *SYM_FKUSA = "ФКУСА"; // owner ДИСП70; disp70.be.tab:748
static const char *SYM_FKUSAB = "ФКУСАБ"; // owner ДИСП70; disp70.be.tab:749
static const char *SYM_FKUSAD = "ФКУСАД"; // owner ДИСП70; disp70.be.tab:750
static const char *SYM_YALISMB = "ЯЛИСМБ"; // owner ДИСП70; disp70.be.tab:901
static const char *SYM_GRANB = "ГРАНЬБ"; // owner ДИСП70; disp70.be.tab:84
static const char *SYM_BLOBMB = "БЛОБМБ"; // owner ДИСП70; disp70.be.tab:35
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; disp70.be.tab:302
static const char *SYM_UPOK = "УПОК"; // owner ДИСП70; disp70.be.tab:735
static const char *SYM_P27 = "П27"; // owner ДИСП70; disp70.be.tab:507
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; disp70.be.tab:842
static const char *SYM_SHKMB = "ШКМБ"; // owner ДИСП70; disp70.be.tab:810
static const char *SYM_SHKOMB = "ШКОМБ"; // owner ДИСП70; disp70.be.tab:828
static const char *SYM_SHKMD = "ШКМД"; // owner ДИСП70; disp70.be.tab:813
static const char *SYM_SHKMDP = "ШКМДП"; // owner ДИСП70; disp70.be.tab:814
static const char *SYM_SHKOMD = "ШКОМД"; // owner ДИСП70; disp70.be.tab:829
static const char *SYM_SHKML = "ШКМЛ"; // owner ДИСП70; disp70.be.tab:815
static const char *SYM_SHKOML = "ШКОМЛ"; // owner ДИСП70; disp70.be.tab:830
static const char *SYM_SHKOSH = "ШКОШ"; // owner ДИСП70; disp70.be.tab:832
static const char *SYM_SHARKZM = "ШАРКЗМ"; // owner ДИСП70; disp70.be.tab:768
static const char *SYM_ZAPRK = "ЗАПРК"; // owner ДИСП70; disp70.be.tab:262
static const char *SYM_TV206A = "ТВ206А"; // owner ДИСП70; disp70.be.tab:686
static const char *SYM_AV = "АВ"; // owner ДИСП70; avmd.be.tab:28
static const char *SYM_TV210 = "ТВ210"; // owner ДИСП70; disp70.be.tab:687
static const char *SYM_TU10 = "ТУ10"; // owner ДИСП70; disp70.be.tab:726
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; disp70.be.tab:38
static const char *SYM_SHZPOMD = "ШЗПОМД"; // owner ДИСП70; disp70.be.tab:783
static const char *SYM_SHZPOMB = "ШЗПОМБ"; // owner ДИСП70; disp70.be.tab:782
static const char *SYM_SHZZOBM = "ШЗЗОБМ"; // owner ДИСП70; disp70.be.tab:777
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; disp70.be.tab:43
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; disp70.be.tab:257
static const char *SYM_KIK1 = "КИК1"; // owner ДИСП70; disp70.be.tab:329
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; disp70.be.tab:694
static const char *SYM_ZAPR1 = "ЗАПР1"; // owner ДИСП70; bonbot.be.tab:127
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; disp70.be.tab:260
static const char *SYM_E1A = "Э1А"; // owner ДИСП70; disp70.be.tab:860
static const char *SYM_EKVV = "ЭКВВ"; // owner ДИСП70; disp70.be.tab:892
static const char *SYM_EKVYH = "ЭКВЫХ"; // owner ДИСП70; disp70.be.tab:894
static const char *SYM_NLOG = "НЛОГ"; // owner ДИСП70; disp70.be.tab:446
static const char *SYM_NFIZ = "НФИЗ"; // owner ДИСП70; disp70.be.tab:461
static const char *SYM_NETNAP = "НЕТНАП"; // owner ДИСП70; disp70.be.tab:438
static const char *SYM_E1V = "Э1В"; // owner ЭКО; eko.be.tab:86
static const char *SYM_VYZOV = "ВЫЗОВ"; // owner БОЭК1; boek1.be.tab:42
static const char *SYM_EKPAUZ = "ЭКПАУЗ"; // owner БОЭК1; boek1.be.tab:379
static const char *SYM_FZ9A = "ФЗ9А"; // owner БОЭК1; boek1.be.tab:365
static const char *SYM_PEEKS = "ПЕЭКС"; // owner БОЭК1; boek1.be.tab:283
static const char *SYM_NT8 = "НТ8"; // owner БОЭК1; boek1.be.tab:237
static const char *SYM_NESTRM = "НЕSТРМ"; // owner БОЭК1; boek1.be.tab:233
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; visp.be.tab:25
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; visp.be.tab:26
static const char *SYM_IZSHG = "ИЗШГ"; // owner ВИСП; visp.be.tab:75
static const char *SYM_IZSHGP = "ИЗШГП"; // owner ВИСП; visp.be.tab:76
static const char *SYM_KNTSMSV = "КНЦМСВ"; // owner СВЯЗЬ7; svyaz7.be.tab:86
static const char *SYM_UZ8E = "УЗ8Е"; // owner ЕСМЛ; esml.be.tab:219
static const char *SYM_EPEK = "ЕПЕК"; // owner ЕСМЛ; esml.be.tab:90
static const char *SYM_FZO3E = "ФЗО3Е"; // owner ЕСМЛ; esml.be.tab:224
static const char *SYM_POES = "ПОЕС"; // owner ЕСМЛ; esml.be.tab:169
static const char *SYM_TVMB1 = "ТВМБ1"; // owner ДМЛМБ; dmlmb.be.tab:331
static const char *SYM_KSM = "КСМ"; // owner ДМЛМБ; avrasp.be.tab:155
static const char *SYM_DISPMB = "ДИСПМБ"; // owner ДМЛМБ; dmlmb.be.tab:78
static const char *SYM_DISMB2 = "ДИСМБ2"; // owner ДМЛМБ; dmlmb.be.tab:62
static const char *SYM_D76 = "Д76"; // owner ДМЛМБ; dmlmb.be.tab:40
static const char *SYM_DISM = "ДИСМ"; // owner ДМЛМБ; dmlmb.be.tab:61
static const char *SYM_DISPO = "ДИСПО"; // owner ДМЛМБ; dmlmb.be.tab:80
static const char *SYM_DISO1A = "ДИСО1А"; // owner ДМЛМБ; dmlmb.be.tab:63
static const char *SYM_VYH1 = "ВЫХ1"; // owner ДМЛМБ; avml.be.tab:37
static const char *SYM_VYHOD1 = "ВЫХОД1"; // owner ДМЛМБ; avrasp.be.tab:50
static const char *SYM_ZKML = "ЗКМЛ"; // owner ДМЛМБ; dmlmb.be.tab:156
static const char *SYM_ZKMLA1 = "ЗКМЛА1"; // owner ДМЛМБ; dmlmb.be.tab:157
static const char *SYM_OBHOD4 = "ОБХОД4"; // owner ДМЛМБ; dmlmb.be.tab:229
static const char *SYM_OBHOD = "ОБХОД"; // owner ДМЛМБ; boek1.be.tab:253
static const char *SYM_PRL17A = "ПРЛ17А"; // owner ДМЛМБ; dmlmb.be.tab:254
static const char *SYM_MDCH = "МДЧ"; // owner ДМЛМБ; dmlmb.be.tab:204
static const char *SYM_GASHSOL = "ГАШСОЛ"; // owner ДМЛМБ; dmlmb.be.tab:36
static const char *SYM_ZONTAB = "ЗОНТАБ"; // owner ДМЛМБ; dmlmb.be.tab:167
static const char *SYM_FI5 = "ФИ5"; // owner ДМЛМБ; diski.be.tab:384
static const char *SYM_FI56 = "ФИ56"; // owner ДМЛМБ; dmlmb.be.tab:338
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; gens.be.tab:93
static const char *SYM_E34E30 = "Е34Е30"; // owner КИТ; kit.be.tab:50
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; kit.be.tab:71
static const char *SYM_ES5017 = "ЕС5017"; // owner КИТ; kit.be.tab:79
static const char *SYM_AKTBD = "АКТБД"; // owner КИТ; kit.be.tab:1
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; kit.be.tab:149
static const char *SYM_IPZMD = "ИПЗМД"; // owner ДИСКИ; diski.be.tab:143
static const char *SYM_RYAV = "РЯВ"; // owner ДИСКИ; diski.be.tab:338
static const char *SYM_USMD = "УСМД"; // owner ДИСКИ; diski.be.tab:371
static const char *SYM_SCHZAKD = "СЧЗАКД"; // owner ДИСКИ; diski.be.tab:351
static const char *SYM_RYAOD = "РЯОД"; // owner ДИСКИ; diski.be.tab:342
static const char *SYM_RABMD = "РАБМД"; // owner ДИСКИ; diski.be.tab:331
static const char *SYM_P11 = "П11"; // owner ДИСКИ; bonbot.be.tab:229
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; diski.be.tab:151
static const char *SYM_MSTR = "МСТР"; // owner ДИСКИ; diski.be.tab:183
static const char *SYM_DIPD = "ДИПД"; // owner ДИСКИ; diski.be.tab:58
static const char *SYM_FIZOMD = "ФИЗОМД"; // owner ДИСКИ; diski.be.tab:385
static const char *SYM_VHODMD = "ВХОДМД"; // owner ДИСКИ; diski.be.tab:21
static const char *SYM_F37G = "Ф37Г"; // owner ДИСКИ; diski.be.tab:375
static const char *SYM_ESPETS = "ЭСПЕЦ"; // owner МОТТ; mott.be.tab:412
static const char *SYM_ZAN = "ЗАН"; // owner МОТТ; mott.be.tab:155
static const char *TEXT_00 = "+ 4 3 _ 4 ↑^";
// N_GEN 0091 vzu.lst:36  ФИЗОБМ УИА   ’2003’  OBJECT 0240200300002221 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:21,22 SYM И20 owner ДИСП70
// disp70.be.tab:298
static const char *TEXT_01 = "_ 4 -^ 9 4^ (^";
// N_GEN 0093 vzu.lst:38  ФИЗИЧ  ЗП    СМ  OBJECT 0000221302302222 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:23,24 SYM СМ owner ДИСП70
// bop2.be.tab:134
static const char *TEXT_02 = "_ >^ М^ _ . М^";
// N_GEN 0097 vzu.lst:42  И     ШФЗОБМ  OBJECT 0011725400007254 [PROVED
// lst-code] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:27,28 SYM - (no .be.tab
// entry; lst label: -)
static const char *TEXT_03 = "/ + 6^ 9 _ _";
// N_GEN 0099 vzu.lst:44  ПБ    ФИЗО  OBJECT 0300520602200000 [PROVED lst-code]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:29 SYM - (no .be.tab entry; lst label:
// *******)
static const char *TEXT_04 = "_ 4 ↑^ _ 4 -^";
// N_GEN 0105 vzu.lst:51  ФИЗУР  ЗП    И20  OBJECT 0000222100002213 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:35,36 SYM И20 owner ДИСП70
// disp70.be.tab:298
static const char *TEXT_05 = "9 4^ (^ _ 0^ I";
// N_GEN 0107 vzu.lst:53  МОД   НЗАД  OBJECT 0230222200100102 [TESTED lst-reloc]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:37,38 SYM НЗАД owner ДИСП70
// disp70.be.tab:444
static const char *TEXT_06 = "_ °^ М^ _ . М^";
// N_GEN 0109 vzu.lst:55  ИЛИ   ШФЗОБМ  OBJECT 0015725400007254 [PROVED
// lst-code] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:39,40 SYM - (no .be.tab
// entry; lst label: -)
static const char *TEXT_07 = "1 0^ : _ 4 /^";
// N_GEN 0116 vzu.lst:62  ФИЗО   СЧРЖ  ’37’  OBJECT 0030003700002214 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:46,47 SYM РК owner ДИСП70
// avrasp.be.tab:227
static const char *TEXT_08 = "_ 1^ Э 4 ×^ Ъ";
// N_GEN 0122 vzu.lst:68  СЧ    ГУС  OBJECT 0010047401112135 [TESTED lst-reloc]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:52,53 SYM ГУС owner ДИСП70
// disp70.be.tab:95
static const char *TEXT_09 = "_ 4 -^ _ ⏨^ Z";
// N_GEN 0126 vzu.lst:72  ЗП    СМ  OBJECT 0000221300110114 [TESTED lst-reloc]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:56,57 SYM СМ owner ДИСП70
// bop2.be.tab:134
static const char *TEXT_10 = "- ,^ М _ 4^ -^";
// N_GEN 0128 vzu.lst:74  ПЕ    ФИЗОБД  OBJECT 0270645400102213 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:58 SYM СМ owner ДИСП70
// bop2.be.tab:134
static const char *TEXT_11 = "_ Р^ W _ ⏨^ U";
// N_GEN 0130 vzu.lst:76  СЛЦ   Е40  OBJECT 0013011300110111 [PROVED lst-code]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:60,61 SYM - (no .be.tab entry; lst
// label: -)
static const char *TEXT_12 = "- + =^ _ 4^ (^";
// N_GEN 0132 vzu.lst:78  ПО    ФИЗМБ  OBJECT 0260522500102222 [TESTED
// lst-reloc] ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:62 SYM НЗАД owner ДИСП70
// disp70.be.tab:444
static const char *TEXT_13 = "_ Ж^ ÷^ - + *^";
// N_GEN 0134 vzu.lst:82  НТЖ   П27  OBJECT 0012332402605231 [TESTED lst-reloc]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:64,65 SYM П27 owner ДИСП70
// disp70.be.tab:507
static const char *TEXT_14 = "_ 4^ -^ _ ⏨^ ‾";
// N_GEN 0136 vzu.lst:84  СЧ    СМ  OBJECT 0010221300110115 [TESTED lst-reloc]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:67 SYM СМ owner ДИСП70 bop2.be.tab:134
static const char *TEXT_15 = "- + =^ / + *^";
// N_GEN 0138 vzu.lst:86  ПО    ФИЗМБ  OBJECT 0260522503005231 [PROVED lst-code]
// ETALON-BYTE-VIEW COMMENT-SOURCE vzu.be:68,69 SYM - (no .be.tab entry; lst
// label: -)

// === BLOCK: NUMERIC TABLE ===
// Purpose: every numeric/object value (lengths, addresses, 1071 object words).
// Source: vzu.lst КОМАНДА/A ИСП/N ГЕН, vzu.be.tab through the proven N2 map.
// Invariant: only numbers here; W_XXXX(decimal index) equals OBJECT octal in
// comment.
// PROVED = listing-derived; TESTED = N2 relocation; ASSUMED = explicit etalon
// substitution.
#define TOTAL_WORDS 1071 // ДЛИНА ПРОГ=002057, vzu.lst
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // zero word / shadow oracle for padding-only TEXT
static const int A_000065_ARHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; boek1.be.tab:15
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; boek1.be.tab:169
static const int A_000101_YACHOBML = 65;
// 0000101(8) ЯЧОБМЛ owner ДИСП70; disp70.be.tab:918
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; disp70.be.tab:310
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; disp70.be.tab:2
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; sostav.be.tab:111
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; disp70.be.tab:308
static const int A_000121_EPUSK = 81;
// 0000121(8) ЕПУСК owner СОСТАВ; sostav.be.tab:92
static const int A_000130_ESPE = 88;
// 0000130(8) ЕСПЕ owner ДИСП70; disp70.be.tab:234
static const int A_000140_D = 96; // 0000140(8) Д owner ДИСП70; diski.be.tab:52
static const int A_000152_ENROT = 106;
// 0000152(8) ЕНРОТ owner СОСТАВ; bonbot.be.tab:116
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; disp70.be.tab:73
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; disp70.be.tab:511
static const int A_000170_E15P2 = 120;
// 0000170(8) Е15П2 owner ДИСП70; disp70.be.tab:118
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; disp70.be.tab:525
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; disp70.be.tab:634
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; disp70.be.tab:495
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; disp70.be.tab:185
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; disp70.be.tab:523
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; disp70.be.tab:500
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; disp70.be.tab:430
static const int A_000235_E21E18 = 157;
// 0000235(8) Е21Е18 owner ДИСП70; disp70.be.tab:135
static const int A_000331_RML = 217;
// 0000331(8) РМЛ owner ДИСП70; disp70.be.tab:582
static const int A_000337_IPOBM = 223;
// 0000337(8) ИПОБМ owner ДИСП70; disp70.be.tab:315
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; disp70.be.tab:498
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; disp70.be.tab:521
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; disp70.be.tab:518
static const int A_000404_KLYUCHRZ = 260;
// 0000404(8) КЛЮЧРЗ owner ДИСП70; disp70.be.tab:334
static const int A_000407_LISTA = 263;
// 0000407(8) ЛИСТА owner ДИСП70; disp70.be.tab:367
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; disp70.be.tab:503
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; disp70.be.tab:502
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; disp70.be.tab:770
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; disp70.be.tab:771
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; disp70.be.tab:505
static const int A_000452_RAZMG = 298;
// 0000452(8) РАЗМГ owner ДИСП70; disp70.be.tab:565
static const int A_000455_REZHRAZ = 301;
// 0000455(8) РЕЖРАЗ owner ДИСП70; disp70.be.tab:575
static const int A_000456_RSCHRAZ = 302;
// 0000456(8) РСЧРАЗ owner ДИСП70; disp70.be.tab:588
static const int A_000457_TRAZM = 303;
// 0000457(8) ТРАЗМ owner ДИСП70; disp70.be.tab:717
static const int A_000463_E47P43 = 307;
// 0000463(8) Е47П43 owner ДИСП70; disp70.be.tab:189
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; disp70.be.tab:116
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; disp70.be.tab:449
static const int A_000467_MGNEIS = 311;
// 0000467(8) МГНЕИС owner ДИСП70; disp70.be.tab:401
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; disp70.be.tab:95
static const int A_000502_ESCH = 322;
// 0000502(8) ЕСЧ owner ДИСП70; disp70.be.tab:238
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; disp70.be.tab:129
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; disp70.be.tab:141
static const int A_000510_E21E1 = 328;
// 0000510(8) Е21Е1 owner ДИСП70; disp70.be.tab:136
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; disp70.be.tab:145
static const int A_000512_E16P32 = 330;
// 0000512(8) Е16П32 owner ДИСП70; disp70.be.tab:121
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; disp70.be.tab:514
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; disp70.be.tab:513
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; disp70.be.tab:524
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; disp70.be.tab:198
static const int A_000522_E33P25 = 338;
// 0000522(8) Е33П25 owner ДИСП70; disp70.be.tab:155
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; disp70.be.tab:508
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; disp70.be.tab:519
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; disp70.be.tab:512
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; disp70.be.tab:494
static const int A_000612_INFSLE = 394;
// 0000612(8) ИНФСЛЭ owner ДИСП70; disp70.be.tab:311
static const int A_000613_INFMB = 395;
// 0000613(8) ИНФМБ owner ДИСП70; disp70.be.tab:309
static const int A_000614_RYAO = 396;
// 0000614(8) РЯО owner ДИСП70; disp70.be.tab:605
static const int A_000616_SCHZAK = 398;
// 0000616(8) СЧЗАК owner ДИСП70; disp70.be.tab:644
static const int A_000617_SCHZKMB = 399;
// 0000617(8) СЧЗКМБ owner ДИСП70; disp70.be.tab:645
static const int A_000620_FKUS = 400;
// 0000620(8) ФКУС owner ДИСП70; disp70.be.tab:747
static const int A_000621_FKUSMB = 401;
// 0000621(8) ФКУСМБ owner ДИСП70; disp70.be.tab:752
static const int A_000622_FKUSD = 402;
// 0000622(8) ФКУСД owner ДИСП70; disp70.be.tab:751
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; disp70.be.tab:705
static const int A_000763_TZONML = 499;
// 0000763(8) ТЗОНМЛ owner ДИСП70; disp70.be.tab:706
static const int A_001023_USM = 531;
// 0001023(8) УСМ owner ДИСП70; avrasp.be.tab:250
static const int A_001024_USMMB = 532;
// 0001024(8) УСММБ owner ДИСП70; disp70.be.tab:738
static const int A_001026_UKACHAY = 534;
// 0001026(8) УКАЧАЙ owner ДИСП70; disp70.be.tab:733
static const int A_001027_UKACHP = 535;
// 0001027(8) УКАЧП owner ДИСП70; disp70.be.tab:734
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; disp70.be.tab:709
static const int A_001142_RYAO2 = 610;
// 0001142(8) РЯО2 owner ДИСП70; disp70.be.tab:602
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; bonbot.be.tab:231
static const int A_001166_P32 = 630;
// 0001166(8) П32 owner ДИСП70; disp70.be.tab:509
static const int A_001170_SSYLKA = 632;
// 0001170(8) ССЫЛКА owner ДИСП70; disp70.be.tab:633
static const int A_001172_VRZAPR = 634;
// 0001172(8) ВРЗАПР owner ДИСП70; disp70.be.tab:70
static const int A_001177_OCHKUS = 639;
// 0001177(8) ОЧКУС owner ДИСП70; disp70.be.tab:487
static const int A_001217_OCHKSUM = 655;
// 0001217(8) ОЧКСУМ owner ДИСП70; disp70.be.tab:486
static const int A_001237_MBKUS = 671;
// 0001237(8) МБКУС owner ДИСП70; disp70.be.tab:399
static const int A_001257_OCHMB = 687;
// 0001257(8) ОЧМБ owner ДИСП70; disp70.be.tab:491
static const int A_001264_SHOCHMG = 692;
// 0001264(8) ШОЧМГ owner ДИСП70; disp70.be.tab:845
static const int A_001332_VYMG = 730;
// 0001332(8) ВЫМГ owner ДИСП70; disp70.be.tab:77
static const int A_001335_ZOCH1B = 733;
// 0001335(8) ЗОЧ1Б owner ДИСП70; disp70.be.tab:276
static const int A_001343_SHZZPSCH = 739;
// 0001343(8) ШЗЗПСЧ owner ДИСП70; disp70.be.tab:778
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; disp70.be.tab:66
static const int A_001351_RYAO5 = 745;
// 0001351(8) РЯО5 owner ДИСП70; disp70.be.tab:604
static const int A_001410_KLYUCH = 776;
// 0001410(8) КЛЮЧ owner ДИСП70; disp70.be.tab:333
static const int A_001413_VREZP = 779;
// 0001413(8) ВРЕЗП owner ДИСП70; disp70.be.tab:65
static const int A_001440_RYAO1 = 800;
// 0001440(8) РЯО1 owner ДИСП70; disp70.be.tab:601
static const int A_001443_ZONATR = 803;
// 0001443(8) ЗОНАТР owner ДИСП70; disp70.be.tab:273
static const int A_001444_ZONAML = 804;
// 0001444(8) ЗОНАМЛ owner ДИСП70; disp70.be.tab:272
static const int A_001445_SOL = 805;
// 0001445(8) СОЛ owner ДИСП70; disp70.be.tab:626
static const int A_001451_MPRL = 809;
// 0001451(8) МПРЛ owner ДИСП70; disp70.be.tab:420
static const int A_001454_MSHG = 812;
// 0001454(8) МШГ owner ДИСП70; disp70.be.tab:426
static const int A_001460_GASHRP1 = 816;
// 0001460(8) ГАШРП1 owner ДИСП70; disp70.be.tab:81
static const int A_001530_YACHKCH = 856;
// 0001530(8) ЯЧКЧ owner ДИСП70; disp70.be.tab:913
static const int A_001531_STMG = 857;
// 0001531(8) СТМГ owner ДИСП70; disp70.be.tab:638
static const int A_001731_OBRMB = 985;
// 0001731(8) ОБРМБ owner ДИСП70; disp70.be.tab:471
static const int A_001771_OAS = 1017;
// 0001771(8) ОАС owner ДИСП70; disp70.be.tab:466
static const int A_001773_ASBOYB = 1019;
// 0001773(8) АСБОЙБ owner ДИСП70; disp70.be.tab:7
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; disp70.be.tab:447
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; disp70.be.tab:314
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; disp70.be.tab:546
static const int A_002041_SH1M = 1057;
// 0002041(8) Ш1М owner ДИСП70; disp70.be.tab:763
static const int A_002045_SHKOT = 1061;
// 0002045(8) ШКОТ owner ДИСП70; disp70.be.tab:831
static const int A_002054_KROME = 1068;
// 0002054(8) КРОМЕ owner ДИСП70; disp70.be.tab:342
static const int A_002064_MIN15 = 1076;
// 0002064(8) МИН15 owner ДИСП70; disp70.be.tab:410
static const int A_002065_MIN17 = 1077;
// 0002065(8) МИН17 owner ДИСП70; disp70.be.tab:411
static const int A_002073_SHZRAZM = 1083;
// 0002073(8) ШЗРАЗМ owner ДИСП70; disp70.be.tab:784
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; disp70.be.tab:806
static const int A_002111_KUS2 = 1097;
// 0002111(8) КУС2 owner ДИСП70; disp70.be.tab:352
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; disp70.be.tab:728
static const int A_002204_RE1 = 1156;
// 0002204(8) РЭ1 owner ДИСП70; disp70.be.tab:593
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; bop2.be.tab:134
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; avrasp.be.tab:227
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; avrasp.be.tab:228
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; disp70.be.tab:295
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; disp70.be.tab:296
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; disp70.be.tab:297
static const int A_002221_I20 = 1169;
// 0002221(8) И20 owner ДИСП70; disp70.be.tab:298
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; disp70.be.tab:444
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; disp70.be.tab:729
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; disp70.be.tab:94
static const int A_002337_SMSHGP = 1247;
// 0002337(8) СМШГП owner ДИСП70; disp70.be.tab:623
static const int A_002342_RTL = 1250;
// 0002342(8) РТЛ owner ДИСП70; disp70.be.tab:589
static const int A_002343_E37E36 = 1251;
// 0002343(8) Е37Е36 owner ДИСП70; disp70.be.tab:164
static const int A_002645_SHZZ = 1445;
// 0002645(8) ШЗЗ owner ДИСП70; disp70.be.tab:776
static const int A_002657_E17E13 = 1455;
// 0002657(8) Е17Е13 owner ДИСП70; disp70.be.tab:123
static const int A_002773_OSHMG = 1531;
// 0002773(8) ОШМГ owner ДИСП70; disp70.be.tab:492
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; disp70.be.tab:762
static const int A_003005_SHARSIS = 1541;
// 0003005(8) ШАРСИС owner ДИСП70; disp70.be.tab:769
static const int A_003006_SHARKZ = 1542;
// 0003006(8) ШАРКЗ owner ДИСП70; disp70.be.tab:767
static const int A_003007_SHARBOP = 1543;
// 0003007(8) ШАРБОП owner ДИСП70; disp70.be.tab:766
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; disp70.be.tab:624
static const int A_003016_SHOPTIM = 1550;
// 0003016(8) ШОПТИМ owner ДИСП70; disp70.be.tab:843
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; disp70.be.tab:187
static const int A_003057_E42P1 = 1583;
// 0003057(8) Е42П1 owner ДИСП70; disp70.be.tab:174
static const int A_003073_BYAK = 1595;
// 0003073(8) БЯК owner ДИСП70; disp70.be.tab:52
static const int A_003126_FKUSA = 1622;
// 0003126(8) ФКУСА owner ДИСП70; disp70.be.tab:748
static const int A_003127_FKUSAB = 1623;
// 0003127(8) ФКУСАБ owner ДИСП70; disp70.be.tab:749
static const int A_003130_FKUSAD = 1624;
// 0003130(8) ФКУСАД owner ДИСП70; disp70.be.tab:750
static const int A_003203_YALISMB = 1667;
// 0003203(8) ЯЛИСМБ owner ДИСП70; disp70.be.tab:901
static const int A_003232_GRANB = 1690;
// 0003232(8) ГРАНЬБ owner ДИСП70; disp70.be.tab:84
static const int A_003233_BLOBMB = 1691;
// 0003233(8) БЛОБМБ owner ДИСП70; disp70.be.tab:35
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; disp70.be.tab:302
static const int A_003304_UPOK = 1732;
// 0003304(8) УПОК owner ДИСП70; disp70.be.tab:735
static const int A_003324_P27 = 1748;
// 0003324(8) П27 owner ДИСП70; disp70.be.tab:507
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; disp70.be.tab:842
static const int A_003374_SHKMB = 1788;
// 0003374(8) ШКМБ owner ДИСП70; disp70.be.tab:810
static const int A_003376_SHKOMB = 1790;
// 0003376(8) ШКОМБ owner ДИСП70; disp70.be.tab:828
static const int A_003400_SHKMD = 1792;
// 0003400(8) ШКМД owner ДИСП70; disp70.be.tab:813
static const int A_003401_SHKMDP = 1793;
// 0003401(8) ШКМДП owner ДИСП70; disp70.be.tab:814
static const int A_003402_SHKOMD = 1794;
// 0003402(8) ШКОМД owner ДИСП70; disp70.be.tab:829
static const int A_003404_SHKML = 1796;
// 0003404(8) ШКМЛ owner ДИСП70; disp70.be.tab:815
static const int A_003406_SHKOML = 1798;
// 0003406(8) ШКОМЛ owner ДИСП70; disp70.be.tab:830
static const int A_003413_SHKOSH = 1803;
// 0003413(8) ШКОШ owner ДИСП70; disp70.be.tab:832
static const int A_003453_SHARKZM = 1835;
// 0003453(8) ШАРКЗМ owner ДИСП70; disp70.be.tab:768
static const int A_003553_ZAPRK = 1899;
// 0003553(8) ЗАПРК owner ДИСП70; disp70.be.tab:262
static const int A_003555_TV206A = 1901;
// 0003555(8) ТВ206А owner ДИСП70; disp70.be.tab:686
static const int A_003601_AV = 1921;
// 0003601(8) АВ owner ДИСП70; avmd.be.tab:28
static const int A_003605_TV210 = 1925;
// 0003605(8) ТВ210 owner ДИСП70; disp70.be.tab:687
static const int A_003664_TU10 = 1972;
// 0003664(8) ТУ10 owner ДИСП70; disp70.be.tab:726
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; disp70.be.tab:38
static const int A_003762_SHZPOMD = 2034;
// 0003762(8) ШЗПОМД owner ДИСП70; disp70.be.tab:783
static const int A_003763_SHZPOMB = 2035;
// 0003763(8) ШЗПОМБ owner ДИСП70; disp70.be.tab:782
static const int A_003764_SHZZOBM = 2036;
// 0003764(8) ШЗЗОБМ owner ДИСП70; disp70.be.tab:777
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; disp70.be.tab:43
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; disp70.be.tab:257
static const int A_004371_KIK1 = 2297;
// 0004371(8) КИК1 owner ДИСП70; disp70.be.tab:329
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; disp70.be.tab:694
static const int A_004461_ZAPR1 = 2353;
// 0004461(8) ЗАПР1 owner ДИСП70; bonbot.be.tab:127
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; disp70.be.tab:260
static const int A_004750_E1A = 2536;
// 0004750(8) Э1А owner ДИСП70; disp70.be.tab:860
static const int A_004763_EKVV = 2547;
// 0004763(8) ЭКВВ owner ДИСП70; disp70.be.tab:892
static const int A_005000_EKVYH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; disp70.be.tab:894
static const int A_005167_NLOG = 2679;
// 0005167(8) НЛОГ owner ДИСП70; disp70.be.tab:446
static const int A_005170_NFIZ = 2680;
// 0005170(8) НФИЗ owner ДИСП70; disp70.be.tab:461
static const int A_005171_NETNAP = 2681;
// 0005171(8) НЕТНАП owner ДИСП70; disp70.be.tab:438
static const int A_010061_E1V = 4145; // 0010061(8) Э1В owner ЭКО; eko.be.tab:86
static const int A_016404_VYZOV = 7428;
// 0016404(8) ВЫЗОВ owner БОЭК1; boek1.be.tab:42
static const int A_016464_EKPAUZ = 7476;
// 0016464(8) ЭКПАУЗ owner БОЭК1; boek1.be.tab:379
static const int A_016570_FZ9A = 7544;
// 0016570(8) ФЗ9А owner БОЭК1; boek1.be.tab:365
static const int A_016641_PEEKS = 7585;
// 0016641(8) ПЕЭКС owner БОЭК1; boek1.be.tab:283
static const int A_016700_NT8 = 7616;
// 0016700(8) НТ8 owner БОЭК1; boek1.be.tab:237
static const int A_017152_NESTRM = 7786;
// 0017152(8) НЕSТРМ owner БОЭК1; boek1.be.tab:233
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; visp.be.tab:25
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; visp.be.tab:26
static const int A_017771_IZSHG = 8185;
// 0017771(8) ИЗШГ owner ВИСП; visp.be.tab:75
static const int A_017773_IZSHGP = 8187;
// 0017773(8) ИЗШГП owner ВИСП; visp.be.tab:76
static const int A_040521_KNTSMSV = 16721;
// 0040521(8) КНЦМСВ owner СВЯЗЬ7; svyaz7.be.tab:86
static const int A_062133_UZ8E = 25691;
// 0062133(8) УЗ8Е owner ЕСМЛ; esml.be.tab:219
static const int A_062264_EPEK = 25780;
// 0062264(8) ЕПЕК owner ЕСМЛ; esml.be.tab:90
static const int A_062275_FZO3E = 25789;
// 0062275(8) ФЗО3Е owner ЕСМЛ; esml.be.tab:224
static const int A_063446_POES = 26406;
// 0063446(8) ПОЕС owner ЕСМЛ; esml.be.tab:169
static const int A_064026_TVMB1 = 26646;
// 0064026(8) ТВМБ1 owner ДМЛМБ; dmlmb.be.tab:331
static const int A_064135_KSM = 26717;
// 0064135(8) КСМ owner ДМЛМБ; avrasp.be.tab:155
static const int A_064203_DISPMB = 26755;
// 0064203(8) ДИСПМБ owner ДМЛМБ; dmlmb.be.tab:78
static const int A_064205_DISMB2 = 26757;
// 0064205(8) ДИСМБ2 owner ДМЛМБ; dmlmb.be.tab:62
static const int A_064524_D76 = 26964;
// 0064524(8) Д76 owner ДМЛМБ; dmlmb.be.tab:40
static const int A_064571_DISM = 27001;
// 0064571(8) ДИСМ owner ДМЛМБ; dmlmb.be.tab:61
static const int A_064573_DISPO = 27003;
// 0064573(8) ДИСПО owner ДМЛМБ; dmlmb.be.tab:80
static const int A_064577_DISO1A = 27007;
// 0064577(8) ДИСО1А owner ДМЛМБ; dmlmb.be.tab:63
static const int A_064742_VYH1 = 27106;
// 0064742(8) ВЫХ1 owner ДМЛМБ; avml.be.tab:37
static const int A_065030_VYHOD1 = 27160;
// 0065030(8) ВЫХОД1 owner ДМЛМБ; avrasp.be.tab:50
static const int A_065032_ZKML = 27162;
// 0065032(8) ЗКМЛ owner ДМЛМБ; dmlmb.be.tab:156
static const int A_065076_ZKMLA1 = 27198;
// 0065076(8) ЗКМЛА1 owner ДМЛМБ; dmlmb.be.tab:157
static const int A_065341_OBHOD4 = 27361;
// 0065341(8) ОБХОД4 owner ДМЛМБ; dmlmb.be.tab:229
static const int A_065357_OBHOD = 27375;
// 0065357(8) ОБХОД owner ДМЛМБ; boek1.be.tab:253
static const int A_065422_PRL17A = 27410;
// 0065422(8) ПРЛ17А owner ДМЛМБ; dmlmb.be.tab:254
static const int A_065576_MDCH = 27518;
// 0065576(8) МДЧ owner ДМЛМБ; dmlmb.be.tab:204
static const int A_065605_GASHSOL = 27525;
// 0065605(8) ГАШСОЛ owner ДМЛМБ; dmlmb.be.tab:36
static const int A_065611_ZONTAB = 27529;
// 0065611(8) ЗОНТАБ owner ДМЛМБ; dmlmb.be.tab:167
static const int A_066007_FI5 = 27655;
// 0066007(8) ФИ5 owner ДМЛМБ; diski.be.tab:384
static const int A_066010_FI56 = 27656;
// 0066010(8) ФИ56 owner ДМЛМБ; dmlmb.be.tab:338
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; gens.be.tab:93
static const int A_072133_E34E30 = 29787;
// 0072133(8) Е34Е30 owner КИТ; kit.be.tab:50
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; kit.be.tab:71
static const int A_072316_ES5017 = 29902;
// 0072316(8) ЕС5017 owner КИТ; kit.be.tab:79
static const int A_072354_AKTBD = 29932;
// 0072354(8) АКТБД owner КИТ; kit.be.tab:1
static const int A_072366_TBL = 29942;
// 0072366(8) ТБЛ owner КИТ; kit.be.tab:149
static const int A_073326_IPZMD = 30422;
// 0073326(8) ИПЗМД owner ДИСКИ; diski.be.tab:143
static const int A_073346_RYAV = 30438;
// 0073346(8) РЯВ owner ДИСКИ; diski.be.tab:338
static const int A_073364_USMD = 30452;
// 0073364(8) УСМД owner ДИСКИ; diski.be.tab:371
static const int A_073371_SCHZAKD = 30457;
// 0073371(8) СЧЗАКД owner ДИСКИ; diski.be.tab:351
static const int A_073427_RYAOD = 30487;
// 0073427(8) РЯОД owner ДИСКИ; diski.be.tab:342
static const int A_073430_RABMD = 30488;
// 0073430(8) РАБМД owner ДИСКИ; diski.be.tab:331
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; bonbot.be.tab:229
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; diski.be.tab:151
static const int A_073466_MSTR = 30518;
// 0073466(8) МСТР owner ДИСКИ; diski.be.tab:183
static const int A_074111_DIPD = 30793;
// 0074111(8) ДИПД owner ДИСКИ; diski.be.tab:58
static const int A_075175_FIZOMD = 31357;
// 0075175(8) ФИЗОМД owner ДИСКИ; diski.be.tab:385
static const int A_075176_VHODMD = 31358;
// 0075176(8) ВХОДМД owner ДИСКИ; diski.be.tab:21
static const int A_075303_F37G = 31427;
// 0075303(8) Ф37Г owner ДИСКИ; diski.be.tab:375
static const int A_077221_ESPETS = 32401;
// 0077221(8) ЭСПЕЦ owner МОТТ; mott.be.tab:412
static const int A_077444_ZAN = 32548;
// 0077444(8) ЗАН owner МОТТ; mott.be.tab:155
static const long long W_0000 = 11012346479761;
// N_GEN 0091 vzu.lst:36 OBJECT 0240200300002221 [TESTED lst-reloc] SYM И20
// owner ДИСП70 disp70.be.tab:298
static const long long W_0001 = 19512525970;
// N_GEN 0093 vzu.lst:38 OBJECT 0000221302302222 [TESTED lst-reloc] SYM СМ owner
// ДИСП70 bop2.be.tab:134
static const long long W_0002 = 550863151219;
// N_GEN 0095 vzu.lst:40 OBJECT 0010010200120163 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0003 = 681490517676;
// N_GEN 0097 vzu.lst:42 OBJECT 0011725400007254 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0004 = 13239337943040;
// N_GEN 0099 vzu.lst:44 OBJECT 0300520602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0005 = 19612566667;
// N_GEN 0105 vzu.lst:51 OBJECT 0000222100002213 [TESTED lst-reloc] SYM И20
// owner ДИСП70 disp70.be.tab:298
static const long long W_0006 = 10464989839426;
// N_GEN 0107 vzu.lst:53 OBJECT 0230222200100102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0007 = 956368424620;
// N_GEN 0109 vzu.lst:55 OBJECT 0015725400007254 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0008 = 1649787536524;
// N_GEN 0116 vzu.lst:62 OBJECT 0030003700002214 [TESTED lst-reloc] SYM РК owner
// ДИСП70 avrasp.be.tab:227
static const long long W_0009 = 248764958803639;
// N_GEN 0118 vzu.lst:64 OBJECT 7044003300103267 [TESTED lst-reloc] SYM ИВ25
// owner ДИСП70 disp70.be.tab:302
static const long long W_0010 = 2199424466944;
// N_GEN 0120 vzu.lst:66 OBJECT 0040002772400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0011 = 555057714269;
// N_GEN 0122 vzu.lst:68 OBJECT 0010047401112135 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0012 = 2062641321099;
// N_GEN 0124 vzu.lst:70 OBJECT 0036007700152213 [TESTED lst-reloc] SYM СМ owner
// ДИСП70 bop2.be.tab:134
static const long long W_0013 = 19511939148;
// N_GEN 0126 vzu.lst:72 OBJECT 0000221300110114 [TESTED lst-reloc] SYM СМ owner
// ДИСП70 bop2.be.tab:134
static const long long W_0014 = 12700956525707;
// N_GEN 0128 vzu.lst:74 OBJECT 0270645400102213 [TESTED lst-reloc] SYM СМ owner
// ДИСП70 bop2.be.tab:134
static const long long W_0015 = 757172572233;
// N_GEN 0130 vzu.lst:76 OBJECT 0013011300110111 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0016 = 12140077417618;
// N_GEN 0132 vzu.lst:78 OBJECT 0260522500102222 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0017 = 716522064537;
// N_GEN 0134 vzu.lst:82 OBJECT 0012332402605231 [TESTED lst-reloc] SYM П27
// owner ДИСП70 disp70.be.tab:507
static const long long W_0018 = 569267753037;
// N_GEN 0136 vzu.lst:84 OBJECT 0010221300110115 [TESTED lst-reloc] SYM СМ owner
// ДИСП70 bop2.be.tab:134
static const long long W_0019 = 12140078172825;
// N_GEN 0138 vzu.lst:86 OBJECT 0260522503005231 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0020 = 562168909890;
// N_GEN 0144 vzu.lst:92 OBJECT 0010134370150102 [TESTED lst-reloc] SYM ШЗЗПСЧ
// owner ДИСП70 disp70.be.tab:778
static const long long W_0021 = 12399152411;
// N_GEN 0146 vzu.lst:94 OBJECT 0000134303006433 [TESTED lst-reloc] SYM ШЗЗПСЧ
// owner ДИСП70 disp70.be.tab:778
static const long long W_0022 = 688822946430;
// N_GEN 0152 vzu.lst:100 OBJECT 0012014103005176 [PROVED lst-code] SYM ФИЗЗП
// vzu.be.tab:312
static const long long W_0023 = 569385197711;
// N_GEN 0159 vzu.lst:107 OBJECT 0010222200120217 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0024 = 12695118053976;
// N_GEN 0161 vzu.lst:109 OBJECT 0270572000101130 [TESTED lst-reloc] SYM ТМБ
// owner ДИСП70 disp70.be.tab:709
static const long long W_0025 = 2062709132240;
// N_GEN 0163 vzu.lst:111 OBJECT 0036010302705720 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0026 = 257286526995400;
// N_GEN 0165 vzu.lst:113 OBJECT 7240006003005710 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0027 = 569267753051;
// N_GEN 0172 vzu.lst:120 OBJECT 0010221300110133 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0028 = 12693507997696;
// N_GEN 0174 vzu.lst:122 OBJECT 0270556002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0029 = 246870492939410;
// N_GEN 0180 vzu.lst:129 OBJECT 7010340402302222 [TESTED lst-reloc] SYM ШКМЛ
// owner ДИСП70 disp70.be.tab:815
static const long long W_0030 = 894475175684;
// N_GEN 0182 vzu.lst:131 OBJECT 0015010270003404 [TESTED lst-reloc] SYM ШКМЛ
// owner ДИСП70 disp70.be.tab:815
static const long long W_0031 = 583914982682;
// N_GEN 0184 vzu.lst:133 OBJECT 0010376402706432 [TESTED lst-reloc] SYM ШЗЗОБМ
// owner ДИСП70 disp70.be.tab:777
static const long long W_0032 = 551014107124;
// N_GEN 0186 vzu.lst:135 OBJECT 0010011300003764 [TESTED lst-reloc] SYM ШЗЗОБМ
// owner ДИСП70 disp70.be.tab:777
static const long long W_0033 = 257335247380494;
// N_GEN 0188 vzu.lst:137 OBJECT 7240561000420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0034 = 17280565324;
// N_GEN 0190 vzu.lst:139 OBJECT 0000200600100114 [TESTED lst-reloc] SYM ИПЗМЛ
// owner ДИСП70 disp70.be.tab:314
static const long long W_0035 = 13243364474880;
// N_GEN 0192 vzu.lst:141 OBJECT 0300556602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0036 = 2336697091215;
// N_GEN 0196 vzu.lst:148 OBJECT 0042001600002217 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0037 = 1649787588950;
// N_GEN 0198 vzu.lst:150 OBJECT 0030003700150526 [TESTED lst-reloc] SYM П30
// owner ДИСП70 disp70.be.tab:508
static const long long W_0038 = 895232246924;
// N_GEN 0200 vzu.lst:152 OBJECT 0015016000002214 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0039 = 551449042337;
// N_GEN 0202 vzu.lst:154 OBJECT 0010014473116641 [TESTED lst-reloc] SYM ПЕЭКС
// owner БОЭК1 boek1.be.tab:283
static const long long W_0040 = 10450662096929;
// N_GEN 0204 vzu.lst:156 OBJECT 0230047400100041 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0041 = 620153735045;
// N_GEN 0206 vzu.lst:158 OBJECT 0011014402603605 [TESTED lst-reloc] SYM ТВ210
// owner ДИСП70 disp70.be.tab:687
static const long long W_0042 = 13241317654528;
// N_GEN 0208 vzu.lst:160 OBJECT 0300537402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0043 = 556483544060;
// N_GEN 0214 vzu.lst:167 OBJECT 0010062100201774 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0044 = 2063278821482;
// N_GEN 0216 vzu.lst:169 OBJECT 0036014500050152 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0045 = 757826977798;
// N_GEN 0218 vzu.lst:171 OBJECT 0013016200400006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0046 = 556484132867;
// N_GEN 0220 vzu.lst:173 OBJECT 0010062102400003 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0047 = 620103461896;
// N_GEN 0222 vzu.lst:175 OBJECT 0011014102766010 [TESTED lst-reloc] SYM ФИ56
// owner ДМЛМБ dmlmb.be.tab:338
static const long long W_0048 = 556483514464;
// N_GEN 0224 vzu.lst:177 OBJECT 0010062100110140 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0049 = 12558619405319;
// N_GEN 0226 vzu.lst:179 OBJECT 0266601003066007 [TESTED lst-reloc] SYM ФИ56
// owner ДМЛМБ dmlmb.be.tab:338
static const long long W_0050 = 264451102212109;
// N_GEN 0232 vzu.lst:185 OBJECT 7410212200400015 [TESTED lst-reloc] SYM ТУС
// owner ДИСП70 disp70.be.tab:728
static const long long W_0051 = 17394860032;
// N_GEN 0234 vzu.lst:187 OBJECT 0000201464100000 [TESTED lst-reloc] SYM ИПЗМЛ
// owner ДИСП70 disp70.be.tab:314
static const long long W_0052 = 6710923374;
// N_GEN 0236 vzu.lst:189 OBJECT 0000062000110156 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0053 = 12690370101646;
// N_GEN 0238 vzu.lst:191 OBJECT 0270526500100616 [TESTED lst-reloc] SYM СЧЗАК
// owner ДИСП70 disp70.be.tab:644
static const long long W_0054 = 773984029574;
// N_GEN 0240 vzu.lst:193 OBJECT 0013206502605606 [TESTED lst-reloc] SYM МИН17
// owner ДИСП70 disp70.be.tab:411
static const long long W_0055 = 612786802754;
// N_GEN 0242 vzu.lst:195 OBJECT 0010725474110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НУМБ)
static const long long W_0056 = 12140661473282;
// N_GEN 0244 vzu.lst:197 OBJECT 0260526764100002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0057 = 19545489808;
// N_GEN 0246 vzu.lst:199 OBJECT 0000221500100620 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0058 = 151732605422268;
// N_GEN 0248 vzu.lst:201 OBJECT 4240000003005274 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0059 = 6727786562;
// N_GEN 0254 vzu.lst:207 OBJECT 0000062100360102 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0060 = 620388024325;
// N_GEN 0256 vzu.lst:211 OBJECT 0011016200400005 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0061 = 556492521473;
// N_GEN 0258 vzu.lst:213 OBJECT 0010062142400001 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0062 = 11012346544391;
// N_GEN 0264 vzu.lst:219 OBJECT 0240200300200407 [TESTED lst-reloc] SYM ЛИСТА
// owner ДИСП70 disp70.be.tab:367
static const long long W_0063 = 2062783874646;
// N_GEN 0266 vzu.lst:221 OBJECT 0036010740003126 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0064 = 141293955109127;
// N_GEN 0268 vzu.lst:223 OBJECT 4010062000150407 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0065 = 691607228514;
// N_GEN 0270 vzu.lst:225 OBJECT 0012040700150142 [TESTED lst-reloc] SYM ЛИСТА
// owner ДИСП70 disp70.be.tab:367
static const long long W_0066 = 140744199275661;
// N_GEN 0272 vzu.lst:227 OBJECT 4000062000102215 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0067 = 141658062587478;
// N_GEN 0274 vzu.lst:229 OBJECT 4015312640003126 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0068 = 156176982147071;
// N_GEN 0276 vzu.lst:231 OBJECT 4340531142577777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0069 = 156176436463334;
// N_GEN 0278 vzu.lst:233 OBJECT 4340525101103346 [TESTED lst-reloc] SYM РЯВ
// owner ДИСКИ diski.be.tab:338
static const long long W_0070 = 12140899500434;
// N_GEN 0280 vzu.lst:235 OBJECT 0260530600100622 [TESTED lst-reloc] SYM ФКУСД
// owner ДИСП70 disp70.be.tab:751
static const long long W_0071 = 688838934930;
// N_GEN 0282 vzu.lst:237 OBJECT 0012014200000622 [TESTED lst-reloc] SYM ФКУСД
// owner ДИСП70 disp70.be.tab:751
static const long long W_0072 = 556500584246;
// N_GEN 0284 vzu.lst:239 OBJECT 0010062201203466 [TESTED lst-reloc] SYM ФКУСД
// owner ДИСП70 disp70.be.tab:751
static const long long W_0073 = 2063379519064;
// N_GEN 0286 vzu.lst:241 OBJECT 0036015300153130 [TESTED lst-reloc] SYM ФКУСАД
// owner ДИСП70 disp70.be.tab:750
static const long long W_0074 = 27246992760;
// N_GEN 0288 vzu.lst:243 OBJECT 0000313003016570 [TESTED lst-reloc] SYM ФКУСАД
// owner ДИСП70 disp70.be.tab:750
static const long long W_0075 = 556469452800;
// N_GEN 0295 vzu.lst:250 OBJECT 0010062012400000 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0076 = 274877906980977;
// N_GEN 0297 vzu.lst:252 OBJECT 7640000000110161 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0077 = 12141084049808;
// N_GEN 0299 vzu.lst:254 OBJECT 0260532100100620 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0078 = 2063362818059;
// N_GEN 0301 vzu.lst:256 OBJECT 0036015200400013 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0079 = 556466737250;
// N_GEN 0303 vzu.lst:258 OBJECT 0010062000110142 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0080 = 12141078806594;
// N_GEN 0305 vzu.lst:260 OBJECT 0260532054100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0081 = 239739991760880;
// N_GEN 0307 vzu.lst:262 OBJECT 6640532103017760 [TESTED lst-reloc] SYM ВШГ
// owner ВИСП visp.be.tab:25
static const long long W_0082 = 194064924057586;
// N_GEN 0309 vzu.lst:264 OBJECT 5410010267117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0083 = 10995166642518;
// N_GEN 0311 vzu.lst:266 OBJECT 0240000300100526 [TESTED lst-reloc] SYM П30
// owner ДИСП70 disp70.be.tab:508
static const long long W_0084 = 898906493328;
// N_GEN 0313 vzu.lst:268 OBJECT 0015051300110620 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0085 = 13113776701840;
// N_GEN 0315 vzu.lst:270 OBJECT 0276651200100620 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0086 = 620103470254;
// N_GEN 0317 vzu.lst:272 OBJECT 0011014103006256 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0087 = 262280997145603;
// N_GEN 0323 vzu.lst:280 OBJECT 7350541552506003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * БЫЛА,)
static const long long W_0088 = 191361658319869;
// N_GEN 0327 vzu.lst:284 OBJECT 5340533352571775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (ПРОВ)
static const long long W_0089 = 246845374780475;
// N_GEN 0330 vzu.lst:287 OBJECT 7010045270152073 [TESTED lst-reloc] SYM РАЗМГ
// owner ДИСП70 disp70.be.tab:565
static const long long W_0090 = 19512658432;
// N_GEN 0332 vzu.lst:289 OBJECT 0000221302705000 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0091 = 551683097659;
// N_GEN 0335 vzu.lst:292 OBJECT 0010016270002073 [TESTED lst-reloc] SYM ШЗРАЗМ
// owner ДИСП70 disp70.be.tab:784
static const long long W_0092 = 257285721688576;
// N_GEN 0338 vzu.lst:295 OBJECT 7240000003005000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0093 = 257285738466007;
// N_GEN 0340 vzu.lst:297 OBJECT 7240000103005327 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: РЗМД)
static const long long W_0094 = 19579109407;
// N_GEN 0343 vzu.lst:300 OBJECT 0000221700300037 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0095 = 895198744688;
// N_GEN 0345 vzu.lst:302 OBJECT 0015015600150160 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0096 = 19528713362;
// N_GEN 0347 vzu.lst:304 OBJECT 0000221400102222 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0097 = 619600087783;
// N_GEN 0349 vzu.lst:306 OBJECT 0011010302605347 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0098 = 10450662096958;
// N_GEN 0351 vzu.lst:308 OBJECT 0230047400100076 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0099 = 10450662117445;
// N_GEN 0353 vzu.lst:310 OBJECT 0230047400150105 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0100 = 619684006630;
// N_GEN 0355 vzu.lst:312 OBJECT 0011011002705346 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0101 = 10450662096929;
// N_GEN 0357 vzu.lst:314 OBJECT 0230047400100041 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0102 = 620204133095;
// N_GEN 0359 vzu.lst:316 OBJECT 0011014703005347 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0103 = 13240965332992;
// N_GEN 0361 vzu.lst:318 OBJECT 0300534702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0104 = 551499373985;
// N_GEN 0362 vzu.lst:320 OBJECT 0010014773116641 [TESTED lst-reloc] SYM ПЕЭКС
// owner БОЭК1 boek1.be.tab:283
static const long long W_0105 = 550998116642;
// N_GEN 0364 vzu.lst:322 OBJECT 0010011203004442 [TESTED lst-reloc] SYM ТВ40
// owner ДИСП70 disp70.be.tab:694
static const long long W_0106 = 569267757316;
// N_GEN 0367 vzu.lst:325 OBJECT 0010221300120404 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0107 = 12691293471744;
// N_GEN 0369 vzu.lst:327 OBJECT 0270535402402000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0108 = 550293341187;
// N_GEN 0372 vzu.lst:330 OBJECT 0010004002402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПРИПИ)
static const long long W_0109 = 549756603093;
// N_GEN 0374 vzu.lst:332 OBJECT 0010000003005325 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0110 = 2336697091215;
// N_GEN 0376 vzu.lst:334 OBJECT 0042001600002217 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0111 = 10450662096968;
// N_GEN 0378 vzu.lst:336 OBJECT 0230047400100110 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0112 = 2062742552892;
// N_GEN 0380 vzu.lst:338 OBJECT 0036010502300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0113 = 893906884015;
// N_GEN 0382 vzu.lst:342 OBJECT 0015004100112657 [TESTED lst-reloc] SYM Е17Е13
// owner ДИСП70 disp70.be.tab:123
static const long long W_0114 = 12142023574667;
// N_GEN 0384 vzu.lst:344 OBJECT 0260541100102213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0115 = 11012310859776;
// N_GEN 0386 vzu.lst:346 OBJECT 0240200070100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НЕТЕС1)
static const long long W_0116 = 11012346523747;
// N_GEN 0388 vzu.lst:348 OBJECT 0240200300130143 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0117 = 620103437045;
// N_GEN 0390 vzu.lst:350 OBJECT 0011014102705365 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0118 = 551316684800;
// N_GEN 0392 vzu.lst:352 OBJECT 0010013502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * МЛ))
static const long long W_0119 = 2062741931140;
// N_GEN 0394 vzu.lst:355 OBJECT 0036010500002204 [TESTED lst-reloc] SYM РЭ1
// owner ДИСП70 disp70.be.tab:593
static const long long W_0120 = 1650324459862;
// N_GEN 0396 vzu.lst:357 OBJECT 0030007700150526 [TESTED lst-reloc] SYM П30
// owner ДИСП70 disp70.be.tab:508
static const long long W_0121 = 19529302332;
// N_GEN 0398 vzu.lst:359 OBJECT 0000221402300474 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0122 = 257285735612478;
// N_GEN 0400 vzu.lst:361 OBJECT 7240000070100076 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0123 = 619684006664;
// N_GEN 0403 vzu.lst:364 OBJECT 0011011002705410 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (СОБЫ)
static const long long W_0124 = 246840914122159;
// N_GEN 0405 vzu.lst:366 OBJECT 7010004100112657 [TESTED lst-reloc] SYM Е17Е13
// owner ДИСП70 disp70.be.tab:123
static const long long W_0125 = 12142006796390;
// N_GEN 0408 vzu.lst:369 OBJECT 0260541000100146 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0126 = 10450677399552;
// N_GEN 0411 vzu.lst:372 OBJECT 0230047472400000 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0127 = 19409182753;
// N_GEN 0413 vzu.lst:374 OBJECT 0000220470120041 [TESTED lst-reloc] SYM РЭ1
// owner ДИСП70 disp70.be.tab:593
static const long long W_0128 = 246291158303876;
// N_GEN 0416 vzu.lst:377 OBJECT 7000004100102204 [TESTED lst-reloc] SYM РЭ1
// owner ДИСП70 disp70.be.tab:593
static const long long W_0129 = 2062574212239;
// N_GEN 0418 vzu.lst:379 OBJECT 0036007300152217 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0130 = 256737121271808;
// N_GEN 0420 vzu.lst:381 OBJECT 7230010472400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0131 = 11012311093245;
// N_GEN 0422 vzu.lst:383 OBJECT 0240200071007775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0132 = 11012346512523;
// N_GEN 0425 vzu.lst:386 OBJECT 0240200300102213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0133 = 11012311093247;
// N_GEN 0427 vzu.lst:388 OBJECT 0240200071007777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0134 = 2336913362942;
// N_GEN 0429 vzu.lst:390 OBJECT 0042003271007776 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0135 = 251307076748291;
// N_GEN 0431 vzu.lst:392 OBJECT 7110777502402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0136 = 248764942123022;
// N_GEN 0433 vzu.lst:394 OBJECT 7044003200400016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0137 = 13237089796096;
// N_GEN 0435 vzu.lst:396 OBJECT 0300500002200000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0138 = 569165782433;
// N_GEN 0436 vzu.lst:398 OBJECT 0010220473116641 [TESTED lst-reloc] SYM РЭ1
// owner ДИСП70 disp70.be.tab:593
static const long long W_0139 = 11012310859776;
// N_GEN 0438 vzu.lst:400 OBJECT 0240200070100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПРОДЛИ)
static const long long W_0140 = 11012346523747;
// N_GEN 0440 vzu.lst:402 OBJECT 0240200300130143 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0141 = 620103404301;
// N_GEN 0442 vzu.lst:406 OBJECT 0011014102605415 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0142 = 570744700928;
// N_GEN 0444 vzu.lst:408 OBJECT 0010234302200000 [TESTED lst-reloc] SYM Е37Е36
// owner ДИСП70 disp70.be.tab:164
static const long long W_0143 = 689124188467;
// N_GEN 0445 vzu.lst:410 OBJECT 0012016300120463 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0144 = 10995116408832;
// N_GEN 0447 vzu.lst:412 OBJECT 0240000000400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0145 = 11012310863872;
// N_GEN 0449 vzu.lst:414 OBJECT 0240200070110000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0146 = 11012347101500;
// N_GEN 0452 vzu.lst:417 OBJECT 0240200302300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0147 = 1124196436;
// N_GEN 0454 vzu.lst:419 OBJECT 0000010300360124 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0148 = 623642804238;
// N_GEN 0457 vzu.lst:422 OBJECT 0011046400400016 [TESTED lst-reloc] SYM Е15П11
// owner ДИСП70 disp70.be.tab:116
static const long long W_0149 = 575761122450;
// N_GEN 0460 vzu.lst:425 OBJECT 0010301602302222 [TESTED lst-reloc] SYM ШОПТИМ
// owner ДИСП70 disp70.be.tab:843
static const long long W_0150 = 894460495374;
// N_GEN 0463 vzu.lst:428 OBJECT 0015010200003016 [TESTED lst-reloc] SYM ШОПТИМ
// owner ДИСП70 disp70.be.tab:843
static const long long W_0151 = 11012310859796;
// N_GEN 0466 vzu.lst:431 OBJECT 0240200070100024 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (РЕЖИ)
static const long long W_0152 = 11012346617870;
// N_GEN 0470 vzu.lst:435 OBJECT 0240200300420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЗАЩИТ)
static const long long W_0153 = 2062825857357;
// N_GEN 0473 vzu.lst:438 OBJECT 0036011200120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0154 = 19512525116;
// N_GEN 0477 vzu.lst:442 OBJECT 0000221302300474 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0155 = 257285720933902;
// N_GEN 0479 vzu.lst:444 OBJECT 7240000000103016 [TESTED lst-reloc] SYM ШОПТИМ
// owner ДИСП70 disp70.be.tab:843
static const long long W_0156 = 10464989859906;
// N_GEN 0481 vzu.lst:446 OBJECT 0230222200150102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0157 = 10464989847618;
// N_GEN 0484 vzu.lst:449 OBJECT 0230222200120102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0158 = 26019397699;
// N_GEN 0488 vzu.lst:453 OBJECT 0000301670100103 [TESTED lst-reloc] SYM ШОПТИМ
// owner ДИСП70 disp70.be.tab:843
static const long long W_0159 = 2062859407482;
// N_GEN 0490 vzu.lst:455 OBJECT 0036011400110172 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0160 = 19579056239;
// N_GEN 0493 vzu.lst:458 OBJECT 0000221700130157 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0161 = 620304730926;
// N_GEN 0495 vzu.lst:460 OBJECT 0011015502605456 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0162 = 246841250251919;
// N_GEN 0497 vzu.lst:462 OBJECT 7010006502302217 [TESTED lst-reloc] SYM АРХМЛ
// owner БОЭК1 boek1.be.tab:15
static const long long W_0163 = 619197434674;
// N_GEN 0499 vzu.lst:464 OBJECT 0011005302605462 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0164 = 13722286882816;
// N_GEN 0502 vzu.lst:467 OBJECT 0307537002200000 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: *)
static const long long W_0165 = 2336680313998;
// N_GEN 0505 vzu.lst:473 OBJECT 0042001500002216 [TESTED lst-reloc] SYM И15
// owner ДИСП70 disp70.be.tab:295
static const long long W_0166 = 10465004093440;
// N_GEN 0507 vzu.lst:475 OBJECT 0230222266400000 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0167 = 246841499189325;
// N_GEN 0509 vzu.lst:477 OBJECT 7010010370000115 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0168 = 575606411330;
// N_GEN 0511 vzu.lst:479 OBJECT 0010300464150102 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0169 = 25837011007;
// N_GEN 0513 vzu.lst:481 OBJECT 0000300400300077 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0170 = 898319254668;
// N_GEN 0516 vzu.lst:484 OBJECT 0015045000002214 [TESTED lst-reloc] SYM П23
// owner ДИСП70 disp70.be.tab:505
static const long long W_0171 = 2474287177754;
// N_GEN 0519 vzu.lst:487 OBJECT 0044002700420032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0172 = 2199476379663;
// N_GEN 0522 vzu.lst:490 OBJECT 0040003300420017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЭКСТР)
static const long long W_0173 = 19609452610;
// N_GEN 0524 vzu.lst:492 OBJECT 0000222064100102 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0174 = 257322259357691;
// N_GEN 0526 vzu.lst:494 OBJECT 7240420167117773 [TESTED lst-reloc] SYM БПУ
// owner ДИСП70 disp70.be.tab:43
static const long long W_0175 = 575727733197;
// N_GEN 0530 vzu.lst:498 OBJECT 0010301403004715 [TESTED lst-reloc] SYM СОБА40
// owner ДИСП70 disp70.be.tab:624
static const long long W_0176 = 246841484546124;
// N_GEN 0544 vzu.lst:512 OBJECT 7010010300110114 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0177 = 246909751786232;
// N_GEN 0546 vzu.lst:514 OBJECT 7011005002775370 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0178 = 246840897930379;
// N_GEN 0548 vzu.lst:516 OBJECT 7010004002302213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0179 = 894491951136;
// N_GEN 0550 vzu.lst:518 OBJECT 0015010370000040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0180 = 11012347101500;
// N_GEN 0553 vzu.lst:521 OBJECT 0240200302300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0181 = 257285735612483;
// N_GEN 0555 vzu.lst:523 OBJECT 7240000070100103 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0182 = 757575225441;
// N_GEN 0557 vzu.lst:525 OBJECT 0013014300110141 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * БИТА)
static const long long W_0183 = 12142843560003;
// N_GEN 0560 vzu.lst:528 OBJECT 0260547170100103 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0184 = 639463630051;
// N_GEN 0562 vzu.lst:530 OBJECT 0011234300122343 [TESTED lst-reloc] SYM Е37Е36
// owner ДИСП70 disp70.be.tab:164
static const long long W_0185 = 12692584693843;
// N_GEN 0564 vzu.lst:532 OBJECT 0270547100100123 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0186 = 247184643588136;
// N_GEN 0566 vzu.lst:536 OBJECT 7015005070000050 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0187 = 246841031525515;
// N_GEN 0568 vzu.lst:538 OBJECT 7010005000002213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0188 = 246841484546124;
// N_GEN 0570 vzu.lst:540 OBJECT 7010010300110114 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0189 = 12142977777731;
// N_GEN 0572 vzu.lst:542 OBJECT 0260550170100103 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0190 = 619734338367;
// N_GEN 0574 vzu.lst:544 OBJECT 0011011302705477 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0191 = 246840813457495;
// N_GEN 0576 vzu.lst:546 OBJECT 7010003300110127 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0192 = 12143383085056;
// N_GEN 0578 vzu.lst:548 OBJECT 0260553202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0193 = 246841484563683;
// N_GEN 0579 vzu.lst:550 OBJECT 7010010300152343 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0194 = 708197744707;
// N_GEN 0581 vzu.lst:552 OBJECT 0012234370000103 [TESTED lst-reloc] SYM Е37Е36
// owner ДИСП70 disp70.be.tab:164
static const long long W_0195 = 246841484632140;
// N_GEN 0583 vzu.lst:554 OBJECT 7010010300360114 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0196 = 620522112141;
// N_GEN 0585 vzu.lst:556 OBJECT 0011017200002215 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0197 = 757776552045;
// N_GEN 0587 vzu.lst:558 OBJECT 0013015700110155 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0198 = 12143147648139;
// N_GEN 0589 vzu.lst:560 OBJECT 0260551400102213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0199 = 10464905957435;
// N_GEN 0591 vzu.lst:562 OBJECT 0230221500110073 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0200 = 12143148204032;
// N_GEN 0593 vzu.lst:564 OBJECT 0260551402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0201 = 10450662096963;
// N_GEN 0594 vzu.lst:566 OBJECT 0230047400100103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0202 = 894494671164;
// N_GEN 0596 vzu.lst:568 OBJECT 0015010402300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0203 = 1124863243;
// N_GEN 0598 vzu.lst:570 OBJECT 0000010303006413 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0204 = 566851928091;
// N_GEN 0601 vzu.lst:573 OBJECT 0010177300400033 [TESTED lst-reloc] SYM АСБОЙБ
// owner ДИСП70 disp70.be.tab:7
static const long long W_0205 = 578596637519;
// N_GEN 0603 vzu.lst:575 OBJECT 0010326703005517 [TESTED lst-reloc] SYM ИВ25
// owner ДИСП70 disp70.be.tab:302
static const long long W_0206 = 246841048338545;
// N_GEN 0606 vzu.lst:578 OBJECT 7010005100110161 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ДД)
static const long long W_0207 = 12692870012954;
// N_GEN 0608 vzu.lst:580 OBJECT 0270551200420032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0208 = 2199476273152;
// N_GEN 0610 vzu.lst:582 OBJECT 0040003300100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0209 = 2199423844419;
// N_GEN 0612 vzu.lst:584 OBJECT 0040002770100103 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0210 = 19511947363;
// N_GEN 0614 vzu.lst:586 OBJECT 0000221300130143 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0211 = 620103404396;
// N_GEN 0616 vzu.lst:588 OBJECT 0011014102605554 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0212 = 569267753039;
// N_GEN 0618 vzu.lst:590 OBJECT 0010221300110117 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0213 = 12143313322047;
// N_GEN 0620 vzu.lst:592 OBJECT 0260552570100077 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * НАПРА)
static const long long W_0214 = 13669220548608;
// N_GEN 0623 vzu.lst:595 OBJECT 0306723502200000 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: *)
static const long long W_0215 = 576314200131;
// N_GEN 0625 vzu.lst:598 OBJECT 0010305700150103 [TESTED lst-reloc] SYM Е42П1
// owner ДИСП70 disp70.be.tab:174
static const long long W_0216 = 246910203987083;
// N_GEN 0627 vzu.lst:602 OBJECT 7011010300002213 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0217 = 246841450999886;
// N_GEN 0629 vzu.lst:604 OBJECT 7010010100130116 [TESTED lst-reloc] SYM ЯЧОБМЛ
// owner ДИСП70 disp70.be.tab:918
static const long long W_0218 = 12143380398145;
// N_GEN 0631 vzu.lst:606 OBJECT 0260553170000101 [TESTED lst-reloc] SYM ЯЧОБМЛ
// owner ДИСП70 disp70.be.tab:918
static const long long W_0219 = 257285738465947;
// N_GEN 0633 vzu.lst:608 OBJECT 7240000103005233 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХМЛП)
static const long long W_0220 = 246841484510347;
// N_GEN 0636 vzu.lst:611 OBJECT 7010010300002213 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0221 = 12143365840990;
// N_GEN 0638 vzu.lst:613 OBJECT 0260553100360136 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0222 = 624062144845;
// N_GEN 0641 vzu.lst:616 OBJECT 0011051500120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0223 = 19560169504;
// N_GEN 0645 vzu.lst:620 OBJECT 0000221570100040 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0224 = 10464905957443;
// N_GEN 0648 vzu.lst:623 OBJECT 0230221500110103 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0225 = 12143514656800;
// N_GEN 0651 vzu.lst:626 OBJECT 0260554170120040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЭТОГО)
static const long long W_0226 = 246291142082560;
// N_GEN 0653 vzu.lst:628 OBJECT 7000004002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0227 = 257286560550466;
// N_GEN 0654 vzu.lst:630 OBJECT 7240006203007102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НЕВ)
static const long long W_0228 = 11012346478893;
// N_GEN 0657 vzu.lst:633 OBJECT 0240200300000455 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0229 = 2474287177754;
// N_GEN 0659 vzu.lst:635 OBJECT 0044002700420032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0230 = 2199476273453;
// N_GEN 0661 vzu.lst:637 OBJECT 0040003300100455 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0231 = 619751082837;
// N_GEN 0663 vzu.lst:639 OBJECT 0011011402605525 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0232 = 10450410439752;
// N_GEN 0665 vzu.lst:641 OBJECT 0230045500102110 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0233 = 620338285418;
// N_GEN 0667 vzu.lst:643 OBJECT 0011015702605552 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0234 = 549755924577;
// N_GEN 0669 vzu.lst:645 OBJECT 0010000000330141 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0235 = 10450410406984;
// N_GEN 0671 vzu.lst:647 OBJECT 0230045500002110 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0236 = 4999610670;
// N_GEN 0673 vzu.lst:649 OBJECT 0000045200000456 [TESTED lst-reloc] SYM РАЗМГ
// owner ДИСП70 disp70.be.tab:565
static const long long W_0237 = 5050731008;
// N_GEN 0677 vzu.lst:653 OBJECT 0000045503005000 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0238 = 569267753036;
// N_GEN 0681 vzu.lst:657 OBJECT 0010221300110114 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0239 = 12143749529668;
// N_GEN 0683 vzu.lst:659 OBJECT 0260555770100104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0240 = 623962196807;
// N_GEN 0685 vzu.lst:661 OBJECT 0011050702705507 [TESTED lst-reloc] SYM Е24П16
// owner ДИСП70 disp70.be.tab:141
static const long long W_0241 = 257285738266624;
// N_GEN 0693 vzu.lst:671 OBJECT 7240000102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ДЕП)
static const long long W_0242 = 246870358721682;
// N_GEN 0694 vzu.lst:673 OBJECT 7010337402302222 [TESTED lst-reloc] SYM ШКМБ
// owner ДИСП70 disp70.be.tab:810
static const long long W_0243 = 894475175676;
// N_GEN 0696 vzu.lst:675 OBJECT 0015010270003374 [TESTED lst-reloc] SYM ШКМБ
// owner ДИСП70 disp70.be.tab:810
static const long long W_0244 = 583898205466;
// N_GEN 0698 vzu.lst:677 OBJECT 0010376302706432 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0245 = 551014107123;
// N_GEN 0700 vzu.lst:679 OBJECT 0010011300003763 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0246 = 257335549370382;
// N_GEN 0702 vzu.lst:681 OBJECT 7240563200420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0247 = 3791683657;
// N_GEN 0704 vzu.lst:683 OBJECT 0000034200100111 [TESTED lst-reloc] SYM ИПОБМ
// owner ДИСП70 disp70.be.tab:315
static const long long W_0248 = 231172569079792;
// N_GEN 0706 vzu.lst:685 OBJECT 6444001667117760 [TESTED lst-reloc] SYM ВШГ
// owner ВИСП visp.be.tab:25
static const long long W_0249 = 248764724677914;
// N_GEN 0708 vzu.lst:687 OBJECT 7044001503006432 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0250 = 2336680313998;
// N_GEN 0711 vzu.lst:690 OBJECT 0042001500002216 [TESTED lst-reloc] SYM И15
// owner ДИСП70 disp70.be.tab:295
static const long long W_0251 = 2336713868432;
// N_GEN 0713 vzu.lst:692 OBJECT 0042001700002220 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0252 = 13230664122368;
// N_GEN 0715 vzu.lst:694 OBJECT 0300420102200000 [TESTED lst-reloc] SYM БПУ
// owner ДИСП70 disp70.be.tab:43
static const long long W_0253 = 257286694768195;
// N_GEN 0717 vzu.lst:697 OBJECT 7240007203007103 [PROVED lst-code] SYM АНВО8
// vzu.be.tab:11
static const long long W_0254 = 257333819228187;
// N_GEN 0720 vzu.lst:700 OBJECT 7240546270440033 [PROVED lst-code] SYM АНВО9
// vzu.be.tab:13
static const long long W_0255 = 569385287694;
// N_GEN 0722 vzu.lst:702 OBJECT 0010222200400016 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0256 = 578595979287;
// N_GEN 0724 vzu.lst:704 OBJECT 0010326700400027 [TESTED lst-reloc] SYM ИВ25
// owner ДИСП70 disp70.be.tab:302
static const long long W_0257 = 10450662096963;
// N_GEN 0726 vzu.lst:706 OBJECT 0230047400100103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0258 = 619801414290;
// N_GEN 0728 vzu.lst:708 OBJECT 0011011702605222 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0259 = 10450662096963;
// N_GEN 0730 vzu.lst:710 OBJECT 0230047400100103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0260 = 757575225441;
// N_GEN 0732 vzu.lst:712 OBJECT 0013014300110141 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0261 = 12140027085098;
// N_GEN 0734 vzu.lst:714 OBJECT 0260522200100452 [TESTED lst-reloc] SYM РАЗМГ
// owner ДИСП70 disp70.be.tab:565
static const long long W_0262 = 12689797578818;
// N_GEN 0736 vzu.lst:716 OBJECT 0270522270100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * НА РА)
static const long long W_0263 = 18170514715;
// N_GEN 0739 vzu.lst:719 OBJECT 0000207303006433 [TESTED lst-reloc] SYM ШЗРАЗМ
// owner ДИСП70 disp70.be.tab:784
static const long long W_0264 = 246870541652034;
// N_GEN 0743 vzu.lst:723 OBJECT 7010340674150102 [TESTED lst-reloc] SYM ШКОМЛ
// owner ДИСП70 disp70.be.tab:830
static const long long W_0265 = 246320770646016;
// N_GEN 0745 vzu.lst:725 OBJECT 7000340602200000 [TESTED lst-reloc] SYM ШКОМЛ
// owner ДИСП70 disp70.be.tab:830
static const long long W_0266 = 11012346513156;
// N_GEN 0746 vzu.lst:727 OBJECT 0240200300103404 [TESTED lst-reloc] SYM ШКМЛ
// owner ДИСП70 disp70.be.tab:815
static const long long W_0267 = 257285721623448;
// N_GEN 0748 vzu.lst:731 OBJECT 7240000002605630 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0268 = 1305670189071;
// N_GEN 0750 vzu.lst:733 OBJECT 0023000000400017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХЛ1)
static const long long W_0269 = 551014160372;
// N_GEN 0752 vzu.lst:735 OBJECT 0010011300153764 [TESTED lst-reloc] SYM ШЗЗОБМ
// owner ДИСП70 disp70.be.tab:777
static const long long W_0270 = 34173126404;
// N_GEN 0754 vzu.lst:737 OBJECT 0000376470103404 [TESTED lst-reloc] SYM ШЗЗОБМ
// owner ДИСП70 disp70.be.tab:777
static const long long W_0271 = 264571107411716;
// N_GEN 0756 vzu.lst:739 OBJECT 7412010270003404 [TESTED lst-reloc] SYM ШКМЛ
// owner ДИСП70 disp70.be.tab:815
static const long long W_0272 = 261729685636242;
// N_GEN 0758 vzu.lst:741 OBJECT 7340526074102222 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0273 = 2199241360396;
// N_GEN 0761 vzu.lst:744 OBJECT 0040001500002014 [TESTED lst-reloc] SYM ИПЗМЛ
// owner ДИСП70 disp70.be.tab:314
static const long long W_0274 = 8908734862;
// N_GEN 0763 vzu.lst:746 OBJECT 0000102300100616 [TESTED lst-reloc] SYM УСМ
// owner ДИСП70 avrasp.be.tab:250
static const long long W_0275 = 773984029574;
// N_GEN 0765 vzu.lst:748 OBJECT 0013206502605606 [TESTED lst-reloc] SYM МИН17
// owner ДИСП70 disp70.be.tab:411
static const long long W_0276 = 229249113952323;
// N_GEN 0767 vzu.lst:750 OBJECT 6410007000110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0277 = 12693890170880;
// N_GEN 0769 vzu.lst:752 OBJECT 0270560664100000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0278 = 6610260046;
// N_GEN 0771 vzu.lst:754 OBJECT 0000061200110116 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0279 = 12694177480770;
// N_GEN 0773 vzu.lst:756 OBJECT 0270562774100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0280 = 9895619108850;
// N_GEN 0775 vzu.lst:758 OBJECT 0220000067117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0281 = 274877907733457;
// N_GEN 0777 vzu.lst:760 OBJECT 7640000003005721 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПРШ)
static const long long W_0282 = 257285752391428;
// N_GEN 0784 vzu.lst:767 OBJECT 7240000170103404 [TESTED lst-reloc] SYM ШКМЛ
// owner ДИСП70 disp70.be.tab:815
static const long long W_0283 = 12547663858570;
// N_GEN 0786 vzu.lst:769 OBJECT 0266457303005612 [TESTED lst-reloc] SYM ДИСПО
// owner ДМЛМБ dmlmb.be.tab:80
static const long long W_0284 = 257285730135469;
// N_GEN 0793 vzu.lst:776 OBJECT 7240000043166655 [TESTED lst-reloc] SYM ВХЗОБ
// vzu.be.tab:48
static const long long W_0285 = 246870372832923;
// N_GEN 0795 vzu.lst:778 OBJECT 7010337470153233 [TESTED lst-reloc] SYM ШКМБ
// owner ДИСП70 disp70.be.tab:810
static const long long W_0286 = 247006170418082;
// N_GEN 0797 vzu.lst:780 OBJECT 7012323302705642 [TESTED lst-reloc] SYM БЛОБМБ
// owner ДИСП70 disp70.be.tab:35
static const long long W_0287 = 261733713215603;
// N_GEN 0799 vzu.lst:782 OBJECT 7340564100100163 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0288 = 688453097459;
// N_GEN 0801 vzu.lst:784 OBJECT 0012011300113763 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0289 = 34142382463;
// N_GEN 0803 vzu.lst:786 OBJECT 0000376302664577 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0290 = 13643048091648;
// N_GEN 0805 vzu.lst:788 OBJECT 0306420502200000 [TESTED lst-reloc] SYM ДИСМБ2
// owner ДМЛМБ dmlmb.be.tab:62
static const long long W_0291 = 257285738466203;
// N_GEN 0807 vzu.lst:791 OBJECT 7240000103005633 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХБР)
static const long long W_0292 = 1305670189071;
// N_GEN 0814 vzu.lst:800 OBJECT 0023000000400017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХБ1)
static const long long W_0293 = 551014160371;
// N_GEN 0816 vzu.lst:802 OBJECT 0010011300153763 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0294 = 34156349180;
// N_GEN 0818 vzu.lst:804 OBJECT 0000376370103374 [TESTED lst-reloc] SYM ШЗПОМБ
// owner ДИСП70 disp70.be.tab:782
static const long long W_0295 = 264571107411708;
// N_GEN 0820 vzu.lst:806 OBJECT 7412010270003374 [TESTED lst-reloc] SYM ШКМБ
// owner ДИСП70 disp70.be.tab:810
static const long long W_0296 = 266356791348145;
// N_GEN 0822 vzu.lst:808 OBJECT 7444000573505661 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0297 = 88529241767949;
// N_GEN 0824 vzu.lst:810 OBJECT 2410212200400015 [TESTED lst-reloc] SYM ТУС
// owner ДИСП70 disp70.be.tab:728
static const long long W_0298 = 3892347279;
// N_GEN 0826 vzu.lst:812 OBJECT 0000035000100617 [TESTED lst-reloc] SYM ИПОБМ
// owner ДИСП70 disp70.be.tab:315
static const long long W_0299 = 773967285174;
// N_GEN 0828 vzu.lst:814 OBJECT 0013206402705666 [TESTED lst-reloc] SYM МИН15
// owner ДИСП70 disp70.be.tab:410
static const long long W_0300 = 88529241759849;
// N_GEN 0830 vzu.lst:816 OBJECT 2410212200360151 [TESTED lst-reloc] SYM ТУС
// owner ДИСП70 disp70.be.tab:728
static const long long W_0301 = 693218511794;
// N_GEN 0832 vzu.lst:818 OBJECT 0012054702605662 [TESTED lst-reloc] SYM П12
// owner ДИСП70 disp70.be.tab:494
static const long long W_0302 = 689108093874;
// N_GEN 0834 vzu.lst:820 OBJECT 0012016202605662 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0303 = 691993092209;
// N_GEN 0836 vzu.lst:822 OBJECT 0012043600120161 [TESTED lst-reloc] SYM П17
// owner ДИСП70 disp70.be.tab:502
static const long long W_0304 = 12144873604862;
// N_GEN 0838 vzu.lst:824 OBJECT 0260566270103376 [TESTED lst-reloc] SYM ШКОМБ
// owner ДИСП70 disp70.be.tab:828
static const long long W_0305 = 264777265841918;
// N_GEN 0840 vzu.lst:826 OBJECT 7415010270003376 [TESTED lst-reloc] SYM ШКОМБ
// owner ДИСП70 disp70.be.tab:828
static const long long W_0306 = 13643014537216;
// N_GEN 0842 vzu.lst:828 OBJECT 0306420302200000 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0307 = 99506876844967;
// N_GEN 0844 vzu.lst:831 OBJECT 2650010003005647 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХБП)
static const long long W_0308 = 612786802754;
// N_GEN 0851 vzu.lst:838 OBJECT 0010725474110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: СИСВХ)
static const long long W_0309 = 12144906108930;
// N_GEN 0853 vzu.lst:840 OBJECT 0260566464100002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0310 = 19559120896;
// N_GEN 0855 vzu.lst:842 OBJECT 0000221564100000 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0311 = 13240193581056;
// N_GEN 0857 vzu.lst:844 OBJECT 0300527102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0312 = 261734014779393;
// N_GEN 0863 vzu.lst:851 OBJECT 7340566276400001 [PROVED lst-code] SYM РАЗРЕ
// vzu.be.tab:265
static const long long W_0313 = 229248174391691;
// N_GEN 0865 vzu.lst:853 OBJECT 6410000000000613 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0314 = 619801472758;
// N_GEN 0867 vzu.lst:855 OBJECT 0011011702767366 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0315 = 13670831161344;
// N_GEN 0869 vzu.lst:857 OBJECT 0306737502200000 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0316 = 29036176769556;
// N_GEN 0877 vzu.lst:868 OBJECT 0646420300101024 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0317 = 2063346040847;
// N_GEN 0879 vzu.lst:870 OBJECT 0036015100400017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0318 = 556398149664;
// N_GEN 0881 vzu.lst:872 OBJECT 0010061372400040 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0319 = 2063161397581;
// N_GEN 0883 vzu.lst:874 OBJECT 0036013600110515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0320 = 692781711365;
// N_GEN 0885 vzu.lst:876 OBJECT 0012051500400005 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0321 = 229248175115203;
// N_GEN 0887 vzu.lst:878 OBJECT 6410000002605703 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЕСЛИ)
static const long long W_0322 = 2336710721544;
// N_GEN 0891 vzu.lst:882 OBJECT 0042001664000010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЗАПИС)
static const long long W_0323 = 257346957877262;
// N_GEN 0893 vzu.lst:884 OBJECT 7240710200420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0324 = 11012361979777;
// N_GEN 0895 vzu.lst:886 OBJECT 0240200373103601 [TESTED lst-reloc] SYM АВ
// owner ДИСП70 avmd.be.tab:28
static const long long W_0325 = 229248724934678;
// N_GEN 0897 vzu.lst:888 OBJECT 6410004064120026 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * АЦПУ)
static const long long W_0326 = 88580530310086;
// N_GEN 0900 vzu.lst:891 OBJECT 2411010302605706 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0327 = 229386163847200;
// N_GEN 0903 vzu.lst:894 OBJECT 6412004064000040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * НА АЦ)
static const long long W_0328 = 264432594493426;
// N_GEN 0906 vzu.lst:897 OBJECT 7410000267117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0329 = 30786326167552;
// N_GEN 0909 vzu.lst:900 OBJECT 0700000002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0330 = 11012361191490;
// N_GEN 0916 vzu.lst:908 OBJECT 0240200370100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗПУК)
static const long long W_0331 = 902312231446;
// N_GEN 0919 vzu.lst:911 OBJECT 0015102600001026 [TESTED lst-reloc] SYM УКАЧАЙ
// owner ДИСП70 disp70.be.tab:733
static const long long W_0332 = 567992700995;
// N_GEN 0921 vzu.lst:913 OBJECT 0010207700150103 [TESTED lst-reloc] SYM ШКИВ
// owner ДИСП70 disp70.be.tab:806
static const long long W_0333 = 18236867372;
// N_GEN 0923 vzu.lst:915 OBJECT 0000207700101454 [TESTED lst-reloc] SYM ШКИВ
// owner ДИСП70 disp70.be.tab:806
static const long long W_0334 = 894678638671;
// N_GEN 0925 vzu.lst:917 OBJECT 0015011700120117 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0335 = 13638723715;
// N_GEN 0927 vzu.lst:919 OBJECT 0000145473464203 [TESTED lst-reloc] SYM МШГ
// owner ДИСП70 disp70.be.tab:426
static const long long W_0336 = 2336697131353;
// N_GEN 0930 vzu.lst:922 OBJECT 0042001600120531 [TESTED lst-reloc] SYM П60
// owner ДИСП70 disp70.be.tab:519
static const long long W_0337 = 13093258723328;
// N_GEN 0932 vzu.lst:926 OBJECT 0276420302200000 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0338 = 257285721688944;
// N_GEN 0933 vzu.lst:928 OBJECT 7240000003005560 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ФМБ)
static const long long W_0339 = 279877450236435;
// N_GEN 0943 vzu.lst:938 OBJECT 7750601400101023 [TESTED lst-reloc] SYM УСМ
// owner ДИСП70 avrasp.be.tab:250
static const long long W_0340 = 2199124041833;
// N_GEN 0946 vzu.lst:941 OBJECT 0040000600360151 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0341 = 2199275044875;
// N_GEN 0948 vzu.lst:943 OBJECT 0040001700400013 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0342 = 9895619102933;
// N_GEN 0950 vzu.lst:945 OBJECT 0220000067104325 [TESTED lst-reloc] SYM ЗАНПР
// owner ДИСП70 disp70.be.tab:257
static const long long W_0343 = 554683109378;
// N_GEN 0953 vzu.lst:948 OBJECT 0010044554110002 [TESTED lst-reloc] SYM ШГП
// owner ДИСП70 disp70.be.tab:771
static const long long W_0344 = 6725345275;
// N_GEN 0956 vzu.lst:951 OBJECT 0000062067117773 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0345 = 10995166642570;
// N_GEN 0958 vzu.lst:953 OBJECT 0240000300100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0346 = 2062993625396;
// N_GEN 0960 vzu.lst:955 OBJECT 0036012400110464 [TESTED lst-reloc] SYM Е15П11
// owner ДИСП70 disp70.be.tab:116
static const long long W_0347 = 2199107264586;
// N_GEN 0962 vzu.lst:957 OBJECT 0040000500360112 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0348 = 692781711375;
// N_GEN 0964 vzu.lst:959 OBJECT 0012051500400017 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0349 = 11012301422612;
// N_GEN 0966 vzu.lst:961 OBJECT 0240200024100024 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0350 = 11012362240067;
// N_GEN 0968 vzu.lst:963 OBJECT 0240200374100103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0351 = 106447012626464;
// N_GEN 0970 vzu.lst:965 OBJECT 3015004030000040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0352 = 556481159154;
// N_GEN 0972 vzu.lst:967 OBJECT 0010062067117762 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0353 = 108027236122624;
// N_GEN 0974 vzu.lst:969 OBJECT 3044001502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0354 = 555057452076;
// N_GEN 0976 vzu.lst:972 OBJECT 0010047400112054 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0355 = 5302255619;
// N_GEN 0978 vzu.lst:974 OBJECT 0000047402400003 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0356 = 556366159949;
// N_GEN 0980 vzu.lst:976 OBJECT 0010061200360115 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0357 = 624062234629;
// N_GEN 0982 vzu.lst:978 OBJECT 0011051500400005 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0358 = 556366073958;
// N_GEN 0984 vzu.lst:980 OBJECT 0010061200110146 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0359 = 2062825947151;
// N_GEN 0986 vzu.lst:982 OBJECT 0036011200400017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0360 = 238594028503069;
// N_GEN 0988 vzu.lst:984 OBJECT 6620000024100035 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0361 = 265945582965022;
// N_GEN 0990 vzu.lst:986 OBJECT 7436011000110436 [TESTED lst-reloc] SYM П17
// owner ДИСП70 disp70.be.tab:502
static const long long W_0362 = 6726221873;
// N_GEN 0992 vzu.lst:988 OBJECT 0000062072400061 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0363 = 12695586340897;
// N_GEN 0994 vzu.lst:992 OBJECT 0270575372400041 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПАРОЛ)
static const long long W_0364 = 274929380232180;
// N_GEN 0997 vzu.lst:995 OBJECT 7640577403005764 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЗЩ)
static const long long W_0365 = 2062691598732;
// N_GEN 1003 vzu.lst:1001 OBJECT 0036010200000614 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0366 = 4968439080742;
// N_GEN 1005 vzu.lst:1003 OBJECT 0110231602763446 [TESTED lst-reloc] SYM ЕС5017
// owner КИТ kit.be.tab:79
static const long long W_0367 = 204509179576714;
// N_GEN 1008 vzu.lst:1006 OBJECT 5640000100100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0368 = 619734338562;
// N_GEN 1010 vzu.lst:1008 OBJECT 0011011302706002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0369 = 238594028503069;
// N_GEN 1012 vzu.lst:1010 OBJECT 6620000024100035 [PROVED lst-code] SYM БИ
// vzu.be.tab:32
static const long long W_0370 = 279327253594112;
// N_GEN 1014 vzu.lst:1012 OBJECT 7740576156400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0371 = 194134329131008;
// N_GEN 1016 vzu.lst:1014 OBJECT 5411015356400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПОДТВ)
static const long long W_0372 = 12695972216882;
// N_GEN 1019 vzu.lst:1017 OBJECT 0270600272400062 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПРОДО)
static const long long W_0373 = 274929380032512;
// N_GEN 1022 vzu.lst:1020 OBJECT 7640577402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0374 = 558664638569;
// N_GEN 1028 vzu.lst:1027 OBJECT 0010102300360151 [TESTED lst-reloc] SYM УСМ
// owner ДИСП70 avrasp.be.tab:250
static const long long W_0375 = 2199107798019;
// N_GEN 1030 vzu.lst:1029 OBJECT 0040000502402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0376 = 88510719643941;
// N_GEN 1032 vzu.lst:1031 OBJECT 2410000200150445 [TESTED lst-reloc] SYM ШГП
// owner ДИСП70 disp70.be.tab:771
static const long long W_0377 = 4915757450;
// N_GEN 1035 vzu.lst:1034 OBJECT 0000044500100612 [TESTED lst-reloc] SYM ШГП
// owner ДИСП70 disp70.be.tab:771
static const long long W_0378 = 2063161397581;
// N_GEN 1037 vzu.lst:1036 OBJECT 0036013600110515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0379 = 692781711365;
// N_GEN 1039 vzu.lst:1038 OBJECT 0012051500400005 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0380 = 88511823781920;
// N_GEN 1041 vzu.lst:1040 OBJECT 2410010364120040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0381 = 228698971963392;
// N_GEN 1043 vzu.lst:1042 OBJECT 6400004077000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0382 = 274939143815562;
// N_GEN 1049 vzu.lst:1048 OBJECT 7640710200100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0383 = 228698418716687;
// N_GEN 1052 vzu.lst:1051 OBJECT 6400000000420017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0384 = 228698482573317;
// N_GEN 1054 vzu.lst:1053 OBJECT 6400000364100005 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0385 = 624011825435;
// N_GEN 1056 vzu.lst:1057 OBJECT 0011051200150433 [TESTED lst-reloc] SYM Е16П32
// owner ДИСП70 disp70.be.tab:121
static const long long W_0386 = 228698502602766;
// N_GEN 1058 vzu.lst:1059 OBJECT 6400000500420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0387 = 228698553584536;
// N_GEN 1060 vzu.lst:1061 OBJECT 6400001003005630 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0388 = 556399722501;
// N_GEN 1067 vzu.lst:1068 OBJECT 0010061400400005 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0389 = 556466737483;
// N_GEN 1069 vzu.lst:1070 OBJECT 0010062000110513 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0390 = 2199059529727;
// N_GEN 1071 vzu.lst:1072 OBJECT 0040000212277777 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0391 = 229248649986048;
// N_GEN 1073 vzu.lst:1074 OBJECT 6410003426200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0392 = 90023935381617;
// N_GEN 1075 vzu.lst:1076 OBJECT 2436012454110161 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * СМЕЩЕ)
static const long long W_0393 = 12145812635648;
// N_GEN 1079 vzu.lst:1080 OBJECT 0260575266200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * РАЗРЕ)
static const long long W_0394 = 88511644788523;
// N_GEN 1081 vzu.lst:1082 OBJECT 2410007111263453 [TESTED lst-reloc] SYM КТОМ
// owner ДИСКИ diski.be.tab:151
static const long long W_0395 = 6643814522;
// N_GEN 1084 vzu.lst:1085 OBJECT 0000061400110172 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0396 = 2199240966144;
// N_GEN 1086 vzu.lst:1087 OBJECT 0040001476400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЛИСТА)
static const long long W_0397 = 4968439080027;
// N_GEN 1089 vzu.lst:1090 OBJECT 0110231602762133 [TESTED lst-reloc] SYM ЕС5017
// owner КИТ kit.be.tab:79
static const long long W_0398 = 264439156826206;
// N_GEN 1096 vzu.lst:1097 OBJECT 7410061200360136 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0399 = 624062234635;
// N_GEN 1098 vzu.lst:1099 OBJECT 0011051500400013 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0400 = 11012346515787;
// N_GEN 1100 vzu.lst:1101 OBJECT 0240200300110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0401 = 2199148183560;
// N_GEN 1102 vzu.lst:1103 OBJECT 0040000734440010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0402 = 2336646881346;
// N_GEN 1104 vzu.lst:1105 OBJECT 0042001300360102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0403 = 697714212868;
// N_GEN 1106 vzu.lst:1107 OBJECT 0012116300400004 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0404 = 238594027454488;
// N_GEN 1108 vzu.lst:1109 OBJECT 6620000020100030 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0405 = 124262446915686;
// N_GEN 1110 vzu.lst:1111 OBJECT 3420203300360146 [TESTED lst-reloc] SYM ПРИП
// owner ДИСП70 disp70.be.tab:546
static const long long W_0406 = 2199207709719;
// N_GEN 1113 vzu.lst:1114 OBJECT 0040001277506027 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ФИЗИЧ)
static const long long W_0407 = 211662346948710;
// N_GEN 1116 vzu.lst:1117 OBJECT 6010057300110146 [TESTED lst-reloc] SYM ТЗНМЛ
// owner ДИСП70 disp70.be.tab:705
static const long long W_0408 = 12696477564928;
// N_GEN 1120 vzu.lst:1123 OBJECT 0270604102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ОБРАБ)
static const long long W_0409 = 238594027454488;
// N_GEN 1122 vzu.lst:1126 OBJECT 6620000020100030 [PROVED lst-code] SYM УЗЩ8Г
// vzu.be.tab:288
static const long long W_0410 = 124056295744539;
// N_GEN 1124 vzu.lst:1128 OBJECT 3415203334122033 [TESTED lst-reloc] SYM ПРИП
// owner ДИСП70 disp70.be.tab:546
static const long long W_0411 = 238594027421720;
// N_GEN 1126 vzu.lst:1130 OBJECT 6620000020000030 [PROVED lst-code] SYM УЗЩ8Е
// vzu.be.tab:290
static const long long W_0412 = 10995166748682;
// N_GEN 1128 vzu.lst:1132 OBJECT 0240000300420012 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0413 = 624062226491;
// N_GEN 1130 vzu.lst:1134 OBJECT 0011051500360073 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0414 = 263896212578314;
// N_GEN 1132 vzu.lst:1136 OBJECT 7400144000420012 [TESTED lst-reloc] SYM РЯО1
// owner ДИСП70 disp70.be.tab:601
static const long long W_0415 = 2062020842587;
// N_GEN 1134 vzu.lst:1138 OBJECT 0036003201212133 [TESTED lst-reloc] SYM Е34Е30
// owner КИТ kit.be.tab:50
static const long long W_0416 = 264789572075534;
// N_GEN 1136 vzu.lst:1140 OBJECT 7415144030440016 [TESTED lst-reloc] SYM РЯО1
// owner ДИСП70 disp70.be.tab:601
static const long long W_0417 = 9895613861096;
// N_GEN 1139 vzu.lst:1143 OBJECT 0220000043106350 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0418 = 248764607037440;
// N_GEN 1142 vzu.lst:1146 OBJECT 7044000602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0419 = 10995183291480;
// N_GEN 1147 vzu.lst:1152 OBJECT 0240000377506130 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЛЕС)
static const long long W_0420 = 558664638569;
// N_GEN 1150 vzu.lst:1155 OBJECT 0010102300360151 [TESTED lst-reloc] SYM УСМ
// owner ДИСП70 avrasp.be.tab:250
static const long long W_0421 = 2199258169738;
// N_GEN 1152 vzu.lst:1157 OBJECT 0040001600100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0422 = 620421488756;
// N_GEN 1154 vzu.lst:1159 OBJECT 0011016400120164 [TESTED lst-reloc] SYM П3777
// owner ДИСП70 disp70.be.tab:511
static const long long W_0423 = 12146922783950;
// N_GEN 1156 vzu.lst:1161 OBJECT 0260605501102316 [TESTED lst-reloc] SYM ЕС5017
// owner КИТ kit.be.tab:79
static const long long W_0424 = 13113810812928;
// N_GEN 1158 vzu.lst:1163 OBJECT 0276651402200000 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: * (ОБРА)
static const long long W_0425 = 556366074190;
// N_GEN 1160 vzu.lst:1166 OBJECT 0010061200110516 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0426 = 2062255391120;
// N_GEN 1162 vzu.lst:1168 OBJECT 0036005000000620 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0427 = 556366073935;
// N_GEN 1165 vzu.lst:1171 OBJECT 0010061200110117 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0428 = 12146939298186;
// N_GEN 1167 vzu.lst:1173 OBJECT 0260605600100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0429 = 621042327592;
// N_GEN 1170 vzu.lst:1176 OBJECT 0011023100360050 [TESTED lst-reloc] SYM П1777
// owner ДИСП70 disp70.be.tab:500
static const long long W_0430 = 895216258097;
// N_GEN 1172 vzu.lst:1178 OBJECT 0015015703006061 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0431 = 555276307505;
// N_GEN 1174 vzu.lst:1180 OBJECT 0010051103006061 [TESTED lst-reloc] SYM Е26Е25
// owner ДИСП70 disp70.be.tab:145
static const long long W_0432 = 556399714350;
// N_GEN 1177 vzu.lst:1183 OBJECT 0010061400360056 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0433 = 624146035088;
// N_GEN 1179 vzu.lst:1187 OBJECT 0011052200130620 [TESTED lst-reloc] SYM Е33П25
// owner ДИСП70 disp70.be.tab:155
static const long long W_0434 = 624146034776;
// N_GEN 1181 vzu.lst:1189 OBJECT 0011052200130130 [TESTED lst-reloc] SYM Е33П25
// owner ДИСП70 disp70.be.tab:155
static const long long W_0435 = 6711025669;
// N_GEN 1184 vzu.lst:1192 OBJECT 0000062000420005 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0436 = 2062624620552;
// N_GEN 1186 vzu.lst:1194 OBJECT 0036007600400010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0437 = 556366073934;
// N_GEN 1188 vzu.lst:1196 OBJECT 0010061200110116 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0438 = 12147107070346;
// N_GEN 1191 vzu.lst:1199 OBJECT 0260607000100612 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0439 = 2062238684386;
// N_GEN 1193 vzu.lst:1201 OBJECT 0036004700212342 [TESTED lst-reloc] SYM РТЛ
// owner ДИСП70 disp70.be.tab:589
static const long long W_0440 = 900064137328;
// N_GEN 1195 vzu.lst:1203 OBJECT 0015062000150160 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0441 = 6711476224;
// N_GEN 1198 vzu.lst:1206 OBJECT 0000062002200000 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0442 = 37727127085064;
// N_GEN 1199 vzu.lst:1208 OBJECT 1045001000420010 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: А06070)
static const long long W_0443 = 894477332811;
// N_GEN 1201 vzu.lst:1210 OBJECT 0015010300170513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0444 = 1719060684800;
// N_GEN 1203 vzu.lst:1212 OBJECT 0031010000060000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0445 = 2199171137612;
// N_GEN 1205 vzu.lst:1214 OBJECT 0040001064100114 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0446 = 142800146436240;
// N_GEN 1207 vzu.lst:1216 OBJECT 4036010000110220 [TESTED lst-reloc] SYM Е46П48
// owner ДИСП70 disp70.be.tab:185
static const long long W_0447 = 46179505900621;
// N_GEN 1210 vzu.lst:1219 OBJECT 1240000102706115 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * МАГНИ)
static const long long W_0448 = 46179488399756;
// N_GEN 1212 vzu.lst:1221 OBJECT 1240000000100614 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0449 = 620522242062;
// N_GEN 1214 vzu.lst:1223 OBJECT 0011017200400016 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0450 = 246848329736268;
// N_GEN 1216 vzu.lst:1225 OBJECT 7010073300360114 [TESTED lst-reloc] SYM ТЗОНМЛ
// owner ДИСП70 disp70.be.tab:706
static const long long W_0451 = 620421448484;
// N_GEN 1218 vzu.lst:1227 OBJECT 0011016400001444 [TESTED lst-reloc] SYM П3777
// owner ДИСП70 disp70.be.tab:511
static const long long W_0452 = 4968439080116;
// N_GEN 1220 vzu.lst:1229 OBJECT 0110231602762264 [TESTED lst-reloc] SYM ЕС5017
// owner КИТ kit.be.tab:79
static const long long W_0453 = 556466823255;
// N_GEN 1223 vzu.lst:1232 OBJECT 0010062000360127 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0454 = 494525247488;
// N_GEN 1225 vzu.lst:1234 OBJECT 0007144400070000 [TESTED lst-reloc] SYM ЗОНАМЛ
// owner ДИСП70 disp70.be.tab:272
static const long long W_0455 = 13488914826;
// N_GEN 1227 vzu.lst:1236 OBJECT 0000144400100612 [TESTED lst-reloc] SYM ЗОНАМЛ
// owner ДИСП70 disp70.be.tab:272
static const long long W_0456 = 619733704806;
// N_GEN 1229 vzu.lst:1238 OBJECT 0011011300360146 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0457 = 12697131319923;
// N_GEN 1231 vzu.lst:1240 OBJECT 0270611000101163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0458 = 769403126564;
// N_GEN 1233 vzu.lst:1242 OBJECT 0013144400001444 [TESTED lst-reloc] SYM ЗОНАМЛ
// owner ДИСП70 disp70.be.tab:272
static const long long W_0459 = 11012360155214;
// N_GEN 1235 vzu.lst:1244 OBJECT 0240200364130116 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0460 = 228699727233828;
// N_GEN 1237 vzu.lst:1246 OBJECT 6400011600101444 [TESTED lst-reloc] SYM ЗОНАМЛ
// owner ДИСП70 disp70.be.tab:272
static const long long W_0461 = 2062638166087;
// N_GEN 1240 vzu.lst:1251 OBJECT 0036007664130107 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0462 = 228699610549407;
// N_GEN 1242 vzu.lst:1253 OBJECT 6400010703006237 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПРОСТ)
static const long long W_0463 = 2063345963408;
// N_GEN 1246 vzu.lst:1257 OBJECT 0036015100150620 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0464 = 6710919564;
// N_GEN 1248 vzu.lst:1259 OBJECT 0000062000100614 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0465 = 620522242062;
// N_GEN 1250 vzu.lst:1261 OBJECT 0011017200400016 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0466 = 13248347308032;
// N_GEN 1252 vzu.lst:1263 OBJECT 0300623702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0467 = 554839330927;
// N_GEN 1253 vzu.lst:1265 OBJECT 0010045700050157 [TESTED lst-reloc] SYM ТРАЗМ
// owner ДИСП70 disp70.be.tab:717
static const long long W_0468 = 13100690472960;
// N_GEN 1255 vzu.lst:1267 OBJECT 0276507600100000 [TESTED lst-reloc] SYM ЗКМЛА1
// owner ДМЛМБ dmlmb.be.tab:157
static const long long W_0469 = 1857053262126;
// N_GEN 1258 vzu.lst:1270 OBJECT 0033014100000456 [TESTED lst-reloc] SYM РСЧРАЗ
// owner ДИСП70 disp70.be.tab:588
static const long long W_0470 = 5083529295;
// N_GEN 1260 vzu.lst:1272 OBJECT 0000045700100117 [TESTED lst-reloc] SYM ТРАЗМ
// owner ДИСП70 disp70.be.tab:717
static const long long W_0471 = 898403139885;
// N_GEN 1262 vzu.lst:1274 OBJECT 0015045500000455 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0472 = 549755814633;
// N_GEN 1264 vzu.lst:1276 OBJECT 0010000000001351 [TESTED lst-reloc] SYM РЯО5
// owner ДИСП70 disp70.be.tab:604
static const long long W_0473 = 13653181530112;
// N_GEN 1266 vzu.lst:1278 OBJECT 0306534102200000 [TESTED lst-reloc] SYM ОБХОД4
// owner ДМЛМБ dmlmb.be.tab:229
static const long long W_0474 = 2336563160300;
// N_GEN 1272 vzu.lst:1285 OBJECT 0042000601062354 [TESTED lst-reloc] SYM АКТБД
// owner КИТ kit.be.tab:1
static const long long W_0475 = 12698372939782;
// N_GEN 1275 vzu.lst:1288 OBJECT 0270622200420006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (ТРАК)
static const long long W_0476 = 345510109253;
// N_GEN 1278 vzu.lst:1291 OBJECT 0005016200360105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0477 = 371951635599;
// N_GEN 1280 vzu.lst:1293 OBJECT 0005323202706217 [TESTED lst-reloc] SYM ГРАНЬБ
// owner ДИСП70 disp70.be.tab:84
static const long long W_0478 = 257285721022523;
// N_GEN 1284 vzu.lst:1297 OBJECT 7240000000360073 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ФЗО2А)
static const long long W_0479 = 2199127216134;
// N_GEN 1286 vzu.lst:1299 OBJECT 0040000614450006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0480 = 2336562995240;
// N_GEN 1288 vzu.lst:1301 OBJECT 0042000600360050 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0481 = 5184428220492;
// N_GEN 1291 vzu.lst:1304 OBJECT 0113343000120114 [TESTED lst-reloc] SYM РАБМД
// owner ДИСКИ diski.be.tab:331
static const long long W_0482 = 6727696779;
// N_GEN 1293 vzu.lst:1306 OBJECT 0000062100100613 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0483 = 619599487053;
// N_GEN 1295 vzu.lst:1308 OBJECT 0011010300360115 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0484 = 12148768771220;
// N_GEN 1297 vzu.lst:1310 OBJECT 0260623303006224 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (ЛИСТ)
static const long long W_0485 = 117115167213142;
// N_GEN 1308 vzu.lst:1323 OBJECT 3250177774103126 [TESTED lst-reloc] SYM НМБТР
// owner ДИСП70 disp70.be.tab:447
static const long long W_0486 = 46179514379688;
// N_GEN 1310 vzu.lst:1325 OBJECT 1240000143166650 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0487 = 2336562995228;
// N_GEN 1312 vzu.lst:1327 OBJECT 0042000600360034 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0488 = 46179497602472;
// N_GEN 1315 vzu.lst:1330 OBJECT 1240000043166650 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: * УСТРО)
static const long long W_0489 = 222631662615553;
// N_GEN 1317 vzu.lst:1332 OBJECT 6247557112476001 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: * ФИЗИЧ)
static const long long W_0490 = 556483514464;
// N_GEN 1321 vzu.lst:1336 OBJECT 0010062100110140 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0491 = 12697704496897;
// N_GEN 1324 vzu.lst:1339 OBJECT 0270615212477401 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПОЛИС)
static const long long W_0492 = 98956223507813;
// N_GEN 1327 vzu.lst:1342 OBJECT 2640001243166545 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: ЛИСО)
static const long long W_0493 = 2336630104090;
// N_GEN 1329 vzu.lst:1344 OBJECT 0042001200360032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0494 = 124331166925827;
// N_GEN 1332 vzu.lst:1347 OBJECT 3421203302402003 [TESTED lst-reloc] SYM ПРИП
// owner ДИСП70 disp70.be.tab:546
static const long long W_0495 = 238594027474968;
// N_GEN 1334 vzu.lst:1349 OBJECT 6620000020150030 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0496 = 238594027421720;
// N_GEN 1336 vzu.lst:1351 OBJECT 6620000020000030 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0497 = 2336646799693;
// N_GEN 1338 vzu.lst:1353 OBJECT 0042001300120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0498 = 2199120805920;
// N_GEN 1341 vzu.lst:1356 OBJECT 0040000564100040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0499 = 88649262694432;
// N_GEN 1343 vzu.lst:1358 OBJECT 2412010364000040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0500 = 10995166642708;
// N_GEN 1345 vzu.lst:1360 OBJECT 0240000300101024 [TESTED lst-reloc] SYM УСММБ
// owner ДИСП70 disp70.be.tab:738
static const long long W_0501 = 2063345946746;
// N_GEN 1347 vzu.lst:1362 OBJECT 0036015100110172 [TESTED lst-reloc] SYM П77
// owner ДИСП70 disp70.be.tab:525
static const long long W_0502 = 2199201546306;
// N_GEN 1349 vzu.lst:1364 OBJECT 0040001250100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0503 = 9895619108850;
// N_GEN 1351 vzu.lst:1366 OBJECT 0220000067117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0504 = 2336630034517;
// N_GEN 1354 vzu.lst:1369 OBJECT 0042001200150125 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ГОТОВ)
static const long long W_0505 = 257335550020045;
// N_GEN 1356 vzu.lst:1371 OBJECT 7240563203004715 [TESTED lst-reloc] SYM ЗАПВЕТ
// owner ДИСП70 disp70.be.tab:260
static const long long W_0506 = 556382851147;
// N_GEN 1364 vzu.lst:1381 OBJECT 0010061300110113 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0507 = 12148214366305;
// N_GEN 1367 vzu.lst:1384 OBJECT 0260617200100141 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ЗАПИС)
static const long long W_0508 = 900094492739;
// N_GEN 1370 vzu.lst:1387 OBJECT 0015062164000103 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0509 = 228698418700394;
// N_GEN 1372 vzu.lst:1389 OBJECT 6400000000360152 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0510 = 2199191062063;
// N_GEN 1375 vzu.lst:1392 OBJECT 0040001200103057 [TESTED lst-reloc] SYM Е42П1
// owner ДИСП70 disp70.be.tab:174
static const long long W_0511 = 229318031573059;
// N_GEN 1377 vzu.lst:1394 OBJECT 6411010364000103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0512 = 11012346513153;
// N_GEN 1379 vzu.lst:1396 OBJECT 0240200300103401 [TESTED lst-reloc] SYM ШКМДП
// owner ДИСП70 disp70.be.tab:814
static const long long W_0513 = 176816320939777;
// N_GEN 1381 vzu.lst:1398 OBJECT 5015010200003401 [TESTED lst-reloc] SYM ШКМДП
// owner ДИСП70 disp70.be.tab:814
static const long long W_0514 = 583881428101;
// N_GEN 1383 vzu.lst:1400 OBJECT 0010376202706205 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0515 = 554654814279;
// N_GEN 1387 vzu.lst:1404 OBJECT 0010044400150107 [TESTED lst-reloc] SYM ШГ
// owner ДИСП70 disp70.be.tab:770
static const long long W_0516 = 4914285871;
// N_GEN 1390 vzu.lst:1407 OBJECT 0000044472406457 [TESTED lst-reloc] SYM ШГ
// owner ДИСП70 disp70.be.tab:770
static const long long W_0517 = 2336697353945;
// N_GEN 1392 vzu.lst:1409 OBJECT 0042001601003331 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0518 = 551014107122;
// N_GEN 1394 vzu.lst:1411 OBJECT 0010011300003762 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0519 = 559822164264;
// N_GEN 1396 vzu.lst:1413 OBJECT 0010113000050450 [TESTED lst-reloc] SYM ТМБ
// owner ДИСП70 disp70.be.tab:709
static const long long W_0520 = 12698265878594;
// N_GEN 1398 vzu.lst:1415 OBJECT 0270621350100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0521 = 639396521183;
// N_GEN 1400 vzu.lst:1417 OBJECT 0011233700122337 [TESTED lst-reloc] SYM СМШГП
// owner ДИСП70 disp70.be.tab:623
static const long long W_0522 = 20931706946;
// N_GEN 1402 vzu.lst:1419 OBJECT 0000233750100102 [TESTED lst-reloc] SYM СМШГП
// owner ДИСП70 disp70.be.tab:623
static const long long W_0523 = 902329008663;
// N_GEN 1404 vzu.lst:1421 OBJECT 0015102700001027 [TESTED lst-reloc] SYM УКАЧП
// owner ДИСП70 disp70.be.tab:734
static const long long W_0524 = 257285721689034;
// N_GEN 1406 vzu.lst:1423 OBJECT 7240000003005712 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0525 = 559822427941;
// N_GEN 1408 vzu.lst:1425 OBJECT 0010113001053445 [TESTED lst-reloc] SYM ТМБ
// owner ДИСП70 disp70.be.tab:709
static const long long W_0526 = 12543502353979;
// N_GEN 1410 vzu.lst:1427 OBJECT 0266420300103073 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0527 = 12543502909440;
// N_GEN 1413 vzu.lst:1430 OBJECT 0266420302200000 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0528 = 257285721689033;
// N_GEN 1414 vzu.lst:1432 OBJECT 7240000003005711 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: УКИ)
static const long long W_0529 = 20066322227203;
// N_GEN 1421 vzu.lst:1439 OBJECT 0444001600420003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * 3-1РР)
static const long long W_0530 = 2062624543121;
// N_GEN 1424 vzu.lst:1442 OBJECT 0036007600150621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0531 = 6728253440;
// N_GEN 1426 vzu.lst:1446 OBJECT 0000062102200000 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0532 = 556382851139;
// N_GEN 1427 vzu.lst:1448 OBJECT 0010061300110103 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0533 = 688319430656;
// N_GEN 1429 vzu.lst:1450 OBJECT 0012010302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0534 = 2063144636817;
// N_GEN 1430 vzu.lst:1452 OBJECT 0036013500150621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0535 = 6727696779;
// N_GEN 1433 vzu.lst:1455 OBJECT 0000062100100613 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0536 = 619600088219;
// N_GEN 1435 vzu.lst:1457 OBJECT 0011010302606233 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0537 = 556382851401;
// N_GEN 1437 vzu.lst:1459 OBJECT 0010061300110511 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0538 = 2062908558490;
// N_GEN 1439 vzu.lst:1461 OBJECT 0036011673506232 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0539 = 2062792851456;
// N_GEN 1441 vzu.lst:1463 OBJECT 0036011002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0540 = 900080861585;
// N_GEN 1442 vzu.lst:1465 OBJECT 0015062100000621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0541 = 556382851139;
// N_GEN 1444 vzu.lst:1467 OBJECT 0010061300110103 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0542 = 12148835123595;
// N_GEN 1446 vzu.lst:1469 OBJECT 0260623700100613 [TESTED lst-reloc] SYM ИНФМБ
// owner ДИСП70 disp70.be.tab:309
static const long long W_0543 = 2062758744395;
// N_GEN 1449 vzu.lst:1472 OBJECT 0036010600110513 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0544 = 900080861585;
// N_GEN 1451 vzu.lst:1474 OBJECT 0015062100000621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0545 = 264441455304767;
// N_GEN 1457 vzu.lst:1480 OBJECT 7410102300360077 [TESTED lst-reloc] SYM УСМ
// owner ДИСП70 avrasp.be.tab:250
static const long long W_0546 = 624144994704;
// N_GEN 1459 vzu.lst:1482 OBJECT 0011052174150620 [TESTED lst-reloc] SYM Е48П43
// owner ДИСП70 disp70.be.tab:198
static const long long W_0547 = 263889501691914;
// N_GEN 1461 vzu.lst:1484 OBJECT 7400062000420012 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0548 = 2062069794390;
// N_GEN 1463 vzu.lst:1486 OBJECT 0036003474003126 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0549 = 2336662383486;
// N_GEN 1465 vzu.lst:1488 OBJECT 0042001373465576 [TESTED lst-reloc] SYM МДЧ
// owner ДМЛМБ dmlmb.be.tab:204
static const long long W_0550 = 264803372238422;
// N_GEN 1468 vzu.lst:1491 OBJECT 7415312674003126 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0551 = 2336697212950;
// N_GEN 1470 vzu.lst:1493 OBJECT 0042001600360026 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0552 = 1170864132496;
// N_GEN 1472 vzu.lst:1495 OBJECT 0021023474150620 [TESTED lst-reloc] SYM НАПРМГ
// owner ДИСП70 disp70.be.tab:430
static const long long W_0553 = 263889518234797;
// N_GEN 1474 vzu.lst:1497 OBJECT 7400062077506255 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0554 = 2063362818058;
// N_GEN 1476 vzu.lst:1499 OBJECT 0036015200400012 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0555 = 186386861391872;
// N_GEN 1478 vzu.lst:1501 OBJECT 5230222252400000 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0556 = 11012356997176;
// N_GEN 1480 vzu.lst:1503 OBJECT 0240200350100070 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0557 = 894487756856;
// N_GEN 1482 vzu.lst:1505 OBJECT 0015010350000070 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0558 = 4968439080125;
// N_GEN 1484 vzu.lst:1507 OBJECT 0110231602762275 [TESTED lst-reloc] SYM ЕС5017
// owner КИТ kit.be.tab:79
static const long long W_0559 = 264439156740171;
// N_GEN 1486 vzu.lst:1511 OBJECT 7410061200110113 [TESTED lst-reloc] SYM ИНФСЛЭ
// owner ДИСП70 disp70.be.tab:311
static const long long W_0560 = 279880487603379;
// N_GEN 1488 vzu.lst:1513 OBJECT 7750630102606263 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ФЗО3А)
static const long long W_0561 = 553950155152;
// N_GEN 1490 vzu.lst:1515 OBJECT 0010037200110620 [TESTED lst-reloc] SYM П14
// owner ДИСП70 disp70.be.tab:498
static const long long W_0562 = 12698892927069;
// N_GEN 1492 vzu.lst:1517 OBJECT 0270626100100135 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0563 = 894980641168;
// N_GEN 1494 vzu.lst:1519 OBJECT 0015014100150620 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0564 = 6711676084;
// N_GEN 1496 vzu.lst:1521 OBJECT 0000062003006264 [TESTED lst-reloc] SYM ФКУС
// owner ДИСП70 disp70.be.tab:747
static const long long W_0565 = 576979789917;
// N_GEN 1498 vzu.lst:1523 OBJECT 0010312653164135 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0566 = 6643810702;
// N_GEN 1500 vzu.lst:1525 OBJECT 0000061400100616 [TESTED lst-reloc] SYM РЯО
// owner ДИСП70 disp70.be.tab:605
static const long long W_0567 = 757826847118;
// N_GEN 1502 vzu.lst:1527 OBJECT 0013016200000616 [TESTED lst-reloc] SYM СЧЗАК
// owner ДИСП70 disp70.be.tab:644
static const long long W_0568 = 2199224616534;
// N_GEN 1504 vzu.lst:1529 OBJECT 0040001400103126 [TESTED lst-reloc] SYM ФКУСА
// owner ДИСП70 disp70.be.tab:748
static const long long W_0569 = 211133478764944;
// N_GEN 1506 vzu.lst:1531 OBJECT 6000313000100620 [TESTED lst-reloc] SYM ФКУСАД
// owner ДИСП70 disp70.be.tab:750
static const long long W_0570 = 211116936429964;
// N_GEN 1508 vzu.lst:1533 OBJECT 6000117600100614 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0571 = 211117207882941;
// N_GEN 1510 vzu.lst:1535 OBJECT 6000121613506275 [TESTED lst-reloc] SYM ОЧКСУМ
// owner ДИСП70 disp70.be.tab:486
static const long long W_0572 = 211666692333671;
// N_GEN 1513 vzu.lst:1538 OBJECT 6010117600360147 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0573 = 628994736142;
// N_GEN 1515 vzu.lst:1540 OBJECT 0011116300400016 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0574 = 13249756594176;
// N_GEN 1517 vzu.lst:1542 OBJECT 0300636302200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ОЧЕРЕ)
static const long long W_0575 = 11012346512090;
// N_GEN 1519 vzu.lst:1545 OBJECT 0240200300101332 [TESTED lst-reloc] SYM ВЫМГ
// owner ДИСП70 disp70.be.tab:77
static const long long W_0576 = 212000693027546;
// N_GEN 1521 vzu.lst:1547 OBJECT 6015010200001332 [TESTED lst-reloc] SYM ВЫМГ
// owner ДИСП70 disp70.be.tab:77
static const long long W_0577 = 553396523315;
// N_GEN 1523 vzu.lst:1549 OBJECT 0010033100150463 [TESTED lst-reloc] SYM РМЛ
// owner ДИСП70 disp70.be.tab:582
static const long long W_0578 = 3641469305;
// N_GEN 1526 vzu.lst:1552 OBJECT 0000033103064571 [TESTED lst-reloc] SYM РМЛ
// owner ДИСП70 disp70.be.tab:582
static const long long W_0579 = 2063027732480;
// N_GEN 1536 vzu.lst:1562 OBJECT 0036012602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * СТАРШ)
static const long long W_0580 = 900080861585;
// N_GEN 1538 vzu.lst:1565 OBJECT 0015062100000621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0581 = 2336563160300;
// N_GEN 1540 vzu.lst:1567 OBJECT 0042000601062354 [TESTED lst-reloc] SYM АКТБД
// owner КИТ kit.be.tab:1
static const long long W_0582 = 12697584304529;
// N_GEN 1543 vzu.lst:1570 OBJECT 0270614300100621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0583 = 757172572233;
// N_GEN 1546 vzu.lst:1573 OBJECT 0013011300110111 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0584 = 12149506211935;
// N_GEN 1548 vzu.lst:1577 OBJECT 0260630700100137 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0585 = 900080861585;
// N_GEN 1551 vzu.lst:1580 OBJECT 0015062100000621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0586 = 257285737713739;
// N_GEN 1553 vzu.lst:1582 OBJECT 7240000100110113 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * МБ=0,)
static const long long W_0587 = 12699327660034;
// N_GEN 1556 vzu.lst:1585 OBJECT 0270631272400002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0588 = 561281839104;
// N_GEN 1558 vzu.lst:1587 OBJECT 0010125700230000 [TESTED lst-reloc] SYM ОЧМБ
// owner ДИСП70 disp70.be.tab:491
static const long long W_0589 = 2199207838095;
// N_GEN 1560 vzu.lst:1589 OBJECT 0040001300100617 [TESTED lst-reloc] SYM СЧЗКМБ
// owner ДИСП70 disp70.be.tab:645
static const long long W_0590 = 757826847119;
// N_GEN 1562 vzu.lst:1591 OBJECT 0013016200000617 [TESTED lst-reloc] SYM СЧЗКМБ
// owner ДИСП70 disp70.be.tab:645
static const long long W_0591 = 561293336642;
// N_GEN 1564 vzu.lst:1593 OBJECT 0010125754120102 [TESTED lst-reloc] SYM ОЧМБ
// owner ДИСП70 disp70.be.tab:491
static const long long W_0592 = 11540660956;
// N_GEN 1566 vzu.lst:1595 OBJECT 0000125770101334 [TESTED lst-reloc] SYM ОЧМБ
// owner ДИСП70 disp70.be.tab:491
static const long long W_0593 = 2199275503616;
// N_GEN 1568 vzu.lst:1597 OBJECT 0040001702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0594 = 12149806368037;
// N_GEN 1570 vzu.lst:1600 OBJECT 0260633071102445 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0595 = 12096725188621;
// N_GEN 1572 vzu.lst:1602 OBJECT 0260017500400015 [TESTED lst-reloc] SYM СТ175
// owner ДИСП70 disp70.be.tab:634
static const long long W_0596 = 2336646881315;
// N_GEN 1574 vzu.lst:1604 OBJECT 0042001300360043 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0597 = 10247766686;
// N_GEN 1576 vzu.lst:1606 OBJECT 0000114264101236 [TESTED lst-reloc] SYM РЯО2
// owner ДИСП70 disp70.be.tab:602
static const long long W_0598 = 629078544785;
// N_GEN 1578 vzu.lst:1608 OBJECT 0011117000150621 [TESTED lst-reloc] SYM ССЫЛКА
// owner ДИСП70 disp70.be.tab:633
static const long long W_0599 = 193525287260792;
// N_GEN 1580 vzu.lst:1610 OBJECT 5400123600111170 [TESTED lst-reloc] SYM МБКУС
// owner ДИСП70 disp70.be.tab:399
static const long long W_0600 = 229396854133346;
// N_GEN 1582 vzu.lst:1612 OBJECT 6412123600151142 [TESTED lst-reloc] SYM МБКУС
// owner ДИСП70 disp70.be.tab:399
static const long long W_0601 = 228709660101850;
// N_GEN 1584 vzu.lst:1614 OBJECT 6400123603006332 [TESTED lst-reloc] SYM МБКУС
// owner ДИСП70 disp70.be.tab:399
static const long long W_0602 = 2336661439196;
// N_GEN 1586 vzu.lst:1616 OBJECT 0042001370001334 [TESTED lst-reloc] SYM ЗОЧ1Б
// owner ДИСП70 disp70.be.tab:276
static const long long W_0603 = 556495012510;
// N_GEN 1588 vzu.lst:1618 OBJECT 0010062154001236 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0604 = 576996771459;
// N_GEN 1590 vzu.lst:1620 OBJECT 0010312754003203 [TESTED lst-reloc] SYM ФКУСАБ
// owner ДИСП70 disp70.be.tab:749
static const long long W_0605 = 2336661701925;
// N_GEN 1592 vzu.lst:1622 OBJECT 0042001371002445 [TESTED lst-reloc] SYM ТБЛ
// owner КИТ kit.be.tab:149
static const long long W_0606 = 556483600490;
// N_GEN 1594 vzu.lst:1624 OBJECT 0010062100360152 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0607 = 2199191060881;
// N_GEN 1596 vzu.lst:1626 OBJECT 0040001200100621 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0608 = 620120214752;
// N_GEN 1598 vzu.lst:1628 OBJECT 0011014202706340 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0609 = 176472738013170;
// N_GEN 1600 vzu.lst:1630 OBJECT 5010010267117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0610 = 2336697127025;
// N_GEN 1602 vzu.lst:1632 OBJECT 0042001600110161 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: Ф305А)
static const long long W_0611 = 10995166740490;
// N_GEN 1604 vzu.lst:1634 OBJECT 0240000300400012 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0612 = 556483600455;
// N_GEN 1606 vzu.lst:1636 OBJECT 0010062100360107 [TESTED lst-reloc] SYM ФКУСМБ
// owner ДИСП70 disp70.be.tab:752
static const long long W_0613 = 628994736141;
// N_GEN 1608 vzu.lst:1638 OBJECT 0011116300400015 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0614 = 229264710480195;
// N_GEN 1610 vzu.lst:1642 OBJECT 6410173150130503 [TESTED lst-reloc] SYM ОБРМБ
// owner ДИСП70 disp70.be.tab:471
static const long long W_0615 = 228714960840835;
// N_GEN 1612 vzu.lst:1644 OBJECT 6400173177564203 [TESTED lst-reloc] SYM ОБРМБ
// owner ДИСП70 disp70.be.tab:471
static const long long W_0616 = 169773665904662;
// N_GEN 1614 vzu.lst:1646 OBJECT 4646420303064026 [TESTED lst-reloc] SYM ДИСПМБ
// owner ДМЛМБ dmlmb.be.tab:78
static const long long W_0617 = 2062624560156;
// N_GEN 1621 vzu.lst:1653 OBJECT 0036007600212034 [TESTED lst-reloc] SYM ПРИП
// owner ДИСП70 disp70.be.tab:546
static const long long W_0618 = 11012362208032;
// N_GEN 1623 vzu.lst:1655 OBJECT 0240200374001440 [TESTED lst-reloc] SYM РЯО1
// owner ДИСП70 disp70.be.tab:601
static const long long W_0619 = 2336562873485;
// N_GEN 1625 vzu.lst:1657 OBJECT 0042000600002215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0620 = 551685235740;
// N_GEN 1627 vzu.lst:1659 OBJECT 0010016300122034 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0621 = 10450662101023;
// N_GEN 1629 vzu.lst:1661 OBJECT 0230047400110037 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0622 = 264789566259516;
// N_GEN 1631 vzu.lst:1663 OBJECT 7415144002300474 [TESTED lst-reloc] SYM РЯО1
// owner ДИСП70 disp70.be.tab:601
static const long long W_0623 = 520101912;
// N_GEN 1633 vzu.lst:1665 OBJECT 0000003700020030 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0624 = 117097888284672;
// N_GEN 1635 vzu.lst:1667 OBJECT 3247777202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0625 = 24087791;
// N_GEN 1636 vzu.lst:1669 OBJECT 0000000133706357 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОЧБРЗ)
static const long long W_0626 = 2199023879309;
// N_GEN 1638 vzu.lst:1671 OBJECT 0040000002302215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0627 = 116548232552464;
// N_GEN 1640 vzu.lst:1673 OBJECT 3240000000020020 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0628 = 10995175784448;
// N_GEN 1642 vzu.lst:1675 OBJECT 0240000343000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0629 = 211666695154450;
// N_GEN 1649 vzu.lst:1682 OBJECT 6010117613165422 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0630 = 46631869808640;
// N_GEN 1651 vzu.lst:1684 OBJECT 1246452402200000 [TESTED lst-reloc] SYM Д76
// owner ДМЛМБ dmlmb.be.tab:40
static const long long W_0631 = 18155918003451;
// N_GEN 1652 vzu.lst:1686 OBJECT 0410150102606373 [TESTED lst-reloc] SYM ГАШРП1
// owner ДИСП70 disp70.be.tab:81
static const long long W_0632 = 757223916353;
// N_GEN 1654 vzu.lst:1688 OBJECT 0013011604001501 [TESTED lst-reloc] SYM ГАШРП1
// owner ДИСП70 disp70.be.tab:81
static const long long W_0633 = 619650419963;
// N_GEN 1656 vzu.lst:1690 OBJECT 0011010602606373 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0634 = 18155921247814;
// N_GEN 1658 vzu.lst:1692 OBJECT 0410150117107106 [TESTED lst-reloc] SYM ГАШРП1
// owner ДИСП70 disp70.be.tab:81
static const long long W_0635 = 12150379676481;
// N_GEN 1660 vzu.lst:1694 OBJECT 0260637304101501 [TESTED lst-reloc] SYM ГАШРП1
// owner ДИСП70 disp70.be.tab:81
static const long long W_0636 = 623945712449;
// N_GEN 1662 vzu.lst:1696 OBJECT 0011050604001501 [TESTED lst-reloc] SYM Е18П1
// owner ДИСП70 disp70.be.tab:129
static const long long W_0637 = 211666692247663;
// N_GEN 1664 vzu.lst:1698 OBJECT 6010117600110157 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0638 = 12150496174081;
// N_GEN 1666 vzu.lst:1700 OBJECT 0260640200420001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0639 = 898403139885;
// N_GEN 1668 vzu.lst:1702 OBJECT 0015045500000455 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0640 = 211666692333674;
// N_GEN 1670 vzu.lst:1706 OBJECT 6010117600360152 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0641 = 2199074668923;
// N_GEN 1672 vzu.lst:1708 OBJECT 0040000304100573 [TESTED lst-reloc] SYM ТЗНМЛ
// owner ДИСП70 disp70.be.tab:705
static const long long W_0642 = 621029196946;
// N_GEN 1674 vzu.lst:1710 OBJECT 0011023016302222 [TESTED lst-reloc] SYM П7777
// owner ДИСП70 disp70.be.tab:523
static const long long W_0643 = 34144256;
// N_GEN 1676 vzu.lst:1712 OBJECT 0000000202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0644 = 554974629947;
// N_GEN 1678 vzu.lst:1715 OBJECT 0010046704150073 [TESTED lst-reloc] SYM МГНЕИС
// owner ДИСП70 disp70.be.tab:401
static const long long W_0645 = 18280370667831;
// N_GEN 1680 vzu.lst:1717 OBJECT 0412007300000467 [TESTED lst-reloc] SYM МГНЕИС
// owner ДИСП70 disp70.be.tab:401
static const long long W_0646 = 18153161674818;
// N_GEN 1682 vzu.lst:1719 OBJECT 0410123460150102 [TESTED lst-reloc] SYM ШОЧМГ
// owner ДИСП70 disp70.be.tab:845
static const long long W_0647 = 17603396108288;
// N_GEN 1684 vzu.lst:1721 OBJECT 0400123413000000 [TESTED lst-reloc] SYM ШОЧМГ
// owner ДИСП70 disp70.be.tab:845
static const long long W_0648 = 11012346479757;
// N_GEN 1692 vzu.lst:1729 OBJECT 0240200300002215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0649 = 620337684529;
// N_GEN 1694 vzu.lst:1731 OBJECT 0011015700360061 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0650 = 716253528380;
// N_GEN 1696 vzu.lst:1733 OBJECT 0012330402300474 [TESTED lst-reloc] SYM УПОК
// owner ДИСП70 disp70.be.tab:735
static const long long W_0651 = 83920013;
// N_GEN 1698 vzu.lst:1735 OBJECT 0000000500102215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0652 = 2199320788992;
// N_GEN 1700 vzu.lst:1737 OBJECT 0040002157000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПРЕРЫ)
static const long long W_0653 = 2474287177754;
// N_GEN 1709 vzu.lst:1746 OBJECT 0044002700420032 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: АНДИ2)
static const long long W_0654 = 2199476863292;
// N_GEN 1711 vzu.lst:1748 OBJECT 0040003302300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0655 = 550879924292;
// N_GEN 1713 vzu.lst:1750 OBJECT 0010010300110104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0656 = 12150999974204;
// N_GEN 1716 vzu.lst:1753 OBJECT 0260644002300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0657 = 550880010339;
// N_GEN 1718 vzu.lst:1755 OBJECT 0010010300360143 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0658 = 628994646347;
// N_GEN 1720 vzu.lst:1757 OBJECT 0011116300120513 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0659 = 12150798065776;
// N_GEN 1722 vzu.lst:1759 OBJECT 0260642400120160 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0660 = 12700755165483;
// N_GEN 1724 vzu.lst:1761 OBJECT 0270644000000453 [TESTED lst-reloc] SYM РАЗМГ
// owner ДИСП70 disp70.be.tab:565
static const long long W_0661 = 5033953792;
// N_GEN 1726 vzu.lst:1763 OBJECT 0000045403005000 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0662 = 554772255020;
// N_GEN 1728 vzu.lst:1765 OBJECT 0010045300150454 [TESTED lst-reloc] SYM РАЗМГ
// owner ДИСП70 disp70.be.tab:565
static const long long W_0663 = 12700770503474;
// N_GEN 1730 vzu.lst:1767 OBJECT 0270644072405462 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0664 = 248764958803639;
// N_GEN 1732 vzu.lst:1771 OBJECT 7044003300103267 [TESTED lst-reloc] SYM ИВ25
// owner ДИСП70 disp70.be.tab:302
static const long long W_0665 = 2199409755282;
// N_GEN 1734 vzu.lst:1773 OBJECT 0040002702302222 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0666 = 257285735612482;
// N_GEN 1736 vzu.lst:1775 OBJECT 7240000070100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0667 = 18187291931;
// N_GEN 1738 vzu.lst:1777 OBJECT 0000207403006433 [TESTED lst-reloc] SYM ШЗРАЗМ
// owner ДИСП70 disp70.be.tab:784
static const long long W_0668 = 10465005142016;
// N_GEN 1746 vzu.lst:1785 OBJECT 0230222272400000 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0669 = 2336680313998;
// N_GEN 1748 vzu.lst:1787 OBJECT 0042001500002216 [TESTED lst-reloc] SYM И15
// owner ДИСП70 disp70.be.tab:295
static const long long W_0670 = 239742809571644;
// N_GEN 1750 vzu.lst:1789 OBJECT 6640557100100474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0671 = 619600121119;
// N_GEN 1752 vzu.lst:1791 OBJECT 0011010302706437 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0672 = 246841468526585;
// N_GEN 1754 vzu.lst:1793 OBJECT 7010010203017771 [TESTED lst-reloc] SYM ИЗШГ
// owner ВИСП visp.be.tab:75
static const long long W_0673 = 246841468526587;
// N_GEN 1756 vzu.lst:1795 OBJECT 7010010203017773 [TESTED lst-reloc] SYM ИЗШГП
// owner ВИСП visp.be.tab:76
static const long long W_0674 = 10464989839426;
// N_GEN 1763 vzu.lst:1802 OBJECT 0230222200100102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0675 = 923434747649;
// N_GEN 1765 vzu.lst:1804 OBJECT 0015340100003401 [TESTED lst-reloc] SYM ШКМДП
// owner ДИСП70 disp70.be.tab:814
static const long long W_0676 = 10450662096963;
// N_GEN 1767 vzu.lst:1806 OBJECT 0230047400100103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0677 = 619733704805;
// N_GEN 1769 vzu.lst:1808 OBJECT 0011011300360145 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0678 = 12700839084283;
// N_GEN 1771 vzu.lst:1810 OBJECT 0270644500100373 [TESTED lst-reloc] SYM П6
// owner ДИСП70 disp70.be.tab:521
static const long long W_0679 = 10450662109255;
// N_GEN 1773 vzu.lst:1812 OBJECT 0230047400130107 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0680 = 10450662064199;
// N_GEN 1775 vzu.lst:1814 OBJECT 0230047400000107 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0681 = 583881428250;
// N_GEN 1782 vzu.lst:1821 OBJECT 0010376202706432 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0682 = 551014107122;
// N_GEN 1784 vzu.lst:1823 OBJECT 0010011300003762 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0683 = 257342344142862;
// N_GEN 1786 vzu.lst:1825 OBJECT 7240645700420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0684 = 4427457003591;
// N_GEN 1788 vzu.lst:1827 OBJECT 0100333100100107 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0685 = 13243364474880;
// N_GEN 1790 vzu.lst:1829 OBJECT 0300556602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0686 = 10464989839426;
// N_GEN 1796 vzu.lst:1838 OBJECT 0230222200100102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0687 = 923417970432;
// N_GEN 1798 vzu.lst:1840 OBJECT 0015340000003400 [TESTED lst-reloc] SYM ШКМД
// owner ДИСП70 disp70.be.tab:813
static const long long W_0688 = 13250629009408;
// N_GEN 1800 vzu.lst:1842 OBJECT 0300644702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0689 = 11012346605571;
// N_GEN 1807 vzu.lst:1850 OBJECT 0240200300370003 [PROVED lst-code] SYM ВХМД
// vzu.be.tab:51
static const long long W_0690 = 579835920384;
// N_GEN 1809 vzu.lst:1852 OBJECT 0010340072400000 [TESTED lst-reloc] SYM ШКМД
// owner ДИСП70 disp70.be.tab:813
static const long long W_0691 = 12701089267713;
// N_GEN 1811 vzu.lst:1854 OBJECT 0270646372400001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0692 = 246870425958473;
// N_GEN 1813 vzu.lst:1856 OBJECT 7010340002674111 [TESTED lst-reloc] SYM ШКМД
// owner ДИСП70 disp70.be.tab:813
static const long long W_0693 = 1305670189071;
// N_GEN 1815 vzu.lst:1858 OBJECT 0023000000400017 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХД2)
static const long long W_0694 = 551014160370;
// N_GEN 1817 vzu.lst:1860 OBJECT 0010011300153762 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0695 = 34139571968;
// N_GEN 1819 vzu.lst:1862 OBJECT 0000376270103400 [TESTED lst-reloc] SYM ШЗПОМД
// owner ДИСП70 disp70.be.tab:783
static const long long W_0696 = 264571107411712;
// N_GEN 1821 vzu.lst:1864 OBJECT 7412010270003400 [TESTED lst-reloc] SYM ШКМД
// owner ДИСП70 disp70.be.tab:813
static const long long W_0697 = 266356791348551;
// N_GEN 1823 vzu.lst:1866 OBJECT 7444000573506507 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0698 = 612786802754;
// N_GEN 1825 vzu.lst:1868 OBJECT 0010725474110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0699 = 12151458202706;
// N_GEN 1827 vzu.lst:1870 OBJECT 0260647326302122 [TESTED lst-reloc] SYM ТУС
// owner ДИСП70 disp70.be.tab:728
static const long long W_0700 = 549789958144;
// N_GEN 1829 vzu.lst:1872 OBJECT 0010000202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0701 = 19546046464;
// N_GEN 1830 vzu.lst:1874 OBJECT 0000221502200000 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0702 = 88529241767949;
// N_GEN 1831 vzu.lst:1876 OBJECT 2410212200400015 [TESTED lst-reloc] SYM ТУС
// owner ДИСП70 disp70.be.tab:728
static const long long W_0703 = 4427910219487;
// N_GEN 1833 vzu.lst:1878 OBJECT 0100336401003337 [TESTED lst-reloc] SYM УСМД
// owner ДИСКИ diski.be.tab:371
static const long long W_0704 = 4977749696622;
// N_GEN 1835 vzu.lst:1880 OBJECT 0110337100120156 [TESTED lst-reloc] SYM СЧЗАКД
// owner ДИСКИ diski.be.tab:351
static const long long W_0705 = 12151754465294;
// N_GEN 1837 vzu.lst:1882 OBJECT 0260651500420016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0706 = 4427675798864;
// N_GEN 1839 vzu.lst:1884 OBJECT 0100334602606520 [TESTED lst-reloc] SYM РЯВ
// owner ДИСКИ diski.be.tab:338
static const long long W_0707 = 574014656578;
// N_GEN 1841 vzu.lst:1886 OBJECT 0010264574110102 [TESTED lst-reloc] SYM ШЗЗ
// owner ДИСП70 disp70.be.tab:776
static const long long W_0708 = 12701525901378;
// N_GEN 1843 vzu.lst:1888 OBJECT 0270651574100102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0709 = 689124185867;
// N_GEN 1845 vzu.lst:1890 OBJECT 0012016300113413 [TESTED lst-reloc] SYM ВСЕЕД
// owner ДИСП70 disp70.be.tab:73
static const long long W_0710 = 30262984771;
// N_GEN 1847 vzu.lst:1892 OBJECT 0000341364100103 [TESTED lst-reloc] SYM ШКОШ
// owner ДИСП70 disp70.be.tab:832
static const long long W_0711 = 619616865615;
// N_GEN 1849 vzu.lst:1894 OBJECT 0011010402606517 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0712 = 229249299282558;
// N_GEN 1851 vzu.lst:1896 OBJECT 6410010303075176 [TESTED lst-reloc] SYM ВХОДМД
// owner ДИСКИ diski.be.tab:21
static const long long W_0713 = 99506876845372;
// N_GEN 1853 vzu.lst:1898 OBJECT 2650010003006474 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ВХДК)
static const long long W_0714 = 579584692290;
// N_GEN 1855 vzu.lst:1902 OBJECT 0010336174110102 [TESTED lst-reloc] SYM ШМАРС
// owner ДИСП70 disp70.be.tab:842
static const long long W_0715 = 12701493396619;
// N_GEN 1857 vzu.lst:1904 OBJECT 0270651400102213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0716 = 620304764236;
// N_GEN 1859 vzu.lst:1906 OBJECT 0011015502706514 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0717 = 264433668235250;
// N_GEN 1861 vzu.lst:1908 OBJECT 7410010267117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0718 = 569268533955;
// N_GEN 1863 vzu.lst:1910 OBJECT 0010221303075303 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0719 = 246870474543170;
// N_GEN 1865 vzu.lst:1912 OBJECT 7010340274150102 [TESTED lst-reloc] SYM ШКОМД
// owner ДИСП70 disp70.be.tab:829
static const long long W_0720 = 246320703766308;
// N_GEN 1867 vzu.lst:1914 OBJECT 7000340203077444 [TESTED lst-reloc] SYM ШКОМД
// owner ДИСП70 disp70.be.tab:829
static const long long W_0721 = 229248207946893;
// N_GEN 1869 vzu.lst:1916 OBJECT 6410000200002215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0722 = 229248174392459;
// N_GEN 1871 vzu.lst:1918 OBJECT 6410000000002213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0723 = 1102129137431;
// N_GEN 1873 vzu.lst:1920 OBJECT 0020023401003427 [TESTED lst-reloc] SYM НАПРМГ
// owner ДИСП70 disp70.be.tab:430
static const long long W_0724 = 63829187004134;
// N_GEN 1875 vzu.lst:1922 OBJECT 1640654401103346 [TESTED lst-reloc] SYM РЯВ
// owner ДИСКИ diski.be.tab:338
static const long long W_0725 = 12701960011782;
// N_GEN 1877 vzu.lst:1924 OBJECT 0270654764100006 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0726 = 12152006017134;
// N_GEN 1879 vzu.lst:1926 OBJECT 0260653400100156 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0727 = 895178805248;
// N_GEN 1881 vzu.lst:1928 OBJECT 0015015464110000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0728 = 12701762387968;
// N_GEN 1883 vzu.lst:1930 OBJECT 0270653402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПРОВ)
static const long long W_0729 = 29136977002496;
// N_GEN 1884 vzu.lst:1932 OBJECT 0647777312400000 [PROVED lst-code] SYM ПРКА
// vzu.be.tab:255
static const long long W_0730 = 594704195648;
// N_GEN 1886 vzu.lst:1934 OBJECT 0010516710360100 [TESTED lst-reloc] SYM НЛОГ
// owner ДИСП70 disp70.be.tab:446
static const long long W_0731 = 5115691962705;
// N_GEN 1888 vzu.lst:1936 OBJECT 0112342700110521 [TESTED lst-reloc] SYM РЯОД
// owner ДИСКИ diski.be.tab:342
static const long long W_0732 = 12152042356730;
// N_GEN 1890 vzu.lst:1938 OBJECT 0260653612577772 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0733 = 34691927834624;
// N_GEN 1892 vzu.lst:1940 OBJECT 0770653002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0734 = 4978253095018;
// N_GEN 1893 vzu.lst:1942 OBJECT 0110342700360152 [TESTED lst-reloc] SYM РЯОД
// owner ДИСКИ diski.be.tab:342
static const long long W_0735 = 2199262068736;
// N_GEN 1895 vzu.lst:1944 OBJECT 0040001617000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0736 = 594720972864;
// N_GEN 1897 vzu.lst:1946 OBJECT 0010517010360100 [TESTED lst-reloc] SYM НФИЗ
// owner ДИСП70 disp70.be.tab:461
static const long long W_0737 = 1170848614167;
// N_GEN 1899 vzu.lst:1948 OBJECT 0021023401003427 [TESTED lst-reloc] SYM НАПРМГ
// owner ДИСП70 disp70.be.tab:430
static const long long W_0738 = 1102128996458;
// N_GEN 1901 vzu.lst:1950 OBJECT 0020023400360152 [TESTED lst-reloc] SYM НАПРМГ
// owner ДИСП70 disp70.be.tab:430
static const long long W_0739 = 2199258172025;
// N_GEN 1903 vzu.lst:1952 OBJECT 0040001600105171 [TESTED lst-reloc] SYM НЕТНАП
// owner ДИСП70 disp70.be.tab:438
static const long long W_0740 = 637987510039;
// N_GEN 1905 vzu.lst:1954 OBJECT 0011221301153427 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0741 = 19515834368;
// N_GEN 1907 vzu.lst:1956 OBJECT 0000221317000000 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0742 = 4977431645512;
// N_GEN 1910 vzu.lst:1959 OBJECT 0110334602706510 [TESTED lst-reloc] SYM РЯВ
// owner ДИСКИ diski.be.tab:338
static const long long W_0743 = 229248208209624;
// N_GEN 1912 vzu.lst:1961 OBJECT 6410000201003330 [TESTED lst-reloc] SYM ИПЗМД
// owner ДИСКИ diski.be.tab:143
static const long long W_0744 = 569268533885;
// N_GEN 1914 vzu.lst:1963 OBJECT 0010221303075175 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0745 = 229248174428228;
// N_GEN 1916 vzu.lst:1967 OBJECT 6410000000110104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: МЗА1)
static const long long W_0746 = 13251417538560;
// N_GEN 1918 vzu.lst:1969 OBJECT 0300652602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0747 = 246290605278211;
// N_GEN 1924 vzu.lst:1976 OBJECT 7000000002402003 [PROVED lst-code] SYM ЭКС75
// vzu.be.tab:341
static const long long W_0748 = 19527503221;
// N_GEN 1926 vzu.lst:1978 OBJECT 0000221373406565 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0749 = 258385231351159;
// N_GEN 1929 vzu.lst:1981 OBJECT 7257777773406567 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * СВЕРТ)
static const long long W_0750 = 257835494080512;
// N_GEN 1931 vzu.lst:1983 OBJECT 7250000102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *******)
static const long long W_0751 = 138530128896;
// N_GEN 1935 vzu.lst:1988 OBJECT 0002010102402000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ППП)
static const long long W_0752 = 246290605277187;
// N_GEN 1937 vzu.lst:1990 OBJECT 7000000002400003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0753 = 257835376051339;
// N_GEN 1939 vzu.lst:1992 OBJECT 7247777200002213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0754 = 49253744;
// N_GEN 1941 vzu.lst:1994 OBJECT 0000000273706560 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОЧИСТ)
static const long long W_0755 = 11012347101500;
// N_GEN 1944 vzu.lst:1997 OBJECT 0240200302300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0756 = 550141726787;
// N_GEN 1946 vzu.lst:1999 OBJECT 0010002700110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0757 = 12687333400647;
// N_GEN 1948 vzu.lst:2001 OBJECT 0270500000020107 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0758 = 13237089796096;
// N_GEN 1950 vzu.lst:2003 OBJECT 0300500002200000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0759 = 10450662096919;
// N_GEN 1951 vzu.lst:2005 OBJECT 0230047400100027 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0760 = 894478060923;
// N_GEN 1953 vzu.lst:2007 OBJECT 0015010303006573 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0761 = 10450662096964;
// N_GEN 1955 vzu.lst:2009 OBJECT 0230047400100104 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0762 = 619952442748;
// N_GEN 1957 vzu.lst:2011 OBJECT 0011013002706574 [TESTED lst-reloc] SYM ЕСПЕ
// owner ДИСП70 disp70.be.tab:234
static const long long W_0763 = 10450662096919;
// N_GEN 1959 vzu.lst:2013 OBJECT 0230047400100027 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0764 = 644981882881;
// N_GEN 1961 vzu.lst:2015 OBJECT 0011305372500001 [TESTED lst-reloc] SYM Е47П1
// owner ДИСП70 disp70.be.tab:187
static const long long W_0765 = 10450662064151;
// N_GEN 1963 vzu.lst:2017 OBJECT 0230047400000027 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0766 = 569268505965;
// N_GEN 1965 vzu.lst:2019 OBJECT 0010221303006555 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0767 = 895198744690;
// N_GEN 1972 vzu.lst:2026 OBJECT 0015015600150162 [PROVED lst-code] SYM ТУМБР
// vzu.be.tab:281
static const long long W_0768 = 19528818702;
// N_GEN 1974 vzu.lst:2028 OBJECT 0000221400420016 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0769 = 19579043944;
// N_GEN 1976 vzu.lst:2032 OBJECT 0000221700100150 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0770 = 9895620156833;
// N_GEN 1978 vzu.lst:2035 OBJECT 0220000073116641 [TESTED lst-reloc] SYM ПЕЭКС
// owner БОЭК1 boek1.be.tab:283
static const long long W_0771 = 2336680935740;
// N_GEN 1979 vzu.lst:2036 OBJECT 0042001502300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0772 = 1138393082;
// N_GEN 1981 vzu.lst:2038 OBJECT 0000010366477772 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0773 = 229248292487168;
// N_GEN 1983 vzu.lst:2040 OBJECT 6410000702400000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ТИКТАК)
static const long long W_0774 = 246290605277187;
// N_GEN 1985 vzu.lst:2042 OBJECT 7000000002400003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0775 = 257835508141443;
// N_GEN 1987 vzu.lst:2044 OBJECT 7250000167706603 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0776 = 10450662096963;
// N_GEN 1989 vzu.lst:2046 OBJECT 0230047400100103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0777 = 11012346609677;
// N_GEN 1991 vzu.lst:2048 OBJECT 0240200300400015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0778 = 2474289987584;
// N_GEN 1993 vzu.lst:2050 OBJECT 0044002713200000 [PROVED lst-code] SYM УИИ
// vzu.be.tab:292
static const long long W_0779 = 274878998251371;
// N_GEN 1999 vzu.lst:2056 OBJECT 7640010103003553 [TESTED lst-reloc] SYM ЯЧОБМЛ
// owner ДИСП70 disp70.be.tab:918
static const long long W_0780 = 551551764770;
// N_GEN 2005 vzu.lst:2062 OBJECT 0010015303004442 [TESTED lst-reloc] SYM ТВ40
// owner ДИСП70 disp70.be.tab:694
static const long long W_0781 = 2336697091215;
// N_GEN 2011 vzu.lst:2068 OBJECT 0042001600002217 [TESTED lst-reloc] SYM И16
// owner ДИСП70 disp70.be.tab:296
static const long long W_0782 = 1649787589238;
// N_GEN 2013 vzu.lst:2070 OBJECT 0030003700151166 [TESTED lst-reloc] SYM П32
// owner ДИСП70 disp70.be.tab:509
static const long long W_0783 = 19529269248;
// N_GEN 2015 vzu.lst:2072 OBJECT 0000221402200000 [TESTED lst-reloc] SYM РК
// owner ДИСП70 avrasp.be.tab:227
static const long long W_0784 = 551465819553;
// N_GEN 2016 vzu.lst:2074 OBJECT 0010014573116641 [TESTED lst-reloc] SYM ПЕЭКС
// owner БОЭК1 boek1.be.tab:283
static const long long W_0785 = 551165893892;
// N_GEN 2018 vzu.lst:2076 OBJECT 0010012403016404 [TESTED lst-reloc] SYM ВЫЗОВ
// owner БОЭК1 boek1.be.tab:42
static const long long W_0786 = 1719060661389;
// N_GEN 2024 vzu.lst:2082 OBJECT 0031010000002215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0787 = 2336697131316;
// N_GEN 2026 vzu.lst:2084 OBJECT 0042001600120464 [TESTED lst-reloc] SYM Е15П11
// owner ДИСП70 disp70.be.tab:116
static const long long W_0788 = 12702716686336;
// N_GEN 2028 vzu.lst:2086 OBJECT 0270662472470000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0789 = 2336697880065;
// N_GEN 2030 vzu.lst:2088 OBJECT 0042001603007001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0790 = 689762405783;
// N_GEN 2032 vzu.lst:2090 OBJECT 0012023102606627 [TESTED lst-reloc] SYM П1777
// owner ДИСП70 disp70.be.tab:500
static const long long W_0791 = 262361298534716;
// N_GEN 2035 vzu.lst:2093 OBJECT 7351670000100474 [TESTED lst-reloc] SYM НТ8
// owner БОЭК1 boek1.be.tab:237
static const long long W_0792 = 13254286442496;
// N_GEN 2037 vzu.lst:2097 OBJECT 0300700102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0793 = 569385199116;
// N_GEN 2038 vzu.lst:2099 OBJECT 0010222200123014 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0794 = 624482291099;
// N_GEN 2040 vzu.lst:2101 OBJECT 0011054602706633 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0795 = 569301894283;
// N_GEN 2042 vzu.lst:2103 OBJECT 0010221502302213 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0796 = 13252675829760;
// N_GEN 2044 vzu.lst:2105 OBJECT 0300664102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0797 = 554956792978;
// N_GEN 2045 vzu.lst:2107 OBJECT 0010046600122222 [TESTED lst-reloc] SYM НОМАРС
// owner ДИСП70 disp70.be.tab:449
static const long long W_0798 = 624482291093;
// N_GEN 2047 vzu.lst:2109 OBJECT 0011054602706625 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0799 = 569267753587;
// N_GEN 2049 vzu.lst:2111 OBJECT 0010221300111163 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0800 = 12153029435506;
// N_GEN 2051 vzu.lst:2113 OBJECT 0260663100120162 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0801 = 12153029435645;
// N_GEN 2053 vzu.lst:2115 OBJECT 0260663100120375 [TESTED lst-reloc] SYM П5
// owner ДИСП70 disp70.be.tab:518
static const long long W_0802 = 12153030184341;
// N_GEN 2055 vzu.lst:2117 OBJECT 0260663103006625 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0803 = 257834705751477;
// N_GEN 2061 vzu.lst:2123 OBJECT 7247772203006665 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: АЭ)
static const long long W_0804 = 125619439144387;
// N_GEN 2063 vzu.lst:2125 OBJECT 3444001603006703 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0805 = 257333805190575;
// N_GEN 2065 vzu.lst:2127 OBJECT 7240546203006657 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: Щ)
static const long long W_0806 = 919207677351;
// N_GEN 2067 vzu.lst:2129 OBJECT 0015300503006647 [TESTED lst-reloc] SYM ШАРСИС
// owner ДИСП70 disp70.be.tab:769
static const long long W_0807 = 579569716649;
// N_GEN 2069 vzu.lst:2131 OBJECT 0010336103006651 [TESTED lst-reloc] SYM ШМАРС
// owner ДИСП70 disp70.be.tab:842
static const long long W_0808 = 575610293676;
// N_GEN 2071 vzu.lst:2133 OBJECT 0010300503006654 [TESTED lst-reloc] SYM ШАРСИС
// owner ДИСП70 disp70.be.tab:769
static const long long W_0809 = 706740225541;
// N_GEN 2073 vzu.lst:2135 OBJECT 0012221500003005 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0810 = 13237089796096;
// N_GEN 2075 vzu.lst:2137 OBJECT 0300500002200000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0811 = 124039771064832;
// N_GEN 2076 vzu.lst:2139 OBJECT 3415010237405000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0812 = 29828451088;
// N_GEN 2078 vzu.lst:2141 OBJECT 0000336172405420 [TESTED lst-reloc] SYM ШМАРС
// owner ДИСП70 disp70.be.tab:842
static const long long W_0813 = 13252910710784;
// N_GEN 2080 vzu.lst:2143 OBJECT 0300665702200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0814 = 894796039685;
// N_GEN 2081 vzu.lst:2145 OBJECT 0015012600003005 [TESTED lst-reloc] SYM ШАРСИС
// owner ДИСП70 disp70.be.tab:769
static const long long W_0815 = 575742282240;
// N_GEN 2083 vzu.lst:2147 OBJECT 0010301472405000 [TESTED lst-reloc] SYM СОБА40
// owner ДИСП70 disp70.be.tab:624
static const long long W_0816 = 13236234158080;
// N_GEN 2085 vzu.lst:2149 OBJECT 0300471502200000 [TESTED lst-reloc] SYM ЗАПВЕТ
// owner ДИСП70 disp70.be.tab:260
static const long long W_0817 = 2336705053842;
// N_GEN 2091 vzu.lst:2156 OBJECT 0042001636302222 [TESTED lst-reloc] SYM ТУСП
// owner ДИСП70 disp70.be.tab:729
static const long long W_0818 = 257285735579651;
// N_GEN 2093 vzu.lst:2158 OBJECT 7240000070000003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0819 = 569315950659;
// N_GEN 2095 vzu.lst:2162 OBJECT 0010221570000103 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0820 = 246840444358986;
// N_GEN 2097 vzu.lst:2164 OBJECT 7010000500110512 [TESTED lst-reloc] SYM Е16П32
// owner ДИСП70 disp70.be.tab:121
static const long long W_0821 = 898115829765;
// N_GEN 2099 vzu.lst:2166 OBJECT 0015043370000005 [TESTED lst-reloc] SYM П2007
// owner ДИСП70 disp70.be.tab:503
static const long long W_0822 = 125619439144387;
// N_GEN 2101 vzu.lst:2168 OBJECT 3444001603006703 [TESTED lst-reloc] SYM ИНФ
// owner ДИСП70 disp70.be.tab:308
static const long long W_0823 = 256756382990413;
// N_GEN  vzu.lst:0 OBJECT 7230230100100115 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: АЭ0)
static const long long W_0824 = 11012311416878;
// N_GEN 2111 vzu.lst:2178 OBJECT 0240200072200056 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0825 = 123145302967299;
// N_GEN 2113 vzu.lst:2180 OBJECT 3400000002402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0826 = 263391921471485;
// N_GEN 2115 vzu.lst:2182 OBJECT 7370666572477775 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0827 = 246866248336384;
// N_GEN 2117 vzu.lst:2184 OBJECT 7010300702402000 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0828 = 256187072249856;
// N_GEN 2119 vzu.lst:2186 OBJECT 7220006334000000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0829 = 11012362177977;
// N_GEN 2121 vzu.lst:2188 OBJECT 0240200373706671 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0830 = 575726986386;
// N_GEN 2123 vzu.lst:2190 OBJECT 0010301400122222 [TESTED lst-reloc] SYM СОБА40
// owner ДИСП70 disp70.be.tab:624
static const long long W_0831 = 624482257408;
// N_GEN 2125 vzu.lst:2192 OBJECT 0011054602605000 [TESTED lst-reloc] SYM П377
// owner ДИСП70 disp70.be.tab:512
static const long long W_0832 = 567489987584;
// N_GEN 2127 vzu.lst:2194 OBJECT 0010204102402000 [TESTED lst-reloc] SYM Ш1М
// owner ДИСП70 disp70.be.tab:763
static const long long W_0833 = 123146108273667;
// N_GEN 2129 vzu.lst:2196 OBJECT 3400006002402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0834 = 580542661632;
// N_GEN 2131 vzu.lst:2198 OBJECT 0010345302402000 [TESTED lst-reloc] SYM ШАРКЗМ
// owner ДИСП70 disp70.be.tab:768
static const long long W_0835 = 123146141828099;
// N_GEN 2133 vzu.lst:2200 OBJECT 3400006202402003 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0836 = 13237089796096;
// N_GEN 2135 vzu.lst:2202 OBJECT 0300500002200000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0837 = 261742101824658;
// N_GEN 2143 vzu.lst:2211 OBJECT 7340662500102222 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0838 = 713165934950;
// N_GEN 2145 vzu.lst:2213 OBJECT 0012301400110546 [TESTED lst-reloc] SYM СОБА40
// owner ДИСП70 disp70.be.tab:624
static const long long W_0839 = 12153968952353;
// N_GEN 2147 vzu.lst:2215 OBJECT 0260672100102041 [TESTED lst-reloc] SYM Ш1М
// owner ДИСП70 disp70.be.tab:763
static const long long W_0840 = 246910187933132;
// N_GEN 2149 vzu.lst:2217 OBJECT 7011010202606714 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0841 = 704928285729;
// N_GEN 2151 vzu.lst:2219 OBJECT 0012204100002041 [TESTED lst-reloc] SYM Ш1М
// owner ДИСП70 disp70.be.tab:763
static const long long W_0842 = 569316574354;
// N_GEN 2153 vzu.lst:2221 OBJECT 0010221572302222 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0843 = 139277;
// N_GEN 2155 vzu.lst:2223 OBJECT 0000000000420015 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0844 = 256755594428424;
// N_GEN 2157 vzu.lst:2227 OBJECT 7230222200000010 [TESTED lst-reloc] SYM ТУСП
// owner ДИСП70 disp70.be.tab:729
static const long long W_0845 = 13253699239936;
// N_GEN 2159 vzu.lst:2229 OBJECT 0300673602200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0846 = 580556722242;
// N_GEN 2160 vzu.lst:2231 OBJECT 0010345370110102 [TESTED lst-reloc] SYM ШАРКЗМ
// owner ДИСП70 disp70.be.tab:768
static const long long W_0847 = 12137577621291;
// N_GEN 2162 vzu.lst:2233 OBJECT 0260500000123453 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0848 = 30786225670;
// N_GEN 2164 vzu.lst:2235 OBJECT 0000345300103006 [TESTED lst-reloc] SYM ШАРКЗМ
// owner ДИСП70 disp70.be.tab:768
static const long long W_0849 = 247185065117190;
// N_GEN 2166 vzu.lst:2237 OBJECT 7015010200003006 [TESTED lst-reloc] SYM ШАРКЗ
// owner ДИСП70 disp70.be.tab:767
static const long long W_0850 = 13252877156352;
// N_GEN 2168 vzu.lst:2239 OBJECT 0300665502200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0851 = 575607443522;
// N_GEN 2169 vzu.lst:2241 OBJECT 0010300470110102 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0852 = 12154019292676;
// N_GEN 2171 vzu.lst:2243 OBJECT 0260672400123004 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0853 = 25837702600;
// N_GEN 2173 vzu.lst:2245 OBJECT 0000300403006710 [TESTED lst-reloc] SYM Ш1
// owner ДИСП70 disp70.be.tab:762
static const long long W_0854 = 246841467770375;
// N_GEN 2175 vzu.lst:2247 OBJECT 7010010200113007 [TESTED lst-reloc] SYM ШАРБОП
// owner ДИСП70 disp70.be.tab:766
static const long long W_0855 = 12137577620999;
// N_GEN 2177 vzu.lst:2249 OBJECT 0260500000123007 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0856 = 25902548114;
// N_GEN 2179 vzu.lst:2251 OBJECT 0000300772302222 [TESTED lst-reloc] SYM ШАРБОП
// owner ДИСП70 disp70.be.tab:766
static const long long W_0857 = 550896787553;
// N_GEN 2181 vzu.lst:2253 OBJECT 0010010400360141 [TESTED lst-reloc] SYM АВОС
// owner ДИСП70 disp70.be.tab:2
static const long long W_0858 = 12154202326162;
// N_GEN 2183 vzu.lst:2255 OBJECT 0260673672302222 [TESTED lst-reloc] SYM ТУСП
// owner ДИСП70 disp70.be.tab:729
static const long long W_0859 = 550896701527;
// N_GEN 2185 vzu.lst:2257 OBJECT 0010010400110127 [TESTED lst-reloc] SYM АВОС
// owner ДИСП70 disp70.be.tab:2
static const long long W_0860 = 12703942870053;
// N_GEN 2187 vzu.lst:2259 OBJECT 0270673600102045 [TESTED lst-reloc] SYM ШКОТ
// owner ДИСП70 disp70.be.tab:831
static const long long W_0861 = 247185065116709;
// N_GEN 2189 vzu.lst:2261 OBJECT 7015010200002045 [TESTED lst-reloc] SYM ШКОТ
// owner ДИСП70 disp70.be.tab:831
static const long long W_0862 = 551534253119;
// N_GEN 2191 vzu.lst:2263 OBJECT 0010015200152077 [TESTED lst-reloc] SYM ЕНРОТ
// owner СОСТАВ bonbot.be.tab:116
static const long long W_0863 = 18237622784;
// N_GEN 2193 vzu.lst:2265 OBJECT 0000207703005000 [TESTED lst-reloc] SYM ШКИВ
// owner ДИСП70 disp70.be.tab:806
static const long long W_0864 = 2336680313998;
// N_GEN 2195 vzu.lst:2267 OBJECT 0042001500002216 [TESTED lst-reloc] SYM И15
// owner ДИСП70 disp70.be.tab:295
static const long long W_0865 = 246841482190834;
// N_GEN 2197 vzu.lst:2269 OBJECT 7010010267117762 [TESTED lst-reloc] SYM ВШГП
// owner ВИСП visp.be.tab:26
static const long long W_0866 = 10464936984576;
// N_GEN 2199 vzu.lst:2271 OBJECT 0230221666400000 [TESTED lst-reloc] SYM И15
// owner ДИСП70 disp70.be.tab:295
static const long long W_0867 = 13237089796096;
// N_GEN 2201 vzu.lst:2273 OBJECT 0300500002200000 [TESTED lst-reloc] SYM ЭКВЫХ
// owner ДИСП70 disp70.be.tab:894
static const long long W_0868 = 2336697131115;
// N_GEN 2209 vzu.lst:2282 OBJECT 0042001600120153 [PROVED lst-code] SYM ЭКЛИСТ
// vzu.be.tab:339
static const long long W_0869 = 12704278413628;
// N_GEN 2212 vzu.lst:2285 OBJECT 0270676200100474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0870 = 2199258170507;
// N_GEN 2214 vzu.lst:2287 OBJECT 0040001600102213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0871 = 19545579594;
// N_GEN 2216 vzu.lst:2291 OBJECT 0000221500360112 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0872 = 624062144845;
// N_GEN 2218 vzu.lst:2293 OBJECT 0011051500120515 [TESTED lst-reloc] SYM П37
// owner ДИСП70 disp70.be.tab:513
static const long long W_0873 = 19526615104;
// N_GEN 2220 vzu.lst:2295 OBJECT 0000221370100100 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0874 = 10464872403011;
// N_GEN 2222 vzu.lst:2297 OBJECT 0230221300110103 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0875 = 12154436616266;
// N_GEN 2224 vzu.lst:2299 OBJECT 0260675470100112 [TESTED lst-reloc] SYM ЛИСОСТ
// owner СОСТАВ sostav.be.tab:111
static const long long W_0876 = 620186689610;
// N_GEN 2226 vzu.lst:2301 OBJECT 0011014600360112 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0877 = 898907246081;
// N_GEN 2228 vzu.lst:2303 OBJECT 0015051303007001 [TESTED lst-reloc] SYM П3
// owner ДИСП70 disp70.be.tab:514
static const long long W_0878 = 246840744255520;
// N_GEN 2230 vzu.lst:2305 OBJECT 7010002670120040 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ПЖ)
static const long long W_0879 = 10464872431683;
// N_GEN 2232 vzu.lst:2307 OBJECT 0230221300200103 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0880 = 2063447363073;
// N_GEN 2234 vzu.lst:2309 OBJECT 0036015703007001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0881 = 10450662096918;
// N_GEN 2237 vzu.lst:2312 OBJECT 0230047400100026 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0882 = 10450662117408;
// N_GEN 2239 vzu.lst:2314 OBJECT 0230047400150040 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0883 = 5034373549569;
// N_GEN 2241 vzu.lst:2316 OBJECT 0111205003007001 [TESTED lst-reloc] SYM Е48П17
// owner КАЧКА gens.be.tab:93
static const long long W_0884 = 689108094447;
// N_GEN 2244 vzu.lst:2319 OBJECT 0012016202606757 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НАЙДУ)
static const long long W_0885 = 689107411049;
// N_GEN 2246 vzu.lst:2321 OBJECT 0012016200120151 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0886 = 19545579589;
// N_GEN 2248 vzu.lst:2323 OBJECT 0000221500360105 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0887 = 12154606486669;
// N_GEN 2250 vzu.lst:2325 OBJECT 0260676700102215 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0888 = 688923577848;
// N_GEN 2252 vzu.lst:2327 OBJECT 0012014702706770 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0889 = 551065225506;
// N_GEN 2254 vzu.lst:2329 OBJECT 0010011603004442 [TESTED lst-reloc] SYM ТВ40
// owner ДИСП70 disp70.be.tab:694
static const long long W_0890 = 688940355066;
// N_GEN 2256 vzu.lst:2331 OBJECT 0012015002706772 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: НАЙДУ1)
static const long long W_0891 = 1890105167361;
// N_GEN 2258 vzu.lst:2333 OBJECT 0033402303007001 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0892 = 688973905553;
// N_GEN 2260 vzu.lst:2335 OBJECT 0012015202677221 [TESTED lst-reloc] SYM ЭСПЕЦ
// owner МОТТ mott.be.tab:412
static const long long W_0893 = 689007435060;
// N_GEN 2267 vzu.lst:2342 OBJECT 0012015402616464 [TESTED lst-reloc] SYM ЭКПАУЗ
// owner БОЭК1 boek1.be.tab:379
static const long long W_0894 = 689108127230;
// N_GEN 2269 vzu.lst:2344 OBJECT 0012016202706776 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0895 = 551199443234;
// N_GEN 2271 vzu.lst:2346 OBJECT 0010012603004442 [TESTED lst-reloc] SYM ТВ40
// owner ДИСП70 disp70.be.tab:694
static const long long W_0896 = 689091317250;
// N_GEN 2273 vzu.lst:2348 OBJECT 0012016102607002 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ЭКВВ9)
static const long long W_0897 = 689108127237;
// N_GEN 2275 vzu.lst:2350 OBJECT 0012016202707005 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0898 = 2336898547726;
// N_GEN 2277 vzu.lst:2352 OBJECT 0042003200400016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0899 = 19512691200;
// N_GEN 2279 vzu.lst:2356 OBJECT 0000221303005000 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0900 = 10450662096929;
// N_GEN 2281 vzu.lst:2358 OBJECT 0230047400100041 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0901 = 2062825853044;
// N_GEN 2283 vzu.lst:2360 OBJECT 0036011200110164 [TESTED lst-reloc] SYM П3777
// owner ДИСП70 disp70.be.tab:511
static const long long W_0902 = 19512691200;
// N_GEN 2285 vzu.lst:2362 OBJECT 0000221303005000 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0903 = 693218544115;
// N_GEN 2287 vzu.lst:2364 OBJECT 0012054702704763 [TESTED lst-reloc] SYM П12
// owner ДИСП70 disp70.be.tab:494
static const long long W_0904 = 551115557154;
// N_GEN 2289 vzu.lst:2366 OBJECT 0010012103004442 [TESTED lst-reloc] SYM ЕПУСК
// owner СОСТАВ sostav.be.tab:92
static const long long W_0905 = 14843407764999;
// N_GEN 2295 vzu.lst:2372 OBJECT 0330000003007007 [PROVED lst-code] SYM ЗАГЛ7А
// vzu.be.tab:131
static const long long W_0906 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШЗПРИ7 vzu.be.tab:326
static const long long W_0907 = 2199275036735;
// N_GEN 2304 vzu.lst:2381 OBJECT 0040001700360077 [PROVED lst-code] SYM КИК7А
// vzu.be.tab:147
static const long long W_0908 = 1717987049486;
// N_GEN 2306 vzu.lst:2383 OBJECT 0031000000400016 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0909 = 246900790956098;
// N_GEN 2308 vzu.lst:2385 OBJECT 7010702174110102 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0910 = 12155025130371;
// N_GEN 2310 vzu.lst:2387 OBJECT 0260701775101603 [TESTED lst-reloc] SYM - (R:
// NO OWNER for ТУSАБ)
static const long long W_0911 = 247862881456755;
// N_GEN 2312 vzu.lst:2389 OBJECT 7026702300111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0912 = 6184753496064;
// N_GEN 2314 vzu.lst:2391 OBJECT 0132000002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * КАДОП)
static const long long W_0913 = 569351733263;
// N_GEN 2316 vzu.lst:2394 OBJECT 0010222000400017 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0914 = 13232677388288;
// N_GEN 2318 vzu.lst:2396 OBJECT 0300437102200000 [TESTED lst-reloc] SYM КИК1
// owner ДИСП70 disp70.be.tab:329
static const long long W_0915 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШЗАГС7 vzu.be.tab:325
static const long long W_0916 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0917 = 158329674399744;
// N_GEN 2321 vzu.lst:2400 OBJECT 4400000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: МАСАС7)
static const long long W_0918 = 140737488355328;
// N_GEN 2322 vzu.lst:2401 OBJECT 4000000000000000 [PROVED lst-data] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0919 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКУТ vzu.be.tab:328
static const long long W_0920 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0921 = 14361329980;
// N_GEN 2327 vzu.lst:2406 OBJECT 0000153000100474 [TESTED lst-reloc] SYM ЯЧКЧ
// owner ДИСП70 disp70.be.tab:913
static const long long W_0922 = 257285720936515;
// N_GEN 2329 vzu.lst:2408 OBJECT 7240000000110103 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0923 = 12705000423740;
// N_GEN 2331 vzu.lst:2410 OBJECT 0270703502300474 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0924 = 549823045720;
// N_GEN 2333 vzu.lst:2412 OBJECT 0010000400360130 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0925 = 2199273734269;
// N_GEN 2335 vzu.lst:2414 OBJECT 0040001673400175 [TESTED lst-reloc] SYM СТ175
// owner ДИСП70 disp70.be.tab:634
static const long long W_0926 = 569283182592;
// N_GEN 2337 vzu.lst:2416 OBJECT 0010221373000000 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0927 = 570425967762;
// N_GEN 2339 vzu.lst:2418 OBJECT 0010232002302222 [TESTED lst-reloc] SYM ГРУП
// owner ДИСП70 disp70.be.tab:94
static const long long W_0928 = 894460495056;
// N_GEN 2341 vzu.lst:2422 OBJECT 0015010200002320 [TESTED lst-reloc] SYM ГРУП
// owner ДИСП70 disp70.be.tab:94
static const long long W_0929 = 564117733692;
// N_GEN 2343 vzu.lst:2424 OBJECT 0010153002300474 [TESTED lst-reloc] SYM ЯЧКЧ
// owner ДИСП70 disp70.be.tab:913
static const long long W_0930 = 1124663296;
// N_GEN 2345 vzu.lst:2426 OBJECT 0000010302200000 [TESTED lst-reloc] SYM ИНФСЛП
// owner ДИСП70 disp70.be.tab:310
static const long long W_0931 = 2336848122483;
// N_GEN 2347 vzu.lst:2429 OBJECT 0042002700111163 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_0932 = 12646481686206;
// N_GEN 2349 vzu.lst:2431 OBJECT 0270017503067276 [TESTED lst-reloc] SYM СТ175
// owner ДИСП70 disp70.be.tab:634
static const long long W_0933 = 13227224793088;
// N_GEN 2362 vzu.lst:2444 OBJECT 0300366402200000 [TESTED lst-reloc] SYM ТУ10
// owner ДИСП70 disp70.be.tab:726
static const long long W_0934 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШКАЭКО vzu.be.tab:327
static const long long W_0935 = 610239811651;
// N_GEN 2375 vzu.lst:2458 OBJECT 0010702510110103 [PROVED lst-code] SYM ВЫДАС7
// vzu.be.tab:62
static const long long W_0936 = 12225255961362;
// N_GEN 2378 vzu.lst:2461 OBJECT 0261715202371422 [TESTED lst-reloc] SYM НЕSТРМ
// owner БОЭК1 boek1.be.tab:233
static const long long W_0937 = 13199106179072;
// N_GEN 2382 vzu.lst:2465 OBJECT 0300045002200000 [TESTED lst-reloc] SYM - (L:
// NO OWNER for ПРМНТР)
static const long long W_0938 = 151733779074581;
// N_GEN 2384 vzu.lst:2468 OBJECT 4240010600107025 [PROVED lst-code] SYM КМАС7
// vzu.be.tab:149
static const long long W_0939 = 35803972104978;
// N_GEN 2386 vzu.lst:2470 OBJECT 1011010302371422 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0940 = 12650038431577;
// N_GEN 2388 vzu.lst:2472 OBJECT 0270052103007531 [TESTED lst-reloc] SYM КНЦМСВ
// owner СВЯЗЬ7 svyaz7.be.tab:86
static const long long W_0941 = 555057451075;
// N_GEN 2392 vzu.lst:2476 OBJECT 0010047400110103 [TESTED lst-reloc] SYM ГУС
// owner ДИСП70 disp70.be.tab:95
static const long long W_0942 = 12155546013220;
// N_GEN 2394 vzu.lst:2478 OBJECT 0260705700107044 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: *В "ЭКО)
static const long long W_0943 = 10464989843522;
// N_GEN 2399 vzu.lst:2483 OBJECT 0230222200110102 [TESTED lst-reloc] SYM НЗАД
// owner ДИСП70 disp70.be.tab:444
static const long long W_0944 = 12137175515136;
// N_GEN 2401 vzu.lst:2487 OBJECT 0260475002200000 [TESTED lst-reloc] SYM Э1А
// owner ДИСП70 disp70.be.tab:860
static const long long W_0945 = 258383706452924;
// N_GEN 2402 vzu.lst:2489 OBJECT 7257764502371674 [TESTED lst-reloc] SYM - (R:
// NO OWNER for БАЗЭКО)
static const long long W_0946 = 261684604862555;
// N_GEN 2404 vzu.lst:2491 OBJECT 7340006172500133 [TESTED lst-reloc] SYM Э1В
// owner ЭКО eko.be.tab:86
static const long long W_0947 = 13236687142912;
// N_GEN 2406 vzu.lst:2493 OBJECT 0300475002200000 [TESTED lst-reloc] SYM Э1А
// owner ДИСП70 disp70.be.tab:860
static const long long W_0948 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0949 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0950 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0951 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0952 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM -
// (no .be.tab entry; lst label: -)
static const long long W_0953 = 2130354143973;
// N_GEN 2411 vzu.lst:2499 OBJECT 0037000300101345 [TESTED lst-reloc] SYM ВРЕМЯ
// owner ДИСП70 disp70.be.tab:66
static const long long W_0954 = 354234139780;
// N_GEN 2413 vzu.lst:2501 OBJECT 0005117200002204 [TESTED lst-reloc] SYM ВРЗАПР
// owner ДИСП70 disp70.be.tab:70
static const long long W_0955 = 844028305478;
// N_GEN 2415 vzu.lst:2503 OBJECT 0014220400360106 [TESTED lst-reloc] SYM РЭ1
// owner ДИСП70 disp70.be.tab:593
static const long long W_0956 = 12128585024229;
// N_GEN 2417 vzu.lst:2505 OBJECT 0260375000101345 [TESTED lst-reloc] SYM БМВ
// owner ДИСП70 disp70.be.tab:38
static const long long W_0957 = 10651074557;
// N_GEN 2419 vzu.lst:2507 OBJECT 0000117266477775 [TESTED lst-reloc] SYM ВРЗАПР
// owner ДИСП70 disp70.be.tab:70
static const long long W_0958 = 13233616912384;
// N_GEN 2421 vzu.lst:2509 OBJECT 0300446102200000 [TESTED lst-reloc] SYM ЗАПР1
// owner ДИСП70 bonbot.be.tab:127
static const long long W_0959 = 700214644288;
// N_GEN 2423 vzu.lst:2512 OBJECT 0012141002707100 [TESTED lst-reloc] SYM КЛЮЧ
// owner ДИСП70 disp70.be.tab:333
static const long long W_0960 = 611026832964;
// N_GEN 2425 vzu.lst:2514 OBJECT 0010710402307104 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0961 = 12644384509505;
// N_GEN 2427 vzu.lst:2516 OBJECT 0270000003007101 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ДОПРЕ)
static const long long W_0962 = 611043610181;
// N_GEN 2431 vzu.lst:2520 OBJECT 0010710502307105 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0963 = 12644533272612;
// N_GEN 2433 vzu.lst:2522 OBJECT 0270001072400044 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: ОШИ)
static const long long W_0964 = 2336713868432;
// N_GEN 2436 vzu.lst:2525 OBJECT 0042001700002220 [TESTED lst-reloc] SYM И17
// owner ДИСП70 disp70.be.tab:297
static const long long W_0965 = 248764758230893;
// N_GEN 2438 vzu.lst:2527 OBJECT 7044001703003555 [TESTED lst-reloc] SYM ТВ206А
// owner ДИСП70 disp70.be.tab:686
static const long long W_0966 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// АДЭК vzu.be.tab:5
static const long long W_0967 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// АДРЭ77 vzu.be.tab:4
static const long long W_0968 = 11012346479755;
// N_GEN 2450 vzu.lst:2539 OBJECT 0240200300002213 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0969 = 566818279523;
// N_GEN 2452 vzu.lst:2541 OBJECT 0010177100110143 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0970 = 688859578368;
// N_GEN 2455 vzu.lst:2544 OBJECT 0012014316600000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ПЕРЕП)
static const long long W_0971 = 566818287730;
// N_GEN 2457 vzu.lst:2546 OBJECT 0010177100130162 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0972 = 17062465869;
// N_GEN 2459 vzu.lst:2548 OBJECT 0000177100110515 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0973 = 19545490571;
// N_GEN 2461 vzu.lst:2552 OBJECT 0000221500102213 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0974 = 10462422893496;
// N_GEN 2464 vzu.lst:2555 OBJECT 0230177100001670 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0975 = 619633643089;
// N_GEN 2466 vzu.lst:2557 OBJECT 0011010502607121 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * ОКОНЧ)
static const long long W_0976 = 569267753027;
// N_GEN 2469 vzu.lst:2560 OBJECT 0010221300110103 [TESTED lst-reloc] SYM СМ
// owner ДИСП70 bop2.be.tab:134
static const long long W_0977 = 12156116435961;
// N_GEN 2471 vzu.lst:2562 OBJECT 0260712100101771 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0978 = 757826847737;
// N_GEN 2473 vzu.lst:2564 OBJECT 0013016200001771 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0979 = 566818283853;
// N_GEN 2475 vzu.lst:2566 OBJECT 0010177100120515 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0980 = 2062675578454;
// N_GEN 2477 vzu.lst:2568 OBJECT 0036010102707126 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0981 = 550879888139;
// N_GEN 2479 vzu.lst:2570 OBJECT 0010010300001413 [TESTED lst-reloc] SYM ВРЕЗП
// owner ДИСП70 disp70.be.tab:65
static const long long W_0982 = 551416812537;
// N_GEN 2481 vzu.lst:2572 OBJECT 0010014300151771 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0983 = 17063018496;
// N_GEN 2483 vzu.lst:2574 OBJECT 0000177102200000 [TESTED lst-reloc] SYM ОАС
// owner ДИСП70 disp70.be.tab:466
static const long long W_0984 = 569305202688;
// N_GEN 2484 vzu.lst:2576 OBJECT 0010221517000000 [TESTED lst-reloc] SYM РМР
// owner ДИСП70 avrasp.be.tab:228
static const long long W_0985 = 1305670189068;
// N_GEN 2494 vzu.lst:2586 OBJECT 0023000000400014 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * (СТАР)
static const long long W_0986 = 211666692247663;
// N_GEN 2497 vzu.lst:2589 OBJECT 6010117600110157 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0987 = 12156401647917;
// N_GEN 2500 vzu.lst:2592 OBJECT 0260714200100455 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_0988 = 619667221018;
// N_GEN 2502 vzu.lst:2594 OBJECT 0011010702665032 [TESTED lst-reloc] SYM ЗКМЛ
// owner ДМЛМБ dmlmb.be.tab:156
static const long long W_0989 = 551681053310;
// N_GEN 2504 vzu.lst:2596 OBJECT 0010016260151176 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0990 = 211116938527816;
// N_GEN 2506 vzu.lst:2598 OBJECT 6000117610102110 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_0991 = 620338286178;
// N_GEN 2508 vzu.lst:2600 OBJECT 0011015702607142 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: * НАПРА)
static const long long W_0992 = 549755924577;
// N_GEN 2511 vzu.lst:2603 OBJECT 0010000000330141 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_0993 = 5066719535;
// N_GEN 2513 vzu.lst:2605 OBJECT 0000045600000457 [TESTED lst-reloc] SYM РСЧРАЗ
// owner ДИСП70 disp70.be.tab:588
static const long long W_0994 = 35752515768417;
// N_GEN 2515 vzu.lst:2607 OBJECT 1010211000110141 [TESTED lst-reloc] SYM КУС2
// owner ДИСП70 disp70.be.tab:352
static const long long W_0995 = 12706159526984;
// N_GEN 2517 vzu.lst:2609 OBJECT 0270714210002110 [TESTED lst-reloc] SYM КУС2
// owner ДИСП70 disp70.be.tab:352
static const long long W_0996 = 554974613563;
// N_GEN 2519 vzu.lst:2611 OBJECT 0010046704110073 [TESTED lst-reloc] SYM МГНЕИС
// owner ДИСП70 disp70.be.tab:401
static const long long W_0997 = 13103672623742;
// N_GEN 2521 vzu.lst:2613 OBJECT 0276535760101176 [TESTED lst-reloc] SYM ОБХОД
// owner ДМЛМБ boek1.be.tab:253
static const long long W_0998 = 2063060734105;
// N_GEN 2523 vzu.lst:2617 OBJECT 0036013000110231 [TESTED lst-reloc] SYM П1777
// owner ДИСП70 disp70.be.tab:500
static const long long W_0999 = 2062641267491;
// N_GEN 2525 vzu.lst:2619 OBJECT 0036007700001443 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1000 = 211666692247880;
// N_GEN 2527 vzu.lst:2621 OBJECT 6010117600110510 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1001 = 692698451562;
// N_GEN 2529 vzu.lst:2623 OBJECT 0012051002707152 [TESTED lst-reloc] SYM Е21Е1
// owner ДИСП70 disp70.be.tab:136
static const long long W_1002 = 563227938930;
// N_GEN 2532 vzu.lst:2626 OBJECT 0010144300050162 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1003 = 13472694272;
// N_GEN 2534 vzu.lst:2628 OBJECT 0000144302200000 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1004 = 211666692247661;
// N_GEN 2535 vzu.lst:2630 OBJECT 6010117600110155 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1005 = 2062741984035;
// N_GEN 2537 vzu.lst:2632 OBJECT 0036010500151443 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1006 = 13484720766;
// N_GEN 2539 vzu.lst:2634 OBJECT 0000144360101176 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1007 = 620338286193;
// N_GEN 2541 vzu.lst:2636 OBJECT 0011015702607161 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1008 = 554805792845;
// N_GEN 2543 vzu.lst:2638 OBJECT 0010045500110115 [TESTED lst-reloc] SYM РЕЖРАЗ
// owner ДИСП70 disp70.be.tab:575
static const long long W_1009 = 2063278854947;
// N_GEN 2545 vzu.lst:2640 OBJECT 0036014500151443 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1010 = 13472694272;
// N_GEN 2547 vzu.lst:2642 OBJECT 0000144302200000 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1011 = 18149911793267;
// N_GEN 2548 vzu.lst:2644 OBJECT 0410073302707163 [TESTED lst-reloc] SYM ТЗОНМЛ
// owner ДИСП70 disp70.be.tab:706
static const long long W_1012 = 563227963512;
// N_GEN 2550 vzu.lst:2646 OBJECT 0010144300130170 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1013 = 620421448484;
// N_GEN 2552 vzu.lst:2648 OBJECT 0011016400001444 [TESTED lst-reloc] SYM П3777
// owner ДИСП70 disp70.be.tab:511
static const long long W_1014 = 9895613885321;
// N_GEN 2554 vzu.lst:2650 OBJECT 0220000043165611 [TESTED lst-reloc] SYM ЗОНТАБ
// owner ДМЛМБ dmlmb.be.tab:167
static const long long W_1015 = 246853829431379;
// N_GEN 2557 vzu.lst:2653 OBJECT 7010144264110123 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1016 = 12156802204450;
// N_GEN 2559 vzu.lst:2655 OBJECT 0260717170101442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1017 = 229593044747042;
// N_GEN 2561 vzu.lst:2657 OBJECT 6415011370001442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1018 = 13243934900224;
// N_GEN 2563 vzu.lst:2659 OBJECT 0300563002200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1019 = 211666692247665;
// N_GEN 2564 vzu.lst:2661 OBJECT 6010117600110161 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1020 = 12156852536098;
// N_GEN 2566 vzu.lst:2663 OBJECT 0260717470101442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1021 = 229593178964770;
// N_GEN 2568 vzu.lst:2665 OBJECT 6415012370001442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1022 = 211666692247662;
// N_GEN 2570 vzu.lst:2667 OBJECT 6010117600110156 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1023 = 13100099076734;
// N_GEN 2572 vzu.lst:2669 OBJECT 0276503260101176 [TESTED lst-reloc] SYM ЗКМЛ
// owner ДМЛМБ dmlmb.be.tab:156
static const long long W_1024 = 628995362436;
// N_GEN 2574 vzu.lst:2671 OBJECT 0011116302707204 [TESTED lst-reloc] SYM П7
// owner ДИСП70 bonbot.be.tab:231
static const long long W_1025 = 211666692247649;
// N_GEN 2576 vzu.lst:2673 OBJECT 6010117600110141 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1026 = 12157034988158;
// N_GEN 2578 vzu.lst:2675 OBJECT 0260720760101176 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1027 = 622670352004;
// N_GEN 2580 vzu.lst:2677 OBJECT 0011037202707204 [TESTED lst-reloc] SYM П14
// owner ДИСП70 disp70.be.tab:498
static const long long W_1028 = 211666692247646;
// N_GEN 2582 vzu.lst:2681 OBJECT 6010117600110136 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1029 = 12706812329984;
// N_GEN 2584 vzu.lst:2683 OBJECT 0270721102200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1030 = 563227960100;
// N_GEN 2585 vzu.lst:2685 OBJECT 0010144300121444 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1031 = 12157509500928;
// N_GEN 2587 vzu.lst:2687 OBJECT 0260724402200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1032 = 211666692247649;
// N_GEN 2588 vzu.lst:2689 OBJECT 6010117600110141 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1033 = 12706925020760;
// N_GEN 2590 vzu.lst:2691 OBJECT 0270721760103130 [TESTED lst-reloc] SYM ФКУСАД
// owner ДИСП70 disp70.be.tab:750
static const long long W_1034 = 620086684963;
// N_GEN 2592 vzu.lst:2693 OBJECT 0011014002766443 [TESTED lst-reloc] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1035 = 563227938930;
// N_GEN 2594 vzu.lst:2695 OBJECT 0010144300050162 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1036 = 13481339785;
// N_GEN 2596 vzu.lst:2697 OBJECT 0000144343165611 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1037 = 563227960100;
// N_GEN 2598 vzu.lst:2699 OBJECT 0010144300121444 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1038 = 12157475946496;
// N_GEN 2600 vzu.lst:2701 OBJECT 0260724202200000 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1039 = 211666692264093;
// N_GEN 2601 vzu.lst:2703 OBJECT 6010117600150235 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1040 = 211116936986624;
// N_GEN 2603 vzu.lst:2705 OBJECT 6000117602200000 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1041 = 152201931287433;
// N_GEN 2604 vzu.lst:2707 OBJECT 4246650603065611 [TESTED lst-reloc] SYM ЗОНТАБ
// owner ДМЛМБ dmlmb.be.tab:167
static const long long W_1042 = 246853829447779;
// N_GEN 2606 vzu.lst:2709 OBJECT 7010144264150143 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1043 = 246304060088328;
// N_GEN 2608 vzu.lst:2711 OBJECT 7000144200420010 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1044 = 19448297718562;
// N_GEN 2610 vzu.lst:2713 OBJECT 0433005070101442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1045 = 229593581617954;
// N_GEN 2612 vzu.lst:2715 OBJECT 6415015370001442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1046 = 563343315020;
// N_GEN 2614 vzu.lst:2717 OBJECT 0010145170150114 [TESTED lst-reloc] SYM МПРЛ
// owner ДИСП70 disp70.be.tab:420
static const long long W_1047 = 13572800870;
// N_GEN 2616 vzu.lst:2719 OBJECT 0000145100100546 [TESTED lst-reloc] SYM МПРЛ
// owner ДИСП70 disp70.be.tab:420
static const long long W_1048 = 246316241022239;
// N_GEN 2618 vzu.lst:2721 OBJECT 7000277003066437 [TESTED lst-reloc] SYM ОШМГ
// owner ДИСП70 disp70.be.tab:492
static const long long W_1049 = 246853829431371;
// N_GEN 2620 vzu.lst:2723 OBJECT 7010144264110113 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1050 = 12157371600995;
// N_GEN 2622 vzu.lst:2725 OBJECT 0260723364150143 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1051 = 229593173519237;
// N_GEN 2624 vzu.lst:2727 OBJECT 6415012343165605 [TESTED lst-reloc] SYM ГАШСОЛ
// owner ДМЛМБ dmlmb.be.tab:36
static const long long W_1052 = 28587303135714;
// N_GEN 2626 vzu.lst:2729 OBJECT 0640000003064742 [TESTED lst-reloc] SYM ВЫХ1
// owner ДМЛМБ avml.be.tab:37
static const long long W_1053 = 563227960100;
// N_GEN 2628 vzu.lst:2731 OBJECT 0010144300121444 [TESTED lst-reloc] SYM ЗОНАТР
// owner ДИСП70 disp70.be.tab:273
static const long long W_1054 = 13113103516450;
// N_GEN 2630 vzu.lst:2733 OBJECT 0276644170101442 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1055 = 229318018722330;
// N_GEN 2632 vzu.lst:2735 OBJECT 6411010302765032 [TESTED lst-reloc] SYM ЗКМЛ
// owner ДМЛМБ dmlmb.be.tab:156
static const long long W_1056 = 246853829431379;
// N_GEN 2634 vzu.lst:2737 OBJECT 7010144264110123 [TESTED lst-reloc] SYM СОЛ
// owner ДИСП70 disp70.be.tab:626
static const long long W_1057 = 12157442592422;
// N_GEN 2636 vzu.lst:2739 OBJECT 0260724003007246 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: -)
static const long long W_1058 = 211666692247666;
// N_GEN 2639 vzu.lst:2742 OBJECT 6010117600110162 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1059 = 12550331436712;
// N_GEN 2641 vzu.lst:2746 OBJECT 0266503203007250 [TESTED lst-reloc] SYM ЗКМЛ
// owner ДМЛМБ dmlmb.be.tab:156
static const long long W_1060 = 211666692264093;
// N_GEN 2643 vzu.lst:2748 OBJECT 6010117600150235 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1061 = 211116936986624;
// N_GEN 2645 vzu.lst:2750 OBJECT 6000117602200000 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1062 = 211666692247883;
// N_GEN 2646 vzu.lst:2752 OBJECT 6010117600110513 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1063 = 12550344310867;
// N_GEN 2648 vzu.lst:2754 OBJECT 0266503264100123 [TESTED lst-reloc] SYM ЗКМЛ
// owner ДМЛМБ dmlmb.be.tab:156
static const long long W_1064 = 229593446404171;
// N_GEN 2650 vzu.lst:2756 OBJECT 6415014364150113 [PROVED lst-code] SYM - (no
// .be.tab entry; lst label: УНПР)
static const long long W_1065 = 9895613885317;
// N_GEN 2652 vzu.lst:2758 OBJECT 0220000043165605 [TESTED lst-reloc] SYM ГАШСОЛ
// owner ДМЛМБ dmlmb.be.tab:36
static const long long W_1066 = 211666692247880;
// N_GEN 2654 vzu.lst:2760 OBJECT 6010117600110510 [TESTED lst-reloc] SYM ОЧКУС
// owner ДИСП70 disp70.be.tab:487
static const long long W_1067 = 692698475032;
// N_GEN 2656 vzu.lst:2762 OBJECT 0012051002765030 [TESTED lst-reloc] SYM Е21Е1
// owner ДИСП70 disp70.be.tab:136
static const long long W_1068 = 18149911081062;
// N_GEN 2658 vzu.lst:2764 OBJECT 0410073300130146 [TESTED lst-reloc] SYM ТЗОНМЛ
// owner ДИСП70 disp70.be.tab:706
static const long long W_1069 = 17600156035610;
// N_GEN 2660 vzu.lst:2766 OBJECT 0400073303065032 [TESTED lst-reloc] SYM ТЗОНМЛ
// owner ДИСП70 disp70.be.tab:706
static const long long W_1070 = 0;
// N_GEN  vzu.lst:0 OBJECT 0000000000000000 [ASSUMED assumed-etalon-fill] SYM
// ШФЗОБМ vzu.be.tab:329

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never mixed into the two tables.
// Who updates: token_byte/encode_text_word/oct_word/emit_word/main.
// Invariant: encode_text_word uses buf/tok/w/n; emit_word uses div/j; main uses
// f.
// Each function declares its own mutable state at its top; C has no shadow
// keyword,
// the mirror functions are checked by the NanoLang shadows and the byte gate.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Encoding: GOST-10859 low 7 bits; suffix ^ sets bit 7 (0x80); token _ is zero
// padding.
// Source: etalon byte view of vzu object words (no КОНД В’…’ literals).
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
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
    FILE *f = fopen(OUT_PATH, "wb"); // variable state f (see VARIABLE STATE)
    if (!f) return 1;
    // === BLOCK: WORD EMISSION ===
    // One call writes exactly one word. PROVED/TESTED/ASSUMED from the W3R1
    // classifier.
    // === SECTION: ФИЗОБМ ===
    // --- WORD 0000 @ 005176 ---
    // N_GEN 0091 vzu.lst:36  КОМАНДА 00 24 02003  ФИЗОБМ УИА   ’2003’
    // N_GEN 0092 vzu.lst:37  КОМАНДА 00 000 0000  ЗП    И20
    // COMMENT-SOURCE vzu.be:21,22
    // BE-COMMENT vzu.be:21 блокировка прерываний
    // BE-COMMENT vzu.be:22 сохранить аргумент (КУС) в И20
    // SYMTAB SYM И20 owner ДИСП70 disp70.be.tab:298
    // N2 R: +ДИСП70/И20=002221 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300002221
    // TEXT + 4 3 _ 4 ↑^
    emit_text_word(TEXT_00, f);
    // === SECTION: ФИЗИЧ ===
    // --- WORD 0001 @ 005177 ---
    // N_GEN 0093 vzu.lst:38  КОМАНДА 00 000 0000  ФИЗИЧ  ЗП    СМ
    // N_GEN 0094 vzu.lst:39  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:23,24
    // BE-COMMENT vzu.be:23 сохранить КУС в СМ
    // BE-COMMENT vzu.be:24 взять номер текущей задачи
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221302302222
    // TEXT _ 4 -^ 9 4^ (^
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 005200 ---
    // N_GEN 0095 vzu.lst:40  КОМАНДА 00 010 0102  СЧ    Е48-1
    // N_GEN 0096 vzu.lst:41  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // COMMENT-SOURCE vzu.be:25,26
    // BE-COMMENT vzu.be:25 сформировать маску задачи
    // BE-COMMENT vzu.be:26 инвертировать маску
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010010200120163
    emit_word(W_0002, f);
    // --- WORD 0003 @ 005201 ---
    // N_GEN 0097 vzu.lst:42  КОМАНДА 00 011 7254  И     ШФЗОБМ
    // N_GEN 0098 vzu.lst:43  КОМАНДА 00 000 7254  ЗП    ШФЗОБМ
    // COMMENT-SOURCE vzu.be:27,28
    // BE-COMMENT vzu.be:27 выделить флаг ожидания этой задачи
    // BE-COMMENT vzu.be:28 снять флаг (задача больше не ждёт обмен)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011725400007254
    // TEXT _ >^ М^ _ . М^
    emit_text_word(TEXT_02, f);
    // --- WORD 0004 @ 005202 ---
    // N_GEN 0099 vzu.lst:44  КОМАНДА 00 30 05206  ПБ    ФИЗО
    // COMMENT-SOURCE vzu.be:29
    // BE-COMMENT vzu.be:29 перейти к общему обработчику
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300520602200000
    // TEXT / + 6^ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ФИЗУР ===
    // --- WORD 0005 @ 005203 ---
    // N_GEN 0105 vzu.lst:51  КОМАНДА 00 000 0000  ФИЗУР  ЗП    И20
    // N_GEN 0106 vzu.lst:52  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:35,36
    // BE-COMMENT vzu.be:35 сохранить аргумент в И20
    // BE-COMMENT vzu.be:36 сохранить КУС в СМ
    // SYMTAB SYM И20 owner ДИСП70 disp70.be.tab:298
    // N2 L: +ДИСП70/И20=002221 +extra 00000
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000222100002213
    // TEXT _ 4 ↑^ _ 4 -^
    emit_text_word(TEXT_04, f);
    // --- WORD 0006 @ 005204 ---
    // N_GEN 0107 vzu.lst:53  КОМАНДА 00 23  0000  МОД   НЗАД
    // N_GEN 0108 vzu.lst:54  КОМАНДА 00 010 0102  СЧ    Е48-1
    // COMMENT-SOURCE vzu.be:37,38
    // BE-COMMENT vzu.be:37 номер задачи
    // BE-COMMENT vzu.be:38 маска задачи
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200100102
    // TEXT 9 4^ (^ _ 0^ I
    emit_text_word(TEXT_05, f);
    // --- WORD 0007 @ 005205 ---
    // N_GEN 0109 vzu.lst:55  КОМАНДА 00 015 7254  ИЛИ   ШФЗОБМ
    // N_GEN 0110 vzu.lst:56  КОМАНДА 00 000 7254  ЗП    ШФЗОБМ
    // COMMENT-SOURCE vzu.be:39,40
    // BE-COMMENT vzu.be:39 установить флаг ожидания
    // BE-COMMENT vzu.be:40 сохранить в шкале ожидания обмена
    // BE-COMMENT vzu.be:42 ФИЗО – ОБЩИЙ ДИСПЕТЧЕР ФИЗИЧЕСКОГО ОБМЕНА
    // BE-COMMENT vzu.be:43 АНАЛИЗИРУЕТ КУС И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА ФИЗОБД
    // (ДИСКИ)
    // BE-COMMENT vzu.be:44 ИЛИ ФИЗМБ (МБ) / ВХМЛЕ (МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015725400007254
    // TEXT _ °^ М^ _ . М^
    emit_text_word(TEXT_06, f);
    // === SECTION: ФИЗО ===
    // --- WORD 0008 @ 005206 ---
    // N_GEN 0116 vzu.lst:62  КОМАНДА 00 030 0037  ФИЗО   СЧРЖ  ’37’
    // N_GEN 0117 vzu.lst:63  КОМАНДА 00 000 0000  ЗП    РК
    // COMMENT-SOURCE vzu.be:46,47
    // BE-COMMENT vzu.be:46 сохранить РАУ
    // BE-COMMENT vzu.be:47 в ячейку РК
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 R: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0030003700002214
    // TEXT 1 0^ : _ 4 /^
    emit_text_word(TEXT_07, f);
    // --- WORD 0009 @ 005207 ---
    // N_GEN 0118 vzu.lst:64  КОМАНДА 16 044 0033  УИИ   М33(М16)
    // N_GEN 0119 vzu.lst:65  КОМАНДА 00 010 0000  СЧ    ИВ25
    // COMMENT-SOURCE vzu.be:48,49
    // BE-COMMENT vzu.be:48 М33 = адрес возврата (из М16)
    // BE-COMMENT vzu.be:49 взять конфигурацию прерывания
    // SYMTAB SYM ИВ25 owner ДИСП70 disp70.be.tab:302
    // N2 R: +ДИСП70/ИВ25=003267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7044003300103267
    emit_word(W_0009, f);
    // --- WORD 0010 @ 005210 ---
    // N_GEN 0120 vzu.lst:66  КОМАНДА 00 040 0027  УИ    М27
    // N_GEN 0121 vzu.lst:67  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE vzu.be:50,51
    // BE-COMMENT vzu.be:50 установить М27 (ССП)
    // BE-COMMENT vzu.be:51 обнулить М16
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040002772400000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 005211 ---
    // N_GEN 0122 vzu.lst:68  КОМАНДА 00 010 0000  СЧ    ГУС
    // N_GEN 0123 vzu.lst:69  КОМАНДА 00 011 0000  И     Е48П42
    // COMMENT-SOURCE vzu.be:52,53
    // BE-COMMENT vzu.be:52 ГУС текущей задачи
    // BE-COMMENT vzu.be:53 выделить номер задачи (42-48 разряды)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +КИТ/Е48П42=072135 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010047401112135
    // TEXT _ 1^ Э 4 ×^ Ъ
    emit_text_word(TEXT_08, f);
    // --- WORD 0012 @ 005212 ---
    // N_GEN 0124 vzu.lst:70  КОМАНДА 00 036 0077  СДА   64-1
    // N_GEN 0125 vzu.lst:71  КОМАНДА 00 015 0000  ИЛИ   СМ
    // COMMENT-SOURCE vzu.be:54,55
    // BE-COMMENT vzu.be:54 сдвинуть в младшие разряды
    // BE-COMMENT vzu.be:55 добавить к КУС
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007700152213
    emit_word(W_0012, f);
    // --- WORD 0013 @ 005213 ---
    // N_GEN 0126 vzu.lst:72  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 0127 vzu.lst:73  КОМАНДА 00 011 0114  И     Е39
    // COMMENT-SOURCE vzu.be:56,57
    // BE-COMMENT vzu.be:56 обновлённый КУС с номером задачи
    // BE-COMMENT vzu.be:57 проверить 39-й разряд (признак дисков?)
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221300110114
    // TEXT _ 4 -^ _ ⏨^ Z
    emit_text_word(TEXT_09, f);
    // --- WORD 0014 @ 005214 ---
    // N_GEN 0128 vzu.lst:74  КОМАНДА 00 27 06454  ПЕ    ФИЗОБД
    // N_GEN 0129 vzu.lst:75  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:58
    // BE-COMMENT vzu.be:58 если установлен → обмен с МД
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270645400102213
    // TEXT - ,^ М _ 4^ -^
    emit_text_word(TEXT_10, f);
    // --- WORD 0015 @ 005215 ---
    // N_GEN 0130 vzu.lst:76  КОМАНДА 00 013 0113  СЛЦ   Е40
    // N_GEN 0131 vzu.lst:77  КОМАНДА 00 011 0111  И     Е42
    // COMMENT-SOURCE vzu.be:60,61
    // BE-COMMENT vzu.be:60 проверить 40-й разряд
    // BE-COMMENT vzu.be:61 и 42-й
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013011300110111
    // TEXT _ Р^ W _ ⏨^ U
    emit_text_word(TEXT_11, f);
    // --- WORD 0016 @ 005216 ---
    // N_GEN 0132 vzu.lst:78  КОМАНДА 00 26 05225  ПО    ФИЗМБ
    // N_GEN 0133 vzu.lst:81  КОМАНДА 00 010 0000  СЧ    НЗАД
    // COMMENT-SOURCE vzu.be:62
    // BE-COMMENT vzu.be:62 если оба 0 → обмен с МБ
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260522500102222
    // TEXT - + =^ _ 4^ (^
    emit_text_word(TEXT_12, f);
    // --- WORD 0017 @ 005217 ---
    // N_GEN 0134 vzu.lst:82  КОМАНДА 00 012 0000  НТЖ   П27
    // N_GEN 0135 vzu.lst:83  КОМАНДА 00 26 05231  ПО    ВХМЛЕ
    // COMMENT-SOURCE vzu.be:64,65
    // BE-COMMENT vzu.be:64 сравнить номер задачи с 27₈
    // BE-COMMENT vzu.be:65 если задача 27 → обмен с МЛ
    // SYMTAB SYM П27 owner ДИСП70 disp70.be.tab:507
    // N2 L: +ДИСП70/П27=003324 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012332402605231
    // TEXT _ Ж^ ÷^ - + *^
    emit_text_word(TEXT_13, f);
    // --- WORD 0018 @ 005220 ---
    // N_GEN 0136 vzu.lst:84  КОМАНДА 00 010 0000  СЧ    СМ
    // N_GEN 0137 vzu.lst:85  КОМАНДА 00 011 0115  И     Е38
    // COMMENT-SOURCE vzu.be:67
    // BE-COMMENT vzu.be:67 проверить 38-й разряд (признак МЛ?)
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300110115
    // TEXT _ 4^ -^ _ ⏨^ ‾
    emit_text_word(TEXT_14, f);
    // --- WORD 0019 @ 005221 ---
    // N_GEN 0138 vzu.lst:86  КОМАНДА 00 26 05225  ПО    ФИЗМБ
    // N_GEN 0139 vzu.lst:87  КОМАНДА 00 30 05231  ПБ    ВХМЛЕ
    // COMMENT-SOURCE vzu.be:68,69
    // BE-COMMENT vzu.be:68 если 0 → обмен с МБ
    // BE-COMMENT vzu.be:69 иначе → обмен с МЛ
    // BE-COMMENT vzu.be:71 анво9а – УСТАНОВКА ШКАЛЫ ЗАДЕРЖКИ ОБМЕНА
    // BE-COMMENT vzu.be:72 (ВЫЗЫВАЕТСЯ ПРИ НЕВОЗМОЖНОСТИ НЕМЕДЛЕННОГО ОБМЕНА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260522503005231
    // TEXT - + =^ / + *^
    emit_text_word(TEXT_15, f);
    // === SECTION: АНВО9А ===
    // --- WORD 0020 @ 005222 ---
    // N_GEN 0144 vzu.lst:92  КОМАНДА 00 010 0000  АНВО9А СЧ    ШЗЗПСЧ
    // N_GEN 0145 vzu.lst:93  КОМАНДА 16 015 0102  ИЛИ   Е48-1(М16)
    // COMMENT-SOURCE vzu.be:74,75
    // BE-COMMENT vzu.be:74 шкала задержек обмена по чтению
    // BE-COMMENT vzu.be:75 установить бит текущей задачи
    // SYMTAB SYM ШЗЗПСЧ owner ДИСП70 disp70.be.tab:778
    // N2 L: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010134370150102
    emit_word(W_0020, f);
    // --- WORD 0021 @ 005223 ---
    // N_GEN 0146 vzu.lst:94  КОМАНДА 00 000 0000  ЗП    ШЗЗПСЧ
    // N_GEN 0147 vzu.lst:95  КОМАНДА 00 30 06433  ПБ    АНВО9Б
    // COMMENT-SOURCE vzu.be:76,77
    // BE-COMMENT vzu.be:76 сохранить шкалу
    // BE-COMMENT vzu.be:77 перейти к общей обработке задержки
    // SYMTAB SYM ШЗЗПСЧ owner ДИСП70 disp70.be.tab:778
    // N2 L: +ДИСП70/ШЗЗПСЧ=001343 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000134303006433
    emit_word(W_0021, f);
    // === SECTION: ФИЗЗП ===
    // --- WORD 0022 @ 005224 ---
    // N_GEN 0152 vzu.lst:100  КОМАНДА 00 012 0141  ФИЗЗП  НТЖ   Е18
    // N_GEN 0153 vzu.lst:101  КОМАНДА 00 30 05176  ПБ    ФИЗОБМ
    // COMMENT-SOURCE vzu.be:82,83
    // BE-COMMENT vzu.be:82 инвертировать 18-й разряд (чтение/запись)
    // BE-COMMENT vzu.be:83 перейти к ФИЗОБМ
    // SYMTAB SYM ФИЗЗП vzu.be.tab:312
    // PROVENANCE [PROVED lst-code] OBJECT 0012014103005176
    emit_word(W_0022, f);
    // === SECTION: ФИЗМБ ===
    // --- WORD 0023 @ 005225 ---
    // N_GEN 0159 vzu.lst:107  КОМАНДА 00 010 0000  ФИЗМБ  СЧ    НЗАД
    // N_GEN 0160 vzu.lst:108  КОМАНДА 00 012 0000  НТЖ   П13
    // COMMENT-SOURCE vzu.be:89,90
    // BE-COMMENT vzu.be:89 номер текущей задачи
    // BE-COMMENT vzu.be:90 сравнить с 13₈
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // N2 R: +ДИСП70/П13=000217 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010222200120217
    emit_word(W_0023, f);
    // --- WORD 0024 @ 005226 ---
    // N_GEN 0161 vzu.lst:109  КОМАНДА 00 27 05720  ПЕ    ФМБ
    // N_GEN 0162 vzu.lst:110  КОМАНДА 00 010 0000  СЧ    ТМБ
    // COMMENT-SOURCE vzu.be:91,92
    // BE-COMMENT vzu.be:91 если не 13 → ФМБ
    // BE-COMMENT vzu.be:92 проверить таймер МБ
    // SYMTAB SYM ТМБ owner ДИСП70 disp70.be.tab:709
    // N2 R: +ДИСП70/ТМБ=001130 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270572000101130
    emit_word(W_0024, f);
    // --- WORD 0025 @ 005227 ---
    // N_GEN 0163 vzu.lst:111  КОМАНДА 00 036 0103  СДА   64+3
    // N_GEN 0164 vzu.lst:112  КОМАНДА 00 27 05720  ПЕ    ФМБ
    // COMMENT-SOURCE vzu.be:93,94
    // BE-COMMENT vzu.be:93 выделить старшие биты
    // BE-COMMENT vzu.be:94 если не истёк → ФМБ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036010302705720
    emit_word(W_0025, f);
    // --- WORD 0026 @ 005230 ---
    // N_GEN 0165 vzu.lst:113  КОМАНДА 16 24 00060  УИА   48(М16)
    // N_GEN 0166 vzu.lst:114  КОМАНДА 00 30 05710  ПБ    ЗПУК
    // COMMENT-SOURCE vzu.be:95,96
    // BE-COMMENT vzu.be:95 код ошибки 48 (нет МБ)
    // BE-COMMENT vzu.be:96 перейти к установке УКАЧКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240006003005710
    emit_word(W_0026, f);
    // === SECTION: ВХМЛЕ ===
    // --- WORD 0027 @ 005231 ---
    // N_GEN 0172 vzu.lst:120  КОМАНДА 00 010 0000  ВХМЛЕ  СЧ    СМ
    // N_GEN 0173 vzu.lst:121  КОМАНДА 00 011 0133  И     Е24
    // COMMENT-SOURCE vzu.be:102
    // BE-COMMENT vzu.be:102 проверить 24-й разряд КУС
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300110133
    emit_word(W_0027, f);
    // --- WORD 0028 @ 005232 ---
    // N_GEN 0174 vzu.lst:122  КОМАНДА 00 27 05560  ПЕ    ДЕ
    // COMMENT-SOURCE vzu.be:104
    // BE-COMMENT vzu.be:104 если установлен → ДЕ (обмен с МД)
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0270556002200000
    emit_word(W_0028, f);
    // === SECTION: ВХМЛ ===
    // --- WORD 0029 @ 005233 ---
    // N_GEN 0180 vzu.lst:129  КОМАНДА 16 010 0000  ВХМЛ   СЧ    ШКМЛ(М16)
    // N_GEN 0181 vzu.lst:130  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:110,111
    // BE-COMMENT vzu.be:110 взять шкалу занятости МЛ
    // BE-COMMENT vzu.be:111 по текущей задаче
    // SYMTAB SYM ШКМЛ owner ДИСП70 disp70.be.tab:815
    // N2 L: +ДИСП70/ШКМЛ=003404 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010340402302222
    emit_word(W_0029, f);
    // --- WORD 0030 @ 005234 ---
    // N_GEN 0182 vzu.lst:131  КОМАНДА 00 015 0102  ИЛИ   Е48-1
    // N_GEN 0183 vzu.lst:132  КОМАНДА 16 000 0000  ЗП    ШКМЛ(М16)
    // COMMENT-SOURCE vzu.be:112,113
    // BE-COMMENT vzu.be:112 установить бит занятости
    // BE-COMMENT vzu.be:113 сохранить шкалу
    // SYMTAB SYM ШКМЛ owner ДИСП70 disp70.be.tab:815
    // N2 R: +ДИСП70/ШКМЛ=003404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010270003404
    emit_word(W_0030, f);
    // --- WORD 0031 @ 005235 ---
    // N_GEN 0184 vzu.lst:133  КОМАНДА 00 010 0000  СЧ    ШЗЗОБМ
    // N_GEN 0185 vzu.lst:134  КОМАНДА 00 27 06432  ПЕ    НЕЛЬ
    // COMMENT-SOURCE vzu.be:114,115
    // BE-COMMENT vzu.be:114 проверить шкалу задержки обмена
    // BE-COMMENT vzu.be:115 если не пусто → отложить
    // SYMTAB SYM ШЗЗОБМ owner ДИСП70 disp70.be.tab:777
    // N2 L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376402706432
    emit_word(W_0031, f);
    // --- WORD 0032 @ 005236 ---
    // N_GEN 0186 vzu.lst:135  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 0187 vzu.lst:136  КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
    // COMMENT-SOURCE vzu.be:116
    // BE-COMMENT vzu.be:116 установить флаг задержки
    // SYMTAB SYM ШЗЗОБМ owner ДИСП70 disp70.be.tab:777
    // N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300003764
    emit_word(W_0032, f);
    // --- WORD 0033 @ 005237 ---
    // N_GEN 0188 vzu.lst:137  КОМАНДА 16 24 05610  УИА   ВХОДМЛ(М16)
    // N_GEN 0189 vzu.lst:138  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:118
    // BE-COMMENT vzu.be:118 адрес возврата для обработчика МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240561000420016
    emit_word(W_0033, f);
    // --- WORD 0034 @ 005240 ---
    // N_GEN 0190 vzu.lst:139  КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+3
    // N_GEN 0191 vzu.lst:140  КОМАНДА 00 010 0114  СЧ    Е39
    // COMMENT-SOURCE vzu.be:120,121
    // BE-COMMENT vzu.be:120 сохранить в ИПЗ МЛ
    // BE-COMMENT vzu.be:121 запросить прерывание по МЛ
    // SYMTAB SYM ИПЗМЛ owner ДИСП70 disp70.be.tab:314
    // N2 L: +ДИСП70/ИПЗМЛ=002003 +literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000200600100114
    emit_word(W_0034, f);
    // --- WORD 0035 @ 005241 ---
    // N_GEN 0192 vzu.lst:141  КОМАНДА 00 30 05566  ПБ    ПРОГР
    // COMMENT-SOURCE vzu.be:122
    // BE-COMMENT vzu.be:122 активировать обработку
    // BE-COMMENT vzu.be:124 ЭКП – НАЧАЛО ОБРАБОТКИ ПРЕРЫВАНИЯ ОТ МЛ?
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300556602200000
    emit_word(W_0035, f);
    // === SECTION: ЭКП ===
    // --- WORD 0036 @ 005242 ---
    // N_GEN 0196 vzu.lst:148  КОМАНДА 00 042 0016  ЭКП    СЧИ   М16
    // N_GEN 0197 vzu.lst:149  КОМАНДА 00 000 0000  ЗП    И16
    // COMMENT-SOURCE vzu.be:126
    // BE-COMMENT vzu.be:126 сохранить М16
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 R: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001600002217
    emit_word(W_0036, f);
    // --- WORD 0037 @ 005243 ---
    // N_GEN 0198 vzu.lst:150  КОМАНДА 00 030 0037  СЧРЖ  ’37’
    // N_GEN 0199 vzu.lst:151  КОМАНДА 00 015 0000  ИЛИ   П30
    // COMMENT-SOURCE vzu.be:128,129
    // BE-COMMENT vzu.be:128 сохранить РАУ
    // BE-COMMENT vzu.be:129 установить бит 30
    // SYMTAB SYM П30 owner ДИСП70 disp70.be.tab:508
    // N2 R: +ДИСП70/П30=000526 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0030003700150526
    emit_word(W_0037, f);
    // --- WORD 0038 @ 005244 ---
    // N_GEN 0200 vzu.lst:152  КОМАНДА 00 015 0160  ИЛИ   Е3
    // N_GEN 0201 vzu.lst:153  КОМАНДА 00 000 0000  ЗП    РК
    // COMMENT-SOURCE vzu.be:130,131
    // BE-COMMENT vzu.be:130 установить бит 3
    // BE-COMMENT vzu.be:131 сохранить в РК
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 R: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015016000002214
    emit_word(W_0038, f);
    // --- WORD 0039 @ 005245 ---
    // N_GEN 0202 vzu.lst:154  КОМАНДА 00 010 0144  СЧ    Е15
    // N_GEN 0203 vzu.lst:155  КОМАНДА 16 31  0000  ПВ    ПЕЭКС(М16)
    // COMMENT-SOURCE vzu.be:132,133
    // BE-COMMENT vzu.be:132 проверить бит 15
    // BE-COMMENT vzu.be:133 проверка перехвата экстракода
    // SYMTAB SYM ПЕЭКС owner БОЭК1 boek1.be.tab:283
    // N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010014473116641
    emit_word(W_0039, f);
    // --- WORD 0040 @ 005246 ---
    // N_GEN 0204 vzu.lst:156  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0205 vzu.lst:157  КОМАНДА 00 010 0041  СЧ    33
    // COMMENT-SOURCE vzu.be:134
    // BE-COMMENT vzu.be:134 проверить 33-е слово ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100041
    emit_word(W_0040, f);
    // --- WORD 0041 @ 005247 ---
    // N_GEN 0206 vzu.lst:158  КОМАНДА 00 011 0144  И     Е15
    // N_GEN 0207 vzu.lst:159  КОМАНДА 00 26  0000  ПО    ТВ210
    // COMMENT-SOURCE vzu.be:136,137
    // BE-COMMENT vzu.be:136 бит 15
    // BE-COMMENT vzu.be:137 если 0 → тв210 (отложить)
    // SYMTAB SYM ТВ210 owner ДИСП70 disp70.be.tab:687
    // N2 R: +ДИСП70/ТВ210=003605 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011014402603605
    emit_word(W_0041, f);
    // --- WORD 0042 @ 005250 ---
    // N_GEN 0208 vzu.lst:160  КОМАНДА 00 30 05374  ПБ    НАДО
    // COMMENT-SOURCE vzu.be:138
    // BE-COMMENT vzu.be:138 иначе → надо (продолжить)
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300537402200000
    emit_word(W_0042, f);
    // === SECTION: ДЛЯМБ ===
    // --- WORD 0043 @ 005251 ---
    // N_GEN 0214 vzu.lst:167  КОМАНДА 00 010 0000  ДЛЯМБ  СЧ    ФКУСМБ
    // N_GEN 0215 vzu.lst:168  КОМАНДА 00 020 0000  СБР   НМБТР
    // COMMENT-SOURCE vzu.be:144,145
    // BE-COMMENT vzu.be:144 загрузить КУС МБ
    // BE-COMMENT vzu.be:145 очистить маску тракта?
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // N2 R: +ДИСП70/НМБТР=001774 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062100201774
    emit_word(W_0043, f);
    // --- WORD 0044 @ 005252 ---
    // N_GEN 0216 vzu.lst:169  КОМАНДА 00 036 0145  СДА   64+37
    // N_GEN 0217 vzu.lst:170  КОМАНДА 00 005 0152  ВЧ    Е9
    // COMMENT-SOURCE vzu.be:146,147
    // BE-COMMENT vzu.be:146 сдвиг для выделения номера МБ/направления
    // BE-COMMENT vzu.be:147 вычитание 9
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036014500050152
    emit_word(W_0044, f);
    // --- WORD 0045 @ 005253 ---
    // N_GEN 0218 vzu.lst:171  КОМАНДА 00 013 0162  СЛЦ   Е1
    // N_GEN 0219 vzu.lst:172  КОМАНДА 00 040 0006  УИ    М6
    // COMMENT-SOURCE vzu.be:148,149
    // BE-COMMENT vzu.be:148 добавление 1
    // BE-COMMENT vzu.be:149 М6 = номер направления/устройства
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013016200400006
    emit_word(W_0045, f);
    // --- WORD 0046 @ 005254 ---
    // N_GEN 0220 vzu.lst:173  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 0221 vzu.lst:174  КОМАНДА 00 24 00003  УИА   ’3’
    // COMMENT-SOURCE vzu.be:151
    // BE-COMMENT vzu.be:151 разрешить прерывания
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062102400003
    emit_word(W_0046, f);
    // --- WORD 0047 @ 005255 ---
    // N_GEN 0222 vzu.lst:175  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 0223 vzu.lst:176  КОМАНДА 00 27  0000  ПЕ    ФИ56
    // COMMENT-SOURCE vzu.be:152,153
    // BE-COMMENT vzu.be:152 проверить бит 18 (признак чтения?)
    // BE-COMMENT vzu.be:153 если установлен → фи56 (обработка ошибок?)
    // SYMTAB SYM ФИ56 owner ДМЛМБ dmlmb.be.tab:338
    // N2 R: +ДМЛМБ/ФИ56=066010 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011014102766010
    emit_word(W_0047, f);
    // --- WORD 0048 @ 005256 ---
    // N_GEN 0224 vzu.lst:177  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 0225 vzu.lst:178  КОМАНДА 00 011 0140  И     Е19
    // COMMENT-SOURCE vzu.be:155
    // BE-COMMENT vzu.be:155 проверить бит 19
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062100110140
    emit_word(W_0048, f);
    // --- WORD 0049 @ 005257 ---
    // N_GEN 0226 vzu.lst:179  КОМАНДА 00 26  0000  ПО    ФИ56
    // N_GEN 0227 vzu.lst:180  КОМАНДА 00 30  0000  ПБ    ФИ5
    // COMMENT-SOURCE vzu.be:156,157
    // BE-COMMENT vzu.be:156 если 0 → фи56
    // BE-COMMENT vzu.be:157 иначе → фи5 (продолжение обмена)
    // BE-COMMENT vzu.be:159 СИЗ – ВХОД ПОСЛЕ ОБРАБОТКИ МЛ?
    // BE-COMMENT vzu.be:160 ВОССТАНАВЛИВАЕТ КУС, ПРОВЕРЯЕТ ОЧЕРЕДЬ ЗАКАЗОВ
    // SYMTAB SYM ФИ56 owner ДМЛМБ dmlmb.be.tab:338
    // N2 L: +ДМЛМБ/ФИ56=066010 +extra 00000
    // N2 R: +ДМЛМБ/ФИ5=066007 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266601003066007
    emit_word(W_0049, f);
    // === SECTION: СИЗ ===
    // --- WORD 0050 @ 005260 ---
    // N_GEN 0232 vzu.lst:185  КОМАНДА 17 010 0000  СИЗ    СЧ    ТУС-1(М17)
    // N_GEN 0233 vzu.lst:186  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:162,163
    // BE-COMMENT vzu.be:162 загрузить ГУС задачи
    // BE-COMMENT vzu.be:163 адрес ИПЗ
    // SYMTAB SYM ТУС owner ДИСП70 disp70.be.tab:728
    // N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410212200400015
    emit_word(W_0050, f);
    // --- WORD 0051 @ 005261 ---
    // N_GEN 0234 vzu.lst:187  КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+9
    // N_GEN 0235 vzu.lst:188  КОМАНДА 15 010 0000  СЧ    (М15)
    // COMMENT-SOURCE vzu.be:164,165
    // BE-COMMENT vzu.be:164 сохранить в ИПЗ МЛ
    // BE-COMMENT vzu.be:165 загрузить первое слово ИПЗ (СМ)
    // SYMTAB SYM ИПЗМЛ owner ДИСП70 disp70.be.tab:314
    // N2 L: +ДИСП70/ИПЗМЛ=002003 +literal 00011 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000201464100000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 005262 ---
    // N_GEN 0236 vzu.lst:189  КОМАНДА 00 000 0000  ЗП    ФКУС
    // N_GEN 0237 vzu.lst:190  КОМАНДА 00 011 0156  И     Е5
    // COMMENT-SOURCE vzu.be:166,167
    // BE-COMMENT vzu.be:166 сохранить как флаговый КУС
    // BE-COMMENT vzu.be:167 проверить бит 5
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062000110156
    emit_word(W_0052, f);
    // --- WORD 0053 @ 005263 ---
    // N_GEN 0238 vzu.lst:191  КОМАНДА 00 27 05265  ПЕ    НУМБ
    // N_GEN 0239 vzu.lst:192  КОМАНДА 00 010 0000  СЧ    СЧЗАК
    // COMMENT-SOURCE vzu.be:168,169
    // BE-COMMENT vzu.be:168 если установлен → нумб (ненулевой?)
    // BE-COMMENT vzu.be:169 счётчик заказов
    // SYMTAB SYM СЧЗАК owner ДИСП70 disp70.be.tab:644
    // N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270526500100616
    emit_word(W_0053, f);
    // --- WORD 0054 @ 005264 ---
    // N_GEN 0240 vzu.lst:193  КОМАНДА 00 013 0000  СЛЦ   МИН17
    // N_GEN 0241 vzu.lst:194  КОМАНДА 00 26 05606  ПО    НИС
    // COMMENT-SOURCE vzu.be:170,171
    // BE-COMMENT vzu.be:170 добавить мин. значение
    // BE-COMMENT vzu.be:171 если 0 → НИС (нет заказов)
    // SYMTAB SYM МИН17 owner ДИСП70 disp70.be.tab:411
    // N2 L: +ДИСП70/МИН17=002065 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013206502605606
    emit_word(W_0054, f);
    // === SECTION: НУМБ ===
    // --- WORD 0055 @ 005265 ---
    // N_GEN 0242 vzu.lst:195  КОМАНДА 00 010 7254  НУМБ   СЧ    ШФЗОБМ
    // N_GEN 0243 vzu.lst:196  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:172,173
    // BE-COMMENT vzu.be:172 шкала ожидания обмена
    // BE-COMMENT vzu.be:173 маска текущей задачи
    // SYMTAB SYM - (no .be.tab entry; lst label: НУМБ)
    // PROVENANCE [PROVED lst-code] OBJECT 0010725474110102
    emit_word(W_0055, f);
    // --- WORD 0056 @ 005266 ---
    // N_GEN 0244 vzu.lst:197  КОМАНДА 00 26 05267  ПО    НУК
    // N_GEN 0245 vzu.lst:198  КОМАНДА 15 010 0002  СЧ    2(М15)
    // COMMENT-SOURCE vzu.be:174,175
    // BE-COMMENT vzu.be:174 если 0 → нук
    // BE-COMMENT vzu.be:175 загрузить 2-е слово ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260526764100002
    emit_word(W_0056, f);
    // === SECTION: НУК ===
    // --- WORD 0057 @ 005267 ---
    // N_GEN 0246 vzu.lst:199  КОМАНДА 00 000 0000  НУК    ЗП    РМР
    // N_GEN 0247 vzu.lst:200  КОМАНДА 00 010 0000  СЧ    ФКУС
    // COMMENT-SOURCE vzu.be:176,177
    // BE-COMMENT vzu.be:176 сохранить в РМР (адрес буфера)
    // BE-COMMENT vzu.be:177 загрузить КУС
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221500100620
    emit_word(W_0057, f);
    // --- WORD 0058 @ 005270 ---
    // N_GEN 0248 vzu.lst:201  КОМАНДА 10 24 00000  УИА   (М10)
    // N_GEN 0249 vzu.lst:202  КОМАНДА 00 30 05274  ПБ    ДЛЯДС
    // COMMENT-SOURCE vzu.be:178,179
    // BE-COMMENT vzu.be:178 М10 = 0 (МЛ)
    // BE-COMMENT vzu.be:179 перейти к диспетчеру длядс
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 4240000003005274
    emit_word(W_0058, f);
    // === SECTION: ФИЗО5 ===
    // --- WORD 0059 @ 005271 ---
    // N_GEN 0254 vzu.lst:207  КОМАНДА 00 000 0000  ФИЗО5  ЗП    ФКУСМБ
    // N_GEN 0255 vzu.lst:208  КОМАНДА 00 036 0102  СДА   64+2
    // COMMENT-SOURCE vzu.be:184,185
    // BE-COMMENT vzu.be:184 сохранить КУС МБ
    // BE-COMMENT vzu.be:185 выделить 2-й разряд (тип обмена)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062100360102
    emit_word(W_0059, f);
    // --- WORD 0060 @ 005272 ---
    // N_GEN 0256 vzu.lst:211  КОМАНДА 00 011 0162  И     Е1
    // N_GEN 0257 vzu.lst:212  КОМАНДА 00 040 0005  УИ    М5
    // COMMENT-SOURCE vzu.be:186,187
    // BE-COMMENT vzu.be:186 оставить только бит 1
    // BE-COMMENT vzu.be:187 М5 = тип обмена (0 или 1)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011016200400005
    emit_word(W_0060, f);
    // --- WORD 0061 @ 005273 ---
    // N_GEN 0258 vzu.lst:213  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 0259 vzu.lst:214  КОМАНДА 10 24 00001  УИА   1(М10)
    // COMMENT-SOURCE vzu.be:189
    // BE-COMMENT vzu.be:189 М10 = 1 (МБ)
    // BE-COMMENT vzu.be:191 длядс – ДИСПЕТЧЕР ВЫЗОВА ДИСКОВ
    // BE-COMMENT vzu.be:192 В ЗАВИСИМОСТИ ОТ М10 ПЕРЕХОДИТ НА ДЛЯМБ (МБ) ИЛИ
    // длямл (МЛ)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062142400001
    emit_word(W_0061, f);
    // === SECTION: ДЛЯДС ===
    // --- WORD 0062 @ 005274 ---
    // N_GEN 0264 vzu.lst:219  КОМАНДА 00 24 02003  ДЛЯДС  УИА   ’2003’
    // N_GEN 0265 vzu.lst:220  КОМАНДА 00 020 0000  СБР   ЛИСТА
    // COMMENT-SOURCE vzu.be:194,195
    // BE-COMMENT vzu.be:194 блокировка прерываний
    // BE-COMMENT vzu.be:195 очистить старшие разряды (обнуление 37-го?)
    // SYMTAB SYM ЛИСТА owner ДИСП70 disp70.be.tab:367
    // N2 R: +ДИСП70/ЛИСТА=000407 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300200407
    emit_word(W_0062, f);
    // --- WORD 0063 @ 005275 ---
    // N_GEN 0266 vzu.lst:221  КОМАНДА 00 036 0107  СДА   64+7
    // N_GEN 0267 vzu.lst:222  КОМАНДА 10 000 0000  ЗП    ФКУСА(М10)
    // COMMENT-SOURCE vzu.be:196,197
    // BE-COMMENT vzu.be:196 сдвиг для выделения номера листа
    // BE-COMMENT vzu.be:197 сохранить в ФКУСА (0 для МЛ, 1 для МБ)
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010740003126
    emit_word(W_0063, f);
    // --- WORD 0064 @ 005276 ---
    // N_GEN 0268 vzu.lst:223  КОМАНДА 10 010 0000  СЧ    ФКУС(М10)
    // N_GEN 0269 vzu.lst:224  КОМАНДА 00 015 0000  ИЛИ   ЛИСТА
    // COMMENT-SOURCE vzu.be:198,199
    // BE-COMMENT vzu.be:198 взять флаговый КУС
    // BE-COMMENT vzu.be:199 установить бит "ЛИСТ"
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ДИСП70/ЛИСТА=000407 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4010062000150407
    emit_word(W_0064, f);
    // --- WORD 0065 @ 005277 ---
    // N_GEN 0270 vzu.lst:225  КОМАНДА 00 012 0000  НТЖ   ЛИСТА
    // N_GEN 0271 vzu.lst:226  КОМАНДА 00 015 0142  ИЛИ   Е17
    // COMMENT-SOURCE vzu.be:200,201
    // BE-COMMENT vzu.be:200 сбросить этот бит
    // BE-COMMENT vzu.be:201 установить 17-й разряд
    // SYMTAB SYM ЛИСТА owner ДИСП70 disp70.be.tab:367
    // N2 L: +ДИСП70/ЛИСТА=000407 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012040700150142
    emit_word(W_0065, f);
    // --- WORD 0066 @ 005300 ---
    // N_GEN 0272 vzu.lst:227  КОМАНДА 10 000 0000  ЗП    ФКУС(М10)
    // N_GEN 0273 vzu.lst:228  КОМАНДА 00 010 0000  СЧ    РМР
    // COMMENT-SOURCE vzu.be:202,203
    // BE-COMMENT vzu.be:202 сохранить обновлённый КУС
    // BE-COMMENT vzu.be:203 взять РМР (адрес/смещение)
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4000062000102215
    emit_word(W_0066, f);
    // --- WORD 0067 @ 005301 ---
    // N_GEN 0274 vzu.lst:229  КОМАНДА 10 015 0000  ИЛИ   ФКУСА(М10)
    // N_GEN 0275 vzu.lst:230  КОМАНДА 10 000 0000  ЗП    ФКУСА(М10)
    // COMMENT-SOURCE vzu.be:204,205
    // BE-COMMENT vzu.be:204 добавить смещение
    // BE-COMMENT vzu.be:205 полный адрес буфера
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 L: +ДИСП70/ФКУСА=003126 +extra 50000
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4015312640003126
    emit_word(W_0067, f);
    // --- WORD 0068 @ 005302 ---
    // N_GEN 0276 vzu.lst:231  КОМАНДА 10 34 05311  ПИО   ДЛЯМЛ(М10)
    // N_GEN 0277 vzu.lst:232  КОМАНДА 10 25 77777  СЛИА  -1(М10)
    // COMMENT-SOURCE vzu.be:206,207
    // BE-COMMENT vzu.be:206 если М10=0 → перейти на обмен с МЛ
    // BE-COMMENT vzu.be:207 уменьшить М10 (теперь 0)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 4340531142577777
    emit_word(W_0068, f);
    // --- WORD 0069 @ 005303 ---
    // N_GEN 0278 vzu.lst:233  КОМАНДА 10 34 05251  ПИО   ДЛЯМБ(М10)
    // N_GEN 0279 vzu.lst:234  КОМАНДА 00 010 0000  СЧ    РЯВ
    // COMMENT-SOURCE vzu.be:208,209
    // BE-COMMENT vzu.be:208 если стало 0 → обмен с МБ
    // BE-COMMENT vzu.be:209 проверить флаг РЯВ (режим?)
    // SYMTAB SYM РЯВ owner ДИСКИ diski.be.tab:338
    // N2 R: +ДИСКИ/РЯВ=073346 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4340525101103346
    emit_word(W_0069, f);
    // --- WORD 0070 @ 005304 ---
    // N_GEN 0280 vzu.lst:235  КОМАНДА 00 26 05306  ПО    ДБ
    // N_GEN 0281 vzu.lst:236  КОМАНДА 00 010 0000  СЧ    ФКУСД
    // COMMENT-SOURCE vzu.be:210,211
    // BE-COMMENT vzu.be:210 если 0 → дб (диски)
    // BE-COMMENT vzu.be:211 работа с МД
    // SYMTAB SYM ФКУСД owner ДИСП70 disp70.be.tab:751
    // N2 R: +ДИСП70/ФКУСД=000622 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260530600100622
    emit_word(W_0070, f);
    // --- WORD 0071 @ 005305 ---
    // N_GEN 0282 vzu.lst:237  КОМАНДА 00 012 0142  НТЖ   Е17
    // N_GEN 0283 vzu.lst:238  КОМАНДА 00 000 0000  ЗП    ФКУСД
    // COMMENT-SOURCE vzu.be:212,213
    // BE-COMMENT vzu.be:212 инвертировать 17-й разряд
    // BE-COMMENT vzu.be:213 сохранить
    // SYMTAB SYM ФКУСД owner ДИСП70 disp70.be.tab:751
    // N2 R: +ДИСП70/ФКУСД=000622 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012014200000622
    emit_word(W_0071, f);
    // === SECTION: ДБ ===
    // --- WORD 0072 @ 005306 ---
    // N_GEN 0284 vzu.lst:239  КОМАНДА 00 010 0000  ДБ     СЧ    ФКУСД
    // N_GEN 0285 vzu.lst:240  КОМАНДА 00 020 0000  СБР   МСТР
    // COMMENT-SOURCE vzu.be:214,215
    // BE-COMMENT vzu.be:214 загрузка флагового КУС диска
    // BE-COMMENT vzu.be:215 очистить маску структуры
    // SYMTAB SYM ФКУСД owner ДИСП70 disp70.be.tab:751
    // N2 L: +ДИСП70/ФКУСД=000622 +extra 00000
    // N2 R: +ДИСКИ/МСТР=073466 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062201203466
    emit_word(W_0072, f);
    // --- WORD 0073 @ 005307 ---
    // N_GEN 0286 vzu.lst:241  КОМАНДА 00 036 0153  СДА   64+43
    // N_GEN 0287 vzu.lst:242  КОМАНДА 00 015 0000  ИЛИ   ФКУСАД
    // COMMENT-SOURCE vzu.be:216,217
    // BE-COMMENT vzu.be:216 сдвиг для выделения номера задачи
    // BE-COMMENT vzu.be:217 добавить адрес
    // SYMTAB SYM ФКУСАД owner ДИСП70 disp70.be.tab:750
    // N2 R: +ДИСП70/ФКУСАД=003130 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036015300153130
    emit_word(W_0073, f);
    // --- WORD 0074 @ 005310 ---
    // N_GEN 0288 vzu.lst:243  КОМАНДА 00 000 0000  ЗП    ФКУСАД
    // N_GEN 0289 vzu.lst:244  КОМАНДА 00 30  0000  ПБ    ФЗ9А
    // COMMENT-SOURCE vzu.be:218,219
    // BE-COMMENT vzu.be:218 сохранить полный КУС диска
    // BE-COMMENT vzu.be:219 перейти к планировщику дисков
    // SYMTAB SYM ФКУСАД owner ДИСП70 disp70.be.tab:750
    // N2 L: +ДИСП70/ФКУСАД=003130 +extra 00000
    // N2 R: +БОЭК1/ФЗ9А=016570 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000313003016570
    emit_word(W_0074, f);
    // === SECTION: ДЛЯМЛ ===
    // --- WORD 0075 @ 005311 ---
    // N_GEN 0295 vzu.lst:250  КОМАНДА 00 010 0000  ДЛЯМЛ  СЧ    ФКУС
    // N_GEN 0296 vzu.lst:251  КОМАНДА 02 24 00000  УИА   (М2)
    // COMMENT-SOURCE vzu.be:225,226
    // BE-COMMENT vzu.be:225 взять флаговый КУС МЛ
    // BE-COMMENT vzu.be:226 М2=0 (не общая МЛ)
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062012400000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 005312 ---
    // N_GEN 0297 vzu.lst:252  КОМАНДА 17 24 00000  УИА   (М17)
    // N_GEN 0298 vzu.lst:253  КОМАНДА 00 011 0161  И     Е2
    // COMMENT-SOURCE vzu.be:227,228
    // BE-COMMENT vzu.be:227 М17=0
    // BE-COMMENT vzu.be:228 проверить 2-й разряд (подвод без ответа?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000000110161
    emit_word(W_0076, f);
    // --- WORD 0077 @ 005313 ---
    // N_GEN 0299 vzu.lst:254  КОМАНДА 00 26 05321  ПО    НЕБЕЗ
    // N_GEN 0300 vzu.lst:255  КОМАНДА 00 010 0000  СЧ    ФКУС
    // COMMENT-SOURCE vzu.be:229,230
    // BE-COMMENT vzu.be:229 если 0 → НЕБЕЗ (с ответом)
    // BE-COMMENT vzu.be:230 подвод МЛ без ответа
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 R: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260532100100620
    emit_word(W_0077, f);
    // --- WORD 0078 @ 005314 ---
    // N_GEN 0301 vzu.lst:256  КОМАНДА 00 036 0152  СДА   64+42
    // N_GEN 0302 vzu.lst:257  КОМАНДА 00 040 0013  УИ    М13
    // COMMENT-SOURCE vzu.be:231,232
    // BE-COMMENT vzu.be:231 выделить номер задачи
    // BE-COMMENT vzu.be:232 сохранить в М13
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036015200400013
    emit_word(W_0078, f);
    // --- WORD 0079 @ 005315 ---
    // N_GEN 0303 vzu.lst:258  КОМАНДА 00 010 0000  СЧ    ФКУС
    // N_GEN 0304 vzu.lst:259  КОМАНДА 00 011 0142  И     Е17
    // COMMENT-SOURCE vzu.be:234
    // BE-COMMENT vzu.be:234 проверить 17-й разряд
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062000110142
    emit_word(W_0079, f);
    // --- WORD 0080 @ 005316 ---
    // N_GEN 0305 vzu.lst:260  КОМАНДА 00 26 05320  ПО    МЛФ
    // N_GEN 0306 vzu.lst:261  КОМАНДА 13 010 0102  СЧ    Е48-1(М13)
    // COMMENT-SOURCE vzu.be:235,236
    // BE-COMMENT vzu.be:235 если 0 → МЛФ (пользовательская задача)
    // BE-COMMENT vzu.be:236 маска задачи для служебных
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260532054100102
    emit_word(W_0080, f);
    // --- WORD 0081 @ 005317 ---
    // N_GEN 0307 vzu.lst:262  КОМАНДА 15 24 05321  УИА   НЕБЕЗ(М15)
    // N_GEN 0308 vzu.lst:263  КОМАНДА 00 30  0000  ПБ    ВШГ
    // COMMENT-SOURCE vzu.be:237,238
    // BE-COMMENT vzu.be:237 адрес возврата НЕБЕЗ
    // BE-COMMENT vzu.be:238 активировать через ВШГ (шлюз готовности)
    // SYMTAB SYM ВШГ owner ВИСП visp.be.tab:25
    // N2 R: +ВИСП/ВШГ=017760 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6640532103017760
    emit_word(W_0081, f);
    // === SECTION: МЛФ ===
    // --- WORD 0082 @ 005320 ---
    // N_GEN 0309 vzu.lst:264  КОМАНДА 13 010 0102  МЛФ    СЧ    Е48-1(М13)
    // N_GEN 0310 vzu.lst:265  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:239,240
    // BE-COMMENT vzu.be:239 маска задачи для пользовательских
    // BE-COMMENT vzu.be:240 активировать через ВШГП
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5410010267117762
    emit_word(W_0082, f);
    // === SECTION: НЕБЕЗ ===
    // --- WORD 0083 @ 005321 ---
    // N_GEN 0311 vzu.lst:266  КОМАНДА 00 24 00003  НЕБЕЗ  УИА   ’3’
    // N_GEN 0312 vzu.lst:267  КОМАНДА 00 010 0000  СЧ    П30
    // COMMENT-SOURCE vzu.be:241,242
    // BE-COMMENT vzu.be:241 разрешить прерывания
    // BE-COMMENT vzu.be:242 маска 30₈
    // SYMTAB SYM П30 owner ДИСП70 disp70.be.tab:508
    // N2 R: +ДИСП70/П30=000526 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240000300100526
    emit_word(W_0083, f);
    // --- WORD 0084 @ 005322 ---
    // N_GEN 0313 vzu.lst:268  КОМАНДА 00 015 0000  ИЛИ   П3
    // N_GEN 0314 vzu.lst:269  КОМАНДА 00 011 0000  И     ФКУС
    // COMMENT-SOURCE vzu.be:243,244
    // BE-COMMENT vzu.be:243 маска 3₈
    // BE-COMMENT vzu.be:244 проверить соответствующие биты
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 L: +ДИСП70/П3=000513 +extra 50000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015051300110620
    emit_word(W_0084, f);
    // --- WORD 0085 @ 005323 ---
    // N_GEN 0315 vzu.lst:270  КОМАНДА 00 27  0000  ПЕ    МВ
    // N_GEN 0316 vzu.lst:271  КОМАНДА 00 010 0000  СЧ    ФКУС
    // COMMENT-SOURCE vzu.be:245
    // BE-COMMENT vzu.be:245 если установлены → МВ (подвод с заказом)
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: NO ADDRESS for ХЛАМ/МВ
    // N2 R: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276651200100620
    emit_word(W_0085, f);
    // --- WORD 0086 @ 005324 ---
    // N_GEN 0317 vzu.lst:272  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 0318 vzu.lst:273  КОМАНДА 00 30 06256  ПБ    ФЗО3А
    // COMMENT-SOURCE vzu.be:247,248
    // BE-COMMENT vzu.be:247 проверить 18-й разряд (чтение?)
    // BE-COMMENT vzu.be:248 перейти к выполнению обмена с МЛ
    // BE-COMMENT vzu.be:250 УЧАСТОК ОБРАБОТКИ РАЗМЕТКИ, АЦПУ И ВЫЗОВА
    // BE-COMMENT vzu.be:251 ЭКСТРАКОДОВ Э64, Э70.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014103006256
    emit_word(W_0086, f);
    // --- WORD 0087 @ 005325 ---
    // N_GEN 0323 vzu.lst:280  КОМАНДА 16 35 05415  БЛРАЗМ ПИНО  ВХЭ70А(М16)
    // N_GEN 0325 vzu.lst:282  КОМАНДА 12 25 06003  СЛИА  УЗЩ8В+1(М12)
    // COMMENT-SOURCE vzu.be:253,255
    // BE-COMMENT vzu.be:253 если М16≠0, разметка уже
    // BE-COMMENT vzu.be:254 была, обход
    // BE-COMMENT vzu.be:255 М12 = адрес УЗЩ8В + 1
    // BE-COMMENT vzu.be:256 (проверка МД)
    // SYMTAB SYM - (no .be.tab entry; lst label: * БЫЛА,)
    // PROVENANCE [PROVED lst-code] OBJECT 7350541552506003
    emit_word(W_0087, f);
    // --- WORD 0088 @ 005326 ---
    // N_GEN 0327 vzu.lst:284  КОМАНДА 12 34 05333  ПИО   РЗМД(М12)
    // N_GEN 0328 vzu.lst:285  КОМАНДА 12 25 71775  СЛИА  ’71775’(М12)
    // COMMENT-SOURCE vzu.be:257,258
    // BE-COMMENT vzu.be:257 если М12=0 → разметка МД
    // BE-COMMENT vzu.be:258 иначе М12 = код 71775₈
    // BE-COMMENT vzu.be:259 (разметка МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: * (ПРОВ)
    // PROVENANCE [PROVED lst-code] OBJECT 5340533352571775
    emit_word(W_0088, f);
    // === SECTION: РЗМ ===
    // --- WORD 0089 @ 005327 ---
    // N_GEN 0330 vzu.lst:287  КОМАНДА 16 010 0000  РЗМ    СЧ    РАЗМГ(М16)
    // N_GEN 0331 vzu.lst:288  КОМАНДА 16 015 0000  ИЛИ   ШЗРАЗМ(М16)
    // COMMENT-SOURCE vzu.be:260,261
    // BE-COMMENT vzu.be:260 флаг разметки МГ для задачи
    // BE-COMMENT vzu.be:261 + шкала задержки разметки
    // SYMTAB SYM РАЗМГ owner ДИСП70 disp70.be.tab:565
    // N2 L: +ДИСП70/РАЗМГ=000452 +extra 00000
    // N2 R: +ДИСП70/ШЗРАЗМ=002073 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010045270152073
    emit_word(W_0089, f);
    // --- WORD 0090 @ 005330 ---
    // N_GEN 0332 vzu.lst:289  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 0333 vzu.lst:290  КОМАНДА 00 27  0000  ПЕ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:263
    // BE-COMMENT vzu.be:263 если не 0, разметка занята,
    // BE-COMMENT vzu.be:264 выход
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221302705000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 005331 ---
    // N_GEN 0335 vzu.lst:292  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 0336 vzu.lst:293  КОМАНДА 16 000 0000  ЗП    ШЗРАЗМ(М16)
    // COMMENT-SOURCE vzu.be:265,266
    // BE-COMMENT vzu.be:265 код 1 – запрос разметки
    // BE-COMMENT vzu.be:266 задача поставлена в ожидание
    // BE-COMMENT vzu.be:267 разметки
    // SYMTAB SYM ШЗРАЗМ owner ДИСП70 disp70.be.tab:784
    // N2 R: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010016270002073
    emit_word(W_0091, f);
    // --- WORD 0092 @ 005332 ---
    // N_GEN 0338 vzu.lst:295  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0339 vzu.lst:296  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:268,269
    // BE-COMMENT vzu.be:268 М16 = 0
    // BE-COMMENT vzu.be:269 возврат из экстракода
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000003005000
    emit_word(W_0092, f);
    // === SECTION: РЗМД ===
    // --- WORD 0093 @ 005333 ---
    // N_GEN 0340 vzu.lst:297  КОМАНДА 16 24 00001  РЗМД   УИА   1(М16)
    // N_GEN 0341 vzu.lst:298  КОМАНДА 00 30 05327  ПБ    РЗМ
    // COMMENT-SOURCE vzu.be:270,271
    // BE-COMMENT vzu.be:270 М16 = 1 (признак разметки МД)
    // BE-COMMENT vzu.be:271 общая процедура разметки
    // SYMTAB SYM - (no .be.tab entry; lst label: РЗМД)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000103005327
    emit_word(W_0093, f);
    // === SECTION: АЦПУ ===
    // --- WORD 0094 @ 005334 ---
    // N_GEN 0343 vzu.lst:300  КОМАНДА 00 000 0000  АЦПУ   ЗП    И16
    // N_GEN 0344 vzu.lst:301  КОМАНДА 00 030 0037  СЧРЖ  ’37’
    // COMMENT-SOURCE vzu.be:273,274
    // BE-COMMENT vzu.be:273 сохранить аргумент (команду АЦПУ)
    // BE-COMMENT vzu.be:274 сохранить РАУ
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 L: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221700300037
    emit_word(W_0094, f);
    // --- WORD 0095 @ 005335 ---
    // N_GEN 0345 vzu.lst:302  КОМАНДА 00 015 0156  ИЛИ   Е5
    // N_GEN 0346 vzu.lst:303  КОМАНДА 00 015 0160  ИЛИ   Е3
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015015600150160
    emit_word(W_0095, f);
    // --- WORD 0096 @ 005336 ---
    // N_GEN 0347 vzu.lst:304  КОМАНДА 00 000 0000  ЗП    РК
    // N_GEN 0348 vzu.lst:305  КОМАНДА 00 010 0000  СЧ    НЗАД
    // COMMENT-SOURCE vzu.be:278
    // BE-COMMENT vzu.be:278 проверить тип задачи
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 L: +ДИСП70/РК=002214 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221400102222
    emit_word(W_0096, f);
    // --- WORD 0097 @ 005337 ---
    // N_GEN 0349 vzu.lst:306  КОМАНДА 00 011 0103  И     Е48
    // N_GEN 0350 vzu.lst:307  КОМАНДА 00 26 05347  ПО    НЕОН
    // COMMENT-SOURCE vzu.be:279,280
    // BE-COMMENT vzu.be:279 48-й разряд (0 – служебная)
    // BE-COMMENT vzu.be:280 служебная → пропуск проверок
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010302605347
    emit_word(W_0097, f);
    // --- WORD 0098 @ 005340 ---
    // N_GEN 0351 vzu.lst:308  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0352 vzu.lst:309  КОМАНДА 00 010 0076  СЧ    62
    // COMMENT-SOURCE vzu.be:281
    // BE-COMMENT vzu.be:281 взять 50-е слово ИПЗ (события)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100076
    emit_word(W_0098, f);
    // --- WORD 0099 @ 005341 ---
    // N_GEN 0353 vzu.lst:310  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0354 vzu.lst:311  КОМАНДА 00 015 0105  ИЛИ   Е46
    // COMMENT-SOURCE vzu.be:283,284
    // BE-COMMENT vzu.be:283 избыточная модификация
    // BE-COMMENT vzu.be:284 добавить бит 46 (событие Э64)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400150105
    emit_word(W_0099, f);
    // --- WORD 0100 @ 005342 ---
    // N_GEN 0355 vzu.lst:312  КОМАНДА 00 011 0110  И     Е43
    // N_GEN 0356 vzu.lst:313  КОМАНДА 00 27 05346  ПЕ    МИМИ
    // COMMENT-SOURCE vzu.be:285,286
    // BE-COMMENT vzu.be:285 проверить бит 43 (доступ к АЦПУ)
    // BE-COMMENT vzu.be:286 есть доступ → спецобработка
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011002705346
    emit_word(W_0100, f);
    // --- WORD 0101 @ 005343 ---
    // N_GEN 0357 vzu.lst:314  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0358 vzu.lst:315  КОМАНДА 00 010 0041  СЧ    33
    // COMMENT-SOURCE vzu.be:287
    // BE-COMMENT vzu.be:287 взять 27-е слово ИПЗ (режимы)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100041
    emit_word(W_0101, f);
    // --- WORD 0102 @ 005344 ---
    // N_GEN 0359 vzu.lst:316  КОМАНДА 00 011 0147  И     Е12
    // N_GEN 0360 vzu.lst:317  КОМАНДА 00 30 05347  ПБ    НЕОН
    // COMMENT-SOURCE vzu.be:289,290
    // BE-COMMENT vzu.be:289 бит 12 (разрешение на АЦПУ)
    // BE-COMMENT vzu.be:290 в любом случае продолжить
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014703005347
    emit_word(W_0102, f);
    // --- WORD 0103 @ 005345 ---
    // N_GEN 0361 vzu.lst:318  КОМАНДА 00 30 05347  ПБ    НЕОН
    // COMMENT-SOURCE vzu.be:291
    // BE-COMMENT vzu.be:291 заглушка
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300534702200000
    emit_word(W_0103, f);
    // === SECTION: МИМИ ===
    // --- WORD 0104 @ 005346 ---
    // N_GEN 0362 vzu.lst:320  КОМАНДА 00 010 0147  МИМИ   СЧ    Е12
    // N_GEN 0363 vzu.lst:321  КОМАНДА 16 31  0000  ПВ    ПЕЭКС(М16)
    // COMMENT-SOURCE vzu.be:292,293
    // BE-COMMENT vzu.be:292 загрузить бит 12
    // BE-COMMENT vzu.be:293 проверить перехват Э64
    // SYMTAB SYM ПЕЭКС owner БОЭК1 boek1.be.tab:283
    // N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010014773116641
    emit_word(W_0104, f);
    // === SECTION: НЕОН ===
    // --- WORD 0105 @ 005347 ---
    // N_GEN 0364 vzu.lst:322  КОМАНДА 00 010 0112  НЕОН   СЧ    Е41
    // N_GEN 0365 vzu.lst:323  КОМАНДА 00 30  0000  ПБ    ТВ40
    // COMMENT-SOURCE vzu.be:294,295
    // BE-COMMENT vzu.be:294 код нерезидента E41 (Э64)
    // BE-COMMENT vzu.be:295 активировать нерезидент
    // SYMTAB SYM ТВ40 owner ДИСП70 disp70.be.tab:694
    // N2 R: +ДИСП70/ТВ40=004442 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011203004442
    emit_word(W_0105, f);
    // === SECTION: ВХЭ70В ===
    // --- WORD 0106 @ 005350 ---
    // N_GEN 0367 vzu.lst:325  КОМАНДА 00 010 0000  ВХЭ70В СЧ    СМ
    // N_GEN 0368 vzu.lst:326  КОМАНДА 00 012 0000  НТЖ   КЛЮЧРЗ
    // COMMENT-SOURCE vzu.be:297,298
    // BE-COMMENT vzu.be:297 аргумент экстракода
    // BE-COMMENT vzu.be:298 сравнить с ключом разметки
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/КЛЮЧРЗ=000404 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300120404
    emit_word(W_0106, f);
    // --- WORD 0107 @ 005351 ---
    // N_GEN 0369 vzu.lst:327  КОМАНДА 00 27 05354  ПЕ    НЕТЕСТ
    // N_GEN 0370 vzu.lst:328  КОМАНДА 00 24 02000  УИА   ’2000’
    // COMMENT-SOURCE vzu.be:299,300
    // BE-COMMENT vzu.be:299 не совпал – обычный вызов
    // BE-COMMENT vzu.be:300 блокировка прерываний, запрет
    // BE-COMMENT vzu.be:301 приписки
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270535402402000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 005352 ---
    // N_GEN 0372 vzu.lst:330  КОМАНДА 00 010 0040  СЧ    32
    // N_GEN 0373 vzu.lst:331  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE vzu.be:302,303
    // BE-COMMENT vzu.be:302 32-е слово (адрес для разметки?)
    // BE-COMMENT vzu.be:303 блокировка прерываний с защитой
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПРИПИ)
    // PROVENANCE [PROVED lst-code] OBJECT 0010004002402003
    emit_word(W_0108, f);
    // --- WORD 0109 @ 005353 ---
    // N_GEN 0374 vzu.lst:332  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0375 vzu.lst:333  КОМАНДА 00 30 05325  ПБ    БЛРАЗМ
    // COMMENT-SOURCE vzu.be:304,305
    // BE-COMMENT vzu.be:304 , очистить СМ
    // BE-COMMENT vzu.be:305 перейти к блоку разметки
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000003005325
    emit_word(W_0109, f);
    // === SECTION: НЕТЕСТ ===
    // --- WORD 0110 @ 005354 ---
    // N_GEN 0376 vzu.lst:334  КОМАНДА 00 042 0016  НЕТЕСТ СЧИ   М16
    // N_GEN 0377 vzu.lst:335  КОМАНДА 00 000 0000  ЗП    И16
    // COMMENT-SOURCE vzu.be:306
    // BE-COMMENT vzu.be:306 сохранить код операции
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 R: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001600002217
    emit_word(W_0110, f);
    // --- WORD 0111 @ 005355 ---
    // N_GEN 0378 vzu.lst:336  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0379 vzu.lst:337  КОМАНДА 00 010 0110  СЧ    Е43
    // COMMENT-SOURCE vzu.be:308
    // BE-COMMENT vzu.be:308 1 группа задачи
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100110
    emit_word(W_0111, f);
    // --- WORD 0112 @ 005356 ---
    // N_GEN 0380 vzu.lst:338  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 0381 vzu.lst:341  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:311
    // BE-COMMENT vzu.be:311 взять 33-е слово ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010502300474
    emit_word(W_0112, f);
    // --- WORD 0113 @ 005357 ---
    // N_GEN 0382 vzu.lst:342  КОМАНДА 00 015 0041  ИЛИ   33
    // N_GEN 0383 vzu.lst:343  КОМАНДА 00 011 0000  И     Е17Е13
    // COMMENT-SOURCE vzu.be:313
    // BE-COMMENT vzu.be:313 признак реакции на экстракод
    // SYMTAB SYM Е17Е13 owner ДИСП70 disp70.be.tab:123
    // N2 R: +ДИСП70/Е17Е13=002657 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015004100112657
    emit_word(W_0113, f);
    // --- WORD 0114 @ 005360 ---
    // N_GEN 0384 vzu.lst:344  КОМАНДА 00 26 05411  ПО    ПРОДЛИ
    // N_GEN 0385 vzu.lst:345  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:314,315
    // BE-COMMENT vzu.be:314 если 0 – нет ожидающих событий
    // BE-COMMENT vzu.be:315 иначе загрузить аргумент ещё раз
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260541100102213
    emit_word(W_0114, f);
    // === SECTION: НЕТЕС1 ===
    // --- WORD 0115 @ 005361 ---
    // N_GEN 0386 vzu.lst:346  КОМАНДА 00 24 02000  НЕТЕС1 УИА   ’2000’
    // N_GEN 0387 vzu.lst:347  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE vzu.be:316,317
    // BE-COMMENT vzu.be:316 блокировка прерываний
    // BE-COMMENT vzu.be:317 прочитать слово по адресу М16
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕТЕС1)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200070100000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 005362 ---
    // N_GEN 0388 vzu.lst:348  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0389 vzu.lst:349  КОМАНДА 00 013 0143  СЛЦ   Е16
    // COMMENT-SOURCE vzu.be:318
    // BE-COMMENT vzu.be:318 блокировка прерываний с защитой
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300130143
    emit_word(W_0116, f);
    // --- WORD 0117 @ 005363 ---
    // N_GEN 0390 vzu.lst:350  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 0391 vzu.lst:351  КОМАНДА 00 27 05365  ПЕ    МЛСОБ
    // COMMENT-SOURCE vzu.be:320,321
    // BE-COMMENT vzu.be:320 проверить бит 18
    // BE-COMMENT vzu.be:321 если 1 – событие МЛ (код 22)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014102705365
    emit_word(W_0117, f);
    // --- WORD 0118 @ 005364 ---
    // N_GEN 0392 vzu.lst:352  КОМАНДА 00 010 0135  СЧ    Е22
    // COMMENT-SOURCE vzu.be:322
    // BE-COMMENT vzu.be:322 иначе загрузить код 22 (событие
    // BE-COMMENT vzu.be:323 МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: * МЛ))
    // PROVENANCE [PROVED lst-code] OBJECT 0010013502200000
    emit_word(W_0118, f);
    // === SECTION: МЛСОБ ===
    // --- WORD 0119 @ 005365 ---
    // N_GEN 0394 vzu.lst:355  КОМАНДА 00 036 0105  МЛСОБ  СДА   64+5
    // N_GEN 0395 vzu.lst:356  КОМАНДА 00 000 0000  ЗП    РЭ1
    // COMMENT-SOURCE vzu.be:325
    // BE-COMMENT vzu.be:325 сохранить код
    // SYMTAB SYM РЭ1 owner ДИСП70 disp70.be.tab:593
    // N2 R: +ДИСП70/РЭ1=002204 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010500002204
    emit_word(W_0119, f);
    // --- WORD 0120 @ 005366 ---
    // N_GEN 0396 vzu.lst:357  КОМАНДА 00 030 0077  СЧРЖ  ’77’
    // N_GEN 0397 vzu.lst:358  КОМАНДА 00 015 0000  ИЛИ   П30
    // COMMENT-SOURCE vzu.be:326
    // BE-COMMENT vzu.be:326 сохранить РК
    // SYMTAB SYM П30 owner ДИСП70 disp70.be.tab:508
    // N2 R: +ДИСП70/П30=000526 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0030007700150526
    emit_word(W_0120, f);
    // --- WORD 0121 @ 005367 ---
    // N_GEN 0398 vzu.lst:359  КОМАНДА 00 000 0000  ЗП    РК
    // N_GEN 0399 vzu.lst:360  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:329
    // BE-COMMENT vzu.be:329 адрес ИПЗ в М16
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 L: +ДИСП70/РК=002214 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221402300474
    emit_word(W_0121, f);
    // --- WORD 0122 @ 005370 ---
    // N_GEN 0400 vzu.lst:361  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0401 vzu.lst:362  КОМАНДА 16 010 0076  СЧ    62(М16)
    // COMMENT-SOURCE vzu.be:331
    // BE-COMMENT vzu.be:331 проверить 62-е слово ИПЗ
    // BE-COMMENT vzu.be:332 (события)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000070100076
    emit_word(W_0122, f);
    // --- WORD 0123 @ 005371 ---
    // N_GEN 0403 vzu.lst:364  КОМАНДА 00 011 0110  И     Е43
    // N_GEN 0404 vzu.lst:365  КОМАНДА 00 27 05410  ПЕ    ЕССОБЭ
    // COMMENT-SOURCE vzu.be:333,334
    // BE-COMMENT vzu.be:333 бит 43 (ожидание события)
    // BE-COMMENT vzu.be:334 есть ожидание → ессобэ
    // SYMTAB SYM - (no .be.tab entry; lst label: * (СОБЫ)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011002705410
    emit_word(W_0123, f);
    // --- WORD 0124 @ 005372 ---
    // N_GEN 0405 vzu.lst:366  КОМАНДА 16 010 0041  СЧ    33(М16)
    // N_GEN 0407 vzu.lst:368  КОМАНДА 00 011 0000  И     Е17Е13
    // COMMENT-SOURCE vzu.be:335,337
    // BE-COMMENT vzu.be:335 проверить 33-е слово ИПЗ
    // BE-COMMENT vzu.be:336 (режимы)
    // BE-COMMENT vzu.be:337 признак реакции на экстракод
    // SYMTAB SYM Е17Е13 owner ДИСП70 disp70.be.tab:123
    // N2 R: +ДИСП70/Е17Е13=002657 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010004100112657
    emit_word(W_0124, f);
    // --- WORD 0125 @ 005373 ---
    // N_GEN 0408 vzu.lst:369  КОМАНДА 00 26 05410  ПО    ЕССОБЭ
    // N_GEN 0409 vzu.lst:370  КОМАНДА 00 010 0146  СЧ    Е13
    // COMMENT-SOURCE vzu.be:338,339
    // BE-COMMENT vzu.be:338 если 0 → ессобэ (событий нет)
    // BE-COMMENT vzu.be:339 иначе загрузить код 13
    // BE-COMMENT vzu.be:340 (принудительный вызов)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260541000100146
    emit_word(W_0125, f);
    // === SECTION: НАДО ===
    // --- WORD 0126 @ 005374 ---
    // N_GEN 0411 vzu.lst:372  КОМАНДА 00 23  0000  НАДО   МОД   ГУС
    // N_GEN 0412 vzu.lst:373  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE vzu.be:341
    // BE-COMMENT vzu.be:341 адрес ИПЗ в М16
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047472400000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 005375 ---
    // N_GEN 0413 vzu.lst:374  КОМАНДА 00 000 0000  ЗП    РЭ1
    // N_GEN 0414 vzu.lst:375  КОМАНДА 16 012 0041  НТЖ   33(М16)
    // COMMENT-SOURCE vzu.be:343,344
    // BE-COMMENT vzu.be:343 сохранить код 13
    // BE-COMMENT vzu.be:344 снять флаг ожидания в 33-м
    // BE-COMMENT vzu.be:345 слове
    // SYMTAB SYM РЭ1 owner ДИСП70 disp70.be.tab:593
    // N2 L: +ДИСП70/РЭ1=002204 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000220470120041
    emit_word(W_0127, f);
    // --- WORD 0128 @ 005376 ---
    // N_GEN 0416 vzu.lst:377  КОМАНДА 16 000 0041  ЗП    33(М16)
    // N_GEN 0417 vzu.lst:378  КОМАНДА 00 010 0000  СЧ    РЭ1
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РЭ1 owner ДИСП70 disp70.be.tab:593
    // N2 R: +ДИСП70/РЭ1=002204 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000004100102204
    emit_word(W_0128, f);
    // --- WORD 0129 @ 005377 ---
    // N_GEN 0418 vzu.lst:379  КОМАНДА 00 036 0073  СДА   64-5
    // N_GEN 0419 vzu.lst:380  КОМАНДА 00 015 0000  ИЛИ   И16
    // COMMENT-SOURCE vzu.be:348,349
    // BE-COMMENT vzu.be:348 сдвинуть влево на 5
    // BE-COMMENT vzu.be:349 добавить код операции
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 R: +ДИСП70/И16=002217 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007300152217
    emit_word(W_0129, f);
    // --- WORD 0130 @ 005400 ---
    // N_GEN 0420 vzu.lst:381  КОМАНДА 16 23 00104  МОД   Е47(М16)
    // N_GEN 0421 vzu.lst:382  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE vzu.be:350
    // BE-COMMENT vzu.be:350 7 группа в ГУС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7230010472400000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 005401 ---
    // N_GEN 0422 vzu.lst:383  КОМАНДА 00 24 02000  УИА   ’2000’
    // N_GEN 0423 vzu.lst:384  КОМАНДА 16 100 7775  ЗП    -3(М16)
    // COMMENT-SOURCE vzu.be:352,353
    // BE-COMMENT vzu.be:352 блокировка прерываний
    // BE-COMMENT vzu.be:353 записать контекст по адресу
    // BE-COMMENT vzu.be:354 (М16-3)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200071007775
    emit_word(W_0131, f);
    // --- WORD 0132 @ 005402 ---
    // N_GEN 0425 vzu.lst:386  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0426 vzu.lst:387  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:355,356
    // BE-COMMENT vzu.be:355 блокировка прерываний с защитой
    // BE-COMMENT vzu.be:356 загрузить исходный аргумент
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300102213
    emit_word(W_0132, f);
    // --- WORD 0133 @ 005403 ---
    // N_GEN 0427 vzu.lst:388  КОМАНДА 00 24 02000  УИА   ’2000’
    // N_GEN 0428 vzu.lst:389  КОМАНДА 16 100 7777  ЗП    -1(М16)
    // COMMENT-SOURCE vzu.be:358
    // BE-COMMENT vzu.be:358 записать по адресу (М16-1)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200071007777
    emit_word(W_0133, f);
    // --- WORD 0134 @ 005404 ---
    // N_GEN 0429 vzu.lst:390  КОМАНДА 00 042 0032  СЧИ   М32
    // N_GEN 0430 vzu.lst:391  КОМАНДА 16 100 7776  ЗП    -2(М16)
    // COMMENT-SOURCE vzu.be:359,360
    // BE-COMMENT vzu.be:359 сохранить адрес возврата
    // BE-COMMENT vzu.be:360 записать по адресу (М16-2)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042003271007776
    emit_word(W_0134, f);
    // --- WORD 0135 @ 005405 ---
    // N_GEN 0431 vzu.lst:392  КОМАНДА 16 110 7775  СЧ    -3(М16)
    // N_GEN 0432 vzu.lst:393  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE vzu.be:361
    // BE-COMMENT vzu.be:361 загрузить записанное
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7110777502402003
    emit_word(W_0135, f);
    // --- WORD 0136 @ 005406 ---
    // N_GEN 0433 vzu.lst:394  КОМАНДА 16 044 0032  УИИ   М32(М16)
    // N_GEN 0434 vzu.lst:395  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:363,364
    // BE-COMMENT vzu.be:363 М32 = адрес возврата
    // BE-COMMENT vzu.be:364 обновить М16
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7044003200400016
    emit_word(W_0136, f);
    // --- WORD 0137 @ 005407 ---
    // N_GEN 0435 vzu.lst:396  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:365
    // BE-COMMENT vzu.be:365 выход из экстракода
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300500002200000
    emit_word(W_0137, f);
    // === SECTION: ЕССОБЭ ===
    // --- WORD 0138 @ 005410 ---
    // N_GEN 0436 vzu.lst:398  КОМАНДА 00 010 0000  ЕССОБЭ СЧ    РЭ1
    // N_GEN 0437 vzu.lst:399  КОМАНДА 16 31  0000  ПВ    ПЕЭКС(М16)
    // COMMENT-SOURCE vzu.be:366,367
    // BE-COMMENT vzu.be:366 сохранённый код события
    // BE-COMMENT vzu.be:367 проверить перехват
    // SYMTAB SYM РЭ1 owner ДИСП70 disp70.be.tab:593
    // N2 L: +ДИСП70/РЭ1=002204 +extra 00000
    // N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010220473116641
    emit_word(W_0138, f);
    // === SECTION: ПРОДЛИ ===
    // --- WORD 0139 @ 005411 ---
    // N_GEN 0438 vzu.lst:400  КОМАНДА 00 24 02000  ПРОДЛИ УИА   ’2000’
    // N_GEN 0439 vzu.lst:401  КОМАНДА 16 010 0000  СЧ    (М16)
    // COMMENT-SOURCE vzu.be:369
    // BE-COMMENT vzu.be:369 прочитать слово по адресу М16
    // SYMTAB SYM - (no .be.tab entry; lst label: ПРОДЛИ)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200070100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 005412 ---
    // N_GEN 0440 vzu.lst:402  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0441 vzu.lst:403  КОМАНДА 00 013 0143  СЛЦ   Е16
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300130143
    emit_word(W_0140, f);
    // --- WORD 0141 @ 005413 ---
    // N_GEN 0442 vzu.lst:406  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 0443 vzu.lst:407  КОМАНДА 00 26 05415  ПО    ВХЭ70А
    // COMMENT-SOURCE vzu.be:373
    // BE-COMMENT vzu.be:373 если 0 → нет защиты страницы
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014102605415
    emit_word(W_0141, f);
    // --- WORD 0142 @ 005414 ---
    // N_GEN 0444 vzu.lst:408  КОМАНДА 00 010 0000  СЧ    Е37Е36
    // COMMENT-SOURCE vzu.be:374
    // BE-COMMENT vzu.be:374 маска 37–36 (разметка)
    // SYMTAB SYM Е37Е36 owner ДИСП70 disp70.be.tab:164
    // N2 L: +ДИСП70/Е37Е36=002343 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010234302200000
    emit_word(W_0142, f);
    // === SECTION: ВХЭ70А ===
    // --- WORD 0143 @ 005415 ---
    // N_GEN 0445 vzu.lst:410  КОМАНДА 00 012 0000  ВХЭ70А НТЖ   ВСЕЕД
    // N_GEN 0446 vzu.lst:411  КОМАНДА 00 012 0000  НТЖ   Е47П43
    // COMMENT-SOURCE vzu.be:375,376
    // BE-COMMENT vzu.be:375 инвертировать
    // BE-COMMENT vzu.be:376 инвертировать ещё раз
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
    // N2 R: +ДИСП70/Е47П43=000463 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012016300120463
    emit_word(W_0143, f);
    // --- WORD 0144 @ 005416 ---
    // N_GEN 0447 vzu.lst:412  КОМАНДА 00 24 00000  УИА
    // N_GEN 0448 vzu.lst:413  КОМАНДА 00 040 0000  УИ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000000400000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 005417 ---
    // N_GEN 0449 vzu.lst:414  КОМАНДА 00 24 02000  УИА   ’2000’
    // N_GEN 0450 vzu.lst:415  КОМАНДА 16 011 0000  И     (М16)
    // COMMENT-SOURCE vzu.be:380
    // BE-COMMENT vzu.be:380 проверить защиту страницы инф.
    // BE-COMMENT vzu.be:381 слова
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200070110000
    emit_word(W_0145, f);
    // === SECTION: АНВО1Е ===
    // --- WORD 0146 @ 005420 ---
    // N_GEN 0452 vzu.lst:417  КОМАНДА 00 24 02003  АНВО1Е УИА   ’2003’
    // N_GEN 0453 vzu.lst:418  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:382
    // BE-COMMENT vzu.be:382 блокировка прерываний с защитой
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200302300474
    emit_word(W_0146, f);
    // --- WORD 0147 @ 005421 ---
    // N_GEN 0454 vzu.lst:419  КОМАНДА 00 000 0103  ЗП    Е48   ЗАДАЧА СИСТЕМНАЯ
    // N_GEN 0455 vzu.lst:420  КОМАНДА 00 036 0124  СДА   64+20
    // COMMENT-SOURCE vzu.be:385
    // BE-COMMENT vzu.be:385 выделить номер физического
    // BE-COMMENT vzu.be:386 листа (разряды 21–24)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000010300360124
    emit_word(W_0147, f);
    // --- WORD 0148 @ 005422 ---
    // N_GEN 0457 vzu.lst:422  КОМАНДА 00 011 0000  И     Е15П11
    // N_GEN 0459 vzu.lst:424  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:387,389
    // BE-COMMENT vzu.be:387 маска 15–11 (выделение нужных
    // BE-COMMENT vzu.be:388 бит)
    // BE-COMMENT vzu.be:389 М16 = номер физического листа
    // SYMTAB SYM Е15П11 owner ДИСП70 disp70.be.tab:116
    // N2 L: +ДИСП70/Е15П11=000464 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011046400400016
    emit_word(W_0148, f);
    // --- WORD 0149 @ 005423 ---
    // N_GEN 0460 vzu.lst:425  КОМАНДА 00 010 0000  СЧ    ШОПТИМ
    // N_GEN 0462 vzu.lst:427  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:390,392
    // BE-COMMENT vzu.be:390 ШОПТИМ – шкала задач,
    // BE-COMMENT vzu.be:391 ожидающих оптимизацию
    // BE-COMMENT vzu.be:392 по номеру текущей задачи
    // SYMTAB SYM ШОПТИМ owner ДИСП70 disp70.be.tab:843
    // N2 L: +ДИСП70/ШОПТИМ=003016 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010301602302222
    emit_word(W_0149, f);
    // --- WORD 0150 @ 005424 ---
    // N_GEN 0463 vzu.lst:428  КОМАНДА 00 015 0102  ИЛИ   Е48-1
    // N_GEN 0464 vzu.lst:429  КОМАНДА 00 000 0000  ЗП    ШОПТИМ
    // COMMENT-SOURCE vzu.be:393,394
    // BE-COMMENT vzu.be:393 установить бит задачи в шкале
    // BE-COMMENT vzu.be:394 задача теперь помечена как
    // BE-COMMENT vzu.be:395 ожидающая оптимизацию
    // SYMTAB SYM ШОПТИМ owner ДИСП70 disp70.be.tab:843
    // N2 R: +ДИСП70/ШОПТИМ=003016 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010200003016
    emit_word(W_0150, f);
    // --- WORD 0151 @ 005425 ---
    // N_GEN 0466 vzu.lst:431  КОМАНДА 00 24 02000  УИА   ’2000’
    // N_GEN 0468 vzu.lst:433  КОМАНДА 16 010 0024  СЧ    20(М16)
    // COMMENT-SOURCE vzu.be:396,398
    // BE-COMMENT vzu.be:396 запрет прерываний и приписки
    // BE-COMMENT vzu.be:397 (режим супервизора)
    // BE-COMMENT vzu.be:398 прочитать регистр приписки
    // BE-COMMENT vzu.be:399 (20-й общий регистр)
    // SYMTAB SYM - (no .be.tab entry; lst label: * (РЕЖИ)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200070100024
    emit_word(W_0151, f);
    // --- WORD 0152 @ 005426 ---
    // N_GEN 0470 vzu.lst:435  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0472 vzu.lst:437  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:400,402
    // BE-COMMENT vzu.be:400 разрешить прерывания, сохранить
    // BE-COMMENT vzu.be:401 защиту
    // BE-COMMENT vzu.be:402 сохранить номер листа
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЗАЩИТ)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300420016
    emit_word(W_0152, f);
    // --- WORD 0153 @ 005427 ---
    // N_GEN 0473 vzu.lst:438  КОМАНДА 00 036 0112  СДА   64+10
    // N_GEN 0475 vzu.lst:440  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE vzu.be:403,405
    // BE-COMMENT vzu.be:403 выделить старшие разряды
    // BE-COMMENT vzu.be:404 (поле номера задачи?)
    // BE-COMMENT vzu.be:405 сбросить биты 1–5 (инверсия
    // BE-COMMENT vzu.be:406 37₈)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036011200120515
    emit_word(W_0153, f);
    // --- WORD 0154 @ 005430 ---
    // N_GEN 0477 vzu.lst:442  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 0478 vzu.lst:443  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:407,408
    // BE-COMMENT vzu.be:407 временно сохранить в СМ
    // BE-COMMENT vzu.be:408 адрес ИПЗ задачи
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221302300474
    emit_word(W_0154, f);
    // --- WORD 0155 @ 005431 ---
    // N_GEN 0479 vzu.lst:444  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0480 vzu.lst:445  КОМАНДА 00 010 0000  СЧ    ШОПТИМ
    // COMMENT-SOURCE vzu.be:409,410
    // BE-COMMENT vzu.be:409 М16 = адрес ИПЗ
    // BE-COMMENT vzu.be:410 шкала ожидающих оптимизацию
    // SYMTAB SYM ШОПТИМ owner ДИСП70 disp70.be.tab:843
    // N2 R: +ДИСП70/ШОПТИМ=003016 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000000103016
    emit_word(W_0155, f);
    // --- WORD 0156 @ 005432 ---
    // N_GEN 0481 vzu.lst:446  КОМАНДА 00 23  0000  МОД   НЗАД
    // N_GEN 0482 vzu.lst:447  КОМАНДА 00 015 0102  ИЛИ   Е48-1
    // COMMENT-SOURCE vzu.be:411,412
    // BE-COMMENT vzu.be:411 по текущей задаче
    // BE-COMMENT vzu.be:412 установить бит (уже установлен,
    // BE-COMMENT vzu.be:413 повторно)
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200150102
    emit_word(W_0156, f);
    // --- WORD 0157 @ 005433 ---
    // N_GEN 0484 vzu.lst:449  КОМАНДА 00 23  0000  МОД   НЗАД
    // N_GEN 0486 vzu.lst:451  КОМАНДА 00 012 0102  НТЖ   Е48-1
    // COMMENT-SOURCE vzu.be:414,416
    // BE-COMMENT vzu.be:414 снова модификация для снятия
    // BE-COMMENT vzu.be:415 бита
    // BE-COMMENT vzu.be:416 сбросить бит задачи – оптими-
    // BE-COMMENT vzu.be:417 зация больше не требуется
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200120102
    emit_word(W_0157, f);
    // --- WORD 0158 @ 005434 ---
    // N_GEN 0488 vzu.lst:453  КОМАНДА 00 000 0000  ЗП    ШОПТИМ
    // N_GEN 0489 vzu.lst:454  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:418,419
    // BE-COMMENT vzu.be:418 обновить шкалу
    // BE-COMMENT vzu.be:419 разряд слова ИПЗ
    // SYMTAB SYM ШОПТИМ owner ДИСП70 disp70.be.tab:843
    // N2 L: +ДИСП70/ШОПТИМ=003016 +extra 00000
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000301670100103
    emit_word(W_0158, f);
    // --- WORD 0159 @ 005435 ---
    // N_GEN 0490 vzu.lst:455  КОМАНДА 00 036 0114  СДА   64+12
    // N_GEN 0492 vzu.lst:457  КОМАНДА 00 011 0000  И     П77
    // COMMENT-SOURCE vzu.be:420,422
    // BE-COMMENT vzu.be:420 сдвиг для выделения поля
    // BE-COMMENT vzu.be:421 операции
    // BE-COMMENT vzu.be:422 оставить 6 бит (0–77₈)
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 R: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036011400110172
    emit_word(W_0159, f);
    // --- WORD 0160 @ 005436 ---
    // N_GEN 0493 vzu.lst:458  КОМАНДА 00 000 0000  ЗП    И16
    // N_GEN 0494 vzu.lst:459  КОМАНДА 00 013 0157  СЛЦ   Е4
    // COMMENT-SOURCE vzu.be:423,424
    // BE-COMMENT vzu.be:423 сохранить в И16
    // BE-COMMENT vzu.be:424 добавить 4
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 L: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221700130157
    emit_word(W_0160, f);
    // --- WORD 0161 @ 005437 ---
    // N_GEN 0495 vzu.lst:460  КОМАНДА 00 011 0155  И     Е6
    // N_GEN 0496 vzu.lst:461  КОМАНДА 00 26 05456  ПО    Э70МБ
    // COMMENT-SOURCE vzu.be:425,426
    // BE-COMMENT vzu.be:425 проверить 6-й разряд
    // BE-COMMENT vzu.be:426 если 0 → обмен с МБ (код 70)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015502605456
    emit_word(W_0161, f);
    // --- WORD 0162 @ 005440 ---
    // N_GEN 0497 vzu.lst:462  КОМАНДА 16 010 0000  СЧ    АРХМЛ(М16)    = 53 В
    // БОЭК1
    // N_GEN 0498 vzu.lst:463  КОМАНДА 00 23  0000  МОД   И16
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АРХМЛ owner БОЭК1 boek1.be.tab:15
    // N2 L: +БОЭК1/АРХМЛ=000065 +extra 00000
    // N2 R: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010006502302217
    emit_word(W_0162, f);
    // --- WORD 0163 @ 005441 ---
    // N_GEN 0499 vzu.lst:464  КОМАНДА 00 011 0053  И     Е48-24
    // N_GEN 0500 vzu.lst:465  КОМАНДА 00 26 05462  ПО    АНВО1
    // COMMENT-SOURCE vzu.be:430
    // BE-COMMENT vzu.be:430 если 0 → АНВО1 (устройство не
    // BE-COMMENT vzu.be:431 занято)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011005302605462
    emit_word(W_0163, f);
    // --- WORD 0164 @ 005442 ---
    // N_GEN 0502 vzu.lst:467  КОМАНДА 00 30  0000  ПБ    Э70АРХ
    // COMMENT-SOURCE vzu.be:432
    // BE-COMMENT vzu.be:432 иначе → обработка архивного
    // BE-COMMENT vzu.be:433 обмена
    // SYMTAB SYM - (no .be.tab entry; lst label: *)
    // N2 L: NO ADDRESS for РЕЗАРХ/Э70АРХ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0307537002200000
    emit_word(W_0164, f);
    // === SECTION: СИМ ===
    // --- WORD 0165 @ 005443 ---
    // N_GEN 0505 vzu.lst:473  КОМАНДА 00 042 0015  СИМ    СЧИ   М15
    // N_GEN 0506 vzu.lst:474  КОМАНДА 00 000 0000  ЗП    И15
    // COMMENT-SOURCE vzu.be:435
    // BE-COMMENT vzu.be:435 сохранить адрес возврата
    // SYMTAB SYM И15 owner ДИСП70 disp70.be.tab:295
    // N2 R: +ДИСП70/И15=002216 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001500002216
    emit_word(W_0165, f);
    // --- WORD 0166 @ 005444 ---
    // N_GEN 0507 vzu.lst:475  КОМАНДА 00 23  0000  МОД   НЗАД
    // N_GEN 0508 vzu.lst:476  КОМАНДА 15 24 00000  УИА   (М15)
    // COMMENT-SOURCE vzu.be:437,438
    // BE-COMMENT vzu.be:437 по номеру текущей задачи
    // BE-COMMENT vzu.be:438 М15 = адрес ИПЗ задачи
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222266400000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 005445 ---
    // N_GEN 0509 vzu.lst:477  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // N_GEN 0510 vzu.lst:478  КОМАНДА 16 000 0000  ЗП    ИНФ(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // N2 R: +ДИСП70/ИНФ=000115 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010370000115
    emit_word(W_0167, f);
    // --- WORD 0168 @ 005446 ---
    // N_GEN 0511 vzu.lst:479  КОМАНДА 00 010 0000  СЧ    Ш1
    // N_GEN 0512 vzu.lst:480  КОМАНДА 15 015 0102  ИЛИ   Е48-1(М15)
    // COMMENT-SOURCE vzu.be:441,442
    // BE-COMMENT vzu.be:441 Ш1 – шкала ожидания события
    // BE-COMMENT vzu.be:442 установить бит задачи
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 L: +ДИСП70/Ш1=003004 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010300464150102
    emit_word(W_0168, f);
    // --- WORD 0169 @ 005447 ---
    // N_GEN 0513 vzu.lst:481  КОМАНДА 00 000 0000  ЗП    Ш1
    // N_GEN 0515 vzu.lst:483  КОМАНДА 00 030 0077  СЧРЖ  ’77’
    // COMMENT-SOURCE vzu.be:443,445
    // BE-COMMENT vzu.be:443 задача помечена как ожидающая
    // BE-COMMENT vzu.be:444 событие
    // BE-COMMENT vzu.be:445 считать РАУ и РК
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 L: +ДИСП70/Ш1=003004 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000300400300077
    emit_word(W_0169, f);
    // --- WORD 0170 @ 005450 ---
    // N_GEN 0516 vzu.lst:484  КОМАНДА 00 015 0000  ИЛИ   П23
    // N_GEN 0518 vzu.lst:486  КОМАНДА 00 000 0000  ЗП    РК
    // COMMENT-SOURCE vzu.be:446,448
    // BE-COMMENT vzu.be:446 добавить бит 23 (признак вызова
    // BE-COMMENT vzu.be:447 события)
    // BE-COMMENT vzu.be:448 сохранить в регистре команды
    // SYMTAB SYM П23 owner ДИСП70 disp70.be.tab:505
    // N2 L: +ДИСП70/П23=000450 +extra 50000
    // N2 R: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015045000002214
    emit_word(W_0170, f);
    // --- WORD 0171 @ 005451 ---
    // N_GEN 0519 vzu.lst:487  КОМАНДА 00 044 0027  УИИ   М27
    // N_GEN 0520 vzu.lst:488  КОМАНДА 00 042 0032  СЧИ   М32
    // COMMENT-SOURCE vzu.be:449,450
    // BE-COMMENT vzu.be:449 М27 = текущий РАУ (состояние)
    // BE-COMMENT vzu.be:450 сохранить адрес возврата из
    // BE-COMMENT vzu.be:451 экстракода
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0044002700420032
    emit_word(W_0171, f);
    // --- WORD 0172 @ 005452 ---
    // N_GEN 0522 vzu.lst:490  КОМАНДА 00 040 0033  УИ    М33
    // N_GEN 0523 vzu.lst:491  КОМАНДА 00 042 0017  СЧИ   М17
    // COMMENT-SOURCE vzu.be:452,453
    // BE-COMMENT vzu.be:452 М33 = М32
    // BE-COMMENT vzu.be:453 сохранить указатель стека
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЭКСТР)
    // PROVENANCE [PROVED lst-code] OBJECT 0040003300420017
    emit_word(W_0172, f);
    // --- WORD 0173 @ 005453 ---
    // N_GEN 0524 vzu.lst:492  КОМАНДА 00 000 0000  ЗП    И17
    // N_GEN 0525 vzu.lst:493  КОМАНДА 15 010 0102  СЧ    Е48-1(М15)
    // COMMENT-SOURCE vzu.be:455
    // BE-COMMENT vzu.be:455 маска задачи
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 L: +ДИСП70/И17=002220 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000222064100102
    emit_word(W_0173, f);
    // --- WORD 0174 @ 005454 ---
    // N_GEN 0526 vzu.lst:494  КОМАНДА 16 24  0000  УИА   БПУ(М16)
    // N_GEN 0528 vzu.lst:496  КОМАНДА 15 31  0000  ПВ    ИЗШГП(М15)
    // COMMENT-SOURCE vzu.be:456,458
    // BE-COMMENT vzu.be:456 адрес возврата – блок полного
    // BE-COMMENT vzu.be:457 упрятывания (БПУ)
    // BE-COMMENT vzu.be:458 исключить задачу из шкалы
    // BE-COMMENT vzu.be:459 готовности пользователей
    // SYMTAB SYM БПУ owner ДИСП70 disp70.be.tab:43
    // N2 L: +ДИСП70/БПУ=004201 +extra 00000
    // N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240420167117773
    emit_word(W_0174, f);
    // --- WORD 0175 @ 005455 ---
    // N_GEN 0530 vzu.lst:498  КОМАНДА 00 010 0000  СЧ    СОБА40
    // N_GEN 0532 vzu.lst:500  КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
    // COMMENT-SOURCE vzu.be:460,462
    // BE-COMMENT vzu.be:460 код события 40₈ (архивное
    // BE-COMMENT vzu.be:461 событие)
    // BE-COMMENT vzu.be:462 установить событие и разбудить
    // BE-COMMENT vzu.be:463 задачу
    // BE-COMMENT vzu.be:465 ПРОДОЛЖЕНИЕ ОБРАБОТКИ ОБМЕНА: АНАЛИЗ УСТРОЙСТВ,
    // BE-COMMENT vzu.be:466 ПРОВЕРКА ГОТОВНОСТИ, ПЕРЕХОД К АРХИВНОМУ
    // BE-COMMENT vzu.be:467 ОБМЕНУ ИЛИ К ОБРАБОТКЕ ОШИБОК.
    // BE-COMMENT vzu.be:468 НОМЕРА СЛОВ ИПЗ ДАНЫ В ДЕСЯТИЧНОЙ СИСТЕМЕ.
    // BE-COMMENT vzu.be:469 Е16, Е18 – БИТЫ В 40-М СЛОВЕ ИПЗ (E48).
    // BE-COMMENT vzu.be:470 ОПРЕДЕЛЯЮТ ТИП УСТРОЙСТВА:
    // BE-COMMENT vzu.be:471 Е18=0 → МБ, Е18=1 И Е16=0 → МЛ,
    // BE-COMMENT vzu.be:472 Е18=1 И Е16=1 → МД.
    // SYMTAB SYM СОБА40 owner ДИСП70 disp70.be.tab:624
    // N2 L: +ДИСП70/СОБА40=003014 +extra 00000
    // N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010301403004715
    emit_word(W_0175, f);
    // === SECTION: Э70МБ ===
    // --- WORD 0176 @ 005456 ---
    // N_GEN 0544 vzu.lst:512  КОМАНДА 16 010 0000  Э70МБ  СЧ    ИНФСЛП(М16)
    // N_GEN 0545 vzu.lst:513  КОМАНДА 00 011 0114  И     Е39
    // COMMENT-SOURCE vzu.be:474,475
    // BE-COMMENT vzu.be:474 инф. слово обмена ИПЗ (E48)
    // BE-COMMENT vzu.be:475 проверить 39-й разряд
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010300110114
    emit_word(W_0176, f);
    // --- WORD 0177 @ 005457 ---
    // N_GEN 0546 vzu.lst:514  КОМАНДА 16 011 0050  И     40(М16)
    // N_GEN 0547 vzu.lst:515  КОМАНДА 00 27  0000  ПЕ    Э70АРХ
    // COMMENT-SOURCE vzu.be:476,477
    // BE-COMMENT vzu.be:476 проверить 32-е слово ИПЗ (40₈)
    // BE-COMMENT vzu.be:477 если оба бита не 0 → архив
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for РЕЗАРХ/Э70АРХ
    // PROVENANCE [TESTED lst-reloc] OBJECT 7011005002775370
    emit_word(W_0177, f);
    // --- WORD 0178 @ 005460 ---
    // N_GEN 0548 vzu.lst:516  КОМАНДА 16 010 0040  СЧ    32(М16)
    // N_GEN 0549 vzu.lst:517  КОМАНДА 00 23  0000  МОД   СМ
    // COMMENT-SOURCE vzu.be:478,479
    // BE-COMMENT vzu.be:478 взять 26-е слово ИПЗ (32₈)
    // BE-COMMENT vzu.be:479 по индексу из СМ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010004002302213
    emit_word(W_0178, f);
    // --- WORD 0179 @ 005461 ---
    // N_GEN 0550 vzu.lst:518  КОМАНДА 00 015 0103  ИЛИ   Е48
    // N_GEN 0551 vzu.lst:519  КОМАНДА 16 000 0040  ЗП    32(М16)
    // COMMENT-SOURCE vzu.be:480,481
    // BE-COMMENT vzu.be:480 установить 48-й разряд
    // BE-COMMENT vzu.be:481 записать в 26-е слово ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015010370000040
    emit_word(W_0179, f);
    // === SECTION: АНВО1 ===
    // --- WORD 0180 @ 005462 ---
    // N_GEN 0553 vzu.lst:521  КОМАНДА 00 24 02003  АНВО1  УИА   ’2003’
    // N_GEN 0554 vzu.lst:522  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:483,484
    // BE-COMMENT vzu.be:483 блокировка прерываний с защитой
    // BE-COMMENT vzu.be:484 адрес ИПЗ задачи
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200302300474
    emit_word(W_0180, f);
    // --- WORD 0181 @ 005463 ---
    // N_GEN 0555 vzu.lst:523  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0556 vzu.lst:524  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:485,486
    // BE-COMMENT vzu.be:485 М16 = адрес ИПЗ
    // BE-COMMENT vzu.be:486 инф. слово обмена ИПЗ
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000070100103
    emit_word(W_0181, f);
    // --- WORD 0182 @ 005464 ---
    // N_GEN 0557 vzu.lst:525  КОМАНДА 00 013 0143  СЛЦ   Е16
    // N_GEN 0559 vzu.lst:527  КОМАНДА 00 011 0141  И     Е18
    // COMMENT-SOURCE vzu.be:487,489
    // BE-COMMENT vzu.be:487 добавить 16 (сдвиг для проверки
    // BE-COMMENT vzu.be:488 бита 18)
    // BE-COMMENT vzu.be:489 выделить бит 18
    // SYMTAB SYM - (no .be.tab entry; lst label: * БИТА)
    // PROVENANCE [PROVED lst-code] OBJECT 0013014300110141
    emit_word(W_0182, f);
    // --- WORD 0183 @ 005465 ---
    // N_GEN 0560 vzu.lst:528  КОМАНДА 00 26 05471  ПО    АНВО2
    // N_GEN 0561 vzu.lst:529  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:490,491
    // BE-COMMENT vzu.be:490 если 0 → переход к анво2 (МБ)
    // BE-COMMENT vzu.be:491 иначе проверить разметку МД
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260547170100103
    emit_word(W_0183, f);
    // --- WORD 0184 @ 005466 ---
    // N_GEN 0562 vzu.lst:530  КОМАНДА 00 011 0000  И     Е37Е36
    // N_GEN 0563 vzu.lst:531  КОМАНДА 00 012 0000  НТЖ   Е37Е36
    // COMMENT-SOURCE vzu.be:492
    // BE-COMMENT vzu.be:492 маска 37–36 (разметка)
    // SYMTAB SYM Е37Е36 owner ДИСП70 disp70.be.tab:164
    // N2 L: +ДИСП70/Е37Е36=002343 +extra 10000
    // N2 R: +ДИСП70/Е37Е36=002343 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011234300122343
    emit_word(W_0184, f);
    // --- WORD 0185 @ 005467 ---
    // N_GEN 0564 vzu.lst:532  КОМАНДА 00 27 05471  ПЕ    АНВО2
    // N_GEN 0565 vzu.lst:533  КОМАНДА 00 010 0123  СЧ    Е32
    // COMMENT-SOURCE vzu.be:494,495
    // BE-COMMENT vzu.be:494 если не равно → анво2 (не разм.)
    // BE-COMMENT vzu.be:495 установить признак "МД 3.0"
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270547100100123
    emit_word(W_0185, f);
    // --- WORD 0186 @ 005470 ---
    // N_GEN 0566 vzu.lst:536  КОМАНДА 16 015 0050  ИЛИ   40(М16)
    // N_GEN 0567 vzu.lst:537  КОМАНДА 16 000 0050  ЗП    40(М16)
    // COMMENT-SOURCE vzu.be:496
    // BE-COMMENT vzu.be:496 в 32-е слово ИПЗ (40₈)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7015005070000050
    emit_word(W_0186, f);
    // === SECTION: АНВО2 ===
    // --- WORD 0187 @ 005471 ---
    // N_GEN 0568 vzu.lst:538  КОМАНДА 16 010 0050  АНВО2  СЧ    40(М16)
    // N_GEN 0569 vzu.lst:539  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:498
    // BE-COMMENT vzu.be:498 загрузить 32-е слово ИПЗ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010005000002213
    emit_word(W_0187, f);
    // --- WORD 0188 @ 005472 ---
    // N_GEN 0570 vzu.lst:540  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // N_GEN 0571 vzu.lst:541  КОМАНДА 00 011 0114  И     Е39
    // COMMENT-SOURCE vzu.be:500
    // BE-COMMENT vzu.be:500 проверить 39-й разряд в 40-м слове
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010300110114
    emit_word(W_0188, f);
    // --- WORD 0189 @ 005473 ---
    // N_GEN 0572 vzu.lst:542  КОМАНДА 00 26 05501  ПО    ДДУБ
    // N_GEN 0573 vzu.lst:543  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:502,503
    // BE-COMMENT vzu.be:502 если 0 → ддуб (дублирование)
    // BE-COMMENT vzu.be:503 проверить 40-й разряд
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260550170100103
    emit_word(W_0189, f);
    // --- WORD 0190 @ 005474 ---
    // N_GEN 0574 vzu.lst:544  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 0575 vzu.lst:545  КОМАНДА 00 27 05477  ПЕ    ГАШ36
    // COMMENT-SOURCE vzu.be:505
    // BE-COMMENT vzu.be:505 если 1 → гашение 36
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011302705477
    emit_word(W_0190, f);
    // --- WORD 0191 @ 005475 ---
    // N_GEN 0576 vzu.lst:546  КОМАНДА 16 010 0033  СЧ    27(М16)
    // N_GEN 0577 vzu.lst:547  КОМАНДА 00 011 0127  И     Е28
    // COMMENT-SOURCE vzu.be:506,507
    // BE-COMMENT vzu.be:506 проверить 23-е слово ИПЗ (27₈)
    // BE-COMMENT vzu.be:507 бит 28
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010003300110127
    emit_word(W_0191, f);
    // --- WORD 0192 @ 005476 ---
    // N_GEN 0578 vzu.lst:548  КОМАНДА 00 26 05532  ПО    ЗАППАР
    // COMMENT-SOURCE vzu.be:508
    // BE-COMMENT vzu.be:508 если 0 → заппар (запись пары?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260553202200000
    emit_word(W_0192, f);
    // === SECTION: ГАШ36 ===
    // --- WORD 0193 @ 005477 ---
    // N_GEN 0579 vzu.lst:550  КОМАНДА 16 010 0000  ГАШ36  СЧ    ИНФСЛП(М16)
    // N_GEN 0580 vzu.lst:551  КОМАНДА 00 015 0000  ИЛИ   Е37Е36
    // COMMENT-SOURCE vzu.be:509
    // BE-COMMENT vzu.be:509 снять биты 36–37
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // N2 R: +ДИСП70/Е37Е36=002343 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010300152343
    emit_word(W_0193, f);
    // --- WORD 0194 @ 005500 ---
    // N_GEN 0581 vzu.lst:552  КОМАНДА 00 012 0000  НТЖ   Е37Е36
    // N_GEN 0582 vzu.lst:553  КОМАНДА 16 000 0000  ЗП    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:512
    // BE-COMMENT vzu.be:512 записать в 40-е слово ИПЗ
    // SYMTAB SYM Е37Е36 owner ДИСП70 disp70.be.tab:164
    // N2 L: +ДИСП70/Е37Е36=002343 +extra 20000
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012234370000103
    emit_word(W_0194, f);
    // === SECTION: ДДУБ ===
    // --- WORD 0195 @ 005501 ---
    // N_GEN 0583 vzu.lst:554  КОМАНДА 16 010 0000  ДДУБ   СЧ    ИНФСЛП(М16)
    // N_GEN 0584 vzu.lst:555  КОМАНДА 00 036 0114  СДА   64+12
    // COMMENT-SOURCE vzu.be:513
    // BE-COMMENT vzu.be:513 выделить номер операции
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010300360114
    emit_word(W_0195, f);
    // --- WORD 0196 @ 005502 ---
    // N_GEN 0585 vzu.lst:556  КОМАНДА 00 011 0000  И     П77
    // N_GEN 0586 vzu.lst:557  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 L: +ДИСП70/П77=000172 +extra 10000
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011017200002215
    emit_word(W_0196, f);
    // --- WORD 0197 @ 005503 ---
    // N_GEN 0587 vzu.lst:558  КОМАНДА 00 013 0157  СЛЦ   Е4
    // N_GEN 0588 vzu.lst:559  КОМАНДА 00 011 0155  И     Е6
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013015700110155
    emit_word(W_0197, f);
    // --- WORD 0198 @ 005504 ---
    // N_GEN 0589 vzu.lst:560  КОМАНДА 00 26 05514  ПО    ДД
    // N_GEN 0590 vzu.lst:561  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:519,520
    // BE-COMMENT vzu.be:519 если 0 → дд (диски?)
    // BE-COMMENT vzu.be:520 иначе проверить 59-е слово
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260551400102213
    emit_word(W_0198, f);
    // --- WORD 0199 @ 005505 ---
    // N_GEN 0591 vzu.lst:562  КОМАНДА 00 23  0000  МОД   РМР
    // N_GEN 0592 vzu.lst:563  КОМАНДА 00 011 0073  И     59
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230221500110073
    emit_word(W_0199, f);
    // --- WORD 0200 @ 005506 ---
    // N_GEN 0593 vzu.lst:564  КОМАНДА 00 26 05514  ПО    ДД
    // COMMENT-SOURCE vzu.be:523
    // BE-COMMENT vzu.be:523 если 0 → дд
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260551402200000
    emit_word(W_0200, f);
    // === SECTION: АНДИ1 ===
    // --- WORD 0201 @ 005507 ---
    // N_GEN 0594 vzu.lst:566  КОМАНДА 00 23  0000  АНДИ1  МОД   ГУС
    // N_GEN 0595 vzu.lst:567  КОМАНДА 00 010 0103  СЧ    Е48
    // COMMENT-SOURCE vzu.be:524
    // BE-COMMENT vzu.be:524 установить бит E47 в 40-м слове
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100103
    emit_word(W_0201, f);
    // --- WORD 0202 @ 005510 ---
    // N_GEN 0596 vzu.lst:568  КОМАНДА 00 015 0104  ИЛИ   Е47
    // N_GEN 0597 vzu.lst:569  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010402300474
    emit_word(W_0202, f);
    // --- WORD 0203 @ 005511 ---
    // N_GEN 0598 vzu.lst:570  КОМАНДА 00 000 0103  ЗП    Е48
    // N_GEN 0599 vzu.lst:571  КОМАНДА 00 30 06413  ПБ    АНДИ2
    // COMMENT-SOURCE vzu.be:529
    // BE-COMMENT vzu.be:529 переход к анди2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000010303006413
    emit_word(W_0203, f);
    // === SECTION: ПЗЗ ===
    // --- WORD 0204 @ 005512 ---
    // N_GEN 0601 vzu.lst:573  КОМАНДА 00 010 0000  ПЗЗ    СЧ    АСБОЙБ
    // N_GEN 0602 vzu.lst:574  КОМАНДА 00 040 0033  УИ    М33
    // COMMENT-SOURCE vzu.be:531,532
    // BE-COMMENT vzu.be:531 адрес обработчика сбоев
    // BE-COMMENT vzu.be:532 М33 = адрес возврата
    // SYMTAB SYM АСБОЙБ owner ДИСП70 disp70.be.tab:7
    // N2 L: +ДИСП70/АСБОЙБ=001773 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010177300400033
    emit_word(W_0204, f);
    // --- WORD 0205 @ 005513 ---
    // N_GEN 0603 vzu.lst:575  КОМАНДА 00 010 0000  СЧ    ИВ25
    // N_GEN 0604 vzu.lst:576  КОМАНДА 00 30 05517  ПБ    ПЗ1
    // COMMENT-SOURCE vzu.be:533,534
    // BE-COMMENT vzu.be:533 конфигурация прерывания
    // BE-COMMENT vzu.be:534 перейти к пз1
    // SYMTAB SYM ИВ25 owner ДИСП70 disp70.be.tab:302
    // N2 L: +ДИСП70/ИВ25=003267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010326703005517
    emit_word(W_0205, f);
    // === SECTION: ДД ===
    // --- WORD 0206 @ 005514 ---
    // N_GEN 0606 vzu.lst:578  КОМАНДА 16 010 0051  ДД     СЧ    41(М16)
    // N_GEN 0607 vzu.lst:579  КОМАНДА 00 011 0161  И     Е2
    // COMMENT-SOURCE vzu.be:536,537
    // BE-COMMENT vzu.be:536 проверить 33-е слово ИПЗ (41₈)
    // BE-COMMENT vzu.be:537 бит 2
    // SYMTAB SYM - (no .be.tab entry; lst label: ДД)
    // PROVENANCE [PROVED lst-code] OBJECT 7010005100110161
    emit_word(W_0206, f);
    // --- WORD 0207 @ 005515 ---
    // N_GEN 0608 vzu.lst:580  КОМАНДА 00 27 05512  ПЕ    ПЗЗ
    // N_GEN 0609 vzu.lst:581  КОМАНДА 00 042 0032  СЧИ   М32
    // COMMENT-SOURCE vzu.be:538,539
    // BE-COMMENT vzu.be:538 если установлен → пзз (авария?)
    // BE-COMMENT vzu.be:539 иначе сохранить адрес возврата
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270551200420032
    emit_word(W_0207, f);
    // --- WORD 0208 @ 005516 ---
    // N_GEN 0610 vzu.lst:582  КОМАНДА 00 040 0033  УИ    М33
    // N_GEN 0611 vzu.lst:583  КОМАНДА 00 010 0000  СЧ
    // COMMENT-SOURCE vzu.be:541
    // BE-COMMENT vzu.be:541 , СМ = 0
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040003300100000
    emit_word(W_0208, f);
    // === SECTION: ПЗ1 ===
    // --- WORD 0209 @ 005517 ---
    // N_GEN 0612 vzu.lst:584  КОМАНДА 00 040 0027  ПЗ1    УИ    М27
    // N_GEN 0613 vzu.lst:585  КОМАНДА 16 010 0000  СЧ    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:542,543
    // BE-COMMENT vzu.be:542 М27 = 0
    // BE-COMMENT vzu.be:543 загрузить 40-е слово ИПЗ (E48)
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040002770100103
    emit_word(W_0209, f);
    // --- WORD 0210 @ 005520 ---
    // N_GEN 0614 vzu.lst:586  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 0615 vzu.lst:587  КОМАНДА 00 013 0143  СЛЦ   Е16
    // COMMENT-SOURCE vzu.be:545
    // BE-COMMENT vzu.be:545 добавить 16 (проверка бита 18)
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221300130143
    emit_word(W_0210, f);
    // --- WORD 0211 @ 005521 ---
    // N_GEN 0616 vzu.lst:588  КОМАНДА 00 011 0141  И     Е18
    // N_GEN 0617 vzu.lst:589  КОМАНДА 00 26 05554  ПО    АНВО5
    // COMMENT-SOURCE vzu.be:546,547
    // BE-COMMENT vzu.be:546 выделить бит 18
    // BE-COMMENT vzu.be:547 если 0 → АНВО5 (МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014102605554
    emit_word(W_0211, f);
    // --- WORD 0212 @ 005522 ---
    // N_GEN 0618 vzu.lst:590  КОМАНДА 00 010 0000  СЧ    СМ
    // N_GEN 0619 vzu.lst:591  КОМАНДА 00 011 0117  И     Е36
    // COMMENT-SOURCE vzu.be:549
    // BE-COMMENT vzu.be:549 проверить бит 36
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300110117
    emit_word(W_0212, f);
    // --- WORD 0213 @ 005523 ---
    // N_GEN 0620 vzu.lst:592  КОМАНДА 00 26 05525  ПО    АНВОБ
    // N_GEN 0622 vzu.lst:594  КОМАНДА 16 010 0077  СЧ    63(М16)
    // COMMENT-SOURCE vzu.be:550,552
    // BE-COMMENT vzu.be:550 если 0 → анвоб (освобождение
    // BE-COMMENT vzu.be:551 направления разметки)
    // BE-COMMENT vzu.be:552 взять 51-е слово ИПЗ (63₈)
    // SYMTAB SYM - (no .be.tab entry; lst label: * НАПРА)
    // PROVENANCE [PROVED lst-code] OBJECT 0260552570100077
    emit_word(W_0213, f);
    // --- WORD 0214 @ 005524 ---
    // N_GEN 0623 vzu.lst:595  КОМАНДА 00 30  0000  ПБ    Г6
    // COMMENT-SOURCE vzu.be:553
    // BE-COMMENT vzu.be:553 переход на г6 (ХЛАМ)
    // SYMTAB SYM - (no .be.tab entry; lst label: *)
    // N2 L: NO ADDRESS for ХЛАМ/Г6
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306723502200000
    emit_word(W_0214, f);
    // === SECTION: АНВОБ ===
    // --- WORD 0215 @ 005525 ---
    // N_GEN 0625 vzu.lst:598  КОМАНДА 00 010 0000  АНВОБ  СЧ    Е42П1
    // N_GEN 0626 vzu.lst:601  КОМАНДА 00 015 0103  ИЛИ   Е48
    // COMMENT-SOURCE vzu.be:555
    // BE-COMMENT vzu.be:555 маска 42–1 разрядов
    // SYMTAB SYM Е42П1 owner ДИСП70 disp70.be.tab:174
    // N2 L: +ДИСП70/Е42П1=003057 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010305700150103
    emit_word(W_0215, f);
    // --- WORD 0216 @ 005526 ---
    // N_GEN 0627 vzu.lst:602  КОМАНДА 16 011 0000  И     ИНФСЛП(М16)
    // N_GEN 0628 vzu.lst:603  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:557
    // BE-COMMENT vzu.be:557 применить к 40-му слову
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 10000
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7011010300002213
    emit_word(W_0216, f);
    // --- WORD 0217 @ 005527 ---
    // N_GEN 0629 vzu.lst:604  КОМАНДА 16 010 0000  СЧ    ЯЧОБМЛ(М16)
    // N_GEN 0630 vzu.lst:605  КОМАНДА 00 013 0116  СЛЦ   Е37
    // COMMENT-SOURCE vzu.be:559
    // BE-COMMENT vzu.be:559 проверить ячейку обмена МЛ
    // SYMTAB SYM ЯЧОБМЛ owner ДИСП70 disp70.be.tab:918
    // N2 L: +ДИСП70/ЯЧОБМЛ=000101 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010100130116
    emit_word(W_0217, f);
    // --- WORD 0218 @ 005530 ---
    // N_GEN 0631 vzu.lst:606  КОМАНДА 00 26 05531  ПО    ВХМЛП
    // N_GEN 0632 vzu.lst:607  КОМАНДА 16 000 0000  ЗП    ЯЧОБМЛ(М16)
    // COMMENT-SOURCE vzu.be:561,562
    // BE-COMMENT vzu.be:561 если 0 → вхмлп
    // BE-COMMENT vzu.be:562 иначе сохранить
    // SYMTAB SYM ЯЧОБМЛ owner ДИСП70 disp70.be.tab:918
    // N2 R: +ДИСП70/ЯЧОБМЛ=000101 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260553170000101
    emit_word(W_0218, f);
    // === SECTION: ВХМЛП ===
    // --- WORD 0219 @ 005531 ---
    // N_GEN 0633 vzu.lst:608  КОМАНДА 16 24 00001  ВХМЛП  УИА   1(М16)
    // N_GEN 0634 vzu.lst:609  КОМАНДА 00 30 05233  ПБ    ВХМЛ
    // COMMENT-SOURCE vzu.be:563,564
    // BE-COMMENT vzu.be:563 М16 = 1
    // BE-COMMENT vzu.be:564 перейти к ВХМЛ (вход в обмен МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХМЛП)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000103005233
    emit_word(W_0219, f);
    // === SECTION: ЗАППАР ===
    // --- WORD 0220 @ 005532 ---
    // N_GEN 0636 vzu.lst:611  КОМАНДА 16 010 0000  ЗАППАР СЧ    ИНФСЛП(М16)
    // N_GEN 0637 vzu.lst:612  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:566
    // BE-COMMENT vzu.be:566 инф. слово обмена
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010300002213
    emit_word(W_0220, f);
    // --- WORD 0221 @ 005533 ---
    // N_GEN 0638 vzu.lst:613  КОМАНДА 00 26 05531  ПО    ВХМЛП
    // N_GEN 0639 vzu.lst:614  КОМАНДА 00 036 0136  СДА   64+30
    // COMMENT-SOURCE vzu.be:568,569
    // BE-COMMENT vzu.be:568 если 0 → вхмлп
    // BE-COMMENT vzu.be:569 выделить номер листа (разряды
    // BE-COMMENT vzu.be:570 30–37)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260553100360136
    emit_word(W_0221, f);
    // --- WORD 0222 @ 005534 ---
    // N_GEN 0641 vzu.lst:616  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0643 vzu.lst:618  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE vzu.be:571,573
    // BE-COMMENT vzu.be:571 оставить 5 младших бит (номер
    // BE-COMMENT vzu.be:572 листа)
    // BE-COMMENT vzu.be:573 инвертировать: маска всех бит,
    // BE-COMMENT vzu.be:574 кроме 5 младших
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 10000
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051500120515
    emit_word(W_0222, f);
    // --- WORD 0223 @ 005535 ---
    // N_GEN 0645 vzu.lst:620  КОМАНДА 00 000 0000  ЗП    РМР
    // N_GEN 0646 vzu.lst:621  КОМАНДА 16 010 0040  СЧ    32(М16)
    // COMMENT-SOURCE vzu.be:575,576
    // BE-COMMENT vzu.be:575 сохранить маску
    // BE-COMMENT vzu.be:576 взять 26-е слово ИПЗ (32₈) –
    // BE-COMMENT vzu.be:577 шкала защиты листов
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221570100040
    emit_word(W_0223, f);
    // --- WORD 0224 @ 005536 ---
    // N_GEN 0648 vzu.lst:623  КОМАНДА 00 23  0000  МОД   РМР
    // N_GEN 0649 vzu.lst:624  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:578,579
    // BE-COMMENT vzu.be:578 сместиться на номер листа
    // BE-COMMENT vzu.be:579 проверить 48-й разряд (защита
    // BE-COMMENT vzu.be:580 этого листа)
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230221500110103
    emit_word(W_0224, f);
    // --- WORD 0225 @ 005537 ---
    // N_GEN 0651 vzu.lst:626  КОМАНДА 00 26 05541  ПО    НЕВ
    // N_GEN 0652 vzu.lst:627  КОМАНДА 16 012 0040  НТЖ   32(М16)
    // COMMENT-SOURCE vzu.be:581,582
    // BE-COMMENT vzu.be:581 если лист не защищён → нев
    // BE-COMMENT vzu.be:582 иначе снять защиту
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЭТОГО)
    // PROVENANCE [PROVED lst-code] OBJECT 0260554170120040
    emit_word(W_0225, f);
    // --- WORD 0226 @ 005540 ---
    // N_GEN 0653 vzu.lst:628  КОМАНДА 16 000 0040  ЗП    32(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000004002200000
    emit_word(W_0226, f);
    // === SECTION: НЕВ ===
    // --- WORD 0227 @ 005541 ---
    // N_GEN 0654 vzu.lst:630  КОМАНДА 16 24 00062  НЕВ    УИА   50(М16)
    // N_GEN 0655 vzu.lst:631  КОМАНДА 00 30 07102  ПБ    ЗАПЭКС
    // COMMENT-SOURCE vzu.be:584,585
    // BE-COMMENT vzu.be:584 код ошибки 50
    // BE-COMMENT vzu.be:585 перейти к записи экстракода
    // SYMTAB SYM - (no .be.tab entry; lst label: НЕВ)
    // PROVENANCE [PROVED lst-code] OBJECT 7240006203007102
    emit_word(W_0227, f);
    // === SECTION: ИМ ===
    // --- WORD 0228 @ 005542 ---
    // N_GEN 0657 vzu.lst:633  КОМАНДА 00 24 02003  ИМ     УИА   ’2003’
    // N_GEN 0658 vzu.lst:634  КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
    // COMMENT-SOURCE vzu.be:587,588
    // BE-COMMENT vzu.be:587 блокировка прерываний с защитой
    // BE-COMMENT vzu.be:588 установить режим разметки
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300000455
    emit_word(W_0228, f);
    // --- WORD 0229 @ 005543 ---
    // N_GEN 0659 vzu.lst:635  КОМАНДА 00 044 0027  УИИ   М27
    // N_GEN 0660 vzu.lst:636  КОМАНДА 00 042 0032  СЧИ   М32
    // COMMENT-SOURCE vzu.be:589,590
    // BE-COMMENT vzu.be:589 сохранить М27
    // BE-COMMENT vzu.be:590 сохранить адрес возврата
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0044002700420032
    emit_word(W_0229, f);
    // --- WORD 0230 @ 005544 ---
    // N_GEN 0661 vzu.lst:637  КОМАНДА 00 040 0033  УИ    М33
    // N_GEN 0662 vzu.lst:638  КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
    // COMMENT-SOURCE vzu.be:592
    // BE-COMMENT vzu.be:592 проверить 39-й разряд
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040003300100455
    emit_word(W_0230, f);
    // --- WORD 0231 @ 005545 ---
    // N_GEN 0663 vzu.lst:639  КОМАНДА 00 011 0114  И     Е39
    // N_GEN 0664 vzu.lst:640  КОМАНДА 00 26 05525  ПО    АНВОБ
    // COMMENT-SOURCE vzu.be:594
    // BE-COMMENT vzu.be:594 если 0 → освобождение
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011402605525
    emit_word(W_0231, f);
    // --- WORD 0232 @ 005546 ---
    // N_GEN 0665 vzu.lst:641  КОМАНДА 00 23  0000  МОД   РЕЖРАЗ
    // N_GEN 0666 vzu.lst:642  КОМАНДА 00 010 0000  СЧ    КУС2-1
    // COMMENT-SOURCE vzu.be:595
    // BE-COMMENT vzu.be:595 иначе проверить направление
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230045500102110
    emit_word(W_0232, f);
    // --- WORD 0233 @ 005547 ---
    // N_GEN 0667 vzu.lst:643  КОМАНДА 00 011 0157  И     Е4
    // N_GEN 0668 vzu.lst:644  КОМАНДА 00 26 05552  ПО    АНВОВ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015702605552
    emit_word(W_0233, f);
    // --- WORD 0234 @ 005550 ---
    // N_GEN 0669 vzu.lst:645  КОМАНДА 00 010 0000  СЧ
    // N_GEN 0670 vzu.lst:646  КОМАНДА 00 033 0141  УВВ   ’141’
    // COMMENT-SOURCE vzu.be:600
    // BE-COMMENT vzu.be:600 гашение режима стирания в КВУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000000330141
    emit_word(W_0234, f);
    // --- WORD 0235 @ 005551 ---
    // N_GEN 0671 vzu.lst:647  КОМАНДА 00 23  0000  МОД   РЕЖРАЗ
    // N_GEN 0672 vzu.lst:648  КОМАНДА 00 000 0000  ЗП    КУС2-1
    // COMMENT-SOURCE vzu.be:602
    // BE-COMMENT vzu.be:602 освободить направление
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230045500002110
    emit_word(W_0235, f);
    // --- WORD 0236 @ 005552 ---
    // N_GEN 0673 vzu.lst:649  КОМАНДА 00 000 0000  АНВОВ  ЗП    РАЗМГ
    // N_GEN 0675 vzu.lst:651  КОМАНДА 00 000 0000  ЗП    РСЧРАЗ
    // COMMENT-SOURCE vzu.be:603,605
    // BE-COMMENT vzu.be:603 очистить флаг разметки МГ –
    // BE-COMMENT vzu.be:604 разметка больше не активна
    // BE-COMMENT vzu.be:605 очистить счётчик разметки –
    // BE-COMMENT vzu.be:606 сброс таймера
    // SYMTAB SYM РАЗМГ owner ДИСП70 disp70.be.tab:565
    // N2 L: +ДИСП70/РАЗМГ=000452 +extra 00000
    // N2 R: +ДИСП70/РСЧРАЗ=000456 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000045200000456
    emit_word(W_0236, f);
    // --- WORD 0237 @ 005553 ---
    // N_GEN 0677 vzu.lst:653  КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
    // N_GEN 0679 vzu.lst:655  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:607,609
    // BE-COMMENT vzu.be:607 очистить режим разметки –
    // BE-COMMENT vzu.be:608 выход из режима
    // BE-COMMENT vzu.be:609 завершить экстракод
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000045503005000
    emit_word(W_0237, f);
    // === SECTION: АНВО5 ===
    // --- WORD 0238 @ 005554 ---
    // N_GEN 0681 vzu.lst:657  КОМАНДА 00 010 0000  АНВО5  СЧ    СМ
    // N_GEN 0682 vzu.lst:658  КОМАНДА 00 011 0114  И     Е39
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300110114
    emit_word(W_0238, f);
    // --- WORD 0239 @ 005555 ---
    // N_GEN 0683 vzu.lst:659  КОМАНДА 00 26 05557  ПО    ДЕП
    // N_GEN 0684 vzu.lst:660  КОМАНДА 16 010 0104  СЧ    Е47(М16)
    // COMMENT-SOURCE vzu.be:613,614
    // BE-COMMENT vzu.be:613 если 0 → ДЕП (обмен с дисками?)
    // BE-COMMENT vzu.be:614 проверить 39-е слово ИПЗ (47₈)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260555770100104
    emit_word(W_0239, f);
    // --- WORD 0240 @ 005556 ---
    // N_GEN 0685 vzu.lst:661  КОМАНДА 00 011 0000  И     Е24П16
    // N_GEN 0686 vzu.lst:662  КОМАНДА 00 27 05507  ПЕ    АНДИ1
    // COMMENT-SOURCE vzu.be:616
    // BE-COMMENT vzu.be:616 если не 0 → АНДИ1 (физический
    // BE-COMMENT vzu.be:617 обмен с диском)
    // BE-COMMENT vzu.be:619 ОБРАБОТКА ЗАВЕРШЕНИЯ ОБМЕНА С ДИСКАМИ И МЛ.
    // BE-COMMENT vzu.be:620 ПРОДОЛЖЕНИЕ С МЕТКИ ДЕП ДО ПРШ.
    // BE-COMMENT vzu.be:621 НОМЕРА СЛОВ ИПЗ ДАНЫ В ДЕСЯТИЧНОЙ СИСТЕМЕ.
    // SYMTAB SYM Е24П16 owner ДИСП70 disp70.be.tab:141
    // N2 L: +ДИСП70/Е24П16=000507 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011050702705507
    emit_word(W_0240, f);
    // === SECTION: ДЕП ===
    // --- WORD 0241 @ 005557 ---
    // N_GEN 0693 vzu.lst:671  КОМАНДА 16 24 00001  ДЕП    УИА   1(М16)
    // COMMENT-SOURCE vzu.be:623
    // BE-COMMENT vzu.be:623 М16 = 1 (признак МБ/МД)
    // SYMTAB SYM - (no .be.tab entry; lst label: ДЕП)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000102200000
    emit_word(W_0241, f);
    // === SECTION: ДЕ ===
    // --- WORD 0242 @ 005560 ---
    // N_GEN 0694 vzu.lst:673  КОМАНДА 16 010 0000  ДЕ     СЧ    ШКМБ(М16)
    // N_GEN 0695 vzu.lst:674  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:624,625
    // BE-COMMENT vzu.be:624 шкала занятости МБ (0 – МБ, 1 – МД)
    // BE-COMMENT vzu.be:625 по номеру текущей задачи
    // SYMTAB SYM ШКМБ owner ДИСП70 disp70.be.tab:810
    // N2 L: +ДИСП70/ШКМБ=003374 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010337402302222
    emit_word(W_0242, f);
    // --- WORD 0243 @ 005561 ---
    // N_GEN 0696 vzu.lst:675  КОМАНДА 00 015 0102  ИЛИ   Е48-1
    // N_GEN 0697 vzu.lst:676  КОМАНДА 16 000 0000  ЗП    ШКМБ(М16)
    // COMMENT-SOURCE vzu.be:626,627
    // BE-COMMENT vzu.be:626 установить бит задачи
    // BE-COMMENT vzu.be:627 задача заняла устройство
    // SYMTAB SYM ШКМБ owner ДИСП70 disp70.be.tab:810
    // N2 R: +ДИСП70/ШКМБ=003374 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010270003374
    emit_word(W_0243, f);
    // --- WORD 0244 @ 005562 ---
    // N_GEN 0698 vzu.lst:677  КОМАНДА 00 010 0000  СЧ    ШЗПОМБ
    // N_GEN 0699 vzu.lst:678  КОМАНДА 00 27 06432  ПЕ    НЕЛЬ
    // COMMENT-SOURCE vzu.be:628,629
    // BE-COMMENT vzu.be:628 шкала задержки обмена МБ
    // BE-COMMENT vzu.be:629 если не 0 → отложить
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376302706432
    emit_word(W_0244, f);
    // --- WORD 0245 @ 005563 ---
    // N_GEN 0700 vzu.lst:679  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 0701 vzu.lst:680  КОМАНДА 00 000 0000  ЗП    ШЗПОМБ
    // COMMENT-SOURCE vzu.be:630
    // BE-COMMENT vzu.be:630 установить флаг задержки
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 R: +ДИСП70/ШЗПОМБ=003763 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300003763
    emit_word(W_0245, f);
    // --- WORD 0246 @ 005564 ---
    // N_GEN 0702 vzu.lst:681  КОМАНДА 16 24 05632  УИА   ВХЗОБ(М16)
    // N_GEN 0703 vzu.lst:682  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:632
    // BE-COMMENT vzu.be:632 адрес возврата обработчика МБ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240563200420016
    emit_word(W_0246, f);
    // --- WORD 0247 @ 005565 ---
    // N_GEN 0704 vzu.lst:683  КОМАНДА 00 000 0000  ЗП    ИПОБМ+3
    // N_GEN 0705 vzu.lst:684  КОМАНДА 00 010 0111  СЧ    Е42
    // COMMENT-SOURCE vzu.be:634,635
    // BE-COMMENT vzu.be:634 сохранить в 3-м слове ИПЗ обмена
    // BE-COMMENT vzu.be:635 запросить прерывание по МБ
    // SYMTAB SYM ИПОБМ owner ДИСП70 disp70.be.tab:315
    // N2 L: +ДИСП70/ИПОБМ=000337 +literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000034200100111
    emit_word(W_0247, f);
    // === SECTION: ПРОГР ===
    // --- WORD 0248 @ 005566 ---
    // N_GEN 0706 vzu.lst:685  КОМАНДА 15 044 0016  ПРОГР  УИИ   М16(М15)
    // N_GEN 0707 vzu.lst:686  КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
    // COMMENT-SOURCE vzu.be:636,637
    // BE-COMMENT vzu.be:636 сохранить М15
    // BE-COMMENT vzu.be:637 установить бит готовности
    // SYMTAB SYM ВШГ owner ВИСП visp.be.tab:25
    // N2 R: +ВИСП/ВШГ=017760 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6444001667117760
    emit_word(W_0248, f);
    // --- WORD 0249 @ 005567 ---
    // N_GEN 0708 vzu.lst:687  КОМАНДА 16 044 0015  УИИ   М15(М16)
    // N_GEN 0709 vzu.lst:688  КОМАНДА 00 30 06432  ПБ    НЕЛЬ
    // COMMENT-SOURCE vzu.be:638,639
    // BE-COMMENT vzu.be:638 восстановить М15
    // BE-COMMENT vzu.be:639 перейти к ожиданию
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7044001503006432
    emit_word(W_0249, f);
    // === SECTION: АНВО6А ===
    // --- WORD 0250 @ 005570 ---
    // N_GEN 0711 vzu.lst:690  КОМАНДА 00 042 0015  АНВО6А СЧИ   М15
    // N_GEN 0712 vzu.lst:691  КОМАНДА 00 000 0000  ЗП    И15
    // COMMENT-SOURCE vzu.be:641
    // BE-COMMENT vzu.be:641 сохранить М15
    // SYMTAB SYM И15 owner ДИСП70 disp70.be.tab:295
    // N2 R: +ДИСП70/И15=002216 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001500002216
    emit_word(W_0250, f);
    // === SECTION: НАБПУ ===
    // --- WORD 0251 @ 005571 ---
    // N_GEN 0713 vzu.lst:692  КОМАНДА 00 042 0017  НАБПУ  СЧИ   М17
    // N_GEN 0714 vzu.lst:693  КОМАНДА 00 000 0000  ЗП    И17
    // COMMENT-SOURCE vzu.be:643
    // BE-COMMENT vzu.be:643 сохранить М17
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 R: +ДИСП70/И17=002220 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001700002220
    emit_word(W_0251, f);
    // --- WORD 0252 @ 005572 ---
    // N_GEN 0715 vzu.lst:694  КОМАНДА 00 30  0000  ПБ    БПУ
    // COMMENT-SOURCE vzu.be:645
    // BE-COMMENT vzu.be:645 перейти к блоку полного упрятывания
    // SYMTAB SYM БПУ owner ДИСП70 disp70.be.tab:43
    // N2 L: +ДИСП70/БПУ=004201 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300420102200000
    emit_word(W_0252, f);
    // === SECTION: АНВО8 ===
    // --- WORD 0253 @ 005573 ---
    // N_GEN 0717 vzu.lst:697  КОМАНДА 16 24 00072  АНВО8  УИА   58(М16)
    // N_GEN 0718 vzu.lst:698  КОМАНДА 00 30 07103  ПБ    ЗАПЭК1
    // COMMENT-SOURCE vzu.be:647,648
    // BE-COMMENT vzu.be:647 код ошибки 58: лист в экстракоде
    // BE-COMMENT vzu.be:648 перейти к обработке ошибки
    // SYMTAB SYM АНВО8 vzu.be.tab:11
    // PROVENANCE [PROVED lst-code] OBJECT 7240007203007103
    emit_word(W_0253, f);
    // === SECTION: АНВО9 ===
    // --- WORD 0254 @ 005574 ---
    // N_GEN 0720 vzu.lst:700  КОМАНДА 16 24 05462  АНВО9  УИА   АНВО1(М16)
    // N_GEN 0721 vzu.lst:701  КОМАНДА 16 044 0033  УИИ   М33(М16)
    // COMMENT-SOURCE vzu.be:650,651
    // BE-COMMENT vzu.be:650 адрес возврата = АНВО1
    // BE-COMMENT vzu.be:651 М33 = адрес возврата
    // SYMTAB SYM АНВО9 vzu.be.tab:13
    // PROVENANCE [PROVED lst-code] OBJECT 7240546270440033
    emit_word(W_0254, f);
    // --- WORD 0255 @ 005575 ---
    // N_GEN 0722 vzu.lst:702  КОМАНДА 00 010 0000  СЧ    НЗАД
    // N_GEN 0723 vzu.lst:703  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:652,653
    // BE-COMMENT vzu.be:652 номер текущей задачи
    // BE-COMMENT vzu.be:653 М16 = номер задачи
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010222200400016
    emit_word(W_0255, f);
    // --- WORD 0256 @ 005576 ---
    // N_GEN 0724 vzu.lst:704  КОМАНДА 00 010 0000  СЧ    ИВ25
    // N_GEN 0725 vzu.lst:705  КОМАНДА 00 040 0027  УИ    М27
    // COMMENT-SOURCE vzu.be:654,655
    // BE-COMMENT vzu.be:654 конфигурация прерывания
    // BE-COMMENT vzu.be:655 установить М27
    // SYMTAB SYM ИВ25 owner ДИСП70 disp70.be.tab:302
    // N2 L: +ДИСП70/ИВ25=003267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010326700400027
    emit_word(W_0256, f);
    // --- WORD 0257 @ 005577 ---
    // N_GEN 0726 vzu.lst:706  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0727 vzu.lst:707  КОМАНДА 00 010 0103  СЧ    Е48
    // COMMENT-SOURCE vzu.be:656
    // BE-COMMENT vzu.be:656 проверить 40-е слово ИПЗ (E48)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100103
    emit_word(W_0257, f);
    // --- WORD 0258 @ 005600 ---
    // N_GEN 0728 vzu.lst:708  КОМАНДА 00 011 0117  И     Е36
    // N_GEN 0729 vzu.lst:709  КОМАНДА 00 26 05222  ПО    АНВО9А
    // COMMENT-SOURCE vzu.be:658,659
    // BE-COMMENT vzu.be:658 бит 36 (признак разметки)
    // BE-COMMENT vzu.be:659 если 0 → анво9а
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011702605222
    emit_word(W_0258, f);
    // --- WORD 0259 @ 005601 ---
    // N_GEN 0730 vzu.lst:710  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 0731 vzu.lst:711  КОМАНДА 00 010 0103  СЧ    Е48
    // COMMENT-SOURCE vzu.be:660
    // BE-COMMENT vzu.be:660 проверить тип устройства
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100103
    emit_word(W_0259, f);
    // --- WORD 0260 @ 005602 ---
    // N_GEN 0732 vzu.lst:712  КОМАНДА 00 013 0143  СЛЦ   Е16
    // N_GEN 0733 vzu.lst:713  КОМАНДА 00 011 0141  И     Е18
    // COMMENT-SOURCE vzu.be:662
    // BE-COMMENT vzu.be:662 сдвиг для проверки бита 18
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013014300110141
    emit_word(W_0260, f);
    // --- WORD 0261 @ 005603 ---
    // N_GEN 0734 vzu.lst:714  КОМАНДА 00 26 05222  ПО    АНВО9А
    // N_GEN 0735 vzu.lst:715  КОМАНДА 00 010 0000  СЧ    РАЗМГ
    // COMMENT-SOURCE vzu.be:664,665
    // BE-COMMENT vzu.be:664 если 0 → заказ на МБ
    // BE-COMMENT vzu.be:665 флаг разметки МГ
    // SYMTAB SYM РАЗМГ owner ДИСП70 disp70.be.tab:565
    // N2 R: +ДИСП70/РАЗМГ=000452 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260522200100452
    emit_word(W_0261, f);
    // --- WORD 0262 @ 005604 ---
    // N_GEN 0736 vzu.lst:716  КОМАНДА 00 27 05222  ПЕ    АНВО9А
    // N_GEN 0738 vzu.lst:718  КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
    // COMMENT-SOURCE vzu.be:666,668
    // BE-COMMENT vzu.be:666 если установлен → задание
    // BE-COMMENT vzu.be:667 на разметку определено
    // BE-COMMENT vzu.be:668 маска задачи
    // SYMTAB SYM - (no .be.tab entry; lst label: * НА РА)
    // PROVENANCE [PROVED lst-code] OBJECT 0270522270100102
    emit_word(W_0262, f);
    // --- WORD 0263 @ 005605 ---
    // N_GEN 0739 vzu.lst:719  КОМАНДА 00 000 0000  ЗП    ШЗРАЗМ
    // N_GEN 0741 vzu.lst:721  КОМАНДА 00 30 06433  ПБ    АНВО9Б
    // COMMENT-SOURCE vzu.be:669,671
    // BE-COMMENT vzu.be:669 закрыть задачу разметки
    // BE-COMMENT vzu.be:670 до определения задания
    // BE-COMMENT vzu.be:671 перейти к ожиданию
    // SYMTAB SYM ШЗРАЗМ owner ДИСП70 disp70.be.tab:784
    // N2 L: +ДИСП70/ШЗРАЗМ=002073 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000207303006433
    emit_word(W_0263, f);
    // === SECTION: НИС ===
    // --- WORD 0264 @ 005606 ---
    // N_GEN 0743 vzu.lst:723  КОМАНДА 16 010 0000  НИС    СЧ    ШКОМЛ(М16)
    // N_GEN 0744 vzu.lst:724  КОМАНДА 17 015 0102  ИЛИ   Е48-1(М17)
    // COMMENT-SOURCE vzu.be:673,674
    // BE-COMMENT vzu.be:673 шкала отложенных обменов МЛ
    // BE-COMMENT vzu.be:674 отметить задачу
    // SYMTAB SYM ШКОМЛ owner ДИСП70 disp70.be.tab:830
    // N2 L: +ДИСП70/ШКОМЛ=003406 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010340674150102
    emit_word(W_0264, f);
    // --- WORD 0265 @ 005607 ---
    // N_GEN 0745 vzu.lst:725  КОМАНДА 16 000 0000  ЗП    ШКОМЛ(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКОМЛ owner ДИСП70 disp70.be.tab:830
    // N2 L: +ДИСП70/ШКОМЛ=003406 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000340602200000
    emit_word(W_0265, f);
    // === SECTION: ВХОДМЛ ===
    // --- WORD 0266 @ 005610 ---
    // N_GEN 0746 vzu.lst:727  КОМАНДА 00 24 02003  ВХОДМЛ УИА   ’2003’
    // N_GEN 0747 vzu.lst:728  КОМАНДА 00 010 0000  СЧ    ШКМЛ
    // COMMENT-SOURCE vzu.be:676,677
    // BE-COMMENT vzu.be:676 блокировка прерываний с защитой
    // BE-COMMENT vzu.be:677 шкала занятости МЛ
    // SYMTAB SYM ШКМЛ owner ДИСП70 disp70.be.tab:815
    // N2 R: +ДИСП70/ШКМЛ=003404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300103404
    emit_word(W_0266, f);
    // --- WORD 0267 @ 005611 ---
    // N_GEN 0748 vzu.lst:731  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 0749 vzu.lst:732  КОМАНДА 00 26 05630  ПО    ВХЛ
    // COMMENT-SOURCE vzu.be:678,679
    // BE-COMMENT vzu.be:678 обнулить М16
    // BE-COMMENT vzu.be:679 если пусто → ВХЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000002605630
    emit_word(W_0267, f);
    // === SECTION: ВХЛ1 ===
    // --- WORD 0268 @ 005612 ---
    // N_GEN 0750 vzu.lst:733  КОМАНДА 00 023 0000  ВХЛ1   НЕД
    // N_GEN 0751 vzu.lst:734  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:680,681
    // BE-COMMENT vzu.be:680 найти старший бит в шкале
    // BE-COMMENT vzu.be:681 М17 = номер направления МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХЛ1)
    // PROVENANCE [PROVED lst-code] OBJECT 0023000000400017
    emit_word(W_0268, f);
    // --- WORD 0269 @ 005613 ---
    // N_GEN 0752 vzu.lst:735  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 0753 vzu.lst:736  КОМАНДА 00 015 0000  ИЛИ   ШЗЗОБМ
    // COMMENT-SOURCE vzu.be:682
    // BE-COMMENT vzu.be:682 установить флаг задержки
    // SYMTAB SYM ШЗЗОБМ owner ДИСП70 disp70.be.tab:777
    // N2 R: +ДИСП70/ШЗЗОБМ=003764 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300153764
    emit_word(W_0269, f);
    // --- WORD 0270 @ 005614 ---
    // N_GEN 0754 vzu.lst:737  КОМАНДА 00 000 0000  ЗП    ШЗЗОБМ
    // N_GEN 0755 vzu.lst:738  КОМАНДА 16 010 0000  СЧ    ШКМЛ(М16)
    // COMMENT-SOURCE vzu.be:685
    // BE-COMMENT vzu.be:685 снять бит занятости
    // SYMTAB SYM ШЗЗОБМ owner ДИСП70 disp70.be.tab:777
    // N2 L: +ДИСП70/ШЗЗОБМ=003764 +extra 00000
    // N2 R: +ДИСП70/ШКМЛ=003404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000376470103404
    emit_word(W_0270, f);
    // --- WORD 0271 @ 005615 ---
    // N_GEN 0756 vzu.lst:739  КОМАНДА 17 012 0102  НТЖ   Е48-1(М17)
    // N_GEN 0757 vzu.lst:740  КОМАНДА 16 000 0000  ЗП    ШКМЛ(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКМЛ owner ДИСП70 disp70.be.tab:815
    // N2 R: +ДИСП70/ШКМЛ=003404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7412010270003404
    emit_word(W_0271, f);
    // --- WORD 0272 @ 005616 ---
    // N_GEN 0758 vzu.lst:741  КОМАНДА 16 34 05260  ПИО   СИЗ(М16)
    // N_GEN 0760 vzu.lst:743  КОМАНДА 17 010 0000  СЧ    НЗАД(М17)
    // COMMENT-SOURCE vzu.be:688,690
    // BE-COMMENT vzu.be:688 если стало 0 → СИЗ (вход по
    // BE-COMMENT vzu.be:689 завершению)
    // BE-COMMENT vzu.be:690 иначе загрузить номер задачи
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7340526074102222
    emit_word(W_0272, f);
    // --- WORD 0273 @ 005617 ---
    // N_GEN 0761 vzu.lst:744  КОМАНДА 00 040 0015  УИ    М15
    // N_GEN 0762 vzu.lst:745  КОМАНДА 00 000 0000  ЗП    ИПЗМЛ+9
    // COMMENT-SOURCE vzu.be:691,692
    // BE-COMMENT vzu.be:691 адрес ИПЗ
    // BE-COMMENT vzu.be:692 сохранить в 9-м слове ИПЗ МЛ
    // SYMTAB SYM ИПЗМЛ owner ДИСП70 disp70.be.tab:314
    // N2 R: +ДИСП70/ИПЗМЛ=002003 +literal 00011 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001500002014
    emit_word(W_0273, f);
    // --- WORD 0274 @ 005620 ---
    // N_GEN 0763 vzu.lst:746  КОМАНДА 00 000 0000  ЗП    УСМ
    // N_GEN 0764 vzu.lst:747  КОМАНДА 00 010 0000  СЧ    СЧЗАК
    // COMMENT-SOURCE vzu.be:693,694
    // BE-COMMENT vzu.be:693 сохранить как условное слово МЛ
    // BE-COMMENT vzu.be:694 счётчик заказов
    // SYMTAB SYM УСМ owner ДИСП70 avrasp.be.tab:250
    // N2 L: +ДИСП70/УСМ=001023 +extra 00000
    // N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000102300100616
    emit_word(W_0274, f);
    // --- WORD 0275 @ 005621 ---
    // N_GEN 0765 vzu.lst:748  КОМАНДА 00 013 0000  СЛЦ   МИН17
    // N_GEN 0766 vzu.lst:749  КОМАНДА 00 26 05606  ПО    НИС
    // COMMENT-SOURCE vzu.be:695,696
    // BE-COMMENT vzu.be:695 проверить минимум
    // BE-COMMENT vzu.be:696 если 0 → НИС (нет заказов)
    // SYMTAB SYM МИН17 owner ДИСП70 disp70.be.tab:411
    // N2 L: +ДИСП70/МИН17=002065 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013206502605606
    emit_word(W_0275, f);
    // --- WORD 0276 @ 005622 ---
    // N_GEN 0767 vzu.lst:750  КОМАНДА 15 010 0070  СЧ    56(М15)
    // N_GEN 0768 vzu.lst:751  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:697,698
    // BE-COMMENT vzu.be:697 проверить 46-е слово ИПЗ (56₈)
    // BE-COMMENT vzu.be:698 бит 48
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6410007000110103
    emit_word(W_0276, f);
    // --- WORD 0277 @ 005623 ---
    // N_GEN 0769 vzu.lst:752  КОМАНДА 00 27 05606  ПЕ    НИС
    // N_GEN 0770 vzu.lst:753  КОМАНДА 15 010 0000  СЧ    (М15)
    // COMMENT-SOURCE vzu.be:699,700
    // BE-COMMENT vzu.be:699 если установлен → НИС
    // BE-COMMENT vzu.be:700 загрузить 1-е слово ИПЗ (СМ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270560664100000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 005624 ---
    // N_GEN 0771 vzu.lst:754  КОМАНДА 00 000 0000  ЗП    ИНФСЛЭ
    // N_GEN 0772 vzu.lst:755  КОМАНДА 00 011 0116  И     Е37
    // COMMENT-SOURCE vzu.be:701,702
    // BE-COMMENT vzu.be:701 сохранить как инф. слово
    // BE-COMMENT vzu.be:702 проверить бит 37
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000061200110116
    emit_word(W_0278, f);
    // --- WORD 0279 @ 005625 ---
    // N_GEN 0773 vzu.lst:756  КОМАНДА 00 27 05627  ПЕ    ПРШ
    // N_GEN 0774 vzu.lst:757  КОМАНДА 17 010 0102  СЧ    Е48-1(М17)
    // COMMENT-SOURCE vzu.be:703,704
    // BE-COMMENT vzu.be:703 если 1 → ПРШ (прошли?)
    // BE-COMMENT vzu.be:704 маска задачи
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270562774100102
    emit_word(W_0279, f);
    // --- WORD 0280 @ 005626 ---
    // N_GEN 0775 vzu.lst:758  КОМАНДА 00 22 00000  МОДА
    // N_GEN 0776 vzu.lst:759  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:706
    // BE-COMMENT vzu.be:706 активировать задачу пользователя
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000067117762
    emit_word(W_0280, f);
    // === SECTION: ПРШ ===
    // --- WORD 0281 @ 005627 ---
    // N_GEN 0777 vzu.lst:760  КОМАНДА 17 24 00000  ПРШ    УИА   (М17)
    // N_GEN 0778 vzu.lst:761  КОМАНДА 00 30 05721  ПБ    УЗЩ
    // COMMENT-SOURCE vzu.be:707,708
    // BE-COMMENT vzu.be:707 обнулить М17
    // BE-COMMENT vzu.be:708 перейти к обработке МЛ
    // BE-COMMENT vzu.be:710 ПОИСК ГОТОВОГО К ОБМЕНУ НАПРАВЛЕНИЯ МЛ (ВХЛ)
    // BE-COMMENT vzu.be:711 И ОБРАБОТКА ОЧЕРЕДИ ЗАКАЗОВ.
    // BE-COMMENT vzu.be:712 НОМЕРА СЛОВ ИПЗ ДАНЫ В ДЕСЯТИЧНОЙ СИСТЕМЕ.
    // SYMTAB SYM - (no .be.tab entry; lst label: ПРШ)
    // PROVENANCE [PROVED lst-code] OBJECT 7640000003005721
    emit_word(W_0281, f);
    // === SECTION: ВХЛ ===
    // --- WORD 0282 @ 005630 ---
    // N_GEN 0784 vzu.lst:767  КОМАНДА 16 24 00001  ВХЛ    УИА   1(М16)
    // N_GEN 0785 vzu.lst:768  КОМАНДА 16 010 0000  СЧ    ШКМЛ(М16)
    // COMMENT-SOURCE vzu.be:714,715
    // BE-COMMENT vzu.be:714 М16 = 1 (индекс второй шкалы МЛ)
    // BE-COMMENT vzu.be:715 проверить шкалу занятости МЛ‑1
    // SYMTAB SYM ШКМЛ owner ДИСП70 disp70.be.tab:815
    // N2 R: +ДИСП70/ШКМЛ=003404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000170103404
    emit_word(W_0282, f);
    // --- WORD 0283 @ 005631 ---
    // N_GEN 0786 vzu.lst:769  КОМАНДА 00 26  0000  ПО    ДИСПО
    // N_GEN 0787 vzu.lst:770  КОМАНДА 00 30 05612  ПБ    ВХЛ1
    // COMMENT-SOURCE vzu.be:716,717
    // BE-COMMENT vzu.be:716 если пусто → диспетчер простоя
    // BE-COMMENT vzu.be:717 иначе продолжить поиск
    // SYMTAB SYM ДИСПО owner ДМЛМБ dmlmb.be.tab:80
    // N2 L: +ДМЛМБ/ДИСПО=064573 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266457303005612
    emit_word(W_0283, f);
    // === SECTION: ВХЗОБ ===
    // --- WORD 0284 @ 005632 ---
    // N_GEN 0793 vzu.lst:776  КОМАНДА 16 24 00000  ВХЗОБ  УИА   (М16)
    // N_GEN 0794 vzu.lst:777  КОМАНДА 10 31  0000  ПВ    УПРИ(М10)
    // COMMENT-SOURCE vzu.be:723,724
    // BE-COMMENT vzu.be:723 обнулить М16
    // BE-COMMENT vzu.be:724 переключиться на лист задачи
    // SYMTAB SYM ВХЗОБ vzu.be.tab:48
    // N2 R: NO ADDRESS for ХЛАМ/УПРИ
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240000043166655
    emit_word(W_0284, f);
    // === SECTION: ВХБА ===
    // --- WORD 0285 @ 005633 ---
    // N_GEN 0795 vzu.lst:778  КОМАНДА 16 010 0000  ВХБА   СЧ    ШКМБ(М16)
    // N_GEN 0796 vzu.lst:779  КОМАНДА 16 015 0000  ИЛИ   БЛОБМБ(М16)
    // COMMENT-SOURCE vzu.be:725,726
    // BE-COMMENT vzu.be:725 шкала занятости МБ (0 – МБ, 1 – МД)
    // BE-COMMENT vzu.be:726 добавить блокировку обмена МБ
    // SYMTAB SYM ШКМБ owner ДИСП70 disp70.be.tab:810
    // N2 L: +ДИСП70/ШКМБ=003374 +extra 00000
    // N2 R: +ДИСП70/БЛОБМБ=003233 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010337470153233
    emit_word(W_0285, f);
    // --- WORD 0286 @ 005634 ---
    // N_GEN 0797 vzu.lst:780  КОМАНДА 16 012 0000  НТЖ   БЛОБМБ(М16)
    // N_GEN 0798 vzu.lst:781  КОМАНДА 00 27 05642  ПЕ    ВХБ1
    // COMMENT-SOURCE vzu.be:727,728
    // BE-COMMENT vzu.be:727 снять блокировку
    // BE-COMMENT vzu.be:728 если ещё есть заказы → ВХБ1
    // SYMTAB SYM БЛОБМБ owner ДИСП70 disp70.be.tab:35
    // N2 L: +ДИСП70/БЛОБМБ=003233 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7012323302705642
    emit_word(W_0286, f);
    // --- WORD 0287 @ 005635 ---
    // N_GEN 0799 vzu.lst:782  КОМАНДА 16 34 05641  ПИО   ВХБР(М16)
    // N_GEN 0800 vzu.lst:783  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // COMMENT-SOURCE vzu.be:729,730
    // BE-COMMENT vzu.be:729 если М16=0 → продолжить со второй
    // BE-COMMENT vzu.be:730 иначе сбросить флаг задержки МБ
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7340564100100163
    emit_word(W_0287, f);
    // --- WORD 0288 @ 005636 ---
    // N_GEN 0801 vzu.lst:784  КОМАНДА 00 012 0113  НТЖ   Е40
    // N_GEN 0802 vzu.lst:785  КОМАНДА 00 011 0000  И     ШЗПОМБ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 R: +ДИСП70/ШЗПОМБ=003763 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012011300113763
    emit_word(W_0288, f);
    // --- WORD 0289 @ 005637 ---
    // N_GEN 0803 vzu.lst:786  КОМАНДА 00 000 0000  ЗП    ШЗПОМБ
    // N_GEN 0804 vzu.lst:787  КОМАНДА 00 26  0000  ПО    ДИСО1А
    // COMMENT-SOURCE vzu.be:734
    // BE-COMMENT vzu.be:734 если шкала пуста → диспетчер
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
    // N2 R: +ДМЛМБ/ДИСО1А=064577 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000376302664577
    emit_word(W_0289, f);
    // --- WORD 0290 @ 005640 ---
    // N_GEN 0805 vzu.lst:788  КОМАНДА 00 30  0000  ПБ    ДИСМБ2
    // COMMENT-SOURCE vzu.be:735
    // BE-COMMENT vzu.be:735 иначе → обработка отложенных
    // SYMTAB SYM ДИСМБ2 owner ДМЛМБ dmlmb.be.tab:62
    // N2 L: +ДМЛМБ/ДИСМБ2=064205 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306420502200000
    emit_word(W_0290, f);
    // === SECTION: ВХБР ===
    // --- WORD 0291 @ 005641 ---
    // N_GEN 0807 vzu.lst:791  КОМАНДА 16 24 00001  ВХБР   УИА   1(М16)
    // N_GEN 0808 vzu.lst:792  КОМАНДА 00 30 05633  ПБ    ВХБА
    // COMMENT-SOURCE vzu.be:737,738
    // BE-COMMENT vzu.be:737 М16 = 1 (второй индекс МБ)
    // BE-COMMENT vzu.be:738 повторить для другой шкалы
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХБР)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000103005633
    emit_word(W_0291, f);
    // === SECTION: ВХБ1 ===
    // --- WORD 0292 @ 005642 ---
    // N_GEN 0814 vzu.lst:800  КОМАНДА 00 023 0000  ВХБ1   НЕД
    // N_GEN 0815 vzu.lst:801  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:744,745
    // BE-COMMENT vzu.be:744 найти старший бит в шкале
    // BE-COMMENT vzu.be:745 М17 = номер направления
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХБ1)
    // PROVENANCE [PROVED lst-code] OBJECT 0023000000400017
    emit_word(W_0292, f);
    // --- WORD 0293 @ 005643 ---
    // N_GEN 0816 vzu.lst:802  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 0817 vzu.lst:803  КОМАНДА 00 015 0000  ИЛИ   ШЗПОМБ
    // COMMENT-SOURCE vzu.be:746
    // BE-COMMENT vzu.be:746 установить флаг задержки обмена
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 R: +ДИСП70/ШЗПОМБ=003763 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300153763
    emit_word(W_0293, f);
    // --- WORD 0294 @ 005644 ---
    // N_GEN 0818 vzu.lst:804  КОМАНДА 00 000 0000  ЗП    ШЗПОМБ
    // N_GEN 0819 vzu.lst:805  КОМАНДА 16 010 0000  СЧ    ШКМБ(М16)
    // COMMENT-SOURCE vzu.be:749
    // BE-COMMENT vzu.be:749 снять бит занятости
    // SYMTAB SYM ШЗПОМБ owner ДИСП70 disp70.be.tab:782
    // N2 L: +ДИСП70/ШЗПОМБ=003763 +extra 00000
    // N2 R: +ДИСП70/ШКМБ=003374 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000376370103374
    emit_word(W_0294, f);
    // --- WORD 0295 @ 005645 ---
    // N_GEN 0820 vzu.lst:806  КОМАНДА 17 012 0102  НТЖ   Е48-1(М17)
    // N_GEN 0821 vzu.lst:807  КОМАНДА 16 000 0000  ЗП    ШКМБ(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКМБ owner ДИСП70 disp70.be.tab:810
    // N2 R: +ДИСП70/ШКМБ=003374 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7412010270003374
    emit_word(W_0295, f);
    // --- WORD 0296 @ 005646 ---
    // N_GEN 0822 vzu.lst:808  КОМАНДА 17 044 0005  УИИ   М5(М17)
    // N_GEN 0823 vzu.lst:809  КОМАНДА 16 35 05661  ПИНО  ВХБП(М16)
    // COMMENT-SOURCE vzu.be:752,753
    // BE-COMMENT vzu.be:752 сохранить номер в М5
    // BE-COMMENT vzu.be:753 если М16≠0 → обход для польз.
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7444000573505661
    emit_word(W_0296, f);
    // === SECTION: ВХБ2 ===
    // --- WORD 0297 @ 005647 ---
    // N_GEN 0824 vzu.lst:810  КОМАНДА 05 010 0000  ВХБ2   СЧ    ТУС-1(М5)
    // N_GEN 0825 vzu.lst:811  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:754,755
    // BE-COMMENT vzu.be:754 загрузить ГУС задачи
    // BE-COMMENT vzu.be:755 М15 = адрес ИПЗ задачи
    // SYMTAB SYM ТУС owner ДИСП70 disp70.be.tab:728
    // N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 2410212200400015
    emit_word(W_0297, f);
    // --- WORD 0298 @ 005650 ---
    // N_GEN 0826 vzu.lst:812  КОМАНДА 00 000 0000  ЗП    ИПОБМ+9
    // N_GEN 0827 vzu.lst:813  КОМАНДА 00 010 0000  СЧ    СЧЗКМБ
    // COMMENT-SOURCE vzu.be:756,757
    // BE-COMMENT vzu.be:756 сохранить в 9-м слове ИПЗ обмена
    // BE-COMMENT vzu.be:757 счётчик заказов к МБ
    // SYMTAB SYM ИПОБМ owner ДИСП70 disp70.be.tab:315
    // N2 L: +ДИСП70/ИПОБМ=000337 +literal 00011 +extra 00000
    // N2 R: +ДИСП70/СЧЗКМБ=000617 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000035000100617
    emit_word(W_0298, f);
    // --- WORD 0299 @ 005651 ---
    // N_GEN 0828 vzu.lst:814  КОМАНДА 00 013 0000  СЛЦ   МИН15
    // N_GEN 0829 vzu.lst:815  КОМАНДА 00 27 05666  ПЕ    РАЗРЕ
    // COMMENT-SOURCE vzu.be:758,759
    // BE-COMMENT vzu.be:758 сравнить с минимумом
    // BE-COMMENT vzu.be:759 если не исчерпан → разрешить
    // SYMTAB SYM МИН15 owner ДИСП70 disp70.be.tab:410
    // N2 L: +ДИСП70/МИН15=002064 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013206402705666
    emit_word(W_0299, f);
    // --- WORD 0300 @ 005652 ---
    // N_GEN 0830 vzu.lst:816  КОМАНДА 05 010 0000  СЧ    ТУС-1(М5)
    // N_GEN 0831 vzu.lst:817  КОМАНДА 00 036 0151  СДА   64+41
    // COMMENT-SOURCE vzu.be:760
    // BE-COMMENT vzu.be:760 иначе проверить тип задачи
    // SYMTAB SYM ТУС owner ДИСП70 disp70.be.tab:728
    // N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 2410212200360151
    emit_word(W_0300, f);
    // --- WORD 0301 @ 005653 ---
    // N_GEN 0832 vzu.lst:818  КОМАНДА 00 012 0000  НТЖ   П12
    // N_GEN 0833 vzu.lst:819  КОМАНДА 00 26 05662  ПО    СИСВХ
    // COMMENT-SOURCE vzu.be:762,763
    // BE-COMMENT vzu.be:762 сравнить с 12
    // BE-COMMENT vzu.be:763 равно → системный вход
    // SYMTAB SYM П12 owner ДИСП70 disp70.be.tab:494
    // N2 L: +ДИСП70/П12=000547 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012054702605662
    emit_word(W_0301, f);
    // --- WORD 0302 @ 005654 ---
    // N_GEN 0834 vzu.lst:820  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 0835 vzu.lst:821  КОМАНДА 00 26 05662  ПО    СИСВХ
    // COMMENT-SOURCE vzu.be:764
    // BE-COMMENT vzu.be:764 сравнить с 13
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016202605662
    emit_word(W_0302, f);
    // --- WORD 0303 @ 005655 ---
    // N_GEN 0836 vzu.lst:822  КОМАНДА 00 012 0000  НТЖ   П17
    // N_GEN 0837 vzu.lst:823  КОМАНДА 00 012 0161  НТЖ   Е2
    // COMMENT-SOURCE vzu.be:766
    // BE-COMMENT vzu.be:766 сравнить с 17
    // SYMTAB SYM П17 owner ДИСП70 disp70.be.tab:502
    // N2 L: +ДИСП70/П17=000436 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012043600120161
    emit_word(W_0303, f);
    // --- WORD 0304 @ 005656 ---
    // N_GEN 0838 vzu.lst:824  КОМАНДА 00 26 05662  ПО    СИСВХ
    // N_GEN 0839 vzu.lst:825  КОМАНДА 16 010 0000  СЧ    ШКОМБ(М16)
    // COMMENT-SOURCE vzu.be:769
    // BE-COMMENT vzu.be:769 шкала отложенных обменов МБ
    // SYMTAB SYM ШКОМБ owner ДИСП70 disp70.be.tab:828
    // N2 R: +ДИСП70/ШКОМБ=003376 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260566270103376
    emit_word(W_0304, f);
    // --- WORD 0305 @ 005657 ---
    // N_GEN 0840 vzu.lst:826  КОМАНДА 17 015 0102  ИЛИ   Е48-1(М17)
    // N_GEN 0841 vzu.lst:827  КОМАНДА 16 000 0000  ЗП    ШКОМБ(М16)
    // COMMENT-SOURCE vzu.be:770
    // BE-COMMENT vzu.be:770 отметить задачу
    // SYMTAB SYM ШКОМБ owner ДИСП70 disp70.be.tab:828
    // N2 R: +ДИСП70/ШКОМБ=003376 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7415010270003376
    emit_word(W_0305, f);
    // --- WORD 0306 @ 005660 ---
    // N_GEN 0842 vzu.lst:828  КОМАНДА 00 30  0000  ПБ    ДИСПМБ
    // COMMENT-SOURCE vzu.be:772
    // BE-COMMENT vzu.be:772 перейти к диспетчеру МБ
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306420302200000
    emit_word(W_0306, f);
    // === SECTION: ВХБП ===
    // --- WORD 0307 @ 005661 ---
    // N_GEN 0844 vzu.lst:831  КОМАНДА 05 25 00100  ВХБП   СЛИА  64(М5)
    // N_GEN 0845 vzu.lst:832  КОМАНДА 00 30 05647  ПБ    ВХБ2
    // COMMENT-SOURCE vzu.be:774,775
    // BE-COMMENT vzu.be:774 М5 = М5 + 64 (следующая задача)
    // BE-COMMENT vzu.be:775 продолжить обработку
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХБП)
    // PROVENANCE [PROVED lst-code] OBJECT 2650010003005647
    emit_word(W_0307, f);
    // === SECTION: СИСВХ ===
    // --- WORD 0308 @ 005662 ---
    // N_GEN 0851 vzu.lst:838  КОМАНДА 00 010 7254  СИСВХ  СЧ    ШФЗОБМ
    // N_GEN 0852 vzu.lst:839  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:781,782
    // BE-COMMENT vzu.be:781 шкала ожидания физического обмена
    // BE-COMMENT vzu.be:782 проверить, ждёт ли задача
    // SYMTAB SYM - (no .be.tab entry; lst label: СИСВХ)
    // PROVENANCE [PROVED lst-code] OBJECT 0010725474110102
    emit_word(W_0308, f);
    // --- WORD 0309 @ 005663 ---
    // N_GEN 0853 vzu.lst:840  КОМАНДА 00 26 05664  ПО    СИСФЗО
    // N_GEN 0854 vzu.lst:841  КОМАНДА 15 010 0002  СЧ    2(М15)
    // COMMENT-SOURCE vzu.be:783,784
    // BE-COMMENT vzu.be:783 если 0 → вход от ФИЗОБМ
    // BE-COMMENT vzu.be:784 иначе загрузить 2-е слово ИПЗ (РМР)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260566464100002
    emit_word(W_0309, f);
    // === SECTION: СИСФЗО ===
    // --- WORD 0310 @ 005664 ---
    // N_GEN 0855 vzu.lst:842  КОМАНДА 00 000 0000  СИСФЗО ЗП    РМР
    // N_GEN 0856 vzu.lst:843  КОМАНДА 15 010 0000  СЧ    (М15)
    // COMMENT-SOURCE vzu.be:785,786
    // BE-COMMENT vzu.be:785 сохранить адрес буфера
    // BE-COMMENT vzu.be:786 загрузить 1-е слово ИПЗ (СМ)
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221564100000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 005665 ---
    // N_GEN 0857 vzu.lst:844  КОМАНДА 00 30 05271  ПБ    ФИЗО5
    // COMMENT-SOURCE vzu.be:787
    // BE-COMMENT vzu.be:787 перейти к формированию КУС МБ
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300527102200000
    emit_word(W_0311, f);
    // === SECTION: РАЗРЕ ===
    // --- WORD 0312 @ 005666 ---
    // N_GEN 0863 vzu.lst:851  КОМАНДА 16 34 05662  РАЗРЕ  ПИО   СИСВХ(М16)
    // N_GEN 0864 vzu.lst:852  КОМАНДА 17 24 00001  УИА   1(М17)
    // COMMENT-SOURCE vzu.be:793,794
    // BE-COMMENT vzu.be:793 если М16=0 → СИСВХ
    // BE-COMMENT vzu.be:794 М17 = 1 (режим?)
    // SYMTAB SYM РАЗРЕ vzu.be.tab:265
    // PROVENANCE [PROVED lst-code] OBJECT 7340566276400001
    emit_word(W_0312, f);
    // --- WORD 0313 @ 005667 ---
    // N_GEN 0865 vzu.lst:853  КОМАНДА 15 010 0000  СЧ    (М15)
    // N_GEN 0866 vzu.lst:854  КОМАНДА 00 000 0000  ЗП    ИНФМБ
    // COMMENT-SOURCE vzu.be:795,796
    // BE-COMMENT vzu.be:795 загрузить 1-е слово ИПЗ (СМ)
    // BE-COMMENT vzu.be:796 сохранить как инф. слово МБ
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410000000000613
    emit_word(W_0313, f);
    // --- WORD 0314 @ 005670 ---
    // N_GEN 0867 vzu.lst:855  КОМАНДА 00 011 0117  И     Е36
    // N_GEN 0868 vzu.lst:856  КОМАНДА 00 27  0000  ПЕ    НАЧАЧУ
    // COMMENT-SOURCE vzu.be:797,798
    // BE-COMMENT vzu.be:797 проверить бит 36 (начало чтения?)
    // BE-COMMENT vzu.be:798 если 1 → НАЧАЧУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/НАЧАЧУ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011011702767366
    emit_word(W_0314, f);
    // --- WORD 0315 @ 005671 ---
    // N_GEN 0869 vzu.lst:857  КОМАНДА 00 30  0000  ПБ    НАМБ
    // COMMENT-SOURCE vzu.be:799
    // BE-COMMENT vzu.be:799 иначе → НАМБ
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // N2 L: NO ADDRESS for ХЛАМ/НАМБ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306737502200000
    emit_word(W_0315, f);
    // === SECTION: ФТН ===
    // --- WORD 0316 @ 005672 ---
    // N_GEN 0877 vzu.lst:868  КОМАНДА 01 24  0000  ФТН    УИА   ДИСПМБ(М1)
    // N_GEN 0878 vzu.lst:869  КОМАНДА 00 010 0000  СЧ    УСММБ
    // COMMENT-SOURCE vzu.be:807,808
    // BE-COMMENT vzu.be:807 адрес возврата = ДИСПМБ
    // BE-COMMENT vzu.be:808 условное слово МБ
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // N2 R: +ДИСП70/УСММБ=001024 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0646420300101024
    emit_word(W_0316, f);
    // --- WORD 0317 @ 005673 ---
    // N_GEN 0879 vzu.lst:870  КОМАНДА 00 036 0151  СДА   64+41
    // N_GEN 0880 vzu.lst:871  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:809
    // BE-COMMENT vzu.be:809 выделить номер задачи
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036015100400017
    emit_word(W_0317, f);
    // --- WORD 0318 @ 005674 ---
    // N_GEN 0881 vzu.lst:872  КОМАНДА 00 010 0000  СЧ    ИНФМБ
    // N_GEN 0882 vzu.lst:873  КОМАНДА 16 24 00040  УИА   32(М16)
    // COMMENT-SOURCE vzu.be:811,812
    // BE-COMMENT vzu.be:811 информационное слово МБ
    // BE-COMMENT vzu.be:812 М16 = 32 (код операции?)
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061372400040
    emit_word(W_0318, f);
    // === SECTION: ВЫ ===
    // --- WORD 0319 @ 005675 ---
    // N_GEN 0883 vzu.lst:874  КОМАНДА 00 036 0136  ВЫ     СДА   64+30
    // N_GEN 0884 vzu.lst:875  КОМАНДА 00 011 0000  И     П37
    // COMMENT-SOURCE vzu.be:813
    // BE-COMMENT vzu.be:813 выделить номер листа
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036013600110515
    emit_word(W_0319, f);
    // --- WORD 0320 @ 005676 ---
    // N_GEN 0885 vzu.lst:876  КОМАНДА 00 012 0000  НТЖ   П37
    // N_GEN 0886 vzu.lst:877  КОМАНДА 00 040 0005  УИ    М5
    // COMMENT-SOURCE vzu.be:816
    // BE-COMMENT vzu.be:816 М5 = номер листа (0–37)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051500400005
    emit_word(W_0320, f);
    // --- WORD 0321 @ 005677 ---
    // N_GEN 0887 vzu.lst:878  КОМАНДА 15 010 0000  СЧ    (М15)
    // N_GEN 0889 vzu.lst:880  КОМАНДА 00 26 05703  ПО    ВЫХОТВ
    // COMMENT-SOURCE vzu.be:817,819
    // BE-COMMENT vzu.be:817 проверить 0-е слово ИПЗ (СМ),
    // BE-COMMENT vzu.be:818 если обмен не начат → обход
    // BE-COMMENT vzu.be:819 если 0 → чтение тракта прежде
    // BE-COMMENT vzu.be:820 записи
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЕСЛИ)
    // PROVENANCE [PROVED lst-code] OBJECT 6410000002605703
    emit_word(W_0321, f);
    // --- WORD 0322 @ 005700 ---
    // N_GEN 0891 vzu.lst:882  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 0892 vzu.lst:883  КОМАНДА 15 000 0010  ЗП    8(М15)
    // COMMENT-SOURCE vzu.be:821,822
    // BE-COMMENT vzu.be:821 сохранить код
    // BE-COMMENT vzu.be:822 записать в 8-е слово ИПЗ (М18)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЗАПИС)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001664000010
    emit_word(W_0322, f);
    // --- WORD 0323 @ 005701 ---
    // N_GEN 0893 vzu.lst:884  КОМАНДА 16 24 07102  УИА   ЗАПЭКС(М16)
    // N_GEN 0894 vzu.lst:885  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:823
    // BE-COMMENT vzu.be:823 адрес обработчика ошибки
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240710200420016
    emit_word(W_0323, f);
    // --- WORD 0324 @ 005702 ---
    // N_GEN 0895 vzu.lst:886  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0896 vzu.lst:887  КОМАНДА 16 31  0000  ПВ    АВ(М16)
    // COMMENT-SOURCE vzu.be:825,826
    // BE-COMMENT vzu.be:825 блокировка прерываний с защитой
    // BE-COMMENT vzu.be:826 вызвать аварийную остановку
    // SYMTAB SYM АВ owner ДИСП70 avmd.be.tab:28
    // N2 R: +ДИСП70/АВ=003601 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200373103601
    emit_word(W_0324, f);
    // --- WORD 0325 @ 005703 ---
    // N_GEN 0897 vzu.lst:888  КОМАНДА 15 010 0040  ВЫХОТВ СЧ    32(М15)
    // N_GEN 0899 vzu.lst:890  КОМАНДА 15 012 0026  НТЖ   22(М15)
    // COMMENT-SOURCE vzu.be:827,829
    // BE-COMMENT vzu.be:827 32-е слово ИПЗ – число строк
    // BE-COMMENT vzu.be:828 АЦПУ в обратном коде
    // BE-COMMENT vzu.be:829 22-е слово ИПЗ – М34 и копия РЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: * АЦПУ)
    // PROVENANCE [PROVED lst-code] OBJECT 6410004064120026
    emit_word(W_0325, f);
    // --- WORD 0326 @ 005704 ---
    // N_GEN 0900 vzu.lst:891  КОМАНДА 05 011 0103  И     Е48(М5)
    // N_GEN 0901 vzu.lst:892  КОМАНДА 00 26 05706  ПО    ОБХ
    // COMMENT-SOURCE vzu.be:830,831
    // BE-COMMENT vzu.be:830 маска проверяемого листа
    // BE-COMMENT vzu.be:831 если лист не занят под АЦПУ –
    // BE-COMMENT vzu.be:832 обход (разрешить откачку)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 2411010302605706
    emit_word(W_0326, f);
    // --- WORD 0327 @ 005705 ---
    // N_GEN 0903 vzu.lst:894  КОМАНДА 15 012 0040  НТЖ   32(М15)
    // N_GEN 0905 vzu.lst:896  КОМАНДА 15 000 0040  ЗП    32(М15)
    // COMMENT-SOURCE vzu.be:833,835
    // BE-COMMENT vzu.be:833 иначе сбросить признак вывода
    // BE-COMMENT vzu.be:834 на АЦПУ (освободить лист)
    // BE-COMMENT vzu.be:835 обновить 32-е слово ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: * НА АЦ)
    // PROVENANCE [PROVED lst-code] OBJECT 6412004064000040
    emit_word(W_0327, f);
    // === SECTION: ОБХ ===
    // --- WORD 0328 @ 005706 ---
    // N_GEN 0906 vzu.lst:897  КОМАНДА 17 010 0002  ОБХ    СЧ    2(М17)
    // N_GEN 0907 vzu.lst:898  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:836,837
    // BE-COMMENT vzu.be:836 загрузить 2-е слово ИПЗ (РМР)
    // BE-COMMENT vzu.be:837 активировать пользовательскую
    // BE-COMMENT vzu.be:838 задачу
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410000267117762
    emit_word(W_0328, f);
    // --- WORD 0329 @ 005707 ---
    // N_GEN 0909 vzu.lst:900  КОМАНДА 01 30 00000  ПБ    (М1)
    // COMMENT-SOURCE vzu.be:839
    // BE-COMMENT vzu.be:839 возврат
    // BE-COMMENT vzu.be:841 ПРОЦЕДУРА ЗПУК – УСТАНОВКА ПРИЗНАКА ЗАНЯТИЯ
    // BE-COMMENT vzu.be:842 КАНАЛА (КАЧКИ) И БЛОКИРОВКА РАБОТЫ ПЛАНИРОВЩИКА
    // BE-COMMENT vzu.be:843 ВХОД: М16 – НОМЕР КАНАЛА (ИЛИ СМЕЩЕНИЕ)
    // BE-COMMENT vzu.be:844 ИСПОЛЬЗУЕТ: УКАЧАЙ, ШКИВ, МШГ
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0700000002200000
    emit_word(W_0329, f);
    // === SECTION: ЗПУК ===
    // --- WORD 0330 @ 005710 ---
    // N_GEN 0916 vzu.lst:908  КОМАНДА 00 24 02003  ЗПУК   УИА   ’2003’
    // N_GEN 0917 vzu.lst:909  КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
    // COMMENT-SOURCE vzu.be:846,847
    // BE-COMMENT vzu.be:846 ЗАПРЕТ ВНЕШНИХ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:847 СФОРМИРОВАТЬ МАСКУ БИТА ДЛЯ
    // BE-COMMENT vzu.be:848 КАНАЛА (М16)
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗПУК)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200370100102
    emit_word(W_0330, f);
    // === SECTION: ВУК ===
    // --- WORD 0331 @ 005711 ---
    // N_GEN 0919 vzu.lst:911  КОМАНДА 00 015 0000  ВУК    ИЛИ   УКАЧАЙ
    // N_GEN 0920 vzu.lst:912  КОМАНДА 00 000 0000  ЗП    УКАЧАЙ
    // COMMENT-SOURCE vzu.be:849,850
    // BE-COMMENT vzu.be:849 УСТАНОВИТЬ БИТ В ШКАЛЕ УКАЧАЙ
    // BE-COMMENT vzu.be:850 (ЗАНЯТОСТЬ КАНАЛОВ КАЧКИ)
    // SYMTAB SYM УКАЧАЙ owner ДИСП70 disp70.be.tab:733
    // N2 L: +ДИСП70/УКАЧАЙ=001026 +extra 50000
    // N2 R: +ДИСП70/УКАЧАЙ=001026 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015102600001026
    emit_word(W_0331, f);
    // === SECTION: ВУК1 ===
    // --- WORD 0332 @ 005712 ---
    // N_GEN 0921 vzu.lst:913  КОМАНДА 00 010 0000  ВУК1   СЧ    ШКИВ
    // N_GEN 0922 vzu.lst:914  КОМАНДА 00 015 0103  ИЛИ   Е48
    // COMMENT-SOURCE vzu.be:851,852
    // BE-COMMENT vzu.be:851 ВЗЯТЬ ШКАЛУ ИНИЦИАТИВ
    // BE-COMMENT vzu.be:852 УСТАНОВИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM ШКИВ owner ДИСП70 disp70.be.tab:806
    // N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010207700150103
    emit_word(W_0332, f);
    // --- WORD 0333 @ 005713 ---
    // N_GEN 0923 vzu.lst:915  КОМАНДА 00 000 0000  ЗП    ШКИВ
    // N_GEN 0924 vzu.lst:916  КОМАНДА 00 010 0000  СЧ    МШГ
    // COMMENT-SOURCE vzu.be:853,854
    // BE-COMMENT vzu.be:853 (ПРИЗНАК ЗАПРОСА ПЛАНИРОВЩИКУ)
    // BE-COMMENT vzu.be:854 ВЗЯТЬ МАСКУ СИСТЕМНОЙ ГОТОВНОСТИ
    // SYMTAB SYM ШКИВ owner ДИСП70 disp70.be.tab:806
    // N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
    // N2 R: +ДИСП70/МШГ=001454 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000207700101454
    emit_word(W_0333, f);
    // --- WORD 0334 @ 005714 ---
    // N_GEN 0925 vzu.lst:917  КОМАНДА 00 015 0117  ИЛИ   Е36
    // N_GEN 0926 vzu.lst:918  КОМАНДА 00 012 0117  НТЖ   Е36
    // COMMENT-SOURCE vzu.be:855,856
    // BE-COMMENT vzu.be:855 ДОБАВИТЬ РАЗРЯД 36 (КАНАЛ КАЧКИ?)
    // BE-COMMENT vzu.be:856 НО СРАЗУ ЖЕ СНЯТЬ ЕГО
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015011700120117
    emit_word(W_0334, f);
    // --- WORD 0335 @ 005715 ---
    // N_GEN 0927 vzu.lst:919  КОМАНДА 00 000 0000  ЗП    МШГ
    // N_GEN 0929 vzu.lst:921  КОМАНДА 16 34  0000  ПИО   ДИСПМБ(М16)
    // COMMENT-SOURCE vzu.be:857,859
    // BE-COMMENT vzu.be:857 ЗАПРЕТ РАБОТЫ С КАНАЛОМ КАЧКИ
    // BE-COMMENT vzu.be:858 (ПРЕДОТВРАЩЕНИЕ ПОВТОРНОГО ВХОДА)
    // BE-COMMENT vzu.be:859 ЕСЛИ М16=0, ПЕРЕХОД В ДИСПМБ
    // SYMTAB SYM МШГ owner ДИСП70 disp70.be.tab:426
    // N2 L: +ДИСП70/МШГ=001454 +extra 00000
    // N2 R: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000145473464203
    emit_word(W_0335, f);
    // --- WORD 0336 @ 005716 ---
    // N_GEN 0930 vzu.lst:922  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 0931 vzu.lst:923  КОМАНДА 00 012 0000  НТЖ   П60
    // COMMENT-SOURCE vzu.be:860,861
    // BE-COMMENT vzu.be:860 ПРОВЕРИТЬ НОМЕР КАНАЛА
    // BE-COMMENT vzu.be:861 СРАВНИТЬ С 60 (48 ДЕС)
    // SYMTAB SYM П60 owner ДИСП70 disp70.be.tab:519
    // N2 R: +ДИСП70/П60=000531 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001600120531
    emit_word(W_0336, f);
    // --- WORD 0337 @ 005717 ---
    // N_GEN 0932 vzu.lst:926  КОМАНДА 00 27  0000  ПЕ    ДИСПМБ
    // COMMENT-SOURCE vzu.be:862
    // BE-COMMENT vzu.be:862 ЕСЛИ НЕ 60, ТО ВЫХОД
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276420302200000
    emit_word(W_0337, f);
    // === SECTION: ФМБ ===
    // --- WORD 0338 @ 005720 ---
    // N_GEN 0933 vzu.lst:928  КОМАНДА 16 24 00000  ФМБ    УИА   (М16)
    // N_GEN 0934 vzu.lst:929  КОМАНДА 00 30 05560  ПБ    ДЕ
    // COMMENT-SOURCE vzu.be:863,864
    // BE-COMMENT vzu.be:863 УСТАНОВИТЬ М16 В 0 (СБРОС ФЛАГА)
    // BE-COMMENT vzu.be:864 ПЕРЕЙТИ К УСТАНОВКЕ РАЗРЕШЕНИЯ
    // BE-COMMENT vzu.be:865 ДЛЯ МБ (ДЕ – ДИСПЕТЧЕР МБ)
    // BE-COMMENT vzu.be:867 ПРОЦЕДУРА УЗЩ – ОБРАБОТКА ЗАПРОСА К МЛ
    // BE-COMMENT vzu.be:868 (УСТАНОВКА ЗАЩИТЫ И ПРОВЕРКА ПАРОЛЯ)
    // BE-COMMENT vzu.be:869 ВХОД: М17 – НОМЕР МЛ (ИЛИ ПРИЗНАК)
    // BE-COMMENT vzu.be:870 ИНФСЛЭ – ИНФОРМАЦИОННОЕ СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:871 УСМ – СЛОВО УПРАВЛЕНИЯ МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: ФМБ)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000003005560
    emit_word(W_0338, f);
    // --- WORD 0339 @ 005721 ---
    // N_GEN 0943 vzu.lst:938  КОМАНДА 17 35 06014  УЗЩ    ПИНО  УЗЩ8(М17)
    // N_GEN 0945 vzu.lst:940  КОМАНДА 00 010 0000  СЧ    УСМ
    // COMMENT-SOURCE vzu.be:873,875
    // BE-COMMENT vzu.be:873 ЕСЛИ М17 ≠ 1, ТО ПЕРЕХОД НА УЗЩ8
    // BE-COMMENT vzu.be:874 (ЭТО НЕ ЗАПРОС МБ)
    // BE-COMMENT vzu.be:875 ВЗЯТЬ УПРАВЛЯЮЩЕЕ СЛОВО МЛ
    // SYMTAB SYM УСМ owner ДИСП70 avrasp.be.tab:250
    // N2 R: +ДИСП70/УСМ=001023 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7750601400101023
    emit_word(W_0339, f);
    // --- WORD 0340 @ 005722 ---
    // N_GEN 0946 vzu.lst:941  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 0947 vzu.lst:942  КОМАНДА 00 036 0151  СДА   64+41
    // COMMENT-SOURCE vzu.be:876,877
    // BE-COMMENT vzu.be:876 СОХРАНИТЬ В М6 (АДРЕС ИПЗ МЛ)
    // BE-COMMENT vzu.be:877 ВЫДЕЛИТЬ СТАРШИЕ 7 БИТ (ГРУППУ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000600360151
    emit_word(W_0340, f);
    // --- WORD 0341 @ 005723 ---
    // N_GEN 0948 vzu.lst:943  КОМАНДА 00 040 0017  УИ    М17
    // N_GEN 0949 vzu.lst:944  КОМАНДА 00 040 0013  УИ    М13
    // COMMENT-SOURCE vzu.be:878,879
    // BE-COMMENT vzu.be:878 СОХРАНИТЬ В М17
    // BE-COMMENT vzu.be:879 И В М13 (ИНДЕКС ЗАДАЧИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001700400013
    emit_word(W_0341, f);
    // --- WORD 0342 @ 005724 ---
    // N_GEN 0950 vzu.lst:945  КОМАНДА 00 22 00000  МОДА
    // N_GEN 0951 vzu.lst:946  КОМАНДА 15 31  0000  ПВ    ЗАНПР(М15)
    // COMMENT-SOURCE vzu.be:880,881
    // BE-COMMENT vzu.be:880 СБРОС МОДИФИКАЦИИ АДРЕСА
    // BE-COMMENT vzu.be:881 ВЫЗОВ ЗАНПР (ЗАНЕСЕНИЕ В ШКАЛУ
    // BE-COMMENT vzu.be:882 ПРИПИСКИ)
    // SYMTAB SYM ЗАНПР owner ДИСП70 disp70.be.tab:257
    // N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000067104325
    emit_word(W_0342, f);
    // --- WORD 0343 @ 005725 ---
    // N_GEN 0953 vzu.lst:948  КОМАНДА 00 010 0000  УЗЩ1Е  СЧ    ШГП
    // N_GEN 0955 vzu.lst:950  КОМАНДА 13 011 0002  И     2(М13)
    // COMMENT-SOURCE vzu.be:883,885
    // BE-COMMENT vzu.be:883 ВЗЯТЬ ШКАЛУ ГОТОВНОСТИ
    // BE-COMMENT vzu.be:884 ПОЛЬЗОВАТЕЛЬСКУЮ
    // BE-COMMENT vzu.be:885 ВЫДЕЛИТЬ БИТЫ ПО 2-МУ СЛОВУ ИПЗ
    // SYMTAB SYM ШГП owner ДИСП70 disp70.be.tab:771
    // N2 L: +ДИСП70/ШГП=000445 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010044554110002
    emit_word(W_0343, f);
    // --- WORD 0344 @ 005726 ---
    // N_GEN 0956 vzu.lst:951  КОМАНДА 00 000 0000  ЗП    ФКУС
    // N_GEN 0957 vzu.lst:952  КОМАНДА 15 31  0000  ПВ    ИЗШГП(М15)
    // COMMENT-SOURCE vzu.be:886,887
    // BE-COMMENT vzu.be:886 СОХРАНИТЬ В ФКУС (ФЛАГ ГОТОВНОСТИ)
    // BE-COMMENT vzu.be:887 УБРАТЬ ИЗ ШКАЛЫ ГОТОВНОСТИ
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062067117773
    emit_word(W_0344, f);
    // --- WORD 0345 @ 005727 ---
    // N_GEN 0958 vzu.lst:953  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 0959 vzu.lst:954  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:888,889
    // BE-COMMENT vzu.be:888 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:889 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240000300100612
    emit_word(W_0345, f);
    // --- WORD 0346 @ 005730 ---
    // N_GEN 0960 vzu.lst:955  КОМАНДА 00 036 0124  СДА   64+20
    // N_GEN 0961 vzu.lst:956  КОМАНДА 00 011 0000  И     Е15П11
    // COMMENT-SOURCE vzu.be:890,891
    // BE-COMMENT vzu.be:890 СДВИГ ВПРАВО НА 20
    // BE-COMMENT vzu.be:891 ОСТАВИТЬ БИТЫ 15-11 (НОМЕР ЛИСТА?)
    // SYMTAB SYM Е15П11 owner ДИСП70 disp70.be.tab:116
    // N2 R: +ДИСП70/Е15П11=000464 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036012400110464
    emit_word(W_0346, f);
    // --- WORD 0347 @ 005731 ---
    // N_GEN 0962 vzu.lst:957  КОМАНДА 00 040 0005  УИ    М5
    // N_GEN 0963 vzu.lst:958  КОМАНДА 00 036 0112  СДА   64+10
    // COMMENT-SOURCE vzu.be:892,893
    // BE-COMMENT vzu.be:892 СОХРАНИТЬ В М5
    // BE-COMMENT vzu.be:893 ЕЩЁ СДВИГ НА 10
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000500360112
    emit_word(W_0347, f);
    // --- WORD 0348 @ 005732 ---
    // N_GEN 0964 vzu.lst:959  КОМАНДА 00 012 0000  НТЖ   П37
    // N_GEN 0965 vzu.lst:960  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:894,895
    // BE-COMMENT vzu.be:894 СРАВНИТЬ С 37 (МАКС. НОМЕР ЛИСТА?)
    // BE-COMMENT vzu.be:895 РЕЗУЛЬТАТ В М17
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051500400017
    emit_word(W_0348, f);
    // --- WORD 0349 @ 005733 ---
    // N_GEN 0966 vzu.lst:961  КОМАНДА 00 24 02000  УИА   ’2000’
    // N_GEN 0967 vzu.lst:962  КОМАНДА 05 010 0024  СЧ    20(М5)
    // COMMENT-SOURCE vzu.be:896,897
    // BE-COMMENT vzu.be:896 РЕЖИМ БЕЗ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:897 ЧТЕНИЕ 20-ГО СЛОВА ИПЗ (ЗАЩИТА?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200024100024
    emit_word(W_0349, f);
    // --- WORD 0350 @ 005734 ---
    // N_GEN 0968 vzu.lst:963  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 0969 vzu.lst:964  КОМАНДА 17 010 0103  СЧ    Е48(М17)
    // COMMENT-SOURCE vzu.be:898,899
    // BE-COMMENT vzu.be:898 ВКЛЮЧИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:899 ВЫДЕЛИТЬ БИТ ДЛЯ ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200374100103
    emit_word(W_0350, f);
    // --- WORD 0351 @ 005735 ---
    // N_GEN 0970 vzu.lst:965  КОМАНДА 06 015 0040  ИЛИ   32(М6)
    // N_GEN 0971 vzu.lst:966  КОМАНДА 06 000 0040  ЗП    32(М6)
    // COMMENT-SOURCE vzu.be:900,901
    // BE-COMMENT vzu.be:900 ДОБАВИТЬ К СЛОВУ 32 ИПЗ МЛ
    // BE-COMMENT vzu.be:901 ЗАПИСЬ НОВОГО ЗНАЧЕНИЯ ЗАЩИТЫ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3015004030000040
    emit_word(W_0351, f);
    // --- WORD 0352 @ 005736 ---
    // N_GEN 0972 vzu.lst:967  КОМАНДА 00 010 0000  СЧ    ФКУС
    // N_GEN 0973 vzu.lst:968  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:902,903
    // BE-COMMENT vzu.be:902 ВЕРНУТЬ ФЛАГ ГОТОВНОСТИ
    // BE-COMMENT vzu.be:903 ВЕРНУТЬ В ШКАЛУ ГОТОВНОСТИ
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062067117762
    emit_word(W_0352, f);
    // --- WORD 0353 @ 005737 ---
    // N_GEN 0974 vzu.lst:969  КОМАНДА 06 044 0015  УИИ   М15(М6)
    // COMMENT-SOURCE vzu.be:904
    // BE-COMMENT vzu.be:904 СКОПИРОВАТЬ М6 В М15 (АДРЕС ИПЗ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3044001502200000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 005740 ---
    // N_GEN 0976 vzu.lst:972  КОМАНДА 00 010 0000  СЧ    ГУС
    // N_GEN 0977 vzu.lst:973  КОМАНДА 00 011 0000  И     КРОМЕ
    // COMMENT-SOURCE vzu.be:906,907
    // BE-COMMENT vzu.be:906 ВЗЯТЬ ГЛАВНЫЙ УКАЗАТЕЛЬ СТЕКА
    // BE-COMMENT vzu.be:907 ОБНУЛИТЬ НЕКОТОРЫЕ БИТЫ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +ДИСП70/КРОМЕ=002054 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010047400112054
    emit_word(W_0354, f);
    // --- WORD 0355 @ 005741 ---
    // N_GEN 0978 vzu.lst:974  КОМАНДА 00 000 0000  ЗП    ГУС
    // N_GEN 0979 vzu.lst:975  КОМАНДА 00 24 00003  УИА   ’3’
    // COMMENT-SOURCE vzu.be:908,909
    // BE-COMMENT vzu.be:908 СОХРАНИТЬ ОБНОВЛЁННЫЙ ГУС
    // BE-COMMENT vzu.be:909 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000047402400003
    emit_word(W_0355, f);
    // --- WORD 0356 @ 005742 ---
    // N_GEN 0980 vzu.lst:976  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // N_GEN 0981 vzu.lst:977  КОМАНДА 00 036 0115  СДА   64+13
    // COMMENT-SOURCE vzu.be:910,911
    // BE-COMMENT vzu.be:910 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:911 СДВИГ ВПРАВО НА 13
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061200360115
    emit_word(W_0356, f);
    // --- WORD 0357 @ 005743 ---
    // N_GEN 0982 vzu.lst:978  КОМАНДА 00 011 0000  И     П37
    // N_GEN 0983 vzu.lst:979  КОМАНДА 00 040 0005  УИ    М5
    // COMMENT-SOURCE vzu.be:912,913
    // BE-COMMENT vzu.be:912 ОСТАВИТЬ МЛАДШИЕ 5 БИТ
    // BE-COMMENT vzu.be:913 СОХРАНИТЬ В М5 (НОМЕР ГРУППЫ МЛ?)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051500400005
    emit_word(W_0357, f);
    // --- WORD 0358 @ 005744 ---
    // N_GEN 0984 vzu.lst:980  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // N_GEN 0985 vzu.lst:981  КОМАНДА 00 011 0146  И     Е13
    // COMMENT-SOURCE vzu.be:914,915
    // BE-COMMENT vzu.be:914 СНОВА ВЗЯТЬ ИНФ. СЛОВО
    // BE-COMMENT vzu.be:915 ВЫДЕЛИТЬ 13-Й РАЗРЯД
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061200110146
    emit_word(W_0358, f);
    // --- WORD 0359 @ 005745 ---
    // N_GEN 0986 vzu.lst:982  КОМАНДА 00 036 0112  СДА   64+10
    // N_GEN 0987 vzu.lst:983  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:916,917
    // BE-COMMENT vzu.be:916 СДВИГ ВПРАВО НА 10
    // BE-COMMENT vzu.be:917 СОХРАНИТЬ В М17 (ПРИЗНАК МЛ/МД?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036011200400017
    emit_word(W_0359, f);
    // --- WORD 0360 @ 005746 ---
    // N_GEN 0988 vzu.lst:984  КОМАНДА 15 22 00000  МОДА  (М15)
    // N_GEN 0989 vzu.lst:985  КОМАНДА 05 010 0035  СЧ    29(М5)
    // COMMENT-SOURCE vzu.be:918,919
    // BE-COMMENT vzu.be:918 РАБОТА ПО АДРЕСУ В М15
    // BE-COMMENT vzu.be:919 ЧТЕНИЕ 29-ГО СЛОВА ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6620000024100035
    emit_word(W_0360, f);
    // --- WORD 0361 @ 005747 ---
    // N_GEN 0990 vzu.lst:986  КОМАНДА 17 036 0110  СДА   64+8(М17)
    // N_GEN 0991 vzu.lst:987  КОМАНДА 00 011 0000  И     П17
    // COMMENT-SOURCE vzu.be:920,921
    // BE-COMMENT vzu.be:920 СДВИГ С УЧЁТОМ ПРИЗНАКА
    // BE-COMMENT vzu.be:921 ОСТАВИТЬ БИТЫ 1-5
    // SYMTAB SYM П17 owner ДИСП70 disp70.be.tab:502
    // N2 R: +ДИСП70/П17=000436 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7436011000110436
    emit_word(W_0361, f);
    // --- WORD 0362 @ 005750 ---
    // N_GEN 0992 vzu.lst:988  КОМАНДА 00 000 0000  ЗП    ФКУС
    // N_GEN 0993 vzu.lst:991  КОМАНДА 16 24 00061  УИА   49(М16)
    // COMMENT-SOURCE vzu.be:922,923
    // BE-COMMENT vzu.be:922 СОХРАНИТЬ В ФКУС (КОД УСТРОЙСТВА?)
    // BE-COMMENT vzu.be:923 КОД ОШИБКИ: НЕВЕРНЫЙ ПАРОЛЬ
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062072400061
    emit_word(W_0362, f);
    // --- WORD 0363 @ 005751 ---
    // N_GEN 0994 vzu.lst:992  КОМАНДА 00 27 05753  ПЕ    УЗЩ8А
    // N_GEN 0996 vzu.lst:994  КОМАНДА 16 24 00041  УИА   33(М16)
    // COMMENT-SOURCE vzu.be:924,926
    // BE-COMMENT vzu.be:924 ЕСЛИ НЕ 0, ТО ПЕРЕХОД К ПРОВЕРКЕ
    // BE-COMMENT vzu.be:925 ПАРОЛЯ
    // BE-COMMENT vzu.be:926 КОД ОШИБКИ: НЕТ МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПАРОЛ)
    // PROVENANCE [PROVED lst-code] OBJECT 0270575372400041
    emit_word(W_0363, f);
    // === SECTION: ЗЩ ===
    // --- WORD 0364 @ 005752 ---
    // N_GEN 0997 vzu.lst:995  КОМАНДА 17 24 05774  ЗЩ     УИА   КРАХМЛ(М17)
    // N_GEN 0998 vzu.lst:996  КОМАНДА 00 30 05764  ПБ    ВОЗЬМИ
    // COMMENT-SOURCE vzu.be:927,928
    // BE-COMMENT vzu.be:927 ПЕРЕХОД В ПРОЦЕДУРУ КРАХМЛ
    // BE-COMMENT vzu.be:928 И ЗАТЕМ К ВЫДАЧЕ ЛИСТА (ВОЗЬМИ)
    // BE-COMMENT vzu.be:930 ПРОДОЛЖЕНИЕ ОБРАБОТКИ ЗАПРОСА К МЛ (УЗЩ)
    // BE-COMMENT vzu.be:931 узщ8а – ПРОВЕРКА ПАРОЛЯ И ТИПА МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: ЗЩ)
    // PROVENANCE [PROVED lst-code] OBJECT 7640577403005764
    emit_word(W_0364, f);
    // === SECTION: УЗЩ8А ===
    // --- WORD 0365 @ 005753 ---
    // N_GEN 1003 vzu.lst:1001  КОМАНДА 00 036 0102  УЗЩ8А  СДА   64+2
    // N_GEN 1004 vzu.lst:1002  КОМАНДА 00 000 0000  ЗП    РЯО
    // COMMENT-SOURCE vzu.be:933,934
    // BE-COMMENT vzu.be:933 ВЫДЕЛИТЬ НОМЕР ГРУППЫ МЛ
    // BE-COMMENT vzu.be:934 СОХРАНИТЬ В РЯО (ДЕЛЬТА МГ)
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 R: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010200000614
    emit_word(W_0365, f);
    // --- WORD 0366 @ 005754 ---
    // N_GEN 1005 vzu.lst:1003  КОМАНДА 00 010 0000  СЧ    ЕС5017
    // N_GEN 1006 vzu.lst:1004  КОМАНДА 00 27  0000  ПЕ    ПОЕС
    // COMMENT-SOURCE vzu.be:935,936
    // BE-COMMENT vzu.be:935 ПРОВЕРИТЬ ПРИЗНАК ЕС-5017
    // BE-COMMENT vzu.be:936 ЕСЛИ ЕСТЬ, ТО ПЕРЕХОД НА
    // BE-COMMENT vzu.be:937 СПЕЦИАЛЬНУЮ ОБРАБОТКУ
    // SYMTAB SYM ЕС5017 owner КИТ kit.be.tab:79
    // N2 L: +КИТ/ЕС5017=072316 +extra 00000
    // N2 R: +ЕСМЛ/ПОЕС=063446 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110231602763446
    emit_word(W_0366, f);
    // === SECTION: БИБ ===
    // --- WORD 0367 @ 005755 ---
    // N_GEN 1008 vzu.lst:1006  КОМАНДА 13 24 00001  БИБ    УИА   1(М13)
    // N_GEN 1009 vzu.lst:1007  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:938,939
    // BE-COMMENT vzu.be:938 УСТАНОВИТЬ М13 = 1 (ФЛАГ БИБ?)
    // BE-COMMENT vzu.be:939 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5640000100100612
    emit_word(W_0367, f);
    // --- WORD 0368 @ 005756 ---
    // N_GEN 1010 vzu.lst:1008  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 1011 vzu.lst:1009  КОМАНДА 00 27 06002  ПЕ    УЗЩ8В
    // COMMENT-SOURCE vzu.be:940,941
    // BE-COMMENT vzu.be:940 ПРОВЕРИТЬ 40-Й РАЗРЯД
    // BE-COMMENT vzu.be:941 ЕСЛИ 1, ПЕРЕЙТИ К УЗЩ8В
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011302706002
    emit_word(W_0368, f);
    // === SECTION: БИ ===
    // --- WORD 0369 @ 005757 ---
    // N_GEN 1012 vzu.lst:1010  КОМАНДА 15 22 00000  БИ     МОДА  (М15)
    // N_GEN 1013 vzu.lst:1011  КОМАНДА 05 010 0035  СЧ    29(М5)
    // COMMENT-SOURCE vzu.be:942,943
    // BE-COMMENT vzu.be:942 АДРЕСАЦИЯ ПО М15 (ИПЗ МЛ)
    // BE-COMMENT vzu.be:943 ЧТЕНИЕ 29-ГО СЛОВА (ПАРОЛЬ?)
    // SYMTAB SYM БИ vzu.be.tab:32
    // PROVENANCE [PROVED lst-code] OBJECT 6620000024100035
    emit_word(W_0369, f);
    // --- WORD 0370 @ 005760 ---
    // N_GEN 1014 vzu.lst:1012  КОМАНДА 17 34 05761  ПИО   УЗЩ8Б(М17)
    // N_GEN 1015 vzu.lst:1013  КОМАНДА 13 24 00000  УИА   (М13)
    // COMMENT-SOURCE vzu.be:944,945
    // BE-COMMENT vzu.be:944 ЕСЛИ 0, ПЕРЕХОД ПО М17
    // BE-COMMENT vzu.be:945 СБРОС М13 В 0
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7740576156400000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 005761 ---
    // N_GEN 1016 vzu.lst:1014  КОМАНДА 13 011 0153  УЗЩ8Б  И     Е8(М13)
    // N_GEN 1018 vzu.lst:1016  КОМАНДА 13 24 00000  УИА   (М13)
    // COMMENT-SOURCE vzu.be:946,948
    // BE-COMMENT vzu.be:946 ВЫДЕЛИТЬ 8-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:947 ПОДТВЕРЖДЕНИЯ ПАРОЛЯ)
    // BE-COMMENT vzu.be:948 СБРОС М13
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПОДТВ)
    // PROVENANCE [PROVED lst-code] OBJECT 5411015356400000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 005762 ---
    // N_GEN 1019 vzu.lst:1017  КОМАНДА 00 27 06002  ПЕ    УЗЩ8В
    // N_GEN 1021 vzu.lst:1019  КОМАНДА 16 24 00062  УИА   50(М16)
    // COMMENT-SOURCE vzu.be:949,951
    // BE-COMMENT vzu.be:949 ЕСЛИ НЕ 0, ТО ПЕРЕХОД К
    // BE-COMMENT vzu.be:950 ПРОДОЛЖЕНИЮ ОБРАБОТКИ
    // BE-COMMENT vzu.be:951 КОД ОШИБКИ: НЕТ ПАРОЛЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПРОДО)
    // PROVENANCE [PROVED lst-code] OBJECT 0270600272400062
    emit_word(W_0372, f);
    // --- WORD 0373 @ 005763 ---
    // N_GEN 1022 vzu.lst:1020  КОМАНДА 17 24 05774  УИА   КРАХМЛ(М17)
    // COMMENT-SOURCE vzu.be:952
    // BE-COMMENT vzu.be:952 ПЕРЕХОД К АВАРИЙНОМУ
    // BE-COMMENT vzu.be:953 ЗАВЕРШЕНИЮ РАБОТЫ С МЛ
    // BE-COMMENT vzu.be:955 ВОЗЬМИ – ВОЗВРАТ РЕСУРСА (ЛИСТА) ПОСЛЕ ОБМЕНА
    // BE-COMMENT vzu.be:956 С МЛ (ИЛИ ОШИБКИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 7640577402200000
    emit_word(W_0373, f);
    // === SECTION: ВОЗЬМИ ===
    // --- WORD 0374 @ 005764 ---
    // N_GEN 1028 vzu.lst:1027  КОМАНДА 00 010 0000  ВОЗЬМИ СЧ    УСМ
    // N_GEN 1029 vzu.lst:1028  КОМАНДА 00 036 0151  СДА   64+41
    // COMMENT-SOURCE vzu.be:958,959
    // BE-COMMENT vzu.be:958 ВЗЯТЬ УПРАВЛЯЮЩЕЕ СЛОВО МЛ
    // BE-COMMENT vzu.be:959 ВЫДЕЛИТЬ НОМЕР ГРУППЫ
    // SYMTAB SYM УСМ owner ДИСП70 avrasp.be.tab:250
    // N2 L: +ДИСП70/УСМ=001023 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010102300360151
    emit_word(W_0374, f);
    // --- WORD 0375 @ 005765 ---
    // N_GEN 1030 vzu.lst:1029  КОМАНДА 00 040 0005  УИ    М5
    // N_GEN 1031 vzu.lst:1030  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE vzu.be:960,961
    // BE-COMMENT vzu.be:960 СОХРАНИТЬ В М5
    // BE-COMMENT vzu.be:961 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000502402003
    emit_word(W_0375, f);
    // --- WORD 0376 @ 005766 ---
    // N_GEN 1032 vzu.lst:1031  КОМАНДА 05 010 0002  СЧ    2(М5)
    // N_GEN 1033 vzu.lst:1032  КОМАНДА 00 015 0000  ИЛИ   ШГП
    // COMMENT-SOURCE vzu.be:962,963
    // BE-COMMENT vzu.be:962 ВЗЯТЬ 2-Е СЛОВО ИПЗ МЛ
    // BE-COMMENT vzu.be:963 ДОБАВИТЬ ШКАЛУ ГОТОВНОСТИ
    // BE-COMMENT vzu.be:964 ПОЛЬЗОВАТЕЛЬСКУЮ
    // SYMTAB SYM ШГП owner ДИСП70 disp70.be.tab:771
    // N2 R: +ДИСП70/ШГП=000445 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 2410000200150445
    emit_word(W_0376, f);
    // --- WORD 0377 @ 005767 ---
    // N_GEN 1035 vzu.lst:1034  КОМАНДА 00 000 0000  ЗП    ШГП
    // N_GEN 1036 vzu.lst:1035  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:965,966
    // BE-COMMENT vzu.be:965 ВЕРНУТЬ ЗАДАЧУ В ГОТОВНОСТЬ
    // BE-COMMENT vzu.be:966 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // SYMTAB SYM ШГП owner ДИСП70 disp70.be.tab:771
    // N2 L: +ДИСП70/ШГП=000445 +extra 00000
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000044500100612
    emit_word(W_0377, f);
    // --- WORD 0378 @ 005770 ---
    // N_GEN 1037 vzu.lst:1036  КОМАНДА 00 036 0136  СДА   64+30
    // N_GEN 1038 vzu.lst:1037  КОМАНДА 00 011 0000  И     П37
    // COMMENT-SOURCE vzu.be:967,968
    // BE-COMMENT vzu.be:967 СДВИГ ВПРАВО НА 30
    // BE-COMMENT vzu.be:968 ОСТАВИТЬ МЛАДШИЕ 5 БИТ
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036013600110515
    emit_word(W_0378, f);
    // --- WORD 0379 @ 005771 ---
    // N_GEN 1039 vzu.lst:1038  КОМАНДА 00 012 0000  НТЖ   П37
    // N_GEN 1040 vzu.lst:1039  КОМАНДА 00 040 0005  УИ    М5
    // COMMENT-SOURCE vzu.be:969,970
    // BE-COMMENT vzu.be:969 ИНВЕРТИРОВАТЬ
    // BE-COMMENT vzu.be:970 СОХРАНИТЬ В М5 (НОМЕР ЛИСТА?)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051500400005
    emit_word(W_0379, f);
    // --- WORD 0380 @ 005772 ---
    // N_GEN 1041 vzu.lst:1040  КОМАНДА 05 010 0103  СЧ    Е48(М5)
    // N_GEN 1042 vzu.lst:1041  КОМАНДА 15 012 0040  НТЖ   32(М15)
    // COMMENT-SOURCE vzu.be:971,972
    // BE-COMMENT vzu.be:971 СФОРМИРОВАТЬ МАСКУ ЛИСТА
    // BE-COMMENT vzu.be:972 СНЯТЬ ЗАЩИТУ С ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 2410010364120040
    emit_word(W_0380, f);
    // --- WORD 0381 @ 005773 ---
    // N_GEN 1043 vzu.lst:1042  КОМАНДА 15 000 0040  ЗП    32(М15)
    // N_GEN 1044 vzu.lst:1043  КОМАНДА 17 30 00000  ПБ    (М17)
    // COMMENT-SOURCE vzu.be:973,974
    // BE-COMMENT vzu.be:973 СОХРАНИТЬ ОБНОВЛЁННУЮ ЗАЩИТУ
    // BE-COMMENT vzu.be:974 ВЕРНУТЬСЯ ПО АДРЕСУ В М17
    // BE-COMMENT vzu.be:976 КРАХМЛ – АВАРИЙНОЕ ЗАВЕРШЕНИЕ ОБМЕНА С МЛ
    // BE-COMMENT vzu.be:977 (СОХРАНЕНИЕ ОШИБКИ И ПЕРЕХОД В ВХЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400004077000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 005774 ---
    // N_GEN 1049 vzu.lst:1048  КОМАНДА 17 24 07102  КРАХМЛ УИА   ЗАПЭКС(М17)
    // N_GEN 1051 vzu.lst:1050  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:979,981
    // BE-COMMENT vzu.be:979 ЗАГРУЗИТЬ АДРЕС ЗАПЭКС (ЗАПРЕТ
    // BE-COMMENT vzu.be:980 ЭКСТРАКОДА) В М17
    // BE-COMMENT vzu.be:981 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7640710200100612
    emit_word(W_0382, f);
    // --- WORD 0383 @ 005775 ---
    // N_GEN 1052 vzu.lst:1051  КОМАНДА 15 000 0000  ЗП    (М15)
    // N_GEN 1053 vzu.lst:1052  КОМАНДА 00 042 0017  СЧИ   М17
    // COMMENT-SOURCE vzu.be:982,983
    // BE-COMMENT vzu.be:982 СОХРАНИТЬ В ИПЗ МЛ (0-Е СЛОВО)
    // BE-COMMENT vzu.be:983 ВЗЯТЬ ТЕКУЩЕЕ М17 (АДРЕС ВОЗВРАТА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400000000420017
    emit_word(W_0383, f);
    // --- WORD 0384 @ 005776 ---
    // N_GEN 1054 vzu.lst:1053  КОМАНДА 15 000 0003  ЗП    3(М15)
    // N_GEN 1055 vzu.lst:1056  КОМАНДА 15 010 0005  СЧ    5(М15)
    // COMMENT-SOURCE vzu.be:984,985
    // BE-COMMENT vzu.be:984 СОХРАНИТЬ В 3-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:985 ВЗЯТЬ 5-Е СЛОВО ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400000364100005
    emit_word(W_0384, f);
    // --- WORD 0385 @ 005777 ---
    // N_GEN 1056 vzu.lst:1057  КОМАНДА 00 011 0000  И     Е16П32
    // N_GEN 1057 vzu.lst:1058  КОМАНДА 00 015 0000  ИЛИ   П2007
    // COMMENT-SOURCE vzu.be:986,987
    // BE-COMMENT vzu.be:986 ВЫДЕЛИТЬ БИТЫ 16-32
    // BE-COMMENT vzu.be:987 ДОБАВИТЬ ПРИЗНАК АВАРИИ
    // SYMTAB SYM Е16П32 owner ДИСП70 disp70.be.tab:121
    // N2 L: +ДИСП70/Е16П32=000512 +extra 10000
    // N2 R: +ДИСП70/П2007=000433 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051200150433
    emit_word(W_0385, f);
    // --- WORD 0386 @ 006000 ---
    // N_GEN 1058 vzu.lst:1059  КОМАНДА 15 000 0005  ЗП    5(М15)
    // N_GEN 1059 vzu.lst:1060  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:988,989
    // BE-COMMENT vzu.be:988 СОХРАНИТЬ ОБНОВЛЁННОЕ СЛОВО
    // BE-COMMENT vzu.be:989 ВЗЯТЬ КОД ОШИБКИ (ИЗ М16)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400000500420016
    emit_word(W_0386, f);
    // --- WORD 0387 @ 006001 ---
    // N_GEN 1060 vzu.lst:1061  КОМАНДА 15 000 0010  ЗП    8(М15)
    // N_GEN 1061 vzu.lst:1062  КОМАНДА 00 30 05630  ПБ    ВХЛ
    // COMMENT-SOURCE vzu.be:990,991
    // BE-COMMENT vzu.be:990 СОХРАНИТЬ В 8-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:991 ПЕРЕЙТИ К ЗАВЕРШЕНИЮ ОБРАБОТКИ
    // BE-COMMENT vzu.be:992 ЗАПРОСА (ВОЗВРАТ В ДИСПЕТЧЕР)
    // BE-COMMENT vzu.be:994 УЗЩ8В – ПРОВЕРКА ДОСТУПА К МЛ (ДОПОЛНИТЕЛЬНАЯ)
    // BE-COMMENT vzu.be:995 И ОПРЕДЕЛЕНИЕ НОМЕРА ФИЗИЧЕСКОГО ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400001003005630
    emit_word(W_0387, f);
    // === SECTION: УЗЩ8В ===
    // --- WORD 0388 @ 006002 ---
    // N_GEN 1067 vzu.lst:1068  КОМАНДА 00 010 0000  УЗЩ8В  СЧ    РЯО
    // N_GEN 1068 vzu.lst:1069  КОМАНДА 00 040 0005  УИ    М5
    // COMMENT-SOURCE vzu.be:997,998
    // BE-COMMENT vzu.be:997 ВЗЯТЬ ДЕЛЬТУ МГ (ИЗ РЯО)
    // BE-COMMENT vzu.be:998 СОХРАНИТЬ В М5
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 L: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061400400005
    emit_word(W_0388, f);
    // --- WORD 0389 @ 006003 ---
    // N_GEN 1069 vzu.lst:1070  КОМАНДА 00 010 0000  СЧ    ФКУС
    // N_GEN 1070 vzu.lst:1071  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE vzu.be:999,1000
    // BE-COMMENT vzu.be:999 ВЗЯТЬ КОД УСТРОЙСТВА (ФКУС)
    // BE-COMMENT vzu.be:1000 ОСТАВИТЬ МЛАДШИЕ 2 БИТА
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062000110513
    emit_word(W_0389, f);
    // --- WORD 0390 @ 006004 ---
    // N_GEN 1071 vzu.lst:1072  КОМАНДА 00 040 0002  УИ    М2
    // N_GEN 1072 vzu.lst:1073  КОМАНДА 02 22 77777  МОДА  -1(М2)
    // COMMENT-SOURCE vzu.be:1001,1002
    // BE-COMMENT vzu.be:1001 СОХРАНИТЬ В М2
    // BE-COMMENT vzu.be:1002 АДРЕСАЦИЯ СО СМЕЩЕНИЕМ -1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000212277777
    emit_word(W_0390, f);
    // --- WORD 0391 @ 006005 ---
    // N_GEN 1073 vzu.lst:1074  КОМАНДА 15 010 0034  СЧ    28(М15)
    // N_GEN 1074 vzu.lst:1075  КОМАНДА 05 22 00000  МОДА  (М5)
    // COMMENT-SOURCE vzu.be:1003,1004
    // BE-COMMENT vzu.be:1003 ЧТЕНИЕ 28-ГО СЛОВА ИПЗ МЛ
    // BE-COMMENT vzu.be:1004 УЧЁТ ДЕЛЬТЫ МГ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6410003426200000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 006006 ---
    // N_GEN 1075 vzu.lst:1076  КОМАНДА 05 036 0124  СДА   64+20(М5)
    // N_GEN 1077 vzu.lst:1078  КОМАНДА 13 011 0161  И     Е2(М13)
    // COMMENT-SOURCE vzu.be:1005,1007
    // BE-COMMENT vzu.be:1005 СДВИГ ВПРАВО С ПЕРЕМЕННЫМ
    // BE-COMMENT vzu.be:1006 СМЕЩЕНИЕМ
    // BE-COMMENT vzu.be:1007 ВЫДЕЛИТЬ БИТ 2 (ПРИЗНАК
    // BE-COMMENT vzu.be:1008 РАЗРЕШЕНИЯ ДОСТУПА?)
    // SYMTAB SYM - (no .be.tab entry; lst label: * СМЕЩЕ)
    // PROVENANCE [PROVED lst-code] OBJECT 2436012454110161
    emit_word(W_0392, f);
    // --- WORD 0393 @ 006007 ---
    // N_GEN 1079 vzu.lst:1080  КОМАНДА 00 26 05752  ПО    ЗЩ
    // N_GEN 1080 vzu.lst:1081  КОМАНДА 15 22 00000  МОДА  (М15)
    // COMMENT-SOURCE vzu.be:1009,1010
    // BE-COMMENT vzu.be:1009 ЕСЛИ НЕТ, ПЕРЕХОД К ЗЩ (ОШИБКА)
    // BE-COMMENT vzu.be:1010 ИНАЧЕ ПРОДОЛЖИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: * РАЗРЕ)
    // PROVENANCE [PROVED lst-code] OBJECT 0260575266200000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 006010 ---
    // N_GEN 1081 vzu.lst:1082  КОМАНДА 05 010 0071  СЧ    57(М5)
    // N_GEN 1082 vzu.lst:1083  КОМАНДА 02 026 0000  СД    КТОМ-1(М2)
    // COMMENT-SOURCE vzu.be:1011,1012
    // BE-COMMENT vzu.be:1011 ЧТЕНИЕ 57-ГО СЛОВА ИПЗ МЛ
    // BE-COMMENT vzu.be:1012 СДВИГ ДЛЯ ВЫДЕЛЕНИЯ НОМЕРА
    // BE-COMMENT vzu.be:1013 ФИЗИЧЕСКОГО ЛИСТА
    // SYMTAB SYM КТОМ owner ДИСКИ diski.be.tab:151
    // N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
    // PROVENANCE [TESTED lst-reloc] OBJECT 2410007111263453
    emit_word(W_0394, f);
    // --- WORD 0395 @ 006011 ---
    // N_GEN 1084 vzu.lst:1085  КОМАНДА 00 000 0000  ЗП    РЯО
    // N_GEN 1085 vzu.lst:1086  КОМАНДА 00 011 0000  И     П77
    // COMMENT-SOURCE vzu.be:1014,1015
    // BE-COMMENT vzu.be:1014 СОХРАНИТЬ В РЯО
    // BE-COMMENT vzu.be:1015 ОСТАВИТЬ МЛАДШИЕ 6 БИТ
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 L: +ДИСП70/РЯО=000614 +extra 00000
    // N2 R: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000061400110172
    emit_word(W_0395, f);
    // --- WORD 0396 @ 006012 ---
    // N_GEN 1086 vzu.lst:1087  КОМАНДА 00 040 0014  УИ    М14
    // N_GEN 1088 vzu.lst:1089  КОМАНДА 17 24 00000  УИА   (М17)
    // COMMENT-SOURCE vzu.be:1016,1018
    // BE-COMMENT vzu.be:1016 СОХРАНИТЬ В М14 (НОМЕР ФИЗ.
    // BE-COMMENT vzu.be:1017 ЛИСТА)
    // BE-COMMENT vzu.be:1018 СБРОС М17
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЛИСТА)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001476400000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 006013 ---
    // N_GEN 1089 vzu.lst:1090  КОМАНДА 00 010 0000  СЧ    ЕС5017
    // N_GEN 1090 vzu.lst:1091  КОМАНДА 00 27  0000  ПЕ    УЗ8Е
    // COMMENT-SOURCE vzu.be:1019,1020
    // BE-COMMENT vzu.be:1019 ПРОВЕРИТЬ ПРИЗНАК ЕС-5017
    // BE-COMMENT vzu.be:1020 ЕСЛИ ДА, ТО ПЕРЕХОД НА УЗ8Е
    // BE-COMMENT vzu.be:1021 (СПЕЦИАЛЬНЫЙ РЕЖИМ)
    // BE-COMMENT vzu.be:1023 УЗЩ8 – ОСНОВНАЯ ПРОЦЕДУРА ПОДГОТОВКИ ОБМЕНА
    // BE-COMMENT vzu.be:1024 С МЛ (ФОРМИРОВАНИЕ ПРИПИСКИ И ЗАЩИТЫ)
    // SYMTAB SYM ЕС5017 owner КИТ kit.be.tab:79
    // N2 L: +КИТ/ЕС5017=072316 +extra 00000
    // N2 R: +ЕСМЛ/УЗ8Е=062133 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110231602762133
    emit_word(W_0397, f);
    // === SECTION: УЗЩ8 ===
    // --- WORD 0398 @ 006014 ---
    // N_GEN 1096 vzu.lst:1097  КОМАНДА 17 010 0000  УЗЩ8   СЧ    ИНФСЛЭ(М17)
    // N_GEN 1097 vzu.lst:1098  КОМАНДА 00 036 0136  СДА   64+30
    // COMMENT-SOURCE vzu.be:1026,1027
    // BE-COMMENT vzu.be:1026 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:1027 СДВИГ ВПРАВО НА 30
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410061200360136
    emit_word(W_0398, f);
    // --- WORD 0399 @ 006015 ---
    // N_GEN 1098 vzu.lst:1099  КОМАНДА 00 011 0000  И     П37
    // N_GEN 1099 vzu.lst:1100  КОМАНДА 00 040 0013  УИ    М13
    // COMMENT-SOURCE vzu.be:1028,1029
    // BE-COMMENT vzu.be:1028 ОСТАВИТЬ МЛАДШИЕ 5 БИТ
    // BE-COMMENT vzu.be:1029 М13: N СТР. ОБМ. (МАТ.)
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051500400013
    emit_word(W_0399, f);
    // --- WORD 0400 @ 006016 ---
    // N_GEN 1100 vzu.lst:1101  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1101 vzu.lst:1102  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE vzu.be:1030,1031
    // BE-COMMENT vzu.be:1030 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1031 ВЫДЕЛИТЬ МЛАДШИЕ 2 БИТА
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300110513
    emit_word(W_0400, f);
    // --- WORD 0401 @ 006017 ---
    // N_GEN 1102 vzu.lst:1103  КОМАНДА 00 040 0007  УИ    М7
    // N_GEN 1103 vzu.lst:1104  КОМАНДА 07 044 0010  УИИ   М10(М7)
    // COMMENT-SOURCE vzu.be:1032,1033
    // BE-COMMENT vzu.be:1032 М7: N СТОЛБЦА КОПРП
    // BE-COMMENT vzu.be:1033 СКОПИРОВАТЬ В М10
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000734440010
    emit_word(W_0401, f);
    // --- WORD 0402 @ 006020 ---
    // N_GEN 1104 vzu.lst:1105  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 1105 vzu.lst:1106  КОМАНДА 00 036 0102  СДА   64+2
    // COMMENT-SOURCE vzu.be:1034,1035
    // BE-COMMENT vzu.be:1034 ВЗЯТЬ НОМЕР СТРОКИ
    // BE-COMMENT vzu.be:1035 СДВИГ ВПРАВО НА 2
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001300360102
    emit_word(W_0402, f);
    // --- WORD 0403 @ 006021 ---
    // N_GEN 1106 vzu.lst:1107  КОМАНДА 00 012 0000  НТЖ   П7
    // N_GEN 1107 vzu.lst:1108  КОМАНДА 00 040 0004  УИ    М4
    // COMMENT-SOURCE vzu.be:1036,1037
    // BE-COMMENT vzu.be:1036 ИНВЕРТИРОВАТЬ
    // BE-COMMENT vzu.be:1037 М4: N СТРОКИ КОПРП
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012116300400004
    emit_word(W_0403, f);
    // --- WORD 0404 @ 006022 ---
    // N_GEN 1108 vzu.lst:1109  КОМАНДА 15 22 00000  МОДА  (М15)
    // N_GEN 1109 vzu.lst:1110  КОМАНДА 04 010 0030  СЧ    24(М4)
    // COMMENT-SOURCE vzu.be:1038,1039
    // BE-COMMENT vzu.be:1038 АДРЕСАЦИЯ ПО М15
    // BE-COMMENT vzu.be:1039 ЧТЕНИЕ 24-ГО СЛОВА ИПЗ МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6620000020100030
    emit_word(W_0404, f);
    // --- WORD 0405 @ 006023 ---
    // N_GEN 1110 vzu.lst:1111  КОМАНДА 07 020 0000  СБР   ПРИП(М7)
    // N_GEN 1111 vzu.lst:1112  КОМАНДА 00 036 0146  СДА   64+38
    // COMMENT-SOURCE vzu.be:1040,1041
    // BE-COMMENT vzu.be:1040 СБРОСИТЬ ПРИПИСКУ ДЛЯ СТОЛБЦА
    // BE-COMMENT vzu.be:1041 СДВИГ ДЛЯ ПОЛУЧЕНИЯ НОМЕРА
    // BE-COMMENT vzu.be:1042 ФИЗИЧЕСКОГО ЛИСТА
    // SYMTAB SYM ПРИП owner ДИСП70 disp70.be.tab:546
    // N2 L: +ДИСП70/ПРИП=002033 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3420203300360146
    emit_word(W_0405, f);
    // --- WORD 0406 @ 006024 ---
    // N_GEN 1113 vzu.lst:1114  КОМАНДА 00 040 0012  УИ    М12
    // N_GEN 1114 vzu.lst:1115  КОМАНДА 17 35 06027  ПИНО  УЗЩ8Г(М17)
    // COMMENT-SOURCE vzu.be:1043,1044
    // BE-COMMENT vzu.be:1043 НОМЕР ФИЗ-ГО ЛИСТА 1-7 РАЗРЯДЫ
    // BE-COMMENT vzu.be:1044 ЕСЛИ М17 ≠ 0, ПЕРЕХОД НА
    // BE-COMMENT vzu.be:1045 узщ8г (НЕ СТАНДАРТНЫЙ СЛУЧАЙ)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ФИЗИЧ)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001277506027
    emit_word(W_0406, f);
    // --- WORD 0407 @ 006025 ---
    // N_GEN 1116 vzu.lst:1117  КОМАНДА 14 010 0000  СЧ    ТЗНМЛ-24(М14)
    // N_GEN 1118 vzu.lst:1121  КОМАНДА 00 011 0146  И     Е13
    // COMMENT-SOURCE vzu.be:1046,1048
    // BE-COMMENT vzu.be:1046 ПРОВЕРИТЬ ТАБЛИЦУ ЗАНЯТОСТИ
    // BE-COMMENT vzu.be:1047 МЛ (СМЕЩЕНИЕ -24 ОТ М14)
    // BE-COMMENT vzu.be:1048 ВЫДЕЛИТЬ 13-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:1049 ЛЕНТЫ ЕС)
    // SYMTAB SYM ТЗНМЛ owner ДИСП70 disp70.be.tab:705
    // N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010057300110146
    emit_word(W_0407, f);
    // --- WORD 0408 @ 006026 ---
    // N_GEN 1120 vzu.lst:1123  КОМАНДА 00 27 06041  ПЕ    ЛЕС
    // COMMENT-SOURCE vzu.be:1050
    // BE-COMMENT vzu.be:1050 ЕСЛИ ЛЕНТА ЕС, ПЕРЕЙТИ К
    // BE-COMMENT vzu.be:1051 ОБРАБОТЧИКУ ЛЕС
    // SYMTAB SYM - (no .be.tab entry; lst label: * ОБРАБ)
    // PROVENANCE [PROVED lst-code] OBJECT 0270604102200000
    emit_word(W_0408, f);
    // === SECTION: УЗЩ8Г ===
    // --- WORD 0409 @ 006027 ---
    // N_GEN 1122 vzu.lst:1126  КОМАНДА 15 22 00000  УЗЩ8Г  МОДА  (М15)
    // N_GEN 1123 vzu.lst:1127  КОМАНДА 04 010 0030  СЧ    24(М4)
    // COMMENT-SOURCE vzu.be:1052,1053
    // BE-COMMENT vzu.be:1052 ИНАЧЕ ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1053 ПОВТОРНО ЧИТАЕМ 24-Е СЛОВО
    // SYMTAB SYM УЗЩ8Г vzu.be.tab:288
    // PROVENANCE [PROVED lst-code] OBJECT 6620000020100030
    emit_word(W_0409, f);
    // === SECTION: УЗЩ8Д ===
    // --- WORD 0410 @ 006030 ---
    // N_GEN 1124 vzu.lst:1128  КОМАНДА 07 015 0000  УЗЩ8Д  ИЛИ   ПРИП(М7)
    // N_GEN 1125 vzu.lst:1129  КОМАНДА 07 012 0000  НТЖ   ПРИП(М7)
    // COMMENT-SOURCE vzu.be:1054,1055
    // BE-COMMENT vzu.be:1054 УСТАНОВИТЬ ПРИПИСКУ ДЛЯ СТОЛБЦА
    // BE-COMMENT vzu.be:1055 (ЛОГИЧЕСКАЯ ОПЕРАЦИЯ)
    // SYMTAB SYM ПРИП owner ДИСП70 disp70.be.tab:546
    // N2 L: +ДИСП70/ПРИП=002033 +extra 50000
    // N2 R: +ДИСП70/ПРИП=002033 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3415203334122033
    emit_word(W_0410, f);
    // === SECTION: УЗЩ8Е ===
    // --- WORD 0411 @ 006031 ---
    // N_GEN 1126 vzu.lst:1130  КОМАНДА 15 22 00000  УЗЩ8Е  МОДА  (М15)
    // N_GEN 1127 vzu.lst:1131  КОМАНДА 04 000 0030  ЗП    24(М4)
    // COMMENT-SOURCE vzu.be:1056,1057
    // BE-COMMENT vzu.be:1056 СНЯТИЕ ЛИСТА ИЗ КОП. РП.
    // BE-COMMENT vzu.be:1057 СОХРАНИТЬ ОБНОВЛЁННОЕ 24-Е СЛОВО
    // SYMTAB SYM УЗЩ8Е vzu.be.tab:290
    // PROVENANCE [PROVED lst-code] OBJECT 6620000020000030
    emit_word(W_0411, f);
    // --- WORD 0412 @ 006032 ---
    // N_GEN 1128 vzu.lst:1132  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1129 vzu.lst:1133  КОМАНДА 00 042 0012  СЧИ   М12
    // COMMENT-SOURCE vzu.be:1058,1059
    // BE-COMMENT vzu.be:1058 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1059 ВЗЯТЬ НОМЕР ФИЗ. ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000300420012
    emit_word(W_0412, f);
    // --- WORD 0413 @ 006033 ---
    // N_GEN 1130 vzu.lst:1134  КОМАНДА 00 011 0000  И     П37
    // N_GEN 1131 vzu.lst:1135  КОМАНДА 00 036 0073  СДА   64-5
    // COMMENT-SOURCE vzu.be:1060,1061
    // BE-COMMENT vzu.be:1060 ОСТАВИТЬ МЛАДШИЕ 5 БИТ
    // BE-COMMENT vzu.be:1061 СДВИГ ВЛЕВО НА 5
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051500360073
    emit_word(W_0413, f);
    // --- WORD 0414 @ 006034 ---
    // N_GEN 1132 vzu.lst:1136  КОМАНДА 17 000 0000  ЗП    РЯО1(М17)
    // N_GEN 1133 vzu.lst:1137  КОМАНДА 00 042 0012  СЧИ   М12
    // COMMENT-SOURCE vzu.be:1062,1063
    // BE-COMMENT vzu.be:1062 СОХРАНИТЬ В РЯО1 (СМЕЩЕНИЕ)
    // BE-COMMENT vzu.be:1063 ПОВТОРНО ВЗЯТЬ НОМЕР ФИЗ. ЛИСТА
    // SYMTAB SYM РЯО1 owner ДИСП70 disp70.be.tab:601
    // N2 L: +ДИСП70/РЯО1=001440 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400144000420012
    emit_word(W_0414, f);
    // --- WORD 0415 @ 006035 ---
    // N_GEN 1134 vzu.lst:1138  КОМАНДА 00 036 0032  СДА   64-38
    // N_GEN 1135 vzu.lst:1139  КОМАНДА 00 021 0000  РЗБ   Е34Е30
    // COMMENT-SOURCE vzu.be:1064,1065
    // BE-COMMENT vzu.be:1064 СДВИГ ВЛЕВО НА 38
    // BE-COMMENT vzu.be:1065 РАЗБОР ПО БИТАМ 34-30
    // SYMTAB SYM Е34Е30 owner КИТ kit.be.tab:50
    // N2 R: +КИТ/Е34Е30=072133 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036003201212133
    emit_word(W_0415, f);
    // --- WORD 0416 @ 006036 ---
    // N_GEN 1136 vzu.lst:1140  КОМАНДА 17 015 0000  ИЛИ   РЯО1(М17)
    // N_GEN 1138 vzu.lst:1142  КОМАНДА 06 044 0016  УИИ   М16(М6)
    // COMMENT-SOURCE vzu.be:1066,1068
    // BE-COMMENT vzu.be:1066 ОБЪЕДИНИТЬ С ПРЕДЫДУЩИМ
    // BE-COMMENT vzu.be:1067 (ФОРМИРОВАНИЕ ПРИП. 1-МУ МАТ. ЛИСТУ)
    // BE-COMMENT vzu.be:1068 СОХРАНИТЬ М6 В М16
    // SYMTAB SYM РЯО1 owner ДИСП70 disp70.be.tab:601
    // N2 L: +ДИСП70/РЯО1=001440 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7415144030440016
    emit_word(W_0416, f);
    // --- WORD 0417 @ 006037 ---
    // N_GEN 1139 vzu.lst:1143  КОМАНДА 00 22 00000  МОДА
    // N_GEN 1140 vzu.lst:1144  КОМАНДА 10 31 06350  ПВ    ПРИП1Л(М10)
    // COMMENT-SOURCE vzu.be:1070
    // BE-COMMENT vzu.be:1070 ВЫЗОВ ПРОЦЕДУРЫ УСТАНОВКИ
    // BE-COMMENT vzu.be:1071 ПРИПИСКИ ДЛЯ 1-ГО ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0220000043106350
    emit_word(W_0417, f);
    // --- WORD 0418 @ 006040 ---
    // N_GEN 1142 vzu.lst:1146  КОМАНДА 16 044 0006  УИИ   М6(М16)
    // COMMENT-SOURCE vzu.be:1072
    // BE-COMMENT vzu.be:1072 ВОССТАНОВИТЬ М6
    // BE-COMMENT vzu.be:1074 лес – ПЕРЕХОД К ФОРМИРОВАНИЮ ЗОНЫ (ДЛЯ ЕС-5017
    // BE-COMMENT vzu.be:1075 ИЛИ ОБЫЧНОЙ МЛ)
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 7044000602200000
    emit_word(W_0418, f);
    // === SECTION: ЛЕС ===
    // --- WORD 0419 @ 006041 ---
    // N_GEN 1147 vzu.lst:1152  КОМАНДА 00 24 00003  ЛЕС    УИА   ’3’
    // N_GEN 1148 vzu.lst:1153  КОМАНДА 17 35 06130  ПИНО  ФЗО2(М17)
    // COMMENT-SOURCE vzu.be:1077,1078
    // BE-COMMENT vzu.be:1077 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1078 ЕСЛИ М17 ≠ 0, ПЕРЕХОД К ФЗО2
    // BE-COMMENT vzu.be:1079 (ЭТО ОБМЕН С МБ?)
    // SYMTAB SYM - (no .be.tab entry; lst label: ЛЕС)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000377506130
    emit_word(W_0419, f);
    // --- WORD 0420 @ 006042 ---
    // N_GEN 1150 vzu.lst:1155  КОМАНДА 00 010 0000  СЧ    УСМ
    // N_GEN 1151 vzu.lst:1156  КОМАНДА 00 036 0151  СДА   64+41
    // COMMENT-SOURCE vzu.be:1080,1081
    // BE-COMMENT vzu.be:1080 ВЗЯТЬ УПРАВЛЯЮЩЕЕ СЛОВО МЛ
    // BE-COMMENT vzu.be:1081 ВЫДЕЛИТЬ СТАРШИЕ 7 БИТ (ГРУППУ)
    // SYMTAB SYM УСМ owner ДИСП70 avrasp.be.tab:250
    // N2 L: +ДИСП70/УСМ=001023 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010102300360151
    emit_word(W_0420, f);
    // --- WORD 0421 @ 006043 ---
    // N_GEN 1152 vzu.lst:1157  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 1153 vzu.lst:1158  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:1082,1083
    // BE-COMMENT vzu.be:1082 СОХРАНИТЬ В М16
    // BE-COMMENT vzu.be:1083 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001600100612
    emit_word(W_0421, f);
    // --- WORD 0422 @ 006044 ---
    // N_GEN 1154 vzu.lst:1159  КОМАНДА 00 011 0000  И     П3777
    // N_GEN 1155 vzu.lst:1160  КОМАНДА 00 012 0000  НТЖ   П3777
    // COMMENT-SOURCE vzu.be:1084,1085
    // BE-COMMENT vzu.be:1084 МАСКА МЛАДШИХ 12 БИТ (П3777)
    // BE-COMMENT vzu.be:1085 ИНВЕРТИРОВАТЬ
    // SYMTAB SYM П3777 owner ДИСП70 disp70.be.tab:511
    // N2 L: +ДИСП70/П3777=000164 +extra 10000
    // N2 R: +ДИСП70/П3777=000164 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016400120164
    emit_word(W_0422, f);
    // --- WORD 0423 @ 006045 ---
    // N_GEN 1156 vzu.lst:1161  КОМАНДА 00 26 06055  ПО    ПРЗОН
    // N_GEN 1157 vzu.lst:1162  КОМАНДА 00 010 0000  СЧ    ЕС5017
    // COMMENT-SOURCE vzu.be:1086,1087
    // BE-COMMENT vzu.be:1086 ЕСЛИ 0, ТО ПРЕЗОН (ПРЕДЗОНА)
    // BE-COMMENT vzu.be:1087 ПРОВЕРИТЬ ПРИЗНАК ЕС-5017
    // SYMTAB SYM ЕС5017 owner КИТ kit.be.tab:79
    // N2 R: +КИТ/ЕС5017=072316 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260605501102316
    emit_word(W_0423, f);
    // --- WORD 0424 @ 006046 ---
    // N_GEN 1158 vzu.lst:1163  КОМАНДА 00 27  0000  ПЕ    ЛЕСН ХЛАМ.ЛЕСН
    // COMMENT-SOURCE vzu.be:1088
    // BE-COMMENT vzu.be:1088 ЕСЛИ ДА, ПЕРЕХОД К ЛЕСН
    // BE-COMMENT vzu.be:1089 (ОБРАБОТЧИК ДЛЯ ЕС-5017)
    // SYMTAB SYM - (no .be.tab entry; lst label: * (ОБРА)
    // N2 L: NO ADDRESS for ХЛАМ/ЛЕСН
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276651402200000
    emit_word(W_0424, f);
    // === SECTION: ФЗОН ===
    // --- WORD 0425 @ 006047 ---
    // N_GEN 1160 vzu.lst:1166  КОМАНДА 00 010 0000  ФЗОН   СЧ    ИНФСЛЭ
    // N_GEN 1161 vzu.lst:1167  КОМАНДА 00 011 0000  И     П777
    // COMMENT-SOURCE vzu.be:1090,1091
    // BE-COMMENT vzu.be:1090 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:1091 МАСКА МЛАДШИХ 9 БИТ (П777)
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // N2 R: +ДИСП70/П777=000516 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061200110516
    emit_word(W_0425, f);
    // --- WORD 0426 @ 006050 ---
    // N_GEN 1162 vzu.lst:1168  КОМАНДА 00 036 0050  СДА   64-24
    // N_GEN 1163 vzu.lst:1169  КОМАНДА 00 000 0000  ЗП    ФКУС
    // COMMENT-SOURCE vzu.be:1092,1093
    // BE-COMMENT vzu.be:1092 СДВИГ ВЛЕВО НА 24
    // BE-COMMENT vzu.be:1093 ФКУС (34-25РР): N ЗОНЫ +
    // BE-COMMENT vzu.be:1094 ДЕЛЬТА + 4
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 R: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036005000000620
    emit_word(W_0426, f);
    // --- WORD 0427 @ 006051 ---
    // N_GEN 1165 vzu.lst:1171  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // N_GEN 1166 vzu.lst:1172  КОМАНДА 00 011 0117  И     Е36
    // COMMENT-SOURCE vzu.be:1095,1096
    // BE-COMMENT vzu.be:1095 ПОВТОРНО ВЗЯТЬ ИНФ. СЛОВО
    // BE-COMMENT vzu.be:1096 ПРОВЕРИТЬ 36-Й РАЗРЯД
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061200110117
    emit_word(W_0427, f);
    // --- WORD 0428 @ 006052 ---
    // N_GEN 1167 vzu.lst:1173  КОМАНДА 00 26 06056  ПО    А06056
    // N_GEN 1169 vzu.lst:1175  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:1097,1099
    // BE-COMMENT vzu.be:1097 ЕСЛИ 0, ПЕРЕХОД К A06056
    // BE-COMMENT vzu.be:1098 (ОСОБЫЙ РЕЖИМ)
    // BE-COMMENT vzu.be:1099 ИНАЧЕ
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260605600100612
    emit_word(W_0428, f);
    // --- WORD 0429 @ 006053 ---
    // N_GEN 1170 vzu.lst:1176  КОМАНДА 00 011 0000  И     П1777
    // N_GEN 1171 vzu.lst:1177  КОМАНДА 00 036 0050  СДА   64-24
    // COMMENT-SOURCE vzu.be:1100,1101
    // BE-COMMENT vzu.be:1100 МАСКА МЛАДШИХ 10 БИТ
    // BE-COMMENT vzu.be:1101 СДВИГ ВЛЕВО НА 24
    // SYMTAB SYM П1777 owner ДИСП70 disp70.be.tab:500
    // N2 L: +ДИСП70/П1777=000231 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011023100360050
    emit_word(W_0429, f);
    // --- WORD 0430 @ 006054 ---
    // N_GEN 1172 vzu.lst:1178  КОМАНДА 00 015 0157  ИЛИ   Е4
    // N_GEN 1173 vzu.lst:1179  КОМАНДА 00 30 06061  ПБ    ФЗО1Б
    // COMMENT-SOURCE vzu.be:1102,1103
    // BE-COMMENT vzu.be:1102 ДОБАВИТЬ РАЗРЯД 4 (ПРИЗНАК?)
    // BE-COMMENT vzu.be:1103 ПЕРЕХОД К ФЗО1Б
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015015703006061
    emit_word(W_0430, f);
    // --- WORD 0431 @ 006055 ---
    // N_GEN 1174 vzu.lst:1180  КОМАНДА 00 010 0000  ПРЗОН  СЧ    Е26Е25
    // N_GEN 1176 vzu.lst:1182  КОМАНДА 00 30 06061  ПБ    ФЗО1Б
    // COMMENT-SOURCE vzu.be:1104,1106
    // BE-COMMENT vzu.be:1104 КОНСТАНТА Е26Е25 (НОМЕР ЗОНЫ
    // BE-COMMENT vzu.be:1105 ПО УМОЛЧАНИЮ)
    // BE-COMMENT vzu.be:1106 ПЕРЕХОД К ФЗО1Б
    // SYMTAB SYM Е26Е25 owner ДИСП70 disp70.be.tab:145
    // N2 L: +ДИСП70/Е26Е25=000511 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010051103006061
    emit_word(W_0431, f);
    // === SECTION: А06056 ===
    // --- WORD 0432 @ 006056 ---
    // N_GEN 1177 vzu.lst:1183  КОМАНДА 00 010 0000  А06056 СЧ    РЯО
    // N_GEN 1178 vzu.lst:1186  КОМАНДА 00 036 0056  СДА   64-18
    // COMMENT-SOURCE vzu.be:1107,1108
    // BE-COMMENT vzu.be:1107 ВЗЯТЬ ДЕЛЬТУ МГ (ИЗ РЯО)
    // BE-COMMENT vzu.be:1108 СДВИГ ВЛЕВО НА 18
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 L: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061400360056
    emit_word(W_0432, f);
    // --- WORD 0433 @ 006057 ---
    // N_GEN 1179 vzu.lst:1187  КОМАНДА 00 011 0000  И     Е33П25
    // N_GEN 1180 vzu.lst:1188  КОМАНДА 00 013 0000  СЛЦ   ФКУС
    // COMMENT-SOURCE vzu.be:1109,1110
    // BE-COMMENT vzu.be:1109 ВЫДЕЛИТЬ БИТЫ 33-25
    // BE-COMMENT vzu.be:1110 СЛОЖИТЬ С ФКУС
    // SYMTAB SYM Е33П25 owner ДИСП70 disp70.be.tab:155
    // N2 L: +ДИСП70/Е33П25=000522 +extra 10000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011052200130620
    emit_word(W_0433, f);
    // --- WORD 0434 @ 006060 ---
    // N_GEN 1181 vzu.lst:1189  КОМАНДА 00 011 0000  И     Е33П25
    // N_GEN 1182 vzu.lst:1190  КОМАНДА 00 013 0130  СЛЦ   Е27
    // COMMENT-SOURCE vzu.be:1111,1112
    // BE-COMMENT vzu.be:1111 СНОВА ВЫДЕЛИТЬ БИТЫ 33-25
    // BE-COMMENT vzu.be:1112 ПРИБАВИТЬ 27 (БАЗОВОЕ
    // BE-COMMENT vzu.be:1113 СМЕЩЕНИЕ?)
    // SYMTAB SYM Е33П25 owner ДИСП70 disp70.be.tab:155
    // N2 L: +ДИСП70/Е33П25=000522 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011052200130130
    emit_word(W_0434, f);
    // === SECTION: ФЗО1Б ===
    // --- WORD 0435 @ 006061 ---
    // N_GEN 1184 vzu.lst:1192  КОМАНДА 00 000 0000  ФЗО1Б  ЗП    ФКУС
    // N_GEN 1185 vzu.lst:1193  КОМАНДА 00 042 0005  СЧИ   М5
    // COMMENT-SOURCE vzu.be:1114,1115
    // BE-COMMENT vzu.be:1114 СОХРАНИТЬ СФОРМИРОВАННЫЙ КУС
    // BE-COMMENT vzu.be:1115 ВЗЯТЬ НОМЕР ГРУППЫ МЛ
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062000420005
    emit_word(W_0435, f);
    // --- WORD 0436 @ 006062 ---
    // N_GEN 1186 vzu.lst:1194  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 1187 vzu.lst:1195  КОМАНДА 00 040 0010  УИ    М10
    // COMMENT-SOURCE vzu.be:1116,1117
    // BE-COMMENT vzu.be:1116 СДВИГ ВЛЕВО НА 2
    // BE-COMMENT vzu.be:1117 СОХРАНИТЬ В М10
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007600400010
    emit_word(W_0436, f);
    // --- WORD 0437 @ 006063 ---
    // N_GEN 1188 vzu.lst:1196  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // N_GEN 1189 vzu.lst:1197  КОМАНДА 00 011 0116  И     Е37
    // COMMENT-SOURCE vzu.be:1118,1119
    // BE-COMMENT vzu.be:1118 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:1119 ПРОВЕРИТЬ 37-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:1120 ЗАДАНИЯ АДРЕСА?)
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061200110116
    emit_word(W_0437, f);
    // --- WORD 0438 @ 006064 ---
    // N_GEN 1191 vzu.lst:1199  КОМАНДА 00 26 06070  ПО    А06070
    // N_GEN 1192 vzu.lst:1200  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:1121,1122
    // BE-COMMENT vzu.be:1121 ЕСЛИ 0, ПЕРЕХОД К A06070
    // BE-COMMENT vzu.be:1122 ИНАЧЕ
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260607000100612
    emit_word(W_0438, f);
    // --- WORD 0439 @ 006065 ---
    // N_GEN 1193 vzu.lst:1201  КОМАНДА 00 036 0047  СДА   64-25
    // N_GEN 1194 vzu.lst:1202  КОМАНДА 00 021 0000  РЗБ   РТЛ
    // COMMENT-SOURCE vzu.be:1123,1124
    // BE-COMMENT vzu.be:1123 СДВИГ ВЛЕВО НА 25
    // BE-COMMENT vzu.be:1124 РАЗБОР ПО БИТАМ РТЛ
    // SYMTAB SYM РТЛ owner ДИСП70 disp70.be.tab:589
    // N2 R: +ДИСП70/РТЛ=002342 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036004700212342
    emit_word(W_0439, f);
    // --- WORD 0440 @ 006066 ---
    // N_GEN 1195 vzu.lst:1203  КОМАНДА 00 015 0000  ИЛИ   ФКУС
    // N_GEN 1196 vzu.lst:1204  КОМАНДА 00 015 0160  ИЛИ   Е3
    // COMMENT-SOURCE vzu.be:1125,1126
    // BE-COMMENT vzu.be:1125 ДОБАВИТЬ К ФКУС
    // BE-COMMENT vzu.be:1126 ДОБАВИТЬ РАЗРЯД 3 (ПРИЗНАК
    // BE-COMMENT vzu.be:1127 АДРЕСА?)
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062000150160
    emit_word(W_0440, f);
    // --- WORD 0441 @ 006067 ---
    // N_GEN 1198 vzu.lst:1206  КОМАНДА 00 000 0000  ЗП    ФКУС
    // COMMENT-SOURCE vzu.be:1128
    // BE-COMMENT vzu.be:1128 СОХРАНИТЬ ОБНОВЛЁННЫЙ КУС
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062002200000
    emit_word(W_0441, f);
    // === SECTION: А06070 ===
    // --- WORD 0442 @ 006070 ---
    // N_GEN 1199 vzu.lst:1208  КОМАНДА 02 045 0010  А06070 СЛИ   М10(М2)
    // N_GEN 1200 vzu.lst:1209  КОМАНДА 00 042 0010  СЧИ   М10
    // COMMENT-SOURCE vzu.be:1129,1130
    // BE-COMMENT vzu.be:1129 СЛОЖЕНИЕ М10 И М2
    // BE-COMMENT vzu.be:1130 ВЗЯТЬ М10
    // SYMTAB SYM - (no .be.tab entry; lst label: А06070)
    // PROVENANCE [PROVED lst-code] OBJECT 1045001000420010
    emit_word(W_0442, f);
    // --- WORD 0443 @ 006071 ---
    // N_GEN 1201 vzu.lst:1210  КОМАНДА 00 015 0103  ИЛИ   Е48
    // N_GEN 1202 vzu.lst:1211  КОМАНДА 00 017 0000  УМН   П3
    // COMMENT-SOURCE vzu.be:1131,1132
    // BE-COMMENT vzu.be:1131 УСТАНОВИТЬ 48-Й РАЗРЯД
    // BE-COMMENT vzu.be:1132 УМНОЖИТЬ НА 3
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 70000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010300170513
    emit_word(W_0443, f);
    // --- WORD 0444 @ 006072 ---
    // N_GEN 1203 vzu.lst:1212  КОМАНДА 00 031 0100  СЧМР  64
    // N_GEN 1204 vzu.lst:1213  КОМАНДА 00 006 0000  ВЧОБ
    // COMMENT-SOURCE vzu.be:1133,1134
    // BE-COMMENT vzu.be:1133 ВЗЯТЬ МЛАДШИЕ 48 БИТ
    // BE-COMMENT vzu.be:1134 ВЫЧЕСТЬ ОБРАТНОЕ (ДОПОЛНЕНИЕ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0031010000060000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 006073 ---
    // N_GEN 1205 vzu.lst:1214  КОМАНДА 00 040 0010  УИ    М10
    // N_GEN 1206 vzu.lst:1215  КОМАНДА 15 010 0114  СЧ    Е39(М15)
    // COMMENT-SOURCE vzu.be:1135,1136
    // BE-COMMENT vzu.be:1135 СОХРАНИТЬ В М10
    // BE-COMMENT vzu.be:1136 ВЗЯТЬ 39-Е СЛОВО ИПЗ МЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001064100114
    emit_word(W_0445, f);
    // --- WORD 0446 @ 006074 ---
    // N_GEN 1207 vzu.lst:1216  КОМАНДА 10 036 0100  СДА   64(М10)
    // N_GEN 1208 vzu.lst:1217  КОМАНДА 00 011 0000  И     Е46П48
    // COMMENT-SOURCE vzu.be:1137,1138
    // BE-COMMENT vzu.be:1137 СДВИГ С УЧЁТОМ М10
    // BE-COMMENT vzu.be:1138 ВЫДЕЛИТЬ БИТЫ 46-48 (НОМЕР
    // BE-COMMENT vzu.be:1139 МАГНИТОФОНА?)
    // SYMTAB SYM Е46П48 owner ДИСП70 disp70.be.tab:185
    // N2 R: +ДИСП70/Е46П48=000220 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4036010000110220
    emit_word(W_0446, f);
    // --- WORD 0447 @ 006075 ---
    // N_GEN 1210 vzu.lst:1219  КОМАНДА 02 24 00001  УИА   1(М2)
    // N_GEN 1211 vzu.lst:1220  КОМАНДА 00 27 06115  ПЕ    ФЗО1С
    // COMMENT-SOURCE vzu.be:1140,1141
    // BE-COMMENT vzu.be:1140 ПРОВЕРИТЬ, НЕ 1 ЛИ
    // BE-COMMENT vzu.be:1141 ЕСЛИ 1, ПЕРЕХОД К ФЗО1С
    // SYMTAB SYM - (no .be.tab entry; lst label: * МАГНИ)
    // PROVENANCE [PROVED lst-code] OBJECT 1240000102706115
    emit_word(W_0447, f);
    // --- WORD 0448 @ 006076 ---
    // N_GEN 1212 vzu.lst:1221  КОМАНДА 02 24 00000  УИА   (М2)
    // N_GEN 1213 vzu.lst:1222  КОМАНДА 00 010 0000  СЧ    РЯО
    // COMMENT-SOURCE vzu.be:1142,1143
    // BE-COMMENT vzu.be:1142 СБРОС М2
    // BE-COMMENT vzu.be:1143 ВЗЯТЬ ДЕЛЬТУ МГ
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 R: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1240000000100614
    emit_word(W_0448, f);
    // --- WORD 0449 @ 006077 ---
    // N_GEN 1214 vzu.lst:1223  КОМАНДА 00 011 0000  И     П77
    // N_GEN 1215 vzu.lst:1224  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:1144,1145
    // BE-COMMENT vzu.be:1144 ОСТАВИТЬ МЛАДШИЕ 6 БИТ
    // BE-COMMENT vzu.be:1145 СОХРАНИТЬ В М16
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 L: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011017200400016
    emit_word(W_0449, f);
    // --- WORD 0450 @ 006100 ---
    // N_GEN 1216 vzu.lst:1225  КОМАНДА 16 010 0000  СЧ    ТЗОНМЛ-24(М16)
    // N_GEN 1217 vzu.lst:1226  КОМАНДА 00 036 0114  СДА   64+12
    // COMMENT-SOURCE vzu.be:1146,1147
    // BE-COMMENT vzu.be:1146 ЧТЕНИЕ ТАБЛИЦЫ ЗОН МЛ
    // BE-COMMENT vzu.be:1147 СДВИГ ВПРАВО НА 12
    // SYMTAB SYM ТЗОНМЛ owner ДИСП70 disp70.be.tab:706
    // N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010073300360114
    emit_word(W_0450, f);
    // --- WORD 0451 @ 006101 ---
    // N_GEN 1218 vzu.lst:1227  КОМАНДА 00 011 0000  И     П3777
    // N_GEN 1219 vzu.lst:1228  КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:1148,1149
    // BE-COMMENT vzu.be:1148 ОСТАВИТЬ МЛАДШИЕ 12 БИТ
    // BE-COMMENT vzu.be:1149 ЗОНАМЛ – ТЕКУЩАЯ ЗОНА МЛ
    // SYMTAB SYM П3777 owner ДИСП70 disp70.be.tab:511
    // N2 L: +ДИСП70/П3777=000164 +extra 10000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016400001444
    emit_word(W_0451, f);
    // --- WORD 0452 @ 006102 ---
    // N_GEN 1220 vzu.lst:1229  КОМАНДА 00 010 0000  СЧ    ЕС5017
    // N_GEN 1221 vzu.lst:1230  КОМАНДА 00 27  0000  ПЕ    ЕПЕК
    // COMMENT-SOURCE vzu.be:1150,1151
    // BE-COMMENT vzu.be:1150 ПРОВЕРИТЬ ПРИЗНАК ЕС-5017
    // BE-COMMENT vzu.be:1151 ЕСЛИ ДА, ПЕРЕХОД К ЕПЕК
    // BE-COMMENT vzu.be:1152 (СПЕЦ. ОБРАБОТКА)
    // SYMTAB SYM ЕС5017 owner КИТ kit.be.tab:79
    // N2 L: +КИТ/ЕС5017=072316 +extra 00000
    // N2 R: +ЕСМЛ/ЕПЕК=062264 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110231602762264
    emit_word(W_0452, f);
    // === SECTION: КОП ===
    // --- WORD 0453 @ 006103 ---
    // N_GEN 1223 vzu.lst:1232  КОМАНДА 00 010 0000  КОП    СЧ    ФКУС
    // N_GEN 1224 vzu.lst:1233  КОМАНДА 00 036 0127  СДА   64+23
    // COMMENT-SOURCE vzu.be:1153,1154
    // BE-COMMENT vzu.be:1153 ВЗЯТЬ СФОРМИРОВАННЫЙ КУС
    // BE-COMMENT vzu.be:1154 СДВИГ ВПРАВО НА 23
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062000360127
    emit_word(W_0453, f);
    // --- WORD 0454 @ 006104 ---
    // N_GEN 1225 vzu.lst:1234  КОМАНДА 00 007 0000  ВЧАБ  ЗОНАМЛ
    // N_GEN 1226 vzu.lst:1235  КОМАНДА 00 007 0000  ВЧАБ
    // COMMENT-SOURCE vzu.be:1155,1156
    // BE-COMMENT vzu.be:1155 АБСОЛЮТНОЕ ВЫЧИТАНИЕ
    // BE-COMMENT vzu.be:1156 (ДЛЯ ОПРЕДЕЛЕНИЯ РАЗНИЦЫ)
    // SYMTAB SYM ЗОНАМЛ owner ДИСП70 disp70.be.tab:272
    // N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 70000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0007144400070000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 006105 ---
    // N_GEN 1227 vzu.lst:1236  КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
    // N_GEN 1228 vzu.lst:1237  КОМАНДА 00 010 0000  СЧ    ИНФСЛЭ
    // COMMENT-SOURCE vzu.be:1157,1158
    // BE-COMMENT vzu.be:1157 ОБНОВЛЁННАЯ ЗОНА
    // BE-COMMENT vzu.be:1158 ВЗЯТЬ ИНФ. СЛОВО
    // SYMTAB SYM ЗОНАМЛ owner ДИСП70 disp70.be.tab:272
    // N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // N2 R: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000144400100612
    emit_word(W_0455, f);
    // --- WORD 0456 @ 006106 ---
    // N_GEN 1229 vzu.lst:1238  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 1230 vzu.lst:1239  КОМАНДА 00 036 0146  СДА   64+38
    // COMMENT-SOURCE vzu.be:1159,1160
    // BE-COMMENT vzu.be:1159 ПРОВЕРИТЬ 40-Й РАЗРЯД
    // BE-COMMENT vzu.be:1160 СДВИГ ВПРАВО НА 38
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011300360146
    emit_word(W_0456, f);
    // --- WORD 0457 @ 006107 ---
    // N_GEN 1231 vzu.lst:1240  КОМАНДА 00 27 06110  ПЕ    ПР
    // N_GEN 1232 vzu.lst:1241  КОМАНДА 00 010 0000  СЧ    П7
    // COMMENT-SOURCE vzu.be:1161,1162
    // BE-COMMENT vzu.be:1161 ЕСЛИ НЕ 0, ТО ПЕРЕХОД К ПР
    // BE-COMMENT vzu.be:1162 ИНАЧЕ ВЗЯТЬ 7
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270611000101163
    emit_word(W_0457, f);
    // === SECTION: ПР ===
    // --- WORD 0458 @ 006110 ---
    // N_GEN 1233 vzu.lst:1242  КОМАНДА 00 013 0000  ПР     СЛЦ   ЗОНАМЛ
    // N_GEN 1234 vzu.lst:1243  КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:1163,1164
    // BE-COMMENT vzu.be:1163 ПРИБАВИТЬ К ЗОНЕ
    // BE-COMMENT vzu.be:1164 СОХРАНИТЬ
    // SYMTAB SYM ЗОНАМЛ owner ДИСП70 disp70.be.tab:272
    // N2 L: +ДИСП70/ЗОНАМЛ=001444 +extra 30000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013144400001444
    emit_word(W_0458, f);
    // --- WORD 0459 @ 006111 ---
    // N_GEN 1235 vzu.lst:1244  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1236 vzu.lst:1245  КОМАНДА 15 013 0116  СЛЦ   Е37(М15)
    // COMMENT-SOURCE vzu.be:1165,1166
    // BE-COMMENT vzu.be:1165 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1166 ПРИБАВИТЬ 37-Е СЛОВО ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200364130116
    emit_word(W_0459, f);
    // --- WORD 0460 @ 006112 ---
    // N_GEN 1237 vzu.lst:1246  КОМАНДА 15 000 0116  ЗП    Е37(М15)
    // N_GEN 1239 vzu.lst:1248  КОМАНДА 00 010 0000  СЧ    ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:1167,1169
    // BE-COMMENT vzu.be:1167 СОХРАНИТЬ В E37(М15) –
    // BE-COMMENT vzu.be:1168 ПРИЗНАК ПРОСТОЯ
    // BE-COMMENT vzu.be:1169 ВЗЯТЬ ЗОНУ
    // SYMTAB SYM ЗОНАМЛ owner ДИСП70 disp70.be.tab:272
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400011600101444
    emit_word(W_0460, f);
    // --- WORD 0461 @ 006113 ---
    // N_GEN 1240 vzu.lst:1251  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 1241 vzu.lst:1252  КОМАНДА 15 013 0107  СЛЦ   Е44(М15)
    // COMMENT-SOURCE vzu.be:1170,1171
    // BE-COMMENT vzu.be:1170 СДВИГ ВЛЕВО НА 2
    // BE-COMMENT vzu.be:1171 ПРИБАВИТЬ 44-Е СЛОВО ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036007664130107
    emit_word(W_0461, f);
    // --- WORD 0462 @ 006114 ---
    // N_GEN 1242 vzu.lst:1253  КОМАНДА 15 000 0107  ЗП    Е44(М15)
    // N_GEN 1244 vzu.lst:1255  КОМАНДА 00 30 06237  ПБ    ФЗО3
    // COMMENT-SOURCE vzu.be:1172,1174
    // BE-COMMENT vzu.be:1172 СОХРАНИТЬ В E44(М15) –
    // BE-COMMENT vzu.be:1173 ПРОСТОИ
    // BE-COMMENT vzu.be:1174 ПЕРЕХОД К ФЗО3 (ЗАПУСК
    // BE-COMMENT vzu.be:1175 ФИЗИЧЕСКОГО ОБМЕНА)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПРОСТ)
    // PROVENANCE [PROVED lst-code] OBJECT 6400010703006237
    emit_word(W_0462, f);
    // === SECTION: ФЗО1С ===
    // --- WORD 0463 @ 006115 ---
    // N_GEN 1246 vzu.lst:1257  КОМАНДА 00 036 0151  ФЗО1С  СДА   64+41
    // N_GEN 1247 vzu.lst:1258  КОМАНДА 00 015 0000  ИЛИ   ФКУС
    // COMMENT-SOURCE vzu.be:1176,1177
    // BE-COMMENT vzu.be:1176 N Б., ГДЕ МЛ.
    // BE-COMMENT vzu.be:1177 ДОБАВИТЬ К ФКУС
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 R: +ДИСП70/ФКУС=000620 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036015100150620
    emit_word(W_0463, f);
    // --- WORD 0464 @ 006116 ---
    // N_GEN 1248 vzu.lst:1259  КОМАНДА 00 000 0000  ЗП    ФКУС
    // N_GEN 1249 vzu.lst:1260  КОМАНДА 00 010 0000  СЧ    РЯО
    // COMMENT-SOURCE vzu.be:1178,1179
    // BE-COMMENT vzu.be:1178 СОХРАНИТЬ
    // BE-COMMENT vzu.be:1179 ВЗЯТЬ ДЕЛЬТУ МГ
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // N2 R: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062000100614
    emit_word(W_0464, f);
    // --- WORD 0465 @ 006117 ---
    // N_GEN 1250 vzu.lst:1261  КОМАНДА 00 011 0000  И     П77
    // N_GEN 1251 vzu.lst:1262  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:1180,1181
    // BE-COMMENT vzu.be:1180 ОСТАВИТЬ МЛАДШИЕ 6 БИТ
    // BE-COMMENT vzu.be:1181 СОХРАНИТЬ В М16
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 L: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011017200400016
    emit_word(W_0465, f);
    // --- WORD 0466 @ 006120 ---
    // N_GEN 1252 vzu.lst:1263  КОМАНДА 00 30 06237  ПБ    ФЗО3
    // COMMENT-SOURCE vzu.be:1182
    // BE-COMMENT vzu.be:1182 ПЕРЕХОД К ФЗО3
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300623702200000
    emit_word(W_0466, f);
    // === SECTION: ЗКМЛА4 ===
    // --- WORD 0467 @ 006121 ---
    // N_GEN 1253 vzu.lst:1265  КОМАНДА 00 010 0000  ЗКМЛА4 СЧ    ТРАЗМ
    // N_GEN 1254 vzu.lst:1266  КОМАНДА 00 005 0157  ВЧ    Е4
    // COMMENT-SOURCE vzu.be:1183,1184
    // BE-COMMENT vzu.be:1183 ВЗЯТЬ СЧЁТЧИК РАЗМЕТКИ
    // BE-COMMENT vzu.be:1184 СРАВНИТЬ С 4
    // SYMTAB SYM ТРАЗМ owner ДИСП70 disp70.be.tab:717
    // N2 L: +ДИСП70/ТРАЗМ=000457 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010045700050157
    emit_word(W_0467, f);
    // --- WORD 0468 @ 006122 ---
    // N_GEN 1255 vzu.lst:1267  КОМАНДА 00 27  0000  ПЕ    ЗКМЛА1
    // N_GEN 1257 vzu.lst:1269  КОМАНДА 00 010 0000  СЧ
    // COMMENT-SOURCE vzu.be:1185,1187
    // BE-COMMENT vzu.be:1185 ЕСЛИ >4, ПЕРЕХОД К ЗКМЛА1
    // BE-COMMENT vzu.be:1186 (ПРОДОЛЖИТЬ ФОРМИРОВАНИЕ БЛАНКА)
    // BE-COMMENT vzu.be:1187 ОБНУЛИТЬ СУММАТОР
    // SYMTAB SYM ЗКМЛА1 owner ДМЛМБ dmlmb.be.tab:157
    // N2 L: +ДМЛМБ/ЗКМЛА1=065076 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276507600100000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 006123 ---
    // N_GEN 1258 vzu.lst:1270  КОМАНДА 00 033 0141  УВВ   ’141’
    // N_GEN 1259 vzu.lst:1271  КОМАНДА 00 000 0000  ЗП    РСЧРАЗ
    // COMMENT-SOURCE vzu.be:1188,1189
    // BE-COMMENT vzu.be:1188 ГАШ. СТИР. (ОЧИСТКА СТИРАНИЯ)
    // BE-COMMENT vzu.be:1189 СБРОС СЧЁТЧИКА РАЗМЕТКИ
    // SYMTAB SYM РСЧРАЗ owner ДИСП70 disp70.be.tab:588
    // N2 R: +ДИСП70/РСЧРАЗ=000456 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0033014100000456
    emit_word(W_0469, f);
    // --- WORD 0470 @ 006124 ---
    // N_GEN 1260 vzu.lst:1272  КОМАНДА 00 000 0000  ЗП    ТРАЗМ
    // N_GEN 1261 vzu.lst:1273  КОМАНДА 00 010 0117  СЧ    Е36
    // COMMENT-SOURCE vzu.be:1190,1191
    // BE-COMMENT vzu.be:1190 СБРОС СЧЁТЧИКА ТРАЗМ
    // BE-COMMENT vzu.be:1191 ВЗЯТЬ 36-Й РАЗРЯД
    // SYMTAB SYM ТРАЗМ owner ДИСП70 disp70.be.tab:717
    // N2 L: +ДИСП70/ТРАЗМ=000457 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000045700100117
    emit_word(W_0470, f);
    // --- WORD 0471 @ 006125 ---
    // N_GEN 1262 vzu.lst:1274  КОМАНДА 00 015 0000  ИЛИ   РЕЖРАЗ
    // N_GEN 1263 vzu.lst:1275  КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
    // COMMENT-SOURCE vzu.be:1192,1193
    // BE-COMMENT vzu.be:1192 ДОБАВИТЬ К РЕЖИМУ РАЗМЕТКИ
    // BE-COMMENT vzu.be:1193 ПРИЗНАК НЕ ВЫПОЛНЕНИЯ ЗК
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 50000
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015045500000455
    emit_word(W_0471, f);
    // === SECTION: ОБХОДР ===
    // --- WORD 0472 @ 006126 ---
    // N_GEN 1264 vzu.lst:1276  КОМАНДА 00 010 0000  ОБХОДР СЧ
    // N_GEN 1265 vzu.lst:1277  КОМАНДА 00 000 0000  ЗП    РЯО5
    // COMMENT-SOURCE vzu.be:1194,1195
    // BE-COMMENT vzu.be:1194 ОБНУЛИТЬ СУММАТОР
    // BE-COMMENT vzu.be:1195 СБРОС РЯО5
    // SYMTAB SYM РЯО5 owner ДИСП70 disp70.be.tab:604
    // N2 R: +ДИСП70/РЯО5=001351 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010000000001351
    emit_word(W_0472, f);
    // --- WORD 0473 @ 006127 ---
    // N_GEN 1266 vzu.lst:1278  КОМАНДА 00 30  0000  ПБ    ОБХОД4
    // COMMENT-SOURCE vzu.be:1196
    // BE-COMMENT vzu.be:1196 ПЕРЕХОД К ОБХОД4 (ОЧИСТКА
    // BE-COMMENT vzu.be:1197 ОЧЕРЕДИ?)
    // BE-COMMENT vzu.be:1199 фзо2 – НАЧАЛО ФОРМИРОВАНИЯ ФИЗИЧЕСКОГО ОБМЕНА
    // BE-COMMENT vzu.be:1200 ДЛЯ МБ (ИЛИ МД)
    // SYMTAB SYM ОБХОД4 owner ДМЛМБ dmlmb.be.tab:229
    // N2 L: +ДМЛМБ/ОБХОД4=065341 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0306534102200000
    emit_word(W_0473, f);
    // === SECTION: ФЗО2 ===
    // --- WORD 0474 @ 006130 ---
    // N_GEN 1272 vzu.lst:1285  КОМАНДА 00 042 0006  ФЗО2   СЧИ   М6
    // N_GEN 1273 vzu.lst:1286  КОМАНДА 00 006 0000  ВЧОБ  АКТБД
    // COMMENT-SOURCE vzu.be:1202,1203
    // BE-COMMENT vzu.be:1202 ВЗЯТЬ АДРЕС ИПЗ МЛ (М6)
    // BE-COMMENT vzu.be:1203 СРАВНИТЬ С АКТБД (ГРАНИЦА
    // BE-COMMENT vzu.be:1204 БУФЕРА?)
    // SYMTAB SYM АКТБД owner КИТ kit.be.tab:1
    // N2 R: +КИТ/АКТБД=072354 +extra 60000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000601062354
    emit_word(W_0474, f);
    // --- WORD 0475 @ 006131 ---
    // N_GEN 1275 vzu.lst:1288  КОМАНДА 00 27 06222  ПЕ    ФЗА
    // N_GEN 1277 vzu.lst:1290  КОМАНДА 00 042 0006  СЧИ   М6
    // COMMENT-SOURCE vzu.be:1205,1207
    // BE-COMMENT vzu.be:1205 ЕСЛИ ВЫШЕ, ПЕРЕХОД К ФЗА
    // BE-COMMENT vzu.be:1206 (ТРАКТ В ОПЕРАТИВНОЙ ПАМЯТИ)
    // BE-COMMENT vzu.be:1207 ПОВТОРНО ВЗЯТЬ М6
    // SYMTAB SYM - (no .be.tab entry; lst label: * (ТРАК)
    // PROVENANCE [PROVED lst-code] OBJECT 0270622200420006
    emit_word(W_0475, f);
    // --- WORD 0476 @ 006132 ---
    // N_GEN 1278 vzu.lst:1291  КОМАНДА 00 005 0162  ВЧ    Е1
    // N_GEN 1279 vzu.lst:1292  КОМАНДА 00 036 0105  СДА   64+5
    // COMMENT-SOURCE vzu.be:1208,1209
    // BE-COMMENT vzu.be:1208 ВЫЧЕСТЬ 1
    // BE-COMMENT vzu.be:1209 СДВИГ ВПРАВО НА 5
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0005016200360105
    emit_word(W_0476, f);
    // --- WORD 0477 @ 006133 ---
    // N_GEN 1280 vzu.lst:1293  КОМАНДА 00 005 0000  ВЧ    ГРАНЬБ
    // N_GEN 1282 vzu.lst:1295  КОМАНДА 00 27 06217  ПЕ    ФЗО2А
    // COMMENT-SOURCE vzu.be:1210,1212
    // BE-COMMENT vzu.be:1210 СРАВНИТЬ С ГРАНЬБ (ГРАНИЦА
    // BE-COMMENT vzu.be:1211 МБ)
    // BE-COMMENT vzu.be:1212 ЕСЛИ БОЛЬШЕ, ПЕРЕХОД К
    // BE-COMMENT vzu.be:1213 ФЗО2А (МБ)
    // SYMTAB SYM ГРАНЬБ owner ДИСП70 disp70.be.tab:84
    // N2 L: +ДИСП70/ГРАНЬБ=003232 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0005323202706217
    emit_word(W_0477, f);
    // --- WORD 0478 @ 006134 ---
    // N_GEN 1284 vzu.lst:1297  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 1285 vzu.lst:1298  КОМАНДА 00 036 0073  СДА   64-5
    // COMMENT-SOURCE vzu.be:1214,1215
    // BE-COMMENT vzu.be:1214 СБРОС М16
    // BE-COMMENT vzu.be:1215 СДВИГ ВЛЕВО НА 5
    // SYMTAB SYM - (no .be.tab entry; lst label: * ФЗО2А)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000000360073
    emit_word(W_0478, f);
    // --- WORD 0479 @ 006135 ---
    // N_GEN 1286 vzu.lst:1299  КОМАНДА 00 040 0006  УИ    М6
    // N_GEN 1287 vzu.lst:1300  КОМАНДА 03 045 0006  СЛИ   М6(М3)
    // COMMENT-SOURCE vzu.be:1216,1217
    // BE-COMMENT vzu.be:1216 СОХРАНИТЬ В М6
    // BE-COMMENT vzu.be:1217 АДРЕС ЗП. НА ДИСК (М6+М3)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000614450006
    emit_word(W_0479, f);
    // --- WORD 0480 @ 006136 ---
    // N_GEN 1288 vzu.lst:1301  КОМАНДА 00 042 0006  СЧИ   М6
    // N_GEN 1289 vzu.lst:1302  КОМАНДА 00 036 0050  СДА   64-24
    // COMMENT-SOURCE vzu.be:1218,1219
    // BE-COMMENT vzu.be:1218 ВЗЯТЬ АДРЕС
    // BE-COMMENT vzu.be:1219 ВЫДЕЛИТЬ НОМЕР НАПРАВЛЕНИЯ
    // BE-COMMENT vzu.be:1220 И УСТРОЙСТВА (24 БИТА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042000600360050
    emit_word(W_0480, f);
    // --- WORD 0481 @ 006137 ---
    // N_GEN 1291 vzu.lst:1304  КОМАНДА 00 013 0000  СЛЦ   РАБМД
    // N_GEN 1292 vzu.lst:1305  КОМАНДА 00 012 0114  НТЖ   Е39
    // COMMENT-SOURCE vzu.be:1221,1222
    // BE-COMMENT vzu.be:1221 ПРИБАВИТЬ РАБМД (БАЗА)
    // BE-COMMENT vzu.be:1222 ИНВЕРТИРОВАТЬ 39-Й РАЗРЯД
    // SYMTAB SYM РАБМД owner ДИСКИ diski.be.tab:331
    // N2 L: +ДИСКИ/РАБМД=073430 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0113343000120114
    emit_word(W_0481, f);
    // --- WORD 0482 @ 006140 ---
    // N_GEN 1293 vzu.lst:1306  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // N_GEN 1294 vzu.lst:1307  КОМАНДА 00 010 0000  СЧ    ИНФМБ
    // COMMENT-SOURCE vzu.be:1223,1224
    // BE-COMMENT vzu.be:1223 СОХРАНИТЬ В ФКУСМБ (КУС МБ)
    // BE-COMMENT vzu.be:1224 ВЗЯТЬ ИНФ. СЛОВО МБ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062100100613
    emit_word(W_0482, f);
    // --- WORD 0483 @ 006141 ---
    // N_GEN 1295 vzu.lst:1308  КОМАНДА 00 011 0103  И     Е48
    // N_GEN 1296 vzu.lst:1309  КОМАНДА 00 036 0115  СДА   64+13
    // COMMENT-SOURCE vzu.be:1225,1226
    // BE-COMMENT vzu.be:1225 ПРОВЕРИТЬ 48-Й РАЗРЯД
    // BE-COMMENT vzu.be:1226 СДВИГ ВПРАВО НА 13
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010300360115
    emit_word(W_0483, f);
    // --- WORD 0484 @ 006142 ---
    // N_GEN 1297 vzu.lst:1310  КОМАНДА 00 26 06233  ПО    ЛИОБ
    // N_GEN 1299 vzu.lst:1312  КОМАНДА 00 30 06224  ПБ    ФЗО2Б
    // COMMENT-SOURCE vzu.be:1227,1229
    // BE-COMMENT vzu.be:1227 ЕСЛИ 0, ПЕРЕХОД К ЛИОБ
    // BE-COMMENT vzu.be:1228 (ЛИСТОВОЙ ОБМЕН)
    // BE-COMMENT vzu.be:1229 ИНАЧЕ ПЕРЕХОД К ФЗО2Б
    // BE-COMMENT vzu.be:1230 (ПРОДОЛЖЕНИЕ ФОРМИРОВАНИЯ КУСА МБ)
    // BE-COMMENT vzu.be:1232 трвоп – ПЕРЕДАЧА ДАННЫХ МЕЖДУ ОПЕРАТИВНОЙ
    // BE-COMMENT vzu.be:1233 ПАМЯТЬЮ И ВНЕШНИМ УСТРОЙСТВОМ (МБ/МД)
    // BE-COMMENT vzu.be:1234 ВХОД: М6 – АДРЕС БЛОКА В ОЗУ
    // BE-COMMENT vzu.be:1235 ФКУСМБ – УПРАВЛЯЮЩЕЕ СЛОВО ОБМЕНА
    // BE-COMMENT vzu.be:1236 М17 – ПРИЗНАК ТИПА ОБМЕНА (МБ=0, МЛ=1)
    // SYMTAB SYM - (no .be.tab entry; lst label: * (ЛИСТ)
    // PROVENANCE [PROVED lst-code] OBJECT 0260623303006224
    emit_word(W_0484, f);
    // === SECTION: ТРВОП ===
    // --- WORD 0485 @ 006143 ---
    // N_GEN 1308 vzu.lst:1323  КОМАНДА 06 25  0000  ТРВОП  СЛИА  НМБТР+3(М6)
    // N_GEN 1309 vzu.lst:1324  КОМАНДА 17 010 0000  СЧ    ФКУСА(М17)
    // COMMENT-SOURCE vzu.be:1238,1239
    // BE-COMMENT vzu.be:1238 ВЫЧИСЛИТЬ АДРЕС КОНЦА БУФЕРА
    // BE-COMMENT vzu.be:1239 ВЗЯТЬ КУС УСТРОЙСТВА (МБ ИЛИ МЛ)
    // SYMTAB SYM НМБТР owner ДИСП70 disp70.be.tab:447
    // N2 L: +ДИСП70/НМБТР=001774 +literal 00003 +extra 00000
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3250177774103126
    emit_word(W_0485, f);
    // --- WORD 0486 @ 006144 ---
    // N_GEN 1310 vzu.lst:1325  КОМАНДА 02 24 00001  УИА   1(М2)
    // N_GEN 1311 vzu.lst:1326  КОМАНДА 10 31  0000  ПВ    ПРУ12(М10)
    // COMMENT-SOURCE vzu.be:1240,1241
    // BE-COMMENT vzu.be:1240 УСТАНОВИТЬ М2=1 (2 ЛИСТА – Т?)
    // BE-COMMENT vzu.be:1241 ВЫЗОВ ПРУ12 (ПРОВЕРКА УСЛОВИЙ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ПРУ12
    // PROVENANCE [TESTED lst-reloc] OBJECT 1240000143166650
    emit_word(W_0486, f);
    // --- WORD 0487 @ 006145 ---
    // N_GEN 1312 vzu.lst:1327  КОМАНДА 00 042 0006  СЧИ   М6
    // N_GEN 1313 vzu.lst:1328  КОМАНДА 00 036 0034  СДА   64-36
    // COMMENT-SOURCE vzu.be:1242,1243
    // BE-COMMENT vzu.be:1242 ВЗЯТЬ АДРЕС БУФЕРА
    // BE-COMMENT vzu.be:1243 ВЫДЕЛИТЬ НОМЕР НАПРАВЛЕНИЯ И
    // BE-COMMENT vzu.be:1244 УСТРОЙСТВА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042000600360034
    emit_word(W_0487, f);
    // --- WORD 0488 @ 006146 ---
    // N_GEN 1315 vzu.lst:1330  КОМАНДА 02 24 00000  УИА   (М2)
    // N_GEN 1316 vzu.lst:1331  КОМАНДА 10 31  0000  ПВ    ПРУ12(М10)
    // COMMENT-SOURCE vzu.be:1245,1246
    // BE-COMMENT vzu.be:1245 СБРОС М2 (1Л – В?)
    // BE-COMMENT vzu.be:1246 ПОВТОРНЫЙ ВЫЗОВ ПРУ12
    // SYMTAB SYM - (no .be.tab entry; lst label: * УСТРО)
    // N2 R: NO ADDRESS for ХЛАМ/ПРУ12
    // PROVENANCE [TESTED lst-reloc] OBJECT 1240000043166650
    emit_word(W_0488, f);
    // --- WORD 0489 @ 006147 ---
    // N_GEN 1317 vzu.lst:1332  КОМАНДА 14 24  0000  УИА   КСБФИЗ(М14)
    // N_GEN 1319 vzu.lst:1334  КОМАНДА 02 24 76001  УИА   -1023(М2)
    // COMMENT-SOURCE vzu.be:1247,1249
    // BE-COMMENT vzu.be:1247 ЗАГРУЗИТЬ АДРЕС КСБФИЗ (КОНЕЦ
    // BE-COMMENT vzu.be:1248 ФИЗИЧЕСКОГО ОБМЕНА?)
    // BE-COMMENT vzu.be:1249 УСТАНОВИТЬ СЧЁТЧИК ЦИКЛА
    // BE-COMMENT vzu.be:1250 (1024 СЛОВА)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ФИЗИЧ)
    // N2 L: NO ADDRESS for РЕЗАРХ/КСБФИЗ
    // PROVENANCE [TESTED lst-reloc] OBJECT 6247557112476001
    emit_word(W_0489, f);
    // --- WORD 0490 @ 006150 ---
    // N_GEN 1321 vzu.lst:1336  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 1322 vzu.lst:1337  КОМАНДА 00 011 0140  И     Е19
    // COMMENT-SOURCE vzu.be:1251,1252
    // BE-COMMENT vzu.be:1251 ПРОВЕРИТЬ ФЛАГ В КУС МБ
    // BE-COMMENT vzu.be:1252 19-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:1253 ПОЛИСТОВОГО ОБМЕНА?)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062100110140
    emit_word(W_0490, f);
    // --- WORD 0491 @ 006151 ---
    // N_GEN 1324 vzu.lst:1339  КОМАНДА 00 27 06152  ПЕ    ЛИСО
    // N_GEN 1325 vzu.lst:1340  КОМАНДА 02 24 77401  УИА   -255(М2)
    // COMMENT-SOURCE vzu.be:1254,1255
    // BE-COMMENT vzu.be:1254 ЕСЛИ 1, ПЕРЕХОД К ЛИСО
    // BE-COMMENT vzu.be:1255 ИНАЧЕ УСТАНОВИТЬ СЧЁТЧИК НА
    // BE-COMMENT vzu.be:1256 256 СЛОВ (СЕКТОР)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПОЛИС)
    // PROVENANCE [PROVED lst-code] OBJECT 0270615212477401
    emit_word(W_0491, f);
    // === SECTION: ЛИСО ===
    // --- WORD 0492 @ 006152 ---
    // N_GEN 1327 vzu.lst:1342  КОМАНДА 05 24 00012  ЛИСО   УИА   10(М5)
    // N_GEN 1328 vzu.lst:1343  КОМАНДА 10 31  0000  ПВ    ПЕРЕ(М10)
    // COMMENT-SOURCE vzu.be:1257,1258
    // BE-COMMENT vzu.be:1257 ПАРАМЕТР ДЛЯ ПЕРЕ (ЗАДЕРЖКА?)
    // BE-COMMENT vzu.be:1258 ВЫЗОВ ПЕРЕ (ПЕРЕСЫЛКА ДАННЫХ)
    // SYMTAB SYM - (no .be.tab entry; lst label: ЛИСО)
    // N2 R: NO ADDRESS for ХЛАМ/ПЕРЕ
    // PROVENANCE [TESTED lst-reloc] OBJECT 2640001243166545
    emit_word(W_0492, f);
    // --- WORD 0493 @ 006153 ---
    // N_GEN 1329 vzu.lst:1344  КОМАНДА 00 042 0012  СЧИ   М12
    // N_GEN 1330 vzu.lst:1345  КОМАНДА 00 036 0032  СДА   64-38
    // COMMENT-SOURCE vzu.be:1259,1260
    // BE-COMMENT vzu.be:1259 ВЗЯТЬ НОМЕР ФИЗИЧЕСКОГО ЛИСТА
    // BE-COMMENT vzu.be:1260 СДВИГ ВЛЕВО ДЛЯ ФОРМИРОВАНИЯ
    // BE-COMMENT vzu.be:1261 ПРИПИСКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001200360032
    emit_word(W_0493, f);
    // --- WORD 0494 @ 006154 ---
    // N_GEN 1332 vzu.lst:1347  КОМАНДА 07 021 0000  РЗБ   ПРИП(М7)
    // N_GEN 1333 vzu.lst:1348  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE vzu.be:1262,1263
    // BE-COMMENT vzu.be:1262 РАЗБОР ПО БИТАМ ПРИПИСКИ
    // BE-COMMENT vzu.be:1263 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM ПРИП owner ДИСП70 disp70.be.tab:546
    // N2 L: +ДИСП70/ПРИП=002033 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3421203302402003
    emit_word(W_0494, f);
    // --- WORD 0495 @ 006155 ---
    // N_GEN 1334 vzu.lst:1349  КОМАНДА 15 22 00000  МОДА  (М15)
    // N_GEN 1335 vzu.lst:1350  КОМАНДА 04 015 0030  ИЛИ   24(М4)
    // COMMENT-SOURCE vzu.be:1264,1265
    // BE-COMMENT vzu.be:1264 АДРЕСАЦИЯ ПО М15 (ИПЗ МЛ)
    // BE-COMMENT vzu.be:1265 ДОБАВИТЬ К 24-МУ СЛОВУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6620000020150030
    emit_word(W_0495, f);
    // --- WORD 0496 @ 006156 ---
    // N_GEN 1336 vzu.lst:1351  КОМАНДА 15 22 00000  МОДА  (М15)
    // N_GEN 1337 vzu.lst:1352  КОМАНДА 04 000 0030  ЗП    24(М4)
    // COMMENT-SOURCE vzu.be:1267
    // BE-COMMENT vzu.be:1267 СОХРАНИТЬ В 24-М СЛОВЕ ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6620000020000030
    emit_word(W_0496, f);
    // --- WORD 0497 @ 006157 ---
    // N_GEN 1338 vzu.lst:1353  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 1340 vzu.lst:1355  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE vzu.be:1268,1270
    // BE-COMMENT vzu.be:1268 ВЗЯТЬ НОМЕР МАТЕМАТИЧЕСКОГО
    // BE-COMMENT vzu.be:1269 ЛИСТА
    // BE-COMMENT vzu.be:1270 ИНВЕРТИРОВАТЬ
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001300120515
    emit_word(W_0497, f);
    // --- WORD 0498 @ 006160 ---
    // N_GEN 1341 vzu.lst:1356  КОМАНДА 00 040 0005  УИ    М5
    // N_GEN 1342 vzu.lst:1357  КОМАНДА 15 010 0040  СЧ    32(М15)
    // COMMENT-SOURCE vzu.be:1271,1272
    // BE-COMMENT vzu.be:1271 СОХРАНИТЬ В М5
    // BE-COMMENT vzu.be:1272 ВЗЯТЬ 32-Е СЛОВО ИПЗ (ЗАЩИТА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040000564100040
    emit_word(W_0498, f);
    // --- WORD 0499 @ 006161 ---
    // N_GEN 1343 vzu.lst:1358  КОМАНДА 05 012 0103  НТЖ   Е48(М5)
    // N_GEN 1344 vzu.lst:1359  КОМАНДА 15 000 0040  ЗП    32(М15)
    // COMMENT-SOURCE vzu.be:1273,1274
    // BE-COMMENT vzu.be:1273 СНЯТЬ БИТ ЗАЩИТЫ ДЛЯ ЛИСТА
    // BE-COMMENT vzu.be:1274 СОХРАНИТЬ ОБНОВЛЁННУЮ ЗАЩИТУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 2412010364000040
    emit_word(W_0499, f);
    // --- WORD 0500 @ 006162 ---
    // N_GEN 1345 vzu.lst:1360  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1346 vzu.lst:1361  КОМАНДА 00 010 0000  СЧ    УСММБ
    // COMMENT-SOURCE vzu.be:1275,1276
    // BE-COMMENT vzu.be:1275 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1276 ВЗЯТЬ УПРАВЛЯЮЩЕЕ СЛОВО МБ
    // SYMTAB SYM УСММБ owner ДИСП70 disp70.be.tab:738
    // N2 R: +ДИСП70/УСММБ=001024 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240000300101024
    emit_word(W_0500, f);
    // --- WORD 0501 @ 006163 ---
    // N_GEN 1347 vzu.lst:1362  КОМАНДА 00 036 0151  СДА   64+41
    // N_GEN 1348 vzu.lst:1363  КОМАНДА 00 011 0000  И     П77
    // COMMENT-SOURCE vzu.be:1277,1278
    // BE-COMMENT vzu.be:1277 ВЫДЕЛИТЬ НОМЕР ГРУППЫ
    // BE-COMMENT vzu.be:1278 ОСТАВИТЬ МЛАДШИЕ 6 БИТ
    // SYMTAB SYM П77 owner ДИСП70 disp70.be.tab:525
    // N2 R: +ДИСП70/П77=000172 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036015100110172
    emit_word(W_0501, f);
    // --- WORD 0502 @ 006164 ---
    // N_GEN 1349 vzu.lst:1364  КОМАНДА 00 040 0012  УИ    М12
    // N_GEN 1350 vzu.lst:1365  КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
    // COMMENT-SOURCE vzu.be:1279,1280
    // BE-COMMENT vzu.be:1279 СОХРАНИТЬ В М12
    // BE-COMMENT vzu.be:1280 СФОРМИРОВАТЬ МАСКУ ЗАДАЧИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001250100102
    emit_word(W_0502, f);
    // --- WORD 0503 @ 006165 ---
    // N_GEN 1351 vzu.lst:1366  КОМАНДА 00 22 00000  МОДА
    // N_GEN 1352 vzu.lst:1367  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:1282
    // BE-COMMENT vzu.be:1282 ВЕРНУТЬ ЗАДАЧУ В ШКАЛУ
    // BE-COMMENT vzu.be:1283 ГОТОВНОСТИ ПОЛЬЗОВАТЕЛЯ
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000067117762
    emit_word(W_0503, f);
    // --- WORD 0504 @ 006166 ---
    // N_GEN 1354 vzu.lst:1369  КОМАНДА 00 042 0012  СЧИ   М12
    // N_GEN 1355 vzu.lst:1370  КОМАНДА 00 015 0125  ИЛИ   Е30
    // COMMENT-SOURCE vzu.be:1284,1285
    // BE-COMMENT vzu.be:1284 ВЗЯТЬ НОМЕР ЗАДАЧИ
    // BE-COMMENT vzu.be:1285 ДОБАВИТЬ 30-Й РАЗРЯД (СОБЫТИЕ?)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ГОТОВ)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001200150125
    emit_word(W_0504, f);
    // --- WORD 0505 @ 006167 ---
    // N_GEN 1356 vzu.lst:1371  КОМАНДА 16 24 05632  УИА   ВХЗОБ(М16)
    // N_GEN 1358 vzu.lst:1373  КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
    // COMMENT-SOURCE vzu.be:1286,1288
    // BE-COMMENT vzu.be:1286 ЗАГРУЗИТЬ АДРЕС ВХЗОБ (ВХОД В
    // BE-COMMENT vzu.be:1287 ОБРАБОТКУ ЗАВЕРШЕНИЯ ОБМЕНА)
    // BE-COMMENT vzu.be:1288 ПЕРЕХОД К ЗАПВЕТ (ЗАПИСЬ
    // BE-COMMENT vzu.be:1289 СОБЫТИЯ)
    // BE-COMMENT vzu.be:1291 мачтзп – ЗАПИСЬ ИНФОРМАЦИИ О ЗАДАЧЕ В ЗАГОЛОВОК
    // BE-COMMENT vzu.be:1292 ЗОНЫ (МАЧТЗП – МАСШТАБ ЗАПИСИ?)
    // SYMTAB SYM ЗАПВЕТ owner ДИСП70 disp70.be.tab:260
    // N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7240563203004715
    emit_word(W_0505, f);
    // === SECTION: МАЧТЗП ===
    // --- WORD 0506 @ 006170 ---
    // N_GEN 1364 vzu.lst:1381  КОМАНДА 00 010 0000  МАЧТЗП СЧ    ИНФМБ
    // N_GEN 1365 vzu.lst:1382  КОМАНДА 00 011 0113  И     Е40
    // COMMENT-SOURCE vzu.be:1294,1295
    // BE-COMMENT vzu.be:1294 ВЗЯТЬ ИНФОРМАЦИОННОЕ СЛОВО МБ
    // BE-COMMENT vzu.be:1295 ПРОВЕРИТЬ 40-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:1296 ЗАПИСИ?)
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061300110113
    emit_word(W_0506, f);
    // --- WORD 0507 @ 006171 ---
    // N_GEN 1367 vzu.lst:1384  КОМАНДА 00 26 06172  ПО    ДЛЯМД
    // N_GEN 1368 vzu.lst:1385  КОМАНДА 00 010 0141  СЧ    Е18
    // COMMENT-SOURCE vzu.be:1297,1298
    // BE-COMMENT vzu.be:1297 ЕСЛИ 0, ТО ДЛЯ МД
    // BE-COMMENT vzu.be:1298 ИНАЧЕ ВЗЯТЬ E18 (ПРИЗНАК
    // BE-COMMENT vzu.be:1299 ЧТЕНИЯ?)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ЗАПИС)
    // PROVENANCE [PROVED lst-code] OBJECT 0260617200100141
    emit_word(W_0507, f);
    // === SECTION: ДЛЯМД ===
    // --- WORD 0508 @ 006172 ---
    // N_GEN 1370 vzu.lst:1387  КОМАНДА 00 015 0000  ДЛЯМД  ИЛИ   ФКУСМБ
    // N_GEN 1371 vzu.lst:1388  КОМАНДА 15 000 0103  ЗП    Е48(М15)
    // COMMENT-SOURCE vzu.be:1300,1301
    // BE-COMMENT vzu.be:1300 ДОБАВИТЬ К КУСУ МБ
    // BE-COMMENT vzu.be:1301 СОХРАНИТЬ В 48-Е СЛОВО ИПЗ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062164000103
    emit_word(W_0508, f);
    // --- WORD 0509 @ 006173 ---
    // N_GEN 1372 vzu.lst:1389  КОМАНДА 15 000 0000  ЗП    (М15)
    // N_GEN 1373 vzu.lst:1390  КОМАНДА 00 036 0152  СДА   64+42
    // COMMENT-SOURCE vzu.be:1302,1303
    // BE-COMMENT vzu.be:1302 И В 0-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:1303 ВЫДЕЛИТЬ СТАРШИЕ 6 БИТ (НОМЕР
    // BE-COMMENT vzu.be:1304 ЗАДАЧИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6400000000360152
    emit_word(W_0509, f);
    // --- WORD 0510 @ 006174 ---
    // N_GEN 1375 vzu.lst:1392  КОМАНДА 00 040 0012  УИ    М12
    // N_GEN 1376 vzu.lst:1393  КОМАНДА 00 010 0000  СЧ    Е42П1
    // COMMENT-SOURCE vzu.be:1305,1306
    // BE-COMMENT vzu.be:1305 СОХРАНИТЬ В М12
    // BE-COMMENT vzu.be:1306 МАСКА ДЛЯ ВЫДЕЛЕНИЯ БИТ
    // SYMTAB SYM Е42П1 owner ДИСП70 disp70.be.tab:174
    // N2 R: +ДИСП70/Е42П1=003057 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001200103057
    emit_word(W_0510, f);
    // --- WORD 0511 @ 006175 ---
    // N_GEN 1377 vzu.lst:1394  КОМАНДА 15 011 0103  И     Е48(М15)
    // N_GEN 1378 vzu.lst:1395  КОМАНДА 15 000 0103  ЗП    Е48(М15)
    // COMMENT-SOURCE vzu.be:1307,1308
    // BE-COMMENT vzu.be:1307 ПРИМЕНИТЬ К 48-МУ СЛОВУ
    // BE-COMMENT vzu.be:1308 СОХРАНИТЬ ОЧИЩЕННОЕ ЗНАЧЕНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 6411010364000103
    emit_word(W_0511, f);
    // --- WORD 0512 @ 006176 ---
    // N_GEN 1379 vzu.lst:1396  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1380 vzu.lst:1397  КОМАНДА 00 010 0000  СЧ    ШКМДП
    // COMMENT-SOURCE vzu.be:1309,1310
    // BE-COMMENT vzu.be:1309 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1310 ВЗЯТЬ ШКАЛУ МД ПОЛЬЗОВАТЕЛЯ
    // SYMTAB SYM ШКМДП owner ДИСП70 disp70.be.tab:814
    // N2 R: +ДИСП70/ШКМДП=003401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300103401
    emit_word(W_0512, f);
    // --- WORD 0513 @ 006177 ---
    // N_GEN 1381 vzu.lst:1398  КОМАНДА 12 015 0102  ИЛИ   Е48-1(М12)
    // N_GEN 1382 vzu.lst:1399  КОМАНДА 00 000 0000  ЗП    ШКМДП
    // COMMENT-SOURCE vzu.be:1311,1312
    // BE-COMMENT vzu.be:1311 УСТАНОВИТЬ БИТ ЗАДАЧИ
    // BE-COMMENT vzu.be:1312 СОХРАНИТЬ ШКАЛУ
    // SYMTAB SYM ШКМДП owner ДИСП70 disp70.be.tab:814
    // N2 R: +ДИСП70/ШКМДП=003401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5015010200003401
    emit_word(W_0513, f);
    // --- WORD 0514 @ 006200 ---
    // N_GEN 1383 vzu.lst:1400  КОМАНДА 00 010 0000  СЧ    ШЗПОМД
    // N_GEN 1385 vzu.lst:1402  КОМАНДА 00 27 06205  ПЕ    РДИСКИ
    // COMMENT-SOURCE vzu.be:1313,1315
    // BE-COMMENT vzu.be:1313 ПРОВЕРИТЬ ФЛАГ ЗАПРОСА
    // BE-COMMENT vzu.be:1314 ОБСЛУЖИВАНИЯ МД
    // BE-COMMENT vzu.be:1315 ЕСЛИ НЕ 0, ТО ПЕРЕХОД К
    // BE-COMMENT vzu.be:1316 ОБРАБОТЧИКУ ДИСКОВ
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376202706205
    emit_word(W_0514, f);
    // --- WORD 0515 @ 006201 ---
    // N_GEN 1387 vzu.lst:1404  КОМАНДА 00 010 0000  СЧ    ШГ
    // N_GEN 1389 vzu.lst:1406  КОМАНДА 00 015 0107  ИЛИ   Е44
    // COMMENT-SOURCE vzu.be:1317,1319
    // BE-COMMENT vzu.be:1317 ВЗЯТЬ СИСТЕМНУЮ ШКАЛУ
    // BE-COMMENT vzu.be:1318 ГОТОВНОСТИ
    // BE-COMMENT vzu.be:1319 УСТАНОВИТЬ 44-Й РАЗРЯД (ДИСКИ)
    // SYMTAB SYM ШГ owner ДИСП70 disp70.be.tab:770
    // N2 L: +ДИСП70/ШГ=000444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010044400150107
    emit_word(W_0515, f);
    // --- WORD 0516 @ 006202 ---
    // N_GEN 1390 vzu.lst:1407  КОМАНДА 00 000 0000  ЗП    ШГ
    // N_GEN 1391 vzu.lst:1408  КОМАНДА 16 24 06457  УИА   ВХМД(М16)
    // COMMENT-SOURCE vzu.be:1320,1321
    // BE-COMMENT vzu.be:1320 СОХРАНИТЬ
    // BE-COMMENT vzu.be:1321 ЗАГРУЗИТЬ АДРЕС ВХОДА В МД
    // SYMTAB SYM ШГ owner ДИСП70 disp70.be.tab:770
    // N2 L: +ДИСП70/ШГ=000444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000044472406457
    emit_word(W_0516, f);
    // --- WORD 0517 @ 006203 ---
    // N_GEN 1392 vzu.lst:1409  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 1393 vzu.lst:1410  КОМАНДА 00 000 0000  ЗП    ИПЗМД+3
    // COMMENT-SOURCE vzu.be:1322,1323
    // BE-COMMENT vzu.be:1322 СОХРАНИТЬ В М16
    // BE-COMMENT vzu.be:1323 ЗАПИСАТЬ В 3-Е СЛОВО ИПЗ МД
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001601003331
    emit_word(W_0517, f);
    // --- WORD 0518 @ 006204 ---
    // N_GEN 1394 vzu.lst:1411  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 1395 vzu.lst:1412  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // COMMENT-SOURCE vzu.be:1324,1325
    // BE-COMMENT vzu.be:1324 ВЗЯТЬ 40-Й РАЗРЯД
    // BE-COMMENT vzu.be:1325 УСТАНОВИТЬ ФЛАГ ЗАПРОСА МД
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300003762
    emit_word(W_0518, f);
    // === SECTION: РДИСКИ ===
    // --- WORD 0519 @ 006205 ---
    // N_GEN 1396 vzu.lst:1413  КОМАНДА 00 010 0000  РДИСКИ СЧ    ТМБ
    // N_GEN 1397 vzu.lst:1414  КОМАНДА 00 005 0000  ВЧ    П23
    // COMMENT-SOURCE vzu.be:1326,1327
    // BE-COMMENT vzu.be:1326 ВЗЯТЬ ТАЙМЕР МБ
    // BE-COMMENT vzu.be:1327 СРАВНИТЬ С 23 (19 ДЕС)
    // SYMTAB SYM ТМБ owner ДИСП70 disp70.be.tab:709
    // N2 L: +ДИСП70/ТМБ=001130 +extra 00000
    // N2 R: +ДИСП70/П23=000450 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010113000050450
    emit_word(W_0519, f);
    // --- WORD 0520 @ 006206 ---
    // N_GEN 1398 vzu.lst:1415  КОМАНДА 00 27 06213  ПЕ    У
    // N_GEN 1399 vzu.lst:1416  КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
    // COMMENT-SOURCE vzu.be:1328,1329
    // BE-COMMENT vzu.be:1328 ЕСЛИ БОЛЬШЕ, ТО ПЕРЕХОД К У
    // BE-COMMENT vzu.be:1329 СФОРМИРОВАТЬ МАСКУ ЗАДАЧИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270621350100102
    emit_word(W_0520, f);
    // --- WORD 0521 @ 006207 ---
    // N_GEN 1400 vzu.lst:1417  КОМАНДА 00 011 0000  И     СМШГП
    // N_GEN 1401 vzu.lst:1418  КОМАНДА 00 012 0000  НТЖ   СМШГП
    // COMMENT-SOURCE vzu.be:1330,1331
    // BE-COMMENT vzu.be:1330 ПРИМЕНИТЬ К СМЕЩЕНИЮ ШГП
    // BE-COMMENT vzu.be:1331 ИНВЕРТИРОВАТЬ (СНЯТЬ БИТ)
    // SYMTAB SYM СМШГП owner ДИСП70 disp70.be.tab:623
    // N2 L: +ДИСП70/СМШГП=002337 +extra 10000
    // N2 R: +ДИСП70/СМШГП=002337 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011233700122337
    emit_word(W_0521, f);
    // --- WORD 0522 @ 006210 ---
    // N_GEN 1402 vzu.lst:1419  КОМАНДА 00 000 0000  ЗП    СМШГП
    // N_GEN 1403 vzu.lst:1420  КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
    // COMMENT-SOURCE vzu.be:1332,1333
    // BE-COMMENT vzu.be:1332 СОХРАНИТЬ
    // BE-COMMENT vzu.be:1333 ПОВТОРНО МАСКА ЗАДАЧИ
    // SYMTAB SYM СМШГП owner ДИСП70 disp70.be.tab:623
    // N2 L: +ДИСП70/СМШГП=002337 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000233750100102
    emit_word(W_0522, f);
    // --- WORD 0523 @ 006211 ---
    // N_GEN 1404 vzu.lst:1421  КОМАНДА 00 015 0000  ИЛИ   УКАЧП
    // N_GEN 1405 vzu.lst:1422  КОМАНДА 00 000 0000  ЗП    УКАЧП
    // COMMENT-SOURCE vzu.be:1334,1335
    // BE-COMMENT vzu.be:1334 ДОБАВИТЬ К УКАЧП
    // BE-COMMENT vzu.be:1335 СОХРАНИТЬ
    // SYMTAB SYM УКАЧП owner ДИСП70 disp70.be.tab:734
    // N2 L: +ДИСП70/УКАЧП=001027 +extra 50000
    // N2 R: +ДИСП70/УКАЧП=001027 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015102700001027
    emit_word(W_0523, f);
    // --- WORD 0524 @ 006212 ---
    // N_GEN 1406 vzu.lst:1423  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 1407 vzu.lst:1424  КОМАНДА 00 30 05712  ПБ    ВУК1
    // COMMENT-SOURCE vzu.be:1336,1337
    // BE-COMMENT vzu.be:1336 СБРОС М16
    // BE-COMMENT vzu.be:1337 ПЕРЕХОД К ВУК1 (ЗАВЕРШЕНИЕ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000003005712
    emit_word(W_0524, f);
    // === SECTION: У ===
    // --- WORD 0525 @ 006213 ---
    // N_GEN 1408 vzu.lst:1425  КОМАНДА 00 010 0000  У      СЧ    ТМБ
    // N_GEN 1409 vzu.lst:1426  КОМАНДА 00 005 0000  ВЧ    П11
    // COMMENT-SOURCE vzu.be:1338,1339
    // BE-COMMENT vzu.be:1338 ПРОВЕРИТЬ ТАЙМЕР МБ
    // BE-COMMENT vzu.be:1339 СРАВНИТЬ С 11 (9 ДЕС)
    // SYMTAB SYM ТМБ owner ДИСП70 disp70.be.tab:709
    // N2 L: +ДИСП70/ТМБ=001130 +extra 00000
    // N2 R: +ДИСКИ/П11=073445 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010113001053445
    emit_word(W_0525, f);
    // --- WORD 0526 @ 006214 ---
    // N_GEN 1410 vzu.lst:1427  КОМАНДА 00 26  0000  ПО    ДИСПМБ
    // N_GEN 1412 vzu.lst:1429  КОМАНДА 00 010 0000  СЧ    БЯК
    // COMMENT-SOURCE vzu.be:1340,1342
    // BE-COMMENT vzu.be:1340 ЕСЛИ МЕНЬШЕ ИЛИ РАВНО, ТО
    // BE-COMMENT vzu.be:1341 ПЕРЕХОД В ДИСПМБ (ДИСПЕТЧЕР МБ)
    // BE-COMMENT vzu.be:1342 ПРОВЕРИТЬ БЯК (ФЛАГ БЛОКИРОВКИ)
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // N2 R: +ДИСП70/БЯК=003073 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266420300103073
    emit_word(W_0526, f);
    // --- WORD 0527 @ 006215 ---
    // N_GEN 1413 vzu.lst:1430  КОМАНДА 00 26  0000  ПО    ДИСПМБ
    // COMMENT-SOURCE vzu.be:1343
    // BE-COMMENT vzu.be:1343 ЕСЛИ 0, ТО ПЕРЕХОД В ДИСПМБ
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266420302200000
    emit_word(W_0527, f);
    // === SECTION: УКИ ===
    // --- WORD 0528 @ 006216 ---
    // N_GEN 1414 vzu.lst:1432  КОМАНДА 16 24 00000  УКИ    УИА   (М16)
    // N_GEN 1415 vzu.lst:1433  КОМАНДА 00 30 05711  ПБ    ВУК
    // COMMENT-SOURCE vzu.be:1344,1345
    // BE-COMMENT vzu.be:1344 СБРОС М16
    // BE-COMMENT vzu.be:1345 ПЕРЕХОД К ВУК (УСТАНОВКА ФЛАГА
    // BE-COMMENT vzu.be:1346 КАНАЛА)
    // BE-COMMENT vzu.be:1348 фзо2а – ФОРМИРОВАНИЕ НОМЕРА НАПРАВЛЕНИЯ
    // BE-COMMENT vzu.be:1349 И ТРАКТА ДЛЯ МБ (ФИЗИЧЕСКИЙ ОБМЕН)
    // SYMTAB SYM - (no .be.tab entry; lst label: УКИ)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000003005711
    emit_word(W_0528, f);
    // --- WORD 0529 @ 006217 ---
    // N_GEN 1421 vzu.lst:1439  КОМАНДА 01 044 0016  ФЗО2А  УИИ   М16(М1)
    // N_GEN 1423 vzu.lst:1441  КОМАНДА 00 042 0003  СЧИ   М3
    // COMMENT-SOURCE vzu.be:1351,1353
    // BE-COMMENT vzu.be:1351 М16: 6-4РР. = N НАПР(Ф);
    // BE-COMMENT vzu.be:1352 3-1РР. = N МБ(Ф)
    // BE-COMMENT vzu.be:1353 ВЗЯТЬ НОМЕР ТРАКТА?
    // SYMTAB SYM - (no .be.tab entry; lst label: * 3-1РР)
    // PROVENANCE [PROVED lst-code] OBJECT 0444001600420003
    emit_word(W_0529, f);
    // --- WORD 0530 @ 006220 ---
    // N_GEN 1424 vzu.lst:1442  КОМАНДА 00 036 0076  СДА   64-2
    // N_GEN 1425 vzu.lst:1443  КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
    // COMMENT-SOURCE vzu.be:1354,1355
    // BE-COMMENT vzu.be:1354 СДВИГ ВЛЕВО НА 2
    // BE-COMMENT vzu.be:1355 ДОБАВИТЬ К КУСУ МБ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007600150621
    emit_word(W_0530, f);
    // --- WORD 0531 @ 006221 ---
    // N_GEN 1426 vzu.lst:1446  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1356
    // BE-COMMENT vzu.be:1356 7-3РР. - N ТРАКТА(Ф)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062102200000
    emit_word(W_0531, f);
    // === SECTION: ФЗА ===
    // --- WORD 0532 @ 006222 ---
    // N_GEN 1427 vzu.lst:1448  КОМАНДА 00 010 0000  ФЗА    СЧ    ИНФМБ
    // N_GEN 1428 vzu.lst:1449  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:1357,1358
    // BE-COMMENT vzu.be:1357 ВЗЯТЬ ИНФОРМАЦИОННОЕ СЛОВО МБ
    // BE-COMMENT vzu.be:1358 ВЫДЕЛИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061300110103
    emit_word(W_0532, f);
    // --- WORD 0533 @ 006223 ---
    // N_GEN 1429 vzu.lst:1450  КОМАНДА 00 012 0103  НТЖ   Е48
    // COMMENT-SOURCE vzu.be:1359
    // BE-COMMENT vzu.be:1359 ИНВЕРТИРОВАТЬ (СНЯТЬ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012010302200000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 006224 ---
    // N_GEN 1430 vzu.lst:1452  КОМАНДА 00 036 0135  ФЗО2Б  СДА   64+29
    // N_GEN 1432 vzu.lst:1454  КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
    // COMMENT-SOURCE vzu.be:1360,1362
    // BE-COMMENT vzu.be:1360 19Р. - ПРИЗНАК ПОЛИСТОВОГО
    // BE-COMMENT vzu.be:1361 ОБМЕНА
    // BE-COMMENT vzu.be:1362 ДОБАВИТЬ К КУСУ МБ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036013500150621
    emit_word(W_0534, f);
    // --- WORD 0535 @ 006225 ---
    // N_GEN 1433 vzu.lst:1455  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // N_GEN 1434 vzu.lst:1456  КОМАНДА 00 010 0000  СЧ    ИНФМБ
    // COMMENT-SOURCE vzu.be:1363,1364
    // BE-COMMENT vzu.be:1363 СОХРАНИТЬ ОБНОВЛЁННЫЙ КУС МБ
    // BE-COMMENT vzu.be:1364 ПРОВЕРИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062100100613
    emit_word(W_0535, f);
    // --- WORD 0536 @ 006226 ---
    // N_GEN 1435 vzu.lst:1457  КОМАНДА 00 011 0103  И     Е48
    // N_GEN 1436 vzu.lst:1458  КОМАНДА 00 26 06233  ПО    ЛИОБ
    // COMMENT-SOURCE vzu.be:1366
    // BE-COMMENT vzu.be:1366 ЕСЛИ 0, ТО ЛИСТОВОЙ ОБМЕН
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010302606233
    emit_word(W_0536, f);
    // --- WORD 0537 @ 006227 ---
    // N_GEN 1437 vzu.lst:1459  КОМАНДА 00 010 0000  СЧ    ИНФМБ
    // N_GEN 1438 vzu.lst:1460  КОМАНДА 00 011 0000  И     Е26Е25
    // COMMENT-SOURCE vzu.be:1367
    // BE-COMMENT vzu.be:1367 ИНАЧЕ ПРОВЕРИТЬ БИТЫ 26-25
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
    // N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061300110511
    emit_word(W_0537, f);
    // --- WORD 0538 @ 006230 ---
    // N_GEN 1439 vzu.lst:1461  КОМАНДА 00 036 0116  СДА   64+14
    // N_GEN 1440 vzu.lst:1462  КОМАНДА 16 35 06232  ПИНО  ФУЗ(М16)
    // COMMENT-SOURCE vzu.be:1369,1370
    // BE-COMMENT vzu.be:1369 СДВИГ ВПРАВО НА 14
    // BE-COMMENT vzu.be:1370 ЕСЛИ НЕ 0, ТО ПЕРЕХОД К ФУЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036011673506232
    emit_word(W_0538, f);
    // --- WORD 0539 @ 006231 ---
    // N_GEN 1441 vzu.lst:1463  КОМАНДА 00 036 0110  СДА   64+8
    // COMMENT-SOURCE vzu.be:1371
    // BE-COMMENT vzu.be:1371 ИНАЧЕ ЕЩЁ СДВИГ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036011002200000
    emit_word(W_0539, f);
    // === SECTION: ФУЗ ===
    // --- WORD 0540 @ 006232 ---
    // N_GEN 1442 vzu.lst:1465  КОМАНДА 00 015 0000  ФУЗ    ИЛИ   ФКУСМБ
    // N_GEN 1443 vzu.lst:1466  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1372,1373
    // BE-COMMENT vzu.be:1372 ДОБАВИТЬ К КУСУ
    // BE-COMMENT vzu.be:1373 12-11РР. - N АБЗАЦА
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062100000621
    emit_word(W_0540, f);
    // === SECTION: ЛИОБ ===
    // --- WORD 0541 @ 006233 ---
    // N_GEN 1444 vzu.lst:1467  КОМАНДА 00 010 0000  ЛИОБ   СЧ    ИНФМБ
    // N_GEN 1445 vzu.lst:1468  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:1374
    // BE-COMMENT vzu.be:1374 ПРОВЕРИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 L: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010061300110103
    emit_word(W_0541, f);
    // --- WORD 0542 @ 006234 ---
    // N_GEN 1446 vzu.lst:1469  КОМАНДА 00 26 06237  ПО    ФЗО3
    // N_GEN 1448 vzu.lst:1471  КОМАНДА 00 010 0000  СЧ    ИНФМБ
    // COMMENT-SOURCE vzu.be:1376,1378
    // BE-COMMENT vzu.be:1376 ЕСЛИ 0, ТО ЛИСТОВОЙ ОБМЕН
    // BE-COMMENT vzu.be:1377 (ПЕРЕХОД К ФЗО3)
    // BE-COMMENT vzu.be:1378 ИНАЧЕ ФОРМИРОВАНИЕ СЕКТОРА
    // SYMTAB SYM ИНФМБ owner ДИСП70 disp70.be.tab:309
    // N2 R: +ДИСП70/ИНФМБ=000613 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260623700100613
    emit_word(W_0542, f);
    // --- WORD 0543 @ 006235 ---
    // N_GEN 1449 vzu.lst:1472  КОМАНДА 00 036 0106  СДА   64+6
    // N_GEN 1450 vzu.lst:1473  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE vzu.be:1379,1380
    // BE-COMMENT vzu.be:1379 СДВИГ ВПРАВО НА 6
    // BE-COMMENT vzu.be:1380 ОСТАВИТЬ МЛАДШИЕ 2 БИТА
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010600110513
    emit_word(W_0543, f);
    // --- WORD 0544 @ 006236 ---
    // N_GEN 1451 vzu.lst:1474  КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
    // N_GEN 1452 vzu.lst:1475  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1381,1382
    // BE-COMMENT vzu.be:1381 ДОБАВИТЬ К КУСУ
    // BE-COMMENT vzu.be:1382 2-1Р - N СЕКТОРА
    // BE-COMMENT vzu.be:1384 ФЗО3 – ФОРМИРОВАНИЕ ПОЛНОГО УПРАВЛЯЮЩЕГО
    // BE-COMMENT vzu.be:1385 СЛОВА ДЛЯ ФИЗИЧЕСКОГО ОБМЕНА (МБ/МЛ/МД)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062100000621
    emit_word(W_0544, f);
    // === SECTION: ФЗО3 ===
    // --- WORD 0545 @ 006237 ---
    // N_GEN 1457 vzu.lst:1480  КОМАНДА 17 010 0000  ФЗО3   СЧ    УСМ(М17)
    // N_GEN 1458 vzu.lst:1481  КОМАНДА 00 036 0077  СДА   64-1
    // COMMENT-SOURCE vzu.be:1387,1388
    // BE-COMMENT vzu.be:1387 ВЗЯТЬ УПРАВЛЯЮЩЕЕ СЛОВО МЛ/МБ
    // BE-COMMENT vzu.be:1388 СДВИГ ВЛЕВО НА 1
    // SYMTAB SYM УСМ owner ДИСП70 avrasp.be.tab:250
    // N2 L: +ДИСП70/УСМ=001023 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410102300360077
    emit_word(W_0545, f);
    // --- WORD 0546 @ 006240 ---
    // N_GEN 1459 vzu.lst:1482  КОМАНДА 00 011 0000  И     Е48П43
    // N_GEN 1460 vzu.lst:1483  КОМАНДА 17 015 0000  ИЛИ   ФКУС(М17)
    // COMMENT-SOURCE vzu.be:1389,1390
    // BE-COMMENT vzu.be:1389 ВЫДЕЛИТЬ БИТЫ 48-43
    // BE-COMMENT vzu.be:1390 ДОБАВИТЬ К ФКУС
    // SYMTAB SYM Е48П43 owner ДИСП70 disp70.be.tab:198
    // N2 L: +ДИСП70/Е48П43=000521 +extra 10000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011052174150620
    emit_word(W_0546, f);
    // --- WORD 0547 @ 006241 ---
    // N_GEN 1461 vzu.lst:1484  КОМАНДА 17 000 0000  ЗП    ФКУС(М17)
    // N_GEN 1462 vzu.lst:1485  КОМАНДА 00 042 0012  СЧИ   М12
    // COMMENT-SOURCE vzu.be:1391,1392
    // BE-COMMENT vzu.be:1391 48-43 = ДИСП. N ЗАДАЧИ
    // BE-COMMENT vzu.be:1392 ВЗЯТЬ НОМЕР ФИЗИЧЕСКОГО ЛИСТА
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400062000420012
    emit_word(W_0547, f);
    // --- WORD 0548 @ 006242 ---
    // N_GEN 1463 vzu.lst:1486  КОМАНДА 00 036 0034  СДА   64-36
    // N_GEN 1464 vzu.lst:1487  КОМАНДА 17 000 0000  ЗП    ФКУСА(М17)
    // COMMENT-SOURCE vzu.be:1393,1394
    // BE-COMMENT vzu.be:1393 СДВИГ ВЛЕВО НА 36
    // BE-COMMENT vzu.be:1394 48-37РР. - N СТРАНИЦЫ(Ф)
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036003474003126
    emit_word(W_0548, f);
    // --- WORD 0549 @ 006243 ---
    // N_GEN 1465 vzu.lst:1488  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 1467 vzu.lst:1490  КОМАНДА 16 34  0000  ПИО   МДЧ(М16)
    // COMMENT-SOURCE vzu.be:1395,1397
    // BE-COMMENT vzu.be:1395 ВЗЯТЬ НОМЕР МАТЕМАТИЧЕСКОГО
    // BE-COMMENT vzu.be:1396 ЛИСТА
    // BE-COMMENT vzu.be:1397 ЕСЛИ 0, ТО ПЕРЕХОД К МДЧ
    // SYMTAB SYM МДЧ owner ДМЛМБ dmlmb.be.tab:204
    // N2 R: +ДМЛМБ/МДЧ=065576 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001373465576
    emit_word(W_0549, f);
    // --- WORD 0550 @ 006244 ---
    // N_GEN 1468 vzu.lst:1491  КОМАНДА 17 015 0000  ИЛИ   ФКУСА(М17)
    // N_GEN 1469 vzu.lst:1492  КОМАНДА 17 000 0000  ЗП    ФКУСА(М17)
    // COMMENT-SOURCE vzu.be:1398,1399
    // BE-COMMENT vzu.be:1398 ИНАЧЕ ДОБАВИТЬ К ФКУСА
    // BE-COMMENT vzu.be:1399 12-1РР. - N СТРАНИЦЫ(М)
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 L: +ДИСП70/ФКУСА=003126 +extra 50000
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7415312674003126
    emit_word(W_0550, f);
    // --- WORD 0551 @ 006245 ---
    // N_GEN 1470 vzu.lst:1493  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 1471 vzu.lst:1494  КОМАНДА 00 036 0026  СДА   64-42
    // COMMENT-SOURCE vzu.be:1400,1401
    // BE-COMMENT vzu.be:1400 ВЗЯТЬ НОМЕР НАПРАВЛЕНИЯ?
    // BE-COMMENT vzu.be:1401 СДВИГ ВЛЕВО НА 42
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001600360026
    emit_word(W_0551, f);
    // --- WORD 0552 @ 006246 ---
    // N_GEN 1472 vzu.lst:1495  КОМАНДА 00 021 0000  РЗБ   НАПРМГ
    // N_GEN 1473 vzu.lst:1496  КОМАНДА 17 015 0000  ИЛИ   ФКУС(М17)
    // COMMENT-SOURCE vzu.be:1402,1403
    // BE-COMMENT vzu.be:1402 РАЗБОР ПО БИТАМ НАПРМГ
    // BE-COMMENT vzu.be:1403 ДОБАВИТЬ К ФКУС
    // SYMTAB SYM НАПРМГ owner ДИСП70 disp70.be.tab:430
    // N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0021023474150620
    emit_word(W_0552, f);
    // --- WORD 0553 @ 006247 ---
    // N_GEN 1474 vzu.lst:1497  КОМАНДА 17 000 0000  ЗП    ФКУС(М17)
    // N_GEN 1475 vzu.lst:1498  КОМАНДА 17 35 06255  ПИНО  ФЗО3В(М17)
    // COMMENT-SOURCE vzu.be:1404,1405
    // BE-COMMENT vzu.be:1404 40-42РР. - N НАПР.(Ф)
    // BE-COMMENT vzu.be:1405 ЕСЛИ М17 ≠ 0, ПЕРЕХОД К ФЗО3В
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7400062077506255
    emit_word(W_0553, f);
    // --- WORD 0554 @ 006250 ---
    // N_GEN 1476 vzu.lst:1499  КОМАНДА 00 036 0152  СДА   64+42
    // N_GEN 1477 vzu.lst:1500  КОМАНДА 00 040 0012  УИ    М12
    // COMMENT-SOURCE vzu.be:1406,1407
    // BE-COMMENT vzu.be:1406 ИНАЧЕ СДВИГ ВПРАВО НА 42
    // BE-COMMENT vzu.be:1407 СОХРАНИТЬ В М12
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036015200400012
    emit_word(W_0554, f);
    // --- WORD 0555 @ 006251 ---
    // N_GEN 1478 vzu.lst:1501  КОМАНДА 12 23  0000  МОД   НЗАД(М12)
    // N_GEN 1479 vzu.lst:1502  КОМАНДА 12 24 00000  УИА   (М12)
    // COMMENT-SOURCE vzu.be:1408,1409
    // BE-COMMENT vzu.be:1408 МОДИФИКАЦИЯ ПО НЗАД
    // BE-COMMENT vzu.be:1409 СБРОС?
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5230222252400000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 006252 ---
    // N_GEN 1480 vzu.lst:1503  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1481 vzu.lst:1504  КОМАНДА 12 010 0070  СЧ    56(М12)
    // COMMENT-SOURCE vzu.be:1410,1411
    // BE-COMMENT vzu.be:1410 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1411 ВЗЯТЬ 56-Е СЛОВО ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200350100070
    emit_word(W_0556, f);
    // --- WORD 0557 @ 006253 ---
    // N_GEN 1482 vzu.lst:1505  КОМАНДА 00 015 0103  ИЛИ   Е48
    // N_GEN 1483 vzu.lst:1506  КОМАНДА 12 000 0070  ЗП    56(М12)
    // COMMENT-SOURCE vzu.be:1412,1413
    // BE-COMMENT vzu.be:1412 УСТАНОВИТЬ 48-Й РАЗРЯД
    // BE-COMMENT vzu.be:1413 СОХРАНИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015010350000070
    emit_word(W_0557, f);
    // --- WORD 0558 @ 006254 ---
    // N_GEN 1484 vzu.lst:1507  КОМАНДА 00 010 0000  СЧ    ЕС5017
    // N_GEN 1485 vzu.lst:1508  КОМАНДА 00 27  0000  ПЕ    ФЗО3Е
    // COMMENT-SOURCE vzu.be:1414,1415
    // BE-COMMENT vzu.be:1414 ПРОВЕРИТЬ ПРИЗНАК ЕС-5017
    // BE-COMMENT vzu.be:1415 ЕСЛИ ДА, ТО ПЕРЕХОД К ФЗО3Е
    // SYMTAB SYM ЕС5017 owner КИТ kit.be.tab:79
    // N2 L: +КИТ/ЕС5017=072316 +extra 00000
    // N2 R: +ЕСМЛ/ФЗО3Е=062275 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110231602762275
    emit_word(W_0558, f);
    // === SECTION: ФЗО3В ===
    // --- WORD 0559 @ 006255 ---
    // N_GEN 1486 vzu.lst:1511  КОМАНДА 17 010 0000  ФЗО3В  СЧ    ИНФСЛЭ(М17)
    // N_GEN 1487 vzu.lst:1512  КОМАНДА 00 011 0113  И     Е40
    // COMMENT-SOURCE vzu.be:1416,1417
    // BE-COMMENT vzu.be:1416 ВЗЯТЬ ИНФ. СЛОВО ЗАПРОСА
    // BE-COMMENT vzu.be:1417 ПРОВЕРИТЬ 40-Й РАЗРЯД
    // SYMTAB SYM ИНФСЛЭ owner ДИСП70 disp70.be.tab:311
    // N2 L: +ДИСП70/ИНФСЛЭ=000612 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410061200110113
    emit_word(W_0559, f);
    // === SECTION: ФЗО3А ===
    // --- WORD 0560 @ 006256 ---
    // N_GEN 1488 vzu.lst:1513  КОМАНДА 17 35 06301  ФЗО3А  ПИНО  ФЗОКМБ(М17)
    // N_GEN 1489 vzu.lst:1514  КОМАНДА 00 26 06263  ПО    ФЗО4
    // COMMENT-SOURCE vzu.be:1418,1419
    // BE-COMMENT vzu.be:1418 ЕСЛИ НЕ 0, ПЕРЕХОД К ФЗОКМБ
    // BE-COMMENT vzu.be:1419 ИНАЧЕ ПЕРЕХОД К ФЗО4
    // SYMTAB SYM - (no .be.tab entry; lst label: ФЗО3А)
    // PROVENANCE [PROVED lst-code] OBJECT 7750630102606263
    emit_word(W_0560, f);
    // --- WORD 0561 @ 006257 ---
    // N_GEN 1490 vzu.lst:1515  КОМАНДА 00 010 0000  СЧ    П14
    // N_GEN 1491 vzu.lst:1516  КОМАНДА 00 011 0000  И     ФКУС
    // COMMENT-SOURCE vzu.be:1420,1421
    // BE-COMMENT vzu.be:1420 ВЗЯТЬ КОНСТАНТУ П14
    // BE-COMMENT vzu.be:1421 ПРИМЕНИТЬ К ФКУС
    // SYMTAB SYM П14 owner ДИСП70 disp70.be.tab:498
    // N2 L: +ДИСП70/П14=000372 +extra 00000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010037200110620
    emit_word(W_0561, f);
    // --- WORD 0562 @ 006260 ---
    // N_GEN 1492 vzu.lst:1517  КОМАНДА 00 27 06261  ПЕ    ФЗО3Б
    // N_GEN 1493 vzu.lst:1518  КОМАНДА 00 010 0135  СЧ    Е22
    // COMMENT-SOURCE vzu.be:1422,1423
    // BE-COMMENT vzu.be:1422 ЕСЛИ НЕ 0, ПЕРЕХОД К ФЗО3Б
    // BE-COMMENT vzu.be:1423 ВЗЯТЬ E22 (ПРИЗНАК ОБМЕНА?)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270626100100135
    emit_word(W_0562, f);
    // === SECTION: ФЗО3Б ===
    // --- WORD 0563 @ 006261 ---
    // N_GEN 1494 vzu.lst:1519  КОМАНДА 00 015 0141  ФЗО3Б  ИЛИ   Е18
    // N_GEN 1495 vzu.lst:1520  КОМАНДА 00 015 0000  ИЛИ   ФКУС
    // COMMENT-SOURCE vzu.be:1424,1425
    // BE-COMMENT vzu.be:1424 ДОБАВИТЬ 18-Й РАЗРЯД
    // BE-COMMENT vzu.be:1425 ДОБАВИТЬ К ФКУС
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 R: +ДИСП70/ФКУС=000620 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015014100150620
    emit_word(W_0563, f);
    // --- WORD 0564 @ 006262 ---
    // N_GEN 1496 vzu.lst:1521  КОМАНДА 00 000 0000  ЗП    ФКУС
    // N_GEN 1497 vzu.lst:1522  КОМАНДА 00 30 06264  ПБ    ФЗО5
    // COMMENT-SOURCE vzu.be:1426,1427
    // BE-COMMENT vzu.be:1426 СОХРАНИТЬ ОБНОВЛЁННЫЙ КУС
    // BE-COMMENT vzu.be:1427 ПЕРЕХОД К ФЗО5
    // SYMTAB SYM ФКУС owner ДИСП70 disp70.be.tab:747
    // N2 L: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000062003006264
    emit_word(W_0564, f);
    // === SECTION: ФЗО4 ===
    // --- WORD 0565 @ 006263 ---
    // N_GEN 1498 vzu.lst:1523  КОМАНДА 00 010 0000  ФЗО4   СЧ    ФКУСА
    // N_GEN 1499 vzu.lst:1524  КОМАНДА 12 31  0000  ПВ    КСМ(М12)
    // COMMENT-SOURCE vzu.be:1428,1429
    // BE-COMMENT vzu.be:1428 ВЗЯТЬ ФКУСА (АДРЕС?)
    // BE-COMMENT vzu.be:1429 ВЫЗОВ КСМ (КОНТРОЛЬ СУММЫ?)
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 L: +ДИСП70/ФКУСА=003126 +extra 00000
    // N2 R: +ДМЛМБ/КСМ=064135 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010312653164135
    emit_word(W_0565, f);
    // === SECTION: ФЗО5 ===
    // --- WORD 0566 @ 006264 ---
    // N_GEN 1500 vzu.lst:1525  КОМАНДА 00 000 0000  ФЗО5   ЗП    РЯО
    // N_GEN 1501 vzu.lst:1526  КОМАНДА 00 010 0000  СЧ    СЧЗАК
    // COMMENT-SOURCE vzu.be:1430,1431
    // BE-COMMENT vzu.be:1430 СОХРАНИТЬ РЕЗУЛЬТАТ В РЯО
    // BE-COMMENT vzu.be:1431 ВЗЯТЬ СЧЁТЧИК ЗАКАЗОВ
    // SYMTAB SYM РЯО owner ДИСП70 disp70.be.tab:605
    // N2 L: +ДИСП70/РЯО=000614 +extra 00000
    // N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000061400100616
    emit_word(W_0566, f);
    // --- WORD 0567 @ 006265 ---
    // N_GEN 1502 vzu.lst:1527  КОМАНДА 00 013 0162  СЛЦ   Е1
    // N_GEN 1503 vzu.lst:1528  КОМАНДА 00 000 0000  ЗП    СЧЗАК
    // COMMENT-SOURCE vzu.be:1432,1433
    // BE-COMMENT vzu.be:1432 УВЕЛИЧИТЬ НА 1
    // BE-COMMENT vzu.be:1433 СОХРАНИТЬ
    // SYMTAB SYM СЧЗАК owner ДИСП70 disp70.be.tab:644
    // N2 R: +ДИСП70/СЧЗАК=000616 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013016200000616
    emit_word(W_0567, f);
    // --- WORD 0568 @ 006266 ---
    // N_GEN 1504 vzu.lst:1529  КОМАНДА 00 040 0014  УИ    М14
    // N_GEN 1505 vzu.lst:1530  КОМАНДА 00 010 0000  СЧ    ФКУСА
    // COMMENT-SOURCE vzu.be:1434,1435
    // BE-COMMENT vzu.be:1434 ИНДЕКС ЗАКАЗА В М14
    // BE-COMMENT vzu.be:1435 ВЗЯТЬ ФКУСА
    // SYMTAB SYM ФКУСА owner ДИСП70 disp70.be.tab:748
    // N2 R: +ДИСП70/ФКУСА=003126 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001400103126
    emit_word(W_0568, f);
    // --- WORD 0569 @ 006267 ---
    // N_GEN 1506 vzu.lst:1531  КОМАНДА 14 000 0000  ЗП    ФКУСАД(М14)
    // N_GEN 1507 vzu.lst:1532  КОМАНДА 00 010 0000  СЧ    ФКУС
    // COMMENT-SOURCE vzu.be:1436,1437
    // BE-COMMENT vzu.be:1436 СОХРАНИТЬ В МАССИВЕ ФКУСАД
    // BE-COMMENT vzu.be:1437 ВЗЯТЬ ФКУС
    // SYMTAB SYM ФКУСАД owner ДИСП70 disp70.be.tab:750
    // N2 L: +ДИСП70/ФКУСАД=003130 +extra 00000
    // N2 R: +ДИСП70/ФКУС=000620 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000313000100620
    emit_word(W_0569, f);
    // --- WORD 0570 @ 006270 ---
    // N_GEN 1508 vzu.lst:1533  КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
    // N_GEN 1509 vzu.lst:1534  КОМАНДА 00 010 0000  СЧ    РЯО
    // COMMENT-SOURCE vzu.be:1438,1439
    // BE-COMMENT vzu.be:1438 СОХРАНИТЬ В ОЧЕРЕДИ КУС
    // BE-COMMENT vzu.be:1439 ВЗЯТЬ РЯО
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/РЯО=000614 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000117600100614
    emit_word(W_0570, f);
    // --- WORD 0571 @ 006271 ---
    // N_GEN 1510 vzu.lst:1535  КОМАНДА 14 000 0000  ЗП    ОЧКСУМ-1(М14)
    // N_GEN 1512 vzu.lst:1537  КОМАНДА 02 35 06275  ПИНО  А06275(М2)
    // COMMENT-SOURCE vzu.be:1440,1442
    // BE-COMMENT vzu.be:1440 СОХРАНИТЬ В ОЧЕРЕДИ КОНТРОЛЬНЫХ
    // BE-COMMENT vzu.be:1441 СУММ
    // BE-COMMENT vzu.be:1442 ЕСЛИ М2 ≠ 0, ПЕРЕХОД К A06275
    // SYMTAB SYM ОЧКСУМ owner ДИСП70 disp70.be.tab:486
    // N2 L: +ДИСП70/ОЧКСУМ=001217 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000121613506275
    emit_word(W_0571, f);
    // --- WORD 0572 @ 006272 ---
    // N_GEN 1513 vzu.lst:1538  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 1514 vzu.lst:1539  КОМАНДА 00 036 0147  СДА   64+39
    // COMMENT-SOURCE vzu.be:1443,1444
    // BE-COMMENT vzu.be:1443 ВЗЯТЬ КУС ИЗ ОЧЕРЕДИ
    // BE-COMMENT vzu.be:1444 ВЫДЕЛИТЬ НОМЕР НАПРАВЛЕНИЯ?
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600360147
    emit_word(W_0572, f);
    // --- WORD 0573 @ 006273 ---
    // N_GEN 1515 vzu.lst:1540  КОМАНДА 00 011 0000  И     П7
    // N_GEN 1516 vzu.lst:1541  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:1445,1446
    // BE-COMMENT vzu.be:1445 ОСТАВИТЬ МЛАДШИЕ 3 БИТА
    // BE-COMMENT vzu.be:1446 СОХРАНИТЬ В М16
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116300400016
    emit_word(W_0573, f);
    // --- WORD 0574 @ 006274 ---
    // N_GEN 1517 vzu.lst:1542  КОМАНДА 00 30 06363  ПБ    ЗКОЧ1
    // COMMENT-SOURCE vzu.be:1447
    // BE-COMMENT vzu.be:1447 ПЕРЕХОД К ЗКОЧ1 (ЗАВЕРШЕНИЕ
    // BE-COMMENT vzu.be:1448 ОЧЕРЕДИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ОЧЕРЕ)
    // PROVENANCE [PROVED lst-code] OBJECT 0300636302200000
    emit_word(W_0574, f);
    // === SECTION: А06275 ===
    // --- WORD 0575 @ 006275 ---
    // N_GEN 1519 vzu.lst:1545  КОМАНДА 00 24 02003  А06275 УИА   ’2003’
    // N_GEN 1520 vzu.lst:1546  КОМАНДА 00 010 0000  СЧ    ВЫМГ
    // COMMENT-SOURCE vzu.be:1449,1450
    // BE-COMMENT vzu.be:1449 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1450 ВЗЯТЬ ШКАЛУ ВЫДАЧИ МГ
    // SYMTAB SYM ВЫМГ owner ДИСП70 disp70.be.tab:77
    // N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300101332
    emit_word(W_0575, f);
    // --- WORD 0576 @ 006276 ---
    // N_GEN 1521 vzu.lst:1547  КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
    // N_GEN 1522 vzu.lst:1548  КОМАНДА 00 000 0000  ЗП    ВЫМГ
    // COMMENT-SOURCE vzu.be:1451,1452
    // BE-COMMENT vzu.be:1451 УСТАНОВИТЬ БИТ ТЕКУЩЕГО ЗАКАЗА
    // BE-COMMENT vzu.be:1452 СОХРАНИТЬ
    // SYMTAB SYM ВЫМГ owner ДИСП70 disp70.be.tab:77
    // N2 R: +ДИСП70/ВЫМГ=001332 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6015010200001332
    emit_word(W_0576, f);
    // --- WORD 0577 @ 006277 ---
    // N_GEN 1523 vzu.lst:1549  КОМАНДА 00 010 0000  СЧ    РМЛ
    // N_GEN 1525 vzu.lst:1551  КОМАНДА 00 015 0000  ИЛИ   Е47П43
    // COMMENT-SOURCE vzu.be:1453,1455
    // BE-COMMENT vzu.be:1453 ВЗЯТЬ РМЛ (РЕГИСТР МЛАДШИХ
    // BE-COMMENT vzu.be:1454 РАЗРЯДОВ МЛ)
    // BE-COMMENT vzu.be:1455 УСТАНОВИТЬ БИТЫ 47-43
    // SYMTAB SYM РМЛ owner ДИСП70 disp70.be.tab:582
    // N2 L: +ДИСП70/РМЛ=000331 +extra 00000
    // N2 R: +ДИСП70/Е47П43=000463 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010033100150463
    emit_word(W_0577, f);
    // --- WORD 0578 @ 006300 ---
    // N_GEN 1526 vzu.lst:1552  КОМАНДА 00 000 0000  ЗП    РМЛ
    // N_GEN 1527 vzu.lst:1553  КОМАНДА 00 30  0000  ПБ    ДИСМ
    // COMMENT-SOURCE vzu.be:1456,1457
    // BE-COMMENT vzu.be:1456 СОХРАНИТЬ
    // BE-COMMENT vzu.be:1457 ПЕРЕХОД К ДИСМ (ДИСПЕТЧЕР
    // BE-COMMENT vzu.be:1458 МАГНИТНЫХ УСТРОЙСТВ)
    // BE-COMMENT vzu.be:1460 ФЗОКМБ – ЗАВЕРШЕНИЕ ФОРМИРОВАНИЯ КУСА ДЛЯ МБ
    // BE-COMMENT vzu.be:1461 И ПОСТАНОВКА ЗАКАЗА В ОЧЕРЕДЬ НА ОБМЕН
    // BE-COMMENT vzu.be:1462 ВХОД: ФКУСМБ – ЧАСТИЧНО СФОРМИРОВАННЫЙ КУС
    // BE-COMMENT vzu.be:1463 М6 – АДРЕС БУФЕРА В ОЗУ
    // BE-COMMENT vzu.be:1464 М17 – ПРИЗНАК ТИПА УСТРОЙСТВА (МБ/МЛ)
    // SYMTAB SYM РМЛ owner ДИСП70 disp70.be.tab:582
    // N2 L: +ДИСП70/РМЛ=000331 +extra 00000
    // N2 R: +ДМЛМБ/ДИСМ=064571 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000033103064571
    emit_word(W_0578, f);
    // --- WORD 0579 @ 006301 ---
    // N_GEN 1536 vzu.lst:1562  КОМАНДА 00 036 0126  ФЗОКМБ СДА   64+22
    // COMMENT-SOURCE vzu.be:1466
    // BE-COMMENT vzu.be:1466 СДВИГ ВПРАВО НА 22 – ВЫДЕЛИТЬ
    // BE-COMMENT vzu.be:1467 СТАРШУЮ ЧАСТЬ КУСА (ЗОНА/ТРАКТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: * СТАРШ)
    // PROVENANCE [PROVED lst-code] OBJECT 0036012602200000
    emit_word(W_0579, f);
    // === SECTION: ФЗОКМ1 ===
    // --- WORD 0580 @ 006302 ---
    // N_GEN 1538 vzu.lst:1565  КОМАНДА 00 015 0000  ФЗОКМ1 ИЛИ   ФКУСМБ
    // N_GEN 1539 vzu.lst:1566  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1468,1469
    // BE-COMMENT vzu.be:1468 ОБЪЕДИНИТЬ С ОСТАЛЬНЫМ КУСОМ
    // BE-COMMENT vzu.be:1469 СОХРАНИТЬ ПОЛНЫЙ КУС МБ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062100000621
    emit_word(W_0580, f);
    // --- WORD 0581 @ 006303 ---
    // N_GEN 1540 vzu.lst:1567  КОМАНДА 00 042 0006  СЧИ   М6
    // N_GEN 1541 vzu.lst:1568  КОМАНДА 00 006 0000  ВЧОБ  АКТБД
    // COMMENT-SOURCE vzu.be:1470,1471
    // BE-COMMENT vzu.be:1470 ПРОВЕРИТЬ, ГДЕ НАХОДИТСЯ БУФЕР
    // BE-COMMENT vzu.be:1471 СРАВНИТЬ С ГРАНИЦЕЙ ОПЕРАТИВНОЙ
    // BE-COMMENT vzu.be:1472 ПАМЯТИ
    // SYMTAB SYM АКТБД owner КИТ kit.be.tab:1
    // N2 R: +КИТ/АКТБД=072354 +extra 60000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000601062354
    emit_word(W_0581, f);
    // --- WORD 0582 @ 006304 ---
    // N_GEN 1543 vzu.lst:1570  КОМАНДА 00 27 06143  ПЕ    ТРВОП
    // N_GEN 1545 vzu.lst:1572  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1473,1475
    // BE-COMMENT vzu.be:1473 ЕСЛИ В ОЗУ – ПЕРЕХОД К ПЕРЕДАЧЕ
    // BE-COMMENT vzu.be:1474 ДАННЫХ (трвоп)
    // BE-COMMENT vzu.be:1475 ИНАЧЕ БУФЕР НА ДИСКЕ – ДОБАВИТЬ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270614300100621
    emit_word(W_0582, f);
    // --- WORD 0583 @ 006305 ---
    // N_GEN 1546 vzu.lst:1573  КОМАНДА 00 013 0113  СЛЦ   Е40
    // N_GEN 1547 vzu.lst:1576  КОМАНДА 00 011 0111  И     Е42
    // COMMENT-SOURCE vzu.be:1476,1477
    // BE-COMMENT vzu.be:1476 ПРИЗНАК ЗАПРОСА МД
    // BE-COMMENT vzu.be:1477 ПРОВЕРИТЬ, НЕ УСТАНОВЛЕН ЛИ УЖЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0013011300110111
    emit_word(W_0583, f);
    // --- WORD 0584 @ 006306 ---
    // N_GEN 1548 vzu.lst:1577  КОМАНДА 00 26 06307  ПО    ПЕР16
    // N_GEN 1549 vzu.lst:1578  КОМАНДА 00 010 0137  СЧ    Е20
    // COMMENT-SOURCE vzu.be:1478,1479
    // BE-COMMENT vzu.be:1478 ЕСЛИ НЕТ – ПРОПУСТИТЬ
    // BE-COMMENT vzu.be:1479 ИНАЧЕ – УСТАНОВИТЬ 20-Й РАЗРЯД
    // BE-COMMENT vzu.be:1480 (ПРИЗНАК ЗАДЕРЖКИ ОБМЕНА)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260630700100137
    emit_word(W_0584, f);
    // === SECTION: ПЕР16 ===
    // --- WORD 0585 @ 006307 ---
    // N_GEN 1551 vzu.lst:1580  КОМАНДА 00 015 0000  ПЕР16  ИЛИ   ФКУСМБ
    // N_GEN 1552 vzu.lst:1581  КОМАНДА 00 000 0000  ЗП    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1481,1482
    // BE-COMMENT vzu.be:1481 ДОБАВИТЬ ПРИЗНАК К КУСУ
    // BE-COMMENT vzu.be:1482 СОХРАНИТЬ ОБНОВЛЁННЫЙ КУС
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015062100000621
    emit_word(W_0585, f);
    // --- WORD 0586 @ 006310 ---
    // N_GEN 1553 vzu.lst:1582  КОМАНДА 16 24 00001  УИА   1(М16)
    // N_GEN 1555 vzu.lst:1584  КОМАНДА 00 011 0113  И     Е40
    // COMMENT-SOURCE vzu.be:1483,1485
    // BE-COMMENT vzu.be:1483 ГОТОВИМ М16 = 1 (ДЛЯ НАПРАВЛЕНИЯ
    // BE-COMMENT vzu.be:1484 МБ=0, МД=1?)
    // BE-COMMENT vzu.be:1485 ПРОВЕРИТЬ 40-Й РАЗРЯД КУСА
    // SYMTAB SYM - (no .be.tab entry; lst label: * МБ=0,)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000100110113
    emit_word(W_0586, f);
    // --- WORD 0587 @ 006311 ---
    // N_GEN 1556 vzu.lst:1585  КОМАНДА 00 27 06312  ПЕ    Н12
    // N_GEN 1557 vzu.lst:1586  КОМАНДА 16 24 00002  УИА   2(М16)
    // COMMENT-SOURCE vzu.be:1486,1487
    // BE-COMMENT vzu.be:1486 ЕСЛИ 1 – ОБМЕН С МД
    // BE-COMMENT vzu.be:1487 ИНАЧЕ М16 = 2 (ДЛЯ МБ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270631272400002
    emit_word(W_0587, f);
    // === SECTION: Н12 ===
    // --- WORD 0588 @ 006312 ---
    // N_GEN 1558 vzu.lst:1587  КОМАНДА 00 010 0000  Н12    СЧ    ОЧМБ
    // N_GEN 1559 vzu.lst:1588  КОМАНДА 00 023 0000  НЕД
    // COMMENT-SOURCE vzu.be:1488,1489
    // BE-COMMENT vzu.be:1488 ВЗЯТЬ ОЧЕРЕДЬ ЗАКАЗОВ МБ
    // BE-COMMENT vzu.be:1489 НАЙТИ ПЕРВУЮ СВОБОДНУЮ ПОЗИЦИЮ
    // SYMTAB SYM ОЧМБ owner ДИСП70 disp70.be.tab:491
    // N2 L: +ДИСП70/ОЧМБ=001257 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010125700230000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 006313 ---
    // N_GEN 1560 vzu.lst:1589  КОМАНДА 00 040 0013  УИ    М13
    // N_GEN 1561 vzu.lst:1590  КОМАНДА 00 010 0000  СЧ    СЧЗКМБ
    // COMMENT-SOURCE vzu.be:1490,1491
    // BE-COMMENT vzu.be:1490 М13 – НОМЕР СВОБОДНОГО БИТА
    // BE-COMMENT vzu.be:1491 УВЕЛИЧИТЬ СЧЁТЧИК ЗАКАЗОВ МБ
    // SYMTAB SYM СЧЗКМБ owner ДИСП70 disp70.be.tab:645
    // N2 R: +ДИСП70/СЧЗКМБ=000617 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001300100617
    emit_word(W_0589, f);
    // --- WORD 0590 @ 006314 ---
    // N_GEN 1562 vzu.lst:1591  КОМАНДА 00 013 0162  СЛЦ   Е1
    // N_GEN 1563 vzu.lst:1592  КОМАНДА 00 000 0000  ЗП    СЧЗКМБ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СЧЗКМБ owner ДИСП70 disp70.be.tab:645
    // N2 R: +ДИСП70/СЧЗКМБ=000617 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013016200000617
    emit_word(W_0590, f);
    // --- WORD 0591 @ 006315 ---
    // N_GEN 1564 vzu.lst:1593  КОМАНДА 00 010 0000  СЧ    ОЧМБ
    // N_GEN 1565 vzu.lst:1594  КОМАНДА 13 012 0102  НТЖ   Е48-1(М13)
    // COMMENT-SOURCE vzu.be:1494,1495
    // BE-COMMENT vzu.be:1494 ЗАНЯТЬ НАЙДЕННУЮ ПОЗИЦИЮ
    // BE-COMMENT vzu.be:1495 СНЯТЬ БИТ (ИНВЕРТИРОВАНИЕМ)
    // SYMTAB SYM ОЧМБ owner ДИСП70 disp70.be.tab:491
    // N2 L: +ДИСП70/ОЧМБ=001257 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010125754120102
    emit_word(W_0591, f);
    // --- WORD 0592 @ 006316 ---
    // N_GEN 1566 vzu.lst:1595  КОМАНДА 00 000 0000  ЗП    ОЧМБ
    // N_GEN 1567 vzu.lst:1596  КОМАНДА 16 010 0000  СЧ    ЗОЧ1Б-1(М16)
    // COMMENT-SOURCE vzu.be:1497
    // BE-COMMENT vzu.be:1497 ПРОВЕРИТЬ, ЕСТЬ ЛИ УЖЕ ЗАКАЗЫ
    // SYMTAB SYM ОЧМБ owner ДИСП70 disp70.be.tab:491
    // N2 L: +ДИСП70/ОЧМБ=001257 +extra 00000
    // N2 R: +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000125770101334
    emit_word(W_0592, f);
    // --- WORD 0593 @ 006317 ---
    // N_GEN 1568 vzu.lst:1597  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:1498
    // BE-COMMENT vzu.be:1498 ДЛЯ ДАННОГО НАПРАВЛЕНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001702200000
    emit_word(W_0593, f);
    // --- WORD 0594 @ 006320 ---
    // N_GEN 1570 vzu.lst:1600  КОМАНДА 00 26 06330  ПО    ЗАКЕД
    // N_GEN 1571 vzu.lst:1601  КОМАНДА 16 010 0000  СЧ    ТБЛ+47(М16)
    // COMMENT-SOURCE vzu.be:1500,1501
    // BE-COMMENT vzu.be:1500 ЕСЛИ ПУСТО – ЭТО ПЕРВЫЙ ЗАКАЗ
    // BE-COMMENT vzu.be:1501 ИНАЧЕ ВЗЯТЬ АДРЕС ПОСЛЕДНЕГО
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +literal 00057 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260633071102445
    emit_word(W_0594, f);
    // --- WORD 0595 @ 006321 ---
    // N_GEN 1572 vzu.lst:1602  КОМАНДА 00 26  0000  ПО    СТ175
    // N_GEN 1573 vzu.lst:1603  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:1502,1503
    // BE-COMMENT vzu.be:1502 ЕСЛИ 0 – ОШИБКА (НЕТ ЗАКАЗА)
    // BE-COMMENT vzu.be:1503 СОХРАНИТЬ АДРЕС ПОСЛЕДНЕГО
    // SYMTAB SYM СТ175 owner ДИСП70 disp70.be.tab:634
    // N2 L: +ДИСП70/СТ175=000175 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260017500400015
    emit_word(W_0595, f);
    // --- WORD 0596 @ 006322 ---
    // N_GEN 1574 vzu.lst:1604  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 1575 vzu.lst:1605  КОМАНДА 00 036 0043  СДА   64-29
    // COMMENT-SOURCE vzu.be:1504,1505
    // BE-COMMENT vzu.be:1504 СФОРМИРОВАТЬ ССЫЛКУ НА НОВЫЙ
    // BE-COMMENT vzu.be:1505 ЗАКАЗ (М13 В СТАРШИЕ 29 БИТ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001300360043
    emit_word(W_0596, f);
    // --- WORD 0597 @ 006323 ---
    // N_GEN 1576 vzu.lst:1606  КОМАНДА 00 000 0000  ЗП    РЯО2
    // N_GEN 1577 vzu.lst:1607  КОМАНДА 15 010 0000  СЧ    МБКУС-1(М15)
    // COMMENT-SOURCE vzu.be:1506,1507
    // BE-COMMENT vzu.be:1506 СОХРАНИТЬ В ряо2
    // BE-COMMENT vzu.be:1507 ВЗЯТЬ КУС ПОСЛЕДНЕГО ЗАКАЗА
    // SYMTAB SYM РЯО2 owner ДИСП70 disp70.be.tab:602
    // N2 L: +ДИСП70/РЯО2=001142 +extra 00000
    // N2 R: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000114264101236
    emit_word(W_0597, f);
    // --- WORD 0598 @ 006324 ---
    // N_GEN 1578 vzu.lst:1608  КОМАНДА 00 011 0000  И     ССЫЛКА
    // N_GEN 1579 vzu.lst:1609  КОМАНДА 00 015 0000  ИЛИ   ФКУСМБ
    // COMMENT-SOURCE vzu.be:1508,1509
    // BE-COMMENT vzu.be:1508 ВЫДЕЛИТЬ ПОЛЕ ССЫЛКИ
    // BE-COMMENT vzu.be:1509 ДОБАВИТЬ НОВЫЙ КУС
    // SYMTAB SYM ССЫЛКА owner ДИСП70 disp70.be.tab:633
    // N2 L: +ДИСП70/ССЫЛКА=001170 +extra 10000
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011117000150621
    emit_word(W_0598, f);
    // --- WORD 0599 @ 006325 ---
    // N_GEN 1580 vzu.lst:1610  КОМАНДА 13 000 0000  ЗП    МБКУС-1(М13)
    // N_GEN 1581 vzu.lst:1611  КОМАНДА 00 011 0000  И     ССЫЛКА
    // COMMENT-SOURCE vzu.be:1510,1511
    // BE-COMMENT vzu.be:1510 СОХРАНИТЬ В НОВОЙ ПОЗИЦИИ
    // BE-COMMENT vzu.be:1511 ВЫДЕЛИТЬ ССЫЛКУ
    // SYMTAB SYM МБКУС owner ДИСП70 disp70.be.tab:399
    // N2 L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/ССЫЛКА=001170 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5400123600111170
    emit_word(W_0599, f);
    // --- WORD 0600 @ 006326 ---
    // N_GEN 1582 vzu.lst:1612  КОМАНДА 15 012 0000  НТЖ   МБКУС-1(М15)
    // N_GEN 1583 vzu.lst:1613  КОМАНДА 00 015 0000  ИЛИ   РЯО2
    // COMMENT-SOURCE vzu.be:1512,1513
    // BE-COMMENT vzu.be:1512 УДАЛИТЬ ЕЁ ИЗ СТАРОГО ЗАКАЗА
    // BE-COMMENT vzu.be:1513 УСТАНОВИТЬ ССЫЛКУ НА НОВЫЙ
    // SYMTAB SYM МБКУС owner ДИСП70 disp70.be.tab:399
    // N2 L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 20000
    // N2 R: +ДИСП70/РЯО2=001142 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6412123600151142
    emit_word(W_0600, f);
    // --- WORD 0601 @ 006327 ---
    // N_GEN 1584 vzu.lst:1614  КОМАНДА 15 000 0000  ЗП    МБКУС-1(М15)
    // N_GEN 1585 vzu.lst:1615  КОМАНДА 00 30 06332  ПБ    НОВЗК1
    // COMMENT-SOURCE vzu.be:1514,1515
    // BE-COMMENT vzu.be:1514 СОХРАНИТЬ ОБНОВЛЁННЫЙ СТАРЫЙ
    // BE-COMMENT vzu.be:1515 ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM МБКУС owner ДИСП70 disp70.be.tab:399
    // N2 L: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400123603006332
    emit_word(W_0601, f);
    // === SECTION: ЗАКЕД ===
    // --- WORD 0602 @ 006330 ---
    // N_GEN 1586 vzu.lst:1616  КОМАНДА 00 042 0013  ЗАКЕД  СЧИ   М13
    // N_GEN 1587 vzu.lst:1617  КОМАНДА 16 000 0000  ЗП    ЗОЧ1Б-1(М16)
    // COMMENT-SOURCE vzu.be:1516,1517
    // BE-COMMENT vzu.be:1516 ПЕРВЫЙ ЗАКАЗ – СОХРАНИТЬ НОМЕР
    // BE-COMMENT vzu.be:1517 ПОЗИЦИИ В ЗОЧ1Б
    // SYMTAB SYM ЗОЧ1Б owner ДИСП70 disp70.be.tab:276
    // N2 R: +ДИСП70/ЗОЧ1Б=001335 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001370001334
    emit_word(W_0602, f);
    // --- WORD 0603 @ 006331 ---
    // N_GEN 1588 vzu.lst:1618  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 1589 vzu.lst:1619  КОМАНДА 13 000 0000  ЗП    МБКУС-1(М13)
    // COMMENT-SOURCE vzu.be:1518,1519
    // BE-COMMENT vzu.be:1518 СОХРАНИТЬ КУС
    // BE-COMMENT vzu.be:1519 В МБКУС
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // N2 R: +ДИСП70/МБКУС=001237 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062154001236
    emit_word(W_0603, f);
    // === SECTION: НОВЗК1 ===
    // --- WORD 0604 @ 006332 ---
    // N_GEN 1590 vzu.lst:1620  КОМАНДА 00 010 0000  НОВЗК1 СЧ    ФКУСАБ
    // N_GEN 1591 vzu.lst:1621  КОМАНДА 13 000 0000  ЗП    ЯЛИСМБ(М13)
    // COMMENT-SOURCE vzu.be:1520,1521
    // BE-COMMENT vzu.be:1520 СОХРАНИТЬ АДРЕС БУФЕРА
    // BE-COMMENT vzu.be:1521 В ЯЛИСМБ
    // SYMTAB SYM ФКУСАБ owner ДИСП70 disp70.be.tab:749
    // N2 L: +ДИСП70/ФКУСАБ=003127 +extra 00000
    // N2 R: +ДИСП70/ЯЛИСМБ=003203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010312754003203
    emit_word(W_0604, f);
    // --- WORD 0605 @ 006333 ---
    // N_GEN 1592 vzu.lst:1622  КОМАНДА 00 042 0013  СЧИ   М13
    // N_GEN 1593 vzu.lst:1623  КОМАНДА 16 000 0000  ЗП    ТБЛ+47(М16)
    // COMMENT-SOURCE vzu.be:1522,1523
    // BE-COMMENT vzu.be:1522 ЗАПОМНИТЬ НОМЕР ПОСЛЕДНЕГО
    // BE-COMMENT vzu.be:1523 ЗАКАЗА ДЛЯ ДАННОГО НАПРАВЛЕНИЯ
    // SYMTAB SYM ТБЛ owner КИТ kit.be.tab:149
    // N2 R: +КИТ/ТБЛ=072366 +literal 00057 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001371002445
    emit_word(W_0605, f);
    // --- WORD 0606 @ 006334 ---
    // N_GEN 1594 vzu.lst:1624  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 1595 vzu.lst:1625  КОМАНДА 00 036 0152  СДА   64+42
    // COMMENT-SOURCE vzu.be:1524,1525
    // BE-COMMENT vzu.be:1524 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
    // BE-COMMENT vzu.be:1525 (СТАРШИЕ 6 БИТ)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062100360152
    emit_word(W_0606, f);
    // --- WORD 0607 @ 006335 ---
    // N_GEN 1596 vzu.lst:1626  КОМАНДА 00 040 0012  УИ    М12
    // N_GEN 1597 vzu.lst:1627  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // COMMENT-SOURCE vzu.be:1526,1527
    // BE-COMMENT vzu.be:1526 СОХРАНИТЬ В М12
    // BE-COMMENT vzu.be:1527 ПРОВЕРИТЬ ПРИЗНАК ЧТЕНИЯ
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 R: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001200100621
    emit_word(W_0607, f);
    // --- WORD 0608 @ 006336 ---
    // N_GEN 1598 vzu.lst:1628  КОМАНДА 00 011 0142  И     Е17
    // N_GEN 1599 vzu.lst:1629  КОМАНДА 00 27 06340  ПЕ    Ф305А
    // COMMENT-SOURCE vzu.be:1529
    // BE-COMMENT vzu.be:1529 ЕСЛИ ЧТЕНИЕ – НЕ БЛОКИРОВАТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014202706340
    emit_word(W_0608, f);
    // --- WORD 0609 @ 006337 ---
    // N_GEN 1600 vzu.lst:1630  КОМАНДА 12 010 0102  СЧ    Е48-1(М12)
    // N_GEN 1601 vzu.lst:1631  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:1530,1531
    // BE-COMMENT vzu.be:1530 ИНАЧЕ – УСТАНОВИТЬ БИТ ОЖИДАНИЯ
    // BE-COMMENT vzu.be:1531 В ПОЛЬЗОВАТЕЛЬСКОЙ ШКАЛЕ
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 5010010267117762
    emit_word(W_0609, f);
    // === SECTION: Ф305А ===
    // --- WORD 0610 @ 006340 ---
    // N_GEN 1602 vzu.lst:1632  КОМАНДА 00 042 0016  Ф305А  СЧИ   М16
    // N_GEN 1603 vzu.lst:1633  КОМАНДА 00 011 0161  И     Е2
    // COMMENT-SOURCE vzu.be:1532,1533
    // BE-COMMENT vzu.be:1532 КОРРЕКЦИЯ СЧЁТЧИКОВ ОБРАЩЕНИЙ
    // BE-COMMENT vzu.be:1533 ПРОВЕРИТЬ НАПРАВЛЕНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: Ф305А)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001600110161
    emit_word(W_0610, f);
    // --- WORD 0611 @ 006341 ---
    // N_GEN 1604 vzu.lst:1634  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1605 vzu.lst:1635  КОМАНДА 00 040 0012  УИ    М12
    // COMMENT-SOURCE vzu.be:1534,1535
    // BE-COMMENT vzu.be:1534 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1535 СБРОС М12?
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000300400012
    emit_word(W_0611, f);
    // --- WORD 0612 @ 006342 ---
    // N_GEN 1606 vzu.lst:1636  КОМАНДА 00 010 0000  СЧ    ФКУСМБ
    // N_GEN 1607 vzu.lst:1637  КОМАНДА 00 036 0107  СДА   64+7
    // COMMENT-SOURCE vzu.be:1536,1537
    // BE-COMMENT vzu.be:1536 ВЫДЕЛИТЬ НОМЕР МБ
    // BE-COMMENT vzu.be:1537 (РАЗРЯДЫ 8-10)
    // SYMTAB SYM ФКУСМБ owner ДИСП70 disp70.be.tab:752
    // N2 L: +ДИСП70/ФКУСМБ=000621 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010062100360107
    emit_word(W_0612, f);
    // --- WORD 0613 @ 006343 ---
    // N_GEN 1608 vzu.lst:1638  КОМАНДА 00 011 0000  И     П7
    // N_GEN 1609 vzu.lst:1641  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:1538,1539
    // BE-COMMENT vzu.be:1538 ОСТАВИТЬ 3 БИТА
    // BE-COMMENT vzu.be:1539 СОХРАНИТЬ В М15
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116300400015
    emit_word(W_0613, f);
    // --- WORD 0614 @ 006344 ---
    // N_GEN 1610 vzu.lst:1642  КОМАНДА 15 010 0000  СЧ    ОБРМБ(М15)
    // N_GEN 1611 vzu.lst:1643  КОМАНДА 12 013 0000  СЛЦ   ЕСЧ+1(М12)
    // COMMENT-SOURCE vzu.be:1540,1541
    // BE-COMMENT vzu.be:1540 УВЕЛИЧИТЬ СЧЁТЧИК ОБРАЩЕНИЙ
    // BE-COMMENT vzu.be:1541 НА ВЕЛИЧИНУ ЕСЧ+1
    // SYMTAB SYM ОБРМБ owner ДИСП70 disp70.be.tab:471
    // N2 L: +ДИСП70/ОБРМБ=001731 +extra 00000
    // N2 R: +ДИСП70/ЕСЧ=000502 +literal 00001 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410173150130503
    emit_word(W_0614, f);
    // --- WORD 0615 @ 006345 ---
    // N_GEN 1612 vzu.lst:1644  КОМАНДА 15 000 0000  ЗП    ОБРМБ(М15)
    // N_GEN 1613 vzu.lst:1645  КОМАНДА 17 35  0000  ПИНО  ДИСПМБ(М17)
    // COMMENT-SOURCE vzu.be:1542,1543
    // BE-COMMENT vzu.be:1542 СОХРАНИТЬ
    // BE-COMMENT vzu.be:1543 ЕСЛИ ЕСТЬ ЕЩЁ ЗАКАЗЫ, ПЕРЕХОД
    // SYMTAB SYM ОБРМБ owner ДИСП70 disp70.be.tab:471
    // N2 L: +ДИСП70/ОБРМБ=001731 +extra 00000
    // N2 R: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6400173177564203
    emit_word(W_0615, f);
    // --- WORD 0616 @ 006346 ---
    // N_GEN 1614 vzu.lst:1646  КОМАНДА 11 24  0000  УИА   ДИСПМБ(М11)
    // N_GEN 1615 vzu.lst:1647  КОМАНДА 00 30  0000  ПБ    ТВМБ1
    // COMMENT-SOURCE vzu.be:1544,1545
    // BE-COMMENT vzu.be:1544 ИНАЧЕ – ЗАВЕРШИТЬ ОБРАБОТКУ
    // BE-COMMENT vzu.be:1545 ПЕРЕХОД К ТВМБ1
    // SYMTAB SYM ДИСПМБ owner ДМЛМБ dmlmb.be.tab:78
    // N2 L: +ДМЛМБ/ДИСПМБ=064203 +extra 00000
    // N2 R: +ДМЛМБ/ТВМБ1=064026 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4646420303064026
    emit_word(W_0616, f);
    // === SECTION: ПРИП1С ===
    // --- WORD 0617 @ 006347 ---
    // N_GEN 1621 vzu.lst:1653  КОМАНДА 00 036 0076  ПРИП1С СДА   64-2
    // N_GEN 1622 vzu.lst:1654  КОМАНДА 00 021 0000  РЗБ   ПРИП+1
    // COMMENT-SOURCE vzu.be:1551,1552
    // BE-COMMENT vzu.be:1551 ПОДГОТОВИТЬ ЗНАЧЕНИЕ ПРИПИСКИ
    // BE-COMMENT vzu.be:1552 РАЗБОР ПО БИТАМ ПРИП+1
    // SYMTAB SYM ПРИП owner ДИСП70 disp70.be.tab:546
    // N2 R: +ДИСП70/ПРИП=002033 +literal 00001 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007600212034
    emit_word(W_0617, f);
    // === SECTION: ПРИП1Л ===
    // --- WORD 0618 @ 006350 ---
    // N_GEN 1623 vzu.lst:1655  КОМАНДА 00 24 02003  ПРИП1Л УИА   ’2003’
    // N_GEN 1624 vzu.lst:1656  КОМАНДА 17 000 0000  ЗП    РЯО1(М17)
    // COMMENT-SOURCE vzu.be:1553,1554
    // BE-COMMENT vzu.be:1553 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1554 СОХРАНИТЬ В РЯО1
    // SYMTAB SYM РЯО1 owner ДИСП70 disp70.be.tab:601
    // N2 R: +ДИСП70/РЯО1=001440 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200374001440
    emit_word(W_0618, f);
    // --- WORD 0619 @ 006351 ---
    // N_GEN 1625 vzu.lst:1657  КОМАНДА 00 042 0006  СЧИ   М6
    // N_GEN 1626 vzu.lst:1658  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE vzu.be:1555
    // BE-COMMENT vzu.be:1555 СОХРАНИТЬ М6 В РМР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042000600002215
    emit_word(W_0619, f);
    // --- WORD 0620 @ 006352 ---
    // N_GEN 1627 vzu.lst:1659  КОМАНДА 00 010 0000  СЧ    ВСЕЕД
    // N_GEN 1628 vzu.lst:1660  КОМАНДА 00 012 0000  НТЖ   ПРИП+1
    // COMMENT-SOURCE vzu.be:1557,1558
    // BE-COMMENT vzu.be:1557 СФОРМИРОВАТЬ МАСКУ ДЛЯ ОЧИСТКИ
    // BE-COMMENT vzu.be:1558 ИНВЕРТИРОВАТЬ НУЖНЫЕ БИТЫ
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
    // N2 R: +ДИСП70/ПРИП=002033 +literal 00001 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010016300122034
    emit_word(W_0620, f);
    // --- WORD 0621 @ 006353 ---
    // N_GEN 1629 vzu.lst:1661  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 1630 vzu.lst:1662  КОМАНДА 00 011 0037  И     31
    // COMMENT-SOURCE vzu.be:1559,1560
    // BE-COMMENT vzu.be:1559 ОБРАТИТЬСЯ К ТЕКУЩЕЙ ЗАДАЧЕ
    // BE-COMMENT vzu.be:1560 ПРИМЕНИТЬ К 31-МУ СЛОВУ ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400110037
    emit_word(W_0621, f);
    // --- WORD 0622 @ 006354 ---
    // N_GEN 1631 vzu.lst:1663  КОМАНДА 17 015 0000  ИЛИ   РЯО1(М17)
    // N_GEN 1632 vzu.lst:1664  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:1561
    // BE-COMMENT vzu.be:1561 УСТАНОВИТЬ НОВУЮ ПРИПИСКУ
    // SYMTAB SYM РЯО1 owner ДИСП70 disp70.be.tab:601
    // N2 L: +ДИСП70/РЯО1=001440 +extra 50000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7415144002300474
    emit_word(W_0622, f);
    // --- WORD 0623 @ 006355 ---
    // N_GEN 1633 vzu.lst:1665  КОМАНДА 00 000 0037  ЗП    31
    // N_GEN 1634 vzu.lst:1666  КОМАНДА 00 002 0030  РЕГ   ’30’
    // COMMENT-SOURCE vzu.be:1563,1564
    // BE-COMMENT vzu.be:1563 СОХРАНИТЬ В ИПЗ
    // BE-COMMENT vzu.be:1564 ЗАПИСАТЬ В РЕГИСТР ПРИПИСКИ 0
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000003700020030
    emit_word(W_0623, f);
    // --- WORD 0624 @ 006356 ---
    // N_GEN 1635 vzu.lst:1667  КОМАНДА 06 24 77772  УИА   -6(М6)
    // COMMENT-SOURCE vzu.be:1565
    // BE-COMMENT vzu.be:1565 ПОДГОТОВИТЬ ЦИКЛ ОЧИСТКИ БРЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3247777202200000
    emit_word(W_0624, f);
    // === SECTION: ОЧБРЗ ===
    // --- WORD 0625 @ 006357 ---
    // N_GEN 1636 vzu.lst:1669  КОМАНДА 00 000 0001  ОЧБРЗ  ЗП    1
    // N_GEN 1637 vzu.lst:1670  КОМАНДА 06 37 06357  ЦИКЛ  ОЧБРЗ(М6)
    // COMMENT-SOURCE vzu.be:1566,1567
    // BE-COMMENT vzu.be:1566 ОЧИСТИТЬ БРЗ
    // BE-COMMENT vzu.be:1567 ЦИКЛ ПО 6 РЕГИСТРАМ
    // SYMTAB SYM - (no .be.tab entry; lst label: ОЧБРЗ)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000133706357
    emit_word(W_0625, f);
    // --- WORD 0626 @ 006360 ---
    // N_GEN 1638 vzu.lst:1671  КОМАНДА 00 040 0000  УИ
    // N_GEN 1639 vzu.lst:1672  КОМАНДА 00 23  0000  МОД   РМР
    // COMMENT-SOURCE vzu.be:1568,1569
    // BE-COMMENT vzu.be:1568 СБРОС МОДИФИКАЦИИ АДРЕСА
    // BE-COMMENT vzu.be:1569 ВОССТАНОВИТЬ М6
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040000002302215
    emit_word(W_0626, f);
    // --- WORD 0627 @ 006361 ---
    // N_GEN 1640 vzu.lst:1673  КОМАНДА 06 24 00000  УИА   (М6)
    // N_GEN 1641 vzu.lst:1674  КОМАНДА 00 002 0020  РЕГ   ’20’
    // COMMENT-SOURCE vzu.be:1570,1571
    // BE-COMMENT vzu.be:1570 СБРОС М6?
    // BE-COMMENT vzu.be:1571 ЗАПИСЬ В РЕГИСТР ПРИПИСКИ 1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3240000000020020
    emit_word(W_0627, f);
    // --- WORD 0628 @ 006362 ---
    // N_GEN 1642 vzu.lst:1675  КОМАНДА 00 24 00003  УИА   ’3’
    // N_GEN 1643 vzu.lst:1676  КОМАНДА 10 30 00000  ПБ    (М10)
    // COMMENT-SOURCE vzu.be:1572,1573
    // BE-COMMENT vzu.be:1572 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1573 ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240000343000000
    emit_word(W_0628, f);
    // === SECTION: ЗКОЧ1 ===
    // --- WORD 0629 @ 006363 ---
    // N_GEN 1649 vzu.lst:1682  КОМАНДА 14 010 0000  ЗКОЧ1  СЧ    ОЧКУС-1(М14)
    // N_GEN 1650 vzu.lst:1683  КОМАНДА 02 31  0000  ПВ    ПРЛ17А(М2)
    // COMMENT-SOURCE vzu.be:1579,1580
    // BE-COMMENT vzu.be:1579 ВЗЯТЬ КУС ТЕКУЩЕГО ЗАКАЗА
    // BE-COMMENT vzu.be:1580 ОПРЕДЕЛИТЬ НОМЕР МГ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДМЛМБ/ПРЛ17А=065422 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117613165422
    emit_word(W_0629, f);
    // --- WORD 0630 @ 006364 ---
    // N_GEN 1651 vzu.lst:1684  КОМАНДА 02 24  0000  УИА   Д76(М2)
    // COMMENT-SOURCE vzu.be:1581
    // BE-COMMENT vzu.be:1581 АДРЕС ВОЗВРАТА ПОСЛЕ ОБРАБОТКИ
    // SYMTAB SYM Д76 owner ДМЛМБ dmlmb.be.tab:40
    // N2 L: +ДМЛМБ/Д76=064524 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1246452402200000
    emit_word(W_0630, f);
    // === SECTION: ЗКВОЧ ===
    // --- WORD 0631 @ 006365 ---
    // N_GEN 1652 vzu.lst:1686  КОМАНДА 01 010 0000  ЗКВОЧ  СЧ    ГАШРП1+17(М1)
    // N_GEN 1653 vzu.lst:1687  КОМАНДА 00 26 06373  ПО    НСТИ
    // COMMENT-SOURCE vzu.be:1582,1583
    // BE-COMMENT vzu.be:1582 ПРОВЕРИТЬ СОСТОЯНИЕ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:1583 ЕСЛИ НЕТ – ПРОПУСТИТЬ
    // SYMTAB SYM ГАШРП1 owner ДИСП70 disp70.be.tab:81
    // N2 L: +ДИСП70/ГАШРП1=001460 +literal 00021 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410150102606373
    emit_word(W_0631, f);
    // --- WORD 0632 @ 006366 ---
    // N_GEN 1654 vzu.lst:1688  КОМАНДА 00 013 0116  СЛЦ   Е37
    // N_GEN 1655 vzu.lst:1689  КОМАНДА 01 000 0000  ЗП    ГАШРП1+17(М1)
    // COMMENT-SOURCE vzu.be:1584,1585
    // BE-COMMENT vzu.be:1584 ДОБАВИТЬ 37-Й РАЗРЯД ГРП
    // BE-COMMENT vzu.be:1585 ОБНОВИТЬ МАСКУ ГАШЕНИЯ
    // SYMTAB SYM ГАШРП1 owner ДИСП70 disp70.be.tab:81
    // N2 R: +ДИСП70/ГАШРП1=001460 +literal 00021 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013011604001501
    emit_word(W_0632, f);
    // --- WORD 0633 @ 006367 ---
    // N_GEN 1656 vzu.lst:1690  КОМАНДА 00 011 0106  И     Е45
    // N_GEN 1657 vzu.lst:1691  КОМАНДА 00 26 06373  ПО    НСТИ
    // COMMENT-SOURCE vzu.be:1586
    // BE-COMMENT vzu.be:1586 ПРОВЕРИТЬ ОШИБКУ МГ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010602606373
    emit_word(W_0633, f);
    // --- WORD 0634 @ 006370 ---
    // N_GEN 1658 vzu.lst:1692  КОМАНДА 01 010 0000  СЧ    ГАШРП1+17(М1)
    // N_GEN 1659 vzu.lst:1693  КОМАНДА 03 31 07106  ПВ    ДСЛ(М3)
    // COMMENT-SOURCE vzu.be:1588,1589
    // BE-COMMENT vzu.be:1588 ПОВТОРНАЯ ПРОВЕРКА
    // BE-COMMENT vzu.be:1589 ВЫЗОВ ДСЛ (ДЕШИФРАТОР?)
    // SYMTAB SYM ГАШРП1 owner ДИСП70 disp70.be.tab:81
    // N2 L: +ДИСП70/ГАШРП1=001460 +literal 00021 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410150117107106
    emit_word(W_0634, f);
    // --- WORD 0635 @ 006371 ---
    // N_GEN 1660 vzu.lst:1694  КОМАНДА 00 26 06373  ПО    НСТИ
    // N_GEN 1661 vzu.lst:1695  КОМАНДА 01 010 0000  СЧ    ГАШРП1+17(М1)
    // COMMENT-SOURCE vzu.be:1591
    // BE-COMMENT vzu.be:1591 ВОССТАНОВИТЬ МАСКУ
    // SYMTAB SYM ГАШРП1 owner ДИСП70 disp70.be.tab:81
    // N2 R: +ДИСП70/ГАШРП1=001460 +literal 00021 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260637304101501
    emit_word(W_0635, f);
    // --- WORD 0636 @ 006372 ---
    // N_GEN 1662 vzu.lst:1696  КОМАНДА 00 011 0000  И     Е18П1
    // N_GEN 1663 vzu.lst:1697  КОМАНДА 01 000 0000  ЗП    ГАШРП1+17(М1)
    // COMMENT-SOURCE vzu.be:1592
    // BE-COMMENT vzu.be:1592 ОСТАВИТЬ ТОЛЬКО 18-Й РАЗРЯД
    // SYMTAB SYM Е18П1 owner ДИСП70 disp70.be.tab:129
    // N2 L: +ДИСП70/Е18П1=000506 +extra 10000
    // N2 R: +ДИСП70/ГАШРП1=001460 +literal 00021 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011050604001501
    emit_word(W_0636, f);
    // === SECTION: НСТИ ===
    // --- WORD 0637 @ 006373 ---
    // N_GEN 1664 vzu.lst:1698  КОМАНДА 14 010 0000  НСТИ   СЧ    ОЧКУС-1(М14)
    // N_GEN 1665 vzu.lst:1699  КОМАНДА 00 011 0157  И     Е4
    // COMMENT-SOURCE vzu.be:1594
    // BE-COMMENT vzu.be:1594 ПРОВЕРИТЬ, ЭТО ЗАКАЗ РАЗМЕТКИ?
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110157
    emit_word(W_0637, f);
    // --- WORD 0638 @ 006374 ---
    // N_GEN 1666 vzu.lst:1700  КОМАНДА 00 26 06402  ПО    ЗКОЧ1А
    // N_GEN 1667 vzu.lst:1701  КОМАНДА 00 042 0001  СЧИ   М1
    // COMMENT-SOURCE vzu.be:1596,1597
    // BE-COMMENT vzu.be:1596 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1597 СОХРАНИТЬ НОМЕР МГ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260640200420001
    emit_word(W_0638, f);
    // --- WORD 0639 @ 006375 ---
    // N_GEN 1668 vzu.lst:1702  КОМАНДА 00 015 0000  ИЛИ   РЕЖРАЗ
    // N_GEN 1669 vzu.lst:1703  КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ
    // COMMENT-SOURCE vzu.be:1598,1599
    // BE-COMMENT vzu.be:1598 ДОБАВИТЬ РЕЖИМ РАЗМЕТКИ
    // BE-COMMENT vzu.be:1599 СОХРАНИТЬ
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 50000
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015045500000455
    emit_word(W_0639, f);
    // --- WORD 0640 @ 006376 ---
    // N_GEN 1670 vzu.lst:1706  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 1671 vzu.lst:1707  КОМАНДА 00 036 0152  СДА   64+42
    // COMMENT-SOURCE vzu.be:1600
    // BE-COMMENT vzu.be:1600 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600360152
    emit_word(W_0640, f);
    // --- WORD 0641 @ 006377 ---
    // N_GEN 1672 vzu.lst:1708  КОМАНДА 00 040 0003  УИ    М3
    // N_GEN 1673 vzu.lst:1709  КОМАНДА 01 010 0000  СЧ    ТЗНМЛ-24(М1)
    // COMMENT-SOURCE vzu.be:1603
    // BE-COMMENT vzu.be:1603 ВЗЯТЬ ИНФОРМАЦИЮ О МЛ
    // SYMTAB SYM ТЗНМЛ owner ДИСП70 disp70.be.tab:705
    // N2 R: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040000304100573
    emit_word(W_0641, f);
    // --- WORD 0642 @ 006400 ---
    // N_GEN 1674 vzu.lst:1710  КОМАНДА 00 011 0000  И     П7777
    // N_GEN 1675 vzu.lst:1711  КОМАНДА 03 23  0000  МОД   НЗАД(М3)
    // COMMENT-SOURCE vzu.be:1604,1605
    // BE-COMMENT vzu.be:1604 ОСТАВИТЬ НОМЕР ТОМА
    // BE-COMMENT vzu.be:1605 СОХРАНИТЬ В ИПЗ ЗАДАЧИ
    // SYMTAB SYM П7777 owner ДИСП70 disp70.be.tab:523
    // N2 L: +ДИСП70/П7777=000230 +extra 10000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011023016302222
    emit_word(W_0642, f);
    // --- WORD 0643 @ 006401 ---
    // N_GEN 1676 vzu.lst:1712  КОМАНДА 00 000 0002  ЗП    2
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000202200000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 006402 ---
    // N_GEN 1678 vzu.lst:1715  КОМАНДА 00 010 0000  СЧ    МГНЕИС
    // N_GEN 1679 vzu.lst:1716  КОМАНДА 01 015 0073  ИЛИ   Е32-24(М1)
    // COMMENT-SOURCE vzu.be:1608,1609
    // BE-COMMENT vzu.be:1608 ОТМЕТИТЬ МГ КАК ИСПРАВНЫЙ
    // BE-COMMENT vzu.be:1609 СНЯТЬ БИТ НЕИСПРАВНОСТИ
    // SYMTAB SYM МГНЕИС owner ДИСП70 disp70.be.tab:401
    // N2 L: +ДИСП70/МГНЕИС=000467 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010046704150073
    emit_word(W_0644, f);
    // --- WORD 0645 @ 006403 ---
    // N_GEN 1680 vzu.lst:1717  КОМАНДА 01 012 0073  НТЖ   Е32-24(М1)
    // N_GEN 1681 vzu.lst:1718  КОМАНДА 00 000 0000  ЗП    МГНЕИС
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM МГНЕИС owner ДИСП70 disp70.be.tab:401
    // N2 R: +ДИСП70/МГНЕИС=000467 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0412007300000467
    emit_word(W_0645, f);
    // --- WORD 0646 @ 006404 ---
    // N_GEN 1682 vzu.lst:1719  КОМАНДА 01 010 0000  СЧ    ШОЧМГ-24(М1)
    // N_GEN 1683 vzu.lst:1720  КОМАНДА 14 015 0102  ИЛИ   Е48-1(М14)
    // COMMENT-SOURCE vzu.be:1612,1613
    // BE-COMMENT vzu.be:1612 ПОСТАВИТЬ ЗАКАЗ В ОЧЕРЕДЬ К МГ
    // BE-COMMENT vzu.be:1613 УСТАНОВИТЬ БИТ НОВОГО ЗАКАЗА
    // SYMTAB SYM ШОЧМГ owner ДИСП70 disp70.be.tab:845
    // N2 L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410123460150102
    emit_word(W_0646, f);
    // --- WORD 0647 @ 006405 ---
    // N_GEN 1684 vzu.lst:1721  КОМАНДА 01 000 0000  ЗП    ШОЧМГ-24(М1)
    // N_GEN 1685 vzu.lst:1722  КОМАНДА 02 30 00000  ПБ    (М2)
    // COMMENT-SOURCE vzu.be:1615
    // BE-COMMENT vzu.be:1615 ВОЗВРАТ
    // SYMTAB SYM ШОЧМГ owner ДИСП70 disp70.be.tab:845
    // N2 L: +ДИСП70/ШОЧМГ=001264 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0400123413000000
    emit_word(W_0647, f);
    // === SECTION: ПОК ===
    // --- WORD 0648 @ 006406 ---
    // N_GEN 1692 vzu.lst:1729  КОМАНДА 00 24 02003  ПОК    УИА   ’2003’
    // N_GEN 1693 vzu.lst:1730  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE vzu.be:1622,1623
    // BE-COMMENT vzu.be:1622 ЗАПРЕТ ВНЕШНИХ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:1623 СОХРАНИТЬ ПАРАМЕТР В РМР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300002215
    emit_word(W_0648, f);
    // --- WORD 0649 @ 006407 ---
    // N_GEN 1694 vzu.lst:1731  КОМАНДА 00 011 0157  И     Е4
    // N_GEN 1695 vzu.lst:1732  КОМАНДА 00 036 0061  СДА   64-15
    // COMMENT-SOURCE vzu.be:1624,1625
    // BE-COMMENT vzu.be:1624 ВЫДЕЛИТЬ 4-Й РАЗРЯД
    // BE-COMMENT vzu.be:1625 СМЕСТИТЬ В МЛАДШУЮ ЧАСТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015700360061
    emit_word(W_0649, f);
    // --- WORD 0650 @ 006410 ---
    // N_GEN 1696 vzu.lst:1733  КОМАНДА 00 012 0000  НТЖ   УПОК
    // N_GEN 1697 vzu.lst:1734  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:1626,1627
    // BE-COMMENT vzu.be:1626 ИНВЕРТИРОВАТЬ ОТНОСИТЕЛЬНО УПОК
    // BE-COMMENT vzu.be:1627 СОХРАНИТЬ В 5-М СЛОВЕ ИПЗ
    // SYMTAB SYM УПОК owner ДИСП70 disp70.be.tab:735
    // N2 L: +ДИСП70/УПОК=003304 +extra 20000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012330402300474
    emit_word(W_0650, f);
    // --- WORD 0651 @ 006411 ---
    // N_GEN 1698 vzu.lst:1735  КОМАНДА 00 000 0005  ЗП    5
    // N_GEN 1699 vzu.lst:1736  КОМАНДА 00 010 0000  СЧ    РМР
    // COMMENT-SOURCE vzu.be:1629
    // BE-COMMENT vzu.be:1629 ВОССТАНОВИТЬ ПАРАМЕТР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000000500102215
    emit_word(W_0651, f);
    // --- WORD 0652 @ 006412 ---
    // N_GEN 1700 vzu.lst:1737  КОМАНДА 00 040 0021  УИ    М21
    // N_GEN 1702 vzu.lst:1739  КОМАНДА 13 30 00000  ПБ    (М13)
    // COMMENT-SOURCE vzu.be:1630,1632
    // BE-COMMENT vzu.be:1630 ЗАПИСАТЬ В PSW (РАЗРЕШИТЬ/ЗАПРЕТ
    // BE-COMMENT vzu.be:1631 ПРЕРЫВАНИЯ)
    // BE-COMMENT vzu.be:1632 ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПРЕРЫ)
    // PROVENANCE [PROVED lst-code] OBJECT 0040002157000000
    emit_word(W_0652, f);
    // === SECTION: АНДИ2 ===
    // --- WORD 0653 @ 006413 ---
    // N_GEN 1709 vzu.lst:1746  КОМАНДА 00 044 0027  АНДИ2  УИИ   М27
    // N_GEN 1710 vzu.lst:1747  КОМАНДА 00 042 0032  СЧИ   М32
    // COMMENT-SOURCE vzu.be:1639,1640
    // BE-COMMENT vzu.be:1639 СОХРАНИТЬ М27
    // BE-COMMENT vzu.be:1640 СОХРАНИТЬ М32
    // SYMTAB SYM - (no .be.tab entry; lst label: АНДИ2)
    // PROVENANCE [PROVED lst-code] OBJECT 0044002700420032
    emit_word(W_0653, f);
    // --- WORD 0654 @ 006414 ---
    // N_GEN 1711 vzu.lst:1748  КОМАНДА 00 040 0033  УИ    М33
    // N_GEN 1712 vzu.lst:1749  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:1641,1642
    // BE-COMMENT vzu.be:1641 В М33 (АДРЕС ВОЗВРАТА)
    // BE-COMMENT vzu.be:1642 ОБРАЩЕНИЕ К ТУС ЗАДАЧИ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040003302300474
    emit_word(W_0654, f);
    // --- WORD 0655 @ 006415 ---
    // N_GEN 1713 vzu.lst:1750  КОМАНДА 00 010 0103  СЧ    Е48
    // N_GEN 1714 vzu.lst:1751  КОМАНДА 00 011 0104  И     Е47
    // COMMENT-SOURCE vzu.be:1643,1644
    // BE-COMMENT vzu.be:1643 ЧИТАЕМ 48-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:1644 ПРОВЕРЯЕМ 47-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:1645 РАЗМЕТКИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010010300110104
    emit_word(W_0655, f);
    // --- WORD 0656 @ 006416 ---
    // N_GEN 1716 vzu.lst:1753  КОМАНДА 00 26 06440  ПО    АНДИ
    // N_GEN 1717 vzu.lst:1754  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:1646,1647
    // BE-COMMENT vzu.be:1646 ЕСЛИ НЕТ – ОБЫЧНЫЙ ОБМЕН
    // BE-COMMENT vzu.be:1647 ИНАЧЕ АНАЛИЗИРУЕМ НОМЕР ЗАКАЗА
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260644002300474
    emit_word(W_0656, f);
    // --- WORD 0657 @ 006417 ---
    // N_GEN 1718 vzu.lst:1755  КОМАНДА 00 010 0103  СЧ    Е48
    // N_GEN 1719 vzu.lst:1756  КОМАНДА 00 036 0143  СДА   64+35
    // COMMENT-SOURCE vzu.be:1649
    // BE-COMMENT vzu.be:1649 ВЫДЕЛЯЕМ РАЗРЯДЫ 36-38
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010010300360143
    emit_word(W_0657, f);
    // --- WORD 0658 @ 006420 ---
    // N_GEN 1720 vzu.lst:1757  КОМАНДА 00 011 0000  И     П7
    // N_GEN 1721 vzu.lst:1758  КОМАНДА 00 012 0000  НТЖ   П3
    // COMMENT-SOURCE vzu.be:1650,1651
    // BE-COMMENT vzu.be:1650 ОСТАВЛЯЕМ 3 БИТА
    // BE-COMMENT vzu.be:1651 СРАВНИВАЕМ С 3
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // N2 R: +ДИСП70/П3=000513 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116300120513
    emit_word(W_0658, f);
    // --- WORD 0659 @ 006421 ---
    // N_GEN 1722 vzu.lst:1759  КОМАНДА 00 26 06424  ПО    АНДИВ
    // N_GEN 1723 vzu.lst:1760  КОМАНДА 00 012 0160  НТЖ   Е3
    // COMMENT-SOURCE vzu.be:1652,1653
    // BE-COMMENT vzu.be:1652 ЕСЛИ 3 – ЗАВЕРШЕНИЕ РАЗМЕТКИ
    // BE-COMMENT vzu.be:1653 ПРОВЕРИТЬ, НЕ 0 ЛИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260642400120160
    emit_word(W_0659, f);
    // --- WORD 0660 @ 006422 ---
    // N_GEN 1724 vzu.lst:1761  КОМАНДА 00 27 06440  ПЕ    АНДИ
    // N_GEN 1725 vzu.lst:1762  КОМАНДА 00 000 0000  ЗП    РАЗМГ+1
    // COMMENT-SOURCE vzu.be:1654,1655
    // BE-COMMENT vzu.be:1654 ЕСЛИ НЕ 0 – ОБЫЧНЫЙ ОБМЕН
    // BE-COMMENT vzu.be:1655 РАЗМЕТКА ЗАВЕРШЕНА – СБРОСИТЬ
    // SYMTAB SYM РАЗМГ owner ДИСП70 disp70.be.tab:565
    // N2 R: +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270644000000453
    emit_word(W_0660, f);
    // --- WORD 0661 @ 006423 ---
    // N_GEN 1726 vzu.lst:1763  КОМАНДА 00 000 0000  ЗП    РЕЖРАЗ-1
    // N_GEN 1727 vzu.lst:1764  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:1656,1657
    // BE-COMMENT vzu.be:1656 ПРИЗНАКИ РАЗМЕТКИ
    // BE-COMMENT vzu.be:1657 ВЫХОД ИЗ ЭКСТРАКОДА
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000045403005000
    emit_word(W_0661, f);
    // === SECTION: АНДИВ ===
    // --- WORD 0662 @ 006424 ---
    // N_GEN 1728 vzu.lst:1765  КОМАНДА 00 010 0000  АНДИВ  СЧ    РАЗМГ+1
    // N_GEN 1729 vzu.lst:1766  КОМАНДА 00 015 0000  ИЛИ   РЕЖРАЗ-1
    // COMMENT-SOURCE vzu.be:1658
    // BE-COMMENT vzu.be:1658 ЕСТЬ ЛИ ЕЩЁ ЗАДАЧИ РАЗМЕТКИ?
    // SYMTAB SYM РАЗМГ owner ДИСП70 disp70.be.tab:565
    // N2 L: +ДИСП70/РАЗМГ=000452 +literal 00001 +extra 00000
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 -literal 00001 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010045300150454
    emit_word(W_0662, f);
    // --- WORD 0663 @ 006425 ---
    // N_GEN 1730 vzu.lst:1767  КОМАНДА 00 27 06440  ПЕ    АНДИ
    // N_GEN 1731 vzu.lst:1768  КОМАНДА 16 24 05462  УИА   АНВО1(М16)
    // COMMENT-SOURCE vzu.be:1660,1661
    // BE-COMMENT vzu.be:1660 ЕСЛИ ДА – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1661 ИНАЧЕ ЗАКРЫТЬ ЗАДАЧУ РАЗМЕТКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270644072405462
    emit_word(W_0663, f);
    // --- WORD 0664 @ 006426 ---
    // N_GEN 1732 vzu.lst:1771  КОМАНДА 16 044 0033  УИИ   М33(М16)
    // N_GEN 1733 vzu.lst:1772  КОМАНДА 00 010 0000  СЧ    ИВ25
    // COMMENT-SOURCE vzu.be:1662,1663
    // BE-COMMENT vzu.be:1662 УСТАНОВИТЬ АДРЕС ВОЗВРАТА
    // BE-COMMENT vzu.be:1663 ВОССТАНОВИТЬ М27
    // SYMTAB SYM ИВ25 owner ДИСП70 disp70.be.tab:302
    // N2 R: +ДИСП70/ИВ25=003267 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7044003300103267
    emit_word(W_0664, f);
    // --- WORD 0665 @ 006427 ---
    // N_GEN 1734 vzu.lst:1773  КОМАНДА 00 040 0027  УИ    М27
    // N_GEN 1735 vzu.lst:1774  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:1665
    // BE-COMMENT vzu.be:1665 ВЫБРАТЬ НОМЕР ЗАДАЧИ
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040002702302222
    emit_word(W_0665, f);
    // --- WORD 0666 @ 006430 ---
    // N_GEN 1736 vzu.lst:1775  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 1737 vzu.lst:1776  КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
    // COMMENT-SOURCE vzu.be:1666,1667
    // BE-COMMENT vzu.be:1666 СБРОС М16
    // BE-COMMENT vzu.be:1667 СФОРМИРОВАТЬ БИТ ЗАДАЧИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000070100102
    emit_word(W_0666, f);
    // --- WORD 0667 @ 006431 ---
    // N_GEN 1738 vzu.lst:1777  КОМАНДА 00 000 0000  ЗП    ШЗРАЗМ+1
    // N_GEN 1739 vzu.lst:1778  КОМАНДА 00 30 06433  ПБ    АНВО9Б
    // COMMENT-SOURCE vzu.be:1668,1669
    // BE-COMMENT vzu.be:1668 УБРАТЬ ИЗ ШКАЛЫ РАЗМЕТКИ
    // BE-COMMENT vzu.be:1669 ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM ШЗРАЗМ owner ДИСП70 disp70.be.tab:784
    // N2 L: +ДИСП70/ШЗРАЗМ=002073 +literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000207403006433
    emit_word(W_0667, f);
    // === SECTION: НЕЛЬ ===
    // --- WORD 0668 @ 006432 ---
    // N_GEN 1746 vzu.lst:1785  КОМАНДА 00 23  0000  НЕЛЬ   МОД   НЗАД
    // N_GEN 1747 vzu.lst:1786  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE vzu.be:1676,1677
    // BE-COMMENT vzu.be:1676 БЕРЁМ НОМЕР ТЕКУЩЕЙ ЗАДАЧИ
    // BE-COMMENT vzu.be:1677 СБРОС М16
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222272400000
    emit_word(W_0668, f);
    // === SECTION: АНВО9Б ===
    // --- WORD 0669 @ 006433 ---
    // N_GEN 1748 vzu.lst:1787  КОМАНДА 00 042 0015  АНВО9Б СЧИ   М15
    // N_GEN 1749 vzu.lst:1788  КОМАНДА 00 000 0000  ЗП    И15
    // COMMENT-SOURCE vzu.be:1678
    // BE-COMMENT vzu.be:1678 СОХРАНЯЕМ М15
    // SYMTAB SYM И15 owner ДИСП70 disp70.be.tab:295
    // N2 R: +ДИСП70/И15=002216 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001500002216
    emit_word(W_0669, f);
    // --- WORD 0670 @ 006434 ---
    // N_GEN 1750 vzu.lst:1789  КОМАНДА 15 24 05571  УИА   НАБПУ(М15)
    // N_GEN 1751 vzu.lst:1790  КОМАНДА 00 010 0000  СЧ    ГУС
    // COMMENT-SOURCE vzu.be:1680,1681
    // BE-COMMENT vzu.be:1680 УСТАНАВЛИВАЕМ ПЕРЕХОД НА БПУ
    // BE-COMMENT vzu.be:1681 ПРОВЕРЯЕМ ТИП ЗАДАЧИ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6640557100100474
    emit_word(W_0670, f);
    // --- WORD 0671 @ 006435 ---
    // N_GEN 1752 vzu.lst:1791  КОМАНДА 00 011 0103  И     Е48
    // N_GEN 1753 vzu.lst:1792  КОМАНДА 00 27 06437  ПЕ    АНВО9Е
    // COMMENT-SOURCE vzu.be:1683
    // BE-COMMENT vzu.be:1683 ЕСЛИ СУПЕРВИЗОР – ОСОБЫЙ ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010302706437
    emit_word(W_0671, f);
    // --- WORD 0672 @ 006436 ---
    // N_GEN 1754 vzu.lst:1793  КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
    // N_GEN 1755 vzu.lst:1794  КОМАНДА 00 30  0000  ПБ    ИЗШГ
    // COMMENT-SOURCE vzu.be:1684,1685
    // BE-COMMENT vzu.be:1684 ИНАЧЕ – УБРАТЬ ЗАДАЧУ ИЗ
    // BE-COMMENT vzu.be:1685 СИСТЕМНОЙ ШКАЛЫ ГОТОВНОСТИ
    // SYMTAB SYM ИЗШГ owner ВИСП visp.be.tab:75
    // N2 R: +ВИСП/ИЗШГ=017771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010203017771
    emit_word(W_0672, f);
    // === SECTION: АНВО9Е ===
    // --- WORD 0673 @ 006437 ---
    // N_GEN 1756 vzu.lst:1795  КОМАНДА 16 010 0102  АНВО9Е СЧ    Е48-1(М16)
    // N_GEN 1757 vzu.lst:1796  КОМАНДА 00 30  0000  ПБ    ИЗШГП
    // COMMENT-SOURCE vzu.be:1686,1687
    // BE-COMMENT vzu.be:1686 УБРАТЬ ЗАДАЧУ ИЗ
    // BE-COMMENT vzu.be:1687 ПОЛЬЗОВАТЕЛЬСКОЙ ШКАЛЫ
    // SYMTAB SYM ИЗШГП owner ВИСП visp.be.tab:76
    // N2 R: +ВИСП/ИЗШГП=017773 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010203017773
    emit_word(W_0673, f);
    // === SECTION: АНДИ ===
    // --- WORD 0674 @ 006440 ---
    // N_GEN 1763 vzu.lst:1802  КОМАНДА 00 23  0000  АНДИ   МОД   НЗАД
    // N_GEN 1764 vzu.lst:1803  КОМАНДА 00 010 0102  СЧ    Е48-1
    // COMMENT-SOURCE vzu.be:1693,1694
    // BE-COMMENT vzu.be:1693 ВЗЯТЬ НОМЕР ТЕКУЩЕЙ ЗАДАЧИ
    // BE-COMMENT vzu.be:1694 СФОРМИРОВАТЬ ЕЁ БИТ
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200100102
    emit_word(W_0674, f);
    // --- WORD 0675 @ 006441 ---
    // N_GEN 1765 vzu.lst:1804  КОМАНДА 00 015 0000  ИЛИ   ШКМДП
    // N_GEN 1766 vzu.lst:1805  КОМАНДА 00 000 0000  ЗП    ШКМДП
    // COMMENT-SOURCE vzu.be:1695
    // BE-COMMENT vzu.be:1695 УСТАНОВИТЬ В ШКАЛЕ ОЖИДАНИЯ МД
    // SYMTAB SYM ШКМДП owner ДИСП70 disp70.be.tab:814
    // N2 L: +ДИСП70/ШКМДП=003401 +extra 50000
    // N2 R: +ДИСП70/ШКМДП=003401 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015340100003401
    emit_word(W_0675, f);
    // --- WORD 0676 @ 006442 ---
    // N_GEN 1767 vzu.lst:1806  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 1768 vzu.lst:1807  КОМАНДА 00 010 0103  СЧ    Е48
    // COMMENT-SOURCE vzu.be:1697,1698
    // BE-COMMENT vzu.be:1697 ПРОВЕРИТЬ ПРИЗНАК ОШИБКИ
    // BE-COMMENT vzu.be:1698 48-Е СЛОВО ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100103
    emit_word(W_0676, f);
    // --- WORD 0677 @ 006443 ---
    // N_GEN 1769 vzu.lst:1808  КОМАНДА 00 011 0113  И     Е40
    // N_GEN 1770 vzu.lst:1809  КОМАНДА 00 036 0145  СДА   64+37
    // COMMENT-SOURCE vzu.be:1699,1700
    // BE-COMMENT vzu.be:1699 40-Й РАЗРЯД
    // BE-COMMENT vzu.be:1700 СДВИНУТЬ В МЛАДШИЙ БИТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011011300360145
    emit_word(W_0677, f);
    // --- WORD 0678 @ 006444 ---
    // N_GEN 1771 vzu.lst:1810  КОМАНДА 00 27 06445  ПЕ    МИКРОН
    // N_GEN 1772 vzu.lst:1811  КОМАНДА 00 010 0000  СЧ    П6
    // COMMENT-SOURCE vzu.be:1701,1702
    // BE-COMMENT vzu.be:1701 ЕСЛИ 1 – ИСПОЛЬЗОВАТЬ 6
    // BE-COMMENT vzu.be:1702 ИНАЧЕ ЗАДЕРЖКА 6
    // SYMTAB SYM П6 owner ДИСП70 disp70.be.tab:521
    // N2 R: +ДИСП70/П6=000373 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270644500100373
    emit_word(W_0678, f);
    // === SECTION: МИКРОН ===
    // --- WORD 0679 @ 006445 ---
    // N_GEN 1773 vzu.lst:1812  КОМАНДА 00 23  0000  МИКРОН МОД   ГУС
    // N_GEN 1774 vzu.lst:1813  КОМАНДА 00 013 0107  СЛЦ   Е44
    // COMMENT-SOURCE vzu.be:1703,1704
    // BE-COMMENT vzu.be:1703 ДОБАВИТЬ К ВРЕМЕНИ ПРОСТОЯ
    // BE-COMMENT vzu.be:1704 (44-МУ СЛОВУ ИПЗ)
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400130107
    emit_word(W_0679, f);
    // --- WORD 0680 @ 006446 ---
    // N_GEN 1775 vzu.lst:1814  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 1776 vzu.lst:1815  КОМАНДА 00 000 0107  ЗП    Е44
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400000107
    emit_word(W_0680, f);
    // === SECTION: ОТКМД ===
    // --- WORD 0681 @ 006447 ---
    // N_GEN 1782 vzu.lst:1821  КОМАНДА 00 010 0000  ОТКМД  СЧ    ШЗПОМД
    // N_GEN 1783 vzu.lst:1822  КОМАНДА 00 27 06432  ПЕ    НЕЛЬ
    // COMMENT-SOURCE vzu.be:1712,1713
    // BE-COMMENT vzu.be:1712 ПРОВЕРИТЬ ФЛАГ АКТИВНОГО
    // BE-COMMENT vzu.be:1713 ЗАПРОСА К МД
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010376202706432
    emit_word(W_0681, f);
    // --- WORD 0682 @ 006450 ---
    // N_GEN 1784 vzu.lst:1823  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 1785 vzu.lst:1824  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // COMMENT-SOURCE vzu.be:1714
    // BE-COMMENT vzu.be:1714 УСТАНОВИТЬ ФЛАГ
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300003762
    emit_word(W_0682, f);
    // --- WORD 0683 @ 006451 ---
    // N_GEN 1786 vzu.lst:1825  КОМАНДА 16 24 06457  УИА   ВХМД(М16)
    // N_GEN 1787 vzu.lst:1826  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:1716
    // BE-COMMENT vzu.be:1716 ПОДГОТОВИТЬ АДРЕС ОБРАБОТЧИКА МД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240645700420016
    emit_word(W_0683, f);
    // --- WORD 0684 @ 006452 ---
    // N_GEN 1788 vzu.lst:1827  КОМАНДА 00 000 0000  ЗП    ИПЗМД+3
    // N_GEN 1789 vzu.lst:1828  КОМАНДА 00 010 0107  СЧ    Е44
    // COMMENT-SOURCE vzu.be:1718,1719
    // BE-COMMENT vzu.be:1718 ЗАПИСАТЬ В 3-Е СЛОВО ИПЗ МД
    // BE-COMMENT vzu.be:1719 УСТАНОВИТЬ ПРИЗНАК ДИСКОВ
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 L: +ДИСКИ/ИПЗМД=073326 +literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100333100100107
    emit_word(W_0684, f);
    // --- WORD 0685 @ 006453 ---
    // N_GEN 1790 vzu.lst:1829  КОМАНДА 00 30 05566  ПБ    ПРОГР
    // COMMENT-SOURCE vzu.be:1720
    // BE-COMMENT vzu.be:1720 ВЫЗВАТЬ ПРОГРАММНЫЙ ЗАПРОС
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300556602200000
    emit_word(W_0685, f);
    // === SECTION: ФИЗОБД ===
    // --- WORD 0686 @ 006454 ---
    // N_GEN 1796 vzu.lst:1838  КОМАНДА 00 23  0000  ФИЗОБД МОД   НЗАД
    // N_GEN 1797 vzu.lst:1839  КОМАНДА 00 010 0102  СЧ    Е48-1
    // COMMENT-SOURCE vzu.be:1726,1727
    // BE-COMMENT vzu.be:1726 ВЗЯТЬ НОМЕР ЗАДАЧИ
    // BE-COMMENT vzu.be:1727 СФОРМИРОВАТЬ БИТ
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200100102
    emit_word(W_0686, f);
    // --- WORD 0687 @ 006455 ---
    // N_GEN 1798 vzu.lst:1840  КОМАНДА 00 015 0000  ИЛИ   ШКМД
    // N_GEN 1799 vzu.lst:1841  КОМАНДА 00 000 0000  ЗП    ШКМД
    // COMMENT-SOURCE vzu.be:1728
    // BE-COMMENT vzu.be:1728 ДОБАВИТЬ В ШКАЛУ ЗАДАЧ МД
    // SYMTAB SYM ШКМД owner ДИСП70 disp70.be.tab:813
    // N2 L: +ДИСП70/ШКМД=003400 +extra 50000
    // N2 R: +ДИСП70/ШКМД=003400 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015340000003400
    emit_word(W_0687, f);
    // --- WORD 0688 @ 006456 ---
    // N_GEN 1800 vzu.lst:1842  КОМАНДА 00 30 06447  ПБ    ОТКМД
    // COMMENT-SOURCE vzu.be:1730
    // BE-COMMENT vzu.be:1730 ПЕРЕХОД К ОБРАБОТКЕ ОТКАЗА
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300644702200000
    emit_word(W_0688, f);
    // === SECTION: ВХМД ===
    // --- WORD 0689 @ 006457 ---
    // N_GEN 1807 vzu.lst:1850  КОМАНДА 00 24 02003  ВХМД   УИА   ’2003’
    // N_GEN 1808 vzu.lst:1851  КОМАНДА 00 037 0003  РЖА   ’3’
    // COMMENT-SOURCE vzu.be:1737,1738
    // BE-COMMENT vzu.be:1737 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // BE-COMMENT vzu.be:1738 СБРОС РАУ
    // SYMTAB SYM ВХМД vzu.be.tab:51
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300370003
    emit_word(W_0689, f);
    // --- WORD 0690 @ 006460 ---
    // N_GEN 1809 vzu.lst:1852  КОМАНДА 00 010 0000  СЧ    ШКМД
    // N_GEN 1810 vzu.lst:1853  КОМАНДА 16 24 00000  УИА   (М16)
    // COMMENT-SOURCE vzu.be:1739,1740
    // BE-COMMENT vzu.be:1739 ПРОВЕРИТЬ ПЕРВУЮ ШКАЛУ МД
    // BE-COMMENT vzu.be:1740 СБРОС М16
    // SYMTAB SYM ШКМД owner ДИСП70 disp70.be.tab:813
    // N2 L: +ДИСП70/ШКМД=003400 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010340072400000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 006461 ---
    // N_GEN 1811 vzu.lst:1854  КОМАНДА 00 27 06463  ПЕ    ВХД2
    // N_GEN 1812 vzu.lst:1855  КОМАНДА 16 24 00001  УИА   1(М16)
    // COMMENT-SOURCE vzu.be:1741,1742
    // BE-COMMENT vzu.be:1741 ЕСЛИ НЕ ПУСТО – ОБРАБОТАТЬ
    // BE-COMMENT vzu.be:1742 ИНАЧЕ ПРОВЕРИТЬ ВТОРУЮ ШКАЛУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270646372400001
    emit_word(W_0691, f);
    // --- WORD 0692 @ 006462 ---
    // N_GEN 1813 vzu.lst:1856  КОМАНДА 16 010 0000  СЧ    ШКМД(М16)
    // N_GEN 1814 vzu.lst:1857  КОМАНДА 00 26  0000  ПО    ДИПД
    // COMMENT-SOURCE vzu.be:1743,1744
    // BE-COMMENT vzu.be:1743 (ДЛЯ ДРУГОГО НАПРАВЛЕНИЯ?)
    // BE-COMMENT vzu.be:1744 ЕСЛИ ПУСТО – ВЫХОД
    // SYMTAB SYM ШКМД owner ДИСП70 disp70.be.tab:813
    // N2 L: +ДИСП70/ШКМД=003400 +extra 00000
    // N2 R: +ДИСКИ/ДИПД=074111 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010340002674111
    emit_word(W_0692, f);
    // === SECTION: ВХД2 ===
    // --- WORD 0693 @ 006463 ---
    // N_GEN 1815 vzu.lst:1858  КОМАНДА 00 023 0000  ВХД2   НЕД
    // N_GEN 1816 vzu.lst:1859  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:1745,1746
    // BE-COMMENT vzu.be:1745 НАЙТИ ПЕРВУЮ ГОТОВУЮ ЗАДАЧУ
    // BE-COMMENT vzu.be:1746 СОХРАНИТЬ ЕЁ НОМЕР В М17
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХД2)
    // PROVENANCE [PROVED lst-code] OBJECT 0023000000400017
    emit_word(W_0693, f);
    // --- WORD 0694 @ 006464 ---
    // N_GEN 1817 vzu.lst:1860  КОМАНДА 00 010 0113  СЧ    Е40
    // N_GEN 1818 vzu.lst:1861  КОМАНДА 00 015 0000  ИЛИ   ШЗПОМД
    // COMMENT-SOURCE vzu.be:1747,1748
    // BE-COMMENT vzu.be:1747 УСТАНОВИТЬ ФЛАГ АКТИВНОГО
    // BE-COMMENT vzu.be:1748 ЗАПРОСА МД
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 R: +ДИСП70/ШЗПОМД=003762 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011300153762
    emit_word(W_0694, f);
    // --- WORD 0695 @ 006465 ---
    // N_GEN 1819 vzu.lst:1862  КОМАНДА 00 000 0000  ЗП    ШЗПОМД
    // N_GEN 1820 vzu.lst:1863  КОМАНДА 16 010 0000  СЧ    ШКМД(М16)
    // COMMENT-SOURCE vzu.be:1750
    // BE-COMMENT vzu.be:1750 СНЯТЬ БИТ ЗАДАЧИ С ОЧЕРЕДИ
    // SYMTAB SYM ШЗПОМД owner ДИСП70 disp70.be.tab:783
    // N2 L: +ДИСП70/ШЗПОМД=003762 +extra 00000
    // N2 R: +ДИСП70/ШКМД=003400 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000376270103400
    emit_word(W_0695, f);
    // --- WORD 0696 @ 006466 ---
    // N_GEN 1821 vzu.lst:1864  КОМАНДА 17 012 0102  НТЖ   Е48-1(М17)
    // N_GEN 1822 vzu.lst:1865  КОМАНДА 16 000 0000  ЗП    ШКМД(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКМД owner ДИСП70 disp70.be.tab:813
    // N2 R: +ДИСП70/ШКМД=003400 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7412010270003400
    emit_word(W_0696, f);
    // --- WORD 0697 @ 006467 ---
    // N_GEN 1823 vzu.lst:1866  КОМАНДА 17 044 0005  УИИ   М5(М17)
    // N_GEN 1824 vzu.lst:1867  КОМАНДА 16 35 06507  ПИНО  ВХДК(М16)
    // COMMENT-SOURCE vzu.be:1753,1754
    // BE-COMMENT vzu.be:1753 СОХРАНИТЬ НОМЕР ЗАДАЧИ В М5
    // BE-COMMENT vzu.be:1754 ЕСЛИ ЭТО НЕ ТЕКУЩАЯ ЗАДАЧА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7444000573506507
    emit_word(W_0697, f);
    // --- WORD 0698 @ 006470 ---
    // N_GEN 1825 vzu.lst:1868  КОМАНДА 00 010 7254  СЧ    ШФЗОБМ
    // N_GEN 1826 vzu.lst:1869  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:1755
    // BE-COMMENT vzu.be:1755 ПРОВЕРИТЬ, ИДЁТ ЛИ ФИЗОБМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010725474110102
    emit_word(W_0698, f);
    // --- WORD 0699 @ 006471 ---
    // N_GEN 1827 vzu.lst:1870  КОМАНДА 00 26 06473  ПО    НУК1
    // N_GEN 1828 vzu.lst:1871  КОМАНДА 05 23  0000  МОД   ТУС-1(М5)
    // COMMENT-SOURCE vzu.be:1757,1758
    // BE-COMMENT vzu.be:1757 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1758 ИНАЧЕ ВЗЯТЬ КУС ЗАДАЧИ
    // SYMTAB SYM ТУС owner ДИСП70 disp70.be.tab:728
    // N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260647326302122
    emit_word(W_0699, f);
    // --- WORD 0700 @ 006472 ---
    // N_GEN 1829 vzu.lst:1872  КОМАНДА 00 010 0002  СЧ    2
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000202200000
    emit_word(W_0700, f);
    // === SECTION: НУК1 ===
    // --- WORD 0701 @ 006473 ---
    // N_GEN 1830 vzu.lst:1874  КОМАНДА 00 000 0000  НУК1   ЗП    РМР
    // COMMENT-SOURCE vzu.be:1760
    // BE-COMMENT vzu.be:1760 СОХРАНИТЬ В РМР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221502200000
    emit_word(W_0701, f);
    // === SECTION: ВХДИ ===
    // --- WORD 0702 @ 006474 ---
    // N_GEN 1831 vzu.lst:1876  КОМАНДА 05 010 0000  ВХДИ   СЧ    ТУС-1(М5)
    // N_GEN 1832 vzu.lst:1877  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:1761,1762
    // BE-COMMENT vzu.be:1761 ВЗЯТЬ АДРЕС ИПЗ ЗАДАЧИ
    // BE-COMMENT vzu.be:1762 СОХРАНИТЬ В М15
    // SYMTAB SYM ТУС owner ДИСП70 disp70.be.tab:728
    // N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 2410212200400015
    emit_word(W_0702, f);
    // --- WORD 0703 @ 006475 ---
    // N_GEN 1833 vzu.lst:1878  КОМАНДА 00 000 0000  ЗП    УСМД
    // N_GEN 1834 vzu.lst:1879  КОМАНДА 00 000 0000  ЗП    ИПЗМД+9
    // COMMENT-SOURCE vzu.be:1763,1764
    // BE-COMMENT vzu.be:1763 СОХРАНИТЬ В УСМД
    // BE-COMMENT vzu.be:1764 СОХРАНИТЬ В ИПЗ МД
    // SYMTAB SYM УСМД owner ДИСКИ diski.be.tab:371
    // N2 L: +ДИСКИ/УСМД=073364 +extra 00000
    // N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00011 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100336401003337
    emit_word(W_0703, f);
    // --- WORD 0704 @ 006476 ---
    // N_GEN 1835 vzu.lst:1880  КОМАНДА 00 010 0000  СЧ    СЧЗАКД
    // N_GEN 1836 vzu.lst:1881  КОМАНДА 00 012 0156  НТЖ   Е5
    // COMMENT-SOURCE vzu.be:1765,1766
    // BE-COMMENT vzu.be:1765 ПРОВЕРИТЬ СЧЁТЧИК ЗАКАЗОВ МД
    // BE-COMMENT vzu.be:1766 СРАВНИТЬ С 5
    // SYMTAB SYM СЧЗАКД owner ДИСКИ diski.be.tab:351
    // N2 L: +ДИСКИ/СЧЗАКД=073371 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110337100120156
    emit_word(W_0704, f);
    // --- WORD 0705 @ 006477 ---
    // N_GEN 1837 vzu.lst:1882  КОМАНДА 00 26 06515  ПО    ОЖД
    // N_GEN 1838 vzu.lst:1883  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:1767,1768
    // BE-COMMENT vzu.be:1767 ЕСЛИ ИСЧЕРПАН – ОЖИДАНИЕ
    // BE-COMMENT vzu.be:1768 ПРОВЕРИТЬ ТИП ЗАПРОСА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260651500420016
    emit_word(W_0705, f);
    // --- WORD 0706 @ 006500 ---
    // N_GEN 1839 vzu.lst:1884  КОМАНДА 00 000 0000  ЗП    РЯВ
    // N_GEN 1840 vzu.lst:1885  КОМАНДА 00 26 06520  ПО    ФМД1
    // COMMENT-SOURCE vzu.be:1769,1770
    // BE-COMMENT vzu.be:1769 СОХРАНИТЬ В ряв
    // BE-COMMENT vzu.be:1770 ЕСЛИ 0 – ПРОДОЛЖИТЬ
    // SYMTAB SYM РЯВ owner ДИСКИ diski.be.tab:338
    // N2 L: +ДИСКИ/РЯВ=073346 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0100334602606520
    emit_word(W_0706, f);
    // --- WORD 0707 @ 006501 ---
    // N_GEN 1841 vzu.lst:1886  КОМАНДА 00 010 0000  СЧ    ШЗЗ
    // N_GEN 1842 vzu.lst:1887  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:1771,1772
    // BE-COMMENT vzu.be:1771 ПРОВЕРИТЬ ЗАНЯТОСТЬ
    // BE-COMMENT vzu.be:1772 БИТ ЗАДАЧИ В ШЗЗ
    // SYMTAB SYM ШЗЗ owner ДИСП70 disp70.be.tab:776
    // N2 L: +ДИСП70/ШЗЗ=002645 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010264574110102
    emit_word(W_0707, f);
    // --- WORD 0708 @ 006502 ---
    // N_GEN 1843 vzu.lst:1888  КОМАНДА 00 27 06515  ПЕ    ОЖД
    // N_GEN 1844 vzu.lst:1889  КОМАНДА 17 010 0102  СЧ    Е48-1(М17)
    // COMMENT-SOURCE vzu.be:1773,1774
    // BE-COMMENT vzu.be:1773 ЕСЛИ ЗАНЯТО – ОЖИДАНИЕ
    // BE-COMMENT vzu.be:1774 СНЯТЬ БИТ ОЖИДАНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270651574100102
    emit_word(W_0708, f);
    // --- WORD 0709 @ 006503 ---
    // N_GEN 1845 vzu.lst:1890  КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
    // N_GEN 1846 vzu.lst:1891  КОМАНДА 00 011 0000  И     ШКОШ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ВСЕЕД owner ДИСП70 disp70.be.tab:73
    // N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
    // N2 R: +ДИСП70/ШКОШ=003413 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012016300113413
    emit_word(W_0709, f);
    // --- WORD 0710 @ 006504 ---
    // N_GEN 1847 vzu.lst:1892  КОМАНДА 00 000 0000  ЗП    ШКОШ
    // N_GEN 1848 vzu.lst:1893  КОМАНДА 15 010 0103  СЧ    Е48(М15)
    // COMMENT-SOURCE vzu.be:1778
    // BE-COMMENT vzu.be:1778 ПРОВЕРИТЬ ФЛАГ ВЫПОЛНЕНИЯ
    // SYMTAB SYM ШКОШ owner ДИСП70 disp70.be.tab:832
    // N2 L: +ДИСП70/ШКОШ=003413 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000341364100103
    emit_word(W_0710, f);
    // --- WORD 0711 @ 006505 ---
    // N_GEN 1849 vzu.lst:1894  КОМАНДА 00 011 0104  И     Е47
    // N_GEN 1850 vzu.lst:1895  КОМАНДА 00 26 06517  ПО    ПРДК
    // COMMENT-SOURCE vzu.be:1780
    // BE-COMMENT vzu.be:1780 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010402606517
    emit_word(W_0711, f);
    // --- WORD 0712 @ 006506 ---
    // N_GEN 1851 vzu.lst:1896  КОМАНДА 15 010 0103  СЧ    Е48(М15)
    // N_GEN 1852 vzu.lst:1897  КОМАНДА 00 30  0000  ПБ    ВХОДМД
    // COMMENT-SOURCE vzu.be:1781,1782
    // BE-COMMENT vzu.be:1781 ИНАЧЕ ВЗЯТЬ КУС
    // BE-COMMENT vzu.be:1782 ПЕРЕХОД К ОБРАБОТЧИКУ МД
    // SYMTAB SYM ВХОДМД owner ДИСКИ diski.be.tab:21
    // N2 R: +ДИСКИ/ВХОДМД=075176 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410010303075176
    emit_word(W_0712, f);
    // === SECTION: ВХДК ===
    // --- WORD 0713 @ 006507 ---
    // N_GEN 1853 vzu.lst:1898  КОМАНДА 05 25 00100  ВХДК   СЛИА  64(М5)
    // N_GEN 1854 vzu.lst:1901  КОМАНДА 00 30 06474  ПБ    ВХДИ
    // COMMENT-SOURCE vzu.be:1783,1784
    // BE-COMMENT vzu.be:1783 ПЕРЕЙТИ К СЛЕДУЮЩЕЙ ЗАДАЧЕ
    // BE-COMMENT vzu.be:1784 ПРОДОЛЖИТЬ ПОИСК
    // SYMTAB SYM - (no .be.tab entry; lst label: ВХДК)
    // PROVENANCE [PROVED lst-code] OBJECT 2650010003006474
    emit_word(W_0713, f);
    // === SECTION: МБМД ===
    // --- WORD 0714 @ 006510 ---
    // N_GEN 1855 vzu.lst:1902  КОМАНДА 00 010 0000  МБМД   СЧ    ШМАРС
    // N_GEN 1856 vzu.lst:1903  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:1785
    // BE-COMMENT vzu.be:1785 ПРОВЕРИТЬ ТИП УСТРОЙСТВА (МБ/МД)
    // SYMTAB SYM ШМАРС owner ДИСП70 disp70.be.tab:842
    // N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010336174110102
    emit_word(W_0714, f);
    // --- WORD 0715 @ 006511 ---
    // N_GEN 1857 vzu.lst:1904  КОМАНДА 00 27 06514  ПЕ    МБМД1
    // N_GEN 1858 vzu.lst:1905  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:1787,1788
    // BE-COMMENT vzu.be:1787 ЕСЛИ МБ – ПЕРЕХОД
    // BE-COMMENT vzu.be:1788 ПРОВЕРИТЬ ПРИЗНАК ОБМЕНА
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270651400102213
    emit_word(W_0715, f);
    // --- WORD 0716 @ 006512 ---
    // N_GEN 1859 vzu.lst:1906  КОМАНДА 00 011 0155  И     Е6
    // N_GEN 1860 vzu.lst:1907  КОМАНДА 00 27 06514  ПЕ    МБМД1
    // COMMENT-SOURCE vzu.be:1790
    // BE-COMMENT vzu.be:1790 ЕСЛИ ДИСК – ПЕРЕХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015502706514
    emit_word(W_0716, f);
    // --- WORD 0717 @ 006513 ---
    // N_GEN 1861 vzu.lst:1908  КОМАНДА 17 010 0102  СЧ    Е48-1(М17)
    // N_GEN 1862 vzu.lst:1909  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:1791
    // BE-COMMENT vzu.be:1791 УСТАНОВИТЬ ЗАДАЧУ В ОЖИДАНИЕ
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7410010267117762
    emit_word(W_0717, f);
    // === SECTION: МБМД1 ===
    // --- WORD 0718 @ 006514 ---
    // N_GEN 1863 vzu.lst:1910  КОМАНДА 00 010 0000  МБМД1  СЧ    СМ
    // N_GEN 1864 vzu.lst:1911  КОМАНДА 00 30  0000  ПБ    Ф37Г
    // COMMENT-SOURCE vzu.be:1793,1794
    // BE-COMMENT vzu.be:1793 ПРОДОЛЖИТЬ ОБРАБОТКУ
    // BE-COMMENT vzu.be:1794 ПЕРЕХОД К Ф37Г
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСКИ/Ф37Г=075303 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221303075303
    emit_word(W_0718, f);
    // === SECTION: ОЖД ===
    // --- WORD 0719 @ 006515 ---
    // N_GEN 1865 vzu.lst:1912  КОМАНДА 16 010 0000  ОЖД    СЧ    ШКОМД(М16)
    // N_GEN 1866 vzu.lst:1913  КОМАНДА 17 015 0102  ИЛИ   Е48-1(М17)
    // COMMENT-SOURCE vzu.be:1795,1796
    // BE-COMMENT vzu.be:1795 ПОСТАВИТЬ ЗАДАЧУ В ОЧЕРЕДЬ
    // BE-COMMENT vzu.be:1796 ОЖИДАНИЯ
    // SYMTAB SYM ШКОМД owner ДИСП70 disp70.be.tab:829
    // N2 L: +ДИСП70/ШКОМД=003402 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010340274150102
    emit_word(W_0719, f);
    // --- WORD 0720 @ 006516 ---
    // N_GEN 1867 vzu.lst:1914  КОМАНДА 16 000 0000  ЗП    ШКОМД(М16)
    // N_GEN 1868 vzu.lst:1915  КОМАНДА 00 30  0000  ПБ    ЗАН
    // COMMENT-SOURCE vzu.be:1798
    // BE-COMMENT vzu.be:1798 ПЕРЕХОД К ЗАН
    // SYMTAB SYM ШКОМД owner ДИСП70 disp70.be.tab:829
    // N2 L: +ДИСП70/ШКОМД=003402 +extra 00000
    // N2 R: +МОТТ/ЗАН=077444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000340203077444
    emit_word(W_0720, f);
    // === SECTION: ПРДК ===
    // --- WORD 0721 @ 006517 ---
    // N_GEN 1869 vzu.lst:1916  КОМАНДА 15 010 0002  ПРДК   СЧ    2(М15)
    // N_GEN 1870 vzu.lst:1917  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE vzu.be:1799,1800
    // BE-COMMENT vzu.be:1799 ВЗЯТЬ КУС ЗАДАЧИ
    // BE-COMMENT vzu.be:1800 СОХРАНИТЬ В РМР
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410000200002215
    emit_word(W_0721, f);
    // === SECTION: ФМД1 ===
    // --- WORD 0722 @ 006520 ---
    // N_GEN 1871 vzu.lst:1918  КОМАНДА 15 010 0000  ФМД1   СЧ    (М15)
    // N_GEN 1872 vzu.lst:1919  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:1801,1802
    // BE-COMMENT vzu.be:1801 ВЗЯТЬ ИНФОРМАЦИОННОЕ СЛОВО
    // BE-COMMENT vzu.be:1802 СОХРАНИТЬ НА СУММАТОР
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410000000002213
    emit_word(W_0722, f);
    // --- WORD 0723 @ 006521 ---
    // N_GEN 1873 vzu.lst:1920  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // N_GEN 1874 vzu.lst:1921  КОМАНДА 00 000 0000  ЗП    РЯОД
    // COMMENT-SOURCE vzu.be:1803,1804
    // BE-COMMENT vzu.be:1803 ОЧИСТИТЬ ПОЛЕ НАПРАВЛЕНИЯ
    // BE-COMMENT vzu.be:1804 СОХРАНИТЬ В РЯОД
    // SYMTAB SYM НАПРМГ owner ДИСП70 disp70.be.tab:430
    // N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
    // N2 R: +ДИСКИ/РЯОД=073427 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0020023401003427
    emit_word(W_0723, f);
    // --- WORD 0724 @ 006522 ---
    // N_GEN 1875 vzu.lst:1922  КОМАНДА 03 24 06544  УИА   ФИ(М3)
    // N_GEN 1876 vzu.lst:1923  КОМАНДА 00 010 0000  СЧ    РЯВ
    // COMMENT-SOURCE vzu.be:1805,1806
    // BE-COMMENT vzu.be:1805 ПЕРЕХОД К ПОДПРОГРАММЕ ФИ
    // BE-COMMENT vzu.be:1806 ПРОВЕРИТЬ ТИП ОБМЕНА
    // SYMTAB SYM РЯВ owner ДИСКИ diski.be.tab:338
    // N2 R: +ДИСКИ/РЯВ=073346 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1640654401103346
    emit_word(W_0724, f);
    // --- WORD 0725 @ 006523 ---
    // N_GEN 1877 vzu.lst:1924  КОМАНДА 00 27 06547  ПЕ    МЗА1
    // N_GEN 1878 vzu.lst:1925  КОМАНДА 15 010 0006  СЧ    6(М15)
    // COMMENT-SOURCE vzu.be:1807,1808
    // BE-COMMENT vzu.be:1807 ЕСЛИ НЕ 0 – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1808 ПРОВЕРИТЬ 6-Е СЛОВО ИПЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270654764100006
    emit_word(W_0725, f);
    // --- WORD 0726 @ 006524 ---
    // N_GEN 1879 vzu.lst:1926  КОМАНДА 00 26 06534  ПО    МЗА
    // N_GEN 1880 vzu.lst:1927  КОМАНДА 00 010 0156  СЧ    Е5
    // COMMENT-SOURCE vzu.be:1809,1810
    // BE-COMMENT vzu.be:1809 ЕСЛИ 0 – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1810 ПРОВЕРИТЬ БИТЫ 5 И 7
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260653400100156
    emit_word(W_0726, f);
    // --- WORD 0727 @ 006525 ---
    // N_GEN 1881 vzu.lst:1928  КОМАНДА 00 015 0154  ИЛИ   Е7
    // N_GEN 1882 vzu.lst:1929  КОМАНДА 15 011 0000  И     (М15)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015015464110000
    emit_word(W_0727, f);
    // === SECTION: ПРОВ ===
    // --- WORD 0728 @ 006526 ---
    // N_GEN 1883 vzu.lst:1930  КОМАНДА 00 27 06534  ПРОВ   ПЕ    МЗА
    // COMMENT-SOURCE vzu.be:1813
    // BE-COMMENT vzu.be:1813 ЕСЛИ ЕСТЬ – ПРОДОЛЖИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: ПРОВ)
    // PROVENANCE [PROVED lst-code] OBJECT 0270653402200000
    emit_word(W_0728, f);
    // === SECTION: ПРКА ===
    // --- WORD 0729 @ 006527 ---
    // N_GEN 1884 vzu.lst:1932  КОМАНДА 01 24 77773  ПРКА   УИА   -5(М1)
    // N_GEN 1885 vzu.lst:1933  КОМАНДА 02 24 00000  УИА   (М2)
    // COMMENT-SOURCE vzu.be:1814,1815
    // BE-COMMENT vzu.be:1814 НАЧАТЬ ЦИКЛ ПО 6 НАПРАВЛЕНИЯМ
    // BE-COMMENT vzu.be:1815 СБРОС М2
    // SYMTAB SYM ПРКА vzu.be.tab:255
    // PROVENANCE [PROVED lst-code] OBJECT 0647777312400000
    emit_word(W_0729, f);
    // === SECTION: ПФИЗ ===
    // --- WORD 0730 @ 006530 ---
    // N_GEN 1886 vzu.lst:1934  КОМАНДА 00 010 0000  ПФИЗ   СЧ    НЛОГ
    // N_GEN 1887 vzu.lst:1935  КОМАНДА 02 036 0100  СДА   64(М2)
    // COMMENT-SOURCE vzu.be:1816,1817
    // BE-COMMENT vzu.be:1816 ПРОВЕРИТЬ ЛОГИЧЕСКИЙ НОМЕР
    // BE-COMMENT vzu.be:1817 СДВИГ ДЛЯ ВЫБОРА НАПРАВЛЕНИЯ
    // SYMTAB SYM НЛОГ owner ДИСП70 disp70.be.tab:446
    // N2 L: +ДИСП70/НЛОГ=005167 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010516710360100
    emit_word(W_0730, f);
    // --- WORD 0731 @ 006531 ---
    // N_GEN 1888 vzu.lst:1936  КОМАНДА 00 012 0000  НТЖ   РЯОД
    // N_GEN 1889 vzu.lst:1937  КОМАНДА 00 011 0000  И     Е48П43
    // COMMENT-SOURCE vzu.be:1818,1819
    // BE-COMMENT vzu.be:1818 СРАВНИТЬ С ЗАДАННЫМ
    // BE-COMMENT vzu.be:1819 ВЫДЕЛИТЬ ПОЛЕ НОМЕРА
    // SYMTAB SYM РЯОД owner ДИСКИ diski.be.tab:342
    // N2 L: +ДИСКИ/РЯОД=073427 +extra 20000
    // N2 R: +ДИСП70/Е48П43=000521 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0112342700110521
    emit_word(W_0731, f);
    // --- WORD 0732 @ 006532 ---
    // N_GEN 1890 vzu.lst:1938  КОМАНДА 00 26 06536  ПО    ПФИЗ1
    // N_GEN 1891 vzu.lst:1939  КОМАНДА 02 25 77772  СЛИА  -6(М2)
    // COMMENT-SOURCE vzu.be:1820,1821
    // BE-COMMENT vzu.be:1820 ЕСЛИ СОВПАЛО – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:1821 СЛЕДУЮЩЕЕ НАПРАВЛЕНИЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260653612577772
    emit_word(W_0732, f);
    // --- WORD 0733 @ 006533 ---
    // N_GEN 1892 vzu.lst:1940  КОМАНДА 01 37 06530  ЦИКЛ  ПФИЗ(М1)
    // COMMENT-SOURCE vzu.be:1822
    // BE-COMMENT vzu.be:1822 ЦИКЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0770653002200000
    emit_word(W_0733, f);
    // === SECTION: МЗА ===
    // --- WORD 0734 @ 006534 ---
    // N_GEN 1893 vzu.lst:1942  КОМАНДА 00 010 0000  МЗА    СЧ    РЯОД
    // N_GEN 1894 vzu.lst:1943  КОМАНДА 00 036 0152  СДА   64+42
    // COMMENT-SOURCE vzu.be:1823,1824
    // BE-COMMENT vzu.be:1823 ВОССТАНОВИТЬ АДРЕС
    // BE-COMMENT vzu.be:1824 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
    // SYMTAB SYM РЯОД owner ДИСКИ diski.be.tab:342
    // N2 L: +ДИСКИ/РЯОД=073427 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110342700360152
    emit_word(W_0734, f);
    // --- WORD 0735 @ 006535 ---
    // N_GEN 1895 vzu.lst:1944  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 1896 vzu.lst:1945  КОМАНДА 03 30 00000  ПБ    (М3)
    // COMMENT-SOURCE vzu.be:1825,1826
    // BE-COMMENT vzu.be:1825 СОХРАНИТЬ В М16
    // BE-COMMENT vzu.be:1826 ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0040001617000000
    emit_word(W_0735, f);
    // === SECTION: ПФИЗ1 ===
    // --- WORD 0736 @ 006536 ---
    // N_GEN 1897 vzu.lst:1946  КОМАНДА 00 010 0000  ПФИЗ1  СЧ    НФИЗ
    // N_GEN 1898 vzu.lst:1947  КОМАНДА 02 036 0100  СДА   64(М2)
    // COMMENT-SOURCE vzu.be:1827,1828
    // BE-COMMENT vzu.be:1827 НАЙДЕН ФИЗИЧЕСКИЙ НОМЕР
    // BE-COMMENT vzu.be:1828 СДВИГ ДЛЯ ВЫБОРА
    // SYMTAB SYM НФИЗ owner ДИСП70 disp70.be.tab:461
    // N2 L: +ДИСП70/НФИЗ=005170 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010517010360100
    emit_word(W_0736, f);
    // --- WORD 0737 @ 006537 ---
    // N_GEN 1899 vzu.lst:1948  КОМАНДА 00 021 0000  РЗБ   НАПРМГ
    // N_GEN 1900 vzu.lst:1949  КОМАНДА 00 000 0000  ЗП    РЯОД
    // COMMENT-SOURCE vzu.be:1829,1830
    // BE-COMMENT vzu.be:1829 РАЗБОР ПО БИТАМ НАПРМГ
    // BE-COMMENT vzu.be:1830 СОХРАНИТЬ В РЯОД
    // SYMTAB SYM НАПРМГ owner ДИСП70 disp70.be.tab:430
    // N2 L: +ДИСП70/НАПРМГ=000234 +extra 10000
    // N2 R: +ДИСКИ/РЯОД=073427 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0021023401003427
    emit_word(W_0737, f);
    // --- WORD 0738 @ 006540 ---
    // N_GEN 1901 vzu.lst:1950  КОМАНДА 00 020 0000  СБР   НАПРМГ
    // N_GEN 1902 vzu.lst:1951  КОМАНДА 00 036 0152  СДА   64+42
    // COMMENT-SOURCE vzu.be:1831,1832
    // BE-COMMENT vzu.be:1831 ОЧИСТИТЬ ПОЛЕ
    // BE-COMMENT vzu.be:1832 ВЫДЕЛИТЬ НОМЕР ЗАДАЧИ
    // SYMTAB SYM НАПРМГ owner ДИСП70 disp70.be.tab:430
    // N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0020023400360152
    emit_word(W_0738, f);
    // --- WORD 0739 @ 006541 ---
    // N_GEN 1903 vzu.lst:1952  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 1904 vzu.lst:1953  КОМАНДА 00 010 0000  СЧ    НЕТНАП
    // COMMENT-SOURCE vzu.be:1834
    // BE-COMMENT vzu.be:1834 ПРИМЕНИТЬ МАСКУ
    // SYMTAB SYM НЕТНАП owner ДИСП70 disp70.be.tab:438
    // N2 R: +ДИСП70/НЕТНАП=005171 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001600105171
    emit_word(W_0739, f);
    // --- WORD 0740 @ 006542 ---
    // N_GEN 1905 vzu.lst:1954  КОМАНДА 00 011 0000  И     СМ
    // N_GEN 1906 vzu.lst:1955  КОМАНДА 00 015 0000  ИЛИ   РЯОД
    // COMMENT-SOURCE vzu.be:1836
    // BE-COMMENT vzu.be:1836 УСТАНОВИТЬ НОВОЕ УСТРОЙСТВО
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 10000
    // N2 R: +ДИСКИ/РЯОД=073427 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011221301153427
    emit_word(W_0740, f);
    // --- WORD 0741 @ 006543 ---
    // N_GEN 1907 vzu.lst:1956  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 1908 vzu.lst:1957  КОМАНДА 03 30 00000  ПБ    (М3)
    // COMMENT-SOURCE vzu.be:1837,1838
    // BE-COMMENT vzu.be:1837 СОХРАНИТЬ В СМ
    // BE-COMMENT vzu.be:1838 ВОЗВРАТ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221317000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 006544 ---
    // N_GEN 1910 vzu.lst:1959  КОМАНДА 00 010 0000  СЧ    РЯВ
    // N_GEN 1911 vzu.lst:1960  КОМАНДА 00 27 06510  ПЕ    МБМД
    // COMMENT-SOURCE vzu.be:1840,1841
    // BE-COMMENT vzu.be:1840 ПРОВЕРИТЬ ТИП ОБМЕНА
    // BE-COMMENT vzu.be:1841 ЕСЛИ НЕ 0 – ПЕРЕХОД К МБМД
    // SYMTAB SYM РЯВ owner ДИСКИ diski.be.tab:338
    // N2 L: +ДИСКИ/РЯВ=073346 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0110334602706510
    emit_word(W_0742, f);
    // --- WORD 0743 @ 006545 ---
    // N_GEN 1912 vzu.lst:1961  КОМАНДА 15 010 0002  СЧ    2(М15)
    // N_GEN 1913 vzu.lst:1962  КОМАНДА 00 000 0000  ЗП    ИПЗМД+2
    // COMMENT-SOURCE vzu.be:1842,1843
    // BE-COMMENT vzu.be:1842 ВЗЯТЬ КУС ЗАДАЧИ
    // BE-COMMENT vzu.be:1843 СОХРАНИТЬ В ИПЗ МД
    // SYMTAB SYM ИПЗМД owner ДИСКИ diski.be.tab:143
    // N2 R: +ДИСКИ/ИПЗМД=073326 +literal 00002 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6410000201003330
    emit_word(W_0743, f);
    // --- WORD 0744 @ 006546 ---
    // N_GEN 1914 vzu.lst:1963  КОМАНДА 00 010 0000  СЧ    СМ
    // N_GEN 1915 vzu.lst:1966  КОМАНДА 00 30  0000  ПБ    ФИЗОМД
    // COMMENT-SOURCE vzu.be:1844,1845
    // BE-COMMENT vzu.be:1844 ВЗЯТЬ СУММАТОР
    // BE-COMMENT vzu.be:1845 ПЕРЕХОД К ФИЗОМД
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСКИ/ФИЗОМД=075175 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221303075175
    emit_word(W_0744, f);
    // === SECTION: МЗА1 ===
    // --- WORD 0745 @ 006547 ---
    // N_GEN 1916 vzu.lst:1967  КОМАНДА 15 010 0000  МЗА1   СЧ    (М15)
    // N_GEN 1917 vzu.lst:1968  КОМАНДА 00 011 0104  И     Е47
    // COMMENT-SOURCE vzu.be:1846,1847
    // BE-COMMENT vzu.be:1846 ПРОВЕРИТЬ ПРИЗНАКИ В 0-М СЛОВЕ
    // BE-COMMENT vzu.be:1847 ВЫДЕЛИТЬ 47-Й РАЗРЯД
    // SYMTAB SYM - (no .be.tab entry; lst label: МЗА1)
    // PROVENANCE [PROVED lst-code] OBJECT 6410000000110104
    emit_word(W_0745, f);
    // --- WORD 0746 @ 006550 ---
    // N_GEN 1918 vzu.lst:1969  КОМАНДА 00 30 06526  ПБ    ПРОВ
    // COMMENT-SOURCE vzu.be:1848
    // BE-COMMENT vzu.be:1848 ПЕРЕХОД К ПРОВ
    // BE-COMMENT vzu.be:1850 ЭКС75 – ЗАПИСЬ КОМАНДЫ В ПАМЯТЬ ЗАДАЧИ
    // BE-COMMENT vzu.be:1851 ВХОД: СМ – ЗАПИСЫВАЕМОЕ ЗНАЧЕНИЕ
    // BE-COMMENT vzu.be:1852 М16 – АДРЕС, КУДА ПИСАТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 0300652602200000
    emit_word(W_0746, f);
    // === SECTION: ЭКС75 ===
    // --- WORD 0747 @ 006551 ---
    // N_GEN 1924 vzu.lst:1976  КОМАНДА 16 000 0000  ЭКС75  ЗП    (М16)
    // N_GEN 1925 vzu.lst:1977  КОМАНДА 00 24 02003  УИА   ’2003’
    // COMMENT-SOURCE vzu.be:1854,1855
    // BE-COMMENT vzu.be:1854 ЗАПИСАТЬ СЛОВО В ПАМЯТЬ
    // BE-COMMENT vzu.be:1855 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM ЭКС75 vzu.be.tab:341
    // PROVENANCE [PROVED lst-code] OBJECT 7000000002402003
    emit_word(W_0747, f);
    // --- WORD 0748 @ 006552 ---
    // N_GEN 1926 vzu.lst:1978  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 1927 vzu.lst:1979  КОМАНДА 16 34 06565  ПИО   КОМСВ(М16)
    // COMMENT-SOURCE vzu.be:1856,1857
    // BE-COMMENT vzu.be:1856 СОХРАНИТЬ СУММАТОР
    // BE-COMMENT vzu.be:1857 ЕСЛИ АДРЕС НУЛЕВОЙ – КОМАНДНАЯ
    // BE-COMMENT vzu.be:1858 СВЕРТКА
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221373406565
    emit_word(W_0748, f);
    // --- WORD 0749 @ 006553 ---
    // N_GEN 1929 vzu.lst:1981  КОМАНДА 16 25 77777  СЛИА  -1(М16)
    // N_GEN 1930 vzu.lst:1982  КОМАНДА 16 34 06567  ПИО   ЧИССВ(М16)
    // COMMENT-SOURCE vzu.be:1859,1860
    // BE-COMMENT vzu.be:1859 ПРОВЕРИТЬ АДРЕС НА 1
    // BE-COMMENT vzu.be:1860 ЕСЛИ 1 – ЧИСЛОВАЯ СВЕРТКА
    // SYMTAB SYM - (no .be.tab entry; lst label: * СВЕРТ)
    // PROVENANCE [PROVED lst-code] OBJECT 7257777773406567
    emit_word(W_0749, f);
    // --- WORD 0750 @ 006554 ---
    // N_GEN 1931 vzu.lst:1983  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // COMMENT-SOURCE vzu.be:1861
    // BE-COMMENT vzu.be:1861 ВОССТАНОВИТЬ АДРЕС
    // BE-COMMENT vzu.be:1863 ППП – ПРОВЕРКА ПРИЗНАКА ПЕРЕПОЛНЕНИЯ?
    // SYMTAB SYM - (no .be.tab entry; lst label: *******)
    // PROVENANCE [PROVED lst-code] OBJECT 7250000102200000
    emit_word(W_0750, f);
    // === SECTION: ППП ===
    // --- WORD 0751 @ 006555 ---
    // N_GEN 1935 vzu.lst:1988  КОМАНДА 00 002 0101  ППП    РЕГ   65
    // N_GEN 1936 vzu.lst:1989  КОМАНДА 00 24 02000  УИА   ’2000’
    // COMMENT-SOURCE vzu.be:1865,1866
    // BE-COMMENT vzu.be:1865 ЧТЕНИЕ РЕГИСТРА 65 (ПРИЗНАКИ)
    // BE-COMMENT vzu.be:1866 РЕЖИМ БЕЗ ПРЕРЫВАНИЙ
    // SYMTAB SYM - (no .be.tab entry; lst label: ППП)
    // PROVENANCE [PROVED lst-code] OBJECT 0002010102402000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 006556 ---
    // N_GEN 1937 vzu.lst:1990  КОМАНДА 16 000 0000  ЗП    (М16)
    // N_GEN 1938 vzu.lst:1991  КОМАНДА 00 24 00003  УИА   3
    // COMMENT-SOURCE vzu.be:1867,1868
    // BE-COMMENT vzu.be:1867 ЗАПИСЬ ПО АДРЕСУ
    // BE-COMMENT vzu.be:1868 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000002400003
    emit_word(W_0752, f);
    // --- WORD 0753 @ 006557 ---
    // N_GEN 1939 vzu.lst:1992  КОМАНДА 16 24 77772  УИА   -6(М16)
    // N_GEN 1940 vzu.lst:1993  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:1869
    // BE-COMMENT vzu.be:1869 НАСТРОИТЬ ЦИКЛ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7247777200002213
    emit_word(W_0753, f);
    // === SECTION: ОЧИСТ ===
    // --- WORD 0754 @ 006560 ---
    // N_GEN 1941 vzu.lst:1994  КОМАНДА 00 000 0002  ОЧИСТ  ЗП    2
    // N_GEN 1942 vzu.lst:1995  КОМАНДА 16 37 06560  ЦИКЛ  ОЧИСТ(М16)
    // COMMENT-SOURCE vzu.be:1871,1872
    // BE-COMMENT vzu.be:1871 ЗАПОЛНИТЬ ПАМЯТЬ
    // BE-COMMENT vzu.be:1872 ЦИКЛ ОЧИСТКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: ОЧИСТ)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000273706560
    emit_word(W_0754, f);
    // --- WORD 0755 @ 006561 ---
    // N_GEN 1944 vzu.lst:1997  КОМАНДА 00 24 02003  УИА   ’2003’
    // N_GEN 1945 vzu.lst:1998  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200302300474
    emit_word(W_0755, f);
    // --- WORD 0756 @ 006562 ---
    // N_GEN 1946 vzu.lst:1999  КОМАНДА 00 010 0027  СЧ    23
    // N_GEN 1947 vzu.lst:2000  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:1876,1877
    // BE-COMMENT vzu.be:1876 ПРОВЕРИТЬ 23-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:1877 ВЫДЕЛИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010002700110103
    emit_word(W_0756, f);
    // --- WORD 0757 @ 006563 ---
    // N_GEN 1948 vzu.lst:2001  КОМАНДА 00 27  0000  ПЕ    ЭКВЫХ
    // N_GEN 1949 vzu.lst:2002  КОМАНДА 00 002 0107  РЕГ   71
    // COMMENT-SOURCE vzu.be:1878,1879
    // BE-COMMENT vzu.be:1878 ЕСЛИ УСТАНОВЛЕН – ВЫХОД
    // BE-COMMENT vzu.be:1879 ИНАЧЕ – ЧТЕНИЕ РЕГИСТРА 71
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270500000020107
    emit_word(W_0757, f);
    // --- WORD 0758 @ 006564 ---
    // N_GEN 1950 vzu.lst:2003  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:1880
    // BE-COMMENT vzu.be:1880 ВЫХОД
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300500002200000
    emit_word(W_0758, f);
    // === SECTION: КОМСВ ===
    // --- WORD 0759 @ 006565 ---
    // N_GEN 1951 vzu.lst:2005  КОМАНДА 00 23  0000  КОМСВ  МОД   ГУС
    // N_GEN 1952 vzu.lst:2006  КОМАНДА 00 010 0027  СЧ    23
    // COMMENT-SOURCE vzu.be:1881,1882
    // BE-COMMENT vzu.be:1881 КОМАНДНАЯ СВЕРТКА
    // BE-COMMENT vzu.be:1882 УСТАНОВИТЬ 48-Й РАЗРЯД
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100027
    emit_word(W_0759, f);
    // --- WORD 0760 @ 006566 ---
    // N_GEN 1953 vzu.lst:2007  КОМАНДА 00 015 0103  ИЛИ   Е48
    // N_GEN 1954 vzu.lst:2008  КОМАНДА 00 30 06573  ПБ    ПТП
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0015010303006573
    emit_word(W_0760, f);
    // === SECTION: ЧИССВ ===
    // --- WORD 0761 @ 006567 ---
    // N_GEN 1955 vzu.lst:2009  КОМАНДА 00 23  0000  ЧИССВ  МОД   ГУС
    // N_GEN 1956 vzu.lst:2010  КОМАНДА 00 010 0000  СЧ    АВОС
    // COMMENT-SOURCE vzu.be:1885
    // BE-COMMENT vzu.be:1885 ЧИСЛОВАЯ СВЕРТКА
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +ДИСП70/АВОС=000104 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100104
    emit_word(W_0761, f);
    // --- WORD 0762 @ 006570 ---
    // N_GEN 1957 vzu.lst:2011  КОМАНДА 00 011 0000  И     ЕСПЕ
    // N_GEN 1958 vzu.lst:2012  КОМАНДА 00 27 06574  ПЕ    ОРЕ
    // COMMENT-SOURCE vzu.be:1887
    // BE-COMMENT vzu.be:1887 ПРОВЕРИТЬ ПРИЗНАК СПЕЦРЕЖИМА?
    // SYMTAB SYM ЕСПЕ owner ДИСП70 disp70.be.tab:234
    // N2 L: +ДИСП70/ЕСПЕ=000130 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011013002706574
    emit_word(W_0762, f);
    // --- WORD 0763 @ 006571 ---
    // N_GEN 1959 vzu.lst:2013  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 1960 vzu.lst:2014  КОМАНДА 00 010 0027  СЧ    23
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100027
    emit_word(W_0763, f);
    // --- WORD 0764 @ 006572 ---
    // N_GEN 1961 vzu.lst:2015  КОМАНДА 00 011 0000  И     Е47П1
    // N_GEN 1962 vzu.lst:2016  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // COMMENT-SOURCE vzu.be:1891
    // BE-COMMENT vzu.be:1891 ОЧИСТИТЬ МЛАДШИЕ РАЗРЯДЫ
    // SYMTAB SYM Е47П1 owner ДИСП70 disp70.be.tab:187
    // N2 L: +ДИСП70/Е47П1=003053 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011305372500001
    emit_word(W_0764, f);
    // === SECTION: ПТП ===
    // --- WORD 0765 @ 006573 ---
    // N_GEN 1963 vzu.lst:2017  КОМАНДА 00 23  0000  ПТП    МОД   ГУС
    // N_GEN 1964 vzu.lst:2018  КОМАНДА 00 000 0027  ЗП    23
    // COMMENT-SOURCE vzu.be:1893
    // BE-COMMENT vzu.be:1893 ЗАПИСАТЬ 23-Е СЛОВО ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400000027
    emit_word(W_0765, f);
    // === SECTION: ОРЕ ===
    // --- WORD 0766 @ 006574 ---
    // N_GEN 1965 vzu.lst:2019  КОМАНДА 00 010 0000  ОРЕ    СЧ    СМ
    // N_GEN 1966 vzu.lst:2020  КОМАНДА 00 30 06555  ПБ    ППП
    // COMMENT-SOURCE vzu.be:1895,1896
    // BE-COMMENT vzu.be:1895 ВОССТАНОВИТЬ СУММАТОР
    // BE-COMMENT vzu.be:1896 ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221303006555
    emit_word(W_0766, f);
    // === SECTION: ТУМБР ===
    // --- WORD 0767 @ 006575 ---
    // N_GEN 1972 vzu.lst:2026  КОМАНДА 00 015 0156  ТУМБР  ИЛИ   Е5
    // N_GEN 1973 vzu.lst:2027  КОМАНДА 00 015 0162  ИЛИ   Е1
    // COMMENT-SOURCE vzu.be:1902
    // BE-COMMENT vzu.be:1902 УСТАНОВИТЬ БИТЫ 5 И 1
    // SYMTAB SYM ТУМБР vzu.be.tab:281
    // PROVENANCE [PROVED lst-code] OBJECT 0015015600150162
    emit_word(W_0767, f);
    // --- WORD 0768 @ 006576 ---
    // N_GEN 1974 vzu.lst:2028  КОМАНДА 00 000 0000  ЗП    РК
    // N_GEN 1975 vzu.lst:2031  КОМАНДА 00 042 0016  СЧИ   М16
    // COMMENT-SOURCE vzu.be:1904,1905
    // BE-COMMENT vzu.be:1904 СФОРМИРОВАТЬ КОД ОПЕРАЦИИ
    // BE-COMMENT vzu.be:1905 СОХРАНИТЬ М16
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 L: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221400420016
    emit_word(W_0768, f);
    // --- WORD 0769 @ 006577 ---
    // N_GEN 1976 vzu.lst:2032  КОМАНДА 00 000 0000  ЗП    И16
    // N_GEN 1977 vzu.lst:2033  КОМАНДА 00 010 0150  СЧ    Е11
    // COMMENT-SOURCE vzu.be:1907
    // BE-COMMENT vzu.be:1907 ВЫЗОВ ПЕЭКС (ПРОВЕРКА
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 L: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221700100150
    emit_word(W_0769, f);
    // --- WORD 0770 @ 006600 ---
    // N_GEN 1978 vzu.lst:2035  КОМАНДА 16 31  0000  ПВ    ПЕЭКС(М16)
    // COMMENT-SOURCE vzu.be:1908
    // BE-COMMENT vzu.be:1908 ЭКСТРАКОДА НА ДОПУСТИМОСТЬ)
    // SYMTAB SYM ПЕЭКС owner БОЭК1 boek1.be.tab:283
    // N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000073116641
    emit_word(W_0770, f);
    // --- WORD 0771 @ 006601 ---
    // N_GEN 1979 vzu.lst:2036  КОМАНДА 00 042 0015  СЧИ   М15
    // N_GEN 1980 vzu.lst:2037  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:1909
    // BE-COMMENT vzu.be:1909 СОХРАНИТЬ М15
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001502300474
    emit_word(W_0771, f);
    // --- WORD 0772 @ 006602 ---
    // N_GEN 1981 vzu.lst:2038  КОМАНДА 00 000 0000  ЗП    ИНФСЛП
    // N_GEN 1982 vzu.lst:2039  КОМАНДА 15 24 77772  УИА   -6(М15)
    // COMMENT-SOURCE vzu.be:1911,1912
    // BE-COMMENT vzu.be:1911 В ИНФОРМАЦИОННОЕ СЛОВО
    // BE-COMMENT vzu.be:1912 НАСТРОИТЬ ЦИКЛ ПО РЕГИСТРАМ
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000010366477772
    emit_word(W_0772, f);
    // === SECTION: ТИКТАК ===
    // --- WORD 0773 @ 006603 ---
    // N_GEN 1983 vzu.lst:2040  КОМАНДА 15 010 0007  ТИКТАК СЧ    7(М15)
    // N_GEN 1984 vzu.lst:2041  КОМАНДА 00 24 00000  УИА   0
    // COMMENT-SOURCE vzu.be:1913,1914
    // BE-COMMENT vzu.be:1913 ЧИТАЕМ ТУМБЛЕРНЫЙ РЕГИСТР
    // BE-COMMENT vzu.be:1914 СБРОС?
    // SYMTAB SYM - (no .be.tab entry; lst label: ТИКТАК)
    // PROVENANCE [PROVED lst-code] OBJECT 6410000702400000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 006604 ---
    // N_GEN 1985 vzu.lst:2042  КОМАНДА 16 000 0000  ЗП    (М16)
    // N_GEN 1986 vzu.lst:2043  КОМАНДА 00 24 00003  УИА   3
    // COMMENT-SOURCE vzu.be:1915,1916
    // BE-COMMENT vzu.be:1915 ЗАПИСЬ В ПАМЯТЬ
    // BE-COMMENT vzu.be:1916 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7000000002400003
    emit_word(W_0774, f);
    // --- WORD 0775 @ 006605 ---
    // N_GEN 1987 vzu.lst:2044  КОМАНДА 16 25 00001  СЛИА  1(М16)
    // N_GEN 1988 vzu.lst:2045  КОМАНДА 15 37 06603  ЦИКЛ  ТИКТАК(М15)
    // COMMENT-SOURCE vzu.be:1917,1918
    // BE-COMMENT vzu.be:1917 СЛЕДУЮЩИЙ АДРЕС
    // BE-COMMENT vzu.be:1918 ЦИКЛ ПО 7 РЕГИСТРАМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7250000167706603
    emit_word(W_0775, f);
    // --- WORD 0776 @ 006606 ---
    // N_GEN 1989 vzu.lst:2046  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 1990 vzu.lst:2047  КОМАНДА 00 010 0000  СЧ    ИНФСЛП
    // COMMENT-SOURCE vzu.be:1920
    // BE-COMMENT vzu.be:1920 ВОССТАНОВИТЬ М15
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100103
    emit_word(W_0776, f);
    // --- WORD 0777 @ 006607 ---
    // N_GEN 1991 vzu.lst:2048  КОМАНДА 00 24 02003  УИА   1027
    // N_GEN 1992 vzu.lst:2049  КОМАНДА 00 040 0015  УИ    М15
    // COMMENT-SOURCE vzu.be:1921
    // BE-COMMENT vzu.be:1921 ЗАПРЕТИТЬ ПРЕРЫВАНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200300400015
    emit_word(W_0777, f);
    // === SECTION: УИИ ===
    // --- WORD 0778 @ 006610 ---
    // N_GEN 1993 vzu.lst:2050  КОМАНДА 00 044 0027  УИИ    УИИ   М27
    // N_GEN 1994 vzu.lst:2051  КОМАНДА 02 32 00000  ВЫПР  (М2)
    // COMMENT-SOURCE vzu.be:1923,1924
    // BE-COMMENT vzu.be:1923 ВЫХОД С ВОССТАНОВЛЕНИЕМ М27
    // BE-COMMENT vzu.be:1924 ВЫХОД ИЗ ПРЕРЫВАНИЯ
    // SYMTAB SYM УИИ vzu.be.tab:292
    // PROVENANCE [PROVED lst-code] OBJECT 0044002713200000
    emit_word(W_0778, f);
    // === SECTION: СБОЙБ ===
    // --- WORD 0779 @ 006611 ---
    // N_GEN 1999 vzu.lst:2056  КОМАНДА 17 24  0000  СБОЙБ  УИА   ЯЧОБМЛ(М17)
    // N_GEN 2000 vzu.lst:2057  КОМАНДА 00 30  0000  ПБ    ЗАПРК
    // COMMENT-SOURCE vzu.be:1929,1930
    // BE-COMMENT vzu.be:1929 ВЗЯТЬ АДРЕС ЯЧОБМЛ
    // BE-COMMENT vzu.be:1930 ПЕРЕХОД К ЗАПРК (ЗАКРЫТИЕ ЗАДАЧИ)
    // SYMTAB SYM ЯЧОБМЛ owner ДИСП70 disp70.be.tab:918
    // N2 L: +ДИСП70/ЯЧОБМЛ=000101 +extra 00000
    // N2 R: +ДИСП70/ЗАПРК=003553 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7640010103003553
    emit_word(W_0779, f);
    // === SECTION: ПРХЭ67 ===
    // --- WORD 0780 @ 006612 ---
    // N_GEN 2005 vzu.lst:2062  КОМАНДА 00 010 0153  ПРХЭ67 СЧ    Е8
    // N_GEN 2006 vzu.lst:2063  КОМАНДА 00 30  0000  ПБ    ТВ40
    // COMMENT-SOURCE vzu.be:1935,1936
    // BE-COMMENT vzu.be:1935 ВЗЯТЬ 8-Й РАЗРЯД
    // BE-COMMENT vzu.be:1936 ПЕРЕХОД К ВЫЗОВУ НЕРЕЗИДЕНТА
    // SYMTAB SYM ТВ40 owner ДИСП70 disp70.be.tab:694
    // N2 R: +ДИСП70/ТВ40=004442 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010015303004442
    emit_word(W_0780, f);
    // === SECTION: ЗОВИ ===
    // --- WORD 0781 @ 006613 ---
    // N_GEN 2011 vzu.lst:2068  КОМАНДА 00 042 0016  ЗОВИ   СЧИ   М16
    // N_GEN 2012 vzu.lst:2069  КОМАНДА 00 000 0000  ЗП    И16
    // COMMENT-SOURCE vzu.be:1941
    // BE-COMMENT vzu.be:1941 СОХРАНИТЬ М16
    // SYMTAB SYM И16 owner ДИСП70 disp70.be.tab:296
    // N2 R: +ДИСП70/И16=002217 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001600002217
    emit_word(W_0781, f);
    // --- WORD 0782 @ 006614 ---
    // N_GEN 2013 vzu.lst:2070  КОМАНДА 00 030 0037  СЧРЖ  31
    // N_GEN 2014 vzu.lst:2071  КОМАНДА 00 015 0000  ИЛИ   П32
    // COMMENT-SOURCE vzu.be:1943
    // BE-COMMENT vzu.be:1943 СФОРМИРОВАТЬ КОМАНДУ
    // SYMTAB SYM П32 owner ДИСП70 disp70.be.tab:509
    // N2 R: +ДИСП70/П32=001166 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0030003700151166
    emit_word(W_0782, f);
    // --- WORD 0783 @ 006615 ---
    // N_GEN 2015 vzu.lst:2072  КОМАНДА 00 000 0000  ЗП    РК
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM РК owner ДИСП70 avrasp.be.tab:227
    // N2 L: +ДИСП70/РК=002214 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221402200000
    emit_word(W_0783, f);
    // === SECTION: ЗОВЫ ===
    // --- WORD 0784 @ 006616 ---
    // N_GEN 2016 vzu.lst:2074  КОМАНДА 00 010 0145  ЗОВЫ   СЧ    Е14
    // N_GEN 2017 vzu.lst:2075  КОМАНДА 16 31  0000  ПВ    ПЕЭКС(М16)
    // COMMENT-SOURCE vzu.be:1946
    // BE-COMMENT vzu.be:1946 ВЫЗОВ ПЕЭКС
    // SYMTAB SYM ПЕЭКС owner БОЭК1 boek1.be.tab:283
    // N2 R: +БОЭК1/ПЕЭКС=016641 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010014573116641
    emit_word(W_0784, f);
    // === SECTION: Э72 ===
    // --- WORD 0785 @ 006617 ---
    // N_GEN 2018 vzu.lst:2076  КОМАНДА 00 010 0124  Э72    СЧ    Е31
    // N_GEN 2019 vzu.lst:2077  КОМАНДА 00 30  0000  ПБ    ВЫЗОВ
    // COMMENT-SOURCE vzu.be:1948,1949
    // BE-COMMENT vzu.be:1948 Э72 – ОБМЕН С ВНЕШНЕЙ ПАМЯТЬЮ?
    // BE-COMMENT vzu.be:1949 ПЕРЕХОД К ВЫЗОВУ
    // SYMTAB SYM ВЫЗОВ owner БОЭК1 boek1.be.tab:42
    // N2 R: +БОЭК1/ВЫЗОВ=016404 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010012403016404
    emit_word(W_0785, f);
    // === SECTION: ГОША ===
    // --- WORD 0786 @ 006620 ---
    // N_GEN 2024 vzu.lst:2082  КОМАНДА 00 031 0100  ГОША   СЧМР  64
    // N_GEN 2025 vzu.lst:2083  КОМАНДА 00 000 0000  ЗП    РМР
    // COMMENT-SOURCE vzu.be:1954
    // BE-COMMENT vzu.be:1954 ПЕРЕСЛАТЬ РМР В СМ
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0031010000002215
    emit_word(W_0786, f);
    // --- WORD 0787 @ 006621 ---
    // N_GEN 2026 vzu.lst:2084  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 2027 vzu.lst:2085  КОМАНДА 00 012 0000  НТЖ   Е15П11
    // COMMENT-SOURCE vzu.be:1956
    // BE-COMMENT vzu.be:1956 ПРОВЕРИТЬ М16
    // SYMTAB SYM Е15П11 owner ДИСП70 disp70.be.tab:116
    // N2 R: +ДИСП70/Е15П11=000464 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001600120464
    emit_word(W_0787, f);
    // --- WORD 0788 @ 006622 ---
    // N_GEN 2028 vzu.lst:2086  КОМАНДА 00 27 06624  ПЕ    НТ
    // N_GEN 2029 vzu.lst:2087  КОМАНДА 16 24 70000  УИА   ’70000’(М16)
    // COMMENT-SOURCE vzu.be:1958,1959
    // BE-COMMENT vzu.be:1958 ЕСЛИ НЕ 0 – ПЕРЕХОД К НТ
    // BE-COMMENT vzu.be:1959 ИНАЧЕ УСТАНОВИТЬ АДРЕС 70000
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270662472470000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 006623 ---
    // N_GEN 2030 vzu.lst:2088  КОМАНДА 00 042 0016  СЧИ   М16
    // N_GEN 2031 vzu.lst:2089  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:1961
    // BE-COMMENT vzu.be:1961 ВЫХОД С СОХРАНЕНИЕМ СМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042001603007001
    emit_word(W_0789, f);
    // === SECTION: НТ ===
    // --- WORD 0790 @ 006624 ---
    // N_GEN 2032 vzu.lst:2090  КОМАНДА 00 012 0000  НТ     НТЖ   П1777
    // N_GEN 2033 vzu.lst:2091  КОМАНДА 00 26 06627  ПО    НЭ
    // COMMENT-SOURCE vzu.be:1962,1963
    // BE-COMMENT vzu.be:1962 ПРОВЕРИТЬ ДРУГОЙ КОД
    // BE-COMMENT vzu.be:1963 ЕСЛИ 0 – ПЕРЕХОД К НЭ
    // SYMTAB SYM П1777 owner ДИСП70 disp70.be.tab:500
    // N2 L: +ДИСП70/П1777=000231 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012023102606627
    emit_word(W_0790, f);
    // === SECTION: НТ1 ===
    // --- WORD 0791 @ 006625 ---
    // N_GEN 2035 vzu.lst:2093  КОМАНДА 16 35  0000  ПИНО  НТ8(М16)
    // N_GEN 2036 vzu.lst:2096  КОМАНДА 00 010 0000  СЧ    ГУС
    // COMMENT-SOURCE vzu.be:1965,1966
    // BE-COMMENT vzu.be:1965 ЕСЛИ М16 НЕ 0 – ПЕРЕХОД
    // BE-COMMENT vzu.be:1966 ВЗЯТЬ ГУС
    // SYMTAB SYM НТ8 owner БОЭК1 boek1.be.tab:237
    // N2 L: +БОЭК1/НТ8=016700 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7351670000100474
    emit_word(W_0791, f);
    // --- WORD 0792 @ 006626 ---
    // N_GEN 2037 vzu.lst:2097  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:1967
    // BE-COMMENT vzu.be:1967 ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300700102200000
    emit_word(W_0792, f);
    // === SECTION: НЭ ===
    // --- WORD 0793 @ 006627 ---
    // N_GEN 2038 vzu.lst:2099  КОМАНДА 00 010 0000  НЭ     СЧ    НЗАД
    // N_GEN 2039 vzu.lst:2100  КОМАНДА 00 012 0000  НТЖ   СОБА40
    // COMMENT-SOURCE vzu.be:1968,1969
    // BE-COMMENT vzu.be:1968 ПРОВЕРИТЬ НОМЕР ЗАДАЧИ
    // BE-COMMENT vzu.be:1969 СРАВНИТЬ С ШИФРОМ АРХИВА?
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // N2 R: +ДИСП70/СОБА40=003014 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010222200123014
    emit_word(W_0793, f);
    // --- WORD 0794 @ 006630 ---
    // N_GEN 2040 vzu.lst:2101  КОМАНДА 00 011 0000  И     П377
    // N_GEN 2041 vzu.lst:2102  КОМАНДА 00 27 06633  ПЕ    ММАРС
    // COMMENT-SOURCE vzu.be:1971
    // BE-COMMENT vzu.be:1971 ЕСЛИ НЕ СОВПАДАЕТ – ПЕРЕХОД
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054602706633
    emit_word(W_0794, f);
    // === SECTION: ДДСЛ ===
    // --- WORD 0795 @ 006631 ---
    // N_GEN 2042 vzu.lst:2103  КОМАНДА 00 010 0000  ДДСЛ   СЧ    РМР
    // N_GEN 2043 vzu.lst:2104  КОМАНДА 00 23  0000  МОД   СМ
    // COMMENT-SOURCE vzu.be:1972
    // BE-COMMENT vzu.be:1972 ИНАЧЕ ОБРАБОТКА АРХИВА
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221502302213
    emit_word(W_0795, f);
    // --- WORD 0796 @ 006632 ---
    // N_GEN 2044 vzu.lst:2105  КОМАНДА 00 30 06641  ПБ    АЭ
    // COMMENT-SOURCE vzu.be:1974
    // BE-COMMENT vzu.be:1974 ПЕРЕХОД К АЭ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300664102200000
    emit_word(W_0796, f);
    // === SECTION: ММАРС ===
    // --- WORD 0797 @ 006633 ---
    // N_GEN 2045 vzu.lst:2107  КОМАНДА 00 010 0000  ММАРС  СЧ    НОМАРС+1
    // N_GEN 2046 vzu.lst:2108  КОМАНДА 00 012 0000  НТЖ   НЗАД
    // COMMENT-SOURCE vzu.be:1975
    // BE-COMMENT vzu.be:1975 ПРОВЕРИТЬ НОМЕР АРХИВНОЙ ССЫЛКИ
    // SYMTAB SYM НОМАРС owner ДИСП70 disp70.be.tab:449
    // N2 L: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010046600122222
    emit_word(W_0797, f);
    // --- WORD 0798 @ 006634 ---
    // N_GEN 2047 vzu.lst:2109  КОМАНДА 00 011 0000  И     П377
    // N_GEN 2048 vzu.lst:2110  КОМАНДА 00 27 06625  ПЕ    НТ1
    // COMMENT-SOURCE vzu.be:1978
    // BE-COMMENT vzu.be:1978 ЕСЛИ НЕ СОВПАДАЕТ – ВОЗВРАТ
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054602706625
    emit_word(W_0798, f);
    // --- WORD 0799 @ 006635 ---
    // N_GEN 2049 vzu.lst:2111  КОМАНДА 00 010 0000  СЧ    СМ
    // N_GEN 2050 vzu.lst:2112  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE vzu.be:1979
    // BE-COMMENT vzu.be:1979 ВЗЯТЬ ПАРАМЕТР
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300111163
    emit_word(W_0799, f);
    // --- WORD 0800 @ 006636 ---
    // N_GEN 2051 vzu.lst:2113  КОМАНДА 00 26 06631  ПО    ДДСЛ
    // N_GEN 2052 vzu.lst:2114  КОМАНДА 00 012 0162  НТЖ   Е1
    // COMMENT-SOURCE vzu.be:1981
    // BE-COMMENT vzu.be:1981 ЕСЛИ МЛАДШИЕ БИТЫ 0 – ПЕРЕХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260663100120162
    emit_word(W_0800, f);
    // --- WORD 0801 @ 006637 ---
    // N_GEN 2053 vzu.lst:2115  КОМАНДА 00 26 06631  ПО    ДДСЛ
    // N_GEN 2054 vzu.lst:2116  КОМАНДА 00 012 0000  НТЖ   П5
    // COMMENT-SOURCE vzu.be:1983
    // BE-COMMENT vzu.be:1983 ЕСЛИ 1 – ТОЖЕ
    // SYMTAB SYM П5 owner ДИСП70 disp70.be.tab:518
    // N2 R: +ДИСП70/П5=000375 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260663100120375
    emit_word(W_0801, f);
    // --- WORD 0802 @ 006640 ---
    // N_GEN 2055 vzu.lst:2117  КОМАНДА 00 26 06631  ПО    ДДСЛ
    // N_GEN 2056 vzu.lst:2118  КОМАНДА 00 30 06625  ПБ    НТ1
    // COMMENT-SOURCE vzu.be:1985,1986
    // BE-COMMENT vzu.be:1985 ЕСЛИ 5 – ТОЖЕ
    // BE-COMMENT vzu.be:1986 ИНАЧЕ ВОЗВРАТ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260663103006625
    emit_word(W_0802, f);
    // === SECTION: АЭ ===
    // --- WORD 0803 @ 006641 ---
    // N_GEN 2061 vzu.lst:2123  КОМАНДА 16 24  0000  АЭ     УИА   -МЧПЗ(М16)
    // N_GEN 2062 vzu.lst:2124  КОМАНДА 00 30 06665  ПБ    АЭ0
    // COMMENT-SOURCE vzu.be:1991,1992
    // BE-COMMENT vzu.be:1991 НАСТРОЙКА ЦИКЛА
    // BE-COMMENT vzu.be:1992 ПЕРЕХОД К АЭ0
    // SYMTAB SYM - (no .be.tab entry; lst label: АЭ)
    // N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7247772203006665
    emit_word(W_0803, f);
    // --- WORD 0804 @ 006642 ---
    // N_GEN 2063 vzu.lst:2125  КОМАНДА 07 044 0016  УИИ   М16(М7)
    // N_GEN 2064 vzu.lst:2126  КОМАНДА 00 30 06703  ПБ    АЭ1
    // COMMENT-SOURCE vzu.be:1993,1994
    // BE-COMMENT vzu.be:1993 КОПИРОВАТЬ М7 В М16
    // BE-COMMENT vzu.be:1994 ПЕРЕХОД К АЭ1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3444001603006703
    emit_word(W_0804, f);
    // === SECTION: Щ ===
    // --- WORD 0805 @ 006643 ---
    // N_GEN 2065 vzu.lst:2127  КОМАНДА 16 24 05462  Щ      УИА   АНВО1(М16)
    // N_GEN 2066 vzu.lst:2128  КОМАНДА 00 30 06657  ПБ    ПРЭ70
    // COMMENT-SOURCE vzu.be:1995,1996
    // BE-COMMENT vzu.be:1995 АДРЕС АНВО1
    // BE-COMMENT vzu.be:1996 ПЕРЕХОД К ПРЭ70
    // SYMTAB SYM - (no .be.tab entry; lst label: Щ)
    // PROVENANCE [PROVED lst-code] OBJECT 7240546203006657
    emit_word(W_0805, f);
    // --- WORD 0806 @ 006644 ---
    // N_GEN 2067 vzu.lst:2129  КОМАНДА 00 015 0000  ИЛИ   ШАРСИС
    // N_GEN 2068 vzu.lst:2130  КОМАНДА 00 30 06647  ПБ    АЭ3
    // COMMENT-SOURCE vzu.be:1997,1998
    // BE-COMMENT vzu.be:1997 РАБОТА С ШАРСИС
    // BE-COMMENT vzu.be:1998 ПЕРЕХОД К АЭ3
    // SYMTAB SYM ШАРСИС owner ДИСП70 disp70.be.tab:769
    // N2 L: +ДИСП70/ШАРСИС=003005 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015300503006647
    emit_word(W_0806, f);
    // --- WORD 0807 @ 006645 ---
    // N_GEN 2069 vzu.lst:2131  КОМАНДА 00 010 0000  СЧ    ШМАРС
    // N_GEN 2070 vzu.lst:2132  КОМАНДА 00 30 06651  ПБ    АЭ4
    // COMMENT-SOURCE vzu.be:1999,2000
    // BE-COMMENT vzu.be:1999 РАБОТА С ШМАРС
    // BE-COMMENT vzu.be:2000 ПЕРЕХОД К АЭ4
    // SYMTAB SYM ШМАРС owner ДИСП70 disp70.be.tab:842
    // N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010336103006651
    emit_word(W_0807, f);
    // --- WORD 0808 @ 006646 ---
    // N_GEN 2071 vzu.lst:2133  КОМАНДА 00 010 0000  СЧ    ШАРСИС
    // N_GEN 2072 vzu.lst:2134  КОМАНДА 00 30 06654  ПБ    АЭ5
    // COMMENT-SOURCE vzu.be:2001,2002
    // BE-COMMENT vzu.be:2001 РАБОТА С ШАРСИС
    // BE-COMMENT vzu.be:2002 ПЕРЕХОД К АЭ5
    // SYMTAB SYM ШАРСИС owner ДИСП70 disp70.be.tab:769
    // N2 L: +ДИСП70/ШАРСИС=003005 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010300503006654
    emit_word(W_0808, f);
    // === SECTION: АЭ3 ===
    // --- WORD 0809 @ 006647 ---
    // N_GEN 2073 vzu.lst:2135  КОМАНДА 00 012 0000  АЭ3    НТЖ   РМР
    // N_GEN 2074 vzu.lst:2136  КОМАНДА 00 000 0000  ЗП    ШАРСИС
    // COMMENT-SOURCE vzu.be:2003,2004
    // BE-COMMENT vzu.be:2003 ИНВЕРТИРОВАТЬ С РМР
    // BE-COMMENT vzu.be:2004 СОХРАНИТЬ В ШАРСИС
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 20000
    // N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012221500003005
    emit_word(W_0809, f);
    // --- WORD 0810 @ 006650 ---
    // N_GEN 2075 vzu.lst:2137  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:2005
    // BE-COMMENT vzu.be:2005 ВЫХОД
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300500002200000
    emit_word(W_0810, f);
    // === SECTION: АЭ4 ===
    // --- WORD 0811 @ 006651 ---
    // N_GEN 2076 vzu.lst:2139  КОМАНДА 07 015 0102  АЭ4    ИЛИ   Е48-1(М7)
    // N_GEN 2077 vzu.lst:2140  КОМАНДА 07 34  0000  ПИО   ЭКВЫХ(М7)
    // COMMENT-SOURCE vzu.be:2006,2007
    // BE-COMMENT vzu.be:2006 УСТАНОВИТЬ БИТ ЗАДАЧИ
    // BE-COMMENT vzu.be:2007 ЕСЛИ 0 – ВЫХОД
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3415010237405000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 006652 ---
    // N_GEN 2078 vzu.lst:2141  КОМАНДА 00 000 0000  ЗП    ШМАРС
    // N_GEN 2079 vzu.lst:2142  КОМАНДА 16 24 05420  УИА   АНВО1Е(М16)
    // COMMENT-SOURCE vzu.be:2008,2009
    // BE-COMMENT vzu.be:2008 СОХРАНИТЬ В ШМАРС
    // BE-COMMENT vzu.be:2009 ПЕРЕХОД К АНВО1Е
    // SYMTAB SYM ШМАРС owner ДИСП70 disp70.be.tab:842
    // N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000336172405420
    emit_word(W_0812, f);
    // --- WORD 0813 @ 006653 ---
    // N_GEN 2080 vzu.lst:2143  КОМАНДА 00 30 06657  ПБ    ПРЭ70
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300665702200000
    emit_word(W_0813, f);
    // === SECTION: АЭ5 ===
    // --- WORD 0814 @ 006654 ---
    // N_GEN 2081 vzu.lst:2145  КОМАНДА 00 015 0126  АЭ5    ИЛИ   Е29
    // N_GEN 2082 vzu.lst:2146  КОМАНДА 00 000 0000  ЗП    ШАРСИС
    // COMMENT-SOURCE vzu.be:2011,2012
    // BE-COMMENT vzu.be:2011 ДОБАВИТЬ 29-Й РАЗРЯД
    // BE-COMMENT vzu.be:2012 СОХРАНИТЬ
    // SYMTAB SYM ШАРСИС owner ДИСП70 disp70.be.tab:769
    // N2 R: +ДИСП70/ШАРСИС=003005 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015012600003005
    emit_word(W_0814, f);
    // === SECTION: МЗК1 ===
    // --- WORD 0815 @ 006655 ---
    // N_GEN 2083 vzu.lst:2147  КОМАНДА 00 010 0000  МЗК1   СЧ    СОБА40
    // N_GEN 2084 vzu.lst:2148  КОМАНДА 16 24  0000  УИА   ЭКВЫХ(М16)
    // COMMENT-SOURCE vzu.be:2013,2014
    // BE-COMMENT vzu.be:2013 ПРОВЕРИТЬ ШИФР АРХИВА
    // BE-COMMENT vzu.be:2014 АДРЕС ВОЗВРАТА
    // SYMTAB SYM СОБА40 owner ДИСП70 disp70.be.tab:624
    // N2 L: +ДИСП70/СОБА40=003014 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010301472405000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 006656 ---
    // N_GEN 2085 vzu.lst:2149  КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
    // COMMENT-SOURCE vzu.be:2015
    // BE-COMMENT vzu.be:2015 ЗАПРОСИТЬ СОБЫТИЕ ДЛЯ АРХИВА
    // SYMTAB SYM ЗАПВЕТ owner ДИСП70 disp70.be.tab:260
    // N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300471502200000
    emit_word(W_0816, f);
    // === SECTION: ПРЭ70 ===
    // --- WORD 0817 @ 006657 ---
    // N_GEN 2091 vzu.lst:2156  КОМАНДА 00 042 0016  ПРЭ70  СЧИ   М16
    // N_GEN 2092 vzu.lst:2157  КОМАНДА 07 23  0000  МОД   ТУСП-1(М7)
    // COMMENT-SOURCE vzu.be:2021,2022
    // BE-COMMENT vzu.be:2021 СОХРАНИТЬ М16
    // BE-COMMENT vzu.be:2022 ПОЛУЧИТЬ АДРЕС ИПЗ
    // SYMTAB SYM ТУСП owner ДИСП70 disp70.be.tab:729
    // N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001636302222
    emit_word(W_0817, f);
    // --- WORD 0818 @ 006660 ---
    // N_GEN 2093 vzu.lst:2158  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 2094 vzu.lst:2161  КОМАНДА 16 000 0003  ЗП    3(М16)
    // COMMENT-SOURCE vzu.be:2023,2024
    // BE-COMMENT vzu.be:2023 СБРОС М16
    // BE-COMMENT vzu.be:2024 СОХРАНИТЬ В 3-Е СЛОВО
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000070000003
    emit_word(W_0818, f);
    // --- WORD 0819 @ 006661 ---
    // N_GEN 2095 vzu.lst:2162  КОМАНДА 00 010 0000  СЧ    РМР
    // N_GEN 2096 vzu.lst:2163  КОМАНДА 16 000 0000  ЗП    ИНФСЛП(М16)
    // COMMENT-SOURCE vzu.be:2025,2026
    // BE-COMMENT vzu.be:2025 ВЗЯТЬ РМР
    // BE-COMMENT vzu.be:2026 ЗАПИСАТЬ В ИНФСЛП
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221570000103
    emit_word(W_0819, f);
    // --- WORD 0820 @ 006662 ---
    // N_GEN 2097 vzu.lst:2164  КОМАНДА 16 010 0005  СЧ    5(М16)
    // N_GEN 2098 vzu.lst:2165  КОМАНДА 00 011 0000  И     Е16П32
    // COMMENT-SOURCE vzu.be:2027
    // BE-COMMENT vzu.be:2027 МОДИФИЦИРОВАТЬ 5-Е СЛОВО
    // SYMTAB SYM Е16П32 owner ДИСП70 disp70.be.tab:121
    // N2 R: +ДИСП70/Е16П32=000512 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010000500110512
    emit_word(W_0820, f);
    // --- WORD 0821 @ 006663 ---
    // N_GEN 2099 vzu.lst:2166  КОМАНДА 00 015 0000  ИЛИ   П2007
    // N_GEN 2100 vzu.lst:2167  КОМАНДА 16 000 0005  ЗП    5(М16)
    // COMMENT-SOURCE vzu.be:2029
    // BE-COMMENT vzu.be:2029 УСТАНОВИТЬ ПРИЗНАК АВАРИИ
    // SYMTAB SYM П2007 owner ДИСП70 disp70.be.tab:503
    // N2 L: +ДИСП70/П2007=000433 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015043370000005
    emit_word(W_0821, f);
    // --- WORD 0822 @ 006664 ---
    // N_GEN 2101 vzu.lst:2168  КОМАНДА 07 044 0016  УИИ   М16(М7)
    // N_GEN 2110 vzu.lst:2177  КОМАНДА 00 010 0000  СЧ    ИНФ
    // COMMENT-SOURCE vzu.be:2031,2040
    // BE-COMMENT vzu.be:2031 ВОССТАНОВИТЬ М7
    // BE-COMMENT vzu.be:2040 ВЗЯТЬ ИНФОРМАЦИОННОЕ СЛОВО
    // SYMTAB SYM ИНФ owner ДИСП70 disp70.be.tab:308
    // N2 R: +ДИСП70/ИНФ=000115 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 3444001603006703
    emit_word(W_0822, f);
    // === SECTION: АЭ0 ===
    // --- WORD 0823 @ 006665 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: АЭ0)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 7230230100100115
    // ETALON-SUBSTITUTED
    emit_word(W_0823, f);
    // --- WORD 0824 @ 006666 ---
    // N_GEN 2111 vzu.lst:2178  КОМАНДА 00 24 02000  УИА   1024
    // N_GEN 2112 vzu.lst:2179  КОМАНДА 16 22  0000  МОДА  МЧПЗ+НПЗ(М16)
    // COMMENT-SOURCE vzu.be:2041,2042
    // BE-COMMENT vzu.be:2041 РЕЖИМ БЕЗ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:2042 ВЫЧИСЛИТЬ АДРЕС НАЗНАЧЕНИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ДИСП70/НПЗ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200072200056
    emit_word(W_0824, f);
    // --- WORD 0825 @ 006667 ---
    // N_GEN 2113 vzu.lst:2180  КОМАНДА 07 000 0000  ЗП    (М7)
    // N_GEN 2114 vzu.lst:2181  КОМАНДА 00 24 02003  УИА   1027
    // COMMENT-SOURCE vzu.be:2043,2044
    // BE-COMMENT vzu.be:2043 ЗАПИСАТЬ В ПОЛЕ ЗАДАЧИ
    // BE-COMMENT vzu.be:2044 ЗАПРЕТ ПРЕРЫВАНИЙ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400000002402003
    emit_word(W_0825, f);
    // --- WORD 0826 @ 006670 ---
    // N_GEN 2115 vzu.lst:2182  КОМАНДА 16 37 06665  ЦИКЛ  АЭ0(М16)
    // N_GEN 2116 vzu.lst:2183  КОМАНДА 16 24 77775  УИА   -3(М16)
    // COMMENT-SOURCE vzu.be:2045,2046
    // BE-COMMENT vzu.be:2045 ЦИКЛ ПО ВСЕМ ЭЛЕМЕНТАМ
    // BE-COMMENT vzu.be:2046 ПЕРЕЙТИ К СЛЕДУЮЩЕМУ БЛОКУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7370666572477775
    emit_word(W_0826, f);
    // === SECTION: АЭЭ ===
    // --- WORD 0827 @ 006671 ---
    // N_GEN 2117 vzu.lst:2184  КОМАНДА 16 010 0000  АЭЭ    СЧ    Ш1+3(М16)
    // N_GEN 2118 vzu.lst:2185  КОМАНДА 00 24 02000  УИА   1024
    // COMMENT-SOURCE vzu.be:2047
    // BE-COMMENT vzu.be:2047 КОПИРОВАНИЕ ШКАЛ Ш1
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 L: +ДИСП70/Ш1=003004 +literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010300702402000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 006672 ---
    // N_GEN 2119 vzu.lst:2186  КОМАНДА 16 22 00063  МОДА  48+3(М16)
    // N_GEN 2120 vzu.lst:2187  КОМАНДА 07 000 0000  ЗП    (М7)
    // COMMENT-SOURCE vzu.be:2049
    // BE-COMMENT vzu.be:2049 ПО АДРЕСАМ 48+ (ПОЛЕ ЗАДАЧИ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7220006334000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 006673 ---
    // N_GEN 2121 vzu.lst:2188  КОМАНДА 00 24 02003  УИА   1027
    // N_GEN 2122 vzu.lst:2189  КОМАНДА 16 37 06671  ЦИКЛ  АЭЭ(М16)
    // COMMENT-SOURCE vzu.be:2052
    // BE-COMMENT vzu.be:2052 ЦИКЛ ПО 4 СЛОВАМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0240200373706671
    emit_word(W_0829, f);
    // --- WORD 0830 @ 006674 ---
    // N_GEN 2123 vzu.lst:2190  КОМАНДА 00 010 0000  СЧ    СОБА40
    // N_GEN 2124 vzu.lst:2191  КОМАНДА 00 012 0000  НТЖ   НЗАД
    // COMMENT-SOURCE vzu.be:2053,2054
    // BE-COMMENT vzu.be:2053 ПРОВЕРИТЬ, АРХИВНАЯ ЛИ ЗАДАЧА?
    // BE-COMMENT vzu.be:2054 СРАВНИТЬ С НОМЕРОМ ЗАДАЧИ
    // SYMTAB SYM СОБА40 owner ДИСП70 disp70.be.tab:624
    // N2 L: +ДИСП70/СОБА40=003014 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010301400122222
    emit_word(W_0830, f);
    // --- WORD 0831 @ 006675 ---
    // N_GEN 2125 vzu.lst:2192  КОМАНДА 00 011 0000  И     П377
    // N_GEN 2126 vzu.lst:2193  КОМАНДА 00 26  0000  ПО    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:2055,2056
    // BE-COMMENT vzu.be:2055 ПО МЛАДШИМ РАЗРЯДАМ
    // BE-COMMENT vzu.be:2056 ЕСЛИ СОВПАДАЕТ – ВЫХОД
    // SYMTAB SYM П377 owner ДИСП70 disp70.be.tab:512
    // N2 L: +ДИСП70/П377=000546 +extra 10000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011054602605000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 006676 ---
    // N_GEN 2127 vzu.lst:2194  КОМАНДА 00 010 0000  СЧ    Ш1М
    // N_GEN 2128 vzu.lst:2195  КОМАНДА 00 24 02000  УИА   1024
    // COMMENT-SOURCE vzu.be:2057
    // BE-COMMENT vzu.be:2057 ИНАЧЕ ПЕРЕДАТЬ Ш1М
    // SYMTAB SYM Ш1М owner ДИСП70 disp70.be.tab:763
    // N2 L: +ДИСП70/Ш1М=002041 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010204102402000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 006677 ---
    // N_GEN 2129 vzu.lst:2196  КОМАНДА 07 000 0060  ЗП    48(М7)
    // N_GEN 2130 vzu.lst:2197  КОМАНДА 00 24 02003  УИА   1027
    // COMMENT-SOURCE vzu.be:2059
    // BE-COMMENT vzu.be:2059 ЗАПИСАТЬ В 48-Ю ЯЧЕЙКУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400006002402003
    emit_word(W_0833, f);
    // --- WORD 0834 @ 006700 ---
    // N_GEN 2131 vzu.lst:2198  КОМАНДА 00 010 0000  СЧ    ШАРКЗМ
    // N_GEN 2132 vzu.lst:2199  КОМАНДА 00 24 02000  УИА   1024
    // COMMENT-SOURCE vzu.be:2061,2062
    // BE-COMMENT vzu.be:2061 ПЕРЕДАТЬ ШАРКЗМ (ШКАЛА
    // BE-COMMENT vzu.be:2062 АРХИВНОЙ ЗАЩИТЫ/МАСКА)
    // SYMTAB SYM ШАРКЗМ owner ДИСП70 disp70.be.tab:768
    // N2 L: +ДИСП70/ШАРКЗМ=003453 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010345302402000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 006701 ---
    // N_GEN 2133 vzu.lst:2200  КОМАНДА 07 000 0062  ЗП    50(М7)
    // N_GEN 2134 vzu.lst:2201  КОМАНДА 00 24 02003  УИА   1027
    // COMMENT-SOURCE vzu.be:2063
    // BE-COMMENT vzu.be:2063 ЗАПИСАТЬ В 50-Ю ЯЧЕЙКУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 3400006202402003
    emit_word(W_0835, f);
    // --- WORD 0836 @ 006702 ---
    // N_GEN 2135 vzu.lst:2202  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:2065
    // BE-COMMENT vzu.be:2065 ВЫХОД
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300500002200000
    emit_word(W_0836, f);
    // === SECTION: АЭ1 ===
    // --- WORD 0837 @ 006703 ---
    // N_GEN 2143 vzu.lst:2211  КОМАНДА 16 34 06625  АЭ1    ПИО   НТ1(М16)
    // N_GEN 2144 vzu.lst:2212  КОМАНДА 00 010 0000  СЧ    НЗАД
    // COMMENT-SOURCE vzu.be:2073,2074
    // BE-COMMENT vzu.be:2073 ЕСЛИ М16 = 0 – НЕЧЕГО ДЕЛАТЬ
    // BE-COMMENT vzu.be:2074 ПРОВЕРИТЬ, АРХИВНАЯ ЛИ ЗАДАЧА?
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7340662500102222
    emit_word(W_0837, f);
    // --- WORD 0838 @ 006704 ---
    // N_GEN 2145 vzu.lst:2213  КОМАНДА 00 012 0000  НТЖ   СОБА40
    // N_GEN 2146 vzu.lst:2214  КОМАНДА 00 011 0000  И     П377
    // COMMENT-SOURCE vzu.be:2075
    // BE-COMMENT vzu.be:2075 СРАВНИТЬ НОМЕР С ШИФРОМ АРХИВА
    // SYMTAB SYM СОБА40 owner ДИСП70 disp70.be.tab:624
    // N2 L: +ДИСП70/СОБА40=003014 +extra 20000
    // N2 R: +ДИСП70/П377=000546 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012301400110546
    emit_word(W_0838, f);
    // --- WORD 0839 @ 006705 ---
    // N_GEN 2147 vzu.lst:2215  КОМАНДА 00 26 06721  ПО    АРХТ
    // N_GEN 2148 vzu.lst:2216  КОМАНДА 00 010 0000  СЧ    Ш1М
    // COMMENT-SOURCE vzu.be:2077,2078
    // BE-COMMENT vzu.be:2077 ЕСЛИ ДА – ПЕРЕХОД К АРХТ
    // BE-COMMENT vzu.be:2078 РАБОТАЕМ С Ш1М (ШКАЛА
    // SYMTAB SYM Ш1М owner ДИСП70 disp70.be.tab:763
    // N2 R: +ДИСП70/Ш1М=002041 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260672100102041
    emit_word(W_0839, f);
    // --- WORD 0840 @ 006706 ---
    // N_GEN 2149 vzu.lst:2217  КОМАНДА 16 011 0102  И     Е48-1(М16)
    // N_GEN 2150 vzu.lst:2218  КОМАНДА 00 26 06714  ПО    МКЗ
    // COMMENT-SOURCE vzu.be:2079,2080
    // BE-COMMENT vzu.be:2079 МОДИФИКАЦИИ?) БИТ ЗАДАЧИ
    // BE-COMMENT vzu.be:2080 ЕСЛИ НЕТ – К ПРОВЕРКЕ ШАРКЗМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7011010202606714
    emit_word(W_0840, f);
    // --- WORD 0841 @ 006707 ---
    // N_GEN 2151 vzu.lst:2219  КОМАНДА 00 012 0000  НТЖ   Ш1М
    // N_GEN 2152 vzu.lst:2220  КОМАНДА 00 000 0000  ЗП    Ш1М
    // COMMENT-SOURCE vzu.be:2081
    // BE-COMMENT vzu.be:2081 СБРОСИТЬ БИТ (ПЕРЕКЛЮЧИТЬ)
    // SYMTAB SYM Ш1М owner ДИСП70 disp70.be.tab:763
    // N2 L: +ДИСП70/Ш1М=002041 +extra 20000
    // N2 R: +ДИСП70/Ш1М=002041 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012204100002041
    emit_word(W_0841, f);
    // === SECTION: СЛПУСК ===
    // --- WORD 0842 @ 006710 ---
    // N_GEN 2153 vzu.lst:2221  КОМАНДА 00 010 0000  СЛПУСК СЧ    РМР
    // N_GEN 2154 vzu.lst:2222  КОМАНДА 16 23  0000  МОД   ТУСП-1(М16)
    // COMMENT-SOURCE vzu.be:2083,2084
    // BE-COMMENT vzu.be:2083 СОХРАНИТЬ ДАННЫЕ В ИПЗ ЗАДАЧИ
    // BE-COMMENT vzu.be:2084 (ЗАПУСК АРХИВНОЙ ПРОГРАММЫ)
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221572302222
    emit_word(W_0842, f);
    // --- WORD 0843 @ 006711 ---
    // N_GEN 2155 vzu.lst:2223  КОМАНДА 00 000 0000  ЗП    0
    // N_GEN 2156 vzu.lst:2226  КОМАНДА 00 042 0015  СЧИ   М15
    // COMMENT-SOURCE vzu.be:2085
    // BE-COMMENT vzu.be:2085 В 0-Е СЛОВО
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0000000000420015
    emit_word(W_0843, f);
    // --- WORD 0844 @ 006712 ---
    // N_GEN 2157 vzu.lst:2227  КОМАНДА 16 23  0000  МОД   ТУСП-1(М16)
    // N_GEN 2158 vzu.lst:2228  КОМАНДА 00 000 0010  ЗП    8
    // COMMENT-SOURCE vzu.be:2088
    // BE-COMMENT vzu.be:2088 В 8-Е СЛОВО
    // SYMTAB SYM ТУСП owner ДИСП70 disp70.be.tab:729
    // N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7230222200000010
    emit_word(W_0844, f);
    // --- WORD 0845 @ 006713 ---
    // N_GEN 2159 vzu.lst:2229  КОМАНДА 00 30 06736  ПБ    ПБ
    // COMMENT-SOURCE vzu.be:2089
    // BE-COMMENT vzu.be:2089 ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300673602200000
    emit_word(W_0845, f);
    // === SECTION: МКЗ ===
    // --- WORD 0846 @ 006714 ---
    // N_GEN 2160 vzu.lst:2231  КОМАНДА 00 010 0000  МКЗ    СЧ    ШАРКЗМ
    // N_GEN 2161 vzu.lst:2232  КОМАНДА 16 011 0102  И     Е48-1(М16)
    // COMMENT-SOURCE vzu.be:2090,2091
    // BE-COMMENT vzu.be:2090 ШКАЛА АРХИВНОЙ МАСКИ
    // BE-COMMENT vzu.be:2091 ПРОВЕРИТЬ БИТ ЗАДАЧИ
    // SYMTAB SYM ШАРКЗМ owner ДИСП70 disp70.be.tab:768
    // N2 L: +ДИСП70/ШАРКЗМ=003453 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010345370110102
    emit_word(W_0846, f);
    // --- WORD 0847 @ 006715 ---
    // N_GEN 2162 vzu.lst:2233  КОМАНДА 00 26  0000  ПО    ЭКВЫХ
    // N_GEN 2163 vzu.lst:2234  КОМАНДА 00 012 0000  НТЖ   ШАРКЗМ
    // COMMENT-SOURCE vzu.be:2092,2093
    // BE-COMMENT vzu.be:2092 ЕСЛИ НЕ УСТАНОВЛЕН – ВЫХОД
    // BE-COMMENT vzu.be:2093 ИНАЧЕ СБРОСИТЬ БИТ
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // N2 R: +ДИСП70/ШАРКЗМ=003453 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260500000123453
    emit_word(W_0847, f);
    // --- WORD 0848 @ 006716 ---
    // N_GEN 2164 vzu.lst:2235  КОМАНДА 00 000 0000  ЗП    ШАРКЗМ
    // N_GEN 2165 vzu.lst:2236  КОМАНДА 00 010 0000  СЧ    ШАРКЗ
    // COMMENT-SOURCE vzu.be:2094,2095
    // BE-COMMENT vzu.be:2094 (СНЯТЬ МАСКУ)
    // BE-COMMENT vzu.be:2095 ВЗЯТЬ ШКАЛУ АРХИВНОГО
    // SYMTAB SYM ШАРКЗМ owner ДИСП70 disp70.be.tab:768
    // N2 L: +ДИСП70/ШАРКЗМ=003453 +extra 00000
    // N2 R: +ДИСП70/ШАРКЗ=003006 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000345300103006
    emit_word(W_0848, f);
    // --- WORD 0849 @ 006717 ---
    // N_GEN 2166 vzu.lst:2237  КОМАНДА 16 015 0102  ИЛИ   Е48-1(М16)
    // N_GEN 2167 vzu.lst:2238  КОМАНДА 00 000 0000  ЗП    ШАРКЗ
    // COMMENT-SOURCE vzu.be:2096,2097
    // BE-COMMENT vzu.be:2096 РАЗРЕШЕНИЯ (УСТАНОВИТЬ БИТ)
    // BE-COMMENT vzu.be:2097 ТЕПЕРЬ ЗАДАЧА РАЗРЕШЕНА
    // SYMTAB SYM ШАРКЗ owner ДИСП70 disp70.be.tab:767
    // N2 R: +ДИСП70/ШАРКЗ=003006 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7015010200003006
    emit_word(W_0849, f);
    // --- WORD 0850 @ 006720 ---
    // N_GEN 2168 vzu.lst:2239  КОМАНДА 00 30 06655  ПБ    МЗК1
    // COMMENT-SOURCE vzu.be:2098
    // BE-COMMENT vzu.be:2098 ПЕРЕХОД К ЗАПРОСУ СОБЫТИЯ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300665502200000
    emit_word(W_0850, f);
    // === SECTION: АРХТ ===
    // --- WORD 0851 @ 006721 ---
    // N_GEN 2169 vzu.lst:2241  КОМАНДА 00 010 0000  АРХТ   СЧ    Ш1
    // N_GEN 2170 vzu.lst:2242  КОМАНДА 16 011 0102  И     Е48-1(М16)
    // COMMENT-SOURCE vzu.be:2099
    // BE-COMMENT vzu.be:2099 АРХИВНАЯ ЗАДАЧА: РАБОТА С Ш1
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 L: +ДИСП70/Ш1=003004 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010300470110102
    emit_word(W_0851, f);
    // --- WORD 0852 @ 006722 ---
    // N_GEN 2171 vzu.lst:2243  КОМАНДА 00 26 06724  ПО    КЭ
    // N_GEN 2172 vzu.lst:2244  КОМАНДА 00 012 0000  НТЖ   Ш1
    // COMMENT-SOURCE vzu.be:2101,2102
    // BE-COMMENT vzu.be:2101 ЕСЛИ БИТ НЕ УСТАНОВЛЕН – ДАЛЬШЕ
    // BE-COMMENT vzu.be:2102 СБРОСИТЬ БИТ
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 R: +ДИСП70/Ш1=003004 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260672400123004
    emit_word(W_0852, f);
    // --- WORD 0853 @ 006723 ---
    // N_GEN 2173 vzu.lst:2245  КОМАНДА 00 000 0000  ЗП    Ш1
    // N_GEN 2174 vzu.lst:2246  КОМАНДА 00 30 06710  ПБ    СЛПУСК
    // COMMENT-SOURCE vzu.be:2104
    // BE-COMMENT vzu.be:2104 ПЕРЕХОД К ЗАПУСКУ
    // SYMTAB SYM Ш1 owner ДИСП70 disp70.be.tab:762
    // N2 L: +ДИСП70/Ш1=003004 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000300403006710
    emit_word(W_0853, f);
    // === SECTION: КЭ ===
    // --- WORD 0854 @ 006724 ---
    // N_GEN 2175 vzu.lst:2247  КОМАНДА 16 010 0102  КЭ     СЧ    Е48-1(М16)
    // N_GEN 2176 vzu.lst:2248  КОМАНДА 00 011 0000  И     ШАРБОП
    // COMMENT-SOURCE vzu.be:2105,2106
    // BE-COMMENT vzu.be:2105 ПРОВЕРКА ШАРБОП
    // BE-COMMENT vzu.be:2106 ШКАЛА АРХИВНОГО ОПЕРАТИВНОГО
    // SYMTAB SYM ШАРБОП owner ДИСП70 disp70.be.tab:766
    // N2 R: +ДИСП70/ШАРБОП=003007 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010200113007
    emit_word(W_0854, f);
    // --- WORD 0855 @ 006725 ---
    // N_GEN 2177 vzu.lst:2249  КОМАНДА 00 26  0000  ПО    ЭКВЫХ
    // N_GEN 2178 vzu.lst:2250  КОМАНДА 00 012 0000  НТЖ   ШАРБОП
    // COMMENT-SOURCE vzu.be:2107,2108
    // BE-COMMENT vzu.be:2107 УПРАВЛЕНИЯ? ЕСЛИ НЕТ – ВЫХОД
    // BE-COMMENT vzu.be:2108 СБРОСИТЬ БИТ
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // N2 R: +ДИСП70/ШАРБОП=003007 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260500000123007
    emit_word(W_0855, f);
    // --- WORD 0856 @ 006726 ---
    // N_GEN 2179 vzu.lst:2251  КОМАНДА 00 000 0000  ЗП    ШАРБОП
    // N_GEN 2180 vzu.lst:2252  КОМАНДА 16 23  0000  МОД   ТУСП-1(М16)
    // COMMENT-SOURCE vzu.be:2110
    // BE-COMMENT vzu.be:2110 ПРОВЕРИТЬ ДОП. УСЛОВИЯ
    // SYMTAB SYM ШАРБОП owner ДИСП70 disp70.be.tab:766
    // N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
    // N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000300772302222
    emit_word(W_0856, f);
    // --- WORD 0857 @ 006727 ---
    // N_GEN 2181 vzu.lst:2253  КОМАНДА 00 010 0000  СЧ    АВОС
    // N_GEN 2182 vzu.lst:2254  КОМАНДА 00 036 0141  СДА   64+33
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АВОС owner ДИСП70 disp70.be.tab:2
    // N2 L: +ДИСП70/АВОС=000104 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010010400360141
    emit_word(W_0857, f);
    // --- WORD 0858 @ 006730 ---
    // N_GEN 2183 vzu.lst:2255  КОМАНДА 00 26 06736  ПО    ПБ
    // N_GEN 2184 vzu.lst:2256  КОМАНДА 16 23  0000  МОД   ТУСП-1(М16)
    // COMMENT-SOURCE vzu.be:2113
    // BE-COMMENT vzu.be:2113 ЕСЛИ 0 – ПРОДОЛЖИТЬ
    // SYMTAB SYM ТУСП owner ДИСП70 disp70.be.tab:729
    // N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260673672302222
    emit_word(W_0858, f);
    // --- WORD 0859 @ 006731 ---
    // N_GEN 2185 vzu.lst:2257  КОМАНДА 00 010 0000  СЧ    АВОС
    // N_GEN 2186 vzu.lst:2258  КОМАНДА 00 011 0127  И     Е28
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АВОС owner ДИСП70 disp70.be.tab:2
    // N2 L: +ДИСП70/АВОС=000104 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010010400110127
    emit_word(W_0859, f);
    // --- WORD 0860 @ 006732 ---
    // N_GEN 2187 vzu.lst:2259  КОМАНДА 00 27 06736  ПЕ    ПБ
    // N_GEN 2188 vzu.lst:2260  КОМАНДА 00 010 0000  СЧ    ШКОТ
    // COMMENT-SOURCE vzu.be:2117,2118
    // BE-COMMENT vzu.be:2117 ЕСЛИ 1 – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:2118 ИНАЧЕ УСТАНОВИТЬ ПРИЗНАК
    // SYMTAB SYM ШКОТ owner ДИСП70 disp70.be.tab:831
    // N2 R: +ДИСП70/ШКОТ=002045 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270673600102045
    emit_word(W_0860, f);
    // --- WORD 0861 @ 006733 ---
    // N_GEN 2189 vzu.lst:2261  КОМАНДА 16 015 0102  ИЛИ   Е48-1(М16)
    // N_GEN 2190 vzu.lst:2262  КОМАНДА 00 000 0000  ЗП    ШКОТ
    // COMMENT-SOURCE vzu.be:2119
    // BE-COMMENT vzu.be:2119 ОТКРЫТИЯ ТЕРМИНАЛА?
    // SYMTAB SYM ШКОТ owner ДИСП70 disp70.be.tab:831
    // N2 R: +ДИСП70/ШКОТ=002045 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7015010200002045
    emit_word(W_0861, f);
    // --- WORD 0862 @ 006734 ---
    // N_GEN 2191 vzu.lst:2263  КОМАНДА 00 010 0000  СЧ    ЕНРОТ
    // N_GEN 2192 vzu.lst:2264  КОМАНДА 00 015 0000  ИЛИ   ШКИВ
    // COMMENT-SOURCE vzu.be:2121,2122
    // BE-COMMENT vzu.be:2121 И УСТАНОВИТЬ ЗАПРОС
    // BE-COMMENT vzu.be:2122 НА ИНИЦИАТИВУ
    // SYMTAB SYM ЕНРОТ owner СОСТАВ bonbot.be.tab:116
    // N2 L: +СОСТАВ/ЕНРОТ=000152 +extra 00000
    // N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010015200152077
    emit_word(W_0862, f);
    // --- WORD 0863 @ 006735 ---
    // N_GEN 2193 vzu.lst:2265  КОМАНДА 00 000 0000  ЗП    ШКИВ
    // N_GEN 2194 vzu.lst:2266  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКИВ owner ДИСП70 disp70.be.tab:806
    // N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000207703005000
    emit_word(W_0863, f);
    // === SECTION: ПБ ===
    // --- WORD 0864 @ 006736 ---
    // N_GEN 2195 vzu.lst:2267  КОМАНДА 00 042 0015  ПБ     СЧИ   М15
    // N_GEN 2196 vzu.lst:2268  КОМАНДА 00 000 0000  ЗП    И15
    // COMMENT-SOURCE vzu.be:2125,2126
    // BE-COMMENT vzu.be:2125 ЗАВЕРШЕНИЕ: ВЕРНУТЬ ЗАДАЧУ
    // BE-COMMENT vzu.be:2126 В ШКАЛУ ГОТОВНОСТИ
    // SYMTAB SYM И15 owner ДИСП70 disp70.be.tab:295
    // N2 R: +ДИСП70/И15=002216 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001500002216
    emit_word(W_0864, f);
    // --- WORD 0865 @ 006737 ---
    // N_GEN 2197 vzu.lst:2269  КОМАНДА 16 010 0102  СЧ    Е48-1(М16)
    // N_GEN 2198 vzu.lst:2270  КОМАНДА 15 31  0000  ПВ    ВШГП(М15)
    // COMMENT-SOURCE vzu.be:2128
    // BE-COMMENT vzu.be:2128 ПОЛЬЗОВАТЕЛЬСКУЮ
    // SYMTAB SYM ВШГП owner ВИСП visp.be.tab:26
    // N2 R: +ВИСП/ВШГП=017762 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010010267117762
    emit_word(W_0865, f);
    // --- WORD 0866 @ 006740 ---
    // N_GEN 2199 vzu.lst:2271  КОМАНДА 00 23  0000  МОД   И15
    // N_GEN 2200 vzu.lst:2272  КОМАНДА 15 24 00000  УИА   (М15)
    // COMMENT-SOURCE vzu.be:2130
    // BE-COMMENT vzu.be:2130 ВОССТАНОВИТЬ М15
    // SYMTAB SYM И15 owner ДИСП70 disp70.be.tab:295
    // N2 L: +ДИСП70/И15=002216 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230221666400000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 006741 ---
    // N_GEN 2201 vzu.lst:2273  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:2131
    // BE-COMMENT vzu.be:2131 ВЫХОД
    // BE-COMMENT vzu.be:2133 ЭКЛИСТ – ДЕШИФРАТОР ЭКСТРАКОДОВ ГРУППЫ Э50,
    // BE-COMMENT vzu.be:2134 СВЯЗАННЫХ С ПРОВЕРКОЙ СОСТОЯНИЯ ЛИСТОВ ОЗУ
    // BE-COMMENT vzu.be:2135 И УПРАВЛЕНИЕМ ГРАФОПОСТРОИТЕЛЕМ.
    // BE-COMMENT vzu.be:2136 ВХОД: М16 – КОД ОПЕРАЦИИ (ПОДФУНКЦИЯ Э50)
    // BE-COMMENT vzu.be:2137 ГУС – АДРЕС ТУС ТЕКУЩЕЙ ЗАДАЧИ
    // SYMTAB SYM ЭКВЫХ owner ДИСП70 disp70.be.tab:894
    // N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300500002200000
    emit_word(W_0867, f);
    // === SECTION: ЭКЛИСТ ===
    // --- WORD 0868 @ 006742 ---
    // N_GEN 2209 vzu.lst:2282  КОМАНДА 00 042 0016  ЭКЛИСТ СЧИ   М16
    // N_GEN 2210 vzu.lst:2283  КОМАНДА 00 012 0153  НТЖ   Е8
    // COMMENT-SOURCE vzu.be:2139,2140
    // BE-COMMENT vzu.be:2139 СОХРАНЯЕМ КОД ОПЕРАЦИИ
    // BE-COMMENT vzu.be:2140 СРАВНИВАЕМ С 8 (ЭК-Д
    // BE-COMMENT vzu.be:2141 ПРОВЕРКИ ЛИСТА)
    // SYMTAB SYM ЭКЛИСТ vzu.be.tab:339
    // PROVENANCE [PROVED lst-code] OBJECT 0042001600120153
    emit_word(W_0868, f);
    // --- WORD 0869 @ 006743 ---
    // N_GEN 2212 vzu.lst:2285  КОМАНДА 00 27 06762  ПЕ    НАЙДУ
    // N_GEN 2213 vzu.lst:2286  КОМАНДА 00 010 0000  СЧ    ГУС
    // COMMENT-SOURCE vzu.be:2142,2143
    // BE-COMMENT vzu.be:2142 ЕСЛИ НЕ 8 – УХОД НА ДРУГИЕ
    // BE-COMMENT vzu.be:2143 ИНАЧЕ ЭК50 0010(8) – ЗАПРОС
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270676200100474
    emit_word(W_0869, f);
    // --- WORD 0870 @ 006744 ---
    // N_GEN 2214 vzu.lst:2287  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 2215 vzu.lst:2288  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:2144,2145
    // BE-COMMENT vzu.be:2144 СОСТОЯНИЯ ЛИСТА МАТЕМАТИКА
    // BE-COMMENT vzu.be:2145 АДРЕС 1-ОЙ ЯЧЕЙКИ ЛИСТА НА СМ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001600102213
    emit_word(W_0870, f);
    // --- WORD 0871 @ 006745 ---
    // N_GEN 2216 vzu.lst:2291  КОМАНДА 00 000 0000  ЗП    РМР
    // N_GEN 2217 vzu.lst:2292  КОМАНДА 00 036 0112  СДА   64+10
    // COMMENT-SOURCE vzu.be:2146,2147
    // BE-COMMENT vzu.be:2146 СОХРАНЯЕМ В РМР
    // BE-COMMENT vzu.be:2147 ВЫДЕЛЯЕМ НОМЕР ЛИСТА
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221500360112
    emit_word(W_0871, f);
    // --- WORD 0872 @ 006746 ---
    // N_GEN 2218 vzu.lst:2293  КОМАНДА 00 011 0000  И     П37
    // N_GEN 2219 vzu.lst:2294  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE vzu.be:2148,2149
    // BE-COMMENT vzu.be:2148 (ОСТАВЛЯЕМ 5 БИТ)
    // BE-COMMENT vzu.be:2149 ИНВЕРТИРУЕМ
    // SYMTAB SYM П37 owner ДИСП70 disp70.be.tab:513
    // N2 L: +ДИСП70/П37=000515 +extra 10000
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011051500120515
    emit_word(W_0872, f);
    // --- WORD 0873 @ 006747 ---
    // N_GEN 2220 vzu.lst:2295  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 2221 vzu.lst:2296  КОМАНДА 16 010 0000  СЧ    ЛИСТМБ(М16)
    // COMMENT-SOURCE vzu.be:2150,2151
    // BE-COMMENT vzu.be:2150 СОХРАНЯЕМ НОМЕР ЛИСТА
    // BE-COMMENT vzu.be:2151 БЕРЁМ ШКАЛУ ЗАНЯТОСТИ ЛИСТОВ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +БОЭК1/ЛИСТМБ=000100 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221370100100
    emit_word(W_0873, f);
    // --- WORD 0874 @ 006750 ---
    // N_GEN 2222 vzu.lst:2297  КОМАНДА 00 23  0000  МОД   СМ
    // N_GEN 2223 vzu.lst:2298  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:2152,2153
    // BE-COMMENT vzu.be:2152 СМЕЩАЕМСЯ НА НУЖНЫЙ ЛИСТ
    // BE-COMMENT vzu.be:2153 ПРОВЕРЯЕМ 48-Й РАЗРЯД (ЗАНЯТ)
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230221300110103
    emit_word(W_0874, f);
    // --- WORD 0875 @ 006751 ---
    // N_GEN 2224 vzu.lst:2299  КОМАНДА 00 26 06754  ПО    ПЖ
    // N_GEN 2225 vzu.lst:2300  КОМАНДА 16 010 0000  СЧ    ЛИСОСТ(М16)
    // COMMENT-SOURCE vzu.be:2154,2155
    // BE-COMMENT vzu.be:2154 ЕСЛИ 0 – ЛИСТ СВОБОДЕН
    // BE-COMMENT vzu.be:2155 ИНАЧЕ – ПРОВЕРЯЕМ ПРИЧИНУ
    // SYMTAB SYM ЛИСОСТ owner СОСТАВ sostav.be.tab:111
    // N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260675470100112
    emit_word(W_0875, f);
    // --- WORD 0876 @ 006752 ---
    // N_GEN 2226 vzu.lst:2301  КОМАНДА 00 011 0146  И     Е13
    // N_GEN 2227 vzu.lst:2302  КОМАНДА 00 036 0112  СДА   64+10
    // COMMENT-SOURCE vzu.be:2156,2157
    // BE-COMMENT vzu.be:2156 (13-Й РАЗРЯД – ЛИСТ В ОБМЕНЕ?)
    // BE-COMMENT vzu.be:2157 СДВИГАЕМ В ПРАВО
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011014600360112
    emit_word(W_0876, f);
    // --- WORD 0877 @ 006753 ---
    // N_GEN 2228 vzu.lst:2303  КОМАНДА 00 015 0000  ИЛИ   П3
    // N_GEN 2229 vzu.lst:2304  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:2158,2159
    // BE-COMMENT vzu.be:2158 ДОБАВЛЯЕМ ПРИЗНАК
    // BE-COMMENT vzu.be:2159 ВЫХОД С КОДОМ НА СМ
    // SYMTAB SYM П3 owner ДИСП70 disp70.be.tab:514
    // N2 L: +ДИСП70/П3=000513 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015051303007001
    emit_word(W_0877, f);
    // === SECTION: ПЖ ===
    // --- WORD 0878 @ 006754 ---
    // N_GEN 2230 vzu.lst:2305  КОМАНДА 16 010 0026  ПЖ     СЧ    22(М16)
    // N_GEN 2231 vzu.lst:2306  КОМАНДА 16 012 0040  НТЖ   32(М16)
    // COMMENT-SOURCE vzu.be:2160,2161
    // BE-COMMENT vzu.be:2160 ЛИСТ СВОБОДЕН – ЧИТАЕМ 22-Е
    // BE-COMMENT vzu.be:2161 И 32-Е СЛОВА ИПЗ (ЗАЩИТА)
    // SYMTAB SYM - (no .be.tab entry; lst label: ПЖ)
    // PROVENANCE [PROVED lst-code] OBJECT 7010002670120040
    emit_word(W_0878, f);
    // --- WORD 0879 @ 006755 ---
    // N_GEN 2232 vzu.lst:2307  КОМАНДА 00 23  0000  МОД   СМ
    // N_GEN 2233 vzu.lst:2308  КОМАНДА 00 020 0103  СБР   Е48
    // COMMENT-SOURCE vzu.be:2163
    // BE-COMMENT vzu.be:2163 СБРАСЫВАЕМ 48-Й БИТ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230221300200103
    emit_word(W_0879, f);
    // --- WORD 0880 @ 006756 ---
    // N_GEN 2234 vzu.lst:2309  КОМАНДА 00 036 0157  СДА   64+47
    // N_GEN 2235 vzu.lst:2310  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:2164,2165
    // BE-COMMENT vzu.be:2164 ОСТАВЛЯЕМ ТОЛЬКО МЛАДШИЙ БИТ
    // BE-COMMENT vzu.be:2165 ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036015703007001
    emit_word(W_0880, f);
    // === SECTION: СОСО ===
    // --- WORD 0881 @ 006757 ---
    // N_GEN 2237 vzu.lst:2312  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 2238 vzu.lst:2313  КОМАНДА 00 010 0026  СЧ    22
    // COMMENT-SOURCE vzu.be:2168
    // BE-COMMENT vzu.be:2168 ЧИТАЕМ 22-Е СЛОВО ИПЗ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100026
    emit_word(W_0881, f);
    // --- WORD 0882 @ 006760 ---
    // N_GEN 2239 vzu.lst:2314  КОМАНДА 00 23  0000  МОД   ГУС
    // N_GEN 2240 vzu.lst:2315  КОМАНДА 00 015 0040  ИЛИ   32
    // COMMENT-SOURCE vzu.be:2170
    // BE-COMMENT vzu.be:2170 ОБЪЕДИНЯЕМ С 32-М
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400150040
    emit_word(W_0882, f);
    // --- WORD 0883 @ 006761 ---
    // N_GEN 2241 vzu.lst:2316  КОМАНДА 00 011 0000  И     Е48П17
    // N_GEN 2242 vzu.lst:2317  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:2171,2172
    // BE-COMMENT vzu.be:2171 ВЫДЕЛЯЕМ БИТЫ 48-17
    // BE-COMMENT vzu.be:2172 ВЫХОД
    // SYMTAB SYM Е48П17 owner КАЧКА gens.be.tab:93
    // N2 L: +КАЧКА/Е48П17=072050 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0111205003007001
    emit_word(W_0883, f);
    // === SECTION: НАЙДУ ===
    // --- WORD 0884 @ 006762 ---
    // N_GEN 2244 vzu.lst:2319  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 2245 vzu.lst:2320  КОМАНДА 00 26 06757  ПО    СОСО
    // COMMENT-SOURCE vzu.be:2174,2175
    // BE-COMMENT vzu.be:2174 ПРОВЕРЯЕМ, НЕ КОД 9 ЛИ?
    // BE-COMMENT vzu.be:2175 ЕСЛИ 9 – ПЕРЕХОД К СОСО
    // SYMTAB SYM - (no .be.tab entry; lst label: НАЙДУ)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016202606757
    emit_word(W_0884, f);
    // --- WORD 0885 @ 006763 ---
    // N_GEN 2246 vzu.lst:2321  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 2247 vzu.lst:2322  КОМАНДА 00 012 0151  НТЖ   Е10
    // COMMENT-SOURCE vzu.be:2176,2177
    // BE-COMMENT vzu.be:2176 ВОССТАНАВЛИВАЕМ
    // BE-COMMENT vzu.be:2177 ПРОВЕРЯЕМ НА 10 (Э50 0120)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016200120151
    emit_word(W_0885, f);
    // --- WORD 0886 @ 006764 ---
    // N_GEN 2248 vzu.lst:2323  КОМАНДА 00 000 0000  ЗП    РМР
    // N_GEN 2249 vzu.lst:2324  КОМАНДА 00 036 0105  СДА   64+5
    // COMMENT-SOURCE vzu.be:2178,2179
    // BE-COMMENT vzu.be:2178 СОХРАНЯЕМ КОД В РМР
    // BE-COMMENT vzu.be:2179 ВЫДЕЛЯЕМ СТАРШИЕ БИТЫ
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221500360105
    emit_word(W_0886, f);
    // --- WORD 0887 @ 006765 ---
    // N_GEN 2250 vzu.lst:2325  КОМАНДА 00 26 06767  ПО    ТРУБ
    // N_GEN 2251 vzu.lst:2326  КОМАНДА 00 010 0000  СЧ    РМР
    // COMMENT-SOURCE vzu.be:2180,2181
    // BE-COMMENT vzu.be:2180 ЕСЛИ 0 – ЭКСТРАКОД ТРУБКИ
    // BE-COMMENT vzu.be:2181 ИНАЧЕ ПРОДОЛЖАЕМ
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 R: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260676700102215
    emit_word(W_0887, f);
    // --- WORD 0888 @ 006766 ---
    // N_GEN 2252 vzu.lst:2327  КОМАНДА 00 012 0147  НТЖ   Е12
    // N_GEN 2253 vzu.lst:2328  КОМАНДА 00 27 06770  ПЕ    НАЙДУ1
    // COMMENT-SOURCE vzu.be:2182,2183
    // BE-COMMENT vzu.be:2182 ПРОВЕРЯЕМ НА 12
    // BE-COMMENT vzu.be:2183 ЕСЛИ НЕ 12 – ДАЛЬШЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012014702706770
    emit_word(W_0888, f);
    // === SECTION: ТРУБ ===
    // --- WORD 0889 @ 006767 ---
    // N_GEN 2254 vzu.lst:2329  КОМАНДА 00 010 0116  ТРУБ   СЧ    Е37
    // N_GEN 2255 vzu.lst:2330  КОМАНДА 00 30  0000  ПБ    ТВ40
    // COMMENT-SOURCE vzu.be:2184,2185
    // BE-COMMENT vzu.be:2184 Э50 1210(8) – ГРАФОПОСТРОИТЕЛЬ
    // BE-COMMENT vzu.be:2185 ВЫЗОВ НЕРЕЗИДЕНТА ТРУБКИ
    // SYMTAB SYM ТВ40 owner ДИСП70 disp70.be.tab:694
    // N2 R: +ДИСП70/ТВ40=004442 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010011603004442
    emit_word(W_0889, f);
    // === SECTION: НАЙДУ1 ===
    // --- WORD 0890 @ 006770 ---
    // N_GEN 2256 vzu.lst:2331  КОМАНДА 00 012 0150  НАЙДУ1 НТЖ   Е11
    // N_GEN 2257 vzu.lst:2332  КОМАНДА 00 27 06772  ПЕ    ГРАФИК
    // COMMENT-SOURCE vzu.be:2186,2187
    // BE-COMMENT vzu.be:2186 ПРОВЕРЯЕМ НА 11 (Э50 0130)
    // BE-COMMENT vzu.be:2187 ЕСЛИ НЕ 11 – К ГРАФИКУ
    // SYMTAB SYM - (no .be.tab entry; lst label: НАЙДУ1)
    // PROVENANCE [PROVED lst-code] OBJECT 0012015002706772
    emit_word(W_0890, f);
    // --- WORD 0891 @ 006771 ---
    // N_GEN 2258 vzu.lst:2333  КОМАНДА 00 033 4023  УВВ   ’4023’
    // N_GEN 2259 vzu.lst:2334  КОМАНДА 00 30 07001  ПБ    ЭКВЫХ1
    // COMMENT-SOURCE vzu.be:2188,2189
    // BE-COMMENT vzu.be:2188 Э50 0130(8) – ЧТЕНИЕ РЕГИСТРА
    // BE-COMMENT vzu.be:2189 ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0033402303007001
    emit_word(W_0891, f);
    // --- WORD 0892 @ 006772 ---
    // N_GEN 2260 vzu.lst:2335  КОМАНДА 00 012 0152  ГРАФИК НТЖ   Е9
    // N_GEN 2263 vzu.lst:2338  КОМАНДА 00 26  0000  ПО    ЭСПЕЦ
    // COMMENT-SOURCE vzu.be:2190,2193
    // BE-COMMENT vzu.be:2190 ПРОВЕРЯЕМ НА 9 (Э50 0110)
    // BE-COMMENT vzu.be:2193 ПЕРЕХОД К ЭСПЕЦ (СПЕЦРЕЖИМ)
    // BE-COMMENT vzu.be:2194 Э50 '7600' !ПРОИЗВ. ДЕЙСТВИЯ В РЕЖ. ЯДРА ИЛИ УПР.
    // ГРАФОПОСТР.
    // SYMTAB SYM ЭСПЕЦ owner МОТТ mott.be.tab:412
    // N2 R: +МОТТ/ЭСПЕЦ=077221 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012015202677221
    emit_word(W_0892, f);
    // === SECTION: .НЕТ0 ===
    // --- WORD 0893 @ 006773 ---
    // N_GEN 2267 vzu.lst:2342  КОМАНДА 00 012 0154  НТЖ   Е7
    // N_GEN 2268 vzu.lst:2343  КОМАНДА 00 26  0000  ПО    ЭКПАУЗ
    // COMMENT-SOURCE vzu.be:2197,2198
    // BE-COMMENT vzu.be:2197 ПРОВЕРЯЕМ НА 7 (Э50 0070)
    // BE-COMMENT vzu.be:2198 Э50 7700-ПАУЗА
    // SYMTAB SYM ЭКПАУЗ owner БОЭК1 boek1.be.tab:379
    // N2 R: +БОЭК1/ЭКПАУЗ=016464 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012015402616464
    emit_word(W_0893, f);
    // --- WORD 0894 @ 006774 ---
    // N_GEN 2269 vzu.lst:2344  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 2270 vzu.lst:2345  КОМАНДА 00 27 06776  ПЕ    ЭКВВ9
    // COMMENT-SOURCE vzu.be:2199,2200
    // BE-COMMENT vzu.be:2199 ВОССТАНАВЛИВАЕМ
    // BE-COMMENT vzu.be:2200 ЕСЛИ НЕ 1 – ДАЛЬШЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016202706776
    emit_word(W_0894, f);
    // --- WORD 0895 @ 006775 ---
    // N_GEN 2271 vzu.lst:2346  КОМАНДА 00 010 0126  СЧ    Е29
    // N_GEN 2272 vzu.lst:2347  КОМАНДА 00 30  0000  ПБ    ТВ40
    // COMMENT-SOURCE vzu.be:2201,2202
    // BE-COMMENT vzu.be:2201 ИНАЧЕ Э50 0100(8) – ЗАПРОС
    // BE-COMMENT vzu.be:2202 ШИФРА ЗАДАЧИ
    // SYMTAB SYM ТВ40 owner ДИСП70 disp70.be.tab:694
    // N2 R: +ДИСП70/ТВ40=004442 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010012603004442
    emit_word(W_0895, f);
    // === SECTION: ЭКВВ9 ===
    // --- WORD 0896 @ 006776 ---
    // N_GEN 2273 vzu.lst:2348  КОМАНДА 00 012 0161  ЭКВВ9  НТЖ   Е2
    // N_GEN 2274 vzu.lst:2349  КОМАНДА 00 26 07002  ПО    ЭКВВ6
    // COMMENT-SOURCE vzu.be:2203,2204
    // BE-COMMENT vzu.be:2203 ПРОВЕРЯЕМ НА 2
    // BE-COMMENT vzu.be:2204 ЕСЛИ 2 – ПЕРЕХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: ЭКВВ9)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016102607002
    emit_word(W_0896, f);
    // --- WORD 0897 @ 006777 ---
    // N_GEN 2275 vzu.lst:2350  КОМАНДА 00 012 0162  НТЖ   Е1
    // N_GEN 2276 vzu.lst:2351  КОМАНДА 00 27 07005  ПЕ    МЭК
    // COMMENT-SOURCE vzu.be:2205,2206
    // BE-COMMENT vzu.be:2205 ВОССТАНАВЛИВАЕМ
    // BE-COMMENT vzu.be:2206 ЕСЛИ НЕ 3 – К МЭК
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0012016202707005
    emit_word(W_0897, f);
    // --- WORD 0898 @ 007000 ---
    // N_GEN 2277 vzu.lst:2352  КОМАНДА 00 042 0032  СЧИ   ’32’
    // N_GEN 2278 vzu.lst:2353  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE vzu.be:2207,2208
    // BE-COMMENT vzu.be:2207 ИНАЧЕ Э50 0200 – ЗАПРОС
    // BE-COMMENT vzu.be:2208 СОСТОЯНИЯ ЛИСТА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0042003200400016
    emit_word(W_0898, f);
    // === SECTION: ЭКВЫХ1 ===
    // --- WORD 0899 @ 007001 ---
    // N_GEN 2279 vzu.lst:2356  КОМАНДА 00 000 0000  ЭКВЫХ1 ЗП    СМ
    // N_GEN 2280 vzu.lst:2357  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE vzu.be:2209,2210
    // BE-COMMENT vzu.be:2209 СОХРАНЯЕМ РЕЗУЛЬТАТ НА СМ
    // BE-COMMENT vzu.be:2210 СТАНДАРТНЫЙ ВЫХОД ИЗ ЭКСТРАКОДА
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221303005000
    emit_word(W_0899, f);
    // === SECTION: ЭКВВ6 ===
    // --- WORD 0900 @ 007002 ---
    // N_GEN 2281 vzu.lst:2358  КОМАНДА 00 23  0000  ЭКВВ6  МОД   ГУС
    // N_GEN 2282 vzu.lst:2359  КОМАНДА 00 010 0041  СЧ    33
    // COMMENT-SOURCE vzu.be:2211,2212
    // BE-COMMENT vzu.be:2211 Э50 0201 – ЗАПРОС СОСТОЯНИЯ
    // BE-COMMENT vzu.be:2212 ВСЕХ ЛИСТОВ ЗАДАЧИ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230047400100041
    emit_word(W_0900, f);
    // --- WORD 0901 @ 007003 ---
    // N_GEN 2283 vzu.lst:2360  КОМАНДА 00 036 0112  СДА   64+10
    // N_GEN 2284 vzu.lst:2361  КОМАНДА 00 011 0000  И     П3777
    // COMMENT-SOURCE vzu.be:2213,2214
    // BE-COMMENT vzu.be:2213 ВЫДЕЛЯЕМ НОМЕР ЛИСТА
    // BE-COMMENT vzu.be:2214 МАСКА МЛАДШИХ 12 БИТ
    // SYMTAB SYM П3777 owner ДИСП70 disp70.be.tab:511
    // N2 R: +ДИСП70/П3777=000164 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036011200110164
    emit_word(W_0901, f);
    // --- WORD 0902 @ 007004 ---
    // N_GEN 2285 vzu.lst:2362  КОМАНДА 00 000 0000  ЗП    СМ
    // N_GEN 2286 vzu.lst:2363  КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // N2 R: +ДИСП70/ЭКВЫХ=005000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221303005000
    emit_word(W_0902, f);
    // === SECTION: МЭК ===
    // --- WORD 0903 @ 007005 ---
    // N_GEN 2287 vzu.lst:2364  КОМАНДА 00 012 0000  МЭК    НТЖ   П12
    // N_GEN 2288 vzu.lst:2365  КОМАНДА 00 27  0000  ПЕ    ЭКВВ
    // COMMENT-SOURCE vzu.be:2217,2218
    // BE-COMMENT vzu.be:2217 ПРОВЕРЯЕМ НА 12 (Э50 0140?)
    // BE-COMMENT vzu.be:2218 ЕСЛИ НЕ 12 – К ЭКВВ
    // SYMTAB SYM П12 owner ДИСП70 disp70.be.tab:494
    // N2 L: +ДИСП70/П12=000547 +extra 20000
    // N2 R: +ДИСП70/ЭКВВ=004763 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012054702704763
    emit_word(W_0903, f);
    // --- WORD 0904 @ 007006 ---
    // N_GEN 2289 vzu.lst:2366  КОМАНДА 00 010 0000  СЧ    ЕПУСК
    // N_GEN 2290 vzu.lst:2367  КОМАНДА 00 30  0000  ПБ    ТВ40
    // COMMENT-SOURCE vzu.be:2219
    // BE-COMMENT vzu.be:2219 ИНАЧЕ Э50 0140 – ПУСК ЗАДАЧИ?
    // SYMTAB SYM ЕПУСК owner СОСТАВ sostav.be.tab:92
    // N2 L: +СОСТАВ/ЕПУСК=000121 +extra 00000
    // N2 R: +ДИСП70/ТВ40=004442 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010012103004442
    emit_word(W_0904, f);
    // === SECTION: ЗАГЛ7А ===
    // --- WORD 0905 @ 007007 ---
    // N_GEN 2295 vzu.lst:2372  КОМАНДА 00 33 00000  ЗАГЛ7А СТОП
    // N_GEN 2296 vzu.lst:2373  КОМАНДА 00 30 07007  ПБ    ЗАГЛ7А
    // COMMENT-SOURCE vzu.be:2225
    // BE-COMMENT vzu.be:2225 ИНАЧЕ ОСТАНОВ (ЗАГЛУШКА)
    // SYMTAB SYM ЗАГЛ7А vzu.be.tab:131
    // PROVENANCE [PROVED lst-code] OBJECT 0330000003007007
    emit_word(W_0905, f);
    // === SECTION: ШЗПРИ7 ===
    // --- WORD 0906 @ 007010 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЗПРИ7 vzu.be.tab:326
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0906, f);
    // === SECTION: КИК7А ===
    // --- WORD 0907 @ 007011 ---
    // N_GEN 2304 vzu.lst:2381  КОМАНДА 00 040 0017  КИК7А  УИ    М17  <-- ИЗ
    // ДИСП70.КИК
    // N_GEN 2305 vzu.lst:2382  КОМАНДА 00 036 0077  СДА   64-1
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM КИК7А vzu.be.tab:147
    // PROVENANCE [PROVED lst-code] OBJECT 0040001700360077
    emit_word(W_0907, f);
    // --- WORD 0908 @ 007012 ---
    // N_GEN 2306 vzu.lst:2383  КОМАНДА 00 031 0000  СЧМР
    // N_GEN 2307 vzu.lst:2384  КОМАНДА 00 040 0016  УИ    М16
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0031000000400016
    emit_word(W_0908, f);
    // --- WORD 0909 @ 007013 ---
    // N_GEN 2308 vzu.lst:2385  КОМАНДА 16 010 7021  СЧ    ШЗАГС7(М16)
    // N_GEN 2309 vzu.lst:2386  КОМАНДА 17 011 0102  И     Е48-1(М17)
    // COMMENT-SOURCE vzu.be:2240,2241
    // BE-COMMENT vzu.be:2240 ПРОВЕРКА ШКАЛЫ ОТЛОЖЕННЫХ
    // BE-COMMENT vzu.be:2241 ЗАПРОСОВ ДЛЯ ДАННОЙ ЗАДАЧИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7010702174110102
    emit_word(W_0909, f);
    // --- WORD 0910 @ 007014 ---
    // N_GEN 2310 vzu.lst:2387  КОМАНДА 00 26 07017  ПО    КИК7Б
    // N_GEN 2311 vzu.lst:2388  КОМАНДА 17 010 0000  СЧ    ТУSАБ(М17)
    // COMMENT-SOURCE vzu.be:2242,2243
    // BE-COMMENT vzu.be:2242 ЕСЛИ НЕТ – ПРОПУСК
    // BE-COMMENT vzu.be:2243 ИНАЧЕ БЕРЁМ ОПИСАТЕЛЬ АБОНЕНТА
    // SYMTAB SYM - (R: NO OWNER for ТУSАБ)
    // N2 R: NO OWNER for ТУSАБ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260701775101603
    emit_word(W_0910, f);
    // --- WORD 0911 @ 007015 ---
    // N_GEN 2312 vzu.lst:2389  КОМАНДА 16 026 7023  СД    МАСАС7(М16)
    // N_GEN 2313 vzu.lst:2390  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE vzu.be:2244,2245
    // BE-COMMENT vzu.be:2244 НАКЛАДЫВАЕМ МАСКУ НАПРАВЛЕНИЯ
    // BE-COMMENT vzu.be:2245 ВЫДЕЛЯЕМ КОД ОПЕРАЦИИ (0-7)
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7026702300111163
    emit_word(W_0911, f);
    // --- WORD 0912 @ 007016 ---
    // N_GEN 2314 vzu.lst:2391  КОМАНДА 00 132 0000  КК    26
    // COMMENT-SOURCE vzu.be:2246
    // BE-COMMENT vzu.be:2246 '70000'      , ЗАПИСЬ В 0-Ю ЯЧЕЙКУ БУФЕРА
    // BE-COMMENT vzu.be:2247 КАДОПАМ (132₈) – ВЫЗОВ ПРЕРЫВАНИЯ В Э-60
    // SYMTAB SYM - (no .be.tab entry; lst label: * КАДОП)
    // PROVENANCE [PROVED lst-code] OBJECT 0132000002200000
    emit_word(W_0912, f);
    // === SECTION: КИК7Б ===
    // --- WORD 0913 @ 007017 ---
    // N_GEN 2316 vzu.lst:2394  КОМАНДА 00 010 0000  КИК7Б  СЧ    И17
    // N_GEN 2317 vzu.lst:2395  КОМАНДА 00 040 0017  УИ    М17
    // COMMENT-SOURCE vzu.be:2248
    // BE-COMMENT vzu.be:2248 ВОССТАНАВЛИВАЕМ М17
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 L: +ДИСП70/И17=002220 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010222000400017
    emit_word(W_0913, f);
    // --- WORD 0914 @ 007020 ---
    // N_GEN 2318 vzu.lst:2396  КОМАНДА 00 30  0000  ПБ    КИК1
    // COMMENT-SOURCE vzu.be:2250
    // BE-COMMENT vzu.be:2250 ПЕРЕХОД К ВОССТАНОВЛЕНИЮ ЗАДАЧИ
    // SYMTAB SYM КИК1 owner ДИСП70 disp70.be.tab:329
    // N2 L: +ДИСП70/КИК1=004371 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300437102200000
    emit_word(W_0914, f);
    // === SECTION: ШЗАГС7 ===
    // --- WORD 0915 @ 007021 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШЗАГС7 vzu.be.tab:325
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0915, f);
    // --- WORD 0916 @ 007022 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0916, f);
    // === SECTION: МАСАС7 ===
    // --- WORD 0917 @ 007023 ---
    // N_GEN 2321 vzu.lst:2400  КОМАНДА 4400000000 000000  МАСАС7 КОНД
    // М47В’1’М44В’1’
    // COMMENT-SOURCE vzu.be:2253
    // BE-COMMENT vzu.be:2253 МАСКА НАПРАВЛЕНИЯ 0
    // SYMTAB SYM - (no .be.tab entry; lst label: МАСАС7)
    // PROVENANCE [PROVED lst-data] OBJECT 4400000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 007024 ---
    // N_GEN 2322 vzu.lst:2401  КОМАНДА 4000000000 000000  КОНД  М47В’1’
    // COMMENT-SOURCE vzu.be:2254
    // BE-COMMENT vzu.be:2254 МАСКА НАПРАВЛЕНИЯ 1
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-data] OBJECT 4000000000000000
    emit_word(W_0918, f);
    // === SECTION: ШКУТ ===
    // --- WORD 0919 @ 007025 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКУТ vzu.be.tab:328
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0919, f);
    // --- WORD 0920 @ 007026 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0920, f);
    // === SECTION: ВЫЗКЧ ===
    // --- WORD 0921 @ 007027 ---
    // N_GEN 2327 vzu.lst:2406  КОМАНДА 00 000 0000  ВЫЗКЧ  ЗП    ЯЧКЧ
    // N_GEN 2328 vzu.lst:2407  КОМАНДА 00 010 0000  СЧ    ГУС
    // COMMENT-SOURCE vzu.be:2259,2260
    // BE-COMMENT vzu.be:2259 СОХРАНЕНИЕ КЛЮЧА В ЯЧКЧ
    // BE-COMMENT vzu.be:2260 ПРОВЕРКА ТИПА ЗАДАЧИ
    // SYMTAB SYM ЯЧКЧ owner ДИСП70 disp70.be.tab:913
    // N2 L: +ДИСП70/ЯЧКЧ=001530 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000153000100474
    emit_word(W_0921, f);
    // --- WORD 0922 @ 007030 ---
    // N_GEN 2329 vzu.lst:2408  КОМАНДА 16 24 00000  УИА   (М16)
    // N_GEN 2330 vzu.lst:2409  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:2261,2262
    // BE-COMMENT vzu.be:2261 СБРОС М16
    // BE-COMMENT vzu.be:2262 ПО 48-МУ БИТУ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 7240000000110103
    emit_word(W_0922, f);
    // --- WORD 0923 @ 007031 ---
    // N_GEN 2331 vzu.lst:2410  КОМАНДА 00 27 07035  ПЕ    СИС
    // N_GEN 2332 vzu.lst:2411  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:2263,2264
    // BE-COMMENT vzu.be:2263 ЕСЛИ СУПЕРВИЗОР – ОТЛОЖЕННЫЙ ВЫЗОВ
    // BE-COMMENT vzu.be:2264 ИНАЧЕ ПОЛЬЗОВАТЕЛЬСКАЯ ЗАДАЧА
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270703502300474
    emit_word(W_0923, f);
    // --- WORD 0924 @ 007032 ---
    // N_GEN 2333 vzu.lst:2412  КОМАНДА 00 010 0004  СЧ    4
    // N_GEN 2334 vzu.lst:2413  КОМАНДА 00 036 0130  СДА   64+24
    // COMMENT-SOURCE vzu.be:2265,2266
    // BE-COMMENT vzu.be:2265 ЧИТАЕМ 4-Е СЛОВО ИПЗ
    // BE-COMMENT vzu.be:2266 ВЫДЕЛЯЕМ НОМЕР КАНАЛА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000400360130
    emit_word(W_0924, f);
    // --- WORD 0925 @ 007033 ---
    // N_GEN 2335 vzu.lst:2414  КОМАНДА 00 040 0016  УИ    М16
    // N_GEN 2336 vzu.lst:2415  КОМАНДА 16 34  0000  ПИО   СТ175(М16)
    // COMMENT-SOURCE vzu.be:2268
    // BE-COMMENT vzu.be:2268 ЕСЛИ 0 – АВАРИЙНЫЙ ОСТАНОВ
    // SYMTAB SYM СТ175 owner ДИСП70 disp70.be.tab:634
    // N2 R: +ДИСП70/СТ175=000175 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0040001673400175
    emit_word(W_0925, f);
    // === SECTION: СММ16 ===
    // --- WORD 0926 @ 007034 ---
    // N_GEN 2337 vzu.lst:2416  КОМАНДА 00 010 0000  СММ16  СЧ    СМ
    // N_GEN 2338 vzu.lst:2417  КОМАНДА 16 30 00000  ПБ    (М16)
    // COMMENT-SOURCE vzu.be:2269,2270
    // BE-COMMENT vzu.be:2269 ВОССТАНАВЛИВАЕМ СУММАТОР
    // BE-COMMENT vzu.be:2270 ПЕРЕДАЁМ УПРАВЛЕНИЕ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221373000000
    emit_word(W_0926, f);
    // === SECTION: СИС ===
    // --- WORD 0927 @ 007035 ---
    // N_GEN 2339 vzu.lst:2418  КОМАНДА 00 010 0000  СИС    СЧ    ГРУП+1
    // N_GEN 2340 vzu.lst:2421  КОМАНДА 00 23  0000  МОД   НЗАД
    // COMMENT-SOURCE vzu.be:2271,2272
    // BE-COMMENT vzu.be:2271 СУПЕРВИЗОР: ВКЛЮЧАЕМ ЗАДАЧУ В
    // BE-COMMENT vzu.be:2272 ГРУППУ ОЖИДАЮЩИХ
    // SYMTAB SYM ГРУП owner ДИСП70 disp70.be.tab:94
    // N2 L: +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
    // N2 R: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010232002302222
    emit_word(W_0927, f);
    // --- WORD 0928 @ 007036 ---
    // N_GEN 2341 vzu.lst:2422  КОМАНДА 00 015 0102  ИЛИ   Е48-1
    // N_GEN 2342 vzu.lst:2423  КОМАНДА 00 000 0000  ЗП    ГРУП+1
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ГРУП owner ДИСП70 disp70.be.tab:94
    // N2 R: +ДИСП70/ГРУП=002317 +literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0015010200002320
    emit_word(W_0928, f);
    // --- WORD 0929 @ 007037 ---
    // N_GEN 2343 vzu.lst:2424  КОМАНДА 00 010 0000  СЧ    ЯЧКЧ
    // N_GEN 2344 vzu.lst:2425  КОМАНДА 00 23  0000  МОД   ГУС
    // COMMENT-SOURCE vzu.be:2275
    // BE-COMMENT vzu.be:2275 КОПИРУЕМ КЛЮЧ В ИНФСЛП
    // SYMTAB SYM ЯЧКЧ owner ДИСП70 disp70.be.tab:913
    // N2 L: +ДИСП70/ЯЧКЧ=001530 +extra 00000
    // N2 R: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010153002300474
    emit_word(W_0929, f);
    // --- WORD 0930 @ 007040 ---
    // N_GEN 2345 vzu.lst:2426  КОМАНДА 00 000 0000  ЗП    ИНФСЛП
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ИНФСЛП owner ДИСП70 disp70.be.tab:310
    // N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000010302200000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 007041 ---
    // N_GEN 2347 vzu.lst:2429  КОМАНДА 00 042 0027  СЧИ   М27
    // N_GEN 2348 vzu.lst:2430  КОМАНДА 00 011 0000  И     П7
    // COMMENT-SOURCE vzu.be:2279
    // BE-COMMENT vzu.be:2279 ПРОВЕРЯЕМ М27 НА ОШИБКУ
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 R: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042002700111163
    emit_word(W_0931, f);
    // --- WORD 0932 @ 007042 ---
    // N_GEN 2349 vzu.lst:2431  КОМАНДА 00 27  0000  ПЕ    СТ175
    // N_GEN 2350 vzu.lst:2432  КОМАНДА 00 30  0000  ПБ    ХЛИМ
    // COMMENT-SOURCE vzu.be:2281,2282
    // BE-COMMENT vzu.be:2281 ПРИ ОШИБКЕ – АВАРИЙНЫЙ ОСТАНОВ
    // BE-COMMENT vzu.be:2282 ИНАЧЕ ПЕРЕХОД К ХЛИМ
    // BE-COMMENT vzu.be:2286 УЧАСТОК УСЛОВНОЙ КОМПИЛЯЦИИ ДЛЯ К-71
    // BE-COMMENT vzu.be:2287 ОПРЕДЕЛЯЕТ ПОВЕДЕНИЕ ЗАГЛУШЕК ГП
    // SYMTAB SYM СТ175 owner ДИСП70 disp70.be.tab:634
    // N2 L: +ДИСП70/СТ175=000175 +extra 00000
    // N2 R: NO ADDRESS for ХЛАМ/ХЛИМ
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270017503067276
    emit_word(W_0932, f);
    // --- WORD 0933 @ 007043 ---
    // N_GEN 2362 vzu.lst:2444  КОМАНДА 00 30  0000  ЗАГЛ7Б ПБ    ТУ10
    // COMMENT-SOURCE vzu.be:2294
    // BE-COMMENT vzu.be:2294 ЗАГЛУШКА ДЛЯ ГП: ПЕРЕХОД НА
    // BE-COMMENT vzu.be:2295 ТАЙМЕР (ВОЗВРАТ В ДИСП70)
    // BE-COMMENT vzu.be:2298 ДЛЯ ВАРИАНТА С Э50 '7600' = ГП
    // SYMTAB SYM ТУ10 owner ДИСП70 disp70.be.tab:726
    // N2 L: +ДИСП70/ТУ10=003664 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300366402200000
    emit_word(W_0933, f);
    // === SECTION: ШКАЭКО ===
    // --- WORD 0934 @ 007044 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШКАЭКО vzu.be.tab:327
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0934, f);
    // === SECTION: ВЫДАС7 ===
    // --- WORD 0935 @ 007045 ---
    // N_GEN 2375 vzu.lst:2458  КОМАНДА 00 010 7025  ВЫДАС7 СЧ    ШКУТ
    // N_GEN 2376 vzu.lst:2459  КОМАНДА 02 011 0103  И     Е48(М2)
    // COMMENT-SOURCE vzu.be:2309,2310
    // BE-COMMENT vzu.be:2309 ШКАЛА ТЕРМИНАЛОВ ЧЕРЕЗ ДКС
    // BE-COMMENT vzu.be:2310 ПРОВЕРЯЕМ БИТ ДЛЯ ДАННОГО
    // BE-COMMENT vzu.be:2311 ТЕРМИНАЛА (М2)
    // SYMTAB SYM ВЫДАС7 vzu.be.tab:62
    // PROVENANCE [PROVED lst-code] OBJECT 0010702510110103
    emit_word(W_0935, f);
    // --- WORD 0936 @ 007046 ---
    // N_GEN 2378 vzu.lst:2461  КОМАНДА 00 26  0000  ПО    НЕSТРМ
    // N_GEN 2380 vzu.lst:2463  КОМАНДА 00 23  0000  МОД   БАЗСВ7
    // COMMENT-SOURCE vzu.be:2312,2314
    // BE-COMMENT vzu.be:2312 ЕСЛИ ТЕРМИНАЛ НЕ ЧЕРЕЗ ДКС –
    // BE-COMMENT vzu.be:2313 ПЕРЕХОД К неSтрм (КВУ)
    // BE-COMMENT vzu.be:2314 ИНАЧЕ ИСПОЛЬЗУЕМ БАЗОВЫЙ
    // BE-COMMENT vzu.be:2315 АДРЕС СВЯЗЬ7
    // SYMTAB SYM НЕSТРМ owner БОЭК1 boek1.be.tab:233
    // N2 L: +БОЭК1/НЕSТРМ=017152 +extra 00000
    // N2 R: NO ADDRESS for МОТТ/БАЗСВ7
    // PROVENANCE [TESTED lst-reloc] OBJECT 0261715202371422
    emit_word(W_0936, f);
    // --- WORD 0937 @ 007047 ---
    // N_GEN 2382 vzu.lst:2465  КОМАНДА 00 30  0000  ПБ    ПРМНТР-СВЯЗЬ7
    // COMMENT-SOURCE vzu.be:2316
    // BE-COMMENT vzu.be:2316 ПЕРЕХОД К ПРИЁМУ ОТ Н-ТЕРМИНАЛА
    // BE-COMMENT vzu.be:2317 !РАБОТА ПО ВЫДАЧЕ ЧЕРЕЗ ДКС
    // SYMTAB SYM - (L: NO OWNER for ПРМНТР)
    // N2 L: NO OWNER for ПРМНТР
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300045002200000
    emit_word(W_0937, f);
    // === SECTION: КМАС7 ===
    // --- WORD 0938 @ 007050 ---
    // N_GEN 2384 vzu.lst:2468  КОМАНДА 10 24 00106  КМАС7  УИА   Е45(М10)
    // N_GEN 2385 vzu.lst:2469  КОМАНДА 00 010 7025  СЧ    ШКУТ
    // COMMENT-SOURCE vzu.be:2318,2319
    // BE-COMMENT vzu.be:2318 УСТАНАВЛИВАЕМ ПРИЗНАК КМАС
    // BE-COMMENT vzu.be:2319 ПРОВЕРЯЕМ ТЕРМИНАЛ
    // SYMTAB SYM КМАС7 vzu.be.tab:149
    // PROVENANCE [PROVED lst-code] OBJECT 4240010600107025
    emit_word(W_0938, f);
    // --- WORD 0939 @ 007051 ---
    // N_GEN 2386 vzu.lst:2470  КОМАНДА 02 011 0103  И     Е48(М2)
    // N_GEN 2387 vzu.lst:2471  КОМАНДА 00 23  0000  МОД   БАЗСВ7
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for МОТТ/БАЗСВ7
    // PROVENANCE [TESTED lst-reloc] OBJECT 1011010302371422
    emit_word(W_0939, f);
    // --- WORD 0940 @ 007052 ---
    // N_GEN 2388 vzu.lst:2472  КОМАНДА 00 27  0000  ПЕ    КНЦМСВ-СВЯЗЬ7
    // N_GEN 2390 vzu.lst:2474  КОМАНДА 00 30  0000  ПБ    КМ1А
    // COMMENT-SOURCE vzu.be:2322,2324
    // BE-COMMENT vzu.be:2322 ЕСЛИ ДКС – ПЕРЕХОД К КНЦМСВ
    // BE-COMMENT vzu.be:2323 (ПРОДОЛЖЕНИЕ ОБРАБОТКИ МАССИВА)
    // BE-COMMENT vzu.be:2324 ИНАЧЕ ОБЫЧНЫЙ ВЫВОД
    // SYMTAB SYM КНЦМСВ owner СВЯЗЬ7 svyaz7.be.tab:86
    // N2 L: +СВЯЗЬ7/КНЦМСВ=040521 -СВЯЗЬ7/СВЯЗЬ7=040000 +extra 00000
    // N2 R: NO OWNER for КМ1А
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270052103007531
    emit_word(W_0940, f);
    // === SECTION: Э1 ===
    // --- WORD 0941 @ 007053 ---
    // N_GEN 2392 vzu.lst:2476  КОМАНДА 00 010 0000  Э1     СЧ    ГУС
    // N_GEN 2393 vzu.lst:2477  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:2326,2327
    // BE-COMMENT vzu.be:2326 НАЧАЛО ОБРАБОТКИ ЭКСТРАКОДОВ
    // BE-COMMENT vzu.be:2327 ПРОВЕРЯЕМ ТИП ЗАДАЧИ
    // SYMTAB SYM ГУС owner ДИСП70 disp70.be.tab:95
    // N2 L: +ДИСП70/ГУС=000474 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010047400110103
    emit_word(W_0941, f);
    // --- WORD 0942 @ 007054 ---
    // N_GEN 2394 vzu.lst:2478  КОМАНДА 00 26 07057  ПО    Э1Б
    // N_GEN 2398 vzu.lst:2482  КОМАНДА 00 010 7044  СЧ    ШКАЭКО
    // COMMENT-SOURCE vzu.be:2328,2332
    // BE-COMMENT vzu.be:2328 ЕСЛИ ПОЛЬЗОВАТЕЛЬСКАЯ –
    // BE-COMMENT vzu.be:2329 ПЕРЕХОД К ПРОВЕРКЕ ЭКО
    // BE-COMMENT vzu.be:2330 ПРИ ПРИНУД. ВЫПОЛНЕНИИ ЭКСТ.
    // BE-COMMENT vzu.be:2331 В "ЭКО" НЕ ПОПАДАЕМ
    // BE-COMMENT vzu.be:2332 ДЛЯ СУПЕРВИЗОРА ПРОВЕРЯЕМ,
    // SYMTAB SYM - (no .be.tab entry; lst label: *В "ЭКО)
    // PROVENANCE [PROVED lst-code] OBJECT 0260705700107044
    emit_word(W_0942, f);
    // --- WORD 0943 @ 007055 ---
    // N_GEN 2399 vzu.lst:2483  КОМАНДА 00 23  0000  МОД   НЗАД
    // N_GEN 2400 vzu.lst:2486  КОМАНДА 00 011 0102  И     Е48-1
    // COMMENT-SOURCE vzu.be:2333
    // BE-COMMENT vzu.be:2333 ЕСТЬ ЛИ ГОТОВНОСТЬ ЭКО
    // SYMTAB SYM НЗАД owner ДИСП70 disp70.be.tab:444
    // N2 L: +ДИСП70/НЗАД=002222 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230222200110102
    emit_word(W_0943, f);
    // --- WORD 0944 @ 007056 ---
    // N_GEN 2401 vzu.lst:2487  КОМАНДА 00 26  0000  ПО    Э1А
    // COMMENT-SOURCE vzu.be:2335
    // BE-COMMENT vzu.be:2335 ЕСЛИ НЕТ – ПЕРЕХОД В ДИСП70
    // SYMTAB SYM Э1А owner ДИСП70 disp70.be.tab:860
    // N2 L: +ДИСП70/Э1А=004750 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260475002200000
    emit_word(W_0944, f);
    // === SECTION: Э1Б ===
    // --- WORD 0945 @ 007057 ---
    // N_GEN 2402 vzu.lst:2489  КОМАНДА 16 25 77645  Э1Б    СЛИА  -’133’(М16)
    // N_GEN 2403 vzu.lst:2490  КОМАНДА 00 23  0000  МОД   БАЗЭКО
    // COMMENT-SOURCE vzu.be:2336,2337
    // BE-COMMENT vzu.be:2336 ВЫЧИТАЕМ КОД Э50'133'
    // BE-COMMENT vzu.be:2337 ЕСЛИ СОВПАДАЕТ С БАЗОВЫМ
    // SYMTAB SYM - (R: NO OWNER for БАЗЭКО)
    // N2 R: NO OWNER for БАЗЭКО
    // PROVENANCE [TESTED lst-reloc] OBJECT 7257764502371674
    emit_word(W_0945, f);
    // --- WORD 0946 @ 007060 ---
    // N_GEN 2404 vzu.lst:2491  КОМАНДА 16 34  0000  ПИО   Э1В-ЭКО(М16)
    // N_GEN 2405 vzu.lst:2492  КОМАНДА 16 25 00133  СЛИА  Е24(М16)
    // COMMENT-SOURCE vzu.be:2338,2339
    // BE-COMMENT vzu.be:2338 ЭКО, ПЕРЕХОД К ЭКО
    // BE-COMMENT vzu.be:2339 ВОССТАНАВЛИВАЕМ И ПРОВЕРЯЕМ
    // SYMTAB SYM Э1В owner ЭКО eko.be.tab:86
    // N2 L: +ЭКО/Э1В=010061 -ЭКО/ЭКО=010000 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7340006172500133
    emit_word(W_0946, f);
    // --- WORD 0947 @ 007061 ---
    // N_GEN 2406 vzu.lst:2493  КОМАНДА 00 30  0000  ПБ    Э1А
    // COMMENT-SOURCE vzu.be:2340
    // BE-COMMENT vzu.be:2340 ИНАЧЕ В ДИСП70
    // SYMTAB SYM Э1А owner ДИСП70 disp70.be.tab:860
    // N2 L: +ДИСП70/Э1А=004750 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300475002200000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 007062 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0948, f);
    // --- WORD 0949 @ 007063 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0949, f);
    // --- WORD 0950 @ 007064 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0950, f);
    // --- WORD 0951 @ 007065 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0951, f);
    // --- WORD 0952 @ 007066 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0952, f);
    // === SECTION: .ОБЩ1А ===
    // --- WORD 0953 @ 007067 ---
    // N_GEN 2411 vzu.lst:2499  КОМАНДА 00 037 0003  РЖА   3
    // N_GEN 2412 vzu.lst:2500  КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
    // COMMENT-SOURCE vzu.be:2345,2346
    // BE-COMMENT vzu.be:2345 СБРОС РАУ
    // BE-COMMENT vzu.be:2346 ПРОВЕРЯЕМ ВРЕМЯ ПОСЛЕДНЕГО
    // SYMTAB SYM ВРЕМЯ owner ДИСП70 disp70.be.tab:66
    // N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0037000300101345
    emit_word(W_0953, f);
    // --- WORD 0954 @ 007070 ---
    // N_GEN 2413 vzu.lst:2501  КОМАНДА 00 005 0000  ВЧ    ВРЗАПР
    // N_GEN 2414 vzu.lst:2502  КОМАНДА 00 000 0000  ЗП    РЭ1
    // COMMENT-SOURCE vzu.be:2347
    // BE-COMMENT vzu.be:2347 ЗАПРОСА
    // SYMTAB SYM ВРЗАПР owner ДИСП70 disp70.be.tab:70
    // N2 L: +ДИСП70/ВРЗАПР=001172 +extra 50000
    // N2 R: +ДИСП70/РЭ1=002204 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0005117200002204
    emit_word(W_0954, f);
    // --- WORD 0955 @ 007071 ---
    // N_GEN 2415 vzu.lst:2503  КОМАНДА 00 014 0000  ЗНАК  РЭ1
    // N_GEN 2416 vzu.lst:2504  КОМАНДА 00 036 0106  СДА   64+6
    // COMMENT-SOURCE vzu.be:2349,2350
    // BE-COMMENT vzu.be:2349 ОПРЕДЕЛЯЕМ ЗНАК
    // BE-COMMENT vzu.be:2350 ЕСЛИ ПРОШЛО МНОГО ВРЕМЕНИ
    // SYMTAB SYM РЭ1 owner ДИСП70 disp70.be.tab:593
    // N2 L: +ДИСП70/РЭ1=002204 +extra 40000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0014220400360106
    emit_word(W_0955, f);
    // --- WORD 0956 @ 007072 ---
    // N_GEN 2417 vzu.lst:2505  КОМАНДА 00 26  0000  ПО    БМВ
    // N_GEN 2418 vzu.lst:2506  КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
    // COMMENT-SOURCE vzu.be:2351,2352
    // BE-COMMENT vzu.be:2351 ПЕРЕХОД К БМВ (СБРОС)
    // BE-COMMENT vzu.be:2352 ИНАЧЕ ОБНОВЛЯЕМ ВРЕМЯ
    // SYMTAB SYM БМВ owner ДИСП70 disp70.be.tab:38
    // N2 L: +ДИСП70/БМВ=003750 +extra 00000
    // N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260375000101345
    emit_word(W_0956, f);
    // --- WORD 0957 @ 007073 ---
    // N_GEN 2419 vzu.lst:2507  КОМАНДА 00 000 0000  ЗП    ВРЗАПР
    // N_GEN 2420 vzu.lst:2508  КОМАНДА 15 24 77775  УИА   -3(М15)
    // COMMENT-SOURCE vzu.be:2354
    // BE-COMMENT vzu.be:2354 ПОДГОТАВЛИВАЕМ ЦИКЛ
    // SYMTAB SYM ВРЗАПР owner ДИСП70 disp70.be.tab:70
    // N2 L: +ДИСП70/ВРЗАПР=001172 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000117266477775
    emit_word(W_0957, f);
    // --- WORD 0958 @ 007074 ---
    // N_GEN 2421 vzu.lst:2509  КОМАНДА 00 30  0000  ПБ    ЗАПР1
    // COMMENT-SOURCE vzu.be:2355
    // BE-COMMENT vzu.be:2355 ПЕРЕХОД К ЗАПР1
    // SYMTAB SYM ЗАПР1 owner ДИСП70 bonbot.be.tab:127
    // N2 L: +ДИСП70/ЗАПР1=004461 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0300446102200000
    emit_word(W_0958, f);
    // === SECTION: ЭККВМ ===
    // --- WORD 0959 @ 007075 ---
    // N_GEN 2423 vzu.lst:2512  КОМАНДА 00 012 0000  НТЖ   КЛЮЧ
    // N_GEN 2424 vzu.lst:2513  КОМАНДА 00 27 07100  ПЕ    ПЕК
    // COMMENT-SOURCE vzu.be:2357,2358
    // BE-COMMENT vzu.be:2357 СРАВНИВАЕМ С ЭТАЛОННЫМ КЛЮЧОМ
    // BE-COMMENT vzu.be:2358 ЕСЛИ НЕ СОВПАДАЕТ – ОШИБКА
    // SYMTAB SYM КЛЮЧ owner ДИСП70 disp70.be.tab:333
    // N2 L: +ДИСП70/КЛЮЧ=001410 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012141002707100
    emit_word(W_0959, f);
    // --- WORD 0960 @ 007076 ---
    // N_GEN 2425 vzu.lst:2514  КОМАНДА 00 010 7104  СЧ    АДЭК
    // N_GEN 2426 vzu.lst:2515  КОМАНДА 00 23 07104  МОД   АДЭК
    // COMMENT-SOURCE vzu.be:2359
    // BE-COMMENT vzu.be:2359 ИНАЧЕ ПРЯМОЙ ВХОД В ДОПРЕЗ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010710402307104
    emit_word(W_0960, f);
    // --- WORD 0961 @ 007077 ---
    // N_GEN 2427 vzu.lst:2516  КОМАНДА 00 27 00000  ПЕ    0
    // N_GEN 2429 vzu.lst:2518  КОМАНДА 00 30 07101  ПБ    ОШИ
    // COMMENT-SOURCE vzu.be:2361,2363
    // BE-COMMENT vzu.be:2361 ПРЯМОЙ ПЕРЕХОД ПО АДРЕСУ В
    // BE-COMMENT vzu.be:2362 ДОПРЕЗ (ПРОГРАММА ВВОДА)
    // BE-COMMENT vzu.be:2363 ЕСЛИ НЕ ПЕРЕШЛИ – ОШИБКА
    // SYMTAB SYM - (no .be.tab entry; lst label: * ДОПРЕ)
    // PROVENANCE [PROVED lst-code] OBJECT 0270000003007101
    emit_word(W_0961, f);
    // --- WORD 0962 @ 007100 ---
    // N_GEN 2431 vzu.lst:2520  КОМАНДА 00 010 7105  СЧ    АДРЭ77
    // N_GEN 2432 vzu.lst:2521  КОМАНДА 00 23 07105  МОД   АДРЭ77
    // COMMENT-SOURCE vzu.be:2365
    // BE-COMMENT vzu.be:2365 АЛЬТЕРНАТИВНЫЙ ВХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010710502307105
    emit_word(W_0962, f);
    // === SECTION: ОШИ ===
    // --- WORD 0963 @ 007101 ---
    // N_GEN 2433 vzu.lst:2522  КОМАНДА 00 27 00010  ОШИ    ПЕ    8
    // N_GEN 2434 vzu.lst:2523  КОМАНДА 16 24 00044  УИА   36(М16)
    // COMMENT-SOURCE vzu.be:2367,2368
    // BE-COMMENT vzu.be:2367 ЕСЛИ НЕ ПЕРЕШЛИ – ОШИБКА
    // BE-COMMENT vzu.be:2368 КОД ОШИБКИ: ЗАПРЕЩЁННЫЙ
    // BE-COMMENT vzu.be:2369 ЭКСТРАКОД
    // SYMTAB SYM - (no .be.tab entry; lst label: ОШИ)
    // PROVENANCE [PROVED lst-code] OBJECT 0270001072400044
    emit_word(W_0963, f);
    // === SECTION: ЗАПЭКС ===
    // --- WORD 0964 @ 007102 ---
    // N_GEN 2436 vzu.lst:2525  КОМАНДА 00 042 0017  ЗАПЭКС СЧИ   М17
    // N_GEN 2437 vzu.lst:2526  КОМАНДА 00 000 0000  ЗП    И17
    // COMMENT-SOURCE vzu.be:2370
    // BE-COMMENT vzu.be:2370 СОХРАНЯЕМ М17
    // SYMTAB SYM И17 owner ДИСП70 disp70.be.tab:297
    // N2 R: +ДИСП70/И17=002220 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0042001700002220
    emit_word(W_0964, f);
    // === SECTION: ЗАПЭК1 ===
    // --- WORD 0965 @ 007103 ---
    // N_GEN 2438 vzu.lst:2527  КОМАНДА 16 044 0017  ЗАПЭК1 УИИ   М17(М16)
    // N_GEN 2439 vzu.lst:2528  КОМАНДА 00 30  0000  ПБ    ТВ206А
    // COMMENT-SOURCE vzu.be:2372,2373
    // BE-COMMENT vzu.be:2372 ПЕРЕДАЁМ КОД ОШИБКИ В М17
    // BE-COMMENT vzu.be:2373 ПЕРЕХОД К ОБРАБОТКЕ ОСТАНОВА
    // SYMTAB SYM ТВ206А owner ДИСП70 disp70.be.tab:686
    // N2 R: +ДИСП70/ТВ206А=003555 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7044001703003555
    emit_word(W_0965, f);
    // === SECTION: АДЭК ===
    // --- WORD 0966 @ 007104 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АДЭК vzu.be.tab:5
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0966, f);
    // === SECTION: АДРЭ77 ===
    // --- WORD 0967 @ 007105 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM АДРЭ77 vzu.be.tab:4
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_0967, f);
    // === SECTION: ДСЛ ===
    // --- WORD 0968 @ 007106 ---
    // N_GEN 2450 vzu.lst:2539  КОМАНДА 00 24 02003  ДСЛ    УИА   1027
    // N_GEN 2451 vzu.lst:2540  КОМАНДА 00 000 0000  ЗП    СМ
    // COMMENT-SOURCE vzu.be:2384,2385
    // BE-COMMENT vzu.be:2384 ЗАПРЕТ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:2385 СОХРАНЯЕМ ЗНАЧЕНИЕ НА СМ
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0240200300002213
    emit_word(W_0968, f);
    // --- WORD 0969 @ 007107 ---
    // N_GEN 2452 vzu.lst:2541  КОМАНДА 00 010 0000  СЧ    ОАС
    // N_GEN 2453 vzu.lst:2542  КОМАНДА 00 011 0143  И     Е16
    // COMMENT-SOURCE vzu.be:2386,2387
    // BE-COMMENT vzu.be:2386 ПРОВЕРЯЕМ ТЕКУЩИЙ АДРЕС
    // BE-COMMENT vzu.be:2387 ВЫДЕЛЯЕМ 16-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:2388 ПЕРЕПОЛНЕНИЯ МАССИВА)
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010177100110143
    emit_word(W_0969, f);
    // --- WORD 0970 @ 007110 ---
    // N_GEN 2455 vzu.lst:2544  КОМАНДА 00 012 0143  НТЖ   Е16
    // N_GEN 2456 vzu.lst:2545  КОМАНДА 03 26 00000  ПО    (М3)
    // COMMENT-SOURCE vzu.be:2389,2390
    // BE-COMMENT vzu.be:2389 ИНВЕРТИРУЕМ
    // BE-COMMENT vzu.be:2390 ЕСЛИ 0 – ВЫХОД (МАССИВ ЗАПОЛНЕН)
    // SYMTAB SYM - (no .be.tab entry; lst label: * ПЕРЕП)
    // PROVENANCE [PROVED lst-code] OBJECT 0012014316600000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 007111 ---
    // N_GEN 2457 vzu.lst:2546  КОМАНДА 00 010 0000  СЧ    ОАС
    // N_GEN 2458 vzu.lst:2547  КОМАНДА 00 013 0162  СЛЦ   Е1
    // COMMENT-SOURCE vzu.be:2391
    // BE-COMMENT vzu.be:2391 УВЕЛИЧИВАЕМ АДРЕС
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010177100130162
    emit_word(W_0971, f);
    // --- WORD 0972 @ 007112 ---
    // N_GEN 2459 vzu.lst:2548  КОМАНДА 00 000 0000  ЗП    ОАС
    // N_GEN 2460 vzu.lst:2551  КОМАНДА 00 011 0000  И     П37
    // COMMENT-SOURCE vzu.be:2393,2394
    // BE-COMMENT vzu.be:2393 СОХРАНЯЕМ НОВЫЙ АДРЕС
    // BE-COMMENT vzu.be:2394 ПРОВЕРЯЕМ НОМЕР СТРОКИ (5 БИТ)
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // N2 R: +ДИСП70/П37=000515 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000177100110515
    emit_word(W_0972, f);
    // --- WORD 0973 @ 007113 ---
    // N_GEN 2461 vzu.lst:2552  КОМАНДА 00 000 0000  ЗП    РМР
    // N_GEN 2462 vzu.lst:2553  КОМАНДА 00 010 0000  СЧ    СМ
    // COMMENT-SOURCE vzu.be:2395,2396
    // BE-COMMENT vzu.be:2395 СОХРАНЯЕМ В РМР
    // BE-COMMENT vzu.be:2396 ВОССТАНАВЛИВАЕМ ЗАПИСЫВАЕМОЕ
    // BE-COMMENT vzu.be:2397 ЗНАЧЕНИЕ
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // N2 R: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000221500102213
    emit_word(W_0973, f);
    // --- WORD 0974 @ 007114 ---
    // N_GEN 2464 vzu.lst:2555  КОМАНДА 00 23  0000  МОД   ОАС
    // N_GEN 2465 vzu.lst:2556  КОМАНДА 00-00000001  ЗП    СТМГ+Д-1
    // COMMENT-SOURCE vzu.be:2398,2399
    // BE-COMMENT vzu.be:2398 ЗАПИСЫВАЕМ В МАССИВ СТМГ
    // BE-COMMENT vzu.be:2399 (С УЧЁТОМ СМЕЩЕНИЯ Д)
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // N2 R: +ДИСП70/СТМГ=001531 +ДИСП70/Д=000140 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0230177100001670
    emit_word(W_0974, f);
    // --- WORD 0975 @ 007115 ---
    // N_GEN 2466 vzu.lst:2557  КОМАНДА 00 011 0105  И     Е46
    // N_GEN 2468 vzu.lst:2559  КОМАНДА 00 26 07121  ПО    ЛЛ
    // COMMENT-SOURCE vzu.be:2400,2402
    // BE-COMMENT vzu.be:2400 ПРОВЕРЯЕМ 46-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:2401 ОКОНЧАНИЯ ЗАПИСИ?)
    // BE-COMMENT vzu.be:2402 ЕСЛИ 0 – ПРОДОЛЖАЕМ
    // SYMTAB SYM - (no .be.tab entry; lst label: * ОКОНЧ)
    // PROVENANCE [PROVED lst-code] OBJECT 0011010502607121
    emit_word(W_0975, f);
    // --- WORD 0976 @ 007116 ---
    // N_GEN 2469 vzu.lst:2560  КОМАНДА 00 010 0000  СЧ    СМ
    // N_GEN 2470 vzu.lst:2561  КОМАНДА 00 011 0103  И     Е48
    // COMMENT-SOURCE vzu.be:2403
    // BE-COMMENT vzu.be:2403 ИНАЧЕ ПРОВЕРЯЕМ 48-Й РАЗРЯД
    // SYMTAB SYM СМ owner ДИСП70 bop2.be.tab:134
    // N2 L: +ДИСП70/СМ=002213 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221300110103
    emit_word(W_0976, f);
    // --- WORD 0977 @ 007117 ---
    // N_GEN 2471 vzu.lst:2562  КОМАНДА 00 26 07121  ПО    ЛЛ
    // N_GEN 2472 vzu.lst:2563  КОМАНДА 00 010 0000  СЧ    ОАС
    // COMMENT-SOURCE vzu.be:2405,2406
    // BE-COMMENT vzu.be:2405 ЕСЛИ 0 – ПРОДОЛЖАЕМ
    // BE-COMMENT vzu.be:2406 ЕСЛИ ОБА БИТА УСТАНОВЛЕНЫ –
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 R: +ДИСП70/ОАС=001771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260712100101771
    emit_word(W_0977, f);
    // --- WORD 0978 @ 007120 ---
    // N_GEN 2473 vzu.lst:2564  КОМАНДА 00 013 0162  СЛЦ   Е1
    // N_GEN 2474 vzu.lst:2565  КОМАНДА 00 000 0000  ЗП    ОАС
    // COMMENT-SOURCE vzu.be:2407
    // BE-COMMENT vzu.be:2407 ДОПОЛНИТЕЛЬНО УВЕЛИЧИВАЕМ АДРЕС
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 R: +ДИСП70/ОАС=001771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0013016200001771
    emit_word(W_0978, f);
    // === SECTION: ЛЛ ===
    // --- WORD 0979 @ 007121 ---
    // N_GEN 2475 vzu.lst:2566  КОМАНДА 00 010 0000  ЛЛ     СЧ    ОАС
    // N_GEN 2476 vzu.lst:2567  КОМАНДА 00 012 0000  НТЖ   П37
    // COMMENT-SOURCE vzu.be:2409,2410
    // BE-COMMENT vzu.be:2409 ПРОВЕРЯЕМ, ДОСТИГНУТ ЛИ КОНЕЦ
    // BE-COMMENT vzu.be:2410 МАССИВА (МАКС. НОМЕР СТРОКИ 37)
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // N2 R: +ДИСП70/П37=000515 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010177100120515
    emit_word(W_0979, f);
    // --- WORD 0980 @ 007122 ---
    // N_GEN 2477 vzu.lst:2568  КОМАНДА 00 036 0101  СДА   64+1
    // N_GEN 2478 vzu.lst:2569  КОМАНДА 00 27 07126  ПЕ    ОЛЛ
    // COMMENT-SOURCE vzu.be:2411,2412
    // BE-COMMENT vzu.be:2411 СДВИГ ДЛЯ СРАВНЕНИЯ
    // BE-COMMENT vzu.be:2412 ЕСЛИ НЕ КОНЕЦ – ПРОДОЛЖАЕМ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0036010102707126
    emit_word(W_0980, f);
    // --- WORD 0981 @ 007123 ---
    // N_GEN 2479 vzu.lst:2570  КОМАНДА 00 010 0103  СЧ    Е48
    // N_GEN 2480 vzu.lst:2571  КОМАНДА 00 000 0000  ЗП    ВРЕЗП
    // COMMENT-SOURCE vzu.be:2413,2414
    // BE-COMMENT vzu.be:2413 ИНАЧЕ УСТАНАВЛИВАЕМ ПРИЗНАК
    // BE-COMMENT vzu.be:2414 ЗАВЕРШЕНИЯ ЗАПИСИ (ВРЕЗП)
    // SYMTAB SYM ВРЕЗП owner ДИСП70 disp70.be.tab:65
    // N2 R: +ДИСП70/ВРЕЗП=001413 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010010300001413
    emit_word(W_0981, f);
    // --- WORD 0982 @ 007124 ---
    // N_GEN 2481 vzu.lst:2572  КОМАНДА 00 010 0143  СЧ    Е16
    // N_GEN 2482 vzu.lst:2573  КОМАНДА 00 015 0000  ИЛИ   ОАС
    // COMMENT-SOURCE vzu.be:2415,2416
    // BE-COMMENT vzu.be:2415 ДОБАВЛЯЕМ БИТ 16 К АДРЕСУ
    // BE-COMMENT vzu.be:2416 (ПРИЗНАК ПЕРЕПОЛНЕНИЯ)
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 R: +ДИСП70/ОАС=001771 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010014300151771
    emit_word(W_0982, f);
    // --- WORD 0983 @ 007125 ---
    // N_GEN 2483 vzu.lst:2574  КОМАНДА 00 000 0000  ЗП    ОАС
    // COMMENT-SOURCE vzu.be:2417
    // BE-COMMENT vzu.be:2417 СОХРАНЯЕМ
    // SYMTAB SYM ОАС owner ДИСП70 disp70.be.tab:466
    // N2 L: +ДИСП70/ОАС=001771 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000177102200000
    emit_word(W_0983, f);
    // === SECTION: ОЛЛ ===
    // --- WORD 0984 @ 007126 ---
    // N_GEN 2484 vzu.lst:2576  КОМАНДА 00 010 0000  ОЛЛ    СЧ    РМР
    // N_GEN 2485 vzu.lst:2577  КОМАНДА 03 30 00000  ПБ    (М3)
    // COMMENT-SOURCE vzu.be:2418,2419
    // BE-COMMENT vzu.be:2418 ВОССТАНАВЛИВАЕМ НОМЕР СТРОКИ
    // BE-COMMENT vzu.be:2419 ВОЗВРАТ
    // SYMTAB SYM РМР owner ДИСП70 avrasp.be.tab:228
    // N2 L: +ДИСП70/РМР=002215 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010221517000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 007127 ---
    // N_GEN 2494 vzu.lst:2586  КОМАНДА 00 023 0000  ПОДОБМ НЕД
    // N_GEN 2496 vzu.lst:2588  КОМАНДА 00 040 0014  УИ    М14
    // COMMENT-SOURCE vzu.be:2428,2430
    // BE-COMMENT vzu.be:2428 НАЙТИ ПЕРВЫЙ УСТАНОВЛЕННЫЙ БИТ
    // BE-COMMENT vzu.be:2429 (СТАРШИЙ ЗАКАЗ)
    // BE-COMMENT vzu.be:2430 М14 – НОМЕР ЗАКАЗА
    // SYMTAB SYM - (no .be.tab entry; lst label: * (СТАР)
    // PROVENANCE [PROVED lst-code] OBJECT 0023000000400014
    emit_word(W_0985, f);
    // --- WORD 0986 @ 007130 ---
    // N_GEN 2497 vzu.lst:2589  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 2498 vzu.lst:2590  КОМАНДА 00 011 0157  И     Е4
    // COMMENT-SOURCE vzu.be:2431,2432
    // BE-COMMENT vzu.be:2431 ВЗЯТЬ КУС ЗАКАЗА
    // BE-COMMENT vzu.be:2432 ПРОВЕРИТЬ 4-Й РАЗРЯД (ПРИЗНАК
    // BE-COMMENT vzu.be:2433 ЗАДАЧИ РАЗМЕТКИ)
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110157
    emit_word(W_0986, f);
    // --- WORD 0987 @ 007131 ---
    // N_GEN 2500 vzu.lst:2592  КОМАНДА 00 26 07142  ПО    ВЫБНВ1
    // N_GEN 2501 vzu.lst:2593  КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
    // COMMENT-SOURCE vzu.be:2434,2435
    // BE-COMMENT vzu.be:2434 ЕСЛИ НЕ РАЗМЕТКА – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:2435 ПРОВЕРИТЬ РЕЖИМ РАЗМЕТКИ
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 R: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260714200100455
    emit_word(W_0987, f);
    // --- WORD 0988 @ 007132 ---
    // N_GEN 2502 vzu.lst:2594  КОМАНДА 00 011 0107  И     Е44
    // N_GEN 2503 vzu.lst:2595  КОМАНДА 00 26  0000  ПО    ЗКМЛ
    // COMMENT-SOURCE vzu.be:2436,2437
    // BE-COMMENT vzu.be:2436 РАЗРЯД 44 (РЕВЕРС?)
    // BE-COMMENT vzu.be:2437 ЕСЛИ НЕТ – ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM ЗКМЛ owner ДМЛМБ dmlmb.be.tab:156
    // N2 R: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011010702665032
    emit_word(W_0988, f);
    // --- WORD 0989 @ 007133 ---
    // N_GEN 2504 vzu.lst:2596  КОМАНДА 00 010 0162  СЧ    Е1
    // N_GEN 2505 vzu.lst:2597  КОМАНДА 14 015 0000  ИЛИ   ОЧКУС-1(М14)
    // COMMENT-SOURCE vzu.be:2438,2439
    // BE-COMMENT vzu.be:2438 УСТАНОВИТЬ ПРИЗНАК РЕВЕРСА
    // BE-COMMENT vzu.be:2439 В КУС ЗАКАЗА
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010016260151176
    emit_word(W_0989, f);
    // --- WORD 0990 @ 007134 ---
    // N_GEN 2506 vzu.lst:2598  КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
    // N_GEN 2507 vzu.lst:2599  КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
    // COMMENT-SOURCE vzu.be:2441
    // BE-COMMENT vzu.be:2441 ПРОВЕРИТЬ КУС НАПРАВЛЕНИЯ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000117610102110
    emit_word(W_0990, f);
    // --- WORD 0991 @ 007135 ---
    // N_GEN 2508 vzu.lst:2600  КОМАНДА 00 011 0157  И     Е4
    // N_GEN 2510 vzu.lst:2602  КОМАНДА 00 26 07142  ПО    ВЫБНВ1
    // COMMENT-SOURCE vzu.be:2442,2444
    // BE-COMMENT vzu.be:2442 БИТ 4 (ПРИЗНАК ОСВОБОЖДЕНИЯ
    // BE-COMMENT vzu.be:2443 НАПРАВЛЕНИЯ)
    // BE-COMMENT vzu.be:2444 ЕСЛИ НЕ ОСВОБОЖДЕНО – ВЫХОД
    // SYMTAB SYM - (no .be.tab entry; lst label: * НАПРА)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015702607142
    emit_word(W_0991, f);
    // --- WORD 0992 @ 007136 ---
    // N_GEN 2511 vzu.lst:2603  КОМАНДА 00 010 0000  СЧ
    // N_GEN 2512 vzu.lst:2604  КОМАНДА 00 033 0141  УВВ   ’141’
    // COMMENT-SOURCE vzu.be:2445,2446
    // BE-COMMENT vzu.be:2445 ОБНУЛИТЬ СУММАТОР
    // BE-COMMENT vzu.be:2446 ГАШЕНИЕ СТИРАНИЯ (УВВ)
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0010000000330141
    emit_word(W_0992, f);
    // --- WORD 0993 @ 007137 ---
    // N_GEN 2513 vzu.lst:2605  КОМАНДА 00 000 0000  ЗП    РСЧРАЗ
    // N_GEN 2514 vzu.lst:2606  КОМАНДА 00 000 0000  ЗП    ТРАЗМ
    // COMMENT-SOURCE vzu.be:2447,2448
    // BE-COMMENT vzu.be:2447 СБРОС СЧЁТЧИКА РАЗМЕТКИ
    // BE-COMMENT vzu.be:2448 СБРОС ТАЙМЕРА РАЗМЕТКИ
    // SYMTAB SYM РСЧРАЗ owner ДИСП70 disp70.be.tab:588
    // N2 L: +ДИСП70/РСЧРАЗ=000456 +extra 00000
    // N2 R: +ДИСП70/ТРАЗМ=000457 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000045600000457
    emit_word(W_0993, f);
    // --- WORD 0994 @ 007140 ---
    // N_GEN 2515 vzu.lst:2607  КОМАНДА 02 010 0000  СЧ    КУС2-1(М2)
    // N_GEN 2516 vzu.lst:2608  КОМАНДА 00 011 0141  И     Е18
    // COMMENT-SOURCE vzu.be:2449
    // BE-COMMENT vzu.be:2449 ПРОВЕРИТЬ ПРИЗНАК ЧТЕНИЯ
    // SYMTAB SYM КУС2 owner ДИСП70 disp70.be.tab:352
    // N2 L: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 1010211000110141
    emit_word(W_0994, f);
    // --- WORD 0995 @ 007141 ---
    // N_GEN 2517 vzu.lst:2609  КОМАНДА 00 27 07142  ПЕ    ВЫБНВ1
    // N_GEN 2518 vzu.lst:2610  КОМАНДА 02 000 0000  ЗП    КУС2-1(М2)
    // COMMENT-SOURCE vzu.be:2451,2452
    // BE-COMMENT vzu.be:2451 ЕСЛИ ЧТЕНИЕ – ВЫХОД
    // BE-COMMENT vzu.be:2452 ИНАЧЕ ОЧИСТИТЬ КУС
    // SYMTAB SYM КУС2 owner ДИСП70 disp70.be.tab:352
    // N2 R: +ДИСП70/КУС2=002111 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270714210002110
    emit_word(W_0995, f);
    // === SECTION: ВЫБНВ1 ===
    // --- WORD 0996 @ 007142 ---
    // N_GEN 2519 vzu.lst:2611  КОМАНДА 00 010 0000  ВЫБНВ1 СЧ    МГНЕИС
    // N_GEN 2520 vzu.lst:2612  КОМАНДА 01 011 0073  И     Е32-24(М1)
    // COMMENT-SOURCE vzu.be:2453,2454
    // BE-COMMENT vzu.be:2453 ПРОВЕРИТЬ, ИСПРАВЕН ЛИ МГ
    // BE-COMMENT vzu.be:2454 (БИТ ПО НОМЕРУ М1)
    // SYMTAB SYM МГНЕИС owner ДИСП70 disp70.be.tab:401
    // N2 L: +ДИСП70/МГНЕИС=000467 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010046704110073
    emit_word(W_0996, f);
    // --- WORD 0997 @ 007143 ---
    // N_GEN 2521 vzu.lst:2613  КОМАНДА 00 27  0000  ПЕ    ОБХОД
    // N_GEN 2522 vzu.lst:2616  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // COMMENT-SOURCE vzu.be:2455,2456
    // BE-COMMENT vzu.be:2455 ЕСЛИ НЕИСПРАВЕН – ОБХОД
    // BE-COMMENT vzu.be:2456 ВЫДЕЛИТЬ НОМЕР ТРЕБУЕМОЙ ЗОНЫ
    // SYMTAB SYM ОБХОД owner ДМЛМБ boek1.be.tab:253
    // N2 L: +ДМЛМБ/ОБХОД=065357 +extra 00000
    // N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276535760101176
    emit_word(W_0997, f);
    // --- WORD 0998 @ 007144 ---
    // N_GEN 2523 vzu.lst:2617  КОМАНДА 00 036 0130  СДА   64+24
    // N_GEN 2524 vzu.lst:2618  КОМАНДА 00 011 0000  И     П1777
    // COMMENT-SOURCE vzu.be:2457
    // BE-COMMENT vzu.be:2457 (РАЗРЯДЫ 25-36)
    // SYMTAB SYM П1777 owner ДИСП70 disp70.be.tab:500
    // N2 R: +ДИСП70/П1777=000231 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036013000110231
    emit_word(W_0998, f);
    // --- WORD 0999 @ 007145 ---
    // N_GEN 2525 vzu.lst:2619  КОМАНДА 00 036 0077  СДА   64-1
    // N_GEN 2526 vzu.lst:2620  КОМАНДА 00 000 0000  ЗП    ЗОНАТР
    // COMMENT-SOURCE vzu.be:2460
    // BE-COMMENT vzu.be:2460 СОХРАНИТЬ В ЗОНАТР
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 R: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036007700001443
    emit_word(W_0999, f);
    // --- WORD 1000 @ 007146 ---
    // N_GEN 2527 vzu.lst:2621  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 2528 vzu.lst:2622  КОМАНДА 00 011 0000  И     Е21Е1
    // COMMENT-SOURCE vzu.be:2461,2462
    // BE-COMMENT vzu.be:2461 ПРОВЕРИТЬ ПРИЗНАК ПОДВОДА
    // BE-COMMENT vzu.be:2462 БИТЫ 21 И 1
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/Е21Е1=000510 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110510
    emit_word(W_1000, f);
    // --- WORD 1001 @ 007147 ---
    // N_GEN 2529 vzu.lst:2623  КОМАНДА 00 012 0000  НТЖ   Е21Е1
    // N_GEN 2530 vzu.lst:2624  КОМАНДА 00 27 07152  ПЕ    ВЫБНВ3
    // COMMENT-SOURCE vzu.be:2464
    // BE-COMMENT vzu.be:2464 ЕСЛИ НЕ ПОДВОД С ЧТ. СЛ. СЛОВ –
    // BE-COMMENT vzu.be:2465 ПРОДОЛЖИТЬ
    // SYMTAB SYM Е21Е1 owner ДИСП70 disp70.be.tab:136
    // N2 L: +ДИСП70/Е21Е1=000510 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051002707152
    emit_word(W_1001, f);
    // --- WORD 1002 @ 007150 ---
    // N_GEN 2532 vzu.lst:2626  КОМАНДА 00 010 0000  СЧ    ЗОНАТР
    // N_GEN 2533 vzu.lst:2627  КОМАНДА 00 005 0162  ВЧ    Е1
    // COMMENT-SOURCE vzu.be:2466,2467
    // BE-COMMENT vzu.be:2466 ИНАЧЕ СДЕЛАТЬ ПОДВОД К
    // BE-COMMENT vzu.be:2467 ПРЕДШЕСТВУЮЩЕЙ ЗОНЕ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300050162
    emit_word(W_1002, f);
    // --- WORD 1003 @ 007151 ---
    // N_GEN 2534 vzu.lst:2628  КОМАНДА 00 000 0000  ЗП    ЗОНАТР
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000144302200000
    emit_word(W_1003, f);
    // === SECTION: ВЫБНВ3 ===
    // --- WORD 1004 @ 007152 ---
    // N_GEN 2535 vzu.lst:2630  КОМАНДА 14 010 0000  ВЫБНВ3 СЧ    ОЧКУС-1(М14)
    // N_GEN 2536 vzu.lst:2631  КОМАНДА 00 011 0155  И     Е6
    // COMMENT-SOURCE vzu.be:2469,2470
    // BE-COMMENT vzu.be:2469 УЧЕСТЬ ДОПОЛНИТЕЛЬНЫЕ ПРИЗНАКИ
    // BE-COMMENT vzu.be:2470 БИТ 6 (СМЕЩЕНИЕ?)
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110155
    emit_word(W_1004, f);
    // --- WORD 1005 @ 007153 ---
    // N_GEN 2537 vzu.lst:2632  КОМАНДА 00 036 0105  СДА   64+5
    // N_GEN 2538 vzu.lst:2633  КОМАНДА 00 015 0000  ИЛИ   ЗОНАТР
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 R: +ДИСП70/ЗОНАТР=001443 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036010500151443
    emit_word(W_1005, f);
    // --- WORD 1006 @ 007154 ---
    // N_GEN 2539 vzu.lst:2634  КОМАНДА 00 000 0000  ЗП    ЗОНАТР
    // N_GEN 2540 vzu.lst:2635  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // COMMENT-SOURCE vzu.be:2474
    // BE-COMMENT vzu.be:2474 ЕСЛИ ЗАКАЗ РАЗМЕТКИ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000144360101176
    emit_word(W_1006, f);
    // --- WORD 1007 @ 007155 ---
    // N_GEN 2541 vzu.lst:2636  КОМАНДА 00 011 0157  И     Е4
    // N_GEN 2542 vzu.lst:2637  КОМАНДА 00 26 07161  ПО    ВЫБНВ2
    // COMMENT-SOURCE vzu.be:2476
    // BE-COMMENT vzu.be:2476 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0011015702607161
    emit_word(W_1007, f);
    // --- WORD 1008 @ 007156 ---
    // N_GEN 2543 vzu.lst:2638  КОМАНДА 00 010 0000  СЧ    РЕЖРАЗ
    // N_GEN 2544 vzu.lst:2639  КОМАНДА 00 011 0115  И     Е38
    // COMMENT-SOURCE vzu.be:2477,2478
    // BE-COMMENT vzu.be:2477 ВЗЯТЬ РЕЖИМ РАЗМЕТКИ
    // BE-COMMENT vzu.be:2478 БИТ 38
    // SYMTAB SYM РЕЖРАЗ owner ДИСП70 disp70.be.tab:575
    // N2 L: +ДИСП70/РЕЖРАЗ=000455 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010045500110115
    emit_word(W_1008, f);
    // --- WORD 1009 @ 007157 ---
    // N_GEN 2545 vzu.lst:2640  КОМАНДА 00 036 0145  СДА   64+37
    // N_GEN 2546 vzu.lst:2641  КОМАНДА 00 015 0000  ИЛИ   ЗОНАТР
    // COMMENT-SOURCE vzu.be:2480
    // BE-COMMENT vzu.be:2480 ДОБАВИТЬ К ЗОНАТР
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 R: +ДИСП70/ЗОНАТР=001443 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0036014500151443
    emit_word(W_1009, f);
    // --- WORD 1010 @ 007160 ---
    // N_GEN 2547 vzu.lst:2642  КОМАНДА 00 000 0000  ЗП    ЗОНАТР
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000144302200000
    emit_word(W_1010, f);
    // === SECTION: ВЫБНВ2 ===
    // --- WORD 1011 @ 007161 ---
    // N_GEN 2548 vzu.lst:2644  КОМАНДА 01 010 0000  ВЫБНВ2 СЧ    ТЗОНМЛ-24(М1)
    // N_GEN 2549 vzu.lst:2645  КОМАНДА 00 27 07163  ПЕ    ПОДВ5Б
    // COMMENT-SOURCE vzu.be:2482,2483
    // BE-COMMENT vzu.be:2482 ПРОВЕРИТЬ ТАБЛИЦУ ЗОН МЛ
    // BE-COMMENT vzu.be:2483 ЕСЛИ ЕСТЬ НОМЕР ТЕКУЩЕЙ ЗОНЫ
    // SYMTAB SYM ТЗОНМЛ owner ДИСП70 disp70.be.tab:706
    // N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410073302707163
    emit_word(W_1011, f);
    // --- WORD 1012 @ 007162 ---
    // N_GEN 2550 vzu.lst:2646  КОМАНДА 00 010 0000  СЧ    ЗОНАТР
    // N_GEN 2551 vzu.lst:2647  КОМАНДА 00 013 0000  СЛЦ   Е15П2
    // COMMENT-SOURCE vzu.be:2484,2485
    // BE-COMMENT vzu.be:2484 ИНАЧЕ УСТАНОВИТЬ БАЗОВОЕ
    // BE-COMMENT vzu.be:2485 СМЕЩЕНИЕ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДИСП70/Е15П2=000170 +extra 30000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300130170
    emit_word(W_1012, f);
    // === SECTION: ПОДВ5Б ===
    // --- WORD 1013 @ 007163 ---
    // N_GEN 2552 vzu.lst:2648  КОМАНДА 00 011 0000  ПОДВ5Б И     П3777
    // N_GEN 2553 vzu.lst:2649  КОМАНДА 00 000 0000  ЗП    ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:2486,2487
    // BE-COMMENT vzu.be:2486 ОСТАВИТЬ 12 МЛАДШИХ БИТ
    // BE-COMMENT vzu.be:2487 НОМЕР ТЕКУЩЕЙ ЗОНЫ МЛ
    // SYMTAB SYM П3777 owner ДИСП70 disp70.be.tab:511
    // N2 L: +ДИСП70/П3777=000164 +extra 10000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011016400001444
    emit_word(W_1013, f);
    // --- WORD 1014 @ 007164 ---
    // N_GEN 2554 vzu.lst:2650  КОМАНДА 00 22 00000  МОДА
    // N_GEN 2555 vzu.lst:2651  КОМАНДА 10 31  0000  ПВ    ЗОНТАБ(М10)
    // COMMENT-SOURCE vzu.be:2488,2489
    // BE-COMMENT vzu.be:2488 СБРОС МОДИФИКАЦИИ
    // BE-COMMENT vzu.be:2489 ВЫЗОВ ЗОНТАБ (УСТАНОВКА
    // BE-COMMENT vzu.be:2490 ТЕКУЩЕЙ И ТРЕБУЕМОЙ ЗОН В ТЗОНМЛ)
    // SYMTAB SYM ЗОНТАБ owner ДМЛМБ dmlmb.be.tab:167
    // N2 R: +ДМЛМБ/ЗОНТАБ=065611 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000043165611
    emit_word(W_1014, f);
    // --- WORD 1015 @ 007165 ---
    // N_GEN 2557 vzu.lst:2653  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // N_GEN 2558 vzu.lst:2654  КОМАНДА 15 011 0123  И     Е32(М15)
    // COMMENT-SOURCE vzu.be:2491,2492
    // BE-COMMENT vzu.be:2491 ПРОВЕРКА УЧАСТИЯ МЛ В ПОДВОДЕ
    // BE-COMMENT vzu.be:2492 БЕЗ ОТВЕТА
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010144264110123
    emit_word(W_1015, f);
    // --- WORD 1016 @ 007166 ---
    // N_GEN 2559 vzu.lst:2655  КОМАНДА 00 26 07171  ПО    ПОДВ1Е
    // N_GEN 2560 vzu.lst:2656  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2493
    // BE-COMMENT vzu.be:2493 ЕСЛИ НЕ УЧАСТВУЕТ – ПРОДОЛЖИТЬ
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260717170101442
    emit_word(W_1016, f);
    // --- WORD 1017 @ 007167 ---
    // N_GEN 2561 vzu.lst:2657  КОМАНДА 15 015 0113  ИЛИ   Е40(М15)
    // N_GEN 2562 vzu.lst:2658  КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2495,2496
    // BE-COMMENT vzu.be:2495 УСТАНОВИТЬ ПРИЗНАК ОКОНЧАНИЯ
    // BE-COMMENT vzu.be:2496 ПОДВОДА НА СЛЕДУЮЩЕЙ ЗОНЕ
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6415011370001442
    emit_word(W_1017, f);
    // --- WORD 1018 @ 007170 ---
    // N_GEN 2563 vzu.lst:2659  КОМАНДА 00 30 05630  ПБ    ВХЛ
    // COMMENT-SOURCE vzu.be:2497
    // BE-COMMENT vzu.be:2497 ПЕРЕХОД К ОБРАБОТКЕ ВХЛ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0300563002200000
    emit_word(W_1018, f);
    // === SECTION: ПОДВ1Е ===
    // --- WORD 1019 @ 007171 ---
    // N_GEN 2564 vzu.lst:2661  КОМАНДА 14 010 0000  ПОДВ1Е СЧ    ОЧКУС-1(М14)
    // N_GEN 2565 vzu.lst:2662  КОМАНДА 00 011 0161  И     Е2
    // COMMENT-SOURCE vzu.be:2498,2499
    // BE-COMMENT vzu.be:2498 ПРОВЕРИТЬ ПРИЗНАК ПОДВОДА
    // BE-COMMENT vzu.be:2499 БЕЗ ОТВЕТА
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110161
    emit_word(W_1019, f);
    // --- WORD 1020 @ 007172 ---
    // N_GEN 2566 vzu.lst:2663  КОМАНДА 00 26 07174  ПО    ПОДВ1
    // N_GEN 2567 vzu.lst:2664  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2500,2501
    // BE-COMMENT vzu.be:2500 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ
    // BE-COMMENT vzu.be:2501 ИНАЧЕ ПОМЕТИТЬ МЛ КАК
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260717470101442
    emit_word(W_1020, f);
    // --- WORD 1021 @ 007173 ---
    // N_GEN 2568 vzu.lst:2665  КОМАНДА 15 015 0123  ИЛИ   Е32(М15)
    // N_GEN 2569 vzu.lst:2666  КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2502,2503
    // BE-COMMENT vzu.be:2502 УЧАСТВУЮЩУЮ В ПОДВОДЕ БЕЗ
    // BE-COMMENT vzu.be:2503 ОТВЕТА
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6415012370001442
    emit_word(W_1021, f);
    // === SECTION: ПОДВ1 ===
    // --- WORD 1022 @ 007174 ---
    // N_GEN 2570 vzu.lst:2667  КОМАНДА 14 010 0000  ПОДВ1  СЧ    ОЧКУС-1(М14)
    // N_GEN 2571 vzu.lst:2668  КОМАНДА 00 011 0156  И     Е5
    // COMMENT-SOURCE vzu.be:2504,2505
    // BE-COMMENT vzu.be:2504 ПРОВЕРИТЬ ТИП ЗАКАЗА
    // BE-COMMENT vzu.be:2505 БИТ 5 – ЗАКАЗ НОМБОБА?
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110156
    emit_word(W_1022, f);
    // --- WORD 1023 @ 007175 ---
    // N_GEN 2572 vzu.lst:2669  КОМАНДА 00 27  0000  ПЕ    ЗКМЛ
    // N_GEN 2573 vzu.lst:2670  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // COMMENT-SOURCE vzu.be:2506,2507
    // BE-COMMENT vzu.be:2506 ЕСЛИ ДА – ЗАВЕРШИТЬ
    // BE-COMMENT vzu.be:2507 ИНАЧЕ ПРОВЕРИТЬ БИТЫ 1-3
    // SYMTAB SYM ЗКМЛ owner ДМЛМБ dmlmb.be.tab:156
    // N2 L: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276503260101176
    emit_word(W_1023, f);
    // --- WORD 1024 @ 007176 ---
    // N_GEN 2574 vzu.lst:2671  КОМАНДА 00 011 0000  И     П7
    // N_GEN 2575 vzu.lst:2672  КОМАНДА 00 27 07204  ПЕ    ПОДВ2
    // COMMENT-SOURCE vzu.be:2509
    // BE-COMMENT vzu.be:2509 ЕСЛИ НЕ 0 – ПОДВОД
    // SYMTAB SYM П7 owner ДИСП70 bonbot.be.tab:231
    // N2 L: +ДИСП70/П7=001163 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011116302707204
    emit_word(W_1024, f);
    // --- WORD 1025 @ 007177 ---
    // N_GEN 2576 vzu.lst:2673  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 2577 vzu.lst:2674  КОМАНДА 00 011 0141  И     Е18
    // COMMENT-SOURCE vzu.be:2510
    // BE-COMMENT vzu.be:2510 ИНАЧЕ ПРОВЕРИТЬ ПРИЗНАК ЧТЕНИЯ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110141
    emit_word(W_1025, f);
    // --- WORD 1026 @ 007200 ---
    // N_GEN 2578 vzu.lst:2675  КОМАНДА 00 26 07207  ПО    ПОДВ3
    // N_GEN 2579 vzu.lst:2676  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // COMMENT-SOURCE vzu.be:2512,2513
    // BE-COMMENT vzu.be:2512 ЕСЛИ 0 – ЗАПИСЬ
    // BE-COMMENT vzu.be:2513 ПРОВЕРИТЬ ПРИЗНАК ТЕСТА
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 R: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0260720760101176
    emit_word(W_1026, f);
    // --- WORD 1027 @ 007201 ---
    // N_GEN 2580 vzu.lst:2677  КОМАНДА 00 011 0000  И     П14
    // N_GEN 2581 vzu.lst:2678  КОМАНДА 00 27 07204  ПЕ    ПОДВ2
    // COMMENT-SOURCE vzu.be:2514,2515
    // BE-COMMENT vzu.be:2514 (БИТЫ 12-13)
    // BE-COMMENT vzu.be:2515 ЕСЛИ ТЕСТ – ПОДВОД
    // SYMTAB SYM П14 owner ДИСП70 disp70.be.tab:498
    // N2 L: +ДИСП70/П14=000372 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011037202707204
    emit_word(W_1027, f);
    // --- WORD 1028 @ 007202 ---
    // N_GEN 2582 vzu.lst:2681  КОМАНДА 14 010 0000  СЧ    ОЧКУС-1(М14)
    // N_GEN 2583 vzu.lst:2682  КОМАНДА 00 011 0136  И     Е21
    // COMMENT-SOURCE vzu.be:2516,2517
    // BE-COMMENT vzu.be:2516 ИНАЧЕ ПРОВЕРИТЬ ПРИЗНАК
    // BE-COMMENT vzu.be:2517 ЧТЕНИЯ СЛУЖЕБНЫХ СЛОВ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110136
    emit_word(W_1028, f);
    // --- WORD 1029 @ 007203 ---
    // N_GEN 2584 vzu.lst:2683  КОМАНДА 00 27 07211  ПЕ    ПОДВ4
    // COMMENT-SOURCE vzu.be:2518
    // BE-COMMENT vzu.be:2518 ЕСЛИ ДА – ЧТЕНИЕ СС
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0270721102200000
    emit_word(W_1029, f);
    // === SECTION: ПОДВ2 ===
    // --- WORD 1030 @ 007204 ---
    // N_GEN 2585 vzu.lst:2685  КОМАНДА 00 010 0000  ПОДВ2  СЧ    ЗОНАТР
    // N_GEN 2586 vzu.lst:2686  КОМАНДА 00 012 0000  НТЖ   ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:2519
    // BE-COMMENT vzu.be:2519 ПОДВОД – СРАВНИТЬ ЗОНЫ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300121444
    emit_word(W_1030, f);
    // --- WORD 1031 @ 007205 ---
    // N_GEN 2587 vzu.lst:2687  КОМАНДА 00 26 07244  ПО    ПОДВ92
    // COMMENT-SOURCE vzu.be:2521
    // BE-COMMENT vzu.be:2521 ЕСЛИ СОВПАДАЮТ – МЛ ПОДВЕДЕНА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260724402200000
    emit_word(W_1031, f);
    // === SECTION: ПОДОШ ===
    // --- WORD 1032 @ 007206 ---
    // N_GEN 2588 vzu.lst:2689  КОМАНДА 14 010 0000  ПОДОШ  СЧ    ОЧКУС-1(М14)
    // N_GEN 2589 vzu.lst:2690  КОМАНДА 00 011 0141  И     Е18
    // COMMENT-SOURCE vzu.be:2522
    // BE-COMMENT vzu.be:2522 ОШИБКА ПОДВОДА?
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110141
    emit_word(W_1032, f);
    // === SECTION: ПОДВ3 ===
    // --- WORD 1033 @ 007207 ---
    // N_GEN 2590 vzu.lst:2691  КОМАНДА 00 27 07217  ПОДВ3  ПЕ    ПОДВ98
    // N_GEN 2591 vzu.lst:2692  КОМАНДА 14 010 0000  СЧ    ФКУСАД(М14)
    // COMMENT-SOURCE vzu.be:2524,2525
    // BE-COMMENT vzu.be:2524 ЕСЛИ ЧТЕНИЕ – ПЕРЕХОД
    // BE-COMMENT vzu.be:2525 ПРОВЕРИТЬ ПРИЗНАК В ТАБЛИЦЕ
    // SYMTAB SYM ФКУСАД owner ДИСП70 disp70.be.tab:750
    // N2 R: +ДИСП70/ФКУСАД=003130 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0270721760103130
    emit_word(W_1033, f);
    // --- WORD 1034 @ 007210 ---
    // N_GEN 2592 vzu.lst:2693  КОМАНДА 00 011 0140  И     Е19
    // N_GEN 2593 vzu.lst:2694  КОМАНДА 00 27  0000  ПЕ    ПОДВ80
    // COMMENT-SOURCE vzu.be:2526,2527
    // BE-COMMENT vzu.be:2526 ЗАНЯТОСТИ МЛ
    // BE-COMMENT vzu.be:2527 ЕСЛИ 1 – ПЕРЕХОД К ПОДВ80
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // N2 R: NO ADDRESS for ХЛАМ/ПОДВ80
    // PROVENANCE [TESTED lst-reloc] OBJECT 0011014002766443
    emit_word(W_1034, f);
    // === SECTION: ПОДВ4 ===
    // --- WORD 1035 @ 007211 ---
    // N_GEN 2594 vzu.lst:2695  КОМАНДА 00 010 0000  ПОДВ4  СЧ    ЗОНАТР
    // N_GEN 2595 vzu.lst:2696  КОМАНДА 00 005 0162  ВЧ    Е1
    // COMMENT-SOURCE vzu.be:2528,2529
    // BE-COMMENT vzu.be:2528 ЧТЕНИЕ СС: УМЕНЬШИТЬ НОМЕР
    // BE-COMMENT vzu.be:2529 ТРЕБУЕМОЙ ЗОНЫ НА 1
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300050162
    emit_word(W_1035, f);
    // --- WORD 1036 @ 007212 ---
    // N_GEN 2596 vzu.lst:2697  КОМАНДА 00 000 0000  ЗП    ЗОНАТР
    // N_GEN 2597 vzu.lst:2698  КОМАНДА 10 31  0000  ПВ    ЗОНТАБ(М10)
    // COMMENT-SOURCE vzu.be:2531
    // BE-COMMENT vzu.be:2531 ОБНОВИТЬ ТАБЛИЦУ ЗОН
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДМЛМБ/ЗОНТАБ=065611 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000144343165611
    emit_word(W_1036, f);
    // --- WORD 1037 @ 007213 ---
    // N_GEN 2598 vzu.lst:2699  КОМАНДА 00 010 0000  СЧ    ЗОНАТР
    // N_GEN 2599 vzu.lst:2700  КОМАНДА 00 012 0000  НТЖ   ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:2533
    // BE-COMMENT vzu.be:2533 ПРОВЕРИТЬ, ПОДВЕДЕНА ЛИ МЛ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300121444
    emit_word(W_1037, f);
    // --- WORD 1038 @ 007214 ---
    // N_GEN 2600 vzu.lst:2701  КОМАНДА 00 26 07242  ПО    ПОДВ93
    // COMMENT-SOURCE vzu.be:2534
    // BE-COMMENT vzu.be:2534 ЕСЛИ ДА – ПОДВЕД К ПРЕДЗОНЕ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260724202200000
    emit_word(W_1038, f);
    // === SECTION: ПОДВ90 ===
    // --- WORD 1039 @ 007215 ---
    // N_GEN 2601 vzu.lst:2703  КОМАНДА 14 010 0000  ПОДВ90 СЧ    ОЧКУС-1(М14)
    // N_GEN 2602 vzu.lst:2704  КОМАНДА 00 015 0000  ИЛИ   Е21Е18
    // COMMENT-SOURCE vzu.be:2535
    // BE-COMMENT vzu.be:2535 УСТАНОВИТЬ ПРИЗНАК ЧТЕНИЯ СС
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/Е21Е18=000235 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600150235
    emit_word(W_1039, f);
    // --- WORD 1040 @ 007216 ---
    // N_GEN 2603 vzu.lst:2705  КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000117602200000
    emit_word(W_1040, f);
    // === SECTION: ПОДВ98 ===
    // --- WORD 1041 @ 007217 ---
    // N_GEN 2604 vzu.lst:2707  КОМАНДА 10 24  0000  ПОДВ98 УИА   НЕСЧЕТ(М10)
    // N_GEN 2605 vzu.lst:2708  КОМАНДА 00 30  0000  ПБ    ЗОНТАБ
    // COMMENT-SOURCE vzu.be:2538,2539
    // BE-COMMENT vzu.be:2538 ПЕРЕХОД К ЗОНТАБ С
    // BE-COMMENT vzu.be:2539 ПРИЗНАКОМ НЕСЧЕТ (НЕТ СЧЕТА ЗОН)
    // SYMTAB SYM ЗОНТАБ owner ДМЛМБ dmlmb.be.tab:167
    // N2 L: NO ADDRESS for ХЛАМ/НЕСЧЕТ
    // N2 R: +ДМЛМБ/ЗОНТАБ=065611 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 4246650603065611
    emit_word(W_1041, f);
    // === SECTION: ПОДВ91 ===
    // --- WORD 1042 @ 007220 ---
    // N_GEN 2606 vzu.lst:2709  КОМАНДА 16 010 0000  ПОДВ91 СЧ    СОЛ-3(М16)
    // N_GEN 2607 vzu.lst:2710  КОМАНДА 15 015 0143  ИЛИ   Е16(М15)
    // COMMENT-SOURCE vzu.be:2540,2541
    // BE-COMMENT vzu.be:2540 ПОДВОД МЛ: УСТАНОВИТЬ ПРИЗНАК
    // BE-COMMENT vzu.be:2541 ПОДВОДА
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010144264150143
    emit_word(W_1042, f);
    // --- WORD 1043 @ 007221 ---
    // N_GEN 2608 vzu.lst:2711  КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
    // N_GEN 2609 vzu.lst:2712  КОМАНДА 00 042 0010  СЧИ   М10
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000144200420010
    emit_word(W_1043, f);
    // === SECTION: ДВИЖМЛ ===
    // --- WORD 1044 @ 007222 ---
    // N_GEN 2610 vzu.lst:2713  КОМАНДА 01 033 0050  ДВИЖМЛ УВВ   ’50’(М1)
    // N_GEN 2611 vzu.lst:2714  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2544,2545
    // BE-COMMENT vzu.be:2544 ВЫДАТЬ КОМАНДУ ДВИЖЕНИЯ МЛ
    // BE-COMMENT vzu.be:2545 ОТМЕТИТЬ НАЧАЛО ДВИЖЕНИЯ
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0433005070101442
    emit_word(W_1044, f);
    // --- WORD 1045 @ 007223 ---
    // N_GEN 2612 vzu.lst:2715  КОМАНДА 15 015 0153  ИЛИ   Е8(М15)
    // N_GEN 2613 vzu.lst:2716  КОМАНДА 16 000 0000  ЗП    СОЛ-3(М16)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6415015370001442
    emit_word(W_1045, f);
    // --- WORD 1046 @ 007224 ---
    // N_GEN 2614 vzu.lst:2717  КОМАНДА 00 010 0000  СЧ    МПРЛ
    // N_GEN 2615 vzu.lst:2718  КОМАНДА 16 015 0114  ИЛИ   Е39(М16)
    // COMMENT-SOURCE vzu.be:2548,2549
    // BE-COMMENT vzu.be:2548 УСТАНОВИТЬ БИТ В МАСКЕ ПРЕРЫВАНИЙ
    // BE-COMMENT vzu.be:2549 ПО ОКОНЧАНИИ ПОДВОДА
    // SYMTAB SYM МПРЛ owner ДИСП70 disp70.be.tab:420
    // N2 L: +ДИСП70/МПРЛ=001451 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010145170150114
    emit_word(W_1046, f);
    // --- WORD 1047 @ 007225 ---
    // N_GEN 2616 vzu.lst:2719  КОМАНДА 00 000 0000  ЗП    МПРЛ
    // N_GEN 2617 vzu.lst:2720  КОМАНДА 00 010 0000  СЧ    П377
    // COMMENT-SOURCE vzu.be:2551
    // BE-COMMENT vzu.be:2551 СБРОСИТЬ СЧЁТЧИК ОШИБОК МГ
    // SYMTAB SYM МПРЛ owner ДИСП70 disp70.be.tab:420
    // N2 L: +ДИСП70/МПРЛ=001451 +extra 00000
    // N2 R: +ДИСП70/П377=000546 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0000145100100546
    emit_word(W_1047, f);
    // --- WORD 1048 @ 007226 ---
    // N_GEN 2618 vzu.lst:2721  КОМАНДА 16 000 0000  ЗП    ОШМГ-3(М16)
    // N_GEN 2619 vzu.lst:2722  КОМАНДА 00 30  0000  ПБ    ЗПМГ
    // COMMENT-SOURCE vzu.be:2553
    // BE-COMMENT vzu.be:2553 ПЕРЕХОД К ЗАВЕРШЕНИЮ ЗПМГ
    // SYMTAB SYM ОШМГ owner ДИСП70 disp70.be.tab:492
    // N2 L: +ДИСП70/ОШМГ=002773 -literal 00003 +extra 00000
    // N2 R: NO ADDRESS for ХЛАМ/ЗПМГ
    // PROVENANCE [TESTED lst-reloc] OBJECT 7000277003066437
    emit_word(W_1048, f);
    // === SECTION: ПОДВ82 ===
    // --- WORD 1049 @ 007227 ---
    // N_GEN 2620 vzu.lst:2723  КОМАНДА 16 010 0000  ПОДВ82 СЧ    СОЛ-3(М16)
    // N_GEN 2621 vzu.lst:2724  КОМАНДА 15 011 0113  И     Е40(М15)
    // COMMENT-SOURCE vzu.be:2554,2555
    // BE-COMMENT vzu.be:2554 ПРОВЕРИТЬ ПРИЗНАК ПРОДОЛЖЕНИЯ
    // BE-COMMENT vzu.be:2555 ПОДВОДА
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010144264110113
    emit_word(W_1049, f);
    // --- WORD 1050 @ 007230 ---
    // N_GEN 2622 vzu.lst:2725  КОМАНДА 00 26 07233  ПО    ПОДВЕД
    // N_GEN 2623 vzu.lst:2726  КОМАНДА 15 015 0143  ИЛИ   Е16(М15)
    // COMMENT-SOURCE vzu.be:2556,2557
    // BE-COMMENT vzu.be:2556 ЕСЛИ НЕТ – ПРОДОЛЖИТЬ ПОДВОД
    // BE-COMMENT vzu.be:2557 ИНАЧЕ ГАСИТЬ ПРИЗНАКИ
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260723364150143
    emit_word(W_1050, f);
    // --- WORD 1051 @ 007231 ---
    // N_GEN 2624 vzu.lst:2727  КОМАНДА 15 015 0123  ИЛИ   Е32(М15)
    // N_GEN 2625 vzu.lst:2728  КОМАНДА 10 31  0000  ПВ    ГАШСОЛ(М10)
    // COMMENT-SOURCE vzu.be:2559
    // BE-COMMENT vzu.be:2559 МАТЕМАТИЧЕСКОГО ПОДВОДА
    // SYMTAB SYM ГАШСОЛ owner ДМЛМБ dmlmb.be.tab:36
    // N2 R: +ДМЛМБ/ГАШСОЛ=065605 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6415012343165605
    emit_word(W_1051, f);
    // === SECTION: ОБХОД2 ===
    // --- WORD 1052 @ 007232 ---
    // N_GEN 2626 vzu.lst:2729  КОМАНДА 01 24 00000  ОБХОД2 УИА   (М1)
    // N_GEN 2627 vzu.lst:2730  КОМАНДА 00 30  0000  ПБ    ВЫХ1
    // COMMENT-SOURCE vzu.be:2560,2561
    // BE-COMMENT vzu.be:2560 СБРОС М1 (ДЛЯ ОБХОДА ЗАЩИТЫ)
    // BE-COMMENT vzu.be:2561 ПЕРЕХОД К ВЫХ1
    // SYMTAB SYM ВЫХ1 owner ДМЛМБ avml.be.tab:37
    // N2 R: +ДМЛМБ/ВЫХ1=064742 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0640000003064742
    emit_word(W_1052, f);
    // === SECTION: ПОДВЕД ===
    // --- WORD 1053 @ 007233 ---
    // N_GEN 2628 vzu.lst:2731  КОМАНДА 00 010 0000  ПОДВЕД СЧ    ЗОНАТР
    // N_GEN 2629 vzu.lst:2732  КОМАНДА 00 012 0000  НТЖ   ЗОНАМЛ
    // COMMENT-SOURCE vzu.be:2562
    // BE-COMMENT vzu.be:2562 ПРОВЕРИТЬ, ПОДВЕДЕНА ЛИ МЛ
    // SYMTAB SYM ЗОНАТР owner ДИСП70 disp70.be.tab:273
    // N2 L: +ДИСП70/ЗОНАТР=001443 +extra 00000
    // N2 R: +ДИСП70/ЗОНАМЛ=001444 +extra 20000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0010144300121444
    emit_word(W_1053, f);
    // --- WORD 1054 @ 007234 ---
    // N_GEN 2630 vzu.lst:2733  КОМАНДА 00 27  0000  ПЕ    ПОДВЕС
    // N_GEN 2631 vzu.lst:2734  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // COMMENT-SOURCE vzu.be:2564,2565
    // BE-COMMENT vzu.be:2564 ЕСЛИ НЕТ – ОЖИДАНИЕ
    // BE-COMMENT vzu.be:2565 ЕСЛИ ПОДВЕДЕНА, ПРОВЕРИТЬ
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: NO ADDRESS for ХЛАМ/ПОДВЕС
    // N2 R: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0276644170101442
    emit_word(W_1054, f);
    // --- WORD 1055 @ 007235 ---
    // N_GEN 2632 vzu.lst:2735  КОМАНДА 15 011 0103  И     Е48(М15)
    // N_GEN 2633 vzu.lst:2736  КОМАНДА 00 27  0000  ПЕ    ЗКМЛ
    // COMMENT-SOURCE vzu.be:2566,2567
    // BE-COMMENT vzu.be:2566 ПРИЗНАК МЕСТОРАСПОЛОЖЕНИЯ
    // BE-COMMENT vzu.be:2567 ЕСЛИ УСТАНОВЛЕН – ЗАВЕРШИТЬ
    // SYMTAB SYM ЗКМЛ owner ДМЛМБ dmlmb.be.tab:156
    // N2 R: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6411010302765032
    emit_word(W_1055, f);
    // --- WORD 1056 @ 007236 ---
    // N_GEN 2634 vzu.lst:2737  КОМАНДА 16 010 0000  СЧ    СОЛ-3(М16)
    // N_GEN 2635 vzu.lst:2738  КОМАНДА 15 011 0123  И     Е32(М15)
    // COMMENT-SOURCE vzu.be:2568,2569
    // BE-COMMENT vzu.be:2568 ИНАЧЕ ПРОВЕРИТЬ ПРИЗНАК
    // BE-COMMENT vzu.be:2569 ПОДВОДА БЕЗ ОТВЕТА
    // SYMTAB SYM СОЛ owner ДИСП70 disp70.be.tab:626
    // N2 L: +ДИСП70/СОЛ=001445 -literal 00003 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 7010144264110123
    emit_word(W_1056, f);
    // --- WORD 1057 @ 007237 ---
    // N_GEN 2636 vzu.lst:2739  КОМАНДА 00 26 07240  ПО    ПОДВ83
    // N_GEN 2637 vzu.lst:2740  КОМАНДА 00 30 07246  ПБ    УНПР
    // COMMENT-SOURCE vzu.be:2571
    // BE-COMMENT vzu.be:2571 ПЕРЕХОД К УСЛОВНОМУ НАЧАЛУ
    // BE-COMMENT vzu.be:2572 ПОДВОДА
    // SYMTAB SYM - (no .be.tab entry; lst label: -)
    // PROVENANCE [PROVED lst-code] OBJECT 0260724003007246
    emit_word(W_1057, f);
    // === SECTION: ПОДВ83 ===
    // --- WORD 1058 @ 007240 ---
    // N_GEN 2639 vzu.lst:2742  КОМАНДА 14 010 0000  ПОДВ83 СЧ    ОЧКУС-1(М14)
    // N_GEN 2640 vzu.lst:2743  КОМАНДА 00 011 0162  И     Е1
    // COMMENT-SOURCE vzu.be:2573,2574
    // BE-COMMENT vzu.be:2573 ПРОВЕРИТЬ ПРИЗНАК ПОДВОДА
    // BE-COMMENT vzu.be:2574 С ОТВЕТОМ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110162
    emit_word(W_1058, f);
    // --- WORD 1059 @ 007241 ---
    // N_GEN 2641 vzu.lst:2746  КОМАНДА 00 26  0000  ПО    ЗКМЛ
    // N_GEN 2642 vzu.lst:2747  КОМАНДА 00 30 07250  ПБ    ВЫХ1А
    // COMMENT-SOURCE vzu.be:2575,2576
    // BE-COMMENT vzu.be:2575 ЕСЛИ НЕТ – ЗАВЕРШИТЬ
    // BE-COMMENT vzu.be:2576 ИНАЧЕ ПЕРЕХОД К ВЫХ1А
    // SYMTAB SYM ЗКМЛ owner ДМЛМБ dmlmb.be.tab:156
    // N2 L: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266503203007250
    emit_word(W_1059, f);
    // === SECTION: ПОДВ93 ===
    // --- WORD 1060 @ 007242 ---
    // N_GEN 2643 vzu.lst:2748  КОМАНДА 14 010 0000  ПОДВ93 СЧ    ОЧКУС-1(М14)
    // N_GEN 2644 vzu.lst:2749  КОМАНДА 00 015 0000  ИЛИ   Е21Е18
    // COMMENT-SOURCE vzu.be:2577,2578
    // BE-COMMENT vzu.be:2577 ПОДВЕДЕНА К ПРЕДЗОНЕ
    // BE-COMMENT vzu.be:2578 УСТАНОВИТЬ ПРИЗНАКИ
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/Е21Е18=000235 +extra 50000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600150235
    emit_word(W_1060, f);
    // --- WORD 1061 @ 007243 ---
    // N_GEN 2645 vzu.lst:2750  КОМАНДА 14 000 0000  ЗП    ОЧКУС-1(М14)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6000117602200000
    emit_word(W_1061, f);
    // === SECTION: ПОДВ92 ===
    // --- WORD 1062 @ 007244 ---
    // N_GEN 2646 vzu.lst:2752  КОМАНДА 14 010 0000  ПОДВ92 СЧ    ОЧКУС-1(М14)
    // N_GEN 2647 vzu.lst:2753  КОМАНДА 00 011 0000  И     П3
    // COMMENT-SOURCE vzu.be:2580,2581
    // BE-COMMENT vzu.be:2580 МЛ ПОДВЕДЕНА: ПРОВЕРИТЬ
    // BE-COMMENT vzu.be:2581 ПРИЗНАК ПОДВОДА
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/П3=000513 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110513
    emit_word(W_1062, f);
    // --- WORD 1063 @ 007245 ---
    // N_GEN 2648 vzu.lst:2754  КОМАНДА 00 26  0000  ПО    ЗКМЛ
    // N_GEN 2649 vzu.lst:2755  КОМАНДА 15 010 0123  СЧ    Е32(М15)
    // COMMENT-SOURCE vzu.be:2582,2583
    // BE-COMMENT vzu.be:2582 ЕСЛИ 0 – ЗАВЕРШИТЬ
    // BE-COMMENT vzu.be:2583 ИНАЧЕ УПРАВЛЯТЬ ПОДВОДОМ
    // SYMTAB SYM ЗКМЛ owner ДМЛМБ dmlmb.be.tab:156
    // N2 L: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0266503264100123
    emit_word(W_1063, f);
    // === SECTION: УНПР ===
    // --- WORD 1064 @ 007246 ---
    // N_GEN 2650 vzu.lst:2756  КОМАНДА 15 015 0143  УНПР   ИЛИ   Е16(М15)
    // N_GEN 2651 vzu.lst:2757  КОМАНДА 15 015 0113  ИЛИ   Е40(М15)
    // COMMENT-SOURCE vzu.be:2584
    // BE-COMMENT vzu.be:2584 УСТАНОВИТЬ ПРИЗНАКИ ПОДВОДА
    // SYMTAB SYM - (no .be.tab entry; lst label: УНПР)
    // PROVENANCE [PROVED lst-code] OBJECT 6415014364150113
    emit_word(W_1064, f);
    // --- WORD 1065 @ 007247 ---
    // N_GEN 2652 vzu.lst:2758  КОМАНДА 00 22 00000  МОДА
    // N_GEN 2653 vzu.lst:2759  КОМАНДА 10 31  0000  ПВ    ГАШСОЛ(М10)
    // COMMENT-SOURCE vzu.be:2587
    // BE-COMMENT vzu.be:2587 ГАШЕНИЕ СЛЕДУЮЩЕГО ЗАКАЗА?
    // SYMTAB SYM ГАШСОЛ owner ДМЛМБ dmlmb.be.tab:36
    // N2 R: +ДМЛМБ/ГАШСОЛ=065605 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0220000043165605
    emit_word(W_1065, f);
    // === SECTION: ВЫХ1А ===
    // --- WORD 1066 @ 007250 ---
    // N_GEN 2654 vzu.lst:2760  КОМАНДА 14 010 0000  ВЫХ1А  СЧ    ОЧКУС-1(М14)
    // N_GEN 2655 vzu.lst:2761  КОМАНДА 00 011 0000  И     Е21Е1
    // COMMENT-SOURCE vzu.be:2588,2589
    // BE-COMMENT vzu.be:2588 ПРОВЕРИТЬ НЕОБХОДИМОСТЬ
    // BE-COMMENT vzu.be:2589 ЧТЕНИЯ СС
    // SYMTAB SYM ОЧКУС owner ДИСП70 disp70.be.tab:487
    // N2 L: +ДИСП70/ОЧКУС=001177 -literal 00001 +extra 00000
    // N2 R: +ДИСП70/Е21Е1=000510 +extra 10000
    // PROVENANCE [TESTED lst-reloc] OBJECT 6010117600110510
    emit_word(W_1066, f);
    // --- WORD 1067 @ 007251 ---
    // N_GEN 2656 vzu.lst:2762  КОМАНДА 00 012 0000  НТЖ   Е21Е1
    // N_GEN 2657 vzu.lst:2763  КОМАНДА 00 27  0000  ПЕ    ВЫХОД1
    // COMMENT-SOURCE vzu.be:2591
    // BE-COMMENT vzu.be:2591 ЕСЛИ НЕТ – ВЫХОД
    // SYMTAB SYM Е21Е1 owner ДИСП70 disp70.be.tab:136
    // N2 L: +ДИСП70/Е21Е1=000510 +extra 20000
    // N2 R: +ДМЛМБ/ВЫХОД1=065030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0012051002765030
    emit_word(W_1067, f);
    // --- WORD 1068 @ 007252 ---
    // N_GEN 2658 vzu.lst:2764  КОМАНДА 01 010 0000  СЧ    ТЗОНМЛ-24(М1)
    // N_GEN 2659 vzu.lst:2765  КОМАНДА 00 013 0146  СЛЦ   Е13
    // COMMENT-SOURCE vzu.be:2592
    // BE-COMMENT vzu.be:2592 ИНАЧЕ СДВИНУТЬ ТЕКУЩУЮ ЗОНУ
    // SYMTAB SYM ТЗОНМЛ owner ДИСП70 disp70.be.tab:706
    // N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0410073300130146
    emit_word(W_1068, f);
    // --- WORD 1069 @ 007253 ---
    // N_GEN 2660 vzu.lst:2766  КОМАНДА 01 000 0000  ЗП    ТЗОНМЛ-24(М1)
    // N_GEN 2661 vzu.lst:2767  КОМАНДА 00 30  0000  ПБ    ЗКМЛ
    // COMMENT-SOURCE vzu.be:2595
    // BE-COMMENT vzu.be:2595 ПЕРЕХОД К ЗАВЕРШЕНИЮ
    // SYMTAB SYM ТЗОНМЛ owner ДИСП70 disp70.be.tab:706
    // N2 L: +ДИСП70/ТЗОНМЛ=000763 -literal 00030 +extra 00000
    // N2 R: +ДМЛМБ/ЗКМЛ=065032 +extra 00000
    // PROVENANCE [TESTED lst-reloc] OBJECT 0400073303065032
    emit_word(W_1069, f);
    // === SECTION: ШФЗОБМ ===
    // --- WORD 1070 @ 007254 ---
    // N_GEN - vzu.lst:-  КОМАНДА -  (no listing coverage; etalon fill)
    // COMMENT-SOURCE GENERATED/FROM-LST
    // SYMTAB SYM ШФЗОБМ vzu.be.tab:329
    // PROVENANCE [ASSUMED assumed-etalon-fill] OBJECT 0000000000000000
    // ETALON-SUBSTITUTED
    emit_word(W_1070, f);
    fclose(f);
    return 0;
}

