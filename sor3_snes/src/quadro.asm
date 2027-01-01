; montagem do quadro, no SA-1. Durante a montagem DB = $42
.ACCU 16
.INDEX 16
; espera do VBlank (0x2202): roda o VBlank do jogo e monta a tela que ele deixou
rt_espera:
    sep #$20
    lda #$FF
    sta.w $F501
    rep #$20
    bra _rp
_rpo:                     ; folga: conta as voltas (38 ciclos cada, ~18 por linha), ate $FFFF
    lda.l OCIO
    ina
    beq _rp
    sta.l OCIO
_rp:
-   lda.l NQ              ; VBlanks (o S-CPU pode estar escrevendo: le ate repetir)
    sta.b W0
    lda.l NQ
    cmp.b W0
    bne -
    sec
    sbc.b PASSO
    beq _rpo              ; este VBlank ja teve o seu passo
    cmp #4
    bcc +
    lda.b W0              ; atraso grande (carga de cena): esquece
    dea
    sta.b PASSO
    lda #1
+   pha
-   lda.l PRONTO
    cmp #1                ; o S-CPU ainda le a sombra da VRAM
    beq -
    inc.b PASSO
    jsl L_01BE0
    jsr cadencia
    pla
    tay
    lda.l TRAVA
    bne _rtrava
-   lda.l PRONTO          ; o S-CPU ainda arruma a tela anterior
    beq _rcheio
    cmp #4
    beq -
    ldx.b PULOS           ; no maximo 3 passos seguidos sem montagem
    cpx #3
    bcs +
    cmp #3                ; a tela anterior ainda demora, ou estamos atrasados: so o passo
    beq _rsem
    cpy #2
    bcs _rsem
    bra _rcheio
+
-   lda.l PRONTO
    cmp #3
    beq -
_rcheio:
    cpy #2
    bcc +
    ldx.b PULOS
    cpx #3
    bcc _rsem
+   stz.b PULOS
    jsr monta
    rtl
_rsem:
    inc.b PULOS
    lda.l ATRASO
    ina
    sta.l ATRASO
    rtl
; 30 telas por segundo, a intervalos iguais: um passo com montagem, um sem
_rtrava:
    lda.l LEVE
    beq _rtmonta
_rtsem:                   ; o passo que acabou nao aparece; o proximo aparece
    lda.l TELA
    eor #$0010
    sta.l TELA
    lda #0
    sta.l LEVE
    inc.b PULOS
    rtl
_rtmonta:
    cpy #3                ; nem assim coube: mais um passo sem tela
    bcc +
    ldx.b PULOS
    cpx #3
    bcc _rtsem
+   stz.b PULOS
    jsr monta
    lda #1                ; o proximo passo nao aparece: dispensa a lista de sprites
    sta.l LEVE
    rtl

; 60 quadros quando cabem. Se mais de 1 em cada 5 atrasa, o movimento fica aos trancos: trava em 30 regulares
; ate haver folga para voltar
cadencia:
    lda.l $41FB00
    cmp #$0E00
    beq +
    lda #0                ; fora da partida nao ha trava
    sta.l TRAVA
    sta.l LEVE
    sta.l JANELA
    sta.l ATRASO
    sta.l SOLTO
    rts
+   lda.l JANELA
    ina
    sta.l JANELA
    cmp #32
    bcs +
    rts
+   lda #0
    sta.l JANELA
    lda.l TRAVA
    beq _cdlivre
    dea
    beq +
    sta.l TRAVA
    bra _cdzera
+   lda.l OCIO            ; 16 pares de passos: folga media de 105 linhas por par?
    cmp #16*18*105
    bcc _cdzera
    lda #0
    sta.l TRAVA
    sta.l LEVE
    sta.l SOLTO
    bra _cdzera
_cdlivre:
    lda.l SOLTO           ; janelas desde que soltou
    ina
    sta.l SOLTO
    lda.l ATRASO
    cmp #7
    bcc _cdzera
    lda.l SOLTO           ; soltou e ja nao coube: da proxima vez espera o dobro
    cmp #6
    lda #1
    bcs +
    lda.l ESPERA
    asl a
    cmp #17
    bcc +
    lda #16
+   sta.l ESPERA
    sta.l TRAVA
    lda #0
    sta.l LEVE
_cdzera:
    lda #0
    sta.l OCIO
    sta.l ATRASO
    rts

monta:
    phb
    pea $4242
    plb
    plb
