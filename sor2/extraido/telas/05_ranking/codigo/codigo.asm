; Ranking THE BEST 10 PLAYERS (modo 28)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x06264-0x0670A =====
modo_ranking:
  06264  bset.b   #$7, $fc02.w
  0626A  beq.w    loc_062B8
  0626E  move.w   #$0, d1
  06272  jsr      rotina_01A18.l
  06278  move.b   $fc09.w, d0
  0627C  or.b     $fc0b.w, d0
  06280  move.b   $fc08.w, d1
  06284  or.b     $fc0a.w, d1
  06288  btst.b   #$6, d0
  0628C  beq.b    loc_06296
  0628E  not.b    $fca0.w
  06292  bra.w    rotina_06360
loc_06296:
  06296  btst.b   #$4, d1
  0629A  bne.b    loc_062B6
  0629C  btst.b   #$7, d0
  062A0  beq.b    loc_062AA
  062A2  move.w   #$4, $fc00.w
  062A8  rts
loc_062AA:
  062AA  subq.w   #$1, $fc04.w
  062AE  bne.b    loc_062B6
  062B0  move.w   #$0, $fc00.w
loc_062B6:
  062B6  rts
loc_062B8:
  062B8  bclr.b   #$6, $fdf7.w
  062BE  move.w   $fdf6.w, $c00004.l
  062C6  move.w   #$0, d1
  062CA  jsr      rotina_01A18.l
  062D0  moveq    #$1, d0
  062D2  moveq    #$0, d1
  062D4  jsr      som_toca.l
  062DA  ori.w    #$700, sr
  062DE  sf.b     $fc17.w
  062E2  jsr      rotina_0164C.l
  062E8  jsr      rotina_01C40.l
  062EE  move.w   #$0, d1
  062F2  jsr      rotina_01A18.l
  062F8  lea.l    $6578(pc), a0
  062FC  jsr      escreve_texto.l
  06302  lea.l    $6590(pc), a0
  06306  jsr      escreve_texto.l
  0630C  lea.l    $ef00.w, a0
  06310  move.w   #$33f, d0
loc_06314:
  06314  clr.l    (a0)+
  06316  dbra     d0, loc_06314
  0631A  sf.b     $fca0.w
  0631E  bsr.w    rotina_06360
  06322  move.w   #$0, d1
  06326  jsr      rotina_01A18.l
  0632C  bset.b   #$6, $fdf7.w
  06332  move.w   $fdf6.w, $c00004.l
  0633A  move.l   #$10b, d0
  06340  moveq    #$0, d1
  06342  jsr      som_toca.l
  06348  move.w   #$4, d1
  0634C  move.w   #$0, d6
  06350  move.w   #$3f, d7
  06354  lea.l    $668a.l, a6
  0635A  jmp      paleta_fade_para_preto.l
rotina_06360:
  06360  move.w   sr, -(a7)
  06362  ori.w    #$700, sr
  06366  move.w   #$278, $fc04.w
  0636C  tst.b    $fca0.w
  06370  bne.b    loc_0637E
  06372  lea.l    $65a8(pc), a0
  06376  jsr      escreve_texto.l
  0637C  bra.b    loc_06388
loc_0637E:
  0637E  lea.l    $65d0(pc), a0
  06382  jsr      escreve_texto.l
loc_06388:
  06388  lea.l    $666a.l, a3
  0638E  btst.b   #$7, $a10001.l
  06396  bne.b    loc_0639E
  06398  lea.l    $664a.l, a3
loc_0639E:
  0639E  lea.l    $65f8(pc), a0
  063A2  lea.l    $fd30.w, a5
  063A6  move.w   #$0, d6
  063AA  move.w   #$9, d7
loc_063AE:
  063AE  lea.l    (a5, d6.w), a2
  063B2  jsr      escreve_texto.l
  063B8  move.w   #$20, d0
  063BC  add.w    $fc12.w, d0
  063C0  move.w   d0, (a1)
  063C2  bsr.w    rotina_06520
  063C6  move.w   #$20, d0
  063CA  add.w    $fc12.w, d0
  063CE  move.w   d0, (a1)
  063D0  move.w   d0, (a1)
  063D2  move.b   (a2)+, d0
  063D4  asr.b    #$1, d0
  063D6  addi.b   #$31, d0
  063DA  andi.w   #$ff, d0
  063DE  cmpi.w   #$39, d0
  063E2  bne.b    loc_063E8
  063E4  move.w   #$3a, d0
loc_063E8:
  063E8  add.w    $fc12.w, d0
  063EC  move.w   d0, (a1)
  063EE  move.w   #$20, d0
  063F2  add.w    $fc12.w, d0
  063F6  move.w   d0, (a1)
  063F8  move.w   d0, (a1)
  063FA  move.b   (a2)+, d0
  063FC  asl.b    #$2, d0
  063FE  andi.w   #$ff, d0
  06402  lea.l    (a3, d0.w), a4
  06406  move.w   #$5, d1
loc_0640A:
  0640A  move.b   (a4)+, d0
  0640C  andi.w   #$ff, d0
  06410  add.w    $fc12.w, d0
  06414  move.w   d0, (a1)
  06416  dbra     d1, loc_0640A
  0641A  move.w   #$2, d1
