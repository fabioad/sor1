; 44_fase7: Fase 7: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x40298 a 0x42E43
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase7_monta_cena:
  40298  moveq    #$0, d0
  4029A  move.w   $fb02.w, d0
  4029E  lsl.w    #$2, d0
  402A0  jmp      $402a6(pc, d0.w)
  402A4  dc       4e71
loc_402A6:
  402A6  bra.w    loc_402C6
loc_402AA:
  402AA  bra.w    loc_404A2
loc_402AE:
  402AE  bra.w    loc_40674
loc_402B2:
  402B2  bra.w    loc_407F4
loc_402B6:
  402B6  bra.w    loc_409A4
loc_402BA:
  402BA  bra.w    loc_409A4
loc_402BE:
  402BE  bra.w    loc_409A4
loc_402C2:
  402C2  bra.w    loc_409A4
loc_402C6:
  402C6  jsr      aloca_efeito.l
  402CC  bcs.b    loc_402D2
  402CE  jsr      rotina_418EA(pc)
loc_402D2:
  402D2  jsr      aloca_efeito.l
  402D8  bcs.b    loc_402F6
  402DA  move.w   #$4, $0(a2)
  402E0  move.w   #$a0, $40(a2)
  402E6  move.w   #$40, $44(a2)
  402EC  move.w   #$2, $e(a2)
  402F2  jsr      rotina_41960(pc)
loc_402F6:
  402F6  jsr      aloca_efeito.l
  402FC  bcs.b    loc_4031A
  402FE  move.w   #$2, $0(a2)
  40304  move.w   #$e0, $40(a2)
  4030A  move.w   #$48, $44(a2)
  40310  move.w   #$4, $e(a2)
  40316  jsr      rotina_41960(pc)
loc_4031A:
  4031A  move.l   #$0, $ff8e00.l
  40324  move.l   #$0, $ff9200.l
  4032E  jsr      rotina_32D8E.l
  40334  move.w   #$8, $ff885a.l
  4033C  move.w   #$14, $ff885e.l
  40344  move.w   #$3, $ff885c.l
  4034C  move.w   #$c, $ff8860.l
  40354  move.w   #$8b03, $c00004.l
  4035C  move.b   #$1, $ff8800.l
  40364  move.b   #$0, $ff8801.l
  4036C  move.b   #$1, $ff8819.l
  40374  move.b   #$1, $ff8820.l
  4037C  lea.l    $2c06fa.l, a1
  40382  adda.w   $2c0700.l, a1
  40388  lea.l    $fa40.w, a2
  4038C  jsr      rotina_02130.l
  40392  move.b   #$1, $f500.w
  40398  lea.l    $2c06fa.l, a5
  4039E  adda.w   $2c0702.l, a5
  403A4  jsr      lista_de_tiles.l
  403AA  lea.l    $2c06fa.l, a5
  403B0  adda.w   $2c0704.l, a5
  403B6  jsr      lista_de_mapas.l
  403BC  lea.l    $40430(pc), a1
  403C0  lea.l    $ff8a00.l, a2
  403C6  jsr      copia_32_bytes.l
  403CC  lea.l    $40450(pc), a1
  403D0  lea.l    $ff8c00.l, a2
  403D6  jsr      copia_32_bytes.l
  403DC  move.w   $ff8880.l, d6
  403E2  move.w   $ff8884.l, d7
  403E8  move.w   #$e000, d0
  403EC  lea.l    $ff8a00.l, a6
  403F2  jsr      rotina_32E60.l
  403F8  move.w   $ff8890.l, d6
  403FE  move.w   $ff8894.l, d7
  40404  move.w   #$c000, d0
  40408  lea.l    $ff8c00.l, a6
  4040E  jsr      rotina_32E60.l
  40414  lea.l    $40470(pc), a5
  40418  jsr      lista_mapas_para_vram.l
  4041E  move.l   $ff8890.l, $f710.w
  40426  move.l   $ff8894.l, $f718.w
  4042E  rts
  40430  dc       4800 5000 5800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  40450  dc       0000 0800 1000 1800 2000 2800 0000 0800 1000 0000 0000 0000 0000 0000 0000
loc_4046E:
  4046E  ori.b    #$3, d0
  40472  asr.b    #$8, d0
  40474  ori.b    #$7, (a7)+
  40478  ori.b    #$ff, d0
  4047C  bra.w    loc_3E4BE
loc_40480:
  40480  ori.b    #$7, (a7)+
  40484  ori.b    #$ff, d0
  40488  bra.w    loc_3EA8A
  4048C  dc       001f 0004 0000 00ff 6800 e640 001f 0004 0000 00ff 6800
loc_404A2:
  404A2  jsr      rotina_4189A(pc)
  404A6  move.l   #$0, $ff8e00.l
  404B0  move.l   #$0, $ff9200.l
  404BA  jsr      atualiza_rolagem.l
  404C0  move.w   #$5, $ff885a.l
  404C8  move.w   #$11, $ff885e.l
  404D0  move.w   #$0, $ff885c.l
  404D8  move.w   #$11, $ff8860.l
  404E0  move.w   #$8b02, $c00004.l
  404E8  move.b   #$1, $ff8800.l
  404F0  move.b   #$0, $ff8801.l
  404F8  move.b   #$0, $ff8819.l
  40500  jsr      rotina_33E44.l
  40506  tst.b    $ff88ee.l
  4050C  beq.b    loc_40522
  4050E  move.w   d0, $ff8880.l
  40514  move.w   d0, $ff8890.l
  4051A  neg.w    d0
  4051C  move.w   d0, $ff88a4.l
loc_40522:
  40522  lea.l    $2c06fa.l, a1
  40528  adda.w   $2c06fa.l, a1
  4052E  lea.l    $fa40.w, a2
  40532  jsr      rotina_02130.l
  40538  move.b   #$1, $f500.w
  4053E  lea.l    $2c06fa.l, a5
  40544  adda.w   $2c06fc.l, a5
  4054A  jsr      lista_de_tiles.l
  40550  lea.l    $2c06fa.l, a5
  40556  adda.w   $2c06fe.l, a5
  4055C  jsr      lista_de_mapas.l
  40562  lea.l    $ff6000.l, a1
  40568  lea.l    $ff7800.l, a2
  4056E  lea.l    $ff7c00.l, a3
  40574  moveq    #$b, d0
loc_40576:
  40576  moveq    #$c, d1
loc_40578:
  40578  move.w   (a1)+, (a2)+
  4057A  dbra     d1, loc_40578
  4057E  moveq    #$7, d2
loc_40580:
  40580  move.w   (a1)+, (a3)+
  40582  dbra     d2, loc_40580
  40586  dbra     d0, loc_40576
  4058A  lea.l    $40602(pc), a1
  4058E  lea.l    $ff8a00.l, a2
  40594  jsr      copia_32_bytes.l
  4059A  lea.l    $40622(pc), a1
  4059E  lea.l    $ff8c00.l, a2
  405A4  jsr      copia_32_bytes.l
  405AA  move.w   $ff8880.l, d6
  405B0  move.w   $ff8884.l, d7
  405B6  move.w   #$e000, d0
  405BA  lea.l    $ff8a00.l, a6
  405C0  jsr      rotina_32E60.l
  405C6  move.w   $ff8890.l, d6
  405CC  move.w   $ff8894.l, d7
  405D2  move.w   #$c000, d0
  405D6  lea.l    $ff8c00.l, a6
  405DC  jsr      rotina_32E60.l
  405E2  lea.l    $40642(pc), a5
  405E6  jsr      lista_mapas_para_vram.l
  405EC  move.l   $ff88a4.l, d0
  405F2  neg.l    d0
  405F4  move.l   d0, $f710.w
  405F8  move.l   $ff8894.l, $f718.w
  40600  rts
  40602  dc       3800 4000 4800 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  40622  dc       0000 0800 1000 1800 2000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  40642  dc       0003 c780 001f 0010 0000 00ff 5000 c7c0 001f 0010 0000 00ff 5800 eb80 001f 0006
  40662  dc       0000 00ff 6800 ebc0 001f 0006 0000 00ff 7000
loc_40674:
  40674  jsr      rotina_41AAC(pc)
  40678  lea.l    $ec80.w, a0
  4067C  move.w   #$24c, $40(a0)
  40682  jsr      rotina_41B0E(pc)
  40686  lea.l    $ed00.w, a0
  4068A  move.w   #$3e4, $40(a0)
  40690  jsr      rotina_41B0E(pc)
  40694  lea.l    $ed80.w, a0
  40698  move.w   #$4dc, $40(a0)
  4069E  jsr      rotina_41B0E(pc)
  406A2  move.l   #$0, $ff8e00.l
  406AC  move.l   #$0, $ff9200.l
  406B6  jsr      atualiza_rolagem.l
  406BC  move.w   #$0, $ff885c.l
  406C4  move.w   #$20, $ff8860.l
  406CC  move.w   #$8b02, $c00004.l
  406D4  move.b   #$1, $ff8800.l
  406DC  move.b   #$0, $ff8801.l
  406E4  move.b   #$1, $ff8819.l
  406EC  jsr      rotina_33E44.l
  406F2  tst.b    $ff88ee.l
  406F8  beq.b    loc_40706
  406FA  move.w   d0, $ff8880.l
  40700  move.w   d0, $ff8890.l
loc_40706:
  40706  lea.l    $2cc608.l, a1
  4070C  adda.w   $2cc608.l, a1
  40712  lea.l    $fa40.w, a2
  40716  jsr      rotina_02130.l
  4071C  move.b   #$1, $f500.w
  40722  lea.l    $2cc608.l, a5
  40728  adda.w   $2cc60a.l, a5
  4072E  jsr      lista_de_tiles.l
  40734  lea.l    $2cc608.l, a5
  4073A  adda.w   $2cc60c.l, a5
  40740  jsr      lista_de_mapas.l
  40746  lea.l    $407ba(pc), a1
  4074A  lea.l    $ff8a00.l, a2
  40750  jsr      copia_32_bytes.l
  40756  move.w   $ff8880.l, d6
  4075C  move.w   $ff8884.l, d7
  40762  move.w   #$e000, d0
  40766  lea.l    $ff8a00.l, a6
  4076C  jsr      rotina_32E60.l
  40772  movea.l  #$2cc608, a1
  40778  adda.w   $2cc60e.l, a1
  4077E  moveq    #$0, d2
  40780  move.w   #$60fa, d2
  40784  swap     d2
  40786  move.w   #$1, d2
  4078A  moveq    #$b, d3
  4078C  move.w   #$c980, d0
  40790  moveq    #$1f, d7
loc_40792:
  40792  jsr      mapa_da_ram_para_vram.l
  40798  addq.w   #$4, d0
  4079A  dbra     d7, loc_40792
  4079E  lea.l    $407da(pc), a5
  407A2  jsr      lista_mapas_para_vram.l
  407A8  move.l   $ff8880.l, $f710.w
  407B0  move.l   $ff8884.l, $f718.w
  407B8  rts
  407BA  dc       0000 0800 1000 1800 2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  407DA  dc       0001 c380 001f 000b 0000 00ff 3000 c3c0 001f 000b 0000 00ff 3000
loc_407F4:
  407F4  moveq    #$0, d0
  407F6  move.w   $fb14.w, d0
  407FA  move.w   $40804(pc, d0.w), $ff8850.l
  40802  bra.b    loc_4080E
  40804  dc       0100 0120 0140 0160 0180
loc_4080E:
  4080E  lea.l    $eb80.w, a0
  40812  jsr      rotina_41C24(pc)
  40816  lea.l    $ec00.w, a0
  4081A  jsr      rotina_41C7A(pc)
  4081E  lea.l    $ec80.w, a0
  40822  jsr      rotina_42346(pc)
  40826  lea.l    $ed00.w, a0
  4082A  jsr      rotina_423B6(pc)
  4082E  lea.l    $ed80.w, a0
  40832  jsr      rotina_4241A(pc)
  40836  lea.l    $ee80.w, a0
  4083A  jsr      rotina_42506(pc)
  4083E  move.l   #$0, $ff8e00.l
  40848  move.l   #$0, $ff9200.l
  40852  jsr      atualiza_rolagem.l
  40858  move.w   #$0, $ff885a.l
  40860  move.w   #$20, $ff885e.l
  40868  move.w   #$0, $ff885c.l
  40870  move.w   #$20, $ff8860.l
  40878  move.w   #$8b02, $c00004.l
  40880  move.b   #$1, $ff8800.l
  40888  move.b   #$0, $ff8801.l
  40890  move.b   #$0, $ff8819.l
  40898  lea.l    $2cc608.l, a1
  4089E  adda.w   $2cc610.l, a1
  408A4  lea.l    $fa40.w, a2
  408A8  jsr      rotina_02130.l
  408AE  move.b   #$1, $f500.w
  408B4  lea.l    $2cc608.l, a5
  408BA  adda.w   $2cc612.l, a5
  408C0  jsr      lista_de_tiles.l
  408C6  move.l   #$2e7118, d1
  408CC  add.w    $2e7158.l, d1
  408D2  move.l   #$1a0, d0
  408D8  move.l   #$21c0, d3
  408DE  jsr      poe_dma_na_fila.l
  408E4  lea.l    $2cc608.l, a5
  408EA  adda.w   $2cc614.l, a5
  408F0  jsr      lista_de_mapas.l
  408F6  lea.l    $4096a(pc), a1
  408FA  lea.l    $ff8c00.l, a2
  40900  jsr      copia_32_bytes.l
  40906  move.w   $ff8890.l, d6
  4090C  move.w   $ff8894.l, d7
  40912  move.w   #$c000, d0
  40916  lea.l    $ff8c00.l, a6
  4091C  jsr      rotina_32E60.l
  40922  lea.l    $4098a(pc), a5
  40926  jsr      lista_mapas_para_vram.l
  4092C  move.w   #$e986, d0
  40930  movea.l  #$2e7118, a1
  40936  adda.w   $2e715a.l, a1
  4093C  moveq    #$0, d2
  4093E  move.w   #$610e, d2
  40942  swap     d2
  40944  move.w   #$0, d2
  40948  moveq    #$c, d3
  4094A  moveq    #$39, d7
