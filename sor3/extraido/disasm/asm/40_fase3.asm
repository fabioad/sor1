; 40_fase3: Fase 3: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x385F2 a 0x39E0D
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase3_monta_cena:
  385F2  moveq    #$0, d0
  385F4  move.w   $fb02.w, d0
  385F8  lsl.w    #$2, d0
  385FA  jmp      $38600(pc, d0.w)
  385FE  dc       4e71
loc_38600:
  38600  bra.w    loc_38620
loc_38604:
  38604  bra.w    loc_38880
loc_38608:
  38608  bra.w    loc_38A54
loc_3860C:
  3860C  bra.w    loc_38A54
loc_38610:
  38610  bra.w    loc_38A54
loc_38614:
  38614  bra.w    loc_38A54
loc_38618:
  38618  bra.w    loc_38A54
loc_3861C:
  3861C  bra.w    loc_38A54
loc_38620:
  38620  lea.l    $eb80.w, a0
  38624  jsr      rotina_39744(pc)
  38628  lea.l    $ec00.w, a0
  3862C  jsr      rotina_398E4(pc)
  38630  lea.l    $ec80.w, a0
  38634  jsr      rotina_39A84(pc)
  38638  move.l   #$0, $ff8e00.l
  38642  move.l   #$0, $ff9200.l
  3864C  jsr      atualiza_rolagem(pc)
  38650  move.w   #$8b02, $c00004.l
  38658  move.b   #$1, $ff8800.l
  38660  move.b   #$0, $ff8801.l
  38668  move.b   #$1, $ff8819.l
  38670  jsr      rotina_33E44.l
  38676  tst.b    $ff88ee.l
  3867C  beq.b    loc_3868C
  3867E  move.w   d0, $ff8880.l
  38684  add.w    d0, d0
  38686  move.w   d0, $ff8890.l
loc_3868C:
  3868C  lea.l    $298a40.l, a1
  38692  adda.w   $298a40.l, a1
  38698  lea.l    $fa40.w, a2
  3869C  jsr      rotina_02130.l
  386A2  move.b   #$1, $f500.w
  386A8  lea.l    $298a40.l, a5
  386AE  adda.w   $298a42.l, a5
  386B4  jsr      lista_de_tiles.l
  386BA  move.l   #$2e0000, d1
  386C0  add.w    $2e000a.l, d1
  386C6  move.l   #$1e0, d0
  386CC  move.l   #$2540, d3
  386D2  jsr      poe_dma_na_fila.l
  386D8  move.l   #$2e0000, d1
  386DE  add.w    $2e0012.l, d1
  386E4  moveq    #$40, d0
  386E6  move.l   #$2720, d3
  386EC  jsr      poe_dma_na_fila.l
  386F2  move.l   #$2e0000, d1
  386F8  add.w    $2e000e.l, d1
  386FE  moveq    #$20, d0
  38700  move.l   #$2760, d3
  38706  jsr      poe_dma_na_fila.l
  3870C  move.l   #$2e0000, d1
  38712  add.w    $2e0016.l, d1
  38718  moveq    #$40, d0
  3871A  move.l   #$2780, d3
  38720  jsr      poe_dma_na_fila.l
  38726  lea.l    $298a40.l, a5
  3872C  adda.w   $298a44.l, a5
  38732  jsr      lista_de_mapas.l
  38738  lea.l    $ff4000.l, a1
  3873E  moveq    #$0, d1
  38740  jsr      zera_128_bytes.l
  38746  jsr      zera_128_bytes.l
  3874C  jsr      zera_128_bytes.l
  38752  jsr      zera_128_bytes.l
  38758  jsr      zera_128_bytes.l
  3875E  jsr      zera_128_bytes.l
  38764  jsr      zera_128_bytes.l
  3876A  jsr      zera_128_bytes.l
  38770  jsr      zera_128_bytes.l
  38776  jsr      zera_128_bytes.l
  3877C  jsr      zera_128_bytes.l
  38782  jsr      zera_128_bytes.l
  38788  jsr      zera_128_bytes.l
  3878E  jsr      zera_128_bytes.l
  38794  jsr      zera_128_bytes.l
  3879A  jsr      zera_128_bytes.l
  387A0  lea.l    $38840(pc), a1
  387A4  lea.l    $ff8a00.l, a2
  387AA  jsr      copia_32_bytes.l
  387B0  lea.l    $38860(pc), a1
  387B4  lea.l    $ff8c00.l, a2
  387BA  jsr      copia_32_bytes.l
  387C0  lea.l    $2e0000.l, a5
  387C6  adda.w   $2e0008.l, a5
  387CC  jsr      rotina_32E16.l
  387D2  lea.l    $ff02b0.l, a2
  387D8  lea.l    $3956c(pc), a1
  387DC  moveq    #$7, d2
  387DE  moveq    #$15, d3
  387E0  jsr      rotina_32E3C(pc)
  387E4  lea.l    $ff0dc0.l, a2
  387EA  lea.l    $396fc(pc), a1
  387EE  moveq    #$3, d2
  387F0  moveq    #$8, d3
  387F2  jsr      rotina_32E3C(pc)
  387F6  move.w   $ff8880.l, d6
  387FC  move.w   $ff8884.l, d7
  38802  move.w   #$e000, d0
  38806  lea.l    $ff8a00.l, a6
  3880C  jsr      rotina_32E60.l
  38812  move.w   $ff8890.l, d6
  38818  move.w   $ff8894.l, d7
  3881E  move.w   #$c000, d0
  38822  lea.l    $ff8c00.l, a6
  38828  jsr      rotina_32E60.l
  3882E  move.l   $ff8880.l, $f710.w
  38836  move.l   $ff8884.l, $f718.w
  3883E  rts
  38840  dc       0000 0800 1000 1800 2000 4800 5000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38860  dc       4000 2800 3000 3800 2800 3000 3800 2800 3000 3800 2800 3000 3800 2800 3000 3800
loc_38880:
  38880  lea.l    $eb80.w, a0
  38884  jsr      rotina_39D1A(pc)
  38888  jsr      aloca_efeito.l
  3888E  bcs.b    loc_38896
  38890  movea.l  a2, a0
  38892  jsr      rotina_39D8E(pc)
