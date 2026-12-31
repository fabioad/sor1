; 43_fase6: Fase 6: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x3D11E a 0x40297
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase6_monta_cena:
  3D11E  moveq    #$0, d0
  3D120  move.w   $fb02.w, d0
  3D124  lsl.w    #$2, d0
  3D126  jmp      $3d12c(pc, d0.w)
  3D12A  dc       4e71
loc_3D12C:
  3D12C  bra.w    loc_3D14C
loc_3D130:
  3D130  bra.w    loc_3D52C
loc_3D134:
  3D134  bra.w    loc_3D64A
loc_3D138:
  3D138  bra.w    loc_3D736
loc_3D13C:
  3D13C  bra.w    loc_3D832
loc_3D140:
  3D140  bra.w    loc_3DA4A
loc_3D144:
  3D144  bra.w    loc_3DB2E
loc_3D148:
  3D148  bra.w    loc_3DC06
loc_3D14C:
  3D14C  jsr      rotina_3FB88(pc)
  3D150  lea.l    $f000.w, a1
  3D154  jsr      rotina_3FE0C(pc)
  3D158  lea.l    $3d4e4(pc), a1
  3D15C  moveq    #$0, d0
  3D15E  move.b   $ff88e3.l, d0
  3D164  lsl.w    #$3, d0
  3D166  adda.w   d0, a1
  3D168  move.w   (a1), $ff8880.l
  3D16E  move.w   (a1), $ff8890.l
  3D174  move.w   (a1), $ff8e00.l
  3D17A  move.w   (a1)+, $ff8e02.l
  3D180  move.w   (a1), $ff8894.l
  3D186  move.w   (a1), $ff9200.l
  3D18C  clr.w    $ff9202.l
  3D192  jsr      atualiza_rolagem.l
  3D198  move.w   #$8b02, $c00004.l
  3D1A0  move.b   #$1, $ff8800.l
  3D1A8  move.b   #$0, $ff8801.l
  3D1B0  clr.b    $ff8819.l
  3D1B6  lea.l    $2b48e8.l, a1
  3D1BC  adda.w   $2b48e8.l, a1
  3D1C2  lea.l    $fa40.w, a2
  3D1C6  jsr      copia_32_bytes.l
  3D1CC  move.b   #$1, $f500.w
  3D1D2  lea.l    $fa40.w, a1
  3D1D6  lea.l    $fac0.w, a2
  3D1DA  jsr      copia_32_bytes.l
  3D1E0  move.b   #$1, $f500.w
  3D1E6  lea.l    $2b48e8.l, a5
  3D1EC  adda.w   $2b48f2.l, a5
  3D1F2  jsr      lista_de_tiles.l
  3D1F8  lea.l    $2b48e8.l, a5
  3D1FE  adda.w   $2b48fc.l, a5
  3D204  jsr      lista_de_mapas.l
  3D20A  lea.l    $ff0500.l, a1
  3D210  move.l   #$80008000, d0
  3D216  move.l   #$bf, d2
loc_3D21C:
  3D21C  move.l   (a1), d1
  3D21E  or.l     d0, d1
  3D220  move.l   d1, (a1)+
  3D222  dbra     d2, loc_3D21C
  3D226  lea.l    $ff0d00.l, a1
  3D22C  move.l   #$80008000, d0
  3D232  move.l   #$bf, d2
loc_3D238:
  3D238  move.l   (a1), d1
  3D23A  or.l     d0, d1
  3D23C  move.l   d1, (a1)+
  3D23E  dbra     d2, loc_3D238
  3D242  lea.l    $ff3000.l, a1
  3D248  moveq    #$0, d1
  3D24A  jsr      zera_128_bytes.l
  3D250  jsr      zera_128_bytes.l
  3D256  jsr      zera_128_bytes.l
  3D25C  jsr      zera_128_bytes.l
  3D262  jsr      zera_128_bytes.l
  3D268  jsr      zera_128_bytes.l
  3D26E  jsr      zera_128_bytes.l
  3D274  jsr      zera_128_bytes.l
  3D27A  jsr      zera_128_bytes.l
  3D280  jsr      zera_128_bytes.l
  3D286  jsr      zera_128_bytes.l
  3D28C  jsr      zera_128_bytes.l
  3D292  jsr      zera_128_bytes.l
  3D298  jsr      zera_128_bytes.l
  3D29E  jsr      zera_128_bytes.l
  3D2A4  jsr      zera_128_bytes.l
  3D2AA  lea.l    $ff3800.l, a1
  3D2B0  moveq    #$0, d1
  3D2B2  jsr      zera_128_bytes.l
  3D2B8  jsr      zera_128_bytes.l
  3D2BE  jsr      zera_128_bytes.l
  3D2C4  jsr      zera_128_bytes.l
  3D2CA  jsr      zera_128_bytes.l
  3D2D0  jsr      zera_128_bytes.l
  3D2D6  jsr      zera_128_bytes.l
  3D2DC  jsr      zera_128_bytes.l
  3D2E2  jsr      zera_128_bytes.l
  3D2E8  jsr      zera_128_bytes.l
  3D2EE  jsr      zera_128_bytes.l
  3D2F4  jsr      zera_128_bytes.l
  3D2FA  jsr      zera_128_bytes.l
  3D300  jsr      zera_128_bytes.l
  3D306  jsr      zera_128_bytes.l
  3D30C  jsr      zera_128_bytes.l
  3D312  lea.l    $ff8000.l, a1
  3D318  moveq    #$0, d1
  3D31A  jsr      zera_128_bytes.l
  3D320  jsr      zera_128_bytes.l
  3D326  jsr      zera_128_bytes.l
  3D32C  jsr      zera_128_bytes.l
  3D332  jsr      zera_128_bytes.l
  3D338  jsr      zera_128_bytes.l
  3D33E  jsr      zera_128_bytes.l
  3D344  jsr      zera_128_bytes.l
  3D34A  jsr      zera_128_bytes.l
  3D350  jsr      zera_128_bytes.l
  3D356  jsr      zera_128_bytes.l
  3D35C  jsr      zera_128_bytes.l
  3D362  jsr      zera_128_bytes.l
  3D368  jsr      zera_128_bytes.l
  3D36E  jsr      zera_128_bytes.l
  3D374  jsr      zera_128_bytes.l
  3D37A  tst.b    $ff88e2.l
  3D380  bne.b    loc_3D38A
  3D382  move.b   #$4, $ff881a.l
loc_3D38A:
  3D38A  moveq    #$6, d0
  3D38C  moveq    #$0, d1
  3D38E  move.b   $ff8894.l, d1
  3D394  add.w    d1, d1
  3D396  sub.w    d1, d0
  3D398  movem.l  d0, -(a7)
  3D39C  jsr      rotina_3E550(pc)
  3D3A0  movem.l  (a7)+, d0
  3D3A4  movem.l  d0, -(a7)
  3D3A8  jsr      rotina_4A120.l
  3D3AE  movem.l  (a7)+, d0
  3D3B2  jsr      rotina_3EF44(pc)
  3D3B6  lea.l    $ff1000.l, a1
  3D3BC  lea.l    $ff1800.l, a2
  3D3C2  jsr      rotina_32F0A.l
  3D3C8  lea.l    $ff2000.l, a1
  3D3CE  lea.l    $ff2800.l, a2
  3D3D4  jsr      rotina_32F0A.l
  3D3DA  lea.l    $3d444(pc), a1
  3D3DE  lea.l    $ff8a00.l, a2
  3D3E4  jsr      copia_32_bytes.l
  3D3EA  lea.l    $3d464(pc), a1
  3D3EE  lea.l    $ff8c00.l, a2
  3D3F4  jsr      copia_128_bytes.l
  3D3FA  move.w   $ff8880.l, d6
  3D400  move.w   $ff8884.l, d7
  3D406  move.w   #$e000, d0
  3D40A  lea.l    $ff8a00.l, a6
  3D410  jsr      rotina_32E60.l
  3D416  move.w   $ff8890.l, d6
  3D41C  move.w   $ff8894.l, d7
  3D422  move.w   #$c000, d0
  3D426  lea.l    $ff8c00.l, a6
  3D42C  jsr      rotina_32E60.l
  3D432  move.l   $ff8880.l, $f710.w
  3D43A  move.l   $ff8884.l, $f718.w
  3D442  rts
  3D444  dc       0000 0800 8000 8000 3000 3800 7800 7000 0000 0000 0000 0000 0000 0000 0000 0000
  3D464  dc       1000 4000 4800
loc_3D46A:
  3D46A  addq.b   #$8, d0
  3D46C  addq.b   #$4, d0
  3D46E  bra.w    loc_43C70
  3D472  dc       1800 0000 0000 0000 0000 0000 0000 0000 0000 2000 4000 4800 5000 5800 6000 6800
  3D492  dc       2800 0000 0000 0000 0000 0000 0000 0000 0000 1000 4000 4800 5000 5800 6000 6800
  3D4B2  dc       2800 0000 0000 0000 0000 0000 0000 0000 0000 1000 4000 4800 5000 5800 6000 6800
  3D4D2  dc       1800 0000 0000 0000 0000 0000 0000 0000 0000 0214 0000 0003 ef06 01b0 0100 0003
  3D4F2  dc       ef06 02b0 0100 0003 ef06 03b0 0100 0003 ef06 0178 0200 0003 ef06 0230 0200 0003
  3D512  dc       ef06 0330 0200 0003 ef06 0430 0200 0003 ef1c 0530 0200 0003 ef1c
loc_3D52C:
  3D52C  lea.l    $eb80.w, a0
  3D530  move.w   #$26, $40(a0)
  3D536  move.w   #$a2, $44(a0)
  3D53C  clr.b    $7a(a0)
  3D540  jsr      rotina_3F1E0(pc)
  3D544  lea.l    $ec00.w, a0
  3D548  move.w   #$144, $40(a0)
  3D54E  move.w   #$d3, $44(a0)
  3D554  move.b   #$a, $7a(a0)
  3D55A  jsr      rotina_3F1E0(pc)
  3D55E  move.l   #$0, $ff8e00.l
  3D568  move.l   #$0, $ff9200.l
  3D572  jsr      atualiza_rolagem.l
  3D578  move.w   #$8b02, $c00004.l
  3D580  move.b   #$1, $ff8800.l
  3D588  move.b   #$0, $ff8801.l
  3D590  move.b   #$1, $ff8819.l
  3D598  jsr      rotina_33E44.l
  3D59E  tst.b    $ff88ee.l
  3D5A4  beq.b    loc_3D5AC
  3D5A6  move.w   d0, $ff8880.l
loc_3D5AC:
  3D5AC  lea.l    $2b8ce4.l, a1
  3D5B2  adda.w   $2b8ce4.l, a1
  3D5B8  lea.l    $fa40.w, a2
  3D5BC  jsr      rotina_02130.l
  3D5C2  move.b   #$1, $f500.w
  3D5C8  lea.l    $2b8ce4.l, a5
  3D5CE  adda.w   $2b8cec.l, a5
  3D5D4  jsr      lista_de_tiles.l
  3D5DA  lea.l    $2b8ce4.l, a5
  3D5E0  adda.w   $2b8cf4.l, a5
  3D5E6  jsr      lista_de_mapas.l
  3D5EC  lea.l    $3d62a(pc), a1
  3D5F0  lea.l    $ff8a00.l, a2
  3D5F6  jsr      copia_32_bytes.l
  3D5FC  move.w   $ff8880.l, d6
  3D602  move.w   $ff8884.l, d7
  3D608  move.w   #$e000, d0
  3D60C  lea.l    $ff8a00.l, a6
  3D612  jsr      rotina_32E60.l
  3D618  move.l   $ff8880.l, $f710.w
  3D620  move.l   $ff8884.l, $f718.w
  3D628  rts
  3D62A  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3D64A:
  3D64A  move.l   #$0, $ff8e00.l
  3D654  move.l   #$0, $ff9200.l
  3D65E  jsr      atualiza_rolagem.l
  3D664  move.w   #$8b02, $c00004.l
  3D66C  move.b   #$1, $ff8800.l
  3D674  move.b   #$0, $ff8801.l
  3D67C  move.b   #$1, $ff8819.l
  3D684  jsr      rotina_33E44.l
  3D68A  tst.b    $ff88ee.l
  3D690  beq.b    loc_3D698
  3D692  move.w   d0, $ff8880.l
loc_3D698:
  3D698  lea.l    $2b8ce4.l, a1
  3D69E  adda.w   $2b8ce6.l, a1
  3D6A4  lea.l    $fa40.w, a2
  3D6A8  jsr      rotina_02130.l
  3D6AE  move.b   #$1, $f500.w
  3D6B4  lea.l    $2b8ce4.l, a5
  3D6BA  adda.w   $2b8cee.l, a5
  3D6C0  jsr      lista_de_tiles.l
  3D6C6  lea.l    $2b8ce4.l, a5
  3D6CC  adda.w   $2b8cf6.l, a5
  3D6D2  jsr      lista_de_mapas.l
  3D6D8  lea.l    $3d716(pc), a1
  3D6DC  lea.l    $ff8a00.l, a2
  3D6E2  jsr      copia_32_bytes.l
  3D6E8  move.w   $ff8880.l, d6
  3D6EE  move.w   $ff8884.l, d7
  3D6F4  move.w   #$e000, d0
  3D6F8  lea.l    $ff8a00.l, a6
  3D6FE  jsr      rotina_32E60.l
  3D704  move.l   $ff8880.l, $f710.w
  3D70C  move.l   $ff8884.l, $f718.w
  3D714  rts
  3D716  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3D736:
  3D736  lea.l    $eb80.w, a0
  3D73A  jsr      rotina_3F3A8(pc)
  3D73E  lea.l    $ec00.w, a0
  3D742  jsr      rotina_3F424(pc)
  3D746  move.l   #$0, $ff8e00.l
  3D750  move.l   #$0, $ff9200.l
  3D75A  jsr      atualiza_rolagem.l
  3D760  move.w   #$8b02, $c00004.l
  3D768  move.b   #$1, $ff8800.l
  3D770  move.b   #$0, $ff8801.l
  3D778  move.b   #$1, $ff8819.l
  3D780  jsr      rotina_33E44.l
  3D786  tst.b    $ff88ee.l
  3D78C  beq.b    loc_3D794
  3D78E  move.w   d0, $ff8880.l
