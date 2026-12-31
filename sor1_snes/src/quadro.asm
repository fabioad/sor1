; montagem do quadro e envio para a PPU
.ACCU 16
.INDEX 16
rt_espera1:
    lda #1
    bra _esp
rt_espera2:
    lda #2
_esp:
    pha
    lda.l ALVO            ; atraso em relacao ao Mega Drive, que gasta um VBlank por espera
    ina
    sta.l ALVO
    lda.l PPUBLK
    bne _emdia
    lda.l NQ
    sec
    sbc.l ALVO
    bmi _adiant
    cmp #FOLGA+1
    bcc +
    lda.l NQ              ; atraso grande demais: esquece uma parte
    sec
    sbc #FOLGA
    sta.l ALVO
    lda #FOLGA
+   sta.b W0
    lda $01,s
    lsr a
    bcs _esp1
    lda.l PULOU           ; espera do meio do passo: se ha atraso, so le o controle e segue
    ora.b W0
    bne +
    jmp _mostra
+   jsr _decide
.IFDEF TESTEP            ; so para conferir com o original: espera como se desenhasse
    lda.b NQANT
-   cmp.l NQ
    beq -
.ENDIF
    pla
    sep #$20
    sta.l R_PRONTO
    rep #$20
    jsl L_19D16
    lda.l NQ
    sta.b NQANT
    rtl
_adiant:
    cmp #$FFFD
    bcs +
_emdia:
    lda.l NQ
    sta.l ALVO
+   stz.b W0
    lda $01,s
    lsr a
    bcc _mostra
_esp1:                    ; fim do passo
    lda.l PULAR
    beq +
    lda.l PPUBLK
    bne +
-   lda.l PRONTO          ; passo sem desenho
    bne -
    lda #0
    sta.l PULAR
    ina
    sta.l PULOU
.IFDEF TESTEP
    lda.b NQANT
-   cmp.l NQ
    beq -
.ENDIF
    pla
    sep #$20
    sta.l R_PRONTO
    rep #$20
    jsl L_19D16
    stz.b SPRF            ; a lista de sprites deste passo ficou pela metade
    lda.l NQ
    sta.b NQANT
    rtl
+   lda #0
    sta.l PULAR
    sta.l PULOU
    jsr _decide
_mostra:
-   lda.l PRONTO          ; o quadro anterior ja foi mostrado?
    bne -
    pla
    sep #$20
    sta.l R_PRONTO
    rep #$20
    jsl L_19D16
    jsr monta_quadro
    lda.l PPUBLK
    beq _ligada
    jsr envia_direto      ; tela apagada: envia tudo agora
    lda.b TELA
    beq +
    lda #1
    sta.l LIGA
    lda #0
    sta.l PPUBLK
+   lda.b NQANT
-   cmp.l NQ
    beq -
    lda.l NQ
    sta.b NQANT
    rtl
_ligada:
    lda #1
    sta.l PRONTO
    lda.l NQ
    sta.b NQANT
    rtl

_decide:                  ; muito atrasado: um passo a cada dois fica sem desenho
    lda.b W0
    cmp #PULA1
    bcc +
    lda.l PULOU
    bne +
    ina
    sta.l PULAR
+   rts

; o jogo desligou a tela
apaga_tela:
    lda.l PPUBLK
    bne +
    lda #1
    sta.l PPUBLK
    sep #$20
    lda #$80
    sta.l $002100
    lda #0
    sta.l $00420C
    rep #$20
    lda #0
    sta.l HDEN
    sta.l REPT
    lda.l PRONTO
    beq +
    jsr envia_direto
+   rts

; A = situacao do 1P + 3 * situacao do 2P (0 jogando, 1 na tela de "continue", 2 fora)
situacao_painel:
    lda.l $7F600E         ; "C" de CONTINUE no painel do 1P?
    and #$FF07
    eor #$C307
    sta.b W0
    lda.l $7F6042         ; e no do 2P?
    and #$FF07
    eor #$C307
    sta.b W1
    lda.l $7FFF18
    and #3
    bne +
    ldx.b W0
    beq +
    ldx.b W1
    beq +
    lda.l R_MODO          ; ninguem joga: mapa 0; no fim de jogo (digitar o nome), o do continue
    xba
    and #$00FF
    cmp #$0016
    beq _sn8
    cmp #$001A            ; idem depois do ultimo chefe
    beq _sn8
    lda #0
    rts
_sn8:
    lda #4
    rts
+   lsr a
    tax                   ; X = 2P ativo, C = 1P ativo
    lda #0
    bcs +
    ina
    ldy.b W0
    beq +
    ina
+   cpx #0
    bne +
    clc
    adc #3
    ldy.b W1
    beq +
    clc
    adc #3
+   rts

; prepara OAM, listas de tiles, tabelas de rolagem
monta_quadro:
    phb
    pea $7E7E
    plb
    plb
    ; na conversa com o Mr. X a altura da janela so vale no passo seguinte, junto com o desenho dela
    lda.b HUDL
    tax
    lda.l $7FFF04
    cmp #$0600
    bne +
    lda.l $7FFF02
    cmp #$0700
    bne +
    lda.l HUDA
    bra ++
+   txa
++  sta.l HUDV
    txa
    sta.l HUDA
    jsr situacao_painel   ; mudou quem joga: o painel usa outras colunas
    cmp.b HPA
    beq +
    sta.b HPA
    jsr invalida_painel
+   jsr calcula_ox
    lda.b SPRF
    ora.b USF
    ora.b INCOMP
    bne +
    lda.b OX
    cmp.b OXA
    beq ++
+   jsr monta_sprites
++  lda.b OX
    sta.b OXA
    lda.b UBF
    beq +
    jsr lista_fundo
+   jsr monta_rolagem
    lda.b PALF
    beq +
    stz.b PALF
    sta.w CPAL
+   jsr fila_entrega
    plb
    rts

