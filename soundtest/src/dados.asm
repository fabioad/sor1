.include "hdr.asm"

.section ".dg_tela" superfree
cidade_til: .incbin "graficos/cidade.til"
cidade_til_fim:
cidade_map: .incbin "graficos/cidade.map"
cidade_pal: .incbin "graficos/cidade.pal"
fonte_til: .incbin "graficos/fonte.til"
fonte_til_fim:
fonte_pal: .incbin "graficos/fonte.pal"
painel_til: .incbin "graficos/painel.til"
painel_til_fim:
painel_pal: .incbin "graficos/painel.pal"
pista_map: .incbin "graficos/pista.map"
pista_pal: .incbin "graficos/pista.pal"
dancarinos_pal: .incbin "graficos/dancarinos.pal"
.ends

.section ".dg_abertura" superfree
abertura_til: .incbin "graficos/abertura.til"
abertura_til_fim:
abertura_map: .incbin "graficos/abertura.map"
abertura_pal: .incbin "graficos/abertura.pal"
abobj_til: .incbin "graficos/abertura_obj.til"
abobj_til_fim:
abobj_pal: .incbin "graficos/abertura_obj.pal"
abobj_oam: .incbin "graficos/abertura_oam.bin"
.ends

.section ".dg_adam" superfree
dan_adam: .incbin "graficos/dancarinos0.til"
.ends
.section ".dg_blaze" superfree
dan_blaze: .incbin "graficos/dancarinos1.til"
.ends
.section ".dg_axel" superfree
dan_axel: .incbin "graficos/dancarinos2.til"
.ends

.section ".dg_disparos" superfree
disparos: .incbin "graficos/disparos.bin"
.ends
