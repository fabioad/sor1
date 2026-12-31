; montagem do quadro e envio para a PPU
.ACCU 16
.INDEX 16
rt_espera1:
    lda #1
    bra _esp
rt_espera2:
    lda #2
_esp:
    pha
-   lda.l PRONTO          ; o quadro anterior ja foi mostrado?
    bne -
    pla
    sep #$20
    sta.l R_PRONTO
    rep #$20
    jsl L_19D16
    jsr monta_quadro
    lda.l PPUBLK
    beq _ligada
    jsr envia_direto      ; tela apagada: envia tudo agora
    lda.b TELA
    beq +
    lda #1
    sta.l LIGA
    lda #0
    sta.l PPUBLK
+   lda.b NQANT
-   cmp.l NQ
    beq -
    lda.l NQ
    sta.b NQANT
    rtl
_ligada:
    lda #1
    sta.l PRONTO
    lda.l NQ
    sta.b NQANT
    rtl

; o jogo desligou a tela
apaga_tela:
    lda.l PPUBLK
    bne +
    lda #1
    sta.l PPUBLK
    sep #$20
    lda #$80
    sta.l $002100
    lda #0
    sta.l $00420C
    rep #$20
    lda #0
    sta.l HDEN
    lda.l PRONTO
    beq +
    jsr envia_direto
+   rts

; prepara OAM, listas de tiles, tabelas de rolagem
monta_quadro:
    phb
    pea $7E7E
    plb
    plb
    jsr calcula_ox
    lda.b SPRF
    ora.b USF
    ora.b INCOMP
    bne +
    lda.b OX
    cmp.b OXA
    beq ++
+   jsr monta_sprites
++  lda.b OX
    sta.b OXA
    lda.b UBF
    beq +
    jsr lista_fundo
+   jsr monta_rolagem
    lda.b PALF
    beq +
    stz.b PALF
    sta.w CPAL
+   jsr fila_entrega
    plb
    rts

fila_entrega:             ; troca as duas filas de mapas
    jsr fila_fecha
    lda.b QB
    sta.l CQB
    lda.b QP
    sta.l CQE
    lda.b QB
    cmp #FILA2
    beq +
    lda #FILA2
    bra ++
+   lda #FILA1
++  sta.b QB
    sta.b QP
    rts
fila_descarrega:          ; fila cheia no meio do quadro
    lda.l PPUBLK
    bne +
-   lda.l PRONTO
    bne -
    jsr fila_entrega
    lda #2
    sta.l PRONTO
    rts
+   jsr fila_entrega
    phd
    phb
    jsr ppu_modo
    jsr ppu_mapas
    plb
    pld
    rts

; coluna do cenario mostrada na esquerda: segue os jogadores
calcula_ox:
    lda.l R_MODO
    xba
    cmp #$0016
    beq +
    lda #32
    sta.b OX
    rts
+   stz.b W0
    stz.b W1
    ldx #$B800
    jsr _jog
    ldx #$B880
    jsr _jog
    lda.b W1
    beq +++
    lda.b W0
    ldx.b W1
    dex
    beq +
    lsr a
+   sec
    sbc #128
    bpl +
    lda #0
+   cmp #64
    bcc +
    lda #64
+   cmp.b OX
    beq +++
    bcs +
    dec.b OX                ; anda no maximo 2 pontos por quadro
    cmp.b OX
    beq +++
    dec.b OX
+++ rts
+   inc.b OX
    cmp.b OX
    beq +
    inc.b OX
+   rts
_jog:
    lda.l $7F0000,x
    and #$00FF
    beq +
    lda.l $7FE000
    xba
    sta.b W2
    lda.l $7F0010,x
    xba
    sec
    sbc.b W2
    bmi +
    cmp #320
    bcs +
    clc
    adc.b W0
    sta.b W0
    inc.b W1
+   rts

; unidades de 8 tiles do fundo a enviar
lista_fundo:
    stz.b UBF
    lda.b LAY
    asl a
    asl a
    asl a
    asl a
    sta.b W0
    ldy #0
    ldx #0
