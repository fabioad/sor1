; montagem do quadro, no SA-1. Durante a montagem DB = $42
.ACCU 16
.INDEX 16
; espera do jogo com desenho dos objetos (0x1A18): d1+1 quadros
rt_espera:
    lda.b 4               ; d1
    pha
    jsl L_20BDC
    lda.w $FC14           ; fecha a lista de sprites
    bne +
    stz.w $EC80
    stz.w $EC82
    stz.w $EC84
    stz.w $EC86
    bra ++
+   xba
    asl a
    asl a
    asl a
    tax
    sep #$20
    lda #0
    sta.w $EC7B,x
    rep #$20
++  sep #$20
    lda #3
    sta.w $FC10
    rep #$20
    jsr quadro
    stz.w $FC14
    pla
    sta.b 4
    dec.b 4
    bpl rt_espera
    rtl
; sem desenhar (0x1A5E)
rt_espera2:
-   sep #$20
    lda #2
    sta.w $FC10
    rep #$20
    lda.b 4
    pha
    jsr quadro
    stz.w $FC14
    pla
    sta.b 4
    dec.b 4
    bpl -
    rtl

quadro:
-   lda.l PRONTO          ; o quadro anterior precisa ter ido para a tela
    bne -
    sep #$20
    lda #0
    sta.w $FC4B
    rep #$20
    jsl L_0049A           ; VBlank do jogo
    jsr monta
    rts

monta:
    phb
    pea $4242
    plb
    plb
    stz.b CPLP
    stz.b VRLP
    stz.b COLP
    jsr corte
    jsr mapas
    jsr sprites
    jsr tiles_fundo
    jsr rolagem
    jsr cores
    lda.b CPLP
    sta.l NCPL
    lda.b VRLP
    sta.l NVRL
    lda.b HDB
    sta.l HDS
    eor #1
    sta.b HDB
    lda.l RV+2            ; registrador 1, bit 6: tela ligada
    and #$0040
    beq +
    lda #$000F
    bra ++
+   lda #$0080
++  sta.l BRI
    inc.b QN
    lda.b QN
    cmp #$7000
    bcc +
    jsr zera_idade
+   lda #1
    sta.l PRONTO
    plb
    rts
zera_idade:
    ldx #$0FFE
    lda #1
-   sta.w TGEN,x
    dex
    dex
    bpl -
    ldx #$00FE
-   stz.w BGEN,x
    stz.w BUSED,x
    dex
    dex
    bpl -
    sta.b TMAX
    lda #3
    sta.b QN
    rts

; ---- lista de envios: MV destino (palavra), W0 origem, W1 banco, W2 bytes, W3 VMAIN
envia:
    ldx.b VRLP
    cpx #$0FF0
    bcs +
    lda.b MV
    sta.w VRL,x
    lda.b W0
    sta.w VRL+2,x
    lda.b W1
    sta.w VRL+4,x
    lda.b W2
    sta.w VRL+6,x
    lda.b W3
    sta.w VRL+8,x
    txa
    clc
    adc #10
    sta.b VRLP
+   rts

; ---- corte de 320 para 256: OX segue o meio dos jogadores vivos (2 pontos por quadro)
corte:
    lda.l $41FC03
    and #$003C
    lsr a
    tax
    lda.l RMOD,x          ; telas com colunas remapeadas
    cmp.b RMP
    beq +
    sta.b RMP
    phx
    ldx #62
    lda #1
-   sta.w DRA,x
    sta.w DRB,x
    dex
    dex
    bpl -
    plx
+   lda #32
    sta.b OXF
    lda.l OXM,x
    cmp #$FFFF
    beq _lh70043201q
    jmp _cfixo
_lh70043201q:
    stz.b W0              ; soma
    stz.b W1              ; quantos
    lda.l $41FC22
    xba
    sta.b W3
    stz.b W2              ; lados ausentes do painel
    lda.l $41EF82
    bit #$0080            ; sinal (byte alto vem primeiro)
    bne +
    lda.l $41EF20
    xba
    clc
    adc.b W3
    sta.b W0
    inc.b W1
    bra ++
+   lda #64
    sta.b W2
++  lda.l $41F082
    bit #$0080            ; sinal (byte alto vem primeiro)
    bne +
    lda.l $41F020
    xba
    clc
    adc.b W3
    clc
    adc.b W0
    sta.b W0
    inc.b W1
    bra ++
+   lda.b W2
    ora #128
    sta.b W2
++  lda.b W2
    cmp.b VWA
    beq +
    sta.b VWA             ; muda o arranjo: refaz o painel
    lda #1
    sta.w DRW
    sta.w DRW+2
    sta.w DRW+4
    sta.w DRW+6
    sta.w DRW+8
