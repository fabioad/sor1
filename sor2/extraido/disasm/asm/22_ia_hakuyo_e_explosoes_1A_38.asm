; 22_ia_hakuyo_e_explosoes_1A_38: IA: hakuyo e explosoes 1A 38
; ROM 0x184D2 a 0x1907D
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.

  184D2  dc       0001 8752 0000 e908 0000 e7e0 0000 e692 0000 e964 0000 ebb0 0000 ec54 0000 ec9e
  184F2  dc       0000 ed46 0001 851e 0000 f03a 0000 f03a 0001 8b7c 0000 f03a 0001 8a54 0001 8b44
  18512  dc       0000 e63e 0001 8bce 0001 8bf4

ia1A_entrada:
  1851E  clr.w    d0
  18520  move.b   $df(a2), d0
  18524  cmpi.b   #$a, d0
  18528  bls.b    loc_1852E
  1852A  move.b   #$a, d0
loc_1852E:
  1852E  lsl.w    #$5, d0
  18530  lea.l    $1857c(pc, d0.w), a0
  18534  lea.l    $e0(a2), a1
  18538  moveq    #$1f, d0
loc_1853A:
  1853A  move.b   (a0)+, (a1)+
  1853C  dbra     d0, loc_1853A
  18540  move.w   $ce(a2), d0
  18544  clr.w    $ce(a2)
  18548  tst.b    d0
  1854A  beq.w    loc_18560
  1854E  subq.b   #$1, d0
  18550  beq.w    loc_186DC
  18554  subq.b   #$1, d0
  18556  beq.w    loc_186FA
  1855A  subq.b   #$1, d0
  1855C  beq.w    loc_18726
loc_18560:
  18560  bclr.b   #$0, $de(a2)
  18566  move.w   #$2, $0(a2)
  1856C  andi.w   #$1, $e(a2)
  18572  ori.w    #$0, $e(a2)
  18578  bra.w    ia1A_decide_e_anda
  1857C  dc       1405 1414 6300 1e28 3c1e 0602 3206 0450 1428 3204 2828 0602 1e14 0602 3c1e 0000
  1859C  dc       1405 1414 6300 1e28 321e 0802 3208 0650 1428 3205 2832 0802 1e14 0803 2814 0000
  185BC  dc       1405 1414 6300 1e28 1e1e 0e04 4614 0a50 1428 3209 3c46 0d04 1e1e 1404 160c 1010
  185DC  dc       1405 1414 6300 1e28 281e 0f04 4615 0846 2828 3209 3c46 0d04 1e1e 1604 140a 2020
  185FC  dc       1405 140f 6300 1e28 281e 1004 4616 0846 2828 3209 3c3c 0e04 1e1e 1804 1208 6040
  1861C  dc       1405 140f 6300 1e28 281e 1104 4617 0846 2828 3209 413c 0e04 1e1e 1a04 1007 8050
  1863C  dc       140a 190a 6300 1e28 281e 1204 4618 0846 281e 3209 4132 0f05 1e1e 1c04 0e06 c060
  1865C  dc       140a 190a 6300 1e28 281e 1304 4619 0846 281e 320c 4632 1406 1e1e 1e04 0c05 dd80
  1867C  dc       140a 190a 6300 1e28 281e 1404 461a 083c 281e 320e 4632 1607 1e1e 1f04 0a03 eea0
  1869C  dc       140a 190a 6300 1e28 281e 1504 461b 083c 281e 3210 4632 1808 1e1e 2004 0401 ffc0
  186BC  dc       140a 190a 6300 1e28 281e 1c04 4622 083c 281e 3214 4632 2008 1e1e 2204 0101 ffd0
loc_186DC:
  186DC  bclr.b   #$0, $de(a2)
  186E2  move.w   #$22, $0(a2)
  186E8  andi.w   #$1, $e(a2)
  186EE  ori.w    #$8, $e(a2)
  186F4  jmp      estado_espera_jogador.l
