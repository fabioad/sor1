; 05_objetos_armas_itens_cenario: Armas, itens, objetos quebraveis e perigos do cenario
; ROM 0x06700 a 0x07F17
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.

  06700  dc.b     00 54
loc_06702:
  06702  rts      
loc_06704:
  06704  cmpi.w   #$f, $56(a0)
  0670A  bcs.w    sub_05BE2
  0670E  bset.b   #$0, $1(a0)
  06714  move.w   #$18, $50(a0)
  0671A  addq.b   #$1, $30(a0)
  0671E  rts      
  06720  dc.b     04 04 04 06 08 0A 0C 0A 08 06 04 FF

sub_0672C:
  0672C  subq.w   #$1, $50(a0)
  06730  bne.b    loc_0673A
  06732  clr.b    $fa1a.w
  06736  jmp      sub_05BE2(pc)
loc_0673A:
  0673A  rts      

sub_0673C:
  0673C  lea.l    $6744(pc), a1
  06740  jmp      estado_despacha(pc)
tab_06744:
  06744  dc.w     sub_06748, sub_0676C

sub_06748:
  06748  move.w   #$78, $10(a0)
  0674E  move.w   #$70, $14(a0)
  06754  move.w   #$30, $18(a0)
  0675A  ori.b    #$5e, $1(a0)
  06760  movea.l  #$676e, a1
  06766  moveq    #$0, d1
  06768  jmp      sub_0B1D6(pc)

sub_0676C:
  0676C  rts      
  0676E  dc.b     00 02 02 08 00 06 00 29 05 00 00 00 00 00 0C 06
  0677E  dc.b     A0 E0 00 00 06 A4 00 00 0C 06 A5 10 00 00 06 A9
  0678E  dc.b     30 00 0C 06 AA 40 00 04 06 AE 60 00 00 00 00 00
  0679E  dc.b     00 00 00 00 00 00

sub_067A4:
  067A4  lea.l    $67ac(pc), a1
  067A8  jmp      estado_despacha(pc)
tab_067AC:
  067AC  dc.w     sub_067B6, sub_067F2, sub_06810, sub_06828
  067B4  dc.w     sub_06856

sub_067B6:
  067B6  movea.l  #$6f06e, a1
  067BC  jsr      sub_06A98(pc)
  067C0  bset.b   #$1, $1(a0)
  067C6  move.w   camera_x.w, $52(a0)
  067CC  move.w   #$f0, d2
  067D0  cmpi.w   #$7, fase.w
  067D6  bne.b    loc_067DE
  067D8  moveq    #$2, d0
  067DA  move.w   #$28, d2
loc_067DE:
  067DE  move.w   d2, $10(a0)
  067E2  move.w   #$71, $14(a0)
  067E8  move.w   #$0, $18(a0)
  067EE  jmp      anim_define_e_avanca(pc)

sub_067F2:
  067F2  move.b   #$4, $50(a0)

sub_067F8:
  067F8  moveq    #$cf, d7
  067FA  jsr      sub_05976(pc)
  067FE  move.b   #$c, $d(a0)
  06804  bclr.b   #$0, $1(a0)
  0680A  addq.b   #$1, $30(a0)
  0680E  rts      

sub_06810:
  06810  subq.b   #$1, $d(a0)
  06814  bne.b    loc_06826
  06816  addq.b   #$1, $30(a0)
  0681A  bset.b   #$0, $1(a0)
  06820  move.b   #$6, $d(a0)
loc_06826:
  06826  rts      

sub_06828:
  06828  subq.b   #$1, $d(a0)
  0682C  bne.b    loc_0683A
  0682E  subq.b   #$1, $50(a0)
  06832  bmi.b    loc_0683C
  06834  bsr.b    sub_067F8
  06836  subq.b   #$2, $30(a0)
loc_0683A:
  0683A  rts      
loc_0683C:
  0683C  move.w   $52(a0), d0
  06840  move.w   camera_x.w, d1
  06844  eor.w    d0, d1
  06846  bne.w    sub_0B17E
  0684A  addq.b   #$1, $30(a0)
  0684E  move.b   #$30, $d(a0)
  06854  rts      

sub_06856:
  06856  subq.b   #$1, $d(a0)
  0685A  bne.b    loc_06860
  0685C  subq.b   #$3, $30(a0)
loc_06860:
  06860  rts      

sub_06862:
  06862  lea.l    $686a(pc), a1
  06866  jmp      estado_despacha(pc)
tab_0686A:
  0686A  dc.w     sub_0686E, sub_0688A

sub_0686E:
  0686E  movea.l  #$6f0a2, a1
  06874  jsr      sub_06A9E(pc)
  06878  jsr      anim_define_e_avanca(pc)
  0687C  tst.b    $50(a0)
  06880  beq.b    loc_06888
  06882  move.b   #$1, $a(a0)
loc_06888:
  06888  rts      

sub_0688A:
  0688A  subq.b   #$1, $d(a0)
  0688E  beq.w    sub_0B17E
  06892  rts      

sub_06894:
  06894  lea.l    $689c(pc), a1
  06898  jmp      estado_despacha(pc)
tab_0689C:
  0689C  dc.w     sub_068A0, sub_068AE

sub_068A0:
  068A0  movea.l  #$6f0cc, a1
  068A6  jsr      sub_06A9E(pc)
  068AA  jsr      anim_define_e_avanca(pc)

sub_068AE:
  068AE  movea.w  $3e(a0), a3
  068B2  btst.b   #$6, $1(a3)
  068B8  bne.b    loc_068D8
  068BA  move.w   $14(a3), $14(a0)
  068C0  move.w   $10(a3), $10(a0)
  068C6  move.w   $18(a3), $18(a0)
  068CC  jsr      cenario_colisao_le(pc)
  068D0  bne.b    loc_068D8
  068D2  move.w   d6, $18(a0)
  068D6  rts      
loc_068D8:
  068D8  bclr.b   #$5, $1(a3)
  068DE  jmp      sub_0B17E(pc)

sub_068E2:
  068E2  lea.l    $68f2(pc), a1
  068E6  jsr      estado_despacha(pc)
  068EA  jsr      sub_069CC(pc)
  068EE  jmp      sub_06A70(pc)
tab_068F2:
  068F2  dc.w     sub_068F8, sub_069B6, sub_069CA

sub_068F8:
  068F8  moveq    #$4, d1
  068FA  lea.l    $7222c.l, a1
  06900  jmp      sub_069A6(pc)

sub_06904:
  06904  lea.l    $6914(pc), a1
  06908  jsr      estado_despacha(pc)
  0690C  jsr      sub_069CC(pc)
  06910  jmp      sub_06A70(pc)
tab_06914:
  06914  dc.w     sub_0691A, sub_069B6, sub_069CA

sub_0691A:
  0691A  moveq    #$5, d1
  0691C  lea.l    $7223c.l, a1
  06922  jmp      sub_069A6(pc)

sub_06926:
  06926  lea.l    $6936(pc), a1
  0692A  jsr      estado_despacha(pc)
  0692E  jsr      sub_069CC(pc)
  06932  jmp      sub_06A70(pc)
tab_06936:
  06936  dc.w     sub_0693C, sub_069B6, sub_069CA

sub_0693C:
  0693C  moveq    #$1, d1
  0693E  lea.l    $6f2c0.l, a1
  06944  jmp      sub_069A6(pc)

sub_06948:
  06948  lea.l    $6958(pc), a1
  0694C  jsr      estado_despacha(pc)
  06950  jsr      sub_069CC(pc)
  06954  jmp      sub_06A70(pc)
tab_06958:
  06958  dc.w     sub_0695E, sub_069B6, sub_069CA

sub_0695E:
  0695E  moveq    #$2, d1
  06960  lea.l    $6f2d0.l, a1
  06966  bra.b    sub_069A6

sub_06968:
  06968  lea.l    $6978(pc), a1
  0696C  jsr      estado_despacha(pc)
  06970  jsr      sub_069CC(pc)
  06974  jmp      sub_06A70(pc)
tab_06978:
  06978  dc.w     sub_0697E, sub_069B6, sub_069CA

sub_0697E:
  0697E  moveq    #$3, d1
  06980  lea.l    $6f2e0.l, a1
  06986  bra.b    sub_069A6

sub_06988:
  06988  lea.l    $6998(pc), a1
  0698C  jsr      estado_despacha(pc)
  06990  jsr      sub_069CC(pc)
  06994  jmp      sub_06A70(pc)
tab_06998:
  06998  dc.w     sub_0699E, sub_069B6, sub_069CA

sub_0699E:
  0699E  lea.l    $6f2b0.l, a1
  069A4  moveq    #$0, d1

sub_069A6:
  069A6  move.b   d1, $50(a0)
  069AA  jsr      sub_06AA6(pc)
  069AE  jsr      sub_06ABC(pc)
  069B2  jmp      sub_095E8(pc)

sub_069B6:
  069B6  jsr      cenario_colisao_le(pc)
  069BA  bne.b    loc_069C6
  069BC  move.w   #$3, $24(a0)
  069C2  jmp      objeto_move(pc)
loc_069C6:
  069C6  addq.b   #$1, $30(a0)

sub_069CA:
  069CA  rts      

sub_069CC:
  069CC  tst.b    $51(a0)
  069D0  beq.b    loc_069E4
  069D2  movea.w  $52(a0), a1
  069D6  movem.l  a0, -(a7)
  069DA  bsr.b    sub_069E6
  069DC  movem.l  (a7)+, a0
  069E0  jmp      sub_0B17E(pc)
loc_069E4:
  069E4  rts      

