; 45_fase8: Fase 8: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x42E44 a 0x44FCF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase8_monta_cena:
  42E44  moveq    #$0, d0
  42E46  move.w   $fb02.w, d0
  42E4A  lsl.w    #$2, d0
  42E4C  jmp      $42e52(pc, d0.w)
  42E50  dc       4e71
loc_42E52:
  42E52  bra.w    loc_42E72
loc_42E56:
  42E56  bra.w    loc_43296
loc_42E5A:
  42E5A  bra.w    loc_43498
loc_42E5E:
  42E5E  bra.w    loc_43666
loc_42E62:
  42E62  bra.w    loc_43666
loc_42E66:
  42E66  bra.w    loc_43666
loc_42E6A:
  42E6A  bra.w    loc_43666
loc_42E6E:
  42E6E  bra.w    loc_43666
loc_42E72:
  42E72  lea.l    $eb80.w, a0
  42E76  move.w   #$80, $40(a0)
  42E7C  jsr      rotina_44492(pc)
  42E80  lea.l    $ec00.w, a0
  42E84  move.w   #$180, $40(a0)
  42E8A  jsr      rotina_44492(pc)
  42E8E  lea.l    $ec80.w, a1
  42E92  jsr      rotina_444FA(pc)
  42E96  lea.l    $ed00.w, a0
  42E9A  jsr      rotina_448DC(pc)
  42E9E  move.l   #$0, $ff8e00.l
  42EA8  move.l   #$0, $ff9200.l
  42EB2  jsr      atualiza_rolagem.l
  42EB8  move.w   #$8b02, $c00004.l
  42EC0  move.b   #$1, $ff8800.l
  42EC8  move.b   #$0, $ff8801.l
  42ED0  move.b   #$1, $ff8819.l
  42ED8  move.b   #$1, $ff8820.l
  42EE0  lea.l    $2d3cc0.l, a1
  42EE6  adda.w   $2d3ccc.l, a1
  42EEC  lea.l    $fa20.w, a2
  42EF0  jsr      copia_96_bytes.l
  42EF6  move.b   #$1, $f500.w
  42EFC  lea.l    $2d3cc0.l, a5
  42F02  adda.w   $2d3cce.l, a5
  42F08  jsr      lista_de_tiles.l
  42F0E  move.l   #$2e0000, d1
  42F14  add.w    $2e0028.l, d1
  42F1A  move.l   #$100, d0
  42F20  move.l   #$1bc0, d3
  42F26  jsr      poe_dma_na_fila.l
  42F2C  move.l   #$2e0000, d1
  42F32  add.w    $2e0030.l, d1
  42F38  move.l   #$180, d0
  42F3E  move.l   #$1cc0, d3
  42F44  jsr      poe_dma_na_fila.l
  42F4A  move.l   #$2e0000, d1
  42F50  add.w    $2e002c.l, d1
  42F56  move.l   #$100, d0
  42F5C  move.l   #$5c80, d3
  42F62  jsr      poe_dma_na_fila.l
  42F68  lea.l    $2d3cc0.l, a5
  42F6E  adda.w   $2d3cd0.l, a5
  42F74  jsr      lista_de_mapas.l
  42F7A  lea.l    $4327c(pc), a1
  42F7E  jsr      rotina_32F34.l
  42F84  lea.l    $ff2030.l, a1
  42F8A  lea.l    $ff3000.l, a2
  42F90  moveq    #$b, d0
loc_42F92:
  42F92  move.l   (a1)+, (a2)+
  42F94  move.l   (a1)+, (a2)+
  42F96  move.l   (a1)+, (a2)+
  42F98  move.l   (a1)+, (a2)+
  42F9A  adda.w   #$30, a1
  42F9E  dbra     d0, loc_42F92
  42FA2  lea.l    $ff2830.l, a1
  42FA8  lea.l    $ff3800.l, a2
  42FAE  moveq    #$10, d0
loc_42FB0:
  42FB0  move.l   (a1)+, (a2)+
  42FB2  move.l   (a1)+, (a2)+
  42FB4  move.l   (a1)+, (a2)+
  42FB6  move.w   (a1)+, (a2)+
  42FB8  adda.w   #$30, a1
  42FBC  dbra     d0, loc_42FB0
  42FC0  lea.l    $4324a(pc), a5
  42FC4  jsr      lista_mapas_para_vram.l
  42FCA  move.w   #$e52c, d0
  42FCE  movea.l  #$2e0000, a1
  42FD4  adda.w   $2e002a.l, a1
  42FDA  moveq    #$0, d2
  42FDC  move.w   #$60de, d2
  42FE0  swap     d2
  42FE2  move.w   #$1, d2
  42FE6  moveq    #$3, d3
  42FE8  jsr      mapa_da_ram_para_vram.l
  42FEE  addq.w   #$4, d0
  42FF0  jsr      mapa_da_ram_para_vram.l
  42FF6  addq.w   #$4, d0
  42FF8  jsr      mapa_da_ram_para_vram.l
  42FFE  addq.w   #$4, d0
  43000  jsr      mapa_da_ram_para_vram.l
  43006  addq.w   #$4, d0
  43008  jsr      mapa_da_ram_para_vram.l
  4300E  addq.w   #$4, d0
  43010  jsr      mapa_da_ram_para_vram.l
  43016  addq.w   #$4, d0
  43018  jsr      mapa_da_ram_para_vram.l
  4301E  addq.w   #$4, d0
  43020  jsr      mapa_da_ram_para_vram.l
  43026  addq.w   #$4, d0
  43028  jsr      mapa_da_ram_para_vram.l
  4302E  addq.w   #$4, d0
  43030  jsr      mapa_da_ram_para_vram.l
  43036  move.w   #$e52a, d0
  4303A  jsr      rotina_32210.l
  43040  move.w   #$60df, $c00000.l
  43048  move.w   #$e6a8, d0
  4304C  jsr      rotina_32210.l
  43052  move.w   #$60e4, $c00000.l
  4305A  move.w   #$e6aa, d0
  4305E  jsr      rotina_32210.l
  43064  move.w   #$60e5, $c00000.l
  4306C  move.w   #$e554, d0
  43070  jsr      rotina_32210.l
  43076  move.w   #$60de, $c00000.l
  4307E  move.w   #$e5d4, d0
  43082  jsr      rotina_32210.l
  43088  move.w   #$60e0, $c00000.l
  43090  move.w   #$e654, d0
  43094  jsr      rotina_32210.l
  4309A  move.w   #$60e2, $c00000.l
  430A2  move.w   #$e6d4, d0
  430A6  jsr      rotina_32210.l
  430AC  move.w   #$60e4, $c00000.l
  430B4  move.w   #$e556, d0
  430B8  jsr      rotina_32210.l
  430BE  move.w   #$60df, $c00000.l
  430C6  move.w   #$e558, d0
  430CA  jsr      rotina_32210.l
  430D0  move.w   #$60de, $c00000.l
  430D8  move.w   #$e55a, d0
  430DC  jsr      rotina_32210.l
  430E2  move.w   #$60df, $c00000.l
  430EA  move.w   #$e55c, d0
  430EE  jsr      rotina_32210.l
  430F4  move.w   #$60de, $c00000.l
  430FC  move.w   #$e55e, d0
  43100  jsr      rotina_32210.l
  43106  move.w   #$60df, $c00000.l
  4310E  move.w   #$e560, d0
  43112  jsr      rotina_32210.l
  43118  move.w   #$60de, $c00000.l
  43120  move.w   #$e656, d0
  43124  jsr      rotina_32210.l
  4312A  move.w   #$60e3, $c00000.l
  43132  move.w   #$e6d6, d0
  43136  jsr      rotina_32210.l
  4313C  move.w   #$60e5, $c00000.l
  43144  move.w   #$e6d8, d0
  43148  jsr      rotina_32210.l
  4314E  move.w   #$60e4, $c00000.l
  43156  move.w   #$e6da, d0
  4315A  jsr      rotina_32210.l
  43160  move.w   #$60e5, $c00000.l
  43168  movea.l  #$2e0000, a5
  4316E  adda.w   $2e002e.l, a5
  43174  move.w   (a5)+, d0
  43176  addi.w   #$2e4, d0
  4317A  move.w   d0, $ff18a4.l
  43180  move.w   (a5)+, d0
  43182  addi.w   #$2e4, d0
  43186  move.w   d0, $ff18a6.l
  4318C  move.w   (a5)+, d0
  4318E  addi.w   #$2e4, d0
  43192  move.w   d0, $ff18bc.l
  43198  move.w   (a5)+, d0
  4319A  addi.w   #$2e4, d0
  4319E  move.w   d0, $ff18be.l
  431A4  move.w   (a5)+, d0
  431A6  addi.w   #$2e4, d0
  431AA  move.w   d0, $ff18d4.l
  431B0  move.w   (a5)+, d0
  431B2  addi.w   #$2e4, d0
  431B6  move.w   d0, $ff18d6.l
  431BC  move.w   (a5)+, d0
  431BE  addi.w   #$2e4, d0
  431C2  move.w   d0, $ff18ec.l
  431C8  move.w   (a5)+, d0
  431CA  addi.w   #$2e4, d0
  431CE  move.w   d0, $ff18ee.l
  431D4  move.w   #$e440, d0
  431D8  movea.l  #$2d3cc0, a1
  431DE  adda.w   $2d3cd2.l, a1
  431E4  moveq    #$0, d2
  431E6  move.w   #$60d0, d2
  431EA  swap     d2
  431EC  move.w   #$3, d2
  431F0  moveq    #$1, d3
  431F2  jsr      mapa_da_ram_para_vram.l
  431F8  move.w   #$e540, d0
  431FC  movea.l  #$2e0000, a1
  43202  adda.w   $2e0032.l, a1
  43208  moveq    #$0, d2
  4320A  move.w   #$60e6, d2
  4320E  swap     d2
  43210  move.w   #$3, d2
  43214  moveq    #$2, d3
  43216  jsr      mapa_da_ram_para_vram.l
  4321C  move.w   #$2, $ff8858.l
  43224  move.l   $ff8890.l, $f710.w
  4322C  move.l   $ff8894.l, $f718.w
  43234  move.l   #$80000, $ff8898.l
  4323E  move.l   #$800, $ff8888.l
  43248  rts
  4324A  dc       0003 e000 001f 000d 6000 00ff 0800 e040 001f 000d 6000 00ff 1000 c000 001f 001f
  4326A  dc       4000 00ff 0000 c040 001f 001f 4000 00ff 0000 0001 00ff 2000 2000 0000 0000 0000
  4328A  dc       00ff 2800 2000 4000 0000 0000
