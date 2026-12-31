; Tela 08_round_clear: rotinas usadas so por ela
; 95 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x05218  ====

sub_05218:
  05218  tst.w    $fa1a.w
  0521C  bne.b    loc_05234
  0521E  jsr      sub_0568A(pc)
  05222  btst.b   #$7, $4b(a0)
  05228  bne.w    sub_056E6
  0522C  lea.l    $5236(pc), a1
  05230  jmp      estado_despacha(pc)
loc_05234:
  05234  rts      
tab_05236:
  05236  dc.w     sub_05256, sub_05278, sub_0529A, $0
  0523E  dc.w     sub_052AE, sub_05334, sub_05278, sub_05388
  05246  dc.w     sub_052AE, sub_053A2, sub_05388, sub_05278
  0524E  dc.w     sub_05388, sub_052AE, sub_053E0, sub_05388

; ==== 0x05256  ====

sub_05256:
  05256  jsr      sub_0B17E.l
  0525C  ori.b    #$41, $1(a0)
  05262  move.b   #$f, $0(a0)
  05268  movea.l  #$49ae0, a1
  0526E  moveq    #$0, d1
  05270  jsr      sub_0B1D6(pc)
  05274  jmp      sub_05432(pc)

; ==== 0x05278  ====

sub_05278:
  05278  cmpi.b   #$1, $30(a0)
  0527E  bne.b    loc_0528E
  05280  bset.b   #$0, $fa4c.w
  05286  bne.b    loc_0528E
  05288  moveq    #$82, d7   ; som 82
  0528A  jsr      sub_035D6(pc)
loc_0528E:
  0528E  subq.b   #$1, $60(a0)
  05292  bne.b    loc_05298
  05294  addq.b   #$1, $30(a0)
loc_05298:
  05298  rts      

; ==== 0x0529A  ====

sub_0529A:
  0529A  move.b   #$1, $fa4b.w
  052A0  move.w   #$40, passos_fade.w
  052A6  move.b   #$1, saindo_da_fase.w
  052AC  rts      

; ==== 0x052AE  ====

sub_052AE:
  052AE  move.b   controle1_aperta.w, d1
  052B2  cmpa.w   #$b800, a0
  052B6  beq.b    loc_052BC
  052B8  move.b   controle2_aperta.w, d1
loc_052BC:
  052BC  move.b   d1, d2
  052BE  andi.b   #$3, d1
  052C2  beq.b    loc_052D0
  052C4  bchg.b   #$0, $63(a0)
  052CA  moveq    #$b9, d7   ; som B9
  052CC  jsr      sub_035D6(pc)
loc_052D0:
  052D0  subq.b   #$1, $60(a0)
  052D4  bne.b    loc_052E2
  052D6  move.b   $61(a0), $60(a0)
  052DC  bchg.b   #$0, $62(a0)
loc_052E2:
  052E2  move.w   #$7e7, d0
  052E6  tst.b    $62(a0)
  052EA  beq.b    loc_052F0
  052EC  move.w   #$6d7, d0
loc_052F0:
  052F0  movea.l  $5324(pc), a1
  052F4  movea.l  $5328(pc), a2
  052F8  cmpa.w   #$b800, a0
  052FC  beq.b    loc_05306
  052FE  movea.l  $532c(pc), a1
  05302  movea.l  $5330(pc), a2
loc_05306:
  05306  move.w   #$6d7, (a1)
  0530A  move.w   #$6d7, (a2)
  0530E  tst.b    $63(a0)
  05312  beq.b    loc_05316
  05314  movea.l  a2, a1
loc_05316:
  05316  move.w   d0, (a1)
  05318  andi.b   #$f0, d2
  0531C  beq.b    loc_05322
  0531E  addq.b   #$1, $30(a0)
loc_05322:
  05322  rts      
  05324  dc.b     00 FF 60 0A 00 FF 60 5A 00 FF 60 3E 00 FF 60 8E

; ==== 0x05334  ====

sub_05334:
  05334  lea.l    $ff1a.w, a1
  05338  lea.l    personagem_p1.w, a2
  0533C  lea.l    $ff22.w, a3
  05340  moveq    #$0, d0
  05342  cmpa.w   #$b800, a0
  05346  beq.b    loc_05356
  05348  lea.l    $ff1c.w, a1
  0534C  lea.l    personagem_p2.w, a2
  05350  lea.l    $ff25.w, a3
  05354  moveq    #$1, d0
loc_05356:
  05356  tst.b    $63(a0)
  0535A  beq.b    loc_05368
  0535C  clr.w    (a1)
  0535E  clr.b    $30(a0)
  05362  move.b   #$1, (a3)
  05366  rts      
loc_05368:
  05368  subq.w   #$1, (a1)
  0536A  jsr      sub_0B17E.l
  05370  move.b   #$1, $0(a0)
  05376  move.b   (a2), $50(a0)
  0537A  bset.b   #$2, $59(a0)
  05380  bset.b   d0, jogadores_ativos.w
  05384  jmp      sub_0541A(pc)

; ==== 0x05388  ====

sub_05388:
  05388  tst.b    $ff22.w
  0538C  beq.b    loc_053A0
  0538E  tst.b    $ff25.w
  05392  beq.b    loc_053A0
  05394  move.b   #$fa, $60(a0)
  0539A  move.b   #$1, $30(a0)
loc_053A0:
  053A0  rts      

; ==== 0x053A2  ====

sub_053A2:
  053A2  tst.b    $63(a0)
  053A6  beq.b    loc_053BA
  053A8  clr.w    $ff1a.w
  053AC  addq.b   #$1, $30(a0)
  053B0  move.b   #$1, $ff22.w
  053B6  jmp      sub_05620(pc)
loc_053BA:
  053BA  subq.w   #$1, $ff1a.w
  053BE  jsr      sub_0B17E.l
  053C4  move.b   #$1, $0(a0)
  053CA  move.b   personagem_p1.w, $50(a0)
  053D0  bset.b   #$2, $59(a0)
  053D6  bset.b   #$0, jogadores_ativos.w
  053DC  jmp      sub_0541A(pc)

; ==== 0x053E0  ====

sub_053E0:
  053E0  tst.b    $63(a0)
  053E4  beq.b    loc_053F8
  053E6  clr.w    $ff1c.w
  053EA  addq.b   #$1, $30(a0)
  053EE  move.b   #$1, $ff25.w
  053F4  jmp      sub_0563E(pc)
