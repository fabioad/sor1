.include "hdr.asm"
.accu 16
.index 16
.16bit
.define __item_locals 2
.define __info_locals 2
.define __rotulos_locals 8
.define __medidores_locals 8
.define __danca_locals 4
.define __poe_dancarinos_locals 6
.define __prepara_pista_locals 4
.define __main_locals 4

.SECTION ".escrevetext_0x0" SUPERFREE

escreve:
lda 5 + 1,s
sta.b tcc__r0
ldy.w #5
-
asl a
dey
bne -
+
sta.b tcc__r0
lda 3 + 1,s
sta.b tcc__r1
clc
adc.b tcc__r0
sta.w t + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w m + 0
__local_2:
lda.w m + 0
sta.b tcc__r0
lda 11 + 1,s
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_0
+
bra __local_1
__local_5:
lda.w m + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w m + 0
bra __local_2
__local_1:
lda 7 + 1,s
sta.b tcc__r0
lda 9 + 1,s
sta.b tcc__r0h
lda.w m + 0
sta.b tcc__r1
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
xba
xba
bpl +
ora.w #$ff00
+
sta.b tcc__r1
cmp #0
beq +
brl __local_3
+
jmp.w __local_4
__local_3:
lda.w t + 0
sta.b tcc__r0
lda.w m + 0
sta.b tcc__r1
clc
adc.b tcc__r0
asl a
sta.b tcc__r0
lda.w #:mapa3
sta.b tcc__r1h
lda.w #mapa3 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda 13 + 1,s
ora.w #8192
sta.b tcc__r0
lda 7 + 1,s
sta.b tcc__r2
lda 9 + 1,s
sta.b tcc__r2h
lda.w m + 0
sta.b tcc__r3
clc
adc.b tcc__r2
sta.b tcc__r2
lda.w #0
sep #$20
lda.b [tcc__r2]
rep #$20
xba
xba
bpl +
ora.w #$ff00
+
sec
sbc.w #32
sta.b tcc__r3
ora.b tcc__r0
sta.b tcc__r0
sta.b [tcc__r1]
jmp.w __local_5
__local_0:
__local_4:
lda.w #1
sta.b tcc__r0
sta.w sujo3 + 0
rtl
.ENDS

.SECTION ".limpatext_0x1" SUPERFREE

limpa:
lda 5 + 1,s
sta.b tcc__r0
ldy.w #5
-
asl a
dey
bne -
+
sta.b tcc__r0
lda 3 + 1,s
sta.b tcc__r1
clc
adc.b tcc__r0
sta.w t + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w m + 0
__local_8:
lda.w m + 0
sta.b tcc__r0
lda 7 + 1,s
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_6
+
bra __local_7
__local_9:
lda.w m + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w m + 0
bra __local_8
__local_7:
lda.w t + 0
sta.b tcc__r0
lda.w m + 0
sta.b tcc__r1
clc
adc.b tcc__r0
asl a
sta.b tcc__r0
lda.w #:mapa3
sta.b tcc__r1h
lda.w #mapa3 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
stz.b tcc__r0
lda.b tcc__r0
sta.b [tcc__r1]
bra __local_9
__local_6:
lda.w #1
sta.b tcc__r0
sta.w sujo3 + 0
rtl
.ENDS

.SECTION ".itemtext_0x2" SUPERFREE

item:
.ifgr __item_locals 0
tsa
sec
sbc #__item_locals
tas
.endif
lda.w #3072
sta -2 + __item_locals + 1,s
lda 3 + __item_locals + 1,s
sta.b tcc__r0
lda.w cursor + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_10
+
stz.b tcc__r0
lda.b tcc__r0
sta -2 + __item_locals + 1,s
__local_10:
lda 3 + __item_locals + 1,s
sta.b tcc__r0
lda.w faixa + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_11
+
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
__local_11:
brl __local_12
+
lda.w #1024
sta.b tcc__r0
sta -2 + __item_locals + 1,s
__local_12:
lda 3 + __item_locals + 1,s
sta.b tcc__r0
lda.w cursor + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_13
+
bra __local_14
__local_13:
lda.w #32
sta.b tcc__r0
bra __local_15
__local_14:
lda.w #62
sta.b tcc__r0
__local_15:
sep #$20
lda.b tcc__r0
sta.w num + 0
rep #$20
lda.w #48
sep #$20
sta.w num + 1
rep #$20
lda 3 + __item_locals + 1,s
clc
adc.w #49
sep #$20
sta.w num + 2
rep #$20
lda 3 + __item_locals + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_16
+
lda.w #49
sep #$20
sta.w num + 1
rep #$20
lda 3 + __item_locals + 1,s
clc
adc.w #48
sec
sbc.w #9
sta.b tcc__r0
sep #$20
sta.w num + 2
rep #$20
__local_16:
lda.w #32
sep #$20
sta.w num + 3
rep #$20
lda 3 + __item_locals + 1,s
clc
adc.w #3
sta.b tcc__r0
lda -2 + __item_locals + 1,s
pha
pea.w 4
pea.w :num
pea.w num + 0
pei (tcc__r0)
pea.w 0
jsr.l escreve
tsa
clc
adc #12
tas
lda 3 + __item_locals + 1,s
clc
adc.w #3
sta.b tcc__r0
lda 3 + __item_locals + 1,s
sta.b tcc__r1
lda.w #12
sta.b tcc__r9
lda.b tcc__r1
sta.b tcc__r10
jsr.l tcc__mul
sta.b tcc__r1
lda.w #:fx_nome
sta.b tcc__r2h
lda.w #fx_nome + 0
clc
adc.b tcc__r1
sta.b tcc__r2
lda -2 + __item_locals + 1,s
pha
pea.w 12
pei (tcc__r2h)
pei (tcc__r2)
pei (tcc__r0)
pea.w 4
jsr.l escreve
tsa
clc
adc #12
tas
.ifgr __item_locals 0
tsa
clc
adc #__item_locals
tas
.endif
rtl
.ENDS

.SECTION ".infotext_0x3" SUPERFREE

info:
.ifgr __info_locals 0
tsa
sec
sbc #__info_locals
tas
.endif
pea.w 15
pea.w 3
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
pea.w 15
pea.w 4
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_17
+
bra __local_18
__local_17:
pea.w 3072
pea.w 6
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}9
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}9 + 0
pea.w 3
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
jmp.w __local_19
__local_18:
lda.w faixa + 0
sta.b tcc__r0
lda.w #12
sta.b tcc__r9
lda.b tcc__r0
sta.b tcc__r10
jsr.l tcc__mul
sta.b tcc__r0
lda.w #:fx_nome
sta.b tcc__r1h
lda.w #fx_nome + 0
clc
adc.b tcc__r0
sta.b tcc__r1
pea.w 1024
pea.w 12
pei (tcc__r1h)
pei (tcc__r1)
pea.w 3
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
lda.w faixa + 0
asl a
sta.b tcc__r0
lda.w #:fx_bpm
sta.b tcc__r1h
lda.w #fx_bpm + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #1000
jsr.l tcc__udiv
lda.b tcc__r9
clc
adc.w #48
sep #$20
sta.w num + 0
rep #$20
lda -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #1000
jsr.l tcc__udiv
txa
sta -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #100
jsr.l tcc__udiv
lda.b tcc__r9
clc
adc.w #48
sep #$20
sta.w num + 1
rep #$20
lda -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #100
jsr.l tcc__udiv
txa
sta -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #10
jsr.l tcc__udiv
lda.b tcc__r9
clc
adc.w #48
sep #$20
sta.w num + 2
rep #$20
lda.w #46
sep #$20
sta.w num + 3
rep #$20
lda -2 + __info_locals + 1,s
sta.b tcc__r0
tax
lda.w #10
jsr.l tcc__udiv
stx.b tcc__r0
clc
lda.b tcc__r0
adc.w #48
sep #$20
sta.w num + 4
rep #$20
pea.w 2048
pea.w 5
pea.w :num
pea.w num + 0
pea.w 4
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 2048
pea.w 3
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}10
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}10 + 0
pea.w 4
pea.w 23
jsr.l escreve
tsa
clc
adc #12
tas
__local_19:
.ifgr __info_locals 0
tsa
clc
adc #__info_locals
tas
.endif
rtl
.ENDS

.SECTION ".modotext_0x4" SUPERFREE