loc_43296:
  43296  clr.l    $ff8e00.l
  4329C  clr.l    $ff9200.l
  432A2  jsr      atualiza_rolagem.l
  432A8  move.w   #$10, $ff885e.l
  432B0  move.w   #$8b02, $c00004.l
  432B8  move.b   #$1, $ff8800.l
  432C0  move.b   #$0, $ff8801.l
  432C8  move.b   #$1, $ff8819.l
  432D0  lea.l    $2d3cc0.l, a1
  432D6  adda.w   $2d3cc0.l, a1
  432DC  lea.l    $fa40.w, a2
  432E0  jsr      rotina_02130.l
  432E6  move.b   #$1, $f500.w
  432EC  lea.l    $2d3cc0.l, a5
  432F2  adda.w   $2d3cc2.l, a5
  432F8  jsr      lista_de_tiles.l
  432FE  move.l   #$2e0000, d1
  43304  add.w    $2e0022.l, d1
  4330A  move.l   #$c0, d0
  43310  move.l   #$2dc0, d3
  43316  jsr      poe_dma_na_fila.l
  4331C  move.l   #$2e0000, d1
  43322  add.w    $2e0024.l, d1
  43328  move.l   #$c0, d0
  4332E  move.l   #$2e80, d3
  43334  jsr      poe_dma_na_fila.l
  4333A  lea.l    $2d3cc0.l, a5
  43340  adda.w   $2d3cc4.l, a5
  43346  jsr      lista_de_mapas.l
  4334C  lea.l    $2e0000.l, a5
  43352  adda.w   $2e0026.l, a5
  43358  jsr      rotina_32E16.l
  4335E  lea.l    $43458(pc), a1
  43362  lea.l    $ff8a00.l, a2
  43368  jsr      copia_32_bytes.l
  4336E  lea.l    $43478(pc), a1
  43372  lea.l    $ff8c00.l, a2
  43378  jsr      copia_32_bytes.l
  4337E  move.w   $ff8880.l, d6
  43384  move.w   $ff8884.l, d7
  4338A  move.w   #$e000, d0
  4338E  lea.l    $ff8a00.l, a6
  43394  jsr      rotina_32E60.l
  4339A  move.w   $ff8890.l, d6
  433A0  move.w   $ff8894.l, d7
  433A6  move.w   #$c000, d0
  433AA  lea.l    $ff8c00.l, a6
  433B0  jsr      rotina_32E60.l
  433B6  move.w   #$e800, d0
  433BA  movea.l  #$2d3cc0, a1
  433C0  adda.w   $2d3cc6.l, a1
  433C6  moveq    #$0, d2
  433C8  move.w   #$414b, d2
  433CC  swap     d2
  433CE  move.w   #$1f, d2
  433D2  moveq    #$3, d3
  433D4  jsr      mapa_da_ram_para_vram.l
  433DA  move.w   #$e840, d0
  433DE  movea.l  #$2d3cc0, a1
  433E4  adda.w   $2d3cc8.l, a1
  433EA  moveq    #$0, d2
  433EC  move.w   #$414b, d2
  433F0  swap     d2
  433F2  move.w   #$1f, d2
  433F6  moveq    #$3, d3
  433F8  jsr      mapa_da_ram_para_vram.l
  433FE  move.w   #$eaca, d0
  43402  movea.l  #$2d3cc0, a1
  43408  adda.w   $2d3cca.l, a1
  4340E  moveq    #$0, d2
  43410  move.w   #$e164, d2
  43414  swap     d2
  43416  move.w   #$4, d2
  4341A  moveq    #$8, d3
  4341C  jsr      mapa_da_ram_para_vram.l
  43422  move.w   #$e8a6, d0
  43426  movea.l  #$2e0000, a1
  4342C  adda.w   $2e0020.l, a1
  43432  moveq    #$0, d2
  43434  move.w   #$4174, d2
  43438  swap     d2
  4343A  move.w   #$5, d2
  4343E  moveq    #$0, d3
  43440  jsr      mapa_da_ram_para_vram.l
  43446  move.l   $ff8890.l, $f710.w
  4344E  move.l   $ff8894.l, $f718.w
  43456  rts
  43458  dc       4000 4800 5000 5800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  43478  dc       0000 0800 1000 1800 2000 2800 3000 3800 0000 0800 1000 1800 2000 2800 3000 3800
loc_43498:
  43498  move.l   #$0, $ff8e00.l
  434A2  move.l   #$0, $ff9200.l
  434AC  jsr      atualiza_rolagem.l
  434B2  move.w   #$8b02, $c00004.l
  434BA  move.b   #$1, $ff8800.l
  434C2  move.b   #$0, $ff8801.l
  434CA  move.b   #$1, $ff8819.l
  434D2  lea.l    $2db3e0.l, a1
  434D8  adda.w   $2db3e0.l, a1
  434DE  lea.l    $fa40.w, a2
  434E2  jsr      rotina_02130.l
  434E8  move.b   #$1, $f500.w
  434EE  move.w   #$a84, $fa00.w
  434F4  lea.l    $2db3e0.l, a5
  434FA  adda.w   $2db3e4.l, a5
  43500  jsr      lista_de_tiles.l
  43506  lea.l    $2db3e0.l, a5
  4350C  adda.w   $2db3e6.l, a5
  43512  jsr      lista_de_mapas.l
  43518  lea.l    $ff3800.l, a1
  4351E  moveq    #$0, d1
  43520  jsr      zera_128_bytes.l
  43526  jsr      zera_128_bytes.l
  4352C  jsr      zera_128_bytes.l
  43532  jsr      zera_128_bytes.l
  43538  jsr      zera_128_bytes.l
  4353E  jsr      zera_128_bytes.l
  43544  jsr      zera_128_bytes.l
  4354A  jsr      zera_128_bytes.l
  43550  jsr      zera_128_bytes.l
  43556  jsr      zera_128_bytes.l
  4355C  jsr      zera_128_bytes.l
  43562  jsr      zera_128_bytes.l
  43568  jsr      zera_128_bytes.l
  4356E  jsr      zera_128_bytes.l
  43574  jsr      zera_128_bytes.l
  4357A  jsr      zera_128_bytes.l
  43580  move.l   #$80008000, d0
  43586  lea.l    $ff2500.l, a1
  4358C  move.l   #$bf, d1
loc_43592:
  43592  or.l     d0, (a1)+
  43594  dbra     d1, loc_43592
  43598  lea.l    $ff2d00.l, a1
  4359E  move.l   #$bf, d1
loc_435A4:
  435A4  or.l     d0, (a1)+
  435A6  dbra     d1, loc_435A4
  435AA  lea.l    $ff3500.l, a1
  435B0  move.l   #$bf, d1
loc_435B6:
  435B6  or.l     d0, (a1)+
  435B8  dbra     d1, loc_435B6
  435BC  lea.l    $43626(pc), a1
  435C0  lea.l    $ff8a00.l, a2
  435C6  jsr      copia_32_bytes.l
  435CC  lea.l    $43646(pc), a1
  435D0  lea.l    $ff8c00.l, a2
  435D6  jsr      copia_32_bytes.l
  435DC  move.w   $ff8880.l, d6
  435E2  move.w   $ff8884.l, d7
  435E8  move.w   #$e000, d0
  435EC  lea.l    $ff8a00.l, a6
  435F2  jsr      rotina_32E60.l
  435F8  move.w   $ff8890.l, d6
  435FE  move.w   $ff8894.l, d7
  43604  move.w   #$c000, d0
  43608  lea.l    $ff8c00.l, a6
  4360E  jsr      rotina_32E60.l
  43614  move.l   $ff8890.l, $f710.w
  4361C  move.l   $ff8894.l, $f718.w
  43624  rts
  43626  dc       0000 0800 1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  43646  dc       2000 2800 3000 3800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_43666:
  43666  move.l   #$0, $ff8e00.l
  43670  move.l   #$0, $ff9200.l
  4367A  jsr      atualiza_rolagem.l
  43680  move.w   #$8b02, $c00004.l
  43688  move.b   #$1, $ff8800.l
  43690  move.b   #$0, $ff8801.l
  43698  move.b   #$1, $ff8819.l
  436A0  lea.l    $2db3e0.l, a1
  436A6  adda.w   $2db3e2.l, a1
  436AC  lea.l    $fa40.w, a2
  436B0  jsr      rotina_02130.l
  436B6  move.b   #$1, $f500.w
  436BC  lea.l    $fa00.w, a1
  436C0  lea.l    $fa80.w, a2
  436C4  jsr      rotina_02130.l
  436CA  lea.l    $2db3e0.l, a5
  436D0  adda.w   $2db3e8.l, a5
  436D6  jsr      lista_de_tiles.l
  436DC  move.l   #$2e7118, d1
  436E2  add.w    $2e711a.l, d1
  436E8  move.l   #$300, d0
  436EE  move.l   #$3d60, d3
  436F4  jsr      poe_dma_na_fila.l
  436FA  move.l   #$2e7118, d1
  43700  add.w    $2e711c.l, d1
  43706  move.l   #$3c0, d0
  4370C  move.l   #$4060, d3
  43712  jsr      poe_dma_na_fila.l
  43718  move.l   #$2e7118, d1
  4371E  add.w    $2e711e.l, d1
  43724  move.l   #$320, d0
  4372A  move.l   #$4420, d3
  43730  jsr      poe_dma_na_fila.l
  43736  move.l   #$2e7118, d1
  4373C  add.w    $2e7120.l, d1
  43742  move.l   #$1e0, d0
  43748  move.l   #$4740, d3
  4374E  jsr      poe_dma_na_fila.l
  43754  move.l   #$2e7118, d1
  4375A  add.w    $2e7122.l, d1
  43760  move.l   #$280, d0
  43766  move.l   #$4920, d3
  4376C  jsr      poe_dma_na_fila.l
  43772  move.l   #$2e7118, d1
  43778  add.w    $2e7124.l, d1
  4377E  move.l   #$180, d0
  43784  move.l   #$2ee0, d3
  4378A  jsr      poe_dma_na_fila.l
  43790  lea.l    $2db3e0.l, a5
  43796  adda.w   $2db3ea.l, a5
  4379C  jsr      lista_de_mapas.l
  437A2  lea.l    $2e7118.l, a5
  437A8  adda.w   $2e7118.l, a5
  437AE  jsr      rotina_32E16.l
  437B4  jsr      rotina_443DE(pc)
  437B8  move.l   #$80008000, d0
  437BE  lea.l    $ff1500.l, a1
  437C4  move.l   #$bf, d1
