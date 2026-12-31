; 42_fase5: Fase 5: montagem, laco das cenas e objetos proprios do cenario
; ROM 0x3B8C0 a 0x3D11D
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


fase5_monta_cena:
  3B8C0  moveq    #$0, d0
  3B8C2  move.w   $fb02.w, d0
  3B8C6  lsl.w    #$2, d0
  3B8C8  jmp      $3b8ce(pc, d0.w)
  3B8CC  dc       4e71
loc_3B8CE:
  3B8CE  bra.w    loc_3B8EE
loc_3B8D2:
  3B8D2  bra.w    loc_3BA0E
loc_3B8D6:
  3B8D6  bra.w    loc_3BB2E
loc_3B8DA:
  3B8DA  bra.w    loc_3BC4E
loc_3B8DE:
  3B8DE  bra.w    loc_3BD6E
loc_3B8E2:
  3B8E2  bra.w    loc_3BE7E
loc_3B8E6:
  3B8E6  bra.w    loc_3BF5A
loc_3B8EA:
  3B8EA  bra.w    loc_3C0F4
loc_3B8EE:
  3B8EE  move.l   #$0, $ff8e00.l
  3B8F8  move.l   #$0, $ff9200.l
  3B902  jsr      atualiza_rolagem.l
  3B908  move.w   #$8b02, $c00004.l
  3B910  move.b   #$1, $ff8800.l
  3B918  move.b   #$0, $ff8801.l
  3B920  move.b   #$1, $ff8819.l
  3B928  move.w   #$0, $ff885a.l
  3B930  move.w   #$20, $ff885e.l
  3B938  move.w   #$0, $ff885c.l
  3B940  move.w   #$20, $ff8860.l
  3B948  lea.l    $2a82c4.l, a1
  3B94E  adda.w   $2a82c4.l, a1
  3B954  lea.l    $fa40.w, a2
  3B958  jsr      rotina_02130.l
  3B95E  move.b   #$1, $f500.w
  3B964  lea.l    $2a82c4.l, a5
  3B96A  adda.w   $2a82c6.l, a5
  3B970  jsr      lista_de_tiles.l
  3B976  lea.l    $2a82c4.l, a5
  3B97C  adda.w   $2a82c8.l, a5
  3B982  jsr      lista_de_mapas.l
  3B988  jsr      rotina_3CB74(pc)
  3B98C  lea.l    $3b9d4(pc), a1
  3B990  lea.l    $ff8a00.l, a2
  3B996  jsr      copia_32_bytes.l
  3B99C  move.w   $ff8880.l, d6
  3B9A2  move.w   $ff8884.l, d7
  3B9A8  move.w   #$e000, d0
  3B9AC  lea.l    $ff8a00.l, a6
  3B9B2  jsr      rotina_32E60.l
  3B9B8  lea.l    $3b9f4(pc), a5
  3B9BC  jsr      lista_mapas_para_vram.l
  3B9C2  move.l   $ff8880.l, $f710.w
  3B9CA  move.l   $ff8884.l, $f718.w
  3B9D2  rts
  3B9D4  dc       0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3B9F4  dc       0001 c000 001f 001f 0000 00ff 0000 c040 001f 001f 0000 00ff 0000
loc_3BA0E:
  3BA0E  move.l   #$0, $ff8e00.l
  3BA18  move.l   #$0, $ff9200.l
  3BA22  jsr      atualiza_rolagem.l
  3BA28  move.w   #$8b02, $c00004.l
  3BA30  move.b   #$1, $ff8800.l
  3BA38  move.b   #$0, $ff8801.l
  3BA40  move.b   #$1, $ff8819.l
  3BA48  move.w   #$0, $ff885a.l
  3BA50  move.w   #$20, $ff885e.l
  3BA58  move.w   #$0, $ff885c.l
  3BA60  move.w   #$20, $ff8860.l
  3BA68  lea.l    $2a82c4.l, a1
  3BA6E  adda.w   $2a82ca.l, a1
  3BA74  lea.l    $fa40.w, a2
  3BA78  jsr      rotina_02130.l
  3BA7E  move.b   #$1, $f500.w
  3BA84  lea.l    $2a82c4.l, a5
  3BA8A  adda.w   $2a82cc.l, a5
  3BA90  jsr      lista_de_tiles.l
  3BA96  lea.l    $2a82c4.l, a5
  3BA9C  adda.w   $2a82ce.l, a5
  3BAA2  jsr      lista_de_mapas.l
  3BAA8  jsr      rotina_3CB74(pc)
  3BAAC  lea.l    $3baf4(pc), a1
  3BAB0  lea.l    $ff8a00.l, a2
  3BAB6  jsr      copia_32_bytes.l
  3BABC  move.w   $ff8880.l, d6
  3BAC2  move.w   $ff8884.l, d7
  3BAC8  move.w   #$e000, d0
  3BACC  lea.l    $ff8a00.l, a6
  3BAD2  jsr      rotina_32E60.l
  3BAD8  lea.l    $3bb14(pc), a5
  3BADC  jsr      lista_mapas_para_vram.l
  3BAE2  move.l   $ff8880.l, $f710.w
  3BAEA  move.l   $ff8884.l, $f718.w
  3BAF2  rts
  3BAF4  dc       0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3BB14  dc       0001 c000 001f 001f 0000 00ff 0000 c040 001f 001f 0000 00ff 0000
loc_3BB2E:
  3BB2E  move.l   #$0, $ff8e00.l
  3BB38  move.l   #$0, $ff9200.l
  3BB42  jsr      atualiza_rolagem.l
  3BB48  move.w   #$8b02, $c00004.l
  3BB50  move.b   #$1, $ff8800.l
  3BB58  move.b   #$0, $ff8801.l
  3BB60  move.b   #$1, $ff8819.l
  3BB68  move.w   #$0, $ff885a.l
  3BB70  move.w   #$20, $ff885e.l
  3BB78  move.w   #$0, $ff885c.l
  3BB80  move.w   #$20, $ff8860.l
  3BB88  lea.l    $2a82c4.l, a1
  3BB8E  adda.w   $2a82d0.l, a1
  3BB94  lea.l    $fa40.w, a2
  3BB98  jsr      rotina_02130.l
  3BB9E  move.b   #$1, $f500.w
  3BBA4  lea.l    $2a82c4.l, a5
  3BBAA  adda.w   $2a82d2.l, a5
  3BBB0  jsr      lista_de_tiles.l
  3BBB6  lea.l    $2a82c4.l, a5
  3BBBC  adda.w   $2a82d4.l, a5
  3BBC2  jsr      lista_de_mapas.l
  3BBC8  jsr      rotina_3CB74(pc)
  3BBCC  lea.l    $3bc14(pc), a1
  3BBD0  lea.l    $ff8a00.l, a2
  3BBD6  jsr      copia_32_bytes.l
  3BBDC  move.w   $ff8880.l, d6
  3BBE2  move.w   $ff8884.l, d7
  3BBE8  move.w   #$e000, d0
  3BBEC  lea.l    $ff8a00.l, a6
  3BBF2  jsr      rotina_32E60.l
  3BBF8  lea.l    $3bc34(pc), a5
  3BBFC  jsr      lista_mapas_para_vram.l
  3BC02  move.l   $ff8880.l, $f710.w
  3BC0A  move.l   $ff8884.l, $f718.w
  3BC12  rts
  3BC14  dc       0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3BC34  dc       0001 c000 001f 001f 0000 00ff 0000 c040 001f 001f 0000 00ff 0000
