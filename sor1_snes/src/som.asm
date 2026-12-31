; som: fila do jogo ($F00A) -> SNESMOD. As chamadas saem todas do programa principal com SOCUP=1;
; a NMI so roda spcProcess (envio de efeitos e mensagens).
.ACCU 16
.INDEX 16
.DEFINE FXT $CC0200       ; por ID: residente ou $80, tom, volume/pan, duracao
.MACRO SPC0               ; chama a biblioteca com D=0
    phd
    pea $0000
    pld
    jsl \1
    pld
.ENDM
.MACRO SPC1               ; idem, com um parametro de 16 bits em A
    phd
    pea $0000
    pld
    pha
    jsl \1
    pla
    pld
.ENDM
som_inicia:
    php
    rep #$30
    phb
    SPC0 spcBoot
    rep #$30
    jsr _banco_mus
    lda #28               ; regiao de envio: 28 x 256 bytes
    SPC1 spcAllocateSoundRegion
    phd
    pea $0000
    pld
    pea $00CC             ; tabela de efeitos em CC:0000
    pea $0000
    jsl spcSetSoundTable
    pla
    pla
    pld
    lda #$FFFF
    sta.l SMOD
    lda #0
    sta.l SOCUP
    sta.l SFXT
    sta.l SPAUS
    plb
    plp
    rtl
_banco_mus:
    lda #$00C8
    bra +
_banco_res:
    lda #$00C2
+   phd
    pea $0000
    pld
    pha
    pea $0000
    jsl spcSetBank
    pla
    pla
    pld
    rts

; uma vez por laco do jogo, no lugar do driver do 68000
rt_som:
    php
    rep #$30
    phb
    lda #1
    sta.l SOCUP
    pea $7F7F
    plb
    plb
    lda.w $F007           ; pausa: 1 pausa, $80 volta
    and #$00FF
    beq _rs_fila
    cmp #$0080
    bcs +
    lda.l SPAUS
    bne _rs_fila
    ina
    sta.l SPAUS
    SPC0 spcPauseMusic
    bra _rs_fila
+   sep #$20
    stz.w $F007
    rep #$20
    lda.l SPAUS
    beq _rs_fila
    lda #0
    sta.l SPAUS
    SPC0 spcResumeMusic
_rs_fila:
    lda.w $F002
    and #$00FF
    bne _rs_fade          ; durante o fade a fila espera
    ldx #0
_rs_l:
    lda.w $F00A,x
    and #$00FF
    cmp #$0081
    bcc +
    phx
    tax
    lda.l TPRIO-$81,x     ; prioridade do jogo
    and #$00FF
    sta.b W0
    txa
    plx
    pha
    lda.w $F000
    and #$00FF
    cmp.b W0
    beq ++
    bcs +++
++  pla
    sep #$20
    sta.w $F009
    lda.b W0
    sta.w $F000
    rep #$20
    bra +
+++ pla
+   sep #$20
    stz.w $F00A,x
    rep #$20
    inx
    cpx #3
    bne _rs_l
    lda.w $F000
    bit #$0080
    beq +
    sep #$20
    stz.w $F000
    rep #$20
+   lda.w $F009
    and #$00FF
    cmp #$0081
    bcc _rs_fim
    pha
    sep #$20
    stz.w $F009
    rep #$20
    pla
    jsr _som_id
    bra _rs_fim
_rs_fade:                 ; 16 passos de 5 quadros, como no original
    sep #$20
    lda.w $F003
    beq +
    dec.w $F003
    bra ++
+   lda #4
    sta.w $F003
    dec.w $F002
    bne ++
    rep #$20
    SPC0 spcStop
++  rep #$20
_rs_fim:
    lda.l SFXT            ; fim do efeito libera a prioridade
    beq +
    dea
    sta.l SFXT
    bne +
    sep #$20
    stz.w $F000
    rep #$20
+   lda #0
    sta.l SOCUP
    plb
    plp
    rtl

_som_id:
    cmp #$00E0
    bcs _s_cmd
    cmp #$00DC
    bcs _s_r
    cmp #$00A0
    bcs _s_fx
    cmp #$0092
    bcs _s_r
    sec                   ; musica
    sbc #$0081
    cmp #13
    bne +
    dea                   ; 8D e 8E sao a mesma musica
+   jmp toca_mus
_s_cmd:
    beq _s_fade
    cmp #$00E1
    bne _s_r
    SPC0 spcStop
    lda #0
    sta.l SFXT
    sep #$20
    stz.w $F000
    rep #$20
_s_r:
    rts
_s_fade:
    lda #$0410            ; F002=$10, F003=4
    sta.w $F002
    phd
    pea $0000
    pld
    pea $0000             ; volume final
    pea $0004             ; velocidade
    jsl spcFadeModuleVolume
    pla
    pla
    pld
    rts
_s_fx:
    sbc #$00A0
    sta.b W1
    asl a
    asl a
    tax
    lda.l FXT+3,x         ; duracao
    and #$00FF
    ldy.b W1
    cpy #$0030            ; vozes nao seguram a prioridade
    bcs +
    sta.l SFXT
    bra ++
+   sep #$20
    stz.w $F000
    rep #$20
++  lda.l FXT,x
    bit #$0080
    bne _s_env
    pha                   ; residente
    lda.l FXT+2,x
    and #$00FF
    sta.b W2
    pla
    sta.b W3
    phd
    lda.b W2
    pha                   ; volume e pan
    lda.b W3
    and #$000F
    pha                   ; numero
    lda.b W3
    xba
    and #$000F
    pha                   ; tom
    pea $0000
    pld
    jsl spcEffect
    pla
    pla
    pla
    pld
    rts
_s_env:
    lda.b W1
    SPC1 spcPlaySound
    rts

toca_mus:                 ; A = modulo
    pha
    SPC0 spcStop
    lda #0
    sta.l SFXT
    pla
    cmp.l SMOD
    beq +
    sta.l SMOD
    SPC1 spcLoad          ; para o programa enquanto envia a musica
    jsr _banco_res        ; e os efeitos residentes
    lda #0
-   pha
    SPC1 spcLoadEffect
    rep #$30
    pla
    ina
    cmp #6
    bne -
    jsr _banco_mus
+   lda #255
    SPC1 spcSetModuleVolume
    lda #0
    SPC1 spcPlay
    lda #0
    sta.l SPAUS
    rts

som_nmi:                  ; D=0, DB=0, 16 bits
    lda.w SOCUP
    bne +
    jsl spcProcess
    rep #$30
+   rts
TPRIO:                    ; tabela 0x72824 do jogo
    .incbin "gerado/prio.bin"
