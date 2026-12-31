; 38_fase1: Fase 1: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x35BD8 a 0x36E47
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase1_monta_cena:
  35BD8  moveq    #$0, d0
  35BDA  move.w   $fb02.w, d0
  35BDE  lsl.w    #$2, d0
  35BE0  jmp      $35be6(pc, d0.w)
  35BE4  dc       4e71
loc_35BE6:
  35BE6  bra.w    loc_35C06
loc_35BEA:
  35BEA  bra.w    loc_35D4C
loc_35BEE:
  35BEE  bra.w    loc_35FD6
loc_35BF2:
  35BF2  bra.w    loc_35FD6
loc_35BF6:
  35BF6  bra.w    loc_35FD6
loc_35BFA:
  35BFA  bra.w    loc_35FD6
loc_35BFE:
  35BFE  bra.w    loc_35FD6
loc_35C02:
  35C02  bra.w    loc_35FD6
loc_35C06:
  35C06  move.l   #$0, $ff8e00.l
  35C10  move.l   #$0, $ff9200.l
  35C1A  jsr      atualiza_rolagem(pc)
  35C1E  move.w   #$8b02, $c00004.l
  35C26  move.b   #$1, $ff8800.l
  35C2E  move.b   #$0, $ff8801.l
  35C36  move.b   #$0, $ff8819.l
  35C3E  lea.l    $288e4c.l, a1
  35C44  adda.w   $288e4c.l, a1
  35C4A  lea.l    $fa40.w, a2
  35C4E  jsr      rotina_02130.l
  35C54  move.b   #$1, $f500.w
  35C5A  move.w   #$20, $fa00.w
  35C60  lea.l    $288e4c.l, a5
  35C66  adda.w   $288e4e.l, a5
  35C6C  jsr      lista_de_tiles.l
  35C72  move.l   #$2e7118, d1
  35C78  add.w    $2e7130.l, d1
  35C7E  move.l   #$240, d0
  35C84  move.l   #$d460, d3
  35C8A  jsr      poe_dma_na_fila.l
  35C90  lea.l    $288e4c.l, a5
  35C96  adda.w   $288e50.l, a5
  35C9C  jsr      lista_de_mapas.l
  35CA2  lea.l    $2e7118.l, a5
  35CA8  adda.w   $2e7132.l, a5
  35CAE  jsr      rotina_32E16.l
  35CB4  lea.l    $35cfa(pc), a1
  35CB8  lea.l    $ff8c00.l, a2
  35CBE  jsr      copia_32_bytes.l
  35CC4  move.w   $ff8890.l, d6
  35CCA  move.w   $ff8894.l, d7
  35CD0  move.w   #$c000, d0
  35CD4  lea.l    $ff8c00.l, a6
  35CDA  jsr      rotina_32E60.l
  35CE0  lea.l    $35d1a(pc), a5
  35CE4  jsr      lista_mapas_para_vram(pc)
  35CE8  move.l   $ff8890.l, $f710.w
  35CF0  move.l   $ff8894.l, $f718.w
  35CF8  rts
  35CFA  dc       0000 0800 1000 1800 2000 2800 3000 3800 0000 0000 0000 0000 0000 0000 0000 0000
  35D1A  dc       0003 e000 001f 000d 0000 00ff 4000 e040 001f 000d 0000 00ff 4000 ec00 001f 000d
  35D3A  dc       0000 00ff 4800 ec40 001f 000d 0000 00ff 5000
