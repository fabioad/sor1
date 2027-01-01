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
    lda #4                ; antes de tudo: $C0-$FF = segunda metade do cartucho
    sta.l $002220
    lda #5
    sta.l $002221
    lda #6
    sta.l $002222
    lda #7
    sta.l $002223
    lda #1
    sta.l $00420D
    jml inicio
nmi_porta:
    .db $5C                ; jml $7E:nmi
    .dw nmi
    .db $7E
sa1_porta:
    jml sa1_ini
vazio:                    ; aviso do SA-1 fora do wai: so limpa
    rep #$20
    pha
    sep #$20
    lda #$80
    sta.l $002202
    rep #$20
    pla
    rti
.ENDS
.BANK 112 SLOT 0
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
    lda #2
    sta.b $74
    stz.b $75
    stz.b $76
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
    lda #$7E              ; tabelas copiadas para a WRAM
    sta.w $4334
    sta.w $4344
    sta.w $4354
    stz.b $78
    stz.b $79
    stz.b $7A
    stz.b $7B
    stz.b $7C
    stz.b $7D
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
    ldx #wcod_fim-wcod_ini
-   lda.l wcod_ini,x
    sta.l $7E0000+WCOD,x
    dex
    bpl -
.ifndef SEMSOM
    ldx #wmod_fim-wmod_ini
-   lda.l wmod_ini,x
    sta.l $7E0000+$A400,x
    dex
    bpl -
.endif
    jsl som_inicia
    sep #$20
    lda #$80
    sta.w $2202
    sta.w $2201           ; aviso do SA-1 (com I ligado so acorda o wai)
    lda #$81
    sta.w $4200
    jml $7E2000
; laco parado na WRAM, para nao disputar a ROM com o SA-1
.ACCU 8
laco_rom:
-   wai                   ; acorda no VBlank ou no aviso do SA-1 ($2209): sem ler a I-RAM a toa, que atrasa o SA-1
    lda #$80
    sta.l $002202
    lda.l PRONTO
    cmp #1
    bne +
    .db $22                ; jsl $7E:junta
    .dw junta
    .db $7E
+   lda.b $00              ; o som, uma vez por VBlank, tambem quando o SA-1 ja deixou outra tela pronta
    cmp.l NQ
    beq -
    lda.l NQ
    sta.b $00
    jsl som_quadro
    bra -
laco_fim:
zero_fixo: .db 0,0

.ENDS
; daqui ao fim roda em $7E:A000 (copiado na partida): da ROM, atrasaria o SA-1
.DEFINE WCOD $A000
.ORG WCOD
.SECTION "entrega" FORCE
wcod_ini:
; lista de copias: sombra ($40) -> espelho ($7F)
.ACCU 8
.INDEX 16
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
    lda #4                ; a sombra da VRAM esta livre: o SA-1 ja pode dar o passo seguinte
    sta.l PRONTO
    jsr guarda
    jsr prepara
    sep #$20
    lda.b $78             ; 2: sai inteiro no proximo VBlank; 3: ainda leva mais de um
    cmp #2
    lda #2
    bcc +
    ina
+   sta.l PRONTO
    rtl

; o que a entrega usa vai para a WRAM: o SA-1 monta a tela seguinte enquanto esta espera o VBlank
.DEFINE WOAM $6000
.DEFINE WPAL $6300
.DEFINE WHD $6800         ; dois conjuntos de tabelas de HDMA, $C00 cada, arrumados como em HD0
.ACCU 8
guarda:
    stz.w $2183
    rep #$20
    lda #WOAM
    ldx #OAMB
    ldy #544
    jsr _gcopia
    lda.w NPAL
    beq +
    stz.w NPAL
    inc.b $7C
    lda #WPAL
    ldx #PALB
    ldy #256
    jsr _gcopia
+   lda.w BRI
    sta.b $7E
    lda.b $7A             ; o conjunto que nao esta na tela
    eor #$0C00
    sta.b $7A
    ldx #HD0
    lda.w HDS
    beq +
    ldx #HD0+HDT
+   stx.b $70
    lda.b $7A
    clc
    adc #WHD
    sta.b $72
    ldy #4
    jsr _gcopia
    lda.b $70
    clc
    adc #16
    tax
    lda.b $72
    clc
    adc #16
    ldy.w HTAM
    jsr _gcopia
    lda.b $70
    clc
    adc #$0500
    tax
    lda.b $72
    clc
    adc #$0500
    ldy.w HTAM+2
