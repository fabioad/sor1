; 05_telas_sega_titulo_demo_ranking: SEGA e trava regional, titulo, demonstracao, ranking
; ROM 0x0574C a 0x06709
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


modo_sega:
  0574C  bset.b   #$7, $fc02.w
  05752  beq.w    loc_0588A
  05756  bsr.w    rotina_0581A
  0575A  move.w   #$0, d1
  0575E  jsr      espera_quadros.l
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
  0578C  jsr      espera_quadros.l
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
  057FC  jsr      espera_quadros.l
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
  0588E  jsr      espera_quadros.l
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
  05980  jsr      espera_quadros.l
  05986  bset.b   #$6, $fdf7.w
  0598C  move.w   $fdf6.w, $c00004.l
  05994  rts
  05996  dc       8004 8134 8700 8b00 8c81 8f02 9001 9100 9200 4484 0003 5448 4953 2043 4152 5452
  059B6  dc       4944 4745 2048 4153 2042 4545 4e20 4445 5645 4c4f 5045 4420 464f 5200 4584 0003
  059D6  dc       5553 4520 494e 204e 4f52 5448 2041 4e44 2053 4f55 5448 2041 4d45 5249 4341 2e00
  059F6  dc       4684 0003 4954 2043 414e 4e4f 5420 4245 2055 5345 4420 5749 5448 2048 4152 4457
  05A16  dc       4152 4520 554e 4954 5300 4784 0003 464f 5220 5341 4c45 204f 5554 5349 4445 2054
  05A36  dc       4845 5345 2041 5245 4153 2e00

modo_titulo:
  05A42  bset.b   #$7, $fc02.w
  05A48  beq.w    loc_05BD0
  05A4C  move.w   #$0, d1
  05A50  jsr      espera_quadros.l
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
  05BE2  jsr      espera_quadros.l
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

modo_demonstracao:
  05DB4  bset.b   #$7, $fc02.w
  05DBA  beq.w    loc_05E74
  05DBE  addq.w   #$1, $fc2a.w
  05DC2  move.w   #$0, d1
  05DC6  jsr      espera_quadros.l
  05DCC  btst.b   #$7, $fc09.w
  05DD2  bne.w    loc_05E68
  05DD6  btst.b   #$7, $fc0b.w
  05DDC  bne.w    loc_05E68
  05DE0  bsr.w    rotina_076EE
  05DE4  lea.l    $f000.w, a1
  05DE8  lea.l    $ef00.w, a2
  05DEC  move.w   $fc6e.w, d7
  05DF0  bsr.w    laco_do_jogador
  05DF4  bsr.w    barra_de_energia_do_jogador
  05DF8  lea.l    $ef00.w, a1
  05DFC  lea.l    $f000.w, a2
  05E00  move.w   $fc70.w, d7
  05E04  bsr.w    laco_do_jogador
  05E08  bsr.w    barra_de_energia_do_jogador
  05E0C  bsr.w    fase_e_inimigos
  05E10  bsr.w    barra_de_energia_do_inimigo
  05E14  jsr      laco_dos_objetos.l
  05E1A  bsr.w    camera
  05E1E  bsr.w    rolagem_do_fundo
  05E22  bsr.w    treme_a_tela
  05E26  bsr.w    seta_go
  05E2A  cmpi.w   #$36, $ef00.w
  05E30  bcs.b    loc_05E3C
  05E32  cmpi.w   #$36, $f000.w
  05E38  bcs.b    loc_05E3C
  05E3A  rts
loc_05E3C:
  05E3C  tst.b    $fc3e.w
  05E40  bne.b    loc_05E66
  05E42  tst.w    $fc3c.w
  05E46  beq.w    time_over
  05E4A  lea.l    $fc3e.w, a0
  05E4E  lea.l    $5e66(pc), a1
  05E52  move.w   #$4, ccr
  05E56  sbcd     -(a1), -(a0), #$8109
  05E5A  tst.b    $fc3d.w
  05E5E  bne.b    loc_05E66
  05E60  bra.w    rotina_01CA6
  05E64  dc       0001
loc_05E66:
  05E66  rts
loc_05E68:
  05E68  move.w   #$4, $fc00.w
  05E6E  sf.b     $fd10.w
  05E72  rts
