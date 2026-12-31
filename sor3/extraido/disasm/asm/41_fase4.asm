; 41_fase4: Fase 4: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x39E0E a 0x3B8BF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase4_monta_cena:
  39E0E  moveq    #$0, d0
  39E10  move.w   $fb02.w, d0
  39E14  lsl.w    #$2, d0
  39E16  jmp      $39e1c(pc, d0.w)
  39E1A  dc       4e71
loc_39E1C:
  39E1C  bra.w    loc_39E3C
loc_39E20:
  39E20  bra.w    loc_3A064
loc_39E24:
  39E24  bra.w    loc_3A21C
loc_39E28:
  39E28  bra.w    loc_3A21C
loc_39E2C:
  39E2C  bra.w    loc_3A21C
loc_39E30:
  39E30  bra.w    loc_3A21C
loc_39E34:
  39E34  bra.w    loc_3A21C
loc_39E38:
  39E38  bra.w    loc_3A21C
loc_39E3C:
  39E3C  tst.b    $ff88ee.l
  39E42  bne.b    loc_39E4C
  39E44  lea.l    $eb80.w, a0
  39E48  jsr      rotina_3B68C(pc)
loc_39E4C:
  39E4C  move.l   #$0, $ff8e00.l
  39E56  move.l   #$0, $ff9200.l
  39E60  jsr      atualiza_rolagem(pc)
  39E64  move.w   #$ff60, $ff8fc2.l
  39E6C  move.w   #$ff60, $ff8fe2.l
  39E74  move.w   #$ff60, $ff9002.l
  39E7C  move.w   #$ff60, $ff9022.l
  39E84  move.w   #$ff60, $ff9042.l
  39E8C  move.w   #$ff60, $ff9062.l
  39E94  move.w   #$ff60, $ff9082.l
  39E9C  move.w   #$ff60, $ff90a2.l
  39EA4  move.w   #$ff60, $ff90c2.l
  39EAC  move.w   #$ff60, $ff90e2.l
  39EB4  move.w   #$ff60, $ff9102.l
  39EBC  move.w   #$ff60, $ff9122.l
  39EC4  move.w   #$ff60, $ff9142.l
  39ECC  move.w   #$8b02, $c00004.l
  39ED4  move.b   #$1, $ff8800.l
  39EDC  move.b   #$0, $ff8801.l
  39EE4  move.b   #$0, $ff8819.l
  39EEC  jsr      rotina_33E44.l
  39EF2  tst.b    $ff88ee.l
  39EF8  beq.b    loc_39F00
  39EFA  move.w   d0, $ff8890.l
loc_39F00:
  39F00  lea.l    $29d3c4.l, a1
  39F06  adda.w   $29d3c4.l, a1
  39F0C  lea.l    $fa60.w, a2
  39F10  jsr      copia_32_bytes.l
  39F16  move.b   #$1, $f500.w
  39F1C  lea.l    $29d3c4.l, a1
  39F22  adda.w   $29d3ca.l, a1
  39F28  lea.l    $fa40.w, a2
  39F2C  jsr      copia_32_bytes.l
  39F32  move.b   #$1, $f500.w
  39F38  lea.l    $29d3c4.l, a5
  39F3E  adda.w   $29d3c6.l, a5
  39F44  jsr      lista_de_tiles.l
  39F4A  move.l   #$2e0000, d1
  39F50  add.w    $2e0036.l, d1
  39F56  moveq    #$20, d0
  39F58  move.l   #$2f60, d3
  39F5E  jsr      poe_dma_na_fila.l
  39F64  lea.l    $29d3c4.l, a5
  39F6A  adda.w   $29d3c8.l, a5
  39F70  jsr      lista_de_mapas.l
  39F76  lea.l    $3a044(pc), a1
  39F7A  lea.l    $ff8c00.l, a2
  39F80  jsr      copia_32_bytes.l
  39F86  move.w   $ff8890.l, d6
  39F8C  move.w   $ff8894.l, d7
  39F92  move.w   #$c000, d0
  39F96  lea.l    $ff8c00.l, a6
  39F9C  jsr      rotina_32E60.l
  39FA2  move.w   #$e280, d0
  39FA6  movea.l  #$29d3c4, a1
  39FAC  adda.w   $29d3dc.l, a1
  39FB2  moveq    #$0, d2
  39FB4  move.w   #$4001, d2
  39FB8  swap     d2
  39FBA  move.w   #$1f, d2
  39FBE  moveq    #$5, d3
  39FC0  jsr      mapa_da_ram_para_vram.l
  39FC6  move.w   #$e2c0, d0
  39FCA  movea.l  #$29d3c4, a1
  39FD0  adda.w   $29d3dc.l, a1
  39FD6  moveq    #$0, d2
  39FD8  move.w   #$4001, d2
  39FDC  swap     d2
  39FDE  move.w   #$1f, d2
  39FE2  moveq    #$5, d3
  39FE4  jsr      mapa_da_ram_para_vram.l
  39FEA  move.w   #$e304, d0
  39FEE  jsr      rotina_32210.l
  39FF4  move.w   #$417b, $c00000.l
  39FFC  move.w   #$e324, d0
  3A000  jsr      rotina_32210.l
  3A006  move.w   #$417b, $c00000.l
  3A00E  move.w   #$e344, d0
  3A012  jsr      rotina_32210.l
  3A018  move.w   #$417b, $c00000.l
  3A020  move.w   #$e364, d0
  3A024  jsr      rotina_32210.l
  3A02A  move.w   #$417b, $c00000.l
  3A032  move.l   $ff8890.l, $f710.w
  3A03A  move.l   $ff8894.l, $f718.w
  3A042  rts
  3A044  dc       0000 0800 1000 1800 2000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3A064:
  3A064  move.l   #$0, $ff8e00.l
  3A06E  move.l   #$0, $ff9200.l
  3A078  jsr      atualiza_rolagem(pc)
  3A07C  move.w   #$ff60, $ff9042.l
  3A084  move.w   #$ff60, $ff9062.l
  3A08C  move.w   #$ff60, $ff9082.l
  3A094  move.w   #$ff60, $ff90a2.l
  3A09C  move.w   #$ff60, $ff90c2.l
  3A0A4  move.w   #$ff60, $ff90e2.l
  3A0AC  move.w   #$ff60, $ff9102.l
  3A0B4  move.w   #$ff60, $ff9122.l
  3A0BC  move.w   #$ff60, $ff9142.l
  3A0C4  move.w   #$8b02, $c00004.l
  3A0CC  move.b   #$1, $ff8800.l
  3A0D4  move.b   #$0, $ff8801.l
  3A0DC  move.b   #$1, $ff8819.l
  3A0E4  lea.l    $29d3c4.l, a1
  3A0EA  adda.w   $29d3ce.l, a1
  3A0F0  lea.l    $fa60.w, a2
  3A0F4  jsr      copia_32_bytes.l
  3A0FA  move.b   #$1, $f500.w
  3A100  lea.l    $29d3c4.l, a1
  3A106  adda.w   $29d3ca.l, a1
  3A10C  lea.l    $fa40.w, a2
  3A110  jsr      copia_32_bytes.l
  3A116  move.b   #$1, $f500.w
  3A11C  lea.l    $29d3c4.l, a5
  3A122  adda.w   $29d3d0.l, a5
  3A128  jsr      lista_de_tiles.l
  3A12E  lea.l    $29d3c4.l, a5
  3A134  adda.w   $29d3d2.l, a5
  3A13A  jsr      lista_de_mapas.l
  3A140  lea.l    $3a1fc(pc), a1
  3A144  lea.l    $ff8c00.l, a2
  3A14A  jsr      copia_32_bytes.l
  3A150  move.w   $ff8890.l, d6
  3A156  move.w   $ff8894.l, d7
  3A15C  move.w   #$c000, d0
  3A160  lea.l    $ff8c00.l, a6
  3A166  jsr      rotina_32E60.l
  3A16C  move.w   #$e980, d0
  3A170  movea.l  #$29d3c4, a1
  3A176  adda.w   $29d3cc.l, a1
  3A17C  moveq    #$0, d2
  3A17E  move.w   #$c001, d2
  3A182  swap     d2
  3A184  move.w   #$13, d2
  3A188  moveq    #$7, d3
  3A18A  jsr      mapa_da_ram_para_vram.l
  3A190  move.w   #$e992, d0
  3A194  jsr      rotina_32210.l
  3A19A  move.w   #$c17a, $c00000.l
  3A1A2  move.w   #$e000, d0
  3A1A6  movea.l  #$29d3c4, a1
  3A1AC  adda.w   $29d3d4.l, a1
  3A1B2  moveq    #$0, d2
  3A1B4  move.w   #$e14a, d2
  3A1B8  swap     d2
  3A1BA  move.w   #$1f, d2
  3A1BE  moveq    #$7, d3
  3A1C0  jsr      mapa_da_ram_para_vram.l
  3A1C6  move.w   #$e040, d0
  3A1CA  movea.l  #$29d3c4, a1
  3A1D0  adda.w   $29d3d4.l, a1
  3A1D6  moveq    #$0, d2
  3A1D8  move.w   #$e14a, d2
  3A1DC  swap     d2
  3A1DE  move.w   #$1f, d2
  3A1E2  moveq    #$7, d3
  3A1E4  jsr      mapa_da_ram_para_vram.l
  3A1EA  move.l   $ff8890.l, $f710.w
  3A1F2  move.l   $ff8894.l, $f718.w
  3A1FA  rts
  3A1FC  dc       0000 0800 1000 1800 2000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3A21C:
  3A21C  clr.l    $ff8e00.l
  3A222  clr.l    $ff9200.l
  3A228  jsr      atualiza_rolagem(pc)
  3A22C  move.w   #$8b02, $c00004.l
  3A234  move.b   #$1, $ff8800.l
  3A23C  move.b   #$0, $ff8801.l
  3A244  move.b   #$0, $ff8819.l
  3A24C  lea.l    $29d3c4.l, a1
  3A252  adda.w   $29d3d6.l, a1
  3A258  lea.l    $fa40.w, a2
  3A25C  jsr      rotina_02130.l
  3A262  move.b   #$1, $f500.w
  3A268  lea.l    $29d3c4.l, a5
  3A26E  adda.w   $29d3d8.l, a5
  3A274  jsr      lista_de_tiles.l
  3A27A  movea.l  #$29d3c4, a5
  3A280  adda.w   $29d3d8.l, a5
  3A286  moveq    #$0, d7
  3A288  move.w   (a5)+, d7
