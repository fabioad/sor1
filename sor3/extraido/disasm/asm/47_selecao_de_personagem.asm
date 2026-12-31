; 47_selecao_de_personagem: Selecao de personagem, dos dois jogadores e do battle
; ROM 0x48030 a 0x49655
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


modo14_selecao_personagem:
  48030  move.w   $ff06.w, $c00004.l
  48038  jsr      limpa_tela_toda.l
  4803E  lea.l    $e100.w, a1
  48042  move.w   #$4a0, d7
  48046  moveq    #$0, d1
loc_48048:
  48048  move.l   d1, (a1)+
  4804A  dbra     d7, loc_48048
  4804E  lea.l    $f500.w, a1
  48052  moveq    #$b, d7
loc_48054:
  48054  jsr      zera_128_bytes.l
  4805A  dbra     d7, loc_48054
  4805E  lea.l    $ea00.w, a1
  48062  moveq    #$0, d1
  48064  jsr      zera_128_bytes.l
  4806A  jsr      zera_128_bytes.l
  48070  jsr      zera_128_bytes.l
  48076  jsr      zera_128_bytes.l
  4807C  jsr      zera_128_bytes.l
  48082  jsr      zera_128_bytes.l
  48088  jsr      zera_128_bytes.l
  4808E  jsr      zera_128_bytes.l
  48094  jsr      zera_128_bytes.l
  4809A  jsr      zera_128_bytes.l
  480A0  jsr      zera_128_bytes.l
  480A6  jsr      zera_128_bytes.l
  480AC  jsr      zera_128_bytes.l
  480B2  jsr      zera_128_bytes.l
  480B8  jsr      zera_128_bytes.l
  480BE  jsr      zera_128_bytes.l
  480C4  lea.l    $ff8800.l, a1
  480CA  moveq    #$0, d1
  480CC  jsr      zera_128_bytes.l
  480D2  jsr      rotina_020AC.l
  480D8  jsr      rotina_020BC.l
  480DE  move.l   #$ff8900, $ff88a0.l
  480E8  move.w   #$0, $ff8850.l
  480F0  move.w   #$1, $ff8854.l
  480F8  tst.b    $ff88ee.l
  480FE  beq.b    loc_48108
  48100  move.b   #$1, $ff88f0.l
loc_48108:
  48108  lea.l    $26abf2.l, a1
  4810E  adda.w   $26ac00.l, a1
  48114  lea.l    $fa00.w, a2
  48118  jsr      copia_128_bytes.l
  4811E  move.b   #$1, $f500.w
  48124  lea.l    $26abf2.l, a5
  4812A  adda.w   $26abfc.l, a5
  48130  jsr      lista_de_tiles.l
  48136  move.w   #$b5, d0
  4813A  jsr      endereco_vram.l
  48140  lea.l    $26cdb8.l, a0
  48146  jsr      nemesis_para_vram.l
  4814C  moveq    #$0, d0
  4814E  move.w   #$0, d0
  48152  lea.l    $ff1800.l, a6
  48158  moveq    #$0, d3
  4815A  move.w   #$1, d3
  4815E  jsr      rotina_48686(pc)
  48162  moveq    #$0, d0
  48164  move.w   #$50, d0
  48168  lea.l    $ff1c80.l, a6
  4816E  moveq    #$0, d3
  48170  move.w   #$25, d3
  48174  jsr      rotina_48686(pc)
  48178  moveq    #$0, d0
  4817A  move.w   #$a0, d0
  4817E  lea.l    $ff2100.l, a6
  48184  moveq    #$0, d3
  48186  move.w   #$49, d3
  4818A  jsr      rotina_48686(pc)
  4818E  moveq    #$0, d0
  48190  move.w   #$110, d0
  48194  lea.l    $ff2580.l, a6
  4819A  moveq    #$0, d3
  4819C  move.w   #$6d, d3
  481A0  jsr      rotina_48686(pc)
  481A4  moveq    #$0, d0
  481A6  move.w   #$160, d0
  481AA  lea.l    $ff2a00.l, a6
  481B0  moveq    #$0, d3
  481B2  move.w   #$91, d3
  481B6  jsr      rotina_48686(pc)
  481BA  lea.l    $26abf2.l, a5
  481C0  adda.w   $26abfe.l, a5
  481C6  jsr      lista_de_mapas.l
  481CC  move.w   #$1, d0
  481D0  lea.l    $ff1000.l, a1
  481D6  move.l   #$b3, d1
loc_481DC:
  481DC  move.w   d0, (a1)+
  481DE  addq.w   #$1, d0
  481E0  dbra     d1, loc_481DC
  481E4  move.w   #$e000, d0
  481E8  lea.l    $ff3000.l, a1
  481EE  moveq    #$0, d2
  481F0  move.w   #$0, d2
  481F4  swap     d2
  481F6  move.w   #$27, d2
  481FA  moveq    #$1f, d3
  481FC  jsr      mapa_da_ram_para_vram.l
  48202  tst.w    $ff1a.w
  48206  bmi.b    loc_4820E
  48208  lea.l    $484ae(pc), a5
  4820C  bra.b    loc_48212
loc_4820E:
  4820E  lea.l    $48388(pc), a5
loc_48212:
  48212  jsr      lista_mapas_para_vram.l
  48218  tst.b    $ff88ef.l
  4821E  bne.b    loc_48226
  48220  lea.l    $483d2(pc), a5
  48224  bra.b    loc_4822A
loc_48226:
  48226  lea.l    $48434(pc), a5
loc_4822A:
  4822A  jsr      lista_mapas_para_vram.l
  48230  jsr      rotina_48762(pc)
  48234  move.l   #$0, $ff8e00.l
  4823E  move.l   #$0, $ff9200.l
  48248  move.w   #$8b00, $c00004.l
  48250  move.b   #$0, $ff8800.l
  48258  move.b   #$0, $ff8801.l
  48260  tst.w    $ff1a.w
  48264  bmi.b    loc_48290
  48266  lea.l    $eb80.w, a1
  4826A  move.w   #$4, $0(a1)
  48270  move.w   #$6, $e(a1)
  48276  tst.b    $ff88ef.l
  4827C  bne.b    loc_48286
  4827E  move.w   #$60, $40(a1)
  48284  bra.b    loc_4828C
loc_48286:
  48286  move.w   #$50, $40(a1)