loc_186FA:
  186FA  move.l   #$ff000000, $5e(a2)
  18702  addi.l   #$ff000000, $6(a2)
  1870A  bset.b   #$7, $a(a2)
  18710  move.w   #$24, $0(a2)
  18716  andi.w   #$1, $e(a2)
  1871C  ori.w    #$8, $e(a2)
  18722  bra.w    ia1A_espera_e_pula
loc_18726:
  18726  move.l   #$ff000000, $5e(a2)
  1872E  addi.l   #$ff000000, $6(a2)
  18736  bset.b   #$7, $a(a2)
  1873C  move.w   #$26, $0(a2)
  18742  andi.w   #$1, $e(a2)
  18748  ori.w    #$8, $e(a2)
  1874E  bra.w    ia1A_entra_saltando

ia1A_decide_e_anda:
  18752  jsr      recebe_golpe.l
  18758  jsr      confere_agarrao.l
  1875E  jsr      alvo_vulneravel_mais_proximo.l
  18764  bcs.w    loc_187A2
  18768  jsr      vira_para_o_alvo.l
loc_1876E:
  1876E  move.w   $ce(a2), d4
  18772  add.w    d4, d4
  18774  lea.l    $1877c(pc, d4.w), a1
  18778  adda.w   (a1), a1
  1877A  jmp      (a1)
  1877C  dc       0076 0102 00f2 00a8 0094 00c0 00d4 000a 010e 011a 0148 0178
  18794  jsr      tatica_5_foge.l
  1879A  jsr      alvo_mais_proximo.l
  187A0  bra.b    loc_1876E
loc_187A2:
  187A2  jsr      alvo_mais_proximo.l
  187A8  bcs.w    loc_187D6
  187AC  jsr      vira_para_o_alvo.l
  187B2  move.w   #$2, $d0(a2)
  187B8  move.w   #$98, d0
  187BC  jsr      direcao_mantendo_distancia.l
  187C2  bcs.b    loc_187F2
  187C4  tst.w    d0
  187C6  bmi.b    loc_187F2
  187C8  move.w   d0, $d2(a2)
  187CC  move.w   #$c, $d6(a2)
  187D2  bra.w    loc_1889A
loc_187D6:
  187D6  cmpi.w   #$1, $d0(a2)
  187DC  beq.b    loc_187EC
  187DE  move.w   $ce(a2), d0
  187E2  beq.w    loc_187F2
  187E6  subq.w   #$1, d0
  187E8  beq.w    loc_1889A
loc_187EC:
  187EC  jmp      volta_para_a_tela.l
loc_187F2:
  187F2  andi.w   #$1, $e(a2)
  187F8  ori.w    #$0, $e(a2)
  187FE  move.l   #$0, $44(a2)
  18806  move.l   #$0, $40(a2)
loc_1880E:
  1880E  subq.w   #$1, $d0(a2)
  18812  bmi.w    loc_1892C
  18816  rts
  18818  move.w   $d4(a2), d0
  1881C  jsr      direcao_circundando.l
  18822  move.w   d0, $d2(a2)
  18826  bra.w    loc_18880
  1882A  move.w   $d4(a2), d0
  1882E  jsr      direcao_mantendo_distancia.l
  18834  bcs.w    loc_187F2
  18838  tst.w    d0
  1883A  bmi.w    loc_187F2
  1883E  move.w   d0, $d2(a2)
  18842  bra.w    loc_18880
  18846  jsr      direcao_para_o_alvo.l
  1884C  bcs.w    loc_187F2
  18850  bchg.b   #$2, d0
  18854  move.w   d0, $d2(a2)
  18858  bra.w    loc_1889A
  1885C  jsr      direcao_para_o_alvo.l
  18862  bcs.w    loc_187F2
  18866  add.w    $d4(a2), d0
  1886A  move.w   d0, $d2(a2)
  1886E  bra.w    loc_1889A
  18872  jsr      direcao_para_o_alvo.l
  18878  bcs.w    loc_187F2
  1887C  move.w   d0, $d2(a2)
