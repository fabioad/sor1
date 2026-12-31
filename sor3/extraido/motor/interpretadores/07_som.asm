; 07_som: fila e driver
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; fila de pedidos  (0x04184 a 0x0420B)
; ======================================================================

som_poe_na_fila:
  04184  movem.l  d6-d7/a1, -(a7)
  04188  moveq    #$7, d7
  0418A  lea.l    $f790.w, a1
loc_0418E:
  0418E  tst.l    (a1)+
  04190  beq.b    loc_041BE
  04192  cmpi.w   #$400, d0
  04196  bcc.b    loc_041B8
  04198  dbra     d7, loc_0418E
  0419C  cmpi.w   #$300, d0
  041A0  bcc.b    loc_041B8
  041A2  lea.l    $f790.w, a1
  041A6  moveq    #$7, d7
loc_041A8:
  041A8  move.l   (a1)+, d6
  041AA  andi.w   #$ff00, d6
  041AE  eori.w   #$300, d6
  041B2  beq.b    loc_041BE
  041B4  dbra     d7, loc_041A8
loc_041B8:
  041B8  movem.l  (a7)+, d6-d7/a1
  041BC  rts
loc_041BE:
  041BE  move.l   d0, -$4(a1)
  041C2  movem.l  (a7)+, d6-d7/a1
  041C6  rts

som_tira_da_fila:
  041C8  move.l   $f790.w, d0
  041CC  beq.b    loc_041FC
  041CE  btst.b   #$0, $f505.w
  041D4  beq.b    loc_041E0
  041D6  moveq    #$0, d1
  041D8  lea.l    $f790.w, a1
  041DC  jmp      rotina_020BC(pc)
loc_041E0:
  041E0  jsr      som_toca.l
  041E6  tst.l    d0
  041E8  bne.b    loc_04204
loc_041EA:
  041EA  lea.l    $f790.w, a2
  041EE  lea.l    $f794.w, a1
  041F2  jsr      copia_32_bytes.l
  041F8  clr.l    -$4(a2)
loc_041FC:
  041FC  move.b   #$4, $f52a.w
  04202  rts
loc_04204:
  04204  subq.b   #$1, $f52a.w
  04208  beq.b    loc_041EA
  0420A  rts

; ======================================================================
; driver completo  (0x1A8000 a 0x1A9F1D)
; ======================================================================

som_quadro:
  1A8000  bra.w    loc_1A80A0

som_toca:
  1A8004  bra.w    som_recebe_pedido

som_inicia:
  1A8008  bra.w    loc_1A893E
  1A800C  dc       0000 0000 416e 6369 656e 7420 4d75 7369 6320 2020 4472 6976 6572 202d 4d44 2d20
  1A802C  dc       2020 2020 3638 3030 3020 5072 6f67 7261 6d20 2020 2020 2020 5665 7273 696f 6e20
  1A804C  dc       312e 3030 436f 7079 7269 6768 7420 2843 2920 2020 2020 2020 2020 2031 3939 332d
  1A806C  dc       3139 3934 416e 6369 656e 7420 636f 7270 2e2c 2020 5072 6f67 7261 6d6d 6564 2042
  1A808C  dc       7920 2020 2020 2048 6964 656b 6920 4b6f 7961 6d61
loc_1A80A0:
  1A80A0  move.w   sr, -(a7)
  1A80A2  ori.w    #$700, sr
  1A80A6  movem.l  d0-d7/a0-a6, -(a7)
  1A80AA  tst.b    $ff9f06.l
  1A80B0  beq.w    loc_1A80EA
  1A80B4  move.w   #$100, $a11100.l
loc_1A80BC:
  1A80BC  btst.b   #$0, $a11100.l
  1A80C4  bne.w    loc_1A80BC
  1A80C8  tst.b    $a00004.l
  1A80CE  bne.w    loc_1A8206
  1A80D2  movea.l  $ff9f00.l, a4
  1A80D8  bsr.w    som_canais
  1A80DC  sf.b     $ff9f06.l
  1A80E2  move.w   #$0, $a11100.l
loc_1A80EA:
  1A80EA  lea.l    $ff9f0c.l, a5
  1A80F0  tst.b    $ff9f08.l
  1A80F6  beq.w    loc_1A812E
  1A80FA  sf.b     $ff9f08.l
  1A8100  move.b   $ff9f0a.l, d0
  1A8106  cmp.b    $10(a5), d0
  1A810A  bcs.w    loc_1A8128
  1A810E  move.b   d0, $10(a5)
  1A8112  move.b   $ff9f09.l, d0
  1A8118  lea.l    $ffa43e.l, a6
  1A811E  move.b   d0, $79(a6)
  1A8122  st.b     $ff9f07.l
loc_1A8128:
  1A8128  sf.b     $ff9f0a.l
loc_1A812E:
  1A812E  lea.l    $ffa600.l, a4
  1A8134  moveq    #$6, d7
  1A8136  lea.l    $ffa43e.l, a6
  1A813C  bsr.w    rotina_1A9C62
  1A8140  moveq    #$0, d7
  1A8142  lea.l    $ff9f1e.l, a6
  1A8148  bsr.w    rotina_1A8B14
  1A814C  addq.w   #$1, d7
  1A814E  lea.l    $ff9fc2.l, a6
  1A8154  bsr.w    rotina_1A8B14
  1A8158  addq.w   #$1, d7
  1A815A  lea.l    $ffa066.l, a6
  1A8160  bsr.w    rotina_1A8B14
  1A8164  moveq    #$4, d7
  1A8166  lea.l    $ffa2f6.l, a6
  1A816C  bsr.w    rotina_1A8B14
  1A8170  addq.w   #$1, d7
  1A8172  lea.l    $ffa39a.l, a6
  1A8178  bsr.w    rotina_1A8B14
  1A817C  lea.l    $c00011.l, a3
  1A8182  moveq    #$0, d7
  1A8184  move.b   #$80, d7
  1A8188  lea.l    $ffa10a.l, a6
  1A818E  bsr.w    rotina_1A951A
  1A8192  move.b   #$a0, d7
  1A8196  lea.l    $ffa1ae.l, a6
  1A819C  bsr.w    rotina_1A951A
  1A81A0  move.b   #$c0, d7
  1A81A4  lea.l    $ffa252.l, a6
  1A81AA  bsr.w    rotina_1A951A
  1A81AE  move.l   #$80000002, d7
  1A81B4  lea.l    $ffa4b8.l, a6
  1A81BA  bsr.w    rotina_1A8B14
  1A81BE  lea.l    $c00011.l, a3
  1A81C4  move.l   #$800000c0, d7
  1A81CA  lea.l    $ffa55c.l, a6
  1A81D0  bsr.w    rotina_1A951A
  1A81D4  move.w   #$100, $a11100.l
loc_1A81DC:
  1A81DC  btst.b   #$0, $a11100.l
  1A81E4  bne.w    loc_1A81DC
  1A81E8  tst.b    $a00004.l
  1A81EE  beq.w    loc_1A8202
  1A81F2  st.b     $ff9f06.l
  1A81F8  move.l   a4, $ff9f00.l
  1A81FE  bra.w    loc_1A8206
loc_1A8202:
  1A8202  bsr.w    som_canais
loc_1A8206:
  1A8206  move.w   #$0, $a11100.l
  1A820E  movem.l  (a7)+, d0-d7/a0-a6
  1A8212  move.w   (a7)+, sr
  1A8214  rts

som_canais:
  1A8216  tst.b    $ff9f07.l
  1A821C  beq.w    loc_1A8230
  1A8220  sf.b     $ff9f07.l
  1A8226  st.b     $a00005.l
  1A822C  bra.w    loc_1A824E
loc_1A8230:
  1A8230  tst.b    $a00005.l
  1A8236  bne.w    loc_1A824E
  1A823A  tst.b    $a00006.l
  1A8240  bne.w    loc_1A824E
  1A8244  lea.l    $ffa43e.l, a6
  1A824A  sf.b     $19(a6)
loc_1A824E:
  1A824E  lea.l    $ffa600.l, a0
  1A8254  suba.l   a0, a4
  1A8256  move.w   a4, d0
  1A8258  lea.l    $a00017.l, a1
  1A825E  subq.w   #$1, d0
loc_1A8260:
  1A8260  move.b   (a0)+, (a1)+
  1A8262  dbra     d0, loc_1A8260
  1A8266  st.b     $a00004.l
  1A826C  rts

som_recebe_pedido:
  1A826E  move.w   sr, -(a7)
  1A8270  ori.w    #$700, sr
  1A8274  movem.l  d1-d7/a0-a6, -(a7)
  1A8278  lea.l    $ff9f0c.l, a5
  1A827E  move.w   d0, d2
  1A8280  andi.w   #$ff00, d2
  1A8284  tst.w    d2
  1A8286  bne.w    loc_1A82C4
  1A828A  tst.b    d0
  1A828C  beq.w    loc_1A8312
  1A8290  cmpi.b   #$1, d0
  1A8294  beq.w    loc_1A8336
  1A8298  cmpi.b   #$2, d0
  1A829C  beq.w    loc_1A8466
  1A82A0  cmpi.b   #$3, d0
  1A82A4  beq.w    loc_1A8364
  1A82A8  cmpi.b   #$4, d0
  1A82AC  beq.w    loc_1A8386
  1A82B0  cmpi.b   #$5, d0
  1A82B4  beq.w    loc_1A83A0
  1A82B8  cmpi.b   #$6, d0
  1A82BC  beq.w    loc_1A83AA
  1A82C0  bra.w    loc_1A88EC
loc_1A82C4:
  1A82C4  cmpi.w   #$100, d2
  1A82C8  beq.w    loc_1A84F8
  1A82CC  cmpi.w   #$200, d2
  1A82D0  beq.w    loc_1A886E
  1A82D4  cmpi.w   #$300, d2
  1A82D8  beq.w    loc_1A8634
  1A82DC  cmpi.w   #$400, d2
  1A82E0  beq.w    loc_1A8698
  1A82E4  bra.w    loc_1A88EC

rotina_1A82E8:
  1A82E8  lea.l    $ffa4b8.l, a6
  1A82EE  bset.b   #$4, $0(a6)
  1A82F4  lea.l    $ffa55c.l, a6
  1A82FA  bset.b   #$4, $0(a6)
  1A8300  lea.l    $e(a5), a0
  1A8304  sf.b     (a0)+
  1A8306  sf.b     (a0)+
  1A8308  sf.b     (a0)+
  1A830A  sf.b     $ff9f0a.l
  1A8310  rts
loc_1A8312:
  1A8312  bsr.w    rotina_1A88F6
  1A8316  bset.b   #$0, $c(a5)
  1A831C  sf.b     $ff9f06.l
  1A8322  bsr.w    rotina_1A82E8
  1A8326  sf.b     $ff9f07.l
  1A832C  sf.b     $ff9f08.l
  1A8332  bra.w    loc_1A88E2
loc_1A8336:
  1A8336  move.b   #$2, $8(a5)
  1A833C  move.b   #$7e, $9(a5)
  1A8342  bset.b   #$1, $c(a5)
  1A8348  bclr.b   #$2, $c(a5)
  1A834E  bclr.b   #$3, $c(a5)
  1A8354  bset.b   #$5, $c(a5)
  1A835A  bset.b   #$6, $c(a5)
  1A8360  bra.w    loc_1A88E2
loc_1A8364:
  1A8364  move.b   #$2, $8(a5)
  1A836A  move.b   #$1a, $9(a5)
  1A8370  bset.b   #$1, $c(a5)
  1A8376  bclr.b   #$2, $c(a5)
  1A837C  bset.b   #$3, $c(a5)
  1A8382  bra.w    loc_1A88E2
loc_1A8386:
  1A8386  clr.b    $9(a5)
  1A838A  bclr.b   #$1, $c(a5)
  1A8390  bset.b   #$2, $c(a5)
  1A8396  bclr.b   #$3, $c(a5)
  1A839C  bra.w    loc_1A88E2
loc_1A83A0:
  1A83A0  bset.b   #$4, $c(a5)
  1A83A6  bra.w    loc_1A88E2
loc_1A83AA:
  1A83AA  moveq    #$0, d0
  1A83AC  btst.b   #$4, $ff9f1e.l
  1A83B4  bne.w    loc_1A83BC
  1A83B8  ori.w    #$1, d0
loc_1A83BC:
  1A83BC  btst.b   #$4, $ff9fc2.l
  1A83C4  bne.w    loc_1A83CC
  1A83C8  ori.w    #$2, d0
loc_1A83CC:
  1A83CC  btst.b   #$4, $ffa066.l
  1A83D4  bne.w    loc_1A83DC
  1A83D8  ori.w    #$4, d0
loc_1A83DC:
  1A83DC  btst.b   #$4, $ffa10a.l
  1A83E4  bne.w    loc_1A83EC
  1A83E8  ori.w    #$8, d0
loc_1A83EC:
  1A83EC  btst.b   #$4, $ffa1ae.l
  1A83F4  bne.w    loc_1A83FC
  1A83F8  ori.w    #$10, d0
loc_1A83FC:
  1A83FC  btst.b   #$4, $ffa252.l
  1A8404  bne.w    loc_1A840C
  1A8408  ori.w    #$20, d0
loc_1A840C:
  1A840C  btst.b   #$4, $ffa2f6.l
  1A8414  bne.w    loc_1A841C
  1A8418  ori.w    #$40, d0
loc_1A841C:
  1A841C  btst.b   #$4, $ffa39a.l
  1A8424  bne.w    loc_1A842C
  1A8428  ori.w    #$80, d0
loc_1A842C:
  1A842C  btst.b   #$4, $ffa43e.l
  1A8434  bne.w    loc_1A843E
  1A8438  ori.l    #$100, d0
