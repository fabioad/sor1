; Big Ben (gordo que cospe fogo) (tipo 18) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Big Ben. Tapa (0A), pulo de barriga (0B) e fogo (0E), com aviso sonoro 0x221.
loc_16DD6:
  16DD6  tst.w    $c0(a2)
  16DDA  beq.b    loc_16DE0
  16DDC  subq.w   #$1, $c0(a2)
loc_16DE0:
  16DE0  jsr      recebe_golpe.l
  16DE6  jsr      confere_agarrao.l
  16DEC  jsr      alvo_vulneravel_mais_proximo.l
  16DF2  bcs.w    loc_16E26
  16DF6  bsr.w    vira_para_o_alvo
loc_16DFA:
  16DFA  move.w   $ce(a2), d4
  16DFE  add.w    d4, d4
  16E00  lea.l    $16e08(pc, d4.w), a1
  16E04  adda.w   (a1), a1
  16E06  jmp      (a1)
  16E08  dc       006a 0106 00f8 00b4 00a2 00ca 00dc 0004 011e
  16E1A  bsr.w    tatica_5_foge
  16E1E  jsr      alvo_mais_proximo.l
  16E24  bra.b    loc_16DFA
loc_16E26:
  16E26  jsr      alvo_mais_proximo.l
  16E2C  bcs.w    loc_16E56
  16E30  bsr.w    vira_para_o_alvo
  16E34  move.w   #$2, $d0(a2)
  16E3A  move.w   #$88, d0
  16E3E  bsr.w    direcao_mantendo_distancia
  16E42  bcs.b    loc_16E72
  16E44  tst.w    d0
  16E46  bmi.b    loc_16E72
  16E48  move.w   d0, $d2(a2)
  16E4C  move.w   #$c, $d6(a2)
  16E52  bra.w    loc_16F2A
loc_16E56:
  16E56  cmpi.w   #$1, $d0(a2)
  16E5C  beq.b    loc_16E6C
  16E5E  move.w   $ce(a2), d0
  16E62  beq.w    loc_16E72
  16E66  subq.w   #$1, d0
  16E68  beq.w    loc_16F2A
loc_16E6C:
  16E6C  jmp      volta_para_a_tela.l
loc_16E72:
  16E72  andi.w   #$1, $e(a2)
  16E78  ori.w    #$0, $e(a2)
  16E7E  subq.w   #$1, $d0(a2)
  16E82  bmi.w    loc_16F58
  16E86  tst.w    $c0(a2)
  16E8A  bne.b    loc_16EA6
  16E8C  move.w   #$50, $c0(a2)
  16E92  move.w   #$32, $d0(a2)
  16E98  move.l   #$221, d0
  16E9E  moveq    #$0, d1
  16EA0  jsr      som_toca.l
loc_16EA6:
  16EA6  rts
loc_16EA8:
  16EA8  subq.w   #$1, $d0(a2)
  16EAC  bmi.w    loc_16F58
  16EB0  rts
  16EB2  move.w   $d4(a2), d0
  16EB6  bsr.w    direcao_circundando
  16EBA  move.w   d0, $d2(a2)
  16EBE  bra.w    loc_16F10
  16EC2  move.w   $d4(a2), d0
  16EC6  bsr.w    direcao_mantendo_distancia
  16ECA  bcs.w    loc_16E72
  16ECE  tst.w    d0
  16ED0  bmi.w    loc_16E72
  16ED4  move.w   d0, $d2(a2)
  16ED8  bra.w    loc_16F10
  16EDC  bsr.w    direcao_para_o_alvo
  16EE0  bcs.w    loc_16E72
  16EE4  bchg.b   #$2, d0
  16EE8  move.w   d0, $d2(a2)
  16EEC  bra.w    loc_16F2A
  16EF0  bsr.w    direcao_para_o_alvo
  16EF4  bcs.w    loc_16E72
  16EF8  add.w    $d4(a2), d0
  16EFC  move.w   d0, $d2(a2)
  16F00  bra.w    loc_16F2A
  16F04  bsr.w    direcao_para_o_alvo
  16F08  bcs.w    loc_16E72
  16F0C  move.w   d0, $d2(a2)
loc_16F10:
  16F10  btst.b   #$7, $49(a0)
  16F16  beq.w    loc_16F2A
  16F1A  cmpi.w   #$6, d3
  16F1E  bhi.w    loc_16F2A
  16F22  cmpi.w   #$a0, d2
  16F26  bcs.w    loc_16F58
