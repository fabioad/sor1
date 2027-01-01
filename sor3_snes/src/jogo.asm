; rotinas pesadas do jogo reescritas a mao (mesmo resultado na RAM que a traducao). DB = $41
.DEFINE MP $F2           ; ponteiro longo do quadro (F2-F4)
.DEFINE MDX $F6          ; d2 = x na tela
.DEFINE MDY $F8          ; d3 = y
.DEFINE MTL $FA          ; tile base
.DEFINE MCT $FC          ; contagem ja na ordem do 68000 ($F606)
; 0x2A6A monta_sprite: pecas do quadro atual do objeto a0 -> tabela de sprites $F200
rt_monta_sprite:
    ldx.b A0L
    lda.w $0000,x
    and #$FEFF
    beq +
    lda.l TRAVA
    bne _mspisca
    lda.w $001E,x
    bit #$0010
    bne ++
+   rtl
; trava em 30: quem aparece so num dos dois passos pisca a cada quadro; passa a piscar a cada tela
_mspisca:
    lda.l LEVE
    beq _mscheio
    lda.w $001E,x
    and #$0010
    sta.l VISTO,x
    bne +++
    rtl
_mscheio:
    lda.w $001E,x
    and #$0010
    cmp.l VISTO,x
    beq +
    lda.l TELA
+   and #$0010
    bne +++
    rtl
+++ lda.w $001E,x
++  sta.b W4              ; marcas +1E
    lda.w $0012,x         ; a1 = long(+12); quadro = long(a1 + 2 + word(+1C))
    jsr _msbanco
    sta.b MP+2
    lda.w $001C,x
    xba
    cmp #$8000            ; (xba da o sinal do byte baixo)
    bcc +
    dec.b MP+2            ; indice negativo
+   clc
    adc #2
    sta.b W0
    bcc +
    inc.b MP+2
+   lda.w $0014,x
    xba
    clc
    adc.b W0
    sta.b MP
    bcc +
    inc.b MP+2
+   ldy #2
    lda.b [MP],y
    xba
    sta.b W1              ; d1 (bit 0 = espelhado)
    lda.b [MP]
    jsr _msbanco
    sta.b MP+2
    lda.b W1
    and #$FFFE
    sta.b MP
    lda.b [MP]
    xba
    sta.b W5              ; d5 = pecas - 1
    sep #$20
    ldy #2
    lda.b [MP],y
    sta.w $0032,x
    rep #$20
    lda.w $0002,x
    xba
    clc
    adc #$80
    sta.b MDX
    lda.w $0006,x
    xba
    clc
    adc #$80
    sta.b MDY
    lda.b W4
    bit #$0004
    beq +
    lda.w $F710
    xba
    eor #$FFFF
    sec
    adc.b MDX
    sta.b MDX
    lda.w $F718
    xba
    eor #$FFFF
    sec
    adc.b MDY
    sta.b MDY
+   lda.w $005B,x
    bit #$0001
    bne _msdentro
    lda.b W4
    bit #$0008
    bne _msdentro
    lda.b MDX             ; -128 <= x < 300h, y <= 200h
    clc
    adc #$0080
    bvs _msfora
    cmp #$0380
    bcs _msfora
    lda.b MDY
    eor #$8000
    cmp #$8201
    bcc _msdentro
_msfora:
    stz.w $0000,x
    sep #$20
    stz.w $006F,x
    stz.w $001E,x
    stz.w $0058,x
    stz.w $005B,x
    rep #$20
    rtl
_msbanco:                 ; A = metade alta (ordem do 68000) -> banco
    xba
    and #$00FF
    cmp #$0080
    bcc +
    lda #$0041
    rts
+   ora #$00C0
    rts
_msdentro:
    lda.l LEVE            ; passo que nao aparece: nao monta a lista
    beq +
    lda.w $005B,x
    and #$FFFB
    sta.w $005B,x
    rtl
+
    lda.w $000A,x
    xba
    sta.b MTL
    lda.w $F606
    sta.b MCT
    xba
    asl a
    asl a
    asl a
    adc #$F200
    tay                   ; Y = a3
    lda.w $000E,x         ; +F bit 0 (byte alto)
    xba
    eor.b W1
    sta.b W1              ; bit 0: espelhado
    lda.w $005B,x
    bit #$0004
    beq _msso
    and #$FFFB
    sta.w $005B,x
    lda.b MP              ; antes, a arma (lista na RAM em +7C)
    pha
    lda.b MP+2
    pha
    lda.b W5
    pha
    lda.w $007C,x
    xba
    sta.b MP
    cmp #$8000
    bcs +
    lda #$00C0
    bra ++
+   lda #$0041
++  sta.b MP+2
    lda.b [MP]
    xba
    sta.b W5
    lda.b MP
    clc
    adc #2
    sta.b MP
    jsr _mspecas
    pla
    sta.b W5
    pla
    sta.b MP+2
    pla
    sta.b MP
