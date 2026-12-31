; Pausa, TIME OVER, continuar, iniciais e GAME OVER
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x07802-0x07BD8 =====
loc_07802:
  07802  lea.l    $fa40.w, a0
  07806  move.w   #$780, $a(a0)
  0780C  move.w   #$a0, $c(a0)
  07812  clr.w    $e(a0)
  07816  move.w   #$ffff, $10(a0)
  0781C  move.w   #$a0, $2(a0)
  07822  move.w   #$60, $6(a0)
  07828  move.w   #$1000, $1e(a0)
  0782E  move.w   #$0, d1
  07832  jsr      rotina_01A18.l
  07838  lea.l    $ef00.w, a2
  0783C  tst.w    $82(a2)
  07840  bmi.w    loc_07866
  07844  btst.b   #$7, $a10001.l
  0784C  bne.b    loc_07866
  0784E  btst.b   #$6, $fc09.w
  07854  beq.b    loc_07866
  07856  move.l   #$50060003, d2
  0785C  move.l   #$50140003, d3
  07862  bsr.w    rotina_078E6
loc_07866:
  07866  btst.b   #$7, $fc09.w
  0786C  bne.b    loc_078A6
  0786E  lea.l    $100(a2), a2
  07872  tst.w    $82(a2)
  07876  bmi.w    loc_0789C
  0787A  btst.b   #$7, $a10001.l
  07882  bne.b    loc_0789C
  07884  btst.b   #$6, $fc0b.w
  0788A  beq.b    loc_0789C
  0788C  move.l   #$50300003, d2
  07892  move.l   #$503e0003, d3
  07898  bsr.w    rotina_078E6
loc_0789C:
  0789C  btst.b   #$7, $fc0b.w
  078A2  bne.b    loc_078A6
  078A4  rts
loc_078A6:
  078A6  lea.l    $7958(pc), a0
  078AA  bsr.w    escreve_texto
  078AE  lea.l    $fa40.w, a0
  078B2  move.w   #$5a0, $a(a0)
  078B8  move.w   #$9c, $c(a0)
  078BE  clr.w    $e(a0)
  078C2  move.w   #$ffff, $10(a0)
  078C8  move.w   #$100, $2(a0)
  078CE  move.w   #$50, $6(a0)
  078D4  sf.b     $1e(a0)
  078D8  sf.b     $fc3f.w
  078DC  moveq    #$2, d0
  078DE  moveq    #$0, d1
  078E0  jmp      som_toca.l
rotina_078E6:
  078E6  clr.l    $fc94.w
  078EA  move.w   $4c(a2), d1
  078EE  subq.w   #$1, d1
  078F0  bmi.b    loc_0790E
loc_078F2:
  078F2  move.w   #$4, ccr
  078F6  move.w   #$2, d0
  078FA  lea.l    $fc97.w, a0
  078FE  lea.l    $7957.l, a1
loc_07904:
  07904  abcd.b   -(a1), -(a0)
  07906  dbra     d0, loc_07904
  0790A  dbra     d1, loc_078F2
loc_0790E:
  0790E  lea.l    $fc94.w, a0
  07912  move.l   d2, d1
  07914  bsr.w    rotina_08F2C
  07918  move.w   #$2f, d0
  0791C  add.w    $fc12.w, d0
  07920  move.w   d0, (a1)
  07922  clr.l    $fc94.w
  07926  move.w   $4e(a2), d1
  0792A  subq.w   #$1, d1
  0792C  bmi.b    loc_0794A
loc_0792E:
  0792E  move.w   #$4, ccr
  07932  move.w   #$2, d0
  07936  lea.l    $fc97.w, a0
  0793A  lea.l    $7957.l, a1
loc_07940:
  07940  abcd.b   -(a1), -(a0)
  07942  dbra     d0, loc_07940
  07946  dbra     d1, loc_0792E
loc_0794A:
  0794A  lea.l    $fc94.w, a0
  0794E  move.l   d3, d1
  07950  bra.w    rotina_08F2C
  07954  dc       0000 0100 5000 0003 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020 2020
  07974  dc       2020 2020 2020 2020 2020 2020 2020 2020 0000
loc_07986:
  07986  move.l   #$446, d0
  0798C  moveq    #$0, d1
  0798E  jsr      som_toca.l
  07994  lea.l    $fa40.w, a0
  07998  move.w   #$780, $a(a0)
  0799E  move.w   #$a0, $c(a0)
  079A4  move.w   #$2, $e(a0)
  079AA  move.w   #$ffff, $10(a0)
  079B0  move.w   #$a0, $2(a0)
  079B6  move.w   #$60, $6(a0)
  079BC  move.w   #$1000, $1e(a0)
  079C2  lea.l    $ef00.w, a2
  079C6  tst.w    $82(a2)
  079CA  bmi.w    loc_079DA
  079CE  clr.w    $80(a2)
  079D2  bsr.w    rotina_07A7A
  079D6  st.b     $fc3e.w
