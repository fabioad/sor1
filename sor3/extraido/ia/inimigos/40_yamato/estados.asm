; Yamato (tipo 40) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_14DD8:
  14DD8  tst.w    $f67a.w
  14DDC  beq.b    loc_14E00
  14DDE  subq.w   #$1, $f67a.w
  14DE2  bne.b    loc_14E00
  14DE4  clr.w    $f67a.w
  14DE8  move.w   $f67c.w, d1
  14DEC  move.w   $14e18(pc, d1.w), d0
  14DF0  swap     d0
  14DF2  move.w   #$200, d0
loc_14DF6:
  14DF6  or.w     $14e1e(pc, d1.w), d0
  14DFA  jsr      som_poe_na_fila.l
loc_14E00:
  14E00  move.w   $0(a0), d0
  14E04  add.w    d0, d0
  14E06  movea.l  $14e20(pc, d0.w), a1
  14E0A  jsr      (a1)
  14E0C  bsr.w    rotina_18C52
  14E10  jsr      avanca_animacao.l
  14E16  rts
  14E18  dc       00ff 00e0 00e0 0043 0044 0045
; tabela de estados 0x14E24
  14E24  dc.l     $151DC   ; 02
  14E28  dc.l     $14F2A   ; 04
  14E2C  dc.l     $14FEA   ; 06
  14E30  dc.l     $1708E   ; 08
  14E34  dc.l     $14F4A   ; 0A
  14E38  dc.l     $14F6A   ; 0C
  14E3C  dc.l     $14F8A   ; 0E
  14E40  dc.l     $14FAA   ; 10
  14E44  dc.l     $14FCA   ; 12
  14E48  dc.l     $15054   ; 14
  14E4C  dc.l     $14F28   ; 16
  14E50  dc.l     $15980   ; 18
  14E54  dc.l     $15A06   ; 1A
  14E58  dc.l     $15E5C   ; 1C
  14E5C  dc.l     $15A9A   ; 1E
  14E60  dc.l     $15BDE   ; 20
  14E64  dc.l     $15C12   ; 22
  14E68  dc.l     $15CB8   ; 24
  14E6C  dc.l     $15D7E   ; 26
  14E70  dc.l     $15FA0   ; 28
  14E74  dc.l     $1606E   ; 2A
  14E78  dc.l     $15B66   ; 2C
  14E7C  dc.l     $15BAE   ; 2E
  14E80  dc.l     $15E0C   ; 30
  14E84  dc.l     $160DE   ; 32
  14E88  dc.l     $16172   ; 34
  14E8C  dc.l     $161B8   ; 36
  14E90  dc.l     $16222   ; 38
  14E94  dc.l     $16306   ; 3A
  14E98  dc.l     $1635A   ; 3C
  14E9C  dc.l     $16370   ; 3E
  14EA0  dc.l     $1639E   ; 40
  14EA4  dc.l     $16402   ; 42
  14EA8  dc.l     $16476   ; 44
  14EAC  dc.l     $164E0   ; 46
  14EB0  dc.l     $16532   ; 48
  14EB4  dc.l     $166E4   ; 4A
  14EB8  dc.l     $18182   ; 4C
  14EBC  dc.l     $16AB2   ; 4E
  14EC0  dc.l     $16AFA   ; 50
  14EC4  dc.l     $16B1E   ; 52
  14EC8  dc.l     $16BE6   ; 54
  14ECC  dc.l     $16BFE   ; 56
  14ED0  dc.l     $16C46   ; 58
  14ED4  dc.l     $16CAC   ; 5A
  14ED8  dc.l     $16D2C   ; 5C
  14EDC  dc.l     $16DA6   ; 5E
  14EE0  dc.l     $1675C   ; 60
  14EE4  dc.l     $167FE   ; 62
  14EE8  dc.l     $168DC   ; 64
  14EEC  dc.l     $1688C   ; 66
  14EF0  dc.l     $165A0   ; 68
  14EF4  dc.l     $165B2   ; 6A
  14EF8  dc.l     $165E4   ; 6C
  14EFC  dc.l     $165FC   ; 6E
  14F00  dc.l     $16E96   ; 70
  14F04  dc.l     $15EB0   ; 72
  14F08  dc.l     $16388   ; 74
  14F0C  dc.l     $16EC6   ; 76
  14F10  dc.l     $16FA8   ; 78
  14F14  dc.l     $16FEE   ; 7A
  14F18  dc.l     $1705A   ; 7C
  14F1C  dc.l     $170C8   ; 7E
  14F20  dc.l     $15DCE   ; 80
  14F24  dc.l     $15F4C   ; 82

; ---- estado 02: decide_e_anda ----
; Yamato, o ninja robo. 15 taticas em $CE: shurikens (22), espada em corrida (24), salto (18), sumico (82), ataque com clones (32). Fica mais rapido a cada barra perdida.
loc_151DC:
  151DC  jsr      rotina_2577C.l
  151E2  jsr      rotina_2598A.l
  151E8  clr.w    $f676.w
  151EC  bclr.b   #$0, $de(a0)
  151F2  subq.w   #$1, $c4(a0)
  151F6  bpl.b    loc_151FC
  151F8  clr.w    $c4(a0)
loc_151FC:
  151FC  jsr      alvo_vulneravel_mais_proximo.l
  15202  bcs.w    loc_15244
  15206  jsr      vira_para_o_alvo.l
  1520C  move.w   $ce(a0), d4
  15210  add.w    d4, d4
  15212  lea.l    $1521a(pc, d4.w), a1
  15216  adda.w   (a1), a1
  15218  jmp      (a1)
  1521A  dc       0064 00f6 00e2 0098 008e 00ac 00c2 001c 00fe 015e 024a 01a2 0218 0106 01ee 02c8
  1523A  dc       0210 02c4 034a 0400 044a
loc_15244:
  15244  move.w   #$2, $d0(a0)
  1524A  jsr      alvo_mais_proximo.l
  15250  bcs.w    loc_1527E
  15254  jsr      vira_para_o_alvo.l
  1525A  move.w   #$2, $d0(a0)
  15260  move.w   #$80, d0
  15264  jsr      direcao_mantendo_distancia.l
  1526A  bcs.b    loc_1527E
  1526C  tst.w    d0
  1526E  bmi.b    loc_1527E
  15270  move.w   d0, $d2(a0)
  15274  move.w   #$c, $d6(a0)
  1527A  bra.w    loc_15328
loc_1527E:
  1527E  andi.w   #$1, $e(a0)
  15284  ori.w    #$0, $e(a0)
  1528A  move.w   #$247a, $a(a0)
  15290  bset.b   #$7, $1e(a0)
  15296  move.l   #$0, $54(a0)
  1529E  move.l   #$0, $50(a0)
loc_152A6:
  152A6  subq.w   #$1, $d0(a0)
  152AA  bmi.w    loc_156CA
  152AE  rts
loc_152B0:
  152B0  jsr      rotina_22B12.l
  152B6  bra.b    loc_15312
loc_152B8:
  152B8  move.w   $d4(a0), d0
  152BC  jsr      rotina_22AB0.l
  152C2  bcs.b    loc_1527E
  152C4  tst.w    d0
  152C6  bmi.b    loc_1527E
  152C8  move.w   d0, $d2(a0)
  152CC  bra.w    loc_15312
loc_152D0:
  152D0  clr.b    $f515.w
  152D4  jsr      rotina_229FC.l
  152DA  bcs.b    loc_1527E
  152DC  bchg.b   #$3, d0
  152E0  move.w   d0, $d2(a0)
  152E4  bra.w    loc_15312
loc_152E8:
  152E8  clr.b    $f515.w
  152EC  jsr      rotina_229FC.l
  152F2  bcs.b    loc_1527E
  152F4  add.w    $d4(a0), d0
  152F8  move.w   d0, $d2(a0)
  152FC  bra.w    loc_15312
loc_15300:
  15300  clr.b    $f515.w
  15304  jsr      rotina_229FC.l
  1530A  bcs.w    loc_1527E
  1530E  move.w   d0, $d2(a0)
loc_15312:
  15312  jsr      rotina_22760.l
  15318  cmpi.w   #$7, d3
  1531C  bhi.w    loc_15328
  15320  cmpi.w   #$82, d2
  15324  bcs.w    loc_156CA
loc_15328:
  15328  move.w   #$2, d3
  1532C  move.w   #$2, d5
  15330  jsr      rotina_2292A.l
  15336  bra.w    loc_152A6
loc_1533A:
  1533A  subq.w   #$1, $d0(a0)
  1533E  bpl.b    loc_15388
  15340  jsr      rotina_21E5E.l
  15346  lea.l    $1501c(pc), a1
  1534A  bsr.w    rotina_1746C
  1534E  move.w   #$24, $d0(a0)
  15354  clr.w    $d4(a0)
  15358  bset.b   #$3, $c6(a0)
  1535E  move.l   #$341, d0
  15364  jsr      som_poe_na_fila.l
  1536A  andi.w   #$1, $e(a0)
  15370  ori.w    #$4, $e(a0)
  15376  bclr.b   #$7, $1e(a0)
  1537C  move.w   #$2187, $a(a0)
  15382  move.w   #$18, $0(a0)
loc_15388:
  15388  rts
loc_1538A:
  1538A  jsr      rotina_21E5E.l
  15390  lea.l    $15028(pc), a1
  15394  bsr.w    rotina_1746C
  15398  bsr.w    rotina_174CE
  1539C  bsr.w    rotina_175B4
  153A0  bset.b   #$2, $c6(a0)
  153A6  move.l   #$341, d0
  153AC  jsr      som_poe_na_fila.l
  153B2  andi.w   #$1, $e(a0)
  153B8  ori.w    #$4, $e(a0)
  153BE  bclr.b   #$7, $1e(a0)
  153C4  move.w   #$2187, $a(a0)
  153CA  move.w   #$18, $0(a0)
  153D0  rts
loc_153D2:
  153D2  subq.w   #$1, $d0(a0)
  153D6  bpl.b    loc_15422
  153D8  jsr      rotina_21E5E.l
  153DE  lea.l    $15034(pc), a1
  153E2  bsr.w    rotina_1746C
  153E6  move.w   #$1c, $d0(a0)
  153EC  move.w   #$8, $d4(a0)
  153F2  bset.b   #$1, $c6(a0)
  153F8  move.l   #$341, d0
  153FE  jsr      som_poe_na_fila.l
  15404  andi.w   #$1, $e(a0)
  1540A  ori.w    #$4, $e(a0)
  15410  bclr.b   #$7, $1e(a0)
  15416  move.w   #$2187, $a(a0)
  1541C  move.w   #$18, $0(a0)
loc_15422:
  15422  rts
loc_15424:
  15424  subq.w   #$1, $d0(a0)
  15428  bpl.b    loc_15448
  1542A  andi.w   #$1, $e(a0)
  15430  ori.w    #$4c, $e(a0)
  15436  move.w   #$247a, $a(a0)
  1543C  bset.b   #$7, $1e(a0)
  15442  move.w   #$22, $0(a0)
loc_15448:
  15448  rts
loc_1544A:
  1544A  subq.w   #$1, $d0(a0)
  1544E  bpl.b    loc_15448
  15450  lea.l    $15040(pc), a1
  15454  bsr.w    rotina_1746C
  15458  andi.w   #$1, $e(a0)
  1545E  ori.w    #$4a, $e(a0)
  15464  bclr.b   #$7, $1e(a0)
  1546A  move.w   #$2187, $a(a0)
  15470  move.w   #$24, $0(a0)
  15476  rts
loc_15478:
  15478  subq.w   #$1, $d0(a0)
  1547C  bpl.w    loc_154FE
  15480  clr.b    $f515.w
  15484  jsr      rotina_229FC.l
  1548A  bcs.w    loc_1527E
  1548E  move.w   d0, $d2(a0)
  15492  move.l   #$fff80000, $48(a0)
  1549A  btst.b   #$0, $f(a0)
  154A0  beq.w    loc_154A8
  154A4  neg.l    $48(a0)
loc_154A8:
  154A8  move.l   #$16000, $bc(a0)
  154B0  cmpi.w   #$c0, $44(a0)
  154B6  ble.w    loc_154BE
  154BA  neg.l    $bc(a0)
loc_154BE:
  154BE  move.w   #$24, $d0(a0)
  154C4  clr.w    $d4(a0)
  154C8  clr.b    $f50b.w
  154CC  clr.b    $f50c.w
  154D0  bclr.b   #$7, $58(a0)
  154D6  bsr.w    rotina_17BF2
  154DA  andi.w   #$1, $e(a0)
  154E0  ori.w    #$1a, $e(a0)
  154E6  move.w   #$247a, $a(a0)
  154EC  bset.b   #$7, $1e(a0)
  154F2  move.w   #$30, $0(a0)
  154F8  bset.b   #$0, $de(a0)
loc_154FE:
  154FE  rts
loc_15500:
  15500  movea.l  $d8(a0), a1
  15504  move.w   $f710.w, d7
  15508  addi.w   #$60, d7
  1550C  cmp.w    $40(a1), d7
  15510  bgt.w    loc_156CA
  15514  move.w   $f710.w, d7
  15518  addi.w   #$e0, d7
  1551C  cmp.w    $40(a1), d7
  15520  blt.w    loc_156CA
  15524  move.w   #$a0, d2
  15528  add.w    $f710.w, d2
  1552C  btst.b   #$1, d1
  15530  beq.b    loc_15538
  15532  move.w   #$a5, d3
  15536  bra.b    loc_1553C
loc_15538:
  15538  move.w   #$e0, d3
loc_1553C:
  1553C  move.w   d3, d4
  1553E  sub.w    $44(a0), d4
  15542  bpl.b    loc_15546
  15544  neg.w    d4
loc_15546:
  15546  cmpi.w   #$5, d4
  1554A  bhi.b    loc_1555C
  1554C  move.w   $40(a0), d4
  15550  sub.w    d2, d4
  15552  bpl.b    loc_15556
  15554  neg.w    d4
loc_15556:
  15556  cmpi.w   #$4, d4
  1555A  bls.b    loc_15580
loc_1555C:
  1555C  clr.b    $f515.w
  15560  jsr      rotina_22826.l
  15566  jsr      rotina_22A10.l
  1556C  move.w   d0, $d2(a0)
  15570  move.w   #$20, $d6(a0)
  15576  move.w   #$2, $d0(a0)
  1557C  bra.w    loc_15328
loc_15580:
  15580  move.w   #$12, $ce(a0)
  15586  rts
loc_15588:
  15588  subq.w   #$1, $d0(a0)
  1558C  bpl.w    loc_1563E
  15590  clr.w    $d0(a0)
  15594  andi.w   #$2, d1
  15598  move.b   #$ff, $f800.w
  1559E  bclr.b   #$7, $58(a0)
loc_155A4:
  155A4  clr.l    $3c(a0)
  155A8  clr.l    $ae(a0)
  155AC  clr.l    $bc(a0)
  155B0  clr.l    $48(a0)
  155B4  clr.l    $4c(a0)
  155B8  clr.l    $94(a0)
  155BC  clr.l    $a6(a0)
  155C0  clr.l    $aa(a0)
  155C4  andi.w   #$1, $e(a0)
  155CA  ori.w    #$1a, $e(a0)
  155D0  move.w   #$247a, $a(a0)
  155D6  bset.b   #$7, $1e(a0)
  155DC  move.w   #$32, $0(a0)
  155E2  move.l   #$e00242, d0
  155E8  jsr      som_poe_na_fila.l
  155EE  move.w   #$6e, $f67a.w
  155F4  move.w   #$2, $f67c.w
  155FA  bset.b   #$0, $de(a0)
  15600  move.w   #$8, $30(a0)
  15606  moveq    #$2, d0
  15608  jsr      aleatorio_ate.l
  1560E  move.w   d0, $d4(a0)
  15612  andi.w   #$fffe, $e(a0)
  15618  or.w     d0, $e(a0)
  1561C  move.w   #$10, $d0(a0)
  15622  clr.w    $b2(a0)
  15626  clr.w    $b4(a0)
  1562A  clr.w    $b6(a0)
  1562E  bset.b   #$6, $c6(a0)
  15634  bsr.w    rotina_17C24
  15638  move.w   #$168, $c4(a0)
loc_1563E:
  1563E  rts
loc_15640:
  15640  clr.b    $f50b.w
  15644  clr.b    $f50c.w
  15648  clr.w    $ce(a0)
  1564C  clr.w    $d0(a0)
  15650  bsr.w    rotina_17DE2
  15654  bset.b   #$1, $1e(a0)
  1565A  move.w   #$168, $c4(a0)
  15660  move.l   #$e00242, d0
  15666  jsr      som_poe_na_fila.l
  1566C  move.w   #$6e, $f67a.w
  15672  move.w   #$4, $f67c.w
  15678  move.w   #$60, $0(a0)
  1567E  bclr.b   #$7, $58(a0)
  15684  bset.b   #$0, $de(a0)
  1568A  rts
loc_1568C:
  1568C  move.l   $1504c(pc), $48(a0)
  15692  move.l   $15050(pc), $c8(a0)
  15698  btst.b   #$0, $f(a0)
  1569E  bne.w    loc_156AA
  156A2  neg.l    $48(a0)
  156A6  neg.l    $c8(a0)
loc_156AA:
  156AA  move.w   #$80, $0(a0)
  156B0  andi.w   #$1, $e(a0)
  156B6  ori.w    #$22, $e(a0)
  156BC  bclr.b   #$7, $1e(a0)
  156C2  move.w   #$2187, $a(a0)
  156C8  rts
loc_156CA:
  156CA  jsr      alvo_mais_proximo.l
  156D0  bcs.w    loc_15244
  156D4  move.w   $f710.w, d7
  156D8  addi.w   #$fff8, d7
  156DC  cmp.w    $40(a0), d7
  156E0  bgt.w    loc_156F4
  156E4  move.w   $f710.w, d7
  156E8  addi.w   #$140, d7
  156EC  cmp.w    $40(a0), d7
  156F0  bge.w    loc_15736
loc_156F4:
  156F4  move.w   $f710.w, d7
  156F8  addi.w   #$ffe8, d7
  156FC  cmp.w    $40(a0), d7
  15700  bgt.w    loc_15714
  15704  move.w   $f710.w, d7
  15708  addi.w   #$158, d7
  1570C  cmp.w    $40(a0), d7
  15710  bge.w    loc_15724
loc_15714:
  15714  moveq    #$3c, d0
  15716  jsr      aleatorio_ate.l
  1571C  addi.w   #$a4, d0
  15720  move.w   d0, $44(a0)
loc_15724:
  15724  cmpi.w   #$a0, d2
  15728  bge.w    loc_15850
  1572C  bset.b   #$5, $c6(a0)
  15732  bra.w    loc_1589A
loc_15736:
  15736  cmpi.w   #$e, d3
  1573A  bhi.b    loc_15784
  1573C  cmpi.w   #$8, d3
  15740  bls.b    loc_1575A
  15742  moveq    #$64, d0
  15744  jsr      aleatorio_ate.l
  1574A  cmp.b    $fd(a0), d0
  1574E  bcc.b    loc_15784
  15750  cmpi.w   #$30, d2
  15754  ble.w    loc_158B6
  15758  bra.b    loc_15784
loc_1575A:
  1575A  tst.w    $3c(a2)
  1575E  bne.w    loc_1588C
  15762  moveq    #$64, d0
  15764  jsr      aleatorio_ate.l
  1576A  cmp.b    $fd(a0), d0
  1576E  bcc.b    loc_15778
  15770  cmpi.w   #$30, d2
  15774  ble.w    loc_158B6
loc_15778:
  15778  cmpi.w   #$80, d2
  1577C  ble.w    loc_158BE
  15780  bra.w    loc_158A8
loc_15784:
  15784  cmpi.w   #$40, d0
  15788  bhi.b    loc_15790
  1578A  jmp      tatica_5_foge.l
loc_15790:
  15790  tst.w    $c4(a0)
  15794  beq.w    loc_158D0
loc_15798:
  15798  move.w   $f710.w, d7
  1579C  addi.w   #$50, d7
  157A0  cmp.w    $40(a0), d7
  157A4  bgt.w    loc_157B8
  157A8  move.w   $f710.w, d7
  157AC  addi.w   #$f0, d7
  157B0  cmp.w    $40(a0), d7
  157B4  bge.w    loc_15822
loc_157B8:
  157B8  move.w   #$64, d0
  157BC  jsr      aleatorio_ate.l
  157C2  sub.b    $fe(a0), d0
  157C6  bcc.b    loc_15822
  157C8  tst.b    $cd(a0)
  157CC  bne.w    loc_1589A
  157D0  cmpi.w   #$b8, $44(a0)
  157D6  blt.w    loc_157E4
  157DA  cmpi.w   #$d0, $44(a0)
  157E0  ble.w    loc_1589A
loc_157E4:
  157E4  btst.b   #$0, d1
  157E8  bne.b    loc_157FC
  157EA  move.w   $f710.w, d7
  157EE  addi.w   #$50, d7
  157F2  cmp.w    $40(a0), d7
  157F6  bge.w    loc_1589A
  157FA  bra.b    loc_1580C
