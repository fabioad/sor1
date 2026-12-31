; Mifune / Kosugi / Chiba (tipo 22) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2CAD4:
  2CAD4  move.w   $0(a0), d0
  2CAD8  add.w    d0, d0
  2CADA  movea.l  $2caf2(pc, d0.w), a1
  2CADE  jsr      (a1)
  2CAE0  jsr      avanca_animacao.l
  2CAE6  btst.b   #$0, $5b(a0)
  2CAEC  bne.b    loc_2CAF0
  2CAEE  rts
loc_2CAF0:
  2CAF0  jmp      rotina_125B6.l
; tabela de estados 0x2CAF6
  2CAF6  dc.l     $2CF76   ; 02
  2CAFA  dc.l     $24208   ; 04
  2CAFE  dc.l     $24096   ; 06
  2CB02  dc.l     $2402A   ; 08
  2CB06  dc.l     $24264   ; 0A
  2CB0A  dc.l     $2481A   ; 0C
  2CB0E  dc.l     $248D0   ; 0E
  2CB12  dc.l     $2496A   ; 10
  2CB16  dc.l     $24C28   ; 12
  2CB1A  dc.l     $2CBB4   ; 14
  2CB1E  dc.l     $24D7C   ; 16
  2CB22  dc.l     $24D7C   ; 18
  2CB26  dc.l     $2DD2A   ; 1A
  2CB2A  dc.l     $2DCFC   ; 1C
  2CB2E  dc.l     $2DDC4   ; 1E
  2CB32  dc.l     $2DE16   ; 20
  2CB36  dc.l     $2E612   ; 22
  2CB3A  dc.l     $2E64A   ; 24
  2CB3E  dc.l     $2E612   ; 26
  2CB42  dc.l     $2E612   ; 28
  2CB46  dc.l     $2DF16   ; 2A
  2CB4A  dc.l     $2DF74   ; 2C
  2CB4E  dc.l     $2E00C   ; 2E
  2CB52  dc.l     $2E024   ; 30
  2CB56  dc.l     $24D7C   ; 32
  2CB5A  dc.l     $2E072   ; 34
  2CB5E  dc.l     $2E1D8   ; 36
  2CB62  dc.l     $24D7C   ; 38
  2CB66  dc.l     $2E23A   ; 3A
  2CB6A  dc.l     $2E274   ; 3C
  2CB6E  dc.l     $2E2EA   ; 3E
  2CB72  dc.l     $24D7C   ; 40
  2CB76  dc.l     $24D7C   ; 42
  2CB7A  dc.l     $24D7C   ; 44
  2CB7E  dc.l     $23FE6   ; 46
  2CB82  dc.l     $2E302   ; 48
  2CB86  dc.l     $2E350   ; 4A
  2CB8A  dc.l     $2E322   ; 4C
  2CB8E  dc.l     $2E49A   ; 4E

; ---- estado 02: decide_e_anda ----
; Ninja. O mais usado e o salto mortal (2A): em cada partida medida ele saltou mais do que andou.
loc_2CF76:
  2CF76  jsr      rotina_2E594(pc)
  2CF7A  btst.b   #$0, $5b(a0)
  2CF80  beq.b    loc_2CFA4
  2CF82  movea.w  $70(a0), a2
  2CF86  tst.w    (a2)
  2CF88  beq.b    loc_2CF9E
  2CF8A  cmpi.w   #$24, $c(a0)
  2CF90  beq.w    loc_2D574
  2CF94  cmpi.w   #$26, $c(a0)
  2CF9A  beq.w    loc_2D95A
loc_2CF9E:
  2CF9E  bclr.b   #$0, $5b(a0)
loc_2CFA4:
  2CFA4  move.w   #$22, $c(a0)
  2CFAA  jsr      rotina_2577C.l
  2CFB0  jsr      rotina_2598A.l
  2CFB6  jsr      alvo_vulneravel_mais_proximo.l
  2CFBC  bcs.w    loc_2D044
  2CFC0  jsr      vira_para_o_alvo.l
loc_2CFC6:
  2CFC6  move.w   $ce(a0), d4
  2CFCA  add.w    d4, d4
  2CFCC  lea.l    $2cfd4(pc, d4.w), a1
  2CFD0  adda.w   (a1), a1
  2CFD2  jmp      (a1)
  2CFD4  dc       0076 0114 0104 00ba 00a6 00d2 00e6 000a 0132 013e 0178 01b4
loc_2CFEC:
  2CFEC  jsr      tatica_5_foge.l
  2CFF2  jsr      alvo_mais_proximo.l
  2CFF8  bra.b    loc_2CFC6
loc_2CFFA:
  2CFFA  jsr      alvo_mais_proximo.l
  2D000  bcs.w    loc_2D04A
  2D004  jsr      vira_para_o_alvo.l
  2D00A  move.w   #$2, $d0(a0)
  2D010  move.w   #$a0, d0
  2D014  jsr      direcao_mantendo_distancia.l
  2D01A  bcs.b    loc_2D04A
  2D01C  tst.w    d0
  2D01E  bmi.b    loc_2D04A
  2D020  move.w   d0, $d2(a0)
  2D024  move.w   #$c, $d6(a0)
  2D02A  bra.w    loc_2D116
  2D02E  dc       0c68 0001 00d0 670e 3028 00ce 6700 000e 5340 6700 00d4
loc_2D044:
  2D044  jmp      volta_para_a_tela.l
loc_2D04A:
  2D04A  andi.w   #$1, $e(a0)
  2D050  ori.w    #$0, $e(a0)
  2D056  move.l   #$0, $54(a0)
  2D05E  move.l   #$0, $50(a0)
loc_2D066:
  2D066  tst.w    $5c(a0)
  2D06A  beq.b    loc_2D078
  2D06C  andi.w   #$1, $e(a0)
  2D072  ori.w    #$62, $e(a0)
loc_2D078:
  2D078  subq.w   #$1, $d0(a0)
  2D07C  bmi.w    loc_2D1C6
  2D080  rts
loc_2D082:
  2D082  move.w   $d4(a0), d0
  2D086  jsr      direcao_circundando.l
  2D08C  move.w   d0, $d2(a0)
  2D090  bra.w    loc_2D116
loc_2D094:
  2D094  move.w   $d4(a0), d0
  2D098  jsr      direcao_mantendo_distancia.l
  2D09E  bcs.w    loc_2D04A
  2D0A2  tst.w    d0
  2D0A4  bmi.w    loc_2D04A
  2D0A8  move.w   d0, $d2(a0)
  2D0AC  bra.w    loc_2D0EA
loc_2D0B0:
  2D0B0  jsr      direcao_para_o_alvo.l
  2D0B6  bcs.w    loc_2D04A
  2D0BA  bchg.b   #$2, d0
  2D0BE  move.w   d0, $d2(a0)
  2D0C2  bra.w    loc_2D116
loc_2D0C6:
  2D0C6  jsr      direcao_para_o_alvo.l
  2D0CC  bcs.w    loc_2D04A
  2D0D0  add.w    $d4(a0), d0
  2D0D4  move.w   d0, $d2(a0)
  2D0D8  bra.w    loc_2D116
loc_2D0DC:
  2D0DC  jsr      direcao_para_o_alvo.l
  2D0E2  bcs.w    loc_2D04A
  2D0E6  move.w   d0, $d2(a0)
loc_2D0EA:
  2D0EA  tst.w    $5c(a0)
  2D0EE  bne.b    loc_2D116
  2D0F0  btst.b   #$7, $58(a2)
  2D0F6  beq.w    loc_2D116
  2D0FA  move.w   d2, d0
  2D0FC  add.w    d3, d0
  2D0FE  cmpi.w   #$1a, d0
  2D102  bcs.w    loc_2D1C6
  2D106  cmpi.w   #$7, d3
  2D10A  bhi.w    loc_2D116
  2D10E  cmpi.w   #$c8, d2
  2D112  bcs.w    loc_2D1C6
loc_2D116:
  2D116  move.w   #$4, d3
  2D11A  jsr      anda_na_direcao.l
  2D120  bra.w    loc_2D066
loc_2D124:
  2D124  subq.w   #$1, $d0(a0)
  2D128  bpl.b    loc_2D15E
  2D12A  addq.w   #$1, $ce(a0)
  2D12E  move.b   $fc(a0), d0
  2D132  jsr      aleatorio_mais_menos.l
  2D138  add.b    $fc(a0), d0
  2D13C  move.w   d0, $d0(a0)
  2D140  move.w   #$16, $0(a0)
  2D146  andi.w   #$1, $e(a0)
  2D14C  ori.w    #$52, $e(a0)
  2D152  move.l   #$a60216, d0
  2D158  jsr      som_poe_na_fila.l
loc_2D15E:
  2D15E  rts
loc_2D160:
  2D160  cmpi.w   #$7, d3
  2D164  bhi.w    loc_2D1C6
  2D168  cmpi.w   #$38, d2
  2D16C  bcc.w    loc_2D1C6
  2D170  subq.w   #$1, $d0(a0)
  2D174  bpl.b    loc_2D15E
  2D176  clr.w    $ce(a0)
  2D17A  clr.w    $d0(a0)
  2D17E  move.w   #$18, $0(a0)
  2D184  andi.w   #$1, $e(a0)
  2D18A  ori.w    #$54, $e(a0)
  2D190  move.l   #$a60216, d0
  2D196  jsr      som_poe_na_fila.l
  2D19C  rts
loc_2D19E:
  2D19E  subq.w   #$1, $d0(a0)
  2D1A2  bpl.b    loc_2D15E
  2D1A4  clr.w    $ce(a0)
  2D1A8  clr.w    $d0(a0)
  2D1AC  move.w   #$32, $0(a0)
  2D1B2  andi.w   #$1, $e(a0)
  2D1B8  ori.w    #$4e, $e(a0)
  2D1BE  rts
loc_2D1C0:
  2D1C0  jmp      tatica_5_foge.l
loc_2D1C6:
  2D1C6  tst.w    $5c(a0)
  2D1CA  bne.b    loc_2D238
  2D1CC  btst.b   #$0, $5b(a0)
  2D1D2  bne.b    loc_2D224
  2D1D4  jsr      rotina_23D26.l
  2D1DA  bcc.b    loc_2D224
  2D1DC  cmpi.w   #$5e, $c(a3)
  2D1E2  beq.b    loc_2D1F6
  2D1E4  cmpi.w   #$5c, $c(a3)
  2D1EA  bne.b    loc_2D224
  2D1EC  move.w   #$26, $c(a0)
  2D1F2  bra.w    loc_2D1FC
