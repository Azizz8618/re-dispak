# Algo-pilot: structured control-flow lift (REPORT)

## 1. Что проверялось

Пилот показывает, как фрагмент ОС ДИСПАК изложить алгоритмически, без
PC-диспетчеризации и без побайтового сравнения. Выбран фрагмент из четырёх
последовательных строк `gens.be:40-43` (эквиваленты внешних имен), которые в
`semantic/gens/gens.nano` реализованы как `f_NML`, `f_MDS`, `f_MVV`, `f_MDV`
(`gens.nano:5714-5784`) и вызываются только через `step_one`
(`gens.nano:17156-17173`) по проверке `pc_local_get()`.

- Старый путь: PC-диспетчеризация (точная выжимка `step_one` + четырёх `f_*`)
  в `tests/algo_pilot_cfg_scenario.nano`.
- Новый путь: именованные функции `lift_nml/mds/mvv/mdv` с явными типами,
  `if`/`while`, precondition/postcondition и `shadow` в
  `semantic/algo_pilot_cfg/algo_pilot_cfg.nano`. Ни проверки PC, ни
  присваивания PC в новом модуле нет.
- simh не запускался. Диски, `.be`, `rvs.src`, `MANIFEST`, существующие
  semantic-модули не изменялись.

## 2. Исходный фрагмент (COMMENT-SOURCE сохранены)

| gens.be | COMMENT-SOURCE (verbatim) | Символ / `.be.tab` | Адрес (oct/dec) | Старая функция |
|---|---|---|---|---|
| 40 | номера системных лент | NМЛ / 414 | 71740 / 29664 | f_NML |
| 41 | номер МД статистики | МДС / 245 | 71741 / 29665 | f_MDS |
| 42 | номер МД ввода | МВВ / 243 | 71742 / 29666 | f_MVV |
| 43 | номер МД вывода | МДВ / 244 | 71743 / 29667 | f_MDV |

В новом модуле сохранены строки `COMMENT-SOURCE gens.be:40: номера системных
лент` ... `COMMENT-SOURCE gens.be:43: номер МД вывода` дословно.

## 3. Behavioral equivalence (вместо cmp/byte-шаров)

Оракул **не байтовый**. Для каждого входного вектора абстрактного состояния
`(M0, M16, RK, ACC, RMR)` оба пути порождают последовательность абстрактных
событий; сравниваются строки событий, а не слова/байты/еталоны:

```
L<line>|<symbol>|code=<c>|io=<a>|steps=<n>|ext=<n>|M0=<r>|M16=<r>|rk=<f>|ACC=<v>|RMR=<v>|RAU=<v>
```

Совпадают: номер строки, символическое имя, код внешнего события,
эффективный адрес, регистры M0/M16, флаги RK/RAU/RMR, счётчики шагов и
внешних вызовов. Обе проверенные трассы получаются через один и тот же чистый
код абстракции (`eff_addr`, `ext_call`, `event`, `bump_step`), различается
только управление: PC-диспетчеризация против именованных вызовов.

## 4. Блок → structured function → event trace equality → PROVED/BLOCKED

| Блок | Structured function | Event trace equality | PROVED/BLOCKED |
|---|---|---|---|
| gens.be:40 / f_NML | lift_nml | 5/5 векторов, `eq=0` | PROVED |
| gens.be:41 / f_MDS | lift_mds | 5/5 векторов, `eq=0` | PROVED |
| gens.be:42 / f_MVV | lift_mvv | 5/5 векторов, `eq=0` | PROVED |
| gens.be:43 / f_MDV | lift_mdv | 5/5 векторов, `eq=0` | PROVED |

BLOCKED-ROWS: 0

## 5. Векторы и трассы

`tests/results/algo-pilot-cfg/traces.log` содержит для каждого вектора
`old=... ; ...` и `new=... ; ...` с полными строками событий и `|eq=0`.