+   lda.b W1
    beq _cfim
    lsr a
    lda.b W0
    bcs +
    cmp #$8000            ; dois: a media
    ror a
+   sec
    sbc #128
    bpl +
    lda #0
+   cmp #65
    bcc +
    lda #64
+   tax
    lda.l $41FA6A         ; letras de STAGE n CLEAR na tela: vai para o meio
    cmp #$F6A3
    bne +
    lda.l $41FA66
    and #$00FF
    bne +
    ldx #32
+   txa
    bra +
+   sec
    sbc.b OX
    beq _cfim
    bmi +
    cmp #3
    bcc ++
    lda #2
    bra ++
+   cmp #$FFFE
    bcs ++
    lda #$FFFE
++  clc
    adc.b OX
    sta.b OX
    rts
_cfixo:
    sta.b OXF
    sta.b OX
_cfim:
    rts

; ---- planos: converte as linhas e colunas marcadas
mapas:
    lda #$C000
    sta.b MO
    lda #MAPA
    sta.b MD_
    lda #V_BG1
    sta.b MV
    lda #DRA
    sta.b MR
    jsr plano
    lda #$E000
    sta.b MO
    lda #MAPB
    sta.b MD_
    lda #V_BG2
    sta.b MV
    lda #DRB
    sta.b MR
    jsr plano
    jmp janela
plano:
    ldx.b MR              ; quantas colunas? mais de 12: refaz tudo
    ldy #0
    lda #64
    sta.b CNT
-   lda.w $0040,x
    beq +
    iny
+   inx
    inx
    dec.b CNT
    bne -
    lda.b RMP             ; tela remapeada: qualquer coluna refaz tudo
    beq +
    cpy #0
    beq +
    ldy #64
+   cpy #13
    bcc +
    ldx.b MR
    ldy #32
    lda #1
-   sta.w $0000,x
    inx
    inx
    dey
    bne -
+   phy
    stz.b W8              ; linha
-   lda.b W8
    asl a
    clc
    adc.b MR
    tax
    lda.w $0000,x
    beq +
    jsr conv_linha
+   inc.b W8
    lda.b W8
    cmp #32
    bne -
    ; envios: trechos seguidos de linhas, nas duas telas
    lda.b MV
    pha
    stz.b W9              ; tela 0 e 1 ($800)
_ptela:
    stz.b W8
_plin:
    lda.b W8
    asl a
    clc
    adc.b MR
    tax
    lda.w $0000,x
    bne +
    inc.b W8
    bra _pprox
+   lda.b W8
    sta.b RUN0
-   inc.b W8
    lda.b W8
    cmp #32
    beq +
    inx
    inx
    lda.w $0000,x
    bne -
+   lda.b RUN0            ; linhas RUN0 .. W8-1
    asl a
    asl a
    asl a
    asl a
    asl a
    asl a
    ora.b W9
    sta.b W5              ; bytes
    clc
    adc.b MD_
    sta.b W0
    lda #$0042
    sta.b W1
    lda.b W8
    sec
    sbc.b RUN0
    xba
    lsr a
    lsr a
    sta.b W2
    lda #$0080
    sta.b W3
    pla
    pha
    sta.b W4
    lda.b W5
    lsr a
    clc
    adc.b W4
    sta.b MV
    jsr envia
_pprox:
    lda.b W8
    cmp #32
    bcc _plin
    lda.b W9
    bne +
    lda #$0800
    sta.b W9
    bra _ptela
+   pla
    sta.b MV
    ply
    cpy #13
    bcs _plimpa
    cpy #0
    beq _plimpa
    ; colunas
    stz.b W8
-   lda.b W8
    asl a
    clc
    adc.b MR
    tax
    lda.w $0040,x
    beq +
    jsr conv_coluna
+   inc.b W8
    lda.b W8
    cmp #64
    bne -
_plimpa:
    ldx.b MR
    ldy #96
-   stz.w $0000,x
    inx
    inx
    dey
    bne -
    rts
; linha W8 de MO -> MD_
conv_linha:
    lda.b W8
    asl a
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W7
    asl a
    clc
    adc.b MO
    tax                   ; origem
    lda.b W7
    clc
    adc.b MD_
    sta.b W6              ; destino, metade esquerda
    jsr _cl32
    lda.b W6
    clc
    adc #$07C0
    sta.b W6
    lda.b RMP
    bne _lh70161201q
    jmp _cl32
_lh70161201q:
    jsr _cl32
; colunas remapeadas (RCOL) nas 32 colunas visiveis, 4 a 35 do mapa
    lda.b W8
    asl a
    adc.b RMP
    tax
    lda.l RLIN,x
    bne +
    rts