loc_157FC:
  157FC  move.w   $f710.w, d7
  15800  addi.w   #$f0, d7
  15804  cmp.w    $40(a0), d7
  15808  ble.w    loc_1589A
loc_1580C:
  1580C  move.w   #$64, d0
  15810  jsr      aleatorio_ate.l
  15816  sub.b    $ff(a0), d0
  1581A  bcs.w    loc_1587E
  1581E  bra.w    loc_1589A
loc_15822:
  15822  jsr      sorteia_tatica.l
  15828  bcc.w    loc_154FE
  1582C  move.w   #$64, d0
  15830  jsr      aleatorio_ate.l
  15836  sub.b    $fc(a0), d0
  1583A  bcs.b    loc_15874
  1583C  cmpi.w   #$a0, d2
  15840  ble.w    loc_1584A
  15844  jmp      rotina_21FB2.l
loc_1584A:
  1584A  jmp      tatica_4_circunda.l
loc_15850:
  15850  move.w   d1, d4
  15852  andi.w   #$1, d4
  15856  lsl.w    #$3, d4
  15858  eori.w   #$c, d4
  1585C  move.w   d4, $d2(a0)
  15860  move.w   #$18, $d6(a0)
  15866  move.w   #$10, $d0(a0)
  1586C  move.w   #$8, $ce(a0)
  15872  rts
loc_15874:
  15874  move.w   #$2, $d0(a0)
  1587A  bra.w    loc_1538A
loc_1587E:
  1587E  move.w   #$a, $ce(a0)
  15884  move.w   #$a, $d0(a0)
  1588A  rts
loc_1588C:
  1588C  move.w   #$b, $ce(a0)
  15892  move.w   #$a, $d0(a0)
  15898  rts
loc_1589A:
  1589A  move.w   #$d, $ce(a0)
  158A0  move.w   #$8, $d0(a0)
  158A6  rts
loc_158A8:
  158A8  move.w   #$e, $ce(a0)
  158AE  move.w   #$8, $d0(a0)
  158B4  rts
loc_158B6:
  158B6  move.w   #$14, $ce(a0)
  158BC  rts
loc_158BE:
  158BE  move.w   #$c, $ce(a0)
  158C4  clr.w    $d0(a0)
  158C8  move.b   $c2(a0), $d1(a0)
  158CE  rts
loc_158D0:
  158D0  cmpi.b   #$2, $cd(a0)
  158D6  beq.w    loc_15914
  158DA  tst.b    $cd(a0)
  158DE  bne.b    loc_158EC
  158E0  cmpi.w   #$50, d2
  158E4  bge.w    loc_15942
  158E8  bra.w    loc_15798
loc_158EC:
  158EC  movea.l  $d8(a0), a1
  158F0  move.w   $f710.w, d7
  158F4  addi.w   #$60, d7
  158F8  cmp.w    $40(a1), d7
  158FC  bgt.w    loc_15910
  15900  move.w   $f710.w, d7
  15904  addi.w   #$e0, d7
  15908  cmp.w    $40(a1), d7
  1590C  bge.w    loc_1593A
loc_15910:
  15910  bra.w    loc_15798
loc_15914:
  15914  move.w   #$14, $d0(a0)
  1591A  andi.w   #$1, $e(a0)
  15920  ori.w    #$1a, $e(a0)
  15926  move.w   #$247a, $a(a0)
  1592C  bset.b   #$7, $1e(a0)
  15932  move.w   #$82, $0(a0)
  15938  rts
loc_1593A:
  1593A  move.w   #$11, $ce(a0)
  15940  rts
loc_15942:
  15942  move.w   #$13, $ce(a0)
  15948  rts
rotina_1594A:
  1594A  clr.w    $ce(a0)
  1594E  clr.w    $d0(a0)
loc_15952:
  15952  andi.w   #$1, $e(a0)
  15958  ori.w    #$0, $e(a0)
  1595E  move.w   #$247a, $a(a0)
  15964  bset.b   #$7, $1e(a0)
  1596A  move.w   #$2, $0(a0)
  15970  bset.b   #$7, $58(a0)
  15976  clr.b    $c6(a0)
  1597A  clr.w    $3c(a0)
  1597E  rts

; ---- estado 04: atingido ----
; Chama a rotina comum e desfaz os clones.
loc_14F2A:
  14F2A  clr.b    $c6(a0)
  14F2E  tst.b    $c3(a0)
  14F32  beq.b    loc_14F38
  14F34  bsr.w    rotina_17CAA
loc_14F38:
  14F38  move.w   #$247a, $a(a0)
  14F3E  bset.b   #$7, $1e(a0)
  14F44  jmp      loc_21E70.l

; ---- estado 06: morrendo ----
; Chama a rotina comum e desfaz os clones.
loc_14FEA:
  14FEA  clr.w    $ce(a0)
  14FEE  clr.b    $c6(a0)
  14FF2  tst.b    $c3(a0)
  14FF6  beq.b    loc_14FFC
  14FF8  bsr.w    rotina_17CAA
loc_14FFC:
  14FFC  move.w   #$247a, $a(a0)
  15002  bset.b   #$7, $1e(a0)
  15008  jsr      rotina_24096.l
  1500E  tst.b    $cd(a0)
  15012  beq.w    loc_1501A
  15016  clr.b    $f519.w
loc_1501A:
  1501A  rts
  1501C  dc       fffc 0000 fff8 8000 0000 0000 fffd 0000 fffc 0000 fffe 8000 0000 0000 fffa 0000
  1503C  dc       0000 0000 fff8 0000 fffd 0000 0000 0000 fffa 0000 0000 4000

; ---- estado 08: morto ----
; Chama a rotina comum e desfaz os clones.
loc_1708E:
  1708E  clr.b    $f520.w
  17092  moveq    #$0, d0
  17094  moveq    #$0, d1
  17096  move.b   $cd(a0), d0
  1709A  add.w    d0, d0
  1709C  andi.w   #$1, $e(a0)
  170A2  move.w   $170bc(pc, d0.w), d1
  170A6  or.w     d1, $e(a0)
  170AA  move.w   $170c2(pc, d0.w), $0(a0)
  170B0  clr.w    $ce(a0)
  170B4  bset.b   #$0, $de(a0)
  170BA  rts
  170BC  dc       0016 0016 0016 0076 007e 007e

; ---- estado 0A: derrubado ----
; Chama a rotina comum e desfaz os clones.
loc_14F4A:
  14F4A  clr.b    $c6(a0)
  14F4E  tst.b    $c3(a0)
  14F52  beq.b    loc_14F58
  14F54  bsr.w    rotina_17CAA
loc_14F58:
  14F58  move.w   #$247a, $a(a0)
  14F5E  bset.b   #$7, $1e(a0)
  14F64  jmp      estado_derrubado.l

; ---- estado 0C: agarrado_de_frente ----
; Chama a rotina comum e desfaz os clones.
loc_14F6A:
  14F6A  clr.b    $c6(a0)
  14F6E  tst.b    $c3(a0)
  14F72  beq.b    loc_14F78
  14F74  bsr.w    rotina_17CAA
loc_14F78:
  14F78  move.w   #$247a, $a(a0)
  14F7E  bset.b   #$7, $1e(a0)
  14F84  jmp      rotina_2481A.l

; ---- estado 0E: agarrado_por_tras ----
; Chama a rotina comum e desfaz os clones.
loc_14F8A:
  14F8A  clr.b    $c6(a0)
  14F8E  tst.b    $c3(a0)
  14F92  beq.b    loc_14F98
  14F94  bsr.w    rotina_17CAA
loc_14F98:
  14F98  move.w   #$247a, $a(a0)
  14F9E  bset.b   #$7, $1e(a0)
  14FA4  jmp      rotina_248D0.l

; ---- estado 10: arremessado_a ----
; Chama a rotina comum e desfaz os clones.
loc_14FAA:
  14FAA  clr.b    $c6(a0)
  14FAE  tst.b    $c3(a0)
  14FB2  beq.b    loc_14FB8
  14FB4  bsr.w    rotina_17CAA
loc_14FB8:
  14FB8  move.w   #$247a, $a(a0)
  14FBE  bset.b   #$7, $1e(a0)
  14FC4  jmp      loc_2496A.l

; ---- estado 12: arremessado_b ----
; Chama a rotina comum e desfaz os clones.
loc_14FCA:
  14FCA  clr.b    $c6(a0)
  14FCE  tst.b    $c3(a0)
  14FD2  beq.b    loc_14FD8
  14FD4  bsr.w    rotina_17CAA
loc_14FD8:
  14FD8  move.w   #$247a, $a(a0)
  14FDE  bset.b   #$7, $1e(a0)
  14FE4  jmp      loc_24C28.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_15054:
  15054  moveq    #$0, d0
  15056  move.b   $df(a0), d0
  1505A  cmpi.b   #$5, d0
  1505E  bls.b    loc_15064
  15060  move.b   #$5, d0
loc_15064:
  15064  lsl.w    #$5, d0
  15066  lea.l    $15104(pc), a2
  1506A  lea.l    (a2, d0.w), a2
  1506E  lea.l    $e0(a0), a1
  15072  moveq    #$1f, d1
loc_15074:
  15074  move.b   (a2)+, (a1)+
  15076  dbra     d1, loc_15074
  1507A  lsr.w    #$3, d0
  1507C  lea.l    $151c4(pc), a1
  15080  move.w   (a1, d0.w), $c0(a0)
  15086  move.b   $2(a1, d0.w), $c2(a0)
  1508C  clr.w    $ce(a0)
  15090  bset.b   #$7, $1e(a0)
  15096  bclr.b   #$4, $1e(a0)
  1509C  move.w   #$4, $30(a0)
  150A2  andi.w   #$7fff, $a(a0)
  150A8  bclr.b   #$3, $5a(a0)
  150AE  bset.b   #$4, $de(a0)
  150B4  bclr.b   #$7, $58(a0)
  150BA  lea.l    $acfc.w, a1
  150BE  move.w   #$1881, d0
  150C2  moveq    #$0, d1
loc_150C4:
  150C4  move.w   d1, (a1)+
  150C6  dbra     d0, loc_150C4
  150CA  move.b   #$ff, $f800.w
  150D0  move.b   #$2, $cd(a0)
  150D6  move.w   #$168, $c4(a0)
  150DC  move.l   #$4f400082, $f720.w
  150E4  move.w   #$6a, $0(a0)
  150EA  andi.w   #$1, $e(a0)
  150F0  ori.w    #$2, $e(a0)
  150F6  move.w   #$247a, $a(a0)
  150FC  bset.b   #$7, $1e(a0)
  15102  rts
  15104  dc       1e0a 001e 1463 281e 1414 0c02 4618 085c 1414 1e0c 1e28 0c08 080a 0c0c 1e32 141e
  15124  dc       1e0a 001e 1463 1e1e 1414 1002 461c 085c 1414 1e10 1e28 1008 0812 0e0c 1e3c 1e1e
  15144  dc       0a0a 0014 1463 141e 1414 1402 4620 085c 1414 1e14 1e28 1408 081c 100c 1e50 2832
  15164  dc       0a0a 0014 1463 0a14 1414 1802 4624 085c 1414 1e18 1e28 1808 081c 120c 1e5a 3246
  15184  dc       050a 0014 1463 0a0a 1414 1c02 4628 085c 1414 1e1c 1e28 1c08 081c 140c 1e63 3c50
  151A4  dc       050a 0014 1463 0808 1414 2002 462c 085c 1414 1e20 1e28 2008 081c 160c 1e63 465a
  151C4  dc       3c28 1200 3c28 0c00 3c28 0800 3c28 0400 3c28 0000 3c28 0000

; ---- estado 16: nada ----
; Rotina vazia: volta sem fazer nada.
loc_14F28:
  14F28  rts

; ---- estado 18: agacha_ou_salta ----
; Comeco e fim do salto (04, 08).
loc_15980:
  15980  jsr      rotina_2577C.l
  15986  jsr      rotina_2598A.l
  1598C  cmpi.w   #$2, $18(a0)
  15992  beq.b    loc_15A04
  15994  btst.b   #$2, $c6(a0)
  1599A  beq.b    loc_159A0
  1599C  addq.w   #$1, $16(a0)
loc_159A0:
  159A0  btst.b   #$0, $1e(a0)
  159A6  bne.b    loc_159E6
  159A8  bsr.w    rotina_173F8
  159AC  bcc.b    loc_15A04
  159AE  btst.b   #$3, $c6(a0)
  159B4  beq.b    loc_159BE
  159B6  jsr      rotina_21FB2.l
  159BC  bra.b    loc_15952
loc_159BE:
  159BE  btst.b   #$2, $c6(a0)
  159C4  beq.b    rotina_1594A
  159C6  andi.w   #$1, $e(a0)
  159CC  ori.w    #$62, $e(a0)
  159D2  move.w   #$247a, $a(a0)
  159D8  bset.b   #$7, $1e(a0)
  159DE  move.w   #$22, $0(a0)
  159E4  rts
loc_159E6:
  159E6  andi.w   #$1, $e(a0)
  159EC  ori.w    #$6, $e(a0)
  159F2  bclr.b   #$7, $1e(a0)
  159F8  move.w   #$2187, $a(a0)
  159FE  move.w   #$1a, $0(a0)
loc_15A04:
  15A04  rts

; ---- estado 1A: no_ar ----
; Salto (06), girando. Alinhado com o alvo (12 px) joga o shuriken para baixo.
loc_15A06:
  15A06  jsr      rotina_2577C.l
  15A0C  jsr      rotina_2598A.l
  15A12  subq.w   #$1, $d0(a0)
  15A16  bpl.b    loc_15A38
  15A18  andi.w   #$1, $e(a0)
  15A1E  ori.w    #$8, $e(a0)
  15A24  bclr.b   #$7, $1e(a0)
  15A2A  move.w   #$2187, $a(a0)
  15A30  move.w   #$18, $0(a0)
  15A36  rts
loc_15A38:
  15A38  btst.b   #$0, $c6(a0)
  15A3E  bne.b    loc_15A82
  15A40  btst.b   #$3, $c6(a0)
  15A46  bne.b    loc_15A58
  15A48  tst.w    $4c(a0)
  15A4C  bne.b    loc_15A82
  15A4E  subq.w   #$1, $d4(a0)
  15A52  bpl.b    loc_15A98
  15A54  clr.w    $d4(a0)
loc_15A58:
  15A58  btst.b   #$1, $c6(a0)
  15A5E  bne.b    loc_15A6C
  15A60  jsr      rotina_22760.l
  15A66  cmpi.w   #$c, d3
  15A6A  bhi.b    loc_15A82
loc_15A6C:
  15A6C  btst.b   #$5, $c6(a0)
  15A72  bne.b    loc_15A82
  15A74  moveq    #$2, d0
  15A76  moveq    #$0, d1
  15A78  bset.b   #$0, $c6(a0)
  15A7E  bsr.w    rotina_17648
loc_15A82:
  15A82  bsr.w    rotina_173F8
  15A86  bcc.b    loc_15A98
  15A88  move.l   #$342, d0
  15A8E  jsr      som_poe_na_fila.l
  15A94  bra.w    rotina_1594A
loc_15A98:
  15A98  rts

; ---- estado 1C: corrida_de_clones ----
; Escondido, solta corpos correndo (72), um a cada $D4 quadros.
loc_15E5C:
  15E5C  jsr      rotina_25320.l
  15E62  subq.w   #$1, $d4(a0)
  15E66  bpl.b    loc_15E86
  15E68  clr.w    $d4(a0)
  15E6C  bsr.w    rotina_17856
  15E70  subq.w   #$1, $d0(a0)
  15E74  bmi.b    loc_15E88
  15E76  move.l   $bc(a0), $54(a0)
  15E7C  move.l   $48(a0), $50(a0)
  15E82  bsr.w    rotina_178EC
loc_15E86:
  15E86  rts
loc_15E88:
  15E88  clr.w    $d0(a0)
  15E8C  bset.b   #$1, $1e(a0)
  15E92  clr.b    $b9(a0)
  15E96  move.b   #$1, $b8(a0)
  15E9C  cmpi.b   #$2, $bb(a0)
  15EA2  bne.b    loc_15EAE
  15EA4  bclr.b   #$1, $1e(a0)
  15EAA  bra.w    rotina_1594A
loc_15EAE:
  15EAE  rts

; ---- estado 1E: shuriken_voando ----
; Nao e ele: e o shuriken (5E, 60), objeto 92. Se leva um golpe e rebatido (2E) e da pontos (soma 100 em $80 do jogador).
loc_15A9A:
  15A9A  jsr      rotina_23C82.l
  15AA0  cmpi.w   #$80, $44(a0)
  15AA6  bcc.b    loc_15AB0
  15AA8  jsr      rotina_222DE.l
  15AAE  rts
loc_15AB0:
  15AB0  jsr      rotina_21FE4.l
  15AB6  bclr.b   #$2, $58(a0)
  15ABC  beq.b    loc_15B1A
  15ABE  move.w   #$2e, $0(a0)
  15AC4  andi.w   #$1, $e(a0)
  15ACA  ori.w    #$68, $e(a0)
  15AD0  bclr.b   #$7, $1e(a0)
  15AD6  move.w   #$2187, $a(a0)
  15ADC  move.w   #$14, $5c(a0)
  15AE2  move.l   #$fffd0000, $4c(a0)
  15AEA  move.l   #$fffe0000, $48(a0)
  15AF2  btst.b   #$0, $f(a0)
  15AF8  bne.w    loc_15B00
  15AFC  neg.l    $48(a0)
loc_15B00:
  15B00  movea.w  $60(a0), a1
  15B04  addi.l   #$64, $80(a1)
  15B0C  move.b   #$1, $86(a1)
  15B12  jsr      rotina_05396.l
  15B18  rts
loc_15B1A:
  15B1A  jsr      rotina_25320.l
  15B20  move.l   $48(a0), $50(a0)
  15B26  move.l   $74(a0), $54(a0)
  15B2C  move.l   $3c(a0), d0
  15B30  add.l    $4c(a0), d0
  15B34  move.l   d0, $3c(a0)
  15B38  bmi.b    loc_15B64
  15B3A  move.b   #$14, $72(a0)
  15B40  move.b   #$12, $73(a0)
  15B46  move.w   #$20, $0(a0)
  15B4C  andi.w   #$1, $e(a0)
  15B52  ori.w    #$64, $e(a0)
  15B58  bclr.b   #$7, $1e(a0)
  15B5E  move.w   #$2187, $a(a0)
loc_15B64:
  15B64  rts

; ---- estado 20: shuriken_no_chao ----
; Fincado no chao (64); some.
loc_15BDE:
  15BDE  jsr      rotina_25320.l
  15BE4  subq.b   #$1, $72(a0)
  15BE8  bpl.b    loc_15C10
  15BEA  clr.b    $72(a0)
  15BEE  subq.b   #$1, $73(a0)
  15BF2  bpl.b    loc_15BFC
  15BF4  jsr      rotina_222DE.l
  15BFA  rts
loc_15BFC:
  15BFC  bset.b   #$4, $1e(a0)
  15C02  btst.b   #$0, $f609.w
  15C08  bne.b    loc_15C10
  15C0A  bclr.b   #$4, $1e(a0)
loc_15C10:
  15C10  rts

; ---- estado 22: joga_shurikens ----
; (4C, ou 50 com o outro braco) Um shuriken nos quadros 2, 6 e 10, criado em 0x17648; com $BA ligado sai um segundo, em outro angulo. Repete $D0 vezes.
rotina_15C12:
  15C12  jsr      rotina_2577C.l
  15C18  jsr      rotina_2598A.l
  15C1E  jsr      rotina_25320.l
  15C24  btst.b   #$0, $1e(a0)
  15C2A  beq.b    loc_15C70
  15C2C  tst.b    $c3(a0)
  15C30  beq.b    loc_15C38
  15C32  ori.w    #$1, sr
  15C36  rts
loc_15C38:
  15C38  btst.b   #$2, $c6(a0)
  15C3E  beq.w    rotina_1594A
  15C42  subq.w   #$1, $d0(a0)
  15C46  bmi.w    rotina_1594A
  15C4A  move.w   #$9, $ce(a0)
  15C50  move.w   #$2, $0(a0)
  15C56  andi.w   #$1, $e(a0)
  15C5C  ori.w    #$0, $e(a0)
  15C62  move.w   #$247a, $a(a0)
  15C68  bset.b   #$7, $1e(a0)
  15C6E  rts
loc_15C70:
  15C70  move.w   $18(a0), d0
  15C74  cmpi.w   #$a, d0
  15C78  beq.b    loc_15C86
  15C7A  cmpi.w   #$6, d0
  15C7E  beq.b    loc_15C86
  15C80  cmpi.w   #$2, d0
  15C84  bne.b    loc_15CAA
