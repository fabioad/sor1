; 27_ia_chefes_comum_2: Movimento, contato e dano dos chefes
; ROM 0x17920 a 0x181E9
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_17920:
  17920  moveq    #$1, d0
  17922  bra.b    sub_1792E

sub_17924:
  17924  moveq    #$2, d0
  17926  bra.b    sub_1792E

sub_17928:
  17928  moveq    #$3, d0
  1792A  bra.b    sub_1792E

sub_1792C:
  1792C  moveq    #$4, d0

sub_1792E:
  1792E  swap     d0
  17930  tst.b    $60(a0)
  17934  beq.b    loc_17938
  17936  neg.l    d0
loc_17938:
  17938  move.l   d0, $1c(a0)
  1793C  rts      

sub_1793E:
  1793E  moveq    #$1, d0
  17940  bra.b    sub_17944

sub_17942:
  17942  moveq    #$4, d0

sub_17944:
  17944  swap     d0
  17946  tst.b    $60(a0)
  1794A  bne.b    loc_1794E
  1794C  neg.l    d0
loc_1794E:
  1794E  move.l   d0, $1c(a0)
  17952  rts      

sub_17954:
  17954  move.l   #$10000, d0
  1795A  cmpi.w   #$20, $52(a0)
  17960  bcs.b    loc_1796E
  17962  cmpi.w   #$18, $52(a0)
  17968  bcc.b    loc_17970
  1796A  moveq    #$0, d0
  1796C  bra.b    sub_17978
loc_1796E:
  1796E  neg.l    d0
loc_17970:
  17970  tst.b    $61(a0)
  17974  beq.b    sub_17978
  17976  neg.l    d0

sub_17978:
  17978  move.l   d0, $20(a0)
  1797C  rts      

sub_1797E:
  1797E  move.w   $52(a0), d1
  17982  moveq    #$4, d0
  17984  cmpi.w   #$20, d1
  17988  bcc.b    loc_1799C
  1798A  moveq    #$2, d0
  1798C  cmpi.w   #$10, d1
  17990  bcc.b    loc_1799C
  17992  moveq    #$1, d0
  17994  cmpi.w   #$8, d1
  17998  bcc.b    loc_1799C
  1799A  moveq    #$0, d0
loc_1799C:
  1799C  swap     d0
  1799E  tst.b    $61(a0)
  179A2  beq.b    loc_179A6
  179A4  neg.l    d0
loc_179A6:
  179A6  move.l   d0, $20(a0)
  179AA  rts      

sub_179AC:
  179AC  move.w   $52(a0), d1
  179B0  moveq    #$4, d0
  179B2  tst.b    $61(a0)
  179B6  bne.b    loc_179EA
  179B8  cmpi.w   #$20, d1
  179BC  bcc.b    loc_179E4
  179BE  cmpi.w   #$8, d1
  179C2  bcs.b    loc_179E4
  179C4  moveq    #$2, d0
  179C6  cmpi.w   #$1a, d1
  179CA  bcc.b    loc_179E4
  179CC  cmpi.w   #$8, d1
  179D0  bcs.b    loc_179E4
  179D2  moveq    #$1, d0
  179D4  cmpi.w   #$16, d1
  179D8  bcc.b    loc_179E4
  179DA  cmpi.w   #$12, d1
  179DE  bcs.b    loc_179E4
  179E0  moveq    #$0, d0
  179E2  bra.b    sub_179F0
loc_179E4:
  179E4  cmpi.w   #$12, d1
  179E8  bcc.b    sub_179F0
loc_179EA:
  179EA  swap     d0
  179EC  neg.l    d0
  179EE  bra.b    sub_179F2

sub_179F0:
  179F0  swap     d0

sub_179F2:
  179F2  move.l   d0, $20(a0)
  179F6  rts      

sub_179F8:
  179F8  clr.b    $77(a0)
  179FC  btst.b   #$1, $59(a1)
  17A02  bne.b    loc_17A1C
  17A04  btst.b   #$1, $4b(a1)
  17A0A  bne.b    loc_17A1C
  17A0C  cmpi.b   #$5a, $30(a1)
  17A12  bcs.b    loc_17A22
  17A14  cmpi.b   #$5f, $30(a1)
  17A1A  bhi.b    loc_17A22
