; 36_transicoes_e_rolagem: Listas de tiles e mapas, fila de DMA, fades, montagem da cena, laco da cena, rolagem e camera
; ROM 0x320F8 a 0x33F29
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


lista_de_tiles:
  320F8  moveq    #$0, d7
  320FA  move.w   (a5)+, d7
loc_320FC:
  320FC  move.l   (a5)+, d0
  320FE  jsr      endereco_vram.l
  32104  movea.l  (a5)+, a0
  32106  jsr      nemesis_para_vram.l
  3210C  dbra     d7, loc_320FC
  32110  rts

lista_de_mapas:
  32112  moveq    #$0, d7
  32114  move.w   (a5)+, d7
loc_32116:
  32116  movea.l  (a5)+, a1
  32118  movea.l  (a5)+, a0
  3211A  move.w   (a5)+, d0
  3211C  jsr      enigma.l
  32122  dbra     d7, loc_32116
  32126  rts

lista_mapas_para_vram:
  32128  moveq    #$0, d7
  3212A  move.w   (a5)+, d7
loc_3212C:
  3212C  moveq    #$0, d0
  3212E  moveq    #$0, d2
  32130  moveq    #$0, d3
  32132  moveq    #$0, d4
  32134  move.w   (a5)+, d0
  32136  move.w   (a5)+, d2
  32138  move.w   (a5)+, d3
  3213A  move.w   (a5)+, d4
  3213C  swap     d4
  3213E  or.l     d4, d2
  32140  movea.l  (a5)+, a1
  32142  jsr      mapa_da_ram_para_vram.l
  32148  dbra     d7, loc_3212C
  3214C  rts

rotina_3214E:
  3214E  movem.l  d0-d7/a1-a3, -(a7)
  32152  move.l   d2, d6
  32154  swap     d6
  32156  jsr      rotina_32210.l
  3215C  moveq    #$40, d7
  3215E  sub.w    d2, d7
  32160  sub.w    d2, d7
  32162  subq.w   #$2, d7
  32164  move.l   #$800000, d5
  3216A  lea.l    $c00004.l, a2
  32170  lea.l    $c00000.l, a3
loc_32176:
  32176  move.l   d1, (a2)
  32178  move.w   d2, d4
loc_3217A:
  3217A  move.w   (a1)+, d0
  3217C  andi.w   #$1fff, d0
  32180  or.w     d6, d0
  32182  move.w   d0, (a3)
  32184  dbra     d4, loc_3217A
  32188  adda.w   d7, a1
  3218A  add.l    d5, d1
  3218C  dbra     d3, loc_32176
  32190  movem.l  (a7)+, d0-d7/a1-a3
  32194  rts

rotina_32196:
  32196  movem.l  d0-d7/a1-a3, -(a7)
  3219A  move.l   d2, d6
  3219C  swap     d6
  3219E  jsr      rotina_32210.l
  321A4  move.l   #$1000000, d5
  321AA  lea.l    $c00004.l, a2
  321B0  lea.l    $c00000.l, a3
loc_321B6:
  321B6  move.l   d1, (a2)
  321B8  moveq    #$0, d4
  321BA  move.w   d2, d4
loc_321BC:
  321BC  move.w   (a1)+, d0
  321BE  andi.w   #$1fff, d0
  321C2  or.w     d6, d0
  321C4  move.w   d0, (a3)
  321C6  dbra     d4, loc_321BC
  321CA  add.l    d5, d1
  321CC  dbra     d3, loc_321B6
  321D0  movem.l  (a7)+, d0-d7/a1-a3
  321D4  rts

rotina_321D6:
  321D6  movem.l  d0-d5/a1-a3, -(a7)
  321DA  jsr      rotina_32210(pc)
  321DE  lea.l    $c00004.l, a2
  321E4  lea.l    $c00000.l, a3
  321EA  moveq    #$0, d5
  321EC  move.w   #$80, d5
  321F0  swap     d5
loc_321F2:
  321F2  move.l   d1, (a2)
  321F4  movem.l  d2, -(a7)
loc_321F8:
  321F8  move.w   d4, (a3)
  321FA  dbra     d2, loc_321F8
  321FE  movem.l  (a7)+, d2
  32202  add.l    d5, d1
  32204  dbra     d3, loc_321F2
  32208  movem.l  (a7)+, d0-d5/a1-a3
  3220C  rts

endereco_vram:
  3220E  asl.w    #$5, d0

rotina_32210:
  32210  clr.l    d1
  32212  move.w   d0, d1
  32214  lsl.l    #$2, d1
  32216  move.w   d0, d1
  32218  andi.w   #$3fff, d1
  3221C  ori.w    #$4000, d1
  32220  swap     d1
  32222  move.l   d1, $c00004.l
  32228  rts

mapa_da_ram_para_vram:
  3222A  movem.l  d0-d7/a1-a3, -(a7)
  3222E  moveq    #$0, d5
  32230  move.w   #$80, d5
  32234  swap     d5
  32236  move.l   d2, d6
  32238  swap     d6
  3223A  jsr      rotina_32210(pc)
  3223E  lea.l    $c00004.l, a2
  32244  lea.l    $c00000.l, a3
  3224A  btst.b   #$1c, d2
  3224E  bne.b    loc_32272
  32250  btst.b   #$1b, d2
  32254  bne.b    loc_322B2
loc_32256:
  32256  move.l   d1, (a2)
  32258  moveq    #$0, d4
  3225A  move.w   d2, d4
loc_3225C:
  3225C  move.w   (a1)+, d0
  3225E  add.w    d6, d0
  32260  move.w   d0, (a3)
  32262  dbra     d4, loc_3225C
  32266  add.l    d5, d1
  32268  dbra     d3, loc_32256
loc_3226C:
  3226C  movem.l  (a7)+, d0-d7/a1-a3
  32270  rts
loc_32272:
  32272  btst.b   #$1b, d2
  32276  bne.b    loc_322DE
  32278  moveq    #$0, d7
  3227A  moveq    #$0, d0
  3227C  move.w   d3, d7
loc_3227E:
  3227E  add.w    d2, d0
  32280  addq.w   #$1, d0
  32282  dbra     d7, loc_3227E
  32286  sub.w    d2, d0
  32288  subq.w   #$1, d0
  3228A  add.w    d0, d0
  3228C  adda.w   d0, a1
loc_3228E:
  3228E  move.l   d1, (a2)
  32290  moveq    #$0, d4
  32292  move.w   d2, d4
loc_32294:
  32294  move.w   (a1)+, d0
  32296  add.w    d6, d0
  32298  move.w   d0, (a3)
  3229A  dbra     d4, loc_32294
  3229E  add.l    d5, d1
  322A0  suba.w   d2, a1
  322A2  suba.w   d2, a1
  322A4  suba.w   d2, a1
  322A6  suba.w   d2, a1
  322A8  suba.w   #$4, a1
  322AC  dbra     d3, loc_3228E
  322B0  bra.b    loc_3226C
loc_322B2:
  322B2  adda.w   d2, a1
  322B4  adda.w   d2, a1
  322B6  adda.w   #$2, a1
loc_322BA:
  322BA  move.l   d1, (a2)
  322BC  moveq    #$0, d4
  322BE  move.w   d2, d4
loc_322C0:
  322C0  move.w   -(a1), d0
  322C2  add.w    d6, d0
  322C4  move.w   d0, (a3)
  322C6  dbra     d4, loc_322C0
  322CA  add.l    d5, d1
  322CC  adda.w   d2, a1
  322CE  adda.w   d2, a1
  322D0  adda.w   d2, a1
  322D2  adda.w   d2, a1
  322D4  adda.w   #$4, a1
  322D8  dbra     d3, loc_322BA
  322DC  bra.b    loc_3226C
loc_322DE:
  322DE  moveq    #$0, d7
  322E0  moveq    #$0, d0
  322E2  move.w   d3, d7
loc_322E4:
  322E4  add.w    d2, d0
  322E6  addq.w   #$1, d0
  322E8  dbra     d7, loc_322E4
  322EC  add.w    d0, d0
  322EE  adda.w   d0, a1
loc_322F0:
  322F0  move.l   d1, (a2)
  322F2  moveq    #$0, d4
  322F4  move.w   d2, d4
loc_322F6:
  322F6  move.w   -(a1), d0
  322F8  add.w    d6, d0
  322FA  move.w   d0, (a3)
  322FC  dbra     d4, loc_322F6
  32300  add.l    d5, d1
  32302  dbra     d3, loc_322F0
  32306  bra.w    loc_3226C

rotina_3230A:
  3230A  move.l   #$40000010, $c00004.l
  32314  tst.b    $ff8801.l
  3231A  bne.b    loc_32328
  3231C  move.l   $ff9200.l, $c00000.l
  32326  bra.b    loc_3233A
loc_32328:
  32328  lea.l    $ff9200.l, a1
  3232E  lea.l    $c00000.l, a2
  32334  jsr      rotina_0216A.l
loc_3233A:
  3233A  move.l   #$74000003, $c00004.l
  32344  tst.b    $ff8800.l
  3234A  bne.b    loc_3235A
  3234C  move.l   $ff8e00.l, $c00000.l
  32356  bra.w    loc_32474
loc_3235A:
  3235A  cmpi.w   #$2, $fb06.w
  32360  bne.b    loc_3239E
  32362  move.w   #$100, $a11100.l
  3236A  lea.l    $c00004.l, a6
  32370  move.l   #$93009402, (a6)
  32376  move.w   #$9500, (a6)
  3237A  move.w   #$96c7, (a6)
  3237E  move.w   #$977f, (a6)
  32382  move.l   #$78000082, $f700.w
  3238A  move.w   $f700.w, (a6)
  3238E  move.w   $f702.w, (a6)
  32392  move.w   #$0, $a11100.l
  3239A  bra.w    loc_32474
