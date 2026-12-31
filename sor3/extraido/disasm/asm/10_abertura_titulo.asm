; 10_abertura_titulo: Abertura e titulo
; ROM 0x13536 a 0x14AC3
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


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

modo0A_titulo_laco:
  13C32  subq.w   #$1, $fff6b0.l
  13C38  bpl.b    loc_13C60
  13C3A  move.w   #$12c, $fff6b0.l
  13C42  clr.l    $ff88cc.l
  13C48  clr.l    $ff88d0.l
  13C4E  jsr      fade_sai.l
  13C54  clr.w    $fb06.w
  13C58  move.w   #$3a, $fb00.w
  13C5E  rts
loc_13C60:
  13C60  move.b   $f705.w, d0
  13C64  move.b   $f704.w, d1
  13C68  cmpi.b   #$91, d1
  13C6C  bne.b    loc_13C76
  13C6E  move.b   #$1, $ff88ef.l
loc_13C76:
  13C76  btst.b   #$7, d0
  13C7A  beq.b    loc_13C9A
  13C7C  clr.l    $ff88cc.l
  13C82  clr.l    $ff88d0.l
  13C88  jsr      fade_sai.l
  13C8E  clr.w    $fb06.w
  13C92  move.w   #$18, $fb00.w
  13C98  rts
loc_13C9A:
  13C9A  move.w   $f672.w, d0
  13C9E  cmpi.w   #$6, d0
  13CA2  bls.b    loc_13CA8
  13CA4  move.w   #$6, d0
loc_13CA8:
  13CA8  move.w   $13cb0(pc, d0.w), d0
  13CAC  jmp      $13cb0(pc, d0.w)
  13CB0  dc       0008 0108 0220 023a
loc_13CB8:
  13CB8  move.w   $ff06.w, $c00004.l
  13CC0  clr.w    $fff688.l
  13CC6  move.w   #$6, $fb06.w
  13CCC  move.l   #$242322, d0
  13CD2  jsr      tiles_por_numero.l
  13CD8  move.w   #$1, d0
  13CDC  lea.l    $2f7c4a.l, a0
  13CE2  lea.l    $ff0000.l, a1
  13CE8  jsr      enigma.l
  13CEE  moveq    #$4, d0
  13CF0  jsr      mapas_por_numero.l
  13CF6  move.w   #$2180, d0
  13CFA  lea.l    $2f7c80.l, a0
  13D00  lea.l    $ff2000.l, a1
  13D06  jsr      enigma.l
  13D0C  moveq    #$5, d0
  13D0E  jsr      mapas_por_numero.l
  13D14  moveq    #$3, d1
  13D16  moveq    #$0, d0
loc_13D18:
  13D18  bsr.w    rotina_1441E
  13D1C  addq.w   #$2, d0
  13D1E  dbra     d1, loc_13D18
  13D22  andi.w   #$1fff, $eb8a.w
  13D28  andi.w   #$1fff, $ec0a.w
  13D2E  andi.w   #$1fff, $ec8a.w
  13D34  andi.w   #$1fff, $ed0a.w
  13D3A  bsr.w    rotina_144A0
  13D3E  bsr.w    rotina_1414A
  13D42  lea.l    $2f8234.l, a1
  13D48  lea.l    $fa00.w, a2
  13D4C  jsr      copia_32_bytes.l
  13D52  lea.l    $49134.l, a1
  13D58  lea.l    $fa40.w, a2
  13D5C  jsr      copia_32_bytes.l
  13D62  lea.l    $49134.l, a1
  13D68  lea.l    $fa60.w, a2
  13D6C  jsr      copia_32_bytes.l
  13D72  clr.b    $f50b.w
  13D76  clr.b    $f50c.w
  13D7A  clr.w    $fff6aa.l
  13D80  move.b   #$1, $f500.w
  13D86  move.w   #$2, $f672.w
  13D8C  move.w   #$258, $fff6a6.l
  13D94  move.w   #$a, $f676.w
  13D9A  move.w   $ff04.w, $c00004.l
  13DA2  rts
  13DA4  dc       003c 0010 0028 0040 0050 0024 0018 0018 0032 0010
loc_13DB8:
  13DB8  subq.w   #$1, $f676.w
  13DBC  bpl.b    loc_13DDE
  13DBE  move.w   $f674.w, d1
  13DC2  addq.w   #$2, $f674.w
  13DC6  move.w   $13da4(pc, d1.w), $f676.w
  13DCC  move.w   d1, d0
  13DCE  swap     d0
  13DD0  move.w   $13dae(pc, d1.w), d0
  13DD4  addi.w   #$200, d0
  13DD8  jsr      som_poe_na_fila.l