modo:
lda.w repete + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_20
+
pea.w 2048
pea.w 14
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}11
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}11 + 0
pea.w 23
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
bra __local_21
__local_20:
pea.w 2048
pea.w 14
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}12
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}12 + 0
pea.w 23
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
__local_21:
rtl
.ENDS

.SECTION ".trestext_0x5" SUPERFREE

tres:
lda.w #48
sep #$20
sta.w num + 0
rep #$20
lda.w #48
sta.b tcc__r0
sep #$20
sta.w num + 1
rep #$20
__local_23:
lda 3 + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #99
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_22
+
lda 3 + 1,s
sec
sbc.w #100
sta.b tcc__r0
sta 3 + 1,s
lda.w #0
sep #$20
lda.w num + 0
rep #$20
xba
xba
bpl +
ora.w #$ff00
+
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
sep #$20
lda.b tcc__r0
sta.w num + 0
rep #$20
jmp.w __local_23
__local_22:
__local_25:
lda 3 + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #9
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_24
+
lda 3 + 1,s
sec
sbc.w #10
sta.b tcc__r0
sta 3 + 1,s
lda.w #0
sep #$20
lda.w num + 1
rep #$20
xba
xba
bpl +
ora.w #$ff00
+
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
sep #$20
lda.b tcc__r0
sta.w num + 1
rep #$20
jmp.w __local_25
__local_24:
lda 3 + 1,s
clc
adc.w #48
sta.b tcc__r0
sep #$20
sta.w num + 2
rep #$20
rtl
.ENDS

.SECTION ".compassotext_0x6" SUPERFREE

compasso:
lda.w pos + 0
sta.b tcc__r0
inc.b tcc__r0
pei (tcc__r0)
jsr.l tres
pla
lda.w #47
sep #$20
sta.w num + 3
rep #$20
pea.w 0
pea.w 4
pea.w :num
pea.w num + 0
pea.w 5
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
lda.w #:fx_comp
sta.b tcc__r0h
lda.w #fx_comp + 0
sta.b tcc__r0
lda.w faixa + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
pha
jsr.l tres
pla
pea.w 3072
pea.w 3
pea.w :num
pea.w num + 0
pea.w 5
pea.w 21
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 3072
pea.w 5
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}13
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}13 + 0
pea.w 5
pea.w 25
jsr.l escreve
tsa
clc
adc #12
tas
rtl
.ENDS

.SECTION ".rotulostext_0x7" SUPERFREE

rotulos:
.ifgr __rotulos_locals 0
tsa
sec
sbc #__rotulos_locals
tas
.endif
stz.b tcc__r0
lda.b tcc__r0
sta.w k + 0
__local_28:
lda.w k + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_26
+
bra __local_27
__local_32:
lda.w k + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w k + 0
bra __local_28
__local_27:
lda.w k + 0
asl a
clc
adc.w #16
sta.b tcc__r0
lda.w faixa + 0
asl a
asl a
asl a
asl a
sta.b tcc__r1
lda.w #:fx_papel
sta.b tcc__r2h
lda.w #fx_papel + 0
clc
adc.b tcc__r1
sta.b tcc__r2
lda.w k + 0
asl a
clc
adc.b tcc__r2
sta.b tcc__r2
lda.w k + 0
and.w #1
sta.b tcc__r1
lda.b tcc__r0
sta -4 + __rotulos_locals + 1,s
lda.b tcc__r0h
sta -2 + __rotulos_locals + 1,s
lda.b tcc__r2
sta -8 + __rotulos_locals + 1,s
lda.b tcc__r2h
sta -6 + __rotulos_locals + 1,s
lda.b tcc__r1 ; DON'T OPTIMIZE
bne +
brl __local_29
+
bra __local_30
__local_29:
lda.w #0
sta.b tcc__r0
bra __local_31
__local_30:
lda.w #3072
sta.b tcc__r0
__local_31:
pei (tcc__r0)
pea.w 2
lda -4 + __rotulos_locals + 1,s
sta.b tcc__r0
lda -2 + __rotulos_locals + 1,s
pha
pei (tcc__r0)
pea.w 15
lda 6 + __rotulos_locals + 1,s
pha
jsr.l escreve
tsa
clc
adc #12
tas
jmp.w __local_32
__local_26:
.ifgr __rotulos_locals 0
tsa
clc
adc #__rotulos_locals
tas
.endif
rtl
.ENDS

.SECTION ".tocatext_0x8" SUPERFREE

toca:
lda 3 + 1,s
sta.w faixa + 0
jsr.l spcStop
lda.w #:fx_mod
sta.b tcc__r0h
lda.w #fx_mod + 0
sta.b tcc__r0
lda 3 + 1,s
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
pha
jsr.l spcLoad
pla
sep #$20
lda #255
pha
rep #$20
jsr.l spcSetModuleVolume
tsa
clc
adc #1
tas
sep #$20
lda #0
pha
rep #$20
jsr.l spcPlay
tsa
clc
adc #1
tas
lda.w #1
sta.w tocando + 0
lda 3 + 1,s
asl a
sta.b tcc__r0
lda.w #:fx_ini
sta.b tcc__r1h
lda.w #fx_ini + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta.w inicio + 0
lda 3 + 1,s
asl a
sta.b tcc__r0
lda.w #:fx_passo
sta.b tcc__r1h
lda.w #fx_passo + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta.b tcc__r0
sta.w passo + 0
lda.w #:fx_tempo
sta.b tcc__r0h
lda.w #fx_tempo + 0
sta.b tcc__r0
lda 3 + 1,s
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.w tempo + 0
lda.w tempo + 0
sta.b tcc__r0
lsr.b tcc__r0
lda.b tcc__r0
sta.w meio + 0
lda.w #1
sta.w espera0 + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w pos + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w posant + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w linha + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w acum + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w voltas + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w sumindo + 0
lda.w inicio + 0
asl a
sta.b tcc__r0
lda.w #:fx_ordem
sta.b tcc__r1h
lda.w #fx_ordem + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta.b tcc__r0
sta.w padrao + 0
lda.w #:fx_nlin
sta.b tcc__r0h
lda.w #fx_nlin + 0
sta.b tcc__r0
lda.w inicio + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.w nlin + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w sub + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w oitavo + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w batida + 0
lda.w #1
sta.b tcc__r0
sta.w pisca + 0
rtl
.ENDS

.SECTION ".paratext_0x9" SUPERFREE

para:
jsr.l spcStop
stz.b tcc__r0
lda.b tcc__r0
sta.w tocando + 0
rtl
.ENDS

.SECTION ".ritmotext_0xa" SUPERFREE

