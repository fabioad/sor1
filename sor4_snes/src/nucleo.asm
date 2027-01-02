; Nucleo do motor: animacao dos atores, fila de copias para a VRAM, sprites, rolagem em anel e interrupcao vertical.
; Chamado pelo C com A/X/Y em 16 bits e DB=$7E. Entradas e saidas em variaveis globais (g_*).
.include "hdr.asm"
.include "src/ator.inc"
.accu 16
.index 16
.16bit

.define SP_SOMBRA 8
.define SP_CANO0 13
.define SP_FACA0 21
.define SP_MACA 9
.define SP_FRANGO 12
.define SP_DINHEIRO 10
.define SP_ESTRELA 11
.define SP_DEST0 29
.define SP_POEIRA0 6
.define SP_FAISCA0 0
.define O_X 0
.define O_Y 2
.define O_Z 4
.define O_VX 6
.define O_VZ 8
.define O_TIPO 10
.define O_EST 12
.define O_ITEM 14
.define O_VIDA 16
.define O_DIR 18
.define O_T 20
.define O_DONO 22
.define EST_GOLPE 4
.define EST_VOO 6
.define EST_ENTRA 13
.define EST_ESPERA 14
.define r0 tcc__r0
.define r1 tcc__r1
.define r2 tcc__r2
.define r3 tcc__r3
.define r4 tcc__r4
.define r5 tcc__r5
.define r0h tcc__r0h
.define r1h tcc__r1h
.define r2h tcc__r2h
.define r3h tcc__r3h
.define r4h tcc__r4h
.define r9 tcc__r9
.define r10 tcc__r10

.SECTION ".nucleo" SUPERFREE

tb_ofs: .dw 0, A_TAM, A_TAM*2, A_TAM*3, A_TAM*4
; VRAM dos lutadores: 11 faixas de 8 celulas. A faixa 2 serve as poses largas do primeiro lugar e, com dois jogadores, tambem as do segundo (um de cada vez).
; segunda linha de cada tabela (dofl = 10): dois Floyd, que quase sempre passam de 16 celulas: 3 faixas para cada e so dois inimigos
tb_vram: .dw $4000, $4600, $4A00, $4E00, $5200
    .dw $4000, $4600, $4C00, $5000, $5000
tb_tile: .dw $2000, $2460, $26A0, $28E0, $2B20      ; prioridade 2, paleta do lugar (0, 2 a 5) e primeiro tile
    .dw $2000, $2460, $26C0, $2900, $2900
tb_rd: .dw 0, rd0, rd1, rd2, rd3, rd4, rd5, rd6, rd7, rd8, rd9, rd10, rd11, rd12, rd13, rd14, rd15, rd16, rd17, rd18, rd19, rd20, rd21, rd22, rd23
tb_re: .dw 0, re0, re1, re2, re3, re4, re5, re6, re7, re8, re9, re10, re11, re12, re13, re14, re15, re16, re17, re18, re19, re20, re21, re22, re23
tb_bit: .dw 1,2,4,8,16,32,64,128,256,512,1024,2048,4096,8192,16384,32768

; ---- copia do ator g_i para o rascunho "a" e de volta
pega_ator:
    lda.w g_i
    asl a
    tax
    lda.l tb_ofs,x
    tax
.REPEAT A_TAM/2 INDEX k
    lda.w at+k*2,x
    sta.w eu+k*2
.ENDR
    rtl
guarda_ator:
    lda.w g_i
    asl a
    tax
    lda.l tb_ofs,x
    tax
.REPEAT A_TAM/2 INDEX k
    lda.w eu+k*2
    sta.w at+k*2,x
.ENDR
    rtl

; ---- le o passo apontado por a.passo
carrega:
    lda.w eu+A_BANCO
    sta.b r0h
    lda.w eu+A_PASSO
    sta.b r0
    lda.b [r0]
    and.w #$00FF
    bne +
        lda.w #1
        sta.w eu+A_FIM
        rts
+   sta.w eu+A_DUR
    lda.b [r0]
    xba
    and.w #$00FF
    cmp.w eu+A_CX
    beq +
        sta.w eu+A_CX
        stz.w eu+A_HITM
+   ldy.w #2
    lda.b [r0],y
    sta.w eu+A_POSE
    iny
    iny
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    cmp.w #$0080
    bcc +
        ora.w #$FF00
+   sta.w eu+A_DX
    lda.b r1+1
    and.w #$00FF
    sta.w eu+A_EV
    ldy.w #6
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    cmp.w #$0080
    bcc +
        ora.w #$FF00
+   sta.w eu+A_GX
    lda.b r1+1
    and.w #$00FF
    cmp.w #$0080
    bcc +
        ora.w #$FF00
+   sta.w eu+A_GZ
    ldy.w #8
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w eu+A_ROT
    lda.b r1+1
    and.w #$000F
    sta.w eu+A_PF
    lda.b r1+1
    and.w #$00F0
    beq +
        asl a
        asl a
        asl a
        asl a
        ora.w eu+A_EV
        sta.w eu+A_EV
+   rts

; ---- endereco da ficha: r0h:r0 = tabela numero Y (0,2,4...) do tipo do ator
ficha:
    lda.w eu+A_FAM
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b r5
    tax
    lda.l d_chtab+16,x
    sta.b r0h
    tya
    clc
    adc.b r5
    tax
    lda.l d_chtab,x
    sta.b r0
    rts

; ---- comeca a acao g_acao
poe_acao:
    ldy.w #0
    jsr ficha
    lda.b r0h
    sta.w eu+A_BANCO
    lda.w g_acao
    sta.w eu+A_ACAO
    asl a
    asl a
    sta.b r1
    asl a
    clc
    adc.b r1
    adc.b r0
    sta.b r0
    lda.b [r0]
    sta.w eu+A_PASSO
    ldy.w #2
    lda.b [r0],y
    sta.w eu+A_LINKS
    iny
    iny
    lda.b [r0],y
    sta.w eu+A_FLAGS
    iny
    iny
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w eu+A_CUSTO
    lda.b r1+1
    and.w #$00FF
    sta.w eu+A_PROX
    ldy.w #8
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w eu+A_CAIR
    lda.b r1+1
    and.w #$00FF
    sta.w eu+A_TOT
    ldy.w #10
    lda.b [r0],y
    and.w #$00FF
    sta.w eu+A_H0
    stz.w eu+A_QUADRO
    stz.w eu+A_FIM
    stz.w eu+A_HITM
    stz.w eu+A_ACERTOU
    stz.w eu+A_CX
    jsr carrega
    rtl

; ---- um quadro de animacao
anima:
    lda.w eu+A_FIM
    beq +
        rtl
+   inc.w eu+A_QUADRO
    dec.w eu+A_DUR
    beq +
        rtl
+   lda.w eu+A_PASSO
    clc
    adc.w #10
    sta.w eu+A_PASSO
    jsr carrega
    lda.w eu+A_FIM
    bne +
        rtl
+   lda.w eu+A_FLAGS
    lsr a
    bcs +
        rtl
