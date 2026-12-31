; 01_transicao_de_telas: laco de modos, proxima cena, rotas
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; conferencia da ROM e laco principal  (0x00364 a 0x003FF)
; ======================================================================
  00364  movea.l  #$200, a0
  0036A  movea.l  #$1a4, a1
  00370  move.l   (a1), d0
  00372  moveq    #$0, d2
loc_00374:
  00374  add.w    (a0)+, d2
  00376  cmp.l    a0, d0
  00378  bcc.b    loc_00374
  0037A  movea.l  #$18e, a1
  00380  cmp.w    (a1), d2
  00382  bne.w    loc_003EC
loc_00386:
  00386  jsr      som_inicia.l
  0038C  jsr      rotina_01DCE(pc)
  00390  jsr      limpa_tela_toda(pc)
  00394  jsr      rotina_006D0(pc)
  00398  lea.l    $ff0000.l, a1
  0039E  moveq    #$0, d1
  003A0  move.w   #$13d, d7
loc_003A4:
  003A4  jsr      zera_128_bytes(pc)
  003A8  dbra     d7, loc_003A4
  003AC  lea.l    $ffa900.l, a1
  003B2  moveq    #$0, d1
  003B4  move.w   #$a9, d7
loc_003B8:
  003B8  jsr      zera_128_bytes(pc)
  003BC  dbra     d7, loc_003B8
  003C0  clr.b    $fb09.w
  003C4  clr.b    $ff1c.w
  003C8  clr.b    $ff88e3.l
  003CE  clr.w    $fb00.w
  003D2  clr.w    $fb06.w
  003D6  andi.w   #$f8ff, sr

laco_principal:
  003DA  move.w   $fb00.w, d0
  003DE  add.w    d0, d0
  003E0  movea.l  $400(pc, d0.w), a0
  003E4  jsr      (a0)
  003E6  jsr      espera_vblank(pc)
  003EA  bra.b    laco_principal
loc_003EC:
  003EC  move.l   #$c0000000, $c00004.l
  003F6  move.w   #$e, $c00000.l
  003FE  bra.b    loc_003EC

; ======================================================================
; tabela dos 38 modos  (0x00400 a 0x00497)
; ======================================================================

tabela_modos:
  00400  dc       0000 31f8 0000 3180 0001 3536 0001 3592 0001 3536 0001 3c32 0000 3346 0000 34d2
  00420  dc       0004 4fd0 0004 546e 0004 8030 0004 84f8 0001 4ac4 0001 4bee 0000 0760 0000 0914
  00440  dc       0000 3810 0000 3810 0004 56ba 0004 597c 0000 5580 0000 5558 0000 5cac 0000 5e96
  00460  dc       0000 3f2c 0000 4086 0000 180c 0000 1b8e 0004 a340 0004 a570 0004 a754 0004 a912
  00480  dc       0000 7a0a 0000 7ce2 0004 ae3c 0004 afc0 0004 b324 0004 b514

; ======================================================================
; espera o VBlank  (0x02202 a 0x02211)
; ======================================================================

espera_vblank:
  02202  st.b     $f501.w
  02206  andi.w   #$f8ff, sr
loc_0220A:
  0220A  tst.b    $f501.w
  0220E  bne.b    loc_0220A
  02210  rts

; ======================================================================
; modos 20 e 22: escolhe a proxima cena ou fase  (0x03810 a 0x0392D)
; ======================================================================

modo20_22_proxima_cena:
  03810  bclr.b   #$7, $fb09.w
  03816  bne.b    loc_0386C
  03818  move.w   $fb04.w, d0
  0381C  move.b   $384e(pc, d0.w), d1
  03820  cmp.b    $fb03.w, d1
  03824  bcc.b    loc_03856
  03826  move.w   #$2c, $fb00.w
  0382C  add.w    d0, d0
  0382E  move.w   $383e(pc, d0.w), $ff88ec.l
  03836  bset.b   #$7, $fb09.w
  0383C  rts
  0383E  dc       0000 0001 0002 0003 0004 0005 0006 0007 0101 0101 0606 0302
loc_03856:
  03856  cmpi.w   #$5, $fb04.w
  0385C  beq.b    loc_038D0
  0385E  cmpi.w   #$4, $fb04.w
  03864  beq.b    loc_038AE
  03866  addq.w   #$1, $fb02.w
  0386A  bra.b    loc_0389E
