; Signal (tipo 12) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Signal. Aproxima, soca (0B), agarra (0C) ou da carrinho (0E) com som 0x434.
loc_165B2:
  165B2  jsr      recebe_golpe.l
  165B8  jsr      confere_agarrao.l
  165BE  bsr.w    alvo_vulneravel_mais_proximo
  165C2  bcs.w    loc_165F6
  165C6  bsr.w    vira_para_o_alvo
loc_165CA:
  165CA  move.w   $ce(a2), d4
  165CE  add.w    d4, d4
  165D0  lea.l    $165d8(pc, d4.w), a1
  165D4  adda.w   (a1), a1
  165D6  jmp      (a1)
  165D8  dc       006c 00e4 00d8 009c 008a 00ae 00be 0006 0110 0102
  165EC  bsr.w    tatica_5_foge
  165F0  bsr.w    alvo_mais_proximo
  165F4  bra.b    loc_165CA
loc_165F6:
  165F6  bsr.w    alvo_mais_proximo
  165FA  bcs.w    loc_16628
  165FE  bsr.w    vira_para_o_alvo
  16602  move.w   #$2, $d0(a2)
  16608  move.w   #$78, d0
  1660C  bsr.w    direcao_mantendo_distancia
  16610  bcs.w    loc_16644
  16614  tst.w    d0
  16616  bmi.w    loc_16644
  1661A  move.w   d0, $d2(a2)
  1661E  move.w   #$c, $d6(a2)
  16624  bra.w    loc_166EC
loc_16628:
  16628  cmpi.w   #$1, $d0(a2)
  1662E  beq.b    loc_1663E
  16630  move.w   $ce(a2), d0
  16634  beq.w    loc_16644
  16638  subq.w   #$1, d0
  1663A  beq.w    loc_166EC
loc_1663E:
  1663E  jmp      volta_para_a_tela.l
loc_16644:
  16644  andi.w   #$1, $e(a2)
  1664A  ori.w    #$0, $e(a2)
  16650  move.l   #$0, $44(a2)
  16658  move.l   #$0, $40(a2)
loc_16660:
  16660  subq.w   #$1, $d0(a2)
  16664  bmi.w    loc_16722
  16668  rts
  1666A  move.w   $d4(a2), d0
  1666E  bsr.w    direcao_circundando
  16672  move.w   d0, $d2(a2)
  16676  bra.w    loc_166BE
  1667A  move.w   $d4(a2), d0
  1667E  bsr.w    direcao_mantendo_distancia
  16682  bcs.b    loc_16644
  16684  tst.w    d0
  16686  bmi.b    loc_16644
  16688  move.w   d0, $d2(a2)
  1668C  bra.w    loc_166BE
  16690  bsr.w    direcao_para_o_alvo
  16694  bcs.b    loc_16644
  16696  bchg.b   #$2, d0
  1669A  move.w   d0, $d2(a2)
  1669E  bra.w    loc_166EC
  166A2  bsr.w    direcao_para_o_alvo
  166A6  bcs.b    loc_16644
  166A8  add.w    $d4(a2), d0
  166AC  move.w   d0, $d2(a2)
  166B0  bra.w    loc_166EC
  166B4  bsr.w    direcao_para_o_alvo
  166B8  bcs.b    loc_16644
  166BA  move.w   d0, $d2(a2)
loc_166BE:
  166BE  btst.b   #$7, $49(a0)
  166C4  beq.w    loc_166EC
  166C8  move.w   d2, d0
  166CA  add.w    d3, d0
  166CC  cmpi.w   #$16, d0
  166D0  bcs.w    loc_16722
  166D4  btst.b   #$2, d1
  166D8  beq.w    loc_166EC
  166DC  cmpi.w   #$6, d3
  166E0  bhi.w    loc_166EC
  166E4  cmpi.w   #$a0, d2
  166E8  bcs.w    loc_16722
loc_166EC:
  166EC  move.w   #$4, d3
  166F0  bsr.w    anda_na_direcao
  166F4  bra.w    loc_16660
  166F8  subq.w   #$1, $d0(a2)
  166FC  bpl.w    loc_16720
  16700  bchg.b   #$0, $f(a2)
  16706  clr.w    $ce(a2)
  1670A  clr.w    $d0(a2)
  1670E  move.w   #$18, $0(a2)
  16714  andi.w   #$1, $e(a2)
  1671A  ori.w    #$34, $e(a2)