loc_053F8:
  053F8  subq.w   #$1, $ff1c.w
  053FC  jsr      sub_0B17E.l
  05402  move.b   #$1, $0(a0)
  05408  move.b   personagem_p2.w, $50(a0)
  0540E  bset.b   #$2, $59(a0)
  05414  bset.b   #$1, jogadores_ativos.w

; ==== 0x0541A  ====

sub_0541A:
  0541A  lea.l    $ff26.w, a1
  0541E  cmpa.w   #$b800, a0
  05422  beq.b    loc_05428
  05424  lea.l    $ff27.w, a1
loc_05428:
  05428  clr.b    (a1)
  0542A  jsr      sub_0565C(pc)
  0542E  jmp      jogador_executa(pc)

; ==== 0x05432  ====

sub_05432:
  05432  moveq    #$0, d0
  05434  move.b   jogadores_ativos.w, d0
  05438  add.w    d0, d0
  0543A  move.w   $5442(pc, d0.w), d0
  0543E  jmp      $5442(pc, d0.w)
tab_05442:
  05442  dc.w     sub_0544A, sub_05456, sub_05526, sub_055C6

; ==== 0x0544A  ====

sub_0544A:
  0544A  cmpa.w   #$b800, a0
  0544E  beq.w    sub_05620
  05452  jmp      sub_0563E(pc)

; ==== 0x05456  ====

sub_05456:
  05456  bclr.b   #$0, jogadores_ativos.w
  0545C  lea.l    jogador2.w, a1
  05460  cmpa.w   #$b800, a0
  05464  beq.b    loc_0546A
  05466  lea.l    jogador1.w, a1
loc_0546A:
  0546A  tst.b    $0(a1)
  0546E  bne.w    sub_055C6
  05472  move.w   $ff1a.w, d0
  05476  beq.b    loc_05482
  05478  tst.b    $ff25.w
  0547C  beq.b    loc_054AC
  0547E  jmp      sub_05504(pc)
loc_05482:
  05482  lea.l    $11754.l, a3
  05488  move.b   #$fa, $60(a0)
  0548E  move.b   #$1, $ff22.w
  05494  jsr      sub_05620(pc)
  05498  lea.l    $ff605a.l, a2
  0549E  jsr      sub_11708.l
  054A4  addq.w   #$2, a2
  054A6  jmp      sub_11708.l
loc_054AC:
  054AC  lea.l    $54e8(pc), a3

; ==== 0x054B0  ====

sub_054B0:
  054B0  move.b   #$4, $30(a0)

; ==== 0x054B6  ====

sub_054B6:
  054B6  move.w   #$808, $60(a0)
  054BC  jsr      sub_05620(pc)
  054C0  lea.l    $ff600e.l, a2
  054C6  addi.w   #$7db, d0
  054CA  move.w   d0, $12(a2)
  054CE  jsr      sub_11708.l
  054D4  lea.l    $ff605e.l, a2
  054DA  jsr      sub_11708.l
  054E0  addq.w   #$2, a2
  054E2  jmp      sub_11708.l
  054E8  dc.b     00 07 07 C0 03 0F 0E 14 09 0E 15 05 00 03 07 C0
  054F8  dc.b     0E 05 17 FF 00 03 07 C0 07 01 0D 05

; ==== 0x05504  ====

sub_05504:
  05504  lea.l    $550a(pc), a3
  05508  bra.b    sub_054B0
  0550A  dc.b     00 07 07 C0 03 0F 0E 14 09 0E 15 05 00 03 07 C0
  0551A  dc.b     07 01 0D 05 00 03 07 C0 0F 16 05 12

; ==== 0x05526  ====

sub_05526:
  05526  bclr.b   #$1, jogadores_ativos.w
  0552C  lea.l    jogador2.w, a1
  05530  cmpa.w   #$b800, a0
  05534  beq.b    loc_0553A
  05536  lea.l    jogador1.w, a1
loc_0553A:
  0553A  tst.b    $0(a1)
  0553E  bne.w    sub_055C6
  05542  move.w   $ff1c.w, d0
  05546  bne.b    loc_0558A
  05548  jsr      sub_0B17E.l
  0554E  ori.b    #$41, $1(a0)
  05554  move.b   #$f, $0(a0)
  0555A  move.b   #$1, $30(a0)
  05560  move.b   #$fa, $60(a0)
  05566  move.b   #$2, $ff25.w
  0556C  jsr      sub_0563E(pc)
  05570  lea.l    $ff608e.l, a2
  05576  lea.l    $11754.l, a3
  0557C  jsr      sub_11708.l
  05582  addq.w   #$2, a2
  05584  jmp      sub_11708.l
loc_0558A:
  0558A  move.b   #$4, $30(a0)

; ==== 0x05590  ====

sub_05590:
  05590  move.w   #$808, $60(a0)
  05596  jsr      sub_0563E(pc)
  0559A  lea.l    $550a(pc), a3
  0559E  lea.l    $ff6042.l, a2
  055A4  addi.w   #$7db, d0
  055A8  move.w   d0, $12(a2)
  055AC  jsr      sub_11708.l
  055B2  lea.l    $ff6092.l, a2
  055B8  jsr      sub_11708.l
  055BE  addq.w   #$2, a2
  055C0  jmp      sub_11708.l

; ==== 0x055C6  ====

sub_055C6:
  055C6  cmpa.w   #$b800, a0
  055CA  bne.b    loc_055F6
  055CC  bclr.b   #$0, jogadores_ativos.w
  055D2  move.w   $ff1a.w, d0
  055D6  bne.b    loc_055E8
  055D8  jsr      sub_0B17E.l
  055DE  move.b   #$1, $ff22.w
  055E4  jmp      sub_05620(pc)
loc_055E8:
  055E8  lea.l    $550a(pc), a3
  055EC  move.b   #$8, $30(a0)
  055F2  jmp      sub_054B6(pc)
loc_055F6:
  055F6  bclr.b   #$1, jogadores_ativos.w
  055FC  move.w   $ff1c.w, d0
  05600  bne.b    loc_05612
  05602  jsr      sub_0B17E.l
  05608  move.b   #$1, $ff25.w
  0560E  jmp      sub_0563E(pc)
loc_05612:
  05612  lea.l    $550a(pc), a3
  05616  move.b   #$d, $30(a0)
  0561C  jmp      sub_05590(pc)

; ==== 0x05620  ====

