; 29_camera_e_mapa: Camera, rolagem, montagem do mapa, carga da fase, VBlank
; ROM 0x18AF8 a 0x1A0B3
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


camera_executa:
  18AF8  lea.l    camera_A.w, a1
  18AFC  jsr      camera_estado_A(pc)
  18B00  lea.l    $ff0000.l, a2
  18B06  lea.l    $ea00.w, a3
  18B0A  lea.l    $ec40.w, a4
  18B0E  bsr.b    sub_18B3C
  18B10  lea.l    camera_B.w, a1
  18B14  jsr      camera_estado_B(pc)
  18B18  lea.l    $ff2000.l, a2
  18B1E  lea.l    $eb20.w, a3
  18B22  lea.l    $ece0.w, a4
  18B26  bsr.b    sub_18B3C
  18B28  moveq    #$0, d0
  18B2A  move.l   d0, $e00a.w
  18B2E  move.l   d0, $e016.w
  18B32  move.l   d0, $e10a.w
  18B36  move.l   d0, $e116.w
  18B3A  rts      

sub_18B3C:
  18B3C  tst.b    $b3(a1)
  18B40  bne.w    loc_18C20
  18B44  lea.l    $44(a1), a6
  18B48  move.w   (a6)+, d7
loc_18B4A:
  18B4A  move.w   $a(a6), d0
  18B4E  move.w   $c(a6), d1
  18B52  eor.w    d1, d0
  18B54  andi.w   #$fff0, d0
  18B58  beq.b    loc_18BAE
  18B5A  cmp.w    $a(a6), d1
  18B5E  bcs.b    loc_18B76
  18B60  move.w   $a(a6), d0
  18B64  subi.w   #$60, d0
  18B68  move.w   $e(a6), d1
  18B6C  tst.b    $b2(a1)
  18B70  beq.b    loc_18B74
  18B72  moveq    #$0, d1
loc_18B74:
  18B74  bra.b    sub_18B8A
loc_18B76:
  18B76  move.w   $c(a6), d0
  18B7A  addi.w   #$1a0, d0
  18B7E  move.w   $e(a6), d1
  18B82  tst.b    $b2(a1)
  18B86  beq.b    sub_18B8A
  18B88  moveq    #$0, d1

sub_18B8A:
  18B8A  move.w   $0(a6), d5
  18B8E  addq.w   #$1, d5
  18B90  move.w   $4(a6), d4
  18B94  addq.w   #$1, d4
  18B96  lsl.w    #$4, d4
  18B98  lsl.w    #$4, d5
  18B9A  move.w   $2(a6), d6
  18B9E  movem.l  d7/a6, -(a7)
  18BA2  jsr      mapa_calcula_endereco(pc)
  18BA6  jsr      mapa_monta_coluna(pc)
  18BAA  movem.l  (a7)+, d7/a6
loc_18BAE:
  18BAE  lea.l    $12(a6), a6
  18BB2  dbra     d7, loc_18B4A
  18BB6  clr.w    (a4)
  18BB8  lea.l    $44(a1), a6
  18BBC  move.w   (a6)+, d7
loc_18BBE:
  18BBE  tst.b    $b2(a1)
  18BC2  bne.b    loc_18C20
  18BC4  move.w   $e(a6), d0
  18BC8  move.w   $10(a6), d1
  18BCC  eor.w    d1, d0
  18BCE  andi.w   #$fff0, d0
  18BD2  beq.b    loc_18C18
  18BD4  cmp.w    $e(a6), d1
  18BD8  bcs.b    loc_18BE4
  18BDA  move.w   $a(a6), d0
  18BDE  move.w   $e(a6), d1
  18BE2  bra.b    sub_18BF0
loc_18BE4:
  18BE4  move.w   $a(a6), d0
  18BE8  move.w   $10(a6), d1
  18BEC  addi.w   #$100, d1

sub_18BF0:
  18BF0  subi.w   #$60, d0
  18BF4  move.w   $0(a6), d5
  18BF8  addq.w   #$1, d5
  18BFA  move.w   $4(a6), d4
  18BFE  addq.w   #$1, d4
  18C00  lsl.w    #$4, d4
  18C02  lsl.w    #$4, d5
  18C04  move.w   $2(a6), d6
  18C08  movem.l  d7/a6, -(a7)
  18C0C  jsr      mapa_calcula_endereco(pc)
  18C10  jsr      mapa_monta_linha(pc)
  18C14  movem.l  (a7)+, d7/a6
loc_18C18:
  18C18  lea.l    $12(a6), a6
  18C1C  dbra     d7, loc_18BBE
loc_18C20:
  18C20  rts      

camera_estado_A:
  18C22  lea.l    $18c34(pc), a5

sub_18C26:
  18C26  move.w   $0(a1), d0
  18C2A  add.w    d0, d0
  18C2C  move.w   (a5, d0.w), d0
  18C30  jmp      (a5, d0.w)
tab_18C34:
  18C34  dc.w     sub_18C4A, sub_18C70, sub_18C70, sub_18C92
  18C3C  dc.w     sub_18CC4, sub_18D46, sub_18D46, sub_18D62
  18C44  dc.w     sub_18DC2, sub_18E20, sub_18E20

sub_18C4A:
  18C4A  jsr      cena_avanca(pc)
  18C4E  jsr      sub_192A4(pc)
  18C52  jsr      sub_19282(pc)
  18C56  jsr      sub_18F5C(pc)
  18C5A  tst.b    $fa56.w
  18C5E  beq.b    loc_18C68
  18C60  move.l   #$fffc0000, $a(a1)
loc_18C68:
  18C68  jsr      sub_19074(pc)
  18C6C  jmp      sub_190E0(pc)

sub_18C70:
  18C70  jsr      cena_avanca(pc)
  18C74  jsr      sub_192A4(pc)
  18C78  jsr      sub_19282(pc)
  18C7C  jsr      sub_18F5C(pc)
  18C80  jsr      sub_19074(pc)
  18C84  move.w   $2(a1), $50(a1)
  18C8A  move.w   $6(a1), $52(a1)
  18C90  rts      

sub_18C92:
  18C92  jsr      sub_18ECA(pc)
  18C96  jsr      sub_18F32(pc)
  18C9A  jsr      sub_18F5C(pc)
  18C9E  jsr      sub_18FE8(pc)
  18CA2  jsr      sub_19074(pc)
  18CA6  jsr      sub_190AA(pc)
  18CAA  move.w   $2(a1), $50(a1)
  18CB0  move.w   $6(a1), $52(a1)
  18CB6  move.w   $e(a1), $54(a1)
  18CBC  move.w   $12(a1), $56(a1)
  18CC2  rts      

sub_18CC4:
  18CC4  move.l   #$fff00000, $a(a1)
  18CCC  jsr      sub_19074(pc)
  18CD0  jsr      sub_190E0(pc)

sub_18CD4:
  18CD4  tst.b    $fa1d.w
  18CD8  bne.b    loc_18D44
  18CDA  move.w   $8c(a1), d0
  18CDE  subi.w   #$200, d0
  18CE2  cmp.w    $2(a1), d0
  18CE6  bcs.b    loc_18D44
  18CE8  jsr      sub_07EBE.l
  18CEE  movem.l  a1, -(a7)
  18CF2  movea.l  a6, a1
  18CF4  moveq    #$0, d1
  18CF6  jsr      sub_103D0.l
  18CFC  movem.l  (a7)+, a1
  18D00  move.b   #$5, $0(a6)
  18D06  move.w   #$40, $14(a6)
  18D0C  move.w   #$a8, $18(a6)
  18D12  cmpi.w   #$3, fase.w
  18D18  bne.b    loc_18D20
  18D1A  move.w   #$20, $14(a6)
loc_18D20:
  18D20  move.b   #$1, $fa1d.w
  18D26  subi.w   #$140, d0
  18D2A  cmpi.w   #$6, fase.w
  18D30  bne.b    loc_18D40
  18D32  move.w   #$500, d1
  18D36  sub.w    $e190.w, d1
  18D3A  add.w    d1, $18(a6)
  18D3E  moveq    #$c0, d0
loc_18D40:
  18D40  move.w   d0, $10(a6)
loc_18D44:
  18D44  rts      

sub_18D46:
  18D46  move.l   #$fff00000, $a(a1)
  18D4E  jsr      sub_19074(pc)
  18D52  move.w   $2(a1), $50(a1)
  18D58  move.w   $6(a1), $52(a1)
  18D5E  jmp      sub_18CD4(pc)

