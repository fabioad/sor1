; 25_ia_antonio: Antonio (56) e bumerangue (96)
; ROM 0x16CE4 a 0x174DF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_16CE4:
  16CE4  jsr      sub_16AEC(pc)
  16CE8  jsr      sub_16A1A(pc)
  16CEC  lea.l    tab_estados_56(pc), a1
  16CF0  jmp      estado_despacha_banco1(pc)
tab_estados_56:
  16CF4  dc.w     ia56_inicio_antonio, ia56_persegue_e_usa_o_bumerangue, ia56_chute, ia55_derrubado
  16CFC  dc.w     ia55_agarrado_pelo_jogador, ia55_levanta_ou_morre, ia55_levado_no_suplex, ia55_arremessado_para_tras
  16D04  dc.w     ia55_arremessado_variante, ia55_atordoado_pelo_pimenteiro, ia55_atingido_pelo_ataque_especial

ia56_inicio_antonio:
  16D0A  move.b   #$c, $1(a0)
  16D10  move.l   $18(a0), $4c(a0)
  16D16  jsr      sub_17F2E(pc)
  16D1A  bsr.b    sub_16D40
  16D1C  move.w   a1, $64(a0)
  16D20  move.b   #$c, $1(a0)
  16D26  jsr      chefe_le_parametros(pc)
  16D2A  move.b   $4a(a0), $34(a0)
  16D30  lea.l    $2e8b4.l, a1
  16D36  move.w   #$225c, d1
  16D3A  jmp      sub_0B1D6.l

sub_16D40:
  16D40  tst.b    $66(a0)
  16D44  beq.b    loc_16D4C
  16D46  movea.w  $64(a0), a1
  16D4A  rts      
loc_16D4C:
  16D4C  cmpi.b   #$2, jogadores_ativos.w
  16D52  bcs.b    loc_16D9A
  16D54  beq.b    loc_16D94
  16D56  move.w   $10(a0), d0
  16D5A  move.w   $b810.w, d1
  16D5E  sub.w    d0, d1
  16D60  bpl.b    loc_16D64
  16D62  neg.w    d1
loc_16D64:
  16D64  sub.w    $b890.w, d0
  16D68  bpl.b    loc_16D6C
  16D6A  neg.w    d0
loc_16D6C:
  16D6C  cmpi.b   #$1, $5d(a0)
  16D72  bcs.b    sub_16D90
  16D74  beq.b    loc_16D84
  16D76  cmpi.w   #$78, d1
  16D7A  bcs.b    loc_16D94
  16D7C  cmpi.w   #$78, d0
  16D80  bcs.b    loc_16D9A
  16D82  bra.b    sub_16D90
loc_16D84:
  16D84  cmpi.w   #$78, d0
  16D88  bcs.b    loc_16D9A
  16D8A  cmpi.w   #$78, d1
  16D8E  bcs.b    loc_16D94

sub_16D90:
  16D90  cmp.w    d1, d0
  16D92  bcc.b    loc_16D9A
loc_16D94:
  16D94  lea.l    jogador2.w, a1
  16D98  rts      
loc_16D9A:
  16D9A  lea.l    jogador1.w, a1
  16D9E  rts      

ia56_persegue_e_usa_o_bumerangue:
  16DA0  andi.b   #$1, $37(a0)
  16DA6  bsr.b    sub_16D40
  16DA8  jsr      sub_179F8(pc)
  16DAC  jsr      sub_17B0C(pc)
  16DB0  jsr      chefe_recebe_dano(pc)
  16DB4  jsr      chefe_agarrado_comando(pc)
  16DB8  jsr      chefe_contato(pc)
  16DBC  cmpi.b   #$6, $67(a0)
  16DC2  bcc.b    loc_16DE6
  16DC4  movea.w  $6e(a0), a2
  16DC8  tst.b    (a2)
  16DCA  beq.b    loc_16DE2
  16DCC  tst.b    $30(a2)
  16DD0  beq.b    loc_16DE6
  16DD2  cmpi.b   #$6, $67(a0)
  16DD8  beq.b    loc_16DE6
  16DDA  cmpi.b   #$7, $67(a0)
  16DE0  beq.b    loc_16DE6
