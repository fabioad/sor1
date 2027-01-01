; portas do VDP: vc_w/vc_l comando, vd_w/vd_l dados (A = palavra; X:A = longa). DB = $41
.ACCU 16
.INDEX 16
vc_l:
    pha
    txa
    jsl vc_w
    pla
vc_w:
    ldx.b CPF
    bne _segunda
    cmp #$C000
    bcs _primeira
    cmp #$8000
    bcc _primeira
    sta.b W0              ; registrador
    xba
    and #$001F
    asl a
    tax
    lda.b W0
    and #$00FF
    sta.l RV,x
    cpx #30
    bne +
    sta.b VINC
+   rtl
_primeira:
    sta.b CP
    inc.b CPF
    rtl
_segunda:
    stz.b CPF
    sta.b W0
    and #$0003
    xba
    asl a
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W1
    lda.b CP
    and #$3FFF
    ora.b W1
    sta.b VA
    lda.b W0
    bit #$0080
    beq +
    lda.l RV+46
    and #$0080            ; preenchimento e copia: so por rt_enche_vram
    bne +
    jmp dma
+   lda.b CP
    and #$C000
    beq _zero
    bmi _cor
    lda.b W0              ; 01: VRAM (CD2=0) ou VSRAM
    and #$0010
    bne _vs
    lda.b VA
    jsr regiao
    rtl
_vs:
    lda #8
    sta.b VT
    rtl
_cor:
    lda #6
    sta.b VT
    rtl
_zero:                    ; 00 com CD2: leituras; 00 01: VSRAM escreve com CD0=1 (acima)
    stz.b VT
    rtl

; A = endereco -> VT e MREG
regiao:
    cmp #$C000
    bcc _rt
    cmp #$F000
    bcs _rt
    ldx #0
    cmp #$D000
    bcs +
    ldx #DRA
    bra ++
+   cmp #$E000
    bcc +
    ldx #DRB
    bra ++
+   cmp #$D400
    bcs ++
    ldx #DRW
++  stx.b MREG
    lda #2
    sta.b VT
    rts
_rt:
    lda #4
    sta.b VT
    rts

vd_l:
    pha
    txa
    jsl vd_w
    pla
vd_w:
    ldx.b VT
    jmp (_vd_t,x)
_vd_t:
    .dw _vd_nada,_vd_mapa,_vd_tile,_vd_cor,_vd_vs
_vd_nada:
    rtl
_vd_mapa:
    xba
    ldx.b VA
    sta.l $400000,x
    lda.b MREG
    beq _mfim
    jsr marca_mapa
_mfim:
    lda.b VA
    clc
    adc.b VINC
    sta.b VA
    rtl
; VA -> marca a linha (ou a coluna, quando o incremento e $80)
marca_mapa:
    lda.b VINC
    cmp #$0080
    beq _mcol
    lda.b VA
_mlin:
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    and #$003E
    clc
    adc.b MREG
    tax
    lda #1
    sta.l $420000,x
    rts
_mcol:
    lda.b MREG
    cmp #DRW
    beq _mcj
    lda.b VA
    and #$007E
    clc
    adc.b MREG
    adc #$0040
    tax
    lda #1
    sta.l $420000,x
    rts
_mcj:
    lda.b VA
    bra _mlin
_vd_cor:
    pha
    lda.b VA
    and #$007E
    tax
    pla
    sta.l $420000+CRAM,x
    lda #1
    sta.b PALD
    bra _mfim
_vd_vs:
    pha
    lda.b VA
    and #$007E
    tax
    pla
    cpx #80
    bcs _mfim
    sta.l $420000+VSR,x
    bra _mfim

; palavra de pixels (4 pontos) numa area de tiles
_vd_tile:
    ldx.b VA
    cpx.b ULT
    bne +
    jmp _mfim             ; repeticao da primeira palavra do ultimo DMA