sub_069E6:
  069E6  moveq    #$0, d0
  069E8  move.b   $50(a0), d0
  069EC  movea.l  a1, a0
  069EE  add.w    d0, d0
  069F0  move.w   $69f8(pc, d0.w), d0
  069F4  jmp      $69f8(pc, d0.w)
tab_069F8:
  069F8  dc.w     sub_06A04, sub_06A08, sub_06A14, sub_06A2A
  06A00  dc.w     sub_06A46, sub_06A4A

sub_06A04:
  06A04  moveq    #$50, d7
  06A06  bra.b    sub_06A0A

sub_06A08:
  06A08  moveq    #$14, d7

sub_06A0A:
  06A0A  jsr      energia_soma(pc)
  06A0E  moveq    #$bb, d7
  06A10  jmp      sub_05976(pc)

sub_06A14:
  06A14  moveq    #$be, d7
  06A16  jsr      sub_05976(pc)
  06A1A  lea.l    especiais_p1.w, a6
  06A1E  cmpa.w   #$b800, a0
  06A22  beq.b    sub_06A3A
  06A24  lea.l    especiais_p2.w, a6
  06A28  bra.b    sub_06A3A

sub_06A2A:
  06A2A  bsr.b    sub_06A60
  06A2C  lea.l    $ff22.w, a6
  06A30  cmpa.w   #$b800, a0
  06A34  beq.b    sub_06A3A
  06A36  lea.l    $ff25.w, a6

sub_06A3A:
  06A3A  moveq    #$0, d7
  06A3C  jsr      sub_10DCA.l
  06A42  jmp      hud_vidas_especiais(pc)

sub_06A46:
  06A46  moveq    #$e, d7
  06A48  bra.b    sub_06A4C

sub_06A4A:
  06A4A  moveq    #$a, d7

sub_06A4C:
  06A4C  lea.l    $ff0c.w, a6
  06A50  cmpa.w   #$b800, a0
  06A54  beq.b    loc_06A5A
  06A56  lea.l    $ff14.w, a6
loc_06A5A:
  06A5A  jsr      pontos_soma.l

sub_06A60:
  06A60  moveq    #$c7, d7
  06A62  jmp      sub_05976(pc)

sub_06A66:
  06A66  cmpi.b   #$1, $51(a0)
  06A6C  bne.b    sub_06A70
  06A6E  rts      

sub_06A70:
  06A70  move.w   camera_x.w, d0
  06A74  cmpi.w   #$7, fase.w
  06A7A  beq.b    loc_06A88
  06A7C  subi.w   #$60, d0
  06A80  cmp.w    $10(a0), d0
  06A84  bcs.b    loc_06A96
  06A86  bra.b    sub_06A92
loc_06A88:
  06A88  addi.w   #$168, d0
  06A8C  cmp.w    $10(a0), d0
  06A90  bcc.b    loc_06A96

sub_06A92:
  06A92  jmp      sub_06C6E(pc)
loc_06A96:
  06A96  rts      

sub_06A98:
  06A98  bset.b   #$4, $1(a0)

sub_06A9E:
  06A9E  move.w   #$6e0, d1
  06AA2  moveq    #$0, d0
  06AA4  rts      

sub_06AA6:
  06AA6  move.w   fase.w, d0
  06AAA  move.b   $6ab4(pc, d0.w), d0
  06AAE  or.b     d0, $1(a0)
  06AB2  rts      
  06AB4  dc.b     00 10 00 10 10 10 00 00

sub_06ABC:
  06ABC  ori.b    #$40, $1(a0)

sub_06AC2:
  06AC2  moveq    #$0, d1

sub_06AC4:
  06AC4  jmp      sub_0B1D6.l

sub_06ACA:
  06ACA  jmp      som_toca.l

sub_06AD0:
  06AD0  jsr      contato_testa(pc)
  06AD4  beq.b    loc_06AF2
  06AD6  tst.l    $1c(a0)
  06ADA  beq.b    loc_06AE6
  06ADC  bmi.b    loc_06AE2
  06ADE  moveq    #$2, d6
  06AE0  bra.b    sub_06AF0
loc_06AE2:
  06AE2  moveq    #$0, d6
  06AE4  bra.b    sub_06AF0
loc_06AE6:
  06AE6  btst.b   #$1, $9(a1)
  06AEC  bne.b    loc_06AE2
  06AEE  moveq    #$2, d6

sub_06AF0:
  06AF0  move.w   d7, d7
loc_06AF2:
  06AF2  rts      

sub_06AF4:
  06AF4  lea.l    $6b00(pc), a1
  06AF8  jsr      estado_despacha(pc)
  06AFC  jmp      sub_06A70(pc)
tab_06B00:
  06B00  dc.w     sub_06B0A, sub_06B34, sub_06C3C, sub_06C52
  06B08  dc.w     sub_06C66

sub_06B0A:
  06B0A  lea.l    $6cce8.l, a1
  06B10  jsr      sub_06ABC(pc)
  06B14  move.b   $31(a0), d0
  06B18  beq.b    loc_06B26
  06B1A  move.b   d0, $9(a0)
  06B1E  move.b   #$2, $30(a0)
  06B24  rts      
loc_06B26:
  06B26  ori.b    #$1, $3a(a0)
  06B2C  move.w   #$a0, $18(a0)
  06B32  rts      

sub_06B34:
  06B34  jsr      contato_testa(pc)
  06B38  beq.w    loc_06BD2
  06B3C  cmpi.b   #$5, d7
  06B40  beq.b    loc_06B50
  06B42  cmpi.b   #$3, d7
  06B46  beq.b    loc_06BC2
  06B48  cmpi.b   #$2, d7
  06B4C  bne.w    loc_06BD2
loc_06B50:
  06B50  andi.b   #$fe, $3a(a0)
  06B56  moveq    #$c0, d7
  06B58  jsr      sub_06ACA(pc)
  06B5C  jsr      sub_07E54(pc)
  06B60  move.b   #$a, $47(a0)
  06B66  move.b   #$3, $30(a0)
  06B6C  bset.b   #$2, $1(a0)
  06B72  move.w   $10(a0), d4
  06B76  subi.w   #$c, d4
  06B7A  move.w   $14(a0), d5
  06B7E  addq.w   #$4, d5
  06B80  move.w   $18(a0), d6
  06B84  moveq    #$9, d3
  06B86  lea.l    $6bd8(pc), a2
loc_06B8A:
  06B8A  jsr      sub_07EEA(pc)
  06B8E  bne.b    loc_06BC2
  06B90  subq.w   #$8, d6
  06B92  move.w   #$1110, $0(a6)
  06B98  move.w   d4, $10(a6)
  06B9C  move.w   d5, $14(a6)
  06BA0  move.w   d6, $18(a6)
  06BA4  move.l   (a2)+, $1c(a6)
  06BA8  move.l   (a2)+, $24(a6)
  06BAC  move.b   (a2)+, $31(a6)
  06BB0  moveq    #$0, d0
  06BB2  move.b   (a2)+, d0
  06BB4  move.b   $6bd4(pc, d0.w), d0
  06BB8  add.w    d0, $10(a6)
  06BBC  dbra     d3, loc_06B8A
  06BC0  rts      
loc_06BC2:
  06BC2  cmpi.b   #$9, $0(a1)
  06BC8  beq.b    loc_06BD2
  06BCA  clr.w    $7e(a1)
  06BCE  clr.b    $7c(a1)
loc_06BD2:
  06BD2  rts      
  06BD4  dc.b     00 18 08 0C FF FF 00 00 FF FD 80 00 04 00 00 01
  06BE4  dc.b     40 00 FF FE 00 00 06 01 FF FE C0 00 FF FD 00 00
  06BF4  dc.b     02 00 00 01 80 00 FF FB 00 00 04 01 FF FE 40 00
  06C04  dc.b     FF FB 80 00 06 02 00 01 C0 00 FF FC 00 00 04 01
  06C14  dc.b     FF FE 80 00 FF FC 80 00 04 00 00 01 00 00 FF FD
  06C24  dc.b     00 00 04 03 00 01 80 00 FF FE 00 00 06 00 00 01
  06C34  dc.b     00 00 FF FC 00 00 02 01

sub_06C3C:
  06C3C  jsr      objeto_move(pc)
  06C40  jsr      cenario_colisao_le(pc)
  06C44  bne.w    sub_06C6E
  06C48  addi.l   #$f000, $24(a0)
  06C50  rts      

sub_06C52:
  06C52  subq.b   #$1, $47(a0)
  06C56  bne.b    loc_06C64
  06C58  move.b   #$8, $47(a0)
  06C5E  move.b   #$4, $30(a0)
loc_06C64:
  06C64  rts      

sub_06C66:
  06C66  subq.b   #$1, $47(a0)
  06C6A  beq.b    sub_06C6E
  06C6C  rts      

sub_06C6E:
  06C6E  cmpi.b   #$45, $0(a0)
  06C74  bne.b    loc_06C7A
  06C76  jsr      sub_095E8(pc)
loc_06C7A:
  06C7A  moveq    #$0, d1
  06C7C  movea.l  a0, a1
  06C7E  jmp      sub_103D0.l

sub_06C84:
  06C84  lea.l    $6c90(pc), a1
  06C88  jsr      estado_despacha(pc)
  06C8C  jmp      sub_06A70(pc)
tab_06C90:
  06C90  dc.w     sub_06C96, sub_06CAC, sub_06D0E

sub_06C96:
  06C96  move.w   #$a0, $18(a0)
  06C9C  ori.b    #$1, $3a(a0)
  06CA2  lea.l    $6d25e.l, a1
  06CA8  jmp      sub_06ABC(pc)

sub_06CAC:
  06CAC  jsr      sub_06AD0(pc)
  06CB0  beq.b    loc_06CFE
  06CB2  cmpi.b   #$5, d7
  06CB6  beq.b    loc_06CC4
  06CB8  cmpi.b   #$3, d7
  06CBC  beq.b    loc_06D00
  06CBE  cmpi.b   #$2, d7
  06CC2  bne.b    loc_06CFE