loc_16DE2:
  16DE2  jsr      sub_17206(pc)
loc_16DE6:
  16DE6  andi.b   #$fe, $6a(a0)
  16DEC  move.w   $28(a0), d1
  16DF0  cmpi.w   #$80, d1
  16DF4  blt.b    loc_16DFC
  16DF6  cmpi.w   #$1c0, d1
  16DFA  blt.b    loc_16E54
loc_16DFC:
  16DFC  move.l   #$40000, $1c(a0)
  16E04  cmpi.w   #$120, d1
  16E08  blt.b    loc_16E0E
  16E0A  neg.l    $1c(a0)
loc_16E0E:
  16E0E  move.l   #$40000, $20(a0)
  16E16  cmpi.w   #$38, $14(a1)
  16E1C  bcs.b    loc_16E22
  16E1E  neg.l    $20(a0)
loc_16E22:
  16E22  move.b   #$48, $5c(a0)
  16E28  cmpi.b   #$2, $5d(a0)
  16E2E  bne.b    loc_16E36
  16E30  move.b   #$46, $5c(a0)
loc_16E36:
  16E36  move.b   #$9, $67(a0)
  16E3C  moveq    #$28, d0
  16E3E  cmp.w    $8(a0), d0
  16E42  beq.b    loc_16E50
  16E44  cmpi.w   #$2a, $8(a0)
  16E4A  beq.b    loc_16E50
  16E4C  jsr      sub_1588A(pc)
loc_16E50:
  16E50  jmp      chefe_move(pc)
loc_16E54:
  16E54  tst.b    $77(a0)
  16E58  bne.w    loc_16F3A
  16E5C  move.w   $50(a0), d2
  16E60  cmpi.w   #$78, d2
  16E64  bcc.b    loc_16E6C
  16E66  bset.b   #$0, $6a(a0)
loc_16E6C:
  16E6C  cmpi.b   #$8, $67(a0)
  16E72  beq.b    loc_16EAE
  16E74  cmpi.w   #$78, d2
  16E78  bcc.b    loc_16EAE
  16E7A  cmpi.w   #$28, d2
  16E7E  bcs.b    loc_16EAE
  16E80  cmpi.w   #$14, $52(a0)
  16E86  bcc.b    loc_16EAE

sub_16E88:
  16E88  move.b   #$8, $67(a0)
  16E8E  move.l   #$40000, $1c(a0)
  16E96  tst.b    $60(a0)
  16E9A  beq.b    loc_16EA0
  16E9C  neg.l    $1c(a0)
loc_16EA0:
  16EA0  tst.w    $8(a0)
  16EA4  beq.b    loc_16EAA
  16EA6  jsr      sub_15888(pc)
loc_16EAA:
  16EAA  jmp      chefe_move(pc)
loc_16EAE:
  16EAE  move.w   $1c(a1), d1
  16EB2  beq.b    loc_16EC8
  16EB4  tst.b    $60(a0)
  16EB8  beq.b    loc_16EBC
  16EBA  neg.w    d1
loc_16EBC:
  16EBC  tst.w    d1
  16EBE  bmi.b    loc_16EF0
  16EC0  cmpi.w   #$50, d2
  16EC4  bcc.b    loc_16F3A
  16EC6  bra.b    sub_16EF6
loc_16EC8:
  16EC8  tst.b    $60(a0)
  16ECC  beq.b    loc_16ED8
  16ECE  btst.b   #$1, $31(a1)
  16ED4  bne.b    loc_16EE8
  16ED6  bra.b    sub_16EE0
loc_16ED8:
  16ED8  btst.b   #$1, $31(a1)
  16EDE  beq.b    loc_16EE8

sub_16EE0:
  16EE0  cmpi.w   #$50, d2
  16EE4  bcc.b    loc_16F3A
  16EE6  bra.b    sub_16EF6