loc_079DA:
  079DA  lea.l    $100(a2), a2
  079DE  tst.w    $82(a2)
  079E2  bmi.w    loc_079F2
  079E6  clr.w    $80(a2)
  079EA  bsr.w    rotina_07A7A
  079EE  st.b     $fc3e.w
loc_079F2:
  079F2  move.w   #$78, d0
loc_079F6:
  079F6  move.w   d0, -(a7)
  079F8  move.w   #$0, d1
  079FC  jsr      rotina_01A18.l
  07A02  bsr.w    rotina_076EE
  07A06  lea.l    $f000.w, a1
  07A0A  lea.l    $ef00.w, a2
  07A0E  move.w   $fc6e.w, d7
  07A12  bsr.w    rotina_0B4CC
  07A16  bsr.w    rotina_077D4
  07A1A  lea.l    $ef00.w, a1
  07A1E  lea.l    $f000.w, a2
  07A22  move.w   $fc70.w, d7
  07A26  bsr.w    rotina_0B4CC
  07A2A  bsr.w    rotina_077D4
  07A2E  bsr.w    rotina_0DD8A
  07A32  bsr.w    rotina_01DAE
  07A36  jsr      laco_dos_objetos.l
  07A3C  bsr.w    rotina_0385C
  07A40  bsr.w    rotina_03162
  07A44  bsr.w    rotina_07B20
  07A48  move.w   (a7)+, d0
  07A4A  dbra     d0, loc_079F6
  07A4E  lea.l    $fa40.w, a0
  07A52  move.w   #$5a0, $a(a0)
  07A58  move.w   #$9c, $c(a0)
  07A5E  clr.w    $e(a0)
  07A62  move.w   #$ffff, $10(a0)
  07A68  move.w   #$100, $2(a0)
  07A6E  move.w   #$50, $6(a0)
  07A74  sf.b     $1e(a0)
  07A78  rts
rotina_07A7A:
  07A7A  sf.b     $49(a2)
  07A7E  move.w   #$3, $92(a2)
  07A84  move.l   #$fffac400, $2e(a2)
  07A8C  andi.w   #$1, $e(a2)
  07A92  ori.w    #$14, $e(a2)
  07A98  move.w   #$6, $0(a2)
  07A9E  jmp      pega_objeto.l
loc_07AA4:
  07AA4  st.b     $fc3f.w
  07AA8  move.l   #$119, d0
  07AAE  moveq    #$0, d1
  07AB0  jsr      som_toca.l
  07AB6  lea.l    $fa40.w, a0
  07ABA  move.w   #$780, $a(a0)
  07AC0  move.w   #$a0, $c(a0)
  07AC6  move.w   #$4, $e(a0)
  07ACC  move.w   #$ffff, $10(a0)
  07AD2  move.w   #$a0, $2(a0)
  07AD8  move.w   #$60, $6(a0)
  07ADE  move.w   #$1000, $1e(a0)
  07AE4  move.w   #$12b, d1
  07AE8  jsr      rotina_01A18.l
  07AEE  lea.l    $fa40.w, a0
  07AF2  move.w   #$5a0, $a(a0)
  07AF8  move.w   #$9c, $c(a0)
  07AFE  clr.w    $e(a0)
  07B02  move.w   #$ffff, $10(a0)
  07B08  move.w   #$100, $2(a0)
  07B0E  move.w   #$50, $6(a0)
  07B14  sf.b     $1e(a0)
  07B18  move.w   #$28, $fc00.w
  07B1E  rts
rotina_07B20:
  07B20  tst.b    $fc4c.w
  07B24  beq.b    loc_07B3C
  07B26  move.b   $fc4c.w, d0
  07B2A  andi.w   #$3e, d0
  07B2E  move.w   $7b44(pc, d0.w), $fc4e.w
  07B34  subq.b   #$1, $fc4c.w
  07B38  bra.w    loc_07B84
loc_07B3C:
  07B3C  clr.w    $fc4e.w
  07B40  bra.w    loc_07BAA
  07B44  dc       0001 0000 0001 0000 0001 0000 0001 0000 0002 0000 0002 0000 0002 0000 0003 0000
  07B64  dc       0003 0000 0003 0000 0004 0000 0004 0000 0004 0000 0005 0000 0005 0000 0005 0000
