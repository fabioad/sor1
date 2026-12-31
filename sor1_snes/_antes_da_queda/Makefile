# Streets of Rage 1 para SNES: codigo do 68000 recompilado para 65816.
#   make            monta sor1.sfc a partir de gerado/ e src/
#   make gera ROM=/caminho/sor1.bin RD=/caminho/rd.json   refaz gerado/ a partir da ROM original
LIB := $(abspath ../lib)
AS  := $(LIB)/devkitsnes/bin/wla-65816 -d -s -x
LD  := $(LIB)/devkitsnes/bin/wlalink
OBJ := obj/port.obj obj/codigo.obj obj/dados.obj
PVS := $(addprefix $(LIB)/pvsneslib/lib/HiROM_FastROM/,crt0_snes.obj libc.obj libm.obj libtcc.obj)
.PHONY: all gera clean
all: sor1.sfc
obj:
	mkdir -p obj
sor1.sfc: $(wildcard src/*) hdr.asm $(wildcard gerado/*) | obj
	$(AS) -o obj/port.obj src/port.asm
	$(AS) -o obj/dados.obj src/dados.asm
	$(AS) -o obj/codigo.obj gerado/codigo.asm
	( echo '[objects]'; for f in $(OBJ) $(PVS); do echo $$f; done ) > obj/linkfile
	$(LD) -d -s -v -A -c obj/linkfile $@
gera:
	python3 ferramentas/emite.py $(ROM) $(RD) gerado 5
	python3 -I ferramentas/dados.py $(ROM) gerado
clean:
	rm -rf obj sor1.sfc sor1.sym sor1.symfull