sub_05620:
  05620  move.l   #$6d706d7, d1
  05626  lea.l    $ff600a.l, a1
  0562C  jsr      sub_103FE.l
  05632  lea.l    $ff605a.l, a1
  05638  jmp      sub_103FE.l

; ==== 0x0565C  ====

sub_0565C:
  0565C  lea.l    vidas_p1.w, a4
  05660  lea.l    pontos_p1.w, a5
  05664  cmpa.w   #$b800, a0
  05668  beq.b    loc_05672
  0566A  lea.l    vidas_p2.w, a4
  0566E  lea.l    pontos_p2.w, a5
loc_05672:
  05672  clr.l    (a5)
  05674  moveq    #$0, d7
  05676  move.b   $ff35.w, d7
  0567A  bne.w    loc_05952
  0567E  move.w   $ffca.w, d0
  05682  add.w    d0, d0
  05684  addq.w   #$1, d0
  05686  move.b   d0, (a4)
  05688  rts      

; ==== 0x056E6  ====

sub_056E6:
  056E6  lea.l    $56ee(pc), a1
  056EA  jmp      estado_despacha(pc)
tab_056EE:
  056EE  dc.w     sub_056F6, sub_057D2, sub_056F4

; ==== 0x056F4  ====

sub_056F4:
  056F4  rts      

; ==== 0x056F6  ====

sub_056F6:
  056F6  cmpa.w   #$b800, a0
  056FA  bne.b    loc_05702
  056FC  jsr      sub_05620(pc)
  05700  bra.b    sub_05706
loc_05702:
  05702  jsr      sub_0563E(pc)

; ==== 0x05706  ====

sub_05706:
  05706  jsr      sub_05768(pc)
  0570A  ori.b    #$41, $1(a0)
  05710  lea.l    $ff605a.l, a2
  05716  lea.l    $ff0c.w, a1
  0571A  cmpa.w   #$b800, a0
  0571E  beq.b    loc_05728
  05720  lea.l    $34(a2), a2
  05724  lea.l    $ff14.w, a1
loc_05728:
  05728  move.l   #$7ce07c1, (a2)+
  0572E  move.l   #$7cd07c5, (a2)+
  05734  move.w   #$7e8, $8(a2)
  0573A  clr.l    $60(a0)
  0573E  clr.l    $6a(a0)
  05742  clr.w    $6e(a0)
  05746  clr.l    (a1)
  05748  jsr      sub_058E0(pc)
  0574C  move.l   #$c000c, $64(a0)
  05754  moveq    #$0, d0
  05756  cmpa.w   #$b800, a0
  0575A  beq.b    loc_0575E
  0575C  moveq    #$1, d0
loc_0575E:
  0575E  bclr.b   d0, jogadores_ativos.w
  05762  addq.b   #$1, $30(a0)
  05766  rts      

; ==== 0x05768  ====

sub_05768:
  05768  lea.l    $ff600a.l, a2
  0576E  cmpa.w   #$b800, a0
  05772  bne.b    loc_0577A
  05774  lea.l    $57c2(pc), a3
  05778  bra.b    sub_05782
loc_0577A:
  0577A  lea.l    $34(a2), a2
  0577E  lea.l    $57ca(pc), a3

; ==== 0x05782  ====

sub_05782:
  05782  move.w   (a3)+, d7
  05784  move.w   (a3)+, d1
loc_05786:
  05786  moveq    #$0, d0
  05788  move.b   (a3)+, d0
  0578A  add.w    d1, d0
  0578C  move.w   d0, (a2)+
  0578E  dbra     d7, loc_05786
  05792  lea.l    $ff09.w, a4
  05796  cmpa.w   #$b800, a0
  0579A  beq.b    loc_057A0
  0579C  lea.l    $ff11.w, a4
loc_057A0:
  057A0  move.w   #$7db, d1
  057A4  moveq    #$2, d7
loc_057A6:
  057A6  moveq    #$0, d0
  057A8  move.b   (a4), d0
  057AA  lsr.b    #$4, d0
  057AC  add.w    d1, d0
  057AE  move.w   d0, (a2)+
  057B0  moveq    #$0, d0
  057B2  move.b   (a4)+, d0
  057B4  andi.b   #$f, d0
  057B8  add.w    d1, d0
  057BA  move.w   d0, (a2)+
  057BC  dbra     d7, loc_057A6
  057C0  rts      
  057C2  dc.b     00 03 07 C0 1C 15 10 26 00 03 07 C0 1D 15 10 26

; ==== 0x057D2  ====

sub_057D2:
  057D2  move.b   $55(a0), d3
  057D6  btst.b   #$7, d3
  057DA  bne.b    loc_05846
  057DC  btst.b   #$4, d3
  057E0  beq.b    loc_05802
  057E2  tst.w    $60(a0)
  057E6  beq.b    loc_05802
  057E8  jsr      sub_058E0(pc)
  057EC  move.w   $60(a0), d0
  057F0  move.w   $62(a0), $6a(a0, d0.w)
  057F6  subq.w   #$2, d0
  057F8  move.w   d0, $60(a0)
  057FC  move.w   $6a(a0, d0.w), $62(a0)
loc_05802:
  05802  move.b   d3, d2
  05804  andi.b   #$60, d2
  05808  beq.b    loc_0587E
  0580A  lea.l    $ff0d.w, a1
  0580E  cmpa.w   #$b800, a0
  05812  beq.b    loc_05818
  05814  lea.l    $ff15.w, a1
loc_05818:
  05818  jsr      sub_058E0(pc)
  0581C  move.w   $60(a0), d2
  05820  move.w   $62(a0), $6a(a0, d2.w)
  05826  lsr.w    #$1, d2
  05828  move.b   $63(a0), d0
  0582C  addq.b   #$1, d0
  0582E  move.b   d0, (a1, d2.w)
  05832  cmpi.w   #$1a, $62(a0)
  05838  beq.b    loc_05846
  0583A  addq.w   #$2, $60(a0)
  0583E  cmpi.w   #$6, $60(a0)
  05844  bcs.b    loc_05874
loc_05846:
  05846  cmpi.w   #$1a, modo.w
  0584C  bne.b    loc_05856
  0584E  move.b   #$2, $30(a0)
  05854  bra.b    sub_0586E
loc_05856:
  05856  moveq    #$0, d0
  05858  cmpa.w   #$b800, a0
  0585C  beq.b    loc_05860
  0585E  moveq    #$1, d0
loc_05860:
  05860  bset.b   d0, jogadores_ativos.w
  05864  bclr.b   #$7, $4b(a0)
  0586A  clr.b    $30(a0)