loc_07B84:
  07B84  lea.l    $fa60.w, a2
  07B88  move.w   #$c, d0
loc_07B8C:
  07B8C  cmpi.w   #$6c, $c(a2)
  07B92  bne.b    loc_07BA0
  07B94  andi.w   #$1, $e(a2)
  07B9A  ori.w    #$2, $e(a2)
loc_07BA0:
  07BA0  lea.l    $20(a2), a2
  07BA4  dbra     d0, loc_07B8C
  07BA8  rts
loc_07BAA:
  07BAA  lea.l    $fa60.w, a2
  07BAE  move.w   #$c, d0
loc_07BB2:
  07BB2  cmpi.w   #$6c, $c(a2)
  07BB8  bne.b    loc_07BCE
  07BBA  btst.b   #$0, $1e(a2)
  07BC0  beq.b    loc_07BCE
  07BC2  andi.w   #$1, $e(a2)
  07BC8  ori.w    #$0, $e(a2)
loc_07BCE:
  07BCE  lea.l    $20(a2), a2
  07BD2  dbra     d0, loc_07BB2
  07BD6  rts

; ===== 0x0B522-0x0BD40 =====
loc_0B522:
  0B522  lea.l    $ba6c(pc), a0
  0B526  addq.w   #$1, $3a(a2)
  0B52A  move.l   $74(a2), d0
  0B52E  addi.l   #$820000, d0
  0B534  move.w   $3a(a2), d1
  0B538  andi.w   #$30, d1
  0B53C  bne.b    loc_0B548
  0B53E  subi.l   #$60000, d0
  0B544  lea.l    $b5d0(pc), a0
loc_0B548:
  0B548  lea.l    $c00000.l, a1
  0B54E  move.l   d0, $4(a1)
  0B552  jmp      rotina_01AFC.l
loc_0B558:
  0B558  tst.b    $fc6d.w
  0B55C  beq.b    loc_0B57C
  0B55E  lea.l    $b5d0(pc), a0
  0B562  lea.l    $c00000.l, a1
  0B568  move.l   $74(a2), d0
  0B56C  addi.l   #$7e0000, d0
  0B572  move.l   d0, $4(a1)
  0B576  jmp      rotina_01AFC.l
loc_0B57C:
  0B57C  btst.b   #$7, d7
  0B580  beq.b    loc_0B590
  0B582  move.w   #$34, $0(a2)
  0B588  bsr.w    rotina_0B776
  0B58C  bra.w    loc_0B5A2
loc_0B590:
  0B590  lea.l    $b5c0(pc), a0
  0B594  addq.w   #$1, $3a(a2)
  0B598  move.w   $3a(a2), d0
  0B59C  andi.w   #$30, d0
  0B5A0  bne.b    loc_0B5A6
loc_0B5A2:
  0B5A2  lea.l    $b5d0(pc), a0
loc_0B5A6:
  0B5A6  lea.l    $c00000.l, a1
  0B5AC  move.l   $74(a2), d0
  0B5B0  addi.l   #$7e0000, d0
  0B5B6  move.l   d0, $4(a1)
  0B5BA  jmp      rotina_01AFC.l
  0B5C0  dc       5052 4553 5320 3255 5020 5354 4152 5400 2020 2020 2020 2020 2020 2020 2020 2000
loc_0B5E0:
  0B5E0  move.b   d7, d0
  0B5E2  andi.b   #$f0, d0
  0B5E6  beq.b    loc_0B612
  0B5E8  move.w   #$68, $80(a2)
  0B5EE  clr.w    $a8(a2)
  0B5F2  clr.l    $96(a2)
  0B5F6  move.l   $a572(pc), $b0(a2)
  0B5FC  clr.w    $4c(a2)
  0B600  move.w   $fd06.w, $82(a2)
  0B606  bsr.w    rotina_07E9C
  0B60A  st.b     $fc4d.w
  0B60E  bra.w    loc_0B716
loc_0B612:
  0B612  btst.b   #$2, d7
  0B616  beq.b    loc_0B64A
  0B618  move.l   #$437, d0
  0B61E  moveq    #$0, d1
  0B620  jsr      som_toca.l
loc_0B626:
  0B626  subq.w   #$2, $c(a2)
  0B62A  bpl.b    loc_0B632
  0B62C  move.w   #$6, $c(a2)
loc_0B632:
  0B632  cmpi.w   #$36, $0(a1)
  0B638  bcc.b    loc_0B688
  0B63A  tst.b    $fd11.w
  0B63E  bne.b    loc_0B64A
  0B640  move.w   $c(a1), d0
  0B644  cmp.w    $c(a2), d0
  0B648  beq.b    loc_0B626
