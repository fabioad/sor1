; Bongo (objeto $57) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (Bongo) ----
; Guarda a altura do chao, escolhe o alvo, le vida e dano.
  1750A  lea.l    $2f4de.l, a6
  17510  move.l   $18(a0), $4c(a0)
  17516  jsr      $17f2e(pc)
  1751A  bsr.b    loc_1753A
  1751C  move.w   a1, $64(a0)
  17520  move.b   #$c, $1(a0)
  17526  jsr      chefe_le_parametros(pc)
  1752A  lea.l    $2ef62.l, a1
  17530  move.w   #$225c, d1
  17534  jmp      $b1d6.l

; ---- estado 01: anda ate o alvo ----
; 0,5 a 1 px/quadro. A menos de 0xB0 pixels prepara a investida (02); vira devagar (10 quadros).
  175BA  andi.b   #$1, $37(a0)
  175C0  jsr      $1753a(pc)
  175C4  bclr.b   #$0, $4b(a0)
  175CA  jsr      $17af6(pc)
  175CE  jsr      chefe_recebe_dano(pc)
  175D2  jsr      chefe_agarrado_comando(pc)
  175D6  jsr      chefe_contato(pc)
  175DA  tst.b    $67(a0)
  175DE  bne.w    loc_17672
  175E2  move.l   #$8000, $1c(a0)
  175EA  cmpi.b   #$2, $5d(a0)
  175F0  bne.b    loc_175FA
  175F2  move.l   #$10000, $1c(a0)
loc_175FA:
  175FA  btst.b   #$1, $9(a0)
  17600  beq.b    loc_1760E
  17602  tst.b    $60(a0)
  17606  beq.b    loc_1765E
  17608  not.w    $1c(a0)
  1760C  bra.b    loc_17614
loc_1760E:
  1760E  tst.b    $60(a0)
  17612  bne.b    loc_1765E
loc_17614:
  17614  cmpi.w   #$50, $52(a0)
  1761A  bcs.b    loc_17630
  1761C  cmpi.w   #$60, $52(a0)
  17622  bcc.b    loc_17628
  17624  moveq    #$0, d0
  17626  bra.b    loc_1763E
loc_17628:
  17628  move.l   #$8000, d0
  1762E  bra.b    loc_17636
loc_17630:
  17630  move.l   #$ffff8000, d0
loc_17636:
  17636  tst.b    $61(a0)
  1763A  beq.b    loc_1763E
  1763C  neg.l    d0
loc_1763E:
  1763E  move.l   d0, $20(a0)
  17642  cmpi.w   #$b0, $50(a0)
  17648  bcs.b    loc_1764E
  1764A  jmp      $17744(pc)
loc_1764E:
  1764E  moveq    #$24, d0
  17650  move.b   #$5, $68(a0)
  17656  addq.b   #$1, $30(a0)
  1765A  jmp      $17a24(pc)
loc_1765E:
  1765E  jsr      $17b42(pc)
  17662  addq.b   #$1, $67(a0)
  17666  move.b   #$a, $68(a0)
  1766C  moveq    #$30, d0
  1766E  jmp      $1588a(pc)
loc_17672:
  17672  subq.b   #$1, $68(a0)
  17676  beq.b    loc_1767A
  17678  rts      
loc_1767A:
  1767A  clr.b    $67(a0)
  1767E  jmp      $15888(pc)

; ---- estado 02: cospe fogo e investe ----
; Toca B6, cria o fogo (objeto 97) e corre acelerando ate 6 px/quadro, perseguindo em Y.
  17682  andi.b   #$1, $37(a0)
  17688  jsr      $1753a(pc)
  1768C  bclr.b   #$0, $4b(a0)
  17692  jsr      $17af6(pc)
  17696  jsr      chefe_recebe_dano(pc)
  1769A  jsr      chefe_agarrado_comando(pc)
  1769E  jsr      chefe_contato(pc)
  176A2  lea.l    $176aa(pc), a5
  176A6  jmp      despacha_subestado_67(pc)

