# Streets of Rage 1 - House Mix Sound Test. "make" gera sor_house_soundtest.sfc
export PVSNESLIB_HOME := $(abspath $(CURDIR)/../lib)
# discos exFAT/NTFS guardam a hora com pouca precisao: recompila o codigo sempre
$(shell rm -f src/*.obj src/*.ps hdr.obj sor_house_soundtest.sfc)
AUDIOFILES := $(sort $(wildcard musicas/*.it))
SOUNDBANK := soundbank
ROMNAME := sor_house_soundtest
ROMTITLE := SOR HOUSE SOUND TEST 
ROMBANKS := 32
ROMSIZE := 0A
include ${PVSNESLIB_HOME}/devkitsnes/snes_rules
SMCONVFLAGS := -s -o $(SOUNDBANK) -V -b 5
.PHONY: all dados
all: $(SOUNDBANK).asm $(ROMNAME).sfc
# refaz musicas, graficos e tabelas a partir de sor1/extraido e amostras/
dados:
	python3 -I ferramentas/compoe.py
	python3 -I ferramentas/graficos.py
	python3 -I ferramentas/visual.py
src/dados.obj: $(wildcard graficos/*.bin graficos/*.til graficos/*.map graficos/*.pal)
$(SOUNDBANK).asm: $(AUDIOFILES)