loc_0B64A:
  0B64A  btst.b   #$3, d7
  0B64E  beq.w    loc_0B688
  0B652  move.l   #$437, d0
  0B658  moveq    #$0, d1
  0B65A  jsr      som_toca.l
loc_0B660:
  0B660  addq.w   #$2, $c(a2)
  0B664  cmpi.w   #$8, $c(a2)
  0B66A  bne.b    loc_0B670
  0B66C  clr.w    $c(a2)
loc_0B670:
  0B670  cmpi.w   #$36, $0(a1)
  0B676  bcc.b    loc_0B688
  0B678  tst.b    $fd11.w
  0B67C  bne.b    loc_0B688
  0B67E  move.w   $c(a1), d0
  0B682  cmp.w    $c(a2), d0
  0B686  beq.b    loc_0B660
loc_0B688:
  0B688  move.l   #$7e000003, d5
  0B68E  cmpa.l   #$ffffef00, a2
  0B694  beq.b    loc_0B69C
  0B696  move.l   #$7e800003, d5
loc_0B69C:
  0B69C  move.w   #$c, $90(a2)
  0B6A2  lea.l    $73b2(pc), a1
  0B6A6  lea.l    $78(a2), a0
  0B6AA  move.w   $c(a2), d0
  0B6AE  add.w    d0, d0
  0B6B0  move.w   d0, d1
  0B6B2  add.w    d0, d0
  0B6B4  btst.b   #$7, $a10001.l
  0B6BC  bne.b    loc_0B6C8
  0B6BE  cmpi.w   #$18, d0
  0B6C2  bne.b    loc_0B6C8
  0B6C4  adda.w   #$8, a1
loc_0B6C8:
  0B6C8  move.l   (a1, d0.w), (a0)+
  0B6CC  move.l   $4(a1, d0.w), (a0)
  0B6D0  lea.l    $6d22.l, a6
  0B6D6  movea.l  (a6, d1.w), a6
  0B6DA  move.w   sr, -(a7)
  0B6DC  ori.w    #$700, sr
  0B6E0  move.l   d5, $c00004.l
  0B6E6  lea.l    $c00000.l, a0
  0B6EC  move.w   #$3f, d0
loc_0B6F0:
  0B6F0  move.w   (a6)+, (a0)
  0B6F2  dbra     d0, loc_0B6F0
  0B6F6  move.w   (a7)+, sr
  0B6F8  move.l   #$87d087da, d3
  0B6FE  jsr      rotina_01CE8.l
  0B704  lea.l    $b734(pc), a0
  0B708  addq.w   #$1, $3a(a2)
  0B70C  move.w   $3a(a2), d0
  0B710  andi.w   #$30, d0
  0B714  bne.b    loc_0B71A
loc_0B716:
  0B716  lea.l    $b5d0(pc), a0
loc_0B71A:
  0B71A  lea.l    $c00000.l, a1
  0B720  move.l   $74(a2), d0
  0B724  addi.l   #$fe0000, d0
  0B72A  move.l   d0, $4(a1)
  0B72E  jmp      rotina_01AFC.l
  0B734  dc       5345 4c45 4354 2050 4c41 5945 5200
loc_0B742:
  0B742  move.b   d7, d0
  0B744  andi.b   #$f0, d0
  0B748  beq.w    loc_0B7D8
  0B74C  lea.l    $fa00.w, a0
  0B750  cmpa.l   #$ffffef00, a2
  0B756  beq.b    loc_0B75C
  0B758  lea.l    $fa20.w, a0
loc_0B75C:
  0B75C  sf.b     $1e(a0)
  0B760  tst.b    $3a(a2)
  0B764  beq.b    rotina_0B776
  0B766  move.w   #$ffff, $a4(a2)
  0B76C  move.w   #$3a, $0(a2)
  0B772  bra.w    rotina_080B0
rotina_0B776:
  0B776  clr.w    $80(a2)
  0B77A  clr.w    $a8(a2)
  0B77E  move.w   #$34, $0(a2)
  0B784  cmpi.w   #$36, $0(a1)
  0B78A  bcc.b    loc_0B7A6
  0B78C  move.w   $c(a1), d0
  0B790  cmp.w    $c(a2), d0
  0B794  bne.b    loc_0B7A6
  0B796  addq.w   #$2, $c(a2)
  0B79A  cmpi.w   #$8, $c(a2)
  0B7A0  bne.b    loc_0B7A6
  0B7A2  clr.w    $c(a2)
