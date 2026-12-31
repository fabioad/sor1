; Inicio de fase e painel do jogo (modo 14)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x0762C-0x07802 =====
modo_jogo:
  0762C  bset.b   #$7, $fc02.w
  07632  beq.w    loc_07BD8
  07636  tst.b    $fc3f.w
  0763A  bne.w    loc_07802
  0763E  addq.w   #$1, $fc2a.w
  07642  tst.w    $efa4.w
  07646  bpl.w    loc_0765C
  0764A  cmpi.w   #$36, $f000.w
  07650  beq.w    loc_07AA4
  07654  tst.w    $f0a4.w
  07658  bmi.w    loc_07AA4
loc_0765C:
  0765C  move.w   #$0, d1
  07660  jsr      rotina_01A18.l
  07666  bsr.w    rotina_076EE
  0766A  lea.l    $f000.w, a1
  0766E  lea.l    $ef00.w, a2
  07672  move.w   $fc6e.w, d7
  07676  bsr.w    rotina_0B4CC
  0767A  bsr.w    rotina_077D4
  0767E  lea.l    $ef00.w, a1
  07682  lea.l    $f000.w, a2
  07686  move.w   $fc70.w, d7
  0768A  bsr.w    rotina_0B4CC
  0768E  bsr.w    rotina_077D4
  07692  bsr.w    rotina_0DD8A
  07696  bsr.w    rotina_01DAE
  0769A  jsr      laco_dos_objetos.l
  076A0  bsr.w    rotina_0385C
  076A4  bsr.w    rotina_03162
  076A8  bsr.w    rotina_07B20
  076AC  bsr.w    rotina_08188
  076B0  cmpi.w   #$32, $ef00.w
  076B6  bcs.b    loc_076C2
  076B8  cmpi.w   #$32, $f000.w
  076BE  bcs.b    loc_076C2
  076C0  rts
loc_076C2:
  076C2  tst.b    $fc3e.w
  076C6  bne.b    loc_076EC
  076C8  tst.w    $fc3c.w
  076CC  beq.w    loc_07986
  076D0  lea.l    $fc3e.w, a0
  076D4  lea.l    $76ec(pc), a1
  076D8  move.w   #$4, ccr
  076DC  sbcd     -(a1), -(a0), #$8109
  076E0  tst.b    $fc3d.w
  076E4  bne.b    loc_076EC
  076E6  bra.w    rotina_01CA6
  076EA  dc       0001
loc_076EC:
  076EC  rts
rotina_076EE:
  076EE  cmpi.w   #$c, $fc42.w
  076F4  beq.b    loc_076F8
  076F6  rts
loc_076F8:
  076F8  cmpi.w   #$4, $fc44.w
  076FE  bls.b    loc_07702
  07700  rts
loc_07702:
  07702  move.w   #$7, d6
  07706  lea.l    $ef00.w, a5
loc_0770A:
  0770A  bsr.w    rotina_0772C
  0770E  lea.l    $100(a5), a5
  07712  dbra     d6, loc_0770A
  07716  move.w   #$5, d6
  0771A  lea.l    $f700.w, a5
loc_0771E:
  0771E  bsr.w    rotina_0772C
  07722  lea.l    $80(a5), a5
  07726  dbra     d6, loc_0771E
  0772A  rts
rotina_0772C:
  0772C  btst.b   #$4, $49(a5)
  07732  bne.b    loc_07776
  07734  btst.b   #$5, $49(a5)
  0773A  bne.b    loc_07776
  0773C  tst.w    $5e(a5)
  07740  bne.b    loc_07776
  07742  move.w   $24(a5), d4
  07746  cmpi.w   #$c0, d4
  0774A  bcc.b    loc_0777E
  0774C  lea.l    $77b4(pc), a0
  07750  subi.w   #$a0, d4
  07754  move.w   #$4, d2
loc_07758:
  07758  add.w    d4, d4
  0775A  neg.w    d4
loc_0775C:
  0775C  move.l   -(a0), d1
  0775E  move.w   d4, d0
  07760  add.w    -(a0), d0
  07762  cmp.w    $20(a5), d0
  07766  ble.b    loc_07776
  07768  move.w   d4, d0
  0776A  add.w    -(a0), d0
  0776C  cmp.w    $20(a5), d0
  07770  ble.b    loc_07778
  07772  dbra     d2, loc_0775C
loc_07776:
  07776  rts
loc_07778:
  07778  move.l   d1, $40(a5)
  0777C  rts
