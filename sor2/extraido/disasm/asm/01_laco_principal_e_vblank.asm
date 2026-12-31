; 01_laco_principal_e_vblank: Laco principal, tabela de modos, VBlank e envio de sprites, paletas e DMA
; ROM 0x0046A a 0x011E3
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


laco_principal:
  0046A  move.w   $fc00.w, d0
  0046E  cmpi.w   #$ffff, d0
  00472  beq.b    loc_0047E
  00474  move.w   #$ffff, $fc00.w
  0047A  move.w   d0, $fc02.w
loc_0047E:
  0047E  move.w   $fc02.w, d0
  00482  andi.l   #$7c, d0
  00488  lea.l    $118c(pc), a1
  0048C  movea.l  (a1, d0.w), a1
  00490  jsr      (a1)
  00492  bra.b    laco_principal
  00494  dc       4e75
  00496  rte
  00498  rte
  0049A  movem.l  d0-d7/a0-a6, -(a7)
  0049E  tst.b    $fc4b.w
  004A2  bne.w    loc_00794
  004A6  st.b     $fc4b.w
  004AA  bsr.w    le_controles
  004AE  lea.l    $ef00.w, a5
  004B2  btst.b   #$5, $1e(a5)
  004B8  beq.b    loc_0052E
  004BA  movea.l  $3c(a5), a6
  004BE  move.l   $b4(a5), d6
  004C2  move.w   sr, -(a7)
  004C4  ori.w    #$700, sr
  004C8  move.w   #$100, $a11100.l
loc_004D0:
  004D0  btst.b   #$0, $a11100.l
  004D8  bne.b    loc_004D0
  004DA  lea.l    $c00004.l, a4
  004E0  move.w   $fdf6.w, d4
  004E4  bset.b   #$4, d4
  004E8  move.w   d4, (a4)
  004EA  move.l   d6, (a4)
  004EC  move.l   (a6)+, (a4)
  004EE  move.w   (a6), (a4)
  004F0  move.w   #$7000, (a4)
  004F4  move.w   #$80, -(a7)
  004F8  move.w   (a7)+, (a4)
  004FA  move.w   $fdf6.w, (a4)
  004FE  move.l   #$70000000, (a4)
  00504  moveq    #$0, d0
  00506  move.b   $1(a6), d0
  0050A  lsl.l    #$8, d0
  0050C  move.b   -$1(a6), d0
  00510  lsl.l    #$8, d0
  00512  move.b   -$3(a6), d0
  00516  add.l    d0, d0
  00518  movea.l  d0, a0
  0051A  move.w   (a0), -$4(a4)
  0051E  move.w   #$0, $a11100.l
  00526  move.w   (a7)+, sr
  00528  bclr.b   #$5, $1e(a5)
loc_0052E:
  0052E  bclr.b   #$1, $fc10.w
  00534  beq.b    loc_0054C
  00536  move.w   $fc02.w, d0
  0053A  bpl.b    loc_0054C
  0053C  andi.w   #$7c, d0
  00540  lea.l    $11b8.l, a1
  00546  movea.l  (a1, d0.w), a1
  0054A  jsr      (a1)
loc_0054C:
  0054C  bsr.w    dma_da_paleta
  00550  lea.l    $f000.w, a5
  00554  btst.b   #$5, $1e(a5)
  0055A  beq.b    loc_005D0
  0055C  movea.l  $3c(a5), a6
  00560  move.l   $b4(a5), d6
  00564  move.w   sr, -(a7)
  00566  ori.w    #$700, sr
  0056A  move.w   #$100, $a11100.l
