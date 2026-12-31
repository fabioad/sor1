; 04_colisao_e_golpes: Caixas de golpe, dano, agarrao, corpos arremessados, itens no chao
; ROM 0x048E6 a 0x0574B
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


le_caixa_de_golpe:
  048E6  move.w   $c(a2), d0
  048EA  lea.l    $4940(pc, d0.w), a0
  048EE  adda.w   (a0), a0
  048F0  move.w   $e(a2), d0
  048F4  andi.w   #$fffe, d0
  048F8  sf.b     d1
  048FA  move.w   -$30(a0, d0.w), d2
  048FE  beq.b    loc_0492A
  04900  add.w    d0, d2
  04902  move.w   $18(a2), d0
  04906  add.w    d0, d0
  04908  add.w    d0, d0
  0490A  add.w    d0, d2
  0490C  move.b   -$32(a0, d2.w), d3
  04910  move.w   #$200, d7
  04914  move.b   -$31(a0, d2.w), d7
  04918  move.b   -$34(a0, d2.w), d1
  0491C  move.b   -$33(a0, d2.w), d2
  04920  cmpi.b   #$20, d7
  04924  bcs.b    loc_0492A
  04926  addi.w   #$200, d7
loc_0492A:
  0492A  ext.w    d1
  0492C  add.w    d1, d1
  0492E  ext.w    d2
  04930  ext.w    d3
  04932  move.w   d1, $62(a2)
  04936  move.w   d2, $64(a2)
  0493A  move.w   d3, $28(a2)
  0493E  rts
  04940  dc       dac0 dc86 de58 e042 e0ac e0aa e0fe e146 e1b0 e1dc e614 e57a e232 e33e e74a e3fc
  04960  dc       e42c e2c0 e3a2 e4a2 e73e e73c e650 e738 e672 e70a e55c e576 e616 e72a

procura_objeto_no_chao:
  0497C  move.w   #$5, d6
  04980  lea.l    $f700.w, a3
loc_04984:
  04984  btst.b   #$7, $32(a3)
  0498A  beq.w    loc_04A8A
  0498E  btst.b   #$0, $32(a3)
  04994  bne.w    loc_04A8A
  04998  btst.b   #$7, $49(a3)
  0499E  beq.w    loc_04A8A
  049A2  tst.w    $5e(a3)
  049A6  bne.w    loc_04A8A
  049AA  bsr.w    rotina_053EA
  049AE  bcc.w    loc_04A8A
  049B2  move.w   $2(a3), d0
  049B6  add.w    $66(a3), d0
  049BA  move.w   $2(a2), d1
  049BE  sub.w    $66(a2), d1
  049C2  sub.w    d1, d0
  049C4  bmi.w    loc_04A8A
  049C8  move.w   $66(a2), d1
  049CC  add.w    d1, d1
  049CE  add.w    $66(a3), d1
  049D2  add.w    $66(a3), d1
  049D6  cmp.w    d1, d0
  049D8  bpl.w    loc_04A8A
  049DC  cmpi.w   #$8c, $c(a3)
  049E2  bcs.b    loc_04A18
  049E4  cmpi.w   #$94, $c(a3)
  049EA  bhi.b    loc_04A18
  049EC  move.w   $c(a3), d0
  049F0  subi.w   #$8c, d0
  049F4  lea.l    $4a0e(pc, d0.w), a0
  049F8  adda.w   (a0), a0
  049FA  jsr      (a0)
  049FC  clr.w    $0(a3)
  04A00  sf.b     $49(a3)
  04A04  sf.b     $1e(a3)
  04A08  ori.b    #$1, ccr
  04A0C  rts
  04A0E  dc       008a 009e 00b2 00c6 00e6
loc_04A18:
  04A18  bset.b   #$0, $32(a2)
  04A1E  beq.b    loc_04A64
  04A20  movea.l  $34(a2), a0
  04A24  bclr.b   #$0, $32(a0)
  04A2A  move.l   $20(a3), $20(a0)
  04A30  move.l   $24(a3), $24(a0)
  04A36  clr.l    $5e(a0)
  04A3A  clr.l    $5a(a0)
  04A3E  move.w   #$16, $e(a0)
  04A44  subq.w   #$1, $72(a0)
  04A48  bmi.b    loc_04A52
  04A4A  move.w   #$8, $0(a0)
  04A50  bra.b    loc_04A64
loc_04A52:
  04A52  move.w   #$a, $0(a0)
  04A58  bclr.b   #$7, $49(a0)
  04A5E  move.w   #$3c, $72(a0)
loc_04A64:
  04A64  bset.b   #$0, $32(a3)
  04A6A  move.w   $c(a3), $38(a2)
  04A70  move.l   a2, $34(a3)
  04A74  move.l   a3, $34(a2)
  04A78  move.w   #$2, $0(a3)
  04A7E  bclr.b   #$1, $32(a3)
  04A84  ori.b    #$1, ccr
  04A88  rts