loc_18880:
  18880  btst.b   #$7, $49(a0)
  18886  beq.w    loc_1889A
  1888A  cmpi.w   #$6, d3
  1888E  bhi.w    loc_1889A
  18892  cmpi.w   #$6e, d2
  18896  bcs.w    loc_1892C
loc_1889A:
  1889A  move.w   #$4, d3
  1889E  jsr      anda_na_direcao.l
  188A4  bra.w    loc_1880E
  188A8  subq.w   #$1, $d0(a2)
  188AC  bpl.b    loc_188D6
  188AE  addq.w   #$1, $ce(a2)
  188B2  move.b   $fd(a2), d0
  188B6  jsr      aleatorio_mais_menos.l
  188BC  add.b    $fc(a2), d0
  188C0  move.w   d0, $d0(a2)
  188C4  move.w   #$16, $0(a2)
  188CA  andi.w   #$1, $e(a2)
  188D0  ori.w    #$30, $e(a2)
loc_188D6:
  188D6  rts
  188D8  cmpi.w   #$7, d3
  188DC  bhi.w    loc_1892C
  188E0  cmpi.w   #$44, d2
  188E4  bhi.w    loc_1892C
  188E8  subq.w   #$1, $d0(a2)
  188EC  bpl.b    loc_188D6
  188EE  clr.w    $ce(a2)
  188F2  clr.w    $d0(a2)
  188F6  move.w   #$18, $0(a2)
  188FC  andi.w   #$1, $e(a2)
  18902  ori.w    #$32, $e(a2)
  18908  rts
  1890A  subq.w   #$1, $d0(a2)
  1890E  bpl.b    loc_188D6
  18910  clr.w    $ce(a2)
  18914  clr.w    $d0(a2)
  18918  move.w   #$1a, $0(a2)
  1891E  andi.w   #$1, $e(a2)
  18924  ori.w    #$34, $e(a2)
  1892A  rts
loc_1892C:
  1892C  jsr      alvo_vulneravel_mais_proximo.l
  18932  bcc.b    loc_1893A
  18934  jmp      tatica_0_parado.l
loc_1893A:
  1893A  cmpi.w   #$b8, d0
  1893E  bls.b    loc_18946
  18940  jmp      tatica_6_aproxima.l
loc_18946:
  18946  cmpi.w   #$7, d3
  1894A  bhi.b    loc_18972
  1894C  btst.b   #$7, $49(a0)
  18952  beq.b    loc_18972
  18954  cmpi.w   #$38, d2
  18958  bcs.w    loc_189AE
  1895C  cmpi.b   #$6, $df(a2)
  18962  bcs.w    loc_1897A
  18966  cmpi.w   #$6e, d2
  1896A  bcs.w    loc_189EE
  1896E  bra.w    loc_1897A
loc_18972:
  18972  jsr      sorteia_tatica.l
  18978  rts
loc_1897A:
  1897A  move.w   #$8, $ce(a2)
  18980  move.w   #$10, $d6(a2)
  18986  cmpi.w   #$1, d3
  1898A  bhi.b    loc_18990
  1898C  move.b   $fc11.w, d1
loc_18990:
  18990  andi.w   #$2, d1
  18994  add.w    d1, d1
  18996  move.w   d1, $d2(a2)
  1899A  move.w   #$14, d0
  1899E  jsr      aleatorio_ate.l
  189A4  addi.w   #$f, d0
  189A8  move.w   d0, $d0(a2)
  189AC  rts
loc_189AE:
  189AE  cmpi.b   #$4, $df(a2)
  189B4  bcs.w    loc_189C0
  189B8  tst.w    $5e(a0)
  189BC  bne.w    loc_189DA
loc_189C0:
  189C0  move.w   #$9, $ce(a2)
  189C6  move.b   $fd(a2), d0
  189CA  jsr      aleatorio_mais_menos.l
  189D0  add.b    $fc(a2), d0
  189D4  move.w   d0, $d0(a2)
  189D8  rts