loc_2D1F6:
  2D1F6  move.w   #$24, $c(a0)
loc_2D1FC:
  2D1FC  jsr      rotina_23D86.l
  2D202  clr.w    $ce(a0)
  2D206  clr.w    $d0(a0)
  2D20A  bclr.b   #$7, $58(a0)
  2D210  move.w   #$4a, $0(a0)
  2D216  andi.w   #$1, $e(a0)
  2D21C  ori.w    #$18, $e(a0)
  2D222  rts
loc_2D224:
  2D224  andi.w   #$1, $e(a0)
  2D22A  ori.w    #$0, $e(a0)
  2D230  jsr      alvo_vulneravel_mais_proximo.l
  2D236  bcc.b    loc_2D252
loc_2D238:
  2D238  jsr      tatica_1_sem_rumo.l
  2D23E  tst.w    $5c(a0)
  2D242  beq.b    loc_2D250
  2D244  andi.w   #$1, $e(a0)
  2D24A  ori.w    #$62, $e(a0)
loc_2D250:
  2D250  rts
loc_2D252:
  2D252  cmpi.w   #$1a, d0
  2D256  bcs.w    loc_2D322
  2D25A  cmpi.w   #$b8, d0
  2D25E  bhi.w    loc_2D4A6
  2D262  jsr      fora_da_tela.l
  2D268  bcs.w    loc_2D368
  2D26C  cmpi.w   #$7, d3
  2D270  bhi.b    loc_2D29E
  2D272  btst.b   #$7, $58(a2)
  2D278  beq.b    loc_2D29E
  2D27A  cmpi.w   #$2e, d2
  2D27E  bcs.w    loc_2D2DE
  2D282  cmpi.w   #$3c, d2
  2D286  bcs.w    loc_2D300
  2D28A  cmpi.w   #$96, d2
  2D28E  bcs.w    loc_2D458
  2D292  cmpi.w   #$c8, d2
  2D296  bcs.w    loc_2D40C
  2D29A  bra.w    loc_2D2AA
loc_2D29E:
  2D29E  jsr      sorteia_tatica.l
  2D2A4  bcs.w    loc_2D4A6
  2D2A8  rts
loc_2D2AA:
  2D2AA  move.w   #$8, $ce(a0)
  2D2B0  move.w   #$10, $d6(a0)
  2D2B6  cmpi.w   #$1, d3
  2D2BA  bhi.b    loc_2D2C0
  2D2BC  move.b   $f608.w, d1
loc_2D2C0:
  2D2C0  andi.w   #$2, d1
  2D2C4  add.w    d1, d1
  2D2C6  move.w   d1, $d2(a0)
  2D2CA  move.w   #$14, d0
  2D2CE  jsr      aleatorio_ate.l
  2D2D4  addi.w   #$f, d0
  2D2D8  move.w   d0, $d0(a0)
  2D2DC  rts
loc_2D2DE:
  2D2DE  tst.w    $3c(a2)
  2D2E2  bne.w    loc_2D4D6
  2D2E6  move.w   #$9, $ce(a0)
  2D2EC  move.b   $fc(a0), d0
  2D2F0  jsr      aleatorio_mais_menos.l
  2D2F6  add.b    $fc(a0), d0
  2D2FA  move.w   d0, $d0(a0)
  2D2FE  rts
loc_2D300:
  2D300  tst.w    $3c(a2)
  2D304  bne.w    loc_2D4D6
  2D308  move.w   #$b, $ce(a0)
  2D30E  move.b   $fc(a0), d0
  2D312  jsr      aleatorio_mais_menos.l
  2D318  add.b    $fc(a0), d0
  2D31C  move.w   d0, $d0(a0)
  2D320  rts
loc_2D322:
  2D322  jsr      rotina_255D4.l
  2D328  move.w   $5e(a0), d7
  2D32C  beq.w    loc_2D1C0
  2D330  movea.w  d7, a2
  2D332  cmpa.w   #$e100, a2
  2D336  bcc.w    loc_2D1C0
  2D33A  btst.b   #$7, $58(a2)
  2D340  beq.w    loc_2D1C0
  2D344  btst.b   #$4, $58(a2)
  2D34A  beq.w    loc_2D1C0
  2D34E  btst.b   #$5, $58(a2)
  2D354  bne.b    loc_2D362
  2D356  jsr      aleatorio.l
  2D35C  cmp.b    $fd(a0), d0
  2D360  bcs.b    loc_2D36E
loc_2D362:
  2D362  jsr      solta_agarrado.l
loc_2D368:
  2D368  jmp      tatica_5_foge.l
loc_2D36E:
  2D36E  bclr.b   #$0, $58(a2)
  2D374  bclr.b   #$0, $f(a2)
  2D37A  btst.b   #$0, $f(a0)
  2D380  bne.b    loc_2D38E
  2D382  bset.b   #$0, $58(a2)
  2D388  bset.b   #$0, $f(a2)
loc_2D38E:
  2D38E  bclr.b   #$7, $58(a0)
  2D394  bclr.b   #$7, $58(a2)
  2D39A  exg.l    a2, a0
  2D39C  andi.w   #$1, $e(a0)
  2D3A2  ori.w    #$c, $e(a0)
  2D3A8  move.w   #$c, $0(a0)
  2D3AE  exg.l    a2, a0
  2D3B0  move.w   $40(a0), d0
  2D3B4  sub.w    $f710.w, d0
  2D3B8  cmpi.w   #$38, d0
  2D3BC  ble.w    loc_2D3D8
  2D3C0  cmpi.w   #$108, d0
  2D3C4  blt.w    loc_2D3E4
  2D3C8  bset.b   #$0, $f(a0)
  2D3CE  addi.w   #$18, $40(a2)
  2D3D4  bra.w    loc_2D3E4
loc_2D3D8:
  2D3D8  bclr.b   #$0, $f(a0)
  2D3DE  subi.w   #$18, $40(a2)
loc_2D3E4:
  2D3E4  move.w   $e(a0), d0
  2D3E8  andi.w   #$1, d0
  2D3EC  eori.b   #$1, d0
  2D3F0  andi.w   #$fffe, $e(a2)
  2D3F6  or.w     d0, $e(a2)
  2D3FA  move.w   #$e, $d0(a0)
  2D400  clr.w    $ce(a0)
  2D404  jsr      rotina_2598A.l
  2D40A  rts
loc_2D40C:
  2D40C  jsr      fora_da_tela.l
  2D412  bcs.b    loc_2D428
  2D414  cmpi.b   #$4, $df(a0)
  2D41A  bcs.b    loc_2D428
  2D41C  jsr      aleatorio.l
  2D422  cmp.b    $fe(a0), d0
  2D426  bcs.b    loc_2D42E
loc_2D428:
  2D428  jmp      tatica_4_circunda.l
loc_2D42E:
  2D42E  jsr      aloca_efeito.l
  2D434  bcs.w    loc_2D2AA
  2D438  move.w   #$20, $0(a0)
  2D43E  andi.w   #$1, $e(a0)
  2D444  ori.w    #$4c, $e(a0)
  2D44A  move.l   #$a60216, d0
  2D450  jsr      som_poe_na_fila.l
  2D456  rts
loc_2D458:
  2D458  tst.w    $3c(a2)
  2D45C  bne.w    loc_2D4D6
  2D460  jsr      fora_da_tela.l
  2D466  bcs.b    loc_2D428
  2D468  cmpi.b   #$3, $df(a0)
  2D46E  bcs.b    loc_2D428
  2D470  jsr      aleatorio.l
  2D476  cmp.b    $fe(a0), d0
  2D47A  bcc.b    loc_2D428
  2D47C  jsr      aloca_efeito.l
  2D482  bcs.w    loc_2D2AA
  2D486  move.w   #$34, $0(a0)
  2D48C  andi.w   #$1, $e(a0)
  2D492  ori.w    #$50, $e(a0)
  2D498  move.l   #$a70216, d0
  2D49E  jsr      som_poe_na_fila.l
  2D4A4  rts
loc_2D4A6:
  2D4A6  move.w   d1, d4
  2D4A8  andi.w   #$fffe, $e(a0)
  2D4AE  andi.w   #$1, d4
  2D4B2  or.w     d4, $e(a0)
  2D4B6  move.w   #$2a, $0(a0)
  2D4BC  andi.w   #$1, $e(a0)
  2D4C2  ori.w    #$6, $e(a0)
  2D4C8  move.l   #$a80216, d0
  2D4CE  jsr      som_poe_na_fila.l
  2D4D4  rts
loc_2D4D6:
  2D4D6  jsr      rotina_23168.l
  2D4DC  bcs.w    loc_2D2AA
  2D4E0  move.w   #$28, $5c(a0)
  2D4E6  bsr.b    rotina_2D51E
  2D4E8  move.l   #$a00242, d0
  2D4EE  jsr      som_poe_na_fila.l
  2D4F4  move.l   a0, $a2(a2)
  2D4F8  movea.l  a2, a5
  2D4FA  jsr      rotina_23168.l
  2D500  bcs.w    loc_2D2AA
  2D504  bsr.b    rotina_2D51E
  2D506  move.l   a5, $a2(a2)
  2D50A  jsr      tatica_1_sem_rumo.l
  2D510  andi.w   #$1, $e(a0)
  2D516  ori.w    #$62, $e(a0)
  2D51C  rts
rotina_2D51E:
  2D51E  movea.l  a2, a4
  2D520  movea.l  a0, a3
  2D522  move.w   #$3f, d1
loc_2D526:
  2D526  move.l   (a3)+, (a4)+
  2D528  dbra     d1, loc_2D526
  2D52C  exg.l    a0, a2
  2D52E  move.w   #$36, $0(a0)
  2D534  andi.w   #$1, $e(a0)
  2D53A  ori.w    #$62, $e(a0)
  2D540  exg.l    a2, a0
  2D542  bset.b   #$0, $de(a2)
  2D548  subq.w   #$2, $5c(a2)
loc_2D54C:
  2D54C  move.w   $40(a0), d0
  2D550  move.w   d0, $94(a2)
  2D554  move.w   d0, $96(a2)
  2D558  move.w   d0, $98(a2)
  2D55C  move.w   $44(a0), d0
  2D560  move.w   d0, $9a(a2)
  2D564  move.w   d0, $9c(a2)
  2D568  move.w   d0, $9e(a2)
  2D56C  rts
