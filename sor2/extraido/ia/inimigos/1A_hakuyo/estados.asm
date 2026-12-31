; Hakuyo (lutador de artes marciais) (tipo 1A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Hakuyo. Aproxima com guarda baixa (04, 08) e escolhe palma forte (0C), chute (0D), soco (0A) ou salto (0E).
loc_18752:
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

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1851E:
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
  18578  bra.w    loc_18752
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
  18722  bra.w    loc_18BCE
loc_18726:
  18726  move.l   #$ff000000, $5e(a2)
  1872E  addi.l   #$ff000000, $6(a2)
  18736  bset.b   #$7, $a(a2)
  1873C  move.w   #$26, $0(a2)
  18742  andi.w   #$1, $e(a2)
  18748  ori.w    #$8, $e(a2)
  1874E  bra.w    loc_18BF4

; ---- estado 0C: palma_de_energia ----
; Passo a frente com a palma (34), som 0x43A; e o golpe que mais usa.
loc_18B7C:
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

; ---- estado 0E: salto ----
; Impulso X 2, Z -5,5 (1C, 06). Perto do alvo vira voadora (0F).
loc_18A54:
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

; ---- estado 0F: voadora_deslizante ----
; Voadora com a perna esticada (38), grito 0x21F.
loc_18B44:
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

; ---- estado 11: espera_e_pula ----
; Espera o jogador perto ou a camera.
loc_18BCE:
  18BCE  move.w   $fc22.w, d0
  18BD2  add.w    $20(a2), d0
  18BD6  cmpi.w   #$0, d0
  18BDA  blt.w    loc_18BF4
  18BDE  jsr      alvo_mais_proximo.l
  18BE4  bcs.b    loc_18BEC
  18BE6  cmpi.w   #$50, d2
  18BEA  bls.b    loc_18BF4
loc_18BEC:
  18BEC  bset.b   #$4, $de(a2)
  18BF2  rts

; ---- estado 12: entra_saltando ----
; Vira e entra pelo salto (0E).
loc_18BF4:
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