loc_0386C:
  0386C  addq.w   #$1, $fb04.w
  03870  cmpi.w   #$6, $fb04.w
  03876  bne.b    loc_03884
  03878  tst.b    $ff88f1.l
  0387E  bne.b    loc_03884
  03880  addq.w   #$1, $fb04.w
loc_03884:
  03884  clr.w    $fb02.w
  03888  cmpi.w   #$6, $fb04.w
  0388E  bcs.b    loc_03896
  03890  move.w   #$1, $fb02.w
loc_03896:
  03896  move.w   #$28, $fb00.w
  0389C  rts
loc_0389E:
  0389E  move.w   #$c, $fb00.w
  038A4  rts
loc_038A6:
  038A6  bset.b   #$7, $fb09.w
  038AC  rts
loc_038AE:
  038AE  moveq    #$0, d0
  038B0  move.b   $fb08.w, d0
  038B4  muls.w   #$6, d0
  038B8  lea.l    $3906(pc, d0.w), a1
  038BC  move.b   $fb03.w, d0
  038C0  cmpi.b   #$7, d0
  038C4  beq.b    loc_038A6
loc_038C6:
  038C6  cmp.b    (a1)+, d0
  038C8  bne.b    loc_038C6
  038CA  move.b   (a1), $fb03.w
  038CE  bra.b    loc_0389E
loc_038D0:
  038D0  cmpi.b   #$9, $ff88e3.l
  038D8  beq.b    loc_038FE
  038DA  bclr.b   #$0, $ff1c.w
  038E0  bne.b    loc_038F8
  038E2  bset.b   #$0, $ff1c.w
  038E8  moveq    #$0, d0
  038EA  move.b   $ff88e3.l, d0
  038F0  move.b   $3924(pc, d0.w), $fb03.w
  038F6  bra.b    loc_0389E
loc_038F8:
  038F8  clr.w    $fb02.w
  038FC  bra.b    loc_0389E
loc_038FE:
  038FE  move.w   #$7, $fb02.w
  03904  bra.b    loc_0389E

rotas_da_fase_5:
  03906  dc       0004 0306 0707 0004 0306 0707 0001 0203 0607 0002 0306 0707 0005 0306 0707 0001
  03926  dc       0506 0205 0406 0300

; ======================================================================
; saidas da cena: condicoes que mudam o caminho  (0x0392E a 0x03F2B)
; ======================================================================

confere_fim_da_cena:
  0392E  btst.b   #$0, $f505.w
  03934  beq.b    loc_03938
  03936  rts
loc_03938:
  03938  move.w   $fb04.w, d0
  0393C  add.w    d0, d0
  0393E  move.w   $3976(pc, d0.w), d0
  03942  lea.l    $3976(pc, d0.w), a1
  03946  move.w   $fb02.w, d0
  0394A  add.w    d0, d0
  0394C  move.w   (a1, d0.w), d0
  03950  beq.b    loc_03974
  03952  moveq    #$0, d7
  03954  cmpi.w   #$5a, $df00.w
  0395A  bcc.b    loc_03960
  0395C  bset.b   #$0, d7
loc_03960:
  03960  cmpi.w   #$5a, $e000.w
  03966  bcc.b    loc_0396C
  03968  bset.b   #$1, d7
loc_0396C:
  0396C  tst.b    d7
  0396E  beq.b    loc_03974
  03970  jmp      (a1, d0.w)
loc_03974:
  03974  rts

saidas_da_cena:
  03976  dc       0010 0010 0010 0010 002a 001a 0010 0010 0000 0000 0000 0000 0000 0020 00fc 00fc
  03996  dc       00fc 00fc 00fc 00fc 0000 019a 03b0 03b0 0408 0000 0408 0000 0000
loc_039B0:
  039B0  tst.b    $ff8823.l
  039B6  beq.b    loc_039BE
  039B8  tst.b    $f512.w
  039BC  beq.b    loc_039C0
loc_039BE:
  039BE  rts
