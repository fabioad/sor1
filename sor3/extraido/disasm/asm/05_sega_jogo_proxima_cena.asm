; 05_sega_jogo_proxima_cena: SEGA, montagem da fase, laco do jogo, proxima cena, battle, fila de sons
; ROM 0x03180 a 0x045FF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


modo02_sega_laco:
  03180  moveq    #$0, d0
  03182  move.w   $f604.w, d0
  03186  move.w   $318e(pc, d0.w), d0
  0318A  jmp      $318e(pc, d0.w)
  0318E  dc       0004 0016
loc_03192:
  03192  bsr.b    rotina_031C0
  03194  bne.b    loc_031A2
  03196  move.w   #$40, $f602.w
  0319C  move.w   #$2, $f604.w
loc_031A2:
  031A2  rts
loc_031A4:
  031A4  subq.w   #$1, $f602.w
  031A8  bne.b    loc_031BE
  031AA  jsr      fade_sai.l
  031B0  move.w   #$24, $fb00.w
  031B6  move.w   #$b, $ff88ec.l
loc_031BE:
  031BE  rts

rotina_031C0:
  031C0  addq.w   #$1, $f602.w
  031C4  move.w   $f602.w, d0
  031C8  andi.w   #$3, d0
  031CC  bne.b    loc_031D2
  031CE  subq.w   #$2, $f600.w
loc_031D2:
  031D2  move.b   #$1, $f500.w
  031D8  lea.l    $23a3b0.l, a0
  031DE  lea.l    $fa04.w, a1
  031E2  adda.w   $f600.w, a0
  031E6  move.l   (a0)+, (a1)+
  031E8  move.l   (a0)+, (a1)+
  031EA  move.l   (a0)+, (a1)+
  031EC  move.l   (a0)+, (a1)+
  031EE  move.l   (a0)+, (a1)+
  031F0  move.w   (a0)+, (a1)+
  031F2  move.w   $f600.w, d0
  031F6  rts

modo00_sega:
  031F8  moveq    #$0, d0
  031FA  jsr      som_toca.l
  03200  move.w   $ff06.w, $c00004.l
  03208  jsr      limpa_tela_toda(pc)
  0320C  clr.w    $fb06.w
  03210  clr.w    $f604.w
  03214  clr.w    $f602.w
  03218  move.l   #$0, $ff8e00.l
  03222  move.l   #$0, $ff9200.l
  0322C  clr.w    $ff8880.l
  03232  clr.w    $ff8884.l
  03238  clr.w    $ff8890.l
  0323E  clr.w    $ff8894.l
  03244  move.w   #$8b02, $c00004.l
  0324C  move.b   #$1, $ff8800.l
  03254  move.b   #$0, $ff8801.l
  0325C  jsr      atualiza_rolagem.l
  03262  move.w   #$28, $f600.w
  03268  lea.l    $23a3ee.l, a6
  0326E  jsr      paleta_carrega.l
  03274  moveq    #$1, d0
  03276  jsr      tiles_por_numero.l
  0327C  moveq    #$1, d0
  0327E  jsr      mapas_por_numero(pc)
  03282  btst.b   #$6, $a10001.l
  0328A  beq.b    loc_03294
  0328C  move.w   #$6ee, d7
loc_03290:
  03290  dbra     d7, loc_03290
loc_03294:
  03294  move.w   #$100, $a11100.l
  0329C  lea.l    $c00004.l, a6
  032A2  move.l   #$93409400, (a6)
  032A8  move.w   #$9500, (a6)
  032AC  move.w   #$96fd, (a6)
  032B0  move.w   #$977f, (a6)
  032B4  move.l   #$c0000080, (a6)
  032BA  move.w   #$0, $a11100.l
  032C2  move.w   $ff04.w, $c00004.l
  032CA  addq.w   #$2, $fb00.w

