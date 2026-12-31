; 20_ia_mr_x: Mr. X sentado (33) e em combate (35)
; ROM 0x12B5C a 0x143CF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_12B5C:
  12B5C  lea.l    $12b64(pc), a1
  12B60  jmp      estado_despacha_rel_A(pc)
tab_12B64:
  12B64  dc.w     sub_12B94, sub_12C0A, sub_12C26, sub_12C3E
  12B6C  dc.w     sub_12CA4, sub_12CCA, sub_12CE0, sub_12D22
  12B74  dc.w     sub_12D30, sub_12D42, sub_12DF4, sub_12E10
  12B7C  dc.w     sub_12E1E, sub_12E34, sub_12E52, sub_12E68
  12B84  dc.w     sub_12E82, sub_12E98, sub_12EB6, sub_12ED2
  12B8C  dc.w     sub_12EE8, sub_12DB4, sub_12DDA, sub_12D84

sub_12B94:
  12B94  move.l   #$3468a, $4(a0)
  12B9C  ori.b    #$40, $1(a0)
  12BA2  move.w   #$2130, d1
  12BA6  moveq    #$28, d0
  12BA8  jsr      sub_140CE(pc)
  12BAC  moveq    #$1, d0
  12BAE  jsr      objeto_acha_livre(pc)
  12BB2  move.b   #$34, $0(a1)
  12BB8  move.w   a1, $50(a0)
  12BBC  move.l   $10(a0), $10(a1)
  12BC2  subq.w   #$8, $10(a1)
  12BC6  move.l   $14(a0), $14(a1)
  12BCC  move.l   $18(a0), $18(a1)
  12BD2  moveq    #$1, d0
  12BD4  jsr      objeto_acha_livre(pc)
  12BD8  move.b   #$38, $0(a1)
  12BDE  move.w   a1, $52(a0)
  12BE2  move.l   $10(a0), $10(a1)
  12BE8  addq.w   #$8, $10(a1)
  12BEC  move.l   $14(a0), $14(a1)
  12BF2  addq.w   #$8, $14(a1)
  12BF6  move.l   $18(a0), $18(a1)
  12BFC  subi.w   #$28, $18(a0)
  12C02  move.b   #$1, $30(a0)
  12C08  rts      

sub_12C0A:
  12C0A  bclr.b   #$0, $fa78.w
  12C10  beq.b    loc_12C24
  12C12  move.b   #$2, $5a(a0)
  12C18  move.w   #$3c, $54(a0)
  12C1E  move.b   #$c, $30(a0)
loc_12C24:
  12C24  rts      

sub_12C26:
  12C26  bset.b   #$1, $fa78.w
  12C2C  jsr      sub_12D9E(pc)
  12C30  move.b   #$3, $5a(a0)
  12C36  move.b   #$e, $30(a0)
  12C3C  rts      

sub_12C3E:
  12C3E  bclr.b   #$0, $fa78.w
  12C44  bne.b    loc_12C48
  12C46  rts      
loc_12C48:
  12C48  moveq    #$0, d0
  12C4A  move.b   $fa78.w, d0
  12C4E  lsr.b    #$4, d0
  12C50  subq.b   #$1, d0
  12C52  add.w    d0, d0
  12C54  move.w   $12c5c(pc, d0.w), d0
  12C58  jmp      $12c5c(pc, d0.w)
tab_12C5C:
  12C5C  dc.w     sub_12C62, sub_12C74, sub_12C8C

sub_12C62:
  12C62  jsr      sub_12D9E(pc)
  12C66  move.b   #$7, $5a(a0)
  12C6C  move.b   #$e, $30(a0)
  12C72  rts      

sub_12C74:
  12C74  jsr      sub_12D9E(pc)
  12C78  move.w   #$4, $56(a0)
  12C7E  move.b   #$a, $5a(a0)
  12C84  move.b   #$e, $30(a0)
  12C8A  rts      

sub_12C8C:
  12C8C  jsr      sub_12D9E(pc)
  12C90  move.w   #$4, $56(a0)
  12C96  move.b   #$4, $5a(a0)
  12C9C  move.b   #$e, $30(a0)
  12CA2  rts      

sub_12CA4:
  12CA4  move.b   #$0, $58(a0)
  12CAA  movea.w  $52(a0), a1
  12CAE  cmpi.b   #$38, $0(a1)
  12CB4  bne.b    loc_12CBC
  12CB6  move.b   #$3, $30(a1)
loc_12CBC:
  12CBC  move.b   #$5, $5a(a0)
  12CC2  move.b   #$12, $30(a0)
  12CC8  rts      

sub_12CCA:
  12CCA  btst.b   #$1, $fa72.w
  12CD0  beq.b    loc_12CDE
  12CD2  move.b   #$6, $5a(a0)
  12CD8  move.b   #$12, $30(a0)
loc_12CDE:
  12CDE  rts      

sub_12CE0:
  12CE0  btst.b   #$3, $fa72.w
  12CE6  beq.b    loc_12D20
  12CE8  move.b   #$0, $fa53.w
  12CEE  moveq    #$1, d0
  12CF0  jsr      objeto_acha_livre(pc)
  12CF4  move.b   #$35, $0(a1)
  12CFA  move.l   $10(a0), $10(a1)
  12D00  move.l   $14(a0), $14(a1)
  12D06  move.l   $18(a0), $18(a1)
  12D0C  addi.w   #$28, $18(a1)
  12D12  movea.w  $50(a0), a1
  12D16  moveq    #$0, d1
  12D18  jsr      sub_103D0(pc)
  12D1C  jmp      sub_12B02(pc)
loc_12D20:
  12D20  rts      

sub_12D22:
  12D22  move.w   #$a, $56(a0)
  12D28  move.b   #$15, $30(a0)
  12D2E  rts      

sub_12D30:
  12D30  jsr      sub_12D9E(pc)
  12D34  move.b   #$9, $5a(a0)
  12D3A  move.b   #$e, $30(a0)
  12D40  rts      

sub_12D42:
  12D42  bclr.b   #$0, $fa78.w
  12D48  bne.b    loc_12D4C
  12D4A  rts      
loc_12D4C:
  12D4C  andi.b   #$f0, $fa78.w
  12D52  cmpi.b   #$20, $fa78.w
  12D58  beq.b    loc_12D6C
  12D5A  jsr      sub_12D9E(pc)
  12D5E  move.b   #$17, $5a(a0)
  12D64  move.b   #$e, $30(a0)
  12D6A  rts      
loc_12D6C:
  12D6C  jsr      sub_12D9E(pc)
  12D70  move.w   #$4, $56(a0)
  12D76  move.b   #$a, $5a(a0)
  12D7C  move.b   #$e, $30(a0)
  12D82  rts      

sub_12D84:
  12D84  bclr.b   #$0, $fa78.w
  12D8A  beq.b    loc_12D9C
  12D8C  jsr      sub_12D9E(pc)
  12D90  move.b   #$e, $30(a0)
  12D96  move.b   #$4, $5a(a0)
loc_12D9C:
  12D9C  rts      

sub_12D9E:
  12D9E  move.w   #$5a, $54(a0)
  12DA4  btst.b   #$7, $ff44.w
  12DAA  beq.b    loc_12DB2
  12DAC  move.w   #$b4, $54(a0)
loc_12DB2:
  12DB2  rts      

sub_12DB4:
  12DB4  subq.w   #$1, $56(a0)
  12DB8  bne.b    loc_12DD8
  12DBA  movea.w  $50(a0), a1
  12DBE  move.b   #$4, $30(a1)
  12DC4  movea.w  $52(a0), a1
  12DC8  move.b   #$1, $58(a1)
  12DCE  move.w   #$a, $54(a0)
  12DD4  addq.b   #$1, $30(a0)
loc_12DD8:
  12DD8  rts      

sub_12DDA:
  12DDA  subq.w   #$1, $54(a0)
  12DDE  bne.b    loc_12DF2
  12DE0  bclr.b   #$0, $fa78.w
  12DE6  move.b   #$8, $5a(a0)
  12DEC  move.b   #$10, $30(a0)
loc_12DF2:
  12DF2  rts      

sub_12DF4:
  12DF4  subq.w   #$1, $56(a0)
  12DF8  bne.b    loc_12E0E
  12DFA  movea.w  $50(a0), a1
  12DFE  move.b   #$1, $58(a1)
  12E04  move.w   #$2a, $54(a0)
  12E0A  addq.b   #$1, $30(a0)
loc_12E0E:
  12E0E  rts      

sub_12E10:
  12E10  subq.w   #$1, $54(a0)
  12E14  bne.b    loc_12E1C
  12E16  bset.b   #$1, $fa78.w
loc_12E1C:
  12E1C  rts      

sub_12E1E:
  12E1E  move.w   #$2130, d1
  12E22  moveq    #$2a, d0
  12E24  jsr      sub_140CE(pc)
  12E28  ori.b    #$4, $1(a0)
  12E2E  addq.b   #$1, $30(a0)
  12E32  rts      

sub_12E34:
  12E34  subq.w   #$1, $54(a0)
  12E38  bne.b    loc_12E50
  12E3A  move.w   #$2130, d1
  12E3E  moveq    #$28, d0
  12E40  jsr      sub_140CE(pc)
  12E44  andi.b   #$fb, $1(a0)
  12E4A  move.b   $5a(a0), $30(a0)