loc_039C0:
  039C0  move.b   $ff8894.l, d0
  039C6  add.w    d0, d0
  039C8  move.w   $3a1e(pc, d0.w), d0
  039CC  lea.l    $3a1e(pc, d0.w), a1
  039D0  lea.l    $df00.w, a0
  039D4  move.b   $f704.w, d6
  039D8  bsr.b    rotina_039E2
  039DA  lea.l    $100(a0), a0
  039DE  move.b   $f708.w, d6

rotina_039E2:
  039E2  movea.l  a1, a2
  039E4  move.w   (a2)+, d7
  039E6  bmi.b    loc_03A1C
  039E8  cmpi.w   #$58, $0(a0)
  039EE  bcc.b    loc_03A1C
  039F0  cmpi.w   #$a8, $44(a0)
  039F6  bcc.b    loc_03A1C
  039F8  move.w   $40(a0), d0
  039FC  move.w   d0, d1
  039FE  subi.w   #$10, d0
  03A02  addi.w   #$10, d1
loc_03A06:
  03A06  cmp.w    (a2), d0
  03A08  bcc.b    loc_03A14
  03A0A  cmp.w    (a2), d1
  03A0C  bcs.b    loc_03A14
  03A0E  btst.b   #$0, d6
  03A12  bne.b    loc_03A52
loc_03A14:
  03A14  lea.l    $4(a2), a2
  03A18  dbra     d7, loc_03A06
loc_03A1C:
  03A1C  rts
  03A1E  dc       0008 0010 001e 000e 0000 0388 0009 ffff 0002 0250 0001 0350 0002 0450 0003 0004
  03A3E  dc       0210 0004 02c8 0005 03c8 0006 04c8 0007 05d0 0008
loc_03A52:
  03A52  moveq    #$1, d0
  03A54  jsr      som_toca.l
  03A5A  move.b   #$1, $f508.w
  03A60  st.b     $f512.w
  03A64  move.b   $3(a2), $ff88e3.l
  03A6C  move.b   #$1, $f50f.w
  03A72  move.w   #$ffc0, $ff886a.l
  03A7A  clr.l    $ff88cc.l
  03A80  clr.l    $ff88d0.l
  03A86  jmp      fade_da_fase_comeca.l
loc_03A8C:
  03A8C  tst.b    $ff8823.l
  03A92  beq.b    loc_03AC4
  03A94  tst.b    $f50f.w
  03A98  bne.w    loc_03B38
  03A9C  moveq    #$1, d0
  03A9E  jsr      som_toca.l
  03AA4  move.b   #$1, $f50f.w
  03AAA  move.w   #$ffc0, $ff886a.l
  03AB2  clr.l    $ff88cc.l
  03AB8  clr.l    $ff88d0.l
  03ABE  jmp      fade_da_fase_comeca.l
loc_03AC4:
  03AC4  cmpi.b   #$3, $ff88e3.l
  03ACC  beq.b    loc_03AD8
  03ACE  cmpi.b   #$7, $ff88e3.l
  03AD6  bne.b    loc_03B38
loc_03AD8:
  03AD8  subq.w   #$1, $f66a.w
  03ADC  beq.b    loc_03B2E
  03ADE  cmpi.w   #$384, $f66a.w
  03AE4  bcc.b    loc_03B38
  03AE6  lea.l    $eb80.w, a1
  03AEA  moveq    #$c, d7
loc_03AEC:
  03AEC  tst.w    $0(a1)
  03AF0  beq.b    loc_03B02
  03AF2  cmpi.w   #$6a, $c(a1)
  03AF8  bcs.b    loc_03B02
  03AFA  cmpi.w   #$82, $c(a1)
  03B00  ble.b    loc_03B38
loc_03B02:
  03B02  lea.l    $80(a1), a1
  03B06  dbra     d7, loc_03AEC
  03B0A  lea.l    $e700.w, a1
  03B0E  moveq    #$5, d7
loc_03B10:
  03B10  tst.w    $0(a1)
  03B14  beq.b    loc_03B26
  03B16  cmpi.w   #$4e, $c(a1)
  03B1C  bcs.b    loc_03B26
  03B1E  cmpi.w   #$64, $c(a1)
  03B24  ble.b    loc_03B38
loc_03B26:
  03B26  lea.l    $80(a1), a1
  03B2A  dbra     d7, loc_03B10
loc_03B2E:
  03B2E  move.b   #$ff, $f60d.w
  03B34  addq.b   #$1, $f551.w