+   sta.b W0
    xba
    and #$00FF
    asl a
    sta.b W1              ; byte da esquerda
    lda.b W0
    and #$00FF
    asl a
    sta.b W2
    lda.b VA
    and #$FFE0
    sta.b W3
    lda.b VA
    lsr a
    and #$000E
    ora.b W3
    tax                   ; linha do tile
    phx
    lda.b VA
    and #$0002
    bne _dir
    ldx.b W1
    lda.l CV01,x
    sta.b W3
    lda.l CV23,x
    sta.b W4
    ldx.b W2
    lda.l CV01+$200,x
    ora.b W3
    sta.b W3
    lda.l CV23+$200,x
    ora.b W4
    sta.b W4
    lda #$0F0F
    bra +
_dir:
    ldx.b W1
    lda.l CV01+$400,x
    sta.b W3
    lda.l CV23+$400,x
    sta.b W4
    ldx.b W2
    lda.l CV01+$600,x
    ora.b W3
    sta.b W3
    lda.l CV23+$600,x
    ora.b W4
    sta.b W4
    lda #$F0F0
+   plx
    sta.b W5
    lda.l $400000,x
    and.b W5
    ora.b W3
    sta.l $400000,x
    lda.l $400010,x
    and.b W5
    ora.b W4
    sta.l $400010,x
    lda.b VA
    ldy #1
    jsr marca_tiles
    jmp _mfim

; A = endereco, Y = quantos tiles: anota a escrita e poe na fila os que o fundo usa
marca_tiles:
    phb
    pea $4242
    plb
    plb
    lsr a
    lsr a
    lsr a
    lsr a
    and #$0FFE
    tax                   ; tile x 2
    lda.b QN
    sta.b TMAX
-   lda.b QN
    sta.w TGEN,x
    lda.w BSLOT,x
    beq +
    phx
    asl a
    tax
    lda.w SDIRTY,x
    bne ++
    ina
    sta.w SDIRTY,x
    txa
    ldx.b NDSL
    sta.w DSL,x
    inx
    inx
    stx.b NDSL
++  plx
+   inx
    inx
    dey
    bne -
    plb
    rts

; ---- DMA de memoria
dma:
    lda.l RV+38           ; tamanho em palavras
    sta.b DL
    lda.l RV+40
    xba
    ora.b DL
    asl a
    sta.b DL
    lda.l RV+42           ; origem / 2
    sta.b DS
    lda.l RV+44
    xba
    ora.b DS
    asl a
    sta.b DS
    lda.l RV+46
    rol a                 ; entra o bit que saiu
    and #$00FF
    cmp #$0080
    bcc _drom
    lda #$0041
    bra +
_drom:
    ora #$00E0
+   sta.b DSB
    lda.b CP
    and #$C000
    bmi _dcor
    lda.b W0
    and #$0010
    bne _dvs
    lda.b VA
    jsr regiao
    lda.b VT
    cmp #4
    beq _dtile
    jsr copia             ; mapas, sprites, rolagem: como no MD
    lda.b VA
    sta.b ULT
    lda.b MREG
    beq _dfim
    lda.b VA              ; marca as linhas
    pha
    clc
    adc.b DL
    sta.b W1
    lda.b VA
-   jsr _mlin
    lda.b VA
    and #$FF80
    clc
    adc #$0080
    sta.b VA
    cmp.b W1
    bcc -
    pla
    sta.b VA
_dfim:
    rtl
_dcor:
    lda #6
    bra +
_dvs:
    lda #8
+   sta.b VT
    lda.b DL
    lsr a
    sta.b W6
    ldy #0
-   lda [DS],y
    xba
    phy
    jsl vd_w
    ply
    iny
    iny
    dec.b W6
    bne -
    lda #$FFFF
    sta.b ULT
    rtl
_dtile:
    lda.b VA
    sta.b ULT
    lda.b DSB
    cmp #$0041
    beq +
    jsr rom_pronta
    bcc +
    jsr copia
    bra ++
+   jsr converte
++  lda.b DL
    clc
    adc #31
    ror a
    lsr a
    lsr a
    lsr a
    lsr a
    tay
    lda.b VA
    jsr marca_tiles
    rtl

; DSB:DS -> sombra VA, DL bytes (atravessa bancos da ROM)
copia:
    lda.b VA
    sta.b W2
    lda.b DS
    sta.b W3
    lda.b DSB
    sta.b W4
    lda.b DL
    sta.b W5