loc_12E50:
  12E50  rts      

sub_12E52:
  12E52  move.w   #$2130, d1
  12E56  moveq    #$28, d0
  12E58  jsr      sub_140CE(pc)
  12E5C  ori.b    #$4, $1(a0)
  12E62  addq.b   #$1, $30(a0)
  12E66  rts      

sub_12E68:
  12E68  subq.w   #$1, $54(a0)
  12E6C  bne.b    loc_12E80
  12E6E  move.b   #$0, $a(a0)
  12E74  andi.b   #$fb, $1(a0)
  12E7A  move.b   $5a(a0), $30(a0)
loc_12E80:
  12E80  rts      

sub_12E82:
  12E82  move.w   #$2130, d1
  12E86  moveq    #$2a, d0
  12E88  jsr      sub_140CE(pc)
  12E8C  ori.b    #$4, $1(a0)
  12E92  addq.b   #$1, $30(a0)
  12E96  rts      

sub_12E98:
  12E98  bclr.b   #$0, $fa78.w
  12E9E  beq.b    loc_12EB4
  12EA0  move.b   #$0, $a(a0)
  12EA6  andi.b   #$fb, $1(a0)
  12EAC  move.b   $5a(a0), $30(a0)
  12EB2  rts      
loc_12EB4:
  12EB4  rts      

sub_12EB6:
  12EB6  move.w   #$2130, d1
  12EBA  moveq    #$2c, d0
  12EBC  jsr      sub_140CE(pc)
  12EC0  ori.b    #$4, $1(a0)
  12EC6  move.w   #$a, $54(a0)
  12ECC  addq.b   #$1, $30(a0)
  12ED0  rts      

sub_12ED2:
  12ED2  subq.w   #$1, $54(a0)
  12ED6  bne.b    loc_12EE6
  12ED8  addq.b   #$1, $a(a0)
  12EDC  move.w   #$14, $54(a0)
  12EE2  addq.b   #$1, $30(a0)
loc_12EE6:
  12EE6  rts      

sub_12EE8:
  12EE8  subq.w   #$1, $54(a0)
  12EEC  bne.b    loc_12F12
  12EEE  move.w   #$2130, d1
  12EF2  moveq    #$28, d0
  12EF4  jsr      sub_140CE(pc)
  12EF8  andi.b   #$fb, $1(a0)
  12EFE  moveq    #$0, d0
  12F00  move.b   $58(a0), d0
  12F04  bset.b   d0, $fa72.w
  12F08  addq.b   #$2, $58(a0)
  12F0C  move.b   $5a(a0), $30(a0)
loc_12F12:
  12F12  rts      

sub_12F14:
  12F14  lea.l    $12f1c(pc), a1
  12F18  jmp      estado_despacha_rel_A(pc)
tab_12F1C:
  12F1C  dc.w     sub_12F28, sub_12F42, sub_12F5E, sub_12F78
  12F24  dc.w     sub_12F92, sub_12FA0

sub_12F28:
  12F28  move.l   #$3468a, $4(a0)
  12F30  move.w   #$2130, d1
  12F34  moveq    #$26, d0
  12F36  jsr      sub_140CE(pc)
  12F3A  move.b   #$1, $30(a0)
  12F40  rts      

sub_12F42:
  12F42  bclr.b   #$0, $58(a0)
  12F48  beq.b    loc_12F5C
  12F4A  ori.b    #$4, $1(a0)
  12F50  move.w   #$d, $54(a0)
  12F56  move.b   #$2, $30(a0)
loc_12F5C:
  12F5C  rts      

sub_12F5E:
  12F5E  subq.w   #$1, $54(a0)
  12F62  bne.b    loc_12F76
  12F64  move.w   #$1e, $54(a0)
  12F6A  andi.b   #$fb, $1(a0)
  12F70  move.b   #$3, $30(a0)
loc_12F76:
  12F76  rts      

sub_12F78:
  12F78  subq.w   #$1, $54(a0)
  12F7C  bne.b    loc_12F90
  12F7E  jsr      treme_a_tela.l
  12F84  move.b   #$0, $a(a0)
  12F8A  move.b   #$1, $30(a0)
loc_12F90:
  12F90  rts      

sub_12F92:
  12F92  move.w   #$14, $54(a0)
  12F98  addq.b   #$1, $a(a0)
  12F9C  addq.b   #$1, $30(a0)

sub_12FA0:
  12FA0  subq.w   #$1, $54(a0)
  12FA4  bne.b    loc_12FB2
  12FA6  move.b   #$0, $a(a0)
  12FAC  move.b   #$1, $30(a0)
loc_12FB2:
  12FB2  rts      

sub_12FB4:
  12FB4  lea.l    $12fbc(pc), a1
  12FB8  jmp      estado_despacha_rel_A(pc)
tab_12FBC:
  12FBC  dc.w     sub_12FC4, sub_12FD8, sub_1300C, sub_13048

sub_12FC4:
  12FC4  ori.b    #$40, $1(a0)
  12FCA  movea.l  #$6fb5a, a1
  12FD0  moveq    #$0, d1
  12FD2  jmp      sub_0B1D6.l

sub_12FD8:
  12FD8  tst.b    $58(a0)
  12FDC  beq.b    loc_1300A
  12FDE  move.l   #$fffff800, $1c(a0)
  12FE6  move.l   #$a000, $20(a0)
  12FEE  move.l   #$fff90000, $24(a0)
  12FF6  move.l   #$c000, $62(a0)
  12FFE  move.b   #$2, $30(a0)
  13004  jmp      objeto_move.l
loc_1300A:
  1300A  rts      

sub_1300C:
  1300C  jsr      cenario_colisao_le.l
  13012  bne.b    loc_13022
  13014  move.l   $62(a0), d0
  13018  add.l    d0, $24(a0)
  1301C  jmp      objeto_move.l
loc_13022:
  13022  move.w   d6, $18(a0)
  13026  move.w   #$0, $1a(a0)
  1302C  move.l   $24(a0), d0
  13030  asr.l    #$1, d0
  13032  cmpi.l   #$10000, $24(a0)
  1303A  ble.b    sub_13048
  1303C  neg.l    d0
  1303E  move.l   d0, $24(a0)
  13042  jmp      objeto_move.l

sub_13048:
  13048  moveq    #$2, d0
  1304A  jsr      objeto_acha_livre(pc)
  1304E  move.b   #$b, $0(a1)
  13054  move.l   $10(a0), $10(a1)
  1305A  move.l   $14(a0), $14(a1)
  13060  move.l   $18(a0), $18(a1)
  13066  jmp      sub_12B02(pc)

obj_35_mr_x:
  1306A  cmpi.b   #$1, jogador1.w
  13070  beq.b    loc_13082
  13072  cmpi.b   #$1, jogador2.w
  13078  beq.b    loc_13082
  1307A  andi.b   #$fb, $1(a0)
  13080  rts      
loc_13082:
  13082  bclr.b   #$0, $fa53.w
  13088  beq.b    loc_130B0
  1308A  tst.w    $32(a0)
  1308E  ble.b    loc_130B0
  13090  cmpi.b   #$9, $30(a0)
  13096  beq.b    loc_130B0
  13098  cmpi.b   #$a, $30(a0)
  1309E  beq.b    loc_130B0
  130A0  move.b   #$0, $5b(a0)
  130A6  move.b   #$9, $30(a0)
  130AC  jsr      sub_13FB4(pc)
loc_130B0:
  130B0  lea.l    tab_estados_35(pc), a1
  130B4  jmp      estado_despacha_rel_A(pc)
tab_estados_35:
  130B8  dc.w     mrx_inicio, mrx_ajeita_se, mrx_desliza_para_o_alvo, mrx_mira_e_decide
  130C0  dc.w     mrx_corre_em_diagonal, mrx_recua, mrx_encosta_no_alvo, mrx_rajada_de_metralhadora
  130C8  dc.w     mrx_atingido, mrx_derrubado, mrx_nas_maos_do_jogador, mrx_segurado_pelas_costas
  130D0  dc.w     mrx_levado_no_suplex, mrx_arremessado, mrx_morte

mrx_ajeita_se:
  130D6  jsr      sub_1406E(pc)
  130DA  move.w   #$a, $54(a0)
  130E0  andi.b   #$fb, $1(a0)
  130E6  move.b   #$3, $30(a0)
  130EC  rts      

mrx_mira_e_decide:
  130EE  jsr      esta_na_tela.l
  130F4  bne.b    loc_13104
  130F6  jsr      sorteia.l
  130FC  andi.b   #$1, d0
  13100  beq.b    loc_13130
  13102  bra.b    sub_1313E
loc_13104:
  13104  move.l   #$100050, d0
  1310A  jsr      sub_12A78(pc)
  1310E  cmpi.w   #$80, d0
  13112  bcs.b    loc_13130
  13114  subq.w   #$1, $54(a0)
  13118  beq.b    loc_13122
  1311A  jsr      sub_13ED8(pc)
  1311E  jmp      sub_14048(pc)
loc_13122:
  13122  move.b   #$0, $5b(a0)
  13128  move.b   #$7, $30(a0)
  1312E  rts      
loc_13130:
  13130  move.b   #$0, $5b(a0)
  13136  move.b   #$6, $30(a0)
  1313C  rts      