loc_04A8A:
  04A8A  lea.l    $80(a3), a3
  04A8E  dbra     d6, loc_04984
  04A92  andi.b   #$fe, ccr
  04A96  rts
  04A98  lea.l    $4b13(pc), a1
  04A9C  bsr.w    soma_pontos_bcd
  04AA0  move.l   #$429, d0
  04AA6  moveq    #$0, d1
  04AA8  jmp      som_toca.l
  04AAE  lea.l    $4b17(pc), a1
  04AB2  bsr.w    soma_pontos_bcd
  04AB6  move.l   #$429, d0
  04ABC  moveq    #$0, d1
  04ABE  jmp      som_toca.l
  04AC4  addq.w   #$1, $82(a2)
  04AC8  bsr.w    rotina_01CC4
  04ACC  move.l   #$428, d0
  04AD2  moveq    #$0, d1
  04AD4  jmp      som_toca.l
  04ADA  addi.w   #$20, $80(a2)
  04AE0  cmpi.w   #$68, $80(a2)
  04AE6  bls.b    loc_04AEE
  04AE8  move.w   #$68, $80(a2)
loc_04AEE:
  04AEE  move.l   #$427, d0
  04AF4  moveq    #$0, d1
  04AF6  jmp      som_toca.l
  04AFC  move.w   #$68, $80(a2)
  04B02  move.l   #$427, d0
  04B08  moveq    #$0, d1
  04B0A  jmp      som_toca.l
  04B10  dc       0010 0000 0050 0000

rotina_04B18:
  04B18  cmpa.l   #$fffff700, a2
  04B1E  bcs.b    loc_04B26
  04B20  andi.b   #$fe, ccr
  04B24  rts
loc_04B26:
  04B26  move.w   #$5, d6
  04B2A  lea.l    $f700.w, a3
loc_04B2E:
  04B2E  btst.b   #$7, $48(a2)
  04B34  bne.w    loc_04B84
  04B38  btst.b   #$6, $32(a3)
  04B3E  beq.w    loc_04B84
  04B42  btst.b   #$7, $49(a3)
  04B48  beq.w    loc_04B84
  04B4C  bsr.w    rotina_053EA
  04B50  bcc.w    loc_04B84
  04B54  move.w   $2(a3), d0
  04B58  add.w    $66(a3), d0
  04B5C  move.w   $2(a2), d1
  04B60  sub.w    $66(a2), d1
  04B64  sub.w    d1, d0
  04B66  bmi.w    loc_04B84
  04B6A  move.w   $66(a2), d1
  04B6E  add.w    d1, d1
  04B70  add.w    $66(a3), d1
  04B74  add.w    $66(a3), d1
  04B78  cmp.w    d1, d0
  04B7A  bpl.w    loc_04B84
  04B7E  ori.b    #$1, ccr
  04B82  rts
loc_04B84:
  04B84  lea.l    $80(a3), a3
  04B88  dbra     d6, loc_04B2E
  04B8C  andi.b   #$fe, ccr
  04B90  rts

golpe_de_projetil:
  04B92  move.w   #$1, d6
  04B96  btst.b   #$1, $32(a2)
  04B9C  bne.b    loc_04BA2
  04B9E  move.w   #$7, d6
loc_04BA2:
  04BA2  lea.l    $ef00.w, a3
loc_04BA6:
  04BA6  cmpa.l   $34(a2), a3
  04BAA  beq.w    loc_04CB4
  04BAE  tst.w    $50(a3)
  04BB2  bne.w    loc_04CB4
  04BB6  btst.b   #$7, $49(a3)
  04BBC  beq.w    loc_04CB4
  04BC0  bsr.w    rotina_053EA
  04BC4  bcc.w    loc_04CB4
  04BC8  move.w   $2(a3), d0
  04BCC  add.w    $66(a3), d0
  04BD0  move.w   $2(a2), d1
  04BD4  sub.w    $66(a2), d1
  04BD8  sub.w    d1, d0
  04BDA  bmi.w    loc_04CB4
  04BDE  move.w   $66(a2), d1
  04BE2  add.w    d1, d1
  04BE4  add.w    $66(a3), d1
  04BE8  add.w    $66(a3), d1
  04BEC  cmp.w    d1, d0
  04BEE  bpl.w    loc_04CB4
  04BF2  move.w   $6(a3), d0
  04BF6  add.w    $68(a3), d0
  04BFA  move.w   $6(a2), d1
  04BFE  sub.w    $68(a2), d1
  04C02  sub.w    d1, d0
  04C04  bmi.w    loc_04CB4
  04C08  move.w   $68(a2), d1
  04C0C  add.w    d1, d1
  04C0E  add.w    $68(a3), d1
  04C12  tst.w    $5e(a3)
  04C16  bne.b    loc_04C1C
  04C18  add.w    $68(a3), d1
loc_04C1C:
  04C1C  cmp.w    d1, d0
  04C1E  bpl.w    loc_04CB4
  04C22  bset.b   #$2, $49(a3)
  04C28  move.w   $28(a2), d0
  04C2C  cmpi.w   #$2, $fc18.w
  04C32  beq.b    loc_04C4C
  04C34  cmpa.l   #$fffff000, a3
  04C3A  bhi.b    loc_04C4C
  04C3C  cmpi.l   #$fffff000, $34(a2)
  04C44  bhi.b    loc_04C4C
  04C46  asr.w    #$2, d0
  04C48  move.w   d0, $28(a2)
loc_04C4C:
  04C4C  andi.w   #$7f, d0
  04C50  lsr.w    #$2, d0
  04C52  addq.w   #$4, d0
  04C54  cmpi.w   #$8, d0
  04C58  bls.b    loc_04C5E
  04C5A  move.w   #$8, d0