+   stz.w eu+A_FIM                 ; repete: volta ao primeiro passo
    ldy.w #0
    jsr ficha
    lda.w eu+A_ACAO
    asl a
    asl a
    sta.b r1
    asl a
    clc
    adc.b r1
    adc.b r0
    sta.b r0
    lda.b [r0]
    sta.w eu+A_PASSO
    stz.w eu+A_QUADRO
    jsr carrega
    rtl

; ---- pose do passo g_acao da acao fixa AIR360 (8): vitima girando no agarrao
; ---- pose de quem esta preso: quadro numero g_acao da acao 13 (Grabbed tem 8 poses, escolhidas por quem agarra)
pose_presa:
    ldy.w #0
    jsr ficha
    lda.b r0
    clc
    adc.w #156
    sta.b r0
    lda.b [r0]
    sta.b r0
    lda.w g_acao
    asl a
    sta.b r1
    asl a
    asl a
    clc
    adc.b r1
    tay
-   lda.b [r0],y                  ; passou do fim: usa o ultimo
    and.w #$00FF
    bne +
        tya
        sec
        sbc.w #10
        bcc ++
        tay
        bra -
+   iny
    iny
    lda.b [r0],y
    sta.w eu+A_POSE
++  rtl

; ---- procura um encadeamento. g_bot = condicoes verdadeiras, g_cmd = direcoes verdadeiras. Saida g_acao ($FFFF = nenhum)
acha_link:
    lda.w #$FFFF
    sta.w g_acao
    lda.w eu+A_LINKS
    bne +
        rtl
+   sta.b r0
    lda.w eu+A_BANCO
    sta.b r0h
@volta:
    lda.b [r0]
    sta.b r1                      ; condicao, acao
    and.w #$00FF
    cmp.w #$00FF
    bne +
        rtl
+   asl a
    tax
    lda.l tb_bit,x
    and.w g_bot
    beq @prox
    ldy.w #2
    lda.b [r0],y
    sta.b r2                      ; comando, inicio
    and.w #$00FF
    asl a
    tax
    lda.l tb_bit,x
    and.w g_cmd
    beq @prox
    lda.b r2+1
    and.w #$00FF
    cmp.w eu+A_QUADRO
    beq +
    bcs @prox
+   ldy.w #4
    lda.b [r0],y
    sta.b r2                      ; fim, opcoes
    and.w #$00FF
    cmp.w eu+A_QUADRO
    bcc @prox
    lda.b r2+1
    and.w #$00FF
    lsr a
    bcc +
        ldx.w eu+A_ACERTOU
        beq @prox
+   cmp.w eu+A_CONTA
    beq +
    bcs @prox
+   lda.b r1+1
    and.w #$00FF
    sta.w g_acao
    lda.b r1
    and.w #$00FF
    sta.w g_cond
    rtl
@prox:
    lda.b r0
    clc
    adc.w #6
    sta.b r0
    bra @volta

; ---- evento numero g_ev (1...) -> g_evt, g_evu (1 = ultimo), g_evv
le_evento:
    ldy.w #8
    jsr ficha
    lda.w g_ev
    dec a
    asl a
    asl a
    tay
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w g_evt
    lda.b r1+1
    and.w #$00FF
    sta.w g_evu
    iny
    iny
    lda.b [r0],y
    sta.w g_evv
    rtl

; ---- caixa de ataque a.cx -> c_x1 c_x2 c_y1 c_y2 g_gi
le_caixa:
    ldy.w #4
    jsr ficha
    lda.w eu+A_CX
    dec a
    sta.b r1
    asl a
    asl a
    asl a
    clc
    adc.b r1
    tay
    lda.b [r0],y
    sta.w c_x1
    iny
    iny
    lda.b [r0],y
    sta.w c_x2
    iny
    iny
    lda.b [r0],y
    sta.w c_y1
    iny
    iny
    lda.b [r0],y
    sta.w c_y2
    iny
    iny
    lda.b [r0],y
    and.w #$00FF
    sta.w g_gi
    rtl
; ---- golpe g_gi -> gp_*
le_golpe:
    ldy.w #6
    jsr ficha
    lda.w g_gi
    asl a
    asl a
    asl a
    asl a
    tay
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w gp_dano
    lda.b r1+1
    and.w #$00FF
    sta.w gp_cong
    iny
    iny
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w gp_ator
    lda.b r1+1
    and.w #$00FF
    sta.w gp_fl
    iny
    iny
    lda.b [r0],y
    sta.w gp_hx
    iny
    iny
    lda.b [r0],y
    sta.w gp_vz
    iny
    iny
    lda.b [r0],y
    sta.w gp_jx
    iny
    iny
    lda.b [r0],y
    sta.w gp_jz
    iny
    iny
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w gp_prof
    lda.b r1+1
    and.w #$00FF
    sta.w gp_parede
    iny
    iny
    lda.b [r0],y
    sta.b r1
    and.w #$00FF
    sta.w gp_queda
    lda.b r1+1
    and.w #$00FF
    sta.w gp_corpo
    rtl

; ---- fila de copias: g_src, g_bk (banco | modo VMAIN<<8), g_tam, g_vr
fila:
    ldx.w fq_n
    cpx.w #40*8
    bcs +
    lda.w g_tam
    beq +
    lda.w g_src
    sta.w fq,x
    lda.w g_bk
    sta.w fq+2,x
    lda.w g_tam
    sta.w fq+4,x
    lda.w g_vr
    sta.w fq+6,x
    txa
    clc
    adc.w #8
    sta.w fq_n
+   rtl
.MACRO FILA                       ; A ja guardado: usa r1=origem r1h=banco r2=tamanho r2h=vram
    ldx.w fq_n
    lda.b r1
    sta.w fq,x
    lda.b r1h
    sta.w fq+2,x
    lda.b r2
    sta.w fq+4,x
    lda.b r2h
    sta.w fq+6,x
    txa
    clc
    adc.w #8
    sta.w fq_n
.ENDM

; ---- pede as poses que mudaram, dentro do orcamento g_orc (bytes)
fila_poses:
    ldx.w #0
    jsr fila_uma
    lda.w dois
    beq +
        ldx.w #2
        jsr fila_uma
+
    lda.w g_tempo
    and.w #3
    sta.b r10
    lda.w #4
    sta.b r10+2
-   lda.b r10
    inc a
    and.w #3
    sta.b r10
    inc a
    asl a
    tax
    jsr fila_uma
    dec.b r10+2
    bne -
    rtl
fila_uma:                         ; X = ator*2
    stx.b r9
    lda.l tb_ofs,x
    tax
    lda.w at+A_EST,x
    bne +
        rts
+   lda.w at+A_POSE,x
    cmp.w at+A_POSEV,x
    bne +
        rts
+   cmp.w #$FFFF
    bne +
        sta.w at+A_POSEV,x
        rts
