; Zamza / Souther (tipo 22) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_corre ----
; Zamza (Souther). Corre de quatro (04) muito rapido e escolhe salto (0E), garras em serie (0B), garra em giro (14), golpe alto (16, 17), investida (13).
loc_1783C:
  1783C  jsr      recebe_golpe.l
  17842  jsr      confere_agarrao.l
  17848  jsr      alvo_vulneravel_mais_proximo.l
  1784E  bcs.w    loc_179A4
  17852  jsr      vira_para_o_alvo.l
loc_17858:
  17858  move.w   $ce(a2), d4
  1785C  add.w    d4, d4
  1785E  lea.l    $17866(pc, d4.w), a1
  17862  adda.w   (a1), a1
  17864  jmp      (a1)
  17866  dc       002a 00aa
  1786A  ori.w    #$a6, -(a2)
  1786E  ori.l    #$a20044, -(a4)
  17874  ori.l    #$704eb9, (a6)+
  1787A  ori.b    #$e8, d0
  1787E  jsr      alvo_mais_proximo.l
  17884  bra.b    loc_17858
loc_17886:
  17886  move.w   #$2, $d0(a2)
  1788C  clr.w    $ce(a2)
loc_17890:
  17890  andi.w   #$1, $e(a2)
  17896  ori.w    #$0, $e(a2)
  1789C  move.l   #$0, $44(a2)
  178A4  move.l   #$0, $40(a2)
loc_178AC:
  178AC  subq.w   #$1, $d0(a2)
  178B0  bmi.w    loc_17912
  178B4  rts
  178B6  jsr      direcao_para_o_alvo.l
  178BC  bcs.w    loc_17890
  178C0  add.w    $d4(a2), d0
  178C4  move.w   d0, $d2(a2)
  178C8  bra.w    loc_178DA
  178CC  jsr      direcao_para_o_alvo.l
  178D2  bcs.w    loc_17890
  178D6  move.w   d0, $d2(a2)
loc_178DA:
  178DA  move.w   #$4, d3
  178DE  jsr      anda_na_direcao.l
  178E4  bra.b    loc_178AC
  178E6  cmpi.w   #$7, d3
  178EA  bhi.w    loc_17978
  178EE  cmpi.w   #$58, d2
  178F2  bhi.w    loc_17978
  178F6  clr.w    $ce(a2)
  178FA  clr.w    $d0(a2)
  178FE  move.w   #$18, $0(a2)
  17904  andi.w   #$1, $e(a2)
  1790A  ori.w    #$32, $e(a2)
  17910  rts
loc_17912:
  17912  jsr      fora_da_tela.l
  17918  bcs.w    loc_179A4
  1791C  jsr      alvo_vulneravel_mais_proximo.l
  17922  bcs.w    loc_179BC
  17926  move.w   d1, d4
  17928  andi.w   #$fffe, $e(a2)
  1792E  andi.w   #$1, d4
  17932  or.w     d4, $e(a2)
  17936  cmpi.w   #$1e, d0
  1793A  bcs.w    loc_17AC8
loc_1793E:
  1793E  cmpi.w   #$f0, d0
  17942  bhi.w    loc_179C2
  17946  cmpi.w   #$7, d3
  1794A  bhi.w    loc_17978
  1794E  cmpi.w   #$22, d2
  17952  bcs.w    loc_17AFA
loc_17956:
  17956  btst.b   #$7, $49(a0)
  1795C  beq.w    loc_17978
  17960  cmpi.w   #$32, d2
  17964  bcs.w    loc_179E6
  17968  cmpi.w   #$58, d2
  1796C  bcs.w    loc_179C8
  17970  cmpi.w   #$104, d2
  17974  bcs.w    loc_17A08
loc_17978:
  17978  move.w   d1, d0
  1797A  add.w    d2, d0
  1797C  cmpi.w   #$68, d0
  17980  bcs.w    loc_179A4
  17984  moveq    #$64, d0
  17986  jsr      aleatorio_ate.l
  1798C  sub.b    $e0(a2), d0
  17990  bcs.w    loc_179BC
  17994  sub.b    $e1(a2), d0
  17998  bcs.w    loc_179A4
  1799C  sub.b    $e2(a2), d0
  179A0  bcs.w    loc_179C2
loc_179A4:
  179A4  bsr.w    rotina_17F6A
  179A8  andi.w   #$1, $e(a2)
  179AE  ori.w    #$1e, $e(a2)
  179B4  move.w   #$1e, $0(a2)
  179BA  rts
loc_179BC:
  179BC  jmp      tatica_0_parado.l
loc_179C2:
  179C2  jmp      tatica_2.l
loc_179C8:
  179C8  tst.w    $5e(a0)
  179CC  bne.b    loc_179E6
  179CE  move.w   #$8, $ce(a2)
  179D4  move.w   #$4, d0
  179D8  jsr      aleatorio_ate.l
  179DE  addq.w   #$2, d0
  179E0  move.w   d0, $d0(a2)
  179E4  rts
loc_179E6:
  179E6  andi.w   #$1, $e(a2)
  179EC  ori.w    #$36, $e(a2)
  179F2  move.w   #$30, $0(a2)
  179F8  move.l   #$20f, d0
  179FE  moveq    #$0, d1
  17A00  jsr      som_toca.l
  17A06  rts
