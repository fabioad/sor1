; 23_ia_souther: Souther (55)
; ROM 0x15E70 a 0x16293
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_15E70:
  15E70  jsr      sub_16AEC(pc)
  15E74  jsr      sub_16A1A(pc)
  15E78  jsr      sub_163B0(pc)
  15E7C  lea.l    tab_estados_55(pc), a1
  15E80  jmp      estado_despacha_banco1(pc)
tab_estados_55:
  15E84  dc.w     ia55_inicio_souther, ia55_persegue, ia55_garras, ia55_derrubado
  15E8C  dc.w     ia55_agarrado_pelo_jogador, ia55_levanta_ou_morre, ia55_levado_no_suplex, ia55_arremessado_para_tras
  15E94  dc.w     ia55_arremessado_variante, ia55_atordoado_pelo_pimenteiro, ia55_atingido_pelo_ataque_especial

ia55_inicio_souther:
  15E9A  lea.l    $2f44e.l, a6
  15EA0  move.l   $18(a0), $4c(a0)
  15EA6  jsr      sub_17F2E(pc)
  15EAA  jsr      sub_16294(pc)
  15EAE  move.w   a1, $64(a0)
  15EB2  move.l   #$ffff0000, $1c(a0)
  15EBA  move.b   #$c, $1(a0)
  15EC0  jsr      chefe_le_parametros(pc)
  15EC4  move.b   $4a(a0), $34(a0)
  15ECA  lea.l    $2e44a.l, a1
  15ED0  move.w   #$225c, d1
  15ED4  jmp      sub_0B1D6.l

ia55_persegue:
  15EDA  andi.b   #$1, $37(a0)
  15EE0  jsr      sub_16294(pc)
  15EE4  jsr      sub_179F8(pc)
  15EE8  jsr      sub_17B0C(pc)
  15EEC  jsr      chefe_recebe_dano(pc)
  15EF0  jsr      chefe_agarrado_comando(pc)
  15EF4  jsr      chefe_contato(pc)
  15EF8  addq.b   #$1, $78(a0)
  15EFC  addq.b   #$1, $7b(a0)
  15F00  tst.b    $77(a0)
  15F04  bne.w    loc_15F7A
  15F08  move.w   $50(a0), d2
  15F0C  move.w   $1c(a1), d1
  15F10  beq.b    loc_15F26
  15F12  tst.b    $60(a0)
  15F16  beq.b    loc_15F1A
  15F18  neg.w    d1
loc_15F1A:
  15F1A  tst.w    d1
  15F1C  bmi.b    loc_15F2E
  15F1E  cmpi.w   #$50, d2
  15F22  bcc.b    loc_15F70
  15F24  bra.b    sub_15F34
loc_15F26:
  15F26  cmpi.w   #$58, d2
  15F2A  bcc.b    loc_15F70
  15F2C  bra.b    sub_15F34
loc_15F2E:
  15F2E  cmpi.w   #$68, d2
  15F32  bcc.b    loc_15F70

sub_15F34:
  15F34  cmpi.w   #$18, d2
  15F38  bcs.b    loc_15F70
  15F3A  move.w   $52(a0), d0
  15F3E  tst.b    $61(a0)
  15F42  beq.b    loc_15F4C
  15F44  cmpi.w   #$a, d0
  15F48  bcc.b    loc_15F70
  15F4A  bra.b    sub_15F52
loc_15F4C:
  15F4C  cmpi.w   #$1c, d0
  15F50  bcc.b    loc_15F70

sub_15F52:
  15F52  tst.b    $66(a0)
  15F56  bne.b    loc_15F70
  15F58  clr.b    $67(a0)
  15F5C  clr.b    $7b(a0)
  15F60  addq.b   #$1, $30(a0)
  15F64  addq.w   #$4, $8(a0)
  15F68  jsr      sub_15898(pc)
  15F6C  jmp      sub_16C2E(pc)
loc_15F70:
  15F70  tst.b    $77(a0)
  15F74  beq.b    loc_15F7A
  15F76  clr.b    $7b(a0)
loc_15F7A:
  15F7A  jsr      sub_16234(pc)
  15F7E  cmpi.b   #$a, $78(a0)
  15F84  bcs.b    loc_15F8A
  15F86  clr.b    $78(a0)
loc_15F8A:
  15F8A  lea.l    $15f92(pc), a5
  15F8E  jmp      despacha_subestado_67(pc)
tab_15F92:
  15F92  dc.w     sub_15F98, sub_160D0, sub_16106

sub_15F98:
  15F98  cmpi.b   #$78, $7b(a0)
  15F9E  bcs.b    loc_15FBC
  15FA0  clr.b    $7b(a0)
  15FA4  tst.b    $77(a0)
  15FA8  bne.w    sub_1606A
  15FAC  cmpi.w   #$10, $14(a1)
  15FB2  bcs.b    loc_15FBC
  15FB4  move.b   #$1, $67(a0)
  15FBA  rts      
