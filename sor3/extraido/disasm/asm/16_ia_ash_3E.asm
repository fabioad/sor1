; 16_ia_ash_3E: IA: Ash
; ROM 0x1CE86 a 0x1DAD5
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


obj_3E_ash:
  1CE86  jsr      musica_do_chefe_atrasada.l
  1CE8C  move.w   $0(a0), d0
  1CE90  add.w    d0, d0
  1CE92  movea.l  $1ce9a(pc, d0.w), a1
  1CE96  jsr      (a1)
  1CE98  jmp      avanca_animacao.l

tab_estados_3E:
  1CE9E  dc       0001 d13c 0002 1e70 0001 d6dc 0001 d96c 0002 4264 0002 481a 0002 48d0 0002 496a
  1CEBE  dc       0002 4c28 0001 cef6 0001 d418 0001 d5ae 0001 d5d0 0001 d5d0 0001 d506 0001 d660
  1CEDE  dc       0001 d64a 0001 d0e0 0001 d6f4 0001 d7de 0001 d90a 0001 d94a

ia3E_entrada:
  1CEF6  lea.l    $c4(a0), a1
  1CEFA  moveq    #$4, d0
  1CEFC  moveq    #$0, d1
loc_1CEFE:
  1CEFE  move.w   d1, (a1)+
  1CF00  dbra     d0, loc_1CEFE
  1CF04  moveq    #$0, d0
  1CF06  move.b   $df(a0), d0
  1CF0A  cmpi.w   #$5, d0
  1CF0E  bls.b    loc_1CF12
  1CF10  moveq    #$5, d0
loc_1CF12:
  1CF12  lsl.w    #$5, d0
  1CF14  lea.l    $1cf80(pc, d0.w), a2
  1CF18  lea.l    $e0(a0), a1
  1CF1C  moveq    #$1f, d0
loc_1CF1E:
  1CF1E  move.b   (a2)+, (a1)+
  1CF20  dbra     d0, loc_1CF1E
  1CF24  clr.w    $ce(a0)
  1CF28  move.w   #$4, $30(a0)
  1CF2E  ori.b    #$84, $1e(a0)
  1CF34  bclr.b   #$4, $1e(a0)
  1CF3A  bclr.b   #$7, $58(a0)
  1CF40  ori.b    #$90, $5a(a0)
  1CF46  bclr.b   #$3, $5a(a0)
  1CF4C  bset.b   #$4, $de(a0)
  1CF52  andi.w   #$7fff, $a(a0)
  1CF58  ori.w    #$1, $e(a0)
  1CF5E  move.l   #$4fc00082, $f720.w
  1CF66  move.w   #$24, $0(a0)
  1CF6C  andi.w   #$1, $e(a0)
  1CF72  ori.w    #$0, $e(a0)
  1CF78  move.b   $fa(a0), $f509.w
  1CF7E  rts
  1CF80  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a20 1078 1e14 1436 1e14 1c10 0000 320a 3c28 0648
  1CFA0  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a20 1078 1e14 1436 1e14 1810 0000 320a 3c28 0648
  1CFC0  dc       140f 0a14 0f14 1e14 1414 1e0a 5a28 1078 1414 1436 1e14 1e10 0000 4632 3c46 0c58
  1CFE0  dc       0f0f 0f14 0f14 1414 1414 240a 5a2e 1078 0a14 1436 1e14 2410 0000 5046 3c50 1060
  1D000  dc       0a0f 1414 0f14 0a0a 1414 2a0a 5a34 1078 0a14 1436 1e14 2a10 0000 5a50 3c5a 1468
  1D020  dc       050a 1e14 0f14 0505 1414 300a 5a3a 1078 0a14 1436 1e14 3010 0000 5f5a 3c5a 1870
  1D040  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a24 1078 1e14 1436 1e14 1c10 0000 320a 3c28 0848
  1D060  dc       280a 0a0a 0f0f 1e14 1414 1e0a 5a24 1078 1414 1436 1e14 1c10 0000 3c1e 3c32 0a50
  1D080  dc       140f 0a14 0f14 1e14 1414 1e0a 5a28 1078 1414 1436 1e14 1e10 0000 4632 3c46 0c58
  1D0A0  dc       0f0f 0f14 0f14 1414 1414 200a 5a2a 1078 0a14 1436 1e14 2010 0000 5046 3c50 1060
  1D0C0  dc       0a0f 1414 0f14 0a14 1414 220a 5a2c 1078 0a14 1436 1e14 2210 0000 5a5a 3c5a 1868