ritmo:
stz.b tcc__r0
lda.b tcc__r0
sta.w pisca + 0
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_33
+
bra __local_34
__local_33:
jmp.w __local_35
__local_34:
jsr.l spcGetMusicPosition
lda.b tcc__r0
sta.w pos + 0
lda.w espera0 + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_36
+
lda.w pos + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_37
+
stz.b tcc__r0
lda.b tcc__r0
sta.w pos + 0
jmp.w __local_38
__local_37:
stz.b tcc__r0
lda.b tcc__r0
sta.w espera0 + 0
lda.w #1
sta.b tcc__r0
sta.w pisca + 0
__local_36:
lda.w pos + 0
sta.b tcc__r0
lda.w posant + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_39
+
lda.w pos + 0
sta.b tcc__r0
lda.w posant + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_40
+
lda.w voltas + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w voltas + 0
__local_40:
lda.w pos + 0
sta.w posant + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w linha + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w acum + 0
lda.w #1
sta.w pisca + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w sub + 0
lda.w inicio + 0
sta.b tcc__r0
lda.w pos + 0
sta.b tcc__r1
clc
adc.b tcc__r0
asl a
sta.b tcc__r0
lda.w #:fx_ordem
sta.b tcc__r1h
lda.w #fx_ordem + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta.w padrao + 0
lda.w inicio + 0
sta.b tcc__r0
lda.w pos + 0
sta.b tcc__r1
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #:fx_nlin
sta.b tcc__r1h
lda.w #fx_nlin + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.w nlin + 0
lda.w pos + 0
and.w #7
asl a
asl a
asl a
sta.b tcc__r0
sta.w oitavo + 0
jmp.w __local_41
__local_39:
lda.w pisca + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_42
+
jmp.w __local_43
__local_42:
lda.w acum + 0
sta.b tcc__r0
lda.w passo + 0
clc
adc.b tcc__r0
sta.w acum + 0
lda.w acum + 0
sta.b tcc__r0
lda.w passo + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_44
+
lda.w linha + 0
inc a
sta.b tcc__r0
lda.w nlin + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
__local_44:
brl __local_45
+
lda.w linha + 0
inc a
sta.w linha + 0
lda.w #1
sta.w pisca + 0
lda.w sub + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w sub + 0
lda.w sub + 0
sta.b tcc__r0
lda.w tempo + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_46
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sub + 0
lda.w oitavo + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w oitavo + 0
bra __local_47
__local_46:
lda.w sub + 0
sta.b tcc__r0
lda.w meio + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_48
+
lda.w oitavo + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w oitavo + 0
__local_48:
__local_47:
__local_45:
__local_43:
__local_41:
lda.w pisca + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_49
+
lda.w padrao + 0
sta.b tcc__r0
lda.w linha + 0
sta.b tcc__r1
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #:disparos
sta.b tcc__r1h
lda.w #disparos + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.w m + 0
lda.w m + 0
and.w #1
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_50
+
lda.w #3
sta.w brilho + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w tbrilho + 0
lda.w #1
sta.b tcc__r0
sta.w sujopal + 0
__local_50:
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_53:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_51
+
bra __local_52
__local_55:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_53
__local_52:
lda.w m + 0
and.w #1
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_54
+
lda.w #:pico
sta.b tcc__r0h
lda.w #pico + 0
sta.b tcc__r0
lda.w i + 0
sta.b tcc__r1
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #:altura
sta.b tcc__r1h
lda.w #altura + 0
sta.b tcc__r1
lda.w i + 0
clc
adc.b tcc__r1
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r2
sep #$20
sta.b [tcc__r0]
rep #$20
__local_54:
lda.w m + 0
sta.b tcc__r0
lsr.b tcc__r0
lda.b tcc__r0
sta.w m + 0
jmp.w __local_55
__local_51:
lda.w sub + 0
sta.b tcc__r0
cmp #0
beq +
brl __local_56
+
lda.w batida + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w batida + 0
lda.w #2
sta.w brpista + 0
lda.w #1
sta.b tcc__r0
sta.w sujopista + 0
jmp.w __local_57
__local_56:
lda.w meio + 0
sta.b tcc__r0
lsr.b tcc__r0
lda.w sub + 0
sta.b tcc__r1
ldx #1
sec
sbc.b tcc__r0
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_58
+
lda.w #1
sta.w brpista + 0
lda.w #1
sta.b tcc__r0
sta.w sujopista + 0
bra __local_59
__local_58:
lda.w sub + 0
sta.b tcc__r0
lda.w meio + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_60
+
stz.b tcc__r0
lda.b tcc__r0
sta.w brpista + 0
lda.w #1
sta.b tcc__r0
sta.w sujopista + 0
__local_60:
__local_59:
__local_57:
__local_49:
lda.w brilho + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_61
+
lda.w tbrilho + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w tbrilho + 0
lda.w tbrilho + 0
sta.b tcc__r0
cmp #4
beq +
brl __local_62
+
stz.b tcc__r0
lda.b tcc__r0
sta.w tbrilho + 0
lda.w brilho + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
clc
lda.b tcc__r0
adc.w #65535
sta.w brilho + 0
lda.w #1
sta.b tcc__r0
sta.w sujopal + 0
__local_62:
__local_61:
__local_35:
__local_38:
rtl
.ENDS

.SECTION ".medidorestext_0xb" SUPERFREE

medidores:
.ifgr __medidores_locals 0
tsa
sec
sbc #__medidores_locals
tas
.endif
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_65:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_63
+
bra __local_64
__local_70:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_65
__local_64:
lda.w #:pico
sta.b tcc__r0h
lda.w #pico + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
lda.b tcc__r1 ; DON'T OPTIMIZE
bne +
brl __local_66
+
lda.w #:nivel
sta.b tcc__r0h
lda.w #nivel + 0
sta.b tcc__r0
lda.w i + 0
sta.b tcc__r1
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #:pico
sta.b tcc__r1h
lda.w #pico + 0
sta.b tcc__r1
lda.w i + 0
clc
adc.b tcc__r1
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r2
sep #$20
sta.b [tcc__r0]
rep #$20
lda.w #:pico
sta.b tcc__r0h
lda.w #pico + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
sta.b [tcc__r0]
rep #$20
lda.w #:espera
sta.b tcc__r0h
lda.w #espera + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sta.b tcc__r1
sep #$20
sta.b [tcc__r0]
rep #$20
jmp.w __local_67
__local_66:
lda.w #:nivel
sta.b tcc__r0h
lda.w #nivel + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
lda.b tcc__r1 ; DON'T OPTIMIZE
bne +
brl __local_68
+
lda.w #:espera
sta.b tcc__r0h
lda.w #espera + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.b tcc__r2
lda.b tcc__r1h
sta.b tcc__r2h
inc.b tcc__r1
sep #$20
lda.b tcc__r1
sta.b [tcc__r0]
rep #$20
lda.w #:espera
sta.b tcc__r0h
lda.w #espera + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
ldx #1
sec
sbc.w #1
tay
beq ++
bvc +
eor #$8000
+
bpl +++
++
dex
+++
stx.b tcc__r5
txa
bne +
brl __local_69
+
lda.w #:espera
sta.b tcc__r0h
lda.w #espera + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
sta.b [tcc__r0]
rep #$20
lda.w #:nivel
sta.b tcc__r0h
lda.w #nivel + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.b tcc__r2
lda.b tcc__r1h
sta.b tcc__r2h
dec.b tcc__r1
sep #$20
lda.b tcc__r1
sta.b [tcc__r0]
rep #$20
__local_69:
__local_68:
__local_67:
jmp.w __local_70
__local_63:
lda.w quadro + 0
and.w #1
sta.b tcc__r0
sta.w i + 0
__local_73:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_71
+
bra __local_72
__local_82:
lda.w i + 0
inc a
inc a
sta.b tcc__r0
sta.w i + 0
bra __local_73
__local_72:
lda.w #:nivel
sta.b tcc__r0h
lda.w #nivel + 0
sta.b tcc__r0
lda.w i + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta -2 + __medidores_locals + 1,s
lda.w i + 0
asl a
clc
adc.w #464
sta.w t + 0
stz.b tcc__r0
lda.b tcc__r0
sta -6 + __medidores_locals + 1,s
__local_76:
lda -6 + __medidores_locals + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_74
+
bra __local_75
__local_81:
lda -6 + __medidores_locals + 1,s
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta -6 + __medidores_locals + 1,s
bra __local_76
__local_75:
stz.b tcc__r0
lda.b tcc__r0
sta -4 + __medidores_locals + 1,s
lda -6 + __medidores_locals + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #3
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_77
+
lda.w #6
sta.b tcc__r0
sta -4 + __medidores_locals + 1,s
__local_77:
lda -6 + __medidores_locals + 1,s
sta.b tcc__r0
ldx #1
sec
sbc.w #5
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_78
+
lda.w #12
sta.b tcc__r0
sta -4 + __medidores_locals + 1,s
__local_78:
stz.b tcc__r0
lda.b tcc__r0
sta -8 + __medidores_locals + 1,s
lda -2 + __medidores_locals + 1,s
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_79
+
lda.w #2
sta -8 + __medidores_locals + 1,s
lda -2 + __medidores_locals + 1,s
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
clc
lda.b tcc__r0
adc.w #65535
sta.b tcc__r0
sta -2 + __medidores_locals + 1,s
__local_79:
lda -2 + __medidores_locals + 1,s
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_80
+
lda.w #4
sta -8 + __medidores_locals + 1,s
lda -2 + __medidores_locals + 1,s
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
clc
lda.b tcc__r0
adc.w #65535
sta.b tcc__r0
sta -2 + __medidores_locals + 1,s
__local_80:
lda -4 + __medidores_locals + 1,s
sta.b tcc__r0
inc.b tcc__r0
clc
lda.b tcc__r0
adc.w #3072
sta.b tcc__r0
lda -8 + __medidores_locals + 1,s
clc
adc.b tcc__r0
sta.b tcc__r1
sta -8 + __medidores_locals + 1,s
lda.w t + 0
asl a
sta.b tcc__r0
lda.w #:mapa1
sta.b tcc__r1h
lda.w #mapa1 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda -8 + __medidores_locals + 1,s
sta.b [tcc__r1]
lda.w t + 0
sta.b tcc__r0
inc.b tcc__r0
asl.b tcc__r0
lda.w #:mapa1
sta.b tcc__r1h
lda.w #mapa1 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda -8 + __medidores_locals + 1,s
inc a
sta.b [tcc__r1]
lda.w t + 0
sec
sbc.w #32
sta.b tcc__r0
sta.w t + 0
jmp.w __local_81
__local_74:
jmp.w __local_82
__local_71:
lda.w #1
sta.b tcc__r0
sta.w sujo1 + 0
.ifgr __medidores_locals 0
tsa
clc
adc #__medidores_locals
tas
.endif
rtl
.ENDS