-   lda.l PRONTO          ; o S-CPU ainda copia as tabelas da tela anterior
    cmp #4
    beq -
    stz.b CPLP
    stz.b VRLP
    stz.b COLP
    jsr corte
    jsr mapas
    lda.b VRLP
    sta.b MC              ; ate aqui sao mapas: vao por ultimo, junto com a entrega
    jsr sprites
    jsr tiles_fundo
    jsr rolagem
    jsr cores
    lda #1                ; marcas limpas: nenhum bloco marcado
    sta.b ULM
-   lda.l PRONTO          ; a tela anterior sai primeiro
    bne -
    lda.l NPALD
    beq +
    lda #0
    sta.l NPALD
    ina
    sta.l NPAL
+   lda.b CPLP
    sta.l NCPL
    lda.b VRLP
    sta.l NVRL
    lda.b MC
    sta.l NVMP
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
monta_fim:
    sta.l PRONTO
    sep #$20
    lda #$80              ; acorda a CPU do SNES
    sta.l $002209
    rep #$20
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

; ---- corte de 320 para 256: OX segue o meio dos jogadores vivos (ate 2 pontos por quadro)
corte:
    lda.l $41FB00
    xba
    and #$007E
    tax
    lda #0                ; painel: plano B ($FF8819 = 0) ou A, nos modos com painel
    sta.b W0
    lda.l HMOD,x
    beq +
    lda #2
    sta.b W0
    lda.l $418818
    and #$FF00
    beq +
    dec.b W0
+   cpx #$0014            ; escolha de personagem: os quatro retratos (288 pontos) mais juntos
    beq ++
    cpx #$0016
    bne +
++  lda #5
    sta.b W0
+   cpx #$000E
    bne _cndlg
    lda.l $41886C         ; caixa de dialogo aberta?
    xba
    cmp #$0021
    bcs _cndlg
    cmp #$0014
    bcs +
    cmp #$0010
    bne _cndlg
    lda.l $41886E         ; no fim da abertura
    xba
    cmp #$002B
    bcc _cndlg
+   lda.l $418876
    and #$00FF
    cmp #$00E0
    lda #9
    bcc +
    ina
+   sta.b W0
    lda.l $418872
    xba
    lsr a
    lsr a
    lsr a
    ina
    and #$003F
    sta.b DIC0
    lda.l $418874
    xba
    lsr a
    lsr a
    lsr a
    clc
    adc #19
    and #$001F
    sta.b DIR0
_cndlg:
    lda.b W0
    cmp.b HPL
    beq +
    sta.b HPL
    phx
    ldx #DRA
    jsr tudo_sujo
    ldx #DRB
    jsr tudo_sujo
    plx
+   lda #32
    sta.b OXF
    lda.l OXM,x
    cmp #$FFFE            ; fica onde estava
    beq _cfim
    cmp #$FFFF
    beq _csegue
    sta.b OX
    cpx #$0026            ; final ruim: "END...!?" vai ate a borda direita
    bne _cfim
    lda.l $4188EC
    cmp #$0700
    bne _cfim
    lda #62
    sta.b OX
_cfim:
    rts
_csegue:
    lda.b HPL
    and #8
    beq +
    lda #32               ; no dialogo, a cena no centro
    bra _calvo
+   stz.b W0              ; soma
    stz.b W1              ; quantos
    lda.l $41F710
    xba
    sta.b W3
    ldx #$DF00
    jsr _cjog
    ldx #$E000
    jsr _cjog
    lda.b W1
    beq _cfim
    lsr a
    lda.b W0
    bcs +
    cmp #$8000            ; dois: a media
    ror a
+   sec
    sbc #160-32
    bpl +
    lda #0
+   cmp #65
    bcc +
    lda #64
+
_calvo:
    sec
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
_cjog:
    lda.l $410000,x       ; objeto vivo?
    beq +
    lda.l $410040,x
    xba
    sec
    sbc.b W3
    cmp #320
    bcs +                 ; fora da tela
    adc.b W0
    sta.b W0
    inc.b W1
+   rts

; ---- planos: converte as linhas e colunas marcadas
mapas:
    lda.b BSA
    sta.b MO
    lda #MAPA
    sta.b MD_
    lda #V_BG1
    sta.b MV
    lda #DRA
    sta.b MR
    lda.b HPL
    and #1
    sta.b HPA             ; este plano tem o painel?
    jsr plano
    lda.b BSB
    sta.b MO
    lda #MAPB
    sta.b MD_
    lda #V_BG2
    sta.b MV
    lda #DRB
    sta.b MR
    lda.b HPL
    and #2
    sta.b HPA
    jmp plano
