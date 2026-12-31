; portas do VDP do Mega Drive
.ACCU 16
.INDEX 16
vd_l:
    pha
    txa
    jsl vd_w
    pla
vd_w:
    jmp (ZPJ+VT)

vc_l:
    pha
    txa
    and #$C000
    cmp #$8000
    bne +
    txa
    jsr registro
    pla
    jsr registro
    stz.b CPF
    rtl
+   pla
    stz.b CPF
    jsr comando
    rtl
vc_w:
    ldx.b CPF
    bne +
    tax
    and #$C000
    cmp #$8000
    beq ++
    stx.b CP
    inc.b CPF
    rtl
+   ldx.b CP
    stz.b CPF
    jsr comando
    rtl
++  txa
    jsr registro
    rtl

; A = $8000 | registrador << 8 | valor
registro:
    sta.b W0
    xba
    and #$001F
    asl a
    tax
    lda.b W0
    and #$00FF
    jmp (tab_reg,x)
tab_reg:
    .dw reg_nada, reg_1, reg_nada, reg_nada, reg_nada, reg_nada, reg_nada, reg_7
    .dw reg_nada, reg_nada, reg_nada, reg_11, reg_nada, reg_nada, reg_nada, reg_15
    .dw reg_16, reg_nada, reg_18, reg_19, reg_20, reg_21, reg_22, reg_23
    .dw reg_nada, reg_nada, reg_nada, reg_nada, reg_nada, reg_nada, reg_nada, reg_nada
reg_nada:
    rts
reg_1:
    and #$0040
    beq +
    lda #1
    sta.b TELA
    rts
+   stz.b TELA
    jmp apaga_tela
reg_7:
    and #$003F
    cmp.b R7
    beq +
    sta.b R7
    lda #1
    sta.b PALF
+   rts
reg_11:
    and #3
    sta.b R0B
    rts
reg_15:
    sta.b VINC
    rts
reg_16:
    cmp.b R10
    beq +
    sta.b R10
    jmp novo_arranjo
+   rts
reg_18:
    bit #$0080
    bne +
    and #$001F
    cmp #15
    bcc ++
    lda #15
++  sta.b HUDL
    rts
+   stz.b HUDL
    rts
reg_19:
    sep #$20
    sta.b DL
    rep #$20
    rts
reg_20:
    sep #$20
    sta.b DL+1
    rep #$20
    rts
reg_21:
    sep #$20
    sta.b DS
    rep #$20
    rts
reg_22:
    sep #$20
    sta.b DS+1
    rep #$20
    rts
reg_23:
    sta.b DS+2
    rts

; arranjo dos planos conforme o registrador 16
novo_arranjo:
    jsr fila_fecha
    ldy #0
    lda.b R10
    cmp #1
    beq +
    ldy #2
    lda.l R_MODO
    xba
    cmp #$0024
    bcc +
    cmp #$0028
    bcs +
    ldy #4
+   stz.b BGL
    lda.b R10
    cmp #3
    bne +
    inc.b BGL
+   sty.b LAY
    tya
    xba
    asl a
    asl a
    clc
    adc #MAPT
    sta.b MT
    lda #$00C4
    sta.b MT+2
    jmp suja_fundo

; primeira palavra em X, segunda em A
comando:
    sta.b W1
    stx.b W0
    jsr fila_fecha
    lda.b W1
    and #3
    lsr a
    ror a
    ror a
    sta.b VA
    lda.b W0
    and #$3FFF
    ora.b VA
    sta.b VA
    lda.b W1
    bit #$0010
    beq _lv2x
    jmp _vsram
_lv2x:
    lda.b W0
    and #$C000
    bpl +
    jmp _cram
+   and #$FFFF
    bne _lv3x
    jmp _nada
_lv3x:
    ; escrita na VRAM: rotina pela regiao
    lda.b VA
    xba
    lsr a
    lsr a
    lsr a
    and #$001F
    asl a
    tax
    lda.b LAY
    beq +
    txa
    clc
    adc #64
    tax
