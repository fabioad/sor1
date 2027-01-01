; saltos indiretos, contas, controles e trocas simples
.ACCU 16
.INDEX 16
rt_salta:
rt_chama:
    lda.b T0              ; tabelas de 32 KB em 32 KB: bancos 02-0B (endereco) e 0C-15 (banco)
    asl a
    lda.b T1
    rol a
    clc
    adc #$000C
    sta.b W3
    lda.b T0
    ora #$8000
    sta.b W2
    sep #$20
    lda.b [W2]
    beq _ruim
    pha
    lda.b W3
    sec
    sbc #10
    sta.b W3
    rep #$20
    lda.b [W2]
    pha
    rtl
_ruim:
    rep #$20
rt_inalcancavel:
    lda.b T0
    sta.l ERROA
    lda.b T1
    sta.l ERROB
    lda #1
    sta.l ERRO
-   bra -
rt_saltaf:
rt_chamaf:
.ifdef TRACO              ; diagnostico: os 64 ultimos saltos indiretos em $43:F000
    phx
    lda.l $43F100
    clc
    adc #4
    and #$00FF
    sta.l $43F100
    tax
    lda.b T0
    sta.l $43F000,x
    lda.b T1
    sta.l $43F002,x
    plx
.endif
    lda.b CCR
    and #$00CF
    sta.b W0
    lda.b T0              ; tabelas de 32 KB em 32 KB: bancos 02-0B (endereco) e 0C-15 (banco)
    asl a
    lda.b T1
    rol a
    clc
    adc #$000C
    sta.b W3
    lda.b T0
    ora #$8000
    sta.b W2
    sep #$20
    lda.b [W2]
    beq _ruim
    pha
    lda.b W3
    sec
    sbc #10
    sta.b W3
    rep #$20
    lda.b [W2]
    pha
    sep #$20
    lda.b W0
    pha
    plp
    rtl
.ACCU 16
.INDEX 16
rt_nada:
    rtl
rt_bits:
    .db 1,2,4,8,16,32,64,128,0

; T0 * X -> A (baixo), X (alto); a conta do SA-1 e com sinal
rt_muls:
    sep #$20
    lda #0
    sta.l $002250
    rep #$20
    lda.b T0
    sta.l $002251
    txa
    sta.l $002253
    nop
    lda.l $002308
    tax
    lda.l $002306
    rtl
rt_mulu:
    sep #$20
    lda #0
    sta.l $002250
    rep #$20
    lda.b T0
    sta.l $002251
    txa
    sta.l $002253
    stz.b W1
    cmp #$8000            ; corrige o sinal: x negativo soma T0 na parte alta
    bcc +
    lda.b T0
    sta.b W1
+   lda.b T0
    bpl +
    txa
    clc
    adc.b W1
    sta.b W1
+   lda.l $002308
    clc
    adc.b W1
    tax
    lda.l $002306
    rtl

; Y:X / T0 -> A quociente, X resto; no estouro devolve o valor (A baixo, X alto)
rt_divu:
    cpy.b T0
    bcs _divest
_divu:
    cpy #0
    bne _div32
    lda.b T0
    bmi _div32
    cpx #$8000
    bcs _div32
    sep #$20
    lda #1
    sta.l $002250
    rep #$20
    txa
    sta.l $002251
    lda.b T0
    sta.l $002253
    nop
    nop
    lda.l $002308
    tax
    lda.l $002306
    rtl
_div32:
    stx.b W0
    tya
    ldx #16
-   asl.b W0
    rol a
    bcs +
    cmp.b T0
    bcc ++
+   sbc.b T0
    inc.b W0
++  dex
    bne -
    tax
    lda.b W0
    rtl
_divest:
    txa
    tyx
    rtl
rt_divs:
    lda.b T0
    beq _divest
    stx.b W4
    sty.b W5
    sta.b W6
    bpl +
    eor #$FFFF
    ina
    sta.b T0
+   tya
    bpl +
    txa
    eor #$FFFF
    clc
    adc #1
    tax
    tya
    eor #$FFFF
    adc #0
    tay