loc_03B38:
  03B38  rts
loc_03B3A:
  03B3A  tst.b    $ff8823.l
  03B40  bne.b    loc_03B4A
  03B42  move.w   #$1a4, $f670.w
  03B48  rts
loc_03B4A:
  03B4A  move.w   #$2, $df5c.w
  03B50  move.w   #$2, $e05c.w
  03B56  move.b   $fb08.w, d0
  03B5A  bne.w    loc_03C52
  03B5E  bsr.w    rotina_03D14
  03B62  cmpi.b   #$3, d7
  03B66  bne.b    loc_03B76
  03B68  cmpi.w   #$b0, $44(a3)
  03B6E  bcs.b    loc_03B76
  03B70  st.b     $f508.w
  03B74  rts
loc_03B76:
  03B76  sf.b     $f508.w
  03B7A  moveq    #$1, d6
  03B7C  move.w   $40(a0), d0
  03B80  move.w   $44(a0), d1
  03B84  lea.l    $3c1a(pc), a1
  03B88  moveq    #$3, d5
loc_03B8A:
  03B8A  cmp.w    $0(a1), d0
  03B8E  bcs.b    loc_03C02
  03B90  cmp.w    $2(a1), d0
  03B94  bcc.b    loc_03C02
  03B96  cmp.w    $4(a1), d1
  03B9A  bcs.b    loc_03C02
  03B9C  cmp.w    $6(a1), d1
  03BA0  bcc.b    loc_03C02
  03BA2  btst.b   #$0, d7
  03BA6  beq.b    loc_03BB4
  03BA8  move.w   $dfb0.w, d4
  03BAC  andi.w   #$50, d4
  03BB0  bne.b    loc_03BBE
  03BB2  bra.b    loc_03C02
loc_03BB4:
  03BB4  move.w   $e0b0.w, d4
  03BB8  andi.w   #$50, d4
  03BBC  beq.b    loc_03C02
loc_03BBE:
  03BBE  movea.l  $a(a1), a2
  03BC2  tst.b    (a2)
  03BC4  bne.b    loc_03C18
  03BC6  move.b   #$1, (a2)
  03BCA  cmpi.b   #$1, d6
  03BCE  beq.b    loc_03BDC
  03BD0  bset.b   #$7, $5a(a0)
  03BD6  bset.b   #$7, $5a(a3)
loc_03BDC:
  03BDC  bset.b   #$2, $fc(a0)
  03BE2  bset.b   #$1, $fc(a0)
  03BE8  bset.b   #$1, $fc(a3)
  03BEE  clr.w    $c8(a0)
  03BF2  move.b   d6, $fb08.w
  03BF6  cmpi.b   #$2, d6
  03BFA  bne.b    loc_03C00
  03BFC  st.b     $f510.w
loc_03C00:
  03C00  rts
loc_03C02:
  03C02  addq.w   #$1, d6
  03C04  lea.l    $e(a1), a1
  03C08  dbra     d5, loc_03B8A
  03C0C  subq.w   #$1, $f670.w
  03C10  bne.b    loc_03C18
  03C12  bset.b   #$0, $e6(a0)
loc_03C18:
  03C18  rts
  03C1A  dc       0118 0140 0000 00a8 002f 00ff 882c 0168 0198 00a0 00b8 002f 00ff 882b 01a8 01e0
  03C3A  dc       00c0 00f0 002f 00ff 882a 0110 0160 00c8 00f0
loc_03C4C:
  03C4C  ori.b    #$ff, -$77d3(a0)
loc_03C52:
  03C52  move.b   #$1, $f508.w
  03C58  cmpi.b   #$1, d0
  03C5C  beq.w    loc_03CE4
  03C60  clr.b    $f508.w
  03C64  cmpi.b   #$4, d0
  03C68  beq.b    loc_03CA2
  03C6A  cmpi.b   #$3, d7
  03C6E  beq.b    loc_03C88
  03C70  lea.l    $df00.w, a0
  03C74  btst.b   #$0, d7
  03C78  bne.b    loc_03C7E
  03C7A  lea.l    $e000.w, a0
loc_03C7E:
  03C7E  cmpi.w   #$240, $40(a0)
  03C84  bcc.b    loc_03CDA
  03C86  rts