loc_17A08:
  17A08  cmpi.w   #$30, $e(a0)
  17A0E  bcc.w    loc_17A60
  17A12  jsr      aleatorio.l
  17A18  cmpi.w   #$8000, d0
  17A1C  bcs.w    loc_17A74
  17A20  clr.w    $ce(a2)
  17A24  clr.w    $d0(a2)
  17A28  moveq    #$0, d0
  17A2A  move.b   $fc(a2), d0
  17A2E  swap     d0
  17A30  lsr.l    #$4, d0
  17A32  move.l   d0, $2a(a2)
  17A36  move.l   #$3000, $2e(a2)
  17A3E  andi.w   #$1, $e(a2)
  17A44  ori.w    #$38, $e(a2)
  17A4A  move.w   #$28, $0(a2)
  17A50  move.l   #$434, d0
  17A56  moveq    #$0, d1
  17A58  jsr      som_toca.l
  17A5E  rts
loc_17A60:
  17A60  move.w   #$2e, $0(a2)
  17A66  andi.w   #$1, $e(a2)
  17A6C  ori.w    #$3a, $e(a2)
  17A72  rts
loc_17A74:
  17A74  clr.w    $ce(a2)
  17A78  clr.l    $2a(a2)
  17A7C  move.l   #$2000, d0
  17A82  jsr      aleatorio_ate.l
  17A88  moveq    #$0, d1
  17A8A  move.b   $fd(a2), d1
  17A8E  lsl.l    #$8, d1
  17A90  add.l    d1, d0
  17A92  move.l   d0, $2e(a2)
  17A96  move.w   #$1e, d0
  17A9A  jsr      aleatorio_ate.l
  17AA0  addi.w   #$1e, d0
  17AA4  move.w   d0, $d0(a2)
  17AA8  btst.b   #$0, $f(a2)
  17AAE  bne.b    loc_17AB4
  17AB0  neg.l    $2e(a2)
loc_17AB4:
  17AB4  andi.w   #$1, $e(a2)
  17ABA  ori.w    #$22, $e(a2)
  17AC0  move.w   #$2a, $0(a2)
  17AC6  rts
loc_17AC8:
  17AC8  btst.b   #$7, $49(a0)
  17ACE  beq.w    loc_1793E
  17AD2  btst.b   #$4, $49(a0)
  17AD8  bne.w    loc_1793E
  17ADC  btst.b   #$5, $49(a0)
  17AE2  bne.w    loc_1793E
  17AE6  tst.w    $5e(a0)
  17AEA  bne.w    loc_1793E
  17AEE  tst.w    $50(a0)
  17AF2  bne.w    loc_1793E
  17AF6  bra.w    loc_17B28
loc_17AFA:
  17AFA  btst.b   #$7, $49(a0)
  17B00  beq.w    loc_17956
  17B04  btst.b   #$4, $49(a0)
  17B0A  bne.w    loc_17956
  17B0E  btst.b   #$5, $49(a0)
  17B14  bne.w    loc_17956
  17B18  tst.w    $5e(a0)
  17B1C  bne.w    loc_17956
  17B20  tst.w    $50(a0)
  17B24  bne.w    loc_17956
loc_17B28:
  17B28  jsr      aleatorio.l
  17B2E  cmp.b    $fe(a2), d0
  17B32  bcc.w    loc_17886
  17B36  bclr.b   #$0, $49(a0)
  17B3C  btst.b   #$0, $f(a2)
  17B42  bne.b    loc_17B4A
  17B44  bset.b   #$0, $49(a0)
loc_17B4A:
  17B4A  bset.b   #$5, $49(a2)
  17B50  bset.b   #$4, $49(a0)
  17B56  bclr.b   #$7, $49(a2)
  17B5C  bclr.b   #$7, $49(a0)
  17B62  move.l   a0, $86(a2)
  17B66  clr.l    $8a(a2)
  17B6A  move.l   a2, $8a(a0)
  17B6E  clr.l    $86(a0)
  17B72  exg.l    a0, a2
  17B74  andi.w   #$1, $e(a2)
  17B7A  ori.w    #$e, $e(a2)
  17B80  move.w   #$e, $0(a2)
  17B86  exg.l    a0, a2
  17B88  move.w   $e(a2), d0
  17B8C  andi.w   #$1, d0
  17B90  andi.w   #$fffe, $e(a0)
  17B96  or.w     d0, $e(a0)
  17B9A  move.w   #$6, $d0(a2)
  17BA0  clr.w    $ce(a2)
  17BA4  jsr      confere_agarrao.l
  17BAA  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_17E7C:
  17E7C  tst.b    $c0(a2)
  17E80  bne.w    loc_17E92
  17E84  btst.b   #$4, $49(a2)
  17E8A  bne.w    loc_17E92
  17E8E  bra.w    loc_17EEE
loc_17E92:
  17E92  st.b     $c0(a2)
  17E96  jsr      recebe_golpe.l
  17E9C  cmpi.w   #$12, $e(a2)
  17EA2  bcs.b    loc_17EAA
  17EA4  jsr      confere_agarrao.l
loc_17EAA:
  17EAA  btst.b   #$7, $48(a2)
  17EB0  bne.b    loc_17EDA
  17EB2  btst.b   #$0, $1e(a2)
  17EB8  beq.b    loc_17ED8
  17EBA  sf.b     $c0(a2)
  17EBE  btst.b   #$4, $49(a2)
  17EC4  bne.b    loc_17EDA
  17EC6  andi.w   #$1, $e(a2)
  17ECC  ori.w    #$0, $e(a2)
  17ED2  move.w   #$2, $0(a2)
