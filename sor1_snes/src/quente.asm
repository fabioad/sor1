; Rotinas mais usadas do jogo, escritas a mao no lugar da traducao automatica (ver TROCA em gera.py).
; Entram com jml no lugar do bloco e deixam os registradores do 68000 como o original deixaria.
.DEFINE D1H $06
.DEFINE D2H $0A
.DEFINE D3H $0E
.DEFINE D4L $10
.DEFINE D6L $18
.DEFINE D7L $1C
.DEFINE D7H $1E
.DEFINE A6L $38
.DEFINE A6H $3A
.ACCU 16
.INDEX 16
; 0x0AE12: laco dos objetos. A0 = objeto, D7 = quantos faltam - 1
q_laco:
    lda.b D7L
    xba
    lsr a
    clc
    adc.b A0L
    sta.b W6              ; ultimo objeto
    sec
    sbc #$0380
    sta.b W7
    ldx.b A0L
_ql8:                     ; pula 8 vazios de cada vez
    cpx.b W7
    bcs _ql1
    lda.w $0000,x
    ora.w $0080,x
    ora.w $0100,x
    ora.w $0180,x
    ora.w $0200,x
    ora.w $0280,x
    ora.w $0300,x
    ora.w $0380,x
    and #$00FF
    bne _ql1
    txa
    clc
    adc #$0400
    tax
    bra _ql8
_ql1:
    lda.w $0000,x
    and #$00FF
    bne _qlo
    cpx.b W6
    beq _qlf
    txa
    clc
    adc #$0080
    tax
    bra _ql1
_qlf:                     ; acabou num vazio
    stz.b D0L
    stz.b D0H
    stx.b A0L
    lda #0
    sta.b D7L
    jmp _qlp
_qlo:
    stx.b A0L
    asl a
    tay
    lda.b W6
    sec
    sbc.b A0L
    asl a
    xba
    and #$00FF
    pha                   ; D7
    sta.b D7L
    tyx
    ldy #0
    lda #$00D0
    cpx #$0120
    bcc +
    iny
    ina
+   sty.b D0H
    sty.b T1
    sta.b A1H
    lda.l $D0B236,x       ; tabela de rotinas por tipo
    xba
    sta.b D0L
    sta.b A1L
    sta.b T0
    jsl rt_chama
    jsr _s132
    jsr _sfila
    pla
    sta.b D7L
_qlp:
    lda.b A0L
    clc
    adc #$0080
    sta.b A0L
    lda #$007F
    sta.b A0H
    dec.b D7L
    bmi +
    jmp q_laco
+   jml L_0AE42

; 0x0B132: da uma sombra ao objeto que ainda nao tem
q_sombra:
    jsr _s132
    rtl
_s132:
    ldx.b A0L
    cpx #$D100
    bcs _s132r
    lda.w $0000,x         ; tipo e, no byte alto, $1(a0)
    bit #$00FF
    beq _s132r
    bit #$6000
    bne _s132r
    lda.w $FF00
    cmp #$1600
    bne _s132r
    jsl q_livre1
    bne _s132r
    ldx.b A0L
    ldy.b A6L
    lda.w $0001,x
    ora #$0020
    sta.w $0001,x
    txa
    xba
    sta.w $003E,y
    sep #$20
    lda #$4A
    sta.w $0000,y
    lda.w $0001,x
    and #$10
    sta.b D0L
    ora.w $0001,y
    sta.w $0001,y
    rep #$20
_s132r:
    rts

; 0x0AE4C: poe o objeto na lista da sua profundidade
q_fila:
    jsr _sfila
    rtl
_sfila:
    ldx.b A0L
    lda.w $0000,x
    bit #$00FF
    beq _sfr
    bit #$0100
    bne _sfr
    lda #$007F
    sta.b A1H
    stz.b D1L
    stz.b D1H
    lda.w $0014,x
    xba
    tay
    bmi _sfn
    ldy #$00F0
    sty.b D1L
    cmp #$00F1
    bcc _sfk
    lda #$F000
    sta.w $0014,x
    tya
    bra _sfk
_sfn:
    stz.w $0014,x
    lda #0
_sfk:
    asl a
    asl a
    asl a
    and #$FFE0
    sta.b D0L
    clc
    adc #$E200
    sta.b A1L
    tay
    lda.w $0000,y
    xba
    cmp #$001E
    bcs _sfr
    ina
    ina
    sta.b D1L
    xba
    sta.w $0000,y
    tya
    clc
    adc.b D1L
    tay
    lda.b A0L
    xba
    sta.w $0000,y
_sfr:
    rts

; 0x07EA8 e 0x07EEA: primeiro lugar vazio entre 8 objetos. Z = achou
.MACRO LIVRE8 ARGS INI
    lda #$007F
    sta.b A6H
    stz.b D7H
    sep #$20
.REPT 8 INDEX I
    lda.w INI+I*$80
    bne +
    ldy #INI+I*$80
    ldx #7-I
    jmp _lvf