loc_35D4C:
  35D4C  lea.l    $eb80.w, a0
  35D50  move.w   #$800, $40(a0)
  35D56  jsr      rotina_36C74(pc)
  35D5A  lea.l    $ec00.w, a0
  35D5E  move.w   #$878, $40(a0)
  35D64  jsr      rotina_36C74(pc)
  35D68  lea.l    $ec80.w, a0
  35D6C  move.w   #$8e8, $40(a0)
  35D72  jsr      rotina_36C74(pc)
  35D76  move.l   #$0, $ff8e00.l
  35D80  move.l   #$0, $ff9200.l
  35D8A  jsr      rotina_32D8E(pc)
  35D8E  move.w   #$8b03, $c00004.l
  35D96  move.b   #$1, $ff8800.l
  35D9E  move.b   #$0, $ff8801.l
  35DA6  move.b   #$0, $ff8819.l
  35DAE  move.w   #$13, $ff885a.l
  35DB6  lea.l    $288e4c.l, a1
  35DBC  adda.w   $288e58.l, a1
  35DC2  lea.l    $fa20.w, a2
  35DC6  jsr      copia_96_bytes.l
  35DCC  move.b   #$1, $f500.w
  35DD2  move.w   #$a44, $fa00.w
  35DD8  lea.l    $288e4c.l, a5
  35DDE  adda.w   $288e5a.l, a5
  35DE4  jsr      lista_de_tiles.l
  35DEA  move.l   #$2e7118, d1
  35DF0  add.w    $2e7140.l, d1
  35DF6  move.l   #$140, d0
  35DFC  move.l   #$2300, d3
  35E02  jsr      poe_dma_na_fila.l
  35E08  move.l   #$2e7118, d1
  35E0E  add.w    $2e7142.l, d1
  35E14  move.l   #$140, d0
  35E1A  move.l   #$2440, d3
  35E20  jsr      poe_dma_na_fila.l
  35E26  lea.l    $288e4c.l, a5
  35E2C  adda.w   $288e5c.l, a5
  35E32  jsr      lista_de_mapas.l
  35E38  lea.l    $ff7000.l, a1
  35E3E  moveq    #$0, d1
  35E40  jsr      zera_128_bytes.l
  35E46  jsr      zera_128_bytes.l
  35E4C  jsr      zera_128_bytes.l
  35E52  jsr      zera_128_bytes.l
  35E58  jsr      zera_128_bytes.l
  35E5E  jsr      zera_128_bytes.l
  35E64  jsr      zera_128_bytes.l
  35E6A  jsr      zera_128_bytes.l
  35E70  jsr      zera_128_bytes.l
  35E76  jsr      zera_128_bytes.l
  35E7C  jsr      zera_128_bytes.l
  35E82  jsr      zera_128_bytes.l
  35E88  jsr      zera_128_bytes.l
  35E8E  jsr      zera_128_bytes.l
  35E94  jsr      zera_128_bytes.l
  35E9A  jsr      zera_128_bytes.l
  35EA0  lea.l    $35f7c(pc), a1
  35EA4  lea.l    $ff8a00.l, a2
  35EAA  jsr      copia_32_bytes.l
  35EB0  lea.l    $35f9c(pc), a1
  35EB4  lea.l    $ff8c00.l, a2
  35EBA  jsr      copia_32_bytes.l
  35EC0  move.w   $ff8880.l, d6
  35EC6  move.w   $ff8884.l, d7
  35ECC  move.w   #$e000, d0
  35ED0  lea.l    $ff8a00.l, a6
  35ED6  jsr      rotina_32E60.l
  35EDC  move.w   $ff8890.l, d6
  35EE2  move.w   $ff8894.l, d7
  35EE8  move.w   #$c000, d0
  35EEC  lea.l    $ff8c00.l, a6
  35EF2  jsr      rotina_32E60.l
  35EF8  lea.l    $35fbc(pc), a5
  35EFC  jsr      lista_mapas_para_vram(pc)
  35F00  movea.l  #$2e7118, a1
  35F06  adda.w   $2e713c.l, a1
  35F0C  moveq    #$0, d2
  35F0E  move.w   #$4118, d2
  35F12  swap     d2
  35F14  move.w   #$4, d2
  35F18  moveq    #$1, d3
  35F1A  move.w   #$e880, d0
  35F1E  jsr      mapa_da_ram_para_vram.l
  35F24  move.w   #$e88a, d0
  35F28  jsr      mapa_da_ram_para_vram.l
  35F2E  move.w   #$e894, d0
  35F32  jsr      mapa_da_ram_para_vram.l
  35F38  move.w   #$e89e, d0
  35F3C  jsr      mapa_da_ram_para_vram.l
  35F42  move.w   #$e8a8, d0
  35F46  jsr      mapa_da_ram_para_vram.l
  35F4C  move.w   #$e8b2, d0
  35F50  jsr      mapa_da_ram_para_vram.l
  35F56  move.w   #$e8bc, d0
  35F5A  jsr      mapa_da_ram_para_vram.l
  35F60  move.w   #$e8c6, d0
  35F64  jsr      mapa_da_ram_para_vram.l
  35F6A  move.l   $ff8880.l, $f710.w
  35F72  move.l   $ff8884.l, $f718.w
  35F7A  rts
  35F7C  dc       0000 0000 0000 0800 1000 1800 2000 2800 3000 0000 0000 0000 0000 0000 0000 0000
  35F9C  dc       4800 5000 5800 6000 7000 7000 7000 7000 0000 0000 0000 0000 0000 0000 0000 0000
  35FBC  dc       0001 e000 001f 0010 0000 00ff 3800 e040 001f 0010 0000 00ff 4000
loc_35FD6:
  35FD6  lea.l    $ff92a0.l, a1
  35FDC  moveq    #$0, d1
  35FDE  jsr      zera_128_bytes.l
  35FE4  jsr      zera_128_bytes.l
  35FEA  jsr      zera_128_bytes.l
  35FF0  jsr      zera_128_bytes.l
  35FF6  jsr      zera_128_bytes.l
  35FFC  jsr      zera_128_bytes.l
  36002  jsr      zera_128_bytes.l
  36008  jsr      zera_128_bytes.l
  3600E  move.l   #$0, $ff8e00.l
  36018  move.l   #$0, $ff9200.l
  36022  jsr      rotina_32D8E(pc)
  36026  move.w   #$12, $ff885a.l
  3602E  move.w   #$8b03, $c00004.l
  36036  move.b   #$1, $ff8800.l
  3603E  move.b   #$0, $ff8801.l
  36046  move.b   #$0, $ff8819.l
  3604E  jsr      rotina_33E44.l
  36054  tst.b    $ff88ee.l
  3605A  beq.b    loc_36068
  3605C  move.w   d0, $ff8880.l
  36062  move.w   d0, $ff8890.l