_lf1:
    lda.w FLAG,x
    bit #$0101
    beq _lf3
    bit #$0001
    beq _lf2
    and #$FFFE
    sta.w FLAG,x
    txa
    jsr _lf_poe
_lf2:
    lda.w FLAG,x
    bit #$0100
    beq _lf3
    and #$FEFF
    sta.w FLAG,x
    txa
    ina
    jsr _lf_poe
_lf3:
    cpy #LMAX
    bcs _lfcheia
    inx
    inx
    cpx #256
    bne _lf1
    bra +
_lfcheia:
    inc.b UBF               ; o resto fica para o proximo quadro
+   tya
    beq +
    clc
    adc #LFU
    sta.w LFE
    lda #LFU
    sta.w LFP
+   rts
_lf_poe:                  ; A = unidade
    sta.b W1
    phx
    lsr a
    lsr a
    lsr a
    clc
    adc.b W0
    tax
    lda.l PAGT,x
    and #$00FF
    cmp #$00FF
    beq +
    asl a
    asl a
    asl a
    sta.b W2
    lda.b W1
    and #7
    ora.b W2                ; pagina*8 + unidade
    xba
    lsr a
    sta.w LFU+2,y
    lda.b W1
    xba
    jsr end_sombra
    sta.w LFU,y
    iny
    iny
    iny
    iny
+   plx
    rts

; tabelas de HDMA: +0 mapa do BG1, +8 VOFS, +16 HOFS do BG1, +472 HOFS do BG2
monta_rolagem:
    lda.b HB
    eor #928
    sta.b HB
    clc
    adc #HT
    sta.w CHT
    sta.b W0
    tax
    lda.b LAY
    beq +
    lda #$0053
    bra ++
+   lda #$0051
++  sta.w CSC2
    lda.b LAY
    beq +
    lda #$0043
    bra ++
+   lda #$0041
++  sta.b W1
    lda.b HUDL
    asl a
    asl a
    asl a
    sta.b W2
    beq +
    lda #$4800
    ora.b W2
    sta.w $0000,x
    lda.b W1
    xba
    ora #$0001
    sta.w $0002,x
    stz.w $0004,x
    lda.b W2
    sta.w $0008,x         ; contagem e byte baixo 0
    stz.w $0009,x
    lda #1
    sta.w $000B,x
    lda.b VSA
    dea
    sta.w $000C,x
    stz.w $000E,x
    bra ++
+   lda.b W1
    xba
    ora #$0001
    sta.w $0000,x
    stz.w $0002,x
    lda #1
    sta.w $0008,x
    lda.b VSA
    dea
    sta.w $0009,x
    stz.w $000B,x
++  lda.b VSB
    dea
    sta.w CVB
    lda.b R7
    asl a
    sta.w CBD
    ; plano A
    lda.b W0
    clc
    adc #16
    tax
    lda.b HMA
    sta.b W3
    lda.b HVA
    sta.b W4
    lda.b HSA
    sta.b W5
    lda.b HUDL
    sta.b W6
    jsr tabela_h
    lda.b W0
    clc
    adc #472
    tax
    lda.b HMB
    sta.b W3
    lda.b HVB
    sta.b W4
    lda.b HSB
    sta.b W5
    stz.b W6
tabela_h:                 ; X destino, W3 tipo, W4 valor/origem, W5 passo, W6 linhas da janela
    lda.b R0B
    bne +
    lda.b W3
    bne _lg3q
    jmp _hfixo
_lg3q:
    phx
    ldx.b W4
    lda.l $7F0000,x
    plx
    xba
    sta.b W4
    bra _hfixo
+   lda.b W3
    beq _hfixo
    cmp #2
    bne _lg2q
    jmp _hcel
_lg2q:
    ; por linha
    lda #$00F0
    sta.w $0000,x
    inx
    stx.b W7
    ldy #112
    lda.b W6
    asl a
    asl a
    asl a
    sta.b W6
    ldx.b W4
    jsr _hlin
    ldx.b W7
    lda #$00F0
    sta.w $0000,x
    inc.b W7
    ldy #112
    ldx.b W8
    jsr _hlin
    ldx.b W7
    stz.w $0000,x
    rts
