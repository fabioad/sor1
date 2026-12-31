; 24_ia_chefes_comum_1: Queda, arremesso e morte dos chefes 55 a 58
; ROM 0x16294 a 0x16CE3
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_16294:
  16294  clr.b    $79(a0)
  16298  tst.b    $66(a0)
  1629C  beq.b    loc_162EA
  1629E  movea.w  $64(a0), a1
  162A2  rts      

sub_162A4:
  162A4  cmpi.b   #$16, d0
  162A8  beq.b    loc_162BC
  162AA  cmpi.b   #$17, d0
  162AE  beq.b    loc_162BC
  162B0  cmpi.b   #$42, d0
  162B4  beq.b    loc_162BC
  162B6  cmpi.b   #$43, d0
  162BA  bne.b    loc_162C2
loc_162BC:
  162BC  move.b   #$1, $79(a0)
loc_162C2:
  162C2  rts      

sub_162C4:
  162C4  move.w   $10(a1), d1
  162C8  btst.b   #$1, $9(a1)
  162CE  seq.b    d5
  162D0  sub.w    d0, d1
  162D2  spl.b    d4
  162D4  bpl.b    loc_162D8
  162D6  neg.w    d1
loc_162D8:
  162D8  eor.b    d5, d4
  162DA  sne.b    d5
  162DC  move.w   $14(a0), d3
  162E0  sub.w    $14(a1), d3
  162E4  bpl.b    loc_162E8
  162E6  neg.w    d3
loc_162E8:
  162E8  rts      
loc_162EA:
  162EA  cmpi.b   #$2, jogadores_ativos.w
  162F0  bhi.b    loc_16308
  162F2  beq.b    loc_162FE
  162F4  move.b   $b830.w, d0
  162F8  bsr.b    sub_162A4
  162FA  bra.w    sub_1639A
loc_162FE:
  162FE  move.b   $b8b0.w, d0
  16302  bsr.b    sub_162A4
  16304  bra.w    sub_16394
loc_16308:
  16308  move.b   $b830.w, d0
  1630C  bsr.b    sub_162A4
  1630E  tst.b    $79(a0)
  16312  bne.w    sub_1639A
  16316  move.b   $b8b0.w, d0
  1631A  bsr.b    sub_162A4
  1631C  tst.b    $79(a0)
  16320  bne.w    sub_16394
  16324  move.w   $10(a0), d0
  16328  lea.l    jogador2.w, a1
  1632C  jsr      sub_162C4(pc)
  16330  move.w   d1, d2
  16332  move.b   d5, d6
  16334  move.b   d3, d7
  16336  lea.l    jogador1.w, a1
  1633A  jsr      sub_162C4(pc)
  1633E  cmpi.w   #$68, d1
  16342  bcc.b    loc_16358
  16344  cmpi.w   #$78, d2
  16348  bcs.b    loc_1636C
  1634A  cmpi.w   #$12, d3
  1634E  bcc.b    loc_1636C
  16350  move.b   #$78, $7b(a0)
  16356  bra.b    sub_1639A
loc_16358:
  16358  cmpi.w   #$78, d2
  1635C  bcc.b    loc_1636C
  1635E  cmpi.w   #$12, d7
  16362  bcc.b    loc_1636C
  16364  move.b   #$78, $7b(a0)
  1636A  bra.b    sub_16394
loc_1636C:
  1636C  cmpi.b   #$1, $5d(a0)
  16372  beq.b    sub_1639A
  16374  bcc.b    sub_16394
  16376  tst.b    d5
  16378  bne.b    loc_16380
  1637A  tst.b    d6
  1637C  beq.b    loc_163A4
  1637E  bra.b    sub_1639A
loc_16380:
  16380  tst.b    d6
  16382  beq.b    sub_16394
  16384  tst.b    $78(a0)
  16388  beq.b    loc_16390
loc_1638A:
  1638A  movea.w  $72(a0), a1
  1638E  rts      
loc_16390:
  16390  cmp.w    d1, d2
  16392  bcs.b    sub_1639A

sub_16394:
  16394  lea.l    jogador2.w, a1
  16398  bra.b    sub_1639E

sub_1639A:
  1639A  lea.l    jogador1.w, a1

sub_1639E:
  1639E  move.w   a1, $72(a0)
  163A2  rts      
loc_163A4:
  163A4  tst.b    $78(a0)
  163A8  bne.b    loc_1638A
  163AA  cmp.w    d1, d2
  163AC  bcc.b    sub_1639A
  163AE  bra.b    sub_16394

