#!/bin/sh
# Reuses the exact SIMH path of
#   aesc-crypto-projects/tools/nano2p2c/run-simh-tests.sh
# but feeds it the three new NanoLang cases in this directory.
# No toolchain is invented: nanoc -> nano2p2c.py -> utxt2bin.py ->
# make_simh_image.py -> drive_b_stock.py (same deck, image, library, lock).
set -u

HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
TOOLS=/home/azizz/Yandex.Disk/aesc-crypto-projects/tools/nano2p2c
NANOC=${NANOC:-/home/azizz/Yandex.Disk/nanolang/bin/nanoc}
SIMH_WS=${SIMH_WS:-/home/azizz/Yandex.Disk/simh/nano2p2c-simh}
DRIVER=$SIMH_WS/drive_b_stock.py
DECK=$SIMH_WS/p2c_only_perso.b6
BASE=$SIMH_WS/md41_single
LIB=$SIMH_WS/allperso.bin
UTXT2BIN=$SIMH_WS/utxt2bin.py
IMGLIB=/home/azizz/pas2c-metamorph/.localdocs/simh-p2c

for f in "$NANOC" "$TOOLS/nano2p2c.py" "$DRIVER" "$DECK" "$BASE" "$LIB" \
         "$UTXT2BIN" "$IMGLIB/make_simh_image.py"; do
    [ -f "$f" ] || { echo "SIMH new cases: missing $f" >&2; exit 2; }
done

LOGDIR=${LOGDIR:-$(mktemp -d /tmp/nano2p2c-simh-new.XXXXXX)}
echo "LOGDIR=$LOGDIR"
passed=0
failed=0

# case|nano file|expected lines (\n separated)
while IFS='|' read -r name src expected_esc; do
    [ -n "$name" ] || continue
    expected=$(printf '%b' "$expected_esc")
    log="$LOGDIR/$name.log"
    (
        set -e
        cd "$LOGDIR"
        "$NANOC" --target c "$HERE/$src" -o "$name.c"
        "$TOOLS/nano2p2c.py" "$name.c" -o "$name.p2c"
        sed 's/{/<:/g;s/}/:>/g' < "$name.p2c" > "$name.utxt"
        python3 "$UTXT2BIN" "$name.utxt" "$name.src.bin"
        python3 - "$name" "$LIB" "$BASE" "$IMGLIB" <<'PY'
import sys
from pathlib import Path
name, libpath, basepath, imglib = sys.argv[1:5]
sys.path.insert(0, imglib)
import make_simh_image as m
buf = bytearray(Path(basepath).read_bytes())
raw = Path(libpath).read_bytes()
words = [int.from_bytes(raw[i:i+6], 'big') for i in range(0, len(raw), 6)]
for k in range(len(words) // 1024):
    m.write_zone(buf, 1920 + k, words[k*1024:(k+1)*1024])
src = Path(name + '.src.bin').read_bytes()
swords = [int.from_bytes(src[i:i+6], 'big') for i in range(0, len(src), 6)]
m.write_zone(buf, 19, swords[:1024])
Path('img_' + name).write_bytes(buf)
PY
        TMUX_TMPDIR="$SIMH_WS/runs/tmux" flock "$SIMH_WS/simh.lock" \
            -c "cd '$SIMH_WS' && python3 '$DRIVER' --case SIMH_$name --deck '$DECK' --image '$LOGDIR/img_$name' --timeout 180" \
            > "$name.simh.log" 2>&1 || true
        python3 - "$SIMH_WS/runs/localprn_SIMH_$name.txt" "$expected" <<'PY'
import sys
from pathlib import Path
hom = 'ЕеРрСсОоВвНнТтХхАаКкМмУуІіЅѕЈјЗЧЏ'
lat = 'EePpCcOoBvHnTtXxAaKkMmYyIiSsJjZ34U'
table = str.maketrans(dict(zip(hom, lat)))
raw = Path(sys.argv[1]).read_text(errors='replace')
lines = raw.splitlines()
start = next((i for i, l in enumerate(lines) if '*EXECUTE' in l.translate(table)), None)
if start is None:
    raise SystemExit('no *EXECUTE in prn0')
out = []
for line in lines[start+1:]:
    if 'КОНЕЦ ЗАДАЧИ' in line:
        break
    if line.strip():
        out.append(line.translate(table).upper())
got = '\n'.join(out)
want = '\n'.join(sys.argv[2].translate(table).upper().splitlines())
if got != want:
    raise SystemExit('expected %r, got %r' % (want, got))
print('SIMH output:', got)
PY
    ) > "$log" 2>&1
    if [ $? -eq 0 ]; then
        echo "PASS SIMH $name"
        passed=$((passed + 1))
    else
        echo "FAIL SIMH $name"
        tail -12 "$log" >&2
        failed=$((failed + 1))
    fi
done <<'EOF'
NL_RAZRYAD|razryad_mask.nano|20\n2\n1
NL_TABLE|table_index.nano|7\n13\n17
NL_DISPATCH|extract_dispatch.nano|200\n400\n1
EOF

echo "$passed passed, $failed failed"
[ "$failed" -eq 0 ]