loc_17A1C:
  17A1C  move.b   #$1, $77(a0)
loc_17A22:
  17A22  rts      

sub_17A24:
  17A24  tst.b    $60(a0)
  17A28  beq.b    sub_17A2E
  17A2A  bset.b   #$1, d0

sub_17A2E:
  17A2E  lea.l    $2ef62.l, a1

sub_17A34:
  17A34  move.w   d0, $8(a0)
  17A38  adda.w   (a1, d0.w), a1
  17A3C  move.b   $1(a1), $c(a0)
  17A42  move.w   $2(a1), d0
  17A46  bclr.b   #$f, d0
  17A4A  lea.l    $1(a1, d0.w), a1
  17A4E  beq.b    loc_17A52
  17A50  addq.w   #$2, a1
loc_17A52:
  17A52  move.b   (a1)+, $2(a0)
  17A56  move.b   (a1)+, $3(a0)
  17A5A  rts      

despacha_subestado_67:
  17A5C  move.b   $67(a0), d0
  17A60  andi.w   #$7f, d0
  17A64  add.w    d0, d0
  17A66  move.w   (a5, d0.w), d0
  17A6A  jmp      (a5, d0.w)

sub_17A6E:
  17A6E  moveq    #$1, d1
  17A70  swap     d1
  17A72  addq.b   #$1, $6b(a0)
  17A76  move.b   $6b(a0), d7
  17A7A  cmpi.w   #$20, d7
  17A7E  bcs.b    sub_17A8E
  17A80  cmpi.w   #$40, d7
  17A84  bcs.b    loc_17A8C
  17A86  clr.b    $6b(a0)
  17A8A  bra.b    sub_17A8E
loc_17A8C:
  17A8C  neg.l    d1

sub_17A8E:
  17A8E  move.l   d1, $20(a0)
  17A92  rts      

sub_17A94:
  17A94  move.w   $10(a1), d0
  17A98  sub.w    $10(a0), d0
  17A9C  smi.b    $60(a0)
  17AA0  bpl.b    loc_17AA4
  17AA2  neg.w    d0
loc_17AA4:
  17AA4  move.w   d0, $50(a0)
  17AA8  rts      
loc_17AAA:
  17AAA  clr.b    $66(a0)

sub_17AAE:
  17AAE  move.b   #$1, $30(a0)
  17AB4  jmp      sub_15888(pc)

chefe_move:
  17AB8  move.l   $1c(a0), d0
  17ABC  add.l    d0, $10(a0)
  17AC0  move.l   $20(a0), d0
  17AC4  add.l    $14(a0), d0
  17AC8  bpl.b    loc_17ACE
  17ACA  moveq    #$0, d0
  17ACC  bra.b    sub_17ADA
loc_17ACE:
  17ACE  cmpi.l   #$700000, d0
  17AD4  bcs.b    sub_17ADA
  17AD6  moveq    #$70, d0
  17AD8  swap     d0

sub_17ADA:
  17ADA  move.l   d0, $14(a0)
  17ADE  move.l   $24(a0), d0
  17AE2  add.l    $18(a0), d0
  17AE6  cmp.l    $4c(a0), d0
  17AEA  bls.b    loc_17AF0
  17AEC  move.l   $4c(a0), d0
loc_17AF0:
  17AF0  move.l   d0, $18(a0)
  17AF4  rts      

sub_17AF6:
  17AF6  move.w   $10(a1), d0
  17AFA  sub.w    $10(a0), d0
  17AFE  smi.b    $60(a0)
  17B02  bpl.b    loc_17B06
  17B04  neg.w    d0
loc_17B06:
  17B06  move.w   d0, $50(a0)
  17B0A  bra.b    sub_17B2C

sub_17B0C:
  17B0C  bclr.b   #$1, $9(a0)
  17B12  move.w   $10(a1), d0
  17B16  sub.w    $10(a0), d0
  17B1A  smi.b    $60(a0)
  17B1E  bpl.b    loc_17B28
  17B20  bset.b   #$1, $9(a0)
  17B26  neg.w    d0
loc_17B28:
  17B28  move.w   d0, $50(a0)

