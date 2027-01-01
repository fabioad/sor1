; som, na CPU do SNES: pedidos do SA-1 (fila SOMQ) -> SNESMOD. D = 0
.DEFINE SFXI $D60800      ; por som: residente, tom, prioridade, duracao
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
    lda #20               ; regiao de envio: 5 KB
    SPC1 spcAllocateSoundRegion
    lda #$FFFF
    sta.w SMOD
    stz.w SDUR
    stz.w SPRI
    stz.w SNR
    plp
    rtl
.ACCU 16
_banco_mus:
    pea $00C8
    bra +
_banco_res:
    pea $00C7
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
    lda.w SOMR
    cmp.w SOMW
    beq _sq_f
    tax
    ina
    ina
    and #$003E
    sta.w SOMR
    lda.w SOMQ,x
    jsr _pedido
    bra _sq_l
_sq_f:
    sep #$20
    jsl spcProcess
    sep #$20
    rtl
.ACCU 16
_pedido:                  ; A = id: 0-2 comandos, 1xx musica, 2xx voz, 4xx efeito, 7xx ruido
    cmp #$0100
    bcc _p_cmd
    cmp #$0200
    bcc _p_mus
    cmp #$0300
    bcs +
    and #$003F
    bra _p_som
+   and #$00FF
    cmp #$0060
    bcs _p_r
    clc
    adc #$0020            ; 420 -> 40h
    cmp #$0040
    bcs _p_som
_p_r:
    rts
_p_cmd:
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
    and #$001F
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
    lda.l SFXI+2,x        ; duracao << 8 | prioridade
    beq _p_r              ; sem gravacao
    sta.w SW1
    lda.l SFXI,x
    and #$00FF
    cmp.w SNR
    bcs _p_env
    ; residente: canal proprio, nao interrompe o enviado
    pha
    tay
    lda.l SFXI+1,x
    and #$000F
    sta.w SW1
    tyx
    lda.l VRES,x
    and #$00FF
    plx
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
    lda.w SDUR
    beq +
    lda.w SW1
    and #$00FF
    cmp.w SPRI
    bcs _lh70086601s
    jmp _p_r
_lh70086601s:
+   lda.w SW1
    and #$00FF
    sta.w SPRI
    lda.w SW1+1
    and #$00FF
    sta.w SDUR
    lda.w SW0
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
    ldy #0
    cmp #40
    beq +
    ldy #$0400
+   pea $00D6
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
    lda #255
    SPC1 spcSetModuleVolume
    lda #0
    SPC1 spcPlay
    rts
.include "gerado/som_tab.asm"
