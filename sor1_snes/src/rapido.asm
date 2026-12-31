; rotinas quentes do jogo reescritas a mao (gerado por ferramentas/rapido.py)
.ACCU 16
.INDEX 16
.DEFINE D0L $00
.DEFINE D0H $02
.DEFINE D1L $04
.DEFINE D2L $08
.DEFINE D3L $0C
.DEFINE D1L_ $04
.DEFINE D1H_ $06
.DEFINE A0L_ $20
.DEFINE A1L_ $24
.DEFINE A3L_ $2C
.DEFINE A4L_ $30
.DEFINE A1H_ $26

; 0x103D0 e entradas seguintes: enche N longos em (a1)+ com d1
rt_enche32:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    sta.w $0010,x
    sta.w $0014,x
    sta.w $0018,x
    sta.w $001C,x
    sta.w $0020,x
    sta.w $0024,x
    sta.w $0028,x
    sta.w $002C,x
    sta.w $0030,x
    sta.w $0034,x
    sta.w $0038,x
    sta.w $003C,x
    sta.w $0040,x
    sta.w $0044,x
    sta.w $0048,x
    sta.w $004C,x
    sta.w $0050,x
    sta.w $0054,x
    sta.w $0058,x
    sta.w $005C,x
    sta.w $0060,x
    sta.w $0064,x
    sta.w $0068,x
    sta.w $006C,x
    sta.w $0070,x
    sta.w $0074,x
    sta.w $0078,x
    sta.w $007C,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    sta.w $0012,x
    sta.w $0016,x
    sta.w $001A,x
    sta.w $001E,x
    sta.w $0022,x
    sta.w $0026,x
    sta.w $002A,x
    sta.w $002E,x
    sta.w $0032,x
    sta.w $0036,x
    sta.w $003A,x
    sta.w $003E,x
    sta.w $0042,x
    sta.w $0046,x
    sta.w $004A,x
    sta.w $004E,x
    sta.w $0052,x
    sta.w $0056,x
    sta.w $005A,x
    sta.w $005E,x
    sta.w $0062,x
    sta.w $0066,x
    sta.w $006A,x
    sta.w $006E,x
    sta.w $0072,x
    sta.w $0076,x
    sta.w $007A,x
    sta.w $007E,x
    txa
    clc
    adc #128
    sta.b A1L_
    rtl
rt_enche16:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    sta.w $0010,x
    sta.w $0014,x
    sta.w $0018,x
    sta.w $001C,x
    sta.w $0020,x
    sta.w $0024,x
    sta.w $0028,x
    sta.w $002C,x
    sta.w $0030,x
    sta.w $0034,x
    sta.w $0038,x
    sta.w $003C,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    sta.w $0012,x
    sta.w $0016,x
    sta.w $001A,x
    sta.w $001E,x
    sta.w $0022,x
    sta.w $0026,x
    sta.w $002A,x
    sta.w $002E,x
    sta.w $0032,x
    sta.w $0036,x
    sta.w $003A,x
    sta.w $003E,x
    txa
    clc
    adc #64
    sta.b A1L_
    rtl
rt_enche9:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    sta.w $0010,x
    sta.w $0014,x
    sta.w $0018,x
    sta.w $001C,x
    sta.w $0020,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    sta.w $0012,x
    sta.w $0016,x
    sta.w $001A,x
    sta.w $001E,x
    sta.w $0022,x
    txa
    clc
    adc #36
    sta.b A1L_
    rtl
rt_enche8:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    sta.w $0010,x
    sta.w $0014,x
    sta.w $0018,x
    sta.w $001C,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    sta.w $0012,x
    sta.w $0016,x
    sta.w $001A,x
    sta.w $001E,x
    txa
    clc
    adc #32
    sta.b A1L_
    rtl
rt_enche5:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    sta.w $0010,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    sta.w $0012,x
    txa
    clc
    adc #20
    sta.b A1L_
    rtl
rt_enche4:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    sta.w $000C,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    sta.w $000E,x
    txa
    clc
    adc #16
    sta.b A1L_
    rtl