_msso:
    lda.b MP
    clc
    adc #6
    sta.b MP
    bcc +
    inc.b MP+2
+   phy
    jsr _mspecas
    lda.b MCT
    sta.w $F606
    plx                   ; X = primeira peca, Y = depois da ultima
    lda.b MTL
    cmp #$8564
    bne _msfixo
    lda.w $FB00
    cmp #$4A00
    bne _msfixo
    sty.b W0
-   cpx.b W0              ; PRESS START BUTTON da demonstracao: marca (bit 10 do Y) para ficar no meio da tela
    bcs _msfixo
    lda.w $0000,x
    ora #$0004
    sta.w $0000,x
    txa
    clc
    adc #8
    tax
    bra -
_msfixo:
    rtl

; W5+1 pecas de 5 bytes em [MP] -> Y; X livre
.DEFINE MPA W6            ; MP+3 e MP+2
.DEFINE MPB W8
.DEFINE MKX RUN0
.DEFINE MKY RUN1
_mspecas:
    lda.b MP
    clc
    adc #2
    sta.b MPB
    lda.b MP+2
    adc #0
    sta.b MPB+2
    lda.b MP
    clc
    adc #3
    sta.b MPA
    lda.b MP+2
    adc #0
    sta.b MPA+2
    lda.b MDX
    clc
    adc #$FF80-$60
    sta.b MKX
    lda.b MDY
    clc
    adc #$FF80-$60
    sta.b MKY
    tyx                   ; X = a3
    ldy #0
    lda.b W1
    lsr a
    bcc +
    jmp _msf0
+
    lda.b MCT
    cmp #$5000
    beq _msfim
_msn:
    lda.b [MP],y          ; dy, tamanho
    sta.b W0
    and #$00FF
    eor #$0080
    clc
    adc.b MKY
    cmp #$0111
    bcs _msnp
    adc #$60
    xba
    sta.w $0000,x         ; se a peca sair pelo lado, a proxima grava por cima
    lda.b [MPA],y         ; (tile), dx
    xba
    and #$00FF
    eor #$0080
    clc
    adc.b MKX
    cmp #$0161
    bcs _msnp
    adc #$60
    xba
    sta.w $0006,x
    lda.b MCT             ; contagem + 1
    clc
    adc #$0100
    sta.b MCT
    lda.b W0+1
    and #$00FF
    ora.b MCT
    sta.w $0002,x
    lda.b [MPB],y
    xba
    clc
    adc.b MTL
    xba
    sta.w $0004,x
    txa
    clc
    adc #8
    tax
    lda.b MCT
    cmp #$5000
    beq _msfim
_msnp:
    tya
    clc
    adc #5
    tay
    dec.b W5
    bpl _msn
_msfim:
    txy
    rts
_msf0:
    lda.b MCT
    cmp #$5000
    beq _msfim
_msf:
    lda.b [MP],y
    sta.b W0
    and #$00FF
    eor #$0080
    clc
    adc.b MKY
    cmp #$0110
    bcs _msfp
    adc #$60
    xba
    sta.w $0000,x         ; se a peca sair pelo lado, a proxima grava por cima
    lda.b [MPA],y
    xba
    sta.b W3              ; dx
    lda.b W0
    xba
    asl a
    clc
    adc #8
    and #$00F8
    clc
    adc.b W3
    eor #$FFFF
    ina
    and #$00FF
    eor #$0080
    clc
    adc.b MKX
    cmp #$0160
    bcs _msfp
    adc #$60
    xba
    sta.w $0006,x
    lda.b MCT
    clc
    adc #$0100
    sta.b MCT
    lda.b W0+1
    and #$00FF
    ora.b MCT
    sta.w $0002,x
    lda.b [MPB],y
    xba
    eor #$0800
    clc
    adc.b MTL
    xba
    sta.w $0004,x
    txa
    clc
    adc #8
    tax
    lda.b MCT
    cmp #$5000
    beq _msfim
_msfp:
    tya
    clc
    adc #5
    tay
    dec.b W5
    bmi _lh76261701j
    jmp _msf
_lh76261701j:
    txy
    rts

; 0x34B52: dissolve d6+1 tiles de a1 sobre a2 com a mascara do quadro $8825 (0 = nada muda, 8 = copia)
.DEFINE MASC $3200        ; I-RAM: mascara em uso
rt_dissolve:
    lda.w $8825
    and #$00FF
    bne _lh76261702j
    jmp _dsfim
_lh76261702j:
    asl a
    asl a
    asl a
    asl a
    asl a
    adc #$4B8A
    tax
    ldy #0
-   lda.l $C30000,x
    phx
    tyx
    sta.l $003000+$200,x
    plx
    inx
    inx
    iny
    iny
    cpy #32
    bne -
    phd
    lda.b 4*6             ; d6
    ina
    ldx.b $28
    ldy.b A1L
    pha
    lda #MASC
    tcd