loc_04C5E:
  04C5E  add.w    d0, $16(a2)
  04C62  add.w    d0, $16(a3)
  04C66  move.b   d0, $4a(a2)
  04C6A  move.b   d0, $4a(a3)
  04C6E  bclr.b   #$0, $49(a3)
  04C74  btst.b   #$0, $f(a2)
  04C7A  bne.b    loc_04C82
  04C7C  bset.b   #$0, $49(a3)
loc_04C82:
  04C82  bset.b   #$3, $49(a2)
  04C88  bset.b   #$6, $49(a3)
  04C8E  move.w   #$703, $6c(a2)
  04C94  move.w   d0, $8e(a3)
  04C98  clr.w    $6e(a2)
  04C9C  clr.w    $70(a2)
  04CA0  move.l   $34(a2), $86(a3)
  04CA6  move.l   #$42f, d0
  04CAC  moveq    #$0, d1
  04CAE  jmp      som_toca.l
loc_04CB4:
  04CB4  lea.l    $100(a3), a3
  04CB8  dbra     d6, loc_04BA6
  04CBC  rts

rotina_04CBE:
  04CBE  sf.b     d4
  04CC0  bsr.w    le_caixa_de_golpe
  04CC4  or.w     d1, d2
  04CC6  beq.w    loc_04E96
  04CCA  move.w   #$7, d6
  04CCE  lea.l    $ef00.w, a3
loc_04CD2:
  04CD2  cmpa.l   a2, a3
  04CD4  beq.w    loc_04E8E
  04CD8  tst.w    $50(a3)
  04CDC  bne.w    loc_04E8E
  04CE0  btst.b   #$7, $49(a3)
  04CE6  beq.w    loc_04E8E
  04CEA  bsr.w    rotina_053EA
  04CEE  bcc.w    loc_04E8E
  04CF2  move.w   $62(a2), d3
  04CF6  move.b   $49(a3), d5
  04CFA  btst.b   #$0, $f(a2)
  04D00  bne.b    loc_04D18
  04D02  bset.b   #$0, d5
  04D06  clr.w    d1
  04D08  btst.b   #$f, d3
  04D0C  beq.b    loc_04D2C
  04D0E  neg.w    d3
  04D10  move.w   d3, d1
  04D12  bchg.b   #$0, d5
  04D16  bra.b    loc_04D2C
loc_04D18:
  04D18  bclr.b   #$0, d5
  04D1C  move.w   d3, d1
  04D1E  btst.b   #$f, d3
  04D22  beq.b    loc_04D2C
  04D24  neg.w    d3
  04D26  clr.w    d1
  04D28  bchg.b   #$0, d5
loc_04D2C:
  04D2C  cmpi.w   #$0, $c(a2)
  04D32  bne.b    loc_04D42
  04D34  move.w   $e(a2), d0
  04D38  andi.w   #$fffe, d0
  04D3C  cmpi.w   #$52, d0
  04D40  beq.b    loc_04D58
loc_04D42:
  04D42  cmpi.w   #$6, $c(a2)
  04D48  bne.b    loc_04D5C
  04D4A  move.w   $e(a2), d0
  04D4E  andi.w   #$fffe, d0
  04D52  cmpi.w   #$32, d0
  04D56  bne.b    loc_04D5C
loc_04D58:
  04D58  bchg.b   #$0, d5
loc_04D5C:
  04D5C  add.w    $2(a2), d1
  04D60  move.w   $2(a3), d0
  04D64  move.w   $66(a3), d2
  04D68  sub.w    d2, d0
  04D6A  sub.w    d0, d1
  04D6C  bmi.w    loc_04E8E
  04D70  add.w    d2, d2
  04D72  add.w    d3, d2
  04D74  cmp.w    d2, d1
  04D76  bpl.w    loc_04E8E
  04D7A  move.w   $6(a2), d1
  04D7E  sub.w    $64(a2), d1
  04D82  move.w   $24(a2), d2
  04D86  add.w    $5e(a3), d2
  04D8A  move.w   d2, d3
  04D8C  tst.w    $5e(a3)
  04D90  beq.b    loc_04D9A
  04D92  move.w   $68(a3), d0
  04D96  lsr.w    #$1, d0
  04D98  sub.w    d0, d3
loc_04D9A:
  04D9A  cmp.w    d3, d1
  04D9C  bgt.w    loc_04E8E
  04DA0  sub.w    $68(a3), d2
  04DA4  cmp.w    d2, d1
  04DA6  blt.w    loc_04E8E
  04DAA  move.b   d5, $49(a3)
  04DAE  cmpa.l   $86(a2), a3
  04DB2  beq.b    loc_04DBA
  04DB4  cmpa.l   $8a(a3), a2
  04DB8  bne.b    loc_04DC4
loc_04DBA:
  04DBA  btst.b   #$1, $49(a2)
  04DC0  bne.w    loc_04E8E
loc_04DC4:
  04DC4  bset.b   #$2, $49(a3)
  04DCA  move.w   $28(a2), d4
  04DCE  cmpi.w   #$2, $fc18.w
  04DD4  beq.b    loc_04DE8
  04DD6  cmpa.l   #$fffff000, a3
  04DDC  bhi.b    loc_04DE8
  04DDE  asr.w    #$2, d4
  04DE0  andi.w   #$ff9f, d4
  04DE4  move.w   d4, $28(a2)