sub_1313E:
  1313E  move.b   #$0, $5b(a0)
  13144  move.b   #$4, $30(a0)
  1314A  rts      

mrx_corre_em_diagonal:
  1314C  lea.l    $13154(pc), a1
  13150  jmp      estado_despacha_rel_B(pc)
tab_13154:
  13154  dc.w     sub_1315A, sub_13188, sub_13204

sub_1315A:
  1315A  ori.b    #$4, $1(a0)
  13160  jsr      sub_1406E(pc)
  13164  jsr      sub_1401E(pc)
  13168  move.l   #$80000, $20(a0)
  13170  movea.w  $5c(a0), a1
  13174  jsr      sub_13FFC(pc)
  13178  tst.w    d1
  1317A  bne.b    loc_13180
  1317C  neg.l    $20(a0)
loc_13180:
  13180  move.b   #$1, $5b(a0)
  13186  rts      

sub_13188:
  13188  jsr      objeto_move.l
  1318E  cmpi.l   #$30000, $14(a0)
  13196  bgt.b    loc_131A2
  13198  move.l   #$30000, $14(a0)
  131A0  bra.b    sub_131B4
loc_131A2:
  131A2  cmpi.l   #$708000, $14(a0)
  131AA  blt.b    loc_131BC
  131AC  move.l   #$708000, $14(a0)

sub_131B4:
  131B4  move.l   #$0, $20(a0)
loc_131BC:
  131BC  tst.w    $1c(a0)
  131C0  bpl.b    loc_131CC
  131C2  cmpi.w   #$b8, $28(a0)
  131C8  bcs.b    loc_131F4
  131CA  bra.b    sub_131D4
loc_131CC:
  131CC  cmpi.w   #$188, $28(a0)
  131D2  bcc.b    loc_131F4

sub_131D4:
  131D4  move.l   #$100050, d0
  131DA  jsr      sub_12A78(pc)
  131DE  tst.w    d7
  131E0  beq.b    loc_131E6
  131E2  jmp      sub_13ED8(pc)
loc_131E6:
  131E6  move.b   #$0, $5b(a0)
  131EC  move.b   #$2, $30(a0)
  131F2  rts      
loc_131F4:
  131F4  jsr      sub_14048(pc)
  131F8  move.l   #$80000, $20(a0)
  13200  jsr      sub_1401E(pc)

sub_13204:
  13204  move.w   #$a, $54(a0)
  1320A  andi.b   #$fb, $1(a0)
  13210  move.b   #$3, $30(a0)
  13216  rts      

mrx_segurado_pelas_costas:
  13218  lea.l    $13220(pc), a1
  1321C  jmp      estado_despacha_rel_B(pc)
tab_13220:
  13220  dc.w     sub_13224, sub_13272

sub_13224:
  13224  andi.b   #$fb, $1(a0)
  1322A  move.w   #$23b6, $e(a0)
  13230  moveq    #$1, d7
  13232  moveq    #$16, d0
  13234  movea.w  $5c(a0), a1
  13238  btst.b   #$1, $9(a1)
  1323E  bne.b    loc_13244
  13240  moveq    #$ff, d7
  13242  moveq    #$14, d0
loc_13244:
  13244  move.w   d7, $58(a0)
  13248  movea.l  $4(a0), a1
  1324C  jsr      anim_define_mesmo_mapa.l
  13252  jsr      sub_12AEA(pc)
  13256  moveq    #$0, d0
  13258  jsr      sub_15220(pc)
  1325C  move.l   #$0, $20(a0)
  13264  move.w   #$1e, $54(a0)
  1326A  move.b   #$1, $5b(a0)
  13270  rts      

sub_13272:
  13272  bclr.b   #$2, $37(a0)
  13278  bne.b    loc_13296
  1327A  subq.w   #$1, $54(a0)
  1327E  beq.b    loc_13296
  13280  movea.w  $5c(a0), a1
  13284  cmpi.b   #$6, $7d(a1)
  1328A  beq.b    loc_132A4
  1328C  cmpi.b   #$2, $7d(a1)
  13292  bne.b    loc_13296
  13294  rts      
loc_13296:
  13296  move.b   #$0, $5b(a0)
  1329C  move.b   #$5, $30(a0)
  132A2  rts      
loc_132A4:
  132A4  move.b   #$0, $5b(a0)
  132AA  move.b   #$d, $30(a0)
  132B0  rts      

mrx_levado_no_suplex:
  132B2  lea.l    $132ba(pc), a1
  132B6  jmp      estado_despacha_rel_B(pc)
tab_132BA:
  132BA  dc.w     sub_132C4, sub_13356, sub_133AA, sub_133EC
  132C2  dc.w     sub_1342A

sub_132C4:
  132C4  andi.b   #$fb, $1(a0)
  132CA  movea.w  $5c(a0), a1
  132CE  moveq    #$1, d7
  132D0  btst.b   #$1, $9(a1)
  132D6  beq.b    loc_132DA
  132D8  moveq    #$ff, d7
loc_132DA:
  132DA  cmpi.b   #$2, $50(a1)
  132E0  bne.b    loc_132E4
  132E2  neg.w    d7
loc_132E4:
  132E4  move.w   d7, $58(a0)
  132E8  movea.l  $4(a0), a1
  132EC  move.w   #$23b6, $e(a0)
  132F2  moveq    #$1c, d0
  132F4  tst.w    d7
  132F6  bpl.b    loc_132FA
  132F8  moveq    #$1e, d0
loc_132FA:
  132FA  jsr      anim_define_mesmo_mapa.l
  13300  addq.b   #$1, $a(a0)
  13304  move.b   #$1, $5b(a0)
  1330A  jsr      sub_095CE.l
  13310  jsr      sub_12AEA(pc)
  13314  moveq    #$2, d0
  13316  move.w   $58(a0), d7
  1331A  jsr      sub_15220(pc)
  1331E  move.l   #$0, $20(a0)
  13326  move.l   #$fff60000, $24(a0)
  1332E  move.l   #$12000, $62(a0)
  13336  move.l   #$40000, $1c(a0)
  1333E  move.l   #$4000, $5e(a0)
  13346  tst.w    $58(a0)
  1334A  bpl.b    loc_13354
  1334C  neg.l    $1c(a0)
  13350  neg.l    $5e(a0)
loc_13354:
  13354  rts      

sub_13356:
  13356  cmpi.w   #$0, $24(a0)
  1335C  blt.b    loc_13394
  1335E  moveq    #$30, d0
  13360  move.l   #$40000, $1c(a0)
  13368  tst.w    $58(a0)
  1336C  bpl.b    loc_13374
  1336E  neg.w    d0
  13370  neg.l    $1c(a0)
loc_13374:
  13374  add.w    d0, $10(a0)
  13378  move.l   #$28000, $24(a0)
  13380  move.l   #$12000, $62(a0)
  13388  addq.b   #$1, $a(a0)
  1338C  move.b   #$2, $5b(a0)
  13392  rts      
loc_13394:
  13394  move.l   $62(a0), d0
  13398  add.l    d0, $24(a0)
  1339C  move.l   $5e(a0), d0
  133A0  add.l    d0, $1c(a0)
  133A4  jmp      objeto_move.l

sub_133AA:
  133AA  cmpi.w   #$a8, $18(a0)
  133B0  bge.b    loc_133C0
  133B2  move.l   $62(a0), d0
  133B6  add.l    d0, $24(a0)
  133BA  jmp      objeto_move.l
loc_133C0:
  133C0  move.w   #$a8, $18(a0)
  133C6  move.w   #$0, $1a(a0)
  133CC  jsr      treme_a_tela.l
  133D2  move.l   #$fffd0000, $24(a0)
  133DA  move.w   #$0, $54(a0)
  133E0  move.b   #$3, $5b(a0)
  133E6  jmp      objeto_move.l

sub_133EC:
  133EC  jsr      sub_1296A(pc)
  133F0  cmpi.w   #$1e, $54(a0)
  133F6  bne.b    loc_1341A
  133F8  jsr      sub_095E8.l
  133FE  subq.w   #$4, $32(a0)
  13402  ble.b    loc_1341C
  13404  move.l   $1c(a0), d0
  13408  asr.l    #$1, d0
  1340A  move.l   d0, $1c(a0)
  1340E  move.w   #$5, $54(a0)
  13414  move.b   #$4, $5b(a0)
loc_1341A:
  1341A  rts      
loc_1341C:
  1341C  move.b   #$0, $5b(a0)
  13422  move.b   #$e, $30(a0)
  13428  rts      

sub_1342A:
  1342A  subq.w   #$1, $54(a0)
  1342E  beq.b    loc_13436
  13430  jmp      objeto_move.l
loc_13436:
  13436  bclr.b   #$2, $37(a0)
  1343C  move.b   #$1, $5b(a0)
  13442  move.b   #$0, $30(a0)
  13448  rts      

mrx_arremessado:
  1344A  lea.l    $13452(pc), a1
  1344E  jmp      estado_despacha_rel_B(pc)
tab_13452:
  13452  dc.w     sub_13458, sub_13484, sub_134DA

sub_13458:
  13458  movea.w  $5c(a0), a1
  1345C  tst.b    $a(a1)
  13460  bne.b    loc_13464
  13462  rts      