rt_enche3:
    ldx.b A1L_
    lda.b D1H_
    xba
    sta.w $0000,x
    sta.w $0004,x
    sta.w $0008,x
    lda.b D1L_
    xba
    sta.w $0002,x
    sta.w $0006,x
    sta.w $000A,x
    txa
    clc
    adc #12
    sta.b A1L_
    rtl

; 0x1919E: 32 valores, cada um repetido em 8 linhas da tabela de rolagem
rt_linhas3:
    lda.w $FF02
    ina
    sta.b LINF
    lda #8
    ldx.w $E00E
    beq +
    lda #5
+   ldx.b A1L_            ; quadro.asm le os 32 valores direto de $5000 / $5400
    cpx #$E000
    bne +
    sta.b LIN3A
    rtl
+   sta.b LIN3B
    rtl

; N longs de (a1)+ para a porta de dados do VDP
rt_vd32:
    lda #64
    bra rt_vd
rt_vd18:
    lda #36
    bra rt_vd
rt_vd16:
    lda #32
    bra rt_vd
rt_vd8:
    lda #16
    bra rt_vd
rt_vd:
    sta.b KN
    asl a
    adc.b A1L_
    bcs _vdl
    pha
    lda.b A1L_
    sta.b KS
    lda.b A1H_
    sta.b KS+2
    jsr laco_dados
    pla
    sta.b A1L_
    rtl
_vdl:                     ; atravessa um banco
    lda [A1L_]
    xba
    jsl vd_w
    inc.b A1L_
    inc.b A1L_
    bne +
    inc.b A1H_
+   dec.b KN
    bne _vdl
    rtl
laco_dados:               ; KN palavras de [KS] para a porta de dados
    lda #2
    sta.b RCP
laco_passo:               ; idem, andando RCP bytes de cada vez
    lda.b VT
    cmp #d_mapa
    bne _ldg
    lda.b QC
    bne _ldm
_ldg:
    lda [KS]
    xba
    jsl vd_w
    lda.b KS
    clc
    adc.b RCP
    sta.b KS
    dec.b KN
    bne laco_passo
    rts
_ldm:                     ; mapa com registro aberto: direto na fila
    lda.b KN              ; quantas palavras cabem neste registro
    cmp.b QC
    bcc +
    lda.b QC
+   sta.b W1
    sta.b W2
    ldx.b QP
-   lda [KS]
    xba
    sta.b W0
    lda.b KS
    clc
    adc.b RCP
    sta.b KS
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
    sta.l $7E0000,x
    inx
    inx
    dec.b W1
    bne -
    stx.b QP
    lda.b QC
    sec
    sbc.b W2
    sta.b QC
    lda.b KN
    sec
    sbc.b W2
    sta.b KN
    ldx.b W2
    lda.b VINC
    cmp #2
    bne +
    txa
    asl a
    adc.b VA
    sta.b VA
    bra ++
+   lda.b VA
-   clc
    adc.b VINC
    dex
    bne -
    sta.b VA
++  lda.b KN
    beq +
    jmp laco_passo
+   rts

; 0x19800: linhas (a3) e colunas (a4) novas do cenario. O jogo manda de 4 em 4 bytes, cada
; pedaco com um comando; aqui vai a linha ou a coluna inteira.
rt_rolo:
    lda #4
    sta.b RCP
    lda #$0080
    sta.b VINC
_rc:
    ldx.b A4L_
    lda.w $0000,x
    beq _rl
    xba
    sta.b LCP             ; endereco
    stz.w $0000,x
    lda.w $0002,x
    xba
    ina
    sta.b XYB             ; linhas
    txa
    clc
    adc #4
    sta.b A4L_
_rc1:
    lda.b LCP             ; linhas ate o fim do plano
    asl a
    xba
    and #$001F
    eor #$001F
    ina
    cmp.b XYB
    bcc +
    lda.b XYB
