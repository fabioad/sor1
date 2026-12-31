; R. Bear (tipo 24) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; R. Bear. Jabs em serie (0A), gancho corrido (0F), sentada (10), salto (11) e agarrao (0C).
loc_1201A:
  1201A  jsr      recebe_golpe.l
  12020  jsr      confere_agarrao.l
  12026  bsr.w    alvo_vulneravel_mais_proximo
  1202A  bcs.w    loc_1209A
  1202E  bsr.w    vira_para_o_alvo
  12032  tst.w    $5e(a0)
  12036  beq.b    loc_12064
  12038  tst.b    $c5(a2)
  1203C  bne.b    loc_12068
  1203E  cmpi.w   #$50, d2
  12042  bcc.b    loc_12068
  12044  cmpi.w   #$c, d3
  12048  bcc.b    loc_12068
  1204A  move.b   #$1, $c5(a2)
  12050  moveq    #$64, d0
  12052  bsr.w    aleatorio_ate
  12056  sub.b    $ff(a2), d0
  1205A  bcc.b    loc_12068
  1205C  clr.b    $c5(a2)
  12060  bra.w    loc_121C2
loc_12064:
  12064  clr.b    $c5(a2)
loc_12068:
  12068  move.w   $ce(a2), d4
  1206C  add.w    d4, d4
  1206E  lea.l    $12076(pc, d4.w), a1
  12072  adda.w   (a1), a1
  12074  jmp      (a1)
  12076  dc       0052 00d4 00c6 0082 0070 0098 00aa 000c 00e0 00ea 0114 0130 0158
  12090  bsr.w    tatica_5_foge
  12094  bsr.w    alvo_mais_proximo
  12098  bra.b    loc_12068
loc_1209A:
  1209A  bsr.w    alvo_mais_proximo
  1209E  bcs.w    loc_120C8
  120A2  bsr.w    vira_para_o_alvo
  120A6  move.w   #$2, $d0(a2)
  120AC  move.w   #$80, d0
  120B0  bsr.w    direcao_mantendo_distancia
  120B4  bcs.b    loc_120C8
  120B6  tst.w    d0
  120B8  bmi.b    loc_120C8
  120BA  move.w   d0, $d2(a2)
  120BE  move.w   #$c, $d6(a2)
  120C4  bra.w    loc_12166
loc_120C8:
  120C8  andi.w   #$1, $e(a2)
  120CE  ori.w    #$0, $e(a2)
  120D4  move.l   #$0, $44(a2)
  120DC  move.l   #$0, $40(a2)
loc_120E4:
  120E4  subq.w   #$1, $d0(a2)
  120E8  bmi.w    loc_1220E
  120EC  rts
  120EE  move.w   $d4(a2), d0
  120F2  bsr.w    direcao_circundando
  120F6  move.w   d0, $d2(a2)
  120FA  bra.w    loc_1214C
  120FE  move.w   $d4(a2), d0
  12102  bsr.w    direcao_mantendo_distancia
  12106  bcs.w    loc_120C8
  1210A  tst.w    d0
  1210C  bmi.w    loc_120C8
  12110  move.w   d0, $d2(a2)
  12114  bra.w    loc_1214C
  12118  bsr.w    direcao_para_o_alvo
  1211C  bcs.w    loc_120C8
  12120  bchg.b   #$2, d0
  12124  move.w   d0, $d2(a2)
  12128  bra.w    loc_12166
  1212C  bsr.w    direcao_para_o_alvo
  12130  bcs.w    loc_120C8
  12134  add.w    $d4(a2), d0
  12138  move.w   d0, $d2(a2)
  1213C  bra.w    loc_12166
  12140  bsr.w    direcao_para_o_alvo
  12144  bcs.w    loc_120C8
  12148  move.w   d0, $d2(a2)
loc_1214C:
  1214C  btst.b   #$7, $49(a0)
  12152  beq.w    loc_12166
  12156  cmpi.w   #$6, d3
  1215A  bhi.w    loc_12166
  1215E  cmpi.w   #$a0, d2
  12162  bcs.w    loc_1220E