loc_16F2A:
  16F2A  move.w   #$2, d3
  16F2E  bsr.w    anda_na_direcao
  16F32  bra.w    loc_16EA8
  16F36  subq.w   #$1, $d0(a2)
  16F3A  bpl.b    loc_16F56
  16F3C  clr.w    $ce(a2)
  16F40  clr.w    $d0(a2)
  16F44  move.w   #$16, $0(a2)
  16F4A  andi.w   #$1, $e(a2)
  16F50  ori.w    #$32, $e(a2)
loc_16F56:
  16F56  rts
loc_16F58:
  16F58  jsr      alvo_vulneravel_mais_proximo.l
  16F5E  bcs.w    tatica_0_parado
  16F62  cmpi.w   #$b8, d0
  16F66  bhi.w    tatica_6_aproxima
  16F6A  cmpi.w   #$7, d3
  16F6E  bhi.b    loc_16F84
  16F70  btst.b   #$7, $49(a0)
  16F76  beq.b    loc_16F84
  16F78  cmpi.w   #$32, d2
  16F7C  bcs.w    loc_16F8E
  16F80  bra.w    loc_16FC0
loc_16F84:
  16F84  bsr.w    sorteia_tatica
  16F88  bcs.w    loc_16FF8
  16F8C  rts
loc_16F8E:
  16F8E  cmpi.w   #$30, $e(a0)
  16F94  bcc.w    loc_16FC0
  16F98  tst.w    $5e(a0)
  16F9C  bne.w    loc_16FC0
  16FA0  cmpi.w   #$32, d2
  16FA4  bhi.w    loc_16FC0
  16FA8  move.w   #$8, $ce(a2)
  16FAE  move.b   $fd(a2), d0
  16FB2  bsr.w    aleatorio_mais_menos
  16FB6  add.b    $fc(a2), d0
  16FBA  move.w   d0, $d0(a2)
  16FBE  rts
loc_16FC0:
  16FC0  btst.b   #$1, $fe(a2)
  16FC6  bne.b    loc_16FE4
loc_16FC8:
  16FC8  clr.w    $ce(a2)
  16FCC  clr.w    $d0(a2)
  16FD0  andi.w   #$1, $e(a2)
  16FD6  ori.w    #$38, $e(a2)
  16FDC  move.w   #$18, $0(a2)
  16FE2  rts
loc_16FE4:
  16FE4  btst.b   #$0, $fe(a2)
  16FEA  beq.b    loc_16FF8
  16FEC  bsr.w    aleatorio
  16FF0  cmpi.b   #$80, d0
  16FF4  bcs.w    loc_16FC8
loc_16FF8:
  16FF8  jsr      alvo_mais_proximo.l
  16FFE  bcs.w    loc_16FC8
  17002  bsr.w    mira_no_alvo
  17006  asr.l    #$1, d0
  17008  asr.l    #$1, d1
  1700A  add.l    d1, $2e(a2)
  1700E  bclr.b   #$0, $f(a2)
  17014  add.l    d0, $2a(a2)
  17018  bmi.b    loc_17020
  1701A  bset.b   #$0, $f(a2)
loc_17020:
  17020  clr.w    $ce(a2)
  17024  andi.w   #$1, $e(a2)
  1702A  ori.w    #$34, $e(a2)
  17030  move.w   #$1e, $0(a2)
  17036  jsr      conta_efeitos_livres.l
  1703C  cmpi.w   #$6, d0
  17040  bcs.w    loc_16FC8
  17044  jsr      aloca_objeto.l
  1704A  bcs.w    loc_16FC8
  1704E  move.l   a2, $78(a0)
  17052  move.l   a0, $aa(a2)
  17056  movea.l  a0, a1
  17058  move.w   #$22, $0(a1)
  1705E  move.w   #$18, $c(a1)
  17064  move.w   $a(a2), $a(a1)
  1706A  andi.w   #$9fff, $a(a1)
  17070  move.w   #$ffff, $10(a1)
  17076  sf.b     $49(a1)
  1707A  sf.b     $1e(a1)
  1707E  sf.b     $48(a1)
  17082  move.l   $20(a2), $20(a1)
  17088  move.l   $24(a2), $24(a1)
  1708E  addq.w   #$1, $24(a1)
  17092  move.l   $20(a1), $2(a1)
  17098  move.l   $24(a1), $6(a1)
  1709E  clr.l    $5a(a1)
  170A2  clr.l    $5e(a1)
  170A6  clr.l    $40(a1)
  170AA  clr.l    $44(a1)
  170AE  move.w   #$96, $4c(a1)
  170B4  moveq    #$5, d6