loc_13464:
  13464  move.b   $a(a1), $5a(a0)
  1346A  move.w   #$23b6, $e(a0)
  13470  addq.b   #$1, $a(a0)
  13474  move.b   #$1, $5b(a0)
  1347A  moveq    #$1, d0
  1347C  move.w   $58(a0), d7
  13480  jsr      sub_15220(pc)

sub_13484:
  13484  movea.w  $5c(a0), a1
  13488  move.b   $a(a1), d0
  1348C  cmp.b    $5a(a0), d0
  13490  bne.b    loc_13494
  13492  rts      
loc_13494:
  13494  move.b   d0, $5a(a0)
  13498  cmpi.b   #$3, $a(a1)
  1349E  beq.b    loc_134B4
  134A0  addq.b   #$1, $a(a0)
  134A4  cmpi.b   #$2, $a(a0)
  134AA  bcs.b    sub_134D0
  134AC  move.b   #$2, $a(a0)
  134B2  bra.b    sub_134D0
loc_134B4:
  134B4  jsr      treme_a_tela.l
  134BA  move.w   #$ffa3, d7   ; som A3
  134BE  jsr      som_toca.l
  134C4  move.w   #$a, $54(a0)
  134CA  move.b   #$2, $5b(a0)

sub_134D0:
  134D0  moveq    #$1, d0
  134D2  move.w   $58(a0), d7
  134D6  jmp      sub_15220(pc)

sub_134DA:
  134DA  subq.w   #$1, $54(a0)
  134DE  bne.b    loc_1352A
  134E0  move.l   #$fffa0000, $24(a0)
  134E8  move.l   #$8000, $62(a0)
  134F0  move.l   #$60000, $1c(a0)
  134F8  move.l   #$2000, $5e(a0)
  13500  move.w   $8(a0), d0
  13504  btst.b   #$1, d0
  13508  bne.b    loc_13512
  1350A  neg.l    $1c(a0)
  1350E  neg.l    $5e(a0)
loc_13512:
  13512  bclr.b   #$2, $37(a0)
  13518  move.b   #$0, $5b(a0)
  1351E  move.b   #$9, $30(a0)
  13524  subq.w   #$5, $32(a0)
  13528  ble.b    loc_1352C
loc_1352A:
  1352A  rts      
loc_1352C:
  1352C  move.b   #$0, $5b(a0)
  13532  move.b   #$e, $30(a0)
  13538  rts      

mrx_nas_maos_do_jogador:
  1353A  lea.l    $13542(pc), a1
  1353E  jmp      estado_despacha_rel_B(pc)
tab_13542:
  13542  dc.w     sub_1354C, sub_13598, sub_136A8, sub_136E2
  1354A  dc.w     sub_136F6

sub_1354C:
  1354C  jsr      sub_1406E(pc)
  13550  jsr      sub_1401E(pc)
  13554  andi.b   #$fb, $1(a0)
  1355A  move.w   #$28, $54(a0)
  13560  move.b   #$1, $5b(a0)
  13566  jsr      sub_12AEA(pc)
  1356A  moveq    #$18, d0
  1356C  bset.b   #$1, $9(a0)
  13572  btst.b   #$1, $9(a1)
  13578  beq.b    loc_13582
  1357A  bclr.b   #$1, $9(a0)
  13580  neg.w    d0
loc_13582:
  13582  add.w    d0, $10(a0)
  13586  jsr      cenario_colisao_le.l
  1358C  move.w   d6, $18(a0)
  13590  move.w   #$0, $1a(a0)
  13596  rts      

sub_13598:
  13598  movea.w  $5c(a0), a1
  1359C  cmpi.b   #$9, $7d(a1)
  135A2  beq.b    loc_135BE
  135A4  subq.w   #$1, $54(a0)
  135A8  bne.b    loc_135BE
  135AA  bset.b   #$1, $37(a0)
  135B0  move.b   #$0, $5b(a0)
  135B6  move.b   #$5, $30(a0)
  135BC  rts      
loc_135BE:
  135BE  jsr      contato_testa.l
  135C4  beq.b    sub_13616
  135C6  cmpi.b   #$5, d7
  135CA  beq.b    loc_135E4
  135CC  cmpi.b   #$2, d7
  135D0  beq.b    loc_135E4
  135D2  cmpi.b   #$3, d7
  135D6  bne.b    sub_13616
  135D8  cmpa.w   $5c(a0), a1
  135DC  beq.b    sub_13616
  135DE  clr.l    $7c(a1)
  135E2  bra.b    sub_13616
loc_135E4:
  135E4  movem.l  d7, -(a7)
  135E8  move.w   #$ffb2, d7   ; som B2
  135EC  jsr      som_toca.l
  135F2  movem.l  (a7)+, d7
  135F6  subq.w   #$1, $32(a0)
  135FA  move.b   #$0, $7c(a1)
  13600  bset.b   #$1, $37(a0)
  13606  move.b   #$0, $5b(a0)
  1360C  move.b   #$9, $30(a0)
  13612  jmp      sub_13FB4(pc)

sub_13616:
  13616  movea.w  $5c(a0), a1
  1361A  moveq    #$0, d0
  1361C  move.b   $7d(a1), d0
  13620  add.w    d0, d0
  13622  move.w   $1362a(pc, d0.w), d0
  13626  jmp      $1362a(pc, d0.w)
tab_1362A:
  1362A  dc.w     sub_13642, sub_136A6, sub_136A6, sub_13674
  13632  dc.w     sub_13666, sub_13658, sub_13690, sub_13658
  1363A  dc.w     sub_136A6, sub_1369E, sub_136A6, sub_136A6

sub_13642:
  13642  clr.b    $7c(a1)
  13646  clr.w    $7e(a1)
  1364A  move.b   #$0, $5b(a0)
  13650  move.b   #$5, $30(a0)
  13656  rts      

sub_13658:
  13658  move.b   #$0, $5b(a0)
  1365E  move.b   #$c, $30(a0)
  13664  rts      

sub_13666:
  13666  move.w   #$6, $54(a0)
  1366C  move.b   #$4, $5b(a0)
  13672  rts      

sub_13674:
  13674  jsr      sub_13F9A(pc)
  13678  cmpi.b   #$e, $30(a0)
  1367E  bne.b    loc_13688
  13680  bset.b   #$1, $37(a0)
  13686  rts      
loc_13688:
  13688  move.b   #$2, $5b(a0)
  1368E  rts      

sub_13690:
  13690  move.b   #$0, $5b(a0)
  13696  move.b   #$b, $30(a0)
  1369C  rts      

sub_1369E:
  1369E  move.w   #$8, $54(a0)
  136A4  rts      

sub_136A6:
  136A6  rts      

sub_136A8:
  136A8  move.w   #$ffb2, d7   ; som B2
  136AC  jsr      som_toca.l
  136B2  move.w   #$10, d0
  136B6  btst.b   #$1, $9(a0)
  136BC  beq.b    loc_136C2
  136BE  move.w   #$12, d0
loc_136C2:
  136C2  move.w   d0, $8(a0)
  136C6  move.w   #$23b6, d1
  136CA  jsr      sub_140CE(pc)
  136CE  move.w   #$a, $54(a0)
  136D4  move.b   #$3, $5b(a0)
  136DA  move.w   #$1, $5e(a0)
  136E0  rts      

sub_136E2:
  136E2  subq.w   #$1, $54(a0)
  136E6  bne.b    loc_136F0
  136E8  move.b   #$0, $5b(a0)
  136EE  rts      
loc_136F0:
  136F0  jmp      sub_12ADC.l

sub_136F6:
  136F6  subq.w   #$1, $54(a0)
  136FA  bne.b    loc_1371A
  136FC  bset.b   #$1, $37(a0)
  13702  move.b   #$0, $5b(a0)
  13708  move.b   #$9, $30(a0)
  1370E  jsr      sub_13FB4(pc)
  13712  movea.w  $5c(a0), a1
  13716  jmp      sub_13F9A(pc)
loc_1371A:
  1371A  rts      

mrx_atingido:
  1371C  lea.l    $13724(pc), a1
  13720  jmp      estado_despacha_rel_B(pc)
tab_13724:
  13724  dc.w     sub_13728, sub_1375E

sub_13728:
  13728  andi.b   #$fb, $1(a0)
  1372E  move.w   #$10, d0
  13732  btst.b   #$1, $9(a0)
  13738  beq.b    loc_1373E
  1373A  move.w   #$12, d0
loc_1373E:
  1373E  move.w   d0, $8(a0)
  13742  move.w   #$23b6, d1
  13746  jsr      sub_140CE(pc)
  1374A  move.w   #$a, $54(a0)
  13750  move.b   #$1, $5b(a0)
  13756  move.w   #$1, $5e(a0)
  1375C  rts      

sub_1375E:
  1375E  subq.w   #$1, $54(a0)
  13762  bne.b    loc_13772
  13764  move.b   #$0, $5b(a0)
  1376A  move.b   #$5, $30(a0)
  13770  rts      
loc_13772:
  13772  jmp      sub_12ADC.l

mrx_derrubado:
  13778  lea.l    $13780(pc), a1
  1377C  jmp      estado_despacha_rel_B(pc)
tab_13780:
  13780  dc.w     sub_13788, sub_137C6, sub_137CA, sub_137EE