loc_06CC4:
  06CC4  andi.b   #$fe, $3a(a0)
  06CCA  jsr      sub_07E54(pc)
  06CCE  move.w   $6d0a(pc, d6.w), $1c(a0)
  06CD4  addq.w   #$2, d6
  06CD6  move.w   d6, d0
  06CD8  movea.l  $4(a0), a1
  06CDC  jsr      anim_define_mesmo_mapa(pc)
  06CE0  move.w   #$fff7, $24(a0)
  06CE6  move.b   #$2, $30(a0)
  06CEC  move.b   #$18, $47(a0)
  06CF2  bset.b   #$2, $1(a0)
  06CF8  moveq    #$c1, d7
  06CFA  jmp      sub_06ACA(pc)
loc_06CFE:
  06CFE  rts      
loc_06D00:
  06D00  clr.w    $7e(a1)
  06D04  clr.b    $7c(a1)
  06D08  rts      
  06D0A  dc.b     FF FC 00 04

sub_06D0E:
  06D0E  subq.b   #$1, $47(a0)
  06D12  beq.w    sub_06C6E
  06D16  move.l   #$e800, d0
  06D1C  tst.l    $24(a0)
  06D20  bmi.b    loc_06D28
  06D22  move.l   #$18000, d0
loc_06D28:
  06D28  add.l    d0, $24(a0)
  06D2C  jsr      objeto_move(pc)
  06D30  jsr      cenario_colisao_le(pc)
  06D34  beq.b    loc_06D3E
  06D36  move.l   #$fffc0000, $24(a0)
loc_06D3E:
  06D3E  rts      

sub_06D40:
  06D40  lea.l    $6d48(pc), a1
  06D44  jmp      estado_despacha(pc)
tab_06D48:
  06D48  dc.w     sub_06D56, sub_06D72, sub_06D72, sub_06D88
  06D50  dc.w     sub_06D94, sub_06D72, sub_06DB2

sub_06D56:
  06D56  move.w   #$50, $18(a0)
  06D5C  move.w   $18(a0), $60(a0)
  06D62  move.b   #$14, $47(a0)
  06D68  lea.l    $6d2a6.l, a1
  06D6E  jmp      sub_06ABC(pc)

sub_06D72:
  06D72  subq.b   #$1, $47(a0)
  06D76  bne.b    loc_06D86
  06D78  move.b   #$4, $47(a0)
  06D7E  addq.b   #$1, $a(a0)
  06D82  addq.b   #$1, $30(a0)
loc_06D86:
  06D86  rts      

sub_06D88:
  06D88  move.w   #$3, $24(a0)
  06D8E  addq.b   #$1, $30(a0)
  06D92  rts      

sub_06D94:
  06D94  addi.l   #$5800, $24(a0)
  06D9C  jsr      objeto_move(pc)
  06DA0  moveq    #$18, d3
  06DA2  jsr      sub_0AD24(pc)
  06DA6  beq.b    loc_06DB0
  06DA8  move.b   #$1, $47(a0)
  06DAE  bra.b    sub_06D72
loc_06DB0:
  06DB0  rts      

sub_06DB2:
  06DB2  move.w   $10(a0), d2
  06DB6  move.w   $60(a0), d3
  06DBA  jsr      sub_06C6E(pc)
  06DBE  move.w   d2, $10(a0)
  06DC2  move.w   d3, $18(a0)
  06DC6  move.b   #$14, $0(a0)
  06DCC  move.l   #$6d2a6, $4(a0)
  06DD4  ori.b    #$40, $1(a0)
  06DDA  rts      

sub_06DDC:
  06DDC  ori.b    #$80, $1(a0)
  06DE2  lea.l    $6dea(pc), a1
  06DE6  jmp      estado_despacha(pc)
tab_06DEA:
  06DEA  dc.w     sub_06DEE, sub_06E0E

sub_06DEE:
  06DEE  moveq    #$0, d0
  06DF0  move.b   $49(a0), d0
  06DF4  add.w    d0, d0
  06DF6  move.w   $6e06(pc, d0.w), $18(a0)
  06DFC  lea.l    $6d2e6.l, a1
  06E02  jmp      sub_06ABC(pc)
  06E06  dc.b     00 48 00 58 00 78 00 38

sub_06E0E:
  06E0E  tst.b    $40(a0)
  06E12  beq.b    loc_06E20
  06E14  tst.b    $fa54.w
  06E18  beq.b    loc_06E22
  06E1A  ori.b    #$4, $1(a0)
loc_06E20:
  06E20  rts      
loc_06E22:
  06E22  andi.b   #$fb, $1(a0)
  06E28  rts      

sub_06E2A:
  06E2A  tst.w    $fa1a.w
  06E2E  beq.b    loc_06E36
  06E30  move.b   #$3, $30(a0)
loc_06E36:
  06E36  lea.l    $6e3e(pc), a1
  06E3A  jmp      estado_despacha(pc)
tab_06E3E:
  06E3E  dc.w     sub_06E46, sub_06E60, sub_06E7E, sub_06E94

sub_06E46:
  06E46  ori.b    #$40, $1(a0)
  06E4C  lea.l    $6d32e.l, a1
  06E52  moveq    #$0, d1
  06E54  tst.b    $60(a0)
  06E58  bne.w    sub_0B1DA
  06E5C  jmp      sub_06AC4(pc)

sub_06E60:
  06E60  move.w   #$4, $24(a0)
  06E66  move.w   #$fff6, $1c(a0)
  06E6C  move.w   #$2, $20(a0)
  06E72  ori.b    #$4, $1(a0)
  06E78  addq.b   #$1, $30(a0)
  06E7C  rts      

sub_06E7E:
  06E7E  cmpi.w   #$60, $28(a0)
  06E84  bcs.w    sub_06C6E
  06E88  addi.l   #$ffffe800, $24(a0)
  06E90  jmp      objeto_move(pc)

sub_06E94:
  06E94  jsr      esta_na_tela_larga(pc)
  06E98  beq.w    sub_06C6E
  06E9C  rts      

sub_06E9E:
  06E9E  lea.l    $6ea6(pc), a1
  06EA2  jmp      estado_despacha(pc)
tab_06EA6:
  06EA6  dc.w     sub_06EB2, sub_06EC2, sub_06F4A, sub_06F4A
  06EAE  dc.w     sub_06F5E, sub_06F6A

sub_06EB2:
  06EB2  ori.b    #$4b, $1(a0)
  06EB8  lea.l    $6d32e.l, a1
  06EBE  jmp      sub_06AC2(pc)

sub_06EC2:
  06EC2  move.w   $60(a0), d0
  06EC6  add.w    d0, d0
  06EC8  move.w   $6f3e(pc, d0.w), d0
  06ECC  bmi.w    sub_06C6E
  06ED0  move.w   $e01e.w, d1
  06ED4  addi.w   #$140, d1
  06ED8  cmp.w    d0, d1
  06EDA  bcs.b    loc_06F1C
  06EDC  addq.w   #$1, $60(a0)
  06EE0  move.b   #$1, $fa54.w

sub_06EE6:
  06EE6  addq.b   #$1, $30(a0)
  06EEA  move.w   #$8, $62(a0)
  06EF0  lea.l    $6f1e(pc), a1
  06EF4  moveq    #$3, d6
loc_06EF6:
  06EF6  jsr      sub_07EEA(pc)
  06EFA  bne.b    loc_06F1C
  06EFC  move.b   #$12, $0(a6)
  06F02  move.w   (a1)+, d0
  06F04  add.w    d1, d0
  06F06  move.w   d0, $10(a6)
  06F0A  move.w   (a1)+, $14(a6)
  06F0E  move.w   (a1)+, $18(a6)
  06F12  addq.w   #$1, a1
  06F14  move.b   (a1)+, $60(a6)
  06F18  dbra     d6, loc_06EF6
loc_06F1C:
  06F1C  rts      
  06F1E  dc.b     00 10 00 10 00 30 00 00 00 60 00 08 00 40 00 00
  06F2E  dc.b     00 40 00 00 00 20 00 01 00 20 00 30 00 60 00 01
  06F3E  dc.b     04 00 06 00 08 00 09 00 0B 00 FF FF

sub_06F4A:
  06F4A  subq.w   #$1, $62(a0)
  06F4E  bne.b    loc_06F5C
  06F50  move.w   $e01e.w, d1
  06F54  addi.w   #$140, d1
  06F58  jmp      sub_06EE6(pc)
loc_06F5C:
  06F5C  rts      

sub_06F5E:
  06F5E  addq.b   #$1, $30(a0)
  06F62  move.w   #$40, $62(a0)
  06F68  rts      

sub_06F6A:
  06F6A  subq.w   #$1, $62(a0)
  06F6E  bne.b    loc_06F7A
  06F70  move.b   #$1, $30(a0)
  06F76  clr.b    $fa54.w
loc_06F7A:
  06F7A  rts      

sub_06F7C:
  06F7C  tst.w    $fa1a.w
  06F80  bne.w    loc_0706E
  06F84  lea.l    $6f8c(pc), a1
  06F88  jmp      estado_despacha(pc)
tab_06F8C:
  06F8C  dc.w     sub_06F94, sub_06FEE, sub_07056, sub_0707C

sub_06F94:
  06F94  ori.b    #$1, $1(a0)
  06F9A  tst.b    $b(a0)
  06F9E  bne.b    loc_06FB0
  06FA0  move.w   $e01e.w, d0
  06FA4  addi.w   #$140, d0
  06FA8  cmp.w    $10(a0), d0
  06FAC  bcc.b    loc_06FB0
  06FAE  rts      