loc_13DDE:
  13DDE  subq.w   #$1, $fff6a6.l
  13DE4  bpl.b    loc_13DEC
  13DE6  addq.w   #$2, $f672.w
  13DEA  rts
loc_13DEC:
  13DEC  clr.w    $fff688.l
  13DF2  bsr.w    rotina_144A0
  13DF6  subq.w   #$1, $fff6aa.l
  13DFC  cmpi.w   #$c, $fff6aa.l
  13E04  beq.b    loc_13E38
  13E06  tst.w    $fff6aa.l
  13E0C  bpl.b    loc_13E36
  13E0E  clr.w    $fff6aa.l
  13E14  lea.l    $13e50(pc), a1
  13E18  lea.l    $fa60.w, a2
  13E1C  moveq    #$4, d0
  13E1E  jsr      rotina_2209C.l
  13E24  bcc.b    loc_13E36
  13E26  clr.b    $f50b.w
  13E2A  clr.b    $f50c.w
  13E2E  move.w   #$18, $fff6aa.l
loc_13E36:
  13E36  rts
loc_13E38:
  13E38  lea.l    $49134.l, a1
  13E3E  lea.l    $fa60.w, a2
  13E42  jsr      copia_32_bytes.l
  13E48  move.b   #$1, $f500.w
  13E4E  rts
  13E50  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  13E70  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  13E90  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  13EB0  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_13ED0:
  13ED0  clr.w    $fff6ac.l
  13ED6  clr.w    $fff6a8.l
  13EDC  move.w   #$6, $fff6ae.l
  13EE4  addq.w   #$2, $f672.w
  13EE8  rts
loc_13EEA:
  13EEA  bsr.w    rotina_147E8
  13EEE  bcc.b    loc_13EFC
  13EF0  subq.w   #$4, $f672.w
  13EF4  move.w   #$258, $fff6a6.l
loc_13EFC:
  13EFC  rts

rotina_13EFE:
  13EFE  move.w   $fff688.l, d0
  13F04  beq.b    loc_13F0E
  13F06  move.w   $13f0e(pc, d0.w), d0
  13F0A  jsr      $13f10(pc, d0.w)
loc_13F0E:
  13F0E  rts
  13F10  dc       001e 0074 0092 00ac 00ca 00e4 00ee 011e 0128 016a 0174 01ea 0230 023a 02b6
loc_13F2E:
  13F2E  moveq    #$2b, d0
  13F30  jsr      tiles_por_numero.l
  13F36  move.w   #$23, d7
  13F3A  move.w   #$13, d6
  13F3E  lea.l    $ff0000.l, a6
  13F44  move.l   #$45040003, d5
  13F4A  bsr.w    rotina_1439E
  13F4E  move.l   #$40200000, $c00004.l
  13F58  move.l   #$11111111, d1
  13F5E  lea.l    $c00000.l, a1
  13F64  jsr      preenche_vdp.l
  13F6A  move.w   #$23, d7
  13F6E  move.w   #$15, d6
  13F72  lea.l    $ff2000.l, a6
  13F78  move.l   #$63040003, d5
  13F7E  bsr.w    rotina_1439E
  13F82  rts
loc_13F84:
  13F84  moveq    #$2c, d0
  13F86  jsr      tiles_por_numero.l
  13F8C  move.w   #$23, d7
  13F90  move.w   #$15, d6
  13F94  move.l   #$63040003, d5
  13F9A  moveq    #$0, d4
  13F9C  jmp      rotina_143BE.l
loc_13FA2:
  13FA2  move.w   #$23, d7
  13FA6  move.w   #$13, d6
  13FAA  lea.l    $ff0000.l, a6
  13FB0  move.l   #$45040003, d5
  13FB6  bsr.w    rotina_1439E
  13FBA  rts
loc_13FBC:
  13FBC  moveq    #$2d, d0
  13FBE  jsr      tiles_por_numero.l
  13FC4  move.w   #$23, d7
  13FC8  move.w   #$13, d6
  13FCC  move.l   #$45040003, d5
  13FD2  moveq    #$0, d4
  13FD4  jmp      rotina_143BE.l
loc_13FDA:
  13FDA  move.w   #$23, d7
  13FDE  move.w   #$1b, d6
  13FE2  lea.l    $ff0000.l, a6
  13FE8  move.l   #$65040003, d5
  13FEE  bsr.w    rotina_1439E
  13FF2  rts
loc_13FF4:
  13FF4  moveq    #$25, d0
  13FF6  jsr      tiles_por_numero.l
  13FFC  rts