loc_36068:
  36068  lea.l    $288e4c.l, a1
  3606E  adda.w   $288e52.l, a1
  36074  lea.l    $fa40.w, a2
  36078  jsr      rotina_02130.l
  3607E  move.b   #$1, $f500.w
  36084  move.w   #$22c, $fa00.w
  3608A  lea.l    $288e4c.l, a5
  36090  adda.w   $288e54.l, a5
  36096  jsr      lista_de_tiles.l
  3609C  move.l   #$2e7118, d1
  360A2  add.w    $2e7134.l, d1
  360A8  move.l   #$180, d0
  360AE  move.l   #$d460, d3
  360B4  jsr      poe_dma_na_fila.l
  360BA  lea.l    $288e4c.l, a5
  360C0  adda.w   $288e56.l, a5
  360C6  jsr      lista_de_mapas.l
  360CC  lea.l    $2e7118.l, a5
  360D2  adda.w   $2e7136.l, a5
  360D8  jsr      rotina_32E16.l
  360DE  tst.b    $ff88ee.l
  360E4  bne.b    loc_360EA
  360E6  jsr      rotina_36C1E(pc)
loc_360EA:
  360EA  lea.l    $3615c(pc), a1
  360EE  lea.l    $ff8a00.l, a2
  360F4  jsr      copia_32_bytes.l
  360FA  lea.l    $3617c(pc), a1
  360FE  lea.l    $ff8c00.l, a2
  36104  jsr      copia_32_bytes.l
  3610A  move.w   $ff8880.l, d6
  36110  move.w   $ff8884.l, d7
  36116  move.w   #$e000, d0
  3611A  lea.l    $ff8a00.l, a6
  36120  jsr      rotina_32E60.l
  36126  move.w   $ff8890.l, d6
  3612C  move.w   $ff8894.l, d7
  36132  move.w   #$c000, d0
  36136  lea.l    $ff8c00.l, a6
  3613C  jsr      rotina_32E60.l
  36142  lea.l    $3619c(pc), a5
  36146  jsr      lista_mapas_para_vram(pc)
  3614A  move.l   $ff8890.l, $f710.w
  36152  move.l   $ff8894.l, $f718.w
  3615A  rts
  3615C  dc       1800 2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3617C  dc       0000 0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3619C  dc       0001 e000 001f 0011 0000 00ff 3000 e040 001f 0011 0000 00ff 3800

fase1_laco:
  361B6  moveq    #$0, d0
  361B8  move.w   $fb02.w, d0
  361BC  lsl.w    #$2, d0
  361BE  jmp      $361c4(pc, d0.w)
  361C2  dc       4e71
loc_361C4:
  361C4  bra.w    loc_361E4
loc_361C8:
  361C8  bra.w    loc_362F2
loc_361CC:
  361CC  bra.w    loc_364B4
loc_361D0:
  361D0  bra.w    loc_364B4
loc_361D4:
  361D4  bra.w    loc_364B4
loc_361D8:
  361D8  bra.w    loc_364B4
loc_361DC:
  361DC  bra.w    loc_364B4
loc_361E0:
  361E0  bra.w    loc_364B4
loc_361E4:
  361E4  clr.b    $ff881e.l
  361EA  jsr      rotina_32FAC(pc)
  361EE  clr.l    $ff8888.l
  361F4  clr.l    $ff888c.l
  361FA  clr.l    $ff8898.l
  36200  clr.l    $ff889c.l
  36206  jsr      rotina_33B58(pc)
  3620A  move.l   $f70c.w, $ff8898.l
  36212  move.l   $f714.w, $ff889c.l
  3621A  clr.l    $f70c.w
  3621E  clr.l    $f714.w
  36222  clr.l    $ff888c.l
  36228  clr.l    $ff889c.l
  3622E  lea.l    $ff8890.l, a1
  36234  lea.l    $ff8898.l, a2
  3623A  jsr      rotina_33C9A.l
  36240  jsr      rotina_32AB0(pc)
  36244  jsr      atualiza_rolagem(pc)
  36248  jsr      rotina_3656E(pc)
  3624C  jsr      rotina_36722(pc)
  36250  move.l   $ff8898.l, d0
  36256  beq.b    loc_3626C
  36258  asr.l    #$1, d0
  3625A  sub.l    d0, $ff88a4.l
  36260  add.l    $ff8898.l, d0
  36266  sub.l    d0, $ff88a8.l
loc_3626C:
  3626C  moveq    #$13, d1
  3626E  lea.l    $ff8e02.l, a1
loc_36274:
  36274  move.w   $ff88a4.l, (a1)
  3627A  adda.w   #$20, a1
  3627E  dbra     d1, loc_36274
  36282  move.w   $ff88a8.l, $ff90e2.l
  3628C  move.w   $ff88a8.l, $ff9102.l
  36296  move.w   $ff88a8.l, $ff9122.l
  362A0  move.w   $ff88a8.l, $ff9142.l
  362AA  move.w   $ff88a8.l, $ff9162.l
  362B4  move.w   $ff88a8.l, $ff9182.l
  362BE  move.w   $ff88a8.l, $ff91a2.l
  362C8  move.w   $ff88a8.l, $ff91c2.l
  362D2  move.w   $ff88a8.l, $ff91e2.l
  362DC  jsr      rotina_339AE(pc)
  362E0  move.l   $ff8890.l, $f710.w
  362E8  move.l   $ff8894.l, $f718.w
  362F0  rts
