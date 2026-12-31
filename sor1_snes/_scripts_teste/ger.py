# gera src/rapido.asm
o=[]; w=o.append
w("""; rotinas quentes do jogo reescritas a mao (gerado por ferramentas/rapido.py)
.ACCU 16
.INDEX 16
.DEFINE D1L_ $04
.DEFINE D1H_ $06
.DEFINE A0L_ $20
.DEFINE A1L_ $24
.DEFINE A1H_ $26

; 0x103D0 e entradas seguintes: enche N longos em (a1)+ com d1""")
for ad,n in ((0x103d0,32),(0x103f0,16),(0x103fe,9),(0x10400,8),(0x10406,5),(0x10408,4),(0x1040a,3)):
    w(f"rt_enche{n}:\n    ldx.b A1L_\n    lda.b D1H_\n    xba")
    for k in range(n): w(f"    sta.w ${4*k:04X},x")
    w("    lda.b D1L_\n    xba")
    for k in range(n): w(f"    sta.w ${4*k+2:04X},x")
    w(f"    txa\n    clc\n    adc #{4*n}\n    sta.b A1L_\n    rtl")
w("""
; 0x1919E: 32 valores, cada um repetido em 8 linhas da tabela de rolagem
rt_linhas3:
    ldy #$5000
    ldx #$5A00
    lda.b A1L_
    cmp #$E000
    beq +
    ldy #$5400
    ldx #$5800
+   lda.w $E00E
    beq +
    txa
    sec
    sbc #6
    tax
+   lda #32
    sta.b W0
-   lda.w $0000,y""")
for k in range(8): w(f"    sta.w ${2*k:04X},x")
w("""    iny
    iny
    txa
    clc
    adc #16
    tax
    dec.b W0
    bne -
    rtl

; 0x191F0: agua da fase 4
rt_linhas4:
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
    lda.w $E000
    xba
    eor #$FFFF
    ina
    sta.b W1              ; -camera_x
    cmp #$8000
    ror a
    sta.b W2              ; metade
    xba
    ldx #0
-""")
for k in range(14): w(f"    sta.w ${0x5800+2*k:04X},x")
w("""    txa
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
-   lda.b W1""")
for k in range(16): w(f"    sta.w ${0x5A00+2*k:04X},x")
w("""    txa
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
    lda.b VA
    and #$01FE
    tax
    lda [A1L_],y
    xba
    cmp.l CACHEH,x
    bne _mc4
    lda.b VA
    clc
    adc.b VINC
    sta.b VA
    iny
    iny
    dec.b D3L
    bpl _mc3
    bra _mc5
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
""")
def peca(fl):
    t="f" if fl else "n"
    x="""    and #$00FF
    sta.b W5
    lda.b W6
    xba
    asl a
    clc
    adc #8
    and #$00F8
    adc.b W5
    eor #$FFFF
    ina
    and #$00FF
""" if fl else "    and #$00FF\n"
    return f"""_p{t}1:
    lda.w $FA03
    and #$00FF
    beq _p{t}f
    lda [A1L_],y          ; Y relativo e tamanho
    sta.b W6
    and #$00FF
    eor #$0080
    sec
    sbc #$0080
    clc
    adc.b W3
    cmp #$0060
    bcc _p{t}p
    cmp #$0180
    bcs _p{t}p
    sta.b W7
    iny
    iny
    iny
    iny
    lda [A1L_],y          ; X relativo
{x}    eor #$0080
    sec
    sbc #$0080
    clc
    adc.b W2
    cmp #$0060
    bcc _p{t}q
    cmp #$01E0
    bcs _p{t}q
    xba
    sta.w $0006,x
    dey
    dey
    lda [A1L_],y
    xba
{"    eor #$0800" if fl else ""}
    clc
    adc.b W4
    ora.b W8
    xba
    sta.w $0004,x
    lda.b W7
    xba
    sta.w $0000,x
    sep #$20
    lda.b W6+1
    sta.w $0002,x
    inc.w $FA02
    lda.w $FA02
    sta.w $0003,x
    dec.w $FA03
    rep #$20
    txa
    clc
    adc #8
    tax
    iny
    iny
    iny
    dec.b W9
    bpl _p{t}1
_p{t}f:
    jmp _pfim
_p{t}p:
    iny
    iny
    iny
    iny
_p{t}q:
    iny
    dec.b W9
    bpl _p{t}1
    jmp _pfim
"""
w("""; 0x0AF46: monta os sprites de um objeto (a0)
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
    and #$00FF
    sta.b W5              ; quadros da animacao
    sep #$20
    sta.w $FA40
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
    adc #$0080
    sta.b W3
    lda.w $0001,x
    sta.b W9
    bit #$0002
    bne +
    lda.w $E000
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
++  lda.w $FB04
    xba
    tax
    lda.b W6
    bmi +
    jmp _pn1
+   jmp _pf1
_pvazio:
    jmp _pfim2
"""+peca(0)+peca(1)+"""_pfim:
    txa
    xba
    sta.w $FB04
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
    lda.b W5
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
""")
open('src/rapido.asm','w').write('\n'.join(o))
