.include "hdr.asm"
.include "src/defs.inc"
.include "src/snes.asm"
.BANK 0 SLOT 0
.ORG $1000
.SECTION "sa1" FORCE
.include "src/sa1.asm"
.include "src/runtime.asm"
.include "src/vdp.asm"
.include "src/quadro.asm"
.ENDS
.ORG $6000
.SECTION "som" FORCE
.include "src/som.asm"
.ENDS
.DEFINE SLO $D00000
.DEFINE SBK $D30000
.BANK 1 SLOT 0
.ORG 0
.SECTION "tabelas" FORCE
.include "gerado/tabelas.asm"
.ENDS
.BANK 16 SLOT 0
.ORG 0
.SECTION "slo0" FORCE
.incbin "gerado/salto_lo.bin" SKIP 0 READ 65536
.ENDS
.BANK 19 SLOT 0
.ORG 0
.SECTION "sbk0" FORCE
.incbin "gerado/salto_bk.bin" SKIP 0 READ 65536
.ENDS
.BANK 17 SLOT 0
.ORG 0
.SECTION "slo1" FORCE
.incbin "gerado/salto_lo.bin" SKIP 65536 READ 65536
.ENDS
.BANK 20 SLOT 0
.ORG 0
.SECTION "sbk1" FORCE
.incbin "gerado/salto_bk.bin" SKIP 65536 READ 65536
.ENDS
.BANK 18 SLOT 0
.ORG 0
.SECTION "slo2" FORCE
.incbin "gerado/salto_lo.bin" SKIP 131072 READ 65536
.ENDS
.BANK 21 SLOT 0
.ORG 0
.SECTION "sbk2" FORCE
.incbin "gerado/salto_bk.bin" SKIP 131072 READ 65536
.ENDS
.include "src/snesmod.asm"
.BASE $C0
.BANK 7 SLOT 0
.ORG 0
.SECTION "res" FORCE
.incbin "gerado/residentes.bin"
.ENDS
.BANK 22 SLOT 0
.ORG 0
.SECTION "fx0" FORCE
.incbin "gerado/efeitos.bin" SKIP 0 READ 65536
.ENDS
.BANK 23 SLOT 0
.ORG 0
.SECTION "fx1" FORCE
.incbin "gerado/efeitos.bin" SKIP 65536 READ 65536
.ENDS
.BANK 24 SLOT 0
.ORG 0
.SECTION "fx2" FORCE
.incbin "gerado/efeitos.bin" SKIP 131072 READ 65536
.ENDS
.BANK 25 SLOT 0
.ORG 0
.SECTION "fx3" FORCE
.incbin "gerado/efeitos.bin" SKIP 196608 READ 65536
.ENDS
.BANK 26 SLOT 0
.ORG 0
.SECTION "fx4" FORCE
.incbin "gerado/efeitos.bin" SKIP 262144 READ 65536
.ENDS
.BANK 27 SLOT 0
.ORG 0
.SECTION "fx5" FORCE
.incbin "gerado/efeitos.bin" SKIP 327680 READ 65536
.ENDS
.BANK 28 SLOT 0
.ORG 0
.SECTION "fx6" FORCE
.incbin "gerado/efeitos.bin" SKIP 393216 READ 65536
.ENDS
.BANK 29 SLOT 0
.ORG 0
.SECTION "fx7" FORCE
.incbin "gerado/efeitos.bin" SKIP 458752 READ 65536
.ENDS
.BANK 30 SLOT 0
.ORG 0
.SECTION "fx8" FORCE
.incbin "gerado/efeitos.bin" SKIP 524288 READ 65536
.ENDS
.BANK 31 SLOT 0
.ORG 0
.SECTION "fx9" FORCE
.incbin "gerado/efeitos.bin" SKIP 589824 READ 65536
.ENDS