loc_170B6:
  170B6  jsr      aloca_efeito.l
  170BC  move.w   #$22, $0(a0)
  170C2  move.w   #$18, $c(a0)
  170C8  move.w   $a(a2), $a(a0)
  170CE  andi.w   #$9fff, $a(a0)
  170D4  sf.b     $1e(a0)
  170D8  move.l   a0, d0
  170DA  subi.l   #$fffffa00, d0
  170E0  lsr.w    #$5, d0
  170E2  move.b   d0, $1f(a1)
  170E6  movea.l  a0, a1
  170E8  dbra     d6, loc_170B6
  170EC  move.b   #$ff, $1f(a1)
  170F2  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_16BBE:
  16BBE  clr.w    d0
  16BC0  move.b   $df(a2), d0
  16BC4  cmpi.b   #$9, d0
  16BC8  bls.b    loc_16BCE
  16BCA  move.b   #$9, d0
loc_16BCE:
  16BCE  lsl.w    #$5, d0
  16BD0  lea.l    $16c20(pc, d0.w), a0
  16BD4  lea.l    $e0(a2), a1
  16BD8  moveq    #$1f, d0
loc_16BDA:
  16BDA  move.b   (a0)+, (a1)+
  16BDC  dbra     d0, loc_16BDA
  16BE0  clr.w    $c0(a2)
  16BE4  move.w   $ce(a2), d0
  16BE8  clr.w    $ce(a2)
  16BEC  tst.b    d0
  16BEE  beq.w    loc_16C04
  16BF2  subq.b   #$1, d0
  16BF4  beq.w    loc_16D60
  16BF8  subq.b   #$1, d0
  16BFA  beq.w    loc_16D7E
  16BFE  subq.b   #$1, d0
  16C00  beq.w    loc_16DAA
loc_16C04:
  16C04  bclr.b   #$0, $de(a2)
  16C0A  move.w   #$2, $0(a2)
  16C10  andi.w   #$1, $e(a2)
  16C16  ori.w    #$0, $e(a2)
  16C1C  bra.w    loc_16DD6
  16C20  dc       1e05 0514 6300 3c28 3c1e 0402 4606 0258 2832 3204 2832 0402 1e1e 0604 321e 0000
  16C40  dc       1e05 0514 6300 3c28 321e 0602 4608 0358 2832 3205 283c 0602 1e1e 0804 141e 0000
  16C60  dc       1e05 0514 6300 3c28 281e 0e04 4610 0858 2832 3209 5046 0d04 1e1e 1004 0808 0030
  16C80  dc       1e05 0514 1463 3c28 281e 0e04 4610 0858 2832 3209 5046 0d04 1e1e 1004 0708 0030
  16CA0  dc       1405 0a0f 6300 3c28 281e 0e04 4611 083c 2832 3209 3c3c 0e04 1e1e 1004 0606 0260
  16CC0  dc       1405 0a0f 1463 3c28 281e 0e04 4611 083c 2832 3209 3c3c 0e04 1e1e 1004 0505 0260
  16CE0  dc       1405 0a0f 1463 3c28 281e 0e04 4611 083c 2832 3209 3c3c 0e04 1e1e 1004 0404 0160
  16D00  dc       140a 0f0a 2363 3c28 281e 0e04 4612 0828 2832 3209 2832 0f04 1e1e 1004 0103 0190
  16D20  dc       140a 140a 1e63 3c28 281e 0e04 4612 0828 2832 3209 2832 0f04 1e1e 1004 0002 0399
  16D40  dc       140a 140a 1e63 3c28 281e 0e04 4612 0828 2832 3209 2832 0f04 1e1e 1004 0001 0399
loc_16D60:
  16D60  bclr.b   #$0, $de(a2)
  16D66  move.w   #$24, $0(a2)
  16D6C  andi.w   #$1, $e(a2)
  16D72  ori.w    #$4, $e(a2)
  16D78  jmp      estado_espera_jogador.l
loc_16D7E:
  16D7E  move.l   #$ff000000, $5e(a2)
  16D86  addi.l   #$ff000000, $6(a2)
  16D8E  bset.b   #$7, $a(a2)
  16D94  move.w   #$26, $0(a2)
  16D9A  andi.w   #$1, $e(a2)
  16DA0  ori.w    #$4, $e(a2)
  16DA6  bra.w    loc_1744A
