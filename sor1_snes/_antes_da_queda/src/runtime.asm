; saltos indiretos, contas, controles, descompressores
.ACCU 16
.INDEX 16
rt_salta:
rt_chama:
    ldx.b T0
    lda.b T1
    bne +
    sep #$20
    lda.l SBK,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO,x
    pha
    rtl
+   sep #$20
    lda.l SBK+$10000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$10000,x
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
    ldx.b T0
    lda.b T1
    bne +
    sep #$20
    lda.l SBK,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO,x
    pha
    bra ++
+   sep #$20
    lda.l SBK+$10000,x
    beq _ruim
    pha
    rep #$20
    lda.l SLO+$10000,x
    pha
++  sep #$20
    lda.b CCR
    and #$CF
    pha
    plp
    rtl
.ACCU 16
.INDEX 16
rt_reset:
    sei
    jml reinicia
rt_z80:
    rtl
rt_bits:
    .db 1,2,4,8,16,32,64,128,0

; T0 * X -> A (baixo), X (alto)
rt_mulu:
    stx.b W0
_mulu:
    sep #$20
    lda.b T0
    sta.l $004202
    lda.b W0
    sta.l $004203
    nop
    nop
    rep #$20
    lda.l $004216
    sta.b W1
    sep #$20
    lda.b W0+1
    sta.l $004203
    nop
    nop
    rep #$20
    lda.l $004216
    sta.b W2
    sep #$20
    lda.b T0+1
    sta.l $004202
    lda.b W0
    sta.l $004203
    nop
    nop
    rep #$20
    lda.l $004216
    sta.b W3
    sep #$20
    lda.b W0+1
    sta.l $004203
    nop
    nop
    rep #$20
    lda.l $004216
    sta.b W4
    lda.b W2
    clc
    adc.b W3
    sta.b W2
    bcc +
    lda.b W4
    clc
    adc #$0100
    sta.b W4
+   lda.b W2+1
    and #$00FF
    clc
    adc.b W4
    sta.b W4
    lda.b W2-1
    and #$FF00
    clc
    adc.b W1
    bcc +
    inc.b W4
+   ldx.b W4
    rtl
rt_muls:
    stx.b W0
    jsl _mulu
    sta.b W1
    bit.b T0
    bpl +
    txa
    sec
    sbc.b W0
    tax
+   bit.b W0
    bpl +
    txa
    sec
    sbc.b T0
    tax
+   lda.b W1
    rtl

; Y:X / T0 -> A quociente, X resto; no estouro devolve o valor (A baixo, X alto)
rt_divu:
    cpy.b T0
    bcs _divest
_divu:
    cpy #0
    bne _div32
    lda.b T0
    cmp #$0100
    bcs _div32
    txa
    sta.l $004204
    sep #$20
    lda.b T0
    sta.l $004206
    rep #$20
    nop
    nop
    nop
    nop
    nop
    nop
    lda.l $004216
    tax
    lda.l $004214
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

; controles: SNES (B Y Sel Sta C B E D | A X L R) -> MD (S A C B D E B C)
rt_controles:
    ldy #$FC04
    ldx #$FF2C
    lda.l PAD1
    jsr _um
    ldy #$FC08
    ldx #$FF30
    lda.l PAD2
    jsr _um
    rtl
_um:
    stx.b W5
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
++  lda $0000,y
    and #$00FF
    eor.b W1
    sta.b W2                ; mudou
    lda.w $FF2A
    and #$00FF
    beq +
    ldx.b W5                ; demonstracao: botoes gravados, so o START vem do controle
    lda.w $0000,x         ; ponteiro big-endian do 68000
    xba
    sta.b W4
    lda.w $0002,x
    xba
    sta.b W3
    lda.b W4
    and #$00FF
    cmp #$0080
    bcc _rom
    lda #$007F
    bra _ptr
_rom:
    ora #$00D0
_ptr:
    sta.b W4
    lda [W3]
    sta.b W0
    lda.b W1
    and #$0080
    sta.b W1
    lda.b W0
    and #$00FF
    ora.b W1
    sta.b W1
    lda.b W2
    and #$0080
    sta.b W2
    lda.b W0+1
    and #$00FF
    ora.b W2
    sta.b W2
    lda.b W3
    clc
    adc #2
    xba
    sta.w $0002,x
    bcc +                 ; xba nao mexe no carry
    lda.w $0000,x
    xba
    ina
    xba
    sta.w $0000,x
+   sep #$20
    lda.b W1
    sta.w $0000,y
    and.b W2
    sta.w $0001,y
    lda #0
    sta.w $0002,y
    rep #$20
    rts
tab_botoes:
    .dw $0800,$0001, $0400,$0002, $0200,$0004, $0100,$0008
    .dw $4000,$0010, $8000,$0020, $0080,$0040, $0040,$0040, $1000,$0080, $0000,$0000

; Kosinski: A0 (ROM) -> A1 (RAM)
.MACRO KBIT
    lsr.b KC
    dec.b KN
    bne _k\@
    jsr kos_mais
_k\@:
.ENDM
.MACRO KINC
    inc.b KS
    bne _i\@
    inc.b KS+2
_i\@:
.ENDM
kos_mais:
    pha
    lda [KS]
    sta.b KC
    KINC
    KINC
    lda #16
    sta.b KN
    pla
    rts
