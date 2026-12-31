; 05b_barras_e_mapas_do_painel: Painel do jogo: barras de energia, nomes, pontos e vidas
; ROM 0x04A40 a 0x05395
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.

  04A40  dc       86da 86cf 86d2 86df 86b5 86b5

rotina_04A4C:
  04A4C  lea.l    $df00.w, a5
  04A50  cmpi.w   #$58, $0(a5)
  04A56  bcc.b    loc_04A60
  04A58  bclr.b   #$0, $86(a5)
  04A5E  bra.b    loc_04A66
loc_04A60:
  04A60  btst.b   #$0, $86(a5)
loc_04A66:
  04A66  beq.w    loc_04A7E
  04A6A  move.w   #$94, d1
  04A6E  move.l   $80(a5), d0
  04A72  bsr.w    rotina_04AFE
  04A76  move.w   #$198, d0
  04A7A  bsr.w    rotina_04AB4
loc_04A7E:
  04A7E  lea.l    $100(a5), a5
  04A82  cmpi.w   #$58, $0(a5)
  04A88  bcc.b    loc_04A92
  04A8A  bclr.b   #$0, $86(a5)
  04A90  bra.b    loc_04A98
loc_04A92:
  04A92  btst.b   #$0, $86(a5)
loc_04A98:
  04A98  beq.w    loc_04AAE
  04A9C  move.w   #$be, d1
  04AA0  move.l   $80(a5), d0
  04AA4  bsr.b    rotina_04AFE
  04AA6  move.w   #$1c2, d0
  04AAA  bsr.w    rotina_04AB4
loc_04AAE:
  04AAE  bsr.w    rotina_04BAC
  04AB2  rts

rotina_04AB4:
  04AB4  tst.b    $ff8819.l
  04ABA  beq.b    loc_04AC2
  04ABC  addi.w   #$c000, d0
  04AC0  bra.b    loc_04AC6
loc_04AC2:
  04AC2  addi.w   #$e000, d0
loc_04AC6:
  04AC6  moveq    #$0, d4
  04AC8  move.b   $e9(a5), d4
  04ACC  lsl.w    #$3, d4
  04ACE  lea.l    $4ade(pc, d4.w), a1
  04AD2  moveq    #$2, d2
  04AD4  moveq    #$0, d3
  04AD6  jsr      mapa_da_ram_para_vram.l
  04ADC  rts
  04ADE  dc       86b5 86b5 86b5 0000 86b5 86b5 86ca 0000 86b5 86ca 86ca 0000 86ca 86ca 86ca 0000

rotina_04AFE:
  04AFE  tst.b    $ff8819.l
  04B04  beq.b    loc_04B0C
  04B06  addi.w   #$c000, d1
  04B0A  bra.b    loc_04B10
loc_04B0C:
  04B0C  addi.w   #$e000, d1
loc_04B10:
  04B10  moveq    #$0, d2
  04B12  move.w   d1, d2
  04B14  lsl.l    #$2, d2
  04B16  move.w   d1, d2
  04B18  andi.w   #$3fff, d2
  04B1C  ori.w    #$4000, d2
  04B20  swap     d2
  04B22  move.l   d2, $c00004.l
  04B28  cmpi.l   #$f4236, d0
  04B2E  bls.b    loc_04B36
  04B30  move.l   #$f4236, d0
loc_04B36:
  04B36  clr.w    d4
  04B38  lea.l    $c00000.l, a0
  04B3E  moveq    #$5, d1
  04B40  lea.l    $4b6c.l, a1
loc_04B46:
  04B46  clr.w    d2
  04B48  move.l   (a1)+, d3
loc_04B4A:
  04B4A  or.w     d3, d3
  04B4C  sub.l    d3, d0
  04B4E  bcs.b    loc_04B54
  04B50  addq.w   #$1, d2
  04B52  bra.b    loc_04B4A
loc_04B54:
  04B54  add.l    d3, d0
  04B56  or.w     d2, d4
  04B58  beq.b    loc_04B60
  04B5A  addi.w   #$86c0, d2
  04B5E  bra.b    loc_04B64
loc_04B60:
  04B60  addi.w   #$86cb, d2
loc_04B64:
  04B64  move.w   d2, (a0)
  04B66  dbra     d1, loc_04B46
  04B6A  rts
  04B6C  dc       0001 86a0 0000 2710 0000 03e8 0000 0064 0000 000a 0000 0001

