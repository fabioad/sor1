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
tb_vram: .dw $4000, $4600, $4A00, $4E00, $5200
tb_tile: .dw 0, $0060, $00A0, $00E0, $0120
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
    lda.w eu+A_TIPO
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
pose_giro:
    ldy.w #0
    jsr ficha
    lda.b r0
    clc
    adc.w #96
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
    lda.w at+A_TIPO,x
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
    and.w #$00FF
    clc
    adc.l d_chtab+18,x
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
    ldx.b r9
    lda.l tb_vram,x
    sta.b r3                      ; destino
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

; ---- coluna g_col do cenario (linhas g_lt a g_lt+25)
coluna:
    lda.w g_lt
    asl a
    asl a
    tax
    lda.l d_linha,x
    sta.b r5                      ; posicao da primeira linha no anel
    lda.w g_col
    asl a
    asl a
    asl a
    tax
    lda.l d_fase_col+2,x
    ora.w #$8000
    sta.b r1h
    lda.l d_fase_col+4,x
    sta.b r4                      ; primeiro tile da coluna
    lda.l d_fase_col+6,x
    sta.b r4h                     ; endereco no mapa
    lda.w g_lt
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.l d_fase_col,x
    sta.b r1
    lda.w #26
    sec
    sbc.b r5
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b r2
    lda.b r4
    clc
    adc.b r5
    asl a
    asl a
    asl a
    asl a
    sta.b r2h
    FILA
    lda.b r5
    beq +
        lda.b r1
        clc
        adc.b r2
        sta.b r1
        lda.b r5
        asl a
        asl a
        asl a
        asl a
        asl a
        sta.b r2
        lda.b r4
        asl a
        asl a
        asl a
        asl a
        sta.b r2h
        FILA
+   ; mapa: 26 entradas
    lda.w g_col                   ; col*66 + g_lt
    asl a
    sta.b r0
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.b r0
    adc.w g_lt
    clc
    adc.w #d_fase_atr
    dec a                         ; le a palavra anterior: o atributo cai no byte alto
    sta.b r0
    lda.w #:d_fase_atr
    sta.b r0h
    lda.w g_lt
    asl a
    asl a
    sta.b r3
    lda.w #26
    sta.b r3h
-   ldx.b r3
    lda.l d_linha,x
    clc
    adc.b r4
    sta.b r5
    lda.l d_linha+2,x
    tax
    lda.b [r0]
    and.w #$FF00
    ora.b r5
    sta.w mcol,x
    inc.b r0
    lda.b r3
    clc
    adc.w #4
    sta.b r3
    dec.b r3h
    bne -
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

; ---- linha g_lin do cenario (colunas g_ce a g_ce+33): lista para a interrupcao copiar
linha:
    lda.w g_lin
    asl a
    asl a
    tax
    lda.l d_linha,x
    sta.b r5                      ; posicao no anel
    lda.l d_linha+2,x
    asl a
    asl a
    asl a
    asl a
    clc
    adc.w #$3800
    sta.b r4h                     ; endereco no mapa
    lda.w g_lin
    asl a
    asl a
    asl a
    asl a
    asl a
    sta.b r4                      ; linha*32
    lda.w g_ce                    ; atributos: col*66+linha
    asl a
    sta.b r0
    asl a
    asl a
    asl a
    asl a
    asl a
    clc
    adc.b r0
    adc.w g_lin
    clc
    adc.w #d_fase_atr
    dec a
    sta.b r0
    lda.w #:d_fase_atr
    sta.b r0h
    lda.w g_ce
    sta.b r3
    ldy.w #0
-   lda.b r3
    asl a
    asl a
    asl a
    tax
    lda.l d_fase_col,x
    clc
    adc.b r4
    sta.w lt_src,y
    lda.l d_fase_col+2,x
    sta.w lt_bk,y
    lda.l d_fase_col+4,x
    clc
    adc.b r5
    sta.b r2
    asl a
    asl a
    asl a
    asl a
    sta.w lt_vr,y
    lda.b r3
    and.w #63
    asl a
    tax
    lda.b [r0]
    and.w #$FF00
    ora.b r2
    sta.w mlin,x
    lda.b r0
    clc
    adc.w #66
    sta.b r0
    inc.b r3
    iny
    iny
    cpy.w #68
    bne -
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
    tax
    lda.l tb_tile,x
    sta.b r3
    lda.l tb_ofs,x
    tax
    lda.w at+A_POSEV,x
    cmp.w #$FFFF
    bne +
        plx
        jmp @prox
+   sta.b r5
    lda.w at+A_TIPO,x
    cmp.w #5
    bcs +
        lda.w #3                  ; jogador: paleta 0
+   sec
    sbc.w #3
    xba
    asl a
    ora.w #$2000                  ; prioridade 2
    ora.b r4h
    ora.b r3
    sta.b r3
    lda.w at+A_TIPO,x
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
+   ldy.w #0
    lda.b r1                      ; inteiro dentro da tela? (celulas vao ate 112 pontos do centro)
    cmp.w #72
    bcs +
@cortar:
    jmp @corta
+   cmp.w #184
    bcs @cortar
    lda.b r2
    cmp.w #$FF98                  ; y de 8 em diante: nao passa do topo (tela+16-128)
    bcs +
    cmp.w #104
    bcs @cortar
+   lda.b r2
    sec
    sbc.w #16
    xba
    and.w #$FF00
    sta.b r5
    lda.b r4h
    bne @rapesq
    lda.b r1
    sec
    sbc.w #128
    clc
    adc.b r5                      ; soma com empresta: o byte de cima compensa
    sta.b r5
@rd:
    lda.b [r0],y
    clc
    adc.b r5
    sta.w oamMemory,x
    lda.b r3
    sta.w oamMemory+2,x
    inc a
    inc a
    bit.w #$000F
    bne +
        clc
        adc.w #16
+   sta.b r3
    iny
    iny
    inx
    inx
    inx
    inx
    dec.b r9+2
    bne @rd
    jmp @prox
@rapesq:
    lda.b r1
    sec
    sbc.w #143                    ; x = centro+112-cx = (centro-143)+(255-cx)
    clc
    adc.b r5
    sta.b r5
@re:
    lda.b [r0],y
    eor.w #$00FF
    clc
    adc.b r5
    sta.w oamMemory,x
    lda.b r3
    sta.w oamMemory+2,x
    inc a
    inc a
    bit.w #$000F
    bne +
        clc
        adc.w #16
+   sta.b r3
    iny
    iny
    inx
    inx
    inx
    inx
    dec.b r9+2
    bne @re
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
    cmp.w #72
    bcc @fcorta
    cmp.w #184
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
    ldx.w n_sb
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
@nv:                              ; faisca ou poeira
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
le_controle:
    lda.w pad
    eor.w #$FFFF
    and.w pad_keys
    sta.w aperta
    lda.w pad_keys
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
    lda.l d_lim_wt+2,x
    sec
    sbc.l d_lim_wt,x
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
    beq +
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
    cmp.l d_lim_wb,x
    bcc +
        lda.l d_lim_wb,x
+   asl a
    asl a
    asl a
    asl a
    cmp.w eu+A_Y
    bcs +
        sta.w eu+A_Y
+   lda.l d_lim_wt,x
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
    lda.w cg_tam                  ; cores
    beq +
    sta.b $05
    stz.w cg_tam
    lda.w #$2202
    sta.b $00
    lda.w cg_src
    sta.b $02
    sep #$20
    lda.w cg_bk
    sta.b $04
    lda.w cg_ad
    sta.l $002121
    lda.b #1
    sta.l $00420B
    rep #$20
+   rts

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