loc_16DAA:
  16DAA  move.l   #$ff000000, $5e(a2)
  16DB2  addi.l   #$ff000000, $6(a2)
  16DBA  bset.b   #$7, $a(a2)
  16DC0  move.w   #$28, $0(a2)
  16DC6  andi.w   #$1, $e(a2)
  16DCC  ori.w    #$4, $e(a2)
  16DD2  bra.w    loc_17470

; ---- estado 0B: corre_e_mergulha ----
; Corre (38) e pula (X 2, Z -5). Se o alvo esta a menos de 110 px e na mesma linha (7), mergulha de barriga (0C).
loc_172EA:
  172EA  jsr      recebe_golpe.l
  172F0  jsr      confere_agarrao.l
  172F6  tst.b    $4a(a2)
  172FA  beq.b    loc_17302
  172FC  subq.b   #$1, $4a(a2)
  17300  rts
loc_17302:
  17302  move.w   $18(a2), d0
  17306  cmpi.w   #$2, d0
  1730A  beq.w    loc_17356
  1730E  cmpi.w   #$1, $16(a2)
  17314  bne.w    loc_17320
  17318  cmpi.w   #$3, d0
  1731C  beq.w    loc_17332
loc_17320:
  17320  btst.b   #$0, $1e(a2)
  17326  bne.w    loc_173C0
  1732A  jsr      aplica_golpe.l
  17330  rts
loc_17332:
  17332  clr.l    $5e(a2)
  17336  move.l   #$20000, $2a(a2)
  1733E  move.l   #$fffb0000, $2e(a2)
  17346  btst.b   #$0, $f(a2)
  1734C  bne.w    loc_17320
  17350  neg.l    $2a(a2)
  17354  bra.b    loc_17320
loc_17356:
  17356  move.l   $2a(a2), $40(a2)
  1735C  move.l   $2e(a2), d0
  17360  addi.l   #$4000, $2e(a2)
  17368  add.l    d0, $5e(a2)
  1736C  bmi.w    loc_17388
  17370  clr.l    $5e(a2)
  17374  clr.l    $40(a2)
  17378  clr.l    $2a(a2)
  1737C  clr.l    $2e(a2)
  17380  move.w   #$1, $16(a2)
  17386  bra.b    loc_17320
loc_17388:
  17388  cmpi.w   #$1a, $0(a2)
  1738E  beq.w    loc_17320
  17392  jsr      alvo_mais_proximo.l
  17398  bcs.w    loc_17320
  1739C  cmpi.w   #$7, d3
  173A0  bhi.w    loc_17320
  173A4  cmpi.w   #$6e, d2
  173A8  bhi.w    loc_17320
  173AC  andi.w   #$1, $e(a2)
  173B2  ori.w    #$30, $e(a2)
  173B8  move.w   #$1a, $0(a2)
  173BE  rts
loc_173C0:
  173C0  andi.w   #$1, $e(a2)
  173C6  ori.w    #$0, $e(a2)
  173CC  move.w   #$2, $0(a2)
  173D2  clr.w    $ce(a2)
  173D6  clr.w    $d0(a2)
  173DA  rts

; ---- estado 0C: barrigada ----
; Voa de barriga (30) e derruba. Ao levantar, se o alvo esta entre 16 e 70 px, emenda o tapa (0D).
loc_173DC:
  173DC  jsr      recebe_golpe.l
  173E2  jsr      confere_agarrao.l
  173E8  tst.b    $4a(a2)
  173EC  beq.b    loc_173F4
  173EE  subq.b   #$1, $4a(a2)
  173F2  rts
loc_173F4:
  173F4  btst.b   #$0, $1e(a2)
  173FA  bne.w    loc_1740E
  173FE  move.w   $18(a2), d0
  17402  cmpi.w   #$2, d0
  17406  beq.w    loc_17356
  1740A  bra.w    loc_17320
loc_1740E:
  1740E  jsr      alvo_vulneravel_mais_proximo.l
  17414  bcs.w    loc_173C0
  17418  cmpi.w   #$7, d3
  1741C  bhi.b    loc_173C0
  1741E  cmpi.w   #$46, d2
  17422  bhi.w    loc_173C0
  17426  cmpi.w   #$10, d2
  1742A  bls.w    loc_173C0
  1742E  andi.w   #$1, $e(a2)
  17434  ori.w    #$3a, $e(a2)
  1743A  move.w   #$1c, $0(a2)
  17440  clr.w    $ce(a2)
  17444  clr.w    $d0(a2)
  17448  rts