loc_13FFE:
  13FFE  move.l   #$40000010, $c00004.l
  14008  move.l   $fff694.l, $c00000.l
  14012  move.w   $fff68a.l, d7
  14018  move.w   #$e, d6
  1401C  lea.l    $ff4000.l, a6
  14022  move.l   $fff68c.l, d5
  14028  bsr.w    rotina_1439E
  1402C  rts
loc_1402E:
  1402E  moveq    #$2e, d0
  14030  jsr      tiles_por_numero.l
  14036  rts
loc_14038:
  14038  move.w   #$23, d7
  1403C  move.w   #$1b, d6
  14040  move.l   #$65040003, d5
  14046  moveq    #$0, d4
  14048  bsr.w    rotina_143BE
  1404C  move.w   #$1e, d7
  14050  move.w   #$e, d6
  14054  move.l   #$440a0003, d5
  1405A  moveq    #$0, d4
  1405C  bsr.w    rotina_143BE
  14060  move.w   #$1e, d7
  14064  move.w   #$e, d6
  14068  lea.l    $ff2000.l, a6
  1406E  move.l   #$640a0003, d5
  14074  bsr.w    rotina_1439E
  14078  rts
loc_1407A:
  1407A  moveq    #$22, d0
  1407C  jsr      tiles_por_numero.l
  14082  rts
loc_14084:
  14084  tst.b    $f527.w
  14088  bne.b    loc_140A4
  1408A  move.b   #$1, $f527.w
  14090  move.l   #$40000010, $c00004.l
  1409A  move.l   $fff694.l, $c00000.l
loc_140A4:
  140A4  move.w   $fff68a.l, d7
  140AA  move.w   #$e, d6
  140AE  lea.l    $ff4000.l, a6
  140B4  move.l   $fff68c.l, d5
  140BA  jsr      rotina_1439E.l
  140C0  move.w   $fff68a.l, d7
  140C6  move.w   #$e, d6
  140CA  lea.l    $ff5000.l, a6
  140D0  move.l   $140f6(pc), d5
  140D4  jsr      rotina_1439E.l
  140DA  move.l   #$7c000002, $c00004.l
  140E4  move.l   $fff690.l, $c00000.l
  140EE  clr.l    $fff690.l
  140F4  rts
  140F6  dc       44a8 0003
loc_140FA:
  140FA  moveq    #$23, d0
  140FC  jsr      tiles_por_numero.l
  14102  move.w   #$1e, d7
  14106  move.w   #$e, d6
  1410A  move.l   $14138(pc), d5
  1410E  moveq    #$0, d4
  14110  bsr.w    rotina_143BE
  14114  move.w   #$1e, d7
  14118  move.w   #$e, d6
  1411C  move.l   $1413c(pc), d5
  14120  moveq    #$0, d4
  14122  bsr.w    rotina_143BE
  14126  moveq    #$c, d0
  14128  bsr.w    rotina_14354
  1412C  moveq    #$4, d0
  1412E  jsr      mapas_por_numero.l
  14134  moveq    #$5, d0
  14136  rts
  14138  dc       448a 0003 640a 0003
loc_14140:
  14140  moveq    #$24, d0
  14142  jsr      tiles_por_numero.l
  14148  rts

rotina_1414A:
  1414A  move.l   #$56a00003, $c00004.l
  14154  lea.l    $26cdb8.l, a0
  1415A  jsr      nemesis_para_vram.l
  14160  move.l   #$68000000, $c00004.l
  1416A  lea.l    $254d66.l, a0
  14170  jsr      nemesis_para_vram.l
  14176  move.w   #$c996, d0
  1417A  lea.l    $141d0.l, a1
  14180  moveq    #$11, d2
  14182  ori.l    #$60000000, d2
  14188  moveq    #$0, d3
  1418A  jsr      rotina_32196.l
  14190  move.w   #$ca9e, d0
  14194  lea.l    $141f4.l, a1
  1419A  moveq    #$9, d2
  1419C  ori.l    #$40000000, d2
  141A2  moveq    #$0, d3
  141A4  jsr      rotina_32196.l
  141AA  move.w   #$cb94, d0
  141AE  lea.l    $14208.l, a1
  141B4  moveq    #$13, d2
  141B6  ori.l    #$40000000, d2
  141BC  moveq    #$0, d3
  141BE  jsr      rotina_32196.l
  141C4  rts