loc_3A28A:
  3A28A  lea.l    $ff2800.l, a4
  3A290  move.l   (a5)+, d0
  3A292  lsl.l    #$5, d0
  3A294  adda.l   d0, a4
  3A296  movea.l  (a5)+, a0
  3A298  jsr      nemesis_para_ram.l
  3A29E  dbra     d7, loc_3A28A
  3A2A2  lea.l    $29d3c4.l, a5
  3A2A8  adda.w   $29d3da.l, a5
  3A2AE  jsr      lista_de_mapas.l
  3A2B4  lea.l    $2e0000.l, a5
  3A2BA  adda.w   $2e0004.l, a5
  3A2C0  jsr      rotina_32E16.l
  3A2C6  lea.l    $29d3c4.l, a5
  3A2CC  adda.w   $29d3de.l, a5
  3A2D2  jsr      rotina_32E16.l
  3A2D8  lea.l    $3a320(pc), a1
  3A2DC  lea.l    $ff8c00.l, a2
  3A2E2  jsr      copia_32_bytes.l
  3A2E8  move.w   $ff8890.l, d6
  3A2EE  move.w   $ff8894.l, d7
  3A2F4  move.w   #$c000, d0
  3A2F8  lea.l    $ff8c00.l, a6
  3A2FE  jsr      rotina_32E60.l
  3A304  lea.l    $3a340(pc), a5
  3A308  jsr      lista_mapas_para_vram.l
  3A30E  move.l   $ff8890.l, $f710.w
  3A316  move.l   $ff8894.l, $f718.w
  3A31E  rts
  3A320  dc       0000 0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3A340  dc       0001 e000 001f 001f 0000 00ff 1800 e040 001f 001f 0000 00ff 1800

fase4_laco:
  3A35A  moveq    #$0, d0
  3A35C  move.w   $fb02.w, d0
  3A360  lsl.w    #$2, d0
  3A362  jmp      $3a368(pc, d0.w)
  3A366  dc       4e71
loc_3A368:
  3A368  bra.w    loc_3A388
loc_3A36C:
  3A36C  bra.w    loc_3A46A
loc_3A370:
  3A370  bra.w    loc_3A532
loc_3A374:
  3A374  bra.w    loc_3A532
loc_3A378:
  3A378  bra.w    loc_3A532
loc_3A37C:
  3A37C  bra.w    loc_3A532
loc_3A380:
  3A380  bra.w    loc_3A532
loc_3A384:
  3A384  bra.w    loc_3A532
loc_3A388:
  3A388  clr.b    $ff881e.l
  3A38E  jsr      rotina_32FAC(pc)
  3A392  clr.l    $ff8888.l
  3A398  clr.l    $ff888c.l
  3A39E  clr.l    $ff8898.l
  3A3A4  clr.l    $ff889c.l
  3A3AA  jsr      rotina_33B58(pc)
  3A3AE  move.l   $f70c.w, $ff8898.l
  3A3B6  move.l   $f714.w, $ff889c.l
  3A3BE  clr.l    $f70c.w
  3A3C2  clr.l    $f714.w
  3A3C6  clr.l    $ff889c.l
  3A3CC  lea.l    $ff8890.l, a1
  3A3D2  lea.l    $ff8898.l, a2
  3A3D8  jsr      rotina_33C9A.l
  3A3DE  jsr      rotina_32AB0(pc)
  3A3E2  move.w   $ff8e00.l, d0
  3A3E8  lea.l    $ff8e00.l, a1
  3A3EE  moveq    #$1f, d1
loc_3A3F0:
  3A3F0  move.w   d0, (a1)
  3A3F2  adda.w   #$20, a1
  3A3F6  dbra     d1, loc_3A3F0
  3A3FA  move.l   $ff8898.l, d0
  3A400  asr.l    #$1, d0
  3A402  sub.l    d0, $ff88a4.l
  3A408  move.w   $ff88a4.l, $ff8ea2.l
  3A412  move.w   $ff88a4.l, $ff8ec2.l
  3A41C  move.w   $ff88a4.l, $ff8ee2.l
  3A426  move.w   $ff88a4.l, $ff8f02.l
  3A430  move.w   $ff88a4.l, $ff8f22.l
  3A43A  move.w   $ff88a4.l, $ff8f42.l
  3A444  jsr      rotina_3A63A(pc)
  3A448  jsr      rotina_3A7B4(pc)
  3A44C  jsr      rotina_3A754(pc)
  3A450  jsr      rotina_3A8E2(pc)
  3A454  jsr      rotina_339AE(pc)
  3A458  move.l   $ff8890.l, $f710.w
  3A460  move.l   $ff8894.l, $f718.w
  3A468  rts
loc_3A46A:
  3A46A  clr.b    $ff881e.l
  3A470  jsr      rotina_32FAC(pc)
  3A474  clr.l    $ff8888.l
  3A47A  clr.l    $ff888c.l
  3A480  clr.l    $ff8898.l
  3A486  clr.l    $ff889c.l
  3A48C  jsr      rotina_33B58(pc)
  3A490  move.l   $f70c.w, $ff8898.l
  3A498  move.l   $f714.w, $ff889c.l
  3A4A0  clr.l    $f70c.w
  3A4A4  clr.l    $f714.w
  3A4A8  clr.l    $ff889c.l
  3A4AE  lea.l    $ff8890.l, a1
  3A4B4  lea.l    $ff8898.l, a2
  3A4BA  jsr      rotina_33C9A.l
  3A4C0  jsr      rotina_32AB0(pc)
  3A4C4  move.w   $ff8e00.l, d0
  3A4CA  lea.l    $ff8e00.l, a1
  3A4D0  moveq    #$1f, d1
loc_3A4D2:
  3A4D2  move.w   d0, (a1)
  3A4D4  adda.w   #$20, a1
  3A4D8  dbra     d1, loc_3A4D2
  3A4DC  move.l   $ff8898.l, d0
  3A4E2  move.l   $ff8898.l, d1
  3A4E8  asr.l    #$1, d1
  3A4EA  add.l    d1, d0
  3A4EC  sub.l    d0, $ff88a4.l
  3A4F2  move.w   $ff88a4.l, $ff8ea2.l
  3A4FC  move.w   $ff88a4.l, $ff8ec2.l
  3A506  move.w   $ff88a4.l, $ff8ee2.l
  3A510  jsr      rotina_3A63A(pc)
  3A514  jsr      rotina_3A7B4(pc)
  3A518  jsr      rotina_3B19E(pc)
  3A51C  jsr      rotina_339AE(pc)
  3A520  move.l   $ff8890.l, $f710.w
  3A528  move.l   $ff8894.l, $f718.w
  3A530  rts
