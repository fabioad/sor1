; Fade de entrada e saida e ciclos de paleta
; ROM 0x10538-0x1061B, 0x1119E-0x11563


paleta_carrega_alvo:
  10538  lea.l    paleta_alvo.w, a2
  1053C  bra.b    sub_10542

paleta_carrega:
  1053E  lea.l    paleta_atual.w, a2

sub_10542:
  10542  move.b   #$1, paleta_suja.w
loc_10548:
  10548  move.w   (a6), d0
  1054A  andi.w   #$10, d0
  1054E  move.w   (a6), d1
  10550  rol.w    #$4, d1
  10552  andi.w   #$f, d1
  10556  or.w     d1, d0
  10558  move.w   (a6), d1
  1055A  andi.w   #$100, d1
  1055E  lsr.w    #$3, d1
  10560  or.w     d1, d0
  10562  add.w    d0, d0
  10564  move.w   (a6)+, d2
  10566  move.w   d2, d1
  10568  andi.w   #$eee, d1
  1056C  move.w   d1, (a2, d0.w)
  10570  lsr.w    #$1, d2
  10572  bcc.b    loc_10548
  10574  rts      

fade_para_preto:
  10576  moveq    #$3f, d7
  10578  lea.l    paleta_atual.w, a1
  1057C  move.b   #$1, paleta_suja.w
  10582  move.w   passos_fade.w, d2
  10586  andi.b   #$3, d2
  1058A  muls.w   #$6, d2
  1058E  move.w   $105b8(pc, d2.w), d0
  10592  bmi.b    loc_105B2
  10594  move.w   $105ba(pc, d2.w), d1
  10598  move.w   $105bc(pc, d2.w), d2
loc_1059C:
  1059C  move.w   (a1), d3
  1059E  move.w   d3, d4
  105A0  and.w    d1, d3
  105A2  sub.w    d0, d3
  105A4  bmi.b    loc_105AC
  105A6  and.w    d2, d4
  105A8  or.w     d4, d3
  105AA  move.w   d3, (a1)
loc_105AC:
  105AC  addq.w   #$2, a1
  105AE  dbra     d7, loc_1059C
loc_105B2:
  105B2  subq.w   #$1, passos_fade.w
  105B6  rts      
  105B8  dc.b     00 02 00 0E 0E E0 00 20 00 E0 0E 0E 02 00 0E 00
  105C8  dc.b     00 EE FF FF

fade_para_alvo:
  105CC  moveq    #$3f, d6

sub_105CE:
  105CE  move.w   passos_fade.w, d7
  105D2  andi.b   #$3, d7
  105D6  muls.w   #$6, d7
  105DA  move.w   $105b8(pc, d7.w), d0
  105DE  bmi.w    loc_10616
  105E2  lea.l    paleta_atual.w, a1
  105E6  lea.l    paleta_alvo.w, a2
loc_105EA:
  105EA  move.w   (a2), d4
  105EC  move.w   (a1), d3
  105EE  move.w   d3, d5
  105F0  and.w    $105ba(pc, d7.w), d3
  105F4  and.w    $105ba(pc, d7.w), d4
  105F8  add.w    $105b8(pc, d7.w), d3
  105FC  cmp.w    d3, d4
  105FE  bcs.b    loc_10608
  10600  and.w    $105bc(pc, d7.w), d5
  10604  or.w     d5, d3
  10606  move.w   d3, (a1)
loc_10608:
  10608  addq.w   #$2, a1
  1060A  addq.w   #$2, a2
  1060C  dbra     d6, loc_105EA
  10610  move.b   #$1, paleta_suja.w
loc_10616:
  10616  subq.w   #$1, passos_fade.w
  1061A  rts      


ciclo_paleta_init:
  1119E  lea.l    $ee00.w, a5
  111A2  lea.l    tab_ciclos_paleta.l, a3
  111A8  lea.l    $ee40.w, a4
  111AC  move.w   fase.w, d0
  111B0  add.w    d0, d0
  111B2  move.w   (a3, d0.w), d0
  111B6  adda.l   d0, a3
  111B8  moveq    #$0, d4