loc_12166:
  12166  move.w   #$4, d3
  1216A  bsr.w    anda_na_direcao
  1216E  bra.w    loc_120E4
  12172  subq.w   #$1, $d0(a2)
  12176  bpl.w    loc_1220C
  1217A  move.w   #$16, $0(a2)
  12180  andi.w   #$1, $e(a2)
  12186  ori.w    #$32, $e(a2)
  1218C  move.l   #$74c, d0
  12192  moveq    #$0, d1
  12194  jsr      som_toca.l
  1219A  bra.w    loc_12200
  1219E  subq.w   #$1, $d0(a2)
  121A2  bpl.w    loc_1220C
  121A6  move.w   #$22, $0(a2)
  121AC  andi.w   #$1, $e(a2)
  121B2  ori.w    #$6, $e(a2)
  121B8  bra.w    loc_12200
  121BC  subq.w   #$1, $d0(a2)
  121C0  bpl.b    loc_1220C
loc_121C2:
  121C2  move.w   #$24, $0(a2)
  121C8  andi.w   #$1, $e(a2)
  121CE  ori.w    #$3a, $e(a2)
  121D4  move.l   #$74d, d0
  121DA  moveq    #$0, d1
  121DC  jsr      som_toca.l
  121E2  bra.w    loc_12200
  121E6  subq.w   #$1, $d0(a2)
  121EA  bpl.w    loc_1220C
  121EE  move.w   #$20, $0(a2)
  121F4  andi.w   #$1, $e(a2)
  121FA  ori.w    #$36, $e(a2)
loc_12200:
  12200  clr.b    $c2(a2)
  12204  clr.w    $ce(a2)
  12208  clr.w    $d0(a2)
loc_1220C:
  1220C  rts
loc_1220E:
  1220E  bsr.w    alvo_vulneravel_mais_proximo
  12212  bcs.w    tatica_0_parado
  12216  cmpi.w   #$b8, d0
  1221A  bhi.w    tatica_6_aproxima
  1221E  cmpi.w   #$7, d3
  12222  bhi.b    loc_12248
  12224  cmpi.w   #$5f, d2
  12228  bcc.w    loc_12268
  1222C  cmpi.w   #$28, d2
  12230  bcs.w    loc_122B2
loc_12234:
  12234  cmpi.w   #$1e, d2
  12238  bcs.w    loc_122AA
  1223C  cmpi.w   #$41, d2
  12240  bcs.w    loc_1229A
  12244  bra.w    loc_122E4
loc_12248:
  12248  cmpi.w   #$6e, d0
  1224C  bcc.w    loc_12262
  12250  moveq    #$64, d0
  12252  bsr.w    aleatorio_ate
  12256  sub.b    $fe(a2), d0
  1225A  bcc.w    loc_12262
  1225E  bra.w    loc_122A2
loc_12262:
  12262  bsr.w    sorteia_tatica
  12266  rts
loc_12268:
  12268  move.w   #$8, $ce(a2)
  1226E  move.w   #$10, $d6(a2)
  12274  cmpi.w   #$1, d3
  12278  bhi.b    loc_1227E
  1227A  move.b   $fc11.w, d1
loc_1227E:
  1227E  andi.w   #$2, d1
  12282  add.w    d1, d1
  12284  move.w   d1, $d2(a2)
  12288  move.w   #$14, d0
  1228C  bsr.w    aleatorio_ate
  12290  addi.w   #$f, d0
  12294  move.w   d0, $d0(a2)
  12298  rts
loc_1229A:
  1229A  move.w   #$9, $ce(a2)
  122A0  bra.b    loc_122EA
loc_122A2:
  122A2  move.w   #$a, $ce(a2)
  122A8  bra.b    loc_122EA
loc_122AA:
  122AA  move.w   #$b, $ce(a2)
  122B0  bra.b    loc_122EA