loc_0777E:
  0777E  lea.l    $77d4(pc), a0
  07782  subi.w   #$c0, d4
  07786  move.w   #$3, d2
  0778A  bra.b    loc_07758
  0778C  dc       0118 01e8 ffff 8000 0408 04c0 ffff 8000 05f8 0678 ffff 8000 07c0 0860 ffff 8000
  077AC  dc       08e0 09e0 0000 8000 04c0 05c0 ffff 8000 0638 0740 0000 8000 0778 0820 ffff 8000
  077CC  dc       08a0 09e0 0000 8000
rotina_077D4:
  077D4  cmpi.w   #$36, $0(a2)
  077DA  bcs.b    loc_077DE
  077DC  rts
loc_077DE:
  077DE  move.l   #$87d187d9, d3
  077E4  move.w   $80(a2), d2
  077E8  cmp.w    $a8(a2), d2
  077EC  beq.b    loc_07800
  077EE  blt.b    loc_077F8
  077F0  addq.w   #$2, $a8(a2)
  077F4  bra.w    loc_01D3E
loc_077F8:
  077F8  subq.w   #$1, $a8(a2)
  077FC  bra.w    loc_01D3E
loc_07800:
  07800  rts

; ===== 0x07BD8-0x07E60 =====
loc_07BD8:
  07BD8  sf.b     $fd10.w
  07BDC  move.w   #$0, d1
  07BE0  jsr      rotina_01A18.l
  07BE6  bclr.b   #$6, $fdf7.w
  07BEC  move.w   $fdf6.w, $c00004.l
  07BF4  ori.w    #$700, sr
  07BF8  st.b     $fc17.w
  07BFC  sf.b     $fc4a.w
  07C00  sf.b     $fc4c.w
  07C04  sf.b     $fc4d.w
  07C08  sf.b     $fcfd.w
  07C0C  sf.b     $fcfe.w
  07C10  sf.b     $fcc9.w
  07C14  move.w   #$9900, $fc3c.w
  07C1A  sf.b     $fc3e.w
  07C1E  jsr      demo_toca.l
  07C24  jsr      rotina_0164C.l
  07C2A  lea.l    $1bbe80.l, a0
  07C30  move.l   #$5c000003, d0
  07C36  bsr.w    rotina_0F6D0
  07C3A  move.w   #$9205, $c00004.l
  07C42  jsr      rotina_01C40.l
  07C48  move.w   sr, -(a7)
  07C4A  ori.w    #$700, sr
  07C4E  move.w   #$100, $a11100.l
loc_07C56:
  07C56  btst.b   #$0, $a11100.l
  07C5E  bne.b    loc_07C56
  07C60  lea.l    $c00004.l, a4
  07C66  move.w   $fdf6.w, d4
  07C6A  bset.b   #$4, d4
  07C6E  move.w   d4, (a4)
  07C70  move.l   #$940093c0, (a4)
  07C76  move.l   #$96b09554, (a4)
  07C7C  move.w   #$9701, (a4)
  07C80  move.w   #$5680, (a4)
  07C84  move.w   #$83, -(a7)
  07C88  move.w   (a7)+, (a4)
  07C8A  move.w   $fdf6.w, (a4)
  07C8E  move.l   #$56800003, (a4)
  07C94  move.w   $360a8.l, -$4(a4)
  07C9C  move.w   #$0, $a11100.l
  07CA4  move.w   (a7)+, sr
  07CA6  move.w   sr, -(a7)
  07CA8  ori.w    #$700, sr
  07CAC  move.w   #$100, $a11100.l
loc_07CB4:
  07CB4  btst.b   #$0, $a11100.l
  07CBC  bne.b    loc_07CB4
  07CBE  lea.l    $c00004.l, a4
  07CC4  move.w   $fdf6.w, d4
  07CC8  bset.b   #$4, d4
  07CCC  move.w   d4, (a4)
  07CCE  move.l   #$940093c0, (a4)
  07CD4  move.l   #$96b29524, (a4)
  07CDA  move.w   #$9701, (a4)
  07CDE  move.w   #$5280, (a4)
  07CE2  move.w   #$83, -(a7)
  07CE6  move.w   (a7)+, (a4)
  07CE8  move.w   $fdf6.w, (a4)
  07CEC  move.l   #$52800003, (a4)
  07CF2  move.w   $36448.l, -$4(a4)
  07CFA  move.w   #$0, $a11100.l
  07D02  move.w   (a7)+, sr
  07D04  move.w   sr, -(a7)
  07D06  ori.w    #$700, sr
  07D0A  move.w   #$100, $a11100.l
