; 22_ia_onihime_yasha: Onihime e Yasha (58)
; ROM 0x15848 a 0x15E6F
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


estado_despacha_banco1:
  15848  moveq    #$1, d0
  1584A  swap     d0
  1584C  move.b   $30(a0), d0
  15850  add.w    d0, d0
  15852  move.w   (a1, d0.w), d0
  15856  movea.l  d0, a1
  15858  jmp      (a1)

sub_1585A:
  1585A  btst.b   #$1, $9(a0)
  15860  bne.b    sub_1589C
  15862  bset.b   #$1, d0
  15866  bra.b    sub_1589C

sub_15868:
  15868  moveq    #$0, d0

sub_1586A:
  1586A  btst.b   #$1, $9(a0)
  15870  beq.b    sub_1589C
  15872  bset.b   #$1, d0
  15876  bra.b    sub_1589C

sub_15878:
  15878  tst.b    $60(a0)
  1587C  bne.b    sub_1589C
  1587E  bset.b   #$1, d0
  15882  bra.b    sub_1589C

sub_15884:
  15884  addq.w   #$4, a7
  15886  bra.b    sub_1588A

sub_15888:
  15888  moveq    #$0, d0

sub_1588A:
  1588A  tst.b    $60(a0)
  1588E  beq.b    sub_1589C
  15890  bset.b   #$1, d0
  15894  bra.b    sub_1589C

sub_15896:
  15896  addq.w   #$4, a7

sub_15898:
  15898  move.w   $8(a0), d0

sub_1589C:
  1589C  moveq    #$0, d1
  1589E  move.b   $0(a0), d1
  158A2  subi.w   #$55, d1
  158A6  add.w    d1, d1
  158A8  add.w    d1, d1
  158AA  movea.l  $158b4(pc, d1.w), a1
  158AE  jmp      anim_define_mesmo_mapa.l
  158B4  dc.b     00 02 E4 4A 00 02 E8 B4 00 02 EF 62 00 02 DD 70

sub_158C4:
  158C4  clr.b    $34(a0)
  158C8  jsr      sub_16AEC(pc)
  158CC  jsr      sub_16A1A(pc)
  158D0  lea.l    tab_estados_58(pc), a1
  158D4  jmp      estado_despacha_banco1(pc)
tab_estados_58:
  158D8  dc.w     ia58_inicio_onihime_yasha, ia58_ronda_e_salta, ia58_arremesso_ou_voadora, ia55_derrubado
  158E0  dc.w     ia55_agarrado_pelo_jogador, ia55_levanta_ou_morre, ia55_levado_no_suplex, ia55_arremessado_para_tras
  158E8  dc.w     ia55_arremessado_variante, ia55_atordoado_pelo_pimenteiro, ia55_atingido_pelo_ataque_especial

ia58_inicio_onihime_yasha:
  158EE  move.b   #$1, $1(a0)
  158F4  tst.b    $fa5a.w
  158F8  bne.b    loc_15914
  158FA  bclr.b   #$7, $40(a0)
  15900  tst.b    $40(a0)
  15904  bne.b    loc_15916
  15906  bset.b   #$0, $78(a0)
  1590C  bne.b    loc_15916
  1590E  move.b   #$1, $fa5a.w
loc_15914:
  15914  rts      
loc_15916:
  15916  move.l   $18(a0), $4c(a0)
  1591C  jsr      sub_17F2E(pc)
  15920  bsr.b    sub_15946
  15922  move.w   a1, $64(a0)
  15926  move.b   $5d(a0), $7b(a0)
  1592C  move.b   #$1c, $1(a0)
  15932  jsr      chefe_le_parametros(pc)
  15936  lea.l    $2dd70.l, a1
  1593C  move.w   #$2000, d1
  15940  jmp      sub_0B1D6.l

sub_15946:
  15946  clr.b    $79(a0)
  1594A  tst.b    $66(a0)
  1594E  beq.b    loc_15956
  15950  movea.w  $64(a0), a1
  15954  rts      
loc_15956:
  15956  cmpi.b   #$2, jogadores_ativos.w
  1595C  bcs.b    sub_159AC
  1595E  beq.b    sub_159A6
  15960  lea.l    jogador1.w, a1
  15964  jsr      sub_179F8(pc)
  15968  move.b   $77(a0), d1
  1596C  lea.l    jogador2.w, a1
  15970  jsr      sub_179F8(pc)
  15974  move.b   $77(a0), d2
  15978  beq.b    loc_15980
  1597A  tst.b    d1
  1597C  beq.b    loc_15986
  1597E  bra.b    sub_159AC
