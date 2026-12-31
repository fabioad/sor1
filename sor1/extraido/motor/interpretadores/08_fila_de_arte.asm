; PLC: descomprime a arte aos poucos no VBlank
; ROM 0x08454-0x085A1, 0x08642-0x08671


plc_enfileira:
  08454  movem.l  a1-a2, -(a7)
  08458  lea.l    tab_plc(pc), a1
  0845C  add.w    d0, d0
  0845E  move.w   (a1, d0.w), d0
  08462  lea.l    (a1, d0.w), a1
  08466  lea.l    plc_fila.w, a2

sub_0846A:
  0846A  tst.l    (a2)
  0846C  beq.b    loc_08472
  0846E  addq.w   #$6, a2
  08470  bra.b    sub_0846A
loc_08472:
  08472  move.w   (a1)+, d0
  08474  bmi.b    loc_0847E
loc_08476:
  08476  move.l   (a1)+, (a2)+
  08478  move.w   (a1)+, (a2)+
  0847A  dbra     d0, loc_08476
loc_0847E:
  0847E  movem.l  (a7)+, a1-a2
  08482  rts      

plc_substitui:
  08484  movem.l  a1-a2, -(a7)
  08488  lea.l    tab_plc(pc), a1
  0848C  add.w    d0, d0
  0848E  move.w   (a1, d0.w), d0
  08492  lea.l    (a1, d0.w), a1
  08496  lea.l    plc_fila.w, a2
  0849A  moveq    #$3f, d0
loc_0849C:
  0849C  move.w   #$0, (a2)+
  084A0  dbra     d0, loc_0849C
  084A4  lea.l    plc_fila.w, a2
  084A8  move.w   (a1)+, d0
  084AA  bmi.b    loc_084B4
loc_084AC:
  084AC  move.l   (a1)+, (a2)+
  084AE  move.w   (a1)+, (a2)+
  084B0  dbra     d0, loc_084AC
loc_084B4:
  084B4  movem.l  (a7)+, a1-a2
  084B8  rts      

plc_prepara:
  084BA  tst.l    plc_fila.w
  084BE  beq.b    loc_0850E
  084C0  tst.w    $dd28.w
  084C4  bne.b    loc_0850E
  084C6  movea.l  plc_fila.w, a0
  084CA  lea.l    $8254.l, a3
  084D0  lea.l    $f600.w, a1
  084D4  move.w   (a0)+, d2
  084D6  bpl.b    loc_084DC
  084D8  adda.w   #$a, a3
loc_084DC:
  084DC  andi.w   #$7fff, d2
  084E0  move.w   d2, $dd28.w
  084E4  bsr.w    sub_08280
  084E8  move.b   (a0)+, d5
  084EA  asl.w    #$8, d5
  084EC  move.b   (a0)+, d5
  084EE  moveq    #$10, d6
  084F0  moveq    #$0, d0
  084F2  move.l   a0, plc_fila.w
  084F6  move.l   a3, $dd10.w
  084FA  move.l   d0, $dd14.w
  084FE  move.l   d0, $dd18.w
  08502  move.l   d0, $dd1c.w
  08506  move.l   d5, $dd20.w
  0850A  move.l   d6, $dd24.w
loc_0850E:
  0850E  rts      

plc_descomprime_vblank:
  08510  tst.w    $dd28.w
  08514  beq.b    loc_08590
  08516  lea.l    $c00004.l, a4
  0851C  move.w   $dcd4.w, d0
  08520  andi.l   #$ffff, d0
  08526  lsl.l    #$2, d0
  08528  lsr.w    #$2, d0
  0852A  ori.w    #$4000, d0
  0852E  swap     d0
  08530  move.l   d0, (a4)
  08532  subq.w   #$4, a4
  08534  movea.l  plc_fila.w, a0
  08538  movea.l  $dd10.w, a3
  0853C  move.l   $dd14.w, d0
  08540  move.l   $dd18.w, d1
  08544  move.l   $dd1c.w, d2
  08548  move.l   $dd20.w, d5
  0854C  move.l   $dd24.w, d6
  08550  lea.l    $f600.w, a1
  08554  move.w   #$5, $dd2a.w
loc_0855A:
  0855A  movea.w  #$8, a5
  0855E  bsr.w    sub_0821E
  08562  subq.w   #$1, $dd28.w
  08566  beq.b    loc_08592
  08568  subq.w   #$1, $dd2a.w
  0856C  bne.b    loc_0855A
  0856E  addi.w   #$a0, $dcd4.w
  08574  move.l   a0, plc_fila.w
  08578  move.l   a3, $dd10.w
  0857C  move.l   d0, $dd14.w
  08580  move.l   d1, $dd18.w
  08584  move.l   d2, $dd1c.w
  08588  move.l   d5, $dd20.w
  0858C  move.l   d6, $dd24.w
loc_08590:
  08590  rts      
loc_08592:
  08592  lea.l    plc_fila.w, a0
  08596  moveq    #$b, d0
loc_08598:
  08598  move.l   $6(a0), (a0)+
  0859C  dbra     d0, loc_08598
  085A0  rts      


plc_imediato:
  08642  lea.l    tab_plc(pc), a1
  08646  add.w    d0, d0
  08648  move.w   (a1, d0.w), d0
  0864C  lea.l    (a1, d0.w), a1
  08650  move.w   (a1)+, d1
loc_08652:
  08652  movea.l  (a1)+, a0
  08654  moveq    #$0, d0
  08656  move.w   (a1)+, d0
  08658  lsl.l    #$2, d0
  0865A  lsr.w    #$2, d0
  0865C  ori.w    #$4000, d0
  08660  swap     d0
  08662  move.l   d0, $c00004.l
  08668  bsr.w    nemesis_para_vram
  0866C  dbra     d1, loc_08652
  08670  rts      