loc_3D794:
  3D794  lea.l    $2b8ce4.l, a1
  3D79A  adda.w   $2b8ce8.l, a1
  3D7A0  lea.l    $fa40.w, a2
  3D7A4  jsr      rotina_02130.l
  3D7AA  move.b   #$1, $f500.w
  3D7B0  lea.l    $2b8ce4.l, a5
  3D7B6  adda.w   $2b8cf0.l, a5
  3D7BC  jsr      lista_de_tiles.l
  3D7C2  lea.l    $2b8ce4.l, a5
  3D7C8  adda.w   $2b8cf8.l, a5
  3D7CE  jsr      lista_de_mapas.l
  3D7D4  lea.l    $3d812(pc), a1
  3D7D8  lea.l    $ff8a00.l, a2
  3D7DE  jsr      copia_32_bytes.l
  3D7E4  move.w   $ff8880.l, d6
  3D7EA  move.w   $ff8884.l, d7
  3D7F0  move.w   #$e000, d0
  3D7F4  lea.l    $ff8a00.l, a6
  3D7FA  jsr      rotina_32E60.l
  3D800  move.l   $ff8880.l, $f710.w
  3D808  move.l   $ff8884.l, $f718.w
  3D810  rts
  3D812  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3D832:
  3D832  move.l   #$50e00000, $c00004.l
  3D83C  moveq    #$0, d1
  3D83E  lea.l    $c00000.l, a1
  3D844  jsr      preenche_vdp.l
  3D84A  lea.l    $eb80.w, a0
  3D84E  move.w   #$80, $44(a0)
  3D854  move.w   #$100, $78(a0)
  3D85A  move.w   #$20, $7a(a0)
  3D860  move.l   #$8000, $70(a0)
  3D868  jsr      rotina_3F562(pc)
  3D86C  lea.l    $ec00.w, a0
  3D870  move.w   #$98, $44(a0)
  3D876  move.w   #$115, $78(a0)
  3D87C  move.w   #$b, $7a(a0)
  3D882  move.l   #$9800, $70(a0)
  3D88A  bset.b   #$7, $58(a0)
  3D890  move.w   #$20, $30(a0)
  3D896  clr.b    $1f(a0)
  3D89A  jsr      rotina_3F562(pc)
  3D89E  lea.l    $ec80.w, a0
  3D8A2  move.w   #$b8, $44(a0)
  3D8A8  move.w   #$131, $78(a0)
  3D8AE  move.w   #$ffef, $7a(a0)
  3D8B4  move.l   #$b800, $70(a0)
  3D8BC  bset.b   #$7, $58(a0)
  3D8C2  move.w   #$20, $30(a0)
  3D8C8  clr.b    $1f(a0)
  3D8CC  jsr      rotina_3F562(pc)
  3D8D0  lea.l    $ed00.w, a0
  3D8D4  move.w   #$d8, $44(a0)
  3D8DA  move.w   #$14d, $78(a0)
  3D8E0  move.w   #$ffd3, $7a(a0)
  3D8E6  move.l   #$d800, $70(a0)
  3D8EE  bset.b   #$7, $58(a0)
  3D8F4  move.w   #$20, $30(a0)
  3D8FA  clr.b    $1f(a0)
  3D8FE  jsr      rotina_3F562(pc)
  3D902  move.l   #$0, $ff8e00.l
  3D90C  move.l   #$0, $ff9200.l
  3D916  jsr      rotina_32D8E.l
  3D91C  move.w   #$8b03, $c00004.l
  3D924  move.b   #$1, $ff8800.l
  3D92C  move.b   #$0, $ff8801.l
  3D934  move.b   #$1, $ff8819.l
  3D93C  jsr      rotina_33E44.l
  3D942  tst.b    $ff88ee.l
  3D948  beq.b    loc_3D950
  3D94A  move.w   d0, $ff8880.l
loc_3D950:
  3D950  lea.l    $2b8ce4.l, a1
  3D956  adda.w   $2b8cea.l, a1
  3D95C  lea.l    $fa40.w, a2
  3D960  jsr      rotina_02130.l
  3D966  move.b   #$1, $f500.w
  3D96C  lea.l    $2b8ce4.l, a5
  3D972  adda.w   $2b8cf2.l, a5
  3D978  jsr      lista_de_tiles.l
  3D97E  lea.l    $2b8ce4.l, a5
  3D984  adda.w   $2b8cfa.l, a5
  3D98A  jsr      lista_de_mapas.l
  3D990  lea.l    $3da2a(pc), a1
  3D994  lea.l    $ff8a00.l, a2
  3D99A  jsr      copia_32_bytes.l
  3D9A0  move.w   $ff8880.l, d6
  3D9A6  move.w   $ff8884.l, d7
  3D9AC  move.w   #$e000, d0
  3D9B0  lea.l    $ff8a00.l, a6
  3D9B6  jsr      rotina_32E60.l
  3D9BC  move.w   #$c8a6, d0
  3D9C0  movea.l  #$2b8ce4, a1
  3D9C6  adda.w   $2b8d02.l, a1
  3D9CC  moveq    #$0, d2
  3D9CE  move.w   #$e07b, d2
  3D9D2  swap     d2
  3D9D4  move.w   #$1, d2
  3D9D8  moveq    #$e, d3
  3D9DA  jsr      mapa_da_ram_para_vram.l
  3D9E0  lea.l    $ff92a0.l, a1
  3D9E6  moveq    #$0, d1
  3D9E8  jsr      zera_128_bytes.l
  3D9EE  jsr      zera_128_bytes.l
  3D9F4  jsr      zera_128_bytes.l
  3D9FA  jsr      zera_128_bytes.l
  3DA00  jsr      zera_128_bytes.l
  3DA06  jsr      zera_128_bytes.l
  3DA0C  jsr      zera_128_bytes.l
  3DA12  jsr      zera_128_bytes.l
  3DA18  move.l   $ff8880.l, $f710.w
  3DA20  move.l   $ff8884.l, $f718.w
  3DA28  rts
  3DA2A  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3DA4A:
  3DA4A  lea.l    $eb80.w, a0
  3DA4E  jsr      rotina_3F67A(pc)
  3DA52  move.l   #$0, $ff8e00.l
  3DA5C  move.l   #$0, $ff9200.l
  3DA66  jsr      atualiza_rolagem.l
  3DA6C  move.w   #$8b02, $c00004.l
  3DA74  move.b   #$1, $ff8800.l
  3DA7C  move.b   #$0, $ff8801.l
  3DA84  move.b   #$1, $ff8819.l
  3DA8C  lea.l    $2b8ce4.l, a1
  3DA92  adda.w   $2b8cfc.l, a1
  3DA98  lea.l    $fa40.w, a2
  3DA9C  jsr      rotina_02130.l
  3DAA2  move.b   #$1, $f500.w
  3DAA8  lea.l    $2b8ce4.l, a5
  3DAAE  adda.w   $2b8cfe.l, a5
  3DAB4  jsr      lista_de_tiles.l
  3DABA  lea.l    $2b8ce4.l, a5
  3DAC0  adda.w   $2b8d00.l, a5
  3DAC6  jsr      lista_de_mapas.l
  3DACC  lea.l    $3db0e(pc), a1
  3DAD0  lea.l    $ff8a00.l, a2
  3DAD6  jsr      copia_32_bytes.l
  3DADC  move.w   $ff8880.l, d6
  3DAE2  move.w   $ff8884.l, d7
  3DAE8  move.w   #$e000, d0
  3DAEC  lea.l    $ff8a00.l, a6
  3DAF2  jsr      rotina_32E60.l
  3DAF8  jsr      rotina_3EC64(pc)
  3DAFC  move.l   $ff8880.l, $f710.w
  3DB04  move.l   $ff8884.l, $f718.w
  3DB0C  rts
  3DB0E  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3DB2E:
  3DB2E  move.l   #$0, $ff8e00.l
  3DB38  move.l   #$0, $ff9200.l
  3DB42  jsr      atualiza_rolagem.l
  3DB48  move.w   #$8b02, $c00004.l
  3DB50  move.b   #$1, $ff8800.l
  3DB58  move.b   #$0, $ff8801.l
  3DB60  move.b   #$1, $ff8819.l
  3DB68  lea.l    $2b8ce4.l, a1
  3DB6E  adda.w   $2b8ce8.l, a1
  3DB74  lea.l    $fa40.w, a2
  3DB78  jsr      rotina_02130.l
  3DB7E  move.b   #$1, $f500.w
  3DB84  lea.l    $2b8ce4.l, a5
  3DB8A  adda.w   $2b8cf0.l, a5
  3DB90  jsr      lista_de_tiles.l
  3DB96  lea.l    $2b8ce4.l, a5
  3DB9C  adda.w   $2b8cf8.l, a5
  3DBA2  jsr      lista_de_mapas.l
  3DBA8  lea.l    $3dbe6(pc), a1
  3DBAC  lea.l    $ff8a00.l, a2
  3DBB2  jsr      copia_32_bytes.l
  3DBB8  move.w   $ff8880.l, d6
  3DBBE  move.w   $ff8884.l, d7
  3DBC4  move.w   #$e000, d0
  3DBC8  lea.l    $ff8a00.l, a6
  3DBCE  jsr      rotina_32E60.l
  3DBD4  move.l   $ff8880.l, $f710.w
  3DBDC  move.l   $ff8884.l, $f718.w
  3DBE4  rts
  3DBE6  dc       0000 0800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3DC06:
  3DC06  move.l   #$0, $ff8e00.l
  3DC10  move.l   #$0, $ff9200.l
  3DC1A  jsr      atualiza_rolagem.l
  3DC20  move.w   #$8b02, $c00004.l
  3DC28  move.b   #$1, $ff8800.l
  3DC30  move.b   #$0, $ff8801.l
  3DC38  move.b   #$1, $ff8819.l
  3DC40  lea.l    $2b8ce4.l, a1
  3DC46  adda.w   $2b8d10.l, a1
  3DC4C  lea.l    $fa40.w, a2
  3DC50  jsr      rotina_02130.l
  3DC56  move.b   #$1, $f500.w
  3DC5C  lea.l    $2b8ce4.l, a5
  3DC62  adda.w   $2b8d12.l, a5
  3DC68  jsr      lista_de_tiles.l
  3DC6E  move.l   #$2e7118, d1
  3DC74  add.w    $2e714c.l, d1
  3DC7A  moveq    #$20, d0
  3DC7C  move.l   #$2ce0, d3
  3DC82  jsr      poe_dma_na_fila.l
  3DC88  move.l   #$2e7118, d1
  3DC8E  add.w    $2e714e.l, d1
  3DC94  moveq    #$40, d0
  3DC96  move.l   #$2d00, d3
  3DC9C  jsr      poe_dma_na_fila.l
  3DCA2  move.l   #$2e7118, d1
  3DCA8  add.w    $2e7150.l, d1
  3DCAE  moveq    #$40, d0
  3DCB0  move.l   #$2d40, d3
  3DCB6  jsr      poe_dma_na_fila.l
  3DCBC  lea.l    $2b8ce4.l, a5
  3DCC2  adda.w   $2b8d14.l, a5
  3DCC8  jsr      lista_de_mapas.l
  3DCCE  lea.l    $2e7118.l, a5
  3DCD4  adda.w   $2e7152.l, a5
  3DCDA  jsr      rotina_32E16.l
  3DCE0  lea.l    $3dd4a(pc), a1
  3DCE4  lea.l    $ff8a00.l, a2
  3DCEA  jsr      copia_32_bytes.l
  3DCF0  lea.l    $3dd6a(pc), a1
  3DCF4  lea.l    $ff8c00.l, a2
  3DCFA  jsr      copia_32_bytes.l
  3DD00  move.w   $ff8880.l, d6
  3DD06  move.w   $ff8884.l, d7
  3DD0C  move.w   #$e000, d0
  3DD10  lea.l    $ff8a00.l, a6
  3DD16  jsr      rotina_32E60.l
  3DD1C  move.w   $ff8890.l, d6
  3DD22  move.w   $ff8894.l, d7
  3DD28  move.w   #$c000, d0
  3DD2C  lea.l    $ff8c00.l, a6
  3DD32  jsr      rotina_32E60.l
  3DD38  move.l   $ff8890.l, $f710.w
  3DD40  move.l   $ff8894.l, $f718.w
  3DD48  rts
  3DD4A  dc       1800 1800 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3DD6A  dc       0000 0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

fase6_laco:
  3DD8A  moveq    #$0, d0
  3DD8C  move.w   $fb02.w, d0
  3DD90  lsl.w    #$2, d0
  3DD92  jmp      $3dd98(pc, d0.w)
  3DD96  dc       4e71
loc_3DD98:
  3DD98  bra.w    loc_3DDB8
loc_3DD9C:
  3DD9C  bra.w    loc_3E1C0
loc_3DDA0:
  3DDA0  bra.w    loc_3E1F6
loc_3DDA4:
  3DDA4  bra.w    loc_3E230
loc_3DDA8:
  3DDA8  bra.w    loc_3E24E
loc_3DDAC:
  3DDAC  bra.w    loc_3E292
loc_3DDB0:
  3DDB0  bra.w    loc_3E2F8
loc_3DDB4:
  3DDB4  bra.w    loc_3E316
loc_3DDB8:
  3DDB8  jsr      rotina_3EF8A(pc)
  3DDBC  jsr      rotina_32FAC.l
  3DDC2  clr.l    $ff8888.l
  3DDC8  clr.l    $ff888c.l
  3DDCE  clr.l    $ff8898.l
  3DDD4  tst.w    $ff8880.l
  3DDDA  beq.b    loc_3DDEE
  3DDDC  cmpi.w   #$6c0, $ff8880.l
  3DDE4  beq.b    loc_3DDEE
  3DDE6  clr.l    $ff889c.l
  3DDEC  bra.b    loc_3DE28
loc_3DDEE:
  3DDEE  tst.b    $ff881c.l
  3DDF4  beq.b    loc_3DE22
  3DDF6  clr.b    $ff881c.l
  3DDFC  clr.l    $ff889c.l
  3DE02  andi.w   #$fff8, $ff8884.l
  3DE0A  andi.w   #$fff8, $ff9202.l
  3DE12  andi.w   #$fff8, $ff8894.l
  3DE1A  andi.w   #$fff8, $ff9200.l
loc_3DE22:
  3DE22  clr.b    $ff881d.l
loc_3DE28:
  3DE28  bclr.b   #$0, $ff8814.l
  3DE30  bne.b    loc_3DE86
  3DE32  tst.b    $ff8895.l
  3DE38  bne.b    loc_3DE86
  3DE3A  tst.l    $ff889c.l
  3DE40  beq.b    loc_3DE6C
  3DE42  clr.l    $ff889c.l
  3DE48  jsr      rotina_3FB88(pc)
  3DE4C  tst.w    $ff8880.l
  3DE52  beq.b    loc_3DE60
  3DE54  cmpi.w   #$6c0, $ff8880.l
  3DE5C  beq.b    loc_3DE60
  3DE5E  bra.b    loc_3DE6C
loc_3DE60:
  3DE60  move.l   #$87f0368, d0
  3DE66  jsr      som_poe_na_fila.l
loc_3DE6C:
  3DE6C  move.l   $f70c.w, $ff8888.l
  3DE74  clr.l    $f70c.w
  3DE78  clr.l    $f714.w
  3DE7C  move.l   $ff8888.l, $ff8898.l
loc_3DE86:
  3DE86  tst.b    $ff8895.l
  3DE8C  bne.w    loc_3E07E
  3DE90  tst.l    $ff889c.l
  3DE96  beq.w    loc_3E07E
  3DE9A  lea.l    $e700.w, a2
  3DE9E  moveq    #$0, d1
  3DEA0  moveq    #$5, d2
loc_3DEA2:
  3DEA2  btst.b   #$0, $5b(a2)
  3DEA8  bne.b    loc_3DEB2
  3DEAA  movea.l  a2, a1
  3DEAC  jsr      zera_128_bytes.l
loc_3DEB2:
  3DEB2  adda.w   #$80, a2
  3DEB6  dbra     d2, loc_3DEA2
  3DEBA  lea.l    $ea00.w, a1
  3DEBE  move.w   #$3f, d7
  3DEC2  moveq    #$0, d1
loc_3DEC4:
  3DEC4  move.l   d1, (a1)+
  3DEC6  move.l   d1, (a1)+
  3DEC8  move.l   d1, (a1)+
  3DECA  move.l   d1, (a1)+
  3DECC  dbra     d7, loc_3DEC4
  3DED0  adda.w   #$280, a1
  3DED4  move.w   #$17, d7
  3DED8  moveq    #$0, d1