plano:
    lda.b RTP
    dea
    bne +
    jsr atribui
+   ldx.b MR
    lda.w $0040,x
.REPT 63 INDEX II
    ora.w $0042+II*2,x
.ENDR
    bne _pcol
.REPT 32 INDEX II
    ora.w II*2,x
.ENDR
    bne +
    rts                   ; nada mudou neste plano
+   ldy #0
    bra _plinhas
_pcol:                    ; quantas colunas? mais de 12: refaz tudo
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
    lda.b HPL             ; retratos e dialogos: nunca por coluna
    and #12
    beq ++
    cpy #1
    bcs +++
++  cpy #13
    bcc +
+++ ldx.b MR
    ldy #32
    lda #1
-   sta.w $0000,x
    inx
    inx
    dey
    bne -
+
_plinhas:
    phy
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
    lda #$0F01            ; marcas que interessam a tela 0
    sta.b PMK
_ptela:
    stz.b W8
_plin:
    lda.b W8
    asl a
    clc
    adc.b MR
    tax
    ldy.b W8
-   lda.w $0000,x
    and.b PMK
    bne +
    inx
    inx
    iny
    cpy #32
    bne -
    sty.b W8
    bra _pprox
+   sty.b W8
    lda.b W8
    sta.b RUN0
-   inc.b W8
    lda.b W8
    cmp #32
    beq +
    inx
    inx
    lda.w $0000,x
    and.b PMK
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
    lda #$F001
    sta.b PMK
    jmp _ptela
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
.REPT 96 INDEX II
    stz.w II*2,x
.ENDR
    rts
; linha W8 de MO -> MD_
; plano de 64 linhas: qual delas ocupa cada uma das 32 do SNES (a tela mostra no maximo 29)
atribui:
    ldx #0
    ldy #MAPW
    lda.b MR
    cmp #DRA
    beq +
    ldx #2
    ldy #MAPW+64
+   lda.w VSR,x
    lsr a
    lsr a
    lsr a
    and #$003F
    sta.b W0              ; primeira linha visivel
    lda.b MR
    sta.b W2
    stz.b W1
-   lda.b W1
    sec
    sbc.b W0
    and #$001F
    clc
    adc.b W0
    and #$003F
    cmp.w $0000,y
    beq +
    sta.w $0000,y
    ldx.b W2
    lda #1
    sta.w $0000,x
+   iny
    iny
    inc.b W2
    inc.b W2
    inc.b W1
    lda.b W1
    cmp #32
    bne -
    rts
conv_linha:
    lda.b RTP
    beq _clnorm
    dea
    beq +
    lda.b W8              ; 128 colunas: so as 64 primeiras
    xba
    bra ++
+   lda.b W8
    asl a
    ldy.b MR
    cpy #DRA
    beq +
    clc
    adc #64
+   tax
    lda.w MAPW,x
    xba
    lsr a
++  clc
    adc.b MO
    tax
    lda.b W8
    xba
    lsr a
    lsr a
    clc
    adc.b MD_
    sta.b W6
    lda.b BSA             ; fichas dos personagens: na de baixo o texto vai 2 colunas para dentro
    cmp.b BSB
    bne +
    lda.b W8
    cmp #14
    bcc +
    phx
    lda #4
    sta.b CNT
    jsr _clcnt
    pla
    pha
    clc
    adc #4
    tax
    lda #25
    sta.b CNT
    jsr _clcnt
    pla
    clc
    adc #58
    tax
    lda #3
    sta.b CNT
    jsr _clcnt
    bra ++
+   jsr _cl32
++  lda.b W6
    clc
    adc #$07C0
    sta.b W6
    jmp _cl32
_clnorm:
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
    lda.b HPA
    beq +
    lda.b HPL
    and #8
    beq _clnd
    lda.b W8
    sec
    sbc.b DIR0
    and #$001F
    cmp #6
    bcs +
    jmp conv_dialogo
_clnd:
    lda.b HPL
    and #4
    bne ++
    lda.b W8
    cmp #5
    bcs +
    jmp painel
++  lda.b W8
    cmp #9
    bcs +
    jmp retratos
+   lda.b W8
    asl a
    clc
    adc.b MR
    tay
    lda.w $0000,y
    lsr a
    bcc _clblocos
    jsr _cl32
    lda.b W6
    clc
    adc #$07C0
    sta.b W6
    bra _cl32