loc_4094C:
  4094C  jsr      mapa_da_ram_para_vram.l
  40952  addq.w   #$2, d0
  40954  dbra     d7, loc_4094C
  40958  move.l   $ff8890.l, $f710.w
  40960  move.l   $ff8894.l, $f718.w
  40968  rts
  4096A  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  4098A  dc       0001 e280 001f 0004 0000 00ff 1000 e2c0 001f 0004 0000 00ff 1800
loc_409A4:
  409A4  lea.l    $eb80.w, a0
  409A8  move.w   #$9c, $40(a0)
  409AE  move.w   #$58, $44(a0)
  409B4  move.l   #$ffff0000, $74(a0)
  409BC  move.w   #$fa, $c(a0)
  409C2  jsr      rotina_427D6(pc)
  409C6  lea.l    $ec00.w, a0
  409CA  move.w   #$ac, $40(a0)
  409D0  move.w   #$50, $44(a0)
  409D6  move.l   #$fffec000, $74(a0)
  409DE  move.w   #$fc, $c(a0)
  409E4  jsr      rotina_427D6(pc)
  409E8  move.l   #$0, $ff8e00.l
  409F2  move.l   #$0, $ff9200.l
  409FC  jsr      atualiza_rolagem.l
  40A02  move.w   #$8b02, $c00004.l
  40A0A  move.b   #$1, $ff8800.l
  40A12  move.b   #$0, $ff8801.l
  40A1A  move.b   #$1, $ff8819.l
  40A22  lea.l    $2cc608.l, a1
  40A28  adda.w   $2cc616.l, a1
  40A2E  lea.l    $fa40.w, a2
  40A32  jsr      rotina_02130.l
  40A38  move.b   #$1, $f500.w
  40A3E  lea.l    $2cc608.l, a5
  40A44  adda.w   $2cc618.l, a5
  40A4A  jsr      lista_de_tiles.l
  40A50  move.l   #$54e00001, $c00004.l
  40A5A  moveq    #$0, d1
  40A5C  lea.l    $c00000.l, a1
  40A62  jsr      preenche_vdp.l
  40A68  lea.l    $2cc608.l, a5
  40A6E  adda.w   $2cc61a.l, a5
  40A74  jsr      lista_de_mapas.l
  40A7A  lea.l    $40af4(pc), a1
  40A7E  lea.l    $ff8a00.l, a2
  40A84  jsr      copia_32_bytes.l
  40A8A  lea.l    $40b14(pc), a1
  40A8E  lea.l    $ff8c00.l, a2
  40A94  jsr      copia_32_bytes.l
  40A9A  move.w   $ff8880.l, d6
  40AA0  move.w   $ff8884.l, d7
  40AA6  move.w   #$e000, d0
  40AAA  lea.l    $ff8a00.l, a6
  40AB0  jsr      rotina_32E60.l
  40AB6  move.w   $ff8890.l, d6
  40ABC  move.w   $ff8894.l, d7
  40AC2  move.w   #$c000, d0
  40AC6  lea.l    $ff8c00.l, a6
  40ACC  jsr      rotina_32E60.l
  40AD2  move.l   $ff8880.l, $f710.w
  40ADA  move.l   $ff8884.l, $f718.w
  40AE2  move.w   #$5, $ff884a.l
  40AEA  move.w   #$3b6, $ff8870.l
  40AF2  rts
  40AF4  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  40B14  dc       1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

fase7_laco:
  40B34  moveq    #$0, d0
  40B36  move.w   $fb02.w, d0
  40B3A  lsl.w    #$2, d0
  40B3C  jmp      $40b42(pc, d0.w)
  40B40  dc       4e71
loc_40B42:
  40B42  bra.w    loc_40B62
loc_40B46:
  40B46  bra.w    loc_40D7E
loc_40B4A:
  40B4A  bra.w    loc_40F12
loc_40B4E:
  40B4E  bra.w    loc_40FEE
loc_40B52:
  40B52  bra.w    loc_4108E
loc_40B56:
  40B56  bra.w    loc_4108E
loc_40B5A:
  40B5A  bra.w    loc_4108E
loc_40B5E:
  40B5E  bra.w    loc_4108E
loc_40B62:
  40B62  move.b   #$1, $ff881e.l
  40B6A  jsr      rotina_32FAC.l
  40B70  clr.l    $ff888c.l
  40B76  clr.l    $ff889c.l
  40B7C  move.l   #$80000, $ff88d8.l
  40B86  move.l   $ff88d8.l, d0
  40B8C  add.l    d0, $ff88d4.l
  40B92  sub.l    d0, $ff88c8.l
  40B98  move.l   d0, d2
  40B9A  lsr.l    #$2, d2
  40B9C  sub.l    d2, d0
  40B9E  move.l   d0, $ff8898.l
  40BA4  lsr.l    #$1, d0
  40BA6  sub.l    d0, $ff88c4.l
  40BAC  lsr.l    #$1, d0
  40BAE  sub.l    d0, $ff88c0.l
  40BB4  sub.l    d0, $ff88a4.l
  40BBA  lsr.l    #$1, d0
  40BBC  sub.l    d0, $ff88bc.l
  40BC2  sub.l    d0, $ff88a8.l
  40BC8  lsr.l    #$1, d0
  40BCA  sub.l    d0, $ff88b8.l
  40BD0  sub.l    d0, $ff88ac.l
  40BD6  lsr.l    #$1, d0
  40BD8  sub.l    d0, $ff88b4.l
  40BDE  sub.l    d0, $ff88b0.l
  40BE4  lsr.l    #$1, d0
  40BE6  move.l   d0, $ff8888.l
  40BEC  cmpi.w   #$1c0, $ff8880.l
  40BF4  blt.b    loc_40BFC
  40BF6  clr.l    $ff8888.l
loc_40BFC:
  40BFC  cmpi.w   #$600, $ff8890.l
  40C04  bne.b    loc_40C26
  40C06  clr.w    $ff8890.l
  40C0C  cmpi.w   #$c0, $ff8880.l
  40C14  blt.b    loc_40C26
  40C16  lea.l    $40d3c(pc), a1
  40C1A  lea.l    $ff8c00.l, a2
  40C20  jsr      copia_32_bytes.l
loc_40C26:
  40C26  jsr      rotina_32852.l
  40C2C  jsr      rotina_32AB0.l
  40C32  jsr      rotina_32D8E.l
  40C38  jsr      rotina_4113A(pc)
  40C3C  moveq    #$4, d1
  40C3E  lea.l    $ff8e62.l, a1
  40C44  move.w   $ff88a4.l, d0
  40C4A  jsr      rotina_40D5C(pc)
  40C4E  jsr      rotina_40D5C(pc)
  40C52  move.w   $ff88a8.l, d0
  40C58  jsr      rotina_40D5C(pc)
  40C5C  move.w   $ff88ac.l, d0
  40C62  jsr      rotina_40D5C(pc)
  40C66  move.w   $ff88b0.l, d0
  40C6C  jsr      rotina_40D5C(pc)
  40C70  adda.w   #$80, a1
  40C74  move.w   $ff88b4.l, d0
  40C7A  move.w   d0, (a1)
  40C7C  adda.w   d1, a1
  40C7E  move.w   d0, (a1)
  40C80  adda.w   d1, a1
  40C82  move.w   d0, (a1)
  40C84  adda.w   d1, a1
  40C86  move.w   d0, (a1)
  40C88  adda.w   d1, a1
  40C8A  move.w   $ff88b8.l, d0
  40C90  move.w   d0, (a1)
  40C92  adda.w   d1, a1
  40C94  move.w   d0, (a1)
  40C96  adda.w   d1, a1
  40C98  move.w   d0, (a1)
  40C9A  adda.w   d1, a1
  40C9C  move.w   d0, (a1)
  40C9E  adda.w   d1, a1
  40CA0  move.w   $ff88bc.l, d0
  40CA6  move.w   d0, (a1)
  40CA8  adda.w   d1, a1
  40CAA  move.w   d0, (a1)
  40CAC  adda.w   d1, a1
  40CAE  move.w   d0, (a1)
  40CB0  adda.w   d1, a1
  40CB2  move.w   d0, (a1)
  40CB4  adda.w   d1, a1
  40CB6  move.w   d0, (a1)
  40CB8  adda.w   d1, a1
  40CBA  move.w   d0, (a1)
  40CBC  adda.w   d1, a1
  40CBE  move.w   $ff88c0.l, d0
  40CC4  jsr      rotina_40D5C(pc)
  40CC8  move.w   d0, (a1)
  40CCA  adda.w   d1, a1
  40CCC  move.w   d0, (a1)
  40CCE  adda.w   d1, a1
  40CD0  move.w   $ff88c4.l, d0
  40CD6  jsr      rotina_40D5C(pc)
  40CDA  jsr      rotina_40D5C(pc)
  40CDE  lea.l    $ff9080.l, a1
  40CE4  move.w   $ff88c8.l, d0
  40CEA  jsr      rotina_40D5C(pc)
  40CEE  jsr      rotina_40D5C(pc)
  40CF2  jsr      rotina_40D5C(pc)
  40CF6  jsr      rotina_40D5C(pc)
  40CFA  jsr      rotina_40D5C(pc)
  40CFE  jsr      rotina_40D5C(pc)
  40D02  jsr      rotina_40D5C(pc)
  40D06  jsr      rotina_40D5C(pc)
  40D0A  jsr      rotina_40D5C(pc)
  40D0E  jsr      rotina_40D5C(pc)
  40D12  jsr      rotina_40D5C(pc)
  40D16  jsr      rotina_40D5C(pc)
  40D1A  jsr      rotina_339AE.l
  40D20  move.l   $ff88d4.l, $f710.w
  40D28  move.l   $ff8884.l, $f718.w
  40D30  move.l   $ff88d8.l, $ff88dc.l
  40D3A  rts
  40D3C  dc       3000 3800 4000 1800 2000 2800 3000 3800 4000 0000 0000 0000 0000 0000 0000 0000

rotina_40D5C:
  40D5C  move.w   d0, (a1)
  40D5E  adda.w   d1, a1
  40D60  move.w   d0, (a1)
  40D62  adda.w   d1, a1
  40D64  move.w   d0, (a1)
  40D66  adda.w   d1, a1
  40D68  move.w   d0, (a1)
  40D6A  adda.w   d1, a1
  40D6C  move.w   d0, (a1)
  40D6E  adda.w   d1, a1
  40D70  move.w   d0, (a1)
  40D72  adda.w   d1, a1
  40D74  move.w   d0, (a1)
  40D76  adda.w   d1, a1
  40D78  move.w   d0, (a1)
  40D7A  adda.w   d1, a1
  40D7C  rts
loc_40D7E:
  40D7E  clr.b    $ff881e.l
  40D84  jsr      rotina_32FAC.l
  40D8A  clr.l    $ff8888.l
  40D90  clr.l    $ff888c.l
  40D96  clr.l    $ff8898.l
  40D9C  clr.l    $ff889c.l
  40DA2  jsr      rotina_33B58.l
  40DA8  move.l   $f70c.w, $ff8898.l
  40DB0  move.l   $f714.w, $ff889c.l
  40DB8  clr.l    $f70c.w
  40DBC  clr.l    $f714.w
  40DC0  tst.l    $ff8898.l
  40DC6  beq.b    loc_40DD6
  40DC8  move.l   $ff8898.l, d0
  40DCE  asr.l    #$1, d0
  40DD0  move.l   d0, $ff8888.l
loc_40DD6:
  40DD6  clr.l    $ff888c.l
  40DDC  clr.l    $ff889c.l
  40DE2  lea.l    $ff8890.l, a1
  40DE8  lea.l    $ff8898.l, a2
  40DEE  jsr      rotina_33C9A.l
  40DF4  move.w   $ff8890.l, $ff8850.l
  40DFE  jsr      rotina_32852.l
  40E04  jsr      rotina_32AB0.l
  40E0A  jsr      atualiza_rolagem.l
  40E10  cmpi.w   #$360, $ff8890.l
  40E18  bge.b    loc_40E1C
  40E1A  bra.b    loc_40E62
loc_40E1C:
  40E1C  cmpi.w   #$360, $ff8850.l
  40E24  bge.b    loc_40E62
  40E26  move.w   #$ca00, d0
  40E2A  lea.l    $ff7c00.l, a1
  40E30  moveq    #$0, d2
  40E32  move.w   #$0, d2
  40E36  swap     d2
  40E38  move.w   #$7, d2
  40E3C  moveq    #$b, d3
  40E3E  jsr      mapa_da_ram_para_vram.l
  40E44  move.w   #$ca66, d0
  40E48  lea.l    $ff7800.l, a1
  40E4E  moveq    #$0, d2
  40E50  move.w   #$0, d2
  40E54  swap     d2
  40E56  move.w   #$c, d2
  40E5A  moveq    #$b, d3
  40E5C  jsr      mapa_da_ram_para_vram.l
