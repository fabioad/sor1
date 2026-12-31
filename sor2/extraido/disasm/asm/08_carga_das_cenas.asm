; 08_carga_das_cenas: Montagem de cada cena e rotinas de troca
; ROM 0x0910C a 0x0ACBF
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


carrega_cena:
  0910C  sf.b     $fcc9.w
loc_09110:
  09110  move.w   #$0, d1
  09114  jsr      espera_quadros.l
  0911A  btst.b   #$0, $fc54.w
  09120  bne.b    loc_09110
  09122  lea.l    $94b2(pc), a0
  09126  move.w   $fc42.w, d0
  0912A  lea.l    (a0, d0.w), a0
  0912E  adda.w   (a0), a0
  09130  move.w   $fc44.w, d0
  09134  add.w    d0, d0
  09136  move.l   (a0, d0.w), d0
  0913A  beq.w    loc_09172
  0913E  movea.l  d0, a0
  09140  lea.l    $a900.w, a1
  09144  bsr.w    descomprime_tiles
  09148  move.w   #$0, d1
  0914C  jsr      espera_quadros.l
  09152  move.l   #$40000000, $fc56.w
  0915A  move.l   #$94189300, $fc5a.w
  09162  bset.b   #$0, $fc54.w
  09168  move.w   #$0, d1
  0916C  jsr      espera_quadros.l
loc_09172:
  09172  move.w   #$0, d1
  09176  jsr      espera_quadros.l
  0917C  btst.b   #$0, $fc54.w
  09182  bne.b    loc_09172
  09184  lea.l    $95e0(pc), a0
  09188  move.w   $fc42.w, d0
  0918C  lea.l    (a0, d0.w), a0
  09190  adda.w   (a0), a0
  09192  move.w   $fc44.w, d0
  09196  add.w    d0, d0
  09198  move.l   (a0, d0.w), d0
  0919C  beq.w    loc_091D4
  091A0  movea.l  d0, a0
  091A2  lea.l    $a900.w, a1
  091A6  bsr.w    descomprime_tiles
  091AA  move.w   #$0, d1
  091AE  jsr      espera_quadros.l
  091B4  move.l   #$63000000, $fc56.w
  091BC  move.l   #$94069380, $fc5a.w
  091C4  bset.b   #$0, $fc54.w
  091CA  move.w   #$0, d1
  091CE  jsr      espera_quadros.l
loc_091D4:
  091D4  move.w   #$0, d1
  091D8  jsr      espera_quadros.l
  091DE  btst.b   #$0, $fc54.w
  091E4  bne.b    loc_091D4
  091E6  lea.l    $970e(pc), a0
  091EA  move.w   $fc42.w, d0
  091EE  lea.l    (a0, d0.w), a0
  091F2  adda.w   (a0), a0
  091F4  move.w   $fc44.w, d0
  091F8  add.w    d0, d0
  091FA  move.l   (a0, d0.w), d0
  091FE  beq.b    loc_0920C
  09200  movea.l  d0, a0
  09202  lea.l    $ff0000.l, a1
  09208  bsr.w    descomprime_tiles
loc_0920C:
  0920C  lea.l    $9384(pc), a2
  09210  move.w   $fc42.w, d0
  09214  lea.l    (a2, d0.w), a2
  09218  adda.w   (a2), a2
  0921A  move.w   $fc44.w, d0
  0921E  add.w    d0, d0
  09220  move.b   $2(a2, d0.w), d1
  09224  move.b   d1, d2
  09226  andi.w   #$80, d1
  0922A  andi.w   #$7f, d2
  0922E  move.w   d2, $fc2c.w
  09232  move.b   d1, $fc5e.w
  09236  sf.b     $fc5f.w
  0923A  move.l   #$40000003, $fc78.w
  09242  move.l   #$60000003, $fc7c.w
  0924A  move.b   $3(a2, d0.w), $fc55.w
  09250  beq.b    loc_09262
  09252  move.l   #$40000003, $fc7c.w
  0925A  move.l   #$60000003, $fc78.w
loc_09262:
  09262  move.b   (a2, d0.w), d0
  09266  beq.b    loc_092CE
  09268  move.w   sr, -(a7)
  0926A  ori.w    #$700, sr
  0926E  lea.l    $3de4(pc), a0
  09272  move.w   $fc42.w, d0
  09276  lea.l    (a0, d0.w), a0
  0927A  adda.w   (a0), a0
  0927C  move.w   $fc44.w, d0
  09280  adda.w   (a0, d0.w), a0
  09284  move.b   (a0), d0
  09286  andi.w   #$ff, d0
  0928A  lsl.w    #$2, d0
  0928C  lea.l    $4092.l, a6
  09292  movea.l  (a6, d0.w), a6
  09296  move.l   $fc7c.w, d5
  0929A  moveq    #$1f, d7
  0929C  moveq    #$1f, d6
  0929E  jsr      desenha_mapa_de_tiles.l
  092A4  move.b   $1(a0), d0
  092A8  andi.w   #$ff, d0
  092AC  lsl.w    #$2, d0
  092AE  lea.l    $4092.l, a6
  092B4  movea.l  (a6, d0.w), a6
  092B8  move.l   $fc7c.w, d5
  092BC  addi.l   #$400000, d5
  092C2  moveq    #$1f, d7
  092C4  moveq    #$1f, d6
  092C6  jsr      desenha_mapa_de_tiles.l
  092CC  move.w   (a7)+, sr
loc_092CE:
  092CE  move.w   $fc44.w, d0
  092D2  add.w    d0, d0
  092D4  move.b   $1(a2, d0.w), d0
  092D8  beq.b    loc_09340
  092DA  move.w   sr, -(a7)
  092DC  ori.w    #$700, sr
  092E0  lea.l    $3df6(pc), a0
  092E4  move.w   $fc42.w, d0
  092E8  lea.l    (a0, d0.w), a0
  092EC  adda.w   (a0), a0
  092EE  move.w   $fc44.w, d0
  092F2  adda.w   (a0, d0.w), a0
  092F6  move.b   (a0), d0
  092F8  andi.w   #$ff, d0
  092FC  lsl.w    #$2, d0
  092FE  lea.l    $4092.l, a6
  09304  movea.l  (a6, d0.w), a6
  09308  move.l   $fc78.w, d5
  0930C  moveq    #$1f, d7
  0930E  moveq    #$1f, d6
  09310  jsr      desenha_mapa_de_tiles.l
  09316  move.b   $1(a0), d0
  0931A  andi.w   #$ff, d0
  0931E  lsl.w    #$2, d0
  09320  lea.l    $4092.l, a6
  09326  movea.l  (a6, d0.w), a6
  0932A  move.l   $fc78.w, d5
  0932E  addi.l   #$400000, d5
  09334  moveq    #$1f, d7
  09336  moveq    #$1f, d6
  09338  jsr      desenha_mapa_de_tiles.l
  0933E  move.w   (a7)+, sr
