; Jack (tipo 0C) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Chefe Jack. Pula de um pe para o outro (38), anda (02, 04) e escolhe: soco (0A), facada (0B), malabarismo e arremesso (0C), corrida (0D), facada forte (0E). As vezes grita (som 0x213).
loc_14664:
  14664  jsr      recebe_golpe.l
  1466A  jsr      confere_agarrao.l
  14670  jsr      alvo_vulneravel_mais_proximo.l
  14676  bcs.w    loc_146AA
  1467A  bsr.w    vira_para_o_alvo
loc_1467E:
  1467E  move.w   $ce(a2), d4
  14682  add.w    d4, d4
  14684  lea.l    $1468c(pc, d4.w), a1
  14688  adda.w   (a1), a1
  1468A  jmp      (a1)
  1468C  dc       00bc 0136 0128 00ec 00da 00fe 010e 00a2 0142 0140 017c 01ac 01d8 012e 01f2
loc_146AA:
  146AA  jsr      alvo_mais_proximo.l
  146B0  bcs.w    loc_146F2
  146B4  move.w   $0(a0), d4
  146B8  cmpi.w   #$8, d4
  146BC  beq.w    loc_146F2
  146C0  cmpi.w   #$a, d4
  146C4  beq.w    loc_146F2
  146C8  jsr      vira_para_o_alvo.l
  146CE  move.w   #$2, $d0(a2)
  146D4  move.w   #$70, d0
  146D8  jsr      direcao_mantendo_distancia.l
  146DE  bcs.b    loc_14748
  146E0  tst.w    d0
  146E2  bmi.b    loc_14748
  146E4  move.w   d0, $d2(a2)
  146E8  move.w   #$c, $d6(a2)
  146EE  bra.w    loc_147D4
loc_146F2:
  146F2  move.w   $e(a2), d0
  146F6  andi.w   #$fffe, d0
  146FA  cmpi.w   #$38, d0
  146FE  beq.b    loc_14726
  14700  andi.w   #$1, $e(a2)
  14706  ori.w    #$38, $e(a2)
  1470C  clr.w    $ce(a2)
  14710  move.w   #$14, $d0(a2)
loc_14716:
  14716  move.l   #$213, d0
  1471C  moveq    #$0, d1
  1471E  jsr      som_toca.l
  14724  rts
loc_14726:
  14726  cmpi.w   #$1, $18(a2)
  1472C  bne.w    loc_1481A
  14730  cmpi.w   #$1, $16(a2)
  14736  bne.w    loc_1481A
  1473A  bra.b    loc_14716
  1473C  bsr.w    tatica_5_foge
  14740  bsr.w    alvo_mais_proximo
  14744  bra.w    loc_1467E
loc_14748:
  14748  andi.w   #$1, $e(a2)
  1474E  ori.w    #$0, $e(a2)
  14754  move.l   #$0, $44(a2)
  1475C  move.l   #$0, $40(a2)
loc_14764:
  14764  subq.w   #$1, $d0(a2)
  14768  bmi.w    loc_148BE
  1476C  rts
  1476E  move.w   $d4(a2), d0
  14772  bsr.w    direcao_circundando
  14776  move.w   d0, $d2(a2)
  1477A  bra.w    loc_147C4
  1477E  move.w   $d4(a2), d0
  14782  bsr.w    direcao_mantendo_distancia
  14786  bcs.b    loc_14748
  14788  tst.w    d0
  1478A  bmi.b    loc_14748
  1478C  move.w   d0, $d2(a2)
  14790  bra.w    loc_147C4
  14794  bsr.w    direcao_para_o_alvo
  14798  bcs.b    loc_14748
  1479A  bchg.b   #$2, d0
  1479E  move.w   d0, $d2(a2)
  147A2  bra.w    loc_147D4
  147A6  bsr.w    direcao_para_o_alvo
  147AA  bcs.b    loc_14748
  147AC  add.w    $d4(a2), d0
  147B0  move.w   d0, $d2(a2)
  147B4  bra.w    loc_147D4
  147B8  bsr.w    direcao_para_o_alvo
  147BC  bcs.w    loc_14748
  147C0  move.w   d0, $d2(a2)