+
.ENDR
    rep #$20
    lda #INI+$400
    sta.b A6L
    lda #$FFFF
    sta.b D7L
    rtl
.ENDM
q_livre1:
    LIVRE8 $C900
q_livre2:
    LIVRE8 $CD00
_lvf:
    rep #$20
    sty.b A6L
    stx.b D7L
    lda #0
    rtl

; 0x0AD30: altura do cenario no ponto do objeto + (D1, D2, D3)
q_cenario:
    ldx.b A0L
    lda.w $0018,x
    xba
    clc
    adc.b D3L
    bpl +
    lda #0
    sta.b D3H
+   sta.b D3L
    lda.w $0014,x
    xba
    clc
    adc.b D2L
    bpl +
    lda #0
+   lsr a
    lsr a
    lsr a
    sta.b D2L
    lda.w $E02E           ; largura do mapa
    xba
    cmp #$0800
    bcc _lh68137106q
    jmp _qcl
_lh68137106q:
    ldy.b D2L
    cpy #32
    bcc _lh68137107q
    jmp _qcl
_lh68137107q:
    stz.b D2H
    sta.b T0
    sep #$20
    tya
    sta.l $004202
    lda.b T0
    sta.l $004203
    nop
    nop
    rep #$20
    lda.l $004216
    sta.b W1
    sep #$20
    lda.b T0+1
    beq +
    sta.l $004203
    nop
    nop
    nop
    lda.l $004216
    clc
    adc.b W1+1
    sta.b W1+1
+   rep #$20
_qc0:
    lda.b W1
_qc1:
    sta.b W1
    lda.w $0010,x
    xba
    clc
    adc.b D1L
    bpl +
    lda #0
    sta.b D1H
+   tay
    and #$FF0F
    sta.b D4L
    tya
    lsr a
    lsr a
    lsr a
    lsr a
    sta.b D1L
    clc
    adc.b W1
    sta.b D2L
    tax
    lda.b D4L
    bit #$0008
    beq +
    lda.w $A000,x
    bra ++
+   lda.w $A000,x
    lsr a
    lsr a
    lsr a
    lsr a
++  and #$000F
    tay
    lda.w $FC34
    xba
    and #$00FF
    cmp #$0080
    bcc +
    lda #$007F
    bra ++
+   ora #$00D0
++  sta.b T1
    lda.w $FC36
    xba
    sta.b T0
    lda [T0],y
    and #$00FF
    sta.b D7L
    tya
    asl a
    tay
    lda.w $FC38
    xba
    and #$00FF
    cmp #$0080
    bcc +
    lda #$007F
    bra ++
+   ora #$00D0
++  sta.b A6H
    lda.w $FC3A
    xba
    sta.b A6L
    lda [A6L],y
    xba
    sta.b D6L
    lda.b D3L
    cmp.b D6L
    bcc +
    lda.b D7L
    rtl
+   stz.b D7H
    stz.b D7L
    lda #0
    rtl
_qcl:                     ; fora do comum: multiplicacao completa
    sta.b T0
    phx
    ldx.b D2L
    jsl rt_muls
    stx.b D2H
    plx
    jmp _qc1

; 0x03B98: procura um objeto em que A0 encoste. A1 = objeto, D7 = quantos faltam - 1
q_encosta:
    lda.b D7L
    xba
    lsr a
    clc
    adc.b A1L
    sta.b W6
    sec
    sbc #$0380
    sta.b W7
    ldx.b A1L
_qe8:
    cpx.b W7
    bcs _qe1
    lda.w $003A,x
    ora.w $00BA,x
    ora.w $013A,x
    ora.w $01BA,x
    ora.w $023A,x
    ora.w $02BA,x
    ora.w $033A,x
    ora.w $03BA,x
    lsr a
    bcs _qe1
    txa
    adc #$0400
    tax
    bra _qe8
_qe1:
    lda.w $003A,x
    lsr a
    bcs _qea
    cpx.b W6
    beq _qef
    txa
    clc
    adc #$0080
    tax
    bra _qe1
_qef:
    txa
    clc
    adc #$0080
    sta.b A1L
    lda #$FFFF
    sta.b D7L
    lda #0
    rtl
_qea:
    stx.b A1L
    lda.b W6
    sec
    sbc.b A1L
    asl a
    xba
    and #$00FF
    sta.b D7L
    jsl L_03BAE
    bne _qer
    lda.b A1L
    clc
    adc #$0080
    sta.b A1L
    lda #$007F
    sta.b A1H
    dec.b D7L
    bpl q_encosta
    lda #0
_qer:
    rtl

; 0x0B186: chama a rotina do estado $30(a0) na tabela (a1)
q_estado:
    ldx.b A0L
    lda.w $0030,x
    and #$00FF
    asl a
    tay
    lda [A1L],y
    xba
    sta.b D0L
    stz.b D0H
    sta.b A1L
    sta.b T0
    stz.b T1
    lda #$00D0
    sta.b A1H
    jml rt_salta