loc_16EE8:
  16EE8  cmpi.w   #$68, d2
  16EEC  bcc.b    loc_16F3A
  16EEE  bra.b    sub_16EF6
loc_16EF0:
  16EF0  cmpi.w   #$78, d2
  16EF4  bcc.b    loc_16F3A

sub_16EF6:
  16EF6  move.w   $52(a0), d0
  16EFA  tst.b    $61(a0)
  16EFE  beq.b    loc_16F08
  16F00  cmpi.w   #$8, d0
  16F04  bcc.b    loc_16F3A
  16F06  bra.b    sub_16F0E
loc_16F08:
  16F08  cmpi.w   #$10, d0
  16F0C  bcc.b    loc_16F3A

sub_16F0E:
  16F0E  clr.b    $67(a0)
  16F12  clr.b    $78(a0)
  16F16  addq.b   #$1, $30(a0)
  16F1A  moveq    #$a6, d7   ; som A6
  16F1C  jsr      som_toca.l
  16F22  move.b   $a(a0), d7
  16F26  moveq    #$4, d0
  16F28  jsr      sub_1588A(pc)
  16F2C  cmpi.b   #$2, d7
  16F30  beq.b    loc_16F38
  16F32  move.b   #$1, $a(a0)
loc_16F38:
  16F38  rts      
loc_16F3A:
  16F3A  lea.l    $16f42(pc), a5
  16F3E  jmp      despacha_subestado_67(pc)
tab_16F42:
  16F42  dc.w     sub_16F96, sub_16FFE, sub_1703E, sub_1705C
  16F4A  dc.w     sub_170B8, sub_170E4, sub_17120, sub_17132
  16F52  dc.w     sub_16F68, sub_16F56

sub_16F56:
  16F56  subq.b   #$1, $5c(a0)
  16F5A  bne.b    loc_16F64
  16F5C  clr.b    $67(a0)
  16F60  clr.l    $1c(a0)
loc_16F64:
  16F64  jmp      chefe_move(pc)

sub_16F68:
  16F68  bclr.b   #$0, $6a(a0)
  16F6E  cmpi.w   #$e0, $50(a0)
  16F74  bcc.b    loc_16F86
  16F76  cmpi.w   #$28, $50(a0)
  16F7C  bcc.b    loc_16F8E
  16F7E  cmpi.w   #$10, $52(a0)
  16F84  bcs.b    loc_16F8E
loc_16F86:
  16F86  clr.l    $1c(a0)
  16F8A  clr.b    $67(a0)
loc_16F8E:
  16F8E  jsr      sub_1797E(pc)
  16F92  jmp      chefe_move(pc)

sub_16F96:
  16F96  tst.b    $78(a0)
  16F9A  bne.b    sub_16FD4
  16F9C  bclr.b   #$0, $6a(a0)
  16FA2  beq.b    loc_16FE0
  16FA4  move.b   #$20, $78(a0)
  16FAA  moveq    #$1, d1
  16FAC  swap     d1
  16FAE  cmpi.w   #$38, $14(a0)
  16FB4  bcs.b    loc_16FB8
  16FB6  neg.l    d1
loc_16FB8:
  16FB8  move.l   d1, $20(a0)
  16FBC  tst.b    $60(a0)
  16FC0  bne.b    loc_16FCC
  16FC2  move.l   #$fffe8000, $1c(a0)
  16FCA  bra.b    sub_16FD4
loc_16FCC:
  16FCC  move.l   #$18000, $1c(a0)

sub_16FD4:
  16FD4  subq.b   #$1, $78(a0)
  16FD8  jsr      sub_179AC(pc)
  16FDC  jmp      chefe_move(pc)
loc_16FE0:
  16FE0  jsr      sub_17B42(pc)
  16FE4  cmpi.w   #$c0, $50(a0)
  16FEA  bcs.w    loc_170C8
  16FEE  moveq    #$2c, d0

sub_16FF0:
  16FF0  move.b   #$1c, $78(a0)
  16FF6  addq.b   #$1, $67(a0)
  16FFA  jmp      sub_1588A(pc)