loc_4828C:
  4828C  jsr      rotina_48F70(pc)
loc_48290:
  48290  lea.l    $ec00.w, a1
  48294  move.w   #$2, $0(a1)
  4829A  move.w   #$2, $e(a1)
  482A0  tst.b    $ff88ef.l
  482A6  bne.b    loc_482B0
  482A8  move.w   #$10, $40(a1)
  482AE  bra.b    loc_482B6
loc_482B0:
  482B0  move.w   #$18, $40(a1)
loc_482B6:
  482B6  jsr      rotina_48F70(pc)
  482BA  tst.w    $ff1a.w
  482BE  bmi.b    loc_482EA
  482C0  lea.l    $ec80.w, a1
  482C4  move.w   #$4, $0(a1)
  482CA  move.w   #$4, $e(a1)
  482D0  tst.b    $ff88ef.l
  482D6  bne.b    loc_482E0
  482D8  move.w   #$60, $40(a1)
  482DE  bra.b    loc_482E6
loc_482E0:
  482E0  move.w   #$50, $40(a1)
loc_482E6:
  482E6  jsr      rotina_48F70(pc)
loc_482EA:
  482EA  lea.l    $df00.w, a1
  482EE  move.w   #$4ce, $a(a1)
  482F4  move.w   #$6, $c(a1)
  482FA  move.w   #$1, $e(a1)
  48300  move.w   #$e4, $40(a1)
  48306  jsr      rotina_49028(pc)
  4830A  tst.w    $ff1a.w
  4830E  bmi.b    loc_48344
  48310  move.w   #$34, $40(a1)
  48316  lea.l    $e000.w, a1
  4831A  move.w   #$519, $a(a1)
  48320  tst.b    $ff88f0.l
  48326  beq.b    loc_4832E
  48328  move.w   #$2519, $a(a1)
loc_4832E:
  4832E  move.w   #$8, $c(a1)
  48334  move.w   #$0, $e(a1)
  4833A  move.w   #$10c, $40(a1)
  48340  jsr      rotina_49028(pc)
loc_48344:
  48344  jsr      rotina_49066(pc)
  48348  jsr      atualiza_animacoes.l
  4834E  jsr      desenha_objetos.l
  48354  move.w   $ff04.w, $c00004.l
  4835C  move.l   d0, -(a7)
  4835E  move.b   #$14, $f52b.w
  48364  move.w   #$114, d0
  48368  jsr      som_toca.l
  4836E  move.l   (a7)+, d0
  48370  clr.l    $ff88cc.l
  48376  clr.l    $ff88d0.l
  4837C  jsr      fade_entra.l
  48382  addq.w   #$2, $fb00.w
  48386  rts
  48388  dc       0005 c500 0027 0011 0000 00ff 0000 ca8c 0004 0000 0000 0004 91aa cb0c 0008 0000
  483A8  dc       0000 0004 9186 cb8c 0004 0000 0000 0004 91a0 cc0c 0003 0000 0000 0004 9198 cc8c
  483C8  dc       0004 0000 0000 0004 91b4 0007 c104 0005 0005 4000 00ff 1000 c118 0005 0005 4000
  483E8  dc       00ff 1048 c12c 0005 0005 4000 00ff 1090 c140 0005 0005 4000 00ff 10d8 c084 0004
  48408  dc       0000 0000 0004 9154 c09a 0004 0000 0000 0004 915e c0ae 0004 0000 0000 0004 9168
  48428  dc       c0c0 0004 0000 0000 0004 9172 0009 c106 0005 0005 4000 00ff 1000 c114 0005 0005
  48448  dc       4000 00ff 1048 c122 0005 0005 4000 00ff 1090 c130 0005 0005 4000 00ff 10d8 c13e
  48468  dc       0005 0005 4000 00ff 1120 c086 0004 0000 0000 0004 9154 c096 0004 0000 0000 0004
  48488  dc       915e c0a4 0004 0000 0000 0004 9168 c0b0 0004 0000 0000 0004 9172 c0be 0004 0000
  484A8  dc       0000 0004 917c 0005 c500 0027 0011 0000 00ff 0800 caa2 0004 0000 0000 0004 91aa
  484C8  dc       cb1e 0008 0000 0000 0004 9186 cba2 0004 0000 0000 0004 91a0 cc22 0003 0000 0000
  484E8  dc       0004 9198 cca2 0004 0000 0000 0004 91b4

modo16_selecao_laco:
  484F8  addq.w   #$1, $ff8852.l
  484FE  move.w   $ff8856.l, d0
  48504  add.w    d0, d0
  48506  movea.l  $4850c(pc, d0.w), a1
  4850A  jmp      (a1)
  4850C  dc       0004 8514 0004 85b4
loc_48514:
  48514  jsr      rotina_48A04(pc)
  48518  jsr      rotina_48C34(pc)
  4851C  tst.w    $ff1a.w
  48520  bmi.w    loc_48536
  48524  tst.b    $ff8814.l
  4852A  beq.b    loc_4853E
  4852C  tst.b    $ff8815.l
  48532  beq.b    loc_4853E
  48534  bra.b    loc_4854E
loc_48536:
  48536  tst.b    $ff8814.l
  4853C  bne.b    loc_48564
loc_4853E:
  4853E  jsr      rotina_49066(pc)
  48542  jsr      atualiza_animacoes.l
  48548  jmp      desenha_objetos.l
loc_4854E:
  4854E  tst.b    $ff88ee.l
  48554  beq.b    loc_48564
  48556  move.w   #$2, $ff8856.l
  4855E  jsr      rotina_48E2C(pc)
  48562  bra.b    loc_4853E
loc_48564:
  48564  jsr      rotina_48DFA(pc)
  48568  clr.l    $ff88cc.l
  4856E  clr.l    $ff88d0.l
  48574  jsr      fade_sai.l
  4857A  move.w   #$38, $fb00.w
  48580  lea.l    $df00.w, a1
  48584  clr.w    $0(a1)
  48588  bclr.b   #$4, $1e(a1)
  4858E  lea.l    $e000.w, a1
  48592  clr.w    $0(a1)
  48596  bclr.b   #$4, $1e(a1)
  4859C  jsr      rotina_490DC(pc)
  485A0  tst.l    $fb02.w
  485A4  beq.b    loc_4853E
  485A6  move.w   #$28, $fb00.w
  485AC  clr.w    $ff886c.l
  485B2  bra.b    loc_4853E