loc_1A843E:
  1A843E  btst.b   #$4, $ffa4b8.l
  1A8446  bne.w    loc_1A8450
  1A844A  ori.l    #$200, d0
loc_1A8450:
  1A8450  btst.b   #$4, $ffa55c.l
  1A8458  bne.w    loc_1A8462
  1A845C  ori.l    #$400, d0
loc_1A8462:
  1A8462  bra.w    loc_1A88E4
loc_1A8466:
  1A8466  move.b   #$3, d1
  1A846A  move.b   #$f7, d2
  1A846E  move.b   #$2, d3
  1A8472  lea.l    $ff9f1e.l, a6
  1A8478  and.b    d2, $1(a6)
  1A847C  or.b     d1, $1(a6)
  1A8480  lea.l    $ff9fc2.l, a6
  1A8486  and.b    d2, $1(a6)
  1A848A  or.b     d1, $1(a6)
  1A848E  lea.l    $ffa066.l, a6
  1A8494  and.b    d2, $1(a6)
  1A8498  or.b     d1, $1(a6)
  1A849C  lea.l    $ffa10a.l, a6
  1A84A2  and.b    d2, $1(a6)
  1A84A6  or.b     d3, $1(a6)
  1A84AA  lea.l    $ffa1ae.l, a6
  1A84B0  and.b    d2, $1(a6)
  1A84B4  or.b     d3, $1(a6)
  1A84B8  lea.l    $ffa252.l, a6
  1A84BE  and.b    d2, $1(a6)
  1A84C2  or.b     d3, $1(a6)
  1A84C6  lea.l    $ffa2f6.l, a6
  1A84CC  and.b    d2, $1(a6)
  1A84D0  or.b     d1, $1(a6)
  1A84D4  lea.l    $ffa39a.l, a6
  1A84DA  and.b    d2, $1(a6)
  1A84DE  or.b     d1, $1(a6)
  1A84E2  lea.l    $ffa43e.l, a6
  1A84E8  ori.b    #$4, $1(a6)
  1A84EE  bclr.b   #$0, $c(a5)
  1A84F4  bra.w    loc_1A88E2
loc_1A84F8:
  1A84F8  lea.l    $1aa6e4(pc), a0
  1A84FC  andi.w   #$ff, d0
  1A8500  lsl.w    #$2, d0
  1A8502  move.l   (a0, d0.w), d1
  1A8506  tst.l    d1
  1A8508  beq.w    loc_1A88EC
  1A850C  adda.l   d1, a0
  1A850E  move.l   a0, -(a7)
  1A8510  move.w   #$100, $a11100.l
loc_1A8518:
  1A8518  btst.b   #$0, $a11100.l
  1A8520  bne.w    loc_1A8518
  1A8524  move.b   #$83, $a00003.l
  1A852C  move.w   #$0, $a11100.l
  1A8534  bsr.w    rotina_1A8926
  1A8538  bsr.w    rotina_1A82E8
  1A853C  movea.l  (a7)+, a0
  1A853E  sf.b     $ff9f06.l
  1A8544  sf.b     $c(a5)
  1A8548  sf.b     $ff9f07.l
  1A854E  sf.b     $ff9f08.l
  1A8554  move.l   a0, d1
  1A8556  addq.l   #$2, a0
  1A8558  moveq    #$0, d3
  1A855A  move.b   $1(a0), d3
  1A855E  lsl.w    #$8, d3
  1A8560  move.b   (a0), d3
  1A8562  addq.l   #$2, a0
  1A8564  add.l    d1, d3
  1A8566  moveq    #$0, d2
  1A8568  move.b   $1(a0), d2
  1A856C  lsl.w    #$8, d2
  1A856E  move.b   (a0), d2
  1A8570  addq.l   #$2, a0
  1A8572  lea.l    $ff9f1e.l, a6
  1A8578  bsr.w    fm_abre_canal
  1A857C  moveq    #$0, d2
  1A857E  move.b   $1(a0), d2
  1A8582  lsl.w    #$8, d2
  1A8584  move.b   (a0), d2
  1A8586  addq.l   #$2, a0
  1A8588  lea.l    $ff9fc2.l, a6
  1A858E  bsr.w    fm_abre_canal
  1A8592  moveq    #$0, d2
  1A8594  move.b   $1(a0), d2
  1A8598  lsl.w    #$8, d2
  1A859A  move.b   (a0), d2
  1A859C  addq.l   #$2, a0
  1A859E  lea.l    $ffa066.l, a6
  1A85A4  bsr.w    fm_abre_canal
  1A85A8  moveq    #$0, d2
  1A85AA  move.b   $1(a0), d2
  1A85AE  lsl.w    #$8, d2
  1A85B0  move.b   (a0), d2
  1A85B2  addq.l   #$2, a0
  1A85B4  lea.l    $ffa10a.l, a6
  1A85BA  bsr.w    psg_abre_canal
  1A85BE  moveq    #$0, d2
  1A85C0  move.b   $1(a0), d2
  1A85C4  lsl.w    #$8, d2
  1A85C6  move.b   (a0), d2
  1A85C8  addq.l   #$2, a0
  1A85CA  lea.l    $ffa1ae.l, a6
  1A85D0  bsr.w    psg_abre_canal
  1A85D4  moveq    #$0, d2
  1A85D6  move.b   $1(a0), d2
  1A85DA  lsl.w    #$8, d2
  1A85DC  move.b   (a0), d2
  1A85DE  addq.l   #$2, a0
  1A85E0  lea.l    $ffa252.l, a6
  1A85E6  bsr.w    psg_abre_canal
  1A85EA  addq.l   #$4, a0
  1A85EC  moveq    #$0, d2
  1A85EE  move.b   $1(a0), d2
  1A85F2  lsl.w    #$8, d2
  1A85F4  move.b   (a0), d2
  1A85F6  addq.l   #$2, a0
  1A85F8  lea.l    $ffa2f6.l, a6
  1A85FE  bsr.w    fm_abre_canal
  1A8602  moveq    #$0, d2
  1A8604  move.b   $1(a0), d2
  1A8608  lsl.w    #$8, d2
  1A860A  move.b   (a0), d2
  1A860C  addq.l   #$2, a0
  1A860E  lea.l    $ffa39a.l, a6
  1A8614  bsr.w    fm_abre_canal
  1A8618  addq.l   #$4, a0
  1A861A  moveq    #$0, d2
  1A861C  move.b   $1(a0), d2
  1A8620  lsl.w    #$8, d2
  1A8622  move.b   (a0), d2
  1A8624  addq.l   #$2, a0
  1A8626  lea.l    $ffa43e.l, a6
  1A862C  bsr.w    dac_abre_canal
  1A8630  bra.w    loc_1A88E2
loc_1A8634:
  1A8634  lea.l    $1aa6e4(pc), a0
  1A8638  andi.w   #$ff, d0
  1A863C  lsl.w    #$2, d0
  1A863E  move.l   (a0, d0.w), d1
  1A8642  beq.w    loc_1A88EC
  1A8646  swap     d0
  1A8648  cmp.b    $e(a5), d0
  1A864C  bcs.w    loc_1A88EC
  1A8650  move.b   d0, $e(a5)
  1A8654  bclr.b   #$5, $c(a5)
  1A865A  lea.l    $ffa066.l, a1
  1A8660  lea.l    $ffa4b8.l, a6
  1A8666  bset.b   #$6, $1(a1)
  1A866C  ror.w    #$8, d0
  1A866E  move.b   d0, $78(a6)
  1A8672  adda.l   d1, a0
  1A8674  move.l   a0, d1
  1A8676  moveq    #$0, d3
  1A8678  move.b   $1(a0), d3
  1A867C  lsl.w    #$8, d3
  1A867E  move.b   (a0), d3
  1A8680  addq.l   #$2, a0
  1A8682  add.l    d1, d3
  1A8684  move.l   d3, $c(a6)
  1A8688  move.l   a0, $2(a6)
  1A868C  clr.l    $22(a6)
  1A8690  bsr.w    rotina_1A870E
  1A8694  bra.w    loc_1A88E2
loc_1A8698:
  1A8698  lea.l    $1aa6e4(pc), a0
  1A869C  andi.w   #$ff, d0
  1A86A0  lsl.w    #$2, d0
  1A86A2  move.l   (a0, d0.w), d1
  1A86A6  beq.w    loc_1A88EC
  1A86AA  swap     d0
  1A86AC  cmp.b    $f(a5), d0
  1A86B0  bcs.w    loc_1A88EC
  1A86B4  move.b   d0, $f(a5)
  1A86B8  bclr.b   #$6, $c(a5)
  1A86BE  lea.l    $ffa252.l, a1
  1A86C4  lea.l    $ffa55c.l, a6
  1A86CA  bset.b   #$6, $1(a1)
  1A86D0  adda.l   d1, a0
  1A86D2  move.l   a0, $2(a6)
  1A86D6  ror.w    #$8, d0
  1A86D8  move.b   d0, $78(a6)
  1A86DC  clr.l    $22(a6)
  1A86E0  bsr.w    rotina_1A87A8
  1A86E4  bra.w    loc_1A88E2

fm_abre_canal:
  1A86E8  add.l    d1, d2
  1A86EA  move.l   d2, $2(a6)
  1A86EE  move.l   d3, $c(a6)
  1A86F2  clr.l    $22(a6)
  1A86F6  moveq    #$0, d0
  1A86F8  move.b   $1(a0), d0
  1A86FC  lsl.w    #$8, d0
  1A86FE  move.b   (a0), d0
  1A8700  addq.l   #$2, a0
  1A8702  tst.w    d0
  1A8704  beq.w    rotina_1A870E
  1A8708  add.l    d1, d0
  1A870A  move.l   d0, $22(a6)

rotina_1A870E:
  1A870E  moveq    #$0, d0
  1A8710  move.b   d0, $0(a6)
  1A8714  move.b   #$4, $1(a6)
  1A871A  move.b   d0, $79(a6)
  1A871E  move.b   d0, $74(a6)
  1A8722  move.w   #$101, $6(a6)
  1A8728  move.w   d0, $20(a6)
  1A872C  move.w   d0, $7c(a6)
  1A8730  move.w   d0, $8(a6)
  1A8734  st.b     $77(a6)
  1A8738  move.b   d0, $76(a6)
  1A873C  move.b   #$3, $17(a6)
  1A8742  move.b   d0, $1b(a6)
  1A8746  move.b   d0, $18(a6)
  1A874A  move.b   d0, $15(a6)
  1A874E  move.b   #$8, $16(a6)
  1A8754  move.b   d0, $1a(a6)
  1A8758  move.b   d0, $27(a6)
  1A875C  move.l   d0, $28(a6)
  1A8760  move.l   d0, $2c(a6)
  1A8764  move.b   d0, $8d(a6)
  1A8768  move.b   d0, $8e(a6)
  1A876C  move.b   d0, $7a(a6)
  1A8770  move.b   d0, $7b(a6)
  1A8774  movea.l  $2(a6), a3
  1A8778  tst.b    (a3)
  1A877A  bne.w    loc_1A8784
  1A877E  bset.b   #$4, $0(a6)
loc_1A8784:
  1A8784  rts

psg_abre_canal:
  1A8786  add.l    d1, d2
  1A8788  move.l   d2, $2(a6)
  1A878C  clr.l    $22(a6)
  1A8790  moveq    #$0, d0
  1A8792  move.b   $1(a0), d0
  1A8796  lsl.w    #$8, d0
  1A8798  move.b   (a0), d0
  1A879A  addq.l   #$2, a0
  1A879C  tst.w    d0
  1A879E  beq.w    rotina_1A87A8
  1A87A2  add.l    d1, d0
  1A87A4  move.l   d0, $22(a6)

rotina_1A87A8:
  1A87A8  moveq    #$0, d0
  1A87AA  move.b   d0, $0(a6)
  1A87AE  move.b   d0, $1(a6)
  1A87B2  move.w   #$101, $6(a6)
  1A87B8  move.b   d0, $74(a6)
  1A87BC  st.b     $1c(a6)
  1A87C0  move.w   d0, $20(a6)
  1A87C4  move.w   d0, $7c(a6)
  1A87C8  move.w   d0, $8(a6)
  1A87CC  move.b   #$4, $75(a6)
  1A87D2  st.b     $77(a6)
  1A87D6  move.b   d0, $76(a6)
  1A87DA  move.b   d0, $18(a6)
  1A87DE  move.b   d0, $14(a6)
  1A87E2  move.b   #$7, $15(a6)
  1A87E8  move.b   #$8, $16(a6)
  1A87EE  move.b   d0, $1a(a6)
  1A87F2  move.b   d0, $1b(a6)
  1A87F6  move.b   d0, $27(a6)
  1A87FA  move.l   d0, $28(a6)
  1A87FE  move.l   d0, $2c(a6)
  1A8802  movea.l  $2(a6), a3
  1A8806  tst.b    (a3)
  1A8808  bne.w    loc_1A8812
  1A880C  bset.b   #$4, $0(a6)
loc_1A8812:
  1A8812  rts

dac_abre_canal:
  1A8814  add.l    d1, d2
  1A8816  move.l   d2, $2(a6)
  1A881A  clr.l    $22(a6)
  1A881E  moveq    #$0, d0
  1A8820  move.b   $1(a0), d0
  1A8824  lsl.w    #$8, d0
  1A8826  move.b   (a0), d0
  1A8828  addq.l   #$2, a0
  1A882A  tst.w    d0
  1A882C  beq.w    loc_1A8836
  1A8830  add.l    d1, d0
  1A8832  move.l   d0, $22(a6)
