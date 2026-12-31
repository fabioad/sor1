; Demonstracao (modo 08)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x05DB4-0x06264 =====
modo_demonstracao:
  05DB4  bset.b   #$7, $fc02.w
  05DBA  beq.w    loc_05E74
  05DBE  addq.w   #$1, $fc2a.w
  05DC2  move.w   #$0, d1
  05DC6  jsr      rotina_01A18.l
  05DCC  btst.b   #$7, $fc09.w
  05DD2  bne.w    loc_05E68
  05DD6  btst.b   #$7, $fc0b.w
  05DDC  bne.w    loc_05E68
  05DE0  bsr.w    rotina_076EE
  05DE4  lea.l    $f000.w, a1
  05DE8  lea.l    $ef00.w, a2
  05DEC  move.w   $fc6e.w, d7
  05DF0  bsr.w    rotina_0B4CC
  05DF4  bsr.w    rotina_077D4
  05DF8  lea.l    $ef00.w, a1
  05DFC  lea.l    $f000.w, a2
  05E00  move.w   $fc70.w, d7
  05E04  bsr.w    rotina_0B4CC
  05E08  bsr.w    rotina_077D4
  05E0C  bsr.w    rotina_0DD8A
  05E10  bsr.w    rotina_01DAE
  05E14  jsr      laco_dos_objetos.l
  05E1A  bsr.w    rotina_0385C
  05E1E  bsr.w    rotina_03162
  05E22  bsr.w    rotina_07B20
  05E26  bsr.w    rotina_08188
  05E2A  cmpi.w   #$36, $ef00.w
  05E30  bcs.b    loc_05E3C
  05E32  cmpi.w   #$36, $f000.w
  05E38  bcs.b    loc_05E3C
  05E3A  rts
loc_05E3C:
  05E3C  tst.b    $fc3e.w
  05E40  bne.b    loc_05E66
  05E42  tst.w    $fc3c.w
  05E46  beq.w    loc_07986
  05E4A  lea.l    $fc3e.w, a0
  05E4E  lea.l    $5e66(pc), a1
  05E52  move.w   #$4, ccr
  05E56  sbcd     -(a1), -(a0), #$8109
  05E5A  tst.b    $fc3d.w
  05E5E  bne.b    loc_05E66
  05E60  bra.w    rotina_01CA6
  05E64  dc       0001
loc_05E66:
  05E66  rts
loc_05E68:
  05E68  move.w   #$4, $fc00.w
  05E6E  sf.b     $fd10.w
  05E72  rts
loc_05E74:
  05E74  move.w   #$0, d1
  05E78  jsr      rotina_01A18.l
  05E7E  bclr.b   #$6, $fdf7.w
  05E84  move.w   $fdf6.w, $c00004.l
  05E8C  ori.w    #$700, sr
  05E90  st.b     $fc17.w
  05E94  sf.b     $fc4a.w
  05E98  sf.b     $fc4c.w
  05E9C  sf.b     $fc4d.w
  05EA0  sf.b     $fcfd.w
  05EA4  sf.b     $fcfe.w
  05EA8  sf.b     $fcc9.w
  05EAC  move.w   #$9900, $fc3c.w
  05EB2  sf.b     $fc3e.w
  05EB6  jsr      demo_toca.l
  05EBC  jsr      rotina_0164C.l
  05EC2  lea.l    $1bbe80.l, a0
  05EC8  move.l   #$5c000003, d0
  05ECE  jsr      rotina_0F6D0.l
  05ED4  move.w   #$9205, $c00004.l
  05EDC  jsr      rotina_01C40.l
  05EE2  move.w   sr, -(a7)
  05EE4  ori.w    #$700, sr
  05EE8  move.w   #$100, $a11100.l
loc_05EF0:
  05EF0  btst.b   #$0, $a11100.l
  05EF8  bne.b    loc_05EF0
  05EFA  lea.l    $c00004.l, a4
  05F00  move.w   $fdf6.w, d4
  05F04  bset.b   #$4, d4
  05F08  move.w   d4, (a4)
  05F0A  move.l   #$940093c0, (a4)
  05F10  move.l   #$96b09554, (a4)
  05F16  move.w   #$9701, (a4)
  05F1A  move.w   #$5680, (a4)
  05F1E  move.w   #$83, -(a7)
  05F22  move.w   (a7)+, (a4)
  05F24  move.w   $fdf6.w, (a4)
  05F28  move.l   #$56800003, (a4)
  05F2E  move.w   $360a8.l, -$4(a4)
  05F36  move.w   #$0, $a11100.l
  05F3E  move.w   (a7)+, sr
  05F40  move.w   sr, -(a7)
  05F42  ori.w    #$700, sr
  05F46  move.w   #$100, $a11100.l