+   sta.b OXS
    ldx.b LCP
    lda #3
    jsl vc_l
    lda.b A4L_
    jsr _renv
    lda.b LCP
    ina
    ina
    tax
    lda #3
    jsl vc_l
    lda.b A4L_
    ina
    ina
    jsr _renv
    lda.b OXS
    asl a
    asl a
    adc.b A4L_
    sta.b A4L_
    lda.b OXS
    xba
    lsr a
    clc
    adc.b LCP
    and #$EFFF
    sta.b LCP
    lda.b XYB
    sec
    sbc.b OXS
    sta.b XYB
    bne _rc1
    bra _rc
_renv:
    sta.b KS
    lda #$007F
    sta.b KS+2
    lda.b OXS
    sta.b KN
    jmp laco_passo
_rl:
    lda #2
    sta.b RCP
    sta.b VINC
_rl0:
    ldx.b A3L_
    lda.w $0000,x
    beq _rfim
    xba
    sta.b LCP
    stz.w $0000,x
    inx
    inx
    lda.w $0000,x
    inx
    inx
    stx.b A3L_
    cmp #0
    beq _rfim
    xba
    ina
    asl a
    sta.b XYB             ; palavras por linha
    jsr _rlin
    lda.b LCP
    clc
    adc #$0080
    sta.b LCP
    lda.b A3L_
    clc
    adc #$0080
    sta.b A3L_
    jsr _rlin
    lda.b XYB
    asl a
    adc.b A3L_
    sta.b A3L_
    bra _rl0
_rfim:
    rtl
_rlin:
    lda.b LCP
    lsr a
    and #$003F
    eor #$003F
    ina                   ; ate o fim da linha do plano
    cmp.b XYB
    bcc +
    lda.b XYB
+   sta.b OXS
    ldx.b LCP
    lda #3
    jsl vc_l
    lda.b A3L_
    jsr _renv
    lda.b XYB
    sec
    sbc.b OXS
    beq +
    pha
    lda.b LCP
    and #$FF80
    tax
    lda #3
    jsl vc_l
    lda.b OXS
    asl a
    adc.b A3L_
    tax
    pla
    sta.b OXS
    txa
    jsr _renv
+   rts

; 0x191F0: agua da fase 4
rt_linhas4:
    lda #$0040
    sta.b LIN3A
    ina
    sta.b LIN3B
    lda.w $FF02
    ina
    sta.b LINF
    phb
    ldx #$5100
    ldy #$5000
    lda #$007B
    mvn $7F,$7F
    ldx #$5104
    ldy #$5100
    lda #$007B
    mvn $7F,$7F
    plb
    lda.w $FC1A           ; FC1C += FC18
    xba
    sta.b W0
    lda.w $FC1E
    xba
    clc
    adc.b W0
    xba
    sta.w $FC1E
    sta.w $517E
    lda.w $FC18
    xba
    sta.b W0
    lda.w $FC1C
    xba
    adc.b W0
    xba
    sta.w $FC1C
    sta.w $517C
    lda.w $E002
    xba
    eor #$FFFF
    ina
    sta.b W1              ; -camera_x
    cmp #$8000
    ror a
    sta.b W2              ; metade
    xba
    ldx #0
-
    sta.w $5800,x
    sta.w $5802,x
    sta.w $5804,x
    sta.w $5806,x
    sta.w $5808,x
    sta.w $580A,x
    sta.w $580C,x
    sta.w $580E,x
    sta.w $5810,x
    sta.w $5812,x
    sta.w $5814,x
    sta.w $5816,x
    sta.w $5818,x
    sta.w $581A,x
    txa
    clc
    adc #28
    tax
    lda.b W2
    xba
    cpx #196
    bne -
    ldy #0
-   lda.w $5000,y
    xba
    eor #$FFFF
    ina
    cmp #$8000
    ror a
    clc
    adc.b W2
    xba
    sta.w $5800,x
    inx
    inx
    iny
    iny
    iny
    iny
    cpy #32
    bne -
-   lda.w $5000,y
    xba
    eor #$FFFF
    sec
    adc.b W2
    xba
    sta.w $5800,x
    inx
    inx
    iny
    iny
    iny
    iny
    cpy #128
    bne -
    ldx #0
    lda.b W1
    xba
    sta.b W1