-   sep #$20
    lda #$54              ; mvn origem,destino ; rtl
    sta.l MVNR
    lda #$40
    sta.l MVNR+1
    lda.b W4
    sta.l MVNR+2
    lda #$6B
    sta.l MVNR+3
    rep #$20
    lda.b W3              ; o que cabe ate o fim do banco
    beq +
    eor #$FFFF
    ina
    cmp.b W5
    bcc ++
+   lda.b W5
++  sta.b W6
    dea
    ldx.b W3
    ldy.b W2
    phb
    jsl MVNR
    plb
    sty.b W2
    stz.b W3
    inc.b W4
    lda.b W5
    sec
    sbc.b W6
    sta.b W5
    bne -
    rts

; carry = origem ja convertida na ROM (lista de trechos em ordem: inicio, fim)
rom_pronta:
    ldx #0
-   lda.l TROM+2,x        ; banco do inicio ($FFFF = fim da lista)
    cmp #$FFFF
    beq _rpn
    lda.b DS
    cmp.l TROM+4,x        ; antes do fim?
    lda.b DSB
    sbc.l TROM+6,x
    bcc +
    txa
    clc
    adc #8
    tax
    bra -
+   lda.b DS
    cmp.l TROM,x
    lda.b DSB
    sbc.l TROM+2,x
    rts                   ; carry = depois do inicio
_rpn:
    clc
    rts

; tiles em pontos (ROM) -> planos na sombra
converte:
    lda.b VA
    sta.b W2
    lda.b DL
    lsr a
    lsr a
    sta.b W5              ; linhas
_cvl:
    lda [DS]
    jsr passo2
    sta.b W3
    lda [DS]
    jsr passo2
    sta.b W4
    jsr linha
    lda.b W2              ; proxima linha: +2, e +16 ao fim do tile
    ina
    ina
    bit #$000F
    bne +
    clc
    adc #16
+   sta.b W2
    dec.b W5
    bne _cvl
    rts
passo2:
    inc.b DS
    inc.b DS
    bne +
    inc.b DSB
+   rts
; W3 W4 = 4 bytes de pontos -> linha planar em $40:W2
linha:
    lda.b W3
    and #$00FF
    asl a
    tax
    lda.l CV01,x
    sta.b W6
    lda.l CV23,x
    sta.b W7
    lda.b W3+1
    and #$00FF
    asl a
    tax
    lda.l CV01+$200,x
    ora.b W6
    sta.b W6
    lda.l CV23+$200,x
    ora.b W7
    sta.b W7
    lda.b W4
    and #$00FF
    asl a
    tax
    lda.l CV01+$400,x
    ora.b W6
    sta.b W6
    lda.l CV23+$400,x
    ora.b W7
    sta.b W7
    lda.b W4+1
    and #$00FF
    asl a
    tax
    lda.l CV23+$600,x
    ora.b W7
    sta.b W7
    lda.l CV01+$600,x
    ora.b W6
    ldx.b W2
    sta.l $400000,x
    lda.b W7
    sta.l $400010,x
    rts

; d5 = comando, d7 = bytes-1: zera a VRAM
rt_enche_vram:
    lda.b 20              ; d5: palavra baixa = bits altos do endereco
    and #$0003
    xba
    asl a
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b VA
    lda.b 22
    and #$3FFF
    ora.b VA
    sta.b VA
    lda.b 28
    sta.b DL
    inc.b DL
    lda.b VA
    ldx.b VA
    lda.b DL
    lsr a
    tay
    lda #0
-   sta.l $400000,x
    inx
    inx
    dey
    bne -
    lda.b VA
    jsr regiao
    lda.b VT
    cmp #4
    bne +
    lda.b DL
    clc
    adc #31
    ror a
    lsr a
    lsr a
    lsr a
    lsr a
    tay
    lda.b VA
    jsr marca_tiles
    bra ++
+   lda.b VA
    clc
    adc.b DL
    sta.b W1
-   lda.b VA
    pha
    jsr regiao
    lda.b MREG
    beq +
    lda.b VA
    jsr _mlin
+   pla
    clc
    adc #$0080
    sta.b VA
    cmp.b W1
    bcc -
++  lda #2
    sta.b VINC
    rtl