rotina_032CE:
  032CE  clr.b    $ff88e0.l
  032D4  clr.b    $ff88e1.l
  032DA  clr.b    $ff88e3.l
  032E0  move.w   #$2, $ff88e8.l
  032E8  clr.w    $ff88ec.l
  032EE  clr.b    $ff88ee.l
  032F4  clr.b    $ff88f1.l
  032FA  clr.w    $fb04.w
  032FE  clr.w    $fb02.w
  03302  clr.b    $ff88f2.l
  03308  clr.b    $fb08.w
  0330C  clr.w    $fb02.w
  03310  clr.w    $fb04.w
  03314  sf.b     $fb09.w
  03318  sf.b     $fb10.w
  0331C  sf.b     $fb11.w
  03320  sf.b     $ff1c.w
  03324  clr.w    $ff2c.w
  03328  sf.b     $ff1d.w
  0332C  sf.b     $ff1e.w
  03330  sf.b     $ff1f.w
  03334  sf.b     $ff20.w
  03338  sf.b     $ff21.w
  0333C  sf.b     $fb0c.w
  03340  sf.b     $fb0d.w
  03344  rts

modo0C_monta_fase:
  03346  move.w   $ff06.w, $c00004.l
  0334E  jsr      limpa_tela_toda(pc)
  03352  lea.l    $e100.w, a1
  03356  move.w   #$4a0, d7
  0335A  moveq    #$0, d1
loc_0335C:
  0335C  move.l   d1, (a1)+
  0335E  dbra     d7, loc_0335C
  03362  tst.b    $fb12.w
  03366  beq.b    loc_03388
  03368  cmpi.l   #$20000, $fb02.w
  03370  bne.b    loc_03378
  03372  move.b   #$1, $fb0c.w
loc_03378:
  03378  cmpi.l   #$1, $fb02.w
  03380  bne.b    loc_03388
  03382  move.b   #$1, $fb0d.w
loc_03388:
  03388  lea.l    $f500.w, a1
  0338C  moveq    #$b, d7
loc_0338E:
  0338E  jsr      zera_128_bytes.l
  03394  dbra     d7, loc_0338E
  03398  move.w   $ff0a.w, $fb1c.w
  0339E  move.w   $ff08.w, $fb14.w
  033A4  move.w   $ff12.w, $fb16.w
  033AA  move.w   $ff14.w, $fb18.w
  033B0  move.w   $ff16.w, $fb1a.w
  033B6  jsr      limpa_objetos.l
  033BC  jsr      monta_cena.l
  033C2  bsr.w    toca_musica_da_cena
  033C6  lea.l    $df00.w, a0
  033CA  move.w   $ff18.w, $c(a0)
  033D0  jsr      rotina_0827E(pc)
  033D4  lea.l    $e000.w, a0
  033D8  move.w   $ff1a.w, $c(a0)
  033DE  jsr      rotina_0827E(pc)
  033E2  jsr      rotina_0887A(pc)
  033E6  jsr      rotina_04B84(pc)
  033EA  jsr      rotina_22D54.l
  033F0  move.l   #$b0a0403, d0
  033F6  jsr      tiles_por_numero.l
  033FC  move.l   #$1f1e0f00, d0
  03402  jsr      tiles_por_numero.l
  03408  move.w   #$4b0, $f66a.w
  0340E  move.w   #$b4, $f678.w
  03414  clr.l    $f704.w
  03418  clr.l    $f708.w
  0341C  move.b   #$1, $fb12.w
  03422  addq.w   #$2, $fb00.w
  03426  clr.w    $ff886a.l
  0342C  jsr      fade_da_fase_comeca.l
  03432  jsr      fade_da_fase_passo.l
  03438  btst.b   #$6, $a10001.l
  03440  beq.b    loc_0344A
  03442  move.w   #$6ee, d7
loc_03446:
  03446  dbra     d7, loc_03446
loc_0344A:
  0344A  move.w   #$100, $a11100.l
  03452  lea.l    $c00004.l, a6
  03458  move.l   #$93409400, (a6)
  0345E  move.w   #$9500, (a6)
  03462  move.w   #$96fd, (a6)
  03466  move.w   #$977f, (a6)
  0346A  move.l   #$c0000080, (a6)
  03470  move.w   #$0, $a11100.l
  03478  move.w   $ff04.w, $c00004.l
  03480  rts