-   lda.b W1
    sta.w $5A00,x
    sta.w $5A02,x
    sta.w $5A04,x
    sta.w $5A06,x
    sta.w $5A08,x
    sta.w $5A0A,x
    sta.w $5A0C,x
    sta.w $5A0E,x
    sta.w $5A10,x
    sta.w $5A12,x
    sta.w $5A14,x
    sta.w $5A16,x
    sta.w $5A18,x
    sta.w $5A1A,x
    sta.w $5A1C,x
    sta.w $5A1E,x
    txa
    clc
    adc #32
    tax
    cpx #512
    bne -
    rtl

; 0x8064: desenha um retangulo de palavras (a1): comando, largura, altura, dados
rt_mapa_cru:
    ldy #0
    lda [A1L_],y
    xba
    sta.b D0H
    iny
    iny
    lda [A1L_],y
    xba
    sta.b D0L
    iny
    iny
    lda [A1L_],y
    xba
    sta.b D1L
    iny
    iny
    lda [A1L_],y
    xba
    sta.b D2L
    iny
    iny
_mc1:
    phy
    ldx.b D0H
    lda.b D0L
    jsl vc_l
    ply
    lda.b D1L
    sta.b D3L
_mc2:
    lda.b VT
    cmp #d_janela
    bne _mc4
_mc3:                     ; painel: pula depressa o que ja esta igual
    lda.b VINC
    cmp #2
    bne _mc4
    lda.b VA
    cmp #$D280            ; conversa com o Mr. X: sem copia
    bcs _mc4
    and #$03FE
    tax
    sta.b W0
-   lda [A1L_],y
    xba
    cmp.l CACHEH,x
    bne +
    iny
    iny
    inx
    inx
    dec.b D3L
    bpl -
+   txa
    sec
    sbc.b W0
    clc
    adc.b VA
    sta.b VA
    lda.b D3L
    bmi _mc5
_mc4:
    lda [A1L_],y
    xba
    phy
    jsl vd_w
    ply
    iny
    iny
    dec.b D3L
    bpl _mc2
_mc5:
    lda.b D0H
    clc
    adc #$0080
    sta.b D0H
    dec.b D2L
    bpl _mc1
    tya
    clc
    adc.b A1L_
    sta.b A1L_
    bcc +
    inc.b A1H_
+   rtl

; 0x0AF46: monta os sprites de um objeto (a0)
rt_sprite:
    ldx.b A0L_
    lda.w $0004,x
    xba
    sta.b A1H_
    lda.w $0006,x
    xba
    sta.b A1L_
    ora.b A1H_
    bne +
    rtl
+   lda.b A1H_            ; endereco do 68000 -> banco do SNES
    and #$00FF
    cmp #$0080
    bcc +
    lda #$007F
    bra ++
+   ora #$00D0
++  sta.b A1H_
    lda.w $0008,x
    xba
    tay
    lda [A1L_],y
    xba
    jsr _psoma            ; a1 += (a1,d0)
    lda [A1L_]
    sep #$20
    sta.w $FA40           ; quadros da animacao
    rep #$20
    lda.w $0010,x
    xba
    clc
    adc #$0080
    sta.b W2
    lda.w $0014,x
    xba
    cmp #$8000
    ror a
    sta.b W3
    lda.w $0018,x
    xba
    clc
    adc.b W3
    clc
    adc #$0080
    sta.b W3
    lda.w $0001,x
    sta.b W9
    bit #$0002
    bne +
    lda.w $E002
    xba
    sta.b W0
    lda.b W2
    sec
    sbc.b W0
    sta.b W2
    lda.w $E00E
    xba
    sta.b W0
    lda.b W3
    sec
    sbc.b W0
    sta.b W3
+   ldy #$FF80
    lda.w $0000,x
    and #$00FF
    cmp #5
    beq _pconf
    lda.b W9
    bit #$0008
    bne _pdentro
    lda.w $FA1A
    bne _pdentro
    ldy #$FC80