loc_122B2:
  122B2  btst.b   #$4, $49(a0)
  122B8  bne.w    loc_12234
  122BC  btst.b   #$5, $49(a0)
  122C2  bne.w    loc_12234
  122C6  tst.w    $5e(a0)
  122CA  bne.w    loc_12234
  122CE  btst.b   #$7, $49(a0)
  122D4  beq.w    loc_12234
  122D8  tst.w    $50(a0)
  122DC  bne.w    loc_12234
  122E0  bra.w    loc_122FC
loc_122E4:
  122E4  move.w   #$c, $ce(a2)
loc_122EA:
  122EA  move.b   $fd(a2), d0
  122EE  bsr.w    aleatorio_mais_menos
  122F2  add.b    $fc(a2), d0
  122F6  move.w   d0, $d0(a2)
  122FA  rts
loc_122FC:
  122FC  bclr.b   #$0, $49(a0)
  12302  btst.b   #$0, $f(a2)
  12308  bne.b    loc_12310
  1230A  bset.b   #$0, $49(a0)
loc_12310:
  12310  bset.b   #$5, $49(a2)
  12316  bset.b   #$4, $49(a0)
  1231C  move.l   a0, $86(a2)
  12320  clr.l    $8a(a2)
  12324  move.l   a2, $8a(a0)
  12328  clr.l    $86(a0)
  1232C  exg.l    a0, a2
  1232E  andi.w   #$1, $e(a2)
  12334  ori.w    #$c, $e(a2)
  1233A  move.w   #$c, $0(a2)
  12340  exg.l    a0, a2
  12342  move.w   $e(a2), d0
  12346  andi.w   #$1, d0
  1234A  eori.b   #$1, d0
  1234E  andi.w   #$fffe, $e(a0)
  12354  or.w     d0, $e(a0)
  12358  move.w   #$10, $d0(a2)
  1235E  clr.w    $ce(a2)
  12362  jsr      confere_agarrao.l
  12368  rts

; ---- estado 06: agarrado_por_tras ----
; Igual a 05, com o jogador as costas (0E). Este inimigo usa versao propria da rotina.
loc_12560:
  12560  bsr.w    estado_agarrado_costas
  12564  movea.l  $8a(a2), a3
  12568  tst.l    $5e(a3)
  1256C  bne.b    loc_125A4
  1256E  addq.b   #$1, $c3(a2)
  12572  cmpi.b   #$12, $c3(a2)
  12578  bcs.b    loc_125A8
  1257A  tst.w    $50(a3)
  1257E  beq.b    loc_12586
  12580  subq.b   #$1, $c3(a2)
  12584  bra.b    loc_125A8
loc_12586:
  12586  clr.b    $c3(a2)
  1258A  clr.w    $ce(a2)
  1258E  clr.w    $d0(a2)
  12592  move.w   #$2c, $0(a2)
  12598  andi.w   #$1, $e(a2)
  1259E  ori.w    #$3c, $e(a2)
loc_125A4:
  125A4  clr.b    $c3(a2)
loc_125A8:
  125A8  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_11E0C:
  11E0C  clr.w    d0
  11E0E  move.b   $df(a2), d0
  11E12  cmpi.b   #$7, d0
  11E16  bls.b    loc_11E1C
  11E18  move.b   #$7, d0
loc_11E1C:
  11E1C  lsl.w    #$5, d0
  11E1E  lea.l    $11e6e(pc, d0.w), a0
  11E22  lea.l    $e0(a2), a1
  11E26  moveq    #$1f, d0
loc_11E28:
  11E28  move.b   (a0)+, (a1)+
  11E2A  dbra     d0, loc_11E28
  11E2E  move.w   $ce(a2), d0
  11E32  clr.w    $ce(a2)
  11E36  tst.b    d0
  11E38  beq.w    loc_11E48
  11E3C  subq.b   #$1, d0
  11E3E  beq.w    loc_11F6E
  11E42  subq.b   #$1, d0
  11E44  beq.w    loc_11FA0