loc_06FB0:
  06FB0  andi.b   #$fe, $1(a0)
  06FB6  ori.b    #$4e, $1(a0)
  06FBC  moveq    #$0, d1
  06FBE  lea.l    $6d5ee.l, a1
  06FC4  tst.b    $b(a0)
  06FC8  beq.b    loc_06FE0
  06FCA  move.w   #$fffc, $1c(a0)
  06FD0  move.w   #$8, $24(a0)
  06FD6  move.b   #$3, $30(a0)
  06FDC  jmp      sub_0B1F2(pc)
loc_06FE0:
  06FE0  clr.w    $fa5e.w
  06FE4  move.b   #$5, $52(a0)
  06FEA  jmp      sub_06AC4(pc)

sub_06FEE:
  06FEE  jsr      sub_0708A(pc)
  06FF2  moveq    #$6, d6
  06FF4  lea.l    $702c(pc), a1
loc_06FF8:
  06FF8  jsr      sub_07EEA(pc)
  06FFC  beq.b    loc_07004
  06FFE  jsr      sub_07E92(pc)
  07002  bne.b    loc_07020
loc_07004:
  07004  move.b   #$17, $0(a6)
  0700A  move.b   #$1, $b(a6)
  07010  move.w   (a1)+, $10(a6)
  07014  move.w   (a1)+, $14(a6)
  07018  move.w   (a1)+, $18(a6)
  0701C  dbra     d6, loc_06FF8
loc_07020:
  07020  move.w   #$8, $50(a0)
  07026  addq.b   #$1, $30(a0)
  0702A  rts      
  0702C  dc.b     00 78 00 90 00 00 00 C8 00 90 00 20 01 00 00 90
  0703C  dc.b     00 20 01 30 00 90 00 10 01 90 00 90 00 10 00 58
  0704C  dc.b     00 90 00 00 01 C0 00 90 00 10

sub_07056:
  07056  jsr      sub_0708A(pc)
  0705A  subq.w   #$1, $50(a0)
  0705E  bne.b    loc_0706C
  07060  subq.b   #$1, $52(a0)
  07064  beq.b    loc_0706E
  07066  move.b   #$1, $30(a0)
loc_0706C:
  0706C  rts      
loc_0706E:
  0706E  lea.l    $70c0(pc), a6
  07072  jsr      paleta_carrega.l
  07078  jmp      sub_06C6E(pc)

sub_0707C:
  0707C  cmpi.w   #$a0, $18(a0)
  07082  bcs.w    objeto_move
  07086  jmp      sub_06C6E(pc)

sub_0708A:
  0708A  subq.b   #$1, $fa5f.w
  0708E  bpl.b    loc_070B8
  07090  move.b   #$3, $fa5f.w
  07096  addq.b   #$1, $fa5e.w
  0709A  cmpi.b   #$5, $fa5e.w
  070A0  bcs.b    loc_070A6
  070A2  clr.b    $fa5e.w
loc_070A6:
  070A6  moveq    #$0, d0
  070A8  move.b   $fa5e.w, d0
  070AC  add.w    d0, d0
  070AE  lea.l    $70ba(pc, d0.w), a6
  070B2  jmp      paleta_carrega.l
loc_070B8:
  070B8  rts      
  070BA  dc.b     D3 25 D5 47 D7 69 D7 69 D7 69

sub_070C4:
  070C4  lea.l    $70d0(pc), a1
  070C8  jsr      estado_despacha(pc)
  070CC  jmp      sub_06A70(pc)
tab_070D0:
  070D0  dc.w     sub_070D6, sub_07142, sub_07104

sub_070D6:
  070D6  ori.b    #$40, $1(a0)
  070DC  lea.l    $6d628.l, a1
  070E2  moveq    #$0, d1
  070E4  tst.b    $b(a0)
  070E8  beq.b    loc_070F4
  070EA  move.b   #$1, $30(a0)
  070F0  jmp      sub_0B1DA(pc)
loc_070F4:
  070F4  ori.b    #$1, $3a(a0)
  070FA  move.w   #$a0, $18(a0)
  07100  jmp      sub_06AC4(pc)

sub_07104:
  07104  addi.l   #$8800, $24(a0)
  0710C  jsr      objeto_move(pc)

sub_07110:
  07110  jsr      cenario_colisao_le(pc)
  07114  beq.b    loc_07140
  07116  move.w   d6, $18(a0)
  0711A  bset.b   #$2, $1(a0)
  07120  addq.b   #$1, $50(a0)
  07124  cmpi.b   #$2, $50(a0)
  0712A  bcc.w    sub_06C6E
  0712E  move.l   $24(a0), d0
  07132  neg.l    d0
  07134  asr.l    #$1, d0
  07136  move.l   d0, $24(a0)
  0713A  moveq    #$c4, d7
  0713C  jmp      sub_06ACA(pc)
loc_07140:
  07140  rts      

sub_07142:
  07142  jsr      sub_06AD0(pc)
  07146  beq.b    loc_071B8
  07148  cmpi.b   #$5, d7
  0714C  beq.b    loc_0715A
  0714E  cmpi.b   #$3, d7
  07152  beq.b    loc_071BA
  07154  cmpi.b   #$2, d7
  07158  bne.b    loc_071B8
loc_0715A:
  0715A  andi.b   #$fe, $3a(a0)
  07160  moveq    #$c4, d7
  07162  jsr      sub_06ACA(pc)
  07166  jsr      sub_07E54(pc)
  0716A  moveq    #$3, d2
  0716C  moveq    #$6, d5
  0716E  move.w   $18(a0), d4
  07172  addi.w   #$ffdc, d4
loc_07176:
  07176  jsr      sub_07EEA(pc)
  0717A  bne.b    loc_071B4
  0717C  move.b   #$18, $0(a6)
  07182  move.b   #$1, $b(a6)
  07188  move.w   $10(a0), $10(a6)
  0718E  move.w   $14(a0), $14(a6)
  07194  move.w   d4, $18(a6)
  07198  move.w   d5, d3
  0719A  move.w   $71d4(pc, d3.w), $24(a6)
  071A0  add.w    d3, d3
  071A2  add.w    d6, d3
  071A4  move.w   $71c4(pc, d3.w), $1c(a6)
  071AA  subq.w   #$2, d5
  071AC  addi.w   #$c, d4
  071B0  dbra     d2, loc_07176
loc_071B4:
  071B4  jmp      sub_06C6E(pc)
loc_071B8:
  071B8  rts      
loc_071BA:
  071BA  clr.w    $7e(a1)
  071BE  clr.b    $7c(a1)
  071C2  rts      
  071C4  dc.b     FF FE 00 02 FF FD 00 03 FF FC 00 04 FF FB 00 05
  071D4  dc.b     FF FD FF FC FF FB FF FA

sub_071DC:
  071DC  ori.b    #$80, $1(a0)
  071E2  lea.l    $71ea(pc), a1
  071E6  jmp      estado_despacha(pc)
tab_071EA:
  071EA  dc.w     sub_071EE, sub_071FE

sub_071EE:
  071EE  move.w   #$60, $18(a0)
  071F4  lea.l    $6d672.l, a1
  071FA  jmp      sub_06ABC(pc)

sub_071FE:
  071FE  btst.b   #$6, $fa05.w
  07204  beq.b    loc_07212
  07206  move.w   $f50e.w, d0
  0720A  beq.b    loc_07212
  0720C  move.b   #$1, $a(a0)
loc_07212:
  07212  rts      

sub_07214:
  07214  ori.b    #$80, $1(a0)
  0721A  lea.l    $7226(pc), a1
  0721E  jsr      estado_despacha(pc)
  07222  jmp      sub_06A70(pc)
tab_07226:
  07226  dc.w     sub_07238, sub_07250, sub_07252, sub_0728A
  0722E  dc.w     sub_072F4, sub_072E2, sub_07312, sub_0733A
  07236  dc.w     sub_07356

sub_07238:
  07238  move.w   #$a0, $18(a0)
  0723E  move.b   $40(a0), d0
  07242  add.b    d0, $30(a0)
  07246  lea.l    $6d5d2.l, a1
  0724C  jmp      sub_06ABC(pc)

sub_07250:
  07250  rts      

sub_07252:
  07252  bset.b   #$0, $31(a0)
  07258  bne.b    loc_07276
  0725A  jsr      sorteia.l
  07260  andi.w   #$7, d0
  07264  add.w    d0, d0
  07266  move.w   $727a(pc, d0.w), d0
  0726A  ext.l    d0
  0726C  move.l   d0, $1c(a0)
  07270  ori.b    #$4, $1(a0)
loc_07276:
  07276  jmp      objeto_move(pc)
  0727A  dc.b     98 00 B0 00 C0 00 E0 00 D0 00 88 00 90 00 A0 00

sub_0728A:
  0728A  bset.b   #$0, $31(a0)
  07290  bne.b    loc_072B6
  07292  jsr      sorteia.l
  07298  andi.w   #$1f, d0
  0729C  move.b   d0, $50(a0)
  072A0  andi.w   #$7, d0
  072A4  add.w    d0, d0
  072A6  move.w   $72d2(pc, d0.w), d0
  072AA  ext.l    d0
  072AC  move.l   d0, $1c(a0)
  072B0  ori.b    #$4, $1(a0)
loc_072B6:
  072B6  subq.b   #$1, $50(a0)
  072BA  bne.w    objeto_move
  072BE  move.b   #$10, $50(a0)
  072C4  move.b   #$5, $30(a0)
  072CA  andi.b   #$fb, $1(a0)
  072D0  rts      
  072D2  dc.b     98 00 B0 00 C0 00 E0 00 D0 00 88 00 90 00 A0 00