loc_16720:
  16720  rts
loc_16722:
  16722  bsr.w    alvo_vulneravel_mais_proximo
  16726  bcs.w    tatica_0_parado
  1672A  cmpi.w   #$18, d0
  1672E  bcs.w    loc_16846
  16732  cmpi.w   #$a0, d0
  16736  bhi.w    tatica_6_aproxima
  1673A  cmpi.w   #$7, d3
  1673E  bhi.w    loc_16772
  16742  cmpi.w   #$14, d2
  16746  bcs.w    loc_16846
  1674A  btst.b   #$2, d1
  1674E  beq.w    tatica_2
loc_16752:
  16752  btst.b   #$7, $49(a0)
  16758  beq.w    loc_16772
  1675C  cmpi.w   #$a0, d2
  16760  bcs.w    loc_16792
  16764  bra.w    loc_16926
  16768  dc       2805 051e 631e 0214 2863
loc_16772:
  16772  lea.l    $e0(a2), a4
  16776  lea.l    $16768(pc), a3
  1677A  btst.b   #$2, d1
  1677E  bne.b    loc_16784
  16780  lea.l    $1676d(pc), a3
loc_16784:
  16784  moveq    #$4, d0
loc_16786:
  16786  move.b   (a3)+, (a4)+
  16788  dbra     d0, loc_16786
  1678C  bsr.w    sorteia_tatica
  16790  rts
loc_16792:
  16792  tst.w    $5e(a0)
  16796  bne.b    loc_167EA
  16798  cmpi.w   #$30, $e(a0)
  1679E  bcc.b    loc_167CC
  167A0  cmpi.w   #$32, d2
  167A4  bhi.w    loc_167CC
  167A8  bsr.w    aleatorio
  167AC  cmpi.w   #$3000, d0
  167B0  bcc.w    loc_16772
  167B4  move.w   #$8, $ce(a2)
  167BA  move.b   $ff(a2), d0
  167BE  bsr.w    aleatorio_mais_menos
  167C2  add.b    $fe(a2), d0
  167C6  move.w   d0, $d0(a2)
  167CA  rts
loc_167CC:
  167CC  jsr      fora_da_tela.l
  167D2  bcc.b    loc_167DA
loc_167D4:
  167D4  jmp      tatica_4_circunda.l
loc_167DA:
  167DA  bsr.w    aleatorio
  167DE  cmp.b    $fc(a2), d0
  167E2  bcc.w    loc_16926
  167E6  bra.w    loc_167F2
loc_167EA:
  167EA  jsr      fora_da_tela.l
  167F0  bcs.b    loc_167D4
loc_167F2:
  167F2  cmpi.b   #$5, $df(a2)
  167F8  bcs.w    loc_16926
  167FC  clr.w    $ce(a2)
  16800  clr.w    $d0(a2)
  16804  move.l   #$40000, $2a(a2)
  1680C  move.l   #$ffffe000, $2e(a2)
  16814  btst.b   #$0, $f(a2)
  1681A  bne.b    loc_16824
  1681C  neg.l    $2a(a2)
  16820  neg.l    $2e(a2)
loc_16824:
  16824  andi.w   #$1, $e(a2)
  1682A  ori.w    #$36, $e(a2)
  16830  move.w   #$1e, $0(a2)
  16836  move.l   #$434, d0
  1683C  moveq    #$0, d1
  1683E  jsr      som_toca.l
  16844  rts
loc_16846:
  16846  btst.b   #$7, $49(a0)
  1684C  beq.w    loc_16752
  16850  btst.b   #$4, $49(a0)
  16856  bne.w    loc_16752
  1685A  btst.b   #$5, $49(a0)
  16860  bne.w    loc_16752
  16864  tst.w    $5e(a0)
  16868  bne.w    loc_16752
  1686C  bsr.w    aleatorio
  16870  cmp.b    $fd(a2), d0
  16874  bcc.w    loc_16926
  16878  bclr.b   #$0, $49(a0)
  1687E  btst.b   #$0, $f(a2)
  16884  bne.b    loc_1688C
  16886  bset.b   #$0, $49(a0)