loc_03C88:
  03C88  cmpi.w   #$240, $df40.w
  03C8E  bcs.b    loc_03CD8
  03C90  sf.b     $df1e.w
  03C94  lea.l    $e000.w, a0
  03C98  cmpi.w   #$240, $40(a0)
  03C9E  bcc.b    loc_03CDA
  03CA0  rts
loc_03CA2:
  03CA2  cmpi.b   #$3, d7
  03CA6  beq.b    loc_03CC0
  03CA8  lea.l    $df00.w, a0
  03CAC  btst.b   #$0, d7
  03CB0  bne.b    loc_03CB6
  03CB2  lea.l    $e000.w, a0
loc_03CB6:
  03CB6  cmpi.w   #$200, $3c(a0)
  03CBC  bgt.b    loc_03CDA
  03CBE  rts
loc_03CC0:
  03CC0  cmpi.w   #$200, $df3c.w
  03CC6  blt.b    loc_03CD8
  03CC8  sf.b     $df1e.w
  03CCC  lea.l    $e000.w, a0
  03CD0  cmpi.w   #$100, $3c(a0)
  03CD6  bge.b    loc_03CDA
loc_03CD8:
  03CD8  rts
loc_03CDA:
  03CDA  move.b   #$1, $f508.w
  03CE0  sf.b     $1e(a0)
loc_03CE4:
  03CE4  tst.b    $f50f.w
  03CE8  bne.b    loc_03D12
  03CEA  moveq    #$1, d0
  03CEC  jsr      som_toca.l
  03CF2  move.b   #$1, $f50f.w
  03CF8  move.w   #$ffc0, $ff886a.l
  03D00  clr.l    $ff88cc.l
  03D06  clr.l    $ff88d0.l
  03D0C  jmp      fade_da_fase_comeca.l
loc_03D12:
  03D12  rts

rotina_03D14:
  03D14  sf.b     $df58.w
  03D18  sf.b     $e058.w
  03D1C  lea.l    $df00.w, a0
  03D20  lea.l    $e000.w, a3
  03D24  btst.b   #$0, d7
  03D28  bne.b    loc_03D34
  03D2A  lea.l    $e000.w, a0
  03D2E  lea.l    $df00.w, a3
  03D32  bra.b    loc_03D42
loc_03D34:
  03D34  cmpi.w   #$5a, $0(a3)
  03D3A  bcc.b    loc_03D42
  03D3C  bset.b   #$0, $fc(a3)
loc_03D42:
  03D42  move.w   #$2, $5c(a0)
  03D48  move.w   #$2, $5c(a3)
  03D4E  rts
  03D50  dc       4a39 00ff 8823 6602 4e75 61b8 08ab 0000 00fc 0828 0004 00fc 661a 08e8 0004 00fc
  03D70  dc       08eb 0004 00fc 08e8 0007 005a 08eb 0007
loc_03D80:
  03D80  ori.w    #$4e75, (a2)+
  03D84  cmpi.w   #$3, d7
  03D88  bne.b    loc_03D96
  03D8A  cmpi.w   #$240, $40(a3)
  03D90  bcs.b    loc_03DA6
  03D92  sf.b     $1e(a3)
loc_03D96:
  03D96  cmpi.w   #$240, $40(a0)
  03D9C  bcs.b    loc_03DA6
  03D9E  sf.b     $1e(a0)
  03DA2  bra.w    loc_03CE4
loc_03DA6:
  03DA6  rts
loc_03DA8:
  03DA8  tst.b    $ff8823.l
  03DAE  bne.b    loc_03DB2
  03DB0  rts
loc_03DB2:
  03DB2  bsr.w    rotina_03D14
  03DB6  bclr.b   #$0, $fc(a3)
  03DBC  btst.b   #$6, $fc(a0)
  03DC2  bne.b    loc_03E04
  03DC4  bset.b   #$6, $fc(a0)
  03DCA  bset.b   #$6, $fc(a3)
  03DD0  bset.b   #$7, $5a(a0)
  03DD6  bset.b   #$7, $5a(a3)
  03DDC  ori.w    #$2000, $a(a0)
  03DE2  ori.w    #$2000, $a(a3)
  03DE8  clr.b    $f50b.w
  03DEC  clr.b    $f50c.w
  03DF0  lea.l    $88e4(pc), a6
  03DF4  jsr      paleta_carrega.l
  03DFA  lea.l    $faa0.w, a1
  03DFE  moveq    #$0, d1
  03E00  jmp      rotina_020BC(pc)