sub_13788:
  13788  jsr      sub_095CE.l
  1378E  andi.b   #$fb, $1(a0)
  13794  move.w   #$23b6, d1
  13798  move.w   #$18, d0
  1379C  tst.w    $1c(a0)
  137A0  bmi.b    loc_137A6
  137A2  move.w   #$1a, d0
loc_137A6:
  137A6  jsr      sub_140CE(pc)
  137AA  move.l   #$12000, $62(a0)
  137B2  move.l   #$0, $20(a0)
  137BA  move.b   #$1, $5b(a0)
  137C0  movea.w  $5c(a0), a1
  137C4  rts      

sub_137C6:
  137C6  jmp      sub_1292E(pc)

sub_137CA:
  137CA  jsr      sub_1296A(pc)
  137CE  cmpi.b   #$2, $5b(a0)
  137D4  bne.b    loc_137D8
  137D6  rts      
loc_137D8:
  137D8  move.w   #$6, $54(a0)
  137DE  move.b   #$3, $5b(a0)
  137E4  move.l   #$0, $24(a0)
  137EC  rts      

sub_137EE:
  137EE  jsr      sub_129DE(pc)
  137F2  cmpi.b   #$a, $30(a0)
  137F8  bne.b    loc_13806
  137FA  move.b   #$1, $5b(a0)
  13800  move.b   #$0, $30(a0)
loc_13806:
  13806  rts      

mrx_morte:
  13808  lea.l    $13810(pc), a1
  1380C  jmp      estado_despacha_rel_B(pc)
tab_13810:
  13810  dc.w     sub_13822, sub_13886, sub_138E8, sub_13942
  13818  dc.w     sub_13996, sub_139B0, sub_139E4, sub_13A14
  13820  dc.w     sub_13A60

sub_13822:
  13822  move.b   #$1, $fa79.w
  13828  jsr      inimigos_mata_todos.l
  1382E  move.w   #$ffb2, d7   ; som B2
  13832  jsr      som_toca.l
  13838  andi.b   #$fb, $1(a0)
  1383E  move.l   #$0, $20(a0)
  13846  move.l   #$0, $5e(a0)
  1384E  move.l   #$f00, $62(a0)
  13856  move.l   #$70000, $1c(a0)
  1385E  move.l   #$fffc0000, $24(a0)
  13866  move.w   #$12, d0
  1386A  move.w   #$23b6, d1
  1386E  jsr      sub_140CE(pc)
  13872  jsr      sub_14048(pc)
  13876  jsr      sub_1401E(pc)
  1387A  neg.l    $1c(a0)
  1387E  move.b   #$1, $5b(a0)
  13884  rts      

sub_13886:
  13886  cmpi.w   #$b8, $28(a0)
  1388C  bcs.b    loc_13898
  1388E  cmpi.w   #$188, $28(a0)
  13894  bcc.b    loc_13898
  13896  bra.b    sub_138A0
loc_13898:
  13898  move.l   #$0, $1c(a0)

sub_138A0:
  138A0  cmpi.l   #$0, $24(a0)
  138A8  bgt.b    loc_138BC
  138AA  move.l   $62(a0), d0
  138AE  add.l    d0, $24(a0)
  138B2  jsr      sub_13A7A(pc)
  138B6  jmp      objeto_move.l
loc_138BC:
  138BC  move.l   #$0, $1c(a0)
  138C4  move.l   #$3000, $62(a0)
  138CC  move.w   #$18, d0
  138D0  move.w   #$23b6, d1
  138D4  jsr      sub_140CE(pc)
  138D8  addq.b   #$1, $a(a0)
  138DC  jsr      sub_14048(pc)
  138E0  move.b   #$2, $5b(a0)
  138E6  rts      

sub_138E8:
  138E8  cmpi.w   #$a8, $18(a0)
  138EE  bge.b    loc_13914
  138F0  move.l   $62(a0), d0
  138F4  add.l    d0, $24(a0)
  138F8  cmpi.l   #$40000, $24(a0)
  13900  ble.b    loc_1390A
  13902  move.l   #$40000, $24(a0)
loc_1390A:
  1390A  jsr      sub_13A7A(pc)
  1390E  jmp      objeto_move.l
loc_13914:
  13914  move.l   #$a80000, $18(a0)
  1391C  move.w   #$ffa3, d7   ; som A3
  13920  jsr      som_toca.l
  13926  move.l   #$fffc0000, $24(a0)
  1392E  move.l   #$8000, $62(a0)
  13936  move.b   #$3, $5b(a0)
  1393C  jmp      objeto_move.l

sub_13942:
  13942  jsr      cenario_colisao_le.l
  13948  bne.b    loc_13958
  1394A  move.l   $62(a0), d0
  1394E  add.l    d0, $24(a0)
  13952  jmp      objeto_move.l
loc_13958:
  13958  move.w   d6, $18(a0)
  1395C  move.w   #$0, $1a(a0)
  13962  move.w   #$ffa3, d7   ; som A3
  13966  jsr      som_toca.l
  1396C  move.l   $24(a0), d0
  13970  asr.l    #$1, d0
  13972  cmpi.l   #$8000, $24(a0)
  1397A  blt.b    loc_13988
  1397C  neg.l    d0
  1397E  move.l   d0, $24(a0)
  13982  jmp      objeto_move.l
loc_13988:
  13988  move.w   #$28, $54(a0)
  1398E  move.b   #$4, $5b(a0)
  13994  rts      

sub_13996:
  13996  subq.w   #$1, $54(a0)
  1399A  bne.b    loc_139AE
  1399C  move.b   #$2, $a(a0)
  139A2  move.b   #$5, $5b(a0)
  139A8  move.w   #$28, $54(a0)
loc_139AE:
  139AE  rts      

sub_139B0:
  139B0  subq.w   #$1, $54(a0)
  139B4  bne.b    loc_139E2
  139B6  move.w   #$2, $58(a0)
  139BC  move.w   #$10, d0
  139C0  move.w   #$23b6, d1
  139C4  jsr      sub_140CE(pc)
  139C8  jsr      sub_14048(pc)
  139CC  move.w   #$1e, $54(a0)
  139D2  move.b   #$6, $5b(a0)
  139D8  move.w   #$ffda, d7   ; som DA
  139DC  jsr      som_toca.l
loc_139E2:
  139E2  rts      

sub_139E4:
  139E4  subq.w   #$1, $54(a0)
  139E8  bne.b    loc_13A12
  139EA  move.w   #$18, d0
  139EE  move.w   #$23b6, d1
  139F2  jsr      sub_140CE(pc)
  139F6  jsr      sub_14048(pc)
  139FA  move.b   #$1, $a(a0)
  13A00  move.w   #$3c, $54(a0)
  13A06  move.b   #$7, $5b(a0)
  13A0C  jsr      treme_a_tela.l
loc_13A12:
  13A12  rts      

sub_13A14:
  13A14  subq.w   #$1, $54(a0)
  13A18  beq.b    loc_13A28
  13A1A  move.w   $58(a0), d0
  13A1E  add.w    d0, $18(a0)
  13A22  neg.w    $58(a0)
  13A26  rts      
loc_13A28:
  13A28  jsr      cenario_colisao_le.l
  13A2E  move.w   d6, $18(a0)
  13A32  move.w   #$0, $1a(a0)
  13A38  move.w   #$3c, $54(a0)
  13A3E  move.b   #$8, $5b(a0)
  13A44  movea.w  #$ff0c, a6
  13A48  movea.w  $5c(a0), a1
  13A4C  cmpa.w   #$b800, a1
  13A50  beq.b    loc_13A56
  13A52  movea.w  #$ff14, a6
loc_13A56:
  13A56  moveq    #$b, d7
  13A58  jsr      pontos_soma.l
  13A5E  rts      

sub_13A60:
  13A60  subq.w   #$1, $54(a0)
  13A64  bne.b    loc_13A78
  13A66  move.w   #$40, passos_fade.w
  13A6C  move.b   #$1, saindo_da_fase.w
  13A72  move.b   #$1, $fa79.w
loc_13A78:
  13A78  rts      

sub_13A7A:
  13A7A  subq.w   #$1, $54(a0)
  13A7E  move.w   $54(a0), d0
  13A82  andi.w   #$3, d0
  13A86  cmpi.w   #$3, d0
  13A8A  bne.b    loc_13A90
  13A8C  jmp      sub_13A92(pc)
loc_13A90:
  13A90  rts      

sub_13A92:
  13A92  moveq    #$1, d0
  13A94  jsr      objeto_acha_livre(pc)
  13A98  tst.w    d1
  13A9A  bmi.b    loc_13AF4
  13A9C  move.b   #$37, $0(a1)
  13AA2  move.l   $10(a0), $10(a1)
  13AA8  move.l   $14(a0), $14(a1)
  13AAE  move.l   $18(a0), $18(a1)
  13AB4  move.b   #$1, $5a(a1)
  13ABA  jsr      sorteia.l
  13AC0  andi.b   #$7, d0
  13AC4  move.b   d0, $58(a1)
  13AC8  jsr      sorteia.l
  13ACE  andi.w   #$1f, d0
  13AD2  sub.w    d0, $18(a1)
  13AD6  jsr      sorteia.l
  13ADC  andi.w   #$3f, d0
  13AE0  subi.w   #$10, d0
  13AE4  btst.b   #$1, $9(a0)
  13AEA  beq.b    loc_13AF4
  13AEC  move.b   #$1, $59(a1)
  13AF2  neg.w    d0
