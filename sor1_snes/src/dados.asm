; dados convertidos por ferramentas/dados.py e tabelas de ferramentas/emite.py
.include "hdr.asm"
.BANK 4 SLOT 0
.ORG 0
.SECTION "tabelas" FORCE KEEP
.incbin "gerado/tabelas.bin"
.ENDS
.REPT 8 INDEX I
.BANK 16+I SLOT 0
.ORG 0
.SECTION "rom{I}" FORCE KEEP
.incbin "gerado/rom.bin" SKIP I*$10000 READ $10000
.ENDS
.ENDR
.REPT 4 INDEX I
.BANK 24+I SLOT 0
.ORG 0
.SECTION "nem{I}" FORCE KEEP
.incbin "gerado/nem.bin" SKIP I*$10000 READ $10000
.ENDS
.ENDR
.REPT 2 INDEX I
.BANK 28+I SLOT 0
.ORG 0
.SECTION "slo{I}" FORCE KEEP
.incbin "gerado/salto_lo.bin" SKIP I*$10000 READ $10000
.ENDS
.BANK 30+I SLOT 0
.ORG 0
.SECTION "sbk{I}" FORCE KEEP
.incbin "gerado/salto_bk.bin" SKIP I*$10000 READ $10000
.ENDS
.ENDR
.REPT 4 INDEX I
.BANK 8+I SLOT 0
.ORG 0
.SECTION "mus{I}" FORCE KEEP
.incbin "gerado/musicas.bin" SKIP I*$10000 READ $10000
.ENDS
.BANK 12+I SLOT 0
.ORG 0
.SECTION "fx{I}" FORCE KEEP
.incbin "gerado/efeitos.bin" SKIP I*$10000 READ $10000
.ENDS
.ENDR
.BANK 2 SLOT 0
.ORG 0
.SECTION "residentes" FORCE KEEP
.incbin "gerado/residentes.bin"
.ENDS