sub_16FFE:
  16FFE  subq.b   #$1, $78(a0)
  17002  beq.b    loc_17006
  17004  rts      
loc_17006:
  17006  bclr.b   #$0, $6a(a0)
  1700C  beq.b    loc_1701C

sub_1700E:
  1700E  moveq    #$0, d0
  17010  move.b   d0, $67(a0)
  17014  move.b   d0, $78(a0)
  17018  jmp      sub_1588A(pc)
loc_1701C:
  1701C  moveq    #$1, d1
  1701E  swap     d1
  17020  cmpi.w   #$80, $50(a0)
  17026  bcs.b    loc_1702A
  17028  neg.l    d1
loc_1702A:
  1702A  tst.b    $60(a0)
  1702E  bne.b    sub_17032
  17030  neg.l    d1

sub_17032:
  17032  jsr      sub_17B42(pc)
  17036  move.l   d1, $1c(a0)
  1703A  moveq    #$28, d0
  1703C  bra.b    sub_16FF0

sub_1703E:
  1703E  subq.b   #$1, $78(a0)
  17042  bne.b    loc_17084
  17044  bclr.b   #$0, $6a(a0)
  1704A  bne.b    sub_1700E
  1704C  jsr      sub_17B42(pc)
  17050  cmpi.w   #$14, $50(a0)
  17056  bcc.b    loc_170C8
  17058  moveq    #$24, d0
  1705A  bra.b    sub_16FF0

sub_1705C:
  1705C  subq.b   #$1, $78(a0)
  17060  bne.b    sub_17088
  17062  bclr.b   #$0, $6a(a0)
  17068  bne.b    sub_1700E
  1706A  moveq    #$1, d1
  1706C  swap     d1
  1706E  cmpi.w   #$90, $52(a0)
  17074  bcs.b    loc_1707A
  17076  move.w   #$8000, d1
loc_1707A:
  1707A  tst.b    $60(a0)
  1707E  beq.b    sub_17032
  17080  neg.l    d1
  17082  bra.b    sub_17032
loc_17084:
  17084  jsr      sub_17A6E(pc)

sub_17088:
  17088  move.w   $28(a0), d0
  1708C  move.w   #$40, d1
  17090  sub.w    d0, d1
  17092  bpl.b    loc_1709C
  17094  move.w   #$200, d1
  17098  sub.w    d0, d1
  1709A  bpl.b    loc_170A0
loc_1709C:
  1709C  add.w    d1, $10(a0)
loc_170A0:
  170A0  moveq    #$1, d1
  170A2  cmpi.w   #$60, d0
  170A6  bmi.b    loc_170B0
  170A8  cmpi.w   #$1e0, d0
  170AC  bmi.b    loc_170B4
  170AE  moveq    #$ff, d1
loc_170B0:
  170B0  add.w    d1, $1c(a0)
loc_170B4:
  170B4  jmp      chefe_move(pc)

sub_170B8:
  170B8  subq.b   #$1, $78(a0)
  170BC  bne.b    loc_17084
  170BE  bclr.b   #$0, $6a(a0)
  170C4  bne.w    sub_1700E
loc_170C8:
  170C8  jsr      sub_17B42(pc)
  170CC  moveq    #$1, d1
  170CE  swap     d1
  170D0  tst.b    $61(a0)
  170D4  beq.b    loc_170D8
  170D6  neg.l    d1
loc_170D8:
  170D8  move.b   #$5, $67(a0)
  170DE  move.l   d1, $20(a0)
  170E2  rts      

sub_170E4:
  170E4  bclr.b   #$0, $6a(a0)
  170EA  bne.w    sub_1700E
  170EE  move.w   $14(a0), d1
  170F2  beq.b    loc_17104
  170F4  cmpi.w   #$70, d1
  170F8  beq.b    loc_17104
  170FA  cmpi.w   #$14, $52(a0)
  17100  bcs.b    loc_1710C
  17102  bra.b    sub_17088
loc_17104:
  17104  neg.l    $20(a0)
  17108  bra.w    sub_17088