loc_437CA:
  437CA  or.l     d0, (a1)+
  437CC  dbra     d1, loc_437CA
  437D0  lea.l    $ff1d00.l, a1
  437D6  move.l   #$bf, d1
loc_437DC:
  437DC  or.l     d0, (a1)+
  437DE  dbra     d1, loc_437DC
  437E2  lea.l    $438c8(pc), a1
  437E6  lea.l    $ff8a00.l, a2
  437EC  jsr      copia_32_bytes.l
  437F2  lea.l    $438e8(pc), a1
  437F6  lea.l    $ff8c00.l, a2
  437FC  jsr      copia_32_bytes.l
  43802  move.w   $ff8880.l, d6
  43808  move.w   $ff8884.l, d7
  4380E  move.w   #$e000, d0
  43812  lea.l    $ff8a00.l, a6
  43818  jsr      rotina_32E60.l
  4381E  move.w   $ff8890.l, d6
  43824  move.w   $ff8894.l, d7
  4382A  move.w   #$c000, d0
  4382E  lea.l    $ff8c00.l, a6
  43834  jsr      rotina_32E60.l
  4383A  movea.l  #$2e7118, a1
  43840  adda.w   $2e7126.l, a1
  43846  moveq    #$0, d2
  43848  move.w   #$4177, d2
  4384C  swap     d2
  4384E  move.w   #$3, d2
  43852  moveq    #$2, d3
  43854  move.w   #$e1b4, d0
  43858  jsr      mapa_da_ram_para_vram.l
  4385E  move.w   #$e1bc, d0
  43862  jsr      mapa_da_ram_para_vram.l
  43868  move.w   #$e1c4, d0
  4386C  jsr      mapa_da_ram_para_vram.l
  43872  move.w   #$e334, d0
  43876  jsr      mapa_da_ram_para_vram.l
  4387C  move.w   #$e33c, d0
  43880  jsr      mapa_da_ram_para_vram.l
  43886  move.w   #$e344, d0
  4388A  jsr      mapa_da_ram_para_vram.l
  43890  move.w   #$e4b4, d0
  43894  jsr      mapa_da_ram_para_vram.l
  4389A  move.w   #$e4bc, d0
  4389E  jsr      mapa_da_ram_para_vram.l
  438A4  move.w   #$e4c4, d0
  438A8  jsr      mapa_da_ram_para_vram.l
  438AE  move.l   $ff8890.l, $f710.w
  438B6  move.l   $ff8894.l, $f718.w
  438BE  move.w   #$9, $ff884a.l
  438C6  rts
  438C8  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  438E8  dc       1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

fase8_laco:
  43908  moveq    #$0, d0
  4390A  move.w   $fb02.w, d0
  4390E  lsl.w    #$2, d0
  43910  jmp      $43916(pc, d0.w)
  43914  dc       4e71
loc_43916:
  43916  bra.w    loc_43936
loc_4391A:
  4391A  bra.w    loc_439EE
loc_4391E:
  4391E  bra.w    loc_43B4E
loc_43922:
  43922  bra.w    loc_43BE2
loc_43926:
  43926  bra.w    loc_43BE2
loc_4392A:
  4392A  bra.w    loc_43BE2
loc_4392E:
  4392E  bra.w    loc_43BE2
loc_43932:
  43932  bra.w    loc_43BE2
loc_43936:
  43936  move.b   #$1, $ff881e.l
  4393E  jsr      rotina_32FAC.l
  43944  clr.l    $ff888c.l
  4394A  clr.l    $ff889c.l
  43950  cmpi.w   #$c0, $ff8880.l
  43958  bne.b    loc_43960
  4395A  clr.l    $ff8888.l
loc_43960:
  43960  move.l   $ff8888.l, d0
  43966  add.l    d0, $ff8880.l
  4396C  move.w   $ff8880.l, d0
  43972  neg.w    d0
  43974  move.w   d0, $ff8e02.l
  4397A  move.l   $ff8898.l, d0
  43980  add.l    d0, $ff8890.l
  43986  move.w   $ff8890.l, d0
  4398C  neg.w    d0
  4398E  move.w   d0, $ff8e00.l
  43994  move.w   $ff8e00.l, d0
  4399A  lea.l    $ff8e00.l, a1
  439A0  moveq    #$1f, d1
loc_439A2:
  439A2  move.w   d0, (a1)
  439A4  adda.w   #$20, a1
  439A8  dbra     d1, loc_439A2
  439AC  move.w   $ff8e02.l, d0
  439B2  lea.l    $ff8e02.l, a1
  439B8  moveq    #$d, d1
loc_439BA:
  439BA  move.w   d0, (a1)
  439BC  adda.w   #$20, a1
  439C0  dbra     d1, loc_439BA
  439C4  jsr      rotina_43D3A(pc)
  439C8  jsr      rotina_43DCC(pc)
  439CC  jsr      rotina_339AE.l
  439D2  move.l   $ff8890.l, $f710.w
  439DA  move.l   $ff8894.l, $f718.w
  439E2  move.l   $ff8898.l, $ff88dc.l
  439EC  rts
loc_439EE:
  439EE  clr.b    $ff881e.l
  439F4  jsr      rotina_32FAC.l
  439FA  clr.l    $ff8888.l
  43A00  clr.l    $ff888c.l
  43A06  clr.l    $ff8898.l
  43A0C  clr.l    $ff889c.l
  43A12  jsr      rotina_33B58.l
  43A18  move.l   $f70c.w, $ff8898.l
  43A20  move.l   $f714.w, $ff889c.l
  43A28  clr.l    $f70c.w
  43A2C  clr.l    $f714.w
  43A30  move.l   $ff8898.l, d0
  43A36  asr.l    #$1, d0
  43A38  move.l   d0, $ff8888.l
  43A3E  clr.l    $ff888c.l
  43A44  clr.l    $ff889c.l
  43A4A  lea.l    $ff8890.l, a1
  43A50  lea.l    $ff8898.l, a2
  43A56  jsr      rotina_33C9A.l
  43A5C  jsr      rotina_32852.l
  43A62  jsr      rotina_32AB0.l
  43A68  jsr      rotina_43E30(pc)
  43A6C  jsr      rotina_43E96(pc)
  43A70  jsr      atualiza_rolagem.l
  43A76  move.l   $ff8888.l, d0
  43A7C  beq.b    loc_43AB4
  43A7E  addi.l   #$2000, d0
  43A84  sub.l    d0, $ff88a4.l
  43A8A  addi.l   #$2000, d0
  43A90  sub.l    d0, $ff88a8.l
  43A96  addi.l   #$2000, d0
  43A9C  sub.l    d0, $ff88ac.l
  43AA2  move.l   $ff8898.l, d0
  43AA8  addi.l   #$8000, d0
  43AAE  sub.l    d0, $ff88b0.l
loc_43AB4:
  43AB4  move.w   $ff88a4.l, $ff9002.l
  43ABE  move.w   $ff88a8.l, $ff9022.l
  43AC8  move.w   $ff88ac.l, $ff9042.l
  43AD2  move.w   $ff88b0.l, $ff9082.l
  43ADC  move.w   $ff88b0.l, $ff90a2.l
  43AE6  move.w   $ff88b0.l, $ff90c2.l
  43AF0  move.w   $ff88b0.l, $ff90e2.l
  43AFA  move.w   $ff88b0.l, $ff9102.l
  43B04  move.w   $ff88b0.l, $ff9122.l
  43B0E  move.w   $ff88b0.l, $ff9142.l
  43B18  move.w   $ff88b0.l, $ff9162.l
  43B22  move.w   $ff88b0.l, $ff9182.l
  43B2C  move.w   $ff88b0.l, $ff91a2.l
  43B36  jsr      rotina_339AE.l
  43B3C  move.l   $ff8890.l, $f710.w
  43B44  move.l   $ff8894.l, $f718.w
  43B4C  rts
loc_43B4E:
  43B4E  clr.b    $ff881e.l
  43B54  jsr      rotina_32FAC.l
  43B5A  clr.l    $ff8888.l
  43B60  clr.l    $ff888c.l
  43B66  clr.l    $ff8898.l
  43B6C  clr.l    $ff889c.l
  43B72  jsr      rotina_33B58.l
  43B78  move.l   $f70c.w, $ff8888.l
  43B80  move.l   $f714.w, $ff888c.l
  43B88  clr.l    $f70c.w
  43B8C  clr.l    $f714.w
  43B90  move.l   $ff8888.l, $ff8898.l
  43B9A  clr.l    $ff888c.l
  43BA0  clr.l    $ff889c.l
  43BA6  lea.l    $ff8880.l, a1
  43BAC  lea.l    $ff8888.l, a2
  43BB2  jsr      rotina_33CEC.l
  43BB8  jsr      rotina_32852.l
  43BBE  jsr      rotina_32AB0.l
  43BC4  jsr      atualiza_rolagem.l
  43BCA  jsr      rotina_339AE.l
  43BD0  move.l   $ff8890.l, $f710.w
  43BD8  move.l   $ff8894.l, $f718.w
  43BE0  rts