loc_11E48:
  11E48  lea.l    $11ff8(pc), a6
  11E4C  jsr      paleta_carrega_linha.l
  11E52  bclr.b   #$0, $de(a2)
  11E58  move.w   #$2, $0(a2)
  11E5E  andi.w   #$1, $e(a2)
  11E64  ori.w    #$0, $e(a2)
  11E6A  bra.w    loc_1201A
  11E6E  dc       1e05 1e1e 6300 3c1e 281e 1c02 461e 0850 2832 3213 5046 1704 1e1e 1a04 1414 3c3c
  11E8E  dc       1e05 1e14 6300 3c1e 281e 1c02 4620 0850 2832 3213 5046 1704 1e1e 1a04 0a06 3c4b
  11EAE  dc       1405 1e0f 6300 3c1e 281e 1c04 4622 0855 2832 3213 3c3c 1804 1e1e 1a04 0604 3250
  11ECE  dc       1405 1e0f 6300 281e 281e 1c04 4624 0855 2832 3213 3c3c 1804 1e1e 1a04 0302 285a
  11EEE  dc       1405 280a 6300 281e 281e 1e02 4626 0855 2832 3213 2832 1904 1e1e 1a04 0202 1e5f
  11F0E  dc       1405 320a 6300 281e 281e 1e02 4627 085a 2832 3213 2832 1904 1e1e 1a04 0101 1461
  11F2E  dc       1405 3c0a 6300 141e 281e 2201 4627 085f 2832 3213 2832 1904 1e1e 1a04 0001 1463
  11F4E  dc       1405 460a 6300 141e 281e 2201 4627 0863 2832 3213 2832 1904 1e1e 1a04 0001 1464
loc_11F6E:
  11F6E  lea.l    $11fd6(pc), a6
  11F72  jsr      paleta_carrega_linha.l
  11F78  bset.b   #$3, $de(a2)
  11F7E  bset.b   #$2, $de(a2)
  11F84  bclr.b   #$7, $49(a2)
  11F8A  move.w   #$26, $0(a2)
  11F90  andi.w   #$1, $e(a2)
  11F96  ori.w    #$0, $e(a2)
  11F9C  bra.w    loc_1288A
loc_11FA0:
  11FA0  lea.l    $11ff8(pc), a6
  11FA4  jsr      paleta_carrega_linha.l
  11FAA  move.l   #$ff000000, $5e(a2)
  11FB2  addi.l   #$ff000000, $6(a2)
  11FBA  bset.b   #$7, $a(a2)
  11FC0  move.w   #$28, $0(a2)
  11FC6  andi.w   #$1, $e(a2)
  11FCC  ori.w    #$0, $e(a2)
  11FD2  bra.w    loc_128BE
  11FD6  dc       200f 0464 048c 0248 0004 0000 026e 08ce 0aaa 00ee 000c 0008 0a20 0400 0006 002c
  11FF6  dc       0eee 200f 0464 068c 046a 0426 0000 02e6 08ce 0ccc 00ee 00aa 006a 0e48 0626 0042
  12016  dc       0084 0eee

; ---- estado 0A: jabs ----
; Jab repetido (32), sons 0x74C e 0x74D; no fim direto (0B) ou volta a 00.
loc_124A2:
  124A2  jsr      recebe_golpe.l
  124A8  jsr      confere_agarrao.l
  124AE  bsr.w    rotina_127B4
  124B2  btst.b   #$0, $1e(a2)
  124B8  bne.b    loc_124D0
  124BA  jsr      aplica_golpe.l
  124C0  btst.b   #$1, $49(a2)
  124C6  beq.b    loc_124CE
  124C8  bset.b   #$1, $c2(a2)
loc_124CE:
  124CE  rts
loc_124D0:
  124D0  cmpi.w   #$1, $d0(a2)
  124D6  beq.b    loc_1250C
  124D8  bhi.b    loc_1253E
  124DA  addq.w   #$1, $d0(a2)
  124DE  btst.b   #$1, $c2(a2)
  124E4  beq.b    loc_1253E
  124E6  clr.w    $ce(a2)
  124EA  move.w   #$16, $0(a2)
  124F0  andi.w   #$1, $e(a2)
  124F6  ori.w    #$32, $e(a2)
  124FC  move.l   #$74c, d0
  12502  moveq    #$0, d1
  12504  jsr      som_toca.l
  1250A  bra.b    loc_12558