.ACCU 16
; A = destino em $7E, X = origem em $42, Y = bytes
_gcopia:
    sta.w $2181
    stx.w $4302
    sty.w $4305
    lda #$8000
    sta.w $4300
    sep #$20
    lda #$42
    sta.w $4304
    lda #1
    sta.w $420B
    rep #$20
    rts

; lista de envios -> EL na WRAM: destino, origem, banco|VMAIN, bytes; vizinhos viram um so. LOTE = fim de cada VBlank.
; custo de um envio, em bytes de DMA: o tamanho + 70
.DEFINE EL $0800
.DEFINE LOTE $0700
.DEFINE CHEIO 5500        ; cabe num VBlank sem a entrega
.DEFINE COMENT 4750       ; com a entrega (OAM, cores, HDMA)
.DEFINE ELMAX $1000
.ACCU 16
prepara:
    rep #$30
    ldx.w NVRL            ; lista de origem: primeiro os tiles, por ultimo os mapas
    stx.b $50
    ldx.w NVMP
    cpx.b $50
    bne +
    ldx #0                ; so mapas
+   ldy #0                ; EL
    stz.b $60             ; custo do lote
    stz.b $62             ; lotes (x2)
    stz.b $04
    stz.b $6E
_pp:
    cpx.b $50
    bcc +
    ldx.w NVMP
    cpx.b $50
    bne ++
    jmp _ppf
++  stx.b $50
    ldx #0
    bra _pp
+   lda.l $420000+VRL,x
    sta.b $64
    lda.l $420000+VRL+2,x
    sta.b $66
    lda.l $420000+VRL+4,x
    and #$00FF
    sta.b $68
    lda.l $420000+VRL+8,x
    and #$00FF
    xba
    ora.b $68
    sta.b $68
    lda.l $420000+VRL+6,x
    sta.b $70
    txa
    clc
    adc #10
    tax
    lda.b $68
    and #$00FF
    cmp #$0042            ; mapas: copiados para o mesmo endereco em $7E
    bne +
    phx
    phy
    lda.b $66
    tax
    ldy.b $70
    jsr _gcopia
    ply
    plx
    lda.b $68
    eor #$003C
    sta.b $68
+
    cpy #0                ; continua o anterior?
    beq _pnovo
    lda.b $68
    cmp.w EL-4,y
    bne _pnovo
    cmp #$8100
    bcs _pnovo
    lda.w EL-6,y
    clc
    adc.w EL-2,y
    cmp.b $66
    bne _pnovo
    lda.w EL-2,y
    lsr a
    clc
    adc.w EL-8,y
    cmp.b $64
    bne _pnovo
    lda.w EL-2,y
    clc
    adc.b $70
    cmp #2049
    bcs _pnovo
    sta.b $72
    lda.b $60
    clc
    adc.b $70
    cmp #CHEIO
    bcs _pnovo
    sta.b $60
    lda.b $72
    sta.w EL-2,y
    jmp _pp
_pnovo:
    lda.b $70             ; no maximo 2048 por vez
    cmp #2049
    bcc +
    lda #2048
+   sta.b $72
    clc
    adc #70
    adc.b $60
    cmp #CHEIO
    bcc +
    phx                   ; fecha o lote
    ldx.b $62
    tya
    sta.w LOTE,x
    inx
    inx
    stx.b $62
    plx
    lda.b $72
    clc
    adc #70
+   sta.b $60
    lda.b $64
    sta.w EL,y
    lda.b $66
    sta.w EL+2,y
    lda.b $68
    sta.w EL+4,y
    lda.b $72
    sta.w EL+6,y
    tya
    clc
    adc #8
    tay
    cpy #ELMAX-8
    bcs _ppf
    lda.b $70
    sec
    sbc.b $72
    bne +
    jmp _pp
+   sta.b $70
    lda.b $66
    clc
    adc.b $72
    sta.b $66
    lda.b $72
    lsr a
    clc
    adc.b $64
    sta.b $64
    bra _pnovo
_ppf:
    ldx.b $62
    tya
    sta.w LOTE,x
    sty.b $6C             ; fim da lista
    lda.b $60
    cmp #COMENT
    bcc +
    sta.b $6E             ; a entrega fica para o VBlank seguinte