loc_43BE2:
  43BE2  clr.b    $ff881e.l
  43BE8  jsr      rotina_32FAC.l
  43BEE  clr.l    $ff8888.l
  43BF4  clr.l    $ff888c.l
  43BFA  clr.l    $ff8898.l
  43C00  clr.l    $ff889c.l
  43C06  jsr      rotina_33B58.l
  43C0C  move.l   $f70c.w, $ff8888.l
  43C14  move.l   $f714.w, $ff888c.l
  43C1C  clr.l    $f70c.w
  43C20  clr.l    $f714.w
  43C24  move.l   $ff8888.l, $ff8898.l
  43C2E  clr.l    $ff888c.l
  43C34  clr.l    $ff889c.l
  43C3A  lea.l    $ff8880.l, a1
  43C40  lea.l    $ff8888.l, a2
  43C46  jsr      rotina_33CEC.l
  43C4C  tst.b    $ff8814.l
  43C52  beq.b    loc_43C5E
  43C54  clr.b    $ff8814.l
  43C5A  jsr      rotina_44414(pc)
loc_43C5E:
  43C5E  jsr      rotina_32852.l
  43C64  jsr      rotina_32AB0.l
  43C6A  jsr      atualiza_rolagem.l
loc_43C70:
  43C70  jsr      rotina_43EFC(pc)
  43C74  jsr      rotina_44064(pc)
  43C78  jsr      rotina_44280(pc)
  43C7C  jsr      rotina_4445A(pc)
  43C80  cmpi.b   #$1, $ff8815.l
  43C88  bne.b    loc_43CC2
  43C8A  move.w   #$e400, d0
  43C8E  movea.l  #$2db3e0, a1
  43C94  adda.w   $2db3ec.l, a1
  43C9A  moveq    #$0, d2
  43C9C  move.w   #$4141, d2
  43CA0  swap     d2
  43CA2  move.w   #$8, d2
  43CA6  moveq    #$17, d3
  43CA8  jsr      mapa_da_ram_para_vram.l
  43CAE  lea.l    $eb80.w, a0
  43CB2  jsr      rotina_44550(pc)
  43CB6  move.l   #$f7f0345, d0
  43CBC  jsr      som_poe_na_fila.l
loc_43CC2:
  43CC2  cmpi.w   #$9, $ff884a.l
  43CCA  bne.b    loc_43CE4
  43CCC  tst.w    $ff886c.l
  43CD2  bne.b    loc_43CE4
  43CD4  tst.b    $ff881e.l
  43CDA  beq.b    loc_43CE4
  43CDC  move.w   #$4, $ff886c.l
loc_43CE4:
  43CE4  move.w   #$25d, $ff8870.l
  43CEC  move.w   $ff8890.l, $ff8872.l
  43CF6  move.w   $ff8894.l, $ff8874.l
  43D00  move.w   #$c000, $ff8876.l
  43D08  move.l   #$ff8c00, $ff88d4.l
  43D12  move.l   #$ff5800, $ff88d8.l
  43D1C  jsr      dialogo.l
  43D22  jsr      rotina_339AE.l
  43D28  move.l   $ff8890.l, $f710.w
  43D30  move.l   $ff8894.l, $f718.w
  43D38  rts

rotina_43D3A:
  43D3A  tst.b    $ff8804.l
  43D40  beq.w    loc_43D5C
loc_43D44:
  43D44  addq.b   #$1, $ff8804.l
  43D4A  cmpi.b   #$4, $ff8804.l
  43D52  bne.b    loc_43D5A
  43D54  clr.b    $ff8804.l
loc_43D5A:
  43D5A  rts
loc_43D5C:
  43D5C  addq.b   #$1, $ff8805.l
  43D62  cmpi.b   #$4, $ff8805.l
  43D6A  bne.b    loc_43D72
  43D6C  clr.b    $ff8805.l
loc_43D72:
  43D72  move.l   #$2e0000, d1
  43D78  add.w    $2e0028.l, d1
  43D7E  moveq    #$0, d2
  43D80  move.b   $ff8805.l, d2
  43D86  lsl.w    #$8, d2
  43D88  add.w    d2, d1
  43D8A  move.l   #$100, d0
  43D90  move.l   #$1bc0, d3
  43D96  jsr      poe_dma_na_fila.l
  43D9C  move.l   #$2e0000, d1
  43DA2  add.w    $2e0030.l, d1
  43DA8  moveq    #$0, d2
  43DAA  move.b   $ff8805.l, d2
  43DB0  mulu.w   #$180, d2
  43DB4  add.w    d2, d1
  43DB6  move.l   #$180, d0
  43DBC  move.l   #$1cc0, d3
  43DC2  jsr      poe_dma_na_fila.l
  43DC8  bra.w    loc_43D44

rotina_43DCC:
  43DCC  tst.b    $ff8806.l
  43DD2  beq.w    loc_43DEE
loc_43DD6:
  43DD6  addq.b   #$1, $ff8806.l
  43DDC  cmpi.b   #$4, $ff8806.l
  43DE4  bne.b    loc_43DEC
  43DE6  clr.b    $ff8806.l
loc_43DEC:
  43DEC  rts
loc_43DEE:
  43DEE  addq.b   #$1, $ff8807.l
  43DF4  cmpi.b   #$2, $ff8807.l
  43DFC  bne.b    loc_43E04
  43DFE  clr.b    $ff8807.l
loc_43E04:
  43E04  move.l   #$2e0000, d1
  43E0A  add.w    $2e002c.l, d1
  43E10  moveq    #$0, d2
  43E12  move.b   $ff8807.l, d2
  43E18  lsl.w    #$8, d2
  43E1A  add.w    d2, d1
  43E1C  move.l   #$100, d0
  43E22  move.l   #$5c80, d3
  43E28  jsr      poe_dma_na_fila.l
  43E2E  bra.b    loc_43DD6

rotina_43E30:
  43E30  tst.b    $ff8804.l
  43E36  beq.w    loc_43E52
loc_43E3A:
  43E3A  addq.b   #$1, $ff8804.l
  43E40  cmpi.b   #$c, $ff8804.l
  43E48  bne.b    loc_43E50
  43E4A  clr.b    $ff8804.l
loc_43E50:
  43E50  rts
loc_43E52:
  43E52  addq.b   #$1, $ff8805.l
  43E58  cmpi.b   #$3, $ff8805.l
  43E60  bne.b    loc_43E68
  43E62  clr.b    $ff8805.l
loc_43E68:
  43E68  move.l   #$2e0000, d1
  43E6E  add.w    $2e0022.l, d1
  43E74  moveq    #$0, d2
  43E76  move.b   $ff8805.l, d2
  43E7C  mulu.w   #$c0, d2
  43E80  add.w    d2, d1
  43E82  move.l   #$c0, d0
  43E88  move.l   #$2dc0, d3
  43E8E  jsr      poe_dma_na_fila.l
  43E94  bra.b    loc_43E3A

rotina_43E96:
  43E96  tst.b    $ff8806.l
  43E9C  beq.w    loc_43EB8
loc_43EA0:
  43EA0  addq.b   #$1, $ff8806.l
  43EA6  cmpi.b   #$6, $ff8806.l
  43EAE  bne.b    loc_43EB6
  43EB0  clr.b    $ff8806.l
loc_43EB6:
  43EB6  rts
loc_43EB8:
  43EB8  addq.b   #$1, $ff8807.l
  43EBE  cmpi.b   #$2, $ff8807.l
  43EC6  bne.b    loc_43ECE
  43EC8  clr.b    $ff8807.l
loc_43ECE:
  43ECE  move.l   #$2e0000, d1
  43ED4  add.w    $2e0024.l, d1
  43EDA  moveq    #$0, d2
  43EDC  move.b   $ff8807.l, d2
  43EE2  mulu.w   #$c0, d2
  43EE6  add.w    d2, d1
  43EE8  move.l   #$c0, d0
  43EEE  move.l   #$2e80, d3
  43EF4  jsr      poe_dma_na_fila.l
  43EFA  bra.b    loc_43EA0

rotina_43EFC:
  43EFC  tst.b    $ff8804.l
  43F02  beq.b    loc_43F50
  43F04  cmpi.b   #$2, $ff8804.l
  43F0C  beq.w    loc_43FA4
  43F10  cmpi.b   #$4, $ff8804.l
  43F18  beq.w    loc_43FD4
  43F1C  cmpi.b   #$6, $ff8804.l
  43F24  beq.w    loc_44004
  43F28  cmpi.b   #$8, $ff8804.l
  43F30  beq.w    loc_44034
loc_43F34:
  43F34  addq.b   #$1, $ff8804.l
  43F3A  cmpi.b   #$a, $ff8804.l
  43F42  bne.b    loc_43F4A
  43F44  clr.b    $ff8804.l
loc_43F4A:
  43F4A  rts
  43F4C  dc       0001 0201
loc_43F50:
  43F50  addq.b   #$1, $ff8806.l
  43F56  cmpi.b   #$4, $ff8806.l
  43F5E  bne.b    loc_43F66
  43F60  clr.b    $ff8806.l
loc_43F66:
  43F66  moveq    #$0, d1
  43F68  move.b   $ff8806.l, d1
  43F6E  move.b   $43f4c(pc, d1.w), $ff8805.l
  43F76  move.l   #$2e7118, d1
  43F7C  add.w    $2e711a.l, d1
  43F82  moveq    #$0, d2
  43F84  move.b   $ff8805.l, d2
  43F8A  mulu.w   #$300, d2
  43F8E  add.w    d2, d1
  43F90  move.l   #$300, d0
  43F96  move.l   #$3d60, d3
  43F9C  jsr      poe_dma_na_fila.l
  43FA2  bra.b    loc_43F34
loc_43FA4:
  43FA4  move.l   #$2e7118, d1
  43FAA  add.w    $2e711c.l, d1
  43FB0  moveq    #$0, d2
  43FB2  move.b   $ff8805.l, d2
  43FB8  mulu.w   #$3c0, d2
  43FBC  add.w    d2, d1
  43FBE  move.l   #$3c0, d0
  43FC4  move.l   #$4060, d3
  43FCA  jsr      poe_dma_na_fila.l
  43FD0  bra.w    loc_43F34
loc_43FD4:
  43FD4  move.l   #$2e7118, d1
  43FDA  add.w    $2e711e.l, d1
  43FE0  moveq    #$0, d2
  43FE2  move.b   $ff8805.l, d2
  43FE8  mulu.w   #$320, d2
  43FEC  add.w    d2, d1
  43FEE  move.l   #$320, d0
  43FF4  move.l   #$4420, d3
  43FFA  jsr      poe_dma_na_fila.l
  44000  bra.w    loc_43F34