loc_3DEDA:
  3DEDA  move.l   d1, (a1)+
  3DEDC  move.l   d1, (a1)+
  3DEDE  move.l   d1, (a1)+
  3DEE0  move.l   d1, (a1)+
  3DEE2  dbra     d7, loc_3DEDA
  3DEE6  lea.l    $ff3000.l, a1
  3DEEC  moveq    #$0, d1
  3DEEE  jsr      zera_128_bytes.l
  3DEF4  jsr      zera_128_bytes.l
  3DEFA  jsr      zera_128_bytes.l
  3DF00  jsr      zera_128_bytes.l
  3DF06  jsr      zera_128_bytes.l
  3DF0C  jsr      zera_128_bytes.l
  3DF12  jsr      zera_128_bytes.l
  3DF18  jsr      zera_128_bytes.l
  3DF1E  jsr      zera_128_bytes.l
  3DF24  jsr      zera_128_bytes.l
  3DF2A  jsr      zera_128_bytes.l
  3DF30  jsr      zera_128_bytes.l
  3DF36  jsr      zera_128_bytes.l
  3DF3C  jsr      zera_128_bytes.l
  3DF42  jsr      zera_128_bytes.l
  3DF48  jsr      zera_128_bytes.l
  3DF4E  lea.l    $ff3800.l, a1
  3DF54  moveq    #$0, d1
  3DF56  jsr      zera_128_bytes.l
  3DF5C  jsr      zera_128_bytes.l
  3DF62  jsr      zera_128_bytes.l
  3DF68  jsr      zera_128_bytes.l
  3DF6E  jsr      zera_128_bytes.l
  3DF74  jsr      zera_128_bytes.l
  3DF7A  jsr      zera_128_bytes.l
  3DF80  jsr      zera_128_bytes.l
  3DF86  jsr      zera_128_bytes.l
  3DF8C  jsr      zera_128_bytes.l
  3DF92  jsr      zera_128_bytes.l
  3DF98  jsr      zera_128_bytes.l
  3DF9E  jsr      zera_128_bytes.l
  3DFA4  jsr      zera_128_bytes.l
  3DFAA  jsr      zera_128_bytes.l
  3DFB0  jsr      zera_128_bytes.l
  3DFB6  lea.l    $ff8000.l, a1
  3DFBC  moveq    #$0, d1
  3DFBE  jsr      zera_128_bytes.l
  3DFC4  jsr      zera_128_bytes.l
  3DFCA  jsr      zera_128_bytes.l
  3DFD0  jsr      zera_128_bytes.l
  3DFD6  jsr      zera_128_bytes.l
  3DFDC  jsr      zera_128_bytes.l
  3DFE2  jsr      zera_128_bytes.l
  3DFE8  jsr      zera_128_bytes.l
  3DFEE  jsr      zera_128_bytes.l
  3DFF4  jsr      zera_128_bytes.l
  3DFFA  jsr      zera_128_bytes.l
  3E000  jsr      zera_128_bytes.l
  3E006  jsr      zera_128_bytes.l
  3E00C  jsr      zera_128_bytes.l
  3E012  jsr      zera_128_bytes.l
  3E018  jsr      zera_128_bytes.l
  3E01E  moveq    #$0, d1
  3E020  move.b   $ff8894.l, d1
  3E026  add.w    d1, d1
  3E028  moveq    #$6, d0
  3E02A  sub.b    d1, d0
  3E02C  move.w   d0, d1
  3E02E  tst.l    $ff889c.l
  3E034  bpl.b    loc_3E038
  3E036  addq.w   #$1, d1
loc_3E038:
  3E038  lea.l    $3e1b8.l, a1
  3E03E  add.b    (a1, d1.w), d0
  3E042  movem.l  d0, -(a7)
  3E046  jsr      rotina_3E550(pc)
  3E04A  movem.l  (a7)+, d0
  3E04E  movem.l  d0, -(a7)
  3E052  jsr      rotina_4A1BC.l
  3E058  movem.l  (a7)+, d0
  3E05C  jsr      rotina_3EEF2(pc)
  3E060  lea.l    $ff1000.l, a1
  3E066  lea.l    $ff1800.l, a2
  3E06C  jsr      rotina_32F0A.l
  3E072  move.l   #$87f0367, d0
  3E078  jsr      som_poe_na_fila.l
loc_3E07E:
  3E07E  cmpi.w   #$300, $ff8894.l
  3E086  bne.b    loc_3E096
  3E088  tst.w    $ff889c.l
  3E08E  bmi.b    loc_3E096
  3E090  clr.l    $ff889c.l
loc_3E096:
  3E096  lea.l    $ff8880.l, a1
  3E09C  lea.l    $ff8888.l, a2
  3E0A2  jsr      rotina_33CEC.l
  3E0A8  clr.b    $ff881e.l
  3E0AE  jsr      rotina_3F07E(pc)
  3E0B2  jsr      rotina_32852.l
  3E0B8  jsr      rotina_32AB0.l
  3E0BE  jsr      atualiza_rolagem.l
  3E0C4  cmpi.b   #$4, $ff881a.l
  3E0CC  bne.b    loc_3E0D4
  3E0CE  jsr      rotina_3E440(pc)
  3E0D2  bra.b    loc_3E0D8
loc_3E0D4:
  3E0D4  jsr      rotina_3E40A(pc)
loc_3E0D8:
  3E0D8  tst.w    $ff886c.l
  3E0DE  bne.b    loc_3E0E4
  3E0E0  jsr      rotina_3E9AE(pc)
loc_3E0E4:
  3E0E4  cmpi.b   #$1, $ff8815.l
  3E0EC  bne.b    loc_3E0F2
  3E0EE  jsr      rotina_3E4D8(pc)
loc_3E0F2:
  3E0F2  cmpi.b   #$1, $ff8815.l
  3E0FA  bne.b    loc_3E136
  3E0FC  cmpi.w   #$500, $ff8880.l
  3E104  blt.b    loc_3E136
  3E106  cmpi.w   #$508, $ff8880.l
  3E10E  bgt.b    loc_3E136
  3E110  tst.b    $ff88e0.l
  3E116  beq.b    loc_3E136
  3E118  tst.b    $ff88e1.l
  3E11E  beq.b    loc_3E136
  3E120  tst.w    $ff886c.l
  3E126  bne.b    loc_3E136
  3E128  move.w   #$4, $ff886c.l
  3E130  jsr      rotina_4A304.l
loc_3E136:
  3E136  tst.w    $ff88ea.l
  3E13C  beq.b    loc_3E148
  3E13E  move.w   #$3, $ff884a.l
  3E146  bra.b    loc_3E150
loc_3E148:
  3E148  move.w   #$4, $ff884a.l
loc_3E150:
  3E150  move.w   #$294, $ff8870.l
  3E158  move.w   $ff8890.l, $ff8872.l
  3E162  move.w   $ff8894.l, $ff8874.l
  3E16C  move.w   #$e000, $ff8876.l
  3E174  move.l   #$ff8c00, $ff88d4.l
  3E17E  move.l   #$ff5800, $ff88d8.l
  3E188  jsr      dialogo.l
  3E18E  jsr      rotina_339AE.l
  3E194  tst.b    $ff881d.l
  3E19A  bne.b    loc_3E1A6
  3E19C  move.b   $ff8894.l, $ff8815.l
loc_3E1A6:
  3E1A6  move.l   $ff8880.l, $f710.w
  3E1AE  move.l   $ff8884.l, $f718.w
  3E1B6  rts
  3E1B8  dc       0002 fe02 fe02 fe00
loc_3E1C0:
  3E1C0  move.w   $ff8852.l, d0
  3E1C6  andi.w   #$3f, d0
  3E1CA  bne.b    loc_3E1D8
  3E1CC  move.l   #$37f, d0
  3E1D2  jsr      som_poe_na_fila.l
loc_3E1D8:
  3E1D8  jsr      rotina_32FAC.l
  3E1DE  jsr      rotina_339AE.l
  3E1E4  move.l   $ff8880.l, $f710.w
  3E1EC  move.l   $ff8884.l, $f718.w
  3E1F4  rts
loc_3E1F6:
  3E1F6  move.w   $ff8852.l, d0
  3E1FC  andi.w   #$3f, d0
  3E200  bne.b    loc_3E20E
  3E202  move.l   #$37e, d0
  3E208  jsr      som_poe_na_fila.l
loc_3E20E:
  3E20E  jsr      rotina_32FAC.l
  3E214  jsr      rotina_3EAB4(pc)
  3E218  jsr      rotina_339AE.l
  3E21E  move.l   $ff8880.l, $f710.w
  3E226  move.l   $ff8884.l, $f718.w
  3E22E  rts
loc_3E230:
  3E230  jsr      rotina_32FAC.l
  3E236  jsr      rotina_339AE.l
  3E23C  move.l   $ff8880.l, $f710.w
  3E244  move.l   $ff8884.l, $f718.w
  3E24C  rts
loc_3E24E:
  3E24E  move.w   $ff8852.l, d0
  3E254  andi.w   #$3f, d0
  3E258  bne.b    loc_3E266
  3E25A  move.l   #$37e, d0
  3E260  jsr      som_poe_na_fila.l
loc_3E266:
  3E266  jsr      rotina_32FAC.l
  3E26C  jsr      rotina_339AE.l
  3E272  tst.b    $ff881d.l
  3E278  bne.b    loc_3E280
  3E27A  clr.l    $ff9200.l
loc_3E280:
  3E280  move.l   $ff8880.l, $f710.w
  3E288  move.l   $ff8884.l, $f718.w
  3E290  rts
loc_3E292:
  3E292  tst.b    $f60d.w
  3E296  beq.b    loc_3E2A4
  3E298  move.b   $f60d.w, $ff8814.l
  3E2A0  clr.b    $f60d.w
loc_3E2A4:
  3E2A4  cmpi.b   #$2, $ff88e3.l
  3E2AC  bne.b    loc_3E2B8
  3E2AE  tst.w    $ff88e4.l
  3E2B4  beq.b    loc_3E2C2
  3E2B6  bra.b    loc_3E2D2
loc_3E2B8:
  3E2B8  tst.w    $ff88e6.l
  3E2BE  beq.b    loc_3E2C2
  3E2C0  bra.b    loc_3E2D2
loc_3E2C2:
  3E2C2  tst.b    $ff8814.l
  3E2C8  beq.b    loc_3E2D2
  3E2CA  move.b   $ff8814.l, $f60d.w
loc_3E2D2:
  3E2D2  jsr      rotina_32FAC.l
  3E2D8  jsr      rotina_3ED32(pc)
  3E2DC  jsr      rotina_3ED7C(pc)
  3E2E0  jsr      rotina_339AE.l
  3E2E6  move.l   $ff8880.l, $f710.w
  3E2EE  move.l   $ff8884.l, $f718.w
  3E2F6  rts
loc_3E2F8:
  3E2F8  jsr      rotina_32FAC.l
  3E2FE  jsr      rotina_339AE.l
  3E304  move.l   $ff8880.l, $f710.w
  3E30C  move.l   $ff8884.l, $f718.w
  3E314  rts
loc_3E316:
  3E316  clr.b    $ff881e.l
  3E31C  tst.b    $f60d.w
  3E320  beq.b    loc_3E32A
  3E322  jsr      rotina_0F2CE.l
  3E328  bcc.b    loc_3E330
loc_3E32A:
  3E32A  jsr      rotina_32FAC.l
loc_3E330:
  3E330  clr.l    $ff8888.l
  3E336  clr.l    $ff888c.l
  3E33C  clr.l    $ff8898.l
  3E342  clr.l    $ff889c.l
  3E348  jsr      rotina_33B58.l
  3E34E  move.l   $f70c.w, $ff8898.l
  3E356  move.l   $f714.w, $ff889c.l
  3E35E  clr.l    $f70c.w
  3E362  clr.l    $f714.w
  3E366  move.l   $ff8898.l, d0
  3E36C  lsr.l    #$1, d0
  3E36E  move.l   d0, $ff8888.l
  3E374  clr.l    $ff888c.l
  3E37A  clr.l    $ff889c.l
  3E380  lea.l    $ff8890.l, a1
  3E386  lea.l    $ff8898.l, a2
  3E38C  jsr      rotina_33C9A.l
  3E392  jsr      rotina_32852.l
  3E398  jsr      rotina_32AB0.l
  3E39E  jsr      atualiza_rolagem.l
  3E3A4  jsr      rotina_3EDBE(pc)
  3E3A8  jsr      rotina_3EE5E(pc)
  3E3AC  move.w   #$1, $ff884a.l
  3E3B4  move.w   #$398, $ff8870.l
  3E3BC  move.w   $ff8890.l, $ff8872.l
  3E3C6  move.w   $ff8894.l, $ff8874.l
  3E3D0  move.w   #$c000, $ff8876.l
  3E3D8  move.l   #$ff8c00, $ff88d4.l
  3E3E2  move.l   #$ff5800, $ff88d8.l
  3E3EC  jsr      dialogo.l
  3E3F2  jsr      rotina_339AE.l
  3E3F8  move.l   $ff8890.l, $f710.w
  3E400  move.l   $ff8894.l, $f718.w
  3E408  rts

rotina_3E40A:
  3E40A  move.b   #$1, $f500.w
  3E410  bchg.b   #$0, $ff8804.l
  3E418  moveq    #$0, d0
  3E41A  move.b   $ff8804.l, d0
  3E420  lsl.w    #$3, d0
  3E422  move.l   $3e430(pc, d0.w), $fa44.w
  3E428  move.w   $3e434(pc, d0.w), $fa48.w
  3E42E  rts
  3E430  dc       0aa6 04a0 042c 0000 0cc8 06c2 064e 0000

rotina_3E440:
  3E440  tst.b    $ff8807.l
  3E446  beq.w    loc_3E462
loc_3E44A:
  3E44A  addq.b   #$1, $ff8807.l
  3E450  cmpi.b   #$8, $ff8807.l
  3E458  bne.b    loc_3E460
  3E45A  clr.b    $ff8807.l
loc_3E460:
  3E460  rts
loc_3E462:
  3E462  addq.b   #$2, $ff8809.l
  3E468  cmpi.b   #$10, $ff8809.l
  3E470  bne.b    loc_3E478
  3E472  clr.b    $ff8809.l
loc_3E478:
  3E478  move.b   #$1, $f500.w
  3E47E  moveq    #$0, d0
  3E480  move.b   $ff8809.l, d0
  3E486  moveq    #$0, d1
  3E488  move.w   $3e4c8(pc, d0.w), d1
  3E48C  bmi.b    loc_3E4AC
  3E48E  moveq    #$1f, d0
  3E490  lea.l    $fa40.w, a1
loc_3E494:
  3E494  move.w   (a1), d2
  3E496  andi.w   #$e, d2
  3E49A  cmpi.w   #$e, d2
  3E49E  beq.b    loc_3E4A2
  3E4A0  add.w    d1, (a1)
loc_3E4A2:
  3E4A2  adda.w   #$2, a1
  3E4A6  dbra     d0, loc_3E494
  3E4AA  bra.b    loc_3E44A
loc_3E4AC:
  3E4AC  moveq    #$1f, d0
  3E4AE  lea.l    $fa40.w, a1
  3E4B2  lea.l    $fac0.w, a2
loc_3E4B6:
  3E4B6  move.w   (a1), d2
  3E4B8  cmp.w    (a2)+, d2
  3E4BA  beq.b    loc_3E4BE
  3E4BC  add.w    d1, (a1)
loc_3E4BE:
  3E4BE  adda.w   #$2, a1
  3E4C2  dbra     d0, loc_3E4B6
  3E4C6  bra.b    loc_3E44A
  3E4C8  dc       fffe 0002 0002 0002 0002 fffe fffe fffe

rotina_3E4D8:
  3E4D8  bchg.b   #$0, $ff8805.l
  3E4E0  beq.b    loc_3E4E4
  3E4E2  rts
loc_3E4E4:
  3E4E4  addq.b   #$1, $ff8806.l
  3E4EA  cmpi.b   #$8, $ff8806.l
  3E4F2  bne.b    loc_3E4FA
  3E4F4  clr.b    $ff8806.l
loc_3E4FA:
  3E4FA  move.l   #$2e0000, d1
  3E500  add.w    $2e003a.l, d1
  3E506  moveq    #$0, d2
  3E508  move.b   $ff8806.l, d2
  3E50E  lsl.w    #$6, d2
  3E510  add.w    d2, d1
  3E512  moveq    #$40, d0
  3E514  move.l   #$2c80, d3
  3E51A  jsr      poe_dma_na_fila.l
  3E520  move.l   #$2e0000, d1
  3E526  add.w    $2e0042.l, d1
  3E52C  moveq    #$0, d2
  3E52E  move.b   $ff8806.l, d2
  3E534  andi.l   #$1, d2
  3E53A  lsl.w    #$7, d2
  3E53C  add.w    d2, d1
  3E53E  move.l   #$80, d0
  3E544  move.l   #$2c00, d3
  3E54A  jmp      poe_dma_na_fila.l