loc_17ED8:
  17ED8  rts
loc_17EDA:
  17EDA  andi.w   #$1, $e(a2)
  17EE0  ori.w    #$c, $e(a2)
  17EE6  move.w   #$c, $0(a2)
  17EEC  rts
loc_17EEE:
  17EEE  bset.b   #$0, $48(a2)
  17EF4  move.l   #$30000, $2a(a2)
  17EFC  andi.w   #$1, $e(a2)
  17F02  ori.w    #$1c, $e(a2)
  17F08  move.w   #$24, $0(a2)
  17F0E  rts

; ---- estado 04: derrubado ----
; Voa para tras com gravidade, quica, fica deitado (16), levanta (18) e volta para 00 invencivel por alguns quadros ($50). Se perdeu toda a energia vai para 02. Este inimigo usa versao propria da rotina.
loc_17C4A:
  17C4A  tst.b    $4a(a2)
  17C4E  beq.b    loc_17C56
  17C50  subq.b   #$1, $4a(a2)
  17C54  rts
loc_17C56:
  17C56  btst.b   #$2, $48(a2)
  17C5C  bne.w    loc_17D2A
  17C60  btst.b   #$3, $48(a2)
  17C66  bne.w    loc_17D84
  17C6A  move.w   $92(a2), d0
  17C6E  btst.b   #$0, $f(a2)
  17C74  beq.b    loc_17C7C
  17C76  sub.w    d0, $40(a2)
  17C7A  bra.b    loc_17C80
loc_17C7C:
  17C7C  add.w    d0, $40(a2)
loc_17C80:
  17C80  move.l   $2e(a2), d0
  17C84  add.l    d0, $5e(a2)
  17C88  addi.l   #$4000, $2e(a2)
  17C90  bmi.b    loc_17C98
  17C92  tst.l    $5e(a2)
  17C96  bpl.b    loc_17CA8
loc_17C98:
  17C98  btst.b   #$7, $48(a2)
  17C9E  beq.b    loc_17CA6
  17CA0  jmp      golpe_do_corpo_arremessado.l
loc_17CA6:
  17CA6  rts
loc_17CA8:
  17CA8  bclr.b   #$4, $49(a2)
  17CAE  bclr.b   #$7, $48(a2)
  17CB4  bne.b    loc_17CC0
  17CB6  jsr      rotina_0EADE.l
  17CBC  bra.w    loc_17CF2
loc_17CC0:
  17CC0  jsr      rotina_0EAEA.l
  17CC6  move.w   $8e(a2), d0
  17CCA  sub.w    d0, $80(a2)
  17CCE  bhi.b    loc_17CF2
  17CD0  tst.w    $82(a2)
  17CD4  beq.b    loc_17CE8
  17CD6  subq.w   #$1, $82(a2)
  17CDA  addi.w   #$68, $80(a2)
  17CE0  move.w   #$c, $90(a2)
  17CE6  bra.b    loc_17CF2
loc_17CE8:
  17CE8  sf.b     $49(a2)
  17CEC  move.w   #$6, $0(a2)
loc_17CF2:
  17CF2  bset.b   #$3, $49(a2)
  17CF8  move.w   #$1509, $6c(a2)
  17CFE  asr.w    $92(a2)
  17D02  bset.b   #$2, $48(a2)
  17D08  clr.l    $44(a2)
  17D0C  move.l   #$ffffffff, $5e(a2)
  17D14  andi.w   #$1, $e(a2)
  17D1A  ori.w    #$16, $e(a2)
  17D20  move.l   #$fffe4000, $2e(a2)
  17D28  rts
loc_17D2A:
  17D2A  tst.l    $5e(a2)
  17D2E  bpl.b    loc_17D58
  17D30  move.w   $92(a2), d0
  17D34  btst.b   #$0, $f(a2)
  17D3A  beq.b    loc_17D42
  17D3C  sub.w    d0, $40(a2)
  17D40  bra.b    loc_17D46
loc_17D42:
  17D42  add.w    d0, $40(a2)
loc_17D46:
  17D46  move.l   $2e(a2), d0
  17D4A  add.l    d0, $5e(a2)
  17D4E  addi.l   #$4000, $2e(a2)
  17D56  bmi.b    loc_17D82
loc_17D58:
  17D58  tst.l    $5e(a2)
  17D5C  bmi.b    loc_17D82
  17D5E  btst.b   #$0, $1e(a2)
  17D64  beq.b    loc_17D82
  17D66  andi.w   #$1, $e(a2)
  17D6C  ori.w    #$18, $e(a2)
  17D72  bclr.b   #$2, $48(a2)
  17D78  bset.b   #$3, $48(a2)
  17D7E  clr.l    $5e(a2)
loc_17D82:
  17D82  rts
loc_17D84:
  17D84  move.w   $18(a2), d0
  17D88  cmpi.w   #$4, d0
  17D8C  beq.b    loc_17DFE
  17D8E  cmpi.w   #$3, d0
  17D92  beq.b    loc_17DFE
  17D94  cmpi.w   #$2, d0
  17D98  beq.b    loc_17DFE
  17D9A  cmpi.w   #$1, $16(a2)
  17DA0  bne.b    loc_17DA8
  17DA2  cmpi.w   #$5, d0
  17DA6  beq.b    loc_17DDC