sub_17B2C:
  17B2C  move.w   $14(a1), d0
  17B30  sub.w    $14(a0), d0
  17B34  smi.b    $61(a0)
  17B38  bpl.b    loc_17B3C
  17B3A  neg.w    d0
loc_17B3C:
  17B3C  move.w   d0, $52(a0)
  17B40  rts      

sub_17B42:
  17B42  moveq    #$0, d0
  17B44  move.l   d0, $1c(a0)
  17B48  move.l   d0, $20(a0)
  17B4C  move.l   d0, $24(a0)
  17B50  rts      

chefe_contato:
  17B52  movem.w  a1, -(a7)
  17B56  jsr      contato_testa.l
  17B5C  movem.w  (a7)+, a6
  17B60  beq.b    loc_17B82
  17B62  cmpi.b   #$1, d7
  17B66  bcs.b    loc_17B82
  17B68  beq.b    loc_17B86
  17B6A  cmpi.b   #$3, d7
  17B6E  bcs.w    loc_17C14
  17B72  beq.b    loc_17B8C
  17B74  cmpi.b   #$5, d7
  17B78  bcs.b    loc_17B7C
  17B7A  beq.b    loc_17BCE
loc_17B7C:
  17B7C  bclr.b   #$0, $66(a0)
loc_17B82:
  17B82  movea.w  a6, a1
  17B84  rts      
loc_17B86:
  17B86  clr.b    $7d(a1)
  17B8A  rts      
loc_17B8C:
  17B8C  bset.b   #$0, $66(a0)
  17B92  bne.b    loc_17B9A
  17B94  move.w   a1, $64(a0)
loc_17B98:
  17B98  rts      
loc_17B9A:
  17B9A  cmpa.w   a6, a1
  17B9C  beq.b    loc_17B98
  17B9E  clr.b    $7c(a1)
  17BA2  clr.b    $7d(a1)
  17BA6  movea.w  $64(a0), a1
  17BAA  rts      
loc_17BAC:
  17BAC  move.l   $4c(a0), d4
  17BB0  cmp.l    $18(a0), d4
  17BB4  bne.b    loc_17B98
  17BB6  move.w   $52(a1), $70(a0)
  17BBC  move.b   #$9, $30(a0)
  17BC2  move.b   #$1e, $62(a0)
  17BC8  addq.w   #$4, a7
  17BCA  jmp      sub_15868(pc)
loc_17BCE:
  17BCE  tst.b    $62(a0)
  17BD2  bne.b    loc_17C2A
  17BD4  tst.b    $6d(a0)
  17BD8  bne.b    loc_17C2C
  17BDA  cmpa.w   #$c900, a1
  17BDE  bcs.b    loc_17BF4
  17BE0  cmpi.b   #$c, (a1)
  17BE4  beq.b    loc_17BAC
  17BE6  move.b   $34(a1), $6c(a0)
  17BEC  move.w   $52(a1), $70(a0)
  17BF2  bra.b    sub_17C00
loc_17BF4:
  17BF4  move.b   #$1, $6c(a0)
  17BFA  move.w   $3e(a1), $70(a0)

sub_17C00:
  17C00  bset.b   #$0, $37(a0)
  17C06  move.w   d7, -(a7)
  17C08  moveq    #$b2, d7   ; som B2
  17C0A  jsr      som_toca.l
  17C10  move.w   (a7)+, d7
  17C12  rts      
loc_17C14:
  17C14  tst.b    $62(a0)
  17C18  bne.b    loc_17C2A
  17C1A  tst.b    $6d(a0)
  17C1E  bne.b    loc_17C2C
  17C20  move.b   $34(a1), $6c(a0)
  17C26  move.w   a1, $70(a0)
loc_17C2A:
  17C2A  rts      
loc_17C2C:
  17C2C  clr.b    $7c(a1)
  17C30  clr.b    $7d(a1)
  17C34  rts      

chefe_recebe_dano:
  17C36  tst.b    $6d(a0)
  17C3A  bne.b    loc_17C44
  17C3C  moveq    #$0, d1
  17C3E  move.b   $6c(a0), d1
  17C42  bne.b    loc_17C4A
loc_17C44:
  17C44  clr.b    $6c(a0)
  17C48  rts      