sub_163B0:
  163B0  cmpi.b   #$3, $30(a0)
  163B6  bcs.b    loc_163CE
  163B8  cmpi.b   #$9, $30(a0)
  163BE  beq.b    loc_163CA
  163C0  clr.b    $67(a0)
  163C4  bset.b   #$2, $1(a0)
loc_163CA:
  163CA  clr.b    $6d(a0)
loc_163CE:
  163CE  rts      

ia55_derrubado:
  163D0  movea.w  $70(a0), a1
  163D4  jsr      sub_17A94(pc)
  163D8  move.b   $63(a0), d1
  163DC  beq.b    loc_16426
  163DE  move.l   $4c(a0), d2
  163E2  cmp.l    $18(a0), d2
  163E6  beq.b    loc_16400
  163E8  addi.l   #$10000, $24(a0)
  163F0  bne.b    sub_16440
  163F2  cmpi.b   #$2, d1
  163F6  bne.b    sub_16440
  163F8  addi.w   #$c, $8(a0)
  163FE  bra.b    sub_16440
loc_16400:
  16400  subq.b   #$1, $63(a0)
  16404  beq.b    loc_1641C
  16406  move.l   #$fffd0000, $24(a0)
  1640E  addq.w   #$4, $8(a0)

sub_16412:
  16412  moveq    #$a3, d7   ; som A3
  16414  jsr      som_toca.l
  1641A  bra.b    sub_16440
loc_1641C:
  1641C  clr.l    $1c(a0)
  16420  clr.l    $24(a0)
  16424  bra.b    sub_16412
loc_16426:
  16426  cmpi.w   #$a, $8(a0)
  1642C  bhi.b    sub_16440
  1642E  btst.b   #$0, $62(a0)
  16434  beq.b    loc_1643C
  16436  subq.w   #$2, $10(a0)
  1643A  bra.b    sub_16440
loc_1643C:
  1643C  addq.w   #$2, $10(a0)

sub_16440:
  16440  subq.b   #$1, $62(a0)
  16444  beq.b    loc_1644A
  16446  jmp      chefe_move(pc)
loc_1644A:
  1644A  movea.w  $70(a0), a1
  1644E  move.b   $66(a0), d1
  16452  beq.b    loc_16470
  16454  movea.w  $64(a0), a1
  16458  move.b   #$4, $30(a0)
  1645E  btst.b   #$1, d1
  16462  beq.b    loc_1646A
  16464  moveq    #$c, d0
  16466  jmp      sub_1586A(pc)
loc_1646A:
  1646A  moveq    #$10, d0
  1646C  jmp      sub_1586A(pc)
loc_16470:
  16470  cmpi.w   #$a, $8(a0)
  16476  bls.w    sub_17AAE

sub_1647A:
  1647A  clr.b    $66(a0)
  1647E  move.b   #$5, $30(a0)
  16484  tst.w    $32(a0)
  16488  ble.b    loc_16498
  1648A  move.b   #$8, $62(a0)
  16490  move.w   #$1c, d0
  16494  jmp      sub_1588A(pc)
loc_16498:
  16498  move.b   #$6e, $62(a0)
  1649E  btst.b   #$6, $fa05.w
  164A4  beq.b    loc_164BC
  164A6  tst.b    $5d(a0)
  164AA  beq.b    loc_164C4
  164AC  movea.w  $5e(a0), a1
  164B0  tst.w    $32(a1)
  164B4  bgt.b    loc_164BC
  164B6  tst.b    $58(a0)
  164BA  beq.b    loc_164BE
loc_164BC:
  164BC  rts      
loc_164BE:
  164BE  move.b   #$1, $58(a1)
loc_164C4:
  164C4  jmp      inimigos_mata_todos.l

ia55_agarrado_pelo_jogador:
  164CA  movea.w  $64(a0), a1
  164CE  jsr      sub_17A94(pc)
  164D2  jsr      chefe_recebe_dano(pc)
  164D6  jsr      chefe_agarrado_comando(pc)
  164DA  jsr      chefe_contato(pc)
  164DE  bclr.b   #$2, $37(a0)
  164E4  bne.w    loc_17AAA
  164E8  cmpi.b   #$3, $30(a0)
  164EE  beq.b    loc_164FA
  164F0  btst.b   #$0, $66(a0)
  164F6  beq.w    sub_17AAE
loc_164FA:
  164FA  rts      

