; 19_ranking_e_suporte_chefes: Ranking e rotinas comuns de Abadede e Mr. X
; ROM 0x1260E a 0x12B5B
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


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

sub_12730:
  12730  lea.l    $ffb6.w, a5
  12734  move.l   (a1), d0
  12736  andi.l   #$3fffffff, d0
  1273C  move.l   (a5), d2
  1273E  andi.l   #$3fffffff, d2
  12744  cmp.l    d2, d0
  12746  bcs.b    sub_12766
  12748  bne.b    loc_12760
  1274A  move.w   $ffc2.w, d1
  1274E  cmp.w    $a(a5), d0
  12752  bcs.b    sub_12766
  12754  bne.b    loc_12760
  12756  move.w   fase.w, d2
  1275A  cmp.w    $4(a5), d0
  1275E  bls.b    sub_12766
loc_12760:
  12760  bsr.b    sub_12766
  12762  moveq    #$1, d0
  12764  rts      

sub_12766:
  12766  moveq    #$7, d0
  12768  cmpa.w   #$b800, a0
  1276C  beq.b    loc_12770
  1276E  moveq    #$6, d0
loc_12770:
  12770  lea.l    $ff4a.w, a5
  12774  moveq    #$9, d7
loc_12776:
  12776  bclr.b   d0, (a5)
  12778  adda.w   #$c, a5
  1277C  dbra     d7, loc_12776
  12780  moveq    #$0, d0
  12782  rts      

sub_12784:
  12784  lea.l    $ffb6.w, a5
  12788  lea.l    pontos_p1.w, a6
  1278C  moveq    #$7, d0
  1278E  cmpa.w   #$b800, a0
  12792  beq.b    loc_1279A
  12794  lea.l    pontos_p2.w, a6
  12798  moveq    #$6, d0
loc_1279A:
  1279A  bset.b   d0, (a6)
  1279C  move.l   (a6)+, (a5)+
  1279E  move.w   fase.w, (a5)
  127A2  addq.w   #$1, (a5)+
  127A4  move.l   (a6)+, (a5)+
  127A6  move.w   $ffc6.w, (a5)+
  127AA  lea.l    $ff4a.w, a5
  127AE  moveq    #$8, d7
loc_127B0:
  127B0  bclr.b   d0, (a5)
  127B2  adda.w   #$c, a5
  127B6  dbra     d7, loc_127B0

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

sub_12832:
  12832  moveq    #$0, d0
  12834  lea.l    $12842(pc), a0
  12838  lea.l    $ff4a.w, a1
  1283C  jmp      enigma.l
  12842  dc.b     09 00 00 01 00 01 E2 10 00 00 87 38 08 04 12 00
  12852  dc.b     47 9C 04 02 08 00 23 CE 02 01 03 80 11 E7 01 00
  12862  dc.b     81 80 08 F3 80 80 40 A0 04 79 C0 40 20 40 02 3C
  12872  dc.b     E0 20 10 18 01 1E 30 10 08 14 40 08 70 80 A3 44
  12882  dc.b     00 87 18 08 07 F8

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

sub_1292E:
  1292E  cmpi.l   #$0, $24(a0)
  12936  bgt.b    loc_1294E
  12938  move.l   $5e(a0), d0
  1293C  add.l    d0, $1c(a0)
  12940  move.l   $62(a0), d0
  12944  add.l    d0, $24(a0)
  12948  jmp      objeto_move.l
loc_1294E:
  1294E  move.l   #$0, $24(a0)
  12956  move.l   #$c000, $62(a0)
  1295E  addq.b   #$1, $a(a0)
  12962  move.b   #$2, $5b(a0)
  12968  rts      

sub_1296A:
  1296A  move.w   #$a0, d0
  1296E  cmpi.w   #$7, fase.w
  12974  bne.b    loc_1297A
  12976  move.w   #$a8, d0
loc_1297A:
  1297A  cmp.w    $18(a0), d0
  1297E  ble.b    loc_12996
  12980  move.l   $5e(a0), d0
  12984  add.l    d0, $1c(a0)
  12988  move.l   $62(a0), d0
  1298C  add.l    d0, $24(a0)
  12990  jmp      objeto_move.l
loc_12996:
  12996  move.w   d0, $18(a0)
  1299A  move.w   #$0, $1a(a0)
  129A0  move.w   #$ffa3, d7   ; som A3
  129A4  jsr      som_toca.l
  129AA  cmpi.l   #$10000, $24(a0)
  129B2  ble.b    loc_129C8
  129B4  neg.l    $24(a0)
  129B8  move.l   $24(a0), d0
  129BC  asr.l    #$3, d0
  129BE  move.l   d0, $24(a0)
  129C2  jmp      objeto_move.l
loc_129C8:
  129C8  move.l   #$0, $24(a0)
  129D0  move.w   #$1e, $54(a0)
  129D6  move.b   #$3, $5b(a0)
  129DC  rts      

sub_129DE:
  129DE  subq.w   #$1, $54(a0)
  129E2  bne.b    loc_129F6
  129E4  jsr      sub_095E8.l
  129EA  move.b   #$0, $5b(a0)
  129F0  move.b   #$a, $30(a0)
loc_129F6:
  129F6  rts      