sub_072E2:
  072E2  subq.b   #$1, $50(a0)
  072E6  bne.b    loc_072F2
  072E8  move.b   #$3, $30(a0)
  072EE  clr.b    $31(a0)
loc_072F2:
  072F2  rts      

sub_072F4:
  072F4  cmpi.w   #$1, $fb1a.w
  072FA  bne.b    loc_07310
  072FC  move.b   #$6, $30(a0)
  07302  move.l   #$fffc0000, $20(a0)
  0730A  ori.b    #$4, $1(a0)
loc_07310:
  07310  rts      

sub_07312:
  07312  addi.l   #$1000, $20(a0)
  0731A  jsr      objeto_move(pc)
  0731E  cmpi.w   #$30, $14(a0)
  07324  bcc.b    loc_07338
  07326  move.b   #$7, $30(a0)
  0732C  move.b   #$a, $50(a0)
  07332  andi.b   #$fb, $1(a0)
loc_07338:
  07338  rts      

sub_0733A:
  0733A  subq.b   #$1, $50(a0)
  0733E  bne.b    loc_07354
  07340  move.b   #$8, $30(a0)
  07346  move.l   #$18000, $20(a0)
  0734E  ori.b    #$4, $1(a0)
loc_07354:
  07354  rts      

sub_07356:
  07356  jsr      objeto_move(pc)
  0735A  cmpi.w   #$58, $14(a0)
  07360  bcs.b    loc_0736E
  07362  move.b   #$4, $30(a0)
  07368  andi.b   #$fb, $1(a0)
loc_0736E:
  0736E  rts      

sub_07370:
  07370  lea.l    $737c(pc), a1
  07374  jsr      estado_despacha(pc)
  07378  jmp      sub_06A70(pc)
tab_0737C:
  0737C  dc.w     sub_07382, sub_07392, sub_07104

sub_07382:
  07382  move.w   #$a0, $18(a0)
  07388  lea.l    $6db60.l, a1
  0738E  jmp      sub_06ABC(pc)

sub_07392:
  07392  jsr      sub_06AD0(pc)
  07396  beq.w    loc_07422
  0739A  cmpi.b   #$45, $0(a0)
  073A0  bne.b    loc_073C4
  073A2  tst.b    $40(a0)
  073A6  beq.b    loc_073C4
  073A8  cmpi.b   #$3, d7
  073AC  bne.b    loc_073BA
  073AE  move.b   #$1, $7c(a1)
  073B4  move.b   #$1, $7d(a1)
loc_073BA:
  073BA  andi.b   #$fe, $3a(a0)
  073C0  bsr.b    sub_07424
  073C2  bra.b    sub_073DC
loc_073C4:
  073C4  cmpi.b   #$5, d7
  073C8  beq.b    sub_073DC
  073CA  cmpi.b   #$3, d7
  073CE  beq.b    loc_0743A
  073D0  cmpi.b   #$1, d7
  073D4  beq.b    sub_07424
  073D6  cmpi.b   #$2, d7
  073DA  bne.b    loc_07422

sub_073DC:
  073DC  jsr      sub_07E54(pc)
  073E0  moveq    #$fa, d5
  073E2  moveq    #$c5, d7
  073E4  cmpi.b   #$45, $0(a0)
  073EA  bne.b    loc_073F0
  073EC  moveq    #$f6, d5
  073EE  moveq    #$c2, d7
loc_073F0:
  073F0  move.w   d5, $24(a0)
  073F4  cmpi.b   #$1c, $0(a0)
  073FA  bne.b    loc_073FE
  073FC  moveq    #$b7, d7
loc_073FE:
  073FE  jsr      sub_06ACA(pc)
  07402  move.w   $7444(pc, d6.w), $1c(a0)
  07408  move.b   #$2, $30(a0)
  0740E  moveq    #$2, d0
  07410  cmpi.b   #$45, $0(a0)
  07416  beq.b    loc_0741A
  07418  add.w    d6, d0
loc_0741A:
  0741A  movea.l  $4(a0), a1
  0741E  jmp      anim_define_mesmo_mapa(pc)
loc_07422:
  07422  rts      

sub_07424:
  07424  cmpi.b   #$45, $0(a0)
  0742A  bne.b    loc_07432
  0742C  tst.b    $40(a0)
  07430  beq.b    loc_0743A
loc_07432:
  07432  move.b   #$1, $7d(a1)
  07438  rts      
loc_0743A:
  0743A  clr.w    $7e(a1)
  0743E  clr.b    $7c(a1)
  07442  rts      
  07444  dc.b     FF FB 00 05

sub_07448:
  07448  lea.l    $7454(pc), a1
  0744C  jsr      estado_despacha(pc)
  07450  jmp      sub_06A70(pc)
tab_07454:
  07454  dc.w     sub_0745A, sub_07392, sub_07104

sub_0745A:
  0745A  move.w   #$a0, $18(a0)
  07460  lea.l    $6db94.l, a1
  07466  jmp      sub_06ABC(pc)

sub_0746A:
  0746A  lea.l    $7476(pc), a1
  0746E  jsr      estado_despacha(pc)
  07472  jmp      sub_06A70(pc)
tab_07476:
  07476  dc.w     sub_0747C, sub_074A6, sub_07104

sub_0747C:
  0747C  lea.l    $6dbc8.l, a1
  07482  jsr      sub_06ABC(pc)
  07486  move.b   $b(a0), d6
  0748A  beq.b    loc_07498
  0748C  move.b   d6, $9(a0)
  07490  move.b   #$2, $30(a0)
  07496  rts      
loc_07498:
  07498  ori.b    #$1, $3a(a0)
  0749E  move.w   #$a0, $18(a0)
  074A4  rts      

sub_074A6:
  074A6  jsr      sub_06AD0(pc)
  074AA  beq.b    loc_07520
  074AC  cmpi.b   #$5, d7
  074B0  beq.b    loc_074BE
  074B2  cmpi.b   #$3, d7
  074B6  beq.b    loc_07522
  074B8  cmpi.b   #$2, d7
  074BC  bne.b    loc_07520
loc_074BE:
  074BE  andi.b   #$fe, $3a(a0)
  074C4  moveq    #$c1, d7
  074C6  jsr      sub_06ACA(pc)
  074CA  jsr      sub_07E54(pc)
  074CE  move.b   #$2, $30(a0)
  074D4  move.w   #$fffc, $24(a0)
  074DA  move.w   $752c(pc, d6.w), $1c(a0)
  074E0  moveq    #$2, d0
  074E2  movea.l  $4(a0), a1
  074E6  jsr      anim_define_mesmo_mapa(pc)
  074EA  jsr      sub_07EEA(pc)
  074EE  bne.b    loc_07520
  074F0  move.b   #$1d, $0(a6)
  074F6  move.w   $10(a0), $10(a6)
  074FC  move.w   $14(a0), $14(a6)
  07502  move.w   $18(a0), $18(a6)
  07508  addi.w   #$ffe0, $18(a6)
  0750E  move.w   #$fffa, $24(a6)
  07514  move.w   $7530(pc, d6.w), $1c(a6)
  0751A  move.b   #$4, $b(a6)
loc_07520:
  07520  rts      
loc_07522:
  07522  clr.w    $7e(a1)
  07526  clr.b    $7c(a1)
  0752A  rts      
  0752C  dc.b     FF FC 00 04 FF FB 00 05

sub_07534:
  07534  lea.l    $7540(pc), a1
  07538  jsr      estado_despacha(pc)
  0753C  jmp      sub_06A70(pc)
tab_07540:
  07540  dc.w     sub_07546, sub_075E6, sub_075EE

sub_07546:
  07546  ori.b    #$1, $1(a0)
  0754C  move.w   camera_x.w, d0
  07550  cmpi.b   #$3, $40(a0)
  07556  bcs.b    loc_07564
  07558  addi.w   #$160, d0
  0755C  cmp.w    $10(a0), d0
  07560  bcs.b    loc_07570
  07562  rts      
loc_07564:
  07564  subi.w   #$20, d0
  07568  cmp.w    $10(a0), d0
  0756C  bcs.b    loc_07570
  0756E  rts      
loc_07570:
  07570  andi.b   #$fe, $1(a0)
  07576  moveq    #$0, d0
  07578  move.b   $40(a0), d0
  0757C  beq.b    loc_075BE
  0757E  move.b   #$3, $34(a0)
  07584  moveq    #$cb, d7
  07586  jsr      sub_06ACA(pc)
  0758A  add.w    d0, d0
  0758C  move.w   $75dc(pc, d0.w), $1c(a0)
  07592  lea.l    jogador1.w, a1
  07596  lea.l    jogador2.w, a2
  0759A  bchg.b   #$0, $fa17.w
  075A0  beq.b    loc_075AA
  075A2  lea.l    jogador1.w, a2
  075A6  lea.l    jogador2.w, a1
loc_075AA:
  075AA  tst.b    $0(a1)
  075AE  bne.b    loc_075B2
  075B0  movea.w  a2, a1
loc_075B2:
  075B2  move.w   $14(a1), $14(a0)
  075B8  move.w   $18(a1), $18(a0)
loc_075BE:
  075BE  ori.b    #$1, $3a(a0)
  075C4  move.w   #$a8, $18(a0)
  075CA  lea.l    $6ed72.l, a1
  075D0  jsr      sub_06ABC(pc)
  075D4  tst.w    $1c(a0)
  075D8  bne.w    sub_095CE
  075DC  rts      
  075DE  dc.b     00 05 00 06 FF FB FF FA

sub_075E6:
  075E6  jsr      objeto_move(pc)
  075EA  jmp      sub_07392(pc)