+   lda.l tab_regiao,x
    cmp #6
    bne +
    lda.b VA              ; depois das 4 linhas da janela ha tiles
    cmp #$D280
    bcs _jdlg
    cmp #$D200            ; quinta linha: a barra do chefe, so durante o jogo
    bcc _jseis
    lda.l R_MODO
    xba
    and #$00FE
    cmp #$0014
    beq _jan
    cmp #$0016
    beq _jan
    bra _jtile
_jseis:
    lda.l R_MODO          ; a selecao de personagem nao usa a janela: tiles na faixa toda
    xba
    and #$00FE
    cmp #$0020
    beq _jtile
    cmp #$0022
    beq _jtile
_jan:
    lda #6
    bra +
_jdlg:                    ; sala do Mr. X: a janela cresce ate 13 linhas para a conversa
    cmp #$D680
    bcs _jtile
    lda.l $7FFF04
    cmp #$0600
    bne _jtile
    lda.l $7FFF02
    cmp #$0700
    beq _jan
_jtile:
    lda #0
+   sta.b TIPO
    tax
    lda.l tab_vt,x
    sta.b VT
    cpx #2
    beq _pa
    cpx #4
    beq _pb
    bra _dma
_pa:
    lda #$C000
    sta.b MB
    lda #$4000
    sta.b MS
    bra _dma
_pb:
    lda #$E000
    sta.b MB
    lda #$5000
    sta.b MS
    bra _dma
_nada:
    lda #d_nada
    sta.b VT
    lda #12
    sta.b TIPO
    bra _dma
_vsram:
    lda #d_vsram
    sta.b VT
    lda #10
    sta.b TIPO
    bra _dma
_cram:
    lda #d_cram
    sta.b VT
    lda #12
    sta.b TIPO
_dma:
    lda.b W1
    bit #$0080
    bne +
    rts
+   lda.b DS+2
    bit #$0080
    bne +
    jmp dma
+   lda #d_enche
    sta.b VT
    rts
; regioes de 2 KB: 0 tiles, 2 plano A, 4 plano B, 6 janela, 8 sprites e rolagem
tab_regiao:
    .dw 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 2,2,6,0, 4,4,8,0
    .dw 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,0, 0,0,0,8, 2,2,2,2, 4,4,4,4
tab_vt:
    .dw d_tile, d_mapa, d_mapa, d_janela, d_tabelas

; DMA da memoria do 68000 para o VDP
dma:
    lda.b DS
    asl a
    sta.b W2
    lda.b DS+2
    rol a
    cmp #$00FE
    bcs +
    ora #$00D0
    bra ++
+   lda #$007F
++  sta.b W3
    ldx.b TIPO
    jmp (tab_dma,x)
tab_dma:
    .dw dma_tile, dma_laco, dma_laco, dma_laco, dma_tabelas, dma_laco, dma_laco
dma_laco:                 ; palavra por palavra pela mesma rotina das escritas
    lda.b DL
    beq +
    sta.b KN
    lda.b W2
    sta.b KS
    lda.b W3
    sta.b KS+2
    jsr laco_dados
+   rts
dma_tabelas:
    lda.b VA
    and #$0400
    bne dma_rolagem
    lda.b W2
    sta.b SPS
    lda #1
    sta.b SPRF
    rts
dma_rolagem:
    lda.b VINC
    cmp #2
    beq _intercalada
    ldx #2
    cmp #$0020
    beq +
    ldx #4
+   lda.b VA
    and #2
    bne +
    stx.b HMA
    lda.b W2
    sta.b HVA
    lda #2
    sta.b HSA
    rts
+   stx.b HMB
    lda.b W2
    sta.b HVB
    lda #2
    sta.b HSB
    rts
_intercalada:
    ldx #4
    ldy #4
    lda.b R0B
    cmp #3
    beq +
    ldx #2
    ldy #32