loc_1A8836:
  1A8836  moveq    #$0, d0
  1A8838  move.b   d0, $0(a6)
  1A883C  move.b   d0, $1(a6)
  1A8840  move.w   #$101, $6(a6)
  1A8846  move.b   #$3, $17(a6)
  1A884C  move.b   d0, $18(a6)
  1A8850  move.b   d0, $27(a6)
  1A8854  move.l   d0, $28(a6)
  1A8858  move.l   d0, $2c(a6)
  1A885C  movea.l  $2(a6), a3
  1A8860  tst.b    (a3)
  1A8862  bne.w    loc_1A886C
  1A8866  bset.b   #$4, $0(a6)
loc_1A886C:
  1A886C  rts
loc_1A886E:
  1A886E  tst.b    $ff9f06.l
  1A8874  bne.w    loc_1A88C2
  1A8878  lea.l    $ffa43e.l, a6
  1A887E  tst.b    $19(a6)
  1A8882  bne.w    loc_1A88A4
  1A8886  tst.b    $ff9f07.l
  1A888C  bne.w    loc_1A88A4
  1A8890  move.b   d0, $79(a6)
  1A8894  swap     d0
  1A8896  move.b   d0, $10(a5)
  1A889A  st.b     $ff9f07.l
  1A88A0  bra.w    loc_1A88E2
loc_1A88A4:
  1A88A4  swap     d0
  1A88A6  cmp.b    $10(a5), d0
  1A88AA  bcs.w    loc_1A88E2
  1A88AE  move.b   d0, $10(a5)
  1A88B2  swap     d0
  1A88B4  move.b   d0, $79(a6)
  1A88B8  st.b     $ff9f07.l
  1A88BE  bra.w    loc_1A88E2
loc_1A88C2:
  1A88C2  swap     d0
  1A88C4  cmp.b    $ff9f0a.l, d0
  1A88CA  bcs.w    loc_1A88E2
  1A88CE  move.b   d0, $ff9f0a.l
  1A88D4  swap     d0
  1A88D6  move.b   d0, $ff9f09.l
  1A88DC  st.b     $ff9f08.l
loc_1A88E2:
  1A88E2  moveq    #$0, d0
loc_1A88E4:
  1A88E4  movem.l  (a7)+, d1-d7/a0-a6
  1A88E8  move.w   (a7)+, sr
  1A88EA  rts
loc_1A88EC:
  1A88EC  moveq    #$ff, d0
  1A88EE  movem.l  (a7)+, d1-d7/a0-a6
  1A88F2  move.w   (a7)+, sr
  1A88F4  rts

rotina_1A88F6:
  1A88F6  bsr.w    rotina_1A8900
  1A88FA  bsr.w    rotina_1A8926
  1A88FE  rts

rotina_1A8900:
  1A8900  move.w   #$100, $a11100.l
loc_1A8908:
  1A8908  btst.b   #$0, $a11100.l
  1A8910  bne.w    loc_1A8908
  1A8914  move.b   #$81, $a00003.l
  1A891C  move.w   #$0, $a11100.l
  1A8924  rts

rotina_1A8926:
  1A8926  lea.l    $c00011.l, a0
  1A892C  move.b   #$9f, (a0)
  1A8930  move.b   #$bf, (a0)
  1A8934  move.b   #$df, (a0)
  1A8938  move.b   #$ff, (a0)
  1A893C  rts
loc_1A893E:
  1A893E  sf.b     $ff9f06.l
  1A8944  sf.b     $ff9f07.l
  1A894A  sf.b     $ff9f08.l
  1A8950  move.w   #$1972, $ff9f04.l
  1A8958  lea.l    $ff9f0c.l, a5
  1A895E  move.l   a5, -(a7)
  1A8960  move.l   #$6f3, d0
loc_1A8966:
  1A8966  clr.b    (a5)+
  1A8968  dbra     d0, loc_1A8966
  1A896C  movea.l  (a7)+, a5
  1A896E  bset.b   #$0, $c(a5)
  1A8974  move.b   #$3, $a(a5)
  1A897A  lea.l    $ff9f1e.l, a0
  1A8980  moveq    #$8, d0
loc_1A8982:
  1A8982  clr.w    $0(a0)
  1A8986  bset.b   #$4, $0(a0)
  1A898C  lea.l    $a4(a0), a0
  1A8990  dbra     d0, loc_1A8982
  1A8994  lea.l    $ffa4b8.l, a0
  1A899A  bset.b   #$4, $0(a0)
  1A89A0  lea.l    $ffa55c.l, a0
  1A89A6  bset.b   #$4, $0(a0)
  1A89AC  bsr.w    som_carrega_z80
  1A89B0  move.w   #$100, $a11100.l
loc_1A89B8:
  1A89B8  btst.b   #$0, $a11100.l
  1A89C0  bne.w    loc_1A89B8
loc_1A89C4:
  1A89C4  tst.b    $a04000.l
  1A89CA  bmi.w    loc_1A89C4
  1A89CE  move.b   #$2b, $a04000.l
  1A89D6  nop
  1A89D8  nop
  1A89DA  nop
  1A89DC  nop
  1A89DE  nop
loc_1A89E0:
  1A89E0  tst.b    $a04000.l
  1A89E6  bmi.w    loc_1A89E0
  1A89EA  move.b   #$0, $a04001.l
  1A89F2  nop
  1A89F4  nop
  1A89F6  nop
  1A89F8  nop
  1A89FA  nop
loc_1A89FC:
  1A89FC  tst.b    $a04000.l
  1A8A02  bmi.w    loc_1A89FC
  1A8A06  move.b   #$27, $a04000.l
  1A8A0E  nop
  1A8A10  nop
  1A8A12  nop
  1A8A14  nop
  1A8A16  nop
loc_1A8A18:
  1A8A18  tst.b    $a04000.l
  1A8A1E  bmi.w    loc_1A8A18
  1A8A22  move.b   #$3f, $a04001.l
  1A8A2A  nop
  1A8A2C  nop
  1A8A2E  nop
  1A8A30  nop
  1A8A32  nop
  1A8A34  move.w   #$0, $a11100.l
  1A8A3C  bsr.w    rotina_1A88F6
  1A8A40  rts

som_carrega_z80:
  1A8A42  ori.w    #$700, sr
  1A8A46  movem.l  a1-a2, -(a7)
  1A8A4A  move.w   #$100, $a11100.l
  1A8A52  move.w   #$100, $a11200.l
loc_1A8A5A:
  1A8A5A  btst.b   #$0, $a11100.l
  1A8A62  bne.w    loc_1A8A5A
  1A8A66  lea.l    $1a9fae.l, a1
  1A8A6C  lea.l    $a00000.l, a2
  1A8A72  move.w   #$1fff, d0
loc_1A8A76:
  1A8A76  move.b   (a1)+, (a2)+
  1A8A78  dbra     d0, loc_1A8A76
  1A8A7C  move.w   #$0, $a11200.l
  1A8A84  move.w   #$0, $a11100.l
  1A8A8C  nop
  1A8A8E  nop
  1A8A90  nop
  1A8A92  nop
  1A8A94  nop
  1A8A96  move.w   #$100, $a11200.l
  1A8A9E  movem.l  (a7)+, a1-a2
  1A8AA2  andi.w   #$f5ff, sr
  1A8AA6  rts

rotina_1A8AA8:
  1A8AA8  move.b   $7e(a6), $84(a6)
  1A8AAE  move.b   $7f(a6), $85(a6)
  1A8AB4  move.w   $82(a6), $86(a6)
  1A8ABA  move.w   $80(a6), d6
  1A8ABE  lsr.w    #$1, d6
  1A8AC0  move.w   d6, $88(a6)
  1A8AC4  move.w   #$0, $7c(a6)
  1A8ACA  rts

vibrato_passo:
  1A8ACC  btst.b   #$6, $0(a6)
  1A8AD2  beq.w    loc_1A8B12
  1A8AD6  tst.b    $84(a6)
  1A8ADA  beq.w    loc_1A8AE6
  1A8ADE  subq.b   #$1, $84(a6)
  1A8AE2  bra.w    loc_1A8B12
loc_1A8AE6:
  1A8AE6  subq.b   #$1, $85(a6)
  1A8AEA  bne.w    loc_1A8B12
  1A8AEE  move.b   $7f(a6), $85(a6)
  1A8AF4  tst.w    $88(a6)
  1A8AF8  bne.w    loc_1A8B06
  1A8AFC  neg.w    $86(a6)
  1A8B00  move.w   $80(a6), $88(a6)
loc_1A8B06:
  1A8B06  subq.w   #$1, $88(a6)
  1A8B0A  move.w   $86(a6), d0
  1A8B0E  add.w    d0, $7c(a6)
loc_1A8B12:
  1A8B12  rts

rotina_1A8B14:
  1A8B14  btst.b   #$1f, d7
  1A8B18  bne.w    fm_canal
  1A8B1C  btst.b   #$0, $c(a5)
  1A8B22  bne.w    loc_1A8B34

fm_canal:
  1A8B26  move.b   d7, $d(a5)
  1A8B2A  btst.b   #$4, $0(a6)
  1A8B30  beq.w    loc_1A8B3A
loc_1A8B34:
  1A8B34  move.b   #$ff, (a4)+
  1A8B38  rts
loc_1A8B3A:
  1A8B3A  btst.b   #$2, d7
  1A8B3E  beq.w    loc_1A8B44
  1A8B42  subq.w   #$4, d7
loc_1A8B44:
  1A8B44  bsr.w    rotina_1A8FDC
  1A8B48  subq.b   #$1, $7(a6)
  1A8B4C  bne.w    loc_1A8B98
  1A8B50  btst.b   #$1, $0(a6)
  1A8B56  bne.w    loc_1A8B98
  1A8B5A  bclr.b   #$2, $0(a6)
  1A8B60  btst.b   #$5, $74(a6)
  1A8B66  bne.w    loc_1A8B80
  1A8B6A  btst.b   #$6, $1(a6)
  1A8B70  bne.w    loc_1A8B98
  1A8B74  move.b   #$0, (a4)+
  1A8B78  move.b   $d(a5), (a4)+
  1A8B7C  bra.w    loc_1A8B98
loc_1A8B80:
  1A8B80  moveq    #$0, d0
  1A8B82  move.b   $16(a6), d0
  1A8B86  add.b    $73(a6), d0
  1A8B8A  lsr.b    #$1, d0
  1A8B8C  lea.l    $1a9efa(pc), a1
  1A8B90  move.b   (a1, d0.w), d0
  1A8B94  bsr.w    rotina_1A908C
loc_1A8B98:
  1A8B98  subq.b   #$1, $6(a6)
  1A8B9C  bne.w    loc_1A8CA6
  1A8BA0  andi.b   #$f2, $0(a6)
loc_1A8BA6:
  1A8BA6  movea.l  $2(a6), a0
  1A8BAA  moveq    #$0, d2
  1A8BAC  move.b   (a0)+, d2
  1A8BAE  cmpi.b   #$f0, d2
  1A8BB2  bcc.w    loc_1A90FC
  1A8BB6  tst.b    d2
  1A8BB8  bne.w    loc_1A8BC4
  1A8BBC  bsr.w    rotina_1A92C4
  1A8BC0  bra.w    loc_1A910A
loc_1A8BC4:
  1A8BC4  bclr.b   #$7, d2
  1A8BC8  bne.w    loc_1A8C46
  1A8BCC  bset.b   #$2, $0(a6)
  1A8BD2  moveq    #$0, d0
  1A8BD4  move.b   (a0)+, d0
  1A8BD6  move.b   $77(a6), $76(a6)
  1A8BDC  move.b   d0, $77(a6)
  1A8BE0  move.b   $76(a6), d3
  1A8BE4  cmp.b    d0, d3
  1A8BE6  bne.w    loc_1A8BF4
  1A8BEA  btst.b   #$1, $0(a6)
  1A8BF0  bne.w    loc_1A8BF8
loc_1A8BF4:
  1A8BF4  bsr.w    rotina_1A8AA8
loc_1A8BF8:
  1A8BF8  move.w   d0, d3
  1A8BFA  andi.b   #$f, d0
  1A8BFE  add.w    d0, d0
  1A8C00  lea.l    $1a9f1e(pc), a2
  1A8C04  move.w   (a2, d0.w), d1
  1A8C08  andi.w   #$f0, d3
  1A8C0C  lsl.w    #$7, d3
  1A8C0E  or.w     d3, d1
  1A8C10  move.w   d1, $a(a6)
  1A8C14  move.b   d2, $6(a6)
  1A8C18  move.b   $18(a6), d6
  1A8C1C  cmp.b    d6, d2
  1A8C1E  bhi.w    loc_1A8C26
  1A8C22  moveq    #$1, d2
  1A8C24  bra.b    loc_1A8C28
loc_1A8C26:
  1A8C26  sub.b    d6, d2
loc_1A8C28:
  1A8C28  move.b   d2, $7(a6)
  1A8C2C  bset.b   #$5, $1(a6)
  1A8C32  btst.b   #$5, $74(a6)
  1A8C38  beq.w    loc_1A8C8E
  1A8C3C  bset.b   #$1, $1(a6)
  1A8C42  bra.w    loc_1A8C8E
loc_1A8C46:
  1A8C46  btst.b   #$1, $0(a6)
  1A8C4C  bne.w    loc_1A8C86
  1A8C50  btst.b   #$4, $74(a6)
  1A8C56  bne.w    loc_1A8C64
  1A8C5A  btst.b   #$5, $74(a6)
  1A8C60  bne.w    loc_1A8C7A
loc_1A8C64:
  1A8C64  btst.b   #$6, $1(a6)
  1A8C6A  bne.b    loc_1A8C74
  1A8C6C  move.b   #$0, (a4)+
  1A8C70  move.b   $d(a5), (a4)+
loc_1A8C74:
  1A8C74  move.w   #$ffff, $8(a6)
loc_1A8C7A:
  1A8C7A  bclr.b   #$2, $0(a6)
  1A8C80  bset.b   #$3, $0(a6)