fila_entrega:             ; troca as duas filas de mapas
    jsr fila_fecha
    lda.l PPUBLK          ; a parte anterior (fila_descarrega) ainda nao foi enviada: espera
    bne +
-   lda.l PRONTO
    bne -
+
    lda.b QB
    sta.l CQB
    lda.b QP
    sta.l CQE
    lda.b QB
    cmp #FILA2
    beq +
    lda #FILA2
    bra ++
+   lda #FILA1
++  sta.b QB
    sta.b QP
    rts
fila_descarrega:          ; fila cheia no meio do quadro
    lda.l PPUBLK
    bne +
-   lda.l PRONTO
    bne -
    jsr fila_entrega
    lda #2
    sta.l PRONTO
    rts
+   jsr fila_entrega
    phd
    phb
    jsr ppu_modo
    jsr ppu_mapas
    plb
    pld
    rts

; coluna do cenario mostrada na esquerda: segue os jogadores
calcula_ox:
    lda.l R_MODO
    xba
    cmp #$0016
    beq +
    lda #32
    sta.b OX
    rts
+   stz.b W0
    stz.b W1
    ldx #$B800
    jsr _jog
    ldx #$B880
    jsr _jog
    lda.b W1
    beq +++
    lda.b W0
    ldx.b W1
    dex
    beq +
    lsr a
+   sec
    sbc #128
    bpl +
    lda #0
+   cmp #64
    bcc +
    lda #64
+   cmp.b OX
    beq +++
    bcs +
    dec.b OX                ; anda no maximo 2 pontos por quadro
    cmp.b OX
    beq +++
    dec.b OX
+++ rts
+   inc.b OX
    cmp.b OX
    beq +
    inc.b OX
+   rts
_jog:
    lda.l $7F0000,x
    and #$00FF
    beq +
    lda.l $7F0028,x       ; X na tela, com os 128 pontos do Mega Drive
    xba
    sec
    sbc #128
    bmi +
    cmp #320
    bcs +
    clc
    adc.b W0
    sta.b W0
    inc.b W1
+   rts

; unidades de 8 tiles do fundo a enviar
lista_fundo:
    stz.b UBF
    lda.b LAY
    asl a
    asl a
    asl a
    asl a
    sta.b W0
    ldy #0
    ldx #0
_lf1:
    lda.w FLAG,x
    bit #$0101
    beq _lf3
    bit #$0001
    beq _lf2
    and #$FFFE
    sta.w FLAG,x
    txa
    jsr _lf_poe
_lf2:
    lda.w FLAG,x
    bit #$0100
    beq _lf3
    and #$FEFF
    sta.w FLAG,x
    txa
    ina
    jsr _lf_poe
_lf3:
    cpy #LMAX
    bcs _lfcheia
    inx
    inx
    cpx #256
    bne _lf1
    bra +
_lfcheia:
    inc.b UBF               ; o resto fica para o proximo quadro
+   tya
    beq +
    clc
    adc #LFU
    sta.w LFE
    lda #LFU
    sta.w LFP
+   rts
_lf_poe:                  ; A = unidade
    sta.b W1
    phx
    lsr a
    lsr a
    lsr a
    clc
    adc.b W0
    tax
    lda.l PAGT,x
    and #$00FF
    cmp #$00FF
    beq +
    asl a
    asl a
    asl a
    sta.b W2
    lda.b W1
    and #7
    ora.b W2                ; pagina*8 + unidade
    xba
    lsr a
    sta.w LFU+2,y
    lda.b W1
    xba
    jsr end_sombra
    sta.w LFU,y
    iny
    iny
    iny
    iny
+   plx
    rts

; tabelas de HDMA: +0 mapa do BG1, +8 VOFS, +16 HOFS do BG1, +472 HOFS do BG2
monta_rolagem:
    lda.l R_MODO          ; as dicas de rt_linhas3/4 so valem na mesma fase
    cmp #$1600
    bne +
    lda.l $7FFF02
    ina
    cmp.b LINF
    beq ++
+   stz.b LIN3A
    stz.b LIN3B
++
    lda.b HB
    eor #980
    sta.b HB
    clc
    adc #HT
    sta.w CHT
    sta.b W0
    tax
    lda.b LAY
    beq +
    lda #$0053
    bra ++
+   lda #$0051
++  sta.w CSC2
    lda.b LAY
    beq +
    lda #$0043
    bra ++
+   lda #$0041
++  sta.b W1
    lda.l HUDV
    asl a
    asl a
    asl a
    sta.b W2
    ora #$0100            ; no painel so a camada dele (o original usa sprites de mascara)
    bit #$00FF
    bne +
    lda #$1301
+   sta.w TMH
    lda #$1301
    sta.w TMH+2
    stz.w TMH+4
    phx
    phy
    jsr linha_port
    ply
    plx
    lda.b W2
    beq +
    lda #$4800
    ora.b W2
    sta.w $0000,x
    lda.b W1
    xba
    ora #$0001
    sta.w $0002,x
    stz.w $0004,x
    lda.b W2
    sta.w $0008,x         ; contagem e byte baixo 0
    stz.w $0009,x
    lda #1
    sta.w $000B,x
    lda.b VSA
    dea
    sta.w $000C,x
    stz.w $000E,x
    bra ++
+   lda.b W1
    xba
    ora #$0001
    sta.w $0000,x
    stz.w $0002,x
    lda #1
    sta.w $0008,x
    lda.b VSA
    dea
    sta.w $0009,x
    stz.w $000B,x
++  lda.b VSB
    dea
    sta.w CVB
    lda.b R7
    asl a
    sta.w CBD
    lda #2
    sta.w CMOD
    lda.b BGL
    beq +
    jmp rolagem_128
+
    ; plano A
    lda.b W0
    clc
    adc #16
    tax
    lda.b HMA
    sta.b W3
    lda.b HVA
    sta.b W4
    lda.b HSA
    sta.b W5
    lda.l HUDV
    sta.b W6
    lda.b LIN3A
    sta.b W8
    jsr tabela_h
    lda.b W0
    clc
    adc #494
    tax
    lda.b HMB
    sta.b W3
    lda.b HVB
    sta.b W4
    lda.b HSB
    sta.b W5
    stz.b W6
    lda.b LIN3B
    sta.b W8
    jmp tabela_h