loc_2D56E:
  2D56E  jmp      volta_para_a_tela.l
loc_2D574:
  2D574  jsr      rotina_2577C.l
  2D57A  jsr      rotina_2598A.l
  2D580  jsr      alvo_vulneravel_mais_proximo.l
  2D586  bcs.b    loc_2D56E
  2D588  jsr      vira_para_o_alvo.l
loc_2D58E:
  2D58E  move.w   $ce(a0), d4
  2D592  add.w    d4, d4
  2D594  lea.l    $2d59c(pc, d4.w), a1
  2D598  adda.w   (a1), a1
  2D59A  jmp      (a1)
  2D59C  dc       005a 00f8 00e8 009e 008a 00b6 00ca 000a 010a 0116 0114 0140
loc_2D5B4:
  2D5B4  jsr      tatica_5_foge.l
  2D5BA  jsr      alvo_mais_proximo.l
  2D5C0  bra.b    loc_2D58E
loc_2D5C2:
  2D5C2  jsr      alvo_mais_proximo.l
  2D5C8  bcs.w    loc_2D5F6
  2D5CC  jsr      vira_para_o_alvo.l
  2D5D2  move.w   #$2, $d0(a0)
  2D5D8  move.w   #$80, d0
  2D5DC  jsr      direcao_mantendo_distancia.l
  2D5E2  bcs.b    loc_2D5F6
  2D5E4  tst.w    d0
  2D5E6  bmi.b    loc_2D5F6
  2D5E8  move.w   d0, $d2(a0)
  2D5EC  move.w   #$c, $d6(a0)
  2D5F2  bra.w    loc_2D6B6
loc_2D5F6:
  2D5F6  andi.w   #$1, $e(a0)
  2D5FC  ori.w    #$0, $e(a0)
  2D602  move.l   #$0, $54(a0)
  2D60A  move.l   #$0, $50(a0)
loc_2D612:
  2D612  tst.w    $5c(a0)
  2D616  beq.b    loc_2D624
  2D618  andi.w   #$1, $e(a0)
  2D61E  ori.w    #$62, $e(a0)
loc_2D624:
  2D624  subq.w   #$1, $d0(a0)
  2D628  bmi.w    loc_2D720
  2D62C  rts
loc_2D62E:
  2D62E  move.w   $d4(a0), d0
  2D632  jsr      direcao_circundando.l
  2D638  move.w   d0, $d2(a0)
  2D63C  bra.w    loc_2D696
loc_2D640:
  2D640  move.w   $d4(a0), d0
  2D644  jsr      direcao_mantendo_distancia.l
  2D64A  bcs.w    loc_2D5F6
  2D64E  tst.w    d0
  2D650  bmi.w    loc_2D5F6
  2D654  move.w   d0, $d2(a0)
  2D658  bra.w    loc_2D696
loc_2D65C:
  2D65C  jsr      direcao_para_o_alvo.l
  2D662  bcs.w    loc_2D5F6
  2D666  bchg.b   #$2, d0
  2D66A  move.w   d0, $d2(a0)
  2D66E  bra.w    loc_2D6B6
loc_2D672:
  2D672  jsr      direcao_para_o_alvo.l
  2D678  bcs.w    loc_2D5F6
  2D67C  add.w    $d4(a0), d0
  2D680  move.w   d0, $d2(a0)
  2D684  bra.w    loc_2D6B6
loc_2D688:
  2D688  jsr      direcao_para_o_alvo.l
  2D68E  bcs.w    loc_2D5F6
  2D692  move.w   d0, $d2(a0)
loc_2D696:
  2D696  tst.w    $5c(a0)
  2D69A  bne.b    loc_2D6B6
  2D69C  btst.b   #$7, $58(a2)
  2D6A2  beq.w    loc_2D6B6
  2D6A6  cmpi.w   #$7, d3
  2D6AA  bhi.w    loc_2D6B6
  2D6AE  cmpi.w   #$c8, d2
  2D6B2  bcs.w    loc_2D720
loc_2D6B6:
  2D6B6  move.w   #$4, d3
  2D6BA  jsr      anda_na_direcao.l
  2D6C0  bra.w    loc_2D612
loc_2D6C4:
  2D6C4  subq.w   #$1, $d0(a0)
  2D6C8  bpl.b    loc_2D6F0
  2D6CA  clr.w    $ce(a0)
  2D6CE  clr.w    $d0(a0)
  2D6D2  move.w   #$38, $0(a0)
  2D6D8  andi.w   #$1, $e(a0)
  2D6DE  ori.w    #$5a, $e(a0)
  2D6E4  move.l   #$a90216, d0
  2D6EA  jsr      som_poe_na_fila.l
loc_2D6F0:
  2D6F0  rts
loc_2D6F2:
  2D6F2  subq.w   #$1, $d0(a0)
  2D6F6  bpl.b    loc_2D6F0
  2D6F8  clr.w    $ce(a0)
  2D6FC  clr.w    $d0(a0)
  2D700  move.w   #$32, $0(a0)
  2D706  andi.w   #$1, $e(a0)
  2D70C  ori.w    #$4e, $e(a0)
  2D712  move.l   #$aa0216, d0
  2D718  jsr      som_poe_na_fila.l
  2D71E  rts
loc_2D720:
  2D720  tst.w    $5c(a0)
  2D724  bne.b    loc_2D73A
  2D726  andi.w   #$1, $e(a0)
  2D72C  ori.w    #$0, $e(a0)
  2D732  jsr      alvo_vulneravel_mais_proximo.l
  2D738  bcc.b    loc_2D754
loc_2D73A:
  2D73A  jsr      tatica_1_sem_rumo.l
  2D740  tst.w    $5c(a0)
  2D744  beq.b    loc_2D752
  2D746  andi.w   #$1, $e(a0)
  2D74C  ori.w    #$62, $e(a0)
loc_2D752:
  2D752  rts
loc_2D754:
  2D754  cmpi.w   #$c0, d0
  2D758  bls.b    loc_2D760
  2D75A  jmp      tatica_6_aproximacao_curta.l
loc_2D760:
  2D760  jsr      fora_da_tela.l
  2D766  bcs.w    loc_2D830
  2D76A  cmpi.w   #$7, d3
  2D76E  bhi.b    loc_2D79C
  2D770  btst.b   #$7, $58(a2)
  2D776  beq.b    loc_2D79C
  2D778  cmpi.w   #$3c, d2
  2D77C  bcs.w    loc_2D7E0
  2D780  cmpi.w   #$46, d2
  2D784  bcs.w    loc_2D802
  2D788  cmpi.w   #$96, d2
  2D78C  bcs.w    loc_2D824
  2D790  cmpi.w   #$c8, d2
  2D794  bcs.w    loc_2D866
  2D798  bra.w    loc_2D7AC
loc_2D79C:
  2D79C  jsr      sorteia_tatica.l
  2D7A2  bcs.b    loc_2D7A6
  2D7A4  rts
loc_2D7A6:
  2D7A6  jmp      tatica_3_mantem_distancia.l
loc_2D7AC:
  2D7AC  move.w   #$8, $ce(a0)
  2D7B2  move.w   #$10, $d6(a0)
  2D7B8  cmpi.w   #$1, d3
  2D7BC  bhi.b    loc_2D7C2
  2D7BE  move.b   $f608.w, d1
loc_2D7C2:
  2D7C2  andi.w   #$2, d1
  2D7C6  add.w    d1, d1
  2D7C8  move.w   d1, $d2(a0)
  2D7CC  move.w   #$14, d0
  2D7D0  jsr      aleatorio_ate.l
  2D7D6  addi.w   #$f, d0
  2D7DA  move.w   d0, $d0(a0)
  2D7DE  rts
loc_2D7E0:
  2D7E0  tst.w    $3c(a2)
  2D7E4  bne.w    loc_2D8D8
  2D7E8  move.w   #$9, $ce(a0)
  2D7EE  move.b   $fc(a0), d0
  2D7F2  jsr      aleatorio_mais_menos.l
  2D7F8  add.b    $fc(a0), d0
  2D7FC  move.w   d0, $d0(a0)
  2D800  rts
loc_2D802:
  2D802  tst.w    $3c(a2)
  2D806  bne.w    loc_2D8D8
  2D80A  move.w   #$b, $ce(a0)
  2D810  move.b   $fc(a0), d0
  2D814  jsr      aleatorio_mais_menos.l
  2D81A  add.b    $fc(a0), d0
  2D81E  move.w   d0, $d0(a0)
  2D822  rts
loc_2D824:
  2D824  jsr      aleatorio.l
  2D82A  cmp.b    $ff(a0), d0
  2D82E  bcs.b    loc_2D836
loc_2D830:
  2D830  jmp      tatica_4_circunda.l
loc_2D836:
  2D836  move.l   #$fffc0000, $4c(a0)
  2D83E  clr.l    $48(a0)
  2D842  move.l   #$5000, $90(a0)
  2D84A  move.w   #$14, d0
  2D84E  jsr      aleatorio_ate.l
  2D854  addi.w   #$14, d0
  2D858  move.w   d0, $d0(a0)
  2D85C  move.w   #$6, $d4(a0)
  2D862  bra.w    loc_2D8B0
loc_2D866:
  2D866  tst.w    $3c(a2)
  2D86A  bne.w    loc_2D8D8
  2D86E  jsr      aleatorio.l
  2D874  cmp.b    $ff(a0), d0
  2D878  bcs.b    loc_2D880
  2D87A  jmp      tatica_4_circunda.l
loc_2D880:
  2D880  move.l   #$fffb0000, $4c(a0)
  2D888  move.l   #$18000, $48(a0)
  2D890  move.l   #$4000, $90(a0)
  2D898  move.w   #$1e, d0
  2D89C  jsr      aleatorio_ate.l
  2D8A2  addi.w   #$1e, d0
  2D8A6  move.w   d0, $d0(a0)
  2D8AA  move.w   #$14, $d4(a0)
loc_2D8B0:
  2D8B0  clr.w    $ce(a0)
  2D8B4  btst.b   #$0, $f(a0)
  2D8BA  bne.b    loc_2D8C4
  2D8BC  neg.l    $48(a0)
  2D8C0  neg.l    $90(a0)
loc_2D8C4:
  2D8C4  andi.w   #$1, $e(a0)
  2D8CA  ori.w    #$1c, $e(a0)
  2D8D0  move.w   #$3a, $0(a0)
  2D8D6  rts