loc_1688C:
  1688C  bset.b   #$5, $49(a2)
  16892  bset.b   #$4, $49(a0)
  16898  bclr.b   #$7, $49(a2)
  1689E  bclr.b   #$7, $49(a0)
  168A4  move.l   a0, $86(a2)
  168A8  clr.l    $8a(a2)
  168AC  move.l   a2, $8a(a0)
  168B0  clr.l    $86(a0)
  168B4  exg.l    a0, a2
  168B6  andi.w   #$1, $e(a2)
  168BC  ori.w    #$c, $e(a2)
  168C2  move.w   #$c, $0(a2)
  168C8  exg.l    a0, a2
  168CA  move.w   $fc22.w, d0
  168CE  add.w    $20(a2), d0
  168D2  cmpi.w   #$38, d0
  168D6  ble.w    loc_168F2
  168DA  cmpi.w   #$108, d0
  168DE  blt.w    loc_168FE
  168E2  bset.b   #$0, $f(a2)
  168E8  addi.w   #$18, $20(a0)
  168EE  bra.w    loc_168FE
loc_168F2:
  168F2  bclr.b   #$0, $f(a2)
  168F8  subi.w   #$18, $20(a0)
loc_168FE:
  168FE  move.w   $e(a2), d0
  16902  andi.w   #$1, d0
  16906  eori.b   #$1, d0
  1690A  andi.w   #$fffe, $e(a0)
  16910  or.w     d0, $e(a0)
loc_16914:
  16914  move.w   #$e, $d0(a2)
  1691A  clr.w    $ce(a2)
  1691E  jsr      confere_agarrao.l
  16924  rts
loc_16926:
  16926  move.w   #$9, $ce(a2)
  1692C  move.w   #$8, $d6(a2)
  16932  cmpi.w   #$1, d3
  16936  bhi.b    loc_1693C
  16938  move.b   $fc11.w, d1
loc_1693C:
  1693C  andi.w   #$2, d1
  16940  add.w    d1, d1
  16942  move.w   d1, $d2(a2)
  16946  move.w   #$14, d0
  1694A  bsr.w    aleatorio_ate
  1694E  addi.w   #$19, d0
  16952  move.w   d0, $d0(a2)
  16956  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1639C:
  1639C  clr.w    d0
  1639E  move.b   $df(a2), d0
  163A2  cmpi.b   #$a, d0
  163A6  bls.b    loc_163AC
  163A8  move.b   #$a, d0
loc_163AC:
  163AC  lsl.w    #$5, d0
  163AE  lea.l    $163f6(pc, d0.w), a0
  163B2  lea.l    $e0(a2), a1
  163B6  moveq    #$1f, d0
loc_163B8:
  163B8  move.b   (a0)+, (a1)+
  163BA  dbra     d0, loc_163B8
  163BE  move.w   $ce(a2), d0
  163C2  clr.w    $ce(a2)
  163C6  tst.b    d0
  163C8  beq.b    loc_163DC
  163CA  subq.b   #$1, d0
  163CC  beq.w    loc_16556
  163D0  subq.b   #$1, d0
  163D2  beq.w    loc_16574
  163D6  subq.b   #$1, d0
  163D8  beq.w    loc_16594
