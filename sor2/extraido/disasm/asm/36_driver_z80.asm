; 36_driver_z80: reproducao das amostras
; ROM 0x559C2, copiado para A00000 (8 KB); depois do codigo vem a tabela 1BFh e as 4 baterias
; Comunicacao: 1FFF pedido, 1FFD YM2612 ocupado, 1FF6 tocando, 1FF8 tabela no banco (8000h), 1FFA banco (6 = ROM 0x60000)


; inicio: desliga interrupcoes, pilha em 1FF4
  000: f3           di
  001: 31 f4 1f     ld   sp,$1FF4
  004: af           xor  a
  005: 32 fd 1f     ld   ($1FFD),a
  008: 2a fa 1f     ld   hl,($1FFA)
  00b: cd b0 01     call $01B0
  00e: 18 15        jr   $0025
  010: 14           inc  d
  011: 0c           inc  c
  012: 0b           dec  bc
  013: 20 04        jr   nz,$0019
  015: 00           nop
  016: 01 02 06     ld   bc,$0602
  019: 0c           inc  c
  01a: 18 30        jr   $004C
  01c: 60           ld   h,b
  01d: a0           and  b
  01e: d0           ret  nc
  01f: e8           ret  pe
  020: f4 fa fe     call p,$FEFA
  023: ff           rst  $38
  024: 00           nop

; espera um pedido: 1FFF = 81h ou mais
  025: 21 ff 1f     ld   hl,$1FFF
  028: 7e           ld   a,(hl)
  029: fe 81        cp   $81
  02b: 38 fb        jr   c,$0028

; liga o DAC (registro 2B = 80h); 1FFD = 80h avisa o 68000 que o YM2612 esta ocupado
  02d: 08           ex   af,af'
  02e: 21 00 40     ld   hl,$4000
  031: 3e 80        ld   a,$80
  033: 32 fd 1f     ld   ($1FFD),a
  036: cb 7e        bit  7,(hl)
  038: 20 fc        jr   nz,$0036
  03a: 36 2b        ld   (hl),$2B
  03c: 23           inc  hl
  03d: 36 80        ld   (hl),$80
  03f: 2b           dec  hl
  040: af           xor  a
  041: 32 fd 1f     ld   ($1FFD),a
  044: 32 f6 1f     ld   ($1FF6),a
  047: 08           ex   af,af'
  048: 32 f7 1f     ld   ($1FF7),a

; pedido - 81h = indice; 0 a 3 bateria interna (tabela 1BFh); 9 em diante amostras em banco
  04b: d6 81        sub  $81
  04d: 32 ff 1f     ld   ($1FFF),a
  050: 11 00 00     ld   de,$0000
  053: fd 21 bf 01  ld   iy,$01BF
  057: fe 05        cp   $05
  059: 38 4c        jr   c,$00A7
  05b: 32 f6 1f     ld   ($1FF6),a
  05e: fe 09        cp   $09
  060: 38 09        jr   c,$006B
  062: 32 f7 1f     ld   ($1FF7),a
  065: fd 2a f8 1f  ld   iy,($1FF8)
  069: d6 09        sub  $09

; acha o banco: contagem de amostras por banco em 10h (20, 12, 11, 32); soma 32 KB a cada banco
  06b: e5           push hl
  06c: 2a fa 1f     ld   hl,($1FFA)
  06f: dd 21 10 00  ld   ix,$0010
  073: dd be 00     cp   (ix+$00)
  076: 38 10        jr   c,$0088
  078: 11 00 80     ld   de,$8000
  07b: 19           add  hl,de
  07c: 11 00 00     ld   de,$0000
  07f: ed 5a        adc  hl,de
  081: dd 23        inc  ix
  083: dd 96 ff     sub  (ix-$01)
  086: 30 eb        jr   nc,$0073
  088: f5           push af
  089: cd b0 01     call $01B0
  08c: f1           pop  af
  08d: e1           pop  hl
  08e: 08           ex   af,af'
  08f: 3e 80        ld   a,$80
  091: 32 fd 1f     ld   ($1FFD),a
  094: cb 7e        bit  7,(hl)
  096: 20 fc        jr   nz,$0094
  098: 21 02 40     ld   hl,$4002
  09b: 36 b6        ld   (hl),$B6
  09d: 23           inc  hl
  09e: 36 c0        ld   (hl),$C0
  0a0: af           xor  a
  0a1: 32 fd 1f     ld   ($1FFD),a
  0a4: 08           ex   af,af'
  0a5: 18 00        jr   $00A7