loc_15C86:
  15C86  cmpi.w   #$1, $16(a0)
  15C8C  bne.b    loc_15CAA
  15C8E  moveq    #$0, d0
  15C90  moveq    #$10, d1
  15C92  bset.b   #$4, $c6(a0)
  15C98  bsr.w    rotina_17648
  15C9C  tst.b    $ba(a0)
  15CA0  beq.b    loc_15CAA
  15CA2  moveq    #$1, d0
  15CA4  moveq    #$14, d1
  15CA6  bsr.w    rotina_17648
loc_15CAA:
  15CAA  andi.w   #$fffe, sr
  15CAE  rts
  15CB0  dc       fffb 0000 0000 6000

; ---- estado 24: puxa_a_espada ----
; Faz a pose e puxa a espada das costas (4A); os dois ultimos quadros sao o corte. No quadro 3 usa a distancia (80 px) para decidir a investida; som 231.
loc_15CB8:
  15CB8  jsr      rotina_2577C.l
  15CBE  jsr      rotina_2598A.l
  15CC4  move.w   $16(a0), d0
  15CC8  move.w   d0, -(a7)
  15CCA  jsr      rotina_25320.l
  15CD0  move.w   (a7)+, d0
  15CD2  btst.b   #$6, $c6(a0)
  15CD8  beq.b    loc_15CDE
  15CDA  move.w   d0, $16(a0)
loc_15CDE:
  15CDE  move.w   $18(a0), d0
  15CE2  cmpi.w   #$4, d0
  15CE6  beq.w    loc_15D7C
  15CEA  cmpi.w   #$3, d0
  15CEE  bne.b    loc_15D12
  15CF0  btst.b   #$6, $c6(a0)
  15CF6  bne.b    loc_15D12
  15CF8  move.w   #$2, $16(a0)
  15CFE  jsr      rotina_22760.l
  15D04  cmpi.w   #$50, d2
  15D08  bgt.w    loc_15D12
  15D0C  move.w   #$1, $16(a0)
loc_15D12:
  15D12  subq.w   #$1, $f676.w
  15D16  bpl.b    loc_15D2A
  15D18  move.w   #$78, $f676.w
  15D1E  move.l   #$b00231, d0
  15D24  jsr      som_poe_na_fila.l
loc_15D2A:
  15D2A  bsr.w    rotina_173F8
  15D2E  bcc.b    loc_15D7C
  15D30  lea.l    $15cb0(pc), a1
  15D34  move.l   (a1)+, $48(a0)
  15D38  move.l   (a1)+, $c8(a0)
  15D3C  btst.b   #$0, $f(a0)
  15D42  beq.w    loc_15D4E
  15D46  neg.l    $48(a0)
  15D4A  neg.l    $c8(a0)
loc_15D4E:
  15D4E  move.l   #$342, d0
  15D54  jsr      som_poe_na_fila.l
  15D5A  andi.w   #$1, $e(a0)
  15D60  ori.w    #$a, $e(a0)
  15D66  bclr.b   #$7, $1e(a0)
  15D6C  move.w   #$2187, $a(a0)
  15D72  move.w   #$26, $0(a0)
  15D78  bsr.w    rotina_172C6
loc_15D7C:
  15D7C  rts

; ---- estado 26: investida ----
; Avanca (0A) agachado, freando ate parar; duas imagens (7C) o seguem. No modo clone continua em 38.
loc_15D7E:
  15D7E  jsr      rotina_2577C.l
  15D84  jsr      rotina_2598A.l
  15D8A  move.l   $48(a0), d0
  15D8E  move.l   $c8(a0), d1
  15D92  add.l    d1, d0
  15D94  move.l   d0, $48(a0)
  15D98  eor.l    d0, d1
  15D9A  bmi.b    loc_15DBC
  15D9C  btst.b   #$6, $c6(a0)
  15DA2  bne.b    loc_15DC6
  15DA4  jsr      rotina_21E28.l
  15DAA  jsr      tatica_0_parado.l
  15DB0  clr.l    $48(a0)
  15DB4  clr.l    $c8(a0)
  15DB8  bra.w    loc_15952
loc_15DBC:
  15DBC  move.l   d0, $50(a0)
  15DC0  move.l   d0, $ae(a0)
  15DC4  rts
loc_15DC6:
  15DC6  move.w   #$38, $0(a0)
  15DCC  rts

; ---- estado 28: some_ponto_a_ponto ----
; Copia o desenho para a RAM e apaga pixels sorteados ate sumir. Espera $C0 quadros e reaparece a 80 px do alvo, do lado que couber na tela.
loc_15FA0:
  15FA0  move.w   $acfc.w, d0
  15FA4  move.w   $15fac(pc, d0.w), d0
  15FA8  jmp      $15fac(pc, d0.w)
  15FAC  dc       0006 002a 0052
loc_15FB2:
  15FB2  lea.l    $15a5a6.l, a1
  15FB8  lea.l    $ff5800.l, a2
  15FBE  move.w   #$26f, d0
loc_15FC2:
  15FC2  move.l   (a1)+, (a2)+
  15FC4  dbra     d0, loc_15FC2
  15FC8  addq.w   #$2, $acfc.w
  15FCC  move.l   #$16068, $78(a0)
loc_15FD4:
  15FD4  rts
loc_15FD6:
  15FD6  bsr.w    rotina_17912
  15FDA  bcc.b    loc_15FD4
  15FDC  addq.w   #$2, $acfc.w
  15FE0  bclr.b   #$4, $1e(a0)
  15FE6  move.b   $c1(a0), d0
  15FEA  jsr      aleatorio_mais_menos.l
  15FF0  andi.w   #$ff, d0
  15FF4  add.b    $c0(a0), d0
  15FF8  move.w   d0, $d0(a0)
  15FFC  rts
loc_15FFE:
  15FFE  subq.w   #$1, $d0(a0)
  16002  bpl.b    loc_15FD4
  16004  jsr      alvo_vulneravel_mais_proximo.l
  1600A  bcs.b    loc_16058
  1600C  movea.l  $d8(a0), a1
  16010  move.l   $44(a1), $44(a0)
  16016  move.l   $40(a1), $40(a0)
  1601C  moveq    #$2, d0
  1601E  jsr      aleatorio_ate.l
  16024  tst.w    d0
  16026  beq.b    loc_16042
loc_16028:
  16028  move.w   $f710.w, d7
  1602C  addi.w   #$e0, d7
  16030  cmp.w    $40(a1), d7
  16034  ble.w    loc_16042
  16038  addi.l   #$500000, $40(a0)
  16040  bra.b    loc_16058
loc_16042:
  16042  move.w   $f710.w, d7
  16046  addi.w   #$60, d7
  1604A  cmp.w    $40(a1), d7
  1604E  bge.b    loc_16028
  16050  subi.l   #$500000, $40(a0)
loc_16058:
  16058  clr.w    $acfc.w
  1605C  clr.w    $acfe.w
  16060  move.w   #$2a, $0(a0)
  16066  rts
  16068  dc       9500 96ac 977f

; ---- estado 2A: reaparece_ponto_a_ponto ----
; O contrario de 28.
loc_1606E:
  1606E  move.w   $acfc.w, d0
  16072  move.w   $1607a(pc, d0.w), d0
  16076  jmp      $1607a(pc, d0.w)
  1607A  dc       0006 0026 0042
loc_16080:
  16080  lea.l    $ff5800.l, a2
  16086  move.w   #$27f, d0
  1608A  moveq    #$0, d1
loc_1608C:
  1608C  move.l   d1, (a2)+
  1608E  dbra     d0, loc_1608C
  16092  addq.w   #$2, $acfc.w
  16096  move.l   #$16068, $78(a0)
loc_1609E:
  1609E  rts
loc_160A0:
  160A0  ori.b    #$30, $1e(a0)
  160A6  addq.w   #$1, $16(a0)
  160AA  bsr.w    rotina_17A4E
  160AE  bcc.b    loc_1609E
  160B0  addq.w   #$2, $acfc.w
  160B4  move.w   #$8, $d0(a0)
  160BA  rts
loc_160BC:
  160BC  subq.w   #$1, $d0(a0)
  160C0  bpl.b    loc_1609E
  160C2  clr.w    $acfc.w
  160C6  clr.w    $acfe.w
  160CA  clr.w    $d0(a0)
  160CE  move.w   #$10, $ce(a0)
  160D4  move.w   #$168, $c4(a0)
  160DA  bra.w    loc_15952

; ---- estado 2C: shuriken_finca ----
; O shuriken toca o chao e fica fincado (64).
loc_15B66:
  15B66  btst.b   #$0, $1e(a0)
  15B6C  beq.b    loc_15B8E
  15B6E  move.w   #$2e, $0(a0)
  15B74  andi.w   #$1, $e(a0)
  15B7A  ori.w    #$64, $e(a0)
  15B80  bclr.b   #$7, $1e(a0)
  15B86  move.w   #$2187, $a(a0)
  15B8C  rts
loc_15B8E:
  15B8E  move.w   $18(a0), d0
  15B92  cmpi.w   #$1, $16(a0)
  15B98  bne.b    loc_15BA2
  15B9A  add.w    d0, d0
  15B9C  move.w   $15ba2(pc, d0.w), $38(a0)
loc_15BA2:
  15BA2  rts
  15BA4  dc       0001 fffe 0002 fffd 0003

; ---- estado 2E: shuriken_rebatido ----
; Gira (68) e cai. Rebater da pontos.
loc_15BAE:
  15BAE  clr.w    $38(a0)
  15BB2  move.l   $48(a0), $50(a0)
  15BB8  move.l   $4c(a0), d0
  15BBC  addi.l   #$4000, $4c(a0)
  15BC4  add.l    d0, $3c(a0)
  15BC8  bmi.b    loc_15BDC
  15BCA  move.b   #$14, $72(a0)
  15BD0  move.b   #$12, $73(a0)
  15BD6  move.w   #$20, $0(a0)
loc_15BDC:
  15BDC  rts

; ---- estado 30: escurece_e_corre ----
; Corre (48) e apaga a paleta (som 353) antes de 1C.
loc_15E0C:
  15E0C  lea.l    $fa20.w, a2
  15E10  lea.l    $faa0.w, a1
  15E14  moveq    #$3, d0
  15E16  jsr      rotina_2209C.l
  15E1C  bcc.b    loc_15E5A
  15E1E  clr.b    $b8(a0)
  15E22  clr.b    $bb(a0)
  15E26  move.l   #$353, d0
  15E2C  jsr      som_poe_na_fila.l
  15E32  andi.w   #$1, $e(a0)
  15E38  ori.w    #$48, $e(a0)
  15E3E  bclr.b   #$7, $1e(a0)
  15E44  move.w   #$2187, $a(a0)
  15E4A  move.w   #$1c, $0(a0)
  15E50  moveq    #$1, d1
  15E52  move.w   #$72, d2
  15E56  bsr.w    rotina_177F6
loc_15E5A:
  15E5A  rts

; ---- estado 32: cria_os_clones ----
; Dois clones transparentes (piscam em quadros alternados) saem dele.
loc_160DE:
  160DE  bset.b   #$4, $1e(a0)
  160E4  subq.w   #$1, $d0(a0)
  160E8  bpl.b    loc_16144
  160EA  move.w   $16168(pc), $d0(a0)
  160F0  clr.w    $d4(a0)
  160F4  clr.b    $bb(a0)
  160F8  move.w   #$34, $0(a0)
  160FE  lea.l    $b4(a0), a5
  16102  moveq    #$1, d0
loc_16104:
  16104  move.w   d0, -(a7)
  16106  moveq    #$0, d1
  16108  move.w   #$42, d2
  1610C  bsr.w    rotina_177F6
  16110  bsr.w    rotina_18C2A
  16114  andi.w   #$1, $e(a2)
  1611A  ori.w    #$1a, $e(a2)
  16120  move.l   $c8(a0), $8(a4)
  16126  moveq    #$0, d0
  16128  move.b   $f800.w, d0
  1612C  move.b   $1616a(pc, d0.w), $6(a4)
  16132  move.b   $1616e(pc, d0.w), $1(a4)
  16138  move.w   a2, (a5)
  1613A  addq.w   #$2, a5
  1613C  move.w   (a7)+, d0
  1613E  dbra     d0, loc_16104
  16142  rts
loc_16144:
  16144  move.w   $f608.w, d0
  16148  btst.b   #$0, d0
  1614C  bne.b    loc_16158
  1614E  btst.b   #$7, $c6(a0)
  16154  bne.b    loc_16160
loc_16156:
  16156  rts
loc_16158:
  16158  btst.b   #$7, $c6(a0)
  1615E  bne.b    loc_16156
loc_16160:
  16160  bclr.b   #$4, $1e(a0)
  16166  rts
  16168  dc       0028 0002 0103 040a 040a

; ---- estado 34: clones_se_afastam ----
; Cada um vai para o seu lugar.
loc_16172:
  16172  move.l   $4c(a0), $54(a0)
  16178  move.l   $48(a0), d0
  1617C  add.l    $c8(a0), d0
  16180  move.l   d0, $50(a0)
  16184  move.l   d0, $48(a0)
  16188  subq.w   #$1, $d0(a0)
  1618C  bpl.b    loc_161B6
  1618E  clr.w    $d0(a0)
  16192  move.l   $48(a0), $94(a0)
  16198  move.l   $4c(a0), $a6(a0)
  1619E  move.l   $c8(a0), $aa(a0)
  161A4  clr.l    $48(a0)
  161A8  clr.l    $4c(a0)
  161AC  clr.l    $c8(a0)
  161B0  move.w   #$36, $0(a0)
loc_161B6:
  161B6  rts

; ---- estado 36: clones_prontos ----
; Todos puxam a espada (4A).
loc_161B8:
  161B8  cmpi.b   #$2, $bb(a0)
  161BE  bne.w    loc_16218
  161C2  clr.b    $bb(a0)
  161C6  lea.l    $15040(pc), a1
  161CA  bsr.w    rotina_1746C
  161CE  andi.w   #$1, $e(a0)
  161D4  ori.w    #$4a, $e(a0)
  161DA  bclr.b   #$7, $1e(a0)
  161E0  move.w   #$2187, $a(a0)
  161E6  movea.w  $b4(a0), a1
  161EA  bsr.w    rotina_18C26
  161EE  move.b   #$4, $0(a4)
  161F4  clr.b    $7(a4)
  161F8  movea.w  $b6(a0), a1
  161FC  bsr.w    rotina_18C26
  16200  move.b   #$c, $0(a4)
  16206  clr.b    $7(a4)
  1620A  btst.b   #$7, $c6(a0)
  16210  beq.b    loc_1621A
  16212  move.w   #$40, $0(a0)
loc_16218:
  16218  rts
loc_1621A:
  1621A  move.w   #$24, $0(a0)
  16220  rts

; ---- estado 38: clones_voltam ----
; Trocam de lugar por 39 quadros.
loc_16222:
  16222  btst.b   #$7, $c6(a0)
  16228  beq.b    loc_16238
  1622A  movea.w  $b2(a0), a3
  1622E  cmpi.w   #$3a, $0(a3)
  16234  beq.b    loc_16238
  16236  rts
loc_16238:
  16238  cmpi.b   #$3, $bb(a0)
  1623E  bne.w    loc_16304
  16242  clr.b    $bb(a0)
  16246  movea.w  $b4(a0), a1
  1624A  movea.w  $b6(a0), a2
  1624E  bsr.w    rotina_18C26
  16252  bsr.w    rotina_18C42
  16256  move.l   $94(a0), d0
  1625A  move.l   d0, $48(a0)
  1625E  move.l   d0, $48(a1)
  16262  move.l   d0, $48(a2)
  16266  btst.b   #$7, $c6(a0)
  1626C  bne.b    loc_16280
  1626E  movea.w  $b2(a0), a3
  16272  move.l   $a6(a0), d1
  16276  move.l   $a6(a3), $a6(a0)
  1627C  move.l   d1, $a6(a3)
loc_16280:
  16280  move.l   $a6(a0), d0
  16284  move.l   d0, $4c(a0)
  16288  move.l   d0, $4c(a1)
  1628C  move.l   d0, $4c(a2)
  16290  move.l   $aa(a0), d0
  16294  neg.l    d0
  16296  move.l   d0, $c8(a0)
  1629A  move.l   d0, $8(a4)
  1629E  move.l   d0, $8(a5)
  162A2  move.w   #$a, $d4(a0)
  162A8  move.b   #$e, $1(a4)
  162AE  move.b   #$14, $1(a5)
  162B4  move.w   #$27, $d0(a0)
  162BA  move.b   #$27, $0(a4)
  162C0  move.b   #$27, $0(a5)
  162C6  bchg.b   #$0, $f(a0)
  162CC  andi.w   #$1, $e(a0)
  162D2  ori.w    #$1a, $e(a0)
  162D8  move.w   $e(a0), $e(a1)
  162DE  move.w   $e(a0), $e(a2)
  162E4  move.w   #$247a, $a(a0)
  162EA  move.w   #$247a, $a(a1)
  162F0  move.w   #$247a, $a(a2)
  162F6  move.w   #$3a, $0(a0)
  162FC  clr.b    $7(a4)
  16300  clr.b    $7(a5)
loc_16304:
  16304  rts

; ---- estado 3A: troca_de_lugar ----
; Meia-lua em volta do alvo, acelerando pela metade do caminho.
loc_16306:
  16306  bclr.b   #$5, $1e(a0)
  1630C  subq.w   #$1, $d4(a0)
  16310  bpl.b    loc_16358
  16312  clr.w    $d4(a0)
  16316  move.l   $4c(a0), $54(a0)
  1631C  move.l   $48(a0), d0
  16320  add.l    $c8(a0), d0
  16324  move.l   d0, $50(a0)
  16328  move.l   d0, $48(a0)
  1632C  subq.w   #$1, $d0(a0)
  16330  bpl.b    loc_16358
  16332  clr.w    $d0(a0)
  16336  btst.b   #$7, $c6(a0)
  1633C  beq.b    loc_16346
  1633E  move.w   #$3e, $0(a0)
  16344  rts
loc_16346:
  16346  move.l   #$353, d0
  1634C  jsr      som_poe_na_fila.l
  16352  move.w   #$3c, $0(a0)
loc_16358:
  16358  rts

; ---- estado 3C: clones_se_juntam ----
; Som 353; quando os 3 chegam, espera 16 quadros.
loc_1635A:
  1635A  cmpi.b   #$3, $bb(a0)
  16360  bne.b    loc_1636E
  16362  move.w   #$10, $d0(a0)
  16368  move.w   #$74, $0(a0)
loc_1636E:
  1636E  rts

; ---- estado 3E: clone_some ----
; Rotina curta de apoio.
loc_16370:
  16370  cmpi.b   #$2, $bb(a0)
  16376  bne.b    loc_16386
  16378  movea.w  $b2(a0), a1
  1637C  addq.b   #$1, $bb(a1)
  16380  jsr      rotina_222DE.l
loc_16386:
  16386  rts

; ---- estado 40: clone_espelha ----
; O segundo corpo copia a animacao do primeiro com a velocidade trocada.
loc_1639E:
  1639E  movea.w  $b2(a0), a1
  163A2  cmpi.b   #$2, $bb(a0)
  163A8  bne.b    loc_163BA
  163AA  addq.b   #$1, $bb(a0)
  163AE  addq.b   #$1, $bb(a1)
  163B2  move.w   #$38, $0(a0)
  163B8  rts
loc_163BA:
  163BA  jsr      rotina_25320.l
  163C0  movea.w  $b2(a0), a1
  163C4  lea.l    $e(a0), a2
  163C8  move.w   $e(a1), d0
  163CC  andi.w   #$fffe, d0
  163D0  andi.w   #$1, (a2)
  163D4  or.w     d0, (a2)+
  163D6  move.w   $10(a1), (a2)+
  163DA  move.l   $12(a1), (a2)+
  163DE  move.l   $16(a1), (a2)+
  163E2  move.l   $1a(a1), (a2)+
  163E6  move.b   $1e(a1), (a2)+
  163EA  move.l   $ae(a1), $50(a0)
  163F0  neg.l    $50(a0)
  163F4  move.l   $50(a0), $ae(a0)
  163FA  move.l   $3c(a1), $3c(a0)
  16400  rts

; ---- estado 42: sombra_se_afasta ----
; Rotina curta de apoio.
loc_16402:
  16402  bsr.w    rotina_1657A
  16406  bsr.w    rotina_18C22
  1640A  subq.b   #$1, $1(a4)
  1640E  bpl.w    loc_16474
  16412  move.l   $4c(a0), $54(a0)
  16418  move.l   $48(a0), d0
  1641C  add.l    $8(a4), d0
  16420  move.l   d0, $50(a0)
  16424  move.l   d0, $48(a0)
  16428  subq.b   #$1, $0(a4)
  1642C  bpl.b    loc_16474
  1642E  movea.w  $4(a4), a2
  16432  addq.b   #$1, $bb(a2)
  16436  move.b   #$1, $7(a4)
  1643C  clr.l    $48(a0)
  16440  clr.l    $4c(a0)
  16444  clr.l    $8(a4)
  16448  lea.l    $15040(pc), a1
  1644C  bsr.w    rotina_174AE
  16450  andi.w   #$1, $e(a0)
  16456  ori.w    #$4a, $e(a0)
  1645C  bclr.b   #$7, $1e(a0)
  16462  move.w   #$2187, $a(a0)
  16468  move.w   #$44, $0(a0)
  1646E  bclr.b   #$4, $1e(a0)