loc_189DA:
  189DA  move.w   #$1c, $0(a2)
  189E0  andi.w   #$1, $e(a2)
  189E6  ori.w    #$36, $e(a2)
  189EC  rts
loc_189EE:
  189EE  cmpi.w   #$30, $e(a0)
  189F4  bcc.w    loc_18A2E
  189F8  cmpi.b   #$5, $df(a2)
  189FE  bcs.w    loc_18A2E
  18A02  jsr      aleatorio.l
  18A08  cmp.b    $fe(a2), d0
  18A0C  bcs.b    loc_18A14
  18A0E  jmp      tatica_4_circunda.l
loc_18A14:
  18A14  move.w   #$b, $ce(a2)
  18A1A  move.b   $fd(a2), d0
  18A1E  jsr      aleatorio_mais_menos.l
  18A24  add.b    $fc(a2), d0
  18A28  move.w   d0, $d0(a2)
  18A2C  rts
loc_18A2E:
  18A2E  jsr      aleatorio.l
  18A34  cmp.b    $ff(a2), d0
  18A38  bcs.b    loc_18A40
  18A3A  jmp      tatica_3_distancia.l
loc_18A40:
  18A40  move.w   #$1e, $0(a2)
  18A46  andi.w   #$1, $e(a2)
  18A4C  ori.w    #$6, $e(a2)
  18A52  rts

ia1A_salto:
  18A54  jsr      recebe_golpe.l
  18A5A  jsr      confere_agarrao.l
  18A60  move.w   $18(a2), d0
  18A64  cmpi.w   #$2, d0
  18A68  beq.w    loc_18AAE
  18A6C  cmpi.w   #$1, $16(a2)
  18A72  bne.w    loc_18A7E
  18A76  cmpi.w   #$3, d0
  18A7A  beq.w    loc_18A8A
loc_18A7E:
  18A7E  btst.b   #$0, $1e(a2)
  18A84  bne.w    loc_18B24
  18A88  rts
loc_18A8A:
  18A8A  clr.l    $5e(a2)
  18A8E  move.l   #$20000, $2a(a2)
  18A96  move.l   #$fffa8000, $2e(a2)
  18A9E  btst.b   #$0, $f(a2)
  18AA4  bne.w    loc_18A7E
  18AA8  neg.l    $2a(a2)
  18AAC  bra.b    loc_18A7E
loc_18AAE:
  18AAE  move.l   $2a(a2), $40(a2)
  18AB4  move.l   $2e(a2), d0
  18AB8  addi.l   #$4000, $2e(a2)
  18AC0  add.l    d0, $5e(a2)
  18AC4  bmi.b    loc_18ADE
  18AC6  clr.l    $5e(a2)
  18ACA  clr.l    $40(a2)
  18ACE  clr.l    $2a(a2)
  18AD2  clr.l    $2e(a2)
  18AD6  move.w   #$1, $16(a2)
  18ADC  bra.b    loc_18A7E
loc_18ADE:
  18ADE  cmpi.w   #$20, $0(a2)
  18AE4  beq.w    loc_18A7E
  18AE8  jsr      alvo_mais_proximo.l
  18AEE  bcs.w    loc_18A7E
  18AF2  cmpi.w   #$7, d3
  18AF6  bhi.w    loc_18A7E
  18AFA  cmpi.w   #$46, d2
  18AFE  bhi.w    loc_18A7E
  18B02  andi.w   #$1, $e(a2)
  18B08  ori.w    #$38, $e(a2)
  18B0E  move.w   #$20, $0(a2)
  18B14  move.l   #$21f, d0
  18B1A  moveq    #$0, d1
  18B1C  jsr      som_toca.l
  18B22  rts
loc_18B24:
  18B24  clr.l    $5e(a2)
  18B28  andi.w   #$1, $e(a2)
  18B2E  ori.w    #$0, $e(a2)
  18B34  move.w   #$2, $0(a2)
  18B3A  clr.w    $ce(a2)
  18B3E  clr.w    $d0(a2)
  18B42  rts