loc_40E62:
  40E62  move.l   $ff8898.l, d0
  40E68  beq.b    loc_40E86
  40E6A  move.l   $ff8888.l, d1
  40E70  asr.l    #$1, d1
  40E72  add.l    d1, d0
  40E74  sub.l    d0, $ff88a4.l
  40E7A  add.l    $ff8888.l, d0
  40E80  sub.l    d0, $ff88a8.l
loc_40E86:
  40E86  moveq    #$10, d1
  40E88  lea.l    $ff8fe0.l, a1
loc_40E8E:
  40E8E  move.w   $ff88a4.l, (a1)
  40E94  adda.w   #$20, a1
  40E98  dbra     d1, loc_40E8E
  40E9C  move.w   $ff88a8.l, $ff90a2.l
  40EA6  move.w   $ff88a8.l, $ff90c2.l
  40EB0  move.w   $ff88a8.l, $ff90e2.l
  40EBA  move.w   $ff88a8.l, $ff9102.l
  40EC4  move.w   $ff88a8.l, $ff9122.l
  40ECE  move.w   $ff88a8.l, $ff9142.l
  40ED8  move.w   $ff88a8.l, $ff9162.l
  40EE2  move.w   $ff88a8.l, $ff9182.l
  40EEC  move.w   $ff88a8.l, $ff91a2.l
  40EF6  jsr      rotina_339AE.l
  40EFC  move.l   $ff88a4.l, d0
  40F02  neg.l    d0
  40F04  move.l   d0, $f710.w
  40F08  move.l   $ff8894.l, $f718.w
  40F10  rts
loc_40F12:
  40F12  clr.b    $ff881e.l
  40F18  jsr      rotina_32FAC.l
  40F1E  clr.l    $ff8888.l
  40F24  clr.l    $ff888c.l
  40F2A  clr.l    $ff8898.l
  40F30  clr.l    $ff889c.l
  40F36  jsr      rotina_33B58.l
  40F3C  move.l   $f70c.w, $ff8888.l
  40F44  move.l   $f714.w, $ff888c.l
  40F4C  clr.l    $f70c.w
  40F50  clr.l    $f714.w
  40F54  tst.l    $ff8888.l
  40F5A  beq.b    loc_40F6A
  40F5C  move.l   $ff8888.l, d0
  40F62  asr.l    #$1, d0
  40F64  move.l   d0, $ff8898.l
loc_40F6A:
  40F6A  clr.l    $ff888c.l
  40F70  clr.l    $ff889c.l
  40F76  lea.l    $ff8880.l, a1
  40F7C  lea.l    $ff8888.l, a2
  40F82  jsr      rotina_33C9A.l
  40F88  jsr      rotina_32852.l
  40F8E  jsr      rotina_32AB0.l
  40F94  jsr      atualiza_rolagem.l
  40F9A  jsr      rotina_4124C(pc)
  40F9E  jsr      rotina_41296(pc)
  40FA2  jsr      rotina_412EE(pc)
  40FA6  jsr      rotina_41AAC(pc)
  40FAA  jsr      rotina_414AE(pc)
  40FAE  move.l   $ff8888.l, d0
  40FB4  add.l    $ff88a8.l, d0
  40FBA  sub.l    d0, $ff88a4.l
  40FC0  moveq    #$b, d1
  40FC2  lea.l    $ff9080.l, a1
loc_40FC8:
  40FC8  move.w   $ff88a4.l, (a1)
  40FCE  adda.w   #$20, a1
  40FD2  dbra     d1, loc_40FC8
  40FD6  jsr      rotina_339AE.l
  40FDC  move.l   $ff8880.l, $f710.w
  40FE4  move.l   $ff8884.l, $f718.w
  40FEC  rts
loc_40FEE:
  40FEE  clr.b    $ff881e.l
  40FF4  jsr      rotina_32FAC.l
  40FFA  clr.l    $ff8888.l
  41000  clr.l    $ff888c.l
  41006  clr.l    $ff8898.l
  4100C  clr.l    $ff889c.l
  41012  jsr      rotina_33B58.l
  41018  move.l   $f70c.w, $ff8898.l
  41020  move.l   $f714.w, $ff889c.l
  41028  clr.l    $f70c.w
  4102C  clr.l    $f714.w
  41030  move.l   $ff8898.l, $ff8888.l
  4103A  clr.l    $ff888c.l
  41040  clr.l    $ff889c.l
  41046  lea.l    $ff8890.l, a1
  4104C  lea.l    $ff8898.l, a2
  41052  jsr      rotina_33C9A.l
  41058  jsr      rotina_32852.l
  4105E  jsr      rotina_32AB0.l
  41064  jsr      atualiza_rolagem.l
  4106A  jsr      rotina_41336(pc)
  4106E  jsr      rotina_413AE(pc)
  41072  jsr      rotina_42742(pc)
  41076  jsr      rotina_339AE.l
  4107C  move.l   $ff8890.l, $f710.w
  41084  move.l   $ff8894.l, $f718.w
  4108C  rts
loc_4108E:
  4108E  tst.w    $ff886c.l
  41094  bne.b    loc_410E2
  41096  cmpi.w   #$78, $ff8852.l
  4109E  beq.b    loc_410AC
  410A0  cmpi.w   #$7c, $ff8852.l
  410A8  beq.b    loc_410C4
  410AA  bra.b    loc_410E2
loc_410AC:
  410AC  lea.l    $ec80.w, a2
  410B0  move.w   #$2, $0(a2)
  410B6  jsr      rotina_42968.l
  410BC  move.w   #$834c, $a(a2)
  410C2  bra.b    loc_410E2
loc_410C4:
  410C4  lea.l    $ed00.w, a2
  410C8  move.w   #$c, $0(a2)
  410CE  jsr      rotina_42968.l
  410D4  move.w   #$834c, $a(a2)
  410DA  addq.w   #$1, $44(a2)
  410DE  subq.w   #$1, $3c(a2)
loc_410E2:
  410E2  jsr      rotina_32FAC.l
  410E8  jsr      rotina_41416(pc)
  410EC  move.w   $ff8880.l, $ff8872.l
  410F6  move.w   $ff8884.l, $ff8874.l
  41100  move.w   #$c000, $ff8876.l
  41108  move.l   #$ff8a00, $ff88d4.l
  41112  move.l   #$ff5800, $ff88d8.l
  4111C  jsr      dialogo.l
  41122  jsr      rotina_339AE.l
  41128  move.l   $ff8880.l, $f710.w
  41130  move.l   $ff8884.l, $f718.w
  41138  rts

rotina_4113A:
  4113A  cmpi.w   #$40, $ff8880.l
  41142  beq.b    loc_41164
  41144  cmpi.w   #$80, $ff8880.l
  4114C  beq.b    loc_4116E
  4114E  cmpi.w   #$c0, $ff8880.l
  41156  beq.b    loc_41178
  41158  cmpi.w   #$100, $ff8880.l
  41160  beq.b    loc_41182
  41162  rts
loc_41164:
  41164  move.b   #$1, $ff8805.l
  4116C  bra.b    loc_4118A
loc_4116E:
  4116E  move.b   #$2, $ff8805.l
  41176  bra.b    loc_4118A
loc_41178:
  41178  move.b   #$3, $ff8805.l
  41180  bra.b    loc_4118A
loc_41182:
  41182  move.b   #$4, $ff8805.l
loc_4118A:
  4118A  move.b   #$1, $f500.w
  41190  moveq    #$0, d0
  41192  move.b   $ff8805.l, d0
  41198  lsl.w    #$5, d0
  4119A  lea.l    $411ac(pc, d0.w), a1
  4119E  lea.l    $fa60.w, a2
  411A2  moveq    #$7, d0
loc_411A4:
  411A4  move.l   (a1)+, (a2)+
  411A6  dbra     d0, loc_411A4
  411AA  rts
  411AC  dc       0000 0420 0642 0864 0a86 0ca8 0eec 0866 00ee 0468 0246 0244 0022 0044 0086 0422
  411CC  dc       0000 0420 0642 0864 0a86 0cca 0eec 0866 00ee 0668 0246 0244 0022 0044 0086 0422
  411EC  dc       0000 0420 0642 0864 0aa6 0cea 0eec 0866 00ee 068a 0446 0244 0022 0044 0086 0422
  4120C  dc       0000 0420 0642 0884 0ac8 0cea 0eec 0866 00ee 088a 0468 0244 0022 0044 0086 0422
  4122C  dc       0000 0420 0642 0886 0cca 0eec 08ee 0866 00ee 08ac 0668 0244 0022 0044 00a8 0422

rotina_4124C:
  4124C  tst.b    $ff8804.l
  41252  beq.w    loc_4126E
loc_41256:
  41256  addq.b   #$1, $ff8804.l
  4125C  cmpi.b   #$8, $ff8804.l
  41264  bne.b    loc_4126C
  41266  clr.b    $ff8804.l
loc_4126C:
  4126C  rts
loc_4126E:
  4126E  move.b   #$1, $f500.w
  41274  bchg.b   #$0, $ff8805.l
  4127C  moveq    #$0, d0
  4127E  move.b   $ff8805.l, d0
  41284  lsl.w    #$2, d0
  41286  move.l   $4128e(pc, d0.w), $fa7a.w
  4128C  bra.b    loc_41256
  4128E  dc       00ee 00e0 00e0 00ee

rotina_41296:
  41296  tst.b    $ff8806.l
  4129C  beq.w    loc_412B8
loc_412A0:
  412A0  addq.b   #$1, $ff8806.l
  412A6  cmpi.b   #$8, $ff8806.l
  412AE  bne.b    loc_412B6
  412B0  clr.b    $ff8806.l
loc_412B6:
  412B6  rts
loc_412B8:
  412B8  addq.b   #$1, $ff8807.l
  412BE  cmpi.b   #$4, $ff8807.l
  412C6  bne.b    loc_412CE
  412C8  clr.b    $ff8807.l
loc_412CE:
  412CE  move.b   #$1, $f500.w
  412D4  moveq    #$0, d0
  412D6  move.b   $ff8807.l, d0
  412DC  add.w    d0, d0
  412DE  move.w   $412e6(pc, d0.w), $fa7e.w
  412E4  bra.b    loc_412A0
  412E6  dc       0eea 0eec 0eee 0eec

rotina_412EE:
  412EE  cmpi.b   #$80, $ff8853.l
  412F6  beq.b    loc_41306
  412F8  bhi.b    loc_41304
  412FA  cmpi.b   #$40, $ff8853.l
  41302  bcc.b    loc_41314
loc_41304:
  41304  rts
loc_41306:
  41306  move.b   #$1, $f500.w
  4130C  move.w   #$e, $fa4c.w
  41312  rts
loc_41314:
  41314  move.b   #$1, $f500.w
  4131A  moveq    #$0, d0
  4131C  move.b   $ff8853.l, d0
  41322  andi.b   #$4, d0
  41326  lsr.w    #$2, d0
  41328  add.w    d0, d0
  4132A  move.w   $41332(pc, d0.w), $fa4c.w
  41330  rts
  41332  dc       0000 000e

rotina_41336:
  41336  cmpi.w   #$b4, $ff8852.l
  4133E  ble.b    loc_41368
  41340  tst.w    $ff8850.l
  41346  beq.b    loc_41368
  41348  tst.b    $ff8804.l
  4134E  beq.w    loc_4136A
loc_41352:
  41352  addq.b   #$1, $ff8804.l
  41358  cmpi.b   #$8, $ff8804.l
  41360  bne.b    loc_41368
  41362  clr.b    $ff8804.l
loc_41368:
  41368  rts
loc_4136A:
  4136A  addq.b   #$1, $ff8805.l
  41370  cmpi.b   #$4, $ff8805.l
  41378  bne.b    loc_41380
  4137A  clr.b    $ff8805.l
loc_41380:
  41380  move.l   #$2e7118, d1
  41386  add.w    $2e7158.l, d1
  4138C  moveq    #$0, d2
  4138E  move.b   $ff8805.l, d2
  41394  mulu.w   #$1a0, d2
  41398  add.w    d2, d1
  4139A  move.l   #$1a0, d0
  413A0  move.l   #$21c0, d3
  413A6  jsr      poe_dma_na_fila.l
  413AC  bra.b    loc_41352

rotina_413AE:
  413AE  tst.b    $ff8806.l
  413B4  beq.w    loc_413D0
loc_413B8:
  413B8  addq.b   #$1, $ff8806.l
  413BE  cmpi.b   #$4, $ff8806.l
  413C6  bne.b    loc_413CE
  413C8  clr.b    $ff8806.l
loc_413CE:
  413CE  rts
loc_413D0:
  413D0  addq.b   #$1, $ff8807.l
  413D6  cmpi.b   #$c, $ff8807.l
  413DE  bne.b    loc_413E6
  413E0  clr.b    $ff8807.l
loc_413E6:
  413E6  move.b   #$1, $f500.w
  413EC  moveq    #$0, d0
  413EE  move.b   $ff8807.l, d0
  413F4  add.w    d0, d0
  413F6  move.w   $413fe(pc, d0.w), $fa5c.w
  413FC  bra.b    loc_413B8
  413FE  dc       000e 000c 000a 0008 0006 0004 0002 0004 0006 0008 000a 000c

rotina_41416:
  41416  tst.b    $ff8804.l
  4141C  beq.w    loc_41438
loc_41420:
  41420  addq.b   #$1, $ff8804.l
  41426  cmpi.b   #$8, $ff8804.l
  4142E  bne.b    loc_41436
  41430  clr.b    $ff8804.l
loc_41436:
  41436  rts