; ---- estado 03: derrubado ----
; Queda dos chefes; quica com o som A3. Com vida <= 0 vai para 05 (explosao/fim).
  163D0  movea.w  $70(a0), a1
  163D4  jsr      $17a94(pc)
  163D8  move.b   $63(a0), d1
  163DC  beq.b    loc_16426
  163DE  move.l   $4c(a0), d2
  163E2  cmp.l    $18(a0), d2
  163E6  beq.b    loc_16400
  163E8  addi.l   #$10000, $24(a0)
  163F0  bne.b    loc_16440
  163F2  cmpi.b   #$2, d1
  163F6  bne.b    loc_16440
  163F8  addi.w   #$c, $8(a0)
  163FE  bra.b    loc_16440
loc_16400:
  16400  subq.b   #$1, $63(a0)
  16404  beq.b    loc_1641C
  16406  move.l   #$fffd0000, $24(a0)
  1640E  addq.w   #$4, $8(a0)
loc_16412:
  16412  moveq    #$a3, d7
  16414  jsr      som_toca.l
  1641A  bra.b    loc_16440
loc_1641C:
  1641C  clr.l    $1c(a0)
  16420  clr.l    $24(a0)
  16424  bra.b    loc_16412
loc_16426:
  16426  cmpi.w   #$a, $8(a0)
  1642C  bhi.b    loc_16440
  1642E  btst.b   #$0, $62(a0)
  16434  beq.b    loc_1643C
  16436  subq.w   #$2, $10(a0)
  1643A  bra.b    loc_16440
loc_1643C:
  1643C  addq.w   #$2, $10(a0)
loc_16440:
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
  16466  jmp      $1586a(pc)
loc_1646A:
  1646A  moveq    #$10, d0
  1646C  jmp      $1586a(pc)
loc_16470:
  16470  cmpi.w   #$a, $8(a0)
  16476  bls.w    loc_17AAE
  1647A  clr.b    $66(a0)
  1647E  move.b   #$5, $30(a0)
  16484  tst.w    $32(a0)
  16488  ble.b    loc_16498
  1648A  move.b   #$8, $62(a0)
  16490  move.w   #$1c, d0
  16494  jmp      $1588a(pc)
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

; ---- estado 04: agarrado pelo jogador ----
; Segue os comandos de $7D do jogador.
  164CA  movea.w  $64(a0), a1
  164CE  jsr      $17a94(pc)
  164D2  jsr      chefe_recebe_dano(pc)
  164D6  jsr      chefe_agarrado_comando(pc)
  164DA  jsr      chefe_contato(pc)
  164DE  bclr.b   #$2, $37(a0)
  164E4  bne.w    loc_17AAA
  164E8  cmpi.b   #$3, $30(a0)
  164EE  beq.b    loc_164FA
  164F0  btst.b   #$0, $66(a0)
  164F6  beq.w    loc_17AAE
loc_164FA:
  164FA  rts      

; ---- estado 05: levanta ou morre ----
; Vivo: espera e volta a 01. Morto: pisca, soma pontos e, se e o ultimo chefe, encerra a fase ($FA71).
  164FC  tst.w    $32(a0)
  16500  ble.b    loc_16512
  16502  bset.b   #$0, $4b(a0)
  16508  subq.b   #$1, $62(a0)
  1650C  beq.w    loc_17AAE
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
  16530  bne.b    loc_16542
loc_16532:
  16532  jsr      $92f0.l
  16538  jsr      $17f9c(pc)
  1653C  bsr.b    loc_16542
  1653E  jmp      $171f6(pc)
loc_16542:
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
        ...
loc_16568:
  16568  tst.b    $5d(a0)
  1656C  bne.b    loc_16582
  1656E  btst.b   #$6, $fa05.w
  16574  beq.b    loc_16532
  16576  move.w   #$40, passos_fade.w
  1657C  move.b   #$1, saindo_da_fase.w
loc_16582:
  16582  jsr      $17f9c(pc)
  16586  jmp      $171f6(pc)
loc_1658A:
  1658A  btst.b   #$1, $62(a0)
  16590  beq.b    loc_16598
  16592  bclr.b   #$0, $1(a0)
loc_16598:
  16598  rts      