loc_04DE8:
  04DE8  andi.w   #$7f, d4
  04DEC  lsr.w    #$2, d4
  04DEE  addq.w   #$4, d4
  04DF0  cmpi.w   #$8, d4
  04DF4  bls.b    loc_04DFA
  04DF6  move.w   #$8, d4
loc_04DFA:
  04DFA  add.w    d4, $16(a3)
  04DFE  move.b   d4, $4a(a3)
  04E02  bset.b   #$3, $49(a2)
  04E08  move.w   $28(a2), d0
  04E0C  bpl.b    loc_04E14
  04E0E  bset.b   #$6, $49(a3)
loc_04E14:
  04E14  andi.w   #$7f, d0
  04E18  move.w   #$303, $6c(a2)
  04E1E  cmpi.w   #$8, d0
  04E22  bcs.b    loc_04E2A
  04E24  move.w   #$703, $6c(a2)
loc_04E2A:
  04E2A  move.w   d0, $8e(a3)
  04E2E  move.w   $62(a2), $6e(a2)
  04E34  move.w   $64(a2), $70(a2)
  04E3A  btst.b   #$0, $48(a3)
  04E40  beq.w    loc_04E52
  04E44  move.w   #$b03, $6c(a2)
  04E4A  move.l   #$42a, d0
  04E50  bra.b    loc_04E56
loc_04E52:
  04E52  moveq    #$0, d0
  04E54  move.w   d7, d0
loc_04E56:
  04E56  moveq    #$0, d1
  04E58  jsr      som_toca.l
  04E5E  move.w   $28(a2), d0
  04E62  andi.w   #$3c, d0
  04E66  lea.l    $4f75(pc), a1
  04E6A  lea.l    (a1, d0.w), a1
  04E6E  bsr.w    soma_pontos_bcd
  04E72  move.l   a3, $86(a2)
  04E76  clr.l    $8a(a2)
  04E7A  move.l   a2, $8a(a3)
  04E7E  clr.l    $86(a3)
  04E82  tst.w    $5e(a3)
  04E86  beq.b    loc_04E8E
  04E88  bset.b   #$6, $49(a3)
loc_04E8E:
  04E8E  lea.l    $100(a3), a3
  04E92  dbra     d6, loc_04CD2
loc_04E96:
  04E96  tst.b    d4
  04E98  beq.b    loc_04EA8
  04E9A  add.w    d4, $16(a2)
  04E9E  move.b   d4, $4a(a2)
  04EA2  bset.b   #$1, $49(a2)
loc_04EA8:
  04EA8  move.w   #$5, d6
  04EAC  lea.l    $f700.w, a3
loc_04EB0:
  04EB0  btst.b   #$6, $32(a3)
  04EB6  beq.w    loc_04F68
  04EBA  btst.b   #$7, $49(a3)
  04EC0  beq.w    loc_04F68
  04EC4  bsr.w    rotina_053EA
  04EC8  bcc.w    loc_04F68
  04ECC  move.w   $62(a2), d3
  04ED0  move.b   $49(a3), d5
  04ED4  btst.b   #$0, $f(a2)
  04EDA  bne.b    loc_04EF2
  04EDC  bset.b   #$0, d5
  04EE0  clr.w    d1
  04EE2  btst.b   #$f, d3
  04EE6  beq.b    loc_04F06
  04EE8  neg.w    d3
  04EEA  move.w   d3, d1
  04EEC  bchg.b   #$0, d5
  04EF0  bra.b    loc_04F06
loc_04EF2:
  04EF2  bclr.b   #$0, d5
  04EF6  move.w   d3, d1
  04EF8  btst.b   #$f, d3
  04EFC  beq.b    loc_04F06
  04EFE  neg.w    d3
  04F00  clr.w    d1
  04F02  bchg.b   #$0, d5
loc_04F06:
  04F06  move.b   d5, $49(a3)
  04F0A  add.w    $2(a2), d1
  04F0E  move.w   $2(a3), d0
  04F12  move.w   $66(a3), d2
  04F16  sub.w    d2, d0
  04F18  sub.w    d0, d1
  04F1A  bmi.w    loc_04F68
  04F1E  add.w    d2, d2
  04F20  add.w    d3, d2
  04F22  cmp.w    d2, d1
  04F24  bpl.w    loc_04F68
  04F28  bset.b   #$2, $49(a3)
  04F2E  addq.w   #$6, $16(a2)
  04F32  addq.w   #$6, $16(a3)
  04F36  move.b   #$6, $4a(a2)
  04F3C  move.b   #$6, $4a(a3)
  04F42  bset.b   #$3, $49(a2)
  04F48  move.w   #$703, $6c(a2)
  04F4E  move.w   $62(a2), $6e(a2)
  04F54  move.w   $64(a2), $70(a2)
  04F5A  move.l   #$203, d0
  04F60  moveq    #$0, d1
  04F62  jmp      som_toca.l
loc_04F68:
  04F68  lea.l    $80(a3), a3
  04F6C  dbra     d6, loc_04EB0
  04F70  rts
  04F72  dc       0000 1000 0000 2000 0000 3000 0000 4000 0000 5000 0000 6000 0000 7000 0000 8000
  04F92  dc       0000 9000 0001 0000 0001 5000 0002 0000 0002 5000 0003 0000 0004 0000 0005 0000