loc_17DA8:
  17DA8  btst.b   #$0, $1e(a2)
  17DAE  beq.b    loc_17DDA
  17DB0  andi.w   #$1, $e(a2)
  17DB6  ori.w    #$0, $e(a2)
  17DBC  move.w   #$2, $0(a2)
  17DC2  bclr.b   #$4, $49(a2)
  17DC8  bset.b   #$7, $49(a2)
  17DCE  bclr.b   #$3, $48(a2)
  17DD4  move.w   #$14, $50(a2)
loc_17DDA:
  17DDA  rts
loc_17DDC:
  17DDC  clr.l    $5e(a2)
  17DE0  move.l   #$20000, $2a(a2)
  17DE8  move.l   #$fffc0000, $2e(a2)
  17DF0  btst.b   #$0, $f(a2)
  17DF6  bne.b    loc_17DA8
  17DF8  neg.l    $2a(a2)
  17DFC  bra.b    loc_17DA8
loc_17DFE:
  17DFE  move.l   $2a(a2), $40(a2)
  17E04  move.l   $2e(a2), d0
  17E08  addi.l   #$7000, $2e(a2)
  17E10  add.l    d0, $5e(a2)
  17E14  bmi.b    loc_17DA8
  17E16  clr.l    $5e(a2)
  17E1A  clr.l    $40(a2)
  17E1E  clr.l    $2a(a2)
  17E22  clr.l    $2e(a2)
  17E26  move.w   #$1, $16(a2)
  17E2C  bra.w    loc_17DA8

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1759C:
  1759C  bset.b   #$3, $de(a2)
  175A2  clr.w    d0
  175A4  move.b   $df(a2), d0
  175A8  cmpi.b   #$6, d0
  175AC  bls.b    loc_175B2
  175AE  move.b   #$6, d0
loc_175B2:
  175B2  lsl.w    #$5, d0
  175B4  lea.l    $17610(pc, d0.w), a0
  175B8  lea.l    $e0(a2), a1
  175BC  moveq    #$1f, d0
loc_175BE:
  175BE  move.b   (a0)+, (a1)+
  175C0  dbra     d0, loc_175BE
  175C4  move.w   $ce(a2), d0
  175C8  clr.w    $ce(a2)
  175CC  tst.b    d0
  175CE  beq.w    loc_175E4
  175D2  subq.b   #$1, d0
  175D4  beq.w    loc_176F0
  175D8  subq.b   #$1, d0
  175DA  beq.w    loc_17722
  175DE  subq.b   #$1, d0
  175E0  beq.w    loc_1777E
loc_175E4:
  175E4  lea.l    $177f8(pc), a6
  175E8  jsr      paleta_carrega_linha.l
  175EE  bclr.b   #$0, $de(a2)
  175F4  bset.b   #$2, $de(a2)
  175FA  move.w   #$2, $0(a2)
  17600  andi.w   #$1, $e(a2)
  17606  ori.w    #$0, $e(a2)
  1760C  bra.w    loc_1783C
  17610  dc       3728 6300 0000 1e28 1414 3010 1e2a 1050 1414 1430 1414 3010 1414 3010 6018 3000
  17630  dc       3228 6300 0000 1e28 1414 3010 1e2e 1050 1414 1430 1414 3010 1414 3010 661c 5000
  17650  dc       2828 6300 0000 1e28 1414 3010 1e32 1050 1414 1430 1414 3010 1414 3010 6c20 7000
  17670  dc       2328 6300 0000 1e23 1414 3010 1e36 1050 1414 1430 1414 3010 1414 3010 7024 9000
  17690  dc       1e28 6300 0000 1423 1414 3010 1e3a 1050 1414 1430 1414 3010 1414 3010 7628 b000
  176B0  dc       1928 6300 0000 141e 1414 3010 1e3e 1050 1414 1430 1414 3010 1414 3010 7c30 d000
  176D0  dc       1428 6300 0000 141e 1414 3010 1e42 1050 1414 1430 1414 3010 1414 3010 8038 f000
loc_176F0:
  176F0  lea.l    $177f8(pc), a6
  176F4  jsr      paleta_carrega_linha.l
  176FA  bset.b   #$3, $de(a2)
  17700  bset.b   #$2, $de(a2)
  17706  bclr.b   #$7, $49(a2)
  1770C  move.w   #$16, $0(a2)
  17712  andi.w   #$1, $e(a2)
  17718  ori.w    #$0, $e(a2)
  1771E  bra.w    loc_17BAC
loc_17722:
  17722  bset.b   #$3, $de(a2)
  17728  bset.b   #$2, $de(a2)
  1772E  bclr.b   #$7, $49(a2)
  17734  move.w   #$32, $0(a2)
  1773A  andi.w   #$1, $e(a2)
  17740  ori.w    #$0, $e(a2)
  17746  move.l   #$7600000, $20(a2)
  1774E  move.l   #$ce0000, $24(a2)
  17756  move.l   #$ff000000, $5e(a2)
  1775E  addi.l   #$ff000000, $6(a2)
  17766  lea.l    $1781a(pc), a6
  1776A  jsr      paleta_carrega_linha.l
  17770  addq.w   #$1, $ce(a2)
  17774  move.w   #$3c, $d0(a2)
  1777A  bra.w    loc_1830E