loc_1710C:
  1710C  jsr      sub_17B42(pc)
  17110  move.b   #$24, $78(a0)
  17116  addq.b   #$1, $67(a0)
  1711A  moveq    #$30, d0
  1711C  jmp      sub_1588A(pc)

sub_17120:
  17120  subq.b   #$1, $78(a0)
  17124  bne.w    sub_17088
  17128  addq.b   #$1, $67(a0)
  1712C  moveq    #$34, d0
  1712E  jmp      sub_1588A(pc)

sub_17132:
  17132  bclr.b   #$0, $6a(a0)
  17138  bne.w    sub_1700E
  1713C  tst.b    $60(a0)
  17140  beq.b    loc_1714C
  17142  btst.b   #$1, $9(a1)
  17148  beq.b    loc_17168
  1714A  bra.b    sub_17154
loc_1714C:
  1714C  btst.b   #$1, $9(a1)
  17152  bne.b    loc_17168

sub_17154:
  17154  cmpi.w   #$e0, $50(a0)
  1715A  bcc.b    loc_17168
  1715C  cmpi.w   #$14, $52(a0)
  17162  bcc.b    loc_17168
  17164  jmp      sub_16E88(pc)
loc_17168:
  17168  movea.w  $6e(a0), a2
  1716C  tst.b    (a2)
  1716E  beq.w    sub_1700E
  17172  cmpi.b   #$2, $30(a2)
  17178  bne.w    sub_17088
  1717C  move.w   $14(a0), d1
  17180  sub.w    $52(a2), d1
  17184  beq.b    loc_1719C
  17186  bcc.b    loc_17192
  17188  move.l   #$10000, $20(a0)
  17190  bra.b    sub_171A0
loc_17192:
  17192  move.l   #$ffff0000, $20(a0)
  1719A  bra.b    sub_171A0
loc_1719C:
  1719C  clr.l    $20(a0)

sub_171A0:
  171A0  move.w   $10(a0), d1
  171A4  btst.b   #$1, $9(a0)
  171AA  bne.b    loc_171B2
  171AC  addi.w   #$18, d1
  171B0  bra.b    sub_171B6
loc_171B2:
  171B2  subi.w   #$18, d1

sub_171B6:
  171B6  sub.w    $10(a2), d1
  171BA  bpl.b    loc_171BE
  171BC  neg.w    d1
loc_171BE:
  171BE  cmpi.w   #$8, d1
  171C2  bcc.w    sub_17088
  171C6  bsr.b    sub_171F8
  171C8  jmp      sub_1700E(pc)

ia56_chute:
  171CC  andi.b   #$1, $37(a0)
  171D2  jsr      chefe_recebe_dano(pc)
  171D6  jsr      chefe_agarrado_comando(pc)
  171DA  jsr      chefe_contato(pc)
  171DE  cmpi.w   #$1, d7
  171E2  bne.b    loc_171EA
  171E4  move.b   #$1, $7d(a1)
loc_171EA:
  171EA  cmpi.b   #$8, $a(a0)
  171F0  beq.w    sub_17AAE
  171F4  rts      

sub_171F6:
  171F6  movea.l  a0, a2

sub_171F8:
  171F8  moveq    #$0, d1
  171FA  moveq    #$f, d7
loc_171FC:
  171FC  move.l   d1, (a2)+
  171FE  move.l   d1, (a2)+
  17200  dbra     d7, loc_171FC
  17204  rts      

sub_17206:
  17206  lea.l    $80(a0), a1
loc_1720A:
  1720A  tst.b    (a1)
  1720C  beq.b    loc_1721A
  1720E  lea.l    $80(a1), a1
  17212  cmpa.w   #$d180, a1
  17216  bcs.b    loc_1720A
  17218  rts      
loc_1721A:
  1721A  move.b   $4a(a0), $34(a1)
  17220  move.l   $4c(a0), $4c(a1)
  17226  move.b   #$96, (a1)
  1722A  move.w   #$225c, $e(a1)
  17230  moveq    #$38, d0
  17232  move.l   #$2e8b4, d2