loc_41438:
  41438  addq.b   #$1, $ff8805.l
  4143E  cmpi.b   #$a, $ff8805.l
  41446  bne.b    loc_4144E
  41448  clr.b    $ff8805.l
loc_4144E:
  4144E  move.b   #$1, $f500.w
  41454  moveq    #$0, d0
  41456  move.b   $ff8805.l, d0
  4145C  add.w    d0, d0
  4145E  move.w   $41472(pc, d0.w), $fa6e.w
  41464  move.w   $41486(pc, d0.w), $fa70.w
  4146A  move.w   $4149a(pc, d0.w), $fa72.w
  41470  bra.b    loc_41420
  41472  dc       00ae 008c 006a 0048 0026 0004 0026 0048 006a 008c 0040 0060 0080 00a0 00c0 00a0
  41492  dc       0080 0060 0040 0020 0008 0006 0004 0002 0004 0006 0008 000a 000c 000a

rotina_414AE:
  414AE  cmpi.b   #$3, $ff881b.l
  414B6  beq.w    loc_4154E
  414BA  cmpi.w   #$210, $ff8880.l
  414C2  ble.b    loc_41514
  414C4  btst.b   #$2, $ff8852.l
  414CC  bne.b    loc_414DA
  414CE  move.l   #$100, $ff88ac.l
  414D8  bra.b    loc_414E4
loc_414DA:
  414DA  move.l   #$ffffff00, $ff88ac.l
loc_414E4:
  414E4  move.l   $ff88a8.l, d0
  414EA  add.l    $ff88ac.l, d0
  414F0  cmpi.l   #$18000, d0
  414F6  ble.b    loc_414FE
  414F8  move.l   #$18000, d0
loc_414FE:
  414FE  cmpi.l   #$fffe8000, d0
  41504  bge.b    loc_4150C
  41506  move.l   #$fffe8000, d0
loc_4150C:
  4150C  move.l   d0, $ff88a8.l
  41512  bra.b    loc_4151E
loc_41514:
  41514  move.l   #$c000, $ff88a8.l
loc_4151E:
  4151E  move.l   $ff88a8.l, d0
  41524  cmpi.l   #$1000, d0
  4152A  bne.b    loc_41538
  4152C  move.l   #$87f0367, d0
  41532  jsr      som_poe_na_fila.l
loc_41538:
  41538  cmpi.l   #$fffff000, d0
  4153E  bne.b    loc_4154C
  41540  move.l   #$87f0367, d0
  41546  jsr      som_poe_na_fila.l
loc_4154C:
  4154C  rts
loc_4154E:
  4154E  clr.l    $ff88a8.l
  41554  rts

rotina_41556:
  41556  tst.b    $ff8806.l
  4155C  beq.w    loc_41578
loc_41560:
  41560  addq.b   #$1, $ff8806.l
  41566  cmpi.b   #$20, $ff8806.l
  4156E  bne.b    loc_41576
  41570  clr.b    $ff8806.l
loc_41576:
  41576  rts
loc_41578:
  41578  move.b   #$1, $f500.w
  4157E  bchg.b   #$0, $ff8808.l
  41586  bne.b    loc_41594
  41588  move.l   #$4600357, d0
  4158E  jsr      som_poe_na_fila.l
loc_41594:
  41594  moveq    #$0, d0
  41596  move.b   $ff8808.l, d0
  4159C  lsl.w    #$1, d0
  4159E  move.w   $415be(pc, d0.w), $fa24.w
  415A4  move.w   $415be(pc, d0.w), $fa26.w
  415AA  move.w   $415be(pc, d0.w), $fa28.w
  415B0  move.w   $415be(pc, d0.w), $fa2a.w
  415B6  move.w   $415be(pc, d0.w), $fa2c.w
  415BC  bra.b    loc_41560
  415BE  dc       04c4 002e

rotina_415C2:
  415C2  lea.l    $df00.w, a1
  415C6  cmpi.w   #$58, $0(a1)
  415CC  bcs.b    loc_415DE
  415CE  lea.l    $e000.w, a1
  415D2  cmpi.w   #$58, $0(a1)
  415D8  bcs.b    loc_415DE
  415DA  bra.w    loc_41702
loc_415DE:
  415DE  move.w   #$2, $ff8854.l
  415E6  lea.l    $ff8856.l, a2
  415EC  lea.l    $ff8852.l, a3
  415F2  move.w   #$0, ccr
  415F6  sbcd     -(a2), -(a3), #$870a
  415FA  bcc.b    loc_41640
  415FC  move.b   #$59, $ff8850.l
  41604  subq.b   #$1, $ff8814.l
  4160A  bpl.b    loc_41640
  4160C  lea.l    $ed00.w, a2
  41610  move.w   #$e, $0(a2)
  41616  move.l   #$f7f0362, d0
  4161C  jsr      som_poe_na_fila.l
  41622  clr.w    $7c(a2)
  41626  clr.b    $ff8814.l
  4162C  clr.w    $ff8850.l
  41632  subq.w   #$1, $ff884a.l
  41638  move.b   #$1, $ff88f2.l
loc_41640:
  41640  moveq    #$0, d4
  41642  move.b   $ff8814.l, d4
  41648  move.l   #$2e7118, d1
  4164E  add.w    $2e7160.l, d1
  41654  lsl.w    #$6, d4
  41656  add.w    d4, d1
  41658  moveq    #$40, d0
  4165A  move.l   #$7b40, d3
  41660  jsr      poe_dma_na_fila.l
  41666  moveq    #$0, d4
  41668  move.w   $ff8850.l, d4
  4166E  move.l   d4, d5
  41670  lsr.w    #$8, d5
  41672  lsr.w    #$4, d5
  41674  move.l   #$2e7118, d1
  4167A  add.w    $2e7160.l, d1
  41680  lsl.w    #$6, d5
  41682  add.w    d5, d1
  41684  moveq    #$40, d0
  41686  move.l   #$7b80, d3
  4168C  jsr      poe_dma_na_fila.l
  41692  move.l   d4, d5
  41694  lsr.w    #$8, d5
  41696  andi.w   #$f, d5
  4169A  move.l   #$2e7118, d1
  416A0  add.w    $2e7160.l, d1
  416A6  lsl.w    #$6, d5
  416A8  add.w    d5, d1
  416AA  moveq    #$40, d0
  416AC  move.l   #$7bc0, d3
  416B2  jsr      poe_dma_na_fila.l
  416B8  move.l   d4, d5
  416BA  lsr.w    #$4, d5
  416BC  andi.w   #$f, d5
  416C0  move.l   #$2e7118, d1
  416C6  add.w    $2e7160.l, d1
  416CC  lsl.w    #$6, d5
  416CE  add.w    d5, d1
  416D0  moveq    #$40, d0
  416D2  move.l   #$7c00, d3
  416D8  jsr      poe_dma_na_fila.l
  416DE  move.l   d4, d5
  416E0  andi.w   #$f, d5
  416E4  move.l   #$2e7118, d1
  416EA  add.w    $2e7160.l, d1
  416F0  lsl.w    #$6, d5
  416F2  add.w    d5, d1
  416F4  moveq    #$40, d0
  416F6  move.l   #$7c40, d3
  416FC  jsr      poe_dma_na_fila.l
loc_41702:
  41702  rts

rotina_41704:
  41704  move.w   #$2, $0(a2)
  4170A  move.w   #$0, $38(a2)
  41710  move.w   #$0, $3c(a2)
  41716  move.w   #$410e, $a(a2)
  4171C  move.w   #$c0, $c(a2)
  41722  move.w   #$0, $e(a2)
  41728  move.w   #$ffff, $10(a2)
  4172E  bset.b   #$4, $1e(a2)
  41734  bset.b   #$2, $1e(a2)
  4173A  bset.b   #$7, $5a(a2)
  41740  rts

obj_C0_folhagem_C0:
  41742  subq.w   #$1, $7c(a0)
  41746  bne.b    loc_41750
  41748  clr.b    $1e(a0)
  4174C  clr.w    $0(a0)
loc_41750:
  41750  jmp      avanca_animacao.l
  41756  move.w   $0(a0), d0
  4175A  andi.w   #$fff, d0
  4175E  add.w    d0, d0
  41760  movea.l  $41762(pc,d0.w), a1
  41764  jmp      (a1)

tab_estados_C0:
  41766  dc       0004 1772 0004 17d8 0004 1874

objC0_estado_02:
  41772  move.w   #$6, $0(a0)
  41778  move.w   #$0, $38(a0)
  4177E  move.w   #$0, $3c(a0)
  41784  move.w   #$413e, $a(a0)
  4178A  move.w   #$0, $e(a0)
  41790  move.w   #$ffff, $10(a0)
  41796  bset.b   #$4, $1e(a0)
  4179C  bset.b   #$2, $1e(a0)
  417A2  bset.b   #$7, $5a(a0)
  417A8  tst.b    $ff88ee.l
  417AE  bne.b    loc_417B8
  417B0  bclr.b   #$3, $1e(a0)
  417B6  bra.b    loc_417BE
loc_417B8:
  417B8  bset.b   #$3, $1e(a0)
loc_417BE:
  417BE  clr.w    $7c(a0)
  417C2  bset.b   #$7, $58(a0)
  417C8  move.w   #$0, $30(a0)
  417CE  clr.l    $74(a0)
  417D2  jmp      avanca_animacao.l

objC0_estado_04:
  417D8  move.w   #$4, $e(a0)
  417DE  tst.w    $7c(a0)
  417E2  bne.b    loc_41806
  417E4  moveq    #$0, d0
  417E6  move.w   $7e(a0), d0
  417EA  add.w    d0, d0
  417EC  add.w    d0, d0
  417EE  lea.l    $4183c(pc, d0.w), a1
  417F2  move.w   (a1)+, $38(a0)
  417F6  move.w   (a1), $3c(a0)
  417FA  move.l   #$340, d0
  41800  jsr      som_poe_na_fila.l
loc_41806:
  41806  addq.w   #$1, $7c(a0)
  4180A  cmpi.w   #$3c, $7c(a0)
  41810  beq.b    loc_41830
  41812  cmpi.w   #$18, $7c(a0)
  41818  ble.b    loc_4182A
  4181A  addi.l   #$ffff7800, $74(a0)
  41822  move.l   $74(a0), d0
  41826  add.l    d0, $3c(a0)
loc_4182A:
  4182A  jmp      avanca_animacao.l
loc_41830:
  41830  clr.b    $1e(a0)
  41834  clr.w    $0(a0)
  41838  bra.w    loc_4182A
  4183C  dc       fff0 ff50 0010 ff50 fff8 ff40 0008 ff40 fff0 ff78 0010 ff78 0000 ff50 0000 ff50
  4185C  dc       0000 ff50 0000 ff50 fff8 ff60 0008 ff60 0000 ff6c 0000 ff6c

objC0_estado_06:
  41874  move.w   #$2, $e(a0)
  4187A  tst.b    $ff88ee.l
  41880  bne.b    loc_41894
  41882  move.w   $f710.w, d0
  41886  subi.w   #$10, d0
  4188A  cmp.w    $40(a0), d0
  4188E  blt.b    loc_41894
  41890  clr.w    $0(a0)
loc_41894:
  41894  jmp      avanca_animacao.l

rotina_4189A:
  4189A  tst.b    $ff88ee.l
  418A0  beq.b    loc_418C8
  418A2  lea.l    $418ca(pc), a1
  418A6  moveq    #$7, d0
loc_418A8:
  418A8  jsr      aloca_efeito.l
  418AE  bcs.b    loc_418C4
  418B0  move.w   #$2, $0(a2)
  418B6  move.w   #$108, $c(a2)
  418BC  move.w   (a1)+, $40(a2)
  418C0  move.w   (a1)+, $44(a2)
loc_418C4:
  418C4  dbra     d0, loc_418A8
loc_418C8:
  418C8  rts
  418CA  dc       00a0 00b8 0140 00c8 01b0 00c0 0070 00b0 0250 00c0 03b0 00b0 02d0 00b8 0360 00c8

rotina_418EA:
  418EA  move.w   #$2, $0(a2)
  418F0  move.w   #$108, $40(a2)
  418F6  move.w   #$28, $44(a2)
  418FC  move.w   #$0, $38(a2)
  41902  move.w   #$ffd8, $3c(a2)
  41908  move.w   #$415a, $a(a2)
  4190E  move.w   #$c2, $c(a2)
  41914  move.w   #$0, $e(a2)
  4191A  move.w   #$ffff, $10(a2)
  41920  bset.b   #$1, $1e(a2)
  41926  bset.b   #$4, $1e(a2)
  4192C  bclr.b   #$2, $1e(a2)
  41932  bset.b   #$7, $5a(a2)
  41938  bset.b   #$3, $1e(a2)
  4193E  rts

obj_C2_poste_C2:
  41940  move.l   $ff8898.l, d0
  41946  neg.l    d0
  41948  move.l   d0, $50(a0)
  4194C  cmpi.w   #$ffb0, $40(a0)
  41952  bgt.b    loc_4195A
  41954  addi.w   #$300, $40(a0)
loc_4195A:
  4195A  jmp      avanca_animacao.l

rotina_41960:
  41960  move.w   #$0, $38(a2)
  41966  move.w   #$0, $3c(a2)
  4196C  move.w   #$415a, $a(a2)
  41972  move.w   #$e2, $c(a2)
  41978  move.w   #$ffff, $10(a2)
  4197E  bset.b   #$1, $1e(a2)
  41984  bset.b   #$4, $1e(a2)
  4198A  bclr.b   #$2, $1e(a2)
  41990  bset.b   #$7, $5a(a2)
  41996  bset.b   #$3, $1e(a2)
  4199C  rts