loc_1A8C86:
  1A8C86  move.b   d2, $6(a6)
  1A8C8A  move.b   d2, $7(a6)
loc_1A8C8E:
  1A8C8E  bclr.b   #$1, $0(a6)
  1A8C94  beq.w    loc_1A8C9E
  1A8C98  bset.b   #$0, $0(a6)
loc_1A8C9E:
  1A8C9E  bsr.w    rotina_1A984A
  1A8CA2  move.l   a0, $2(a6)
loc_1A8CA6:
  1A8CA6  bsr.w    vibrato_passo
  1A8CAA  btst.b   #$1f, d7
  1A8CAE  bne.w    loc_1A8CFE
  1A8CB2  btst.b   #$2, $c(a5)
  1A8CB8  beq.w    loc_1A8CF2
  1A8CBC  subq.b   #$1, $71(a6)
  1A8CC0  bne.w    loc_1A8D7A
  1A8CC4  move.b   $72(a6), d0
  1A8CC8  sub.b    d0, $70(a6)
  1A8CCC  bcc.w    loc_1A8CD6
  1A8CD0  move.b   #$0, $70(a6)
loc_1A8CD6:
  1A8CD6  move.b   $9(a5), d0
  1A8CDA  cmp.b    $70(a6), d0
  1A8CDE  bne.w    loc_1A8D6E
  1A8CE2  bclr.b   #$3, $c(a5)
  1A8CE8  bclr.b   #$2, $c(a5)
  1A8CEE  bra.w    loc_1A8D6E
loc_1A8CF2:
  1A8CF2  btst.b   #$1, $c(a5)
  1A8CF8  beq.w    loc_1A8D7A
  1A8CFC  bra.b    loc_1A8D08
loc_1A8CFE:
  1A8CFE  btst.b   #$5, $c(a5)
  1A8D04  beq.w    loc_1A8D7A
loc_1A8D08:
  1A8D08  bset.b   #$3, $1(a6)
  1A8D0E  bne.w    loc_1A8D22
  1A8D12  clr.b    $70(a6)
  1A8D16  move.b   $8(a5), $72(a6)
  1A8D1C  move.b   $a(a5), $71(a6)
loc_1A8D22:
  1A8D22  subq.b   #$1, $71(a6)
  1A8D26  bne.w    loc_1A8D7A
  1A8D2A  move.b   $72(a6), d0
  1A8D2E  add.b    d0, $70(a6)
  1A8D32  move.b   $70(a6), d0
  1A8D36  cmp.b    $9(a5), d0
  1A8D3A  bcs.w    loc_1A8D6E
  1A8D3E  move.b   $9(a5), $70(a6)
  1A8D44  btst.b   #$3, $c(a5)
  1A8D4A  bne.w    loc_1A8D6E
  1A8D4E  clr.l    $22(a6)
  1A8D52  bset.b   #$4, $0(a6)
  1A8D58  btst.b   #$6, $1(a6)
  1A8D5E  bne.b    loc_1A8D68
  1A8D60  move.b   #$0, (a4)+
  1A8D64  move.b   $d(a5), (a4)+
loc_1A8D68:
  1A8D68  move.b   #$ff, (a4)+
  1A8D6C  rts
loc_1A8D6E:
  1A8D6E  move.b   $a(a5), $71(a6)
  1A8D74  bset.b   #$1, $1(a6)
loc_1A8D7A:
  1A8D7A  bclr.b   #$0, $1(a6)
  1A8D80  bne.w    loc_1A8EE8
loc_1A8D84:
  1A8D84  bclr.b   #$2, $1(a6)
  1A8D8A  bne.w    loc_1A8FB6
loc_1A8D8E:
  1A8D8E  bclr.b   #$1, $1(a6)
  1A8D94  bne.w    loc_1A9078
loc_1A8D98:
  1A8D98  bclr.b   #$7, $0(a6)
  1A8D9E  bne.w    loc_1A8F60
loc_1A8DA2:
  1A8DA2  move.w   $a(a6), d0
  1A8DA6  add.w    $20(a6), d0
  1A8DAA  add.w    $7c(a6), d0
  1A8DAE  move.w   d0, $8(a6)
  1A8DB2  btst.b   #$6, $1(a6)
  1A8DB8  bne.w    loc_1A8E72
  1A8DBC  tst.b    $1a(a6)
  1A8DC0  beq.w    loc_1A8E54
  1A8DC4  move.b   d7, d1
  1A8DC6  andi.b   #$3, d1
  1A8DCA  cmpi.b   #$2, d1
  1A8DCE  bne.w    loc_1A8E54
  1A8DD2  lea.l    $1c(a6), a0
  1A8DD6  moveq    #$0, d2
  1A8DD8  move.w   d0, d1
  1A8DDA  move.b   (a0)+, d2
  1A8DDC  add.w    d2, d1
  1A8DDE  move.w   d1, d3
  1A8DE0  lsr.w    #$8, d3
  1A8DE2  move.b   #$1, (a4)+
  1A8DE6  move.b   #$a6, (a4)+
  1A8DEA  move.b   d3, (a4)+
  1A8DEC  move.b   #$1, (a4)+
  1A8DF0  move.b   #$a2, (a4)+
  1A8DF4  move.b   d1, (a4)+
  1A8DF6  move.w   d0, d1
  1A8DF8  move.b   (a0)+, d2
  1A8DFA  add.w    d2, d1
  1A8DFC  move.w   d1, d3
  1A8DFE  ror.w    #$8, d3
  1A8E00  move.b   #$1, (a4)+
  1A8E04  move.b   #$ac, (a4)+
  1A8E08  move.b   d3, (a4)+
  1A8E0A  move.b   #$1, (a4)+
  1A8E0E  move.b   #$a8, (a4)+
  1A8E12  move.b   d1, (a4)+
  1A8E14  move.w   d0, d1
  1A8E16  move.b   (a0)+, d2
  1A8E18  add.w    d2, d1
  1A8E1A  move.w   d1, d3
  1A8E1C  ror.w    #$8, d3
  1A8E1E  move.b   #$1, (a4)+
  1A8E22  move.b   #$ad, (a4)+
  1A8E26  move.b   d3, (a4)+
  1A8E28  move.b   #$1, (a4)+
  1A8E2C  move.b   #$a9, (a4)+
  1A8E30  move.b   d1, (a4)+
  1A8E32  move.w   d0, d1
  1A8E34  move.b   (a0)+, d2
  1A8E36  add.w    d2, d1
  1A8E38  move.w   d1, d3
  1A8E3A  lsr.w    #$8, d3
  1A8E3C  move.b   #$1, (a4)+
  1A8E40  move.b   #$ae, (a4)+
  1A8E44  move.b   d3, (a4)+
  1A8E46  move.b   #$1, (a4)+
  1A8E4A  move.b   #$aa, (a4)+
  1A8E4E  move.b   d1, (a4)+
  1A8E50  bra.w    loc_1A8E72
loc_1A8E54:
  1A8E54  move.w   d0, d1
  1A8E56  ror.w    #$8, d0
  1A8E58  addi.b   #$a4, d7
  1A8E5C  move.b   #$1, (a4)+
  1A8E60  move.b   d7, (a4)+
  1A8E62  move.b   d0, (a4)+
  1A8E64  subq.b   #$4, d7
  1A8E66  move.b   #$1, (a4)+
  1A8E6A  move.b   d7, (a4)+
  1A8E6C  move.b   d1, (a4)+
  1A8E6E  subi.b   #$a0, d7
loc_1A8E72:
  1A8E72  move.b   #$3, (a4)+
  1A8E76  move.b   #$27, (a4)+
  1A8E7A  move.b   $1a(a6), (a4)+
  1A8E7E  bclr.b   #$5, $1(a6)
  1A8E84  beq.w    loc_1A8EC2
  1A8E88  move.b   $d(a5), d6
  1A8E8C  ori.b    #$f0, d6
  1A8E90  btst.b   #$5, $74(a6)
  1A8E96  beq.w    loc_1A8EB4
  1A8E9A  btst.b   #$0, $0(a6)
  1A8EA0  bne.w    loc_1A8EC2
  1A8EA4  btst.b   #$6, $1(a6)
  1A8EAA  bne.b    loc_1A8EC2
  1A8EAC  move.b   #$0, (a4)+
  1A8EB0  move.b   $d(a5), (a4)+
loc_1A8EB4:
  1A8EB4  btst.b   #$6, $1(a6)
  1A8EBA  bne.b    loc_1A8EC2
  1A8EBC  move.b   #$0, (a4)+
  1A8EC0  move.b   d6, (a4)+
loc_1A8EC2:
  1A8EC2  move.b   $d(a5), d7
  1A8EC6  move.b   #$ff, (a4)+
  1A8ECA  rts

rotina_1A8ECC:
  1A8ECC  addi.w   #$80, d7
  1A8ED0  moveq    #$ff, d1
  1A8ED2  moveq    #$3, d0
loc_1A8ED4:
  1A8ED4  move.b   #$1, (a4)+
  1A8ED8  move.b   d7, (a4)+
  1A8EDA  move.b   d1, (a4)+
  1A8EDC  addq.w   #$4, d7
  1A8EDE  dbra     d0, loc_1A8ED4
  1A8EE2  subi.w   #$90, d7
  1A8EE6  rts
loc_1A8EE8:
  1A8EE8  btst.b   #$6, $1(a6)
  1A8EEE  bne.w    loc_1A8F4C
  1A8EF2  btst.b   #$5, $74(a6)
  1A8EF8  beq.w    loc_1A8F0E
  1A8EFC  btst.b   #$4, $74(a6)
  1A8F02  bne.w    loc_1A8F0E
  1A8F06  move.b   #$0, (a4)+
  1A8F0A  move.b   $d(a5), (a4)+
loc_1A8F0E:
  1A8F0E  bsr.w    rotina_1A8ECC
  1A8F12  moveq    #$0, d1
  1A8F14  move.b   $14(a6), d1
  1A8F18  movea.l  $c(a6), a0
  1A8F1C  mulu.w   #$19, d1
  1A8F20  lea.l    (a0, d1.w), a0
  1A8F24  move.l   a0, $10(a6)
  1A8F28  addi.w   #$30, d7
  1A8F2C  move.b   #$2, (a4)+
  1A8F30  move.b   d7, (a4)+
  1A8F32  subi.w   #$30, d7
  1A8F36  moveq    #$17, d5
loc_1A8F38:
  1A8F38  move.b   (a0)+, (a4)+
  1A8F3A  dbra     d5, loc_1A8F38
  1A8F3E  move.b   (a0)+, d1
  1A8F40  move.b   d1, $19(a6)
  1A8F44  move.b   d1, (a4)+
  1A8F46  ori.b    #$6, $1(a6)
loc_1A8F4C:
  1A8F4C  bclr.b   #$7, $1(a6)
  1A8F52  beq.w    loc_1A8D84
  1A8F56  move.w   #$0, $8(a6)
  1A8F5C  bra.w    loc_1A8D84
loc_1A8F60:
  1A8F60  moveq    #$0, d2
  1A8F62  move.b   $7a(a6), d2
  1A8F66  tst.b    d2
  1A8F68  beq.w    loc_1A8F96
  1A8F6C  move.b   d2, $7b(a6)
  1A8F70  btst.b   #$6, $1(a6)
  1A8F76  bne.w    loc_1A8F8C
  1A8F7A  subq.w   #$1, d2
  1A8F7C  lea.l    $90(a6), a1
loc_1A8F80:
  1A8F80  move.b   #$1, (a4)+
  1A8F84  move.b   (a1)+, (a4)+
  1A8F86  move.b   (a1)+, (a4)+
  1A8F88  dbra     d2, loc_1A8F80
loc_1A8F8C:
  1A8F8C  move.b   #$0, $7a(a6)
  1A8F92  bra.w    loc_1A8DA2
loc_1A8F96:
  1A8F96  move.b   $7b(a6), d2
  1A8F9A  tst.b    d2
  1A8F9C  beq.w    loc_1A8DA2
  1A8FA0  subq.w   #$1, d2
  1A8FA2  lea.l    $90(a6), a1
loc_1A8FA6:
  1A8FA6  move.b   #$1, (a4)+
  1A8FAA  move.b   (a1)+, (a4)+
  1A8FAC  move.b   (a1)+, (a4)+
  1A8FAE  dbra     d2, loc_1A8FA6
  1A8FB2  bra.w    loc_1A8DA2
loc_1A8FB6:
  1A8FB6  btst.b   #$6, $1(a6)
  1A8FBC  bne.b    loc_1A8FD8
  1A8FBE  move.b   $17(a6), d2
  1A8FC2  ror.b    #$2, d2
  1A8FC4  or.b     $1b(a6), d2
  1A8FC8  addi.b   #$b4, d7
  1A8FCC  move.b   #$1, (a4)+
  1A8FD0  move.b   d7, (a4)+
  1A8FD2  move.b   d2, (a4)+
  1A8FD4  subi.b   #$b4, d7
loc_1A8FD8:
  1A8FD8  bra.w    loc_1A8D8E

rotina_1A8FDC:
  1A8FDC  btst.b   #$1, $79(a6)
  1A8FE2  beq.w    loc_1A9076
  1A8FE6  subq.b   #$1, $a2(a6)
  1A8FEA  bne.w    loc_1A9076
  1A8FEE  move.b   $a1(a6), $a2(a6)
  1A8FF4  cmpi.b   #$4, $a0(a6)
  1A8FFA  beq.w    loc_1A902E
  1A8FFE  cmpi.b   #$5, $a0(a6)
  1A9004  beq.w    loc_1A9044
  1A9008  lea.l    $ff9f04.l, a1