loc_1777E:
  1777E  bclr.b   #$7, $49(a2)
  17784  move.w   #$3c, $0(a2)
  1778A  andi.w   #$1, $e(a2)
  17790  ori.w    #$0, $e(a2)
  17796  move.l   #$ff000000, $5e(a2)
  1779E  addi.l   #$ff000000, $6(a2)
  177A6  lea.l    $177d6(pc), a6
  177AA  jsr      paleta_carrega_linha.l
  177B0  bra.w    loc_1845A
  177B4  dc       200f 0666 0422 048c 08ce 04ee 0002 0642 0668 0a64 0446 088a 0aac 0000 0246 068a
  177D4  dc       0eee 200f 0666 0000 0888 08ce 0ccc 0002 0222 0820 0442 0400 0c40 0ea4 0000 0246
  177F4  dc       068a 0eee 200f 0666 0446 026c 0ace 04ae 0000 068a 0008 08ce 0004 022c 044e 0000
  17814  dc       0644 088a 0cce 200f 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  17834  dc       0000 0000 0000 0000

; ---- estado 0A: espera_parado ----
; Espera o jogador a 160 px.
loc_17BAC:
  17BAC  move.w   $fc22.w, d0
  17BB0  add.w    $20(a2), d0
  17BB4  cmpi.w   #$10, d0
  17BB8  blt.w    loc_17BCA
  17BBC  jsr      alvo_mais_proximo.l
  17BC2  bcs.b    loc_17BF0
  17BC4  cmpi.w   #$a0, d2
  17BC8  bhi.b    loc_17BF0
loc_17BCA:
  17BCA  andi.w   #$1, $e(a2)
  17BD0  ori.w    #$0, $e(a2)
  17BD6  move.w   #$2, $0(a2)
  17BDC  clr.w    $ce(a2)
  17BE0  clr.w    $d0(a2)
  17BE4  bclr.b   #$0, $de(a2)
  17BEA  bset.b   #$7, $49(a2)
loc_17BF0:
  17BF0  rts

; ---- estado 0C: agarra_de_frente ----
; Segura $D0 quadros (08) e joga o jogador para tras (12).
loc_17BF2:
  17BF2  subq.w   #$1, $d0(a2)
  17BF6  bne.b    loc_17C48
  17BF8  andi.w   #$1, $e(a2)
  17BFE  ori.w    #$30, $e(a2)
  17C04  movea.l  $86(a2), a0
  17C08  bclr.b   #$5, $49(a2)
  17C0E  beq.w    loc_17E4E
  17C12  bclr.b   #$4, $49(a0)
  17C18  beq.w    loc_17E4E
  17C1C  bset.b   #$0, $de(a2)
  17C22  bclr.b   #$7, $49(a2)
  17C28  bset.b   #$7, $48(a0)
  17C2E  bclr.b   #$7, $49(a0)
  17C34  move.w   #$26, $0(a2)
  17C3A  move.l   #$20f, d0
  17C40  moveq    #$0, d1
  17C42  jsr      som_toca.l
loc_17C48:
  17C48  rts

; ---- estado 0E: prepara_o_salto ----
; Agacha (1E); no segundo quadro ja sai do chao.
loc_17FC4:
  17FC4  jsr      recebe_golpe.l
  17FCA  jsr      confere_agarrao.l
  17FD0  move.w   $18(a2), d0
  17FD4  cmpi.w   #$1, d0
  17FD8  beq.w    loc_17FFA
loc_17FDC:
  17FDC  btst.b   #$0, $1e(a2)
  17FE2  beq.w    loc_17FF8
  17FE6  andi.w   #$1, $e(a2)
  17FEC  ori.w    #$20, $e(a2)
  17FF2  move.w   #$20, $0(a2)
loc_17FF8:
  17FF8  rts
loc_17FFA:
  17FFA  bsr.w    rotina_18000
  17FFE  bra.b    loc_17FDC
rotina_18000:
  18000  move.l   $2a(a2), $40(a2)
  18006  move.l   $aa(a2), $44(a2)
  1800C  move.l   $2e(a2), d0
  18010  addi.l   #$4000, $2e(a2)
  18018  add.l    d0, $5e(a2)
  1801C  bmi.w    loc_1803E
  18020  clr.l    $5e(a2)
  18024  clr.l    $40(a2)
  18028  clr.l    $44(a2)
  1802C  andi.w   #$1, $e(a2)
  18032  ori.w    #$1a, $e(a2)
  18038  move.w   #$22, $0(a2)
loc_1803E:
  1803E  rts

; ---- estado 0F: salto_em_bola ----
; Gira no ar (20) e cai perto do alvo.
loc_18040:
  18040  jsr      recebe_golpe.l
  18046  bsr.b    rotina_18000
  18048  rts

; ---- estado 10: aterrissa ----
; Agachado (1A) por 16 quadros: e a melhor hora de bater nele.
loc_18116:
  18116  jsr      recebe_golpe.l
  1811C  jsr      confere_agarrao.l
  18122  btst.b   #$0, $1e(a2)
  18128  bne.w    loc_18186
  1812C  rts

; ---- estado 11: defesa ----
; Cobre-se (1C) e desliza para tras.
loc_17F10:
  17F10  bclr.b   #$6, $49(a2)
  17F16  btst.b   #$0, $1e(a2)
  17F1C  beq.b    loc_17F44
  17F1E  andi.w   #$1, $e(a2)
  17F24  ori.w    #$0, $e(a2)
  17F2A  move.w   #$2, $0(a2)
  17F30  bclr.b   #$0, $48(a2)
  17F36  clr.w    $ce(a2)
  17F3A  clr.w    $d0(a2)
  17F3E  clr.l    $2a(a2)
  17F42  rts
