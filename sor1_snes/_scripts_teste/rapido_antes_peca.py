"""Gera src/rapido.asm: as rotinas do jogo que mais gastam tempo, reescritas a mao."""
o=[]; w=o.append
w("""; rotinas quentes do jogo reescritas a mao (gerado por ferramentas/rapido.py)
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
+   lda #8
    sta.b W1
    lda.w $E00E
    beq +
    txa
    sec
    sbc #6
    tax
    lda #5
    sta.b W1
+   lda.b W1              ; avisa quadro.asm que a tabela esta em grupos
    cpy #$5000
    bne +
    sta.b LIN3A
    bra ++
+   sta.b LIN3B
++  lda.w $FF02
    ina
    sta.b LINF
    lda #32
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
    lda.b VINC
    cmp #2
    bne _mc4
    lda.b VA
    and #$01FE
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
    clc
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
""")
w('''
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
ms_laco:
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
    lda.l $7F0000,x
    xba
    and #$03FF
    sec
    sbc #136              ; 8 <= Y <= 192
    cmp #185
    bcs ms_foray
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
    bcs ms_lento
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
    bcc ms_lento
    cmp #$FFD9            ; Y-8 < -39
    bcs ms_lento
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
ATRT:''')
B=open('gerado/tab_blocos.bin','rb').read(); bw=lambda o:B[o]|B[o+1]<<8; sg=lambda v:v-65536*(v>32767)
w('.dw '+','.join('$%04X'%((((v>>1)&1)<<15)|((v&1)<<14)|0x2000|((v>>2&3)<<9)|((v>>4&1)<<12)) for v in range(32)))
w('BLP:')
for fl in range(4):
    for sz in range(16):
        nb=bw(sz*128)//16
        for k in range(4):
            q=sz*128+16*k
            if k>=nb: w('.dw 0,0,0,0'); continue
            dx,dy=sg(bw(q+(4 if fl&1 else 2))),sg(bw(q+(8 if fl&2 else 6)))
            w('.dw $%04X,$%04X,$%04X,$%04X'%((dx+256*dy)&65535,bw(q+10),bw(q+16),0x8000 if k==nb-1 else 0))
open('src/rapido.asm','w').write('\n'.join(o))