loc_44004:
  44004  move.l   #$2e7118, d1
  4400A  add.w    $2e7120.l, d1
  44010  moveq    #$0, d2
  44012  move.b   $ff8805.l, d2
  44018  mulu.w   #$1e0, d2
  4401C  add.w    d2, d1
  4401E  move.l   #$1e0, d0
  44024  move.l   #$4740, d3
  4402A  jsr      poe_dma_na_fila.l
  44030  bra.w    loc_43F34
loc_44034:
  44034  move.l   #$2e7118, d1
  4403A  add.w    $2e7122.l, d1
  44040  moveq    #$0, d2
  44042  move.b   $ff8805.l, d2
  44048  mulu.w   #$280, d2
  4404C  add.w    d2, d1
  4404E  move.l   #$280, d0
  44054  move.l   #$4920, d3
  4405A  jsr      poe_dma_na_fila.l
  44060  bra.w    loc_43F34

rotina_44064:
  44064  tst.b    $ff8816.l
  4406A  bne.w    loc_441BE
  4406E  move.l   #$2e7118, d1
  44074  add.w    $2e7124.l, d1
  4407A  moveq    #$0, d3
  4407C  moveq    #$0, d2
  4407E  move.w   $ff8840.l, d2
  44084  andi.w   #$300, d2
  44088  lsr.w    #$8, d2
  4408A  lsl.w    #$5, d2
  4408C  add.w    d2, d3
  4408E  moveq    #$0, d2
  44090  move.w   $ff8840.l, d2
  44096  andi.w   #$3c, d2
  4409A  lsr.w    #$2, d2
  4409C  add.w    d2, d2
  4409E  add.w    d2, d3
  440A0  add.w    $4411e(pc, d3.w), d1
  440A4  btst.b   #$0, $ff8840.l
  440AC  bne.b    loc_440B6
  440AE  move.l   #$2ee0, d3
  440B4  bra.b    loc_440BC
loc_440B6:
  440B6  move.l   #$3060, d3
loc_440BC:
  440BC  move.l   #$180, d0
  440C2  jsr      poe_dma_na_fila.l
  440C8  moveq    #$0, d4
  440CA  move.w   $ff8840.l, d4
  440D0  beq.b    loc_440D4
  440D2  subq.w   #$1, d4
loc_440D4:
  440D4  movea.l  #$2e7118, a1
  440DA  adda.w   $2e7126.l, a1
  440E0  moveq    #$0, d2
  440E2  btst.b   #$8, d4
  440E6  bne.b    loc_440EE
  440E8  move.w   #$4177, d2
  440EC  bra.b    loc_440F2
loc_440EE:
  440EE  move.w   #$4983, d2
loc_440F2:
  440F2  swap     d2
  440F4  move.w   #$3, d2
  440F8  moveq    #$2, d3
  440FA  moveq    #$0, d1
  440FC  move.w   d4, d1
  440FE  andi.w   #$f0, d1
  44102  lsr.w    #$4, d1
  44104  add.w    d1, d1
  44106  lea.l    $4419e.l, a2
  4410C  move.w   (a2, d1.w), d0
  44110  jsr      mapa_da_ram_para_vram.l
loc_44116:
  44116  addq.w   #$1, $ff8840.l
  4411C  rts
  4411E  dc       0000 0180 0000 0000 0000 0000 0000 0180 0000 0180 0180 0000 0000 0180 0000 0180
  4413E  dc       0000 0000 0180 0180 0000 0000 0000 0000 0000 0180 0000 0180 0000 0180 0000 0000
  4415E  dc       0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480
  4417E  dc       0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480 0300 0480
  4419E  dc       e33c e334 e1b4 e1bc e1c4 e344 e4c4 e4bc e4b4 e4b4 e4b4 e4b4 e4b4 e4b4 e4b4 e4b4
loc_441BE:
  441BE  cmpi.b   #$1, $ff8816.l
  441C6  bne.w    loc_44246
  441CA  move.b   #$2, $ff8816.l
  441D2  movea.l  #$2e7118, a1
  441D8  adda.w   $2e7126.l, a1
  441DE  moveq    #$0, d2
  441E0  move.w   #$4177, d2
  441E4  swap     d2
  441E6  move.w   #$3, d2
  441EA  moveq    #$2, d3
  441EC  move.w   #$e1b4, d0
  441F0  jsr      mapa_da_ram_para_vram.l
  441F6  move.w   #$e1bc, d0
  441FA  jsr      mapa_da_ram_para_vram.l
  44200  move.w   #$e1c4, d0
  44204  jsr      mapa_da_ram_para_vram.l
  4420A  move.w   #$e334, d0
  4420E  jsr      mapa_da_ram_para_vram.l
  44214  move.w   #$e33c, d0
  44218  jsr      mapa_da_ram_para_vram.l
  4421E  move.w   #$e344, d0
  44222  jsr      mapa_da_ram_para_vram.l
  44228  move.w   #$e4b4, d0
  4422C  jsr      mapa_da_ram_para_vram.l
  44232  move.w   #$e4bc, d0
  44236  jsr      mapa_da_ram_para_vram.l
  4423C  move.w   #$e4c4, d0
  44240  jsr      mapa_da_ram_para_vram.l
loc_44246:
  44246  move.l   #$2e7118, d1
  4424C  add.w    $2e7124.l, d1
  44252  moveq    #$0, d2
  44254  move.w   $ff8840.l, d2
  4425A  andi.w   #$2, d2
  4425E  lsr.w    #$1, d2
  44260  mulu.w   #$180, d2
  44264  add.w    d2, d1
  44266  addi.w   #$600, d1
  4426A  move.l   #$180, d0
  44270  move.l   #$2ee0, d3
  44276  jsr      poe_dma_na_fila.l
  4427C  bra.w    loc_44116

rotina_44280:
  44280  tst.b    $ff8807.l
  44286  bne.b    loc_4429E
  44288  tst.b    $ff8818.l
  4428E  bne.b    loc_44292
  44290  rts
loc_44292:
  44292  move.l   #$380, d0
  44298  jsr      som_poe_na_fila.l
loc_4429E:
  4429E  addq.b   #$1, $ff8807.l
  442A4  cmpi.b   #$1, $ff8807.l
  442AC  beq.b    loc_442F6
  442AE  cmpi.b   #$6, $ff8807.l
  442B6  beq.b    loc_44332
  442B8  cmpi.b   #$8, $ff8807.l
  442C0  beq.b    loc_44304
  442C2  cmpi.b   #$e, $ff8807.l
  442CA  beq.b    loc_44332
  442CC  cmpi.b   #$12, $ff8807.l
  442D4  beq.b    loc_44304
  442D6  cmpi.b   #$18, $ff8807.l
  442DE  beq.b    loc_44332
  442E0  cmpi.b   #$1a, $ff8807.l
  442E8  beq.b    loc_44304
  442EA  cmpi.b   #$20, $ff8807.l
  442F2  beq.b    loc_44326
  442F4  rts
loc_442F6:
  442F6  lea.l    $fa00.w, a1
  442FA  lea.l    $fa80.w, a2
  442FE  jsr      rotina_02130.l
loc_44304:
  44304  move.l   #$380, d0
  4430A  jsr      som_poe_na_fila.l
  44310  lea.l    $4435e(pc), a1
  44314  lea.l    $fa00.w, a2
  44318  jsr      copia_128_bytes.l
  4431E  move.b   #$1, $f500.w
  44324  rts
loc_44326:
  44326  clr.b    $ff8807.l
  4432C  clr.b    $ff8818.l
loc_44332:
  44332  lea.l    $fa80.w, a1
  44336  lea.l    $fa00.w, a2
  4433A  jsr      rotina_02130.l
  44340  lea.l    $2db3e0.l, a1
  44346  adda.w   $2db3e2.l, a1
  4434C  lea.l    $fa40.w, a2
  44350  jsr      rotina_02130.l
  44356  move.b   #$1, $f500.w
  4435C  rts
  4435E  dc       0000 0eee 0aaa 0eee 0ccc 0ccc 0aaa 0aaa 0eee 0eee 0eee 0eee 0eee 0eee 0eee 0888
  4437E  dc       0000 0eee 0aaa 0eee 0ccc 0ccc 0aaa 0aaa 0eee 0eee 0eee 0eee 0eee 0eee 0eee 0888
  4439E  dc       0000 0eee 0eee 0eee 0aaa 0888 0aaa 0ccc 0eee 0eee 0eee 0ccc 0eee 0888 0ccc 0eee
  443BE  dc       0000 0ccc 0c88 0a66 0844 0622 0000 0eee 0ccc 0888 0eee 0eee 0eee 0888 0ccc 0eee

rotina_443DE:
  443DE  lea.l    $ff116e.l, a1
  443E4  moveq    #$a, d3
loc_443E6:
  443E6  moveq    #$8, d4
loc_443E8:
  443E8  ori.w    #$8000, (a1)+
  443EC  dbra     d4, loc_443E8
  443F0  adda.w   #$2e, a1
  443F4  dbra     d3, loc_443E6
  443F8  lea.l    $ff1940.l, a1
  443FE  moveq    #$a, d3
loc_44400:
  44400  moveq    #$6, d4
loc_44402:
  44402  ori.w    #$8000, (a1)+
  44406  dbra     d4, loc_44402
  4440A  adda.w   #$32, a1
  4440E  dbra     d3, loc_44400
  44412  rts

rotina_44414:
  44414  move.w   #$c2ae, d0
  44418  lea.l    $ff116e.l, a1
  4441E  moveq    #$0, d2
  44420  move.w   #$6000, d2
  44424  swap     d2
  44426  move.w   #$8, d2
  4442A  moveq    #$a, d3
  4442C  jsr      rotina_3214E.l
  44432  move.w   #$c2c0, d0
  44436  lea.l    $ff1940.l, a1
  4443C  moveq    #$0, d2
  4443E  move.w   #$6000, d2
  44442  swap     d2
  44444  move.w   #$6, d2
  44448  moveq    #$a, d3
  4444A  jsr      rotina_3214E.l
  44450  move.b   #$1, $ff8816.l
  44458  rts

