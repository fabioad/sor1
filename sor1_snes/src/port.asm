; camada SNES do port: runtime do codigo traduzido, VDP, quadro e som
.include "hdr.asm"
.include "src/defs.inc"
.include "src/ram.inc"
.BANK 0 SLOT 0
.BASE $80
.SECTION "nmi_porta" SEMIFREE ORG $8000
nmi_porta:
    jml nmi_real
.IFDEF PERFIL             ; medidor: guarda o PC do programa na linha VPERF
irq_porta:
    rep #$30
    pha
    lda.l $004211
    lda 4,s
    sta.l SPERF
    lda 5,s
    sta.l SPERF+1
    pla
    rti
.ENDIF
.ENDS
.BASE $C0
.BANK 4 SLOT 0
.ORG $6000
.SECTION "port" FORCE
.ACCU 16
.INDEX 16
.16BIT
main:                     ; chamada pelo crt0 da PVSnesLib, ja com a PPU iniciada
    sei
    rep #$30
    lda #0
    tcd
    jsl som_inicia
reinicia:
    rep #$30
    ldx #$1FFF
    txs
    sep #$20
    lda #0
    sta.l $004200
    sta.l $00420C
    lda #$80
    sta.l $002100
    lda #1
    sta.l $00420D
    rep #$20
    lda #ZPJ
    tcd
    ldx #254
    lda #0
-   sta.l ZPJ,x
    dex
    dex
    bpl -
    ldx #SOMV-HT-2
-   sta.l HT,x
    dex
    dex
    bpl -
    tax                   ; RAM do 68000 zerada
-   sta.l $7F0000,x
    inx
    inx
    bne -
    ina
    sta.l PPUBLK
    lda #FILA1
    sta.b QB
    sta.b QP
    lda #d_nada
    sta.b VT
    lda #2
    sta.b VINC
    lda #32
    sta.b OX
    sta.b OXA
    jsl limpa_vram
    lda #$FFFF
    sta.b R10               ; forca a escolha do arranjo
    lda #1
    jsr reg_16
    phb
    pea $0000
    plb
    plb
    sep #$20
    lda #$09                ; fundo 3 na frente de tudo; so o titulo usa
    sta.w $2105
    stz.w $210B
    lda #$03                ; tiles dele em $6000 e mapa em $7800, livres no titulo
    sta.w $210C
    lda #$3C
    sta.w $2109
    stz.w $2111
    stz.w $2111
    lda #$63
    sta.w $2101
    lda #$13
    sta.w $212C
    stz.w $212D
    ldx #0
-   lda.l hdma_regs,x
    sta.w $4330,x
    lda.l hdma_regs+3,x
    sta.w $4331,x
    lda #0
    sta.w $4334,x
    rep #$20
    txa
    clc
    adc #$10
    tax
    sep #$20
    cpx #$40
    bne -
    stz.w $4370             ; canal 7: camadas (TM)
    lda #$2C
    sta.w $4371
    ldx #TMH
    stx.w $4372
    stz.w $4374
    plb
    lda.l $004210
    lda #$81
.IFDEF PERFIL
    lda #$A1
.ENDIF
    sta.l $004200
.IFDEF PERFIL
    cli
.ENDIF
    rep #$20
    pea $7F7F
    plb
    plb
    lda #$00A0            ; console de outro pais, 60 Hz
    sta.b $1C
    stz.b $1E
    jsl L_0034C
-   bra -
hdma_regs:                ; modo e porta dos canais 3 a 6
    .db $00,0,0,$07,0,0,0,0,0,0,0,0,0,0,0,0
    .db $02,0,0,$0E,0,0,0,0,0,0,0,0,0,0,0,0
    .db $02,0,0,$0D,0,0,0,0,0,0,0,0,0,0,0,0
    .db $02,0,0,$0F,0,0,0,0,0,0,0,0,0,0,0,0
.include "src/runtime.asm"
.include "src/vdp.asm"
.include "src/quadro.asm"
.include "src/som.asm"
.include "src/rapido.asm"
.include "src/quente.asm"
.ENDS