ia55_levanta_ou_morre:
  164FC  tst.w    $32(a0)
  16500  ble.b    loc_16512
  16502  bset.b   #$0, $4b(a0)
  16508  subq.b   #$1, $62(a0)
  1650C  beq.w    sub_17AAE
  16510  rts      
loc_16512:
  16512  bset.b   #$0, $1(a0)
  16518  subq.b   #$1, $62(a0)
  1651C  beq.b    loc_16568
  1651E  cmpi.b   #$5a, $62(a0)
  16524  beq.b    loc_1652A
  16526  bhi.b    loc_1658A
  16528  rts      
loc_1652A:
  1652A  btst.b   #$6, $fa05.w
  16530  bne.b    sub_16542
loc_16532:
  16532  jsr      sub_092F0.l
  16538  jsr      sub_17F9C(pc)
  1653C  bsr.b    sub_16542
  1653E  jmp      sub_171F6(pc)

sub_16542:
  16542  moveq    #$0, d7
  16544  move.b   (a0), d7
  16546  subi.b   #$55, d7
  1654A  move.b   $16564(pc, d7.w), d7
  1654E  lea.l    $ff0c.w, a6
  16552  cmpi.w   #$b800, $70(a0)
  16558  beq.b    loc_1655E
  1655A  lea.l    $8(a6), a6
loc_1655E:
  1655E  jmp      pontos_soma.l
  16564  dc.b     17 0F 18 19
loc_16568:
  16568  tst.b    $5d(a0)
  1656C  bne.b    loc_16582
  1656E  btst.b   #$6, $fa05.w
  16574  beq.b    loc_16532
  16576  move.w   #$40, passos_fade.w
  1657C  move.b   #$1, saindo_da_fase.w
loc_16582:
  16582  jsr      sub_17F9C(pc)
  16586  jmp      sub_171F6(pc)
loc_1658A:
  1658A  btst.b   #$1, $62(a0)
  16590  beq.b    loc_16598
  16592  bclr.b   #$0, $1(a0)
loc_16598:
  16598  rts      

ia55_levado_no_suplex:
  1659A  movea.w  $64(a0), a1
  1659E  tst.b    $63(a0)
  165A2  beq.w    sub_166BE
  165A6  move.b   $62(a0), d7
  165AA  cmpi.b   #$57, (a0)
  165AE  bne.b    loc_16620
  165B0  cmpi.b   #$24, d7
  165B4  bcc.b    loc_165C2
  165B6  tst.w    $32(a1)
  165BA  bne.b    loc_165C2
  165BC  bclr.b   #$1, $59(a1)
loc_165C2:
  165C2  cmpi.b   #$24, d7
  165C6  beq.b    loc_165FE
  165C8  cmpi.b   #$1b, d7
  165CC  bne.b    loc_165D6
  165CE  clr.l    $24(a1)
  165D2  bra.w    sub_166BE
loc_165D6:
  165D6  cmpi.b   #$29, d7
  165DA  bcs.w    sub_16660
  165DE  bne.w    sub_166BE
  165E2  move.w   #$34, $8(a0)
  165E8  move.w   #$fffb, $24(a0)
  165EE  subi.w   #$30, $18(a0)
  165F4  move.w   #$0, d0
  165F8  move.w   #$10, d1
  165FC  bra.b    sub_16644
loc_165FE:
  165FE  move.b   #$1, $7c(a1)
  16604  move.b   #$1, $7d(a1)
  1660A  move.b   $4a(a0), $34(a0)
  16610  subq.b   #$8, $62(a0)
  16614  subq.b   #$1, $63(a0)
  16618  addq.w   #$1, $14(a0)
  1661C  bra.w    sub_16660
loc_16620:
  16620  cmpi.b   #$29, d7
  16624  bcs.b    sub_16660
  16626  bne.w    sub_166BE
  1662A  move.w   #$20, $8(a0)
  16630  move.w   #$fffb, $24(a0)
  16636  subi.w   #$40, $18(a0)
  1663C  move.w   #$8, d0
  16640  move.w   #$20, d1

sub_16644:
  16644  btst.b   #$1, $9(a1)
  1664A  beq.b    loc_16656
  1664C  neg.w    d0
  1664E  neg.w    d1
  16650  bset.b   #$1, $9(a0)
loc_16656:
  16656  move.w   d0, $1c(a0)
  1665A  add.w    d1, $10(a0)
  1665E  bra.b    sub_166BE