loc_1250C:
  1250C  addq.w   #$1, $d0(a2)
  12510  btst.b   #$1, $c2(a2)
  12516  beq.b    loc_1253E
  12518  clr.w    $ce(a2)
  1251C  move.w   #$18, $0(a2)
  12522  andi.w   #$1, $e(a2)
  12528  ori.w    #$34, $e(a2)
  1252E  move.l   #$74d, d0
  12534  moveq    #$0, d1
  12536  jsr      som_toca.l
  1253C  bra.b    loc_12558
loc_1253E:
  1253E  clr.w    $d0(a2)
  12542  clr.w    $ce(a2)
  12546  andi.w   #$1, $e(a2)
  1254C  ori.w    #$0, $e(a2)
  12552  move.w   #$2, $0(a2)
loc_12558:
  12558  bclr.b   #$1, $c2(a2)
  1255E  rts

; ---- estado 0C: agarra_de_frente ----
; Abraca o jogador $D0 quadros e aperta (16).
loc_1236A:
  1236A  jsr      recebe_golpe.l
  12370  movea.l  $86(a2), a0
  12374  btst.b   #$5, $49(a2)
  1237A  beq.w    rotina_123BE
  1237E  btst.b   #$4, $49(a0)
  12384  beq.w    rotina_123BE
  12388  subq.w   #$1, $d0(a2)
  1238C  beq.b    loc_12390
  1238E  rts
loc_12390:
  12390  move.w   $fc6a.w, d0
  12394  lsr.w    #$2, d0
  12396  addq.w   #$2, d0
  12398  move.w   d0, $d0(a2)
  1239C  move.w   #$2e, $0(a2)
  123A2  andi.w   #$1, $e(a2)
  123A8  ori.w    #$30, $e(a2)
  123AE  move.l   #$22f, d0
  123B4  moveq    #$0, d1
  123B6  jsr      som_toca.l
  123BC  rts
rotina_123BE:
  123BE  bclr.b   #$4, $49(a2)
  123C4  bclr.b   #$5, $49(a2)
  123CA  clr.w    $ce(a2)
  123CE  clr.w    $d0(a2)
  123D2  clr.b    $c3(a2)
  123D6  clr.b    $c4(a2)
  123DA  andi.w   #$1, $e(a2)
  123E0  ori.w    #$0, $e(a2)
  123E6  move.w   #$2, $0(a2)
  123EC  rts

; ---- estado 0F: investida_com_gancho ----
; Mira o alvo, triplica a velocidade e corre com o gancho (36). Para no contato.
loc_125AA:
  125AA  jsr      recebe_golpe.l
  125B0  jsr      confere_agarrao.l
loc_125B6:
  125B6  move.w   $ce(a2), d4
  125BA  add.w    d4, d4
  125BC  lea.l    $125c4(pc, d4.w), a1
  125C0  adda.w   (a1), a1
  125C2  jmp      (a1)
  125C4  dc       0006 002e 003e
  125CA  bsr.w    alvo_mais_proximo
  125CE  bcs.w    loc_12638
  125D2  bsr.w    mira_no_alvo
  125D6  move.l   $2a(a2), d0
  125DA  add.l    d0, $2a(a2)
  125DE  add.l    d0, $2a(a2)
  125E2  move.l   $2e(a2), d0
  125E6  add.l    d0, $2e(a2)
  125EA  add.l    d0, $2e(a2)
  125EE  addq.w   #$1, $ce(a2)
  125F2  rts
  125F4  cmpi.w   #$5, $16(a2)
  125FA  bgt.w    loc_12604
  125FE  addq.w   #$1, $ce(a2)
  12602  bra.b    loc_125B6