loc_3BC4E:
  3BC4E  move.l   #$0, $ff8e00.l
  3BC58  move.l   #$0, $ff9200.l
  3BC62  jsr      atualiza_rolagem.l
  3BC68  move.w   #$8b02, $c00004.l
  3BC70  move.b   #$1, $ff8800.l
  3BC78  move.b   #$0, $ff8801.l
  3BC80  move.b   #$1, $ff8819.l
  3BC88  move.w   #$0, $ff885a.l
  3BC90  move.w   #$20, $ff885e.l
  3BC98  move.w   #$0, $ff885c.l
  3BCA0  move.w   #$20, $ff8860.l
  3BCA8  lea.l    $2a82c4.l, a1
  3BCAE  adda.w   $2a82d6.l, a1
  3BCB4  lea.l    $fa40.w, a2
  3BCB8  jsr      rotina_02130.l
  3BCBE  move.b   #$1, $f500.w
  3BCC4  lea.l    $2a82c4.l, a5
  3BCCA  adda.w   $2a82d8.l, a5
  3BCD0  jsr      lista_de_tiles.l
  3BCD6  lea.l    $2a82c4.l, a5
  3BCDC  adda.w   $2a82da.l, a5
  3BCE2  jsr      lista_de_mapas.l
  3BCE8  jsr      rotina_3CB74(pc)
  3BCEC  lea.l    $3bd34(pc), a1
  3BCF0  lea.l    $ff8a00.l, a2
  3BCF6  jsr      copia_32_bytes.l
  3BCFC  move.w   $ff8880.l, d6
  3BD02  move.w   $ff8884.l, d7
  3BD08  move.w   #$e000, d0
  3BD0C  lea.l    $ff8a00.l, a6
  3BD12  jsr      rotina_32E60.l
  3BD18  lea.l    $3bd54(pc), a5
  3BD1C  jsr      lista_mapas_para_vram.l
  3BD22  move.l   $ff8880.l, $f710.w
  3BD2A  move.l   $ff8884.l, $f718.w
  3BD32  rts
  3BD34  dc       0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3BD54  dc       0001 c000 001f 001f 0000 00ff 0000 c040 001f 001f 0000 00ff 0000
loc_3BD6E:
  3BD6E  move.l   #$0, $ff8e00.l
  3BD78  move.l   #$0, $ff9200.l
  3BD82  jsr      atualiza_rolagem.l
  3BD88  move.w   #$8b02, $c00004.l
  3BD90  move.b   #$1, $ff8800.l
  3BD98  move.b   #$0, $ff8801.l
  3BDA0  move.b   #$1, $ff8819.l
  3BDA8  move.w   #$0, $ff885c.l
  3BDB0  move.w   #$20, $ff8860.l
  3BDB8  lea.l    $2a82c4.l, a1
  3BDBE  adda.w   $2a82dc.l, a1
  3BDC4  lea.l    $fa40.w, a2
  3BDC8  jsr      rotina_02130.l
  3BDCE  move.b   #$1, $f500.w
  3BDD4  lea.l    $2a82c4.l, a5
  3BDDA  adda.w   $2a82de.l, a5
  3BDE0  jsr      lista_de_tiles.l
  3BDE6  lea.l    $2a82c4.l, a5
  3BDEC  adda.w   $2a82e0.l, a5
  3BDF2  jsr      lista_de_mapas.l
  3BDF8  jsr      rotina_3CB74(pc)
  3BDFC  lea.l    $3be44(pc), a1
  3BE00  lea.l    $ff8a00.l, a2
  3BE06  jsr      copia_32_bytes.l
  3BE0C  move.w   $ff8880.l, d6
  3BE12  move.w   $ff8884.l, d7
  3BE18  move.w   #$e000, d0
  3BE1C  lea.l    $ff8a00.l, a6
  3BE22  jsr      rotina_32E60.l
  3BE28  lea.l    $3be64(pc), a5
  3BE2C  jsr      lista_mapas_para_vram.l
  3BE32  move.l   $ff8880.l, $f710.w
  3BE3A  move.l   $ff8884.l, $f718.w
  3BE42  rts
  3BE44  dc       0800 1000 0800 1000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3BE64  dc       0001 c000 001f 001f 0000 00ff 0000 c040 001f 001f 0000 00ff 0000