sub_18D62:
  18D62  move.l   $e102.w, d0
  18D66  sub.l    $e106.w, d0
  18D6A  move.l   d0, $a(a1)
  18D6E  move.l   $e10e.w, d0
  18D72  sub.l    $e112.w, d0
  18D76  move.l   d0, $16(a1)
  18D7A  jsr      sub_19074(pc)
  18D7E  jsr      sub_194E4(pc)
  18D82  move.w   $2(a1), $50(a1)
  18D88  move.w   $6(a1), $52(a1)
  18D8E  move.w   $e(a1), $54(a1)
  18D94  move.w   $12(a1), $56(a1)
  18D9A  tst.b    $a6(a1)
  18D9E  beq.b    loc_18DC0
  18DA0  move.l   $e(a1), $22(a1)
  18DA6  cmpi.w   #$8, $e(a1)
  18DAC  bcc.b    loc_18DC0
  18DAE  clr.b    $a6(a1)
  18DB2  clr.l    $22(a1)
  18DB6  clr.l    $e(a1)
  18DBA  move.w   #$3, camera_A.w
loc_18DC0:
  18DC0  rts      

sub_18DC2:
  18DC2  move.l   #$100000, $a(a1)
  18DCA  jsr      sub_19074(pc)
  18DCE  jsr      sub_190E0(pc)

sub_18DD2:
  18DD2  tst.b    $fa1d.w
  18DD6  beq.b    loc_18DDC
  18DD8  jsr      sub_18E3C(pc)
loc_18DDC:
  18DDC  move.w   $8c(a1), d0
  18DE0  cmp.w    $2(a1), d0
  18DE4  bhi.b    loc_18E1E
  18DE6  move.l   $96(a1), $1a(a1)
  18DEC  move.l   $9a(a1), $1e(a1)
  18DF2  move.l   $9e(a1), $22(a1)
  18DF8  move.l   $a2(a1), $26(a1)
  18DFE  move.w   $94(a1), $0(a1)
  18E04  jsr      sub_07EBE.l
  18E0A  moveq    #$e, d0
  18E0C  tst.b    $fa1c.w
  18E10  beq.b    loc_18E14
  18E12  moveq    #$d, d0
loc_18E14:
  18E14  move.b   d0, $0(a6)
  18E18  move.w   $2(a1), $10(a6)
loc_18E1E:
  18E1E  rts      

sub_18E20:
  18E20  move.l   #$100000, $a(a1)
  18E28  jsr      sub_19074(pc)
  18E2C  move.w   $2(a1), $50(a1)
  18E32  move.w   $6(a1), $52(a1)
  18E38  jmp      sub_18DD2(pc)

sub_18E3C:
  18E3C  tst.l    plc_fila.w
  18E40  bne.w    loc_18EC8
  18E44  move.b   #$1, paleta_suja.w
  18E4A  move.w   $8c(a1), d0
  18E4E  subi.w   #$220, d0
  18E52  cmp.w    $2(a1), d0
  18E56  bhi.w    loc_18EC8
  18E5A  clr.b    $fa1d.w
  18E5E  btst.b   #$6, $fa05.w
  18E64  bne.b    loc_18E96
  18E66  movem.l  a1-a2, -(a7)
  18E6A  lea.l    $dd80.w, a1
  18E6E  lea.l    paleta_atual.w, a2
  18E72  jsr      sub_10454.l
  18E78  movem.l  (a7)+, a1-a2
  18E7C  moveq    #$0, d0
  18E7E  tst.b    $fa63.w
  18E82  bne.b    loc_18EB6
  18E84  move.b   $fa61.w, d0
  18E88  beq.b    loc_18EC8
  18E8A  subq.b   #$1, d0
  18E8C  muls.w   #$3, d0
  18E90  addi.w   #$c, d0
  18E94  bra.b    sub_18EBC
loc_18E96:
  18E96  movem.l  a1-a2, -(a7)
  18E9A  lea.l    $dd80.w, a1
  18E9E  lea.l    paleta_atual.w, a2
  18EA2  jsr      sub_10454.l
  18EA8  movem.l  (a7)+, a1-a2
  18EAC  move.w   fase.w, d0
  18EB0  cmpi.w   #$4, d0
  18EB4  beq.b    loc_18EC2
loc_18EB6:
  18EB6  moveq    #$0, d0
  18EB8  move.b   $fa63.w, d0

sub_18EBC:
  18EBC  jmp      plc_enfileira.l
loc_18EC2:
  18EC2  move.b   #$1, $fa5a.w
loc_18EC8:
  18EC8  rts      

sub_18ECA:
  18ECA  tst.b    $fa14.w
  18ECE  beq.b    loc_18EFC
  18ED0  subq.b   #$1, $fa12.w
  18ED4  bne.b    loc_18EFC
  18ED6  move.b   $fa13.w, $fa12.w
  18EDC  addq.w   #$1, $fb36.w
  18EE0  cmpi.w   #$3, $fb36.w
  18EE6  bcc.b    loc_18EFE
  18EE8  move.b   #$1, $fa27.w
  18EEE  move.w   $fb36.w, d0
  18EF2  add.w    d0, d0
  18EF4  move.w   $18f2c(pc, d0.w), d0
  18EF8  add.w    d0, $e(a1)
loc_18EFC:
  18EFC  rts      
loc_18EFE:
  18EFE  clr.b    $fa14.w
  18F02  tst.b    $fa16.w
  18F06  bne.b    loc_18EFC
  18F08  addq.b   #$1, $fa16.w
  18F0C  move.b   #$1, $fa15.w
  18F12  move.w   cena.w, d0
  18F16  add.w    d0, d0
  18F18  move.w   $18f20(pc, d0.w), $e126.w
  18F1E  rts      
  18F20  dc.b     05 00 04 00 03 00 02 00 01 00 00 00 00 00 FF FD
  18F30  dc.b     00 03

sub_18F32:
  18F32  bclr.b   #$0, $fa0d.w
  18F38  beq.b    loc_18F5A
  18F3A  addq.w   #$1, cena.w
  18F3E  move.b   #$1, $fa14.w
  18F44  move.w   #$202, $fa12.w
  18F4A  clr.w    $fb36.w
  18F4E  clr.b    $fa16.w
  18F52  clr.l    $fc20.w
  18F56  jmp      sub_195F6(pc)
loc_18F5A:
  18F5A  rts      

sub_18F5C:
  18F5C  cmpi.b   #$3, jogadores_ativos.w
  18F62  beq.b    loc_18F92
  18F64  move.l   $b828.w, d0
  18F68  btst.b   #$0, jogadores_ativos.w
  18F6E  bne.b    loc_18F7C
  18F70  btst.b   #$1, jogadores_ativos.w
  18F76  beq.b    loc_18FE6
  18F78  move.l   $b8a8.w, d0
loc_18F7C:
  18F7C  move.l   d0, d1
  18F7E  subi.l   #$1100000, d0
  18F84  bcs.b    sub_18FCC
  18F86  subi.l   #$1300000, d1
  18F8C  bcs.b    loc_18FE6
  18F8E  move.l   d1, d0
  18F90  bra.b    sub_18FCC
loc_18F92:
  18F92  move.l   $b828.w, d0
  18F96  move.l   $b8a8.w, d1
  18F9A  cmp.l    d1, d0
  18F9C  bcc.b    loc_18FA4
  18F9E  move.l   d0, d2
  18FA0  move.l   d1, d0
  18FA2  move.l   d2, d1
loc_18FA4:
  18FA4  move.l   d1, d3
  18FA6  subi.l   #$1300000, d0
  18FAC  bcs.b    loc_18FBE
  18FAE  subi.l   #$1100000, d1
  18FB4  bcs.b    loc_18FE6
  18FB6  cmp.l    d1, d0
  18FB8  bcs.b    sub_18FCC
  18FBA  move.l   d1, d0
  18FBC  bra.b    sub_18FCC
loc_18FBE:
  18FBE  subi.l   #$1100000, d3
  18FC4  bcc.b    loc_18FE6
  18FC6  cmp.l    d3, d0
  18FC8  bge.b    sub_18FCC
  18FCA  move.l   d3, d0

sub_18FCC:
  18FCC  move.l   #$fffd0000, d1
  18FD2  cmp.l    d1, d0
  18FD4  blt.b    loc_18FE0
  18FD6  move.l   #$30000, d1
  18FDC  cmp.l    d1, d0
  18FDE  ble.b    loc_18FE2
loc_18FE0:
  18FE0  move.l   d1, d0
loc_18FE2:
  18FE2  move.l   d0, $a(a1)
loc_18FE6:
  18FE6  rts      

sub_18FE8:
  18FE8  cmpi.b   #$3, jogadores_ativos.w
  18FEE  beq.b    loc_1901E
  18FF0  move.l   $b82c.w, d0
  18FF4  btst.b   #$0, jogadores_ativos.w
  18FFA  bne.b    loc_19008
  18FFC  btst.b   #$1, jogadores_ativos.w
  19002  beq.b    loc_19072
  19004  move.l   $b8ac.w, d0
