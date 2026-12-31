; Barbon (tipo 0E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Chefe Barbon. Anda, soca (0A), chuta alto (0B), agarra (0C), da voadora giratoria (0E) e se defende (14).
loc_15058:
  15058  jsr      recebe_golpe.l
  1505E  jsr      confere_agarrao.l
  15064  bsr.w    alvo_vulneravel_mais_proximo
  15068  bcs.w    loc_150A2
  1506C  bsr.w    vira_para_o_alvo
loc_15070:
  15070  move.w   $ce(a2), d4
  15074  add.w    d4, d4
  15076  lea.l    $1507e(pc, d4.w), a1
  1507A  adda.w   (a1), a1
  1507C  jmp      (a1)
  1507E  dc       0056 00ce 00c2 0086 0074 0098 00a8 000c 00f2 013c 017a 01ae 00de
  15098  bsr.w    tatica_5_foge
  1509C  bsr.w    alvo_mais_proximo
  150A0  bra.b    loc_15070
loc_150A2:
  150A2  bsr.w    alvo_mais_proximo
  150A6  bcs.w    loc_150D4
  150AA  bsr.w    vira_para_o_alvo
  150AE  move.w   #$2, $d0(a2)
  150B4  move.w   #$80, d0
  150B8  bsr.w    direcao_mantendo_distancia
  150BC  bcs.w    loc_150D4
  150C0  tst.w    d0
  150C2  bmi.w    loc_150D4
  150C6  move.w   d0, $d2(a2)
  150CA  move.w   #$c, $d6(a2)
  150D0  bra.w    loc_15174
loc_150D4:
  150D4  andi.w   #$1, $e(a2)
  150DA  ori.w    #$0, $e(a2)
  150E0  move.l   #$0, $44(a2)
  150E8  move.l   #$0, $40(a2)
loc_150F0:
  150F0  subq.w   #$1, $d0(a2)
  150F4  bmi.w    loc_15278
  150F8  rts
  150FA  move.w   $d4(a2), d0
  150FE  bsr.w    direcao_circundando
  15102  move.w   d0, $d2(a2)
  15106  bra.w    loc_1514E
  1510A  move.w   $d4(a2), d0
  1510E  bsr.w    direcao_mantendo_distancia
  15112  bcs.b    loc_150D4
  15114  tst.w    d0
  15116  bmi.b    loc_150D4
  15118  move.w   d0, $d2(a2)
  1511C  bra.w    loc_1514E
  15120  bsr.w    direcao_para_o_alvo
  15124  bcs.b    loc_150D4
  15126  bchg.b   #$2, d0
  1512A  move.w   d0, $d2(a2)
  1512E  bra.w    loc_15174
  15132  bsr.w    direcao_para_o_alvo
  15136  bcs.b    loc_150D4
  15138  add.w    $d4(a2), d0
  1513C  move.w   d0, $d2(a2)
  15140  bra.w    loc_15174
  15144  bsr.w    direcao_para_o_alvo
  15148  bcs.b    loc_150D4
  1514A  move.w   d0, $d2(a2)
loc_1514E:
  1514E  btst.b   #$7, $49(a0)
  15154  beq.w    loc_15174
  15158  move.w   d2, d0
  1515A  add.w    d3, d0
  1515C  cmpi.w   #$1e, d0
  15160  bcs.w    loc_15278
  15164  cmpi.w   #$6, d3
  15168  bhi.w    loc_15174
  1516C  cmpi.w   #$3c, d2
  15170  bcs.w    loc_15278
loc_15174:
  15174  move.w   #$4, d3
  15178  bsr.w    anda_na_direcao
  1517C  bra.w    loc_150F0
  15180  cmpi.w   #$7, d3
  15184  bhi.w    loc_152BE
  15188  cmpi.w   #$3d, d2
  1518C  bhi.w    loc_152BE
  15190  subq.w   #$1, $d0(a2)
  15194  bpl.w    loc_151CA
  15198  addq.w   #$1, $ce(a2)
  1519C  move.w   #$8, d0
  151A0  bsr.w    aleatorio_ate
  151A4  addq.w   #$4, d0
  151A6  move.w   d0, $d0(a2)
  151AA  move.w   #$16, $0(a2)
  151B0  andi.w   #$1, $e(a2)
  151B6  ori.w    #$3a, $e(a2)
  151BC  move.l   #$74d, d0
  151C2  moveq    #$0, d1
  151C4  jsr      som_toca.l
loc_151CA:
  151CA  rts
  151CC  cmpi.w   #$7, d3
  151D0  bhi.w    loc_152BE
  151D4  cmpi.w   #$3d, d2
  151D8  bhi.w    loc_152BE
  151DC  subq.w   #$1, $d0(a2)
  151E0  bpl.b    loc_151CA
  151E2  addq.w   #$1, $ce(a2)
  151E6  clr.w    $d0(a2)
  151EA  move.w   #$16, $0(a2)
  151F0  andi.w   #$1, $e(a2)
  151F6  ori.w    #$3a, $e(a2)
  151FC  move.l   #$74d, d0
  15202  moveq    #$0, d1
  15204  jsr      som_toca.l
  1520A  rts
  1520C  cmpi.w   #$7, d3
  15210  bhi.w    loc_152BE
  15214  cmpi.w   #$4a, d2
  15218  bhi.w    loc_152BE
  1521C  cmpi.w   #$36, d2
  15220  bhi.w    loc_15242
  15224  move.w   #$7, $ce(a2)
  1522A  clr.w    $d0(a2)
  1522E  move.w   #$18, $0(a2)
  15234  andi.w   #$1, $e(a2)
  1523A  ori.w    #$3c, $e(a2)
  15240  rts
loc_15242:
  15242  clr.w    $ce(a2)
  15246  clr.w    $d0(a2)
  1524A  move.l   #$ffe00000, $40(a2)
  15252  btst.b   #$0, $f(a2)
  15258  beq.w    loc_15264
  1525C  neg.l    $40(a2)
  15260  bra.w    loc_15264
loc_15264:
  15264  move.w   #$1e, $0(a2)
  1526A  andi.w   #$1, $e(a2)
  15270  ori.w    #$3e, $e(a2)
  15276  rts
loc_15278:
  15278  bsr.w    alvo_vulneravel_mais_proximo
  1527C  bcs.w    tatica_0_parado
  15280  cmpi.w   #$20, d0
  15284  bcs.w    loc_1535A
  15288  cmpi.w   #$a0, d0
  1528C  bhi.w    tatica_6_aproxima
  15290  cmpi.w   #$7, d3
  15294  bhi.w    loc_152BE
  15298  cmpi.w   #$14, d2
  1529C  bcs.w    loc_1535A
loc_152A0:
  152A0  btst.b   #$7, $49(a0)
  152A6  beq.w    loc_152BE
  152AA  cmpi.w   #$3e, d2
  152AE  bcs.w    loc_152F6
  152B2  cmpi.w   #$4a, d2
  152B6  bcs.w    loc_15352
  152BA  bra.w    loc_152C4
loc_152BE:
  152BE  bsr.w    sorteia_tatica
  152C2  rts
loc_152C4:
  152C4  move.w   #$c, $ce(a2)
  152CA  move.w   #$15, $d6(a2)
  152D0  cmpi.w   #$1, d3
  152D4  bhi.b    loc_152DA
  152D6  move.b   $fc11.w, d1
loc_152DA:
  152DA  andi.w   #$2, d1
  152DE  add.w    d1, d1
  152E0  move.w   d1, $d2(a2)
  152E4  move.w   #$14, d0
  152E8  bsr.w    aleatorio_ate
  152EC  addi.w   #$f, d0
  152F0  move.w   d0, $d0(a2)
  152F4  rts
loc_152F6:
  152F6  btst.b   #$2, d1
  152FA  beq.b    loc_15304
  152FC  cmpi.w   #$30, $e(a0)
  15302  bcc.b    loc_15320
loc_15304:
  15304  tst.w    $5e(a0)
  15308  bne.b    loc_1534A
  1530A  move.w   #$8, $ce(a2)
  15310  move.w   #$4, d0
  15314  bsr.w    aleatorio_ate
  15318  addq.w   #$2, d0
  1531A  move.w   d0, $d0(a2)
  1531E  rts
loc_15320:
  15320  bset.b   #$0, $48(a2)
  15326  move.w   #$19, d0
  1532A  bsr.w    aleatorio_ate
  1532E  addi.w   #$f, d0
  15332  move.w   d0, $d0(a2)
  15336  andi.w   #$1, $e(a2)
  1533C  ori.w    #$1c, $e(a2)
  15342  move.w   #$2a, $0(a2)
  15348  rts
loc_1534A:
  1534A  move.w   #$a, $ce(a2)
  15350  rts
loc_15352:
  15352  move.w   #$b, $ce(a2)
  15358  rts
loc_1535A:
  1535A  btst.b   #$7, $49(a0)
  15360  beq.w    loc_152A0
  15364  btst.b   #$4, $49(a0)
  1536A  bne.w    loc_152A0
  1536E  btst.b   #$5, $49(a0)
  15374  bne.w    loc_152A0
  15378  tst.w    $5e(a0)
  1537C  bne.w    loc_152A0
  15380  bsr.w    aleatorio
  15384  cmp.b    $fc(a2), d0
  15388  bcc.w    tatica_3_distancia
  1538C  bclr.b   #$0, $49(a0)
  15392  btst.b   #$0, $f(a2)
  15398  bne.b    loc_153A0
  1539A  bset.b   #$0, $49(a0)
loc_153A0:
  153A0  bset.b   #$5, $49(a2)
  153A6  bset.b   #$4, $49(a0)
  153AC  bclr.b   #$7, $49(a2)
  153B2  bclr.b   #$7, $49(a0)
  153B8  move.l   a0, $86(a2)
  153BC  clr.l    $8a(a2)
  153C0  move.l   a2, $8a(a0)
  153C4  clr.l    $86(a0)
  153C8  exg.l    a0, a2
  153CA  andi.w   #$1, $e(a2)
  153D0  ori.w    #$c, $e(a2)
  153D6  move.w   #$c, $0(a2)
  153DC  exg.l    a0, a2
  153DE  move.w   $fc22.w, d0
  153E2  add.w    $20(a2), d0
  153E6  cmpi.w   #$38, d0
  153EA  ble.w    loc_15406
  153EE  cmpi.w   #$108, d0
  153F2  blt.w    loc_15412
  153F6  bset.b   #$0, $f(a2)
  153FC  addi.w   #$18, $20(a0)
  15402  bra.w    loc_15412
loc_15406:
  15406  bclr.b   #$0, $f(a2)
  1540C  subi.w   #$18, $20(a0)
loc_15412:
  15412  move.w   $e(a2), d0
  15416  andi.w   #$1, d0
  1541A  eori.b   #$1, d0
  1541E  andi.w   #$fffe, $e(a0)
  15424  or.w     d0, $e(a0)
  15428  move.w   #$e, $d0(a2)
  1542E  clr.w    $ce(a2)
  15432  jsr      confere_agarrao.l
  15438  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_1572E:
  1572E  tst.b    $c0(a2)
  15732  bne.w    loc_1574C
  15736  btst.b   #$4, $49(a2)
  1573C  bne.w    loc_1574C
  15740  bsr.w    aleatorio
  15744  cmp.b    $fd(a2), d0
  15748  bcs.w    loc_157A8
loc_1574C:
  1574C  st.b     $c0(a2)
  15750  jsr      recebe_golpe.l
  15756  cmpi.w   #$12, $e(a2)
  1575C  bcs.b    loc_15764
  1575E  jsr      confere_agarrao.l
loc_15764:
  15764  btst.b   #$7, $48(a2)
  1576A  bne.b    loc_15794
  1576C  btst.b   #$0, $1e(a2)
  15772  beq.b    loc_15792
  15774  sf.b     $c0(a2)
  15778  btst.b   #$4, $49(a2)
  1577E  bne.b    loc_15794
  15780  andi.w   #$1, $e(a2)
  15786  ori.w    #$0, $e(a2)
  1578C  move.w   #$2, $0(a2)
loc_15792:
  15792  rts
loc_15794:
  15794  andi.w   #$1, $e(a2)
  1579A  ori.w    #$c, $e(a2)
  157A0  move.w   #$c, $0(a2)
  157A6  rts
loc_157A8:
  157A8  bset.b   #$0, $48(a2)
  157AE  move.l   #$30000, $2a(a2)
  157B6  andi.w   #$1, $e(a2)
  157BC  ori.w    #$1c, $e(a2)
  157C2  move.w   #$28, $0(a2)
  157C8  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_14E16:
  14E16  clr.w    d0
  14E18  move.b   $df(a2), d0
  14E1C  cmpi.b   #$5, d0
  14E20  bls.b    loc_14E26
  14E22  move.b   #$5, d0
loc_14E26:
  14E26  lsl.w    #$5, d0
  14E28  lea.l    $14e82(pc, d0.w), a0
  14E2C  lea.l    $e0(a2), a1
  14E30  moveq    #$1f, d0
loc_14E32:
  14E32  move.b   (a0)+, (a1)+
  14E34  dbra     d0, loc_14E32
  14E38  move.w   $ce(a2), d0
  14E3C  clr.w    $ce(a2)
  14E40  tst.b    d0
  14E42  beq.w    loc_14F74
  14E46  subq.b   #$1, d0
  14E48  beq.w    loc_14F42
  14E4C  subq.b   #$1, d0
  14E4E  beq.w    loc_14E5E
  14E52  subq.b   #$1, d0
  14E54  beq.w    loc_14F94
  14E58  subq.b   #$1, d0
  14E5A  beq.w    loc_14FBC
loc_14E5E:
  14E5E  lea.l    $15014(pc), a6
  14E62  jsr      paleta_carrega_linha.l
  14E68  bclr.b   #$0, $de(a2)
  14E6E  move.w   #$2, $0(a2)
  14E74  andi.w   #$1, $e(a2)
  14E7A  ori.w    #$0, $e(a2)
  14E80  rts
  14E82  dc       0f0a 142d 6300 1e32 281e 0606 3c08 0a50 1428 3206 323c 0506 1e14 0806 0420 0000
  14EA2  dc       0f05 192d 6300 143c 281e 080a 3c0c 1450 2828 3208 3250 060e 1e14 1010 2080 0000
  14EC2  dc       0f05 1e28 6300 143c 281e 0a0a 3c0e 1852 2828 320a 3250 0a0e 1e14 1010 3090 0000
  14EE2  dc       0f05 2323 6300 1432 281e 0c0c 3c10 1a54 2828 320c 3250 0e0c 1e14 1010 40a0 0000
  14F02  dc       0f05 281e 6300 1428 281e 0e0e 3c12 1c56 2828 320e 3250 100a 1e14 1410 60b0 0000
  14F22  dc       0f05 2819 6300 141e 281e 1010 3c14 1e58 2828 3210 3250 120e 1e14 1810 80c0 0000
loc_14F42:
  14F42  lea.l    $14ff2(pc), a6
  14F46  jsr      paleta_carrega_linha.l
  14F4C  bset.b   #$3, $de(a2)
  14F52  bset.b   #$2, $de(a2)
  14F58  bclr.b   #$7, $49(a2)
  14F5E  move.w   #$2c, $0(a2)
  14F64  andi.w   #$1, $e(a2)
  14F6A  ori.w    #$1a, $e(a2)
  14F70  bra.w    loc_15458
loc_14F74:
  14F74  lea.l    $14ff2(pc), a6
  14F78  jsr      paleta_carrega_linha.l
  14F7E  move.w   #$22, $0(a2)
  14F84  andi.w   #$1, $e(a2)
  14F8A  ori.w    #$20, $e(a2)
  14F90  bra.w    loc_1543A
loc_14F94:
  14F94  lea.l    $15014(pc), a6
  14F98  jsr      paleta_carrega_linha.l
  14F9E  bclr.b   #$0, $de(a2)
  14FA4  move.w   #$2e, $0(a2)
  14FAA  andi.w   #$1, $e(a2)
  14FB0  ori.w    #$0, $e(a2)
  14FB6  jmp      estado_espera_jogador.l
loc_14FBC:
  14FBC  lea.l    $15036(pc), a6
  14FC0  jsr      paleta_carrega_linha.l
  14FC6  move.l   #$ff000000, $5e(a2)
  14FCE  addi.l   #$ff000000, $6(a2)
  14FD6  bset.b   #$7, $a(a2)
  14FDC  move.w   #$30, $0(a2)
  14FE2  andi.w   #$1, $e(a2)
  14FE8  ori.w    #$0, $e(a2)
  14FEE  bra.w    loc_15882
  14FF2  dc       200f 044a 0000 0048 048e 08ce 0022 0244 0466 0688 08aa 0acc 000c 024e 048e 0028
  15012  dc       0cee 200f 044a 0000 0004 0248 048a 0000 0222 0642 0844 0866 0a88 008e 06ce 048e
  15032  dc       0068 0aac 200f 044a 0000 0246 048a 06ae 0002 0006 0228 024c 028e 06ae 0666 0aa8
  15052  dc       048e 0222 08ee

; ---- estado 0C: agarra_de_frente ----
; Agarrou o jogador: segura por $D0 quadros com a animacao de segurar. Se o jogador se solta (marcas $49 dos dois), volta a decidir (00). Senao arremessa: grita 0x233 e passa a 0F.
loc_15682:
  15682  andi.w   #$1, $e(a2)
  15688  ori.w    #$30, $e(a2)
  1568E  subq.w   #$1, $d0(a2)
  15692  bne.w    loc_156DA
  15696  movea.l  $86(a2), a0
  1569A  bclr.b   #$5, $49(a2)
  156A0  beq.w    loc_15700
  156A4  bclr.b   #$4, $49(a0)
  156AA  beq.w    loc_15700
  156AE  bset.b   #$0, $de(a2)
  156B4  bclr.b   #$7, $49(a2)
  156BA  bset.b   #$7, $48(a0)
  156C0  bclr.b   #$7, $49(a0)
  156C6  move.w   #$20, $0(a2)
  156CC  move.l   #$233, d0
  156D2  moveq    #$0, d1
  156D4  jsr      som_toca.l
loc_156DA:
  156DA  rts

; ---- estado 0E: chute_giratorio ----
; Gira o corpo (3E) e da um passo de 32 px no quadro 3 da animacao; derruba.
loc_1562A:
  1562A  jsr      recebe_golpe.l
  15630  jsr      confere_agarrao.l
  15636  cmpi.w   #$3, $18(a2)
  1563C  beq.w    loc_15650
loc_15640:
  15640  btst.b   #$0, $1e(a2)
  15646  bne.b    loc_1566E
  15648  jsr      aplica_golpe.l
  1564E  rts
loc_15650:
  15650  cmpi.w   #$1, $16(a2)
  15656  bne.b    loc_15640
  15658  move.l   #$200000, $40(a2)
  15660  btst.b   #$0, $f(a2)
  15666  beq.b    loc_15640
  15668  neg.l    $40(a2)
  1566C  bra.b    loc_15640
loc_1566E:
  1566E  andi.w   #$1, $e(a2)
  15674  ori.w    #$0, $e(a2)
  1567A  move.w   #$2, $0(a2)
  15680  rts

; ---- estado 0F: arremessa ----
; Joga o jogador (30) e fica 30 quadros invencivel.
loc_156DC:
  156DC  bclr.b   #$7, $49(a2)
  156E2  btst.b   #$0, $1e(a2)
  156E8  bne.w    loc_156EE
  156EC  rts
loc_156EE:
  156EE  move.w   #$1e, $50(a2)
  156F4  bclr.b   #$0, $de(a2)
  156FA  eori.w   #$1, $e(a2)
loc_15700:
  15700  bset.b   #$7, $49(a2)
  15706  bclr.b   #$4, $49(a2)
  1570C  bclr.b   #$5, $49(a2)
loc_15712:
  15712  clr.w    $ce(a2)
  15716  clr.w    $d0(a2)
  1571A  andi.w   #$1, $e(a2)
  15720  ori.w    #$0, $e(a2)
  15726  move.w   #$2, $0(a2)
  1572C  rts

; ---- estado 10: barman_no_balcao ----
; Atras do balcao, preparando bebidas (20). Espera o jogador entrar no bar.
loc_1543A:
  1543A  rts

; ---- estado 11: apaga ----
; Apaga o objeto.
loc_1543C:
  1543C  cmpi.w   #$630, $20(a2)
  15442  bcc.b    loc_1544A
  15444  addq.w   #$2, $20(a2)
  15448  rts
loc_1544A:
  1544A  clr.w    $0(a2)
  1544E  sf.b     $49(a2)
  15452  sf.b     $1e(a2)
  15456  rts

; ---- estado 12: tira_a_camisa ----
; Tira o colete e a camisa (06). No quadro 5 cria 7 pedacos de pano (tipo 4A) que voam e caem.
loc_154A8:
  154A8  cmpi.w   #$1, $16(a2)
  154AE  bne.b    loc_154BA
  154B0  cmpi.w   #$5, $18(a2)
  154B6  beq.w    loc_154E4
loc_154BA:
  154BA  btst.b   #$0, $1e(a2)
  154C0  beq.w    loc_154E2
  154C4  andi.w   #$1, $e(a2)
  154CA  ori.w    #$0, $e(a2)
  154D0  move.w   #$2, $0(a2)
  154D6  bclr.b   #$0, $de(a2)
  154DC  bset.b   #$7, $49(a2)
loc_154E2:
  154E2  rts
loc_154E4:
  154E4  jsr      conta_efeitos_livres.l
  154EA  cmpi.w   #$7, d0
  154EE  bcc.w    loc_154F8
loc_154F2:
  154F2  addq.w   #$1, $16(a2)
  154F6  bra.b    loc_154BA
loc_154F8:
  154F8  jsr      aloca_objeto.l
  154FE  bcs.w    loc_154F2
  15502  movea.l  a0, a1
  15504  move.w   #$2, $0(a1)
  1550A  move.w   #$4a, $c(a1)
  15510  move.w   #$252a, $a(a1)
  15516  move.w   #$ffff, $10(a1)
  1551C  sf.b     $49(a1)
  15520  sf.b     $1e(a1)
  15524  sf.b     $48(a1)
  15528  move.w   #$28, $3a(a1)
  1552E  move.l   $20(a2), $20(a1)
  15534  move.l   $24(a2), $24(a1)
  1553A  addq.w   #$1, $24(a1)
  1553E  move.l   $20(a1), $2(a1)
  15544  move.l   $24(a1), $6(a1)
  1554A  clr.l    $5a(a1)
  1554E  clr.l    $5e(a1)
  15552  movea.l  a1, a5
  15554  lea.l    $a900.w, a4
  15558  lea.l    $155f2(pc), a3
  1555C  moveq    #$6, d6
loc_1555E:
  1555E  move.w   (a3)+, d0
  15560  move.w   (a3)+, d1
  15562  move.w   (a3)+, d4
  15564  move.w   (a3)+, d5
  15566  ext.l    d4
  15568  ext.l    d5
  1556A  asl.l    #$8, d0
  1556C  asl.l    #$8, d0
  1556E  asl.l    #$8, d1
  15570  asl.l    #$8, d1
  15572  asl.l    #$8, d4
  15574  asl.l    #$4, d4
  15576  asl.l    #$8, d5
  15578  asl.l    #$4, d5
  1557A  move.w   #$6, d2
  1557E  sub.w    d6, d2
  15580  move.w   #$2, d3
  15584  bsr.w    rotina_1559C
  15588  adda.l   #$8, a4
  1558E  dbra     d6, loc_1555E
  15592  move.b   #$ff, $1f(a1)
  15598  bra.w    loc_154BA
rotina_1559C:
  1559C  jsr      aloca_efeito.l
  155A2  move.w   #$4a, $c(a0)
  155A8  move.w   #$252a, $a(a0)
  155AE  move.w   #$ffff, $10(a0)
  155B4  move.b   #$1c, $1e(a0)
  155BA  move.w   d3, $0(a0)
  155BE  move.l   d4, $0(a4)
  155C2  move.l   d5, $4(a4)
  155C6  move.l   $20(a5), $2(a0)
  155CC  move.l   $24(a5), $6(a0)
  155D2  add.l    d0, $2(a0)
  155D6  add.l    d1, $6(a0)
  155DA  add.w    d2, d2
  155DC  move.w   d2, $e(a0)
  155E0  move.l   a0, d0
  155E2  subi.l   #$fffffa00, d0
  155E8  lsr.w    #$5, d0
  155EA  move.b   d0, $1f(a1)
  155EE  movea.l  a0, a1
  155F0  rts
  155F2  dc       0008 ffba 000d fffa 000a ffc0 0012 0001 0008 ffc6 000b 0004 fff7 ffc5 fffa 0004
  15612  dc       fff7 ffbf fff3 0002 fff7 ffb9 fffb fff9 0006 ffaf fffa fff0

; ---- estado 13: defesa_recuando ----
; Bloqueou um golpe (1C): escorrega para tras freando 0x7000 por quadro e contra-ataca (tatica 7).
loc_157CA:
  157CA  bclr.b   #$6, $49(a2)
  157D0  btst.b   #$0, $1e(a2)
  157D6  beq.b    loc_15800
  157D8  andi.w   #$1, $e(a2)
  157DE  ori.w    #$0, $e(a2)
  157E4  move.w   #$2, $0(a2)
  157EA  bclr.b   #$0, $48(a2)
  157F0  move.w   #$7, $ce(a2)
  157F6  clr.w    $d0(a2)
  157FA  clr.l    $2a(a2)
  157FE  rts
loc_15800:
  15800  move.l   $2a(a2), $40(a2)
  15806  subi.l   #$7000, $2a(a2)
  1580E  bpl.w    loc_15816
  15812  clr.l    $2a(a2)
loc_15816:
  15816  btst.b   #$0, $f(a2)
  1581C  beq.w    loc_15824
  15820  neg.l    $40(a2)
loc_15824:
  15824  rts

; ---- estado 14: defesa ----
; Guarda levantada (1C) por $D0 quadros. Se leva golpe, vai para 13 sem perder energia.
loc_15826:
  15826  bclr.b   #$6, $49(a2)
  1582C  bclr.b   #$2, $49(a2)
  15832  bne.b    loc_15860
  15834  subq.w   #$1, $d0(a2)
  15838  bpl.w    loc_1585E
  1583C  bclr.b   #$0, $48(a2)
  15842  move.w   #$7, $ce(a2)
  15848  clr.w    $d0(a2)
  1584C  andi.w   #$1, $e(a2)
  15852  ori.w    #$0, $e(a2)
  15858  move.w   #$2, $0(a2)
loc_1585E:
  1585E  rts
loc_15860:
  15860  move.l   #$30000, $2a(a2)
  15868  move.w   #$ffff, $10(a2)
  1586E  andi.w   #$1, $e(a2)
  15874  ori.w    #$1c, $e(a2)
  1587A  move.w   #$28, $0(a2)
  15880  rts

; ---- estado 15: desafia ----
; Vira para o alvo e chama para a briga (1A, som 0x211).
loc_15458:
  15458  cmpi.w   #$8000, $fc3c.w
  1545E  bcs.b    loc_1547E
  15460  move.w   $fc22.w, d0
  15464  add.w    $20(a2), d0
  15468  cmpi.w   #$130, d0
  1546C  bgt.b    loc_154A6
  1546E  bsr.w    alvo_mais_proximo
  15472  bcs.w    loc_154A6
  15476  cmpi.w   #$58, d2
  1547A  bhi.w    loc_154A6
loc_1547E:
  1547E  andi.w   #$1, $e(a2)
  15484  ori.w    #$6, $e(a2)
  1548A  move.w   #$26, $0(a2)
  15490  clr.w    $ce(a2)
  15494  clr.w    $d0(a2)
  15498  move.l   #$211, d0
  1549E  moveq    #$0, d1
  154A0  jsr      som_toca.l
loc_154A6:
  154A6  rts

; ---- estado 17: prepara_salto ----
; Liga o objeto e passa ao salto (18).
loc_15882:
  15882  bclr.b   #$0, $de(a2)
  15888  bclr.b   #$7, $a(a2)
  1588E  move.w   #$32, $0(a2)
  15894  andi.w   #$1, $e(a2)
  1589A  ori.w    #$1e, $e(a2)
  158A0  clr.l    $2a(a2)
  158A4  clr.l    $2e(a2)
  158A8  rts

; ---- estado 18: salta_o_balcao ----
; Pula por cima do balcao (1E) e cai em pe.
loc_158AA:
  158AA  jsr      recebe_golpe.l
  158B0  jsr      confere_agarrao.l
  158B6  btst.b   #$0, $1e(a2)
  158BC  bne.w    loc_15712
  158C0  cmpi.w   #$2, $18(a2)
  158C6  bne.b    loc_158F6
  158C8  move.l   $2a(a2), $40(a2)
  158CE  move.l   $2e(a2), d0
  158D2  addi.l   #$4000, $2e(a2)
  158DA  add.l    d0, $5e(a2)
  158DE  bmi.b    loc_158F6
  158E0  clr.l    $5e(a2)
  158E4  clr.l    $40(a2)
  158E8  clr.l    $2a(a2)
  158EC  clr.l    $2e(a2)
  158F0  move.w   #$1, $16(a2)
loc_158F6:
  158F6  rts
