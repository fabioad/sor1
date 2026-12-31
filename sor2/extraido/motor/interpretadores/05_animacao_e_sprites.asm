; 05_animacao_e_sprites: relogio da animacao e sprites
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; desenho, montagem dos sprites e relogio da animacao  (0x20BDC a 0x20EA7)
; ======================================================================

desenha_objetos:
  20BDC  st.b     $fc6c.w
  20BE0  tst.b    $fc17.w
  20BE4  bne.w    loc_20BEA
  20BE8  rts
loc_20BEA:
  20BEA  move.b   $fc3f.w, -(a7)
  20BEE  sf.b     $fc3f.w
  20BF2  move.w   #$2, d6
  20BF6  lea.l    $fa00.w, a5
  20BFA  move.w   $fc5e.w, -(a7)
  20BFE  move.w   #$8000, $fc5e.w
loc_20C04:
  20C04  bsr.w    avanca_animacao
  20C08  bsr.w    monta_sprite
  20C0C  lea.l    $20(a5), a5
  20C10  dbra     d6, loc_20C04
  20C14  move.w   (a7)+, $fc5e.w
  20C18  move.b   (a7)+, $fc3f.w
  20C1C  move.w   #$7, d6
  20C20  lea.l    $ef00.w, a5
loc_20C24:
  20C24  bsr.w    faisca_de_impacto
  20C28  lea.l    $100(a5), a5
  20C2C  dbra     d6, loc_20C24
  20C30  move.w   #$5, d6
  20C34  lea.l    $f700.w, a5
loc_20C38:
  20C38  bsr.w    faisca_de_impacto
  20C3C  lea.l    $80(a5), a5
  20C40  dbra     d6, loc_20C38
  20C44  move.w   #$c, d6
  20C48  lea.l    $fa60.w, a5
loc_20C4C:
  20C4C  bsr.w    avanca_animacao
  20C50  lea.l    $20(a5), a5
  20C54  dbra     d6, loc_20C4C
  20C58  move.w   #$7, d6
  20C5C  lea.l    $ef00.w, a5
loc_20C60:
  20C60  bsr.w    avanca_animacao
  20C64  jsr      arma_acompanha_a_mao.l
  20C6A  lea.l    $100(a5), a5
  20C6E  dbra     d6, loc_20C60
  20C72  move.w   #$5, d6
  20C76  lea.l    $f700.w, a5
loc_20C7A:
  20C7A  bsr.w    avanca_animacao
  20C7E  lea.l    $80(a5), a5
  20C82  dbra     d6, loc_20C7A
  20C86  bsr.w    ordena_por_profundidade
  20C8A  move.w   #$d, d6
  20C8E  lea.l    $fcfc.w, a4
loc_20C92:
  20C92  move.w   -(a4), d0
  20C94  lea.l    $ef00.w, a5
  20C98  lea.l    -$24(a5, d0.w), a5
  20C9C  bsr.w    monta_sprite
loc_20CA0:
  20CA0  move.b   $1f(a5), d0
  20CA4  ble.b    loc_20CB8
  20CA6  ext.w    d0
  20CA8  lsl.w    #$5, d0
  20CAA  lea.l    $fa00.w, a5
  20CAE  lea.l    (a5, d0.w), a5
  20CB2  bsr.w    monta_sprite
  20CB6  bra.b    loc_20CA0
loc_20CB8:
  20CB8  dbra     d6, loc_20C92
  20CBC  move.w   #$c, d6
  20CC0  lea.l    $fa60.w, a5
loc_20CC4:
  20CC4  move.b   $1f(a5), d0
  20CC8  bne.b    loc_20CCE
  20CCA  bsr.w    monta_sprite
loc_20CCE:
  20CCE  lea.l    $20(a5), a5
  20CD2  dbra     d6, loc_20CC4
  20CD6  btst.b   #$0, $fc11.w
  20CDC  bne.b    loc_20CF4
  20CDE  move.w   #$7, d6
  20CE2  lea.l    $ef00.w, a5
loc_20CE6:
  20CE6  bsr.w    desenha_sombra
  20CEA  lea.l    $100(a5), a5
  20CEE  dbra     d6, loc_20CE6
  20CF2  rts
loc_20CF4:
  20CF4  move.w   #$7, d6
  20CF8  lea.l    $f600.w, a5
loc_20CFC:
  20CFC  bsr.w    desenha_sombra
  20D00  lea.l    -$100(a5), a5
  20D04  dbra     d6, loc_20CFC
  20D08  sf.b     $fc6c.w
  20D0C  rts