; ==== 0x0586E  ====

sub_0586E:
  0586E  jmp      sub_12784.l
loc_05874:
  05874  move.w   $60(a0), d2
  05878  move.w   $6a(a0, d2.w), $62(a0)
loc_0587E:
  0587E  andi.b   #$c, d3
  05882  bne.b    loc_0589E
  05884  cmpi.w   #$1, $66(a0)
  0588A  bne.b    loc_058BE
  0588C  btst.b   #$0, $69(a0)
  05892  beq.b    loc_058BE
  05894  move.b   $54(a0), d3
  05898  andi.b   #$c, d3
  0589C  beq.b    loc_058BE
loc_0589E:
  0589E  move.w   $62(a0), d1
  058A2  andi.b   #$4, d3
  058A6  bne.b    loc_058B4
  058A8  addq.w   #$1, d1
  058AA  cmpi.w   #$1b, d1
  058AE  bcs.b    sub_058BA
  058B0  moveq    #$0, d1
  058B2  bra.b    sub_058BA
loc_058B4:
  058B4  subq.w   #$1, d1
  058B6  bpl.b    sub_058BA
  058B8  moveq    #$1a, d1

; ==== 0x058BA  ====

sub_058BA:
  058BA  move.w   d1, $62(a0)
loc_058BE:
  058BE  subq.w   #$1, $66(a0)
  058C2  bne.b    loc_058D0
  058C4  move.w   $64(a0), $66(a0)
  058CA  bchg.b   #$0, $69(a0)
loc_058D0:
  058D0  bsr.b    sub_058E0
  058D2  btst.b   #$0, $69(a0)
  058D8  bne.b    loc_058DE
  058DA  move.w   #$6d7, (a2)
loc_058DE:
  058DE  rts      

; ==== 0x058E0  ====

sub_058E0:
  058E0  lea.l    $ff6064.l, a2
  058E6  cmpa.w   #$b800, a0
  058EA  beq.b    loc_058F0
  058EC  lea.l    $34(a2), a2
loc_058F0:
  058F0  adda.w   $60(a0), a2
  058F4  move.w   $62(a0), d0
  058F8  move.b   $5904(pc, d0.w), d0
  058FC  addi.w   #$7c0, d0
  05900  move.w   d0, (a2)
  05902  rts      

; ==== 0x05904  ====

sub_05904:
  05904  btst.l   d0, d2
  05906  btst.l   d1, d4
  05908  btst.l   d2, d6
  0590A  movep.w  $90a(a0), d3
  0590E  movep.w  $d0e(a4), d5
  05912  btst.l   d7, (a0)
  05914  move.b   (a2), -(a0)
  05916  move.b   (a4), -(a1)
  05918  move.b   (a6), -(a2)
  0591A  move.b   (a0)+, -(a3)
  0591C  move.b   (a2)+, -(a4)
  0591E  move.l   d0, d4
  05920  lea.l    $ff0c.w, a1
  05924  cmpa.w   #$b800, a0
  05928  beq.b    loc_0592E
  0592A  lea.l    $ff14.w, a1
loc_0592E:
  0592E  move.l   (a1), d0
  05930  lea.l    $5958(pc), a1
  05934  moveq    #$5, d7
loc_05936:
  05936  cmp.l    (a1)+, d0
  05938  beq.b    loc_05940
  0593A  dbra     d7, loc_05936
  0593E  rts      
loc_05940:
  05940  lea.l    vidas_p1.w, a1
  05944  cmpa.w   #$b800, a0
  05948  beq.b    loc_0594E
  0594A  lea.l    vidas_p2.w, a1
loc_0594E:
  0594E  move.b   d7, $ff35.w
loc_05952:
  05952  move.b   $5970(pc, d7.w), (a1)
  05956  rts      
  05958  dc.b     00 0D 0F 0D 00 13 15 0E 00 15 04 09 00 02 0F 00
  05968  dc.b     00 0F 12 05 00 00 00 00 00 01 07 09 49 90

; ==== 0x091A0 roundclear_init ====

roundclear_init:
  091A0  move.w   $ff48.w, $c00004.l
  091A8  move.w   #$2500, sr
  091AC  jsr      sub_07F18(pc)
  091B0  jsr      sub_07F24(pc)
  091B4  jsr      sub_0804C(pc)
  091B8  jsr      roundclear_monta.l
  091BE  move.w   $ff46.w, $c00004.l
  091C6  move.w   #$2700, sr
  091CA  addq.w   #$2, modo.w

; ==== 0x091CE roundclear_loop ====

roundclear_loop:
  091CE  jmp      roundclear_executa.l

; ==== 0x12784  ====

sub_12784:
  12784  lea.l    $ffb6.w, a5
  12788  lea.l    pontos_p1.w, a6
  1278C  moveq    #$7, d0
  1278E  cmpa.w   #$b800, a0
  12792  beq.b    loc_1279A
  12794  lea.l    pontos_p2.w, a6
  12798  moveq    #$6, d0
loc_1279A:
  1279A  bset.b   d0, (a6)
  1279C  move.l   (a6)+, (a5)+
  1279E  move.w   fase.w, (a5)
  127A2  addq.w   #$1, (a5)+
  127A4  move.l   (a6)+, (a5)+
  127A6  move.w   $ffc6.w, (a5)+
  127AA  lea.l    $ff4a.w, a5
  127AE  moveq    #$8, d7
loc_127B0:
  127B0  bclr.b   d0, (a5)
  127B2  adda.w   #$c, a5
  127B6  dbra     d7, loc_127B0

; ==== 0x181EA roundclear_monta ====

roundclear_monta:
  181EA  tst.b    jogador1.w
  181EE  beq.b    loc_18208
  181F0  cmpi.b   #$1, jogador1.w
  181F6  beq.b    loc_18208
  181F8  move.b   #$1, $ff22.w
  181FE  clr.b    jogador1.w
  18202  bclr.b   #$0, jogadores_ativos.w
loc_18208:
  18208  tst.b    jogador2.w
  1820C  beq.b    loc_18226
  1820E  cmpi.b   #$1, jogador2.w
  18214  beq.b    loc_18226
  18216  move.b   #$1, $ff25.w
  1821C  clr.b    jogador2.w
  18220  bclr.b   #$1, jogadores_ativos.w