_dstile:
.REPT 16 INDEX K
    lda.w K*2,x
    eor.w K*2,y
    and.b K*2
    eor.w K*2,y
    sta.w K*2,x
.ENDR
    txa
    clc
    adc #32
    tax
    tya
    clc
    adc #32
    tay
    lda 1,s
    dea
    sta 1,s
    beq +
    jmp _dstile
+   pla
    pld
    lda #$FFFF
    sta.b 4*6
_dsfim:
    rtl

; 0x181F2, 0x1826E, 0x182EE, 0x1836E: desenha um personagem girado a partir de tiles na RAM ($2800), com mascara.
; As quatro so diferem na rotacao dos pontos: d7, 16-d7, 16+d7 ou 32-d7 bits a esquerda
.DEFINE GM20 $F2
.DEFINE GM21 $F4
.DEFINE GM30 $F6
.DEFINE GM31 $F8
.DEFINE GQ $FA
.DEFINE GR $FC
.DEFINE GD7 4*7
rt_giro0:
    lda.b GD7
    bra _giro
rt_giro1:
    lda #16
    sec
    sbc.b GD7
    bra _giro
rt_giro2:
    lda.b GD7
    clc
    adc #16
    bra _giro
rt_giro3:
    lda #32
    sec
    sbc.b GD7
_giro:
    pha
    and #7
    sta.b GR
    pla
    lsr a
    lsr a
    lsr a
    and #3
    sta.b GQ
    lda.b 4*2+2           ; d2 e d3 na ordem da memoria
    xba
    sta.b GM20
    lda.b 4*2
    xba
    sta.b GM21
    lda.b 4*3+2
    xba
    sta.b GM30
    lda.b 4*3
    xba
    sta.b GM31
_gtile:
    lda.b [A1L]
    xba
    clc
    adc.b A0L
    sta.b $2C
    lda.b A0H
    adc #0
    sta.b $2E
    lda.b A1L
    clc
    adc #2
    sta.b A1L
    bcc +
    inc.b A1H
+   lda.w $F812
    xba
    clc
    adc #$2800
    sta.b W7
    lda.w $F814
    xba
    ldy #0
    jsr _gseg
    lda #$2800
    sta.b W7
    lda.w $F816
    xba
    ldy #$00C0
    jsr _gseg
    dec.b 0
    bpl _gtile
    rtl
; A = linhas - 1, W7 = base na RAM, Y = onde estao os dois tiles no mapa a3
_gseg:
    cmp #$8000
    bcs _gsai
    ina
    asl a
    asl a
    sta.b W8
    lda.b [$2C],y
    xba
    clc
    adc.b W7
    sta.b W0
    iny
    iny
    lda.b [$2C],y
    xba
    clc
    adc.b W7
    sta.b W1
    ldx.b GQ
    ldy #0
_glin:
    lda.b [$38],y         ; a6: mascara
    sta.b W2
    iny
    iny
    ora.b [$38],y
    beq _gzero
    lda.b [$38],y
    sta.b W3
    lda.b (W0),y
    and.b GM21
    sta.b W5
    lda.b (W1),y
    and.b GM31
    ora.b W5
    sta.b W5
    sta.b W7
    dey
    dey
    lda.b (W0),y
    and.b GM20
    sta.b W4
    lda.b (W1),y
    and.b GM30
    ora.b W4
    sta.b W4
    sta.b W6
    lda.b GR
    bne _gbits
    lda.b W4,x
    and.b W2
    sta.b ($28),y
    iny
    iny
    lda.b W5,x
    and.b W3
_gzero:
    sta.b ($28),y
    beq _gz2
_gz3:
    iny
    iny
    cpy.b W8
    bcc _glin
    tya
    clc
    adc.b $28
    sta.b $28
    tya
    clc
    adc.b $38
    sta.b $38
    bcc _gsai
    inc.b $3A
_gsai:
    rts
_gz2:                     ; mascara vazia: a primeira palavra tambem
    lda.b W2
    bne _gz3
    dey
    dey
    sta.b ($28),y
    iny
    iny
    bra _gz3
_gbits:
    cmp #4
    bne _glento
    lda.b W4,x
    xba
    sta.b W9
    lda.b W5,x
    xba
.REPT 4
    asl a
    rol.b W9
    adc #0
.ENDR
_gb2:
    xba
    and.b W3
    pha
    lda.b W9
    xba
    and.b W2
    sta.b ($28),y
    iny
    iny
    pla
    sta.b ($28),y
    bra _gz3
_glento:
    phy
    tay
    lda.b W4,x
    xba
    sta.b W9
    lda.b W5,x
    xba
-   asl a
    rol.b W9
    adc #0
    dey
    bne -
    ply
    bra _gb2