loc_3239E:
  3239E  move.w   #$100, $a11100.l
  323A6  lea.l    $c00004.l, a6
  323AC  move.l   #$93009402, (a6)
  323B2  move.w   #$9500, (a6)
  323B6  move.w   #$96c7, (a6)
  323BA  move.w   #$977f, (a6)
  323BE  move.l   #$74000083, $f700.w
  323C6  move.w   $f700.w, (a6)
  323CA  move.w   $f702.w, (a6)
  323CE  move.w   #$0, $a11100.l
  323D6  cmpi.w   #$c, $ff886c.l
  323DE  ble.b    loc_323EE
  323E0  cmpi.w   #$24, $ff886c.l
  323E8  bge.b    loc_323EE
  323EA  bra.w    loc_32474
loc_323EE:
  323EE  move.w   #$8f04, $c00004.l
  323F6  tst.b    $ff8819.l
  323FC  bne.b    loc_3240A
  323FE  move.l   #$74020003, $c00004.l
  32408  bra.b    loc_32414
loc_3240A:
  3240A  move.l   #$74000003, $c00004.l
loc_32414:
  32414  lea.l    $c00000.l, a1
  3241A  moveq    #$0, d1
  3241C  move.w   d1, (a1)
  3241E  move.w   d1, (a1)
  32420  move.w   d1, (a1)
  32422  move.w   d1, (a1)
  32424  move.w   d1, (a1)
  32426  move.w   d1, (a1)
  32428  move.w   d1, (a1)
  3242A  move.w   d1, (a1)
  3242C  move.w   d1, (a1)
  3242E  move.w   d1, (a1)
  32430  move.w   d1, (a1)
  32432  move.w   d1, (a1)
  32434  move.w   d1, (a1)
  32436  move.w   d1, (a1)
  32438  move.w   d1, (a1)
  3243A  move.w   d1, (a1)
  3243C  move.w   d1, (a1)
  3243E  move.w   d1, (a1)
  32440  move.w   d1, (a1)
  32442  move.w   d1, (a1)
  32444  move.w   d1, (a1)
  32446  move.w   d1, (a1)
  32448  move.w   d1, (a1)
  3244A  move.w   d1, (a1)
  3244C  move.w   d1, (a1)
  3244E  move.w   d1, (a1)
  32450  move.w   d1, (a1)
  32452  move.w   d1, (a1)
  32454  move.w   d1, (a1)
  32456  move.w   d1, (a1)
  32458  move.w   d1, (a1)
  3245A  move.w   d1, (a1)
  3245C  move.w   d1, (a1)
  3245E  move.w   d1, (a1)
  32460  move.w   d1, (a1)
  32462  move.w   d1, (a1)
  32464  move.w   d1, (a1)
  32466  move.w   d1, (a1)
  32468  move.w   d1, (a1)
  3246A  move.w   d1, (a1)
  3246C  move.w   #$8f02, $c00004.l
loc_32474:
  32474  rts

poe_dma_na_fila:
  32476  movea.l  $ff88a0.l, a3
  3247C  moveq    #$0, d2
  3247E  lsr.w    #$1, d0
  32480  move.w   d0, d2
  32482  andi.w   #$ff, d0
  32486  ori.w    #$9300, d0
  3248A  move.w   d0, (a3)+
  3248C  lsr.w    #$8, d2
  3248E  ori.w    #$9400, d2
  32492  move.w   d2, (a3)+
  32494  moveq    #$0, d2
  32496  lsr.l    #$1, d1
  32498  move.w   d1, d2
  3249A  andi.w   #$ff, d2
  3249E  ori.w    #$9500, d2
  324A2  move.w   d2, (a3)+
  324A4  move.w   d1, d2
  324A6  lsr.w    #$8, d2
  324A8  ori.w    #$9600, d2
  324AC  move.w   d2, (a3)+
  324AE  swap     d1
  324B0  ori.w    #$9700, d1
  324B4  move.w   d1, (a3)+
  324B6  move.l   #$200000, d0
  324BC  move.w   d3, d0
  324BE  lsl.l    #$2, d0
  324C0  move.w   d3, d0
  324C2  andi.w   #$3fff, d0
  324C6  ori.w    #$4000, d0
  324CA  move.w   d0, (a3)+
  324CC  swap     d0
  324CE  move.w   d0, (a3)+
  324D0  move.l   a3, $ff88a0.l
  324D6  rts

rotina_324D8:
  324D8  move.w   #$100, $a11100.l
  324E0  lea.l    $c00004.l, a6
  324E6  lea.l    $ff8900.l, a1
  324EC  moveq    #$0, d1
loc_324EE:
  324EE  move.l   (a1), d0
  324F0  beq.b    loc_324FE
  324F2  move.l   d0, (a6)
  324F4  move.l   d1, (a1)+
  324F6  move.l   (a1)+, (a6)
  324F8  move.l   (a1)+, (a6)
  324FA  move.w   (a1)+, (a6)
  324FC  bra.b    loc_324EE
loc_324FE:
  324FE  move.w   #$0, $a11100.l
  32506  move.l   #$ff8900, $ff88a0.l
  32510  rts

fade_entra:
  32512  movem.l  a0, -(a7)
  32516  jsr      fade_da_fase_comeca(pc)
  3251A  clr.w    $ff886a.l
  32520  movem.l  (a7)+, a0
  32524  bra.b    rotina_32574

fade_sai:
  32526  moveq    #$1, d0
  32528  jsr      som_toca.l
  3252E  movem.l  a0, -(a7)
  32532  jsr      fade_da_fase_comeca(pc)
  32536  move.w   #$ffc0, $ff886a.l
  3253E  movem.l  (a7)+, a0
  32542  bsr.b    rotina_32574
  32544  movem.l  d0-d1, -(a7)
  32548  moveq    #$0, d1
  3254A  lea.l    $f790.w, a1
  3254E  jsr      rotina_020BC.l
  32554  moveq    #$9, d7
loc_32556:
  32556  jsr      espera_vblank.l
  3255C  dbra     d7, loc_32556
  32560  moveq    #$0, d0
  32562  jsr      som_toca.l
  32568  jsr      espera_vblank.l
  3256E  movem.l  (a7)+, d0-d1
  32572  rts

rotina_32574:
  32574  movem.l  d2-d3/a0, -(a7)
loc_32578:
  32578  move.w   $ff886a.l, d2
  3257E  addq.w   #$2, d2
  32580  beq.b    loc_325A0
  32582  cmpi.w   #$40, d2
  32586  bgt.b    loc_325A0
  32588  move.w   d2, $ff886a.l
  3258E  moveq    #$c0, d3
  32590  jsr      rotina_32658(pc)
  32594  jsr      rotina_326BE(pc)
  32598  jsr      espera_vblank.l
  3259E  bra.b    loc_32578
loc_325A0:
  325A0  movem.l  (a7)+, d2-d3/a0
  325A4  rts

fade_entra_velocidade:
  325A6  movem.l  a0, -(a7)
  325AA  jsr      fade_da_fase_comeca(pc)
  325AE  clr.w    $ff886a.l
  325B4  movem.l  (a7)+, a0
  325B8  bra.b    loc_325CE

fade_sai_velocidade:
  325BA  movem.l  a0, -(a7)
  325BE  jsr      fade_da_fase_comeca(pc)
  325C2  move.w   #$ffc0, $ff886a.l
  325CA  movem.l  (a7)+, a0
loc_325CE:
  325CE  movem.l  d2-d3/a0, -(a7)
loc_325D2:
  325D2  move.w   $ff886a.l, d2
  325D8  add.w    d1, d2
  325DA  beq.b    loc_32602
  325DC  cmpi.w   #$40, d2
  325E0  bgt.b    loc_32602
  325E2  move.w   d2, $ff886a.l
  325E8  moveq    #$c0, d3
  325EA  movem.l  d1, -(a7)
  325EE  jsr      rotina_32658(pc)
  325F2  jsr      rotina_326BE(pc)
  325F6  jsr      espera_vblank.l
  325FC  movem.l  (a7)+, d1
  32600  bra.b    loc_325D2
loc_32602:
  32602  movem.l  (a7)+, d2-d3/a0
  32606  rts

fade_da_fase_passo:
  32608  move.w   $ff886a.l, d2
  3260E  addq.w   #$2, d2
  32610  move.w   d2, $ff886a.l
  32616  beq.b    loc_32628
  32618  cmpi.w   #$40, d2
  3261C  bgt.b    loc_32632
  3261E  moveq    #$c0, d3
  32620  jsr      rotina_32658(pc)
  32624  jmp      rotina_326BE(pc)
loc_32628:
  32628  move.w   #$fffe, $ff886a.l
  32630  rts
loc_32632:
  32632  move.w   #$40, $ff886a.l
  3263A  rts

fade_da_fase_comeca:
  3263C  movem.l  a0-a1, -(a7)
  32640  lea.l    $fa00.w, a0
  32644  lea.l    $fa80.w, a1
  32648  moveq    #$1f, d0
loc_3264A:
  3264A  move.l   (a0), (a1)+
  3264C  clr.l    (a0)+
  3264E  dbra     d0, loc_3264A
  32652  movem.l  (a7)+, a0-a1
  32656  rts

