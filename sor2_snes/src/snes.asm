; CPU do SNES: partida, VBlank, copia de tiles e som
.ACCU 8
.INDEX 8
.BANK 0 SLOT 0
.ORG $0000                ; = $00:8000
.SECTION "partida" FORCE
reset:
    sei
    clc
    xce
    lda #1
    sta.l $00420D
    jml inicio
nmi_porta:
    jml nmi
sa1_porta:
    jml sa1_ini
vazio:
    rti
.ENDS
.ORG $0100
.SECTION "snes" FORCE
.ACCU 8
.INDEX 16
inicio:
    rep #$18
    ldx #$1FFF
    txs
    phk
    plb
    lda #0
    pha
    plb                   ; DB = 0
    rep #$20
    lda #0
    tcd
    sep #$20
    lda #$80
    sta.w $2100
    stz.w $4200
    stz.w $420C
    ldx #$2101            ; PPU zerada
-   stz.w $0000,x
    inx
    cpx #$2115
    bne -
    ldx #$210D
-   stz.w $0000,x
    stz.w $0000,x
    inx
    cpx #$2115
    bne -
    ldx #$2123
-   stz.w $0000,x
    inx
    cpx #$2134
    bne -
    lda #$20              ; SA-1 parado ate ter o vetor de partida
    sta.w $2200           ; mapeador do SA-1
    stz.w $2220
    lda #1
    sta.w $2221
    lda #2
    sta.w $2222
    lda #3
    sta.w $2223
    stz.w $2224
    lda #$80
    sta.w $2226
    lda #$FF
    sta.w $2228
    sta.w $2229
    ldx #0                ; I-RAM zerada
-   stz.w $3000,x
    inx
    cpx #$0800
    bne -
    ; VRAM, WRAM $7F
    lda #$80
    sta.w $2115
    ldx #0
    stx.w $2116
    ldx #zero_fixo
    lda #$09
    sta.w $4300
    lda #$18
    sta.w $4301
    stx.w $4302
    lda #:zero_fixo
    sta.w $4304
    ldx #0
    stx.w $4305
    lda #1
    sta.w $420B
    stx.w $2181
    lda #1
    sta.w $2183
    lda #$08
    sta.w $4300
    lda #$80
    sta.w $4301
    stx.w $4305
    lda #1
    sta.w $420B
    stz.b $00
    stz.b $04
    stz.b $05
    lda #$80
    sta.b $06
    stz.b $07
    ; telas
    lda #$01
    sta.w $2105
    lda #$02              ; OBJ 8/16, tiles em $4000
    sta.w $2101
    lda #$61
    sta.w $2107
    lda #$69
    sta.w $2108
    stz.w $210B
    lda #$13
    sta.w $212C
    ; HDMA: 3 mapa do BG1, 4 rolagem do BG1, 5 do BG2
    lda #0
    sta.w $4330
    lda #$07
    sta.w $4331
    lda #$03
    sta.w $4340
    sta.w $4350
    lda #$0D
    sta.w $4341
    lda #$0F
    sta.w $4351
    lda #$42
    sta.w $4334
    sta.w $4344
    sta.w $4354
    ldx #sa1_porta+$8000
    stx.w $2203
    lda #$20
    sta.w $2200
    stz.w $2200
    ldx #laco_fim-laco_rom-1
-   lda.l laco_rom,x
    sta.l $7E2000,x
    dex
    bpl -
    jsl som_inicia
    sep #$20
    lda #$81
    sta.w $4200
    jml $7E2000
; laco parado na WRAM, para nao disputar a ROM com o SA-1
.ACCU 8
laco_rom:
-   lda.l PRONTO
    cmp #1
    beq +
    lda.b $00
    cmp.l NQ
    beq -
    lda.l NQ
    sta.b $00
    jsl som_quadro
    bra -
+   jsl junta
    bra -
laco_fim:
zero_fixo: .db 0,0

; lista de copias: sombra ($40) -> espelho ($7F)
.ACCU 8
junta:
    rep #$20
    lda.l NCPL
    beq _jfim
    sta.b $02
    ldx #0
    lda #$8000            ; canal 0: A -> $2180, 1 registrador
    sta.w $4300
    sep #$20
    lda #$40
    sta.w $4304
    lda #1
    sta.w $2183