loc_485B4:
  485B4  move.b   $f705.w, d0
  485B8  andi.b   #$e0, d0
  485BC  bne.b    loc_485DA
  485BE  btst.b   #$4, $f705.w
  485C4  bne.b    loc_48628
  485C6  jsr      rotina_48E40(pc)
loc_485CA:
  485CA  jsr      rotina_49066(pc)
  485CE  jsr      atualiza_animacoes.l
  485D4  jmp      desenha_objetos.l
loc_485DA:
  485DA  move.l   #$358, d0
  485E0  jsr      som_poe_na_fila.l
  485E6  jsr      rotina_48DFA(pc)
  485EA  jsr      rotina_48F2E(pc)
  485EE  clr.l    $ff88cc.l
  485F4  clr.l    $ff88d0.l
  485FA  jsr      fade_sai.l
  48600  move.w   #$30, $fb00.w
  48606  lea.l    $df00.w, a1
  4860A  clr.w    $0(a1)
  4860E  bclr.b   #$4, $1e(a1)
  48614  lea.l    $e000.w, a1
  48618  clr.w    $0(a1)
  4861C  bclr.b   #$4, $1e(a1)
  48622  jsr      rotina_490DC(pc)
  48626  bra.b    loc_485CA
loc_48628:
  48628  move.l   #$362, d0
  4862E  jsr      som_poe_na_fila.l
  48634  clr.b    $ff8814.l
  4863A  clr.b    $ff8815.l
  48640  lea.l    $ec00.w, a1
  48644  move.w   #$2, $e(a1)
  4864A  lea.l    $eb80.w, a1
  4864E  move.w   #$6, $e(a1)
  48654  lea.l    $ec80.w, a1
  48658  move.w   #$4, $e(a1)
  4865E  clr.w    $ff8856.l
  48664  move.w   #$c918, d0
  48668  moveq    #$0, d4
  4866A  moveq    #$f, d2
  4866C  moveq    #$7, d3
  4866E  jsr      rotina_321D6.l
  48674  lea.l    $484ae(pc), a5
  48678  jsr      lista_mapas_para_vram.l
  4867E  jsr      rotina_48762(pc)
  48682  bra.w    loc_485CA

rotina_48686:
  48686  movea.l  #$245c82, a5
  4868C  adda.w   $245c88.l, a5
  48692  andi.w   #$7ff0, d0
  48696  adda.w   d0, a5
  48698  adda.w   #$4, a5
  4869C  movea.l  (a5)+, a3
  4869E  movea.l  a3, a1
  486A0  movea.l  a6, a2
  486A2  jsr      copia_128_bytes.l
  486A8  jsr      copia_128_bytes.l
  486AE  jsr      copia_128_bytes.l
  486B4  jsr      copia_128_bytes.l
  486BA  jsr      copia_128_bytes.l
  486C0  jsr      copia_128_bytes.l
  486C6  jsr      copia_128_bytes.l
  486CC  jsr      copia_128_bytes.l
  486D2  jsr      copia_128_bytes.l
  486D8  moveq    #$0, d1
  486DA  move.b   (a5)+, d1
  486DC  beq.w    loc_48752
  486E0  subq.b   #$1, d1
  486E2  moveq    #$0, d2
  486E4  move.b   (a5)+, d2
  486E6  subq.b   #$1, d2
  486E8  moveq    #$0, d5
  486EA  move.b   (a5)+, d5
  486EC  lsl.w    #$5, d5
  486EE  movea.l  a3, a1
  486F0  adda.w   d5, a1
  486F2  moveq    #$0, d4
  486F4  move.b   (a5)+, d4
  486F6  lsl.w    #$5, d4
  486F8  movea.l  a6, a2
  486FA  adda.w   d4, a2
loc_486FC:
  486FC  movem.l  d1/a2, -(a7)
loc_48700:
  48700  jsr      copia_32_bytes.l
  48706  dbra     d1, loc_48700
  4870A  movem.l  (a7)+, d1/a2
  4870E  adda.w   #$c0, a2
  48712  dbra     d2, loc_486FC
  48716  moveq    #$0, d1
  48718  move.b   (a5)+, d1
  4871A  beq.b    loc_48752
  4871C  subq.b   #$1, d1
  4871E  moveq    #$0, d2
  48720  move.b   (a5)+, d2
  48722  subq.b   #$1, d2
  48724  moveq    #$0, d5
  48726  move.b   (a5)+, d5
  48728  lsl.w    #$5, d5
  4872A  movea.l  a3, a1
  4872C  adda.w   d5, a1
  4872E  moveq    #$0, d4
  48730  move.b   (a5)+, d4
  48732  lsl.w    #$5, d4
  48734  movea.l  a6, a2
  48736  adda.w   d4, a2
loc_48738:
  48738  movem.l  d1/a2, -(a7)
loc_4873C:
  4873C  jsr      copia_32_bytes.l
  48742  dbra     d1, loc_4873C
  48746  movem.l  (a7)+, d1/a2
  4874A  adda.w   #$c0, a2
  4874E  dbra     d2, loc_48738
loc_48752:
  48752  move.l   a6, d1
  48754  move.l   #$480, d0
  4875A  lsl.w    #$5, d3
  4875C  jmp      poe_dma_na_fila.l

rotina_48762:
  48762  lea.l    $48978(pc), a1
  48766  move.w   $ff8850.l, d0
  4876C  add.w    d0, d0
  4876E  add.w    d0, d0
  48770  movea.l  (a1, d0.w), a6
  48774  movea.l  (a6)+, a1
  48776  moveq    #$5, d2
  48778  ori.l    #$40000000, d2
  4877E  moveq    #$5, d3
  48780  tst.w    $ff1a.w
  48784  bmi.b    loc_4878C
  48786  move.w   #$c61a, d0
  4878A  bra.b    loc_48790
loc_4878C:
  4878C  move.w   #$c71c, d0
loc_48790:
  48790  jsr      mapa_da_ram_para_vram.l
  48796  adda.w   #$4, a6
  4879A  movea.l  (a6)+, a1
  4879C  tst.w    $ff1a.w
  487A0  bmi.b    loc_487A8
  487A2  move.w   #$c918, d0
  487A6  bra.b    loc_487AC