loc_147C4:
  147C4  cmpi.w   #$7, d3
  147C8  bhi.w    loc_147D4
  147CC  cmpi.w   #$82, d2
  147D0  bcs.w    loc_148BE
loc_147D4:
  147D4  move.w   #$4, d3
  147D8  bsr.w    anda_na_direcao
  147DC  bra.b    loc_14764
  147DE  subq.w   #$1, $d0(a2)
  147E2  bpl.w    loc_1481A
  147E6  addq.w   #$1, $ce(a2)
  147EA  move.b   $fd(a2), d0
  147EE  bsr.w    aleatorio_mais_menos
  147F2  add.b    $fc(a2), d0
  147F6  move.w   d0, $d0(a2)
  147FA  move.w   #$16, $0(a2)
  14800  andi.w   #$1, $e(a2)
  14806  ori.w    #$3a, $e(a2)
  1480C  move.l   #$74c, d0
  14812  moveq    #$0, d1
  14814  jsr      som_toca.l
loc_1481A:
  1481A  rts
  1481C  subq.w   #$1, $d0(a2)
  14820  bpl.b    loc_1481A
  14822  move.w   #$7, $ce(a2)
  14828  clr.w    $d0(a2)
  1482C  move.w   #$18, $0(a2)
  14832  andi.w   #$1, $e(a2)
  14838  ori.w    #$3c, $e(a2)
  1483E  move.l   #$74d, d0
  14844  moveq    #$0, d1
  14846  jsr      som_toca.l
  1484C  rts
  1484E  btst.b   #$0, $32(a2)
  14854  beq.w    loc_1493A
  14858  subq.w   #$1, $d0(a2)
  1485C  bpl.b    loc_1481A
  1485E  move.w   #$7, $ce(a2)
  14864  clr.w    $d0(a2)
  14868  move.w   #$1c, $0(a2)
  1486E  andi.w   #$1, $e(a2)
  14874  ori.w    #$3e, $e(a2)
  1487A  rts
  1487C  clr.w    $ce(a2)
  14880  move.w   #$7, $d0(a2)
  14886  move.w   #$1e, $0(a2)
  1488C  andi.w   #$1, $e(a2)
  14892  ori.w    #$40, $e(a2)
  14898  rts
  1489A  clr.w    $ce(a2)
  1489E  clr.w    $d2(a2)
  148A2  clr.w    $d0(a2)
  148A6  sf.b     $c0(a2)
  148AA  move.w   #$1a, $0(a2)
  148B0  andi.w   #$1, $e(a2)
  148B6  ori.w    #$8, $e(a2)
  148BC  rts
loc_148BE:
  148BE  btst.b   #$0, $32(a2)
  148C4  bne.b    loc_148FC
  148C6  jsr      quebravel_a_frente.l
  148CC  bcc.b    loc_148FC
  148CE  cmpi.w   #$3c, $c(a3)
  148D4  bne.b    loc_148FC
  148D6  jsr      chuta_quebravel.l
  148DC  clr.w    $ce(a2)
  148E0  clr.w    $d0(a2)
  148E4  sf.b     $c0(a2)
  148E8  move.w   #$22, $0(a2)
  148EE  andi.w   #$1, $e(a2)
  148F4  ori.w    #$a, $e(a2)
  148FA  rts
loc_148FC:
  148FC  bsr.w    alvo_vulneravel_mais_proximo
  14900  bcs.w    tatica_0_parado
  14904  cmpi.w   #$b8, d0
  14908  bhi.w    tatica_6_aproxima
  1490C  cmpi.w   #$18, d0
  14910  bcs.w    loc_149BC
  14914  cmpi.w   #$7, d3
  14918  bhi.b    loc_1493A
  1491A  btst.b   #$0, $32(a2)
  14920  beq.b    loc_1492E
  14922  cmpi.w   #$78, d2
  14926  bcs.w    loc_149C8
  1492A  bra.w    loc_149EC
loc_1492E:
  1492E  cmpi.w   #$32, d2
  14932  bls.w    loc_14998
  14936  bra.w    loc_14966