; planos de 128 colunas: cada faixa de linhas leva HOFS e VOFS, para cair na pagina que
; tem as colunas dela (ver repete_128)
rolagem_128:
    lda #3
    sta.w CMOD
    lda.b W0
    clc
    adc #16
    tax
    lda.b HMA
    sta.b W3
    lda.b HVA
    sta.b W4
    lda.b VSA
    sta.b W6
    jsr _t128
    lda.b W0
    clc
    adc #494
    tax
    lda.b HMB
    sta.b W3
    lda.b HVB
    sta.b W4
    lda.b VSB
    sta.b W6
_t128:                    ; X destino, W3 tipo, W4 valor/origem, W6 rolagem vertical
    stz.b W5              ; linha da tela
_t128a:
    lda #224
    sec
    sbc.b W5
    cmp #120
    bcc +
    lda #120
+   sta.b W8              ; linhas da faixa
    lda.b W4
    ldy.b W3
    beq _t128f
    phx
    tax
    lda.l $7F0000,x
    ldy #0
-   iny                   ; quantas linhas iguais?
    inx
    inx
    inx
    inx
    cpy.b W8
    bcs +
    cmp.l $7F0000,x
    beq -
+   sty.b W8
    plx
    xba
_t128f:
    eor #$FFFF
    sec
    adc.b OX
    sta.b W7              ; HOFS
    lda.b W5
    clc
    adc.b W6
    and #$00FF
    sta.b W9              ; linha do plano
    cmp #LIN128*8
    bcs _t128v
    lda #LIN128*8
    sbc.b W9              ; carry 0: uma a menos
    ina
    cmp.b W8
    bcs +
    sta.b W8
+   lda.b W7              ; pagina pela primeira coluna mostrada
    and #$03FF
    cmp #$0100
    lda.b W9
    bcc +
    adc #LIN128*8-1
    pha
    lda.b W7
    and #$03FF
    cmp #$0200
    pla
    bcc +
    adc #LIN128*8-1
+   clc
    sbc.b W5              ; VOFS = linha - linha da tela - 1
    bra _t128g
_t128v:                   ; fora das linhas usadas: parte vazia do mapa
    lda #256
    sec
    sbc.b W9
    cmp #48
    bcc +
    lda #48
+   cmp.b W8
    bcs +
    sta.b W8
+   lda #LIN128*24
    clc
    sbc.b W5
_t128g:
    and #$01FF
    sta.w $0003,x
    lda.b W7
    sta.w $0001,x
    sep #$20
    lda.b W8
    sta.w $0000,x
    rep #$20
    txa
    clc
    adc #5
    tax
    lda.b W3
    beq +
    lda.b W8
    asl a
    asl a
    clc
    adc.b W4
    sta.b W4
+   lda.b W8
    clc
    adc.b W5
    sta.b W5
    cmp #224
    bcs _lh67684902q
    jmp _t128a
_lh67684902q:
    stz.w $0000,x
    rts
tabela_h:                 ; X destino, W3 tipo, W4 valor/origem, W5 passo, W6 linhas da janela
    lda.b R0B
    bne +
    lda.b W3
    bne _lg3q
    jmp _hfixo
_lg3q:
    phx
    ldx.b W4
    lda.l $7F0000,x
    plx
    xba
    sta.b W4
    jmp _hfixo
+   lda.b W3
    bne _lh2q
    jmp _hfixo
_lh2q:
    cmp #2
    bne _lg2q
    jmp _hcel
_lg2q:
    ; por linha: linhas iguais seguidas (ate 8) viram uma entrada so
    lda #28
    sec
    sbc.b W6
    asl a
    asl a
    asl a
    sta.b W9              ; linhas que faltam
    lda.b W4
    sta.b W7
    lda.b W6
    beq +
    asl a
    asl a
    asl a
    sta.w $0000,x
    stz.w $0001,x
    inx
    inx
    inx
    ldy.b W5              ; pula as linhas do painel (passo 2 ou 4)
    cpy #4
    bne ++
    asl a
++  asl a
    clc
    adc.b W4
    sta.b W7
+   ldy.b W7
    phb
    pea $7F7F
    plb
    plb
    lda.b W8              ; grupos conhecidos (rt_linhas3/4)?
    beq +
    lda.b W5
    cmp #2
    bne +
    lda.b W8
    cmp #$0010
    bcs +++
    tya                   ; $5A00 -> $5000, $5800 -> $5400; 8 linhas por palavra
    sec
    sbc #$5800
    cmp #$0200
    bcc ++
    sbc #$0200
    lsr a
    lsr a
    lsr a
    ora #$5000
    tay
    bra _hk
++  lsr a
    lsr a
    lsr a
    ora #$5400
    tay
    bra _hk
+++
    lda.w $0000,y
    sta.b W6
    lda.b W8
    lsr a
    bcs _hkb
    lda #112              ; tudo igual
    sta.b W8
    jsr _hkgrava
    jsr _hkgrava
    jmp _hlfim
_hkb:                     ; iguais ate a linha 98
    lda.b W9
    sec
    sbc #126
    sta.b W8
    asl a
    sty.b W7
    clc
    adc.b W7
    tay
    jsr _hkgrava
    lda #126
    sta.b W9
    jmp _hg2
+   lda.b W5
    cmp #4
    beq _hg4
    jmp _hg2
_hk:
    lda.w $0000,y
    sta.b W6
    iny
    iny
    lda.b W9
    lsr a
    lsr a
    lsr a
    sta.b W9              ; grupos (o ultimo pode passar da tela)
_hk1:
    dec.b W9
    bmi _hk3
    lda.w $0000,y
    cmp.b W6
    bne _hk2
    lda.b W8
    cmp #113
    bcs _hk2
    adc #8
    sta.b W8
    iny
    iny
    bra _hk1
