# REPORT: boot oracle ДИСП70-117/A через dispak

## VERDICT: BLOCKED

Boot deck `boot_dispak.b6` **не выполняется dispak как задание**. Маркеры
`ОС ДИСПАК 117 ВЕРСИЯ`, слово `РЕГ '237'` по `03750` и первые шаги disp70
не получены. Трасса МОНИТОР-80 из предыдущего oracle не подменялась и в
этот каталог не копировалась. Все наблюдаемые строки собраны в `TRACE117.md`
и `trace117.tsv`.

## Изоляция

- Boot deck: копия `/home/azizz/Yandex.Disk/simh/BESM6/boot_dispak.b6`
  → `boot117/boot_dispak.b6` (28251 байт).
- `HOME=boot117/deck-home`, `boot117/deck-home/.besm6/input_queue` пуст.
- `boot117/deck-disks/`: `2048`, `2099`, `2148` — копии
  `/home/azizz/.besm6/*`; `2053` и `2653` — копии
  `nanodisp/build/disk2653/2653` (dispak жёстко открывает системный диск
  под номером 2053, `dispak.c:386` и `vsinput.c:712`).
- Канонические 2053 и 2653 не открывались на запись; simh/tmux не
  запускались; `semantic/**`, `.be`, `rvs.src`, `build/**` не трогались.

## Команды и exit

`<B>` = `/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/semantic-disp70-trace/boot117`.

1. Подлинный boot deck, `-t` и `-tt`:

```
HOME=<B>/deck-home BESM6_PATH=<B>/deck-disks \
/usr/local/bin/dispak --path=<B>/deck-disks --input-encoding=utf8 \
  -t  <B>/boot_dispak.b6   > <B>/runs/boot_t.out  2> <B>/runs/boot_t.err
HOME=<B>/deck-home BESM6_PATH=<B>/deck-disks \
/usr/local/bin/dispak --path=<B>/deck-disks --input-encoding=utf8 \
  -tt <B>/boot_dispak.b6   > <B>/runs/boot_tt.out 2> <B>/runs/boot_tt.err
```

exit **1** в обоих случаях; stdout пуст; stderr:

```
   АВВД   НПК    НС   НСТ   СИМ ШИФР 000000000000
  00000     1     0     0   026 ЧУЖОЕ СЛОВО
```

Диагноз: формат simh `load` (`п`, `в`, `к`, `с`) не является задачей
dispak; разбор падает на первой строке (комментарий `; boot_dispak.b6`).

2. Механическая конверсия в формат задачи (`runs/convert_boot.py`,
   274 `к` + 183 `с`, `START=2000`):

```
... dispak ... -t <B>/runs/boot_dispak_converted.b6
# exit 1, stderr: НПК 02001, "ЧУЖОЙ СИМВОЛ" (неверная ширина К)

... dispak ... -t <B>/runs/boot_dispak_converted2.b6
# exit 0, stdout: " ЗАПРЕЩ.КОМАНДА" / " 02000: 00 002 0101  mod"

... dispak ... -t <B>/runs/boot_dispak_converted3.b6   # + спец^ в паспорте
# exit 0, stdout: тот же отказ

... dispak ... -tt <B>/runs/boot_dispak_converted3.b6
# exit 0; последняя строка трассы:
# 02000: mod 101  (=0000000000000000) acc=0000000000000000
```

Конверсия **не семантически эквивалентна**: simh складывает адреса `< 8`
в пультовые регистры (`besm6_sys.c:848`: `if (addr < 010) pult[0][addr] =
...`), dispak — в обычную память; пультовых регистров в dispak нет.
См. `runs/conversion_notes.txt`. Даже после конверсии первая команда
boot-программы `РЕГ 101` (`boot_dispak.b6:22`) — привилегированная и
вызывает отказ.

## Проверенные маркеры

| Маркер | Результат |
|---|---|
| `ОС ДИСПАК 117 ВЕРСИЯ` | не найден во всех stdout |
| `БМВ` = `03750` с `РЕГ '237'` (`disp70.lst:1498`) | не найден; в `-tt` converted3 стоит `03750: wtc 474`, т.е. не 117/A |
| первые шаги disp70 | недостижимы: отказ на `02000: mod` |
| `ЗАПРЕЩ.КОМАНДА` | найден в converted2/3 |
| `ЧУЖОЕ СЛОВО` | найден для подлинного boot deck (exit 1) |

## Хэши

| Файл | SHA256 |
|---|---|
| `boot_dispak.b6` | `b7b500bddcdfdf165344f323028900645688a59c54ac8b9bb5e979f93132307c` |
| `deck-disks/2053` (= `2653`) | `ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a` |
| `deck-disks/2048` | `844919c089de8afad8f2adbf428a2013f780b2679f377e9506f834d03433dc51` |
| `deck-disks/2099` | `538436789d99d4a4d8d566728761dbfc34214b1ae7883a89397135c3dd5ac68b` |
| `deck-disks/2148` | `75617c04fee7d90dfce12d7ea82fe8c5ae88897825508094313f970ace59b69b` |
| `runs/boot_t.err` | `30fcd9622117198989c1d3d79ff807c344d059e6daea1c686e556f14ae3c9d59` |
| `runs/boot_conv3_t.out` | `372cca8238cf71c227a8b3a133b3b54f403034dbf0ff200fe44f6d7f081110f1` |
| `runs/boot_dispak_converted3_tt.err` | `60cad78cb9abbea6ba22ddc370826beef680e26cca8578466f3dc0abb71b8d44` |
| `trace117.tsv` | см. `SHA256.txt` |

## Сценарий

`nanodisp/tests/disp70_boot117_scenario.nano` (импортирует `std/fs`,
`std/process`, shadow у каждой функции):

```
/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c \
  /home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/disp70_boot117_scenario.nano \
  -o <B>/disp70_boot117_scenario.bin
# compile_exit=0

<B>/disp70_boot117_scenario.bin
# run_exit=0, RESULT: PASS (целостность доказательств)
```

Сценарий проверяет зафиксированные SHA deck и диска, повторно запускает
подлинный boot deck с изолированным окружением и требует ожидаемого
отказа (exit 1 + `ЧУЖОЕ СЛОВО`), чтобы BLOCKED-вердикт был подтверждён,
а не предположен. Успех сценария не означает успеха boot oracle.

## Альтернативный oracle

Статический: `nanodisp/texts/lst/disp70.lst:1498-1519` +
`re-dispak/disp70.be:1431-1451` + `disp70.be.tab:37-38`; для нерезидентного
пути `PORT_PLAN.md:249-256` и листинги `boek1/visp/kachka`. Динамический
требует simh `test_dks_after_os.ini`, запуск которого запрещён условием.