loc_12604:
  12604  rts
  12606  btst.b   #$0, $1e(a2)
  1260C  bne.b    loc_12638
  1260E  bsr.w    rotina_127B4
  12612  move.l   $2a(a2), $40(a2)
  12618  move.l   $2e(a2), $44(a2)
  1261E  jsr      aplica_golpe.l
  12624  btst.b   #$1, $49(a2)
  1262A  beq.b    loc_12636
  1262C  moveq    #$0, d0
  1262E  move.l   d0, $40(a2)
  12632  move.l   d0, $44(a2)
loc_12636:
  12636  rts
loc_12638:
  12638  moveq    #$0, d0
  1263A  move.l   d0, $40(a2)
  1263E  move.l   d0, $44(a2)
  12642  move.w   d0, $ce(a2)
  12646  andi.w   #$1, $e(a2)
  1264C  ori.w    #$0, $e(a2)
  12652  move.w   #$2, $0(a2)
  12658  rts

; ---- estado 10: salto_e_sentada ----
; Pula com impulso Z -5 mirando em 41 quadros (06); a menos de 32 px do alvo vira sentada (3E) e cai em cima.
loc_1265A:
  1265A  jsr      recebe_golpe.l
  12660  jsr      confere_agarrao.l
loc_12666:
  12666  move.w   $ce(a2), d0
  1266A  add.w    d0, d0
  1266C  lea.l    $12674(pc, d0.w), a1
  12670  adda.w   (a1), a1
  12672  jmp      (a1)
  12674  dc       000e 001e 0068 008c 00ac 0004 00da
  12682  cmpi.w   #$2, $18(a2)
  12688  bne.w    loc_12692
  1268C  addq.w   #$1, $ce(a2)
  12690  bra.b    loc_12666
loc_12692:
  12692  rts
  12694  move.l   #$fffb0000, $aa(a2)
  1269C  addq.w   #$1, $ce(a2)
  126A0  bsr.w    alvo_mais_proximo
  126A4  move.w   d2, d4
  126A6  move.w   #$29, d5
  126AA  bsr.w    rotina_127C2
  126AE  btst.b   #$0, d1
  126B2  bne.b    loc_126B6
  126B4  neg.l    d4
loc_126B6:
  126B6  move.l   d4, $2a(a2)
  126BA  move.w   d3, d4
  126BC  move.w   #$29, d5
  126C0  bsr.w    rotina_127C2
  126C4  btst.b   #$1, d1
  126C8  bne.b    loc_126CC
  126CA  neg.l    d4
loc_126CC:
  126CC  move.l   d4, $2e(a2)
  126D0  andi.w   #$fffe, $e(a2)
  126D6  andi.w   #$1, d1
  126DA  or.w     d1, $e(a2)
  126DE  rts
  126E0  bsr.w    alvo_mais_proximo
  126E4  cmpi.w   #$20, d2
  126E8  bcc.b    loc_126FA
  126EA  addq.w   #$1, $ce(a2)
  126EE  andi.w   #$1, $e(a2)
  126F4  ori.w    #$3e, $e(a2)
loc_126FA:
  126FA  bsr.w    rotina_12796
  126FE  tst.l    $5e(a2)
  12702  bge.b    loc_12738
  12704  rts
  12706  bsr.w    rotina_127B4
  1270A  bsr.w    rotina_12796
  1270E  tst.l    $5e(a2)
  12712  bge.b    loc_12738
  12714  jsr      aplica_golpe.l
  1271A  btst.b   #$1, $49(a2)
  12720  beq.b    loc_12794
  12722  addq.w   #$1, $ce(a2)
  12726  rts
  12728  bsr.w    rotina_127B4
  1272C  bsr.w    rotina_12796
  12730  tst.l    $5e(a2)
  12734  bge.b    loc_12738
  12736  rts
loc_12738:
  12738  moveq    #$0, d0
  1273A  move.l   d0, $5e(a2)
  1273E  move.l   d0, $40(a2)
  12742  move.l   d0, $44(a2)
  12746  move.w   #$5, $ce(a2)
  1274C  andi.w   #$1, $e(a2)
  12752  ori.w    #$6, $e(a2)
  12758  rts
  1275A  bsr.w    alvo_mais_proximo
  1275E  bcs.b    loc_1277E
  12760  cmpi.w   #$28, d0
  12764  bhi.b    loc_1277E
  12766  clr.w    $ce(a2)
  1276A  andi.w   #$1, $e(a2)
  12770  ori.w    #$3a, $e(a2)
  12776  move.w   #$24, $0(a2)
  1277C  rts