loc_487A8:
  487A8  move.w   #$c78c, d0
loc_487AC:
  487AC  moveq    #$6, d2
  487AE  moveq    #$1, d3
  487B0  jsr      mapa_da_ram_para_vram.l
  487B6  movea.l  (a6)+, a1
  487B8  move.w   #$c690, d0
  487BC  moveq    #$4, d2
  487BE  moveq    #$0, d3
  487C0  jsr      mapa_da_ram_para_vram.l
  487C6  tst.w    $ff1a.w
  487CA  bmi.b    loc_487D8
  487CC  adda.w   #$4, a6
  487D0  movea.l  (a6), a1
  487D2  move.w   #$ca98, d0
  487D6  bra.b    loc_487DE
loc_487D8:
  487D8  movea.l  (a6), a1
  487DA  move.w   #$caa0, d0
loc_487DE:
  487DE  moveq    #$2, d2
  487E0  moveq    #$4, d3
  487E2  jsr      mapa_da_ram_para_vram.l
  487E8  tst.w    $ff1a.w
  487EC  bmi.w    loc_48898
  487F0  lea.l    $48978(pc), a1
  487F4  move.w   $ff8854.l, d0
  487FA  add.w    d0, d0
  487FC  add.w    d0, d0
  487FE  movea.l  (a1, d0.w), a6
  48802  movea.l  (a6)+, a1
  48804  moveq    #$5, d2
  48806  ori.l    #$40000000, d2
  4880C  moveq    #$5, d3
  4880E  move.w   #$c62a, d0
  48812  jsr      mapa_da_ram_para_vram.l
  48818  adda.w   #$4, a6
  4881C  movea.l  (a6)+, a1
  4881E  move.w   #$c92a, d0
  48822  moveq    #$6, d2
  48824  moveq    #$1, d3
  48826  jsr      mapa_da_ram_para_vram.l
  4882C  movea.l  (a6)+, a1
  4882E  move.w   #$c6b6, d0
  48832  moveq    #$4, d2
  48834  moveq    #$0, d3
  48836  jsr      mapa_da_ram_para_vram.l
  4883C  movea.l  (a6), a1
  4883E  move.w   #$cab2, d0
  48842  moveq    #$2, d2
  48844  moveq    #$4, d3
  48846  jsr      mapa_da_ram_para_vram.l
  4884C  tst.b    $ff88ee.l
  48852  beq.b    loc_48898
  48854  move.w   $ff8850.l, d0
  4885A  cmp.w    $ff8854.l, d0
  48860  bne.b    loc_48882
  48862  moveq    #$0, d0
  48864  move.w   $ff8854.l, d0
  4886A  lsl.w    #$5, d0
  4886C  lea.l    $488d8(pc, d0.w), a1
  48870  lea.l    $fa20.w, a2
  48874  jsr      copia_32_bytes.l
  4887A  move.b   #$1, $f500.w
  48880  bra.b    loc_48898
loc_48882:
  48882  lea.l    $49134.l, a1
  48888  lea.l    $fa20.w, a2
  4888C  jsr      copia_32_bytes.l
  48892  move.b   #$1, $f500.w
loc_48898:
  48898  moveq    #$0, d0
  4889A  move.w   $ff8850.l, d0
  488A0  add.w    d0, d0
  488A2  lea.l    $df00.w, a1
  488A6  move.w   $488ce(pc, d0.w), $c(a1)
  488AC  move.w   #$ffff, $10(a1)
  488B2  moveq    #$0, d0
  488B4  move.w   $ff8854.l, d0
  488BA  add.w    d0, d0
  488BC  lea.l    $e000.w, a1
  488C0  move.w   $488ce(pc, d0.w), $c(a1)
  488C6  move.w   #$ffff, $10(a1)
  488CC  rts
  488CE  dc       0006 0008 000a 0004 000c 0000 0ece 0222 06ae 026a 0026 004e 0028 0684 0462 0240
  488EE  dc       0c8c 0664 0aee 02ac 0000 0000 0eee 0420 06ae 026a 0026 0a62 0822 0e8e 0a4a 0828
  4890E  dc       0688 0444 04ca 068a 0000 0000 0cec 0222 06ae 026a 0026 0c64 0822 0aaa 0666 0044
  4892E  dc       0aaa 0666 06c8 08a6 0000 0000 0eee 0222 06ae 026a 0026 0c66 0840 048e 022a 0008
  4894E  dc       0aaa 0666 0ee6 0e84 0000 0000 0eee 0222 04ae 006a 0024 0c62 0840 048e 002e 0008
  4896E  dc       0aaa 0666 0aaa 0ea4 0000 0004 898c 0004 89a4 0004 89bc 0004 89d4 0004 89ec 00ff
  4898E  dc       1000 c104 c106 0004 91be 0004 9154 0004 924a 0004 92e0 00ff 1048 c118 c114 0004
  489AE  dc       91da 0004 915e 0004 9268 0004 92fe 00ff 1090 c12c c122 0004 91f6 0004 9168 0004
  489CE  dc       9286 0004 931c 00ff 10d8 c140 c130 0004 9212 0004 9172 0004 92a4 0004 933a 00ff
  489EE  dc       1120 0000 c13e 0004 922e 0004 917c 0004 92c2 0004 9358

rotina_48A04:
  48A04  tst.b    $ff8814.l
  48A0A  bne.b    loc_48A14
  48A0C  btst.b   #$4, $f705.w
  48A12  bne.b    loc_48A20
loc_48A14:
  48A14  tst.w    $ff1a.w
  48A18  bmi.w    loc_48AA8
  48A1C  bra.w    loc_48B3A
loc_48A20:
  48A20  move.l   #$362, d0
  48A26  jsr      som_poe_na_fila.l
  48A2C  clr.w    $ff18.w
  48A30  clr.w    $ff1a.w
  48A34  clr.b    $ff88ee.l
  48A3A  moveq    #$1, d0
  48A3C  jsr      som_toca.l
  48A42  clr.l    $ff88cc.l
  48A48  clr.l    $ff88d0.l
  48A4E  moveq    #$1, d1
  48A50  jsr      fade_sai_velocidade.l
  48A56  movem.l  d0-d1, -(a7)
  48A5A  moveq    #$0, d1
  48A5C  lea.l    $f790.w, a1
  48A60  jsr      rotina_020BC.l
  48A66  moveq    #$9, d7