loc_2D8D8:
  2D8D8  jsr      rotina_23168.l
  2D8DE  bcs.w    loc_2D7AC
  2D8E2  move.w   #$28, $5c(a0)
  2D8E8  bsr.w    rotina_2D922
  2D8EC  move.l   a0, $a2(a2)
  2D8F0  movea.l  a2, a5
  2D8F2  move.l   #$a00242, d0
  2D8F8  jsr      som_poe_na_fila.l
  2D8FE  jsr      rotina_23168.l
  2D904  bcs.w    loc_2D7AC
  2D908  bsr.b    rotina_2D922
  2D90A  move.l   a5, $a2(a2)
  2D90E  jsr      tatica_1_sem_rumo.l
  2D914  andi.w   #$1, $e(a0)
  2D91A  ori.w    #$62, $e(a0)
  2D920  rts
rotina_2D922:
  2D922  movea.l  a2, a4
  2D924  movea.l  a0, a3
  2D926  move.w   #$3f, d1
loc_2D92A:
  2D92A  move.l   (a3)+, (a4)+
  2D92C  dbra     d1, loc_2D92A
  2D930  exg.l    a0, a2
  2D932  move.w   #$36, $0(a0)
  2D938  andi.w   #$1, $e(a0)
  2D93E  ori.w    #$62, $e(a0)
  2D944  exg.l    a2, a0
  2D946  bset.b   #$0, $de(a2)
  2D94C  bclr.b   #$0, $5b(a2)
  2D952  subq.w   #$2, $5c(a2)
  2D956  jmp      loc_2D54C(pc)
loc_2D95A:
  2D95A  jsr      rotina_2577C.l
  2D960  jsr      rotina_2598A.l
  2D966  jsr      alvo_vulneravel_mais_proximo.l
  2D96C  bcs.w    loc_2D56E
  2D970  jsr      vira_para_o_alvo.l
loc_2D976:
  2D976  move.w   $ce(a0), d4
  2D97A  add.w    d4, d4
  2D97C  lea.l    $2d984(pc, d4.w), a1
  2D980  adda.w   (a1), a1
  2D982  jmp      (a1)
  2D984  dc       005a 00f8 00e8 009e 008a 00b6 00ca 000a 010a 0116 0114 0140
loc_2D99C:
  2D99C  jsr      tatica_5_foge.l
  2D9A2  jsr      alvo_mais_proximo.l
  2D9A8  bra.b    loc_2D976
loc_2D9AA:
  2D9AA  jsr      alvo_mais_proximo.l
  2D9B0  bcs.w    loc_2D9DE
  2D9B4  jsr      vira_para_o_alvo.l
  2D9BA  move.w   #$2, $d0(a0)
  2D9C0  move.w   #$80, d0
  2D9C4  jsr      direcao_mantendo_distancia.l
  2D9CA  bcs.b    loc_2D9DE
  2D9CC  tst.w    d0
  2D9CE  bmi.b    loc_2D9DE
  2D9D0  move.w   d0, $d2(a0)
  2D9D4  move.w   #$c, $d6(a0)
  2D9DA  bra.w    loc_2DA9E
loc_2D9DE:
  2D9DE  andi.w   #$1, $e(a0)
  2D9E4  ori.w    #$0, $e(a0)
  2D9EA  move.l   #$0, $54(a0)
  2D9F2  move.l   #$0, $50(a0)
loc_2D9FA:
  2D9FA  tst.w    $5c(a0)
  2D9FE  beq.b    loc_2DA0C
  2DA00  andi.w   #$1, $e(a0)
  2DA06  ori.w    #$62, $e(a0)
loc_2DA0C:
  2DA0C  subq.w   #$1, $d0(a0)
  2DA10  bmi.w    loc_2DB08
  2DA14  rts
loc_2DA16:
  2DA16  move.w   $d4(a0), d0
  2DA1A  jsr      direcao_circundando.l
  2DA20  move.w   d0, $d2(a0)
  2DA24  bra.w    loc_2DA7E
loc_2DA28:
  2DA28  move.w   $d4(a0), d0
  2DA2C  jsr      direcao_mantendo_distancia.l
  2DA32  bcs.w    loc_2D9DE
  2DA36  tst.w    d0
  2DA38  bmi.w    loc_2D9DE
  2DA3C  move.w   d0, $d2(a0)
  2DA40  bra.w    loc_2DA7E
loc_2DA44:
  2DA44  jsr      direcao_para_o_alvo.l
  2DA4A  bcs.w    loc_2D9DE
  2DA4E  bchg.b   #$2, d0
  2DA52  move.w   d0, $d2(a0)
  2DA56  bra.w    loc_2DA9E
loc_2DA5A:
  2DA5A  jsr      direcao_para_o_alvo.l
  2DA60  bcs.w    loc_2D9DE
  2DA64  add.w    $d4(a0), d0
  2DA68  move.w   d0, $d2(a0)
  2DA6C  bra.w    loc_2DA9E
loc_2DA70:
  2DA70  jsr      direcao_para_o_alvo.l
  2DA76  bcs.w    loc_2D9DE
  2DA7A  move.w   d0, $d2(a0)
loc_2DA7E:
  2DA7E  tst.w    $5c(a0)
  2DA82  bne.b    loc_2DA9E
  2DA84  btst.b   #$7, $58(a2)
  2DA8A  beq.w    loc_2DA9E
  2DA8E  cmpi.w   #$7, d3
  2DA92  bhi.w    loc_2DA9E
  2DA96  cmpi.w   #$64, d2
  2DA9A  bcs.w    loc_2DB08
loc_2DA9E:
  2DA9E  move.w   #$4, d3
  2DAA2  jsr      anda_na_direcao.l
  2DAA8  bra.w    loc_2D9FA
loc_2DAAC:
  2DAAC  subq.w   #$1, $d0(a0)
  2DAB0  bpl.b    loc_2DAD8
  2DAB2  clr.w    $ce(a0)
  2DAB6  clr.w    $d0(a0)
  2DABA  move.w   #$40, $0(a0)
  2DAC0  andi.w   #$1, $e(a0)
  2DAC6  ori.w    #$5c, $e(a0)
  2DACC  move.l   #$a80231, d0
  2DAD2  jsr      som_poe_na_fila.l
loc_2DAD8:
  2DAD8  rts
loc_2DADA:
  2DADA  subq.w   #$1, $d0(a0)
  2DADE  bpl.b    loc_2DAD8
  2DAE0  clr.w    $ce(a0)
  2DAE4  clr.w    $d0(a0)
  2DAE8  move.w   #$44, $0(a0)
  2DAEE  andi.w   #$1, $e(a0)
  2DAF4  ori.w    #$60, $e(a0)
  2DAFA  move.l   #$a50216, d0
  2DB00  jsr      som_poe_na_fila.l
  2DB06  rts
loc_2DB08:
  2DB08  tst.w    $5c(a0)
  2DB0C  bne.b    loc_2DB22
  2DB0E  andi.w   #$1, $e(a0)
  2DB14  ori.w    #$0, $e(a0)
  2DB1A  jsr      alvo_vulneravel_mais_proximo.l
  2DB20  bcc.b    loc_2DB3C
loc_2DB22:
  2DB22  jsr      tatica_1_sem_rumo.l
  2DB28  tst.w    $5c(a0)
  2DB2C  beq.b    loc_2DB3A
  2DB2E  andi.w   #$1, $e(a0)
  2DB34  ori.w    #$62, $e(a0)
loc_2DB3A:
  2DB3A  rts
loc_2DB3C:
  2DB3C  cmpi.w   #$c0, d0
  2DB40  bls.b    loc_2DB48
  2DB42  jmp      tatica_6_aproximacao_curta.l
loc_2DB48:
  2DB48  jsr      fora_da_tela.l
  2DB4E  bcs.w    loc_2DC10
  2DB52  cmpi.w   #$6, d3
  2DB56  bhi.b    loc_2DB7C
  2DB58  btst.b   #$7, $58(a2)
  2DB5E  beq.b    loc_2DB7C
  2DB60  cmpi.w   #$2e, d2
  2DB64  bcs.w    loc_2DBE2
  2DB68  cmpi.w   #$3a, d2
  2DB6C  bcs.w    loc_2DC04
  2DB70  cmpi.w   #$5a, d2
  2DB74  bcs.w    loc_2DBC0
  2DB78  bra.w    loc_2DB8C
loc_2DB7C:
  2DB7C  jsr      sorteia_tatica.l
  2DB82  bcs.b    loc_2DB86
  2DB84  rts
loc_2DB86:
  2DB86  jmp      tatica_3_mantem_distancia.l
loc_2DB8C:
  2DB8C  move.w   #$8, $ce(a0)
  2DB92  move.w   #$10, $d6(a0)
  2DB98  cmpi.w   #$1, d3
  2DB9C  bhi.b    loc_2DBA2
  2DB9E  move.b   $f608.w, d1
loc_2DBA2:
  2DBA2  andi.w   #$2, d1
  2DBA6  add.w    d1, d1
  2DBA8  move.w   d1, $d2(a0)
  2DBAC  move.w   #$14, d0
  2DBB0  jsr      aleatorio_ate.l
  2DBB6  addi.w   #$f, d0
  2DBBA  move.w   d0, $d0(a0)
  2DBBE  rts
loc_2DBC0:
  2DBC0  tst.w    $3c(a2)
  2DBC4  bne.w    loc_2DC4A
  2DBC8  move.w   #$9, $ce(a0)
  2DBCE  move.b   $fc(a0), d0
  2DBD2  jsr      aleatorio_mais_menos.l
  2DBD8  add.b    $fc(a0), d0
  2DBDC  move.w   d0, $d0(a0)
  2DBE0  rts
loc_2DBE2:
  2DBE2  tst.w    $3c(a2)
  2DBE6  bne.w    loc_2DC4A
  2DBEA  move.w   #$b, $ce(a0)
  2DBF0  move.b   $fc(a0), d0
  2DBF4  jsr      aleatorio_mais_menos.l
  2DBFA  add.b    $fc(a0), d0
  2DBFE  move.w   d0, $d0(a0)
  2DC02  rts
loc_2DC04:
  2DC04  jsr      aleatorio.l
  2DC0A  cmp.b    $ff(a0), d0
  2DC0E  bcs.b    loc_2DC16
loc_2DC10:
  2DC10  jmp      tatica_4_circunda.l