aplica_golpe:
  04FB2  sf.b     d4
  04FB4  bsr.w    le_caixa_de_golpe
  04FB8  or.w     d1, d2
  04FBA  beq.w    loc_05126
  04FBE  move.w   #$1, d6
  04FC2  lea.l    $ef00.w, a3
loc_04FC6:
  04FC6  tst.w    $50(a3)
  04FCA  bne.w    loc_0511E
  04FCE  btst.b   #$7, $49(a3)
  04FD4  beq.w    loc_0511E
  04FD8  bsr.w    rotina_053EA
  04FDC  bcc.w    loc_0511E
  04FE0  move.w   $62(a2), d3
  04FE4  move.b   $49(a3), d5
  04FE8  btst.b   #$0, $f(a2)
  04FEE  bne.b    loc_05006
  04FF0  bset.b   #$0, d5
  04FF4  clr.w    d1
  04FF6  btst.b   #$f, d3
  04FFA  beq.b    loc_0501A
  04FFC  neg.w    d3
  04FFE  move.w   d3, d1
  05000  bchg.b   #$0, d5
  05004  bra.b    loc_0501A
loc_05006:
  05006  bclr.b   #$0, d5
  0500A  move.w   d3, d1
  0500C  btst.b   #$f, d3
  05010  beq.b    loc_0501A
  05012  neg.w    d3
  05014  clr.w    d1
  05016  bchg.b   #$0, d5
loc_0501A:
  0501A  add.w    $2(a2), d1
  0501E  move.w   $2(a3), d0
  05022  move.w   $66(a3), d2
  05026  sub.w    d2, d0
  05028  sub.w    d0, d1
  0502A  bmi.w    loc_0511E
  0502E  add.w    d2, d2
  05030  add.w    d3, d2
  05032  cmp.w    d2, d1
  05034  bpl.w    loc_0511E
  05038  move.w   $6(a2), d1
  0503C  sub.w    $64(a2), d1
  05040  move.w   $24(a2), d2
  05044  add.w    $5e(a3), d2
  05048  move.w   d2, d3
  0504A  tst.w    $5e(a3)
  0504E  beq.b    loc_05058
  05050  move.w   $68(a3), d0
  05054  lsr.w    #$1, d0
  05056  sub.w    d0, d3
loc_05058:
  05058  cmp.w    d3, d1
  0505A  bgt.w    loc_0511E
  0505E  sub.w    $68(a3), d2
  05062  cmp.w    d2, d1
  05064  blt.w    loc_0511E
  05068  move.b   d5, $49(a3)
  0506C  cmpa.l   $86(a2), a3
  05070  beq.b    loc_05078
  05072  cmpa.l   $8a(a3), a2
  05076  bne.b    loc_05082
loc_05078:
  05078  btst.b   #$1, $49(a2)
  0507E  bne.w    loc_0511E
loc_05082:
  05082  bset.b   #$2, $49(a3)
  05088  move.w   $28(a2), d4
  0508C  andi.w   #$7f, d4
  05090  lsr.w    #$2, d4
  05092  addq.w   #$4, d4
  05094  cmpi.w   #$8, d4
  05098  bls.b    loc_0509E
  0509A  move.w   #$8, d4
loc_0509E:
  0509E  add.w    d4, $16(a3)
  050A2  move.b   d4, $4a(a3)
  050A6  bset.b   #$3, $49(a2)
  050AC  move.w   $28(a2), d0
  050B0  bpl.b    loc_050B8
  050B2  bset.b   #$6, $49(a3)
loc_050B8:
  050B8  andi.w   #$7f, d0
  050BC  move.w   #$303, $6c(a2)
  050C2  cmpi.w   #$8, d0
  050C6  bls.b    loc_050CE
  050C8  move.w   #$703, $6c(a2)
loc_050CE:
  050CE  move.w   d0, $8e(a3)
  050D2  move.w   $62(a2), $6e(a2)
  050D8  move.w   $64(a2), $70(a2)
  050DE  btst.b   #$0, $48(a3)
  050E4  beq.w    loc_050F6
  050E8  move.w   #$b03, $6c(a2)
  050EE  move.l   #$42a, d0
  050F4  bra.b    loc_050FA
loc_050F6:
  050F6  moveq    #$0, d0
  050F8  move.w   d7, d0
loc_050FA:
  050FA  moveq    #$0, d1
  050FC  jsr      som_toca.l
  05102  move.l   a3, $86(a2)
  05106  clr.l    $8a(a2)
  0510A  move.l   a2, $8a(a3)
  0510E  clr.l    $86(a3)
  05112  tst.w    $5e(a3)
  05116  beq.b    loc_0511E
  05118  bset.b   #$6, $49(a3)
loc_0511E:
  0511E  lea.l    $100(a3), a3
  05122  dbra     d6, loc_04FC6
loc_05126:
  05126  tst.b    d4
  05128  beq.b    loc_05138
  0512A  add.w    d4, $16(a2)
  0512E  move.b   d4, $4a(a2)
  05132  bset.b   #$1, $49(a2)
loc_05138:
  05138  rts

golpe_do_corpo_arremessado:
  0513A  move.w   #$7, d6
  0513E  lea.l    $ef00.w, a3
