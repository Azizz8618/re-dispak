# Контроль ОЗУ и артефактов переноса

## 1. Контроль оперативной памяти

Правило, принятое после инцидента с параллельными `nanoc_c`:

1. Один `nanoc_c` в момент времени на агента. Никаких parallel shadow-probes
   через полный компилятор.
2. Перед каждой компиляцией: `ulimit -v 2000000`, `timeout 180`.
3. Для больших файлов `disp70.nano`, `vzu.nano`, `mott.nano` использовать
   `NANO_SHADOW_TIMEOUT_SECONDS=60` и sequentially.
4. Не держать в памяти несколько копий дисковых образов: scratch-копия
   создаётся под run-id, original image только read-only.
5. До запуска длительного прогона проверять `free -h`; минимум 8 GiB available.
   При падении ниже 4 GiB остановить агентов и освободить завершённые scratch.

Инцидент: параллельные shadow-компиляции создавали процесс `nanoc_c` с RSS
~9.8 GB, машина зависала. После завершения процессов: `free -h` показывала
2.3-6.5 GiB used, 9-13 GiB available.

## 2. Что НЕ хранится в Git

Source of truth - компактные тексты и отчёты. Следующее является воспроизводимыми
artifacts и не должно отслеживаться Git:

- скомпилированные бинарники `nanoc_c` (ELF) в `semantic/**` и `tests/results/**`;
- промежуточные `parsed.json`, `commands.json`, `results.json`, большие trace-файлы;
- копии дисковых образов (`deck-disks/2653`, `image/2653`, `disks/*`, `2053`, `2348`);
- сырые логи CI/прогонов `*.log`, если в отчёте есть цитаты и SHA;
- старые корневые дампы `base.txt`, `log.txt`.

Разрешено хранить в Git: `*.nano`, `*.c`, `*.md`, генераторы `*.py`, patches,
компактные отчёты `REPORT.md`, `MANIFEST.tsv`, `TOOL_LOCK.tsv`, `N2_WAVE_LOCK.tsv`.

## 3. Процедура очистки

1. Перед untrack зафиксировать `ARTIFACT_MANIFEST.tsv`: путь, размер, SHA256,
   причина untrack, ссылка на отчёт, который сохраняет доказательство.
2. `git rm --cached -- <exact paths>` - только из индекса, без удаления рабочей копии.
3. Шаблоны добавляются в `.git/info/exclude` (machine-local), не в tracked `.gitignore`.
4. Коммит должен содержать только разрешённые path из nanodisp; agent state,
   `.claude/`, `.codex/`, `.localdocs/` не включаются.
5. Старые корневые дампы, не нужные для доказательств, удаляются из рабочего дерева
   после фиксации SHA в manifest.

## 4. Текущее состояние

- `nanolang/docs/evidence`: 6.7 GiB, 85,317 файлов untracked и удалены,
  commit `f15ba5848db4ceb9056d68006d6842e13784db34`.
- `re-dispak`: control document, untrack list фиксируется в `ARTIFACT_MANIFEST.tsv`.
- simh/disk runs создают scratch под `/tmp/.private/azizz/opencode/<run-id>/`,
  не в git.

## 5. Проверка

```
free -h
git ls-files <pattern> | wc -l
git status --short | wc -l
```
