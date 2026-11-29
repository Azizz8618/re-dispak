# terminal_dks: 36 тестов

TC-01..TC-36: boot-барьер, 23 listener'а, L1-L9, sysreq 1/3, greeting/эхо/ETX→В0,
ТАБКОД 128 слов, Э50133 (20₈..40₈, три ветви), `кк 26`/`0132`, word РКС `слркс0`,
автозагрузка СВЯЗЬ7 (`диасм7`→`нстдкс`→слоты→`загруз`), 167 сообщений,
5-й слот ПРП12 (G14), negative/DEFERRED R1/R2.

Источники: `term.be:562-689`, `kit.be:104,113`, `mott.be`, `svyaz7.be:957-1547`,
`konfus.be:870-1084`, `disp70.be:1572-1622`, `ek7.be`, `rukdks.be`,
`tyurin-study/message-crosswalk.md`, `event-map.md`, `dks_smoke.py`, `os_dks_test.py`.

`DKS GATE PASS` solo insufficient (G15); нужен boot-маркер + TБЛ/ВППС + ТАБКОД.