loc_05142:
  05142  cmpa.l   a2, a3
  05144  beq.w    loc_05210
  05148  tst.w    $50(a3)
  0514C  bne.w    loc_05210
  05150  btst.b   #$7, $49(a3)
  05156  beq.w    loc_05210
  0515A  bsr.w    rotina_053EA
  0515E  bcc.w    loc_05210
  05162  cmpa.l   $8a(a2), a3
  05166  beq.w    loc_05210
  0516A  move.w   $2(a2), d1
  0516E  move.w   $2(a3), d0
  05172  move.w   $66(a3), d2
  05176  sub.w    d2, d0
  05178  sub.w    d0, d1
  0517A  bmi.w    loc_05210
  0517E  add.w    d2, d2
  05180  cmp.w    d2, d1
  05182  bpl.w    loc_05210
  05186  move.w   $6(a2), d1
  0518A  move.w   $6(a3), d0
  0518E  move.w   $68(a3), d2
  05192  sub.w    d2, d0
  05194  sub.w    d0, d1
  05196  bmi.w    loc_05210
  0519A  cmp.w    d2, d1
  0519C  bpl.w    loc_05210
  051A0  bclr.b   #$0, $49(a3)
  051A6  btst.b   #$0, $f(a2)
  051AC  bne.w    loc_051B6
  051B0  bset.b   #$0, $49(a3)
loc_051B6:
  051B6  bset.b   #$2, $49(a3)
  051BC  bset.b   #$6, $49(a3)
  051C2  move.w   #$10, $8e(a3)
  051C8  movea.l  $8a(a2), a4
  051CC  cmpi.w   #$0, $c(a4)
  051D2  bne.b    loc_051DA
  051D4  move.w   #$20, $8e(a3)
loc_051DA:
  051DA  addq.w   #$8, $16(a3)
  051DE  move.b   #$8, $4a(a3)
  051E4  cmpi.w   #$a, $0(a2)
  051EA  bne.b    loc_051F6
  051EC  addq.w   #$8, $16(a2)
  051F0  move.b   #$8, $4a(a2)
loc_051F6:
  051F6  move.l   #$425, d0
  051FC  moveq    #$0, d1
  051FE  jsr      som_toca.l
  05204  move.l   $8a(a2), $8a(a3)
  0520A  clr.l    $86(a3)
  0520E  rts
loc_05210:
  05210  lea.l    $100(a3), a3
  05214  dbra     d6, loc_05142
  05218  move.w   #$5, d6
  0521C  lea.l    $f700.w, a3
loc_05220:
  05220  btst.b   #$6, $32(a3)
  05226  beq.w    loc_052AA
  0522A  btst.b   #$7, $49(a3)
  05230  beq.w    loc_052AA
  05234  bsr.w    rotina_053EA
  05238  bcc.w    loc_052AA
  0523C  move.w   $2(a3), d0
  05240  add.w    $66(a3), d0
  05244  move.w   $2(a2), d1
  05248  sub.w    $66(a2), d1
  0524C  sub.w    d1, d0
  0524E  bmi.w    loc_052AA
  05252  move.w   $66(a2), d1
  05256  add.w    d1, d1
  05258  add.w    $66(a3), d1
  0525C  add.w    $66(a3), d1
  05260  cmp.w    d1, d0
  05262  bpl.w    loc_052AA
  05266  bset.b   #$2, $49(a3)
  0526C  addq.w   #$6, $16(a3)
  05270  move.b   #$6, $4a(a3)
  05276  cmpi.w   #$a, $0(a2)
  0527C  bne.b    loc_05288
  0527E  addq.w   #$6, $16(a2)
  05282  move.b   #$6, $4a(a2)
loc_05288:
  05288  bclr.b   #$0, $49(a3)
  0528E  btst.b   #$0, $f(a2)
  05294  bne.b    loc_0529C
  05296  bset.b   #$0, $49(a3)
loc_0529C:
  0529C  move.l   #$203, d0
  052A2  moveq    #$0, d1
  052A4  jmp      som_toca.l
loc_052AA:
  052AA  lea.l    $80(a3), a3
  052AE  dbra     d6, loc_05220
  052B2  rts

rotina_052B4:
  052B4  move.w   #$7, d6
  052B8  lea.l    $ef00.w, a3
loc_052BC:
  052BC  cmpa.l   a2, a3
  052BE  beq.w    loc_05348
  052C2  tst.w    $50(a3)
  052C6  bne.w    loc_05348
  052CA  btst.b   #$7, $49(a3)
  052D0  beq.w    loc_05348
  052D4  btst.b   #$4, $49(a3)
  052DA  bne.w    loc_05348
  052DE  btst.b   #$5, $49(a3)
  052E4  bne.w    loc_05348
  052E8  tst.w    $5e(a3)
  052EC  bne.w    loc_05348
  052F0  bsr.w    rotina_053EA
  052F4  bcc.w    loc_05348
  052F8  move.w   $2(a2), d1
  052FC  move.w   $2(a3), d0
  05300  move.w   $66(a3), d2
  05304  sub.w    d2, d0
  05306  sub.w    d0, d1
  05308  bmi.w    loc_05348
  0530C  add.w    d2, d2
  0530E  cmp.w    d2, d1
  05310  bpl.w    loc_05348
  05314  bclr.b   #$0, $49(a3)
  0531A  btst.b   #$0, $f(a2)
  05320  bne.w    loc_0532A
  05324  bset.b   #$0, $49(a3)