loc_1A900E:
  1A900E  move.w   (a1), d0
  1A9010  move.w   d0, d1
  1A9012  lsl.w    #$2, d0
  1A9014  add.w    d1, d0
  1A9016  addi.w   #$1993, d0
  1A901A  move.w   d0, (a1)
  1A901C  ror.w    #$8, d0
  1A901E  andi.b   #$3, d0
  1A9022  beq.w    loc_1A900E
  1A9026  move.b   d0, $17(a6)
  1A902A  bra.w    loc_1A9052
loc_1A902E:
  1A902E  cmpi.b   #$3, $17(a6)
  1A9034  bcs.w    loc_1A903C
  1A9038  clr.b    $17(a6)
loc_1A903C:
  1A903C  addq.b   #$1, $17(a6)
  1A9040  bra.w    loc_1A9052
loc_1A9044:
  1A9044  subq.b   #$1, $17(a6)
  1A9048  bne.w    loc_1A9052
  1A904C  move.b   #$3, $17(a6)
loc_1A9052:
  1A9052  btst.b   #$6, $1(a6)
  1A9058  bne.w    loc_1A9076
  1A905C  move.b   $17(a6), d2
  1A9060  ror.b    #$2, d2
  1A9062  or.b     $1b(a6), d2
  1A9066  addi.b   #$b4, d7
  1A906A  move.b   #$1, (a4)+
  1A906E  move.b   d7, (a4)+
  1A9070  move.b   d2, (a4)+
  1A9072  subi.b   #$b4, d7
loc_1A9076:
  1A9076  rts
loc_1A9078:
  1A9078  move.b   $15(a6), d0
  1A907C  bsr.w    rotina_1A908C
  1A9080  bra.w    loc_1A8D98
  1A9084  dc       0101 0101 0307 070f

rotina_1A908C:
  1A908C  btst.b   #$6, $1(a6)
  1A9092  bne.w    loc_1A90FA
  1A9096  movea.l  $10(a6), a1
  1A909A  addq.l   #$4, a1
  1A909C  move.b   $19(a6), d2
  1A90A0  andi.w   #$7, d2
  1A90A4  move.b   $1a9084(pc, d2.w), d2
  1A90A8  ror.b    #$3, d2
  1A90AA  moveq    #$3, d3
  1A90AC  moveq    #$40, d4
  1A90AE  add.b    d7, d4
loc_1A90B0:
  1A90B0  move.b   (a1)+, d1
  1A90B2  btst.b   #$0, d2
  1A90B6  beq.w    loc_1A90F2
  1A90BA  move.b   d0, d1
  1A90BC  add.b    $0(a5), d1
  1A90C0  bcs.w    loc_1A90E6
  1A90C4  btst.b   #$7, d1
  1A90C8  bne.w    loc_1A90E6
  1A90CC  btst.b   #$3, $1(a6)
  1A90D2  beq.w    loc_1A90DE
  1A90D6  add.b    $70(a6), d1
  1A90DA  bcs.w    loc_1A90E6
loc_1A90DE:
  1A90DE  btst.b   #$7, d1
  1A90E2  beq.w    loc_1A90EA
loc_1A90E6:
  1A90E6  move.b   #$7f, d1
loc_1A90EA:
  1A90EA  move.b   #$1, (a4)+
  1A90EE  move.b   d4, (a4)+
  1A90F0  move.b   d1, (a4)+
loc_1A90F2:
  1A90F2  addq.b   #$4, d4
  1A90F4  rol.b    #$1, d2
  1A90F6  dbra     d3, loc_1A90B0
loc_1A90FA:
  1A90FA  rts
loc_1A90FC:
  1A90FC  subi.b   #$f0, d2
  1A9100  add.w    d2, d2
  1A9102  move.w   $1a912a(pc, d2.w), d2
  1A9106  jsr      $1a912a(pc, d2.w)
loc_1A910A:
  1A910A  btst.b   #$4, $0(a6)
  1A9110  bne.w    loc_1A911C
  1A9114  move.l   a0, $2(a6)
  1A9118  bra.w    loc_1A8BA6
loc_1A911C:
  1A911C  move.l   a0, $2(a6)
  1A9120  move.b   $d(a5), d7
  1A9124  move.b   #$ff, (a4)+
  1A9128  rts

fm_comandos:
  1A912A  dc       0078 008c 00c8 00ec 02d2 0240 0260 03ce 00f4 0938 015e 0210 0376 0192 02a8 0020
loc_1A914A:
  1A914A  moveq    #$0, d2
  1A914C  move.b   (a0)+, d2
  1A914E  subi.b   #$f0, d2
  1A9152  add.w    d2, d2
  1A9154  move.w   $1a915e(pc, d2.w), d2
  1A9158  jsr      $1a915e(pc, d2.w)
  1A915C  rts
  1A915E  dc       0904 0904 0908 000c 002e 001a
loc_1A916A:
  1A916A  move.b   (a0)+, d0
  1A916C  move.b   d0, $73(a6)
loc_1A9170:
  1A9170  bset.b   #$5, $74(a6)
  1A9176  rts
loc_1A9178:
  1A9178  move.b   (a0)+, d0
  1A917A  bne.w    loc_1A9170
  1A917E  bclr.b   #$5, $74(a6)
  1A9184  bset.b   #$1, $1(a6)
  1A918A  rts
loc_1A918C:
  1A918C  move.b   (a0)+, d0
  1A918E  beq.w    loc_1A919A
  1A9192  bset.b   #$4, $74(a6)
  1A9198  rts
loc_1A919A:
  1A919A  bclr.b   #$4, $74(a6)
  1A91A0  rts

fm_F0_instrumento:
  1A91A2  move.b   (a0)+, d0
  1A91A4  move.b   d0, $14(a6)
  1A91A8  bset.b   #$0, $1(a6)
  1A91AE  move.b   #$0, $7b(a6)
  1A91B4  rts

fm_F1_volume:
  1A91B6  moveq    #$0, d0
  1A91B8  move.b   (a0)+, d0
  1A91BA  btst.b   #$1f, d7
  1A91BE  beq.w    loc_1A91C6
  1A91C2  add.b    $78(a6), d0
loc_1A91C6:
  1A91C6  tst.b    d0
  1A91C8  bcc.w    loc_1A91D0
  1A91CC  moveq    #$0, d0
  1A91CE  bra.b    loc_1A91DA
loc_1A91D0:
  1A91D0  cmpi.b   #$13, d0
  1A91D4  bls.w    loc_1A91DA
  1A91D8  moveq    #$13, d0
loc_1A91DA:
  1A91DA  move.b   d0, $16(a6)
loc_1A91DE:
  1A91DE  lea.l    $1a9efa(pc), a1
  1A91E2  move.b   (a1, d0.w), d0
  1A91E6  move.b   d0, $15(a6)
  1A91EA  bset.b   #$1, $1(a6)
  1A91F0  rts

fm_F2_desafinacao:
  1A91F2  sf.b     $77(a6)
  1A91F6  move.b   $1(a0), d0
  1A91FA  lsl.w    #$8, d0
  1A91FC  move.b   (a0), d0
  1A91FE  addq.l   #$2, a0
  1A9200  bsr.w    rotina_1A9490
  1A9204  tst.b    (a0)+
  1A9206  bne.w    loc_1A9210
  1A920A  move.w   d0, $20(a6)
  1A920E  rts
loc_1A9210:
  1A9210  add.w    d0, $20(a6)
  1A9214  rts
loc_1A9216:
  1A9216  move.b   (a0)+, d0
  1A9218  move.b   d0, $18(a6)
  1A921C  rts
loc_1A921E:
  1A921E  move.b   (a0)+, d0
  1A9220  cmpi.b   #$4, d0
  1A9224  bcc.w    loc_1A923A
  1A9228  move.b   d0, $17(a6)
  1A922C  bset.b   #$2, $1(a6)
  1A9232  bclr.b   #$1, $79(a6)
  1A9238  rts
loc_1A923A:
  1A923A  move.b   d0, $a0(a6)
  1A923E  move.b   (a0)+, d1
  1A9240  move.b   d1, $a1(a6)
  1A9244  move.b   d1, $a2(a6)
  1A9248  bset.b   #$1, $79(a6)
  1A924E  cmpi.b   #$4, d0
  1A9252  bne.w    loc_1A9264
  1A9256  move.b   #$2, $17(a6)
  1A925C  bset.b   #$2, $1(a6)
  1A9262  rts
loc_1A9264:
  1A9264  cmpi.b   #$5, d0
  1A9268  bne.w    loc_1A927A
  1A926C  move.b   #$1, $17(a6)
  1A9272  bset.b   #$2, $1(a6)
  1A9278  rts
loc_1A927A:
  1A927A  move.b   #$3, $17(a6)
  1A9280  bset.b   #$2, $1(a6)
  1A9286  rts

fm_FA_registro:
  1A9288  move.b   (a0)+, d0
  1A928A  move.b   (a0)+, d1
  1A928C  cmpi.b   #$8, $7a(a6)
  1A9292  beq.w    loc_1A92BA
  1A9296  cmpi.b   #$26, d0
  1A929A  beq.w    loc_1A92BA
  1A929E  lea.l    $90(a6), a1
  1A92A2  moveq    #$0, d2
  1A92A4  move.b   $7a(a6), d2
  1A92A8  add.w    d2, d2
  1A92AA  adda.w   d2, a1
  1A92AC  move.b   d0, (a1)+
  1A92AE  move.b   d1, (a1)
  1A92B0  bset.b   #$7, $0(a6)
  1A92B6  addq.b   #$1, $7a(a6)
loc_1A92BA:
  1A92BA  rts
loc_1A92BC:
  1A92BC  bset.b   #$1, $0(a6)
  1A92C2  rts

rotina_1A92C4:
  1A92C4  tst.l    $22(a6)
  1A92C8  beq.w    loc_1A92E4
  1A92CC  btst.b   #$1f, d7
  1A92D0  bne.w    loc_1A92E4
  1A92D4  btst.b   #$4, $c(a5)
  1A92DA  bne.w    loc_1A92E4
  1A92DE  movea.l  $22(a6), a0
  1A92E2  rts
loc_1A92E4:
  1A92E4  btst.b   #$6, $1(a6)
  1A92EA  bne.b    loc_1A92F4
  1A92EC  move.b   #$0, (a4)+
  1A92F0  move.b   $d(a5), (a4)+
loc_1A92F4:
  1A92F4  bset.b   #$4, $0(a6)
  1A92FA  clr.b    $1a(a6)
  1A92FE  btst.b   #$1f, d7
  1A9302  beq.w    loc_1A9338
  1A9306  bsr.w    rotina_1A8ECC
  1A930A  lea.l    $ffa066.l, a1
  1A9310  bclr.b   #$6, $1(a1)
  1A9316  bset.b   #$0, $1(a1)
  1A931C  bset.b   #$7, $0(a1)
  1A9322  bset.b   #$7, $1(a1)
  1A9328  clr.b    $e(a5)
  1A932C  move.b   #$3, (a4)+
  1A9330  move.b   #$27, (a4)+
  1A9334  move.b   #$0, (a4)+
loc_1A9338:
  1A9338  rts

fm_FB_volume_relativo:
  1A933A  moveq    #$0, d0
  1A933C  move.b   (a0)+, d0
  1A933E  add.b    d0, $16(a6)
  1A9342  bpl.w    loc_1A934C
  1A9346  sf.b     $16(a6)
  1A934A  bra.b    loc_1A935C
loc_1A934C:
  1A934C  cmpi.b   #$13, $16(a6)
  1A9352  bls.w    loc_1A935C
  1A9356  move.b   #$13, $16(a6)
loc_1A935C:
  1A935C  move.b   $16(a6), d0
  1A9360  bra.w    loc_1A91DE
  1A9364  dc       2d48 0022 4e75

cmd_F5_repete_inicio:
  1A936A  addq.l   #$2, a0
  1A936C  moveq    #$0, d0
  1A936E  move.b   $27(a6), d0
  1A9372  lea.l    $28(a6), a1
  1A9376  lea.l    $30(a6), a2
  1A937A  clr.b    (a1, d0.w)
  1A937E  lsl.w    #$2, d0
  1A9380  move.l   a0, (a2, d0.w)
  1A9384  addq.b   #$1, $27(a6)
  1A9388  rts

cmd_F6_repete_fim:
  1A938A  moveq    #$0, d0
  1A938C  move.b   $27(a6), d0
  1A9390  subq.b   #$1, d0
  1A9392  lea.l    $28(a6), a1
  1A9396  lea.l    $30(a6), a2
  1A939A  move.w   d0, d1
  1A939C  lsl.w    #$2, d1
  1A939E  tst.b    (a1, d0.w)
  1A93A2  bne.w    loc_1A93BC
  1A93A6  addq.l   #$1, a0
  1A93A8  move.b   (a0)+, (a1, d0.w)
  1A93AC  addq.l   #$2, a0
  1A93AE  move.l   a2, -(a7)
  1A93B0  lea.l    $50(a6), a2
  1A93B4  move.l   a0, (a2, d1.w)
  1A93B8  movea.l  (a7)+, a2
  1A93BA  subq.l   #$4, a0
loc_1A93BC:
  1A93BC  subq.b   #$1, (a1, d0.w)
  1A93C0  beq.w    loc_1A93CA
  1A93C4  movea.l  (a2, d1.w), a0
  1A93C8  bra.b    loc_1A93D0
loc_1A93CA:
  1A93CA  addq.l   #$4, a0
  1A93CC  subq.b   #$1, $27(a6)
loc_1A93D0:
  1A93D0  rts

cmd_FE_sai_na_ultima:
  1A93D2  addq.l   #$2, a0
  1A93D4  moveq    #$0, d0
  1A93D6  move.b   $27(a6), d0
  1A93DA  subq.b   #$1, d0
  1A93DC  lea.l    $28(a6), a1
  1A93E0  lea.l    $50(a6), a2
  1A93E4  move.w   d0, d1
  1A93E6  lsl.w    #$2, d1
  1A93E8  cmpi.b   #$1, (a1, d0.w)
  1A93EE  bne.w    loc_1A93FA
  1A93F2  movea.l  (a2, d1.w), a0
  1A93F6  subq.b   #$1, $27(a6)