; ---- estado 0E: enche_o_peito ----
; Prepara o fogo (34). No fim marca 120 quadros de fogo.
loc_170F4:
  170F4  jsr      recebe_golpe.l
  170FA  jsr      confere_agarrao.l
  17100  btst.b   #$0, $1e(a2)
  17106  beq.w    loc_17130
  1710A  andi.w   #$1, $e(a2)
  17110  ori.w    #$36, $e(a2)
  17116  move.w   #$20, $0(a2)
  1711C  clr.w    $d4(a2)
  17120  move.w   #$78, $d0(a2)
  17126  movea.l  $aa(a2), a0
  1712A  move.w   #$96, $4c(a0)
loc_17130:
  17130  rts

; ---- estado 0F: cospe_fogo ----
; Corre cuspindo fogo (36) por 120 quadros. A cada 6 cria uma labareda (efeito 1A, som 0x43C) com a velocidade dele mais 2.
loc_17132:
  17132  jsr      recebe_golpe.l
  17138  jsr      confere_agarrao.l
  1713E  subq.w   #$1, $d0(a2)
  17142  bpl.b    loc_17160
loc_17144:
  17144  andi.w   #$1, $e(a2)
  1714A  ori.w    #$0, $e(a2)
  17150  move.w   #$2, $0(a2)
  17156  clr.w    $ce(a2)
  1715A  clr.w    $d0(a2)
loc_1715E:
  1715E  rts
loc_17160:
  17160  movea.l  $aa(a2), a0
  17164  bsr.w    rotina_17190
  17168  move.l   $2a(a2), $40(a2)
  1716E  move.l   $2e(a2), $44(a2)
  17174  jsr      limites_do_cenario.l
  1717A  tst.b    d5
  1717C  bne.b    loc_17144
  1717E  cmpi.w   #$6c, $d0(a2)
  17184  bcc.w    loc_1715E
  17188  jsr      aplica_golpe.l
  1718E  bra.b    loc_1715E
rotina_17190:
  17190  tst.w    $d4(a2)
  17194  beq.b    loc_1719C
  17196  subq.w   #$1, $d4(a2)
loc_1719A:
  1719A  rts
loc_1719C:
  1719C  move.w   #$6, $d4(a2)
loc_171A2:
  171A2  move.b   $1f(a0), d0
  171A6  bls.b    loc_1719A
  171A8  ext.w    d0
  171AA  lsl.w    #$5, d0
  171AC  lea.l    $fa00.w, a0
  171B0  lea.l    (a0, d0.w), a0
  171B4  btst.b   #$4, $1e(a0)
  171BA  bne.b    loc_171A2
  171BC  movea.l  a0, a4
  171BE  lea.l    -$5100(a4), a4
  171C2  move.l   #$fff00000, d0
  171C8  move.l   #$ffc00000, d1
  171CE  move.l   #$20000, d5
  171D4  move.l   $2a(a2), d4
  171D8  bpl.b    loc_171DC
  171DA  neg.l    d5
loc_171DC:
  171DC  add.l    d5, d4
  171DE  move.l   $2e(a2), d5
  171E2  btst.b   #$0, $f(a2)
  171E8  beq.b    loc_171EC
  171EA  neg.l    d0
loc_171EC:
  171EC  move.w   #$ffff, $10(a0)
  171F2  move.b   #$1c, $1e(a0)
  171F8  move.l   d4, $0(a4)
  171FC  move.l   d5, $4(a4)
  17200  move.l   $20(a2), $2(a0)
  17206  move.l   $24(a2), $6(a0)
  1720C  add.l    d0, $2(a0)
  17210  add.l    d1, $6(a0)
  17214  move.w   #$1a, $e(a0)
  1721A  move.l   #$43c, d0
  17220  moveq    #$0, d1
  17222  jsr      som_toca.l
  17228  rts

; ---- estado 10: controla_labaredas ----
; Objeto invisivel que move ate 6 labaredas e testa o cenario; some depois de 150 quadros.
loc_1722A:
  1722A  subq.w   #$1, $4c(a2)
  1722E  bne.b    loc_17244
  17230  jsr      apaga_elos.l
  17236  clr.w    $0(a2)
  1723A  sf.b     $49(a2)
  1723E  sf.b     $1e(a2)
  17242  rts
