.include "hdr.asm"
.include "src/defs.inc"
.include "gerado/nemesis.inc"
.include "src/snes.asm"
.BANK 112 SLOT 0
.ORG $1000
.SECTION "sa1" FORCE
.include "src/sa1.asm"
.include "src/runtime.asm"
.include "src/vdp.asm"
.include "src/quadro.asm"
.include "src/jogo.asm"
.ENDS
.ORG $6000
.SECTION "som" FORCE
.ifdef SEMSOM
som_inicia:
som_quadro:
    rtl
.else
.include "src/som.asm"
.endif
.ENDS
.BANK 120 SLOT 0
.ORG 0
.SECTION "tabelas" FORCE
.include "gerado/tabelas.asm"
.include "gerado/nemesis.asm"
.ENDS
.ifndef SEMSOM
.include "src/snesmod.asm"
.endif