loc_15980:
  15980  tst.b    d1
  15982  bne.b    loc_15986
  15984  bra.b    sub_159A6
loc_15986:
  15986  tst.b    $74(a0)
  1598A  bne.b    loc_159BC
  1598C  move.w   $10(a0), d1
  15990  move.b   d1, d2
  15992  sub.w    $b810.w, d1
  15996  bpl.b    loc_1599A
  15998  neg.w    d1
loc_1599A:
  1599A  sub.w    $b890.w, d2
  1599E  bpl.b    loc_159A2
  159A0  neg.w    d2
loc_159A2:
  159A2  cmp.w    d1, d2
  159A4  bcc.b    sub_159AC

sub_159A6:
  159A6  lea.l    jogador2.w, a1
  159AA  bra.b    sub_159B0

sub_159AC:
  159AC  lea.l    jogador1.w, a1

sub_159B0:
  159B0  move.w   a1, $72(a0)
  159B4  move.b   #$1, $74(a0)
  159BA  rts      
loc_159BC:
  159BC  movea.w  $72(a0), a1
  159C0  rts      

ia58_ronda_e_salta:
  159C2  andi.b   #$1, $37(a0)
  159C8  clr.b    $34(a0)
  159CC  jsr      sub_15946(pc)
  159D0  jsr      sub_179F8(pc)
  159D4  jsr      sub_17B0C(pc)
  159D8  jsr      chefe_recebe_dano(pc)
  159DC  jsr      chefe_agarrado_comando(pc)
  159E0  jsr      chefe_contato(pc)
  159E4  btst.b   #$1, $7b(a0)
  159EA  bne.w    loc_15B2A
  159EE  cmpi.w   #$1, d7
  159F2  bne.b    loc_159F8
  159F4  clr.b    $7c(a1)
loc_159F8:
  159F8  bclr.b   #$0, $4b(a0)
  159FE  beq.b    loc_15A0E
  15A00  tst.b    $5d(a0)
  15A04  bne.b    loc_15A0E
  15A06  bset.b   #$1, $7b(a0)
  15A0C  rts      
loc_15A0E:
  15A0E  tst.b    $77(a0)
  15A12  bne.b    loc_15A56
  15A14  cmpi.b   #$2, $67(a0)
  15A1A  beq.b    loc_15A56
  15A1C  cmpi.w   #$20, $52(a0)
  15A22  bcc.b    loc_15A56
  15A24  cmpi.w   #$10, $52(a0)
  15A2A  bcs.b    loc_15A56
  15A2C  cmpi.w   #$70, $50(a0)
  15A32  bcc.b    loc_15A56
  15A34  clr.b    $67(a0)
  15A38  addq.b   #$1, $30(a0)
  15A3C  cmpi.w   #$4, $8(a0)
  15A42  bcs.b    loc_15A4C
  15A44  move.b   #$9, $78(a0)
  15A4A  rts      
loc_15A4C:
  15A4C  clr.b    $78(a0)
  15A50  moveq    #$28, d0
  15A52  jmp      sub_1588A(pc)
loc_15A56:
  15A56  lea.l    $15a5e(pc), a5
  15A5A  jmp      despacha_subestado_67(pc)
tab_15A5E:
  15A5E  dc.w     sub_15A7E, sub_15AAC, sub_15ABA, sub_166C6
  15A66  dc.w     sub_15ABE, sub_15AAE, sub_1BE6E, sub_19C86
  15A6E  dc.w     sub_15AD6, sub_16BDA
  15A72  dc.b     00 02 00 67
  15A76  moveq    #$40, d0
  15A78  jmp      sub_15884(pc)
loc_15A7C:
  15A7C  rts      

sub_15A7E:
  15A7E  clr.b    $74(a0)
  15A82  bsr.b    sub_15A64
  15A84  addq.b   #$1, $78(a0)
  15A88  cmpi.b   #$a, $78(a0)
  15A8E  bcc.b    loc_15A9C
  15A90  cmpi.w   #$4, $8(a0)
  15A96  bcc.w    sub_15888
  15A9A  rts      
loc_15A9C:
  15A9C  clr.b    $78(a0)
  15AA0  move.b   #$1, $67(a0)
  15AA6  moveq    #$4, d0
  15AA8  jmp      sub_1588A(pc)

sub_15AAC:
  15AAC  bsr.b    sub_15A64

sub_15AAE:
  15AAE  jsr      sub_1792C(pc)
  15AB2  jsr      sub_17954(pc)
  15AB6  jmp      chefe_move(pc)