_hk2:
    jsr _hkgrava
    lda.w $0000,y
    sta.b W6
    lda #8
    sta.b W8
    iny
    iny
    bra _hk1
_hk3:
    jsr _hkgrava
    jmp _hlfim
_hkgrava:
    lda.b W8
    sta.l $7E0000,x
    lda.b W6
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0001,x
    inx
    inx
    inx
    rts
_hg4:
    lda.w $0000,y
    cmp.w $0004,y
    bne _hd4
    cmp.w $0008,y
    bne _hr42
    cmp.w $000C,y
    bne _hr43
    cmp.w $0010,y
    bne _hr44
    cmp.w $0014,y
    bne _hr45
    cmp.w $0018,y
    bne _hr46
    cmp.w $001C,y
    bne _hr47
    pha
    lda #8
    bra _hu4
_hr47:
    pha
    lda #7
    bra _hu4
_hr46:
    pha
    lda #6
    bra _hu4
_hr45:
    pha
    lda #5
    bra _hu4
_hr44:
    pha
    lda #4
    bra _hu4
_hr43:
    pha
    lda #3
    bra _hu4
_hr42:
    pha
    lda #2
    bra _hu4
_hu4:
    sta.b W8
    sta.l $7E0000,x
    pla
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0001,x
    inx
    inx
    inx
    lda.b W8
_hp4:
    asl a
    asl a
    sty.b W7
    clc
    adc.b W7
    tay
    lda.b W9
    sec
    sbc.b W8
    sta.b W9
    beq _hq4
    bmi _hq4
    jmp _hg4
_hq4:
    jmp _hlfim
_hd4:
    lda #$0088
    sta.l $7E0000,x
    lda.w $0000,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0001,x
    lda.w $0004,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0003,x
    lda.w $0008,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0005,x
    lda.w $000C,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0007,x
    lda.w $0010,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0009,x
    lda.w $0014,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000B,x
    lda.w $0018,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000D,x
    lda.w $001C,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000F,x
    txa
    clc
    adc #17
    tax
    lda #8
    sta.b W8
    jmp _hp4
_hg2:
    lda.w $0000,y
    cmp.w $0002,y
    bne _hd2
    cmp.w $0004,y
    bne _hr22
    cmp.w $0006,y
    bne _hr23
    cmp.w $0008,y
    bne _hr24
    cmp.w $000A,y
    bne _hr25
    cmp.w $000C,y
    bne _hr26
    cmp.w $000E,y
    bne _hr27
    pha
    lda #8
    bra _hu2
_hr27:
    pha
    lda #7
    bra _hu2
_hr26:
    pha
    lda #6
    bra _hu2
_hr25:
    pha
    lda #5
    bra _hu2
_hr24:
    pha
    lda #4
    bra _hu2
_hr23:
    pha
    lda #3
    bra _hu2
_hr22:
    pha
    lda #2
    bra _hu2
_hu2:
    sta.b W8
    sta.l $7E0000,x
    pla
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0001,x
    inx
    inx
    inx
    lda.b W8
_hp2:
    asl a
    sty.b W7
    clc
    adc.b W7
    tay
    lda.b W9
    sec
    sbc.b W8
    sta.b W9
    beq _hq2
    bmi _hq2
    jmp _hg2
_hq2:
    jmp _hlfim
_hd2:
    lda #$0088
    sta.l $7E0000,x
    lda.w $0000,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0001,x
    lda.w $0002,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0003,x
    lda.w $0004,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0005,x
    lda.w $0006,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0007,x
    lda.w $0008,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E0009,x
    lda.w $000A,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000B,x
    lda.w $000C,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000D,x
    lda.w $000E,y
    xba
    eor #$FFFF
    sec
    adc.b OX
    sta.l $7E000F,x
    txa
    clc
    adc #17
    tax
    lda #8
    sta.b W8
    jmp _hp2
_hlfim:
    lda #0
    sta.l $7E0000,x
    plb
    rts
_hfixo:
    lda.b W6
    beq +
    asl a
    asl a
    asl a
    sta.w $0000,x
    stz.w $0001,x
    inx
    inx
    inx
+   lda #1
    sta.w $0000,x
    lda.b OX
    sec
    sbc.b W4
    sta.w $0001,x
    stz.w $0003,x
    rts
_hcel:
    stx.b W7
    ldx.b W4
    ldy #28
-   lda.b W6
    beq +
    dec.b W6
    lda #0
    bra ++
+   lda.l $7F0000,x
    xba
    eor #$FFFF
    sec
    adc.b OX
++  pha
    lda #8
    sta (W7)
    inc.b W7
    pla
    sta (W7)
    inc.b W7
    inc.b W7
    txa
    clc
    adc.b W5
    tax
    dey
    bne -
    lda #0
    sta (W7)
    rts

; ---------- sprites ----------
ms_troca:                 ; entre a coluna da camera e a do centro (textos: GAME OVER, PAUSE, PRESS START...)
    lda.w FIXA
    eor #$0040
    sta.w FIXA
    beq +
    lda.b OX
    sta.w OXR
    lda #32
    bra ++
+   lda.w OXR
++  sta.b OX
    clc
    adc #136
    sta.b OXS
    rts
monta_sprites:
    stz.b SPRF
    stz.b INCOMP
    stz.w FIXA
    inc.b QDR
    lda.b USF
    beq ++
    jsr invalida_cache
++  stz.b OAMP
    ldx #30
-   stz.w OAMH,x
    dex
    dex
    bpl -
    stz.b ULN
    lda.b SPS
    bne +
    jmp _msfim
+   stz.b LNK
    lda #80
    sta.b CNT
    jmp ms_rapido