loc_3A532:
  3A532  clr.b    $ff881e.l
  3A538  jsr      rotina_32FAC(pc)
  3A53C  clr.l    $ff8888.l
  3A542  clr.l    $ff888c.l
  3A548  clr.l    $ff8898.l
  3A54E  clr.l    $ff889c.l
  3A554  jsr      rotina_33B58(pc)
  3A558  move.l   $f70c.w, $ff8898.l
  3A560  move.l   $f714.w, $ff889c.l
  3A568  clr.l    $f70c.w
  3A56C  clr.l    $f714.w
  3A570  clr.l    $ff889c.l
  3A576  lea.l    $ff8890.l, a1
  3A57C  lea.l    $ff8898.l, a2
  3A582  jsr      rotina_33C9A.l
  3A588  jsr      rotina_32AB0(pc)
  3A58C  move.l   $ff8898.l, d0
  3A592  asr.l    #$1, d0
  3A594  sub.l    d0, $ff88a4.l
  3A59A  move.w   $ff88a4.l, $ff8e02.l
  3A5A4  jsr      atualiza_rolagem(pc)
  3A5A8  jsr      rotina_3A69A(pc)
  3A5AC  jsr      rotina_3A6FE(pc)
  3A5B0  cmpi.b   #$3, $ff8815.l
  3A5B8  beq.w    loc_3A624
  3A5BC  cmpi.b   #$2, $ff8815.l
  3A5C4  beq.w    loc_3A5E0
  3A5C8  cmpi.b   #$1, $ff8815.l
  3A5D0  beq.b    loc_3A5DE
  3A5D2  tst.b    $ff8816.l
  3A5D8  beq.b    loc_3A5DE
  3A5DA  jsr      rotina_3A802(pc)
loc_3A5DE:
  3A5DE  bra.b    loc_3A624
loc_3A5E0:
  3A5E0  move.b   #$3, $ff8815.l
  3A5E8  move.w   #$c3e8, d0
  3A5EC  lea.l    $ff09e8.l, a1
  3A5F2  moveq    #$0, d2
  3A5F4  move.w   #$4000, d2
  3A5F8  swap     d2
  3A5FA  move.w   #$3, d2
  3A5FE  moveq    #$7, d3
  3A600  jsr      rotina_3214E.l
  3A606  move.w   #$c380, d0
  3A60A  lea.l    $ff11c0.l, a1
  3A610  moveq    #$0, d2
  3A612  move.w   #$4000, d2
  3A616  swap     d2
  3A618  move.w   #$3, d2
  3A61C  moveq    #$7, d3
  3A61E  jsr      rotina_3214E.l
loc_3A624:
  3A624  jsr      rotina_339AE(pc)
  3A628  move.l   $ff8890.l, $f710.w
  3A630  move.l   $ff8894.l, $f718.w
  3A638  rts

rotina_3A63A:
  3A63A  tst.b    $ff8804.l
  3A640  beq.w    loc_3A65C
loc_3A644:
  3A644  addq.b   #$1, $ff8804.l
  3A64A  cmpi.b   #$4, $ff8804.l
  3A652  bne.b    loc_3A65A
  3A654  clr.b    $ff8804.l
loc_3A65A:
  3A65A  rts
loc_3A65C:
  3A65C  addq.b   #$1, $ff8805.l
  3A662  cmpi.b   #$8, $ff8805.l
  3A66A  bne.b    loc_3A672
  3A66C  clr.b    $ff8805.l
loc_3A672:
  3A672  move.l   #$2e0000, d1
  3A678  add.w    $2e0000.l, d1
  3A67E  moveq    #$0, d2
  3A680  move.b   $ff8805.l, d2
  3A686  lsl.w    #$5, d2
  3A688  add.w    d2, d1
  3A68A  moveq    #$20, d0
  3A68C  move.l   #$2f40, d3
  3A692  jsr      poe_dma_na_fila.l
  3A698  bra.b    loc_3A644

rotina_3A69A:
  3A69A  tst.b    $ff8804.l
  3A6A0  beq.w    loc_3A6BC
loc_3A6A4:
  3A6A4  addq.b   #$1, $ff8804.l
  3A6AA  cmpi.b   #$8, $ff8804.l
  3A6B2  bne.b    loc_3A6BA
  3A6B4  clr.b    $ff8804.l
loc_3A6BA:
  3A6BA  rts
loc_3A6BC:
  3A6BC  addq.b   #$1, $ff8805.l
  3A6C2  cmpi.b   #$4, $ff8805.l
  3A6CA  bne.b    loc_3A6D2
  3A6CC  clr.b    $ff8805.l
loc_3A6D2:
  3A6D2  move.l   #$2e0000, d1
  3A6D8  add.w    $2e0002.l, d1
  3A6DE  moveq    #$0, d2
  3A6E0  move.b   $ff8805.l, d2
  3A6E6  lsl.w    #$8, d2
  3A6E8  add.w    d2, d1
  3A6EA  move.l   #$100, d0
  3A6F0  move.l   #$2680, d3
  3A6F6  jsr      poe_dma_na_fila.l
  3A6FC  bra.b    loc_3A6A4

rotina_3A6FE:
  3A6FE  tst.b    $ff8808.l
  3A704  beq.w    loc_3A720
loc_3A708:
  3A708  addq.b   #$1, $ff8808.l
  3A70E  cmpi.b   #$8, $ff8808.l
  3A716  bne.b    loc_3A71E
  3A718  clr.b    $ff8808.l
loc_3A71E:
  3A71E  rts
loc_3A720:
  3A720  bchg.b   #$0, $ff8809.l
  3A728  move.l   #$2e0000, d1
  3A72E  add.w    $2e0038.l, d1
  3A734  moveq    #$0, d2
  3A736  move.b   $ff8809.l, d2
  3A73C  lsl.w    #$7, d2
  3A73E  add.w    d2, d1
  3A740  move.l   #$80, d0
  3A746  move.l   #$2780, d3
  3A74C  jsr      poe_dma_na_fila.l
  3A752  bra.b    loc_3A708

rotina_3A754:
  3A754  tst.b    $ff8808.l
  3A75A  beq.w    loc_3A776
loc_3A75E:
  3A75E  addq.b   #$1, $ff8808.l
  3A764  cmpi.b   #$8, $ff8808.l
  3A76C  bne.b    loc_3A774
  3A76E  clr.b    $ff8808.l
loc_3A774:
  3A774  rts
loc_3A776:
  3A776  addq.b   #$1, $ff8809.l
  3A77C  cmpi.b   #$6, $ff8809.l
  3A784  bne.b    loc_3A78C
  3A786  clr.b    $ff8809.l
loc_3A78C:
  3A78C  move.l   #$2e0000, d1
  3A792  add.w    $2e0036.l, d1
  3A798  moveq    #$0, d2
  3A79A  move.b   $ff8809.l, d2
  3A7A0  lsl.w    #$5, d2
  3A7A2  add.w    d2, d1
  3A7A4  moveq    #$20, d0
  3A7A6  move.l   #$2f60, d3
  3A7AC  jsr      poe_dma_na_fila.l
  3A7B2  bra.b    loc_3A75E

rotina_3A7B4:
  3A7B4  tst.b    $ff8806.l
  3A7BA  beq.w    loc_3A7D6
loc_3A7BE:
  3A7BE  addq.b   #$1, $ff8806.l
  3A7C4  cmpi.b   #$8, $ff8806.l
  3A7CC  bne.b    loc_3A7D4
  3A7CE  clr.b    $ff8806.l
loc_3A7D4:
  3A7D4  rts
loc_3A7D6:
  3A7D6  move.b   #$1, $f500.w
  3A7DC  bchg.b   #$0, $ff8807.l
  3A7E4  beq.b    loc_3A7F4
  3A7E6  move.w   #$acc, $fa5c.w
  3A7EC  move.w   #$244, $fa5e.w
  3A7F2  bra.b    loc_3A7BE
loc_3A7F4:
  3A7F4  move.w   #$244, $fa5c.w
  3A7FA  move.w   #$acc, $fa5e.w
  3A800  bra.b    loc_3A7BE

rotina_3A802:
  3A802  move.l   #$369, d0
  3A808  jsr      som_poe_na_fila.l
  3A80E  clr.b    $ff8816.l
  3A814  move.w   #$c3e8, d0
  3A818  lea.l    $ff09e8.l, a1
  3A81E  moveq    #$0, d2
  3A820  move.w   #$c000, d2
  3A824  swap     d2
  3A826  move.w   #$3, d2
  3A82A  moveq    #$7, d3
  3A82C  jsr      rotina_3214E.l
  3A832  move.w   #$c380, d0
  3A836  lea.l    $ff11c0.l, a1
  3A83C  moveq    #$0, d2
  3A83E  move.w   #$c000, d2
  3A842  swap     d2
  3A844  move.w   #$3, d2
  3A848  moveq    #$7, d3
  3A84A  jsr      rotina_3214E.l
  3A850  move.w   #$c3f0, d0
  3A854  lea.l    $ff21f0.l, a1
  3A85A  moveq    #$0, d2
  3A85C  move.w   #$4000, d2
  3A860  swap     d2
  3A862  move.w   #$3, d2
  3A866  moveq    #$7, d3
  3A868  jsr      rotina_3214E.l
  3A86E  move.w   #$c3f8, d0
  3A872  lea.l    $ff21f8.l, a1
  3A878  moveq    #$0, d2
  3A87A  move.w   #$4000, d2
  3A87E  swap     d2
  3A880  move.w   #$3, d2
  3A884  moveq    #$7, d3
  3A886  jsr      rotina_3214E.l
  3A88C  move.b   #$1, $ff8815.l
  3A894  jsr      aloca_efeito.l
  3A89A  bcs.b    loc_3A8A0
  3A89C  jsr      rotina_3B730(pc)