toca_musica_da_cena:
  03482  move.w   $fb04.w, d1
  03486  move.b   $34a4(pc, d1.w), d1
  0348A  add.w    $fb02.w, d1
  0348E  move.w   #$100, d0
  03492  move.b   $34ac(pc, d1.w), d0
  03496  bmi.b    loc_034A2
  03498  move.b   d0, $f52b.w
  0349C  jmp      som_toca.l
loc_034A2:
  034A2  rts

tabela_musica_inicio_da_fase:
  034A4  dc       0003 0609 0c14 1c21 0109 0807 0e03 0402 100c 0d11 1717 1717 1717 0507 0101 0101
  034C4  dc       0101 0113 0808 0a0b ff08 0606 ff00

modo0E_joga:
  034D2  jsr      para_a_musica.l
  034D8  bsr.w    rotina_03556
  034DC  bsr.w    rotina_035BE
  034E0  btst.b   #$0, $f505.w
  034E6  bne.w    loc_03534

rotina_034EA:
  034EA  bsr.w    rotina_0368C
  034EE  bsr.w    rotina_0361E
  034F2  lea.l    $df00.w, a0
  034F6  move.l   $f704.w, $b0(a0)
  034FC  jsr      laco_do_jogador(pc)
  03500  lea.l    $e000.w, a0
  03504  move.l   $f708.w, $b0(a0)
  0350A  jsr      laco_do_jogador(pc)
  0350E  bsr.w    rotina_03E3A
  03512  jsr      rotina_0DB46.l
  03518  jsr      laco_da_cena.l
  0351E  jsr      rotina_04A4C(pc)
  03522  jsr      laco_dos_inimigos.l
  03528  jsr      laco_dos_objetos.l
  0352E  jsr      atualiza_animacoes.l
loc_03534:
  03534  jsr      desenha_objetos(pc)
  03538  jsr      rotina_22268.l
  0353E  bsr.w    confere_fim_da_cena
  03542  jsr      fila_nemesis_quadro.l
  03548  jsr      fade_da_fase_passo.l
  0354E  jsr      rotina_33EE4.l
  03554  rts

rotina_03556:
  03556  tst.w    $dfa0.w
  0355A  bpl.w    loc_035BC
  0355E  cmpi.w   #$5c, $e000.w
  03564  beq.b    loc_0356C
  03566  tst.w    $e0a0.w
  0356A  bpl.b    loc_035BC
loc_0356C:
  0356C  move.w   #$60, $e000.w
  03572  sf.b     $f505.w
  03576  move.b   #$1, $f518.w
  0357C  move.w   #$12c, $f668.w
  03582  move.l   d0, -(a7)
  03584  move.b   #$16, $f52b.w
  0358A  move.w   #$116, d0
  0358E  jsr      som_toca.l
  03594  move.l   (a7)+, d0
loc_03596:
  03596  bsr.w    rotina_034EA
  0359A  jsr      espera_vblank(pc)
  0359E  subq.w   #$1, $f668.w
  035A2  bne.b    loc_03596
  035A4  jsr      fade_sai.l
  035AA  moveq    #$3c, d0
loc_035AC:
  035AC  jsr      espera_vblank(pc)
  035B0  dbra     d0, loc_035AC
  035B4  move.w   #$34, $fb00.w
  035BA  addq.w   #$4, a7
loc_035BC:
  035BC  rts

rotina_035BE:
  035BE  cmpi.w   #$fffe, $ff886a.l
  035C6  beq.b    loc_035D2
  035C8  cmpi.w   #$40, $ff886a.l
  035D0  bne.b    loc_0360A
loc_035D2:
  035D2  moveq    #$0, d0
  035D4  lea.l    $f705.w, a1
  035D8  lea.l    $df00.w, a2
  035DC  bsr.b    rotina_0360C
  035DE  lea.l    $f709.w, a1
  035E2  lea.l    $100(a2), a2
  035E6  bsr.b    rotina_0360C
  035E8  tst.b    d0
  035EA  beq.b    loc_0360A
  035EC  bchg.b   #$0, $f505.w
  035F2  beq.b    loc_03602
  035F4  move.l   d0, -(a7)
  035F6  moveq    #$2, d0
  035F8  jsr      som_toca.l
  035FE  move.l   (a7)+, d0
  03600  rts