sub_111BA:
  111BA  tst.w    (a3, d4.w)
  111BE  bmi.b    loc_1120C
  111C0  movea.l  a3, a6
  111C2  move.w   (a6, d4.w), d0
  111C6  adda.l   d0, a6
  111C8  move.w   #$1, (a5)+
  111CC  move.w   (a6)+, d0
  111CE  move.w   d0, (a5)+
  111D0  move.w   d0, (a5)+
  111D2  move.w   #$0, (a5)+
  111D6  move.w   (a6)+, (a5)+
  111D8  move.w   a4, (a5)+
  111DA  move.w   (a6)+, (a5)+
loc_111DC:
  111DC  move.w   (a6), d0
  111DE  andi.w   #$10, d0
  111E2  move.w   (a6), d1
  111E4  rol.w    #$4, d1
  111E6  andi.w   #$f, d1
  111EA  or.w     d1, d0
  111EC  move.w   (a6), d1
  111EE  andi.w   #$100, d1
  111F2  lsr.w    #$3, d1
  111F4  or.w     d1, d0
  111F6  add.w    d0, d0
  111F8  move.w   (a6)+, d2
  111FA  move.w   d2, d1
  111FC  andi.w   #$eee, d1
  11200  move.w   d0, (a4)+
  11202  move.w   d1, (a4)+
  11204  lsr.w    #$1, d2
  11206  bcc.b    loc_111DC
  11208  addq.w   #$2, d4
  1120A  bra.b    sub_111BA
loc_1120C:
  1120C  clr.w    (a5)
  1120E  rts      

ciclo_paleta_executa:
  11210  lea.l    $ee00.w, a5

sub_11214:
  11214  tst.w    $0(a5)
  11218  beq.b    loc_11270
  1121A  cmpi.w   #$7, fase.w
  11220  beq.b    loc_11272
loc_11222:
  11222  subq.w   #$1, $2(a5)
  11226  bne.b    loc_1126A

sub_11228:
  11228  move.b   #$1, paleta_suja.w
  1122E  move.w   $4(a5), $2(a5)
  11234  addq.w   #$1, $6(a5)
  11238  move.w   $6(a5), d0
  1123C  cmp.w    $8(a5), d0
  11240  bcs.b    loc_11248
  11242  moveq    #$0, d0
  11244  move.w   d0, $6(a5)
loc_11248:
  11248  move.w   $c(a5), d5
  1124C  move.w   d5, d7
  1124E  lsl.w    #$2, d5
  11250  mulu.w   d0, d5
  11252  movea.w  $a(a5), a6
  11256  lea.l    (a6, d5.w), a6
  1125A  subq.w   #$1, d7
  1125C  lea.l    paleta_atual.w, a2
loc_11260:
  11260  move.w   (a6)+, d0
  11262  move.w   (a6)+, (a2, d0.w)
  11266  dbra     d7, loc_11260
loc_1126A:
  1126A  lea.l    $e(a5), a5
  1126E  bra.b    sub_11214
loc_11270:
  11270  rts      
loc_11272:
  11272  cmpi.w   #$1, $6(a5)
  11278  beq.b    loc_11222
  1127A  cmpi.w   #$3, $6(a5)
  11280  beq.b    loc_11222
  11282  cmpi.w   #$4, $6(a5)
  11288  beq.b    loc_11222
  1128A  cmpi.w   #$6, $6(a5)
  11290  beq.b    loc_11222
  11292  cmpi.w   #$3, $fb2e.w
  11298  bcc.b    loc_1126A
  1129A  move.w   $fb2e.w, d0
  1129E  add.w    d0, d0
  112A0  move.w   $112b8(pc, d0.w), d1
  112A4  cmp.w    camera_x.w, d1
  112A8  bcs.b    loc_1126A
  112AA  addq.w   #$1, $fb2e.w
  112AE  move.w   #$3, $2(a5)
  112B4  jmp      sub_11228(pc)

sub_112B8:
  112B8  cmpi.b   #$0, d0
  112BC  addi.b   #$0, d0

sub_112C0:
  112C0  cmpi.w   #$2, fase.w
  112C6  beq.b    loc_112CE
  112C8  clr.b    $fa0c.w
  112CC  rts      
loc_112CE:
  112CE  move.b   #$1, $fa0c.w
  112D4  move.w   #$505, $fa0a.w
  112DA  clr.w    $fb1a.w
  112DE  moveq    #$0, d0
  112E0  lea.l    $65976.l, a0
  112E6  lea.l    $ff8000.l, a1
  112EC  jmp      enigma.l