; ---- estado 06: levado no suplex ----
; Segue os quadros do suplex e tira 4 de vida no impacto.
  1659A  movea.w  $64(a0), a1
  1659E  tst.b    $63(a0)
  165A2  beq.w    loc_166BE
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
  165D2  bra.w    loc_166BE
loc_165D6:
  165D6  cmpi.b   #$29, d7
  165DA  bcs.w    loc_16660
  165DE  bne.w    loc_166BE
  165E2  move.w   #$34, $8(a0)
  165E8  move.w   #$fffb, $24(a0)
  165EE  subi.w   #$30, $18(a0)
  165F4  move.w   #$0, d0
  165F8  move.w   #$10, d1
  165FC  bra.b    loc_16644
loc_165FE:
  165FE  move.b   #$1, $7c(a1)
  16604  move.b   #$1, $7d(a1)
  1660A  move.b   $4a(a0), $34(a0)
  16610  subq.b   #$8, $62(a0)
  16614  subq.b   #$1, $63(a0)
  16618  addq.w   #$1, $14(a0)
  1661C  bra.w    loc_16660
loc_16620:
  16620  cmpi.b   #$29, d7
  16624  bcs.b    loc_16660
  16626  bne.w    loc_166BE
  1662A  move.w   #$20, $8(a0)
  16630  move.w   #$fffb, $24(a0)
  16636  subi.w   #$40, $18(a0)
  1663C  move.w   #$8, d0
  16640  move.w   #$20, d1
loc_16644:
  16644  btst.b   #$1, $9(a1)
  1664A  beq.b    loc_16656
  1664C  neg.w    d0
  1664E  neg.w    d1
  16650  bset.b   #$1, $9(a0)
loc_16656:
  16656  move.w   d0, $1c(a0)
  1665A  add.w    d1, $10(a0)
  1665E  bra.b    loc_166BE
loc_16660:
  16660  move.w   $4c(a0), d2
  16664  cmp.w    $18(a0), d2
  16668  beq.b    loc_16670
  1666A  addq.w   #$2, $24(a0)
  1666E  bra.b    loc_166BE
loc_16670:
  16670  subq.b   #$1, $63(a0)
  16674  beq.b    loc_166AE
  16676  cmpi.b   #$1, $63(a0)
  1667C  beq.b    loc_16690
  1667E  move.w   #$fff8, $24(a0)
  16684  subq.w   #$8, $8(a0)
loc_16688:
  16688  jsr      treme_a_tela.l
  1668E  bra.b    loc_166BE
loc_16690:
  16690  asr.w    $1c(a0)
  16694  roxr.w   $1e(a0)
  16698  move.w   #$fffe, $24(a0)
  1669E  cmpi.b   #$57, (a0)
  166A2  beq.b    loc_16688
  166A4  subq.w   #$4, $32(a0)
  166A8  bgt.b    loc_166B6
  166AA  bsr.b    chefe_grito_de_morte
  166AC  bra.b    loc_166BE
loc_166AE:
  166AE  clr.l    $1c(a0)
  166B2  clr.l    $24(a0)
loc_166B6:
  166B6  moveq    #$a3, d7
  166B8  jsr      som_toca.l
loc_166BE:
  166BE  subq.b   #$1, $62(a0)
  166C2  beq.w    loc_166CA
  166C6  jmp      chefe_move(pc)
loc_166CA:
  166CA  jsr      $95e8.l
  166D0  jmp      $1647a(pc)

; ---- estado 07: arremessado para tras ----
; Segue o arremesso do jogador e tira 5 de vida.
  16702  movea.w  $64(a0), a1
  16706  tst.b    $63(a0)
  1670A  beq.w    loc_167E8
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
  1673C  bne.w    loc_167E8
  16740  clr.l    $24(a1)
  16744  bra.w    loc_167E8
loc_16748:
  16748  cmpi.b   #$24, d7
  1674C  beq.b    loc_167BC
  1674E  cmpi.b   #$20, d7
  16752  bne.w    loc_167E8
  16756  subq.w   #$5, $32(a0)
  1675A  bgt.b    loc_16760
  1675C  jsr      chefe_grito_de_morte(pc)