obj_E2_arvore_E2:
  4199E  move.w   $0(a0), d0
  419A2  add.w    d0, d0
  419A4  movea.l  $419a6(pc,d0.w), a1
  419A8  jmp      (a1)

tab_estados_E2:
  419AA  dc       0004 19b2 0004 19da

objE2_estado_02:
  419B2  move.l   $ff88d8.l, d0
  419B8  move.l   d0, d2
  419BA  lsr.l    #$2, d2
  419BC  sub.l    d2, d0
  419BE  lsr.l    #$1, d0
  419C0  neg.l    d0
  419C2  move.l   d0, $50(a0)
  419C6  cmpi.w   #$ffb0, $40(a0)
  419CC  bgt.b    loc_419D4
  419CE  addi.w   #$1e0, $40(a0)
loc_419D4:
  419D4  jmp      avanca_animacao.l

objE2_estado_04:
  419DA  move.l   $ff88d8.l, d0
  419E0  move.l   d0, d2
  419E2  lsr.l    #$2, d2
  419E4  sub.l    d2, d0
  419E6  lsr.l    #$2, d0
  419E8  neg.l    d0
  419EA  move.l   d0, $50(a0)
  419EE  cmpi.w   #$ffb0, $40(a0)
  419F4  bgt.b    loc_419FC
  419F6  addi.w   #$1e0, $40(a0)
loc_419FC:
  419FC  jmp      avanca_animacao.l

rotina_41A02:
  41A02  move.w   #$2, $0(a0)
  41A08  move.w   #$0, $38(a0)
  41A0E  move.w   #$0, $3c(a0)
  41A14  move.w   #$90, $44(a0)
  41A1A  move.w   #$0, $e(a0)
  41A20  move.w   #$ffff, $10(a0)
  41A26  bset.b   #$1, $1e(a0)
  41A2C  bset.b   #$4, $1e(a0)
  41A32  bset.b   #$7, $5a(a0)
  41A38  bset.b   #$3, $1e(a0)
  41A3E  clr.w    $7c(a0)
  41A42  rts

obj_E0_doutor_E0:
  41A44  addq.w   #$1, $7c(a0)
  41A48  cmpi.w   #$80, $7c(a0)
  41A4E  blt.b    loc_41A5E
  41A50  move.l   #$fffe8000, $50(a0)
  41A58  bclr.b   #$0, $f(a0)
loc_41A5E:
  41A5E  btst.b   #$2, $7d(a0)
  41A64  bne.b    loc_41A6E
  41A66  move.w   #$88, $44(a0)
  41A6C  bra.b    loc_41A74
loc_41A6E:
  41A6E  move.w   #$8a, $44(a0)
loc_41A74:
  41A74  move.l   $ff8898.l, d0
  41A7A  sub.l    d0, $40(a0)
  41A7E  tst.w    $40(a0)
  41A82  bmi.b    loc_41A92
  41A84  cmpi.w   #$2a0, $40(a0)
  41A8A  bge.b    loc_41A92
loc_41A8C:
  41A8C  jmp      avanca_animacao.l
loc_41A92:
  41A92  bclr.b   #$4, $1e(a0)
  41A98  move.w   #$2, $0(a0)
  41A9E  move.w   #$2, $e(a0)
  41AA4  move.w   #$c4, $c(a0)
  41AAA  bra.b    loc_41A8C

rotina_41AAC:
  41AAC  tst.b    $ff88ee.l
  41AB2  bne.b    loc_41AF2
  41AB4  tst.l    $ff8888.l
  41ABA  beq.b    loc_41AF2
  41ABC  lea.l    $eb80.w, a0
  41AC0  btst.b   #$4, $1e(a0)
  41AC6  bne.b    loc_41AF2
  41AC8  move.w   #$6a3, $a(a0)
  41ACE  move.w   #$e0, $c(a0)
  41AD4  move.w   $ff8890.l, $40(a0)
  41ADC  addi.w   #$140, $40(a0)
  41AE2  jsr      rotina_41A02(pc)
  41AE6  cmpi.w   #$2a0, $40(a0)
  41AEC  blt.b    loc_41AF2
  41AEE  jsr      rotina_41AF4(pc)
loc_41AF2:
  41AF2  rts

rotina_41AF4:
  41AF4  bclr.b   #$4, $1e(a0)
  41AFA  move.w   #$2, $0(a0)
  41B00  move.w   #$2, $e(a0)
  41B06  move.w   #$c4, $c(a0)
  41B0C  bra.b    loc_41AF2

rotina_41B0E:
  41B0E  move.w   #$2, $0(a0)
  41B14  move.w   #$78, $44(a0)
  41B1A  move.w   #$0, $38(a0)
  41B20  move.w   #$0, $3c(a0)
  41B26  move.w   #$c17c, $a(a0)
  41B2C  move.w   #$de, $c(a0)
  41B32  move.w   #$0, $e(a0)
  41B38  move.w   #$ffff, $10(a0)
  41B3E  bset.b   #$2, $1e(a0)
  41B44  bset.b   #$7, $5a(a0)
  41B4A  bclr.b   #$4, $1e(a0)
  41B50  bset.b   #$3, $1e(a0)
  41B56  bset.b   #$7, $58(a0)
  41B5C  move.w   #$8, $30(a0)
  41B62  bset.b   #$4, $5b(a0)
  41B68  clr.b    $1f(a0)
  41B6C  rts

obj_DE_projetil_DE:
  41B6E  btst.b   #$7, $ff8853.l
  41B76  bne.b    loc_41B86
  41B78  move.w   #$78, $44(a0)
  41B7E  bclr.b   #$4, $1e(a0)
  41B84  bra.b    loc_41B92
loc_41B86:
  41B86  bset.b   #$4, $1e(a0)
  41B8C  move.w   #$8, $54(a0)
loc_41B92:
  41B92  jsr      colisao_golpe_b.l
  41B98  bclr.b   #$1, $58(a0)
  41B9E  beq.b    loc_41C04
  41BA0  lea.l    $df00.w, a1
  41BA4  cmpi.w   #$58, $0(a1)
  41BAA  bge.b    loc_41BD2
  41BAC  btst.b   #$2, $58(a1)
  41BB2  beq.b    loc_41BD2
  41BB4  bset.b   #$6, $58(a1)
  41BBA  bclr.b   #$7, $58(a1)
  41BC0  move.b   #$1, $cb(a1)
  41BC6  move.l   #$7f034c, d0
  41BCC  jsr      som_poe_na_fila.l
loc_41BD2:
  41BD2  lea.l    $e000.w, a1
  41BD6  cmpi.w   #$58, $0(a1)
  41BDC  bge.b    loc_41C04
  41BDE  btst.b   #$2, $58(a1)
  41BE4  beq.b    loc_41C04
  41BE6  bset.b   #$6, $58(a1)
  41BEC  bclr.b   #$7, $58(a1)
  41BF2  move.b   #$1, $cb(a1)
  41BF8  move.l   #$7f034c, d0
  41BFE  jsr      som_poe_na_fila.l
loc_41C04:
  41C04  jsr      colisao_golpe_a.l
  41C0A  bclr.b   #$1, $58(a0)
  41C10  beq.b    loc_41C1E
  41C12  move.l   #$7f0232, d0
  41C18  jsr      som_poe_na_fila.l
loc_41C1E:
  41C1E  jmp      avanca_animacao.l

rotina_41C24:
  41C24  move.w   #$2, $0(a0)
  41C2A  move.w   #$78, $40(a0)
  41C30  move.w   #$78, $44(a0)
  41C36  move.w   #$78, $38(a0)
  41C3C  move.w   #$0, $3c(a0)
  41C42  move.w   #$428c, $a(a0)
  41C48  move.w   #$e6, $c(a0)
  41C4E  move.w   #$0, $e(a0)
  41C54  move.w   #$ffff, $10(a0)
  41C5A  bset.b   #$4, $1e(a0)
  41C60  bset.b   #$2, $1e(a0)
  41C66  bset.b   #$7, $5a(a0)
  41C6C  bset.b   #$3, $1e(a0)
  41C72  rts

obj_E6_linha_E6:
  41C74  jmp      avanca_animacao.l

rotina_41C7A:
  41C7A  move.w   #$2, $0(a0)
  41C80  move.w   #$f0, $40(a0)
  41C86  move.w   #$b0, $44(a0)
  41C8C  move.w   #$fff0, $38(a0)
  41C92  move.w   #$ff38, $3c(a0)
  41C98  move.w   #$416b, $a(a0)
  41C9E  move.w   #$f6, $c(a0)
  41CA4  move.w   #$0, $e(a0)
  41CAA  move.w   #$ffff, $10(a0)
  41CB0  bset.b   #$2, $1e(a0)
  41CB6  bset.b   #$7, $5a(a0)
  41CBC  bset.b   #$4, $1e(a0)
  41CC2  bset.b   #$7, $58(a0)
  41CC8  move.w   #$10, $30(a0)
  41CCE  bset.b   #$4, $5b(a0)
  41CD4  moveq    #$0, d0
  41CD6  move.w   $ff8850.l, d0
  41CDC  lsr.w    #$2, d0
  41CDE  andi.b   #$fc, d0
  41CE2  move.b   d0, $6c(a0)
  41CE6  move.b   d0, $6d(a0)
  41CEA  move.b   #$20, $1f(a0)
  41CF0  moveq    #$0, d0
  41CF2  move.w   $fb14.w, d0
  41CF6  lsl.w    #$2, d0
  41CF8  lea.l    $41d06(pc, d0.w), a1
  41CFC  move.l   (a1)+, $70(a0)
  41D00  move.l   (a1)+, $74(a0)
  41D04  rts
  41D06  dc       0000 6000 0000 4000 0000 8000 0000 5000 0000 a000 0000 6000 0000 c000 0000 7000
  41D26  dc       0000 e000 0000 8000

obj_F6_robo_F6:
  41D2E  move.w   $0(a0), d0
  41D32  andi.w   #$fff, d0
  41D36  add.w    d0, d0
  41D38  movea.l  $41d3a(pc,d0.w), a1
  41D3C  jmp      (a1)

tab_estados_F6:
  41D3E  dc       0004 1d66 0004 1d96 0004 1dc4 0004 1e18 0004 1ecc 0004 1f7a 0004 1fac 0004 2082
  41D5E  dc       0004 21a0 0004 225a

objF6_estado_02:
  41D66  cmpi.w   #$b4, $ff8852.l
  41D6E  ble.b    loc_41D90
  41D70  addq.w   #$1, $7c(a0)
  41D74  cmpi.w   #$100, $7c(a0)
  41D7A  bne.b    loc_41D8C
  41D7C  clr.w    $7c(a0)
  41D80  move.w   #$4, $0(a0)
  41D86  move.w   #$4, $e(a0)
loc_41D8C:
  41D8C  jsr      rotina_3FF58(pc)
loc_41D90:
  41D90  jmp      avanca_animacao.l

objF6_estado_04:
  41D96  btst.b   #$0, $1e(a0)
  41D9C  beq.b    loc_41DBE
  41D9E  move.w   #$6, $0(a0)
  41DA4  move.w   #$6, $e(a0)
  41DAA  move.b   #$1, $ff8814.l
  41DB2  move.l   #$343, d0
  41DB8  jsr      som_poe_na_fila.l
loc_41DBE:
  41DBE  jmp      avanca_animacao.l

objF6_estado_06:
  41DC4  addq.w   #$4, $3c(a0)
  41DC8  cmpi.w   #$ff90, $3c(a0)
  41DCE  ble.b    loc_41DE6
  41DD0  move.w   #$ff90, $3c(a0)
  41DD6  clr.w    $7c(a0)
  41DDA  move.w   #$a, $0(a0)
  41DE0  move.w   #$a, $e(a0)
loc_41DE6:
  41DE6  jsr      rotina_250CA.l
  41DEC  bclr.b   #$1, $58(a0)
  41DF2  beq.b    loc_41E12
  41DF4  move.l   #$7f0232, d0
  41DFA  jsr      som_poe_na_fila.l
  41E00  movea.w  $5e(a0), a2
  41E04  cmpa.w   #$e000, a2
  41E08  bhi.b    loc_41E12
  41E0A  move.b   #$1, $ff8814.l
loc_41E12:
  41E12  jmp      avanca_animacao.l

objF6_estado_08:
  41E18  subq.w   #$4, $3c(a0)
  41E1C  cmpi.w   #$ff38, $3c(a0)
  41E22  bge.b    loc_41E3A
  41E24  move.w   #$ff38, $3c(a0)
  41E2A  clr.w    $7c(a0)
  41E2E  move.w   #$2, $0(a0)
  41E34  move.w   #$2, $e(a0)
loc_41E3A:
  41E3A  tst.w    $7e(a0)
  41E3E  bne.b    loc_41E54
  41E40  bclr.b   #$5, $5a(a0)
  41E46  bne.b    loc_41E6C
  41E48  move.w   #$fff0, $38(a0)
loc_41E4E:
  41E4E  jmp      avanca_animacao.l
loc_41E54:
  41E54  addq.w   #$1, $7e(a0)
  41E58  cmpi.w   #$4, $7e(a0)
  41E5E  bne.b    loc_41E64
  41E60  clr.w    $7e(a0)
loc_41E64:
  41E64  bchg.b   #$1, $39(a0)
  41E6A  bra.b    loc_41E4E