sub_16660:
  16660  move.w   $4c(a0), d2
  16664  cmp.w    $18(a0), d2
  16668  beq.b    loc_16670
  1666A  addq.w   #$2, $24(a0)
  1666E  bra.b    sub_166BE
loc_16670:
  16670  subq.b   #$1, $63(a0)
  16674  beq.b    loc_166AE
  16676  cmpi.b   #$1, $63(a0)
  1667C  beq.b    loc_16690
  1667E  move.w   #$fff8, $24(a0)
  16684  subq.w   #$8, $8(a0)
loc_16688:
  16688  jsr      treme_a_tela.l
  1668E  bra.b    sub_166BE
loc_16690:
  16690  asr.w    $1c(a0)
  16694  roxr.w   $1e(a0)
  16698  move.w   #$fffe, $24(a0)
  1669E  cmpi.b   #$57, (a0)
  166A2  beq.b    loc_16688
  166A4  subq.w   #$4, $32(a0)
  166A8  bgt.b    loc_166B6
  166AA  bsr.b    chefe_grito_de_morte
  166AC  bra.b    sub_166BE
loc_166AE:
  166AE  clr.l    $1c(a0)
  166B2  clr.l    $24(a0)
loc_166B6:
  166B6  moveq    #$a3, d7   ; som A3
  166B8  jsr      som_toca.l

sub_166BE:
  166BE  subq.b   #$1, $62(a0)
  166C2  beq.w    loc_166CA

sub_166C6:
  166C6  jmp      chefe_move(pc)
loc_166CA:
  166CA  jsr      sub_095E8.l
  166D0  jmp      sub_1647A(pc)

chefe_grito_de_morte:
  166D4  moveq    #$da, d7
  166D6  cmpi.b   #$58, (a0)
  166DA  bne.b    loc_166DE
  166DC  moveq    #$d5, d7
loc_166DE:
  166DE  btst.b   #$6, $fa05.w
  166E4  beq.b    loc_166FC
  166E6  tst.b    $5d(a0)
  166EA  beq.b    loc_166F6
  166EC  movea.w  $5e(a0), a6
  166F0  tst.w    $32(a6)
  166F4  bgt.b    loc_166FC
loc_166F6:
  166F6  move.b   #$1, $fa79.w
loc_166FC:
  166FC  jmp      som_toca.l

ia55_arremessado_para_tras:
  16702  movea.w  $64(a0), a1
  16706  tst.b    $63(a0)
  1670A  beq.w    sub_167E8
  1670E  move.b   $62(a0), d7
  16712  cmpi.b   #$28, d7
  16716  beq.w    loc_167C0
  1671A  cmpi.b   #$57, (a0)
  1671E  bne.b    loc_16748
  16720  cmpi.b   #$26, d7
  16724  bcc.b    loc_16732
  16726  tst.w    $32(a1)
  1672A  bne.b    loc_16732
  1672C  bclr.b   #$1, $59(a1)
loc_16732:
  16732  cmpi.b   #$26, d7
  16736  beq.b    loc_16770
  16738  cmpi.b   #$1b, d7
  1673C  bne.w    sub_167E8
  16740  clr.l    $24(a1)
  16744  bra.w    sub_167E8
loc_16748:
  16748  cmpi.b   #$24, d7
  1674C  beq.b    loc_167BC
  1674E  cmpi.b   #$20, d7
  16752  bne.w    sub_167E8
  16756  subq.w   #$5, $32(a0)
  1675A  bgt.b    loc_16760
  1675C  jsr      chefe_grito_de_morte(pc)
loc_16760:
  16760  jsr      treme_a_tela.l
  16766  move.w   #$20, $8(a0)
  1676C  moveq    #$10, d6
  1676E  bra.b    sub_167C8
loc_16770:
  16770  move.b   #$1, $7c(a1)
  16776  move.b   #$1, $7d(a1)
  1677C  move.b   $4a(a0), $34(a0)
  16782  subi.b   #$a, $62(a0)
  16788  subq.b   #$1, $63(a0)
  1678C  subq.w   #$8, $18(a0)
  16790  move.l   #$ffff0000, $1c(a0)
  16798  move.l   #$fffe0000, $24(a0)
  167A0  addq.w   #$1, $14(a0)
  167A4  btst.b   #$1, $9(a0)
  167AA  beq.b    loc_167B4
  167AC  subi.w   #$10, $10(a0)
  167B2  bra.b    sub_16828
loc_167B4:
  167B4  addi.w   #$10, $10(a0)
  167BA  bra.b    sub_16828