sub_112F2:
  112F2  move.w   fase.w, d0
  112F6  add.w    d0, d0
  112F8  move.w   $11300(pc, d0.w), d0
  112FC  jmp      $11300(pc, d0.w)
tab_11300:
  11300  dc.w     sub_11344, sub_11344, sub_11310, sub_11342
  11308  dc.w     sub_1132E, sub_11342, sub_11342, sub_11342

sub_11310:
  11310  tst.b    $fa55.w
  11314  beq.b    loc_1132C
  11316  subq.b   #$1, $fb50.w
  1131A  bne.b    loc_1132C
  1131C  move.b   $fb51.w, $fb50.w
  11322  subq.b   #$1, $fa55.w
  11326  moveq    #$c3, d7   ; som C3
  11328  jmp      som_toca(pc)
loc_1132C:
  1132C  rts      

sub_1132E:
  1132E  subq.w   #$1, $fb50.w
  11332  bne.b    loc_11340
  11334  move.w   #$300, $fb50.w
  1133A  moveq    #$cc, d7   ; som CC
  1133C  jmp      som_toca(pc)
loc_11340:
  11340  rts      

sub_11342:
  11342  rts      

sub_11344:
  11344  rts      

sub_11346:
  11346  tst.b    $fa5d.w
  1134A  bne.w    loc_113C6
  1134E  tst.b    $fa0c.w
  11352  beq.b    loc_11396
  11354  subq.b   #$1, $fa0b.w
  11358  bne.b    loc_11396
  1135A  move.b   $fa0a.w, $fa0b.w
  11360  addq.w   #$1, $fb1a.w
  11364  cmpi.w   #$5, $fb1a.w
  1136A  bcs.b    loc_11370
  1136C  clr.w    $fb1a.w
loc_11370:
  11370  move.w   $fb1a.w, d0
  11374  move.b   $11398(pc, d0.w), d0
  11378  muls.w   #$180, d0
  1137C  lea.l    $ff8000.l, a1
  11382  adda.w   d0, a1
  11384  move.w   a1, $fb1c.w
  11388  move.w   $fb1a.w, d0
  1138C  lsl.w    #$3, d0
  1138E  lea.l    $1139e(pc, d0.w), a6
  11392  jmp      paleta_carrega(pc)
loc_11396:
  11396  rts      
  11398  dc.b     00 01 01 02 03 00 E7 68 F7 68 EB B8 F9 97 E3 22
  113A8  dc.b     F3 22 E7 52 F9 97 E3 22 F3 22 E9 96 F3 33 E3 22
  113B8  dc.b     F5 46 E5 54 F3 33 E5 46 F7 68 EB B8 F9 97
loc_113C6:
  113C6  rts      

sub_113C8:
  113C8  move.w   #$ed84, $ed82.w
  113CE  lea.l    $ff6200.l, a1
  113D4  moveq    #$14, d6
loc_113D6:
  113D6  movea.l  a1, a2
  113D8  moveq    #$2, d7
loc_113DA:
  113DA  tst.w    $0(a2)
  113DE  beq.b    loc_1140C
  113E0  subq.b   #$1, $5(a2)
  113E4  bne.b    loc_11404
  113E6  move.b   #$1, $f(a2)
  113EC  move.b   $4(a2), $5(a2)
  113F2  addq.w   #$1, $8(a2)
  113F6  move.w   $8(a2), d0
  113FA  cmp.w    $6(a2), d0
  113FE  bcs.b    loc_11404
  11400  clr.w    $8(a2)
loc_11404:
  11404  lea.l    $10(a2), a2
  11408  dbra     d7, loc_113DA
loc_1140C:
  1140C  lea.l    $30(a1), a1
  11410  dbra     d6, loc_113D6
  11414  lea.l    $ff6200.l, a1
  1141A  move.w   camera_x.w, d0
  1141E  move.w   d0, d1
  11420  subi.w   #$100, d0
  11424  bpl.b    loc_11428
  11426  moveq    #$0, d0
loc_11428:
  11428  addi.w   #$140, d1
  1142C  move.w   d1, d2
  1142E  subi.w   #$180, d2
  11432  bpl.b    loc_11436
  11434  moveq    #$0, d2
