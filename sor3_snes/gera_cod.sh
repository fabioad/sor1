#!/bin/sh
# retraduz so o codigo e monta
cd "$(dirname "$0")"; mkdir -p obj
python3 ferramentas/emite.py "../sor3/game/Bare_Knuckle_III_J_TEng1.00_Twilight_Translations.bin" gerado 113 | tail -1; sh monta.sh