loc_2DC16:
  2DC16  move.l   #$fffa0000, $4c(a0)
  2DC1E  clr.l    $48(a0)
  2DC22  clr.l    $90(a0)
  2DC26  move.w   #$28, $d0(a0)
  2DC2C  move.w   #$4, $d4(a0)
  2DC32  clr.w    $ce(a0)
  2DC36  andi.w   #$1, $e(a0)
  2DC3C  ori.w    #$1c, $e(a0)
  2DC42  move.w   #$3a, $0(a0)
  2DC48  rts
loc_2DC4A:
  2DC4A  cmpi.w   #$48, $e(a2)
  2DC50  bcc.b    loc_2DC7A
  2DC52  clr.w    $ce(a0)
  2DC56  clr.w    $d0(a0)
  2DC5A  move.w   #$42, $0(a0)
  2DC60  andi.w   #$1, $e(a0)
  2DC66  ori.w    #$5e, $e(a0)
  2DC6C  move.l   #$a80216, d0
  2DC72  jsr      som_poe_na_fila.l
  2DC78  rts
loc_2DC7A:
  2DC7A  jsr      rotina_23168.l
  2DC80  bcs.w    loc_2DB8C
  2DC84  move.w   #$28, $5c(a0)
  2DC8A  bsr.w    rotina_2DCC4
  2DC8E  move.l   a0, $a2(a2)
  2DC92  movea.l  a2, a5
  2DC94  move.l   #$a00242, d0
  2DC9A  jsr      som_poe_na_fila.l
  2DCA0  jsr      rotina_23168.l
  2DCA6  bcs.w    loc_2DB8C
  2DCAA  bsr.b    rotina_2DCC4
  2DCAC  move.l   a5, $a2(a2)
  2DCB0  jsr      tatica_1_sem_rumo.l
  2DCB6  andi.w   #$1, $e(a0)
  2DCBC  ori.w    #$62, $e(a0)
  2DCC2  rts
rotina_2DCC4:
  2DCC4  movea.l  a2, a4
  2DCC6  movea.l  a0, a3
  2DCC8  move.w   #$3f, d1
loc_2DCCC:
  2DCCC  move.l   (a3)+, (a4)+
  2DCCE  dbra     d1, loc_2DCCC
  2DCD2  exg.l    a0, a2
  2DCD4  move.w   #$36, $0(a0)
  2DCDA  andi.w   #$1, $e(a0)
  2DCE0  ori.w    #$62, $e(a0)
  2DCE6  exg.l    a2, a0
  2DCE8  bset.b   #$0, $de(a2)
  2DCEE  bclr.b   #$0, $5b(a2)
  2DCF4  subq.w   #$2, $5c(a2)
  2DCF8  jmp      loc_2D54C(pc)

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2CBB4:
  2CBB4  clr.w    d0
  2CBB6  move.w   #$8, $30(a0)
  2CBBC  move.w   #$ffff, $10(a0)
  2CBC2  bset.b   #$4, $1e(a0)
  2CBC8  bset.b   #$7, $58(a0)
  2CBCE  move.b   $df(a0), d0
  2CBD2  cmpi.b   #$a, d0
  2CBD6  bls.b    loc_2CBE0
  2CBD8  move.b   #$a, d0
  2CBDC  move.b   d0, $df(a0)
loc_2CBE0:
  2CBE0  lsl.w    #$5, d0
  2CBE2  lea.l    $2cc42(pc, d0.w), a2
  2CBE6  lea.l    $e0(a0), a1
  2CBEA  moveq    #$1f, d0
loc_2CBEC:
  2CBEC  move.b   (a2)+, (a1)+
  2CBEE  dbra     d0, loc_2CBEC
  2CBF2  jsr      rotina_2CE8A(pc)
  2CBF6  move.w   $ce(a0), d0
  2CBFA  clr.w    $ce(a0)
  2CBFE  move.w   d0, d1
  2CC00  andi.w   #$f, d0
  2CC04  beq.w    loc_2CC26
  2CC08  subq.b   #$1, d0
  2CC0A  beq.w    loc_2CDA2
  2CC0E  subq.b   #$1, d0
  2CC10  beq.w    loc_2CDC0
  2CC14  subq.b   #$1, d0
  2CC16  beq.w    loc_2CDF0
  2CC1A  subq.b   #$1, d0
  2CC1C  beq.w    loc_2CE28
  2CC20  subq.b   #$1, d0
  2CC22  beq.w    loc_2CE54
loc_2CC26:
  2CC26  bclr.b   #$0, $de(a0)
  2CC2C  move.w   #$2, $0(a0)
  2CC32  andi.w   #$1, $e(a0)
  2CC38  ori.w    #$0, $e(a0)
  2CC3E  jmp      loc_2CF76(pc)
  2CC42  dc       1e0f 0a0f 0a63 3c28 141e 0e02 3c0e 0244 141e 3208 1e1e 0e04 1e1e 0c02 3c00 0000
  2CC62  dc       1419 0a0f 0a63 3228 141e 1002 3c10 0444 141e 320a 1e28 1004 1e1e 0e02 2800 0000
  2CC82  dc       0a23 0a0f 0a63 2828 141e 1e04 3c22 0844 141e 321d 2832 1c04 1e1e 2804 1030 0520
  2CCA2  dc       0a1e 0f14 0a63 2828 141e 2004 3c24 0844 1e1e 321d 2832 1e04 1e1e 2904 0e50 1030
  2CCC2  dc       0a1e 140f 0a63 2828 141e 2204 3c26 0846 281e 321d 2828 2004 1e1e 2a04 0c70 1840
  2CCE2  dc       0a19 190a 0a63 1e28 141e 2406 3c1e 0846 321e 321d 2828 2204 1e1e 2b04 0a90 2060
  2CD02  dc       0519 1e0a 0a63 1e1e 1414 2606 322a 0846 3214 281d 1e1e 2404 1e1e 2c04 08b0 3080
  2CD22  dc       0514 2305 0a63 1e1e 1414 2806 322c 0850 3214 1e20 1e1e 2604 1e1e 2d06 04d0 4090
  2CD42  dc       050f 2305 0a63 141e 1414 2a08 322e 0850 2814 1e22 1e1e 2804 1e1e 2e08 02e0 60a2
  2CD62  dc       050a 2805 0a63 141e 1414 2c08 3230 085a 2814 1424 141e 2a04 1e1e 2f0a 01ff 80b0
  2CD82  dc       050a 2805 0a63 141e 1414 3608 323c 085a 2814 142c 141e 3c04 1e1e 380a 01ff b0d0
loc_2CDA2:
  2CDA2  bclr.b   #$0, $de(a0)
  2CDA8  move.w   #$46, $0(a0)
  2CDAE  andi.w   #$1, $e(a0)
  2CDB4  ori.w    #$0, $e(a0)
  2CDBA  jmp      estado_espera_jogador.l
loc_2CDC0:
  2CDC0  bclr.b   #$7, $58(a0)
  2CDC6  move.l   #$ffb00000, d1
  2CDCC  move.l   d1, $3c(a0)
  2CDD0  add.l    d1, $6(a0)
  2CDD4  move.w   #$48, $0(a0)
  2CDDA  andi.w   #$1, $e(a0)
  2CDE0  ori.w    #$64, $e(a0)
  2CDE6  bset.b   #$4, $5a(a0)
  2CDEC  jmp      loc_2E302(pc)
loc_2CDF0:
  2CDF0  bclr.b   #$7, $58(a0)
  2CDF6  move.l   #$ff000000, $3c(a0)
  2CDFE  addi.l   #$ff000000, $6(a0)
  2CE06  bset.b   #$7, $a(a0)
  2CE0C  bset.b   #$4, $5a(a0)
  2CE12  move.w   #$4c, $0(a0)
  2CE18  andi.w   #$1, $e(a0)
  2CE1E  ori.w    #$64, $e(a0)
  2CE24  jmp      loc_2E322(pc)
loc_2CE28:
  2CE28  bclr.b   #$7, $58(a0)
  2CE2E  move.l   #$ce0000, $44(a0)
  2CE36  move.l   #$ffb1a000, $3c(a0)
  2CE3E  move.w   #$22, $0(a0)
  2CE44  andi.w   #$1, $e(a0)
  2CE4A  ori.w    #$46, $e(a0)
  2CE50  jmp      loc_2E612(pc)
loc_2CE54:
  2CE54  bclr.b   #$4, $1e(a0)
  2CE5A  bclr.b   #$7, $58(a0)
  2CE60  jsr      aloca_efeito.l
  2CE66  bcs.b    loc_2CE82
  2CE68  move.w   a2, $a2(a0)
  2CE6C  andi.w   #$1, $e(a0)
  2CE72  ori.w    #$18, $e(a0)
  2CE78  move.w   #$24, $0(a0)
  2CE7E  jmp      loc_2E632(pc)
loc_2CE82:
  2CE82  move.w   #$5, $ce(a0)
  2CE88  rts
rotina_2CE8A:
  2CE8A  cmpi.w   #$24, $c(a0)
  2CE90  beq.w    loc_2CEA0
  2CE94  cmpi.w   #$26, $c(a0)
  2CE9A  beq.w    loc_2CEE2
  2CE9E  rts
loc_2CEA0:
  2CEA0  jsr      aloca_item.l
  2CEA6  bcs.w    loc_2CF24
  2CEAA  move.w   a2, $70(a0)
  2CEAE  bset.b   #$0, $5b(a0)
  2CEB4  move.w   #$5e, $74(a0)
  2CEBA  move.w   #$5e, $c(a2)
  2CEC0  lea.l    $2cf5e.l, a3
  2CEC6  moveq    #$0, d0
  2CEC8  move.b   $df(a0), d0
  2CECC  move.b   (a3, d0.w), $1f(a2)
  2CED2  move.w   a0, $70(a2)
  2CED6  jsr      rotina_2CF2C(pc)
  2CEDA  move.w   #$10, $34(a2)
  2CEE0  rts
loc_2CEE2:
  2CEE2  jsr      aloca_item.l
  2CEE8  bcs.w    loc_2CF24
  2CEEC  move.w   a2, $70(a0)
  2CEF0  bset.b   #$0, $5b(a0)
  2CEF6  move.w   a0, $70(a2)
  2CEFA  move.w   #$5c, $74(a0)
  2CF00  move.w   #$5c, $c(a2)
  2CF06  lea.l    $2cf6a.l, a3
  2CF0C  moveq    #$0, d0
  2CF0E  move.b   $df(a0), d0
  2CF12  move.b   (a3, d0.w), $1f(a2)
  2CF18  jsr      rotina_2CF2C(pc)
  2CF1C  move.w   #$20, $34(a2)
  2CF22  rts