loc_17F44:
  17F44  move.l   $2a(a2), $40(a2)
  17F4A  subi.l   #$5000, $2a(a2)
  17F52  bpl.w    loc_17F5A
  17F56  clr.l    $2a(a2)
loc_17F5A:
  17F5A  btst.b   #$0, $f(a2)
  17F60  beq.w    loc_17F68
  17F64  neg.l    $40(a2)
loc_17F68:
  17F68  rts
rotina_17F6A:
  17F6A  move.l   $fc22.w, d1
  17F6E  neg.l    d1
  17F70  moveq    #$0, d0
  17F72  move.w   #$140, d0
  17F76  jsr      aleatorio_ate.l
  17F7C  swap     d0
  17F7E  add.l    d0, d1
  17F80  move.l   $fc26.w, d2
  17F84  addi.l   #$a00000, d2
  17F8A  moveq    #$0, d0
  17F8C  move.w   #$40, d0
  17F90  jsr      aleatorio_ate.l
  17F96  swap     d0
  17F98  add.l    d0, d2
  17F9A  sub.l    $20(a2), d1
  17F9E  sub.l    $24(a2), d2
  17FA2  divs.w   #$500, d1
  17FA6  divs.w   #$500, d2
  17FAA  ext.l    d1
  17FAC  ext.l    d2
  17FAE  asl.l    #$5, d1
  17FB0  asl.l    #$5, d2
  17FB2  move.l   d1, $2a(a2)
  17FB6  move.l   d2, $aa(a2)
  17FBA  move.l   #$fffb0000, $2e(a2)
  17FC2  rts

; ---- estado 12: arremessa ----
; Joga o jogador com o corpo para tras (30), som 0x20F.
loc_17E30:
  17E30  bclr.b   #$7, $49(a2)
  17E36  btst.b   #$0, $1e(a2)
  17E3C  bne.w    loc_17E42
  17E40  rts
loc_17E42:
  17E42  bclr.b   #$0, $de(a2)
  17E48  eori.w   #$1, $e(a2)
loc_17E4E:
  17E4E  bset.b   #$7, $49(a2)
  17E54  bclr.b   #$4, $49(a2)
  17E5A  bclr.b   #$5, $49(a2)
  17E60  clr.w    $ce(a2)
  17E64  clr.w    $d0(a2)
  17E68  andi.w   #$1, $e(a2)
  17E6E  ori.w    #$0, $e(a2)
  17E74  move.w   #$2, $0(a2)
  17E7A  rts

; ---- estado 13: investida ----
; Avanca rente ao chao com as duas garras (38), freando.
loc_1812E:
  1812E  jsr      confere_agarrao.l
  18134  jsr      recebe_golpe.l
  1813A  tst.b    $4a(a2)
  1813E  beq.b    loc_18146
  18140  subq.b   #$1, $4a(a2)
  18144  rts
loc_18146:
  18146  btst.b   #$0, $1e(a2)
  1814C  bne.b    loc_18186
  1814E  cmpi.w   #$2, $18(a2)
  18154  bne.b    loc_18178
  18156  move.l   $2a(a2), $40(a2)
  1815C  move.l   $2e(a2), d0
  18160  sub.l    d0, $2a(a2)
  18164  bmi.b    loc_1817A
  18166  btst.b   #$0, $f(a2)
  1816C  bne.b    loc_18172
  1816E  neg.l    $40(a2)
loc_18172:
  18172  jsr      aplica_golpe.l
loc_18178:
  18178  rts
loc_1817A:
  1817A  clr.l    $40(a2)
  1817E  clr.l    $2a(a2)
  18182  clr.l    $2e(a2)
loc_18186:
  18186  clr.w    $ce(a2)
  1818A  clr.w    $d0(a2)
  1818E  andi.w   #$1, $e(a2)
  18194  ori.w    #$0, $e(a2)
  1819A  move.w   #$2, $0(a2)
  181A0  rts

; ---- estado 14: toma_impulso ----
; Encolhe (22) antes do giro.
loc_181A2:
  181A2  jsr      recebe_golpe.l
  181A8  jsr      confere_agarrao.l
  181AE  btst.b   #$0, $1e(a2)
  181B4  beq.w    loc_181D2
  181B8  andi.w   #$1, $e(a2)
  181BE  ori.w    #$34, $e(a2)
  181C4  move.w   #$2c, $0(a2)
  181CA  move.l   #$fff80000, $5e(a2)
loc_181D2:
  181D2  rts

; ---- estado 15: giro_com_garras ----
; Gira a 8 px do chao com as garras abertas (34), som 0x420, por $D0 quadros.
loc_181D4:
  181D4  jsr      recebe_golpe.l
  181DA  tst.b    $4a(a2)
  181DE  beq.b    loc_181E6
  181E0  subq.b   #$1, $4a(a2)
  181E4  rts
loc_181E6:
  181E6  move.l   $2a(a2), $40(a2)
  181EC  move.l   $2e(a2), d0
  181F0  add.l    d0, $2a(a2)
  181F4  subq.w   #$1, $d0(a2)
  181F8  bne.w    loc_18218
  181FC  clr.l    $40(a2)
  18200  clr.l    $5e(a2)
  18204  andi.w   #$1, $e(a2)
  1820A  ori.w    #$1a, $e(a2)
  18210  move.w   #$22, $0(a2)
  18216  rts