loc_05E74:
  05E74  move.w   #$0, d1
  05E78  jsr      espera_quadros.l
  05E7E  bclr.b   #$6, $fdf7.w
  05E84  move.w   $fdf6.w, $c00004.l
  05E8C  ori.w    #$700, sr
  05E90  st.b     $fc17.w
  05E94  sf.b     $fc4a.w
  05E98  sf.b     $fc4c.w
  05E9C  sf.b     $fc4d.w
  05EA0  sf.b     $fcfd.w
  05EA4  sf.b     $fcfe.w
  05EA8  sf.b     $fcc9.w
  05EAC  move.w   #$9900, $fc3c.w
  05EB2  sf.b     $fc3e.w
  05EB6  jsr      demo_toca.l
  05EBC  jsr      rotina_0164C.l
  05EC2  lea.l    $1bbe80.l, a0
  05EC8  move.l   #$5c000003, d0
  05ECE  jsr      descomprime_e_envia_vram.l
  05ED4  move.w   #$9205, $c00004.l
  05EDC  jsr      rotina_01C40.l
  05EE2  move.w   sr, -(a7)
  05EE4  ori.w    #$700, sr
  05EE8  move.w   #$100, $a11100.l
loc_05EF0:
  05EF0  btst.b   #$0, $a11100.l
  05EF8  bne.b    loc_05EF0
  05EFA  lea.l    $c00004.l, a4
  05F00  move.w   $fdf6.w, d4
  05F04  bset.b   #$4, d4
  05F08  move.w   d4, (a4)
  05F0A  move.l   #$940093c0, (a4)
  05F10  move.l   #$96b09554, (a4)
  05F16  move.w   #$9701, (a4)
  05F1A  move.w   #$5680, (a4)
  05F1E  move.w   #$83, -(a7)
  05F22  move.w   (a7)+, (a4)
  05F24  move.w   $fdf6.w, (a4)
  05F28  move.l   #$56800003, (a4)
  05F2E  move.w   $360a8.l, -$4(a4)
  05F36  move.w   #$0, $a11100.l
  05F3E  move.w   (a7)+, sr
  05F40  move.w   sr, -(a7)
  05F42  ori.w    #$700, sr
  05F46  move.w   #$100, $a11100.l
loc_05F4E:
  05F4E  btst.b   #$0, $a11100.l
  05F56  bne.b    loc_05F4E
  05F58  lea.l    $c00004.l, a4
  05F5E  move.w   $fdf6.w, d4
  05F62  bset.b   #$4, d4
  05F66  move.w   d4, (a4)
  05F68  move.l   #$940093c0, (a4)
  05F6E  move.l   #$96b29524, (a4)
  05F74  move.w   #$9701, (a4)
  05F78  move.w   #$5280, (a4)
  05F7C  move.w   #$83, -(a7)
  05F80  move.w   (a7)+, (a4)
  05F82  move.w   $fdf6.w, (a4)
  05F86  move.l   #$52800003, (a4)
  05F8C  move.w   $36448.l, -$4(a4)
  05F94  move.w   #$0, $a11100.l
  05F9C  move.w   (a7)+, sr
  05F9E  move.w   sr, -(a7)
  05FA0  ori.w    #$700, sr
  05FA4  move.w   #$100, $a11100.l
loc_05FAC:
  05FAC  btst.b   #$0, $a11100.l
  05FB4  bne.b    loc_05FAC
  05FB6  lea.l    $c00004.l, a4
  05FBC  move.w   $fdf6.w, d4
  05FC0  bset.b   #$4, d4
  05FC4  move.w   d4, (a4)
  05FC6  move.l   #$94019310, (a4)
  05FCC  move.l   #$96b19514, (a4)
  05FD2  move.w   #$9701, (a4)
  05FD6  move.w   #$7be0, (a4)
  05FDA  move.w   #$83, -(a7)
  05FDE  move.w   (a7)+, (a4)
  05FE0  move.w   $fdf6.w, (a4)
  05FE4  move.l   #$7be00003, (a4)
  05FEA  move.w   $36228.l, -$4(a4)
  05FF2  move.w   #$0, $a11100.l
  05FFA  move.w   (a7)+, sr
  05FFC  move.w   sr, -(a7)
  05FFE  ori.w    #$700, sr
  06002  move.w   #$100, $a11100.l