loc_00572:
  00572  btst.b   #$0, $a11100.l
  0057A  bne.b    loc_00572
  0057C  lea.l    $c00004.l, a4
  00582  move.w   $fdf6.w, d4
  00586  bset.b   #$4, d4
  0058A  move.w   d4, (a4)
  0058C  move.l   d6, (a4)
  0058E  move.l   (a6)+, (a4)
  00590  move.w   (a6), (a4)
  00592  move.w   #$7a00, (a4)
  00596  move.w   #$80, -(a7)
  0059A  move.w   (a7)+, (a4)
  0059C  move.w   $fdf6.w, (a4)
  005A0  move.l   #$7a000000, (a4)
  005A6  moveq    #$0, d0
  005A8  move.b   $1(a6), d0
  005AC  lsl.l    #$8, d0
  005AE  move.b   -$1(a6), d0
  005B2  lsl.l    #$8, d0
  005B4  move.b   -$3(a6), d0
  005B8  add.l    d0, d0
  005BA  movea.l  d0, a0
  005BC  move.w   (a0), -$4(a4)
  005C0  move.w   #$0, $a11100.l
  005C8  move.w   (a7)+, sr
  005CA  bclr.b   #$5, $1e(a5)
loc_005D0:
  005D0  lea.l    $f100.w, a5
  005D4  btst.b   #$5, $1e(a5)
  005DA  beq.b    loc_00650
  005DC  movea.l  $3c(a5), a6
  005E0  move.l   $b4(a5), d6
  005E4  move.w   sr, -(a7)
  005E6  ori.w    #$700, sr
  005EA  move.w   #$100, $a11100.l
loc_005F2:
  005F2  btst.b   #$0, $a11100.l
  005FA  bne.b    loc_005F2
  005FC  lea.l    $c00004.l, a4
  00602  move.w   $fdf6.w, d4
  00606  bset.b   #$4, d4
  0060A  move.w   d4, (a4)
  0060C  move.l   d6, (a4)
  0060E  move.l   (a6)+, (a4)
  00610  move.w   (a6), (a4)
  00612  move.w   #$6a00, (a4)
  00616  move.w   #$82, -(a7)
  0061A  move.w   (a7)+, (a4)
  0061C  move.w   $fdf6.w, (a4)
  00620  move.l   #$6a000002, (a4)
  00626  moveq    #$0, d0
  00628  move.b   $1(a6), d0
  0062C  lsl.l    #$8, d0
  0062E  move.b   -$1(a6), d0
  00632  lsl.l    #$8, d0
  00634  move.b   -$3(a6), d0
  00638  add.l    d0, d0
  0063A  movea.l  d0, a0
  0063C  move.w   (a0), -$4(a4)
  00640  move.w   #$0, $a11100.l
  00648  move.w   (a7)+, sr
  0064A  bclr.b   #$5, $1e(a5)
loc_00650:
  00650  btst.b   #$0, $fc10.w
  00656  beq.b    loc_006BE
  00658  move.w   sr, -(a7)
  0065A  ori.w    #$700, sr
  0065E  move.w   #$100, $a11100.l
loc_00666:
  00666  btst.b   #$0, $a11100.l
  0066E  bne.b    loc_00666
  00670  lea.l    $c00004.l, a4
  00676  move.w   $fdf6.w, d4
  0067A  bset.b   #$4, d4
  0067E  move.w   d4, (a4)
  00680  move.l   #$94019340, (a4)
  00686  move.l   #$96f69540, (a4)
  0068C  move.w   #$977f, (a4)
  00690  move.w   #$5400, (a4)
  00694  move.w   #$83, -(a7)
  00698  move.w   (a7)+, (a4)
  0069A  move.w   $fdf6.w, (a4)
  0069E  move.l   #$54000003, (a4)
  006A4  move.w   $ec80.w, -$4(a4)
  006AA  move.w   #$0, $a11100.l
  006B2  move.w   (a7)+, sr
  006B4  bclr.b   #$0, $fc10.w
  006BA  clr.l    $ec80.w
loc_006BE:
  006BE  btst.b   #$0, $fc54.w
  006C4  beq.b    loc_0072C
  006C6  move.l   $fc56.w, d5
  006CA  move.l   $fc5a.w, d6
  006CE  move.w   sr, -(a7)
  006D0  ori.w    #$700, sr
  006D4  move.w   #$100, $a11100.l