loc_362F2:
  362F2  clr.b    $ff881e.l
  362F8  jsr      rotina_32FAC(pc)
  362FC  clr.l    $ff8888.l
  36302  clr.l    $ff888c.l
  36308  clr.l    $ff8898.l
  3630E  clr.l    $ff889c.l
  36314  jsr      rotina_33B58(pc)
  36318  move.l   $f70c.w, $ff8888.l
  36320  move.l   $f714.w, $ff888c.l
  36328  clr.l    $f70c.w
  3632C  clr.l    $f714.w
  36330  move.l   $ff8888.l, $ff8898.l
  3633A  clr.l    $ff888c.l
  36340  clr.l    $ff889c.l
  36346  lea.l    $ff8880.l, a1
  3634C  lea.l    $ff8888.l, a2
  36352  jsr      rotina_33CEC.l
  36358  move.l   $ff8880.l, d0
  3635E  add.l    $ff8888.l, d0
  36364  swap     d0
  36366  andi.l   #$ffff, d0
  3636C  cmp.w    $ff8880.l, d0
  36372  beq.b    loc_36398
  36374  cmpi.w   #$3c0, $ff8880.l
  3637C  bge.b    loc_36386
  3637E  cmpi.w   #$3c0, d0
  36382  bge.w    loc_36492
loc_36386:
  36386  cmpi.w   #$340, $ff8880.l
  3638E  bge.b    loc_36398
  36390  cmpi.w   #$340, d0
  36394  bge.w    loc_36486
loc_36398:
  36398  cmpi.w   #$340, $ff8880.l
  363A0  bge.b    loc_363A6
  363A2  jsr      rotina_32AB0(pc)
loc_363A6:
  363A6  jsr      rotina_32852(pc)
  363AA  jsr      rotina_32D8E(pc)
  363AE  jsr      rotina_36800(pc)
  363B2  jsr      rotina_365E4(pc)
  363B6  subi.l   #$1000, $ff88a8.l
  363C0  subi.l   #$2000, $ff88ac.l
  363CA  move.l   $ff8888.l, d0
  363D0  beq.b    loc_36400
  363D2  asr.l    #$3, d0
  363D4  sub.l    d0, $ff88a4.l
  363DA  subi.l   #$1000, $ff88a8.l
  363E4  subi.l   #$2000, $ff88ac.l
  363EE  cmpi.w   #$ff40, $ff88a4.l
  363F6  bgt.b    loc_36400
  363F8  move.w   #$ff40, $ff88a4.l
loc_36400:
  36400  lea.l    $ff8ec2.l, a1
  36406  moveq    #$7, d1
loc_36408:
  36408  move.w   $ff88ac.l, (a1)
  3640E  adda.w   #$4, a1
  36412  dbra     d1, loc_36408
  36416  moveq    #$7, d1
loc_36418:
  36418  move.w   $ff88a8.l, (a1)
  3641E  adda.w   #$4, a1
  36422  dbra     d1, loc_36418
  36426  adda.w   #$20, a1
  3642A  moveq    #$27, d1
loc_3642C:
  3642C  move.w   $ff88a4.l, (a1)
  36432  adda.w   #$4, a1
  36436  dbra     d1, loc_3642C
  3643A  moveq    #$0, d0
  3643C  move.w   $ff8852.l, d0
  36442  andi.w   #$fc, d0
  36446  lsr.w    #$1, d0
  36448  lea.l    $36b9e.l, a2
  3644E  moveq    #$17, d7
loc_36450:
  36450  andi.w   #$7e, d0
  36454  move.w   (a2, d0.w), (a1)
  36458  adda.w   #$4, a1
  3645C  addq.w   #$2, d0
  3645E  dbra     d7, loc_36450
  36462  moveq    #$f, d1
loc_36464:
  36464  move.w   #$0, (a1)
  36468  adda.w   #$4, a1
  3646C  dbra     d1, loc_36464
  36470  jsr      rotina_339AE(pc)
  36474  move.l   $ff8880.l, $f710.w
  3647C  move.l   $ff8884.l, $f718.w
  36484  rts
loc_36486:
  36486  lea.l    $ed00.w, a0
  3648A  jsr      rotina_36CCA(pc)
  3648E  bra.w    loc_363A6
loc_36492:
  36492  move.w   #$c850, d0
  36496  lea.l    $ff6800.l, a1
  3649C  moveq    #$0, d2
  3649E  move.w   #$0, d2
  364A2  swap     d2
  364A4  move.w   #$17, d2
  364A8  moveq    #$3, d3
  364AA  jsr      mapa_da_ram_para_vram.l
  364B0  bra.w    loc_363A6
loc_364B4:
  364B4  clr.b    $ff881e.l
  364BA  jsr      rotina_32FAC(pc)
  364BE  clr.l    $ff8888.l
  364C4  clr.l    $ff888c.l
  364CA  clr.l    $ff8898.l
  364D0  clr.l    $ff889c.l
  364D6  jsr      rotina_33B58(pc)
  364DA  move.l   $f70c.w, $ff8898.l
  364E2  move.l   $f714.w, $ff889c.l
  364EA  clr.l    $f70c.w
  364EE  clr.l    $f714.w
  364F2  move.l   $ff8898.l, $ff8888.l
  364FC  move.l   $ff889c.l, $ff888c.l
  36506  clr.l    $ff888c.l
  3650C  clr.l    $ff889c.l
  36512  lea.l    $ff8890.l, a1
  36518  lea.l    $ff8898.l, a2
  3651E  jsr      rotina_33CEC.l
  36524  move.w   $ff8890.l, $ff8850.l
  3652E  jsr      rotina_32852(pc)
  36532  jsr      rotina_32AB0(pc)
  36536  jsr      rotina_32D8E(pc)
  3653A  tst.b    $ff8814.l
  36540  beq.b    loc_3654C
  36542  clr.b    $ff8814.l
  36548  jsr      rotina_36C3A(pc)