loc_17C4A:
  17C4A  moveq    #$b2, d7
  17C4C  movea.w  $70(a0), a1
  17C50  jsr      sub_17B42(pc)
  17C54  clr.b    $6c(a0)
  17C58  sub.w    d1, $32(a0)
  17C5C  bgt.b    loc_17C64
  17C5E  jsr      chefe_grito_de_morte(pc)
  17C62  bra.b    sub_17C92
loc_17C64:
  17C64  jsr      som_toca.l
  17C6A  bclr.b   #$0, $37(a0)
  17C70  bne.b    loc_17C8C
  17C72  move.w   $4c(a0), d4
  17C76  cmp.w    $18(a0), d4
  17C7A  bne.b    loc_17C8C
  17C7C  moveq    #$8, d0
  17C7E  tst.b    $66(a0)
  17C82  beq.b    sub_17CB4
  17C84  moveq    #$8, d0
  17C86  movea.w  $64(a0), a1
  17C8A  bra.b    sub_17CB4
loc_17C8C:
  17C8C  tst.b    $66(a0)
  17C90  beq.b    loc_17C9C

sub_17C92:
  17C92  clr.b    $66(a0)
  17C96  bset.b   #$1, $37(a0)
loc_17C9C:
  17C9C  moveq    #$1e, d0
  17C9E  move.l   #$fffb0000, $1c(a0)
  17CA6  move.l   #$fffb0000, $24(a0)
  17CAE  move.b   #$2, $63(a0)

sub_17CB4:
  17CB4  move.b   d0, $62(a0)
  17CB8  move.b   #$3, $30(a0)
  17CBE  clr.b    $67(a0)
  17CC2  move.w   #$8, $8(a0)
  17CC8  move.w   $10(a1), d0
  17CCC  sub.w    $10(a0), d0
  17CD0  bpl.b    loc_17CDC
  17CD2  bset.b   #$1, $9(a0)
  17CD8  neg.l    $1c(a0)
loc_17CDC:
  17CDC  btst.b   #$2, $66(a0)
  17CE2  beq.b    loc_17CEA
  17CE4  bchg.b   #$1, $9(a0)
loc_17CEA:
  17CEA  jsr      chefe_move(pc)
  17CEE  jmp      sub_15896(pc)

chefe_agarrado_comando:
  17CF2  btst.b   #$0, $66(a0)
  17CF8  bne.b    loc_17CFC
  17CFA  rts      
loc_17CFC:
  17CFC  movea.w  $64(a0), a1
  17D00  moveq    #$0, d0
  17D02  move.b   $7d(a1), d0
  17D06  add.w    d0, d0
  17D08  move.w   $17d10(pc, d0.w), d0
  17D0C  jmp      $17d10(pc, d0.w)
tab_17D10:
  17D10  dc.w     sub_17D3E, sub_17D54, sub_17D7C, sub_17D32
  17D18  dc.w     sub_17D24, sub_17DB6, sub_17E52, sub_17E96
  17D20  dc.w     sub_17D3E, sub_17D3C

sub_17D24:
  17D24  bset.b   #$0, $37(a0)
  17D2A  move.b   #$3, $6c(a0)
  17D30  bra.b    sub_17D38

sub_17D32:
  17D32  move.b   #$2, $6c(a0)

sub_17D38:
  17D38  move.w   a1, $70(a0)

sub_17D3C:
  17D3C  rts      

sub_17D3E:
  17D3E  move.b   $66(a0), d1
  17D42  clr.b    $66(a0)
  17D46  andi.b   #$fe, d1
  17D4A  bne.b    loc_17D4E
  17D4C  rts      
loc_17D4E:
  17D4E  addq.w   #$4, a7
  17D50  jmp      sub_17AAE(pc)

sub_17D54:
  17D54  bset.b   #$1, $66(a0)
  17D5A  bne.b    loc_17D84
  17D5C  andi.b   #$3, $66(a0)
  17D62  movea.w  $64(a0), a1
  17D66  move.w   #$c, $8(a0)
  17D6C  lea.l    $17d76(pc), a2
  17D70  jsr      sub_17DFA(pc)
  17D74  bra.b    sub_17D9E
  17D76  dc.b     20 28 20 34 00 00

sub_17D7C:
  17D7C  bset.b   #$2, $66(a0)
  17D82  beq.b    loc_17D86