+   sta.b r3                      ; pose
    stx.b r3h
    lda.w at+A_FAM,x
    asl a
    asl a
    asl a
    asl a
    asl a
    tax
    lda.l d_chtab+16,x
    sta.b r0h
    lda.b r3
    asl a
    asl a
    asl a
    clc
    adc.l d_chtab+12,x
    sta.b r0
    ldy.w #2
    lda.b [r0],y
    sta.b r4                      ; banco, n
    lda.w dois                    ; dois jogadores: a faixa larga e' uma so; se o parceiro esta nela, espera
    beq @cabe
    lda.w dofl
    bne @cabe
    lda.b r9
    cmp.w #4
    bcs @cabe
    lda.b r4+1
    and.w #$00FF
    cmp.w #17
    bcc @cabe
    lda.b r9
    eor.w #2
    tax
    lda.w ae,x
    beq @cabe
    lda.w largo,x
    beq @cabe
        rts
@cabe:
    lda.b r4
    xba
    and.w #$00FF
    xba
    lsr a                         ; n*128
    cmp.w g_orc
    bcc +
    beq +
        rts
+   sta.b r5
    lda.w g_orc
    sec
    sbc.b r5
    sta.w g_orc
    lsr.b r5                      ; n*64 = metade de cima
    lda.b r4
    and.w #$00FF                  ; endereco ja resolvido por liga.py
    ora.w #$8000                  ; VMAIN $80
    sta.b r1h
    ldx.b r3h
    lda.b r3
    sta.w at+A_POSEV,x
    lda.b [r0]
    sta.b r4                      ; origem de cima
    clc
    adc.b r5
    sta.b r4h                     ; origem de baixo
    lda.b r9
    clc
    adc.w dofl
    tax
    lda.l tb_vram,x
    sta.b r3                      ; destino
    lda.w dois
    beq @dest
    lda.w dofl
    bne @dest
    ldx.b r9
    cpx.w #4
    bcs @dest
    stz.w largo,x
    lda.b r5                      ; n*64: mais de 16 celulas?
    cmp.w #1025
    bcc @dest
    inc.w largo,x
    cpx.w #2
    bne @dest
    lda.w #$4400
    sta.b r3
@dest:
    lda.b r5                      ; pose sem nenhum bloco: nada a copiar (tamanho 0 no DMA = 64 KB)
    bne @grupo
        rts
@grupo:
    lda.b r5
    cmp.w #512
    bcc +
        lda.w #512
+   sta.b r2
    lda.b r4
    sta.b r1
    lda.b r3
    sta.b r2h
    FILA
    lda.b r4h
    sta.b r1
    lda.b r3
    clc
    adc.w #$0100
    sta.b r2h
    FILA
    lda.b r5
    sec
    sbc.w #512
    bcc @fim
    beq @fim
    sta.b r5
    lda.b r4
    clc
    adc.w #512
    sta.b r4
    lda.b r4h
    clc
    adc.w #512
    sta.b r4h
    lda.b r3
    clc
    adc.w #$0200
    sta.b r3
    jmp @grupo
@fim:
    rts

; ---- mapa: palavras de 16 bits (bits 0-12 = desenho no dicionario da cena, 13-15 = paleta). cn+16 = tabela dos ponteiros de coluna,
; cn+32 = enderecos dos pedacos do dicionario (512 desenhos cada), cn+64 = bancos
.define CN_COL 16
.define CN_TE 32
.define CN_TB 64
; coluna g_col (linhas g_lt a g_lt+25): junta os desenhos em bcol (WRAM) por DMA e pede uma copia so
coluna:
    lda.w cn_bk
    sta.b r0h
    sta.b r1h
    lda.w g_col
    asl a
    tay
    asl a
    tax
    lda.l d_col,x                 ; primeiro tile da coluna na VRAM
    sta.b r4
    lda.l d_col+2,x               ; endereco no mapa
    sta.b r4h
    lda.w cn+CN_COL
    sta.b r0
    lda.b [r0],y
    sta.b r1                      ; ponteiro da coluna (ja descontada a primeira linha)
    lda.w g_lt
    asl a
    sta.b r2                      ; linha*2
    asl a
    tax
    lda.l d_linha,x
    sta.b r5                      ; lugar no anel
    stx.b r3
    lda.w #26
    sta.b r3h
    sep #$20
    lda.b #$80
    sta.l $004311
    lda.b #0
    sta.l $004310
    sta.l $002183
    rep #$20
    lda.w #bcol
    sta.b r9
    lda.b r5
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.b r9
    sta.l $002181
@um:
    ldy.b r2
    lda.b [r1],y
    sta.b r10
    xba
    and.w #$001E
    tax
    lda.b r10
    and.w #$01FF
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.w cn+CN_TE,x
    sta.l $004312
    lda.w #32
    sta.l $004315
    lda.w cn+CN_TB,x
    sep #$20
    sta.l $004314
    lda.b #2
    sta.l $00420B
    rep #$20
    ldx.b r3
    lda.l d_linha+2,x
    tax
    lda.b r10
    and.w #$E000
    lsr a
    lsr a
    lsr a
    clc
    adc.w #$0800                  ; paletas 2 a 6
    clc
    adc.b r5
    adc.b r4
    sta.w mcol,x
    inc.b r2
    inc.b r2
    lda.b r3
    clc
    adc.w #4
    sta.b r3
    lda.b r5
    inc a
    cmp.w #26
    bcc +
        lda.b r9
        sta.l $002181
        lda.w #0
+   sta.b r5
    dec.b r3h
    bne @um
    lda.b r9
    sta.b r1
    lda.w #$807E
    sta.b r1h
    lda.w #832
    sta.b r2
    lda.b r4
    asl a
    asl a
    asl a
    asl a
    sta.b r2h
    FILA
    lda.w #mcol
    sta.b r1
    lda.w #$817E
    sta.b r1h
    lda.w #64
    sta.b r2
    lda.b r4h
    sta.b r2h
    FILA
    rtl

; ---- linha g_lin (colunas g_ce a g_ce+33): lista para a interrupcao copiar
linha:
    lda.w cn_bk
    sta.b r0h
    sta.b r1h
    lda.w g_lin
    asl a
    sta.b r2                      ; linha*2
    asl a
    tax
    lda.l d_linha,x
    sta.b r5
    lda.l d_linha+2,x
    asl a
    asl a
    asl a
    asl a
    clc
    adc.w #$3800
    sta.b r4h
    lda.w g_ce
    sta.b r3
    asl a
    clc
    adc.w cn+CN_COL
    sta.b r0                      ; ponteiro na tabela de colunas
    ldy.w #0