_ms1:
    lda.b LNK
    asl a
    asl a
    asl a
    clc
    adc.b SPS
    tax
    lda.l $7F0002,x
    sta.b W1                ; baixo = tamanho, alto = ligacao
    xba
    and #$007F
    sta.b LNK
    lda.l $7F0000,x
    xba
    and #$03FF
    sec
    sbc #128
    sta.b SY
    bmi +
    cmp #224
    bcc _lg4q
    jmp _msprox
_lg4q:
    bra ++
+   cmp #$FFE1
    bcs _lg5q
    jmp _msprox
_lg5q:
++  lda.l $7F0006,x
    xba
    and #$01FF
    sec
    sbc #128
    sec
    sbc.b OX
    sta.b SX
    bmi +
    cmp #256
    bcs _msprox
    bra ++
+   cmp #$FFE1
    bcc _msprox
++  lda.l $7F0004,x
    xba
    sta.b SA
    and #$07FF
    sta.b SL
    lda.b SA
    and #$1800
    asl a
    asl a
    asl a
    sta.b ATR
    lda.b SA
    and #$6000
    lsr a
    lsr a
    lsr a
    lsr a
    ora.b ATR
    ora #$2000
    bit.b SA
    bpl +
    ora #$1000
+   sta.b ATR
    lda.b W1
    and #$000F
    xba
    lsr a
    tax
    lda.l BLOT,x
    sta.b NB
_ms2:
    jsr bloco
    lda.b OAMP
    cmp #512
    bcs _msfim
    txa
    clc
    adc #16
    tax
    lda.b NB
    sec
    sbc #16
    sta.b NB
    bne _ms2
_msprox:
    lda.b LNK
    beq _msfim
    dec.b CNT
    beq _msfim
    jmp ms_laco
_msfim:
    lda.w FIXA
    beq +
    jsr ms_troca
+
    ldx.b OAMP              ; esconde o que sobrou do quadro anterior
    lda.b OAMV
    bne +
    lda #512
+   sta.b W0
    stx.b OAMV
    lda #$E0E0
-   cpx.b W0
    bcs +
    sta.w OAMB,x
    inx
    inx
    inx
    inx
    bra -
+   lda.b ULN
    beq +
    clc
    adc #LPAR
    sta.w UPE
    lda #LPAR
    sta.w UPP
+   lda #1
    sta.w COAM
    rts
_blsai:
    rts
bloco:                    ; X = registro do bloco (BLOT)
    lda.b SA
    bit #$0800
    bne +
    lda.l BLOT+2,x
    bra ++
+   lda.l BLOT+4,x
++  clc
    adc.b SX
    sta.b BX
    bmi +
    cmp #256
    bcs _blsai
    bra ++
+   cmp #$FFF1
    bcc _blsai
++  lda.b SA
    bit #$1000
    bne +
    lda.l BLOT+6,x
    bra ++
+   lda.l BLOT+8,x
++  clc
    adc.b SY
    sta.b BY
    bmi +
    cmp #224
    bcs _blsai
    bra ++
+   cmp #$FFF1
    bcc _blsai
++  lda.l BLOT+10,x
    clc
    adc.b SL
    and #$07FF
    sta.b TL
    ora.l BLOT+16,x
    sta.b KEY
    stx.b W8
    ldx.b TL
    lda.w $F000,x
    and #$00FF
    beq _blfalta
    dea
    asl a
    tax
    lda.w KEYT,x
    cmp.b KEY
    bne _blfalta
_blachou:
    lda.b QDR
    sta.w USED,x
    lda.l NOMT,x
    ora.b ATR
    ldy.b OAMP
    sta.w OAMB+2,y
    lda.b BX
    and #$00FF
    sta.b W2
    lda.b BY
    xba
    and #$FF00
    ora.b W2
    sta.w OAMB,y
    lda.b BX
    bpl +
    tyx
    lda.l HBT+2,x
    pha
    lda.l HBT,x
    tax
    pla
    ora.w OAMH,x
    sta.w OAMH,x
+   iny
    iny
    iny
    iny
    sty.b OAMP
    ldx.b W8
    rts
_blcheio:
    inc.b INCOMP
    ldx.b W8
    rts
_blfalta:
    lda.b ULN
    cmp #UMAX
    bcs _blcheio
    ldx.b ALC
    ldy #128
-   inx
    inx
    txa
    and #$00FE
    tax
    lda.b QDR
    sec
    sbc.w USED,x
    cmp #2
    bcs +
    dey
    bne -
    bra _blcheio
+   stx.b ALC
    txa
    lsr a
    ina
    sta.b W3                ; marca do bloco (indice + 1)
    lda.w KEYT,x
    cmp #$FFFF
    beq +
    and #$07FF
    tay
    lda.w $F000,y
    and #$00FF
    cmp.b W3
    bne +
    sep #$20
    lda #0
    sta.w $F000,y
    rep #$20
+   lda.b KEY
    sta.w KEYT,x
    ldy.b TL
    sep #$20
    lda.b W3
    sta.w $F000,y
    rep #$20
    lda.l NOMT,x
    asl a
    asl a
    asl a
    asl a
    ora #$6000
    ldy.b ULN
    sta.w LPAR+4,y
    clc
    adc #$0100
    sta.w LPAR+10,y
    lda.b TL
    jsr end_tile
    sta.w LPAR,y
    lda #BRANCO
    sta.w LPAR+2,y
    sta.w LPAR+6,y
    sta.w LPAR+8,y
    lda.b KEY
    bpl +
    ldx.b W8                ; bloco do titulo: quatro tiles quaisquer
    lda.l tit_axel+6,x
    jsr _bltile
    sta.w LPAR,y
    lda.l tit_axel+8,x
    jsr _bltile
    sta.w LPAR+2,y
    lda.l tit_axel+10,x
    jsr _bltile
    sta.w LPAR+6,y
    lda.l tit_axel+12,x
    jsr _bltile
    sta.w LPAR+8,y
    jmp _blpoe
+
    lda.b KEY
    and #$4000
    beq +
    lda.b TL
    ina
    jsr end_tile
    sta.w LPAR+6,y