sub_15ABA:
  15ABA  addq.b   #$1, $78(a0)

sub_15ABE:
  15ABE  move.b   $78(a0), d1
  15AC2  cmpi.b   #$4, d1
  15AC6  bhi.b    sub_15AF4
  15AC8  bne.b    loc_15AF2
  15ACA  move.l   #$10000, $20(a0)
  15AD2  tst.b    $61(a0)

sub_15AD6:
  15AD6  beq.b    loc_15ADC
  15AD8  neg.l    $20(a0)
loc_15ADC:
  15ADC  move.l   #$fff8c000, $24(a0)
  15AE4  jsr      sub_17942(pc)
  15AE8  moveq    #$a0, d7   ; som A0
  15AEA  jsr      som_toca.l
  15AF0  bra.b    sub_15B06
loc_15AF2:
  15AF2  rts      

sub_15AF4:
  15AF4  move.w   $18(a0), d1
  15AF8  cmp.w    $4c(a0), d1
  15AFC  beq.b    sub_15B0A
  15AFE  addi.l   #$c000, $24(a0)

sub_15B06:
  15B06  jmp      chefe_move(pc)

sub_15B0A:
  15B0A  moveq    #$a1, d7   ; som A1
  15B0C  jsr      som_toca.l
  15B12  jsr      sub_17B42(pc)
  15B16  moveq    #$0, d0
  15B18  move.b   d0, $78(a0)
  15B1C  move.b   d0, $67(a0)
  15B20  move.b   #$1, $30(a0)
  15B26  jmp      sub_1588A(pc)
loc_15B2A:
  15B2A  cmpi.w   #$1, d7
  15B2E  bne.w    sub_15BD8
  15B32  tst.b    $77(a0)
  15B36  bne.w    loc_15B52
  15B3A  cmpi.b   #$3, $67(a0)
  15B40  beq.b    loc_15B52
  15B42  move.w   $4c(a0), d1
  15B46  cmp.w    $18(a0), d1
  15B4A  beq.b    loc_15B68
  15B4C  cmp.w    $18(a1), d1
  15B50  beq.b    loc_15B5A
loc_15B52:
  15B52  clr.b    $7c(a1)
  15B56  bra.w    sub_15BD8
loc_15B5A:
  15B5A  move.b   #$f8, $78(a0)
  15B60  move.l   $4c(a0), $18(a0)
  15B66  bra.b    sub_15B6C
loc_15B68:
  15B68  clr.b    $78(a0)

sub_15B6C:
  15B6C  clr.b    $67(a0)
  15B70  addq.b   #$1, $30(a0)
  15B74  move.w   a1, $72(a0)
  15B78  move.w   $10(a0), d1
  15B7C  sub.w    $10(a1), d1
  15B80  bcc.b    loc_15B8E
  15B82  moveq    #$0, d7
  15B84  btst.b   #$1, $9(a1)
  15B8A  beq.b    loc_15B98
  15B8C  bra.b    sub_15BA2
loc_15B8E:
  15B8E  moveq    #$1, d7
  15B90  btst.b   #$1, $9(a1)
  15B96  beq.b    sub_15BA2
loc_15B98:
  15B98  moveq    #$3, d1
  15B9A  moveq    #$34, d0
  15B9C  move.w   #$18, d2
  15BA0  bra.b    sub_15BAC

sub_15BA2:
  15BA2  move.b   #$2, d1
  15BA6  moveq    #$30, d0
  15BA8  move.w   #$2c, d2

sub_15BAC:
  15BAC  move.b   d1, $7d(a1)
  15BB0  move.b   d1, $79(a0)
  15BB4  move.l   $14(a0), $14(a1)
  15BBA  move.l   $4c(a0), $18(a1)
  15BC0  tst.b    d7
  15BC2  beq.b    loc_15BCA
  15BC4  bset.b   #$1, d0
  15BC8  neg.w    d2
loc_15BCA:
  15BCA  move.w   $10(a0), d1
  15BCE  add.w    d2, d1
  15BD0  move.w   d1, $10(a1)
  15BD4  jmp      sub_1589C(pc)

sub_15BD8:
  15BD8  lea.l    $15be0(pc), a5
  15BDC  jmp      despacha_subestado_67(pc)
tab_15BE0:
  15BE0  dc.w     sub_15C18, sub_15C60, sub_15CE0, $25ABA
  15BE8  dc.w     sub_1A608
  15BEA  dc.b     00 77
  15BEC  bne.b    loc_15BF0
loc_15BEE:
  15BEE  rts      
