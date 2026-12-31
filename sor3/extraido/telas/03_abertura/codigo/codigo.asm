; Abertura: o lutador de costas (modos 04 e 06)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x013536-0x013C32 =====
modo04_08_abertura_titulo:
  13536  move.w   $ff06.w, $c00004.l
  1353E  lea.l    $de00.w, a1
  13542  move.w   #$1c, d0
  13546  moveq    #$0, d1
  13548  move.l   $f704.w, d2
loc_1354C:
  1354C  jsr      zera_128_bytes.l
  13552  jsr      zera_128_bytes.l
  13558  dbra     d0, loc_1354C
  1355C  move.l   d2, $f704.w
  13560  bsr.w    rotina_143DE
  13564  cmpi.w   #$8, $fb00.w
  1356A  beq.b    loc_13572
  1356C  moveq    #$0, d0
  1356E  bsr.w    rotina_14354
loc_13572:
  13572  addq.w   #$2, $fb00.w
  13576  move.w   #$2, $fb06.w
  1357C  move.w   #$12c, $fff6b0.l
  13584  clr.b    $f527.w
  13588  move.w   $ff04.w, $c00004.l
  13590  rts
modo06_abertura_laco:
  13592  move.b   $f705.w, d0
  13596  btst.b   #$7, d0
  1359A  beq.b    loc_135C0
  1359C  clr.l    $ff88cc.l
  135A2  clr.l    $ff88d0.l
  135A8  jsr      fade_sai.l
  135AE  move.w   #$8, $fb00.w
  135B4  clr.w    $f672.w
  135B8  moveq    #$c, d0
  135BA  bsr.w    rotina_14354
  135BE  rts
loc_135C0:
  135C0  move.w   $f672.w, d0
  135C4  move.w   $135cc(pc, d0.w), d0
  135C8  jmp      $135cc(pc, d0.w)
  135CC  dc       0030 009a 00c0 014a 01c6 01e6 0224 0240 028e 02c4 02e0 032e 033a 038e 03a8 03bc
  135EC  dc       03e4 043a 04aa 04ce 050c 0530 05bc 0610
loc_135FC:
  135FC  addq.w   #$2, $f672.w
  13600  move.w   #$2, $fff688.l
  13608  move.w   #$2, d0
  1360C  lea.l    $2f7d88.l, a0
  13612  lea.l    $ff0000.l, a1
  13618  jsr      enigma.l
  1361E  lea.l    $fa00.w, a1
  13622  moveq    #$0, d1
  13624  jsr      zera_128_bytes.l
  1362A  jsr      zera_128_bytes.l
  13630  move.b   #$1, $f500.w
  13636  clr.b    $f50b.w
  1363A  clr.b    $f50c.w
  1363E  move.b   #$2, $f529.w
  13644  lea.l    $ff2000.l, a1
  1364A  move.l   #$40014001, d1
  13650  move.w   #$c5, d0
loc_13654:
  13654  move.l   d1, (a1)+
  13656  move.l   d1, (a1)+
  13658  dbra     d0, loc_13654
  1365C  move.w   #$28, $fff6a6.l
  13664  rts
loc_13666:
  13666  clr.w    $fff688.l
  1366C  subq.w   #$1, $fff6a6.l
  13672  bpl.b    loc_1368A
  13674  clr.w    $fff6a6.l
  1367A  addq.w   #$2, $f672.w
  1367E  clr.w    $fff6a8.l
  13684  clr.w    $fff6ac.l
loc_1368A:
  1368A  rts
loc_1368C:
  1368C  clr.w    $fff688.l
  13692  subq.w   #$1, $fff6a6.l
  13698  bpl.b    loc_136B4
  1369A  lea.l    $136b6.l, a1
  136A0  lea.l    $fa00.w, a2
  136A4  jsr      copia_96_bytes.l
  136AA  move.b   #$1, $f500.w
  136B0  addq.w   #$2, $f672.w