loc_03602:
  03602  moveq    #$0, d0
  03604  jsr      som_toca.l
loc_0360A:
  0360A  rts

rotina_0360C:
  0360C  cmpi.w   #$5a, $0(a2)
  03612  bcc.b    loc_0361C
  03614  btst.b   #$7, (a1)
  03618  beq.b    loc_0361C
  0361A  moveq    #$1, d0
loc_0361C:
  0361C  rts

rotina_0361E:
  0361E  cmpi.l   #$2, $fb02.w
  03626  bne.b    loc_03632
  03628  moveq    #$0, d0
  0362A  move.b   $ff8815.l, d0
  03630  bne.b    loc_03634
loc_03632:
  03632  rts
loc_03634:
  03634  add.w    d0, d0
  03636  add.w    d0, d0
  03638  move.l   $367c(pc, d0.w), d0
  0363C  tst.b    $ff8814.l
  03642  bne.b    loc_03646
  03644  neg.l    d0
loc_03646:
  03646  lea.l    $df00.w, a0
  0364A  moveq    #$7, d7
loc_0364C:
  0364C  tst.w    $0(a0)
  03650  beq.b    loc_03676
  03652  tst.w    $3c(a0)
  03656  bpl.b    loc_03676
  03658  cmpi.w   #$16, $c(a0)
  0365E  beq.b    loc_03676
  03660  btst.b   #$5, $5b(a0)
  03666  bne.b    loc_03676
  03668  move.b   $58(a0), d1
  0366C  andi.b   #$30, d1
  03670  bne.b    loc_03676
  03672  add.l    d0, $40(a0)
loc_03676:
  03676  lea.l    $100(a0), a0
  0367A  dbra     d7, loc_0364C
  0367E  rts
  03680  dc       0000 6824 0001 3880 0002 08c8

rotina_0368C:
  0368C  cmpi.w   #$6, $fb04.w
  03692  beq.b    loc_03696
  03694  rts
loc_03696:
  03696  cmpi.w   #$2, $fb02.w
  0369C  beq.b    loc_036B4
  0369E  cmpi.w   #$3, $fb02.w
  036A4  beq.b    loc_036A8
  036A6  rts
loc_036A8:
  036A8  tst.w    $f678.w
  036AC  beq.b    loc_036B4
  036AE  subq.w   #$1, $f678.w
  036B2  rts
loc_036B4:
  036B4  lea.l    $df00.w, a0
  036B8  bsr.w    rotina_036D8
  036BC  lea.l    $100(a0), a0
  036C0  bsr.w    rotina_036D8
  036C4  moveq    #$5, d7
  036C6  lea.l    $e700.w, a0
loc_036CA:
  036CA  bsr.w    rotina_036D8
  036CE  lea.l    $80(a0), a0
  036D2  dbra     d7, loc_036CA
  036D6  rts

rotina_036D8:
  036D8  btst.b   #$4, $58(a0)
  036DE  bne.b    loc_0371E
  036E0  btst.b   #$5, $58(a0)
  036E6  bne.b    loc_0371E
  036E8  tst.w    $3c(a0)
  036EC  bne.b    loc_0371E
  036EE  cmpi.w   #$3, $fb02.w
  036F4  beq.b    loc_03736
  036F6  move.w   $44(a0), d4
  036FA  lea.l    loc_03736(pc), a1
  036FE  subi.w   #$a0, d4
  03702  moveq    #$1, d2
  03704  add.w    d4, d4
loc_03706:
  03706  move.w   d4, d0
  03708  add.w    -(a1), d0
  0370A  cmp.w    $40(a0), d0
  0370E  ble.b    loc_0371E
  03710  move.w   d4, d0
  03712  add.w    -(a1), d0
  03714  cmp.w    $40(a0), d0
  03718  ble.b    loc_03720
  0371A  dbra     d2, loc_03706
loc_0371E:
  0371E  rts
loc_03720:
  03720  move.l   $ff88a8.l, d0
  03726  neg.l    d0
  03728  move.l   d0, $50(a0)
  0372C  rts
  0372E  dc       0138 0280 0338 0500