loc_006DC:
  006DC  btst.b   #$0, $a11100.l
  006E4  bne.b    loc_006DC
  006E6  lea.l    $c00004.l, a4
  006EC  move.w   $fdf6.w, d4
  006F0  bset.b   #$4, d4
  006F4  move.w   d4, (a4)
  006F6  move.l   d6, (a4)
  006F8  move.l   #$96d49580, (a4)
  006FE  move.w   #$977f, (a4)
  00702  ori.w    #$80, d5
  00706  move.w   d5, -(a7)
  00708  swap     d5
  0070A  move.w   d5, (a4)
  0070C  move.w   (a7)+, (a4)
  0070E  move.w   $fdf6.w, (a4)
  00712  swap     d5
  00714  move.l   d5, (a4)
  00716  move.w   $a900.w, -$4(a4)
  0071C  move.w   #$0, $a11100.l
  00724  move.w   (a7)+, sr
  00726  bclr.b   #$0, $fc54.w
loc_0072C:
  0072C  lea.l    $ef00.w, a5
  00730  btst.b   #$6, $1e(a5)
  00736  beq.w    loc_0075E
  0073A  movea.l  $a0(a5), a6
  0073E  move.l   #$7f000003, $c00004.l
  00748  lea.l    $c00000.l, a0
  0074E  move.w   #$3f, d0
loc_00752:
  00752  move.w   (a6)+, (a0)
  00754  dbra     d0, loc_00752
  00758  bclr.b   #$6, $1e(a5)
loc_0075E:
  0075E  lea.l    $f000.w, a5
  00762  btst.b   #$6, $1e(a5)
  00768  beq.w    loc_00790
  0076C  movea.l  $a0(a5), a6
  00770  move.l   #$7f800003, $c00004.l
  0077A  lea.l    $c00000.l, a0
  00780  move.w   #$3f, d0
loc_00784:
  00784  move.w   (a6)+, (a0)
  00786  dbra     d0, loc_00784
  0078A  bclr.b   #$6, $1e(a5)
loc_00790:
  00790  addq.b   #$1, $fc11.w
loc_00794:
  00794  jsr      som_quadro_a.l
  0079A  jsr      som_quadro_b.l
  007A0  btst.b   #$6, $a10001.l
  007A8  beq.b    loc_007C2
  007AA  addq.b   #$1, $fcff.w
  007AE  cmpi.b   #$5, $fcff.w
  007B4  bcs.b    loc_007C2
  007B6  jsr      som_quadro_a.l
  007BC  jsr      som_quadro_b.l
loc_007C2:
  007C2  movem.l  (a7)+, d0-d7/a0-a6
  007C6  rte

controles_do_jogo:
  007C8  bsr.w    controles_da_demonstracao
  007CC  move.w   $fc08.w, $fc6e.w
  007D2  move.w   $fc0a.w, $fc70.w
  007D8  tst.b    $fc3f.w
  007DC  beq.b    loc_007E0
  007DE  rts
loc_007E0:
  007E0  lea.l    $fc60.w, a0
  007E4  move.b   $fc09.w, d0
  007E8  lea.l    $fc6e.w, a1
  007EC  lea.l    $ef00.w, a2
  007F0  bsr.w    rotina_00800
  007F4  move.b   $fc0b.w, d0
  007F8  lea.l    $fc70.w, a1
  007FC  lea.l    $f000.w, a2

rotina_00800:
  00800  moveq    #$6, d1
  00802  subq.b   #$1, (a0)
  00804  bpl.b    loc_00808
  00806  clr.b    (a0)
loc_00808:
  00808  btst.l   d1, d0
  0080A  beq.b    loc_00810
  0080C  move.b   #$14, (a0)
loc_00810:
  00810  tst.b    (a0)+
  00812  beq.b    loc_0081C
  00814  bset.b   d1, (a1)
  00816  bset.b   d1, $1(a1)
  0081A  bra.b    loc_00820
loc_0081C:
  0081C  bclr.b   d1, $1(a1)
loc_00820:
  00820  tst.w    $ae(a2)
  00824  ble.b    loc_0082C
  00826  subq.w   #$1, $ae(a2)
  0082A  bra.b    loc_00832
loc_0082C:
  0082C  bclr.b   #$4, $48(a2)
loc_00832:
  00832  move.b   d0, d1
  00834  andi.b   #$c, d1
  00838  beq.b    loc_00850
  0083A  tst.w    $ae(a2)
  0083E  beq.b    loc_0084A
  00840  bset.b   #$4, $48(a2)
  00846  move.b   d0, $52(a2)