loc_2CF24:
  2CF24  move.w   #$22, $c(a0)
  2CF2A  rts
rotina_2CF2C:
  2CF2C  ori.b    #$80, $1f(a2)
  2CF32  move.l   $40(a0), $40(a2)
  2CF38  move.l   $44(a0), $44(a2)
  2CF3E  jsr      rotina_11F68.l
  2CF44  bset.b   #$1, $5b(a2)
  2CF4A  bset.b   #$0, $5b(a0)
  2CF50  bset.b   #$0, $5b(a2)
  2CF56  move.w   #$3, $7e(a2)
  2CF5C  rts
  2CF5E  dc       a0a0 a1a1 a2a2 a2a3 a3a3 a3a3 9697 9899 9a9b 9c9d 9e9f 9f9f

; ---- estado 1A: agarra_de_frente ----
; Segura (08) e arremessa (1E), som 214.
loc_2DD2A:
  2DD2A  move.w   $5e(a0), d0
  2DD2E  beq.w    loc_2DDA6
  2DD32  movea.w  d0, a2
  2DD34  btst.b   #$4, $58(a2)
  2DD3A  beq.w    loc_2DDA6
  2DD3E  jsr      rotina_2577C.l
  2DD44  subq.w   #$1, $d0(a0)
  2DD48  bne.w    loc_2DDA4
  2DD4C  movea.w  $5e(a0), a2
  2DD50  cmpi.w   #$54, $0(a2)
  2DD56  beq.w    loc_2DDA6
  2DD5A  bclr.b   #$5, $58(a0)
  2DD60  beq.w    loc_2DDE8
  2DD64  bclr.b   #$4, $58(a2)
  2DD6A  beq.w    loc_2DDE8
  2DD6E  bset.b   #$0, $de(a0)
  2DD74  bclr.b   #$7, $58(a0)
  2DD7A  bset.b   #$7, $6f(a2)
  2DD80  bclr.b   #$7, $58(a2)
  2DD86  move.w   #$1e, $0(a0)
  2DD8C  andi.w   #$1, $e(a0)
  2DD92  ori.w    #$48, $e(a0)
  2DD98  move.l   #$a90214, d0
  2DD9E  jsr      som_poe_na_fila.l
loc_2DDA4:
  2DDA4  rts
loc_2DDA6:
  2DDA6  move.w   #$2, $0(a0)
  2DDAC  andi.w   #$1, $e(a0)
  2DDB2  ori.w    #$0, $e(a0)
  2DDB8  jsr      solta_agarrado.l
  2DDBE  jmp      tatica_5_foge.l

; ---- estado 1C: agarra_por_tras ----
; Agarra pelas costas.
loc_2DCFC:
  2DCFC  btst.b   #$7, $6f(a0)
  2DD02  beq.b    loc_2DD2A
  2DD04  bclr.b   #$5, $58(a0)
  2DD0A  bclr.b   #$4, $58(a0)
  2DD10  bset.b   #$2, $5a(a0)
  2DD16  move.w   #$10, $0(a0)
  2DD1C  andi.w   #$1, $e(a0)
  2DD22  ori.w    #$24, $e(a0)
  2DD28  rts

; ---- estado 1E: arremessa ----
; Joga o jogador (48), 30 quadros invencivel.
loc_2DDC4:
  2DDC4  bclr.b   #$7, $58(a0)
  2DDCA  btst.b   #$0, $1e(a0)
  2DDD0  bne.w    loc_2DDD6
  2DDD4  rts
loc_2DDD6:
  2DDD6  move.w   #$1e, $5c(a0)
  2DDDC  bclr.b   #$0, $de(a0)
  2DDE2  eori.w   #$1, $e(a0)
loc_2DDE8:
  2DDE8  bset.b   #$7, $58(a0)
  2DDEE  bclr.b   #$4, $58(a0)
  2DDF4  bclr.b   #$5, $58(a0)
  2DDFA  clr.w    $ce(a0)
  2DDFE  clr.w    $d0(a0)
  2DE02  andi.w   #$1, $e(a0)
  2DE08  ori.w    #$0, $e(a0)
  2DE0E  move.w   #$2, $0(a0)
  2DE14  rts

; ---- estado 20: arremessa_kunai ----
; Kunai (4C): cria o objeto 88, grito 216.
loc_2DE16:
  2DE16  jsr      rotina_2577C.l
  2DE1C  jsr      rotina_2598A.l
  2DE22  cmpi.w   #$1, $16(a0)
  2DE28  bne.b    loc_2DE32
  2DE2A  cmpi.w   #$3, $18(a0)
  2DE30  beq.b    loc_2DE44
loc_2DE32:
  2DE32  btst.b   #$0, $1e(a0)
  2DE38  bne.w    loc_2DEF4
  2DE3C  jsr      rotina_25320.l
  2DE42  rts
loc_2DE44:
  2DE44  jsr      aloca_efeito.l
  2DE4A  bcs.w    loc_2DE32
  2DE4E  move.w   a0, $70(a2)
  2DE52  move.w   #$88, $c(a2)
  2DE58  move.w   $a(a0), $a(a2)
  2DE5E  andi.w   #$9fff, $a(a2)
  2DE64  move.b   #$1c, $1e(a2)
  2DE6A  bset.b   #$1, $5b(a2)
  2DE70  move.l   #$ffca0000, d0
  2DE76  move.l   #$ffc50000, d1
  2DE7C  jsr      posiciona_objeto_na_mao.l
  2DE82  moveq    #$0, d0
  2DE84  jsr      define_sombra.l
  2DE8A  move.w   #$2, $0(a2)
  2DE90  move.w   #$8, d0
  2DE94  move.w   d0, $28(a2)
  2DE98  move.w   d0, $2c(a2)
  2DE9C  move.w   d0, $30(a2)
  2DEA0  move.w   #$10, $34(a2)
  2DEA6  move.l   #$fff80000, $48(a2)
  2DEAE  move.l   #$4000, $4c(a2)
  2DEB6  andi.w   #$fffe, $e(a2)
  2DEBC  btst.b   #$0, $f(a0)
  2DEC2  beq.b    loc_2DECE
  2DEC4  neg.l    $48(a2)
  2DEC8  ori.w    #$1, $e(a2)
loc_2DECE:
  2DECE  move.l   $38(a2), d0
  2DED2  clr.l    $38(a2)
  2DED6  add.l    d0, $40(a2)
  2DEDA  add.l    d0, $2(a2)
  2DEDE  move.b   #$3c, $7f(a2)
  2DEE4  move.l   #$a50216, d0
  2DEEA  jsr      som_poe_na_fila.l
  2DEF0  bra.w    loc_2DE32
loc_2DEF4:
  2DEF4  bset.b   #$7, $58(a0)
  2DEFA  andi.w   #$1, $e(a0)
  2DF00  ori.w    #$0, $e(a0)
  2DF06  move.w   #$2, $0(a0)
  2DF0C  clr.w    $ce(a0)
  2DF10  clr.w    $d0(a0)
  2DF14  rts

; ---- estado 22: pendurado ----
; Preso no teto ou na corda (46) ate o jogador passar.
loc_2E612:
  2E612  move.w   $40(a0), d0
  2E616  sub.w    $f710.w, d0
  2E61A  cmpi.w   #$118, d0
  2E61E  bcs.w    loc_2E550
  2E622  move.l   $ff8898.l, d0
  2E628  ror.l    #$1, d0
  2E62A  neg.l    d0
  2E62C  move.l   d0, $50(a0)
  2E630  rts
loc_2E632:
  2E632  move.l   $40(a0), $40(a2)
  2E638  move.l   $44(a0), $44(a2)
  2E63E  move.w   #$100, $7c(a2)
  2E644  jsr      rotina_41704.l

; ---- estado 24: escorrega_da_corda ----
; Entra em salto X 0,75, Z -8.
loc_2E64A:
  2E64A  tst.w    $ce(a0)
  2E64E  bne.b    loc_2E6AA
  2E650  move.w   $40(a0), d0
  2E654  sub.w    $f710.w, d0
  2E658  cmpi.w   #$8000, d0
  2E65C  bcs.b    loc_2E664
  2E65E  cmpi.w   #$ffe0, d0
  2E662  bhi.b    loc_2E672
loc_2E664:
  2E664  movea.w  $a2(a0), a2
  2E668  cmpi.w   #$10, $7c(a2)
  2E66E  bcc.w    loc_2E6F2
loc_2E672:
  2E672  move.w   #$1, $ce(a0)
  2E678  bset.b   #$4, $1e(a0)
  2E67E  move.l   #$ac0214, d0
  2E684  jsr      som_poe_na_fila.l
  2E68A  andi.w   #$1, $e(a0)
  2E690  ori.w    #$66, $e(a0)
  2E696  clr.l    $3c(a0)
  2E69A  move.l   #$c000, $48(a0)
  2E6A2  move.l   #$fff80000, $4c(a0)
loc_2E6AA:
  2E6AA  move.l   $48(a0), $54(a0)
  2E6B0  move.l   $4c(a0), d0
  2E6B4  addi.l   #$6000, $4c(a0)
  2E6BC  add.l    d0, $3c(a0)
  2E6C0  bmi.w    loc_2E6F2
  2E6C4  clr.l    $3c(a0)
  2E6C8  clr.l    $54(a0)
  2E6CC  clr.l    $48(a0)
  2E6D0  clr.l    $4c(a0)
  2E6D4  move.w   #$2e, $0(a0)
  2E6DA  andi.w   #$1, $e(a0)
  2E6E0  ori.w    #$6, $e(a0)
  2E6E6  bclr.b   #$0, $de(a0)
  2E6EC  bset.b   #$7, $58(a0)
loc_2E6F2:
  2E6F2  rts

; ---- estado 2A: prepara_o_salto ----
; Agacha (06) e dispara: X 3, Z -7 (som 341).
loc_2DF16:
  2DF16  jsr      rotina_2577C.l
  2DF1C  jsr      rotina_2598A.l
  2DF22  btst.b   #$0, $1e(a0)
  2DF28  bne.w    loc_2DF2E
  2DF2C  rts