ia3E_faz_pose:
  1D0E0  cmpi.b   #$3, $ff8815.l
  1D0E8  bne.b    loc_1D13A
  1D0EA  bset.b   #$4, $1e(a0)
  1D0F0  lea.l    $ed00.w, a1
  1D0F4  move.l   $40(a1), $40(a0)
  1D0FA  move.l   $f710.w, d0
  1D0FE  add.l    d0, $40(a0)
  1D102  move.l   $6(a1), $44(a0)
  1D108  addi.l   #$80000, $44(a0)
  1D110  subi.l   #$80000, $40(a0)
  1D118  bclr.b   #$4, $1e(a1)
  1D11E  clr.w    $d0(a0)
  1D122  bsr.w    rotina_1D9C4
  1D126  move.w   #$4, $d2(a0)
  1D12C  move.w   #$f10, $f674.w
  1D132  moveq    #$1, d0
  1D134  jsr      som_toca.l
loc_1D13A:
  1D13A  rts

ia3E_decide_e_anda:
  1D13C  lea.l    loc_1D302(pc), a1
  1D140  jsr      rotina_2577C.l
  1D146  jsr      rotina_2598A.l
  1D14C  moveq    #$0, d4
  1D14E  move.b   $fe(a0), d4
  1D152  jsr      rotina_22154(pc)
  1D156  jsr      alvo_vulneravel_mais_proximo(pc)
  1D15A  bcs.b    loc_1D18E
  1D15C  jsr      vira_para_o_alvo(pc)
  1D160  jsr      rotina_1DA6C(pc)
  1D164  clr.w    $f676.w
  1D168  move.w   $ce(a0), d4
  1D16C  add.w    d4, d4
  1D16E  lea.l    $1d176(pc, d4.w), a1
  1D172  adda.w   (a1), a1
  1D174  jmp      (a1)
  1D176  dc       0070 00d4 00c2 0098 0086 00a8 00ba 0086 00f6 0146 0070 011e
loc_1D18E:
  1D18E  move.w   $0(a2), d4
  1D192  cmpi.w   #$8, d4
  1D196  beq.w    loc_1D1B0
  1D19A  cmpi.w   #$a, d4
  1D19E  beq.w    loc_1D1B0
  1D1A2  jsr      tatica_0_parado(pc)
  1D1A6  move.w   #$4, $d0(a0)
  1D1AC  bra.w    loc_1D1E6
loc_1D1B0:
  1D1B0  jsr      rotina_21E28(pc)
  1D1B4  subq.w   #$1, $f676.w
  1D1B8  bpl.b    loc_1D1CC
  1D1BA  move.w   #$32, $f676.w
  1D1C0  move.l   #$b00217, d0
  1D1C6  jsr      som_poe_na_fila.l
loc_1D1CC:
  1D1CC  andi.w   #$1, $e(a0)
  1D1D2  ori.w    #$6, $e(a0)
  1D1D8  move.w   #$a, $ce(a0)
  1D1DE  move.w   #$28, $d0(a0)
  1D1E4  rts
loc_1D1E6:
  1D1E6  andi.w   #$1, $e(a0)
  1D1EC  ori.w    #$0, $e(a0)
  1D1F2  clr.l    $54(a0)
  1D1F6  clr.l    $50(a0)
loc_1D1FA:
  1D1FA  subq.w   #$1, $d0(a0)
  1D1FE  bmi.w    loc_1D302
  1D202  rts
loc_1D204:
  1D204  jsr      rotina_22B12(pc)
  1D208  bra.b    loc_1D24C
loc_1D20A:
  1D20A  jsr      rotina_22B12(pc)
  1D20E  subq.w   #$1, $d0(a0)
  1D212  bra.b    loc_1D27C
loc_1D214:
  1D214  move.w   $d4(a0), d0
  1D218  jsr      rotina_22AB0(pc)
  1D21C  bcs.b    loc_1D1E6
  1D21E  tst.w    d0
  1D220  bmi.b    loc_1D1E6
  1D222  move.w   d0, $d2(a0)
  1D226  bra.b    loc_1D24C
loc_1D228:
  1D228  clr.b    $f515.w
  1D22C  jsr      rotina_229FC(pc)
  1D230  bcs.b    loc_1D1E6
  1D232  bchg.b   #$3, d0
  1D236  move.w   d0, $d2(a0)
  1D23A  bra.b    loc_1D27C
loc_1D23C:
  1D23C  clr.b    $f515.w
  1D240  jsr      rotina_229FC.l
  1D246  bcs.b    loc_1D1E6
  1D248  move.w   d0, $d2(a0)