@um:
    sty.b r3h
    lda.b [r0]
    sta.b r1
    inc.b r0
    inc.b r0
    ldy.b r2
    lda.b [r1],y
    sta.b r10
    ldy.b r3h
    xba
    and.w #$001E
    tax
    lda.b r10
    and.w #$01FF
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.w cn+CN_TE,x
    sta.w lt_src,y
    lda.w cn+CN_TB,x
    sta.w lt_bk,y
    lda.b r3
    asl a
    asl a
    tax
    lda.l d_col,x
    clc
    adc.b r5
    sta.b r9
    asl a
    asl a
    asl a
    asl a
    sta.w lt_vr,y
    lda.b r3
    and.w #63
    asl a
    tax
    lda.b r10
    and.w #$E000
    lsr a
    lsr a
    lsr a
    clc
    adc.w #$0800
    ora.b r9
    sta.w mlin,x
    inc.b r3
    iny
    iny
    cpy.w #68
    bne @um
    sty.w lt_n
    lda.w #mlin
    sta.b r1
    lda.w #$807E
    sta.b r1h
    lda.w #64
    sta.b r2
    lda.b r4h
    sta.b r2h
    FILA
    lda.w #mlin+64
    sta.b r1
    lda.b r4h
    clc
    adc.w #$0400
    sta.b r2h
    FILA
    rtl

; ---- abre um bloco comprimido (formato em ferramentas/c/lz.c): g_src, g_bk -> $7F:g_dst. Devolve em g_dst o fim do que escreveu
abre_lz:
    stz.b r0
    lda.w g_bk
    sta.b r0h
    ldy.w g_src
    ldx.w g_dst
@t:
    lda.b [r0],y
    iny
    and.w #$00FF
    sta.b r1
    lsr a
    lsr a
    lsr a
    lsr a
    sta.b r2
    beq @copia
    cmp.w #15
    bne @lit
-   lda.b [r0],y
    iny
    and.w #$00FF
    sta.b r3
    clc
    adc.b r2
    sta.b r2
    lda.b r3
    cmp.w #$00FF
    beq -
@lit:
-   lda.b [r0],y
    sta.l $7F0000,x
    iny
    iny
    inx
    inx
    dec.b r2
    bne -
@copia:
    lda.b r1
    and.w #15
    inc a
    sta.b r2
    cmp.w #16
    bne +
-   lda.b [r0],y
    iny
    and.w #$00FF
    sta.b r3
    clc
    adc.b r2
    sta.b r2
    lda.b r3
    cmp.w #$00FF
    beq -
+   lda.b [r0],y
    beq @fim
    iny
    iny
    asl a
    sta.b r3
    sty.b r4
    txa
    tay
    sec
    sbc.b r3
    tax
    lda.b r2
    asl a
    dec a
    phb
    .DB $54,$7F,$7F                   ; mvn dentro do banco $7F, um byte de cada vez
    plb
    tyx
    ldy.b r4
    jmp @t
@fim:
    stx.w g_dst
    rtl

; ---- traz dados da ROM para a WRAM: g_src, g_bk (banco), g_tam, g_vr = destino em $7E
traz:
    lda.w g_tam
    bne +
        rtl
+   lda.w g_bk
    cmp.w #$7F
    bne +
        ldx.w g_src                   ; da propria WRAM (cena aberta por abre_lz): o DMA nao serve
        ldy.w g_vr
        lda.w g_tam
        dec a
        phb
        .DB $54,$7E,$7F               ; mvn: destino $7E, origem $7F
        plb
        rtl
+   lda.w g_tam
   sta.l $004315
    lda.w g_src
    sta.l $004312
    lda.w g_vr
    sta.l $002181
    lda.w #$8000
    sta.l $004310
    lda.w g_bk
    sep #$20
    sta.l $004314
    lda.b #0
    sta.l $002183
    lda.b #2
    sta.l $00420B
    rep #$20
    rtl

; ---- celulas de uma pose inteira na tela, da ultima (Y) para a primeira; entra no lugar certo pelo endereco em r10
vai_r10:
    jmp (tcc__r10)
rd23:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+94,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+92,x
    dey
    dey
rd22:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+90,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+88,x
    dey
    dey
rd21:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+86,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+84,x
    dey
    dey
rd20:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+82,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+80,x
    dey
    dey
rd19:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+78,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+76,x
    dey
    dey
rd18:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+74,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+72,x
    dey
    dey
rd17:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+70,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+68,x
    dey
    dey
rd16:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+66,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+64,x
    dey
    dey
rd15:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+62,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+60,x
    dey
    dey
rd14:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+58,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+56,x
    dey
    dey
rd13:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+54,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+52,x
    dey
    dey
rd12:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+50,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+48,x
    dey
    dey
rd11:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+46,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+44,x
    dey
    dey
rd10:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+42,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+40,x
    dey
    dey
rd9:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+38,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+36,x
    dey
    dey
rd8:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+34,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+32,x
    dey
    dey
rd7:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+30,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+28,x
    dey
    dey
rd6:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+26,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+24,x
    dey
    dey
rd5:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+22,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+20,x
    dey
    dey
rd4:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+18,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+16,x
    dey
    dey
rd3:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+14,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+12,x
    dey
    dey
rd2:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+10,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+8,x
    dey
    dey
rd1:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+6,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+4,x
    dey
    dey
rd0:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+2,x
    lda.b [r0],y
    adc.b r5
    sta.w oamMemory+0,x
    dey
    dey
    rts
re23:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+94,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+92,x
    dey
    dey
re22:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+90,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+88,x
    dey
    dey
re21:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+86,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+84,x
    dey
    dey
re20:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+82,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+80,x
    dey
    dey
re19:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+78,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+76,x
    dey
    dey
re18:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+74,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+72,x
    dey
    dey
re17:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+70,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+68,x
    dey
    dey
re16:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+66,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+64,x
    dey
    dey
re15:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+62,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+60,x
    dey
    dey
re14:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+58,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+56,x
    dey
    dey
re13:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+54,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+52,x
    dey
    dey
re12:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+50,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+48,x
    dey
    dey
re11:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+46,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+44,x
    dey
    dey
re10:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+42,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+40,x
    dey
    dey
re9:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+38,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+36,x
    dey
    dey
re8:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+34,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+32,x
    dey
    dey
re7:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+30,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+28,x
    dey
    dey
re6:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+26,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+24,x
    dey
    dey
re5:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+22,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+20,x
    dey
    dey
re4:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+18,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+16,x
    dey
    dey
re3:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+14,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+12,x
    dey
    dey
re2:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+10,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+8,x
    dey
    dey
re1:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+6,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+4,x
    dey
    dey
re0:
    lda.w celt,y
    clc
    adc.b r3
    sta.w oamMemory+2,x
    lda.b [r0],y
    eor.w #$00FF
    adc.b r5
    sta.w oamMemory+0,x
    dey
    dey
    rts
; ---- ordena os desenhos por d_k (maior primeiro = mais perto) e monta os sprites
monta_oam:
    stz.w d_o
    ldx.w #2
@ins:
    txa
    lsr a
    cmp.w d_n
    bcc +
        jmp @ordenado
+   stx.b r0                      ; X = posicao*2
    lda.w d_k,x
    sta.b r1
-   cpx.w #0                      ; nunca indexar com X negativo: cairia no banco seguinte
    beq +
    ldy.w d_o-2,x
    lda.w d_k,y
    cmp.b r1
    bcs +
    tya
    sta.w d_o,x
    dex
    dex
    bra -
+   lda.b r0
    sta.w d_o,x
    tax
    inx
    inx
    bra @ins