loc_16474:
  16474  rts

; ---- estado 44: sombra_imita ----
; Copia o quadro do dono com atraso.
loc_16476:
  16476  bsr.w    rotina_18C22
  1647A  tst.b    $7(a4)
  1647E  beq.b    loc_16482
  16480  rts
loc_16482:
  16482  movea.w  $4(a4), a1
  16486  lea.l    $e(a0), a2
  1648A  lea.l    $e(a1), a3
  1648E  move.l   (a3)+, (a2)+
  16490  move.l   (a3)+, (a2)+
  16492  move.l   (a3)+, (a2)+
  16494  move.l   (a3)+, (a2)+
  16496  subq.b   #$1, $0(a4)
  1649A  bpl.b    loc_164DE
  1649C  clr.b    $0(a4)
  164A0  move.w   $18(a0), d0
  164A4  cmpi.w   #$4, d0
  164A8  beq.b    loc_164DE
  164AA  cmpi.w   #$3, d0
  164AE  beq.b    loc_164DE
  164B0  bsr.w    rotina_1657A
  164B4  bsr.w    rotina_1743C
  164B8  bcc.b    loc_164DE
  164BA  lea.l    $15cb0(pc), a1
  164BE  move.l   (a1)+, $48(a0)
  164C2  move.l   (a1)+, $8(a4)
  164C6  btst.b   #$0, $f(a0)
  164CC  beq.w    loc_164D8
  164D0  neg.l    $48(a0)
  164D4  neg.l    $8(a4)
loc_164D8:
  164D8  move.w   #$46, $0(a0)
loc_164DE:
  164DE  rts

; ---- estado 46: sombra_investe ----
; Rotina curta de apoio.
loc_164E0:
  164E0  bsr.w    rotina_18C3A
  164E4  movea.w  $4(a5), a1
  164E8  move.l   $48(a0), d0
  164EC  move.l   $8(a5), d1
  164F0  add.l    d1, d0
  164F2  move.l   d0, $48(a0)
  164F6  eor.l    d0, d1
  164F8  bmi.b    loc_16518
  164FA  move.l   $40(a1), $40(a0)
  16500  addq.b   #$1, $bb(a1)
  16504  move.b   #$1, $7(a5)
  1650A  bclr.b   #$4, $1e(a0)
  16510  move.w   #$48, $0(a0)
  16516  rts
loc_16518:
  16518  move.l   d0, $50(a0)
  1651C  lea.l    $e(a0), a2
  16520  lea.l    $e(a1), a3
  16524  move.l   (a3)+, (a2)+
  16526  move.l   (a3)+, (a2)+
  16528  move.l   (a3)+, (a2)+
  1652A  move.l   (a3)+, (a2)+
  1652C  bsr.w    rotina_1657A
  16530  rts

; ---- estado 48: sombra_volta ----
; Retorna ao dono e some.
loc_16532:
  16532  bsr.w    rotina_18C22
  16536  tst.b    $7(a4)
  1653A  bne.w    loc_16572
  1653E  subq.b   #$1, $1(a4)
  16542  bpl.b    loc_16572
  16544  bsr.w    rotina_1657A
  16548  move.l   $4c(a0), $54(a0)
  1654E  move.l   $48(a0), d0
  16552  add.l    $8(a4), d0
  16556  move.l   d0, $50(a0)
  1655A  move.l   d0, $48(a0)
  1655E  subq.b   #$1, $0(a4)
  16562  bpl.b    loc_16572
  16564  movea.w  $4(a4), a1
  16568  addq.b   #$1, $bb(a1)
  1656C  jsr      rotina_222DE.l
loc_16572:
  16572  jsr      rotina_23102.l
  16578  rts
rotina_1657A:
  1657A  move.l   a4, -(a7)
  1657C  bsr.w    rotina_18C22
  16580  move.w   $f608.w, d1
  16584  bclr.b   #$4, $1e(a0)
  1658A  move.b   $6(a4), d0
  1658E  andi.w   #$3, d1
  16592  cmp.b    d0, d1
  16594  bne.b    loc_1659C
  16596  bset.b   #$4, $1e(a0)
loc_1659C:
  1659C  movea.l  (a7)+, a4
  1659E  rts

; ---- estado 4A: entrada_gigante ----
; Desenho ampliado por codigo (0x18094/0x18194): o samurai aparece grande e chega mais perto, 360 quadros.
loc_166E4:
  166E4  subq.w   #$1, $d0(a0)
  166E8  bpl.b    loc_166FA
  166EA  clr.b    $f50b.w
  166EE  clr.b    $f50c.w
  166F2  move.w   #$4e, $0(a0)
  166F8  rts
loc_166FA:
  166FA  tst.w    $d4(a0)
  166FE  bne.w    loc_16752
  16702  move.l   $12(a0), $f874.w
  16708  move.w   $1c(a0), $f87c.w
  1670E  bclr.b   #$1, $1e(a0)
  16714  jsr      avanca_animacao.l
  1671A  bset.b   #$1, $1e(a0)
  16720  bclr.b   #$5, $1e(a0)
  16726  beq.b    loc_16750
  16728  move.l   #$16068, $78(a0)
  16730  move.l   $12(a0), $f878.w
  16736  move.w   $1c(a0), $f87e.w
  1673C  moveq    #$4, d1
  1673E  sub.w    $18(a0), d1
  16742  move.w   d1, $f872.w
  16746  bsr.w    rotina_18094
  1674A  move.w   #$1, $d4(a0)
loc_16750:
  16750  rts
loc_16752:
  16752  bsr.w    rotina_18194
  16756  clr.w    $d4(a0)
  1675A  rts

; ---- estado 4C: entrada_b ----
; Rotina curta de apoio.
loc_18182:
  18182  bsr.w    rotina_18194
  18186  bset.b   #$4, $1e(a0)
  1818C  move.w   #$4a, $0(a0)
  18192  rts
rotina_18194:
  18194  move.l   a0, -(a7)
  18196  lea.l    $f826.w, a3
  1819A  movem.l  (a3)+, d1-d7/a0-a2/a4-a6
  1819E  move.w   $f872.w, d0
  181A2  add.w    d0, d0
  181A4  lea.l    $1846a(pc), a3
  181A8  move.w   (a3, d0.w), d0
  181AC  move.w   $f818.w, d6
  181B0  lsr.w    #$3, d6
  181B2  add.w    d6, d6
  181B4  move.w   $181ea(pc, d6.w), d6
  181B8  jsr      $181ea(pc, d6.w)
  181BC  movea.l  (a7)+, a0
  181BE  move.l   $f802.w, $40(a0)
  181C4  move.l   $f806.w, $44(a0)
  181CA  move.l   $f878.w, $12(a0)
  181D0  move.w   $f87e.w, $1c(a0)
  181D6  bset.b   #$5, $1e(a0)
  181DC  subq.w   #$1, $16(a0)
  181E0  bne.b    loc_181E8
  181E2  move.w   #$1, $16(a0)
loc_181E8:
  181E8  rts
  181EA  dc       0008 0084 0104 0184
loc_181F2:
  181F2  move.w   (a1)+, d6
  181F4  lea.l    (a0, d6.w), a3
  181F8  move.w   $f812.w, d4
  181FC  move.w   $f814.w, d5
  18200  bmi.b    loc_18234
  18202  move.w   $0(a3), d6
  18206  add.w    d4, d6
  18208  lea.l    $ff2800.l, a5
  1820E  lea.l    (a5, d6.w), a4
  18212  move.w   $2(a3), d6
  18216  add.w    d4, d6
  18218  lea.l    (a5, d6.w), a5
loc_1821C:
  1821C  move.l   (a4)+, d4
  1821E  move.l   (a5)+, d6
  18220  move.l   (a6)+, d1
  18222  beq.b    loc_1822E
  18224  and.l    d2, d4
  18226  and.l    d3, d6
  18228  or.l     d6, d4
  1822A  rol.l    d7, d4
  1822C  and.l    d4, d1
loc_1822E:
  1822E  move.l   d1, (a2)+
  18230  dbra     d5, loc_1821C
loc_18234:
  18234  move.w   $f816.w, d5
  18238  bmi.b    loc_18268
  1823A  move.w   $c0(a3), d6
  1823E  lea.l    $ff2800.l, a5
  18244  lea.l    (a5, d6.w), a4
  18248  move.w   $c2(a3), d6
  1824C  lea.l    (a5, d6.w), a5
loc_18250:
  18250  move.l   (a4)+, d4
  18252  move.l   (a5)+, d6
  18254  move.l   (a6)+, d1
  18256  beq.b    loc_18262
  18258  and.l    d2, d4
  1825A  and.l    d3, d6
  1825C  or.l     d6, d4
  1825E  rol.l    d7, d4
  18260  and.l    d4, d1
loc_18262:
  18262  move.l   d1, (a2)+
  18264  dbra     d5, loc_18250
loc_18268:
  18268  dbra     d0, loc_181F2
  1826C  rts
loc_1826E:
  1826E  move.w   (a1)+, d6
  18270  lea.l    (a0, d6.w), a3
  18274  move.w   $f812.w, d4
  18278  move.w   $f814.w, d5
  1827C  bmi.b    loc_182B2
  1827E  move.w   $0(a3), d6
  18282  add.w    d4, d6
  18284  lea.l    $ff2800.l, a5
  1828A  lea.l    (a5, d6.w), a4
  1828E  move.w   $2(a3), d6
  18292  add.w    d4, d6
  18294  lea.l    (a5, d6.w), a5
loc_18298:
  18298  move.l   (a4)+, d4
  1829A  move.l   (a5)+, d6
  1829C  move.l   (a6)+, d1
  1829E  beq.b    loc_182AC
  182A0  and.l    d2, d4
  182A2  and.l    d3, d6
  182A4  or.l     d6, d4
  182A6  swap     d4
  182A8  ror.l    d7, d4
  182AA  and.l    d4, d1
loc_182AC:
  182AC  move.l   d1, (a2)+
  182AE  dbra     d5, loc_18298
loc_182B2:
  182B2  move.w   $f816.w, d5
  182B6  bmi.b    loc_182E8
  182B8  move.w   $c0(a3), d6
  182BC  lea.l    $ff2800.l, a5
  182C2  lea.l    (a5, d6.w), a4
  182C6  move.w   $c2(a3), d6
  182CA  lea.l    (a5, d6.w), a5
loc_182CE:
  182CE  move.l   (a4)+, d4
  182D0  move.l   (a5)+, d6
  182D2  move.l   (a6)+, d1
  182D4  beq.b    loc_182E2
  182D6  and.l    d2, d4
  182D8  and.l    d3, d6
  182DA  or.l     d6, d4
  182DC  swap     d4
  182DE  ror.l    d7, d4
  182E0  and.l    d4, d1
loc_182E2:
  182E2  move.l   d1, (a2)+
  182E4  dbra     d5, loc_182CE
loc_182E8:
  182E8  dbra     d0, loc_1826E
  182EC  rts
loc_182EE:
  182EE  move.w   (a1)+, d6
  182F0  lea.l    (a0, d6.w), a3
  182F4  move.w   $f812.w, d4
  182F8  move.w   $f814.w, d5
  182FC  bmi.b    loc_18332
  182FE  move.w   $0(a3), d6
  18302  add.w    d4, d6
  18304  lea.l    $ff2800.l, a5
  1830A  lea.l    (a5, d6.w), a4
  1830E  move.w   $2(a3), d6
  18312  add.w    d4, d6
  18314  lea.l    (a5, d6.w), a5
loc_18318:
  18318  move.l   (a4)+, d4
  1831A  move.l   (a5)+, d6
  1831C  move.l   (a6)+, d1
  1831E  beq.b    loc_1832C
  18320  and.l    d2, d4
  18322  and.l    d3, d6
  18324  or.l     d6, d4
  18326  swap     d4
  18328  rol.l    d7, d4
  1832A  and.l    d4, d1
loc_1832C:
  1832C  move.l   d1, (a2)+
  1832E  dbra     d5, loc_18318
loc_18332:
  18332  move.w   $f816.w, d5
  18336  bmi.b    loc_18368
  18338  move.w   $c0(a3), d6
  1833C  lea.l    $ff2800.l, a5
  18342  lea.l    (a5, d6.w), a4
  18346  move.w   $c2(a3), d6
  1834A  lea.l    (a5, d6.w), a5
loc_1834E:
  1834E  move.l   (a4)+, d4
  18350  move.l   (a5)+, d6
  18352  move.l   (a6)+, d1
  18354  beq.b    loc_18362
  18356  and.l    d2, d4
  18358  and.l    d3, d6
  1835A  or.l     d6, d4
  1835C  swap     d4
  1835E  rol.l    d7, d4
  18360  and.l    d4, d1
loc_18362:
  18362  move.l   d1, (a2)+
  18364  dbra     d5, loc_1834E
loc_18368:
  18368  dbra     d0, loc_182EE
  1836C  rts
loc_1836E:
  1836E  move.w   (a1)+, d6
  18370  lea.l    (a0, d6.w), a3
  18374  move.w   $f812.w, d4
  18378  move.w   $f814.w, d5
  1837C  bmi.b    loc_183B0
  1837E  move.w   $0(a3), d6
  18382  add.w    d4, d6
  18384  lea.l    $ff2800.l, a5
  1838A  lea.l    (a5, d6.w), a4
  1838E  move.w   $2(a3), d6
  18392  add.w    d4, d6
  18394  lea.l    (a5, d6.w), a5
loc_18398:
  18398  move.l   (a4)+, d4
  1839A  move.l   (a5)+, d6
  1839C  move.l   (a6)+, d1
  1839E  beq.b    loc_183AA
  183A0  and.l    d2, d4
  183A2  and.l    d3, d6
  183A4  or.l     d6, d4
  183A6  ror.l    d7, d4
  183A8  and.l    d4, d1
loc_183AA:
  183AA  move.l   d1, (a2)+
  183AC  dbra     d5, loc_18398
loc_183B0:
  183B0  move.w   $f816.w, d5
  183B4  bmi.b    loc_183E4
  183B6  move.w   $c0(a3), d6
  183BA  lea.l    $ff2800.l, a5
  183C0  lea.l    (a5, d6.w), a4
  183C4  move.w   $c2(a3), d6
  183C8  lea.l    (a5, d6.w), a5
loc_183CC:
  183CC  move.l   (a4)+, d4
  183CE  move.l   (a5)+, d6
  183D0  move.l   (a6)+, d1
  183D2  beq.b    loc_183DE
  183D4  and.l    d2, d4
  183D6  and.l    d3, d6
  183D8  or.l     d6, d4
  183DA  ror.l    d7, d4
  183DC  and.l    d4, d1
loc_183DE:
  183DE  move.l   d1, (a2)+
  183E0  dbra     d5, loc_183CC
loc_183E4:
  183E4  dbra     d0, loc_1836E
  183E8  rts
  183EA  dc       023c 02be 0342 02be 00c0 0140 01be 03ca 0438 04b0 0438 03ca 0438 04b0 0438 03ca
  1840A  dc       0438 04b0 0536 05b8 0638 06b8 072c 07b0 072c 06b8 072c 07b0 072c 06b8 072c 07b0
  1842A  dc       0020 001f 0021 001f 001f 001e 001e 001a 001d 0020 001d 001a 001d 0020 001d 001a
  1844A  dc       001d 0020 001f 001f 001f 001c 0020 0021 0020 001c 0020 0021 0020 001c 0020 0021
  1846A  dc       0020 0020 0021 0020 001f 001f 001f 001b 001d 0021 001d 001b 001d 0021 001d 001b
  1848A  dc       001d 0021 0020 001f 001f 001c 0020 0021 0020 001c 0020 0021 0020 001c 0020 0021
  184AA  dc       0006 0008 000a 000c 000e 0010 00c2 0182 0242 00c4 0184 0244 00c6 0186 0246 00c8
  184CA  dc       0188 0248 0308 00ca 018a 024a 030a 00cc 018c 024c 030c 00ce 018e 024e 030e 0300
  184EA  dc       03c0 0302 03c2 0304 03c4 0306 03c6 03c8 0488 03ca 048a 03cc 048c 03ce 048e 03d0
  1850A  dc       0490 0480 0482 0484 0540 0542 0548 0608 054a 060a 054c 060c 0600 0602 0604 0606
  1852A  dc       0006 0008 000a 000c 000e 0010 00c2 0182 0242 00c4 0184 0244 00c6 0186 0246 00c8
  1854A  dc       0188 0248 0308 00ca 018a 024a 030a 00cc 018c 024c 030c 00ce 018e 024e 030e 0300
  1856A  dc       03c0 0302 03c2 0304 03c4 0306 03c6 03c8 03ca 03cc 03ce 030a 03d0 03d2 0482 0484
  1858A  dc       0540 0600 0542 0602 0544 0604 0488 048a 048c 0548 054a 0606 0608 060a 060c 0006
  185AA  dc       0008 000a 000c 000e 0010 00c2 0182 0242 00c4 0184 0244 00c6 0186 0246 00c8 0188
  185CA  dc       0248 00ca 018a 024a 00cc 018c 024c 00ce 018e 024e 030c 03cc 030e 03ce 0310 03d0
  185EA  dc       0312 03d2 0306 03c6 0308 03c8 030a 03ca 0300 0302 0304 03c2 0482 0542 03c4 0484
  1860A  dc       0544 0488 048a 048c 0546 0548 054a 0600 0602 0604 0606 0608 060a 060c 0004 00c4
  1862A  dc       0184 0244 0006 00c6 0186 0246 0008 00c8 0188 0248 000a 00ca 018a 024a 00cc 018c
  1864A  dc       00ce 018e 024c 024e 0250 0304 0306 030a 03ca 030c 03cc 030e 03ce 0310 03d0 03d2
  1866A  dc       03c2 0482 0542 03c4 0484 0544 03c6 0486 0546 03c8 0488 0548 048a 054a 048c 054c
  1868A  dc       048e 054e 0604 06c4 0606 06c6 0608 06c8 060c 060e 0610 06ca 06cc 06ce 06d0 0004
  186AA  dc       00c4 0184 0244 0006 00c6 0186 0246 0008 00c8 0188 0248 000a 00ca 018a 024a 00cc
  186CA  dc       018c 00ce 018e 024c 030c 024e 030e 0250 0310 0304 03c4 0306 03c6 0308 03c8 030a
  186EA  dc       03ca 03c2 03cc 03ce 03d0 03d2 0482 0542 0484 0544 0486 0546 0488 0548 048a 048c
  1870A  dc       048e 054a 054c 054e 0550 0606 0608 06c4 06c6 06c8 06ca 060c 06cc 060e 06ce 0610
  1872A  dc       06d0 0004 00c4 0184 0244 0006 00c6 0186 0246 0008 00c8 0188 0248 000a 00ca 018a
  1874A  dc       024a 000c 00cc 018c 00ce 018e 024c 024e 0250 0302 0304 0306 0308 030a 030c 030e
  1876A  dc       0310 03c0 0480 03c2 0482 03c4 0484 03c6 0486 03c8 0488 03ca 048a 03cc 048c 03ce
  1878A  dc       048e 03d0 03d2 0546 0548 054a 054c 054e 0550 0604 06c4 0606 06c6 0608 06c8 060e
  187AA  dc       060e 06ca 06cc 06ce 06d0 0004 00c4 0006 00c6 0008 00c8 0188 0248 000a 00ca 018a
  187CA  dc       024a 000c 00cc 018c 024c 000e 00ce 018e 024e 0186 0246 0306 0308 030a 03c4 03c6
  187EA  dc       03c8 03ca 03cc 0482 0484 0486 0488 048a 054a 048c 054c 048e 054e 0542 0544 0546
  1880A  dc       0602 0604 060a 060c 06c0 06c2 06c4 06c6 06c8 06ca 06cc 06ce 0006 0008 00c8 0188
  1882A  dc       0248 000a 00ca 018a 024a 000c 00cc 018c 024c 000e 00ce 018e 024e 00c4 0184 00c6
  1884A  dc       0186 0242 0244 0246 0304 0306 0308 030a 03c2 0482 0542 03c4 0484 0544 03c6 0486
  1886A  dc       0546 03c8 0488 03ca 048a 03cc 048c 03ce 048e 054c 054e 0602 0604 06c0 06c2 06c4
  1888A  dc       06c6 060a 060c 060e 06c8 06ca 06cc 06ce 0010 00d0 00c8 0188 0248 00ca 018a 024a
  188AA  dc       00cc 018c 024c 00ce 018e 024e 0184 0244 0186 0246 0190 0250 0192 0252 0194 0254
  188CA  dc       0196 0256 0258 025a 0306 0308 030a 030c 03c2 0482 03c4 0484 03c6 0486 03c8 0488
  188EA  dc       03ca 03cc 03ce 048a 048c 048e 0490 0544 0546 054c 054e 0550 0602 0604 060a 060c
  1890A  dc       060e 06c0 06c2 06c4 06c6 06c8 06ca 06cc 06ce 06d0 06d2 0002 0004 0006 0008 000a
  1892A  dc       000c 00c4 0184 0244 0304 00c6 0186 0246 0306 00c8 0188 0248 0308 00ca 018a 024a
  1894A  dc       030a 00cc 018c 024c 00ce 018e 024e 00d0 0190 0250 030c 03cc 030e 03ce 0310 03d0
  1896A  dc       0312 03d2 03c2 0482 03c4 0484 03c6 0486 0546 03c8 0488 0548