+   lda.b KEY
    and #$2000
    beq +
    ldx.b W8
    lda.l BLOT+12,x
    clc
    adc.b TL
    pha
    jsr end_tile
    sta.w LPAR+2,y
    pla
    ina
    sta.b W2
    lda.b KEY
    and #$4000
    beq +
    lda.b W2
    jsr end_tile
    sta.w LPAR+8,y
+
_blpoe:
    tya
    clc
    adc #12
    sta.b ULN
    ldx.b ALC
    jmp _blachou
_bltile:
    cmp #$FFFF
    beq _lh67706901q
    jmp end_tile
_lh67706901q:
    lda #BRANCO
    rts
.INCLUDE "src/titulo.inc"
; titulo: troca as pecas de Axel e Blaze pelos blocos regrupados
ms_titulo:
    lda.b LNK
    asl a
    asl a
    asl a
    clc
    adc.b SPS
    tax
    lda.l $7F0004,x
    xba
    sta.b SA
    and #$07FF
    cmp #$022F
    beq _mtaxel
    cmp #$02EE
    beq _mtblaze
    jmp ms_comum
_mtaxel:
    lda.l $7F0004+21*8,x    ; so com todas as pecas na lista
    xba
    and #$07FF
    cmp #$02E5
    beq +
    jmp ms_comum
+   lda.l $7F0002+21*8,x
    pha
    lda #tit_axel_fim-tit_axel
    sta.b W7
    lda #0
    bra _mtvai
_mtblaze:
    lda.l $7F0004+23*8,x
    xba
    and #$07FF
    cmp #$0395
    beq +
    jmp ms_comum
+   lda.l $7F0002+23*8,x
    pha
    lda #tit_blaze_fim-tit_axel
    sta.b W7
    lda #tit_blaze-tit_axel
_mtvai:
    sta.b BQ
    lda.l $7F0000,x
    xba
    and #$03FF
    sec
    sbc #128
    sta.b SY
    lda.l $7F0006,x
    xba
    and #$01FF
    sec
    sbc #128
    sec
    sbc.b OX
    sta.b SX
    lda.b SA
    xba
    and #$00F8
    lsr a
    lsr a
    tax
    lda.l ATRT,x
    sta.b ATR
    pla
    xba
    and #$007F
    sta.b LNK
    ldx #0                  ; igual a montagem anterior? Entao so renova o uso dos blocos
    lda.b BQ
    beq +
    ldx #12
+   lda.w TMEM,x
    cmp.b SX
    bne _mtlaco0
    lda.w TMEM+2,x
    cmp.b SY
    bne _mtlaco0
    lda.w TMEM+4,x
    cmp.b ATR
    bne _mtlaco0
    lda.w TMEM+6,x
    cmp.b OAMP
    bne _mtlaco0
    lda.w TMEM+10,x
    ina
    cmp.b QDR
    bne _mtlaco0
    sta.w TMEM+10,x
    lda.w TMEM+8,x
    sta.b OAMP
    ldx.b BQ
-   lda.l tit_axel+4,x
    and #$07FF
    tay
    lda.w $F000,y
    and #$00FF
    beq +
    dea
    asl a
    tay
    lda.b QDR
    sta.w USED,y
+   txa
    clc
    adc #14
    tax
    cpx.b W7
    bne -
    jmp ms_prox
_mtlaco0:
    lda.b OAMP
    sta.w TMEM+6,x
    stz.w TMEM+10,x
    phx
_mtlaco:
    ldx.b BQ
    jsr bloco_t
    lda.b OAMP
    cmp #512
    bcs _mtfim
    lda.b BQ
    clc
    adc #14
    sta.b BQ
    cmp.b W7
    bne _mtlaco
    plx
    lda.b INCOMP
    bne +
    lda.b SX
    sec
    sbc #64                 ; tudo com X positivo (a tabela alta da OAM e refeita sempre)
    cmp #192
    bcs +
    lda.b SX
    sta.w TMEM,x
    lda.b SY
    sta.w TMEM+2,x
    lda.b ATR
    sta.w TMEM+4,x
    lda.b OAMP
    sta.w TMEM+8,x
    lda.b QDR
    sta.w TMEM+10,x
+   jmp ms_prox
_mtfim:
    plx
    jmp _msfim
bloco_t:                    ; X = registro em tit_axel
    lda.l tit_axel,x
    clc
    adc.b SX
    sta.b BX
    bmi +
    cmp #256
    bcc ++
    rts
+   cmp #$FFF1
    bcs ++
    rts
++  lda.l tit_axel+2,x
    clc
    adc.b SY
    sta.b BY
    bmi +
    cmp #224
    bcc ++
    rts
+   cmp #$FFF1
    bcs ++
    rts
++  stx.b W8
    lda.l tit_axel+4,x
    sta.b KEY
    and #$07FF
    sta.b TL
    tax
    lda.w $F000,x
    and #$00FF
    beq +
    dea
    asl a
    tax
    lda.w KEYT,x
    cmp.b KEY
    bne +
    jmp _blachou
+   jmp _blfalta
end_tile:
    and #$07FF
    asl a
    asl a
    asl a
    asl a
    asl a
    jmp end_sombra
; tiles que mudaram: solta os blocos que os usam
invalida_cache:
    stz.w TMEM+10
    stz.w TMEM+22
    stz.b USF
    ldx #254
-   lda.w KEYT,x
    cmp #$FFFF
    beq +
    and #$07FF
    sta.b W0
    lsr a
    lsr a
    lsr a
    tay
    lda.w FLAG,y
    and #$0002
    bne ++
    lda.b W0
    clc
    adc #5
    lsr a
    lsr a
    lsr a
    tay
    lda.w FLAG,y
    and #$0002
    beq +
++  lda #$FFFF
    sta.w KEYT,x
    ldy.b W0
    sep #$20
    lda #0
    sta.w $F000,y
    rep #$20
+   dex
    dex
    bpl -
    ldx #254