loc_3654C:
  3654C  jsr      rotina_36A9E(pc)
  36550  jsr      rotina_36A3A(pc)
  36554  jsr      rotina_3697C(pc)
  36558  jsr      rotina_339AE(pc)
  3655C  move.l   $ff8890.l, $f710.w
  36564  move.l   $ff8894.l, $f718.w
  3656C  rts

rotina_3656E:
  3656E  tst.b    $ff8804.l
  36574  beq.w    loc_36590
loc_36578:
  36578  addq.b   #$1, $ff8804.l
  3657E  cmpi.b   #$4, $ff8804.l
  36586  bne.b    loc_3658E
  36588  clr.b    $ff8804.l
loc_3658E:
  3658E  rts
loc_36590:
  36590  addq.b   #$1, $ff8805.l
  36596  cmpi.b   #$8, $ff8805.l
  3659E  bne.b    loc_365A6
  365A0  clr.b    $ff8805.l
loc_365A6:
  365A6  move.b   #$1, $f500.w
  365AC  moveq    #$0, d0
  365AE  move.b   $ff8805.l, d0
  365B4  lsl.w    #$2, d0
  365B6  move.w   $365c4(pc, d0.w), $fa5c.w
  365BC  move.w   $365c6(pc, d0.w), $fa5e.w
  365C2  bra.b    loc_36578
  365C4  dc       000e 000e 000a 000e 0006 000a 0004 0006 0004 0004 0006 0004 000a 0006 000e 000a

rotina_365E4:
  365E4  cmpi.w   #$608, $ff8880.l
  365EC  bge.b    loc_36620
  365EE  cmpi.w   #$600, $ff8880.l
  365F6  bge.b    loc_3663A
  365F8  cmpi.w   #$508, $ff8880.l
  36600  bge.b    loc_36620
  36602  cmpi.w   #$500, $ff8880.l
  3660A  bge.b    loc_36630
  3660C  cmpi.w   #$408, $ff8880.l
  36614  bge.b    loc_36620
  36616  cmpi.w   #$400, $ff8880.l
  3661E  bge.b    loc_36622
loc_36620:
  36620  rts
loc_36622:
  36622  clr.b    $ff8808.l
  36628  move.w   #$a46, $fa00.w
  3662E  bra.b    loc_36642
loc_36630:
  36630  move.b   #$40, $ff8808.l
  36638  bra.b    loc_36642
loc_3663A:
  3663A  move.b   #$80, $ff8808.l
loc_36642:
  36642  move.b   #$1, $f500.w
  36648  moveq    #$0, d0
  3664A  move.b   $ff8808.l, d0
  36650  lea.l    $36662(pc, d0.w), a1
  36654  lea.l    $fa40.w, a2
  36658  moveq    #$f, d0
loc_3665A:
  3665A  move.l   (a1)+, (a2)+
  3665C  dbra     d0, loc_3665A
  36660  rts
  36662  dc       0000 0000 0222 0866 0642 0888 0aac 0cce 0422 08ac 0ace 0200 0420 0a68 0a8a 0000
  36682  dc       0000 0000 0866 0888 0666 0444 0222 0022 0244 0466 0688 08aa 008c 0004 0aaa 0002
  366A2  dc       0000 0000 0222 0866 0642 0888 088c 0aae 0422 08ac 0ace 0200 0420 0a68 088a 0000
  366C2  dc       0000 0000 0866 0688 0466 0444 0222 0022 0244 0466 0688 08aa 008c 0004 0aaa 0002
  366E2  dc       0000 0000 0222 0866 0642 0888 068c 08ae 0422 08ac 0ace 0200 0420 0868 068a 0000
  36702  dc       0000 0000 0866 068a 0468 0244 0022 0022 0244 0466 0688 08aa 008c 0004 0aaa 0002

rotina_36722:
  36722  tst.b    $ff8806.l
  36728  bne.w    loc_36738
  3672C  tst.b    $ff881d.l
  36732  bne.w    loc_36738
  36736  rts
loc_36738:
  36738  addq.b   #$1, $ff8806.l
  3673E  moveq    #$0, d0
  36740  move.b   $ff8807.l, d0
  36746  add.w    d0, d0
  36748  move.w   $367a0(pc, d0.w), d1
  3674C  cmp.b    $ff8806.l, d1
  36752  beq.w    loc_36758
  36756  rts
loc_36758:
  36758  addq.b   #$1, $ff8807.l
  3675E  cmpi.b   #$18, $ff8807.l
  36766  beq.b    loc_36792
  36768  move.l   #$2e7118, d1
  3676E  add.w    $2e7130.l, d1
  36774  moveq    #$0, d0
  36776  move.b   $ff8807.l, d0
  3677C  add.w    d0, d0
  3677E  add.w    $367d0(pc, d0.w), d1
  36782  move.l   #$240, d0
  36788  move.l   #$d460, d3
  3678E  jmp      poe_dma_na_fila(pc)
loc_36792:
  36792  clr.b    $ff8806.l
  36798  clr.b    $ff8807.l
  3679E  rts
  367A0  dc       0002 0006 0008 000a 000c 0010 0012 0014 0016 0019 001b 001d 001f 0022 0024 0026
  367C0  dc       002a 002e 0032 0036 003a 003e 0042 0046 0240 0480 0240 0000 06c0 0900 06c0 0000
  367E0  dc       0240 0480 0240 0000 06c0 0900 06c0 0000 0240 0000 06c0 0000 0240 0000 06c0 0000

