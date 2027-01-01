; partida do SA-1
.ACCU 8
.INDEX 8
sa1_ini:
    sei
    clc
    xce
    rep #$38
    ldx #$37FF
    txs
    lda #$3000
    tcd
    sep #$20
    lda #$80
    sta.l $002227
    lda #$FF
    sta.l $00222A
    lda #0
    sta.l $002225
    rep #$30
.ACCU 16
.INDEX 16
    pea $4141
    plb
    plb
    ldx #$FFFE
    lda #0
-   sta.l $400000,x
    sta.l $410000,x
    sta.l $420000,x
    dex
    dex
    bne -
    sta.l $400000
    sta.l $410000
    sta.l $420000
    ldx #$004E
-   stz.b 0,x
    dex
    dex
    bpl -
    ldx #$009E
-   stz.b $50,x
    dex
    dex
    bpl -
    lda #3
    sta.b QN
    lda #2
    sta.b VINC
    lda #32
    sta.b OX
    lda #512
    sta.l OAMPA
    lda #$FFFF
    sta.b ULT
    ldx #0                ; vagas 1023..1
    lda #1023
-   sta.l $420000+FREES,x
    inx
    inx
    dea
    bne -
    stx.b NFREE
    jsl L_0031C
-   bra -
