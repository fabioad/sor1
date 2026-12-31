; 52_driver_z80: reproducao das amostras
; ROM 0x1A9FAE, copiado para A00000 pelo 68000 (rotina 0x1A8A42)


; entrada: salta para 02DA
  000: c3 da 02     jp   $02DA

; 05 amostra tocando; 06 voz com prioridade; 07-16 tabela de passos do DPCM; 2D8 banco atual; o buffer enviado pelo 68000 ocupa o miolo
  003: db 00 00 00 00 03 00 01 02 06 0c 18 30 60 a0 d0 e8   ; ...........0`...
  013: db f4 fa fe ff 00 00 00 00 00 00 00 00 00 41 6e 63   ; .............Anc
  023: db 69 65 6e 74 20 4d 75 73 69 63 20 20 20 44 72 69   ; ient Music   Dri
  033: db 76 65 72 20 2d 4d 44 2d 20 20 20 20 20 5a 38 30   ; ver -MD-     Z80
  043: db 20 50 72 6f 67 72 61 6d 20 20 20 20 20 20 20 20   ;  Program        
  053: db 20 56 65 72 73 69 6f 6e 20 31 2e 30 30 43 6f 70   ;  Version 1.00Cop
  063: db 79 72 69 67 68 74 20 28 43 29 20 20 20 20 20 20   ; yright (C)      
  073: db 20 20 20 20 31 39 39 33 2d 31 39 39 34 41 6e 63   ;     1993-1994Anc
  083: db 69 65 6e 74 20 63 6f 72 70 2e 2c 20 20 50 72 6f   ; ient corp.,  Pro
  093: db 67 72 61 6d 6d 65 64 20 42 79 20 20 20 20 20 20   ; grammed By      
  0a3: db 48 69 64 65 6b 69 20 4b 6f 79 61 6d 61 00 00 00   ; Hideki Koyama...
  0b3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  0c3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  0d3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  0e3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  0f3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  103: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  113: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  123: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  133: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  143: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  153: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  163: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  173: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  183: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  193: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1a3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1b3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1c3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1d3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1e3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  1f3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  203: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  213: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  223: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  233: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  243: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  253: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  263: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  273: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  283: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  293: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  2a3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  2b3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  2c3: db 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00   ; ................
  2d3: db 00 00 00 00 00 00 00   ; .......

; inicio
  2da: f3           di
  2db: 31 d8 02     ld   sp,$02D8
  2de: 21 00 1d     ld   hl,$1D00
  2e1: cd b3 06     call $06B3
  2e4: fd 21 00 40  ld   iy,$4000
  2e8: cd 78 06     call $0678
  2eb: af           xor  a
  2ec: 32 03 00     ld   ($0003),a
  2ef: 32 04 00     ld   ($0004),a
  2f2: 32 05 00     ld   ($0005),a
  2f5: 32 06 00     ld   ($0006),a
  2f8: 47           ld   b,a
  2f9: 4f           ld   c,a
  2fa: d9           exx
  2fb: 3a 03 00     ld   a,($0003)
  2fe: b7           or   a
  2ff: 20 1b        jr   nz,$031C
  301: cd 4b 05     call $054B
  304: cd 4b 05     call $054B
  307: cd 4b 05     call $054B
  30a: 3a 04 00     ld   a,($0004)
  30d: b7           or   a
  30e: 20 21        jr   nz,$0331
  310: cd 4b 05     call $054B
  313: cd 4b 05     call $054B
  316: cd 4b 05     call $054B
  319: c3 fb 02     jp   $02FB
  31c: cb 47        bit  0,a
  31e: c4 dc 06     call nz,$06DC
  321: cb 4f        bit  1,a
  323: c4 0a 07     call nz,$070A
  326: cb 7f        bit  7,a
  328: 20 be        jr   nz,$02E8
  32a: af           xor  a
  32b: 32 03 00     ld   ($0003),a
  32e: c3 fb 02     jp   $02FB
  331: 21 17 00     ld   hl,$0017
  334: dd 21 02 40  ld   ix,$4002
  338: cd 30 04     call $0430
  33b: dd 21 00 40  ld   ix,$4000
  33f: cd 60 03     call $0360
  342: cd 60 03     call $0360
  345: cd 60 03     call $0360
  348: dd 21 02 40  ld   ix,$4002
  34c: cd 60 03     call $0360
  34f: cd 60 03     call $0360
  352: dd 21 00 40  ld   ix,$4000
  356: cd 60 03     call $0360
  359: af           xor  a
  35a: 32 04 00     ld   ($0004),a
  35d: c3 10 03     jp   $0310
  360: 7e           ld   a,(hl)
  361: 23           inc  hl
  362: fe ff        cp   $FF
  364: 20 07        jr   nz,$036D
  366: cd 4b 05     call $054B
  369: cd 4b 05     call $054B
  36c: c9           ret
  36d: b7           or   a
  36e: 28 0b        jr   z,$037B
  370: fe 01        cp   $01
  372: 28 31        jr   z,$03A5
  374: fe 02        cp   $02
  376: 28 5f        jr   z,$03D7
  378: c3 be 03     jp   $03BE
  37b: cd 4b 05     call $054B
  37e: cd 4b 05     call $054B
  381: cd 4b 05     call $054B
  384: fd cb 00 7e  bit  7,(iy+$00)
  388: 20 fa        jr   nz,$0384
  38a: fd 36 00 28  ld   (iy+$00),$28
  38e: 7e           ld   a,(hl)
  38f: 23           inc  hl
  390: fd cb 00 7e  bit  7,(iy+$00)
  394: 20 fa        jr   nz,$0390
  396: fd 77 01     ld   (iy+$01),a
  399: cd 4b 05     call $054B
  39c: cd 4b 05     call $054B
  39f: cd 4b 05     call $054B
  3a2: c3 60 03     jp   $0360
  3a5: 7e           ld   a,(hl)
  3a6: 23           inc  hl
  3a7: fd cb 00 7e  bit  7,(iy+$00)
  3ab: 20 fa        jr   nz,$03A7
  3ad: dd 77 00     ld   (ix+$00),a
  3b0: 7e           ld   a,(hl)
  3b1: 23           inc  hl
  3b2: fd cb 00 7e  bit  7,(iy+$00)
  3b6: 20 fa        jr   nz,$03B2
  3b8: dd 77 01     ld   (ix+$01),a
  3bb: c3 60 03     jp   $0360
  3be: 7e           ld   a,(hl)
  3bf: 23           inc  hl
  3c0: fd cb 00 7e  bit  7,(iy+$00)
  3c4: 20 fa        jr   nz,$03C0
  3c6: fd 77 00     ld   (iy+$00),a
  3c9: 7e           ld   a,(hl)
  3ca: 23           inc  hl
  3cb: fd cb 00 7e  bit  7,(iy+$00)
  3cf: 20 fa        jr   nz,$03CB
  3d1: fd 77 01     ld   (iy+$01),a
  3d4: c3 60 03     jp   $0360
  3d7: cd 4b 05     call $054B
  3da: cd 4b 05     call $054B
  3dd: cd 4b 05     call $054B
  3e0: cd 4b 05     call $054B
  3e3: cd 4b 05     call $054B
  3e6: cd 4b 05     call $054B
  3e9: 7e           ld   a,(hl)
  3ea: 23           inc  hl
  3eb: 06 18        ld   b,$18
  3ed: fd cb 00 7e  bit  7,(iy+$00)
  3f1: 20 fa        jr   nz,$03ED
  3f3: dd 77 00     ld   (ix+$00),a
  3f6: 56           ld   d,(hl)
  3f7: 23           inc  hl
  3f8: fd cb 00 7e  bit  7,(iy+$00)
  3fc: 20 fa        jr   nz,$03F8
  3fe: dd 72 01     ld   (ix+$01),d
  401: c6 04        add  a,$04
  403: 10 e8        djnz $03ED
  405: c6 20        add  a,$20
  407: fd cb 00 7e  bit  7,(iy+$00)

; copia ao YM2612 o que o 68000 deixou no buffer
  40b: 20 fa        jr   nz,$0407
  40d: dd 77 00     ld   (ix+$00),a
  410: 56           ld   d,(hl)
  411: 23           inc  hl
  412: fd cb 00 7e  bit  7,(iy+$00)
  416: 20 fa        jr   nz,$0412
  418: dd 72 01     ld   (ix+$01),d
  41b: cd 4b 05     call $054B
  41e: cd 4b 05     call $054B
  421: cd 4b 05     call $054B
  424: cd 4b 05     call $054B
  427: cd 4b 05     call $054B
  42a: cd 4b 05     call $054B
  42d: c3 60 03     jp   $0360

; lista: FF fim; 01 parte 1 do YM2612 (registro, valor); outro = parte 0; 10h amostra da musica; 11h voz do jogo
  430: 7e           ld   a,(hl)
  431: 23           inc  hl
  432: fe ff        cp   $FF
  434: 20 01        jr   nz,$0437
  436: c9           ret
  437: fe 10        cp   $10
  439: 28 3d        jr   z,$0478
  43b: fe 11        cp   $11
  43d: 28 45        jr   z,$0484
  43f: fe 01        cp   $01
  441: 28 03        jr   z,$0446
  443: c3 5f 04     jp   $045F
  446: 7e           ld   a,(hl)
  447: 23           inc  hl
  448: fd cb 00 7e  bit  7,(iy+$00)
  44c: 20 fa        jr   nz,$0448
  44e: dd 77 00     ld   (ix+$00),a
  451: 7e           ld   a,(hl)
  452: 23           inc  hl
  453: fd cb 00 7e  bit  7,(iy+$00)
  457: 20 fa        jr   nz,$0453
  459: dd 77 01     ld   (ix+$01),a
  45c: c3 30 04     jp   $0430
  45f: 7e           ld   a,(hl)
  460: 23           inc  hl
  461: fd cb 00 7e  bit  7,(iy+$00)
  465: 20 fa        jr   nz,$0461
  467: fd 77 00     ld   (iy+$00),a
  46a: 7e           ld   a,(hl)
  46b: 23           inc  hl
  46c: fd cb 00 7e  bit  7,(iy+$00)
  470: 20 fa        jr   nz,$046C
  472: fd 77 01     ld   (iy+$01),a
  475: c3 30 04     jp   $0430
  478: cd 4b 05     call $054B
  47b: cd 4b 05     call $054B
  47e: cd 90 04     call $0490
  481: c3 30 04     jp   $0430
  484: cd 4b 05     call $054B
  487: cd 4b 05     call $054B
  48a: cd e5 04     call $04E5
  48d: c3 30 04     jp   $0430

; comando 10h: toca amostra da musica (bumbo, caixa)
  490: 7e           ld   a,(hl)
  491: 23           inc  hl
  492: fe 60        cp   $60
  494: 30 4e        jr   nc,$04E4
  496: e5           push hl
  497: 2a d8 02     ld   hl,($02D8)
  49a: e5           push hl
  49b: 21 00 1d     ld   hl,$1D00
  49e: 11 80 00     ld   de,$0080

; banco = indice / 16; janela de 32 KB em 1D0000 + banco x 8000h
  4a1: fe 10        cp   $10
  4a3: 38 06        jr   c,$04AB
  4a5: d6 10        sub  $10
  4a7: 19           add  hl,de
  4a8: c3 a1 04     jp   $04A1

; entrada da tabela: indice x 4 = endereco, tamanho
  4ab: 08           ex   af,af'
  4ac: cd a6 06     call $06A6
  4af: 08           ex   af,af'
  4b0: 26 80        ld   h,$80
  4b2: 87           add  a,a
  4b3: 87           add  a,a
  4b4: 6f           ld   l,a
  4b5: 5e           ld   e,(hl)
  4b6: 23           inc  hl
  4b7: 56           ld   d,(hl)
  4b8: 7b           ld   a,e
  4b9: b2           or   d
  4ba: 28 1a        jr   z,$04D6
  4bc: 23           inc  hl
  4bd: 4e           ld   c,(hl)
  4be: 23           inc  hl
  4bf: 46           ld   b,(hl)
  4c0: eb           ex   de,hl
  4c1: 16 80        ld   d,$80
  4c3: d9           exx
  4c4: 21 55 05     ld   hl,$0555
  4c7: 22 51 05     ld   ($0551),hl
  4ca: e1           pop  hl
  4cb: e1           pop  hl
  4cc: cd 4b 05     call $054B
  4cf: cd 4b 05     call $054B
  4d2: cd 4b 05     call $054B
  4d5: c9           ret
  4d6: e1           pop  hl
  4d7: cd a6 06     call $06A6
  4da: e1           pop  hl
  4db: cd 4b 05     call $054B
  4de: cd 4b 05     call $054B
  4e1: cd 4b 05     call $054B
  4e4: c9           ret

; comando 11h: toca voz (tem prioridade sobre as amostras da musica)
  4e5: 7e           ld   a,(hl)
  4e6: 23           inc  hl
  4e7: fe 60        cp   $60
  4e9: d2 46 05     jp   nc,$0546
  4ec: e5           push hl
  4ed: 2a d8 02     ld   hl,($02D8)
  4f0: e5           push hl
  4f1: 21 00 1d     ld   hl,$1D00
  4f4: 11 80 00     ld   de,$0080
  4f7: fe 10        cp   $10
  4f9: 38 06        jr   c,$0501
  4fb: d6 10        sub  $10
  4fd: 19           add  hl,de
  4fe: c3 f7 04     jp   $04F7
  501: 08           ex   af,af'
  502: cd a6 06     call $06A6
  505: 08           ex   af,af'
  506: 26 80        ld   h,$80
  508: 87           add  a,a
  509: 87           add  a,a
  50a: 6f           ld   l,a
  50b: 5e           ld   e,(hl)
  50c: 23           inc  hl
  50d: 56           ld   d,(hl)
  50e: 7b           ld   a,e
  50f: b2           or   d
  510: 28 26        jr   z,$0538
  512: 23           inc  hl
  513: 4e           ld   c,(hl)
  514: 23           inc  hl
  515: 46           ld   b,(hl)
  516: eb           ex   de,hl
  517: 16 80        ld   d,$80
  519: d9           exx
  51a: cd 8f 06     call $068F
  51d: 21 d5 05     ld   hl,$05D5
  520: 22 51 05     ld   ($0551),hl
  523: e1           pop  hl
  524: e1           pop  hl
  525: 3e ff        ld   a,$FF
  527: 32 06 00     ld   ($0006),a
  52a: af           xor  a
  52b: 32 05 00     ld   ($0005),a
  52e: cd 4b 05     call $054B
  531: cd 4b 05     call $054B
  534: cd 4b 05     call $054B
  537: c9           ret
  538: e1           pop  hl
  539: cd a6 06     call $06A6
  53c: e1           pop  hl
  53d: cd 4b 05     call $054B
  540: cd 4b 05     call $054B
  543: cd 4b 05     call $054B
  546: af           xor  a
  547: 32 05 00     ld   ($0005),a
  54a: c9           ret

; um passo da corrotina: se BC > 0 executa o estado atual da amostra; assim o DAC nunca para
  54b: d9           exx
  54c: 79           ld   a,c
  54d: b0           or   b
  54e: 28 03        jr   z,$0553
  550: c3 00 00     jp   $0000
  553: d9           exx
  554: c9           ret

; musica, nibble alto
  555: 7e           ld   a,(hl)
  556: e6 f0        and  $F0
  558: c2 81 05     jp   nz,$0581

; nibble 0: repete o ultimo passo 3 vezes
  55b: 3e 03        ld   a,$03
  55d: 32 6c 05     ld   ($056C),a
  560: e5           push hl
  561: 21 68 05     ld   hl,$0568
  564: 22 51 05     ld   ($0551),hl
  567: e1           pop  hl
  568: cd 61 06     call $0661
  56b: 3e 00        ld   a,$00
  56d: 3d           dec  a
  56e: 28 06        jr   z,$0576
  570: 32 6c 05     ld   ($056C),a
  573: c3 53 05     jp   $0553
  576: e5           push hl
  577: 21 9c 05     ld   hl,$059C
  57a: 22 51 05     ld   ($0551),hl
  57d: e1           pop  hl
  57e: c3 53 05     jp   $0553

; passo = tabela[nibble]
  581: 0f           rrca
  582: 0f           rrca
  583: 0f           rrca
  584: 0f           rrca
  585: c6 07        add  a,$07
  587: 32 8b 05     ld   ($058B),a
  58a: 3a 07 00     ld   a,($0007)
  58d: 5f           ld   e,a
  58e: cd 62 06     call $0662
  591: e5           push hl
  592: 21 9c 05     ld   hl,$059C
  595: 22 51 05     ld   ($0551),hl
  598: e1           pop  hl
  599: c3 53 05     jp   $0553

; musica, nibble baixo
  59c: 7e           ld   a,(hl)
  59d: e6 0f        and  $0F
  59f: 20 1b        jr   nz,$05BC
  5a1: 3e 03        ld   a,$03
  5a3: 32 b2 05     ld   ($05B2),a
  5a6: e5           push hl
  5a7: 21 ae 05     ld   hl,$05AE
  5aa: 22 51 05     ld   ($0551),hl
  5ad: e1           pop  hl
  5ae: cd 61 06     call $0661
  5b1: 3e 00        ld   a,$00
  5b3: 3d           dec  a
  5b4: 28 12        jr   z,$05C8
  5b6: 32 b2 05     ld   ($05B2),a
  5b9: c3 53 05     jp   $0553
  5bc: c6 07        add  a,$07
  5be: 32 c2 05     ld   ($05C2),a
  5c1: 3a 07 00     ld   a,($0007)
  5c4: 5f           ld   e,a
  5c5: cd 62 06     call $0662

; proximo byte
  5c8: 23           inc  hl
  5c9: 0b           dec  bc
  5ca: e5           push hl
  5cb: 21 55 05     ld   hl,$0555
  5ce: 22 51 05     ld   ($0551),hl
  5d1: e1           pop  hl
  5d2: c3 53 05     jp   $0553

; voz, nibble alto
  5d5: 7e           ld   a,(hl)
  5d6: e6 f0        and  $F0
  5d8: c2 01 06     jp   nz,$0601
  5db: 3e 03        ld   a,$03
  5dd: 32 ec 05     ld   ($05EC),a
  5e0: e5           push hl
  5e1: 21 e8 05     ld   hl,$05E8
  5e4: 22 51 05     ld   ($0551),hl
  5e7: e1           pop  hl
  5e8: cd 61 06     call $0661
  5eb: 3e 00        ld   a,$00
  5ed: 3d           dec  a
  5ee: 28 06        jr   z,$05F6
  5f0: 32 ec 05     ld   ($05EC),a
  5f3: c3 53 05     jp   $0553
  5f6: e5           push hl
  5f7: 21 1c 06     ld   hl,$061C
  5fa: 22 51 05     ld   ($0551),hl
  5fd: e1           pop  hl
  5fe: c3 53 05     jp   $0553
  601: 0f           rrca
  602: 0f           rrca
  603: 0f           rrca
  604: 0f           rrca
  605: c6 07        add  a,$07
  607: 32 0b 06     ld   ($060B),a
  60a: 3a 07 00     ld   a,($0007)
  60d: 5f           ld   e,a
  60e: cd 62 06     call $0662
  611: e5           push hl
  612: 21 1c 06     ld   hl,$061C
  615: 22 51 05     ld   ($0551),hl
  618: e1           pop  hl
  619: c3 53 05     jp   $0553

; voz, nibble baixo
  61c: 7e           ld   a,(hl)
  61d: e6 0f        and  $0F
  61f: 20 1b        jr   nz,$063C
  621: 3e 03        ld   a,$03
  623: 32 32 06     ld   ($0632),a
  626: e5           push hl
  627: 21 2e 06     ld   hl,$062E
  62a: 22 51 05     ld   ($0551),hl
  62d: e1           pop  hl
  62e: cd 61 06     call $0661
  631: 3e 00        ld   a,$00
  633: 3d           dec  a
  634: 28 12        jr   z,$0648
  636: 32 32 06     ld   ($0632),a
  639: c3 53 05     jp   $0553
  63c: c6 07        add  a,$07
  63e: 32 42 06     ld   ($0642),a
  641: 3a 07 00     ld   a,($0007)
  644: 5f           ld   e,a
  645: cd 62 06     call $0662

; proximo byte; no fim libera a prioridade (06 = 0)
  648: 23           inc  hl
  649: 0b           dec  bc
  64a: 78           ld   a,b
  64b: b1           or   c
  64c: ca 5a 06     jp   z,$065A
  64f: e5           push hl
  650: 21 d5 05     ld   hl,$05D5
  653: 22 51 05     ld   ($0551),hl
  656: e1           pop  hl
  657: c3 53 05     jp   $0553
  65a: af           xor  a
  65b: 32 06 00     ld   ($0006),a
  65e: c3 53 05     jp   $0553

; soma o passo a D e escreve no DAC (registro 2A)
  661: 7b           ld   a,e
  662: fd cb 00 7e  bit  7,(iy+$00)
  666: 20 fa        jr   nz,$0662
  668: fd 36 00 2a  ld   (iy+$00),$2A
  66c: 82           add  a,d
  66d: 57           ld   d,a
  66e: fd cb 00 7e  bit  7,(iy+$00)
  672: 20 fa        jr   nz,$066E
  674: fd 77 01     ld   (iy+$01),a
  677: c9           ret

; liga o DAC (registro 2B = 80h)
  678: fd cb 00 7e  bit  7,(iy+$00)
  67c: 20 fa        jr   nz,$0678
  67e: fd 36 00 2b  ld   (iy+$00),$2B
  682: 00           nop
  683: 00           nop
  684: fd cb 00 7e  bit  7,(iy+$00)
  688: 20 fa        jr   nz,$0684
  68a: fd 36 01 80  ld   (iy+$01),$80
  68e: c9           ret

; panorama do canal 6 no centro (B6 = C0)
  68f: fd cb 00 7e  bit  7,(iy+$00)
  693: 20 fa        jr   nz,$068F
  695: fd 36 02 b6  ld   (iy+$02),$B6
  699: 00           nop
  69a: 00           nop
  69b: fd cb 00 7e  bit  7,(iy+$00)
  69f: 20 fa        jr   nz,$069B
  6a1: fd 36 03 c0  ld   (iy+$03),$C0
  6a5: c9           ret

; troca de banco: 9 escritas de 1 bit em 6000h
  6a6: 3a d8 02     ld   a,($02D8)
  6a9: bd           cp   l
  6aa: 20 07        jr   nz,$06B3
  6ac: 3a d9 02     ld   a,($02D9)
  6af: bc           cp   h
  6b0: 20 01        jr   nz,$06B3
  6b2: c9           ret
  6b3: 22 d8 02     ld   ($02D8),hl
  6b6: 7d           ld   a,l
  6b7: 07           rlca
  6b8: 32 00 60     ld   ($6000),a
  6bb: 7c           ld   a,h
  6bc: 32 00 60     ld   ($6000),a
  6bf: 0f           rrca
  6c0: 32 00 60     ld   ($6000),a
  6c3: 0f           rrca
  6c4: 32 00 60     ld   ($6000),a
  6c7: 0f           rrca
  6c8: 32 00 60     ld   ($6000),a
  6cb: 0f           rrca
  6cc: 32 00 60     ld   ($6000),a
  6cf: 0f           rrca
  6d0: 32 00 60     ld   ($6000),a
  6d3: 0f           rrca
  6d4: 32 00 60     ld   ($6000),a
  6d7: 0f           rrca
  6d8: 32 00 60     ld   ($6000),a
  6db: c9           ret

; silencia o YM2612
  6dc: 21 00 40     ld   hl,$4000
  6df: 06 08        ld   b,$08
  6e1: 16 28        ld   d,$28
  6e3: 1e 07        ld   e,$07
  6e5: cd 14 07     call $0714
  6e8: 1d           dec  e
  6e9: 10 fa        djnz $06E5
  6eb: 06 0f        ld   b,$0F
  6ed: 0e 4e        ld   c,$4E
  6ef: 16 8e        ld   d,$8E
  6f1: 1e ff        ld   e,$FF
  6f3: 21 00 40     ld   hl,$4000
  6f6: cd 14 07     call $0714
  6f9: cd 25 07     call $0725
  6fc: 21 02 40     ld   hl,$4002
  6ff: cd 14 07     call $0714
  702: cd 25 07     call $0725
  705: 0d           dec  c
  706: 15           dec  d
  707: 10 ea        djnz $06F3
  709: c9           ret
  70a: 21 00 40     ld   hl,$4000
  70d: 16 22        ld   d,$22
  70f: 1e 00        ld   e,$00
  711: c3 14 07     jp   $0714
  714: fd cb 00 7e  bit  7,(iy+$00)
  718: 20 fa        jr   nz,$0714
  71a: 72           ld   (hl),d
  71b: 23           inc  hl
  71c: fd cb 00 7e  bit  7,(iy+$00)
  720: 20 fa        jr   nz,$071C
  722: 73           ld   (hl),e
  723: 2b           dec  hl
  724: c9           ret
  725: fd cb 00 7e  bit  7,(iy+$00)
  729: 20 fa        jr   nz,$0725
  72b: 71           ld   (hl),c
  72c: 23           inc  hl
  72d: fd cb 00 7e  bit  7,(iy+$00)
  731: 20 fa        jr   nz,$072D
  733: 73           ld   (hl),e
  734: 2b           dec  hl
  735: c9           ret
