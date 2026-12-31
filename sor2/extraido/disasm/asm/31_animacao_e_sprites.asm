; 31_animacao_e_sprites: Desenho do quadro: laco 0x20BDC, avanco da animacao e montagem dos sprites
; ROM 0x20BDC a 0x20EA7
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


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