loc_2DF2E:
  2DF2E  move.l   #$8250341, d0
  2DF34  jsr      som_poe_na_fila.l
  2DF3A  move.w   #$2c, $0(a0)
  2DF40  andi.w   #$1, $e(a0)
  2DF46  ori.w    #$66, $e(a0)
  2DF4C  move.l   #$10000, $3c(a0)
  2DF54  move.l   #$30000, $48(a0)
  2DF5C  move.l   #$fff90000, $4c(a0)
  2DF64  btst.b   #$0, $f(a0)
  2DF6A  bne.w    loc_2DF72
  2DF6E  neg.l    $48(a0)
loc_2DF72:
  2DF72  rts

; ---- estado 2C: girando_no_ar ----
; Gira em bola (66). Perto do alvo abre a voadora (30).
loc_2DF74:
  2DF74  jsr      rotina_2577C.l
  2DF7A  bcs.b    loc_2DFD0
  2DF7C  move.l   $48(a0), $50(a0)
  2DF82  move.l   $4c(a0), d0
  2DF86  addi.l   #$6000, $4c(a0)
  2DF8E  add.l    d0, $3c(a0)
  2DF92  bmi.w    loc_2DFD2
  2DF96  clr.l    $3c(a0)
  2DF9A  clr.l    $50(a0)
  2DF9E  clr.l    $48(a0)
  2DFA2  clr.l    $4c(a0)
  2DFA6  bset.b   #$7, $58(a0)
  2DFAC  bclr.b   #$0, $de(a0)
  2DFB2  move.w   #$2e, $0(a0)
  2DFB8  andi.w   #$1, $e(a0)
  2DFBE  ori.w    #$6, $e(a0)
  2DFC4  move.l   #$8250342, d0
  2DFCA  jsr      som_poe_na_fila.l
loc_2DFD0:
  2DFD0  rts
loc_2DFD2:
  2DFD2  jsr      alvo_mais_proximo.l
  2DFD8  bcs.w    loc_2E00A
  2DFDC  cmpi.w   #$7, d3
  2DFE0  bhi.w    loc_2E00A
  2DFE4  cmpi.w   #$50, d2
  2DFE8  bhi.w    loc_2E00A
  2DFEC  andi.w   #$1, $e(a0)
  2DFF2  ori.w    #$56, $e(a0)
  2DFF8  move.w   #$30, $0(a0)
  2DFFE  move.l   #$a80214, d0
  2E004  jsr      som_poe_na_fila.l
loc_2E00A:
  2E00A  rts

; ---- estado 2E: cai_em_pe ----
; Agacha ao cair (06), 5 quadros; 1 vez em 8 salta de novo.
loc_2E00C:
  2E00C  jsr      rotina_2577C.l
  2E012  jsr      rotina_2598A.l
  2E018  btst.b   #$0, $1e(a0)
  2E01E  bne.w    loc_2DEF4
  2E022  rts

; ---- estado 30: voadora ----
; Chute no ar (56).
loc_2E024:
  2E024  jsr      rotina_2577C.l
  2E02A  bcs.w    loc_2E070
  2E02E  jsr      rotina_25320.l
  2E034  move.l   $48(a0), $50(a0)
  2E03A  move.l   $4c(a0), d0
  2E03E  addi.l   #$6000, $4c(a0)
  2E046  add.l    d0, $3c(a0)
  2E04A  bmi.w    loc_2E070
  2E04E  clr.l    $3c(a0)
  2E052  clr.l    $50(a0)
  2E056  clr.l    $48(a0)
  2E05A  clr.l    $4c(a0)
  2E05E  move.w   #$2e, $0(a0)
  2E064  andi.w   #$1, $e(a0)
  2E06A  ori.w    #$6, $e(a0)
loc_2E070:
  2E070  rts

; ---- estado 34: salta_e_joga_kunais ----
; Salta Z -9 (50) soltando kunais para baixo.
loc_2E072:
  2E072  jsr      rotina_2577C.l
  2E078  jsr      rotina_2598A.l
  2E07E  move.w   $18(a0), d0
  2E082  cmpi.w   #$9, d0
  2E086  bhi.b    loc_2E08E
  2E088  cmpi.w   #$3, d0
  2E08C  bcc.b    loc_2E0C0
loc_2E08E:
  2E08E  cmpi.w   #$1, $16(a0)
  2E094  bne.b    loc_2E0A6
  2E096  move.w   $18(a0), d0
  2E09A  cmpi.w   #$a, d0
  2E09E  beq.b    loc_2E0B2
  2E0A0  cmpi.w   #$5, d0
  2E0A4  beq.b    loc_2E0E2
loc_2E0A6:
  2E0A6  btst.b   #$0, $1e(a0)
  2E0AC  bne.w    loc_2DEF4
  2E0B0  rts
loc_2E0B2:
  2E0B2  clr.l    $3c(a0)
  2E0B6  move.l   #$fff70000, $4c(a0)
  2E0BE  bra.b    loc_2E0A6
loc_2E0C0:
  2E0C0  move.l   $4c(a0), d0
  2E0C4  addi.l   #$6000, $4c(a0)
  2E0CC  add.l    d0, $3c(a0)
  2E0D0  bmi.b    loc_2E08E
  2E0D2  clr.l    $3c(a0)
  2E0D6  clr.l    $4c(a0)
  2E0DA  move.w   #$1, $16(a0)
  2E0E0  bra.b    loc_2E08E
loc_2E0E2:
  2E0E2  jsr      aloca_efeito.l
  2E0E8  bcs.w    loc_2E0A6
  2E0EC  move.l   #$fffa0000, $48(a2)
  2E0F4  move.l   #$80000, $4c(a2)
  2E0FC  bsr.w    rotina_2E14C
  2E100  move.l   #$aa0216, d0
  2E106  jsr      som_poe_na_fila.l
  2E10C  jsr      aloca_efeito.l
  2E112  bcs.w    loc_2E0A6
  2E116  move.l   #$fff80000, $48(a2)
  2E11E  move.l   #$60000, $4c(a2)
  2E126  bsr.w    rotina_2E14C
  2E12A  jsr      aloca_efeito.l
  2E130  bcs.w    loc_2E0A6
  2E134  move.l   #$fff5e000, $48(a2)
  2E13C  move.l   #$40000, $4c(a2)
  2E144  bsr.w    rotina_2E14C
  2E148  bra.w    loc_2E0A6
rotina_2E14C:
  2E14C  move.w   a0, $70(a2)
  2E150  move.w   #$88, $c(a2)
  2E156  move.w   $a(a0), $a(a2)
  2E15C  andi.w   #$9fff, $a(a2)
  2E162  move.b   #$1c, $1e(a2)
  2E168  bset.b   #$1, $5b(a2)
  2E16E  move.l   #$ffe00000, d0
  2E174  move.l   #$ffe80000, d1
  2E17A  add.l    $3c(a0), d1
  2E17E  jsr      posiciona_objeto_na_mao.l
  2E184  moveq    #$0, d0
  2E186  jsr      define_sombra.l
  2E18C  move.w   #$2, $0(a2)
  2E192  move.w   #$8, d0
  2E196  move.w   d0, $28(a2)
  2E19A  move.w   d0, $2c(a2)
  2E19E  move.w   d0, $30(a2)
  2E1A2  move.w   #$10, $34(a2)
  2E1A8  andi.w   #$fffe, $e(a2)
  2E1AE  btst.b   #$0, $f(a0)
  2E1B4  beq.b    loc_2E1C0
  2E1B6  neg.l    $48(a2)
  2E1BA  ori.w    #$1, $e(a2)
loc_2E1C0:
  2E1C0  move.l   $38(a2), d0
  2E1C4  clr.l    $38(a2)
  2E1C8  add.l    d0, $40(a2)
  2E1CC  add.l    d0, $2(a2)
  2E1D0  move.b   #$3c, $7f(a2)
  2E1D6  rts

; ---- estado 36: sombra ----
; Copia atrasada do ninja (62): segue as posicoes antigas.
loc_2E1D8:
  2E1D8  tst.w    $5c(a0)
  2E1DC  beq.w    loc_2E228
  2E1E0  movea.l  $a2(a0), a2
  2E1E4  move.w   $94(a0), $40(a0)
  2E1EA  move.w   $96(a0), $94(a0)
  2E1F0  move.w   $98(a0), $96(a0)
  2E1F6  move.w   $40(a2), $98(a0)
  2E1FC  move.w   $9a(a0), $44(a0)
  2E202  move.w   $9c(a0), $9a(a0)
  2E208  move.w   $9e(a0), $9c(a0)
  2E20E  move.w   $44(a2), $9e(a0)
  2E214  move.w   $e(a2), d0
  2E218  andi.w   #$1, d0
  2E21C  andi.w   #$fffe, $e(a0)
  2E222  or.w     d0, $e(a0)
  2E226  rts
loc_2E228:
  2E228  clr.w    $0(a0)
  2E22C  clr.b    $58(a0)
  2E230  clr.b    $1e(a0)
  2E234  clr.w    $c(a0)
  2E238  rts

; ---- estado 3A: prepara_giro ----
; Agacha (1C).
loc_2E23A:
  2E23A  jsr      rotina_2577C.l
  2E240  jsr      rotina_2598A.l
  2E246  subq.w   #$1, $d4(a0)
  2E24A  bne.b    loc_2E272
  2E24C  andi.w   #$1, $e(a0)
  2E252  ori.w    #$4a, $e(a0)
  2E258  move.w   #$3c, $0(a0)
  2E25E  move.l   #$fffc0000, $3c(a0)
  2E266  move.l   #$a80216, d0
  2E26C  jsr      som_poe_na_fila.l
loc_2E272:
  2E272  rts

; ---- estado 3C: giro_com_katana ----
; Investida girando em bola (4A), som 340.
loc_2E274:
  2E274  jsr      rotina_2577C.l
  2E27A  bcs.b    loc_2E286
  2E27C  tst.b    $59(a0)
  2E280  beq.b    loc_2E288
  2E282  subq.b   #$1, $59(a0)
loc_2E286:
  2E286  rts
loc_2E288:
  2E288  move.l   $48(a0), $50(a0)
  2E28E  move.l   $90(a0), d0
  2E292  add.l    d0, $48(a0)
  2E296  move.l   $4c(a0), d0
  2E29A  addi.l   #$4000, $4c(a0)
  2E2A2  add.l    d0, $3c(a0)
  2E2A6  bmi.w    loc_2E2C6
  2E2AA  clr.l    $50(a0)
  2E2AE  clr.l    $3c(a0)
  2E2B2  andi.w   #$1, $e(a0)
  2E2B8  ori.w    #$1c, $e(a0)
  2E2BE  move.w   #$3e, $0(a0)
  2E2C4  rts