loc_19008:
  19008  move.l   d0, d1
  1900A  subi.l   #$780000, d0
  19010  bcs.b    sub_19058
  19012  subi.l   #$a80000, d1
  19018  bcs.b    loc_19072
  1901A  move.l   d1, d0
  1901C  bra.b    sub_19058
loc_1901E:
  1901E  move.l   $b82c.w, d0
  19022  move.l   $b8ac.w, d1
  19026  cmp.l    d1, d0
  19028  bcc.b    loc_19030
  1902A  move.l   d0, d2
  1902C  move.l   d1, d0
  1902E  move.l   d2, d1
loc_19030:
  19030  move.l   d1, d3
  19032  subi.l   #$a80000, d0
  19038  bcs.b    loc_1904A
  1903A  subi.l   #$780000, d1
  19040  bcs.b    loc_1904A
  19042  cmp.l    d1, d0
  19044  bcs.b    sub_19058
  19046  move.l   d1, d0
  19048  bra.b    sub_19058
loc_1904A:
  1904A  subi.l   #$780000, d3
  19050  bcc.b    loc_19072
  19052  cmp.l    d3, d0
  19054  bge.b    sub_19058
  19056  move.l   d3, d0

sub_19058:
  19058  move.l   #$fffc0000, d1
  1905E  cmp.l    d1, d0
  19060  blt.b    loc_1906C
  19062  move.l   #$40000, d1
  19068  cmp.l    d1, d0
  1906A  ble.b    loc_1906E
loc_1906C:
  1906C  move.l   d1, d0
loc_1906E:
  1906E  move.l   d0, $16(a1)
loc_19072:
  19072  rts      

sub_19074:
  19074  move.l   $a(a1), d0
  19078  move.l   $1e(a1), d1
  1907C  move.l   $1a(a1), d2
  19080  move.l   $2(a1), $6(a1)
  19086  add.l    d0, $2(a1)
  1908A  cmp.l    $2(a1), d1
  1908E  bge.b    loc_19098
  19090  cmp.l    $2(a1), d2
  19094  bgt.b    loc_1909C
  19096  move.l   d2, d1
loc_19098:
  19098  move.l   d1, $2(a1)
loc_1909C:
  1909C  andi.w   #$3fff, $2(a1)
  190A2  andi.w   #$3fff, $6(a1)
  190A8  rts      

sub_190AA:
  190AA  move.l   $16(a1), d0
  190AE  move.l   $26(a1), d1
  190B2  move.l   $22(a1), d2
  190B6  move.l   $e(a1), $12(a1)
  190BC  add.l    d0, $e(a1)
  190C0  cmp.l    $e(a1), d1
  190C4  bge.b    loc_190CC
  190C6  cmp.l    $e(a1), d2
  190CA  bgt.b    loc_190D2
loc_190CC:
  190CC  move.l   $12(a1), $e(a1)
loc_190D2:
  190D2  andi.w   #$3fff, $2(a1)
  190D8  andi.w   #$3fff, $6(a1)
  190DE  rts      

sub_190E0:
  190E0  lea.l    $ff5000.l, a2
  190E6  move.w   $2(a1), d0

sub_190EA:
  190EA  ext.l    d0
  190EC  move.w   $44(a1), d7
  190F0  lea.l    $46(a1), a3
loc_190F4:
  190F4  move.w   (a3)+, d6
  190F6  add.w    d6, d6
  190F8  addq.w   #$1, d6
  190FA  move.l   d0, d1
  190FC  addq.w   #$4, a3
  190FE  cmpi.w   #$4, fase.w
  19104  bne.b    loc_1910C
  19106  cmpa.w   #$e100, a1
  1910A  beq.b    loc_19138
loc_1910C:
  1910C  muls.w   (a3)+, d1
  1910E  divs.w   (a3)+, d1
  19110  move.w   (a3), $2(a3)
  19114  move.w   d1, (a3)+
  19116  neg.w    d1
  19118  addq.w   #$2, a3
  1911A  move.w   $e(a1), (a3)+
  1911E  move.w   $12(a1), (a3)+
loc_19122:
  19122  move.w   d1, (a2)+
  19124  dbra     d6, loc_19122
  19128  dbra     d7, loc_190F4
  1912C  cmpi.w   #$2, fase.w
  19132  beq.w    loc_1919E
  19136  rts      
loc_19138:
  19138  move.w   camera_x.w, d0
  1913C  sub.w    $e006.w, d0
  19140  ext.l    d0
  19142  move.w   d7, d2
  19144  add.w    d2, d2
  19146  move.w   $19196(pc, d2.w), d2
  1914A  ext.l    d2
  1914C  add.l    d0, d2
  1914E  muls.w   (a3)+, d2
  19150  divs.w   (a3)+, d2
  19152  move.w   (a3), $2(a3)
  19156  add.w    d2, (a3)+
  19158  neg.w    d2
  1915A  addq.w   #$2, a3
  1915C  move.w   $e(a1), (a3)+
  19160  move.w   $12(a1), (a3)+
loc_19164:
  19164  add.w    d2, (a2)+
  19166  dbra     d6, loc_19164
  1916A  dbra     d7, loc_190F4
  1916E  move.l   $aa(a1), d0
  19172  add.l    d0, $ae(a1)
  19176  subq.b   #$1, $a8(a1)
  1917A  bne.b    loc_19186
  1917C  move.b   $a9(a1), $a8(a1)
  19182  neg.l    $aa(a1)
loc_19186:
  19186  move.l   $ae(a1), d0
  1918A  move.l   camera_y.w, $e012.w
  19190  add.l    d0, camera_y.w
  19194  rts      
  19196  dc.b     00 06 00 06 00 08 00 08
loc_1919E:
  1919E  lea.l    $ff5000.l, a2
  191A4  lea.l    $ff5a00.l, a3
  191AA  cmpa.w   #$e000, a1
  191AE  beq.b    loc_191BC
  191B0  lea.l    $ff5400.l, a2
  191B6  lea.l    $ff5800.l, a3
loc_191BC:
  191BC  tst.w    camera_y.w
  191C0  beq.b    loc_191C6
  191C2  adda.w   #$fffa, a3
loc_191C6:
  191C6  moveq    #$1f, d7
loc_191C8:
  191C8  move.w   (a2)+, d0
  191CA  move.w   d0, (a3)+
  191CC  move.w   d0, (a3)+
  191CE  move.w   d0, (a3)+
  191D0  move.w   d0, (a3)+
  191D2  move.w   d0, (a3)+
  191D4  move.w   d0, (a3)+
  191D6  move.w   d0, (a3)+
  191D8  move.w   d0, (a3)+
  191DA  dbra     d7, loc_191C8
  191DE  rts      

sub_191E0:
  191E0  subq.w   #$1, $fb34.w
  191E4  bne.b    loc_191F0
  191E6  move.w   $fb32.w, $fb34.w
  191EC  neg.l    $fc18.w
loc_191F0:
  191F0  lea.l    $ff5000.l, a2
  191F6  lea.l    $ff5100.l, a3
  191FC  move.w   #$1e, d7
loc_19200:
  19200  move.l   (a3)+, (a2)+
  19202  dbra     d7, loc_19200
  19206  lea.l    $ff5100.l, a2
  1920C  lea.l    $ff5104.l, a3
  19212  move.w   #$1e, d7
loc_19216:
  19216  move.l   (a3)+, (a2)+
  19218  dbra     d7, loc_19216
  1921C  move.l   $fc18.w, d4
  19220  add.l    d4, $fc1c.w
  19224  move.l   $fc1c.w, $ff517c.l
  1922C  move.w   camera_x.w, d1
  19230  neg.w    d1
  19232  asr.w    #$1, d1
  19234  moveq    #$61, d7
  19236  lea.l    $ff5800.l, a2
loc_1923C:
  1923C  move.w   d1, (a2)+
  1923E  dbra     d7, loc_1923C
  19242  lea.l    $ff5000.l, a3
  19248  moveq    #$7, d7
loc_1924A:
  1924A  move.w   (a3)+, d2
  1924C  neg.w    d2
  1924E  asr.w    #$1, d2
  19250  add.w    d1, d2
  19252  move.w   d2, (a2)+
  19254  addq.w   #$2, a3
  19256  dbra     d7, loc_1924A
  1925A  moveq    #$17, d7
loc_1925C:
  1925C  move.w   (a3)+, d2
  1925E  neg.w    d2
  19260  add.w    d1, d2
  19262  move.w   d2, (a2)+
  19264  addq.w   #$2, a3
  19266  dbra     d7, loc_1925C
  1926A  move.w   #$ff, d7
  1926E  lea.l    $ff5a00.l, a2
  19274  move.w   camera_x.w, d1
  19278  neg.w    d1
loc_1927A:
  1927A  move.w   d1, (a2)+
  1927C  dbra     d7, loc_1927A
  19280  rts      

