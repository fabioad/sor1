; Electra (chicote) (tipo 10) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Electra. Anda com o chicote (1E). Escolhe chicote reto com choque (0D), chicotada (0C) ou voadora rasteira (0E). Foge da distancia curta.
loc_15B04:
  15B04  jsr      recebe_golpe.l
  15B0A  jsr      confere_agarrao.l
  15B10  bsr.w    alvo_vulneravel_mais_proximo
  15B14  bcs.w    loc_15B48
  15B18  bsr.w    vira_para_o_alvo
loc_15B1C:
  15B1C  move.w   $ce(a2), d4
  15B20  add.w    d4, d4
  15B22  lea.l    $15b2a(pc, d4.w), a1
  15B26  adda.w   (a1), a1
  15B28  jmp      (a1)
  15B2A  dc       006c 00d0 00c4 008c 007a 009e 00ae 0006 00e6 00da
  15B3E  bsr.w    tatica_5_foge
  15B42  bsr.w    alvo_mais_proximo
  15B46  bra.b    loc_15B1C
loc_15B48:
  15B48  bsr.w    alvo_mais_proximo
  15B4C  bcs.w    loc_15B7A
  15B50  bsr.w    vira_para_o_alvo
  15B54  move.w   #$2, $d0(a2)
  15B5A  move.w   #$90, d0
  15B5E  bsr.w    direcao_mantendo_distancia
  15B62  bcs.w    loc_15B96
  15B66  tst.w    d0
  15B68  bmi.w    loc_15B96
  15B6C  move.w   d0, $d2(a2)
  15B70  move.w   #$c, $d6(a2)
  15B76  bra.w    loc_15C16
loc_15B7A:
  15B7A  cmpi.w   #$1, $d0(a2)
  15B80  beq.b    loc_15B90
  15B82  move.w   $ce(a2), d0
  15B86  beq.w    loc_15B96
  15B8A  subq.w   #$1, d0
  15B8C  beq.w    loc_15C16
loc_15B90:
  15B90  jmp      volta_para_a_tela.l
loc_15B96:
  15B96  andi.w   #$1, $e(a2)
  15B9C  ori.w    #$0, $e(a2)
loc_15BA2:
  15BA2  subq.w   #$1, $d0(a2)
  15BA6  bmi.w    loc_15C52
  15BAA  rts
  15BAC  move.w   $d4(a2), d0
  15BB0  bsr.w    direcao_circundando
  15BB4  move.w   d0, $d2(a2)
  15BB8  bra.w    loc_15BFC
  15BBC  move.w   $d4(a2), d0
  15BC0  bsr.w    direcao_mantendo_distancia
  15BC4  bcs.b    loc_15B96
  15BC6  tst.w    d0
  15BC8  bmi.b    loc_15B96
  15BCA  move.w   d0, $d2(a2)
  15BCE  bra.w    loc_15BFC
  15BD2  bsr.w    direcao_para_o_alvo
  15BD6  bcs.b    loc_15B96
  15BD8  bchg.b   #$2, d0
  15BDC  move.w   d0, $d2(a2)
  15BE0  bra.w    loc_15C16
  15BE4  bsr.w    direcao_para_o_alvo
  15BE8  bcs.b    loc_15B96
  15BEA  move.w   d0, $d2(a2)
  15BEE  bra.w    loc_15C16
  15BF2  bsr.w    direcao_para_o_alvo
  15BF6  bcs.b    loc_15B96
  15BF8  move.w   d0, $d2(a2)
loc_15BFC:
  15BFC  btst.b   #$7, $49(a0)
  15C02  beq.w    loc_15C16
  15C06  cmpi.w   #$6, d3
  15C0A  bhi.w    loc_15C16
  15C0E  cmpi.w   #$a0, d2
  15C12  bcs.w    loc_15C52