-   rep #$20
    lda.l $420000+CPL,x
    sta.w $4302
    lda.l $420000+CPL+2,x
    sta.w $2181
    lda.l $420000+CPL+4,x
    sta.w $4305
    sep #$20
    lda #1
    sta.w $420B
    rep #$21
    txa
    adc #6
    tax
    cpx.b $02
    sep #$20
    bcc -
_jfim:
    sep #$20
    lda #2
    sta.l PRONTO
    rtl

.ACCU 8
.INDEX 16
nmi:
    rep #$38
    pha
    phx
    phy
    phd
    phb
    pea $0000
    pld
    pea $0000
    plb
    plb
    sep #$20
    lda.w $4210
    rep #$20
    lda.w NQ
    ina
    sta.w NQ
    lda.w PRONTO
    cmp #2
    bne _nfim
    lda.w BRI             ; tela que vai apagar: apaga ja, e sem limite de tempo
    bpl +
+   bit #$0080
    beq +
    sep #$20
    lda #$80
    sta.w $2100
    sta.b $06
    rep #$20
+   jsr envios
    bcs _nfim             ; ainda falta: continua no proximo VBlank
    jsr entrega
    stz.w PRONTO
_nfim:
    sep #$20
-   lda.w $4212           ; controles
    lsr a
    bcs -
    rep #$20
    lda.w $4218
    sta.w PAD1
    lda.w $421A
    sta.w PAD2
    plb
    pld
    ply
    plx
    pla
    rti

; $04 = proximo da lista; $06 = brilho atual
.ACCU 16
envios:
    lda #$1801
    sta.w $4310
    ldx.b $04
_en:
    cpx.w NVRL
    bcs _enfim
    sep #$20
    lda.b $06             ; apagada: sem limite
    bmi +
    lda.w $2137
    lda.w $213F
    lda.w $2137
    lda.w $213D
    xba
    lda.w $213D
    and #1
    xba
    rep #$20
    cmp #225
    bcc _enpara
    sta.b $08
    lda.l $420000+VRL+6,x ; bytes / 128 = linhas (folgado) + 2
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    clc
    adc.b $08
    cmp #258
    bcs _enpara
+   rep #$20
    lda.l $420000+VRL,x
    sta.w $2116
    lda.l $420000+VRL+2,x
    sta.w $4312
    lda.l $420000+VRL+6,x
    sta.w $4315
    sep #$20
    lda.l $420000+VRL+4,x
    sta.w $4314
    lda.l $420000+VRL+8,x
    sta.w $2115
    lda #2
    sta.w $420B
    rep #$21
    txa
    adc #10
    tax
    bra _en
_enpara:
    stx.b $04
    sec
    rts
_enfim:
    rep #$20
    stz.b $04
    lda.b $06             ; tempo para a entrega?
    and #$0080
    bne +
    sep #$20
    lda.w $2137
    lda.w $213F
    lda.w $2137
    lda.w $213D
    xba
    lda.w $213D
    and #1
    xba
    rep #$20
    cmp #225
    bcc ++
    cmp #253
    bcs ++
+   clc
    rts
++  lda.w NVRL            ; nada mais a enviar, so a entrega
    sta.b $04
    sec
    rts

.ACCU 16
entrega:
    stz.w $2102
    lda #$0400            ; OAM
    sta.w $4310
    lda #OAMB
    sta.w $4312
    lda #544
    sta.w $4315
    sep #$20
    lda #$42
    sta.w $4314
    lda #2
    sta.w $420B
    lda.w NPAL
    beq +
    stz.w NPAL
    lda #$22
    sta.w $4311
    stz.w $2121
    jsr _pal
    lda #128
    sta.w $2121
    jsr _pal
+   rep #$20
    lda.w HDS
    beq +
    lda #HDT
+   clc
    adc #HD0
    sta.w $4332
    adc #16
    sta.w $4342
    adc #$0500-16
    sta.w $4352
    sep #$20
    lda #$38
    sta.w $420C
    lda.w BRI
    sta.w $2100
    sta.b $06
    rep #$20
    rts
.ACCU 8
_pal:
    ldx #PALB
    stx.w $4312
    ldx #128
    stx.w $4315
    lda #2
    sta.w $420B
    rts
.ENDS
