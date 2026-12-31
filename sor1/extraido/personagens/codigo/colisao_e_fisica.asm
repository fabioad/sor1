  03B00  bsr.b    loc_03B12
  03B02  jsr      $3b8a(pc)
  03B06  jsr      $3b4e(pc)
  03B0A  jsr      $3c92(pc)
  03B0E  jmp      $3ce2(pc)
loc_03B12:
  03B12  movea.l  $4(a0), a1
  03B16  move.w   $8(a0), d0
  03B1A  adda.w   (a1, d0.w), a1
  03B1E  moveq    #$0, d0
  03B20  move.b   $a(a0), d0
  03B24  add.w    d0, d0
  03B26  move.w   $2(a1, d0.w), d0
  03B2A  bclr.b   #$f, d0
  03B2E  adda.w   d0, a1
  03B30  bne.b    loc_03B40
  03B32  move.b   $1(a1), $2(a0)
  03B38  move.b   $2(a1), $3(a0)
  03B3E  rts      
loc_03B40:
  03B40  move.b   $3(a1), $2(a0)
  03B46  move.b   $4(a1), $3(a0)
  03B4C  rts      
  03B4E  tst.l    $20(a0)
  03B52  beq.b    loc_03B88
  03B54  cmpi.w   #$6, fase.w
  03B5A  beq.b    loc_03B88
  03B5C  jsr      cenario_colisao_le(pc)
  03B60  moveq    #$f8, d1
  03B62  add.w    $18(a0), d1
  03B66  cmp.w    d1, d6
  03B68  bcc.b    loc_03B88
  03B6A  add.w    d7, d7
  03B6C  move.w   $3b74(pc, d7.w), d7
  03B70  jmp      $3b74(pc, d7.w)
        ...
  03B7C  move.l   $20(a0), d4
  03B80  sub.l    d4, $14(a0)
  03B84  clr.l    $20(a0)
loc_03B88:
  03B88  rts      
  03B8A  move.w   $10(a0), d0
  03B8E  move.w   $14(a0), d1
  03B92  lea.l    objetos.w, a1
  03B96  moveq    #$41, d7
loc_03B98:
  03B98  btst.b   #$0, $3a(a1)
  03B9E  beq.b    loc_03BA4
  03BA0  bsr.b    loc_03BAE
  03BA2  bne.b    loc_03BAC
loc_03BA4:
  03BA4  lea.l    $80(a1), a1
  03BA8  dbra     d7, loc_03B98
loc_03BAC:
  03BAC  rts      
loc_03BAE:
  03BAE  cmpi.b   #$1, $0(a0)
  03BB4  bne.b    loc_03BC4
  03BB6  cmpi.b   #$45, $0(a1)
  03BBC  bne.b    loc_03BC4
  03BBE  tst.l    $1c(a1)
  03BC2  bne.b    loc_03BAC
loc_03BC4:
  03BC4  moveq    #$0, d4
  03BC6  cmpi.b   #$11, $0(a1)
  03BCC  beq.b    loc_03C00
  03BCE  cmpi.b   #$19, $0(a1)
  03BD4  beq.b    loc_03C00
  03BD6  moveq    #$8, d4
  03BD8  cmpi.b   #$18, $0(a1)
  03BDE  beq.b    loc_03C00
  03BE0  moveq    #$10, d4
  03BE2  cmpi.b   #$1d, $0(a1)
  03BE8  beq.b    loc_03C00
  03BEA  moveq    #$18, d4
  03BEC  cmpi.b   #$1f, $0(a1)
  03BF2  beq.b    loc_03C00
  03BF4  moveq    #$20, d4
  03BF6  cmpi.b   #$41, $0(a1)
  03BFC  beq.b    loc_03C00
  03BFE  nop      