loc_1493A:
  1493A  btst.b   #$0, $32(a2)
  14940  bne.w    loc_14950
  14944  cmpi.w   #$50, d2
  14948  bcs.w    loc_14950
  1494C  bra.w    loc_149FC
loc_14950:
  14950  bsr.w    sorteia_tatica
  14954  bcs.b    loc_14958
  14956  rts
loc_14958:
  14958  btst.b   #$0, $32(a2)
  1495E  beq.w    tatica_4_circunda
  14962  bra.w    loc_149C8
loc_14966:
  14966  move.w   #$d, $ce(a2)
  1496C  move.w   #$10, $d6(a2)
  14972  cmpi.w   #$1, d3
  14976  bhi.b    loc_1497C
  14978  move.b   $fc11.w, d1
loc_1497C:
  1497C  andi.w   #$2, d1
  14980  lsl.w    #$1, d1
  14982  move.w   d1, $d2(a2)
  14986  move.w   #$a, d0
  1498A  bsr.w    aleatorio_ate
  1498E  addi.w   #$14, d0
  14992  move.w   d0, $d0(a2)
  14996  rts
loc_14998:
  14998  move.w   #$8, $ce(a2)
  1499E  move.b   $fd(a2), d0
  149A2  bsr.w    aleatorio_mais_menos
  149A6  add.b    $fc(a2), d0
  149AA  move.w   d0, $d0(a2)
  149AE  andi.w   #$1, $e(a2)
  149B4  ori.w    #$0, $e(a2)
  149BA  rts
loc_149BC:
  149BC  move.w   #$a, $ce(a2)
  149C2  clr.w    $d0(a2)
  149C6  rts
loc_149C8:
  149C8  move.w   #$b, $ce(a2)
  149CE  move.b   $ff(a2), d0
  149D2  bsr.w    aleatorio_mais_menos
  149D6  add.b    $fe(a2), d0
  149DA  move.w   d0, $d0(a2)
  149DE  andi.w   #$1, $e(a2)
  149E4  ori.w    #$0, $e(a2)
  149EA  rts
loc_149EC:
  149EC  jsr      fora_da_tela.l
  149F2  bcs.b    loc_149C8
  149F4  move.w   #$c, $ce(a2)
  149FA  rts
loc_149FC:
  149FC  jsr      quebravel_a_frente.l
  14A02  bcc.b    loc_14A32
  14A04  cmpi.w   #$3c, $c(a3)
  14A0A  bne.b    loc_14A32
  14A0C  jsr      chuta_quebravel.l
  14A12  clr.w    $ce(a2)
  14A16  clr.w    $d0(a2)
  14A1A  sf.b     $c0(a2)
  14A1E  move.w   #$22, $0(a2)
  14A24  andi.w   #$1, $e(a2)
  14A2A  ori.w    #$a, $e(a2)
  14A30  rts
loc_14A32:
  14A32  bsr.w    aloca_objeto
  14A36  bcs.w    loc_14950
  14A3A  move.w   #$e, $ce(a2)
  14A40  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1446A:
  1446A  clr.w    d0
  1446C  move.b   $df(a2), d0
  14470  cmpi.b   #$7, d0
  14474  bls.b    loc_1447A
  14476  move.b   #$7, d0
loc_1447A:
  1447A  lsl.w    #$5, d0
  1447C  lea.l    $144ca(pc, d0.w), a0
  14480  lea.l    $e0(a2), a1
  14484  moveq    #$1f, d0
loc_14486:
  14486  move.b   (a0)+, (a1)+
  14488  dbra     d0, loc_14486
  1448C  move.w   $ce(a2), d0
  14490  clr.w    $ce(a2)
  14494  tst.b    d0
  14496  beq.w    loc_144A6
  1449A  subq.b   #$1, d0
  1449C  beq.w    loc_145CA
  144A0  subq.b   #$1, d0
  144A2  beq.w    loc_145FC