loc_16760:
  16760  jsr      treme_a_tela.l
  16766  move.w   #$20, $8(a0)
  1676C  moveq    #$10, d6
  1676E  bra.b    loc_167C8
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
  167B2  bra.b    loc_16828
loc_167B4:
  167B4  addi.w   #$10, $10(a0)
  167BA  bra.b    loc_16828
loc_167BC:
  167BC  moveq    #$8, d6
  167BE  bra.b    loc_167C8
loc_167C0:
  167C0  moveq    #$0, d6
  167C2  move.w   #$14, $8(a0)
loc_167C8:
  167C8  jsr      $16886(pc)
  167CC  subq.b   #$1, $63(a0)
  167D0  btst.b   #$1, $9(a1)
  167D6  beq.b    loc_167E0
  167D8  neg.w    d1
  167DA  bset.b   #$1, $9(a0)
loc_167E0:
  167E0  sub.w    d1, $10(a0)
  167E4  add.w    d2, $18(a0)
loc_167E8:
  167E8  cmpi.b   #$57, (a0)
  167EC  bne.b    loc_167F8
  167EE  cmpi.b   #$1d, $62(a0)
  167F4  bcc.b    loc_16802
  167F6  bra.b    loc_1683E
loc_167F8:
  167F8  cmpi.b   #$1d, $62(a0)
  167FE  beq.b    loc_16818
  16800  bcs.b    loc_1683E
loc_16802:
  16802  subq.b   #$1, $62(a0)
  16806  beq.w    loc_1680E
  1680A  jmp      chefe_move(pc)
loc_1680E:
  1680E  jsr      $95e8.l
  16814  jmp      $1647a(pc)
loc_16818:
  16818  move.l   #$fffa0000, $1c(a0)
  16820  move.l   #$fffa0000, $24(a0)
loc_16828:
  16828  moveq    #$a3, d7
  1682A  jsr      som_toca.l
  16830  btst.b   #$1, $9(a0)
  16836  beq.b    loc_16802
  16838  neg.l    $1c(a0)
  1683C  bra.b    loc_16802
loc_1683E:
  1683E  move.w   $4c(a0), d1
  16842  cmp.w    $18(a0), d1
  16846  bne.b    loc_16868
  16848  tst.l    $1c(a0)
  1684C  beq.b    loc_16802
  1684E  cmpi.w   #$18, $8(a0)
  16854  beq.b    loc_1685E
  16856  cmpi.w   #$1a, $8(a0)
  1685C  bne.b    loc_1686E
loc_1685E:
  1685E  clr.l    $1c(a0)
  16862  clr.l    $24(a0)
  16866  bra.b    loc_16802
loc_16868:
  16868  addq.w   #$2, $24(a0)
  1686C  bra.b    loc_16802
loc_1686E:
  1686E  moveq    #$18, d0
  16870  jsr      $15878(pc)
  16874  move.l   #$fffd0000, $1c(a0)
  1687C  move.l   #$fffd0000, $24(a0)
  16884  bra.b    loc_16828

; ---- estado 08: arremessado (variante) ----
; Arremesso alto; tira 4 de vida no impacto.
  168CC  movea.w  $64(a0), a1
  168D0  tst.b    $63(a0)
  168D4  beq.w    loc_16A04
  168D8  move.b   $62(a0), d7
  168DC  cmpi.b   #$57, (a0)
  168E0  bne.b    loc_1694A
  168E2  cmpi.b   #$2d, d7
  168E6  bhi.w    loc_16A04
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
  16908  bne.w    loc_16968
  1690C  clr.l    $24(a1)
  16910  bra.w    loc_16968
loc_16914:
  16914  move.b   #$1, $7c(a1)
  1691A  move.b   #$1, $7d(a1)
  16920  move.b   $4a(a0), $34(a0)
  16926  subq.b   #$8, $62(a0)
  1692A  subq.b   #$1, $63(a0)
  1692E  addq.w   #$1, $14(a0)
  16932  bra.w    loc_16968