rt_kosinski:
    lda.b A0L
    sta.b KS
    lda.b A0H
    sta.b KS+2
    ldy.b A1L
    jsr kos_mais
kos_1:
    KBIT
    bcc kos_2
    sep #$20
    lda [KS]
    sta.w $0000,y
    rep #$20
    iny
    KINC
    bra kos_1
kos_2:
    KBIT
    bcc kos_curto
    lda [KS]
    sta.b KD
    KINC
    KINC
    and #$F800
    lsr a
    lsr a
    lsr a
    ora #$E000
    sta.b KO
    lda.b KD
    and #$00FF
    ora.b KO
    sta.b KO
    lda.b KD+1
    and #$0007
    beq +
    ina
    bra kos_copia
+   lda [KS]
    and #$00FF
    tax
    KINC
    txa
    beq kos_fim
    cmp #1
    beq kos_1
    bra kos_copia
kos_curto:
    lda #0
    KBIT
    rol a
    KBIT
    rol a
    ina
    sta.b KD
    lda [KS]
    ora #$FF00
    sta.b KO
    KINC
    lda.b KD
kos_copia:
    pha
    tya
    clc
    adc.b KO
    tax
    pla
    mvn $7F,$7F
    jmp kos_1
kos_fim:
    sty.b A1L
    lda.b KS
    sta.b A0L
    lda.b KS+2
    sta.b A0H
    rtl

; Nemesis: os dados ja vem abertos; procura pela origem
rt_nemesis_vram:
    jsr nemv_acha
    bcs +
    rtl
+   sta.b W2                ; endereco
    stx.b W3                ; banco
    sty.b W4                ; tamanho
    lda #3
    sta.b W5
    jsr sombra_copia
    rtl
; origem em A0 -> A endereco, X banco, Y tamanho, carry = achou
nemv_acha:
    ldx #0
-   lda.l NEMV+2,x
    beq nem_falta
    cmp.b A0H
    bne +
    lda.l NEMV,x
    cmp.b A0L
    beq ++
+   txa
    clc
    adc #10
    tax
    bra -
++  lda.l NEMV+8,x
    tay
    lda.l NEMV+4,x
    pha
    lda.l NEMV+6,x
    tax
    pla
    sec
    rts
nem_falta:
    lda.b A0L
    sta.l ERROA
    lda.b A0H
    sta.l ERROB
    lda #2
    sta.l ERRO
    clc
    rts
rt_nemesis_ram:
    ldx #0
-   lda.l NEMR+2,x
    beq nem_falta2
    cmp.b A0H
    bne +
    lda.l NEMR,x
    cmp.b A0L
    beq ++
+   txa
    clc
    adc #10
    tax
    bra -
nem_falta2:
    jsr nem_falta
    rtl
++  lda.l NEMR+4,x
    sta.b W2
    lda.l NEMR+6,x
    sta.b W3
    lda.l NEMR+8,x
    sta.b W4
    lda.b A4L
    ldx #$0001            ; banco $7F da WRAM
    jsr wram_dma
    rtl
; W3:W2 -> WRAM X:A, W4 bytes (canal 2)
wram_dma:
    sta.l $002181
    sep #$20
    txa
    sta.l $002183
    lda.b W3
    sta.l $004324
    lda #$80
    sta.l $004321
    lda #0
    sta.l $004320
    rep #$20
    lda.b W2
    sta.l $004322
    lda.b W4
    sta.l $004325
    sep #$20
    lda #4
    sta.l $00420B
    rep #$20
    rts

; fila de arte: $DCD0 origem (long) e destino (word); $DD28 tiles que faltam
rt_plc_prepara:
    lda.w $DCD0
    ora.w $DCD2
    beq +
    lda.w $DD28
    bne +
    lda.b A0L
    pha
    lda.b A0H
    pha
    lda.w $DCD2
    xba
    sta.b A0L
    lda.w $DCD0
    xba
    and #$00FF
    ora #$00D0
    sta.b A0H
    jsr nemv_acha
    sta.w $DD10
    stx.w $DD12
    pla
    sta.b A0H
    pla
    sta.b A0L
    bcc plc_passa
    tya
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    xba
    sta.w $DD28
+   rtl
plc_passa:
    jsr plc_proxima
    rtl
rt_plc_vblank:
    lda.w $DD28
    bne +
    rtl
+   xba
    cmp #6
    bcc +
    lda #5
+   sta.b W6
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W4
    lda.w $DD10
    sta.b W2
    lda.w $DD12
    sta.b W3
    lda.w $DCD4
    xba
    sta.b VA
    lda #3
    sta.b W5
    lda.b W4
    pha
    jsr sombra_copia
    pla
    clc
    adc.w $DD10
    sta.w $DD10
    lda.w $DCD4
    xba
    clc
    adc #$00A0
    xba
    sta.w $DCD4
    lda.w $DD28
    xba
    sec
    sbc.b W6
    xba
    sta.w $DD28
    bne +
    jsr plc_proxima
+   rtl
plc_proxima:
    ldx #0
-   lda.w $DCD6,x
    sta.w $DCD0,x
    inx
    inx
    cpx #48
    bne -
    stz.w $DD28
    rts