loc_0B7A6:
  0B7A6  lea.l    $c00000.l, a1
  0B7AC  move.l   $74(a2), d1
  0B7B0  subi.l   #$20000, d1
  0B7B6  move.l   d1, $4(a1)
  0B7BA  lea.l    $b5d0(pc), a0
  0B7BE  jsr      rotina_01AFC.l
  0B7C4  addi.l   #$fc0000, d1
  0B7CA  move.l   d1, $4(a1)
  0B7CE  lea.l    $b5d0(pc), a0
  0B7D2  jmp      rotina_01AFC.l
loc_0B7D8:
  0B7D8  andi.b   #$3, d7
  0B7DC  beq.b    loc_0B7F0
  0B7DE  move.l   #$437, d0
  0B7E4  moveq    #$0, d1
  0B7E6  jsr      som_toca.l
  0B7EC  not.b    $3a(a2)
loc_0B7F0:
  0B7F0  move.w   #$8, d1
  0B7F4  tst.b    $3a(a2)
  0B7F8  beq.b    loc_0B7FE
  0B7FA  move.w   #$18, d1
loc_0B7FE:
  0B7FE  move.w   #$1c, d2
  0B802  lea.l    $fa00.w, a0
  0B806  cmpa.l   #$ffffef00, a2
  0B80C  beq.b    loc_0B816
  0B80E  move.w   #$c4, d2
  0B812  lea.l    $fa20.w, a0
loc_0B816:
  0B816  move.w   #$780, $a(a0)
  0B81C  move.w   #$96, $c(a0)
  0B822  move.w   #$ffff, $10(a0)
  0B828  move.w   #$0, $e(a0)
  0B82E  move.b   #$10, $1e(a0)
  0B834  move.w   d2, $2(a0)
  0B838  move.w   d1, $6(a0)
  0B83C  rts
loc_0B83E:
  0B83E  tst.b    d7
  0B840  beq.b    loc_0B846
  0B842  clr.w    $bc(a2)
loc_0B846:
  0B846  addq.w   #$1, $bc(a2)
  0B84A  cmpi.w   #$708, $bc(a2)
  0B850  beq.w    loc_0B9D8
  0B854  cmpi.w   #$6, $3a(a2)
  0B85A  beq.b    loc_0B8A0
  0B85C  btst.b   #$3, d7
  0B860  beq.b    loc_0B880
  0B862  move.l   #$437, d0
  0B868  moveq    #$0, d1
  0B86A  jsr      som_toca.l
  0B870  addq.w   #$1, $72(a2)
  0B874  cmpi.w   #$21, $72(a2)
  0B87A  bne.b    loc_0B880
  0B87C  clr.w    $72(a2)
loc_0B880:
  0B880  btst.b   #$2, d7
  0B884  beq.b    loc_0B8A0
  0B886  move.l   #$437, d0
  0B88C  moveq    #$0, d1
  0B88E  jsr      som_toca.l
  0B894  subq.w   #$1, $72(a2)
  0B898  bpl.b    loc_0B8A0
  0B89A  move.w   #$20, $72(a2)
loc_0B8A0:
  0B8A0  btst.b   #$5, d7
  0B8A4  beq.b    loc_0B8D0
  0B8A6  cmpi.w   #$1f, $72(a2)
  0B8AC  beq.w    loc_0B9D8
  0B8B0  addq.w   #$2, $3a(a2)
  0B8B4  move.l   #$438, d0
  0B8BA  moveq    #$0, d1
  0B8BC  jsr      som_toca.l
  0B8C2  cmpi.w   #$6, $3a(a2)
  0B8C8  bne.b    loc_0B8D0
  0B8CA  move.w   #$1f, $72(a2)
loc_0B8D0:
  0B8D0  btst.b   #$4, d7
  0B8D4  beq.b    loc_0B8F8
  0B8D6  cmpi.w   #$6, $3a(a2)
  0B8DC  beq.b    loc_0B8EE
  0B8DE  move.w   $3a(a2), d0
  0B8E2  asr.w    #$1, d0
  0B8E4  addi.w   #$b8, d0
  0B8E8  move.b   #$20, (a2, d0.w)
loc_0B8EE:
  0B8EE  tst.w    $3a(a2)
  0B8F2  beq.b    loc_0B8F8
  0B8F4  subq.w   #$2, $3a(a2)
loc_0B8F8:
  0B8F8  move.w   #$18, d1
  0B8FC  cmpa.l   #$ffffef00, a2
  0B902  beq.b    loc_0B908
  0B904  move.w   #$42, d1