loc_09340:
  09340  sf.b     $fc16.w
  09344  clr.w    $fc06.w
  09348  lea.l    $983c(pc), a6
  0934C  move.w   $fc42.w, d0
  09350  lea.l    (a6, d0.w), a6
  09354  adda.w   (a6), a6
  09356  move.w   $fc44.w, d0
  0935A  lea.l    (a6, d0.w), a6
  0935E  adda.w   (a6), a6
  09360  lea.l    $98dc(pc), a0
  09364  move.w   $fc42.w, d0
  09368  lea.l    (a0, d0.w), a0
  0936C  adda.w   (a0), a0
  0936E  move.w   $fc44.w, d0
  09372  lea.l    (a0, d0.w), a0
  09376  adda.w   (a0), a0
  09378  clr.w    d5
  0937A  move.w   #$40, d6
  0937E  move.w   #$1f, d7
  09382  jmp      (a0)
  09384  dc       0012 002c 0046 0068 0096 00ac 00c2 00e8 00fe 0101 0c00 0000 0c00 0000 8c00 0000
  093A4  dc       0c00 0101 0000 0000 0000 0101 0000 0101 8000 0000 8000 0000 8000 0000 8000 0101
  093C4  dc       8000 0101 0001 0000 0001 0101 0000 0101 0300 0101 0000 0101 0000 0101 8000 0101
  093E4  dc       0000 0101 0000 0000 0000 0000 0000 0101 8000 0000 8000 0101 8000 0000 8000 0000
  09404  dc       8000 0101 8001 0000 8001 0000 8001 0000 8001 0000 8001 0000 8001 0101 8001 0101
  09424  dc       0000 0000 0000 0101 0000 0101 8000 0000 8000 0000 8000 0101 8000 0000 8000 0101
  09444  dc       0c00 0000 0c00 0000 8c00 0001 8c00 0101 8000 0000 8000 0000 8000 0101 8301 0000
  09464  dc       8301 0000 8301 0000 8301 0000 8301 0000 8301 0000 8301 0101 8000 0101 8201 0000
  09484  dc       8201 0000 8201 0000 8201 0000 8201 0101 0000 0101 8000 0101 8000 0101 8001 0101
  094A4  dc       8000 0101 8000 0101 8000 0101 8201 0012 002c 0046 0068 0096 00ac 00c2 00e8 00fe
  094C4  dc       0010 0ff8 0000 0000 0000 0000 0000 0000 0010 3908 0000 0000 0010 5318 0010 abd0
  094E4  dc       0000 0000 0000 0000 0000 0000 0010 bc90 0010 d198 0000 0000 0011 1250 0011 2dd8
  09504  dc       0000 0000 0000 0000 0011 4778 0011 1250 0011 5f38 0000 0000 0000 0000 0011 c368
  09524  dc       0000 0000 0011 d488 0000 0000 0000 0000 0011 e368 0000 0000 0000 0000 0000 0000
  09544  dc       0000 0000 0000 0000 0011 eed8 0012 1da0 0000 0000 0000 0000 0012 2c88 0000 0000
  09564  dc       0000 0000 0012 60f8 0000 0000 0012 7310 0000 0000 0000 0000 0000 0000 0012 a988
  09584  dc       0000 0000 0000 0000 0012 bbb8 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  095A4  dc       0000 0000 0012 ce90 0012 e1b0 0000 0000 0000 0000 0000 0000 0000 0000 0010 5318
  095C4  dc       0010 bc90 0011 4778 0011 eed8 0012 2c88 0012 60f8 0012 a988 0012 e1b0 0012 002c
  095E4  dc       0046 0068 0096 00ac 00c2 00e8 00fe 0010 2798 0000 0000 0000 0000 0010 2fd0 0000
  09604  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  09624  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  09644  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  09664  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0010 0000 0000
  09684  dc       0000 0000 0000 0010 0000 0000 0000 0000 0000 0000 0000 0000 0000 0012 8990 0000
  096A4  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  096C4  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  096E4  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  09704  dc       0000 0000 0000 0000 0000 0012 002c 0046 0068 0096 00ac 00c2 00e8 00fe 0010 78a0
  09724  dc       0000 0000 0000 0000 0000 0000 0010 96a0 0000 0000 0010 a100 0010 f188 0000 0000
  09744  dc       0000 0000 0000 0000 0010 fc10 0011 0368 0000 0000 0011 8d58 0011 9d40 0000 0000
  09764  dc       0000 0000 0011 ad68 0011 8d58 0011 b6d8 0000 0000 0000 0000 0012 02f8 0000 0000
  09784  dc       0012 0a28 0000 0000 0000 0000 0012 12b0 0000 0000 0000 0000 0000 0000 0000 0000
  097A4  dc       0000 0000 0012 18a0 0012 4c00 0000 0000 0000 0000 0012 5630 0000 0000 0000 0000
  097C4  dc       0012 8f78 0000 0000 0012 93e0 0000 0000 0000 0000 0000 0000 0012 fb78 0000 0000
  097E4  dc       0000 0000 0013 0698 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  09804  dc       0013 1788 0013 1e68 0000 0000 0000 0000 0000 0000 0000 0000 0010 a100 0010 fc10
  09824  dc       0011 ad68 0012 18a0 0012 5630 0012 8f78 0012 fb78 0013 1e68 0012 001e 002a 003a
  09844  dc       0050 005a 0064 0076 0080 0db2 0db0 0dee 0e2c 0e6a 0e68 0ea6 0ee4 0ee2 0ee0 0ede
  09864  dc       0f1c 0f5a 0f58 0f96 0fd4 0fd2 0fd0 100e 0f8c 104a 1048 1046 1084 1082 10c0 10be
  09884  dc       10bc 10fa 10f8 10f6 10f4 10f2 10f0 112e 116c 116a 1168 11a6 11a4 11a2 11e0 11de
  098A4  dc       121c 121a 1218 1216 1254 1252 1250 128e 128c 128a 1288 12c6 1304 1342 1380 13be
  098C4  dc       13bc 13ba 13b8 13b6 0e34 0eb2 0fb0 10ee 116c 11aa 1228 13a6 0012 001e 002a 003a
  098E4  dc       0050 005a 0064 0076 0080 008e 0100 00fe 00fc 0120 0116 0188 032c 0270 026e 026c
  09904  dc       0398 01e8 0266 04ea 05c8 0618 0616 03ac 0554 0614 06a6 06a4 06aa 06a0 071a 078c
  09924  dc       078a 0792 078e 078c 078a 0788 0786 07a8 0426 0296 07b4 0472 0290 027c 0294 00cc
  09944  dc       0444 00c8 00c6 00b2 07a4 0220 021e 0828 0222 0220 021e 021c 021a 0248 084a 08be
  09964  dc       08ee 08ec 08ea 08fc 090c 0932 095c 09b0 09d8 0a30 0a82 0ac0
  0997C  movem.l  d0-d7/a0-a6, -(a7)
  09980  sf.b     $fc40.w
  09984  sf.b     $fc41.w
