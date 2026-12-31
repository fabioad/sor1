; Tela 03_ranking: rotinas usadas so por ela
; 7 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x09128 ranking_init ====

ranking_init:
  09128  move.w   $ff48.w, $c00004.l
  09130  move.w   #$2500, sr
  09134  jsr      sub_07FB8(pc)
  09138  jsr      ranking_monta.l
  0913E  jsr      sub_10526(pc)
  09142  move.w   $ff46.w, $c00004.l
  0914A  move.w   #$2700, sr
  0914E  addq.w   #$2, modo.w

; ==== 0x09152 ranking_loop ====

ranking_loop:
  09152  tst.w    temporizador.w
  09156  beq.b    loc_09168
  09158  tst.b    controle1_b.w
  0915C  bne.b    loc_0916E
  0915E  move.b   controle1_aperta.w, d0
  09162  or.b     controle2_aperta.w, d0
  09166  bpl.b    loc_0916E
loc_09168:
  09168  move.w   #$0, modo.w
loc_0916E:
  0916E  rts      

; ==== 0x1260E ranking_monta ====

ranking_monta:
  1260E  move.w   $ff48.w, $c00004.l
  12616  move.w   #$2500, sr
  1261A  jsr      sub_07FB8.l
  12620  clr.w    modo_vblank.w
  12624  move.w   #$3, camera_A.w
  1262A  lea.l    $12922.l, a6
  12630  jsr      paleta_carrega.l
  12636  moveq    #$2, d0
  12638  jsr      arte_carrega.l
  1263E  move.l   #$30201, d0
  12644  jsr      mapa_bytes_carrega.l
  1264A  move.w   #$258, temporizador.w
  12650  jsr      sub_127BA(pc)
  12654  moveq    #$8d, d7   ; som 8D
  12656  jsr      som_toca.l
  1265C  move.w   $ff46.w, $c00004.l
  12664  move.w   #$2700, sr
  12668  moveq    #$9, d4
  1266A  move.l   #$43940003, d7
  12670  lea.l    $ff4a.w, a6
loc_12674:
  12674  movem.l  d7, -(a7)
  12678  move.w   #$201b, d5
  1267C  btst.b   #$7, (a6)
  12680  bne.b    loc_1268E
  12682  move.w   #$401b, d5
  12686  btst.b   #$6, (a6)
  1268A  bne.b    loc_1268E
  1268C  moveq    #$1b, d5
loc_1268E:
  1268E  moveq    #$2, d6
  12690  addq.w   #$1, a6
  12692  jsr      sub_12888(pc)
  12696  moveq    #$0, d6
  12698  addi.l   #$120000, d7
  1269E  addq.w   #$1, a6
  126A0  jsr      sub_12888(pc)
  126A4  move.w   #$2000, d5
  126A8  bclr.b   #$7, -$6(a6)
  126AE  bne.b    loc_126BE
  126B0  move.w   #$4000, d5
  126B4  bclr.b   #$6, -$6(a6)
  126BA  bne.b    loc_126BE
  126BC  moveq    #$0, d5
loc_126BE:
  126BE  moveq    #$2, d6
  126C0  addi.l   #$c0000, d7
  126C6  addq.w   #$1, a6
  126C8  movem.l  a6, -(a7)
  126CC  cmpi.b   #$1b, (a6)+
  126D0  beq.b    loc_126DE
  126D2  cmpi.b   #$1b, (a6)+
  126D6  beq.b    loc_126DE
  126D8  cmpi.b   #$1b, (a6)+
  126DC  bne.b    loc_126E2
loc_126DE:
  126DE  clr.b    -$1(a6)
loc_126E2:
  126E2  movem.l  (a7)+, a6
  126E6  jsr      sub_1290A(pc)
  126EA  moveq    #$6, d6
  126EC  addi.l   #$e0000, d7
  126F2  move.w   (a6)+, d0
  126F4  muls.w   #$7, d0
  126F8  movea.l  a6, a5
  126FA  lea.l    $12714(pc, d0.w), a6
  126FE  jsr      sub_1290A(pc)
  12702  movea.l  a5, a6
  12704  movem.l  (a7)+, d7
  12708  addi.l   #$1000000, d7
  1270E  dbra     d4, loc_12674
  12712  rts      
  12714  dc.b     05 01 13 19 00 00 00 0E 0F 12 0D 01 0C 00 08 01
  12724  dc.b     12 04 00 00 00 08 01 12 04 05 13 14