loc_0B908:
  0B908  add.w    $3a(a2), d1
  0B90C  ext.l    d1
  0B90E  swap     d1
  0B910  move.l   #$51800003, d2
  0B916  add.l    d1, d2
  0B918  lea.l    $c00000.l, a1
  0B91E  move.l   d2, $4(a1)
  0B922  move.w   $72(a2), d0
  0B926  move.b   $b966(pc, d0.w), d1
  0B92A  move.w   $3a(a2), d0
  0B92E  asr.w    #$1, d0
  0B930  addi.w   #$b8, d0
  0B934  cmpi.w   #$6, $3a(a2)
  0B93A  beq.b    loc_0B950
  0B93C  cmpi.b   #$5b, d1
  0B940  bne.w    loc_0B94C
  0B944  move.b   #$20, (a2, d0.w)
  0B94A  bra.b    loc_0B950
loc_0B94C:
  0B94C  move.b   d1, (a2, d0.w)
loc_0B950:
  0B950  moveq    #$0, d0
  0B952  move.b   d1, d0
  0B954  add.w    $fc12.w, d0
  0B958  move.w   d0, (a1)
  0B95A  move.w   #$20, d0
  0B95E  add.w    $fc12.w, d0
  0B962  move.w   d0, (a1)
  0B964  rts
  0B966  dc       4142 4344 4546 4748 494a 4b4c 4d4e 4f50 5152 5354 5556 5758 595a 213f 3a2c 2e5b
  0B986  dc       2000
rotina_0B988:
  0B988  bsr.w    rotina_0BAA4
  0B98C  bcc.b    loc_0B9DC
  0B98E  move.w   #$3c, $0(a2)
  0B994  clr.w    $3a(a2)
  0B998  clr.w    $72(a2)
  0B99C  clr.w    $bc(a2)
  0B9A0  jsr      rotina_01CC4.l
  0B9A6  lea.l    $c00000.l, a1
  0B9AC  move.l   $74(a2), d1
  0B9B0  addi.l   #$fa0000, d1
  0B9B6  move.l   d1, $4(a1)
  0B9BA  lea.l    $ba80(pc), a0
  0B9BE  jsr      rotina_01AFC.l
  0B9C4  addi.l   #$800000, d1
  0B9CA  move.l   d1, $4(a1)
  0B9CE  lea.l    $ba92(pc), a0
  0B9D2  jmp      rotina_01AFC.l
loc_0B9D8:
  0B9D8  bsr.w    rotina_0BAD4
loc_0B9DC:
  0B9DC  cmpi.w   #$10, $fc42.w
  0B9E2  bne.w    loc_0B9F0
  0B9E6  move.w   #$0, $0(a2)
  0B9EC  bra.w    rotina_080B0
loc_0B9F0:
  0B9F0  tst.w    $a4(a2)
  0B9F4  bne.b    loc_0BA06
  0B9F6  move.w   #$ffff, $a4(a2)
  0B9FC  move.w   #$3a, $0(a2)
  0BA02  bra.w    rotina_080B0
loc_0BA06:
  0BA06  move.w   #$38, $0(a2)
  0BA0C  bsr.w    rotina_080B0
  0BA10  sf.b     $3a(a2)
  0BA14  lea.l    $c00000.l, a1
  0BA1A  move.l   $74(a2), d1
  0BA1E  addi.l   #$20000, d1
  0BA24  move.l   d1, $4(a1)
  0BA28  lea.l    $ba62(pc), a0
  0BA2C  jsr      rotina_01AFC.l
  0BA32  move.w   #$780, (a1)
  0BA36  move.w   $a4(a2), d0
  0BA3A  addi.w   #$30, d0
  0BA3E  add.w    $fc12.w, d0
  0BA42  move.w   d0, (a1)
  0BA44  addi.l   #$1000000, d1
  0BA4A  move.l   d1, $4(a1)
  0BA4E  lea.l    $ba6c(pc), a0
  0BA52  tst.b    $fc6d.w
  0BA56  beq.b    loc_0BA5C
  0BA58  lea.l    $ba76(pc), a0
loc_0BA5C:
  0BA5C  jmp      rotina_01AFC.l
  0BA62  dc       434f 4e54 494e 5545 0000 4741 4d45 204f 5645 5200 4e45 5720 4741 4d45 0000 2020
  0BA82  dc       2020 4e41 4d45 2020 2020 2020 2020 2000 2020 2020 2a2a 2a2a 2020 202a 2a2a 2020
  0BAA2  dc       2000
rotina_0BAA4:
  0BAA4  lea.l    $fd30.w, a1
  0BAA8  move.w   #$9, d1
loc_0BAAC:
  0BAAC  movea.l  a1, a3
  0BAAE  lea.l    $96(a2), a0
  0BAB2  move.w   #$2, d0