loc_3A8A0:
  3A8A0  jsr      aloca_efeito.l
  3A8A6  bcs.b    loc_3A8AC
  3A8A8  jsr      rotina_3B7B6(pc)
loc_3A8AC:
  3A8AC  rts

rotina_3A8AE:
  3A8AE  tst.b    $ff8815.l
  3A8B4  beq.b    loc_3A8E0
  3A8B6  addq.b   #$1, $ff8806.l
  3A8BC  cmpi.b   #$ff, $ff8806.l
  3A8C4  bne.b    loc_3A8DC
  3A8C6  clr.b    $ff8806.l
  3A8CC  move.b   #$2, $ff8815.l
  3A8D4  bclr.b   #$4, $1e(a0)
  3A8DA  rts
loc_3A8DC:
  3A8DC  move.l   d4, $50(a0)
loc_3A8E0:
  3A8E0  rts

rotina_3A8E2:
  3A8E2  moveq    #$0, d0
  3A8E4  move.w   $ff8850.l, d0
  3A8EA  jmp      $3a8ee(pc, d0.w)
loc_3A8EE:
  3A8EE  bra.w    loc_3A92A
loc_3A8F2:
  3A8F2  bra.w    loc_3A984
loc_3A8F6:
  3A8F6  bra.w    loc_3A9E8
loc_3A8FA:
  3A8FA  bra.w    loc_3AA28
loc_3A8FE:
  3A8FE  bra.w    loc_3AB7A
loc_3A902:
  3A902  bra.w    loc_3ACBA
loc_3A906:
  3A906  bra.w    loc_3AD12
loc_3A90A:
  3A90A  bra.w    loc_3AD52
loc_3A90E:
  3A90E  bra.w    loc_3AD92
loc_3A912:
  3A912  bra.w    loc_3ADF6
loc_3A916:
  3A916  bra.w    loc_3AE36
loc_3A91A:
  3A91A  bra.w    loc_3AF88
loc_3A91E:
  3A91E  bra.w    loc_3B0C6
loc_3A922:
  3A922  bra.w    loc_3B11E
loc_3A926:
  3A926  bra.w    loc_3B15E
loc_3A92A:
  3A92A  addq.w   #$1, $ff8840.l
  3A930  cmpi.w   #$12c, $ff8840.l
  3A938  beq.b    loc_3A944
  3A93A  rts
  3A93C  dc       0420 0420 0404 2020
loc_3A944:
  3A944  move.w   #$e780, d0
  3A948  move.w   #$13, d2
  3A94C  moveq    #$b, d3
  3A94E  moveq    #$0, d4
  3A950  jsr      rotina_321D6.l
  3A956  clr.w    $ff8840.l
  3A95C  addq.b   #$1, $ff8814.l
  3A962  cmpi.b   #$8, $ff8814.l
  3A96A  bne.b    loc_3A972
  3A96C  clr.b    $ff8814.l
loc_3A972:
  3A972  moveq    #$0, d0
  3A974  move.b   $ff8814.l, d0
  3A97A  move.b   $3a93c(pc, d0.w), $ff8851.l
  3A982  rts
loc_3A984:
  3A984  addq.w   #$1, $ff8840.l
  3A98A  cmpi.w   #$78, $ff8840.l
  3A992  beq.b    loc_3A9CE
  3A994  cmpi.w   #$14, $ff8840.l
  3A99C  ble.b    loc_3A9AC
  3A99E  cmpi.w   #$64, $ff8840.l
  3A9A6  bge.w    loc_3A9AC
  3A9AA  rts
loc_3A9AC:
  3A9AC  btst.b   #$0, $ff8841.l
  3A9B4  bne.b    loc_3A9C2
  3A9B6  lea.l    $ff9100.l, a1
  3A9BC  moveq    #$1, d0
  3A9BE  jmp      rotina_3B5F2(pc)
loc_3A9C2:
  3A9C2  lea.l    $ff9100.l, a1
  3A9C8  moveq    #$ff, d0
  3A9CA  jmp      rotina_3B5F2(pc)
loc_3A9CE:
  3A9CE  clr.w    $ff8840.l
  3A9D4  addq.w   #$4, $ff8850.l
  3A9DA  move.l   #$f7f0376, d0
  3A9E0  jsr      som_poe_na_fila.l
  3A9E6  rts
loc_3A9E8:
  3A9E8  addq.w   #$1, $ff8840.l
  3A9EE  cmpi.w   #$3c, $ff8840.l
  3A9F6  beq.b    loc_3AA1A
  3A9F8  btst.b   #$0, $ff8841.l
  3AA00  bne.b    loc_3AA0E
  3AA02  lea.l    $ff9100.l, a1
  3AA08  moveq    #$2, d0
  3AA0A  jmp      rotina_3B5F2(pc)
loc_3AA0E:
  3AA0E  lea.l    $ff9100.l, a1
  3AA14  moveq    #$fe, d0
  3AA16  jmp      rotina_3B5F2(pc)
loc_3AA1A:
  3AA1A  clr.w    $ff8840.l
  3AA20  addq.w   #$4, $ff8850.l
  3AA26  rts
loc_3AA28:
  3AA28  addq.w   #$1, $ff8840.l
  3AA2E  cmpi.w   #$3c, $ff8840.l
  3AA36  beq.b    loc_3AA72
  3AA38  btst.b   #$0, $ff8841.l
  3AA40  bne.b    loc_3AA5A
  3AA42  lea.l    $ff9100.l, a1
  3AA48  moveq    #$3, d0
  3AA4A  jsr      rotina_3B5F2(pc)
  3AA4E  lea.l    $ff9080.l, a1
  3AA54  moveq    #$1, d0
  3AA56  jmp      rotina_3B5F2(pc)
loc_3AA5A:
  3AA5A  lea.l    $ff9100.l, a1
  3AA60  moveq    #$fd, d0
  3AA62  jsr      rotina_3B5F2(pc)
  3AA66  lea.l    $ff9080.l, a1
  3AA6C  moveq    #$ff, d0
  3AA6E  jmp      rotina_3B5F2(pc)
loc_3AA72:
  3AA72  clr.w    $ff8840.l
  3AA78  addq.w   #$4, $ff8850.l
  3AA7E  move.l   #$f7f0377, d0
  3AA84  jsr      som_poe_na_fila.l
  3AA8A  lea.l    $ec00.w, a0
  3AA8E  move.w   #$140, $40(a0)
  3AA94  move.w   $ff8890.l, d0
  3AA9A  add.w    d0, $40(a0)
  3AA9E  move.w   #$d0, $44(a0)
  3AAA4  move.w   #$0, $e(a0)
  3AAAA  clr.l    $20(a0)
  3AAAE  clr.l    $24(a0)
  3AAB2  jsr      rotina_3B83C(pc)
  3AAB6  move.l   #$1400000, $ff88a8.l
  3AAC0  move.w   $ff88a8.l, $ff8fc2.l
  3AACA  move.w   $ff88a8.l, $ff8fe2.l
  3AAD4  move.w   $ff88a8.l, $ff9002.l
  3AADE  move.w   $ff88a8.l, $ff9022.l
  3AAE8  move.w   $ff88a8.l, $ff9042.l
  3AAF2  move.w   $ff88a8.l, $ff9062.l
  3AAFC  move.w   $ff88a8.l, $ff9082.l
  3AB06  move.w   $ff88a8.l, $ff90a2.l
  3AB10  move.w   $ff88a8.l, $ff90c2.l
  3AB1A  move.w   $ff88a8.l, $ff90e2.l
  3AB24  move.w   $ff88a8.l, $ff9102.l
  3AB2E  move.w   $ff88a8.l, $ff9122.l
  3AB38  move.w   $ff88a8.l, $ff9142.l
  3AB42  move.w   #$e980, d0
  3AB46  movea.l  #$29d3c4, a1
  3AB4C  adda.w   $29d3cc.l, a1
  3AB52  moveq    #$0, d2
  3AB54  move.w   #$c001, d2
  3AB58  swap     d2
  3AB5A  move.w   #$13, d2
  3AB5E  moveq    #$7, d3
  3AB60  jsr      mapa_da_ram_para_vram.l
  3AB66  move.w   #$e992, d0
  3AB6A  jsr      rotina_32210.l
  3AB70  move.w   #$c17a, $c00000.l
  3AB78  rts