+   sta.b W2
    lda.b RMP
    cmp #192              ; creditos: so as linhas de dois nomes (letra na coluna 37)
    bne +
    lda.b W7
    asl a
    adc.b MO
    tax
    lda.l $400000+74,x
    xba
    and #$07FF
    sec
    sbc #$07A1
    cmp #26
    bcc +
    rts
+
    lda.b W7
    clc
    adc.b MD_
    adc #8
    sta.b W6              ; destino
    lda.b W7
    asl a
    adc.b MO
    sta.b W3              ; origem
    stz.b W4
-   lda.b W4
    clc
    adc.b W2
    tax
    lda.l RCOL,x
    clc
    adc.b W3
    tax
    lda.l $400000,x
    xba
    sta.b W0
    and #$07FF
    asl a
    tay
    lda.w BSLOT,y
    bne +
    jsr aloca
+   sta.b W1
    lda.b W0+1
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRB,x
    ora.b W1
    ldy.b W6
    sta.w $0000,y
    iny
    iny
    lda.b W4
    cmp #54               ; coluna 32 do mapa: tela da direita
    bne +
    tya
    clc
    adc #$07C0
    tay
+   sty.b W6
    lda.b W4
    ina
    ina
    sta.b W4
    cmp #64
    bne -
    rts
_cl32:
    lda #32
    sta.b CNT
-   lda.l $400000,x
    inx
    inx
    xba
    sta.b W0
    and #$07FF
    asl a
    tay
    lda.w BSLOT,y
    bne +
    jsr aloca
+   sta.b W1
    lda.b W0+1
    and #$00F8
    lsr a
    lsr a
    phx
    tax
    lda.l ATRB,x
    ora.b W1
    plx
    ldy.b W6
    sta.w $0000,y
    iny
    iny
    sty.b W6
    dec.b CNT
    bne -
    rts
; coluna W8
conv_coluna:
    lda.b W8
    asl a
    clc
    adc.b MO
    tax
    lda.b W8
    and #$001F
    asl a
    sta.b W6
    lda.b W8
    and #$0020
    xba
    lsr a
    lsr a
    ora.b W6              ; ($20 << 6) = $800
    pha
    clc
    adc.b MD_
    sta.b W6
    lda.b COLP
    clc
    adc #COLB
    sta.b W7
    pha
    lda #32
    sta.b CNT
-   lda.l $400000,x
    xba
    sta.b W0
    and #$07FF
    asl a
    tay
    lda.w BSLOT,y
    bne +
    jsr aloca
+   sta.b W1
    lda.b W0+1
    and #$00F8
    lsr a
    lsr a
    phx
    tax
    lda.l ATRB,x
    ora.b W1
    ldy.b W6
    sta.w $0000,y
    ldy.b W7
    sta.w $0000,y
    iny
    iny
    sty.b W7
    lda.b W6
    clc
    adc #64
    sta.b W6
    pla
    clc
    adc #128
    tax
    dec.b CNT
    bne -
    pla
    sta.b W0
    lda #$0042
    sta.b W1
    lda #64
    sta.b W2
    lda #$0081
    sta.b W3
    lda.b COLP
    clc
    adc #64
    and #$0FFF
    sta.b COLP
    lda.b MV
    sta.b W4
    pla
    lsr a
    clc
    adc.b W4
    sta.b MV
    lda.b W4
    pha
    jsr envia
    pla
    sta.b MV
    rts
; janela (painel): linhas de $D000, 40 colunas -> 32
janela:
    stz.b W8
_jl:
    lda.b W8
    asl a
    tax
    lda.w DRW,x
    bne +
    jmp _jprox
+   stz.w DRW,x
    lda.b W8
    asl a
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W7
    clc
    adc #MAPW
    sta.b W6
    lda.b W7
    asl a
    clc
    adc #$D000
    sta.b W5
    lda.b W8              ; linhas 3 e 4 sao do inimigo
    cmp #3
    lda.b VWA
    bcc +
    ora #32
+   sta.b COLP2
    lda.l $40D106         ; lado sem jogador e sem PRESS nUP START: colunas seguidas (CONTINUE)
    xba
    and #$07FF
    cmp #$07B0
    beq +
    lda.b COLP2
    ora #256
    sta.b COLP2
+   lda.l $40D130
    xba
    and #$07FF
    cmp #$07B0
    beq +
    lda.b COLP2
    ora #512
    sta.b COLP2
+   stz.b CNT
-   lda.b CNT
    ora.b COLP2
    tax
    lda.l WCOL,x          ; coluna do MD para cada coluna do SNES
    and #$00FF
    asl a
    clc
    adc.b W5
    tax
    lda.l $400000,x
    xba
    sta.b W0
    and #$07FF
    asl a
    tay
    lda.w BSLOT,y
    bne +
    jsr aloca