_pconf:
    lda.b W2
    bmi +
    cmp #$0500
    bcs _pfora
    bra ++
+   sty.b W0
    cmp.b W0
    bcc _pfora
++  lda.b W3
    cmp #$0200
    bcs _pfora
    cmp #$0010
    bcs _pdentro
_pfora:                   ; saiu da tela: o jogo libera o objeto
    stx.b A0L_
    jml L_0B17A
_pdentro:
    lda.b W2
    xba
    sta.w $0028,x
    lda.b W3
    xba
    sta.w $002C,x
    stz.b W8
    lda.b W9
    bit #$0010
    beq +
    lda #$8000
    sta.b W8
+   lda.w $000E,x
    xba
    sta.b W4
    lda.w $000A,x
    and #$00FF
    asl a
    ina
    ina
    tay
    lda [A1L_],y
    xba
    dea
    dea
    sta.b W6              ; bit 15 = espelhado
    and #$7FFF
    clc
    adc #2
    jsr _psomau
    ldy #0
    lda [A1L_]            ; numero de pecas - 1
    and #$00FF
    sta.b W9
    bit #$0080
    bne _pvazio
    iny
    lda.b W6
    bpl +
    iny
    iny
    lda [A1L_],y
    sta.w $0002,x
    iny
    iny
    bra ++
+   lda [A1L_],y
    sta.w $0002,x
    iny
    iny
    iny
    iny
++  lda.w $0000,x         ; jogador e arma: mais dois bytes
    and #$00FF
    cmp #1
    beq +
    cmp #7
    bne ++
+   lda [A1L_],y
    sta.w $0052,x
    iny
    iny
++  lda.b W3
    sec
    sbc #$00E0
    sta.b W3
    lda.b W2
    sec
    sbc #$00E0
    sta.b W2
    lda.l PULAR           ; passo sem desenho: so os contadores e a animacao
    bne _pvazio
    lda.w $FA03
    and #$00FF
    beq _pvazio
    sta.b RCP
    lda.w $FA01           ; byte alto = $FA02 (ligacao)
    and #$FF00
    sta.b LCP
    lda.w $FB04
    xba
    tax
    lda.b W6
    bmi +
    jmp _pn1
+   jmp _pf1
_pvazio:
    jmp _pfim2
_pn1:
    lda [A1L_],y          ; Y relativo e tamanho
    sta.b W6
    and #$00FF
    eor #$0080
    clc
    adc.b W3              ; W3 e W2 ja descontam $80 + $60
    cmp #$0120
    bcs _pnp
    adc #$0060
    xba
    sta.w $0000,x
    iny
    iny
    lda [A1L_],y
    xba

    clc
    adc.b W4
    ora.b W8
    xba
    sta.w $0004,x
    iny
    iny
    lda [A1L_],y          ; X relativo
    and #$00FF
    eor #$0080
    clc
    adc.b W2
    cmp #$0180
    bcs _pnq
    adc #$0060
    xba
    sta.w $0006,x
    lda.b LCP
    adc #$0100
    sta.b LCP
    lda.b W6
    xba
    and #$00FF
    ora.b LCP
    sta.w $0002,x
    txa
    clc
    adc #8
    tax
    dec.b RCP
    beq _pnf
_pnq:
    iny
    dec.b W9
    bpl _pn1
_pnf:
    jmp _pfim
_pnp:
    iny
    iny
    iny
    iny
    iny
    dec.b W9
    bpl _pn1
    jmp _pfim