loc_0084A:
  0084A  move.w   #$10, $ae(a2)
loc_00850:
  00850  btst.b   #$4, (a1)
  00854  bne.b    loc_00882
  00856  cmpi.b   #$3c, $58(a2)
  0085C  bcs.b    loc_00872
  0085E  st.b     $59(a2)
  00862  sf.b     $58(a2)
  00866  move.b   #$14, $1(a0)
  0086C  move.b   (a1), $52(a2)
  00870  rts
loc_00872:
  00872  subq.b   #$1, $1(a0)
  00876  bpl.b    loc_0087C
  00878  sf.b     $59(a2)
loc_0087C:
  0087C  sf.b     $58(a2)
  00880  rts
loc_00882:
  00882  move.b   $1(a1), d0
  00886  andi.b   #$60, d0
  0088A  bne.b    loc_0087C
  0088C  cmpi.b   #$3c, $58(a2)
  00892  bcc.b    loc_00898
  00894  addq.b   #$1, $58(a2)
loc_00898:
  00898  sf.b     $59(a2)
  0089C  rts

controles_da_demonstracao:
  0089E  tst.b    $fd10.w
  008A2  bne.b    loc_008A6
  008A4  rts
loc_008A6:
  008A6  lea.l    $fc08.w, a1
  008AA  lea.l    $fd20.w, a2
  008AE  lea.l    $11e6(pc), a3
  008B2  bsr.w    rotina_008C2
  008B6  lea.l    $fc0a.w, a1
  008BA  lea.l    $fd24.w, a2
  008BE  lea.l    $1206(pc), a3

rotina_008C2:
  008C2  move.w   $fd28.w, d2
  008C6  tst.l    (a3, d2.w)
  008CA  bne.b    loc_008DA
  008CC  move.b   $0(a1), d2
  008D0  andi.b   #$80, d2
  008D4  move.b   d2, $0(a1)
  008D8  rts
loc_008DA:
  008DA  subq.b   #$1, $1(a2)
  008DE  bne.b    loc_00926
  008E0  movea.l  (a3, d2.w), a0
  008E4  move.w   $2(a2), d1
  008E8  move.b   $0(a2), d0
  008EC  move.b   $0(a1), d2
  008F0  andi.b   #$80, d2
  008F4  or.b     (a0, d1.w), d2
  008F8  move.b   d2, $0(a2)
  008FC  move.b   d2, $0(a1)
  00900  cmpi.b   #$ff, d2
  00904  bne.b    loc_00912
  00906  move.w   #$28, $fc00.w
  0090C  sf.b     $fd10.w
  00910  rts
loc_00912:
  00912  move.b   $1(a0, d1.w), $1(a2)
  00918  eor.b    d2, d0
  0091A  and.b    d2, d0
  0091C  move.b   d0, $1(a1)
  00920  addq.w   #$2, $2(a2)
  00924  rts
loc_00926:
  00926  move.b   $0(a1), d0
  0092A  andi.b   #$80, d0
  0092E  or.b     $0(a2), d0
  00932  move.b   d0, $0(a1)
  00936  andi.b   #$80, $1(a1)
  0093C  rts

vblank_do_jogo:
  0093E  bsr.w    controles_do_jogo
  00942  move.w   #$8b00, d7
  00946  tst.b    $fc40.w
  0094A  beq.b    loc_009AE
  0094C  ori.w    #$4, d7
  00950  move.w   sr, -(a7)
  00952  ori.w    #$700, sr
  00956  move.w   #$100, $a11100.l
loc_0095E:
  0095E  btst.b   #$0, $a11100.l
  00966  bne.b    loc_0095E
  00968  lea.l    $c00004.l, a4
  0096E  move.w   $fdf6.w, d4
  00972  bset.b   #$4, d4
  00976  move.w   d4, (a4)
  00978  move.l   #$94009328, (a4)
  0097E  move.l   #$96f595d8, (a4)
  00984  move.w   #$977f, (a4)
  00988  move.w   #$4000, (a4)
  0098C  move.w   #$90, -(a7)
  00990  move.w   (a7)+, (a4)
  00992  move.w   $fdf6.w, (a4)
  00996  move.l   #$40000010, (a4)
  0099C  move.w   $ebb0.w, -$4(a4)
  009A2  move.w   #$0, $a11100.l
  009AA  move.w   (a7)+, sr
  009AC  bra.b    loc_00A08