+   sta.b W1
    lda.b W0+1
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRB,x
    ora.b W1
    ldy.b W6
    sta.w $0000,y
    iny
    iny
    sty.b W6
    inc.b CNT
    lda.b CNT
    cmp #32
    bne -
    lda.b W7
    lsr a
    clc
    adc #V_JAN
    sta.b MV
    lda.b W7
    clc
    adc #MAPW
    sta.b W0
    lda #$0042
    sta.b W1
    lda #64
    sta.b W2
    lda #$0080
    sta.b W3
    jsr envia
_jprox:
    inc.b W8
    lda.b W8
    cmp #28
    beq +
    jmp _jl
+   rts

; tile Y/2 sem vaga: A = vaga nova (preserva X e Y)
aloca:
    lda.b NFREE
    bne +
    phx
    phy
    jsr recolhe
    ply
    plx
    lda.b NFREE
    beq _semvaga
+   phx
    dea
    dea
    sta.b NFREE
    tax
    lda.w FREES,x
    sta.w BSLOT,y
    pha
    asl a
    tax
    tya                   ; tile x 2 -> endereco
    asl a
    asl a
    asl a
    asl a
    sta.w SLOTT,x
    lda.w SDIRTY,x
    bne +
    ina
    sta.w SDIRTY,x
    txa
    ldx.b NDSL
    sta.w DSL,x
    inx
    inx
    stx.b NDSL
+   pla
    plx
    rts
_semvaga:
    lda #0
    rts
; junta as vagas que nenhum mapa usa
recolhe:
    lda.b W0
    pha
    ldx #$03FE
-   stz.w SMARK,x
    dex
    dex
    bpl -
    sep #$20
    ldx #0
-   ldy.w MAPA,x
    rep #$20
    tya
    and #$03FF
    tay
    sep #$20
    lda #1
    sta.w SMARK,y
    inx
    inx
    cpx #$2800            ; planos A e B e janela
    bne -
    rep #$20
    ldy #0
    ldx #$07FE
_rl:
    txa
    lsr a
    phx
    tax
    lda.w SMARK,x
    plx
    and #$00FF
    bne _ru
    lda.w SLOTT,x         ; solta: apaga a ida e poe na lista
    lsr a
    lsr a
    lsr a
    lsr a
    phx
    tax
    lda 1,s
    lsr a
    cmp.w BSLOT,x
    bne +
    stz.w BSLOT,x
+   plx
    txa
    lsr a
    sta.w FREES,y
    iny
    iny
_ru:
    dex
    dex
    bne _rl               ; a vaga 0 fica de fora
    sty.b NFREE
    pla
    sta.b W0
    rts

; tiles de fundo novos ou alterados -> copias e envios
tiles_fundo:
    ldy #0
    lda #$FFFF
    sta.b RUN0            ; vaga seguinte esperada
_tl:
    cpy.b NDSL
    bcc _lh70019601q
    jmp _tfim
_lh70019601q:
    ldx.w DSL,y
    iny
    iny
    stz.w SDIRTY,x
    lda.w SLOTT,x
    sta.b W0
    txa
    asl a
    asl a
    asl a
    asl a                 ; vaga x 32
    sta.b W1
    phy
    lda.b W0
    ldx.b W1
    ldy #32
    jsr copia1
    ply
    lda.b W1
    cmp.b RUN0
    beq _tjunta
    ldx.b VRLP
    cpx #$0FF0
    bcs _tcheio
    lsr a
    sta.w VRL,x
    lda.b W1
    sta.w VRL+2,x
    lda #$007F
    sta.w VRL+4,x
    lda #32
    sta.w VRL+6,x
    lda #$0080
    sta.w VRL+8,x
    txa
    clc
    adc #10
    sta.b VRLP
    bra +
_tjunta:
    ldx.b VRLP
    lda.w VRL-4,x
    clc
    adc #32
    sta.w VRL-4,x
    cmp #2048
    bcc +
    lda #$FFFF
    sta.b RUN0
    bra _tl
+   lda.b W1
    clc
    adc #32
    sta.b RUN0
    bra _tl
_tcheio:                  ; fica o resto para o proximo quadro
    dey
    dey
    ldx #0
-   lda.w DSL,y
    sta.w DSL,x
    pha
    phx
    tax
    lda #1
    sta.w SDIRTY,x
    plx
    pla
    inx
    inx
    iny
    iny
    cpy.b NDSL
    bcc -
    stx.b NDSL
    rts
_tfim:
    stz.b NDSL
    rts
; A origem na sombra, X destino no espelho, Y bytes: junta com a copia anterior se for seguida
copia1:
    sta.b W2
    stx.b W3
    sty.b W4
    ldx.b CPLP
    beq +
    lda.w CPL-6,x
    clc
    adc.w CPL-2,x
    cmp.b W2
    bne +
    lda.w CPL-4,x
    clc
    adc.w CPL-2,x
    cmp.b W3
    bne +
    lda.w CPL-2,x
    clc
    adc.b W4
    sta.w CPL-2,x
    rts