loc_1D24C:
  1D24C  jsr      rotina_22760(pc)
  1D250  cmpi.w   #$18, d2
  1D254  bgt.w    loc_1D27C
  1D258  cmpi.w   #$42, $0(a2)
  1D25E  beq.b    loc_1D270
  1D260  tst.w    $3c(a2)
  1D264  bne.b    loc_1D270
  1D266  move.b   $58(a2), d0
  1D26A  andi.b   #$30, d0
  1D26E  beq.b    loc_1D27C
loc_1D270:
  1D270  move.w   #$8, $ce(a0)
  1D276  move.w   #$14, $d0(a0)
loc_1D27C:
  1D27C  move.w   #$2, d5
  1D280  cmpi.w   #$2, $ce(a0)
  1D286  bne.b    loc_1D28C
  1D288  move.w   #$1a, d5
loc_1D28C:
  1D28C  jsr      rotina_2292E(pc)
  1D290  bra.w    loc_1D1FA
loc_1D294:
  1D294  move.w   #$ffff, $ce(a0)
  1D29A  moveq    #$2, d0
  1D29C  jsr      aleatorio_ate(pc)
  1D2A0  move.w   d0, $d0(a0)
  1D2A4  bsr.w    rotina_1D9C4
  1D2A8  rts
loc_1D2AA:
  1D2AA  clr.w    $d0(a0)
  1D2AE  jsr      rotina_21E28(pc)
  1D2B2  lea.l    $1d2ba(pc), a6
  1D2B6  jmp      loc_1DA58(pc)
  1D2BA  dc       0268 0001 000e 0068 0038 000e 317c 001e 0000 4e75
loc_1D2CE:
  1D2CE  clr.w    $d6(a0)
  1D2D2  move.w   #$2, $d0(a0)
  1D2D8  btst.b   #$0, $1e(a0)
  1D2DE  beq.w    loc_1D300
  1D2E2  move.w   #$28, $0(a0)
  1D2E8  andi.w   #$1, $e(a0)
  1D2EE  ori.w    #$1e, $e(a0)
  1D2F4  move.b   $ff(a0), $d7(a0)
  1D2FA  move.w   #$20, $d0(a0)
loc_1D300:
  1D300  rts
loc_1D302:
  1D302  jsr      alvo_vulneravel_mais_proximo(pc)
  1D306  bcs.w    loc_1D18E
  1D30A  move.b   $fa(a0), $f509.w
  1D310  clr.w    $d0(a0)
  1D314  bclr.b   #$0, $c8(a0)
  1D31A  cmpi.w   #$50, d0
  1D31E  bcc.b    loc_1D35C
  1D320  cmpi.w   #$8, d3
  1D324  bhi.b    loc_1D35C
  1D326  move.w   $40(a0), d5
  1D32A  btst.b   #$0, d1
  1D32E  beq.b    loc_1D33E
  1D330  move.w   $f710.w, d4
  1D334  addi.w   #$30, d4
  1D338  cmp.w    d4, d5
  1D33A  bcs.b    loc_1D34A
  1D33C  bra.b    loc_1D35C
loc_1D33E:
  1D33E  move.w   $f710.w, d4
  1D342  addi.w   #$110, d4
  1D346  cmp.w    d4, d5
  1D348  bcs.b    loc_1D35C
loc_1D34A:
  1D34A  moveq    #$64, d0
  1D34C  jsr      aleatorio_ate(pc)
  1D350  cmp.b    $fc(a0), d0
  1D354  bcs.w    loc_1D2AA
  1D358  jmp      tatica_2_aproxima(pc)
loc_1D35C:
  1D35C  movem.w  d0, -(a7)
  1D360  moveq    #$64, d0
  1D362  jsr      aleatorio_mais_menos.l
  1D368  cmp.b    $fb(a0), d0
  1D36C  movem.w  (a7)+, d0
  1D370  bcc.b    loc_1D37A
  1D372  cmpi.w   #$28, d0
  1D376  bcs.w    tatica_2_aproxima
loc_1D37A:
  1D37A  cmpi.w   #$a0, d0
  1D37E  bcs.b    loc_1D3C2
  1D380  move.w   $f710.w, d4
  1D384  addi.w   #$fff8, d4
  1D388  cmp.w    $40(a0), d4
  1D38C  bcc.b    loc_1D3B0
  1D38E  move.w   $f710.w, d4
  1D392  addi.w   #$148, d4
  1D396  cmp.w    $40(a0), d4
  1D39A  bcs.b    loc_1D3B0
  1D39C  cmpi.w   #$8, d3
  1D3A0  bls.w    loc_1D3B0
  1D3A4  moveq    #$64, d0
  1D3A6  jsr      aleatorio_ate(pc)
  1D3AA  cmp.b    $fd(a0), d0
  1D3AE  bcs.b    loc_1D3CC