loc_15C16:
  15C16  move.w   #$1e, d3
  15C1A  bsr.w    anda_na_direcao
  15C1E  bra.b    loc_15BA2
  15C20  subq.w   #$1, $d0(a2)
  15C24  bpl.w    loc_15C50
  15C28  clr.w    $ce(a2)
  15C2C  clr.w    $d0(a2)
  15C30  move.w   #$1a, $0(a2)
  15C36  andi.w   #$1, $e(a2)
  15C3C  ori.w    #$36, $e(a2)
  15C42  move.l   #$42b, d0
  15C48  moveq    #$0, d1
  15C4A  jsr      som_toca.l
loc_15C50:
  15C50  rts
loc_15C52:
  15C52  bsr.w    alvo_vulneravel_mais_proximo
  15C56  bcs.w    tatica_0_parado
  15C5A  cmpi.w   #$98, d0
  15C5E  bhi.w    tatica_6_aproxima
  15C62  cmpi.w   #$18, d0
  15C66  bcs.w    loc_15D22
  15C6A  cmpi.w   #$7, d3
  15C6E  bhi.w    loc_15C88
  15C72  btst.b   #$7, $49(a0)
  15C78  beq.w    loc_15C88
  15C7C  cmpi.w   #$a0, d2
  15C80  bcs.w    loc_15CC0
  15C84  bra.w    loc_15C8E
loc_15C88:
  15C88  bsr.w    sorteia_tatica
  15C8C  rts
loc_15C8E:
  15C8E  move.w   #$9, $ce(a2)
  15C94  move.w   #$8, $d6(a2)
  15C9A  cmpi.w   #$1, d3
  15C9E  bhi.b    loc_15CA4
  15CA0  move.b   $fc11.w, d1
loc_15CA4:
  15CA4  andi.w   #$2, d1
  15CA8  add.w    d1, d1
  15CAA  move.w   d1, $d2(a2)
  15CAE  move.w   #$14, d0
  15CB2  bsr.w    aleatorio_ate
  15CB6  addi.w   #$19, d0
  15CBA  move.w   d0, $d0(a2)
  15CBE  rts
loc_15CC0:
  15CC0  cmpi.b   #$4, $df(a2)
  15CC6  bcs.w    loc_15CE0
  15CCA  cmpi.w   #$30, $e(a0)
  15CD0  bcc.b    loc_15D22
  15CD2  tst.w    $5e(a0)
  15CD6  bne.b    loc_15D02
  15CD8  cmpi.w   #$55, d2
  15CDC  bhi.w    loc_15D4C
loc_15CE0:
  15CE0  bsr.w    aleatorio
  15CE4  cmp.b    $fc(a2), d0
  15CE8  bcc.w    loc_15C8E
loc_15CEC:
  15CEC  move.w   #$8, $ce(a2)
  15CF2  move.w   #$a, d0
  15CF6  bsr.w    aleatorio_ate
  15CFA  addq.w   #$4, d0
  15CFC  move.w   d0, $d0(a2)
  15D00  rts
loc_15D02:
  15D02  move.w   #$8, $ce(a2)
  15D08  cmpi.w   #$1c, d2
  15D0C  bhi.w    loc_15D16
  15D10  clr.w    $d0(a2)
  15D14  rts
loc_15D16:
  15D16  subi.w   #$1c, d2
  15D1A  asr.w    #$1, d2
  15D1C  move.w   d2, $d0(a2)
  15D20  rts
loc_15D22:
  15D22  clr.w    $ce(a2)
  15D26  clr.w    $d0(a2)
  15D2A  andi.w   #$1, $e(a2)
  15D30  ori.w    #$34, $e(a2)
  15D36  move.w   #$1e, $0(a2)
  15D3C  move.l   #$208, d0
  15D42  moveq    #$0, d1
  15D44  jsr      som_toca.l
  15D4A  rts
loc_15D4C:
  15D4C  jsr      fora_da_tela.l
  15D52  bcc.b    loc_15D5A
  15D54  jmp      tatica_4_circunda.l