loc_03C00:
  03C00  lea.l    $3c6a(pc, d4.w), a2
  03C04  move.w   $10(a1), d4
  03C08  add.w    (a2)+, d4
  03C0A  cmp.w    d0, d4
  03C0C  bcc.b    loc_03C66
  03C0E  add.w    (a2)+, d4
  03C10  cmp.w    d4, d0
  03C12  bcc.b    loc_03C66
  03C14  move.w   $14(a1), d4
  03C18  add.w    (a2)+, d4
  03C1A  cmp.w    d1, d4
  03C1C  bcc.b    loc_03C66
  03C1E  add.w    (a2)+, d4
  03C20  cmp.w    d4, d1
  03C22  bcc.b    loc_03C66
  03C24  move.l   $1c(a0), d4
  03C28  sub.l    d4, $10(a0)
  03C2C  move.l   $20(a0), d4
  03C30  sub.l    d4, $14(a0)
  03C34  tst.l    $20(a0)
  03C38  bne.b    loc_03C5A
  03C3A  move.w   $10(a1), d4
  03C3E  cmp.w    $10(a0), d4
  03C42  bcc.b    loc_03C52
  03C44  add.w    -$8(a2), d4
  03C48  add.w    -$6(a2), d4
  03C4C  move.w   d4, $10(a0)
  03C50  bra.b    loc_03C5A
loc_03C52:
  03C52  add.w    -$8(a2), d4
  03C56  move.w   d4, $10(a0)
loc_03C5A:
  03C5A  clr.l    $20(a0)
  03C5E  clr.l    $1c(a0)
  03C62  moveq    #$ff, d6
  03C64  rts      
loc_03C66:
  03C66  moveq    #$0, d6
  03C68  rts      
        ...
  03C92  moveq    #$0, d2
  03C94  moveq    #$f8, d3
  03C96  moveq    #$8, d1
  03C98  tst.w    $1c(a0)
  03C9C  bpl.b    loc_03CA0
  03C9E  neg.w    d1
loc_03CA0:
  03CA0  jsr      $ad30(pc)
  03CA4  add.w    d7, d7
  03CA6  move.w   $3cae(pc, d7.w), d7
  03CAA  jmp      $3cae(pc, d7.w)
        ...
  03CB6  tst.w    d6
  03CB8  bne.b    loc_03CC8
  03CBA  movea.w  $fb56.w, a1
  03CBE  move.l   (a1)+, $10(a0)
  03CC2  move.l   (a1)+, $14(a0)
  03CC6  bra.b    loc_03CD8
loc_03CC8:
  03CC8  move.l   $1c(a0), d4
  03CCC  sub.l    d4, $10(a0)
  03CD0  move.l   $20(a0), d4
  03CD4  sub.l    d4, $14(a0)
loc_03CD8:
  03CD8  clr.l    $1c(a0)
  03CDC  clr.l    $20(a0)
  03CE0  rts      
  03CE2  move.l   $24(a0), d5
  03CE6  bpl.b    loc_03D34
  03CE8  moveq    #$0, d1
  03CEA  moveq    #$0, d2
  03CEC  moveq    #$c0, d3
  03CEE  jsr      $ad30(pc)
  03CF2  add.w    d7, d7
  03CF4  move.w   $3cfc(pc, d7.w), d7
  03CF8  jmp      $3cfc(pc, d7.w)
        ...
  03D04  move.l   $24(a0), d4
  03D08  sub.l    d4, $18(a0)
  03D0C  clr.l    $24(a0)
  03D10  rts      
  03D12  tst.b    $45(a0)
  03D16  beq.b    loc_03D32
  03D18  btst.b   #$5, $55(a0)
  03D1E  beq.b    loc_03D32
  03D20  btst.b   #$0, $54(a0)
  03D26  beq.b    loc_03D32
  03D28  clr.b    $45(a0)
  03D2C  move.b   #$1, $46(a0)
loc_03D32:
  03D32  rts      
loc_03D34:
  03D34  move.b   $30(a0), d0
  03D38  andi.b   #$fe, d0
  03D3C  cmpi.b   #$94, d0
  03D40  beq.b    loc_03D48
  03D42  jsr      cenario_colisao_le(pc)
  03D46  bra.b    loc_03D52
loc_03D48:
  03D48  moveq    #$0, d1
  03D4A  moveq    #$0, d2
  03D4C  moveq    #$18, d3
  03D4E  jsr      $ad30(pc)