loc_3AB7A:
  3AB7A  addq.w   #$1, $ff8840.l
  3AB80  cmpi.w   #$ff60, $ff9042.l
  3AB88  ble.w    loc_3AC68
  3AB8C  jsr      rotina_3B602(pc)
  3AB90  move.l   #$fffc0000, d0
  3AB96  sub.l    $ff8898.l, d0
  3AB9C  add.l    d0, $ff88a8.l
  3ABA2  move.w   $ff88a8.l, $ff8fc2.l
  3ABAC  move.w   $ff88a8.l, $ff8fe2.l
  3ABB6  move.w   $ff88a8.l, $ff9002.l
  3ABC0  move.w   $ff88a8.l, $ff9022.l
  3ABCA  move.w   $ff88a8.l, $ff9042.l
  3ABD4  move.w   $ff88a8.l, $ff9062.l
  3ABDE  move.w   $ff88a8.l, $ff9082.l
  3ABE8  move.w   $ff88a8.l, $ff90a2.l
  3ABF2  move.w   $ff88a8.l, $ff90c2.l
  3ABFC  move.w   $ff88a8.l, $ff90e2.l
  3AC06  move.w   $ff88a8.l, $ff9102.l
  3AC10  move.w   $ff88a8.l, $ff9122.l
  3AC1A  move.w   $ff88a8.l, $ff9142.l
  3AC24  lea.l    $ec00.w, a0
  3AC28  addi.w   #$fffc, $40(a0)
  3AC2E  btst.b   #$0, $ff8841.l
  3AC36  bne.b    loc_3AC50
  3AC38  lea.l    $ff9100.l, a1
  3AC3E  moveq    #$4, d0
  3AC40  jsr      rotina_3B5F2(pc)
  3AC44  lea.l    $ff9080.l, a1
  3AC4A  moveq    #$2, d0
  3AC4C  jmp      rotina_3B5F2(pc)
loc_3AC50:
  3AC50  lea.l    $ff9100.l, a1
  3AC56  moveq    #$fc, d0
  3AC58  jsr      rotina_3B5F2(pc)
  3AC5C  lea.l    $ff9080.l, a1
  3AC62  moveq    #$fe, d0
  3AC64  jmp      rotina_3B5F2(pc)
loc_3AC68:
  3AC68  clr.w    $ff8840.l
  3AC6E  addq.w   #$4, $ff8850.l
  3AC74  move.l   #$f7f0378, d0
  3AC7A  jsr      som_poe_na_fila.l
  3AC80  lea.l    $ec00.w, a0
  3AC84  bclr.b   #$7, $58(a0)
  3AC8A  bclr.b   #$2, $1e(a0)
  3AC90  clr.l    $40(a0)
  3AC94  clr.l    $44(a0)
  3AC98  clr.l    $2(a0)
  3AC9C  clr.l    $6(a0)
  3ACA0  bclr.b   #$4, $1e(a0)
  3ACA6  move.w   #$2, $0(a0)
  3ACAC  move.w   #$2, $e(a0)
  3ACB2  move.w   #$c4, $c(a0)
  3ACB8  rts
loc_3ACBA:
  3ACBA  addq.w   #$1, $ff8840.l
  3ACC0  cmpi.w   #$1e, $ff8840.l
  3ACC8  beq.b    loc_3AD04
  3ACCA  btst.b   #$0, $ff8841.l
  3ACD2  bne.b    loc_3ACEC
  3ACD4  lea.l    $ff9100.l, a1
  3ACDA  moveq    #$3, d0
  3ACDC  jsr      rotina_3B5F2(pc)
  3ACE0  lea.l    $ff9080.l, a1
  3ACE6  moveq    #$1, d0
  3ACE8  jmp      rotina_3B5F2(pc)
loc_3ACEC:
  3ACEC  lea.l    $ff9100.l, a1
  3ACF2  moveq    #$fd, d0
  3ACF4  jsr      rotina_3B5F2(pc)
  3ACF8  lea.l    $ff9080.l, a1
  3ACFE  moveq    #$ff, d0
  3AD00  jmp      rotina_3B5F2(pc)
loc_3AD04:
  3AD04  clr.w    $ff8840.l
  3AD0A  addq.w   #$4, $ff8850.l
  3AD10  rts
loc_3AD12:
  3AD12  addq.w   #$1, $ff8840.l
  3AD18  cmpi.w   #$1e, $ff8840.l
  3AD20  beq.b    loc_3AD44
  3AD22  btst.b   #$0, $ff8841.l
  3AD2A  bne.b    loc_3AD38
  3AD2C  lea.l    $ff9100.l, a1
  3AD32  moveq    #$2, d0
  3AD34  jmp      rotina_3B5F2(pc)
loc_3AD38:
  3AD38  lea.l    $ff9100.l, a1
  3AD3E  moveq    #$fe, d0
  3AD40  jmp      rotina_3B5F2(pc)
loc_3AD44:
  3AD44  clr.w    $ff8840.l
  3AD4A  addq.w   #$4, $ff8850.l
  3AD50  rts
loc_3AD52:
  3AD52  addq.w   #$1, $ff8840.l
  3AD58  cmpi.w   #$1e, $ff8840.l
  3AD60  beq.b    loc_3AD84
  3AD62  btst.b   #$0, $ff8841.l
  3AD6A  bne.b    loc_3AD78
  3AD6C  lea.l    $ff9100.l, a1
  3AD72  moveq    #$1, d0
  3AD74  jmp      rotina_3B5F2(pc)
loc_3AD78:
  3AD78  lea.l    $ff9100.l, a1
  3AD7E  moveq    #$ff, d0
  3AD80  jmp      rotina_3B5F2(pc)
loc_3AD84:
  3AD84  clr.w    $ff8840.l
  3AD8A  clr.w    $ff8850.l
  3AD90  rts
loc_3AD92:
  3AD92  addq.w   #$1, $ff8840.l
  3AD98  cmpi.w   #$78, $ff8840.l
  3ADA0  beq.b    loc_3ADDC
  3ADA2  cmpi.w   #$14, $ff8840.l
  3ADAA  ble.b    loc_3ADBA
  3ADAC  cmpi.w   #$64, $ff8840.l
  3ADB4  bge.w    loc_3ADBA
  3ADB8  rts
loc_3ADBA:
  3ADBA  btst.b   #$0, $ff8841.l
  3ADC2  bne.b    loc_3ADD0
  3ADC4  lea.l    $ff9080.l, a1
  3ADCA  moveq    #$1, d0
  3ADCC  jmp      rotina_3B5F2(pc)
loc_3ADD0:
  3ADD0  lea.l    $ff9080.l, a1
  3ADD6  moveq    #$ff, d0
  3ADD8  jmp      rotina_3B5F2(pc)
loc_3ADDC:
  3ADDC  clr.w    $ff8840.l
  3ADE2  addq.w   #$4, $ff8850.l
  3ADE8  move.l   #$f7f0376, d0
  3ADEE  jsr      som_poe_na_fila.l
  3ADF4  rts
loc_3ADF6:
  3ADF6  addq.w   #$1, $ff8840.l
  3ADFC  cmpi.w   #$3c, $ff8840.l
  3AE04  beq.b    loc_3AE28
  3AE06  btst.b   #$0, $ff8841.l
  3AE0E  bne.b    loc_3AE1C
  3AE10  lea.l    $ff9080.l, a1
  3AE16  moveq    #$2, d0
  3AE18  jmp      rotina_3B5F2(pc)
loc_3AE1C:
  3AE1C  lea.l    $ff9080.l, a1
  3AE22  moveq    #$fe, d0
  3AE24  jmp      rotina_3B5F2(pc)
loc_3AE28:
  3AE28  clr.w    $ff8840.l
  3AE2E  addq.w   #$4, $ff8850.l
  3AE34  rts
loc_3AE36:
  3AE36  addq.w   #$1, $ff8840.l
  3AE3C  cmpi.w   #$3c, $ff8840.l
  3AE44  beq.b    loc_3AE80
  3AE46  btst.b   #$0, $ff8841.l
  3AE4E  bne.b    loc_3AE68
  3AE50  lea.l    $ff9080.l, a1
  3AE56  moveq    #$3, d0
  3AE58  jsr      rotina_3B5F2(pc)
  3AE5C  lea.l    $ff9100.l, a1
  3AE62  moveq    #$1, d0
  3AE64  jmp      rotina_3B5F2(pc)
loc_3AE68:
  3AE68  lea.l    $ff9080.l, a1
  3AE6E  moveq    #$fd, d0
  3AE70  jsr      rotina_3B5F2(pc)
  3AE74  lea.l    $ff9100.l, a1
  3AE7A  moveq    #$ff, d0
  3AE7C  jmp      rotina_3B5F2(pc)