loc_18218:
  18218  jsr      aplica_golpe.l
  1821E  cmpi.w   #$1, $16(a2)
  18224  bne.b    loc_1823C
  18226  cmpi.w   #$8, $18(a2)
  1822C  bne.b    loc_1823C
  1822E  move.l   #$420, d0
  18234  moveq    #$0, d1
  18236  jsr      som_toca.l
loc_1823C:
  1823C  rts

; ---- estado 16: garra_saltando ----
; Salto curto X 1,25, Z -4,5 com garra (3A).
loc_1804A:
  1804A  jsr      recebe_golpe.l
  18050  jsr      confere_agarrao.l
  18056  tst.b    $4a(a2)
  1805A  beq.b    loc_18062
  1805C  subq.b   #$1, $4a(a2)
  18060  rts
loc_18062:
  18062  move.w   $18(a2), d0
  18066  cmpi.w   #$4, d0
  1806A  beq.b    loc_180B4
  1806C  cmpi.w   #$3, d0
  18070  beq.b    loc_180E2
  18072  cmpi.w   #$1, $16(a2)
  18078  bne.b    loc_18080
  1807A  cmpi.w   #$5, d0
  1807E  beq.b    loc_18092
loc_18080:
  18080  btst.b   #$0, $1e(a2)
  18086  bne.w    loc_18186
  1808A  jsr      aplica_golpe.l
  18090  rts
loc_18092:
  18092  clr.l    $5e(a2)
  18096  move.l   #$14000, $2a(a2)
  1809E  move.l   #$fffb8000, $2e(a2)
  180A6  btst.b   #$0, $f(a2)
  180AC  bne.b    loc_18080
  180AE  neg.l    $2a(a2)
  180B2  bra.b    loc_18080
loc_180B4:
  180B4  move.l   $2a(a2), $40(a2)
  180BA  move.l   $2e(a2), d0
  180BE  add.l    d0, $5e(a2)
  180C2  addi.l   #$2000, $2e(a2)
  180CA  bmi.w    loc_18080
  180CE  move.w   #$1, $16(a2)
  180D4  move.l   $2a(a2), d0
  180D8  add.l    d0, $2a(a2)
  180DC  add.l    d0, $2a(a2)
  180E0  bra.b    loc_18080
loc_180E2:
  180E2  move.l   $2a(a2), $40(a2)
  180E8  move.l   $2e(a2), d0
  180EC  addi.l   #$12000, $2e(a2)
  180F4  add.l    d0, $5e(a2)
  180F8  bmi.w    loc_18080
  180FC  clr.l    $5e(a2)
  18100  clr.l    $40(a2)
  18104  clr.l    $2a(a2)
  18108  clr.l    $2e(a2)
  1810C  move.w   #$1, $16(a2)
  18112  bra.w    loc_18080

; ---- estado 17: garra_para_o_alto ----
; Sobe com a garra (36), X 1,75, Z -4; e o golpe contra quem pula. Som 0x20F.
loc_1823E:
  1823E  jsr      recebe_golpe.l
  18244  jsr      confere_agarrao.l
  1824A  tst.b    $4a(a2)
  1824E  beq.b    loc_18256
  18250  subq.b   #$1, $4a(a2)
  18254  rts
loc_18256:
  18256  btst.b   #$0, $1e(a2)
  1825C  bne.w    loc_18186
  18260  jsr      aplica_golpe.l
  18266  move.w   $18(a2), d0
  1826A  cmpi.w   #$a, d0
  1826E  beq.b    loc_182C8
  18270  cmpi.w   #$9, d0
  18274  beq.b    loc_182C8
  18276  cmpi.w   #$8, d0
  1827A  beq.b    loc_182C8
  1827C  cmpi.w   #$7, d0
  18280  beq.b    loc_182C8
  18282  cmpi.w   #$6, d0
  18286  beq.b    loc_182C8
  18288  cmpi.w   #$5, d0
  1828C  beq.b    loc_182EC
  1828E  cmpi.w   #$4, d0
  18292  beq.b    loc_182EC
  18294  cmpi.w   #$1, $16(a2)
  1829A  bne.b    loc_182A4
  1829C  cmpi.w   #$b, $18(a2)
  182A2  beq.b    loc_182A6
loc_182A4:
  182A4  rts
loc_182A6:
  182A6  clr.l    $5e(a2)
  182AA  move.l   #$1c000, $2a(a2)
  182B2  move.l   #$fffc0000, $2e(a2)
  182BA  btst.b   #$0, $f(a2)
  182C0  bne.b    loc_182A4
  182C2  neg.l    $2a(a2)
  182C6  bra.b    loc_182A4
loc_182C8:
  182C8  move.l   $2a(a2), $40(a2)
  182CE  move.l   $2e(a2), d0
  182D2  add.l    d0, $5e(a2)
  182D6  addi.l   #$3000, $2e(a2)
  182DE  bmi.b    loc_182A4
  182E0  clr.l    $2a(a2)
  182E4  move.w   #$1, $16(a2)
  182EA  bra.b    loc_182A4
loc_182EC:
  182EC  move.l   $2e(a2), d0
  182F0  addi.l   #$4000, $2e(a2)
  182F8  add.l    d0, $5e(a2)
  182FC  bmi.b    loc_182A4
  182FE  clr.l    $5e(a2)
  18302  clr.l    $2e(a2)
  18306  move.w   #$1, $16(a2)
  1830C  bra.b    loc_182A4