rotina_36800:
  36800  moveq    #$0, d0
  36802  move.w   $ff8852.l, d0
  36808  andi.w   #$7f, d0
  3680C  bne.b    loc_36842
  3680E  jsr      aleatorio.l
  36814  andi.l   #$7, d0
  3681A  mulu.w   #$a, d0
  3681E  addi.w   #$e880, d0
  36822  movea.l  #$2e7118, a1
  36828  adda.w   $2e713e.l, a1
  3682E  moveq    #$0, d2
  36830  move.w   #$4122, d2
  36834  swap     d2
  36836  move.w   #$4, d2
  3683A  moveq    #$1, d3
  3683C  jsr      mapa_da_ram_para_vram.l
loc_36842:
  36842  jsr      rotina_3684A(pc)
  36846  jmp      loc_368AE(pc)

rotina_3684A:
  3684A  tst.b    $ff8804.l
  36850  beq.w    loc_3686C
loc_36854:
  36854  addq.b   #$1, $ff8804.l
  3685A  cmpi.b   #$10, $ff8804.l
  36862  bne.b    loc_3686A
  36864  clr.b    $ff8804.l
loc_3686A:
  3686A  rts
loc_3686C:
  3686C  addq.b   #$1, $ff8805.l
  36872  cmpi.b   #$4, $ff8805.l
  3687A  bne.b    loc_36882
  3687C  clr.b    $ff8805.l
loc_36882:
  36882  move.l   #$2e7118, d1
  36888  add.w    $2e7140.l, d1
  3688E  moveq    #$0, d2
  36890  move.b   $ff8805.l, d2
  36896  mulu.w   #$140, d2
  3689A  add.w    d2, d1
  3689C  move.l   #$140, d0
  368A2  move.l   #$2300, d3
  368A8  jsr      poe_dma_na_fila(pc)
  368AC  bra.b    loc_36854
loc_368AE:
  368AE  tst.b    $ff8806.l
  368B4  beq.b    loc_368CE
loc_368B6:
  368B6  addq.b   #$1, $ff8806.l
  368BC  cmpi.b   #$10, $ff8806.l
  368C4  bne.b    loc_368CC
  368C6  clr.b    $ff8806.l
loc_368CC:
  368CC  rts
loc_368CE:
  368CE  addq.b   #$1, $ff8807.l
  368D4  cmpi.b   #$4, $ff8807.l
  368DC  bne.b    loc_3694E
  368DE  clr.b    $ff8807.l
  368E4  movea.l  #$2e7118, a1
  368EA  adda.w   $2e713c.l, a1
  368F0  moveq    #$0, d2
  368F2  move.w   #$4118, d2
  368F6  swap     d2
  368F8  move.w   #$4, d2
  368FC  moveq    #$1, d3
  368FE  move.w   #$e880, d0
  36902  jsr      mapa_da_ram_para_vram.l
  36908  move.w   #$e88a, d0
  3690C  jsr      mapa_da_ram_para_vram.l
  36912  move.w   #$e894, d0
  36916  jsr      mapa_da_ram_para_vram.l
  3691C  move.w   #$e89e, d0
  36920  jsr      mapa_da_ram_para_vram.l
  36926  move.w   #$e8a8, d0
  3692A  jsr      mapa_da_ram_para_vram.l
  36930  move.w   #$e8b2, d0
  36934  jsr      mapa_da_ram_para_vram.l
  3693A  move.w   #$e8bc, d0
  3693E  jsr      mapa_da_ram_para_vram.l
  36944  move.w   #$e8c6, d0
  36948  jsr      mapa_da_ram_para_vram.l
loc_3694E:
  3694E  move.l   #$2e7118, d1
  36954  add.w    $2e7142.l, d1
  3695A  moveq    #$0, d2
  3695C  move.b   $ff8807.l, d2
  36962  mulu.w   #$140, d2
  36966  add.w    d2, d1
  36968  move.l   #$140, d0
  3696E  move.l   #$2440, d3
  36974  jsr      poe_dma_na_fila(pc)
  36978  bra.w    loc_368B6

rotina_3697C:
  3697C  tst.b    $ff8804.l
  36982  bne.w    loc_36992
  36986  tst.b    $ff881d.l
  3698C  bne.w    loc_36992
  36990  rts
loc_36992:
  36992  addq.b   #$1, $ff8804.l
  36998  moveq    #$0, d0
  3699A  move.b   $ff8805.l, d0
  369A0  add.w    d0, d0
  369A2  move.w   $369fa(pc, d0.w), d1
  369A6  cmp.b    $ff8804.l, d1
  369AC  beq.w    loc_369B2
  369B0  rts
loc_369B2:
  369B2  addq.b   #$1, $ff8805.l
  369B8  cmpi.b   #$10, $ff8805.l
  369C0  beq.b    loc_369EC
  369C2  move.l   #$2e7118, d1
  369C8  add.w    $2e7134.l, d1
  369CE  moveq    #$0, d0
  369D0  move.b   $ff8805.l, d0
  369D6  add.w    d0, d0
  369D8  add.w    $36a1a(pc, d0.w), d1
  369DC  move.l   #$180, d0
  369E2  move.l   #$d460, d3
  369E8  jmp      poe_dma_na_fila(pc)