rotina_32658:
  32658  movem.l  d2-d5, -(a7)
  3265C  moveq    #$40, d0
  3265E  cmp.w    d0, d2
  32660  bcs.b    loc_3267A
  32662  tst.w    d3
  32664  beq.b    loc_3266A
  32666  cmp.w    d2, d3
  32668  bcs.b    loc_3266E
loc_3266A:
  3266A  move.w   d0, d2
  3266C  bra.b    loc_3267A
loc_3266E:
  3266E  sub.w    d3, d2
  32670  neg.w    d2
  32672  add.w    d0, d2
  32674  cmp.w    d2, d0
  32676  bcc.b    loc_3267A
  32678  moveq    #$0, d2
loc_3267A:
  3267A  lea.l    $fa00.w, a0
  3267E  lea.l    $fa80.w, a1
  32682  cmpi.w   #$40, d2
  32686  bne.b    loc_32692
  32688  moveq    #$1f, d4
loc_3268A:
  3268A  move.l   (a1)+, (a0)+
  3268C  dbra     d4, loc_3268A
  32690  bra.b    loc_326B6
loc_32692:
  32692  moveq    #$3f, d4
loc_32694:
  32694  move.w   (a1)+, d0
  32696  rol.w    #$4, d0
  32698  moveq    #$0, d3
  3269A  moveq    #$2, d5
loc_3269C:
  3269C  lsl.w    #$4, d3
  3269E  rol.w    #$4, d0
  326A0  move.w   d0, d1
  326A2  andi.w   #$f, d1
  326A6  mulu.w   d2, d1
  326A8  lsr.w    #$6, d1
  326AA  or.w     d1, d3
  326AC  dbra     d5, loc_3269C
  326B0  move.w   d3, (a0)+
  326B2  dbra     d4, loc_32694
loc_326B6:
  326B6  move.w   d2, d0
  326B8  movem.l  (a7)+, d2-d5
  326BC  rts

rotina_326BE:
  326BE  cmpi.w   #$40, d0
  326C2  beq.b    loc_326E8
  326C4  lea.l    $fa80.w, a0
  326C8  lea.l    $fa00.w, a1
  326CC  movem.l  $ff88cc.l, d0-d1
  326D4  moveq    #$3f, d2
loc_326D6:
  326D6  roxl.l   #$1, d1
  326D8  roxl.l   #$1, d0
  326DA  bcc.b    loc_326E0
  326DC  move.w   (a0)+, (a1)+
  326DE  bra.b    loc_326E4
loc_326E0:
  326E0  addq.w   #$2, a0
  326E2  addq.w   #$2, a1
loc_326E4:
  326E4  dbra     d2, loc_326D6
loc_326E8:
  326E8  move.b   #$1, $f500.w
  326EE  rts

rotina_326F0:
  326F0  lea.l    $fa00.w, a0
  326F4  lea.l    $fa80.w, a1
  326F8  moveq    #$1f, d0
loc_326FA:
  326FA  move.l   (a0)+, (a1)+
  326FC  dbra     d0, loc_326FA
  32700  rts

rotina_32702:
  32702  lea.l    $fa00.w, a0
  32706  lea.l    $fa80.w, a1
  3270A  move.l   #$eee0eee, d2
  32710  moveq    #$1f, d0
loc_32712:
  32712  move.l   (a0), (a1)+
  32714  move.l   d2, (a0)+
  32716  dbra     d0, loc_32712
  3271A  rts

clarao_entra:
  3271C  jsr      rotina_32702(pc)
  32720  moveq    #$0, d7
  32722  move.w   #$40, d7
loc_32726:
  32726  sub.w    d1, d7
  32728  movem.l  d1, -(a7)
  3272C  jsr      rotina_32772(pc)
  32730  movem.l  (a7)+, d1
  32734  movem.l  d1/d7, -(a7)
  32738  jsr      espera_vblank.l
  3273E  movem.l  (a7)+, d1/d7
  32742  tst.w    d7
  32744  bne.b    loc_32726
  32746  rts

rotina_32748:
  32748  jsr      rotina_326F0(pc)
  3274C  moveq    #$0, d7
loc_3274E:
  3274E  add.w    d1, d7
  32750  movem.l  d1, -(a7)
  32754  jsr      rotina_32772(pc)
  32758  movem.l  (a7)+, d1
  3275C  movem.l  d1/d7, -(a7)
  32760  jsr      espera_vblank.l
  32766  movem.l  (a7)+, d1/d7
  3276A  cmpi.w   #$40, d7
  3276E  bne.b    loc_3274E
  32770  rts

rotina_32772:
  32772  lea.l    $fa00.w, a0
  32776  lea.l    $fa80.w, a1
  3277A  move.w   d7, d6
  3277C  mulu.w   #$e, d6
  32780  move.w   #$40, d5
  32784  sub.w    d7, d5
  32786  moveq    #$3f, d3
loc_32788:
  32788  moveq    #$0, d4
  3278A  move.w   (a1)+, d0
  3278C  moveq    #$0, d1
  3278E  move.w   d0, d1
  32790  lsr.w    #$8, d1
  32792  mulu.w   d5, d1
  32794  add.w    d6, d1
  32796  lsr.w    #$6, d1
  32798  lsl.w    #$8, d1
  3279A  move.w   d1, d4
  3279C  moveq    #$0, d1
  3279E  move.w   d0, d1
  327A0  andi.w   #$e0, d1
  327A4  lsr.w    #$4, d1
  327A6  mulu.w   d5, d1
  327A8  add.w    d6, d1
  327AA  lsr.w    #$6, d1
  327AC  lsl.w    #$4, d1
  327AE  or.w     d1, d4
  327B0  moveq    #$0, d1
  327B2  move.w   d0, d1
  327B4  andi.w   #$e, d1
  327B8  mulu.w   d5, d1
  327BA  add.w    d6, d1
  327BC  lsr.w    #$6, d1
  327BE  or.w     d1, d4
  327C0  move.w   d4, (a0)+
  327C2  dbra     d3, loc_32788
  327C6  move.b   #$1, $f500.w
  327CC  rts

monta_cena:
  327CE  lea.l    $ff8800.l, a1
  327D4  moveq    #$0, d1
  327D6  jsr      zera_128_bytes.l
  327DC  jsr      rotina_020AC.l
  327E2  jsr      rotina_020BC.l
  327E8  lea.l    $245c82.l, a5
  327EE  adda.w   $245c82.l, a5
  327F4  jsr      lista_de_tiles.l
  327FA  jsr      rotina_33D6E(pc)
  327FE  jsr      rotina_33082(pc)
  32802  clr.w    $ff8852.l
  32808  move.l   #$ff8900, $ff88a0.l
  32812  moveq    #$0, d0
  32814  move.w   $fb04.w, d0
  32818  mulu.w   #$6, d0
  3281C  jmp      $32822(pc, d0.w)
  32820  dc       4e71
loc_32822:
  32822  jmp      fase1_monta_cena.l
loc_32828:
  32828  jmp      fase2_monta_cena.l
loc_3282E:
  3282E  jmp      fase3_monta_cena.l
loc_32834:
  32834  jmp      fase4_monta_cena.l
loc_3283A:
  3283A  jmp      fase5_monta_cena.l
loc_32840:
  32840  jmp      fase6_monta_cena.l
loc_32846:
  32846  jmp      fase7_monta_cena.l
loc_3284C:
  3284C  jmp      fase8_monta_cena.l

rotina_32852:
  32852  clr.b    $ff8802.l
  32858  move.w   $ff8880.l, d1
  3285E  move.l   $ff8888.l, d0
  32864  add.l    d0, $ff8880.l
  3286A  bpl.b    loc_32878
  3286C  clr.w    $ff8880.l
  32872  clr.l    $ff8888.l
loc_32878:
  32878  move.w   $ff8880.l, d0
  3287E  neg.w    d0
  32880  move.w   d0, $ff8e02.l
  32886  move.w   $ff8880.l, d0
  3288C  eor.w    d0, d1
  3288E  btst.b   #$3, d1
  32892  beq.b    loc_3289C
  32894  bset.b   #$0, $ff8802.l
loc_3289C:
  3289C  move.w   $ff8884.l, d1
  328A2  move.l   $ff888c.l, d0
  328A8  add.l    d0, $ff8884.l
  328AE  bpl.b    loc_328BC
  328B0  clr.w    $ff8884.l
  328B6  clr.l    $ff888c.l
loc_328BC:
  328BC  move.w   $ff8884.l, $ff9202.l
  328C6  move.w   $ff8884.l, d0
  328CC  eor.w    d0, d1
  328CE  btst.b   #$3, d1
  328D2  beq.b    loc_328DC
  328D4  bset.b   #$1, $ff8802.l
loc_328DC:
  328DC  tst.b    $ff8802.l
  328E2  beq.b    loc_328E8
  328E4  jsr      rotina_328EA(pc)
loc_328E8:
  328E8  rts

rotina_328EA:
  328EA  moveq    #$0, d1
  328EC  move.b   $ff8802.l, d1
  328F2  lsl.w    #$2, d1
  328F4  jmp      $328fa(pc, d1.w)
  328F8  dc       4e71
loc_328FA:
  328FA  bra.w    loc_3290A
loc_328FE:
  328FE  bra.w    rotina_3290C
loc_32902:
  32902  bra.w    loc_329C0
loc_32906:
  32906  bra.w    loc_32A4C
loc_3290A:
  3290A  rts

rotina_3290C:
  3290C  moveq    #$0, d6
  3290E  moveq    #$0, d7
  32910  move.w   $ff8880.l, d6
  32916  move.w   $ff8884.l, d7
  3291C  subq.w   #$8, d7
  3291E  btst.b   #$f, d7
  32922  beq.b    loc_32926
  32924  addq.w   #$8, d7
