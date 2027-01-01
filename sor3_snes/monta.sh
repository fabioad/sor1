#!/bin/sh
# monta de novo (o exFAT confunde o make) e corrige desvios longos
cd "$(dirname "$0")"; rm -f obj/*.obj; python3 ferramentas/zp.py; python3 ferramentas/longe.py 2>&1 | grep -v DISCARD | grep -i "error\|fix_ref\|->" ; ls -la sor3.sfc