loc_05F4E:
  05F4E  btst.b   #$0, $a11100.l
  05F56  bne.b    loc_05F4E
  05F58  lea.l    $c00004.l, a4
  05F5E  move.w   $fdf6.w, d4
  05F62  bset.b   #$4, d4
  05F66  move.w   d4, (a4)
  05F68  move.l   #$940093c0, (a4)
  05F6E  move.l   #$96b29524, (a4)
  05F74  move.w   #$9701, (a4)
  05F78  move.w   #$5280, (a4)
  05F7C  move.w   #$83, -(a7)
  05F80  move.w   (a7)+, (a4)
  05F82  move.w   $fdf6.w, (a4)
  05F86  move.l   #$52800003, (a4)
  05F8C  move.w   $36448.l, -$4(a4)
  05F94  move.w   #$0, $a11100.l
  05F9C  move.w   (a7)+, sr
  05F9E  move.w   sr, -(a7)
  05FA0  ori.w    #$700, sr
  05FA4  move.w   #$100, $a11100.l
loc_05FAC:
  05FAC  btst.b   #$0, $a11100.l
  05FB4  bne.b    loc_05FAC
  05FB6  lea.l    $c00004.l, a4
  05FBC  move.w   $fdf6.w, d4
  05FC0  bset.b   #$4, d4
  05FC4  move.w   d4, (a4)
  05FC6  move.l   #$94019310, (a4)
  05FCC  move.l   #$96b19514, (a4)
  05FD2  move.w   #$9701, (a4)
  05FD6  move.w   #$7be0, (a4)
  05FDA  move.w   #$83, -(a7)
  05FDE  move.w   (a7)+, (a4)
  05FE0  move.w   $fdf6.w, (a4)
  05FE4  move.l   #$7be00003, (a4)
  05FEA  move.w   $36228.l, -$4(a4)
  05FF2  move.w   #$0, $a11100.l
  05FFA  move.w   (a7)+, sr
  05FFC  move.w   sr, -(a7)
  05FFE  ori.w    #$700, sr
  06002  move.w   #$100, $a11100.l
loc_0600A:
  0600A  btst.b   #$0, $a11100.l
  06012  bne.b    loc_0600A
  06014  lea.l    $c00004.l, a4
  0601A  move.w   $fdf6.w, d4
  0601E  bset.b   #$4, d4
  06022  move.w   d4, (a4)
  06024  move.l   #$940193f0, (a4)
  0602A  move.l   #$96b295e4, (a4)
  06030  move.w   #$9701, (a4)
  06034  move.w   #$7400, (a4)
  06038  move.w   #$82, -(a7)
  0603C  move.w   (a7)+, (a4)
  0603E  move.w   $fdf6.w, (a4)
  06042  move.l   #$74000002, (a4)
  06048  move.w   $365c8.l, -$4(a4)
  06050  move.w   #$0, $a11100.l
  06058  move.w   (a7)+, sr
  0605A  move.l   #$50000003, $c00004.l
  06064  lea.l    $c00000.l, a5
  0606A  move.w   #$13f, d2
  0606E  move.w   #$780, d0
loc_06072:
  06072  move.w   d0, (a5)
  06074  dbra     d2, loc_06072
  06078  lea.l    $a59e.l, a6
  0607E  move.l   #$50a40003, d5
  06084  moveq    #$3, d7
  06086  moveq    #$3, d6
  06088  jsr      desenha_mapa_de_tiles.l
  0608E  bsr.w    rotina_01CA6
  06092  move.w   $fd28.w, d0
  06096  lea.l    $60b6(pc, d0.w), a0
  0609A  move.w   #$2, $ef82.w
  060A0  move.w   (a0)+, $f082.w
  060A4  move.w   (a0), $fc42.w
  060A8  lea.l    $60d6(pc, d0.w), a0
  060AC  move.w   (a0)+, $ef0c.w
  060B0  move.w   (a0), $f00c.w
  060B4  bra.b    loc_060F6
  060B6  dc       ffff 0000 0002 0000 0002 0002 ffff 0004 0002 0006 0002 0008 0002 000a ffff 000c
  060D6  dc       0002 0000 0000 0004 0006 0002 0004 0000 0000 0002 0006 0004 0000 0006 0000 0000
loc_060F6:
  060F6  lea.l    $ef00.w, a2
  060FA  move.l   #$99999900, $b0(a2)
  06102  clr.w    $4c(a2)
  06106  move.w   #$180, $a(a2)
  0610C  move.w   #$78, $50(a2)
  06112  move.l   #$50880003, $74(a2)
  0611A  move.w   #$87f0, $84(a2)
  06120  move.l   #$7e000003, $c00004.l
  0612A  bsr.w    rotina_06214
  0612E  bsr.w    rotina_07E9C
  06132  lea.l    $100(a2), a2
  06136  move.l   #$99999900, $b0(a2)
  0613E  clr.w    $4c(a2)
  06142  move.w   #$1d0, $a(a2)
  06148  move.w   #$78, $50(a2)
  0614E  move.l   #$50b20003, $74(a2)
  06156  move.w   #$87f4, $84(a2)
  0615C  move.l   #$7e800003, $c00004.l
  06166  bsr.w    rotina_06214
  0616A  bsr.w    rotina_07E9C
  0616E  lea.l    $f100.w, a0
  06172  move.w   #$2bf, d0