sub_17238:
  17238  move.w   a0, $6e(a1)
  1723C  move.w   a1, $6e(a0)
  17240  move.w   $64(a0), $64(a1)
  17246  move.b   #$c, $1(a1)

sub_1724C:
  1724C  movea.l  a0, a2
  1724E  exg.l    a0, a1
  17250  movea.l  d2, a1
  17252  move.l   a1, $4(a0)
  17256  jsr      anim_define_mesmo_mapa.l
  1725C  exg.l    a0, a1
  1725E  movea.l  a2, a0
  17260  rts      

obj_96_bumerangue_de_antonio:
  17262  movea.w  $6e(a0), a1
  17266  tst.b    (a1)
  17268  beq.b    sub_171F6
  1726A  lea.l    tab_estados_96(pc), a1
  1726E  jmp      estado_despacha_banco1(pc)
tab_estados_96:
  17272  dc.w     ia96_bumerangue_na_mao, ia96_bumerangue_indo, ia96_bumerangue_voltando, ia96_bumerangue_rebatido

ia96_bumerangue_rebatido:
  1727A  subq.b   #$1, $7b(a0)
  1727E  beq.w    sub_171F6
  17282  jmp      chefe_move(pc)
loc_17286:
  17286  move.b   #$b, $7b(a0)
  1728C  move.w   #$fff5, $24(a0)
  17292  move.w   #$4, $20(a0)
  17298  move.l   $1c(a0), d0
  1729C  asr.l    #$3, d0
  1729E  neg.l    d0
  172A0  move.l   d0, $1c(a0)
  172A4  move.b   #$3, $30(a0)
  172AA  moveq    #$b7, d7   ; som B7
  172AC  jmp      som_toca.l

ia96_bumerangue_indo:
  172B2  jsr      contato_testa.l
  172B8  cmpi.b   #$3, d7
  172BC  bne.b    loc_172C2
  172BE  clr.b    $7c(a1)
loc_172C2:
  172C2  cmpi.w   #$1, d7
  172C6  bne.b    loc_172CE
  172C8  move.b   #$1, $7d(a1)
loc_172CE:
  172CE  cmpi.b   #$2, d7
  172D2  beq.b    loc_17286
  172D4  move.l   #$7000, d1
  172DA  cmpi.w   #$40, $8(a0)
  172E0  bne.b    loc_172E4
  172E2  neg.l    d1
loc_172E4:
  172E4  add.l    d1, $1c(a0)
  172E8  addi.l   #$ffffd000, $20(a0)
  172F0  subq.b   #$1, $6b(a0)
  172F4  bne.b    loc_1731C
  172F6  lea.l    $64(a0), a1
  172FA  jsr      sub_17A94(pc)
  172FE  jsr      sub_17B2C(pc)
  17302  move.w   $14(a1), $52(a0)
  17308  clr.l    $1c(a0)
  1730C  clr.l    $20(a0)
  17310  addq.b   #$1, $30(a0)
  17314  moveq    #$b5, d7   ; som B5
  17316  jsr      som_toca.l
loc_1731C:
  1731C  jmp      chefe_move(pc)

ia96_bumerangue_voltando:
  17320  jsr      contato_testa.l
  17326  cmpi.b   #$3, d7
  1732A  bne.b    loc_17330
  1732C  clr.b    $7c(a1)
loc_17330:
  17330  cmpi.w   #$1, d7
  17334  bne.b    loc_1733C
  17336  move.b   #$1, $7d(a1)
loc_1733C:
  1733C  cmpi.b   #$2, d7
  17340  beq.w    loc_17286
  17344  move.l   #$7000, d1
  1734A  cmpi.w   #$40, $8(a0)
  17350  bne.b    loc_17354
  17352  neg.l    d1
loc_17354:
  17354  add.l    d1, $1c(a0)
  17358  move.w   $14(a0), d1
  1735C  sub.w    $52(a0), d1
  17360  bpl.b    loc_17364
  17362  neg.w    d1