rotina_04B84:
  04B84  move.l   #$56a00003, $c00004.l
  04B8E  lea.l    $26cdb8.l, a0
  04B94  jsr      nemesis_para_vram.l
  04B9A  lea.l    $df00.w, a0
  04B9E  lea.l    $100(a0), a0
  04BA2  bsr.w    rotina_04F90
  04BA6  bsr.w    rotina_04FC6
  04BAA  rts

rotina_04BAC:
  04BAC  lea.l    $df00.w, a5
  04BB0  cmpi.w   #$5a, $0(a5)
  04BB6  bcc.w    loc_04C2C
  04BBA  bsr.w    rotina_0514E
  04BBE  move.w   #$106, d2
  04BC2  bsr.w    rotina_04CAE
  04BC6  moveq    #$0, d1
  04BC8  move.b   $1f(a5), d1
  04BCC  cmp.b    $f506.w, d1
  04BD0  beq.w    loc_04BE8
  04BD4  move.b   d1, $f506.w
  04BD8  clr.w    d4
  04BDA  move.l   #$d1c0, d3
  04BE0  lea.l    $88.w, a1
  04BE4  bsr.w    rotina_050B6
loc_04BE8:
  04BE8  move.w   #$206, d2
  04BEC  bsr.w    rotina_04D62
  04BF0  moveq    #$1, d4
  04BF2  moveq    #$0, d1
  04BF4  movea.l  $a2(a5), a0
  04BF8  move.l   a0, d0
  04BFA  beq.b    loc_04C00
  04BFC  move.b   $1f(a0), d1
loc_04C00:
  04C00  cmp.b    $f502.w, d1
  04C04  beq.w    loc_04C2C
  04C08  move.b   d1, $f502.w
  04C0C  move.l   #$d2c0, d3
  04C12  lea.l    $188.w, a1
  04C16  bsr.w    rotina_050B6
  04C1A  btst.b   #$5, $a(a0)
  04C20  beq.b    loc_04C28
  04C22  bsr.w    rotina_04FFC
  04C26  bra.b    loc_04C2C
loc_04C28:
  04C28  bsr.w    rotina_04F90
loc_04C2C:
  04C2C  lea.l    $100(a5), a5
  04C30  cmpi.w   #$5a, $0(a5)
  04C36  bcc.w    loc_04CAC
  04C3A  bsr.w    rotina_05170
  04C3E  move.w   #$130, d2
  04C42  bsr.w    rotina_04CAE
  04C46  clr.w    d4
  04C48  moveq    #$0, d1
  04C4A  move.b   $1f(a5), d1
  04C4E  cmp.b    $f507.w, d1
  04C52  beq.w    loc_04C68
  04C56  move.b   d1, $f507.w
  04C5A  move.l   #$d240, d3
  04C60  lea.l    $b2.w, a1
  04C64  bsr.w    rotina_050B6
loc_04C68:
  04C68  move.w   #$230, d2
  04C6C  bsr.w    rotina_04D62
  04C70  moveq    #$1, d4
  04C72  moveq    #$0, d1
  04C74  movea.l  $a2(a5), a0
  04C78  move.l   a0, d0
  04C7A  beq.b    loc_04C80
  04C7C  move.b   $1f(a0), d1
loc_04C80:
  04C80  cmp.b    $f503.w, d1
  04C84  beq.w    loc_04CAC
  04C88  move.b   d1, $f503.w
  04C8C  move.l   #$d340, d3
  04C92  lea.l    $1b2.w, a1
  04C96  bsr.w    rotina_050B6
  04C9A  btst.b   #$5, $a(a0)
  04CA0  beq.b    loc_04CA8
  04CA2  bsr.w    rotina_05048
  04CA6  bra.b    loc_04CAC
loc_04CA8:
  04CA8  bsr.w    rotina_04FC6
loc_04CAC:
  04CAC  rts

rotina_04CAE:
  04CAE  tst.b    $6c(a5)
  04CB2  bpl.w    loc_04CBA
  04CB6  clr.b    $6c(a5)