+   stx.b HMA
    stx.b HMB
    sty.b HSA
    sty.b HSB
    lda.b W2
    sta.b HVA
    ina
    ina
    sta.b HVB
    rts
dma_tile:
    lda.b DL
    beq +
    asl a
    sta.b W4
    lda.b W3
    cmp #$007F
    beq dma_conv
    lda #2                ; so os tiles dos jogadores vem direto da ROM
    sta.b W5
    jmp sombra_copia
+   rts

; tiles lineares da RAM -> planar na sombra
dma_conv:
    lda.b W2              ; silhuetas do titulo: a tela repete o envio, os tiles nao mudaram
    beq +
    jmp _dcvai
+   lda.l R_MODO
    cmp #$0600
    beq +
    jmp _dcvai
+   lda.l $7FFA0E
    and #$00FF
    cmp #1
    beq +
    lda #0
    sta.l REPT
    jmp _dcvai
+   lda.l REPT
    beq +
    rts
+   lda #1                ; primeiro envio: a area ainda esta toda zerada na RAM; daqui em diante
    sta.l REPT            ; rt_dissolve acerta a sombra so nos bytes que mudam
    lda #3
    sta.b W5
    jsr marca
    lda.b VA
    sta.l SILVV
    jsr end_sombra
    sta.l SILVA
    tax
    lda.b VA
    clc
    adc.b W4
    sta.b VA
    lda.b W4
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    tay
    lda #0
-
.REPT 16 INDEX I
    sta.l $7E0000+I*2,x
.ENDR
    pha
    txa
    clc
    adc #32
    tax
    pla
    dey
    bne -
    rts
_dcvai:
    lda.b VA
    sta.b W6
    lda #3
    sta.b W5
    jsr marca
    lda.b W4
    clc
    adc #31
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    sta.b W8
    ldy.b W2
_ct:
    lda.b W6
    jsr end_sombra
    sta.b W7
    lda #8
    sta.b W9
_cl:
    lda.w $0000,y
    sta.b W2
    and #$00FF
    asl a
    tax
    lda.l CONV,x
    sta.b W0
    lda.l CONV+$800,x
    sta.b W1
    lda.b W2+1
    and #$00FF
    asl a
    tax
    lda.l CONV+$200,x
    ora.b W0
    sta.b W0
    lda.l CONV+$A00,x
    ora.b W1
    sta.b W1
    lda.w $0002,y
    sta.b W2
    and #$00FF
    asl a
    tax
    lda.l CONV+$400,x
    ora.b W0
    sta.b W0
    lda.l CONV+$C00,x
    ora.b W1
    sta.b W1
    lda.b W2+1
    and #$00FF
    asl a
    tax
    lda.l CONV+$600,x
    ora.b W0
    sta.b W0
    lda.l CONV+$E00,x
    ora.b W1
    ldx.b W7
    sta.l $7E0010,x
    lda.b W0
    sta.l $7E0000,x
    inx
    inx
    stx.b W7
    iny
    iny
    iny
    iny
    dec.b W9
    beq _lg1v
    jmp _cl
_lg1v:
    lda.b W6
    clc
    adc #32
    sta.b W6
    dec.b W8
    beq +
    jmp _ct
+   lda.b VA
    clc
    adc.b W4
    sta.b VA
    rts

; endereco da VRAM do MD em A -> endereco no banco $7E
end_sombra:
    cmp #$2000
    bcs _es2
    cmp #$1000
    bcc ++
    adc #$CFFF
    rts
_es2:
    cmp #$D200
    bcs +
    cmp #$D000            ; D000-D1FF (so na selecao): fica em D800-D9FF, livre nessa tela
    bcc +
    adc #$07FF
+   rts
++  adc #$C000
    rts

; copia W4 bytes ja planares de W3:W2 para a sombra em VA; W5 = marcas
sombra_copia:
    jsr marca