loc_0BAB6:
  0BAB6  cmpm.b   (a3)+, (a0)+
  0BAB8  bhi.b    loc_0BACE
  0BABA  bcs.b    loc_0BAC0
  0BABC  dbra     d0, loc_0BAB6
loc_0BAC0:
  0BAC0  lea.l    $10(a1), a1
  0BAC4  dbra     d1, loc_0BAAC
  0BAC8  andi.b   #$fe, ccr
  0BACC  rts
loc_0BACE:
  0BACE  ori.b    #$1, ccr
  0BAD2  rts
rotina_0BAD4:
  0BAD4  move.w   #$0, $54(a2)
  0BADA  lea.l    $fd30.w, a1
  0BADE  move.w   #$9, d1
loc_0BAE2:
  0BAE2  movea.l  a1, a3
  0BAE4  lea.l    $96(a2), a0
  0BAE8  move.w   #$2, d0
loc_0BAEC:
  0BAEC  cmpm.b   (a3)+, (a0)+
  0BAEE  bhi.b    loc_0BB06
  0BAF0  bcs.b    loc_0BAF6
  0BAF2  dbra     d0, loc_0BAEC
loc_0BAF6:
  0BAF6  lea.l    $10(a1), a1
  0BAFA  addi.w   #$10, $54(a2)
  0BB00  dbra     d1, loc_0BAE2
  0BB04  rts
loc_0BB06:
  0BB06  move.w   #$90, d0
  0BB0A  sub.w    $54(a2), d0
  0BB0E  beq.b    loc_0BB2C
  0BB10  asr.w    #$4, d0
  0BB12  subq.w   #$1, d0
  0BB14  lea.l    $fdd0.w, a1
loc_0BB18:
  0BB18  move.l   -$14(a1), -(a1)
  0BB1C  move.l   -$14(a1), -(a1)
  0BB20  move.l   -$14(a1), -(a1)
  0BB24  move.l   -$14(a1), -(a1)
  0BB28  dbra     d0, loc_0BB18
loc_0BB2C:
  0BB2C  lea.l    $fd30.w, a0
  0BB30  move.w   $54(a2), d0
  0BB34  lea.l    (a0, d0.w), a0
  0BB38  move.w   $96(a2), (a0)+
  0BB3C  move.b   $98(a2), (a0)+
  0BB40  move.b   $fc43.w, (a0)+
  0BB44  move.b   $d(a2), (a0)+
  0BB48  move.b   $b8(a2), (a0)+
  0BB4C  move.b   $b9(a2), (a0)+
  0BB50  move.b   $ba(a2), (a0)+
  0BB54  move.b   $fc6b.w, (a0)+
  0BB58  move.b   #$0, (a0)+
  0BB5C  move.w   $4c(a2), (a0)+
  0BB60  rts
loc_0BB62:
  0BB62  cmpi.w   #$2, $fc18.w
  0BB68  bne.b    loc_0BB6C
  0BB6A  rts
loc_0BB6C:
  0BB6C  subq.w   #$1, $3a(a2)
  0BB70  beq.b    loc_0BB8A
  0BB72  btst.b   #$1, $3b(a2)
  0BB78  beq.b    loc_0BB82
  0BB7A  bset.b   #$4, $1e(a2)
  0BB80  rts
loc_0BB82:
  0BB82  bclr.b   #$4, $1e(a2)
  0BB88  rts
loc_0BB8A:
  0BB8A  subq.w   #$1, $82(a2)
  0BB8E  bmi.b    loc_0BB98
  0BB90  st.b     $fc4d.w
  0BB94  bra.w    rotina_07E9C
loc_0BB98:
  0BB98  subq.w   #$1, $a4(a2)
  0BB9C  bra.w    rotina_0B988
loc_0BBA0:
  0BBA0  tst.b    $4a(a2)
  0BBA4  beq.b    loc_0BBAC
  0BBA6  subq.b   #$1, $4a(a2)
  0BBAA  rts
loc_0BBAC:
  0BBAC  btst.b   #$2, $48(a2)
  0BBB2  bne.b    loc_0BC1C
  0BBB4  move.w   $92(a2), d0
  0BBB8  btst.b   #$0, $f(a2)
  0BBBE  beq.b    loc_0BBC6
  0BBC0  sub.w    d0, $40(a2)
  0BBC4  bra.b    loc_0BBCA
loc_0BBC6:
  0BBC6  add.w    d0, $40(a2)
loc_0BBCA:
  0BBCA  move.l   $2e(a2), d0
  0BBCE  add.l    d0, $5e(a2)
  0BBD2  addi.l   #$4000, $2e(a2)
  0BBDA  bmi.b    loc_0BBE2
  0BBDC  tst.l    $5e(a2)
  0BBE0  bpl.b    loc_0BBE4