loc_38896:
  38896  move.w   #$4c0, $ff8e00.l
  3889E  clr.w    $ff8e02.l
  388A4  move.l   #$0, $ff9200.l
  388AE  jsr      atualiza_rolagem(pc)
  388B2  move.w   #$4c0, $ff8890.l
  388BA  move.w   #$128, $ff8f82.l
  388C2  move.w   #$128, $ff8fa2.l
  388CA  move.w   #$128, $ff8fc2.l
  388D2  move.w   #$128, $ff8fe2.l
  388DA  move.w   #$128, $ff9002.l
  388E2  move.w   #$128, $ff9022.l
  388EA  move.w   #$128, $ff9042.l
  388F2  move.w   #$128, $ff9062.l
  388FA  move.w   #$128, $ff9082.l
  38902  move.w   #$128, $ff90a2.l
  3890A  move.w   #$128, $ff90c2.l
  38912  move.w   #$128, $ff90e2.l
  3891A  move.w   #$128, $ff9102.l
  38922  move.w   #$128, $ff9122.l
  3892A  move.w   #$128, $ff9142.l
  38932  move.w   #$600, $ff88a8.l
  3893A  move.w   #$8b02, $c00004.l
  38942  move.b   #$1, $ff8800.l
  3894A  move.b   #$0, $ff8801.l
  38952  clr.b    $ff8819.l
  38958  lea.l    $298a40.l, a1
  3895E  adda.w   $298a4c.l, a1
  38964  lea.l    $fa40.w, a2
  38968  jsr      rotina_02130.l
  3896E  move.b   #$1, $f500.w
  38974  lea.l    $298a40.l, a5
  3897A  adda.w   $298a4e.l, a5
  38980  jsr      lista_de_tiles.l
  38986  move.l   #$2e0000, d1
  3898C  add.w    $2e001c.l, d1
  38992  move.l   #$240, d0
  38998  move.l   #$3760, d3
  3899E  jsr      poe_dma_na_fila.l
  389A4  lea.l    $298a40.l, a5
  389AA  adda.w   $298a50.l, a5
  389B0  jsr      lista_de_mapas.l
  389B6  lea.l    $38a0e(pc), a1
  389BA  lea.l    $ff8c00.l, a2
  389C0  jsr      copia_32_bytes.l
  389C6  lea.l    $2e0000.l, a5
  389CC  adda.w   $2e001a.l, a5
  389D2  jsr      rotina_32E16.l
  389D8  move.w   $ff8890.l, d6
  389DE  move.w   $ff8894.l, d7
  389E4  move.w   #$c000, d0
  389E8  lea.l    $ff8c00.l, a6
  389EE  jsr      rotina_32E60.l
  389F4  lea.l    $38a2e(pc), a5
  389F8  jsr      lista_mapas_para_vram(pc)
  389FC  move.l   $ff8890.l, $f710.w
  38A04  move.l   $ff8894.l, $f718.w
  38A0C  rts
  38A0E  dc       0000 0800 1000 1800 2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38A2E  dc       0002 e000 001f 000b 0000 00ff 3000 e040 001f 000b 0000 00ff 3000 e600 001f 0013
  38A4E  dc       8000 00ff 3300
loc_38A54:
  38A54  move.w   #$ffff, $ff8856.l
  38A5C  move.l   #$0, $ff8e00.l
  38A66  move.l   #$0, $ff9200.l
  38A70  move.w   #$400, $ff8894.l
  38A78  jsr      atualiza_rolagem(pc)
  38A7C  move.w   #$14, $ff885a.l
  38A84  move.w   #$8b02, $c00004.l
  38A8C  move.b   #$1, $ff8800.l
  38A94  move.b   #$0, $ff8801.l
  38A9C  clr.b    $ff8819.l
  38AA2  lea.l    $298a40.l, a1
  38AA8  adda.w   $298a46.l, a1
  38AAE  lea.l    $fa40.w, a2
  38AB2  jsr      rotina_02130.l
  38AB8  move.b   #$1, $f500.w
  38ABE  lea.l    $298a40.l, a5
  38AC4  adda.w   $298a48.l, a5
  38ACA  jsr      lista_de_tiles.l
  38AD0  lea.l    $298a40.l, a5
  38AD6  adda.w   $298a4a.l, a5
  38ADC  jsr      lista_de_mapas.l
  38AE2  lea.l    $ff7800.l, a1
  38AE8  moveq    #$0, d1
  38AEA  jsr      zera_128_bytes.l
  38AF0  jsr      zera_128_bytes.l
  38AF6  jsr      zera_128_bytes.l
  38AFC  jsr      zera_128_bytes.l
  38B02  jsr      zera_128_bytes.l
  38B08  jsr      zera_128_bytes.l
  38B0E  jsr      zera_128_bytes.l
  38B14  jsr      zera_128_bytes.l
  38B1A  jsr      zera_128_bytes.l
  38B20  jsr      zera_128_bytes.l
  38B26  jsr      zera_128_bytes.l
  38B2C  jsr      zera_128_bytes.l
  38B32  jsr      zera_128_bytes.l
  38B38  jsr      zera_128_bytes.l
  38B3E  jsr      zera_128_bytes.l
  38B44  jsr      zera_128_bytes.l
  38B4A  lea.l    $38ca2.l, a1
  38B50  jsr      rotina_32F34(pc)
  38B54  lea.l    $38bb0(pc), a1
  38B58  lea.l    $ff8a00.l, a2
  38B5E  jsr      copia_32_bytes.l
  38B64  lea.l    $38bd0(pc), a1
  38B68  lea.l    $ff8c00.l, a2
  38B6E  jsr      copia_128_bytes.l
  38B74  jsr      copia_32_bytes.l
  38B7A  move.w   $ff8890.l, d6
  38B80  move.w   $ff8894.l, d7
  38B86  move.w   #$c000, d0
  38B8A  lea.l    $ff8c00.l, a6
  38B90  jsr      rotina_32E60.l
  38B96  lea.l    $38c70(pc), a5
  38B9A  jsr      lista_mapas_para_vram(pc)
  38B9E  move.l   $ff8880.l, $f710.w
  38BA6  move.l   $ff8884.l, $f718.w
  38BAE  rts
  38BB0  dc       6800 7000 7800 7800 7800 7800 7800 7800 0000 0000 0000 0000 0000 0000 0000 0000
  38BD0  dc       3000 3800 4000 4800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38BF0  dc       2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38C10  dc       1000 1800 1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38C30  dc       0000 0800 0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38C50  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  38C70  dc       0003 e000 001f 0013 0000 00ff 6800 ea00 001f 000b 8000 00ff 6d00 e040 001f 0013
  38C90  dc       0000 00ff 7000 ea40 001f 000b 8000 00ff 7500 0002 00ff 2800 0000 0000 4000 c000
  38CB0  dc       00ff 3800 0000 0000 4000 c000 00ff 4000 0000 0000 4000 c000

fase3_laco:
  38CC8  moveq    #$0, d0
  38CCA  move.w   $fb02.w, d0
  38CCE  lsl.w    #$2, d0
  38CD0  jmp      $38cd6(pc, d0.w)
  38CD4  dc       4e71
loc_38CD6:
  38CD6  bra.w    loc_38CF6
loc_38CDA:
  38CDA  bra.w    loc_38DC0
loc_38CDE:
  38CDE  bra.w    loc_38F22
loc_38CE2:
  38CE2  bra.w    loc_38F22
loc_38CE6:
  38CE6  bra.w    loc_38F22
loc_38CEA:
  38CEA  bra.w    loc_38F22
loc_38CEE:
  38CEE  bra.w    loc_38F22
loc_38CF2:
  38CF2  bra.w    loc_38F22