loc_1A93FA:
  1A93FA  rts

cmd_F4_vibrato:
  1A93FC  moveq    #$0, d0
  1A93FE  move.b   (a0)+, d0
  1A9400  add.w    d0, d0
  1A9402  move.w   $1a940c(pc, d0.w), d0
  1A9406  jsr      $1a940c(pc, d0.w)
  1A940A  rts
  1A940C  dc       000e 0026 002e 0036 0042 004e 0074
loc_1A941A:
  1A941A  bsr.w    rotina_1A9442
  1A941E  bsr.w    rotina_1A944E
  1A9422  bsr.w    rotina_1A9466
  1A9426  bsr.w    rotina_1A9480
  1A942A  bset.b   #$6, $0(a6)
  1A9430  rts
loc_1A9432:
  1A9432  bclr.b   #$6, $0(a6)
  1A9438  rts
loc_1A943A:
  1A943A  bset.b   #$6, $0(a6)
  1A9440  rts

rotina_1A9442:
  1A9442  move.b   (a0)+, d0
  1A9444  move.b   d0, $7e(a6)
  1A9448  move.b   d0, $84(a6)
  1A944C  rts

rotina_1A944E:
  1A944E  move.b   (a0)+, d0
  1A9450  move.b   d0, $7f(a6)
  1A9454  move.b   d0, $85(a6)
  1A9458  rts
loc_1A945A:
  1A945A  bsr.w    rotina_1A9466
  1A945E  move.b   $7f(a6), $85(a6)
  1A9464  rts

rotina_1A9466:
  1A9466  moveq    #$0, d0
  1A9468  move.b   $1(a0), d0
  1A946C  lsl.w    #$8, d0
  1A946E  move.b   (a0), d0
  1A9470  addq.l   #$2, a0
  1A9472  bsr.w    rotina_1A9490
  1A9476  move.w   d0, $82(a6)
  1A947A  move.w   d0, $86(a6)
  1A947E  rts

rotina_1A9480:
  1A9480  moveq    #$0, d0
  1A9482  move.b   (a0)+, d0
  1A9484  move.w   d0, $80(a6)
  1A9488  lsr.w    #$1, d0
  1A948A  move.w   d0, $88(a6)
  1A948E  rts

rotina_1A9490:
  1A9490  cmpi.b   #$80, d7
  1A9494  bcs.w    loc_1A949E
  1A9498  muls.w   #$10a, d0
  1A949C  asr.l    #$8, d0
loc_1A949E:
  1A949E  rts
loc_1A94A0:
  1A94A0  lea.l    $8a(a6), a1
  1A94A4  move.b   (a0)+, (a1)+
  1A94A6  move.b   (a0)+, (a1)+
  1A94A8  move.b   (a0)+, (a1)+
  1A94AA  lea.l    $8a(a6), a1
  1A94AE  move.b   (a1)+, d0
  1A94B0  ori.b    #$8, d0
  1A94B4  btst.b   #$6, $1(a6)
  1A94BA  bne.b    loc_1A94C6
  1A94BC  move.b   #$3, (a4)+
  1A94C0  move.b   #$22, (a4)+
  1A94C4  move.b   d0, (a4)+
loc_1A94C6:
  1A94C6  move.b   (a1)+, d0
  1A94C8  move.b   (a1)+, d1
  1A94CA  lsl.b    #$4, d1
  1A94CC  or.b     d1, d0
  1A94CE  move.b   d0, $1b(a6)
  1A94D2  move.b   $17(a6), d2
  1A94D6  ror.b    #$2, d2
  1A94D8  andi.b   #$c0, d2
  1A94DC  or.b     d0, d2
  1A94DE  btst.b   #$6, $1(a6)
  1A94E4  bne.b    loc_1A94F6
  1A94E6  addi.b   #$b4, d7
  1A94EA  move.b   #$1, (a4)+
  1A94EE  move.b   d7, (a4)+
  1A94F0  move.b   d2, (a4)+
  1A94F2  subi.b   #$b4, d7
loc_1A94F6:
  1A94F6  rts

fm_F7_canal3_especial:
  1A94F8  lea.l    $1c(a6), a1
  1A94FC  move.b   (a0)+, (a1)+
  1A94FE  move.b   (a0)+, (a1)+
  1A9500  move.b   (a0)+, (a1)+
  1A9502  move.b   (a0)+, (a1)
  1A9504  tst.l    $1c(a6)
  1A9508  beq.w    loc_1A9514
  1A950C  move.b   #$40, $1a(a6)
  1A9512  rts
loc_1A9514:
  1A9514  clr.b    $1a(a6)
  1A9518  rts

rotina_1A951A:
  1A951A  btst.b   #$1f, d7
  1A951E  bne.w    loc_1A952C
  1A9522  btst.b   #$0, $c(a5)
  1A9528  bne.w    loc_1A9554
loc_1A952C:
  1A952C  move.b   d7, $d(a5)
  1A9530  btst.b   #$6, $1(a6)
  1A9536  beq.w    psg_canal
  1A953A  bsr.w    rotina_1A98C0

psg_canal:
  1A953E  tst.b    $1a(a6)
  1A9542  beq.w    loc_1A954A
  1A9546  move.b   $1a(a6), d7
loc_1A954A:
  1A954A  btst.b   #$4, $0(a6)
  1A9550  beq.w    loc_1A9556
loc_1A9554:
  1A9554  rts
loc_1A9556:
  1A9556  subq.b   #$1, $7(a6)
  1A955A  bne.w    loc_1A95B2
  1A955E  btst.b   #$1, $0(a6)
  1A9564  bne.w    loc_1A95B2
  1A9568  bclr.b   #$2, $0(a6)
  1A956E  btst.b   #$4, $1(a6)
  1A9574  bne.w    loc_1A95A8
  1A9578  btst.b   #$5, $74(a6)
  1A957E  bne.w    loc_1A958E
  1A9582  sf.b     $1c(a6)
  1A9586  bsr.w    rotina_1A98B0
  1A958A  bra.w    loc_1A95B2
loc_1A958E:
  1A958E  move.b   $16(a6), d0
  1A9592  sub.b    $73(a6), d0
  1A9596  lsr.b    #$1, d0
  1A9598  eori.b   #$f, d0
  1A959C  move.b   d0, $15(a6)
  1A95A0  bsr.w    rotina_1A98C8
  1A95A4  bra.w    loc_1A95B2
loc_1A95A8:
  1A95A8  andi.b   #$f8, $74(a6)
  1A95AE  bsr.w    rotina_1A99A4
loc_1A95B2:
  1A95B2  subq.b   #$1, $6(a6)
  1A95B6  bne.w    loc_1A96C0
  1A95BA  andi.b   #$f2, $0(a6)
loc_1A95C0:
  1A95C0  movea.l  $2(a6), a0
  1A95C4  moveq    #$0, d2
  1A95C6  move.b   (a0)+, d2
  1A95C8  cmpi.b   #$f0, d2
  1A95CC  bcc.w    loc_1A99F8
  1A95D0  tst.b    d2
  1A95D2  bne.w    loc_1A95DE
  1A95D6  bsr.w    rotina_1A9BF8
  1A95DA  bra.w    loc_1A9A06
loc_1A95DE:
  1A95DE  bclr.b   #$7, d2
  1A95E2  bne.w    loc_1A967C
  1A95E6  bclr.b   #$3, $0(a6)
  1A95EC  bset.b   #$2, $0(a6)
  1A95F2  moveq    #$0, d3
  1A95F4  move.b   (a0)+, d3
  1A95F6  move.b   $77(a6), $76(a6)
  1A95FC  move.b   d3, $77(a6)
  1A9600  cmp.b    $76(a6), d3
  1A9604  bne.w    loc_1A9612
  1A9608  btst.b   #$1, $0(a6)
  1A960E  bne.w    loc_1A9642
loc_1A9612:
  1A9612  bsr.w    rotina_1A8AA8
  1A9616  btst.b   #$1, $0(a6)
  1A961C  bne.w    loc_1A9642
  1A9620  btst.b   #$4, $1(a6)
  1A9626  beq.w    loc_1A9642
  1A962A  ori.b    #$1, $74(a6)
  1A9630  move.b   $8a(a6), $1c(a6)
  1A9636  movem.l  d2-d3, -(a7)
  1A963A  bsr.w    rotina_1A99B8
  1A963E  movem.l  (a7)+, d2-d3
loc_1A9642:
  1A9642  move.w   d3, d4
  1A9644  lea.l    $1a9f36(pc), a2
  1A9648  andi.b   #$f, d3
  1A964C  add.w    d3, d3
  1A964E  move.w   (a2, d3.w), d0
  1A9652  lsr.w    #$4, d4
  1A9654  lsr.w    d4, d0
  1A9656  move.b   d4, $75(a6)
  1A965A  move.w   d0, $a(a6)
  1A965E  move.b   d2, $6(a6)
  1A9662  move.b   $18(a6), d6
  1A9666  cmp.b    d6, d2
  1A9668  bhi.w    loc_1A9672
  1A966C  move.b   $6(a6), d2
  1A9670  bra.b    loc_1A9674
loc_1A9672:
  1A9672  sub.b    d6, d2
loc_1A9674:
  1A9674  move.b   d2, $7(a6)
  1A9678  bra.w    loc_1A96B2
loc_1A967C:
  1A967C  btst.b   #$1, $0(a6)
  1A9682  bne.w    loc_1A96AA
  1A9686  btst.b   #$4, $74(a6)
  1A968C  bne.w    loc_1A969A
  1A9690  btst.b   #$5, $74(a6)
  1A9696  bne.w    loc_1A96A4
loc_1A969A:
  1A969A  bsr.w    rotina_1A98B0
  1A969E  move.w   #$ffff, $8(a6)
loc_1A96A4:
  1A96A4  bset.b   #$3, $0(a6)
loc_1A96AA:
  1A96AA  move.b   d2, $6(a6)
  1A96AE  move.b   d2, $7(a6)
loc_1A96B2:
  1A96B2  bclr.b   #$1, $0(a6)
  1A96B8  bsr.w    rotina_1A984A
  1A96BC  move.l   a0, $2(a6)
loc_1A96C0:
  1A96C0  btst.b   #$4, $1(a6)
  1A96C6  beq.w    loc_1A96D2
  1A96CA  bsr.w    rotina_1A990C
  1A96CE  bra.w    loc_1A96EC
loc_1A96D2:
  1A96D2  btst.b   #$2, $0(a6)
  1A96D8  beq.w    loc_1A96EC
  1A96DC  move.b   $16(a6), d0
  1A96E0  eori.b   #$f, d0
  1A96E4  move.b   d0, $15(a6)
  1A96E8  bsr.w    rotina_1A98C8
loc_1A96EC:
  1A96EC  bsr.w    vibrato_passo
  1A96F0  btst.b   #$1f, d7
  1A96F4  bne.w    loc_1A9744
  1A96F8  btst.b   #$2, $c(a5)
  1A96FE  beq.w    loc_1A9738
  1A9702  subq.b   #$1, $71(a6)
  1A9706  bne.w    loc_1A97C2
  1A970A  move.b   $72(a6), d0
  1A970E  sub.b    d0, $70(a6)
  1A9712  bcc.w    loc_1A971C
  1A9716  move.b   #$0, $70(a6)
loc_1A971C:
  1A971C  move.b   $9(a5), d0
  1A9720  cmp.b    $70(a6), d0
  1A9724  bne.w    loc_1A97AE
  1A9728  bclr.b   #$3, $c(a5)
  1A972E  bclr.b   #$2, $c(a5)
  1A9734  bra.w    loc_1A97AE
loc_1A9738:
  1A9738  btst.b   #$1, $c(a5)
  1A973E  beq.w    loc_1A97C2
  1A9742  bra.b    loc_1A974E
loc_1A9744:
  1A9744  btst.b   #$6, $c(a5)
  1A974A  beq.w    loc_1A97C2
loc_1A974E:
  1A974E  bset.b   #$3, $1(a6)
  1A9754  bne.w    loc_1A9768
  1A9758  clr.b    $70(a6)
  1A975C  move.b   $8(a5), $72(a6)
  1A9762  move.b   $a(a5), $71(a6)
loc_1A9768:
  1A9768  subq.b   #$1, $71(a6)
  1A976C  bne.w    loc_1A97C2
  1A9770  move.b   $72(a6), d0
  1A9774  add.b    d0, $70(a6)
  1A9778  move.b   $70(a6), d0
  1A977C  cmp.b    $9(a5), d0
  1A9780  bcs.w    loc_1A97AE
  1A9784  move.b   $9(a5), $70(a6)
  1A978A  btst.b   #$3, $c(a5)
  1A9790  bne.w    loc_1A97AE
  1A9794  clr.l    $22(a6)
  1A9798  bset.b   #$4, $0(a6)
  1A979E  btst.b   #$6, $1(a6)
  1A97A4  bne.w    loc_1A97AC
  1A97A8  bsr.w    rotina_1A98C0
loc_1A97AC:
  1A97AC  rts
loc_1A97AE:
  1A97AE  move.b   $a(a5), $71(a6)
  1A97B4  btst.b   #$2, $0(a6)
  1A97BA  bne.w    loc_1A97C2
  1A97BE  bsr.w    rotina_1A98C8