.SECTION ".dancatext_0xc" SUPERFREE

danca:
.ifgr __danca_locals 0
tsa
sec
sbc #__danca_locals
tas
.endif
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_83
+
bra __local_84
__local_83:
lda.w #24
sta.w fila + 0
lda.w #24
sta.w fila + 2
lda.w #24
sta.b tcc__r0
sta.w fila + 4
jmp.w __local_85
__local_84:
lda.w pisca + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_86
+
lda.w sub + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_87
+
lda.w sub + 0
sta.b tcc__r0
lda.w meio + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
__local_87:
brl __local_88
+
bra __local_89
__local_88:
bra __local_90
__local_86:
__local_89:
jmp.w __local_91
__local_90:
lda.w oitavo + 0
and.w #63
sta.b tcc__r0
sta.w k + 0
lda.w #:fx_calma
sta.b tcc__r0h
lda.w #fx_calma + 0
sta.b tcc__r0
lda.w faixa + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
lda.b tcc__r1 ; DON'T OPTIMIZE
bne +
brl __local_92
+
lda.w k + 0
and.w #15
sta.b tcc__r0
sta.w k + 0
lda.w #:cor_calm2
sta.b tcc__r0h
lda.w #cor_calm2 + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.w fila + 0
lda.w #:cor_calma
sta.b tcc__r0h
lda.w #cor_calma + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.w fila + 2
lda.w #:cor_calmo
sta.b tcc__r0h
lda.w #cor_calmo + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.w fila + 4
jmp.w __local_93
__local_92:
lda.w #:cor_adam
sta.b tcc__r0h
lda.w #cor_adam + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.w fila + 0
lda.w #:cor_blaze
sta.b tcc__r0h
lda.w #cor_blaze + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.w fila + 2
lda.w #:cor_axel
sta.b tcc__r0h
lda.w #cor_axel + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
sta.w fila + 4
__local_93:
__local_85:
__local_91:
.ifgr __danca_locals 0
tsa
clc
adc #__danca_locals
tas
.endif
rtl
.ENDS

.SECTION ".manda_dantext_0xd" SUPERFREE

manda_dan:
lda 7 + 1,s
sta.b tcc__r0
lsr.b tcc__r0
lda.b tcc__r0
ldy.w #11
-
asl a
dey
bne -
+
sta.b tcc__r0
lda 3 + 1,s
sta.b tcc__r1
lda 5 + 1,s
sta.b tcc__r1h
clc
lda.b tcc__r1
adc.b tcc__r0
sta.b tcc__r1
sta 3 + 1,s
stz.b tcc__r0
lda.b tcc__r0
sta.w j + 0
__local_96:
lda.w j + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_94
+
bra __local_95
__local_97:
lda.w j + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w j + 0
bra __local_96
__local_95:
pea.w 256
lda 11 + 1,s
pha
lda 7 + 1,s
sta.b tcc__r0
lda 9 + 1,s
pha
pei (tcc__r0)
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
lda 3 + 1,s
sta.b tcc__r0
lda 5 + 1,s
sta.b tcc__r0h
clc
lda.b tcc__r0
adc.w #256
sta 3 + 1,s
lda 9 + 1,s
clc
adc.w #256
sta.b tcc__r0
sta 9 + 1,s
jmp.w __local_97
__local_94:
rtl
.ENDS

.SECTION ".envia_dancarinotext_0xe" SUPERFREE

envia_dancarino:
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_100:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #3
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_98
+
bra __local_99
__local_103:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_100
__local_99:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:fila
sta.b tcc__r1h
lda.w #fila + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.b [tcc__r1]
sta.b tcc__r0
lsr.b tcc__r0
lda.w i + 0
asl a
sta.b tcc__r1
lda.w #:quadroant
sta.b tcc__r2h
lda.w #quadroant + 0
clc
adc.b tcc__r1
sta.b tcc__r2
lda.b [tcc__r2]
sta.b tcc__r1
lsr.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_101
+
bra __local_102
__local_101:
jmp.w __local_103
__local_98:
__local_102:
lda.w i + 0
sta.b tcc__r0
cmp #3
beq +
brl __local_104
+
lda.w #0
sta.b tcc__r0
jmp.w __local_105
__local_104:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:quadroant
sta.b tcc__r1h
lda.w #quadroant + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:fila
sta.b tcc__r2h
lda.w #fila + 0
clc
adc.b tcc__r0
sta.b tcc__r2
lda.b [tcc__r2]
sta.b [tcc__r1]
lda.w i + 0
sta.b tcc__r0
cmp #0
beq +
brl __local_106
+
pea.w 16384
lda.w fila + 0
pha
pea.w :dan_adam
pea.w dan_adam + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
bra __local_107
__local_106:
lda.w i + 0
sta.b tcc__r0
cmp #1
beq +
brl __local_108
+
pea.w 16512
lda.w fila + 2
pha
pea.w :dan_blaze
pea.w dan_blaze + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
bra __local_109
__local_108:
pea.w 18432
lda.w fila + 4
pha
pea.w :dan_axel
pea.w dan_axel + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
__local_109:
__local_107:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:vira
sta.b tcc__r1h
lda.w #vira + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:fila
sta.b tcc__r2h
lda.w #fila + 0
clc
adc.b tcc__r0
sta.b tcc__r2
lda.b [tcc__r2]
and.w #1
sta.b [tcc__r1]
lda.w #1
sta.b tcc__r0
__local_105:
__local_110:
rtl
.ENDS

.SECTION ".poe_dancarinostext_0xf" SUPERFREE

poe_dancarinos:
.ifgr __poe_dancarinos_locals 0
tsa
sec
sbc #__poe_dancarinos_locals
tas
.endif
lda.w vira + 0
sta -2 + __poe_dancarinos_locals + 1,s
lda.w vira + 2
sta -4 + __poe_dancarinos_locals + 1,s
lda.w vira + 4
sta -6 + __poe_dancarinos_locals + 1,s
lda.w fila + 0
sta.b tcc__r0
lsr.b tcc__r0
lda.w quadroant + 0
sta.b tcc__r1
lsr.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_111
+
lda.w fila + 0
and.w #1
sta.b tcc__r0
sta -2 + __poe_dancarinos_locals + 1,s
jmp.w __local_112
__local_111:
lda.w fila + 0
sta.b tcc__r0
lda.w quadroant + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_113
+
lda.w fila + 0
sta.w quadroant + 0
lda.w fila + 0
and.w #1
sta.w vira + 0
lda.w vira + 0
sta.b tcc__r0
sta -2 + __poe_dancarinos_locals + 1,s
__local_113:
lda.w fila + 2
sta.b tcc__r0
lsr.b tcc__r0
lda.w quadroant + 2
sta.b tcc__r1
lsr.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_114
+
lda.w fila + 2
and.w #1
sta.b tcc__r0
sta -4 + __poe_dancarinos_locals + 1,s
jmp.w __local_115
__local_114:
lda.w fila + 2
sta.b tcc__r0
lda.w quadroant + 2
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_116
+
lda.w fila + 2
sta.w quadroant + 2
lda.w fila + 2
and.w #1
sta.w vira + 2
lda.w vira + 2
sta.b tcc__r0
sta -4 + __poe_dancarinos_locals + 1,s
__local_116:
lda.w fila + 4
sta.b tcc__r0
lsr.b tcc__r0
lda.w quadroant + 4
sta.b tcc__r1
lsr.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_117
+
lda.w fila + 4
and.w #1
sta.b tcc__r0
sta -6 + __poe_dancarinos_locals + 1,s
bra __local_118
__local_117:
lda.w fila + 4
sta.b tcc__r0
lda.w quadroant + 4
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_119
+
lda.w fila + 4
sta.w quadroant + 4
lda.w fila + 4
and.w #1
sta.w vira + 4
lda.w vira + 4
sta.b tcc__r0
sta -6 + __poe_dancarinos_locals + 1,s
__local_119:
__local_118:
__local_115:
__local_112:
lda -4 + __poe_dancarinos_locals + 1,s
and.w #255
sta.b tcc__r0
sep #$20
lda #1
pha
rep #$20
pea.w 8
sep #$20
lda #0
pha
lda.b tcc__r0
pha
lda #3
pha
rep #$20
pea.w 146
pea.w 160
pea.w 0
jsr.l oamSet
tsa
clc
adc #12
tas
lda -2 + __poe_dancarinos_locals + 1,s
and.w #255
sta.b tcc__r0
sep #$20
lda #0
pha
rep #$20
pea.w 0
sep #$20
lda #0
pha
lda.b tcc__r0
pha
lda #3
pha
rep #$20
pea.w 142
pea.w 122
pea.w 4
jsr.l oamSet
tsa
clc
adc #12
tas
lda -6 + __poe_dancarinos_locals + 1,s
and.w #255
sta.b tcc__r0
sep #$20
lda #2
pha
rep #$20
pea.w 128
sep #$20
lda #0
pha
lda.b tcc__r0
pha
lda #3
pha
rep #$20
pea.w 142
pea.w 198
pea.w 8
jsr.l oamSet
tsa
clc
adc #12
tas
.ifgr __poe_dancarinos_locals 0
tsa
clc
adc #__poe_dancarinos_locals
tas
.endif
rtl
.ENDS

