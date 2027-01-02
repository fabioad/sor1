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
    beq _lh75955801v
    jmp _segunda
_lh75955801v:
    cmp #$FFFF            ; origem na RAM montada com o endereco $FFFFxxxx
    bne +
    lda #$977F
+   cmp #$C000
    bcc _lh76812801v
    jmp _primeira
_lh76812801v:
    cmp #$8000
    bcs _lh76812802v
    jmp _primeira
_lh76812802v:
    sta.b W0              ; registrador
    xba
    and #$001F
    asl a
    tax
    lda.b W0
    and #$00FF
    sta.l RV,x
    cpx #30
    beq _rinc
    cpx #4
    beq _rbA
    cpx #8
    beq _rbB
    cpx #10
    beq _rbS
    cpx #26
    beq _rbH
    cpx #32
    beq _rbT
    rtl
_rbT:                     ; tamanho dos planos
    ldx #0
    cmp #$0001
    beq +
    ldx #2
    cmp #$0003
    beq +
    dex
    cmp #$0011
    beq +
    dex
+   cpx.b RTP
    beq +
    stx.b RTP
    ldx #DRA
    jsr tudo_sujo
    ldx #DRB
    jsr tudo_sujo
    ldy #64
    lda #$FFFF            ; linhas do plano de 64 linhas: nenhuma atribuida
    ldx #0
-   sta.l $420000+MAPW,x
    inx
    inx
    dey
    bne -
+   rtl
_rinc:
    sta.b VINC
    rtl
_rbA:                     ; os enderecos das tabelas saem dos registradores
    and #$0038
    xba
    asl a
    asl a
    cmp.b BSA
    beq +
    sta.b BSA
    ldx #DRA
    jsr tudo_sujo
+   rtl
_rbB:
    and #$0007
    xba
    asl a
    asl a
    asl a
    asl a
    asl a
    cmp.b BSB
    beq +
    sta.b BSB
    ldx #DRB
    jsr tudo_sujo
+   rtl
_rbS:
    and #$007E
    xba
    asl a
    sta.b BSS
    rtl
_rbH:
    and #$003F
    xba
    asl a
    asl a
    sta.b BSH
    rtl
tudo_sujo:
    ldy #32
    lda #1
-   sta.l $420000,x
    inx
    inx
    dey
    bne -
    rts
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
    cmp #$B000            ; tabelas nunca abaixo disto
    bcc _rt
    sta.b W7
    lda.b RTP
    bne _rgrande
    lda.b W7
    and #$F000
    ldx #DRA
    cmp.b BSA
    beq _rmapa
    ldx #DRB
    cmp.b BSB
    beq _rmapa
    lda.b W7
    and #$FC00
    ldx #0
    cmp.b BSS
    beq _rmapa
    cmp.b BSH
    beq _rmapa
_rt:
    lda #4
    sta.b VT
    rts
_rgrande:                 ; planos de 8 KB
    lda.b W7
    and #$FC00
    ldx #0
    cmp.b BSS
    beq _rmapa
    cmp.b BSH
    beq _rmapa
    and #$E000
    ldx #DRA
    cmp.b BSA
    beq _rmapa
    ldx #DRB
    cmp.b BSB
    beq _rmapa
    bra _rt
_rmapa:
    stx.b MREG
    lda #2
    sta.b VT
    rts

vd_l:
    pha
    txa
    jsl vd_w
    pla
vd_w:
    ldx.b CPF             ; comando pela metade: o dado o encerra (o 68000 conta com isso na abertura)
    beq +
    stz.b CPF
    pha
    lda.b CP
    and #$C000
    bne ++
    stz.b VT              ; codigo de leitura: a escrita se perde
++  pla
+   ldx.b VT
    jmp (_vd_t,x)
_vd_t:
    .dw _vd_nada,_vd_mapa,_vd_tile,_vd_cor,_vd_vs
_vd_nada:
    rtl