loc_13AF4:
  13AF4  add.w    d0, $10(a1)
  13AF8  rts      

mrx_recua:
  13AFA  lea.l    $13b02(pc), a1
  13AFE  jmp      estado_despacha_rel_B(pc)
tab_13B02:
  13B02  dc.w     sub_13B06, sub_13B22

sub_13B06:
  13B06  jsr      sub_14072(pc)
  13B0A  neg.l    $1c(a0)
  13B0E  move.l   #$0, $20(a0)
  13B16  move.w   #$28, $54(a0)
  13B1C  move.b   #$1, $5b(a0)

sub_13B22:
  13B22  cmpi.w   #$b8, $28(a0)
  13B28  bcs.b    loc_13B42
  13B2A  cmpi.w   #$188, $28(a0)
  13B30  bcc.b    loc_13B42
  13B32  subq.w   #$1, $54(a0)
  13B36  beq.b    loc_13B42
  13B38  jsr      sub_13ED8(pc)
  13B3C  jmp      objeto_move.l
loc_13B42:
  13B42  jsr      chefe_escolhe_alvo(pc)
  13B46  move.w   #$a, $54(a0)
  13B4C  move.b   #$1, $30(a0)
  13B52  rts      

mrx_encosta_no_alvo:
  13B54  lea.l    $13b5c(pc), a1
  13B58  jmp      estado_despacha_rel_B(pc)
tab_13B5C:
  13B5C  dc.w     sub_13B60, sub_13B6C

sub_13B60:
  13B60  jsr      sub_1406E(pc)
  13B64  move.b   #$1, $5b(a0)
  13B6A  rts      

sub_13B6C:
  13B6C  move.l   #$100040, d0
  13B72  jsr      sub_12A78(pc)
  13B76  tst.w    d7
  13B78  beq.b    loc_13BB4
  13B7A  btst.b   #$0, d7
  13B7E  beq.b    loc_13B88
  13B80  move.l   $20(a0), d0
  13B84  add.l    d0, $14(a0)
loc_13B88:
  13B88  btst.b   #$1, d7
  13B8C  beq.b    loc_13B96
  13B8E  move.l   $1c(a0), d0
  13B92  add.l    d0, $10(a0)
loc_13B96:
  13B96  cmpi.l   #$28000, $14(a0)
  13B9E  bgt.b    loc_13BA8
  13BA0  move.l   #$28000, $14(a0)
loc_13BA8:
  13BA8  jsr      sub_14048(pc)
  13BAC  jsr      sub_1401E(pc)
  13BB0  jmp      sub_13ED8(pc)
loc_13BB4:
  13BB4  move.b   #$0, $5b(a0)
  13BBA  move.b   #$2, $30(a0)
  13BC0  rts      

sub_13BC2:
  13BC2  move.b   #$0, $5b(a0)
  13BC8  move.b   #$5, $30(a0)
  13BCE  rts      

mrx_rajada_de_metralhadora:
  13BD0  lea.l    $13bd8(pc), a1
  13BD4  jmp      estado_despacha_rel_B(pc)
tab_13BD8:
  13BD8  dc.w     sub_13BE0, sub_13BFC, sub_13C4E, sub_13CAE

sub_13BE0:
  13BE0  jsr      sub_1406E(pc)
  13BE4  move.l   #$fff80000, $20(a0)
  13BEC  move.l   #$0, $1c(a0)
  13BF4  move.b   #$1, $5b(a0)
  13BFA  rts      

sub_13BFC:
  13BFC  cmpi.l   #$28000, $14(a0)
  13C04  ble.b    loc_13C10
  13C06  jsr      objeto_move.l
  13C0C  jmp      sub_13ED8(pc)
loc_13C10:
  13C10  move.l   #$28000, $14(a0)
  13C18  ori.b    #$4, $1(a0)
  13C1E  move.w   #$4, d0
  13C22  btst.b   #$1, $9(a0)
  13C28  beq.b    loc_13C2E
  13C2A  move.w   #$6, d0
loc_13C2E:
  13C2E  move.w   d0, $8(a0)
  13C32  move.w   #$22ec, d1
  13C36  jsr      sub_140CE(pc)
  13C3A  move.w   #$15, $54(a0)
  13C40  move.b   #$2, $5b(a0)
  13C46  move.b   #$ff, $5a(a0)
  13C4C  rts      

sub_13C4E:
  13C4E  subq.w   #$1, $54(a0)
  13C52  beq.b    loc_13C68
  13C54  cmpi.w   #$11, $54(a0)
  13C5A  bhi.b    loc_13C62
  13C5C  andi.b   #$fb, $1(a0)
loc_13C62:
  13C62  jsr      sub_13ED8(pc)
  13C66  rts      
loc_13C68:
  13C68  ori.b    #$4, $1(a0)
  13C6E  move.w   #$8, $8(a0)
  13C74  movea.w  $5c(a0), a1
  13C78  move.l   $10(a1), d0
  13C7C  sub.l    $10(a0), d0
  13C80  bpl.b    loc_13C88
  13C82  move.w   #$a, $8(a0)
loc_13C88:
  13C88  move.w   $8(a0), d0
  13C8C  move.w   #$22ec, d1
  13C90  jsr      sub_140CE(pc)
  13C94  andi.b   #$fb, $1(a0)
  13C9A  move.w   #$10, $54(a0)
  13CA0  move.w   #$2, $56(a0)
  13CA6  move.b   #$3, $5b(a0)
  13CAC  rts      

sub_13CAE:
  13CAE  subq.w   #$1, $56(a0)
  13CB2  bne.b    loc_13CE0
  13CB4  move.w   #$2, $56(a0)
  13CBA  subq.w   #$1, $54(a0)
  13CBE  beq.b    loc_13CE8
  13CC0  addq.b   #$1, $a(a0)
  13CC4  cmpi.b   #$c, $a(a0)
  13CCA  blt.b    loc_13CE0
  13CCC  move.w   #$22ec, $e(a0)
  13CD2  btst.b   #$0, $a(a0)
  13CD8  beq.b    loc_13CE0
  13CDA  move.w   #$225c, $e(a0)
loc_13CE0:
  13CE0  jsr      sub_13CFA(pc)
  13CE4  jmp      sub_13ED8(pc)
loc_13CE8:
  13CE8  jsr      sub_1406E(pc)
  13CEC  move.b   #$0, $5b(a0)
  13CF2  move.b   #$4, $30(a0)
  13CF8  rts      

sub_13CFA:
  13CFA  moveq    #$0, d7
  13CFC  move.b   $5a(a0), d7
  13D00  cmp.b    $a(a0), d7
  13D04  beq.b    loc_13D84
  13D06  move.b   $a(a0), $5a(a0)
  13D0C  move.b   $5a(a0), d7
  13D10  btst.b   #$0, d7
  13D14  bne.b    loc_13D84
  13D16  moveq    #$1, d0
  13D18  jsr      objeto_acha_livre(pc)
  13D1C  tst.w    d1
  13D1E  bmi.b    loc_13D84
  13D20  move.b   #$36, $0(a1)
  13D26  move.l   $10(a0), $10(a1)
  13D2C  move.l   $14(a0), $14(a1)
  13D32  move.l   $18(a0), $18(a1)
  13D38  lsr.w    #$1, d7
  13D3A  move.b   d7, $58(a1)
  13D3E  btst.b   #$1, $9(a0)
  13D44  beq.b    loc_13D4C
  13D46  move.b   #$1, $59(a1)
loc_13D4C:
  13D4C  moveq    #$1, d0
  13D4E  jsr      objeto_acha_livre(pc)
  13D52  tst.w    d1
  13D54  bmi.b    loc_13D84
  13D56  move.b   #$37, $0(a1)
  13D5C  move.l   $10(a0), $10(a1)
  13D62  move.l   $14(a0), $14(a1)
  13D68  move.l   $18(a0), $18(a1)
  13D6E  subq.b   #$7, d7
  13D70  neg.b    d7
  13D72  move.b   d7, $58(a1)
  13D76  btst.b   #$1, $9(a0)
  13D7C  bne.b    loc_13D84
  13D7E  move.b   #$1, $59(a1)
loc_13D84:
  13D84  rts      

mrx_desliza_para_o_alvo:
  13D86  lea.l    $13d8e(pc), a1
  13D8A  jmp      estado_despacha_rel_B(pc)
tab_13D8E:
  13D8E  dc.w     sub_13D94, sub_13DE6, sub_13E0C

sub_13D94:
  13D94  andi.b   #$fb, $1(a0)
  13D9A  move.w   #$c, $8(a0)
  13DA0  jsr      sub_14048(pc)
  13DA4  move.w   $8(a0), d0
  13DA8  move.w   #$225c, d1
  13DAC  jsr      sub_140CE(pc)
  13DB0  move.l   #$0, $20(a0)
  13DB8  move.l   #$ffee0000, $1c(a0)
  13DC0  move.l   #$20000, $5e(a0)
  13DC8  btst.b   #$1, $9(a0)
  13DCE  bne.b    loc_13DD8
  13DD0  neg.l    $1c(a0)
  13DD4  neg.l    $5e(a0)
loc_13DD8:
  13DD8  move.w   #$5, $54(a0)
  13DDE  move.b   #$1, $5b(a0)
  13DE4  rts      

