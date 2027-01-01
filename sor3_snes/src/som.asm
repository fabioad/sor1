; som, na CPU do SNES: pedidos do SA-1 (fila SOMQ) -> SNESMOD. D = 0
.DEFINE SFXI $808C00      ; por som: residente, tom, quadros, repeticoes
.DEFINE BGS $014E         ; som longo (motor, vento): numero, repeticoes que faltam, prioridade
.DEFINE BGN $0150
.DEFINE BGP $0152
.DEFINE SNP $0154         ; prioridade do pedido
.DEFINE SPRI $0140        ; prioridade do som enviado que esta tocando
.DEFINE SDUR $0142        ; quadros que faltam
.DEFINE SMOD $0144        ; musica carregada
.DEFINE SNR $0146         ; residentes carregados
.DEFINE SW0 $0148
.DEFINE SW1 $014A
.DEFINE SRD $014C         ; aviso de volume baixado (fim aos poucos)
.MACRO SPC1               ; chamada com um parametro de 16 bits em A
    pha
    jsl \1
    rep #$30
    pla
.ENDM
.ACCU 8
.INDEX 16
som_inicia:
    php
    jsl spcBoot
    sep #$20
    rep #$10
    rep #$30
    jsr _banco_mus
    pea $0080             ; efeitos antes da primeira musica
    pea $8000
    jsl spcSetSoundTable
    rep #$30
    pla
    pla
    lda #40               ; regiao de envio: 10 KB
    SPC1 spcAllocateSoundRegion
    lda #$FFFF
    sta.w SMOD
    stz.w SDUR
    stz.w SPRI
    stz.w SNR
    stz.w BGN
    plp
    rtl
.ACCU 16
_banco_mus:
    pea $00A4
    bra +
_banco_res:
    pea $00A3
+   pea $0000
    jsl spcSetBank
    rep #$30
    pla
    pla
    rts

; uma vez por VBlank
som_quadro:
    rep #$30
    lda.w SDUR
    beq _sq_l
    dec.w SDUR
_sq_l:
    lda.w SDUR            ; parou: o som longo continua
    bne +
    lda.w BGN
    beq +
    dec.w BGN
    lda.w BGS
    jsr _bgtoca
+
_sq_r:
    lda.w SOMR
    cmp.w SOMW
    beq _sq_f
    tax
    ina
    ina
    and #$003E
    sta.w SOMR
    lda.w SOMQ+64,x
    and #$00FF
    sta.w SNP
    lda.w SOMQ,x
    jsr _pedido
    bra _sq_r
_sq_f:
    sep #$20
    .db $22                ; jsl $7E:spcProcess (copia na WRAM)
    .dw spcProcess
    .db $7E
    sep #$20
    rtl
.ACCU 16
_pedido:                  ; A = id: 0-2 comandos, 1xx musica, 2xx voz, 3xx efeito FM, 4xx efeito PSG
    cmp #$0100
    bcc _p_cmd
    cmp #$0200
    bcc _p_mus
    cmp #$0260
    bcs +
    and #$00FF
    bra _p_som
+   cmp #$0340
    bcc _p_r
    cmp #$0396
    bcs +
    sbc #$0340-$60-1      ; (carry = 0)
    bra _p_som
+   cmp #$04A0
    bcc _p_r
    cmp #$04A6
    bcs _p_r
    sbc #$04A0-$B8-1
    bra _p_som
_p_r:
    rts
_p_cmd:
    bit.w SMOD            ; nada carregado ainda: nao ha o que parar
    bmi _p_r
    cmp #0
    beq _p_para
    cmp #1
    beq _p_fim
    cmp #2
    bne _p_r
    jsl spcResumeMusic
    rep #$30
    lda #255
    SPC1 spcSetModuleVolume
    rts
_p_para:
    stz.w BGN
    jsl spcStop
    rep #$30
    rts
_p_fim:                   ; encerra aos poucos
    pea $0000             ; volume final
    pea $0004             ; velocidade
    jsl spcFadeModuleVolume
    rep #$30
    pla
    pla
    rts
_p_mus:
    and #$003F
    tax
    lda.l MUST,x
    and #$00FF
    cmp #$00FF
    beq _p_r
    jmp toca_mus
_p_som:
    sta.w SW0
    asl a
    asl a
    tax
    lda.l SFXI+2,x        ; repeticoes << 8 | quadros
    beq _p_r              ; sem gravacao
    sta.w SW1
    lda.l SFXI,x
    and #$00FF
    cmp.w SNR
    bcs _p_env
    ; residente: canal proprio, nao interrompe o enviado
    pha
    lda.l SFXI+1,x
    and #$000F
    sta.w SW1
    plx
    lda.l VRES,x
    and #$00FF
    pha                   ; volume e pan
    phx                   ; numero
    lda.w SW1
    pha                   ; tom
    jsl spcEffect
    rep #$30
    pla
    pla
    pla
    rts
_p_env:
    lda.w SW0             ; efeito FM: disputa o canal com o som longo; voz nao
    cmp #$0060
    bcc +
    lda.w BGN
    beq ++
    lda.w SNP
    cmp.w BGP
    bcc _p_r2
++  stz.w BGN
    bra _p_livre
+   lda.w BGN             ; tocando o som longo: a voz entra por cima
    bne _p_vai
_p_livre:
    lda.w SDUR
    beq _p_vai
    lda.w SNP
    cmp.w SPRI
    bcc _p_r2
_p_vai:
    lda.w SNP
    sta.w SPRI
    lda.w SW1+1
    and #$00FF
    beq +
    sta.w BGN
    lda.w SNP
    sta.w BGP
    lda.w SW0
    sta.w BGS
+   lda.w SW1
    and #$00FF
    sta.w SDUR
    lda.w SW0
    SPC1 spcPlaySound
_p_r2:
    rts
_bgtoca:                  ; A = som
    pha
    asl a
    asl a
    tax
    lda.l SFXI+2,x
    and #$00FF
    sta.w SDUR
    lda.w BGP
    sta.w SPRI
    pla
    SPC1 spcPlaySound
    rts

toca_mus:                 ; A = modulo
    pha
    jsl spcStop
    rep #$30
    pla
    cmp.w SMOD
    beq _tm_ja
    sta.w SMOD
    stz.w SDUR
    tax
    lda.l MUSR,x          ; area de envio e tabela de efeitos do tamanho dela
    and #$00FF
    pha
    ldy #$8000
    cmp #40
    beq +
    ldy #$8600
+   pea $0080
    phy
    jsl spcSetSoundTable
    rep #$30
    pla
    pla
    pla
    SPC1 spcAllocateSoundRegion
    lda.w SMOD
    SPC1 spcLoad
    ldx.w SMOD
    lda.l MUSN,x
    and #$00FF
    sta.w SNR
    jsr _banco_res
    ldx #0
-   cpx.w SNR
    beq +
    phx
    txa
    SPC1 spcLoadEffect
    plx
    inx
    bra -
+   jsr _banco_mus
_tm_ja:
    stz.w BGN
    lda #255
    SPC1 spcSetModuleVolume
    lda #0
    SPC1 spcPlay
    rts
.include "gerado/som_tab.asm"