loc_136B4:
  136B4  rts
  136B6  dc       0000 0000 0000 0000 0000 0006 0006 006a 068a 0aaa 0aa8 0a88 0866 0600 0000 0000
  136D6  dc       0000 0000 0000 0000 0000 0006 0006 006a 00aa 000a 0008 0000 0600 000a 0000 0000
  136F6  dc       0000 0222 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_13716:
  13716  lea.l    $13732.l, a1
  1371C  lea.l    $fa00.w, a2
  13720  jsr      copia_96_bytes.l
  13726  move.b   #$1, $f500.w
  1372C  addq.w   #$2, $f672.w
  13730  rts
  13732  dc       0000 0000 0000 0002 0002 0008 0028 028c 08ac 0ccc 0cca 0caa 0a88 0822 0000 0000
  13752  dc       0000 0000 0000 0000 0002 0008 0028 028c 00cc 002c 000a 0000 0800 000c 0002 0000
  13772  dc       0000 0444 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_13792:
  13792  bsr.w    rotina_149B4
  13796  bcc.b    loc_137B0
  13798  clr.w    $fff6a8.l
  1379E  addq.w   #$2, $f672.w
  137A2  clr.b    $f50b.w
  137A6  clr.b    $f50c.w
  137AA  move.b   #$2, $f529.w
loc_137B0:
  137B0  rts
loc_137B2:
  137B2  clr.w    $fff688.l
  137B8  lea.l    $fa00.w, a2
  137BC  moveq    #$0, d0
  137BE  jsr      rotina_144E0.l
  137C4  bcc.b    loc_137EE
  137C6  subq.w   #$6, $f672.w
  137CA  move.w   #$20, $fff6a6.l
  137D2  addq.w   #$1, $fff6ac.l
  137D8  cmpi.w   #$2, $fff6ac.l
  137E0  bne.b    loc_137EE
  137E2  addq.w   #$8, $f672.w
  137E6  move.w   #$8, $fff6a6.l
loc_137EE:
  137EE  rts
loc_137F0:
  137F0  clr.w    $fff688.l
  137F6  subq.w   #$1, $fff6a6.l
  137FC  bpl.b    loc_1380A
  137FE  addq.w   #$2, $f672.w
  13802  move.w   #$4, $fff688.l
loc_1380A:
  1380A  rts
loc_1380C:
  1380C  addq.w   #$2, $f672.w
  13810  move.w   #$6, $fff688.l
  13818  move.w   #$1, d0
  1381C  lea.l    $2f7e28.l, a0
  13822  lea.l    $ff0000.l, a1
  13828  jsr      enigma.l
  1382E  lea.l    $2f82d4.l, a1
  13834  lea.l    $fa00.w, a2
  13838  jsr      copia_128_bytes.l
  1383E  move.b   #$1, $f500.w
  13844  move.w   #$10, $fff6a6.l
  1384C  move.l   #$10224, d0
  13852  jsr      som_poe_na_fila.l
  13858  rts
loc_1385A:
  1385A  clr.w    $fff688.l
  13860  subq.w   #$1, $fff6a6.l
  13866  bpl.b    loc_1388E
  13868  lea.l    $fa00.w, a1
  1386C  lea.l    $fa80.w, a2
  13870  jsr      copia_128_bytes.l
  13876  move.b   #$1, $f500.w
  1387C  clr.b    $f50b.w
  13880  clr.b    $f50c.w
  13884  move.b   #$4, $f529.w
  1388A  addq.w   #$2, $f672.w
loc_1388E:
  1388E  rts
loc_13890:
  13890  lea.l    $fa00.w, a2
  13894  moveq    #$0, d0
  13896  jsr      rotina_144E0.l
  1389C  bcc.b    loc_138AA
  1389E  addq.w   #$2, $f672.w
  138A2  move.w   #$8, $fff688.l
loc_138AA:
  138AA  rts
loc_138AC:
  138AC  addq.w   #$2, $f672.w
  138B0  move.w   #$a, $fff688.l
  138B8  move.w   #$8001, d0
  138BC  lea.l    $2f7ee8.l, a0
  138C2  lea.l    $ff0000.l, a1
  138C8  jsr      enigma.l
  138CE  lea.l    $2f8354.l, a1
  138D4  lea.l    $fa00.w, a2
  138D8  jsr      copia_96_bytes.l
  138DE  move.b   #$1, $f500.w
  138E4  move.w   #$6, $fff6a6.l
  138EC  move.l   #$20232, d0
  138F2  jsr      som_poe_na_fila.l
  138F8  rts