loc_41E6C:
  41E6C  move.l   #$345, d0
  41E72  jsr      som_poe_na_fila.l
  41E78  move.b   #$2, $ff8814.l
  41E80  move.w   #$1, $7e(a0)
  41E86  move.w   $ff8850.l, d1
  41E8C  move.w   d1, d2
  41E8E  moveq    #$0, d0
  41E90  move.b   $37(a0), d0
  41E94  sub.w    d0, d1
  41E96  cmpi.w   #$60, d1
  41E9A  bge.b    loc_41EBC
  41E9C  move.l   #$d00230, d0
  41EA2  jsr      som_poe_na_fila.l
  41EA8  clr.w    $7c(a0)
  41EAC  move.w   #$14, $0(a0)
  41EB2  move.w   #$c, $e(a0)
  41EB8  jsr      rotina_4268C(pc)
loc_41EBC:
  41EBC  move.w   d1, $ff8850.l
  41EC2  lsr.w    #$2, d1
  41EC4  move.b   d1, $6c(a0)
  41EC8  bra.w    loc_41E4E

objF6_estado_0a:
  41ECC  addq.w   #$1, $7c(a0)
  41ED0  cmpi.w   #$40, $7c(a0)
  41ED6  bne.b    loc_41EE8
  41ED8  clr.w    $7c(a0)
  41EDC  move.w   #$8, $0(a0)
  41EE2  move.w   #$8, $e(a0)
loc_41EE8:
  41EE8  tst.w    $7e(a0)
  41EEC  bne.b    loc_41F02
  41EEE  bclr.b   #$5, $5a(a0)
  41EF4  bne.b    loc_41F1A
  41EF6  move.w   #$fff0, $38(a0)
loc_41EFC:
  41EFC  jmp      avanca_animacao.l
loc_41F02:
  41F02  addq.w   #$1, $7e(a0)
  41F06  cmpi.w   #$4, $7e(a0)
  41F0C  bne.b    loc_41F12
  41F0E  clr.w    $7e(a0)
loc_41F12:
  41F12  bchg.b   #$1, $39(a0)
  41F18  bra.b    loc_41EFC
loc_41F1A:
  41F1A  move.l   #$345, d0
  41F20  jsr      som_poe_na_fila.l
  41F26  move.b   #$2, $ff8814.l
  41F2E  move.w   #$1, $7e(a0)
  41F34  move.w   $ff8850.l, d1
  41F3A  move.w   d1, d2
  41F3C  moveq    #$0, d0
  41F3E  move.b   $37(a0), d0
  41F42  sub.w    d0, d1
  41F44  cmpi.w   #$60, d1
  41F48  bge.b    loc_41F6A
  41F4A  move.l   #$d00230, d0
  41F50  jsr      som_poe_na_fila.l
  41F56  clr.w    $7c(a0)
  41F5A  move.w   #$14, $0(a0)
  41F60  move.w   #$c, $e(a0)
  41F66  jsr      rotina_4268C(pc)
loc_41F6A:
  41F6A  move.w   d1, $ff8850.l
  41F70  lsr.w    #$2, d1
  41F72  move.b   d1, $6c(a0)
  41F76  bra.w    loc_41EFC

objF6_estado_0c:
  41F7A  addq.w   #$1, $7c(a0)
  41F7E  cmpi.w   #$100, $7c(a0)
  41F84  bne.b    loc_41FA2
  41F86  clr.w    $7c(a0)
  41F8A  move.w   #$e, $0(a0)
  41F90  move.w   #$e, $e(a0)
  41F96  move.l   #$343, d0
  41F9C  jsr      som_poe_na_fila.l
loc_41FA2:
  41FA2  jsr      rotina_3FF58(pc)
  41FA6  jmp      avanca_animacao.l

objF6_estado_0e:
  41FAC  addq.w   #$1, $7c(a0)
  41FB0  cmpi.w   #$20, $7c(a0)
  41FB6  bge.b    loc_41FC8
  41FB8  btst.b   #$1, $7d(a0)
  41FBE  beq.b    loc_41FF0
  41FC0  bchg.b   #$1, $39(a0)
  41FC6  bra.b    loc_41FF0
loc_41FC8:
  41FC8  move.w   #$fff0, $38(a0)
  41FCE  addq.w   #$4, $3c(a0)
  41FD2  cmpi.w   #$ff90, $3c(a0)
  41FD8  ble.b    loc_41FF0
  41FDA  move.w   #$ff90, $3c(a0)
  41FE0  clr.w    $7c(a0)
  41FE4  move.w   #$12, $0(a0)
  41FEA  move.w   #$e, $e(a0)
loc_41FF0:
  41FF0  jsr      colisao_golpe_b.l
  41FF6  bclr.b   #$1, $58(a0)
  41FFC  beq.b    loc_42062
  41FFE  lea.l    $df00.w, a1
  42002  cmpi.w   #$58, $0(a1)
  42008  bge.b    loc_42030
  4200A  btst.b   #$2, $58(a1)
  42010  beq.b    loc_42030
  42012  bset.b   #$6, $58(a1)
  42018  bclr.b   #$7, $58(a1)
  4201E  move.b   #$1, $cb(a1)
  42024  move.l   #$7f034c, d0
  4202A  jsr      som_poe_na_fila.l
loc_42030:
  42030  lea.l    $e000.w, a1
  42034  cmpi.w   #$58, $0(a1)
  4203A  bge.b    loc_42062
  4203C  btst.b   #$2, $58(a1)
  42042  beq.b    loc_42062
  42044  bset.b   #$6, $58(a1)
  4204A  bclr.b   #$7, $58(a1)
  42050  move.b   #$1, $cb(a1)
  42056  move.l   #$7f034c, d0
  4205C  jsr      som_poe_na_fila.l
loc_42062:
  42062  jsr      colisao_golpe_a.l
  42068  bclr.b   #$1, $58(a0)
  4206E  beq.b    loc_4207C
  42070  move.l   #$7f0232, d0
  42076  jsr      som_poe_na_fila.l
loc_4207C:
  4207C  jmp      avanca_animacao.l

objF6_estado_10:
  42082  subq.w   #$4, $3c(a0)
  42086  cmpi.w   #$ff38, $3c(a0)
  4208C  bge.b    loc_420C0
  4208E  move.w   #$ff38, $3c(a0)
  42094  clr.w    $7c(a0)
  42098  move.w   #$c, $0(a0)
  4209E  move.w   #$c, $e(a0)
  420A4  lea.l    $ee00.w, a1
  420A8  bclr.b   #$4, $1e(a1)
  420AE  move.w   #$2, $0(a1)
  420B4  move.w   #$2, $e(a1)
  420BA  move.w   #$c4, $c(a1)
loc_420C0:
  420C0  tst.w    $7e(a0)
  420C4  bne.b    loc_420DA
  420C6  bclr.b   #$5, $5a(a0)
  420CC  bne.b    loc_420F2
  420CE  move.w   #$fff0, $38(a0)
loc_420D4:
  420D4  jmp      avanca_animacao.l
loc_420DA:
  420DA  addq.w   #$1, $7e(a0)
  420DE  cmpi.w   #$4, $7e(a0)
  420E4  bne.b    loc_420EA
  420E6  clr.w    $7e(a0)
loc_420EA:
  420EA  bchg.b   #$1, $39(a0)
  420F0  bra.b    loc_420D4
loc_420F2:
  420F2  move.l   #$345, d0
  420F8  jsr      som_poe_na_fila.l
  420FE  move.b   #$2, $ff8814.l
  42106  move.w   #$1, $7e(a0)
  4210C  move.w   $ff8850.l, d1
  42112  move.w   d1, d2
  42114  moveq    #$0, d0
  42116  move.b   $37(a0), d0
  4211A  sub.w    d0, d1
  4211C  cmpi.w   #$0, d1
  42120  bgt.b    loc_42190
  42122  move.l   #$d00230, d0
  42128  jsr      som_poe_na_fila.l
  4212E  move.b   #$2, $ff8814.l
  42136  move.w   #$0, $ff8850.l
  4213E  clr.b    $6c(a0)
  42142  bclr.b   #$7, $58(a0)
  42148  jsr      aloca_efeito.l
  4214E  bcs.b    loc_4216C
  42150  move.w   #$100, $40(a2)
  42156  move.w   #$48, $44(a2)
  4215C  move.w   #$2, $0(a2)
  42162  jsr      rotina_42C64(pc)
  42166  move.w   #$85ab, $a(a2)
loc_4216C:
  4216C  move.w   #$1, $ff8840.l
  42174  clr.w    $7c(a0)
  42178  move.w   #$14, $0(a0)
  4217E  move.w   #$c, $e(a0)
  42184  lea.l    $ee00.w, a1
  42188  jsr      rotina_42490(pc)
  4218C  bra.w    loc_420D4
loc_42190:
  42190  move.w   d1, $ff8850.l
  42196  lsr.w    #$2, d1
  42198  move.b   d1, $6c(a0)
  4219C  bra.w    loc_420D4

objF6_estado_12:
  421A0  addq.w   #$1, $7c(a0)
  421A4  cmpi.w   #$100, $7c(a0)
  421AA  bne.b    loc_421C4
  421AC  clr.w    $7c(a0)
  421B0  move.w   #$14, $0(a0)
  421B6  move.w   #$c, $e(a0)
  421BC  lea.l    $ee00.w, a1
  421C0  jsr      rotina_42490(pc)
loc_421C4:
  421C4  jsr      rotina_3FF58(pc)
  421C8  jsr      colisao_golpe_b.l
  421CE  bclr.b   #$1, $58(a0)
  421D4  beq.b    loc_4223A
  421D6  lea.l    $df00.w, a1
  421DA  cmpi.w   #$58, $0(a1)
  421E0  bge.b    loc_42208
  421E2  btst.b   #$2, $58(a1)
  421E8  beq.b    loc_42208
  421EA  bset.b   #$6, $58(a1)
  421F0  bclr.b   #$7, $58(a1)
  421F6  move.b   #$1, $cb(a1)
  421FC  move.l   #$7f034c, d0
  42202  jsr      som_poe_na_fila.l
loc_42208:
  42208  lea.l    $e000.w, a1
  4220C  cmpi.w   #$58, $0(a1)
  42212  bge.b    loc_4223A
  42214  btst.b   #$2, $58(a1)
  4221A  beq.b    loc_4223A
  4221C  bset.b   #$6, $58(a1)
  42222  bclr.b   #$7, $58(a1)
  42228  move.b   #$1, $cb(a1)
  4222E  move.l   #$7f034c, d0
  42234  jsr      som_poe_na_fila.l
loc_4223A:
  4223A  jsr      colisao_golpe_a.l
  42240  bclr.b   #$1, $58(a0)
  42246  beq.b    loc_42254
  42248  move.l   #$7f0232, d0
  4224E  jsr      som_poe_na_fila.l
loc_42254:
  42254  jmp      avanca_animacao.l

objF6_estado_14:
  4225A  tst.w    $ff8850.l
  42260  beq.b    loc_42292
  42262  addq.w   #$1, $7c(a0)
  42266  cmpi.w   #$80, $7c(a0)
  4226C  bne.b    loc_4227E
  4226E  clr.w    $7c(a0)
  42272  move.w   #$10, $0(a0)
  42278  move.w   #$c, $e(a0)
loc_4227E:
  4227E  tst.w    $7e(a0)
  42282  bne.b    loc_42298
  42284  bclr.b   #$5, $5a(a0)
  4228A  bne.b    loc_422B0
  4228C  move.w   #$fff0, $38(a0)
loc_42292:
  42292  jmp      avanca_animacao.l
loc_42298:
  42298  addq.w   #$1, $7e(a0)
  4229C  cmpi.w   #$4, $7e(a0)
  422A2  bne.b    loc_422A8
  422A4  clr.w    $7e(a0)
loc_422A8:
  422A8  bchg.b   #$1, $39(a0)
  422AE  bra.b    loc_42292
loc_422B0:
  422B0  move.l   #$345, d0
  422B6  jsr      som_poe_na_fila.l
  422BC  move.b   #$2, $ff8814.l
  422C4  move.w   #$1, $7e(a0)
  422CA  move.w   $ff8850.l, d1
  422D0  move.w   d1, d2
  422D2  moveq    #$0, d0
  422D4  move.b   $37(a0), d0
  422D8  sub.w    d0, d1
  422DA  cmpi.w   #$0, d1
  422DE  bgt.b    loc_42336
  422E0  move.l   #$d00230, d0
  422E6  jsr      som_poe_na_fila.l
  422EC  move.b   #$2, $ff8814.l
  422F4  move.w   #$0, $ff8850.l
  422FC  clr.b    $6c(a0)
  42300  bclr.b   #$7, $58(a0)
  42306  jsr      aloca_efeito.l
  4230C  bcs.b    loc_4232A
  4230E  move.w   #$100, $40(a2)
  42314  move.w   #$48, $44(a2)
  4231A  move.w   #$2, $0(a2)
  42320  jsr      rotina_42C64(pc)
  42324  move.w   #$85ab, $a(a2)
loc_4232A:
  4232A  move.w   #$1, $ff8840.l
  42332  bra.w    loc_42292
loc_42336:
  42336  move.w   d1, $ff8850.l
  4233C  lsr.w    #$2, d1
  4233E  move.b   d1, $6c(a0)
  42342  bra.w    loc_42292

rotina_42346:
  42346  move.w   #$2, $0(a0)
  4234C  lea.l    $ec00.w, a1
  42350  move.w   $40(a1), $40(a0)
  42356  move.w   $44(a1), $44(a0)
  4235C  subi.w   #$80, $44(a0)
  42362  move.w   #$fff0, $38(a0)
  42368  move.w   #$78, $3c(a0)
  4236E  move.w   #$416b, $a(a0)
  42374  move.w   #$e8, $c(a0)
  4237A  move.w   #$0, $e(a0)
  42380  move.w   #$ffff, $10(a0)
  42386  bset.b   #$4, $1e(a0)
  4238C  bset.b   #$2, $1e(a0)
  42392  bset.b   #$7, $5a(a0)
  42398  rts

