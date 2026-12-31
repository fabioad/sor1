; 11_paletas_e_fades: fades
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; carrega paleta  (0x021CA a 0x02201)
; ======================================================================

paleta_carrega:
  021CA  lea.l    $fa00.w, a2
loc_021CE:
  021CE  move.b   #$1, $f500.w
loc_021D4:
  021D4  move.w   (a6), d0
  021D6  andi.w   #$10, d0
  021DA  move.w   (a6), d1
  021DC  rol.w    #$4, d1
  021DE  andi.w   #$f, d1
  021E2  or.w     d1, d0
  021E4  move.w   (a6), d1
  021E6  andi.w   #$100, d1
  021EA  lsr.w    #$3, d1
  021EC  or.w     d1, d0
  021EE  add.w    d0, d0
  021F0  move.w   (a6)+, d2
  021F2  move.w   d2, d1
  021F4  andi.w   #$eee, d1
  021F8  move.w   d1, (a2, d0.w)
  021FC  lsr.w    #$1, d2
  021FE  bcc.b    loc_021D4
  02200  rts

; ======================================================================
; fades e clarao  (0x32512 a 0x327CD)
; ======================================================================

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