ia1A_voadora_deslizante:
  18B44  jsr      recebe_golpe.l
  18B4A  jsr      confere_agarrao.l
  18B50  tst.b    $4a(a2)
  18B54  beq.b    loc_18B5C
  18B56  subq.b   #$1, $4a(a2)
  18B5A  rts
loc_18B5C:
  18B5C  btst.b   #$0, $1e(a2)
  18B62  bne.w    loc_18B24
  18B66  jsr      aplica_golpe.l
  18B6C  move.w   $18(a2), d0
  18B70  cmpi.w   #$2, d0
  18B74  beq.w    loc_18AAE
  18B78  bra.w    loc_18A7E

ia1A_palma_de_energia:
  18B7C  jsr      recebe_golpe.l
  18B82  jsr      confere_agarrao.l
  18B88  btst.b   #$0, $1e(a2)
  18B8E  bne.b    loc_18BBA
  18B90  jsr      aplica_golpe.l
  18B96  cmpi.w   #$1, $16(a2)
  18B9C  bne.w    loc_18BB8
  18BA0  cmpi.w   #$a, $18(a2)
  18BA6  bne.w    loc_18BB8
  18BAA  move.l   #$43a, d0
  18BB0  moveq    #$0, d1
  18BB2  jsr      som_toca.l
loc_18BB8:
  18BB8  rts
loc_18BBA:
  18BBA  andi.w   #$1, $e(a2)
  18BC0  ori.w    #$0, $e(a2)
  18BC6  move.w   #$2, $0(a2)
  18BCC  rts

ia1A_espera_e_pula:
  18BCE  move.w   $fc22.w, d0
  18BD2  add.w    $20(a2), d0
  18BD6  cmpi.w   #$0, d0
  18BDA  blt.w    ia1A_entra_saltando
  18BDE  jsr      alvo_mais_proximo.l
  18BE4  bcs.b    loc_18BEC
  18BE6  cmpi.w   #$50, d2
  18BEA  bls.b    ia1A_entra_saltando
loc_18BEC:
  18BEC  bset.b   #$4, $de(a2)
  18BF2  rts

ia1A_entra_saltando:
  18BF4  jsr      alvo_mais_proximo.l
  18BFA  andi.w   #$fffe, $e(a2)
  18C00  andi.w   #$1, d1
  18C04  or.w     d1, $e(a2)
  18C08  bclr.b   #$0, $de(a2)
  18C0E  bclr.b   #$7, $a(a2)
  18C14  move.w   #$1e, $0(a2)
  18C1A  andi.w   #$1, $e(a2)
  18C20  ori.w    #$1c, $e(a2)
  18C26  clr.l    $2a(a2)
  18C2A  clr.l    $2e(a2)
  18C2E  rts
  18C30  dc       0001 8e96 0001 8e90 0001 8df8 0001 8e74 0001 8dc2

cria_explosao_a:
  18C44  movem.l  d4-d7/a0-a4, -(a7)
  18C48  move.l   d0, d4
  18C4A  move.l   d4, d5
  18C4C  move.l   d7, d6
  18C4E  add.l    d1, d6
  18C50  bra.w    loc_18C74

cria_explosao_b:
  18C54  movem.l  d4-d7/a0-a4, -(a7)
  18C58  move.l   d0, d5
  18C5A  move.l   d1, d6
  18C5C  moveq    #$0, d7
  18C5E  move.l   d0, d4
  18C60  bne.b    loc_18C74
  18C62  move.l   $20(a2), d4
  18C66  move.l   $24(a2), d1
  18C6A  move.l   $5e(a2), d7
  18C6E  move.l   d7, d6
  18C70  add.l    d1, d6
  18C72  move.l   d4, d5