rotina_3E550:
  3E550  clr.b    $ff8823.l
  3E556  clr.b    $ff8816.l
  3E55C  movem.l  d0, -(a7)
  3E560  lea.l    $ff0000.l, a1
  3E566  lea.l    $ff7000.l, a2
  3E56C  jsr      rotina_32F0A.l
  3E572  lea.l    $ff0800.l, a1
  3E578  lea.l    $ff7800.l, a2
  3E57E  jsr      rotina_32F0A.l
  3E584  movem.l  (a7)+, d0
  3E588  lea.l    $f000.w, a1
  3E58C  bclr.b   #$4, $1e(a1)
  3E592  cmpi.w   #$4, d0
  3E596  bne.w    loc_3E680
  3E59A  clr.l    $ff79a0.l
  3E5A0  clr.l    $ff79e0.l
  3E5A6  clr.l    $ff7a24.l
  3E5AC  clr.l    $ff7a64.l
  3E5B2  clr.l    $ff7aa8.l
  3E5B8  clr.l    $ff7ae8.l
  3E5BE  lea.l    $f000.w, a1
  3E5C2  bset.b   #$4, $1e(a1)
  3E5C8  tst.b    $ff88e0.l
  3E5CE  bne.w    loc_3E644
  3E5D2  movem.l  d0, -(a7)
  3E5D6  move.l   #$2e0000, d1
  3E5DC  add.w    $2e0042.l, d1
  3E5E2  move.l   #$80, d0
  3E5E8  move.l   #$2c00, d3
  3E5EE  jsr      poe_dma_na_fila.l
  3E5F4  movem.l  (a7)+, d0
  3E5F8  movea.l  #$2e0000, a1
  3E5FE  adda.w   $2e003e.l, a1
  3E604  lea.l    $ff31b6.l, a2
  3E60A  move.w   #$160, d1
  3E60E  moveq    #$4, d2
  3E610  ori.l    #$e0000000, d2
  3E616  moveq    #$15, d3
  3E618  jsr      rotina_32DE8.l
  3E61E  movea.l  #$2e0000, a1
  3E624  adda.w   $2e0040.l, a1
  3E62A  lea.l    $ff3980.l, a2
  3E630  move.w   #$160, d1
  3E634  moveq    #$3, d2
  3E636  ori.l    #$e0000000, d2
  3E63C  moveq    #$15, d3
  3E63E  jsr      rotina_32DE8.l
loc_3E644:
  3E644  tst.b    $ff88e1.l
  3E64A  bne.b    loc_3E680
  3E64C  movem.l  d0, -(a7)
  3E650  move.l   #$2e0000, d1
  3E656  add.w    $2e003a.l, d1
  3E65C  moveq    #$40, d0
  3E65E  move.l   #$2c80, d3
  3E664  jsr      poe_dma_na_fila.l
  3E66A  lea.l    $2e0000.l, a5
  3E670  adda.w   $2e003c.l, a5
  3E676  jsr      rotina_32E16.l
  3E67C  movem.l  (a7)+, d0
loc_3E680:
  3E680  cmpi.b   #$4, $ff881a.l
  3E688  bne.b    loc_3E68E
  3E68A  jsr      rotina_3F0EE(pc)
loc_3E68E:
  3E68E  movem.l  d0, -(a7)
  3E692  movea.l  #$0, a1
  3E698  lea.l    $2b48ea.l, a3
  3E69E  movea.w  (a3, d0.w), a1
  3E6A2  adda.l   #$2b48e8, a1
  3E6A8  lea.l    $fa60.w, a2
  3E6AC  jsr      copia_32_bytes.l
  3E6B2  movem.l  (a7)+, d0
  3E6B6  move.b   #$1, $f500.w
  3E6BC  lea.l    $fa60.w, a1
  3E6C0  lea.l    $fae0.w, a2
  3E6C4  jsr      copia_32_bytes.l
  3E6CA  movem.l  d0, -(a7)
  3E6CE  movea.l  #$0, a5
  3E6D4  lea.l    $2b48fe.l, a1
  3E6DA  movea.w  (a1, d0.w), a5
  3E6DE  adda.l   #$2b48e8, a5
  3E6E4  jsr      lista_de_mapas.l
  3E6EA  movem.l  (a7)+, d0
  3E6EE  movem.l  d0, -(a7)
  3E6F2  lea.l    $3e768(pc), a2
  3E6F6  add.w    d0, d0
  3E6F8  movea.l  (a2, d0.w), a1
  3E6FC  jsr      rotina_32F34.l
  3E702  movem.l  (a7)+, d0
  3E706  movem.l  d0, -(a7)
  3E70A  lea.l    $3e888.l, a2
  3E710  add.w    d0, d0
  3E712  movea.l  (a2, d0.w), a1
  3E716  moveq    #$0, d0
  3E718  move.w   (a1)+, d0
loc_3E71A:
  3E71A  movea.l  (a1)+, a2
  3E71C  move.w   #$8f, (a2)
  3E720  move.w   #$90, $2(a2)
  3E726  dbra     d0, loc_3E71A
  3E72A  movem.l  (a7)+, d0
  3E72E  movem.l  d0, -(a7)
  3E732  cmpi.w   #$c, $fb00.w
  3E738  bne.b    loc_3E758
  3E73A  movea.l  #$0, a5
  3E740  lea.l    $2b48f4.l, a1
  3E746  movea.w  (a1, d0.w), a5
  3E74A  adda.l   #$2b48e8, a5
  3E750  jsr      lista_de_tiles.l
  3E756  bra.b    loc_3E760
loc_3E758:
  3E758  lsr.w    #$1, d0
  3E75A  jsr      rotina_026E2.l
loc_3E760:
  3E760  movem.l  (a7)+, d0
  3E764  jmp      loc_3E8E4(pc)
  3E768  dc       0003 e778 0003 e7c2 0003 e7f4 0003 e83e 0005 00ff 4000 4000 0000 6000 0000 00ff
  3E788  dc       4800 0000 6000 0000 0000 00ff 5000 0000 6000 0000 0000 00ff 5800 0000 6000 0000
  3E7A8  dc       0000 00ff 6000 0000 6000 0000 0000 00ff 6800 0000 4000 6000 0000 0003 00ff 4000
  3E7C8  dc       4000 6000 0000 0000 00ff 5000 6000 0000 0000 0000 00ff 6000 6000 0000 0000 0000
  3E7E8  dc       00ff 6800 6000 4000 0000 0000 0005 00ff 4000 4000 6000 0000 0000 00ff 4800 6000
  3E808  dc       0000 0000 0000 00ff 5000 6000 0000 0000 0000 00ff 5800 6000 0000 0000 0000 00ff
  3E828  dc       6000 6000 0000 0000 0000 00ff 6800 6000 4000 0000 0000 0005 00ff 4000 4000 6000
  3E848  dc       0000 0000 00ff 4800 6000 4000 0000 0000 00ff 5000 6000 0000 4000 0000 00ff 5800
  3E868  dc       6000 0000 4000 0000 00ff 6000 6000 0000 4000 0000 00ff 6800 6000 4000 0000 0000
  3E888  dc       0003 e898 0003 e8ae 0003 e8bc 0003 e8d2 0004 00ff 4b82 00ff 5382 00ff 5b82 00ff
  3E8A8  dc       6382 00ff 6b82 0002 00ff 5382 00ff 6382 00ff 6b82 0004 00ff 4b82 00ff 5382 00ff
  3E8C8  dc       5b82 00ff 6382 00ff 6b82 0003 00ff 4b82 00ff 5b82 00ff 6382 00ff 6b82
loc_3E8E4:
  3E8E4  move.w   #$140, d2
  3E8E8  cmpi.b   #$1, $ff881a.l
  3E8F0  beq.b    loc_3E966
  3E8F2  cmpi.b   #$2, $ff881a.l
  3E8FA  beq.b    loc_3E966
  3E8FC  cmpi.b   #$3, $ff881a.l
  3E904  beq.b    loc_3E962
  3E906  cmpi.b   #$4, $ff881a.l
  3E90E  beq.b    loc_3E95E
  3E910  moveq    #$0, d4
  3E912  move.b   $ff88e2.l, d4
  3E918  move.l   d4, d5
  3E91A  lsr.w    #$4, d5
  3E91C  move.l   #$2e0000, d1
  3E922  add.w    $2e0034.l, d1
  3E928  lsl.w    #$5, d5
  3E92A  add.w    d5, d1
  3E92C  moveq    #$20, d0
  3E92E  move.l   #$11e0, d3
  3E934  jsr      poe_dma_na_fila.l
  3E93A  move.l   d4, d5
  3E93C  andi.w   #$f, d5
  3E940  move.l   #$2e0000, d1
  3E946  add.w    $2e0034.l, d1
  3E94C  lsl.w    #$5, d5
  3E94E  add.w    d5, d1
  3E950  moveq    #$20, d0
  3E952  move.l   #$1200, d3
  3E958  jmp      poe_dma_na_fila.l
loc_3E95E:
  3E95E  addi.w   #$20, d2
loc_3E962:
  3E962  addi.w   #$20, d2
loc_3E966:
  3E966  movem.l  d2, -(a7)
  3E96A  move.l   #$2e0000, d1
  3E970  add.w    $2e0034.l, d1
  3E976  movem.l  (a7)+, d2
  3E97A  add.w    d2, d1
  3E97C  movem.l  d2, -(a7)
  3E980  moveq    #$20, d0
  3E982  move.l   #$11e0, d3
  3E988  jsr      poe_dma_na_fila.l
  3E98E  move.l   #$2e0000, d1
  3E994  add.w    $2e0034.l, d1
  3E99A  movem.l  (a7)+, d2
  3E99E  add.w    d2, d1
  3E9A0  moveq    #$20, d0
  3E9A2  move.l   #$1200, d3
  3E9A8  jmp      poe_dma_na_fila.l

rotina_3E9AE:
  3E9AE  lea.l    $df00.w, a1
  3E9B2  cmpi.w   #$58, $0(a1)
  3E9B8  bcs.b    loc_3E9CA
  3E9BA  lea.l    $e000.w, a1
  3E9BE  cmpi.w   #$58, $0(a1)
  3E9C4  bcs.b    loc_3E9CA
  3E9C6  bra.w    loc_3EA88
loc_3E9CA:
  3E9CA  cmpi.b   #$2, $ff881a.l
  3E9D2  bge.w    loc_3EA64
  3E9D6  addq.b   #$1, $ff8808.l
  3E9DC  cmpi.b   #$1e, $ff8808.l
  3E9E4  beq.b    loc_3EA1A
  3E9E6  cmpi.b   #$3c, $ff8808.l
  3E9EE  beq.b    loc_3EA26
  3E9F0  cmpi.b   #$5a, $ff8808.l
  3E9F8  beq.b    loc_3EA1A
  3E9FA  cmpi.b   #$78, $ff8808.l
  3EA02  beq.b    loc_3EA26
  3EA04  cmpi.b   #$96, $ff8808.l
  3EA0C  beq.b    loc_3EA1A
  3EA0E  cmpi.b   #$b4, $ff8808.l
  3EA16  beq.b    loc_3EA30
  3EA18  rts
loc_3EA1A:
  3EA1A  move.b   #$1, $ff881a.l
  3EA22  jmp      loc_3E8E4(pc)
loc_3EA26:
  3EA26  clr.b    $ff881a.l
  3EA2C  jmp      loc_3E8E4(pc)
loc_3EA30:
  3EA30  clr.b    $ff8808.l
  3EA36  clr.b    $ff881a.l
  3EA3C  moveq    #$0, d0
  3EA3E  move.b   $ff88e2.l, d0
  3EA44  beq.b    loc_3EA58
  3EA46  moveq    #$1, d1
  3EA48  move.w   #$0, ccr
  3EA4C  sbcd.b   d1, d0
  3EA4E  move.b   d0, $ff88e2.l
  3EA54  jmp      loc_3E8E4(pc)
loc_3EA58:
  3EA58  move.b   #$2, $ff881a.l
  3EA60  jmp      loc_3E8E4(pc)
loc_3EA64:
  3EA64  cmpi.b   #$4, $ff881a.l
  3EA6C  beq.b    loc_3EA88
  3EA6E  addq.b   #$1, $ff8808.l
  3EA74  cmpi.b   #$1e, $ff8808.l
  3EA7C  beq.b    loc_3EA8A
  3EA7E  cmpi.b   #$3c, $ff8808.l
  3EA86  beq.b    loc_3EA96
loc_3EA88:
  3EA88  rts
loc_3EA8A:
  3EA8A  move.b   #$3, $ff881a.l
  3EA92  jmp      loc_3E8E4(pc)
loc_3EA96:
  3EA96  move.b   #$4, $ff881a.l
  3EA9E  moveq    #$0, d1
  3EAA0  move.b   $ff8815.l, d1
  3EAA6  add.w    d1, d1
  3EAA8  moveq    #$6, d0
  3EAAA  sub.b    d1, d0
  3EAAC  jsr      rotina_3F0EE(pc)
  3EAB0  jmp      loc_3E8E4(pc)

rotina_3EAB4:
  3EAB4  bchg.b   #$0, $ff8804.l
  3EABC  beq.b    loc_3EAC0
  3EABE  rts
loc_3EAC0:
  3EAC0  bchg.b   #$0, $ff8805.l
  3EAC8  bne.b    loc_3EB08
  3EACA  move.w   #$c400, d0
  3EACE  lea.l    $ff1000.l, a1
  3EAD4  moveq    #$0, d2
  3EAD6  move.w   #$0, d2
  3EADA  swap     d2
  3EADC  move.w   #$1f, d2
  3EAE0  moveq    #$7, d3
  3EAE2  jsr      mapa_da_ram_para_vram.l
  3EAE8  move.w   #$c440, d0
  3EAEC  lea.l    $ff1800.l, a1
  3EAF2  moveq    #$0, d2
  3EAF4  move.w   #$0, d2
  3EAF8  swap     d2
  3EAFA  move.w   #$1f, d2
  3EAFE  moveq    #$7, d3
  3EB00  jsr      mapa_da_ram_para_vram.l
  3EB06  rts
loc_3EB08:
  3EB08  move.l   #$44000003, $c00004.l
  3EB12  moveq    #$0, d1
  3EB14  lea.l    $c00000.l, a1
  3EB1A  jsr      rotina_020CE.l
  3EB20  jsr      rotina_020CE.l
  3EB26  jsr      rotina_020CE.l
  3EB2C  jsr      rotina_020CE.l
  3EB32  jsr      rotina_020CE.l
  3EB38  jsr      rotina_020CE.l
  3EB3E  jsr      rotina_020CE.l
  3EB44  jmp      rotina_020CE.l

rotina_3EB4A:
  3EB4A  lea.l    $ff94c0.l, a2
  3EB50  move.l   #$100, d3
  3EB56  move.l   $50(a0), d2
  3EB5A  bpl.b    loc_3EB5E
  3EB5C  neg.l    d3
loc_3EB5E:
  3EB5E  moveq    #$6, d1
loc_3EB60:
  3EB60  add.l    d2, (a2)+
  3EB62  add.l    d3, d2
  3EB64  add.l    d2, (a2)+
  3EB66  add.l    d3, d2
  3EB68  add.l    d2, (a2)+
  3EB6A  add.l    d3, d2
  3EB6C  add.l    d2, (a2)+
  3EB6E  add.l    d3, d2
  3EB70  add.l    d2, (a2)+
  3EB72  add.l    d3, d2
  3EB74  add.l    d2, (a2)+
  3EB76  add.l    d3, d2
  3EB78  add.l    d2, (a2)+
  3EB7A  add.l    d3, d2
  3EB7C  add.l    d2, (a2)+
  3EB7E  add.l    d3, d2
  3EB80  add.l    d2, (a2)+
  3EB82  add.l    d3, d2
  3EB84  add.l    d2, (a2)+
  3EB86  add.l    d3, d2
  3EB88  add.l    d2, (a2)+
  3EB8A  add.l    d3, d2
  3EB8C  add.l    d2, (a2)+
  3EB8E  add.l    d3, d2
  3EB90  add.l    d2, (a2)+
  3EB92  add.l    d3, d2
  3EB94  add.l    d2, (a2)+
  3EB96  add.l    d3, d2
  3EB98  add.l    d2, (a2)+
  3EB9A  add.l    d3, d2
  3EB9C  add.l    d2, (a2)+
  3EB9E  add.l    d3, d2
  3EBA0  dbra     d1, loc_3EB60
  3EBA4  lea.l    $ff94c0.l, a2
  3EBAA  lea.l    $ff9020.l, a3
  3EBB0  moveq    #$6, d1
  3EBB2  moveq    #$2, d2