-   lda.w FLAG,x
    and #$FDFD
    sta.w FLAG,x
    dex
    dex
    bpl -
    rts
zera_cache:
    ldx #254
-   lda #$FFFF
    sta.l KEYT,x
    lda #0
    sta.l USED,x
    dex
    dex
    bpl -
    ldx #2046
    lda #0
-   sta.l T0SLOT,x
    dex
    dex
    bpl -
    lda #4
    sta.b QDR
    rts

; ---------- envio ----------
.MACRO LINHA              ; A = linha do video - 225; desvia se passou do limite
    lda.w LIVRE
    bne _l\@
    sep #$20
    lda.w $213F
    lda.w $2137
    lda.w $213D
    xba
    lda.w $213D
    and #1
    xba
    rep #$20
    sec
    sbc #225
    cmp #\1
    bcc _l\@
    jmp envio_pausa
_l\@:
.ENDM
.MACRO PAR
    pla
    sta.b $02
    pla
    sta.b $12
    pla
    sta.w $2116
    stx.b $05
    stx.b $15
    sty.w $420B
.ENDM
ppu_modo:                 ; pagina direta = registradores de DMA, banco 0
    lda #$4300
    tcd
    pea $0000
    plb
    plb
    sep #$20
    lda #$80
    sta.w $2115
    lda #1
    sta.b $00
    sta.b $10
    lda #$18
    sta.b $01
    sta.b $11
    lda #$7E
    sta.b $04
    sta.b $14
    rep #$20
    rts
envio_pausa:
    rts
; envia o que couber neste VBlank; no fim zera PRONTO
envio:
    jsr ppu_modo
    lda.w PRONTO
    cmp #2
    bne _env1
    jmp _env_final
_env1:
    lda.w UPP             ; tiles de sprite, 8 pares por vez
    cmp.w UPE
    bne _lg6q
    jmp _env2
_lg6q:
    LINHA 28
    lda.w HDEN
    xba
    ora #$0003
    tay
    ldx #32
    tsa
    sta.w SPSALVO
    lda.w UPP
    dea
    tas
    lda.w UPE
    sec
    sbc.w UPP
    cmp #48
    bcs _par8
    PAR
    PAR
    jmp _parfim
_par8:
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
    PAR
_parfim:
    tsa
    ina
    sta.w UPP
    lda.w SPSALVO
    tas
    jmp _env1
_env2:
    lda.w LFP             ; tiles do fundo, 256 bytes por vez
    cmp.w LFE
    beq _env_final
    LINHA 31
    ldx.w LFP
    lda.l $7E0000,x
    sta.b $02
    lda.l $7E0002,x
    sta.w $2116
    lda #256
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
    txa
    clc
    adc #4
    sta.w LFP
    bra _env2
_env_final:
    LINHA 19
    lda.l T3V
    beq +
    lda.l T3UP
    bne +
    jsr envia_port
    jmp _env_final
+
    jsr ppu_mapas
    lda.w PRONTO
    cmp #2
    bne +
    stz.w PRONTO
    rts
+   lda.w COAM
    beq +
    stz.w COAM
    stz.w $2102
    lda #$0400
    sta.b $00
    lda #OAMB
    sta.b $02
    lda #544
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
+   lda.w CPAL
    beq +
    stz.w CPAL
    lda #$2200
    sta.b $00
    lda #PALB
    sta.b $02
    lda #128
    sta.b $05
    sep #$20
    stz.w $2121
    lda #1
    sta.w $420B
    rep #$20
    lda #PALB
    sta.b $02
    lda #128
    sta.b $05
    sep #$20
    lda #128
    sta.w $2121
    lda #1
    sta.w $420B
    stz.w $2121
    ldx.w CBD
    lda.w PALB,x
    sta.w $2122
    lda.w PALB+1,x
    sta.w $2122
    rep #$20
+   lda.l T3V
    beq ++
    lda.l T3M
    cmp #1
    bne +
    ina
    sta.l T3M
    ldx #$3C28            ; junto com a lista de sprites sem ela
    lda #$2001
    jsr _fileira
+   lda.l T3V
    tax
    sep #$20
    lda #1                ; a cor 1 da paleta 0 nao e usada no titulo: recebe o branco dos textos
    sta.w $2121
    lda.w PALB+66
    sta.w $2122
    lda.w PALB+67
    sta.w $2122
    stz.w $2121
    txa                   ; o mapa tem 256 linhas: o byte alto nao conta
    sta.w $2112
    stz.w $2112
    rep #$20
++   sep #$20
    lda.w CSC2
    sta.w $2108
    lda.w CVB
    sta.w $2110
    lda.w CVB+1
    sta.w $2110
    rep #$20
    sep #$20
    lda.w CMOD            ; canais 5 e 6
    sta.b $50
    sta.b $60
    lda.w HDEN
    beq ++
    lda #$F8
    ldx.w CMOD
    cpx #3
    bne +
    lda #$E8              ; sem o canal 4: o VOFS vai junto nos outros dois
+   sta.w HDEN
    sta.w $420C
++  rep #$20
    lda.w CHT
    sta.b $32
    clc
    adc #8
    sta.b $42
    adc #8
    sta.b $52
    adc #478
    sta.b $62
    stz.w PRONTO
    rts
envia_port:               ; tiles do fundo 3 e mapa da linha "PORT", uma vez por titulo
    lda #1
    sta.l T3UP
    lda #$3000
    sta.w $2116
    lda #t_port
    sta.b $02
    lda #16*55
    sta.b $05
    sep #$20
    lda #:t_port
    sta.b $04
    lda #1
    sta.w $420B
    lda #$7E
    sta.b $04
    rep #$20
    lda #$2001+18         ; as duas fileiras de baixo
    ldx #$3C48
    jsr _fileira
    ldx #$3C68
_fileira:                 ; 18 tiles seguidos na linha X do mapa
    stx.w $2116
    ldx #18
-   sta.w $2118
    ina
    dex
    bne -
    rts
t_port:
    .incbin "gerado/porte.bin"