loc_144A6:
  144A6  lea.l    $14620(pc), a6
  144AA  jsr      paleta_carrega_linha.l
  144B0  bclr.b   #$0, $de(a2)
  144B6  move.w   #$2, $0(a2)
  144BC  andi.w   #$1, $e(a2)
  144C2  ori.w    #$0, $e(a2)
  144C8  rts
  144CA  dc       1414 0a00 2863 3228 1432 0a04 280a 0646 141e 1e0a 1e14 0a04 1e28 0c02 190f 1902
  144EA  dc       0f14 0f00 2863 2828 1432 0c04 280c 0850 141e 1e0c 1e1e 0c04 1e32 0e02 100a 0c04
  1450A  dc       0a14 1400 2863 1e28 1432 1008 2810 1258 141e 1e10 1e1e 100a 1e3c 160c 0808 060a
  1452A  dc       0a14 1400 1e63 1e28 1428 1208 3212 1258 141e 1e10 1e1e 120a 1e3c 160c 0608 050a
  1454A  dc       0a14 1e0a 1463 1e1e 141e 1408 3c14 125a 1414 1e10 1e1e 140a 1e28 180c 0406 0408
  1456A  dc       0a0a 2814 0f63 1e1e 1414 160a 4616 125c 1414 1e12 1e28 160c 1428 1a0c 0305 0306
  1458A  dc       0a0a 3214 0a63 1414 1414 180c 5018 125e 1414 1414 1e28 180e 0a1e 1c0e 0204 0204
  145AA  dc       0a0a 320a 1463 1414 1414 1a0e 5a1a 1460 1414 1416 1e28 1a10 0a1e 1e10 0103 0103
loc_145CA:
  145CA  bset.b   #$3, $de(a2)
  145D0  bclr.b   #$7, $49(a2)
  145D6  move.w   #$20, $0(a2)
  145DC  andi.w   #$1, $e(a2)
  145E2  ori.w    #$6, $e(a2)
  145E8  move.l   #$b0c0000, $20(a2)
  145F0  move.l   #$1680000, $24(a2)
  145F8  bra.w    loc_14A42
loc_145FC:
  145FC  lea.l    $14642(pc), a6
  14600  jsr      paleta_carrega_linha.l
  14606  bclr.b   #$0, $de(a2)
  1460C  move.w   #$2, $0(a2)
  14612  andi.w   #$1, $e(a2)
  14618  ori.w    #$0, $e(a2)
  1461E  rts
  14620  dc       200f 0000 0000 0024 0048 048a 0aee 088a 0eca 0040 0060 00a4 04e8 0446 048c 08ce
  14640  dc       0eee 200f 0000 0000 0022 0046 048a 06ce 0a4c 0ece 0000 0222 0444 0886 0228 046c
  14660  dc       08ce 0eec

; ---- estado 0C: arremessa_faca ----
; Malabarismo (08): num quadro certo cria um objeto 3C (faca) que voa reto. Som 0x436.
loc_14B28:
  14B28  btst.b   #$0, $1e(a2)
  14B2E  bne.w    loc_14C66
  14B32  bclr.b   #$7, $49(a2)
  14B38  bset.b   #$0, $de(a2)
  14B3E  move.w   $18(a2), d0
  14B42  cmpi.w   #$3, d0
  14B46  beq.w    loc_14B5C
  14B4A  cmpi.w   #$2, d0
  14B4E  beq.w    loc_14C2E
  14B52  cmpi.w   #$1, d0
  14B56  beq.w    loc_14C46
loc_14B5A:
  14B5A  rts
loc_14B5C:
  14B5C  tst.b    $c0(a2)
  14B60  bne.w    loc_14BF4
  14B64  bsr.w    aloca_objeto
  14B68  bcs.b    loc_14B5A
  14B6A  move.l   a0, $34(a2)
  14B6E  move.w   #$3c, $38(a2)
  14B74  st.b     $c0(a2)
  14B78  move.l   a2, $34(a0)
  14B7C  move.w   #$3c, $c(a0)
  14B82  move.w   #$220, $a(a0)
  14B88  move.b   #$80, $49(a0)
  14B8E  move.b   #$1c, $1e(a0)
  14B94  move.l   #$ffe20000, d0
  14B9A  move.l   #$ffc10000, d1
  14BA0  bsr.w    posiciona_objeto_na_mao
  14BA4  move.w   #$14, d0
  14BA8  bsr.w    define_sombra
  14BAC  move.w   #$2, $0(a0)
  14BB2  move.l   #$fffd0000, $2e(a0)
  14BBA  move.w   #$8, d0
  14BBE  move.w   d0, $66(a0)
  14BC2  move.w   d0, $68(a0)
  14BC6  move.w   d0, $6a(a0)
  14BCA  bset.b   #$7, $32(a0)
  14BD0  bset.b   #$0, $32(a0)
  14BD6  move.w   #$3, $72(a0)
  14BDC  move.w   #$18, $28(a0)
  14BE2  move.l   #$436, d0
  14BE8  moveq    #$0, d1
  14BEA  jsr      som_toca.l
  14BF0  bra.w    loc_14B5A