loc_1277E:
  1277E  clr.w    $ce(a2)
  12782  andi.w   #$1, $e(a2)
  12788  ori.w    #$0, $e(a2)
  1278E  move.w   #$2, $0(a2)
loc_12794:
  12794  rts
rotina_12796:
  12796  move.l   $2a(a2), $40(a2)
  1279C  move.l   $2e(a2), $44(a2)
  127A2  move.l   $aa(a2), d1
  127A6  add.l    d1, $5e(a2)
  127AA  addi.l   #$4000, $aa(a2)
  127B2  rts
rotina_127B4:
  127B4  tst.b    $4a(a2)
  127B8  beq.b    loc_127C0
  127BA  subq.b   #$1, $4a(a2)
  127BE  addq.l   #$4, a7
loc_127C0:
  127C0  rts
rotina_127C2:
  127C2  andi.l   #$ffff, d4
  127C8  andi.l   #$ffff, d5
  127CE  moveq    #$0, d6
  127D0  tst.w    d5
  127D2  beq.w    loc_127EA
  127D6  divu.w   d5, d4
  127D8  move.l   d4, d6
  127DA  swap     d4
  127DC  andi.l   #$ffff0000, d6
  127E2  beq.w    loc_127EA
  127E6  divu.w   d5, d6
  127E8  move.w   d6, d4
loc_127EA:
  127EA  rts

; ---- estado 11: gancho_saltando ----
; Uppercut que tira o corpo do chao (3A); usado contra quem pula.
loc_127EC:
  127EC  jsr      recebe_golpe.l
  127F2  bsr.w    rotina_127B4
  127F6  tst.l    $5e(a2)
  127FA  bne.b    loc_12802
  127FC  jsr      confere_agarrao.l
loc_12802:
  12802  tst.w    $ce(a2)
  12806  bne.b    loc_1282A
  12808  bsr.w    alvo_vulneravel_mais_proximo
  1280C  andi.w   #$fffe, $e(a2)
  12812  andi.w   #$1, d1
  12816  or.w     d1, $e(a2)
  1281A  move.w   #$1, $ce(a2)
  12820  move.l   #$fffd8000, $aa(a2)
  12828  rts
loc_1282A:
  1282A  btst.b   #$0, $1e(a2)
  12830  bne.b    loc_12872
  12832  tst.l    $5e(a2)
  12836  bne.b    loc_12848
  12838  cmpi.w   #$2, $ce(a2)
  1283E  beq.b    loc_1286A
  12840  cmpi.w   #$3, $18(a2)
  12846  bne.b    loc_1286A
loc_12848:
  12848  move.l   $aa(a2), d0
  1284C  addi.l   #$4000, $aa(a2)
  12854  add.l    d0, $5e(a2)
  12858  bmi.b    loc_1286A
  1285A  moveq    #$0, d0
  1285C  move.l   d0, $5e(a2)
  12860  move.l   d0, $aa(a2)
  12864  move.w   #$2, $ce(a2)
loc_1286A:
  1286A  jsr      aplica_golpe.l
  12870  rts
loc_12872:
  12872  clr.w    $ce(a2)
  12876  andi.w   #$1, $e(a2)
  1287C  ori.w    #$0, $e(a2)
  12882  move.w   #$2, $0(a2)
  12888  rts

; ---- estado 12: espera_parado ----
; Espera na plateia do ringue ate o jogador chegar.
loc_1288A:
  1288A  bsr.w    alvo_mais_proximo
  1288E  bcs.b    loc_128BC
  12890  cmpi.w   #$90, d2
  12894  bhi.b    loc_128BC
  12896  andi.w   #$1, $e(a2)
  1289C  ori.w    #$0, $e(a2)
  128A2  move.w   #$2, $0(a2)
  128A8  clr.w    $ce(a2)
  128AC  clr.w    $d0(a2)
  128B0  bclr.b   #$0, $de(a2)
  128B6  bset.b   #$7, $49(a2)