loc_0BBE2:
  0BBE2  rts
loc_0BBE4:
  0BBE4  bset.b   #$3, $49(a2)
  0BBEA  move.w   #$1509, $6c(a2)
  0BBF0  asr.w    $92(a2)
  0BBF4  bset.b   #$2, $48(a2)
  0BBFA  clr.l    $44(a2)
  0BBFE  move.l   #$ffffffff, $5e(a2)
  0BC06  move.l   #$fffe4000, $2e(a2)
  0BC0E  andi.w   #$1, $e(a2)
  0BC14  ori.w    #$16, $e(a2)
  0BC1A  rts
loc_0BC1C:
  0BC1C  tst.l    $5e(a2)
  0BC20  bpl.b    loc_0BC4A
  0BC22  move.w   $92(a2), d0
  0BC26  btst.b   #$0, $f(a2)
  0BC2C  beq.b    loc_0BC34
  0BC2E  sub.w    d0, $40(a2)
  0BC32  bra.b    loc_0BC38
loc_0BC34:
  0BC34  add.w    d0, $40(a2)
loc_0BC38:
  0BC38  move.l   $2e(a2), d0
  0BC3C  add.l    d0, $5e(a2)
  0BC40  addi.l   #$4000, $2e(a2)
  0BC48  bmi.b    loc_0BC76
loc_0BC4A:
  0BC4A  tst.l    $5e(a2)
  0BC4E  bmi.b    loc_0BC76
  0BC50  sf.b     $49(a2)
  0BC54  move.w   #$3c, $3a(a2)
  0BC5A  move.w   #$8, $0(a2)
  0BC60  moveq    #$0, d0
  0BC62  move.w   $c(a2), d0
  0BC66  lea.l    $bc78(pc), a0
  0BC6A  move.w   (a0, d0.w), d0
  0BC6E  moveq    #$0, d1
  0BC70  jsr      som_toca.l
loc_0BC76:
  0BC76  rts
  0BC78  dc       0223 0234 0217 0218
loc_0BC80:
  0BC80  move.w   #$9900, $fc3c.w
  0BC86  sf.b     $fc3e.w
  0BC8A  jsr      rotina_01CA6.l
  0BC90  btst.b   #$2, $48(a2)
  0BC96  bne.b    loc_0BCD8
  0BC98  move.l   $2e(a2), d0
  0BC9C  add.l    d0, $5e(a2)
  0BCA0  addi.l   #$4000, $2e(a2)
  0BCA8  bmi.b    loc_0BD04
  0BCAA  tst.l    $5e(a2)
  0BCAE  bmi.b    loc_0BD04
  0BCB0  bset.b   #$2, $48(a2)
  0BCB6  move.l   #$422, d0
  0BCBC  moveq    #$0, d1
  0BCBE  jsr      som_toca.l
  0BCC4  clr.l    $44(a2)
  0BCC8  clr.l    $5e(a2)
  0BCCC  andi.w   #$1, $e(a2)
  0BCD2  ori.w    #$1e, $e(a2)
loc_0BCD8:
  0BCD8  btst.b   #$0, $1e(a2)
  0BCDE  beq.b    loc_0BD04
  0BCE0  andi.w   #$1, $e(a2)
  0BCE6  ori.w    #$0, $e(a2)
  0BCEC  move.w   #$2, $0(a2)
  0BCF2  bclr.b   #$2, $48(a2)
  0BCF8  bset.b   #$7, $49(a2)
  0BCFE  move.w   #$78, $50(a2)
loc_0BD04:
  0BD04  rts
loc_0BD06:
  0BD06  bsr.w    recebe_golpe
  0BD0A  bsr.w    confere_agarrao
  0BD0E  tst.b    $9e(a2)
  0BD12  beq.b    loc_0BD1A
  0BD14  subq.b   #$1, $9e(a2)
  0BD18  bra.b    loc_0BD1E
loc_0BD1A:
  0BD1A  clr.w    $9c(a2)
loc_0BD1E:
  0BD1E  andi.w   #$1, $e(a2)
  0BD24  ori.w    #$0, $e(a2)
  0BD2A  move.w   d7, d0
  0BD2C  andi.w   #$3030, d0
  0BD30  cmpi.w   #$3000, d0
  0BD34  bls.b    loc_0BD8A
  0BD36  btst.b   #$0, $32(a2)
  0BD3C  beq.b    loc_0BD5E
  0BD3E  move.w   #$2e, $0(a2)