+   cpx #$1FFA
    bcs +
    lda.b W2
    sta.w CPL,x
    lda.b W3
    sta.w CPL+2,x
    lda.b W4
    sta.w CPL+4,x
    txa
    clc
    adc #6
    sta.b CPLP
+   rts

; ---- sprites
sprites:
    ldx #$001E
-   lda #$FFFF
    sta.w LMIN,x
    stz.w LMAX,x
    dex
    dex
    bpl -
    stz.b OAMP
    stz.b HAN
    stz.b HACC
    ldx #440
    lda.l $41FC02
    cmp #$2480            ; abertura: rosto e maos do Mr. X precisam de 125 dos 128 sprites
    bne +
    ldx #0
+   stx.b LSP
    lda #80
    sta.b CNT
    ldx #$D400
_sp:
    lda.l $400002,x       ; tamanho | ligacao << 8
    sta.b SLK
    lda.l $400000,x
    xba
    and #$03FF
    sec
    sbc #129              ; a linha de cima do OBJ sai uma abaixo
    sta.b SY
    lda.l $400004,x
    xba
    sta.b ST
    lda.l $400006,x
    xba
    and #$01FF
    bne +
    jmp _sprox
+   sec
    sbc #128
    sta.b SX
    lda.b ST
    and #$07FF
    cmp #$0780
    bcs +
    lda.b SX
    sec
    sbc.b OX
    bra _spx
+   cmp #$078B            ; seta do CONTINUE no painel
    bne +
    lda.b SY
    cmp #32
    bcs +
    lda.b SX
    sec
    sbc #24
    cmp #160-24
    bcc _spx
    sbc #24
    bra _spx
+   lda.b SX              ; letras: mensagem presa na tela, sempre no meio
    sec
    sbc.b OXF
_spx:
    sta.b SX
    ; tamanho: tabela de blocos por tamanho e viradas
    lda.b SLK
    and #$000F
    sta.b W0
    lda.b ST
    and #$1800            ; V H
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    asl a                 ; x16
    ora.b W0
    asl a
    asl a
    asl a
    asl a
    asl a                 ; 32 bytes por caso
    sta.b BP
    lda.b W0
    tax
    lda.l BLN,x
    and #$00FF
    sta.b NB
    lda.b ST+1            ; atributo: paleta, viradas, prioridade
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRO,x
    sta.b SATR
    lda.b W0
    and #3
    ina
    asl a
    sta.b BH              ; altura x 2: distancia entre colunas
_bl:
    ldx.b BP
    lda.l BLO,x
    clc
    adc.b SX
    sta.b BX
    clc
    adc #15
    cmp #271
    bcc _lh70064501q
    jmp _bprox
_lh70064501q:
    lda.l BLO+2,x
    clc
    adc.b SY
    sta.b BY
    clc
    adc #15
    cmp #239
    bcc _lh70064502q
    jmp _bprox
_lh70064502q:
    lda.l BLO+4,x
    clc
    adc.b ST
    and #$07FF
    sta.b BT
    lda.l BLO+6,x
    ora.b BT
    sta.b KEY
    jsr acha_bloco        ; -> Y = bloco x 2, carry se nao coube
    bcc _lh70064503q
    jmp _bprox
_lh70064503q:
    tyx
    lda.l NOMT,x
    ora.b SATR
    sta.b W2
    lda.w BMSK,x          ; tiles com desenho: 1 cima-esq, 2 baixo-esq, 4 cima-dir, 8 baixo-dir
    bne _lh70064504q
    jmp _bprox
_lh70064504q:
    ldy.b LSP
    bne _lh70274101q
    jmp _mrx
_lh70274101q:
_mrxv:
    bit #3
    beq _bcol             ; so a coluna da direita
    bit #12
    beq _bcol             ; so a da esquerda
_bgr:
    lda.b BX
    sta.b W0
    lda.b BY
    sta.b W1
    lda #$8000
    sta.b W3
    jsr emite_obj
    jmp _bprox
_bcol:                    ; pecas de 8x8: poupa a cota de pontos por linha
    sta.b W4
    lda.b OAMP
    cmp.b LSP
    bcc +
    lda.b W4              ; sem folga: divide so quando sobra uma peca
    dea
    and.b W4
    beq ++
    lda.b LSP             ; no Mr. X, tambem nas linhas do queixo (as mais cheias)
    bne _bgr
    lda.b BY
    sec
    sbc #76
    cmp #8
    bcs _bgr
++  lda.b OAMP
    cmp #504
    bcs _bgr