loc_3AE80:
  3AE80  clr.w    $ff8840.l
  3AE86  addq.w   #$4, $ff8850.l
  3AE8C  move.l   #$f7f0377, d0
  3AE92  jsr      som_poe_na_fila.l
  3AE98  lea.l    $ec00.w, a0
  3AE9C  move.w   #$ffc0, $40(a0)
  3AEA2  move.w   $ff8890.l, d0
  3AEA8  add.w    d0, $40(a0)
  3AEAC  move.w   #$b0, $44(a0)
  3AEB2  move.w   #$1, $e(a0)
  3AEB8  clr.l    $20(a0)
  3AEBC  clr.l    $24(a0)
  3AEC0  jsr      rotina_3B83C(pc)
  3AEC4  move.l   #$ff600000, $ff88a8.l
  3AECE  move.w   $ff88a8.l, $ff8fc2.l
  3AED8  move.w   $ff88a8.l, $ff8fe2.l
  3AEE2  move.w   $ff88a8.l, $ff9002.l
  3AEEC  move.w   $ff88a8.l, $ff9022.l
  3AEF6  move.w   $ff88a8.l, $ff9042.l
  3AF00  move.w   $ff88a8.l, $ff9062.l
  3AF0A  move.w   $ff88a8.l, $ff9082.l
  3AF14  move.w   $ff88a8.l, $ff90a2.l
  3AF1E  move.w   $ff88a8.l, $ff90c2.l
  3AF28  move.w   $ff88a8.l, $ff90e2.l
  3AF32  move.w   $ff88a8.l, $ff9102.l
  3AF3C  move.w   $ff88a8.l, $ff9122.l
  3AF46  move.w   $ff88a8.l, $ff9142.l
  3AF50  move.w   #$e780, d0
  3AF54  movea.l  #$29d3c4, a1
  3AF5A  adda.w   $29d3cc.l, a1
  3AF60  moveq    #$0, d2
  3AF62  move.w   #$c001, d2
  3AF66  swap     d2
  3AF68  move.w   #$13, d2
  3AF6C  moveq    #$7, d3
  3AF6E  jsr      mapa_da_ram_para_vram.l
  3AF74  move.w   #$e792, d0
  3AF78  jsr      rotina_32210.l
  3AF7E  move.w   #$c17a, $c00000.l
  3AF86  rts
loc_3AF88:
  3AF88  addq.w   #$1, $ff8840.l
  3AF8E  cmpi.w   #$140, $ff9042.l
  3AF96  bge.w    loc_3B074
  3AF9A  jsr      rotina_3B602(pc)
  3AF9E  move.l   #$40000, d0
  3AFA4  sub.l    $ff8898.l, d0
  3AFAA  add.l    d0, $ff88a8.l
  3AFB0  move.w   $ff88a8.l, $ff8fc2.l
  3AFBA  move.w   $ff88a8.l, $ff8fe2.l
  3AFC4  move.w   $ff88a8.l, $ff9002.l
  3AFCE  move.w   $ff88a8.l, $ff9022.l
  3AFD8  move.w   $ff88a8.l, $ff9042.l
  3AFE2  move.w   $ff88a8.l, $ff9062.l
  3AFEC  move.w   $ff88a8.l, $ff9082.l
  3AFF6  move.w   $ff88a8.l, $ff90a2.l
  3B000  move.w   $ff88a8.l, $ff90c2.l
  3B00A  move.w   $ff88a8.l, $ff90e2.l
  3B014  move.w   $ff88a8.l, $ff9102.l
  3B01E  move.w   $ff88a8.l, $ff9122.l
  3B028  move.w   $ff88a8.l, $ff9142.l
  3B032  lea.l    $ec00.w, a0
  3B036  addq.w   #$4, $40(a0)
  3B03A  btst.b   #$0, $ff8841.l
  3B042  bne.b    loc_3B05C
  3B044  lea.l    $ff9080.l, a1
  3B04A  moveq    #$4, d0
  3B04C  jsr      rotina_3B5F2(pc)
  3B050  lea.l    $ff9100.l, a1
  3B056  moveq    #$2, d0
  3B058  jmp      rotina_3B5F2(pc)
loc_3B05C:
  3B05C  lea.l    $ff9080.l, a1
  3B062  moveq    #$fc, d0
  3B064  jsr      rotina_3B5F2(pc)
  3B068  lea.l    $ff9100.l, a1
  3B06E  moveq    #$fe, d0
  3B070  jmp      rotina_3B5F2(pc)
loc_3B074:
  3B074  clr.w    $ff8840.l
  3B07A  addq.w   #$4, $ff8850.l
  3B080  move.l   #$f7f0378, d0
  3B086  jsr      som_poe_na_fila.l
  3B08C  lea.l    $ec00.w, a0
  3B090  bclr.b   #$7, $58(a0)
  3B096  bclr.b   #$2, $1e(a0)
  3B09C  clr.l    $40(a0)
  3B0A0  clr.l    $44(a0)
  3B0A4  clr.l    $2(a0)
  3B0A8  clr.l    $6(a0)
  3B0AC  bclr.b   #$4, $1e(a0)
  3B0B2  move.w   #$2, $0(a0)
  3B0B8  move.w   #$2, $e(a0)
  3B0BE  move.w   #$c4, $c(a0)
  3B0C4  rts
loc_3B0C6:
  3B0C6  addq.w   #$1, $ff8840.l
  3B0CC  cmpi.w   #$1e, $ff8840.l
  3B0D4  beq.b    loc_3B110
  3B0D6  btst.b   #$0, $ff8841.l
  3B0DE  bne.b    loc_3B0F8
  3B0E0  lea.l    $ff9080.l, a1
  3B0E6  moveq    #$3, d0
  3B0E8  jsr      rotina_3B5F2(pc)
  3B0EC  lea.l    $ff9100.l, a1
  3B0F2  moveq    #$1, d0
  3B0F4  jmp      rotina_3B5F2(pc)
loc_3B0F8:
  3B0F8  lea.l    $ff9080.l, a1
  3B0FE  moveq    #$fd, d0
  3B100  jsr      rotina_3B5F2(pc)
  3B104  lea.l    $ff9100.l, a1
  3B10A  moveq    #$ff, d0
  3B10C  jmp      rotina_3B5F2(pc)
loc_3B110:
  3B110  clr.w    $ff8840.l
  3B116  addq.w   #$4, $ff8850.l
  3B11C  rts
loc_3B11E:
  3B11E  addq.w   #$1, $ff8840.l
  3B124  cmpi.w   #$1e, $ff8840.l
  3B12C  beq.b    loc_3B150
  3B12E  btst.b   #$0, $ff8841.l
  3B136  bne.b    loc_3B144
  3B138  lea.l    $ff9080.l, a1
  3B13E  moveq    #$2, d0
  3B140  jmp      rotina_3B5F2(pc)
loc_3B144:
  3B144  lea.l    $ff9080.l, a1
  3B14A  moveq    #$fe, d0
  3B14C  jmp      rotina_3B5F2(pc)
loc_3B150:
  3B150  clr.w    $ff8840.l
  3B156  addq.w   #$4, $ff8850.l
  3B15C  rts
loc_3B15E:
  3B15E  addq.w   #$1, $ff8840.l
  3B164  cmpi.w   #$1e, $ff8840.l
  3B16C  beq.b    loc_3B190
  3B16E  btst.b   #$0, $ff8841.l
  3B176  bne.b    loc_3B184
  3B178  lea.l    $ff9080.l, a1
  3B17E  moveq    #$1, d0
  3B180  jmp      rotina_3B5F2(pc)
loc_3B184:
  3B184  lea.l    $ff9080.l, a1
  3B18A  moveq    #$ff, d0
  3B18C  jmp      rotina_3B5F2(pc)
loc_3B190:
  3B190  clr.w    $ff8840.l
  3B196  clr.w    $ff8850.l
  3B19C  rts

rotina_3B19E:
  3B19E  moveq    #$0, d0
  3B1A0  move.w   $ff8850.l, d0
  3B1A6  jmp      $3b1aa(pc, d0.w)
loc_3B1AA:
  3B1AA  bra.w    loc_3B1E6
loc_3B1AE:
  3B1AE  bra.w    loc_3A984
loc_3B1B2:
  3B1B2  bra.w    loc_3A9E8
loc_3B1B6:
  3B1B6  bra.w    loc_3B22E
loc_3B1BA:
  3B1BA  bra.w    loc_3B3A8
loc_3B1BE:
  3B1BE  bra.w    loc_3B5B2
loc_3B1C2:
  3B1C2  bra.w    loc_3AD12
loc_3B1C6:
  3B1C6  bra.w    loc_3AD52
loc_3B1CA:
  3B1CA  bra.w    loc_3A984
loc_3B1CE:
  3B1CE  bra.w    loc_3A9E8
loc_3B1D2:
  3B1D2  bra.w    loc_3B22E