@ordenado:
    ldx.w #30                     ; tabela alta: todos 16x16 com x de 0 a 255
    lda.w #$AAAA
-   sta.w oamMemory+512,x
    dex
    dex
    bpl -
    stz.b r9                      ; desenho atual*2
    ldx.w #0                      ; posicao no OAM
@desenho:
    lda.b r9
    lsr a
    cmp.w d_tot
    bcc +
        jmp @limpa
+   ldy.b r9
    lda.w d_o,y
    tay
    lda.w d_y,y
    sec
    sbc.w #112                    ; +16-128
    sta.b r2
    lda.w d_x,y
    sta.b r1
    lda.w d_f,y
    sta.b r4h                     ; 0 ou $4000 (espelhado)
    lda.w d_t,y
    cmp.w #$0100
    bcc @ator
    jmp @fixo
@ator:
    phx
    asl a
    sta.b r9+2
    clc
    adc.w dofl
    tax
    lda.l tb_tile,x
    ldx.b r9+2
    cpx.w #2
    bne +
    ldy.w largo+2
    beq +
        lda.w #$2440              ; segundo jogador com pose larga: comeca na faixa 2
+   sta.b r3
    lda.l tb_ofs,x
    tax
    lda.w at+A_POSEV,x
    cmp.w #$FFFF
    bne +
        plx
        jmp @prox
+   sta.b r5
    lda.b r3
    ora.b r4h
    sta.b r3
    lda.w at+A_FAM,x
    asl a
    asl a
    asl a
    asl a
    asl a
    tax
    lda.l d_chtab+16,x
    sta.b r0h
    lda.b r5
    asl a
    asl a
    asl a
    clc
    adc.l d_chtab+12,x
    sta.b r0
    ldy.w #2
    lda.b [r0],y
    xba
    and.w #$00FF
    sta.b r9+2                    ; numero de celulas
    ldy.w #6
    lda.b [r0],y
    sta.b r5
    ldy.w #4
    lda.b [r0],y
    sta.b r0
    plx
    lda.b r9+2
    bne +
        jmp @prox                 ; pose sem celulas
+   txa                           ; cabe no OAM?
    lsr a
    lsr a
    clc
    adc.b r9+2
    cmp.w #129
    bcc +
        jmp @prox
+   lda.b r1                      ; inteiro dentro da tela? r5 = ate onde a pose vai para os lados
    cmp.w #257
    bcs @cortar                   ; centro fora da tela (negativo tambem)
    cmp.b r5
    bcc @cortar
    clc
    adc.b r5
    cmp.w #257
    bcs @cortar
    lda.b r2
    cmp.w #$FF98                  ; y de 8 em diante: nao passa do topo (tela+16-128)
    bcs +
    cmp.w #104
    bcc +
@cortar:
    ldy.w #0
    jmp @corta
+   lda.b r2
    sec
    sbc.w #16
    xba
    and.w #$FF00
    sta.b r5
    lda.b r9+2
    asl a
    tay                           ; Y = 2*celulas; X = lugar no OAM
    dey
    dey
    phx
    tax
    lda.b r4h
    bne @rapesq
    lda.l tb_rd,x
    sta.b r10
    plx
    lda.b r1
    sec
    sbc.w #128
    clc
    adc.b r5                      ; soma com empresta: o byte de cima compensa
    sta.b r5
    jsr vai_r10
    bra @posto
@rapesq:
    lda.l tb_re,x
    sta.b r10
    plx
    lda.b r1
    sec
    sbc.w #143                    ; x = centro+112-cx = (centro-143)+(255-cx)
    clc
    adc.b r5
    sta.b r5
    jsr vai_r10
@posto:
    txa
    lsr a
    lsr a
    clc
    adc.b r9+2
    asl a
    asl a
    tax
    jmp @prox
@corta:
    lda.b r4h
    beq @direita
    lda.b r1
    clc
    adc.w #128
    sta.b r1
    jmp @esquerda
@direita:
    lda.b r1
    sec
    sbc.w #112
    sta.b r1
@cd:
    lda.b [r0],y
    sta.b r4
    and.w #$00FF
    clc
    adc.b r1
    cmp.w #272
    bcs @cdfora
    sbc.w #15
    sta.b r5
    lda.b r4+1
    and.w #$00FF
    clc
    adc.b r2
    cmp.w #240
    bcs @cdfora
    sbc.w #15
    xba
    and.w #$FF00
    sta.b r4
    lda.b r5
    and.w #$00FF
    ora.b r4
    sta.w oamMemory,x
    lda.b r3
    sta.w oamMemory+2,x
    inx
    inx
    inx
    inx
    lda.b r5
    bpl @cdfora
    jsr alto
@cdfora:
    iny
    iny
    lda.b r3
    inc a
    inc a
    bit.w #$000F
    bne +
        clc
        adc.w #16
+   sta.b r3
    dec.b r9+2
    bne @cd
    jmp @prox
@esquerda:
@ce:
    lda.b [r0],y
    sta.b r4
    and.w #$00FF
    eor.w #$FFFF
    sec
    adc.b r1
    cmp.w #272
    bcs @cefora
    sbc.w #15
    sta.b r5
    lda.b r4+1
    and.w #$00FF
    clc
    adc.b r2
    cmp.w #240
    bcs @cefora
    sbc.w #15
    xba
    and.w #$FF00
    sta.b r4
    lda.b r5
    and.w #$00FF
    ora.b r4
    sta.w oamMemory,x
    lda.b r3
    sta.w oamMemory+2,x
    inx
    inx
    inx
    inx
    lda.b r5
    bpl @cefora
    jsr alto
@cefora:
    iny
    iny
    lda.b r3
    inc a
    inc a
    bit.w #$000F
    bne +
        clc
        adc.w #16
+   sta.b r3
    dec.b r9+2
    bne @ce
@prox:
    inc.b r9
    inc.b r9
    jmp @desenho
@fixo:                            ; desenho fixo: 4 bytes por celula (x,y,tile,atributo)
    and.w #$00FF
    asl a
    phx
    tax
    lda.l d_meta,x
    sta.b r0
    lda.w #:d_meta
    sta.b r0h
    lda.b [r0]
    and.w #$00FF
    sta.b r9+2
    inc.b r0
    plx
    txa
    lsr a
    lsr a
    clc
    adc.b r9+2
    cmp.w #129
    bcc +
        jmp @prox
+   ldy.w #0
    lda.b r1
    cmp.w #48
    bcc @fcorta
    cmp.w #209
    bcs @fcorta
    lda.b r2
    cmp.w #$FF98
    bcs +
    cmp.w #104
    bcs @fcorta
+   bit.b r4h
    bvs @fcorta
    sec
    sbc.w #16
    xba
    and.w #$FF00
    clc
    adc.b r1
    sec
    sbc.w #128
    sta.b r5
@rf:
    lda.b [r0],y
    clc
    adc.b r5
    sta.w oamMemory,x
    iny
    iny
    lda.b [r0],y
    eor.b r4h
    sta.w oamMemory+2,x
    iny
    iny
    inx
    inx
    inx
    inx
    dec.b r9+2
    bne @rf
    jmp @prox
