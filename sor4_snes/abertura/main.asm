; Abertura: logotipo SEGA, texto de credito, video do MSU-1 e passagem para o jogo. Roda no banco BP (FastROM), posto por ferramentas/junta.py.
; Sem MSU-1, ou sem o arquivo sor4_snes.msu, vai do logotipo direto para a tela-titulo. START pula tudo.
; Entradas fixas: BP:8000 = partida (o banco $00 desvia para ca), BP:8003 = interrupcao.
; Arquivo .msu: "SOR4MSU1", numero de quadros (16 bits); em 1024 comecam os quadros, cada um com mapa (1280), 640 tiles (20480) e cores (256).
; Cada quadro entra em dois vblanks num lado da VRAM que nao esta a mostra (tiles em $0000 ou $4000, mapas em $3800 ou $7800).
.MEMORYMAP
 SLOTSIZE $8000
 DEFAULTSLOT 0
 SLOT 0 $8000
.ENDME
.ROMBANKSIZE $8000
.ROMBANKS 1
.EMPTYFILL $00
.INCLUDE "dados.inc"
.DEFINE lado $10     ; lado que esta sendo enchido: 0 ou 1
.DEFINE metade $12   ; 0 = mapa e comeco dos tiles, 1 = resto, cores e troca
.DEFINE resta $14    ; quadros que faltam
.DEFINE nquad $16    ; diagnostico: quadros exibidos
.DEFINE fim $18
.DEFINE fase $28
.DEFINE bits $2A
.DEFINE cnt $2C
.DEFINE luz $38      ; brilho da tela
.DEFINE modo $3A     ; 0 = logotipo, 1 = video
.DEFINE pode $3C     ; ja se sabe se ha video: 1 = nao, 2 = sim
.DEFINE quadro $3E   ; conta todos os quadros
.DEFINE sair $40     ; START apertado
.DEFINE antes $42
.DEFINE lgp $44      ; proxima paleta do logotipo
.DEFINE lgn $46      ; quantas faltam
.DEFINE lgt $48      ; quadros ate a proxima
.DEFINE crp $4A      ; paletas do texto que vem depois do logotipo
.DEFINE crn $4C      ; quantas; 0 = ja passou
.DEFINE LG_VR $1000  ; desenho do logotipo na VRAM (palavras)
.DEFINE CR_VR $2800  ; e o do texto
.BANK 0 SLOT 0
.ORG 0
.ACCU 8
.INDEX 16
reset:
 jmp rapido
 jmp irqr
rapido:
 rep #$38
 lda #$0000
 tcd
 ldx #$1FFF
 txs
 sep #$20
 lda #BP
 pha
 plb
 stz $4200
 lda #$8F
 sta $2100
 lda #$01
 sta $420D
 stz $420B
 stz $420C
 ldx #$2101
- stz $0000,x
 inx
 cpx #$210D
 bne -
- stz $0000,x
 stz $0000,x
 inx
 cpx #$2115
 bne -
 ldx #$2123
- stz $0000,x
 inx
 cpx #$2134
 bne -
 lda #$E0
 sta $2132
 lda #$30
 sta $2130
 ; zera WRAM baixa, VRAM e CGRAM
 ldx #$0000
- stz $00,x
 inx
 cpx #$1F00
 bne -
 lda #$80
 sta $2115
 ldx #$0000
 stx $2116
 ldx #$1809
 stx $4310
 ldx.w #zero
 stx $4312
 lda #BP
 sta $4314
 ldx #$0000
 stx $4315
 lda #$02
 sta $420B
 stz $2121
 ldx #$0200
- stz $2122
 dex
 bne -
 ; video
 lda #$01
 sta $2105
 lda #$78
 sta $2107
 stz $210B
 lda #$FF
 sta $210E
 sta $210E
 sta $2110
 sta $2110
 lda #$01
 sta $212C
 ; DMA canal 0 = tiles
 ldx #$1801
 stx $4300

 jsr poe_logo
 lda #15
 sta luz
 lda #$10
 sta antes
 ldx #193
 stx $4209
 ldx #0
 stx $4207
 lda $4211
 lda #$21
 sta $4200
 cli

 ; com o logotipo na tela, procura o MSU-1 e confere o arquivo de dados
 jsr abre_som
 jsr acha_msu
 sta pode