loc_38CF6:
  38CF6  clr.b    $ff881e.l
  38CFC  jsr      rotina_32FAC(pc)
  38D00  clr.l    $ff8888.l
  38D06  clr.l    $ff888c.l
  38D0C  clr.l    $ff8898.l
  38D12  clr.l    $ff889c.l
  38D18  jsr      rotina_33B58(pc)
  38D1C  move.l   $f70c.w, $ff8888.l
  38D24  move.l   $f714.w, $ff888c.l
  38D2C  clr.l    $f70c.w
  38D30  clr.l    $f714.w
  38D34  move.l   $ff8888.l, d0
  38D3A  asr.l    #$1, d0
  38D3C  move.l   $ff8888.l, $ff8898.l
  38D46  add.l    d0, $ff8898.l
  38D4C  clr.l    $ff888c.l
  38D52  clr.l    $ff889c.l
  38D58  lea.l    $ff8880.l, a1
  38D5E  lea.l    $ff8888.l, a2
  38D64  jsr      rotina_33C9A.l
  38D6A  jsr      rotina_32852(pc)
  38D6E  jsr      rotina_32AB0(pc)
  38D72  jsr      atualiza_rolagem(pc)
  38D76  jsr      rotina_39048(pc)
  38D7A  jsr      rotina_3942C(pc)
  38D7E  tst.b    $ff8816.l
  38D84  beq.b    loc_38D96
  38D86  clr.w    $ff8842.l
  38D8C  jsr      rotina_390AA(pc)
  38D90  jsr      rotina_3923E(pc)
  38D94  bra.b    loc_38DAA
loc_38D96:
  38D96  addq.w   #$1, $ff8842.l
  38D9C  cmpi.w   #$b4, $ff8842.l
  38DA4  bne.b    loc_38DAA
  38DA6  jsr      rotina_391F8(pc)
loc_38DAA:
  38DAA  jsr      rotina_339AE(pc)
  38DAE  move.l   $ff8880.l, $f710.w
  38DB6  move.l   $ff8884.l, $f718.w
  38DBE  rts
loc_38DC0:
  38DC0  clr.b    $ff881e.l
  38DC6  jsr      rotina_32FAC(pc)
  38DCA  clr.l    $ff8888.l
  38DD0  clr.l    $ff888c.l
  38DD6  clr.l    $ff8898.l
  38DDC  clr.l    $ff889c.l
  38DE2  jsr      rotina_33B6C(pc)
  38DE6  move.l   $f70c.w, $ff8898.l
  38DEE  move.l   $f714.w, $ff889c.l
  38DF6  clr.l    $f70c.w
  38DFA  clr.l    $f714.w
  38DFE  clr.l    $ff888c.l
  38E04  clr.l    $ff889c.l
  38E0A  move.w   $ff8890.l, d0
  38E10  cmp.w    $ff8862.l, d0
  38E16  bgt.b    loc_38E48
  38E18  move.b   #$1, $ff881e.l
  38E20  cmpi.l   #$0, $ff8898.l
  38E2A  bgt.b    loc_38E48
  38E2C  clr.l    $ff8888.l
  38E32  clr.l    $ff8898.l
  38E38  clr.l    $ff8890.l
  38E3E  move.w   $ff8862.l, $ff8890.l
loc_38E48:
  38E48  move.w   $ff8890.l, d0
  38E4E  cmp.w    $ff8864.l, d0
  38E54  blt.b    loc_38E7A
  38E56  tst.l    $ff8898.l
  38E5C  bmi.b    loc_38E7A
  38E5E  clr.l    $ff8888.l
  38E64  clr.l    $ff8898.l
  38E6A  clr.l    $ff8890.l
  38E70  move.w   $ff8864.l, $ff8890.l
loc_38E7A:
  38E7A  move.l   $ff8898.l, $ff8888.l
  38E84  beq.b    loc_38E96
  38E86  bmi.b    loc_38E90
  38E88  subq.w   #$1, $ff8888.l
  38E8E  bra.b    loc_38E96
loc_38E90:
  38E90  addq.w   #$1, $ff8888.l
loc_38E96:
  38E96  move.l   $ff8880.l, d0
  38E9C  sub.l    $ff8888.l, d0
  38EA2  move.l   d0, $ff8880.l
  38EA8  move.w   $ff8880.l, $ff8e02.l
  38EB2  jsr      rotina_32AB0(pc)
  38EB6  jsr      rotina_39488(pc)
  38EBA  move.w   $ff8e00.l, d0
  38EC0  lea.l    $ff8e00.l, a1
  38EC6  moveq    #$1f, d1
loc_38EC8:
  38EC8  move.w   d0, (a1)
  38ECA  adda.w   #$20, a1
  38ECE  dbra     d1, loc_38EC8
  38ED2  move.w   $ff8e02.l, d0
  38ED8  lea.l    $ff8e02.l, a1
  38EDE  moveq    #$b, d1
loc_38EE0:
  38EE0  move.w   d0, (a1)
  38EE2  adda.w   #$20, a1
  38EE6  dbra     d1, loc_38EE0
  38EEA  jsr      rotina_392CA(pc)
  38EEE  cmpi.w   #$10, $ff8852.l
  38EF6  bne.b    loc_38F0C
  38EF8  jsr      aloca_efeito.l
  38EFE  bcs.b    loc_38F0C
  38F00  movea.l  a2, a0
  38F02  jsr      rotina_39D8E(pc)
  38F06  bset.b   #$0, $1e(a0)
loc_38F0C:
  38F0C  jsr      rotina_339AE(pc)
  38F10  move.l   $ff8890.l, $f710.w
  38F18  move.l   $ff8894.l, $f718.w
  38F20  rts
loc_38F22:
  38F22  clr.b    $ff881e.l
  38F28  jsr      rotina_32FAC(pc)
  38F2C  clr.l    $ff8888.l
  38F32  clr.l    $ff888c.l
  38F38  clr.l    $ff8898.l
  38F3E  clr.l    $ff889c.l
  38F44  cmpi.w   #$70, $ff8854.l
  38F4C  beq.w    loc_38F90
  38F50  lea.l    $38fd8(pc), a1
  38F54  jsr      rotina_394F0(pc)
loc_38F58:
  38F58  jsr      rotina_32852(pc)
  38F5C  jsr      rotina_32AB0(pc)
  38F60  jsr      atualiza_rolagem(pc)
  38F64  lea.l    $ff8e02.l, a1
  38F6A  moveq    #$13, d0
loc_38F6C:
  38F6C  clr.w    (a1)
  38F6E  adda.w   #$20, a1
  38F72  dbra     d0, loc_38F6C
  38F76  jsr      rotina_3942C(pc)
  38F7A  jsr      rotina_339AE(pc)
  38F7E  move.l   $ff8880.l, $f710.w
  38F86  move.l   $ff8884.l, $f718.w
  38F8E  rts
loc_38F90:
  38F90  jsr      rotina_33B58(pc)
  38F94  move.l   $f70c.w, $ff8898.l
  38F9C  move.l   $f714.w, $ff889c.l
  38FA4  clr.l    $f70c.w
  38FA8  clr.l    $f714.w
  38FAC  move.l   $ff8898.l, $ff8888.l
  38FB6  clr.l    $ff888c.l
  38FBC  clr.l    $ff889c.l
  38FC2  lea.l    $ff8880.l, a1
  38FC8  lea.l    $ff8888.l, a2
  38FCE  jsr      rotina_33C9A.l
  38FD4  bra.w    loc_38F58
  38FD8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 00c8 0000 0000 0000 0000 fffe 0000
  38FF8  dc       0000 0160 0000 0000 0002 0000 0000 0000 0000 0038 0000 0000 0000 0000 fffe 0000
  39018  dc       0000 0160 0000 0000 fffe 0000 0000 0000 0000 00c0 0000 0000 0000 0000 fffe 0000
  39038  dc       0000 0080 0000 0000 0002 0000 ffff 0000