loc_09988:
  09988  move.w   #$0, d1
  0998C  jsr      espera_quadros.l
  09992  btst.b   #$0, $fc54.w
  09998  bne.b    loc_09988
  0999A  lea.l    $106ae0.l, a0
  099A0  lea.l    $a900.w, a1
  099A4  bsr.w    descomprime_tiles
  099A8  move.w   #$0, d1
  099AC  jsr      espera_quadros.l
  099B2  move.l   #$77e00002, $fc56.w
  099BA  move.l   #$94049310, $fc5a.w
  099C2  bset.b   #$0, $fc54.w
  099C8  move.w   #$0, d1
  099CC  jsr      espera_quadros.l
  099D2  move.l   #$100, d0
  099D8  moveq    #$0, d1
  099DA  jsr      som_toca.l
  099E0  bsr.w    letras_voando
  099E4  movem.l  (a7)+, d0-d7/a0-a6
  099E8  clr.w    $fc68.w
  099EC  bra.w    loc_0A482
  099F0  move.w   #$e0, $fa40.w
  099F6  jmp      paleta_fade_linha.l
  099FC  move.l   d1, -(a7)
  099FE  move.l   #$102, d0
  09A04  moveq    #$0, d1
  09A06  jsr      som_toca.l
  09A0C  move.l   (a7)+, d1
  09A0E  move.w   #$e0, $fa40.w
  09A14  rts
  09A16  movem.l  d0-d7/a0-a6, -(a7)
  09A1A  sf.b     $fc40.w
  09A1E  sf.b     $fc41.w
loc_09A22:
  09A22  move.w   #$0, d1
  09A26  jsr      espera_quadros.l
  09A2C  btst.b   #$0, $fc54.w
  09A32  bne.b    loc_09A22
  09A34  lea.l    $107068.l, a0
  09A3A  lea.l    $a900.w, a1
  09A3E  bsr.w    descomprime_tiles
  09A42  move.w   #$0, d1
  09A46  jsr      espera_quadros.l
  09A4C  move.l   #$77e00002, $fc56.w
  09A54  move.l   #$94049310, $fc5a.w
  09A5C  bset.b   #$0, $fc54.w
  09A62  move.w   #$0, d1
  09A66  jsr      espera_quadros.l
  09A6C  move.l   #$103, d0
  09A72  moveq    #$0, d1
  09A74  jsr      som_toca.l
  09A7A  movem.l  (a7)+, d0-d7/a0-a6
  09A7E  bra.w    loc_0A482
  09A82  sf.b     $fc40.w
  09A86  sf.b     $fc41.w
  09A8A  movem.l  d0-d7/a0-a6, -(a7)
  09A8E  move.l   #$112, d0
  09A94  moveq    #$0, d1
  09A96  jsr      som_toca.l
loc_09A9C:
  09A9C  move.w   #$0, d1
  09AA0  jsr      espera_quadros.l
  09AA6  btst.b   #$0, $fc54.w
  09AAC  bne.b    loc_09A9C
  09AAE  lea.l    $107478.l, a0
  09AB4  lea.l    $a900.w, a1
  09AB8  bsr.w    descomprime_tiles
  09ABC  move.w   #$0, d1
  09AC0  jsr      espera_quadros.l
  09AC6  move.l   #$77e00002, $fc56.w
  09ACE  move.l   #$94049310, $fc5a.w
  09AD6  bset.b   #$0, $fc54.w
  09ADC  move.w   #$0, d1
  09AE0  jsr      espera_quadros.l
  09AE6  movem.l  (a7)+, d0-d7/a0-a6
  09AEA  bra.w    loc_0A482
  09AEE  movem.l  d0-d7/a0-a6, -(a7)
  09AF2  lea.l    $e7b0.w, a0
  09AF6  move.w   #$ff, d0
  09AFA  moveq    #$0, d1
loc_09AFC:
  09AFC  move.l   d1, (a0)+
  09AFE  dbra     d0, loc_09AFC
  09B02  sf.b     $fc40.w
  09B06  st.b     $fc41.w
loc_09B0A:
  09B0A  move.w   #$0, d1
  09B0E  jsr      espera_quadros.l
  09B14  btst.b   #$0, $fc54.w
  09B1A  bne.b    loc_09B0A
  09B1C  lea.l    $10ed68.l, a0
  09B22  lea.l    $a900.w, a1
  09B26  bsr.w    descomprime_tiles
  09B2A  move.w   #$0, d1
  09B2E  jsr      espera_quadros.l
  09B34  move.l   #$77e00002, $fc56.w
  09B3C  move.l   #$94049310, $fc5a.w
  09B44  bset.b   #$0, $fc54.w
  09B4A  move.w   #$0, d1
  09B4E  jsr      espera_quadros.l
  09B54  move.l   #$107, d0
  09B5A  moveq    #$0, d1
  09B5C  jsr      som_toca.l
  09B62  movem.l  (a7)+, d0-d7/a0-a6
  09B66  clr.w    $fc72.w
  09B6A  bra.w    loc_0A482
  09B6E  move.w   #$e0, $fa40.w
  09B74  rts
  09B76  move.l   d1, -(a7)
  09B78  move.l   #$44a, d0
  09B7E  moveq    #$0, d1
  09B80  jsr      som_toca.l
  09B86  move.l   (a7)+, d1
  09B88  move.l   #$c0000000, $c00004.l
  09B92  move.w   $20(a6), $c00000.l
  09B9A  move.w   $20(a6), $ec00.w
  09BA0  jmp      paleta_fade_linha.l
  09BA6  move.l   d1, -(a7)
  09BA8  move.l   #$102, d0
  09BAE  moveq    #$0, d1
  09BB0  jsr      som_toca.l
  09BB6  move.l   (a7)+, d1
  09BB8  rts
  09BBA  move.l   d1, -(a7)
  09BBC  move.l   #$102, d0
  09BC2  moveq    #$0, d1
  09BC4  jsr      som_toca.l
  09BCA  move.l   (a7)+, d1
  09BCC  move.w   #$e0, $fa40.w
  09BD2  rts
  09BD4  movem.l  d0-d7/a0-a6, -(a7)
  09BD8  lea.l    $e7b0.w, a0
  09BDC  move.w   #$ff, d0
  09BE0  moveq    #$0, d1
loc_09BE2:
  09BE2  move.l   d1, (a0)+
  09BE4  dbra     d0, loc_09BE2
  09BE8  sf.b     $fc40.w
  09BEC  st.b     $fc41.w
  09BF0  lea.l    $9800.w, a0
  09BF4  move.w   #$1ff, d0
loc_09BF8:
  09BF8  move.l   d2, (a0)+
  09BFA  dbra     d0, loc_09BF8
  09BFE  clr.w    $fc72.w
  09C02  move.w   #$ffff, $fc74.w
  09C08  move.l   #$10d, d0
  09C0E  moveq    #$0, d1
  09C10  jsr      som_toca.l
  09C16  bsr.w    letras_voando
  09C1A  movem.l  (a7)+, d0-d7/a0-a6
  09C1E  move.w   #$a22, $fc68.w
  09C24  bra.w    loc_0A482
  09C28  movem.l  d0-d7/a0-a6, -(a7)