loc_15BF0:
  15BF0  cmpi.w   #$90, $50(a0)
  15BF6  bcc.b    loc_15BEE
  15BF8  move.w   $28(a0), d0
  15BFC  cmpi.w   #$80, d0
  15C00  ble.b    loc_15BEE
  15C02  cmpi.w   #$1c0, d0
  15C06  bge.b    loc_15BEE
  15C08  clr.b    $78(a0)
  15C0C  move.b   #$3, $67(a0)
  15C12  moveq    #$40, d0
  15C14  jmp      sub_15884(pc)

sub_15C18:
  15C18  bclr.b   #$0, $4b(a0)
  15C1E  beq.b    loc_15C2E
  15C20  tst.b    $5d(a0)
  15C24  bne.b    loc_15C2E
  15C26  bclr.b   #$1, $7b(a0)
  15C2C  rts      
loc_15C2E:
  15C2E  clr.b    $74(a0)
  15C32  jsr      sub_15BE8(pc)
  15C36  bsr.b    sub_15C72
  15C38  tst.b    $77(a0)
  15C3C  bne.b    loc_15BEE
  15C3E  bchg.b   #$0, $7a(a0)
  15C44  beq.b    loc_15C54
  15C46  tst.b    $5d(a0)
  15C4A  bne.b    loc_15C54
  15C4C  bclr.b   #$1, $7b(a0)
  15C52  rts      
loc_15C54:
  15C54  move.b   #$1, $67(a0)
  15C5A  moveq    #$4, d0
  15C5C  jmp      sub_1588A(pc)

sub_15C60:
  15C60  jsr      sub_15BE8(pc)
  15C64  bsr.b    sub_15C72
  15C66  jsr      sub_17924(pc)
  15C6A  jsr      sub_1797E(pc)
  15C6E  jmp      chefe_move(pc)

sub_15C72:
  15C72  cmpi.w   #$40, $50(a0)
  15C78  bcs.b    loc_15CA0
  15C7A  move.w   $4c(a0), d1
  15C7E  cmp.w    $18(a1), d1
  15C82  bne.b    sub_15CAE
  15C84  cmpi.w   #$70, $50(a0)
  15C8A  bcc.b    sub_15CAE
  15C8C  tst.b    $60(a0)
  15C90  beq.b    loc_15C9A
  15C92  tst.w    $1c(a1)
  15C96  bmi.b    loc_15CA0
  15C98  bra.b    sub_15CAE
loc_15C9A:
  15C9A  tst.w    $1c(a1)
  15C9E  bmi.b    sub_15CAE
loc_15CA0:
  15CA0  tst.b    $60(a0)
  15CA4  beq.b    loc_15CB0
  15CA6  btst.b   #$1, $9(a1)
  15CAC  beq.b    loc_15CB8

sub_15CAE:
  15CAE  rts      
loc_15CB0:
  15CB0  btst.b   #$1, $9(a1)
  15CB6  beq.b    sub_15CAE
loc_15CB8:
  15CB8  move.b   #$2, $67(a0)
  15CBE  clr.b    $78(a0)
  15CC2  move.l   #$fff60000, $24(a0)
  15CCA  jsr      sub_17928(pc)
  15CCE  jsr      chefe_move(pc)
  15CD2  moveq    #$a0, d7   ; som A0
  15CD4  jsr      som_toca.l
  15CDA  moveq    #$44, d0
  15CDC  jmp      sub_15884(pc)

sub_15CE0:
  15CE0  cmpi.b   #$2, $d(a0)
  15CE6  bne.b    sub_15D06
  15CE8  cmpi.b   #$2, $a(a0)
  15CEE  bne.b    loc_15CF8
  15CF0  subi.w   #$1c, $18(a0)
  15CF6  bra.b    sub_15D06
loc_15CF8:
  15CF8  cmpi.b   #$c, $a(a0)
  15CFE  bne.b    sub_15D06
  15D00  addi.w   #$1c, $18(a0)

sub_15D06:
  15D06  jmp      sub_15AF4.l

ia58_arremesso_ou_voadora:
  15D0C  andi.b   #$1, $37(a0)
  15D12  move.b   $4a(a0), $34(a0)
  15D18  movea.w  $72(a0), a1
  15D1C  jsr      sub_179F8(pc)
  15D20  jsr      sub_17A94(pc)
  15D24  jsr      sub_17B2C(pc)
  15D28  jsr      chefe_recebe_dano(pc)
  15D2C  jsr      chefe_agarrado_comando(pc)
  15D30  jsr      chefe_contato(pc)
  15D34  btst.b   #$1, $7b(a0)
  15D3A  bne.w    loc_15E06
  15D3E  cmpi.w   #$1, d7
  15D42  bne.b    loc_15D4A
  15D44  move.b   #$1, $7d(a1)