+   stz.b W3
    lda.b W4
    ldy.b BX
    bit #12
    beq +
    inc.b W2
    bit.b SATR            ; (V = bit 14: virado na horizontal)
    bvs ++
-   tya
    clc
    adc #8
    tay
    bra ++
+   bit.b SATR
    bvs -
++  sty.b W0
    tya
    clc
    adc #7
    cmp #263
    bcc _lh70282001q
    jmp _bprox
_lh70282001q:
    lda.b W4
    bit #5
    beq +
    lda.b BY              ; a de cima (embaixo, se virado)
    ldx.b SATR
    bpl ++
    clc
    adc #8
++  sta.b W1
    jsr emite_obj
    lda.b W4
+   bit #10
    bne _lh70282002q
    jmp _bprox
_lh70282002q:
    lda.b W2
    clc
    adc #16
    sta.b W2
    lda.b BY
    ldx.b SATR
    bmi +
    clc
    adc #8
+   sta.b W1
    jsr emite_obj
    bra _bprox
_mrx:                     ; rosto e maos do Mr. X: no limite dos 128 sprites e dos 34 pedacos por linha
    ldy.b BX
    bmi +
    cpy #252
    bcs _bprox            ; 1 ponto na borda
+   cmp #5
    beq _mrx1
    sta.b W4              ; peca solta da metade de baixo: 1 ponto so, dispensada
    dea
    and.b W4
    bne _mrx3
    lda.b BX              ; (menos as do queixo)
    sec
    sbc #108
    cmp #32
    bcc _mrx3
    lda.b BY
    cmp #95
    bcc _mrx3
    cmp #224
    bcs _mrx3
    jmp _bprox
_mrx3:
    lda.b W4
    jmp _mrxv
_mrx1:                    ; fileira de 1 tile: em 16x16 gastaria a cota das 8 linhas de baixo
    lda.b BX              ; (nestas tres ha folga)
    cmp #88
    beq _mrx5
    cmp #152
    beq _mrx5
    cmp #80
    beq _mrx5
    lda.b BY
    sec
    sbc #60
    cmp #16
    bcc _mrx6
_mrx5:
    lda #5
    jmp _mrxv
_mrx6:
    lda.b BY
    sta.b W1
    lda.b BX
    bit.b SATR
    bvc +
    clc
    adc #8
+   sta.b W0
    stz.b W3
    jsr emite_obj
    inc.b W2
    lda.b BX
    bit.b SATR
    bvs +
    clc
    adc #8
+   sta.b W0
    jsr emite_obj
_bprox:
    lda.b BP
    clc
    adc #8
    sta.b BP
    dec.b NB
    beq _sprox
    jmp _bl
_sprox:
    dec.b CNT
    beq _sfim
    lda.b SLK+1
    and #$007F
    beq _sfim
    asl a
    asl a
    asl a
    clc
    adc #$D400
    tax
    jmp _sp
_sfim:
    lda.b HAN             ; fecha a tabela alta
    and #7
    beq ++
    sta.b W0
    lda #8
    sec
    sbc.b W0
    tay
    lda.b HACC
-   lsr a
    lsr a
    dey
    bne -
    tay
    lda.b HAN
    lsr a
    lsr a
    and #$FFFE
    tax
    tya
    sta.w OAMH,x
++  ldx.b OAMP            ; esconde o resto
    lda #$E0E0
-   cpx #512
    bcs +
    sta.w OAMB,x
    inx
    inx
    inx
    inx
    bra -
+   ; envio das fileiras de blocos novos: 8 blocos, linhas de cima e de baixo
    stz.b W8
_fl:
    ldx.b W8
    lda.w LMIN,x
    bmi _fprox
    sta.b W5              ; primeiro bloco da fileira (x64 bytes)
    lda.w LMAX,x
    sec
    sbc.b W5
    clc
    adc #64
    sta.b W2
    txa                   ; fileira x 2 -> base = fileira x 1024
    xba
    asl a
    clc
    adc.b W5
    adc #$8000
    sta.b W0
    lda #$007F
    sta.b W1
    lda #$0080
    sta.b W3
    lda.b W0
    lsr a
    sta.b MV
    jsr envia
    lda.b W0
    clc
    adc #512
    sta.b W0
    lsr a
    sta.b MV
    jsr envia
_fprox:
    inc.b W8
    inc.b W8
    lda.b W8
    cmp #32
    bne _fl
    rts

; W0 x, W1 y, W2 nome e atributos, W3 $8000 = 16x16
emite_obj:
    ldx.b OAMP
    cpx #512
    bcs +
    sep #$20
    lda.b W0
    sta.w OAMB,x
    lda.b W1
    sta.w OAMB+1,x
    rep #$20
    lda.b W2
    sta.w OAMB+2,x
    inx
    inx
    inx
    inx
    stx.b OAMP
    lda.b HACC            ; X alto e tamanho, 8 por palavra
    lsr a
    lsr a
    ora.b W3
    ldy.b W0
    bpl ++
    ora #$4000
