; saltos indiretos, contas, controles e trocas simples
.ACCU 16
.INDEX 16
rt_salta:
rt_chama:
    lda.b T1
    ldx.b T0
    asl a
    beq _s0
    cmp #4
    beq _s2
    sep #$20
    lda.l SBK+$10000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$10000,x
    pha
    rtl
_s2:
    sep #$20
    lda.l SBK+$20000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$20000,x
    pha
    rtl
_s0:
    sep #$20
    lda.l SBK,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO,x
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
    lda.b CCR
    and #$00CF
    sta.b W0
    lda.b T1
    ldx.b T0
    asl a
    beq _f0
    cmp #4
    beq _f2
    sep #$20
    lda.l SBK+$10000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$10000,x
    pha
    bra _fp
_f2:
    sep #$20
    lda.l SBK+$20000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$20000,x
    pha
    bra _fp
_f0:
    sep #$20
    lda.l SBK,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO,x
    pha
_fp:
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

; controles: SNES (B Y Sel Sta C B E D | A X L R) -> MD (S A C B D E B C) em $FC08 e $FC0A
rt_controles:
    lda.l PAD1
    ldy #$FC08
    jsr _um
    lda.l PAD2
    ldy #$FC0A
    jsr _um
    rtl
_um:
    sta.b W0
    stz.b W1
    ldx #0
-   lda.l tab_botoes,x
    beq ++
    and.b W0
    beq +
    lda.l tab_botoes+2,x
    ora.b W1
    sta.b W1
+   inx
    inx
    inx
    inx
    bra -
++  sep #$20
    lda.w $0000,y
    eor.b W1
    and.b W1
    sta.w $0001,y
    lda.b W1
    sta.w $0000,y
    lda #0
    sta.w $FC6D
    rep #$20
    rts
; Y e X = A (especial), B = B (soco)... pulo em A, como no controle do MD: A especial, B golpe, C pulo
tab_botoes:
    .dw $0800,$0001, $0400,$0002, $0200,$0004, $0100,$0008
    .dw $4000,$0010, $8000,$0020, $0080,$0040, $0040,$0040, $1000,$0080, $0000,$0000

; d0 = pedido: vai para a fila que a CPU do SNES toca
rt_som_toca:
    lda.l SOMW
    and #$003E
    tax
    lda.b 0
    sta.l SOMQ,x
    lda.l SOMW
    clc
    adc #2
    and #$003E
    sta.l SOMW
    stz.b 0               ; a rotina original devolve d0 = 0 (o menu depende disso)
    stz.b 2
    rtl