loc_18C74:
  18C74  jsr      conta_efeitos_livres.l
  18C7A  cmpi.w   #$4, d0
  18C7E  bcs.w    loc_18D94
  18C82  jsr      aloca_inimigo.l
  18C88  bcs.w    loc_18D94
  18C8C  move.w   d2, $0(a0)
  18C90  movea.l  a0, a4
  18C92  jsr      aloca_efeito.l
  18C98  move.w   d2, $0(a0)
  18C9C  movea.l  a0, a1
  18C9E  jsr      aloca_efeito.l
  18CA4  move.w   d2, $0(a0)
  18CA8  movea.l  a0, a2
  18CAA  jsr      aloca_efeito.l
  18CB0  move.w   d2, $0(a0)
  18CB4  movea.l  a0, a3
  18CB6  jsr      aloca_efeito.l
  18CBC  move.w   d2, $0(a0)
  18CC0  exg.l    a0, a4
  18CC2  move.l   d4, $20(a0)
  18CC6  move.l   d1, $24(a0)
  18CCA  clr.w    d7
  18CCC  move.l   d7, $5e(a0)
  18CD0  move.w   #$38, $c(a0)
  18CD6  move.w   #$30, $e(a0)
  18CDC  move.b   #$1c, $1e(a0)
  18CE2  move.w   #$6e0, $a(a0)
  18CE8  sf.b     $49(a0)
  18CEC  move.l   $20(a0), $2(a0)
  18CF2  move.l   $24(a0), $6(a0)
  18CF8  clr.w    $82(a0)
  18CFC  clr.w    $90(a0)
  18D00  clr.w    $80(a0)
  18D04  clr.w    $a8(a0)
  18D08  clr.w    $78(a0)
  18D0C  sf.b     $32(a0)
  18D10  sf.b     $de(a0)
  18D14  clr.w    $d0(a0)
  18D18  move.w   d3, $d4(a0)
  18D1C  move.w   #$f, $d6(a0)
  18D22  move.w   d3, $d2(a0)
  18D26  move.l   a1, d0
  18D28  subi.l   #$fffffa00, d0
  18D2E  lsr.w    #$5, d0
  18D30  move.b   d0, $1f(a0)
  18D34  movea.l  a1, a0
  18D36  bsr.w    rotina_18D9A
  18D3A  move.w   #$30, $e(a0)
  18D40  move.l   a2, d0
  18D42  subi.l   #$fffffa00, d0
  18D48  lsr.w    #$5, d0
  18D4A  move.b   d0, $1f(a0)
  18D4E  movea.l  a2, a0
  18D50  bsr.w    rotina_18D9A
  18D54  move.w   #$31, $e(a0)
  18D5A  move.l   a3, d0
  18D5C  subi.l   #$fffffa00, d0
  18D62  lsr.w    #$5, d0
  18D64  move.b   d0, $1f(a0)
  18D68  movea.l  a3, a0
  18D6A  bsr.w    rotina_18D9A
  18D6E  move.w   #$32, $e(a0)
  18D74  move.l   a4, d0
  18D76  subi.l   #$fffffa00, d0
  18D7C  lsr.w    #$5, d0
  18D7E  move.b   d0, $1f(a0)
  18D82  movea.l  a4, a0
  18D84  bsr.w    rotina_18D9A
  18D88  move.w   #$34, $e(a0)
  18D8E  move.b   #$ff, $1f(a0)
loc_18D94:
  18D94  movem.l  (a7)+, d4-d7/a0-a4
  18D98  rts

rotina_18D9A:
  18D9A  move.w   #$38, $c(a0)
  18DA0  move.b   #$1c, $1e(a0)
  18DA6  move.w   #$6e0, $a(a0)
  18DAC  move.w   #$ffff, $10(a0)
  18DB2  move.l   d5, $2(a0)
  18DB6  move.l   d6, $6(a0)
  18DBA  bclr.b   #$4, $1e(a0)
  18DC0  rts