_hlin:
    lda.b W6
    beq +
    dec.b W6
    lda #0
    bra ++
+   lda.l $7F0000,x
    xba
    eor #$FFFF
    sec
    adc.b OX
++  sta (W7)
    inc.b W7
    inc.b W7
    txa
    clc
    adc.b W5
    tax
    dey
    bne _hlin
    stx.b W8
    rts
_hfixo:
    lda.b W6
    beq +
    asl a
    asl a
    asl a
    sta.w $0000,x
    stz.w $0001,x
    inx
    inx
    inx
+   lda #1
    sta.w $0000,x
    lda.b OX
    sec
    sbc.b W4
    sta.w $0001,x
    stz.w $0003,x
    rts
_hcel:
    stx.b W7
    ldx.b W4
    ldy #28
-   lda.b W6
    beq +
    dec.b W6
    lda #0
    bra ++
+   lda.l $7F0000,x
    xba
    eor #$FFFF
    sec
    adc.b OX
++  pha
    lda #8
    sta (W7)
    inc.b W7
    pla
    sta (W7)
    inc.b W7
    inc.b W7
    txa
    clc
    adc.b W5
    tax
    dey
    bne -
    lda #0
    sta (W7)
    rts

; ---------- sprites ----------
monta_sprites:
    stz.b SPRF
    stz.b INCOMP
    inc.b QDR
    lda.b USF
    beq ++
    jsr invalida_cache
++  stz.b OAMP
    ldx #30
-   stz.w OAMH,x
    dex
    dex
    bpl -
    stz.b ULN
    lda.b SPS
    bne +
    jmp _msfim
+   stz.b LNK
    lda #80
    sta.b CNT
_ms1:
    lda.b LNK
    asl a
    asl a
    asl a
    clc
    adc.b SPS
    tax
    lda.l $7F0002,x
    sta.b W1                ; baixo = tamanho, alto = ligacao
    xba
    and #$007F
    sta.b LNK
    lda.l $7F0000,x
    xba
    and #$03FF
    sec
    sbc #128
    sta.b SY
    bmi +
    cmp #224
    bcc _lg4q
    jmp _msprox
_lg4q:
    bra ++
+   cmp #$FFE1
    bcs _lg5q
    jmp _msprox
_lg5q:
++  lda.l $7F0006,x
    xba
    and #$01FF
    sec
    sbc #128
    sec
    sbc.b OX
    sta.b SX
    bmi +
    cmp #256
    bcs _msprox
    bra ++
+   cmp #$FFE1
    bcc _msprox
++  lda.l $7F0004,x
    xba
    sta.b SA
    and #$07FF
    sta.b SL
    lda.b SA
    and #$1800
    asl a
    asl a
    asl a
    sta.b ATR
    lda.b SA
    and #$6000
    lsr a
    lsr a
    lsr a
    lsr a
    ora.b ATR
    ora #$2000
    bit.b SA
    bpl +
    ora #$1000
+   sta.b ATR
    lda.b W1
    and #$000F
    xba
    lsr a
    tax
    lda.l BLOT,x
    sta.b NB
_ms2:
    jsr bloco
    lda.b OAMP
    cmp #512
    bcs _msfim
    txa
    clc
    adc #16
    tax
    lda.b NB
    sec
    sbc #16
    sta.b NB
    bne _ms2
_msprox:
    lda.b LNK
    beq _msfim
    dec.b CNT
    beq _msfim
    jmp _ms1
_msfim:
    ldx.b OAMP              ; esconde o que sobrou do quadro anterior
    lda #$E0E0
-   cpx #512
    bcs +
    sta.w OAMB,x
    inx
    inx
    inx
    inx
    bra -
+   lda.b ULN
    beq +
    clc
    adc #LPAR
    sta.w UPE
    lda #LPAR
    sta.w UPP
+   lda #1
    sta.w COAM
    rts
_blsai:
    rts