loc_141C6:
  141C6  moveq    #$5, d0
  141C8  jsr      mapas_por_numero.l
  141CE  rts
  141D0  dc       86dd 86df 86d2 86e0 86e0 86b5 86e0 86e1 86ce 86df 86e1 86b5 86cf 86e2 86e1 86e1
  141F0  dc       86dc 86db 86cd 86c1 86c9 86c9 86c4 86b5 0140 0141 0142 0143 86da 86e2 86e0 86d6
  14210  dc       86d0 86b5 86cd 86b5 86e6 86e2 86e7 86dc 86b5 86d8 86dc 86e0 86d5 86d6 86df 86dc

rotina_14230:
  14230  move.w   $fff686.l, d0
  14236  addq.w   #$2, $fff686.l
  1423C  lea.l    $14338(pc), a0
  14240  move.w   (a0, d0.w), d0
  14244  add.w    d0, $fff682.l
  1424A  move.w   $fff682.l, d0
  14250  cmpi.w   #$80, d0
  14254  bcc.w    loc_14324
  14258  lsr.w    #$3, d0
  1425A  move.w   d0, d1
  1425C  moveq    #$0, d2
  1425E  move.w   d0, d2
  14260  subq.w   #$1, d1
  14262  move.w   d1, $fff68a.l
  14268  move.w   #$3e, d4
  1426C  add.w    d2, d2
  1426E  sub.w    d2, d4
  14270  move.l   #$44a80003, $fff68c.l
  1427A  swap     d2
  1427C  sub.l    d2, $fff68c.l
  14282  lea.l    $ff0000.l, a0
  14288  lea.l    $ff4000.l, a1
  1428E  move.w   #$e, d3
loc_14292:
  14292  move.w   d1, d5
loc_14294:
  14294  move.w   (a0)+, (a1)+
  14296  dbra     d5, loc_14294
  1429A  adda.w   d4, a0
  1429C  dbra     d3, loc_14292
  142A0  lea.l    $ff001e.l, a0
  142A6  move.w   d0, d3
  142A8  add.w    d3, d3
  142AA  move.w   #$1e, d2
  142AE  sub.w    d3, d2
  142B0  adda.w   d2, a0
  142B2  lea.l    $ff5000.l, a1
  142B8  move.w   #$e, d3
loc_142BC:
  142BC  move.w   d1, d5
loc_142BE:
  142BE  move.w   (a0)+, (a1)+
  142C0  dbra     d5, loc_142BE
  142C4  adda.w   d4, a0
  142C6  dbra     d3, loc_142BC
loc_142CA:
  142CA  move.l   $14350(pc), d0
  142CE  add.l    d0, $fff69e.l
  142D4  move.w   $fff69e.l, d0
  142DA  move.w   $fff6a2.l, d1
  142E0  add.w    d0, d1
  142E2  move.w   d1, $fff694.l
  142E8  bmi.b    loc_142F0
  142EA  clr.w    $fff694.l
loc_142F0:
  142F0  move.w   $fff6a4.l, d1
  142F6  sub.w    d0, d1
  142F8  move.w   d1, $fff698.l
  142FE  bpl.b    loc_14306
  14300  clr.w    $fff698.l
loc_14306:
  14306  tst.w    $fff694.l
  1430C  bne.b    loc_1431E
  1430E  tst.w    $fff698.l
  14314  bne.b    loc_1431E
  14316  move.b   #$1, $fff69c.l
loc_1431E:
  1431E  andi.w   #$fffe, sr
  14322  rts
loc_14324:
  14324  subq.w   #$2, $fff686.l
  1432A  tst.b    $fff69c.l
  14330  beq.b    loc_142CA
  14332  ori.w    #$1, sr
  14336  rts
  14338  dc       0008 0008 0008 0010 0010 0020 0020 0008 0008 0014 003c 0005 0005 4000

rotina_14354:
  14354  move.w   $14386(pc, d0.w), $c00004.l
  1435C  move.w   $14388(pc, d0.w), $c00004.l
  14364  move.w   $1438a(pc, d0.w), $c00004.l
  1436C  move.w   $1438c(pc, d0.w), $c00004.l
  14374  move.w   $1438e(pc, d0.w), $c00004.l
  1437C  move.w   $14390(pc, d0.w), $c00004.l
  14384  rts
  14386  dc       9003 8d2f 855c 8b00 8014 8a68 9001 8d3d 8578 8b00 8004 8a00

rotina_1439E:
  1439E  lea.l    $c00000.l, a5
  143A4  move.l   #$1000000, d3
loc_143AA:
  143AA  move.l   d5, $4(a5)
  143AE  move.w   d7, d4
loc_143B0:
  143B0  move.w   (a6)+, (a5)
  143B2  dbra     d4, loc_143B0
  143B6  add.l    d3, d5
  143B8  dbra     d6, loc_143AA
  143BC  rts