rotina_39048:
  39048  tst.b    $ff8804.l
  3904E  beq.w    loc_3906A
loc_39052:
  39052  addq.b   #$1, $ff8804.l
  39058  cmpi.b   #$6, $ff8804.l
  39060  bne.b    loc_39068
  39062  clr.b    $ff8804.l
loc_39068:
  39068  rts
loc_3906A:
  3906A  addq.b   #$1, $ff8805.l
  39070  cmpi.b   #$4, $ff8805.l
  39078  bne.b    loc_39080
  3907A  clr.b    $ff8805.l
loc_39080:
  39080  move.l   #$2e0000, d1
  39086  add.w    $2e0006.l, d1
  3908C  moveq    #$0, d2
  3908E  move.b   $ff8805.l, d2
  39094  lsl.w    #$7, d2
  39096  add.w    d2, d1
  39098  move.l   #$80, d0
  3909E  move.l   #$2240, d3
  390A4  jsr      poe_dma_na_fila(pc)
  390A8  bra.b    loc_39052

rotina_390AA:
  390AA  moveq    #$0, d0
  390AC  move.b   $ff8816.l, d0
  390B2  lsl.w    #$3, d0
  390B4  add.b    $ff8818.l, d0
  390BA  lea.l    $391b0.l, a1
  390C0  move.b   (a1, d0.w), $ff8815.l
  390C8  beq.w    loc_39162
  390CC  moveq    #$0, d0
  390CE  move.b   $ff8817.l, d0
  390D4  lsl.w    #$3, d0
  390D6  moveq    #$0, d1
  390D8  move.b   $ff8816.l, d1
  390DE  add.w    d1, d1
  390E0  add.w    d1, d0
  390E2  lea.l    $391d0.l, a1
  390E8  move.w   (a1, d0.w), d2
  390EC  addq.w   #$1, $ff8840.l
  390F2  cmp.w    $ff8840.l, d2
  390F8  beq.b    loc_390FC
  390FA  rts
loc_390FC:
  390FC  clr.w    $ff8840.l
  39102  clr.b    $ff8806.l
  39108  addq.b   #$1, $ff8818.l
  3910E  moveq    #$0, d0
  39110  move.b   $ff8816.l, d0
  39116  lsl.w    #$3, d0
  39118  add.b    $ff8818.l, d0
  3911E  lea.l    $391b0.l, a1
  39124  move.b   (a1, d0.w), d1
  39128  cmpi.b   #$1, d1
  3912C  bne.b    loc_3913A
  3912E  move.l   #$384, d0
  39134  jsr      som_poe_na_fila.l
loc_3913A:
  3913A  cmpi.b   #$2, d1
  3913E  bne.b    loc_3914C
  39140  move.l   #$384, d0
  39146  jsr      som_poe_na_fila.l
loc_3914C:
  3914C  cmpi.b   #$3, d1
  39150  bne.b    loc_3915E
  39152  move.l   #$383, d0
  39158  jsr      som_poe_na_fila.l
loc_3915E:
  3915E  jmp      loc_39C9C(pc)
loc_39162:
  39162  clr.b    $ff8817.l
  39168  clr.b    $ff8815.l
  3916E  clr.b    $ff8814.l
  39174  clr.b    $ff8816.l
  3917A  clr.b    $ff8818.l
  39180  clr.b    $ff8808.l
  39186  clr.b    $ff8807.l
  3918C  clr.b    $ff8806.l
  39192  moveq    #$0, d1
  39194  move.w   $2e000a.l, d1
  3919A  addi.l   #$2e0000, d1
  391A0  move.l   #$1e0, d0
  391A6  move.l   #$2540, d3
  391AC  jmp      poe_dma_na_fila(pc)
  391B0  dc       0000 0000 0000 0000 0100 0000 0000 0000 0102 0100 0000 0000 0102 0302 0100 0000
  391D0  dc       0000 00f0 0050 0030 0000 012c 0064 003c 0000 0168 0078 0048 0000 01a4 008c 0054
  391F0  dc       0000 01e0 00a0 0060

rotina_391F8:
  391F8  jsr      aleatorio.l
  391FE  andi.l   #$ff, d0
  39204  divu.w   #$5, d0
  39208  swap     d0
  3920A  move.b   d0, $ff8817.l
  39210  jsr      aleatorio.l
  39216  andi.l   #$ff, d0
  3921C  divu.w   #$3, d0
  39220  swap     d0
  39222  addq.b   #$1, d0
  39224  move.b   d0, $ff8816.l
  3922A  jsr      aleatorio.l
  39230  andi.l   #$1, d0
  39236  move.b   d0, $ff8814.l
  3923C  rts

rotina_3923E:
  3923E  moveq    #$0, d0
  39240  move.b   $ff8815.l, d0
  39246  move.b   $392b6(pc, d0.w), d1
  3924A  cmp.b    $ff8806.l, d1
  39250  bne.b    loc_392AE
  39252  clr.b    $ff8806.l
  39258  bchg.b   #$0, $ff8807.l
  39260  moveq    #$0, d0
  39262  move.b   $ff8814.l, d0
  39268  lsl.w    #$3, d0
  3926A  moveq    #$0, d1
  3926C  move.b   $ff8815.l, d1
  39272  add.w    d1, d1
  39274  add.w    d1, d0
  39276  add.b    $ff8807.l, d0
  3927C  move.b   $392ba(pc, d0.w), $ff8808.l
  39284  move.l   #$2e0000, d1
  3928A  add.w    $2e000a.l, d1
  39290  moveq    #$0, d2
  39292  move.b   $ff8808.l, d2
  39298  mulu.w   #$1e0, d2
  3929C  add.w    d2, d1
  3929E  move.l   #$1e0, d0
  392A4  move.l   #$2540, d3
  392AA  jmp      poe_dma_na_fila(pc)
loc_392AE:
  392AE  addq.b   #$1, $ff8806.l
  392B4  rts
  392B6  dc       0112 0c06 0000 0005 0501 0102 0000 0006 0603 0304

rotina_392CA:
  392CA  move.l   $ff88a8.l, d0
  392D0  sub.l    $f710.w, d0
  392D4  swap     d0
  392D6  andi.l   #$ffff, d0
  392DC  subi.w   #$30, d0
  392E0  tst.l    $ff88a4.l
  392E6  beq.b    loc_392F4
  392E8  btst.b   #$1, $ff8853.l
  392F0  bne.b    loc_392F4
  392F2  addq.w   #$2, d0
loc_392F4:
  392F4  cmpi.w   #$ff1e, d0
  392F8  bge.b    loc_392FE
  392FA  move.w   #$ff1e, d0