loc_17D84:
  17D84  rts      
loc_17D86:
  17D86  andi.b   #$5, $66(a0)
  17D8C  movea.w  $64(a0), a1
  17D90  move.w   #$10, $8(a0)
  17D96  lea.l    $17db0(pc), a2
  17D9A  jsr      sub_17E22(pc)

sub_17D9E:
  17D9E  clr.b    $67(a0)
  17DA2  move.b   #$4, $30(a0)
  17DA8  jsr      sub_17B42(pc)
  17DAC  jmp      sub_15896(pc)
  17DB0  dc.b     D8 E0 E0 D8 00 00

sub_17DB6:
  17DB6  bset.b   #$3, $66(a0)
  17DBC  bne.b    loc_17D84
  17DBE  andi.b   #$9, $66(a0)
  17DC4  movea.w  $64(a0), a1
  17DC8  lea.l    $17df4(pc), a2
  17DCC  move.w   #$c, $8(a0)
  17DD2  jsr      sub_17E22(pc)
  17DD6  move.b   #$6, $30(a0)
  17DDC  move.b   #$2d, $62(a0)
  17DE2  move.b   #$3, $63(a0)
  17DE8  addq.w   #$4, a7
  17DEA  jsr      sub_17B42(pc)
  17DEE  jmp      sub_095CE.l
  17DF4  dc.b     0C 10 14 20 00 00

sub_17DFA:
  17DFA  bsr.b    sub_17E3A
  17DFC  btst.b   #$1, $9(a1)
  17E02  bne.b    loc_17E0E
  17E04  bset.b   #$1, $9(a0)
  17E0A  add.l    d1, d0
  17E0C  bra.b    sub_17E10
loc_17E0E:
  17E0E  sub.l    d1, d0

sub_17E10:
  17E10  move.l   d0, $10(a0)
  17E14  move.l   $14(a1), $14(a0)
  17E1A  move.l   $4c(a0), $18(a0)
  17E20  rts      

sub_17E22:
  17E22  bsr.b    sub_17E3A
  17E24  btst.b   #$1, $9(a1)
  17E2A  beq.b    loc_17E36
  17E2C  bset.b   #$1, $9(a0)
  17E32  add.l    d1, d0
  17E34  bra.b    sub_17E10
loc_17E36:
  17E36  sub.l    d1, d0
  17E38  bra.b    sub_17E10

sub_17E3A:
  17E3A  moveq    #$0, d1
  17E3C  move.b   $0(a0), d1
  17E40  subi.b   #$55, d1
  17E44  move.b   (a2, d1.w), d1
  17E48  ext.w    d1
  17E4A  swap     d1
  17E4C  move.l   $10(a1), d0
  17E50  rts      

sub_17E52:
  17E52  bset.b   #$3, $66(a0)
  17E58  bne.b    loc_17E8E
  17E5A  andi.b   #$9, $66(a0)
  17E60  movea.w  $64(a0), a1
  17E64  lea.l    $17e90(pc), a2
  17E68  move.w   #$10, $8(a0)
  17E6E  bsr.b    sub_17E22
  17E70  move.b   #$7, $30(a0)
  17E76  move.b   #$2d, $62(a0)
  17E7C  move.b   #$3, $63(a0)
  17E82  addq.w   #$4, a7
  17E84  jsr      sub_17B42(pc)
  17E88  jmp      sub_095CE.l
loc_17E8E:
  17E8E  rts      
  17E90  dc.b     EC F6 F0 E8 00 00

sub_17E96:
  17E96  bset.b   #$4, $66(a0)
  17E9C  bne.b    loc_17ED4
  17E9E  andi.b   #$9, $66(a0)
  17EA4  movea.w  $64(a0), a1
  17EA8  lea.l    $17ed6(pc), a2
  17EAC  move.w   #$c, $8(a0)
  17EB2  jsr      sub_17DFA(pc)
  17EB6  move.b   #$8, $30(a0)
  17EBC  move.b   #$32, $62(a0)
  17EC2  move.b   #$3, $63(a0)
  17EC8  addq.w   #$4, a7
  17ECA  jsr      sub_17B42(pc)
  17ECE  jmp      sub_095CE.l
loc_17ED4:
  17ED4  rts      
  17ED6  dc.b     24 28 28 28 00 00

