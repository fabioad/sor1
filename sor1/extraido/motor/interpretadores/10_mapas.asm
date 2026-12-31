; Escrita de mapas de tela fixa
; ROM 0x08064-0x0810B, 0x0A5F4-0x0A661, 0x0A82A-0x0A859, 0x0A896-0x0A8D5


mapa_escreve_cru:
  08064  move.l   #$800000, d4
  0806A  lea.l    $c00004.l, a2
  08070  lea.l    -$4(a2), a3
  08074  move.l   (a1)+, d0
  08076  move.w   (a1)+, d1
  08078  move.w   (a1)+, d2
loc_0807A:
  0807A  move.l   d0, (a2)
  0807C  move.w   d1, d3
loc_0807E:
  0807E  move.w   (a1)+, (a3)
  08080  dbra     d3, loc_0807E
  08084  add.l    d4, d0
  08086  dbra     d2, loc_0807A
  0808A  rts      

sub_0808C:
  0808C  lea.l    $c00004.l, a2
  08092  lea.l    -$4(a2), a3
  08096  move.l   #$800000, d5
loc_0809C:
  0809C  move.l   d0, (a2)
  0809E  move.w   d1, d3
loc_080A0:
  080A0  move.w   d4, (a3)
  080A2  dbra     d3, loc_080A0
  080A6  add.l    d5, d0
  080A8  dbra     d2, loc_0809C
  080AC  rts      

mapa_escreve_words:
  080AE  move.l   (a1)+, d0
  080B0  move.w   (a1)+, d1
  080B2  move.w   (a1)+, d2
  080B4  move.w   (a1)+, d3
  080B6  lea.l    $c00004.l, a2
  080BC  lea.l    -$4(a2), a3
  080C0  move.l   #$800000, d7
loc_080C6:
  080C6  move.l   d0, (a2)
  080C8  move.w   d1, d4
loc_080CA:
  080CA  move.w   (a1)+, d5
  080CC  add.w    d3, d5
  080CE  move.w   d5, (a3)
  080D0  dbra     d4, loc_080CA
  080D4  add.l    d7, d0
  080D6  dbra     d2, loc_080C6
  080DA  rts      

mapa_escreve_bytes:
  080DC  move.l   (a1)+, d0
  080DE  move.w   (a1)+, d1
  080E0  move.w   (a1)+, d2
  080E2  move.w   (a1)+, d3

sub_080E4:
  080E4  lea.l    $c00004.l, a2
  080EA  lea.l    -$4(a2), a3
  080EE  move.l   #$800000, d7
loc_080F4:
  080F4  move.l   d0, (a2)
  080F6  move.w   d1, d4
loc_080F8:
  080F8  moveq    #$0, d5
  080FA  move.b   (a1)+, d5
  080FC  add.w    d3, d5
  080FE  move.w   d5, (a3)
  08100  dbra     d4, loc_080F8
  08104  add.l    d7, d0
  08106  dbra     d2, loc_080F4
  0810A  rts      


mapa_cru_carrega:
  0A5F4  moveq    #$3, d2
loc_0A5F6:
  0A5F6  moveq    #$0, d1
  0A5F8  move.b   d0, d1
  0A5FA  beq.b    loc_0A60E
  0A5FC  lsl.w    #$2, d1
  0A5FE  movem.l  d0-d2, -(a7)
  0A602  movea.l  $a612(pc, d1.w), a1
  0A606  jsr      mapa_escreve_cru(pc)
  0A60A  movem.l  (a7)+, d0-d2
loc_0A60E:
  0A60E  ror.l    #$8, d0
  0A610  dbra     d2, loc_0A5F6
  0A614  rts      
  0A616  dc.b     00 FF 00 00 00 FF 80 00 00 FF 60 00 00 FF 80 00
  0A626  dc.b     00 07 1C 6C 00 07 1C 44 00 07 1C 58 00 FF DE 20
  0A636  dc.b     00 FF F5 10

arte_carrega:
  0A63A  lea.l    $c00004.l, a5
  0A640  moveq    #$3, d2
loc_0A642:
  0A642  moveq    #$0, d1
  0A644  move.b   d0, d1
  0A646  beq.b    loc_0A65A
  0A648  lsl.w    #$3, d1
  0A64A  lea.l    tab_arte(pc), a0
  0A64E  move.l   -$8(a0, d1.w), (a5)
  0A652  movea.l  -$4(a0, d1.w), a0
  0A656  jsr      nemesis_para_vram(pc)
loc_0A65A:
  0A65A  ror.l    #$8, d0
  0A65C  dbra     d2, loc_0A642
  0A660  rts      


mapa_enigma_carrega:
  0A82A  moveq    #$3, d2
loc_0A82C:
  0A82C  moveq    #$0, d1
  0A82E  move.b   d0, d1
  0A830  beq.b    loc_0A852
  0A832  muls.w   #$a, d1
  0A836  movem.l  d0-d2, -(a7)
  0A83A  lea.l    tab_mapas_enigma(pc), a1
  0A83E  move.w   -$2(a1, d1.w), d0
  0A842  movea.l  -$6(a1, d1.w), a0
  0A846  movea.l  -$a(a1, d1.w), a1
  0A84A  jsr      enigma_com_cabecalho(pc)
  0A84E  movem.l  (a7)+, d0-d2
loc_0A852:
  0A852  ror.l    #$8, d0
  0A854  dbra     d2, loc_0A82C
  0A858  rts      

  0A896  moveq    #$3, d2
loc_0A898:
  0A898  moveq    #$0, d1
  0A89A  move.b   d0, d1
  0A89C  beq.b    loc_0A8B0
  0A89E  lsl.w    #$2, d1
  0A8A0  movem.l  d0-d2, -(a7)
  0A8A4  movea.l  $a8b4(pc, d1.w), a1
  0A8A8  jsr      mapa_escreve_words(pc)
  0A8AC  movem.l  (a7)+, d0-d2
loc_0A8B0:
  0A8B0  ror.l    #$8, d0
  0A8B2  dbra     d2, loc_0A898
  0A8B6  rts

mapa_bytes_carrega:
  0A8B8  moveq    #$3, d2
loc_0A8BA:
  0A8BA  moveq    #$0, d1
  0A8BC  move.b   d0, d1
  0A8BE  beq.b    loc_0A8D2
  0A8C0  lsl.w    #$2, d1
  0A8C2  movem.l  d0-d2, -(a7)
  0A8C6  movea.l  $a8d6(pc, d1.w), a1
  0A8CA  jsr      mapa_escreve_bytes(pc)
  0A8CE  movem.l  (a7)+, d0-d2
loc_0A8D2:
  0A8D2  ror.l    #$8, d0
  0A8D4  dbra     d2, loc_0A8BA