loc_03736:
  03736  tst.w    $ff8850.l
  0373C  beq.b    loc_0371E
  0373E  cmpi.w   #$80, $40(a0)
  03744  bcs.b    loc_0377E
  03746  cmpi.w   #$180, $40(a0)
  0374C  bcc.b    loc_0379E
  0374E  move.l   #$5b00, d0
  03754  move.w   $40(a0), d1
  03758  subi.w   #$80, d1
  0375C  cmpi.w   #$100, $40(a0)
  03762  bcs.b    loc_03772
  03764  subi.w   #$100, d1
  03768  neg.w    d1
  0376A  lsr.w    #$4, d1
  0376C  asr.l    d1, d0
  0376E  neg.l    d0
  03770  bra.b    loc_03776
loc_03772:
  03772  lsr.w    #$4, d1
  03774  asr.l    d1, d0
loc_03776:
  03776  move.l   #$ffff8000, d1
  0377C  bra.b    loc_037C0
loc_0377E:
  0377E  move.w   #$100, d2
  03782  sub.w    $44(a0), d2
  03786  addi.w   #$18, d2
  0378A  cmp.w    $40(a0), d2
  0378E  bcc.b    loc_0371E
  03790  move.l   #$ffffa500, d1
  03796  move.l   #$5b00, d0
  0379C  bra.b    loc_037C0
loc_0379E:
  0379E  move.w   #$100, d2
  037A2  sub.w    $44(a0), d2
  037A6  subi.w   #$1e8, d2
  037AA  neg.w    d2
  037AC  cmp.w    $40(a0), d2
  037B0  bcs.w    loc_0371E
  037B4  move.l   #$ffffa500, d1
  037BA  move.l   #$ffffa500, d0
loc_037C0:
  037C0  move.l   d1, $54(a0)
  037C4  move.l   d0, $50(a0)
  037C8  cmpi.w   #$a6, $44(a0)
  037CE  bcc.b    loc_0380E
  037D0  tst.w    $5c(a0)
  037D4  bne.b    loc_0380E
  037D6  btst.b   #$7, $58(a0)
  037DC  beq.b    loc_0380E
  037DE  move.b   #$1, $cb(a0)
  037E4  bset.b   #$2, $58(a0)
  037EA  bset.b   #$6, $58(a0)
  037F0  move.w   #$a, $36(a0)
  037F6  move.w   a0, $60(a0)
  037FA  bclr.b   #$0, $58(a0)
  03800  btst.b   #$0, $f(a0)
  03806  beq.b    loc_0380E
  03808  bset.b   #$0, $58(a0)
loc_0380E:
  0380E  rts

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

modo30_battle:
  03F2C  move.w   $ff06.w, $c00004.l
  03F34  jsr      limpa_tela_toda(pc)
  03F38  lea.l    $e100.w, a1
  03F3C  move.w   #$4a0, d7
  03F40  moveq    #$0, d1
loc_03F42:
  03F42  move.l   d1, (a1)+
  03F44  dbra     d7, loc_03F42
  03F48  lea.l    $f500.w, a1
  03F4C  moveq    #$b, d7
loc_03F4E:
  03F4E  jsr      zera_128_bytes.l
  03F54  dbra     d7, loc_03F4E
  03F58  jsr      limpa_objetos.l
  03F5E  jsr      monta_cena.l
  03F64  lea.l    $df00.w, a0
  03F68  move.w   $ff18.w, $c(a0)
  03F6E  jsr      rotina_0893E(pc)
  03F72  lea.l    $e000.w, a0
  03F76  move.w   $ff1a.w, $c(a0)
  03F7C  jsr      rotina_0893E(pc)
  03F80  bsr.w    toca_musica_da_cena
  03F84  lea.l    paleta_linha0(pc), a6
  03F88  jsr      paleta_carrega.l
  03F8E  lea.l    paleta_linha1(pc), a6
  03F92  jsr      paleta_carrega.l
  03F98  move.w   $df0c.w, d1
  03F9C  move.w   $e00c.w, d0
  03FA0  eor.w    d0, d1
  03FA2  bne.b    loc_03FB0
  03FA4  add.w    d0, d0
  03FA6  movea.l  $4010(pc, d0.w), a6
  03FAA  jsr      paleta_carrega.l