loc_1D3B0:
  1D3B0  jsr      sorteia_tatica(pc)
  1D3B4  bcc.b    loc_1D3C0
  1D3B6  jsr      tatica_1_sem_rumo(pc)
  1D3BA  addi.w   #$28, $d0(a0)
loc_1D3C0:
  1D3C0  rts
loc_1D3C2:
  1D3C2  jsr      sorteia_tatica(pc)
  1D3C6  bcs.w    loc_1D294
  1D3CA  rts
loc_1D3CC:
  1D3CC  bclr.b   #$0, $c8(a0)
  1D3D2  andi.w   #$1, $e(a0)
  1D3D8  ori.w    #$1c, $e(a0)
  1D3DE  move.w   #$9, $ce(a0)
  1D3E4  rts
loc_1D3E6:
  1D3E6  clr.w    $ce(a0)
  1D3EA  clr.w    $d0(a0)
loc_1D3EE:
  1D3EE  clr.w    $3c(a0)
  1D3F2  bset.b   #$7, $58(a0)
  1D3F8  andi.b   #$6f, $5a(a0)
  1D3FE  bclr.b   #$0, $de(a0)
  1D404  andi.w   #$1, $e(a0)
  1D40A  ori.w    #$0, $e(a0)
  1D410  move.w   #$2, $0(a0)
  1D416  rts

ia3E_salto:
  1D418  jsr      rotina_2577C.l
  1D41E  jsr      rotina_2598A.l
  1D424  move.w   $18(a0), d0
  1D428  cmpi.w   #$1, d0
  1D42C  beq.b    loc_1D46A
  1D42E  cmpi.w   #$2, d0
  1D432  bne.b    loc_1D468
  1D434  move.w   $d2(a0), d0
  1D438  lsl.w    #$3, d0
  1D43A  lea.l    $1d4c6(pc), a1
  1D43E  move.l   (a1, d0.w), $48(a0)
  1D444  move.l   $4(a1, d0.w), $c4(a0)
  1D44A  move.l   #$fffa0000, $4c(a0)
  1D452  clr.l    $3c(a0)
  1D456  bset.b   #$0, $de(a0)
  1D45C  move.l   #$341, d0
  1D462  jsr      som_poe_na_fila.l
loc_1D468:
  1D468  rts
loc_1D46A:
  1D46A  move.l   $48(a0), $50(a0)
  1D470  move.l   $c4(a0), $54(a0)
  1D476  move.l   $4c(a0), d0
  1D47A  addi.l   #$4000, $4c(a0)
  1D482  tst.w    $4c(a0)
  1D486  bne.b    loc_1D49A
  1D488  ori.w    #$8000, $a(a0)
  1D48E  andi.b   #$6f, $5a(a0)
  1D494  bset.b   #$3, $5a(a0)
loc_1D49A:
  1D49A  add.l    d0, $3c(a0)
  1D49E  bmi.b    loc_1D4C4
  1D4A0  andi.w   #$1, $e(a0)
  1D4A6  ori.w    #$3a, $e(a0)
  1D4AC  move.w   #$18, $0(a0)
  1D4B2  move.l   #$342, d0
  1D4B8  jsr      som_poe_na_fila.l
  1D4BE  bclr.b   #$0, $de(a0)
loc_1D4C4:
  1D4C4  rts
  1D4C6  dc       0000 0000 ffff 2000 0001 3000 ffff 7000 0001 c000 0000 0000 0001 3000 0000 9000
  1D4E6  dc       0000 0000 0000 e000 fffe d000 0000 9000 fffe 4000 0000 0000 fffe d000 ffff 7000

ia3E_salto_com_ataque:
  1D506  jsr      rotina_2577C.l
  1D50C  jsr      rotina_2598A.l
  1D512  move.w   $18(a0), d0
  1D516  cmpi.w   #$3, d0
  1D51A  bls.b    loc_1D562
  1D51C  cmpi.w   #$4, d0
  1D520  bne.w    loc_1D5A4
  1D524  cmpi.w   #$1, $16(a0)
  1D52A  bne.b    loc_1D5A4
  1D52C  move.l   #$341, d0
  1D532  jsr      som_poe_na_fila.l
  1D538  bset.b   #$0, $de(a0)
  1D53E  clr.l    $c4(a0)
  1D542  clr.l    $3c(a0)
  1D546  move.l   #$fff9e000, $4c(a0)
  1D54E  move.l   #$38000, $48(a0)
  1D556  tst.w    $d2(a0)
  1D55A  beq.b    loc_1D560
  1D55C  neg.l    $48(a0)
