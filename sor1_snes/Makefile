# Streets of Rage 1 para SNES: codigo do 68000 recompilado para 65816.
#   make            monta sor1.sfc a partir de gerado/ e src/
#   make gera ROM=/caminho/sor1.bin RD=/caminho/rd.json   refaz gerado/ a partir da ROM original
LIB := $(abspath ../lib)
AS  := $(LIB)/devkitsnes/bin/wla-65816 -d -s -x
LD  := $(LIB)/devkitsnes/bin/wlalink
OBJ := obj/port.obj obj/codigo.obj obj/dados.obj
PVS := $(addprefix $(LIB)/pvsneslib/lib/HiROM_FastROM/,crt0_snes.obj libc.obj libm.obj libtcc.obj)
.PHONY: all gera som clean
all: sor1.sfc
obj:
	mkdir -p obj
sor1.sfc: $(wildcard src/*) hdr.asm $(wildcard gerado/*) | obj
	$(AS) $(DEF) -o obj/port.obj src/port.asm
	$(AS) $(DEF) -o obj/dados.obj src/dados.asm
	$(AS) $(DEF) -o obj/codigo.obj gerado/codigo.asm
	( echo '[objects]'; for f in $(OBJ) $(PVS); do echo $$f; done ) > obj/linkfile
	$(LD) -d -s -v -A -c obj/linkfile $@
gera:
	python3 ferramentas/emite.py $(ROM) $(RD) gerado 5
	python3 -I ferramentas/dados.py $(ROM) gerado
	python3 ferramentas/titulo.py gerado
	python3 ferramentas/rapido.py
	python3 -c "import sys; open('gerado/prio.bin','wb').write(open(sys.argv[1],'rb').read()[0x72824:0x728A3])" $(ROM)
	$(MAKE) som
	python3 ferramentas/zp.py
	python3 ferramentas/longe.py    # monta e conserta desvios fora de alcance
som: | obj
	python3 ferramentas/semlaco.py ../soundtest/musicas obj/it
	$(LIB)/devkitsnes/tools/smconv -s -i -b 8 -o gerado/musicas obj/it/*.it
	python3 -c "d=open('gerado/musicas.bnk','rb').read(); assert len(d) <= 0x40000; open('gerado/musicas.bin','wb').write(d.ljust(0x40000, b'\\0'))"
	rm -f gerado/musicas.bnk gerado/musicas.asm gerado/musicas.h
	python3 ferramentas/som.py $(LIB)/devkitsnes/tools/snesbrr gerado
	rm -f gerado/t.wav gerado/t.brr
clean:
	rm -rf obj sor1.sfc sor1.sym sor1.symfull