loc_04CBA:
  04CBA  moveq    #$0, d0
  04CBC  move.b   $6e(a5), d0
  04CC0  cmp.b    $6c(a5), d0
  04CC4  beq.b    loc_04CD4
  04CC6  bhi.b    loc_04CCE
  04CC8  addq.b   #$1, d0
  04CCA  bra.w    loc_04CD4
loc_04CCE:
  04CCE  subq.b   #$1, d0
  04CD0  bra.w    loc_04CD4
loc_04CD4:
  04CD4  move.b   d0, $6e(a5)
  04CD8  move.w   $8a(a5), d1
  04CDC  cmpi.w   #$9, d1
  04CE0  bls.b    loc_04CE4
  04CE2  moveq    #$9, d1
loc_04CE4:
  04CE4  tst.b    $ff8819.l
  04CEA  beq.b    loc_04CF2
  04CEC  addi.w   #$c000, d2
  04CF0  bra.b    loc_04CF6
loc_04CF2:
  04CF2  addi.w   #$e000, d2
loc_04CF6:
  04CF6  moveq    #$0, d3
  04CF8  move.w   d2, d3
  04CFA  lsl.l    #$2, d3
  04CFC  move.w   d2, d3
  04CFE  andi.w   #$3fff, d3
  04D02  ori.w    #$4000, d3
  04D06  swap     d3
  04D08  move.l   d3, $c00004.l
  04D0E  cmpi.w   #$34, d0
  04D12  bls.b    loc_04D18
  04D14  move.w   #$34, d0
loc_04D18:
  04D18  lea.l    $c00000.l, a0
  04D1E  move.w   #$d, d3
  04D22  move.w   d0, d2
  04D24  lsr.w    #$2, d2
  04D26  sub.w    d2, d3
  04D28  subq.w   #$1, d2
  04D2A  bmi.w    loc_04D36
loc_04D2E:
  04D2E  move.w   #$86ed, (a0)
  04D32  dbra     d2, loc_04D2E
loc_04D36:
  04D36  andi.w   #$3, d0
  04D3A  beq.w    loc_04D46
  04D3E  addi.w   #$86e9, d0
  04D42  move.w   d0, (a0)
  04D44  subq.w   #$1, d3
loc_04D46:
  04D46  tst.w    d3
  04D48  beq.w    loc_04D56
  04D4C  subq.w   #$1, d3
loc_04D4E:
  04D4E  move.w   #$86e9, (a0)
  04D52  dbra     d3, loc_04D4E
loc_04D56:
  04D56  move.w   #$86f2, (a0)
  04D5A  addi.w   #$86c0, d1
  04D5E  move.w   d1, (a0)
  04D60  rts

rotina_04D62:
  04D62  move.w   d2, d7
  04D64  cmpi.w   #$58, $0(a5)
  04D6A  bls.b    loc_04D6E
  04D6C  rts
loc_04D6E:
  04D6E  cmpi.b   #$4, $ff881a.l
  04D76  bne.w    loc_04D8A
  04D7A  move.l   #$f000, d4
  04D80  move.b   #$2, $76(a5)
  04D86  bra.w    loc_04D94
loc_04D8A:
  04D8A  move.w   $5e(a5), d4
  04D8E  bne.b    loc_04D94
  04D90  move.w   $60(a5), d4
loc_04D94:
  04D94  movea.w  d4, a6
  04D96  cmpa.w   #$e000, a6
  04D9A  bls.w    loc_04DE6
  04D9E  tst.w    $0(a6)
  04DA2  beq.w    loc_04DDE
  04DA6  tst.b    $1f(a6)
  04DAA  beq.w    loc_04DE6
  04DAE  cmpa.l   $a2(a5), a6
  04DB2  bne.w    loc_04E08
  04DB6  move.b   $6c(a6), d0
  04DBA  cmp.b    $6e(a6), d0
  04DBE  bne.w    loc_04E08
  04DC2  move.b   $58(a5), d0
  04DC6  andi.b   #$30, d0
  04DCA  bne.w    loc_04F30
  04DCE  tst.b    $77(a5)
  04DD2  beq.w    loc_04E08
  04DD6  subq.b   #$1, $76(a5)
  04DDA  beq.b    loc_04DDE
  04DDC  rts
loc_04DDE:
  04DDE  clr.w    $5e(a5)
  04DE2  clr.w    $60(a5)