loc_17364:
  17364  cmpi.w   #$4, d1
  17368  bcs.b    loc_17384
  1736A  tst.b    $61(a0)
  1736E  beq.b    loc_1737A
  17370  subi.l   #$3000, $20(a0)
  17378  bra.b    sub_17388
loc_1737A:
  1737A  addi.l   #$3000, $20(a0)
  17382  bra.b    sub_17388
loc_17384:
  17384  clr.l    $20(a0)

sub_17388:
  17388  move.w   $28(a0), d1
  1738C  cmpi.w   #$ff80, d1
  17390  blt.w    sub_171F6
  17394  cmpi.w   #$2c0, d1
  17398  bge.w    sub_171F6
  1739C  jmp      chefe_move(pc)
  173A0  dc.b     EE 00 50 38 12 00 50 3A F2 00 4C 38 0E 00 4C 3A
  173B0  dc.b     E8 00 54 38 18 00 54 3A DC 00 50 38 24 00 50 3A
  173C0  dc.b     EE 00 51 38 12 00 51 3A DC 00 2D 3C 24 00 2D 3E
  173D0  dc.b     40 00 30 40 C0 00 30 42

ia96_bumerangue_na_mao:
  173D8  bclr.b   #$0, $1(a0)
  173DE  bclr.b   #$6, $1(a0)
  173E4  cmpi.b   #$9, $30(a1)
  173EA  beq.b    loc_17400
  173EC  movea.w  $6e(a0), a1
  173F0  move.w   $8(a1), d1
  173F4  lsr.w    #$1, d1
  173F6  lea.l    $17494(pc), a2
  173FA  move.b   (a2, d1.w), d1
  173FE  bne.b    loc_1740E
loc_17400:
  17400  bset.b   #$0, $1(a0)
  17406  bset.b   #$6, $1(a0)
  1740C  rts      
loc_1740E:
  1740E  lea.l    (a2, d1.w), a2
  17412  move.b   $a(a1), d1
  17416  move.b   (a2, d1.w), d1
  1741A  lsl.w    #$2, d1
  1741C  lea.l    $173a0(pc, d1.w), a2
  17420  move.b   (a2)+, d1
  17422  ext.w    d1
  17424  add.w    $10(a1), d1
  17428  move.w   d1, $10(a0)
  1742C  moveq    #$0, d1
  1742E  move.b   (a2)+, d1
  17430  add.w    $14(a1), d1
  17434  move.w   d1, $14(a0)
  17438  move.w   $18(a1), d0
  1743C  move.b   (a2)+, d1
  1743E  sub.w    d1, d0
  17440  move.w   d0, $18(a0)
  17444  moveq    #$0, d0
  17446  move.b   (a2)+, d0
  17448  cmp.w    $8(a0), d0
  1744C  bne.b    loc_17450
  1744E  rts      
loc_17450:
  17450  cmpi.w   #$40, d0
  17454  bcs.b    loc_17488
  17456  bne.b    loc_17462
  17458  move.l   #$e0000, $1c(a0)
  17460  bra.b    sub_1746A
loc_17462:
  17462  move.l   #$fff20000, $1c(a0)

sub_1746A:
  1746A  move.l   #$48000, $20(a0)
  17472  addq.b   #$1, $30(a0)
  17476  move.b   #$20, $6b(a0)
  1747C  move.w   d0, -(a7)
  1747E  moveq    #$b5, d7   ; som B5
  17480  jsr      som_toca.l
  17486  move.w   (a7)+, d0
loc_17488:
  17488  lea.l    $2e8b4.l, a1
  1748E  jmp      anim_define_mesmo_mapa.l
  17494  dc.b     1C 20 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  174A4  dc.b     00 00 24 28 2C 30 34 36 38 3E 44 48 00 08 00 08
  174B4  dc.b     01 09 01 09 00 02 04 02 01 03 05 03 00 02 04 02
  174C4  dc.b     01 03 05 03 00 06 01 07 00 0A 0C 0C 0C 00 01 0B
  174D4  dc.b     0D 0D 0D 00 0A 0A 0A 0A 0B 0B 0B 0B