loc_15D5A:
  15D5A  bsr.w    aleatorio
  15D5E  cmp.b    $fd(a2), d0
  15D62  bcc.w    tatica_3_distancia
  15D66  jsr      conta_efeitos_livres.l
  15D6C  cmpi.w   #$9, d0
  15D70  bcs.w    loc_15CEC
  15D74  bsr.w    rotina_15D94
  15D78  clr.w    $ce(a2)
  15D7C  clr.w    $d0(a2)
  15D80  andi.w   #$1, $e(a2)
  15D86  ori.w    #$38, $e(a2)
  15D8C  move.w   #$1c, $0(a2)
  15D92  rts
rotina_15D94:
  15D94  movea.l  a2, a1
  15D96  bsr.w    rotina_15DCC
  15D9A  move.w   #$1c, $e(a0)
  15DA0  bsr.w    rotina_15DCC
  15DA4  bsr.w    rotina_15DCC
  15DA8  bsr.w    rotina_15DCC
  15DAC  bsr.w    rotina_15DCC
  15DB0  bsr.w    rotina_15DCC
  15DB4  bsr.w    rotina_15DCC
  15DB8  bsr.w    rotina_15DCC
  15DBC  bsr.w    rotina_15DCC
  15DC0  move.w   #$22, $e(a0)
  15DC6  subq.w   #$1, $6(a0)
  15DCA  rts
rotina_15DCC:
  15DCC  jsr      aloca_efeito.l
  15DD2  move.l   a0, d0
  15DD4  subi.l   #$fffffa00, d0
  15DDA  lsr.w    #$5, d0
  15DDC  move.b   d0, $1f(a1)
  15DE0  move.w   #$10, $c(a0)
  15DE6  move.w   $a(a2), $a(a0)
  15DEC  sf.b     $1e(a0)
  15DF0  move.w   #$2, $0(a0)
  15DF6  move.w   #$ffff, $10(a0)
  15DFC  move.l   $20(a2), $2(a0)
  15E02  move.l   $24(a2), $6(a0)
  15E08  addi.w   #$4e, $2(a0)
  15E0E  btst.b   #$0, $f(a2)
  15E14  bne.b    loc_15E1C
  15E16  subi.w   #$9c, $2(a0)
loc_15E1C:
  15E1C  addi.w   #$ffd5, $6(a0)
  15E22  move.b   #$ff, $1f(a0)
  15E28  move.w   #$1a, $e(a0)
  15E2E  movea.l  a0, a1
  15E30  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_15950:
  15950  clr.w    d0
  15952  move.b   $df(a2), d0
  15956  cmpi.b   #$6, d0
  1595A  bls.b    loc_15960
  1595C  move.b   #$6, d0
loc_15960:
  15960  lsl.w    #$5, d0
  15962  lea.l    $159cc(pc, d0.w), a0
  15966  lea.l    $e0(a2), a1
  1596A  moveq    #$1f, d0
loc_1596C:
  1596C  move.b   (a0)+, (a1)+
  1596E  dbra     d0, loc_1596C
  15972  move.w   $ce(a2), d0
  15976  clr.w    $ce(a2)
  1597A  tst.b    d0
  1597C  beq.b    loc_1598E
  1597E  subq.b   #$1, d0
  15980  beq.b    loc_159A8
  15982  subq.b   #$1, d0
  15984  beq.w    loc_15AAC
  15988  subq.b   #$1, d0
  1598A  beq.w    loc_15AD8
loc_1598E:
  1598E  bclr.b   #$0, $de(a2)
  15994  move.w   #$2, $0(a2)
  1599A  andi.w   #$1, $e(a2)
  159A0  ori.w    #$0, $e(a2)
  159A6  rts