; a linha "PORT" acompanha o texto "1991 SEGA" (objeto 7A), 28 pontos abaixo.
; Quando as duas metades da linha MUSIC (7B e 7C) param, os sprites dela se escondem e o fundo 3 assume
linha_port:
    ldy #0
    lda.b LAY
    cmp #2
    beq _lh68565801q
    jmp _lpfim
_lh68565801q:
    ldx #0
    lda.l $7FBA00
    and #$00FF
    cmp #$007A
    beq +
    ldx #$0200
    lda.l $7FBC00
    and #$00FF
    cmp #$007A
    bne _lpfim
+   lda.l $7FBA18,x
    xba
    cmp #$00CC            ; ainda abaixo da tela
    bcs _lpfim
    eor #$FFFF            ; rolagem: a linha 22 do mapa em Y + 20
    sec
    adc #7+14-20
    and #$00FF
    ora #$0100
    tay
    lda.w TMH
    ora #$0400
    sta.w TMH
    lda.w TMH+2
    ora #$0400
    sta.w TMH+2
    txa                   ; 7B em $BA80 ou $BB00, 7C logo depois
    beq +
    ldx #$0080
+   lda.l $7FBA80,x
    and #$00FF
    cmp #$007B
    bne _lpfim
    lda.l $7FBA90,x
    cmp #$8000            ; X final, $0080
    bne _lpfim
    lda.l $7FBB10,x
    cmp #$C800
    bne _lpfim
    lda.l $7FBA80,x
    bit #$0100
    bne +
    ora #$0100            ; some da lista a partir do proximo passo
    sta.l $7FBA80,x
    lda.l $7FBB00,x
    ora #$0100
    sta.l $7FBB00,x
    bra _lpfim
+   lda.l T3M
    bne _lpfim
    ina
    sta.l T3M
_lpfim:
    tya
    sta.l T3V
    rts
ppu_mapas:
    ldx.w CQB
-   cpx.w CQE
    beq +
    sep #$20
    lda.l $7E0000,x
    sta.w $2115
    rep #$20
    lda.l $7E0002,x
    sta.w $2116
    txa
    clc
    adc #6
    sta.b $02
    adc.l $7E0004,x
    tay
    lda.l $7E0004,x
    sta.b $05
    sep #$20
    lda #1
    sta.w $420B
    rep #$20
    tyx
    bra -
+   stx.w CQB
    rts

; tela apagada: envia tudo ja, refazendo as listas enquanto faltar algo
envia_direto:
    phd
    phb
    lda #1
    sta.l LIVRE
    jsr envio
    lda #0
    sta.l LIVRE
    plb
    pld
    lda #4
    sta.b KD
-   lda.b UBF
    ora.b INCOMP
    beq +
    dec.b KD
    beq +
    phb
    pea $7E7E
    plb
    plb
    lda.b UBF
    beq ++
    jsr lista_fundo
++  lda.b INCOMP
    beq ++
    jsr monta_sprites
++  plb
    phd
    phb
    lda #1
    sta.l LIVRE
    jsr envio
    lda #0
    sta.l LIVRE
    plb
    pld
    bra -
+   rts

; VRAM toda com zero (so acontece com a tela apagada)
limpa_vram:
    lda.l PPUBLK
    bne +
    jsr apaga_tela
+   lda #0
    sta.l CQB
    sta.l CQE
    sta.l UPP
    sta.l UPE
    sta.l LFP
    sta.l LFE
    sta.l T3UP
    sta.l T3M
    stz.b UBF
    stz.b USF
    stz.b INCOMP
    stz.b SPS
    jsr invalida_painel
    lda.b QB
    sta.b QP
    stz.b QH
    stz.b QC
    lda #1
    sta.b SPRF
    sep #$20              ; sombra: 7E:2000-CFFF e D800-FFFF
    lda #$08
    sta.l $004320
    lda #$80
    sta.l $004321
    lda #:zeros
    sta.l $004324
    rep #$20
    lda #zeros
    sta.l $004322
    lda #$2000
    ldy #$B000
    jsr _lz
    lda #$D200            ; D000-D1FF: janela no MD, variaveis do port aqui
    ldy #$2E00
    jsr _lz
    ldx #254
    lda #0
-   sta.l $7E0000+FLAG,x
    sta.l $7E0000+LFU,x   ; inclui o tile vazio (BRANCO)
    dex
    dex
    bpl -
    jsr zera_cache
    sep #$20
    lda #$80
    sta.l $002115
    lda #$09
    sta.l $004320
    lda #$18
    sta.l $004321
    rep #$20
    lda #0
    sta.l $002116
    sta.l $004325
    sep #$20
    lda #4
    sta.l $00420B
    rep #$20
    rtl
_lz:
    sta.l $002181
    sep #$20
    lda #0
    sta.l $002183
    rep #$20
    tya
    sta.l $004325
    sep #$20
    lda #4
    sta.l $00420B
    rep #$20
    rts
zeros:
    .dw 0

; ---------- interrupcao de VBlank ----------
nmi_real:
    rep #$30
    pha
    phx
    phy
    phd
    phb
    pea $0000
    plb
    plb
    sep #$20
    lda.w $4210
    rep #$20
    inc.w NQ
.IFDEF PERFIL
    lda.w VPERF
    sta.w $4209
.ENDIF
    lda.w PPUBLK
    bne _nfim
    lda.w LIGA
    beq +
    stz.w LIGA
    sep #$20
    lda #$0F
    sta.w $2100
    lda #$F8
    sta.w $420C
    rep #$20
    lda #$00F8
    sta.w HDEN
+   lda.w PRONTO
    beq _nfim
    jsr envio
_nfim:
    lda #0
    tcd
    sep #$20
-   lda.w $4212
    and #1
    bne -
    rep #$20
    lda.w $4218
    sta.w PAD1
    lda.w $421A
    sta.w PAD2
    jsr som_nmi
    plb
    pld
    ply
    plx
    pla
    rti