sub_19282:
  19282  tst.b    $fa44.w
  19286  beq.b    loc_192A2
  19288  subq.b   #$1, $fa45.w
  1928C  bne.b    loc_19292
  1928E  clr.b    $fa44.w
loc_19292:
  19292  moveq    #$3, d0
  19294  btst.b   #$0, $fa45.w
  1929A  bne.b    loc_1929E
  1929C  neg.w    d0
loc_1929E:
  1929E  add.w    d0, $e(a1)
loc_192A2:
  192A2  rts      

sub_192A4:
  192A4  btst.b   #$0, $fa1b.w
  192AA  beq.b    loc_192F2
  192AC  move.l   $1a(a1), $96(a1)
  192B2  move.l   $1e(a1), $9a(a1)
  192B8  move.l   $22(a1), $9e(a1)
  192BE  move.l   $26(a1), $a2(a1)
  192C4  move.l   $2(a1), d0
  192C8  move.l   d0, $8c(a1)
  192CC  move.l   $e(a1), $90(a1)
  192D2  move.w   $0(a1), $94(a1)
  192D8  cmpi.w   #$6, fase.w
  192DE  beq.b    loc_192F4
  192E0  addq.w   #$4, $0(a1)
  192E4  addi.l   #$fd000000, d0
  192EA  bpl.b    loc_192EE
  192EC  moveq    #$0, d0
loc_192EE:
  192EE  move.l   d0, $1e(a1)
loc_192F2:
  192F2  rts      
loc_192F4:
  192F4  addq.w   #$1, $0(a1)
  192F8  move.l   #$5000000, $22(a1)
  19300  clr.l    $1e(a1)
  19304  move.w   #$500, d0
  19308  sub.w    $90(a1), d0
  1930C  move.w   d0, $e022.w
  19310  clr.l    $e01e.w
  19314  addq.w   #$4, camera_A.w
  19318  move.l   $e022.w, $e09e.w
  1931E  move.l   $e026.w, $e0a2.w
  19324  move.l   camera_x.w, $e08c.w
  1932A  move.l   camera_y.w, $e090.w
  19330  rts      

camera_estado_B:
  19332  lea.l    $1933a(pc), a5
  19336  jmp      sub_18C26(pc)
tab_1933A:
  1933A  dc.w     sub_1934A, sub_19368, sub_1938A, sub_1938E
  19342  dc.w     sub_193E4, sub_1940E, sub_1942E, sub_19484

sub_1934A:
  1934A  lea.l    $ff5400.l, a2
  19350  move.w   camera_x.w, d0
  19354  jsr      sub_190EA(pc)
  19358  cmpi.w   #$4, fase.w
  1935E  beq.b    loc_19366
  19360  move.l   camera_y.w, $e(a1)
loc_19366:
  19366  rts      

sub_19368:
  19368  move.l   $2(a1), $6(a1)
  1936E  move.w   camera_x.w, d0
  19372  tst.w    fase.w
  19376  beq.b    loc_1937A
  19378  asr.w    #$2, d0
loc_1937A:
  1937A  move.w   d0, $2(a1)
  1937E  move.w   d0, $50(a1)
  19382  move.w   $6(a1), $52(a1)
  19388  rts      

sub_1938A:
  1938A  jmp      sub_191E0(pc)

sub_1938E:
  1938E  tst.b    $fa15.w
  19392  beq.b    sub_193B8
  19394  move.w   $e(a1), d0
  19398  move.w   $26(a1), d1
  1939C  eor.w    d0, d1
  1939E  bne.b    loc_193B0
  193A0  clr.b    $fa15.w
  193A4  clr.w    $fb36.w
  193A8  move.b   #$1, $fa14.w
  193AE  bra.b    sub_193B8
loc_193B0:
  193B0  move.l   #$ffff0000, $16(a1)

sub_193B8:
  193B8  move.l   $e(a1), $22(a1)
  193BE  jsr      sub_192A4(pc)
  193C2  jsr      sub_19074(pc)
  193C6  jsr      sub_194E4(pc)
  193CA  move.w   $2(a1), $50(a1)
  193D0  move.w   $6(a1), $52(a1)
  193D6  move.w   $e(a1), $54(a1)
  193DC  move.w   $12(a1), $56(a1)
  193E2  rts      

sub_193E4:
  193E4  move.l   #$100000, $16(a1)
  193EC  jsr      sub_19074(pc)
  193F0  jsr      sub_194E4(pc)
  193F4  move.w   $e(a1), $54(a1)
  193FA  move.w   $12(a1), $56(a1)
  19400  cmpi.w   #$500, $e(a1)
  19406  bcs.b    loc_1940C
  19408  addq.w   #$1, $0(a1)
loc_1940C:
  1940C  rts      

sub_1940E:
  1940E  move.l   #$fff00000, $a(a1)
  19416  jsr      sub_19074(pc)
  1941A  jsr      sub_194E4(pc)
  1941E  move.w   $2(a1), $50(a1)
  19424  move.w   $6(a1), $52(a1)
  1942A  jmp      sub_18CD4(pc)

sub_1942E:
  1942E  move.l   #$100000, $a(a1)
  19436  jsr      sub_19074(pc)
  1943A  jsr      sub_194E4(pc)
  1943E  move.w   $2(a1), $50(a1)
  19444  move.w   $6(a1), $52(a1)
  1944A  tst.b    $fa1d.w
  1944E  beq.b    loc_19454
  19450  jsr      sub_18E3C(pc)
loc_19454:
  19454  cmpi.w   #$300, $2(a1)
  1945A  bcs.b    loc_19482
  1945C  move.w   #$300, d0
  19460  move.w   d0, $2(a1)
  19464  move.w   d0, $1a(a1)
  19468  move.w   d0, $1e(a1)
  1946C  move.w   d0, $e01a.w
  19470  move.w   d0, $e01e.w
  19474  move.w   d0, camera_x.w
  19478  addq.w   #$1, $0(a1)
  1947C  move.b   #$1, $e0a6.w
loc_19482:
  19482  rts      

sub_19484:
  19484  move.l   #$fff00000, $16(a1)
  1948C  jsr      sub_19074(pc)
  19490  jsr      sub_194E4(pc)
  19494  move.w   $e(a1), $54(a1)
  1949A  move.w   $12(a1), $56(a1)
  194A0  move.w   $a2(a1), d0
  194A4  cmp.w    $e(a1), d0
  194A8  bcs.b    loc_194E2
  194AA  move.l   $9e(a1), $22(a1)
  194B0  move.w   $94(a1), $0(a1)
  194B6  move.l   $e09e.w, $e022.w
  194BC  move.l   $e0a2.w, $e026.w
  194C2  move.l   $e090.w, camera_y.w
  194C8  jsr      sub_07EBE.l
  194CE  moveq    #$e, d0
  194D0  tst.b    $fa1c.w
  194D4  beq.b    loc_194D8
  194D6  moveq    #$d, d0
loc_194D8:
  194D8  move.b   d0, $0(a6)
  194DC  move.w   $2(a1), $10(a6)
loc_194E2:
  194E2  rts      

sub_194E4:
  194E4  move.l   $16(a1), d0
  194E8  move.l   $26(a1), d1
  194EC  move.l   $22(a1), d2
  194F0  move.l   $e(a1), $12(a1)
  194F6  add.l    d0, $e(a1)
  194FA  cmp.l    $e(a1), d1
  194FE  bge.b    loc_19508
  19500  cmp.l    $e(a1), d2
  19504  bgt.b    loc_1950C
  19506  move.l   d2, d1
loc_19508:
  19508  move.l   d1, $e(a1)
loc_1950C:
  1950C  andi.w   #$3fff, $2(a1)
  19512  andi.w   #$3fff, $6(a1)
  19518  rts      

mapa_monta_linha:
  1951A  move.w   d2, (a3)+
  1951C  moveq    #$1f, d1
  1951E  movea.l  $32(a1), a6
  19522  move.w   d1, (a3)+
loc_19524:
  19524  moveq    #$0, d0
  19526  move.b   (a5)+, d0
  19528  lsl.w    #$3, d0
  1952A  move.l   (a6, d0.w), (a3)+
  1952E  move.l   $4(a6, d0.w), $7c(a3)
  19534  dbra     d1, loc_19524
  19538  rts      

mapa_monta_coluna:
  1953A  move.w   d2, (a4)+
  1953C  move.w   $0(a6), d2
  19540  cmpi.w   #$2, $42(a1)
  19546  bne.b    loc_1954A
  19548  moveq    #$f, d2
loc_1954A:
  1954A  move.w   d2, d0
  1954C  add.w    d0, d0
  1954E  addq.w   #$1, d0
  19550  move.w   d0, (a4)+
  19552  movea.l  $32(a1), a6
  19556  move.w   $2e(a1), d1