loc_3BE7E:
  3BE7E  move.l   #$0, $ff8e00.l
  3BE88  move.l   #$0, $ff9200.l
  3BE92  jsr      atualiza_rolagem.l
  3BE98  move.w   #$8b02, $c00004.l
  3BEA0  move.b   #$1, $ff8800.l
  3BEA8  move.b   #$0, $ff8801.l
  3BEB0  move.b   #$1, $ff8819.l
  3BEB8  lea.l    $2a82c4.l, a1
  3BEBE  adda.w   $2a82e2.l, a1
  3BEC4  lea.l    $fa40.w, a2
  3BEC8  jsr      rotina_02130.l
  3BECE  move.b   #$1, $f500.w
  3BED4  lea.l    $2a82c4.l, a5
  3BEDA  adda.w   $2a82e4.l, a5
  3BEE0  jsr      lista_de_tiles.l
  3BEE6  lea.l    $2a82c4.l, a5
  3BEEC  adda.w   $2a82e6.l, a5
  3BEF2  jsr      lista_de_mapas.l
  3BEF8  jsr      rotina_3CB74(pc)
  3BEFC  lea.l    $3bf3a(pc), a1
  3BF00  lea.l    $ff8a00.l, a2
  3BF06  jsr      copia_32_bytes.l
  3BF0C  move.w   $ff8880.l, d6
  3BF12  move.w   $ff8884.l, d7
  3BF18  move.w   #$e000, d0
  3BF1C  lea.l    $ff8a00.l, a6
  3BF22  jsr      rotina_32E60.l
  3BF28  move.l   $ff8880.l, $f710.w
  3BF30  move.l   $ff8884.l, $f718.w
  3BF38  rts
  3BF3A  dc       0800 1000 0800 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3BF5A:
  3BF5A  lea.l    $eb80.w, a0
  3BF5E  move.w   #$20, $40(a0)
  3BF64  jsr      rotina_3D07C(pc)
  3BF68  lea.l    $ec00.w, a0
  3BF6C  move.w   #$120, $40(a0)
  3BF72  jsr      rotina_3D07C(pc)
  3BF76  move.l   #$0, $ff8e00.l
  3BF80  move.l   #$0, $ff9200.l
  3BF8A  jsr      atualiza_rolagem.l
  3BF90  move.w   #$0, $ff885c.l
  3BF98  move.w   #$20, $ff8860.l
  3BFA0  move.w   #$8b02, $c00004.l
  3BFA8  move.b   #$1, $ff8800.l
  3BFB0  move.b   #$0, $ff8801.l
  3BFB8  move.b   #$1, $ff8819.l
  3BFC0  lea.l    $2a3d08.l, a1
  3BFC6  adda.w   $2a3d0e.l, a1
  3BFCC  lea.l    $fa40.w, a2
  3BFD0  jsr      rotina_02130.l
  3BFD6  move.b   #$1, $f500.w
  3BFDC  lea.l    $2a3d08.l, a5
  3BFE2  adda.w   $2a3d10.l, a5
  3BFE8  jsr      lista_de_tiles.l
  3BFEE  move.l   #$2e7118, d1
  3BFF4  add.w    $2e7144.l, d1
  3BFFA  move.l   #$1e0, d0
  3C000  move.l   #$2620, d3
  3C006  jsr      poe_dma_na_fila.l
  3C00C  lea.l    $2a3d08.l, a5
  3C012  adda.w   $2a3d12.l, a5
  3C018  jsr      lista_de_mapas.l
  3C01E  lea.l    $2e7118.l, a5
  3C024  adda.w   $2e7146.l, a5
  3C02A  jsr      rotina_32E16.l
  3C030  lea.l    $ff1828.l, a1
  3C036  move.l   #$80008000, d0
  3C03C  moveq    #$1f, d1
loc_3C03E:
  3C03E  or.l     d0, (a1)+
  3C040  or.l     d0, (a1)
  3C042  adda.w   #$3c, a1
  3C046  dbra     d1, loc_3C03E
  3C04A  lea.l    $3c0b4(pc), a1
  3C04E  lea.l    $ff8a00.l, a2
  3C054  jsr      copia_32_bytes.l
  3C05A  lea.l    $3c0d4(pc), a1
  3C05E  lea.l    $ff8c00.l, a2
  3C064  jsr      copia_32_bytes.l
  3C06A  move.w   $ff8880.l, d6
  3C070  move.w   $ff8884.l, d7
  3C076  move.w   #$e000, d0
  3C07A  lea.l    $ff8a00.l, a6
  3C080  jsr      rotina_32E60.l
  3C086  move.w   $ff8890.l, d6
  3C08C  move.w   $ff8894.l, d7
  3C092  move.w   #$c000, d0
  3C096  lea.l    $ff8c00.l, a6
  3C09C  jsr      rotina_32E60.l
  3C0A2  move.l   $ff8880.l, $f710.w
  3C0AA  move.l   $ff8884.l, $f718.w
  3C0B2  rts
  3C0B4  dc       0000 0800 1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3C0D4  dc       2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
loc_3C0F4:
  3C0F4  move.l   #$0, $ff8e00.l
  3C0FE  move.l   #$2e00000, $ff9200.l
  3C108  move.w   #$2e0, $ff8894.l
  3C110  move.w   #$8b00, $c00004.l
  3C118  move.b   #$0, $ff8800.l
  3C120  move.b   #$0, $ff8801.l
  3C128  move.b   #$0, $ff8819.l
  3C130  lea.l    $2a3d08.l, a1
  3C136  adda.w   $2a3d08.l, a1
  3C13C  lea.l    $fa40.w, a2
  3C140  jsr      rotina_02130.l
  3C146  move.b   #$1, $f500.w
  3C14C  lea.l    $2a3d08.l, a5
  3C152  adda.w   $2a3d0a.l, a5
  3C158  jsr      lista_de_tiles.l
  3C15E  move.l   #$2e7118, d1
  3C164  add.w    $2e7138.l, d1
  3C16A  move.l   #$100, d0
  3C170  move.l   #$2dc0, d3
  3C176  jsr      poe_dma_na_fila.l
  3C17C  lea.l    $2a3d08.l, a5
  3C182  adda.w   $2a3d0c.l, a5
  3C188  jsr      lista_de_mapas.l
  3C18E  lea.l    $2e7118.l, a5
  3C194  adda.w   $2e713a.l, a5
  3C19A  jsr      rotina_32E16.l
  3C1A0  lea.l    $ff0480.l, a1
  3C1A6  move.l   #$80008000, d0
  3C1AC  move.l   #$df, d1
loc_3C1B2:
  3C1B2  or.l     d0, (a1)+
  3C1B4  dbra     d1, loc_3C1B2
  3C1B8  lea.l    $ff0c80.l, a1
  3C1BE  move.l   #$80008000, d0
  3C1C4  move.l   #$df, d1
loc_3C1CA:
  3C1CA  or.l     d0, (a1)+
  3C1CC  dbra     d1, loc_3C1CA
  3C1D0  lea.l    $3c210(pc), a1
  3C1D4  lea.l    $ff8c00.l, a2
  3C1DA  jsr      copia_128_bytes.l
  3C1E0  move.w   $ff8890.l, d6
  3C1E6  move.w   $ff8894.l, d7
  3C1EC  move.w   #$c000, d0
  3C1F0  lea.l    $ff8c00.l, a6
  3C1F6  jsr      rotina_32E60.l
  3C1FC  lea.l    $3c290(pc), a5
  3C200  jsr      lista_mapas_para_vram.l
  3C206  clr.l    $f710.w
  3C20A  clr.l    $f718.w
  3C20E  rts
  3C210  dc       1000 1800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3C230  dc       2000 2800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3C250  dc       3000 3800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3C270  dc       3000 3800 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  3C290  dc       0001 e000 001f 001f 0000 00ff 0000 e040 001f 001f 0000 00ff 0800

fase5_laco:
  3C2AA  moveq    #$0, d0
  3C2AC  move.w   $fb02.w, d0
  3C2B0  lsl.w    #$2, d0
  3C2B2  jmp      $3c2b8(pc, d0.w)
  3C2B6  dc       4e71
loc_3C2B8:
  3C2B8  bra.w    loc_3C2D8
loc_3C2BC:
  3C2BC  bra.w    loc_3C3AE