loc_0641E:
  0641E  move.b   (a2)+, d0
  06420  andi.w   #$ff, d0
  06424  add.w    $fc12.w, d0
  06428  move.w   d0, (a1)
  0642A  dbra     d1, loc_0641E
  0642E  move.w   #$20, d0
  06432  add.w    $fc12.w, d0
  06436  move.w   d0, (a1)
  06438  move.w   d0, (a1)
  0643A  tst.b    $fca0.w
  0643E  bne.w    loc_064CE
  06442  move.b   (a2), d0
  06444  asl.b    #$3, d0
  06446  andi.w   #$ff, d0
  0644A  lea.l    $646e(pc, d0.w), a4
  0644E  move.w   #$8, d1
loc_06452:
  06452  move.b   (a4)+, d0
  06454  andi.w   #$ff, d0
  06458  add.w    $fc12.w, d0
  0645C  move.w   d0, (a1)
  0645E  dbra     d1, loc_06452
  06462  addi.w   #$10, d6
  06466  dbra     d7, loc_063AE
  0646A  move.w   (a7)+, sr
  0646C  rts
  0646E  dc       5645 5259 2045 4153 5920 2020 2020 2000 2020 4541 5359 2020 2020 2020 2020 2000
  0648E  dc       204e 4f52 4d41 4c20 2020 2020 2020 2000 2020 4841 5244 2020 2020 2020 2020 2000
  064AE  dc       2048 4152 4445 5354 2020 2020 2020 2000 2020 4d41 4e49 4120 2020 2020 2020 2000
loc_064CE:
  064CE  move.w   d0, (a1)
  064D0  move.l   a0, -(a7)
  064D2  clr.l    $fc94.w
  064D6  move.w   $2(a2), d1
  064DA  subq.w   #$1, d1
  064DC  bmi.b    loc_064FA
loc_064DE:
  064DE  move.w   #$4, ccr
  064E2  move.w   #$2, d0
  064E6  lea.l    $fc97.w, a0
  064EA  lea.l    $651f.l, a4
loc_064F0:
  064F0  abcd.b   -(a4), -(a0)
  064F2  dbra     d0, loc_064F0
  064F6  dbra     d1, loc_064DE
loc_064FA:
  064FA  lea.l    $fc94.w, a0
  064FE  bsr.w    rotina_08F36
  06502  move.w   #$20, d0
  06506  add.w    $fc12.w, d0
  0650A  move.w   d0, (a1)
  0650C  move.w   d0, (a1)
  0650E  movea.l  (a7)+, a0
  06510  addi.w   #$10, d6
  06514  dbra     d7, loc_063AE
  06518  move.w   (a7)+, sr
  0651A  rts
  0651C  dc       0000 0100
rotina_06520:
  06520  move.w   #$2, d1
loc_06524:
  06524  clr.w    d0
  06526  move.b   (a2), d0
  06528  lsr.b    #$4, d0
  0652A  bne.b    loc_06558
  0652C  move.b   #$20, d0
  06530  add.w    $fc12.w, d0
  06534  move.w   d0, (a1)
  06536  move.b   (a2)+, d0
  06538  andi.w   #$f, d0
  0653C  bne.b    loc_06568
  0653E  tst.w    d1
  06540  beq.b    loc_06568
  06542  move.b   #$20, d0
  06546  add.w    $fc12.w, d0
  0654A  move.w   d0, (a1)
  0654C  dbra     d1, loc_06524
  06550  rts
loc_06552:
  06552  clr.w    d0
  06554  move.b   (a2), d0
  06556  lsr.b    #$4, d0
loc_06558:
  06558  addi.b   #$30, d0
  0655C  add.w    $fc12.w, d0
  06560  move.w   d0, (a1)
  06562  move.b   (a2)+, d0
  06564  andi.w   #$f, d0
loc_06568:
  06568  addi.b   #$30, d0
  0656C  add.w    $fc12.w, d0
  06570  move.w   d0, (a1)
  06572  dbra     d1, loc_06552
  06576  rts
  06578  dc       6114 0003 5448 4520 4245 5354 2031 3020 504c 4159 4552 5300 6194 0003 2a2a 2a2a
  06598  dc       2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 6286 0003 5241 4e4b 2020 5343 4f52 4520
  065B8  dc       5244 2020 2020 204e 414d 4520 2020 2020 204c 4556 454c 0000 6286 0003 5241 4e4b
  065D8  dc       2020 5343 4f52 4520 5244 2020 2020 204e 414d 4520 2020 2020 2020 4b2e 4f2e 0000
  065F8  dc       6388 0003 3153 5400 6488 0003 324e 4400 6588 0003 3352 4400 6688 0003 3454 4800
  06618  dc       6788 0003 3554 4800 6888 0003 3654 4800 6988 0003 3754 4800 6a88 0003 3854 4800
  06638  dc       6b88 0003 3954 4800 6c86 0003 3130 5448 0000 2020 4d41 582d 0000 2041 5845 4c2d
  06658  dc       0000 424c 415a 452d 0000 5341 4d4d 592d 0000 2020 4d41 582d 0000 2041 5845 4c2d
  06678  dc       0000 424c 415a 452d 0000 534b 4154 452d 0000 0000 0eee 0222 06ae 026a 0026 002e
  06698  dc       0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000 0000 0777 0111 0357 0135 0013 0017
  066B8  dc       0004 0755 0633 0421 0555 0333 0077 0047 0000 0000 0000 0000 0000 0000 0000 0000
  066D8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  066F8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000