loc_1955A:
  1955A  moveq    #$0, d0
  1955C  move.b   (a5), d0
  1955E  lsl.w    #$3, d0
  19560  move.l   (a6, d0.w), (a4)+
  19564  move.l   $4(a6, d0.w), (a4)+
  19568  adda.w   d1, a5
  1956A  dbra     d2, loc_1955A
  1956E  rts      

cena_avanca:
  19570  bclr.b   #$0, $fa0d.w
  19576  beq.b    sub_195C0
  19578  addq.w   #$1, cena.w
  1957C  move.w   cena.w, d0
  19580  add.w    d0, d0
  19582  lea.l    $1a(a1), a5
  19586  cmpi.w   #$7, fase.w
  1958C  bne.b    loc_19596
  1958E  addi.w   #$e, d0
  19592  lea.l    $1e(a1), a5
loc_19596:
  19596  move.w   $195d8(pc, d0.w), (a5)
  1959A  bpl.b    loc_195AE
  1959C  subq.w   #$1, cena.w
  195A0  move.b   #$1, saindo_da_fase.w
  195A6  move.w   #$40, passos_fade.w
  195AC  bra.b    sub_195C0
loc_195AE:
  195AE  cmpi.w   #$2, fase.w
  195B4  bne.b    loc_195BA
  195B6  jsr      sub_19D08(pc)
loc_195BA:
  195BA  jsr      sub_19646(pc)
  195BE  bsr.b    sub_195F6

sub_195C0:
  195C0  cmpi.w   #$7, fase.w
  195C6  beq.b    loc_195D0
  195C8  move.l   $2(a1), $1e(a1)
  195CE  rts      
loc_195D0:
  195D0  move.l   $2(a1), $1a(a1)
  195D6  rts      
tab_limites_cena:
  195D8  dc.b     04 C0 07 C0 0A C0 0D C0 10 C0 13 C0 FF FF 11 00
  195E8  dc.b     0E 00 0B 00 08 00 05 00 02 00 00 80 FF FF

sub_195F6:
  195F6  move.w   d0, -(a7)
  195F8  moveq    #$40, d0
  195FA  cmpi.w   #$4, fase.w
  19600  bcs.b    loc_1961C
  19602  moveq    #$50, d0
  19604  cmpi.w   #$7, fase.w
  1960A  bne.b    loc_19610
  1960C  moveq    #$60, d0
  1960E  bra.b    sub_19626
loc_19610:
  19610  cmpi.w   #$5, cena.w
  19616  bcs.b    sub_19626
  19618  moveq    #$50, d0
  1961A  bra.b    sub_19626
loc_1961C:
  1961C  cmpi.w   #$3, cena.w
  19622  bcs.b    sub_19626
  19624  moveq    #$50, d0

sub_19626:
  19626  move.w   d0, $fb00.w
  1962A  move.w   (a7)+, d0
  1962C  movem.l  a1, -(a7)
  19630  move.w   #$5a, tempo_divisor.w
  19636  lea.l    tempo_bcd.w, a6
  1963A  jsr      sub_10CCC.l
  19640  movem.l  (a7)+, a1
  19644  rts      

sub_19646:
  19646  jsr      sub_07EBE.l
  1964C  bne.b    loc_19654
  1964E  move.b   #$48, $0(a6)
loc_19654:
  19654  rts      

mapa_calcula_endereco:
  19656  ext.l    d0
  19658  ext.l    d1
  1965A  move.w   d0, d2
  1965C  move.w   d1, d3
  1965E  divs.w   d4, d0
  19660  swap     d0
  19662  divs.w   d5, d1
  19664  swap     d1
  19666  movea.l  a2, a5
  19668  lsr.w    #$4, d1
  1966A  add.w    d6, d1
  1966C  mulu.w   $2e(a1), d1
  19670  lsr.w    #$4, d0
  19672  add.w    d1, d0
  19674  lea.l    (a5, d0.w), a5
  19678  lsl.w    #$4, d6
  1967A  add.w    d6, d3
  1967C  andi.w   #$ff, d3
  19680  lsl.w    #$4, d3
  19682  andi.w   #$ff00, d3
  19686  andi.w   #$1ff, d2
  1968A  lsr.w    #$2, d2
  1968C  add.w    d3, d2
  1968E  andi.w   #$ffc, d2
  19692  cmpa.w   #$e000, a1
  19696  beq.b    loc_1969E
  19698  ori.w    #$6000, d2
  1969C  rts      
loc_1969E:
  1969E  ori.w    #$4000, d2
  196A2  rts      

scroll_envia:
  196A4  move.w   camera_A.w, d0
  196A8  add.w    d0, d0
  196AA  move.w   $196b2(pc, d0.w), d0
  196AE  jmp      $196b2(pc, d0.w)
tab_196B2:
  196B2  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8
  196BA  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8
  196C2  dc.w     sub_196CA, sub_197D8, sub_19758, sub_197D8

sub_196CA:
  196CA  cmpi.w   #$2, fase.w
  196D0  beq.w    sub_19758
  196D4  move.w   #$100, $a11100.l
  196DC  lea.l    $c00004.l, a6
  196E2  move.w   #$8f20, (a6)
  196E6  move.l   #$93209400, (a6)
  196EC  move.w   #$9500, (a6)
  196F0  move.w   #$96a8, (a6)
  196F4  move.w   #$977f, (a6)
  196F8  move.l   #$74000083, $fc00.w
  19700  move.w   $fc00.w, (a6)
  19704  move.w   $fc02.w, (a6)
  19708  move.w   #$8f02, (a6)
  1970C  move.w   #$0, $a11100.l
  19714  move.w   #$100, $a11100.l
  1971C  lea.l    $c00004.l, a6
  19722  move.w   #$8f20, (a6)
  19726  move.l   #$93209400, (a6)
  1972C  move.w   #$9500, (a6)
  19730  move.w   #$96aa, (a6)
  19734  move.w   #$977f, (a6)
  19738  move.l   #$74020083, $fc00.w
  19740  move.w   $fc00.w, (a6)
  19744  move.w   $fc02.w, (a6)
  19748  move.w   #$8f02, (a6)
  1974C  move.w   #$0, $a11100.l
  19754  jmp      sub_197D8(pc)

sub_19758:
  19758  move.w   #$100, $a11100.l
  19760  lea.l    $c00004.l, a6
  19766  move.w   #$8f04, (a6)
  1976A  move.l   #$93009401, (a6)
  19770  move.w   #$9500, (a6)
  19774  move.w   #$96ad, (a6)
  19778  move.w   #$977f, (a6)
  1977C  move.l   #$74000083, $fc00.w
  19784  move.w   $fc00.w, (a6)
  19788  move.w   $fc02.w, (a6)
  1978C  move.w   #$8f02, (a6)
  19790  move.w   #$0, $a11100.l
  19798  move.w   #$100, $a11100.l
  197A0  lea.l    $c00004.l, a6
  197A6  move.w   #$8f04, (a6)
  197AA  move.l   #$93009401, (a6)
  197B0  move.w   #$9500, (a6)
  197B4  move.w   #$96ac, (a6)
  197B8  move.w   #$977f, (a6)
  197BC  move.l   #$74020083, $fc00.w
  197C4  move.w   $fc00.w, (a6)
  197C8  move.w   $fc02.w, (a6)
  197CC  move.w   #$8f02, (a6)
  197D0  move.w   #$0, $a11100.l

sub_197D8:
  197D8  move.w   #$80, d2
  197DC  move.w   #$efff, d3
  197E0  moveq    #$3, d4
  197E2  move.w   #$ff7f, d5
  197E6  lea.l    camera_A.w, a2
  197EA  lea.l    $ea00.w, a3
  197EE  lea.l    $ec40.w, a4
  197F2  bsr.b    sub_19800
  197F4  lea.l    camera_B.w, a2
  197F8  lea.l    $eb20.w, a3
  197FC  lea.l    $ece0.w, a4

sub_19800:
  19800  move.w   (a4), d0
  19802  beq.b    sub_19818
  19804  clr.w    (a4)+
  19806  move.w   (a4)+, d7
loc_19808:
  19808  move.w   d0, (a0)
  1980A  move.w   d4, (a0)
  1980C  move.l   (a4)+, (a1)
  1980E  add.w    d2, d0
  19810  and.w    d3, d0
  19812  dbra     d7, loc_19808
  19816  bra.b    sub_19800

sub_19818:
  19818  move.w   (a3), d0
  1981A  beq.b    loc_19846
  1981C  move.w   #$0, (a3)+
  19820  move.w   (a3)+, d7
  19822  beq.b    loc_19846
  19824  lea.l    $80(a3), a4
  19828  move.w   d0, d1