loc_009AE:
  009AE  move.l   #$40000010, $c00004.l
  009B8  tst.b    $fc55.w
  009BC  beq.b    loc_009D6
  009BE  move.w   $fc26.w, d0
  009C2  add.w    $fc4e.w, d0
  009C6  move.w   d0, $c00000.l
  009CC  move.w   $fc1e.w, $c00000.l
  009D4  bra.b    loc_00A08
loc_009D6:
  009D6  clr.w    d0
  009D8  cmpi.w   #$6, $fc42.w
  009DE  bne.b    loc_009EC
  009E0  cmpi.w   #$8, $fc44.w
  009E6  bne.b    loc_009EC
  009E8  move.w   $fc4e.w, d0
loc_009EC:
  009EC  add.w    $fc1e.w, d0
  009F0  move.w   d0, $c00000.l
  009F6  move.w   $fc26.w, d0
  009FA  add.w    $fc4e.w, d0
  009FE  add.w    $fc64.w, d0
  00A02  move.w   d0, $c00000.l
loc_00A08:
  00A08  tst.b    $fc41.w
  00A0C  beq.b    loc_00A76
  00A0E  bpl.b    loc_00A14
  00A10  ori.w    #$1, d7
loc_00A14:
  00A14  ori.w    #$2, d7
  00A18  move.w   sr, -(a7)
  00A1A  ori.w    #$700, sr
  00A1E  move.w   #$100, $a11100.l
loc_00A26:
  00A26  btst.b   #$0, $a11100.l
  00A2E  bne.b    loc_00A26
  00A30  lea.l    $c00004.l, a4
  00A36  move.w   $fdf6.w, d4
  00A3A  bset.b   #$4, d4
  00A3E  move.w   d4, (a4)
  00A40  move.l   #$94029300, (a4)
  00A46  move.l   #$96f395d8, (a4)
  00A4C  move.w   #$977f, (a4)
  00A50  move.w   #$5800, (a4)
  00A54  move.w   #$83, -(a7)
  00A58  move.w   (a7)+, (a4)
  00A5A  move.w   $fdf6.w, (a4)
  00A5E  move.l   #$58000003, (a4)
  00A64  move.w   $e7b0.w, -$4(a4)
  00A6A  move.w   #$0, $a11100.l
  00A72  move.w   (a7)+, sr
  00A74  bra.b    loc_00AA8
loc_00A76:
  00A76  move.l   #$58000003, $c00004.l
  00A80  tst.b    $fc55.w
  00A84  beq.b    loc_00A98
  00A86  move.w   $fc22.w, $c00000.l
  00A8E  move.w   $fc1a.w, $c00000.l
  00A96  bra.b    loc_00AA8
loc_00A98:
  00A98  move.w   $fc1a.w, $c00000.l
  00AA0  move.w   $fc22.w, $c00000.l
loc_00AA8:
  00AA8  move.w   d7, $c00004.l
  00AAE  tst.b    $fcfd.w
  00AB2  beq.b    loc_00B30
  00AB4  tst.b    $fc3f.w
  00AB8  bne.w    loc_00B30
  00ABC  subq.b   #$1, $fc16.w
  00AC0  bhi.b    loc_00B30
  00AC2  st.b     $fc4b.w
  00AC6  lea.l    $b32(pc), a0
  00ACA  move.w   $fc42.w, d0
  00ACE  lea.l    (a0, d0.w), a0
  00AD2  adda.w   (a0), a0
  00AD4  movea.l  a0, a1
  00AD6  move.w   $fc44.w, d0
  00ADA  add.w    d0, d0
  00ADC  tst.w    (a0, d0.w)
  00AE0  beq.b    loc_00B30
  00AE2  adda.w   (a0, d0.w), a0
  00AE6  adda.w   $2(a1, d0.w), a1
  00AEA  move.w   $fc06.w, d0
  00AEE  move.b   $4(a0, d0.w), d0
  00AF2  andi.w   #$ff, d0
  00AF6  add.w    d0, d0
  00AF8  lea.l    (a1, d0.w), a1
  00AFC  move.b   $1(a0), $fc16.w
  00B02  addq.w   #$1, $fc06.w
  00B06  move.w   $fc06.w, d0
  00B0A  cmp.b    (a0), d0
  00B0C  bne.b    loc_00B12
  00B0E  clr.w    $fc06.w