monta_sprite:
  20D0E  cmpi.w   #$1, $16(a5)
  20D14  bne.b    loc_20D24
  20D16  cmpi.w   #$1, $18(a5)
  20D1C  bne.b    loc_20D24
  20D1E  bset.b   #$0, $1e(a5)
loc_20D24:
  20D24  btst.b   #$4, $1e(a5)
  20D2A  bne.b    loc_20D2E
loc_20D2C:
  20D2C  rts
loc_20D2E:
  20D2E  movea.l  $12(a5), a1
  20D32  move.w   $1c(a5), d0
  20D36  movea.l  $2(a1, d0.w), a2
  20D3A  move.w   (a2), d5
  20D3C  btst.b   #$7, $1e(a5)
  20D42  beq.b    loc_20D4A
  20D44  move.l   $2(a2), $b4(a5)
loc_20D4A:
  20D4A  addq.l   #$4, a2
  20D4C  lea.l    $ec80.w, a3
  20D50  move.w   $fc14.w, d0
  20D54  lsl.w    #$3, d0
  20D56  adda.w   d0, a3
  20D58  clr.w    d4
  20D5A  lea.l    $fc1a.w, a0
loc_20D5E:
  20D5E  cmpi.w   #$50, $fc14.w
  20D64  beq.b    loc_20D2C
  20D66  btst.b   #$0, $f(a5)
  20D6C  bne.b    loc_20D76
  20D6E  move.b   $3(a2, d4.w), d0
  20D72  clr.w    d7
  20D74  bra.b    loc_20D7E
loc_20D76:
  20D76  move.b   $2(a2, d4.w), d0
  20D7A  move.w   #$800, d7
loc_20D7E:
  20D7E  ext.w    d0
  20D80  addi.w   #$80, d0
  20D84  add.w    $2(a5), d0
  20D88  move.b   $4(a2, d4.w), d1
  20D8C  ext.w    d1
  20D8E  addi.w   #$80, d1
  20D92  add.w    $6(a5), d1
  20D96  move.b   $1e(a5), d2
  20D9A  btst.b   #$2, d2
  20D9E  beq.b    loc_20DB0
  20DA0  andi.w   #$8, d2
  20DA4  add.w    (a0, d2.w), d0
  20DA8  sub.w    $fc64.w, d1
  20DAC  sub.w    $4(a0, d2.w), d1
loc_20DB0:
  20DB0  cmpi.w   #$60, d0
  20DB4  bcs.b    loc_20DEC
  20DB6  cmpi.w   #$1c0, d0
  20DBA  bcc.b    loc_20DEC
  20DBC  cmpi.w   #$60, d1
  20DC0  bcs.b    loc_20DEC
  20DC2  cmpi.w   #$170, d1
  20DC6  bcc.b    loc_20DEC
  20DC8  addq.w   #$1, $fc14.w
  20DCC  move.b   $5(a2, d4.w), d2
  20DD0  lsl.w    #$8, d2
  20DD2  add.w    $fc14.w, d2
  20DD6  move.w   $6(a2, d4.w), d3
  20DDA  add.w    $a(a5), d3
  20DDE  eor.w    d7, d3
  20DE0  add.w    $fc5e.w, d3
  20DE4  move.w   d1, (a3)+
  20DE6  move.w   d2, (a3)+
  20DE8  move.w   d3, (a3)+
  20DEA  move.w   d0, (a3)+
loc_20DEC:
  20DEC  addq.w   #$6, d4
  20DEE  dbra     d5, loc_20D5E
  20DF2  rts

avanca_animacao:
  20DF4  bclr.b   #$0, $1e(a5)
  20DFA  btst.b   #$5, $1e(a5)
  20E00  bne.b    loc_20E10
  20E02  btst.b   #$4, $1e(a5)
  20E08  bne.b    loc_20E12
  20E0A  move.w   #$ffff, $10(a5)
loc_20E10:
  20E10  rts
loc_20E12:
  20E12  move.w   $e(a5), d0
  20E16  andi.w   #$fffe, d0
  20E1A  cmp.w    $10(a5), d0
  20E1E  bne.w    loc_20E82
  20E22  tst.b    $fc3f.w
  20E26  bne.w    loc_20E10
  20E2A  btst.b   #$1, $1e(a5)
  20E30  bne.w    loc_20E10
  20E34  subq.w   #$1, $16(a5)
  20E38  bne.b    loc_20E10
  20E3A  subq.w   #$1, $18(a5)
  20E3E  beq.w    loc_20E82
  20E42  movea.l  $12(a5), a1
  20E46  addq.w   #$6, $1a(a5)