loc_1D560:
  1D560  rts
loc_1D562:
  1D562  move.l   $48(a0), $50(a0)
  1D568  move.l   $c4(a0), $54(a0)
  1D56E  move.l   $4c(a0), d0
  1D572  addi.l   #$3000, $4c(a0)
  1D57A  add.l    d0, $3c(a0)
  1D57E  bmi.b    loc_1D5A4
  1D580  bclr.b   #$0, $de(a0)
  1D586  move.l   #$342, d0
  1D58C  jsr      som_poe_na_fila.l
  1D592  andi.w   #$1, $e(a0)
  1D598  ori.w    #$3a, $e(a0)
  1D59E  move.w   #$18, $0(a0)
loc_1D5A4:
  1D5A4  rts
  1D5A6  dc       0002 8000 fffd 8000

ia3E_cai_do_salto:
  1D5AE  jsr      rotina_2577C.l
  1D5B4  jsr      rotina_2598A.l
  1D5BA  btst.b   #$0, $1e(a0)
  1D5C0  beq.b    loc_1D5CE
  1D5C2  subq.w   #$1, $d0(a0)
  1D5C6  bmi.w    loc_1D3E6
  1D5CA  bsr.w    rotina_1D9C4
loc_1D5CE:
  1D5CE  rts

ia3E_agarra_de_frente:
  1D5D0  bset.b   #$0, $de(a0)
  1D5D6  jsr      rotina_21F22(pc)
  1D5DA  bcs.b    loc_1D648
  1D5DC  movea.w  $5e(a0), a2
  1D5E0  btst.b   #$5, $58(a0)
  1D5E6  beq.w    loc_21F7C
  1D5EA  btst.b   #$4, $58(a2)
  1D5F0  beq.w    loc_21F7C
  1D5F4  btst.b   #$0, $5a(a2)
  1D5FA  bne.b    loc_1D648
  1D5FC  subq.w   #$1, $68(a0)
  1D600  cmpi.w   #$ffff, $68(a0)
  1D606  bne.b    loc_1D648
  1D608  bclr.b   #$7, $58(a2)
  1D60E  bset.b   #$7, $6f(a2)
  1D614  andi.b   #$5f, $58(a0)
  1D61A  cmpi.w   #$1c, $0(a0)
  1D620  beq.b    loc_1D636
  1D622  andi.w   #$1, $e(a0)
  1D628  ori.w    #$4a, $e(a0)
  1D62E  move.w   #$20, $0(a0)
  1D634  rts
loc_1D636:
  1D636  andi.w   #$1, $e(a0)
  1D63C  ori.w    #$48, $e(a0)
  1D642  move.w   #$22, $0(a0)
loc_1D648:
  1D648  rts

ia3E_arremessa:
  1D64A  btst.b   #$0, $1e(a0)
  1D650  beq.b    loc_1D656
  1D652  bra.w    loc_1D3E6
loc_1D656:
  1D656  rts
  1D658  dc       0002 0000 fffb 0000

ia3E_bate_no_agarrado:
  1D660  btst.b   #$0, $1e(a0)
  1D666  beq.b    loc_1D66C
  1D668  bra.w    loc_1D3E6
loc_1D66C:
  1D66C  move.w   $18(a0), d0
  1D670  cmpi.w   #$1, d0
  1D674  beq.b    loc_1D6A4
  1D676  cmpi.w   #$2, d0
  1D67A  bne.b    loc_1D6CC
  1D67C  cmpi.w   #$1, $16(a0)
  1D682  bne.b    loc_1D6CC
  1D684  move.l   $1d658(pc), $48(a0)
  1D68A  btst.b   #$0, $f(a0)
  1D690  beq.w    loc_1D698
  1D694  neg.l    $48(a0)
loc_1D698:
  1D698  move.l   $1d65c(pc), $4c(a0)
  1D69E  clr.l    $3c(a0)
  1D6A2  rts
loc_1D6A4:
  1D6A4  move.l   $48(a0), $50(a0)
  1D6AA  move.l   $4c(a0), d0
  1D6AE  addi.l   #$4000, $4c(a0)
  1D6B6  add.l    d0, $3c(a0)
  1D6BA  bmi.b    loc_1D6CC
  1D6BC  clr.l    $48(a0)
  1D6C0  clr.l    $4c(a0)
  1D6C4  clr.l    $3c(a0)
  1D6C8  bra.w    loc_1D3E6