rotina_143BE:
  143BE  lea.l    $c00000.l, a5
  143C4  move.l   #$1000000, d3
loc_143CA:
  143CA  move.l   d5, $4(a5)
  143CE  move.w   d7, d2
loc_143D0:
  143D0  move.w   d4, (a5)
  143D2  dbra     d2, loc_143D0
  143D6  add.l    d3, d5
  143D8  dbra     d6, loc_143CA
  143DC  rts

rotina_143DE:
  143DE  jsr      rotina_01DCE.l
  143E4  jsr      limpa_tela_toda.l
  143EA  move.l   #$40000000, $c00004.l
  143F4  moveq    #$0, d1
  143F6  lea.l    $c00000.l, a1
  143FC  move.w   #$7f, d7
loc_14400:
  14400  jsr      rotina_020CE.l
  14406  jsr      rotina_020CE.l
  1440C  jsr      rotina_020CE.l
  14412  jsr      rotina_020CE.l
  14418  dbra     d7, loc_14400
  1441C  rts

rotina_1441E:
  1441E  jsr      aloca_efeito.l
  14424  move.w   #$2, $0(a2)
  1442A  move.w   #$a0, $c(a2)
  14430  move.w   #$2260, $a(a2)
  14436  bset.b   #$4, $1e(a2)
  1443C  bclr.b   #$7, $1e(a2)
  14442  move.w   $14454(pc, d0.w), $2(a2)
  14448  move.w   $1445c(pc, d0.w), $6(a2)
  1444E  move.w   d0, $e(a2)
  14452  rts
loc_14454:
  14454  ori.w    #$58, d0
  14458  ori.w    #$88, $20(a0, d0.w)
  1445E  ori.b    #$20, -(a0)
  14462  ori.b    #$b9, -(a0)
  14466  ori.b    #$a, d2
  1446A  move.w   #$2, $0(a2)
  14470  move.w   #$a0, $c(a2)
  14476  move.w   #$180, $a(a2)
  1447C  bset.b   #$4, $1e(a2)
  14482  bclr.b   #$7, $1e(a2)
  14488  move.w   #$30, $2(a2)
  1448E  move.w   #$a0, $6(a2)
  14494  move.w   #$8, $e(a2)
  1449A  rts
  1449C  dc       0030 00a0

rotina_144A0:
  144A0  moveq    #$3, d7
  144A2  lea.l    $eb80.w, a0
loc_144A6:
  144A6  movem.l  d7/a0, -(a7)
  144AA  jsr      avanca_animacao.l
  144B0  jsr      monta_sprite.l
  144B6  movem.l  (a7)+, d7/a0
  144BA  lea.l    $80(a0), a0
  144BE  dbra     d7, loc_144A6
  144C2  lea.l    $f200.w, a6
  144C6  move.w   $f606.w, d0
  144CA  beq.b    loc_144CE
  144CC  lsl.w    #$3, d0
loc_144CE:
  144CE  move.l   #$0, (a6, d0.w)
  144D6  move.l   #$0, $4(a6, d0.w)
  144DE  rts

rotina_144E0:
  144E0  movem.l  d0-d7, -(a7)
  144E4  cmpi.b   #$3, $f50c.w
  144EA  beq.w    loc_14538
  144EE  subq.b   #$1, $f50b.w
  144F2  bpl.w    loc_14532
  144F6  move.b   d0, $f50b.w
  144FA  moveq    #$0, d0
  144FC  move.b   $f529.w, d0
  14500  lsl.w    #$4, d0
  14502  subq.w   #$1, d0
loc_14504:
  14504  moveq    #$2, d1
  14506  moveq    #$0, d3
  14508  moveq    #$0, d2
loc_1450A:
  1450A  move.w   (a2), d4
  1450C  lsr.w    d3, d4
  1450E  andi.w   #$f, d4
  14512  subq.w   #$6, d4
  14514  bpl.b    loc_14518
  14516  moveq    #$0, d4
loc_14518:
  14518  lsl.w    d3, d4
  1451A  or.w     d4, d2
  1451C  addq.w   #$4, d3
  1451E  dbra     d1, loc_1450A
  14522  move.w   d2, (a2)+
  14524  dbra     d0, loc_14504
  14528  move.b   #$1, $f500.w
  1452E  addq.b   #$1, $f50c.w
loc_14532:
  14532  andi.w   #$fffe, sr
  14536  bra.b    loc_1453C
loc_14538:
  14538  ori.w    #$1, sr
loc_1453C:
  1453C  movem.l  (a7)+, d0-d7
  14540  rts