; ---- estado 4E: entrada_escurece ----
; A paleta vira toda azul (0x16ADA).
loc_16AB2:
  16AB2  lea.l    $16ada(pc), a1
  16AB6  lea.l    $fa20.w, a2
  16ABA  moveq    #$2, d0
  16ABC  jsr      rotina_2209C.l
  16AC2  bcc.b    loc_16AD8
  16AC4  clr.b    $f50b.w
  16AC8  clr.b    $f50c.w
  16ACC  move.w   #$ffff, $10(a0)
  16AD2  move.w   #$50, $0(a0)
loc_16AD8:
  16AD8  rts
  16ADA  dc       0000 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e 000e

; ---- estado 50: entrada_clareia ----
; Volta a paleta normal.
loc_16AFA:
  16AFA  lea.l    $faa0.w, a1
  16AFE  lea.l    $fa20.w, a2
  16B02  moveq    #$2, d0
  16B04  jsr      rotina_2209C.l
  16B0A  bcc.b    loc_16B1C
  16B0C  move.w   #$8, $d0(a0)
  16B12  clr.b    $f801.w
  16B16  move.w   #$52, $0(a0)
loc_16B1C:
  16B1C  rts

; ---- estado 52: entrada_divide ----
; Som 353: cria dois corpos, e cada corpo, duas sombras.
loc_16B1E:
  16B1E  subq.w   #$1, $d0(a0)
  16B22  bpl.w    loc_16BDA
  16B26  clr.w    $d0(a0)
  16B2A  bclr.b   #$1, $1e(a0)
  16B30  move.l   #$353, d0
  16B36  jsr      som_poe_na_fila.l
  16B3C  andi.w   #$1, $e(a0)
  16B42  ori.w    #$1a, $e(a0)
  16B48  move.w   #$247a, $a(a0)
  16B4E  bset.b   #$7, $1e(a0)
  16B54  move.w   #$54, $0(a0)
  16B5A  moveq    #$1, d1
  16B5C  moveq    #$0, d3
loc_16B5E:
  16B5E  jsr      rotina_23168.l
  16B64  bcs.b    loc_16BDA
  16B66  lea.l    $0(a0), a3
  16B6A  lea.l    $0(a2), a4
  16B6E  moveq    #$3f, d0
loc_16B70:
  16B70  move.l   (a3)+, (a4)+
  16B72  dbra     d0, loc_16B70
  16B76  move.w   #$16, $d0(a2)
  16B7C  move.b   d1, $cd(a2)
  16B80  move.l   $16bdc(pc), $48(a2)
  16B86  btst.b   #$0, d1
  16B8A  bne.b    loc_16B90
  16B8C  neg.l    $48(a2)
loc_16B90:
  16B90  move.l   a0, -(a7)
  16B92  movea.l  a2, a0
  16B94  moveq    #$1, d2
loc_16B96:
  16B96  jsr      aloca_efeito.l
  16B9C  bcs.b    loc_16BDA
  16B9E  lea.l    $0(a0), a3
  16BA2  lea.l    $0(a2), a4
  16BA6  moveq    #$1f, d0
loc_16BA8:
  16BA8  move.l   (a3)+, (a4)+
  16BAA  dbra     d0, loc_16BA8
  16BAE  bsr.w    rotina_18C2A
  16BB2  move.w   a0, $4(a4)
  16BB6  move.b   #$16, $0(a4)
  16BBC  move.b   $16be0(pc, d2.w), $1(a4)
  16BC2  move.b   $16be2(pc, d3.w), $6(a4)
  16BC8  addq.w   #$1, d3
  16BCA  move.w   #$56, $0(a2)
  16BD0  dbra     d2, loc_16B96
  16BD4  movea.l  (a7)+, a0
  16BD6  dbra     d1, loc_16B5E
loc_16BDA:
  16BDA  rts
  16BDC  dc       0004 0000 0703 0001 0203

; ---- estado 54: corpos_se_separam ----
; 4 px por quadro.
loc_16BE6:
  16BE6  move.l   $48(a0), $50(a0)
  16BEC  subq.w   #$1, $d0(a0)
  16BF0  bpl.b    loc_16BFC
  16BF2  clr.w    $d0(a0)
  16BF6  move.w   #$58, $0(a0)
loc_16BFC:
  16BFC  rts

; ---- estado 56: sombra_da_divisao ----
; Pisca 1 quadro em 4 e some no dono.
loc_16BFE:
  16BFE  bsr.w    rotina_18C22
  16C02  bclr.b   #$4, $1e(a0)
  16C08  move.w   $f608.w, d0
  16C0C  andi.w   #$3, d0
  16C10  cmp.b    $6(a4), d0
  16C14  bne.b    loc_16C1C
  16C16  bset.b   #$4, $1e(a0)
loc_16C1C:
  16C1C  subq.b   #$1, $1(a4)
  16C20  bpl.b    loc_16C44
  16C22  clr.b    $1(a4)
  16C26  move.l   $48(a0), $50(a0)
  16C2C  subq.b   #$1, $0(a4)
  16C30  bpl.b    loc_16C44
  16C32  clr.b    $0(a4)
  16C36  movea.w  $4(a4), a1
  16C3A  addq.b   #$1, $cc(a1)
  16C3E  jsr      rotina_222DE.l
loc_16C44:
  16C44  rts

; ---- estado 58: corpos_prontos ----
; O do meio troca de lugar com outro: nao se sabe qual e o verdadeiro.
loc_16C46:
  16C46  cmpi.b   #$2, $f801.w
  16C4C  bcs.b    loc_16C9E
  16C4E  cmpa.w   #$e100, a0
  16C52  bne.b    loc_16C9E
  16C54  lea.l    $100(a0), a1
  16C58  lea.l    $100(a1), a2
  16C5C  move.l   $40(a0), d0
  16C60  move.l   $44(a0), d1
  16C64  move.l   $40(a2), $40(a0)
  16C6A  move.l   $44(a2), $44(a0)
  16C70  move.l   d0, $40(a2)
  16C74  move.l   d1, $44(a2)
  16C78  move.w   #$70, $d0(a0)
  16C7E  move.w   #$41, $d0(a1)
  16C84  move.w   #$9, $d0(a2)
  16C8A  move.w   #$5a, $0(a0)
  16C90  move.w   #$5a, $0(a1)
  16C96  move.w   #$5a, $0(a2)
  16C9C  rts
loc_16C9E:
  16C9E  cmpi.b   #$2, $cc(a0)
  16CA4  bne.b    loc_16CAA
  16CA6  addq.b   #$1, $f801.w
loc_16CAA:
  16CAA  rts

; ---- estado 5A: corpos_descem ----
; Cada um espera um tempo diferente e salta (Z -6) para o chao.
loc_16CAC:
  16CAC  subq.w   #$1, $d0(a0)
  16CB0  bpl.b    loc_16D2A
  16CB2  cmpi.b   #$2, $cd(a0)
  16CB8  bne.b    loc_16CD6
  16CBA  clr.b    $dffd.w
  16CBE  clr.b    $e0fd.w
  16CC2  bset.b   #$4, $de(a0)
  16CC8  jsr      rotina_1594A.l
  16CCE  move.w   #$d, $ce(a0)
  16CD4  rts
loc_16CD6:
  16CD6  clr.l    $48(a0)
  16CDA  move.l   #$ffffc000, $bc(a0)
  16CE2  clr.l    $3c(a0)
  16CE6  move.l   #$fffa0000, $4c(a0)
  16CEE  ori.b    #$90, $5a(a0)
  16CF4  andi.b   #$dd, $1e(a0)
  16CFA  andi.w   #$fffe, $e(a0)
  16D00  move.l   #$341, d0
  16D06  jsr      som_poe_na_fila.l
  16D0C  andi.w   #$1, $e(a0)
  16D12  ori.w    #$4, $e(a0)
  16D18  bclr.b   #$7, $1e(a0)
  16D1E  move.w   #$2187, $a(a0)
  16D24  move.w   #$5c, $0(a0)
loc_16D2A:
  16D2A  rts

; ---- estado 5C: corpo_no_ar ----
; Rotina curta de apoio.
loc_16D2C:
  16D2C  btst.b   #$0, $1e(a0)
  16D32  beq.b    loc_16D4C
  16D34  andi.w   #$1, $e(a0)
  16D3A  ori.w    #$8, $e(a0)
  16D40  bclr.b   #$7, $1e(a0)
  16D46  move.w   #$2187, $a(a0)
loc_16D4C:
  16D4C  bsr.w    rotina_173F8
  16D50  tst.w    $4c(a0)
  16D54  bmi.b    loc_16DA4
  16D56  move.w   $44(a0), d0
  16D5A  add.w    $3c(a0), d0
  16D5E  cmpi.b   #$1, $cd(a0)
  16D64  beq.b    loc_16D6E
  16D66  cmpi.w   #$88, d0
  16D6A  bgt.b    loc_16D74
  16D6C  rts
loc_16D6E:
  16D6E  cmpi.w   #$64, d0
  16D72  bls.b    loc_16DA4
loc_16D74:
  16D74  bclr.b   #$5, $1e(a0)
  16D7A  move.l   #$342, d0
  16D80  jsr      som_poe_na_fila.l
  16D86  andi.w   #$1, $e(a0)
  16D8C  ori.w    #$34, $e(a0)
  16D92  bclr.b   #$7, $1e(a0)
  16D98  move.w   #$2187, $a(a0)
  16D9E  move.w   #$5e, $0(a0)
loc_16DA4:
  16DA4  rts

; ---- estado 5E: reserva_no_fundo ----
; Os outros assistem sentados no fundo, com a espada na mao (34, 36, 38). Quando o que luta cai, o proximo desce.
loc_16DA6:
  16DA6  btst.b   #$0, $1e(a0)
  16DAC  beq.b    loc_16DBA
  16DAE  andi.w   #$1, $e(a0)
  16DB4  ori.w    #$34, $e(a0)
loc_16DBA:
  16DBA  lea.l    $e100.w, a1
  16DBE  tst.w    $0(a1)
  16DC2  bne.w    loc_16E46
  16DC6  movea.l  a0, a2
  16DC8  move.w   #$3f, d0
  16DCC  clr.w    $ce(a0)
  16DD0  clr.w    $d0(a0)
  16DD4  neg.l    $4c(a0)
  16DD8  andi.w   #$1, $e(a0)
  16DDE  ori.w    #$38, $e(a0)
  16DE4  move.w   #$70, $0(a0)
loc_16DEA:
  16DEA  move.l   (a2)+, (a1)+
  16DEC  dbra     d0, loc_16DEA
  16DF0  lea.l    $e100.w, a0
  16DF4  lea.l    $e200.w, a2
  16DF8  tst.b    $cd(a0)
  16DFC  beq.b    loc_16E26
  16DFE  lea.l    $100(a2), a1
  16E02  movea.l  a2, a3
  16E04  move.w   #$3f, d0
loc_16E08:
  16E08  move.l   (a1)+, (a3)+
  16E0A  dbra     d0, loc_16E08
  16E0E  move.l   a0, -(a7)
  16E10  movea.l  a2, a0
  16E12  jsr      avanca_animacao.l
  16E18  movea.l  (a7)+, a0
  16E1A  bclr.b   #$2, $de(a0)
  16E20  lea.l    $100(a2), a2
  16E24  bra.b    loc_16E2C
loc_16E26:
  16E26  bset.b   #$2, $de(a0)
loc_16E2C:
  16E2C  clr.w    $0(a2)
  16E30  clr.b    $1e(a2)
  16E34  clr.b    $5b(a2)
  16E38  clr.b    $6f(a2)
  16E3C  clr.b    $5a(a2)
  16E40  clr.b    $58(a2)
  16E44  rts
loc_16E46:
  16E46  jsr      jogador1_vivo.l
  16E4C  bcs.b    loc_16E58
  16E4E  lea.l    $df00.w, a1
  16E52  bsr.w    rotina_16E78
  16E56  beq.b    loc_16E6A
loc_16E58:
  16E58  jsr      jogador2_vivo.l
  16E5E  bcs.b    loc_16E76
  16E60  lea.l    $e000.w, a1
  16E64  bsr.w    rotina_16E78
  16E68  bne.b    loc_16E76
loc_16E6A:
  16E6A  andi.w   #$1, $e(a0)
  16E70  ori.w    #$36, $e(a0)
loc_16E76:
  16E76  rts
rotina_16E78:
  16E78  cmpi.w   #$6, $0(a1)
  16E7E  beq.b    loc_16E88
  16E80  cmpi.w   #$a, $0(a1)
  16E86  bne.b    loc_16E94
loc_16E88:
  16E88  btst.b   #$2, $6f(a1)
  16E8E  bne.b    loc_16E94
  16E90  tst.w    $4c(a1)
loc_16E94:
  16E94  rts

; ---- estado 60: investida_gigante_a ----
; Fica azul e cresce (1C).
loc_1675C:
  1675C  lea.l    $16ada(pc), a1
  16760  lea.l    $fa20.w, a2
  16764  moveq    #$2, d0
  16766  jsr      rotina_2209C.l
  1676C  bcs.b    loc_16774
  1676E  bsr.w    rotina_17DE2
  16772  rts
loc_16774:
  16774  lea.l    $fa40.w, a1
  16778  lea.l    $fa20.w, a2
  1677C  jsr      copia_32_bytes.l
  16782  move.b   #$1, $f500.w
  16788  bclr.b   #$7, $58(a0)
  1678E  move.l   #$16068, $78(a0)
  16796  clr.b    $d4(a0)
  1679A  move.l   $40(a0), $f802.w
  167A0  move.l   $44(a0), $f806.w
  167A6  andi.w   #$1, $e(a0)
  167AC  ori.w    #$2, $e(a0)
  167B2  move.w   #$247a, $a(a0)
  167B8  bset.b   #$7, $1e(a0)
  167BE  btst.b   #$0, $f(a0)
  167C4  bne.w    loc_167E0
  167C8  andi.w   #$1, $e(a0)
  167CE  ori.w    #$1c, $e(a0)
  167D4  move.w   #$247a, $a(a0)
  167DA  bset.b   #$7, $1e(a0)
loc_167E0:
  167E0  move.b   #$1, $ba(a0)
  167E6  move.w   #$62, $0(a0)
loc_167EC:
  167EC  move.w   #$ffff, $10(a0)
  167F2  bsr.w    rotina_16904
  167F6  move.b   #$1, $d4(a0)
  167FC  rts

; ---- estado 62: investida_gigante_b ----
; Persegue ampliado; alinhado e a mais de 120 px, joga shurikens (4C, 50).
loc_167FE:
  167FE  jsr      rotina_22760.l
  16804  cmpi.w   #$8, d3
  16808  bhi.b    loc_16858
  1680A  cmpi.w   #$78, d2
  1680E  bcs.b    loc_16858
  16810  move.b   #$1, $c3(a0)
  16816  andi.w   #$1, $e(a0)
  1681C  ori.w    #$4c, $e(a0)
  16822  move.w   #$247a, $a(a0)
  16828  bset.b   #$7, $1e(a0)
  1682E  btst.b   #$0, $f(a0)
  16834  bne.w    loc_16850
  16838  andi.w   #$1, $e(a0)
  1683E  ori.w    #$50, $e(a0)
  16844  move.w   #$247a, $a(a0)
  1684A  bset.b   #$7, $1e(a0)
loc_16850:
  16850  move.w   #$66, $0(a0)
  16856  bra.b    loc_167EC
loc_16858:
  16858  tst.b    $d4(a0)
  1685C  bne.b    rotina_16862
  1685E  bsr.w    rotina_1699C
rotina_16862:
  16862  tst.b    $d4(a0)
  16866  bne.b    loc_16876
  16868  bsr.w    rotina_16904
  1686C  bcc.b    loc_16874
  1686E  move.b   #$1, $d4(a0)
loc_16874:
  16874  rts
loc_16876:
  16876  bsr.w    rotina_18194
  1687A  move.l   $f802.w, $f81c.w
  16880  move.l   $f806.w, $f820.w
  16886  clr.b    $d4(a0)
  1688A  rts

; ---- estado 64: investida_gigante_fim ----
; Volta ao tamanho normal.
loc_168DC:
  168DC  lea.l    $faa0.w, a1
  168E0  lea.l    $fa20.w, a2
  168E4  moveq    #$2, d0
  168E6  jsr      rotina_2209C.l
  168EC  bcc.b    loc_16902
  168EE  move.w   #$ffff, $10(a0)
  168F4  bclr.b   #$1, $1e(a0)
  168FA  clr.b    $ba(a0)
  168FE  bra.w    rotina_1594A
loc_16902:
  16902  rts
rotina_16904:
  16904  move.l   $12(a0), $f874.w
  1690A  move.w   $1c(a0), $f87c.w
  16910  bclr.b   #$1, $1e(a0)
  16916  jsr      avanca_animacao.l
  1691C  bset.b   #$1, $1e(a0)
  16922  bclr.b   #$5, $1e(a0)
  16928  beq.b    loc_16940
  1692A  move.l   #$16068, $78(a0)
  16932  move.l   $12(a0), $f878.w
  16938  move.w   $1c(a0), $f87e.w
  1693E  bra.b    loc_1695A
loc_16940:
  16940  move.w   $f81c.w, d0
  16944  cmp.w    $f802.w, d0
  16948  bne.b    loc_1695A
  1694A  move.w   $f820.w, d1
  1694E  cmp.w    $f806.w, d1
  16952  bne.b    loc_1695A
  16954  andi.w   #$fffe, sr
  16958  rts
loc_1695A:
  1695A  moveq    #$12, d1
  1695C  btst.b   #$0, $f(a0)
  16962  bne.w    loc_16968
  16966  moveq    #$20, d1
loc_16968:
  16968  move.w   $e(a0), d0
  1696C  andi.w   #$fffe, d0
  16970  cmpi.w   #$4c, d0
  16974  beq.b    loc_1698A
  16976  cmpi.w   #$50, d0
  1697A  beq.b    loc_1698A
  1697C  moveq    #$7, d1
  1697E  btst.b   #$0, $f(a0)
  16984  bne.w    loc_1698A
  16988  moveq    #$15, d1
loc_1698A:
  1698A  sub.w    $18(a0), d1
  1698E  move.w   d1, $f872.w
  16992  bsr.w    rotina_18094
  16996  ori.w    #$1, sr
  1699A  rts
rotina_1699C:
  1699C  jsr      rotina_22760.l
  169A2  move.w   $f710.w, d7
  169A6  addi.w   #$ffd0, d7
  169AA  cmp.w    $40(a0), d7
  169AE  bgt.w    loc_16A04
  169B2  move.w   $f710.w, d7
  169B6  addi.w   #$160, d7
  169BA  cmp.w    $40(a0), d7
  169BE  blt.w    loc_16A04
  169C2  cmpi.w   #$a0, d2
  169C6  bcc.b    loc_169F6
  169C8  move.w   #$a0, d4
  169CC  btst.b   #$0, $f(a0)
  169D2  beq.w    loc_169D8
  169D6  neg.w    d4
loc_169D8:
  169D8  move.w   $40(a2), d2
  169DC  add.w    d4, d2
  169DE  move.w   $44(a2), d3
  169E2  move.b   #$1, $f515.w
  169E8  jsr      rotina_22826.l
  169EE  jsr      rotina_22A10.l
  169F4  bra.b    loc_16A00
loc_169F6:
  169F6  moveq    #$0, d0
  169F8  btst.b   #$1, d1
  169FC  beq.b    loc_16A00
  169FE  moveq    #$8, d0
loc_16A00:
  16A00  bra.w    loc_16A4A
loc_16A04:
  16A04  clr.b    $f50b.w
  16A08  clr.b    $f50c.w
  16A0C  bset.b   #$1, $1e(a0)
  16A12  andi.w   #$1, $e(a0)
  16A18  ori.w    #$2, $e(a0)
  16A1E  move.w   #$247a, $a(a0)
  16A24  bset.b   #$7, $1e(a0)
  16A2A  move.w   #$64, $0(a0)
  16A30  clr.b    $c3(a0)
  16A34  lea.l    $16ada(pc), a1
  16A38  lea.l    $fa20.w, a2
  16A3C  jsr      copia_32_bytes.l
  16A42  move.b   #$1, $f500.w
  16A48  rts