loc_1D6CC:
  1D6CC  cmpi.w   #$1, $16(a0)
  1D6D2  bne.b    loc_1D6DA
  1D6D4  nop
  1D6D6  nop
  1D6D8  nop
loc_1D6DA:
  1D6DA  rts

ia3E_morrendo:
  1D6DC  clr.b    $f509.w
  1D6E0  move.b   #$1, $f508.w
  1D6E6  clr.w    $ce(a0)
  1D6EA  move.w   #$78, $d4(a0)
  1D6F0  jmp      ia0E_morrendo(pc)

ia3E_pausa:
  1D6F4  move.w   $ce(a0), d0
  1D6F8  move.w   $1d700(pc, d0.w), d0
  1D6FC  jmp      $1d700(pc, d0.w)
  1D700  dc       0004 0066
loc_1D704:
  1D704  subq.w   #$1, $d0(a0)
  1D708  bpl.b    loc_1D73E
  1D70A  clr.w    $d0(a0)
  1D70E  addq.w   #$2, $ce(a0)
  1D712  bset.b   #$7, $5a(a0)
  1D718  bset.b   #$0, $de(a0)
  1D71E  neg.l    $48(a0)
  1D722  move.l   #$1200000, d4
  1D728  sub.l    $44(a0), d4
  1D72C  move.l   d4, $4c(a0)
  1D730  move.w   #$120, $44(a0)
  1D736  bchg.b   #$0, $f(a0)
  1D73C  rts
loc_1D73E:
  1D73E  move.w   $f710.w, d7
  1D742  addi.w   #$ffd8, d7
  1D746  cmp.w    $40(a0), d7
  1D74A  bgt.w    loc_1D764
  1D74E  move.w   $f710.w, d7
  1D752  addi.w   #$160, d7
  1D756  cmp.w    $40(a0), d7
  1D75A  blt.w    loc_1D764
  1D75E  move.l   $48(a0), $50(a0)
loc_1D764:
  1D764  rts
loc_1D766:
  1D766  move.l   $48(a0), $50(a0)
  1D76C  btst.b   #$0, $f(a0)
  1D772  beq.w    loc_1D786
  1D776  move.w   $f710.w, d4
  1D77A  addi.w   #$158, d4
  1D77E  cmp.w    $40(a0), d4
  1D782  bcs.b    loc_1D794
  1D784  bra.b    loc_1D7DC
loc_1D786:
  1D786  move.w   $f710.w, d4
  1D78A  addi.w   #$ffe8, d4
  1D78E  cmp.w    $40(a0), d4
  1D792  bcs.b    loc_1D7DC
loc_1D794:
  1D794  move.w   #$2a, $0(a0)
  1D79A  andi.w   #$1, $e(a0)
  1D7A0  ori.w    #$1e, $e(a0)
  1D7A6  move.w   #$c, $ce(a0)
  1D7AC  bchg.b   #$0, $f(a0)
  1D7B2  movea.l  $d8(a0), a2
  1D7B6  move.l   $44(a2), $44(a0)
  1D7BC  move.w   #$3c, $d4(a0)
  1D7C2  move.w   #$14, $d0(a0)
  1D7C8  addi.w   #$20, $d6(a0)
  1D7CE  cmpi.w   #$180, $d6(a0)
  1D7D4  bcs.b    loc_1D7DC
  1D7D6  move.w   #$180, $d6(a0)
loc_1D7DC:
  1D7DC  rts

ia3E_persegue_na_moto:
  1D7DE  jsr      rotina_2577C.l
  1D7E4  jsr      rotina_2598A.l
  1D7EA  moveq    #$0, d4
  1D7EC  move.b   $fe(a0), d4
  1D7F0  jsr      rotina_22154(pc)
  1D7F4  btst.b   #$0, $c8(a0)
  1D7FA  bne.w    loc_1D8AE
  1D7FE  movea.l  $d8(a0), a2
  1D802  moveq    #$1, d1
  1D804  move.w   $40(a0), d0
  1D808  sub.w    $40(a2), d0
  1D80C  bpl.b    loc_1D810
  1D80E  moveq    #$0, d1