loc_03FB0:
  03FB0  jsr      rotina_04B84(pc)
  03FB4  move.l   #$b0a0403, d0
  03FBA  jsr      tiles_por_numero.l
  03FC0  move.l   #$1f1e0f20, d0
  03FC6  jsr      tiles_por_numero.l
  03FCC  move.l   #$90e080d, d0
  03FD2  jsr      tiles_por_numero.l
  03FD8  move.w   #$300, $f664.w
  03FDE  jsr      rotina_0677C.l
  03FE4  jsr      rotina_0687C.l
  03FEA  clr.l    $f704.w
  03FEE  clr.l    $f708.w
  03FF2  move.w   $ff04.w, $c00004.l
  03FFA  addq.w   #$2, $fb00.w
  03FFE  clr.w    $ff886a.l
  04004  jsr      fade_da_fase_comeca.l
  0400A  jmp      fade_da_fase_passo.l

paletas_do_battle:
  04010  dc       0000 402c 0000 402c 0000 4064 0000 402c 0000 4040 0000 4054 0000 4072 1ede 605e
  04030  dc       7038 8694 9472 a250 bc9c c674 dafe e2bd 2430 6a72 7832 8ebe 9a5a a838 b698 c454
  04050  dc       d4da e69b 1cfc 6c74 7832 8aba 9676 a054 d6d8 e8b7 6c76 7850 849e 923a a018 def6
  04070  dc       ee95 34be 407a 5034 6c72 7850 849e 903e a018 daba eeb5

modo32_battle_laco:
  04086  bsr.w    rotina_035BE
  0408A  btst.b   #$0, $f505.w
  04090  bne.b    loc_040D6
  04092  bsr.w    rotina_0368C
  04096  bsr.w    rotina_0361E
  0409A  lea.l    $df00.w, a0
  0409E  move.l   $f704.w, $b0(a0)
  040A4  jsr      laco_do_jogador(pc)
  040A8  lea.l    $e000.w, a0
  040AC  move.l   $f708.w, $b0(a0)
  040B2  jsr      laco_do_jogador(pc)
  040B6  jsr      rotina_0DB46.l
  040BC  jsr      laco_da_cena.l
  040C2  jsr      rotina_04A4C(pc)
  040C6  jsr      laco_dos_objetos.l
  040CC  jsr      atualiza_animacoes.l
  040D2  bsr.w    battle_confere_fim
loc_040D6:
  040D6  jsr      desenha_objetos(pc)
  040DA  jsr      rotina_22268.l
  040E0  jmp      fade_da_fase_passo.l

battle_confere_fim:
  040E6  lea.l    $df00.w, a0
  040EA  lea.l    $e000.w, a1
  040EE  tst.w    $f664.w
  040F2  bne.b    loc_04108
  040F4  move.b   $6c(a1), d0
  040F8  cmp.b    $6c(a0), d0
  040FC  bgt.b    loc_0411E
  040FE  bne.b    loc_04104
loc_04100:
  04100  moveq    #$1, d0
  04102  bra.b    loc_04124
loc_04104:
  04104  exg.l    a0, a1
  04106  bra.b    loc_0411E
loc_04108:
  04108  bsr.b    rotina_0410E
  0410A  bcs.b    loc_0417E
  0410C  exg.l    a0, a1

rotina_0410E:
  0410E  cmpi.w   #$8, $0(a0)
  04114  bne.b    loc_0417E
  04116  cmpi.w   #$8, $0(a1)
  0411C  beq.b    loc_04100
loc_0411E:
  0411E  addq.b   #$1, $e7(a1)
  04122  moveq    #$0, d0