loc_03D52:
  03D52  add.w    d7, d7
  03D54  move.w   $3d5c(pc, d7.w), d7
  03D58  jmp      $3d5c(pc, d7.w)
        ...
  03D64  tst.b    $45(a0)
  03D68  beq.b    loc_03D84
  03D6A  btst.b   #$5, $55(a0)
  03D70  beq.b    loc_03D84
  03D72  btst.b   #$0, $54(a0)
  03D78  beq.b    loc_03D84
  03D7A  clr.b    $45(a0)
  03D7E  move.b   #$1, $46(a0)
loc_03D84:
  03D84  move.b   $30(a0), d0
  03D88  andi.b   #$fe, d0
  03D8C  cmpi.b   #$56, d0
  03D90  beq.b    loc_03DDA
  03D92  cmpi.b   #$72, d0
  03D96  beq.b    loc_03DDA
  03D98  cmpi.b   #$76, d0
  03D9C  beq.b    loc_03DDA
  03D9E  cmpi.b   #$80, d0
  03DA2  beq.b    loc_03DDA
  03DA4  cmpi.b   #$82, d0
  03DA8  beq.b    loc_03DDA
  03DAA  cmpi.b   #$84, d0
  03DAE  beq.b    loc_03DDA
  03DB0  cmpi.b   #$88, d0
  03DB4  beq.b    loc_03DDA
  03DB6  cmpi.b   #$8c, d0
  03DBA  beq.b    loc_03DDA
  03DBC  cmpi.b   #$90, d0
  03DC0  beq.b    loc_03DDA
  03DC2  cmpi.b   #$92, d0
  03DC6  beq.b    loc_03DDA
  03DC8  cmpi.b   #$94, d0
  03DCC  beq.b    loc_03DDA
  03DCE  eori.b   #$52, d0
  03DD2  beq.b    loc_03DDA
  03DD4  tst.l    $24(a0)
  03DD8  beq.b    loc_03DDC
loc_03DDA:
  03DDA  rts      
loc_03DDC:
  03DDC  move.w   $4c(a0), d0
  03DE0  beq.b    loc_03E1C
  03DE2  movea.w  d0, a1
  03DE4  cmpi.b   #$1, $0(a1)
  03DEA  bne.b    loc_03E0C
  03DEC  movem.l  a0, -(a7)
  03DF0  movea.w  a1, a0
  03DF2  move.b   $60(a0), d1
  03DF6  beq.b    loc_03E00
  03DF8  moveq    #$30, d0
  03DFA  jsr      $2de6(pc)
  03DFE  bra.b    loc_03E06
loc_03E00:
  03E00  moveq    #$2, d0
  03E02  jsr      $2ee8(pc)
loc_03E06:
  03E06  movem.l  (a7)+, a0
  03E0A  bra.b    loc_03E1C
loc_03E0C:
  03E0C  clr.b    $7d(a0)
  03E10  bset.b   #$1, $37(a0)
  03E16  bset.b   #$2, $37(a1)
loc_03E1C:
  03E1C  clr.l    $1c(a0)
  03E20  move.l   #$18000, $24(a0)
  03E28  moveq    #$52, d0
  03E2A  jsr      $2ee8(pc)
  03E2E  tst.b    $60(a0)
  03E32  beq.b    loc_03E48
  03E34  clr.b    $60(a0)
  03E38  move.l   a0, -(a7)
  03E3A  movea.w  $5e(a0), a0
  03E3E  jsr      $b17e(pc)
  03E42  movea.l  (a7)+, a0
  03E44  clr.w    $5e(a0)
loc_03E48:
  03E48  rts      
  03E4A  move.l   #$10000, d0
  03E50  bra.b    loc_03E58
  03E52  move.l   #$ffff0000, d0
loc_03E58:
  03E58  move.w   $4c(a0), d1
  03E5C  beq.b    loc_03E74
  03E5E  movea.w  d1, a1
  03E60  cmpi.b   #$1, $0(a1)
  03E66  bne.b    loc_03E74
  03E68  bset.b   #$0, $fa75.w
  03E6E  bne.b    loc_03E78
  03E70  add.l    d0, $10(a1)
loc_03E74:
  03E74  add.l    d0, $10(a0)
