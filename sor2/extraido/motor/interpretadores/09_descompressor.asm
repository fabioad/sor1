; 09_descompressor: compressao
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; descomprime_tiles  (0x030C0 a 0x03161)
; ======================================================================

descomprime_tiles:
  030C0  movem.l  d0-d2/a2, -(a7)
loc_030C4:
  030C4  move.l   a0, d1
  030C6  moveq    #$0, d2
  030C8  move.b   (a0)+, d2
  030CA  move.b   (a0)+, d0
  030CC  lsl.w    #$8, d0
  030CE  or.w     d0, d2
  030D0  add.l    d1, d2
loc_030D2:
  030D2  cmpa.l   d2, a0
  030D4  beq.w    loc_03156
  030D8  moveq    #$0, d0
  030DA  move.b   (a0)+, d0
  030DC  bclr.b   #$7, d0
  030E0  bne.w    loc_0311A
  030E4  bclr.b   #$6, d0
  030E8  bne.w    loc_03102
  030EC  bclr.b   #$5, d0
  030F0  beq.w    loc_030F8
  030F4  lsl.w    #$8, d0
  030F6  move.b   (a0)+, d0
loc_030F8:
  030F8  subq.w   #$1, d0
loc_030FA:
  030FA  move.b   (a0)+, (a1)+
  030FC  dbra     d0, loc_030FA
  03100  bra.b    loc_030D2
loc_03102:
  03102  bclr.b   #$4, d0
  03106  beq.w    loc_0310E
  0310A  lsl.w    #$8, d0
  0310C  move.b   (a0)+, d0
loc_0310E:
  0310E  addq.w   #$3, d0
  03110  move.b   (a0)+, d1
loc_03112:
  03112  move.b   d1, (a1)+
  03114  dbra     d0, loc_03112
  03118  bra.b    loc_030D2
loc_0311A:
  0311A  move.l   d0, d1
  0311C  andi.b   #$60, d0
  03120  rol.b    #$3, d0
  03122  addq.w   #$3, d0
  03124  andi.b   #$1f, d1
  03128  lsl.w    #$8, d1
  0312A  move.b   (a0)+, d1
  0312C  movea.l  a1, a2
  0312E  suba.l   d1, a2
loc_03130:
  03130  move.b   (a2)+, (a1)+
  03132  dbra     d0, loc_03130
  03136  move.b   (a0), d1
  03138  andi.b   #$e0, d1
  0313C  cmpi.b   #$60, d1
  03140  bne.w    loc_030D2
  03144  cmpa.l   d2, a0
  03146  beq.w    loc_03156
  0314A  move.b   (a0)+, d0
  0314C  andi.l   #$1f, d0
  03152  subq.w   #$1, d0
  03154  bra.b    loc_03130
loc_03156:
  03156  move.b   (a0)+, d0
  03158  bne.w    loc_030C4
  0315C  movem.l  (a7)+, d0-d2/a2
  03160  rts

; ======================================================================
; descomprime e envia para a VRAM  (0x0F6D0 a 0x0F735)
; ======================================================================

descomprime_e_envia_vram:
  0F6D0  movem.l  d0-d7/a0-a6, -(a7)
loc_0F6D4:
  0F6D4  move.w   #$0, d1
  0F6D8  jsr      espera_quadros.l
  0F6DE  btst.b   #$0, $fc54.w
  0F6E4  bne.b    loc_0F6D4
  0F6E6  move.l   (a7), d0
  0F6E8  movea.l  $20(a7), a0
  0F6EC  lea.l    $a900.w, a1
  0F6F0  jsr      descomprime_tiles.l
  0F6F6  move.l   d0, $fc56.w
  0F6FA  move.l   a1, d0
  0F6FC  lea.l    $a900.w, a1
  0F700  sub.l    a1, d0
  0F702  lsr.w    #$1, d0
  0F704  move.w   d0, d1
  0F706  lsr.w    #$8, d0
  0F708  andi.w   #$ff, d0
  0F70C  addi.w   #$9400, d0
  0F710  move.w   d0, $fc5a.w
  0F714  andi.w   #$ff, d1
  0F718  addi.w   #$9300, d1
  0F71C  move.w   d1, $fc5c.w
  0F720  move.w   #$0, d1
  0F724  jsr      espera_quadros.l
  0F72A  bset.b   #$0, $fc54.w
  0F730  movem.l  (a7)+, d0-d7/a0-a6
  0F734  rts