ia38_derrubado:
  18DC2  move.w   $fc18.w, -(a7)
  18DC6  move.w   #$2, $fc18.w
  18DCC  jsr      rotina_04CBE.l
  18DD2  move.w   (a7)+, $fc18.w
  18DD6  tst.w    $d4(a2)
  18DDA  beq.w    ia38_explosao_ou_fumaca
  18DDE  subq.w   #$1, $d6(a2)
  18DE2  bne.w    ia38_explosao_ou_fumaca
  18DE6  bsr.w    rotina_18E1A
  18DEA  move.w   #$a, d2
  18DEE  jsr      cria_explosao_a.l
  18DF4  bra.w    ia38_explosao_ou_fumaca

ia38_morto_voando:
  18DF8  tst.w    $d4(a2)
  18DFC  beq.w    ia38_explosao_ou_fumaca
  18E00  subq.w   #$1, $d6(a2)
  18E04  bne.w    ia38_explosao_ou_fumaca
  18E08  bsr.w    rotina_18E1A
  18E0C  move.w   #$6, d2
  18E10  jsr      cria_explosao_a.l
  18E16  bra.w    ia38_explosao_ou_fumaca

rotina_18E1A:
  18E1A  move.w   #$f, $d6(a2)
  18E20  subq.w   #$1, $d4(a2)
  18E24  move.w   $d4(a2), d2
  18E28  lsl.w    #$2, d2
  18E2A  move.w   $18e4c(pc, d2.w), d0
  18E2E  move.w   $18e4e(pc, d2.w), d1
  18E32  swap     d0
  18E34  swap     d1
  18E36  clr.w    d0
  18E38  clr.w    d1
  18E3A  add.l    $20(a2), d0
  18E3E  add.l    $24(a2), d1
  18E42  move.l   $5e(a2), d7
  18E46  move.w   $d4(a2), d3
  18E4A  rts
  18E4C  dc       0010 0010 fff0 0000 0010 fff0 fff0 0000 0000 0010 0010 fff0 0000 0010 fff0 fff0
  18E6C  dc       0010 0000 fff0 0010

ia38_morto_piscando:
  18E74  tst.w    $d4(a2)
  18E78  beq.w    ia38_atingido
  18E7C  subq.w   #$1, $d6(a2)
  18E80  bne.w    ia38_atingido
  18E84  bsr.b    rotina_18E1A
  18E86  move.w   #$8, d2
  18E8A  jsr      cria_explosao_a.l

ia38_atingido:
  18E90  jsr      aplica_golpe.l

ia38_explosao_ou_fumaca:
  18E96  btst.b   #$0, $1e(a2)
  18E9C  beq.w    loc_18EA6
  18EA0  bclr.b   #$4, $1e(a2)
loc_18EA6:
  18EA6  move.w   $d2(a2), d5
  18EAA  addq.w   #$1, $d0(a2)
  18EAE  move.w   $d0(a2), d0
  18EB2  cmpi.w   #$1b, d0
  18EB6  beq.w    loc_18F8A
  18EBA  cmpi.w   #$2, d0
  18EBE  bls.w    rotina_18EDE
  18EC2  cmpi.w   #$3, d0
  18EC6  beq.w    loc_18EF0
  18ECA  cmpi.w   #$6, d0
  18ECE  bls.w    loc_18F1C
  18ED2  cmpi.w   #$7, d0
  18ED6  beq.w    loc_18F30
  18EDA  bra.w    loc_18F50

rotina_18EDE:
  18EDE  move.b   $1f(a2), d0
  18EE2  bsr.w    rotina_18FC6
  18EE6  move.b   $1f(a0), d0
  18EEA  bsr.w    rotina_18FF4
  18EEE  rts
loc_18EF0:
  18EF0  move.b   $1f(a2), d0
  18EF4  bsr.w    rotina_18FC6
  18EF8  bset.b   #$4, $1e(a0)
  18EFE  move.b   $1f(a0), d0
  18F02  bsr.w    rotina_18FF4
  18F06  bset.b   #$4, $1e(a0)
  18F0C  move.l   #$219, d0
  18F12  moveq    #$0, d1
  18F14  jsr      som_toca.l
  18F1A  rts