sub_075EE:
  075EE  move.l   #$e800, d0
  075F4  tst.l    $24(a0)
  075F8  bmi.b    loc_07600
  075FA  move.l   #$6800, d0
loc_07600:
  07600  add.l    d0, $24(a0)
  07604  jsr      objeto_move(pc)
  07608  jmp      sub_07110(pc)

sub_0760C:
  0760C  lea.l    $7618(pc), a1
  07610  jsr      estado_despacha(pc)
  07614  jmp      sub_06A70(pc)
tab_07618:
  07618  dc.w     sub_0761C, sub_0763C

sub_0761C:
  0761C  move.w   #$80, $18(a0)
  07622  lea.l    $6edc2.l, a1
  07628  move.b   $40(a0), d0
  0762C  beq.w    sub_06ABC
  07630  ori.b    #$c0, $1(a0)
  07636  moveq    #$0, d1
  07638  jmp      sub_0B1DA(pc)

sub_0763C:
  0763C  ori.b    #$80, $1(a0)
  07642  rts      

sub_07644:
  07644  lea.l    $764c(pc), a1
  07648  jmp      estado_despacha(pc)
tab_0764C:
  0764C  dc.w     sub_07650, sub_06C3C

sub_07650:
  07650  lea.l    $6ed4a.l, a1
  07656  jsr      sub_06ABC(pc)
  0765A  move.b   $b(a0), $a(a0)
  07660  rts      

sub_07662:
  07662  lea.l    $766a(pc), a1
  07666  jmp      estado_despacha(pc)
tab_0766A:
  0766A  dc.w     sub_0766E, sub_07678

sub_0766E:
  0766E  lea.l    $6edbc.l, a1
  07674  jmp      sub_06ABC(pc)

sub_07678:
  07678  moveq    #$c2, d7
  0767A  jsr      sub_06ACA(pc)
  0767E  move.b   #$1, $fa0d.w
  07684  move.w   $10(a0), d4
  07688  subi.w   #$10, d4
  0768C  move.w   $14(a0), d5
  07690  subq.w   #$4, d5
  07692  move.w   $18(a0), d6
  07696  moveq    #$f, d3
  07698  lea.l    $773e(pc), a2
loc_0769C:
  0769C  jsr      sub_07EA8(pc)
  076A0  bne.b    loc_076DE
  076A2  subq.w   #$4, d6
  076A4  move.b   #$44, $0(a6)
  076AA  move.w   d4, $10(a6)
  076AE  move.w   d5, $14(a6)
  076B2  move.w   d6, $18(a6)
  076B6  move.w   (a2)+, d0
  076B8  ext.l    d0
  076BA  asl.l    #$8, d0
  076BC  move.l   d0, $1c(a6)
  076C0  move.w   (a2)+, d0
  076C2  ext.l    d0
  076C4  asl.l    #$8, d0
  076C6  move.l   d0, $24(a6)
  076CA  move.b   (a2)+, $b(a6)
  076CE  moveq    #$0, d0
  076D0  move.b   (a2)+, d0
  076D2  move.b   $773a(pc, d0.w), d0
  076D6  add.w    d0, $10(a6)
  076DA  dbra     d3, loc_0769C
loc_076DE:
  076DE  lea.l    $ff8000.l, a4
  076E4  move.l   #$45000003, (a4)+
  076EA  move.w   #$5, (a4)+
  076EE  move.w   #$d, (a4)+
  076F2  lea.l    $7724(pc), a1
  076F6  movea.l  $e032.w, a6
  076FA  moveq    #$6, d3
loc_076FC:
  076FC  moveq    #$2, d2
loc_076FE:
  076FE  moveq    #$0, d0
  07700  move.b   (a1)+, d0
  07702  lsl.w    #$3, d0
  07704  move.l   (a6, d0.w), (a4)+
  07708  move.l   $4(a6, d0.w), $8(a4)
  0770E  dbra     d2, loc_076FE
  07712  lea.l    $c(a4), a4
  07716  dbra     d3, loc_076FC
  0771A  move.b   #$1, $fa18.w
  07720  jmp      sub_06C6E(pc)
  07724  dc.b     C9 C9 CA 99 9A CB 99 9A CB 4B 4B CB AC AC CC B2
  07734  dc.b     CD CE CF D0 48 00 00 20 08 10 FF 40 FD 80 01 00
  07744  dc.b     01 00 FE 00 00 01 FF 00 FE 80 00 00 01 40 FD 80
  07754  dc.b     01 01 FE 80 FD C0 00 02 01 80 FE 00 01 01 FE C0
  07764  dc.b     FE 40 01 00 00 C0 FE 80 01 03 01 40 FF 00 01 00
  07774  dc.b     00 C0 FE 00 00 01 FF 40 FD 80 00 01 01 00 FE 00
  07784  dc.b     01 02 FF 00 FE 80 01 03 01 40 FD 80 00 00 FE 80
  07794  dc.b     FD C0 01 03 01 80 FE 00 00 00 FE C0 FE 40 00 02
  077A4  dc.b     00 C0 FE 80 00 00 01 40 FF 00 00 01 00 C0 FE 00
  077B4  dc.b     01 02

sub_077B6:
  077B6  lea.l    $77be(pc), a1
  077BA  jmp      estado_despacha(pc)
tab_077BE:
  077BE  dc.w     sub_077EC, sub_077FC
  077C2  dc.b     4C 30 00 03 00 07 00 05 00 03 00 00 00 0C 4C 50
  077D2  dc.b     00 03 00 07 00 05 00 03 00 08 00 0C 4C 30 00 03
  077E2  dc.b     00 17 00 05 00 0B 00 00 00 2C

sub_077EC:
  077EC  lea.l    $6edbc.l, a1
  077F2  jsr      sub_06ABC(pc)
  077F6  moveq    #$c2, d7
  077F8  jsr      sub_06ACA(pc)

sub_077FC:
  077FC  moveq    #$0, d1
  077FE  lea.l    $ffa000.l, a1
  07804  moveq    #$2f, d7
loc_07806:
  07806  jsr      sub_103D0.l
  0780C  dbra     d7, loc_07806
  07810  moveq    #$0, d0
  07812  move.b   jogadores_ativos.w, d0
  07816  muls.w   #$e, d0
  0781A  lea.l    $77b4(pc), a2
  0781E  lea.l    (a2, d0.w), a2
  07822  lea.l    $ff8000.l, a4
  07828  move.l   (a2)+, (a4)+
  0782A  move.l   (a2)+, (a4)+
  0782C  move.w   (a2)+, d2
  0782E  move.w   (a2)+, d0
  07830  lea.l    $78a2(pc, d0.w), a1
  07834  movea.l  $e032.w, a6
  07838  move.w   (a2)+, d1
loc_0783A:
  0783A  moveq    #$0, d0
  0783C  move.b   (a1)+, d0
  0783E  lsl.w    #$3, d0
  07840  move.l   (a6, d0.w), (a4)+
  07844  move.l   $4(a6, d0.w), (a4, d1.w)
  0784A  dbra     d2, loc_0783A
  0784E  cmpi.b   #$3, jogadores_ativos.w
  07854  beq.b    loc_0786C
  07856  lea.l    $4(a4, d1.w), a4
  0785A  move.w   #$b7, d0
  0785E  bsr.b    sub_078AE
  07860  lea.l    $4(a4, d1.w), a4
  07864  move.w   #$4b, d0
  07868  bsr.b    sub_078AE
  0786A  bra.b    sub_07898
loc_0786C:
  0786C  lea.l    $4(a4, d1.w), a4
  07870  move.w   #$b7, d0
  07874  bsr.b    sub_078AE
  07876  move.w   #$b7, d0
  0787A  bsr.b    sub_078AE
  0787C  move.w   #$b7, d0
  07880  bsr.b    sub_078AE
  07882  lea.l    $4(a4, d1.w), a4
  07886  move.w   #$4b, d0
  0788A  bsr.b    sub_078AE
  0788C  move.w   #$4b, d0
  07890  bsr.b    sub_078AE
  07892  move.w   #$4b, d0
  07896  bsr.b    sub_078AE

sub_07898:
  07898  move.b   #$1, $fa18.w
  0789E  jmp      sub_06C6E(pc)

sub_078A2:
  078A2  adda.w   (a2), a2
  078A4  adda.w   (a5), a1
  078A6  cmp.l    -$4c(a4, a3.w), d2
  078AA  adda.l   (a2), a0
  078AC  adda.w   (a3), a1

sub_078AE:
  078AE  lsl.w    #$3, d0
  078B0  move.l   (a6, d0.w), (a4)+
  078B4  ori.l    #$80008000, -$4(a4)
  078BC  move.l   $4(a6, d0.w), (a4, d1.w)
  078C2  ori.l    #$80008000, (a4, d1.w)
  078CA  move.l   (a6, d0.w), (a4)+
  078CE  ori.l    #$80008000, -$4(a4)
  078D6  move.l   $4(a6, d0.w), (a4, d1.w)
  078DC  ori.l    #$80008000, (a4, d1.w)
  078E4  move.l   (a6, d0.w), (a4)+
  078E8  ori.l    #$80008000, -$4(a4)
  078F0  move.l   $4(a6, d0.w), (a4, d1.w)
  078F6  ori.l    #$80008000, (a4, d1.w)
  078FE  move.l   (a6, d0.w), (a4)+
  07902  ori.l    #$80008000, -$4(a4)
  0790A  move.l   $4(a6, d0.w), (a4, d1.w)
  07910  ori.l    #$80008000, (a4, d1.w)
  07918  rts      

sub_0791A:
  0791A  lea.l    $7926(pc), a1
  0791E  jsr      estado_despacha(pc)
  07922  jmp      sub_06A70(pc)