.SECTION ".envia_comumtext_0x10" SUPERFREE

envia_comum:
lda.w sujopal + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_120
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sujopal + 0
lda.w brilho + 0
sta.b tcc__r0
ldy.w #6
-
asl a
dey
bne -
+
sta.b tcc__r0
lda.w #:cidade_pal
sta.b tcc__r1h
lda.w #cidade_pal + 0
clc
adc.b tcc__r0
sta.b tcc__r1
pea.w 64
pea.w 80
pei (tcc__r1h)
pei (tcc__r1)
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
__local_120:
lda.w sujopista + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_121
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sujopista + 0
pea.w 16
pea.w 65
pea.w :corpista
pea.w corpista + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
__local_121:
rtl
.ENDS

.SECTION ".prepara_pistatext_0x11" SUPERFREE

prepara_pista:
.ifgr __prepara_pista_locals 0
tsa
sec
sbc #__prepara_pista_locals
tas
.endif
lda.w sujopista + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_122
+
bra __local_123
__local_122:
jmp.w __local_124
__local_123:
lda.w brpista + 0
asl a
asl a
asl a
asl a
sta.b tcc__r0
lda.w #:pista_pal
sta.b tcc__r1h
lda.w #pista_pal + 0
clc
adc.b tcc__r0
sta.b tcc__r1
sta -4 + __prepara_pista_locals + 1,s
lda.b tcc__r1h
sta -2 + __prepara_pista_locals + 1,s
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_127:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #8
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_125
+
bra __local_126
__local_128:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_127
__local_126:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:corpista
sta.b tcc__r1h
lda.w #corpista + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w i + 0
sta.b tcc__r0
lda.w batida + 0
clc
adc.b tcc__r0
and.w #7
asl a
sta.b tcc__r0
lda -4 + __prepara_pista_locals + 1,s
sta.b tcc__r2
lda -2 + __prepara_pista_locals + 1,s
sta.b tcc__r2h
clc
lda.b tcc__r2
adc.b tcc__r0
sta.b tcc__r2
lda.b [tcc__r2]
sta.b tcc__r0
sta.b [tcc__r1]
jmp.w __local_128
__local_125:
__local_124:
.ifgr __prepara_pista_locals 0
tsa
clc
adc #__prepara_pista_locals
tas
.endif
rtl
.ENDS

.SECTION ".limpa_mapastext_0x12" SUPERFREE

limpa_mapas:
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_131:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #1024
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_129
+
bra __local_130
__local_132:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_131
__local_130:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:mapa1
sta.b tcc__r1h
lda.w #mapa1 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
stz.b tcc__r0
lda.b tcc__r0
sta.b [tcc__r1]
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:mapa3
sta.b tcc__r1h
lda.w #mapa3 + 0
clc
adc.b tcc__r0
sta.b tcc__r1
stz.b tcc__r0
lda.b tcc__r0
sta.b [tcc__r1]
jmp.w __local_132
__local_129:
rtl
.ENDS

.SECTION ".comum_videotext_0x13" SUPERFREE

comum_video:
lda.w #:cidade_til_fim
lda.w #cidade_til_fim + 0
sta.b tcc__r0
lda.w #:cidade_til
lda.w #cidade_til + 0
sta.b tcc__r1
sec
lda.b tcc__r0
sbc.b tcc__r1
pha
pea.w 8192
pea.w :cidade_til
pea.w cidade_til + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 2048
pea.w 13312
pea.w :cidade_map
pea.w cidade_map + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
lda.w #:fonte_til_fim
lda.w #fonte_til_fim + 0
sta.b tcc__r0
lda.w #:fonte_til
lda.w #fonte_til + 0
sta.b tcc__r1
sec
lda.b tcc__r0
sbc.b tcc__r1
pha
pea.w 24576
pea.w :fonte_til
pea.w fonte_til + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 32
pea.w 0
pea.w :fonte_pal
pea.w fonte_pal + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
pea.w 64
pea.w 80
pea.w :cidade_pal
pea.w cidade_pal + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
pea.w 0
sep #$20
lda #0
pha
rep #$20
jsr.l bgSetGfxPtr
tsa
clc
adc #3
tas
sep #$20
lda #0
pha
rep #$20
pea.w 12288
sep #$20
lda #0
pha
rep #$20
jsr.l bgSetMapPtr
tsa
clc
adc #4
tas
pea.w 8192
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetGfxPtr
tsa
clc
adc #3
tas
sep #$20
lda #0
pha
rep #$20
pea.w 13312
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetMapPtr
tsa
clc
adc #4
tas
pea.w 24576
sep #$20
lda #2
pha
rep #$20
jsr.l bgSetGfxPtr
tsa
clc
adc #3
tas
sep #$20
lda #0
pha
rep #$20
pea.w 14336
sep #$20
lda #2
pha
rep #$20
jsr.l bgSetMapPtr
tsa
clc
adc #4
tas
pea.w (8 * 256 + 1)
sep #$20
rep #$20
jsr.l setMode
pla
rtl
.ENDS

.SECTION ".aberturatext_0x14" SUPERFREE