loc_159A8:
  159A8  bset.b   #$3, $de(a2)
  159AE  bclr.b   #$7, $49(a2)
  159B4  clr.w    $ce(a2)
  159B8  move.w   #$16, $0(a2)
  159BE  andi.w   #$1, $e(a2)
  159C4  ori.w    #$4, $e(a2)
  159CA  rts
  159CC  dc       1919 140a 6300 3232 1428 0404 3c06 0450 141e 3c06 281e 0606 0a1e 0604 1008 0000
  159EC  dc       190f 1414 6300 3228 1428 0606 3c08 065a 141e 3c08 2828 0808 0a1e 0806 2020 0000
  15A0C  dc       1905 140a 6300 2828 1428 0808 3c0c 0864 321e 3c0c 321e 0a10 0a1e 1004 5050 0000
  15A2C  dc       0f05 1414 6300 1e28 1428 0c08 3c0e 0c6e 281e 3c0d 3228 0c11 0a1e 1004 6060 0000
  15A4C  dc       0a05 0a14 6300 1e28 1428 0e08 3c10 0c78 1e1e 320d 3228 0e12 0a1e 1004 7070 0000
  15A6C  dc       0505 0a14 6300 1428 1428 100a 3212 0e82 141e 280e 3c1e 1014 0a1e 1004 8080 0000
  15A8C  dc       0505 050a 6300 141e 1428 120e 2818 108c 0a14 1e0f 3c28 1216 1414 1004 9090 0000
loc_15AAC:
  15AAC  move.l   #$ff000000, $5e(a2)
  15AB4  addi.l   #$ff000000, $6(a2)
  15ABC  bset.b   #$7, $a(a2)
  15AC2  move.w   #$2a, $0(a2)
  15AC8  andi.w   #$1, $e(a2)
  15ACE  ori.w    #$0, $e(a2)
  15AD4  bra.w    loc_162E0
loc_15AD8:
  15AD8  move.l   #$ff000000, $5e(a2)
  15AE0  addi.l   #$ff000000, $6(a2)
  15AE8  bset.b   #$7, $a(a2)
  15AEE  move.w   #$2c, $0(a2)
  15AF4  andi.w   #$1, $e(a2)
  15AFA  ori.w    #$0, $e(a2)
  15B00  bra.w    loc_16306

; ---- estado 0A: pose_espera ----
; Espera de casaco (04). Quando o jogador chega a 96 px joga o casaco (0B).
loc_15E32:
  15E32  move.w   $fc44.w, d0
  15E36  movea.l  $fcd6.w, a0
  15E3A  cmp.b    $1(a0), d0
  15E3E  beq.b    loc_15E70
  15E40  movea.l  $fcd2.w, a0
  15E44  cmp.b    $1(a0), d0
  15E48  beq.b    loc_15E70
  15E4A  bsr.w    alvo_mais_proximo
  15E4E  bcs.b    loc_15E70
  15E50  cmpi.w   #$60, d2
  15E54  bhi.b    loc_15E70
  15E56  move.w   #$18, $0(a2)
  15E5C  andi.w   #$1, $e(a2)
  15E62  ori.w    #$6, $e(a2)
  15E68  clr.w    $ce(a2)
  15E6C  clr.w    $d0(a2)
loc_15E70:
  15E70  rts

; ---- estado 0B: joga_o_casaco ----
; Tira o casaco (06). Nos quadros 0C e 0D cria o casaco (estado 10) e a luva (estado 0F), que caem. Libera o parceiro no lugar $F100.
loc_15E72:
  15E72  cmpi.w   #$1, $16(a2)
  15E78  bne.b    loc_15E8A
  15E7A  cmpi.w   #$d, $18(a2)
  15E80  beq.b    loc_15EC8
  15E82  cmpi.w   #$c, $18(a2)
  15E88  beq.b    loc_15EEC
loc_15E8A:
  15E8A  btst.b   #$0, $1e(a2)
  15E90  beq.b    loc_15EC6
  15E92  andi.w   #$1, $e(a2)
  15E98  ori.w    #$0, $e(a2)
  15E9E  move.w   #$2, $0(a2)
  15EA4  bclr.b   #$0, $de(a2)
  15EAA  bset.b   #$7, $49(a2)
  15EB0  lea.l    $f100.w, a0
  15EB4  addq.w   #$2, $0(a0)
  15EB8  addq.w   #$2, $e(a0)
  15EBC  bset.b   #$0, $f(a0)
  15EC2  clr.w    $ce(a0)