loc_32926:
  32926  btst.b   #$7, $ff8888.l
  3292E  bne.b    loc_32934
  32930  addi.w   #$148, d6
loc_32934:
  32934  subq.w   #$8, d6
  32936  bmi.b    loc_3290A
  32938  tst.b    $ff8819.l
  3293E  bne.b    loc_32944
  32940  addi.w   #$28, d7
loc_32944:
  32944  jsr      rotina_32A54(pc)
  32948  moveq    #$20, d5
  3294A  sub.w    $ff885a.l, d5
  32950  swap     d5
  32952  move.w   $ff885e.l, d5
  32958  swap     d5
  3295A  lea.l    $c00000.l, a6
  32960  moveq    #$1f, d0
  32962  tst.b    $ff8819.l
  32968  bne.b    loc_3296C
  3296A  subq.w   #$5, d0
loc_3296C:
  3296C  movem.l  d5, -(a7)
  32970  cmp.w    d5, d0
  32972  bcc.b    loc_3297C
  32974  swap     d5
  32976  cmp.w    d5, d0
  32978  bcs.b    loc_3297C
  3297A  move.w   (a2), (a6)
loc_3297C:
  3297C  movem.l  (a7)+, d5
  32980  addi.l   #$800000, d1
  32986  andi.l   #$efffffff, d1
  3298C  move.l   d1, $4(a6)
  32990  move.w   a2, d2
  32992  adda.w   #$40, a2
  32996  move.w   a2, d3
  32998  eor.w    d2, d3
  3299A  btst.b   #$b, d3
  3299E  beq.b    loc_329BA
  329A0  move.l   #$ff0000, d4
  329A6  add.w    $20(a3), d4
  329AA  move.l   d6, d2
  329AC  andi.l   #$ff, d2
  329B2  lsr.w    #$3, d2
  329B4  add.w    d2, d2
  329B6  add.w    d2, d4
  329B8  movea.l  d4, a2
loc_329BA:
  329BA  dbra     d0, loc_3296C
  329BE  rts
loc_329C0:
  329C0  moveq    #$0, d6
  329C2  moveq    #$0, d7
  329C4  move.w   $ff8880.l, d6
  329CA  move.w   $ff8884.l, d7
  329D0  subq.w   #$8, d6
  329D2  btst.b   #$f, d6
  329D6  beq.b    loc_329DA
  329D8  addq.w   #$8, d6
loc_329DA:
  329DA  btst.b   #$7, $ff888c.l
  329E2  bne.b    loc_329E8
  329E4  addi.w   #$f0, d7
loc_329E8:
  329E8  subq.w   #$8, d7
  329EA  bmi.w    loc_3290A
  329EE  jsr      rotina_32A54(pc)
  329F2  lea.l    $c00000.l, a6
  329F8  moveq    #$3f, d0
loc_329FA:
  329FA  move.w   (a2), (a6)
  329FC  move.l   d1, d2
  329FE  addi.l   #$20000, d1
  32A04  move.l   d1, d3
  32A06  eor.l    d2, d3
  32A08  btst.b   #$17, d3
  32A0C  beq.b    loc_32A16
  32A0E  andi.l   #$ff80ffff, d2
  32A14  move.l   d2, d1
loc_32A16:
  32A16  move.l   d1, $4(a6)
  32A1A  move.w   a2, d2
  32A1C  adda.w   #$2, a2
  32A20  move.w   a2, d3
  32A22  eor.w    d2, d3
  32A24  btst.b   #$6, d3
  32A28  beq.b    loc_32A46
  32A2A  move.l   #$ff0000, d4
  32A30  adda.w   #$2, a3
  32A34  add.w    (a3), d4
  32A36  move.l   d7, d2
  32A38  andi.l   #$ff, d2
  32A3E  lsr.w    #$3, d2
  32A40  lsl.w    #$6, d2
  32A42  add.w    d2, d4
  32A44  movea.l  d4, a2
loc_32A46:
  32A46  dbra     d0, loc_329FA
  32A4A  rts
loc_32A4C:
  32A4C  jsr      rotina_3290C(pc)
  32A50  jmp      loc_329C0(pc)

rotina_32A54:
  32A54  move.l   d6, d0
  32A56  lsr.w    #$8, d0
  32A58  add.w    d0, d0
  32A5A  move.l   d7, d1
  32A5C  lsr.w    #$8, d1
  32A5E  lsl.w    #$5, d1
  32A60  add.w    d0, d1
  32A62  lea.l    $ff8a00.l, a3
  32A68  adda.w   d1, a3
  32A6A  move.l   #$ff0000, d4
  32A70  add.w    (a3), d4
  32A72  movea.l  d4, a2
  32A74  move.l   d6, d0
  32A76  andi.l   #$ff, d0
  32A7C  lsr.w    #$3, d0
  32A7E  add.w    d0, d0
  32A80  move.l   d7, d1
  32A82  andi.l   #$ff, d1
  32A88  lsr.w    #$3, d1
  32A8A  lsl.w    #$6, d1
  32A8C  add.w    d0, d1
  32A8E  adda.w   d1, a2
  32A90  move.l   d6, d0
  32A92  lsr.w    #$3, d0
  32A94  andi.w   #$3f, d0
  32A98  add.w    d0, d0
  32A9A  move.l   d7, d1
  32A9C  lsr.w    #$3, d1
  32A9E  andi.w   #$1f, d1
  32AA2  lsl.w    #$7, d1
  32AA4  add.w    d1, d0
  32AA6  addi.w   #$e000, d0
  32AAA  jmp      rotina_32210.l

rotina_32AB0:
  32AB0  clr.b    $ff8803.l
  32AB6  move.w   $ff8890.l, d1
  32ABC  move.l   $ff8898.l, d0
  32AC2  add.l    d0, $ff8890.l
  32AC8  bpl.b    loc_32AD6
  32ACA  clr.w    $ff8890.l
  32AD0  clr.l    $ff8898.l
loc_32AD6:
  32AD6  move.w   $ff8890.l, d0
  32ADC  neg.w    d0
  32ADE  move.w   d0, $ff8e00.l
  32AE4  move.w   $ff8890.l, d0
  32AEA  eor.w    d0, d1
  32AEC  btst.b   #$3, d1
  32AF0  beq.b    loc_32AFA
  32AF2  bset.b   #$0, $ff8803.l
loc_32AFA:
  32AFA  move.w   $ff8894.l, d1
  32B00  move.l   $ff889c.l, d0
  32B06  add.l    d0, $ff8894.l
  32B0C  bpl.b    loc_32B1A
  32B0E  clr.w    $ff8894.l
  32B14  clr.l    $ff889c.l
loc_32B1A:
  32B1A  move.w   $ff8894.l, $ff9200.l
  32B24  move.w   $ff8894.l, d0
  32B2A  eor.w    d0, d1
  32B2C  btst.b   #$3, d1
  32B30  beq.b    loc_32B3A
  32B32  bset.b   #$1, $ff8803.l
loc_32B3A:
  32B3A  tst.b    $ff8803.l
  32B40  beq.b    loc_32B46
  32B42  jsr      rotina_32B48(pc)
loc_32B46:
  32B46  rts

rotina_32B48:
  32B48  moveq    #$0, d1
  32B4A  move.b   $ff8803.l, d1
  32B50  lsl.w    #$2, d1
  32B52  jmp      $32b58(pc, d1.w)
  32B56  dc       4e71
loc_32B58:
  32B58  bra.w    loc_32B68
loc_32B5C:
  32B5C  bra.w    rotina_32B6A
loc_32B60:
  32B60  bra.w    loc_32C1E
loc_32B64:
  32B64  bra.w    loc_32CAA
loc_32B68:
  32B68  rts

rotina_32B6A:
  32B6A  moveq    #$0, d6
  32B6C  moveq    #$0, d7
  32B6E  move.w   $ff8890.l, d6
  32B74  move.w   $ff8894.l, d7
  32B7A  subq.w   #$8, d7
  32B7C  btst.b   #$f, d7
  32B80  beq.b    loc_32B84
  32B82  addq.w   #$8, d7
loc_32B84:
  32B84  btst.b   #$7, $ff8898.l
  32B8C  bne.b    loc_32B92
  32B8E  addi.w   #$148, d6
loc_32B92:
  32B92  subq.w   #$8, d6
  32B94  bmi.b    loc_32B68
  32B96  tst.b    $ff8819.l
  32B9C  beq.b    loc_32BA2
  32B9E  addi.w   #$28, d7
loc_32BA2:
  32BA2  jsr      rotina_32CB2(pc)
  32BA6  moveq    #$20, d5
  32BA8  sub.w    $ff885c.l, d5
  32BAE  swap     d5
  32BB0  move.w   $ff8860.l, d5
  32BB6  swap     d5
  32BB8  lea.l    $c00000.l, a6
  32BBE  moveq    #$1f, d0
  32BC0  tst.b    $ff8819.l
  32BC6  beq.b    loc_32BCA
  32BC8  subq.w   #$5, d0
loc_32BCA:
  32BCA  movem.l  d5, -(a7)
  32BCE  cmp.w    d5, d0
  32BD0  bcc.b    loc_32BDA
  32BD2  swap     d5
  32BD4  cmp.w    d5, d0
  32BD6  bcs.b    loc_32BDA
  32BD8  move.w   (a2), (a6)