loc_20E4A:
  20E4A  move.w   $1a(a5), d0
  20E4E  move.w   d0, $1c(a5)
  20E52  move.w   (a1, d0.w), $16(a5)
  20E58  cmpa.l   #$fffffa00, a5
  20E5E  bcc.b    loc_20E66
  20E60  bclr.b   #$1, $49(a5)
loc_20E66:
  20E66  btst.b   #$7, $1e(a5)
  20E6C  beq.b    loc_20E80
  20E6E  lea.l    $6(a1, d0.w), a6
  20E72  move.l   a6, $3c(a5)
  20E76  addq.w   #$6, $1a(a5)
  20E7A  bset.b   #$5, $1e(a5)
loc_20E80:
  20E80  rts
loc_20E82:
  20E82  move.w   $c(a5), d1
  20E86  andi.w   #$fffe, d1
  20E8A  add.w    d1, d1
  20E8C  movea.l  $20eac(pc, d1.w), a1
  20E90  move.w   d0, $10(a5)
  20E94  lea.l    (a1, d0.w), a1
  20E98  adda.w   (a1), a1
  20E9A  move.l   a1, $12(a5)
  20E9E  move.w   (a1), $18(a5)
  20EA2  move.w   #$2, $1a(a5)

; ======================================================================
; sombra, faisca e ordem por profundidade  (0x21DD8 a 0x21FD3)
; ======================================================================

desenha_sombra:
  21DD8  btst.b   #$4, $1e(a5)
  21DDE  bne.b    loc_21DE2
  21DE0  rts
loc_21DE2:
  21DE2  tst.w    $5e(a5)
  21DE6  bne.b    loc_21DEA
loc_21DE8:
  21DE8  rts
loc_21DEA:
  21DEA  btst.b   #$7, $a(a5)
  21DF0  bne.b    loc_21DE8
  21DF2  lea.l    $ec80.w, a3
  21DF6  move.w   $fc14.w, d0
  21DFA  lsl.w    #$3, d0
  21DFC  adda.w   d0, a3
  21DFE  lea.l    $fc1a.w, a0
  21E02  move.w   #$70, d0
  21E06  add.w    $2(a5), d0
  21E0A  move.w   #$7a, d1
  21E0E  add.w    $24(a5), d1
  21E12  move.b   $1e(a5), d2
  21E16  btst.b   #$2, d2
  21E1A  beq.b    loc_21E2C
  21E1C  andi.w   #$8, d2
  21E20  add.w    (a0, d2.w), d0
  21E24  sub.w    $fc64.w, d1
  21E28  sub.w    $4(a0, d2.w), d1
loc_21E2C:
  21E2C  cmpi.w   #$60, d0
  21E30  bcs.b    loc_21E6A
  21E32  cmpi.w   #$1c0, d0
  21E36  bcc.b    loc_21E6A
  21E38  cmpi.w   #$60, d1
  21E3C  bcs.b    loc_21E6A
  21E3E  cmpi.w   #$1c0, d1
  21E42  bcc.b    loc_21E6A
  21E44  cmpi.w   #$50, $fc14.w
  21E4A  beq.w    loc_21E6A
  21E4E  addq.w   #$1, $fc14.w
  21E52  move.w   #$c00, d2
  21E56  add.w    $fc14.w, d2
  21E5A  move.w   #$6b4, d3
  21E5E  or.w     $fc5e.w, d3
  21E62  move.w   d1, (a3)+
  21E64  move.w   d2, (a3)+
  21E66  move.w   d3, (a3)+
  21E68  move.w   d0, (a3)+
loc_21E6A:
  21E6A  rts
  21E6C  dc       07e3 07df 07e7 07e3 06bc 06b8 069c 0000 0698 0000 0694 0508 0508 0a0c 0508 0508
  21E8C  dc       0508 0510 0010 0510 0010 0510