loc_1A97C2:
  1A97C2  move.w   $20(a6), d0
  1A97C6  add.w    $7c(a6), d0
  1A97CA  moveq    #$0, d1
  1A97CC  move.b   $75(a6), d1
  1A97D0  asr.w    d1, d0
  1A97D2  add.w    $a(a6), d0
  1A97D6  cmpi.w   #$1, d0
  1A97DA  bge.w    loc_1A97E2
  1A97DE  moveq    #$1, d0
  1A97E0  bra.b    loc_1A97EE
loc_1A97E2:
  1A97E2  cmpi.w   #$3ff, d0
  1A97E6  ble.w    loc_1A97EE
  1A97EA  move.w   #$3ff, d0
loc_1A97EE:
  1A97EE  cmp.w    $8(a6), d0
  1A97F2  beq.w    loc_1A9820
  1A97F6  move.w   d0, $8(a6)
  1A97FA  cmpi.b   #$e0, d7
  1A97FE  beq.w    loc_1A9822
  1A9802  btst.b   #$6, $1(a6)
  1A9808  bne.w    loc_1A9820
  1A980C  move.w   d0, d1
  1A980E  andi.b   #$f, d0
  1A9812  or.b     $d(a5), d0
  1A9816  move.b   d0, (a3)
  1A9818  lsr.w    #$4, d1
  1A981A  andi.b   #$3f, d1
  1A981E  move.b   d1, (a3)
loc_1A9820:
  1A9820  rts
loc_1A9822:
  1A9822  move.b   $1b(a6), d1
  1A9826  andi.b   #$3, d1
  1A982A  cmpi.b   #$3, d1
  1A982E  beq.w    loc_1A9834
  1A9832  rts
loc_1A9834:
  1A9834  move.w   d0, d1
  1A9836  andi.b   #$f, d0
  1A983A  or.b     $d(a5), d0
  1A983E  move.b   d0, (a3)
  1A9840  lsr.w    #$4, d1
  1A9842  andi.b   #$3f, d1
  1A9846  move.b   d1, (a3)
  1A9848  rts

rotina_1A984A:
  1A984A  cmpi.b   #$fd, (a0)
  1A984E  bne.w    loc_1A985C
  1A9852  bset.b   #$1, $0(a6)
  1A9858  addq.l   #$1, a0
  1A985A  rts
loc_1A985C:
  1A985C  cmpi.b   #$f4, (a0)
  1A9860  beq.w    loc_1A9866
  1A9864  rts
loc_1A9866:
  1A9866  tst.b    $1(a0)
  1A986A  beq.w    loc_1A988E
  1A986E  cmpi.b   #$1, $1(a0)
  1A9874  beq.w    loc_1A987A
  1A9878  rts
loc_1A987A:
  1A987A  cmpi.b   #$fd, $2(a0)
  1A9880  beq.w    loc_1A9886
  1A9884  rts
loc_1A9886:
  1A9886  bset.b   #$1, $0(a6)
  1A988C  rts
loc_1A988E:
  1A988E  cmpi.b   #$fd, $7(a0)
  1A9894  beq.w    loc_1A9886
  1A9898  cmpi.b   #$f4, $7(a0)
  1A989E  beq.w    loc_1A98A4
  1A98A2  rts
loc_1A98A4:
  1A98A4  cmpi.b   #$fd, $9(a0)
  1A98AA  beq.w    loc_1A9886
  1A98AE  rts

rotina_1A98B0:
  1A98B0  cmpi.b   #$e0, d7
  1A98B4  beq.w    loc_1A98BE
  1A98B8  moveq    #$1f, d0
  1A98BA  or.b     d7, d0
  1A98BC  move.b   d0, (a3)
loc_1A98BE:
  1A98BE  rts

rotina_1A98C0:
  1A98C0  moveq    #$1f, d0
  1A98C2  or.b     d7, d0
  1A98C4  move.b   d0, (a3)
  1A98C6  rts

rotina_1A98C8:
  1A98C8  btst.b   #$6, $1(a6)
  1A98CE  bne.w    loc_1A9902
  1A98D2  move.b   $15(a6), d0
  1A98D6  btst.b   #$3, $1(a6)
  1A98DC  beq.w    loc_1A98E8
  1A98E0  move.b   $70(a6), d1
  1A98E4  lsr.b    #$3, d1
  1A98E6  add.b    d1, d0
loc_1A98E8:
  1A98E8  cmpi.b   #$10, d0
  1A98EC  bcs.w    loc_1A98F2
  1A98F0  moveq    #$f, d0
loc_1A98F2:
  1A98F2  ori.b    #$10, d0
  1A98F6  move.b   d7, d1
  1A98F8  andi.b   #$f0, d1
  1A98FC  or.b     d1, d0
  1A98FE  move.b   d0, (a3)
  1A9900  rts
loc_1A9902:
  1A9902  move.b   d7, d0
  1A9904  ori.b    #$1f, d0
  1A9908  move.b   d0, (a3)
  1A990A  rts

rotina_1A990C:
  1A990C  btst.b   #$0, $74(a6)
  1A9912  beq.w    loc_1A993E
  1A9916  move.b   $1c(a6), d0
  1A991A  move.b   $8b(a6), d1
  1A991E  add.b    d1, d0
  1A9920  bcc.w    loc_1A9928
  1A9924  move.b   #$ff, d0
loc_1A9928:
  1A9928  move.b   d0, $1c(a6)
  1A992C  cmpi.b   #$ff, d0
  1A9930  bne.w    rotina_1A99B8
  1A9934  eori.b   #$3, $74(a6)
  1A993A  bra.w    rotina_1A99B8
loc_1A993E:
  1A993E  btst.b   #$1, $74(a6)
  1A9944  beq.w    loc_1A9976
  1A9948  move.b   $1c(a6), d0
  1A994C  move.b   $8c(a6), d1
  1A9950  move.b   $8d(a6), d2
  1A9954  sub.b    d1, d0
  1A9956  bcs.w    loc_1A9960
  1A995A  cmp.b    d2, d0
  1A995C  bcc.w    loc_1A9962
loc_1A9960:
  1A9960  move.b   d2, d0
loc_1A9962:
  1A9962  move.b   d0, $1c(a6)
  1A9966  cmp.b    d2, d0
  1A9968  bne.w    rotina_1A99B8
  1A996C  eori.b   #$6, $74(a6)
  1A9972  bra.w    rotina_1A99B8
loc_1A9976:
  1A9976  btst.b   #$2, $74(a6)
  1A997C  beq.w    rotina_1A99A4
  1A9980  move.b   $1c(a6), d0
  1A9984  move.b   $8e(a6), d1
  1A9988  sub.b    d1, d0
  1A998A  bcc.w    loc_1A9990
  1A998E  moveq    #$0, d0
loc_1A9990:
  1A9990  move.b   d0, $1c(a6)
  1A9994  tst.b    d0
  1A9996  bne.w    rotina_1A99B8
  1A999A  andi.b   #$f8, $74(a6)
  1A99A0  bra.w    rotina_1A99B8

rotina_1A99A4:
  1A99A4  move.b   $1c(a6), d0
  1A99A8  move.b   $8f(a6), d1
  1A99AC  sub.b    d1, d0
  1A99AE  bcc.w    loc_1A99B4
  1A99B2  moveq    #$0, d0
loc_1A99B4:
  1A99B4  move.b   d0, $1c(a6)

rotina_1A99B8:
  1A99B8  moveq    #$0, d0
  1A99BA  move.b   $1c(a6), d0
  1A99BE  moveq    #$0, d2
  1A99C0  move.b   $16(a6), d2
  1A99C4  addq.b   #$1, d2
  1A99C6  mulu.w   d2, d0
  1A99C8  lsr.w    #$8, d0
  1A99CA  btst.b   #$2, $0(a6)
  1A99D0  bne.w    loc_1A99E4
  1A99D4  btst.b   #$5, $74(a6)
  1A99DA  beq.w    loc_1A99E4
  1A99DE  add.b    $73(a6), d0
  1A99E2  lsr.b    #$1, d0
loc_1A99E4:
  1A99E4  eori.b   #$f, d0
  1A99E8  move.b   d0, $15(a6)
  1A99EC  bsr.w    rotina_1A98C8
  1A99F0  move.b   $1c(a6), $17(a6)
  1A99F6  rts
loc_1A99F8:
  1A99F8  subi.b   #$f0, d2
  1A99FC  add.w    d2, d2
  1A99FE  move.w   $1a9a1e(pc, d2.w), d2
  1A9A02  jsr      $1a9a1e(pc, d2.w)
loc_1A9A06:
  1A9A06  btst.b   #$4, $0(a6)
  1A9A0C  bne.w    loc_1A9A18
  1A9A10  move.l   a0, $2(a6)
  1A9A14  bra.w    loc_1A95C0
loc_1A9A18:
  1A9A18  move.l   a0, $2(a6)
  1A9A1C  rts
  1A9A1E  dc       0072 00ac 0022 f7f8 f9de f94c f96c 011c 0186 0044 005a 00e8 04da 0020 f9b4 f72c
loc_1A9A3E:
  1A9A3E  rts
loc_1A9A40:
  1A9A40  move.w   #$0, $8(a6)
  1A9A46  move.b   $1(a0), d0
  1A9A4A  lsl.w    #$8, d0
  1A9A4C  move.b   (a0), d0
  1A9A4E  addq.l   #$2, a0
  1A9A50  tst.b    (a0)+
  1A9A52  bne.w    loc_1A9A5C
  1A9A56  move.w   d0, $20(a6)
  1A9A5A  rts
loc_1A9A5C:
  1A9A5C  add.w    d0, $20(a6)
  1A9A60  rts
loc_1A9A62:
  1A9A62  move.b   (a0)+, d0
  1A9A64  rts
loc_1A9A66:
  1A9A66  addq.l   #$1, a0
  1A9A68  move.b   (a0)+, d0
  1A9A6A  rts
loc_1A9A6C:
  1A9A6C  addq.l   #$2, a0
  1A9A6E  move.b   (a0)+, d0
  1A9A70  rts
loc_1A9A72:
  1A9A72  addq.l   #$3, a0
  1A9A74  move.b   (a0)+, d0
  1A9A76  rts
loc_1A9A78:
  1A9A78  lea.l    $8a(a6), a1
  1A9A7C  move.b   (a0)+, (a1)+
  1A9A7E  move.b   (a0)+, (a1)+
  1A9A80  move.b   (a0)+, (a1)+
  1A9A82  move.b   (a0)+, (a1)+
  1A9A84  move.b   (a0)+, (a1)+
  1A9A86  move.b   (a0)+, (a1)+
  1A9A88  bset.b   #$4, $1(a6)
  1A9A8E  rts

psg_F0_envelope:
  1A9A90  moveq    #$0, d0
  1A9A92  move.b   (a0)+, d0
  1A9A94  move.b   d0, $14(a6)
  1A9A98  lea.l    $1a9f4e(pc), a1
  1A9A9C  lea.l    $8a(a6), a2
  1A9AA0  add.w    d0, d0
  1A9AA2  adda.w   d0, a1
  1A9AA4  add.w    d0, d0
  1A9AA6  adda.w   d0, a1
  1A9AA8  move.b   (a1)+, (a2)+
  1A9AAA  move.b   (a1)+, (a2)+
  1A9AAC  move.b   (a1)+, (a2)+
  1A9AAE  move.b   (a1)+, (a2)+
  1A9AB0  move.b   (a1)+, (a2)+
  1A9AB2  move.b   (a1)+, (a2)+
  1A9AB4  bset.b   #$4, $1(a6)
  1A9ABA  bclr.b   #$7, $1(a6)
  1A9AC0  beq.w    loc_1A9AC8
  1A9AC4  move.w   d0, $8(a6)
loc_1A9AC8:
  1A9AC8  rts

psg_F1_volume:
  1A9ACA  move.b   (a0)+, d0
  1A9ACC  btst.b   #$1f, d7
  1A9AD0  beq.w    loc_1A9ADA
  1A9AD4  add.b    $78(a6), d0
  1A9AD8  bra.b    loc_1A9AE4
loc_1A9ADA:
  1A9ADA  subq.b   #$1, d0
  1A9ADC  bcc.w    loc_1A9AE4
  1A9AE0  moveq    #$0, d0
  1A9AE2  bra.b    loc_1A9AF8
loc_1A9AE4:
  1A9AE4  tst.b    d0
  1A9AE6  bcc.w    loc_1A9AEE
  1A9AEA  moveq    #$0, d0
  1A9AEC  bra.b    loc_1A9AF8
loc_1A9AEE:
  1A9AEE  cmpi.b   #$f, d0
  1A9AF2  bls.w    loc_1A9AF8
  1A9AF6  moveq    #$f, d0
loc_1A9AF8:
  1A9AF8  move.b   d0, $16(a6)
  1A9AFC  eori.b   #$f, d0
  1A9B00  move.b   d0, $15(a6)
  1A9B04  rts
loc_1A9B06:
  1A9B06  moveq    #$0, d0
  1A9B08  move.b   (a0)+, d0
  1A9B0A  add.b    d0, $16(a6)
  1A9B0E  cmpi.b   #$f, $16(a6)
  1A9B14  ble.w    loc_1A9B20
  1A9B18  move.b   #$f, $16(a6)
  1A9B1E  bra.b    loc_1A9B2C
loc_1A9B20:
  1A9B20  tst.b    $16(a6)
  1A9B24  bge.w    loc_1A9B2C
  1A9B28  sf.b     $16(a6)
loc_1A9B2C:
  1A9B2C  move.b   $16(a6), d0
  1A9B30  eori.b   #$f, d0
  1A9B34  move.b   d0, $15(a6)
  1A9B38  rts