rotina_4445A:
  4445A  tst.w    $ff886c.l
  44460  bne.b    loc_4446C
  44462  cmpi.w   #$9, $ff884a.l
  4446A  bne.b    loc_44490
loc_4446C:
  4446C  move.w   $ff8852.l, d0
  44472  andi.w   #$1f, d0
  44476  bne.b    loc_44490
  44478  jsr      aleatorio.l
  4447E  btst.b   #$0, d0
  44482  bne.b    loc_44490
  44484  move.l   #$380, d0
  4448A  jsr      som_poe_na_fila.l
loc_44490:
  44490  rts

rotina_44492:
  44492  move.w   #$2, $0(a0)
  44498  move.w   #$38, $44(a0)
  4449E  move.w   #$0, $38(a0)
  444A4  move.w   #$ffc8, $3c(a0)
  444AA  move.w   #$40d4, $a(a0)
  444B0  move.w   #$b4, $c(a0)
  444B6  move.w   #$0, $e(a0)
  444BC  move.w   #$ffff, $10(a0)
  444C2  bset.b   #$1, $1e(a0)
  444C8  bset.b   #$4, $1e(a0)
  444CE  bset.b   #$2, $1e(a0)
  444D4  bset.b   #$7, $5a(a0)
  444DA  rts

obj_B4_trilho_B4:
  444DC  move.w   $2(a0), d0
  444E0  sub.w    $f710.w, d0
  444E4  cmpi.w   #$ffb0, d0
  444E8  ble.w    loc_444EE
  444EC  bra.b    loc_444F4
loc_444EE:
  444EE  addi.w   #$200, $40(a0)
loc_444F4:
  444F4  jmp      avanca_animacao.l

rotina_444FA:
  444FA  move.w   #$2, $0(a1)
  44500  move.w   #$16c, $40(a1)
  44506  move.w   #$100, $44(a1)
  4450C  move.w   #$0, $38(a1)
  44512  move.w   #$ff88, $3c(a1)
  44518  move.w   #$a170, $a(a1)
  4451E  move.w   #$b6, $c(a1)
  44524  move.w   #$0, $e(a1)
  4452A  move.w   #$ffff, $10(a1)
  44530  bset.b   #$1, $1e(a1)
  44536  bset.b   #$4, $1e(a1)
  4453C  bclr.b   #$2, $1e(a1)
  44542  bset.b   #$7, $5a(a1)
  44548  rts

obj_B6_caminhao_B6:
  4454A  jmp      avanca_animacao.l

rotina_44550:
  44550  move.w   #$2, $0(a0)
  44556  move.w   #$20, $40(a0)
  4455C  move.w   #$e0, $44(a0)
  44562  move.w   #$0, $38(a0)
  44568  move.w   #$ffa0, $3c(a0)
  4456E  move.w   #$418f, $a(a0)
  44574  move.w   #$ba, $c(a0)
  4457A  move.w   #$0, $e(a0)
  44580  move.w   #$ffff, $10(a0)
  44586  bset.b   #$1, $1e(a0)
  4458C  bset.b   #$4, $1e(a0)
  44592  bset.b   #$2, $1e(a0)
  44598  bset.b   #$7, $5a(a0)
  4459E  move.l   #$ffffd000, $48(a0)
  445A6  move.l   #$6000, $4c(a0)
  445AE  move.l   #$50000, $70(a0)
  445B6  move.l   #$fffc0000, $74(a0)
  445BE  clr.w    $7c(a0)
  445C2  move.b   #$2, $ff8815.l
  445CA  rts

obj_BA_cortina_BA:
  445CC  move.l   $70(a0), $50(a0)
  445D2  move.l   $74(a0), $54(a0)
  445D8  move.l   $48(a0), d0
  445DC  add.l    d0, $70(a0)
  445E0  move.l   $4c(a0), d0
  445E4  add.l    d0, $74(a0)
  445E8  addq.w   #$1, $7c(a0)
  445EC  cmpi.w   #$c, $7c(a0)
  445F2  bcc.b    loc_445FA
loc_445F4:
  445F4  jmp      avanca_animacao.l
loc_445FA:
  445FA  cmpi.w   #$1c, $7c(a0)
  44600  bcc.b    loc_4461A
  44602  btst.b   #$1, $7d(a0)
  44608  beq.b    loc_44612
  4460A  bset.b   #$4, $1e(a0)
  44610  bra.b    loc_445F4
loc_44612:
  44612  bclr.b   #$4, $1e(a0)
  44618  bra.b    loc_445F4
loc_4461A:
  4461A  bclr.b   #$4, $1e(a0)
  44620  move.w   #$2, $0(a0)
  44626  move.w   #$2, $e(a0)
  4462C  move.w   #$c4, $c(a0)
  44632  bra.b    loc_445F4

rotina_44634:
  44634  move.w   #$2, $0(a2)
  4463A  move.w   #$170, $40(a2)
  44640  move.w   #$d0, $44(a2)
  44646  move.w   #$0, $38(a2)
  4464C  move.w   #$0, $3c(a2)
  44652  move.w   #$a13e, $a(a2)
  44658  move.w   #$102, $c(a2)
  4465E  move.w   #$0, $e(a2)
  44664  move.w   #$ffff, $10(a2)
  4466A  bset.b   #$1, $1e(a2)
  44670  bset.b   #$4, $1e(a2)
  44676  bclr.b   #$2, $1e(a2)
  4467C  bset.b   #$7, $5a(a2)
  44682  move.l   #$fffc0000, $70(a2)
  4468A  move.l   #$fffa0000, $74(a2)
  44692  move.l   #$3000, $4c(a2)
  4469A  rts
  4469C  move.l   $70(a0), $50(a0)
  446A2  move.l   $4c(a0), d0
  446A6  add.l    d0, $74(a0)
  446AA  move.l   $74(a0), d0
  446AE  add.l    d0, $3c(a0)
  446B2  bmi.b    loc_446D4
  446B4  move.l   $74(a0), d0
  446B8  move.l   d0, d1
  446BA  lsr.l    #$2, d1
  446BC  sub.l    d1, d0
  446BE  neg.l    d0
  446C0  move.l   d0, $74(a0)
  446C4  move.l   $70(a0), d0
  446C8  move.l   d0, d1
  446CA  neg.l    d1
  446CC  lsr.l    #$2, d1
  446CE  sub.l    d1, d0
  446D0  move.l   d0, $70(a0)
loc_446D4:
  446D4  jmp      avanca_animacao.l
  446DA  addi.l   #$80000, $40(a0)
  446E2  move.w   $0(a0), d0
  446E6  andi.w   #$fff, d0
  446EA  add.w    d0, d0
  446EC  movea.l  $446ee(pc,d0.w), a1
  446F0  jmp      (a1)
  446F2  dc       0004 471a 0004 472c 0004 4782 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  44712  dc       0000 0000 0004 480c
loc_4471A:
  4471A  move.w   #$2, $e(a0)
  44720  jsr      rotina_250CA.l
  44726  jmp      avanca_animacao.l
loc_4472C:
  4472C  move.w   #$4, $e(a0)
  44732  move.l   $70(a0), $50(a0)
  44738  move.l   $4c(a0), d0
  4473C  add.l    d0, $74(a0)
  44740  move.l   $74(a0), d0
  44744  add.l    d0, $3c(a0)
  44748  bmi.b    loc_44776
  4474A  move.l   #$36c, d0
  44750  jsr      som_poe_na_fila.l
  44756  move.l   $74(a0), d0
  4475A  move.l   d0, d1
  4475C  lsr.l    #$2, d1
  4475E  sub.l    d1, d0
  44760  neg.l    d0
  44762  move.l   d0, $74(a0)
  44766  move.l   $70(a0), d0
  4476A  move.l   d0, d1
  4476C  neg.l    d1
  4476E  lsr.l    #$1, d1
  44770  sub.l    d1, d0
  44772  move.l   d0, $70(a0)
loc_44776:
  44776  jsr      rotina_250CA.l
  4477C  jmp      avanca_animacao.l
loc_44782:
  44782  movea.l  $70(a0), a1
  44786  move.w   $40(a1), $40(a0)
  4478C  move.w   $44(a1), $44(a0)
  44792  addq.w   #$1, $44(a0)
  44796  move.w   $38(a1), $38(a0)
  4479C  move.w   $3c(a1), $3c(a0)
  447A2  subq.w   #$1, $3c(a0)
  447A6  move.w   #$6, $e(a0)
  447AC  move.w   $ff8852.l, d0
  447B2  andi.w   #$1e, d0
  447B6  move.w   $447cc(pc, d0.w), d1
  447BA  add.w    d1, $38(a0)
  447BE  move.w   $447ec(pc, d0.w), d1
  447C2  add.w    d1, $3c(a0)
  447C6  jmp      avanca_animacao.l
loc_447CC:
  447CC  ori.b    #$29, $26(a4)
  447D2  ori.b    #$22, -(a4)
  447D6  ori.b    #$26, -(a4)
  447DA  ori.b    #$2c, $2f(a1)
  447E0  ori.b    #$34, $36(a2, d0.w)
  447E6  ori.b    #$32, $2f(a4, d0.w)
  447EC  ori.b    #$19, (a7)
  447F0  ori.b    #$1d, (a2)+
  447F4  ori.b    #$23, -(a0)
  447F8  ori.b    #$27, -(a6)
  447FC  ori.b    #$27, $26(a1)
  44802  ori.b    #$20, -(a3)
  44806  ori.b    #$1a, (a5)+
  4480A  ori.b    #$7c, (a1)+
  4480E  ori.b    #$0, d4
  44812  move.w   #$0, $38(a0)
  44818  move.w   #$ffe0, $3c(a0)
  4481E  move.l   #$fffc0000, $70(a0)
  44826  move.l   #$fffa0000, $74(a0)
  4482E  move.w   #$0, $e(a0)
  44834  move.w   #$ffff, $10(a0)
  4483A  bclr.b   #$1, $1e(a0)
  44840  bset.b   #$4, $1e(a0)
  44846  bset.b   #$2, $1e(a0)
  4484C  bclr.b   #$3, $1e(a0)
  44852  bset.b   #$7, $5a(a0)
  44858  clr.l    $48(a0)
  4485C  move.l   #$4000, $4c(a0)
  44864  bset.b   #$0, $de(a0)
  4486A  bset.b   #$7, $58(a0)
  44870  move.w   #$10, $30(a0)
  44876  clr.b    $1f(a0)
  4487A  jsr      aloca_efeito.l
  44880  bcs.b    loc_448DA
  44882  move.l   a0, $70(a2)
  44886  move.w   #$6, $0(a2)
  4488C  move.w   $40(a0), $40(a2)
  44892  move.w   $44(a0), $44(a2)
  44898  move.w   $a(a0), $a(a2)
  4489E  move.w   $c(a0), $c(a2)
  448A4  move.w   #$0, $38(a2)
  448AA  move.w   #$ffe0, $3c(a2)
  448B0  move.w   #$6, $e(a2)
  448B6  move.w   #$ffff, $10(a2)
  448BC  bset.b   #$1, $1e(a2)
  448C2  bset.b   #$4, $1e(a2)
  448C8  bset.b   #$2, $1e(a2)
  448CE  bclr.b   #$3, $1e(a2)
  448D4  bset.b   #$7, $5a(a2)