loc_16A4A:
  16A4A  move.w   d0, $d2(a0)
  16A4E  move.w   #$20, $d6(a0)
  16A54  movea.l  $d8(a0), a1
  16A58  moveq    #$0, d1
  16A5A  move.w   $40(a1), d0
  16A5E  sub.w    $40(a0), d0
  16A62  bpl.b    loc_16A66
  16A64  moveq    #$1, d1
loc_16A66:
  16A66  move.w   $e(a1), d0
  16A6A  andi.w   #$1, d0
  16A6E  eor.w    d1, d0
  16A70  bne.b    loc_16A86
  16A72  move.w   $e(a1), d0
  16A76  andi.w   #$fffe, d0
  16A7A  cmpi.w   #$36, d0
  16A7E  bne.b    loc_16A86
  16A80  move.w   #$3c, $d6(a0)
loc_16A86:
  16A86  jsr      rotina_22866.l
  16A8C  move.l   $40(a0), $f802.w
  16A92  move.l   $44(a0), $f806.w
  16A98  move.l   $50(a0), d0
  16A9C  add.l    d0, $f802.w
  16AA0  move.l   $54(a0), d0
  16AA4  add.l    d0, $f806.w
  16AA8  clr.l    $50(a0)
  16AAC  clr.l    $54(a0)
  16AB0  rts

; ---- estado 66: investida_gigante_ataque ----
; Shurikens do corpo gigante.
loc_1688C:
  1688C  bsr.w    rotina_15C12
  16890  bcc.b    loc_168D8
  16892  clr.b    $f50b.w
  16896  clr.b    $f50c.w
  1689A  bset.b   #$1, $1e(a0)
  168A0  andi.w   #$1, $e(a0)
  168A6  ori.w    #$2, $e(a0)
  168AC  move.w   #$247a, $a(a0)
  168B2  bset.b   #$7, $1e(a0)
  168B8  move.w   #$64, $0(a0)
  168BE  clr.b    $c3(a0)
  168C2  lea.l    $16ada(pc), a1
  168C6  lea.l    $fa20.w, a2
  168CA  jsr      copia_32_bytes.l
  168D0  move.b   #$1, $f500.w
  168D6  rts
loc_168D8:
  168D8  bsr.b    rotina_16862
  168DA  rts

; ---- estado 68: assume_o_lugar ----
; Rotina curta de apoio.
loc_165A0:
  165A0  bsr.w    rotina_173F8
  165A4  bcc.b    loc_165B0
  165A6  andi.b   #$6f, $5a(a0)
  165AC  bra.w    rotina_1594A
loc_165B0:
  165B0  rts

; ---- estado 6A: cena_inicial_a ----
; Espera a tela acender.
loc_165B2:
  165B2  cmpi.w   #$40, $ff886a.l
  165BA  bne.b    loc_165E2
  165BC  moveq    #$0, d0
  165BE  moveq    #$c, d1
  165C0  bset.b   #$4, $c6(a0)
  165C6  bsr.w    rotina_17648
  165CA  addi.l   #$580000, $40(a2)
  165D2  move.w   #$64, $d0(a0)
  165D8  bsr.w    rotina_17CC4
  165DC  move.w   #$6c, $0(a0)
loc_165E2:
  165E2  rts

; ---- estado 6C: cena_inicial_b ----
; 100 quadros parado.
loc_165E4:
  165E4  subq.w   #$1, $d0(a0)
  165E8  bpl.b    loc_165FA
  165EA  clr.w    $d4(a0)
  165EE  move.w   #$6e, $0(a0)
  165F4  move.b   #$1, $f880.w
loc_165FA:
  165FA  rts

; ---- estado 6E: cena_inicial_c ----
; Caminha ampliado ate X = 168.
loc_165FC:
  165FC  cmpi.w   #$168, $40(a0)
  16602  bcs.b    loc_1663C
  16604  move.w   #$168, $d0(a0)
  1660A  move.w   #$1e0, $f802.w
  16610  move.w   #$a4, $f806.w
  16616  andi.w   #$1, $e(a0)
  1661C  ori.w    #$0, $e(a0)
  16622  move.w   #$247a, $a(a0)
  16628  bset.b   #$7, $1e(a0)
  1662E  andi.w   #$fffe, $e(a0)
  16634  move.w   #$4a, $0(a0)
  1663A  rts
loc_1663C:
  1663C  tst.w    $d4(a0)
  16640  bne.w    loc_166C8
  16644  move.l   $12(a0), $f874.w
  1664A  move.w   $1c(a0), $f87c.w
  16650  bclr.b   #$1, $1e(a0)
  16656  bset.b   #$4, $1e(a0)
  1665C  jsr      avanca_animacao.l
  16662  tst.b    $f880.w
  16666  beq.b    loc_16672
  16668  clr.b    $f880.w
  1666C  bclr.b   #$4, $1e(a0)
loc_16672:
  16672  bset.b   #$1, $1e(a0)
  16678  bclr.b   #$5, $1e(a0)
  1667E  beq.b    loc_1669A
loc_16680:
  16680  move.l   #$16068, $78(a0)
  16688  move.l   $12(a0), $f878.w
  1668E  move.w   $1c(a0), $f87e.w
  16694  move.l   $f802.w, $f81c.w
loc_1669A:
  1669A  moveq    #$7, d1
  1669C  sub.w    $18(a0), d1
  166A0  move.w   d1, $f872.w
  166A4  move.l   $40(a0), d0
  166A8  addi.l   #$48000, d0
  166AE  move.l   d0, $f802.w
  166B2  move.w   $f802.w, d0
  166B6  cmp.w    $f81c.w, d0
  166BA  bne.b    loc_16680
  166BC  bsr.w    rotina_18094
  166C0  move.w   #$1, $d4(a0)
  166C6  rts
loc_166C8:
  166C8  bsr.w    rotina_18194
  166CC  move.l   $40(a0), $f81c.w
  166D2  move.l   $44(a0), $f820.w
  166D8  clr.w    $d4(a0)
  166DC  bset.b   #$4, $1e(a0)
  166E2  rts

; ---- estado 70: desce_para_lutar ----
; 120 quadros invencivel.
loc_16E96:
  16E96  btst.b   #$0, $1e(a0)
  16E9C  beq.b    loc_16EC4
  16E9E  move.w   #$78, $5c(a0)
  16EA4  jsr      alvo_vulneravel_mais_proximo.l
  16EAA  bcs.b    loc_16EB2
  16EAC  jsr      rotina_21E5E.l
loc_16EB2:
  16EB2  andi.w   #$1, $e(a0)
  16EB8  ori.w    #$8, $e(a0)
  16EBE  move.w   #$68, $0(a0)
loc_16EC4:
  16EC4  rts

; ---- estado 72: corpo_correndo ----
; Cada corpo da corrida de clones (66): atravessa a tela a 18 px por quadro.
loc_15EB0:
  15EB0  jsr      rotina_25320.l
  15EB6  bsr.w    rotina_18C22
  15EBA  movea.w  $4(a4), a1
  15EBE  subq.b   #$1, $1(a4)
  15EC2  bpl.w    loc_15F32
  15EC6  clr.b    $1(a4)
  15ECA  subq.b   #$1, $0(a4)
  15ECE  bpl.b    loc_15EDC
  15ED0  jsr      rotina_222DE.l
  15ED6  addq.b   #$1, $bb(a1)
  15EDA  rts
loc_15EDC:
  15EDC  bclr.b   #$0, $b8(a1)
  15EE2  beq.b    loc_15EFA
  15EE4  move.l   #$ffee0000, $48(a0)
  15EEC  btst.b   #$0, $f(a0)
  15EF2  beq.w    loc_15EFA
  15EF6  neg.l    $48(a0)
loc_15EFA:
  15EFA  move.l   $8(a4), $54(a0)
  15F00  move.l   $48(a0), $50(a0)
  15F06  jsr      rotina_23102.l
  15F0C  movea.w  $4(a4), a1
  15F10  move.w   $40(a1), d0
  15F14  btst.b   #$0, $f(a0)
  15F1A  beq.w    loc_15F26
  15F1E  cmp.w    $40(a0), d0
  15F22  bcc.b    loc_15F32
  15F24  bra.b    loc_15F2C
loc_15F26:
  15F26  cmp.w    $40(a0), d0
  15F2A  bcs.b    loc_15F32
loc_15F2C:
  15F2C  move.w   $40(a1), $40(a0)
loc_15F32:
  15F32  bset.b   #$4, $1e(a0)
  15F38  move.w   $f608.w, d0
  15F3C  move.b   $6(a4), d1
  15F40  and.b    d1, d0
  15F42  bne.b    loc_15F4A
  15F44  bclr.b   #$4, $1e(a0)
loc_15F4A:
  15F4A  rts

; ---- estado 74: fim_do_ataque_duplo ----
; Rotina curta de apoio.
loc_16388:
  16388  subq.w   #$1, $d0(a0)
  1638C  bpl.b    loc_1639C
  1638E  clr.w    $d0(a0)
  16392  move.w   #$4, $30(a0)
  16398  bra.w    rotina_1594A
loc_1639C:
  1639C  rts

; ---- estado 76: fala_final_e_explode ----
; 6 passos: faz sinais com as maos (4E), treme, som 242 e desmonta.
loc_16EC6:
  16EC6  move.w   $ce(a0), d0
  16ECA  move.w   $16ed2(pc, d0.w), d0
  16ECE  jmp      $16ed2(pc, d0.w)
  16ED2  dc       000c 001e 005a 0096 00b4 00c6
loc_16EDE:
  16EDE  move.b   #$1, $f508.w
  16EE4  move.w   #$78, $d0(a0)
  16EEA  addq.w   #$2, $ce(a0)
  16EEE  rts
loc_16EF0:
  16EF0  subq.w   #$1, $d0(a0)
  16EF4  bpl.b    loc_16F2A
  16EF6  addq.w   #$2, $ce(a0)
  16EFA  move.w   #$5a, $d0(a0)
  16F00  move.l   #$ff0242, d0
  16F06  jsr      som_poe_na_fila.l
  16F0C  move.w   #$6e, $f67a.w
  16F12  move.w   #$0, $f67c.w
  16F18  andi.w   #$1, $e(a0)
  16F1E  ori.w    #$4e, $e(a0)
  16F24  bset.b   #$1, $1e(a0)
loc_16F2A:
  16F2A  rts
loc_16F2C:
  16F2C  subq.w   #$1, $d0(a0)
  16F30  bpl.b    loc_16F66
  16F32  addq.w   #$2, $ce(a0)
  16F36  movea.w  a0, a3
  16F38  lea.l    $e700.w, a2
  16F3C  move.w   #$4, d2
  16F40  moveq    #$0, d0
loc_16F42:
  16F42  tst.w    $0(a2)
  16F46  beq.b    loc_16F5C
  16F48  movea.w  a2, a0
  16F4A  jsr      rotina_22654.l
  16F50  move.l   #$ff0230, d0
  16F56  jsr      som_poe_na_fila.l
loc_16F5C:
  16F5C  lea.l    $80(a2), a2
  16F60  dbra     d2, loc_16F42
  16F64  movea.w  a3, a0
loc_16F66:
  16F66  rts
loc_16F68:
  16F68  addq.w   #$1, $f67a.w
  16F6C  bsr.w    rotina_18D0E
  16F70  cmpi.w   #$5, d0
  16F74  bne.b    loc_16F84
  16F76  addq.w   #$2, $ce(a0)
  16F7A  bclr.b   #$1, $1e(a0)
  16F80  subq.w   #$1, $f67a.w
loc_16F84:
  16F84  rts
loc_16F86:
  16F86  btst.b   #$0, $1e(a0)
  16F8C  beq.b    loc_16F96
  16F8E  clr.w    $f676.w
  16F92  addq.w   #$2, $ce(a0)
loc_16F96:
  16F96  rts
loc_16F98:
  16F98  bsr.w    rotina_17318
  16F9C  bsr.w    rotina_17344
  16FA0  jsr      rotina_2238E.l
  16FA6  rts

; ---- estado 78: bolas_de_fogo_do_fim ----
; Objeto 92: cinco bolas de fogo (54 a 5C) saem do corpo em direcoes diferentes (0x17344).
loc_16FA8:
  16FA8  cmpi.w   #$ffc0, $44(a0)
  16FAE  ble.b    loc_16FD0
  16FB0  move.w   $f710.w, d7
  16FB4  addi.w   #$ffc0, d7
  16FB8  cmp.w    $40(a0), d7
  16FBC  bgt.w    loc_16FD0
  16FC0  move.w   $f710.w, d7
  16FC4  addi.w   #$180, d7
  16FC8  cmp.w    $40(a0), d7
  16FCC  bge.w    loc_16FE0
loc_16FD0:
  16FD0  movea.w  $7a(a0), a2
  16FD4  addq.w   #$1, $cc(a2)
  16FD8  jsr      rotina_222DE.l
  16FDE  rts
loc_16FE0:
  16FE0  move.l   $48(a0), $50(a0)
  16FE6  move.l   $4c(a0), $54(a0)
  16FEC  rts

; ---- estado 7A: corpo_que_some ----
; Copia parada do corpo na cena final.
loc_16FEE:
  16FEE  move.w   $ce(a0), d0
  16FF2  move.w   $16ffa(pc, d0.w), d0
  16FF6  jmp      $16ffa(pc, d0.w)
  16FFA  dc       0006 0032 004c
loc_17000:
  17000  subq.w   #$1, $f676.w
  17004  bpl.b    loc_17018
  17006  move.w   #$18, $f676.w
  1700C  move.l   #$ff0230, d0
  17012  jsr      som_poe_na_fila.l
loc_17018:
  17018  cmpi.w   #$5, $cc(a0)
  1701E  bne.b    loc_1702A
  17020  addq.w   #$2, $ce(a0)
  17024  move.w   #$46, $d0(a0)
loc_1702A:
  1702A  rts
loc_1702C:
  1702C  subq.w   #$1, $d0(a0)
  17030  bpl.b    loc_17044
  17032  move.b   #$1, $ff8816.l
  1703A  addq.w   #$2, $ce(a0)
  1703E  move.w   #$46, $d0(a0)
loc_17044:
  17044  rts
loc_17046:
  17046  subq.w   #$1, $d0(a0)
  1704A  bpl.b    loc_17058
  1704C  move.b   #$1, $f60d.w
  17052  jsr      rotina_222DE.l
loc_17058:
  17058  rts

; ---- estado 7C: rastro_da_investida ----
; Copia do corpo 32 px atras; some quando ele sai do estado 26.
loc_1705A:
  1705A  movea.w  $b2(a0), a2
  1705E  cmpi.w   #$26, $0(a2)
  17064  bne.b    loc_17086
  17066  move.w   $40(a2), $40(a0)
  1706C  move.w   $38(a0), d0
  17070  add.w    d0, $40(a0)
  17074  move.w   $f624.w, d0
  17078  lea.l    $de00.w, a1
  1707C  move.w   a0, (a1, d0.w)
  17080  addq.w   #$2, $f624.w
  17084  rts
loc_17086:
  17086  jsr      rotina_222DE.l
  1708C  rts

; ---- estado 7E: apaga ----
; Rotina curta de apoio.
loc_170C8:
  170C8  move.w   $ce(a0), d0
  170CC  move.w   $170d4(pc, d0.w), d0
  170D0  jmp      $170d4(pc, d0.w)
  170D4  dc       0006 003c 01ea
loc_170DA:
  170DA  andi.w   #$1, $e(a0)
  170E0  ori.w    #$1e, $e(a0)
  170E6  move.w   #$1ef, d0
  170EA  lea.l    $158426.l, a1
  170F0  lea.l    $a900.w, a2
loc_170F4:
  170F4  move.l   (a1)+, (a2)+
  170F6  dbra     d0, loc_170F4
  170FA  move.w   #$43, $d0(a0)
  17100  clr.w    $d4(a0)
  17104  addq.w   #$2, $ce(a0)
  17108  move.w   #$1e, $68(a0)
  1710E  rts
loc_17110:
  17110  subq.w   #$1, $68(a0)
  17114  bpl.w    loc_17168
  17118  clr.w    $68(a0)
  1711C  lea.l    $a900.w, a3
  17120  lea.l    $1722e(pc), a4
  17124  move.w   $d0(a0), d1
  17128  subq.w   #$1, d1
  1712A  moveq    #$3, d6
loc_1712C:
  1712C  lea.l    $10(a4), a4
  17130  addq.w   #$1, d1
  17132  bmi.w    loc_1714C
  17136  moveq    #$3, d0
  17138  jsr      aleatorio_ate.l
  1713E  lsl.w    #$3, d0
  17140  move.l   (a4, d0.w), d4
  17144  move.l   $4(a4, d0.w), d5
  17148  bsr.w    rotina_17170
loc_1714C:
  1714C  dbra     d6, loc_1712C
  17150  addq.w   #$1, d1
  17152  bmi.w    loc_1716A
  17156  moveq    #$0, d4
  17158  moveq    #$0, d5
  1715A  bsr.w    rotina_17170
  1715E  subq.w   #$1, $d0(a0)
  17162  bset.b   #$5, $1e(a0)
loc_17168:
  17168  rts
loc_1716A:
  1716A  addq.w   #$2, $ce(a0)
  1716E  rts
rotina_17170:
  17170  move.w   d1, d2
  17172  move.w   d1, d3
  17174  andi.w   #$7, d2
  17178  lsl.w    #$2, d2
  1717A  lsr.w    #$3, d3
  1717C  add.w    d3, d3
  1717E  move.w   $1719c(pc, d3.w), d3
  17182  lea.l    $1719c(pc, d3.w), a1
loc_17186:
  17186  move.w   (a1)+, d7
  17188  bmi.w    loc_1719A
  1718C  lsl.w    #$5, d7
  1718E  add.w    d2, d7
  17190  and.l    d4, (a3, d7.w)
  17194  or.l     d5, (a3, d7.w)
  17198  bra.b    loc_17186
loc_1719A:
  1719A  rts
  1719C  dc       009c 0096 008e 0084 0074 0062 004a 0030 0014 ffff 003d 0036 0038 003a 003c 001b
  171BC  dc       001f 0023 0027 002b 002e 0031 0034 ffff 0035 0037 0039 003b 001a 001e 0022 0026
  171DC  dc       002a 002d 0030 0033 ffff 0011 0014 0017 0019 001d 0021 0025 0029 002c 002f 0032
  171FC  dc       ffff 0010 0013 0016 0018 001c 0020 0024 0028 ffff 000f 0012 0015 0008 000a 000c
  1721C  dc       000e ffff 0007 0009 000b 000d ffff 0004 0005 0006 ffff 0001 0003 ffff 0000 0002
  1723C  dc       ffff ffff fff0 0000 000b ffff f0ff 0000 0b00 fff0 ffff 000b 0000 f0ff ffff 0b00
  1725C  dc       0000 fff0 fff0 000b 000b ff0f ff0f 00b0 00b0 f0ff f0ff 0b00 0b00 0fff 0fff b000
  1727C  dc       b000 f0f0 f0f0 0b0b 0b0b 0f0f 0f0f b0b0 b0b0 f0f0 f0f0 0b0b 0b0b 0f0f 0f0f b0b0
  1729C  dc       b0b0 0000 00f0 bbbb bb0b 0000 f000 bbbb 0bbb 00f0 0000 bb0b bbbb f000 0000 0bbb
  172BC  dc       bbbb
loc_172BE:
  172BE  jsr      rotina_222DE.l
  172C4  rts
rotina_172C6:
  172C6  moveq    #$1, d1
loc_172C8:
  172C8  jsr      rotina_23168.l
  172CE  bcs.w    loc_17312
  172D2  moveq    #$3f, d0
  172D4  movea.l  a0, a1
  172D6  movea.l  a2, a3
loc_172D8:
  172D8  move.l   (a1)+, (a3)+
  172DA  dbra     d0, loc_172D8
  172DE  move.w   #$7c, $0(a2)
  172E4  addq.w   #$1, $44(a2)
  172E8  bclr.b   #$4, $1e(a2)
  172EE  bset.b   #$3, $58(a2)
  172F4  move.w   #$1509, $62(a2)
  172FA  move.w   a0, $b2(a2)
  172FE  move.w   d1, d2
  17300  add.w    d2, d2
  17302  move.w   $17314(pc, d2.w), d2
  17306  move.w   d2, $38(a2)
  1730A  add.w    d2, $40(a2)
  1730E  dbra     d1, loc_172C8
loc_17312:
  17312  rts
  17314  dc       ffe0 0000
rotina_17318:
  17318  jsr      rotina_23168.l
  1731E  bcs.w    loc_17342
  17322  moveq    #$3f, d0
  17324  movea.l  a0, a1
  17326  movea.l  a2, a3
loc_17328:
  17328  move.l   (a1)+, (a3)+
  1732A  dbra     d0, loc_17328
  1732E  move.w   #$7a, $0(a2)
  17334  bclr.b   #$4, $1e(a2)
  1733A  clr.w    $cc(a2)
  1733E  clr.w    $ce(a2)