loc_128BC:
  128BC  rts

; ---- estado 13: entra_no_ringue ----
; Salta para o ringue (3E).
loc_128BE:
  128BE  bclr.b   #$0, $de(a2)
  128C4  bclr.b   #$7, $a(a2)
  128CA  move.w   #$2a, $0(a2)
  128D0  andi.w   #$1, $e(a2)
  128D6  ori.w    #$3e, $e(a2)
  128DC  clr.l    $2a(a2)
  128E0  clr.l    $2e(a2)
  128E4  rts

; ---- estado 14: cai_no_ringue ----
; Cai com estrondo (0x426) e comeca.
loc_128E6:
  128E6  jsr      recebe_golpe.l
  128EC  jsr      confere_agarrao.l
  128F2  btst.b   #$0, $1e(a2)
  128F8  bne.w    loc_12872
  128FC  cmpi.w   #$2, $18(a2)
  12902  bne.b    loc_12946
  12904  move.l   $2a(a2), $40(a2)
  1290A  move.l   $2e(a2), d0
  1290E  addi.l   #$4000, $2e(a2)
  12916  add.l    d0, $5e(a2)
  1291A  bmi.b    loc_12946
  1291C  clr.l    $5e(a2)
  12920  clr.l    $40(a2)
  12924  clr.l    $2a(a2)
  12928  clr.l    $2e(a2)
  1292C  move.w   #$1, $16(a2)
  12932  move.b   #$1f, $fc4c.w
  12938  move.l   #$426, d0
  1293E  moveq    #$0, d1
  12940  jsr      som_toca.l
loc_12946:
  12946  rts

; ---- estado 15: soca_agarrado ----
; Se solta do agarrao com um golpe.
loc_12462:
  12462  btst.b   #$7, $48(a2)
  12468  beq.b    loc_12474
  1246A  move.w   #$e, $0(a2)
  12470  bra.w    estado_agarrado_costas
loc_12474:
  12474  jsr      recebe_golpe.l
  1247A  btst.b   #$0, $1e(a2)
  12480  bne.b    loc_1248E
  12482  bsr.w    rotina_127B4
  12486  jsr      aplica_golpe.l
  1248C  rts
loc_1248E:
  1248E  andi.w   #$1, $e(a2)
  12494  ori.w    #$0, $e(a2)
  1249A  move.w   #$2, $0(a2)
  124A0  rts

; ---- estado 16: aperta ----
; Aperto (30): cada volta da animacao tira energia e toca 0x22F, por $D0 voltas; depois 0E.
loc_123EE:
  123EE  jsr      recebe_golpe.l
  123F4  tst.b    $4a(a2)
  123F8  beq.b    loc_12400
  123FA  subq.b   #$1, $4a(a2)
  123FE  rts
loc_12400:
  12400  move.l   $86(a2), d0
  12404  beq.w    rotina_123BE
  12408  movea.l  d0, a0
  1240A  btst.b   #$4, $49(a0)
  12410  beq.w    rotina_123BE
  12414  btst.b   #$0, $1e(a2)
  1241A  bne.b    loc_12424
  1241C  jsr      aplica_golpe.l
loc_12422:
  12422  rts
loc_12424:
  12424  subq.w   #$1, $d0(a2)
  12428  beq.w    loc_1243C
  1242C  move.l   #$22f, d0
  12432  moveq    #$0, d1
  12434  jsr      som_toca.l
  1243A  bra.b    loc_12422
loc_1243C:
  1243C  move.l   $86(a2), d0
  12440  beq.b    loc_1244A
  12442  movea.l  d0, a0
  12444  bclr.b   #$4, $49(a0)
loc_1244A:
  1244A  bsr.w    rotina_123BE
  1244E  move.w   #$1e, $0(a2)
  12454  andi.w   #$1, $e(a2)
  1245A  ori.w    #$38, $e(a2)
  12460  rts