loc_167BC:
  167BC  moveq    #$8, d6
  167BE  bra.b    sub_167C8
loc_167C0:
  167C0  moveq    #$0, d6
  167C2  move.w   #$14, $8(a0)

sub_167C8:
  167C8  jsr      sub_16886(pc)
  167CC  subq.b   #$1, $63(a0)
  167D0  btst.b   #$1, $9(a1)
  167D6  beq.b    loc_167E0
  167D8  neg.w    d1
  167DA  bset.b   #$1, $9(a0)
loc_167E0:
  167E0  sub.w    d1, $10(a0)
  167E4  add.w    d2, $18(a0)

sub_167E8:
  167E8  cmpi.b   #$57, (a0)
  167EC  bne.b    loc_167F8
  167EE  cmpi.b   #$1d, $62(a0)
  167F4  bcc.b    sub_16802
  167F6  bra.b    sub_1683E
loc_167F8:
  167F8  cmpi.b   #$1d, $62(a0)
  167FE  beq.b    loc_16818
  16800  bcs.b    sub_1683E

sub_16802:
  16802  subq.b   #$1, $62(a0)
  16806  beq.w    loc_1680E
  1680A  jmp      chefe_move(pc)
loc_1680E:
  1680E  jsr      sub_095E8.l
  16814  jmp      sub_1647A(pc)
loc_16818:
  16818  move.l   #$fffa0000, $1c(a0)
  16820  move.l   #$fffa0000, $24(a0)

sub_16828:
  16828  moveq    #$a3, d7   ; som A3
  1682A  jsr      som_toca.l
  16830  btst.b   #$1, $9(a0)
  16836  beq.b    sub_16802
  16838  neg.l    $1c(a0)
  1683C  bra.b    sub_16802

sub_1683E:
  1683E  move.w   $4c(a0), d1
  16842  cmp.w    $18(a0), d1
  16846  bne.b    loc_16868
  16848  tst.l    $1c(a0)
  1684C  beq.b    sub_16802
  1684E  cmpi.w   #$18, $8(a0)
  16854  beq.b    loc_1685E
  16856  cmpi.w   #$1a, $8(a0)
  1685C  bne.b    loc_1686E
loc_1685E:
  1685E  clr.l    $1c(a0)
  16862  clr.l    $24(a0)
  16866  bra.b    sub_16802
loc_16868:
  16868  addq.w   #$2, $24(a0)
  1686C  bra.b    sub_16802
loc_1686E:
  1686E  moveq    #$18, d0
  16870  jsr      sub_15878(pc)
  16874  move.l   #$fffd0000, $1c(a0)
  1687C  move.l   #$fffd0000, $24(a0)
  16884  bra.b    sub_16828

sub_16886:
  16886  lea.l    $168a4(pc, d6.w), a2
  1688A  moveq    #$0, d4
  1688C  move.b   $0(a0), d4
  16890  subi.b   #$55, d4
  16894  add.w    d4, d4
  16896  move.b   (a2, d4.w), d1
  1689A  move.b   $1(a2, d4.w), d2
  1689E  ext.w    d1
  168A0  ext.w    d2
  168A2  rts      
  168A4  dc.b     10 EE 08 EA 18 F0 20 D8 10 08 10 08 0E 08 10 10
  168B4  dc.b     24 18 0E 18 18 18 20 18 28 E4 40 E8 24 E4 20 E8
  168C4  dc.b     20 F8 20 F8 20 F8 30 F0

ia55_arremessado_variante:
  168CC  movea.w  $64(a0), a1
  168D0  tst.b    $63(a0)
  168D4  beq.w    sub_16A04
  168D8  move.b   $62(a0), d7
  168DC  cmpi.b   #$57, (a0)
  168E0  bne.b    loc_1694A
  168E2  cmpi.b   #$2d, d7
  168E6  bhi.w    sub_16A04
  168EA  beq.b    loc_16936
  168EC  cmpi.b   #$29, d7
  168F0  bcc.b    loc_168FE
  168F2  tst.w    $32(a1)
  168F6  bne.b    loc_168FE
  168F8  bclr.b   #$1, $59(a1)
loc_168FE:
  168FE  cmpi.b   #$29, d7
  16902  beq.b    loc_16914
  16904  cmpi.b   #$27, d7
  16908  bne.w    sub_16968
  1690C  clr.l    $24(a1)
  16910  bra.w    sub_16968