loc_369EC:
  369EC  clr.b    $ff8804.l
  369F2  clr.b    $ff8805.l
  369F8  rts
  369FA  dc       0008 000c 0010 0014 0018 001c 0020 0024 0028 002c 0030 0038 0040 0060 0068 0070
  36A1A  dc       0000 0180 0300 0180 0300 0180 0300 0180 0300 0180 0300 0000 0480 0600 0480 0000

rotina_36A3A:
  36A3A  lea.l    $ff92a0.l, a1
  36A40  lea.l    $ff8e02.l, a2
  36A46  moveq    #$11, d1
loc_36A48:
  36A48  move.w   (a1)+, (a2)+
  36A4A  adda.w   #$2, a1
  36A4E  adda.w   #$2, a2
  36A52  move.w   (a1)+, (a2)+
  36A54  adda.w   #$2, a1
  36A58  adda.w   #$2, a2
  36A5C  move.w   (a1)+, (a2)+
  36A5E  adda.w   #$2, a1
  36A62  adda.w   #$2, a2
  36A66  move.w   (a1)+, (a2)+
  36A68  adda.w   #$2, a1
  36A6C  adda.w   #$2, a2
  36A70  move.w   (a1)+, (a2)+
  36A72  adda.w   #$2, a1
  36A76  adda.w   #$2, a2
  36A7A  move.w   (a1)+, (a2)+
  36A7C  adda.w   #$2, a1
  36A80  adda.w   #$2, a2
  36A84  move.w   (a1)+, (a2)+
  36A86  adda.w   #$2, a1
  36A8A  adda.w   #$2, a2
  36A8E  move.w   (a1)+, (a2)+
  36A90  adda.w   #$2, a1
  36A94  adda.w   #$2, a2
  36A98  dbra     d1, loc_36A48
  36A9C  rts

rotina_36A9E:
  36A9E  lea.l    $ff9340.l, a1
  36AA4  move.l   #$3000, d0
  36AAA  moveq    #$7, d7
loc_36AAC:
  36AAC  add.l    d0, (a1)+
  36AAE  dbra     d7, loc_36AAC
  36AB2  move.l   #$2000, d0
  36AB8  moveq    #$7, d7
loc_36ABA:
  36ABA  add.l    d0, (a1)+
  36ABC  dbra     d7, loc_36ABA
  36AC0  move.l   #$1000, d0
  36AC6  moveq    #$7, d7
loc_36AC8:
  36AC8  add.l    d0, (a1)+
  36ACA  dbra     d7, loc_36AC8
  36ACE  moveq    #$0, d0
  36AD0  move.w   $ff8852.l, d0
  36AD6  andi.w   #$3f, d0
  36ADA  add.w    d0, d0
  36ADC  lea.l    $36b1e(pc), a2
  36AE0  moveq    #$2f, d7
loc_36AE2:
  36AE2  andi.w   #$7e, d0
  36AE6  move.w   (a2, d0.w), (a1)
  36AEA  adda.w   #$4, a1
  36AEE  addq.w   #$2, d0
  36AF0  dbra     d7, loc_36AE2
  36AF4  moveq    #$0, d0
  36AF6  move.w   $ff8852.l, d0
  36AFC  andi.w   #$fc, d0
  36B00  lsr.w    #$1, d0
  36B02  lea.l    $36b9e.l, a2
  36B08  moveq    #$1f, d7
loc_36B0A:
  36B0A  andi.w   #$7e, d0
  36B0E  move.w   (a2, d0.w), (a1)
  36B12  adda.w   #$4, a1
  36B16  addq.w   #$2, d0
  36B18  dbra     d7, loc_36B0A
  36B1C  rts
  36B1E  dc       ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff
  36B3E  dc       ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff 0000
  36B5E  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0001
  36B7E  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  36B9E  dc       0001 0000 0000 0000 ffff ffff fffe fffe fffe fffe fffe fffe fffe fffe fffe fffe
  36BBE  dc       fffe ffff ffff 0000 0000 0000 0001 0001 0001 0001 0001 0002 0001 0001 0001 0001
  36BDE  dc       0001 0000 0000 0000 ffff ffff fffe fffe fffe fffe fffe fffe fffe fffe fffe fffe
  36BFE  dc       fffe ffff ffff 0000 0000 0000 0001 0001 0001 0001 0001 0002 0001 0001 0001 0001

rotina_36C1E:
  36C1E  lea.l    $ff11da.l, a1
  36C24  moveq    #$18, d3
loc_36C26:
  36C26  moveq    #$7, d4
loc_36C28:
  36C28  ori.w    #$8000, (a1)+
  36C2C  dbra     d4, loc_36C28
  36C30  adda.w   #$30, a1
  36C34  dbra     d3, loc_36C26
  36C38  rts

rotina_36C3A:
  36C3A  lea.l    $ff11da.l, a1
  36C40  moveq    #$18, d3
loc_36C42:
  36C42  moveq    #$7, d4
loc_36C44:
  36C44  andi.w   #$7fff, (a1)+
  36C48  dbra     d4, loc_36C44
  36C4C  adda.w   #$30, a1
  36C50  dbra     d3, loc_36C42
  36C54  move.w   #$c39a, d0
  36C58  lea.l    $ff11da.l, a1
  36C5E  moveq    #$0, d2
  36C60  move.w   #$4000, d2
  36C64  swap     d2
  36C66  move.w   #$7, d2
  36C6A  moveq    #$18, d3
  36C6C  jsr      rotina_3214E.l
  36C72  rts