loc_1D810:
  1D810  move.w   $e(a0), d0
  1D814  andi.w   #$1, d0
  1D818  eor.w    d1, d0
  1D81A  bne.w    loc_1D8AE
  1D81E  move.w   $f710.w, d7
  1D822  addi.w   #$34, d7
  1D826  cmp.w    $40(a0), d7
  1D82A  bgt.w    loc_1D83E
  1D82E  move.w   $f710.w, d7
  1D832  addi.w   #$10c, d7
  1D836  cmp.w    $40(a0), d7
  1D83A  bge.w    loc_1D876
loc_1D83E:
  1D83E  moveq    #$0, d0
  1D840  move.w   $d6(a0), d0
  1D844  swap     d0
  1D846  lsr.l    #$4, d0
  1D848  move.l   d0, $48(a0)
  1D84C  btst.b   #$0, $f(a0)
  1D852  bne.w    loc_1D85A
  1D856  neg.l    $48(a0)
loc_1D85A:
  1D85A  move.w   #$3c, $d0(a0)
  1D860  clr.w    $ce(a0)
  1D864  clr.l    $3c(a0)
  1D868  bclr.b   #$7, $58(a0)
  1D86E  move.w   #$26, $0(a0)
  1D874  rts
loc_1D876:
  1D876  move.b   $fa(a0), $f509.w
  1D87C  moveq    #$0, d0
  1D87E  move.w   $d6(a0), d0
  1D882  swap     d0
  1D884  lsr.l    #$4, d0
  1D886  neg.l    d0
  1D888  move.l   d0, $48(a0)
  1D88C  move.l   #$5000, $ca(a0)
  1D894  btst.b   #$0, $f(a0)
  1D89A  beq.w    loc_1D8A6
  1D89E  neg.l    $48(a0)
  1D8A2  neg.l    $ca(a0)
loc_1D8A6:
  1D8A6  move.w   #$2c, $0(a0)
  1D8AC  rts
loc_1D8AE:
  1D8AE  jsr      rotina_2598A.l
  1D8B4  jsr      rotina_22760(pc)
  1D8B8  move.w   $f710.w, d7
  1D8BC  addq.w   #$1, d7
  1D8BE  cmp.w    $40(a0), d7
  1D8C2  bgt.w    loc_1D8DC
  1D8C6  move.w   $f710.w, d7
  1D8CA  addi.w   #$130, d7
  1D8CE  cmp.w    $40(a0), d7
  1D8D2  blt.w    loc_1D8DC
  1D8D6  bclr.b   #$0, $c8(a0)
loc_1D8DC:
  1D8DC  cmpi.w   #$40, d2
  1D8E0  bcs.b    loc_1D8FA
  1D8E2  clr.b    $f515.w
  1D8E6  cmpi.w   #$c0, $d6(a0)
  1D8EC  bge.b    loc_1D8FA
  1D8EE  jsr      rotina_229FC(pc)
  1D8F2  bcs.w    loc_1D3E6
  1D8F6  move.w   d0, $d2(a0)
loc_1D8FA:
  1D8FA  move.b   #$64, $f509.w
  1D900  move.w   #$1e, d5
  1D904  jsr      rotina_2292E(pc)
  1D908  rts

ia3E_na_moto:
  1D90A  subq.w   #$1, $d4(a0)
  1D90E  bpl.b    loc_1D948
  1D910  clr.w    $d4(a0)
  1D914  bclr.b   #$7, $5a(a0)
  1D91A  movea.l  $d8(a0), a2
  1D91E  move.l   $44(a2), $44(a0)
  1D924  bset.b   #$0, $c8(a0)
  1D92A  bclr.b   #$0, $de(a0)
  1D930  bset.b   #$7, $58(a0)
  1D936  move.w   #$28, $0(a0)
  1D93C  andi.w   #$1, $e(a0)
  1D942  ori.w    #$22, $e(a0)
loc_1D948:
  1D948  rts

ia3E_desce_da_moto:
  1D94A  move.l   $48(a0), d0
  1D94E  add.l    $ca(a0), d0
  1D952  move.l   d0, $48(a0)
  1D956  move.l   d0, $50(a0)
  1D95A  bpl.b    loc_1D95E
  1D95C  neg.l    d0
loc_1D95E:
  1D95E  tst.w    d0
  1D960  bne.b    loc_1D96A
  1D962  jsr      tatica_1_sem_rumo(pc)
  1D966  bra.w    loc_1D3EE
loc_1D96A:
  1D96A  rts

ia3E_chora_e_some:
  1D96C  move.w   $ce(a0), d0
  1D970  move.w   $1d978(pc, d0.w), d0
  1D974  jmp      $1d978(pc, d0.w)
  1D978  dc       0006 001e 003e