loc_16936:
  16936  move.w   #$34, $8(a0)
  1693C  moveq    #$0, d3
  1693E  moveq    #$18, d6
  16940  move.w   #$fffc, $24(a0)
  16946  bra.w    loc_169E2
loc_1694A:
  1694A  cmpi.b   #$2d, d7
  1694E  beq.w    loc_169D8
  16952  cmpi.b   #$29, d7
  16956  bhi.w    loc_16A04
  1695A  beq.b    loc_169CC
  1695C  cmpi.b   #$21, d7
  16960  bne.b    loc_16968
  16962  subi.w   #$c, $8(a0)
loc_16968:
  16968  move.w   $4c(a0), d4
  1696C  cmp.w    $18(a0), d4
  16970  beq.b    loc_1697A
  16972  addq.w   #$2, $24(a0)
  16976  bra.w    loc_16A04
loc_1697A:
  1697A  subq.b   #$1, $63(a0)
  1697E  beq.b    loc_169BA
  16980  cmpi.b   #$1, $63(a0)
  16986  beq.b    loc_16994
  16988  move.w   #$fffe, $24(a0)
  1698E  addq.w   #$4, $8(a0)
  16992  bra.b    loc_169C2
loc_16994:
  16994  jsr      treme_a_tela.l
  1699A  asr.w    $1c(a0)
  1699E  roxr.w   $1e(a0)
  169A2  move.w   #$fffa, $24(a0)
  169A8  cmpi.b   #$57, (a0)
  169AC  beq.b    loc_16A04
  169AE  subq.w   #$4, $32(a0)
  169B2  bgt.b    loc_16A04
  169B4  jsr      chefe_grito_de_morte(pc)
  169B8  bra.b    loc_16A04
loc_169BA:
  169BA  clr.l    $1c(a0)
  169BE  clr.l    $24(a0)
loc_169C2:
  169C2  moveq    #$a3, d7
  169C4  jsr      som_toca.l
  169CA  bra.b    loc_16A04
loc_169CC:
  169CC  move.w   #$fff8, $24(a0)
  169D2  moveq    #$7, d3
  169D4  moveq    #$20, d6
  169D6  bra.b    loc_169E2
loc_169D8:
  169D8  move.w   #$20, $8(a0)
  169DE  moveq    #$0, d3
  169E0  moveq    #$18, d6
loc_169E2:
  169E2  jsr      $16886(pc)
  169E6  btst.b   #$1, $9(a1)
  169EC  bne.b    loc_169F8
  169EE  neg.w    d1
  169F0  neg.w    d3
  169F2  bset.b   #$1, $9(a0)
loc_169F8:
  169F8  add.w    d1, $10(a0)
  169FC  add.w    d2, $18(a0)
  16A00  move.w   d3, $1c(a0)
loc_16A04:
  16A04  subq.b   #$1, $62(a0)
  16A08  beq.w    loc_16A10
  16A0C  jmp      chefe_move(pc)
loc_16A10:
  16A10  jsr      $95e8.l
  16A16  jmp      $1647a(pc)

; ---- estado 09: atordoado pelo pimenteiro ----
; 30 quadros alternando dois quadros de animacao.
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
  16BB6  jmp      $1586a(pc)
loc_16BBA:
  16BBA  clr.b    $68(a0)
  16BBE  clr.b    $67(a0)
  16BC2  jmp      $17aae(pc)

; ---- estado 0A: atingido pelo ataque especial ----
; Espera o especial (300 ou 390 quadros), perde 10 de vida e cai.
  16A60  tst.w    $54(a0)
  16A64  bne.b    loc_16AD0
  16A66  subi.w   #$a, $32(a0)
  16A6C  bgt.b    loc_16A84
  16A6E  jsr      chefe_grito_de_morte(pc)
  16A72  move.l   #$fffc0000, $1c(a0)
  16A7A  move.l   #$fffb0000, $24(a0)
  16A82  bra.b    loc_16A94
loc_16A84:
  16A84  move.l   #$fffd0000, $1c(a0)
  16A8C  move.l   #$fffb0000, $24(a0)
loc_16A94:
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
  16AC8  jsr      $1588a(pc)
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
  16AE8  jmp      $15868(pc)