loc_18F1C:
  18F1C  bsr.b    rotina_18EDE
  18F1E  move.b   $1f(a0), d0
  18F22  bsr.w    rotina_19022
  18F26  move.b   $1f(a0), d0
  18F2A  bsr.w    rotina_19050
  18F2E  rts
loc_18F30:
  18F30  bsr.b    rotina_18EDE
  18F32  move.b   $1f(a0), d0
  18F36  bsr.w    rotina_19022
  18F3A  bset.b   #$4, $1e(a0)
  18F40  move.b   $1f(a0), d0
  18F44  bsr.w    rotina_19050
  18F48  bset.b   #$4, $1e(a0)
  18F4E  rts
loc_18F50:
  18F50  move.b   $1f(a2), d0
  18F54  bsr.w    rotina_18FC6
  18F58  bsr.w    rotina_18F9E
  18F5C  move.b   $1f(a0), d0
  18F60  bsr.w    rotina_18FF4
  18F64  bsr.w    rotina_18F9E
  18F68  move.b   $1f(a0), d0
  18F6C  bsr.w    rotina_19022
  18F70  bsr.w    rotina_18F9E
  18F74  move.b   $1f(a0), d0
  18F78  bsr.w    rotina_19050
  18F7C  bsr.w    rotina_18F9E
  18F80  btst.b   #$0, $1e(a0)
  18F86  beq.w    loc_18F9C
loc_18F8A:
  18F8A  jsr      apaga_elos.l
  18F90  clr.w    $0(a2)
  18F94  sf.b     $49(a2)
  18F98  sf.b     $1e(a2)
loc_18F9C:
  18F9C  rts

rotina_18F9E:
  18F9E  btst.b   #$0, $1e(a0)
  18FA4  beq.w    loc_18FAE
  18FA8  bclr.b   #$4, $1e(a0)
loc_18FAE:
  18FAE  rts
  18FB0  dc       4880 eb48 41f8 fa00 41f0 0000 4268 0000 51e8 001e 4e75

rotina_18FC6:
  18FC6  ext.w    d0
  18FC8  lsl.w    #$5, d0
  18FCA  lea.l    $fa00.w, a0
  18FCE  lea.l    (a0, d0.w), a0
  18FD2  addi.l   #$fffd0000, $6(a0)
  18FDA  btst.b   #$0, d5
  18FDE  beq.b    loc_18FEA
  18FE0  subi.l   #$30000, $2(a0)
  18FE8  rts
loc_18FEA:
  18FEA  addi.l   #$30000, $2(a0)
  18FF2  rts

rotina_18FF4:
  18FF4  ext.w    d0
  18FF6  lsl.w    #$5, d0
  18FF8  lea.l    $fa00.w, a0
  18FFC  lea.l    (a0, d0.w), a0
  19000  addi.l   #$20000, $6(a0)
  19008  btst.b   #$0, d5
  1900C  beq.b    loc_19018
  1900E  subi.l   #$fffd0000, $2(a0)
  19016  rts
loc_19018:
  19018  addi.l   #$fffd0000, $2(a0)
  19020  rts

rotina_19022:
  19022  ext.w    d0
  19024  lsl.w    #$5, d0
  19026  lea.l    $fa00.w, a0
  1902A  lea.l    (a0, d0.w), a0
  1902E  addi.l   #$18000, $6(a0)
  19036  btst.b   #$0, d5
  1903A  beq.b    loc_19046
  1903C  subi.l   #$28000, $2(a0)
  19044  rts
loc_19046:
  19046  addi.l   #$28000, $2(a0)
  1904E  rts

rotina_19050:
  19050  ext.w    d0
  19052  lsl.w    #$5, d0
  19054  lea.l    $fa00.w, a0
  19058  lea.l    (a0, d0.w), a0
  1905C  addi.l   #$fffd8000, $6(a0)
  19064  btst.b   #$0, d5
  19068  beq.b    loc_19074
  1906A  subi.l   #$fffe8000, $2(a0)
  19072  rts
loc_19074:
  19074  addi.l   #$fffe8000, $2(a0)
  1907C  rts