loc_04124:
  04124  movem.l  a0-a1, -(a7)
  04128  jsr      rotina_069C4.l
  0412E  clr.l    $f704.w
  04132  clr.l    $f708.w
  04136  movem.l  (a7)+, a0-a1
  0413A  cmpi.b   #$2, $e7(a1)
  04140  bcc.b    loc_0415C
  04142  move.b   $e7(a1), d0
  04146  add.b    $e7(a0), d0
  0414A  cmpi.b   #$3, d0
  0414E  bcc.b    loc_0415C
  04150  addq.w   #$1, $fb0a.w
  04154  move.w   #$30, $fb00.w
  0415A  bra.b    loc_04166
loc_0415C:
  0415C  move.w   #$40, $fb00.w
  04162  clr.l    $fb02.w
loc_04166:
  04166  clr.l    $ff88cc.l
  0416C  clr.l    $ff88d0.l
  04172  jsr      fade_sai.l
  04178  ori.b    #$1, ccr
  0417C  rts
loc_0417E:
  0417E  andi.b   #$fe, ccr
  04182  rts

som_poe_na_fila:
  04184  movem.l  d6-d7/a1, -(a7)
  04188  moveq    #$7, d7
  0418A  lea.l    $f790.w, a1
loc_0418E:
  0418E  tst.l    (a1)+
  04190  beq.b    loc_041BE
  04192  cmpi.w   #$400, d0
  04196  bcc.b    loc_041B8
  04198  dbra     d7, loc_0418E
  0419C  cmpi.w   #$300, d0
  041A0  bcc.b    loc_041B8
  041A2  lea.l    $f790.w, a1
  041A6  moveq    #$7, d7
loc_041A8:
  041A8  move.l   (a1)+, d6
  041AA  andi.w   #$ff00, d6
  041AE  eori.w   #$300, d6
  041B2  beq.b    loc_041BE
  041B4  dbra     d7, loc_041A8
loc_041B8:
  041B8  movem.l  (a7)+, d6-d7/a1
  041BC  rts
loc_041BE:
  041BE  move.l   d0, -$4(a1)
  041C2  movem.l  (a7)+, d6-d7/a1
  041C6  rts

som_tira_da_fila:
  041C8  move.l   $f790.w, d0
  041CC  beq.b    loc_041FC
  041CE  btst.b   #$0, $f505.w
  041D4  beq.b    loc_041E0
  041D6  moveq    #$0, d1
  041D8  lea.l    $f790.w, a1
  041DC  jmp      rotina_020BC(pc)
loc_041E0:
  041E0  jsr      som_toca.l
  041E6  tst.l    d0
  041E8  bne.b    loc_04204
loc_041EA:
  041EA  lea.l    $f790.w, a2
  041EE  lea.l    $f794.w, a1
  041F2  jsr      copia_32_bytes.l
  041F8  clr.l    -$4(a2)
loc_041FC:
  041FC  move.b   #$4, $f52a.w
  04202  rts
loc_04204:
  04204  subq.b   #$1, $f52a.w
  04208  beq.b    loc_041EA
  0420A  rts

