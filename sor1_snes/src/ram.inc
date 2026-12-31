.BASE $00
; variaveis na RAM baixa ($00:0000-1FFF)
.RAMSECTION "port_zp" BANK 0 SLOT 1 ORGA $1C00 FORCE
ZPJ dsb 256
.ENDS
.RAMSECTION "port_ram" BANK 0 SLOT 1 ORGA $0180 FORCE
OAMB dsb 512
OAMH dsb 34
FILA1 dsb 1410
HT dsb 1960             ; duas copias das tabelas de HDMA (980 bytes cada)
KEYT dsb 256
USED dsb 256
PALB dsb 128
GUARDA dsb 40           ; a NMI empilha aqui se cair no meio do envio direto
LPAR dsb 674            ; pares de tiles de sprite para enviar
NQ dw                   ; contador de VBlanks
PRONTO dw               ; 0 livre, 1 quadro montado, 2 so a fila de mapas
PPUBLK dw               ; tela apagada: a NMI nao mexe na PPU
LIGA dw
LIVRE dw                ; envio direto, sem limite de tempo
PAD1 dw
PAD2 dw
UPP dw                  ; pares: proximo e fim
UPE dw
LFP dw                  ; unidades do fundo: proxima e fim
LFE dw
CQB dw                  ; fila entregue: inicio e fim
CQE dw
CPAL dw
COAM dw
CSC2 dw
CVB dw
CHT dw
CBD dw
HDEN dw
SPSALVO dw
ERRO dw                 ; depuracao
ERROA dw
ERROB dw
SOMV dsb 8
SOCUP dw                ; som em uso pelo programa principal
SMOD dw                 ; modulo carregado
SFXT dw                 ; quadros que faltam do efeito
SPAUS dw
SPERF dsb 4               ; medidor (so com PERFIL)
VPERF dw
DUP dw                  ; mapa de 128 colunas: endereco da copia do registro aberto
CMOD dw                 ; canais 5 e 6: 2 = so HOFS, 3 = HOFS e VOFS por linha
TITF dw                 ; lista de sprites da abertura
TMH dsb 6                ; camadas por linha (HDMA do canal 7)
FILA2 dsb 1410          ; segunda fila de mapas
.ENDS