loc_14BF4:
  14BF4  movea.l  $34(a2), a0
  14BF8  move.l   $2e(a0), d0
  14BFC  addi.l   #$4000, $2e(a0)
  14C04  add.l    d0, $5e(a0)
  14C08  cmpi.l   #$ffc30000, $5e(a0)
  14C10  blt.w    loc_14B5A
  14C14  move.l   #$ffc30000, $5e(a0)
  14C1C  move.w   #$1, $16(a2)
  14C22  move.w   #$0, d0
  14C26  bsr.w    define_sombra
  14C2A  bra.w    loc_14B5A
loc_14C2E:
  14C2E  move.l   #$ffe20000, d0
  14C34  move.l   #$ffc30000, d1
  14C3A  movea.l  $34(a2), a0
  14C3E  bsr.w    posiciona_objeto_na_mao
  14C42  bra.w    loc_14B5A
loc_14C46:
  14C46  movea.l  $34(a2), a0
  14C4A  bset.b   #$0, $32(a2)
  14C50  move.w   #$3c, $38(a2)
  14C56  bset.b   #$0, $32(a0)
  14C5C  bclr.b   #$4, $1e(a0)
  14C62  bra.w    loc_14B5A
loc_14C66:
  14C66  move.w   #$1e, d0
  14C6A  bsr.w    aleatorio_ate
  14C6E  addq.w   #$4, d0
  14C70  move.w   d0, $d0(a2)
  14C74  clr.w    $ce(a2)
  14C78  andi.w   #$1, $e(a2)
  14C7E  ori.w    #$0, $e(a2)
  14C84  move.w   #$2, $0(a2)
  14C8A  bset.b   #$7, $49(a2)
  14C90  bclr.b   #$0, $de(a2)
  14C96  rts

; ---- estado 0D: corrida_com_facada ----
; Avanca muito rapido com a faca no alto (3E) e da a facada no fim.
loc_14C98:
  14C98  jsr      recebe_golpe.l
  14C9E  jsr      confere_agarrao.l
  14CA4  cmpi.w   #$4, $18(a2)
  14CAA  beq.w    loc_14CBE
loc_14CAE:
  14CAE  btst.b   #$0, $1e(a2)
  14CB4  bne.b    loc_14CDC
  14CB6  jsr      aplica_golpe.l
  14CBC  rts
loc_14CBE:
  14CBE  cmpi.w   #$1, $16(a2)
  14CC4  bne.b    loc_14CAE
  14CC6  move.l   #$ffa80000, $40(a2)
  14CCE  btst.b   #$0, $f(a2)
  14CD4  beq.b    loc_14CAE
  14CD6  neg.l    $40(a2)
  14CDA  bra.b    loc_14CAE
loc_14CDC:
  14CDC  andi.w   #$1, $e(a2)
  14CE2  ori.w    #$0, $e(a2)
  14CE8  move.w   #$2, $0(a2)
  14CEE  rts

; ---- estado 0E: facada_forte ----
; Estocada com o braco esticado (40), som 0x424.
loc_14CF0:
  14CF0  jsr      recebe_golpe.l
  14CF6  jsr      confere_agarrao.l
  14CFC  btst.b   #$0, $1e(a2)
  14D02  bne.w    loc_14D9E
  14D06  cmpi.w   #$2, $18(a2)
  14D0C  beq.b    loc_14D10
loc_14D0E:
  14D0E  rts