sub_13DE6:
  13DE6  subq.w   #$1, $54(a0)
  13DEA  bne.b    loc_13DFA
  13DEC  move.w   #$6, $54(a0)
  13DF2  move.b   #$2, $5b(a0)
  13DF8  rts      
loc_13DFA:
  13DFA  move.l   $5e(a0), d0
  13DFE  add.l    d0, $1c(a0)
  13E02  jsr      sub_13ED8(pc)
  13E06  jmp      objeto_move.l

sub_13E0C:
  13E0C  subq.w   #$1, $54(a0)
  13E10  bne.b    loc_13E3A
  13E12  move.b   #$0, $5b(a0)
  13E18  move.b   #$5, $30(a0)
  13E1E  jsr      esta_na_tela.l
  13E24  beq.b    loc_13E3A
  13E26  jsr      sorteia.l
  13E2C  andi.b   #$3, d0
  13E30  beq.b    loc_13E34
  13E32  rts      
loc_13E34:
  13E34  move.b   #$7, $30(a0)
loc_13E3A:
  13E3A  jmp      sub_13ED8(pc)

mrx_inicio:
  13E3E  lea.l    $13e46(pc), a1
  13E42  jmp      estado_despacha_rel_B(pc)
tab_13E46:
  13E46  dc.w     sub_13E4C, sub_13E6C, sub_13E9E

sub_13E4C:
  13E4C  move.b   #$1, $fa77.w
  13E52  move.w   #$c, $f50e.w
  13E58  move.w   a0, $f502.w
  13E5C  ori.b    #$8, $1(a0)
  13E62  move.b   #$0, $fa56.w
  13E68  jsr      sub_13EBC(pc)

sub_13E6C:
  13E6C  andi.b   #$fb, $1(a0)
  13E72  ori.b    #$8, $1(a0)
  13E78  move.w   #$5, $54(a0)
  13E7E  move.b   #$2, $5b(a0)
  13E84  move.w   #$23b6, d1
  13E88  move.l   #$3468a, $4(a0)
  13E90  moveq    #$18, d0
  13E92  jsr      sub_140CE(pc)
  13E96  addq.b   #$2, $a(a0)
  13E9A  jmp      sub_14048(pc)

sub_13E9E:
  13E9E  subq.w   #$1, $54(a0)
  13EA2  bne.b    loc_13EBA
  13EA4  jsr      sub_14072(pc)
  13EA8  andi.b   #$fb, $1(a0)
  13EAE  move.w   #$a, $54(a0)
  13EB4  move.b   #$3, $30(a0)
loc_13EBA:
  13EBA  rts      

sub_13EBC:
  13EBC  move.w   $ffc6.w, d0
  13EC0  add.w    d0, d0
  13EC2  move.b   $13ed0(pc, d0.w), $33(a0)
  13EC8  move.b   $13ed1(pc, d0.w), $34(a0)
  13ECE  rts      

sub_13ED0:
  13ED0  move.l   (a6)+, d4
  13ED2  move.w   -(a2), d1
  13ED4  addq.b   #$8, $5032(a0)

sub_13ED8:
  13ED8  jsr      contato_testa.l
  13EDE  bne.b    loc_13EE2
  13EE0  rts      
loc_13EE2:
  13EE2  cmpi.b   #$1, $0(a1)
  13EE8  bne.b    loc_13EEE
  13EEA  move.w   a1, $5c(a0)
loc_13EEE:
  13EEE  move.w   d7, d5
  13EF0  subq.b   #$1, d5
  13EF2  add.w    d5, d5
  13EF4  move.w   $13efc(pc, d5.w), d5
  13EF8  jmp      $13efc(pc, d5.w)
tab_13EFC:
  13EFC  dc.w     sub_13F06, sub_13F0E, sub_13F40, sub_13F6A
  13F04  dc.w     sub_13F6A

sub_13F06:
  13F06  move.b   #$1, $7d(a1)
  13F0C  rts      

sub_13F0E:
  13F0E  move.w   #$ffb2, d7   ; som B2
  13F12  jsr      som_toca.l
  13F18  move.b   #$0, $5b(a0)
  13F1E  move.b   #$8, $30(a0)
  13F24  bclr.b   #$0, $37(a0)
  13F2A  beq.b    loc_13F3C
  13F2C  move.b   #$0, $5b(a0)
  13F32  move.b   #$9, $30(a0)
  13F38  jsr      sub_13FB4(pc)
loc_13F3C:
  13F3C  jmp      sub_13F9A(pc)

sub_13F40:
  13F40  moveq    #$0, d0
  13F42  move.b   $7d(a1), d0
  13F46  move.b   $13f5e(pc, d0.w), d0
  13F4A  bmi.b    loc_13F5C
  13F4C  move.b   d0, $30(a0)
  13F50  move.b   #$0, $5b(a0)
  13F56  move.b   #$0, $58(a0)
loc_13F5C:
  13F5C  rts      
  13F5E  dc.b     0A 0A 0B 0A 0A 0A 0B 0A 0A 0A 0A FF

sub_13F6A:
  13F6A  movem.l  d7, -(a7)
  13F6E  move.w   #$ffb2, d7   ; som B2
  13F72  jsr      som_toca.l
  13F78  movem.l  (a7)+, d7
  13F7C  subq.w   #$1, $32(a0)
  13F80  bclr.b   #$0, $37(a0)
  13F86  move.b   #$0, $5b(a0)
  13F8C  move.b   #$9, $30(a0)
  13F92  jsr      sub_13FB4(pc)
  13F96  jmp      sub_13F9A(pc)

sub_13F9A:
  13F9A  moveq    #$0, d0
  13F9C  move.b   $34(a1), d0
  13FA0  sub.w    d0, $32(a0)
  13FA4  bgt.b    loc_13FB2
  13FA6  move.b   #$0, $5b(a0)
  13FAC  move.b   #$e, $30(a0)
loc_13FB2:
  13FB2  rts      

sub_13FB4:
  13FB4  move.l   #$3000, $5e(a0)
  13FBC  move.l   #$fff80000, $24(a0)
  13FC4  move.l   #$40000, $1c(a0)
  13FCC  movea.w  $5c(a0), a1
  13FD0  move.w   $8(a1), d0
  13FD4  btst.b   #$1, d0
  13FD8  beq.b    loc_13FE2
  13FDA  neg.l    $1c(a0)
  13FDE  neg.l    $5e(a0)
loc_13FE2:
  13FE2  rts      

sub_13FE4:
  13FE4  movea.w  $5c(a0), a1
  13FE8  jsr      sub_13FFC(pc)
  13FEC  move.w   d0, d7
  13FEE  move.l   $28(a1), d0
  13FF2  sub.l    $28(a0), d0
  13FF6  scs.b    d0
  13FF8  eor.w    d7, d0
  13FFA  rts      

sub_13FFC:
  13FFC  moveq    #$0, d0
  13FFE  moveq    #$0, d1
  14000  move.w   $28(a1), d2
  14004  move.w   $2c(a1), d3
  14008  subi.w   #$a0, d2
  1400C  subi.w   #$121, d3
  14010  cmpi.w   #$80, d2
  14014  slt.b    d0
  14016  cmpi.w   #$18, d3
  1401A  slt.b    d1
  1401C  rts      

sub_1401E:
  1401E  jsr      distancia_ao_alvo(pc)
  14022  move.w   d7, d6
  14024  swap     d7
  14026  move.w   $1c(a0), d0
  1402A  move.w   $20(a0), d1
  1402E  eor.w    d6, d0
  14030  btst.b   #$f, d0
  14034  beq.b    loc_1403A
  14036  neg.l    $1c(a0)
loc_1403A:
  1403A  eor.w    d7, d1
  1403C  btst.b   #$f, d1
  14040  beq.b    loc_14046
  14042  neg.l    $20(a0)
loc_14046:
  14046  rts      

sub_14048:
  14048  move.w   $8(a0), d1
  1404C  lsr.w    #$1, d1
  1404E  movea.w  $5c(a0), a1
  14052  move.l   $10(a1), d0
  14056  sub.l    $10(a0), d0
  1405A  bmi.b    loc_14062
  1405C  bclr.b   #$0, d1
  14060  bra.b    sub_14066
loc_14062:
  14062  bset.b   #$0, d1

sub_14066:
  14066  add.w    d1, d1
  14068  move.w   d1, $8(a0)
  1406C  rts      

sub_1406E:
  1406E  jsr      chefe_escolhe_alvo(pc)

sub_14072:
  14072  ori.b    #$c, $1(a0)
  14078  move.l   #$80000, $1c(a0)
  14080  move.l   #$80000, $20(a0)
  14088  jsr      sub_1401E(pc)
  1408C  move.w   #$225c, d1
  14090  moveq    #$0, d0
  14092  jsr      sub_140CE(pc)
  14096  jmp      sub_14048(pc)

sub_1409A:
  1409A  move.w   $8(a0), d0
  1409E  btst.b   #$1, d0
  140A2  beq.b    loc_140AA
  140A4  bclr.b   #$1, d0
  140A8  bra.b    sub_140AE
loc_140AA:
  140AA  bset.b   #$1, d0

sub_140AE:
  140AE  move.w   d0, $8(a0)
  140B2  rts      