; entrada da tabela: indice x 5 = endereco, tamanho, atraso
  0a7: 4f           ld   c,a
  0a8: 87           add  a,a
  0a9: 87           add  a,a
  0aa: 81           add  a,c
  0ab: 4f           ld   c,a
  0ac: 06 00        ld   b,$00
  0ae: fd 09        add  iy,bc
  0b0: fd 5e 00     ld   e,(iy+$00)
  0b3: fd 56 01     ld   d,(iy+$01)
  0b6: 3a f7 1f     ld   a,($1FF7)
  0b9: b7           or   a
  0ba: fa c2 00     jp   m,$00C2
  0bd: 2a f8 1f     ld   hl,($1FF8)
  0c0: 19           add  hl,de
  0c1: eb           ex   de,hl

; copia a tabela de passos (16 bytes) para 14h
  0c2: eb           ex   de,hl
  0c3: 11 14 00     ld   de,$0014
  0c6: 01 10 00     ld   bc,$0010
  0c9: ed b0        ldir
  0cb: eb           ex   de,hl
  0cc: fd 6e 02     ld   l,(iy+$02)
  0cf: fd 66 03     ld   h,(iy+$03)
  0d2: 7d           ld   a,l
  0d3: b4           or   h
  0d4: ca 25 00     jp   z,$0025
  0d7: 01 10 00     ld   bc,$0010
  0da: ed 42        sbc  hl,bc
  0dc: e5           push hl
  0dd: c1           pop  bc
  0de: d9           exx
  0df: 21 00 40     ld   hl,$4000
  0e2: dd 21 fc 1f  ld   ix,$1FFC
  0e6: 0e 80        ld   c,$80
  0e8: 16 00        ld   d,$00
  0ea: d9           exx
  0eb: 21 ff 1f     ld   hl,$1FFF

; nibble alto
  0ee: 1a           ld   a,(de)
  0ef: e6 f0        and  $F0
  0f1: b7           or   a
  0f2: c2 0f 01     jp   nz,$010F

; nibble 0: repete o ultimo passo [14h] vezes
  0f5: 3a 14 00     ld   a,($0014)
  0f8: d9           exx
  0f9: 08           ex   af,af'
  0fa: 00           nop
  0fb: 00           nop
  0fc: 00           nop
  0fd: 00           nop
  0fe: 00           nop
  0ff: 00           nop
  100: cd 93 01     call $0193
  103: 08           ex   af,af'
  104: 3d           dec  a
  105: ca 34 01     jp   z,$0134
  108: 00           nop
  109: 00           nop
  10a: 00           nop
  10b: 00           nop
  10c: c3 f9 00     jp   $00F9

; passo = tabela[nibble]; acumula em C e escreve no DAC (registro 2A)
  10f: 0f           rrca
  110: 0f           rrca
  111: 0f           rrca
  112: 0f           rrca
  113: c6 14        add  a,$14
  115: d9           exx
  116: 5f           ld   e,a
  117: 1a           ld   a,(de)
  118: 32 24 00     ld   ($0024),a
  11b: 81           add  a,c
  11c: 4f           ld   c,a
  11d: 3e 80        ld   a,$80
  11f: 32 fd 1f     ld   ($1FFD),a
  122: fd 46 04     ld   b,(iy+$04)
  125: cb 7e        bit  7,(hl)
  127: 20 fc        jr   nz,$0125
  129: 36 2a        ld   (hl),$2A
  12b: 23           inc  hl
  12c: 71           ld   (hl),c
  12d: 2b           dec  hl
  12e: af           xor  a
  12f: 32 fd 1f     ld   ($1FFD),a

