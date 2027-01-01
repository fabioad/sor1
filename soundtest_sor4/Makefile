# Streets of Rage 4 - Sound Test. "make" gera sor4_soundtest.sfc
export PVSNESLIB_HOME := $(abspath $(CURDIR)/../lib)
# discos exFAT/NTFS guardam a hora com pouca precisao: recompila o codigo sempre
$(shell rm -f src/*.obj src/*.ps hdr.obj sor4_soundtest.sfc)
AUDIOFILES := $(sort $(wildcard musicas/*.it))
SOUNDBANK := soundbank
ROMNAME := sor4_soundtest
ROMTITLE := SOR4 SOUND TEST      
ROMBANKS := 64
ROMSIZE := 0B
include ${PVSNESLIB_HOME}/devkitsnes/snes_rules
SMCONVFLAGS := -s -o $(SOUNDBANK) -V -b 5
.PHONY: all dados
all: $(SOUNDBANK).asm src/bancos.h $(ROMNAME).sfc
# refaz amostras, musicas, tabelas e graficos (precisa de ../music e ../sor4/extraido)
dados:
	python3 -I ferramentas/turtles.py "../music/Teenage Mutant Ninja Turtles IV - Turtles in Time (USA) (Beta 2).sfc" amostras/turtles
	python3 -I ferramentas/takahashi.py "../music/Takahashi Meijin no Daibouken-jima (Japan) (En).sfc" amostras/takahashi
	python3 ferramentas/arranja.py
	python3 ferramentas/visual.py
	python3 ferramentas/graficos.py
src/dados.obj: $(wildcard graficos/*.bin graficos/*.til graficos/*.map graficos/*.pal)
$(SOUNDBANK).asm: $(AUDIOFILES)
# um simbolo por banco de 32 KB do som, registrados do ultimo para o primeiro
src/bancos.h: $(SOUNDBANK).asm
	@grep -o '^SOUNDBANK__[0-9]*' $(SOUNDBANK).asm | sort -t_ -k3 -rn | awk '{d=d "extern char " $$1 "; "; p=p "spcSetBank(&" $$1 "); "} END {print "/* gerado pelo Makefile */"; print d; print "#define POE_BANCOS " p}' > $@