abertura:
jsr.l setScreenOff
jsr.l limpa_mapas
jsr.l comum_video
lda.w #:abertura_til_fim
lda.w #abertura_til_fim + 0
sta.b tcc__r0
lda.w #:abertura_til
lda.w #abertura_til + 0
sta.b tcc__r1
sec
lda.b tcc__r0
sbc.b tcc__r1
pha
pea.w 0
pea.w :abertura_til
pea.w abertura_til + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 2048
pea.w 12288
pea.w :abertura_map
pea.w abertura_map + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 64
pea.w 48
pea.w :abertura_pal
pea.w abertura_pal + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
lda.w #:abobj_til_fim
lda.w #abobj_til_fim + 0
sta.b tcc__r0
lda.w #:abobj_til
lda.w #abobj_til + 0
sta.b tcc__r1
sec
lda.b tcc__r0
sbc.b tcc__r1
sta.b tcc__r0
sep #$20
lda #128
pha
rep #$20
pea.w 16384
sep #$20
lda #0
pha
rep #$20
pea.w 96
pea.w :abobj_pal
pea.w abobj_pal + 0
pei (tcc__r0)
pea.w :abobj_til
pea.w abobj_til + 0
jsr.l oamInitGfxSet
tsa
clc
adc #16
tas
stz.b tcc__r0
lda.b tcc__r0
sta.w k + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_135:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #128
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_133
+
bra __local_134
__local_140:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_135
__local_134:
lda.w #:abobj_oam
sta.b tcc__r0h
lda.w #abobj_oam + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
sta.b tcc__r1
cmp #255
beq +
brl __local_136
+
lda.w k + 0
inc a
sta.b tcc__r0
lda.w #:abobj_oam
sta.b tcc__r1h
lda.w #abobj_oam + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r0
ldx #1
sec
sbc #255
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
__local_136:
brl __local_137
+
lda.w k + 0
inc a
inc a
sta.b tcc__r0
lda.w #:abobj_oam
sta.b tcc__r1h
lda.w #abobj_oam + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r0
ldx #1
sec
sbc #0
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
__local_137:
brl __local_138
+
jmp.w __local_139
__local_138:
lda.w i + 0
asl a
asl a
sta.w j + 0
lda.w k + 0
clc
adc.w #4
sta.b tcc__r0
lda.w #:abobj_oam
sta.b tcc__r1h
lda.w #abobj_oam + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r0
sta.w m + 0
lda.w #:abobj_oam
sta.b tcc__r0h
lda.w #abobj_oam + 0
sta.b tcc__r0
lda.w k + 0
clc
adc.b tcc__r0
sta.b tcc__r0
lda.w k + 0
inc a
sta.b tcc__r1
lda.w #:abobj_oam
sta.b tcc__r2h
lda.w #abobj_oam + 0
clc
adc.b tcc__r1
sta.b tcc__r2
lda.w #0
sep #$20
lda.b [tcc__r2]
rep #$20
xba
and #$ff00
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r0]
rep #$20
ora.b tcc__r1
sta.b tcc__r2
sta.w t + 0
lda.w k + 0
inc a
inc a
sta.b tcc__r0
lda.w #:abobj_oam
sta.b tcc__r1h
lda.w #abobj_oam + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r1]
rep #$20
sta.b tcc__r0
lda.w k + 0
clc
adc.w #3
sta.b tcc__r1
lda.w #:abobj_oam
sta.b tcc__r2h
lda.w #abobj_oam + 0
clc
adc.b tcc__r1
sta.b tcc__r2
lda.w m + 0
and.w #1
xba
and #$ff00
sta.b tcc__r1
lda.w #0
sep #$20
lda.b [tcc__r2]
rep #$20
ora.b tcc__r1
sta.b tcc__r3
lda.w m + 0
sta.b tcc__r1
lsr.b tcc__r1
lda.b tcc__r1
and.w #7
and.w #255
sep #$20
pha
rep #$20
pei (tcc__r3)
pea.w (0 * 256 + 0)
sep #$20
lda #2
pha
rep #$20
pei (tcc__r0)
lda.w t + 0
pha
lda.w j + 0
pha
jsr.l oamSet
tsa
clc
adc #12
tas
pea.w (0 * 256 + 0)
sep #$20
rep #$20
lda.w j + 0
pha
jsr.l oamSetEx
tsa
clc
adc #4
tas
lda.w k + 0
clc
adc.w #6
sta.b tcc__r0
sta.w k + 0
jmp.w __local_140
__local_133:
__local_139:
pea.w 1024
pea.w 10
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}14
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}14 + 0
pea.w 23
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 1024
pea.w 9
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}15
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}15 + 0
pea.w 24
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 2048
pea.w 14336
pea.w :mapa3
pea.w mapa3 + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 65535
pea.w 0
sep #$20
lda #0
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
pea.w 0
pea.w 0
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
pea.w 65535
pea.w 0
sep #$20
lda #2
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
jsr.l setScreenOn
stz.b tcc__r0
lda.b tcc__r0
sta.w aperta + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w rolo + 0
__local_149:
lda.w quadro + 0
inc a
sta.w quadro + 0
jsr.l ritmo
lda.w pisca + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_141
+
lda.w sub + 0
sta.b tcc__r0
ldx #1
sec
sbc #0
tay
beq +
dex
+
stx.b tcc__r5
txa
bne +
__local_141:
brl __local_142
+
lda.w batida + 0
and.w #1
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_143
+
pea.w 0
pea.w 11
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}16
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}16 + 0
pea.w 26
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
bra __local_144
__local_143:
pea.w 11
pea.w 26
pea.w 1
jsr.l limpa
tsa
clc
adc #6
tas
__local_144:
__local_142:
lda.w quadro + 0
and.w #3
sta.b tcc__r0
cmp #0
beq +
brl __local_145
+
lda.w rolo + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w rolo + 0
__local_145:
pea.w 0
lda.w rolo + 0
pha
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
lda.l pad_keysdown + 0
sta.w aperta + 0
jsr.l spcProcess
jsr.l WaitForVBlank
stz.b tcc__r0
lda.b tcc__r0
sta.w sujopista + 0
jsr.l envia_comum
lda.w sujo3 + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_146
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sujo3 + 0
pea.w 256
pea.w 15104
pea.w :mapa3
pea.w mapa3 + 1536
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
__local_146:
lda.w aperta + 0
and.w #4224
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_147
+
bra __local_148
__local_147:
jmp.w __local_149
__local_148:
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_152:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #128
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_150
+
bra __local_151
__local_153:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_152
__local_151:
lda.w i + 0
asl a
asl a
sta.b tcc__r0
pea.w (1 * 256 + 0)
sep #$20
rep #$20
pei (tcc__r0)
jsr.l oamSetEx
tsa
clc
adc #4
tas
bra __local_153
__local_150:
rtl
.ENDS

.SECTION ".principal_videotext_0x15" SUPERFREE