loc_15FBC:
  15FBC  move.w   $28(a0), d1
  15FC0  cmpi.w   #$80, d1
  15FC4  blt.b    loc_15FCC
  15FC6  cmpi.w   #$1c0, d1
  15FCA  blt.b    loc_1601A
loc_15FCC:
  15FCC  move.l   #$40000, $1c(a0)
  15FD4  cmpi.w   #$120, d1
  15FD8  blt.b    loc_15FDE
  15FDA  neg.l    $1c(a0)
loc_15FDE:
  15FDE  moveq    #$4, d1
  15FE0  swap     d1
  15FE2  cmpi.b   #$2, $5d(a0)
  15FE8  bne.b    loc_15FEE
  15FEA  addi.w   #$8000, d1
loc_15FEE:
  15FEE  cmpi.w   #$38, $14(a1)
  15FF4  bcs.b    loc_15FF8
  15FF6  neg.l    d1
loc_15FF8:
  15FF8  move.l   d1, $20(a0)
  15FFC  move.b   #$28, $5c(a0)
  16002  cmpi.b   #$2, $5d(a0)
  16008  bne.b    loc_16010
  1600A  move.b   #$22, $5c(a0)
loc_16010:
  16010  move.b   #$2, $67(a0)
  16016  jmp      chefe_move(pc)
loc_1601A:
  1601A  cmpi.w   #$19, $50(a0)
  16020  bcs.b    sub_1606A
  16022  moveq    #$4, d0
  16024  swap     d0
  16026  cmpi.b   #$2, $5d(a0)
  1602C  bne.b    loc_16032
  1602E  addi.w   #$8000, d0
loc_16032:
  16032  tst.b    $60(a0)
  16036  bmi.b    loc_16042
  16038  btst.b   #$1, $9(a1)
  1603E  beq.b    loc_1604C
  16040  bra.b    sub_1606A
loc_16042:
  16042  btst.b   #$1, $9(a1)
  16048  beq.b    sub_1606A
  1604A  neg.l    d0
loc_1604C:
  1604C  cmpi.w   #$48, $50(a0)
  16052  bcc.b    sub_1605E
  16054  cmpi.w   #$20, $52(a0)
  1605A  bcc.b    sub_1605E
  1605C  moveq    #$0, d0

sub_1605E:
  1605E  move.l   d0, $1c(a0)
  16062  jsr      sub_179AC(pc)
  16066  jmp      chefe_move(pc)

sub_1606A:
  1606A  moveq    #$78, d3
  1606C  move.w   #$90, d4
  16070  cmpi.b   #$2, $5d(a0)
  16076  bne.b    loc_16080
  16078  move.w   #$88, d3
  1607C  move.w   #$98, d4
loc_16080:
  16080  move.w   $50(a0), d2
  16084  moveq    #$1, d0
  16086  swap     d0
  16088  cmp.w    d3, d2
  1608A  bls.b    loc_16092
  1608C  neg.l    d0
  1608E  cmp.w    d4, d2
  16090  bcs.b    loc_1609E
loc_16092:
  16092  tst.b    $60(a0)
  16096  bne.b    loc_1609A
  16098  neg.l    d0
loc_1609A:
  1609A  move.l   d0, $1c(a0)
loc_1609E:
  1609E  move.l   $20(a1), d0
  160A2  bne.b    loc_160BA
  160A4  move.w   $1c(a1), d1
  160A8  bpl.b    loc_160AC
  160AA  neg.w    d1
loc_160AC:
  160AC  cmpi.w   #$1, d1
  160B0  bcs.b    loc_160BA
  160B2  move.l   #$ffff0000, d0
  160B8  bra.b    sub_160C8
loc_160BA:
  160BA  neg.l    d0
  160BC  cmpi.b   #$2, $5d(a0)
  160C2  bne.b    sub_160C8
  160C4  addi.w   #$8000, d0

sub_160C8:
  160C8  move.l   d0, $20(a0)
  160CC  jmp      chefe_move(pc)

sub_160D0:
  160D0  jsr      sub_16234(pc)
  160D4  cmpi.w   #$14, $14(a1)
  160DA  bcs.b    loc_160E4
  160DC  cmpi.w   #$19, $50(a0)
  160E2  bcc.b    loc_160E8
loc_160E4:
  160E4  clr.b    $67(a0)
loc_160E8:
  160E8  moveq    #$4, d0
  160EA  swap     d0
  160EC  cmpi.b   #$2, $5d(a0)
  160F2  bne.b    loc_160F8
  160F4  addi.w   #$8000, d0
loc_160F8:
  160F8  tst.b    $60(a0)
  160FC  bpl.w    sub_1605E
  16100  neg.l    d0
  16102  bra.w    sub_1605E

sub_16106:
  16106  subq.b   #$1, $5c(a0)
  1610A  bne.b    loc_16114
  1610C  clr.b    $67(a0)
  16110  clr.l    $1c(a0)
loc_16114:
  16114  jmp      chefe_move(pc)