; atraso: define a taxa da amostra
  132: 10 fe        djnz $0132
  134: d9           exx

; nibble baixo
  135: 1a           ld   a,(de)
  136: e6 0f        and  $0F
  138: b7           or   a
  139: c2 56 01     jp   nz,$0156
  13c: 3a 14 00     ld   a,($0014)
  13f: d9           exx
  140: 08           ex   af,af'
  141: 00           nop
  142: 00           nop
  143: 00           nop
  144: 00           nop
  145: 00           nop
  146: 00           nop
  147: cd 93 01     call $0193
  14a: 08           ex   af,af'
  14b: 3d           dec  a
  14c: ca 7b 01     jp   z,$017B
  14f: 00           nop
  150: 00           nop
  151: 00           nop
  152: 00           nop
  153: c3 40 01     jp   $0140
  156: 00           nop
  157: 00           nop
  158: 00           nop
  159: 00           nop
  15a: c6 14        add  a,$14
  15c: d9           exx
  15d: 5f           ld   e,a
  15e: 1a           ld   a,(de)
  15f: 32 24 00     ld   ($0024),a
  162: 81           add  a,c
  163: 4f           ld   c,a
  164: 3e 80        ld   a,$80
  166: 32 fd 1f     ld   ($1FFD),a
  169: fd 46 04     ld   b,(iy+$04)
  16c: cb 7e        bit  7,(hl)
  16e: 20 fc        jr   nz,$016C
  170: 36 2a        ld   (hl),$2A
  172: 23           inc  hl
  173: af           xor  a
  174: 71           ld   (hl),c
  175: 2b           dec  hl
  176: 32 fd 1f     ld   ($1FFD),a
  179: 10 fe        djnz $0179
  17b: d9           exx

; pedido novo interrompe a amostra
  17c: cb 7e        bit  7,(hl)
  17e: c2 25 00     jp   nz,$0025

; proximo byte
  181: 13           inc  de
  182: 0b           dec  bc
  183: 79           ld   a,c
  184: b0           or   b
  185: c2 ee 00     jp   nz,$00EE
  188: c3 8b 01     jp   $018B

; fim: 1FF6 = 0
  18b: 21 f6 1f     ld   hl,$1FF6
  18e: af           xor  a
  18f: 77           ld   (hl),a
  190: c3 25 00     jp   $0025

; repeticao de passo
  193: 3a 24 00     ld   a,($0024)
  196: 81           add  a,c
  197: 4f           ld   c,a
  198: 3e 80        ld   a,$80
  19a: 32 fd 1f     ld   ($1FFD),a
  19d: fd 46 04     ld   b,(iy+$04)
  1a0: cb 7e        bit  7,(hl)
  1a2: 20 fc        jr   nz,$01A0
  1a4: 36 2a        ld   (hl),$2A
  1a6: 23           inc  hl
  1a7: af           xor  a
  1a8: 71           ld   (hl),c
  1a9: 2b           dec  hl
  1aa: 32 fd 1f     ld   ($1FFD),a
  1ad: 10 fe        djnz $01AD
  1af: c9           ret

; troca de banco: 9 escritas de 1 bit em 6000h
  1b0: 7c           ld   a,h
  1b1: 07           rlca
  1b2: 32 00 60     ld   ($6000),a
  1b5: 06 08        ld   b,$08
  1b7: 7d           ld   a,l
  1b8: 32 00 60     ld   ($6000),a
  1bb: 0f           rrca
  1bc: 10 fa        djnz $01B8
  1be: c9           ret