loc_1D97E:
  1D97E  subq.w   #$1, $d4(a0)
  1D982  bpl.b    loc_1D9B4
  1D984  andi.w   #$1, $e(a0)
  1D98A  ori.w    #$34, $e(a0)
  1D990  addq.w   #$2, $ce(a0)
  1D994  rts
loc_1D996:
  1D996  btst.b   #$0, $1e(a0)
  1D99C  beq.b    loc_1D9B4
  1D99E  andi.w   #$1, $e(a0)
  1D9A4  ori.w    #$36, $e(a0)
  1D9AA  addq.w   #$2, $ce(a0)
  1D9AE  move.w   #$a5, $d0(a0)
loc_1D9B4:
  1D9B4  rts
loc_1D9B6:
  1D9B6  subq.w   #$1, $d0(a0)
  1D9BA  bpl.b    loc_1D9B4
  1D9BC  move.b   #$1, $f60d.w
  1D9C2  rts

rotina_1D9C4:
  1D9C4  jsr      rotina_21E28(pc)
  1D9C8  lea.l    $1d9d0(pc), a6
  1D9CC  jmp      loc_1D9E4(pc)
  1D9D0  dc       0268 0001 000e 0068 0004 000e 317c 0016 0000 4e75
loc_1D9E4:
  1D9E4  moveq    #$8, d0
  1D9E6  jsr      aleatorio_ate(pc)
  1D9EA  move.w   $40(a0), d1
  1D9EE  move.w   $44(a0), d2
  1D9F2  moveq    #$1, d4
  1D9F4  cmpi.w   #$b8, d2
  1D9F8  bcs.b    loc_1D9FC
  1D9FA  addq.w   #$3, d4
loc_1D9FC:
  1D9FC  move.w   $f710.w, d3
  1DA00  addi.w   #$40, d3
  1DA04  cmp.w    d3, d1
  1DA06  bcc.b    loc_1DA0C
  1DA08  subq.w   #$1, d4
  1DA0A  bra.b    loc_1DA1A
loc_1DA0C:
  1DA0C  move.w   $f710.w, d3
  1DA10  addi.w   #$100, d3
  1DA14  cmp.w    d3, d1
  1DA16  bcs.b    loc_1DA1A
  1DA18  addq.w   #$1, d4
loc_1DA1A:
  1DA1A  lsl.w    #$3, d4
  1DA1C  add.w    d4, d0
  1DA1E  move.b   $1da28(pc, d0.w), d0
  1DA22  move.w   d0, $d2(a0)
  1DA26  jmp      (a6)
  1DA28  dc       0203 0203 0404 0203 0405 0203 0405 0603 0405 0605 0405 0606 0001 0201 0001 0202
  1DA48  dc       0001 0207 0001 0607 0006 0607 0007 0607
loc_1DA58:
  1DA58  moveq    #$0, d0
  1DA5A  btst.b   #$0, $f(a0)
  1DA60  bne.w    loc_1DA66
  1DA64  addq.w   #$1, d0
loc_1DA66:
  1DA66  move.w   d0, $d2(a0)
  1DA6A  jmp      (a6)

rotina_1DA6C:
  1DA6C  move.w   $f710.w, d7
  1DA70  addi.w   #$fff8, d7
  1DA74  cmp.w    $40(a0), d7
  1DA78  bgt.w    loc_1DA8C
  1DA7C  move.w   $f710.w, d7
  1DA80  addi.w   #$138, d7
  1DA84  cmp.w    $40(a0), d7
  1DA88  bge.w    loc_1DAD4
loc_1DA8C:
  1DA8C  btst.b   #$0, $f609.w
  1DA92  beq.b    loc_1DA9C
  1DA94  move.w   #$b, $ce(a0)
  1DA9A  rts
loc_1DA9C:
  1DA9C  movea.l  $d8(a0), a2
  1DAA0  moveq    #$0, d0
  1DAA2  cmpi.w   #$c2, $44(a2)
  1DAA8  bhi.b    loc_1DAAC
  1DAAA  moveq    #$1, d0
loc_1DAAC:
  1DAAC  move.w   $f710.w, d1
  1DAB0  addi.w   #$a0, d1
  1DAB4  cmp.w    $40(a2), d1
  1DAB8  bcc.b    loc_1DABE
  1DABA  bchg.b   #$0, d0
loc_1DABE:
  1DABE  move.w   d0, $d4(a0)
  1DAC2  move.w   #$1c, $d6(a0)
  1DAC8  move.w   #$14, $d0(a0)
  1DACE  move.w   #$7, $ce(a0)
loc_1DAD4:
  1DAD4  rts