loc_32BDA:
  32BDA  movem.l  (a7)+, d5
  32BDE  addi.l   #$800000, d1
  32BE4  andi.l   #$efffffff, d1
  32BEA  move.l   d1, $4(a6)
  32BEE  move.w   a2, d2
  32BF0  adda.w   #$40, a2
  32BF4  move.w   a2, d3
  32BF6  eor.w    d2, d3
  32BF8  btst.b   #$b, d3
  32BFC  beq.b    loc_32C18
  32BFE  move.l   #$ff0000, d4
  32C04  add.w    $20(a3), d4
  32C08  move.l   d6, d2
  32C0A  andi.l   #$ff, d2
  32C10  lsr.w    #$3, d2
  32C12  add.w    d2, d2
  32C14  add.w    d2, d4
  32C16  movea.l  d4, a2
loc_32C18:
  32C18  dbra     d0, loc_32BCA
  32C1C  rts
loc_32C1E:
  32C1E  moveq    #$0, d6
  32C20  moveq    #$0, d7
  32C22  move.w   $ff8890.l, d6
  32C28  move.w   $ff8894.l, d7
  32C2E  subq.w   #$8, d6
  32C30  btst.b   #$f, d6
  32C34  beq.b    loc_32C38
  32C36  addq.w   #$8, d6
loc_32C38:
  32C38  btst.b   #$7, $ff889c.l
  32C40  bne.b    loc_32C46
  32C42  addi.w   #$f0, d7
loc_32C46:
  32C46  subq.w   #$8, d7
  32C48  bmi.w    loc_32B68
  32C4C  jsr      rotina_32CB2(pc)
  32C50  lea.l    $c00000.l, a6
  32C56  moveq    #$3f, d0
loc_32C58:
  32C58  move.w   (a2), (a6)
  32C5A  move.l   d1, d2
  32C5C  addi.l   #$20000, d1
  32C62  move.l   d1, d3
  32C64  eor.l    d2, d3
  32C66  btst.b   #$17, d3
  32C6A  beq.b    loc_32C74
  32C6C  andi.l   #$ff80ffff, d2
  32C72  move.l   d2, d1
loc_32C74:
  32C74  move.l   d1, $4(a6)
  32C78  move.w   a2, d2
  32C7A  adda.w   #$2, a2
  32C7E  move.w   a2, d3
  32C80  eor.w    d2, d3
  32C82  btst.b   #$6, d3
  32C86  beq.b    loc_32CA4
  32C88  move.l   #$ff0000, d4
  32C8E  adda.w   #$2, a3
  32C92  add.w    (a3), d4
  32C94  move.l   d7, d2
  32C96  andi.l   #$ff, d2
  32C9C  lsr.w    #$3, d2
  32C9E  lsl.w    #$6, d2
  32CA0  add.w    d2, d4
  32CA2  movea.l  d4, a2
loc_32CA4:
  32CA4  dbra     d0, loc_32C58
  32CA8  rts
loc_32CAA:
  32CAA  jsr      rotina_32B6A(pc)
  32CAE  jmp      loc_32C1E(pc)

rotina_32CB2:
  32CB2  move.l   d6, d0
  32CB4  lsr.w    #$8, d0
  32CB6  add.w    d0, d0
  32CB8  move.l   d7, d1
  32CBA  lsr.w    #$8, d1
  32CBC  lsl.w    #$5, d1
  32CBE  add.w    d0, d1
  32CC0  lea.l    $ff8c00.l, a3
  32CC6  adda.w   d1, a3
  32CC8  move.l   #$ff0000, d4
  32CCE  add.w    (a3), d4
  32CD0  movea.l  d4, a2
  32CD2  move.l   d6, d0
  32CD4  andi.l   #$ff, d0
  32CDA  lsr.w    #$3, d0
  32CDC  add.w    d0, d0
  32CDE  move.l   d7, d1
  32CE0  andi.l   #$ff, d1
  32CE6  lsr.w    #$3, d1
  32CE8  lsl.w    #$6, d1
  32CEA  add.w    d0, d1
  32CEC  adda.w   d1, a2
  32CEE  move.l   d6, d0
  32CF0  lsr.w    #$3, d0
  32CF2  andi.w   #$3f, d0
  32CF6  add.w    d0, d0
  32CF8  move.l   d7, d1
  32CFA  lsr.w    #$3, d1
  32CFC  andi.w   #$1f, d1
  32D00  lsl.w    #$7, d1
  32D02  add.w    d1, d0
  32D04  addi.w   #$c000, d0
  32D08  jmp      rotina_32210.l

laco_da_cena:
  32D0E  addq.w   #$1, $ff8852.l
  32D14  moveq    #$0, d0
  32D16  move.w   $fb04.w, d0
  32D1A  lsl.w    #$2, d0
  32D1C  move.w   $fb04.w, d1
  32D20  add.w    d1, d1
  32D22  add.w    d1, d0
  32D24  jmp      $32d28(pc, d0.w)
loc_32D28:
  32D28  jmp      fase1_laco.l
loc_32D2E:
  32D2E  jmp      fase2_laco.l
loc_32D34:
  32D34  jmp      fase3_laco.l
loc_32D3A:
  32D3A  jmp      fase4_laco.l
loc_32D40:
  32D40  jmp      fase5_laco.l
loc_32D46:
  32D46  jmp      fase6_laco.l
loc_32D4C:
  32D4C  jmp      fase7_laco.l
loc_32D52:
  32D52  jmp      fase8_laco.l

atualiza_rolagem:
  32D58  move.l   $ff8e00.l, d0
  32D5E  lea.l    $ff8e00.l, a1
  32D64  moveq    #$3, d1
  32D66  moveq    #$20, d2
loc_32D68:
  32D68  move.l   d0, (a1)
  32D6A  adda.w   d2, a1
  32D6C  move.l   d0, (a1)
  32D6E  adda.w   d2, a1
  32D70  move.l   d0, (a1)
  32D72  adda.w   d2, a1
  32D74  move.l   d0, (a1)
  32D76  adda.w   d2, a1
  32D78  move.l   d0, (a1)
  32D7A  adda.w   d2, a1
  32D7C  move.l   d0, (a1)
  32D7E  adda.w   d2, a1
  32D80  move.l   d0, (a1)
  32D82  adda.w   d2, a1
  32D84  move.l   d0, (a1)
  32D86  adda.w   d2, a1
  32D88  dbra     d1, loc_32D68
  32D8C  rts

rotina_32D8E:
  32D8E  move.l   $ff8e00.l, d0
  32D94  move.l   d0, d1
  32D96  move.l   d0, d2
  32D98  move.l   d0, d3
  32D9A  lea.l    $ff9200.l, a1
  32DA0  moveq    #$3, d7
loc_32DA2:
  32DA2  movem.l  d0-d3, -(a1)
  32DA6  movem.l  d0-d3, -(a1)
  32DAA  movem.l  d0-d3, -(a1)
  32DAE  movem.l  d0-d3, -(a1)
  32DB2  movem.l  d0-d3, -(a1)
  32DB6  movem.l  d0-d3, -(a1)
  32DBA  movem.l  d0-d3, -(a1)
  32DBE  movem.l  d0-d3, -(a1)
  32DC2  movem.l  d0-d3, -(a1)
  32DC6  movem.l  d0-d3, -(a1)
  32DCA  movem.l  d0-d3, -(a1)
  32DCE  movem.l  d0-d3, -(a1)
  32DD2  movem.l  d0-d3, -(a1)
  32DD6  movem.l  d0-d3, -(a1)
  32DDA  movem.l  d0-d3, -(a1)
  32DDE  movem.l  d0-d3, -(a1)
  32DE2  dbra     d7, loc_32DA2
  32DE6  rts

rotina_32DE8:
  32DE8  movem.l  d0-d7/a1-a3, -(a7)
  32DEC  move.l   d2, d6
  32DEE  swap     d6
  32DF0  moveq    #$40, d7
  32DF2  sub.w    d2, d7
  32DF4  sub.w    d2, d7
  32DF6  subq.w   #$2, d7
loc_32DF8:
  32DF8  move.w   d2, d4
loc_32DFA:
  32DFA  move.w   (a1)+, d0
  32DFC  andi.w   #$1fff, d0
  32E00  or.w     d6, d0
  32E02  add.w    d1, d0
  32E04  move.w   d0, (a2)+
  32E06  dbra     d4, loc_32DFA
  32E0A  adda.w   d7, a2
  32E0C  dbra     d3, loc_32DF8
  32E10  movem.l  (a7)+, d0-d7/a1-a3
  32E14  rts

rotina_32E16:
  32E16  moveq    #$0, d7
  32E18  move.w   (a5)+, d7
loc_32E1A:
  32E1A  moveq    #$0, d1
  32E1C  moveq    #$0, d2
  32E1E  moveq    #$0, d3
  32E20  moveq    #$0, d4
  32E22  move.w   (a5)+, d2
  32E24  move.w   (a5)+, d3
  32E26  move.w   (a5)+, d4
  32E28  swap     d4
  32E2A  or.l     d4, d2
  32E2C  move.w   (a5)+, d1
  32E2E  movea.l  (a5)+, a2
  32E30  movea.l  (a5)+, a1
  32E32  jsr      rotina_32DE8(pc)
  32E36  dbra     d7, loc_32E1A
  32E3A  rts

rotina_32E3C:
  32E3C  movem.l  d0-d7/a1-a3, -(a7)
  32E40  moveq    #$40, d7
  32E42  sub.w    d2, d7
  32E44  sub.w    d2, d7
  32E46  subq.w   #$2, d7
loc_32E48:
  32E48  move.w   d2, d4