-   lda.b W4
    beq +++
    pha
    lda.b VA                ; limite do trecho continuo na sombra
    cmp #$D000
    bcc ++++
    cmp #$D200
    bcs +
    lda #$D200
    sec
    sbc.b VA
    bra ++
++++
    cmp #$2000
    bcs +
    and #$F000
    clc
    adc #$1000
    sec
    sbc.b VA
    bra ++
+   lda #0
    sec
    sbc.b VA
++  cmp.b W4
    bcs +
    sta.b W4
+   lda #0
    sec
    sbc.b W2
    beq +
    cmp.b W4
    bcs +
    sta.b W4
+   lda.b VA
    jsr end_sombra
    ldx #0
    jsr wram_dma
    pla
    sec
    sbc.b W4
    pha
    lda.b VA
    clc
    adc.b W4
    sta.b VA
    lda.b W2
    clc
    adc.b W4
    sta.b W2
    bcc +
    inc.b W3
+   pla
    sta.b W4
    bra -
+++ rts

; marca as unidades de 256 bytes de VA a VA+W4-1 com W5
marca:
    lda.b VA
    xba
    and #$00FF
    tax
    lda.b VA
    clc
    adc.b W4
    dea
    xba
    and #$00FF
    sta.b W9
-   sep #$20
    lda.l $7E0000+FLAG,x
    ora.b W5
    sta.l $7E0000+FLAG,x
    rep #$20
    cpx.b W9
    beq +
    inx
    cpx #256
    bne -
+   lda.b W5
    lsr a
    bcc +
    ldx #1
    stx.b UBF
+   lsr a
    bcc +
    ldx #1
    stx.b USF
+   rts
suja_fundo:
    ldx #254
-   lda.l $7E0000+FLAG,x
    ora #$0101
    sta.l $7E0000+FLAG,x
    dex
    dex
    bpl -
    lda #1
    sta.b UBF
    rts

; ---------- escritas de dados (A = palavra) ----------
d_avanca:
    lda.b VA
    clc
    adc.b VINC
    sta.b VA
    rtl
d_nada:
    bra d_avanca
d_vsram:
    ldx.b VA
    cpx #2
    beq +
    cpx #0
    bne d_avanca
    sta.b VSA
    bra d_avanca
+   sta.b VSB
    bra d_avanca
d_cram:
    and #$0FFF
    asl a
    tax
    lda.l CORT,x
    pha
    lda.b VA
    and #$007E
    tax
    pla
    sta.l PALB,x
    lda #1
    sta.b PALF
    bra d_avanca
d_tabelas:
    tay
    lda.b VA
    bit #$0400
    beq +
    and #$03FF
    beq ++
    cmp #2
    bne d_avanca
    sty.b HVB
    stz.b HMB
    bra d_avanca
++  sty.b HVA
    stz.b HMA
    bra d_avanca
+   and #$03FF
    bne d_avanca
    stz.b SPS               ; lista zerada: nenhum sprite
    lda #1
    sta.b SPRF
    bra d_avanca
d_enche:
    jsl limpa_vram
    lda #d_nada
    sta.b VT
    rtl
d_tile:                   ; quatro pixels
    sta.b W0
    lda #2
    sta.b W4
    lda #3
    sta.b W5
    lda.b VA
    pha
    jsr marca
    pla
    lsr a
    and #$000E
    sta.b W2                ; linha*2
    lda.b VA
    and #$FFE0
    jsr end_sombra
    clc
    adc.b W2
    sta.b W7
    lda.b W0+1
    and #$00FF
    asl a
    sta.b W1
    lda.b W0
    and #$00FF
    asl a
    sta.b W2
    lda.b VA
    bit #2
    bne +
    ldx.b W1
    lda.l CONV,x
    sta.b W3
    lda.l CONV+$800,x
    sta.b W6
    ldx.b W2
    lda.l CONV+$200,x
    ora.b W3
    sta.b W3
    lda.l CONV+$A00,x
    ora.b W6
    sta.b W6
    ldy #$0F0F
    bra ++