loc_09C2C:
  09C2C  move.w   #$0, d1
  09C30  jsr      espera_quadros.l
  09C36  btst.b   #$0, $fc54.w
  09C3C  bne.b    loc_09C2C
  09C3E  lea.l    $10e878.l, a0
  09C44  lea.l    $a900.w, a1
  09C48  bsr.w    descomprime_tiles
  09C4C  move.w   #$0, d1
  09C50  jsr      espera_quadros.l
  09C56  move.l   #$77e00002, $fc56.w
  09C5E  move.l   #$94049310, $fc5a.w
  09C66  bset.b   #$0, $fc54.w
  09C6C  move.w   #$0, d1
  09C70  jsr      espera_quadros.l
  09C76  clr.w    $fc68.w
  09C7A  move.l   #$107, d0
  09C80  moveq    #$0, d1
  09C82  jsr      som_toca.l
  09C88  bsr.w    letras_voando
  09C8C  movem.l  (a7)+, d0-d7/a0-a6
  09C90  sf.b     $fc40.w
  09C94  sf.b     $fc41.w
  09C98  bra.w    loc_0A482
  09C9C  clr.w    $fc72.w
  09CA0  move.l   d1, -(a7)
  09CA2  move.l   #$117, d0
  09CA8  moveq    #$0, d1
  09CAA  jsr      som_toca.l
  09CB0  move.l   (a7)+, d1
  09CB2  sf.b     $fc40.w
  09CB6  sf.b     $fc41.w
  09CBA  bra.w    loc_0A482
  09CBE  movem.l  d0-d7/a0-a6, -(a7)
  09CC2  move.l   d1, -(a7)
  09CC4  move.l   #$116, d0
  09CCA  moveq    #$0, d1
  09CCC  jsr      som_toca.l
  09CD2  move.l   (a7)+, d1
  09CD4  lea.l    $e7b0.w, a0
  09CD8  move.w   #$ff, d0
  09CDC  moveq    #$0, d1
loc_09CDE:
  09CDE  move.l   d1, (a0)+
  09CE0  dbra     d0, loc_09CDE
  09CE4  lea.l    $ebb0.w, a0
  09CE8  move.w   #$13, d0
  09CEC  moveq    #$0, d1
loc_09CEE:
  09CEE  move.l   d1, (a1)+
  09CF0  dbra     d0, loc_09CEE
  09CF4  clr.w    $fc72.w
  09CF8  clr.w    $fc66.w
  09CFC  clr.l    $fc74.w
  09D00  st.b     $fc40.w
  09D04  st.b     $fc41.w
loc_09D08:
  09D08  move.w   #$0, d1
  09D0C  jsr      espera_quadros.l
  09D12  btst.b   #$0, $fc54.w
  09D18  bne.b    loc_09D08
  09D1A  lea.l    $100000.l, a0
  09D20  lea.l    $a900.w, a1
  09D24  bsr.w    descomprime_tiles
  09D28  move.w   #$0, d1
  09D2C  jsr      espera_quadros.l
  09D32  move.l   #$77e00002, $fc56.w
  09D3A  move.l   #$94049310, $fc5a.w
  09D42  bset.b   #$0, $fc54.w
  09D48  move.w   #$0, d1
  09D4C  jsr      espera_quadros.l
  09D52  movem.l  (a7)+, d0-d7/a0-a6
  09D56  bra.w    loc_0A482
  09D5A  movem.l  d0-d7/a0-a6, -(a7)
  09D5E  clr.w    $fc72.w
  09D62  sf.b     $fc40.w
  09D66  sf.b     $fc41.w
  09D6A  move.l   #$106, d0
  09D70  moveq    #$0, d1
  09D72  jsr      som_toca.l
  09D78  bsr.w    letras_voando
  09D7C  movem.l  (a7)+, d0-d7/a0-a6
  09D80  clr.w    $fc68.w
  09D84  bra.w    loc_0A482
  09D88  sf.b     $fc40.w
  09D8C  sf.b     $fc41.w
  09D90  move.l   d1, -(a7)
  09D92  move.l   #$105, d0
  09D98  moveq    #$0, d1
  09D9A  jsr      som_toca.l
  09DA0  move.l   (a7)+, d1
  09DA2  move.w   #$602, $fc68.w
  09DA8  bra.w    loc_0A482
  09DAC  movem.l  d0-d7/a0-a6, -(a7)
  09DB0  lea.l    $e7b0.w, a0
  09DB4  move.w   #$ff, d0
loc_09DB8:
  09DB8  move.l   #$0, (a0)+
  09DBE  dbra     d0, loc_09DB8
  09DC2  clr.w    $fc72.w
  09DC6  move.w   #$ffff, $fc74.w
  09DCC  clr.w    $fc72.w
  09DD0  sf.b     $fc40.w
  09DD4  st.b     $fc41.w
  09DD8  lea.l    $9800.w, a0
  09DDC  move.w   #$1ff, d0
loc_09DE0:
  09DE0  move.l   d2, (a0)+
  09DE2  dbra     d0, loc_09DE0
  09DE6  movem.l  (a7)+, d0-d7/a0-a6
  09DEA  move.w   #$200, $fc68.w
  09DF0  bra.w    loc_0A482
  09DF4  movem.l  d0-d7/a0-a6, -(a7)
loc_09DF8:
  09DF8  move.w   #$0, d1
  09DFC  jsr      espera_quadros.l
  09E02  btst.b   #$0, $fc54.w
  09E08  bne.b    loc_09DF8
  09E0A  lea.l    $106ae0.l, a0
  09E10  lea.l    $a900.w, a1
  09E14  bsr.w    descomprime_tiles
  09E18  move.w   #$0, d1
  09E1C  jsr      espera_quadros.l
  09E22  move.l   #$77e00002, $fc56.w
  09E2A  move.l   #$94049310, $fc5a.w
  09E32  bset.b   #$0, $fc54.w
  09E38  move.w   #$0, d1
  09E3C  jsr      espera_quadros.l
  09E42  sf.b     $fc40.w
  09E46  sf.b     $fc41.w
  09E4A  move.l   #$10f, d0
  09E50  moveq    #$0, d1
  09E52  jsr      som_toca.l
  09E58  bsr.w    letras_voando
  09E5C  clr.w    $fc68.w
  09E60  movem.l  (a7)+, d0-d7/a0-a6
  09E64  bra.w    loc_0A482
  09E68  movem.l  d0-d7/a0-a6, -(a7)
loc_09E6C:
  09E6C  move.w   #$0, d1
  09E70  jsr      espera_quadros.l
  09E76  btst.b   #$0, $fc54.w
  09E7C  bne.b    loc_09E6C
  09E7E  lea.l    $106ae0.l, a0
  09E84  lea.l    $a900.w, a1
  09E88  bsr.w    descomprime_tiles
  09E8C  move.w   #$0, d1
  09E90  jsr      espera_quadros.l
  09E96  move.l   #$77e00002, $fc56.w
  09E9E  move.l   #$94049310, $fc5a.w
  09EA6  bset.b   #$0, $fc54.w
  09EAC  move.w   #$0, d1
  09EB0  jsr      espera_quadros.l
  09EB6  sf.b     $fc40.w
  09EBA  sf.b     $fc41.w
  09EBE  move.l   #$10f, d0
  09EC4  moveq    #$0, d1
  09EC6  jsr      som_toca.l
  09ECC  movem.l  (a7)+, d0-d7/a0-a6
  09ED0  bra.w    loc_0A482
  09ED4  movem.l  d0-d7/a0-a6, -(a7)