bloco:                    ; X = registro do bloco (BLOT)
    lda.b SA
    bit #$0800
    bne +
    lda.l BLOT+2,x
    bra ++
+   lda.l BLOT+4,x
++  clc
    adc.b SX
    sta.b BX
    bmi +
    cmp #256
    bcs _blsai
    bra ++
+   cmp #$FFF1
    bcc _blsai
++  lda.b SA
    bit #$1000
    bne +
    lda.l BLOT+6,x
    bra ++
+   lda.l BLOT+8,x
++  clc
    adc.b SY
    sta.b BY
    bmi +
    cmp #224
    bcs _blsai
    bra ++
+   cmp #$FFF1
    bcc _blsai
++  lda.l BLOT+10,x
    clc
    adc.b SL
    and #$07FF
    sta.b TL
    ora.l BLOT+16,x
    sta.b KEY
    stx.b W8
    ldx.b TL
    lda.w $F000,x
    and #$00FF
    beq _blfalta
    dea
    asl a
    tax
    lda.w KEYT,x
    cmp.b KEY
    bne _blfalta
_blachou:
    lda.b QDR
    sta.w USED,x
    lda.l NOMT,x
    ora.b ATR
    ldy.b OAMP
    sta.w OAMB+2,y
    lda.b BX
    and #$00FF
    sta.b W2
    lda.b BY
    xba
    and #$FF00
    ora.b W2
    sta.w OAMB,y
    lda.b BX
    bpl +
    tyx
    lda.l HBT+2,x
    pha
    lda.l HBT,x
    tax
    pla
    ora.w OAMH,x
    sta.w OAMH,x
+   iny
    iny
    iny
    iny
    sty.b OAMP
    ldx.b W8
    rts
_blcheio:
    inc.b INCOMP
    ldx.b W8
    rts
_blfalta:
    lda.b ULN
    cmp #UMAX
    bcs _blcheio
    ldx.b ALC
    ldy #128
-   inx
    inx
    txa
    and #$00FE
    tax
    lda.b QDR
    sec
    sbc.w USED,x
    cmp #2
    bcs +
    dey
    bne -
    bra _blcheio
+   stx.b ALC
    txa
    lsr a
    ina
    sta.b W3                ; marca do bloco (indice + 1)
    lda.w KEYT,x
    cmp #$FFFF
    beq +
    and #$07FF
    tay
    lda.w $F000,y
    and #$00FF
    cmp.b W3
    bne +
    sep #$20
    lda #0
    sta.w $F000,y
    rep #$20
+   lda.b KEY
    sta.w KEYT,x
    ldy.b TL
    sep #$20
    lda.b W3
    sta.w $F000,y
    rep #$20
    lda.l NOMT,x
    asl a
    asl a
    asl a
    asl a
    ora #$6000
    ldy.b ULN
    sta.w LPAR+4,y
    clc
    adc #$0100
    sta.w LPAR+10,y
    lda.b TL
    jsr end_tile
    sta.w LPAR,y
    lda #BRANCO
    sta.w LPAR+2,y
    sta.w LPAR+6,y
    sta.w LPAR+8,y
    lda.b KEY
    and #$4000
    beq +
    lda.b TL
    ina
    jsr end_tile
    sta.w LPAR+6,y
+   lda.b KEY
    and #$2000
    beq +
    ldx.b W8
    lda.l BLOT+12,x
    clc
    adc.b TL
    pha
    jsr end_tile
    sta.w LPAR+2,y
    pla
    ina
    sta.b W2
    lda.b KEY
    and #$4000
    beq +
    lda.b W2
    jsr end_tile
    sta.w LPAR+8,y
+   tya
    clc
    adc #12
    sta.b ULN
    ldx.b ALC
    jmp _blachou
end_tile:
    and #$07FF
    asl a
    asl a
    asl a
    asl a
    asl a
    jmp end_sombra
; tiles que mudaram: solta os blocos que os usam
invalida_cache:
    stz.b USF
    ldx #254