loc_3C2C0:
  3C2C0  bra.w    loc_3C45C
loc_3C2C4:
  3C2C4  bra.w    loc_3C50A
loc_3C2C8:
  3C2C8  bra.w    loc_3C5B4
loc_3C2CC:
  3C2CC  bra.w    loc_3C65E
loc_3C2D0:
  3C2D0  bra.w    loc_3C6EA
loc_3C2D4:
  3C2D4  bra.w    loc_3C7FA
loc_3C2D8:
  3C2D8  clr.b    $ff881e.l
  3C2DE  jsr      rotina_32FAC.l
  3C2E4  clr.l    $ff8888.l
  3C2EA  clr.l    $ff888c.l
  3C2F0  clr.l    $ff8898.l
  3C2F6  clr.l    $ff889c.l
  3C2FC  jsr      rotina_33B58.l
  3C302  move.l   $f70c.w, $ff8888.l
  3C30A  move.l   $f714.w, $ff888c.l
  3C312  clr.l    $f70c.w
  3C316  clr.l    $f714.w
  3C31A  clr.l    $ff888c.l
  3C320  clr.l    $ff889c.l
  3C326  lea.l    $ff8880.l, a1
  3C32C  lea.l    $ff8888.l, a2
  3C332  jsr      rotina_33C9A.l
  3C338  move.l   $ff8888.l, $ff8898.l
  3C342  move.l   $ff8888.l, d0
  3C348  lsr.l    #$2, d0
  3C34A  add.l    d0, $ff8898.l
  3C350  jsr      rotina_32852.l
  3C356  jsr      rotina_32AB0.l
  3C35C  jsr      atualiza_rolagem.l
  3C362  jsr      rotina_3CBA2(pc)
  3C366  jsr      rotina_3CBE2(pc)
  3C36A  tst.b    $f510.w
  3C36E  beq.b    loc_3C392
  3C370  clr.b    $f510.w
  3C374  move.w   #$e46e, d0
  3C378  lea.l    $ff122e.l, a1
  3C37E  moveq    #$0, d2
  3C380  move.w   #$c000, d2
  3C384  swap     d2
  3C386  move.w   #$8, d2
  3C38A  moveq    #$12, d3
  3C38C  jsr      rotina_3214E.l
loc_3C392:
  3C392  jsr      rotina_3CB18(pc)
  3C396  jsr      rotina_339AE.l
  3C39C  move.l   $ff8880.l, $f710.w
  3C3A4  move.l   $ff8884.l, $f718.w
  3C3AC  rts
loc_3C3AE:
  3C3AE  clr.b    $ff881e.l
  3C3B4  jsr      rotina_32FAC.l
  3C3BA  clr.l    $ff8888.l
  3C3C0  clr.l    $ff888c.l
  3C3C6  clr.l    $ff8898.l
  3C3CC  clr.l    $ff889c.l
  3C3D2  jsr      rotina_33B58.l
  3C3D8  move.l   $f70c.w, $ff8888.l
  3C3E0  move.l   $f714.w, $ff888c.l
  3C3E8  clr.l    $f70c.w
  3C3EC  clr.l    $f714.w
  3C3F0  clr.l    $ff888c.l
  3C3F6  clr.l    $ff889c.l
  3C3FC  lea.l    $ff8880.l, a1
  3C402  lea.l    $ff8888.l, a2
  3C408  jsr      rotina_33C9A.l
  3C40E  move.l   $ff8888.l, $ff8898.l
  3C418  move.l   $ff8888.l, d0
  3C41E  lsr.l    #$2, d0
  3C420  add.l    d0, $ff8898.l
  3C426  jsr      rotina_32852.l
  3C42C  jsr      rotina_32AB0.l
  3C432  jsr      atualiza_rolagem.l
  3C438  jsr      rotina_3CBA2(pc)
  3C43C  jsr      rotina_3CBE2(pc)
  3C440  jsr      rotina_3CB18(pc)
  3C444  jsr      rotina_339AE.l
  3C44A  move.l   $ff8880.l, $f710.w
  3C452  move.l   $ff8884.l, $f718.w
  3C45A  rts
loc_3C45C:
  3C45C  clr.b    $ff881e.l
  3C462  jsr      rotina_32FAC.l
  3C468  clr.l    $ff8888.l
  3C46E  clr.l    $ff888c.l
  3C474  clr.l    $ff8898.l
  3C47A  clr.l    $ff889c.l
  3C480  jsr      rotina_33B58.l
  3C486  move.l   $f70c.w, $ff8888.l
  3C48E  move.l   $f714.w, $ff888c.l
  3C496  clr.l    $f70c.w
  3C49A  clr.l    $f714.w
  3C49E  clr.l    $ff888c.l
  3C4A4  clr.l    $ff889c.l
  3C4AA  lea.l    $ff8880.l, a1
  3C4B0  lea.l    $ff8888.l, a2
  3C4B6  jsr      rotina_33C9A.l
  3C4BC  move.l   $ff8888.l, $ff8898.l
  3C4C6  move.l   $ff8888.l, d0
  3C4CC  lsr.l    #$2, d0
  3C4CE  add.l    d0, $ff8898.l
  3C4D4  jsr      rotina_32852.l
  3C4DA  jsr      rotina_32AB0.l
  3C4E0  jsr      atualiza_rolagem.l
  3C4E6  jsr      rotina_3CBA2(pc)
  3C4EA  jsr      rotina_3CBE2(pc)
  3C4EE  jsr      rotina_3CB18(pc)
  3C4F2  jsr      rotina_339AE.l
  3C4F8  move.l   $ff8880.l, $f710.w
  3C500  move.l   $ff8884.l, $f718.w
  3C508  rts
loc_3C50A:
  3C50A  clr.b    $ff881e.l
  3C510  jsr      rotina_32FAC.l
  3C516  clr.l    $ff8888.l
  3C51C  clr.l    $ff888c.l
  3C522  clr.l    $ff8898.l
  3C528  clr.l    $ff889c.l
  3C52E  jsr      rotina_33B58.l
  3C534  move.l   $f70c.w, $ff8888.l
  3C53C  move.l   $f714.w, $ff888c.l
  3C544  clr.l    $f70c.w
  3C548  clr.l    $f714.w
  3C54C  clr.l    $ff888c.l
  3C552  clr.l    $ff889c.l
  3C558  lea.l    $ff8880.l, a1
  3C55E  lea.l    $ff8888.l, a2
  3C564  jsr      rotina_33C9A.l
  3C56A  move.l   $ff8888.l, $ff8898.l
  3C574  move.l   $ff8888.l, d0
  3C57A  lsr.l    #$2, d0
  3C57C  add.l    d0, $ff8898.l
  3C582  jsr      rotina_32852.l
  3C588  jsr      rotina_32AB0.l
  3C58E  jsr      atualiza_rolagem.l
  3C594  jsr      rotina_3CBA2(pc)
  3C598  jsr      rotina_3CB18(pc)
  3C59C  jsr      rotina_339AE.l
  3C5A2  move.l   $ff8880.l, $f710.w
  3C5AA  move.l   $ff8884.l, $f718.w
  3C5B2  rts
