; Movimento do texto ROUND n START
; ROM 0x11A50-0x11B11


sub_11A50:
  11A50  move.w   $fb48.w, d0
  11A54  move.w   $11a5c(pc, d0.w), d0
  11A58  jmp      $11a5c(pc, d0.w)
tab_11A5C:
  11A5C  dc.w     sub_11A68, sub_11A76, sub_11AB8, sub_11AC4
  11A64  dc.w     sub_11AB8, sub_11B04

sub_11A68:
  11A68  moveq    #$10, d6
  11A6A  jsr      sub_105CE(pc)
  11A6E  bne.b    loc_11A74
  11A70  addq.w   #$2, $fb48.w
loc_11A74:
  11A74  rts      

sub_11A76:
  11A76  lea.l    $da10.w, a1
  11A7A  moveq    #$4, d7
loc_11A7C:
  11A7C  addq.w   #$4, $6(a1)
  11A80  lea.l    $8(a1), a1
  11A84  dbra     d7, loc_11A7C
  11A88  addq.w   #$4, $0(a1)
  11A8C  lea.l    $8(a1), a1
  11A90  moveq    #$4, d7
loc_11A92:
  11A92  addi.w   #$fffc, $6(a1)
  11A98  lea.l    $8(a1), a1
  11A9C  dbra     d7, loc_11A92
  11AA0  cmpi.w   #$178, -$2(a1)
  11AA6  bcc.b    loc_11AB6
  11AA8  addq.w   #$2, $fb48.w
  11AAC  move.w   #$60, $fb4a.w
  11AB2  jmp      musica_fase_toca(pc)
loc_11AB6:
  11AB6  rts      

sub_11AB8:
  11AB8  subq.w   #$1, $fb4a.w
  11ABC  bne.b    loc_11AC2
  11ABE  addq.w   #$2, $fb48.w
loc_11AC2:
  11AC2  rts      

sub_11AC4:
  11AC4  lea.l    $da10.w, a1
  11AC8  moveq    #$4, d7
loc_11ACA:
  11ACA  addi.w   #$fffa, $6(a1)
  11AD0  lea.l    $8(a1), a1
  11AD4  dbra     d7, loc_11ACA
  11AD8  addi.w   #$fffa, $0(a1)
  11ADE  lea.l    $8(a1), a1
  11AE2  moveq    #$4, d7
loc_11AE4:
  11AE4  addq.w   #$6, $6(a1)
  11AE8  lea.l    $8(a1), a1
  11AEC  dbra     d7, loc_11AE4
  11AF0  cmpi.w   #$200, -$2(a1)
  11AF6  bcs.b    loc_11B02
  11AF8  addq.w   #$2, $fb48.w
  11AFC  move.w   #$30, $fb4a.w
loc_11B02:
  11B02  rts      

sub_11B04:
  11B04  move.w   #$40, passos_fade.w
  11B0A  move.w   #$14, modo.w
  11B10  rts      