loc_18226:
  18226  moveq    #$8e, d7   ; som 8E
  18228  jsr      som_toca.l
  1822E  moveq    #$20, d0
  18230  jsr      arte_carrega.l
  18236  jsr      sombra_paleta_monta(pc)
  1823A  moveq    #$0, d1
  1823C  lea.l    paleta_alvo.w, a1
  18240  jsr      sub_103D0.l
  18246  jsr      fase_arte_extra(pc)
  1824A  lea.l    $c00000.l, a1
  18250  moveq    #$0, d1
  18252  move.l   #$70000003, $c00004.l
  1825C  move.l   d1, (a1)
  1825E  move.l   d1, tab_sprites.w
  18262  lea.l    $1dc0a.l, a6
  18268  jsr      paleta_carrega_alvo.l
  1826E  move.w   #$40, passos_fade.w
  18274  bclr.b   #$6, $fa05.w
  1827A  clr.b    $f500.w
  1827E  clr.w    $fb4c.w
  18282  clr.b    $fa77.w
  18286  clr.b    $de00.w
  1828A  move.w   #$4, modo_vblank.w
  18290  move.w   #$1, camera_A.w
  18296  move.w   #$8b00, $c00004.l
  1829E  moveq    #$0, d0
  182A0  btst.b   #$0, jogadores_ativos.w
  182A6  beq.b    loc_182AC
  182A8  add.b    especiais_p1.w, d0
loc_182AC:
  182AC  btst.b   #$1, jogadores_ativos.w
  182B2  beq.b    loc_182B8
  182B4  add.b    especiais_p2.w, d0
loc_182B8:
  182B8  lsl.l    #$8, d0
  182BA  lsl.l    #$8, d0
  182BC  addi.l   #$10000, d0
  182C2  move.l   d0, $fc3c.w
  182C6  move.b   tempo_bcd.w, $fc42.w
  182CC  moveq    #$0, d0
  182CE  move.b   $ffc7.w, d0
  182D2  move.b   d0, $fc45.w
  182D6  cmpi.w   #$7, fase.w
  182DC  bne.b    loc_182FC
  182DE  add.w    d0, d0
  182E0  move.w   $18334(pc, d0.w), d0
  182E4  moveq    #$0, d6
  182E6  move.b   vidas_p1.w, d6
  182EA  lea.l    $fc4c.w, a4
  182EE  bsr.b    sub_18324
  182F0  moveq    #$0, d6
  182F2  move.b   vidas_p2.w, d6
  182F6  lea.l    $fc50.w, a4
  182FA  bsr.b    sub_18324
loc_182FC:
  182FC  moveq    #$0, d0
  182FE  move.b   jogadores_ativos.w, d0
  18302  add.w    d0, d0
  18304  lea.l    $18310(pc), a1
  18308  move.w   -$2(a1, d0.w), d0
  1830C  adda.l   d0, a1
  1830E  jmp      (a1)
tab_18310:
  18310  dc.w     sub_18316, sub_1831C, sub_18322

; ==== 0x18316  ====

sub_18316:
  18316  jmp      sub_0563E.l

; ==== 0x1831C  ====

sub_1831C:
  1831C  jmp      sub_05620.l

; ==== 0x18322  ====

sub_18322:
  18322  rts      

; ==== 0x18324  ====

sub_18324:
  18324  subq.w   #$1, d6
loc_18326:
  18326  move.w   d0, d7
  18328  movea.w  a4, a6
  1832A  jsr      pontos_soma(pc)
  1832E  dbra     d6, loc_18326
  18332  rts      
  18334  dc.b     00 0E 00 07 00 0F 00 0A

; ==== 0x1833C roundclear_executa ====

roundclear_executa:
  1833C  jsr      sub_188BE(pc)
  18340  lea.l    $18350(pc), a1
  18344  move.w   $fb4c.w, d0
  18348  move.w   (a1, d0.w), d0
  1834C  adda.l   d0, a1
  1834E  jmp      (a1)
tab_18350:
  18350  dc.w     sub_183DC, sub_183F0, sub_18476, sub_18482
  18358  dc.w     sub_1848E, sub_1849E, sub_184AE, sub_184C8
  18360  dc.w     sub_184DC, sub_184F6, sub_18476, sub_18482
  18368  dc.w     sub_1860C, sub_187CA, sub_18476, sub_18482
  18370  dc.w     sub_18670, sub_18620, sub_18476, sub_18482
  18378  dc.w     sub_18758, sub_18476, sub_18482, sub_18678
  18380  dc.w     sub_18634, sub_18476, sub_18482, sub_18778
  18388  dc.w     sub_18476, sub_18482, sub_18680, sub_18648
  18390  dc.w     sub_18476, sub_18482, sub_18780, sub_186B0
  18398  dc.w     sub_1865C, sub_18476, sub_18482, sub_18788
  183A0  dc.w     sub_18708, sub_18476, sub_18482, sub_18476
  183A8  dc.w     sub_18482, sub_183D4, sub_183B0, sub_189BC

; ==== 0x183B0  ====

sub_183B0:
  183B0  cmpi.w   #$7, fase.w
  183B6  beq.b    loc_183C4
  183B8  addq.w   #$1, fase.w
  183BC  move.w   #$28, modo.w
  183C2  rts      
loc_183C4:
  183C4  moveq    #$24, d0
  183C6  tst.b    $de10.w
  183CA  beq.b    loc_183CE
  183CC  moveq    #$1c, d0
loc_183CE:
  183CE  move.w   d0, modo.w
  183D2  rts      

; ==== 0x183D4  ====

sub_183D4:
  183D4  jsr      fade_para_preto.l
  183DA  bra.b    sub_183E2

; ==== 0x183DC  ====

sub_183DC:
  183DC  jsr      fade_para_alvo.l

; ==== 0x183E2  ====

sub_183E2:
  183E2  bne.b    loc_183EE
  183E4  addq.w   #$2, $fb4c.w
  183E8  move.w   #$40, passos_fade.w
loc_183EE:
  183EE  rts      

; ==== 0x183F0  ====

sub_183F0:
  183F0  lea.l    $18468(pc), a6
  183F4  lea.l    $6ee4e.l, a5
  183FA  lea.l    $ff8000.l, a4
  18400  move.l   #$438e0003, (a4)+
  18406  move.l   #$190001, (a4)+
  1840C  moveq    #$c, d7
