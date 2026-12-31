; 04b_profundidade: Ordena os objetos por profundidade (Y)
; ROM 0x02F80 a 0x0317F
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.

  02F80  dc       0000 6cd4 0000 6ce0 002f fe70

rotina_02F8C:
  02F8C  lea.l    $de00.w, a3
  02F90  move.w   $f624.w, d0
  02F94  clr.w    (a3, d0.w)
  02F98  move.w   #$19, d5
loc_02F9C:
  02F9C  lea.l    $2(a3), a4
  02FA0  move.w   d5, d6
loc_02FA2:
  02FA2  move.w   (a3), d0
  02FA4  beq.b    loc_02FCA
  02FA6  movea.w  d0, a1
  02FA8  move.w   (a4), d0
  02FAA  beq.b    loc_02FC4
  02FAC  movea.w  d0, a2
  02FAE  move.w   $44(a1), d0
  02FB2  cmp.w    $44(a2), d0
  02FB6  bcc.b    loc_02FBE
  02FB8  move.w   (a4), d0
  02FBA  move.w   (a3), (a4)
  02FBC  move.w   d0, (a3)
loc_02FBE:
  02FBE  addq.w   #$2, a4
  02FC0  dbra     d6, loc_02FA2
loc_02FC4:
  02FC4  addq.w   #$2, a3
  02FC6  dbra     d5, loc_02F9C
loc_02FCA:
  02FCA  move.w   $f624.w, $f66c.w
  02FD0  lea.l    $de00.w, a1
  02FD4  lea.l    $f72c.w, a2
  02FD8  jmp      rotina_02134(pc)

rotina_02FDC:
  02FDC  btst.b   #$4, $1e(a0)
  02FE2  bne.b    loc_02FE6
  02FE4  rts
loc_02FE6:
  02FE6  tst.w    $3c(a0)
  02FEA  bmi.b    loc_03006
  02FEC  cmpi.w   #$18, $c(a0)
  02FF2  beq.b    loc_03006
  02FF4  cmpi.w   #$44, $c(a0)
  02FFA  beq.b    loc_03006
  02FFC  cmpi.w   #$46, $c(a0)
  03002  beq.b    loc_03006
loc_03004:
  03004  rts
loc_03006:
  03006  btst.b   #$4, $5a(a0)
  0300C  bne.b    loc_03004
  0300E  cmpi.w   #$4f, $f606.w
  03014  bcc.w    loc_03080
  03018  move.w   #$70, d0
  0301C  add.w    $2(a0), d0
  03020  move.w   #$7a, d1
  03024  add.w    $44(a0), d1
  03028  btst.b   #$2, $1e(a0)
  0302E  beq.b    loc_03038
  03030  sub.w    $f710.w, d0
  03034  sub.w    $f718.w, d1
loc_03038:
  03038  cmpi.w   #$60, d0
  0303C  bcs.b    loc_03080
  0303E  cmpi.w   #$1c0, d0
  03042  bcc.b    loc_03080
  03044  cmpi.w   #$60, d1
  03048  bcs.b    loc_03080
  0304A  cmpi.w   #$170, d1
  0304E  bcc.b    loc_03080
  03050  lea.l    $f200.w, a3
  03054  move.w   $f606.w, d4
  03058  lsl.w    #$3, d4
  0305A  adda.w   d4, a3
  0305C  move.w   #$c00, d2
  03060  addq.w   #$1, $f606.w
  03064  add.w    $f606.w, d2
  03068  move.w   #$5f6, d3
  0306C  btst.b   #$7, $a(a0)
  03072  beq.b    loc_03078
  03074  bset.b   #$f, d3
loc_03078:
  03078  move.w   d1, (a3)+
  0307A  move.w   d2, (a3)+
  0307C  move.w   d3, (a3)+
  0307E  move.w   d0, (a3)+
loc_03080:
  03080  rts
  03082  dc       05e6 05e6 05dd 05dd 05f6 05f6 05f2 05ee 05ea 05ea 05ea 05d4 05d4 0508 0508 0a0c
  030A2  dc       0508 0508 0508 0510 0510 0510 0510 0510 000c 000c

rotina_030B6:
  030B6  btst.b   #$3, $58(a0)
  030BC  beq.w    loc_0316C
  030C0  lea.l    $f200.w, a3
  030C4  move.w   $f606.w, d0
  030C8  cmpi.w   #$50, d0
  030CC  beq.w    loc_0316C
  030D0  lsl.w    #$3, d0
  030D2  adda.w   d0, a3
  030D4  move.b   $62(a0), d4
  030D8  andi.w   #$fe, d4
  030DC  cmp.w    d1, d4
  030DE  bcs.b    loc_030E2
  030E0  rts
loc_030E2:
  030E2  move.w   $3082(pc, d4.w), d6
  030E6  btst.b   #$7, $a(a0)
  030EC  beq.b    loc_030F2
  030EE  bset.b   #$f, d6
loc_030F2:
  030F2  move.w   $309c(pc, d4.w), d2
  030F6  move.w   d2, d3
  030F8  andi.w   #$ff00, d2
  030FC  andi.w   #$ff, d3
  03100  cmpi.b   #$16, $62(a0)
  03106  bcc.b    loc_0312A
  03108  cmpi.b   #$c, $62(a0)
  0310E  bcs.b    loc_0312A
  03110  move.w   $44(a0), d1
  03114  addi.w   #$74, d1
  03118  sub.w    $f718.w, d1
  0311C  move.w   $40(a0), d0
  03120  addi.w   #$80, d0
  03124  sub.w    $f710.w, d0
  03128  bra.b    loc_03144
loc_0312A:
  0312A  move.w   $64(a0), d0
  0312E  sub.w    d3, d0
  03130  addi.w   #$80, d0
  03134  sub.w    $f710.w, d0
  03138  move.w   $66(a0), d1
  0313C  addi.w   #$80, d1
  03140  sub.w    $f718.w, d1
loc_03144:
  03144  cmpi.w   #$60, d0
  03148  bcs.b    loc_0316C
  0314A  cmpi.w   #$1c0, d0
  0314E  bcc.b    loc_0316C
  03150  cmpi.w   #$60, d1
  03154  bcs.b    loc_0316C
  03156  cmpi.w   #$170, d1
  0315A  bcc.b    loc_0316C
  0315C  addq.w   #$1, $f606.w
  03160  add.w    $f606.w, d2
  03164  move.w   d1, (a3)+
  03166  move.w   d2, (a3)+
  03168  move.w   d6, (a3)+
  0316A  move.w   d0, (a3)+
loc_0316C:
  0316C  subq.b   #$1, $62(a0)
  03170  subq.b   #$1, $63(a0)
  03174  bmi.b    loc_03178
  03176  rts
loc_03178:
  03178  bclr.b   #$3, $58(a0)
  0317E  rts