; ---- estado 18: entrada_no_navio ----
; Espera o jogador, para a musica e salta para a cena.
loc_1830E:
  1830E  tst.w    $ce(a2)
  18312  beq.b    loc_18334
  18314  move.w   $fc22.w, d0
  18318  add.w    $20(a2), d0
  1831C  cmpi.w   #$100, d0
  18320  bgt.b    loc_18362
  18322  jsr      alvo_mais_proximo.l
  18328  bcs.b    loc_18362
  1832A  cmpi.w   #$40, d2
  1832E  bhi.b    loc_18362
  18330  clr.w    $ce(a2)
loc_18334:
  18334  subq.w   #$1, $d0(a2)
  18338  bne.b    loc_18362
  1833A  clr.l    $2a(a2)
  1833E  clr.l    $aa(a2)
  18342  clr.l    $2e(a2)
  18346  andi.w   #$1, $e(a2)
  1834C  ori.w    #$20, $e(a2)
  18352  move.w   #$34, $0(a2)
  18358  moveq    #$1, d0
  1835A  moveq    #$0, d1
  1835C  jsr      som_toca.l
loc_18362:
  18362  rts

; ---- estado 19: entrada_salto ----
; Voa em bola ate o chao.
loc_18364:
  18364  move.l   $2a(a2), $40(a2)
  1836A  move.l   $aa(a2), $44(a2)
  18370  move.l   $2e(a2), d0
  18374  addi.l   #$4000, $2e(a2)
  1837C  add.l    d0, $5e(a2)
  18380  bmi.w    loc_183A2
  18384  clr.l    $5e(a2)
  18388  clr.l    $40(a2)
  1838C  clr.l    $44(a2)
  18390  andi.w   #$1, $e(a2)
  18396  ori.w    #$1a, $e(a2)
  1839C  move.w   #$36, $0(a2)
loc_183A2:
  183A2  rts

; ---- estado 1A: entrada_aterrissa ----
; Agacha ao cair.
loc_183A4:
  183A4  btst.b   #$0, $1e(a2)
  183AA  beq.b    loc_183C4
  183AC  andi.w   #$1, $e(a2)
  183B2  ori.w    #$0, $e(a2)
  183B8  move.w   #$38, $0(a2)
  183BE  move.w   #$3c, $d0(a2)
loc_183C4:
  183C4  rts

; ---- estado 1B: entrada_pausa ----
; Parado 60 quadros.
loc_183C6:
  183C6  subq.w   #$1, $d0(a2)
  183CA  bne.b    loc_183D6
  183CC  move.w   #$3a, $0(a2)
  183D2  clr.w    $d2(a2)
loc_183D6:
  183D6  rts

; ---- estado 1C: entrada_muda_de_cor ----
; A paleta muda em 8 passos de 10 quadros; toca a musica de chefe (0x102).
loc_183D8:
  183D8  subq.w   #$1, $d0(a2)
  183DC  bpl.w    loc_1840E
  183E0  move.w   #$a, $d0(a2)
  183E6  cmpi.w   #$8, $d2(a2)
  183EC  beq.w    loc_18410
  183F0  move.w   #$7, d5
  183F4  sub.w    $d2(a2), d5
  183F8  move.w   #$20, d6
  183FC  move.w   #$f, d7
  18400  lea.l    $1843a(pc), a6
  18404  jsr      paleta_fade_linha.l
  1840A  addq.w   #$1, $d2(a2)
loc_1840E:
  1840E  rts
loc_18410:
  18410  clr.w    $ce(a2)
  18414  clr.w    $d2(a2)
  18418  clr.w    $d0(a2)
  1841C  bclr.b   #$0, $de(a2)
  18422  bset.b   #$7, $49(a2)
  18428  move.l   #$102, d0
  1842E  moveq    #$0, d1
  18430  jsr      som_toca.l
  18436  bra.w    loc_18186
  1843A  dc       0666 0422 048c 08ce 04ee 0002 0642 0668 0a64 0446 088a 0aac 0000 0246 068a 0eee

; ---- estado 1D: entrada_simples ----
; Entrada das aparicoes seguintes: ja salta.
loc_1845A:
  1845A  clr.l    $2a(a2)
  1845E  clr.l    $aa(a2)
  18462  clr.l    $2e(a2)
  18466  andi.w   #$1, $e(a2)
  1846C  ori.w    #$20, $e(a2)
  18472  move.w   #$3e, $0(a2)
  18478  rts

; ---- estado 1E: entrada_simples_salto ----
; Salto em bola.
loc_1847A:
  1847A  move.l   $2a(a2), $40(a2)
  18480  move.l   $aa(a2), $44(a2)
  18486  move.l   $2e(a2), d0
  1848A  addi.l   #$4000, $2e(a2)
  18492  add.l    d0, $5e(a2)
  18496  bmi.w    loc_184C4
  1849A  clr.l    $5e(a2)
  1849E  clr.l    $40(a2)
  184A2  clr.l    $44(a2)
  184A6  andi.w   #$1, $e(a2)
  184AC  ori.w    #$1a, $e(a2)
  184B2  move.w   #$40, $0(a2)
  184B8  bclr.b   #$0, $de(a2)
  184BE  bset.b   #$7, $49(a2)
loc_184C4:
  184C4  rts

; ---- estado 1F: entrada_simples_cai ----
; Cai e comeca.
loc_184C6:
  184C6  btst.b   #$0, $1e(a2)
  184CC  bne.w    loc_18186
  184D0  rts