sub_140B4:
  140B4  movea.w  $5c(a0), a1
  140B8  move.w   $8(a1), d0
  140BC  move.l   $10(a1), d1
  140C0  sub.l    $10(a0), d1
  140C4  slt.b    d1
  140C6  eor.w    d1, d0
  140C8  btst.b   #$1, d0
  140CC  rts      

sub_140CE:
  140CE  move.w   d1, $e(a0)
  140D2  movea.l  $4(a0), a1
  140D6  jmp      anim_define_mesmo_mapa.l

sub_140DC:
  140DC  lea.l    $140e4(pc), a1
  140E0  jmp      estado_despacha_rel_A(pc)
tab_140E4:
  140E4  dc.w     sub_140EA, sub_1417C, sub_14204

sub_140EA:
  140EA  move.w   #$ffb8, d7   ; som B8
  140EE  jsr      som_toca.l
  140F4  jsr      sub_095CE.l
  140FA  move.l   #$3468a, $4(a0)
  14102  move.w   #$225c, d1
  14106  move.w   #$20, d0
  1410A  tst.b    $59(a0)
  1410E  beq.b    loc_14114
  14110  move.w   #$22, d0
loc_14114:
  14114  jsr      sub_140CE(pc)
  14118  ori.b    #$40, $1(a0)
  1411E  moveq    #$0, d0
  14120  moveq    #$0, d1
  14122  move.b   $58(a0), d0
  14126  lsl.w    #$3, d0
  14128  lea.l    $350fc.l, a1
  1412E  move.w   (a1, d0.w), d1
  14132  lsl.l    #$8, d1
  14134  move.l   d1, $1c(a0)
  14138  moveq    #$0, d1
  1413A  move.w   $2(a1, d0.w), d1
  1413E  lsl.l    #$8, d1
  14140  move.l   d1, $20(a0)
  14144  moveq    #$0, d1
  14146  move.w   $4(a1, d0.w), d1
  1414A  move.b   d1, $a(a0)
  1414E  move.b   $7(a1, d0.w), d1
  14152  ext.w    d1
  14154  add.w    d1, $14(a0)
  14158  move.b   $6(a1, d0.w), d1
  1415C  tst.b    $59(a0)
  14160  beq.b    loc_14168
  14162  neg.b    d1
  14164  neg.l    $1c(a0)
loc_14168:
  14168  ext.w    d1
  1416A  add.w    d1, $10(a0)
  1416E  subi.w   #$30, $18(a0)
  14174  move.b   #$1, $30(a0)
  1417A  rts      

sub_1417C:
  1417C  jsr      esta_na_tela.l
  14182  beq.b    loc_141FA
  14184  cmpi.l   #$708000, $14(a0)
  1418C  bgt.b    loc_141FA
  1418E  jsr      contato_testa.l
  14194  cmpi.b   #$3, d7
  14198  bne.b    loc_141A2
  1419A  move.w   #$0, $7c(a0)
  141A0  rts      
loc_141A2:
  141A2  cmpi.b   #$1, d7
  141A6  bne.b    loc_141B6
  141A8  move.b   #$14, $34(a0)
  141AE  move.b   #$1, $7d(a1)
  141B4  bra.b    sub_141F4
loc_141B6:
  141B6  cmpi.b   #$2, d7
  141BA  bne.b    sub_141F4
  141BC  move.l   $1c(a0), d0
  141C0  neg.l    d0
  141C2  asr.l    #$3, d0
  141C4  move.l   d0, $1c(a0)
  141C8  move.l   $20(a0), d0
  141CC  asr.l    #$3, d0
  141CE  move.l   d0, $20(a0)
  141D2  move.l   #$fffd0000, $24(a0)
  141DA  move.l   #$14000, $62(a0)
  141E2  move.b   #$2, $a(a0)
  141E8  move.b   #$2, $30(a0)
  141EE  jsr      sub_095E8.l

sub_141F4:
  141F4  jmp      objeto_move.l
loc_141FA:
  141FA  jsr      sub_095E8.l
  14200  jmp      sub_12B02(pc)

sub_14204:
  14204  jsr      sub_14214.l
  1420A  tst.w    d7
  1420C  bne.b    loc_14210
  1420E  rts      
loc_14210:
  14210  jmp      sub_12B02(pc)

sub_14214:
  14214  jsr      esta_na_tela.l
  1421A  beq.b    loc_14262
  1421C  cmpi.w   #$80, $2c(a0)
  14222  bgt.b    loc_1422C
  14224  move.l   #$0, $20(a0)
loc_1422C:
  1422C  moveq    #$0, d7
  1422E  cmpi.w   #$a0, $18(a0)
  14234  blt.b    loc_14254
  14236  move.l   #$a00000, $18(a0)
  1423E  move.l   $24(a0), d0
  14242  cmpi.l   #$10000, d0
  14248  blt.b    loc_14262
  1424A  asr.l    #$1, d0
  1424C  move.l   d0, $24(a0)
  14250  neg.l    $24(a0)
loc_14254:
  14254  move.l   $62(a0), d0
  14258  add.l    d0, $24(a0)
  1425C  jmp      objeto_move.l
loc_14262:
  14262  moveq    #$1, d7
  14264  rts      

sub_14266:
  14266  lea.l    $1426e(pc), a1
  1426A  jmp      estado_despacha_rel_A(pc)
tab_1426E:
  1426E  dc.w     sub_14272, sub_14308

sub_14272:
  14272  ori.b    #$44, $1(a0)
  14278  move.l   #$3468a, $4(a0)
  14280  move.w   #$225c, d1
  14284  move.w   #$24, d0
  14288  jsr      sub_140CE(pc)
  1428C  moveq    #$0, d0
  1428E  moveq    #$0, d1
  14290  move.b   $58(a0), d0
  14294  lsl.w    #$3, d0
  14296  lea.l    $350fc.l, a1
  1429C  move.w   (a1, d0.w), d1
  142A0  lsl.l    #$5, d1
  142A2  move.l   d1, $1c(a0)
  142A6  moveq    #$0, d1
  142A8  move.w   $2(a1, d0.w), d1
  142AC  lsl.l    #$4, d1
  142AE  move.l   d1, $20(a0)
  142B2  moveq    #$0, d1
  142B4  tst.b    $59(a0)
  142B8  beq.b    loc_142BE
  142BA  neg.l    $1c(a0)
loc_142BE:
  142BE  move.b   #$1, $30(a0)
  142C4  tst.b    $5a(a0)
  142C8  bne.b    loc_142E2
  142CA  subi.w   #$30, $18(a0)
  142D0  move.l   #$fffa0000, $24(a0)
  142D8  move.l   #$1c000, $62(a0)
  142E0  rts      
loc_142E2:
  142E2  move.l   $1c(a0), d0
  142E6  asr.l    #$1, d0
  142E8  move.l   d0, $1c(a0)
  142EC  move.l   $20(a0), d0
  142F0  asr.l    #$1, d0
  142F2  move.l   d0, $20(a0)
  142F6  move.l   #$fffc0000, $24(a0)
  142FE  move.l   #$2000, $62(a0)
  14306  rts      

sub_14308:
  14308  jsr      sub_14214.l
  1430E  tst.w    d7
  14310  bne.b    loc_14314
  14312  rts      
loc_14314:
  14314  jmp      sub_12B02(pc)

sub_14318:
  14318  lea.l    $14320(pc), a1
  1431C  jmp      estado_despacha_rel_A(pc)
tab_14320:
  14320  dc.w     sub_14324, sub_1434C

sub_14324:
  14324  ori.b    #$9, $1(a0)
  1432A  movea.w  $50(a0), a1
  1432E  move.b   $40(a1), $40(a0)
loc_14334:
  14334  move.l   #$300001, d0
  1433A  jsr      objeto_acha_livre(pc)
  1433E  tst.b    $41(a1)
  14342  bne.b    loc_14334
  14344  move.w   a1, $52(a0)
  14348  addq.b   #$1, $30(a0)

sub_1434C:
  1434C  cmpi.b   #$3, $59(a0)
  14352  bne.b    loc_14360
  14354  move.b   #$0, $59(a0)
  1435A  jsr      inimigos_mata_todos.l
loc_14360:
  14360  movea.w  $50(a0), a1
  14364  tst.b    $68(a1)
  14368  beq.b    loc_14384
  1436A  addq.b   #$1, $58(a0)
  1436E  moveq    #$0, d1
  14370  movea.w  $50(a1), a1
  14374  jsr      sub_103D0.l
  1437A  movea.w  $50(a0), a1
  1437E  jsr      sub_103D0.l
loc_14384:
  14384  movea.w  $52(a0), a1
  14388  tst.b    $68(a1)
  1438C  beq.b    loc_143A8
  1438E  addq.b   #$2, $58(a0)
  14392  moveq    #$0, d1
  14394  movea.w  $50(a1), a1
  14398  jsr      sub_103D0.l
  1439E  movea.w  $52(a0), a1
  143A2  jsr      sub_103D0.l
loc_143A8:
  143A8  cmpi.b   #$3, $58(a0)
  143AE  beq.b    loc_143B2
  143B0  rts      
loc_143B2:
  143B2  tst.b    $40(a0)
  143B6  bne.b    loc_143C6
  143B8  move.w   #$40, passos_fade.w
  143BE  move.b   #$1, saindo_da_fase.w
  143C4  rts      
loc_143C6:
  143C6  jsr      sub_12B02(pc)
  143CA  jmp      sub_092F0.l