loc_16914:
  16914  move.b   #$1, $7c(a1)
  1691A  move.b   #$1, $7d(a1)
  16920  move.b   $4a(a0), $34(a0)
  16926  subq.b   #$8, $62(a0)
  1692A  subq.b   #$1, $63(a0)
  1692E  addq.w   #$1, $14(a0)
  16932  bra.w    sub_16968
loc_16936:
  16936  move.w   #$34, $8(a0)
  1693C  moveq    #$0, d3
  1693E  moveq    #$18, d6
  16940  move.w   #$fffc, $24(a0)
  16946  bra.w    sub_169E2
loc_1694A:
  1694A  cmpi.b   #$2d, d7
  1694E  beq.w    loc_169D8
  16952  cmpi.b   #$29, d7
  16956  bhi.w    sub_16A04
  1695A  beq.b    loc_169CC
  1695C  cmpi.b   #$21, d7
  16960  bne.b    sub_16968
  16962  subi.w   #$c, $8(a0)

sub_16968:
  16968  move.w   $4c(a0), d4
  1696C  cmp.w    $18(a0), d4
  16970  beq.b    loc_1697A
  16972  addq.w   #$2, $24(a0)
  16976  bra.w    sub_16A04
loc_1697A:
  1697A  subq.b   #$1, $63(a0)
  1697E  beq.b    loc_169BA
  16980  cmpi.b   #$1, $63(a0)
  16986  beq.b    loc_16994
  16988  move.w   #$fffe, $24(a0)
  1698E  addq.w   #$4, $8(a0)
  16992  bra.b    sub_169C2
loc_16994:
  16994  jsr      treme_a_tela.l
  1699A  asr.w    $1c(a0)
  1699E  roxr.w   $1e(a0)
  169A2  move.w   #$fffa, $24(a0)
  169A8  cmpi.b   #$57, (a0)
  169AC  beq.b    sub_16A04
  169AE  subq.w   #$4, $32(a0)
  169B2  bgt.b    sub_16A04
  169B4  jsr      chefe_grito_de_morte(pc)
  169B8  bra.b    sub_16A04
loc_169BA:
  169BA  clr.l    $1c(a0)
  169BE  clr.l    $24(a0)

sub_169C2:
  169C2  moveq    #$a3, d7   ; som A3
  169C4  jsr      som_toca.l
  169CA  bra.b    sub_16A04
loc_169CC:
  169CC  move.w   #$fff8, $24(a0)
  169D2  moveq    #$7, d3
  169D4  moveq    #$20, d6
  169D6  bra.b    sub_169E2
loc_169D8:
  169D8  move.w   #$20, $8(a0)
  169DE  moveq    #$0, d3
  169E0  moveq    #$18, d6

sub_169E2:
  169E2  jsr      sub_16886(pc)
  169E6  btst.b   #$1, $9(a1)
  169EC  bne.b    loc_169F8
  169EE  neg.w    d1
  169F0  neg.w    d3
  169F2  bset.b   #$1, $9(a0)
loc_169F8:
  169F8  add.w    d1, $10(a0)
  169FC  add.w    d2, $18(a0)
  16A00  move.w   d3, $1c(a0)

sub_16A04:
  16A04  subq.b   #$1, $62(a0)
  16A08  beq.w    loc_16A10
  16A0C  jmp      chefe_move(pc)
loc_16A10:
  16A10  jsr      sub_095E8.l
  16A16  jmp      sub_1647A(pc)

sub_16A1A:
  16A1A  move.b   $fa53.w, d1
  16A1E  bne.b    loc_16A22
loc_16A20:
  16A20  rts      
loc_16A22:
  16A22  moveq    #$0, d2
  16A24  move.b   $5d(a0), d2
  16A28  bne.b    loc_16A30
  16A2A  clr.b    $fa53.w
  16A2E  bra.b    sub_16A36
loc_16A30:
  16A30  subq.b   #$1, d2
  16A32  bclr.b   d2, $fa53.w

sub_16A36:
  16A36  move.b   $30(a0), d1
  16A3A  beq.b    loc_16A20
  16A3C  cmpi.b   #$3, d1
  16A40  bcs.b    loc_16A48
  16A42  cmpi.b   #$9, d1
  16A46  bls.b    loc_16A20
loc_16A48:
  16A48  addq.w   #$4, a7
  16A4A  bclr.b   #$1, $9(a0)
  16A50  cmpi.w   #$7, fase.w
  16A56  beq.b    sub_16A84
  16A58  bset.b   #$1, $9(a0)
  16A5E  bra.b    sub_16A84