loc_03E78:
  03E78  bclr.b   #$0, $4b(a0)
  03E7E  tst.w    d6
  03E80  bne.b    loc_03E8C
  03E82  addi.w   #$fff0, $10(a0)
  03E88  move.w   #$a0, d6
loc_03E8C:
  03E8C  move.w   d6, $18(a0)
  03E90  clr.w    $1a(a0)
  03E94  tst.l    $24(a0)
  03E98  beq.w    loc_03DDA
  03E9C  move.b   $30(a0), d0
  03EA0  andi.b   #$fe, d0
  03EA4  cmpi.b   #$56, d0
  03EA8  beq.b    loc_03F02
  03EAA  cmpi.b   #$5c, d0
  03EAE  beq.b    loc_03F24
  03EB0  cmpi.b   #$72, d0
  03EB4  beq.b    loc_03F24
  03EB6  cmpi.b   #$88, d0
  03EBA  beq.b    loc_03F24
  03EBC  cmpi.b   #$94, d0
  03EC0  bne.b    loc_03EDC
  03EC2  moveq    #$f0, d0
  03EC4  cmpi.b   #$2, $50(a0)
  03ECA  bne.b    loc_03ECE
  03ECC  moveq    #$10, d0
loc_03ECE:
  03ECE  btst.b   #$0, $30(a0)
  03ED4  beq.b    loc_03ED8
  03ED6  neg.w    d0
loc_03ED8:
  03ED8  add.w    d0, $10(a0)
loc_03EDC:
  03EDC  andi.b   #$fb, $4b(a0)
  03EE2  clr.b    $56(a0)
  03EE6  moveq    #$a1, d7
  03EE8  jsr      $35d6(pc)
  03EEC  clr.l    $24(a0)
  03EF0  tst.b    $60(a0)
  03EF4  bne.b    loc_03EFC
  03EF6  moveq    #$14, d0
  03EF8  jmp      $2ee8(pc)
loc_03EFC:
  03EFC  moveq    #$40, d0
  03EFE  jmp      $2de6(pc)
loc_03F02:
  03F02  moveq    #$a3, d7
  03F04  jsr      $35d6(pc)
  03F08  addq.b   #$1, $40(a0)
  03F0C  cmpi.b   #$2, $40(a0)
  03F12  bcs.b    loc_03F76
  03F14  clr.l    $24(a0)
  03F18  move.b   #$26, $41(a0)
  03F1E  moveq    #$58, d0
  03F20  jmp      $2ee8(pc)
loc_03F24:
  03F24  bclr.b   #$1, $59(a0)
  03F2A  bclr.b   #$0, $46(a0)
  03F30  bne.b    loc_03EDC
  03F32  addq.b   #$1, $40(a0)
  03F36  cmpi.b   #$1, $40(a0)
  03F3C  bne.b    loc_03F58
  03F3E  bclr.b   #$2, $4b(a0)
  03F44  beq.b    loc_03F58
  03F46  moveq    #$0, d7
  03F48  move.b   $56(a0), d7
  03F4C  clr.b    $56(a0)
  03F50  jsr      $352e(pc)
  03F54  bne.w    loc_033E4
loc_03F58:
  03F58  moveq    #$a3, d7
  03F5A  jsr      $35d6(pc)
  03F5E  cmpi.b   #$2, $40(a0)
  03F64  bcs.b    loc_03F76
  03F66  move.b   #$a, $41(a0)
  03F6C  clr.l    $24(a0)
  03F70  moveq    #$54, d0
  03F72  jmp      $2ee8(pc)
loc_03F76:
  03F76  moveq    #$54, d0
  03F78  move.b   $30(a0), d1
  03F7C  andi.b   #$1, d1
  03F80  add.b    d1, d1
  03F82  add.b    d1, d0
  03F84  move.w   d0, $8(a0)
  03F88  clr.b    $a(a0)
  03F8C  neg.l    $24(a0)
  03F90  move.l   $24(a0), d0
  03F94  asr.l    #$1, d0
  03F96  move.l   d0, $24(a0)
  03F9A  move.b   #$1, $51(a0)
  03FA0  rts      
  03FA2  cmpi.w   #$6, fase.w
  03FA8  bne.b    loc_03FCA
  03FAA  andi.b   #$ef, $1(a0)
  03FB0  btst.b   #$0, $4b(a0)
  03FB6  bne.b    loc_03FCA
  03FB8  jsr      cenario_colisao_le.l
  03FBE  cmpi.w   #$1000, d6
  03FC2  bne.b    loc_03FCA
  03FC4  ori.b    #$10, $1(a0)
