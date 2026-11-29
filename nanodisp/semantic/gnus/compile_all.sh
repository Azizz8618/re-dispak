#!/bin/bash
# Sequential semantic-port compilation. No parallel nanoc_c: a prior
# parallel run caused a 9.8 GB RSS machine hang (see semantic-disp70 REPORT).
set -u
ROOT=/home/azizz/Yandex.Disk/re-dispak/nanodisp
GEN="$ROOT/semantic/gnus"
NANOC=/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c
OUT="$ROOT/tests/results/semantic-svc2/bin"
mkdir -p "$OUT"
LOG="$ROOT/tests/results/semantic-svc2/compile_all.log"
: > "$LOG"
for m in gnus khlam pechat avmd esml consul kz bop2 stat2s termas; do
    echo "=== GENERATE $m ===" >> "$LOG"
    python3 "$GEN/parse_sources_generic.py" "$m" >> "$LOG" 2>&1
    python3 "$GEN/gen_semantic_generic.py" "$m" >> "$LOG" 2>&1
    echo "=== COMPILE $m $(date +%T) ===" >> "$LOG"
    ulimit -v 2000000
    # Documented compiler override: large modules have hundreds of shadows,
    # each resetting a 32768-word memory; the 10 s default is too short.
    NANO_SHADOW_TIMEOUT_SECONDS=120 timeout 180 "$NANOC" --keep-c \
        "$ROOT/semantic/$m/$m.nano" -o "$OUT/$m" >> "$LOG" 2>&1
    code=$?
    echo "EXIT $m = $code $(date +%T)" >> "$LOG"
    if [ "$code" -eq 0 ]; then
        timeout 60 "$OUT/$m" >/dev/null 2>&1
        echo "RUN $m = $?" >> "$LOG"
    fi
done
echo "ALL DONE $(date +%T)" >> "$LOG"
grep -E 'EXIT |RUN |ALL DONE|Shadow|FAILED|error|Error' "$LOG" | tail -60