; ==== 0x127BA  ====

sub_127BA:
  127BA  lea.l    $ff4a.w, a5
  127BE  lea.l    $ff56.w, a6
  127C2  moveq    #$8, d7
loc_127C4:
  127C4  movea.l  a6, a4
  127C6  move.w   d7, d6
loc_127C8:
  127C8  move.l   $0(a5), d0
  127CC  move.l   d0, d5
  127CE  andi.l   #$3fffffff, d0
  127D4  move.w   $4(a5), d1
  127D8  move.l   $6(a5), d3
  127DC  move.w   $a(a5), d2
  127E0  move.l   (a4), d4
  127E2  andi.l   #$3fffffff, d4
  127E8  cmp.l    d4, d0
  127EA  bhi.b    loc_1281C
  127EC  bne.b    loc_127FE
  127EE  cmp.w    $a(a4), d2
  127F2  bhi.b    loc_1281C
  127F4  bne.b    loc_127FE
  127F6  cmp.w    $4(a4), d1
  127FA  bhi.b    loc_1281C
  127FC  beq.b    loc_1281C
loc_127FE:
  127FE  move.l   (a4), (a5)
  12800  move.l   $4(a4), $4(a5)
  12806  move.l   $8(a4), $8(a5)
  1280C  move.l   d5, $0(a4)
  12810  move.w   d1, $4(a4)
  12814  move.l   d3, $6(a4)
  12818  move.w   d2, $a(a4)
loc_1281C:
  1281C  adda.w   #$c, a4
  12820  dbra     d6, loc_127C8
  12824  lea.l    $c(a5), a5
  12828  lea.l    $c(a6), a6
  1282C  dbra     d7, loc_127C4
  12830  rts      

; ==== 0x12888  ====

sub_12888:
  12888  moveq    #$0, d0
  1288A  moveq    #$0, d1
  1288C  move.b   (a6)+, d0
  1288E  move.b   d0, d1
  12890  cmpi.b   #$ff, d0
  12894  beq.b    loc_128AC
  12896  andi.b   #$f0, d0
  1289A  beq.b    loc_128AC
  1289C  lsr.b    #$4, d0
  1289E  add.w    d5, d0
  128A0  move.l   d7, $c00004.l
  128A6  move.w   d0, $c00000.l
loc_128AC:
  128AC  move.l   d7, d2
  128AE  addi.l   #$20000, d2
  128B4  move.l   d2, $c00004.l
  128BA  cmpi.b   #$ff, d1
  128BE  bne.b    loc_128CA
  128C0  move.w   d5, d1
  128C2  andi.w   #$6000, d1
  128C6  addq.b   #$5, d1
  128C8  bra.b    sub_128D0
loc_128CA:
  128CA  andi.b   #$f, d1
  128CE  add.w    d5, d1

; ==== 0x128D0  ====

sub_128D0:
  128D0  move.w   d1, $c00000.l
  128D6  dbra     d6, loc_128E2
  128DA  rts      
  128DC  dc.b     23 C7 00 C0 00 04
loc_128E2:
  128E2  moveq    #$0, d0
  128E4  moveq    #$0, d1
  128E6  move.b   (a6)+, d0
  128E8  move.b   d0, d1
  128EA  andi.b   #$f0, d0
  128EE  lsr.b    #$4, d0
  128F0  add.w    d5, d0
  128F2  move.w   d0, $c00000.l
  128F8  andi.b   #$f, d1
  128FC  add.w    d5, d1
  128FE  move.w   d1, $c00000.l
  12904  dbra     d6, loc_128E2
  12908  rts      

; ==== 0x1290A  ====

sub_1290A:
  1290A  move.l   d7, $c00004.l
loc_12910:
  12910  moveq    #$0, d0
  12912  move.b   (a6)+, d0
  12914  add.w    d5, d0
  12916  move.w   d0, $c00000.l
  1291C  dbra     d6, loc_12910
  12920  rts      
  12922  dc.b     1E EE 20 00 10 3C 20 10 13 CE 21 01
