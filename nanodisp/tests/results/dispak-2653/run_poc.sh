#!/bin/bash
# POC: побайтовый перевод данных модулей ОС ДИСПАК (-117/A) с БЕМШ на NanoLang.
# Для каждого модуля: эталонная зона -> .nano-эмиттер -> бинарник -> cmp.
set -e
ROOT="/home/azizz/Yandex.Disk/re-dispak"             # read-only canonical sources
ND="$(cd "$(dirname "$0")" && pwd)"                  # scratch outputs only
NANO="/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c"
mkdir -p "$ND/build"

# module : base(oct) : length(words) : etalon zone dump
MODULES=(
    "kachka:72000:68:G0625-L2"
    "vektor:2000:232:G0500-L1"
)

fail=0
for spec in "${MODULES[@]}"; do
    IFS=: read -r MOD BASE LEN GOLD_ZONE <<< "$spec"
    echo "=== $MOD: base=$BASE len=$LEN gold=$GOLD_ZONE ==="

    echo "[1/5] срез эталона"
    python3 - "$ROOT/$GOLD_ZONE" "$ND/build/$MOD.etalon.bin" "$LEN" << 'PY'
import sys
sys.path.insert(0, "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tools")
from besm_words import read_words, write_words
src, dst, n = sys.argv[1], sys.argv[2], int(sys.argv[3])
words = read_words(src)[:n]
write_words(dst, words)
print("эталонных слов:", len(words))
PY

    echo "[2/5] трансляция .lst + external-разрешение -> .nano"
    python3 "$ROOT/nanodisp/tools/gen_nano_emitter.py" \
        --lst "$ROOT/$MOD.lst" \
        --rvs "$ROOT/rvs.src" \
        --base "$BASE" \
        --words "$LEN" \
        --expected "$ND/build/$MOD.etalon.bin" \
        --nano "$ND/tests/${MOD}_emit.nano" \
        --binary-out "$ND/build/$MOD.from_nano.bin"

    echo "[3/5] компиляция NanoLang и запуск эмиттера"
    "$NANO" "$ND/tests/${MOD}_emit.nano" -o "$ND/build/${MOD}_emit"
    "$ND/build/${MOD}_emit"

    echo "[4/5] cmp + sha256"
    if cmp "$ND/build/$MOD.etalon.bin" "$ND/build/$MOD.from_nano.bin"; then
        sha256sum "$ND/build/$MOD.etalon.bin" "$ND/build/$MOD.from_nano.bin"
    else
        echo "FAIL: $MOD differs"; fail=1
    fi

    echo "[5/5] посесловный отчёт"
    python3 - "$ND/build/$MOD.etalon.bin" "$ND/build/$MOD.from_nano.bin" << 'PY'
import sys
sys.path.insert(0, "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tools")
from besm_words import read_words, compare
e, a = (read_words(p) for p in sys.argv[1:3])
ok, eq, total, diffs = compare(e, a)
print(f"совпало слов: {eq}/{total}")
print("RESULT:", "BYTE-IDENTICAL" if ok else "DIFFERS")
sys.exit(0 if ok else 1)
PY
done

if [ "$fail" -eq 0 ]; then
    echo "POC PASS: все модули побайтово совпадают с эталоном -117/A"
else
    echo "POC FAIL"
    exit 1
fi