chefe_le_parametros:
  17EDC  moveq    #$0, d0
  17EDE  moveq    #$0, d2
  17EE0  move.b   (a0), d0
  17EE2  subi.b   #$55, d0
  17EE6  move.b   $17f26(pc, d0.w), d1
  17EEA  move.b   $17f2a(pc, d0.w), d2
  17EEE  move.w   $ffc6.w, d0
  17EF2  beq.b    loc_17F02
  17EF4  cmpi.w   #$2, d0
  17EF8  bcs.b    sub_17F08
  17EFA  beq.b    loc_17EFE
  17EFC  addq.w   #$5, d2
loc_17EFE:
  17EFE  add.b    d1, d1
  17F00  bra.b    sub_17F08
loc_17F02:
  17F02  lsr.b    #$1, d1
  17F04  bra.b    sub_17F08
  17F06  dc.b     5A 42

sub_17F08:
  17F08  btst.b   #$6, $fa05.w
  17F0E  bne.b    loc_17F1C
  17F10  cmpi.w   #$7, fase.w
  17F16  bne.b    loc_17F1A
  17F18  addq.w   #$2, d2
loc_17F1A:
  17F1A  addq.b   #$2, d1
loc_17F1C:
  17F1C  move.b   d1, $4a(a0)
  17F20  move.w   d2, $32(a0)
  17F24  rts      

sub_17F26:
  17F26  move.b   (a4), d2
  17F28  move.l   -(a0), d0
  17F2A  move.l   (a0)+, d0
  17F2C  move.b   -(a0), d7

sub_17F2E:
  17F2E  bclr.b   #$7, $40(a0)
  17F34  move.b   $40(a0), d1
  17F38  beq.b    sub_17F6A
  17F3A  move.b   $0(a0), d0
  17F3E  moveq    #$1f, d7
  17F40  lea.l    objetos.w, a6
loc_17F44:
  17F44  cmp.b    (a6), d0
  17F46  bne.b    loc_17F62
  17F48  cmpa.l   a0, a6
  17F4A  beq.b    loc_17F62
  17F4C  move.b   #$2, $5d(a0)
  17F52  move.w   a6, $5e(a0)
  17F56  move.b   #$1, $5d(a6)
  17F5C  move.w   a0, $5e(a6)
  17F60  bra.b    sub_17F6A
loc_17F62:
  17F62  lea.l    $80(a6), a6
  17F66  dbra     d7, loc_17F44

sub_17F6A:
  17F6A  btst.b   #$6, $fa05.w
  17F70  beq.b    loc_17F9A
  17F72  move.b   $41(a0), d2
  17F76  tst.b    d1
  17F78  bne.b    loc_17F84
  17F7A  move.b   d2, d3
  17F7C  addq.b   #$1, d3
  17F7E  cmp.b    $f50f.w, d3
  17F82  beq.b    loc_17F88
loc_17F84:
  17F84  move.b   d2, $f50f.w
loc_17F88:
  17F88  tst.b    d1
  17F8A  bne.b    loc_17F92
  17F8C  move.w   a0, $f502.w
  17F90  rts      
loc_17F92:
  17F92  move.w   a0, $f508.w
  17F96  clr.b    $40(a0)
loc_17F9A:
  17F9A  rts      

sub_17F9C:
  17F9C  tst.b    $5d(a0)
  17FA0  beq.b    loc_17FC0
  17FA2  movea.w  $5e(a0), a6
  17FA6  cmpa.w   #$b900, a6
  17FAA  bcs.b    loc_17FC0
  17FAC  cmpa.w   #$c900, a6
  17FB0  bcc.b    loc_17FC0
  17FB2  moveq    #$0, d7
  17FB4  move.b   d7, $5d(a6)
  17FB8  move.w   d7, $5e(a6)
  17FBC  move.b   d7, $40(a6)
loc_17FC0:
  17FC0  rts      

sub_17FC2:
  17FC2  tst.b    $fa5a.w
  17FC6  bne.b    loc_17FCA
  17FC8  rts      