obj_E8_sombra_E8:
  4239A  lea.l    $ec00.w, a1
  4239E  move.w   $40(a1), $40(a0)
  423A4  move.w   $44(a1), $44(a0)
  423AA  subi.w   #$80, $44(a0)
  423B0  jmp      avanca_animacao.l

rotina_423B6:
  423B6  move.w   #$2, $0(a0)
  423BC  lea.l    $ec00.w, a1
  423C0  move.w   $40(a1), $40(a0)
  423C6  move.w   $44(a1), $44(a0)
  423CC  move.w   #$fff0, $38(a0)
  423D2  move.w   #$ff20, $3c(a0)
  423D8  move.w   #$416b, $a(a0)
  423DE  move.w   #$ec, $c(a0)
  423E4  move.w   #$0, $e(a0)
  423EA  move.w   #$ffff, $10(a0)
  423F0  bset.b   #$4, $1e(a0)
  423F6  bset.b   #$2, $1e(a0)
  423FC  bset.b   #$7, $5a(a0)
  42402  rts

obj_EC_maquina_EC:
  42404  lea.l    $ec00.w, a1
  42408  move.w   $40(a1), $40(a0)
  4240E  move.w   $44(a1), $44(a0)
  42414  jmp      avanca_animacao.l

rotina_4241A:
  4241A  move.w   #$2, $0(a0)
  42420  lea.l    $ec00.w, a1
  42424  move.w   $40(a1), $40(a0)
  4242A  move.w   $44(a1), $44(a0)
  42430  move.w   #$fff8, $38(a0)
  42436  move.w   $3c(a1), $3c(a0)
  4243C  subi.w   #$58, $3c(a0)
  42442  move.w   #$416b, $a(a0)
  42448  move.w   #$ea, $c(a0)
  4244E  move.w   #$0, $e(a0)
  42454  move.w   #$ffff, $10(a0)
  4245A  bset.b   #$4, $1e(a0)
  42460  bset.b   #$2, $1e(a0)
  42466  bset.b   #$7, $5a(a0)
  4246C  rts

obj_EA_tubo_EA:
  4246E  lea.l    $ec00.w, a1
  42472  move.w   $40(a1), $40(a0)
  42478  move.w   $44(a1), $44(a0)
  4247E  move.w   $3c(a1), $3c(a0)
  42484  subi.w   #$58, $3c(a0)
  4248A  jmp      avanca_animacao.l

rotina_42490:
  42490  move.w   #$2, $0(a1)
  42496  lea.l    $ec00.w, a2
  4249A  move.w   $40(a2), $40(a1)
  424A0  move.w   $44(a2), $44(a1)
  424A6  move.w   #$fff4, $38(a1)
  424AC  move.w   $3c(a2), $3c(a1)
  424B2  addi.w   #$28, $3c(a1)
  424B8  move.w   #$616b, $a(a1)
  424BE  move.w   #$f0, $c(a1)
  424C4  move.w   #$0, $e(a1)
  424CA  move.w   #$ffff, $10(a1)
  424D0  bset.b   #$4, $1e(a1)
  424D6  bset.b   #$2, $1e(a1)
  424DC  bset.b   #$7, $5a(a1)
  424E2  rts

obj_F0_respingo_F0:
  424E4  lea.l    $ec00.w, a1
  424E8  move.w   $40(a1), $40(a0)
  424EE  move.w   $44(a1), $44(a0)
  424F4  move.w   $3c(a1), $3c(a0)
  424FA  addi.w   #$2c, $3c(a0)
  42500  jmp      avanca_animacao.l

rotina_42506:
  42506  move.w   #$2, $0(a0)
  4250C  move.w   #$f0, $40(a0)
  42512  move.w   #$2c, $44(a0)
  42518  move.w   #$0, $38(a0)
  4251E  move.w   #$0, $3c(a0)
  42524  move.w   #$11b, $a(a0)
  4252A  move.w   #$f8, $c(a0)
  42530  move.w   #$0, $e(a0)
  42536  move.w   #$ffff, $10(a0)
  4253C  bset.b   #$2, $1e(a0)
  42542  bset.b   #$7, $5a(a0)
  42548  bset.b   #$4, $1e(a0)
  4254E  rts

obj_F8_cabeca_F8:
  42550  tst.w    $7c(a0)
  42554  bne.b    loc_425BE
  42556  cmpi.b   #$1, $ff8814.l
  4255E  beq.b    loc_4258E
  42560  cmpi.b   #$2, $ff8814.l
  42568  beq.b    loc_425A2
  4256A  move.b   $ff8853.l, d0
  42570  andi.b   #$f, d0
  42574  bne.b    loc_425CE
  42576  jsr      aleatorio.l
  4257C  mulu.w   #$3, d0
  42580  swap     d0
  42582  add.w    d0, d0
  42584  addq.w   #$2, d0
  42586  move.w   d0, $e(a0)
  4258A  bra.w    loc_425CE
loc_4258E:
  4258E  move.w   #$8, $e(a0)
  42594  move.b   #$1, $7c(a0)
  4259A  clr.b    $ff8814.l
  425A0  bra.b    loc_425CE
loc_425A2:
  425A2  move.w   #$a, $e(a0)
  425A8  tst.w    $ff8850.l
  425AE  beq.b    loc_425CE
  425B0  move.b   #$1, $7c(a0)
  425B6  clr.b    $ff8814.l
  425BC  bra.b    loc_425CE
loc_425BE:
  425BE  addq.w   #$1, $7c(a0)
  425C2  cmpi.w   #$80, $7c(a0)
  425C8  beq.b    loc_425CE
  425CA  clr.w    $7c(a0)
loc_425CE:
  425CE  jmp      avanca_animacao.l

rotina_425D4:
  425D4  move.w   #$2, $0(a1)
  425DA  lea.l    $ec00.w, a2
  425DE  move.w   $40(a2), $40(a1)
  425E4  move.w   $44(a2), $44(a1)
  425EA  addq.w   #$1, $44(a1)
  425EE  move.w   $38(a2), $38(a1)
  425F4  move.w   $3c(a2), $3c(a1)
  425FA  move.w   $78(a1), d0
  425FE  add.w    d0, $38(a1)
  42602  move.w   $7a(a1), d0
  42606  add.w    d0, $3c(a1)
  4260A  move.w   #$16b, $a(a1)
  42610  move.w   #$ee, $c(a1)
  42616  move.w   #$0, $e(a1)
  4261C  move.w   #$ffff, $10(a1)
  42622  bset.b   #$4, $1e(a1)
  42628  bset.b   #$2, $1e(a1)
  4262E  bset.b   #$7, $5a(a1)
  42634  rts

obj_EE_explosao_EE:
  42636  lea.l    $ec00.w, a1
  4263A  move.w   $40(a1), $40(a0)
  42640  move.w   $44(a1), $44(a0)
  42646  addq.w   #$1, $44(a0)
  4264A  move.w   $38(a1), $38(a0)
  42650  move.w   $3c(a1), $3c(a0)
  42656  move.w   $78(a0), d0
  4265A  add.w    d0, $38(a0)
  4265E  move.w   $7a(a0), d0
  42662  add.w    d0, $3c(a0)
  42666  btst.b   #$0, $1e(a0)
  4266C  beq.b    loc_42686
  4266E  bclr.b   #$4, $1e(a0)
  42674  move.w   #$2, $0(a0)
  4267A  move.w   #$2, $e(a0)
  42680  move.w   #$c4, $c(a0)
loc_42686:
  42686  jmp      avanca_animacao.l

rotina_4268C:
  4268C  lea.l    $ef00.w, a1
  42690  move.w   #$0, $78(a1)
  42696  move.w   #$20, $7a(a1)
  4269C  jsr      rotina_425D4(pc)
  426A0  lea.l    $ec00.w, a2
  426A4  lea.l    $ef80.w, a1
  426A8  move.w   #$f2, $c(a1)
  426AE  move.w   $40(a2), $40(a1)
  426B4  move.w   $44(a2), $44(a1)
  426BA  move.l   #$28000, $70(a1)
  426C2  move.l   #$0, $74(a1)
  426CA  jsr      rotina_426F4(pc)
  426CE  lea.l    $f000.w, a1
  426D2  move.w   #$f4, $c(a1)
  426D8  move.w   $40(a2), $40(a1)
  426DE  move.w   $44(a2), $44(a1)
  426E4  move.l   #$fffe8000, $70(a1)
  426EC  move.l   #$8000, $74(a1)

rotina_426F4:
  426F4  move.w   #$2, $0(a1)
  426FA  move.w   $38(a2), $38(a1)
  42700  move.w   $3c(a2), $3c(a1)
  42706  addi.w   #$20, $3c(a1)
  4270C  clr.l    $48(a1)
  42710  move.l   #$6000, $4c(a1)
  42718  move.w   #$416b, $a(a1)
  4271E  move.w   #$0, $e(a1)
  42724  move.w   #$ffff, $10(a1)
  4272A  bset.b   #$4, $1e(a1)
  42730  bset.b   #$2, $1e(a1)
  42736  bset.b   #$7, $5a(a1)
  4273C  clr.w    $7c(a1)
  42740  rts

rotina_42742:
  42742  tst.w    $ff8840.l
  42748  beq.b    loc_42782
  4274A  addq.w   #$1, $ff8840.l
  42750  cmpi.w   #$78, $ff8840.l
  42758  blt.b    loc_42782
  4275A  cmpi.w   #$12c, $ff8840.l
  42762  beq.b    loc_4277C
  42764  move.w   $ff8840.l, d0
  4276A  andi.w   #$7, d0
  4276E  bne.w    loc_42782
  42772  jsr      aloca_efeito.l
  42778  bcs.b    loc_42782
  4277A  bra.b    loc_42784
loc_4277C:
  4277C  move.b   #$1, $f60d.w
loc_42782:
  42782  rts
loc_42784:
  42784  move.l   #$d00230, d0
  4278A  jsr      som_poe_na_fila.l
  42790  jsr      aleatorio.l
  42796  andi.l   #$ff, d0
  4279C  divu.w   #$40, d0
  427A0  swap     d0
  427A2  addi.w   #$e0, d0
  427A6  move.w   d0, $40(a2)
  427AA  jsr      aleatorio.l
  427B0  andi.l   #$ff, d0
  427B6  divu.w   #$40, d0
  427BA  swap     d0
  427BC  addi.w   #$28, d0
  427C0  move.w   d0, $44(a2)
  427C4  move.w   #$2, $0(a2)
  427CA  jsr      rotina_42C64(pc)
  427CE  move.w   #$85ab, $a(a2)
  427D4  rts

rotina_427D6:
  427D6  move.w   #$2, $0(a0)
  427DC  move.w   $44(a0), $7a(a0)
  427E2  move.w   #$0, $38(a0)
  427E8  move.w   #$0, $3c(a0)
  427EE  move.w   #$62a7, $a(a0)
  427F4  move.w   #$0, $e(a0)
  427FA  move.w   #$ffff, $10(a0)
  42800  bset.b   #$4, $1e(a0)
  42806  bset.b   #$2, $1e(a0)
  4280C  bset.b   #$7, $5a(a0)
  42812  rts

obj_FA_energia_FA:
  42814  tst.w    $7c(a0)
  42818  bne.b    loc_42828
  4281A  move.l   $74(a0), $54(a0)
  42820  cmpi.w   #$26, $6(a0)
  42826  bge.b    loc_4284C
loc_42828:
  42828  addq.w   #$1, $7c(a0)
  4282C  cmpi.w   #$80, $7c(a0)
  42832  beq.b    loc_4283C
  42834  bclr.b   #$4, $1e(a0)
  4283A  bra.b    loc_4284C
loc_4283C:
  4283C  clr.w    $7c(a0)
  42840  move.w   $7a(a0), $44(a0)
  42846  bset.b   #$4, $1e(a0)
loc_4284C:
  4284C  jmp      avanca_animacao.l

rotina_42852:
  42852  move.l   #$87f038d, d0
  42858  jsr      som_poe_na_fila.l
  4285E  move.w   #$2, $0(a2)
  42864  move.w   #$70, $40(a2)
  4286A  move.w   #$88, $44(a2)
  42870  move.w   #$0, $38(a2)
  42876  move.w   #$ffa0, $3c(a2)
  4287C  move.w   #$a2aa, $a(a2)
  42882  move.w   #$110, $c(a2)
  42888  move.w   #$0, $e(a2)
  4288E  move.w   #$ffff, $10(a2)
  42894  bset.b   #$4, $1e(a2)
  4289A  bset.b   #$2, $1e(a2)
  428A0  bset.b   #$7, $5a(a2)
  428A6  clr.w    $7c(a2)
  428AA  rts
  428AC  jsr      rotina_41556.l
  428B2  move.w   $0(a0), d0
  428B6  andi.w   #$fff, d0
  428BA  add.w    d0, d0
  428BC  movea.l  $428be(pc,d0.w), a1
  428C0  jmp      (a1)
  428C2  dc       0004 28da 0004 28f4 0004 2922 0004 293c 0004 293c 0004 293c
loc_428DA:
  428DA  move.w   #$2, $e(a0)
  428E0  btst.b   #$0, $1e(a0)
  428E6  beq.b    loc_428EE
  428E8  move.w   #$4, $0(a0)