loc_48A68:
  48A68  jsr      espera_vblank.l
  48A6E  dbra     d7, loc_48A68
  48A72  moveq    #$0, d0
  48A74  jsr      som_toca.l
  48A7A  jsr      espera_vblank.l
  48A80  movem.l  (a7)+, d0-d1
  48A84  move.w   #$18, $fb00.w
  48A8A  lea.l    $df00.w, a1
  48A8E  clr.w    $0(a1)
  48A92  bclr.b   #$4, $1e(a1)
  48A98  lea.l    $e000.w, a1
  48A9C  clr.w    $0(a1)
  48AA0  bclr.b   #$4, $1e(a1)
  48AA6  rts
loc_48AA8:
  48AA8  tst.b    $ff88ef.l
  48AAE  bne.b    loc_48AB6
  48AB0  move.w   #$3, d7
  48AB4  bra.b    loc_48ABA
loc_48AB6:
  48AB6  move.w   #$4, d7
loc_48ABA:
  48ABA  btst.b   #$3, $f705.w
  48AC0  bne.b    loc_48AF4
  48AC2  btst.b   #$2, $f705.w
  48AC8  bne.b    loc_48B18
  48ACA  move.b   $f705.w, d0
  48ACE  andi.b   #$e0, d0
  48AD2  beq.b    loc_48AF2
  48AD4  move.l   #$358, d0
  48ADA  jsr      som_poe_na_fila.l
  48AE0  move.b   #$1, $ff8814.l
  48AE8  lea.l    $ec00.w, a1
  48AEC  move.w   #$8, $e(a1)
loc_48AF2:
  48AF2  rts
loc_48AF4:
  48AF4  move.l   #$357, d0
  48AFA  jsr      som_poe_na_fila.l
  48B00  move.w   $ff8850.l, d0
  48B06  addq.w   #$1, d0
  48B08  cmp.w    d7, d0
  48B0A  ble.b    loc_48B0E
  48B0C  clr.w    d0
loc_48B0E:
  48B0E  move.w   d0, $ff8850.l
  48B14  jmp      rotina_48762(pc)
loc_48B18:
  48B18  move.l   #$357, d0
  48B1E  jsr      som_poe_na_fila.l
  48B24  move.w   $ff8850.l, d0
  48B2A  subq.w   #$1, d0
  48B2C  bpl.b    loc_48B30
  48B2E  move.w   d7, d0
loc_48B30:
  48B30  move.w   d0, $ff8850.l
  48B36  jmp      rotina_48762(pc)
loc_48B3A:
  48B3A  tst.b    $ff8814.l
  48B40  bne.w    loc_48C0A
  48B44  tst.b    $ff88f0.l
  48B4A  bne.w    loc_48AA8
  48B4E  tst.b    $ff88ef.l
  48B54  bne.b    loc_48B5C
  48B56  move.w   #$3, d7
  48B5A  bra.b    loc_48B60
loc_48B5C:
  48B5C  move.w   #$4, d7
loc_48B60:
  48B60  btst.b   #$3, $f705.w
  48B66  bne.b    loc_48B9A
  48B68  btst.b   #$2, $f705.w
  48B6E  bne.b    loc_48BD2
  48B70  move.b   $f705.w, d0
  48B74  andi.b   #$e0, d0
  48B78  beq.b    loc_48B98
  48B7A  move.l   #$358, d0
  48B80  jsr      som_poe_na_fila.l
  48B86  move.b   #$1, $ff8814.l
  48B8E  lea.l    $ec00.w, a1
  48B92  move.w   #$8, $e(a1)
loc_48B98:
  48B98  rts
loc_48B9A:
  48B9A  move.l   #$357, d0
  48BA0  jsr      som_poe_na_fila.l
  48BA6  move.w   $ff8850.l, d0
  48BAC  addq.w   #$1, d0
  48BAE  cmp.w    $ff8854.l, d0
  48BB4  bne.b    loc_48BB8
  48BB6  addq.w   #$1, d0
loc_48BB8:
  48BB8  cmp.w    d7, d0
  48BBA  ble.b    loc_48BC8
  48BBC  clr.w    d0
  48BBE  cmp.w    $ff8854.l, d0
  48BC4  bne.b    loc_48BC8
  48BC6  addq.w   #$1, d0
loc_48BC8:
  48BC8  move.w   d0, $ff8850.l
  48BCE  jmp      rotina_48762(pc)
loc_48BD2:
  48BD2  move.l   #$357, d0
  48BD8  jsr      som_poe_na_fila.l
  48BDE  move.w   $ff8850.l, d0
  48BE4  subq.w   #$1, d0
  48BE6  cmp.w    $ff8854.l, d0
  48BEC  bne.b    loc_48BF0
  48BEE  subq.w   #$1, d0
loc_48BF0:
  48BF0  tst.w    d0
  48BF2  bpl.b    loc_48C00
  48BF4  move.w   d7, d0
  48BF6  cmp.w    $ff8854.l, d0
  48BFC  bne.b    loc_48C00
  48BFE  subq.w   #$1, d0
loc_48C00:
  48C00  move.w   d0, $ff8850.l
  48C06  jmp      rotina_48762(pc)
loc_48C0A:
  48C0A  btst.b   #$4, $f705.w
  48C10  beq.w    loc_48B98
  48C14  move.l   #$362, d0
  48C1A  jsr      som_poe_na_fila.l
  48C20  clr.b    $ff8814.l
  48C26  lea.l    $ec00.w, a1
  48C2A  move.w   #$2, $e(a1)
  48C30  bra.w    loc_48B98

rotina_48C34:
  48C34  tst.b    $ff8815.l
  48C3A  bne.b    loc_48C44
  48C3C  btst.b   #$4, $f709.w
  48C42  bne.b    loc_48C4E
loc_48C44:
  48C44  tst.w    $ff1a.w
  48C48  bpl.w    loc_48CD6
  48C4C  rts