+   ldx.b W1
    lda.l CONV+$400,x
    sta.b W3
    lda.l CONV+$C00,x
    sta.b W6
    ldx.b W2
    lda.l CONV+$600,x
    ora.b W3
    sta.b W3
    lda.l CONV+$E00,x
    ora.b W6
    sta.b W6
    ldy #$F0F0
++  sty.b W2
    ldx.b W7
    lda.l $7E0000,x
    and.b W2
    ora.b W3
    sta.l $7E0000,x
    lda.l $7E0010,x
    and.b W2
    ora.b W6
    sta.l $7E0010,x
    jmp d_avanca

; entradas dos planos: vao para a fila ja convertidas
d_mapa:
    sta.b W0
    lda.b QC
    bne +
    jsr mapa_abre
+   lda.b W0
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    and #$07FE
    tay
    lda.b W0
    and #$003F
    ora [MT],y
    ldx.b QP
    sta.l $7E0000,x
    inx
    inx
    stx.b QP
    dec.b QC
    lda.b VA
    clc
    adc.b VINC
    sta.b VA
    rtl
mapa_abre:
    jsr fila_fecha
    jsr fila_espaco
    lda.b VA
    cmp #$E000            ; a limpeza da abertura vai do plano A ao B num comando so
    bcc +
    lda #$E000
    sta.b MB
    lda #$5000
    sta.b MS
+   lda.b VA
    sec
    sbc.b MB
    ldx.b BGL
    beq +
    jmp mapa_128
+   sta.b W1
    lsr a
    and #$001F
    sta.b W2                ; coluna & 31
    lda.b W1
    lsr a
    lsr a
    and #$03E0
    ora.b W2
    ora.b MS
    sta.b W3
    lda.b W1
    and #$0040
    asl a
    asl a
    asl a
    asl a
    ora.b W3
    sta.b W3
    lda.b W1
    and #$1000
    lsr a
    ora.b W3
    sta.b W3
    ldy #$0080
    lda.b VINC
    cmp #2
    bne +
    lda #32
    sec
    sbc.b W2
    bra _mf
+   cmp #$0080
    bne +
    ldy #$0081
    lda.b W1
    asl a
    xba
    and #$001F
    eor #$001F
    ina
    bra _mf
+   lda #1
_mf:
    sta.b QC
fila_abre:                ; Y = VMAIN, W3 = endereco
    ldx.b QP
    stx.b QH
    tya
    sta.l $7E0000,x
    lda.b W3
    sta.l $7E0002,x
    txa
    clc
    adc #6
    sta.b QP
    rts
fila_fecha:
    stz.b QC
    ldx.b QH
    beq +
    lda.b QP
    sec
    sbc.b QH
    sec
    sbc #6
    sta.l $7E0004,x
    stz.b QH
    lda.b BGL
    bne repete_128
+   rts
; Plano de 128 colunas x 32 linhas (apresentacao dos personagens). O SNES so vai a 64 x 64,
; entao as 19 linhas usadas ficam em tres paginas, uma embaixo da outra, que se sobrepoem:
; colunas 0-63, 32-95 e 64-127. Qualquer trecho de 33 colunas cabe inteiro numa delas.
; Linhas 57 a 63 do mapa: sempre vazias.
.DEFINE LIN128 19
repete_128:               ; X = registro fechado; ele tambem existe na pagina seguinte?
    lda.l DUP
    beq +
    phy
    phb
    pea $7E7E
    plb
    plb
    ldy.b QP
-   lda.w $0000,x
    sta.w $0000,y
    inx
    inx
    iny
    iny
    cpx.b QP
    bcc -
    lda.l DUP
    sta.w $0002,x         ; X = inicio da copia
    sty.b QP
    plb
    ply
    lda #0
    sta.l DUP