loc_3EBB4:
  3EBB4  move.w   (a2)+, (a3)+
  3EBB6  adda.w   d2, a2
  3EBB8  adda.w   d2, a3
  3EBBA  move.w   (a2)+, (a3)+
  3EBBC  adda.w   d2, a2
  3EBBE  adda.w   d2, a3
  3EBC0  move.w   (a2)+, (a3)+
  3EBC2  adda.w   d2, a2
  3EBC4  adda.w   d2, a3
  3EBC6  move.w   (a2)+, (a3)+
  3EBC8  adda.w   d2, a2
  3EBCA  adda.w   d2, a3
  3EBCC  move.w   (a2)+, (a3)+
  3EBCE  adda.w   d2, a2
  3EBD0  adda.w   d2, a3
  3EBD2  move.w   (a2)+, (a3)+
  3EBD4  adda.w   d2, a2
  3EBD6  adda.w   d2, a3
  3EBD8  move.w   (a2)+, (a3)+
  3EBDA  adda.w   d2, a2
  3EBDC  adda.w   d2, a3
  3EBDE  move.w   (a2)+, (a3)+
  3EBE0  adda.w   d2, a2
  3EBE2  adda.w   d2, a3
  3EBE4  move.w   (a2)+, (a3)+
  3EBE6  adda.w   d2, a2
  3EBE8  adda.w   d2, a3
  3EBEA  move.w   (a2)+, (a3)+
  3EBEC  adda.w   d2, a2
  3EBEE  adda.w   d2, a3
  3EBF0  move.w   (a2)+, (a3)+
  3EBF2  adda.w   d2, a2
  3EBF4  adda.w   d2, a3
  3EBF6  move.w   (a2)+, (a3)+
  3EBF8  adda.w   d2, a2
  3EBFA  adda.w   d2, a3
  3EBFC  move.w   (a2)+, (a3)+
  3EBFE  adda.w   d2, a2
  3EC00  adda.w   d2, a3
  3EC02  move.w   (a2)+, (a3)+
  3EC04  adda.w   d2, a2
  3EC06  adda.w   d2, a3
  3EC08  move.w   (a2)+, (a3)+
  3EC0A  adda.w   d2, a2
  3EC0C  adda.w   d2, a3
  3EC0E  move.w   (a2)+, (a3)+
  3EC10  adda.w   d2, a2
  3EC12  adda.w   d2, a3
  3EC14  dbra     d1, loc_3EBB4
  3EC18  bchg.b   #$0, $ff8804.l
  3EC20  beq.b    loc_3EC24
  3EC22  rts
loc_3EC24:
  3EC24  bchg.b   #$0, $ff8805.l
  3EC2C  bne.b    loc_3EC54
  3EC2E  move.w   #$c8a6, d0
  3EC32  movea.l  #$2b8ce4, a1
  3EC38  adda.w   $2b8d02.l, a1
  3EC3E  moveq    #$0, d2
  3EC40  move.w   #$e07b, d2
  3EC44  swap     d2
  3EC46  move.w   #$1, d2
  3EC4A  moveq    #$e, d3
  3EC4C  jsr      mapa_da_ram_para_vram.l
  3EC52  rts
loc_3EC54:
  3EC54  move.w   #$c8a6, d0
  3EC58  moveq    #$0, d4
  3EC5A  moveq    #$1, d2
  3EC5C  moveq    #$e, d3
  3EC5E  jmp      rotina_321D6.l

rotina_3EC64:
  3EC64  move.w   #$c2ba, d0
  3EC68  movea.l  #$2b8ce4, a1
  3EC6E  adda.w   $2b8d04.l, a1
  3EC74  moveq    #$0, d2
  3EC76  move.w   #$6045, d2
  3EC7A  swap     d2
  3EC7C  move.w   #$a, d2
  3EC80  moveq    #$14, d3
  3EC82  jsr      mapa_da_ram_para_vram.l
  3EC88  cmpi.b   #$2, $ff88e3.l
  3EC90  bne.b    loc_3ECB0
  3EC92  tst.w    $ff88e4.l
  3EC98  beq.b    loc_3ECEA
  3EC9A  cmpi.w   #$20, $ff88e4.l
  3ECA2  ble.b    loc_3ECDC
  3ECA4  cmpi.w   #$40, $ff88e4.l
  3ECAC  ble.b    loc_3ECCE
  3ECAE  rts
loc_3ECB0:
  3ECB0  tst.w    $ff88e6.l
  3ECB6  beq.b    loc_3ECEA
  3ECB8  cmpi.w   #$20, $ff88e6.l
  3ECC0  ble.b    loc_3ECDC
  3ECC2  cmpi.w   #$40, $ff88e6.l
  3ECCA  ble.b    loc_3ECCE
  3ECCC  rts
loc_3ECCE:
  3ECCE  movea.l  #$2b8ce4, a1
  3ECD4  adda.w   $2b8d08.l, a1
  3ECDA  bra.b    loc_3ED1A
loc_3ECDC:
  3ECDC  movea.l  #$2b8ce4, a1
  3ECE2  adda.w   $2b8d0a.l, a1
  3ECE8  bra.b    loc_3ED1A
loc_3ECEA:
  3ECEA  move.w   #$c3c2, d0
  3ECEE  movea.l  #$2b8ce4, a1
  3ECF4  adda.w   $2b8d0e.l, a1
  3ECFA  moveq    #$0, d2
  3ECFC  move.w   #$6045, d2
  3ED00  swap     d2
  3ED02  move.w   #$3, d2
  3ED06  moveq    #$5, d3
  3ED08  jsr      mapa_da_ram_para_vram.l
  3ED0E  movea.l  #$2b8ce4, a1
  3ED14  adda.w   $2b8d0c.l, a1
loc_3ED1A:
  3ED1A  move.w   #$c7ba, d0
  3ED1E  moveq    #$0, d2
  3ED20  move.w   #$6045, d2
  3ED24  swap     d2
  3ED26  move.w   #$6, d2
  3ED2A  moveq    #$6, d3
  3ED2C  jmp      mapa_da_ram_para_vram.l

rotina_3ED32:
  3ED32  tst.b    $ff8804.l
  3ED38  beq.w    loc_3ED54
loc_3ED3C:
  3ED3C  addq.b   #$1, $ff8804.l
  3ED42  cmpi.b   #$10, $ff8804.l
  3ED4A  bne.b    loc_3ED52
  3ED4C  clr.b    $ff8804.l
loc_3ED52:
  3ED52  rts
loc_3ED54:
  3ED54  move.b   #$1, $f500.w
  3ED5A  bchg.b   #$0, $ff8805.l
  3ED62  moveq    #$0, d0
  3ED64  move.b   $ff8805.l, d0
  3ED6A  lsl.w    #$2, d0
  3ED6C  move.l   $3ed74(pc, d0.w), $fa76.w
  3ED72  bra.b    loc_3ED3C
  3ED74  dc       0066 00cc 00cc 0066

rotina_3ED7C:
  3ED7C  jsr      aleatorio.l
  3ED82  andi.l   #$3, d0
  3ED88  beq.b    loc_3ED8C
  3ED8A  rts
loc_3ED8C:
  3ED8C  move.b   #$1, $f500.w
  3ED92  bchg.b   #$1, $ff8806.l
  3ED9A  moveq    #$0, d0
  3ED9C  move.b   $ff8806.l, d0
  3EDA2  move.w   $3edb2(pc, d0.w), $fa7a.w
  3EDA8  add.w    d0, d0
  3EDAA  move.l   $3edb6(pc, d0.w), $fa7c.w
  3EDB0  rts
  3EDB2  dc       0e0a 0000 0ccc 0ee0 0ee0 0ccc

rotina_3EDBE:
  3EDBE  tst.b    $ff8804.l
  3EDC4  beq.w    loc_3EDE0
loc_3EDC8:
  3EDC8  addq.b   #$1, $ff8804.l
  3EDCE  cmpi.b   #$4, $ff8804.l
  3EDD6  bne.b    loc_3EDDE
  3EDD8  clr.b    $ff8804.l
loc_3EDDE:
  3EDDE  rts
loc_3EDE0:
  3EDE0  bchg.b   #$0, $ff8805.l
  3EDE8  move.l   #$2e7118, d1
  3EDEE  add.w    $2e714c.l, d1
  3EDF4  moveq    #$0, d2
  3EDF6  move.b   $ff8805.l, d2
  3EDFC  lsl.w    #$5, d2
  3EDFE  add.w    d2, d1
  3EE00  moveq    #$20, d0
  3EE02  move.l   #$2ce0, d3
  3EE08  jsr      poe_dma_na_fila.l
  3EE0E  move.l   #$2e7118, d1
  3EE14  add.w    $2e714e.l, d1
  3EE1A  moveq    #$0, d2
  3EE1C  move.b   $ff8805.l, d2
  3EE22  lsl.w    #$6, d2
  3EE24  add.w    d2, d1
  3EE26  moveq    #$40, d0
  3EE28  move.l   #$2d00, d3
  3EE2E  jsr      poe_dma_na_fila.l
  3EE34  move.l   #$2e7118, d1
  3EE3A  add.w    $2e7150.l, d1
  3EE40  moveq    #$0, d2
  3EE42  move.b   $ff8805.l, d2
  3EE48  lsl.w    #$6, d2
  3EE4A  add.w    d2, d1
  3EE4C  moveq    #$40, d0
  3EE4E  move.l   #$2d40, d3
  3EE54  jsr      poe_dma_na_fila.l
  3EE5A  bra.w    loc_3EDC8

rotina_3EE5E:
  3EE5E  tst.b    $ff8806.l
  3EE64  beq.w    loc_3EE80
loc_3EE68:
  3EE68  addq.b   #$1, $ff8806.l
  3EE6E  cmpi.b   #$10, $ff8806.l
  3EE76  bne.b    loc_3EE7E
  3EE78  clr.b    $ff8806.l
loc_3EE7E:
  3EE7E  rts
loc_3EE80:
  3EE80  addq.b   #$1, $ff8807.l
  3EE86  cmpi.b   #$a, $ff8807.l
  3EE8E  bne.b    loc_3EE96
  3EE90  clr.b    $ff8807.l
loc_3EE96:
  3EE96  move.b   #$1, $f500.w
  3EE9C  moveq    #$0, d0
  3EE9E  move.b   $ff8807.l, d0
  3EEA4  mulu.w   #$6, d0
  3EEA8  move.l   $3eeb6(pc, d0.w), $fa7a.w
  3EEAE  move.w   $3eeba(pc, d0.w), $fa7e.w
  3EEB4  bra.b    loc_3EE68
  3EEB6  dc       0000 0002 00a0 0002 0004 0eee 0004 0006 00a0 0006 0008 0eee 0008 002a 00a0 000a
  3EED6  dc       004c 0eee 0008 002a 00a0 0006 0008 0eee 0004 0006 00a0 0002 0004 0eee

rotina_3EEF2:
  3EEF2  tst.w    $ff8880.l
  3EEF8  beq.b    loc_3EF06
  3EEFA  cmpi.w   #$6c0, $ff8880.l
  3EF02  beq.b    loc_3EF1C
  3EF04  rts
loc_3EF06:
  3EF06  lea.l    $3ef0c(pc), a1
  3EF0A  bra.b    loc_3EF32
  3EF0C  dc       0000 06c0 0000 0308 0000 0570 0000 0208
loc_3EF1C:
  3EF1C  lea.l    $3ef22(pc), a1
  3EF20  bra.b    loc_3EF32
  3EF22  dc       0000 06c0 0458 06c0 06c0 06c0 0358 06c0
loc_3EF32:
  3EF32  add.w    d0, d0
  3EF34  adda.w   d0, a1
  3EF36  move.w   (a1)+, $ff8862.l
  3EF3C  move.w   (a1), $ff8864.l
  3EF42  rts

rotina_3EF44:
  3EF44  lea.l    $3ef62(pc), a1
  3EF48  moveq    #$0, d0
  3EF4A  move.b   $ff88e3.l, d0
  3EF50  lsl.w    #$2, d0
  3EF52  adda.w   d0, a1
  3EF54  move.w   (a1)+, $ff8862.l
  3EF5A  move.w   (a1), $ff8864.l
  3EF60  rts
  3EF62  dc       0180 0208 0180 0570 0180 0570 0180 0570 0180 0308 0180 0308 0180 0308 0458 0540
  3EF82  dc       0458 0540 0358 0540

rotina_3EF8A:
  3EF8A  bclr.b   #$0, $f60d.w
  3EF90  bne.b    loc_3EF94
  3EF92  rts
loc_3EF94:
  3EF94  cmpi.b   #$3, $ff8815.l
  3EF9C  beq.w    loc_3F06E
  3EFA0  cmpi.b   #$2, $ff8815.l
  3EFA8  beq.b    loc_3F018
  3EFAA  cmpi.b   #$1, $ff8815.l
  3EFB2  beq.b    loc_3EFD4
  3EFB4  cmpi.w   #$280, $ff8890.l
  3EFBC  bge.b    loc_3EFC8
  3EFBE  clr.w    $ff8862.l
  3EFC4  bra.w    loc_3F07C
loc_3EFC8:
  3EFC8  move.w   #$6c0, $ff8864.l
  3EFD0  bra.w    loc_3F07C
loc_3EFD4:
  3EFD4  bset.b   #$0, $ff8816.l
  3EFDC  bne.w    loc_3F00E
  3EFE0  lea.l    $2b48e8.l, a5
  3EFE6  adda.w   $2b490a.l, a5
  3EFEC  jsr      rotina_32E16.l
  3EFF2  move.w   $ff8890.l, d6
  3EFF8  move.w   $ff8894.l, d7
  3EFFE  move.w   #$c000, d0
  3F002  lea.l    $ff8c00.l, a6
  3F008  jsr      rotina_32E60.l
loc_3F00E:
  3F00E  clr.w    $ff8862.l
  3F014  bra.w    loc_3F07C
loc_3F018:
  3F018  bset.b   #$0, $ff8816.l
  3F020  bne.w    loc_3F052
  3F024  lea.l    $2b48e8.l, a5
  3F02A  adda.w   $2b4908.l, a5
  3F030  jsr      rotina_32E16.l
  3F036  move.w   $ff8890.l, d6
  3F03C  move.w   $ff8894.l, d7
  3F042  move.w   #$c000, d0
  3F046  lea.l    $ff8c00.l, a6
  3F04C  jsr      rotina_32E60.l
loc_3F052:
  3F052  cmpi.w   #$380, $ff8890.l
  3F05A  bge.b    loc_3F064
  3F05C  clr.w    $ff8862.l
  3F062  bra.b    loc_3F07C
loc_3F064:
  3F064  move.w   #$6c0, $ff8864.l
  3F06C  bra.b    loc_3F07C
loc_3F06E:
  3F06E  clr.w    $ff8862.l
  3F074  move.w   #$6c0, $ff8864.l
loc_3F07C:
  3F07C  rts