loc_1840E:
  1840E  moveq    #$0, d0
  18410  move.b   (a6)+, d0
  18412  cmpi.b   #$0, d0
  18416  beq.b    loc_1845E
  18418  lsl.w    #$2, d0
  1841A  move.w   #$2100, d1
  1841E  move.b   (a5, d0.w), d1
  18422  move.w   d1, (a4)+
  18424  move.b   $2(a5, d0.w), d1
  18428  move.w   d1, (a4)+
  1842A  move.b   $1(a5, d0.w), d1
  1842E  move.w   d1, $30(a4)
  18432  move.b   $3(a5, d0.w), d1
  18436  move.w   d1, $32(a4)

; ==== 0x1843A  ====

sub_1843A:
  1843A  dbra     d7, loc_1840E
  1843E  move.w   fase.w, d0
  18442  add.w    d0, d0
  18444  addi.w   #$26c2, d0
  18448  move.w   d0, -$1a(a4)
  1844C  addq.w   #$1, d0
  1844E  move.w   d0, $1a(a4)
  18452  move.b   #$1, $fa4f.w
  18458  addq.w   #$2, $fb4c.w
  1845C  rts      
loc_1845E:
  1845E  moveq    #$0, d0
  18460  move.l   d0, (a4)+
  18462  move.l   d0, $30(a4)
  18466  bra.b    sub_1843A
  18468  dc.b     12 0F 15 0E 04 00 00 00 03 0C 05 01 12 00

; ==== 0x18476  ====

sub_18476:
  18476  move.b   #$20, $fb4e.w
  1847C  addq.w   #$2, $fb4c.w
  18480  rts      

; ==== 0x18482  ====

sub_18482:
  18482  subq.b   #$1, $fb4e.w
  18486  bne.b    loc_1848C
  18488  addq.w   #$2, $fb4c.w
loc_1848C:
  1848C  rts      

; ==== 0x1848E  ====

sub_1848E:
  1848E  lea.l    $18564(pc), a1
  18492  jsr      sub_18532(pc)
  18496  lea.l    $fc3d.w, a6
  1849A  jmp      sub_18500(pc)

; ==== 0x1849E  ====

sub_1849E:
  1849E  lea.l    $18580(pc), a1
  184A2  jsr      sub_18532(pc)
  184A6  lea.l    $fc41.w, a6
  184AA  jmp      sub_18500(pc)

; ==== 0x184AE  ====

sub_184AE:
  184AE  lea.l    $1859c(pc), a1
  184B2  bsr.b    sub_18532
  184B4  lea.l    $fc45.w, a6
  184B8  bsr.b    sub_18500
  184BA  cmpi.w   #$7, fase.w
  184C0  beq.b    loc_184C6
  184C2  addq.w   #$6, $fb4c.w
loc_184C6:
  184C6  rts      

; ==== 0x184C8  ====

sub_184C8:
  184C8  lea.l    $185b8(pc), a1
  184CC  bsr.b    sub_18532
  184CE  btst.b   #$0, jogadores_ativos.w
  184D4  bne.b    loc_184DA
  184D6  addq.w   #$2, $fb4c.w
loc_184DA:
  184DA  rts      

; ==== 0x184DC  ====

sub_184DC:
  184DC  lea.l    $185d4(pc), a1
  184E0  bsr.b    sub_18532
  184E2  lea.l    $fc49.w, a6
  184E6  bsr.b    sub_18500
  184E8  btst.b   #$1, jogadores_ativos.w
  184EE  bne.b    loc_184F4
  184F0  addq.w   #$2, $fb4c.w
loc_184F4:
  184F4  rts      

; ==== 0x184F6  ====

sub_184F6:
  184F6  lea.l    $185f0(pc), a1
  184FA  bsr.b    sub_18532
  184FC  lea.l    $fc4d.w, a6

; ==== 0x18500  ====

sub_18500:
  18500  tst.l    -$1(a6)
  18504  bne.b    loc_18508
  18506  rts      
loc_18508:
  18508  move.w   #$27db, d6

; ==== 0x1850C  ====

sub_1850C:
  1850C  lea.l    -$14(a4), a4
  18510  bsr.b    sub_18516
  18512  bsr.b    sub_18516
  18514  nop      

; ==== 0x18516  ====

sub_18516:
  18516  moveq    #$0, d0
  18518  move.b   (a6)+, d0
  1851A  move.w   d0, d1
  1851C  lsr.w    #$4, d0
  1851E  add.w    d6, d0
  18520  move.w   d0, (a4)+
  18522  andi.b   #$f, d1
  18526  add.w    d6, d1
  18528  move.w   d1, (a4)+
  1852A  rts      

; ==== 0x1852C  ====

sub_1852C:
  1852C  move.w   #$4000, d7
  18530  bra.b    sub_18536

; ==== 0x18532  ====

sub_18532:
  18532  move.w   #$2000, d7

; ==== 0x18536  ====

sub_18536:
  18536  lea.l    $ff8000.l, a4
  1853C  move.l   (a1)+, (a4)+
  1853E  move.l   #$160000, (a4)+

; ==== 0x18544  ====

sub_18544:
  18544  moveq    #$0, d0
  18546  move.b   (a1)+, d0
  18548  cmpi.b   #$ff, d0
  1854C  beq.b    loc_18558
  1854E  addi.w   #$7c0, d0
  18552  add.w    d7, d0
  18554  move.w   d0, (a4)+
  18556  bra.b    sub_18544
loc_18558:
  18558  move.b   #$1, $fa4f.w
  1855E  addq.w   #$2, $fb4c.w
  18562  rts      
  18564  dc.b     46 10 00 03 03 0C 05 01 12 00 02 0F 0E 15 13 00
  18574  dc.b     00 1B 1B 1B 1B 1B 1B 00 10 14 13 FF 47 10 00 03
  18584  dc.b     00 14 09 0D 05 00 02 0F 0E 15 13 00 00 1B 1B 1B
  18594  dc.b     1B 1B 1B 00 10 14 13 FF 48 10 00 03 0C 05 16 05
  185A4  dc.b     0C 00 02 0F 0E 15 13 00 00 1B 1B 1B 1B 1B 1B 00
  185B4  dc.b     10 14 13 FF 49 90 00 03 00 00 00 10 0C 01 19 05
  185C4  dc.b     12 13 00 0C 05 06 14 00 02 0F 0E 15 13 00 00 FF
  185D4  dc.b     4A 90 00 03 00 00 00 00 00 00 00 00 1C 15 10 00
  185E4  dc.b     00 1B 1B 1B 1B 1B 1B 00 10 14 13 FF 4B 90 00 03
  185F4  dc.b     00 00 00 00 00 00 00 00 1D 15 10 00 00 1B 1B 1B
  18604  dc.b     1B 1B 1B 00 10 14 13 FF

