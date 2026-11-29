#!/bin/bash
# Final sequential build: regenerate all 10 semantic ports, compile/run each,
# build full-coverage mapping + REPORT.md, compile/run the orchestration
# scenario.  No simh, tmux, .be, .lst, disk or build/** input is touched.
set -u
ROOT=/home/azizz/Yandex.Disk/re-dispak/nanodisp
NANOC=/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c
RES="$ROOT/tests/results/semantic-svc2"
LOG="$RES/final.log"
: > "$LOG"
bash "$ROOT/semantic/gnus/compile_all.sh" >> "$LOG" 2>&1
python3 "$ROOT/semantic/gnus/gen_reports.py" >> "$LOG" 2>&1
ulimit -v 2000000
timeout 180 "$NANOC" "$ROOT/tests/semantic_svc2_scenario.nano" \
    -o "$RES/bin/scenario" >> "$LOG" 2>&1
echo "SCENARIO_COMPILE=$?" >> "$LOG"
timeout 60 "$RES/bin/scenario" >> "$LOG" 2>&1
echo "SCENARIO_RUN=$?" >> "$LOG"
grep -E "EXIT |RUN |ALL DONE|REPORT written|SCENARIO_" "$LOG" | tail -40
