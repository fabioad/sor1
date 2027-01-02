.include "hdr.asm"

.section ".dg_palco" superfree
palco_til: .incbin "graficos/palco.til"
palco_til_fim:
palco_map: .incbin "graficos/palco.map"
palco_pal: .incbin "graficos/palco.pal"
.ends

.section ".dg_tela" superfree
fonte_til: .incbin "graficos/fonte.til"
fonte_til_fim:
fonte_pal: .incbin "graficos/fonte.pal"
fonte4_til: .incbin "graficos/fonte4.til"
painel_til: .incbin "graficos/painel.til"
painel_til_fim:
painel_pal: .incbin "graficos/painel.pal"
dancarinos_pal: .incbin "graficos/dancarinos.pal"
titulo_pal: .incbin "graficos/titulo.pal"
.ends

.section ".dg_tit0" superfree
titulo_0: .incbin "graficos/titulo_0.til"
.ends

.section ".dg_tit1" superfree
titulo_1: .incbin "graficos/titulo_1.til"
.ends

.section ".dg_axel" superfree
dan_axel: .incbin "graficos/axel.til"
.ends

.section ".dg_blaze" superfree
dan_blaze: .incbin "graficos/blaze.til"
.ends

.section ".dg_cherry" superfree
dan_cherry: .incbin "graficos/cherry.til"
.ends

.section ".dg_floyd" superfree
dan_floyd: .incbin "graficos/floyd.til"
.ends

.section ".dg_disp0" superfree
disparos0: .incbin "graficos/disparos0.bin"
.ends

.section ".dg_disp1" superfree
disparos1: .incbin "graficos/disparos1.bin"
.ends

.section ".dg_disp2" superfree
disparos2: .incbin "graficos/disparos2.bin"
.ends