; ==== 0x1860C  ====

sub_1860C:
  1860C  lea.l    $18564(pc), a1
  18610  jsr      sub_1852C(pc)
  18614  lea.l    $fc3d.w, a6
  18618  move.w   #$47db, d6
  1861C  jmp      sub_1850C(pc)

; ==== 0x18620  ====

sub_18620:
  18620  lea.l    $18580(pc), a1
  18624  jsr      sub_1852C(pc)
  18628  lea.l    $fc41.w, a6
  1862C  move.w   #$47db, d6
  18630  jmp      sub_1850C(pc)

; ==== 0x18634  ====

sub_18634:
  18634  lea.l    $1859c(pc), a1
  18638  jsr      sub_1852C(pc)
  1863C  lea.l    $fc45.w, a6
  18640  move.w   #$47db, d6
  18644  jmp      sub_1850C(pc)

; ==== 0x18648  ====

sub_18648:
  18648  lea.l    $185d4(pc), a1
  1864C  jsr      sub_1852C(pc)
  18650  lea.l    $fc49.w, a6
  18654  move.w   #$47db, d6
  18658  jmp      sub_1850C(pc)

; ==== 0x1865C  ====

sub_1865C:
  1865C  lea.l    $185f0(pc), a1
  18660  jsr      sub_1852C(pc)
  18664  lea.l    $fc4d.w, a6
  18668  move.w   #$47db, d6
  1866C  jmp      sub_1850C(pc)

; ==== 0x18670  ====

sub_18670:
  18670  lea.l    $18564(pc), a1
  18674  jmp      sub_18532(pc)

; ==== 0x18678  ====

sub_18678:
  18678  lea.l    $18580(pc), a1
  1867C  jmp      sub_18532(pc)

; ==== 0x18680  ====

sub_18680:
  18680  lea.l    $1859c(pc), a1
  18684  jsr      sub_18532(pc)
  18688  cmpi.w   #$3e, $fb4c.w
  1868E  bne.b    loc_1869E
  18690  cmpi.w   #$7, fase.w
  18696  beq.b    loc_186A0
  18698  move.w   #$52, $fb4c.w
loc_1869E:
  1869E  rts      
loc_186A0:
  186A0  btst.b   #$0, jogadores_ativos.w
  186A6  bne.b    loc_1869E
  186A8  addi.w   #$a, $fb4c.w
  186AE  rts      

; ==== 0x186B0  ====

sub_186B0:
  186B0  clr.b    vidas_p1.w
  186B4  move.w   #$6c0, $ff6020.l
  186BC  move.w   #$6c1, $ff6070.l
  186C4  lea.l    $185d4(pc), a1
  186C8  jsr      sub_18532(pc)
  186CC  cmpi.w   #$48, $fb4c.w
  186D2  bne.b    loc_186E2
  186D4  btst.b   #$1, jogadores_ativos.w
  186DA  bne.b    loc_186E2
  186DC  move.w   #$5e, $fb4c.w
loc_186E2:
  186E2  lea.l    jogador1.w, a0
  186E6  lea.l    pontos_p1.w, a1
  186EA  clr.b    $0(a0)
  186EE  jsr      sub_12730.l
  186F4  beq.b    loc_18706
  186F6  move.b   #$f, $0(a0)
  186FC  bset.b   #$7, $4b(a0)
  18702  clr.b    $30(a0)
loc_18706:
  18706  rts      

; ==== 0x18708  ====

sub_18708:
  18708  clr.b    vidas_p2.w
  1870C  move.w   #$6c0, $ff6054.l
  18714  move.w   #$6c1, $ff60a4.l
  1871C  lea.l    $185f0(pc), a1
  18720  jsr      sub_18532(pc)
  18724  lea.l    jogador2.w, a0
  18728  lea.l    pontos_p2.w, a1
  1872C  clr.b    $0(a0)
  18730  jsr      sub_12730.l
  18736  beq.b    loc_18750
  18738  move.b   #$f, $0(a0)
  1873E  bset.b   #$7, $4b(a0)
  18744  clr.b    $30(a0)
loc_18748:
  18748  move.w   #$5e, $fb4c.w
  1874E  rts      
loc_18750:
  18750  tst.b    jogador1.w
  18754  bne.b    loc_18748
  18756  rts      

; ==== 0x18758  ====

sub_18758:
  18758  lea.l    $fb02.w, a6
  1875C  tst.w    -$2(a6)
  18760  beq.b    loc_18770
  18762  moveq    #$c, d7
  18764  jsr      sub_10DCA(pc)
  18768  jsr      sub_10CCC(pc)
  1876C  jsr      sub_1881C(pc)
loc_18770:
  18770  lea.l    $fc44.w, a6
  18774  moveq    #$2, d0
  18776  bra.b    sub_187D0

; ==== 0x18778  ====

sub_18778:
  18778  lea.l    $fc48.w, a6
  1877C  moveq    #$3, d0
  1877E  bra.b    sub_187D0

; ==== 0x18780  ====

sub_18780:
  18780  lea.l    $fc4c.w, a6
  18784  moveq    #$4, d0
  18786  bra.b    sub_1878E

; ==== 0x18788  ====

sub_18788:
  18788  lea.l    $fc50.w, a6
  1878C  moveq    #$5, d0

; ==== 0x1878E  ====

sub_1878E:
  1878E  tst.l    -$4(a6)
  18792  beq.b    loc_187AC
  18794  move.b   d0, $fa50.w
  18798  moveq    #$d, d7
  1879A  jsr      pontos_soma(pc)
  1879E  jsr      sub_1881C(pc)
  187A2  cmpi.w   #$46, $fb4c.w
  187A8  bcs.b    loc_187B2
  187AA  bra.b    sub_187BE
loc_187AC:
  187AC  addq.w   #$2, $fb4c.w
  187B0  rts      
loc_187B2:
  187B2  lea.l    $ff0c.w, a6
  187B6  moveq    #$1, d7
  187B8  jsr      pontos_soma(pc)
  187BC  bra.b    sub_1881C

; ==== 0x187BE  ====

sub_187BE:
  187BE  lea.l    $ff14.w, a6
  187C2  moveq    #$1, d7
  187C4  jsr      pontos_soma(pc)
  187C8  bra.b    sub_1881C

; ==== 0x187CA  ====