_clblocos:                ; so os blocos de 8 colunas que mudaram
    lda.w $0000,y
    xba
    and #$00FF
    sta.b MASB
    jsr _cl4b
    lda.b W6
    clc
    adc #$07C0
    sta.b W6
_cl4b:
    lda #4
    sta.b PMK
_cl4l:
    lsr.b MASB
    bcs +
    txa
    adc #16
    tax
    lda.b W6
    clc
    adc #16
    sta.b W6
    bra ++
+   lda #8
    sta.b CNT
    jsr _clcnt
++  dec.b PMK
    bne _cl4l
    rts
_cl32:
    lda #32
    sta.b CNT
; X = origem em $40, W6 = destino em $42, CNT casas; X e W6 avancam
_clcnt:
    stx.b CS
    lda #$0040
    sta.b CS+2
    lda.b W6
    sta.b CD
    lda #$0042
    sta.b CD+2
    lda.b CNT
    asl a
    sta.b CNT
    lda #$FFFF
    sta.b CUA
    ldy #0
-   lda.b [CS],y
    sta.b W0
    and #$00F8
    cmp.b CUA             ; atributos quase sempre iguais aos da casa anterior
    beq +
    sta.b CUA
    tax
    lda.l ATR8,x
    sta.b CAT
+   lda.b W0
    xba
    and #$07FF
    asl a
    tax
    lda.w BSLOT,x
    beq _clvaga
_clp:
    ora.b CAT
    sta.b [CD],y
    iny
    iny
    cpy.b CNT
    bne -
    tya
    clc
    adc.b W6
    sta.b W6
    tya
    clc
    adc.b CS
    tax
    rts
_clvaga:
    phy
    txy
    jsr aloca
    ply
    bra _clp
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
    lda.b HPA
    beq +
    lda #27
    sta.b CNT
    txa
    clc
    adc #640
    tax
    lda.b W6
    clc
    adc #320
    sta.b W6
+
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
    lda.b HPA
    beq +
    lda #54
    sta.b W2
    lda.b MV
    clc
    adc #160
    sta.b MV
+   jsr envia
    pla
    sta.b MV
    rts
; painel: linha W8 (0-4) do plano, 40 colunas -> 32 na tela da esquerda
painel:
    lda.b W7
    asl a
    adc.b MO
    sta.b W5              ; origem
    lda.b W8
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b COLP2           ; linha x 32
    stz.b CNT
-   lda.b CNT
    and #$000F
    bne +
    lda.b COLP2           ; cada metade: linha normal ou mensagem corrida (PRESS START, SELECT PLAYER)
    sta.b VWA
    lda.b W5
    clc
    adc #2                ; coluna 1 (ou 22): retrato
    ldx.b CNT
    beq _pmet
    adc #42
_pmet:
    tax
    jsr _pvazio
    bne +                 ; tem retrato: linha normal
    inx
    inx
    jsr _pvazio
    bne _pmsg
    inx
    inx
    jsr _pvazio
    beq +
_pmsg:
    lda #160
    sta.b VWA
+   lda.b CNT
    clc
    adc.b VWA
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
    rts
; linha W8 (0-8) da escolha de personagem: 4 grupos de 8 colunas, um a cada 10 do MD
retratos:
    txa
    clc
    adc #2
    tax
    lda #4
    sta.b W5
-   lda #8
    sta.b CNT
    jsr _clcnt
    inx
    inx
    inx
    inx
    dec.b W5
    bne -
    rts
; linha da caixa de dialogo: 4 colunas do meio do retrato e 29 de texto
conv_dialogo:
    lda.b W7
    asl a
    clc
    adc.b MO
    sta.b COLP2
    lda.b DIC0
    ina
    sta.b W5
    lda #33
_cdg:
    pha
    lda.b W5
    and #$003F
    asl a
    clc
    adc.b COLP2
    tax
    lda #1
    sta.b CNT
    jsr _clcnt
    inc.b W5
    pla
    dea
    beq _cdgf
    cmp #29
    bne +
    inc.b W5              ; resto do retrato e moldura
    inc.b W5
+   cmp #1
    bne _cdg
    pha
    lda.b W6              ; a ultima cai na outra tela
    clc
    adc #$07C0
    sta.b W6
    pla
    bra _cdg
_cdgf:
    rts