loc_0532A:
  0532A  bset.b   #$5, $49(a2)
  05330  bset.b   #$4, $49(a3)
  05336  move.l   a3, $86(a2)
  0533A  clr.l    $8a(a2)
  0533E  move.l   a2, $8a(a3)
  05342  clr.l    $86(a3)
  05346  rts
loc_05348:
  05348  lea.l    $100(a3), a3
  0534C  dbra     d6, loc_052BC
  05350  rts
  05352  move.w   #$1, d6
  05356  lea.l    $ef00.w, a3
loc_0535A:
  0535A  tst.w    $50(a3)
  0535E  bne.w    loc_053E0
  05362  btst.b   #$7, $49(a3)
  05368  beq.w    loc_053E0
  0536C  btst.b   #$4, $49(a3)
  05372  bne.w    loc_053E0
  05376  btst.b   #$5, $49(a3)
  0537C  bne.w    loc_053E0
  05380  tst.w    $5e(a3)
  05384  bne.w    loc_053E0
  05388  bsr.w    rotina_053EA
  0538C  bcc.w    loc_053E0
  05390  move.w   $2(a2), d1
  05394  move.w   $2(a3), d0
  05398  move.w   $66(a3), d2
  0539C  sub.w    d2, d0
  0539E  sub.w    d0, d1
  053A0  bmi.w    loc_053E0
  053A4  add.w    d2, d2
  053A6  cmp.w    d2, d1
  053A8  bpl.w    loc_053E0
  053AC  bclr.b   #$0, $49(a3)
  053B2  btst.b   #$0, $f(a2)
  053B8  bne.w    loc_053C2
  053BC  bset.b   #$0, $49(a3)
loc_053C2:
  053C2  bset.b   #$5, $49(a2)
  053C8  bset.b   #$4, $49(a3)
  053CE  move.l   a3, $86(a2)
  053D2  clr.l    $8a(a2)
  053D6  move.l   a2, $8a(a3)
  053DA  clr.l    $86(a3)
  053DE  rts
loc_053E0:
  053E0  lea.l    $100(a3), a3
  053E4  dbra     d6, loc_0535A
  053E8  rts

rotina_053EA:
  053EA  move.w   $6a(a2), d1
  053EE  move.w   d1, d3
  053F0  add.w    $24(a2), d1
  053F4  move.w   $24(a3), d0
  053F8  move.w   $6a(a3), d2
  053FC  sub.w    d2, d0
  053FE  sub.w    d0, d1
  05400  bmi.w    loc_05414
  05404  add.w    d2, d2
  05406  add.w    d3, d3
  05408  add.w    d3, d2
  0540A  cmp.w    d2, d1
  0540C  bgt.b    loc_05414
  0540E  ori.b    #$1, ccr
  05412  rts
loc_05414:
  05414  andi.b   #$fe, ccr
  05418  rts

recebe_golpe:
  0541A  move.b   $49(a2), d6
  0541E  btst.b   #$2, d6
  05422  bne.b    loc_05426
  05424  rts
loc_05426:
  05426  tst.b    $1f(a2)
  0542A  ble.b    loc_05430
  0542C  bsr.w    apaga_elos
loc_05430:
  05430  andi.b   #$1, $48(a2)
  05436  bclr.b   #$2, $49(a2)
  0543C  bclr.b   #$5, $49(a2)
  05442  move.w   #$ffff, $10(a2)
  05448  move.b   d6, d1
  0544A  andi.w   #$1, d1
  0544E  btst.b   #$0, $48(a2)
  05454  bne.w    loc_054DC
  05458  movea.l  $8a(a2), a3
  0545C  move.w   $8e(a2), d0
  05460  sub.w    d0, $80(a2)
  05464  ble.b    loc_054E0
loc_05466:
  05466  btst.b   #$6, d6
  0546A  bne.b    loc_05498
  0546C  ori.w    #$10, d1
  05470  cmpi.w   #$0, $c(a3)
  05476  bne.b    loc_05480
  05478  btst.b   #$0, $9b(a3)
  0547E  bne.b    loc_05488
loc_05480:
  05480  btst.b   #$4, $49(a2)
  05486  bne.b    loc_0548A
loc_05488:
  05488  addq.w   #$2, d1
loc_0548A:
  0548A  move.w   d1, $e(a2)
  0548E  move.w   #$4, $0(a2)
  05494  addq.w   #$4, a7
  05496  rts
loc_05498:
  05498  btst.b   #$4, d6
  0549C  beq.b    loc_054AA
  0549E  bclr.b   #$4, $49(a2)
  054A4  bclr.b   #$5, $49(a3)
loc_054AA:
  054AA  ori.w    #$14, d1
  054AE  move.w   d1, $e(a2)
  054B2  bclr.b   #$6, $49(a2)
  054B8  bclr.b   #$7, $49(a2)
  054BE  sf.b     $48(a2)
  054C2  move.w   #$a, $0(a2)
  054C8  move.w   #$2, $92(a2)
  054CE  move.l   #$fffac400, $2e(a2)
  054D6  jsr      pega_objeto.l
loc_054DC:
  054DC  addq.w   #$4, a7
  054DE  rts
loc_054E0:
  054E0  cmpi.w   #$6, $c(a2)
  054E6  bls.b    loc_05502
  054E8  tst.w    $82(a2)
  054EC  beq.b    loc_05502
  054EE  subq.w   #$1, $82(a2)
  054F2  addi.w   #$68, $80(a2)
  054F8  move.w   #$c, $90(a2)
  054FE  bra.w    loc_05466
