# Streets of Rage 4 (campanha completa) para SNES. "make" gera sor4_snes.sfc; "make dados" refaz graficos e sons a partir de ../sor4/extraido; "make abertura" refaz o logotipo e o video
export PVSNESLIB_HOME := $(abspath $(CURDIR)/../lib)
# discos exFAT/NTFS guardam a hora com pouca precisao: recompila o codigo sempre
$(shell rm -f src/*.obj src/*.ps src/*.asp hdr.obj soundbank.obj linkfile sor4_snes.sfc; rm -f $$(ls src/*.c | sed 's/\.c$$/.asm/'))
AUDIOFILES := $(sort $(wildcard musicas/*.it))
SOUNDBANK := soundbank
ROMNAME := sor4_snes
ROMTITLE := STREETS OF RAGE 4    
ROMBANKS := 128
ROMSIZE := 0C
FASTROM := 1
include ${PVSNESLIB_HOME}/devkitsnes/snes_rules
SMCONVFLAGS := -s -o $(SOUNDBANK) -V -b $(shell sed -n 's/#define BANCO_SOM //p' src/dados.h)
# as tabelas constantes do C vao para os bancos rapidos $$80+ (em ExHiROM os bancos $$00-$$3F nao sao copia deles)
%.asm: %.ps
	$(OPT) -i $< -o $@
	@sed -i 's/^\.SECTION "\.rodata/.BASE $$80\n&/' $@
.PHONY: all dados abertura
# o jogo sai em LoROM de 4 MB; junta.py o encaixa com a abertura na ROM final de 8 MB (ExHiROM)
all: $(SOUNDBANK).asm src/bancos.h $(ROMNAME).sfc
	@mkdir -p abertura/obj
	@mv $(ROMNAME).sfc abertura/obj/jogo.sfc; cp $(ROMNAME).sym abertura/obj/jogo.sym
	python3 abertura/ferramentas/junta.py abertura/obj/jogo.sfc $(ROMNAME).sfc
$(SOUNDBANK).asm: $(AUDIOFILES)
# um simbolo por banco de 32 KB do som, registrados do ultimo para o primeiro
src/bancos.h: $(SOUNDBANK).asm
	@grep -o '^SOUNDBANK__[0-9]*' $(SOUNDBANK).asm | sort -t_ -k3 -rn | awk '{d=d "extern char " $$1 "; "; p=p "spcSetBank(&" $$1 "); "} END {print "// gerado pelo Makefile"; print d; print "#define POE_BANCOS " p}' > $@
dados:
	python3 ferramentas/personagens.py
	python3 ferramentas/inimigos.py
	python3 ferramentas/cenas.py
	python3 ferramentas/objetos.py
	python3 ferramentas/telas.py
	python3 ferramentas/dois.py
	python3 ferramentas/som.py
	python3 ferramentas/musica.py 11 12
	python3 ferramentas/trilha.py
	python3 ferramentas/liga.py
abertura:
	bash abertura/ferramentas/refaz.sh