; casa X do mapa -> Z = vazia (tile 0 ou o mesmo da coluna 0)
_pvazio:
    lda.l $400000,x
    and #$FF07
    beq +
    phx
    ldx.b W5
    eor.l $400000,x
    and #$FF07
    plx
    cmp #0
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
    cpx #$2000            ; planos A e B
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
    lda #$AAAA            ; todos 16x16 e com X < 256; as excecoes acertam os bits
    sta.w OAMH,x
    dex
    dex
    bpl -
    stz.b OAMP
    ldx #440
    stx.b LSP
    lda #80
    sta.b CNT
    ldx #62               ; repetidos exatos (o texto da demonstracao sai 3 vezes): so o primeiro
-   stz.w DRW,x
    dex
    dex
    bpl -
    lda.l $41FB00         ; na partida nao ha texto repetido: pula a procura
    eor #$0E00
    sta.b DUPF
    lda.b HPL
    and #4
    ora.b DUPF
    sta.b HACC            ; <> 0: retratos ou texto, que tem corte proprio
    lda.b OX
    clc
    adc #128
    sta.b HAN
    ldx.b BSS
_sp:
    lda.b DUPF
    beq _spnv
    lda.l $400004,x
    xba
    and #$001F
    asl a
    tay
    lda.w DRW,y
    beq _spnov
    txa
    ldx.w DRW,y
    sta.b W0
    lda.l $400004,x
    sta.b W1
    lda.l $400006,x
    sta.b W2
    lda.l $400000,x
    sta.b W3
    lda.l $400002,x
    sta.b W4
    ldx.b W0
    lda.l $400006,x
    cmp.b W2
    bne _spnov
    lda.l $400000,x
    cmp.b W3
    bne _spnov
    lda.l $400004,x
    cmp.b W1
    bne _spnov
    lda.l $400002,x
    sta.b SLK
    eor.b W4
    and #$00FF
    bne _spnov
    jmp _sprox
_spnov:
    txa
    sta.w DRW,y
_spnv:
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
+   ldy.b HACC
    bne _spesp
    sec
    sbc.b HAN
    bra _spx
_spesp:
    sec
    sbc #128
    sta.b SX
    lda.b HPL
    and #4
    beq ++
    lda.b SY
    cmp #72
    bcs ++
    lda.b SX              ; cursores junto dos retratos
    ldy #8
-   cmp #80
    bcc +
    sbc #80
    pha
    tya
    clc
    adc #16
    tay
    pla
    bra -
+   sty.b W0
    lda.b SX
    sec
    sbc.b W0
    bra _spx
++  lda.l $400000,x
    and #$0004            ; texto da demonstracao: 168 -> 128, sem seguir a camera
    beq +
    lda.b SX
    sec
    sbc #40
    bra _spx
+   lda.b SX
    sec
    sbc.b OX
_spx:
    sta.b SX
    ldy #0                ; inteiro dentro da tela? entao as pecas dispensam o corte
    cmp #225
    bcs +
    lda.b SY
    cmp #193
    bcs +
    iny
    bra ++
+   lda.b SX              ; todo fora?
    clc
    adc #31
    cmp #287
    bcs _spfora
    lda.b SY
    clc
    adc #31
    cmp #255
    bcc ++
_spfora:
    jmp _sprox
++  sty.b FDEN
    ; tamanho: tabela de blocos por tamanho e viradas
    lda.b SLK
    and #$000F
    tax
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W0              ; 32 bytes por caso
    lda.b ST
    and #$1800            ; V H
    lsr a
    lsr a
    ora.b W0
    sta.b BP
    lda.l BLN,x
    and #$00FF
    asl a
    asl a
    asl a
    adc.b BP
    sta.b NB              ; fim da lista
    txa
    and #3
    ina
    asl a
    sta.b BH              ; altura x 2: distancia entre colunas
    lda.b ST+1            ; atributo: paleta, viradas, prioridade
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRO,x
    sta.b SATR
    ldx.b BP
_bl:
    stx.b BP
    lda.b FDEN
    bne _lh79673301q
    jmp _blcorte
_lh79673301q:
    lda.l BLO,x
    clc
    adc.b SX
    sta.b BX
    lda.l BLO+2,x
    clc
    adc.b SY
    sta.b BY
_blk:
    lda.l BLO+4,x
    clc
    adc.b ST
    and #$07FF
    sta.b BT
    asl a
    tay
    lda.l BLO+6,x
    ora.b BT
    sta.b KEY
    ldx.w PRIM,y          ; X = bloco x 2 + 2
    beq _falta
    cmp.w BKEY-2,x
    bne _falta
    lda.w BUSED-2,x
    cmp.b QN
    beq _acho
    lda.w BGEN-2,x
    cmp.b TMAX
    bcs _bususa
    cmp.w TGEN,y          ; algum dos 4 tiles mudou depois?
    bcc _falta
    cmp.w TGEN+2,y
    bcc _falta
    tya
    clc
    adc.b BH
    and #$0FFF
    tay
    lda.w BGEN-2,x
    cmp.w TGEN,y
    bcc _falta
    cmp.w TGEN+2,y
    bcc _falta