loc_15EC6:
  15EC6  rts
loc_15EC8:
  15EC8  moveq    #$0, d0
  15ECA  move.l   #$ffcd0000, d1
  15ED0  move.w   #$8, d2
  15ED4  move.w   #$20, d3
  15ED8  moveq    #$0, d4
  15EDA  move.l   #$c000, d5
  15EE0  bsr.w    rotina_15F1A
  15EE4  move.w   #$1e, $3a(a0)
  15EEA  bra.b    loc_15E8A
loc_15EEC:
  15EEC  move.l   #$c0000, d0
  15EF2  move.l   #$ffac0000, d1
  15EF8  move.w   #$a, d2
  15EFC  move.w   #$22, d3
  15F00  move.l   #$20000, d4
  15F06  move.l   #$10000, d5
  15F0C  bsr.w    rotina_15F1A
  15F10  move.w   #$4, $3a(a0)
  15F16  bra.w    loc_15E8A
rotina_15F1A:
  15F1A  bsr.w    aloca_objeto
  15F1E  bcc.w    loc_15F24
  15F22  rts
loc_15F24:
  15F24  move.w   d3, $0(a0)
  15F28  move.l   d4, $2a(a0)
  15F2C  move.l   d5, $2e(a0)
  15F30  bsr.w    rotina_15F60
  15F34  move.w   #$10, $c(a0)
  15F3A  move.w   $a(a2), $a(a0)
  15F40  move.w   #$ffff, $10(a0)
  15F46  move.b   #$0, $49(a0)
  15F4C  move.b   #$1c, $1e(a0)
  15F52  sf.b     $48(a0)
  15F56  clr.l    $40(a0)
  15F5A  clr.l    $44(a0)
  15F5E  rts
rotina_15F60:
  15F60  move.l   $20(a2), $20(a0)
  15F66  move.l   $24(a2), $24(a0)
  15F6C  btst.b   #$10, d1
  15F70  beq.w    loc_15F7E
  15F74  subq.w   #$1, $24(a0)
  15F78  addi.l   #$10000, d1
loc_15F7E:
  15F7E  move.l   $20(a0), $2(a0)
  15F84  move.l   $24(a0), $6(a0)
  15F8A  btst.b   #$0, $f(a2)
  15F90  beq.w    loc_15F98
  15F94  neg.l    d0
  15F96  addq.w   #$1, d2
loc_15F98:
  15F98  move.l   d0, $5a(a0)
  15F9C  move.l   d1, $5e(a0)
  15FA0  move.w   d2, $e(a0)
  15FA4  rts

; ---- estado 0D: chicote_eletrico ----
; Chicote reto com corrente (38). Quem encosta leva choque: a vitima recebe a animacao 1A (eletrocutado). A faisca do chicote sao objetos de efeito em $FA00.
loc_160E4:
  160E4  jsr      recebe_golpe.l
  160EA  jsr      confere_agarrao.l
  160F0  btst.b   #$0, $1e(a2)
  160F6  bne.w    loc_160D0
  160FA  cmpi.w   #$7, $18(a2)
  16100  bhi.b    loc_16160
  16102  cmpi.w   #$1, $18(a2)
  16108  beq.b    loc_16160
  1610A  jsr      aplica_golpe.l
  16110  btst.b   #$1, $49(a2)
  16116  beq.b    loc_16128
  16118  movea.l  $86(a2), a0
  1611C  andi.w   #$1, $e(a0)
  16122  ori.w    #$1a, $e(a0)