-   lda.w KEYT,x
    cmp #$FFFF
    beq +
    and #$07FF
    sta.b W0
    lsr a
    lsr a
    lsr a
    tay
    lda.w FLAG,y
    and #$0002
    bne ++
    lda.b W0
    clc
    adc #5
    lsr a
    lsr a
    lsr a
    tay
    lda.w FLAG,y
    and #$0002
    beq +
++  lda #$FFFF
    sta.w KEYT,x
    ldy.b W0
    sep #$20
    lda #0
    sta.w $F000,y
    rep #$20
+   dex
    dex
    bpl -
    ldx #254
-   lda.w FLAG,x
    and #$FDFD
    sta.w FLAG,x
    dex
    dex
    bpl -
    rts
zera_cache:
    ldx #254
-   lda #$FFFF
    sta.l KEYT,x
    lda #0
    sta.l USED,x
    dex
    dex
    bpl -
    ldx #2046
    lda #0
-   sta.l T0SLOT,x
    dex
    dex
    bpl -
    lda #4
    sta.b QDR
    rts

; ---------- envio ----------
.MACRO LINHA              ; A = linha do video - 225; desvia se passou do limite
    lda.w LIVRE
    bne _l\@
    sep #$20
    lda.w $213F
    lda.w $2137
    lda.w $213D
    xba
    lda.w $213D
    and #1
    xba
    rep #$20
    sec
    sbc #225
    cmp #\1
    bcc _l\@
    jmp envio_pausa
_l\@:
.ENDM
.MACRO PAR
    pla
    sta.b $02
    pla
    sta.b $12
    pla
    sta.w $2116
    stx.b $05
    stx.b $15
    sty.w $420B
.ENDM
ppu_modo:                 ; pagina direta = registradores de DMA, banco 0
    lda #$4300
    tcd
    pea $0000
    plb
    plb
    sep #$20
    lda #$80
    sta.w $2115
    lda #1
    sta.b $00
    sta.b $10
    lda #$18
    sta.b $01
    sta.b $11
    lda #$7E
    sta.b $04
    sta.b $14
    rep #$20
    rts
envio_pausa:
    rts
; envia o que couber neste VBlank; no fim zera PRONTO
envio:
    jsr ppu_modo
    lda.w PRONTO
    cmp #2
    bne _env1
    jmp _env_final
_env1:
    lda.w UPP             ; tiles de sprite, 8 pares por vez
    cmp.w UPE
    bne _lg6q
    jmp _env2
_lg6q:
    LINHA 28
    lda.w HDEN
    xba
    ora #$0003
    tay
    ldx #32
    tsa
    sta.w SPSALVO
    lda.w UPP
    dea
    tas
    lda.w UPE
    sec
    sbc.w UPP
    cmp #48
    bcs _par8
    PAR
    PAR
    jmp _parfim
_par8:
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
_parfim:
    tsa
    ina
    sta.w UPP
    lda.w SPSALVO
    tas
    jmp _env1
_env2:
    lda.w LFP             ; tiles do fundo, 256 bytes por vez
    cmp.w LFE
    beq _env_final
    LINHA 31
    ldx.w LFP
    lda.l $7E0000,x
    sta.b $02
    lda.l $7E0002,x
    sta.w $2116
    lda #256
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
    txa
    clc
    adc #4
    sta.w LFP
    bra _env2
_env_final:
    LINHA 19
    jsr ppu_mapas
    lda.w PRONTO
    cmp #2
    bne +
    stz.w PRONTO
    rts
+   lda.w COAM
    beq +
    stz.w COAM
    stz.w $2102
    lda #$0400
    sta.b $00
    lda #OAMB
    sta.b $02
    lda #544
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
+   lda.w CPAL
    beq +
    stz.w CPAL
    lda #$2200
    sta.b $00
    lda #PALB
    sta.b $02
    lda #128
    sta.b $05
    sep #$20
    stz.w $2121
    lda #1
    sta.w $420B
    rep #$20
    lda #PALB
    sta.b $02
    lda #128
    sta.b $05
    sep #$20
    lda #128
    sta.w $2121
    lda #1
    sta.w $420B
    stz.w $2121
    ldx.w CBD
    lda.w PALB,x
    sta.w $2122
    lda.w PALB+1,x
    sta.w $2122
    rep #$20