loc_07D12:
  07D12  btst.b   #$0, $a11100.l
  07D1A  bne.b    loc_07D12
  07D1C  lea.l    $c00004.l, a4
  07D22  move.w   $fdf6.w, d4
  07D26  bset.b   #$4, d4
  07D2A  move.w   d4, (a4)
  07D2C  move.l   #$94019310, (a4)
  07D32  move.l   #$96b19514, (a4)
  07D38  move.w   #$9701, (a4)
  07D3C  move.w   #$7be0, (a4)
  07D40  move.w   #$83, -(a7)
  07D44  move.w   (a7)+, (a4)
  07D46  move.w   $fdf6.w, (a4)
  07D4A  move.l   #$7be00003, (a4)
  07D50  move.w   $36228.l, -$4(a4)
  07D58  move.w   #$0, $a11100.l
  07D60  move.w   (a7)+, sr
  07D62  move.w   sr, -(a7)
  07D64  ori.w    #$700, sr
  07D68  move.w   #$100, $a11100.l
loc_07D70:
  07D70  btst.b   #$0, $a11100.l
  07D78  bne.b    loc_07D70
  07D7A  lea.l    $c00004.l, a4
  07D80  move.w   $fdf6.w, d4
  07D84  bset.b   #$4, d4
  07D88  move.w   d4, (a4)
  07D8A  move.l   #$940193f0, (a4)
  07D90  move.l   #$96b295e4, (a4)
  07D96  move.w   #$9701, (a4)
  07D9A  move.w   #$7400, (a4)
  07D9E  move.w   #$82, -(a7)
  07DA2  move.w   (a7)+, (a4)
  07DA4  move.w   $fdf6.w, (a4)
  07DA8  move.l   #$74000002, (a4)
  07DAE  move.w   $365c8.l, -$4(a4)
  07DB6  move.w   #$0, $a11100.l
  07DBE  move.w   (a7)+, sr
  07DC0  move.l   #$50000003, $c00004.l
  07DCA  lea.l    $c00000.l, a5
  07DD0  move.w   #$13f, d2
  07DD4  move.w   #$780, d0
loc_07DD8:
  07DD8  move.w   d0, (a5)
  07DDA  dbra     d2, loc_07DD8
  07DDE  lea.l    $a59e.l, a6
  07DE4  move.l   #$50a40003, d5
  07DEA  moveq    #$3, d7
  07DEC  moveq    #$3, d6
  07DEE  jsr      desenha_mapa_de_tiles.l
  07DF4  bsr.w    rotina_01CA6
  07DF8  lea.l    $ef00.w, a2
  07DFC  move.l   $a572(pc), $b0(a2)
  07E02  clr.w    $4c(a2)
  07E06  move.w   #$180, $a(a2)
  07E0C  bsr.w    rotina_07E9C
  07E10  lea.l    $f000.w, a2
  07E14  move.l   $a572(pc), $b0(a2)
  07E1A  clr.w    $4c(a2)
  07E1E  move.w   #$1d0, $a(a2)
  07E24  bsr.w    rotina_07E9C
  07E28  lea.l    $f100.w, a0
  07E2C  move.w   #$2bf, d0
loc_07E30:
  07E30  clr.l    (a0)+
  07E32  dbra     d0, loc_07E30
  07E36  bsr.w    rotina_0DD12
  07E3A  lea.l    $fa40.w, a0
  07E3E  move.w   #$5a0, $a(a0)
  07E44  move.w   #$9c, $c(a0)
  07E4A  clr.w    $e(a0)
  07E4E  move.w   #$ffff, $10(a0)
  07E54  move.w   #$100, $2(a0)
  07E5A  move.w   #$50, $6(a0)

; ===== 0x08FE0-0x09200 =====
  08FE0  dc       0066 0180 0050 0068 0180 0050 0042 0180 0050 004e 0180 0050 004a 0180 0050 0000
  09000  dc       0000 0000 003e 00a0 0000 0000 0000 0000 0066 ffb0 0050 0068 ffb0 0050 0042 ffb0
  09020  dc       0050 0064 ffb0 0050 0068 ffb0 0050 0066 ffd0 0080 0068 ffe0 0040 0042 fff0 00e0
  09040  dc       004e 0060 0000 004a 0080 00e0 0000 0000 0000 003e 00a0 0000 0000 0000 0000 0046
  09060  dc       00c0 00e0 0058 00e0 0000 004a 0140 00e0 0042 0150 0040 0064 0160 0080