loc_16128:
  16128  move.b   $1f(a2), d0
  1612C  ext.w    d0
  1612E  lsl.w    #$5, d0
  16130  lea.l    $fa00.w, a0
  16134  lea.l    (a0, d0.w), a0
  16138  addq.w   #$1, $d0(a2)
  1613C  move.w   $d0(a2), d4
  16140  cmpi.w   #$f, d4
  16144  bls.w    loc_16162
  16148  cmpi.w   #$1f, d4
  1614C  bls.w    loc_1617E
  16150  jsr      apaga_elos.l
  16156  move.w   #$1, $16(a2)
  1615C  clr.w    $d0(a2)
loc_16160:
  16160  rts
loc_16162:
  16162  moveq    #$f, d0
  16164  sub.w    d4, d0
  16166  lsl.w    #$1, d0
  16168  lea.l    $1e626.l, a1
  1616E  moveq    #$0, d1
  16170  move.w   (a1, d0.w), d1
  16174  divu.w   #$240, d1
  16178  bsr.w    rotina_161A0
  1617C  rts
loc_1617E:
  1617E  move.w   d4, d0
  16180  subi.w   #$10, d0
  16184  lsl.w    #$1, d0
  16186  lea.l    $1e626.l, a1
  1618C  moveq    #$0, d1
  1618E  move.w   (a1, d0.w), d1
  16192  divu.w   #$240, d1
  16196  bsr.w    rotina_161A0
  1619A  sf.b     $1e(a0)
  1619E  rts
rotina_161A0:
  161A0  moveq    #$63, d0
  161A2  sub.w    d1, d0
  161A4  move.w   d0, d1
  161A6  subq.w   #$4, d0
  161A8  bsr.w    rotina_16204
  161AC  lsr.w    #$3, d1
  161AE  move.w   d1, d2
  161B0  move.w   d1, d0
  161B2  bsr.w    rotina_161F4
  161B6  add.w    d2, d1
  161B8  move.w   d1, d0
  161BA  bsr.w    rotina_161F4
  161BE  add.w    d2, d1
  161C0  move.w   d1, d0
  161C2  bsr.w    rotina_161F4
  161C6  add.w    d2, d1
  161C8  move.w   d1, d0
  161CA  bsr.w    rotina_161F4
  161CE  add.w    d2, d1
  161D0  move.w   d1, d0
  161D2  bsr.w    rotina_161F4
  161D6  add.w    d2, d1
  161D8  move.w   d1, d0
  161DA  bsr.w    rotina_161F4
  161DE  add.w    d2, d1
  161E0  move.w   d1, d0
  161E2  bsr.w    rotina_161F4
  161E6  add.w    d2, d1
  161E8  move.w   d1, d0
  161EA  bsr.w    rotina_161F4
  161EE  subq.w   #$4, $2(a0)
  161F2  rts
rotina_161F4:
  161F4  move.b   $1f(a0), d3
  161F8  ext.w    d3
  161FA  lsl.w    #$5, d3
  161FC  lea.l    $fa00.w, a0
  16200  lea.l    (a0, d3.w), a0
rotina_16204:
  16204  addi.w   #$49, d0
  16208  swap     d0
  1620A  clr.w    d0
  1620C  btst.b   #$0, $f(a2)
  16212  bne.b    loc_16216
  16214  neg.l    d0
loc_16216:
  16216  add.l    $20(a2), d0
  1621A  move.l   d0, $2(a0)
  1621E  addq.w   #$4, $2(a0)
  16222  move.b   #$1c, $1e(a0)
  16228  rts

; ---- estado 0E: salto_deslizante ----
; Voadora rasteira (34): impulso X 2, Z -6, e volta a decidir no chao.
loc_1603E:
  1603E  jsr      recebe_golpe.l
  16044  jsr      confere_agarrao.l
  1604A  tst.b    $4a(a2)
  1604E  beq.b    loc_16056
  16050  subq.b   #$1, $4a(a2)
  16054  rts
