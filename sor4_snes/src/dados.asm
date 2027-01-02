; gerado por ferramentas/liga.py
.include "hdr.asm"
.BASE $80
.BANK 32 SLOT 0
.ORG $0000
.SECTION ".sd_dest" FORCE
d_dest: .INCBIN "dados/rom/d_dest.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $1c80
.SECTION ".sd_fixos" FORCE
d_fixos: .INCBIN "dados/rom/d_fixos.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $3080
.SECTION ".sd_pals" FORCE
d_pals: .INCBIN "dados/rom/d_pals.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $3b40
.SECTION ".sd_tipo" FORCE
d_tipo: .INCBIN "dados/rom/d_tipo.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $4560
.SECTION ".sd_col" FORCE
d_col: .INCBIN "dados/rom/d_col.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $4d80
.SECTION ".sd_fonte4" FORCE
d_fonte4: .INCBIN "dados/rom/d_fonte4.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $5580
.SECTION ".sd_hud" FORCE
d_hud: .INCBIN "dados/rom/d_hud.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $5c80
.SECTION ".sd_chtab" FORCE
d_chtab: .INCBIN "dados/rom/d_chtab.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $6040
.SECTION ".sd_ia" FORCE
d_ia: .INCBIN "dados/rom/d_ia.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $633a
.SECTION ".sd_meta" FORCE
d_meta: .INCBIN "dados/rom/d_meta.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $659a
.SECTION ".sd_rosto_axel" FORCE
d_rosto_axel: .INCBIN "dados/rom/d_rosto_axel.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $67ba
.SECTION ".sd_rosto_blaze" FORCE
d_rosto_blaze: .INCBIN "dados/rom/d_rosto_blaze.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $69da
.SECTION ".sd_rosto_cherry" FORCE
d_rosto_cherry: .INCBIN "dados/rom/d_rosto_cherry.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $6bfa
.SECTION ".sd_rosto_floyd" FORCE
d_rosto_floyd: .INCBIN "dados/rom/d_rosto_floyd.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $6e1a
.SECTION ".sd_rosto_adam" FORCE
d_rosto_adam: .INCBIN "dados/rom/d_rosto_adam.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $703a
.SECTION ".sd_pal_titulo" FORCE
d_pal_titulo: .INCBIN "dados/rom/d_pal_titulo.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $723a
.SECTION ".sd_pal_selecao" FORCE
d_pal_selecao: .INCBIN "dados/rom/d_pal_selecao.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $743a
.SECTION ".sd_linha" FORCE
d_linha: .INCBIN "dados/rom/d_linha.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $75fa
.SECTION ".sd_cenas" FORCE
d_cenas: .INCBIN "dados/rom/d_cenas.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $7696
.SECTION ".sd_granada" FORCE
d_granada: .INCBIN "dados/rom/d_granada.bin"
.ENDS
.BASE $80
.BANK 32 SLOT 0
.ORG $7716
.SECTION ".sd_pobj" FORCE
d_pobj: .INCBIN "dados/rom/d_pobj.bin"
.ENDS
