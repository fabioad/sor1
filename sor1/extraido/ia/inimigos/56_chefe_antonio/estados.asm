; Antonio (objeto $56) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (Antonio) ----
; Guarda a altura do chao, escolhe o alvo, le vida e dano.
  16D0A  move.b   #$c, $1(a0)
  16D10  move.l   $18(a0), $4c(a0)
  16D16  jsr      $17f2e(pc)
  16D1A  bsr.b    loc_16D40
  16D1C  move.w   a1, $64(a0)
  16D20  move.b   #$c, $1(a0)
  16D26  jsr      chefe_le_parametros(pc)
  16D2A  move.b   $4a(a0), $34(a0)
  16D30  lea.l    $2e8b4.l, a1
  16D36  move.w   #$225c, d1
  16D3A  jmp      $b1d6.l

; ---- estado 01: persegue e usa o bumerangue ----
; Mantem o bumerangue (objeto 96), corre para alinhar a 4 px/quadro, arremessa entre 0x28 e 0x78 e chuta de perto com o som A6 (02). Subestado em $67.
  16DA0  andi.b   #$1, $37(a0)
  16DA6  bsr.b    loc_16D40
  16DA8  jsr      $179f8(pc)
  16DAC  jsr      $17b0c(pc)
  16DB0  jsr      chefe_recebe_dano(pc)
  16DB4  jsr      chefe_agarrado_comando(pc)
  16DB8  jsr      chefe_contato(pc)
  16DBC  cmpi.b   #$6, $67(a0)
  16DC2  bcc.b    loc_16DE6
  16DC4  movea.w  $6e(a0), a2
  16DC8  tst.b    (a2)
  16DCA  beq.b    loc_16DE2
  16DCC  tst.b    $30(a2)
  16DD0  beq.b    loc_16DE6
  16DD2  cmpi.b   #$6, $67(a0)
  16DD8  beq.b    loc_16DE6
  16DDA  cmpi.b   #$7, $67(a0)
  16DE0  beq.b    loc_16DE6
loc_16DE2:
  16DE2  jsr      $17206(pc)
loc_16DE6:
  16DE6  andi.b   #$fe, $6a(a0)
  16DEC  move.w   $28(a0), d1
  16DF0  cmpi.w   #$80, d1
  16DF4  blt.b    loc_16DFC
  16DF6  cmpi.w   #$1c0, d1
  16DFA  blt.b    loc_16E54
loc_16DFC:
  16DFC  move.l   #$40000, $1c(a0)
  16E04  cmpi.w   #$120, d1
  16E08  blt.b    loc_16E0E
  16E0A  neg.l    $1c(a0)
loc_16E0E:
  16E0E  move.l   #$40000, $20(a0)
  16E16  cmpi.w   #$38, $14(a1)
  16E1C  bcs.b    loc_16E22
  16E1E  neg.l    $20(a0)
loc_16E22:
  16E22  move.b   #$48, $5c(a0)
  16E28  cmpi.b   #$2, $5d(a0)
  16E2E  bne.b    loc_16E36
  16E30  move.b   #$46, $5c(a0)
loc_16E36:
  16E36  move.b   #$9, $67(a0)
  16E3C  moveq    #$28, d0
  16E3E  cmp.w    $8(a0), d0
  16E42  beq.b    loc_16E50
  16E44  cmpi.w   #$2a, $8(a0)
  16E4A  beq.b    loc_16E50
  16E4C  jsr      $1588a(pc)
loc_16E50:
  16E50  jmp      chefe_move(pc)
loc_16E54:
  16E54  tst.b    $77(a0)
  16E58  bne.w    loc_16F3A
  16E5C  move.w   $50(a0), d2
  16E60  cmpi.w   #$78, d2
  16E64  bcc.b    loc_16E6C
  16E66  bset.b   #$0, $6a(a0)