loc_09ED8:
  09ED8  move.w   #$0, d1
  09EDC  jsr      espera_quadros.l
  09EE2  btst.b   #$0, $fc54.w
  09EE8  bne.b    loc_09ED8
  09EEA  lea.l    $117f98.l, a0
  09EF0  lea.l    $a900.w, a1
  09EF4  bsr.w    descomprime_tiles
  09EF8  move.w   #$0, d1
  09EFC  jsr      espera_quadros.l
  09F02  move.l   #$77e00002, $fc56.w
  09F0A  move.l   #$94049310, $fc5a.w
  09F12  bset.b   #$0, $fc54.w
  09F18  move.w   #$0, d1
  09F1C  jsr      espera_quadros.l
  09F22  movem.l  (a7)+, d0-d7/a0-a6
  09F26  bra.w    loc_0A482
  09F2A  movem.l  d0-d7/a0-a6, -(a7)
  09F2E  lea.l    $e7b0.w, a0
  09F32  move.w   #$ff, d0
  09F36  moveq    #$0, d1
loc_09F38:
  09F38  move.l   d1, (a0)+
  09F3A  dbra     d0, loc_09F38
  09F3E  sf.b     $fc40.w
  09F42  st.b     $fc41.w
  09F46  lea.l    $9800.w, a0
  09F4A  move.w   #$1ff, d0
loc_09F4E:
  09F4E  move.l   d2, (a0)+
  09F50  dbra     d0, loc_09F4E
  09F54  clr.w    $fc72.w
  09F58  move.w   #$ffff, $fc74.w
loc_09F5E:
  09F5E  move.w   #$0, d1
  09F62  jsr      espera_quadros.l
  09F68  btst.b   #$0, $fc54.w
  09F6E  bne.b    loc_09F5E
  09F70  lea.l    $1188d0.l, a0
  09F76  lea.l    $a900.w, a1
  09F7A  bsr.w    descomprime_tiles
  09F7E  move.w   #$0, d1
  09F82  jsr      espera_quadros.l
  09F88  move.l   #$77e00002, $fc56.w
  09F90  move.l   #$94049310, $fc5a.w
  09F98  bset.b   #$0, $fc54.w
  09F9E  move.w   #$0, d1
  09FA2  jsr      espera_quadros.l
  09FA8  move.l   #$114, d0
  09FAE  moveq    #$0, d1
  09FB0  jsr      som_toca.l
  09FB6  movem.l  (a7)+, d0-d7/a0-a6
  09FBA  bra.w    loc_0A482
  09FBE  move.w   #$e0, $fa40.w
  09FC4  rts
  09FC6  movem.l  d0-d7/a0-a6, -(a7)
  09FCA  sf.b     $fc40.w
  09FCE  sf.b     $fc41.w
loc_09FD2:
  09FD2  move.w   #$0, d1
  09FD6  jsr      espera_quadros.l
  09FDC  btst.b   #$0, $fc54.w
  09FE2  bne.b    loc_09FD2
  09FE4  lea.l    $106ae0.l, a0
  09FEA  lea.l    $a900.w, a1
  09FEE  bsr.w    descomprime_tiles
  09FF2  move.w   #$0, d1
  09FF6  jsr      espera_quadros.l
  09FFC  move.l   #$77e00002, $fc56.w
  0A004  move.l   #$94049310, $fc5a.w
  0A00C  bset.b   #$0, $fc54.w
  0A012  move.w   #$0, d1
  0A016  jsr      espera_quadros.l
  0A01C  move.l   #$111, d0
  0A022  moveq    #$0, d1
  0A024  jsr      som_toca.l
  0A02A  bsr.w    letras_voando
  0A02E  movem.l  (a7)+, d0-d7/a0-a6
  0A032  clr.w    $fc68.w
  0A036  bra.w    loc_0A482
  0A03A  movem.l  d0-d7/a0-a6, -(a7)
loc_0A03E:
  0A03E  move.w   #$0, d1
  0A042  jsr      espera_quadros.l
  0A048  btst.b   #$0, $fc54.w
  0A04E  bne.b    loc_0A03E
  0A050  lea.l    $100000.l, a0
  0A056  lea.l    $a900.w, a1
  0A05A  bsr.w    descomprime_tiles
  0A05E  move.w   #$0, d1
  0A062  jsr      espera_quadros.l
  0A068  move.l   #$77e00002, $fc56.w
  0A070  move.l   #$94049310, $fc5a.w
  0A078  bset.b   #$0, $fc54.w
  0A07E  move.w   #$0, d1
  0A082  jsr      espera_quadros.l
  0A088  movem.l  (a7)+, d0-d7/a0-a6
  0A08C  lea.l    $e7b0.w, a0
  0A090  move.w   #$ff, d0
  0A094  moveq    #$0, d1
loc_0A096:
  0A096  move.l   d1, (a0)+
  0A098  dbra     d0, loc_0A096
  0A09C  clr.w    $fc72.w
  0A0A0  sf.b     $fc40.w
  0A0A4  move.b   #$1, $fc41.w
  0A0AA  bra.w    loc_0A482
  0A0AE  move.w   #$e0, $fa40.w
  0A0B4  rts
  0A0B6  rts
  0A0B8  move.l   d1, -(a7)
  0A0BA  move.l   #$108, d0
  0A0C0  moveq    #$0, d1
  0A0C2  jsr      som_toca.l
  0A0C8  move.l   (a7)+, d1
  0A0CA  move.l   #$8000, $fc74.w
  0A0D2  sf.b     $fc41.w
  0A0D6  bra.w    loc_0A482
  0A0DA  move.l   d1, -(a7)
  0A0DC  move.l   #$102, d0
  0A0E2  moveq    #$0, d1
  0A0E4  jsr      som_toca.l
  0A0EA  move.l   (a7)+, d1
  0A0EC  bra.w    loc_0A482
  0A0F0  movem.l  d0-d7/a0-a6, -(a7)
loc_0A0F4:
  0A0F4  move.w   #$0, d1
  0A0F8  jsr      espera_quadros.l
  0A0FE  btst.b   #$0, $fc54.w
  0A104  bne.b    loc_0A0F4
  0A106  lea.l    $1005b8.l, a0
  0A10C  lea.l    $a900.w, a1
  0A110  bsr.w    descomprime_tiles
  0A114  move.w   #$0, d1
  0A118  jsr      espera_quadros.l
  0A11E  move.l   #$77e00002, $fc56.w
  0A126  move.l   #$94049310, $fc5a.w
  0A12E  bset.b   #$0, $fc54.w
  0A134  move.w   #$0, d1
  0A138  jsr      espera_quadros.l
  0A13E  lea.l    $e7b0.w, a0
  0A142  move.w   #$ff, d0
  0A146  moveq    #$0, d1