ia55_atingido_pelo_ataque_especial:
  16A60  tst.w    $54(a0)
  16A64  bne.b    loc_16AD0
  16A66  subi.w   #$a, $32(a0)
  16A6C  bgt.b    sub_16A84
  16A6E  jsr      chefe_grito_de_morte(pc)
  16A72  move.l   #$fffc0000, $1c(a0)
  16A7A  move.l   #$fffb0000, $24(a0)
  16A82  bra.b    sub_16A94

sub_16A84:
  16A84  move.l   #$fffd0000, $1c(a0)
  16A8C  move.l   #$fffb0000, $24(a0)

sub_16A94:
  16A94  clr.l    $20(a0)
  16A98  bset.b   #$2, $1(a0)
  16A9E  move.b   #$2, $63(a0)
  16AA4  move.b   #$1e, $62(a0)
  16AAA  move.b   #$3, $30(a0)
  16AB0  clr.b    $67(a0)
  16AB4  move.w   #$8, d0
  16AB8  btst.b   #$1, $9(a0)
  16ABE  beq.b    loc_16AC8
  16AC0  bset.b   #$1, d0
  16AC4  neg.l    $1c(a0)
loc_16AC8:
  16AC8  jsr      sub_1588A(pc)
  16ACC  jmp      chefe_move(pc)
loc_16AD0:
  16AD0  subq.w   #$1, $54(a0)
  16AD4  tst.b    $76(a0)
  16AD8  beq.b    loc_16AE0
  16ADA  subq.b   #$1, $76(a0)
  16ADE  beq.b    loc_16AE2
loc_16AE0:
  16AE0  rts      
loc_16AE2:
  16AE2  move.l   $4c(a0), $18(a0)
  16AE8  jmp      sub_15868(pc)

sub_16AEC:
  16AEC  bset.b   #$2, $1(a0)
  16AF2  tst.b    jogadores_ativos.w
  16AF6  bne.b    loc_16B08
  16AF8  tst.b    $30(a0)
  16AFC  beq.b    loc_16B06
  16AFE  bclr.b   #$2, $1(a0)
  16B04  addq.w   #$4, a7
loc_16B06:
  16B06  rts      
loc_16B08:
  16B08  tst.b    $fa1a.w
  16B0C  bne.b    loc_16B16
  16B0E  bclr.b   #$0, $56(a0)
  16B14  rts      
loc_16B16:
  16B16  tst.b    $fa1b.w
  16B1A  beq.b    loc_16B22
  16B1C  bclr.b   #$0, $56(a0)
loc_16B22:
  16B22  move.b   $30(a0), d1
  16B26  beq.b    loc_16B86
  16B28  bset.b   #$0, $56(a0)
  16B2E  bne.b    loc_16B86
  16B30  cmpi.b   #$a, d1
  16B34  beq.b    loc_16B86
  16B36  tst.w    $32(a0)
  16B3A  ble.b    loc_16B86
  16B3C  lea.l    jogador1.w, a6
  16B40  tst.b    $fa1c.w
  16B44  beq.b    loc_16B4A
  16B46  lea.l    $80(a6), a6
loc_16B4A:
  16B4A  move.w   a6, $70(a0)
  16B4E  move.b   #$14, $76(a0)
  16B54  move.b   #$a, $30(a0)
  16B5A  bclr.b   #$2, $1(a0)
  16B60  move.w   #$12c, $54(a0)
  16B66  tst.b    $fa1c.w
  16B6A  beq.b    loc_16B72
  16B6C  move.w   #$186, $54(a0)
loc_16B72:
  16B72  moveq    #$0, d0
  16B74  move.b   d0, $66(a0)
  16B78  move.b   d0, $67(a0)
  16B7C  move.b   d0, $68(a0)
  16B80  move.b   d0, $6a(a0)
  16B84  addq.w   #$4, a7
loc_16B86:
  16B86  rts      

ia55_atordoado_pelo_pimenteiro:
  16B88  movea.w  $70(a0), a1
  16B8C  bset.b   #$2, $1(a0)
  16B92  jsr      chefe_recebe_dano(pc)
  16B96  jsr      chefe_agarrado_comando(pc)
  16B9A  jsr      chefe_contato(pc)
  16B9E  subq.b   #$1, $62(a0)
  16BA2  beq.b    loc_16BBA
  16BA4  bclr.b   #$2, $1(a0)
  16BAA  moveq    #$0, d0
  16BAC  btst.b   #$1, $62(a0)
  16BB2  bne.b    loc_16BB6
  16BB4  moveq    #$c, d0