loc_16E6C:
  16E6C  cmpi.b   #$8, $67(a0)
  16E72  beq.b    loc_16EAE
  16E74  cmpi.w   #$78, d2
  16E78  bcc.b    loc_16EAE
  16E7A  cmpi.w   #$28, d2
  16E7E  bcs.b    loc_16EAE
  16E80  cmpi.w   #$14, $52(a0)
  16E86  bcc.b    loc_16EAE
  16E88  move.b   #$8, $67(a0)
  16E8E  move.l   #$40000, $1c(a0)
  16E96  tst.b    $60(a0)
  16E9A  beq.b    loc_16EA0
  16E9C  neg.l    $1c(a0)
loc_16EA0:
  16EA0  tst.w    $8(a0)
  16EA4  beq.b    loc_16EAA
  16EA6  jsr      $15888(pc)
loc_16EAA:
  16EAA  jmp      chefe_move(pc)
loc_16EAE:
  16EAE  move.w   $1c(a1), d1
  16EB2  beq.b    loc_16EC8
  16EB4  tst.b    $60(a0)
  16EB8  beq.b    loc_16EBC
  16EBA  neg.w    d1
loc_16EBC:
  16EBC  tst.w    d1
  16EBE  bmi.b    loc_16EF0
  16EC0  cmpi.w   #$50, d2
  16EC4  bcc.b    loc_16F3A
  16EC6  bra.b    loc_16EF6
loc_16EC8:
  16EC8  tst.b    $60(a0)
  16ECC  beq.b    loc_16ED8
  16ECE  btst.b   #$1, $31(a1)
  16ED4  bne.b    loc_16EE8
  16ED6  bra.b    loc_16EE0
loc_16ED8:
  16ED8  btst.b   #$1, $31(a1)
  16EDE  beq.b    loc_16EE8
loc_16EE0:
  16EE0  cmpi.w   #$50, d2
  16EE4  bcc.b    loc_16F3A
  16EE6  bra.b    loc_16EF6
loc_16EE8:
  16EE8  cmpi.w   #$68, d2
  16EEC  bcc.b    loc_16F3A
  16EEE  bra.b    loc_16EF6
loc_16EF0:
  16EF0  cmpi.w   #$78, d2
  16EF4  bcc.b    loc_16F3A
loc_16EF6:
  16EF6  move.w   $52(a0), d0
  16EFA  tst.b    $61(a0)
  16EFE  beq.b    loc_16F08
  16F00  cmpi.w   #$8, d0
  16F04  bcc.b    loc_16F3A
  16F06  bra.b    loc_16F0E
loc_16F08:
  16F08  cmpi.w   #$10, d0
  16F0C  bcc.b    loc_16F3A
loc_16F0E:
  16F0E  clr.b    $67(a0)
  16F12  clr.b    $78(a0)
  16F16  addq.b   #$1, $30(a0)
  16F1A  moveq    #$a6, d7
  16F1C  jsr      som_toca.l
  16F22  move.b   $a(a0), d7
  16F26  moveq    #$4, d0
  16F28  jsr      $1588a(pc)
  16F2C  cmpi.b   #$2, d7
  16F30  beq.b    loc_16F38
  16F32  move.b   #$1, $a(a0)
loc_16F38:
  16F38  rts      
loc_16F3A:
  16F3A  lea.l    $16f42(pc), a5
  16F3E  jmp      despacha_subestado_67(pc)

; ---- estado 02: chute ----
; Chute de 8 quadros; volta a 01.
  171CC  andi.b   #$1, $37(a0)
  171D2  jsr      chefe_recebe_dano(pc)
  171D6  jsr      chefe_agarrado_comando(pc)
  171DA  jsr      chefe_contato(pc)
  171DE  cmpi.w   #$1, d7
  171E2  bne.b    loc_171EA
  171E4  move.b   #$1, $7d(a1)
loc_171EA:
  171EA  cmpi.b   #$8, $a(a0)
  171F0  beq.w    loc_17AAE
  171F4  rts      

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