; 0x0B19A: animacao D0 do conjunto (a1), com os tiles em D1
q_anim:
    ldx.b A0L
    lda.b A1H
    cmp #$0080
    bcs +
    lda #$FFFF
    bra ++
+   and #7
++  xba
    sta.w $0004,x
    lda.b A1L
    xba
    sta.w $0006,x
    lda.b D1L
    xba
    sta.w $000E,x
; 0x0B1A2: idem, sem trocar o conjunto
q_anim2:
    ldx.b A0L
    stz.b D1L
    stz.b D1H
    lda.b D0L
    tay
    xba
    sta.w $0008,x
    lda [A1L],y
    xba
    tay
    bmi +
    clc
    adc.b A1L
    sta.b A1L
    bcc ++
    inc.b A1H
    bra ++
+   clc
    adc.b A1L
    sta.b A1L
    bcs ++
    dec.b A1H
++  lda [A1L]
    sep #$20
    stz.w $000A,x
    xba
    sta.w $000C,x
    sta.w $000D,x
    rep #$20
    ldy #2
    lda [A1L],y
    xba
    tay
    bmi +
    sta.b D0L
    ina
    bra ++
+   and #$7FFF
    sta.b D0L
    ina
    ina
    ina
++  tay
    lda [A1L],y
    sta.w $0002,x
    tya
    clc
    adc #2
    adc.b A1L
    sta.b A1L
    bcc +
    inc.b A1H
+   rtl

; 0x0AECA: do fundo para a frente, ordena cada profundidade e monta os sprites
q_ordem:
    lda.b D7L
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W5
    lda.b A6L
    sec
    sbc.b W5
    sta.b W6              ; ultima lista
    sec
    sbc #$00E0            ; X anda 7 listas abaixo
    sta.b W7
    lda.b A6L
    sec
    sbc #$00E0
    tax
_qo8:
    cpx.b W6
    bcc _qo1
    beq _qo1
    lda.w $00E0,x
    ora.w $00C0,x
    ora.w $00A0,x
    ora.w $0080,x
    ora.w $0060,x
    ora.w $0040,x
    ora.w $0020,x
    ora.w $0000,x
    bne _qo1
    txa
    sec
    sbc #$0100
    tax
    bra _qo8
_qo1:
    lda.w $00E0,x
    bne _qoa
    cpx.b W7
    beq _qof
    txa
    sec
    sbc #$0020
    tax
    bra _qo1
_qof:
    lda.b W6
_qog:
    sec
    sbc #$0020
    sta.b A6L
    lda #$007F
    sta.b A6H
    lda #$FFFF
    sta.b D7L
    jml L_0AEE6
_qoa:
    xba
    sta.b D0L
    tay
    txa
    clc
    adc #$00E0
    sta.b A6L
    sec
    sbc.b W6
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    sta.b D7L
    cpy #4
    bcc _qom
    tya
    clc
    adc.b A6L
    sta.b W3              ; ultimo da lista
    lda.b A6L
    ina
    ina
    sta.b W0
_qos:                     ; escolhe o de maior $14 para W0
    ldx.b W0
    lda.w $0000,x
    xba
    sta.b W1
    tay
    lda.w $0014,y
    xba
    sta.b W2
_qoi:
    inx
    inx
    lda.w $0000,x
    xba
    tay
    lda.w $0014,y
    xba
    cmp.b W2
    bcc _qon
    bne _qot
    sty.b W4              ; empate: so troca se o primeiro tem o bit 7 de $1 e o outro nao
    ldy.b W1
    lda.w $0001,y
    and #$0080
    beq _qon
    ldy.b W4
    lda.w $0001,y
    and #$0080
    bne _qon
    lda.b W2
_qot:
    sta.b W2
    lda.b W1
    xba
    sta.w $0000,x
    sty.b W1
    tya
    xba
    phx
    ldx.b W0
    sta.w $0000,x
    plx
_qon:
    cpx.b W3
    bne _qoi
    lda.b W0
    ina
    ina
    sta.b W0
    cmp.b W3
    bne _qos
_qom:
    lda #2
_qoj:
    sta.b D6L
    clc
    adc.b A6L
    tax
    lda.w $0000,x
    xba
    sta.b A0L
    lda #$007F
    sta.b A0H
    jsl rt_sprite
    lda.b (A6L)
    xba
    sta.b W0
    lda.b D6L
    ina
    ina
    cmp.b W0
    bcc _qoj
    beq _qoj
    sta.b D6L
    ldx.b A6L
    stz.w $0000,x
    lda.b D7L
    beq _qoz
    dea
    sta.b D7L
    txa
    sec
    sbc #$0020
    sta.b A6L
    jmp q_ordem
_qoz:
    txa
    jmp _qog