loc_48C4E:
  48C4E  move.l   #$362, d0
  48C54  jsr      som_poe_na_fila.l
  48C5A  clr.w    $ff18.w
  48C5E  clr.w    $ff1a.w
  48C62  clr.b    $ff88ee.l
  48C68  moveq    #$1, d0
  48C6A  jsr      som_toca.l
  48C70  clr.l    $ff88cc.l
  48C76  clr.l    $ff88d0.l
  48C7C  moveq    #$1, d1
  48C7E  jsr      fade_sai_velocidade.l
  48C84  movem.l  d0-d1, -(a7)
  48C88  moveq    #$0, d1
  48C8A  lea.l    $f790.w, a1
  48C8E  jsr      rotina_020BC.l
  48C94  moveq    #$9, d7
loc_48C96:
  48C96  jsr      espera_vblank.l
  48C9C  dbra     d7, loc_48C96
  48CA0  moveq    #$0, d0
  48CA2  jsr      som_toca.l
  48CA8  jsr      espera_vblank.l
  48CAE  movem.l  (a7)+, d0-d1
  48CB2  move.w   #$18, $fb00.w
  48CB8  lea.l    $df00.w, a1
  48CBC  clr.w    $0(a1)
  48CC0  bclr.b   #$4, $1e(a1)
  48CC6  lea.l    $e000.w, a1
  48CCA  clr.w    $0(a1)
  48CCE  bclr.b   #$4, $1e(a1)
  48CD4  rts
loc_48CD6:
  48CD6  tst.b    $ff8815.l
  48CDC  bne.w    loc_48DC6
  48CE0  tst.b    $ff88ef.l
  48CE6  bne.b    loc_48CEE
  48CE8  move.w   #$3, d7
  48CEC  bra.b    loc_48CF2
loc_48CEE:
  48CEE  move.w   #$4, d7
loc_48CF2:
  48CF2  btst.b   #$3, $f709.w
  48CF8  bne.b    loc_48D36
  48CFA  btst.b   #$2, $f709.w
  48D00  bne.b    loc_48D7E
  48D02  move.b   $f709.w, d0
  48D06  andi.b   #$e0, d0
  48D0A  beq.b    loc_48D34
  48D0C  move.l   #$358, d0
  48D12  jsr      som_poe_na_fila.l
  48D18  move.b   #$1, $ff8815.l
  48D20  lea.l    $eb80.w, a1
  48D24  move.w   #$c, $e(a1)
  48D2A  lea.l    $ec80.w, a1
  48D2E  move.w   #$a, $e(a1)
loc_48D34:
  48D34  rts
loc_48D36:
  48D36  move.l   #$357, d0
  48D3C  jsr      som_poe_na_fila.l
  48D42  move.w   $ff8854.l, d0
  48D48  addq.w   #$1, d0
  48D4A  tst.b    $ff88f0.l
  48D50  bne.b    loc_48D5C
  48D52  cmp.w    $ff8850.l, d0
  48D58  bne.b    loc_48D5C
  48D5A  addq.w   #$1, d0
loc_48D5C:
  48D5C  cmp.w    d7, d0
  48D5E  ble.b    loc_48D74
  48D60  clr.w    d0
  48D62  tst.b    $ff88f0.l
  48D68  bne.b    loc_48D74
  48D6A  cmp.w    $ff8850.l, d0
  48D70  bne.b    loc_48D74
  48D72  addq.w   #$1, d0
loc_48D74:
  48D74  move.w   d0, $ff8854.l
  48D7A  jmp      rotina_48762(pc)
loc_48D7E:
  48D7E  move.l   #$357, d0
  48D84  jsr      som_poe_na_fila.l
  48D8A  move.w   $ff8854.l, d0
  48D90  subq.w   #$1, d0
  48D92  tst.b    $ff88f0.l
  48D98  bne.b    loc_48DA4
  48D9A  cmp.w    $ff8850.l, d0
  48DA0  bne.b    loc_48DA4
  48DA2  subq.w   #$1, d0
loc_48DA4:
  48DA4  tst.w    d0
  48DA6  bpl.b    loc_48DBC
  48DA8  move.w   d7, d0
  48DAA  tst.b    $ff88f0.l
  48DB0  bne.b    loc_48DBC
  48DB2  cmp.w    $ff8850.l, d0
  48DB8  bne.b    loc_48DBC
  48DBA  subq.w   #$1, d0
loc_48DBC:
  48DBC  move.w   d0, $ff8854.l
  48DC2  jmp      rotina_48762(pc)
loc_48DC6:
  48DC6  btst.b   #$4, $f709.w
  48DCC  beq.w    loc_48D34
  48DD0  move.l   #$362, d0
  48DD6  jsr      som_poe_na_fila.l
  48DDC  clr.b    $ff8815.l
  48DE2  lea.l    $eb80.w, a1
  48DE6  move.w   #$6, $e(a1)
  48DEC  lea.l    $ec80.w, a1
  48DF0  move.w   #$4, $e(a1)
  48DF6  bra.w    loc_48D34

rotina_48DFA:
  48DFA  moveq    #$0, d0
  48DFC  move.w   $ff8850.l, d0
  48E02  add.w    d0, d0
  48E04  move.w   $48e22(pc, d0.w), $ff18.w
  48E0A  tst.w    $ff1a.w
  48E0E  bmi.b    loc_48E20
  48E10  moveq    #$0, d0
  48E12  move.w   $ff8854.l, d0
  48E18  add.w    d0, d0
  48E1A  move.w   $48e22(pc, d0.w), $ff1a.w
loc_48E20:
  48E20  rts
  48E22  dc       0006 0008 000a 0004 000c

rotina_48E2C:
  48E2C  lea.l    $49376.l, a1
  48E32  move.w   #$c918, d0
  48E36  moveq    #$f, d2
  48E38  moveq    #$7, d3
  48E3A  jmp      mapa_da_ram_para_vram.l

rotina_48E40:
  48E40  btst.b   #$3, $f705.w
  48E46  bne.b    loc_48E52
  48E48  btst.b   #$2, $f705.w
  48E4E  bne.b    loc_48E76
  48E50  bra.b    loc_48E92
loc_48E52:
  48E52  move.l   #$357, d0
  48E58  jsr      som_poe_na_fila.l
  48E5E  addq.w   #$1, $ff8858.l
  48E64  cmpi.w   #$a, $ff8858.l
  48E6C  bne.b    loc_48E92
  48E6E  clr.w    $ff8858.l
  48E74  bra.b    loc_48E92