rotina_14542:
  14542  movem.l  d0-d7, -(a7)
  14546  cmpi.b   #$4, $f50c.w
  1454C  beq.w    loc_145CC
  14550  subq.b   #$1, $f50b.w
  14554  bpl.w    loc_145C6
  14558  move.b   d0, $f50b.w
  1455C  moveq    #$0, d0
  1455E  move.b   $f529.w, d0
  14562  lsl.w    #$4, d0
  14564  subq.w   #$1, d0
loc_14566:
  14566  move.w   d0, -(a7)
  14568  moveq    #$2, d1
  1456A  moveq    #$0, d3
  1456C  moveq    #$0, d7
loc_1456E:
  1456E  move.w   (a3), d2
  14570  lsr.w    d3, d2
  14572  andi.w   #$f, d2
  14576  move.w   (a1), d5
  14578  lsr.w    d3, d5
  1457A  andi.w   #$f, d5
  1457E  moveq    #$0, d4
  14580  move.b   $f50c.w, d4
  14584  moveq    #$0, d0
  14586  sub.w    d2, d5
  14588  bpl.b    loc_1458E
  1458A  neg.w    d5
  1458C  moveq    #$1, d0
loc_1458E:
  1458E  moveq    #$0, d6
loc_14590:
  14590  add.w    d5, d6
  14592  dbra     d4, loc_14590
  14596  lsr.w    #$2, d6
  14598  andi.w   #$fffe, d6
  1459C  tst.w    d0
  1459E  beq.b    loc_145A4
  145A0  sub.w    d6, d2
  145A2  bra.b    loc_145A6
loc_145A4:
  145A4  add.w    d6, d2
loc_145A6:
  145A6  lsl.w    d3, d2
  145A8  or.w     d2, d7
  145AA  addq.w   #$4, d3
  145AC  dbra     d1, loc_1456E
  145B0  move.w   d7, (a2)+
  145B2  addq.w   #$2, a1
  145B4  addq.w   #$2, a3
  145B6  move.w   (a7)+, d0
  145B8  dbra     d0, loc_14566
  145BC  move.b   #$1, $f500.w
  145C2  addq.b   #$1, $f50c.w
loc_145C6:
  145C6  andi.w   #$fffe, sr
  145CA  bra.b    loc_145D0
loc_145CC:
  145CC  ori.w    #$1, sr
loc_145D0:
  145D0  movem.l  (a7)+, d0-d7
  145D4  rts

rotina_145D6:
  145D6  movem.l  d0-d7, -(a7)
  145DA  cmpi.b   #$4, $f50c.w
  145E0  beq.w    loc_14676
  145E4  subq.b   #$1, $f50b.w
  145E8  bpl.w    loc_14670
  145EC  move.b   d0, $f50b.w
  145F0  addq.w   #$2, a1
  145F2  addq.w   #$2, a2
  145F4  tst.b    $f50c.w
  145F8  bne.b    loc_1460A
  145FA  move.l   a2, -(a7)
  145FC  lea.l    $f626.w, a3
  14600  moveq    #$e, d0
loc_14602:
  14602  move.l   (a2)+, (a3)+
  14604  dbra     d0, loc_14602
  14608  movea.l  (a7)+, a2
loc_1460A:
  1460A  lea.l    $f626.w, a3
  1460E  moveq    #$e, d0
loc_14610:
  14610  move.w   d0, -(a7)
  14612  moveq    #$2, d1
  14614  moveq    #$0, d3
  14616  moveq    #$0, d7
loc_14618:
  14618  move.w   (a3), d2
  1461A  lsr.w    d3, d2
  1461C  andi.w   #$f, d2
  14620  move.w   (a1), d5
  14622  lsr.w    d3, d5
  14624  andi.w   #$f, d5
  14628  moveq    #$0, d4
  1462A  move.b   $f50c.w, d4
  1462E  moveq    #$0, d0
  14630  sub.w    d2, d5
  14632  bpl.b    loc_14638
  14634  neg.w    d5
  14636  moveq    #$1, d0
loc_14638:
  14638  moveq    #$0, d6
loc_1463A:
  1463A  add.w    d5, d6
  1463C  dbra     d4, loc_1463A
  14640  lsr.w    #$2, d6
  14642  andi.w   #$fffe, d6
  14646  tst.w    d0
  14648  beq.b    loc_1464E
  1464A  sub.w    d6, d2
  1464C  bra.b    loc_14650
loc_1464E:
  1464E  add.w    d6, d2
