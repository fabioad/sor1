; ---- pagina direta do SA-1 ($3000): 00-4F do codigo traduzido
.DEFINE A0L $20
.DEFINE A0H $22
.DEFINE A1L $24
.DEFINE A1H $26
.DEFINE T0 $40
.DEFINE T1 $42
.DEFINE CCR $48
; portas do VDP
.DEFINE VT $50          ; destino dos dados: 0 nada, 2 mapa/tabelas, 4 tiles, 6 cores, 8 rolagem vertical
.DEFINE VA $52          ; endereco na VRAM
.DEFINE VINC $54        ; auto-incremento
.DEFINE CP $56          ; primeira metade do comando
.DEFINE CPF $58
.DEFINE DL $5A          ; DMA: bytes
.DEFINE DS $5C          ; DMA: origem
.DEFINE DSB $5E
.DEFINE MREG $60        ; tabela de marcas da regiao (0 = nenhuma)
.DEFINE ULT $62         ; endereco do ultimo DMA: o jogo reescreve a 1a palavra em seguida
.DEFINE W0 $70
.DEFINE W1 $72
.DEFINE W2 $74
.DEFINE W3 $76
.DEFINE W4 $78
.DEFINE W5 $7A
.DEFINE W6 $7C
.DEFINE W7 $7E
; quadro
.DEFINE QN $80          ; numero da montagem
.DEFINE TMAX $82        ; montagem da ultima escrita em tiles
.DEFINE NFREE $84       ; vagas livres de tiles de fundo (x2)
.DEFINE NDSL $86        ; vagas a enviar (x2)
.DEFINE CPLP $88        ; fim da lista de copias
.DEFINE VRLP $8A        ; fim da lista de envios
.DEFINE OX $8C          ; coluna do MD na borda esquerda
.DEFINE SX $8E
.DEFINE SY $90
.DEFINE ST $92
.DEFINE SATR $94
.DEFINE SLK $96
.DEFINE CNT $98
.DEFINE BP $9A
.DEFINE NB $9C
.DEFINE OAMP $9E
.DEFINE HACC $A0
.DEFINE HAN $A2
.DEFINE KEY $A4
.DEFINE BX $A6
.DEFINE BY $A8
.DEFINE BT $AA
.DEFINE ALC $AC
.DEFINE HDB $AE         ; conjunto de tabelas de HDMA em construcao
.DEFINE PALD $B0
.DEFINE RUN0 $B2
.DEFINE RUN1 $B4
.DEFINE MO $B6          ; origem do plano na VRAM do MD
.DEFINE MD_ $B8         ; destino em $42
.DEFINE MV $BA          ; destino na VRAM do SNES
.DEFINE MR $BC
.DEFINE MC $BE
.DEFINE COLP $C0
.DEFINE HX $C2
.DEFINE VX $C4
.DEFINE HO $C6
.DEFINE HL $C8
.DEFINE GCF $CA
.DEFINE BH $CC
.DEFINE BXS $CE
.DEFINE W8 $D0
.DEFINE W9 $D2
.DEFINE KLK $D4
.DEFINE VWA $D6         ; lados ausentes do painel
.DEFINE COLP2 $D8
.DEFINE MSK $DA
.DEFINE OXF $DC         ; corte das mensagens presas na tela
.DEFINE RMP $DE         ; telas com colunas remapeadas (0 = nenhuma)
.DEFINE LSP $E0         ; ate onde da para dividir blocos em pecas de 8x8
; ---- I-RAM comum as duas CPUs
.DEFINE PRONTO $3100    ; 0 livre, 1 quadro montado, 2 tiles juntados: falta o VBlank
.DEFINE PAD1 $3102
.DEFINE PAD2 $3104
.DEFINE NQ $3106        ; VBlanks
.DEFINE NCPL $3108      ; bytes da lista de copias
.DEFINE NVRL $310A      ; bytes da lista de envios
.DEFINE HDS $310C       ; tabelas de HDMA do quadro
.DEFINE BRI $310E       ; brilho ($80 = apagada)
.DEFINE ERRO $3110
.DEFINE ERROA $3112
.DEFINE ERROB $3114
.DEFINE SOMW $3116      ; fila de som: escrita e leitura
.DEFINE SOMR $3118
.DEFINE NPAL $311A
.DEFINE CICLO $311C     ; medidor
.DEFINE RV $3120        ; registradores do VDP (24 palavras)
.DEFINE MVNR $3160      ; mvn montado na hora
.DEFINE SOMQ $3180      ; 32 pedidos de som
; ---- BW-RAM: $40 sombra da VRAM do MD (tiles ja planares), $41 RAM do 68000, $42 tabelas
.DEFINE TGEN $0000
.DEFINE BSLOT $1000
.DEFINE SLOTT $2000
.DEFINE SDIRTY $2800
.DEFINE PRIM $3000
.DEFINE MAPA $4000
.DEFINE MAPB $5000
.DEFINE MAPW $6000
.DEFINE BKEY $6800
.DEFINE BUSED $6900
.DEFINE BGEN $6A00
.DEFINE FREES $6B00
.DEFINE SMARK $7300
.DEFINE DRA $7700
.DEFINE DCA $7740
.DEFINE DRB $77C0
.DEFINE DCB $7800
.DEFINE DRW $7880
.DEFINE CRAM $78C0
.DEFINE VSR $7940
.DEFINE LMIN $79A0
.DEFINE LMAX $79C0
.DEFINE OAMB $7A00
.DEFINE OAMH $7C00
.DEFINE PALB $7C40
.DEFINE CPL $8000
.DEFINE VRL $A000
.DEFINE HD0 $B000       ; cada conjunto: +0 BG1SC, +10 BG1, +500 BG2
.DEFINE HDT $0A00
.DEFINE BMSK $C400       ; tiles com desenho em cada bloco
.DEFINE COLB $C800      ; colunas convertidas (64 bytes cada)
.DEFINE DSL $D800
.DEFINE VAZIO $DFE0     ; tile vazio na sombra
; VRAM do SNES (enderecos de palavra)
.DEFINE V_BG1 $6000
.DEFINE V_BG2 $6800
.DEFINE V_JAN $7000