+   sep #$20
    lda.w CSC2
    sta.w $2108
    lda.w CVB
    sta.w $2110
    lda.w CVB+1
    sta.w $2110
    rep #$20
    lda.w CHT
    sta.b $32
    clc
    adc #8
    sta.b $42
    adc #8
    sta.b $52
    adc #456
    sta.b $62
    stz.w PRONTO
    rts
ppu_mapas:
    ldx.w CQB
-   cpx.w CQE
    beq +
    sep #$20
    lda.l $7E0000,x
    sta.w $2115
    rep #$20
    lda.l $7E0002,x
    sta.w $2116
    txa
    clc
    adc #6
    sta.b $02
    adc.l $7E0004,x
    tay
    lda.l $7E0004,x
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
    tyx
    bra -
+   stx.w CQB
    rts

; tela apagada: envia tudo ja, refazendo as listas enquanto faltar algo
envia_direto:
    phd
    phb
    lda #1
    sta.l LIVRE
    jsr envio
    lda #0
    sta.l LIVRE
    plb
    pld
    lda #4
    sta.b KD
-   lda.b UBF
    ora.b INCOMP
    beq +
    dec.b KD
    beq +
    phb
    pea $7E7E
    plb
    plb
    lda.b UBF
    beq ++
    jsr lista_fundo
++  lda.b INCOMP
    beq ++
    jsr monta_sprites
++  plb
    phd
    phb
    lda #1
    sta.l LIVRE
    jsr envio
    lda #0
    sta.l LIVRE
    plb
    pld
    bra -
+   rts

; VRAM toda com zero (so acontece com a tela apagada)
limpa_vram:
    lda.l PPUBLK
    bne +
    jsr apaga_tela
+   lda #0
    sta.l CQB
    sta.l CQE
    sta.l UPP
    sta.l UPE
    sta.l LFP
    sta.l LFE
    stz.b UBF
    stz.b USF
    stz.b INCOMP
    stz.b SPS
    lda.b QB
    sta.b QP
    stz.b QH
    stz.b QC
    lda #1
    sta.b SPRF
    sep #$20              ; sombra: 7E:2000-CFFF e D800-FFFF
    lda #$08
    sta.l $004320
    lda #$80
    sta.l $004321
    lda #:zeros
    sta.l $004324
    rep #$20
    lda #zeros
    sta.l $004322
    lda #$2000
    ldy #$B000
    jsr _lz
    lda #$D800
    ldy #$2800
    jsr _lz
    ldx #254
    lda #0
-   sta.l $7E0000+FLAG,x
    dex
    dex
    bpl -
    jsr zera_cache
    sep #$20
    lda #$80
    sta.l $002115
    lda #$09
    sta.l $004320
    lda #$18
    sta.l $004321
    rep #$20
    lda #0
    sta.l $002116
    sta.l $004325
    sep #$20
    lda #4
    sta.l $00420B
    rep #$20
    rtl
_lz:
    sta.l $002181
    sep #$20
    lda #0
    sta.l $002183
    rep #$20
    tya
    sta.l $004325
    sep #$20
    lda #4
    sta.l $00420B
    rep #$20
    rts
zeros:
    .dw 0

; ---------- interrupcao de VBlank ----------
nmi_real:
    rep #$30
    pha
    phx
    phy
    phd
    phb
    pea $0000
    plb
    plb
    sep #$20
    lda.w $4210
    rep #$20
    inc.w NQ
    lda.w PPUBLK
    bne _nfim
    lda.w LIGA
    beq +
    stz.w LIGA
    sep #$20
    lda #$0F
    sta.w $2100
    lda #$78
    sta.w $420C
    rep #$20
    lda #$0078
    sta.w HDEN
+   lda.w PRONTO
    beq _nfim
    jsr envio
_nfim:
    lda #0
    tcd
    sep #$20
-   lda.w $4212
    and #1
    bne -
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