loc_3C5B4:
  3C5B4  clr.b    $ff881e.l
  3C5BA  jsr      rotina_32FAC.l
  3C5C0  clr.l    $ff8888.l
  3C5C6  clr.l    $ff888c.l
  3C5CC  clr.l    $ff8898.l
  3C5D2  clr.l    $ff889c.l
  3C5D8  jsr      rotina_33B58.l
  3C5DE  move.l   $f70c.w, $ff8888.l
  3C5E6  move.l   $f714.w, $ff888c.l
  3C5EE  clr.l    $f70c.w
  3C5F2  clr.l    $f714.w
  3C5F6  clr.l    $ff888c.l
  3C5FC  clr.l    $ff889c.l
  3C602  lea.l    $ff8880.l, a1
  3C608  lea.l    $ff8888.l, a2
  3C60E  jsr      rotina_33C9A.l
  3C614  move.l   $ff8888.l, $ff8898.l
  3C61E  move.l   $ff8888.l, d0
  3C624  lsr.l    #$2, d0
  3C626  add.l    d0, $ff8898.l
  3C62C  jsr      rotina_32852.l
  3C632  jsr      rotina_32AB0.l
  3C638  jsr      atualiza_rolagem.l
  3C63E  jsr      rotina_3CBA2(pc)
  3C642  jsr      rotina_3CB18(pc)
  3C646  jsr      rotina_339AE.l
  3C64C  move.l   $ff8880.l, $f710.w
  3C654  move.l   $ff8884.l, $f718.w
  3C65C  rts
loc_3C65E:
  3C65E  clr.b    $ff881e.l
  3C664  jsr      rotina_32FAC.l
  3C66A  clr.l    $ff8888.l
  3C670  clr.l    $ff888c.l
  3C676  clr.l    $ff8898.l
  3C67C  clr.l    $ff889c.l
  3C682  jsr      rotina_33B58.l
  3C688  move.l   $f70c.w, $ff8888.l
  3C690  move.l   $f714.w, $ff888c.l
  3C698  clr.l    $f70c.w
  3C69C  clr.l    $f714.w
  3C6A0  clr.l    $ff888c.l
  3C6A6  clr.l    $ff889c.l
  3C6AC  lea.l    $ff8880.l, a1
  3C6B2  lea.l    $ff8888.l, a2
  3C6B8  jsr      rotina_33C9A.l
  3C6BE  jsr      rotina_32852.l
  3C6C4  jsr      atualiza_rolagem.l
  3C6CA  jsr      rotina_3CBA2(pc)
  3C6CE  jsr      rotina_3CABC(pc)
  3C6D2  jsr      rotina_339AE.l
  3C6D8  move.l   $ff8880.l, $f710.w
  3C6E0  move.l   $ff8884.l, $f718.w
  3C6E8  rts
loc_3C6EA:
  3C6EA  clr.b    $ff881e.l
  3C6F0  jsr      rotina_32FAC.l
  3C6F6  clr.l    $ff8888.l
  3C6FC  clr.l    $ff888c.l
  3C702  clr.l    $ff8898.l
  3C708  clr.l    $ff889c.l
  3C70E  jsr      rotina_33B58.l
  3C714  move.l   $f70c.w, $ff8888.l
  3C71C  move.l   $f714.w, $ff888c.l
  3C724  clr.l    $f70c.w
  3C728  clr.l    $f714.w
  3C72C  clr.l    $ff888c.l
  3C732  clr.l    $ff889c.l
  3C738  lea.l    $ff8880.l, a1
  3C73E  lea.l    $ff8888.l, a2
  3C744  jsr      rotina_33C9A.l
  3C74A  move.l   $ff8888.l, $ff8898.l
  3C754  move.l   $ff8888.l, d0
  3C75A  asr.l    #$2, d0
  3C75C  sub.l    d0, $ff8898.l
  3C762  jsr      rotina_32852.l
  3C768  jsr      rotina_32AB0.l
  3C76E  jsr      atualiza_rolagem.l
  3C774  jsr      rotina_3C940(pc)
  3C778  jsr      rotina_3C9F2(pc)
  3C77C  move.l   $ff8888.l, d0
  3C782  beq.b    loc_3C792
  3C784  move.l   $ff8898.l, d1
  3C78A  asr.l    #$1, d1
  3C78C  sub.l    d1, $ff88a4.l
loc_3C792:
  3C792  move.w   $ff88a4.l, $ff8ec0.l
  3C79C  move.w   $ff88a4.l, $ff8ee0.l
  3C7A6  move.w   $ff88a4.l, $ff8f00.l
  3C7B0  move.w   $ff88a4.l, $ff8f20.l
  3C7BA  move.w   $ff88a4.l, $ff8f40.l
  3C7C4  move.w   $ff88a4.l, $ff8f60.l
  3C7CE  move.w   $ff88a4.l, $ff8f80.l
  3C7D8  move.w   $ff88a4.l, $ff8fa0.l
  3C7E2  jsr      rotina_339AE.l
  3C7E8  move.l   $ff8880.l, $f710.w
  3C7F0  move.l   $ff8884.l, $f718.w
  3C7F8  rts
loc_3C7FA:
  3C7FA  clr.b    $ff881e.l
  3C800  jsr      rotina_32FAC.l
  3C806  clr.l    $ff8888.l
  3C80C  clr.l    $ff888c.l
  3C812  clr.l    $ff8898.l
  3C818  clr.l    $ff889c.l
  3C81E  clr.l    $f70c.w
  3C822  clr.l    $f714.w
  3C826  cmpi.b   #$3, $ff881b.l
  3C82E  bge.b    loc_3C842
  3C830  cmpi.w   #$200, $ff8894.l
  3C838  bgt.b    loc_3C842
  3C83A  move.w   #$300, $ff8894.l
loc_3C842:
  3C842  moveq    #$0, d0
  3C844  move.w   $ff8840.l, d0
  3C84A  moveq    #$0, d1
  3C84C  move.b   $ff881b.l, d1
  3C852  add.w    d1, d1
  3C854  cmp.w    $3c87a(pc, d1.w), d0
  3C858  beq.b    loc_3C88A
  3C85A  addq.w   #$1, $ff8840.l
  3C860  move.l   #$fffe0000, $ff889c.l
  3C86A  clr.b    $ff881d.l
  3C870  move.b   #$1, $ff8808.l
  3C878  bra.b    loc_3C8CE
  3C87A  dc       0000 0080 0100 0180 0280 0000 0000 0000