loc_0600A:
  0600A  btst.b   #$0, $a11100.l
  06012  bne.b    loc_0600A
  06014  lea.l    $c00004.l, a4
  0601A  move.w   $fdf6.w, d4
  0601E  bset.b   #$4, d4
  06022  move.w   d4, (a4)
  06024  move.l   #$940193f0, (a4)
  0602A  move.l   #$96b295e4, (a4)
  06030  move.w   #$9701, (a4)
  06034  move.w   #$7400, (a4)
  06038  move.w   #$82, -(a7)
  0603C  move.w   (a7)+, (a4)
  0603E  move.w   $fdf6.w, (a4)
  06042  move.l   #$74000002, (a4)
  06048  move.w   $365c8.l, -$4(a4)
  06050  move.w   #$0, $a11100.l
  06058  move.w   (a7)+, sr
  0605A  move.l   #$50000003, $c00004.l
  06064  lea.l    $c00000.l, a5
  0606A  move.w   #$13f, d2
  0606E  move.w   #$780, d0
loc_06072:
  06072  move.w   d0, (a5)
  06074  dbra     d2, loc_06072
  06078  lea.l    $a59e.l, a6
  0607E  move.l   #$50a40003, d5
  06084  moveq    #$3, d7
  06086  moveq    #$3, d6
  06088  jsr      desenha_mapa_de_tiles.l
  0608E  bsr.w    rotina_01CA6
  06092  move.w   $fd28.w, d0
  06096  lea.l    $60b6(pc, d0.w), a0
  0609A  move.w   #$2, $ef82.w
  060A0  move.w   (a0)+, $f082.w
  060A4  move.w   (a0), $fc42.w
  060A8  lea.l    $60d6(pc, d0.w), a0
  060AC  move.w   (a0)+, $ef0c.w
  060B0  move.w   (a0), $f00c.w
  060B4  bra.b    loc_060F6
  060B6  dc       ffff 0000 0002 0000 0002 0002 ffff 0004 0002 0006 0002 0008 0002 000a ffff 000c
  060D6  dc       0002 0000 0000 0004 0006 0002 0004 0000 0000 0002 0006 0004 0000 0006 0000 0000
loc_060F6:
  060F6  lea.l    $ef00.w, a2
  060FA  move.l   #$99999900, $b0(a2)
  06102  clr.w    $4c(a2)
  06106  move.w   #$180, $a(a2)
  0610C  move.w   #$78, $50(a2)
  06112  move.l   #$50880003, $74(a2)
  0611A  move.w   #$87f0, $84(a2)
  06120  move.l   #$7e000003, $c00004.l
  0612A  bsr.w    rotina_06214
  0612E  bsr.w    rotina_07E9C
  06132  lea.l    $100(a2), a2
  06136  move.l   #$99999900, $b0(a2)
  0613E  clr.w    $4c(a2)
  06142  move.w   #$1d0, $a(a2)
  06148  move.w   #$78, $50(a2)
  0614E  move.l   #$50b20003, $74(a2)
  06156  move.w   #$87f4, $84(a2)
  0615C  move.l   #$7e800003, $c00004.l
  06166  bsr.w    rotina_06214
  0616A  bsr.w    rotina_07E9C
  0616E  lea.l    $f100.w, a0
  06172  move.w   #$2bf, d0