loc_04DE6:
  04DE6  btst.b   #$0, $5b(a5)
  04DEC  beq.w    loc_04DFE
  04DF0  move.w   $70(a5), d4
  04DF4  movea.w  d4, a6
  04DF6  clr.b    $6e(a6)
  04DFA  bra.w    loc_04E08
loc_04DFE:
  04DFE  tst.b    $77(a5)
  04E02  bne.w    loc_04F48
  04E06  rts
loc_04E08:
  04E08  st.b     $77(a5)
  04E0C  tst.b    $6c(a6)
  04E10  bpl.b    loc_04E16
  04E12  clr.b    $6c(a6)
loc_04E16:
  04E16  moveq    #$0, d0
  04E18  move.b   $6e(a6), d0
  04E1C  cmp.b    $6d(a6), d0
  04E20  bls.b    loc_04E26
  04E22  move.b   $6d(a6), d0
loc_04E26:
  04E26  cmp.b    $6c(a6), d0
  04E2A  beq.b    loc_04E3C
  04E2C  bhi.b    loc_04E36
  04E2E  move.b   $6c(a6), d0
  04E32  bra.w    loc_04E3C
loc_04E36:
  04E36  subq.b   #$1, d0
  04E38  bra.w    loc_04E3C
loc_04E3C:
  04E3C  move.b   d0, $6e(a6)
  04E40  moveq    #$0, d1
  04E42  move.b   $6d(a6), d1
  04E46  cmpi.b   #$34, d1
  04E4A  bls.b    loc_04E50
  04E4C  move.b   #$34, d1
loc_04E50:
  04E50  move.w   d1, d3
  04E52  andi.w   #$3, d3
  04E56  beq.w    loc_04E60
  04E5A  andi.w   #$fffc, d1
  04E5E  addq.w   #$4, d1
loc_04E60:
  04E60  tst.b    $ff8819.l
  04E66  beq.b    loc_04E6E
  04E68  addi.w   #$c000, d2
  04E6C  bra.b    loc_04E72
loc_04E6E:
  04E6E  addi.w   #$e000, d2
loc_04E72:
  04E72  moveq    #$0, d3
  04E74  move.w   d2, d3
  04E76  lsl.l    #$2, d3
  04E78  move.w   d2, d3
  04E7A  andi.w   #$3fff, d3
  04E7E  ori.w    #$4000, d3
  04E82  swap     d3
  04E84  move.l   d3, $c00004.l
  04E8A  cmpi.w   #$68, d0
  04E8E  bls.b    loc_04E94
  04E90  move.w   #$68, d0
loc_04E94:
  04E94  cmpi.w   #$e700, d4
  04E98  bcc.w    loc_04EAC
  04E9C  tst.w    $8a(a6)
  04EA0  beq.w    loc_04EAC
  04EA4  move.w   #$4, d4
  04EA8  bra.w    loc_04EAE
loc_04EAC:
  04EAC  clr.w    d4
loc_04EAE:
  04EAE  cmpi.w   #$34, d0
  04EB2  bls.b    loc_04EBC
  04EB4  subi.w   #$34, d0
  04EB8  move.w   #$4, d4
loc_04EBC:
  04EBC  lea.l    $c00000.l, a0
  04EC2  lsr.w    #$2, d1
  04EC4  move.w   d1, d3
  04EC6  subi.w   #$e, d1
  04ECA  addi.w   #$86ed, d4
  04ECE  move.w   d0, d2
  04ED0  lsr.w    #$2, d2
  04ED2  sub.w    d2, d3
  04ED4  subq.w   #$1, d2
  04ED6  bmi.w    loc_04EE0
loc_04EDA:
  04EDA  move.w   d4, (a0)
  04EDC  dbra     d2, loc_04EDA
loc_04EE0:
  04EE0  subq.w   #$4, d4
  04EE2  andi.w   #$3, d0
  04EE6  beq.b    loc_04EEE
  04EE8  add.w    d4, d0
  04EEA  move.w   d0, (a0)
  04EEC  subq.w   #$1, d3
loc_04EEE:
  04EEE  tst.w    d3
  04EF0  beq.b    loc_04EFA
  04EF2  subq.w   #$1, d3
loc_04EF4:
  04EF4  move.w   d4, (a0)
  04EF6  dbra     d3, loc_04EF4