loc_428EE:
  428EE  jmp      avanca_animacao.l
loc_428F4:
  428F4  move.w   #$4, $e(a0)
  428FA  move.w   $ff8852.l, d0
  42900  andi.l   #$f, d0
  42906  bne.b    loc_4291C
  42908  jsr      aleatorio.l
  4290E  andi.l   #$3, d0
  42914  bne.b    loc_4291C
  42916  move.w   #$6, $0(a0)
loc_4291C:
  4291C  jmp      avanca_animacao.l
loc_42922:
  42922  move.w   #$6, $e(a0)
  42928  btst.b   #$0, $1e(a0)
  4292E  beq.b    loc_42936
  42930  move.w   #$4, $0(a0)
loc_42936:
  42936  jmp      avanca_animacao.l
loc_4293C:
  4293C  move.w   #$c, $e(a0)
  42942  btst.b   #$0, $1e(a0)
  42948  beq.b    loc_42962
  4294A  bclr.b   #$4, $1e(a0)
  42950  move.w   #$2, $0(a0)
  42956  move.w   #$2, $e(a0)
  4295C  move.w   #$c4, $c(a0)
loc_42962:
  42962  jmp      avanca_animacao.l

rotina_42968:
  42968  move.l   #$87f038d, d0
  4296E  jsr      som_poe_na_fila.l
  42974  move.w   #$70, $40(a2)
  4297A  move.w   #$88, $44(a2)
  42980  move.w   #$0, $38(a2)
  42986  move.w   #$ffa0, $3c(a2)
  4298C  move.w   #$112, $c(a2)
  42992  move.w   #$0, $e(a2)
  42998  move.w   #$ffff, $10(a2)
  4299E  bset.b   #$4, $1e(a2)
  429A4  bset.b   #$2, $1e(a2)
  429AA  bset.b   #$7, $5a(a2)
  429B0  clr.w    $7c(a2)
  429B4  rts
  429B6  move.w   $0(a0), d0
  429BA  andi.w   #$fff, d0
  429BE  add.w    d0, d0
  429C0  movea.l  $429c2(pc,d0.w), a1
  429C4  jmp      (a1)
  429C6  dc       0004 29e6 0004 2a00 0004 2a2e 0004 2a48 0004 2a54 0004 2a80 0004 2aa0 0004 2ada
loc_429E6:
  429E6  move.w   #$2, $e(a0)
  429EC  btst.b   #$0, $1e(a0)
  429F2  beq.b    loc_429FA
  429F4  move.w   #$4, $0(a0)
loc_429FA:
  429FA  jmp      avanca_animacao.l
loc_42A00:
  42A00  move.w   #$4, $e(a0)
  42A06  move.w   $ff8852.l, d0
  42A0C  andi.l   #$f, d0
  42A12  bne.b    loc_42A28
  42A14  jsr      aleatorio.l
  42A1A  andi.l   #$3, d0
  42A20  bne.b    loc_42A28
  42A22  move.w   #$6, $0(a0)
loc_42A28:
  42A28  jmp      avanca_animacao.l
loc_42A2E:
  42A2E  move.w   #$6, $e(a0)
  42A34  btst.b   #$0, $1e(a0)
  42A3A  beq.b    loc_42A42
  42A3C  move.w   #$4, $0(a0)
loc_42A42:
  42A42  jmp      avanca_animacao.l
loc_42A48:
  42A48  move.w   #$8, $e(a0)
  42A4E  jmp      avanca_animacao.l
loc_42A54:
  42A54  move.w   #$a, $e(a0)
  42A5A  btst.b   #$0, $1e(a0)
  42A60  beq.b    loc_42A7A
  42A62  bclr.b   #$4, $1e(a0)
  42A68  move.w   #$2, $0(a0)
  42A6E  move.w   #$2, $e(a0)
  42A74  move.w   #$c4, $c(a0)
loc_42A7A:
  42A7A  jmp      avanca_animacao.l
loc_42A80:
  42A80  move.w   #$c, $e(a0)
  42A86  tst.b    $ff8815.l
  42A8C  bne.b    loc_42A94
  42A8E  jsr      rotina_415C2(pc)
  42A92  bra.b    loc_42A9A
loc_42A94:
  42A94  move.w   #$10, $0(a0)
loc_42A9A:
  42A9A  jmp      avanca_animacao.l
loc_42AA0:
  42AA0  move.w   #$e, $e(a0)
  42AA6  addq.w   #$1, $7c(a0)
  42AAA  btst.b   #$0, $1e(a0)
  42AB0  beq.b    loc_42ABE
  42AB2  move.l   #$f7f0362, d0
  42AB8  jsr      som_poe_na_fila.l
loc_42ABE:
  42ABE  cmpi.w   #$f0, $7c(a0)
  42AC4  bne.b    loc_42AD4
  42AC6  clr.w    $0(a0)
  42ACA  lea.l    $ec80.w, a2
  42ACE  move.w   #$a, $0(a2)
loc_42AD4:
  42AD4  jmp      avanca_animacao.l
loc_42ADA:
  42ADA  move.w   #$10, $e(a0)
  42AE0  bset.b   #$1, $1e(a0)
  42AE6  jmp      avanca_animacao.l

rotina_42AEC:
  42AEC  move.w   $ff8852.l, d0
  42AF2  andi.w   #$f, d0
  42AF6  bne.w    loc_42B84
  42AFA  jsr      aloca_efeito.l
  42B00  bcs.w    loc_42B84
  42B04  jsr      aleatorio.l
  42B0A  andi.w   #$7, d0
  42B0E  addq.w   #$2, d0
  42B10  move.w   d0, $0(a2)
  42B14  jsr      aleatorio.l
  42B1A  andi.w   #$3, d0
  42B1E  addq.w   #$2, d0
  42B20  move.w   d0, $74(a2)
  42B24  jsr      aleatorio.l
  42B2A  andi.l   #$ff, d0
  42B30  divu.w   #$100, d0
  42B34  swap     d0
  42B36  addi.w   #$20, d0
  42B3A  move.w   d0, $40(a2)
  42B3E  move.w   #$f0, $44(a2)
  42B44  move.w   #$0, $38(a2)
  42B4A  move.w   #$ff28, $3c(a2)
  42B50  move.w   #$c3e4, $a(a2)
  42B56  move.w   #$114, $c(a2)
  42B5C  move.w   #$0, $e(a2)
  42B62  move.w   #$ffff, $10(a2)
  42B68  bset.b   #$2, $1e(a2)
  42B6E  bset.b   #$7, $5a(a2)
  42B74  bset.b   #$4, $1e(a2)
  42B7A  bset.b   #$3, $1e(a2)
  42B80  clr.l    $70(a2)
loc_42B84:
  42B84  rts
  42B86  move.w   $0(a0), $e(a0)
  42B8C  tst.l    $70(a0)
  42B90  bne.b    loc_42BB2
  42B92  move.w   $74(a0), d0
  42B96  add.w    d0, $3c(a0)
  42B9A  cmpi.w   #$ff88, $3c(a0)
  42BA0  ble.b    loc_42BAC
  42BA2  clr.w    $0(a0)
  42BA6  bclr.b   #$4, $1e(a0)
loc_42BAC:
  42BAC  jmp      avanca_animacao.l
loc_42BB2:
  42BB2  cmpi.w   #$78, $44(a0)
  42BB8  ble.b    loc_42BC4
  42BBA  clr.w    $0(a0)
  42BBE  bclr.b   #$4, $1e(a0)
loc_42BC4:
  42BC4  jmp      obj_D2_tipo_D2.l

rotina_42BCA:
  42BCA  move.w   $ff8852.l, d0
  42BD0  andi.w   #$3, d0
  42BD4  bne.w    loc_42BE2
  42BD8  jsr      aloca_efeito.l
  42BDE  bcs.b    loc_42BE2
  42BE0  bra.b    loc_42BE4
loc_42BE2:
  42BE2  rts
loc_42BE4:
  42BE4  move.w   $ff8852.l, d0
  42BEA  andi.w   #$7, d0
  42BEE  bne.b    loc_42BFC
  42BF0  move.l   #$d00230, d0
  42BF6  jsr      som_poe_na_fila.l
loc_42BFC:
  42BFC  jsr      aleatorio.l
  42C02  andi.l   #$ff, d0
  42C08  divu.w   #$20, d0
  42C0C  swap     d0
  42C0E  addi.w   #$18, d0
  42C12  move.w   d0, $40(a2)
  42C16  jsr      aleatorio.l
  42C1C  andi.l   #$ff, d0
  42C22  divu.w   #$18, d0
  42C26  swap     d0
  42C28  addi.w   #$68, d0
  42C2C  move.w   d0, $44(a2)
  42C30  jsr      aleatorio.l
  42C36  andi.l   #$1ffff, d0
  42C3C  move.l   d0, $70(a2)
  42C40  jsr      aleatorio.l
  42C46  andi.l   #$1ffff, d0
  42C4C  neg.l    d0
  42C4E  move.l   d0, $74(a2)
  42C52  clr.l    $48(a2)
  42C56  move.l   #$800, $4c(a2)
  42C5E  move.w   #$4, $0(a2)

rotina_42C64:
  42C64  move.w   #$0, $38(a2)
  42C6A  move.w   #$0, $3c(a2)
  42C70  move.w   #$a5ab, $a(a2)
  42C76  move.w   #$86, $c(a2)
  42C7C  move.w   #$0, $e(a2)
  42C82  move.w   #$ffff, $10(a2)
  42C88  bset.b   #$7, $5a(a2)
  42C8E  bset.b   #$4, $1e(a2)
  42C94  bset.b   #$3, $1e(a2)
  42C9A  bset.b   #$2, $1e(a2)
  42CA0  rts

rotina_42CA2:
  42CA2  move.w   $ff8852.l, d0
  42CA8  andi.w   #$7, d0
  42CAC  bne.w    loc_42D6A
  42CB0  jsr      aloca_efeito.l
  42CB6  bcs.w    loc_42D6A
  42CBA  jsr      aleatorio.l
  42CC0  andi.l   #$ff, d0
  42CC6  divu.w   #$40, d0
  42CCA  swap     d0
  42CCC  addi.w   #$20, d0
  42CD0  move.w   d0, $40(a2)
  42CD4  jsr      aleatorio.l
  42CDA  andi.l   #$ff, d0
  42CE0  divu.w   #$30, d0
  42CE4  swap     d0
  42CE6  addi.w   #$50, d0
  42CEA  move.w   d0, $44(a2)
  42CEE  jsr      aleatorio.l
  42CF4  andi.w   #$7, d0
  42CF8  addq.w   #$2, d0
  42CFA  move.w   d0, $70(a2)
  42CFE  jsr      aleatorio.l
  42D04  andi.w   #$3, d0
  42D08  addq.w   #$5, d0
  42D0A  neg.w    d0
  42D0C  move.w   d0, $74(a2)
  42D10  jsr      aleatorio.l
  42D16  andi.w   #$6, d0
  42D1A  move.w   d0, $0(a2)
  42D1E  move.w   #$0, $38(a2)
  42D24  move.w   #$0, $3c(a2)
  42D2A  move.w   #$c3e4, $a(a2)
  42D30  move.w   #$114, $c(a2)
  42D36  move.w   #$0, $e(a2)
  42D3C  move.w   #$ffff, $10(a2)
  42D42  bset.b   #$2, $1e(a2)
  42D48  bset.b   #$7, $5a(a2)
  42D4E  bset.b   #$4, $1e(a2)
  42D54  bset.b   #$3, $1e(a2)
  42D5A  clr.l    $48(a2)
  42D5E  move.l   #$8000, $4c(a2)
  42D66  clr.w    $7c(a2)
loc_42D6A:
  42D6A  rts

rotina_42D6C:
  42D6C  moveq    #$5, d0
  42D6E  lea.l    $42df0.l, a1
loc_42D74:
  42D74  jsr      aloca_efeito.l
  42D7A  bcs.w    loc_42D84
  42D7E  jsr      rotina_42D8E(pc)
  42D82  bra.b    loc_42D88
loc_42D84:
  42D84  adda.w   #$e, a1
loc_42D88:
  42D88  dbra     d0, loc_42D74
  42D8C  rts

rotina_42D8E:
  42D8E  move.w   (a1)+, $0(a2)
  42D92  move.w   (a1)+, $40(a2)
  42D96  move.w   (a1)+, $44(a2)
  42D9A  move.l   (a1)+, $70(a2)
  42D9E  move.l   (a1)+, $74(a2)
  42DA2  move.w   #$0, $38(a2)
  42DA8  move.w   #$0, $3c(a2)
  42DAE  move.w   #$e44d, $a(a2)
  42DB4  move.w   #$116, $c(a2)
  42DBA  move.w   #$0, $e(a2)
  42DC0  move.w   #$ffff, $10(a2)
  42DC6  bset.b   #$2, $1e(a2)
  42DCC  bset.b   #$7, $5a(a2)
  42DD2  bset.b   #$4, $1e(a2)
  42DD8  bset.b   #$3, $1e(a2)
  42DDE  clr.l    $48(a2)
  42DE2  move.l   #$1000, $4c(a2)
  42DEA  clr.w    $7c(a2)
  42DEE  rts
  42DF0  dc       0002 00a0 0038 fffe 0000 fffe 0000 0004 00a0 0040 fffd 0000 0000 0000 0006 00a0
  42E10  dc       0048 ffff 4000 0000 8000 0008 00a8 0048 0001 8000 0000 c000 000a 00a8 0040 0002
  42E30  dc       4000 0000 0000 000c 00a8 0038 0001 4000 fffd 8000