loc_163DC:
  163DC  bclr.b   #$0, $de(a2)
  163E2  move.w   #$2, $0(a2)
  163E8  andi.w   #$1, $e(a2)
  163EE  ori.w    #$0, $e(a2)
  163F4  rts
  163F6  dc       1405 050f 6300 323c 3228 0404 3206 033c 1432 3c04 1e28 0603 1e1e 0602 0000 320a
  16416  dc       1405 050f 6300 283c 2828 0605 3c0a 0346 1432 3c06 2832 0803 1e1e 0702 0503 1e0a
  16436  dc       1405 050f 6300 1e3c 1e28 0808 4610 0846 3228 3c09 635a 0c04 1e1e 0e04 1008 140a
  16456  dc       1405 050f 6300 1e3c 1e28 0908 4611 0846 3228 3c09 635a 0d04 1e1e 0e04 2010 1209
  16476  dc       0f05 0a0f 6300 1e28 1e1e 0a08 4612 0850 2828 3209 6350 0e06 1e1e 1004 3020 1008
  16496  dc       0f05 0a0f 6300 1e28 1e1e 0b08 4613 0850 1e28 3209 6350 1006 1e1e 1004 4030 0e07
  164B6  dc       0f05 0f0a 6300 1e1e 141e 0c08 3c14 0858 281e 280a 6346 1208 2814 1204 5040 0a06
  164D6  dc       0a05 0f0a 6300 1e1e 141e 0d08 3c15 0858 1e1e 280a 6346 1408 2814 1404 6060 0805
  164F6  dc       0a05 0f0a 6300 1e1e 141e 0e08 3c16 0858 281e 280a 6346 1608 2814 1404 7080 0604
  16516  dc       0a05 0f0a 6300 1e1e 141e 0f08 3c17 0858 141e 280a 6346 1808 2814 1404 a0a0 0403
  16536  dc       0a05 0f0a 6300 1e1e 141e 1608 3c1c 0863 321e 280e 6346 2008 2814 1404 c0f0 0101
loc_16556:
  16556  bclr.b   #$0, $de(a2)
  1655C  move.w   #$24, $0(a2)
  16562  andi.w   #$1, $e(a2)
  16568  ori.w    #$0, $e(a2)
  1656E  jmp      estado_espera_jogador.l
loc_16574:
  16574  bclr.b   #$7, $49(a2)
  1657A  clr.w    $ce(a2)
  1657E  move.w   #$16, $0(a2)
  16584  andi.w   #$1, $e(a2)
  1658A  ori.w    #$6, $e(a2)
  16590  bra.w    loc_16958
loc_16594:
  16594  bclr.b   #$0, $de(a2)
  1659A  move.w   #$26, $0(a2)
  165A0  andi.w   #$1, $e(a2)
  165A6  ori.w    #$2, $e(a2)
  165AC  jmp      loc_16B20.l

; ---- estado 0A: desce_de_cima ----
; Entra pulando do alto (06), 56 px acima.
loc_16958:
  16958  move.w   $fc22.w, d0
  1695C  add.w    $20(a2), d0
  16960  cmpi.w   #$40, d0
  16964  blt.w    loc_16980
  16968  bsr.w    alvo_mais_proximo
  1696C  bcs.w    loc_16978
  16970  cmpi.w   #$40, d2
  16974  bls.w    loc_16980
loc_16978:
  16978  bclr.b   #$4, $1e(a2)
  1697E  rts
loc_16980:
  16980  bset.b   #$4, $1e(a2)
  16986  bclr.b   #$0, $de(a2)
  1698C  move.l   #$ffc80000, $5e(a2)
  16994  move.l   #$fffc0000, $2e(a2)
  1699C  andi.w   #$1, $e(a2)
  169A2  ori.w    #$6, $e(a2)
  169A8  move.w   #$22, $0(a2)
  169AE  rts

; ---- estado 0C: agarra_de_frente ----
; Agarrou o jogador: segura por $D0 quadros com a animacao de segurar. Se o jogador se solta (marcas $49 dos dois), volta a decidir (00). Senao arremessa com o grito 0x20C (0F).
loc_169F2:
  169F2  andi.w   #$1, $e(a2)
  169F8  ori.w    #$30, $e(a2)
  169FE  subq.w   #$1, $d0(a2)
  16A02  bne.w    loc_16A4A
  16A06  movea.l  $86(a2), a0
  16A0A  bclr.b   #$5, $49(a2)
  16A10  beq.w    loc_16A6E
  16A14  bclr.b   #$4, $49(a0)
  16A1A  beq.w    loc_16A6E
  16A1E  bset.b   #$0, $de(a2)
  16A24  bclr.b   #$7, $49(a2)
  16A2A  bset.b   #$7, $48(a0)
  16A30  bclr.b   #$7, $49(a0)
  16A36  move.w   #$20, $0(a2)
  16A3C  move.l   #$20c, d0
  16A42  moveq    #$0, d1
  16A44  jsr      som_toca.l
loc_16A4A:
  16A4A  rts

; ---- estado 0E: carrinho ----
; Escorrega deitado pelo chao (36), derrubando.
loc_16A9C:
  16A9C  jsr      confere_agarrao.l
  16AA2  jsr      recebe_golpe.l
  16AA8  tst.b    $4a(a2)
  16AAC  beq.b    loc_16AB4
  16AAE  subq.b   #$1, $4a(a2)
  16AB2  rts