loc_138FA:
  138FA  clr.w    $fff688.l
  13900  addq.w   #$2, $f672.w
  13904  rts
loc_13906:
  13906  move.w   #$c, $fff688.l
  1390E  move.w   #$e300, d0
  13912  lea.l    $2f7d4a.l, a0
  13918  lea.l    $ff2000.l, a1
  1391E  jsr      enigma.l
  13924  addq.w   #$2, $f672.w
  13928  move.w   #$20, $fff684.l
  13930  move.w   #$fffd, $fff68a.l
  13938  move.l   #$442a0003, $fff68c.l
  13942  lea.l    $2f8274.l, a1
  13948  lea.l    $fa60.w, a2
  1394C  jsr      copia_32_bytes.l
  13952  move.b   #$1, $f500.w
  13958  rts
loc_1395A:
  1395A  move.w   #$e, $fff688.l
  13962  bsr.w    rotina_14938
  13966  bcc.b    loc_13972
  13968  addq.w   #$2, $f672.w
  1396C  clr.w    $fff688.l
loc_13972:
  13972  rts
loc_13974:
  13974  clr.w    $fff688.l
  1397A  addq.w   #$2, $f672.w
  1397E  move.w   $1434a(pc), $fff6a6.l
  13986  rts
loc_13988:
  13988  clr.w    $fff688.l
  1398E  subq.w   #$1, $fff6a6.l
  13994  bpl.b    loc_139AE
  13996  addq.w   #$2, $f672.w
  1399A  clr.w    $fff6a6.l
  139A0  move.w   #$5, $fb06.w
  139A6  clr.l    $f200.w
  139AA  clr.l    $f204.w
loc_139AE:
  139AE  rts
loc_139B0:
  139B0  clr.w    $fff6a6.l
  139B6  lea.l    $13e50(pc), a1
  139BA  lea.l    $fa00.w, a2
  139BE  lea.l    $fa80.w, a3
  139C2  moveq    #$1, d0
  139C4  jsr      rotina_14542.l
  139CA  bcc.b    loc_13A04
  139CC  addq.w   #$2, $f672.w
  139D0  move.w   #$2300, d0
  139D4  lea.l    $2f7d4a.l, a0
  139DA  lea.l    $ff2000.l, a1
  139E0  jsr      enigma.l
  139E6  move.w   #$12, $fff688.l
  139EE  lea.l    $2f8274.l, a1
  139F4  lea.l    $fa20.w, a2
  139F8  jsr      copia_32_bytes.l
  139FE  move.b   #$1, $f500.w
loc_13A04:
  13A04  rts
loc_13A06:
  13A06  move.w   #$14, $fff688.l
  13A0E  move.w   #$2, $fb06.w
  13A14  addq.w   #$2, $f672.w
  13A18  lea.l    $2f8234.l, a1
  13A1E  lea.l    $fa00.w, a2
  13A22  jsr      copia_32_bytes.l
  13A28  move.b   #$1, $f500.w
  13A2E  move.w   #$8001, d0
  13A32  lea.l    $2f7c4a.l, a0
  13A38  lea.l    $ff0000.l, a1
  13A3E  jsr      enigma.l
  13A44  move.w   #$ffd0, $fff6a2.l
  13A4C  move.w   #$30, $fff6a4.l
  13A54  moveq    #$0, d0
  13A56  bsr.w    rotina_14354
  13A5A  move.b   #$1, $f527.w
  13A60  move.l   d0, -(a7)
  13A62  move.b   #$1d, $f52b.w
  13A68  move.w   #$11d, d0
  13A6C  jsr      som_toca.l
  13A72  move.l   (a7)+, d0
  13A74  rts
loc_13A76:
  13A76  move.w   #$fe00, $fff690.l
  13A7E  move.w   #$0, $fff692.l
  13A86  move.w   #$16, $fff688.l
  13A8E  bsr.w    rotina_14230
  13A92  bcc.b    loc_13A98
  13A94  addq.w   #$2, $f672.w