loc_11436:
  11436  lsr.w    #$8, d0
  11438  muls.w   #$30, d0
  1143C  adda.w   d0, a1
  1143E  lea.l    $0(a1), a2
  11442  bsr.b    sub_1146E
  11444  lea.l    $30(a1), a2
  11448  cmpa.l   #$ff6600, a2
  1144E  bcc.w    loc_114D8
  11452  bsr.b    sub_1146E
  11454  lea.l    $60(a1), a2
  11458  cmpa.l   #$ff6600, a2
  1145E  bcc.b    loc_114D8
  11460  bsr.b    sub_1146E
  11462  lea.l    $90(a1), a2
  11466  cmpa.l   #$ff6600, a2
  1146C  bcc.b    loc_114D8

sub_1146E:
  1146E  moveq    #$2, d7
loc_11470:
  11470  bclr.b   #$0, $f(a2)
  11476  beq.b    loc_114D0
  11478  move.w   $0(a2), d4
  1147C  beq.b    loc_114D0
  1147E  cmp.w    d2, d4
  11480  bcs.b    loc_114D0
  11482  cmp.w    d1, d4
  11484  bcc.b    loc_114D0
  11486  moveq    #$0, d3
  11488  move.b   $e(a2), d3
  1148C  lsl.w    #$4, d3
  1148E  move.w   $8(a2), d2
  11492  lsl.w    #$2, d2
  11494  add.w    d2, d3
  11496  lea.l    $ff6600.l, a3
  1149C  addq.w   #$1, $ed80.w
  114A0  movea.w  $ed82.w, a4
  114A4  move.l   (a3, d3.w), (a4)+
  114A8  move.w   $a(a2), (a4)+
  114AC  move.w   $c(a2), (a4)+
  114B0  move.w   $0(a2), d3
  114B4  andi.w   #$1f8, d3
  114B8  lsr.w    #$2, d3
  114BA  move.w   $2(a2), d4
  114BE  andi.w   #$f8, d4
  114C2  lsl.w    #$4, d4
  114C4  add.w    d4, d3
  114C6  ori.w    #$4000, d3
  114CA  move.w   d3, (a4)+
  114CC  move.w   a4, $ed82.w
loc_114D0:
  114D0  lea.l    $10(a2), a2
  114D4  dbra     d7, loc_11470
loc_114D8:
  114D8  rts      

sub_114DA:
  114DA  jsr      sub_12576(pc)
  114DE  bclr.b   #$0, $fa18.w
  114E4  beq.b    loc_114EE
  114E6  moveq    #$4, d0
  114E8  jsr      mapa_cru_carrega.l
loc_114EE:
  114EE  lea.l    $c00004.l, a3
  114F4  lea.l    -$4(a3), a2
  114F8  bsr.b    sub_1152A
  114FA  move.w   $fb1c.w, d1
  114FE  beq.b    loc_11528
  11500  clr.w    $fb1c.w
  11504  move.l   #$800000, d4
  1150A  move.l   #$6b800003, d0
  11510  bsr.b    sub_11518
  11512  move.l   #$6bc00003, d0

sub_11518:
  11518  movea.w  d1, a1
  1151A  moveq    #$5, d2
loc_1151C:
  1151C  move.l   d0, (a3)
  1151E  jsr      sub_104B6(pc)
  11522  add.l    d4, d0
  11524  dbra     d2, loc_1151C
loc_11528:
  11528  rts      

sub_1152A:
  1152A  move.w   $ed80.w, d7
  1152E  beq.b    loc_11528
  11530  subq.w   #$1, d7
  11532  clr.w    $ed80.w
  11536  move.l   #$800000, d4
  1153C  lea.l    $ed84.w, a4
loc_11540:
  11540  movea.l  (a4)+, a1
  11542  move.w   (a4)+, d1
  11544  move.w   (a4)+, d2
  11546  move.w   (a4)+, d0
  11548  swap     d0
  1154A  move.w   #$3, d0
loc_1154E:
  1154E  move.l   d0, (a3)
  11550  move.w   d1, d3
loc_11552:
  11552  move.w   (a1)+, (a2)
  11554  dbra     d3, loc_11552
  11558  add.l    d4, d0
  1155A  dbra     d2, loc_1154E
  1155E  dbra     d7, loc_11540
  11562  rts      