@fcorta:
    bit.b r4h
    bvc +
        lda.b r1
        clc
        adc.w #128
        sta.b r1
        bra @cf
+   lda.b r1
    sec
    sbc.w #112
    sta.b r1
@cf:
    lda.b [r0],y
    sta.b r4
    and.w #$00FF
    bit.b r4h                     ; bit 14 -> V
    bvc +
        eor.w #$FFFF
        inc a
+   clc
    adc.b r1
    cmp.w #272
    bcs @cffora
    sbc.w #15
    sta.b r5
    lda.b r4+1
    and.w #$00FF
    clc
    adc.b r2
    cmp.w #240
    bcs @cffora
    sbc.w #15
    xba
    and.w #$FF00
    sta.b r4
    lda.b r5
    and.w #$00FF
    ora.b r4
    sta.w oamMemory,x
    iny
    iny
    lda.b [r0],y
    dey
    dey
    eor.b r4h
    sta.w oamMemory+2,x
    inx
    inx
    inx
    inx
    lda.b r5
    bpl @cffora
    jsr alto
@cffora:
    iny
    iny
    iny
    iny
    dec.b r9+2
    bne @cf
    jmp @prox
@limpa:                           ; esconde so os que estavam em uso no quadro anterior
    stx.b r0
-   cpx.w g_noam
    bcs +
    lda.w #$E000
    sta.w oamMemory,x
    inx
    inx
    inx
    inx
    bra -
+   lda.b r0
    sta.w g_noam
    rtl
alto:                             ; sprite anterior a X passa da borda esquerda: liga o bit 8 de x
    phy
    phx
    dex
    dex
    dex
    dex
    txa
    lsr a
    lsr a
    and.w #7
    asl a
    asl a
    tay                           ; 2 bits por sprite, 8 por palavra
    txa
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    asl a
    sta.b r10
    tya
    tax
    lda.l tb_bit,x
    ldx.b r10
    ora.w oamMemory+512,x
    sta.w oamMemory+512,x
    plx
    ply
    rts

; ---- lista de desenhos dos atores (corpo, arma na mao e sombra)
.MACRO POE                        ; A = ordem; Y = desenho*2; r3 = tipo, r0 = x, r4 = y, r5 = espelho
    sta.w d_k,y
    lda.b r3
    sta.w d_t,y
    lda.b r0
    sta.w d_x,y
    lda.b r4
    sta.w d_y,y
    lda.b r5
    sta.w d_f,y
    iny
    iny
.ENDM
desenha:
    lda.w sb_n
    sta.w sb_ant
    stz.w sb_n
    stz.w n_sb
    ldy.w #0
    sty.b r9
@um:
    ldx.b r9
    lda.w ae,x
    bne +
        jmp @prox
+   lda.w ax,x
    sec
    sbc.w camx
    sta.b r0
    clc
    adc.w #60
    cmp.w #377
    bcc +
        jmp @prox
+   lda.w ay,x
    asl a
    inc a
    inc a
    sta.b r1
    lda.w ay,x
    sec
    sbc.w camy
    clc
    adc.w #31
    sta.b r2
    sec
    sbc.w az,x
    sta.b r4
    lda.l tb_ofs,x
    tax
    lda.w at+A_PISCA,x
    beq +
    lda.w g_tempo
    and.w #2
    bne +
        jmp @sombra
+   stz.b r5
    lda.w at+A_DIR,x
    beq +
        lda.w #$4000
        sta.b r5
+   lda.b r9
    lsr a
    sta.b r3
    bne +
        inc.b r1                  ; empate: o jogador fica na frente
+   lda.b r1
    POE
    lda.w at+A_ARMA,x
    bne +
        jmp @sombra
+    lda.w at+A_PF,x
    and.w #4
    bne +
        jmp @sombra
+    stx.b r10
    ldx.b r9
    lda.w ae,x
    ldx.b r10
    cmp.w #6                      ; VOO e CHAO largam a arma
    bne +
        jmp @sombra
+    cmp.w #7
    bne +
        jmp @sombra
+    lda.b r0
    sta.b r10
    lda.b r4
    sta.b r10+2
    lda.w at+A_ROT,x
    inc a
    lsr a
    sta.b r3
    lda.b r5
    beq +
        lda.w #4
        sec
        sbc.b r3
        sta.b r3
        lda.b r0
        sec
        sbc.w at+A_GX,x
        bra ++
+   lda.b r0
    clc
    adc.w at+A_GX,x
++  sta.b r0
    lda.b r4
    sec
    sbc.w at+A_GZ,x
    sta.b r4
    lda.b r3
    and.w #7
    clc
    adc.w #$0100+SP_CANO0
    sta.b r3
    lda.w at+A_ARMA,x
    cmp.w #1
    beq +
        lda.b r3
        clc
        adc.w #SP_FACA0-SP_CANO0
        sta.b r3
+   stz.b r5
    lda.b r1
    inc a
    POE
    lda.b r10
    sta.b r0
@sombra:
    inc.w sb_n
    lda.w sb_ant                  ; 4 ou mais na tela: metade das sombras em cada quadro (o SNES so mostra 34 pedacos de 8 pontos por linha)
    cmp.w #4
    bcc +
        lda.b r9
        lsr a
        eor.w g_tempo
        lsr a
        bcs @prox
+   ldx.w n_sb
    lda.b r0
    sta.w sb_x,x
    lda.b r2
    inc a
    sta.w sb_y,x
    inx
    inx
    stx.w n_sb
@prox:
    inc.b r9
    inc.b r9
    lda.b r9
    cmp.w #10
    beq +
        jmp @um
+   ldx.w #0                      ; objetos do cenario, itens, armas voando e faiscas
@obj:
    lda.w ob+O_TIPO,x
    bne +
@oprox:
        txa
        clc
        adc.w #24
        tax
        cpx.w #24*10
        bcc @obj
        jmp @fecha
+   sta.b r9
    lda.w ob+O_X,x
    sec
    sbc.w camx
    sta.b r0
    clc
    adc.w #40
    cmp.w #337
    bcs @oprox
    lda.w ob+O_Y,x
    asl a
    sta.b r1
    lsr a
    sec
    sbc.w camy
    clc
    adc.w #31
    sec
    sbc.w ob+O_Z,x
    sta.b r4
    stz.b r5
    lda.b r9
    cmp.w #1
    bne @nd
        lda.w ob+O_T,x            ; objeto que quebra: treme ao apanhar
        and.w #2
        beq +
            inc.b r0
+       lda.w ob+O_DIR,x
        beq +
            lda.w #$0020
            sta.b r5
+       lda.w ob+O_EST,x
        clc
        adc.w #$0100+SP_DEST0
        jmp @opoe
@nd:
    cmp.w #2
    bne @ni
        lda.w ob+O_EST,x          ; item no chao
        cmp.w #6
        bne +
            lda.b r0
            sec
            sbc.w #20
            sta.b r0
            lda.w #6
