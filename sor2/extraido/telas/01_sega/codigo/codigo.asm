; Logotipo SEGA e trava regional (modo 00)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x0574C-0x05A42 =====
modo_sega:
  0574C  bset.b   #$7, $fc02.w
  05752  beq.w    loc_0588A
  05756  bsr.w    rotina_0581A
  0575A  move.w   #$0, d1
  0575E  jsr      rotina_01A18.l
  05764  move.b   $fc09.w, d0
  05768  or.b     $fc0b.w, d0
  0576C  andi.b   #$a0, d0
  05770  bne.b    loc_0577A
  05772  subq.w   #$1, $fc04.w
  05776  beq.b    loc_0577A
  05778  rts
loc_0577A:
  0577A  bclr.b   #$6, $fdf7.w
  05780  move.w   $fdf6.w, $c00004.l
  05788  move.w   #$0, d1
  0578C  jsr      rotina_01A18.l
  05792  ori.w    #$700, sr
  05796  sf.b     $fc17.w
  0579A  jsr      rotina_0164C.l
  057A0  jsr      rotina_01C40.l
  057A6  btst.b   #$6, $a10001.l
  057AE  bne.b    loc_057BA
  057B0  btst.b   #$7, $a10001.l
  057B8  bne.b    loc_05806
loc_057BA:
  057BA  lea.l    $59a8(pc), a0
  057BE  jsr      escreve_texto.l
  057C4  lea.l    $59d2(pc), a0
  057C8  jsr      escreve_texto.l
  057CE  lea.l    $59f6(pc), a0
  057D2  jsr      escreve_texto.l
  057D8  lea.l    $5a20(pc), a0
  057DC  jsr      escreve_texto.l
  057E2  move.w   #$2, d1
  057E6  move.w   #$0, d6
  057EA  move.w   #$1f, d7
  057EE  lea.l    $a5e0.l, a6
  057F4  bsr.w    paleta_fade_para_preto
loc_057F8:
  057F8  move.w   #$0, d1
  057FC  jsr      rotina_01A18.l
  05802  bra.w    loc_057F8
loc_05806:
  05806  clr.w    $fc5e.w
  0580A  sf.b     $fc40.w
  0580E  sf.b     $fc41.w
  05812  move.w   #$24, $fc00.w
  05818  rts
rotina_0581A:
  0581A  st.b     $fc4b.w
  0581E  subq.b   #$1, $fc16.w
  05822  bpl.b    loc_05844
  05824  move.b   #$1, $fc16.w
  0582A  move.w   $fc06.w, d0
  0582E  bmi.b    loc_05844
  05830  subq.w   #$2, $fc06.w
  05834  lea.l    $584c(pc, d0.w), a0
  05838  lea.l    $ec04.w, a1
  0583C  moveq    #$a, d0
loc_0583E:
  0583E  move.w   (a0)+, (a1)+
  05840  dbra     d0, loc_0583E
loc_05844:
  05844  rts
  05846  dc       000c 0000 0eee 0ec0 0ea0 0e80 0e60 0e40 0e20 0e00 0c00 0a00 0800 0600 0800 0a00
  05866  dc       0c00 0e00 0e20 0e40 0e60 0e80 0ea0 0ec0 0ea0 0e80 0e60 0e40 0e20 0e00 0c00 0a00
  05886  dc       0800 0600
loc_0588A:
  0588A  move.w   #$0, d1
  0588E  jsr      rotina_01A18.l
  05894  bclr.b   #$6, $fdf7.w
  0589A  move.w   $fdf6.w, $c00004.l
  058A2  ori.w    #$700, sr
  058A6  sf.b     $fc17.w
  058AA  jsr      rotina_0164C.l
  058B0  lea.l    $c00004.l, a4
  058B6  lea.l    $5996(pc), a2
  058BA  moveq    #$8, d0
loc_058BC:
  058BC  move.w   (a2)+, (a4)
  058BE  dbra     d0, loc_058BC
  058C2  jsr      rotina_01666.l
  058C8  clr.w    $ec00.w
  058CC  lea.l    $5846.l, a6
  058D2  jsr      paleta_carrega_linha.l
  058D8  move.w   sr, -(a7)
  058DA  ori.w    #$700, sr
  058DE  move.w   #$100, $a11100.l
loc_058E6:
  058E6  btst.b   #$0, $a11100.l
  058EE  bne.b    loc_058E6
  058F0  lea.l    $c00004.l, a4
  058F6  move.w   $fdf6.w, d4
  058FA  bset.b   #$4, d4
  058FE  move.w   d4, (a4)
  05900  move.l   #$94039310, (a4)
  05906  move.l   #$96d29554, (a4)
  0590C  move.w   #$9701, (a4)
  05910  move.w   #$4020, (a4)
  05914  move.w   #$80, -(a7)
  05918  move.w   (a7)+, (a4)
  0591A  move.w   $fdf6.w, (a4)
  0591E  move.l   #$40200000, (a4)
  05924  move.w   $3a4a8.l, -$4(a4)
  0592C  move.w   #$0, $a11100.l
  05934  move.w   (a7)+, sr
  05936  moveq    #$b, d7
  05938  moveq    #$3, d6
  0593A  move.l   #$461c0003, d5
  05940  lea.l    $3aac8.l, a6
  05946  jsr      desenha_mapa_de_tiles.l
  0594C  move.l   #$46300003, $c00004.l
  05956  move.l   #$300031, $c00000.l
  05960  move.w   #$28, $fc06.w
  05966  move.w   #$12c, $fc04.w
  0596C  move.b   #$a, $fc16.w
  05972  moveq    #$0, d0
  05974  moveq    #$0, d1
  05976  jsr      som_toca.l
  0597C  move.w   #$0, d1
  05980  jsr      rotina_01A18.l
  05986  bset.b   #$6, $fdf7.w
  0598C  move.w   $fdf6.w, $c00004.l
  05994  rts
  05996  dc       8004 8134 8700 8b00 8c81 8f02 9001 9100 9200 4484 0003 5448 4953 2043 4152 5452
  059B6  dc       4944 4745 2048 4153 2042 4545 4e20 4445 5645 4c4f 5045 4420 464f 5200 4584 0003
  059D6  dc       5553 4520 494e 204e 4f52 5448 2041 4e44 2053 4f55 5448 2041 4d45 5249 4341 2e00
  059F6  dc       4684 0003 4954 2043 414e 4e4f 5420 4245 2055 5345 4420 5749 5448 2048 4152 4457
  05A16  dc       4152 4520 554e 4954 5300 4784 0003 464f 5220 5341 4c45 204f 5554 5349 4445 2054
  05A36  dc       4845 5345 2041 5245 4153 2e00