+   rts
_end128:                  ; A = linha do mapa do SNES (0-63) -> endereco, com W2 = coluna & 63
    pha
    and #$001F
    asl a
    asl a
    asl a
    asl a
    asl a
    ora.b MS
    ora.b W2
    sta.b W3
    pla
    and #$0020
    beq +
    lda.b W3
    ora #$0800
    sta.b W3
+   lda.b W3
    rts
mapa_128:                 ; A = posicao no plano; linhas de 256 bytes
    sta.b W1
    lda #0
    sta.l DUP
    lda.b W1
    lsr a
    and #$001F
    sta.b W2
    eor #$001F
    ina
    sta.b QC              ; ate o fim do bloco de 32 colunas
    lda.b VINC
    cmp #2
    beq +
    lda #1
    sta.b QC
+   lda.b W1
    and #$0040
    beq +
    lda.b W2
    ora #$0400            ; segunda tela do mapa
    sta.b W2
+   lda.b W1
    xba
    and #$001F
    cmp #LIN128
    bcs _m128v            ; daqui para baixo o original so tem vazio
    tax
    lda.b W1
    and #$00C0            ; bloco de 32 colunas: 0, 1, 2, 3
    beq _m128p
    cmp #$0040
    bne +
    txa                   ; bloco 1: paginas 0 e 1
    clc
    adc #LIN128
    jsr _end128
    sta.l DUP
    bra _m128p
+   cmp #$0080
    bne +
    txa                   ; bloco 2: paginas 1 e 2
    clc
    adc #LIN128*2
    jsr _end128
    sta.l DUP
    txa
    clc
    adc #LIN128
    tax
    bra _m128p
+   txa                   ; bloco 3: pagina 2
    clc
    adc #LIN128*2
    tax
_m128p:
    txa
    jsr _end128
    bra +
_m128v:
    lda #LIN128*3
    jsr _end128
+   ldy #$0080
    jmp fila_abre

; garante lugar para mais um registro de 64 bytes
fila_espaco:
    lda.b QP
    sec
    sbc.b QB
    cmp #QMAX-144
    bcc +
    lda.b W0
    pha
    jsr fila_descarrega
    pla
    sta.b W0
+   rts
; conversa com o Mr. X: 40 -> 32 colunas. A escolha do 2P (a direita no original)
; vai para baixo da do 1P, com os rotulos 1P e 2P
tab_dlg:
    .db 0,1,255,2,3,4,5,6
    .db 7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26,27,28,29,30
    .db 255,255,65,255,66,67,68,31
    .db 255,255,255,255,255,255,255,255,255,255,255,255
    .db 255,255,255,255,255,255,255,255,255,255,255,255
d_dialogo:
    lda.l $7FF500         ; a luta comecou: a linha 4 volta a ser da barra do chefe
    and #$00FF
    beq +
    lda.b VA
    cmp #$D280
    bcs _lh67502301v
    jmp _jnorm
_lh67502301v:
    jmp d_avanca
+   lda.b VA
    cmp #$D280
    bcs +
    and #$03FE
    tax
    lda.b W0
    sta.l CACHEH,x
+   lda.b VA
    lsr a
    and #$003F
    tax
    lda.l tab_dlg,x
    and #$00FF
    cmp #$00FF
    beq _dlf
    sta.b W3
    lda.b VA
    lsr a
    lsr a
    and #$01E0
    sta.b W4
    lda.b W3
    cmp #$0040
    bcc +
    and #$003F
    sta.b W3
    lda.b W4              ; 2P: so as linhas 5 a 7, quatro abaixo
    cmp #$00A0
    bcc _dlf
    cmp #$0100
    bcs _dlf
    adc #$0080
    sta.b W4
+   lda.b W3
    ora.b W4
    ora #$4800
    pha
    jsr painel_poe
    pla
    cmp #$48A2            ; primeira letra do YES: poe ou apaga o rotulo
    beq +
    cmp #$4922
    bne _dlf