loc_16BB6:
  16BB6  jmp      sub_1586A(pc)
loc_16BBA:
  16BBA  clr.b    $68(a0)
  16BBE  clr.b    $67(a0)
  16BC2  jmp      sub_17AAE(pc)

sub_16BC6:
  16BC6  lea.l    $80(a0), a1
loc_16BCA:
  16BCA  tst.b    (a1)
  16BCC  beq.b    sub_16BDA
  16BCE  lea.l    $80(a1), a1
  16BD2  cmpa.w   #$d180, a1
  16BD6  bcs.b    loc_16BCA
  16BD8  rts      

sub_16BDA:
  16BDA  move.b   #$99, (a1)
  16BDE  move.w   #$225c, $e(a1)
  16BE4  move.w   $8(a0), d0
  16BE8  move.l   #$2e44a, d2
  16BEE  jsr      sub_1724C(pc)
  16BF2  move.b   $a(a0), $a(a1)
  16BF8  move.w   $10(a0), $10(a1)
  16BFE  move.w   $14(a0), $14(a1)
  16C04  move.w   $18(a0), $18(a1)
  16C0A  moveq    #$3, d1
  16C0C  tst.b    $5d(a0)
  16C10  bne.b    loc_16C1E
  16C12  moveq    #$4, d1
  16C14  cmpi.b   #$3, jogadores_ativos.w
  16C1A  beq.b    loc_16C1E
  16C1C  moveq    #$5, d1
loc_16C1E:
  16C1E  move.b   d1, $78(a1)
  16C22  rts      

sub_16C24:
  16C24  subq.b   #$1, $78(a0)
  16C28  beq.w    sub_171F6
  16C2C  rts      

sub_16C2E:
  16C2E  lea.l    $80(a0), a1
loc_16C32:
  16C32  tst.b    (a1)
  16C34  beq.b    loc_16C42
  16C36  lea.l    $80(a1), a1
  16C3A  cmpa.w   #$d180, a1
  16C3E  bcs.b    loc_16C32
  16C40  rts      
loc_16C42:
  16C42  move.b   #$98, (a1)
  16C46  move.w   #$225c, $e(a1)
  16C4C  moveq    #$24, d0
  16C4E  move.l   #$2e44a, d2
  16C54  jsr      sub_17238(pc)
  16C58  exg.l    a0, a1
  16C5A  bsr.b    sub_16C6E
  16C5C  exg.l    a0, a1
  16C5E  rts      

sub_16C60:
  16C60  movea.w  $6e(a0), a1
  16C64  cmpi.b   #$2, $30(a1)
  16C6A  bne.w    sub_171F6

sub_16C6E:
  16C6E  bset.b   #$0, $1(a0)
  16C74  move.b   $a(a1), d1
  16C78  cmpi.b   #$3, d1
  16C7C  bcs.b    loc_16CAC
  16C7E  cmpi.b   #$5, d1
  16C82  bcc.b    loc_16C88
  16C84  moveq    #$24, d0
  16C86  bra.b    sub_16C96
loc_16C88:
  16C88  cmpi.b   #$c, d1
  16C8C  bcs.b    loc_16CAC
  16C8E  cmpi.b   #$e, d1
  16C92  bcc.b    loc_16CAC
  16C94  moveq    #$28, d0

sub_16C96:
  16C96  bclr.b   #$0, $1(a0)
  16C9C  btst.b   #$1, $9(a1)
  16CA2  bne.b    loc_16CA8
  16CA4  bset.b   #$1, d0
loc_16CA8:
  16CA8  move.b   d0, $9(a0)
loc_16CAC:
  16CAC  move.w   $10(a1), $10(a0)
  16CB2  move.w   $14(a1), d0
  16CB6  addq.w   #$4, d0
  16CB8  move.w   d0, $14(a0)
  16CBC  move.w   $18(a1), $18(a0)
  16CC2  cmpi.b   #$3, $a(a1)
  16CC8  beq.b    loc_16CD4
  16CCA  cmpi.b   #$c, $a(a1)
  16CD0  beq.b    loc_16CD4
loc_16CD2:
  16CD2  rts      
loc_16CD4:
  16CD4  cmpi.b   #$1, $d(a1)
  16CDA  bne.b    loc_16CD2
  16CDC  moveq    #$b4, d7   ; som B4
  16CDE  jmp      som_toca.l