loc_17FCA:
  17FCA  move.w   $fb54.w, d0
  17FCE  cmpi.w   #$1a4, d0
  17FD2  bcc.b    loc_1800E
  17FD4  lea.l    tab_dma_segmento1.l, a1
  17FDA  cmpi.w   #$168, d0
  17FDE  bcs.b    loc_17FE6
  17FE0  lea.l    tab_dma_segmento2.l, a1
loc_17FE6:
  17FE6  addi.w   #$a, $fb54.w
  17FEC  move.w   $18018(pc, d0.w), d1
  17FF0  muls.w   #$6, d1
  17FF4  move.l   (a1, d1.w), $fb64.w
  17FFA  move.w   $4(a1, d1.w), $fb68.w
  18000  move.l   $1801a(pc, d0.w), $fb6a.w
  18006  move.l   $1801e(pc, d0.w), $fb6e.w
  1800C  rts      
loc_1800E:
  1800E  clr.b    $fa5a.w
  18012  clr.w    $fb54.w
  18016  rts      
  18018  dc.b     00 30 93 E0 94 00 6B 80 00 80 00 33 93 D0 94 00
  18028  dc.b     6D 40 00 80 00 34 93 B0 94 00 6E E0 00 80 00 35
  18038  dc.b     93 E0 94 00 70 40 00 80 00 A1 93 C0 94 00 72 00
  18048  dc.b     00 80 00 37 93 80 94 01 73 80 00 80 00 36 93 A0
  18058  dc.b     94 01 76 80 00 80 00 38 93 40 94 01 79 C0 00 80
  18068  dc.b     00 39 93 40 94 01 7C 40 00 80 00 3A 93 90 94 01
  18078  dc.b     7E C0 00 80 00 4E 93 10 94 01 41 E0 00 81 00 4F
  18088  dc.b     93 20 94 01 44 00 00 81 00 50 93 C0 94 01 46 40
  18098  dc.b     00 81 00 51 93 50 94 01 49 C0 00 81 00 52 93 10
  180A8  dc.b     94 01 4C 60 00 81 00 53 93 D0 94 00 4E 80 00 81
  180B8  dc.b     00 55 93 E0 94 01 50 20 00 81 00 56 93 A0 94 01
  180C8  dc.b     53 E0 00 81 00 57 93 70 94 01 57 20 00 81 00 58
  180D8  dc.b     93 30 94 01 5A 00 00 81 00 59 93 60 94 01 5C 60
  180E8  dc.b     00 81 00 5A 93 70 94 01 5F 20 00 81 00 A5 93 60
  180F8  dc.b     94 01 62 00 00 81 00 5B 93 C0 94 00 64 C0 00 81
  18108  dc.b     00 5C 93 F0 94 00 66 40 00 81 00 5F 93 E0 94 00
  18118  dc.b     68 20 00 81 00 92 93 30 94 01 73 00 00 81 00 93
  18128  dc.b     93 60 94 01 75 60 00 81 00 94 93 20 94 01 78 20
  18138  dc.b     00 81 00 3F 93 60 94 01 7A 60 00 81 00 40 93 40
  18148  dc.b     94 01 7D 20 00 81 00 41 93 60 94 01 7F A0 00 81
  18158  dc.b     00 A2 93 60 94 01 42 60 00 82 00 9C 93 00 94 01
  18168  dc.b     45 20 00 82 00 9D 93 60 94 01 47 20 00 82 00 9E
  18178  dc.b     93 A0 94 01 49 E0 00 82 00 24 93 10 94 01 69 E0
  18188  dc.b     00 81 00 25 93 F0 94 00 6C 00 00 81 00 26 93 80
  18198  dc.b     94 00 6D E0 00 81 00 27 93 F0 94 00 6E E0 00 81
  181A8  dc.b     00 37 93 80 94 00 70 C0 00 81 00 2C 93 A0 94 00
  181B8  dc.b     71 C0 00 81

sub_181BC:
  181BC  tst.b    $fa5a.w
  181C0  beq.b    loc_181E8
  181C2  lea.l    $c00004.l, a0
  181C8  move.w   #$100, $a11100.l
  181D0  move.l   $fb6a.w, (a0)
  181D4  move.l   $fb64.w, (a0)
  181D8  move.w   $fb68.w, (a0)
  181DC  move.l   $fb6e.w, (a0)
  181E0  move.w   #$0, $a11100.l
loc_181E8:
  181E8  rts      