loc_17342:
  17342  rts
rotina_17344:
  17344  movea.l  a2, a1
  17346  moveq    #$4, d0
  17348  moveq    #$0, d1
  1734A  moveq    #$0, d2
loc_1734C:
  1734C  jsr      aloca_item.l
  17352  bcs.w    loc_173B0
  17356  move.w   a1, $7a(a2)
  1735A  move.w   #$92, $c(a2)
  17360  move.w   #$78, $0(a2)
  17366  ori.b    #$1c, $1e(a2)
  1736C  bclr.b   #$7, $1e(a2)
  17372  bset.b   #$7, $5a(a2)
  17378  move.l   $40(a0), $40(a2)
  1737E  move.l   $44(a0), $44(a2)
  17384  move.w   #$2187, $a(a2)
  1738A  move.w   #$ffff, $10(a2)
  17390  move.w   #$4, $30(a2)
  17396  move.w   $173b2(pc, d1.w), $e(a2)
  1739C  move.l   $173d0(pc, d2.w), $48(a2)
  173A2  move.l   $173e4(pc, d2.w), $4c(a2)
  173A8  addq.w   #$2, d1
  173AA  addq.w   #$4, d2
  173AC  dbra     d0, loc_1734C
loc_173B0:
  173B0  rts
  173B2  dc       005a 005c 0054 0058 0056 ffe8 ffe8 0000 0018 0018 ffe8 ffd0 ffc0 ffd0 ffe8 fffb
  173D2  dc       8000 fffc 8000 0000 0000 0003 8000 0004 8000 0000 0000 fffc 8000 fffb 8000 fffc
  173F2  dc       8000 0000 0000
rotina_173F8:
  173F8  move.l   $48(a0), $50(a0)
  173FE  move.l   $bc(a0), $54(a0)
  17404  move.l   $50(a0), $ae(a0)
  1740A  move.l   $4c(a0), d0
  1740E  addi.l   #$4000, $4c(a0)
  17416  add.l    d0, $3c(a0)
  1741A  bmi.b    loc_17436
  1741C  clr.l    $3c(a0)
  17420  clr.l    $ae(a0)
  17424  clr.l    $bc(a0)
  17428  clr.l    $48(a0)
  1742C  clr.l    $4c(a0)
  17430  ori.w    #$1, sr
  17434  rts
loc_17436:
  17436  andi.w   #$fffe, sr
  1743A  rts
rotina_1743C:
  1743C  move.l   $48(a0), $50(a0)
  17442  move.l   $4c(a0), d0
  17446  addi.l   #$4000, $4c(a0)
  1744E  add.l    d0, $3c(a0)
  17452  bmi.b    loc_17466
  17454  clr.l    $3c(a0)
  17458  clr.l    $48(a0)
  1745C  clr.l    $4c(a0)
  17460  ori.w    #$1, sr
  17464  rts
loc_17466:
  17466  andi.w   #$fffe, sr
  1746A  rts
rotina_1746C:
  1746C  btst.b   #$6, $c6(a0)
  17472  bne.b    loc_1747A
  17474  jsr      rotina_21E28.l
loc_1747A:
  1747A  clr.w    $ce(a0)
  1747E  clr.l    $3c(a0)
  17482  move.l   (a1)+, $48(a0)
  17486  move.l   (a1)+, $4c(a0)
  1748A  move.l   (a1)+, $bc(a0)
  1748E  btst.b   #$5, $c6(a0)
  17494  beq.b    loc_1749E
  17496  addi.l   #$ffff8000, $48(a0)
loc_1749E:
  1749E  btst.b   #$0, $f(a0)
  174A4  beq.w    loc_174AC
  174A8  neg.l    $48(a0)
loc_174AC:
  174AC  rts
rotina_174AE:
  174AE  clr.w    $ce(a0)
  174B2  clr.l    $3c(a0)
  174B6  move.l   (a1)+, $48(a0)
  174BA  move.l   (a1)+, $4c(a0)
  174BE  btst.b   #$0, $f(a0)
  174C4  beq.w    loc_174CC
  174C8  neg.l    $48(a0)
loc_174CC:
  174CC  rts
rotina_174CE:
  174CE  move.w   $f710.w, d7
  174D2  addi.w   #$40, d7
  174D6  cmp.w    $40(a0), d7
  174DA  blt.w    loc_174E2
  174DE  moveq    #$0, d1
  174E0  bra.b    loc_17508
loc_174E2:
  174E2  move.w   $f710.w, d7
  174E6  addi.w   #$40, d7
  174EA  cmp.w    $40(a0), d7
  174EE  bgt.w    loc_17506
  174F2  move.w   $f710.w, d7
  174F6  addi.w   #$100, d7
  174FA  cmp.w    $40(a0), d7
  174FE  blt.w    loc_17506
  17502  moveq    #$1, d1
  17504  bra.b    loc_17508
loc_17506:
  17506  moveq    #$2, d1
loc_17508:
  17508  cmpi.w   #$b8, $44(a0)
  1750E  ble.w    loc_1752C
  17512  cmpi.w   #$b8, $44(a0)
  17518  blt.w    loc_1752A
  1751C  cmpi.w   #$e8, $44(a0)
  17522  bgt.w    loc_1752A
  17526  addq.w   #$3, d1
  17528  bra.b    loc_1752C
loc_1752A:
  1752A  addq.w   #$6, d1
loc_1752C:
  1752C  moveq    #$8, d0
  1752E  jsr      aleatorio_ate.l
  17534  lea.l    $1756c(pc), a1
  17538  moveq    #$0, d3
  1753A  lsl.w    #$3, d1
loc_1753C:
  1753C  add.w    d0, d1
  1753E  move.b   (a1, d1.w), d3
  17542  move.b   $c7(a0), d2
  17546  cmpi.b   #$8, d2
  1754A  beq.b    loc_1755C
  1754C  cmp.b    d3, d2
  1754E  bne.b    loc_1755C
  17550  addq.w   #$1, d0
  17552  cmpi.w   #$8, d0
  17556  bne.b    loc_1753C
  17558  moveq    #$0, d0
  1755A  bra.b    loc_1753C
loc_1755C:
  1755C  move.w   d3, $d2(a0)
  17560  addq.w   #$4, d3
  17562  andi.w   #$7, d3
  17566  move.b   d3, $c7(a0)
  1756A  rts
  1756C  dc       0203 0203 0404 0203 0405 0203 0405 0603 0405 0605 0405 0606 0001 0203 0401 0203
  1758C  dc       0001 0203 0405 0607 0005 0607 0405 0607 0001 0202 0001 0102 0001 0207 0600 0107
  175AC  dc       0006 0607 0007 0607
rotina_175B4:
  175B4  move.w   $d2(a0), d0
  175B8  lsl.w    #$3, d0
  175BA  move.l   $175c8(pc, d0.w), $48(a0)
  175C0  move.l   $175cc(pc, d0.w), $bc(a0)
  175C6  rts
  175C8  dc       0000 0000 ffff 6000 0000 e000 ffff 9000 0001 4000 0000 0000 0000 d000 0000 6000
  175E8  dc       0000 0000 0000 a000 ffff 2000 0000 7000 fffe c000 0000 0000 ffff 2000 ffff 6000
  17608  dc       0000 0000 fffe c000 0001 c000 ffff 2000 0002 8000 0000 0000 0001 a000 0000 c000
  17628  dc       0000 0000 0001 4000 fffe 4000 0000 e000 fffd 8000 0000 0000 fffe 4000 ffff 2000
rotina_17648:
  17648  jsr      aloca_efeito.l
  1764E  bcs.w    loc_1773C
  17652  clr.l    $2(a2)
  17656  clr.l    $6(a2)
  1765A  clr.l    $38(a2)
  1765E  move.w   #$92, $c(a2)
  17664  move.w   #$1e, $0(a2)
  1766A  move.w   #$60, $e(a2)
  17670  move.l   $3c(a0), $3c(a2)
  17676  subi.l   #$400000, $3c(a2)
  1767E  move.l   $40(a0), $40(a2)
  17684  move.l   $44(a0), $44(a2)
  1768A  moveq    #$0, d3
  1768C  move.l   #$58000, $4c(a2)
  17694  btst.b   #$4, $c6(a0)
  1769A  beq.b    loc_176CA
  1769C  move.w   #$5e, $e(a2)
  176A2  tst.b    $ba(a0)
  176A6  beq.b    loc_176B8
  176A8  move.w   d1, d3
  176AA  subi.w   #$10, d3
  176AE  lsr.w    #$1, d3
  176B0  addi.w   #$6a, d3
  176B4  move.w   d3, $e(a2)
loc_176B8:
  176B8  addi.l   #$100000, $3c(a2)
  176C0  move.l   #$ffa80000, d3
  176C6  clr.l    $4c(a2)
loc_176CA:
  176CA  move.w   $e(a0), d2
  176CE  andi.w   #$1, d2
  176D2  or.w     d2, $e(a2)
  176D6  ori.b    #$14, $1e(a2)
  176DC  bclr.b   #$7, $1e(a2)
  176E2  bset.b   #$4, $5b(a2)
  176E8  move.w   #$187, $a(a2)
  176EE  move.w   #$ffff, $10(a2)
  176F4  move.w   #$4, $30(a2)
  176FA  move.l   $1775a(pc, d1.w), $74(a2)
  17700  move.l   $1773e(pc, d1.w), $48(a2)
  17706  btst.b   #$0, $f(a0)
  1770C  beq.w    loc_17716
  17710  neg.l    $48(a2)
  17714  neg.l    d3
loc_17716:
  17716  move.l   $40(a2), d2
  1771A  add.l    d3, d2
  1771C  move.l   d2, $40(a2)
  17720  cmpi.w   #$10, d1
  17724  bls.b    loc_17736
  17726  moveq    #$f0, d3
  17728  cmpi.w   #$18, d1
  1772C  beq.b    loc_17732
  1772E  addi.w   #$20, d3
loc_17732:
  17732  add.w    d3, $44(a2)
loc_17736:
  17736  addq.w   #$4, d1
  17738  dbra     d0, rotina_17648
loc_1773C:
  1773C  rts
  1773E  dc       fffc 0000 fff8 0000 fff4 0000 fff4 0000 fff9 0000 fffc 0000 fffc 0000 0000 0000
  1775E  dc       0000 0000 0000 0000 0000 0000 0000 0000 0001 e000 fffe
loc_17774:
  17774  move.l   d0, d0
  17776  move.w   $d2(a0), d0
  1777A  move.w   d0, d1
  1777C  lsl.w    #$2, d1
  1777E  lsl.w    #$3, d0
  17780  add.w    d1, d0
  17782  move.l   $17796(pc, d0.w), $48(a0)
  17788  move.l   $1779a(pc, d0.w), $bc(a0)
  1778E  move.l   $1779e(pc, d0.w), $c8(a0)
  17794  rts
  17796  dc       0000 0000 0000 0000 0000 0000 0004 0000 0000 0000 ffff c000 0004 0000 0000 0000
  177B6  dc       ffff c000 0004 0000 0000 0000 ffff c000 0000 0000 0000 0000 0000 0000 fffc 0000
  177D6  dc       0000 0000 0000 4000 fffc 0000 0000 0000 0000 4000 fffc 0000 0000 0000 0000 4000
rotina_177F6:
  177F6  moveq    #$0, d3
loc_177F8:
  177F8  jsr      aloca_efeito.l
  177FE  bcs.b    loc_17850
  17800  lea.l    $0(a0), a3
  17804  lea.l    $0(a2), a4
  17808  moveq    #$1f, d0
loc_1780A:
  1780A  move.l   (a3)+, (a4)+
  1780C  dbra     d0, loc_1780A
  17810  bsr.w    rotina_18C2A
  17814  move.w   d2, $0(a2)
  17818  andi.w   #$1, $e(a2)
  1781E  ori.w    #$66, $e(a2)
  17824  bclr.b   #$7, $1e(a2)
  1782A  move.b   $d1(a0), $0(a4)
  17830  move.l   $bc(a0), $8(a4)
  17836  addq.b   #$1, $f800.w
  1783A  move.b   $17854(pc, d3.w), $1(a4)
  17840  move.w   a0, $4(a4)
  17844  move.b   $17852(pc, d3.w), $6(a4)
  1784A  addq.w   #$1, d3
  1784C  dbra     d1, loc_177F8
loc_17850:
  17850  rts
  17852  dc       0701 0408
rotina_17856:
  17856  moveq    #$0, d0
  17858  move.b   $b9(a0), d0
  1785C  andi.w   #$fffe, d0
  17860  lsl.w    #$4, d0
  17862  lea.l    $1788c(pc, d0.w), a2
  17866  lea.l    $fa20.w, a1
  1786A  move.w   #$7, d0
loc_1786E:
  1786E  move.l   (a2)+, (a1)+
  17870  dbra     d0, loc_1786E
  17874  move.b   #$1, $f500.w
  1787A  addq.b   #$1, $b9(a0)
  1787E  cmpi.b   #$6, $b9(a0)
  17884  bne.b    loc_1788A
  17886  clr.b    $b9(a0)
loc_1788A:
  1788A  rts
  1788C  dc       0000 0eee 06ae 026a 0026 0844 00ce 006e 002e 000a 0006 0c6a 080a 0404 0222 0000
  178AC  dc       0000 0eee 0eee 08ce 08ac 00ee 0cee 0aee 00ee 0268 0248 0aee 00ce 04ac 0446 0224
  178CC  dc       0000 0eee 0ace 06ac 046a 04a8 06ce 04ae 008e 0248 0028 0aac 046c 0448 0244 0022
rotina_178EC:
  178EC  lea.l    $eb80.w, a2
  178F0  moveq    #$c, d0
loc_178F2:
  178F2  cmpi.w   #$40, $c(a2)
  178F8  bne.b    loc_17908
  178FA  btst.b   #$1, $1e(a0)
  17900  beq.b    loc_17908
  17902  bset.b   #$1, $1e(a0)
loc_17908:
  17908  lea.l    $100(a2), a2
  1790C  dbra     d0, loc_178F2
  17910  rts
rotina_17912:
  17912  move.w   $acfe.w, d0
  17916  cmpi.w   #$6, d0
  1791A  bne.w    loc_17924
  1791E  ori.w    #$1, sr
  17922  rts
loc_17924:
  17924  addq.w   #$1, $acfe.w
  17928  bset.b   #$5, $1e(a0)
  1792E  lea.l    $17a42(pc), a1
loc_17932:
  17932  moveq    #$0, d7
  17934  move.b   (a1)+, d7
  17936  beq.w    loc_179B6
  1793A  moveq    #$0, d6
  1793C  cmpi.w   #$26, d7
  17940  beq.b    loc_17944
  17942  moveq    #$3, d6
loc_17944:
  17944  move.w   d7, d0
  17946  lsl.w    #$5, d0
  17948  lea.l    $ff5800.l, a2
  1794E  lea.l    (a2, d0.w), a2
  17952  lea.l    $2(a2), a3
  17956  moveq    #$4, d0
loc_17958:
  17958  movea.l  a2, a4
  1795A  movea.l  a3, a5
  1795C  moveq    #$7, d1
loc_1795E:
  1795E  move.w   $0(a4), (a5)
  17962  lea.l    $4(a4), a4
  17966  lea.l    $4(a5), a5
  1796A  dbra     d1, loc_1795E
  1796E  btst.b   #$0, d0
  17972  bne.b    loc_17988
  17974  lea.l    -$1e(a2), a2
  17978  cmpi.w   #$26, d7
  1797C  beq.b    loc_17982
  1797E  lea.l    -$60(a2), a2
loc_17982:
  17982  lea.l    -$2(a3), a3
  17986  bra.b    loc_1799A
loc_17988:
  17988  lea.l    -$2(a2), a2
  1798C  lea.l    -$1e(a3), a3
  17990  cmpi.w   #$26, d7
  17994  beq.b    loc_1799A
  17996  lea.l    -$60(a3), a3
loc_1799A:
  1799A  dbra     d0, loc_17958
  1799E  moveq    #$7, d1
loc_179A0:
  179A0  move.w   #$0, (a3)
  179A4  lea.l    $4(a3), a3
  179A8  dbra     d1, loc_179A0
  179AC  addq.w   #$1, d7
  179AE  dbra     d6, loc_17944
  179B2  bra.w    loc_17932
loc_179B6:
  179B6  lea.l    $17a48(pc), a1
loc_179BA:
  179BA  moveq    #$0, d7
  179BC  move.b   (a1)+, d7
  179BE  bne.w    loc_179C8
  179C2  andi.w   #$fffe, sr
  179C6  rts
loc_179C8:
  179C8  moveq    #$0, d6
  179CA  cmpi.w   #$4b, d7
  179CE  beq.b    loc_179D2
  179D0  moveq    #$3, d6
loc_179D2:
  179D2  move.w   d7, d0
  179D4  lsl.w    #$5, d0
  179D6  lea.l    $ff5800.l, a2
  179DC  lea.l    (a2, d0.w), a2
  179E0  lea.l    $2(a2), a3
  179E4  moveq    #$4, d0
loc_179E6:
  179E6  movea.l  a2, a4
  179E8  movea.l  a3, a5
  179EA  moveq    #$7, d1
loc_179EC:
  179EC  move.w   (a5), (a4)
  179EE  lea.l    $4(a4), a4
  179F2  lea.l    $4(a5), a5
  179F6  dbra     d1, loc_179EC
  179FA  btst.b   #$0, d0
  179FE  beq.b    loc_17A14
  17A00  lea.l    $1e(a2), a2
  17A04  cmpi.w   #$4b, d7
  17A08  beq.b    loc_17A0E
  17A0A  lea.l    $60(a2), a2
loc_17A0E:
  17A0E  lea.l    $2(a3), a3
  17A12  bra.b    loc_17A26
loc_17A14:
  17A14  lea.l    $2(a2), a2
  17A18  lea.l    $1e(a3), a3
  17A1C  cmpi.w   #$4b, d7
  17A20  beq.b    loc_17A26
  17A22  lea.l    $60(a3), a3
loc_17A26:
  17A26  dbra     d0, loc_179E6
  17A2A  moveq    #$7, d1
loc_17A2C:
  17A2C  move.w   #$0, (a2)
  17A30  lea.l    $4(a2), a2
  17A34  dbra     d1, loc_17A2C
  17A38  addq.w   #$1, d7
  17A3A  dbra     d6, loc_179D2
  17A3E  bra.w    loc_179BA
  17A42  dc       0814 2026 0000 2733 3f4b 0000
rotina_17A4E:
  17A4E  move.w   $acfe.w, d0
  17A52  cmpi.w   #$6, d0
  17A56  bne.w    loc_17A60
  17A5A  ori.w    #$1, sr
  17A5E  rts
loc_17A60:
  17A60  lea.l    $17bba(pc), a1
  17A64  move.w   d0, d1
  17A66  lsl.w    #$2, d0
  17A68  lea.l    (a1, d0.w), a1
  17A6C  lea.l    $17bd2(pc), a2
  17A70  moveq    #$3, d0
loc_17A72:
  17A72  moveq    #$0, d7
  17A74  moveq    #$0, d6
  17A76  move.b   (a1)+, d7
  17A78  move.b   (a2)+, d6
  17A7A  moveq    #$0, d5
  17A7C  cmpi.w   #$24, d7
  17A80  bcc.b    loc_17A84
  17A82  moveq    #$3, d5
loc_17A84:
  17A84  moveq    #$0, d3
  17A86  move.w   d1, d4
  17A88  move.w   d6, d2
  17A8A  lsl.w    #$5, d2
  17A8C  lea.l    $15a5a6.l, a3
  17A92  lea.l    (a3, d2.w), a3
  17A96  move.w   d7, d2
  17A98  lsl.w    #$5, d2
  17A9A  lea.l    $ff5800.l, a4
  17AA0  lea.l    (a4, d2.w), a4
  17AA4  btst.b   #$0, d1
  17AA8  bne.b    loc_17AAC
  17AAA  addq.l   #$2, a4
loc_17AAC:
  17AAC  movea.l  a3, a5
  17AAE  movea.l  a4, a6
  17AB0  moveq    #$7, d2
loc_17AB2:
  17AB2  move.w   (a5), (a6)
  17AB4  lea.l    $4(a5), a5
  17AB8  lea.l    $4(a6), a6
  17ABC  dbra     d2, loc_17AB2
  17AC0  btst.b   #$0, d3
  17AC4  bne.b    loc_17ACC
  17AC6  lea.l    $2(a3), a3
  17ACA  bra.b    loc_17ADA
loc_17ACC:
  17ACC  lea.l    $1e(a3), a3
  17AD0  cmpi.w   #$24, d7
  17AD4  bcc.b    loc_17ADA
  17AD6  lea.l    $60(a3), a3
loc_17ADA:
  17ADA  btst.b   #$0, d4
  17ADE  bne.b    loc_17AF0
  17AE0  lea.l    $1e(a4), a4
  17AE4  cmpi.w   #$24, d7
  17AE8  bcc.b    loc_17AF4
  17AEA  lea.l    $60(a4), a4
  17AEE  bra.b    loc_17AF4