loc_14650:
  14650  lsl.w    d3, d2
  14652  or.w     d2, d7
  14654  addq.w   #$4, d3
  14656  dbra     d1, loc_14618
  1465A  move.w   d7, (a2)+
  1465C  addq.w   #$2, a1
  1465E  addq.w   #$2, a3
  14660  move.w   (a7)+, d0
  14662  dbra     d0, loc_14610
  14666  move.b   #$1, $f500.w
  1466C  addq.b   #$1, $f50c.w
loc_14670:
  14670  andi.w   #$fffe, sr
  14674  bra.b    loc_1467A
loc_14676:
  14676  ori.w    #$1, sr
loc_1467A:
  1467A  movem.l  (a7)+, d0-d7
  1467E  rts
  14680  dc       3039 00ff f6ac 303b
loc_14688:
  14688  ori.b    #$fb, d6
  1468C  ori.b    #$4, d2
  14690  btst.l   d0, (a4)
  14692  subq.w   #$1, $fff6a6.l
  14698  bpl.b    loc_146D6
  1469A  addq.w   #$2, $fff6ac.l
  146A0  lea.l    $fa00.w, a1
  146A4  lea.l    $fa80.w, a2
  146A8  jsr      copia_96_bytes.l
  146AE  move.w   $fff6a8.l, d0
  146B4  addq.w   #$2, $fff6a8.l
  146BA  move.w   $146dc(pc, d0.w), $fff6a6.l
  146C2  lea.l    $146e2(pc), a1
  146C6  lea.l    $fa00.w, a2
  146CA  jsr      copia_96_bytes.l
  146D0  move.b   #$1, $f500.w
loc_146D6:
  146D6  andi.w   #$fffe, sr
  146DA  rts
  146DC  dc       0003 0003 0008 0aaa 0000 0000 0000 0000 0002 0002 0006 0246 0666 0664 0644 0422
  146FC  dc       0200 0000 0000 0000 0000 0000 0000 0000 0002 0000 0026 0066 0006 0004 0000 0200
  1471C  dc       0006 0000 0000 0000 0000 0000 0aaa 0000 0000 0002 0002 0006 0246 0666 0006 0200
  1473C  dc       0006 0000 0000 0888 0000 0000 0000 0000 0006 0006 000a 068a 0aaa 0aa8 0a88 0866
  1475C  dc       0622 0220 0000 0000 0000 0000 0002 0002 0006 0024 026a 00aa 002a 0008 0000 0600
  1477C  dc       000a 0002 0000 0000 0000 0000 0888 0002 0002 0006 0026 024a 068a
loc_14796:
  14796  eori.l   #$2a0600, $a(a2)
  1479E  ori.b    #$0, d2
  147A2  subq.w   #$1, $fff6a6.l
  147A8  bpl.b    loc_147E0
  147AA  move.w   $147e6(pc), $fff6a6.l
  147B2  lea.l    $fa80.w, a1
  147B6  lea.l    $fa00.w, a2
  147BA  jsr      copia_96_bytes.l
  147C0  move.b   #$1, $f500.w
  147C6  subq.w   #$2, $fff6ac.l
  147CC  move.w   $fff6ae.l, d0
  147D2  cmp.w    $fff6a8.l, d0
  147D8  bne.b    loc_147E0
  147DA  ori.w    #$1, sr
  147DE  rts
loc_147E0:
  147E0  andi.w   #$fffe, sr
  147E4  rts
  147E6  dc       0003

rotina_147E8:
  147E8  move.w   $fff6ac.l, d0
  147EE  move.w   $147f6(pc, d0.w), d0
  147F2  jmp      $147f6(pc, d0.w)
  147F6  dc       0006 0032 00e2
loc_147FC:
  147FC  addq.w   #$2, $fff6ac.l
  14802  move.b   #$1, $f500.w
  14808  move.w   $14826(pc), $fff6a6.l
  14810  lea.l    $2f8254.l, a1
  14816  lea.l    $fa20.w, a2
  1481A  jsr      copia_32_bytes.l
  14820  andi.w   #$fffe, sr
  14824  rts
  14826  dc       0010
loc_14828:
  14828  subq.w   #$1, $fff6a6.l
  1482E  bpl.b    loc_1486C
  14830  addq.w   #$2, $fff6ac.l
  14836  lea.l    $fa00.w, a1
  1483A  lea.l    $fa80.w, a2
  1483E  jsr      copia_96_bytes.l
  14844  move.w   $fff6a8.l, d0
  1484A  addq.w   #$2, $fff6a8.l
  14850  move.w   $14872(pc, d0.w), $fff6a6.l
  14858  lea.l    $14878(pc), a1
  1485C  lea.l    $fa00.w, a2
  14860  jsr      copia_96_bytes.l
  14866  move.b   #$1, $f500.w