loc_17244:
  17244  movea.l  a2, a0
  17246  bsr.w    rotina_17274
  1724A  bsr.w    rotina_17274
  1724E  bsr.w    rotina_17274
  17252  bsr.w    rotina_17274
  17256  bsr.w    rotina_17274
  1725A  bsr.w    rotina_17274
  1725E  movea.l  $78(a2), a0
  17262  move.l   $20(a0), $20(a2)
  17268  move.l   $24(a0), $24(a2)
  1726E  addq.w   #$1, $24(a2)
  17272  rts
rotina_17274:
  17274  move.b   $1f(a0), d0
  17278  ext.w    d0
  1727A  lsl.w    #$5, d0
  1727C  lea.l    $fa00.w, a0
  17280  lea.l    (a0, d0.w), a0
  17284  btst.b   #$4, $1e(a0)
  1728A  beq.b    loc_172E8
  1728C  btst.b   #$0, $1e(a0)
  17292  bne.b    loc_172E2
  17294  movea.l  a0, a4
  17296  lea.l    -$5100(a4), a4
  1729A  move.l   $0(a4), d0
  1729E  add.l    d0, $2(a0)
  172A2  move.l   $4(a4), d1
  172A6  add.l    d1, $6(a0)
  172AA  move.l   $2(a0), $20(a2)
  172B0  move.l   $6(a0), d0
  172B4  addi.l   #$400000, d0
  172BA  move.l   d0, $24(a2)
  172BE  movem.l  a0, -(a7)
  172C2  jsr      limites_do_cenario.l
  172C8  movea.l  (a7)+, a0
  172CA  move.l   $20(a2), $2(a0)
  172D0  move.l   $24(a2), d0
  172D4  subi.l   #$400000, d0
  172DA  move.l   d0, $6(a0)
  172DE  tst.b    d5
  172E0  beq.b    loc_172E8
loc_172E2:
  172E2  bclr.b   #$4, $1e(a0)
loc_172E8:
  172E8  rts

; ---- estado 12: espera_e_pula ----
; Espera o jogador a 64 px ou a borda da tela.
loc_1744A:
  1744A  move.w   $fc22.w, d0
  1744E  add.w    $20(a2), d0
  17452  cmpi.w   #$0, d0
  17456  blt.w    loc_17470
  1745A  jsr      alvo_mais_proximo.l
  17460  bcs.b    loc_17468
  17462  cmpi.w   #$40, d2
  17466  bls.b    loc_17470
loc_17468:
  17468  bset.b   #$4, $de(a2)
  1746E  rts

; ---- estado 13: comeca_a_barrigada ----
; Vira para o alvo e se joga (som 0x43D).
loc_17470:
  17470  jsr      alvo_mais_proximo.l
  17476  andi.w   #$fffe, $e(a2)
  1747C  andi.w   #$1, d1
  17480  or.w     d1, $e(a2)
  17484  bclr.b   #$0, $de(a2)
  1748A  bclr.b   #$7, $a(a2)
  17490  andi.w   #$1, $e(a2)
  17496  ori.w    #$30, $e(a2)
  1749C  move.w   #$2a, $0(a2)
  174A2  clr.l    $2a(a2)
  174A6  clr.l    $2e(a2)
  174AA  move.l   #$43d, d0
  174B0  moveq    #$0, d1
  174B2  jsr      som_toca.l
  174B8  rts

; ---- estado 14: barrigada_de_entrada ----
; Cai de barriga com gravidade (som 0x426), depois 00 ou 0D.
loc_174BA:
  174BA  jsr      recebe_golpe.l
  174C0  jsr      confere_agarrao.l
  174C6  btst.b   #$0, $1e(a2)
  174CC  bne.w    loc_1740E
  174D0  cmpi.w   #$2, $18(a2)
  174D6  bne.b    loc_1751A
  174D8  move.l   $2a(a2), $40(a2)
  174DE  move.l   $2e(a2), d0
  174E2  addi.l   #$5000, $2e(a2)
  174EA  add.l    d0, $5e(a2)
  174EE  bmi.b    loc_1751A
  174F0  clr.l    $5e(a2)
  174F4  clr.l    $40(a2)
  174F8  clr.l    $2a(a2)
  174FC  clr.l    $2e(a2)
  17500  move.w   #$1, $16(a2)
  17506  move.b   #$1f, $fc4c.w
  1750C  move.l   #$426, d0
  17512  moveq    #$0, d1
  17514  jsr      som_toca.l
loc_1751A:
  1751A  rts