_pf1:
    lda [A1L_],y          ; Y relativo e tamanho
    sta.b W6
    and #$00FF
    eor #$0080
    clc
    adc.b W3              ; W3 e W2 ja descontam $80 + $60
    cmp #$0120
    bcs _pfp
    adc #$0060
    xba
    sta.w $0000,x
    iny
    iny
    lda [A1L_],y
    xba
    eor #$0800
    clc
    adc.b W4
    ora.b W8
    xba
    sta.w $0004,x
    iny
    iny
    lda [A1L_],y          ; X relativo
    and #$00FF
    sta.b W5
    lda.b W6
    xba
    and #$000F
    asl a
    adc #8                ; vai-um 0
    and #$00F8
    adc.b W5
    eor #$FFFF
    ina
    and #$00FF
    eor #$0080
    clc
    adc.b W2
    cmp #$0180
    bcs _pfq
    adc #$0060
    xba
    sta.w $0006,x
    lda.b LCP
    adc #$0100
    sta.b LCP
    lda.b W6
    xba
    and #$00FF
    ora.b LCP
    sta.w $0002,x
    txa
    clc
    adc #8
    tax
    dec.b RCP
    beq _pff
_pfq:
    iny
    dec.b W9
    bpl _pf1
_pff:
    jmp _pfim
_pfp:
    iny
    iny
    iny
    iny
    iny
    dec.b W9
    bmi _lh68481301r
    jmp _pf1
_lh68481301r:
    jmp _pfim
_pfim:
    ldy.b A0L_
    lda.w $0000,y
    and #$00FF
    cmp #$003E            ; "PRESS START BUTTON" da demonstracao: preso ao centro da tela
    bne ++
    stx.b W5
    lda.w $FB04
    xba
    tax
-   cpx.b W5
    beq ++
    lda.w $0000,x
    ora #$0040
    sta.w $0000,x
    txa
    clc
    adc #8
    tax
    bra -
++  txa
    xba
    sta.w $FB04
    lda.b LCP
    xba
    sep #$20
    sta.w $FA02
    lda.b RCP
    sta.w $FA03
    rep #$20
    ldx.b A0L_
_pfim2:
    sep #$20
    lda.w $0001,x
    and #$7F
    sta.w $0001,x
    bit #$04
    beq +
    dec.w $000D,x
    bne +
    lda.w $000C,x
    sta.w $000D,x
    inc.w $000A,x
    lda.w $FA40
    cmp.w $000A,x
    beq ++
    bcs +
++  stz.w $000A,x
+   rep #$20
    rtl
_psoma:                   ; a1 += A com sinal
    cmp #$8000
    bcc _psomau
    clc
    adc.b A1L_
    sta.b A1L_
    bcs +
    dec.b A1H_
+   rts
_psomau:
    clc
    adc.b A1L_
    sta.b A1L_
    bcc +
    inc.b A1H_
+   rts


; montagem de sprites, caso comum: sprite inteiro dentro da tela e blocos ja carregados
; (o resto passa pelo caminho completo em quadro.asm)
ms_lento:
    lda.b LNKA
    sta.b LNK
    jmp _ms1
ms_rapido:
    lda.b OX
    clc
    adc #136
    sta.b OXS
    lda.l R_MODO
    ldx #0
    cmp #$0600            ; abertura (6) e titulo (8 e A)
    bcc +
    cmp #$0A01
    bcs +
    inx
+   stx.w TITF
ms_laco:
    lda.w TITF
    beq ms_comum
    jmp ms_titulo
ms_comum:
    lda.b LNK
    sta.b LNKA
    asl a
    asl a
    asl a
    clc
    adc.b SPS
    tax
    lda.l $7F0002,x
    sta.b W1
    xba
    and #$007F
    sta.b LNK
    lda.l $7F0000,x       ; bit 14: texto fixo na tela, nao segue a camera
    eor.w FIXA
    bit #$0040
    beq +
    phx
    jsr ms_troca
    plx
    lda.l $7F0000,x
+   xba
    and #$03FF
    sec
    sbc #136              ; 8 <= Y <= 192
    cmp #185
    bcc _lh68481302r
    jmp ms_foray
_lh68481302r:
    adc #8
    xba
    sta.b XYB
    lda.l $7F0006,x
    xba
    and #$01FF
    sec
    sbc.b OXS             ; 8 <= X <= 224
    cmp #217
    bcs ms_lento
    adc #8
    ora.b XYB
    sta.b XYB
    lda.l $7F0004,x
    xba
    sta.b SA
    and #$07FF
    cmp #$07F0
    bcc _lh68481303r
    jmp ms_lento
