; Titulo Bare Knuckle II
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x05A42-0x05DB4 =====
modo_titulo:
  05A42  bset.b   #$7, $fc02.w
  05A48  beq.w    loc_05BD0
  05A4C  move.w   #$0, d1
  05A50  jsr      rotina_01A18.l
  05A56  move.b   $fc09.w, d0
  05A5A  or.b     $fc0b.w, d0
  05A5E  andi.b   #$a0, d0
  05A62  bne.b    loc_05AC2
  05A64  lea.l    $5ce2(pc), a0
  05A68  move.w   $fc04.w, d0
  05A6C  andi.w   #$30, d0
  05A70  bne.b    loc_05A76
  05A72  lea.l    $5cf6(pc), a0
loc_05A76:
  05A76  lea.l    $c00000.l, a1
  05A7C  move.l   #$4a160003, $4(a1)
  05A84  bsr.w    rotina_01AFC
  05A88  bsr.w    rotina_05B1C
  05A8C  subq.w   #$1, $fc04.w
  05A90  beq.b    loc_05A94
  05A92  rts
loc_05A94:
  05A94  move.w   #$8, $fc00.w
  05A9A  move.w   #$2, d1
  05A9E  move.w   #$0, d6
  05AA2  move.w   #$1f, d7
  05AA6  lea.l    $5d74.l, a6
  05AAC  btst.b   #$7, $a10001.l
  05AB4  bne.w    paleta_fade_do_preto
  05AB8  lea.l    $5d34.l, a6
  05ABE  bra.w    paleta_fade_do_preto
loc_05AC2:
  05AC2  move.b   $fc08.w, d0
  05AC6  cmpi.b   #$18, d0
  05ACA  bne.b    loc_05ADA
  05ACC  move.b   $fc0a.w, d0
  05AD0  cmpi.b   #$64, d0
  05AD4  bne.b    loc_05ADA
  05AD6  st.b     $fd11.w
loc_05ADA:
  05ADA  move.w   #$c, $fc00.w
  05AE0  move.w   #$2, d1
  05AE4  move.w   #$0, d6
  05AE8  move.w   #$1f, d7
  05AEC  lea.l    $5d74.l, a6
  05AF2  btst.b   #$7, $a10001.l
  05AFA  bne.w    paleta_fade_do_preto
  05AFE  lea.l    $5d34.l, a6
  05B04  bra.w    paleta_fade_do_preto
  05B08  move.w   #$4, d5
  05B0C  move.w   $fc36.w, d6
  05B10  move.w   $fc38.w, d7
  05B14  movea.l  $fc32.w, a6
  05B18  bra.w    paleta_fade_linha
rotina_05B1C:
  05B1C  st.b     $fc4b.w
  05B20  subq.b   #$1, $fc16.w
  05B24  bne.w    loc_05B8E
  05B28  move.w   $fc06.w, d0
  05B2C  addq.w   #$4, d0
  05B2E  cmpi.w   #$20, d0
  05B32  bne.b    loc_05B36
  05B34  clr.w    d0
loc_05B36:
  05B36  move.w   d0, $fc06.w
  05B3A  lea.l    $5b90(pc, d0.w), a0
  05B3E  move.b   (a0)+, $fc16.w
  05B42  move.b   (a0)+, d1
  05B44  move.b   (a0)+, d2
  05B46  move.b   (a0)+, d3
  05B48  andi.w   #$c, d1
  05B4C  andi.w   #$c, d2
  05B50  andi.w   #$c, d3
  05B54  lea.l    $5bb0(pc), a1
  05B58  btst.b   #$7, $a10001.l
  05B60  bne.b    loc_05B66
  05B62  lea.l    $5bc0(pc), a1
loc_05B66:
  05B66  lea.l    $ec20.w, a0
  05B6A  move.w   (a1, d1.w), $c(a0)
  05B70  move.w   (a1, d2.w), $e(a0)
  05B76  move.w   (a1, d3.w), $10(a0)
  05B7C  move.w   $2(a1, d1.w), $14(a0)
  05B82  move.w   $2(a1, d2.w), $16(a0)
  05B88  move.w   $2(a1, d3.w), $18(a0)