loc_16056:
  16056  move.w   $18(a2), d0
  1605A  cmpi.w   #$2, d0
  1605E  beq.b    loc_160A0
  16060  cmpi.w   #$1, $16(a2)
  16066  bne.b    loc_1606E
  16068  cmpi.w   #$3, d0
  1606C  beq.b    loc_1607E
loc_1606E:
  1606E  btst.b   #$0, $1e(a2)
  16074  bne.b    loc_160D0
  16076  jsr      aplica_golpe.l
  1607C  rts
loc_1607E:
  1607E  clr.l    $5e(a2)
  16082  move.l   #$20000, $2a(a2)
  1608A  move.l   #$fffa0000, $2e(a2)
  16092  btst.b   #$0, $f(a2)
  16098  bne.b    loc_1606E
  1609A  neg.l    $2a(a2)
  1609E  bra.b    loc_1606E
loc_160A0:
  160A0  move.l   $2a(a2), $40(a2)
  160A6  move.l   $2e(a2), d0
  160AA  addi.l   #$5000, $2e(a2)
  160B2  add.l    d0, $5e(a2)
  160B6  bmi.b    loc_1606E
  160B8  clr.l    $5e(a2)
  160BC  clr.l    $40(a2)
  160C0  clr.l    $2a(a2)
  160C4  clr.l    $2e(a2)
  160C8  move.w   #$1, $16(a2)
  160CE  bra.b    loc_1606E
loc_160D0:
  160D0  andi.w   #$1, $e(a2)
  160D6  ori.w    #$0, $e(a2)
  160DC  move.w   #$2, $0(a2)
  160E2  rts

; ---- estado 0F: casaco_caindo ----
; Nao e a Electra: e o casaco (animacao 08), que cai devagar, pisca e some.
loc_15FA6:
  15FA6  move.l   $2a(a2), $40(a2)
  15FAC  move.l   $2e(a2), d0
  15FB0  add.l    d0, $5e(a2)
  15FB4  addi.l   #$1800, $2e(a2)
  15FBC  subq.w   #$1, $3a(a2)
  15FC0  beq.w    loc_15FD4
  15FC4  cmpi.w   #$14, $3a(a2)
  15FCA  bcc.b    loc_15FD2
  15FCC  bchg.b   #$4, $1e(a2)
loc_15FD2:
  15FD2  rts
loc_15FD4:
  15FD4  clr.l    $40(a2)
  15FD8  clr.l    $44(a2)
  15FDC  clr.l    $5e(a2)
  15FE0  clr.w    $0(a2)
  15FE4  sf.b     $49(a2)
  15FE8  sf.b     $1e(a2)
  15FEC  rts

; ---- estado 10: luva_caindo ----
; A luva (0A): cai com gravidade, quica 4 vezes, pisca e some.
loc_15FEE:
  15FEE  tst.l    $2a(a2)
  15FF2  beq.b    loc_16030
  15FF4  move.l   $2a(a2), $40(a2)
  15FFA  move.l   $2e(a2), d0
  15FFE  addi.l   #$4000, $2e(a2)
  16006  add.l    d0, $5e(a2)
  1600A  bmi.b    loc_16022
  1600C  clr.l    $5e(a2)
  16010  subq.w   #$1, $3a(a2)
  16014  beq.b    loc_16024
  16016  move.l   $2e(a2), d0
  1601A  asr.l    #$2, d0
  1601C  neg.l    d0
  1601E  move.l   d0, $2e(a2)
loc_16022:
  16022  rts
loc_16024:
  16024  clr.l    $2a(a2)
  16028  move.w   #$1e, $3a(a2)
  1602E  rts
loc_16030:
  16030  subq.w   #$1, $3a(a2)
  16034  beq.b    loc_15FD4
  16036  bchg.b   #$4, $1e(a2)
  1603C  rts

; ---- estado 11: sombra ----
; Efeito ligado ao lugar $F900: copia as marcas dele e some junto.
loc_1622A:
  1622A  lea.l    $f900.w, a0
  1622E  tst.w    $0(a0)
  16232  beq.w    loc_15FD4
  16236  move.b   $1e(a0), $1e(a2)
  1623C  rts