tab_07926:
  07926  dc.w     sub_0792E, sub_0795A, sub_07A62, sub_06C3C

sub_0792E:
  0792E  lea.l    $6e46c.l, a1
  07934  jsr      sub_06ABC(pc)
  07938  move.b   $b(a0), d0
  0793C  beq.b    loc_0794C
  0793E  move.w   #$2, $8(a0)
  07944  move.b   #$3, $30(a0)
  0794A  rts      
loc_0794C:
  0794C  ori.b    #$1, $3a(a0)
  07952  move.w   #$a0, $18(a0)
  07958  rts      

sub_0795A:
  0795A  jsr      contato_testa(pc)
  0795E  beq.w    loc_079F8
  07962  cmpi.b   #$5, d7
  07966  beq.b    loc_07978
  07968  cmpi.b   #$3, d7
  0796C  beq.w    loc_079F0
  07970  cmpi.b   #$2, d7
  07974  bne.w    loc_079F8
loc_07978:
  07978  andi.b   #$fe, $3a(a0)
  0797E  moveq    #$c2, d7
  07980  jsr      sub_06ACA(pc)
  07984  jsr      sub_07E54(pc)
  07988  move.b   #$14, $47(a0)
  0798E  bset.b   #$2, $1(a0)
  07994  move.b   #$2, $30(a0)
  0799A  move.w   $10(a0), d4
  0799E  subi.w   #$10, d4
  079A2  move.w   $14(a0), d5
  079A6  addq.w   #$8, d5
  079A8  move.w   $18(a0), d6
  079AC  moveq    #$7, d3
  079AE  lea.l    $79fe(pc), a2
loc_079B2:
  079B2  jsr      sub_07EBE(pc)
  079B6  bne.b    loc_079F0
  079B8  subq.w   #$8, d6
  079BA  move.b   #$41, $0(a6)
  079C0  move.w   d4, $10(a6)
  079C4  move.w   d5, $14(a6)
  079C8  move.w   d6, $18(a6)
  079CC  move.l   (a2)+, $1c(a6)
  079D0  move.l   (a2)+, $24(a6)
  079D4  move.b   (a2)+, $b(a6)
  079D8  moveq    #$0, d0
  079DA  move.b   (a2)+, d0
  079DC  move.b   $79fa(pc, d0.w), d0
  079E0  add.w    d0, $10(a6)
  079E4  bset.b   #$2, $1(a6)
  079EA  dbra     d3, loc_079B2
  079EE  rts      
loc_079F0:
  079F0  clr.w    $7e(a1)
  079F4  clr.b    $7c(a1)
loc_079F8:
  079F8  rts      
  079FA  dc.b     00 30 10 18 FF FE 00 00 FF FC 00 00 04 00 00 02
  07A0A  dc.b     40 00 FF FC 80 00 06 01 FF FD C0 00 FF FD 00 00
  07A1A  dc.b     02 00 00 02 80 00 FF FC 00 00 04 01 FF FD 40 00
  07A2A  dc.b     FF FC 40 00 06 02 00 02 C0 00 FF FC 80 00 04 01
  07A3A  dc.b     FF FD 80 00 FF FC C0 00 04 00 00 02 00 00 FF FD
  07A4A  dc.b     00 00 04 03 00 02 80 00 FF FD 80 00 06 00 00 02
  07A5A  dc.b     00 00 FF FC 80 00 02 01

sub_07A62:
  07A62  subq.b   #$1, $47(a0)
  07A66  beq.w    sub_06C6E
  07A6A  rts      

sub_07A6C:
  07A6C  tst.w    $fa1a.w
  07A70  bne.b    loc_07A7A
  07A72  lea.l    $7a7c(pc), a1
  07A76  jmp      estado_despacha(pc)
loc_07A7A:
  07A7A  rts      
tab_07A7C:
  07A7C  dc.w     sub_07A8E, sub_07AA4, sub_07ADE, sub_07B48
  07A84  dc.w     sub_07BFA, sub_07C36, sub_07C4A, sub_07C36
  07A8C  dc.w     sub_07C68

sub_07A8E:
  07A8E  move.w   #$40, $18(a0)
  07A94  move.b   #$14, $34(a0)
  07A9A  lea.l    $6e4a0.l, a1
  07AA0  jmp      sub_06ABC(pc)

sub_07AA4:
  07AA4  move.w   $10(a0), d0
  07AA8  subi.w   #$30, d0
  07AAC  move.w   d0, d1
  07AAE  addi.w   #$90, d1
  07AB2  lea.l    jogador1.w, a1
  07AB6  cmp.w    $10(a1), d0
  07ABA  bcc.b    loc_07AC2
  07ABC  cmp.w    $10(a1), d1
  07AC0  bcc.b    loc_07AD2
loc_07AC2:
  07AC2  lea.l    jogador2.w, a1
  07AC6  cmp.w    $10(a1), d0
  07ACA  bcc.b    loc_07ADC
  07ACC  cmp.w    $10(a1), d1
  07AD0  bcs.b    loc_07ADC
loc_07AD2:
  07AD2  addq.b   #$1, $30(a0)
  07AD6  move.b   #$b, $57(a0)
loc_07ADC:
  07ADC  rts      

sub_07ADE:
  07ADE  subq.b   #$1, $57(a0)
  07AE2  beq.b    loc_07B16
  07AE4  moveq    #$0, d0
  07AE6  move.b   $40(a0), d0
  07AEA  lsl.w    #$2, d0
  07AEC  lea.l    $7b28(pc, d0.w), a1
  07AF0  lea.l    $ff8000.l, a4
  07AF6  move.l   (a1)+, (a4)+
  07AF8  move.l   #$10000, (a4)+
  07AFE  moveq    #$0, d0
  07B00  bchg.b   #$0, $56(a0)
  07B06  beq.b    loc_07B0A
  07B08  moveq    #$4, d0
loc_07B0A:
  07B0A  move.l   $7b40(pc, d0.w), (a4)+
  07B0E  move.b   #$1, $fa18.w
  07B14  rts      
loc_07B16:
  07B16  addq.b   #$1, $30(a0)
  07B1A  move.w   #$2, $24(a0)
  07B20  clr.w    $54(a0)
  07B24  jmp      sub_095CE(pc)
  07B28  dc.b     45 38 00 03 45 00 00 03 45 08 00 03 45 58 00 03
  07B38  dc.b     45 18 00 03 45 38 00 03 00 9C 00 9D 60 04 60 05

sub_07B48:
  07B48  move.b   #$f4, $2(a0)
  07B4E  jsr      sub_07BCE(pc)
  07B52  move.b   #$ea, $2(a0)
  07B58  jsr      sub_07BCE(pc)
  07B5C  move.b   #$e9, $2(a0)
  07B62  addi.l   #$8000, $24(a0)
  07B6A  jsr      objeto_move(pc)
  07B6E  move.w   $54(a0), d0
  07B72  move.w   $7bc4(pc, d0.w), d0
  07B76  cmp.w    $18(a0), d0
  07B7A  bcc.b    loc_07BA2
  07B7C  addq.w   #$2, $54(a0)
  07B80  jsr      sub_07E92(pc)
  07B84  bne.b    loc_07BA2
  07B86  move.b   #$43, $0(a6)
  07B8C  move.w   $10(a0), $10(a6)
  07B92  move.w   $14(a0), $14(a6)
  07B98  move.w   $18(a0), $18(a6)
  07B9E  move.w   a0, $50(a6)
loc_07BA2:
  07BA2  cmpi.w   #$a0, $18(a0)
  07BA8  bcs.b    loc_07BC2
  07BAA  move.l   #$fffd0000, $24(a0)
  07BB2  clr.b    $52(a0)
  07BB6  addq.b   #$1, $30(a0)

sub_07BBA:
  07BBA  jsr      treme_a_tela(pc)
  07BBE  jmp      sub_095E8(pc)
loc_07BC2:
  07BC2  rts      
  07BC4  dc.b     00 3A 00 58 00 74 00 8C 00 F6

sub_07BCE:
  07BCE  jsr      contato_testa(pc)
  07BD2  beq.b    loc_07BF8
  07BD4  cmpi.b   #$3, d7
  07BD8  beq.b    loc_07BF0
  07BDA  cmpi.b   #$1, d7
  07BDE  beq.b    loc_07BE8
  07BE0  cmpi.b   #$2, d7
  07BE4  bne.b    loc_07BF8
  07BE6  rts      
loc_07BE8:
  07BE8  move.b   #$1, $7d(a1)
  07BEE  rts      
loc_07BF0:
  07BF0  clr.w    $7e(a1)
  07BF4  clr.b    $7c(a1)
loc_07BF8:
  07BF8  rts      

sub_07BFA:
  07BFA  addi.l   #$4000, $24(a0)
  07C02  jsr      objeto_move(pc)
  07C06  cmpi.w   #$a0, $18(a0)
  07C0C  bcs.b    loc_07C34
  07C0E  tst.b    $52(a0)
  07C12  bne.b    loc_07C1A
  07C14  moveq    #$c6, d7
  07C16  jsr      sub_06ACA(pc)
loc_07C1A:
  07C1A  neg.l    $24(a0)
  07C1E  addq.b   #$1, $52(a0)
  07C22  cmpi.b   #$4, $52(a0)
  07C28  bcs.b    loc_07C34
  07C2A  move.b   #$32, $50(a0)
  07C30  addq.b   #$1, $30(a0)
loc_07C34:
  07C34  rts      

sub_07C36:
  07C36  subq.b   #$1, $50(a0)
  07C3A  bne.b    loc_07C48
  07C3C  move.l   #$fffe0000, $24(a0)
  07C44  addq.b   #$1, $30(a0)
loc_07C48:
  07C48  rts      