_bususa:
    lda.b QN
    sta.w BUSED-2,x
_acho:
    lda.w BMSK-2,x        ; tiles com desenho: 1 cima-esq, 2 baixo-esq, 4 cima-dir, 8 baixo-dir
    beq _bprox
    cmp #15
    bne _bmeia
_bgr:                     ; 16x16: o caso comum, sem chamada
    ldy.b OAMP
    cpy #512
    bcs _bcheia
    lda.b BX
    sta.w OAMB,y
    bmi _bneg
_bpos:
    lda.b BY
    sta.w OAMB+1,y
    lda.l NOMT-2,x
    ora.b SATR
    sta.w OAMB+2,y
    tya
    clc
    adc #4
    sta.b OAMP
_bprox:
    lda.b BP
    clc
    adc #8
    tax
    cpx.b NB
    beq _lh79673302q
    jmp _bl
_lh79673302q:
    jmp _sprox
_bcheia:                  ; 128 objetos: o que falta nao cabe
    jmp _sfim
_bneg:
    jsr oam_x9
    bra _bpos
_falta:
    jsr acha_bloco        ; -> Y = bloco x 2, carry se nao coube
    bcs _bprox
    tyx
    inx
    inx
    bra _acho
_blcorte:
    lda.l BLO,x
    clc
    adc.b SX
    sta.b BX
    clc
    adc #15
    cmp #271
    bcs _bprox
    lda.l BLO+2,x
    clc
    adc.b SY
    sta.b BY
    clc
    adc #15
    cmp #239
    bcs _bprox
    jmp _blk
_bmeia:
    bit #3
    beq +                 ; so a coluna da direita
    bit #12
    bne _bgr
+   sta.b W4              ; so uma coluna
    lda.l NOMT-2,x
    ora.b SATR
    sta.b W2
    lda.b W4
_bcol:                    ; pecas de 8x8: poupa a cota de pontos por linha
    sta.b W4
    lda.b OAMP
    cmp.b LSP
    bcc +
    lda.b W4              ; sem folga: divide so quando sobra uma peca
    dea
    and.b W4
    beq ++
    jmp _bgr
++  lda.b OAMP
    cmp #504
    bcc _lh79673304q
    jmp _bgr
_lh79673304q:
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
    jmp _bprox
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
    adc.b BSS
    tax
    jmp _sp
_sfim:
    ldx.b OAMP            ; esconde o resto
    lda.l OAMPA
    sta.b W0
    txa
    sta.l OAMPA
    lda #$E0E0
-   cpx.b W0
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
    ldy.b OAMP
    cpy #512
    bcs ++
    lda.b W0
    sta.w OAMB,y
    bpl +
    jsr oam_x9
+   lda.b W1
    sta.w OAMB+1,y
    lda.b W2
    sta.w OAMB+2,y
    lda.b W3
    bne +
    jsr oam_mini
+   tya
    clc
    adc #4
    sta.b OAMP
++  rts
; Y = lugar do objeto na lista: liga o bit 8 do X / passa para 8x8 (preserva X e Y)
oam_x9:
    phx
    jsr _omb
    lda.l OMB1,x
    bra +
oam_mini:
    phx
    jsr _omb
    lda.l OMB2,x
+   sta.b W7
    tya
    lsr a
    lsr a
    lsr a
    lsr a
    and #$FFFE
    tax
    lda.w OAMH,x
    eor.b W7
    sta.w OAMH,x
    plx
    rts
_omb:
    tya
    lsr a
    and #$000E
    tax
    rts
OMB1: .dw $0001,$0004,$0010,$0040,$0100,$0400,$1000,$4000
OMB2: .dw $0002,$0008,$0020,$0080,$0200,$0800,$2000,$8000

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
    lda.w BUSED,y         ; o bloco esta na tela agora? o desenho novo vai para outro, e a troca sai com a lista de sprites
    ina
    cmp.b QN
    beq _novo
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
    ldy.b CPLP
    cpy #$1FE0            ; lista cheia: nao acontece na pratica
    bcc +
    ldy #$1FE0