loc_1982A:
  1982A  move.w   d1, (a0)
  1982C  move.w   d4, (a0)
  1982E  move.l   (a3)+, (a1)
  19830  move.w   d1, d6
  19832  add.w    d2, d6
  19834  move.w   d6, (a0)
  19836  move.w   d4, (a0)
  19838  move.l   (a4)+, (a1)
  1983A  addq.w   #$4, d1
  1983C  and.w    d5, d1
  1983E  dbra     d7, loc_1982A
  19842  movea.l  a4, a3
  19844  bra.b    sub_19818
loc_19846:
  19846  rts      

fase_carrega:
  19848  jsr      sub_0804C.l
  1984E  lea.l    $ff0000.l, a1
  19854  moveq    #$0, d1
  19856  move.w   #$7f, d7
loc_1985A:
  1985A  jsr      sub_103D0.l
  19860  dbra     d7, loc_1985A
  19864  lea.l    tab_fases.l, a2
  1986A  move.w   fase.w, d0
  1986E  add.w    d0, d0
  19870  lea.l    $199b6(pc), a1
  19874  move.w   (a1, d0.w), $c00004.l
  1987C  adda.w   (a2, d0.w), a2
  19880  moveq    #$1, d7
loc_19882:
  19882  move.l   (a2)+, $c00004.l
  19888  movea.l  (a2)+, a0
  1988A  movem.l  d7/a2, -(a7)
  1988E  lea.l    $ff8000.l, a1
  19894  jsr      kosinski.l
  1989A  lea.l    $ff8000.l, a1
  198A0  lea.l    $c00000.l, a2
  198A6  move.w   #$96, d7
loc_198AA:
  198AA  jsr      sub_10496.l
  198B0  dbra     d7, loc_198AA
  198B4  movem.l  (a7)+, d7/a2
  198B8  dbra     d7, loc_19882
  198BC  moveq    #$2, d7
  198BE  moveq    #$0, d0
  198C0  lea.l    $199aa(pc), a3
loc_198C4:
  198C4  movea.l  (a2)+, a0
  198C6  movea.l  (a3)+, a1
  198C8  movem.l  d7/a2-a3, -(a7)
  198CC  tst.w    d7
  198CE  beq.b    loc_198D8
  198D0  jsr      enigma.l
  198D6  bra.b    sub_198DE
loc_198D8:
  198D8  jsr      kosinski.l

sub_198DE:
  198DE  movem.l  (a7)+, d7/a2-a3
  198E2  dbra     d7, loc_198C4
  198E6  movea.l  (a2)+, a6
  198E8  movea.l  a2, a5
  198EA  jsr      paleta_carrega_alvo.l
  198F0  movea.l  a5, a2
  198F2  move.l   #$ff4000, $e032.w
  198FA  move.l   #$ff4800, $e132.w
  19902  lea.l    camera_A.w, a1
  19906  lea.l    $ff0000.l, a4
  1990C  bsr.b    sub_19922
  1990E  lea.l    camera_B.w, a1
  19912  lea.l    $ff2000.l, a4
  19918  bsr.b    sub_19922
  1991A  jsr      sub_19BD8(pc)
  1991E  jmp      fase_desenha_tela_inicial(pc)

sub_19922:
  19922  move.l   a4, $2a(a1)
  19926  move.w   (a2)+, $2e(a1)
  1992A  move.w   (a2)+, $30(a1)
  1992E  move.w   (a2)+, d0
  19930  move.w   d0, $42(a1)
  19934  lsl.w    #$3, d0
  19936  cmpi.w   #$6, fase.w
  1993C  bne.b    loc_19946
  1993E  cmpa.w   #$e000, a1
  19942  bne.b    loc_19946
  19944  addq.w   #$8, d0
loc_19946:
  19946  move.w   $1998a(pc, d0.w), $26(a1)
  1994C  move.w   $1998c(pc, d0.w), $22(a1)
  19952  move.w   $1998e(pc, d0.w), $1e(a1)
  19958  move.w   $19990(pc, d0.w), $1a(a1)
  1995E  move.w   (a2)+, d0
  19960  move.w   d0, $2(a1)
  19964  move.w   d0, $6(a1)
  19968  move.w   (a2)+, d0
  1996A  move.w   d0, $e(a1)
  1996E  move.w   d0, $12(a1)
  19972  move.w   (a2)+, $0(a1)
  19976  move.w   fase.w, d0
  1997A  lsl.w    #$2, d0
  1997C  cmpa.w   #$e000, a1
  19980  beq.b    loc_19984
  19982  addq.w   #$2, d0
loc_19984:
  19984  jsr      fase_expande_chunks(pc)
  19988  rts      
  1998A  dc.b     00 00 00 00 03 00 04 C0 00 00 00 00 11 00 12 C0
  1999A  dc.b     05 00 05 00 03 00 03 00 00 00 00 00 03 00 03 00
  199AA  dc.b     00 FF 40 00 00 FF 48 00 00 FF A0 00 8B 00 8B 00
  199BA  dc.b     8B 03 8B 03 8B 02 8B 02 8B 00 8B 02

fase_expande_chunks:
  199C6  movem.l  a1-a2, -(a7)
  199CA  lea.l    tab_chunks.l, a2
  199D0  adda.w   (a2, d0.w), a2
  199D4  movem.l  a1, -(a7)
  199D8  lea.l    $ff8000.l, a1
  199DE  moveq    #$0, d0
  199E0  movea.l  (a2)+, a0
  199E2  movem.l  d2/d5/d7/a1-a2/a4, -(a7)
  199E6  jsr      kosinski.l
  199EC  movem.l  (a7)+, d2/d5/d7/a1-a2/a4
  199F0  movem.l  (a7)+, a1
  199F4  move.w   (a2)+, $44(a1)
  199F8  moveq    #$0, d2

sub_199FA:
  199FA  move.w   (a2)+, d7
  199FC  bmi.w    sub_19A6A
  19A00  move.w   d7, $46(a1, d2.w)
  19A04  move.w   $2e(a1), d6
  19A08  subq.w   #$1, d6
  19A0A  move.w   d6, $4a(a1, d2.w)
  19A0E  move.l   (a2)+, $4c(a1, d2.w)
  19A12  move.w   (a2)+, $48(a1, d2.w)
  19A16  cmpi.w   #$2, $42(a1)
  19A1C  beq.b    loc_19A70
  19A1E  movea.l  a4, a5
  19A20  lea.l    $ff8000.l, a0
  19A26  move.w   #$140, d1
  19A2A  cmpi.w   #$7, fase.w
  19A30  bne.b    sub_19A36
  19A32  move.w   #$130, d1

sub_19A36:
  19A36  movea.l  a5, a6
  19A38  move.w   (a2)+, d0
  19A3A  bmi.b    loc_19A5C
  19A3C  mulu.w   #$100, d0
  19A40  lea.l    (a0, d0.w), a3
  19A44  move.w   d7, d6
loc_19A46:
  19A46  moveq    #$3, d4
loc_19A48:
  19A48  move.l   (a3)+, (a6)+
  19A4A  dbra     d4, loc_19A48
  19A4E  lea.l    (a6, d1.w), a6
  19A52  dbra     d6, loc_19A46
  19A56  lea.l    $10(a5), a5
  19A5A  bra.b    sub_19A36
loc_19A5C:
  19A5C  move.w   (a2)+, d0
  19A5E  lea.l    (a4, d0.w), a4
  19A62  addi.w   #$12, d2
  19A66  jmp      sub_199FA(pc)

sub_19A6A:
  19A6A  movem.l  (a7)+, a1-a2
  19A6E  rts      
loc_19A70:
  19A70  moveq    #$5, d7
  19A72  moveq    #$4, d6
  19A74  lea.l    $ff8000.l, a3
loc_19A7A:
  19A7A  move.w   d6, d4
loc_19A7C:
  19A7C  move.w   (a2)+, d0
  19A7E  lsl.w    #$8, d0
  19A80  lea.l    (a3, d0.w), a1
  19A84  move.w   d7, d0
  19A86  add.w    d0, d0
  19A88  move.w   $19aca(pc, d0.w), d0
  19A8C  lea.l    (a4, d0.w), a5
  19A90  move.w   d4, d0
  19A92  add.w    d0, d0
  19A94  move.w   $19ac0(pc, d0.w), d0
  19A98  movem.l  a1-a2, -(a7)
  19A9C  lea.l    (a5, d0.w), a5
  19AA0  moveq    #$f, d5
loc_19AA2:
  19AA2  movea.l  a5, a2
  19AA4  jsr      sub_1048C.l
  19AAA  lea.l    $50(a5), a5
  19AAE  dbra     d5, loc_19AA2
  19AB2  movem.l  (a7)+, a1-a2
  19AB6  dbra     d4, loc_19A7C
  19ABA  dbra     d7, loc_19A7A
  19ABE  bra.b    sub_19A6A
  19AC0  dc.b     00 40 00 30 00 20 00 10 00 00 19 00 14 00 0F 00
  19AD0  dc.b     0A 00 05 00 00 00

