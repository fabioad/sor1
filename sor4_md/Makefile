# Streets of Rage 4 para Mega Drive. SGDK em caminho sem espacos (atalho): SGDK=/caminho make
SGDK ?= /tmp/opencode/w/md/sgdk
REAL := $(shell readlink -f $(SGDK) | sed 's/ /\\ /g')
export WINEDEBUG=-all
all: sor4_md.bin
# os dados ja prontos estao no git; isto so e preciso ao mudar cenas, lutadores, telas ou musicas
dados:
	python3 ferramentas/liga.py
.PHONY: all dados jogo limpa
jogo:
	@mkdir -p out/src; for h in src/*.h; do if [ -f out/rom.bin ] && [ $$h -nt out/rom.bin ]; then rm -f out/src/*.o out/src/*.lst; fi; done
	S="$$(readlink -f $(SGDK))"; RETRO_SGDK_ROOT="$$S" GDK="$$S" PATH="$$S/bin:$$PATH" $(MAKE) -f $(SGDK)/makefile.gen GDK=$(SGDK) LIBGCC=$(SGDK)/lib/libgcc.a
sor4_md.bin: jogo
	python3 ferramentas/junta.py out/rom.bin sor4_md.bin
limpa:
	rm -rf out