loc_392FE:
  392FE  cmpi.w   #$11e, d0
  39302  ble.b    loc_39308
  39304  move.w   #$11e, d0
loc_39308:
  39308  move.w   d0, $ff8f82.l
  3930E  move.w   d0, $ff8fa2.l
  39314  move.w   d0, $ff8fc2.l
  3931A  move.w   d0, $ff8fe2.l
  39320  move.w   d0, $ff9002.l
  39326  move.w   d0, $ff9022.l
  3932C  move.w   d0, $ff9042.l
  39332  move.w   d0, $ff9062.l
  39338  move.w   d0, $ff9082.l
  3933E  move.w   d0, $ff90a2.l
  39344  move.w   d0, $ff90c2.l
  3934A  move.w   d0, $ff90e2.l
  39350  move.w   d0, $ff9102.l
  39356  move.w   d0, $ff9122.l
  3935C  move.w   d0, $ff9142.l
  39362  tst.l    $ff88a4.l
  39368  beq.b    loc_39398
  3936A  tst.b    $ff880b.l
  39370  beq.b    loc_3939A
loc_39372:
  39372  addq.b   #$1, $ff880b.l
  39378  move.l   $ff88a4.l, d0
  3937E  bpl.b    loc_39382
  39380  neg.l    d0
loc_39382:
  39382  lsl.l    #$2, d0
  39384  swap     d0
  39386  moveq    #$8, d1
  39388  sub.w    d0, d1
  3938A  cmp.b    $ff880b.l, d1
  39390  bgt.b    loc_39398
  39392  clr.b    $ff880b.l
loc_39398:
  39398  rts
loc_3939A:
  3939A  bchg.b   #$0, $ff880d.l
  393A2  move.b   #$1, $f500.w
  393A8  tst.l    $ff88a4.l
  393AE  bmi.b    loc_393C8
  393B0  addq.b   #$1, $ff880c.l
  393B6  cmpi.b   #$3, $ff880c.l
  393BE  bne.b    loc_393D8
  393C0  clr.b    $ff880c.l
  393C6  bra.b    loc_393D8
loc_393C8:
  393C8  subq.b   #$1, $ff880c.l
  393CE  bpl.b    loc_393D8
  393D0  move.b   #$2, $ff880c.l
loc_393D8:
  393D8  moveq    #$0, d0
  393DA  move.b   $ff880c.l, d0
  393E0  add.w    d0, d0
  393E2  lea.l    $39422(pc, d0.w), a1
  393E6  move.w   (a1)+, $fa78.w
  393EA  move.w   (a1)+, $fa7a.w
  393EE  move.w   (a1)+, $fa7c.w
  393F2  move.l   #$2e0000, d1
  393F8  add.w    $2e001c.l, d1
  393FE  moveq    #$0, d2
  39400  tst.b    $ff880d.l
  39406  bne.b    loc_3940C
  39408  addi.w   #$240, d2
loc_3940C:
  3940C  add.w    d2, d1
  3940E  move.l   #$240, d0
  39414  move.l   #$3760, d3
  3941A  jsr      poe_dma_na_fila(pc)
  3941E  bra.w    loc_39372
  39422  dc       0acc 08aa 0688 0acc 08aa

rotina_3942C:
  3942C  tst.b    $ff8809.l
  39432  beq.w    loc_3944E
loc_39436:
  39436  addq.b   #$1, $ff8809.l
  3943C  cmpi.b   #$8, $ff8809.l
  39444  bne.b    loc_3944C
  39446  clr.b    $ff8809.l
loc_3944C:
  3944C  rts
loc_3944E:
  3944E  addq.b   #$1, $ff880a.l
  39454  cmpi.b   #$6, $ff880a.l
  3945C  bne.b    loc_39464
  3945E  clr.b    $ff880a.l
loc_39464:
  39464  move.b   #$1, $f500.w
  3946A  moveq    #$0, d0
  3946C  move.b   $ff880a.l, d0
  39472  add.w    d0, d0
  39474  move.w   $3947c(pc, d0.w), $fa5e.w
  3947A  bra.b    loc_39436
  3947C  dc       000c 000a 0008 0006 0008 000a

rotina_39488:
  39488  tst.b    $ff8804.l
  3948E  beq.w    loc_394AA
loc_39492:
  39492  addq.b   #$1, $ff8804.l
  39498  cmpi.b   #$8, $ff8804.l
  394A0  bne.b    loc_394A8
  394A2  clr.b    $ff8804.l
loc_394A8:
  394A8  rts
loc_394AA:
  394AA  addq.b   #$1, $ff8805.l
  394B0  cmpi.b   #$c, $ff8805.l
  394B8  bne.b    loc_394C0
  394BA  clr.b    $ff8805.l
loc_394C0:
  394C0  move.b   #$1, $f500.w
  394C6  moveq    #$0, d0
  394C8  move.b   $ff8805.l, d0
  394CE  add.w    d0, d0
  394D0  move.w   $394d8(pc, d0.w), $fa74.w
  394D6  bra.b    loc_39492
  394D8  dc       040c 020a 0008 0006 0004 0002 0000 0002 0004 0006 0008 020a

rotina_394F0:
  394F0  tst.w    $ff8856.l
  394F6  bne.b    loc_39504
  394F8  move.l   #$87f0367, d0
  394FE  jsr      som_poe_na_fila.l
loc_39504:
  39504  adda.w   $ff8854.l, a1
  3950A  move.w   $2(a1), d0
  3950E  cmp.w    $ff8856.l, d0
  39514  beq.b    loc_39536
  39516  bcs.b    loc_39542
  39518  addq.w   #$1, $ff8856.l
  3951E  move.l   $8(a1), $ff8898.l
  39526  move.l   $c(a1), $ff889c.l
  3952E  clr.b    $ff881d.l
loc_39534:
  39534  rts
loc_39536:
  39536  move.l   #$87f0368, d0
  3953C  jsr      som_poe_na_fila.l
loc_39542:
  39542  move.w   #$ffff, $ff8856.l
  3954A  move.b   #$1, $ff881e.l
  39552  cmpi.w   #$60, $ff8854.l
  3955A  bne.b    loc_39534
  3955C  move.b   #$1, $f60d.w
  39562  addi.w   #$10, $ff8854.l
  3956A  rts
  3956C  dc       0000 8000 8000 8000 8000 0000 0000 0000 0000 8000 8000 8000 8000 0000 0000 0000
  3958C  dc       0000 8000 8000 8000 8000 0000 0000 0000 0000 8000 8000 8000 8000 0000 0000 0000
  395AC  dc       0000 8000 8000 8000 8000 0000 0000 0000 0000 8000 8000 8000 8000 0000 0000 0000
  395CC  dc       0000 8000 8000 8000 8000 0000 0000 0000 8000 8000 8000 8000 8000 0000 0000 0000
  395EC  dc       8000 8000 8000 8000 8000 0000 0000 0000 8000 8000 8000 8000 8000 0000 0000 0000
  3960C  dc       8000 8000 8000 8000 8000 0000 0000 0000 8000 8000 8000 8000 8000 0000 0000 0000
  3962C  dc       8000 8000 8000 8000 8000 0000 0000 0000 0000 8000 8000 8000 8000 8000 8000 8000
  3964C  dc       0000 8000 8000 8000 8000 8000 8000 8000 0000 8000 8000 8000 8000 8000 8000 8000
  3966C  dc       0000 8000 8000 8000 8000 8000 8000 8000 0000 8000 8000 8000 8000 8000 8000 8000
  3968C  dc       0000 8000 8000 8000 8000 8000 8000 8000 0000 0000 8000 8000 8000 8000 8000 8000
  396AC  dc       0000 0000 0000 8000 8000 8000 8000 8000 0000 0000 0000 0000 8000 8000 8000 8000
  396CC  dc       0000 0000 0000 0000 0000 8000 8000 8000 0000 0000 0000 0000 0000 0000 8000 8000
  396EC  dc       0000 0000 0000 0000 0000 0000 0000 8000 8000 0000 0000 0000 8000 8000 0000 0000
  3970C  dc       8000 8000 8000 0000 8000 8000 8000 8000 8000 8000 8000 8000 8000 8000 8000 8000
  3972C  dc       8000 8000 8000 8000 8000 8000 8000 8000 8000 8000 8000 8000