loc_16AB4:
  16AB4  btst.b   #$0, $1e(a2)
  16ABA  bne.b    loc_16ADE
  16ABC  cmpi.w   #$2, $18(a2)
  16AC2  bne.b    loc_16ADC
  16AC4  move.l   $2a(a2), d0
  16AC8  add.l    d0, $40(a2)
  16ACC  move.l   $2e(a2), d1
  16AD0  add.l    d0, d1
  16AD2  move.l   d1, $2a(a2)
  16AD6  jsr      aplica_golpe.l
loc_16ADC:
  16ADC  rts
loc_16ADE:
  16ADE  clr.l    $40(a2)
  16AE2  move.w   #$9, $ce(a2)
  16AE8  move.w   #$10, $d6(a2)
  16AEE  bsr.w    alvo_mais_proximo
  16AF2  andi.w   #$2, d1
  16AF6  add.w    d1, d1
  16AF8  move.w   d1, $d2(a2)
  16AFC  move.w   #$14, d0
  16B00  bsr.w    aleatorio_ate
  16B04  addi.w   #$19, d0
  16B08  move.w   d0, $d0(a2)
  16B0C  andi.w   #$1, $e(a2)
  16B12  ori.w    #$0, $e(a2)
  16B18  move.w   #$2, $0(a2)
  16B1E  rts

; ---- estado 0F: arremessa ----
; Joga o jogador por cima (30), 30 quadros invencivel.
loc_16A4C:
  16A4C  bclr.b   #$7, $49(a2)
  16A52  btst.b   #$0, $1e(a2)
  16A58  bne.b    loc_16A5C
  16A5A  rts
loc_16A5C:
  16A5C  move.w   #$1e, $50(a2)
  16A62  bclr.b   #$0, $de(a2)
  16A68  eori.w   #$1, $e(a2)
loc_16A6E:
  16A6E  bset.b   #$7, $49(a2)
  16A74  bclr.b   #$4, $49(a2)
  16A7A  bclr.b   #$5, $49(a2)
  16A80  clr.w    $ce(a2)
  16A84  clr.w    $d0(a2)
  16A88  andi.w   #$1, $e(a2)
  16A8E  ori.w    #$0, $e(a2)
  16A94  move.w   #$2, $0(a2)
  16A9A  rts

; ---- estado 10: cai_no_chao ----
; Termina o salto de entrada e passa a 00.
loc_169B0:
  169B0  move.l   $2e(a2), d0
  169B4  add.l    d0, $5e(a2)
  169B8  addi.l   #$4000, $2e(a2)
  169C0  bmi.b    loc_169CA
  169C2  tst.l    $5e(a2)
  169C6  bpl.w    loc_169CC
loc_169CA:
  169CA  rts
loc_169CC:
  169CC  bset.b   #$7, $49(a2)
  169D2  clr.l    $44(a2)
  169D6  clr.l    $5e(a2)
  169DA  clr.l    $5a(a2)
  169DE  andi.w   #$1, $e(a2)
  169E4  ori.w    #$0, $e(a2)
  169EA  move.w   #$2, $0(a2)
  169F0  rts

; ---- estado 12: espera_andando ----
; Anda no lugar ate o jogador chegar.
loc_16B20:
  16B20  jsr      recebe_golpe.l
  16B26  jsr      confere_agarrao.l
  16B2C  move.w   $fc22.w, d0
  16B30  add.w    $20(a2), d0
  16B34  cmpi.w   #$40, d0
  16B38  blt.w    loc_16B4A
  16B3C  jsr      alvo_mais_proximo.l
  16B42  bcs.b    loc_16B5C
  16B44  cmpi.w   #$40, d2
  16B48  bhi.b    loc_16B5C
loc_16B4A:
  16B4A  clr.w    $ce(a2)
  16B4E  move.w   #$14, $d0(a2)
  16B54  move.w   #$2, $0(a2)
  16B5A  rts
loc_16B5C:
  16B5C  bset.b   #$4, $de(a2)
  16B62  bset.b   #$0, $f(a2)
  16B68  rts
