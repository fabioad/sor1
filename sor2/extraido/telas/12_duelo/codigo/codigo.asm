; Duelo (modo 20)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x1010E-0x10A4E =====
modo_duelo:
  1010E  bset.b   #$7, $fc02.w
  10114  beq.w    loc_10654
  10118  tst.b    $fc3f.w
  1011C  bne.w    loc_104E6
  10120  addq.w   #$1, $fc2a.w
  10124  move.w   #$0, d1
  10128  jsr      rotina_01A18.l
  1012E  bsr.w    rotina_101FA
  10132  lea.l    $f000.w, a1
  10136  lea.l    $ef00.w, a2
  1013A  move.w   $fc6e.w, d7
  1013E  tst.b    $fd14.w
  10142  beq.b    loc_10148
  10144  andi.w   #$bfbf, d7
loc_10148:
  10148  bsr.w    rotina_0B4CC
  1014C  bsr.w    rotina_104B4
  10150  lea.l    $ef00.w, a1
  10154  lea.l    $f000.w, a2
  10158  move.w   $fc70.w, d7
  1015C  tst.b    $fd14.w
  10160  beq.b    loc_10166
  10162  andi.w   #$bfbf, d7
loc_10166:
  10166  bsr.w    rotina_0B4CC
  1016A  bsr.w    rotina_104B4
  1016E  cmpi.w   #$8, $ef00.w
  10174  bne.b    loc_10182
  10176  tst.w    $efa8.w
  1017A  beq.w    loc_102A2
  1017E  bmi.w    loc_102A2
loc_10182:
  10182  cmpi.w   #$8, $f000.w
  10188  bne.b    loc_10196
  1018A  tst.w    $f0a8.w
  1018E  beq.w    loc_102B6
  10192  bmi.w    loc_102B6
loc_10196:
  10196  jsr      rotina_0DD8A.l
  1019C  jsr      rotina_01DAE.l
  101A2  jsr      laco_dos_objetos.l
  101A8  jsr      rotina_0385C.l
  101AE  jsr      rotina_03162.l
  101B4  jsr      rotina_07B20.l
  101BA  cmpi.w   #$32, $ef00.w
  101C0  bcs.b    loc_101CC
  101C2  cmpi.w   #$32, $f000.w
  101C8  bcs.b    loc_101CC
  101CA  rts
loc_101CC:
  101CC  tst.b    $fc3e.w
  101D0  bne.b    loc_101F8
  101D2  tst.w    $fc3c.w
  101D6  beq.w    loc_10556
  101DA  lea.l    $fc3e.w, a0
  101DE  lea.l    $101f8(pc), a1
  101E2  move.w   #$4, ccr
  101E6  sbcd     -(a1), -(a0), #$8109
  101EA  tst.b    $fc3d.w
  101EE  bne.b    loc_101F8
  101F0  jmp      rotina_01CA6.l
  101F6  dc       0003
loc_101F8:
  101F8  rts
rotina_101FA:
  101FA  cmpi.w   #$c, $fc44.w
  10200  beq.b    loc_10204
  10202  rts
loc_10204:
  10204  lea.l    $ef00.w, a5
  10208  bsr.w    rotina_1022A
  1020C  lea.l    $100(a5), a5
  10210  bsr.w    rotina_1022A
  10214  move.w   #$5, d6
  10218  lea.l    $f700.w, a5
loc_1021C:
  1021C  bsr.w    rotina_1022A
  10220  lea.l    $80(a5), a5
  10224  dbra     d6, loc_1021C
  10228  rts
rotina_1022A:
  1022A  btst.b   #$4, $49(a5)
  10230  bne.b    loc_10274
  10232  btst.b   #$5, $49(a5)
  10238  bne.b    loc_10274
  1023A  tst.w    $5e(a5)
  1023E  bne.b    loc_10274
  10240  move.w   $24(a5), d4
  10244  cmpi.w   #$c0, d4
  10248  bcc.b    loc_1027C
  1024A  lea.l    $10292(pc), a0
  1024E  subi.w   #$a0, d4
  10252  move.w   #$0, d2
loc_10256:
  10256  add.w    d4, d4
  10258  neg.w    d4
loc_1025A:
  1025A  move.l   -(a0), d1
  1025C  move.w   d4, d0
  1025E  add.w    -(a0), d0
  10260  cmp.w    $20(a5), d0
  10264  ble.b    loc_10274
  10266  move.w   d4, d0
  10268  add.w    -(a0), d0
  1026A  cmp.w    $20(a5), d0
  1026E  ble.b    loc_10276
  10270  dbra     d2, loc_1025A