faisca_de_impacto:
  21E98  btst.b   #$3, $49(a5)
  21E9E  beq.w    loc_21F50
  21EA2  lea.l    $ec80.w, a3
  21EA6  move.w   $fc14.w, d0
  21EAA  lsl.w    #$3, d0
  21EAC  adda.w   d0, a3
  21EAE  move.b   $6c(a5), d4
  21EB2  andi.w   #$fe, d4
  21EB6  move.w   $21e6c(pc, d4.w), d7
  21EBA  or.w     $fc5e.w, d7
  21EBE  move.w   $21e82(pc, d4.w), d2
  21EC2  move.w   d2, d3
  21EC4  andi.w   #$ff00, d2
  21EC8  andi.w   #$ff, d3
  21ECC  cmpi.b   #$c, $6c(a5)
  21ED2  bcs.b    loc_21EF2
  21ED4  move.w   $24(a5), d1
  21ED8  addi.w   #$80, d1
  21EDC  sub.w    $fc64.w, d1
  21EE0  sub.w    $fc26.w, d1
  21EE4  move.w   $20(a5), d0
  21EE8  addi.w   #$80, d0
  21EEC  add.w    $fc22.w, d0
  21EF0  bra.b    loc_21F26
loc_21EF2:
  21EF2  move.w   $6(a5), d1
  21EF6  addi.w   #$80, d1
  21EFA  sub.w    $fc64.w, d1
  21EFE  sub.w    $fc26.w, d1
  21F02  sub.w    $70(a5), d1
  21F06  move.w   $2(a5), d0
  21F0A  addi.w   #$80, d0
  21F0E  add.w    $fc22.w, d0
  21F12  btst.b   #$0, $f(a5)
  21F18  bne.b    loc_21F20
  21F1A  sub.w    $6e(a5), d0
  21F1E  bra.b    loc_21F24
loc_21F20:
  21F20  add.w    $6e(a5), d0
loc_21F24:
  21F24  sub.w    d3, d0
loc_21F26:
  21F26  sub.w    d3, d1
  21F28  cmpi.w   #$60, d0
  21F2C  bcs.b    loc_21F50
  21F2E  cmpi.w   #$1c0, d0
  21F32  bcc.b    loc_21F50
  21F34  cmpi.w   #$60, d1
  21F38  bcs.b    loc_21F50
  21F3A  cmpi.w   #$170, d1
  21F3E  bcc.b    loc_21F50
  21F40  addq.w   #$1, $fc14.w
  21F44  add.w    $fc14.w, d2
  21F48  move.w   d1, (a3)+
  21F4A  move.w   d2, (a3)+
  21F4C  move.w   d7, (a3)+
  21F4E  move.w   d0, (a3)+
loc_21F50:
  21F50  tst.b    $fc3f.w
  21F54  bne.b    loc_21F60
  21F56  subq.b   #$1, $6c(a5)
  21F5A  subq.b   #$1, $6d(a5)
  21F5E  bmi.b    loc_21F62
loc_21F60:
  21F60  rts
loc_21F62:
  21F62  bclr.b   #$3, $49(a5)
  21F68  rts

ordena_por_profundidade:
  21F6A  lea.l    $fce0.w, a2
  21F6E  movea.l  a2, a3
  21F70  move.w   #$824, d0
  21F74  move.w   #$5, d4
loc_21F78:
  21F78  move.w   d0, (a2)+
  21F7A  addi.w   #$80, d0
  21F7E  dbra     d4, loc_21F78
  21F82  move.w   #$24, d0
  21F86  move.w   #$7, d4
loc_21F8A:
  21F8A  move.w   d0, (a2)+
  21F8C  addi.w   #$100, d0
  21F90  dbra     d4, loc_21F8A
  21F94  move.w   #$c, d5
  21F98  lea.l    $ef00.w, a5
loc_21F9C:
  21F9C  lea.l    $2(a3), a4
  21FA0  move.w   d5, d6
loc_21FA2:
  21FA2  move.w   (a3), d0
  21FA4  tst.w    -$24(a5, d0.w)
  21FA8  beq.b    loc_21FCC
  21FAA  lea.l    (a5, d0.w), a1
  21FAE  move.w   (a4), d0
  21FB0  tst.w    -$24(a5, d0.w)
  21FB4  beq.b    loc_21FC6
  21FB6  lea.l    (a5, d0.w), a2
  21FBA  move.w   (a1), d0
  21FBC  cmp.w    (a2), d0
  21FBE  bcs.b    loc_21FC6
  21FC0  move.w   (a3), d0
  21FC2  move.w   (a4), (a3)
  21FC4  move.w   d0, (a4)
loc_21FC6:
  21FC6  addq.w   #$2, a4
  21FC8  dbra     d6, loc_21FA2
loc_21FCC:
  21FCC  addq.w   #$2, a3
  21FCE  dbra     d5, loc_21F9C
  21FD2  rts