+       asl a
        phx
        tax
        lda.l tb_item,x
        plx
        jmp @opoe
@ni:
    cmp.w #3
    bne @nv
        inc.b r1                  ; arma girando no ar
        inc.b r1
        lda.w ob+O_T,x
        lsr a
        and.w #7
        sta.b r3
        lda.w ob+O_VX,x
        bmi +
            lda.w #7
            sec
            sbc.b r3
            sta.b r3
+       lda.w ob+O_EST,x
        asl a
        phx
        tax
        lda.l tb_item,x
        plx
        clc
        adc.b r3
        jmp @opoe
@nv:
    cmp.w #5
    bne @nt
    lda.w ob+O_DIR,x              ; tiro: O_ITEM = desenho, O_DIR = troca de paleta
    sta.b r5
    inc.b r1
    lda.w ob+O_ITEM,x
    ora.w #$0100
    jmp @opoe
@nt:                              ; faisca ou poeira
    lda.b r1
    clc
    adc.w #30
    sta.b r1
    lda.w ob+O_EST,x
    cmp.w #8
    bne +
        lda.w ob+O_T,x
        bit.w #1
        bne @osai
        cmp.w #8
        lda.w #0
        adc.w #$0100+SP_POEIRA0
        jmp @opoe
+   sta.b r3
    lda.w ob+O_T,x
    lsr a
    lsr a
    cmp.w #3
    bcs @osai
    adc.b r3
    adc.w #$0100+SP_FAISCA0
@opoe:
    sta.b r3
    lda.b r1
    POE
@osai:
    jmp @oprox
@fecha:
    tya
    lsr a
    sta.w d_n
    ldx.w #0                      ; sombras: sempre por ultimo, sem ordenar
-   cpx.w n_sb
    bcs +
    lda.w sb_x,x
    sta.w d_x,y
    lda.w sb_y,x
    sta.w d_y,y
    lda.w #$0100+SP_SOMBRA
    sta.w d_t,y
    lda.w #0
    sta.w d_f,y
    tya
    sta.w d_o,y
    iny
    iny
    inx
    inx
    bra -
+   tya
    lsr a
    sta.w d_tot
    rtl
tb_item: .dw 0, $0100+SP_MACA, $0100+SP_FRANGO, $0100+SP_DINHEIRO, $0100+SP_ESTRELA, $0100+SP_FACA0, $0100+SP_CANO0

; ---- o que e simples nos objetos; os que precisam do C vao para a lista lo_ob
objetos_rapido:
    ldx.w #0
    ldy.w #0
@obj:
    lda.w ob+O_TIPO,x
    beq @prox
    cmp.w #4
    beq @fx
    cmp.w #5
    beq @lista
    cmp.w #3
    beq @lista
    cmp.w #2
    beq @item
    lda.w ob+O_T,x
    beq +
        dec.w ob+O_T,x
+   lda.w #50
@fora:                            ; some quando fica para tras da camera
    clc
    adc.w ob+O_X,x
    sec
    sbc.w camx
    bpl @prox
    stz.w ob+O_TIPO,x
    bra @prox
@item:
    lda.w ob+O_Z,x
    ora.w ob+O_VZ,x
    bne @lista
    lda.w #60
    bra @fora
@fx:
    inc.w ob+O_T,x
    lda.w ob+O_T,x
    cmp.w #15
    bcc @prox
    stz.w ob+O_TIPO,x
    bra @prox
@lista:
    txa
    sta.w lo_ob,y
    iny
    iny
@prox:
    txa
    clc
    adc.w #24
    tax
    cpx.w #24*10
    bcc @obj
    tya
    lsr a
    sta.w n_lo
    rtl

; ---- controle: guarda os botoes por alguns quadros e reconhece frente-frente e o segurar do ataque
.MACRO CONTA
    lda.w \1
    beq +
        dec.w \1
+
.ENDM
; troca as variaveis do jogador da vez com as do parceiro
troca:
.REPEAT 27 INDEX k
    lda.w pad+k*2
    ldx.w outro+k*2
    sta.w outro+k*2
    stx.w pad+k*2
.ENDR
    rtl
le_controle:                      ; do jogador cj
    lda.w cj
    asl a
    tax
    lda.w pad
    eor.w #$FFFF
    and.w pad_keys,x
    sta.w aperta
    lda.w pad_keys,x
    sta.w pad
    CONTA bY
    CONTA bB
    CONTA bA
    CONTA bX
    CONTA carga
    CONTA ff
    CONTA tdir
    lda.w aperta
    beq @nada
    bit.w #$4000                  ; Y
    beq +
        ldx.w #15
        stx.w bY
+   bit.w #$8000                  ; B
    beq +
        ldx.w #10
        stx.w bB
+   bit.w #$0080                  ; A
    beq +
        ldx.w #15
        stx.w bA
+   bit.w #$0040                  ; X
    beq +
        ldx.w #12
        stx.w bX
+   bit.w #$0100                  ; direita
    beq +
        ldx.w #1
        ldy.w #0
        bra @dir
+   bit.w #$0200                  ; esquerda
    beq @nada
        ldx.w #2
        ldy.w #1
@dir:
    lda.w tdir
    beq +
    cpx.w ultdir
    bne +
        lda.w #18
        sta.w ff
        sty.w ffd
+   stx.w ultdir
    lda.w #16
    sta.w tdir
@nada:
    lda.w pad
    bit.w #$4000
    beq +
        lda.w segura
        cmp.w #250
        bcs ++
        inc.w segura
        rtl
+   lda.w segura
    cmp.w #40
    bcc +
        lda.w #12
        sta.w carga
+   stz.w segura
++  rtl

; ---- anda eu.vx,vy com os limites da calcada; na escadaria o chao acompanha; gravidade
move:
    lda.w eu+A_VX
    sta.b r1
    lda.w eu+A_DX
    beq +
        ldx.w eu+A_DIR
        beq ++
        eor.w #$FFFF
        inc a
++      clc
        adc.b r1
        sta.b r1
+   lda.b r1
    bne +
        jmp @vert
+   lda.w eu+A_X
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    and.w #$FFFE
    tax
    lda.w l_wt+2,x
    sec
    sbc.w l_wt,x
    beq @plano
    bmi @desce
    tax                           ; sobe ou desce d*t/8
    lda.w #0
-   clc
    adc.b r1
    dex
    bne -
    bra @ramp
@desce:
    eor.w #$FFFF
    inc a
    tax
    lda.w #0
-   sec
    sbc.b r1
    dex
    bne -
@ramp:
    cmp.w #$8000
    ror a
    cmp.w #$8000
    ror a
    cmp.w #$8000
    ror a
    clc
    adc.w eu+A_Y
    sta.w eu+A_Y