_vd_mapa:
    xba
    ldx.b VA
    cmp.l $400000,x       ; o jogo regrava mapas inteiros sem mudar nada: o que esta igual nao e convertido nem enviado
    beq _mfim
    sta.l $400000,x
    txa
    and #$FFF0
    cmp.b ULM             ; mesmo bloco da escrita anterior: ja esta marcado
    beq _mfim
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
    lda.b RTP
    bne _mlin
    lda.b VINC
    cmp #$0080
    bne _lh78056401v
    jmp _mcol
_lh78056401v:
    lda.b VA              ; bloco de 8 colunas: bit 8 a 15 da marca da linha (1 = linha inteira)
    lsr a
    lsr a
    lsr a
    and #$000E
    tax
    lda.l MBLOCO,x
    sta.b W7
    lda.b VA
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
    lda.l $420000,x
    ora.b W7
    sta.l $420000,x
    lda.b VA
    and #$FFF0
    sta.b ULM
    rts
MBLOCO: .dw $0100,$0200,$0400,$0800,$1000,$2000,$4000,$8000
_mlin:
    lda.b RTP
    beq _mln1
    dea
    beq +
    lda #1
+   sta.b W7
    lda.b VA
    ldx.b W7
    beq +
    lsr a
+   lsr a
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
    lda.b BSA
    cmp.b BSB             ; os dois planos no mesmo mapa
    bne +
    lda #1
    sta.l $420000+DRB-DRA,x
+   rts
_mln1:
    lda.b VA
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
    lda.b VA
    and #$007E
    clc
    adc.b MREG
    adc #$0040
    tax
    lda #1
    sta.l $420000,x
    rts
_vd_cor:
    pha
    lda.b VA
    and #$007E
    tax
    pla
    sta.l $420000+CRAM,x
    lda #1
    sta.b PALD
    jmp _mfim
_vd_vs:
    pha
    lda.b VA
    and #$007E
    tax
    pla
    cpx #80
    bcc _lh76812804v
    jmp _mfim
_lh76812804v:
    sta.l $420000+VSR,x
    jmp _mfim

; palavra de pixels (4 pontos) numa area de tiles
_vd_tile:
    ldx.b VA
    sta.b W0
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
    ora #$00C0
+   sta.b DSB
    lda.b CP
    and #$C000
    bpl _lh77713202v
    jmp _dcor
_lh77713202v:
    lda.b W0
    and #$0010
    bne _dvs
    lda.b VA
    jsr regiao
    lda.b VT
    cmp #4
    bne _lh77713201v
    jmp _dtile
_lh77713201v:
    lda.b VINC            ; com salto (rolagem por faixa, colunas): palavra por palavra
    cmp #2
    bne _dpal
    lda.b MREG            ; mapas, sprites, rolagem: como no MD
    bne +
    jsr copia
    rtl
+   lda.b VA              ; mapas: linha por linha; so copia e marca a que mudou
    pha
    lda.b DL
    sta.b W0              ; quanto falta
_dml:
    lda.b VA
    and #$007F
    eor #$007F
    ina
    cmp.b W0
    bcc +
    lda.b W0
+   sta.b W9              ; bytes nesta linha
    sta.b DL
    lda.b VA
    sta.b W5
    lda #$0040
    sta.b W6
    ldy #0
-   lda [DS],y
    cmp [W5],y
    bne _dmd
    iny
    iny
    cpy.b W9
    bcc -
    bra _dmi
_dmd:
    jsr copia
    jsr _mlin
_dmi:
    lda.b DS
    clc
    adc.b W9
    sta.b DS
    bcc +
    inc.b DSB
+   lda.b VA
    clc
    adc.b W9
    sta.b VA
    lda.b W0
    sec
    sbc.b W9
    sta.b W0
    beq +
    bcs _dml
+   pla
    sta.b VA
_dfim:
    rtl
_dcor:
    lda #6
    bra +
_dvs:
    lda #8
+   sta.b VT
_dpal:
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
    rtl
_dtile:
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
_cpl:
    lda.b W3              ; o que cabe ate o fim do banco, e no maximo 512 (o tamanho do IBUF)
    beq +
    eor #$FFFF
    ina
    cmp #512
    bcc ++
+   lda #512
++  cmp.b W5
    bcc +
    lda.b W5