loc_0A148:
  0A148  move.l   d1, (a0)+
  0A14A  dbra     d0, loc_0A148
  0A14E  clr.w    $fc72.w
  0A152  sf.b     $fc40.w
  0A156  move.b   #$1, $fc41.w
  0A15C  move.l   #$11a, d0
  0A162  moveq    #$0, d1
  0A164  jsr      som_toca.l
  0A16A  bsr.w    letras_voando
  0A16E  movem.l  (a7)+, d0-d7/a0-a6
  0A172  clr.w    $fc68.w
  0A176  bra.w    loc_0A482
  0A17A  move.l   d1, -(a7)
  0A17C  move.l   #$115, d0
  0A182  moveq    #$0, d1
  0A184  jsr      som_toca.l
  0A18A  move.l   (a7)+, d1
  0A18C  move.w   #$844, $fc68.w
  0A192  sf.b     $fc40.w
  0A196  sf.b     $fc41.w
  0A19A  clr.l    $fc26.w
  0A19E  move.l   #$6000000, $fc1e.w
  0A1A6  bra.w    loc_0A48A
  0A1AA  movem.l  d0-d7/a0-a6, -(a7)
loc_0A1AE:
  0A1AE  move.w   #$0, d1
  0A1B2  jsr      espera_quadros.l
  0A1B8  btst.b   #$0, $fc54.w
  0A1BE  bne.b    loc_0A1AE
  0A1C0  lea.l    $100b20.l, a0
  0A1C6  lea.l    $a900.w, a1
  0A1CA  bsr.w    descomprime_tiles
  0A1CE  move.w   #$0, d1
  0A1D2  jsr      espera_quadros.l
  0A1D8  move.l   #$77e00002, $fc56.w
  0A1E0  move.l   #$94049310, $fc5a.w
  0A1E8  bset.b   #$0, $fc54.w
  0A1EE  move.w   #$0, d1
  0A1F2  jsr      espera_quadros.l
  0A1F8  sf.b     $fc40.w
  0A1FC  sf.b     $fc41.w
  0A200  move.w   #$ca8, $fc68.w
  0A206  move.l   #$10a, d0
  0A20C  moveq    #$0, d1
  0A20E  jsr      som_toca.l
  0A214  bsr.w    letras_voando
  0A218  movem.l  (a7)+, d0-d7/a0-a6
  0A21C  bra.w    loc_0A482
  0A220  move.l   d1, -(a7)
  0A222  move.l   #$448, d0
  0A228  moveq    #$0, d1
  0A22A  jsr      som_toca.l
  0A230  move.l   (a7)+, d1
  0A232  clr.l    $fc26.w
  0A236  move.l   #$4000000, $fc1e.w
  0A23E  move.l   #$ffa00000, $fc22.w
  0A246  move.l   #$ffa00000, $fc1a.w
  0A24E  bra.w    loc_0A492
  0A252  move.l   d1, -(a7)
  0A254  move.l   #$448, d0
  0A25A  moveq    #$0, d1
  0A25C  jsr      som_toca.l
  0A262  move.l   (a7)+, d1
  0A264  rts
  0A266  rts

rotina_0A268:
  0A268  bset.b   #$6, $fdf7.w
  0A26E  move.w   $fdf6.w, $c00004.l
  0A276  rts
  0A278  movem.l  d0-d7/a0-a6, -(a7)
  0A27C  sf.b     $fc40.w
  0A280  sf.b     $fc41.w
  0A284  move.l   #$112, d0
  0A28A  moveq    #$0, d1
  0A28C  jsr      som_toca.l
  0A292  bsr.b    rotina_0A268
  0A294  movem.l  (a7)+, d0-d7/a0-a6
  0A298  clr.w    $fc68.w
  0A29C  bra.w    loc_0A482
  0A2A0  movem.l  d0-d7/a0-a6, -(a7)
  0A2A4  clr.w    $fc72.w
  0A2A8  move.l   #$117, d0
  0A2AE  moveq    #$0, d1
  0A2B0  jsr      som_toca.l
  0A2B6  bsr.b    rotina_0A268
  0A2B8  movem.l  (a7)+, d0-d7/a0-a6
  0A2BC  clr.w    $fc68.w
  0A2C0  sf.b     $fc40.w
  0A2C4  sf.b     $fc41.w
  0A2C8  bra.w    loc_0A482
  0A2CC  movem.l  d0-d7/a0-a6, -(a7)
  0A2D0  lea.l    $e7b0.w, a0
  0A2D4  move.w   #$ff, d0
  0A2D8  moveq    #$0, d1
loc_0A2DA:
  0A2DA  move.l   d1, (a0)+
  0A2DC  dbra     d0, loc_0A2DA
  0A2E0  lea.l    $ebb0.w, a0
  0A2E4  move.w   #$13, d0
  0A2E8  moveq    #$0, d1
loc_0A2EA:
  0A2EA  move.l   d1, (a1)+
  0A2EC  dbra     d0, loc_0A2EA
  0A2F0  clr.w    $fc72.w
  0A2F4  clr.w    $fc66.w
  0A2F8  clr.l    $fc74.w
  0A2FC  st.b     $fc40.w
  0A300  st.b     $fc41.w
  0A304  move.l   #$116, d0
  0A30A  moveq    #$0, d1
  0A30C  jsr      som_toca.l
  0A312  bsr.w    rotina_0A268
  0A316  movem.l  (a7)+, d0-d7/a0-a6
  0A31A  clr.w    $fc68.w
  0A31E  bra.w    loc_0A482
  0A322  movem.l  d0-d7/a0-a6, -(a7)
  0A326  sf.b     $fc40.w
  0A32A  sf.b     $fc41.w
  0A32E  move.l   #$102, d0
  0A334  moveq    #$0, d1
  0A336  jsr      som_toca.l
  0A33C  bsr.w    rotina_0A268
  0A340  movem.l  (a7)+, d0-d7/a0-a6
  0A344  clr.w    $fc68.w
  0A348  bra.w    loc_0A482
  0A34C  movem.l  d0-d7/a0-a6, -(a7)
  0A350  lea.l    $e7b0.w, a0
  0A354  move.w   #$ff, d0
loc_0A358:
  0A358  move.l   #$0, (a0)+
  0A35E  dbra     d0, loc_0A358
  0A362  clr.w    $fc72.w
  0A366  move.w   #$ffff, $fc74.w
  0A36C  clr.w    $fc72.w
  0A370  sf.b     $fc40.w
  0A374  st.b     $fc41.w
  0A378  lea.l    $9800.w, a0
  0A37C  move.w   #$1ff, d0
loc_0A380:
  0A380  move.l   d2, (a0)+
  0A382  dbra     d0, loc_0A380
  0A386  move.l   #$106, d0
  0A38C  moveq    #$0, d1
  0A38E  jsr      som_toca.l
  0A394  bsr.w    rotina_0A268
  0A398  movem.l  (a7)+, d0-d7/a0-a6
  0A39C  move.w   #$200, $fc68.w
  0A3A2  bra.w    loc_0A482
  0A3A6  movem.l  d0-d7/a0-a6, -(a7)
  0A3AA  lea.l    $e7b0.w, a0
  0A3AE  move.w   #$ff, d0
  0A3B2  moveq    #$0, d1
loc_0A3B4:
  0A3B4  move.l   d1, (a0)+
  0A3B6  dbra     d0, loc_0A3B4
  0A3BA  sf.b     $fc40.w
  0A3BE  st.b     $fc41.w
  0A3C2  lea.l    $9800.w, a0
  0A3C6  move.w   #$1ff, d0