@plano:
    lda.w eu+A_X
    clc
    adc.b r1
    sta.w eu+A_X
    lda.w eu+A_EST
    cmp.w #EST_ENTRA
    beq @vert
    cmp.w #EST_VOO
    bne @pe
        lda.w camx
        clc
        adc.w #8
        asl a
        asl a
        asl a
        asl a
        cmp.w eu+A_X
        bcc +
            ldx.w eu+A_VX
            bpl +
            sta.w eu+A_X
            jsl bate_parede
            bra @vert
+       lda.w camx
        clc
        adc.w #248
        asl a
        asl a
        asl a
        asl a
        cmp.w eu+A_X
        bcs @vert
            ldx.w eu+A_VX
            bmi @vert
            beq @vert
            sta.w eu+A_X
            jsl bate_parede
            bra @vert
@pe:
    ldx.w g_i
    cpx.w ne0
    bcc +
    cmp.w #EST_GOLPE
    bne @vert
+   lda.w camx
    clc
    adc.w #12
    asl a
    asl a
    asl a
    asl a
    cmp.w eu+A_X
    bcc +
        sta.w eu+A_X
+   clc
    adc.w #232*16
    cmp.w eu+A_X
    bcs @vert
        sta.w eu+A_X
@vert:
    lda.w eu+A_Y
    clc
    adc.w eu+A_VY
    sta.w eu+A_Y
    lda.w eu+A_EST
    cmp.w #EST_ENTRA
    beq @queda
    cmp.w #EST_ESPERA
    beq @queda
    lda.w eu+A_X
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    and.w #$FFFE
    tax
    lda.w camy
    clc
    adc.w #188
    cmp.w l_wb,x
    bcc +
        lda.w l_wb,x
+   asl a
    asl a
    asl a
    asl a
    cmp.w eu+A_Y
    bcs +
        sta.w eu+A_Y
+   lda.w l_wt,x
    asl a
    asl a
    asl a
    asl a
    cmp.w eu+A_Y
    bcc @queda
        sta.w eu+A_Y
@queda:
    stz.w pousou
    lda.w eu+A_Z
    beq +
    bpl @cai
+   lda.w eu+A_VZ
    beq @fim
    bmi @fim
@cai:
    lda.w #11
    ldx.w eu+A_GRAV
    cpx.w #16
    beq +
        txa
        and.w #$00FF
        ora.w #11*256
        sta.l $004202
        nop
        nop
        nop
        nop
        lda.l $004216
        lsr a
        lsr a
        lsr a
        lsr a
+   eor.w #$FFFF
    sec
    adc.w eu+A_VZ
    sta.w eu+A_VZ
    clc
    adc.w eu+A_Z
    sta.w eu+A_Z
    beq +
    bpl @fim
+   lda.w eu+A_VZ
    beq +
    bpl @fim
+   stz.w eu+A_Z
    lda.w #1
    sta.w pousou
@fim:
    rtl

; ---- devolve o rascunho e atualiza as copias em pixels
fecha_ator:
    lda.w g_i
    asl a
    tay
    tax
    lda.l tb_ofs,x
    tax
.REPEAT A_TAM/2 INDEX k
    lda.w eu+k*2
    sta.w at+k*2,x
.ENDR
    lda.w eu+A_X
    lsr a
    lsr a
    lsr a
    lsr a
    sta.w ax,y
    lda.w eu+A_Y
    lsr a
    lsr a
    lsr a
    lsr a
    sta.w ay,y
    lda.w eu+A_Z
    bpl +
        lda.w #0
+   lsr a
    lsr a
    lsr a
    lsr a
    lsr a
    sta.w az,y
    lda.w eu+A_EST
    sta.w ae,y
    lda.w eu+A_VIDA
    sta.w av,y
    lda.w eu+A_AI
    sta.w aai,y
    rtl

; ---- executa a fila agora (tela desligada)
descarrega:
    php
    phd
    rep #$30
    lda.w #$4300
    tcd
    jsr copia_fila
    pld
    plp
    rtl
copia_fila:
    lda.w #$1801
    sta.b $00
    ldx.w #0
-   cpx.w fq_n
    bcs +
    lda.w fq,x
    sta.b $02
    lda.w fq+4,x
    sta.b $05
    lda.w fq+6,x
    sta.l $002116
    lda.w fq+2,x
    sep #$20
    sta.b $04
    xba
    sta.l $002115
    lda.b #1
    sta.l $00420B
    rep #$20
    txa
    clc
    adc.w #8
    tax
    bra -
+   stz.w fq_n
    lda.w lt_n                    ; linha do cenario: 34 tiles espalhados
    beq @sem
    sta.w g_ltc
    stz.w lt_n
    sep #$20
    lda.b #$80
    sta.l $002115
    rep #$20
    ldx.w #0
-   lda.w lt_src,x
    sta.b $02
    lda.w #32
    sta.b $05
    lda.w lt_vr,x
    sta.l $002116
    sep #$20
    lda.w lt_bk,x
    sta.b $04
    lda.b #1
    sta.l $00420B
    rep #$20
    inx
    inx
    cpx.w g_ltc
    bcc -
@sem:
    lda.w cg_n                    ; cores: ate 12 pedidos (origem, banco, cor inicial, bytes)
    beq @fimc
    lda.w #$2202
    sta.b $00
    ldx.w #0
-   lda.w cg_f,x
    sta.b $02
    lda.w cg_f+6,x
    sta.b $05
    sep #$20
    lda.w cg_f+2,x
    sta.b $04
    lda.w cg_f+4,x
    sta.l $002121
    lda.b #1
    sta.l $00420B
    rep #$20
    txa
    clc
    adc.w #8
    tax
    cpx.w cg_n
    bcc -
    stz.w cg_n
@fimc:
    rts

; ---- interrupcao vertical
nmi_jogo:
    lda.l vblank_flag
    and.w #$00FF
    bne +
        rtl
+   phd
    lda.w #$4300
    tcd
    sep #$20
    lda.b #$80                    ; se a copia passar do intervalo, as primeiras linhas saem pretas
    sta.l $002100
    rep #$20
    jsr copia_fila
    sep #$20
    lda.w s_bg1x
    sta.l $00210D
    lda.w s_bg1x+1
    sta.l $00210D
    lda.w s_bg1y
    sta.l $00210E
    lda.w s_bg1y+1
    sta.l $00210E
    lda.w s_luz
    sta.l $002100
    rep #$20
    lda.w s_bg2x
    sta.w ht_bg2+6
    lda.w s_bg2y
    sta.w ht_bg2+8
    pld
    rtl
.ENDS

; volta para a tela SEGA: devolve o SPC ao IPL (comando 7 do SNESMOD) e parte de novo pelo banco $00, que desvia para a abertura
.SECTION ".nucleo_sega" SUPERFREE
volta_sega:
    sei
    sep #$20
    lda.b #0
    pha
    plb
    stz.w $4200
    stz.w $420C
    lda.b #$8F
    sta.w $2100
    lda.w spc_v
-   cmp.w $2141
    bne -
    lda.b #7
    sta.w $2140
    lda.w spc_v
    eor.b #$80
    ora.b #1
    sta.w $2141
    sec
    xce
    .DB $5C
    .DW tcc__start
    .DB $00
.ENDS