+   lda.b BT
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W6              ; na sombra
    sta.w CPL,y
    tax
    lda.b W5
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    lda.l $400008,x
    ora.l $400006,x
    ora.l $400018,x
    bne +
    ora.l $400000,x
    ora.l $400002,x
    ora.l $400004,x
    ora.l $40000A,x
    ora.l $40000C,x
    ora.l $40000E,x
    ora.l $400010,x
    ora.l $400012,x
    ora.l $400014,x
    ora.l $400016,x
    ora.l $40001A,x
    ora.l $40001C,x
    ora.l $40001E,x
    beq ++
+   lda #1
    tsb.b MSK
++
    bit.b KEY             ; V = bit 14: tem linha de baixo
    bvs _cg2
    lda #VAZIO
    sta.w CPL,y
    lda.b W5
    clc
    adc #512
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    bra _cg3
_cg2:
    lda.b W6
    clc
    adc #32
    sta.w CPL,y
    tax
    lda.b W5
    clc
    adc #512
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    lda.l $400008,x
    ora.l $400006,x
    ora.l $400018,x
    bne +
    ora.l $400000,x
    ora.l $400002,x
    ora.l $400004,x
    ora.l $40000A,x
    ora.l $40000C,x
    ora.l $40000E,x
    ora.l $400010,x
    ora.l $400012,x
    ora.l $400014,x
    ora.l $400016,x
    ora.l $40001A,x
    ora.l $40001C,x
    ora.l $40001E,x
    beq ++
+   lda #2
    tsb.b MSK
++
_cg3:
    lda.b KEY
    and #$2000            ; tem coluna da direita?
    bne _cg4
    lda #VAZIO
    sta.w CPL,y
    lda.b W5
    clc
    adc #32
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    lda #VAZIO
    sta.w CPL,y
    lda.b W5
    clc
    adc #544
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    jmp _cg7
_cg4:
    lda.b BH
    asl a
    asl a
    asl a
    asl a
    clc
    adc.b W6
    sta.b W6
    sta.w CPL,y
    tax
    lda.b W5
    clc
    adc #32
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    lda.l $400008,x
    ora.l $400006,x
    ora.l $400018,x
    bne +
    ora.l $400000,x
    ora.l $400002,x
    ora.l $400004,x
    ora.l $40000A,x
    ora.l $40000C,x
    ora.l $40000E,x
    ora.l $400010,x
    ora.l $400012,x
    ora.l $400014,x
    ora.l $400016,x
    ora.l $40001A,x
    ora.l $40001C,x
    ora.l $40001E,x
    beq ++
+   lda #4
    tsb.b MSK
++
    bit.b KEY
    bvs _cg5
    lda #VAZIO
    sta.w CPL,y
    lda.b W5
    clc
    adc #544
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    bra _cg7
_cg5:
    lda.b W6
    clc
    adc #32
    sta.w CPL,y
    tax
    lda.b W5
    clc
    adc #544
    sta.w CPL+2,y
    lda #32
    sta.w CPL+4,y
    tya
    clc
    adc #6
    tay
    lda.l $400008,x
    ora.l $400006,x
    ora.l $400018,x
    bne +
    ora.l $400000,x
    ora.l $400002,x
    ora.l $400004,x
    ora.l $40000A,x
    ora.l $40000C,x
    ora.l $40000E,x
    ora.l $400010,x
    ora.l $400012,x
    ora.l $400014,x
    ora.l $400016,x
    ora.l $40001A,x
    ora.l $40001C,x
    ora.l $40001E,x
    beq ++
+   lda #8
    tsb.b MSK
++
_cg7:
    sty.b CPLP
    ply
    lda.b MSK
    sta.w BMSK,y
    clc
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
    sta.l NPALD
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
    lda #$6101
    sta.w $0000,y
    lda #0
    sta.w $0002,y
    lda.l RV+22           ; registrador 11: rolagem horizontal
    and #3
    sta.b W5
    lda.b HO
    clc
    adc #16
    tay
    ldx #0
    lda.w VSR
    dea
    sta.b VX
    lda.b HPL
    and #1
    jsr uma_rolagem
    tya
    sec
    sbc.b HO
    sbc #16-2
    sta.l HTAM
    lda.b HO
    clc
    adc #$0500
    tay
    ldx #2
    lda.w VSR+2
    dea
    sta.b VX
    lda.b HPL
    and #2
    jsr uma_rolagem
    tya
    sec
    sbc.b HO
    sbc #$0500-2
    sta.l HTAM+2
    rts