sub_07C4A:
  07C4A  jsr      objeto_move(pc)
  07C4E  cmpi.w   #$40, $18(a0)
  07C54  bcc.b    loc_07C66
  07C56  addq.b   #$1, $30(a0)
  07C5A  move.b   #$32, $50(a0)
  07C60  move.w   #$40, $18(a0)
loc_07C66:
  07C66  rts      

sub_07C68:
  07C68  move.b   #$1, $30(a0)
  07C6E  rts      

sub_07C70:
  07C70  lea.l    $7c78(pc), a1
  07C74  jmp      estado_despacha(pc)
tab_07C78:
  07C78  dc.w     sub_07C7C, sub_07C94

sub_07C7C:
  07C7C  subi.w   #$1b, $18(a0)
  07C82  ori.b    #$40, $1(a0)
  07C88  lea.l    $6e4a0.l, a1
  07C8E  moveq    #$0, d1
  07C90  jsr      sub_0B1DA(pc)

sub_07C94:
  07C94  movea.w  $50(a0), a1
  07C98  cmpi.b   #$7, $30(a1)
  07C9E  bcc.w    sub_06C6E
  07CA2  cmpi.b   #$6, $30(a1)
  07CA8  bne.b    loc_07CBA
  07CAA  move.w   $18(a0), d0
  07CAE  addi.w   #$18, d0
  07CB2  cmp.w    $18(a1), d0
  07CB6  bcc.w    sub_06C6E
loc_07CBA:
  07CBA  rts      

sub_07CBC:
  07CBC  lea.l    $7cc8(pc), a1
  07CC0  jsr      estado_despacha(pc)
  07CC4  jmp      sub_06A70(pc)
tab_07CC8:
  07CC8  dc.w     sub_07CCE, sub_07CEA, sub_07104

sub_07CCE:
  07CCE  ori.b    #$10, $1(a0)
  07CD4  move.w   #$a0, $18(a0)
  07CDA  lea.l    $6debe.l, a1
  07CE0  ori.b    #$1, $3a(a0)
  07CE6  jmp      sub_06ABC(pc)

sub_07CEA:
  07CEA  jsr      sub_06AD0(pc)
  07CEE  beq.b    loc_07D3A
  07CF0  cmpi.b   #$5, d7
  07CF4  beq.b    loc_07D02
  07CF6  cmpi.b   #$3, d7
  07CFA  beq.b    loc_07D3C
  07CFC  cmpi.b   #$2, d7
  07D00  bne.b    loc_07D3A
loc_07D02:
  07D02  andi.b   #$fe, $3a(a0)
  07D08  jsr      sub_07E54(pc)
  07D0C  move.w   $7d46(pc, d6.w), $1c(a0)
  07D12  moveq    #$2, d0
  07D14  movea.l  $4(a0), a1
  07D18  jsr      anim_define_mesmo_mapa(pc)
  07D1C  move.w   #$fff9, $24(a0)
  07D22  move.b   #$2, $30(a0)
  07D28  move.b   #$18, $47(a0)
  07D2E  bset.b   #$2, $1(a0)
  07D34  moveq    #$c1, d7
  07D36  jsr      sub_06ACA(pc)
loc_07D3A:
  07D3A  rts      
loc_07D3C:
  07D3C  clr.w    $7e(a1)
  07D40  clr.b    $7c(a1)
  07D44  rts      
  07D46  dc.b     FF FA 00 06

sub_07D4A:
  07D4A  lea.l    $7d52(pc), a1
  07D4E  jmp      estado_despacha(pc)
tab_07D52:
  07D52  dc.w     sub_07D56, sub_07D78

sub_07D56:
  07D56  ori.b    #$18, $1(a0)
  07D5C  move.w   #$3b0, $10(a0)
  07D62  move.w   #$f0, $14(a0)
  07D68  move.w   #$0, $18(a0)
  07D6E  lea.l    $6e7ea.l, a1
  07D74  jmp      sub_06ABC(pc)

sub_07D78:
  07D78  rts      

sub_07D7A:
  07D7A  lea.l    $7d82(pc), a1
  07D7E  jmp      estado_despacha(pc)
tab_07D82:
  07D82  dc.w     sub_07D88, sub_07DAA, sub_07DC4

sub_07D88:
  07D88  ori.b    #$8, $1(a0)
  07D8E  move.w   #$300, $10(a0)
  07D94  move.w   #$0, $14(a0)
  07D9A  move.w   #$a0, $18(a0)
  07DA0  lea.l    $6e822.l, a1
  07DA6  jmp      sub_06ABC(pc)

sub_07DAA:
  07DAA  tst.b    $fa15.w
  07DAE  beq.b    loc_07DC2
  07DB0  addq.b   #$1, $30(a0)
  07DB4  move.l   #$85e00, $24(a0)
  07DBC  moveq    #$c8, d7
  07DBE  jmp      sub_06ACA(pc)
loc_07DC2:
  07DC2  rts      

sub_07DC4:
  07DC4  tst.b    $fa15.w
  07DC8  beq.b    loc_07DDE
  07DCA  jsr      objeto_move(pc)
  07DCE  cmpi.w   #$160, $18(a0)
  07DD4  bcs.b    loc_07DDC
  07DD6  move.w   #$0, $18(a0)
loc_07DDC:
  07DDC  rts      
loc_07DDE:
  07DDE  move.b   #$1, $30(a0)
  07DE4  move.w   #$a0, $18(a0)
  07DEA  moveq    #$c9, d7
  07DEC  jmp      sub_06ACA(pc)

sub_07DF0:
  07DF0  lea.l    $7df8(pc), a1
  07DF4  jmp      estado_despacha(pc)
tab_07DF8:
  07DF8  dc.w     sub_07DFC, sub_07E1E

sub_07DFC:
  07DFC  ori.b    #$8, $1(a0)
  07E02  move.w   #$300, $10(a0)
  07E08  move.w   #$1, $14(a0)
  07E0E  move.w   #$a0, $18(a0)
  07E14  lea.l    $6e84c.l, a1
  07E1A  jmp      sub_06ABC(pc)

sub_07E1E:
  07E1E  rts      

sub_07E20:
  07E20  lea.l    $7e28(pc), a1
  07E24  jmp      estado_despacha(pc)
tab_07E28:
  07E28  dc.w     sub_07E2C, sub_07E42

sub_07E2C:
  07E2C  move.b   #$8, $60(a0)
  07E32  ori.b    #$1, $1(a0)
  07E38  lea.l    $6e84c.l, a1
  07E3E  jmp      sub_06ABC(pc)

sub_07E42:
  07E42  subq.b   #$1, $60(a0)
  07E46  bne.b    loc_07E52
  07E48  move.b   #$1, $fa0d.w
  07E4E  jmp      sub_06C6E(pc)
loc_07E52:
  07E52  rts      

sub_07E54:
  07E54  moveq    #$0, d0
  07E56  move.b   $41(a0), d0
  07E5A  beq.b    loc_07E84
  07E5C  clr.b    $41(a0)
  07E60  jsr      sub_07EEA(pc)
  07E64  beq.b    loc_07E6C
  07E66  jsr      sub_07E92(pc)
  07E6A  bne.b    loc_07E84
loc_07E6C:
  07E6C  move.w   $10(a0), $10(a6)
  07E72  move.w   $14(a0), $14(a6)
  07E78  move.w   $18(a0), $18(a6)
  07E7E  move.b   $7e85(pc, d0.w), $0(a6)
loc_07E84:
  07E84  rts      
  07E86  dc.b     47 4B 4C 4F 08 09 0A 0B 0C 3F 40 00

sub_07E92:
  07E92  lea.l    $d080.w, a6
  07E96  moveq    #$2f, d7
loc_07E98:
  07E98  tst.b    $0(a6)
  07E9C  beq.b    loc_07EA6
  07E9E  lea.l    -$80(a6), a6
  07EA2  dbra     d7, loc_07E98
loc_07EA6:
  07EA6  rts      

sub_07EA8:
  07EA8  lea.l    $c900.w, a6
  07EAC  moveq    #$7, d7
loc_07EAE:
  07EAE  tst.b    $0(a6)
  07EB2  beq.b    loc_07EBC
  07EB4  lea.l    $80(a6), a6
  07EB8  dbra     d7, loc_07EAE
loc_07EBC:
  07EBC  rts      

sub_07EBE:
  07EBE  lea.l    $d100.w, a6
  07EC2  moveq    #$11, d7
loc_07EC4:
  07EC4  tst.b    $0(a6)
  07EC8  beq.b    loc_07ED2
  07ECA  lea.l    $80(a6), a6
  07ECE  dbra     d7, loc_07EC4
loc_07ED2:
  07ED2  rts      

sub_07ED4:
  07ED4  lea.l    $d980.w, a6
  07ED8  moveq    #$11, d7
loc_07EDA:
  07EDA  tst.b    $0(a6)
  07EDE  beq.b    loc_07EE8
  07EE0  lea.l    -$80(a6), a6
  07EE4  dbra     d7, loc_07EDA
loc_07EE8:
  07EE8  rts      

sub_07EEA:
  07EEA  lea.l    $cd00.w, a6
  07EEE  moveq    #$7, d7
loc_07EF0:
  07EF0  tst.b    $0(a6)
  07EF4  beq.b    loc_07EFE
  07EF6  lea.l    $80(a6), a6
  07EFA  dbra     d7, loc_07EF0
loc_07EFE:
  07EFE  rts      

sub_07F00:
  07F00  bsr.b    sub_07F18
  07F02  bsr.b    sub_07F24
  07F04  bsr.b    sub_07F30
  07F06  move.l   #$70000003, $c00004.l
  07F10  move.l   d1, (a1)
  07F12  move.l   d1, tab_sprites.w
  07F16  rts      