loc_05502:
  05502  sf.b     $49(a2)
  05506  move.w   #$3, $92(a2)
  0550C  move.l   #$fffac400, $2e(a2)
  05514  ori.w    #$14, d1
  05518  move.w   d1, $e(a2)
  0551C  move.w   #$6, $0(a2)
  05522  jsr      pega_objeto.l
  05528  addq.w   #$4, a7
  0552A  rts

confere_agarrao:
  0552C  move.b   $49(a2), d6
  05530  btst.b   #$4, d6
  05534  beq.w    loc_05594
  05538  tst.b    $1f(a2)
  0553C  ble.b    loc_05542
  0553E  bsr.w    apaga_elos
loc_05542:
  05542  bclr.b   #$0, $48(a2)
  05548  jsr      pega_objeto.l
  0554E  move.w   #$a, $3a(a2)
  05554  movea.l  $8a(a2), a3
  05558  move.w   $e(a2), d0
  0555C  move.w   $e(a3), d1
  05560  eor.w    d1, d0
  05562  btst.b   #$0, d0
  05566  beq.b    loc_0557E
  05568  andi.w   #$1, $e(a2)
  0556E  ori.w    #$c, $e(a2)
  05574  move.w   #$c, $0(a2)
  0557A  addq.w   #$4, a7
  0557C  rts
loc_0557E:
  0557E  andi.w   #$1, $e(a2)
  05584  ori.w    #$e, $e(a2)
  0558A  move.w   #$e, $0(a2)
  05590  addq.w   #$4, a7
  05592  rts
loc_05594:
  05594  btst.b   #$5, d6
  05598  bne.b    loc_0559C
  0559A  rts
loc_0559C:
  0559C  jsr      pega_objeto.l
  055A2  move.w   #$14, $3a(a2)
  055A8  movea.l  $86(a2), a3
  055AC  move.w   $e(a2), d0
  055B0  move.w   $e(a3), d1
  055B4  eor.w    d1, d0
  055B6  btst.b   #$0, d0
  055BA  beq.b    loc_055D8
  055BC  andi.w   #$1, $e(a2)
  055C2  ori.w    #$8, $e(a2)
  055C8  move.w   #$1a, $0(a2)
  055CE  clr.w    $72(a2)
  055D2  lea.l    $561a(pc), a0
  055D6  bra.b    loc_055EE
loc_055D8:
  055D8  andi.w   #$1, $e(a2)
  055DE  ori.w    #$a, $e(a2)
  055E4  move.w   #$1c, $0(a2)
  055EA  lea.l    $5692(pc), a0
loc_055EE:
  055EE  sf.b     $53(a2)
  055F2  move.w   $20(a3), d2
  055F6  move.w   $e(a2), d0
  055FA  andi.w   #$1, d0
  055FE  add.w    $c(a2), d0
  05602  add.w    d0, d0
  05604  add.w    (a0, d0.w), d2
  05608  move.w   d2, $20(a2)
  0560C  move.w   $24(a3), d0
  05610  addq.w   #$1, d0
  05612  move.w   d0, $24(a2)
  05616  addq.w   #$4, a7
  05618  rts
  0561A  dc       0020 ffe0 0028 ffd8 0020 ffe0 0018 ffe8 0000 0000 0000 0000 0000 0000 0018 ffe8
  0563A  dc       0000 0000 0018 ffe8 0000 0000 0020 ffe0 0000 0000 0000 0000 0000 0000 0020 ffe0
  0565A  dc       0018 ffe8 0000 0000 0028 ffd8 0018 ffe8 0000 0000 0000 0000 0000 0000 0000 0000
  0567A  dc       0000 0000 0028 ffd8 0020 ffe0 0020 ffe0 0000 0000 0000 0000 0018 ffe8 0010 fff0
  0569A  dc       0010 fff0 0018 ffe8 0000 0000 0000 0000 0000 0000 0010 fff0 0000 0000 0010 fff0
  056BA  dc       0018 ffe8 0010 fff0 0000 0000 0000 0000 0000 0000 0000 0000 0018 ffe8 0018 ffe8
  056DA  dc       0000 0000 0018 ffe8 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0020 ffe0
  056FA  dc       0010 fff0 0010 fff0 0000 0000 0000 0000

apaga_elos:
  0570A  movem.l  d0/a0, -(a7)
  0570E  move.b   $1f(a2), d0
  05712  ble.b    loc_0572C
  05714  bsr.w    rotina_05736
loc_05718:
  05718  move.b   $1f(a0), d0
  0571C  ble.b    loc_05728
  0571E  sf.b     $1f(a0)
  05722  bsr.w    rotina_05736
  05726  bra.b    loc_05718
loc_05728:
  05728  sf.b     $1f(a0)
loc_0572C:
  0572C  sf.b     $1f(a2)
  05730  movem.l  (a7)+, d0/a0
  05734  rts

rotina_05736:
  05736  ext.w    d0
  05738  lsl.w    #$5, d0
  0573A  lea.l    $fa00.w, a0
  0573E  lea.l    (a0, d0.w), a0
  05742  clr.w    $0(a0)
  05746  sf.b     $1e(a0)
  0574A  rts