loc_04EFA:
  04EFA  cmpi.w   #$86ed, d4
  04EFE  beq.w    loc_04F0A
loc_04F02:
  04F02  move.w   #$86f3, (a0)
  04F06  bra.w    loc_04F20
loc_04F0A:
  04F0A  cmpa.w   #$e700, a6
  04F0E  bcc.b    loc_04F02
  04F10  move.w   #$86f2, (a0)
  04F14  move.w   $8a(a6), d0
  04F18  addi.w   #$86c0, d0
  04F1C  move.w   d0, (a0)
  04F1E  addq.w   #$1, d1
loc_04F20:
  04F20  tst.w    d1
  04F22  beq.b    loc_04F2C
  04F24  move.w   #$86b5, (a0)
  04F28  addq.w   #$1, d1
  04F2A  bra.b    loc_04F20
loc_04F2C:
  04F2C  move.l   a6, $a2(a5)
loc_04F30:
  04F30  btst.b   #$0, $5b(a5)
  04F36  beq.b    loc_04F40
  04F38  move.b   #$3c, $76(a5)
  04F3E  bra.b    loc_04F46
loc_04F40:
  04F40  move.b   #$b4, $76(a5)
loc_04F46:
  04F46  rts
loc_04F48:
  04F48  sf.b     $77(a5)
  04F4C  clr.l    $a2(a5)
  04F50  tst.b    $ff8819.l
  04F56  beq.b    loc_04F5E
  04F58  addi.w   #$c000, d7
  04F5C  bra.b    loc_04F62
loc_04F5E:
  04F5E  addi.w   #$e000, d7
loc_04F62:
  04F62  moveq    #$0, d3
  04F64  move.w   d7, d3
  04F66  lsl.l    #$2, d3
  04F68  move.w   d7, d3
  04F6A  andi.w   #$3fff, d3
  04F6E  ori.w    #$4000, d3
  04F72  swap     d3
  04F74  move.l   d3, $c00004.l
  04F7A  lea.l    $c00000.l, a0
  04F80  move.w   #$e, d2
  04F84  move.w   #$86b5, d0
loc_04F88:
  04F88  move.w   d0, (a0)
  04F8A  dbra     d2, loc_04F88
  04F8E  rts

rotina_04F90:
  04F90  tst.b    $ff8819.l
  04F96  beq.b    loc_04F9E
  04F98  move.w   #$c000, d0
  04F9C  bra.b    loc_04FA2
loc_04F9E:
  04F9E  move.w   #$e000, d0
loc_04FA2:
  04FA2  addi.w   #$82, d0
  04FA6  moveq    #$1, d2
  04FA8  bset.b   #$1f, d2
  04FAC  moveq    #$1, d3
  04FAE  lea.l    $5096.l, a1
  04FB4  jsr      mapa_da_ram_para_vram.l
  04FBA  addq.l   #$8, a1
  04FBC  addi.w   #$100, d0
  04FC0  jmp      mapa_da_ram_para_vram.l

rotina_04FC6:
  04FC6  tst.b    $ff8819.l
  04FCC  beq.b    loc_04FD4
  04FCE  move.w   #$c000, d0
  04FD2  bra.b    loc_04FD8
loc_04FD4:
  04FD4  move.w   #$e000, d0
loc_04FD8:
  04FD8  addi.w   #$ac, d0
  04FDC  moveq    #$1, d2
  04FDE  bset.b   #$1f, d2
  04FE2  moveq    #$1, d3
  04FE4  lea.l    $50a6.l, a1
  04FEA  jsr      mapa_da_ram_para_vram.l
  04FF0  addq.l   #$8, a1
  04FF2  addi.w   #$100, d0
  04FF6  jmp      mapa_da_ram_para_vram.l

rotina_04FFC:
  04FFC  cmpi.w   #$1, $fb04.w
  05002  bne.w    loc_0500E
  05006  cmpi.w   #$1, $fb02.w
  0500C  beq.b    rotina_04F90
loc_0500E:
  0500E  tst.b    $ff8819.l
  05014  beq.b    loc_0501C
  05016  move.w   #$c000, d0
  0501A  bra.b    loc_05020
loc_0501C:
  0501C  move.w   #$e000, d0