rotina_3F07E:
  3F07E  move.l   $ff8890.l, d0
  3F084  move.l   $ff8898.l, d1
  3F08A  add.l    d1, d0
  3F08C  swap     d0
  3F08E  cmpi.w   #$180, $ff8890.l
  3F096  bge.b    loc_3F0B8
  3F098  cmpi.w   #$180, d0
  3F09C  blt.b    loc_3F0B8
  3F09E  move.w   #$180, $ff8862.l
  3F0A6  cmpi.b   #$3, $ff8815.l
  3F0AE  bne.b    loc_3F0B8
  3F0B0  move.w   #$540, $ff8864.l
loc_3F0B8:
  3F0B8  cmpi.b   #$1, $ff8815.l
  3F0C0  beq.b    loc_3F0EC
  3F0C2  cmpi.w   #$540, $ff8890.l
  3F0CA  ble.b    loc_3F0EC
  3F0CC  cmpi.w   #$540, d0
  3F0D0  bgt.b    loc_3F0EC
  3F0D2  move.w   #$540, $ff8864.l
  3F0DA  cmpi.b   #$3, $ff8815.l
  3F0E2  bne.b    loc_3F0EC
  3F0E4  move.w   #$180, $ff8862.l
loc_3F0EC:
  3F0EC  rts

rotina_3F0EE:
  3F0EE  movem.l  d0, -(a7)
  3F0F2  move.l   #$7f0382, d0
  3F0F8  jsr      som_poe_na_fila.l
  3F0FE  movem.l  (a7)+, d0
  3F102  lea.l    $eb80.w, a1
  3F106  moveq    #$0, d1
  3F108  jsr      zera_128_bytes.l
  3F10E  jsr      zera_128_bytes.l
  3F114  jsr      zera_128_bytes.l
  3F11A  jsr      zera_128_bytes.l
  3F120  jsr      zera_128_bytes.l
  3F126  lea.l    $eb80.w, a0
  3F12A  move.l   d0, d1
  3F12C  lsr.w    #$1, d1
  3F12E  moveq    #$0, d2
  3F130  move.b   $3f14c(pc, d1.w), d2
  3F134  lsl.w    #$4, d1
  3F136  lea.l    $3f150(pc, d1.w), a1
loc_3F13A:
  3F13A  move.w   (a1)+, $40(a0)
  3F13E  jsr      rotina_3F190(pc)
  3F142  lea.l    $80(a0), a0
  3F146  dbra     d2, loc_3F13A
  3F14A  rts
  3F14C  dc       0402 0403 020d 030d 040d 050d 060d 0000 0000 0000 030d 050d 060d 0000 0000 0000
  3F16C  dc       0000 0000 020d 030d 040d 050d 060d 0000 0000 0000 020d 040d 050d 060d 0000 0000
  3F18C  dc       0000 0000

rotina_3F190:
  3F190  move.w   #$2, $0(a0)
  3F196  move.w   #$73, $44(a0)
  3F19C  move.w   #$0, $38(a0)
  3F1A2  move.w   #$0, $3c(a0)
  3F1A8  move.w   #$180, $a(a0)
  3F1AE  move.w   #$cc, $c(a0)
  3F1B4  move.w   #$0, $e(a0)
  3F1BA  move.w   #$ffff, $10(a0)
  3F1C0  bset.b   #$2, $1e(a0)
  3F1C6  bset.b   #$7, $5a(a0)
  3F1CC  bset.b   #$4, $1e(a0)
  3F1D2  bset.b   #$3, $1e(a0)
  3F1D8  rts

obj_CC_faiscas_CC:
  3F1DA  jmp      avanca_animacao.l

rotina_3F1E0:
  3F1E0  move.l   #$4fe00000, $c00004.l
  3F1EA  moveq    #$0, d1
  3F1EC  lea.l    $c00000.l, a1
  3F1F2  jsr      preenche_vdp.l
  3F1F8  move.w   #$2, $0(a0)
  3F1FE  move.w   #$0, $38(a0)
  3F204  move.w   #$0, $3c(a0)
  3F20A  move.w   #$607f, $a(a0)
  3F210  move.w   #$ce, $c(a0)
  3F216  move.w   #$0, $e(a0)
  3F21C  move.w   #$ffff, $10(a0)
  3F222  bset.b   #$2, $1e(a0)
  3F228  bset.b   #$7, $5a(a0)
  3F22E  bset.b   #$4, $1e(a0)
  3F234  bset.b   #$7, $58(a0)
  3F23A  bset.b   #$4, $5b(a0)
  3F240  move.w   #$8, $30(a0)
  3F246  clr.b    $1f(a0)
  3F24A  clr.w    $78(a0)
  3F24E  rts

obj_CE_energia_CE:
  3F250  addq.w   #$1, $78(a0)
  3F254  moveq    #$0, d0
  3F256  move.b   $7a(a0), d0
  3F25A  add.w    d0, d0
  3F25C  move.w   $78(a0), d1
  3F260  cmp.w    $3f294(pc, d0.w), d1
  3F264  bne.b    loc_3F27A
  3F266  clr.w    $78(a0)
  3F26A  addq.b   #$1, $7a(a0)
  3F26E  cmpi.b   #$14, $7a(a0)
  3F274  bne.b    loc_3F27A
  3F276  clr.b    $7a(a0)
loc_3F27A:
  3F27A  moveq    #$0, d0
  3F27C  move.b   $7a(a0), d0
  3F280  lsl.w    #$2, d0
  3F282  move.w   $3f2bc(pc, d0.w), $50(a0)
  3F288  bpl.w    loc_3F30C
  3F28C  move.w   #$1, $e(a0)
  3F292  bra.b    loc_3F310
  3F294  dc       0008 003c 0009 0040 000a 0045 000b 004a 000c 00a6 000c 004a 000b 0045 000a 0040
  3F2B4  dc       0009 003c 0008 0076 ffff 0001 0002 0000 0000 0001 fffe 0000 ffff 0001 0002 0000
  3F2D4  dc       0000 0001 fffe 0000 ffff 0001 0002 0000 ffff ffff fffe 0000 0000 ffff 0002 0000
  3F2F4  dc       ffff ffff fffe 0000 0000 ffff 0002 0000 ffff ffff fffe 0000
loc_3F30C:
  3F30C  clr.w    $e(a0)
loc_3F310:
  3F310  move.w   $3f2be(pc, d0.w), $54(a0)
  3F316  jsr      colisao_golpe_b.l
  3F31C  bclr.b   #$1, $58(a0)
  3F322  beq.b    loc_3F388
  3F324  lea.l    $df00.w, a1
  3F328  cmpi.w   #$58, $0(a1)
  3F32E  bge.b    loc_3F356
  3F330  btst.b   #$2, $58(a1)
  3F336  beq.b    loc_3F356
  3F338  bset.b   #$6, $58(a1)
  3F33E  bclr.b   #$7, $58(a1)
  3F344  move.b   #$1, $cb(a1)
  3F34A  move.l   #$7f034c, d0
  3F350  jsr      som_poe_na_fila.l
loc_3F356:
  3F356  lea.l    $e000.w, a1
  3F35A  cmpi.w   #$58, $0(a1)
  3F360  bge.b    loc_3F388
  3F362  btst.b   #$2, $58(a1)
  3F368  beq.b    loc_3F388
  3F36A  bset.b   #$6, $58(a1)
  3F370  bclr.b   #$7, $58(a1)
  3F376  move.b   #$1, $cb(a1)
  3F37C  move.l   #$7f034c, d0
  3F382  jsr      som_poe_na_fila.l
loc_3F388:
  3F388  jsr      colisao_golpe_a.l
  3F38E  bclr.b   #$1, $58(a0)
  3F394  beq.b    loc_3F3A2
  3F396  move.l   #$7f0232, d0
  3F39C  jsr      som_poe_na_fila.l
loc_3F3A2:
  3F3A2  jmp      avanca_animacao.l

rotina_3F3A8:
  3F3A8  move.l   #$4fa00000, $c00004.l
  3F3B2  moveq    #$0, d1
  3F3B4  lea.l    $c00000.l, a1
  3F3BA  jsr      rotina_020CE.l
  3F3C0  move.w   #$2, $0(a0)
  3F3C6  move.w   #$90, $40(a0)
  3F3CC  move.w   #$b0, $44(a0)
  3F3D2  move.w   #$0, $38(a0)
  3F3D8  move.w   #$fff8, $3c(a0)
  3F3DE  move.w   #$607d, $a(a0)
  3F3E4  move.w   #$d8, $c(a0)
  3F3EA  move.w   #$0, $e(a0)
  3F3F0  move.w   #$ffff, $10(a0)
  3F3F6  bset.b   #$2, $1e(a0)
  3F3FC  bset.b   #$7, $5a(a0)
  3F402  bset.b   #$4, $1e(a0)
  3F408  move.l   #$8000, $70(a0)
  3F410  move.l   #$5000, $74(a0)
  3F418  rts

obj_D8_luz_D8:
  3F41A  jsr      rotina_3FF58(pc)
  3F41E  jmp      avanca_animacao.l

rotina_3F424:
  3F424  move.w   #$2, $0(a0)
  3F42A  lea.l    $eb80.w, a1
  3F42E  move.w   $40(a1), $40(a0)
  3F434  move.w   $44(a1), $44(a0)
  3F43A  subi.w   #$a, $44(a0)
  3F440  move.w   #$fff0, $38(a0)
  3F446  move.w   #$ff81, $3c(a0)
  3F44C  move.w   #$607d, $a(a0)
  3F452  move.w   #$da, $c(a0)
  3F458  move.w   #$0, $e(a0)
  3F45E  move.w   #$ffff, $10(a0)
  3F464  bset.b   #$2, $1e(a0)
  3F46A  bset.b   #$7, $5a(a0)
  3F470  bset.b   #$4, $1e(a0)
  3F476  bset.b   #$7, $58(a0)
  3F47C  move.w   #$c, $30(a0)
  3F482  bset.b   #$4, $5b(a0)
  3F488  clr.b    $1f(a0)
  3F48C  rts

obj_DA_laser_DA:
  3F48E  andi.w   #$1, $e(a0)
  3F494  move.w   $ff8852.l, d0
  3F49A  andi.w   #$f0, d0
  3F49E  beq.b    loc_3F4A8
  3F4A0  ori.w    #$2, $e(a0)
  3F4A6  bra.b    loc_3F4BA
loc_3F4A8:
  3F4A8  move.l   #$37f, d0
  3F4AE  jsr      som_poe_na_fila.l
  3F4B4  ori.w    #$4, $e(a0)
loc_3F4BA:
  3F4BA  lea.l    $eb80.w, a1
  3F4BE  move.w   $40(a1), $40(a0)
  3F4C4  move.w   $44(a1), $44(a0)
  3F4CA  subi.w   #$a, $44(a0)
  3F4D0  jsr      colisao_golpe_b.l
  3F4D6  bclr.b   #$1, $58(a0)
  3F4DC  beq.b    loc_3F542
  3F4DE  lea.l    $df00.w, a1
  3F4E2  cmpi.w   #$58, $0(a1)
  3F4E8  bge.b    loc_3F510
  3F4EA  btst.b   #$2, $58(a1)
  3F4F0  beq.b    loc_3F510
  3F4F2  bset.b   #$6, $58(a1)
  3F4F8  bclr.b   #$7, $58(a1)
  3F4FE  move.b   #$1, $cb(a1)
  3F504  move.l   #$7f034c, d0
  3F50A  jsr      som_poe_na_fila.l
loc_3F510:
  3F510  lea.l    $e000.w, a1
  3F514  cmpi.w   #$58, $0(a1)
  3F51A  bge.b    loc_3F542
  3F51C  btst.b   #$2, $58(a1)
  3F522  beq.b    loc_3F542
  3F524  bset.b   #$6, $58(a1)
  3F52A  bclr.b   #$7, $58(a1)
  3F530  move.b   #$1, $cb(a1)
  3F536  move.l   #$7f034c, d0
  3F53C  jsr      som_poe_na_fila.l
loc_3F542:
  3F542  jsr      colisao_golpe_a.l
  3F548  bclr.b   #$1, $58(a0)
  3F54E  beq.b    loc_3F55C
  3F550  move.l   #$7f0232, d0
  3F556  jsr      som_poe_na_fila.l
loc_3F55C:
  3F55C  jmp      avanca_animacao.l

rotina_3F562:
  3F562  move.w   #$2, $0(a0)
  3F568  move.w   #$90, $40(a0)
  3F56E  move.w   #$0, $38(a0)
  3F574  move.w   #$0, $3c(a0)
  3F57A  move.w   #$6087, $a(a0)
  3F580  move.w   #$d0, $c(a0)
  3F586  move.w   #$0, $e(a0)
  3F58C  move.w   #$ffff, $10(a0)
  3F592  bset.b   #$2, $1e(a0)
  3F598  bset.b   #$7, $5a(a0)
  3F59E  bset.b   #$4, $1e(a0)
  3F5A4  bset.b   #$4, $5b(a0)
  3F5AA  move.l   $70(a0), $50(a0)
  3F5B0  rts

obj_D0_luz_D0:
  3F5B2  move.w   $40(a0), d0
  3F5B6  cmp.w    $78(a0), d0
  3F5BA  beq.b    loc_3F5C4
  3F5BC  cmp.w    $7a(a0), d0
  3F5C0  beq.b    loc_3F5C4
  3F5C2  bra.b    loc_3F5C8
loc_3F5C4:
  3F5C4  neg.l    $70(a0)
loc_3F5C8:
  3F5C8  move.l   $70(a0), $50(a0)
  3F5CE  cmpa.w   #$eb80, a0
  3F5D2  beq.w    loc_3F66E
  3F5D6  move.w   #$4, $e(a0)
  3F5DC  jsr      colisao_golpe_b.l
  3F5E2  bclr.b   #$1, $58(a0)
  3F5E8  beq.b    loc_3F64E
  3F5EA  lea.l    $df00.w, a1
  3F5EE  cmpi.w   #$58, $0(a1)
  3F5F4  bge.b    loc_3F61C
  3F5F6  btst.b   #$2, $58(a1)
  3F5FC  beq.b    loc_3F61C
  3F5FE  bset.b   #$6, $58(a1)
  3F604  bclr.b   #$7, $58(a1)
  3F60A  move.b   #$1, $cb(a1)
  3F610  move.l   #$7f034c, d0
  3F616  jsr      som_poe_na_fila.l
loc_3F61C:
  3F61C  lea.l    $e000.w, a1
  3F620  cmpi.w   #$58, $0(a1)
  3F626  bge.b    loc_3F64E
  3F628  btst.b   #$2, $58(a1)
  3F62E  beq.b    loc_3F64E
  3F630  bset.b   #$6, $58(a1)
  3F636  bclr.b   #$7, $58(a1)
  3F63C  move.b   #$1, $cb(a1)
  3F642  move.l   #$7f034c, d0
  3F648  jsr      som_poe_na_fila.l
loc_3F64E:
  3F64E  jsr      colisao_golpe_a.l
  3F654  bclr.b   #$1, $58(a0)
  3F65A  beq.b    loc_3F668
  3F65C  move.l   #$7f0232, d0
  3F662  jsr      som_poe_na_fila.l
loc_3F668:
  3F668  jmp      avanca_animacao.l
loc_3F66E:
  3F66E  move.w   #$2, $e(a0)
  3F674  jsr      rotina_3EB4A(pc)
  3F678  bra.b    loc_3F64E