+   sta.b W6
    sta.l $002238
    lda.b W3
    sta.l $002232
    lda.b W4
    cmp #$00C0
    bcs _cprom
    sep #$20
    sta.l $002234
    lda #$81              ; BW-RAM -> I-RAM
    sta.l $002230
    rep #$20
    lda #IBUF
    sta.l $002235         ; comeca
    jsr _cpfim
    lda.b W6
    sta.l $002238
    lda #IBUF
    sta.l $002232
    sep #$20
    lda #0
    sta.l $002234
    lda #$86              ; I-RAM -> BW-RAM
    bra +
.ACCU 16
_cprom:
    sep #$20
    sta.l $002234
    lda #$84              ; ROM -> BW-RAM
+   sta.l $002230
    rep #$20
    lda.b W2
    sta.l $002235
    sep #$20
    lda #$40
    sta.l $002237         ; comeca
    rep #$20
    jsr _cpfim
    lda.b W2
    clc
    adc.b W6
    sta.b W2
    lda.b W3
    clc
    adc.b W6
    sta.b W3
    bcc +
    inc.b W4
+   lda.b W5
    sec
    sbc.b W6
    sta.b W5
    beq +
    jmp _cpl
+   rts
_cpfim:                   ; espera e limpa o aviso de fim
    sep #$20
-   lda.l $002301
    and #$20
    beq -
    sta.l $00220B
    lda #0
    sta.l $002230
    rep #$20
    rts

; carry = origem ja convertida na ROM (lista de trechos em ordem: inicio, fim)
rom_pronta:
    lda.b DSB
    and #$003F
    asl a
    tax
    lda.l TROI,x
    tax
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
    bne _lh76330701v
    jmp _cvfim
_lh76330701v:
    sta.b W5              ; linhas
    phb
    pea $F8F8             ; tabelas
    plb
    plb
    stz.b W3
    stz.b W4
    stz.b W6
    stz.b W7
    ldy #0
_cvl:
    lda [DS],y            ; linha igual a anterior (fundo das caixas de texto): reaproveita
    iny
    iny
    cmp.b W3
    bne _cvn1
    lda [DS],y
    iny
    iny
    cmp.b W4
    bne _cvn2
    ldx.b W2
    lda.b W6
    sta.l $400000,x
    lda.b W7
    sta.l $400010,x
    jmp _cvpx
_cvn1:
    sta.b W3
    lda [DS],y
    iny
    iny
_cvn2:
    sta.b W4
    ora.b W3
    beq _cvz
    sty.b W8
    lda.b W3
    and #$00FF
    asl a
    tax
    lda.b W3+1
    and #$00FF
    asl a
    tay
    lda.w CV01,x
    ora.w CV01+$200,y
    sta.b W6
    lda.w CV23,x
    ora.w CV23+$200,y
    sta.b W7
    lda.b W4
    and #$00FF
    asl a
    tax
    lda.b W4+1
    and #$00FF
    asl a
    tay
    lda.w CV23+$400,x
    ora.w CV23+$600,y
    ora.b W7
    sta.b W7
    lda.w CV01+$400,x
    ora.w CV01+$600,y
    ora.b W6
    sta.b W6
    ldy.b W8
    ldx.b W2
    sta.l $400000,x
    lda.b W7
    bra +
_cvz:
    sta.b W6
    sta.b W7
    ldx.b W2
    sta.l $400000,x
+   sta.l $400010,x
_cvpx:
    txa                   ; proxima linha: +2, e +16 ao fim do tile
    ina
    ina
    bit #$000F
    bne +
    clc
    adc #16
+   sta.b W2
    dec.b W5
    beq +
    jmp _cvl
+
    plb
    tya                   ; origem: depois do ultimo byte
    clc
    adc.b DS
    sta.b DS
    bcc _cvfim
    inc.b DSB
_cvfim:
    rts

; ---- arte Nemesis: ja descompactada e em planos no cartucho (ferramentas/nemesis.py)
; NEMT: por arquivo: endereco (longa), tiles, deslocamento no banco, banco
; W0:W1 = endereco do 68000 -> X = registro; carry = nao achou
acha_nem:
    lda.b W0
    sta.b W2
    ldx #0
    lda.b W1
    and #$00FF
    sta.b W3
    ldy #NEMN             ; busca binaria: Y = quantos, X = inicio (x 10)