rotina_36C74:
  36C74  move.w   #$2, $0(a0)
  36C7A  move.w   #$a0, $44(a0)
  36C80  move.w   #$0, $38(a0)
  36C86  move.w   #$fff0, $3c(a0)
  36C8C  move.w   #$6001, $a(a0)
  36C92  move.w   #$c4, $c(a0)
  36C98  move.w   #$0, $e(a0)
  36C9E  move.w   #$ffff, $10(a0)
  36CA4  bset.b   #$1, $1e(a0)
  36CAA  bset.b   #$2, $1e(a0)
  36CB0  bset.b   #$7, $5a(a0)
  36CB6  bset.b   #$4, $1e(a0)
  36CBC  bset.b   #$3, $1e(a0)
  36CC2  rts

obj_C4_objeto_C4:
  36CC4  jmp      avanca_animacao.l

rotina_36CCA:
  36CCA  move.w   #$2, $0(a0)
  36CD0  move.w   #$ffb4, $40(a0)
  36CD6  move.w   #$58, $44(a0)
  36CDC  move.w   #$0, $38(a0)
  36CE2  move.w   #$50, $3c(a0)
  36CE8  move.w   #$212c, $a(a0)
  36CEE  move.w   #$c6, $c(a0)
  36CF4  move.w   #$0, $e(a0)
  36CFA  move.w   #$ffff, $10(a0)
  36D00  bset.b   #$1, $1e(a0)
  36D06  bclr.b   #$2, $1e(a0)
  36D0C  bset.b   #$7, $5a(a0)
  36D12  bset.b   #$4, $1e(a0)
  36D18  bset.b   #$3, $1e(a0)
  36D1E  clr.l    $ff88b4.l
  36D24  move.w   #$c600, d0
  36D28  moveq    #$0, d4
  36D2A  moveq    #$3f, d2
  36D2C  moveq    #$9, d3
  36D2E  jmp      rotina_321D6.l

obj_C6_ash_no_barco:
  36D34  btst.b   #$5, $ff8853.l
  36D3C  beq.b    loc_36D52
  36D3E  move.l   #$2000, $54(a0)
  36D46  addi.l   #$ffffe000, $ff88b0.l
  36D50  bra.b    loc_36D64
loc_36D52:
  36D52  move.l   #$ffffe000, $54(a0)
  36D5A  addi.l   #$2000, $ff88b0.l
loc_36D64:
  36D64  move.w   $ff88b0.l, $ff9200.l
  36D6E  tst.b    $ff8815.l
  36D74  bne.b    loc_36D78
  36D76  bra.b    loc_36DF6
loc_36D78:
  36D78  cmpi.b   #$2, $ff8815.l
  36D80  beq.b    loc_36DE2
  36D82  bgt.b    loc_36DF6
  36D84  tst.b    $ff8816.l
  36D8A  beq.b    loc_36DB8
loc_36D8C:
  36D8C  cmpi.w   #$100, $ff88b4.l
  36D94  beq.b    loc_36DF6
  36D96  tst.l    $70(a0)
  36D9A  bpl.b    loc_36DA8
  36D9C  move.l   #$377, d0
  36DA2  jsr      som_poe_na_fila.l
loc_36DA8:
  36DA8  move.l   #$10000, $50(a0)
  36DB0  move.l   $50(a0), $70(a0)
  36DB6  bra.b    loc_36DF6
loc_36DB8:
  36DB8  tst.w    $ff88b4.l
  36DBE  beq.b    loc_36DF6
  36DC0  tst.l    $70(a0)
  36DC4  bmi.b    loc_36DD2
  36DC6  move.l   #$377, d0
  36DCC  jsr      som_poe_na_fila.l
loc_36DD2:
  36DD2  move.l   #$ffff0000, $50(a0)
  36DDA  move.l   $50(a0), $70(a0)
  36DE0  bra.b    loc_36DF6
loc_36DE2:
  36DE2  jsr      conta_inimigos_vivos.l
  36DE8  cmpi.b   #$1, d0
  36DEC  bgt.b    loc_36D8C
  36DEE  move.b   #$3, $ff8815.l
loc_36DF6:
  36DF6  move.l   $50(a0), d0
  36DFA  add.l    d0, $ff88b4.l
  36E00  move.w   $ff88b4.l, d0
  36E06  lea.l    $ff8fc0.l, a1
  36E0C  moveq    #$6, d1
loc_36E0E:
  36E0E  move.w   d0, (a1)+
  36E10  adda.w   #$2, a1
  36E14  move.w   d0, (a1)+
  36E16  adda.w   #$2, a1
  36E1A  move.w   d0, (a1)+
  36E1C  adda.w   #$2, a1
  36E20  move.w   d0, (a1)+
  36E22  adda.w   #$2, a1
  36E26  move.w   d0, (a1)+
  36E28  adda.w   #$2, a1
  36E2C  move.w   d0, (a1)+
  36E2E  adda.w   #$2, a1
  36E32  move.w   d0, (a1)+
  36E34  adda.w   #$2, a1
  36E38  move.w   d0, (a1)+
  36E3A  adda.w   #$2, a1
  36E3E  dbra     d1, loc_36E0E
  36E42  jmp      avanca_animacao.l