principal:
 lda sair
 bne saida
 lda modo
 cmp #1               ; logotipo acabou e nao ha video
 beq saida
 lda fim
 beq principal

; apaga a tela e o som e liga o jogo, com o console como ao ligar
saida:
-- lda quadro
- cmp quadro
 beq -
 lda modo
 cmp #2
 bne +
 lda luz              ; o som some junto com a imagem
 asl a
 asl a
 asl a
 asl a
 sta $2006
+ dec luz
 bne --
 sei
 stz $4200
 lda #$8F
 sta $2100
 lda modo
 cmp #2
 bne +
 stz $2007
+
 ldx #$1EFE
 rep #$20
- stz $00,x
 dex
 dex
 bpl -
 lda #$0000
 pha
 plb
 plb
 jml JOGO
.ACCU 8

; desenho e mapa de uma imagem do BG1 (logotipo ou texto); a tela esta apagada. Argumentos: dados, tiles e mapa na VRAM
.MACRO POE_IMAGEM
 ldx #\2
 stx $2116
 ldx #$1801
 stx $4310
 ldx.w #\1+12
 stx $4312
 lda #BP
 sta $4314
 ldx.w \1+8
 stx $4315
 lda #$02
 sta $420B
 rep #$20
 lda.w \1+6             ; linha e coluna -> posicao no mapa
 asl a
 asl a
 asl a
 asl a
 asl a
 clc
 adc.w \1+4
 adc #\3
 sta bits
 lda.w \1+2
 sta cnt
 lda #\2/16
-- ldx bits
 stx $2116
 ldy.w \1
- sta $2118
 inc a
 dey
 bne -
 tax
 lda bits
 clc
 adc #32
 sta bits
 txa
 dec cnt
 bne --
 lda.w #\1+12
 clc
 adc.w \1+8
 sta lgp
 lda.w \1+10
 sta lgn
 sep #$20
.ENDM
poe_logo:
 POE_IMAGEM credito CR_VR $7C00
 ldx lgp
 stx crp
 ldx lgn
 stx crn
 POE_IMAGEM logo LG_VR $7800
 ldx #20              ; preto antes do logotipo
 stx lgt
 rts

; A = 2 se ha MSU-1 com o nosso arquivo, que fica no comeco do primeiro quadro; senao A = 1
acha_msu:
 ldx #5
- lda $2002,x
 cmp.w sinal,x
 bne nao
 dex
 bpl -
 stz $2006
 stz $2007
 ldx #0
 jsr procura
 bcs nao
 ldx #0
- lda $2001
 cmp.w magica,x
 bne nao
 inx
 cpx #8
 bne -
 lda $2001
 sta resta
 lda $2001
 sta resta+1
 ldx resta
 beq nao
 ldx #1024
 jsr procura
 bcs nao
 ldx #1               ; faixa 1; sem o arquivo de som o video passa mudo
 stx $2004
 lda #2
 rts
nao:
 lda #1
 rts
; vai para a posicao X do arquivo; carry ligado = nao respondeu em 2 s
procura:
 stx $2000
 ldx #0
 stx $2002
 lda quadro
 clc
 adc #120
 sta cnt
- bit $2000
 bpl +
 lda quadro
 cmp cnt
 bne -
 sec
 rts
+ clc
 rts
sinal:
 .DB "S-MSU1"
magica:
 .DB "SOR4MSU1"

irqr:
 rep #$30
 pha
 phx
 phy
 phb
 sep #$20
 lda #BP
 pha
 plb
 lda $4211
 lda fase
 beq apaga
 ; fase 1: reacende antes da primeira linha da imagem
- bit $4212
 bvc -
 lda luz
 sta $2100
 stz fase
 ldx #193
 stx $4209
 jmp irqf
apaga:
 lda #$8F
 sta $2100
 inc fase
 ldx #31
 stx $4209
 inc quadro
 lda $4219            ; START, so quando acaba de ser apertado
 and #$10
 cmp antes
 sta antes
 beq +
 cmp #$10
 bne +
 sta sair
