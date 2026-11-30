#!/usr/bin/env python3
"""Gate the emitters before any oracle is opened.

Every emitter must stay <=80 columns, carry shadow assertions, emit a full
1024-word window, separate TEXT (string), NUMERIC (int) and VARIABLE (array)
values, attribute sector 4 to PIBESM/PLBESM, and contain no gate/etalon/disk
reference as a word source.  This runs before derive/compile/run/verify.
"""
from pathlib import Path

HERE = Path('/home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/'
            'module_close_sector_words')
ZONES = ('0570', '0567')
BANNED = ('G0570', 'G0567', 'disk2653', 'besmtool', 'dump_',
          'oracle_sha256', 'GATE_ONLY')


def main():
    ok = True
    for zone in ZONES:
        p = HERE / 'emit' / ('emit_%s.nano' % zone)
        text = p.read_text(encoding='utf-8')
        lines = text.splitlines()
        width = max(len(line) for line in lines)
        shadow = sum(1 for line in lines if line.lstrip().startswith('shadow'))
        tests = {
            '<=80 columns': width <= 80,
            'shadow assertions': shadow >= 4,
            'full 1024 words': 'TOTAL_WORDS: int = 1024' in text,
            'TEXT string': 'let OUT_PATH: string' in text,
            'NUMERIC int': 'let TOTAL_WORDS: int = 1024' in text,
            'VARIABLE array': 'array<int> = [' in text,
            'sector4 anchor': 'ПИ12' in text,
            'no gate source': not any(b in text for b in BANNED),
            'owner attribution comment':
                'Owner is the declaring module' in text,
        }
        if not all(tests.values()):
            ok = False
        print('%s width=%d shadow=%d %s' %
              (p.name, width, shadow,
               ' '.join('%s=%s' % (k, 'OK' if v else 'FAIL')
                        for k, v in tests.items())))
    return 0 if ok else 1


if __name__ == '__main__':
    raise SystemExit(main())