loc_3C88A:
  3C88A  bclr.b   #$0, $ff8808.l
  3C892  beq.b    loc_3C8A0
  3C894  move.l   #$87f0368, d0
  3C89A  jsr      som_poe_na_fila.l
loc_3C8A0:
  3C8A0  clr.b    $ff8826.l
  3C8A6  moveq    #$0, d0
  3C8A8  move.b   $ff881b.l, d0
  3C8AE  add.w    d0, d0
  3C8B0  addq.w   #$2, d0
  3C8B2  move.w   $3c87a(pc, d0.w), d1
  3C8B6  bne.b    loc_3C8C0
  3C8B8  move.b   #$1, $ff8826.l
loc_3C8C0:
  3C8C0  move.b   #$1, $ff881e.l
  3C8C8  jsr      rotina_339AE.l
loc_3C8CE:
  3C8CE  lea.l    $eb00.w, a1
  3C8D2  clr.w    $0(a1)
  3C8D6  bclr.b   #$4, $1e(a1)
  3C8DC  jsr      rotina_32852.l
  3C8E2  jsr      rotina_32AB0.l
  3C8E8  jsr      rotina_3C986(pc)
  3C8EC  jsr      rotina_3CA58(pc)
  3C8F0  move.w   #$8, $ff884a.l
  3C8F8  move.w   #$224, $ff8870.l
  3C900  move.w   $ff8880.l, $ff8872.l
  3C90A  move.w   $ff8884.l, $ff8874.l
  3C914  move.w   #$e000, $ff8876.l
  3C91C  move.l   #$ff8a00, $ff88d4.l
  3C926  move.l   #$ff5800, $ff88d8.l
  3C930  jsr      dialogo.l
  3C936  clr.l    $f710.w
  3C93A  clr.l    $f718.w
  3C93E  rts

rotina_3C940:
  3C940  tst.b    $ff8806.l
  3C946  beq.w    loc_3C962
loc_3C94A:
  3C94A  addq.b   #$1, $ff8806.l
  3C950  cmpi.b   #$20, $ff8806.l
  3C958  bne.b    loc_3C960
  3C95A  clr.b    $ff8806.l
loc_3C960:
  3C960  rts
loc_3C962:
  3C962  move.b   #$1, $f500.w
  3C968  bchg.b   #$0, $ff8807.l
  3C970  moveq    #$0, d0
  3C972  move.b   $ff8807.l, d0
  3C978  add.w    d0, d0
  3C97A  move.w   $3c982(pc, d0.w), $fa5e.w
  3C980  bra.b    loc_3C94A
  3C982  dc       04c0 0666

rotina_3C986:
  3C986  tst.b    $ff8804.l
  3C98C  beq.w    loc_3C9A8
loc_3C990:
  3C990  addq.b   #$1, $ff8804.l
  3C996  cmpi.b   #$8, $ff8804.l
  3C99E  bne.b    loc_3C9A6
  3C9A0  clr.b    $ff8804.l
loc_3C9A6:
  3C9A6  rts
loc_3C9A8:
  3C9A8  addq.b   #$1, $ff8805.l
  3C9AE  cmpi.b   #$e, $ff8805.l
  3C9B6  bne.b    loc_3C9BE
  3C9B8  clr.b    $ff8805.l
loc_3C9BE:
  3C9BE  move.b   #$1, $f500.w
  3C9C4  moveq    #$0, d0
  3C9C6  move.b   $ff8805.l, d0
  3C9CC  add.w    d0, d0
  3C9CE  move.w   $3c9d6(pc, d0.w), $fa54.w
  3C9D4  bra.b    loc_3C990
  3C9D6  dc       0000 0002 0004 0006 0008 000a 000c 000e 000c 000a 0008 0006 0004 0002

rotina_3C9F2:
  3C9F2  tst.b    $ff8804.l
  3C9F8  beq.w    loc_3CA14
loc_3C9FC:
  3C9FC  addq.b   #$1, $ff8804.l
  3CA02  cmpi.b   #$2, $ff8804.l
  3CA0A  bne.b    loc_3CA12
  3CA0C  clr.b    $ff8804.l
loc_3CA12:
  3CA12  rts
loc_3CA14:
  3CA14  addq.b   #$1, $ff8805.l
  3CA1A  cmpi.b   #$2, $ff8805.l
  3CA22  bne.b    loc_3CA2A
  3CA24  clr.b    $ff8805.l
loc_3CA2A:
  3CA2A  move.l   #$2e7118, d1
  3CA30  add.w    $2e7144.l, d1
  3CA36  moveq    #$0, d2
  3CA38  move.b   $ff8805.l, d2
  3CA3E  mulu.w   #$1e0, d2
  3CA42  add.w    d2, d1
  3CA44  move.l   #$1e0, d0
  3CA4A  move.l   #$2620, d3
  3CA50  jsr      poe_dma_na_fila.l
  3CA56  bra.b    loc_3C9FC

rotina_3CA58:
  3CA58  tst.b    $ff8806.l
  3CA5E  beq.w    loc_3CA7A
loc_3CA62:
  3CA62  addq.b   #$1, $ff8806.l
  3CA68  cmpi.b   #$8, $ff8806.l
  3CA70  bne.b    loc_3CA78
  3CA72  clr.b    $ff8806.l
loc_3CA78:
  3CA78  rts
loc_3CA7A:
  3CA7A  addq.b   #$1, $ff8807.l
  3CA80  cmpi.b   #$4, $ff8807.l
  3CA88  bne.b    loc_3CA90
  3CA8A  clr.b    $ff8807.l
loc_3CA90:
  3CA90  move.l   #$2e7118, d1
  3CA96  add.w    $2e7138.l, d1
  3CA9C  moveq    #$0, d2
  3CA9E  move.b   $ff8807.l, d2
  3CAA4  lsl.w    #$8, d2
  3CAA6  add.w    d2, d1
  3CAA8  move.l   #$100, d0
  3CAAE  move.l   #$2dc0, d3
  3CAB4  jsr      poe_dma_na_fila.l
  3CABA  bra.b    loc_3CA62

rotina_3CABC:
  3CABC  tst.b    $ff8804.l
  3CAC2  beq.w    loc_3CADE
loc_3CAC6:
  3CAC6  addq.b   #$1, $ff8804.l
  3CACC  cmpi.b   #$2, $ff8804.l
  3CAD4  bne.b    loc_3CADC
  3CAD6  clr.b    $ff8804.l
loc_3CADC:
  3CADC  rts