loc_3B1D6:
  3B1D6  bra.w    loc_3B4AE
loc_3B1DA:
  3B1DA  bra.w    loc_3B5B2
loc_3B1DE:
  3B1DE  bra.w    loc_3AD12
loc_3B1E2:
  3B1E2  bra.w    loc_3AD52
loc_3B1E6:
  3B1E6  addq.w   #$1, $ff8840.l
  3B1EC  cmpi.w   #$12c, $ff8840.l
  3B1F4  beq.b    loc_3B200
  3B1F6  rts
  3B1F8  dc       0420 0420 0404 2020
loc_3B200:
  3B200  clr.w    $ff8840.l
  3B206  addq.b   #$1, $ff8814.l
  3B20C  cmpi.b   #$8, $ff8814.l
  3B214  bne.b    loc_3B21C
  3B216  clr.b    $ff8814.l
loc_3B21C:
  3B21C  moveq    #$0, d0
  3B21E  move.b   $ff8814.l, d0
  3B224  move.b   $3b1f8(pc, d0.w), $ff8851.l
  3B22C  rts
loc_3B22E:
  3B22E  addq.w   #$1, $ff8840.l
  3B234  cmpi.w   #$3c, $ff8840.l
  3B23C  beq.b    loc_3B260
  3B23E  btst.b   #$0, $ff8841.l
  3B246  bne.b    loc_3B254
  3B248  lea.l    $ff9100.l, a1
  3B24E  moveq    #$3, d0
  3B250  jmp      rotina_3B5F2(pc)
loc_3B254:
  3B254  lea.l    $ff9100.l, a1
  3B25A  moveq    #$fd, d0
  3B25C  jmp      rotina_3B5F2(pc)
loc_3B260:
  3B260  clr.w    $ff8840.l
  3B266  addq.w   #$4, $ff8850.l
  3B26C  move.l   #$f7f0377, d0
  3B272  jsr      som_poe_na_fila.l
  3B278  cmpi.w   #$10, $ff8850.l
  3B280  beq.w    loc_3B316
  3B284  lea.l    $ec00.w, a0
  3B288  move.w   #$ffc0, $40(a0)
  3B28E  move.w   $ff8890.l, d0
  3B294  add.w    d0, $40(a0)
  3B298  move.w   #$d0, $44(a0)
  3B29E  move.w   #$1, $e(a0)
  3B2A4  clr.l    $20(a0)
  3B2A8  clr.l    $24(a0)
  3B2AC  jsr      rotina_3B83C(pc)
  3B2B0  move.l   #$ff600000, $ff88a8.l
  3B2BA  move.w   $ff88a8.l, $ff9042.l
  3B2C4  move.w   $ff88a8.l, $ff9062.l
  3B2CE  move.w   $ff88a8.l, $ff9082.l
  3B2D8  move.w   $ff88a8.l, $ff90a2.l
  3B2E2  move.w   $ff88a8.l, $ff90c2.l
  3B2EC  move.w   $ff88a8.l, $ff90e2.l
  3B2F6  move.w   $ff88a8.l, $ff9102.l
  3B300  move.w   $ff88a8.l, $ff9122.l
  3B30A  move.w   $ff88a8.l, $ff9142.l
  3B314  rts
loc_3B316:
  3B316  lea.l    $ec00.w, a0
  3B31A  move.w   #$140, $40(a0)
  3B320  move.w   $ff8890.l, d0
  3B326  add.w    d0, $40(a0)
  3B32A  move.w   #$d0, $44(a0)
  3B330  move.w   #$0, $e(a0)
  3B336  clr.l    $20(a0)
  3B33A  clr.l    $24(a0)
  3B33E  jsr      rotina_3B83C(pc)
  3B342  move.l   #$1400000, $ff88a8.l
  3B34C  move.w   $ff88a8.l, $ff9042.l
  3B356  move.w   $ff88a8.l, $ff9062.l
  3B360  move.w   $ff88a8.l, $ff9082.l
  3B36A  move.w   $ff88a8.l, $ff90a2.l
  3B374  move.w   $ff88a8.l, $ff90c2.l
  3B37E  move.w   $ff88a8.l, $ff90e2.l
  3B388  move.w   $ff88a8.l, $ff9102.l
  3B392  move.w   $ff88a8.l, $ff9122.l
  3B39C  move.w   $ff88a8.l, $ff9142.l
  3B3A6  rts
loc_3B3A8:
  3B3A8  addq.w   #$1, $ff8840.l
  3B3AE  cmpi.w   #$ff60, $ff9062.l
  3B3B6  ble.w    loc_3B456
  3B3BA  jsr      rotina_3B602(pc)
  3B3BE  move.l   #$fffc0000, d0
  3B3C4  sub.l    $ff8898.l, d0
  3B3CA  add.l    d0, $ff88a8.l
  3B3D0  move.w   $ff88a8.l, $ff9042.l
  3B3DA  move.w   $ff88a8.l, $ff9062.l
  3B3E4  move.w   $ff88a8.l, $ff9082.l
  3B3EE  move.w   $ff88a8.l, $ff90a2.l
  3B3F8  move.w   $ff88a8.l, $ff90c2.l
  3B402  move.w   $ff88a8.l, $ff90e2.l
  3B40C  move.w   $ff88a8.l, $ff9102.l
  3B416  move.w   $ff88a8.l, $ff9122.l
  3B420  move.w   $ff88a8.l, $ff9142.l
  3B42A  lea.l    $ec00.w, a0
  3B42E  addi.w   #$fffc, $40(a0)
  3B434  btst.b   #$0, $ff8841.l
  3B43C  bne.b    loc_3B44A
  3B43E  lea.l    $ff9100.l, a1
  3B444  moveq    #$4, d0
  3B446  jmp      rotina_3B5F2(pc)
loc_3B44A:
  3B44A  lea.l    $ff9100.l, a1
  3B450  moveq    #$fc, d0
  3B452  jmp      rotina_3B5F2(pc)
loc_3B456:
  3B456  clr.w    $ff8840.l
  3B45C  addq.w   #$4, $ff8850.l
  3B462  move.l   #$f7f0378, d0
  3B468  jsr      som_poe_na_fila.l
  3B46E  clr.l    $ff9200.l
  3B474  lea.l    $ec00.w, a0
  3B478  bclr.b   #$7, $58(a0)
  3B47E  bclr.b   #$2, $1e(a0)
  3B484  clr.l    $40(a0)
  3B488  clr.l    $44(a0)
  3B48C  clr.l    $2(a0)
  3B490  clr.l    $6(a0)
  3B494  bclr.b   #$4, $1e(a0)
  3B49A  move.w   #$2, $0(a0)
  3B4A0  move.w   #$2, $e(a0)
  3B4A6  move.w   #$c4, $c(a0)
  3B4AC  rts
loc_3B4AE:
  3B4AE  addq.w   #$1, $ff8840.l
  3B4B4  cmpi.w   #$140, $ff9062.l
  3B4BC  bge.w    loc_3B55A
  3B4C0  jsr      rotina_3B602(pc)
  3B4C4  move.l   #$40000, d0
  3B4CA  sub.l    $ff8898.l, d0
  3B4D0  add.l    d0, $ff88a8.l
  3B4D6  move.w   $ff88a8.l, $ff9042.l
  3B4E0  move.w   $ff88a8.l, $ff9062.l
  3B4EA  move.w   $ff88a8.l, $ff9082.l
  3B4F4  move.w   $ff88a8.l, $ff90a2.l
  3B4FE  move.w   $ff88a8.l, $ff90c2.l
  3B508  move.w   $ff88a8.l, $ff90e2.l
  3B512  move.w   $ff88a8.l, $ff9102.l
  3B51C  move.w   $ff88a8.l, $ff9122.l
  3B526  move.w   $ff88a8.l, $ff9142.l
  3B530  lea.l    $ec00.w, a0
  3B534  addq.w   #$4, $40(a0)
  3B538  btst.b   #$0, $ff8841.l
  3B540  bne.b    loc_3B54E
  3B542  lea.l    $ff9100.l, a1
  3B548  moveq    #$4, d0
  3B54A  jmp      rotina_3B5F2(pc)
loc_3B54E:
  3B54E  lea.l    $ff9100.l, a1
  3B554  moveq    #$fc, d0
  3B556  jmp      rotina_3B5F2(pc)
loc_3B55A:
  3B55A  clr.w    $ff8840.l
  3B560  addq.w   #$4, $ff8850.l
  3B566  move.l   #$f7f0378, d0
  3B56C  jsr      som_poe_na_fila.l
  3B572  clr.l    $ff9200.l
  3B578  lea.l    $ec00.w, a0
  3B57C  bclr.b   #$7, $58(a0)
  3B582  bclr.b   #$2, $1e(a0)
  3B588  clr.l    $40(a0)
  3B58C  clr.l    $44(a0)
  3B590  clr.l    $2(a0)
  3B594  clr.l    $6(a0)
  3B598  bclr.b   #$4, $1e(a0)
  3B59E  move.w   #$2, $0(a0)
  3B5A4  move.w   #$2, $e(a0)
  3B5AA  move.w   #$c4, $c(a0)
  3B5B0  rts