; X = 0 plano A, 2 plano B; Y = tabela; A <> 0: 40 linhas de painel, paradas
uma_rolagem:
    cmp #0
    beq ++
    lda.b HPL
    and #8
    beq +
    jmp rol_dialogo
+
    lda.b HPL
    and #4
    beq +
    lda #32
+   clc
    adc #40
    pha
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
    pla
++  sta.b W0
    txa
    clc
    adc.b BSH
    tax
    lda.b W5
    cmp #2
    bcc _lh76763901q
    jmp _porlinha
_lh76763901q:
    lda.l $400000,x       ; fixa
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
; plano com caixa de dialogo: cena, caixa (6 linhas do mapa, parada) e resto
rol_dialogo:
    txa
    clc
    adc.b BSH
    tax
    lda.l $400000,x
    xba
    sta.b W1
    lda.b OX
    sec
    sbc.b W1
    sta.b HX
    lda.b DIR0
    asl a
    asl a
    asl a
    clc
    sbc.b VX              ; VX = rolagem - 1
    and #$00FF
    beq _rdcx
    cmp #224
    bcc +
    lda #224
+   cmp #113
    bcc +
    sbc #112
    pha
    lda #112
    sta.w $0000,y
    jsr _par
    pla
+   sta.w $0000,y
    jsr _par
_rdcx:
    lda.b HX
    pha
    lda #4
    sta.b HX
    lda #48
    sta.w $0000,y
    jsr _par
    pla
    sta.b HX
    lda #1
    sta.w $0000,y
    jsr _par
    lda #0
    sta.w $0000,y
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
-   lda.l $400000,x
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
    lda.b VX
    pha
    lda.b RTP
    cmp #2
    bne +
    lda.b HX              ; plano de 1024 pontos com desenho em 320: o resto e vazio
    and #$03FF
    cmp #264
    bcc +
    cmp #832
    bcs +
    lda #228
    sbc.b W0
    sta.b VX
+   jsr _par
    pla
    sta.b VX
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
_pl3:                     ; blocos de 8 linhas: iguais viram um trecho so, diferentes vao linha a linha
    lda #224
    sec
    sbc.b W0
    lsr a
    lsr a
    lsr a
    sta.b CNT
    lda.b OX
    sta.b W1
    lda #200
    sta.b W6              ; linhas do trecho igual em aberto (200 = nenhum)
_pl8:
    lda.l $400000,x
    cmp.l $400004,x
    bne _pldif
    cmp.l $400008,x
    bne _pldif
    cmp.l $40000C,x
    bne _pldif
    cmp.l $400010,x
    bne _pldif
    cmp.l $400014,x
    bne _pldif
    cmp.l $400018,x
    bne _pldif
    cmp.l $40001C,x
    bne _pldif
    cmp.b W7
    bne _plnov
    lda.b W6
    cmp #113
    lda.b W7
    bcs _plnov
    lda.b W6
    adc #8
    sta.b W6
    sty.b W3
    ldy.b W2
    sep #$20
    sta.w $0000,y
    rep #$20
    ldy.b W3
_plprox:
    txa
    clc
    adc #32
    tax
    dec.b CNT
    bne _pl8
    jmp _plf
_plnov:
    sta.b W7
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0001,y
    lda.b VX
    sta.w $0003,y
    sty.b W2
    lda #8
    sta.b W6
    sep #$20
    sta.w $0000,y
    rep #$20
    iny
    iny
    iny
    iny
    iny
    bra _plprox
_pldif:
    sep #$20
    lda #$88
    sta.w $0000,y
    rep #$20
    lda.l $400000,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0001,y
    lda.b VX
    sta.w $0003,y
    lda.l $400004,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0005,y
    lda.b VX
    sta.w $0007,y
    lda.l $400008,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0009,y
    lda.b VX
    sta.w $000B,y
    lda.l $40000C,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $000D,y
    lda.b VX
    sta.w $000F,y
    lda.l $400010,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0011,y
    lda.b VX
    sta.w $0013,y
    lda.l $400014,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0015,y
    lda.b VX
    sta.w $0017,y
    lda.l $400018,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $0019,y
    lda.b VX
    sta.w $001B,y
    lda.l $40001C,x
    xba
    eor #$FFFF
    sec
    adc.b W1
    sta.w $001D,y
    lda.b VX
    sta.w $001F,y
    tya
    clc
    adc #33
    tay
    lda #200
    sta.b W6
    jmp _plprox
_plf:
    lda #0
    sta.w $0000,y
    plx
    rts