rotina_3F67A:
  3F67A  move.l   #$61400000, $c00004.l
  3F684  moveq    #$0, d1
  3F686  lea.l    $c00000.l, a1
  3F68C  jsr      preenche_vdp.l
  3F692  move.w   #$2, $0(a0)
  3F698  move.w   #$110, $40(a0)
  3F69E  move.w   #$a8, $44(a0)
  3F6A4  move.w   #$0, $38(a0)
  3F6AA  move.w   #$ffc0, $3c(a0)
  3F6B0  move.w   #$10a, $a(a0)
  3F6B6  move.w   #$dc, $c(a0)
  3F6BC  move.w   #$0, $e(a0)
  3F6C2  move.w   #$ffff, $10(a0)
  3F6C8  bset.b   #$1, $1e(a0)
  3F6CE  bset.b   #$2, $1e(a0)
  3F6D4  bset.b   #$4, $1e(a0)
  3F6DA  bset.b   #$7, $5a(a0)
  3F6E0  bset.b   #$7, $58(a0)
  3F6E6  move.w   #$18, $30(a0)
  3F6EC  cmpi.b   #$2, $ff88e3.l
  3F6F4  bne.b    loc_3F716
  3F6F6  moveq    #$0, d0
  3F6F8  move.w   $ff88e4.l, d0
  3F6FE  beq.b    loc_3F736
  3F700  lsr.w    #$2, d0
  3F702  andi.b   #$fc, d0
  3F706  move.b   d0, $6c(a0)
  3F70A  move.b   d0, $6d(a0)
  3F70E  move.b   #$3d, $1f(a0)
  3F714  rts
loc_3F716:
  3F716  moveq    #$0, d0
  3F718  move.w   $ff88e6.l, d0
  3F71E  beq.b    loc_3F736
  3F720  lsr.w    #$2, d0
  3F722  andi.b   #$fc, d0
  3F726  move.b   d0, $6c(a0)
  3F72A  move.b   d0, $6d(a0)
  3F72E  move.b   #$3e, $1f(a0)
  3F734  rts
loc_3F736:
  3F736  bclr.b   #$7, $58(a0)
  3F73C  rts

obj_DC_peca_DC:
  3F73E  cmpi.b   #$2, $ff88e3.l
  3F746  bne.w    loc_3F814
  3F74A  tst.w    $7c(a0)
  3F74E  bne.w    loc_3F8D0
  3F752  tst.w    $ff88e4.l
  3F758  beq.w    loc_3F8E8
  3F75C  bclr.b   #$5, $5a(a0)
  3F762  bne.b    loc_3F76E
  3F764  clr.w    $ff8e00.l
  3F76A  bra.w    loc_3F8E8
loc_3F76E:
  3F76E  move.l   #$345, d0
  3F774  jsr      som_poe_na_fila.l
  3F77A  move.w   #$1, $7c(a0)
  3F780  move.w   $ff88e4.l, d1
  3F786  move.w   d1, d2
  3F788  moveq    #$0, d0
  3F78A  move.b   $37(a0), d0
  3F78E  sub.w    d0, d1
  3F790  bpl.b    loc_3F794
  3F792  moveq    #$0, d1
loc_3F794:
  3F794  move.w   d1, $ff88e4.l
  3F79A  move.w   d1, d0
  3F79C  lsr.w    #$2, d0
  3F79E  move.b   d0, $6c(a0)
  3F7A2  jsr      aloca_efeito.l
  3F7A8  bcs.w    loc_3F8F2
  3F7AC  jsr      aleatorio.l
  3F7B2  andi.l   #$ff, d0
  3F7B8  divu.w   #$40, d0
  3F7BC  swap     d0
  3F7BE  subi.w   #$20, d0
  3F7C2  move.w   $40(a0), $40(a2)
  3F7C8  add.w    d0, $40(a2)
  3F7CC  jsr      aleatorio.l
  3F7D2  andi.l   #$ff, d0
  3F7D8  divu.w   #$40, d0
  3F7DC  swap     d0
  3F7DE  subi.w   #$30, d0
  3F7E2  move.w   $44(a0), $44(a2)
  3F7E8  add.w    d0, $44(a2)
  3F7EC  move.w   #$4, $0(a2)
  3F7F2  jsr      rotina_42C64(pc)
  3F7F6  move.l   #$ffff0000, $74(a2)
  3F7FE  clr.l    $70(a2)
  3F802  clr.l    $48(a2)
  3F806  clr.l    $4c(a2)
  3F80A  move.w   #$5ab, $a(a2)
  3F810  bra.w    loc_3F8F2
loc_3F814:
  3F814  tst.w    $7c(a0)
  3F818  bne.w    loc_3F8D0
  3F81C  tst.w    $ff88e6.l
  3F822  beq.w    loc_3F8E8
  3F826  bclr.b   #$5, $5a(a0)
  3F82C  bne.b    loc_3F838
  3F82E  clr.w    $ff8e00.l
  3F834  bra.w    loc_3F8E8
loc_3F838:
  3F838  move.w   #$1, $7c(a0)
  3F83E  move.w   $ff88e6.l, d1
  3F844  move.w   d1, d2
  3F846  moveq    #$0, d0
  3F848  move.b   $37(a0), d0
  3F84C  sub.w    d0, d1
  3F84E  bpl.b    loc_3F852
  3F850  moveq    #$0, d1
loc_3F852:
  3F852  move.w   d1, $ff88e6.l
  3F858  move.w   d1, d0
  3F85A  lsr.w    #$2, d0
  3F85C  move.b   d0, $6c(a0)
  3F860  jsr      aloca_efeito.l
  3F866  bcs.w    loc_3F8F2
  3F86A  jsr      aleatorio.l
  3F870  andi.l   #$ff, d0
  3F876  divu.w   #$40, d0
  3F87A  swap     d0
  3F87C  subi.w   #$20, d0
  3F880  move.w   $40(a0), $40(a2)
  3F886  add.w    d0, $40(a2)
  3F88A  jsr      aleatorio.l
  3F890  andi.l   #$ff, d0
  3F896  divu.w   #$40, d0
  3F89A  swap     d0
  3F89C  subi.w   #$30, d0
  3F8A0  move.w   $44(a0), $44(a2)
  3F8A6  add.w    d0, $44(a2)
  3F8AA  move.w   #$4, $0(a2)
  3F8B0  jsr      rotina_42C64(pc)
  3F8B4  move.l   #$ffff0000, $74(a2)
  3F8BC  clr.l    $70(a2)
  3F8C0  clr.l    $48(a2)
  3F8C4  clr.l    $4c(a2)
  3F8C8  move.w   #$5ab, $a(a2)
  3F8CE  bra.b    loc_3F8F2
loc_3F8D0:
  3F8D0  addq.w   #$1, $7c(a0)
  3F8D4  cmpi.w   #$4, $7c(a0)
  3F8DA  bne.b    loc_3F8E0
  3F8DC  clr.w    $7c(a0)
loc_3F8E0:
  3F8E0  bchg.b   #$1, $ff8e01.l
loc_3F8E8:
  3F8E8  jsr      atualiza_rolagem.l
  3F8EE  bra.w    loc_3FA06
loc_3F8F2:
  3F8F2  tst.w    d1
  3F8F4  beq.w    loc_3F958
  3F8F8  cmpi.w   #$20, d1
  3F8FC  ble.w    loc_3F930
  3F900  cmpi.w   #$40, d1
  3F904  ble.b    loc_3F90A
  3F906  bra.w    loc_3FA06
loc_3F90A:
  3F90A  cmpi.w   #$40, d2
  3F90E  ble.b    loc_3F8E8
  3F910  move.l   #$34e, d0
  3F916  jsr      som_poe_na_fila.l
  3F91C  jsr      rotina_3FA54(pc)
  3F920  movea.l  #$2b8ce4, a1
  3F926  adda.w   $2b8d08.l, a1
  3F92C  bra.w    loc_3F9EE
loc_3F930:
  3F930  cmpi.w   #$20, d2
  3F934  ble.w    loc_3F8E8
  3F938  move.l   #$34e, d0
  3F93E  jsr      som_poe_na_fila.l
  3F944  jsr      rotina_3FA54(pc)
  3F948  movea.l  #$2b8ce4, a1
  3F94E  adda.w   $2b8d0a.l, a1
  3F954  bra.w    loc_3F9EE
loc_3F958:
  3F958  move.l   #$34e, d0
  3F95E  jsr      som_poe_na_fila.l
  3F964  jsr      rotina_3FA54(pc)
  3F968  bclr.b   #$7, $58(a0)
  3F96E  lea.l    $3fa0c(pc), a1
  3F972  moveq    #$3, d0
loc_3F974:
  3F974  jsr      aloca_efeito.l
  3F97A  bcs.w    loc_3F99E
  3F97E  jsr      rotina_3FAEC(pc)
  3F982  clr.l    $48(a2)
  3F986  move.w   (a1)+, $40(a2)
  3F98A  move.w   (a1)+, $44(a2)
  3F98E  move.w   (a1)+, $c(a2)
  3F992  move.l   (a1)+, $4c(a2)
  3F996  move.l   (a1)+, $70(a2)
  3F99A  move.l   (a1)+, $74(a2)
loc_3F99E:
  3F99E  dbra     d0, loc_3F974
  3F9A2  move.w   #$c3c2, d0
  3F9A6  movea.l  #$2b8ce4, a1
  3F9AC  adda.w   $2b8d0e.l, a1
  3F9B2  moveq    #$0, d2
  3F9B4  move.w   #$6045, d2
  3F9B8  swap     d2
  3F9BA  move.w   #$3, d2
  3F9BE  moveq    #$5, d3
  3F9C0  jsr      mapa_da_ram_para_vram.l
  3F9C6  movea.l  #$2b8ce4, a1
  3F9CC  adda.w   $2b8d0c.l, a1
  3F9D2  cmpi.b   #$2, $ff88e3.l
  3F9DA  bne.b    loc_3F9E6
  3F9DC  move.b   #$1, $ff88e0.l
  3F9E4  bra.b    loc_3F9EE
loc_3F9E6:
  3F9E6  move.b   #$1, $ff88e1.l
loc_3F9EE:
  3F9EE  move.w   #$c7ba, d0
  3F9F2  moveq    #$0, d2
  3F9F4  move.w   #$6045, d2
  3F9F8  swap     d2
  3F9FA  move.w   #$6, d2
  3F9FE  moveq    #$6, d3
  3FA00  jsr      mapa_da_ram_para_vram.l
loc_3FA06:
  3FA06  jmp      avanca_animacao.l
  3FA0C  dc       00f8 0070 00d6 0000 8000 fffe 8000 fffe 0000 0110 0078 00d6 0000 8000 ffff 8000
  3FA2C  dc       fffe 8000 0108 0030 00d2 0000 8000 fffe 8000 fffe 0000 0110 0038 00d2 0000 8000
  3FA4C  dc       fffe 0000 fffe 8000

rotina_3FA54:
  3FA54  lea.l    $3fa8c(pc), a1
  3FA58  moveq    #$5, d0
loc_3FA5A:
  3FA5A  jsr      aloca_efeito.l
  3FA60  bcs.w    loc_3FA86
  3FA64  jsr      rotina_3FAEC(pc)
  3FA68  clr.l    $48(a2)
  3FA6C  move.w   #$d4, $c(a2)
  3FA72  move.w   (a1)+, $40(a2)
  3FA76  move.w   (a1)+, $44(a2)
  3FA7A  move.l   (a1)+, $4c(a2)
  3FA7E  move.l   (a1)+, $70(a2)
  3FA82  move.l   (a1)+, $74(a2)
loc_3FA86:
  3FA86  dbra     d0, loc_3FA5A
  3FA8A  rts
  3FA8C  dc       0100 0070 0000 8000 fffe 0000 fffc 0000 0110 0080 0000 8000 ffff 0000 fffe 0000
  3FAAC  dc       00f0 0070 0000 8000 fffd 0000 fffd 0000 00f8 0078 0000 8000 fffe 8000 fffd 8000
  3FACC  dc       0108 0070 0000 8000 fffd 8000 fffc 8000 0118 0078 0000 8000 ffff 0000 fffc 8000

rotina_3FAEC:
  3FAEC  move.w   #$2, $0(a2)
  3FAF2  move.w   #$0, $38(a2)
  3FAF8  move.w   #$0, $3c(a2)
  3FAFE  move.w   #$6104, $a(a2)
  3FB04  move.w   #$0, $e(a2)
  3FB0A  move.w   #$ffff, $10(a2)
  3FB10  bset.b   #$1, $1e(a2)
  3FB16  bset.b   #$4, $1e(a2)
  3FB1C  bset.b   #$2, $1e(a2)
  3FB22  bset.b   #$7, $5a(a2)
  3FB28  clr.w    $7c(a2)
  3FB2C  rts

obj_D2_tipo_D2:
  3FB2E  move.l   $70(a0), $50(a0)
  3FB34  move.l   $74(a0), $54(a0)
  3FB3A  move.l   $48(a0), d0
  3FB3E  add.l    d0, $70(a0)
  3FB42  move.l   $4c(a0), d0
  3FB46  add.l    d0, $74(a0)
  3FB4A  addq.w   #$1, $7c(a0)
  3FB4E  cmpi.w   #$10, $7c(a0)
  3FB54  bcc.b    loc_3FB5C
loc_3FB56:
  3FB56  jmp      avanca_animacao.l
loc_3FB5C:
  3FB5C  cmpi.w   #$18, $7c(a0)
  3FB62  bcc.b    loc_3FB7C
  3FB64  btst.b   #$1, $7d(a0)
  3FB6A  beq.b    loc_3FB74
  3FB6C  bset.b   #$4, $1e(a0)
  3FB72  bra.b    loc_3FB56
loc_3FB74:
  3FB74  bclr.b   #$4, $1e(a0)
  3FB7A  bra.b    loc_3FB56
loc_3FB7C:
  3FB7C  clr.w    $0(a0)
  3FB80  bclr.b   #$4, $1e(a0)
  3FB86  bra.b    loc_3FB56

rotina_3FB88:
  3FB88  lea.l    $ee00.w, a1
  3FB8C  move.w   #$14, $40(a1)
  3FB92  move.w   #$d8, $44(a1)
  3FB98  move.w   #$2, $0(a1)
  3FB9E  jsr      rotina_3FBEC(pc)
  3FBA2  lea.l    $ee80.w, a1
  3FBA6  move.w   #$3c, $40(a1)
  3FBAC  move.w   #$b0, $44(a1)
  3FBB2  move.w   #$4, $0(a1)
  3FBB8  jsr      rotina_3FBEC(pc)
  3FBBC  lea.l    $ef00.w, a1
  3FBC0  move.w   #$7ec, $40(a1)
  3FBC6  move.w   #$d8, $44(a1)
  3FBCC  move.w   #$6, $0(a1)
  3FBD2  jsr      rotina_3FBEC(pc)
  3FBD6  lea.l    $ef80.w, a1
  3FBDA  move.w   #$7c4, $40(a1)
  3FBE0  move.w   #$b0, $44(a1)
  3FBE6  move.w   #$8, $0(a1)

rotina_3FBEC:
  3FBEC  move.w   #$0, $38(a1)
  3FBF2  move.w   #$0, $3c(a1)
  3FBF8  move.w   #$81d1, $a(a1)
  3FBFE  move.w   #$104, $c(a1)
  3FC04  move.w   #$0, $e(a1)
  3FC0A  move.w   #$ffff, $10(a1)
  3FC10  bset.b   #$2, $1e(a1)
  3FC16  bset.b   #$4, $1e(a1)
  3FC1C  bset.b   #$3, $1e(a1)
  3FC22  bset.b   #$7, $5a(a1)
  3FC28  bset.b   #$7, $58(a1)
  3FC2E  move.w   #$8, $30(a1)
  3FC34  bclr.b   #$5, $5a(a1)
  3FC3A  rts
  3FC3C  move.w   $0(a0), d0
  3FC40  andi.w   #$fff, d0
  3FC44  add.w    d0, d0
  3FC46  movea.l  $3fc48(pc,d0.w), a1
  3FC4A  jmp      (a1)
  3FC4C  dc       0003 fc74 0003 fcc6 0003 fd1a 0003 fd6e 0003 fdc4 0003 fdd0 0003 fddc 0003 fde8
  3FC6C  dc       0003 fdf4 0003 fe00