+ lda modo
 bne video
 ldx lgt
 dex
 stx lgt
 beq +
 jmp irqf
+ ldx lgn
 bne +
 ldx crn
 beq semtexto         ; acabou o logotipo: troca para o mapa do texto
 stx lgn
 ldx crp
 stx lgp
 ldx #0
 stx crn
 inx
 stx lgt
 lda #$7C
 sta $2107
 jmp irqf
semtexto:
 inx                  ; fim do logotipo: espera o som ficar pronto
 stx lgt
 lda pode
 beq naopode
 sta modo
naopode:
 jmp irqf
+ dex
 stx lgn
 rep #$20
 lda (lgp)
 sta lgt
 inc lgp
 inc lgp
 sep #$20
 stz $2121
 ldy #$0000
- lda (lgp),y
 sta $2122
 iny
 cpy #32
 bne -
 rep #$21
 lda lgp
 adc #32
 sta lgp
 sep #$20
 jmp irqf
video:
 cmp #2
 beq +
 jmp irqf
+ ldx resta
 bne +
 lda #1
 sta fim
 jmp irqf
+ lda #$80
 sta $2115
 stz $4304
 ldx #$2001           ; le sempre do mesmo registro
 stx $4302
 lda metade
 bne segunda
 inc metade
 ldx #$1809           ; $2118/$2119, origem fixa
 stx $4300
 ldx #$3880
 lda lado
 beq +
 ldx #$7880
+ stx $2116
 ldx #1280
 stx $4305
 lda #$01
 sta $420B
 ldx #$0000
 lda lado
 beq +
 ldx #$4000
+ stx $2116
 ldx #9600
 stx $4305
 lda #$01
 sta $420B
 jmp irqf
segunda:
 stz metade
 ldx #4800
 lda lado
 beq +
 ldx #$4000+4800
+ stx $2116
 ldx #10880
 stx $4305
 lda #$01
 sta $420B
 stz $2121
 ldx #$2208
 stx $4300
 ldx #256
 stx $4305
 lda #$01
 sta $420B
 ; mostra o lado que acabou de encher
 lda lado
 beq +
 lda #$04
+ sta $210B
 lda lado
 beq +
 lda #$40
+ ora #$38
 sta $2107
 lda lado
 eor #1
 sta lado
 ldx resta
 dex
 stx resta
 ldx nquad
 bne +
 lda #$FF             ; o som parte com o primeiro quadro
 sta $2006
 lda #1
 sta $2007
+ inx
 stx nquad
irqf:
 rep #$30
 plb
 ply
 plx
 pla
 rti

.ACCU 8
.INDEX 16
; o DSP liga mudo e, no console, o mudo vale tambem para o som do cartucho: um programinha tira o mudo e volta ao IPL
abre_som:
 ldx #$BBAA
- cpx $2140
 bne -
 ldx #$0200
 stx $2142
 lda #$01
 sta $2141
 lda #$CC
 sta $2140
- cmp $2140
 bne -
 ldx #$0000
- lda.w spcbin,x
 sta $2141
 txa
 sta $2140
-- cmp $2140
 bne --
 inx
 cpx #spcfim-spcbin
 bne -
 stz $2141
 ldy #$0200
 sty $2142
 txa
 inc a
 sta $2140
- cmp $2140
 bne -
 stz $2140
 rts
spcbin:                    ; mov $F2,#registro / mov $F3,#valor
 .DB $8F,$0C,$F2,$8F,$00,$F3,$8F,$1C,$F2,$8F,$00,$F3,$8F,$2C,$F2,$8F,$00,$F3,$8F,$3C,$F2,$8F,$00,$F3   ; volumes em 0
 .DB $8F,$5C,$F2,$8F,$FF,$F3,$8F,$6C,$F2,$8F,$20,$F3    ; desliga as vozes, tira o mudo (eco sem gravar)
 .DB $8F,$B0,$F1,$5F,$C0,$FF                            ; limpa as portas e recomeca o IPL
spcfim:

zero:
 .DW 0
logo:
 .INCBIN "sega.bin"
credito:
 .INCBIN "credito.bin"
