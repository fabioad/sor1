;************************************************
; snesmod soundbank data                        *
; total size:     360640 bytes                  *
;************************************************

.include "hdr.asm"

.BANK 5
.SECTION "SOUNDBANK0" ; need dedicated bank(s)

SOUNDBANK__0:
.incbin "soundbank.bnk" read $8000
.ENDS

.BANK 6
.SECTION "SOUNDBANK1" ; need dedicated bank(s)

SOUNDBANK__1:
.incbin "soundbank.bnk" skip $8000 read $8000
.ENDS

.BANK 7
.SECTION "SOUNDBANK2" ; need dedicated bank(s)

SOUNDBANK__2:
.incbin "soundbank.bnk" skip $10000 read $8000
.ENDS

.BANK 8
.SECTION "SOUNDBANK3" ; need dedicated bank(s)

SOUNDBANK__3:
.incbin "soundbank.bnk" skip $18000 read $8000
.ENDS

.BANK 9
.SECTION "SOUNDBANK4" ; need dedicated bank(s)

SOUNDBANK__4:
.incbin "soundbank.bnk" skip $20000 read $8000
.ENDS

.BANK 10
.SECTION "SOUNDBANK5" ; need dedicated bank(s)

SOUNDBANK__5:
.incbin "soundbank.bnk" skip $28000 read $8000
.ENDS

.BANK 11
.SECTION "SOUNDBANK6" ; need dedicated bank(s)

SOUNDBANK__6:
.incbin "soundbank.bnk" skip $30000 read $8000
.ENDS

.BANK 12
.SECTION "SOUNDBANK7" ; need dedicated bank(s)

SOUNDBANK__7:
.incbin "soundbank.bnk" skip $38000 read $8000
.ENDS

.BANK 13
.SECTION "SOUNDBANK8" ; need dedicated bank(s)

SOUNDBANK__8:
.incbin "soundbank.bnk" skip $40000 read $8000
.ENDS

.BANK 14
.SECTION "SOUNDBANK9" ; need dedicated bank(s)

SOUNDBANK__9:
.incbin "soundbank.bnk" skip $48000 read $8000
.ENDS

.BANK 15
.SECTION "SOUNDBANK10" ; need dedicated bank(s)

SOUNDBANK__10:
.incbin "soundbank.bnk" skip $50000 read $8000
.ENDS

.BANK 16
.SECTION "SOUNDBANK11" ; need dedicated bank(s)

SOUNDBANK__11:
.incbin "soundbank.bnk" skip $58000
.ENDS