loc_0A3CA:
  0A3CA  move.l   d2, (a0)+
  0A3CC  dbra     d0, loc_0A3CA
  0A3D0  clr.w    $fc72.w
  0A3D4  move.w   #$ffff, $fc74.w
  0A3DA  move.l   #$10d, d0
  0A3E0  moveq    #$0, d1
  0A3E2  jsr      som_toca.l
  0A3E8  bsr.w    rotina_0A268
  0A3EC  movem.l  (a7)+, d0-d7/a0-a6
  0A3F0  move.w   #$a22, $fc68.w
  0A3F6  bra.w    loc_0A482
  0A3FA  movem.l  d0-d7/a0-a6, -(a7)
  0A3FE  lea.l    $e7b0.w, a0
  0A402  move.w   #$ff, d0
  0A406  moveq    #$0, d1
loc_0A408:
  0A408  move.l   d1, (a0)+
  0A40A  dbra     d0, loc_0A408
  0A40E  clr.w    $fc72.w
  0A412  sf.b     $fc40.w
  0A416  move.b   #$1, $fc41.w
  0A41C  move.l   #$11a, d0
  0A422  moveq    #$0, d1
  0A424  jsr      som_toca.l
  0A42A  bsr.w    rotina_0A268
  0A42E  movem.l  (a7)+, d0-d7/a0-a6
  0A432  clr.w    $fc68.w
  0A436  bra.w    loc_0A482
  0A43A  movem.l  d0-d7/a0-a6, -(a7)
  0A43E  sf.b     $fc40.w
  0A442  sf.b     $fc41.w
  0A446  move.l   #$10a, d0
  0A44C  moveq    #$0, d1
  0A44E  jsr      som_toca.l
  0A454  bsr.w    rotina_0A268
  0A458  movem.l  (a7)+, d0-d7/a0-a6
  0A45C  move.w   #$ca8, $fc68.w
  0A462  clr.l    $fc26.w
  0A466  move.l   #$4000000, $fc1e.w
  0A46E  move.l   #$ffa00000, $fc22.w
  0A476  move.l   #$ffa00000, $fc1a.w
  0A47E  bra.w    loc_0A492
loc_0A482:
  0A482  clr.l    $fc1e.w
  0A486  clr.l    $fc26.w
loc_0A48A:
  0A48A  clr.l    $fc1a.w
  0A48E  clr.l    $fc22.w
loc_0A492:
  0A492  cmpi.w   #$2, $fc18.w
  0A498  bne.b    loc_0A4A2
  0A49A  move.l   #$ffa00000, $fc22.w
loc_0A4A2:
  0A4A2  st.b     $fc3f.w
  0A4A6  sf.b     $fcfd.w
  0A4AA  move.w   $fc1a.w, $fc80.w
  0A4B0  move.w   $fc1e.w, $fc82.w
  0A4B6  move.w   $fc22.w, $fc84.w
  0A4BC  move.w   $fc26.w, $fc86.w
  0A4C2  clr.w    $fc4e.w
  0A4C6  clr.w    $fc64.w
  0A4CA  movem.l  d0-d7/a0-a6, -(a7)
  0A4CE  lea.l    $ef00.w, a2
  0A4D2  cmpi.w   #$34, $0(a2)
  0A4D8  bcc.b    loc_0A4DE
  0A4DA  bsr.w    rotina_07EF6
loc_0A4DE:
  0A4DE  lea.l    $f000.w, a2
  0A4E2  cmpi.w   #$34, $0(a2)
  0A4E8  bcc.b    loc_0A4EE
  0A4EA  bsr.w    rotina_07EF6
loc_0A4EE:
  0A4EE  jsr      rotina_0DD76.l
  0A4F4  movem.l  (a7)+, d0-d7/a0-a6
  0A4F8  sf.b     $fc3f.w
  0A4FC  cmpi.w   #$2, $fc18.w
  0A502  bne.b    loc_0A508
  0A504  bsr.w    rotina_105DE
loc_0A508:
  0A508  bsr.w    fade_entra
  0A50C  st.b     $fcfd.w
loc_0A510:
  0A510  move.w   #$0, d1
  0A514  jsr      espera_quadros.l
  0A51A  sf.b     d7
  0A51C  lea.l    $fc6e.w, a0
  0A520  lea.l    $ef00.w, a2
  0A524  sf.b     (a0)
  0A526  cmpi.w   #$48, $20(a2)
  0A52C  bge.b    loc_0A532
  0A52E  bsr.w    rotina_08496
loc_0A532:
  0A532  lea.l    $fc70.w, a0
  0A536  lea.l    $100(a2), a2
  0A53A  sf.b     (a0)
  0A53C  cmpi.w   #$38, $20(a2)
  0A542  bge.b    loc_0A548
  0A544  bsr.w    rotina_08496
loc_0A548:
  0A548  move.b   d7, -(a7)
  0A54A  bsr.w    rotina_08790
  0A54E  tst.b    (a7)+
  0A550  bne.b    loc_0A510
  0A552  move.w   #$1e, d7