rotina_0907C:
  0907C  bset.b   #$6, $fdf7.w
  09082  move.w   $fdf6.w, $c00004.l
  0908A  sf.b     $fc3f.w
  0908E  move.l   #$8fe0, $fca0.w
  09096  bsr.w    rotina_08D9A
  0909A  move.w   #$3b, d1
  0909E  jsr      rotina_01A18.l
  090A4  move.w   #$1e, $fc3a.w
loc_090AA:
  090AA  move.w   #$0, d1
  090AE  jsr      rotina_01A18.l
  090B4  lea.l    $fa60.w, a0
  090B8  lea.l    $8fe0(pc), a1
  090BC  move.w   #$c, d1
  090C0  moveq    #$0, d2
loc_090C2:
  090C2  moveq    #$0, d0
  090C4  move.w   $4(a1, d2.w), d0
  090C8  swap     d0
  090CA  sub.l    $6(a0), d0
  090CE  asr.l    #$3, d0
  090D0  bne.b    loc_090D8
  090D2  move.l   #$10000, d0
loc_090D8:
  090D8  add.l    d0, $6(a0)
  090DC  moveq    #$0, d0
  090DE  move.w   $2(a1, d2.w), d0
  090E2  swap     d0
  090E4  sub.l    $2(a0), d0
  090E8  asr.l    #$3, d0
  090EA  bne.b    loc_090F2
  090EC  move.l   #$10000, d0
loc_090F2:
  090F2  add.l    d0, $2(a0)
  090F6  addq.w   #$6, a1
  090F8  lea.l    $20(a0), a0
  090FC  dbra     d1, loc_090C2
  09100  subq.w   #$1, $fc3a.w
  09104  bne.b    loc_090AA
  09106  st.b     $fc3f.w
  0910A  rts
carrega_cena:
  0910C  sf.b     $fcc9.w
loc_09110:
  09110  move.w   #$0, d1
  09114  jsr      rotina_01A18.l
  0911A  btst.b   #$0, $fc54.w
  09120  bne.b    loc_09110
  09122  lea.l    $94b2(pc), a0
  09126  move.w   $fc42.w, d0
  0912A  lea.l    (a0, d0.w), a0
  0912E  adda.w   (a0), a0
  09130  move.w   $fc44.w, d0
  09134  add.w    d0, d0
  09136  move.l   (a0, d0.w), d0
  0913A  beq.w    loc_09172
  0913E  movea.l  d0, a0
  09140  lea.l    $a900.w, a1
  09144  bsr.w    descomprime_tiles
  09148  move.w   #$0, d1
  0914C  jsr      rotina_01A18.l
  09152  move.l   #$40000000, $fc56.w
  0915A  move.l   #$94189300, $fc5a.w
  09162  bset.b   #$0, $fc54.w
  09168  move.w   #$0, d1
  0916C  jsr      rotina_01A18.l
loc_09172:
  09172  move.w   #$0, d1
  09176  jsr      rotina_01A18.l
  0917C  btst.b   #$0, $fc54.w
  09182  bne.b    loc_09172
  09184  lea.l    $95e0(pc), a0
  09188  move.w   $fc42.w, d0
  0918C  lea.l    (a0, d0.w), a0
  09190  adda.w   (a0), a0
  09192  move.w   $fc44.w, d0
  09196  add.w    d0, d0
  09198  move.l   (a0, d0.w), d0
  0919C  beq.w    loc_091D4
  091A0  movea.l  d0, a0
  091A2  lea.l    $a900.w, a1
  091A6  bsr.w    descomprime_tiles
  091AA  move.w   #$0, d1
  091AE  jsr      rotina_01A18.l
  091B4  move.l   #$63000000, $fc56.w
  091BC  move.l   #$94069380, $fc5a.w
  091C4  bset.b   #$0, $fc54.w
  091CA  move.w   #$0, d1
  091CE  jsr      rotina_01A18.l
loc_091D4:
  091D4  move.w   #$0, d1
  091D8  jsr      rotina_01A18.l
  091DE  btst.b   #$0, $fc54.w
  091E4  bne.b    loc_091D4
  091E6  lea.l    $970e(pc), a0
  091EA  move.w   $fc42.w, d0
  091EE  lea.l    (a0, d0.w), a0
  091F2  adda.w   (a0), a0
  091F4  move.w   $fc44.w, d0
  091F8  add.w    d0, d0
  091FA  move.l   (a0, d0.w), d0
  091FE  beq.b    loc_0920C
