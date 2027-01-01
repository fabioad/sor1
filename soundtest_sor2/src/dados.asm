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
incendio_til: .incbin "graficos/incendio.til"
incendio_til_fim:
incendio_map: .incbin "graficos/incendio.map"
incendio_pal: .incbin "graficos/incendio.pal"
.ends

.section ".dg_axel" superfree
dan_axel: .incbin "graficos/axel.til"
.ends

.section ".dg_blaze" superfree
dan_blaze: .incbin "graficos/blaze.til"
.ends

.section ".dg_skate" superfree
dan_skate: .incbin "graficos/skate.til"
.ends

.section ".dg_max" superfree
dan_max: .incbin "graficos/max.til"
.ends

.section ".dg_disparos" superfree
disparos: .incbin "graficos/disparos.bin"
.ends