_lh68481303r:
    sta.b SL
    lda.b SA
    xba
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRT,x
    sta.b ATR
    lda.b W1
    and #$000F
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W1
    lda.b SA
    and #$1800
    lsr a
    lsr a
    ora.b W1
    tax
ms_bloco:
    stx.b BQ
    lda.l BLP+2,x
    clc
    adc.b SL
    tay
    ora.l BLP+4,x
    sta.b KEY
    lda.w $F000,y
    and #$00FF
    beq ms_falta
    asl a
    tay
    lda.b KEY
    cmp.w KEYT-2,y
    bne ms_falta
    lda.b QDR
    sta.w USED-2,y
    tyx
    lda.l NOMT-2,x
    ora.b ATR
    ldy.b OAMP
    sta.w OAMB+2,y
    ldx.b BQ
    lda.l BLP,x
    clc
    adc.b XYB
    sta.w OAMB,y
    tya
    adc #4                ; o vai-um anterior nao importa: BLP soma 0 ou estoura
    and #$FFFC
    sta.b OAMP
ms_depois:
    lda.b OAMP
    cmp #512
    bcs ms_fim
    lda.l BLP+6,x         ; bit 15: ultimo bloco
    bmi ms_prox
    txa
    adc #8
    tax
    bra ms_bloco
ms_foray:
    cmp #216              ; Y >= 224: fora da tela
    bcs _lh68481304r
    jmp ms_lento
_lh68481304r:
    cmp #$FFD9            ; Y-8 < -39
    bcc _lh68481305r
    jmp ms_lento
_lh68481305r:
ms_prox:
    lda.b LNK
    beq ms_fim
    dec.b CNT
    beq ms_fim
    jmp ms_laco
ms_fim:
    jmp _msfim
ms_falta:                 ; carrega o bloco pelo caminho completo
    lda.b XYB
    and #$00FF
    sta.b SX
    lda.b XYB+1
    and #$00FF
    sta.b SY
    lda.b BQ
    and #$01E0
    asl a
    asl a
    sta.b W1
    lda.b BQ
    and #$0018
    asl a
    ora.b W1
    tax
    jsr bloco
    ldx.b BQ
    bra ms_depois