principal_video:
jsr.l setScreenOff
jsr.l limpa_mapas
jsr.l comum_video
lda.w #:painel_til_fim
lda.w #painel_til_fim + 0
sta.b tcc__r0
lda.w #:painel_til
lda.w #painel_til + 0
sta.b tcc__r1
sec
lda.b tcc__r0
sbc.b tcc__r1
pha
pea.w 0
pea.w :painel_til
pea.w painel_til + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 32
pea.w 48
pea.w :painel_pal
pea.w painel_pal + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
sep #$20
lda #128
pha
rep #$20
pea.w 16384
sep #$20
lda #0
pha
rep #$20
pea.w 96
pea.w :dancarinos_pal
pea.w dancarinos_pal + 0
pea.w 32
pea.w :dan_adam
pea.w dan_adam + 0
jsr.l oamInitGfxSet
tsa
clc
adc #16
tas
pea.w 256
pea.w 13056
pea.w :pista_map
pea.w pista_map + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_156:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #3
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_154
+
bra __local_155
__local_157:
lda.w i + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w i + 0
bra __local_156
__local_155:
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:fila
sta.b tcc__r1h
lda.w #fila + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #24
sta.b [tcc__r1]
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:vira
sta.b tcc__r1h
lda.w #vira + 0
clc
adc.b tcc__r0
sta.b tcc__r1
stz.b tcc__r0
lda.b tcc__r0
sta.b [tcc__r1]
lda.w i + 0
asl a
sta.b tcc__r0
lda.w #:quadroant
sta.b tcc__r1h
lda.w #quadroant + 0
clc
adc.b tcc__r0
sta.b tcc__r1
lda.w #24
sta.b tcc__r0
sta.b [tcc__r1]
jmp.w __local_157
__local_154:
pea.w 16384
pea.w 24
pea.w :dan_adam
pea.w dan_adam + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
pea.w 16512
pea.w 24
pea.w :dan_blaze
pea.w dan_blaze + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
pea.w 18432
pea.w 24
pea.w :dan_axel
pea.w dan_axel + 0
jsr.l manda_dan
tsa
clc
adc #8
tas
stz.b tcc__r0
lda.b tcc__r0
sta.w i + 0
__local_160:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #12
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_158
+
bra __local_159
__local_161:
lda.w i + 0
clc
adc.w #4
sta.b tcc__r0
sta.w i + 0
bra __local_160
__local_159:
sep #$20
lda #0
pha
rep #$20
pea.w 0
pea.w (0 * 256 + 0)
sep #$20
lda #3
pha
rep #$20
pea.w 240
pea.w 0
lda.w i + 0
pha
jsr.l oamSet
tsa
clc
adc #12
tas
pea.w (0 * 256 + 1)
sep #$20
rep #$20
lda.w i + 0
pha
jsr.l oamSetEx
tsa
clc
adc #4
tas
jmp.w __local_161
__local_158:
lda.w #12
sta.b tcc__r0
sta.w i + 0
__local_164:
lda.w i + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #512
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_162
+
bra __local_163
__local_165:
lda.w i + 0
clc
adc.w #4
sta.b tcc__r0
sta.w i + 0
bra __local_164
__local_163:
pea.w (1 * 256 + 0)
sep #$20
rep #$20
lda.w i + 0
pha
jsr.l oamSetEx
tsa
clc
adc #4
tas
bra __local_165
__local_162:
pea.w 1024
pea.w 15
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}17
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}17 + 0
pea.w 1
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 2048
pea.w 10
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}18
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}18 + 0
pea.w 1
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
stz.b tcc__r0
lda.b tcc__r0
sta.w k + 0
__local_168:
lda.w k + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #17
tay
bcc ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_166
+
bra __local_167
__local_169:
lda.w k + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w k + 0
bra __local_168
__local_167:
lda.w k + 0
pha
jsr.l item
pla
bra __local_169
__local_166:
jsr.l rotulos
pea.w 3072
pea.w 14
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}19
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}19 + 0
pea.w 21
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
pea.w 3072
pea.w 14
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}20
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}20 + 0
pea.w 22
pea.w 1
jsr.l escreve
tsa
clc
adc #12
tas
jsr.l modo
jsr.l info
jsr.l compasso
lda.w #1
sta.w sujopista + 0
jsr.l prepara_pista
pea.w 16
pea.w 65
pea.w :corpista
pea.w corpista + 0
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
pea.w 2
pea.w 78
pea.w :pista_pal
pea.w pista_pal + 28
jsr.l dmaCopyCGram
tsa
clc
adc #8
tas
jsr.l medidores
lda.w quadro + 0
inc a
sta.w quadro + 0
jsr.l medidores
pea.w 1536
pea.w 12288
pea.w :mapa1
pea.w mapa1 + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
pea.w 2048
pea.w 14336
pea.w :mapa3
pea.w mapa3 + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
lda.w #20
sep #$20
sta.w tabwin + 0
rep #$20
lda.w #255
sep #$20
sta.w tabwin + 1
rep #$20
lda.w #0
sep #$20
sta.w tabwin + 2
rep #$20
lda.w #100
sep #$20
sta.w tabwin + 3
rep #$20
lda.w #3
sep #$20
sta.w tabwin + 4
rep #$20
lda.w #130
sep #$20
sta.w tabwin + 5
rep #$20
lda.w #71
sep #$20
sta.w tabwin + 6
rep #$20
lda.w #3
sep #$20
sta.w tabwin + 7
rep #$20
lda.w #130
sep #$20
sta.w tabwin + 8
rep #$20
lda.w #1
sep #$20
sta.w tabwin + 9
rep #$20
lda.w #255
sep #$20
sta.w tabwin + 10
rep #$20
lda.w #0
sep #$20
sta.w tabwin + 11
rep #$20
pea.w 65535
pea.w 0
sep #$20
lda #0
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
pea.w 17
lda.w rolo + 0
pha
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
pea.w 65535
pea.w 0
sep #$20
lda #2
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
jsr.l WaitForVBlank
lda.w #1
sep #$20
sta.l 17200
rep #$20
lda.w #38
sta.b tcc__r0
sep #$20
sta.l 17201
rep #$20
lda.w #:tabwin
sta.b tcc__r0h
lda.w #tabwin + 0
sta.b tcc__r0
lda.w #17202
sta.b tcc__r9
stz.b tcc__r9h
lda.b tcc__r0
sta.b [tcc__r9]
lda.w #126
sep #$20
sta.l 17204
rep #$20
lda.w #32
sep #$20
sta.l 8485
rep #$20
lda.w #16
sep #$20
sta.l 8496
rep #$20
lda.w #194
sep #$20
sta.l 8497
rep #$20
lda.w #224
sta.b tcc__r0
sep #$20
sta.l 8498
rep #$20
rtl
.ENDS

.SECTION ".maintext_0x16" SUPERFREE

main:
.ifgr __main_locals 0
tsa
sec
sbc #__main_locals
tas
.endif
jsr.l spcBoot
pea.w :SOUNDBANK__6
pea.w SOUNDBANK__6 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__5
pea.w SOUNDBANK__5 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__4
pea.w SOUNDBANK__4 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__3
pea.w SOUNDBANK__3 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__2
pea.w SOUNDBANK__2 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__1
pea.w SOUNDBANK__1 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
pea.w :SOUNDBANK__0
pea.w SOUNDBANK__0 + 0
jsr.l spcSetBank
tsa
clc
adc #4
tas
lda.w #1
sta.w repete + 0
lda.w #9
sta.w cursor + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w brilho + 0
pea.w 9
jsr.l toca
pla
jsr.l abertura
jsr.l principal_video
jsr.l setScreenOn
lda.w #999
sta.b tcc__r0
sta -4 + __main_locals + 1,s
__local_203:
lda.w quadro + 0
inc a
sta.w quadro + 0
jsr.l ritmo
lda.w pos + 0
sta.b tcc__r0
lda -4 + __main_locals + 1,s
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_170
+
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
__local_170:
brl __local_171
+
lda.w pos + 0
sta -4 + __main_locals + 1,s
jsr.l compasso
__local_171:
jsr.l medidores
jsr.l danca
jsr.l poe_dancarinos
jsr.l prepara_pista
lda.w quadro + 0
and.w #7
sta.b tcc__r0
cmp #0
beq +
brl __local_172
+
lda.w rolo + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w rolo + 0
__local_172:
pea.w 17
lda.w rolo + 0
pha
sep #$20
lda #1
pha
rep #$20
jsr.l bgSetScroll
tsa
clc
adc #5
tas
lda.l pad_keysdown + 0
sta.w aperta + 0
lda.w cursor + 0
sta -2 + __main_locals + 1,s
lda.w aperta + 0
and.w #2048
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_173
+
lda.w cursor + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_174
+
lda.w cursor + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
clc
lda.b tcc__r0
adc.w #65535
sta.b tcc__r0
sta.w cursor + 0
bra __local_175
__local_174:
lda.w #16
sta.b tcc__r0
sta.w cursor + 0
__local_175:
__local_173:
lda.w aperta + 0
and.w #1024
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_176
+
lda.w cursor + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w cursor + 0
lda.w cursor + 0
sta.b tcc__r0
cmp #17
beq +
brl __local_177
+
stz.b tcc__r0
lda.b tcc__r0
sta.w cursor + 0
__local_177:
__local_176:
lda.w aperta + 0
and.w #8192
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_178
+
lda.w repete + 0
eor.w #1
sta.w repete + 0
jsr.l modo
__local_178:
lda.w aperta + 0
and.w #32768
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_179
+
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
__local_179:
brl __local_180
+
jsr.l para
lda.w faixa + 0
pha
jsr.l item
pla
jsr.l info
pea.w 14
pea.w 5
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
lda.w #999
sta.b tcc__r0
sta -4 + __main_locals + 1,s
__local_180:
stz.b tcc__r0
lda.b tcc__r0
sta.w k + 0
lda.w aperta + 0
and.w #4224
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_181
+
lda.w #1
sta.b tcc__r0
sta.w k + 0
__local_181:
lda.w aperta + 0
and.w #16
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_182
+
lda.w faixa + 0
inc a
sta.w cursor + 0
lda.w cursor + 0
sta.b tcc__r0
cmp #17
beq +
brl __local_183
+
stz.b tcc__r0
lda.b tcc__r0
sta.w cursor + 0
__local_183:
lda.w #1
sta.b tcc__r0
sta.w k + 0
__local_182:
lda.w aperta + 0
and.w #32
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_184
+
lda.w faixa + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_185
+
lda.w faixa + 0
dec a
sta.b tcc__r0
sta.w cursor + 0
bra __local_186
__local_185:
lda.w #16
sta.b tcc__r0
sta.w cursor + 0
__local_186:
lda.w #1
sta.b tcc__r0
sta.w k + 0
__local_184:
lda.w tocando + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_187
+
lda.w repete + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_188
+
bra __local_189
__local_188:
lda.w voltas + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
__local_187:
__local_189:
brl __local_190
+
lda.w sumindo + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_191
+
bra __local_192
__local_191:
lda.w #1
sta.w sumindo + 0
pea.w 2
pea.w 0
jsr.l spcFadeModuleVolume
tsa
clc
adc #4
tas
__local_190:
__local_192:
lda.w sumindo + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_193
+
lda.w sumindo + 0
sta.b tcc__r0
sta.b tcc__r1
lda.b tcc__r0h
sta.b tcc__r1h
inc.b tcc__r0
lda.b tcc__r0
sta.w sumindo + 0
lda.w sumindo + 0
sta.b tcc__r0
ldx #1
sec
sbc.w #250
tay
beq +
bcs ++
+ dex
++
stx.b tcc__r5
txa
bne +
brl __local_194
+
lda.w faixa + 0
inc a
sta.w cursor + 0
lda.w cursor + 0
sta.b tcc__r0
cmp #17
beq +
brl __local_195
+
stz.b tcc__r0
lda.b tcc__r0
sta.w cursor + 0
__local_195:
lda.w #1
sta.b tcc__r0
sta.w k + 0
__local_194:
__local_193:
lda -2 + __main_locals + 1,s
sta.b tcc__r0
lda.w cursor + 0
sta.b tcc__r1
ldx #1
lda.b tcc__r0
sec
sbc.b tcc__r1
tay
bne +
dex
+
stx.b tcc__r5
txa
bne +
brl __local_196
+
lda.w cursor + 0
sta.w j + 0
lda -2 + __main_locals + 1,s
sta.w i + 0
lda -2 + __main_locals + 1,s
pha
jsr.l item
pla
lda.w cursor + 0
pha
jsr.l item
pla
__local_196:
lda.w k + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_197
+
lda.w faixa + 0
sta.w i + 0
stz.b tcc__r0
lda.b tcc__r0
sta.w tocando + 0
lda.w i + 0
pha
jsr.l item
pla
pea.w 15
pea.w 3
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
pea.w 15
pea.w 4
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
pea.w 14
pea.w 5
pea.w 17
jsr.l limpa
tsa
clc
adc #6
tas
pea.w 0
pea.w 10
pea.w :tccs_{WLA_FILENAME}_L.{WLA_FILENAME}21
pea.w tccs_{WLA_FILENAME}_L.{WLA_FILENAME}21 + 0
pea.w 3
pea.w 17
jsr.l escreve
tsa
clc
adc #12
tas
jsr.l WaitForVBlank
pea.w 1536
pea.w 14336
pea.w :mapa3
pea.w mapa3 + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
stz.b tcc__r0
lda.b tcc__r0
sta.w sujo3 + 0
lda.w cursor + 0
pha
jsr.l toca
pla
lda.w faixa + 0
pha
jsr.l item
pla
jsr.l info
jsr.l rotulos
lda.w #999
sta.b tcc__r0
sta -4 + __main_locals + 1,s
__local_197:
jsr.l spcProcess
jsr.l WaitForVBlank
lda.w #8
sep #$20
sta.l 16908
rep #$20
jsr.l envia_comum
jsr.l envia_dancarino
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_198
+
bra __local_199
__local_198:
lda.w sujo3 + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
__local_199:
brl __local_200
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sujo3 + 0
pea.w 1536
pea.w 14336
pea.w :mapa3
pea.w mapa3 + 0
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
bra __local_201
__local_200:
lda.w sujo1 + 0
sta.b tcc__r0
lda.b tcc__r0 ; DON'T OPTIMIZE
bne +
brl __local_202
+
stz.b tcc__r0
lda.b tcc__r0
sta.w sujo1 + 0
pea.w 512
pea.w 12512
pea.w :mapa1
pea.w mapa1 + 448
jsr.l dmaCopyVram
tsa
clc
adc #8
tas
__local_202:
__local_201:
jmp.w __local_203
lda.w #0
sta.b tcc__r0
__local_204:
.ifgr __main_locals 0
tsa
clc
adc #__main_locals
tas
.endif
rtl
.ENDS
.RAMSECTION "ram{WLA_FILENAME}.data" APPENDTO "globram.data"