loc_3CADE:
  3CADE  bchg.b   #$0, $ff8805.l
  3CAE6  move.b   #$1, $f500.w
  3CAEC  moveq    #$0, d0
  3CAEE  move.b   $ff8805.l, d0
  3CAF4  mulu.w   #$6, d0
  3CAF8  move.w   $3cb0c(pc, d0.w), $fa46.w
  3CAFE  move.w   $3cb0e(pc, d0.w), $fa48.w
  3CB04  move.w   $3cb10(pc, d0.w), $fa5e.w
  3CB0A  bra.b    loc_3CAC6
  3CB0C  dc       048c 08ae 0aee 046a 048c 08ae

rotina_3CB18:
  3CB18  tst.b    $ff8804.l
  3CB1E  beq.w    loc_3CB3A
loc_3CB22:
  3CB22  addq.b   #$1, $ff8804.l
  3CB28  cmpi.b   #$2, $ff8804.l
  3CB30  bne.b    loc_3CB38
  3CB32  clr.b    $ff8804.l
loc_3CB38:
  3CB38  rts
loc_3CB3A:
  3CB3A  bchg.b   #$0, $ff8805.l
  3CB42  move.b   #$1, $f500.w
  3CB48  moveq    #$0, d0
  3CB4A  move.b   $ff8805.l, d0
  3CB50  mulu.w   #$6, d0
  3CB54  move.w   $3cb68(pc, d0.w), $fa78.w
  3CB5A  move.w   $3cb6a(pc, d0.w), $fa7a.w
  3CB60  move.w   $3cb6c(pc, d0.w), $fa7e.w
  3CB66  bra.b    loc_3CB22
  3CB68  dc       06cc 02ac 0ccc 02ac 028c 06cc

rotina_3CB74:
  3CB74  lea.l    $ff0800.l, a1
  3CB7A  jsr      rotina_3CB92(pc)
  3CB7E  lea.l    $ff1000.l, a1
  3CB84  jsr      rotina_3CB92(pc)
  3CB88  lea.l    $ff1800.l, a1
  3CB8E  jmp      rotina_3CB92(pc)

rotina_3CB92:
  3CB92  move.l   #$80008000, d1
  3CB98  moveq    #$4f, d0
loc_3CB9A:
  3CB9A  or.l     d1, (a1)+
  3CB9C  dbra     d0, loc_3CB9A
  3CBA0  rts

rotina_3CBA2:
  3CBA2  move.l   $ff8898.l, d1
  3CBA8  sub.l    d1, $ff88a4.l
  3CBAE  move.w   $ff88a4.l, $ff8e00.l
  3CBB8  move.w   $ff88a4.l, $ff8e20.l
  3CBC2  move.w   $ff88a4.l, $ff8e40.l
  3CBCC  move.w   $ff88a4.l, $ff8e60.l
  3CBD6  move.w   $ff88a4.l, $ff8e80.l
  3CBE0  rts

rotina_3CBE2:
  3CBE2  cmpi.b   #$1, $ff882a.l
  3CBEA  bne.b    loc_3CC2C
  3CBEC  move.l   #$345, d0
  3CBF2  jsr      som_poe_na_fila.l
  3CBF8  move.b   #$2, $ff882a.l
  3CC00  move.w   #$e4f0, d0
  3CC04  movea.l  #$2a82c4, a1
  3CC0A  adda.w   $2a82ec.l, a1
  3CC10  moveq    #$0, d2
  3CC12  move.w   #$40ef, d2
  3CC16  swap     d2
  3CC18  move.w   #$7, d2
  3CC1C  moveq    #$12, d3
  3CC1E  jsr      mapa_da_ram_para_vram.l
  3CC24  lea.l    $3cd60(pc), a1
  3CC28  jsr      rotina_3CD34(pc)
loc_3CC2C:
  3CC2C  tst.w    $fb02.w
  3CC30  bne.w    loc_3CD32
  3CC34  cmpi.b   #$1, $ff882b.l
  3CC3C  bne.b    loc_3CC9E
  3CC3E  move.l   #$345, d0
  3CC44  jsr      som_poe_na_fila.l
  3CC4A  move.b   #$2, $ff882b.l
  3CC52  move.w   #$e560, d0
  3CC56  movea.l  #$2a82c4, a1
  3CC5C  adda.w   $2a82ea.l, a1
  3CC62  moveq    #$0, d2
  3CC64  move.w   #$40ef, d2
  3CC68  swap     d2
  3CC6A  move.w   #$7, d2
  3CC6E  moveq    #$d, d3
  3CC70  jsr      mapa_da_ram_para_vram.l
  3CC76  movea.l  #$2a82c4, a1
  3CC7C  adda.w   $2a82ea.l, a1
  3CC82  lea.l    $ff12a0.l, a2
  3CC88  move.w   #$ef, d1
  3CC8C  moveq    #$7, d2
  3CC8E  moveq    #$d, d3
  3CC90  jsr      rotina_32DE8.l
  3CC96  lea.l    $3ce14(pc), a1
  3CC9A  jsr      rotina_3CD34(pc)
loc_3CC9E:
  3CC9E  cmpi.b   #$1, $ff882c.l
  3CCA6  bne.b    loc_3CCE8
  3CCA8  move.l   #$345, d0
  3CCAE  jsr      som_poe_na_fila.l
  3CCB4  move.b   #$2, $ff882c.l
  3CCBC  move.w   #$e4c6, d0
  3CCC0  movea.l  #$2a82c4, a1
  3CCC6  adda.w   $2a82ee.l, a1
  3CCCC  moveq    #$0, d2
  3CCCE  move.w   #$40ef, d2
  3CCD2  swap     d2
  3CCD4  move.w   #$4, d2
  3CCD8  moveq    #$a, d3
  3CCDA  jsr      mapa_da_ram_para_vram.l
  3CCE0  lea.l    $3cec8(pc), a1
  3CCE4  jsr      rotina_3CD34(pc)
loc_3CCE8:
  3CCE8  cmpi.b   #$1, $ff882d.l
  3CCF0  bne.b    loc_3CD32
  3CCF2  move.l   #$345, d0
  3CCF8  jsr      som_poe_na_fila.l
  3CCFE  move.b   #$2, $ff882d.l
  3CD06  move.w   #$ec46, d0
  3CD0A  movea.l  #$2a82c4, a1
  3CD10  adda.w   $2a82e8.l, a1
  3CD16  moveq    #$0, d2
  3CD18  move.w   #$40ef, d2
  3CD1C  swap     d2
  3CD1E  move.w   #$d, d2
  3CD22  moveq    #$3, d3
  3CD24  jsr      mapa_da_ram_para_vram.l
  3CD2A  lea.l    $3cf7c(pc), a1
  3CD2E  jsr      rotina_3CD34(pc)