loc_13A98:
  13A98  rts
loc_13A9A:
  13A9A  addq.w   #$2, $f672.w
  13A9E  move.w   #$18, $fff688.l
  13AA6  move.w   #$2180, d0
  13AAA  lea.l    $2f7c80.l, a0
  13AB0  lea.l    $ff2000.l, a1
  13AB6  jsr      enigma.l
  13ABC  lea.l    $fa20.w, a1
  13AC0  moveq    #$0, d1
  13AC2  jsr      rotina_020BC.l
  13AC8  move.b   #$1, $f500.w
  13ACE  move.w   #$10, $fff6a6.l
  13AD6  rts
loc_13AD8:
  13AD8  clr.w    $fff688.l
  13ADE  subq.w   #$1, $fff6a6.l
  13AE4  bpl.w    loc_13AFA
  13AE8  clr.w    $fff6a6.l
  13AEE  addq.w   #$2, $f672.w
  13AF2  move.w   #$1a, $fff688.l
loc_13AFA:
  13AFA  rts
loc_13AFC:
  13AFC  move.w   #$1c, $fff688.l
  13B04  move.w   #$6, $fb06.w
  13B0A  addq.w   #$2, $f672.w
  13B0E  moveq    #$3, d1
  13B10  moveq    #$0, d0
loc_13B12:
  13B12  bsr.w    rotina_1441E
  13B16  addq.w   #$2, d0
  13B18  dbra     d1, loc_13B12
  13B1C  lea.l    $fa20.w, a1
  13B20  lea.l    $faa0.w, a2
  13B24  jsr      copia_32_bytes.l
  13B2A  lea.l    $fa20.w, a1
  13B2E  lea.l    $13b68(pc), a1
  13B32  lea.l    $fa20.w, a2
  13B36  jsr      copia_32_bytes.l
  13B3C  move.b   #$1, $f500.w
  13B42  move.w   #$0, $f606.w
  13B48  move.w   #$0, $f624.w
  13B4E  bsr.w    rotina_144A0
  13B52  move.w   #$ffff, $fff6ac.l
  13B5A  bsr.w    rotina_13C0A
  13B5E  clr.b    $f50b.w
  13B62  clr.b    $f50c.w
  13B66  rts
  13B68  dc       0000 0000 0000 0024 0004 0004 0000 0004 0000 0044 0000 0000 0002 0004 0002 0000
loc_13B88:
  13B88  clr.w    $fff688.l
  13B8E  lea.l    $2f8234.l, a1
  13B94  lea.l    $fa20.w, a2
  13B98  moveq    #$0, d0
  13B9A  bsr.w    rotina_145D6
  13B9E  bcc.b    loc_13BD6
  13BA0  andi.w   #$1fff, $eb8a.w
  13BA6  andi.w   #$1fff, $ec0a.w
  13BAC  andi.w   #$1fff, $ec8a.w
  13BB2  andi.w   #$1fff, $ed0a.w
  13BB8  addq.w   #$2, $f672.w
  13BBC  move.w   #$1e, $fff688.l
  13BC4  lea.l    $fa20.w, a1
  13BC8  moveq    #$0, d1
  13BCA  jsr      rotina_020BC.l
  13BD0  move.b   #$1, $f500.w
loc_13BD6:
  13BD6  bsr.w    rotina_144A0
  13BDA  rts
loc_13BDC:
  13BDC  move.w   #$a, $fb00.w
  13BE2  move.w   #$7fff, $f676.w
  13BE8  move.w   #$2, $f672.w
  13BEE  move.w   #$258, $fff6a6.l
  13BF6  clr.b    $f50b.w
  13BFA  clr.b    $f50c.w
  13BFE  clr.w    $fff6aa.l
  13C04  bsr.w    rotina_144A0
  13C08  rts
rotina_13C0A:
  13C0A  lea.l    $49134.l, a1
  13C10  lea.l    $fa40.w, a2
  13C14  jsr      copia_32_bytes.l
  13C1A  lea.l    $49134.l, a1
  13C20  lea.l    $fa60.w, a2
  13C24  jsr      copia_32_bytes.l
  13C2A  move.b   #$1, $f500.w
  13C30  rts