++  sta.b HACC
    inc.b HAN
    lda.b HAN
    and #7
    bne +
    lda.b HAN
    lsr a
    lsr a
    tax
    lda.b HACC
    sta.w OAMH-2,x
+   rts

; KEY, BT, BH -> Y = bloco x 2
acha_bloco:
    lda.b BT
    asl a
    tax
    ldy.w PRIM,x
    beq _novo
    dey
    dey
    lda.w BKEY,y
    cmp.b KEY
    bne _novo
    lda.w BUSED,y
    cmp.b QN
    beq _ok
    lda.w BGEN,y
    cmp.b TMAX
    bcs _usa
    cmp.w TGEN,x          ; algum dos 4 tiles mudou depois?
    bcc _recarrega
    cmp.w TGEN+2,x
    bcc _recarrega
    pha
    txa
    clc
    adc.b BH
    and #$0FFF
    tax
    pla
    cmp.w TGEN,x
    bcc _recarrega
    cmp.w TGEN+2,x
    bcc _recarrega
_usa:
    lda.b QN
    sta.w BUSED,y
_ok:
    clc
    rts
_recarrega:
    jmp carrega
_novo:
    ; vaga: que nao apareca neste quadro nem no que esta na tela
    lda.b QN
    dea
    sta.b W1
    ldx #128
    ldy.b ALC
-   iny
    iny
    cpy #256
    bcc +
    ldy #0
+   lda.w BUSED,y
    cmp.b W1
    bcc _vaga
    dex
    bne -
    ldx #128
-   iny
    iny
    cpy #256
    bcc +
    ldy #0
+   lda.w BUSED,y
    cmp.b QN
    bne _vaga
    dex
    bne -
    sec
    rts
_vaga:
    sty.b ALC
    lda.w BKEY,y          ; solta o dono antigo
    and #$07FF
    asl a
    tax
    tya
    ina
    ina
    cmp.w PRIM,x
    bne +
    stz.w PRIM,x
+   lda.b BT
    asl a
    tax
    tya
    ina
    ina
    sta.w PRIM,x
    lda.b KEY
    sta.w BKEY,y
carrega:
    stz.b MSK             ; Y = bloco: copia os 4 tiles para o espelho
    lda.b QN
    sta.w BGEN,y
    sta.w BUSED,y
    tya                   ; bloco x 2
    and #$000E
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W5              ; coluna x 64
    tya
    and #$00F0
    lsr a
    lsr a
    lsr a
    tax                   ; fileira x 2
    lda.b W5
    cmp.w LMIN,x
    bcs +
    sta.w LMIN,x
+   cmp.w LMAX,x
    bcc +
    sta.w LMAX,x
+   txa
    xba
    asl a
    ora.b W5
    clc
    adc #$8000
    sta.b W5              ; no espelho
    phy
    lda.b BT
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W6              ; na sombra
    lda.b W6
    ldx.b W5
    ldy #32
    jsr cheio1
    jsr copia1
    lda.b KEY
    and #$4000            ; tem linha de baixo?
    beq +
    lda.b W6
    clc
    adc #32
    bra ++
+   lda #VAZIO
++  pha
    lda.b W5
    clc
    adc #512
    tax
    pla
    ldy #32
    jsr cheio2
    jsr copia1
    lda.b KEY
    and #$2000            ; tem coluna da direita?
    beq +
    lda.b BH
    asl a
    asl a
    asl a
    asl a
    clc
    adc.b W6
    sta.b W6
    bra ++
+   lda #VAZIO
    sta.b W6
++  lda.b W5
    clc
    adc #32
    tax
    lda.b W6
    ldy #32
    jsr cheio4
    jsr copia1
    lda.b KEY
    and #$6000
    cmp #$6000
    bne +
    lda.b W6
    clc
    adc #32
    bra ++
+   lda #VAZIO
++  pha
    lda.b W5
    clc
    adc #544
    tax
    pla
    ldy #32
    jsr cheio8
    jsr copia1
    ply
    lda.b MSK
    sta.w BMSK,y
    clc
    rts

; tile A da sombra tem desenho? liga o bit em MSK (preserva A, X, Y)
cheio1:
    phy
    ldy #1
    bra cheio
cheio2:
    phy
    ldy #2
    bra cheio
cheio4:
    phy
    ldy #4
    bra cheio
cheio8:
    phy
    ldy #8
    bra cheio