rotina_39744:
  39744  move.w   #$2, $0(a0)
  3974A  move.w   #$140, $40(a0)
  39750  move.w   #$b0, $44(a0)
  39756  move.w   #$0, $38(a0)
  3975C  move.w   #$0, $3c(a0)
  39762  move.w   #$139, $a(a0)
  39768  move.w   #$ac, $c(a0)
  3976E  move.w   #$0, $e(a0)
  39774  move.w   #$ffff, $10(a0)
  3977A  bset.b   #$1, $1e(a0)
  39780  bset.b   #$4, $1e(a0)
  39786  bset.b   #$2, $1e(a0)
  3978C  bset.b   #$7, $5a(a0)
  39792  rts

obj_AC_lata_AC:
  39794  tst.b    $ff8814.l
  3979A  bne.b    loc_397E0
  3979C  cmpi.b   #$1, $ff8815.l
  397A4  beq.b    loc_397C2
  397A6  cmpi.b   #$2, $ff8815.l
  397AE  beq.b    loc_397CC
  397B0  cmpi.b   #$3, $ff8815.l
  397B8  beq.b    loc_397D6
  397BA  clr.w    $78(a0)
  397BE  bra.w    loc_39820
loc_397C2:
  397C2  move.w   #$ffff, $78(a0)
  397C8  bra.w    loc_39820
loc_397CC:
  397CC  move.w   #$fffe, $78(a0)
  397D2  bra.w    loc_39820
loc_397D6:
  397D6  move.w   #$fffd, $78(a0)
  397DC  bra.w    loc_39820
loc_397E0:
  397E0  cmpi.b   #$1, $ff8815.l
  397E8  beq.b    loc_39806
  397EA  cmpi.b   #$2, $ff8815.l
  397F2  beq.b    loc_39810
  397F4  cmpi.b   #$3, $ff8815.l
  397FC  beq.b    loc_3981A
  397FE  clr.w    $78(a0)
  39802  bra.w    loc_39820
loc_39806:
  39806  move.w   #$1, $78(a0)
  3980C  bra.w    loc_39820
loc_39810:
  39810  move.w   #$2, $78(a0)
  39816  bra.w    loc_39820
loc_3981A:
  3981A  move.w   #$3, $78(a0)
loc_39820:
  39820  move.l   #$1000, $48(a0)
  39828  moveq    #$0, d0
  3982A  move.w   $78(a0), d0
  3982E  swap     d0
  39830  cmp.l    $70(a0), d0
  39834  bgt.b    loc_39844
  39836  blt.b    loc_39852
  39838  clr.l    $70(a0)
  3983C  move.w   $78(a0), $70(a0)
  39842  bra.b    loc_3985E
loc_39844:
  39844  move.l   $70(a0), d0
  39848  add.l    $48(a0), d0
  3984C  move.l   d0, $70(a0)
  39850  bra.b    loc_3985E
loc_39852:
  39852  move.l   $70(a0), d0
  39856  sub.l    $48(a0), d0
  3985A  move.l   d0, $70(a0)
loc_3985E:
  3985E  move.l   $70(a0), $50(a0)
  39864  move.l   $74(a0), $54(a0)
  3986A  move.w   $70(a0), d1
  3986E  bpl.b    loc_39872
  39870  neg.w    d1
loc_39872:
  39872  add.w    d1, d1
  39874  move.w   #$6, d0
  39878  sub.w    d1, d0
  3987A  cmpi.w   #$6, d0
  3987E  beq.b    loc_398D6
  39880  addq.w   #$1, $7c(a0)
  39884  cmp.w    $7c(a0), d0
  39888  ble.b    loc_39890
  3988A  jsr      rotina_39C52(pc)
  3988E  bra.b    loc_398DE
loc_39890:
  39890  tst.w    $70(a0)
  39894  bpl.b    loc_398A8
  39896  addq.w   #$1, $7e(a0)
  3989A  cmpi.w   #$4, $7e(a0)
  398A0  bne.b    loc_398B4
  398A2  clr.w    $7e(a0)
  398A6  bra.b    loc_398B4
loc_398A8:
  398A8  subq.w   #$1, $7e(a0)
  398AC  bpl.b    loc_398B4
  398AE  move.w   #$3, $7e(a0)
loc_398B4:
  398B4  move.l   #$2e0000, d1
  398BA  add.w    $2e0012.l, d1
  398C0  moveq    #$0, d2
  398C2  move.w   $7e(a0), d2
  398C6  lsl.w    #$6, d2
  398C8  add.w    d2, d1
  398CA  moveq    #$40, d0
  398CC  move.l   #$2720, d3
  398D2  jsr      poe_dma_na_fila(pc)
loc_398D6:
  398D6  clr.w    $7c(a0)
  398DA  jsr      rotina_39C52(pc)
loc_398DE:
  398DE  jmp      avanca_animacao.l

rotina_398E4:
  398E4  move.w   #$2, $0(a0)
  398EA  move.w   #$14, $40(a0)
  398F0  move.w   #$b8, $44(a0)
  398F6  move.w   #$0, $38(a0)
  398FC  move.w   #$0, $3c(a0)
  39902  move.w   #$13b, $a(a0)
  39908  move.w   #$aa, $c(a0)
  3990E  move.w   #$0, $e(a0)
  39914  move.w   #$ffff, $10(a0)
  3991A  bset.b   #$1, $1e(a0)
  39920  bset.b   #$4, $1e(a0)
  39926  bset.b   #$2, $1e(a0)
  3992C  bset.b   #$7, $5a(a0)
  39932  rts

obj_AA_lixo_AA:
  39934  tst.b    $ff8814.l
  3993A  bne.b    loc_39980
  3993C  cmpi.b   #$1, $ff8815.l
  39944  beq.b    loc_39962
  39946  cmpi.b   #$2, $ff8815.l
  3994E  beq.b    loc_3996C
  39950  cmpi.b   #$3, $ff8815.l
  39958  beq.b    loc_39976
  3995A  clr.w    $78(a0)
  3995E  bra.w    loc_399C0