+   cpy.b T0
    bcs _divsest
    jsl _divu
    stx.b W7
    sta.b W0
    lda.b W5
    eor.b W6
    bmi +
    lda.b W0
    bmi _divsest
    bra ++
+   lda.b W0
    cmp #$8001
    bcs _divsest
    eor #$FFFF
    ina
    sta.b W0
++  lda.b W7
    bit.b W5
    bpl +
    eor #$FFFF
    ina
+   tax
    lda.b W6
    sta.b T0
    lda.b W0
    rtl
_divsest:
    lda.b W6
    sta.b T0
    lda.b W4
    ldx.b W5
    rtl
rt_mascara:
    asl a
    tax
    lda.l MKH,x
    sta.b W0
    lda.l MKL,x
    tax
    lda.b W0
    rtl
MKL: .dw 1,2,4,8,$10,$20,$40,$80,$100,$200,$400,$800,$1000,$2000,$4000,$8000,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0
MKH: .dw 0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,1,2,4,8,$10,$20,$40,$80,$100,$200,$400,$800,$1000,$2000,$4000,$8000

; controles: SNES (B Y Sel Sta C B E D | A X L R) -> MD em $F704 (4 bytes por jogador: atual, apertados, e os dos 6 botoes)
; atual = S A C B D E B C; seis botoes = 0 0 1 0 MODE X Y Z
rt_controles:
    lda.w $F7B0           ; roteiro da demonstracao: ponteiro do 68000 -> W4:W5
    xba
    and #$00FF
    ora #$00C0
    sta.b W5
    lda.w $F7B2
    xba
    sta.b W4
    lda.l PAD1
    ldy #$F704
    jsr _um
    lda.l PAD2
    ldy #$F708
    jsr _um
    lda.w $FB12
    and #$FF00            ; $FB13 (byte alto da palavra lida)
    beq +
    lda.b W4
    xba
    sta.w $F7B2
    lda.b W5
    and #$003F
    xba
    sta.w $F7B0
+   rtl
_um:
    sta.b W0
    ldx #tab_botoes
    jsr _junta
    sta.b W1
    ldx #tab_seis
    jsr _junta
    ora #$0020
    sta.b W2
    sep #$20
    lda.w $0000,y
    eor.b W1              ; o que mudou
    sta.b W3
    lda.w $FB13
    beq +
    lda.b W1
    and #$80
    ora.b [W4]
    sta.b W1
    rep #$20
    inc.b W4
    sep #$20
    lda.b W3
    and #$80
    ora.b [W4]
    sta.b W3
    rep #$20
    inc.b W4
    sep #$20
+   lda.b W1
    sta.w $0000,y
    and.b W3
    sta.w $0001,y
    lda.w $0002,y
    and #$DF
    eor.b W2
    and.b W2
    sta.w $0003,y
    lda.b W2
    sta.w $0002,y
    lda.w $FB13
    beq +
    lda #0
    sta.w $0002,y
    sta.w $0003,y
+   rep #$20
    rts
_junta:                   ; W0 = SNES, X = tabela -> A
    stz.b W7
-   lda.l $F00000,x
    beq ++
    and.b W0
    beq +
    lda.l $F00002,x
    ora.b W7
    sta.b W7
+   inx
    inx
    inx
    inx
    bra -
++  lda.b W7
    rts
; Y = golpe (B), B = pulo (C), A = especial (A); X, L e R = X, Y e Z; Select = MODE
tab_botoes:
    .dw $0800,$0001, $0400,$0002, $0200,$0004, $0100,$0008
    .dw $4000,$0010, $8000,$0020, $0080,$0040, $1000,$0080, $0000,$0000
tab_seis:
    .dw $0010,$0001, $0020,$0002, $0040,$0004, $2000,$0008, $0000,$0000

; d0 = pedido: vai para a fila que a CPU do SNES toca
rt_som_toca:
    lda.l SOMW
    and #$003E
    tax
    lda.b 0
    sta.l SOMQ,x
    lda.b 2               ; prioridade
    sta.l SOMQ+64,x
    lda.l SOMW
    clc
    adc #2
    and #$003E
    sta.l SOMW
    stz.b 0               ; d0 = 0: pedido aceito (a fila do jogo anda)
    stz.b 2
    rtl