_an:
    cpy #0
    beq _annao
    tya
    lsr a
    sta.b W4              ; meio
    asl a
    asl a
    adc.b W4
    asl a
    stx.b W5
    adc.b W5
    tax
    lda.l NEMT,x
    cmp.b W2
    bne +
    lda.l NEMT+2,x
    cmp.b W3
    beq _ansim
+   lda.l NEMT,x
    cmp.b W2
    lda.l NEMT+2,x
    sbc.b W3
    bcs +                 ; meio >= procurado: fica a primeira parte
    tya
    sbc.b W4              ; (carry = 0: desconta mais 1)
    tay
    txa
    clc
    adc #10
    tax
    bra _an
+   ldy.b W4
    ldx.b W5
    bra _an
_ansim:
    clc
    rts
_annao:
    lda.b W0
    sta.l ERROA
    lda.b W1
    sta.l ERROB
    lda #2
    sta.l ERRO
    sec
    rts
; a0 = arquivo; VA = destino ja mandado ao VDP
rt_nemesis:
    lda.b A0L
    sta.b W0
    lda.b A0H
    and #$003F
    sta.b W1
    jsr acha_nem
    bcs +
    lda.l NEMT+4,x
    sta.b CNT
    lda.l NEMT+6,x
    sta.b W3
    lda.l NEMT+8,x
    sta.b W4
    jsr copia_arte
+   rtl
; CNT tiles de W4:W3 (janelas LoROM) para VA; anda W3, W4 e VA
copia_arte:
    lda.b CNT
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b W5
    lda.b VA
    sta.b W2
    lda #$4054            ; mvn $40,banco / rtl
    sta.l MVNR
    lda #$6B00
    sta.l MVNR+2
-   sep #$20
    lda.b W4
    sta.l MVNR+2
    rep #$20
    lda #0                ; o que cabe ate o fim da janela
    sec
    sbc.b W3
    cmp.b W5
    bcc +
    lda.b W5
+   sta.b W6
    dea
    ldx.b W3
    ldy.b W2
    phb
    jsl MVNR
    plb
    sty.b W2
    stx.b W3
    txa
    bne +
    lda #$8000
    sta.b W3
    inc.b W4
+   lda.b W5
    sec
    sbc.b W6
    sta.b W5
    bne -
    ldy.b CNT
    lda.b VA
    jsr marca_tiles
    lda.b W2
    sta.b VA
    rts

; fila de arte (0x2748 e 0x279E): $F490 = endereco, $F494 = destino, $F4E8 = tiles que faltam
rt_fila_quadro:
    lda.w $F490
    ora.w $F492
    beq _fqf
    lda.w $F4E8
    bne _fqf
    lda.w $F490
    xba
    and #$00FF
    sta.b W1
    lda.w $F492
    xba
    sta.b W0
    jsr acha_nem
    bcs _fqf
    lda.l NEMT+4,x
    xba
    sta.w $F4E8
    lda.l NEMT+6,x
    sta.w $F4D0
    lda.l NEMT+8,x
    sta.w $F4D2
_fqf:
    rtl
rt_fila_poe:
    lda.w $F4E8
    beq _fqf
    xba
    cmp #6
    bcc +
    lda #5
+   sta.b CNT
    lda.w $F494
    xba
    sta.b VA
    lda.w $F4D0
    sta.b W3
    lda.w $F4D2
    sta.b W4
    jsr copia_arte
    lda.b W3
    sta.w $F4D0
    lda.b W4
    sta.w $F4D2
    lda.b VA
    xba
    sta.w $F494
    lda.w $F4E8
    xba
    sec
    sbc.b CNT
    xba
    sta.w $F4E8
    cmp #0                ; o xba so olha o byte de baixo: com 255 tiles por vir parecia ter acabado
    bne _fqf
    ldx #0                ; acabou: a fila anda
-   lda.w $F496,x
    sta.w $F490,x
    inx
    inx
    cpx #48
    bcc -
    rtl