loc_10274:
  10274  rts
loc_10276:
  10276  move.l   d1, $40(a5)
  1027A  rts
loc_1027C:
  1027C  lea.l    $102a2(pc), a0
  10280  subi.w   #$c0, d4
  10284  move.w   #$1, d2
  10288  bra.b    loc_10256
  1028A  dc       00f8 0178 ffff 8000 0000 00c0 ffff 8000 0138 0240 0000 8000
loc_102A2:
  102A2  addq.w   #$1, $f056.w
  102A6  move.l   #$10418, $fca0.w
  102AE  bsr.w    rotina_102CA
  102B2  bra.w    loc_10582
loc_102B6:
  102B6  addq.w   #$1, $ef56.w
  102BA  move.l   #$103ca, $fca0.w
  102C2  bsr.w    rotina_102CA
  102C6  bra.w    loc_10582
rotina_102CA:
  102CA  st.b     $fc3f.w
loc_102CE:
  102CE  move.w   #$0, d1
  102D2  jsr      rotina_01A18.l
  102D8  btst.b   #$0, $fc54.w
  102DE  bne.b    loc_102CE
  102E0  lea.l    $341e0.l, a0
  102E6  lea.l    $a900.w, a1
  102EA  jsr      descomprime_tiles.l
  102F0  move.l   #$43200002, $fc56.w
  102F8  move.l   #$940f9300, $fc5a.w
  10300  bset.b   #$0, $fc54.w
  10306  lea.l    $fa60.w, a0
  1030A  movea.l  $fca0.w, a1
  1030E  move.w   #$c, d0
loc_10312:
  10312  move.w   $fc5e.w, d1
  10316  eori.w   #$8000, d1
  1031A  ori.w    #$419, d1
  1031E  move.w   d1, $a(a0)
  10322  move.w   #$9e, $c(a0)
  10328  move.w   (a1)+, $e(a0)
  1032C  move.w   #$ffff, $10(a0)
  10332  move.w   (a1)+, $2(a0)
  10336  move.w   (a1)+, $6(a0)
  1033A  move.b   #$10, $1e(a0)
  10340  lea.l    $20(a0), a0
  10344  dbra     d0, loc_10312
  10348  move.w   #$1e, $fc3a.w
loc_1034E:
  1034E  move.w   #$0, d1
  10352  jsr      rotina_01A18.l
  10358  lea.l    $fa60.w, a0
  1035C  move.w   #$c, d1
  10360  move.l   #$380000, d2
loc_10366:
  10366  move.l   #$500000, d0
  1036C  sub.l    $6(a0), d0
  10370  asr.l    #$3, d0
  10372  bne.b    loc_1037A
  10374  move.l   #$10000, d0
loc_1037A:
  1037A  add.l    d0, $6(a0)
  1037E  move.l   d2, d0
  10380  sub.l    $2(a0), d0
  10384  asr.l    #$3, d0
  10386  bne.b    loc_1038E
  10388  move.l   #$10000, d0
loc_1038E:
  1038E  add.l    d0, $2(a0)
  10392  addi.l   #$100000, d2
  10398  lea.l    $20(a0), a0
  1039C  dbra     d1, loc_10366
  103A0  subq.w   #$1, $fc3a.w
  103A4  bne.b    loc_1034E
  103A6  lea.l    $fa60.w, a0
  103AA  move.w   #$c, d1
  103AE  move.w   #$38, d2
loc_103B2:
  103B2  move.w   #$50, $6(a0)
  103B8  move.w   d2, $2(a0)
  103BC  addi.w   #$10, d2
  103C0  lea.l    $20(a0), a0
  103C4  dbra     d1, loc_103B2
  103C8  rts
  103CA  dc       0060 0000 0000 0058 0000 0000 0042 0000 0000 0072 0000 0000 004a 0000 0000 0064
  103EA  dc       0000 0000 0000 0000 0000 0022 0000 0000 0000 0000 0000 006e 0000 0000 0052 0000
  1040A  dc       0000 005c 0000 0000 0066 0000 0000 0060 0140 0000 0058 0140 0000 0042 0140 0000
  1042A  dc       0072 0140 0000 004a 0140 0000 0064 0140 0000 0000 0140 0000 0024 0140 0000 0000
  1044A  dc       0140 0000 006e 0140 0000 0052 0140 0000 005c 0140 0000 0066 0140 0000 0000 0000
  1046A  dc       0000 0048 0000 0000 0064 0000 0000 0042 0000 0000 006e 0000 0000 0000 0000 0000
  1048A  dc       005a 0000 0000 0042 0140 0000 0068 0140 0000 0046 0140 0000 0050 0140 0000 0002
  104AA  dc       0140 0000 0000 0140 0000