fase_desenha_tela_inicial:
  19AD6  lea.l    camera_A.w, a1
  19ADA  lea.l    $ff0000.l, a2
  19AE0  lea.l    $ea00.w, a3
  19AE4  bsr.b    sub_19AF4
  19AE6  lea.l    camera_B.w, a1
  19AEA  lea.l    $ff2000.l, a2
  19AF0  lea.l    $eb20.w, a3

sub_19AF4:
  19AF4  move.l   $e(a1), d6
  19AF8  cmpi.w   #$2, $42(a1)
  19AFE  beq.b    loc_19B74
  19B00  move.w   $44(a1), d2
  19B04  movea.l  a1, a0
loc_19B06:
  19B06  move.w   $46(a0), d3
loc_19B0A:
  19B0A  movem.l  d2-d3/d6/a0-a3, -(a7)
  19B0E  move.w   $50(a0), d0
  19B12  subi.w   #$60, d0
  19B16  move.w   $e(a1), d1
  19B1A  move.w   $2e(a1), d4
  19B1E  lsl.w    #$4, d4
  19B20  move.w   #$100, d5
  19B24  moveq    #$0, d6
  19B26  jsr      mapa_calcula_endereco(pc)
  19B2A  move.w   d2, (a3)+
  19B2C  movea.l  $32(a1), a6
  19B30  moveq    #$1f, d1
  19B32  move.w   d1, (a3)+
loc_19B34:
  19B34  moveq    #$0, d0
  19B36  move.b   (a5)+, d0
  19B38  lsl.w    #$3, d0
  19B3A  move.l   (a6, d0.w), (a3)+
  19B3E  move.l   $4(a6, d0.w), $7c(a3)
  19B44  dbra     d1, loc_19B34
  19B48  lea.l    $c00004.l, a0
  19B4E  lea.l    $c00000.l, a1
  19B54  jsr      scroll_envia(pc)
  19B58  movem.l  (a7)+, d2-d3/d6/a0-a3
  19B5C  addi.w   #$10, $e(a1)
  19B62  dbra     d3, loc_19B0A
  19B66  adda.w   #$12, a0
  19B6A  dbra     d2, loc_19B06
  19B6E  move.l   d6, $e(a1)
  19B72  rts      
loc_19B74:
  19B74  moveq    #$f, d2
loc_19B76:
  19B76  movem.l  d2/d6/a1-a3, -(a7)
  19B7A  movea.l  a3, a4
  19B7C  move.w   $2(a1), d0
  19B80  subi.w   #$60, d0
  19B84  move.w   $e(a1), d1
  19B88  moveq    #$0, d6
  19B8A  move.w   #$500, d4
  19B8E  move.w   #$600, d5
  19B92  jsr      mapa_calcula_endereco(pc)
  19B96  move.w   d2, (a3)+
  19B98  movea.l  $32(a1), a6
  19B9C  moveq    #$1f, d1
  19B9E  move.w   d1, (a3)+
loc_19BA0:
  19BA0  moveq    #$0, d0
  19BA2  move.b   (a5)+, d0
  19BA4  lsl.w    #$3, d0
  19BA6  move.l   (a6, d0.w), (a3)+
  19BAA  move.l   $4(a6, d0.w), $7c(a3)
  19BB0  dbra     d1, loc_19BA0
  19BB4  lea.l    $c00004.l, a0
  19BBA  lea.l    $c00000.l, a1
  19BC0  jsr      scroll_envia(pc)
  19BC4  movem.l  (a7)+, d2/d6/a1-a3
  19BC8  addi.w   #$10, $e(a1)
  19BCE  dbra     d2, loc_19B76
  19BD2  move.l   d6, $e(a1)
  19BD6  rts      

sub_19BD8:
  19BD8  lea.l    $19c04(pc), a1
  19BDC  move.w   fase.w, d0
  19BE0  add.w    d0, d0
  19BE2  adda.w   (a1, d0.w), a1
  19BE6  move.w   (a1), d1
  19BE8  lea.l    (a1, d1.w), a2
  19BEC  move.l   a2, $fc34.w
  19BF0  move.w   $2(a1), d1
  19BF4  lea.l    (a1, d1.w), a2
  19BF8  move.l   a2, $fc38.w
  19BFC  move.w   $19c4c(pc, d0.w), d0
  19C00  jmp      $19c4c(pc, d0.w)
  19C04  dc.b     00 10 00 10 00 10 00 10 00 10 00 1A 00 2E 00 3E
  19C14  dc.b     00 04 00 06 00 01 10 00 00 A0 00 04 00 0A 00 01
  19C24  dc.b     01 02 03 00 10 00 00 A0 00 00 00 A0 00 A0 00 04
  19C34  dc.b     00 08 00 01 01 01 10 00 00 88 00 00 00 60 00 04
  19C44  dc.b     00 06 00 01 10 00 00 A8
tab_19C4C:
  19C4C  dc.w     sub_19CBC, sub_19CBC, sub_19C5C, sub_19C92
  19C54  dc.w     sub_19C62, sub_19CBC, sub_19D06, sub_19CBC

sub_19C5C:
  19C5C  jsr      sub_19D08(pc)
  19C60  bra.b    sub_19CBC

sub_19C62:
  19C62  move.b   #$1, $e0b2.w
  19C68  move.b   #$1, $e1b2.w
  19C6E  move.b   #$1, $e1b3.w
  19C74  move.w   #$20, $fb50.w
  19C7A  move.l   #$fffff800, $e1aa.w
  19C82  move.w   #$1428, $e1a8.w
  19C88  move.l   #$0, $e1ae.w
  19C90  bra.b    sub_19CBC

sub_19C92:
  19C92  move.l   #$4000, $fc18.w
  19C9A  move.l   #$20000, $fc1c.w
  19CA2  move.l   #$100010, $fb32.w
  19CAA  moveq    #$1f, d7
loc_19CAC:
  19CAC  movem.l  d7, -(a7)
  19CB0  jsr      sub_191E0(pc)
  19CB4  movem.l  (a7)+, d7
  19CB8  dbra     d7, loc_19CAC

sub_19CBC:
  19CBC  lea.l    camera_A.w, a1
  19CC0  bsr.b    sub_19CC6
  19CC2  lea.l    camera_B.w, a1

sub_19CC6:
  19CC6  move.w   $2(a1), d0
  19CCA  ext.l    d0
  19CCC  move.w   $e(a1), d1
  19CD0  move.w   $2e(a1), d2
  19CD4  subq.w   #$1, d2
  19CD6  move.w   $44(a1), d7
  19CDA  lea.l    $46(a1), a2
loc_19CDE:
  19CDE  move.w   d2, $4(a2)
  19CE2  move.l   d0, d3
  19CE4  muls.w   $6(a2), d3
  19CE8  divs.w   $8(a2), d3
  19CEC  move.w   d3, $a(a2)
  19CF0  move.w   d3, $c(a2)
  19CF4  move.w   d1, $e(a2)
  19CF8  move.w   d1, $10(a2)
  19CFC  adda.w   #$12, a2
  19D00  dbra     d7, loc_19CDE
  19D04  rts      

sub_19D06:
  19D06  rts      

sub_19D08:
  19D08  move.b   #$4, $fa55.w
  19D0E  move.w   #$238, $fb50.w
  19D14  rts      

vblank:
  19D16  movem.l  d0-d7/a0-a6, -(a7)
  19D1A  move.b   vblank_pronto.w, d1
  19D1E  beq.w    loc_1A088
  19D22  move.b   #$0, vblank_pronto.w
  19D28  lea.l    $c00004.l, a0
  19D2E  lea.l    $c00000.l, a1
  19D34  move.w   (a0), d0
  19D36  cmpi.b   #$2, d1
  19D3A  beq.w    loc_1A07C
  19D3E  move.l   #$40000010, $c00004.l
  19D48  move.w   camera_y.w, (a1)
  19D4C  move.w   $e10e.w, (a1)
  19D50  bclr.b   #$0, paleta_suja.w
  19D56  beq.b    loc_19D86
  19D58  move.w   #$100, $a11100.l
  19D60  lea.l    $c00004.l, a6
  19D66  move.l   #$93409400, (a6)
  19D6C  move.w   #$9500, (a6)
  19D70  move.w   #$96fa, (a6)
  19D74  move.w   #$977f, (a6)
  19D78  move.l   #$c0000080, (a6)
  19D7E  move.w   #$0, $a11100.l
loc_19D86:
  19D86  move.w   modo_vblank.w, d0
  19D8A  add.w    d0, d0
  19D8C  add.w    d0, d0
  19D8E  jmp      $19d92(pc, d0.w)