+   sec
    sbc #$0020
    pha
    lda.b W0
    pha
    and #$07FF
    cmp #$07C1            ; letra?
    bcc +
    lda 3,s
    cmp #$4900
    lda #$87DC
    adc #0                ; vai-um: 2P
    sta.b W0
+   lda 3,s
    jsr painel_poe
    pla
    sta.b W0
    and #$07FF
    cmp #$07C1
    bcc +
    lda #$87D0
    sta.b W0
+   pla
    ina
    jsr painel_poe
_dlf:
    jmp d_avanca
; poe a palavra W0 (formato do MD) no endereco A do mapa do painel
painel_poe:
    sta.b W3
    ldx.b QH              ; vizinha da anterior: segue no mesmo registro
    beq _ppn
    lda.b QP
    sec
    sbc.b QB
    cmp #QMAX-144
    bcs _ppn
    lda.l $7E0000,x
    cmp #$0080
    bne _ppn
    lda.b QP
    sec
    sbc.b QH
    sec
    sbc #6
    lsr a
    clc
    adc.l $7E0002,x
    cmp.b W3
    beq _ppc
_ppn:
    jsr fila_fecha
    jsr fila_espaco
    ldy #$0080
    jsr fila_abre
_ppc:
    lda #1
    sta.b QC
    lda.b W0
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    and #$07FE
    tay
    lda.b W0
    and #$003F
    ora [MT],y
    ldx.b QP
    sta.l $7E0000,x
    inx
    inx
    stx.b QP
    stz.b QC
    rts
d_janela:
    sta.b W0
    lda.b VA
    cmp #$D200
    bcc _jnorm
    lda.l $7FFF04
    cmp #$0600
    bne _jnorm
    lda.l $7FFF02
    cmp #$0700
    bne _jnorm
    jmp d_dialogo
_jnorm:
    lda.b VA              ; o jogo redesenha o painel todo quadro: pula o que nao mudou
    and #$03FE
    tax
    lda.b W0
    cmp.l CACHEH,x
    bne _lh1v
    jmp d_avanca
_lh1v:
    ; com o chefe em cena o jogo desenha a borda na linha 3 e logo a cobre com o
    ; mapa da barra dele ($10FA4): a borda nem e enviada, senao pisca um quadro
    lda.b VA
    and #$0380
    cmp #$0180
    bne _jn7
    lda.b W0
    and #$07FE
    cmp #$06D4
    bne _jn7
    lda.l $7FF500
    and #$00FF
    beq _jn7
    lda.l R_MODO
    xba
    and #$00FF
    cmp #$0018
    beq _jn7
    cmp #$001A
    beq _jn7
    jmp d_avanca
_jn7:
    lda.b W0
    sta.l CACHEH,x
    and #$07FF            ; o gomo da barra do chefe esta fora das paginas do cenario: usa uma copia
    cmp #$06BE
    bne _jn6
    eor.b W0
    ora #$079E
    sta.b W0
    ldx #30
-   lda.l $7ED7C0,x
    sta.l $7EF3C0,x
    dex
    dex
    bpl -
    lda.l $7E0000+FLAG+$F3
    ora #$0001
    sta.l $7E0000+FLAG+$F3
    ldx #1
    stx.b UBF
_jn6:
    lda.b VA              ; linhas 1 e 2 mudam conforme quem joga
    and #$0180
    beq +
    cmp #$0180
    beq +
    lda.b HPA
    bra ++
+   lda #0
++  xba
    lsr a
    lsr a
    sta.b W3
    lda.b VA
    lsr a
    and #$003F
    ora.b W3
    tax
    lda.l PAINT,x
    and #$00FF
    cmp #$00FF
    beq +
    ora #$4800
    sta.b W3
    lda.b VA
    lsr a
    lsr a
    and #$01E0
    ora.b W3
    jsr painel_poe
+   jmp d_avanca
invalida_painel:
    ldx #638
    lda #$FFFF
-   sta.l CACHEH,x
    dex
    dex
    bpl -
    rts