loc_3FC74:
  3FC74  move.w   #$2, $e(a0)
  3FC7A  bclr.b   #$5, $5a(a0)
  3FC80  beq.b    loc_3FCC0
  3FC82  tst.w    $ff8894.l
  3FC88  beq.b    loc_3FCC0
  3FC8A  tst.w    $ff8880.l
  3FC90  bne.b    loc_3FCC0
  3FC92  move.l   #$34a, d0
  3FC98  jsr      som_poe_na_fila.l
  3FC9E  move.w   #$a, $0(a0)
  3FCA4  move.l   #$fffe0000, $ff889c.l
  3FCAE  lea.l    $ee80.w, a1
  3FCB2  move.w   #$12, $0(a1)
  3FCB8  move.b   #$1, $ff8814.l
loc_3FCC0:
  3FCC0  jmp      avanca_animacao.l
loc_3FCC6:
  3FCC6  move.w   #$6, $e(a0)
  3FCCC  bclr.b   #$5, $5a(a0)
  3FCD2  beq.b    loc_3FD14
  3FCD4  cmpi.w   #$200, $ff8894.l
  3FCDC  beq.b    loc_3FD14
  3FCDE  tst.w    $ff8880.l
  3FCE4  bne.b    loc_3FD14
  3FCE6  move.l   #$34a, d0
  3FCEC  jsr      som_poe_na_fila.l
  3FCF2  move.w   #$c, $0(a0)
  3FCF8  move.l   #$20000, $ff889c.l
  3FD02  lea.l    $ee00.w, a1
  3FD06  move.w   #$12, $0(a1)
  3FD0C  move.b   #$1, $ff8814.l
loc_3FD14:
  3FD14  jmp      avanca_animacao.l
loc_3FD1A:
  3FD1A  move.w   #$3, $e(a0)
  3FD20  bclr.b   #$5, $5a(a0)
  3FD26  beq.b    loc_3FD68
  3FD28  tst.w    $ff8894.l
  3FD2E  beq.b    loc_3FD68
  3FD30  cmpi.w   #$6c0, $ff8880.l
  3FD38  bne.b    loc_3FD68
  3FD3A  move.l   #$34a, d0
  3FD40  jsr      som_poe_na_fila.l
  3FD46  move.w   #$e, $0(a0)
  3FD4C  move.l   #$fffe0000, $ff889c.l
  3FD56  lea.l    $ef80.w, a1
  3FD5A  move.w   #$14, $0(a1)
  3FD60  move.b   #$1, $ff8814.l
loc_3FD68:
  3FD68  jmp      avanca_animacao.l
loc_3FD6E:
  3FD6E  move.w   #$7, $e(a0)
  3FD74  bclr.b   #$5, $5a(a0)
  3FD7A  beq.b    loc_3FDBE
  3FD7C  cmpi.w   #$300, $ff8894.l
  3FD84  beq.b    loc_3FDBE
  3FD86  cmpi.w   #$6c0, $ff8880.l
  3FD8E  bne.b    loc_3FDBE
  3FD90  move.l   #$34a, d0
  3FD96  jsr      som_poe_na_fila.l
  3FD9C  move.w   #$10, $0(a0)
  3FDA2  move.l   #$20000, $ff889c.l
  3FDAC  lea.l    $ef00.w, a1
  3FDB0  move.w   #$14, $0(a1)
  3FDB6  move.b   #$1, $ff8814.l
loc_3FDBE:
  3FDBE  jmp      avanca_animacao.l
loc_3FDC4:
  3FDC4  move.w   #$4, $e(a0)
  3FDCA  jmp      avanca_animacao.l
loc_3FDD0:
  3FDD0  move.w   #$8, $e(a0)
  3FDD6  jmp      avanca_animacao.l
loc_3FDDC:
  3FDDC  move.w   #$5, $e(a0)
  3FDE2  jmp      avanca_animacao.l
loc_3FDE8:
  3FDE8  move.w   #$9, $e(a0)
  3FDEE  jmp      avanca_animacao.l
loc_3FDF4:
  3FDF4  move.w   #$a, $e(a0)
  3FDFA  jmp      avanca_animacao.l
loc_3FE00:
  3FE00  move.w   #$b, $e(a0)
  3FE06  jmp      avanca_animacao.l

rotina_3FE0C:
  3FE0C  move.w   $ff88e8.l, $0(a1)
  3FE14  move.w   #$588, $40(a1)
  3FE1A  move.w   #$40, $44(a1)
  3FE20  move.w   #$0, $38(a1)
  3FE26  move.w   #$0, $3c(a1)
  3FE2C  move.w   #$1f3, $a(a1)
  3FE32  move.w   #$106, $c(a1)
  3FE38  move.w   #$0, $e(a1)
  3FE3E  move.w   #$ffff, $10(a1)
  3FE44  bset.b   #$2, $1e(a1)
  3FE4A  bset.b   #$7, $5a(a1)
  3FE50  bset.b   #$4, $1e(a1)
  3FE56  bset.b   #$3, $1e(a1)
  3FE5C  moveq    #$0, d0
  3FE5E  move.w   $ff88ea.l, d0
  3FE64  lsr.w    #$6, d0
  3FE66  andi.b   #$fc, d0
  3FE6A  move.b   d0, $6c(a1)
  3FE6E  moveq    #$0, d0
  3FE70  move.w   $ff88f4.l, d0
  3FE76  lsr.w    #$6, d0
  3FE78  andi.b   #$fc, d0
  3FE7C  move.b   d0, $6d(a1)
  3FE80  move.b   #$21, $1f(a1)
  3FE86  rts
  3FE88  move.w   $ff88e8.l, $0(a0)
  3FE90  move.w   $0(a0), d0
  3FE94  andi.w   #$fff, d0
  3FE98  add.w    d0, d0
  3FE9A  movea.l  $3fe9c(pc,d0.w), a1
  3FE9E  jmp      (a1)
  3FEA0  dc       0003 febc 0003 fed8 0003 fef2 0003 ff0c 0003 ff16 0003 ff30 0003 ff3a
loc_3FEBC:
  3FEBC  move.w   #$2, $e(a0)
  3FEC2  cmpi.b   #$4, $ff881a.l
  3FECA  bne.b    loc_3FED4
  3FECC  move.w   #$4, $ff88e8.l
loc_3FED4:
  3FED4  jmp      loc_3FF40(pc)
loc_3FED8:
  3FED8  subq.w   #$1, $ff88ea.l
  3FEDE  bne.b    loc_3FEE8
  3FEE0  move.w   #$6, $ff88e8.l
loc_3FEE8:
  3FEE8  move.w   #$4, $e(a0)
  3FEEE  jmp      loc_3FF40(pc)
loc_3FEF2:
  3FEF2  move.w   #$6, $e(a0)
  3FEF8  btst.b   #$0, $1e(a0)
  3FEFE  beq.b    loc_3FF08
  3FF00  move.w   #$8, $ff88e8.l
loc_3FF08:
  3FF08  jmp      loc_3FF40(pc)
loc_3FF0C:
  3FF0C  move.w   #$8, $e(a0)
  3FF12  jmp      loc_3FF40(pc)
loc_3FF16:
  3FF16  move.w   #$a, $e(a0)
  3FF1C  btst.b   #$0, $1e(a0)
  3FF22  beq.b    loc_3FF2C
  3FF24  move.w   #$c, $ff88e8.l
loc_3FF2C:
  3FF2C  jmp      loc_3FF40(pc)
loc_3FF30:
  3FF30  move.w   #$c, $e(a0)
  3FF36  jmp      loc_3FF40(pc)
loc_3FF3A:
  3FF3A  move.w   #$e, $e(a0)
loc_3FF40:
  3FF40  moveq    #$0, d0
  3FF42  move.w   $ff88ea.l, d0
  3FF48  lsr.w    #$6, d0
  3FF4A  andi.b   #$fc, d0
  3FF4E  move.b   d0, $6c(a0)
  3FF52  jmp      avanca_animacao.l

rotina_3FF58:
  3FF58  clr.l    $50(a0)
  3FF5C  clr.l    $54(a0)
  3FF60  move.w   $40(a0), d0
  3FF64  move.w   $44(a0), d1
  3FF68  lea.l    $df00.w, a1
  3FF6C  lea.l    $e000.w, a2
  3FF70  cmpi.w   #$58, $0(a1)
  3FF76  bcs.b    loc_3FF84
  3FF78  cmpi.w   #$58, $0(a2)
  3FF7E  bcs.b    loc_3FFC4
  3FF80  bra.w    loc_3FFFE
loc_3FF84:
  3FF84  cmpi.w   #$58, $0(a2)
  3FF8A  bcc.b    loc_3FFCA
  3FF8C  move.w   $40(a1), d2
  3FF90  sub.w    d0, d2
  3FF92  bpl.w    loc_3FF98
  3FF96  neg.l    d2
loc_3FF98:
  3FF98  move.w   $44(a1), d3
  3FF9C  sub.w    d1, d3
  3FF9E  bpl.w    loc_3FFA4
  3FFA2  neg.l    d3
loc_3FFA4:
  3FFA4  add.w    d2, d3
  3FFA6  move.w   $40(a2), d4
  3FFAA  sub.w    d0, d4
  3FFAC  bpl.w    loc_3FFB2
  3FFB0  neg.l    d4
loc_3FFB2:
  3FFB2  move.w   $44(a2), d5
  3FFB6  sub.w    d1, d5
  3FFB8  bpl.w    loc_3FFBE
  3FFBC  neg.l    d5
loc_3FFBE:
  3FFBE  add.w    d4, d5
  3FFC0  cmp.w    d3, d5
  3FFC2  bge.b    loc_3FFCA
loc_3FFC4:
  3FFC4  lea.l    $e000.w, a3
  3FFC8  bra.b    loc_3FFCE
loc_3FFCA:
  3FFCA  lea.l    $df00.w, a3
loc_3FFCE:
  3FFCE  move.l   $70(a0), d6
  3FFD2  cmp.w    $40(a3), d0
  3FFD6  beq.b    loc_3FFE6
  3FFD8  bgt.b    loc_3FFE0
  3FFDA  move.l   d6, $50(a0)
  3FFDE  bra.b    loc_3FFE6
loc_3FFE0:
  3FFE0  neg.l    d6
  3FFE2  move.l   d6, $50(a0)
loc_3FFE6:
  3FFE6  move.l   $70(a0), d6
  3FFEA  cmp.w    $44(a3), d1
  3FFEE  beq.b    loc_3FFFE
  3FFF0  bgt.b    loc_3FFF8
  3FFF2  move.l   d6, $54(a0)
  3FFF6  bra.b    loc_3FFFE
loc_3FFF8:
  3FFF8  neg.l    d6
  3FFFA  move.l   d6, $54(a0)
loc_3FFFE:
  3FFFE  tst.l    $50(a0)
  40002  beq.b    loc_40036
  40004  tst.l    $54(a0)
  40008  beq.b    loc_40036
  4000A  move.l   $74(a0), d6
  4000E  tst.l    $50(a0)
  40012  bmi.b    loc_4001A
  40014  move.l   d6, $50(a0)
  40018  bra.b    loc_40020
loc_4001A:
  4001A  neg.l    d6
  4001C  move.l   d6, $50(a0)
loc_40020:
  40020  move.l   $74(a0), d6
  40024  tst.l    $54(a0)
  40028  bmi.b    loc_40030
  4002A  move.l   d6, $54(a0)
  4002E  bra.b    loc_40036
loc_40030:
  40030  neg.l    d6
  40032  move.l   d6, $54(a0)
loc_40036:
  40036  rts
loc_40038:
  40038  tst.b    $ff8808.l
  4003E  beq.b    loc_40058
  40040  addq.b   #$1, $ff8808.l
  40046  cmpi.b   #$8, $ff8808.l
  4004E  bne.b    loc_40056
  40050  clr.b    $ff8808.l
loc_40056:
  40056  rts
loc_40058:
  40058  moveq    #$0, d0
  4005A  move.b   $ff8809.l, d0
  40060  addq.b   #$1, $ff880a.l
  40066  cmpi.b   #$8, $ff880a.l
  4006E  bne.b    loc_4008C
  40070  clr.b    $ff880a.l
  40076  addq.b   #$1, $ff8809.l
  4007C  cmpi.b   #$10, $ff8809.l
  40084  bne.b    loc_4008C
  40086  clr.b    $ff8809.l
loc_4008C:
  4008C  add.w    d0, d0
  4008E  jsr      aloca_efeito.l
  40094  bcs.b    loc_40110
  40096  lea.l    $40132.l, a1
  4009C  move.w   (a1, d0.w), $7e(a2)
  400A2  lea.l    $40112.l, a1
  400A8  move.w   (a1, d0.w), $40(a2)
  400AE  add.w    d0, d0
  400B0  lea.l    $40152.l, a1
  400B6  move.l   (a1, d0.w), $70(a2)
  400BC  lea.l    $40192.l, a1
  400C2  move.l   (a1, d0.w), $74(a2)
  400C8  move.w   #$2, $0(a2)
  400CE  move.w   #$8, $44(a2)
  400D4  move.w   #$0, $38(a2)
  400DA  move.w   #$0, $3c(a2)
  400E0  move.w   #$31a, $a(a2)
  400E6  move.w   #$10e, $c(a2)
  400EC  move.w   #$0, $e(a2)
  400F2  move.w   #$ffff, $10(a2)
  400F8  bset.b   #$2, $1e(a2)
  400FE  bset.b   #$7, $5a(a2)
  40104  bset.b   #$4, $1e(a2)
  4010A  bset.b   #$3, $1e(a2)
loc_40110:
  40110  rts
  40112  dc       0140 0150 0160 0180 01a0 01c0 01d0 01e0 01e0 01d0 01c0 01a0 0180 0160 0150 0140
  40132  dc       0004 0004 0006 0006 0006 0006 0005 0005 0005 0005 0006 0006 0006 0006 0004 0004
  40152  dc       fff8 0000 fffa 0000 fffc 0000 fffe 0000 0002 0000 0004 0000 0006 0000 0008 0000
  40172  dc       0008 0000 0006 0000 0004 0000 0002 0000 fffe 0000 fffc 0000 fffa 0000 fff8 0000
  40192  dc       0008 0000 000a 0000 000c 0000 000e 0000 000e 0000 000c 0000 000a 0000 0008 0000
  401B2  dc       0008 0000 000a 0000 000c 0000 000e 0000 000e 0000 000c 0000 000a 0000 0008 0000
  401D2  move.l   $70(a0), $50(a0)
  401D8  move.l   $74(a0), $54(a0)
  401DE  move.w   $7e(a0), $e(a0)
  401E4  cmpi.w   #$100, $44(a0)
  401EA  blt.b    loc_401F0
  401EC  clr.w    $0(a0)
loc_401F0:
  401F0  jmp      avanca_animacao.l
loc_401F6:
  401F6  lea.l    $eb80.w, a2
  401FA  move.w   #$2, $0(a2)
  40200  move.w   #$ffb8, $44(a2)
  40206  move.w   #$160, $40(a2)
  4020C  move.w   #$0, $38(a2)
  40212  move.w   #$0, $3c(a2)
  40218  move.w   #$31a, $a(a2)
  4021E  move.w   #$10c, $c(a2)
  40224  move.w   #$0, $e(a2)
  4022A  move.w   #$ffff, $10(a2)
  40230  bset.b   #$2, $1e(a2)
  40236  bset.b   #$7, $5a(a2)
  4023C  bset.b   #$4, $1e(a2)
  40242  bset.b   #$3, $1e(a2)
  40248  move.l   #$386, d0
  4024E  jsr      som_poe_na_fila.l
  40254  rts
  40256  cmpi.w   #$20, $44(a0)
  4025C  beq.b    loc_40266
  4025E  move.l   #$8000, $54(a0)
loc_40266:
  40266  btst.b   #$2, $ff8853.l
  4026E  beq.b    loc_4027A
  40270  move.l   #$8000, $50(a0)
  40278  bra.b    loc_40282
loc_4027A:
  4027A  move.l   #$ffff8000, $50(a0)
loc_40282:
  40282  cmpi.w   #$c, $ff886c.l
  4028A  bne.b    loc_40292
  4028C  move.w   #$2, $e(a0)
loc_40292:
  40292  jmp      avanca_animacao.l