loc_32E4A:
  32E4A  move.w   (a2), d0
  32E4C  or.w     (a1)+, d0
  32E4E  move.w   d0, (a2)+
  32E50  dbra     d4, loc_32E4A
  32E54  adda.w   d7, a2
  32E56  dbra     d3, loc_32E48
  32E5A  movem.l  (a7)+, d0-d7/a1-a3
  32E5E  rts

rotina_32E60:
  32E60  jsr      rotina_346DA(pc)
  32E64  jsr      rotina_34712(pc)
  32E68  lea.l    $c00000.l, a4
  32E6E  moveq    #$1f, d5
loc_32E70:
  32E70  movem.l  a2/a6, -(a7)
  32E74  moveq    #$3f, d0
loc_32E76:
  32E76  move.l   d1, $4(a4)
  32E7A  move.w   (a2), (a4)
  32E7C  move.l   d1, d2
  32E7E  addi.l   #$20000, d1
  32E84  move.l   d1, d3
  32E86  eor.l    d2, d3
  32E88  btst.b   #$17, d3
  32E8C  beq.b    loc_32E96
  32E8E  andi.l   #$ff80ffff, d2
  32E94  move.l   d2, d1
loc_32E96:
  32E96  move.w   a2, d2
  32E98  adda.w   #$2, a2
  32E9C  move.w   a2, d3
  32E9E  eor.w    d2, d3
  32EA0  btst.b   #$6, d3
  32EA4  beq.b    loc_32EC4
  32EA6  adda.w   #$2, a6
  32EAA  move.l   #$ff0000, d4
  32EB0  add.w    (a6), d4
  32EB2  movea.l  d4, a3
  32EB4  move.l   a2, d2
  32EB6  subi.w   #$40, d2
  32EBA  andi.l   #$7ff, d2
  32EC0  adda.w   d2, a3
  32EC2  movea.l  a3, a2
loc_32EC4:
  32EC4  dbra     d0, loc_32E76
  32EC8  movem.l  (a7)+, a2/a6
  32ECC  addi.l   #$800000, d1
  32ED2  andi.l   #$efffffff, d1
  32ED8  move.w   a2, d2
  32EDA  adda.w   #$40, a2
  32EDE  move.w   a2, d3
  32EE0  eor.w    d2, d3
  32EE2  btst.b   #$b, d3
  32EE6  beq.b    loc_32F04
  32EE8  adda.w   #$20, a6
  32EEC  move.l   #$ff0000, d4
  32EF2  add.w    (a6), d4
  32EF4  movea.l  d4, a2
  32EF6  move.l   d6, d2
  32EF8  andi.l   #$ff, d2
  32EFE  lsr.w    #$3, d2
  32F00  add.w    d2, d2
  32F02  adda.w   d2, a2
loc_32F04:
  32F04  dbra     d5, loc_32E70
  32F08  rts

rotina_32F0A:
  32F0A  moveq    #$1f, d1
loc_32F0C:
  32F0C  movem.l  a1-a2, -(a7)
  32F10  adda.w   #$40, a1
  32F14  moveq    #$1f, d0
loc_32F16:
  32F16  move.w   -(a1), d3
  32F18  bchg.b   #$b, d3
  32F1C  move.w   d3, (a2)+
  32F1E  dbra     d0, loc_32F16
  32F22  movem.l  (a7)+, a1-a2
  32F26  adda.w   #$40, a1
  32F2A  adda.w   #$40, a2
  32F2E  dbra     d1, loc_32F0C
  32F32  rts

rotina_32F34:
  32F34  moveq    #$0, d0
  32F36  move.w   (a1)+, d0
loc_32F38:
  32F38  movea.l  (a1)+, a2
  32F3A  move.l   #$3ff, d1
  32F40  move.w   (a1)+, d3
  32F42  move.w   (a1)+, d4
  32F44  move.w   (a1)+, d5
  32F46  move.w   (a1)+, d6
loc_32F48:
  32F48  move.w   (a2), d2
  32F4A  andi.w   #$6000, d2
  32F4E  cmpi.w   #$2000, d2
  32F52  beq.b    loc_32F6A
  32F54  cmpi.w   #$4000, d2
  32F58  beq.b    loc_32F74
  32F5A  cmpi.w   #$6000, d2
  32F5E  beq.b    loc_32F7E
  32F60  move.w   (a2), d2
  32F62  andi.w   #$9fff, d2
  32F66  or.w     d3, d2
  32F68  bra.b    loc_32F86
loc_32F6A:
  32F6A  move.w   (a2), d2
  32F6C  andi.w   #$9fff, d2
  32F70  or.w     d4, d2
  32F72  bra.b    loc_32F86
loc_32F74:
  32F74  move.w   (a2), d2
  32F76  andi.w   #$9fff, d2
  32F7A  or.w     d5, d2
  32F7C  bra.b    loc_32F86
loc_32F7E:
  32F7E  move.w   (a2), d2
  32F80  andi.w   #$9fff, d2
  32F84  or.w     d6, d2
loc_32F86:
  32F86  move.w   d2, (a2)+
  32F88  dbra     d1, loc_32F48
  32F8C  dbra     d0, loc_32F38
  32F90  rts
loc_32F92:
  32F92  lea.l    $f206.w, a1
  32F96  moveq    #$4f, d0
loc_32F98:
  32F98  move.w   (a1), d1
  32F9A  andi.w   #$1ff, d1
  32F9E  bne.b    loc_32FA2
  32FA0  addq.w   #$1, (a1)
loc_32FA2:
  32FA2  adda.w   #$8, a1
  32FA6  dbra     d0, loc_32F98
  32FAA  rts

rotina_32FAC:
  32FAC  tst.b    $f50f.w
  32FB0  bne.w    loc_33080
  32FB4  tst.b    $f60d.w
  32FB8  bne.b    loc_32FBC
  32FBA  rts
loc_32FBC:
  32FBC  lea.l    $eb00.w, a0
  32FC0  jsr      rotina_33B84(pc)
  32FC4  clr.b    $f60d.w
  32FC8  addq.b   #$1, $ff881b.l
  32FCE  cmpi.l   #$70004, $fb02.w
  32FD6  bne.b    loc_32FEE
  32FD8  cmpi.b   #$4, $ff881b.l
  32FE0  bge.b    loc_32FEE
  32FE2  move.l   #$87f0367, d0
  32FE8  jsr      som_poe_na_fila.l
loc_32FEE:
  32FEE  moveq    #$0, d1
  32FF0  move.w   $fb04.w, d1
  32FF4  add.w    d1, d1
  32FF6  movea.l  #$0, a1
  32FFC  tst.b    $ff88ee.l
  33002  bne.b    loc_33016
  33004  lea.l    paradas_da_camera.l, a2
  3300A  movea.w  (a2, d1.w), a1
  3300E  adda.l   #$330ea, a1
  33014  bra.b    loc_33026
loc_33016:
  33016  lea.l    $334fa.l, a2
  3301C  movea.w  (a2, d1.w), a1
  33020  adda.l   #$334fa, a1
loc_33026:
  33026  moveq    #$0, d1
  33028  move.w   $fb02.w, d1
  3302C  lsl.w    #$4, d1
  3302E  adda.w   d1, a1
  33030  moveq    #$0, d0
  33032  move.b   $ff881b.l, d0
  33038  add.w    d0, d0
  3303A  adda.w   d0, a1
  3303C  move.w   (a1), d1
  3303E  cmpi.w   #$ffff, d1
  33042  beq.b    loc_3305C
  33044  move.w   d1, $ff8864.l
  3304A  cmpi.w   #$ffff, $2(a1)
  33050  bne.b    loc_3305A
  33052  move.b   #$1, $ff881f.l
loc_3305A:
  3305A  rts
loc_3305C:
  3305C  lea.l    $eb00.w, a1
  33060  clr.w    $0(a1)
  33064  bclr.b   #$4, $1e(a1)
  3306A  bset.b   #$0, $ff8823.l
  33072  bne.b    loc_33078
  33074  jsr      rotina_3390A(pc)
loc_33078:
  33078  subq.b   #$1, $ff881b.l
  3307E  rts
loc_33080:
  33080  rts

rotina_33082:
  33082  moveq    #$0, d1
  33084  move.w   $fb04.w, d1
  33088  add.w    d1, d1
  3308A  movea.l  #$0, a1
  33090  tst.b    $ff88ee.l
  33096  bne.b    loc_330AA
  33098  lea.l    paradas_da_camera.l, a2
  3309E  movea.w  (a2, d1.w), a1
  330A2  adda.l   #$330ea, a1
  330A8  bra.b    loc_330BA
loc_330AA:
  330AA  lea.l    $334fa.l, a2
  330B0  movea.w  (a2, d1.w), a1
  330B4  adda.l   #$334fa, a1
loc_330BA:
  330BA  moveq    #$0, d1
  330BC  move.w   $fb02.w, d1
  330C0  lsl.w    #$4, d1
  330C2  adda.w   d1, a1
  330C4  moveq    #$0, d0
  330C6  move.b   $ff881b.l, d0
  330CC  add.w    d0, d0
  330CE  adda.w   d0, a1
  330D0  move.w   (a1), d1
  330D2  move.w   d1, $ff8864.l
  330D8  cmpi.w   #$ffff, $2(a1)
  330DE  bne.b    loc_330E8
  330E0  move.b   #$1, $ff881f.l
loc_330E8:
  330E8  rts