loc_48E76:
  48E76  move.l   #$357, d0
  48E7C  jsr      som_poe_na_fila.l
  48E82  subq.w   #$1, $ff8858.l
  48E88  bpl.b    loc_48E92
  48E8A  move.w   #$9, $ff8858.l
loc_48E92:
  48E92  moveq    #$0, d0
  48E94  move.w   $ff8858.l, d0
  48E9A  add.w    d0, d0
  48E9C  add.w    d0, d0
  48E9E  movea.l  $48f06(pc, d0.w), a1
  48EA2  move.w   #$ca9c, d0
  48EA6  moveq    #$b, d2
  48EA8  moveq    #$1, d3
  48EAA  jsr      mapa_da_ram_para_vram.l
  48EB0  btst.b   #$4, $ff8853.l
  48EB8  bne.b    loc_48EE0
  48EBA  move.w   #$ca98, d0
  48EBE  jsr      rotina_32210.l
  48EC4  move.w   #$b5, $c00000.l
  48ECC  move.w   #$cab6, d0
  48ED0  jsr      rotina_32210.l
  48ED6  move.w   #$b5, $c00000.l
  48EDE  rts
loc_48EE0:
  48EE0  move.w   #$ca98, d0
  48EE4  jsr      rotina_32210.l
  48EEA  move.w   #$8bb, $c00000.l
  48EF2  move.w   #$cab6, d0
  48EF6  jsr      rotina_32210.l
  48EFC  move.w   #$bb, $c00000.l
  48F04  rts
  48F06  dc       0004 9476 0004 94a6 0004 94d6 0004 9506 0004 9536 0004 9566 0004 9596 0004 95c6
  48F26  dc       0004 95f6 0004 9626

rotina_48F2E:
  48F2E  moveq    #$0, d0
  48F30  move.w   $ff8858.l, d0
  48F36  add.w    d0, d0
  48F38  add.w    d0, d0
  48F3A  move.w   $48f48(pc, d0.w), $fb04.w
  48F40  move.w   $48f4a(pc, d0.w), $fb02.w
  48F46  rts
  48F48  dc       0000 0002 0001 0001 0002 0000 0003 0000 0005 0001 0005 0002 0005 0003 0005 0004
  48F68  dc       0006 0001 0006 0002

rotina_48F70:
  48F70  move.w   #$10, $44(a1)
  48F76  move.w   #$0, $38(a1)
  48F7C  move.w   #$0, $3c(a1)
  48F82  move.w   #$132, $a(a1)
  48F88  move.w   #$11a, $c(a1)
  48F8E  move.w   #$ffff, $10(a1)
  48F94  bset.b   #$2, $1e(a1)
  48F9A  bset.b   #$7, $5a(a1)
  48FA0  bset.b   #$4, $1e(a1)
  48FA6  bset.b   #$3, $1e(a1)
  48FAC  rts
  48FAE  move.w   $0(a0), d0
  48FB2  andi.w   #$fff, d0
  48FB6  add.w    d0, d0
  48FB8  movea.l  $48fba(pc,d0.w), a1
  48FBC  jmp      (a1)
  48FBE  dc       0004 8fc6 0004 8fee
loc_48FC6:
  48FC6  tst.b    $ff88ef.l
  48FCC  bne.b    loc_48FD4
  48FCE  lea.l    $49016(pc), a1
  48FD2  bra.b    loc_48FD8
loc_48FD4:
  48FD4  lea.l    $4901e(pc), a1
loc_48FD8:
  48FD8  moveq    #$0, d0
  48FDA  move.w   $ff8850.l, d0
  48FE0  add.w    d0, d0
  48FE2  move.w   (a1, d0.w), $40(a0)
  48FE8  jmp      avanca_animacao.l
loc_48FEE:
  48FEE  tst.b    $ff88ef.l
  48FF4  bne.b    loc_48FFC
  48FF6  lea.l    $49016(pc), a1
  48FFA  bra.b    loc_49000
loc_48FFC:
  48FFC  lea.l    $4901e(pc), a1
loc_49000:
  49000  moveq    #$0, d0
  49002  move.w   $ff8854.l, d0
  49008  add.w    d0, d0
  4900A  move.w   (a1, d0.w), $40(a0)
  49010  jmp      avanca_animacao.l
  49016  dc       0010 0060 00b0 0100 0018 0050 0088 00c0 00f8

rotina_49028:
  49028  move.w   #$2, $0(a1)
  4902E  move.w   #$cc, $44(a1)
  49034  move.w   #$0, $38(a1)
  4903A  move.w   #$0, $3c(a1)
  49040  move.w   #$ffff, $10(a1)
  49046  bclr.b   #$2, $1e(a1)
  4904C  bset.b   #$7, $5a(a1)
  49052  bset.b   #$4, $1e(a1)
  49058  bset.b   #$3, $1e(a1)
  4905E  bset.b   #$7, $1e(a1)
  49064  rts

rotina_49066:
  49066  lea.l    $df00.w, a0
  4906A  moveq    #$0, d7
  4906C  move.w   $c(a0), d0
  49070  andi.w   #$fe, d0
  49074  lea.l    tabelas_de_estados_dos_jogadores.l, a1
  4907A  adda.w   d0, a1
  4907C  adda.w   (a1), a1
  4907E  move.w   $0(a0), d0
  49082  andi.w   #$fffe, d0
  49086  beq.b    loc_4909C
  49088  lea.l    -$2(a1, d0.w), a1
  4908C  adda.w   (a1), a1
  4908E  jsr      (a1)
  49090  jsr      rotina_0DD46.l
  49096  jsr      avanca_animacao.l
loc_4909C:
  4909C  tst.w    $ff1a.w
  490A0  bmi.w    loc_490DA
  490A4  lea.l    $e000.w, a0
  490A8  moveq    #$0, d7
  490AA  move.w   $c(a0), d0
  490AE  andi.w   #$fe, d0
  490B2  lea.l    tabelas_de_estados_dos_jogadores.l, a1
  490B8  adda.w   d0, a1
  490BA  adda.w   (a1), a1
  490BC  move.w   $0(a0), d0
  490C0  andi.w   #$fffe, d0
  490C4  beq.b    loc_490DA
  490C6  lea.l    -$2(a1, d0.w), a1
  490CA  adda.w   (a1), a1
  490CC  jsr      (a1)
  490CE  jsr      rotina_0DD46.l
  490D4  jmp      avanca_animacao.l