loc_03FCA:
  03FCA  rts      
  03FCC  btst.b   #$6, $55(a0)
  03FD2  beq.w    loc_040A4
  03FD6  tst.w    $32(a0)
  03FDA  beq.w    loc_040A4
  03FDE  tst.b    fade_entrada.w
  03FE2  bne.w    loc_040A4
  03FE6  btst.b   #$0, $4b(a0)
  03FEC  bne.w    loc_040A4
  03FF0  cmpi.w   #$6, fase.w
  03FF6  bne.b    loc_04010
  03FF8  tst.b    $fa0d.w
  03FFC  bne.w    loc_040A4
  04000  tst.b    $fa14.w
  04004  bne.w    loc_040A4
  04008  tst.b    $fa15.w
  0400C  bne.w    loc_040A4
loc_04010:
  04010  tst.b    $fa1a.w
  04014  bne.w    loc_040A4
  04018  moveq    #$0, d0
  0401A  lea.l    especiais_p1.w, a1
  0401E  cmpa.w   #$b800, a0
  04022  beq.b    loc_0402A
  04024  moveq    #$1, d0
  04026  lea.l    especiais_p2.w, a1
loc_0402A:
  0402A  tst.b    (a1)
  0402C  beq.b    loc_040A4
  0402E  subq.b   #$1, (a1)
  04030  move.b   d0, $fa1c.w
  04034  jsr      hud_vidas_especiais(pc)
  04038  clr.b    $fa51.w
  0403C  clr.b    $fa41.w
  04040  clr.w    $fb40.w
  04044  clr.b    $fa44.w
  04048  jsr      $9566(pc)
  0404C  move.w   #$101, $fa1a.w
  04052  lea.l    paleta_atual.w, a1
  04056  lea.l    $dd80.w, a2
  0405A  jsr      $10454.l
  04060  cmpi.w   #$2, fase.w
        ...
  04062  ori.b    #$2, d2
  04066  bne.b    loc_0406E
  04068  move.w   #$668, $ddda.w
loc_0406E:
  0406E  cmpi.w   #$6, fase.w
  04074  beq.b    loc_040A4
  04076  clr.l    camera_y.w
  0407A  clr.l    $e10e.w
  0407E  clr.l    $e012.w
  04082  clr.l    $e112.w
  04086  cmpi.w   #$4, fase.w
  0408C  bne.b    loc_040A4
  0408E  move.l   #$fffff800, $e1aa.w
  04096  move.w   #$1428, $e1a8.w
  0409C  move.l   #$0, $e1ae.w
loc_040A4:
  040A4  rts      
  040A6  tst.b    $fa1a.w
  040AA  beq.b    loc_04102
  040AC  tst.l    $24(a0)
  040B0  bne.b    loc_04102
  040B2  btst.b   #$1, $59(a0)
  040B8  bne.b    loc_04102
  040BA  move.w   $10(a0), d0
  040BE  move.w   camera_x.w, d1
  040C2  addi.w   #$160, d1
  040C6  cmp.w    d1, d0
  040C8  bcs.b    loc_04102
  040CA  jsr      cenario_colisao_le(pc)
  040CE  move.w   d6, $18(a0)
  040D2  jsr      objeto_para(pc)
  040D6  andi.b   #$fd, $59(a0)
  040DC  move.b   $30(a0), d0
  040E0  andi.b   #$fe, d0
  040E4  cmpi.b   #$4, d0
  040E8  bcs.b    loc_04100
  040EA  moveq    #$2, d0
  040EC  tst.b    $60(a0)
  040F0  beq.b    loc_040FA
  040F2  moveq    #$30, d0
  040F4  jsr      $2de6(pc)
  040F8  bra.b    loc_040FE
loc_040FA:
  040FA  jsr      $2ee8(pc)
loc_040FE:
  040FE  bsr.b    loc_04104