loc_06176:
  06176  clr.l    (a0)+
  06178  dbra     d0, loc_06176
  0617C  bsr.w    rotina_0DD12
  06180  lea.l    $fa40.w, a0
  06184  move.w   #$5a0, $a(a0)
  0618A  move.w   #$9c, $c(a0)
  06190  clr.w    $e(a0)
  06194  move.w   #$ffff, $10(a0)
  0619A  move.w   #$100, $2(a0)
  061A0  move.w   #$50, $6(a0)
  061A6  sf.b     $1e(a0)
  061AA  move.w   #$7, d5
  061AE  clr.w    d6
  061B0  move.w   #$1f, d7
  061B4  lea.l    $a5e0.l, a6
  061BA  bsr.w    paleta_fade_linha
  061BE  move.w   #$4, $fc6a.w
  061C4  clr.w    $fc44.w
  061C8  bsr.w    carrega_cena
  061CC  clr.w    $fc06.w
  061D0  move.b   #$8, $fc16.w
  061D6  st.b     $fd10.w
  061DA  sf.b     $fc11.w
  061DE  lea.l    $11e6(pc), a0
  061E2  move.w   $fd28.w, d0
  061E6  movea.l  (a0, d0.w), a0
  061EA  move.b   (a0)+, $fd20.w
  061EE  move.b   (a0), $fd21.w
  061F2  move.w   #$2, $fd22.w
  061F8  lea.l    $1206(pc), a0
  061FC  move.w   $fd28.w, d0
  06200  movea.l  (a0, d0.w), a0
  06204  move.b   (a0)+, $fd24.w
  06208  move.b   (a0), $fd25.w
  0620C  move.w   #$2, $fd26.w
  06212  rts

rotina_06214:
  06214  move.w   $c(a2), d0
  06218  add.w    d0, d0
  0621A  lea.l    $6d22.l, a6
  06220  movea.l  (a6, d0.w), a6
  06224  lea.l    $c00000.l, a0
  0622A  move.w   #$3f, d0
loc_0622E:
  0622E  move.w   (a6)+, (a0)
  06230  dbra     d0, loc_0622E
  06234  lea.l    $73b2(pc), a1
  06238  lea.l    $78(a2), a0
  0623C  move.w   $c(a2), d0
  06240  add.w    d0, d0
  06242  move.w   d0, d1
  06244  add.w    d0, d0
  06246  btst.b   #$7, $a10001.l
  0624E  bne.b    loc_0625A
  06250  cmpi.w   #$18, d0
  06254  bne.b    loc_0625A
  06256  adda.w   #$8, a1
loc_0625A:
  0625A  move.l   (a1, d0.w), (a0)+
  0625E  move.l   $4(a1, d0.w), (a0)
  06262  rts

modo_ranking:
  06264  bset.b   #$7, $fc02.w
  0626A  beq.w    loc_062B8
  0626E  move.w   #$0, d1
  06272  jsr      espera_quadros.l
  06278  move.b   $fc09.w, d0
  0627C  or.b     $fc0b.w, d0
  06280  move.b   $fc08.w, d1
  06284  or.b     $fc0a.w, d1
  06288  btst.b   #$6, d0
  0628C  beq.b    loc_06296
  0628E  not.b    $fca0.w
  06292  bra.w    rotina_06360
loc_06296:
  06296  btst.b   #$4, d1
  0629A  bne.b    loc_062B6
  0629C  btst.b   #$7, d0
  062A0  beq.b    loc_062AA
  062A2  move.w   #$4, $fc00.w
  062A8  rts
loc_062AA:
  062AA  subq.w   #$1, $fc04.w
  062AE  bne.b    loc_062B6
  062B0  move.w   #$0, $fc00.w
loc_062B6:
  062B6  rts
loc_062B8:
  062B8  bclr.b   #$6, $fdf7.w
  062BE  move.w   $fdf6.w, $c00004.l
  062C6  move.w   #$0, d1
  062CA  jsr      espera_quadros.l
  062D0  moveq    #$1, d0
  062D2  moveq    #$0, d1
  062D4  jsr      som_toca.l
  062DA  ori.w    #$700, sr
  062DE  sf.b     $fc17.w
  062E2  jsr      rotina_0164C.l
  062E8  jsr      rotina_01C40.l
  062EE  move.w   #$0, d1
  062F2  jsr      espera_quadros.l
  062F8  lea.l    $6578(pc), a0
  062FC  jsr      escreve_texto.l
  06302  lea.l    $6590(pc), a0
  06306  jsr      escreve_texto.l
  0630C  lea.l    $ef00.w, a0
  06310  move.w   #$33f, d0