loc_0A556:
  0A556  move.w   d7, -(a7)
  0A558  move.w   #$0, d1
  0A55C  jsr      espera_quadros.l
  0A562  bsr.w    camera
  0A566  bsr.w    rolagem_do_fundo
  0A56A  move.w   (a7)+, d7
  0A56C  dbra     d7, loc_0A556
  0A570  rts
  0A572  dc       0200 0004 0500 0008 1500 000c 2500 0010 3500 0014 4500 0018 5500 001c 6500 0020
  0A592  dc       7500 0024 8500 0028 9500 0000 87db 87dc 87dd 87de 879d 0000 0000 8f9d 879d 0000
  0A5B2  dc       0000 8f9d 879e 879c 879c 8f9e a7db a7dc a7dd a7de a79d 0000 0000 af9d a79d 0000
  0A5D2  dc       0000 af9d a79e a79c a79c af9e 000f 0000 0eee 0222 06ae 026a 0026 002e 0008 0eaa
  0A5F2  dc       0c66 0842 0aaa 0666 00ee 008e 0000 0000 0220 0440 0660 0680 06c0 0002 0006 004a
  0A612  dc       006c 04ae 0224 0246 0222 0244 0466 0000 002e 00ee 0040 00e2 0206 0e6e 0620 0ee4
  0A632  dc       0000 0240 0080 0602 0c24 006e 08ee 0000 0220 0440 0660 0680 06c0 0002 0624 0688
  0A652  dc       006c 04ae 0224 0246 0222 0244 0466 0000 002e 00ee 0040 00e2 0206 0e6e 0620 0ee4
  0A672  dc       0040 0260 00e0 0602 0c24 006e 08ee 0000 0220 0440 0660 0680 06c0 0002 0006 004a
  0A692  dc       006c 04ae 0224 0246 0222 0244 0466 0000 0200 0222 0622 0662 0484 04c8 08ee 0cee
  0A6B2  dc       0000 0022 004e 0008 000e 008e 0cee 0000 0002 0004 0006 0028 004a 008e 0000 04ce
  0A6D2  dc       0aee 0402 0622 0640 0460 06a0 06e6 0000 0002 0024 0026 0028 004a 006c 028e 04ee
  0A6F2  dc       0aee 0220 0442 0464 0486 04a6 0eee 0000 0200 0400 0620 0840 0862 0884 0202 0024
  0A712  dc       0246 0268 048a 0222 0442 0664 0aa8 0000 0200 0400 0420 0440 0460 0680 0000 0002
  0A732  dc       0024 0246 0268 02ae 08ee 0664 0aa8 0000 0000 0002 0024 0246 046a 0202 0424 0646
  0A752  dc       0a8a 004c 008e 0442 0664 00ce 0eee 0000 0000 0002 0004 0008 024e 0004 000a 004e
  0A772  dc       008e 0202 0422 0644 0866 00ce 0ecc 0000 0000 0002 0024 0246 0468 068a 08ac 0006
  0A792  dc       000a 004e 008e 0442 0664 00ce 0eee 0000 0000 0200 0422 0644 0866 0a88 0caa 0006
  0A7B2  dc       000a 004e 008e 0442 0664 00ce 0eee 0000 0000 008e 0002 0024 0246 0000 0202 0424
  0A7D2  dc       0646 004c 008e 0442 0664 00ce 0eee 0000 0000 086a 0222 0224 0446 0200 0422 0642
  0A7F2  dc       0866 044a 068c 0442 0664 06cc 0eaa 0000 000e 0000 02ae 0620 0840 0862 0884 0268
  0A812  dc       0246 0aa8 0084 0042 0020 0024 0eee 0000 008e 0008 0004 0000 0eee 00ce 0800 0c00
  0A832  dc       0e20 00ee 0600 0e60 0400 000e 0e40 0000 0000 0004 0acc 028c 0002 006a 0222 04ae
  0A852  dc       0026 0048 0624 0600 0462 0420 0444 0000 0000 000e 06ac 048a 0046 0024 04ae 0e00
  0A872  dc       0006 0a00 0400 00aa 0022 00ee 00ee 0000 000e 0000 02ce 0002 0006 0028 004a 0222
  0A892  dc       0444 008e 0888 00ee 0020 0024 0eee 0000 00ee 002a 0e80 00e0 0eee 000e 0800 0c00
  0A8B2  dc       0e20 00ee 0600 0e60 0400 000e 0e40 0000 0e20 0e60 006c 0ea2 0eee 0440 08a8 0884
  0A8D2  dc       0442 0020 0200 0000 0200 000e 0a00 0000 0ccc 0028 006c 0006 0eee 0440 08a8 0884
  0A8F2  dc       0442 0020 0000 0000 0200 0aaa 0e42 0000 0000 0020 0062 02a6 024a 0004 0026 068a
  0A912  dc       0468 0246 0224 0642 0ace 08ac 0002 0000 0000 0c40 0800 0e80 0eee 006c 00ae 0ec0
  0A932  dc       0000 0046 0488 0464 0020 000e 0e00 0000 0000 0220 0242 0264 0284 0066 0288 0422
  0A952  dc       0664 04a8 024e 022a 0406 08ee 0200 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0A972  dc       0000 0046 0488 0464 0020 0240 0000 0000 0000 0220 0242 0240 0262 0246 0266 0422
  0A992  dc       0664 0282 024e 022a 0406 0688 0200 000c 0000 08e8 0882 0eee 06ee 0488 0244 0200
  0A9B2  dc       0620 0400 0600 0840 0000 08ac 0888 0222 0004 08ce 0046 026a 048c 0422 0644 0866
  0A9D2  dc       0006 042a 0024 0246 026a 0000 0c66 0220 0000 0600 0400 0ea6 0842 0220 0442 0664
  0A9F2  dc       0006 0028 008e 002a 0e62 0eca 0eee 0000 0000 0222 0444 0442 0664 0886 0004 000a
  0AA12  dc       008e 0024 0046 046a 0466 0244 08aa 0000 0000 0222 0444 0466 0688 08cc 00a0 0442
  0AA32  dc       0008 002e 028c 0026 0248 026a 048c 0000 0000 0002 0024 0200 0222 0444 0466 0246
  0AA52  dc       0220 0440 0644 04c0 0006 008e 08aa 0000 0000 0222 0444 0466 0688 08cc 0200 0400
  0AA72  dc       0620 0640 0660 0026 0248 026a 048c 0000 0000 0000 0022 0242 0244 0e0e 0264 0468
  0AA92  dc       0688 0a22 0e22 0a42 0a62 0e82 0ec8 0000 0000 0020 0440 0802 0a22 0e42 0c64 0468
  0AAB2  dc       0688 0e0e 0e0e 0e0e 086a 0c68 0eee 0004 0000 0020 0022 0242 0244 0246 0466 0464
  0AAD2  dc       0222 0444 0aa8 0e0e 0268 04ac 0eee 0602 0602 0200 0440 0802 0622 0caa 0c64 0e86
  0AAF2  dc       0e48 0c06 0acc 006e 08aa 0aae 0602 0000 0ccc 0222 0000 0a88 0866 0644 0262 0240
  0AB12  dc       026c 0422 0048 0eee 0466 0244 0022 0000 0000 0022 0022 0244 0466 000c 0008 0004
  0AB32  dc       0888 0444 0222 0200 0024 0eee 0eee 0000 0ccc 0002 008c 0046 08aa 0688 0466 0244
  0AB52  dc       0022 0064 0024 040a 0206 0204 0000 0844 0a46 0a66 0a88 0a8a 068a 028a 026a 024a
  0AB72  dc       020a 0406 0020 0020 0000 0000 0000 0000 0ccc 0002 008c 0046 08aa 0688 0466 0244
  0AB92  dc       0022 0064 0024 040a 0206 0204 0000 0864 0a66 0a86 0aa8 0aaa 06aa 02aa 028a 026a
  0ABB2  dc       022a 0226 0022 0020 0000 0000 0000 0000 0ccc 0002 008c 0046 08aa 0688 0466 0244
  0ABD2  dc       0022 0064 0024 040a 0206 0204 0000 0a86 0c88 0ca8 0cca 0ccc 08cc 04cc 04ac 048c
  0ABF2  dc       044c 0448 0244 0042 0020 0000 0000 0000 0ccc 0002 008c 0046 08aa 0688 0466 0244
  0AC12  dc       0022 0064 0024 040a 0206 0204 0000 0ca8 0eaa 0eca 0eec 0eee 0aee 06ee 06ce 06ae
  0AC32  dc       066e 066a 0466 0264 0242 0020 0000 0000 0ccc 0002 008c 0046 08aa 0688 0466 0244
  0AC52  dc       0022 0064 0024 040a 0206 0204 0000 0000 0eaa 0eca 0eec 0eee 0aee 06ee 06ce 06ae
  0AC72  dc       066e 066a 0466 0264 0242 0020 0000 0000 0ccc 0002 026a 0046 0024 0688 0466 0244
  0AC92  dc       0022 0666 0444 0208 0206 02ce 008a 0000 0eca 0eea 0eec 0eee 0aee 06ee 04ce 02ae
  0ACB2  dc       048e 068c 0486 0284 0262 0020 0000