loc_05B8E:
  05B8E  rts
  05B90  dc       7800 0408 040c 0004 0408 0c00 0404 080c 0400 0408 040c 0004 0408 0c00 0404 080c
  05BB0  dc       0e86 0c40 0ea6 0e60 0ec8 0e80 0eea 0ea0 006a 0046 028a 0068 00ac 008a 00ce 00ac
loc_05BD0:
  05BD0  bclr.b   #$6, $fdf7.w
  05BD6  move.w   $fdf6.w, $c00004.l
  05BDE  move.w   #$0, d1
  05BE2  jsr      rotina_01A18.l
  05BE8  ori.w    #$700, sr
  05BEC  sf.b     $fc17.w
  05BF0  jsr      rotina_0164C.l
  05BF6  jsr      rotina_01C40.l
  05BFC  btst.b   #$7, $a10001.l
  05C04  beq.w    loc_05C46
  05C08  lea.l    $39018.l, a0
  05C0E  lea.l    $a900.w, a1
  05C12  bsr.w    descomprime_tiles
  05C16  move.l   #$40000000, $fc56.w
  05C1E  move.l   #$941693c0, $fc5a.w
  05C26  bset.b   #$0, $fc54.w
  05C2C  lea.l    $38b94.l, a6
  05C32  move.l   #$61060003, d5
  05C38  moveq    #$21, d7
  05C3A  moveq    #$10, d6
  05C3C  jsr      desenha_mapa_de_tiles.l
  05C42  bra.w    loc_05C80
loc_05C46:
  05C46  lea.l    $36eb4.l, a0
  05C4C  lea.l    $a900.w, a1
  05C50  bsr.w    descomprime_tiles
  05C54  move.l   #$40000000, $fc56.w
  05C5C  move.l   #$941a9380, $fc5a.w
  05C64  bset.b   #$0, $fc54.w
  05C6A  lea.l    $369a8.l, a6
  05C70  move.l   #$61040003, d5
  05C76  moveq    #$25, d7
  05C78  moveq    #$10, d6
  05C7A  jsr      desenha_mapa_de_tiles.l
loc_05C80:
  05C80  lea.l    $5d0a(pc), a0
  05C84  jsr      escreve_texto.l
  05C8A  lea.l    $5d1a(pc), a0
  05C8E  jsr      escreve_texto.l
  05C94  move.w   #$278, $fc04.w
  05C9A  clr.w    $fc06.w
  05C9E  move.b   #$3c, $fc16.w
  05CA4  lea.l    $ef00.w, a0
  05CA8  move.w   #$33f, d0
loc_05CAC:
  05CAC  clr.l    (a0)+
  05CAE  dbra     d0, loc_05CAC
  05CB2  move.w   #$2, d1
  05CB6  move.w   #$0, d6
  05CBA  move.w   #$1f, d7
  05CBE  lea.l    $5d74.l, a6
  05CC4  btst.b   #$7, $a10001.l
  05CCC  bne.b    loc_05CD4
  05CCE  lea.l    $5d34.l, a6
loc_05CD4:
  05CD4  bsr.w    paleta_fade_para_preto
  05CD8  moveq    #$1, d0
  05CDA  moveq    #$0, d1
  05CDC  jmp      som_toca.l
  05CE2  dc       5052 4553 5320 5354 4152 5420 4255 5454 4f4e 0000 2020 2020 2020 2020 2020 2020
  05D02  dc       2020 2020 2020 0000 4c22 0003 4020 3139 3932 2023 2425 2600 4d16 0003 4d55 5349
  05D22  dc       4320 4020 5955 5a4f 204b 4f53 4849 524f 0000 0000 0eee 0222 06ae 026a 0026 002e
  05D42  dc       0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000 0000 000c 006e 0eee 04ee 006a 028a
  05D62  dc       00ac 00ce 0046 0068 008a 00ac 0002 06aa 0004 0000 0eee 0222 06ae 026a 0026 002e
  05D82  dc       0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000 0000 000e 008e 00ce 0222 0e86 0ea6
  05DA2  dc       0ec8 0eea 0c40 0e60 0e80 0ea0 0400 0ee6 0600