sub_19D92:
  19D92  bra.w    sub_1A01E

sub_19D96:
  19D96  bra.w    sub_19FDA

sub_19D9A:
  19D9A  bra.w    sub_19DC4

sub_19D9E:
  19D9E  bra.w    sub_19F5C

sub_19DA2:
  19DA2  bra.w    sub_19F42

sub_19DA6:
  19DA6  move.l   #$74000003, $c00004.l
  19DB0  move.w   camera_x.w, d0
  19DB4  neg.w    d0
  19DB6  move.w   d0, (a1)
  19DB8  move.w   $e102.w, d0
  19DBC  neg.w    d0
  19DBE  move.w   d0, (a1)
  19DC0  jmp      scroll_envia(pc)

sub_19DC4:
  19DC4  moveq    #$0, d0
  19DC6  move.b   $fa0e.w, d0
  19DCA  add.w    d0, d0
  19DCC  move.w   $19dd4(pc, d0.w), d0
  19DD0  jmp      $19dd4(pc, d0.w)
tab_19DD4:
  19DD4  dc.w     sub_19DDE, sub_19DE2, sub_19E1E, sub_19E5A
  19DDC  dc.w     sub_19E96

sub_19DDE:
  19DDE  jmp      sub_19ECE(pc)

sub_19DE2:
  19DE2  move.w   #$100, $a11100.l
  19DEA  lea.l    $c00004.l, a6
  19DF0  move.l   #$9300940b, (a6)
  19DF6  move.w   #$9500, (a6)
  19DFA  move.w   #$9680, (a6)
  19DFE  move.w   #$977f, (a6)
  19E02  move.l   #$73400081, $fc00.w
  19E0A  move.w   $fc00.w, (a6)
  19E0E  move.w   $fc02.w, (a6)
  19E12  move.w   #$0, $a11100.l
  19E1A  jmp      sub_19ECE(pc)

sub_19E1E:
  19E1E  move.w   #$100, $a11100.l
  19E26  lea.l    $c00004.l, a6
  19E2C  move.l   #$9300940b, (a6)
  19E32  move.w   #$9500, (a6)
  19E36  move.w   #$968b, (a6)
  19E3A  move.w   #$977f, (a6)
  19E3E  move.l   #$73400081, $fc00.w
  19E46  move.w   $fc00.w, (a6)
  19E4A  move.w   $fc02.w, (a6)
  19E4E  move.w   #$0, $a11100.l
  19E56  jmp      sub_19ECE(pc)

sub_19E5A:
  19E5A  move.w   #$100, $a11100.l
  19E62  lea.l    $c00004.l, a6
  19E68  move.l   #$93109403, (a6)
  19E6E  move.w   #$9510, (a6)
  19E72  move.w   #$9683, (a6)
  19E76  move.w   #$977f, (a6)
  19E7A  move.l   #$40000080, $fc00.w
  19E82  move.w   $fc00.w, (a6)
  19E86  move.w   $fc02.w, (a6)
  19E8A  move.w   #$0, $a11100.l
  19E92  jmp      sub_19ECE(pc)

sub_19E96:
  19E96  move.w   #$100, $a11100.l
  19E9E  lea.l    $c00004.l, a6
  19EA4  move.l   #$93409402, (a6)
  19EAA  move.w   #$9500, (a6)
  19EAE  move.w   #$9696, (a6)
  19EB2  move.w   #$977f, (a6)
  19EB6  move.l   #$46200080, $fc00.w
  19EBE  move.w   $fc00.w, (a6)
  19EC2  move.w   $fc02.w, (a6)
  19EC6  move.w   #$0, $a11100.l

sub_19ECE:
  19ECE  move.w   #$100, $a11100.l
  19ED6  lea.l    $c00004.l, a6
  19EDC  move.l   #$93009402, (a6)
  19EE2  move.w   #$9500, (a6)
  19EE6  move.w   #$96af, (a6)
  19EEA  move.w   #$977f, (a6)
  19EEE  move.l   #$7c000082, $fc00.w
  19EF6  move.w   $fc00.w, (a6)
  19EFA  move.w   $fc02.w, (a6)
  19EFE  move.w   #$0, $a11100.l
  19F06  move.w   #$100, $a11100.l
  19F0E  lea.l    $c00004.l, a6
  19F14  move.l   #$93409401, (a6)
  19F1A  move.w   #$9500, (a6)
  19F1E  move.w   #$96ed, (a6)
  19F22  move.w   #$977f, (a6)
  19F26  move.l   #$78000082, $fc00.w
  19F2E  move.w   $fc00.w, (a6)
  19F32  move.w   $fc02.w, (a6)
  19F36  move.w   #$0, $a11100.l
  19F3E  bra.w    sub_1A06E

sub_19F42:
  19F42  jsr      sub_19DA6(pc)
  19F46  jsr      sub_10F80.l
  19F4C  jsr      sub_18A96(pc)
  19F50  jsr      sub_18A02(pc)
  19F54  jsr      sub_18824(pc)
  19F58  jmp      sub_19F9E(pc)

sub_19F5C:
  19F5C  jsr      sub_19DA6(pc)
  19F60  move.l   $f914.w, d0
  19F64  beq.b    loc_19F78
  19F66  clr.l    $f914.w
  19F6A  move.l   d0, $c00004.l
  19F70  move.w   $f918.w, $c00000.l
loc_19F78:
  19F78  move.w   $f926.w, d0
  19F7C  beq.b    sub_19F9E
  19F7E  clr.w    $f926.w
  19F82  lea.l    $f928.w, a1
  19F86  lea.l    $c00004.l, a3
  19F8C  lea.l    $c00000.l, a2
  19F92  move.w   d0, (a3)
  19F94  move.w   #$3, (a3)
  19F98  jsr      sub_104B2.l

sub_19F9E:
  19F9E  move.w   #$100, $a11100.l
  19FA6  lea.l    $c00004.l, a6
  19FAC  move.l   #$93409401, (a6)
  19FB2  move.w   #$9500, (a6)
  19FB6  move.w   #$96ed, (a6)
  19FBA  move.w   #$977f, (a6)
  19FBE  move.l   #$70000083, $fc00.w
  19FC6  move.w   $fc00.w, (a6)
  19FCA  move.w   $fc02.w, (a6)
  19FCE  move.w   #$0, $a11100.l
  19FD6  bra.w    sub_1A06E

sub_19FDA:
  19FDA  jsr      sub_19DA6(pc)
  19FDE  jsr      sub_01802.l
  19FE4  move.w   #$100, $a11100.l
  19FEC  lea.l    $c00004.l, a6
  19FF2  move.l   #$93409401, (a6)
  19FF8  move.w   #$9500, (a6)
  19FFC  move.w   #$96ed, (a6)
  1A000  move.w   #$977f, (a6)
  1A004  move.l   #$70000083, $fc00.w
  1A00C  move.w   $fc00.w, (a6)
  1A010  move.w   $fc02.w, (a6)
  1A014  move.w   #$0, $a11100.l
  1A01C  bra.b    sub_1A06E

sub_1A01E:
  1A01E  jsr      sub_19DA6(pc)
  1A022  jsr      jogadores_dma(pc)
  1A026  jsr      sub_181BC(pc)
  1A02A  move.w   #$100, $a11100.l
  1A032  lea.l    $c00004.l, a6
  1A038  move.l   #$93409401, (a6)
  1A03E  move.w   #$9500, (a6)
  1A042  move.w   #$96ed, (a6)
  1A046  move.w   #$977f, (a6)
  1A04A  move.l   #$70000083, $fc00.w
  1A052  move.w   $fc00.w, (a6)
  1A056  move.w   $fc02.w, (a6)
  1A05A  move.w   #$0, $a11100.l
  1A062  jsr      sub_10F80.l
  1A068  jsr      sub_114DA.l

sub_1A06E:
  1A06E  tst.w    temporizador.w
  1A072  beq.b    loc_1A078
  1A074  subq.w   #$1, temporizador.w
loc_1A078:
  1A078  addq.w   #$1, contador_quadros.w
loc_1A07C:
  1A07C  jsr      controles_le.l
  1A082  jsr      plc_descomprime_vblank.l
loc_1A088:
  1A088  btst.b   #$6, $ff44.w
  1A08E  beq.b    loc_1A0A8
  1A090  lea.l    $fa19.w, a1
  1A094  moveq    #$0, d6
  1A096  moveq    #$5, d7
  1A098  jsr      sub_10690.l
  1A09E  tst.b    d0
  1A0A0  bne.b    loc_1A0A8
  1A0A2  jsr      som_driver_68k.l
loc_1A0A8:
  1A0A8  jsr      som_driver_68k.l
  1A0AE  movem.l  (a7)+, d0-d7/a0-a6
  1A0B2  rte      