loc_39962:
  39962  move.w   #$fffe, $78(a0)
  39968  bra.w    loc_399C0
loc_3996C:
  3996C  move.w   #$fffc, $78(a0)
  39972  bra.w    loc_399C0
loc_39976:
  39976  move.w   #$fffa, $78(a0)
  3997C  bra.w    loc_399C0
loc_39980:
  39980  cmpi.b   #$1, $ff8815.l
  39988  beq.b    loc_399A6
  3998A  cmpi.b   #$2, $ff8815.l
  39992  beq.b    loc_399B0
  39994  cmpi.b   #$3, $ff8815.l
  3999C  beq.b    loc_399BA
  3999E  clr.w    $78(a0)
  399A2  bra.w    loc_399C0
loc_399A6:
  399A6  move.w   #$2, $78(a0)
  399AC  bra.w    loc_399C0
loc_399B0:
  399B0  move.w   #$4, $78(a0)
  399B6  bra.w    loc_399C0
loc_399BA:
  399BA  move.w   #$6, $78(a0)
loc_399C0:
  399C0  move.l   #$2000, $48(a0)
  399C8  moveq    #$0, d0
  399CA  move.w   $78(a0), d0
  399CE  swap     d0
  399D0  cmp.l    $70(a0), d0
  399D4  bgt.b    loc_399E4
  399D6  blt.b    loc_399F2
  399D8  clr.l    $70(a0)
  399DC  move.w   $78(a0), $70(a0)
  399E2  bra.b    loc_399FE
loc_399E4:
  399E4  move.l   $70(a0), d0
  399E8  add.l    $48(a0), d0
  399EC  move.l   d0, $70(a0)
  399F0  bra.b    loc_399FE
loc_399F2:
  399F2  move.l   $70(a0), d0
  399F6  sub.l    $48(a0), d0
  399FA  move.l   d0, $70(a0)
loc_399FE:
  399FE  move.l   $70(a0), $50(a0)
  39A04  move.l   $74(a0), $54(a0)
  39A0A  move.w   $70(a0), d1
  39A0E  bpl.b    loc_39A12
  39A10  neg.w    d1
loc_39A12:
  39A12  add.w    d1, d1
  39A14  move.w   #$6, d0
  39A18  sub.w    d1, d0
  39A1A  cmpi.w   #$6, d0
  39A1E  beq.b    loc_39A76
  39A20  addq.w   #$1, $7c(a0)
  39A24  cmp.w    $7c(a0), d0
  39A28  ble.b    loc_39A30
  39A2A  jsr      rotina_39C52(pc)
  39A2E  bra.b    loc_39A7E
loc_39A30:
  39A30  tst.w    $70(a0)
  39A34  bpl.b    loc_39A48
  39A36  addq.w   #$1, $7e(a0)
  39A3A  cmpi.w   #$4, $7e(a0)
  39A40  bne.b    loc_39A54
  39A42  clr.w    $7e(a0)
  39A46  bra.b    loc_39A54
loc_39A48:
  39A48  subq.w   #$1, $7e(a0)
  39A4C  bpl.b    loc_39A54
  39A4E  move.w   #$3, $7e(a0)
loc_39A54:
  39A54  move.l   #$2e0000, d1
  39A5A  add.w    $2e000e.l, d1
  39A60  moveq    #$0, d2
  39A62  move.w   $7e(a0), d2
  39A66  lsl.w    #$5, d2
  39A68  add.w    d2, d1
  39A6A  moveq    #$40, d0
  39A6C  move.l   #$2760, d3
  39A72  jsr      poe_dma_na_fila(pc)
loc_39A76:
  39A76  clr.w    $7c(a0)
  39A7A  jsr      rotina_39C52(pc)
loc_39A7E:
  39A7E  jmp      avanca_animacao.l

rotina_39A84:
  39A84  move.w   #$2, $0(a0)
  39A8A  move.w   #$fff0, $40(a0)
  39A90  move.w   #$50, $44(a0)
  39A96  move.w   #$0, $38(a0)
  39A9C  move.w   #$0, $3c(a0)
  39AA2  move.w   #$13c, $a(a0)
  39AA8  move.w   #$ae, $c(a0)
  39AAE  move.w   #$0, $e(a0)
  39AB4  move.w   #$ffff, $10(a0)
  39ABA  bset.b   #$1, $1e(a0)
  39AC0  bset.b   #$4, $1e(a0)
  39AC6  bset.b   #$2, $1e(a0)
  39ACC  bset.b   #$7, $5a(a0)
  39AD2  move.l   #$18000, $74(a0)
  39ADA  rts

obj_AE_papel_AE:
  39ADC  tst.b    $ff8814.l
  39AE2  bne.b    loc_39B28
  39AE4  cmpi.b   #$1, $ff8815.l
  39AEC  beq.b    loc_39B0A
  39AEE  cmpi.b   #$2, $ff8815.l
  39AF6  beq.b    loc_39B14
  39AF8  cmpi.b   #$3, $ff8815.l
  39B00  beq.b    loc_39B1E
  39B02  clr.w    $78(a0)
  39B06  bra.w    loc_39B68
loc_39B0A:
  39B0A  move.w   #$fffa, $78(a0)
  39B10  bra.w    loc_39B68
loc_39B14:
  39B14  move.w   #$fff9, $78(a0)
  39B1A  bra.w    loc_39B68
loc_39B1E:
  39B1E  move.w   #$fff8, $78(a0)
  39B24  bra.w    loc_39B68
loc_39B28:
  39B28  cmpi.b   #$1, $ff8815.l
  39B30  beq.b    loc_39B4E
  39B32  cmpi.b   #$2, $ff8815.l
  39B3A  beq.b    loc_39B58
  39B3C  cmpi.b   #$3, $ff8815.l
  39B44  beq.b    loc_39B62
  39B46  clr.w    $78(a0)
  39B4A  bra.w    loc_39B68
loc_39B4E:
  39B4E  move.w   #$6, $78(a0)
  39B54  bra.w    loc_39B68
loc_39B58:
  39B58  move.w   #$7, $78(a0)
  39B5E  bra.w    loc_39B68
loc_39B62:
  39B62  move.w   #$8, $78(a0)
loc_39B68:
  39B68  move.l   #$2000, $48(a0)
  39B70  move.l   #$fffff800, $4c(a0)
  39B78  moveq    #$0, d0
  39B7A  move.w   $78(a0), d0
  39B7E  swap     d0
  39B80  cmp.l    $70(a0), d0
  39B84  bgt.b    loc_39B94
  39B86  blt.b    loc_39BA2
  39B88  clr.l    $70(a0)
  39B8C  move.w   $78(a0), $70(a0)
  39B92  bra.b    loc_39BAE
loc_39B94:
  39B94  move.l   $70(a0), d0
  39B98  add.l    $48(a0), d0
  39B9C  move.l   d0, $70(a0)
  39BA0  bra.b    loc_39BAE
loc_39BA2:
  39BA2  move.l   $70(a0), d0
  39BA6  sub.l    $48(a0), d0
  39BAA  move.l   d0, $70(a0)