cheio:
    sty.b W7
    ply
    phx
    pha
    tax
    lda.l $400000,x
    bne +
    ora.l $400002,x
    ora.l $400004,x
    ora.l $400006,x
    ora.l $400008,x
    ora.l $40000A,x
    ora.l $40000C,x
    ora.l $40000E,x
    ora.l $400010,x
    ora.l $400012,x
    ora.l $400014,x
    ora.l $400016,x
    ora.l $400018,x
    ora.l $40001A,x
    ora.l $40001C,x
    ora.l $40001E,x
    beq ++
+   lda.b MSK
    ora.b W7
    sta.b MSK
++  pla
    plx
    rts

; ---- cores: 64 do MD para o fundo e para os sprites
cores:
    lda.b PALD
    beq +
    stz.b PALD
    ldy #126
-   lda.w CRAM,y
    and #$0EEE
    tax
    lda.l CORT,x
    sta.w PALB,y
    dey
    dey
    bpl -
    lda.l RV+14           ; cor de fundo
    and #$003F
    asl a
    tax
    lda.w PALB,x
    sta.w PALB
    lda #1
    sta.l NPAL
+   rts

; ---- rolagem: tabelas de HDMA
; +0 BG1SC, +16 BG1 HOFS/VOFS, +$500 BG2
rolagem:
    lda.b HDB
    beq +
    lda #HDT
+   clc
    adc #HD0
    sta.b HO
    tay
    lda.l RV+36           ; registrador 18: altura da janela
    and #$001F
    asl a
    asl a
    asl a
    sta.b HL              ; linhas do painel
    beq ++
    sep #$20              ; mapa do painel e depois o do plano A
    sta.w $0000,y
    lda #$70
    sta.w $0001,y
    lda #1
    sta.w $0002,y
    lda #$61
    sta.w $0003,y
    lda #0
    sta.w $0004,y
    rep #$20
    bra +++
++  lda #$6101
    sta.w $0000,y
    lda #0
    sta.w $0002,y
+++ lda.l RV+22           ; registrador 11: rolagem horizontal
    and #3
    sta.b W5
    lda.b HO
    clc
    adc #16
    tay
    lda.b HL
    beq +
    sep #$20
    sta.w $0000,y
    rep #$20
    lda #0
    sta.w $0001,y
    dea
    sta.w $0003,y
    iny
    iny
    iny
    iny
    iny
+   ldx #0
    lda.w VSR
    dea
    sta.b VX
    lda.b HL
    jsr uma_rolagem
    lda.b HO
    clc
    adc #$0500
    tay
    ldx #2
    lda.w VSR+2
    dea
    sta.b VX
    lda #0
; X = 0 plano A, 2 plano B; Y = tabela; A = primeira linha
uma_rolagem:
    sta.b W0
    lda.b W5
    cmp #2
    bcs _porlinha
    lda.l $40D800,x       ; fixa
    xba
    sta.b W1
    lda.b OX
    sec
    sbc.b W1
    sta.b HX
    lda #224
    sec
    sbc.b W0
    cmp #128
    bcc +
    sbc #112
    sep #$20
    sta.w $0000,y
    rep #$20
    jsr _par
    lda #112
+   sep #$20
    sta.w $0000,y
    rep #$20
    jsr _par
    lda #0
    sta.w $0000,y
    rts
_par:
    lda.b HX
    sta.w $0001,y
    lda.b VX
    sta.w $0003,y
    iny
    iny
    iny
    iny
    iny
    rts
_porlinha:                ; 2: por grupo de 8 linhas; 3: por linha
    phx
    pha
    lda.b W0
    asl a
    asl a
    sta.b W1
    txa
    clc
    adc.b W1
    tax
    pla
    cmp #3
    beq _pl3
-   lda.l $40D800,x
    xba
    sta.b W1
    lda.b OX
    sec
    sbc.b W1
    sta.b HX
    sep #$20
    lda #8
    sta.w $0000,y
    rep #$20
    jsr _par
    txa
    clc
    adc #32
    tax
    lda.b W0
    clc
    adc #8
    sta.b W0
    cmp #224
    bcc -
    lda #0
    sta.w $0000,y
    plx
    rts
_pl3:
    lda #224
    sec
    sbc.b W0
    sta.b CNT             ; linhas que faltam
_pl4:
    lda.b CNT
    beq _plf
    cmp #113
    bcc +
    lda #112
+   sta.b W2
    ora #$0080
    sep #$20
    sta.w $0000,y
    rep #$20
    iny
    lda.b CNT
    sec
    sbc.b W2
    sta.b CNT
-   lda.l $40D800,x
    xba
    sta.b W1
    lda.b OX
    sec
    sbc.b W1
    sta.w $0000,y
    lda.b VX
    sta.w $0002,y
    iny
    iny
    iny
    iny
    inx
    inx
    inx
    inx
    dec.b W2
    bne -
    bra _pl4
_plf:
    lda #0
    sta.w $0000,y
    plx
    rts