chefe_escolhe_alvo:
  129F8  tst.w    jogadores_ativos.w
  129FC  beq.b    loc_12A46
  129FE  cmpi.w   #$1, jogadores_ativos.w
  12A04  beq.b    loc_12A46
  12A06  cmpi.w   #$2, jogadores_ativos.w
  12A0C  beq.b    loc_12A3E
  12A0E  cmpi.b   #$1, jogador2.w
  12A14  bne.b    loc_12A46
  12A16  cmpi.b   #$1, jogador1.w
  12A1C  bne.b    loc_12A3E
  12A1E  move.l   $b810.w, d0
  12A22  move.l   $b890.w, d1
  12A26  sub.l    $10(a0), d0
  12A2A  sub.l    $10(a0), d1
  12A2E  tst.l    d0
  12A30  bpl.b    loc_12A34
  12A32  neg.l    d0
loc_12A34:
  12A34  tst.l    d1
  12A36  bpl.b    loc_12A3A
  12A38  neg.l    d1
loc_12A3A:
  12A3A  cmp.l    d1, d0
  12A3C  bmi.b    loc_12A46
loc_12A3E:
  12A3E  move.w   #$b880, $5c(a0)
  12A44  rts      
loc_12A46:
  12A46  move.w   #$b800, $5c(a0)
  12A4C  rts      

distancia_ao_alvo:
  12A4E  movea.w  $5c(a0), a1
  12A52  move.l   #$10001, d7
  12A58  move.l   $14(a1), d0
  12A5C  sub.l    $14(a0), d0
  12A60  bpl.b    loc_12A68
  12A62  move.w   #$ffff, d7
  12A66  swap     d7
loc_12A68:
  12A68  move.l   $10(a1), d0
  12A6C  sub.l    $10(a0), d0
  12A70  bpl.b    loc_12A76
  12A72  move.w   #$ffff, d7
loc_12A76:
  12A76  rts      

sub_12A78:
  12A78  moveq    #$0, d7
  12A7A  move.w   d0, d1
  12A7C  swap     d0
  12A7E  movea.w  $5c(a0), a1
  12A82  move.w   $14(a1), d2
  12A86  sub.w    $14(a0), d2
  12A8A  bpl.b    loc_12A8E
  12A8C  neg.w    d2
loc_12A8E:
  12A8E  cmp.w    d0, d2
  12A90  bmi.b    loc_12A94
  12A92  moveq    #$1, d7
loc_12A94:
  12A94  move.w   d2, d0
  12A96  swap     d0
  12A98  move.w   $10(a1), d2
  12A9C  sub.w    $10(a0), d2
  12AA0  bpl.b    loc_12AA4
  12AA2  neg.w    d2
loc_12AA4:
  12AA4  cmp.w    d1, d2
  12AA6  bmi.b    loc_12AAA
  12AA8  addq.b   #$2, d7
loc_12AAA:
  12AAA  move.w   d2, d0
  12AAC  rts      

sub_12AAE:
  12AAE  movea.w  $5c(a0), a1
  12AB2  move.l   $10(a1), d0
  12AB6  sub.l    $10(a0), d0
  12ABA  bpl.b    loc_12ABE
  12ABC  neg.l    d0
loc_12ABE:
  12ABE  move.l   $14(a1), d1
  12AC2  sub.l    $14(a0), d1
  12AC6  bpl.b    loc_12ACA
  12AC8  neg.l    d1
loc_12ACA:
  12ACA  cmp.l    d0, d1
  12ACC  bpl.b    loc_12AD0
  12ACE  exg.l    d0, d1
loc_12AD0:
  12AD0  move.l   d0, d2
  12AD2  add.l    d0, d0
  12AD4  add.l    d2, d0
  12AD6  lsr.l    #$3, d0
  12AD8  add.l    d1, d0
  12ADA  rts      

sub_12ADC:
  12ADC  move.w   $5e(a0), d0
  12AE0  add.w    d0, $10(a0)
  12AE4  neg.w    $5e(a0)
  12AE8  rts      

sub_12AEA:
  12AEA  movea.w  $3e(a0), a1
  12AEE  move.l   $10(a1), $10(a0)
  12AF4  move.l   $14(a1), $14(a0)
  12AFA  move.l   $18(a1), $18(a0)
  12B00  rts      

sub_12B02:
  12B02  movea.l  a0, a1
  12B04  moveq    #$0, d1
  12B06  jmp      sub_103D0(pc)

objeto_acha_livre:
  12B0A  lea.l    $12b30.l, a1
  12B10  lsl.w    #$2, d0
  12B12  moveq    #$0, d1
  12B14  move.w   $2(a1, d0.w), d1
  12B18  movea.w  (a1, d0.w), a1
  12B1C  swap     d0
loc_12B1E:
  12B1E  cmp.b    (a1), d0
  12B20  bne.b    loc_12B24
  12B22  rts      
loc_12B24:
  12B24  adda.w   #$80, a1
  12B28  dbra     d1, loc_12B1E
  12B2C  tst.w    d1
  12B2E  rts      
  12B30  dc.b     B8 00 00 01 B9 00 00 1F C9 00 00 07

estado_despacha_rel_A:
  12B3C  moveq    #$0, d0
  12B3E  move.b   $30(a0), d0
  12B42  add.w    d0, d0
  12B44  move.w   (a1, d0.w), d0
  12B48  jmp      (a1, d0.w)

estado_despacha_rel_B:
  12B4C  moveq    #$0, d0
  12B4E  move.b   $5b(a0), d0
  12B52  add.w    d0, d0
  12B54  move.w   (a1, d0.w), d0
  12B58  jmp      (a1, d0.w)