loc_3B5B2:
  3B5B2  addq.w   #$1, $ff8840.l
  3B5B8  cmpi.w   #$1e, $ff8840.l
  3B5C0  beq.b    loc_3B5E4
  3B5C2  btst.b   #$0, $ff8841.l
  3B5CA  bne.b    loc_3B5D8
  3B5CC  lea.l    $ff9100.l, a1
  3B5D2  moveq    #$3, d0
  3B5D4  jmp      rotina_3B5F2(pc)
loc_3B5D8:
  3B5D8  lea.l    $ff9100.l, a1
  3B5DE  moveq    #$fd, d0
  3B5E0  jmp      rotina_3B5F2(pc)
loc_3B5E4:
  3B5E4  clr.w    $ff8840.l
  3B5EA  addq.w   #$4, $ff8850.l
  3B5F0  rts

rotina_3B5F2:
  3B5F2  add.w    d0, (a1)
  3B5F4  add.w    d0, $20(a1)
  3B5F8  add.w    d0, $40(a1)
  3B5FC  add.w    d0, $60(a1)
  3B600  rts

rotina_3B602:
  3B602  btst.b   #$1, $ff8841.l
  3B60A  bne.b    loc_3B622
  3B60C  addi.l   #$ffff0000, $ff888c.l
  3B616  addi.l   #$ffff0000, $ff889c.l
  3B620  bra.b    loc_3B636
loc_3B622:
  3B622  addi.l   #$10000, $ff888c.l
  3B62C  addi.l   #$10000, $ff889c.l
loc_3B636:
  3B636  move.w   $ff8894.l, d1
  3B63C  move.l   $ff889c.l, d0
  3B642  add.l    d0, $ff8894.l
  3B648  bpl.b    loc_3B656
  3B64A  clr.w    $ff8894.l
  3B650  clr.l    $ff889c.l
loc_3B656:
  3B656  move.w   $ff8894.l, $ff9200.l
  3B660  move.w   $ff8884.l, d1
  3B666  move.l   $ff888c.l, d0
  3B66C  add.l    d0, $ff8884.l
  3B672  bpl.b    loc_3B680
  3B674  clr.w    $ff8884.l
  3B67A  clr.l    $ff888c.l
loc_3B680:
  3B680  move.w   $ff8884.l, $ff9202.l
  3B68A  rts

rotina_3B68C:
  3B68C  move.w   #$2, $0(a0)
  3B692  move.w   #$a0, $40(a0)
  3B698  move.w   #$100, $44(a0)
  3B69E  move.w   #$0, $38(a0)
  3B6A4  move.w   #$ff80, $3c(a0)
  3B6AA  move.w   #$616a, $a(a0)
  3B6B0  move.w   #$a2, $c(a0)
  3B6B6  move.w   #$0, $e(a0)
  3B6BC  move.w   #$ffff, $10(a0)
  3B6C2  bset.b   #$1, $1e(a0)
  3B6C8  bclr.b   #$2, $1e(a0)
  3B6CE  bset.b   #$7, $5a(a0)
  3B6D4  bset.b   #$4, $1e(a0)
  3B6DA  bset.b   #$3, $1e(a0)
  3B6E0  rts

obj_A2_coluna_A2:
  3B6E2  move.l   $40(a0), d2
  3B6E6  move.l   $ff8898.l, d3
  3B6EC  beq.b    loc_3B70A
  3B6EE  bmi.b    loc_3B6FE
  3B6F0  sub.l    d3, d2
  3B6F2  subi.l   #$10000, d2
  3B6F8  move.l   d2, $40(a0)
  3B6FC  bra.b    loc_3B70A
loc_3B6FE:
  3B6FE  sub.l    d3, d2
  3B700  addi.l   #$10000, d2
  3B706  move.l   d2, $40(a0)
loc_3B70A:
  3B70A  move.w   $2(a0), d0
  3B70E  cmpi.w   #$ffb0, d0
  3B712  ble.b    loc_3B71C
  3B714  cmpi.w   #$190, d0
  3B718  bge.b    loc_3B724
  3B71A  bra.b    loc_3B72A
loc_3B71C:
  3B71C  addi.w   #$1e0, $40(a0)
  3B722  bra.b    loc_3B72A
loc_3B724:
  3B724  subi.w   #$1e0, $40(a0)
loc_3B72A:
  3B72A  jmp      avanca_animacao.l

rotina_3B730:
  3B730  move.w   #$2, $0(a2)
  3B736  move.w   #$1c0, $40(a2)
  3B73C  move.w   #$38, $44(a2)
  3B742  move.w   #$0, $38(a2)
  3B748  move.w   #$0, $3c(a2)
  3B74E  move.w   #$4140, $a(a2)
  3B754  move.w   #$a4, $c(a2)
  3B75A  move.w   #$0, $e(a2)
  3B760  move.w   #$ffff, $10(a2)
  3B766  bset.b   #$1, $1e(a2)
  3B76C  bset.b   #$2, $1e(a2)
  3B772  bset.b   #$7, $5a(a2)
  3B778  rts

obj_A4_painel_A4:
  3B77A  cmpi.b   #$3, $ff8815.l
  3B782  beq.b    loc_3B7A0
  3B784  cmpi.b   #$2, $ff8815.l
  3B78C  beq.b    loc_3B7A6
  3B78E  cmpi.w   #$80, $ff8890.l
  3B796  blt.b    loc_3B7A0
  3B798  bset.b   #$4, $1e(a0)
  3B79E  bra.b    loc_3B7A6
loc_3B7A0:
  3B7A0  bclr.b   #$4, $1e(a0)
loc_3B7A6:
  3B7A6  move.l   #$ffffc000, d4
  3B7AC  jsr      rotina_3A8AE(pc)
  3B7B0  jmp      avanca_animacao.l

rotina_3B7B6:
  3B7B6  move.w   #$2, $0(a2)
  3B7BC  move.w   #$1e0, $40(a2)
  3B7C2  move.w   #$38, $44(a2)
  3B7C8  move.w   #$0, $38(a2)
  3B7CE  move.w   #$0, $3c(a2)
  3B7D4  move.w   #$4140, $a(a2)
  3B7DA  move.w   #$a6, $c(a2)
  3B7E0  move.w   #$0, $e(a2)
  3B7E6  move.w   #$ffff, $10(a2)
  3B7EC  bset.b   #$1, $1e(a2)
  3B7F2  bset.b   #$2, $1e(a2)
  3B7F8  bset.b   #$7, $5a(a2)
  3B7FE  rts

obj_A6_painel_A6:
  3B800  cmpi.b   #$3, $ff8815.l
  3B808  beq.b    loc_3B826
  3B80A  cmpi.b   #$2, $ff8815.l
  3B812  beq.b    loc_3B82C
  3B814  cmpi.w   #$80, $ff8890.l
  3B81C  blt.b    loc_3B826
  3B81E  bset.b   #$4, $1e(a0)
  3B824  bra.b    loc_3B82C
loc_3B826:
  3B826  bclr.b   #$4, $1e(a0)
loc_3B82C:
  3B82C  move.l   #$4000, d4
  3B832  jsr      rotina_3A8AE(pc)
  3B836  jmp      avanca_animacao.l

rotina_3B83C:
  3B83C  move.w   #$2, $0(a0)
  3B842  move.w   #$0, $e(a0)
  3B848  move.w   #$0, $38(a0)
  3B84E  move.w   #$0, $3c(a0)
  3B854  move.w   #$616a, $a(a0)
  3B85A  move.w   #$ca, $c(a0)
  3B860  move.w   #$ffff, $10(a0)
  3B866  bset.b   #$1, $1e(a0)
  3B86C  bset.b   #$2, $1e(a0)
  3B872  bset.b   #$7, $5a(a0)
  3B878  bset.b   #$7, $58(a0)
  3B87E  move.w   #$c, $30(a0)
  3B884  bset.b   #$3, $1e(a0)
  3B88A  bclr.b   #$4, $1e(a0)
  3B890  bset.b   #$4, $5b(a0)
  3B896  clr.b    $1f(a0)
  3B89A  move.b   #$94, $34(a0)
  3B8A0  move.b   #$1, $32(a0)
  3B8A6  move.b   #$1, $33(a0)
  3B8AC  rts

obj_CA_coluna_CA:
  3B8AE  jsr      rotina_250CA.l
  3B8B4  bclr.b   #$1, $58(a0)
  3B8BA  jmp      le_caixas_do_quadro.l