loc_05020:
  05020  addi.w   #$82, d0
  05024  moveq    #$1, d2
  05026  bset.b   #$1f, d2
  0502A  moveq    #$1, d3
  0502C  lea.l    $5096.l, a1
  05032  jsr      mapa_da_ram_para_vram.l
  05038  addq.l   #$8, a1
  0503A  addi.w   #$100, d0
  0503E  bset.b   #$1d, d2
  05042  jmp      mapa_da_ram_para_vram.l

rotina_05048:
  05048  cmpi.w   #$1, $fb04.w
  0504E  bne.w    loc_0505C
  05052  cmpi.w   #$1, $fb02.w
  05058  beq.w    rotina_04FC6
loc_0505C:
  0505C  tst.b    $ff8819.l
  05062  beq.b    loc_0506A
  05064  move.w   #$c000, d0
  05068  bra.b    loc_0506E
loc_0506A:
  0506A  move.w   #$e000, d0
loc_0506E:
  0506E  addi.w   #$ac, d0
  05072  moveq    #$1, d2
  05074  bset.b   #$1f, d2
  05078  moveq    #$1, d3
  0507A  lea.l    $50a6.l, a1
  05080  jsr      mapa_da_ram_para_vram.l
  05086  addq.l   #$8, a1
  05088  addi.w   #$100, d0
  0508C  bset.b   #$1d, d2
  05090  jmp      mapa_da_ram_para_vram.l
  05096  dc       068e 068f 0690 0691 0696 0697 0698 0699 0692 0693 0694 0695 069a 069b 069c 069d

rotina_050B6:
  050B6  bclr.b   #$7, d1
  050BA  bne.w    loc_0510E
  050BE  lsl.l    #$1, d1
  050C0  move.l   d1, d5
  050C2  lsl.l    #$3, d5
  050C4  lea.l    $23c9ac.l, a2
  050CA  move.w   (a2, d1.w), d1
  050CE  add.l    a2, d1
  050D0  move.w   #$80, d0
  050D4  jsr      poe_dma_na_fila.l
  050DA  tst.b    $ff8819.l
  050E0  beq.b    loc_050EA
  050E2  adda.l   #$c000, a1
  050E8  bra.b    loc_050F0
loc_050EA:
  050EA  adda.l   #$e000, a1
loc_050F0:
  050F0  move.l   d5, d0
  050F2  exg.l    d0, a1
  050F4  adda.l   #$420c, a1
  050FA  tst.b    d4
  050FC  beq.b    loc_05102
  050FE  moveq    #$7, d2
  05100  bra.b    loc_05104
loc_05102:
  05102  moveq    #$4, d2
loc_05104:
  05104  moveq    #$0, d3
  05106  jsr      mapa_da_ram_para_vram.l
  0510C  rts
loc_0510E:
  0510E  lsl.l    #$4, d1
  05110  move.l   d1, d5
  05112  move.l   #$23ca2c, d1
  05118  move.w   #$80, d0
  0511C  jsr      poe_dma_na_fila.l
  05122  tst.b    $ff8819.l
  05128  beq.b    loc_05132
  0512A  adda.l   #$c000, a1
  05130  bra.b    loc_05138
loc_05132:
  05132  adda.l   #$e000, a1
loc_05138:
  05138  move.l   d5, d0
  0513A  exg.l    d0, a1
  0513C  adda.l   #$471c, a1
  05142  moveq    #$7, d2
  05144  moveq    #$0, d3
  05146  jsr      mapa_da_ram_para_vram.l
  0514C  rts

rotina_0514E:
  0514E  moveq    #$0, d0
  05150  move.w   $f616.w, d0
  05154  bne.b    loc_0515A
  05156  clr.w    $f61a.w
loc_0515A:
  0515A  move.w   $f61a.w, d4
  0515E  lea.l    $a4.w, a1
  05162  bsr.w    rotina_05192
  05166  move.w   d1, $f616.w
  0516A  move.w   d4, $f61a.w
  0516E  rts

rotina_05170:
  05170  moveq    #$0, d0
  05172  move.w   $f618.w, d0
  05176  bne.b    loc_0517C
  05178  clr.w    $f61c.w
loc_0517C:
  0517C  move.w   $f61c.w, d4
  05180  lea.l    $a8.w, a1
  05184  bsr.w    rotina_05192
  05188  move.w   d1, $f618.w
  0518C  move.w   d4, $f61c.w
  05190  rts