loc_3CD32:
  3CD32  rts

rotina_3CD34:
  3CD34  moveq    #$9, d0
loc_3CD36:
  3CD36  jsr      aloca_efeito.l
  3CD3C  bcs.b    loc_3CD5A
  3CD3E  jsr      rotina_3D030(pc)
  3CD42  move.w   (a1)+, $e(a2)
  3CD46  move.w   (a1)+, $40(a2)
  3CD4A  move.w   (a1)+, $44(a2)
  3CD4E  move.l   (a1)+, $4c(a2)
  3CD52  move.l   (a1)+, $70(a2)
  3CD56  move.l   (a1)+, $74(a2)
loc_3CD5A:
  3CD5A  dbra     d0, loc_3CD36
  3CD5E  rts
  3CD60  dc       000a 01d0 0060 0000 6000 fffe 0000 fffe 0000 000c 01c8 0070 0000 6000 fffd c000
  3CD80  dc       fffd 0000 000a 01c8 0078 0000 6000 fffd 0000 fffc 0000 000c 01f0 0070 0000 6000
  3CDA0  dc       ffff 0000 fffd 8000 000a 01f0 0078 0000 6000 ffff 4000 fffc 8000 000c 01c8 0088
  3CDC0  dc       0000 6000 fffe 0000 fffe 8000 000a 01c8 00a0 0000 6000 fffd 8000 fffe 0000 000c
  3CDE0  dc       01f0 0088 0000 6000 fffe c000 fffd 8000 000a 01e8 0060 0000 6000 ffff 0000 fffd
  3CE00  dc       0000 000c 01f0 00a8 0000 6000 fffe 8000 fffe 8000 0006 0190 0060 0000 6000 fffe
  3CE20  dc       0000 fffe 0000 0008 0190 0068 0000 6000 fffd c000 fffd 0000 0006 01a8 0060 0000
  3CE40  dc       6000 fffd 0000 fffc 0000 0008 01a8 0068 0000 6000 ffff 0000 fffd 8000 0006 0188
  3CE60  dc       0078 0000 6000 ffff 4000 fffc 8000 0008 0188 0080 0000 6000 fffe 0000 fffe 8000
  3CE80  dc       0006 0188 0090 0000 6000 fffd 8000 fffe 0000 0008 01b0 0078 0000 6000 fffe c000
  3CEA0  dc       fffd 8000 0006 01b0 0080 0000 6000 ffff 0000 fffd 0000 0008 01b0 0090 0000 6000
  3CEC0  dc       fffe 8000 fffe 8000 000e 0120 0050 0000 6000 fffe 0000 fffe 0000 0010 0118 0068
  3CEE0  dc       0000 6000 fffd c000 fffd 0000 000e 0118 0078 0000 6000 fffd 0000 fffc 0000 0010
  3CF00  dc       0120 0088 0000 6000 ffff 0000 fffd 8000 000e 0130 0050 0000 6000 0000 c000 fffc
  3CF20  dc       8000 0010 0138 0068 0000 6000 0002 0000 fffe 8000 000e 0138 0078 0000 6000 0002
  3CF40  dc       8000 fffe 0000 0010 0130 0088 0000 6000 0001 4000 fffd 8000 000e 0128 0060 0000
  3CF60  dc       6000 ffff 0000 fffd 0000 0010 0128 0080 0000 6000 0001 8000 fffe 8000 0002 0120
  3CF80  dc       00d0 0000 6000 fffc 0000 fffc 0000 0004 0128 00c0 0000 6000 fffb 8000 fffa 0000
  3CFA0  dc       0002 0130 00c8 0000 6000 fffa 0000 fff8 0000 0004 0138 00c0 0000 6000 fffe 0000
  3CFC0  dc       fffb 0000 0002 0148 00c0 0000 6000 fffe c000 fff9 0000 0004 0150 00c0 0000 6000
  3CFE0  dc       0004 0000 fffd 0000 0002 0158 00c8 0000 6000 0005 0000 fffc 0000 0004 0160 00c0
  3D000  dc       0000 6000 0002 8000 fffb 0000 0002 0170 00c0 0000 6000 0002 0000 fffa 0000 0004
  3D020  dc       0178 00d0 0000 6000 0003 0000 fffd 0000

rotina_3D030:
  3D030  move.w   #$2, $0(a2)
  3D036  move.w   #$0, $38(a2)
  3D03C  move.w   #$0, $3c(a2)
  3D042  move.w   #$4131, $a(a2)
  3D048  move.w   #$e4, $c(a2)
  3D04E  move.w   #$ffff, $10(a2)
  3D054  clr.l    $48(a2)
  3D058  bset.b   #$1, $1e(a2)
  3D05E  bset.b   #$4, $1e(a2)
  3D064  bset.b   #$2, $1e(a2)
  3D06A  bset.b   #$3, $1e(a2)
  3D070  bset.b   #$7, $5a(a2)
  3D076  clr.w    $7c(a2)
  3D07A  rts

rotina_3D07C:
  3D07C  move.w   #$2, $0(a0)
  3D082  move.w   #$30, $44(a0)
  3D088  move.w   #$0, $38(a0)
  3D08E  move.w   #$0, $3c(a0)
  3D094  move.w   #$4140, $a(a0)
  3D09A  move.w   #$fe, $c(a0)
  3D0A0  move.w   #$0, $e(a0)
  3D0A6  move.w   #$ffff, $10(a0)
  3D0AC  bset.b   #$1, $1e(a0)
  3D0B2  bset.b   #$4, $1e(a0)
  3D0B8  bclr.b   #$2, $1e(a0)
  3D0BE  bset.b   #$7, $5a(a0)
  3D0C4  move.w   $ff8890.l, $78(a0)
  3D0CC  move.w   $ff8894.l, $7a(a0)
  3D0D4  rts

obj_FE_porta_FE:
  3D0D6  move.w   $78(a0), d0
  3D0DA  move.w   $ff8890.l, d1
  3D0E0  sub.w    d0, d1
  3D0E2  sub.w    d1, $40(a0)
  3D0E6  move.w   $ff8890.l, $78(a0)
  3D0EE  move.w   $7a(a0), d0
  3D0F2  move.w   $ff8894.l, d1
  3D0F8  sub.w    d0, d1
  3D0FA  sub.w    d1, $44(a0)
  3D0FE  move.w   $ff8894.l, $7a(a0)
  3D106  cmpi.w   #$ffb0, $40(a0)
  3D10C  ble.w    loc_3D112
  3D110  bra.b    loc_3D118
loc_3D112:
  3D112  addi.w   #$200, $40(a0)
loc_3D118:
  3D118  jmp      avanca_animacao.l
