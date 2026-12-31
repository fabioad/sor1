; Definicoes comuns do port. Pagina direta do jogo (ZP): $00-$4F do codigo traduzido, $50+ da camada de video
.DEFINE A0L $20
.DEFINE A0H $22
.DEFINE A1L $24
.DEFINE A1H $26
.DEFINE A4L $30
.DEFINE A4H $32
.DEFINE T0 $40
.DEFINE T1 $42
.DEFINE T2 $44
.DEFINE T3 $46
.DEFINE CCR $48
.DEFINE XF $4A
.DEFINE T4 $4C
; portas do VDP
.DEFINE VT $50          ; rotina que recebe a proxima palavra de dados
.DEFINE VA $52          ; endereco na VRAM do MD
.DEFINE VINC $54        ; auto-incremento
.DEFINE CP $56          ; primeira metade de um comando
.DEFINE CPF $58
.DEFINE DL $5A          ; DMA: palavras
.DEFINE DS $5C          ; DMA: origem (registradores 21, 22) e $5E (23)
.DEFINE LAY $60         ; arranjo da tela: 0 jogo, 2 abertura, 4 creditos
.DEFINE MT $62          ; ponteiro longo: conversao das entradas de mapa
.DEFINE QP $66          ; fim da fila de mapas
.DEFINE QH $68          ; registro aberto na fila ($FFFF = nenhum)
.DEFINE MB $6A          ; base do plano no MD
.DEFINE MS $6C          ; base do plano no SNES
.DEFINE TIPO $6E        ; regiao do comando atual
.DEFINE W0 $70
.DEFINE W1 $72
.DEFINE W2 $74
.DEFINE W3 $76
.DEFINE W4 $78
.DEFINE W5 $7A
.DEFINE W6 $7C
.DEFINE W7 $7E
.DEFINE HUDL $80        ; linhas da janela (em tiles)
.DEFINE VSA $82
.DEFINE VSB $84
.DEFINE HMA $86         ; scroll horizontal do plano A: 0 fixo, 2 celula, 4 linha
.DEFINE HVA $88         ; valor ou origem
.DEFINE HSA $8A         ; passo na origem
.DEFINE HMB $8C
.DEFINE HVB $8E
.DEFINE HSB $90
.DEFINE R0B $92
.DEFINE R10 $94
.DEFINE OX $96          ; coluna do MD mostrada na borda esquerda
.DEFINE TELA $98        ; tela ligada pelo jogo
.DEFINE SPRF $9A        ; lista de sprites nova
.DEFINE SPS $9C         ; origem da lista
.DEFINE USF $9E         ; ha tiles novos para sprites
.DEFINE UBF $A0         ; ha tiles novos para o fundo
.DEFINE QDR $A2         ; numero da montagem de sprites
.DEFINE ULN $A4         ; bytes nas listas de tiles de sprite
.DEFINE OAMP $A6
.DEFINE OAMA $A8        ; fim anterior
.DEFINE ALC $AA         ; ultimo bloco da cache usado
.DEFINE LNK $AC
.DEFINE SX $AE
.DEFINE SY $B0
.DEFINE SA $B2
.DEFINE SL $B4
.DEFINE BX $B6
.DEFINE BY $B8
.DEFINE KEY $BA
.DEFINE NB $BC
.DEFINE CNT $BE
.DEFINE ATR $C0
.DEFINE HB $C2          ; buffer de HDMA em construcao (0 ou 1)
.DEFINE KS $C4          ; ponteiro longo do Kosinski
.DEFINE KD $C8
.DEFINE KN $CA
.DEFINE KC $CC
.DEFINE KO $CE
.DEFINE KY $D0
.DEFINE PALF $D2
.DEFINE MOV $D4         ; ja existe OAM valido
.DEFINE W8 $D6
.DEFINE W9 $D8
.DEFINE HPA $DA         ; jogadores ativos no ultimo quadro
.DEFINE QC $DC          ; palavras que ainda cabem no registro aberto
.DEFINE TL $DE
.DEFINE INCOMP $E0      ; faltou espaco para blocos de sprite
.DEFINE R7 $E2
.DEFINE NQANT $E4
.DEFINE OXA $E6
.DEFINE BGL $E8         ; o plano usa linhas de 256 bytes (128 colunas)
.DEFINE QB $EA          ; inicio da fila em construcao
; dados fixos
.DEFINE CONV $C40000
.DEFINE CORT $C41000
.DEFINE MAPT $3000
.DEFINE PAGT $C44800
.DEFINE PAINT $C45A80   ; nove mapas de 64 colunas
.DEFINE BLOT $C44900
.DEFINE NEMV $C45100
.DEFINE NEMR $C45400
.DEFINE NOMT $C45500    ; bloco -> nome do OBJ
.DEFINE HBT $C45600     ; sprite -> byte e bit da tabela alta da OAM
.DEFINE MKL $C45A00
.DEFINE MKH $C45A40
.DEFINE SLO $DC0000
.DEFINE SBK $DE0000
.DEFINE T0SLOT $7EF000  ; tile -> bloco da cache + 1
.DEFINE QMAX 1408
.DEFINE UMAX 672        ; bytes: 56 blocos * 2 pares * 6
.DEFINE LMAX 80         ; bytes: unidades de tiles do fundo por quadro
; blocos livres do banco $7E (entre as partes da sombra da VRAM)
.DEFINE FLAG $D000      ; 256 marcas de tiles alterados
.DEFINE LFU $D100       ; lista de unidades do fundo
.DEFINE BRANCO $D1C0    ; tile vazio
.DEFINE TMEM $D160      ; Axel e Blaze no titulo: X, Y, atributo, OAM do inicio e do fim, montagem (2 x 12)
.DEFINE REPT $7ED178    ; silhuetas do titulo ja enviadas
.DEFINE FIXA $D1A0      ; $40: o sprite da vez e um texto preso ao centro da tela
.DEFINE OXR $D1A2       ; coluna da camera guardada enquanto isso
.DEFINE ALVO $7ED1A4    ; VBlank em que o jogo deveria estar
.DEFINE PULOU $7ED1A6   ; o ultimo passo ficou sem desenho
.DEFINE SILVA $7ED1AA   ; silhuetas do titulo: endereco na sombra
.DEFINE SILVV $7ED1AC   ; e na VRAM do MD
.DEFINE PULAR $7ED1A8   ; este passo nao sera desenhado: rt_sprite nao monta as pecas
.DEFINE T3V $7ED1AE     ; titulo: rolagem vertical do fundo 3 (linha "PORT"), 0 = apagado
.DEFINE T3UP $7ED1B0    ; os tiles dela ja estao na VRAM
.DEFINE T3M $7ED1B2     ; linha MUSIC: 0 sprites, 1 passa para o fundo 3 no proximo envio, 2 ja passou
.IFNDEF FOLGA
.DEFINE FOLGA 2         ; atraso maximo (em VBlanks) que o port tenta recuperar
.ENDIF
.IFNDEF PULA1
.DEFINE PULA1 2         ; com este atraso, um passo a cada dois nao e desenhado
.ENDIF
; RAM do jogo
.DEFINE R_MODO $7FFF00
.DEFINE R_PRONTO $7FFA00
.DEFINE R_FILA $7FF00A
.DEFINE CACHEH $7FF040   ; copia do painel, na area do driver de som original (sem uso aqui)
.DEFINE HUDV $7FF3F0     ; linhas da janela a mostrar e as do passo anterior
.DEFINE HUDA $7FF3F2
.DEFINE LIN3A $EC        ; tabela 5A00 em grupos de 8 linhas: linhas do 1o grupo (0 = nao se sabe; $40 = tudo igual)
.DEFINE LIN3B $EE        ; o mesmo para 5800 ($41 = 98 linhas iguais no alto)
.DEFINE LINF $F0         ; fase (+1) em que LIN3A/B valem
.DEFINE BQ $F2           ; montagem rapida: registro do bloco (BLP)
.DEFINE XYB $F4          ; posicao do sprite: X | Y << 8
.DEFINE OXS $F6          ; OX + 128 + 8
.DEFINE LNKA $F8         ; sprite em andamento
.DEFINE OAMV $FA         ; fim da OAM no quadro anterior (0 = nao se sabe)
.DEFINE LCP $FC          ; rt_sprite: ligacao << 8
.DEFINE RCP $FE          ; rt_sprite: sprites que ainda cabem