rotina_104B4:
  104B4  cmpi.w   #$36, $0(a2)
  104BA  bcs.b    loc_104BE
  104BC  rts
loc_104BE:
  104BE  move.l   #$87d187da, d3
  104C4  move.w   $80(a2), d2
  104C8  cmp.w    $a8(a2), d2
  104CC  beq.b    loc_104E4
  104CE  blt.b    loc_104DA
  104D0  addq.w   #$2, $a8(a2)
  104D4  jmp      loc_01D3E.l
loc_104DA:
  104DA  subq.w   #$1, $a8(a2)
  104DE  jmp      loc_01D3E.l
loc_104E4:
  104E4  rts
loc_104E6:
  104E6  lea.l    $fa40.w, a0
  104EA  move.w   #$780, $a(a0)
  104F0  move.w   #$a0, $c(a0)
  104F6  clr.w    $e(a0)
  104FA  move.w   #$ffff, $10(a0)
  10500  move.w   #$a0, $2(a0)
  10506  move.w   #$60, $6(a0)
  1050C  move.w   #$1000, $1e(a0)
  10512  move.w   #$0, d1
  10516  jsr      rotina_01A18.l
  1051C  btst.b   #$7, $fc09.w
  10522  bne.b    loc_1052E
  10524  btst.b   #$7, $fc0b.w
  1052A  bne.b    loc_1052E
  1052C  rts
loc_1052E:
  1052E  lea.l    $fa40.w, a0
  10532  move.w   #$5a0, $a(a0)
  10538  clr.w    $e(a0)
  1053C  move.w   #$ffff, $10(a0)
  10542  sf.b     $1e(a0)
  10546  sf.b     $fc3f.w
  1054A  moveq    #$2, d0
  1054C  moveq    #$0, d1
  1054E  jsr      som_toca.l
  10554  rts
loc_10556:
  10556  move.l   #$446, d0
  1055C  moveq    #$0, d1
  1055E  jsr      som_toca.l
  10564  move.w   $ef80.w, d0
  10568  cmp.w    $f080.w, d0
  1056C  beq.b    loc_10576
  1056E  blt.w    loc_102A2
  10572  bra.w    loc_102B6
loc_10576:
  10576  move.l   #$10466, $fca0.w
  1057E  bsr.w    rotina_102CA
loc_10582:
  10582  bsr.w    rotina_105DE
  10586  move.w   #$77, d1
  1058A  jsr      rotina_01A18.l
  10590  cmpi.w   #$2, $ef56.w
  10596  beq.b    loc_105A0
  10598  cmpi.w   #$2, $f056.w
  1059E  bne.b    loc_105AA
loc_105A0:
  105A0  move.w   #$18, $fc00.w
  105A6  bra.w    rotina_08812
loc_105AA:
  105AA  bsr.w    rotina_08812
  105AE  move.w   #$9900, $fc3c.w
  105B4  jsr      rotina_01CA6.l
  105BA  lea.l    $ef00.w, a2
  105BE  jsr      rotina_07E9C.l
  105C4  lea.l    $100(a2), a2
  105C8  jsr      rotina_07E9C.l
  105CE  bsr.w    rotina_0DD12
  105D2  sf.b     $fc4a.w
  105D6  sf.b     $fc4c.w
  105DA  bra.w    carrega_cena
rotina_105DE:
  105DE  move.w   $ef56.w, d1
  105E2  beq.b    loc_10618
  105E4  subq.w   #$1, d1
  105E6  beq.b    loc_10600
  105E8  move.l   #$519c0003, $c00004.l
  105F2  move.w   #$3a, d0
  105F6  add.w    $fc12.w, d0
  105FA  move.w   d0, $c00000.l
loc_10600:
  10600  move.l   #$519e0003, $c00004.l
  1060A  move.w   #$3a, d0
  1060E  add.w    $fc12.w, d0
  10612  move.w   d0, $c00000.l
loc_10618:
  10618  move.w   $f056.w, d1
  1061C  beq.b    loc_10652
  1061E  subq.w   #$1, d1
  10620  beq.b    loc_1063A
  10622  move.l   #$51c60003, $c00004.l
  1062C  move.w   #$3a, d0
  10630  add.w    $fc12.w, d0
  10634  move.w   d0, $c00000.l
