# Bare Knuckle III para SNES (cartucho SA-1): codigo do 68000 recompilado para 65816.
#   make gera     refaz gerado/ a partir da ROM original      make    monta sor3.sfc
ROM := ../sor3/game/Bare_Knuckle_III_J_TEng1.00_Twilight_Translations.bin
DEF ?=
LIB := $(abspath ../lib)
AS  := $(LIB)/devkitsnes/bin/wla-65816 -s -x
LD  := $(LIB)/devkitsnes/bin/wlalink
.PHONY: all gera som
all:
	mkdir -p obj
	$(AS) $(DEF) -o obj/port.obj src/port.asm
	$(AS) -o obj/codigo.obj gerado/codigo.asm
	printf '[objects]\nobj/port.obj\nobj/codigo.obj\n$(EXTRA)' > obj/linkfile
	$(LD) -S obj/linkfile obj/m.sfc
	python3 ferramentas/fecha.py obj/m.sfc "$(ROM)" sor3.sfc
gera:
	mkdir -p obj gerado
	python3 ferramentas/tabsnes.py gerado "$(ROM)"
	python3 ferramentas/arte.py "$(ROM)" gerado
	python3 ferramentas/emite.py "$(ROM)" gerado 113
	python3 ferramentas/nemesis.py "$(ROM)" gerado
	$(MAKE) som
som:
	mkdir -p obj/it
	rm -f obj/it/*.it; python3 ferramentas/semlaco.py musica/it obj/it
	$(LIB)/devkitsnes/tools/smconv -s -i -V -b 8 -o gerado/musicas obj/it/*.it > obj/smconv.txt 2>&1
	grep -o "[0-9]* bytes free" obj/smconv.txt | cut -d' ' -f1 > gerado/livre.txt
	rm -f gerado/musicas.asm gerado/musicas.h gerado/musicas.bin
	python3 ferramentas/som.py $(LIB)/devkitsnes/tools/snesbrr gerado