loc_448DA:
  448DA  rts

rotina_448DC:
  448DC  move.w   #$2, $0(a0)
  448E2  move.w   #$170, $40(a0)
  448E8  move.w   #$f0, $44(a0)
  448EE  move.w   #$0, $38(a0)
  448F4  move.w   #$ff68, $3c(a0)
  448FA  move.w   #$82ec, $a(a0)
  44900  move.w   #$b8, $c(a0)
  44906  move.w   #$0, $e(a0)
  4490C  move.w   #$ffff, $10(a0)
  44912  bclr.b   #$1, $1e(a0)
  44918  bset.b   #$4, $1e(a0)
  4491E  bset.b   #$2, $1e(a0)
  44924  bset.b   #$7, $5a(a0)
  4492A  move.l   #$c000, $70(a0)
  44932  move.l   #$c000, $74(a0)
  4493A  clr.w    $7c(a0)
  4493E  rts

obj_B8_capanga_B8:
  44940  move.l   $ff88dc.l, d0
  44946  add.l    d0, $40(a0)
  4494A  move.w   $0(a0), d0
  4494E  andi.w   #$fff, d0
  44952  add.w    d0, d0
  44954  movea.l  $44956(pc,d0.w), a1
  44958  jmp      (a1)

tab_estados_B8:
  4495A  dc       0004 499a 0004 49a4 0004 49da 0004 4af4 0004 4b5c 0004 4b60 0004 4bca 0004 4bce
  4497A  dc       0004 4c36 0004 4c84 0004 4cf8 0004 4d00 0004 4d88 0004 4d92 0004 4df8 0004 4e3c

objB8_estado_02:
  4499A  clr.l    $ff88a4.l
  449A0  addq.w   #$2, $0(a0)

objB8_estado_04:
  449A4  cmpi.b   #$1, $ff882e.l
  449AC  bne.b    loc_449B4
  449AE  move.w   #$6, $0(a0)
loc_449B4:
  449B4  cmpi.b   #$2, $ff882e.l
  449BC  bne.b    loc_449C4
  449BE  move.w   #$12, $0(a0)
loc_449C4:
  449C4  cmpi.b   #$3, $ff882e.l
  449CC  bne.b    loc_449D4
  449CE  move.w   #$1e, $0(a0)
loc_449D4:
  449D4  jmp      avanca_animacao.l

objB8_estado_06:
  449DA  move.w   #$0, $e(a0)
  449E0  move.w   #$ff68, $3c(a0)
  449E6  move.w   #$e950, d0
  449EA  moveq    #$1f, d2
  449EC  moveq    #$b, d3
  449EE  moveq    #$0, d4
  449F0  jsr      rotina_321D6.l
  449F6  lea.l    $e100.w, a1
  449FA  move.w   #$2, $0(a1)
  44A00  move.w   $40(a0), $40(a1)
  44A06  addi.w   #$fff8, $40(a1)
  44A0C  move.w   #$c0, $44(a1)
  44A12  move.w   #$0, $38(a1)
  44A18  move.w   #$ffe0, $3c(a1)
  44A1E  move.w   #$80f2, $a(a1)
  44A24  move.w   #$100, $c(a1)
  44A2A  move.w   #$0, $e(a1)
  44A30  move.w   #$ffff, $10(a1)
  44A36  bclr.b   #$1, $1e(a1)
  44A3C  bset.b   #$4, $1e(a1)
  44A42  bset.b   #$2, $1e(a1)
  44A48  bclr.b   #$3, $1e(a1)
  44A4E  bset.b   #$7, $5a(a1)
  44A54  move.l   #$4000, $4c(a1)
  44A5C  bset.b   #$0, $de(a1)
  44A62  bset.b   #$7, $58(a1)
  44A68  move.w   #$10, $30(a1)
  44A6E  clr.b    $1f(a1)
  44A72  jsr      aloca_efeito.l
  44A78  bcs.b    loc_44AD2
  44A7A  move.l   a1, $70(a2)
  44A7E  move.w   #$6, $0(a2)
  44A84  move.w   $40(a1), $40(a2)
  44A8A  move.w   $44(a1), $44(a2)
  44A90  move.w   $a(a1), $a(a2)
  44A96  move.w   #$100, $c(a2)
  44A9C  move.w   #$0, $38(a2)
  44AA2  move.w   #$ffe0, $3c(a2)
  44AA8  move.w   #$6, $e(a2)
  44AAE  move.w   #$ffff, $10(a2)
  44AB4  bset.b   #$1, $1e(a2)
  44ABA  bset.b   #$4, $1e(a2)
  44AC0  bset.b   #$2, $1e(a2)
  44AC6  bclr.b   #$3, $1e(a2)
  44ACC  bset.b   #$7, $5a(a2)
loc_44AD2:
  44AD2  move.w   #$e750, d0
  44AD6  lea.l    $ff1800.l, a1
  44ADC  moveq    #$0, d2
  44ADE  move.w   #$a000, d2
  44AE2  swap     d2
  44AE4  move.w   #$b, d2
  44AE8  moveq    #$c, d3
  44AEA  jsr      mapa_da_ram_para_vram.l
  44AF0  addq.w   #$2, $0(a0)

objB8_estado_08:
  44AF4  lea.l    $ec80.w, a2
  44AF8  lea.l    $e100.w, a3
  44AFC  addi.w   #$fffc, $ff88a4.l
  44B04  addi.w   #$fffc, $40(a0)
  44B0A  addi.w   #$fffc, $40(a2)
  44B10  addi.w   #$fffc, $40(a3)
  44B16  cmpi.w   #$ffa0, $ff88a4.l
  44B1E  bgt.b    loc_44B34
  44B20  move.w   #$ffa0, $ff88a4.l
  44B28  addq.w   #$4, $40(a0)
  44B2C  addq.w   #$4, $40(a2)
  44B30  addq.w   #$4, $40(a3)
loc_44B34:
  44B34  jsr      rotina_44F08(pc)
  44B38  jsr      avanca_animacao.l
  44B3E  addq.w   #$1, $ff8840.l
  44B44  cmpi.w   #$80, $ff8840.l
  44B4C  bne.b    loc_44B5A
  44B4E  move.w   #$a, $0(a0)
  44B54  clr.w    $ff8840.l
loc_44B5A:
  44B5A  rts

objB8_estado_0a:
  44B5C  addq.w   #$2, $0(a0)

objB8_estado_0c:
  44B60  cmpi.w   #$40, $ff8840.l
  44B68  beq.b    loc_44BA0
  44B6A  blt.b    loc_44BA6
  44B6C  cmpi.w   #$6, $e(a0)
  44B72  bne.b    loc_44BA6
  44B74  cmpi.w   #$58, $ff8840.l
  44B7C  bne.b    loc_44BA6
  44B7E  lea.l    $e100.w, a3
  44B82  move.w   #$4, $0(a3)
  44B88  move.l   #$fffc0000, $70(a3)
  44B90  move.l   #$fffc0000, $74(a3)
  44B98  move.w   #$4, $e(a0)
  44B9E  bra.b    loc_44BA6
loc_44BA0:
  44BA0  move.w   #$6, $e(a0)
loc_44BA6:
  44BA6  jsr      avanca_animacao.l
  44BAC  addq.w   #$1, $ff8840.l
  44BB2  cmpi.w   #$100, $ff8840.l
  44BBA  bne.b    loc_44BC8
  44BBC  move.w   #$e, $0(a0)
  44BC2  clr.w    $ff8840.l
loc_44BC8:
  44BC8  rts

objB8_estado_0e:
  44BCA  addq.w   #$2, $0(a0)

objB8_estado_10:
  44BCE  lea.l    $ec80.w, a2
  44BD2  lea.l    $e100.w, a3
  44BD6  addq.w   #$4, $ff88a4.l
  44BDC  addq.w   #$4, $40(a0)
  44BE0  addq.w   #$4, $40(a2)
  44BE4  addq.w   #$4, $40(a3)
  44BE8  tst.l    $ff88a4.l
  44BEE  bmi.b    loc_44C08
  44BF0  addi.w   #$fffc, $40(a0)
  44BF6  addi.w   #$fffc, $40(a2)
  44BFC  addi.w   #$fffc, $40(a3)
  44C02  clr.l    $ff88a4.l
loc_44C08:
  44C08  jsr      rotina_44F08(pc)
  44C0C  jsr      avanca_animacao.l
  44C12  addq.w   #$1, $ff8840.l
  44C18  cmpi.w   #$80, $ff8840.l
  44C20  bne.b    loc_44C34
  44C22  move.w   #$2, $0(a0)
  44C28  clr.w    $ff8840.l
  44C2E  clr.b    $ff882e.l
loc_44C34:
  44C34  rts