loc_00B12:
  00B12  move.b   $2(a0), d0
  00B16  andi.w   #$ff, d0
  00B1A  move.b   $3(a0), d7
  00B1E  andi.w   #$ff, d7
  00B22  lea.l    $ec00.w, a0
  00B26  lea.l    (a0, d0.w), a0
loc_00B2A:
  00B2A  move.w   (a1)+, (a0)+
  00B2C  dbra     d7, loc_00B2A
loc_00B30:
  00B30  rts
  00B32  dc       0012 002c 0046 0068 0096 00ac 00c2 00e8 00fe 011c 0152 011c 0152 0000 0000 0202
  00B52  dc       0208 0000 0000 0000 0000 0000 0000 01f0 01fa 01f0 01fa 01f0 01fa 01f0 01fa 024a
  00B72  dc       0252 025a 0262 025a 0262 032e 033e 04a6 04ac 04a6 04ac 04a6 04ac 04b0 04b8 0000
  00B92  dc       0000 04e8 04fc 04e8 04fc 04e8 04fc 0000 0000 0000 0000 0000 0000 0000 0000 0000
  00BB2  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  00BD2  dc       0000 04ba 04ca 04ba 04ca 0000 0000 0000 0000 0000 0000 04c0 04d6 04c0 04d6 0000
  00BF2  dc       0000 0000 0000 0000 0000 0000 0000 0572 057a 0572 057a 0572 057a 0000 0000 0000
  00C12  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  00C32  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 016a 0172 03ec 03f4 0000 0000 0000
  00C52  dc       0000 0468 047e 0532 053a 0000 0000 3208 6207 0040 0040 0040 0040 0040 0040 0040
  00C72  dc       0040 0810 1820 2830 3850 4850 4850 4850 4850 4850 4850 4850 4850 4850 4808 1018
  00C92  dc       2028 3038 002e 00ee 0040 00e2 0206 0e6e 0620 0ee4 0ee4 002e 00ee 0040 00e2 0206
  00CB2  dc       0e6e 0620 0620 0ee4 002e 00ee 0040 00e2 0206 0e6e 0e6e 0620 0ee4 002e 00ee 0040
  00CD2  dc       00e2 0206 0206 0e6e 0620 0ee4 002e 00ee 0040 00e2 00e2 0206 0e6e 0620 0ee4 002e
  00CF2  dc       00ee 0040 0040 00e2 0206 0e6e 0620 0ee4 002e 00ee 00ee 0040 00e2 0206 0e6e 0620
  00D12  dc       0ee4 002e 00ee 002e 00e2 0040 0206 00ee 0ee4 0620 002e 00ee 0040 00e2 0206 00e2
  00D32  dc       002e 00ee 0000 0000 0040 0040 0206 0e6e 00ee 002e 0203 7e00 0001 0cee 008e 0608
  00D52  dc       4a09 000a 141e 140a 046a 0202 0424 0646 0a8a 004c 008e 0442 0664 00ce 0468 0000
  00D72  dc       0444 0646 08a8 002a 006c 0220 0442 00ac 0466 0000 0646 0424 0868 0008 004a 0000
  00D92  dc       0220 008a 0464 0000 0666 0424 0686 0006 0028 0220 0442 0068 0402 7c00 0001 0203
  00DB2  dc       00ce 0000 0ec8 004e 0404 441c 001d 3a57 008e 0002 0024 0246 0000 0202 0424 0646
  00DD2  dc       004c 008e 0442 0664 00ce 0eee 0000 0000 086a 0222 0224 0446 0200 0422 0642 0866
  00DF2  dc       044a 068c 0442 0664 06cc 0ee0 0002 0024 0246 0000 0202 0424 0646 004c 008c 0442
  00E12  dc       0664 00ce 0eee 0000 0000 0ee8 0222 0224 0446 0200 0422 0642 0864 044a 068c 0442
  00E32  dc       0664 08ac 0eaa 0002 0024 0246 0000 0202 0424 0646 004c 008e 0442 0664 00ce 0eee
  00E52  dc       0000 0000 0ca6 0222 0224 0446 0200 0422 0642 0866 0006 068c 0442 0664 06cc 00ee
  00E72  dc       0002 0024 0246 0000 0202 0424 0646 004c 008c 0442 0664 00ce 0eee 0000 0000 08cc
  00E92  dc       0222 0224 0446 0200 0422 0642 0866 0004 068c 0442 0664 08ac 0c04 420e 000f 1e2d
  00EB2  dc       3c4b 5a69 7887 96a5 000e 0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042
  00ED2  dc       0020 0024 0eee 000c 0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020
  00EF2  dc       0024 0eea 000a 0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024
  00F12  dc       0ee6 0008 0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 0ee0
  00F32  dc       0006 0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 0ae0 0004
  00F52  dc       0000 02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 06e0 0002 0000
  00F72  dc       02ae 0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 00e0 0004 0000 02ae
  00F92  dc       0620 0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 00e6 0006 0000 02ae 0620
  00FB2  dc       0840 0862 0884 0268 0246 0aa8 0084 0042 0020 0024 00ea 0008 0000 02ae 0620 0840
  00FD2  dc       0862 0884 0268 0246 0aa8 0084 0042 0020 0024 00ee 000a 0000 02ae 0620 0840 0862
  00FF2  dc       0884 0268 0246 0aa8 0084 0042 0020 0024 06ee 000c 0000 02ae 0620 0840 0862 0884
  01012  dc       0268 0246 0aa8 0084 0042 0020 0024 0aee 0203 7c00 0001 00ee 00ae 0403 5805 0006
  01032  dc       0c12 00ee 0020 0024 0eee 0000 00ee 008e 0020 0024 0eee 0000 008e 00ee 0020 0024
  01052  dc       0eee 0000 000e 008e 0020 0024 0eee 0000 008e 0f04 4402 0000 0000 0003 0306 0603
  01072  dc       0300 0306 0300 0e60 006c 0ea2 0e84 006c 0ec8 0ea4 006c 0eee 0c04 7400 0001 0203
  01092  dc       0405 0605 0403 0201 0022 0024 0026 0028 002a 002c 002e 110a 5405 0006 0c12 181e
  010B2  dc       242a 3036 3c3c 4248 4e54 0000 0a22 0e22 0a42 0a62 0e82 0ec8 0802 0a22 0a42 0a62
  010D2  dc       0e82 0ec8 0802 0802 0a22 0a62 0e82 0ec8 0802 0802 0802 0a22 0e82 0ec8 0802 0802
  010F2  dc       0a22 0e82 0ec8 0246 0802 0a22 0e82 0ec8 0246 0246 0a22 0e82 0ec8 0246 0246 0246
  01112  dc       0e82 0ec8 0246 0246 0246 0468 0ec8 0246 0246 0246 0468 0468 0ec8 0246 0246 0468
  01132  dc       0468 0468 0ec8 0246 0468 0468 0468 0468 0e82 0ec8 0468 0468 0468 0468 0a62 0e82
  01152  dc       0ec8 0468 0468 0468 0a42 0a62 0e82 0ec8 0468 0468 0e22 0a42 0a62 0e82 0ec8 0468
  01172  dc       0308 5a02 0003 0600 0466 0244 0022 0022 0466 0244 0244 0022 0466 0000 574c 0000
  01192  dc       5a42 0000 5db4 0000 670a 0000 f830 0000 762c 0000 69be 0002 1fd4 0001 010e 0002
  011B2  dc       2f34 0000 6264 0000 11e4 0000 11e4 0000 093e 0000 11e4 0000 11e4 0000 093e 0000
  011D2  dc       11e4 0002 3564 0000 093e 0002 3564 0000 11e4