loc_1063A:
  1063A  move.l   #$51c80003, $c00004.l
  10644  move.w   #$3a, d0
  10648  add.w    $fc12.w, d0
  1064C  move.w   d0, $c00000.l
loc_10652:
  10652  rts
loc_10654:
  10654  sf.b     $fd10.w
  10658  move.w   #$0, d1
  1065C  jsr      rotina_01A18.l
  10662  bclr.b   #$6, $fdf7.w
  10668  move.w   $fdf6.w, $c00004.l
  10670  ori.w    #$700, sr
  10674  st.b     $fc17.w
  10678  sf.b     $fc4a.w
  1067C  sf.b     $fc4c.w
  10680  sf.b     $fc4d.w
  10684  sf.b     $fcfd.w
  10688  sf.b     $fcfe.w
  1068C  sf.b     $fcc9.w
  10690  move.w   #$9900, $fc3c.w
  10696  sf.b     $fc3e.w
  1069A  jsr      demo_toca.l
  106A0  jsr      rotina_0164C.l
  106A6  lea.l    $1bbe80.l, a0
  106AC  move.l   #$5c000003, d0
  106B2  bsr.w    rotina_0F6D0
  106B6  move.w   #$9205, $c00004.l
  106BE  jsr      rotina_01C40.l
  106C4  move.w   sr, -(a7)
  106C6  ori.w    #$700, sr
  106CA  move.w   #$100, $a11100.l
loc_106D2:
  106D2  btst.b   #$0, $a11100.l
  106DA  bne.b    loc_106D2
  106DC  lea.l    $c00004.l, a4
  106E2  move.w   $fdf6.w, d4
  106E6  bset.b   #$4, d4
  106EA  move.w   d4, (a4)
  106EC  move.l   #$940093c0, (a4)
  106F2  move.l   #$96b09554, (a4)
  106F8  move.w   #$9701, (a4)
  106FC  move.w   #$5680, (a4)
  10700  move.w   #$83, -(a7)
  10704  move.w   (a7)+, (a4)
  10706  move.w   $fdf6.w, (a4)
  1070A  move.l   #$56800003, (a4)
  10710  move.w   $360a8.l, -$4(a4)
  10718  move.w   #$0, $a11100.l
  10720  move.w   (a7)+, sr
  10722  move.w   sr, -(a7)
  10724  ori.w    #$700, sr
  10728  move.w   #$100, $a11100.l
loc_10730:
  10730  btst.b   #$0, $a11100.l
  10738  bne.b    loc_10730
  1073A  lea.l    $c00004.l, a4
  10740  move.w   $fdf6.w, d4
  10744  bset.b   #$4, d4
  10748  move.w   d4, (a4)
  1074A  move.l   #$940093c0, (a4)
  10750  move.l   #$96b29524, (a4)
  10756  move.w   #$9701, (a4)
  1075A  move.w   #$5280, (a4)
  1075E  move.w   #$83, -(a7)
  10762  move.w   (a7)+, (a4)
  10764  move.w   $fdf6.w, (a4)
  10768  move.l   #$52800003, (a4)
  1076E  move.w   $36448.l, -$4(a4)
  10776  move.w   #$0, $a11100.l
  1077E  move.w   (a7)+, sr
  10780  move.w   sr, -(a7)
  10782  ori.w    #$700, sr
  10786  move.w   #$100, $a11100.l
loc_1078E:
  1078E  btst.b   #$0, $a11100.l
  10796  bne.b    loc_1078E
  10798  lea.l    $c00004.l, a4
  1079E  move.w   $fdf6.w, d4
  107A2  bset.b   #$4, d4
  107A6  move.w   d4, (a4)
  107A8  move.l   #$94019310, (a4)
  107AE  move.l   #$96b19514, (a4)
  107B4  move.w   #$9701, (a4)
  107B8  move.w   #$7be0, (a4)
  107BC  move.w   #$83, -(a7)
  107C0  move.w   (a7)+, (a4)
  107C2  move.w   $fdf6.w, (a4)
  107C6  move.l   #$7be00003, (a4)
  107CC  move.w   $36228.l, -$4(a4)
  107D4  move.w   #$0, $a11100.l
  107DC  move.w   (a7)+, sr
  107DE  move.w   sr, -(a7)
  107E0  ori.w    #$700, sr
  107E4  move.w   #$100, $a11100.l