rotina_05192:
  05192  tst.b    $ff8819.l
  05198  beq.b    loc_051A2
  0519A  adda.l   #$c000, a1
  051A0  bra.b    loc_051A8
loc_051A2:
  051A2  adda.l   #$e000, a1
loc_051A8:
  051A8  tst.w    d0
  051AA  beq.b    loc_051C0
  051AC  cmpi.w   #$70, d0
  051B0  bcs.b    loc_051CC
  051B2  move.w   $f608.w, d1
  051B6  andi.w   #$3, d1
  051BA  beq.b    loc_051C0
  051BC  move.l   d0, d1
  051BE  rts
loc_051C0:
  051C0  cmpi.w   #$c0, d0
  051C4  bcs.b    loc_051D8
  051C6  move.w   #$60, d0
  051CA  bra.b    loc_051D8
loc_051CC:
  051CC  cmpi.w   #$30, d4
  051D0  beq.b    loc_051D8
  051D2  move.l   d0, d1
  051D4  addq.w   #$1, d4
  051D6  rts
loc_051D8:
  051D8  clr.w    d4
  051DA  move.l   d0, d1
  051DC  exg.l    d0, a1
  051DE  adda.l   #$51f4, a1
  051E4  moveq    #$1, d2
  051E6  moveq    #$3, d3
  051E8  jsr      mapa_da_ram_para_vram.l
  051EE  addi.w   #$10, d1
  051F2  rts
  051F4  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86f5 8ef5
  05214  dc       86b5 86b5 86b5 86b5 86b5 86b5 86f4 8ef4 86b5 86b5 86b5 86b5 86f5 8ef5 86f4 8ef4
  05234  dc       86b5 86b5 86b5 86b5 86f4 8ef4 86f4 8ef4 86b5 86b5 86f5 8ef5 86f4 8ef4 86f4 8ef4
  05254  dc       86b5 86b5 86f4 8ef4 86f4 8ef4 86f4 8ef4 86dc 86d8 86f4 8ef4 86f4 8ef4 86f6 8ef6
  05274  dc       86dc 86d8 86f4 8ef4 86f4 8ef4 86f7 8ef7 86b5 86b5 86f4 8ef4 86f6 8ef6 86f4 8ef4
  05294  dc       86dc 86d8 86f4 8ef4 86f7 8ef7 86f4 8ef4 86dc 86d8 86f6 8ef6 86f4 8ef4 86f4 8ef4
  052B4  dc       86b5 86b5 86f7 8ef7 86f4 8ef4 86f4 8ef4

rotina_052C4:
  052C4  move.w   $60(a0), d0
  052C8  bne.b    loc_052CC
loc_052CA:
  052CA  rts
loc_052CC:
  052CC  cmpi.w   #$e000, d0
  052D0  bhi.b    loc_052CA
  052D2  movea.w  d0, a1
  052D4  moveq    #$0, d0
  052D6  move.b   $1f(a0), d0
  052DA  add.w    d0, d0
  052DC  move.w   $5316(pc, d0.w), d0
  052E0  cmpi.b   #$3, $df(a0)
  052E6  bls.b    loc_052EE
  052E8  addi.l   #$c8, d0
loc_052EE:
  052EE  cmpi.b   #$6, $df(a0)
  052F4  bls.b    loc_052FC
  052F6  addi.l   #$c8, d0
loc_052FC:
  052FC  add.l    d0, $80(a1)
  05300  bset.b   #$0, $86(a1)
  05306  addq.w   #$1, $94(a1)
  0530A  addq.w   #$1, $96(a1)
  0530E  addq.w   #$1, $cc(a1)
  05312  bra.w    rotina_05396
  05316  dc       0000 0000 0000 0000 0000 0000 02bc 01f4 0258 02bc 02bc 0258 0258 02bc 03e8 03e8
  05336  dc       03e8 03e8 01f4 0064 0064 00c8 0064 0064 00c8 00c8 00fa 0064 00fa 0096 012c 012c
  05356  dc       03e8 0000 0096 0096 00fa 0096 0096 00fa 00fa 012c 0096 012c 00c8 015e 012c 00c8
  05376  dc       00c8 012c 00c8 00c8 012c 012c 015e 00c8 015e 00fa 0190 012c 0190 01f4 01f4 012c