loc_1A9B3A:
  1A9B3A  move.b   (a0)+, d0
  1A9B3C  cmpi.b   #$8, d0
  1A9B40  beq.w    loc_1A9B8C
  1A9B44  move.b   #$e0, d1
  1A9B48  move.b   d1, $1a(a6)
  1A9B4C  move.b   d1, d7
  1A9B4E  tst.b    d0
  1A9B50  bne.w    loc_1A9B6E
  1A9B54  move.b   $1b(a6), d0
  1A9B58  andi.b   #$3, d0
  1A9B5C  move.b   d0, $1b(a6)
  1A9B60  or.b     d1, d0
  1A9B62  btst.b   #$6, $1(a6)
  1A9B68  bne.b    loc_1A9B6C
  1A9B6A  move.b   d0, (a3)
loc_1A9B6C:
  1A9B6C  rts
loc_1A9B6E:
  1A9B6E  move.b   $1b(a6), d0
  1A9B72  andi.b   #$3, d0
  1A9B76  ori.b    #$4, d0
  1A9B7A  move.b   d0, $1b(a6)
  1A9B7E  or.b     d1, d0
  1A9B80  btst.b   #$6, $1(a6)
  1A9B86  bne.b    loc_1A9B8A
  1A9B88  move.b   d0, (a3)
loc_1A9B8A:
  1A9B8A  rts
loc_1A9B8C:
  1A9B8C  sf.b     $1a(a6)
  1A9B90  move.b   $d(a5), d7
  1A9B94  move.b   #$ff, d0
  1A9B98  btst.b   #$6, $1(a6)
  1A9B9E  bne.b    loc_1A9BA2
  1A9BA0  move.b   d0, (a3)
loc_1A9BA2:
  1A9BA2  rts
loc_1A9BA4:
  1A9BA4  move.b   (a0)+, d0
  1A9BA6  tst.b    $1a(a6)
  1A9BAA  beq.w    loc_1A9BF6
  1A9BAE  cmpi.b   #$20, d0
  1A9BB2  bne.w    loc_1A9BBA
  1A9BB6  moveq    #$3, d1
  1A9BB8  bra.b    loc_1A9BD2
loc_1A9BBA:
  1A9BBA  moveq    #$0, d1
  1A9BBC  cmpi.b   #$b, d0
  1A9BC0  bcs.w    loc_1A9BD2
  1A9BC4  cmpi.b   #$16, d0
  1A9BC8  bcc.w    loc_1A9BD0
  1A9BCC  moveq    #$1, d1
  1A9BCE  bra.b    loc_1A9BD2
loc_1A9BD0:
  1A9BD0  moveq    #$2, d1
loc_1A9BD2:
  1A9BD2  move.b   $1b(a6), d0
  1A9BD6  andi.b   #$64, d0
  1A9BDA  or.b     d0, d1
  1A9BDC  move.b   d1, $1b(a6)
  1A9BE0  move.b   $1a(a6), d0
  1A9BE4  or.b     $1b(a6), d0
  1A9BE8  btst.b   #$6, $1(a6)
  1A9BEE  bne.b    loc_1A9BF2
  1A9BF0  move.b   d0, (a3)
loc_1A9BF2:
  1A9BF2  move.b   $1a(a6), d7
loc_1A9BF6:
  1A9BF6  rts

rotina_1A9BF8:
  1A9BF8  tst.l    $22(a6)
  1A9BFC  beq.w    loc_1A9C18
  1A9C00  btst.b   #$1f, d7
  1A9C04  bne.w    loc_1A9C18
  1A9C08  btst.b   #$4, $c(a5)
  1A9C0E  bne.w    loc_1A9C18
  1A9C12  movea.l  $22(a6), a0
  1A9C16  rts
loc_1A9C18:
  1A9C18  bset.b   #$4, $0(a6)
  1A9C1E  bsr.w    rotina_1A98B0
  1A9C22  btst.b   #$1f, d7
  1A9C26  beq.w    loc_1A9C60
  1A9C2A  sf.b     $1a(a6)
  1A9C2E  lea.l    $ffa252.l, a2
  1A9C34  bclr.b   #$6, $1(a2)
  1A9C3A  move.b   $1a(a2), d0
  1A9C3E  beq.w    loc_1A9C50
  1A9C42  move.b   $1a(a2), d0
  1A9C46  or.b     $1b(a2), d0
  1A9C4A  move.b   d0, (a3)
  1A9C4C  bra.w    loc_1A9C5C
loc_1A9C50:
  1A9C50  move.w   #$0, $8(a2)
  1A9C56  move.b   #$ff, d0
  1A9C5A  move.b   d0, (a3)
loc_1A9C5C:
  1A9C5C  sf.b     $f(a5)
loc_1A9C60:
  1A9C60  rts

rotina_1A9C62:
  1A9C62  tst.b    $ff9f07.l
  1A9C68  beq.w    loc_1A9C78
  1A9C6C  move.b   #$11, (a4)+
  1A9C70  move.b   $79(a6), (a4)+
  1A9C74  st.b     $19(a6)
loc_1A9C78:
  1A9C78  btst.b   #$0, $c(a5)
  1A9C7E  bne.w    loc_1A9C90
  1A9C82  move.b   d7, $d(a5)
  1A9C86  btst.b   #$4, $0(a6)
  1A9C8C  beq.w    loc_1A9C96
loc_1A9C90:
  1A9C90  move.b   #$ff, (a4)+
  1A9C94  rts
loc_1A9C96:
  1A9C96  btst.b   #$2, d7
  1A9C9A  beq.w    loc_1A9CA0
  1A9C9E  subq.b   #$4, d7
loc_1A9CA0:
  1A9CA0  subq.b   #$1, $7(a6)
  1A9CA4  subq.b   #$1, $6(a6)
  1A9CA8  bne.w    loc_1A9D2E
  1A9CAC  andi.b   #$f0, $0(a6)
loc_1A9CB2:
  1A9CB2  movea.l  $2(a6), a0
  1A9CB6  moveq    #$0, d2
  1A9CB8  move.b   (a0)+, d2
  1A9CBA  cmpi.b   #$f0, d2
  1A9CBE  bcc.w    loc_1A9E58
  1A9CC2  tst.b    d2
  1A9CC4  bne.w    loc_1A9CD0
  1A9CC8  bsr.w    rotina_1A9EC2
  1A9CCC  bra.w    loc_1A9E66
loc_1A9CD0:
  1A9CD0  bclr.b   #$7, d2
  1A9CD4  bne.w    loc_1A9D16
  1A9CD8  bclr.b   #$3, $0(a6)
  1A9CDE  bset.b   #$2, $0(a6)
  1A9CE4  moveq    #$0, d0
  1A9CE6  move.b   (a0)+, d0
  1A9CE8  move.w   d0, $a(a6)
  1A9CEC  move.b   d2, $6(a6)
  1A9CF0  move.b   $18(a6), d6
  1A9CF4  cmp.b    d6, d2
  1A9CF6  bhi.w    loc_1A9D02
  1A9CFA  move.b   #$1, $7(a6)
  1A9D00  bra.b    loc_1A9D08
loc_1A9D02:
  1A9D02  sub.b    d6, d2
  1A9D04  move.b   d2, $7(a6)
loc_1A9D08:
  1A9D08  move.l   a0, $2(a6)
  1A9D0C  bset.b   #$5, $1(a6)
  1A9D12  bra.w    loc_1A9D2E
loc_1A9D16:
  1A9D16  bset.b   #$3, $0(a6)
  1A9D1C  bclr.b   #$2, $0(a6)
  1A9D22  move.b   d2, $6(a6)
  1A9D26  move.b   d2, $7(a6)
  1A9D2A  move.l   a0, $2(a6)
loc_1A9D2E:
  1A9D2E  btst.b   #$2, $c(a5)
  1A9D34  beq.w    loc_1A9D6E
  1A9D38  subq.b   #$1, $71(a6)
  1A9D3C  bne.w    loc_1A9DDA
  1A9D40  move.b   $72(a6), d0
  1A9D44  sub.b    d0, $70(a6)
  1A9D48  bcc.w    loc_1A9D52
  1A9D4C  move.b   #$0, $70(a6)
loc_1A9D52:
  1A9D52  move.b   $9(a5), d0
  1A9D56  cmp.b    $70(a6), d0
  1A9D5A  bne.w    loc_1A9DCE
  1A9D5E  bclr.b   #$3, $c(a5)
  1A9D64  bclr.b   #$2, $c(a5)
  1A9D6A  bra.w    loc_1A9DCE
loc_1A9D6E:
  1A9D6E  btst.b   #$1, $c(a5)
  1A9D74  beq.w    loc_1A9DDA
  1A9D78  bset.b   #$3, $1(a6)
  1A9D7E  bne.w    loc_1A9D92
  1A9D82  clr.b    $70(a6)
  1A9D86  move.b   $8(a5), $72(a6)
  1A9D8C  move.b   $a(a5), $71(a6)
loc_1A9D92:
  1A9D92  subq.b   #$1, $71(a6)
  1A9D96  bne.w    loc_1A9DDA
  1A9D9A  move.b   $72(a6), d0
  1A9D9E  add.b    d0, $70(a6)
  1A9DA2  move.b   $70(a6), d0
  1A9DA6  cmp.b    $9(a5), d0
  1A9DAA  bcs.w    loc_1A9DCE
  1A9DAE  move.b   $9(a5), $70(a6)
  1A9DB4  btst.b   #$3, $c(a5)
  1A9DBA  bne.w    loc_1A9DCE
  1A9DBE  clr.l    $22(a6)
  1A9DC2  bset.b   #$4, $0(a6)
  1A9DC8  move.b   #$ff, (a4)+
  1A9DCC  rts
loc_1A9DCE:
  1A9DCE  move.b   $a(a5), $71(a6)
  1A9DD4  bset.b   #$1, $1(a6)
loc_1A9DDA:
  1A9DDA  bclr.b   #$2, $1(a6)
  1A9DE0  bne.w    loc_1A9E36
loc_1A9DE4:
  1A9DE4  nop
  1A9DE6  bclr.b   #$5, $1(a6)
  1A9DEC  beq.w    loc_1A9E2C
  1A9DF0  btst.b   #$6, $1(a6)
  1A9DF6  bne.w    loc_1A9E2C
  1A9DFA  btst.b   #$1, $0(a6)
  1A9E00  bne.w    loc_1A9E2C
  1A9E04  btst.b   #$3, $1(a6)
  1A9E0A  beq.w    loc_1A9E18
  1A9E0E  cmpi.b   #$1a, $70(a6)
  1A9E14  bcc.w    loc_1A9E2C
loc_1A9E18:
  1A9E18  tst.b    $19(a6)
  1A9E1C  bne.w    loc_1A9E2C
  1A9E20  move.b   #$10, (a4)+
  1A9E24  move.b   $14(a6), d0
  1A9E28  subq.b   #$1, d0
  1A9E2A  move.b   d0, (a4)+
loc_1A9E2C:
  1A9E2C  move.b   #$ff, (a4)+
  1A9E30  move.b   $d(a5), d7
  1A9E34  rts
loc_1A9E36:
  1A9E36  btst.b   #$6, $1(a6)
  1A9E3C  bne.b    loc_1A9E54
  1A9E3E  move.b   $17(a6), d2
  1A9E42  ror.b    #$2, d2
  1A9E44  move.b   #$1, (a4)+
  1A9E48  addi.b   #$b4, d7
  1A9E4C  move.b   d7, (a4)+
  1A9E4E  move.b   d2, (a4)+
  1A9E50  subi.b   #$b4, d7
loc_1A9E54:
  1A9E54  bra.w    loc_1A9DE4
loc_1A9E58:
  1A9E58  subi.b   #$f0, d2
  1A9E5C  add.w    d2, d2
  1A9E5E  move.w   $1a9e82(pc, d2.w), d2
  1A9E62  jsr      $1a9e82(pc, d2.w)
loc_1A9E66:
  1A9E66  btst.b   #$4, $0(a6)
  1A9E6C  bne.w    loc_1A9E78
  1A9E70  move.l   a0, $2(a6)
  1A9E74  bra.w    loc_1A9CB2
loc_1A9E78:
  1A9E78  move.l   a0, $2(a6)
  1A9E7C  move.b   #$ff, (a4)+
  1A9E80  rts
  1A9E82  dc       f320 f334 fbea f394 f57a f4e8 f508 fbf0 f39c fbe0 0060 f4b8 0076 f43a f550 0020
loc_1A9EA2:
  1A9EA2  moveq    #$0, d2
  1A9EA4  move.b   (a0)+, d2
  1A9EA6  subi.b   #$f0, d2
  1A9EAA  add.w    d2, d2
  1A9EAC  move.w   $1a9eb6(pc, d2.w), d2
  1A9EB0  jsr      $1a9eb6(pc, d2.w)
  1A9EB4  rts
  1A9EB6  dc       fbac fbac fbb0 fbac fbac fbac

rotina_1A9EC2:
  1A9EC2  tst.l    $22(a6)
  1A9EC6  beq.w    loc_1A9EDA
  1A9ECA  btst.b   #$4, $c(a5)
  1A9ED0  bne.w    loc_1A9EDA
  1A9ED4  movea.l  $22(a6), a0
  1A9ED8  rts
loc_1A9EDA:
  1A9EDA  bset.b   #$4, $0(a6)
  1A9EE0  rts
loc_1A9EE2:
  1A9EE2  move.b   (a0)+, d0
  1A9EE4  move.b   (a0)+, d1
  1A9EE6  btst.b   #$6, $1(a6)
  1A9EEC  bne.b    loc_1A9EF6
  1A9EEE  move.b   #$3, (a4)+
  1A9EF2  move.b   d0, (a4)+
  1A9EF4  move.b   d1, (a4)+
loc_1A9EF6:
  1A9EF6  rts
loc_1A9EF8:
  1A9EF8  rts
  1A9EFA  dc       3633 302d 2a28 2522 201d 1a18 1512 100d 0a08 0400 0000 0000 0000 0000 0000 0000
  1A9F1A  dc       0000 0000