loc_107EC:
  107EC  btst.b   #$0, $a11100.l
  107F4  bne.b    loc_107EC
  107F6  lea.l    $c00004.l, a4
  107FC  move.w   $fdf6.w, d4
  10800  bset.b   #$4, d4
  10804  move.w   d4, (a4)
  10806  move.l   #$940193f0, (a4)
  1080C  move.l   #$96b295e4, (a4)
  10812  move.w   #$9701, (a4)
  10816  move.w   #$7400, (a4)
  1081A  move.w   #$82, -(a7)
  1081E  move.w   (a7)+, (a4)
  10820  move.w   $fdf6.w, (a4)
  10824  move.l   #$74000002, (a4)
  1082A  move.w   $365c8.l, -$4(a4)
  10832  move.w   #$0, $a11100.l
  1083A  move.w   (a7)+, sr
  1083C  move.l   #$50000003, $c00004.l
  10846  lea.l    $c00000.l, a5
  1084C  move.w   #$13f, d2
  10850  move.w   #$780, d0
loc_10854:
  10854  move.w   d0, (a5)
  10856  dbra     d2, loc_10854
  1085A  lea.l    $a59e.l, a6
  10860  move.l   #$50a40003, d5
  10866  moveq    #$3, d7
  10868  moveq    #$3, d6
  1086A  jsr      desenha_mapa_de_tiles.l
  10870  jsr      rotina_01CA6.l
  10876  lea.l    $ef00.w, a2
  1087A  move.l   #$99999900, $b0(a2)
  10882  move.w   #$180, $a(a2)
  10888  clr.w    $56(a2)
  1088C  move.w   #$2, $82(a2)
  10892  jsr      rotina_07E9C.l
  10898  move.w   #$1e, $50(a2)
  1089E  lea.l    $100(a2), a2
  108A2  move.l   #$99999900, $b0(a2)
  108AA  move.w   #$1d0, $a(a2)
  108B0  clr.w    $56(a2)
  108B4  move.w   #$2, $82(a2)
  108BA  jsr      rotina_07E9C.l
  108C0  move.w   #$1e, $50(a2)
  108C6  move.w   $c(a2), d0
  108CA  cmp.w    -$f4(a2), d0
  108CE  bne.b    loc_108D6
  108D0  move.w   #$21d0, $a(a2)
loc_108D6:
  108D6  lea.l    $f100.w, a0
  108DA  move.w   #$2bf, d0
loc_108DE:
  108DE  clr.l    (a0)+
  108E0  dbra     d0, loc_108DE
  108E4  bsr.w    rotina_0DD12
  108E8  move.w   $fd04.w, $fc6a.w
  108EE  move.w   #$10, $fc42.w
  108F4  move.w   $fd12.w, $fc44.w
  108FA  bsr.w    carrega_cena
  108FE  clr.w    $fc06.w
  10902  move.b   #$8, $fc16.w
  10908  rts
  1090A  dc       0001 091a 0001 093a 0001 095a 0001 097a 0666 0eee 0002 06ae 026a 0026 0640 0220
  1092A  dc       004e 000a 0006 088a 0446 0c60 0600 0000 0666 0aee 0222 06ae 026a 0026 0622 0000
  1094A  dc       0a88 0444 0222 008c 0048 00ee 006c 0000 0666 0cee 0222 08ae 024a 0026 0c60 0800
  1096A  dc       0eaa 0c66 0842 0666 0666 08ee 048c 0000 0666 0eee 0222 06ae 026a 0026 0c62 0222
  1098A  dc       0eaa 0c66 0842 004a 0622 0ecc 0888 0000 0001 0c08 0001 0c08 0001 0c08 0001 0c08
  109AA  dc       0001 0c08 0001 0c08 0001 0c08 0001 0c08 0001 0c06 0001 0e2e 0001 0e7e 0001 0db8
  109CA  dc       0001 0dfe 0001 0c06 0001 0c06 0001 0c06 0001 0c06 0001 0e2e 0001 0e7e 0001 0db8
  109EA  dc       0001 0dfe 0001 0c06 0001 0c06 0001 0c06 0001 1c7a 0001 1ca6 0001 1cf8 0001 1c7a
  10A0A  dc       0001 1c7a 0001 1cf8 0001 0c06 0001 1c62 0001 1bec 0001 0c28 0001 0d0c 0001 0e7e
  10A2A  dc       0001 0db8 0001 0dfe 0001 0c06 0001 0c28 0001 0d0c 0001 1d86 0001 0db8 0001 0dfe
  10A4A  dc       0001 0c06