loc_1486C:
  1486C  andi.w   #$fffe, sr
  14870  rts
  14872  dc       0004 0004 000a 0aaa 0000 0002 0068 0048 0028 0000 0008 0000 0088 0000 0000 0000
  14892  dc       0008 0006 0888 0000 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa 0aaa
  148B2  dc       0aae 0aaa 0aaa 0000 0444 0000 0244 0024 0002 0000 0002 0000 0000 0000 0000 0000
  148D2  dc       0044 0024 0000
loc_148D8:
  148D8  subq.w   #$1, $fff6a6.l
  148DE  bpl.b    loc_14930
  148E0  move.w   $14936(pc), $fff6a6.l
  148E8  lea.l    $fa80.w, a1
  148EC  lea.l    $fa00.w, a2
  148F0  jsr      copia_32_bytes.l
  148F6  lea.l    $fac0.w, a1
  148FA  lea.l    $fa40.w, a2
  148FE  jsr      copia_32_bytes.l
  14904  lea.l    $fa20.w, a1
  14908  moveq    #$0, d1
  1490A  jsr      rotina_020BC.l
  14910  move.b   #$1, $f500.w
  14916  subq.w   #$2, $fff6ac.l
  1491C  move.w   $fff6ae.l, d0
  14922  cmp.w    $fff6a8.l, d0
  14928  bne.b    loc_14930
  1492A  ori.w    #$1, sr
  1492E  rts
loc_14930:
  14930  andi.w   #$fffe, sr
  14934  rts
  14936  dc       0002

rotina_14938:
  14938  subq.w   #$4, $fff684.l
  1493E  addq.w   #$4, $fff68a.l
  14944  subi.l   #$40000, $fff68c.l
  1494E  move.w   $fff684.l, d0
  14954  bmi.w    loc_14996
  14958  move.w   $fff68a.l, d1
  1495E  lea.l    $ff2000.l, a0
  14964  lea.l    (a0, d0.w), a0
  14968  lea.l    $ff4000.l, a1
  1496E  moveq    #$e, d4
loc_14970:
  14970  moveq    #$0, d2
  14972  move.w   d1, d3
loc_14974:
  14974  move.w   (a0, d2.w), (a1)+
  14978  addq.w   #$2, d2
  1497A  dbra     d3, loc_14974
  1497E  adda.l   #$3e, a0
  14984  dbra     d4, loc_14970
  14988  bchg.b   #$1, $fff695.l
  14990  andi.w   #$fffe, sr
  14994  rts
loc_14996:
  14996  clr.w    $fff684.l
  1499C  clr.w    $fff68a.l
  149A2  clr.l    $fff68c.l
  149A8  clr.l    $fff694.l
  149AE  ori.w    #$1, sr
  149B2  rts

rotina_149B4:
  149B4  subq.w   #$1, $fff6a6.l
  149BA  bpl.b    loc_14A08
  149BC  move.w   $fff6a8.l, d0
  149C2  move.w   $14a14(pc, d0.w), $fff6a6.l
  149CA  cmpi.w   #$10, d0
  149CE  beq.b    loc_14A0E
  149D0  addq.w   #$2, $fff6a8.l
  149D6  lea.l    $14a84(pc), a1
  149DA  lea.l    $13e50(pc), a3
  149DE  btst.b   #$1, d0
  149E2  bne.b    loc_149EC
  149E4  lea.l    $14a44(pc), a1
  149E8  lea.l    $14a24(pc), a3
loc_149EC:
  149EC  lea.l    $fa00.w, a2
  149F0  jsr      rotina_02130.l
  149F6  movea.l  a3, a1
  149F8  lea.l    $fa40.w, a2
  149FC  jsr      copia_32_bytes.l
  14A02  move.b   #$1, $f500.w
loc_14A08:
  14A08  andi.w   #$fffe, sr
  14A0C  rts
loc_14A0E:
  14A0E  ori.w    #$1, sr
  14A12  rts
  14A14  dc       0012 0003 0003 0003 0003 0003 0003 0006 0000 0888 0000 0000 0000 0000 0000 0000
  14A34  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0002 0004 0024 002a 024a 04ae
  14A54  dc       0ace 0eee 0eec 0ecc 0caa 0a44 0220 0220 0000 0000 0002 0000 0024 002a 024a 04ae
  14A74  dc       00ee 004e 002c 0220 0a00 000e 0004 0000 0000 0000 0000 0000 0000 0000 0000 0004
  14A94  dc       0024 0444 0442 0422 0200 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0004
  14AB4  dc       0044 0004 0002 0000 0000 0004 0000 0000