ATRT:
.dw $2000,$6000,$A000,$E000,$2200,$6200,$A200,$E200,$2400,$6400,$A400,$E400,$2600,$6600,$A600,$E600,$3000,$7000,$B000,$F000,$3200,$7200,$B200,$F200,$3400,$7400,$B400,$F400,$3600,$7600,$B600,$F600
BLP:
.dw $0000,$0000,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$4000,$0000
.dw $1000,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$4000,$0000
.dw $1000,$0002,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7000,$0000
.dw $1000,$0002,$3000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7800,$0000
.dw $1000,$0002,$7800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$2000,$0000
.dw $0010,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$0000
.dw $0010,$0004,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7000,$0000
.dw $1000,$0002,$3000,$0000
.dw $0010,$0006,$4000,$0000
.dw $1010,$0008,$0000,$8000
.dw $0000,$0000,$7800,$0000
.dw $1000,$0002,$7800,$0000
.dw $0010,$0008,$4000,$0000
.dw $1010,$000A,$4000,$8000
.dw $0000,$0000,$2000,$0000
.dw $0010,$0002,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$0000
.dw $0010,$0004,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7000,$0000
.dw $1000,$0002,$3000,$0000
.dw $0010,$0006,$7000,$0000
.dw $1010,$0008,$3000,$8000
.dw $0000,$0000,$7800,$0000
.dw $1000,$0002,$7800,$0000
.dw $0010,$0008,$7800,$0000
.dw $1010,$000A,$7800,$8000
.dw $FFF8,$0000,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $FFF8,$0000,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $FFF8,$0000,$4000,$0000
.dw $0FF8,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $FFF8,$0000,$4000,$0000
.dw $0FF8,$0002,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7000,$0000
.dw $1000,$0002,$3000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$7800,$0000
.dw $1000,$0002,$7800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0008,$0000,$2000,$0000
.dw $FFF8,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0008,$0000,$6800,$0000
.dw $FFF8,$0004,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0008,$0000,$7000,$0000
.dw $1008,$0002,$3000,$0000
.dw $FFF8,$0006,$4000,$0000
.dw $0FF8,$0008,$0000,$8000
.dw $0008,$0000,$7800,$0000
.dw $1008,$0002,$7800,$0000
.dw $FFF8,$0008,$4000,$0000
.dw $0FF8,$000A,$4000,$8000
.dw $0010,$0000,$2000,$0000
.dw $0000,$0002,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0010,$0000,$6800,$0000
.dw $0000,$0004,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0010,$0000,$7000,$0000
.dw $1010,$0002,$3000,$0000
.dw $0000,$0006,$7000,$0000
.dw $1000,$0008,$3000,$8000
.dw $0010,$0000,$7800,$0000
.dw $1010,$0002,$7800,$0000
.dw $0000,$0008,$7800,$0000
.dw $1000,$000A,$7800,$8000
.dw $F800,$0000,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0800,$0000,$4000,$0000
.dw $F800,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $1000,$0000,$4000,$0000
.dw $0000,$0002,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $F800,$0000,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0800,$0000,$7000,$0000
.dw $F800,$0002,$3000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $1000,$0000,$7800,$0000
.dw $0000,$0002,$7800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $F800,$0000,$2000,$0000
.dw $F810,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$0000
.dw $0010,$0004,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0800,$0000,$7000,$0000
.dw $F800,$0002,$3000,$0000
.dw $0810,$0006,$4000,$0000
.dw $F810,$0008,$0000,$8000
.dw $1000,$0000,$7800,$0000
.dw $0000,$0002,$7800,$0000
.dw $1010,$0008,$4000,$0000
.dw $0010,$000A,$4000,$8000
.dw $F800,$0000,$2000,$0000
.dw $F810,$0002,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$0000
.dw $0010,$0004,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0800,$0000,$7000,$0000
.dw $F800,$0002,$3000,$0000
.dw $0810,$0006,$7000,$0000
.dw $F810,$0008,$3000,$8000
.dw $1000,$0000,$7800,$0000
.dw $0000,$0002,$7800,$0000
.dw $1010,$0008,$7800,$0000
.dw $0010,$000A,$7800,$8000
.dw $F7F8,$0000,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $FFF8,$0000,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $07F8,$0000,$4000,$0000
.dw $F7F8,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0FF8,$0000,$4000,$0000
.dw $FFF8,$0002,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $F800,$0000,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0000,$0000,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0800,$0000,$7000,$0000
.dw $F800,$0002,$3000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $1000,$0000,$7800,$0000
.dw $0000,$0002,$7800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $F808,$0000,$2000,$0000
.dw $F7F8,$0002,$0000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0008,$0000,$6800,$0000
.dw $FFF8,$0004,$4000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0808,$0000,$7000,$0000
.dw $F808,$0002,$3000,$0000
.dw $07F8,$0006,$4000,$0000
.dw $F7F8,$0008,$0000,$8000
.dw $1008,$0000,$7800,$0000
.dw $0008,$0002,$7800,$0000
.dw $0FF8,$0008,$4000,$0000
.dw $FFF8,$000A,$4000,$8000
.dw $F810,$0000,$2000,$0000
.dw $F800,$0002,$2000,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0010,$0000,$6800,$0000
.dw $0000,$0004,$6800,$8000
.dw 0,0,0,0
.dw 0,0,0,0
.dw $0810,$0000,$7000,$0000
.dw $F810,$0002,$3000,$0000
.dw $0800,$0006,$7000,$0000
.dw $F800,$0008,$3000,$8000
.dw $1010,$0000,$7800,$0000
.dw $0010,$0002,$7800,$0000
.dw $1000,$0008,$7800,$0000
.dw $0000,$000A,$7800,$8000