sub_187CA:
  187CA  lea.l    $fc40.w, a6
  187CE  moveq    #$1, d0

; ==== 0x187D0  ====

sub_187D0:
  187D0  tst.l    -$4(a6)
  187D4  beq.b    loc_187F8
  187D6  move.b   d0, $fa50.w
  187DA  moveq    #$d, d7
  187DC  jsr      pontos_soma(pc)
  187E0  jsr      sub_1881C(pc)
  187E4  moveq    #$0, d0
  187E6  move.b   jogadores_ativos.w, d0
  187EA  add.w    d0, d0
  187EC  lea.l    $187fe(pc), a1
  187F0  move.w   -$2(a1, d0.w), d0
  187F4  adda.l   d0, a1
  187F6  jmp      (a1)
loc_187F8:
  187F8  addq.w   #$2, $fb4c.w
  187FC  rts      
tab_187FE:
  187FE  dc.w     sub_18804, sub_18812, sub_18810

; ==== 0x18804  ====

sub_18804:
  18804  lea.l    $ff0c.w, a6
  18808  moveq    #$1, d7
  1880A  jsr      pontos_soma(pc)
  1880E  bra.b    sub_1881C

; ==== 0x18810  ====

sub_18810:
  18810  bsr.b    sub_18804

; ==== 0x18812  ====

sub_18812:
  18812  lea.l    $ff14.w, a6
  18816  moveq    #$1, d7
  18818  jsr      pontos_soma(pc)

; ==== 0x1881C  ====

sub_1881C:
  1881C  moveq    #$bc, d7   ; som BC
  1881E  jmp      som_toca.l

; ==== 0x188BE  ====

sub_188BE:
  188BE  cmpi.w   #$7, fase.w
  188C4  beq.b    loc_188EA
  188C6  cmpi.w   #$14, $fb4c.w
  188CC  bcs.b    loc_188EA
  188CE  cmpi.w   #$52, $fb4c.w
  188D4  bcc.b    loc_188EA
  188D6  moveq    #$0, d0
  188D8  move.b   jogadores_ativos.w, d0
  188DC  add.w    d0, d0
  188DE  lea.l    $188ec(pc), a1
  188E2  move.w   -$2(a1, d0.w), d0
  188E6  adda.l   d0, a1
  188E8  jmp      (a1)
loc_188EA:
  188EA  rts      
tab_188EC:
  188EC  dc.w     sub_188F2, sub_188F8, sub_188FE

; ==== 0x188F2  ====

sub_188F2:
  188F2  move.b   controle1_segura.w, d0
  188F6  bra.b    sub_18906

; ==== 0x188F8  ====

sub_188F8:
  188F8  move.b   controle2_segura.w, d0
  188FC  bra.b    sub_18906

; ==== 0x188FE  ====

sub_188FE:
  188FE  move.b   controle1_segura.w, d0
  18902  or.b     controle2_segura.w, d0

; ==== 0x18906  ====

sub_18906:
  18906  btst.b   #$7, d0
  1890A  beq.b    loc_188EA
  1890C  lea.l    $fb00.w, a6
  18910  jsr      sub_10CCC(pc)
  18914  move.b   #$2, $fa4f.w
  1891A  move.w   #$52, $fb4c.w
  18920  moveq    #$0, d0
  18922  move.b   jogadores_ativos.w, d0
  18926  add.w    d0, d0
  18928  lea.l    $18934(pc), a1
  1892C  move.w   -$2(a1, d0.w), d0
  18930  adda.l   d0, a1
  18932  jmp      (a1)
tab_18934:
  18934  dc.w     sub_1893C, sub_18970, sub_1893A

; ==== 0x1893A  ====

sub_1893A:
  1893A  bsr.b    sub_18970

; ==== 0x1893C  ====

sub_1893C:
  1893C  lea.l    $ff0c.w, a4
  18940  lea.l    $fc40.w, a5
  18944  bsr.b    sub_189A4
  18946  lea.l    $fc44.w, a5
  1894A  bsr.b    sub_189A4
  1894C  lea.l    $fc48.w, a5
  18950  bsr.b    sub_189A4
  18952  cmpi.w   #$7, fase.w
  18958  bne.b    loc_188EA
  1895A  move.w   #$6c0, $ff6020.l
  18962  move.w   #$6c1, $ff6070.l
  1896A  lea.l    $fc4c.w, a5
  1896E  bra.b    sub_189A4

; ==== 0x18970  ====

sub_18970:
  18970  lea.l    $ff14.w, a4
  18974  lea.l    $fc40.w, a5
  18978  bsr.b    sub_189A4
  1897A  lea.l    $fc44.w, a5
  1897E  bsr.b    sub_189A4
  18980  lea.l    $fc48.w, a5
  18984  bsr.b    sub_189A4
  18986  cmpi.w   #$7, fase.w
  1898C  bne.w    loc_188EA
  18990  move.w   #$6c0, $ff6054.l
  18998  move.w   #$6c1, $ff60a4.l
  189A0  lea.l    $fc50.w, a5

; ==== 0x189A4  ====

sub_189A4:
  189A4  movea.l  a4, a6
  189A6  move.w   #$4, ccr
  189AA  abcd.b   -(a5), -(a6)
  189AC  abcd.b   -(a5), -(a6)
  189AE  abcd.b   -(a5), -(a6)
  189B0  bcc.b    loc_189BA
  189B2  move.l   #$999900, -$1(a6)
loc_189BA:
  189BA  rts      

; ==== 0x189BC  ====

sub_189BC:
  189BC  moveq    #$2, d7
  189BE  lea.l    jogador1.w, a0
  189C2  bsr.b    sub_189D6
  189C4  lea.l    jogador2.w, a0
  189C8  bsr.b    sub_189D6
  189CA  tst.b    d7
  189CC  bne.b    loc_18A00
  189CE  move.w   #$56, $fb4c.w
  189D4  rts      

; ==== 0x189D6  ====

sub_189D6:
  189D6  tst.b    $0(a0)
  189DA  beq.b    loc_189FE
  189DC  move.w   d7, -(a7)
  189DE  move.w   #$fe, fase.w
  189E4  jsr      sub_05218.l
  189EA  move.w   #$7, fase.w
  189F0  clr.w    $54(a0)
  189F4  move.w   (a7)+, d7
  189F6  cmpi.b   #$2, $30(a0)
  189FC  bne.b    loc_18A00
loc_189FE:
  189FE  subq.b   #$1, d7
loc_18A00:
  18A00  rts      