loc_490DA:
  490DA  rts

rotina_490DC:
  490DC  moveq    #$0, d0
  490DE  move.w   $ff08.w, d0
  490E2  lsl.w    #$2, d0
  490E4  lea.l    $4910d(pc, d0.w), a1
  490E8  move.b   (a1)+, $ff88e2.l
  490EE  move.w   (a1)+, $ff88e4.l
  490F4  move.w   (a1)+, $ff88e6.l
  490FA  move.w   (a1)+, $ff88ea.l
  49100  move.w   $ff88ea.l, $ff88f4.l
  4910A  rts
  4910C  dc       0080 0080 0080 1000 0070 00c0 00c0 0e00 0060 0100 0100 0c00 0050 0120 0120 0a00
  4912C  dc       0040 0140 0140 0800 0000 0eee 0222 06ae 026a 0026 002e 0008 0eaa 0c66 0842 0aaa
  4914C  dc       0666 00ee 008e 0000 00b5 00ce 00e5 00d2 00d9 00cf 00d9 00ce 00e7 00d2 00e0 00ce
  4916C  dc       00da 00da 00e6 00b5 00e7 00ce 00db 00b5 00e3 00d6 00d0 00e1 00e6 00e1 00d2 00d0
  4918C  dc       00d5 00db 00d6 00de 00e2 00d2 00d7 00e2 00da 00dd 00e0 00dd 00d2 00d2 00d1 00dd
  491AC  dc       00dc 00e4 00d2 00df 00df 00d2 00ce 00d0 00d5 00d5 00b5 00c1 00c8 00c3 00d0 00da
  491CC  dc       00e4 00b5 00b5 00c7 00c5 00d8 00d4 00d5 00b5 00c1 00c6 00c7 00d0 00da 00e4 00b5
  491EC  dc       00b5 00cc 00cc 00d8 00d4 00d5 00b5 00c1 00c4 00c7 00d0 00da 00e4 00b5 00b5 00c4
  4920C  dc       00c0 00d8 00d4 00d5 00b5 00c2 00c0 00c1 00d0 00da 00e4 00b5 00c1 00c5 00c1 00d8
  4922C  dc       00d4 00d5 00b5 00c1 00c5 00c9 00d0 00da 00e4 00b5 00b5 00c7 00c6 00d8 00d4 00ca
  4924C  dc       00ca 00ca 00ca 00ca 00b5 00ca 00ca 00b5 00ca 00b5 00b5 00ca 00ca 00b5 00ca 00ca
  4926C  dc       00b5 00ca 00ca 00ca 00ca 00ca 00b5 00ca 00ca 00b5 00ca 00b5 00b5 00ca 00b5 00b5
  4928C  dc       00ca 00ca 00b5 00ca 00ca 00ca 00ca 00ca 00ca 00ca 00b5 00b5 00ca 00ca 00ca 00ca
  492AC  dc       00ca 00b5 00ca 00b5 00b5 00ca 00b5 00b5 00ca 00ca 00ca 00ca 00ca 00b5 00ca 00b5
  492CC  dc       00b5 00ca 00ca 00ca 00ca 00ca 00ca 00ca 00b5 00b5 00ca 00ca 00ca 00b5 00ca 00ca
  492EC  dc       00b5 00ca 00ca 00b5 00b5 00ca 00b5 00ca 00ca 00b5 00ca 00ca 00ca 00ca 00ca 00b5
  4930C  dc       00ca 00ca 00b5 00ca 00ca 00b5 00b5 00ca 00b5 00b5 00ca 00b5 00ca 00ca 00ca 00ca
  4932C  dc       00ca 00ca 00ca 00ca 00b5 00b5 00ca 00ca 00ca 00ca 00b5 00ca 00ca 00b5 00b5 00ca
  4934C  dc       00b5 00b5 00ca 00ca 00ca 00ca 00b5 00ca 00ca 00b5 00b5 00ca 00ca 00ca 00ca 00ca
  4936C  dc       00ca 00ca 00b5 00b5 00ca 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  4938C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00df 00dc 00e2 00db 00d1 00b5 00e0 00d2 00d9
  493AC  dc       00d2 00d0 00e1 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  493CC  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  493EC  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  4940C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  4942C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00dd 00df 00d2 00e0 00e0 00b5 00cf 00b5 00cf 00e2
  4944C  dc       00e1 00e1 00dc 00db 00b5 00b5 00b5 00b5 00b5 00b5 00e1 00dc 00b5 00d2 00e5 00d6
  4946C  dc       00e1 00b5 00b5 00b5 00b5 00b5 00b5 00e0 00e2 00db 00b5 00e0 00d2 00e1 00b5 00b5
  4948C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  494AC  dc       00d1 00d6 00e0 00d0 00dc 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  494CC  dc       00b5 00b5 00b5 00b5 00b5 00d0 00dc 00db 00e0 00e1 00df 00e2 00d0 00e1 00d6 00dc
  494EC  dc       00db 00b5 00b5 00b5 00b5 00b5 00b5 00e0 00d6 00e1 00d2 00b5 00b5 00b5 00b5 00b5
  4950C  dc       00e0 00e2 00cf 00e4 00ce 00e6 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  4952C  dc       00b5 00b5 00b5 00b5 00b5 00e1 00df 00ce 00dd 00b5 00df 00dc 00dc 00da 00b5 00c1
  4954C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00e1 00df 00ce
  4956C  dc       00dd 00b5 00df 00dc 00dc 00da 00b5 00c2 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  4958C  dc       00b5 00b5 00b5 00b5 00b5 00e1 00df 00ce 00dd 00b5 00df 00dc 00dc 00da 00b5 00c3
  495AC  dc       00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00e1 00df 00ce
  495CC  dc       00dd 00b5 00df 00dc 00dc 00da 00b5 00c4 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5
  495EC  dc       00b5 00b5 00b5 00b5 00b5 00da 00dc 00df 00db 00d6 00db 00d4 00b5 00b5 00b5 00b5
  4960C  dc       00b5 00b5 00b5 00b5 00b5 00b5 00d3 00dc 00df 00d2 00e0 00e1 00b5 00cf 00d2 00d9
  4962C  dc       00e1 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00b5 00d0 00dc 00db 00e3 00d2
  4964C  dc       00e6 00d2 00df 00b5 00b5