+   stz.b $0A             ; carga grande fora da partida: um ou dois quadros com a tela apagada
    lda.b $62
    cmp #14
    bcc +
    lda.l $41FB00
    cmp #$0E00
    beq +
    inc.b $0A
+   lda.b $62             ; quantos VBlanks leva
    lsr a
    ina
    ldx.b $6E
    beq +
    ina
+   sta.b $78
    lda.b $0A
    and #$00FF
    bne +
    lda.b $7E
    and #$0080
    beq ++
+   stz.b $78
++  stz.b $62             ; lote a enviar
    rts
.ACCU 8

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
    lda.b $76             ; ja estava aqui (carga longa com a tela apagada): so conta
    and #$00FF
    bne _nconta
    inc.b $76
    lda.w PRONTO
    and #$FFFE
    cmp #2
    bne _nfim
    lda.b $0A
    bne ++
    lda.b $7E             ; tela que vai apagar: apaga ja, e sem limite de tempo
    bit #$0080
    beq +
++  stz.b $0A
    sep #$20
    lda #$80
    sta.w $2100
    sta.b $06
    rep #$20
+   jsr envios
    bcc +                 ; ainda falta: continua no proximo VBlank
    dec.b $78
    lda.b $78
    cmp #2
    bcs _nfim
    lda #2                ; o proximo ja e o ultimo
    sta.w PRONTO
    bra _nfim
+
    jsr entrega
    stz.w PRONTO
_nfim:
    lda.w NQ              ; so agora: o SA-1 decide o passo pelo PRONTO
    ina
    sta.w NQ
    sep #$20
-   lda.w $4212           ; controles
    lsr a
    bcs -
    rep #$20
    lda.w $4218
    sta.w PAD1
    lda.w $421A
    sta.w PAD2
    stz.b $76
    bra _nsai
_nconta:
    lda.w NQ
    ina
    sta.w NQ
_nsai:
    rep #$20
    plb
    pld
    ply
    plx
    pla
    rti

; $04 = proximo da lista; $06 = brilho atual; $0C fim; $0E entrega separada; $12 lote
.ACCU 16
envios:
    ldx.b $04
    cpx.b $6C
    bcs _enfim
    sep #$20
    lda.b $06             ; apagada: tudo de uma vez
    bpl +
    rep #$20
    lda.b $6C
    stz.b $6E
    bra ++
+   rep #$20
    ldy.b $62
    lda.w LOTE,y
    iny
    iny
    sty.b $62
++  sta.b $6A
    ldy.b $74            ; $420B = canal 1, $420C = HDMA do quadro atual
    lda #$1801
    sta.w $4310
    lda #$4300
    tcd
-   lda.w EL,x
    sta.w $2116
    lda.w EL+4,x          ; $2114 (sem uso no modo 1) e VMAIN; banco
    sta.w $2114
    sta.b $14
    lda.w EL+2,x
    sta.b $12
    lda.w EL+6,x
    sta.b $15
    sty.w $420B
    txa
    clc
    adc #8
    tax
    cpx.w $006A
    bcc -
    lda #0
    tcd
    stx.b $04
    cpx.b $6C
    bcc _enpara
_enfim:
    lda.b $6E
    bne +
    clc
    rts
+   stz.b $6E
_enpara:
    sec
    rts

.ACCU 16
entrega:
    stz.w $2102
    lda #$0400            ; OAM
    sta.w $4310
    lda #WOAM
    sta.w $4312
    lda #544
    sta.w $4315
    sep #$20
    lda #$7E
    sta.w $4314
    lda #2
    sta.w $420B
    lda.b $7C
    beq +
    stz.b $7C
    lda #$22
    sta.w $4311
    stz.w $2121
    jsr _pal
    lda #128
    sta.w $2121
    jsr _pal
+   rep #$20
    lda.b $7A
    clc
    adc #WHD
    sta.w $4332
    adc #16
    sta.w $4342
    adc #$0500-16
    sta.w $4352
    sep #$20
    lda #$38
    sta.w $420C
    sta.b $75
    lda.b $7E
    sta.w $2100
    sta.b $06
    rep #$20
    rts
.ACCU 8
_pal:
    ldx #WPAL
    stx.w $4312
    ldx #128
    stx.w $4315
    lda #2
    sta.w $420B
    rts
wcod_fim:
.ENDS
