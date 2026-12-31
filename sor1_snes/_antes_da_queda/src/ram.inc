.BASE $00
; variaveis na RAM baixa ($00:0000-1FFF)
.RAMSECTION "port_zp" BANK 0 SLOT 1 ALIGN $100
ZPJ dsb 256
.ENDS
.RAMSECTION "port_ram" BANK 0 SLOT 1
OAMB dsb 512
OAMH dsb 34
FILA1 dsb 1410
HT dsb 1856             ; duas copias das tabelas de HDMA (928 bytes cada)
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
SOMV dsb 16
.ENDS