| Вектор | M0 | M16 | RK | ACC | RMR | io (L40..L43) | eq |
|---|---:|---:|---:|---:|---:|---|---:|
| V1 | 0 | 0 | 0 | 0 | 0 | 29664, 29665, 29666, 29667 | 0 |
| V2 | 3 | 0 | 0 | 256 | 7 | 29667, 29668, 29669, 29670 | 0 |
| V3 | 2 | 5 | 1 | 1024 | 11 | 29671, 29672, 29673, 29674 | 0 |
| V4 | 4095 | 7 | 1 | 0 | 0 | 998, 999, 1000, 1001 | 0 |
| V5 | 0 | 9 | 1 | 777 | 3 | 29673, 29674, 29675, 29676 | 0 |

Пример полной трассы V3 (оба пути дают одну и ту же последовательность
абстрактных событий):

```
old= L40|NМЛ|code=99|io=29671|steps=1|ext=1|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L41|МДС|code=99|io=29672|steps=2|ext=2|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L42|МВВ|code=99|io=29673|steps=3|ext=3|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L43|МДВ|code=99|io=29674|steps=4|ext=4|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4
new= L40|NМЛ|code=99|io=29671|steps=1|ext=1|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L41|МДС|code=99|io=29672|steps=2|ext=2|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L42|МВВ|code=99|io=29673|steps=3|ext=3|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4 ; L43|МДВ|code=99|io=29674|steps=4|ext=4|M0=2|M16=5|rk=16|ACC=1024|RMR=11|RAU=4
|eq=0
```

## 6. COMMAND / exit / SHA

Все команды выполнялись с `ulimit -v 2000000`. `nanoc_c` выполняет `shadow`
до публикации бинарника.

| # | COMMAND | exit |
|---|---|---:|
| 1 | `bash -c 'ulimit -v 2000000; /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c /home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/algo_pilot_cfg/algo_pilot_cfg.nano -o /tmp/.private/azizz/opencode/algo-pilot-cfg/algo_pilot_cfg.bin'` | 0 |
| 2 | `/tmp/.private/azizz/opencode/algo-pilot-cfg/algo_pilot_cfg.bin` | 0 |
| 3 | `bash -c 'ulimit -v 2000000; /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/algo_pilot_cfg_scenario.nano -o /tmp/.private/azizz/opencode/algo-pilot-cfg/scenario.bin'` | 0 |
| 4 | `bash -c 'ulimit -v 2000000; /tmp/.private/azizz/opencode/algo-pilot-cfg/scenario.bin'` | 0 |
| 5 | `sha256sum <module> <gens.nano> <gens.be> <bin>` (внутри сценария) | 0 |

SHA256:

```
73fad23836aade297fc1bfce297de3e464ebb42e6ff7429c167894268b23d72c  semantic/algo_pilot_cfg/algo_pilot_cfg.nano
405be658327dbd532ac9ca4d150e117811662a2696064fdeb68559c19a069e72  tests/algo_pilot_cfg_scenario.nano
38503814ba71c1524b5199120e94971154665ec99203e9b79b3166a5007c6fdd  semantic/gens/gens.nano (read only)
dd7c47b7f5a127dc29d557fd85f8fbd4e4c8bc950425123ce1ed7c210460249a  gens.be (read only)
```

SHA бинарного файла меняется от сборки к сборке (встроенная метка
времени), поэтому авторитетны SHA исходников; последнее значение
`140b591f26f55d9fb89944d3aa65184e911f0ce7b1394107ac4a98495588e8c8`.
Сценарий записал `traces.log` и `SCENARIO_OUTPUT.txt`; `fails=0`,
`COMPILE-EXIT=0`, `RUN-EXIT=0`, `LIMIT=2000000`. simh не запускался.

## 7. Явное указание

`byte identity не использовалась`: не производилось сравнения байтов, слов,
`cmp`-шаров, `G<zone>-L1`, etalon-файлов или gate-эталонов. Равенство
устанавливается только на уровне абстрактных событий и состояний.
