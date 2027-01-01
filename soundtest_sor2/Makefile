# Streets of Rage 2 - Sound Test. "make" gera sor2_soundtest.sfc
export PVSNESLIB_HOME := $(abspath $(CURDIR)/../lib)
# discos exFAT/NTFS guardam a hora com pouca precisao: recompila o codigo sempre
$(shell rm -f src/*.obj src/*.ps hdr.obj sor2_soundtest.sfc)
AUDIOFILES := $(sort $(wildcard musicas/*.it))
SOUNDBANK := soundbank
ROMNAME := sor2_soundtest
ROMTITLE := SOR2 SOUND TEST      
ROMBANKS := 32
ROMSIZE := 0A
include ${PVSNESLIB_HOME}/devkitsnes/snes_rules
SMCONVFLAGS := -s -o $(SOUNDBANK) -V -b 5
.PHONY: all dados
all: $(SOUNDBANK).asm $(ROMNAME).sfc
# refaz musicas, graficos e tabelas a partir de dados/ e amostras/
dados:
	python3 -I ferramentas/timbres.py
	python3 -I ferramentas/fiel.py
	python3 -I ferramentas/graficos.py
	python3 -I ferramentas/visual.py
src/dados.obj: $(wildcard graficos/*.bin graficos/*.til graficos/*.map graficos/*.pal)
$(SOUNDBANK).asm: $(AUDIOFILES)