objB8_estado_12:
  44C36  move.w   #$8, $e(a0)
  44C3C  move.w   #$ffa8, $3c(a0)
  44C42  move.w   #$e750, d0
  44C46  moveq    #$b, d2
  44C48  moveq    #$c, d3
  44C4A  moveq    #$0, d4
  44C4C  jsr      rotina_321D6.l
  44C52  move.w   #$e950, d0
  44C56  lea.l    $ff2000.l, a1
  44C5C  moveq    #$0, d2
  44C5E  move.w   #$8000, d2
  44C62  swap     d2
  44C64  move.w   #$1f, d2
  44C68  moveq    #$b, d3
  44C6A  jsr      mapa_da_ram_para_vram.l
  44C70  move.w   #$e900, d0
  44C74  moveq    #$7, d2
  44C76  moveq    #$b, d3
  44C78  moveq    #$0, d4
  44C7A  jsr      rotina_321D6.l
  44C80  addq.w   #$2, $0(a0)

objB8_estado_14:
  44C84  addi.w   #$fffc, $ff88a4.l
  44C8C  addi.w   #$fffc, $40(a0)
  44C92  cmpi.w   #$ff00, $ff88a4.l
  44C9A  bgt.b    loc_44CA8
  44C9C  addq.w   #$4, $40(a0)
  44CA0  move.w   #$ff00, $ff88a4.l
loc_44CA8:
  44CA8  cmpi.w   #$ff40, $ff88a4.l
  44CB0  bne.b    loc_44CD0
  44CB2  move.w   #$e900, d0
  44CB6  lea.l    $ff3000.l, a1
  44CBC  moveq    #$0, d2
  44CBE  move.w   #$8000, d2
  44CC2  swap     d2
  44CC4  move.w   #$7, d2
  44CC8  moveq    #$b, d3
  44CCA  jsr      mapa_da_ram_para_vram.l
loc_44CD0:
  44CD0  jsr      rotina_44F08(pc)
  44CD4  jsr      avanca_animacao.l
  44CDA  addq.w   #$1, $ff8840.l
  44CE0  cmpi.w   #$80, $ff8840.l
  44CE8  bne.b    loc_44CF6
  44CEA  move.w   #$16, $0(a0)
  44CF0  clr.w    $ff8840.l
loc_44CF6:
  44CF6  rts

objB8_estado_16:
  44CF8  addq.w   #$2, $0(a0)
  44CFC  clr.w    $7c(a0)

objB8_estado_18:
  44D00  jsr      rotina_3FF58(pc)
  44D04  clr.l    $54(a0)
  44D08  move.l   $50(a0), d0
  44D0C  add.l    d0, $ff88a4.l
  44D12  move.w   $ff8852.l, d0
  44D18  andi.w   #$7f, d0
  44D1C  beq.b    loc_44D46
  44D1E  cmpi.w   #$a, $e(a0)
  44D24  bne.b    loc_44D4C
  44D26  addq.w   #$1, $7c(a0)
  44D2A  cmpi.w   #$6, $7c(a0)
  44D30  beq.b    loc_44D74
  44D32  btst.b   #$0, $1e(a0)
  44D38  beq.b    loc_44D4C
  44D3A  move.w   #$8, $e(a0)
  44D40  clr.w    $7c(a0)
  44D44  bra.b    loc_44D4C
loc_44D46:
  44D46  move.w   #$a, $e(a0)
loc_44D4C:
  44D4C  jsr      rotina_44F08(pc)
  44D50  jsr      avanca_animacao.l
  44D56  addq.w   #$1, $ff8840.l
  44D5C  cmpi.w   #$300, $ff8840.l
  44D64  bne.b    loc_44D72
  44D66  move.w   #$1a, $0(a0)
  44D6C  clr.w    $ff8840.l
loc_44D72:
  44D72  rts
loc_44D74:
  44D74  jsr      aloca_efeito.l
  44D7A  bcs.b    loc_44D4C
  44D7C  move.w   $40(a0), $40(a2)
  44D82  jsr      rotina_44F22(pc)
  44D86  bra.b    loc_44D4C

objB8_estado_1a:
  44D88  move.w   #$8, $e(a0)
  44D8E  addq.w   #$2, $0(a0)

objB8_estado_1c:
  44D92  addq.w   #$4, $ff88a4.l
  44D98  addq.w   #$4, $40(a0)
  44D9C  tst.w    $ff88a4.l
  44DA2  bmi.b    loc_44DB0
  44DA4  addi.w   #$fffc, $40(a0)
  44DAA  clr.l    $ff88a4.l
loc_44DB0:
  44DB0  cmpi.w   #$ff3c, $ff88a4.l
  44DB8  blt.b    loc_44DCA
  44DBA  move.w   #$e900, d0
  44DBE  moveq    #$7, d2
  44DC0  moveq    #$b, d3
  44DC2  moveq    #$0, d4
  44DC4  jsr      rotina_321D6.l
loc_44DCA:
  44DCA  jsr      rotina_44F08(pc)
  44DCE  jsr      avanca_animacao.l
  44DD4  addq.w   #$1, $ff8840.l
  44DDA  cmpi.w   #$80, $ff8840.l
  44DE2  bne.b    loc_44DF6
  44DE4  move.w   #$2, $0(a0)
  44DEA  clr.w    $ff8840.l
  44DF0  clr.b    $ff882e.l
loc_44DF6:
  44DF6  rts

objB8_estado_1e:
  44DF8  move.w   #$c, $e(a0)
  44DFE  addi.w   #$22, $40(a0)
  44E04  move.w   #$ffb8, $3c(a0)
  44E0A  move.w   #$e750, d0
  44E0E  lea.l    $ff2800.l, a1
  44E14  moveq    #$0, d2
  44E16  move.w   #$8000, d2
  44E1A  swap     d2
  44E1C  move.w   #$1e, d2
  44E20  moveq    #$10, d3
  44E22  jsr      mapa_da_ram_para_vram.l
  44E28  move.w   #$e700, d0
  44E2C  moveq    #$6, d2
  44E2E  moveq    #$10, d3
  44E30  moveq    #$0, d4
  44E32  jsr      rotina_321D6.l
  44E38  addq.w   #$2, $0(a0)

objB8_estado_20:
  44E3C  cmpi.w   #$80, $ff8840.l
  44E44  bgt.b    loc_44E74
  44E46  cmpi.w   #$40, $ff8840.l
  44E4E  beq.b    loc_44E54
  44E50  bra.w    loc_44EE4
loc_44E54:
  44E54  jsr      rotina_23168.l
  44E5A  jsr      rotina_44634(pc)
  44E5E  move.b   #$2, $ff881d.l
  44E66  move.l   #$800236, d0
  44E6C  jsr      som_poe_na_fila.l
  44E72  bra.b    loc_44EE4
loc_44E74:
  44E74  clr.l    $ff8888.l
  44E7A  subi.l   #$2000, $ff8898.l
  44E84  bpl.b    loc_44E8C
  44E86  clr.l    $ff8898.l
loc_44E8C:
  44E8C  move.l   $ff8898.l, d0
  44E92  sub.l    d0, $ff88a4.l
  44E98  sub.l    d0, $40(a0)
  44E9C  cmpi.w   #$ff08, $ff88a4.l
  44EA4  bgt.b    loc_44EB2
  44EA6  add.l    d0, $40(a0)
  44EAA  move.w   #$ff08, $ff88a4.l
loc_44EB2:
  44EB2  cmpi.w   #$ff38, $ff88a4.l
  44EBA  blt.b    loc_44EE4
  44EBC  cmpi.w   #$ff40, $ff88a4.l
  44EC4  bgt.b    loc_44EE4
  44EC6  move.w   #$e700, d0
  44ECA  lea.l    $ff3800.l, a1
  44ED0  moveq    #$0, d2
  44ED2  move.w   #$8000, d2
  44ED6  swap     d2
  44ED8  move.w   #$6, d2
  44EDC  moveq    #$10, d3
  44EDE  jsr      mapa_da_ram_para_vram.l
loc_44EE4:
  44EE4  jsr      rotina_44F08(pc)
  44EE8  jsr      avanca_animacao.l
  44EEE  addq.w   #$1, $ff8840.l
  44EF4  cmpi.w   #$100, $ff8840.l
  44EFC  ble.b    loc_44F06
  44EFE  move.w   #$100, $ff8840.l
loc_44F06:
  44F06  rts

rotina_44F08:
  44F08  move.w   $ff88a4.l, d0
  44F0E  lea.l    $ff8fc2.l, a1
  44F14  moveq    #$11, d1
loc_44F16:
  44F16  move.w   d0, (a1)
  44F18  adda.w   #$20, a1
  44F1C  dbra     d1, loc_44F16
  44F20  rts

rotina_44F22:
  44F22  move.w   #$2, $0(a2)
  44F28  move.w   #$e0, $44(a2)
  44F2E  move.w   #$0, $38(a2)
  44F34  move.w   #$ffc0, $3c(a2)
  44F3A  move.w   #$564, $a(a2)
  44F40  move.w   #$118, $c(a2)
  44F46  move.w   #$0, $e(a2)
  44F4C  move.w   #$ffff, $10(a2)
  44F52  bset.b   #$2, $1e(a2)
  44F58  bset.b   #$7, $5a(a2)
  44F5E  bset.b   #$4, $1e(a2)
  44F64  bset.b   #$3, $1e(a2)
  44F6A  bset.b   #$7, $58(a2)
  44F70  move.w   #$8, $30(a2)
  44F76  clr.b    $1f(a2)
  44F7A  clr.w    $7c(a2)
  44F7E  rts
  44F80  addq.w   #$1, $7c(a0)
  44F84  move.w   #$7, $50(a0)
  44F8A  cmpi.w   #$10, $7c(a0)
  44F90  bcc.b    loc_44FA4
  44F92  move.w   #$fffc, $54(a0)
loc_44F98:
  44F98  jsr      rotina_250CA.l
  44F9E  jmp      avanca_animacao.l
loc_44FA4:
  44FA4  cmpi.w   #$18, $7c(a0)
  44FAA  bcc.b    loc_44FC4
  44FAC  btst.b   #$1, $7d(a0)
  44FB2  beq.b    loc_44FBC
  44FB4  bset.b   #$4, $1e(a0)
  44FBA  bra.b    loc_44F98
loc_44FBC:
  44FBC  bclr.b   #$4, $1e(a0)
  44FC2  bra.b    loc_44F98
loc_44FC4:
  44FC4  bclr.b   #$4, $1e(a0)
  44FCA  clr.w    $0(a0)
  44FCE  bra.b    loc_44F98