.ENDS

.SECTION "{WLA_FILENAME}.data" APPENDTO "glob.data"

.ENDS

.SECTION ".rodata" SUPERFREE

altura: .db $10,$e,$9,$e,$d,$b,$f,$a
cor_adam: .db $0,$2,$1,$3,$0,$2,$1,$3,$4,$6,$5,$7,$4,$6,$5,$7,$0,$2,$1,$3,$0,$2,$1,$3,$8,$a,$9,$b,$10,$14,$11,$12,$c,$16,$d,$17,$e,$a,$f,$b,$8,$6,$9,$7,$8,$6,$9,$7,$c,$e,$d,$f,$c,$e,$d,$f,$4,$12,$5,$13,$10,$14,$11,$18
cor_blaze: .db $0,$2,$1,$3,$0,$2,$1,$3,$4,$6,$5,$7,$8,$a,$9,$b,$0,$2,$1,$3,$0,$c,$1,$d,$e,$10,$e,$6,$12,$14,$13,$3,$c,$2,$d,$3,$c,$2,$d,$3,$4,$10,$4,$2,$5,$11,$5,$3,$0,$c,$1,$d,$0,$2,$1,$3,$8,$a,$9,$b,$12,$14,$12,$16
cor_axel: .db $0,$2,$1,$3,$0,$2,$1,$3,$4,$6,$8,$6,$5,$7,$9,$7,$0,$2,$1,$3,$0,$2,$1,$3,$a,$c,$b,$d,$10,$12,$11,$13,$e,$2,$f,$3,$a,$2,$b,$3,$10,$12,$10,$12,$11,$13,$11,$13,$4,$6,$8,$6,$5,$7,$9,$7,$0,$16,$1,$17,$e,$14,$e,$18
cor_calmo: .db $6,$6,$6,$6,$8,$8,$8,$8,$7,$7,$7,$7,$9,$9,$9,$9
cor_calma: .db $6,$6,$2,$2,$6,$6,$c,$c,$7,$7,$3,$3,$7,$7,$d,$d
cor_calm2: .db $14,$14,$16,$16,$14,$14,$e,$e,$15,$15,$17,$17,$15,$15,$f,$f
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}9: .db $50,$41,$52,$41,$44,$4f,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}10: .db $42,$50,$4d,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}11: .db $53,$45,$4c,$45,$43,$54,$3a,$52,$45,$50,$45,$54,$45,$20,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}12: .db $53,$45,$4c,$45,$43,$54,$3a,$53,$45,$51,$55,$45,$4e,$2e,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}13: .db $43,$4f,$4d,$50,$2e,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}14: .db $53,$4f,$55,$4e,$44,$20,$54,$45,$53,$54,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}15: .db $53,$55,$50,$45,$52,$20,$4e,$45,$53,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}16: .db $50,$52,$45,$53,$53,$20,$53,$54,$41,$52,$54,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}17: .db $53,$54,$52,$45,$45,$54,$53,$20,$4f,$46,$20,$52,$41,$47,$45,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}18: .db $53,$4f,$55,$4e,$44,$20,$54,$45,$53,$54,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}19: .db $41,$3a,$54,$4f,$43,$41,$20,$20,$42,$3a,$50,$41,$52,$41,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}20: .db $4c,$3a,$41,$4e,$54,$2e,$20,$20,$52,$3a,$50,$52,$4f,$58,$0
tccs_{WLA_FILENAME}_L.{WLA_FILENAME}21: .db $43,$41,$52,$52,$45,$47,$41,$4e,$44,$4f,$0
.ENDS

.RAMSECTION ".bss" BANK $7e SLOT 2
mapa1 dsb 2048
mapa3 dsb 2048
corpista dsb 32
tabwin dsb 12
nivel dsb 8
pico dsb 8
espera dsb 8
aperta dsb 2
cursor dsb 2
faixa dsb 2
tocando dsb 2
repete dsb 2
pos dsb 2
posant dsb 2
linha dsb 2
acum dsb 2
passo dsb 2
padrao dsb 2
inicio dsb 2
sub dsb 2
meio dsb 2
nlin dsb 2
tempo dsb 2
batida dsb 2
oitavo dsb 2
quadro dsb 2
pisca dsb 2
rolo dsb 2
brilho dsb 2
tbrilho dsb 2
brpista dsb 2
espera0 dsb 2
sujo3 dsb 2
sujo1 dsb 2
sujopal dsb 2
sujopista dsb 2
voltas dsb 2
sumindo dsb 2
fila dsb 6
quadroant dsb 6
vira dsb 6
i dsb 2
j dsb 2
k dsb 2
m dsb 2
t dsb 2
num dsb 8
.ENDS