loc_14D10:
  14D10  bclr.b   #$0, $32(a2)
  14D16  beq.b    loc_14D0E
  14D18  movea.l  $34(a2), a0
  14D1C  bclr.b   #$0, $32(a0)
  14D22  move.l   $20(a2), $20(a0)
  14D28  move.l   $24(a2), $24(a0)
  14D2E  bset.b   #$1, $32(a0)
  14D34  bset.b   #$4, $1e(a0)
  14D3A  move.w   #$6, $0(a0)
  14D40  move.w   #$c, $e(a0)
  14D46  move.l   #$fff80000, $2a(a0)
  14D4E  move.l   #$32, $2e(a0)
  14D56  move.l   #$ffba0000, d0
  14D5C  move.l   #$ffc60000, d1
  14D62  btst.b   #$0, $f(a2)
  14D68  beq.b    loc_14D76
  14D6A  neg.l    d0
  14D6C  neg.l    $2a(a0)
  14D70  bset.b   #$0, $f(a0)
loc_14D76:
  14D76  add.l    d0, $20(a0)
  14D7A  clr.l    $5a(a0)
  14D7E  move.l   d1, $5e(a0)
  14D82  move.l   $20(a0), $2(a0)
  14D88  move.l   $24(a0), $6(a0)
  14D8E  move.l   #$424, d0
  14D94  moveq    #$0, d1
  14D96  jsr      som_toca.l
  14D9C  rts
loc_14D9E:
  14D9E  andi.w   #$1, $e(a2)
  14DA4  ori.w    #$0, $e(a2)
  14DAA  move.w   #$2, $0(a2)
  14DB0  rts

; ---- estado 0F: abertura_paleta ----
; Entrada do chefe: anda enquanto a paleta clareia em 8 passos (0x18D0), 15 quadros cada. So depois a barra e a luta comecam.
loc_14A42:
  14A42  andi.w   #$1, $e(a2)
  14A48  ori.w    #$6, $e(a2)
  14A4E  move.l   #$8000, $44(a2)
  14A56  subq.w   #$1, $d0(a2)
  14A5A  bpl.w    loc_14A8C
  14A5E  move.w   #$f, $d0(a2)
  14A64  cmpi.w   #$8, $d2(a2)
  14A6A  beq.w    loc_14A8E
  14A6E  move.w   #$7, d5
  14A72  sub.w    $d2(a2), d5
  14A76  move.w   #$20, d6
  14A7A  move.w   #$f, d7
  14A7E  lea.l    $14ab6(pc), a6
  14A82  jsr      paleta_fade_linha.l
  14A88  addq.w   #$1, $d2(a2)
loc_14A8C:
  14A8C  rts
loc_14A8E:
  14A8E  clr.w    $ce(a2)
  14A92  clr.w    $d2(a2)
  14A96  clr.l    $44(a2)
  14A9A  clr.w    $d0(a2)
  14A9E  sf.b     $c0(a2)
  14AA2  move.w   #$1a, $0(a2)
  14AA8  andi.w   #$1, $e(a2)
  14AAE  ori.w    #$8, $e(a2)
  14AB4  rts
  14AB6  dc       0000 0000 0446 0668 08ac 0aee 004e 00ce 0440 0a64 0e86 0ea8 0226 026a 08ae 0eee

; ---- estado 10: abaixa_e_ataca ----
; Agacha (0A) por alguns quadros; se o ultimo golpe foi a facada, volta a 00, senao emenda a estocada (0E).
loc_14AD6:
  14AD6  btst.b   #$0, $1e(a2)
  14ADC  bne.b    loc_14AEC
  14ADE  jsr      recebe_golpe.l
  14AE4  jsr      confere_agarrao.l
  14AEA  rts
loc_14AEC:
  14AEC  cmpi.w   #$3c, $38(a2)
  14AF2  bne.w    loc_14B0A
  14AF6  andi.w   #$1, $e(a2)
  14AFC  ori.w    #$0, $e(a2)
  14B02  move.w   #$2, $0(a2)
  14B08  rts
loc_14B0A:
  14B0A  clr.w    $ce(a2)
  14B0E  move.w   #$7, $d0(a2)
  14B14  move.w   #$1e, $0(a2)
  14B1A  andi.w   #$1, $e(a2)
  14B20  ori.w    #$40, $e(a2)
  14B26  rts