tabela_de_nomes:
  0420C  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86ce 86e5 86d2 86d9 86b5 86b5 86b5 86b5
  0422C  dc       86cf 86d9 86ce 86e7 86d2 86b5 86b5 86b5 86e0 86ce 86da 86da 86e6 86b5 86b5 86b5
  0424C  dc       86e7 86ce 86db 86b5 86b5 86b5 86b5 86b5 86e3 86d6 86d0 86e1 86e6 86b5 86b5 86b5
  0426C  dc       86ce 86e0 86d5 86b5 86b5 86b5 86b5 86b5 86e3 86d6 86d0 86e1 86e6 86b5 86b5 86b5
  0428C  dc       86d1 86ce 86db 86d0 86d5 86b5 86b5 86b5 86dc 86db 86d6 86d5 86d6 86da 86d2 86b5
  042AC  dc       86e6 86ce 86e0 86d5 86ce 86b5 86b5 86b5 86db 86d2 86dc 86be 86e5 86b5 86b5 86b5
  042CC  dc       86cf 86df 86d2 86ce 86d8 86b5 86b5 86b5 86e6 86ce 86da 86ce 86e1 86dc 86b5 86b5
  042EC  dc       86df 86dc 86cf 86dc 86b5 86e5 86b5 86b5 86d7 86d2 86e1 86b5 86b5 86b5 86b5 86b5
  0430C  dc       86da 86df 86be 86e5 86b5 86b5 86b5 86b5 86e0 86d5 86d6 86e3 86ce 86b5 86b5 86b5
  0432C  dc       86da 86df 86be 86ce 86bd 86e7 86b5 86b5 86d4 86ce 86d9 86e0 86d6 86ce 86b5 86b5
  0434C  dc       86d1 86dc 86db 86dc 86e3 86ce 86db 86b5 86e0 86d6 86d4 86db 86ce 86d9 86b5 86b5
  0436C  dc       86e3 86d6 86d0 86d2 86b5 86b5 86b5 86b5 86e0 86d9 86e2 86da 86b5 86b5 86b5 86b5
  0438C  dc       86cf 86dc 86db 86d4 86dc 86b5 86b5 86b5 86d2 86d9 86d2 86d0 86e1 86df 86ce 86b5
  043AC  dc       86e1 86d6 86d4 86d2 86df 86b5 86b5 86b5 86d4 86ce 86df 86db 86d2 86e1 86b5 86b5
  043CC  dc       86dd 86bd 86c1 86b5 86b5 86b5 86b5 86b5 86e0 86e1 86dc 86df 86da 86b5 86b5 86b5
  043EC  dc       86da 86d6 86d3 86e2 86db 86d2 86b5 86b5 86cf 86df 86dc 86db 86e7 86b5 86b5 86b5
  0440C  dc       86d1 86df 86be 86e7 86d2 86df 86dc 86b5 86d4 86d2 86db 86d2 86df 86ce 86d9 86b5
  0442C  dc       86d0 86ce 86df 86d9 86dc 86e0 86b5 86b5 86d3 86d2 86df 86db 86ce 86db 86d1 86b5
  0444C  dc       86d6 86d0 86d2 86b5 86b5 86b5 86b5 86b5 86db 86ce 86e0 86e1 86e6 86b5 86b5 86b5
  0446C  dc       86d5 86ce 86df 86d9 86d2 86da 86b5 86b5 86d5 86d2 86ce 86df 86e1 86b5 86b5 86b5
  0448C  dc       86e1 86d5 86e2 86db 86d1 86df 86ce 86b5 86d1 86df 86ce 86d4 86dc 86db 86b5 86b5
  044AC  dc       86df 86e2 86cf 86cf 86e6 86b5 86b5 86b5 86dd 86bd 86c2 86b5 86b5 86b5 86b5 86b5
  044CC  dc       86d0 86e6 86d0 86d9 86dc 86db 86d2 86b5 86d8 86dc 86e0 86e2 86d4 86d6 86b5 86b5
  044EC  dc       86e0 86d6 86d9 86e3 86d2 86df 86b5 86b5 86d7 86e2 86d9 86d6 86dc 86b5 86b5 86b5
  0450C  dc       86e7 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86ce 86db 86d4 86d9 86d2 86b5 86b5 86b5
  0452C  dc       86e0 86e4 86ce 86e6 86b5 86b5 86b5 86b5 86d0 86ce 86e0 86d6 86db 86dc 86b5 86b5
  0454C  dc       86cf 86d6 86d4 86b5 86cf 86d2 86db 86b5 86d4 86d9 86dc 86df 86d6 86ce 86b5 86b5
  0456C  dc       86dd 86d5 86d2 86db 86d6 86e5 86b5 86b5 86d1 86d6 86ce 86da 86dc 86db 86d1 86b5
  0458C  dc       86dd 86bd 86c3 86b5 86b5 86b5 86b5 86b5 86e1 86e6 86dd 86d5 86dc 86dc 86db 86b5
  045AC  dc       86d0 86d5 86d6 86cf 86ce 86b5 86b5 86b5 86d4 86dc 86d9 86d1 86b5 86b5 86b5 86b5
  045CC  dc       86df 86dc 86d0 86d8 86d2 86e1 86b5 86b5 86e0 86e4 86d6 86e1 86d0 86d5 86c1 86b5
  045EC  dc       86e0 86e4 86d6 86e1 86d0 86d5 86c2 86b5 86e4 86ce