paradas_da_camera:
  330EA  dc       0010 0090 0110 0190 0210 0290 0310 0390 01c0 02c0 06c0 ffff 0000 0000 0000 0000
  3310A  dc       01c0 04c0 0640 07c0 ffff 0000 0000 0000 00a0 01c0 ffff 0000 0000 0000 0000 0000
  3312A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3314A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3316A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 0140 0380 04c0 ffff 0000 0000 0000 0000
  3318A  dc       0000 0280 04c0 ffff 0000 0000 0000 0000 0060 ffff 0000 0000 0000 0000 0000 0000
  331AA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  331CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  331EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 0100 0320 05c0 ffff 0000 0000 0000 0000
  3320A  dc       04c0 ffff 0000 0000 0000 0000 0000 0000 0000 01c0 ffff 0000 0000 0000 0000 0000
  3322A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3324A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3326A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 0140 0280 03c0 ffff 0000 0000 0000 0000
  3328A  dc       0140 03c0 ffff 0000 0000 0000 0000 0000 0140 ffff 0000 0000 0000 0000 0000 0000
  332AA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  332CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  332EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 00c0 ffff 0000 0000 0000 0000 0000 0000
  3330A  dc       00c0 ffff 0000 0000 0000 0000 0000 0000 00c0 ffff 0000 0000 0000 0000 0000 0000
  3332A  dc       00c0 ffff 0000 0000 0000 0000 0000 0000 02c0 ffff 0000 0000 0000 0000 0000 0000
  3334A  dc       02c0 ffff 0000 0000 0000 0000 0000 0000 0150 0260 ffff 0000 0000 0000 0000 0000
  3336A  dc       0000 0000 0000 0000 0000 ffff 0000 0000 06c0 ffff 0000 0000 0000 0000 0000 0000
  3338A  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  333AA  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  333CA  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  333EA  dc       0100 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  3340A  dc       0140 03c0 ffff 0000 0000 0000 0000 0000 0000 0170 03c0 04c0 ffff 0000 0000 0000
  3342A  dc       0060 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  3344A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3346A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  3348A  dc       01c0 0500 ffff 0000 0000 0000 0000 0000 0180 0280 ffff 0000 0000 0000 0000 0000
  334AA  dc       0060 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  334CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  334EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 0010 0090 0110 0190 0210 0290 0310 0390
  3350A  dc       06c0 ffff 0000 0000 0000 0000 0000 0000 07c0 ffff 0000 0000 0000 0000 0000 0000
  3352A  dc       01c0 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3354A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3356A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3358A  dc       0000 ffff 0000 0000 0000 0000 0000 0000 04c0 ffff 0000 0000 0000 0000 0000 0000
  335AA  dc       0060 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  335CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  335EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3360A  dc       05c0 ffff 0000 0000 0000 0000 0000 0000 04c0 ffff 0000 0000 0000 0000 0000 0000
  3362A  dc       01c0 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3364A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3366A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3368A  dc       03c0 ffff 0000 0000 0000 0000 0000 0000 03c0 ffff 0000 0000 0000 0000 0000 0000
  336AA  dc       0140 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  336CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  336EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3370A  dc       00c0 ffff 0000 0000 0000 0000 0000 0000 00c0 ffff 0000 0000 0000 0000 0000 0000
  3372A  dc       00c0 ffff 0000 0000 0000 0000 0000 0000 00c0 ffff 0000 0000 0000 0000 0000 0000
  3374A  dc       02c0 ffff 0000 0000 0000 0000 0000 0000 02c0 ffff 0000 0000 0000 0000 0000 0000
  3376A  dc       0260 ffff 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000
  3378A  dc       06c0 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  337AA  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  337CA  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000
  337EA  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0100 ffff 0000 0000 0000 0000 0000 0000
  3380A  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0280 ffff 0000 0000 0000 0000 0000 0000
  3382A  dc       04c0 ffff 0000 0000 0000 0000 0000 0000 00c0 ffff 0000 0000 0000 0000 0000 0000
  3384A  dc       0000 ffff 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3386A  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  3388A  dc       0000 ffff 0000 0000 0000 0000 0000 0000 0500 ffff 0000 0000 0000 0000 0000 0000
  338AA  dc       0280 ffff 0000 0000 0000 0000 0000 0000 0060 ffff 0000 0000 0000 0000 0000 0000
  338CA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000
  338EA  dc       ffff 0000 0000 0000 0000 0000 0000 0000 ffff 0000 0000 0000 0000 0000 0000 0000

rotina_3390A:
  3390A  moveq    #$0, d0
  3390C  moveq    #$0, d1
  3390E  move.w   $fb04.w, d0
  33912  move.b   $3395e(pc, d0.w), d1
  33916  cmp.w    $fb02.w, d1
  3391A  bne.b    loc_3394A
  3391C  jsr      laco_dos_inimigos.l
  33922  jsr      laco_dos_objetos.l
  33928  jsr      atualiza_animacoes.l
  3392E  jsr      rotina_05690.l
  33934  moveq    #$0, d0
  33936  move.w   $fb04.w, d0
  3393A  move.b   $33966(pc, d0.w), d0
  3393E  beq.b    loc_3394A
  33940  move.w   #$4, $ff886c.l
  33948  rts
loc_3394A:
  3394A  moveq    #$0, d0
  3394C  move.w   $fb04.w, d0
  33950  lsl.w    #$3, d0
  33952  add.w    $fb02.w, d0
  33956  move.b   $3396e(pc, d0.w), $f50e.w
  3395C  rts
  3395E  dc       0202 0202 0707 0403 0001 0000 0001 0101 0101 0101 0101 0101 0101 0101 0101 0101
  3397E  dc       0101 0101 0101 0101 0101 0101 0101 0101 0000 0000 0100 0101 0000 0000 0000 0001
  3399E  dc       0101 0101 0101 0101 0101 0101 0101 0101

rotina_339AE:
  339AE  tst.b    $ff881d.l
  339B4  bne.b    loc_339B8
  339B6  rts
loc_339B8:
  339B8  moveq    #$0, d3
  339BA  tst.l    $ff888c.l
  339C0  beq.b    loc_339C6
  339C2  bset.b   #$0, d3
loc_339C6:
  339C6  tst.l    $ff889c.l
  339CC  beq.b    loc_339D2
  339CE  bset.b   #$1, d3
loc_339D2:
  339D2  addq.b   #$1, $ff881c.l
  339D8  cmpi.b   #$2, $ff881d.l
  339E0  beq.w    loc_33AB4
  339E4  cmpi.b   #$f, $ff881c.l
  339EC  bge.w    loc_33A6E
  339F0  btst.b   #$1, $ff881c.l
  339F8  beq.b    loc_33A10
  339FA  move.l   #$20000, $ff888c.l
  33A04  move.l   #$20000, $ff889c.l
  33A0E  bra.b    loc_33A24
loc_33A10:
  33A10  move.l   #$fffe0000, $ff888c.l
  33A1A  move.l   #$fffe0000, $ff889c.l
loc_33A24:
  33A24  move.l   $ff888c.l, d0
  33A2A  add.l    d0, $ff8884.l
  33A30  bpl.b    loc_33A3E
  33A32  clr.l    $ff8884.l
  33A38  clr.l    $ff888c.l
loc_33A3E:
  33A3E  move.w   $ff8884.l, $ff9202.l
  33A48  move.l   $ff889c.l, d0
  33A4E  add.l    d0, $ff8894.l
  33A54  bpl.b    loc_33A62
  33A56  clr.l    $ff8894.l
  33A5C  clr.l    $ff889c.l
loc_33A62:
  33A62  move.w   $ff8894.l, $ff9200.l
  33A6C  rts
loc_33A6E:
  33A6E  clr.b    $ff881d.l
  33A74  clr.b    $ff881c.l
  33A7A  clr.l    $ff888c.l
  33A80  clr.l    $ff889c.l
  33A86  btst.b   #$0, d3
  33A8A  bne.b    loc_33A9C
  33A8C  andi.w   #$fff8, $ff8884.l
  33A94  andi.w   #$fff8, $ff9202.l
loc_33A9C:
  33A9C  btst.b   #$1, d3
  33AA0  bne.b    loc_33AB2
  33AA2  andi.w   #$fff8, $ff8894.l
  33AAA  andi.w   #$fff8, $ff9200.l
loc_33AB2:
  33AB2  rts
loc_33AB4:
  33AB4  cmpi.b   #$1f, $ff881c.l
  33ABC  bge.w    loc_33A6E
  33AC0  moveq    #$0, d0
  33AC2  move.b   $ff881c.l, d0
  33AC8  subq.b   #$1, d0
  33ACA  lsl.w    #$2, d0
  33ACC  move.l   $33ae0(pc, d0.w), d1
  33AD0  move.l   d1, $ff888c.l
  33AD6  move.l   d1, $ff889c.l
  33ADC  bra.w    loc_33A24
  33AE0  dc       0007 0000 0007 0000 fff9 0000 fff9 0000 0006 0000 0004 0000 fffc 0000 fffa 0000
  33B00  dc       0006 0000 0006 0000 fffa 0000 fffa 0000 0004 0000 0002 0000 fffe 0000 fffc 0000
  33B20  dc       0004 0000 0004 0000 fffc 0000 fffc 0000 0004 0000 0002 0000 fffe 0000 fffc 0000
  33B40  dc       0002 0000 0002 0000 fffe 0000 fffe 0000 0002 0000 fffe 0000

rotina_33B58:
  33B58  tst.b    $ff88ee.l
  33B5E  bne.b    loc_33B6A
  33B60  tst.l    $f70c.w
  33B64  bpl.b    loc_33B6A
  33B66  clr.l    $f70c.w
loc_33B6A:
  33B6A  rts