loc_2E2C6:
  2E2C6  jsr      rotina_25320.l
  2E2CC  cmpi.w   #$1, $16(a0)
  2E2D2  bne.b    loc_2E2E8
  2E2D4  cmpi.w   #$4, $18(a0)
  2E2DA  bne.b    loc_2E2E8
  2E2DC  move.l   #$10380340, d0
  2E2E2  jsr      som_poe_na_fila.l
loc_2E2E8:
  2E2E8  rts

; ---- estado 3E: para_o_giro ----
; Volta a ficar em pe (1C).
loc_2E2EA:
  2E2EA  jsr      rotina_2577C.l
  2E2F0  jsr      rotina_2598A.l
  2E2F6  btst.b   #$0, $1e(a0)
  2E2FC  bne.w    loc_2DEF4
  2E300  rts

; ---- estado 48: preso_na_corda ----
; Rotina curta de apoio.
loc_2E302:
  2E302  move.w   $40(a0), d0
  2E306  sub.w    $f710.w, d0
  2E30A  cmpi.w   #$10, d0
  2E30E  blt.w    loc_2E322
  2E312  jsr      alvo_mais_proximo.l
  2E318  bcs.b    loc_2E320
  2E31A  cmpi.w   #$60, d2
  2E31E  bls.b    loc_2E322
loc_2E320:
  2E320  rts

; ---- estado 4A: levanta_do_giro ----
; Animacao curta (18) antes de decidir.
loc_2E350:
  2E350  btst.b   #$0, $1e(a0)
  2E356  bne.b    loc_2E366
  2E358  jsr      rotina_2577C.l
  2E35E  jsr      rotina_2598A.l
  2E364  rts
loc_2E366:
  2E366  bset.b   #$7, $58(a0)
  2E36C  andi.w   #$1, $e(a0)
  2E372  ori.w    #$0, $e(a0)
  2E378  move.w   #$2, $0(a0)
  2E37E  rts
loc_2E380:
  2E380  clr.b    $59(a0)
  2E384  jsr      rotina_25320.l
  2E38A  tst.b    $59(a0)
  2E38E  bne.w    loc_2E488
  2E392  move.l   $48(a0), $50(a0)
  2E398  move.l   $4c(a0), d0
  2E39C  add.l    d0, $3c(a0)
  2E3A0  bpl.w    loc_2E3D6
  2E3A4  subq.b   #$1, $7f(a0)
  2E3A8  beq.b    loc_2E3B6
  2E3AA  jsr      rotina_23102.l
  2E3B0  tst.b    d5
  2E3B2  bne.b    loc_2E3D6
  2E3B4  rts
loc_2E3B6:
  2E3B6  clr.l    $50(a0)
  2E3BA  clr.l    $54(a0)
  2E3BE  clr.l    $3c(a0)
  2E3C2  move.w   #$6, $0(a0)
  2E3C8  andi.w   #$1, $e(a0)
  2E3CE  ori.w    #$2, $e(a0)
  2E3D4  rts
loc_2E3D6:
  2E3D6  move.w   #$8, $0(a0)
  2E3DC  andi.w   #$1, $e(a0)
  2E3E2  ori.w    #$2, $e(a0)
  2E3E8  bclr.b   #$7, $58(a0)
  2E3EE  move.w   #$14, $7e(a0)
  2E3F4  rts
loc_2E3F6:
  2E3F6  move.l   $48(a0), $50(a0)
  2E3FC  move.l   $4c(a0), d0
  2E400  add.l    d0, $3c(a0)
  2E404  addi.l   #$4000, $4c(a0)
  2E40C  tst.l    $3c(a0)
  2E410  bpl.w    loc_2E416
  2E414  rts
loc_2E416:
  2E416  clr.l    $50(a0)
  2E41A  clr.l    $54(a0)
  2E41E  clr.l    $3c(a0)
  2E422  move.w   #$6, $0(a0)
  2E428  andi.w   #$1, $e(a0)
  2E42E  ori.w    #$2, $e(a0)
  2E434  rts
loc_2E436:
  2E436  move.l   $38(a0), d0
  2E43A  clr.l    $38(a0)
  2E43E  add.l    d0, $40(a0)
  2E442  clr.l    $3c(a0)
  2E446  andi.w   #$1, $e(a0)
  2E44C  ori.w    #$2, $e(a0)
  2E452  move.w   #$8, $0(a0)
  2E458  bclr.b   #$7, $58(a0)
  2E45E  move.w   #$14, $7e(a0)
  2E464  rts
loc_2E466:
  2E466  andi.w   #$1, $e(a0)
  2E46C  ori.w    #$2, $e(a0)
  2E472  subq.w   #$1, $7e(a0)
  2E476  bmi.b    loc_2E488
  2E478  btst.b   #$0, $f608.w
  2E47E  bne.b    loc_2E486
  2E480  bchg.b   #$4, $1e(a0)
loc_2E486:
  2E486  rts
loc_2E488:
  2E488  clr.w    $0(a0)
  2E48C  clr.w    $c(a0)
  2E490  sf.b     $58(a0)
  2E494  sf.b     $1e(a0)
  2E498  rts

; ---- estado 4C: solta_se ----
; Larga o teto e cai girando (2C).
loc_2E322:
  2E322  bclr.b   #$4, $5a(a0)
  2E328  bclr.b   #$0, $de(a0)
  2E32E  bclr.b   #$7, $a(a0)
  2E334  move.w   #$2c, $0(a0)
  2E33A  andi.w   #$1, $e(a0)
  2E340  ori.w    #$66, $e(a0)
  2E346  clr.l    $48(a0)
  2E34A  clr.l    $4c(a0)
  2E34E  rts

; ---- estado 4E: sobe_na_corda ----
; Agarra a corda (46), some para cima e volta caindo sobre o jogador.
loc_2E49A:
  2E49A  move.w   $ce(a0), d0
  2E49E  jmp      $2e4a2(pc, d0.w)
loc_2E4A2:
  2E4A2  bra.w    loc_2E4B2
loc_2E4A6:
  2E4A6  bra.w    loc_2E4EC
loc_2E4AA:
  2E4AA  bra.w    loc_2E528
loc_2E4AE:
  2E4AE  bra.w    loc_2E550
loc_2E4B2:
  2E4B2  jsr      rotina_2577C.l
  2E4B8  jsr      rotina_2598A.l
  2E4BE  btst.b   #$0, $1e(a0)
  2E4C4  bne.w    loc_2E4CA
  2E4C8  rts
loc_2E4CA:
  2E4CA  andi.w   #$1, $e(a0)
  2E4D0  ori.w    #$66, $e(a0)
  2E4D6  clr.l    $3c(a0)
  2E4DA  clr.l    $48(a0)
  2E4DE  move.l   #$fff20000, $4c(a0)
  2E4E6  addq.w   #$4, $ce(a0)
  2E4EA  rts
loc_2E4EC:
  2E4EC  move.l   $48(a0), $50(a0)
  2E4F2  move.l   $4c(a0), d0
  2E4F6  addi.l   #$6000, $4c(a0)
  2E4FE  add.l    d0, $3c(a0)
  2E502  cmpi.w   #$90, $6(a0)
  2E508  bcc.b    loc_2E54E
  2E50A  clr.l    $50(a0)
  2E50E  clr.l    $48(a0)
  2E512  clr.l    $4c(a0)
  2E516  andi.w   #$1, $e(a0)
  2E51C  ori.w    #$46, $e(a0)
  2E522  addq.w   #$4, $ce(a0)
  2E526  rts
loc_2E528:
  2E528  move.l   $ff8898.l, d0
  2E52E  ror.l    #$1, d0
  2E530  neg.l    d0
  2E532  move.l   d0, $50(a0)
  2E536  btst.b   #$0, $1e(a0)
  2E53C  beq.b    loc_2E54E
  2E53E  addq.w   #$4, $ce(a0)
  2E542  andi.w   #$1, $e(a0)
  2E548  ori.w    #$66, $e(a0)
loc_2E54E:
  2E54E  rts
loc_2E550:
  2E550  move.l   $4c(a0), d0
  2E554  addi.l   #$6000, $4c(a0)
  2E55C  add.l    d0, $3c(a0)
  2E560  bmi.w    loc_2E592
  2E564  clr.l    $3c(a0)
  2E568  clr.l    $50(a0)
  2E56C  clr.l    $48(a0)
  2E570  clr.l    $4c(a0)
  2E574  move.w   #$2e, $0(a0)
  2E57A  andi.w   #$1, $e(a0)
  2E580  ori.w    #$6, $e(a0)
  2E586  bclr.b   #$0, $de(a0)
  2E58C  bset.b   #$7, $58(a0)
loc_2E592:
  2E592  rts
rotina_2E594:
  2E594  cmpi.w   #$3, $fb04.w
  2E59A  bne.b    loc_2E5A4
  2E59C  cmpi.w   #$1, $fb02.w
  2E5A2  beq.b    loc_2E5A8
loc_2E5A4:
  2E5A4  moveq    #$0, d7
  2E5A6  rts
loc_2E5A8:
  2E5A8  cmpi.w   #$10, $ff8850.l
  2E5B0  beq.b    loc_2E5BC
  2E5B2  cmpi.w   #$2c, $ff8850.l
  2E5BA  bne.b    loc_2E5A4
loc_2E5BC:
  2E5BC  lea.l    $ec00.w, a1
  2E5C0  tst.w    $0(a1)
  2E5C4  beq.b    loc_2E5A4
  2E5C6  move.w   $40(a1), d7
  2E5CA  sub.w    $40(a0), d7
  2E5CE  bcc.b    loc_2E5D2
  2E5D0  neg.w    d7
loc_2E5D2:
  2E5D2  cmpi.w   #$78, d7
  2E5D6  bcc.b    loc_2E5A4
  2E5D8  move.l   #$a00216, d0
  2E5DE  jsr      som_poe_na_fila.l
  2E5E4  bset.b   #$0, $de(a0)
  2E5EA  move.w   #$4e, $0(a0)
  2E5F0  andi.w   #$1, $e(a0)
  2E5F6  ori.w    #$6, $e(a0)
  2E5FC  move.l   #$ce0000, $44(a0)
  2E604  clr.w    $ce(a0)
  2E608  bclr.b   #$7, $58(a0)
  2E60E  addq.w   #$4, a7
  2E610  rts