loc_06176:
  06176  clr.l    (a0)+
  06178  dbra     d0, loc_06176
  0617C  bsr.w    rotina_0DD12
  06180  lea.l    $fa40.w, a0
  06184  move.w   #$5a0, $a(a0)
  0618A  move.w   #$9c, $c(a0)
  06190  clr.w    $e(a0)
  06194  move.w   #$ffff, $10(a0)
  0619A  move.w   #$100, $2(a0)
  061A0  move.w   #$50, $6(a0)
  061A6  sf.b     $1e(a0)
  061AA  move.w   #$7, d5
  061AE  clr.w    d6
  061B0  move.w   #$1f, d7
  061B4  lea.l    $a5e0.l, a6
  061BA  bsr.w    paleta_fade_linha
  061BE  move.w   #$4, $fc6a.w
  061C4  clr.w    $fc44.w
  061C8  bsr.w    carrega_cena
  061CC  clr.w    $fc06.w
  061D0  move.b   #$8, $fc16.w
  061D6  st.b     $fd10.w
  061DA  sf.b     $fc11.w
  061DE  lea.l    $11e6(pc), a0
  061E2  move.w   $fd28.w, d0
  061E6  movea.l  (a0, d0.w), a0
  061EA  move.b   (a0)+, $fd20.w
  061EE  move.b   (a0), $fd21.w
  061F2  move.w   #$2, $fd22.w
  061F8  lea.l    $1206(pc), a0
  061FC  move.w   $fd28.w, d0
  06200  movea.l  (a0, d0.w), a0
  06204  move.b   (a0)+, $fd24.w
  06208  move.b   (a0), $fd25.w
  0620C  move.w   #$2, $fd26.w
  06212  rts
rotina_06214:
  06214  move.w   $c(a2), d0
  06218  add.w    d0, d0
  0621A  lea.l    $6d22.l, a6
  06220  movea.l  (a6, d0.w), a6
  06224  lea.l    $c00000.l, a0
  0622A  move.w   #$3f, d0
loc_0622E:
  0622E  move.w   (a6)+, (a0)
  06230  dbra     d0, loc_0622E
  06234  lea.l    $73b2(pc), a1
  06238  lea.l    $78(a2), a0
  0623C  move.w   $c(a2), d0
  06240  add.w    d0, d0
  06242  move.w   d0, d1
  06244  add.w    d0, d0
  06246  btst.b   #$7, $a10001.l
  0624E  bne.b    loc_0625A
  06250  cmpi.w   #$18, d0
  06254  bne.b    loc_0625A
  06256  adda.w   #$8, a1
loc_0625A:
  0625A  move.l   (a1, d0.w), (a0)+
  0625E  move.l   $4(a1, d0.w), (a0)
  06262  rts

; ===== 0x011E6-0x01226 =====
  011E6  dc       0000 1226 0000 1332 0000 15f4 0000 15f4 0000 15f4 0000 15f4 0000 15f4 0000 15f4
  01206  dc       0000 0000 0000 15f4 0000 15f4 0000 0000 0000 15f4 0000 15f4 0000 15f4 0000 0000

; ===== 0x01226-0x01400 =====
  01226  dc       0803 0902 0827 0927 0824 0918 2918 090b 1906 1811 0802 0029 1013 000f 0806 0a06
  01246  dc       0203 060b 020a 0a08 0808 0008 1004 1803 0807 0001 0804 1803 1006 1802 0801 1805
  01266  dc       1003 1803 0801 1804 1006 0003 010f 0902 0112 0502 0410 1404 040c 1408 060b 0206
  01286  dc       0a01 0801 1802 0810 0006 0414 1431 040f 0616 0401 0001 0801 1801 080e 0a2a 4a27
  012A6  dc       0a16 0829 0006 0451 0502 4502 4407 040f 002c 0844 0007 1003 1801 0009 0803 1803
  012C6  dc       1007 0002 0803 1805 1005 0002 0801 000a 0209 0a06 0203 0607 040d 2403 200e 0001
  012E6  dc       1019 000f 081c 0a04 1a19 1806 080a 0015 0830 1835 0809 1806 0809 0009 0805 1804
  01306  dc       0004 0803 1802 0807 1803 0807 1804 080a 0003 0801 1801 0806 0004 0414 1408 0408
  01326  dc       1410 040c 440a 040f 0015 ff00 0102 0902 087d 280c 080b 1807 081a 0054 0a1d 1815
  01346  dc       1007 0003 0806 1804 1005 0005 4011 0013 0417 143e 040c 1408 040a 140e 040e 140b
  01366  dc       040e 0514 1514 1102 1803 1008 0001 080d 1805 1002 0806 1806 1001 1805 0802 0005
  01386  dc       1001 1802 0807 1807 0807 0005 021b 0608 161f 060e 1608 060c 160a 060f 0a08 0804
  013A6  dc       0a80 0807 0a15 080b 1834 080d 1809 080c 180e 080c 001a 0601 0403 1424 040f 140f
  013C6  dc       040c 2411 040c 0003 0805 1810 0811 0010 043d 0517 1514 050d 1511 050c 150a 050c
  013E6  dc       1508 050c 1505 050c 1504 050c 040b 0008 0a40 0831 0004 0825 0a04