rotina_33B6C:
  33B6C  tst.b    $ff88ee.l
  33B72  bne.b    loc_33B82
  33B74  cmpi.l   #$0, $f70c.w
  33B7C  ble.b    loc_33B82
  33B7E  clr.l    $f70c.w
loc_33B82:
  33B82  rts

rotina_33B84:
  33B84  move.w   #$2, $0(a0)
  33B8A  move.w   #$f0, $40(a0)
  33B90  move.w   #$50, $44(a0)
  33B96  move.w   #$0, $38(a0)
  33B9C  move.w   #$0, $3c(a0)
  33BA2  move.w   #$869e, $a(a0)
  33BA8  move.w   #$c8, $c(a0)
  33BAE  move.w   #$0, $e(a0)
  33BB4  move.w   #$ffff, $10(a0)
  33BBA  bset.b   #$1, $1e(a0)
  33BC0  bset.b   #$7, $5a(a0)
  33BC6  bset.b   #$4, $1e(a0)
  33BCC  bset.b   #$3, $1e(a0)
  33BD2  move.w   $f710.w, $78(a0)
  33BD8  move.b   #$1, $ff8821.l
  33BE0  clr.w    $7c(a0)
  33BE4  tst.b    $ff8822.l
  33BEA  beq.b    loc_33BF8
  33BEC  move.w   #$50, $40(a0)
  33BF2  move.w   #$1, $e(a0)
loc_33BF8:
  33BF8  rts

obj_C8_hud_seta:
  33BFA  move.w   $f710.w, d0
  33BFE  cmp.w    $78(a0), d0
  33C02  beq.b    loc_33C0A
  33C04  clr.b    $ff8821.l
loc_33C0A:
  33C0A  addq.w   #$1, $7c(a0)
  33C0E  tst.b    $ff8821.l
  33C14  beq.b    loc_33C22
  33C16  cmpi.w   #$c0, $7c(a0)
  33C1C  bne.b    loc_33C22
  33C1E  clr.w    $7c(a0)
loc_33C22:
  33C22  cmpi.w   #$c0, $7c(a0)
  33C28  beq.b    loc_33C88
  33C2A  move.b   $7d(a0), d1
  33C2E  andi.b   #$18, d1
  33C32  beq.b    loc_33C6A
  33C34  bset.b   #$4, $1e(a0)
  33C3A  tst.b    $ff8822.l
  33C40  bne.b    loc_33C56
  33C42  addq.w   #$2, $40(a0)
  33C46  cmpi.w   #$110, $40(a0)
  33C4C  blt.b    loc_33C54
  33C4E  move.w   #$110, $40(a0)
loc_33C54:
  33C54  rts
loc_33C56:
  33C56  subq.w   #$2, $40(a0)
  33C5A  cmpi.w   #$30, $40(a0)
  33C60  bgt.b    loc_33C54
  33C62  move.w   #$30, $40(a0)
  33C68  bra.b    loc_33C54
loc_33C6A:
  33C6A  bclr.b   #$4, $1e(a0)
  33C70  tst.b    $ff8822.l
  33C76  bne.b    loc_33C80
  33C78  move.w   #$f0, $40(a0)
  33C7E  bra.b    loc_33C54
loc_33C80:
  33C80  move.w   #$50, $40(a0)
  33C86  bra.b    loc_33C54
loc_33C88:
  33C88  clr.b    $ff8822.l
  33C8E  clr.w    $0(a0)
  33C92  bclr.b   #$4, $1e(a0)
  33C98  bra.b    loc_33C54

rotina_33C9A:
  33C9A  move.w   (a1), d0
  33C9C  cmp.w    $ff8862.l, d0
  33CA2  bgt.b    loc_33CC0
  33CA4  cmpi.l   #$0, (a2)
  33CAA  bgt.b    loc_33CC0
  33CAC  clr.l    $ff8888.l
  33CB2  clr.l    $ff8898.l
  33CB8  clr.l    (a1)
  33CBA  move.w   $ff8862.l, (a1)
loc_33CC0:
  33CC0  move.w   (a1), d0
  33CC2  cmp.w    $ff8864.l, d0
  33CC8  blt.b    loc_33CEA
  33CCA  move.b   #$1, $ff881e.l
  33CD2  tst.l    (a2)
  33CD4  bmi.b    loc_33CEA
  33CD6  clr.l    $ff8888.l
  33CDC  clr.l    $ff8898.l
  33CE2  clr.l    (a1)
  33CE4  move.w   $ff8864.l, (a1)
loc_33CEA:
  33CEA  rts

rotina_33CEC:
  33CEC  move.w   (a1), d0
  33CEE  cmp.w    $ff8862.l, d0
  33CF4  bgt.b    loc_33D2A
  33CF6  cmpi.l   #$0, (a2)
  33CFC  bgt.b    loc_33D2A
  33CFE  clr.l    $ff8888.l
  33D04  clr.l    $ff8898.l
  33D0A  clr.l    $ff8880.l
  33D10  clr.l    $ff8890.l
  33D16  move.w   $ff8862.l, $ff8880.l
  33D20  move.w   $ff8862.l, $ff8890.l
loc_33D2A:
  33D2A  move.w   (a1), d0
  33D2C  cmp.w    $ff8864.l, d0
  33D32  blt.b    loc_33D6C
  33D34  move.b   #$1, $ff881e.l
  33D3C  tst.l    (a2)
  33D3E  bmi.b    loc_33D6C
  33D40  clr.l    $ff8888.l
  33D46  clr.l    $ff8898.l
  33D4C  clr.l    $ff8880.l
  33D52  clr.l    $ff8890.l
  33D58  move.w   $ff8864.l, $ff8880.l
  33D62  move.w   $ff8864.l, $ff8890.l
loc_33D6C:
  33D6C  rts

rotina_33D6E:
  33D6E  moveq    #$0, d1
  33D70  move.w   $fb04.w, d1
  33D74  lsl.w    #$3, d1
  33D76  add.w    $fb02.w, d1
  33D7A  moveq    #$0, d0
  33D7C  move.b   $33dba(pc, d1.w), d0
  33D80  beq.b    loc_33DB8
  33D82  subq.b   #$1, d0
  33D84  lea.l    $eb80.w, a1
  33D88  moveq    #$0, d1
loc_33D8A:
  33D8A  movem.l  a1, -(a7)
  33D8E  jsr      zera_128_bytes.l
  33D94  movem.l  (a7)+, a1
  33D98  bclr.b   #$4, $1e(a1)
  33D9E  move.w   #$2, $0(a1)
  33DA4  move.w   #$2, $e(a1)
  33DAA  move.w   #$c4, $c(a1)
  33DB0  lea.l    $80(a1), a1
  33DB4  dbra     d0, loc_33D8A
loc_33DB8:
  33DB8  rts
  33DBA  dc       0004 0000 0000 0000 0000 0500 0000 0000 0301 0000 0000 0000 0202 0000 0000 0000
  33DDA  dc       0000 0000 0000 0201 0002 0002 0401 0000 0300 0407 0400 0000 0600 0001 0000 0000

obj_86_explosao_86:
  33DFA  move.w   $0(a0), d0
  33DFE  add.w    d0, d0
  33E00  movea.l  $33e02(pc,d0.w), a1
  33E04  jmp      (a1)

tab_estados_86:
  33E06  dc       0003 3e2c 0003 3e10 4e71

obj86_estado_04:
  33E10  move.l   $48(a0), d0
  33E14  add.l    d0, $70(a0)
  33E18  move.l   $4c(a0), d0
  33E1C  add.l    d0, $74(a0)
  33E20  move.l   $70(a0), $50(a0)
  33E26  move.l   $74(a0), $54(a0)

obj86_estado_02:
  33E2C  btst.b   #$0, $1e(a0)
  33E32  beq.b    loc_33E3E
  33E34  clr.w    $0(a0)
  33E38  bclr.b   #$4, $1e(a0)
loc_33E3E:
  33E3E  jmp      avanca_animacao.l

rotina_33E44:
  33E44  tst.b    $ff88ee.l
  33E4A  beq.b    loc_33E62
  33E4C  moveq    #$0, d1
  33E4E  move.w   $fb04.w, d1
  33E52  lsl.w    #$4, d1
  33E54  add.w    $fb02.w, d1
  33E58  add.w    $fb02.w, d1
  33E5C  moveq    #$0, d0
  33E5E  move.w   $33e64(pc, d1.w), d0
loc_33E62:
  33E62  rts
  33E64  dc       0000 0000 00e0 0000 0000 0000 0000 0000 0000 0260 0000 0000 0000 0000 0000 0000
  33E84  dc       02e0 0000 0000 0000 0000 0000 0000 0000 01e0 0000 0000 0000 0000 0000 0000 0000
  33EA4  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  33EC4  dc       0000 0140 0260 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

rotina_33EE4:
  33EE4  tst.b    $f50f.w
  33EE8  beq.b    loc_33F28
  33EEA  cmpi.w   #$fffe, $ff886a.l
  33EF2  bne.b    loc_33F28
  33EF4  movem.l  d0-d1, -(a7)
  33EF8  moveq    #$0, d1
  33EFA  lea.l    $f790.w, a1
  33EFE  jsr      rotina_020BC.l
  33F04  moveq    #$9, d7
loc_33F06:
  33F06  jsr      espera_vblank.l
  33F0C  dbra     d7, loc_33F06
  33F10  moveq    #$0, d0
  33F12  jsr      som_toca.l
  33F18  jsr      espera_vblank.l
  33F1E  movem.l  (a7)+, d0-d1
  33F22  move.w   #$20, $fb00.w
loc_33F28:
  33F28  rts