loc_06314:
  06314  clr.l    (a0)+
  06316  dbra     d0, loc_06314
  0631A  sf.b     $fca0.w
  0631E  bsr.w    rotina_06360
  06322  move.w   #$0, d1
  06326  jsr      espera_quadros.l
  0632C  bset.b   #$6, $fdf7.w
  06332  move.w   $fdf6.w, $c00004.l
  0633A  move.l   #$10b, d0
  06340  moveq    #$0, d1
  06342  jsr      som_toca.l
  06348  move.w   #$4, d1
  0634C  move.w   #$0, d6
  06350  move.w   #$3f, d7
  06354  lea.l    $668a.l, a6
  0635A  jmp      paleta_fade_para_preto.l

rotina_06360:
  06360  move.w   sr, -(a7)
  06362  ori.w    #$700, sr
  06366  move.w   #$278, $fc04.w
  0636C  tst.b    $fca0.w
  06370  bne.b    loc_0637E
  06372  lea.l    $65a8(pc), a0
  06376  jsr      escreve_texto.l
  0637C  bra.b    loc_06388
loc_0637E:
  0637E  lea.l    $65d0(pc), a0
  06382  jsr      escreve_texto.l
loc_06388:
  06388  lea.l    $666a.l, a3
  0638E  btst.b   #$7, $a10001.l
  06396  bne.b    loc_0639E
  06398  lea.l    $664a.l, a3
loc_0639E:
  0639E  lea.l    $65f8(pc), a0
  063A2  lea.l    $fd30.w, a5
  063A6  move.w   #$0, d6
  063AA  move.w   #$9, d7
loc_063AE:
  063AE  lea.l    (a5, d6.w), a2
  063B2  jsr      escreve_texto.l
  063B8  move.w   #$20, d0
  063BC  add.w    $fc12.w, d0
  063C0  move.w   d0, (a1)
  063C2  bsr.w    rotina_06520
  063C6  move.w   #$20, d0
  063CA  add.w    $fc12.w, d0
  063CE  move.w   d0, (a1)
  063D0  move.w   d0, (a1)
  063D2  move.b   (a2)+, d0
  063D4  asr.b    #$1, d0
  063D6  addi.b   #$31, d0
  063DA  andi.w   #$ff, d0
  063DE  cmpi.w   #$39, d0
  063E2  bne.b    loc_063E8
  063E4  move.w   #$3a, d0
loc_063E8:
  063E8  add.w    $fc12.w, d0
  063EC  move.w   d0, (a1)
  063EE  move.w   #$20, d0
  063F2  add.w    $fc12.w, d0
  063F6  move.w   d0, (a1)
  063F8  move.w   d0, (a1)
  063FA  move.b   (a2)+, d0
  063FC  asl.b    #$2, d0
  063FE  andi.w   #$ff, d0
  06402  lea.l    (a3, d0.w), a4
  06406  move.w   #$5, d1
loc_0640A:
  0640A  move.b   (a4)+, d0
  0640C  andi.w   #$ff, d0
  06410  add.w    $fc12.w, d0
  06414  move.w   d0, (a1)
  06416  dbra     d1, loc_0640A
  0641A  move.w   #$2, d1
loc_0641E:
  0641E  move.b   (a2)+, d0
  06420  andi.w   #$ff, d0
  06424  add.w    $fc12.w, d0
  06428  move.w   d0, (a1)
  0642A  dbra     d1, loc_0641E
  0642E  move.w   #$20, d0
  06432  add.w    $fc12.w, d0
  06436  move.w   d0, (a1)
  06438  move.w   d0, (a1)
  0643A  tst.b    $fca0.w
  0643E  bne.w    loc_064CE
  06442  move.b   (a2), d0
  06444  asl.b    #$3, d0
  06446  andi.w   #$ff, d0
  0644A  lea.l    $646e(pc, d0.w), a4
  0644E  move.w   #$8, d1
loc_06452:
  06452  move.b   (a4)+, d0
  06454  andi.w   #$ff, d0
  06458  add.w    $fc12.w, d0
  0645C  move.w   d0, (a1)
  0645E  dbra     d1, loc_06452
  06462  addi.w   #$10, d6
  06466  dbra     d7, loc_063AE
  0646A  move.w   (a7)+, sr
  0646C  rts
  0646E  dc       5645 5259 2045 4153 5920 2020 2020 2000 2020 4541 5359 2020 2020 2020 2020 2000
  0648E  dc       204e 4f52 4d41 4c20 2020 2020 2020 2000 2020 4841 5244 2020 2020 2020 2020 2000
  064AE  dc       2048 4152 4445 5354 2020 2020 2020 2000 2020 4d41 4e49 4120 2020 2020 2020 2000