loc_17AF0:
  17AF0  lea.l    $2(a4), a4
loc_17AF4:
  17AF4  addq.w   #$1, d3
  17AF6  dbra     d4, loc_17AAC
  17AFA  addq.w   #$1, d6
  17AFC  addq.w   #$1, d7
  17AFE  dbra     d5, loc_17A84
  17B02  dbra     d0, loc_17A72
  17B06  move.w   $acfe.w, d0
  17B0A  addq.w   #$1, $acfe.w
  17B0E  lea.l    $17bd6(pc), a1
  17B12  move.w   d0, d1
  17B14  lsl.w    #$2, d0
  17B16  lea.l    (a1, d0.w), a1
  17B1A  lea.l    $17bee(pc), a2
  17B1E  moveq    #$3, d0
loc_17B20:
  17B20  moveq    #$0, d7
  17B22  moveq    #$0, d6
  17B24  move.b   (a2)+, d7
  17B26  move.b   (a1)+, d6
  17B28  moveq    #$0, d5
  17B2A  cmpi.w   #$4b, d7
  17B2E  bcc.b    loc_17B32
  17B30  moveq    #$3, d5
loc_17B32:
  17B32  moveq    #$0, d3
  17B34  move.w   d1, d4
  17B36  move.w   d6, d2
  17B38  lsl.w    #$5, d2
  17B3A  lea.l    $15a5a6.l, a3
  17B40  lea.l    (a3, d2.w), a3
  17B44  move.w   d7, d2
  17B46  lsl.w    #$5, d2
  17B48  lea.l    $ff5800.l, a4
  17B4E  lea.l    (a4, d2.w), a4
  17B52  btst.b   #$0, d1
  17B56  bne.b    loc_17B5A
  17B58  addq.l   #$2, a3
loc_17B5A:
  17B5A  movea.l  a3, a5
  17B5C  movea.l  a4, a6
  17B5E  moveq    #$7, d2
loc_17B60:
  17B60  move.w   (a5), (a6)
  17B62  lea.l    $4(a5), a5
  17B66  lea.l    $4(a6), a6
  17B6A  dbra     d2, loc_17B60
  17B6E  btst.b   #$0, d3
  17B72  bne.b    loc_17B7A
  17B74  lea.l    $2(a4), a4
  17B78  bra.b    loc_17B88
loc_17B7A:
  17B7A  lea.l    $1e(a4), a4
  17B7E  cmpi.w   #$4b, d7
  17B82  bcc.b    loc_17B88
  17B84  lea.l    $60(a4), a4
loc_17B88:
  17B88  btst.b   #$0, d4
  17B8C  bne.b    loc_17B9E
  17B8E  lea.l    $1e(a3), a3
  17B92  cmpi.w   #$4b, d7
  17B96  bcc.b    loc_17BA2
  17B98  lea.l    $60(a3), a3
  17B9C  bra.b    loc_17BA2
loc_17B9E:
  17B9E  lea.l    $2(a3), a3
loc_17BA2:
  17BA2  addq.w   #$1, d3
  17BA4  dbra     d4, loc_17B5A
  17BA8  addq.w   #$1, d6
  17BAA  addq.w   #$1, d7
  17BAC  dbra     d5, loc_17B32
  17BB0  dbra     d0, loc_17B20
  17BB4  andi.w   #$fffe, sr
  17BB8  rts
  17BBA  dc       0814 2026 0814 2026 0410 1c25 0410 1c25 000c 1824 000c 1824 000c 1824 2f3b 474d
  17BDA  dc       2f3b 474d 2b37 434c 2b37 434c 2733 3f4b 2733 3f4b 2733 3f4b
rotina_17BF2:
  17BF2  lea.l    $faa0.w, a2
  17BF6  lea.l    $17c04(pc), a3
  17BFA  moveq    #$7, d0
loc_17BFC:
  17BFC  move.l   (a3)+, (a2)+
  17BFE  dbra     d0, loc_17BFC
  17C02  rts
  17C04  dc       0000 0eee 0ace 06ac 046a 04a8 06ce 04ae 008e 0248 0028 0aac 046c 0448 0244 0022
rotina_17C24:
  17C24  jsr      rotina_23168.l
  17C2A  bcs.b    loc_17C90
  17C2C  lea.l    $0(a0), a3
  17C30  lea.l    $0(a2), a4
  17C34  moveq    #$3f, d0
loc_17C36:
  17C36  move.l   (a3)+, (a4)+
  17C38  dbra     d0, loc_17C36
  17C3C  move.w   a0, $b2(a2)
  17C40  move.w   a2, $b2(a0)
  17C44  bchg.b   #$0, $f(a2)
  17C4A  bchg.b   #$0, $d5(a2)
  17C50  addq.w   #$1, $d0(a2)
  17C54  bset.b   #$7, $c6(a2)
  17C5A  lea.l    $17c92(pc), a3
  17C5E  lea.l    $17c9e(pc), a1
  17C62  btst.b   #$0, $d5(a0)
  17C68  bne.b    loc_17C6C
  17C6A  exg.l    a1, a3
loc_17C6C:
  17C6C  move.l   (a1)+, $48(a0)
  17C70  move.l   (a1)+, $4c(a0)
  17C74  move.l   (a1)+, $c8(a0)
  17C78  move.l   (a3)+, $48(a2)
  17C7C  move.l   (a3)+, $4c(a2)
  17C80  move.l   (a3)+, $c8(a2)
  17C84  tst.w    d1
  17C86  bne.b    loc_17C90
  17C88  neg.l    $4c(a0)
  17C8C  neg.l    $4c(a2)
loc_17C90:
  17C90  rts
  17C92  dc       0008 0000 0000 6000 ffff c000 fff8 0000 0001 3000 0000 4000
rotina_17CAA:
  17CAA  clr.b    $c3(a0)
  17CAE  lea.l    $faa0.w, a1
  17CB2  lea.l    $fa20.w, a2
  17CB6  jsr      copia_32_bytes.l
  17CBC  move.b   #$1, $f500.w
  17CC2  rts
rotina_17CC4:
  17CC4  move.w   #$1f, d0
  17CC8  moveq    #$0, d1
  17CCA  lea.l    $f802.w, a1
loc_17CCE:
  17CCE  move.l   d1, (a1)+
  17CD0  dbra     d0, loc_17CCE
  17CD4  lea.l    $ad00.w, a1
  17CD8  lea.l    $151da6.l, a2
  17CDE  move.w   #$207, d0
  17CE2  bsr.w    rotina_17F1C
  17CE6  lea.l    $b520.w, a1
  17CEA  lea.l    $1525c6.l, a2
  17CF0  move.w   #$20f, d0
  17CF4  bsr.w    rotina_17F1C
  17CF8  lea.l    $bd60.w, a1
  17CFC  lea.l    $152e06.l, a2
  17D02  move.w   #$21f, d0
  17D06  bsr.w    rotina_17F1C
  17D0A  lea.l    $c5e0.w, a1
  17D0E  lea.l    $153686.l, a2
  17D14  move.w   #$207, d0
  17D18  bsr.w    rotina_17F1C
  17D1C  lea.l    $ce00.w, a1
  17D20  lea.l    $153e86.l, a2
  17D26  move.w   #$1ff, d0
  17D2A  bsr.w    rotina_17F1C
  17D2E  lea.l    $d600.w, a1
  17D32  lea.l    $154666.l, a2
  17D38  move.w   #$1ff, d0
  17D3C  bsr.w    rotina_17F1C
  17D40  lea.l    $ff0000.l, a1
  17D46  lea.l    $ff0800.l, a2
  17D4C  lea.l    $ff1000.l, a3
  17D52  lea.l    $ff7000.l, a4
  17D58  lea.l    $ff7040.l, a5
  17D5E  lea.l    $ff7080.l, a6
  17D64  moveq    #$1f, d0
  17D66  move.w   #$7ff, d1
loc_17D6A:
  17D6A  moveq    #$1f, d2
loc_17D6C:
  17D6C  move.w   (a1)+, d3
  17D6E  and.w    d1, d3
  17D70  lsl.w    #$5, d3
  17D72  move.w   d3, (a4)+
  17D74  move.w   (a2)+, d3
  17D76  and.w    d1, d3
  17D78  lsl.w    #$5, d3
  17D7A  move.w   d3, (a5)+
  17D7C  move.w   (a3)+, d3
  17D7E  and.w    d1, d3
  17D80  lsl.w    #$5, d3
  17D82  move.w   d3, (a6)+
  17D84  dbra     d2, loc_17D6C
  17D88  lea.l    $80(a4), a4
  17D8C  lea.l    $80(a5), a5
  17D90  lea.l    $80(a6), a6
  17D94  dbra     d0, loc_17D6A
  17D98  move.l   $40(a0), $f802.w
  17D9E  move.l   $44(a0), $f806.w
  17DA4  lea.l    $fa20.w, a1
  17DA8  lea.l    $faa0.w, a2
  17DAC  jsr      copia_32_bytes.l
  17DB2  lea.l    $fa40.w, a1
  17DB6  lea.l    $fa20.w, a2
  17DBA  jsr      copia_32_bytes.l
  17DC0  move.b   #$1, $f500.w
  17DC6  bclr.b   #$7, $58(a0)
  17DCC  move.l   #$16068, $78(a0)
  17DD4  ori.w    #$1, $e(a0)
  17DDA  bclr.b   #$4, $1e(a0)
  17DE0  rts
rotina_17DE2:
  17DE2  move.w   $ce(a0), d0
  17DE6  move.w   $17dee(pc, d0.w), d0
  17DEA  jmp      $17dee(pc, d0.w)
  17DEE  dc       0008 006c 00b0 012c
loc_17DF6:
  17DF6  move.w   #$1f, d0
  17DFA  moveq    #$0, d1
  17DFC  lea.l    $f802.w, a1
loc_17E00:
  17E00  move.l   d1, (a1)+
  17E02  dbra     d0, loc_17E00
  17E06  addq.w   #$2, $ce(a0)
  17E0A  clr.w    $d0(a0)
  17E0E  lea.l    $fa20.w, a1
  17E12  lea.l    $faa0.w, a2
  17E16  jsr      copia_32_bytes.l
  17E1C  move.w   #$104, d0
  17E20  moveq    #$0, d1
  17E22  moveq    #$0, d2
  17E24  moveq    #$0, d3
  17E26  moveq    #$0, d4
  17E28  moveq    #$0, d5
  17E2A  moveq    #$0, d6
  17E2C  moveq    #$0, d7
  17E2E  movea.l  #$0, a1
  17E34  movea.l  #$0, a2
  17E3A  movea.l  #$0, a3
  17E40  movea.l  #$0, a4
  17E46  movea.l  #$0, a5
  17E4C  lea.l    $de00.w, a1
loc_17E50:
  17E50  movem.l  d1-d7/a2-a6, -(a1)
  17E54  dbra     d0, loc_17E50
  17E58  rts
loc_17E5A:
  17E5A  lea.l    $17eea(pc), a2
  17E5E  btst.b   #$0, $f(a0)
  17E64  beq.w    loc_17E6C
  17E68  lea.l    $17f02(pc), a2
loc_17E6C:
  17E6C  move.w   $d0(a0), d2
  17E70  cmpi.w   #$18, d2
  17E74  bne.b    loc_17E7C
  17E76  addq.w   #$4, $ce(a0)
  17E7A  rts
loc_17E7C:
  17E7C  addq.w   #$2, $ce(a0)
  17E80  movea.l  (a2, d2.w), a2
  17E84  lea.l    $17ed2(pc), a1
  17E88  movea.l  (a1, d2.w), a1
  17E8C  lsr.w    #$1, d2
  17E8E  move.w   $17eba(pc, d2.w), d0
  17E92  bsr.w    rotina_17F1C
  17E96  movem.l  a1-a2, $f826.w
  17E9C  rts
loc_17E9E:
  17E9E  move.w   $d0(a0), d2
  17EA2  move.w   $17ec6(pc, d2.w), d0
  17EA6  movem.l  $f826.w, a1-a2
  17EAC  bsr.w    rotina_17F1C
  17EB0  subq.w   #$2, $ce(a0)
  17EB4  addq.w   #$4, $d0(a0)
  17EB8  rts
  17EBA  dc       00e7 0107 010f 0103 00ff 00ff 00e7 0107 010f 0103 00ff 00ff 00ff ad00 00ff b520
  17EDA  dc       00ff bd60 00ff c5e0 00ff ce00 00ff d600 0015 da06 0015 e146 0015 e986 0015 4e46
  17EFA  dc       0015 5666 0015 5e66 0015 c346 0015 ca26 0015 d1a6 0015 3686 0015 3e86 0015 4666
loc_17F1A:
  17F1A  rts
rotina_17F1C:
  17F1C  moveq    #$f, d2
  17F1E  move.w   #$f0, d3
loc_17F22:
  17F22  move.b   (a2)+, d4
  17F24  move.b   d4, d5
  17F26  and.b    d2, d4
  17F28  beq.b    loc_17F2C
  17F2A  or.b     d2, (a1)
loc_17F2C:
  17F2C  and.b    d3, d5
  17F2E  beq.b    loc_17F32
  17F30  or.b     d3, (a1)
loc_17F32:
  17F32  addq.w   #$1, a1
  17F34  move.b   (a2)+, d4
  17F36  move.b   d4, d5
  17F38  and.b    d2, d4
  17F3A  beq.b    loc_17F3E
  17F3C  or.b     d2, (a1)
loc_17F3E:
  17F3E  and.b    d3, d5
  17F40  beq.b    loc_17F44
  17F42  or.b     d3, (a1)
loc_17F44:
  17F44  addq.w   #$1, a1
  17F46  move.b   (a2)+, d4
  17F48  move.b   d4, d5
  17F4A  and.b    d2, d4
  17F4C  beq.b    loc_17F50
  17F4E  or.b     d2, (a1)
loc_17F50:
  17F50  and.b    d3, d5
  17F52  beq.b    loc_17F56
  17F54  or.b     d3, (a1)
loc_17F56:
  17F56  addq.w   #$1, a1
  17F58  move.b   (a2)+, d4
  17F5A  move.b   d4, d5
  17F5C  and.b    d2, d4
  17F5E  beq.b    loc_17F62
  17F60  or.b     d2, (a1)
loc_17F62:
  17F62  and.b    d3, d5
  17F64  beq.b    loc_17F68
  17F66  or.b     d3, (a1)
loc_17F68:
  17F68  addq.w   #$1, a1
  17F6A  dbra     d0, loc_17F22
  17F6E  rts
  17F70  dc       ffff ffff 0fff ffff 00ff ffff 000f ffff 0000 ffff 0000 0fff 0000 00ff 0000 000f
  17F90  dc       0000 0000 00ff ad00 00ff b520 00ff bd60 00ff b520 00ff c5e0 00ff ce00 00ff d600
  17FB0  dc       00ff ad00 00ff b520 00ff bd60 00ff b520 00ff ad00 00ff b520 00ff bd60 00ff b520
  17FD0  dc       00ff ad00 00ff b520 00ff bd60 00ff c5e0 00ff ce00 00ff d600 00ff ad00 00ff b520
  17FF0  dc       00ff bd60 00ff b520 00ff ad00 00ff b520 00ff bd60 00ff b520 00ff ad00 00ff b520
  18010  dc       00ff bd60 0022 0052 0022 0052 0022 0052 0022 0052 001e 004a 001e 004a 001e 004a
  18030  dc       0026 0052 0026 0052 002a 0052 0026 0052 0026 0052 0026 0052 002a 0052 0026 0052
  18050  dc       0026 0052 0026 0052 002a 0052 0036 004a 0036 004a 0036 004a 0056 005a 0056 005a
  18070  dc       0056 0052 0056 005a 0056 005a 0056 005a 0056 0052 0056 005a 0056 005a 0056 005a
  18090  dc       0056 0052
rotina_18094:
  18094  moveq    #$0, d0
  18096  moveq    #$0, d1
  18098  move.w   $f802.w, d0
  1809C  move.w   $f806.w, d1
  180A0  move.w   $f872.w, d3
  180A4  lsl.w    #$2, d3
  180A6  lea.l    $18014(pc), a2
  180AA  move.w   (a2, d3.w), d2
  180AE  move.w   $2(a2, d3.w), d3
  180B2  sub.w    d2, d0
  180B4  sub.w    d3, d1
  180B6  lea.l    $17f94(pc), a6
  180BA  move.w   $f872.w, d2
  180BE  lsl.w    #$2, d2
  180C0  movea.l  (a6, d2.w), a6
  180C4  move.l   a0, -(a7)
  180C6  lea.l    $ff7000.l, a0
  180CC  move.w   d0, d2
  180CE  andi.w   #$7, d2
  180D2  add.w    d2, d2
  180D4  add.w    d2, d2
  180D6  move.w   d2, $f818.w
  180DA  lea.l    $17f70(pc), a1
  180DE  move.l   (a1, d2.w), d2
  180E2  move.l   d2, $f80a.w
  180E6  move.w   d1, d2
  180E8  andi.w   #$7, d2
  180EC  move.w   d2, d3
  180EE  moveq    #$8, d4
  180F0  sub.w    d3, d4
  180F2  subq.w   #$1, d3
  180F4  subq.w   #$1, d4
  180F6  move.w   d3, $f816.w
  180FA  move.w   d4, $f814.w
  180FE  add.w    d2, d2
  18100  add.w    d2, d2
  18102  move.w   d2, $f812.w
  18106  andi.w   #$fff8, d0
  1810A  lsr.w    #$2, d0
  1810C  lsr.w    #$3, d1
  1810E  lsl.w    #$6, d1
  18110  move.w   d1, d2
  18112  add.w    d2, d2
  18114  add.w    d2, d1
  18116  add.w    d1, d0
  18118  lea.l    (a0, d0.w), a0
  1811C  lea.l    $183ea(pc), a1
  18120  move.w   $f872.w, d0
  18124  add.w    d0, d0
  18126  move.w   (a1, d0.w), d1
  1812A  lea.l    (a1, d1.w), a1
  1812E  lea.l    $1842a(pc), a2
  18132  move.w   (a2, d0.w), d0
  18136  lea.l    $ff5800.l, a2
  1813C  move.l   $f80a.w, d2
  18140  move.l   d2, d3
  18142  not.l    d3
  18144  move.w   $f818.w, d7
  18148  move.w   d7, d6
  1814A  andi.w   #$7, d7
  1814E  lsr.w    #$3, d6
  18150  btst.b   #$0, d6
  18154  beq.b    loc_1815C
  18156  move.w   d7, d4
  18158  moveq    #$8, d7
  1815A  sub.w    d4, d7
loc_1815C:
  1815C  add.w    d6, d6
  1815E  lea.l    $181ea(pc), a3
  18162  move.w   (a3, d6.w), d6
  18166  jsr      (a3, d6.w)
  1816A  lea.l    $f85a.w, a3
  1816E  movem.l  d1-d7/a0-a2/a4-a6, -(a3)
  18172  movea.l  (a7)+, a0
  18174  move.l   $f874.w, $12(a0)
  1817A  move.w   $f87c.w, $1c(a0)
  18180  rts

; ---- estado 80: recua ----
; Desliza para tras (22) ate parar.
loc_15DCE:
  15DCE  jsr      rotina_2577C.l
  15DD4  jsr      rotina_2598A.l
  15DDA  move.l   $48(a0), d0
  15DDE  move.l   d0, d1
  15DE0  move.l   $c8(a0), d2
  15DE4  add.l    d2, d0
  15DE6  eor.l    d0, d1
  15DE8  bmi.b    loc_15DF4
  15DEA  move.l   d0, $48(a0)
  15DEE  move.l   d0, $50(a0)
  15DF2  rts
loc_15DF4:
  15DF4  move.w   #$2, $0(a0)
  15DFA  move.w   #$c, $ce(a0)
  15E00  clr.w    $d0(a0)
  15E04  move.b   $c2(a0), $d1(a0)
  15E0A  rts

; ---- estado 82: decide_sumir ----
; Espera $D0 quadros, som 242, e vai para 28.
loc_15F4C:
  15F4C  jsr      rotina_2577C.l
  15F52  jsr      rotina_2598A.l
  15F58  subq.w   #$1, $d0(a0)
  15F5C  bpl.b    loc_15F9E
  15F5E  clr.w    $d0(a0)
  15F62  bclr.b   #$7, $58(a0)
  15F68  move.w   #$168, $c4(a0)
  15F6E  bset.b   #$0, $de(a0)
  15F74  move.l   #$e00242, d0
  15F7A  jsr      som_poe_na_fila.l
  15F80  andi.w   #$1, $e(a0)
  15F86  ori.w    #$1a, $e(a0)
  15F8C  move.w   #$247a, $a(a0)
  15F92  bset.b   #$7, $1e(a0)
  15F98  move.w   #$28, $0(a0)
loc_15F9E:
  15F9E  rts