loc_39BAE:
  39BAE  move.l   $74(a0), d0
  39BB2  add.l    $4c(a0), d0
  39BB6  move.l   d0, $74(a0)
  39BBA  cmpi.l   #$fffe0000, $74(a0)
  39BC2  bge.b    loc_39BCC
  39BC4  move.l   #$fffe0000, $74(a0)
loc_39BCC:
  39BCC  move.l   $70(a0), $50(a0)
  39BD2  move.l   $74(a0), $54(a0)
  39BD8  move.w   $70(a0), d1
  39BDC  bpl.b    loc_39BE0
  39BDE  neg.w    d1
loc_39BE0:
  39BE0  lsl.w    #$3, d1
  39BE2  move.w   #$18, d0
  39BE6  sub.w    d1, d0
  39BE8  cmpi.w   #$18, d0
  39BEC  beq.b    loc_39C44
  39BEE  addq.w   #$1, $7c(a0)
  39BF2  cmp.w    $7c(a0), d0
  39BF6  ble.b    loc_39BFE
  39BF8  jsr      rotina_39C52(pc)
  39BFC  bra.b    loc_39C4C
loc_39BFE:
  39BFE  tst.w    $70(a0)
  39C02  bpl.b    loc_39C16
  39C04  addq.w   #$1, $7e(a0)
  39C08  cmpi.w   #$4, $7e(a0)
  39C0E  bne.b    loc_39C22
  39C10  clr.w    $7e(a0)
  39C14  bra.b    loc_39C22
loc_39C16:
  39C16  subq.w   #$1, $7e(a0)
  39C1A  bpl.b    loc_39C22
  39C1C  move.w   #$3, $7e(a0)
loc_39C22:
  39C22  move.l   #$2e0000, d1
  39C28  add.w    $2e0016.l, d1
  39C2E  moveq    #$0, d2
  39C30  move.w   $7e(a0), d2
  39C34  lsl.w    #$6, d2
  39C36  add.w    d2, d1
  39C38  moveq    #$40, d0
  39C3A  move.l   #$2780, d3
  39C40  jsr      poe_dma_na_fila(pc)
loc_39C44:
  39C44  clr.w    $7c(a0)
  39C48  jsr      rotina_39C52(pc)
loc_39C4C:
  39C4C  jmp      avanca_animacao.l

rotina_39C52:
  39C52  cmpi.w   #$ae, $c(a0)
  39C58  beq.b    loc_39C62
  39C5A  cmpi.w   #$6dc, $40(a0)
  39C60  bge.b    loc_39C94
loc_39C62:
  39C62  move.w   $40(a0), d0
  39C66  sub.w    $f710.w, d0
  39C6A  cmpi.w   #$fff0, $44(a0)
  39C70  bge.b    loc_39C86
  39C72  move.w   #$50, $44(a0)
  39C78  move.l   #$18000, $74(a0)
  39C80  bclr.b   #$4, $1e(a0)
loc_39C86:
  39C86  cmpi.w   #$ffe0, d0
  39C8A  ble.b    loc_39C94
  39C8C  cmpi.w   #$160, d0
  39C90  bge.b    loc_39C94
  39C92  rts
loc_39C94:
  39C94  bclr.b   #$4, $1e(a0)
  39C9A  rts
loc_39C9C:
  39C9C  jsr      aleatorio.l
  39CA2  andi.l   #$ff, d0
  39CA8  divu.w   #$3, d0
  39CAC  swap     d0
  39CAE  cmpi.w   #$1, d0
  39CB2  beq.b    loc_39CC0
  39CB4  cmpi.w   #$2, d0
  39CB8  beq.b    loc_39CC6
  39CBA  lea.l    $eb80.w, a0
  39CBE  bra.b    loc_39CE2
loc_39CC0:
  39CC0  lea.l    $ec00.w, a0
  39CC4  bra.b    loc_39CE2
loc_39CC6:
  39CC6  cmpi.b   #$1, $ff8815.l
  39CCE  beq.b    loc_39D18
  39CD0  lea.l    $ec80.w, a0
  39CD4  move.w   #$50, $44(a0)
  39CDA  move.l   #$18000, $74(a0)
loc_39CE2:
  39CE2  bset.b   #$4, $1e(a0)
  39CE8  bne.b    loc_39D18
  39CEA  clr.l    $2(a0)
  39CEE  clr.l    $50(a0)
  39CF2  tst.b    $ff8814.l
  39CF8  bne.b    loc_39D0A
  39CFA  move.w   #$150, d0
  39CFE  add.w    $ff8880.l, d0
  39D04  move.w   d0, $40(a0)
  39D08  rts
loc_39D0A:
  39D0A  move.w   #$fff0, d0
  39D0E  add.w    $ff8880.l, d0
  39D14  move.w   d0, $40(a0)
loc_39D18:
  39D18  rts

rotina_39D1A:
  39D1A  move.w   #$2, $0(a0)
  39D20  move.w   #$30, $40(a0)
  39D26  move.w   #$c0, $44(a0)
  39D2C  move.w   #$0, $38(a0)
  39D32  move.w   #$ff80, $3c(a0)
  39D38  move.w   #$61cd, $a(a0)
  39D3E  move.w   #$b0, $c(a0)
  39D44  move.w   #$0, $e(a0)
  39D4A  move.w   #$ffff, $10(a0)
  39D50  bset.b   #$1, $1e(a0)
  39D56  bset.b   #$2, $1e(a0)
  39D5C  bset.b   #$7, $5a(a0)
  39D62  bset.b   #$7, $58(a0)
  39D68  move.w   #$4, $30(a0)
  39D6E  rts

obj_B0_coluna_B0:
  39D70  cmpi.w   #$80, $ff8890.l
  39D78  bgt.b    loc_39D82
  39D7A  bset.b   #$4, $1e(a0)
  39D80  bra.b    loc_39D88
loc_39D82:
  39D82  bclr.b   #$4, $1e(a0)
loc_39D88:
  39D88  jmp      avanca_animacao.l

rotina_39D8E:
  39D8E  move.w   #$2, $0(a0)
  39D94  move.l   $ff88a8.l, $40(a0)
  39D9C  addi.w   #$36, $40(a0)
  39DA2  move.l   #$620000, $44(a0)
  39DAA  move.w   #$0, $38(a0)
  39DB0  move.w   #$0, $3c(a0)
  39DB6  move.w   #$e1ed, $a(a0)
  39DBC  move.w   #$b2, $c(a0)
  39DC2  move.w   #$0, $e(a0)
  39DC8  move.w   #$ffff, $10(a0)
  39DCE  bset.b   #$4, $1e(a0)
  39DD4  bset.b   #$2, $1e(a0)
  39DDA  bset.b   #$7, $5a(a0)
  39DE0  rts

obj_B2_poeira_B2:
  39DE2  btst.b   #$0, $1e(a0)
  39DE8  beq.b    loc_39E00
  39DEA  move.l   $ff88a8.l, $40(a0)
  39DF2  addi.w   #$36, $40(a0)
  39DF8  move.l   #$620000, $44(a0)
loc_39E00:
  39E00  move.l   #$ffffc000, $54(a0)
  39E08  jmp      avanca_animacao.l