loc_15D4A:
  15D4A  addq.b   #$1, $78(a0)
  15D4E  move.b   $78(a0), d1
  15D52  cmpi.b   #$2a, d1
  15D56  bne.b    loc_15D5C
  15D58  jmp      sub_15888(pc)
loc_15D5C:
  15D5C  cmpi.b   #$2c, d1
  15D60  bne.b    loc_15D7C
  15D62  tst.b    $5d(a0)
  15D66  bne.b    loc_15D6E
  15D68  bset.b   #$1, $7b(a0)
loc_15D6E:
  15D6E  clr.b    $78(a0)
  15D72  move.b   #$1, $30(a0)
  15D78  jmp      sub_15888(pc)
loc_15D7C:
  15D7C  cmpi.b   #$a, d1
  15D80  beq.b    loc_15D86
  15D82  bcc.b    loc_15DBC
  15D84  rts      
loc_15D86:
  15D86  moveq    #$a0, d7   ; som A0
  15D88  jsr      som_toca.l
  15D8E  move.l   $14(a1), d0
  15D92  sub.l    $14(a0), d0
  15D96  asr.l    #$4, d0
  15D98  move.l   d0, $20(a0)
  15D9C  move.w   #$fff6, $24(a0)
  15DA2  move.l   #$2aaaa, $1c(a0)
  15DAA  tst.b    $60(a0)
  15DAE  beq.b    loc_15DB4
  15DB0  neg.l    $1c(a0)
loc_15DB4:
  15DB4  moveq    #$24, d0
  15DB6  jsr      sub_1588A(pc)
  15DBA  bra.b    sub_15DE8
loc_15DBC:
  15DBC  cmpi.b   #$18, d1
  15DC0  bne.b    loc_15DCA
  15DC2  moveq    #$d3, d7   ; som D3
  15DC4  jsr      som_toca.l
loc_15DCA:
  15DCA  cmpi.b   #$14, d1
  15DCE  bne.b    loc_15DD6
  15DD0  moveq    #$2c, d0
  15DD2  jsr      sub_1588A(pc)
loc_15DD6:
  15DD6  move.w   $4c(a0), d2
  15DDA  cmp.w    $18(a0), d2
  15DDE  beq.b    loc_15DEC
  15DE0  addi.l   #$c000, $24(a0)

sub_15DE8:
  15DE8  jmp      chefe_move(pc)
loc_15DEC:
  15DEC  tst.l    $24(a0)
  15DF0  beq.b    loc_15E04
  15DF2  moveq    #$a1, d7   ; som A1
  15DF4  jsr      som_toca.l
  15DFA  jsr      sub_17B42(pc)
  15DFE  moveq    #$28, d0
  15E00  jmp      sub_1588A(pc)
loc_15E04:
  15E04  rts      
loc_15E06:
  15E06  move.b   $79(a0), d7
  15E0A  move.b   d7, $7d(a1)
  15E0E  addq.b   #$1, $78(a0)
  15E12  move.b   $78(a0), d6
  15E16  cmpi.b   #$16, d6
  15E1A  bne.b    loc_15E24
  15E1C  cmpi.b   #$9, d7
  15E20  bne.b    loc_15E40
  15E22  bra.b    sub_15E30
loc_15E24:
  15E24  cmpi.b   #$2e, d6
  15E28  bne.b    loc_15E40
  15E2A  cmpi.b   #$4, d7
  15E2E  bne.b    loc_15E40

sub_15E30:
  15E30  tst.b    $5d(a0)
  15E34  bne.b    loc_15E3C
  15E36  bclr.b   #$1, $7b(a0)
loc_15E3C:
  15E3C  jmp      sub_15B0A(pc)
loc_15E40:
  15E40  cmpi.b   #$2, d6
  15E44  bne.b    loc_15E6E
  15E46  cmpi.b   #$2, d7
  15E4A  beq.b    loc_15E54
  15E4C  move.b   #$4, d1
  15E50  moveq    #$3c, d0
  15E52  bra.b    sub_15E5A
loc_15E54:
  15E54  move.b   #$9, d1
  15E58  moveq    #$38, d0

sub_15E5A:
  15E5A  move.b   d1, $7d(a1)
  15E5E  move.b   d1, $79(a0)
  15E62  jsr      sub_1588A(pc)
  15E66  moveq    #$d3, d7   ; som D3
  15E68  jmp      som_toca.l
loc_15E6E:
  15E6E  rts      