loc_03E04:
  03E04  cmpi.w   #$3, d7
  03E08  bne.b    loc_03E12
  03E0A  btst.b   #$7, $fc(a3)
  03E10  beq.b    loc_03E38
loc_03E12:
  03E12  btst.b   #$7, $fc(a0)
  03E18  beq.b    loc_03E38
  03E1A  lea.l    $faa0.w, a1
  03E1E  lea.l    $fa20.w, a2
  03E22  moveq    #$2, d0
  03E24  jsr      rotina_2209C.l
  03E2A  bcc.b    loc_03E38
  03E2C  sf.b     $e(a0)
  03E30  sf.b     $e(a3)
  03E34  bra.w    loc_03CE4
loc_03E38:
  03E38  rts

rotina_03E3A:
  03E3A  btst.b   #$0, $f511.w
  03E40  beq.b    loc_03E84
  03E42  cmpi.w   #$40, $ff886a.l
  03E4A  bne.b    loc_03E84
  03E4C  bset.b   #$1, $f511.w
  03E52  bne.b    loc_03E6E
  03E54  lea.l    $88e4(pc), a6
  03E58  jsr      rotina_021C4(pc)
  03E5C  lea.l    $fa20.w, a1
  03E60  moveq    #$0, d1
  03E62  jsr      rotina_020BC(pc)
  03E66  clr.b    $f50b.w
  03E6A  clr.b    $f50c.w
loc_03E6E:
  03E6E  lea.l    $faa0.w, a1
  03E72  lea.l    $fa20.w, a2
  03E76  moveq    #$4, d0
  03E78  jsr      rotina_2209C.l
  03E7E  bcc.b    loc_03E84
  03E80  sf.b     $f511.w
loc_03E84:
  03E84  rts

rotina_03E86:
  03E86  cmpi.l   #$5, $fb02.w
  03E8E  bne.b    loc_03EA2
  03E90  tst.b    $ff88e0.l
  03E96  bne.b    loc_03EA2
  03E98  cmpi.b   #$1, $ff8894.l
  03EA0  beq.b    loc_03EA8
loc_03EA2:
  03EA2  andi.b   #$fe, ccr
  03EA6  rts
loc_03EA8:
  03EA8  tst.w    $0(a0)
  03EAC  beq.b    loc_03F26
  03EAE  addi.w   #$420, d1
  03EB2  cmp.w    d0, d1
  03EB4  bcc.b    loc_03F26
  03EB6  move.w   d1, d2
  03EB8  addi.w   #$30, d1
  03EBC  cmp.w    d0, d1
  03EBE  bcs.b    loc_03F1A
  03EC0  tst.w    $5c(a0)
  03EC4  bne.b    loc_03F1A
  03EC6  btst.b   #$7, $58(a0)
  03ECC  beq.b    loc_03F1A
  03ECE  bset.b   #$2, $58(a0)
  03ED4  bset.b   #$6, $58(a0)
  03EDA  move.w   #$4, $36(a0)
  03EE0  move.w   a0, $60(a0)
  03EE4  bset.b   #$0, $58(a0)
  03EEA  cmpa.w   #$e700, a0
  03EEE  bcc.b    loc_03F10
  03EF0  andi.w   #$1, $e(a0)
  03EF6  ori.w    #$14, $e(a0)
  03EFC  cmpi.w   #$e, $c(a0)
  03F02  bcc.b    loc_03F16
  03F04  andi.w   #$1, $e(a0)
  03F0A  ori.w    #$1a, $e(a0)
loc_03F10:
  03F10  move.b   #$1, $cb(a0)
loc_03F16:
  03F16  moveq    #$0, d0
  03F18  bra.b    loc_03F1C
loc_03F1A:
  03F1A  moveq    #$1, d0
loc_03F1C:
  03F1C  bset.b   #$2, d5
  03F20  ori.b    #$1, ccr
  03F24  rts
loc_03F26:
  03F26  andi.b   #$fe, ccr
  03F2A  rts