; ---- estado 12: elo_do_chicote ----
; Um gomo do chicote eletrico; a posicao e calculada esticando a partir da mao.
loc_1624A:
  1624A  bset.b   #$4, $1e(a2)
  16250  movea.l  $34(a2), a0
  16254  move.w   $e(a0), d0
  16258  bclr.b   #$0, d0
  1625C  cmpi.w   #$38, d0
  16260  bne.w    loc_15FD4
  16264  cmpi.w   #$7, $18(a0)
  1626A  bhi.b    loc_162D8
  1626C  move.l   $2a(a2), d2
  16270  add.l    d2, $5a(a2)
  16274  add.l    $74(a2), d2
  16278  move.l   d2, $2a(a2)
  1627C  move.l   $5a(a2), d0
  16280  move.l   $3c(a2), d1
  16284  bpl.b    loc_1628C
  16286  neg.l    d0
  16288  neg.l    d1
  1628A  neg.l    d2
loc_1628C:
  1628C  sub.l    d1, d0
  1628E  bhi.w    loc_1629C
  16292  move.w   #$3, $16(a0)
  16298  bra.w    loc_15FD4
loc_1629C:
  1629C  cmpa.l   #$fffff900, a2
  162A2  beq.b    loc_162AE
  162A4  tst.l    d2
  162A6  bmi.w    loc_15FD4
  162AA  bra.w    loc_162D6
loc_162AE:
  162AE  clr.w    d0
  162B0  swap     d0
  162B2  divu.w   #$5, d0
  162B6  swap     d0
  162B8  clr.w    d0
  162BA  move.l   $3c(a2), d1
  162BE  bpl.b    loc_162C2
  162C0  neg.l    d0
loc_162C2:
  162C2  lea.l    $f700.w, a0
  162C6  moveq    #$3, d2
loc_162C8:
  162C8  add.l    d0, d1
  162CA  move.l   d1, $5a(a0)
  162CE  lea.l    $80(a0), a0
  162D2  dbra     d2, loc_162C8
loc_162D6:
  162D6  rts
loc_162D8:
  162D8  bclr.b   #$4, $1e(a2)
  162DE  rts

; ---- estado 13: treme ----
; Objeto que oscila de posicao a cada quadro.
loc_1623E:
  1623E  eori.w   #$8000, $aa(a2)
  16244  move.l   $aa(a2), $20(a2)

; ---- estado 14: espera_e_ataca ----
; Espera o jogador a 64 px ou a borda da tela e entra ja com a voadora.
loc_162E0:
  162E0  move.w   $fc22.w, d0
  162E4  add.w    $20(a2), d0
  162E8  cmpi.w   #$0, d0
  162EC  blt.w    loc_16306
  162F0  jsr      alvo_mais_proximo.l
  162F6  bcs.b    loc_162FE
  162F8  cmpi.w   #$40, d2
  162FC  bls.b    loc_16306
loc_162FE:
  162FE  bset.b   #$4, $de(a2)
  16304  rts

; ---- estado 15: entra_com_salto ----
; Vira, grita 0x208 e comeca a voadora (0E).
loc_16306:
  16306  jsr      alvo_mais_proximo.l
  1630C  andi.w   #$fffe, $e(a2)
  16312  andi.w   #$1, d1
  16316  or.w     d1, $e(a2)
  1631A  bclr.b   #$0, $de(a2)
  16320  bclr.b   #$7, $a(a2)
  16326  andi.w   #$1, $e(a2)
  1632C  ori.w    #$32, $e(a2)
  16332  move.w   #$1e, $0(a2)
  16338  clr.l    $2a(a2)
  1633C  clr.l    $2e(a2)
  16340  move.l   #$208, d0
  16346  moveq    #$0, d1
  16348  jsr      som_toca.l
  1634E  rts