loc_064CE:
  064CE  move.w   d0, (a1)
  064D0  move.l   a0, -(a7)
  064D2  clr.l    $fc94.w
  064D6  move.w   $2(a2), d1
  064DA  subq.w   #$1, d1
  064DC  bmi.b    loc_064FA
loc_064DE:
  064DE  move.w   #$4, ccr
  064E2  move.w   #$2, d0
  064E6  lea.l    $fc97.w, a0
  064EA  lea.l    $651f.l, a4
loc_064F0:
  064F0  abcd.b   -(a4), -(a0)
  064F2  dbra     d0, loc_064F0
  064F6  dbra     d1, loc_064DE
loc_064FA:
  064FA  lea.l    $fc94.w, a0
  064FE  bsr.w    rotina_08F36
  06502  move.w   #$20, d0
  06506  add.w    $fc12.w, d0
  0650A  move.w   d0, (a1)
  0650C  move.w   d0, (a1)
  0650E  movea.l  (a7)+, a0
  06510  addi.w   #$10, d6
  06514  dbra     d7, loc_063AE
  06518  move.w   (a7)+, sr
  0651A  rts
  0651C  dc       0000 0100

rotina_06520:
  06520  move.w   #$2, d1
loc_06524:
  06524  clr.w    d0
  06526  move.b   (a2), d0
  06528  lsr.b    #$4, d0
  0652A  bne.b    loc_06558
  0652C  move.b   #$20, d0
  06530  add.w    $fc12.w, d0
  06534  move.w   d0, (a1)
  06536  move.b   (a2)+, d0
  06538  andi.w   #$f, d0
  0653C  bne.b    loc_06568
  0653E  tst.w    d1
  06540  beq.b    loc_06568
  06542  move.b   #$20, d0
  06546  add.w    $fc12.w, d0
  0654A  move.w   d0, (a1)
  0654C  dbra     d1, loc_06524
  06550  rts
loc_06552:
  06552  clr.w    d0
  06554  move.b   (a2), d0
  06556  lsr.b    #$4, d0
loc_06558:
  06558  addi.b   #$30, d0
  0655C  add.w    $fc12.w, d0
  06560  move.w   d0, (a1)
  06562  move.b   (a2)+, d0
  06564  andi.w   #$f, d0
loc_06568:
  06568  addi.b   #$30, d0
  0656C  add.w    $fc12.w, d0
  06570  move.w   d0, (a1)
  06572  dbra     d1, loc_06552
  06576  rts
  06578  dc       6114 0003 5448 4520 4245 5354 2031 3020 504c 4159 4552 5300 6194 0003 2a2a 2a2a
  06598  dc       2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a2a 2a00 6286 0003 5241 4e4b 2020 5343 4f52 4520
  065B8  dc       5244 2020 2020 204e 414d 4520 2020 2020 204c 4556 454c 0000 6286 0003 5241 4e4b
  065D8  dc       2020 5343 4f52 4520 5244 2020 2020 204e 414d 4520 2020 2020 2020 4b2e 4f2e 0000
  065F8  dc       6388 0003 3153 5400 6488 0003 324e 4400 6588 0003 3352 4400 6688 0003 3454 4800
  06618  dc       6788 0003 3554 4800 6888 0003 3654 4800 6988 0003 3754 4800 6a88 0003 3854 4800
  06638  dc       6b88 0003 3954 4800 6c86 0003 3130 5448 0000 2020 4d41 582d 0000 2041 5845 4c2d
  06658  dc       0000 424c 415a 452d 0000 5341 4d4d 592d 0000 2020 4d41 582d 0000 2041 5845 4c2d
  06678  dc       0000 424c 415a 452d 0000 534b 4154 452d 0000 0000 0eee 0222 06ae 026a 0026 002e
  06698  dc       0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000 0000 0777 0111 0357 0135 0013 0017
  066B8  dc       0004 0755 0633 0421 0555 0333 0077 0047 0000 0000 0000 0000 0000 0000 0000 0000
  066D8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  066F8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000