ia55_garras:
  16118  andi.b   #$1, $37(a0)
  1611E  movea.w  $72(a0), a1
  16122  jsr      sub_179F8(pc)
  16126  jsr      sub_17A94(pc)
  1612A  jsr      sub_17B2C(pc)
  1612E  jsr      chefe_recebe_dano(pc)
  16132  jsr      chefe_agarrado_comando(pc)
  16136  jsr      chefe_contato(pc)
  1613A  cmpi.w   #$1, d7
  1613E  bne.b    loc_16146
  16140  move.b   #$1, $7d(a1)
loc_16146:
  16146  clr.b    $79(a0)
  1614A  lea.l    $16152(pc), a5
  1614E  jmp      despacha_subestado_67(pc)
tab_16152:
  16152  dc.w     sub_16158, sub_1619E, sub_161C6

sub_16158:
  16158  btst.b   #$0, jogadores_ativos.w
  1615E  beq.b    loc_16168
  16160  move.b   $b830.w, d0
  16164  jsr      sub_162A4(pc)
loc_16168:
  16168  btst.b   #$1, jogadores_ativos.w
  1616E  beq.b    loc_16178
  16170  move.b   $b8b0.w, d0
  16174  jsr      sub_162A4(pc)
loc_16178:
  16178  jsr      sub_16234(pc)
  1617C  cmpi.b   #$13, $a(a0)
  16182  beq.b    loc_16186
  16184  rts      
loc_16186:
  16186  btst.b   #$1, $9(a0)
  1618C  beq.b    loc_16196
  1618E  subq.w   #$8, $10(a0)
  16192  jmp      sub_17AAE(pc)
loc_16196:
  16196  addq.w   #$8, $10(a0)
  1619A  jmp      sub_17AAE(pc)

sub_1619E:
  1619E  move.b   #$1, $6d(a0)
  161A4  move.b   $30(a1), d0
  161A8  jsr      sub_162A4(pc)
  161AC  tst.b    $79(a0)
  161B0  beq.b    loc_161BA
  161B2  cmpi.w   #$1a, $52(a0)
  161B8  bcs.b    loc_161BE
loc_161BA:
  161BA  addq.b   #$1, $67(a0)
loc_161BE:
  161BE  jsr      sub_16BC6(pc)
  161C2  jmp      chefe_move(pc)

sub_161C6:
  161C6  move.b   #$1, $6d(a0)
  161CC  cmpi.w   #$40, $50(a0)
  161D2  bcc.b    sub_161F4
  161D4  cmpi.w   #$18, $50(a0)
  161DA  bcs.b    sub_161F4
  161DC  tst.b    $61(a0)
  161E0  beq.b    loc_161EC
  161E2  cmpi.w   #$6, $52(a0)
  161E8  bcs.b    loc_16222
  161EA  bra.b    sub_161F4
loc_161EC:
  161EC  cmpi.w   #$18, $52(a0)
  161F2  bcs.b    loc_16222

sub_161F4:
  161F4  moveq    #$8, d0
  161F6  swap     d0
  161F8  move.w   #$18, d1
  161FC  btst.b   #$1, $8(a1)
  16202  beq.b    loc_16206
  16204  neg.w    d1
loc_16206:
  16206  add.w    $10(a1), d1
  1620A  sub.w    $10(a0), d1
  1620E  bpl.b    loc_16212
  16210  neg.l    d0
loc_16212:
  16212  move.l   d0, $1c(a0)
  16216  jsr      sub_179AC(pc)
  1621A  jsr      sub_16BC6(pc)
  1621E  jmp      chefe_move(pc)
loc_16222:
  16222  clr.b    $67(a0)
  16226  clr.b    $6d(a0)
  1622A  bset.b   #$2, $1(a0)
  16230  jmp      sub_17B42(pc)

sub_16234:
  16234  tst.b    $79(a0)
  16238  bne.b    loc_1623C
loc_1623A:
  1623A  rts      
loc_1623C:
  1623C  cmpi.w   #$12, $52(a0)
  16242  bcc.b    loc_1623A
  16244  cmpi.w   #$78, $50(a0)
  1624A  bcc.b    loc_1623A
  1624C  moveq    #$4, d0
  1624E  swap     d0
  16250  tst.b    $61(a0)
  16254  beq.b    loc_16258
  16256  neg.l    d0
loc_16258:
  16258  move.l   d0, $20(a0)
  1625C  move.b   #$1, $67(a0)
  16262  move.b   #$a, $68(a0)
  16268  move.b   #$1, $6d(a0)
  1626E  bclr.b   #$2, $1(a0)
  16274  jsr      sub_16BC6(pc)
  16278  move.b   #$2, $30(a0)
  1627E  jsr      sub_16C2E(pc)
  16282  jsr      chefe_move(pc)
  16286  clr.b    $78(a0)
  1628A  clr.b    $7b(a0)
  1628E  moveq    #$4, d0
  16290  jmp      sub_15884(pc)
