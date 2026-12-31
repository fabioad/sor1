; 46_selecao_de_cena_e_historia: Selecao de cena (escondida), interpretador das historias e finais
; ROM 0x44FD0 a 0x4802F
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


modo10_selecao_de_cena:
  44FD0  move.w   $ff06.w, $c00004.l
  44FD8  jsr      limpa_tela_toda.l
  44FDE  lea.l    $eb80.w, a1
  44FE2  moveq    #$0, d1
  44FE4  jsr      zera_128_bytes.l
  44FEA  jsr      zera_128_bytes.l
  44FF0  jsr      zera_128_bytes.l
  44FF6  jsr      zera_128_bytes.l
  44FFC  jsr      zera_128_bytes.l
  45002  jsr      zera_128_bytes.l
  45008  lea.l    $ff8800.l, a1
  4500E  moveq    #$0, d1
  45010  jsr      zera_128_bytes.l
  45016  jsr      rotina_020AC.l
  4501C  jsr      rotina_020BC.l
  45022  lea.l    $26abf2.l, a1
  45028  adda.w   $26ac00.l, a1
  4502E  lea.l    $fa00.w, a2
  45032  jsr      copia_128_bytes.l
  45038  move.b   #$1, $f500.w
  4503E  lea.l    $49134.l, a1
  45044  lea.l    $fa00.w, a2
  45048  jsr      copia_32_bytes.l
  4504E  move.w   #$eee, $fa42.w
  45054  move.w   #$0, d0
  45058  jsr      endereco_vram.l
  4505E  lea.l    $26cdb8.l, a0
  45064  jsr      nemesis_para_vram.l
  4506A  move.w   #$100, d0
  4506E  jsr      endereco_vram.l
  45074  lea.l    $26b32c.l, a0
  4507A  jsr      nemesis_para_vram.l
  45080  lea.l    $ff0000.l, a1
  45086  lea.l    $26c886.l, a0
  4508C  move.w   #$6100, d0
  45090  jsr      enigma.l
  45096  lea.l    $45176(pc), a5
  4509A  jsr      lista_mapas_para_vram.l
  450A0  lea.l    $451d8(pc), a5
  450A4  jsr      lista_mapas_para_vram.l
  450AA  move.w   #$e000, d0
  450AE  lea.l    $ff0000.l, a1
  450B4  moveq    #$0, d2
  450B6  move.w   #$0, d2
  450BA  swap     d2
  450BC  move.w   #$27, d2
  450C0  moveq    #$1f, d3
  450C2  jsr      mapa_da_ram_para_vram.l
  450C8  moveq    #$3f, d7
  450CA  lea.l    $4526e(pc), a6
loc_450CE:
  450CE  move.w   #$c002, d0
  450D2  move.w   (a6), d1
  450D4  beq.b    loc_450F4
  450D6  add.w    d1, d0
  450D8  lea.l    $45244.l, a1
  450DE  moveq    #$4, d2
  450E0  moveq    #$0, d3
  450E2  tst.w    $6(a6)
  450E6  bne.b    loc_450EE
  450E8  ori.l    #$20000000, d2
loc_450EE:
  450EE  jsr      mapa_da_ram_para_vram.l
loc_450F4:
  450F4  adda.w   #$8, a6
  450F8  dbra     d7, loc_450CE
  450FC  moveq    #$3f, d7
  450FE  lea.l    $4526e(pc), a6
loc_45102:
  45102  move.w   #$c00e, d0
  45106  move.w   (a6), d1
  45108  beq.b    loc_45126
  4510A  add.w    d1, d0
  4510C  lea.l    $2(a6), a1
  45110  moveq    #$1, d2
  45112  moveq    #$0, d3
  45114  tst.w    $6(a6)
  45118  bne.b    loc_45120
  4511A  ori.l    #$20000000, d2
loc_45120:
  45120  jsr      mapa_da_ram_para_vram.l
loc_45126:
  45126  adda.w   #$8, a6
  4512A  dbra     d7, loc_45102
  4512E  jsr      rotina_455EA(pc)
  45132  move.l   #$0, $ff8e00.l
  4513C  move.l   #$0, $ff9200.l
  45146  clr.w    $ff8880.l
  4514C  clr.w    $ff8884.l
  45152  clr.w    $ff8890.l
  45158  clr.w    $ff8894.l
  4515E  jsr      atualiza_rolagem.l
  45164  move.w   $ff04.w, $c00004.l
  4516C  addq.w   #$2, $fb00.w
  45170  jmp      fade_entra.l
  45176  dc       0007 c202 0004 0000 0000 0004 523a c216 0004 0000 0000 0004 523a c22a 0004 0000
  45196  dc       0000 0004 523a c23e 0004 0000 0000 0004 523a c702 0004 0000 0000 0004 523a c716
  451B6  dc       0004 0000 0000 0004 523a c72a 0004 0000 0000 0004 523a c73e 0004 0000 0000 0004
  451D6  dc       523a 0007 c20e 0001 0000 0000 0004 524e c222 0001 0000 0000 0004 5252 c236 0001
  451F6  dc       0000 0000 0004 5256 c24a 0001 0000 0000 0004 525a c70e 0001 0000 0000 0004 525e
  45216  dc       c722 0001 0000 0000 0004 5262 c736 0001 0000 0000 0004 5266 c74a 0001 0000 0000
  45236  dc       0004 526a 002a 0027 002d 0026 001c 002b 001b 001d 0026 001d 000c 0000 000d 0000
  45256  dc       000e 0000 000f 0000 0010 0000 0011 0000 0012 0019 0012 001a 0302 000c 0000 0001
  45276  dc       0382 000d 0000 0001 0402 000e 0000 0001 0000 0000 0000 0000 0000 0000 0000 0000
  45296  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0316 000c 0000 0001
  452B6  dc       0396 000d 0000 0001 0416 000e 0000 0001 0000 0000 0000 0000 0000 0000 0000 0000
  452D6  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 032a 000c 0000 0001
  452F6  dc       03aa 000d 0000 0001 042a 000e 0000 0001 0000 0000 0000 0000 0000 0000 0000 0000
  45316  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 033e 000c 0000 0001
  45336  dc       03be 000d 0000 0001 043e 000e 0000 0001 0000 0000 0000 0000 0000 0000 0000 0000
  45356  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0802 000c 0019 0001
  45376  dc       0882 000c 001a 0001 0902 000c 001b 0001 0982 000c 001c 0001 0a02 000c 001d 0001
  45396  dc       0a82 000c 001e 0001 0b02 000d 0000 0001 0b82 000e 0000 0001 0816 000c 0000 0001
  453B6  dc       0896 000d 0019 0001 0916 000d 001a 0001 0996 000d 001b 0001 0a16 000d 001c 0001
  453D6  dc       0a96 000d 001d 0001 0b16 000d 001e 0001 0b96 000e 0000 0001 082a 000c 0000 0001
  453F6  dc       08aa 000d 0000 0001 092a 000e 0000 0001 09aa 000f 0000 0001 0a2a 0010 0000 0001
  45416  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 083e 000c 0000 0001
  45436  dc       08be 000d 0000 0001 093e 000e 0000 0001 09be 000f 0000 0001 0000 0000 0000 0000
  45456  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000

modo12_selecao_de_cena_laco:
  4546E  jsr      rotina_45650(pc)
  45472  btst.b   #$0, $f705.w
  45478  bne.w    loc_454E4
  4547C  btst.b   #$1, $f705.w
  45482  bne.w    loc_4551E
  45486  btst.b   #$3, $f705.w
  4548C  bne.w    loc_45558
  45490  btst.b   #$2, $f705.w
  45496  bne.w    loc_4558E
  4549A  move.b   $f705.w, d0
  4549E  andi.b   #$f0, d0
  454A2  tst.b    d0
  454A4  bne.b    loc_454A8
  454A6  rts
loc_454A8:
  454A8  move.l   #$358, d0
  454AE  jsr      som_poe_na_fila.l
  454B4  move.w   #$1c, $fb00.w
  454BA  jsr      fade_sai.l
  454C0  jsr      modo1C_opcoes.l
  454C6  move.w   #$1, $f704.w
  454CC  jsr      modo1E_opcoes_laco.l
  454D2  move.w   #$1, $f704.w
  454D8  jsr      modo1E_opcoes_laco.l
  454DE  jmp      fade_entra.l
loc_454E4:
  454E4  move.l   #$357, d0
  454EA  jsr      som_poe_na_fila.l
  454F0  jsr      rotina_45620(pc)
loc_454F4:
  454F4  tst.w    $fb02.w
  454F8  bne.b    loc_4550C
  454FA  move.w   #$7, $fb02.w
  45500  subq.w   #$4, $fb04.w
  45504  andi.w   #$7, $fb04.w
  4550A  bra.b    loc_45510
loc_4550C:
  4550C  subq.w   #$1, $fb02.w
loc_45510:
  45510  jsr      rotina_455C4(pc)
  45514  tst.b    d2
  45516  bne.b    loc_4551A
  45518  bra.b    loc_454F4
loc_4551A:
  4551A  jmp      rotina_455EA(pc)
loc_4551E:
  4551E  move.l   #$357, d0
  45524  jsr      som_poe_na_fila.l
  4552A  jsr      rotina_45620(pc)
loc_4552E:
  4552E  cmpi.w   #$7, $fb02.w
  45534  bne.b    loc_45546
  45536  clr.w    $fb02.w
  4553A  addq.w   #$4, $fb04.w
  4553E  andi.w   #$7, $fb04.w
  45544  bra.b    loc_4554A
loc_45546:
  45546  addq.w   #$1, $fb02.w
loc_4554A:
  4554A  jsr      rotina_455C4(pc)
  4554E  tst.b    d2
  45550  bne.b    loc_45554
  45552  bra.b    loc_4552E
loc_45554:
  45554  jmp      rotina_455EA(pc)
loc_45558:
  45558  move.l   #$357, d0
  4555E  jsr      som_poe_na_fila.l
  45564  jsr      rotina_45620(pc)
loc_45568:
  45568  move.w   $fb04.w, d0
  4556C  andi.w   #$3, d0
  45570  cmpi.w   #$3, d0
  45574  bne.b    loc_4557C
  45576  subq.w   #$3, $fb04.w
  4557A  bra.b    loc_45580
loc_4557C:
  4557C  addq.w   #$1, $fb04.w
loc_45580:
  45580  jsr      rotina_455C4(pc)
  45584  tst.b    d2
  45586  bne.b    loc_4558A
  45588  bra.b    loc_45568
loc_4558A:
  4558A  jmp      rotina_455EA(pc)
loc_4558E:
  4558E  move.l   #$357, d0
  45594  jsr      som_poe_na_fila.l
  4559A  jsr      rotina_45620(pc)
loc_4559E:
  4559E  move.w   $fb04.w, d0
  455A2  andi.w   #$3, d0
  455A6  cmpi.w   #$0, d0
  455AA  bne.b    loc_455B2
  455AC  addq.w   #$3, $fb04.w
  455B0  bra.b    loc_455B6
loc_455B2:
  455B2  subq.w   #$1, $fb04.w
loc_455B6:
  455B6  jsr      rotina_455C4(pc)
  455BA  tst.b    d2
  455BC  bne.b    loc_455C0
  455BE  bra.b    loc_4559E
loc_455C0:
  455C0  jmp      rotina_455EA(pc)

rotina_455C4:
  455C4  moveq    #$0, d0
  455C6  move.w   $fb04.w, d0
  455CA  lsl.w    #$6, d0
  455CC  moveq    #$0, d1
  455CE  move.w   $fb02.w, d1
  455D2  lsl.w    #$3, d1
  455D4  add.w    d1, d0
  455D6  lea.l    $4526e.l, a1
  455DC  adda.w   d0, a1
  455DE  moveq    #$0, d2
  455E0  tst.w    $6(a1)
  455E4  beq.b    loc_455E8
  455E6  moveq    #$1, d2
loc_455E8:
  455E8  rts

rotina_455EA:
  455EA  moveq    #$0, d0
  455EC  move.w   $fb04.w, d0
  455F0  lsl.w    #$6, d0
  455F2  moveq    #$0, d1
  455F4  move.w   $fb02.w, d1
  455F8  lsl.w    #$3, d1
  455FA  add.w    d1, d0
  455FC  lea.l    $4526e.l, a1
  45602  adda.w   d0, a1
  45604  move.w   #$c000, d0
  45608  add.w    (a1), d0
  4560A  lea.l    $4561e(pc), a1
  4560E  moveq    #$0, d2
  45610  ori.l    #$40000000, d2
  45616  moveq    #$0, d3
  45618  jmp      mapa_da_ram_para_vram.l
  4561E  dc       0006

rotina_45620:
  45620  moveq    #$0, d0
  45622  move.w   $fb04.w, d0
  45626  lsl.w    #$6, d0
  45628  moveq    #$0, d1
  4562A  move.w   $fb02.w, d1
  4562E  lsl.w    #$3, d1
  45630  add.w    d1, d0
  45632  lea.l    $4526e.l, a1
  45638  adda.w   d0, a1
  4563A  move.w   #$c000, d0
  4563E  add.w    (a1), d0
  45640  lea.l    $4564e(pc), a1
  45644  moveq    #$0, d2
  45646  moveq    #$0, d3
  45648  jmp      mapa_da_ram_para_vram.l
  4564E  dc       0000

rotina_45650:
  45650  tst.b    $ff8804.l
  45656  beq.b    loc_45670
loc_45658:
  45658  addq.b   #$1, $ff8804.l
  4565E  cmpi.b   #$2, $ff8804.l
  45666  bne.b    loc_4566E
  45668  clr.b    $ff8804.l
loc_4566E:
  4566E  rts
loc_45670:
  45670  move.b   #$1, $f500.w
  45676  addq.b   #$1, $ff8805.l
  4567C  cmpi.b   #$e, $ff8805.l
  45684  bne.b    loc_4568C
  45686  clr.b    $ff8805.l
loc_4568C:
  4568C  moveq    #$0, d0
  4568E  move.b   $ff8805.l, d0
  45694  add.w    d0, d0
  45696  move.w   $4569e(pc, d0.w), $fa42.w
  4569C  bra.b    loc_45658
  4569E  dc       0eee 0ccc 0aaa 0888 0666 0444 0222 0000 0222 0444 0666 0888 0aaa 0ccc

modo24_historia:
  456BA  cmpi.w   #$5, $ff88ec.l
  456C2  bne.b    loc_456D4
  456C4  tst.b    $ff88f1.l
  456CA  bne.b    loc_456D4
  456CC  move.w   #$a, $ff88ec.l
loc_456D4:
  456D4  move.w   $ff06.w, $c00004.l
  456DC  cmpi.w   #$6, $ff88ec.l
  456E4  beq.b    loc_456EE
  456E6  jsr      limpa_tela_toda.l
  456EC  bra.b    loc_4572A
loc_456EE:
  456EE  jsr      rotina_01E86.l
  456F4  jsr      rotina_01E70.l
  456FA  move.l   #$40000000, $c00004.l
  45704  moveq    #$0, d1
  45706  lea.l    $c00000.l, a1
  4570C  jsr      preenche_vdp.l
  45712  jsr      rotina_01E9C.l
  45718  jsr      rotina_01EA8.l
  4571E  jsr      rotina_01EB4.l
  45724  jsr      rotina_01ED2.l
loc_4572A:
  4572A  move.w   #$1, $fb06.w
  45730  lea.l    $e100.w, a1
  45734  move.w   #$4a0, d7
  45738  moveq    #$0, d1
loc_4573A:
  4573A  move.l   d1, (a1)+
  4573C  dbra     d7, loc_4573A
  45740  lea.l    $f500.w, a1
  45744  moveq    #$b, d7
loc_45746:
  45746  jsr      zera_128_bytes.l
  4574C  dbra     d7, loc_45746
  45750  lea.l    $ea00.w, a1
  45754  moveq    #$0, d1
  45756  jsr      zera_128_bytes.l
  4575C  jsr      zera_128_bytes.l
  45762  jsr      zera_128_bytes.l
  45768  jsr      zera_128_bytes.l
  4576E  jsr      zera_128_bytes.l
  45774  jsr      zera_128_bytes.l
  4577A  jsr      zera_128_bytes.l
  45780  jsr      zera_128_bytes.l
  45786  jsr      zera_128_bytes.l
  4578C  jsr      zera_128_bytes.l
  45792  jsr      zera_128_bytes.l
  45798  jsr      zera_128_bytes.l
  4579E  jsr      zera_128_bytes.l
  457A4  jsr      zera_128_bytes.l
  457AA  jsr      zera_128_bytes.l
  457B0  jsr      zera_128_bytes.l
  457B6  lea.l    $ff8800.l, a1
  457BC  moveq    #$0, d1
  457BE  jsr      zera_128_bytes.l
  457C4  jsr      rotina_020AC.l
  457CA  jsr      rotina_020BC.l
  457D0  lea.l    $ff0000.l, a1
  457D6  moveq    #$0, d1
  457D8  jsr      zera_128_bytes.l
  457DE  jsr      zera_128_bytes.l
  457E4  jsr      zera_128_bytes.l
  457EA  jsr      zera_128_bytes.l
  457F0  jsr      zera_128_bytes.l
  457F6  jsr      zera_128_bytes.l
  457FC  jsr      zera_128_bytes.l
  45802  jsr      zera_128_bytes.l
  45808  jsr      zera_128_bytes.l
  4580E  jsr      zera_128_bytes.l
  45814  jsr      zera_128_bytes.l
  4581A  jsr      zera_128_bytes.l
  45820  jsr      zera_128_bytes.l
  45826  jsr      zera_128_bytes.l
  4582C  jsr      zera_128_bytes.l
  45832  jsr      zera_128_bytes.l
  45838  jsr      zera_128_bytes.l
  4583E  jsr      zera_128_bytes.l
  45844  jsr      zera_128_bytes.l
  4584A  jsr      zera_128_bytes.l
  45850  jsr      zera_128_bytes.l
  45856  jsr      zera_128_bytes.l
  4585C  jsr      zera_128_bytes.l
  45862  jsr      zera_128_bytes.l
  45868  jsr      zera_128_bytes.l
  4586E  jsr      zera_128_bytes.l
  45874  jsr      zera_128_bytes.l
  4587A  jsr      zera_128_bytes.l
  45880  jsr      zera_128_bytes.l
  45886  jsr      zera_128_bytes.l
  4588C  jsr      zera_128_bytes.l
  45892  jsr      zera_128_bytes.l
  45898  move.l   #$800, $ff8a00.l
  458A2  move.l   #$ff8900, $ff88a0.l
  458AC  move.w   #$222, $fa00.w
  458B2  move.w   #$eee, $fa02.w
  458B8  move.w   #$222, $fa1e.w
  458BE  move.l   #$0, $ff8e00.l
  458C8  move.l   #$0, $ff9200.l
  458D2  lea.l    $ff9200.l, a1
  458D8  moveq    #$0, d1
  458DA  jsr      rotina_020AC.l
  458E0  jsr      rotina_020C4.l
  458E6  clr.w    $ff8880.l
  458EC  clr.w    $ff8884.l
  458F2  clr.w    $ff8890.l
  458F8  clr.w    $ff8894.l
  458FE  move.w   #$8b02, $c00004.l
  45906  move.b   #$1, $ff8800.l
  4590E  move.b   #$0, $ff8801.l
  45916  jsr      atualiza_rolagem.l
  4591C  jsr      historia_le_registro(pc)
  45920  move.w   $ff04.w, $c00004.l
  45928  cmpi.w   #$6, $ff88ec.l
  45930  beq.b    loc_4596E
  45932  clr.l    $ff88cc.l
  45938  clr.l    $ff88d0.l
  4593E  cmpi.w   #$9, $ff88ec.l
  45946  beq.b    loc_45964
  45948  cmpi.w   #$c, $ff88ec.l
  45950  beq.b    loc_45964
  45952  cmpi.w   #$d, $ff88ec.l
  4595A  beq.b    loc_45964
  4595C  jsr      fade_entra.l
  45962  bra.b    loc_45976
loc_45964:
  45964  moveq    #$1, d1
  45966  jsr      fade_entra_velocidade.l
  4596C  bra.b    loc_45976
loc_4596E:
  4596E  moveq    #$1, d1
  45970  jsr      clarao_entra.l
loc_45976:
  45976  addq.w   #$2, $fb00.w
  4597A  rts

modo26_historia_laco:
  4597C  addq.w   #$1, $ff8852.l
  45982  move.w   #$1, $ff8870.l
  4598A  move.w   $ff8880.l, $ff8872.l
  45994  move.w   $ff8884.l, $ff8874.l
  4599E  move.w   #$c000, $ff8876.l
  459A6  move.l   #$ff8a00, $ff88d4.l
  459B0  move.l   #$ff5800, $ff88d8.l
  459BA  jsr      dialogo.l
  459C0  jsr      historia_avanca_falas(pc)
  459C4  jsr      atualiza_animacoes.l
  459CA  jmp      desenha_objetos.l

historia_le_registro:
  459D0  move.w   $ff88ec.l, d0
  459D6  add.w    d0, d0
  459D8  add.w    d0, d0
  459DA  movea.l  #$255610, a1
  459E0  adda.w   $255610.l, a1
  459E6  movea.l  (a1, d0.w), a1
  459EA  move.w   $ff884c.l, d0
  459F0  mulu.w   #$12, d0
  459F4  adda.w   d0, a1
  459F6  cmpi.l   #$ffffffff, (a1)
  459FC  beq.w    loc_45A94
  45A00  move.l   (a1)+, $ff88c8.l
  45A06  movea.l  (a1)+, a5
  45A08  movem.l  a1, -(a7)
  45A0C  jsr      lista_de_tiles.l
  45A12  movem.l  (a7)+, a1
  45A16  movea.l  (a1)+, a5
  45A18  movem.l  a1, -(a7)
  45A1C  jsr      lista_de_mapas.l
  45A22  movem.l  (a7)+, a1
  45A26  movea.l  (a1)+, a5
  45A28  moveq    #$0, d0
  45A2A  move.w   (a5)+, d0
  45A2C  move.w   (a5)+, d1
  45A2E  movea.l  (a5), a2
  45A30  lea.l    $fa00.w, a3
  45A34  adda.w   d1, a3
loc_45A36:
  45A36  move.l   (a2)+, (a3)+
  45A38  dbra     d0, loc_45A36
  45A3C  move.b   #$1, $f500.w
  45A42  move.w   (a1)+, $ff884e.l
  45A48  moveq    #$0, d1
  45A4A  move.w   $ff884e.l, d1
  45A50  add.w    d1, d1
  45A52  add.w    d1, d1
  45A54  jmp      $45a58(pc, d1.w)
loc_45A58:
  45A58  bra.w    loc_45AE6
loc_45A5C:
  45A5C  bra.w    loc_45B26
loc_45A60:
  45A60  bra.w    loc_45B48
loc_45A64:
  45A64  bra.w    loc_45B26
loc_45A68:
  45A68  bra.w    loc_45BA6
loc_45A6C:
  45A6C  bra.w    loc_45D90
loc_45A70:
  45A70  bra.w    loc_45E1C
loc_45A74:
  45A74  bra.w    loc_45F38
loc_45A78:
  45A78  bra.w    loc_45FBA
loc_45A7C:
  45A7C  bra.w    loc_46020
loc_45A80:
  45A80  bra.w    loc_460B6
loc_45A84:
  45A84  bra.w    loc_46174
loc_45A88:
  45A88  bra.w    loc_4621A
loc_45A8C:
  45A8C  bra.w    loc_45B48
loc_45A90:
  45A90  bra.w    loc_4625A
loc_45A94:
  45A94  clr.w    $fb06.w
  45A98  cmpi.w   #$24, $fb00.w
  45A9E  beq.b    loc_45AC0
  45AA0  clr.l    $ff88cc.l
  45AA6  clr.l    $ff88d0.l
  45AAC  jsr      fade_sai.l
  45AB2  move.w   #$20, $fb00.w
  45AB8  clr.w    $ff886c.l
  45ABE  rts
loc_45AC0:
  45AC0  lea.l    $fa00.w, a1
  45AC4  moveq    #$0, d1
  45AC6  jsr      zera_128_bytes.l
  45ACC  lea.l    $fa80.w, a1
  45AD0  moveq    #$0, d1
  45AD2  jsr      zera_128_bytes.l
  45AD8  move.w   #$1e, $fb00.w
  45ADE  clr.w    $ff886c.l
  45AE4  rts
loc_45AE6:
  45AE6  movea.l  $ff88c8.l, a1
  45AEC  move.w   (a1)+, $ff8878.l
  45AF2  move.w   (a1)+, $ff887e.l
  45AF8  move.l   a1, $ff88c8.l
  45AFE  move.w   #$c, $ff886c.l
  45B06  move.w   #$e216, d0
  45B0A  lea.l    $ff1000.l, a1
  45B10  moveq    #$0, d2
  45B12  move.w   #$0, d2
  45B16  swap     d2
  45B18  move.w   #$11, d2
  45B1C  moveq    #$b, d3
  45B1E  jsr      mapa_da_ram_para_vram.l
  45B24  rts
loc_45B26:
  45B26  move.w   #$e000, d0
  45B2A  lea.l    $ff1000.l, a1
  45B30  moveq    #$0, d2
  45B32  move.w   #$0, d2
  45B36  swap     d2
  45B38  move.w   #$27, d2
  45B3C  moveq    #$1b, d3
  45B3E  jsr      mapa_da_ram_para_vram.l
  45B44  jmp      loc_4789E(pc)
loc_45B48:
  45B48  movea.l  $ff88c8.l, a1
  45B4E  move.w   (a1)+, $ff8878.l
  45B54  move.w   (a1)+, $ff887e.l
  45B5A  move.l   a1, $ff88c8.l
  45B60  move.w   #$c, $ff886c.l
  45B68  move.w   #$e216, d0
  45B6C  lea.l    $ff1000.l, a1
  45B72  moveq    #$0, d2
  45B74  move.w   #$0, d2
  45B78  swap     d2
  45B7A  move.w   #$11, d2
  45B7E  moveq    #$b, d3
  45B80  jsr      mapa_da_ram_para_vram.l
  45B86  move.w   #$c216, d0
  45B8A  lea.l    $ff1800.l, a1
  45B90  moveq    #$0, d2
  45B92  move.w   #$0, d2
  45B96  swap     d2
  45B98  move.w   #$11, d2
  45B9C  moveq    #$b, d3
  45B9E  jsr      mapa_da_ram_para_vram.l
  45BA4  rts
loc_45BA6:
  45BA6  move.w   #$0, $fa00.w
  45BAC  move.w   #$0, $fa1e.w
  45BB2  move.w   #$28c, $ff8870.l
  45BBA  move.l   #$ff3000, $ff88d8.l
  45BC4  move.w   #$1, $ff887e.l
  45BCC  moveq    #$1, d0
  45BCE  jsr      rotina_47140(pc)
  45BD2  move.w   #$314, $ff8870.l
  45BDA  move.l   #$ff3800, $ff88d8.l
  45BE4  move.w   #$2, $ff887e.l
  45BEC  moveq    #$2, d0
  45BEE  jsr      rotina_47140(pc)
  45BF2  move.w   #$39c, $ff8870.l
  45BFA  move.l   #$ff5000, $ff88d8.l
  45C04  move.w   #$3, $ff887e.l
  45C0C  moveq    #$2, d0
  45C0E  jsr      rotina_47140(pc)
  45C12  move.w   #$424, $ff8870.l
  45C1A  move.l   #$ff6800, $ff88d8.l
  45C24  move.w   #$4, $ff887e.l
  45C2C  moveq    #$2, d0
  45C2E  jsr      rotina_47140(pc)
  45C32  move.w   #$1, d0
  45C36  jsr      endereco_vram.l
  45C3C  moveq    #$ff, d1
  45C3E  lea.l    $c00000.l, a1
  45C44  jsr      preenche_vdp.l
  45C4A  move.w   #$e210, d0
  45C4E  lea.l    $ff1800.l, a1
  45C54  moveq    #$0, d2
  45C56  move.w   #$0, d2
  45C5A  swap     d2
  45C5C  move.w   #$17, d2
  45C60  moveq    #$b, d3
  45C62  jsr      mapa_da_ram_para_vram.l
  45C68  move.w   #$c218, d0
  45C6C  lea.l    $ff1000.l, a1
  45C72  moveq    #$0, d2
  45C74  move.w   #$0, d2
  45C78  swap     d2
  45C7A  move.w   #$f, d2
  45C7E  moveq    #$12, d3
  45C80  jsr      mapa_da_ram_para_vram.l
  45C86  move.w   #$20, $ff9200.l
  45C8E  move.w   #$20, $ff88a4.l
  45C96  move.w   #$e000, d0
  45C9A  jsr      rotina_32210.l
  45CA0  move.l   #$80018001, d1
  45CA6  lea.l    $c00000.l, a1
  45CAC  jsr      rotina_020CE.l
  45CB2  jsr      rotina_020CE.l
  45CB8  jsr      rotina_020CE.l
  45CBE  jsr      rotina_020CE.l
  45CC4  move.w   #$e900, d0
  45CC8  jsr      rotina_32210.l
  45CCE  move.l   #$80018001, d1
  45CD4  lea.l    $c00000.l, a1
  45CDA  jsr      rotina_020CE.l
  45CE0  jsr      rotina_020CE.l
  45CE6  jsr      rotina_020CE.l
  45CEC  jsr      rotina_020CE.l
  45CF2  jsr      rotina_020CE.l
  45CF8  jsr      rotina_020CE.l
  45CFE  jsr      rotina_020CE.l
  45D04  jsr      rotina_020CE.l
  45D0A  jsr      rotina_020CE.l
  45D10  jsr      rotina_020CE.l
  45D16  jsr      rotina_020CE.l
  45D1C  jsr      rotina_020CE.l
  45D22  move.w   #$e988, d0
  45D26  move.w   #$28c, d2
  45D2A  moveq    #$1f, d3
  45D2C  jsr      rotina_472EC(pc)
  45D30  move.b   #$6, $ff8807.l
  45D38  clr.b    $ff8806.l
  45D3E  clr.b    $ff8808.l
  45D44  move.l   #$f7f035a, d0
  45D4A  jsr      som_poe_na_fila.l
  45D50  lea.l    $eb80.w, a1
  45D54  move.w   #$40, $40(a1)
  45D5A  move.w   #$38, $44(a1)
  45D60  move.w   #$0, $e(a1)
  45D66  jsr      rotina_47038(pc)
  45D6A  lea.l    $ec00.w, a1
  45D6E  move.w   #$100, $40(a1)
  45D74  move.w   #$28, $44(a1)
  45D7A  move.w   #$1, $e(a1)
  45D80  jsr      rotina_47038(pc)
  45D84  jsr      atualiza_animacoes.l
  45D8A  jmp      desenha_objetos.l
loc_45D90:
  45D90  lea.l    $ff18a0.l, a2
  45D96  move.w   #$412b, d1
  45D9A  move.w   d1, (a2)+
  45D9C  addq.w   #$1, d1
  45D9E  move.w   d1, (a2)
  45DA0  addq.w   #$1, d1
  45DA2  lea.l    $ff18c4.l, a2
  45DA8  move.w   d1, (a2)+
  45DAA  addq.w   #$1, d1
  45DAC  move.w   d1, (a2)
  45DAE  move.l   #$257eac, d1
  45DB4  move.l   #$80, d0
  45DBA  move.l   #$2560, d3
  45DC0  jsr      poe_dma_na_fila.l
  45DC6  movea.l  $ff88c8.l, a1
  45DCC  move.w   (a1)+, $ff8878.l
  45DD2  move.w   (a1)+, $ff887e.l
  45DD8  move.l   a1, $ff88c8.l
  45DDE  move.w   #$c216, d0
  45DE2  lea.l    $ff1000.l, a1
  45DE8  moveq    #$0, d2
  45DEA  move.w   #$0, d2
  45DEE  swap     d2
  45DF0  move.w   #$11, d2
  45DF4  moveq    #$b, d3
  45DF6  jsr      mapa_da_ram_para_vram.l
  45DFC  move.w   #$e216, d0
  45E00  lea.l    $ff1800.l, a1
  45E06  moveq    #$0, d2
  45E08  move.w   #$0, d2
  45E0C  swap     d2
  45E0E  move.w   #$11, d2
  45E12  moveq    #$b, d3
  45E14  jsr      mapa_da_ram_para_vram.l
  45E1A  rts
loc_45E1C:
  45E1C  move.w   #$1, d0
  45E20  jsr      endereco_vram.l
  45E26  moveq    #$ff, d1
  45E28  lea.l    $c00000.l, a1
  45E2E  jsr      preenche_vdp.l
  45E34  move.w   #$e210, d0
  45E38  lea.l    $ff1800.l, a1
  45E3E  moveq    #$0, d2
  45E40  move.w   #$0, d2
  45E44  swap     d2
  45E46  move.w   #$17, d2
  45E4A  moveq    #$b, d3
  45E4C  jsr      mapa_da_ram_para_vram.l
  45E52  move.w   #$c318, d0
  45E56  lea.l    $ff1000.l, a1
  45E5C  moveq    #$0, d2
  45E5E  move.w   #$0, d2
  45E62  swap     d2
  45E64  move.w   #$f, d2
  45E68  moveq    #$b, d3
  45E6A  jsr      mapa_da_ram_para_vram.l
  45E70  clr.w    $ff9200.l
  45E76  clr.w    $ff88a4.l
  45E7C  move.w   #$e000, d0
  45E80  jsr      rotina_32210.l
  45E86  move.l   #$80018001, d1
  45E8C  lea.l    $c00000.l, a1
  45E92  jsr      rotina_020CE.l
  45E98  jsr      rotina_020CE.l
  45E9E  jsr      rotina_020CE.l
  45EA4  jsr      rotina_020CE.l
  45EAA  move.w   #$e900, d0
  45EAE  jsr      rotina_32210.l
  45EB4  move.l   #$80018001, d1
  45EBA  lea.l    $c00000.l, a1
  45EC0  jsr      rotina_020CE.l
  45EC6  movea.l  $ff88c8.l, a1
  45ECC  move.w   (a1)+, $ff8878.l
  45ED2  move.w   (a1)+, $ff887e.l
  45ED8  move.l   a1, $ff88c8.l
  45EDE  lea.l    $eb80.w, a1
  45EE2  move.w   #$40, $40(a1)
  45EE8  move.w   #$98, $44(a1)
  45EEE  move.w   #$0, $e(a1)
  45EF4  jsr      rotina_47038(pc)
  45EF8  lea.l    $ec00.w, a1
  45EFC  move.w   #$100, $40(a1)
  45F02  move.w   #$88, $44(a1)
  45F08  move.w   #$1, $e(a1)
  45F0E  jsr      rotina_47038(pc)
  45F12  jsr      atualiza_animacoes.l
  45F18  jsr      desenha_objetos.l
  45F1E  move.l   #$ffff0000, $ff88cc.l
  45F28  move.l   #$0, $ff88d0.l
  45F32  jmp      fade_entra.l
loc_45F38:
  45F38  move.w   #$0, $fa00.w
  45F3E  move.w   #$a2, $ff8870.l
  45F46  move.l   #$ff5800, $ff88d8.l
  45F50  clr.w    $ff887e.l
  45F56  moveq    #$0, d0
  45F58  jsr      rotina_47140(pc)
  45F5C  move.w   #$c396, d0
  45F60  move.w   $ff8870.l, d2
  45F66  move.w   #$13, d3
  45F6A  jsr      rotina_472EC(pc)
  45F6E  move.w   #$c616, d0
  45F72  move.w   $ff8870.l, d2
  45F78  addi.w   #$28, d2
  45F7C  move.w   #$13, d3
  45F80  jsr      rotina_472EC(pc)
  45F84  move.w   #$c796, d0
  45F88  move.w   $ff8870.l, d2
  45F8E  addi.w   #$50, d2
  45F92  move.w   #$13, d3
  45F96  jsr      rotina_472EC(pc)
  45F9A  move.w   #$0, $fa00.w
  45FA0  move.w   #$eee, $fa02.w
  45FA6  move.w   #$0, $fa1e.w
  45FAC  move.l   #$f7f035a, d0
  45FB2  jsr      som_poe_na_fila.l
  45FB8  rts
loc_45FBA:
  45FBA  move.l   d0, -(a7)
  45FBC  move.b   #$1a, $f52b.w
  45FC2  move.w   #$11a, d0
  45FC6  jsr      som_toca.l
  45FCC  move.l   (a7)+, d0
  45FCE  lea.l    $fa00.w, a1
  45FD2  moveq    #$0, d1
  45FD4  jsr      rotina_020BC.l
  45FDA  move.w   #$e316, d0
  45FDE  lea.l    $ff1000.l, a1
  45FE4  moveq    #$0, d2
  45FE6  move.w   #$0, d2
  45FEA  swap     d2
  45FEC  move.w   #$11, d2
  45FF0  moveq    #$b, d3
  45FF2  jsr      mapa_da_ram_para_vram.l
  45FF8  move.w   #$c516, d0
  45FFC  lea.l    $ff1800.l, a1
  46002  moveq    #$0, d2
  46004  move.w   #$0, d2
  46008  swap     d2
  4600A  move.w   #$11, d2
  4600E  moveq    #$7, d3
  46010  jsr      mapa_da_ram_para_vram.l
  46016  lea.l    $eb80.w, a1
  4601A  jsr      rotina_47322(pc)
  4601E  rts
loc_46020:
  46020  move.w   #$0, $fa00.w
  46026  move.w   #$e280, d0
  4602A  lea.l    $ff1000.l, a1
  46030  moveq    #$0, d2
  46032  move.w   #$0, d2
  46036  swap     d2
  46038  move.w   #$27, d2
  4603C  moveq    #$11, d3
  4603E  jsr      mapa_da_ram_para_vram.l
  46044  move.w   #$c632, d0
  46048  movea.l  #$269f66, a1
  4604E  adda.w   $269f66.l, a1
  46054  moveq    #$0, d2
  46056  move.w   #$2002, d2
  4605A  swap     d2
  4605C  move.w   #$2, d2
  46060  moveq    #$0, d3
  46062  jsr      mapa_da_ram_para_vram.l
  46068  move.w   #$1, d0
  4606C  jsr      endereco_vram.l
  46072  moveq    #$ff, d1
  46074  lea.l    $c00000.l, a1
  4607A  jsr      preenche_vdp.l
  46080  move.w   #$e000, d0
  46084  jsr      rotina_32210.l
  4608A  move.l   #$e001e001, d1
  46090  lea.l    $c00000.l, a1
  46096  jsr      rotina_020CE.l
  4609C  jsr      rotina_020CE.l
  460A2  jsr      rotina_020CE.l
  460A8  jsr      rotina_020CE.l
  460AE  jsr      rotina_020CE.l
  460B4  rts
loc_460B6:
  460B6  move.w   #$129, d0
  460BA  jsr      endereco_vram.l
  460C0  moveq    #$0, d1
  460C2  lea.l    $c00000.l, a1
  460C8  jsr      rotina_020EE.l
  460CE  lea.l    $46154.l, a1
  460D4  lea.l    $fa00.w, a2
  460D8  jsr      copia_32_bytes.l
  460DE  lea.l    $46154.l, a1
  460E4  lea.l    $fa60.w, a2
  460E8  jsr      copia_32_bytes.l
  460EE  move.w   #$ccc, $fa70.w
  460F4  move.w   #$aaa, $fa72.w
  460FA  move.w   #$688, $fa00.w
  46100  move.l   #$47d76, $ff88a4.l
  4610A  move.w   #$ffff, $ff8894.l
  46112  clr.w    $ff8884.l
  46118  jsr      rotina_47786(pc)
  4611C  clr.b    $ff8806.l
  46122  move.w   #$90, $ff8884.l
  4612A  move.w   $ff8884.l, $ff9200.l
  46134  move.w   #$e000, d0
  46138  lea.l    $ff1000.l, a1
  4613E  moveq    #$0, d2
  46140  move.w   #$0, d2
  46144  swap     d2
  46146  move.w   #$27, d2
  4614A  moveq    #$1b, d3
  4614C  jsr      mapa_da_ram_para_vram.l
  46152  rts
  46154  dc       0000 0eee 0aaa 0888 0444 0222 0a22 0c42 0ace 06ce 0000 0000 0000 0000 0000 0000
loc_46174:
  46174  move.w   #$129, d0
  46178  jsr      endereco_vram.l
  4617E  moveq    #$0, d1
  46180  lea.l    $c00000.l, a1
  46186  jsr      rotina_020EE.l
  4618C  lea.l    $49134.l, a1
  46192  lea.l    $fa00.w, a2
  46196  jsr      copia_32_bytes.l
  4619C  lea.l    $46154.l, a1
  461A2  lea.l    $fa60.w, a2
  461A6  jsr      copia_32_bytes.l
  461AC  move.w   #$c380, d0
  461B0  lea.l    $ff1000.l, a1
  461B6  moveq    #$0, d2
  461B8  move.w   #$0, d2
  461BC  swap     d2
  461BE  move.w   #$27, d2
  461C2  moveq    #$c, d3
  461C4  jsr      mapa_da_ram_para_vram.l
  461CA  move.w   #$e100, d0
  461CE  lea.l    $ff1800.l, a1
  461D4  moveq    #$0, d2
  461D6  move.w   #$0, d2
  461DA  swap     d2
  461DC  move.w   #$27, d2
  461E0  moveq    #$11, d3
  461E2  jsr      mapa_da_ram_para_vram.l
  461E8  move.w   #$ea9a, d0
  461EC  lea.l    $25592c.l, a1
  461F2  moveq    #$0, d2
  461F4  move.w   #$12b, d2
  461F8  swap     d2
  461FA  move.w   #$d, d2
  461FE  moveq    #$1, d3
  46200  jsr      mapa_da_ram_para_vram.l
  46206  move.w   #$ec18, d0
  4620A  moveq    #$10, d2
  4620C  move.w   #$60e5, d6
  46210  lea.l    $47d54.l, a1
  46216  jmp      rotina_4786A(pc)
loc_4621A:
  4621A  movea.l  $ff88c8.l, a1
  46220  move.w   (a1)+, $ff8878.l
  46226  move.w   (a1)+, $ff887e.l
  4622C  move.l   a1, $ff88c8.l
  46232  move.w   #$c, $ff886c.l
  4623A  move.w   #$e216, d0
  4623E  lea.l    $ff1000.l, a1
  46244  moveq    #$0, d2
  46246  move.w   #$0, d2
  4624A  swap     d2
  4624C  move.w   #$11, d2
  46250  moveq    #$b, d3
  46252  jsr      mapa_da_ram_para_vram.l
  46258  rts
loc_4625A:
  4625A  movea.l  $ff88c8.l, a1
  46260  move.w   (a1)+, $ff8878.l
  46266  move.w   (a1)+, $ff887e.l
  4626C  move.l   a1, $ff88c8.l
  46272  move.w   #$c, $ff886c.l
  4627A  move.w   #$e216, d0
  4627E  lea.l    $ff1000.l, a1
  46284  moveq    #$0, d2
  46286  move.w   #$0, d2
  4628A  swap     d2
  4628C  move.w   #$11, d2
  46290  moveq    #$b, d3
  46292  jsr      mapa_da_ram_para_vram.l
  46298  rts

historia_avanca_falas:
  4629A  move.w   $ff88ec.l, d0
  462A0  add.w    d0, d0
  462A2  add.w    d0, d0
  462A4  movea.l  #$255610, a1
  462AA  adda.w   $255610.l, a1
  462B0  movea.l  (a1, d0.w), a1
  462B4  move.w   $ff884c.l, d0
  462BA  mulu.w   #$12, d0
  462BE  adda.w   d0, a1
  462C0  move.w   $10(a1), $ff884e.l
  462C8  moveq    #$0, d1
  462CA  move.w   $ff884e.l, d1
  462D0  add.w    d1, d1
  462D2  add.w    d1, d1
  462D4  jmp      $462d8(pc, d1.w)
loc_462D8:
  462D8  bra.w    loc_46314
loc_462DC:
  462DC  bra.w    loc_46DD0
loc_462E0:
  462E0  bra.w    loc_46334
loc_462E4:
  462E4  bra.w    loc_46DD0
loc_462E8:
  462E8  bra.w    loc_46450
loc_462EC:
  462EC  bra.w    loc_4679C
loc_462F0:
  462F0  bra.w    loc_46882
loc_462F4:
  462F4  bra.w    loc_46A52
loc_462F8:
  462F8  bra.w    loc_46AAE
loc_462FC:
  462FC  bra.w    loc_46B72
loc_46300:
  46300  bra.w    loc_46DD0
loc_46304:
  46304  bra.w    loc_46EE0
loc_46308:
  46308  bra.w    loc_46F52
loc_4630C:
  4630C  bra.w    loc_46358
loc_46310:
  46310  bra.w    loc_46334
loc_46314:
  46314  addq.w   #$1, $ff8840.l
  4631A  move.w   $ff8840.l, d0
  46320  andi.w   #$ff, d0
  46324  bne.b    loc_46332
  46326  move.l   #$7f04a4, d0
  4632C  jsr      som_poe_na_fila.l
loc_46332:
  46332  bra.b    loc_4636E
loc_46334:
  46334  addq.w   #$1, $ff8840.l
  4633A  cmpi.w   #$60, $ff8840.l
  46342  bne.b    loc_46356
  46344  clr.w    $ff8840.l
  4634A  move.l   #$860038d, d0
  46350  jsr      som_poe_na_fila.l
loc_46356:
  46356  bra.b    loc_4636E
loc_46358:
  46358  cmpi.w   #$3c, $ff8852.l
  46360  bne.b    loc_4636E
  46362  move.l   #$388, d0
  46368  jsr      som_poe_na_fila.l
loc_4636E:
  4636E  tst.b    $ff8825.l
  46374  bne.b    loc_463AC
  46376  cmpi.w   #$f0, $ff8852.l
  4637E  bge.b    loc_463AE
  46380  move.b   $f705.w, d0
  46384  andi.b   #$70, d0
  46388  bne.w    loc_463AE
  4638C  move.b   $f709.w, d0
  46390  andi.b   #$70, d0
  46394  bne.w    loc_463AE
  46398  btst.b   #$7, $f705.w
  4639E  bne.w    loc_4642C
  463A2  btst.b   #$7, $f709.w
  463A8  bne.w    loc_4642C
loc_463AC:
  463AC  rts
loc_463AE:
  463AE  btst.b   #$7, $ff8878.l
  463B6  beq.b    loc_463AC
  463B8  btst.b   #$7, $ff887e.l
  463C0  beq.b    loc_463AC
  463C2  clr.w    $ff8852.l
  463C8  movea.l  $ff88c8.l, a1
  463CE  cmpi.w   #$ffff, (a1)
  463D2  beq.b    loc_463E8
  463D4  move.w   (a1)+, $ff8878.l
  463DA  move.w   (a1)+, $ff887e.l
  463E0  move.l   a1, $ff88c8.l
  463E6  rts
loc_463E8:
  463E8  addq.w   #$1, $ff884c.l
  463EE  move.l   #$ffff0000, $ff88cc.l
  463F8  move.l   #$0, $ff88d0.l
  46402  jsr      fade_sai.l
  46408  move.w   #$c216, d0
  4640C  moveq    #$0, d4
  4640E  moveq    #$11, d2
  46410  moveq    #$b, d3
  46412  jsr      rotina_321D6.l
  46418  move.w   #$e216, d0
  4641C  moveq    #$0, d4
  4641E  moveq    #$11, d2
  46420  moveq    #$b, d3
  46422  jsr      rotina_321D6.l
  46428  jmp      historia_le_registro(pc)
loc_4642C:
  4642C  clr.l    $ff88cc.l
  46432  clr.l    $ff88d0.l
  46438  jsr      fade_sai.l
  4643E  move.w   #$20, $fb00.w
  46444  clr.w    $ff886c.l
  4644A  clr.w    $fb06.w
  4644E  rts
loc_46450:
  46450  move.b   $f705.w, d0
  46454  andi.b   #$f0, d0
  46458  bne.w    loc_46738
  4645C  cmpi.w   #$f0, $ff8852.l
  46464  bne.b    loc_46472
  46466  move.l   #$f7f035a, d0
  4646C  jsr      som_poe_na_fila.l
loc_46472:
  46472  cmpi.w   #$1e0, $ff8852.l
  4647A  bne.b    loc_46488
  4647C  move.l   #$f7f035a, d0
  46482  jsr      som_poe_na_fila.l
loc_46488:
  46488  cmpi.w   #$404, $ff8852.l
  46490  beq.w    loc_4676A
  46494  cmpi.w   #$34c, $ff8852.l
  4649C  beq.w    loc_46730
  464A0  cmpi.w   #$30c, $ff8852.l
  464A8  beq.w    loc_46642
  464AC  bge.w    loc_4672C
  464B0  cmpi.w   #$5c, $ff8852.l
  464B8  beq.w    loc_4661C
  464BC  cmpi.w   #$14c, $ff8852.l
  464C4  beq.w    loc_4661C
  464C8  cmpi.w   #$23c, $ff8852.l
  464D0  beq.w    loc_4661C
  464D4  cmpi.w   #$78, $ff8852.l
  464DC  beq.w    loc_46536
  464E0  cmpi.w   #$168, $ff8852.l
  464E8  beq.w    loc_4657C
  464EC  cmpi.w   #$258, $ff8852.l
  464F4  beq.w    loc_465C2
loc_464F8:
  464F8  cmpi.w   #$fff0, $ff9200.l
  46500  beq.w    loc_46530
  46504  subi.l   #$2000, $ff88a4.l
  4650E  move.w   $ff88a4.l, $ff9200.l
  46518  lea.l    $eb80.w, a1
  4651C  move.l   #$4000, $54(a1)
  46524  lea.l    $ec00.w, a1
  46528  move.l   #$4000, $54(a1)
loc_46530:
  46530  jmp      fade_da_fase_passo.l
loc_46536:
  46536  move.w   #$e988, d0
  4653A  move.w   #$314, d2
  4653E  moveq    #$1f, d3
  46540  jsr      rotina_472EC(pc)
  46544  move.w   #$eb08, d0
  46548  move.w   #$358, d2
  4654C  moveq    #$1f, d3
  4654E  jsr      rotina_472EC(pc)
  46552  move.w   #$eee, $fa02.w
  46558  move.l   #$bfffffff, $ff88cc.l
  46562  move.l   #$ffffffff, $ff88d0.l
  4656C  clr.w    $ff886a.l
  46572  jsr      fade_da_fase_comeca.l
  46578  bra.w    loc_464F8
loc_4657C:
  4657C  move.w   #$e988, d0
  46580  move.w   #$39c, d2
  46584  moveq    #$1f, d3
  46586  jsr      rotina_472EC(pc)
  4658A  move.w   #$eb08, d0
  4658E  move.w   #$3e0, d2
  46592  moveq    #$1f, d3
  46594  jsr      rotina_472EC(pc)
  46598  move.w   #$eee, $fa02.w
  4659E  move.l   #$bfffffff, $ff88cc.l
  465A8  move.l   #$ffffffff, $ff88d0.l
  465B2  clr.w    $ff886a.l
  465B8  jsr      fade_da_fase_comeca.l
  465BE  bra.w    loc_464F8
loc_465C2:
  465C2  move.l   d0, -(a7)
  465C4  move.b   #$23, $f52b.w
  465CA  move.w   #$123, d0
  465CE  jsr      som_toca.l
  465D4  move.l   (a7)+, d0
  465D6  move.w   #$e988, d0
  465DA  move.w   #$424, d2
  465DE  moveq    #$1f, d3
  465E0  jsr      rotina_472EC(pc)
  465E4  move.w   #$eb08, d0
  465E8  move.w   #$468, d2
  465EC  moveq    #$1f, d3
  465EE  jsr      rotina_472EC(pc)
  465F2  move.w   #$eee, $fa02.w
  465F8  move.l   #$bfffffff, $ff88cc.l
  46602  move.l   #$ffffffff, $ff88d0.l
  4660C  clr.w    $ff886a.l
  46612  jsr      fade_da_fase_comeca.l
  46618  bra.w    loc_464F8
loc_4661C:
  4661C  move.l   #$bfffffff, $ff88cc.l
  46626  move.l   #$ffffffff, $ff88d0.l
  46630  move.w   #$ffc0, $ff886a.l
  46638  jsr      fade_da_fase_comeca.l
  4663E  bra.w    loc_464F8
loc_46642:
  46642  lea.l    $eb80.w, a1
  46646  bclr.b   #$4, $1e(a1)
  4664C  move.w   #$2, $0(a1)
  46652  move.w   #$2, $e(a1)
  46658  move.w   #$c4, $c(a1)
  4665E  lea.l    $ec00.w, a1
  46662  bclr.b   #$4, $1e(a1)
  46668  move.w   #$2, $0(a1)
  4666E  move.w   #$2, $e(a1)
  46674  move.w   #$c4, $c(a1)
  4667A  moveq    #$7, d0
  4667C  lea.l    $fa40.w, a3
loc_46680:
  46680  move.l   #$2000200, (a3)+
  46686  dbra     d0, loc_46680
  4668A  btst.b   #$6, $a10001.l
  46692  beq.b    loc_4669C
  46694  move.w   #$6ee, d7
loc_46698:
  46698  dbra     d7, loc_46698
loc_4669C:
  4669C  move.w   #$100, $a11100.l
  466A4  lea.l    $c00004.l, a6
  466AA  move.l   #$93109400, (a6)
  466B0  move.w   #$9520, (a6)
  466B4  move.w   #$96fd, (a6)
  466B8  move.w   #$977f, (a6)
  466BC  move.l   #$c0400080, (a6)
  466C2  move.w   #$0, $a11100.l
  466CA  move.w   #$e210, d0
  466CE  lea.l    $ff2800.l, a1
  466D4  moveq    #$0, d2
  466D6  move.w   #$0, d2
  466DA  swap     d2
  466DC  move.w   #$17, d2
  466E0  moveq    #$9, d3
  466E2  jsr      mapa_da_ram_para_vram.l
  466E8  move.w   #$c110, d0
  466EC  lea.l    $ff2000.l, a1
  466F2  moveq    #$0, d2
  466F4  move.w   #$0, d2
  466F8  swap     d2
  466FA  move.w   #$17, d2
  466FE  moveq    #$d, d3
  46700  jsr      mapa_da_ram_para_vram.l
  46706  movea.l  #$255a84, a1
  4670C  adda.w   $255a84.l, a1
  46712  moveq    #$0, d0
  46714  move.w   (a1)+, d0
  46716  move.w   (a1)+, d1
  46718  movea.l  (a1), a2
  4671A  lea.l    $fa00.w, a3
  4671E  adda.w   d1, a3
loc_46720:
  46720  move.l   (a2)+, (a3)+
  46722  dbra     d0, loc_46720
  46726  move.b   #$1, $f500.w
loc_4672C:
  4672C  jmp      rotina_47082(pc)
loc_46730:
  46730  moveq    #$1, d1
  46732  jmp      rotina_32748.l
loc_46738:
  46738  clr.l    $ff88cc.l
  4673E  clr.l    $ff88d0.l
  46744  jsr      fade_sai.l
  4674A  move.w   #$8, $fb00.w
  46750  clr.w    $fb06.w
  46754  move.l   #$0, $ff8e00.l
  4675E  move.l   #$0, $ff9200.l
  46768  rts
loc_4676A:
  4676A  clr.l    $ff88cc.l
  46770  clr.l    $ff88d0.l
  46776  jsr      fade_sai.l
  4677C  move.w   #$4, $fb00.w
  46782  clr.w    $fb06.w
  46786  move.l   #$0, $ff8e00.l
  46790  move.l   #$0, $ff9200.l
  4679A  rts
loc_4679C:
  4679C  jsr      rotina_470EA(pc)
  467A0  addq.w   #$1, $ff8840.l
  467A6  cmpi.w   #$168, $ff8840.l
  467AE  blt.b    loc_467C8
  467B0  move.w   $ff8840.l, d0
  467B6  andi.w   #$ff, d0
  467BA  bne.b    loc_467C8
  467BC  move.l   #$7f04a4, d0
  467C2  jsr      som_poe_na_fila.l
loc_467C8:
  467C8  tst.b    $ff8825.l
  467CE  bne.b    loc_46822
  467D0  btst.b   #$7, $f705.w
  467D6  bne.w    loc_4685E
  467DA  btst.b   #$7, $f709.w
  467E0  bne.w    loc_4685E
  467E4  cmpi.w   #$f0, $ff8840.l
  467EC  beq.b    loc_467F2
  467EE  bgt.b    loc_46800
  467F0  rts
loc_467F2:
  467F2  move.w   #$c, $ff886c.l
  467FA  clr.w    $ff8852.l
loc_46800:
  46800  cmpi.w   #$f0, $ff8852.l
  46808  bge.b    loc_46824
  4680A  move.b   $f705.w, d0
  4680E  andi.b   #$70, d0
  46812  bne.w    loc_46824
  46816  move.b   $f709.w, d0
  4681A  andi.b   #$70, d0
  4681E  bne.w    loc_46824
loc_46822:
  46822  rts
loc_46824:
  46824  btst.b   #$7, $ff8878.l
  4682C  beq.b    loc_46822
  4682E  btst.b   #$7, $ff887e.l
  46836  beq.b    loc_46822
  46838  clr.w    $ff8852.l
  4683E  movea.l  $ff88c8.l, a1
  46844  cmpi.w   #$ffff, (a1)
  46848  beq.b    loc_4685E
  4684A  move.w   (a1)+, $ff8878.l
  46850  move.w   (a1)+, $ff887e.l
  46856  move.l   a1, $ff88c8.l
  4685C  rts
loc_4685E:
  4685E  clr.l    $ff88cc.l
  46864  clr.l    $ff88d0.l
  4686A  jsr      fade_sai.l
  46870  move.w   #$28, $fb00.w
  46876  clr.w    $ff886c.l
  4687C  clr.w    $fb06.w
  46880  rts
loc_46882:
  46882  move.w   $ff887e.l, d0
  46888  andi.w   #$7fff, d0
  4688C  cmpi.w   #$31, d0
  46890  bge.b    loc_46896
  46892  jsr      rotina_4775C(pc)
loc_46896:
  46896  tst.w    $ff8840.l
  4689C  bne.w    loc_46A20
loc_468A0:
  468A0  tst.b    $ff8825.l
  468A6  bne.b    loc_468E2
  468A8  cmpi.w   #$f0, $ff8852.l
  468B0  bge.b    loc_468E4
  468B2  move.b   $f705.w, d0
  468B6  andi.b   #$70, d0
  468BA  tst.b    d0
  468BC  bne.w    loc_468E4
  468C0  move.b   $f709.w, d0
  468C4  andi.b   #$70, d0
  468C8  tst.b    d0
  468CA  bne.w    loc_468E4
  468CE  btst.b   #$7, $f705.w
  468D4  bne.w    loc_46A2E
  468D8  btst.b   #$7, $f709.w
  468DE  bne.w    loc_46A2E
loc_468E2:
  468E2  rts
loc_468E4:
  468E4  btst.b   #$7, $ff8878.l
  468EC  beq.b    loc_468E2
  468EE  btst.b   #$7, $ff887e.l
  468F6  beq.b    loc_468E2
  468F8  clr.w    $ff8852.l
  468FE  movea.l  $ff88c8.l, a1
  46904  cmpi.w   #$ffff, (a1)
  46908  beq.w    loc_46A2E
  4690C  move.w   (a1)+, $ff8878.l
  46912  move.w   (a1)+, $ff887e.l
  46918  move.l   a1, $ff88c8.l
  4691E  cmpi.w   #$32, $ff887e.l
  46926  beq.b    loc_4692A
  46928  rts
loc_4692A:
  4692A  move.l   #$379, d0
  46930  jsr      som_poe_na_fila.l
  46936  lea.l    $eb80.w, a1
  4693A  bclr.b   #$4, $1e(a1)
  46940  move.w   #$2, $0(a1)
  46946  move.w   #$2, $e(a1)
  4694C  move.w   #$c4, $c(a1)
  46952  lea.l    $ec00.w, a1
  46956  bclr.b   #$4, $1e(a1)
  4695C  move.w   #$2, $0(a1)
  46962  move.w   #$2, $e(a1)
  46968  move.w   #$c4, $c(a1)
  4696E  moveq    #$7, d0
  46970  lea.l    $fa40.w, a3
loc_46974:
  46974  move.l   #$2000200, (a3)+
  4697A  dbra     d0, loc_46974
  4697E  btst.b   #$6, $a10001.l
  46986  beq.b    loc_46990
  46988  move.w   #$6ee, d7
loc_4698C:
  4698C  dbra     d7, loc_4698C
loc_46990:
  46990  move.w   #$100, $a11100.l
  46998  lea.l    $c00004.l, a6
  4699E  move.l   #$93109400, (a6)
  469A4  move.w   #$9520, (a6)
  469A8  move.w   #$96fd, (a6)
  469AC  move.w   #$977f, (a6)
  469B0  move.l   #$c0400080, (a6)
  469B6  move.w   #$0, $a11100.l
  469BE  move.w   #$e210, d0
  469C2  lea.l    $ff2800.l, a1
  469C8  moveq    #$0, d2
  469CA  move.w   #$0, d2
  469CE  swap     d2
  469D0  move.w   #$17, d2
  469D4  moveq    #$9, d3
  469D6  jsr      mapa_da_ram_para_vram.l
  469DC  move.w   #$c210, d0
  469E0  lea.l    $ff2000.l, a1
  469E6  moveq    #$0, d2
  469E8  move.w   #$0, d2
  469EC  swap     d2
  469EE  move.w   #$17, d2
  469F2  moveq    #$d, d3
  469F4  jsr      mapa_da_ram_para_vram.l
  469FA  movea.l  #$255a84, a1
  46A00  adda.w   $255a84.l, a1
  46A06  moveq    #$0, d0
  46A08  move.w   (a1)+, d0
  46A0A  move.w   (a1)+, d1
  46A0C  movea.l  (a1), a2
  46A0E  lea.l    $fa00.w, a3
  46A12  adda.w   d1, a3
loc_46A14:
  46A14  move.l   (a2)+, (a3)+
  46A16  dbra     d0, loc_46A14
  46A1A  move.b   #$1, $f500.w
loc_46A20:
  46A20  addq.w   #$1, $ff8840.l
  46A26  jsr      rotina_47082(pc)
  46A2A  bra.w    loc_468A0
loc_46A2E:
  46A2E  clr.l    $ff88cc.l
  46A34  clr.l    $ff88d0.l
  46A3A  jsr      fade_sai.l
  46A40  move.w   #$20, $fb00.w
  46A46  clr.w    $ff886c.l
  46A4C  clr.w    $fb06.w
  46A50  rts
loc_46A52:
  46A52  cmpi.w   #$f0, $ff8852.l
  46A5A  bge.b    loc_46A6A
  46A5C  move.b   $f705.w, d0
  46A60  andi.b   #$f0, d0
  46A64  bne.w    loc_46A90
  46A68  rts
loc_46A6A:
  46A6A  clr.l    $ff88cc.l
  46A70  clr.l    $ff88d0.l
  46A76  jsr      fade_sai.l
  46A7C  move.w   #$8, $ff88ec.l
  46A84  move.w   #$24, $fb00.w
  46A8A  clr.w    $fb06.w
  46A8E  rts
loc_46A90:
  46A90  clr.l    $ff88cc.l
  46A96  clr.l    $ff88d0.l
  46A9C  jsr      fade_sai.l
  46AA2  move.w   #$8, $fb00.w
  46AA8  clr.w    $fb06.w
  46AAC  rts
loc_46AAE:
  46AAE  cmpi.w   #$708, $ff8852.l
  46AB6  beq.b    loc_46B02
  46AB8  cmpi.w   #$4b0, $ff8852.l
  46AC0  beq.b    loc_46B20
  46AC2  addq.w   #$1, $ff8840.l
  46AC8  cmpi.w   #$12c, $ff8840.l
  46AD0  bge.b    loc_46ADC
loc_46AD2:
  46AD2  jsr      rotina_473BE(pc)
  46AD6  jmp      fade_da_fase_passo.l
loc_46ADC:
  46ADC  cmpi.b   #$4, $ff8804.l
  46AE4  bge.b    loc_46AFA
  46AE6  addq.b   #$1, $ff8804.l
  46AEC  cmpi.b   #$3, $ff8804.l
  46AF4  bne.b    loc_46AFA
  46AF6  jsr      rotina_474A0(pc)
loc_46AFA:
  46AFA  clr.w    $ff8840.l
  46B00  bra.b    loc_46AD2
loc_46B02:
  46B02  clr.l    $ff88cc.l
  46B08  clr.l    $ff88d0.l
  46B0E  jsr      fade_sai.l
  46B14  move.w   #$34, $fb00.w
  46B1A  clr.w    $fb06.w
  46B1E  rts
loc_46B20:
  46B20  move.w   #$e9b0, d0
  46B24  lea.l    $2558c4.l, a1
  46B2A  moveq    #$0, d2
  46B2C  move.w   #$1f9, d2
  46B30  swap     d2
  46B32  move.w   #$f, d2
  46B36  moveq    #$1, d3
  46B38  jsr      mapa_da_ram_para_vram.l
  46B3E  lea.l    $49134.l, a1
  46B44  lea.l    $fa00.w, a2
  46B48  jsr      copia_32_bytes.l
  46B4E  clr.w    $ff886a.l
  46B54  move.l   #$ffff, $ff88cc.l
  46B5E  move.l   #$ffffffff, $ff88d0.l
  46B68  jsr      fade_da_fase_comeca.l
  46B6E  bra.w    loc_46AD2
loc_46B72:
  46B72  cmpi.w   #$1c4, $ff8852.l
  46B7A  beq.w    loc_46D6A
  46B7E  cmpi.w   #$40, $ff8852.l
  46B86  beq.w    loc_46BD6
  46B8A  cmpi.w   #$43, $ff8852.l
  46B92  beq.w    loc_46C12
  46B96  cmpi.w   #$46, $ff8852.l
  46B9E  beq.w    loc_46C3A
  46BA2  cmpi.w   #$4d, $ff8852.l
  46BAA  beq.w    loc_46C7E
  46BAE  cmpi.w   #$50, $ff8852.l
  46BB6  beq.w    loc_46CC2
  46BBA  cmpi.w   #$b4, $ff8852.l
  46BC2  beq.w    loc_46D5C
  46BC6  cmpi.w   #$50, $ff8852.l
  46BCE  bgt.w    loc_46D64
  46BD2  bra.w    loc_46D68
loc_46BD6:
  46BD6  move.l   d0, -(a7)
  46BD8  move.b   #$1f, $f52b.w
  46BDE  move.w   #$11f, d0
  46BE2  jsr      som_toca.l
  46BE8  move.l   (a7)+, d0
  46BEA  move.w   #$c430, d0
  46BEE  movea.l  #$269f66, a1
  46BF4  adda.w   $269f68.l, a1
  46BFA  moveq    #$0, d2
  46BFC  move.w   #$5, d2
  46C00  swap     d2
  46C02  move.w   #$4, d2
  46C06  moveq    #$5, d3
  46C08  jsr      mapa_da_ram_para_vram.l
  46C0E  bra.w    loc_46D68
loc_46C12:
  46C12  move.w   #$c32a, d0
  46C16  movea.l  #$269f66, a1
  46C1C  adda.w   $269f6a.l, a1
  46C22  moveq    #$0, d2
  46C24  move.w   #$5, d2
  46C28  swap     d2
  46C2A  move.w   #$8, d2
  46C2E  moveq    #$7, d3
  46C30  jsr      mapa_da_ram_para_vram.l
  46C36  bra.w    loc_46D68
loc_46C3A:
  46C3A  move.w   #$c2aa, d0
  46C3E  movea.l  #$269f66, a1
  46C44  adda.w   $269f6c.l, a1
  46C4A  moveq    #$0, d2
  46C4C  move.w   #$5, d2
  46C50  swap     d2
  46C52  move.w   #$a, d2
  46C56  moveq    #$8, d3
  46C58  jsr      mapa_da_ram_para_vram.l
  46C5E  movea.l  #$269f66, a1
  46C64  adda.w   $269f80.l, a1
  46C6A  lea.l    $fa20.w, a2
  46C6E  jsr      rotina_02130.l
  46C74  move.b   #$1, $f500.w
  46C7A  bra.w    loc_46D68
loc_46C7E:
  46C7E  move.w   #$c2a4, d0
  46C82  movea.l  #$269f66, a1
  46C88  adda.w   $269f6e.l, a1
  46C8E  moveq    #$0, d2
  46C90  move.w   #$5, d2
  46C94  swap     d2
  46C96  move.w   #$e, d2
  46C9A  moveq    #$8, d3
  46C9C  jsr      mapa_da_ram_para_vram.l
  46CA2  movea.l  #$269f66, a1
  46CA8  adda.w   $269f82.l, a1
  46CAE  lea.l    $fa20.w, a2
  46CB2  jsr      rotina_02130.l
  46CB8  move.b   #$1, $f500.w
  46CBE  bra.w    loc_46D68
loc_46CC2:
  46CC2  moveq    #$4, d1
  46CC4  jsr      rotina_32748.l
  46CCA  moveq    #$3b, d7
loc_46CCC:
  46CCC  movem.l  d7, -(a7)
  46CD0  jsr      espera_vblank.l
  46CD6  movem.l  (a7)+, d1
  46CDA  dbra     d7, loc_46CCC
  46CDE  move.w   #$c2a4, d0
  46CE2  moveq    #$0, d4
  46CE4  moveq    #$e, d2
  46CE6  moveq    #$8, d3
  46CE8  jsr      rotina_321D6.l
  46CEE  lea.l    $269f66.l, a1
  46CF4  adda.w   $269f7e.l, a1
  46CFA  lea.l    $fa00.w, a2
  46CFE  jsr      copia_128_bytes.l
  46D04  move.b   #$1, $f500.w
  46D0A  movea.l  #$269f66, a1
  46D10  adda.w   $269f7c.l, a1
  46D16  lea.l    $fa00.w, a2
  46D1A  jsr      copia_96_bytes.l
  46D20  move.w   #$c2aa, d0
  46D24  movea.l  #$269f66, a1
  46D2A  adda.w   $269f70.l, a1
  46D30  moveq    #$0, d2
  46D32  move.w   #$5, d2
  46D36  swap     d2
  46D38  move.w   #$6, d2
  46D3C  moveq    #$7, d3
  46D3E  jsr      mapa_da_ram_para_vram.l
  46D44  moveq    #$1, d1
  46D46  jsr      clarao_entra.l
  46D4C  move.l   #$f60037a, d0
  46D52  jsr      som_poe_na_fila.l
  46D58  bra.w    loc_46D68
loc_46D5C:
  46D5C  lea.l    $eb80.w, a1
  46D60  jsr      rotina_47568(pc)
loc_46D64:
  46D64  jsr      rotina_4760C(pc)
loc_46D68:
  46D68  rts
loc_46D6A:
  46D6A  moveq    #$1, d0
  46D6C  jsr      som_toca.l
  46D72  clr.l    $ff88cc.l
  46D78  clr.l    $ff88d0.l
  46D7E  moveq    #$1, d1
  46D80  jsr      fade_sai_velocidade.l
  46D86  movem.l  d0-d1, -(a7)
  46D8A  moveq    #$0, d1
  46D8C  lea.l    $f790.w, a1
  46D90  jsr      rotina_020BC.l
  46D96  moveq    #$9, d7
loc_46D98:
  46D98  jsr      espera_vblank.l
  46D9E  dbra     d7, loc_46D98
  46DA2  moveq    #$0, d0
  46DA4  jsr      som_toca.l
  46DAA  jsr      espera_vblank.l
  46DB0  movem.l  (a7)+, d0-d1
  46DB4  clr.w    $fb06.w
  46DB8  tst.b    $ff88f2.l
  46DBE  beq.b    loc_46DC8
  46DC0  move.w   #$3c, $fb00.w
  46DC6  rts
loc_46DC8:
  46DC8  move.w   #$3e, $fb00.w
  46DCE  rts
loc_46DD0:
  46DD0  moveq    #$0, d0
  46DD2  move.b   $ff8804.l, d0
  46DD8  add.w    d0, d0
  46DDA  move.w   $46e00(pc, d0.w), d0
  46DDE  bmi.w    loc_46E82
  46DE2  cmp.w    $ff8884.l, d0
  46DE8  beq.b    loc_46E14
  46DEA  move.l   $ff8884.l, $ff8894.l
  46DF4  addi.l   #$5000, $ff8884.l
  46DFE  bra.b    loc_46E3C
  46E00  dc       0090 0190 0290 03a0 0490 0690 08b0 09b0 0b90 ffff
loc_46E14:
  46E14  addq.b   #$1, $ff8805.l
  46E1A  cmpi.b   #$3c, $ff8805.l
  46E22  beq.b    loc_46E56
  46E24  cmpi.b   #$78, $ff8805.l
  46E2C  bne.b    loc_46E4A
  46E2E  clr.b    $ff8805.l
  46E34  addq.b   #$1, $ff8804.l
  46E3A  bra.b    loc_46E4A
loc_46E3C:
  46E3C  move.w   $ff8884.l, $ff9200.l
  46E46  jsr      rotina_47786(pc)
loc_46E4A:
  46E4A  rts
  46E4C  dc       0000 0100 0100 0100 00ff
loc_46E56:
  46E56  moveq    #$0, d0
  46E58  move.b   $ff8804.l, d0
  46E5E  move.b   $46e4c(pc, d0.w), d0
  46E62  beq.b    loc_46E4A
  46E64  addq.w   #$1, $ff884c.l
  46E6A  cmpi.w   #$6, $ff884c.l
  46E72  beq.b    loc_46E82
  46E74  jsr      rotina_478D6(pc)
  46E78  clr.w    $ff8852.l
  46E7E  jmp      historia_le_registro(pc)
loc_46E82:
  46E82  moveq    #$1, d0
  46E84  jsr      som_toca.l
  46E8A  clr.l    $ff88cc.l
  46E90  clr.l    $ff88d0.l
  46E96  moveq    #$1, d1
  46E98  jsr      fade_sai_velocidade.l
  46E9E  movem.l  d0-d1, -(a7)
  46EA2  moveq    #$0, d1
  46EA4  lea.l    $f790.w, a1
  46EA8  jsr      rotina_020BC.l
  46EAE  moveq    #$9, d7
loc_46EB0:
  46EB0  jsr      espera_vblank.l
  46EB6  dbra     d7, loc_46EB0
  46EBA  moveq    #$0, d0
  46EBC  jsr      som_toca.l
  46EC2  jsr      espera_vblank.l
  46EC8  movem.l  (a7)+, d0-d1
  46ECC  move.w   #$d, $ff88ec.l
  46ED4  move.w   #$24, $fb00.w
  46EDA  clr.w    $fb06.w
  46EDE  rts
loc_46EE0:
  46EE0  cmpi.w   #$4b0, $ff8852.l
  46EE8  beq.b    loc_46EFC
  46EEA  btst.b   #$7, $f705.w
  46EF0  bne.b    loc_46EFC
  46EF2  btst.b   #$7, $f709.w
  46EF8  bne.b    loc_46EFC
  46EFA  rts
loc_46EFC:
  46EFC  moveq    #$1, d0
  46EFE  jsr      som_toca.l
  46F04  clr.l    $ff88cc.l
  46F0A  clr.l    $ff88d0.l
  46F10  moveq    #$1, d1
  46F12  jsr      fade_sai_velocidade.l
  46F18  movem.l  d0-d1, -(a7)
  46F1C  moveq    #$0, d1
  46F1E  lea.l    $f790.w, a1
  46F22  jsr      rotina_020BC.l
  46F28  moveq    #$9, d7
loc_46F2A:
  46F2A  jsr      espera_vblank.l
  46F30  dbra     d7, loc_46F2A
  46F34  moveq    #$0, d0
  46F36  jsr      som_toca.l
  46F3C  jsr      espera_vblank.l
  46F42  movem.l  (a7)+, d0-d1
  46F46  move.w   #$34, $fb00.w
  46F4C  clr.w    $fb06.w
  46F50  rts
loc_46F52:
  46F52  jsr      rotina_4775C(pc)
  46F56  tst.b    $ff8825.l
  46F5C  bne.b    loc_46F94
  46F5E  cmpi.w   #$f0, $ff8852.l
  46F66  bge.b    loc_46F96
  46F68  move.b   $f705.w, d0
  46F6C  andi.b   #$70, d0
  46F70  bne.w    loc_46F96
  46F74  move.b   $f709.w, d0
  46F78  andi.b   #$70, d0
  46F7C  bne.w    loc_46F96
  46F80  btst.b   #$7, $f705.w
  46F86  bne.w    loc_47014
  46F8A  btst.b   #$7, $f709.w
  46F90  bne.w    loc_47014
loc_46F94:
  46F94  rts
loc_46F96:
  46F96  btst.b   #$7, $ff8878.l
  46F9E  beq.b    loc_46F94
  46FA0  btst.b   #$7, $ff887e.l
  46FA8  beq.b    loc_46F94
  46FAA  clr.w    $ff8852.l
  46FB0  movea.l  $ff88c8.l, a1
  46FB6  cmpi.w   #$ffff, (a1)
  46FBA  beq.b    loc_46FD0
  46FBC  move.w   (a1)+, $ff8878.l
  46FC2  move.w   (a1)+, $ff887e.l
  46FC8  move.l   a1, $ff88c8.l
  46FCE  rts
loc_46FD0:
  46FD0  addq.w   #$1, $ff884c.l
  46FD6  move.l   #$ffff0000, $ff88cc.l
  46FE0  move.l   #$0, $ff88d0.l
  46FEA  jsr      fade_sai.l
  46FF0  move.w   #$c216, d0
  46FF4  moveq    #$0, d4
  46FF6  moveq    #$11, d2
  46FF8  moveq    #$b, d3
  46FFA  jsr      rotina_321D6.l
  47000  move.w   #$e216, d0
  47004  moveq    #$0, d4
  47006  moveq    #$11, d2
  47008  moveq    #$b, d3
  4700A  jsr      rotina_321D6.l
  47010  jmp      historia_le_registro(pc)
loc_47014:
  47014  clr.l    $ff88cc.l
  4701A  clr.l    $ff88d0.l
  47020  jsr      fade_sai.l
  47026  move.w   #$20, $fb00.w
  4702C  clr.w    $ff886c.l
  47032  clr.w    $fb06.w
  47036  rts

rotina_47038:
  47038  move.w   #$2, $0(a1)
  4703E  move.w   #$0, $38(a1)
  47044  move.w   #$0, $3c(a1)
  4704A  move.w   #$6185, $a(a1)
  47050  move.w   #$10a, $c(a1)
  47056  move.w   #$ffff, $10(a1)
  4705C  bset.b   #$1, $1e(a1)
  47062  bset.b   #$2, $1e(a1)
  47068  bset.b   #$7, $5a(a1)
  4706E  bset.b   #$4, $1e(a1)
  47074  bset.b   #$3, $1e(a1)
  4707A  rts
  4707C  jmp      avanca_animacao.l

rotina_47082:
  47082  cmpi.b   #$f, $ff8805.l
  4708A  beq.b    loc_470B4
  4708C  tst.b    $ff8804.l
  47092  beq.w    loc_470AE
loc_47096:
  47096  addq.b   #$1, $ff8804.l
  4709C  cmpi.b   #$4, $ff8804.l
  470A4  bne.b    loc_470AC
  470A6  clr.b    $ff8804.l
loc_470AC:
  470AC  rts
loc_470AE:
  470AE  addq.b   #$1, $ff8805.l
loc_470B4:
  470B4  move.b   #$1, $f500.w
  470BA  moveq    #$0, d0
  470BC  move.b   $ff8805.l, d0
  470C2  lsl.w    #$1, d0
  470C4  lea.l    $470de(pc), a1
  470C8  lea.l    $fa40.w, a2
  470CC  adda.w   d0, a2
  470CE  moveq    #$5, d1
loc_470D0:
  470D0  move.w   (a1)+, (a2)+
  470D2  cmpa.w   #$fa60, a2
  470D6  beq.b    loc_47096
  470D8  dbra     d1, loc_470D0
  470DC  bra.b    loc_47096
  470DE  dc       0eee 0eca 0c86 0842 0620 0400

rotina_470EA:
  470EA  addq.b   #$1, $ff8804.l
  470F0  cmpi.b   #$3c, $ff8804.l
  470F8  bne.b    loc_4713E
  470FA  clr.b    $ff8804.l
  47100  addq.b   #$1, $ff8805.l
  47106  cmpi.b   #$4, $ff8805.l
  4710E  blt.b    loc_4711A
  47110  move.b   #$4, $ff8805.l
  47118  rts
loc_4711A:
  4711A  moveq    #$0, d5
  4711C  move.b   $ff8805.l, d5
  47122  lsl.w    #$7, d5
  47124  move.l   #$257eac, d1
  4712A  add.w    d5, d1
  4712C  move.l   #$80, d0
  47132  move.l   #$2560, d3
  47138  jsr      poe_dma_na_fila.l
loc_4713E:
  4713E  rts

rotina_47140:
  47140  movem.l  d0, -(a7)
  47144  movea.l  #$245c82, a5
  4714A  adda.w   $245c8c.l, a5
  47150  moveq    #$0, d0
  47152  move.w   $ff887e.l, d0
  47158  lsl.w    #$2, d0
  4715A  adda.w   d0, a5
  4715C  movea.l  (a5), a5
  4715E  movea.l  #$245c82, a6
  47164  adda.w   $245c8a.l, a6
  4716A  movea.l  $ff88d8.l, a4
  47170  movem.l  (a7)+, d0
  47174  movem.l  d1-d7/a0-a7, -(a7)
  47178  lea.l    $24b8dc.l, a1
  4717E  jsr      fonte_escreve_fala.l
  47184  movem.l  (a7)+, d1-d7/a0-a7
  47188  bra.b    loc_471FA
  4718A  dc       1111 0801 0000 6606 0082 0000 000f 0801 0001 6606 0082 0000 00f0 0801 0002 6606
  471AA  dc       0082 0000 0f00 0801 0003 6606 0082 0000 f000 0801 0004 6606 0082 000f 0000 0801
  471CA  dc       0005 6606 0082 00f0 0000 0801 0006 6606 0082 0f00 0000 0801 0007 6606 0082 f000
  471EA  dc       0000 28c2 51cb ff92 51c8 ff84 4cdf 0001
loc_471FA:
  471FA  move.l   $ff88d8.l, d1
  47200  addq.w   #$1, d0
  47202  lsl.w    #$2, d0
  47204  lsl.w    #$5, d0
  47206  moveq    #$0, d3
  47208  move.w   $ff8870.l, d3
  4720E  lsl.w    #$5, d3
  47210  jmp      poe_dma_na_fila.l

rotina_47216:
  47216  movem.l  d0, -(a7)
  4721A  movea.l  #$245c82, a5
  47220  adda.w   $245c8c.l, a5
  47226  moveq    #$0, d0
  47228  move.w   $ff887e.l, d0
  4722E  lsl.w    #$2, d0
  47230  adda.w   d0, a5
  47232  movea.l  (a5), a5
  47234  movea.l  #$245c82, a6
  4723A  adda.w   $245c8a.l, a6
  47240  movea.l  $ff88d8.l, a4
  47246  movem.l  (a7)+, d0
  4724A  movem.l  d1-d7/a0-a7, -(a7)
  4724E  lea.l    $24b86c.l, a1
  47254  jsr      fonte_escreve_fala.l
  4725A  movem.l  (a7)+, d1-d7/a0-a7
  4725E  bra.b    loc_472D0
  47260  dc       1111 0801 0000 6606 0282 ffff fff0 0801 0001 6606 0282 ffff ff0f 0801 0002 6606
  47280  dc       0282 ffff f0ff 0801 0003 6606 0282 ffff 0fff 0801 0004 6606 0282 fff0 ffff 0801
  472A0  dc       0005 6606 0282 ff0f ffff 0801 0006 6606 0282 f0ff ffff 0801 0007 6606 0282 0fff
  472C0  dc       ffff 28c2 51cb ff92 51c8 ff84 4cdf 0001
loc_472D0:
  472D0  move.l   $ff88d8.l, d1
  472D6  addq.w   #$1, d0
  472D8  lsl.w    #$2, d0
  472DA  lsl.w    #$5, d0
  472DC  moveq    #$0, d3
  472DE  move.w   $ff8870.l, d3
  472E4  lsl.w    #$5, d3
  472E6  jmp      poe_dma_na_fila.l

rotina_472EC:
  472EC  ori.w    #$8000, d2
  472F0  move.l   #$800000, d5
  472F6  lea.l    $c00000.l, a3
loc_472FC:
  472FC  jsr      rotina_32210.l
  47302  addq.w   #$2, d0
  47304  move.w   d2, (a3)
  47306  addq.w   #$1, d2
  47308  add.l    d5, d1
  4730A  move.l   d1, $c00004.l
  47310  move.w   d2, (a3)
  47312  addq.w   #$1, d2
  47314  dbra     d3, rotina_472EC
  47318  rts
loc_4731A:
  4731A  addq.w   #$1, d2
  4731C  dbra     d3, loc_472FC
  47320  rts

rotina_47322:
  47322  move.w   #$2, $0(a1)
  47328  move.w   #$74, $40(a1)
  4732E  move.w   #$100, $44(a1)
  47334  move.w   #$0, $38(a1)
  4733A  move.w   #$0, $3c(a1)
  47340  move.w   #$617a, $a(a1)
  47346  move.w   #$11c, $c(a1)
  4734C  move.w   #$0, $e(a1)
  47352  move.w   #$ffff, $10(a1)
  47358  bclr.b   #$1, $1e(a1)
  4735E  bset.b   #$2, $1e(a1)
  47364  bset.b   #$7, $5a(a1)
  4736A  bset.b   #$4, $1e(a1)
  47370  bset.b   #$3, $1e(a1)
  47376  rts
  47378  cmpi.b   #$1, $ff8804.l
  47380  beq.b    loc_4739C
  47382  cmpi.b   #$2, $ff8804.l
  4738A  beq.b    loc_473AE
  4738C  cmpi.b   #$3, $ff8804.l
  47394  bge.b    loc_473B6
loc_47396:
  47396  jmp      avanca_animacao.l
loc_4739C:
  4739C  cmpi.w   #$98, $44(a0)
  473A2  blt.b    loc_47396
  473A4  move.l   #$ffff8000, $54(a0)
  473AC  bra.b    loc_47396
loc_473AE:
  473AE  move.w   #$4, $e(a0)
  473B4  bra.b    loc_47396
loc_473B6:
  473B6  move.w   #$6, $e(a0)
  473BC  bra.b    loc_47396

rotina_473BE:
  473BE  cmpi.b   #$1, $ff8804.l
  473C6  blt.b    loc_473E8
  473C8  tst.b    $ff8805.l
  473CE  beq.w    loc_473EA
loc_473D2:
  473D2  addq.b   #$1, $ff8805.l
  473D8  cmpi.b   #$2, $ff8805.l
  473E0  bne.b    loc_473E8
  473E2  clr.b    $ff8805.l
loc_473E8:
  473E8  rts
loc_473EA:
  473EA  bchg.b   #$0, $ff8806.l
  473F2  move.b   #$1, $f500.w
  473F8  moveq    #$0, d0
  473FA  move.b   $ff8806.l, d0
  47400  lsl.w    #$6, d0
  47402  lea.l    $47420(pc, d0.w), a1
  47406  lea.l    $fa20.w, a2
  4740A  jsr      rotina_02130.l
  47410  lea.l    $47420(pc, d0.w), a1
  47414  lea.l    $faa0.w, a2
  47418  jsr      rotina_02130.l
  4741E  bra.b    loc_473D2
  47420  dc       0000 0aaa 0026 0004 0002 0000 000a 0002 0a66 0422 0000 0224 0000 026a 004a 0000
  47440  dc       0000 0888 0000 026a 0026 0002 000a 0004 0000 0822 0400 0666 0222 00aa 004a 0000
  47460  dc       0000 0eee 026a 0248 0226 0002 002e 0006 0eaa 0866 0422 0668 0022 06ae 008e 0220
  47480  dc       0000 0eee 0244 06ae 026a 0026 022e 0228 0022 0c66 0840 0aaa 0666 00ee 008e 0000

rotina_474A0:
  474A0  move.l   #$f7f034e, d0
  474A6  jsr      som_poe_na_fila.l
  474AC  moveq    #$3, d0
  474AE  lea.l    $47530.l, a1
loc_474B4:
  474B4  jsr      aloca_efeito.l
  474BA  bcs.w    loc_474C4
  474BE  jsr      rotina_474CE(pc)
  474C2  bra.b    loc_474C8
loc_474C4:
  474C4  adda.w   #$e, a1
loc_474C8:
  474C8  dbra     d0, loc_474B4
  474CC  rts

rotina_474CE:
  474CE  move.w   (a1)+, $e(a2)
  474D2  move.w   (a1)+, $40(a2)
  474D6  move.w   (a1)+, $44(a2)
  474DA  move.l   (a1)+, $70(a2)
  474DE  move.l   (a1)+, $74(a2)
  474E2  move.w   #$2, $0(a2)
  474E8  move.w   #$0, $38(a2)
  474EE  move.w   #$40, $3c(a2)
  474F4  move.w   #$61f7, $a(a2)
  474FA  move.w   #$11e, $c(a2)
  47500  move.w   #$ffff, $10(a2)
  47506  bset.b   #$2, $1e(a2)
  4750C  bset.b   #$7, $5a(a2)
  47512  bset.b   #$4, $1e(a2)
  47518  bset.b   #$3, $1e(a2)
  4751E  clr.l    $48(a2)
  47522  move.l   #$10000, $4c(a2)
  4752A  clr.w    $7c(a2)
  4752E  rts
  47530  dc       0002 00cc 0072 0001 0000 ffff 0000 0004 00ce 0074 0001 8000 fffe 0000 0002 00c8
  47550  dc       0078 fffe 8000 fffe 0000 0004 00cc 007c 0000 8000 ffff 8000

rotina_47568:
  47568  move.w   #$2, $0(a1)
  4756E  move.w   #$168, $40(a1)
  47574  move.w   #$0, $44(a1)
  4757A  move.w   #$0, $38(a1)
  47580  move.w   #$0, $3c(a1)
  47586  move.w   #$6327, $a(a1)
  4758C  move.w   #$120, $c(a1)
  47592  move.w   #$0, $e(a1)
  47598  move.w   #$ffff, $10(a1)
  4759E  bclr.b   #$1, $1e(a1)
  475A4  bset.b   #$2, $1e(a1)
  475AA  bset.b   #$7, $5a(a1)
  475B0  bset.b   #$4, $1e(a1)
  475B6  bset.b   #$3, $1e(a1)
  475BC  move.l   #$0, $70(a1)
  475C4  move.l   #$4000, $74(a1)
  475CC  move.l   #$fffffe00, $48(a1)
  475D4  move.l   #$0, $4c(a1)
  475DC  move.l   #$f7f0386, d0
  475E2  jsr      som_poe_na_fila.l
  475E8  rts
  475EA  move.l   $70(a0), $50(a0)
  475F0  move.l   $74(a0), $54(a0)
  475F6  move.l   $48(a0), d0
  475FA  add.l    d0, $70(a0)
  475FE  move.l   $4c(a0), d0
  47602  add.l    d0, $74(a0)
  47606  jmp      avanca_animacao.l

rotina_4760C:
  4760C  tst.b    $ff8804.l
  47612  beq.w    loc_4762E
loc_47616:
  47616  addq.b   #$1, $ff8804.l
  4761C  cmpi.b   #$a, $ff8804.l
  47624  bne.b    loc_4762C
  47626  clr.b    $ff8804.l
loc_4762C:
  4762C  rts
loc_4762E:
  4762E  addq.b   #$1, $ff8805.l
  47634  cmpi.b   #$6, $ff8805.l
  4763C  bne.b    loc_47644
  4763E  clr.b    $ff8805.l
loc_47644:
  47644  cmpi.b   #$0, $ff8805.l
  4764C  bne.b    loc_47672
  4764E  move.w   #$c2aa, d0
  47652  movea.l  #$269f66, a1
  47658  adda.w   $269f70.l, a1
  4765E  moveq    #$0, d2
  47660  move.w   #$5, d2
  47664  swap     d2
  47666  move.w   #$6, d2
  4766A  moveq    #$7, d3
  4766C  jsr      mapa_da_ram_para_vram.l
loc_47672:
  47672  cmpi.b   #$1, $ff8805.l
  4767A  bne.b    loc_476A0
  4767C  move.w   #$c2aa, d0
  47680  movea.l  #$269f66, a1
  47686  adda.w   $269f72.l, a1
  4768C  moveq    #$0, d2
  4768E  move.w   #$5, d2
  47692  swap     d2
  47694  move.w   #$6, d2
  47698  moveq    #$7, d3
  4769A  jsr      mapa_da_ram_para_vram.l
loc_476A0:
  476A0  cmpi.b   #$2, $ff8805.l
  476A8  bne.b    loc_476CE
  476AA  move.w   #$c2aa, d0
  476AE  movea.l  #$269f66, a1
  476B4  adda.w   $269f74.l, a1
  476BA  moveq    #$0, d2
  476BC  move.w   #$5, d2
  476C0  swap     d2
  476C2  move.w   #$6, d2
  476C6  moveq    #$7, d3
  476C8  jsr      mapa_da_ram_para_vram.l
loc_476CE:
  476CE  cmpi.b   #$3, $ff8805.l
  476D6  bne.b    loc_476FC
  476D8  move.w   #$c2aa, d0
  476DC  movea.l  #$269f66, a1
  476E2  adda.w   $269f76.l, a1
  476E8  moveq    #$0, d2
  476EA  move.w   #$5, d2
  476EE  swap     d2
  476F0  move.w   #$6, d2
  476F4  moveq    #$7, d3
  476F6  jsr      mapa_da_ram_para_vram.l
loc_476FC:
  476FC  cmpi.b   #$4, $ff8805.l
  47704  bne.b    loc_4772A
  47706  move.w   #$c2aa, d0
  4770A  movea.l  #$269f66, a1
  47710  adda.w   $269f78.l, a1
  47716  moveq    #$0, d2
  47718  move.w   #$5, d2
  4771C  swap     d2
  4771E  move.w   #$6, d2
  47722  moveq    #$7, d3
  47724  jsr      mapa_da_ram_para_vram.l
loc_4772A:
  4772A  cmpi.b   #$5, $ff8805.l
  47732  bne.b    loc_47758
  47734  move.w   #$c2aa, d0
  47738  movea.l  #$269f66, a1
  4773E  adda.w   $269f7a.l, a1
  47744  moveq    #$0, d2
  47746  move.w   #$5, d2
  4774A  swap     d2
  4774C  move.w   #$6, d2
  47750  moveq    #$7, d3
  47752  jsr      mapa_da_ram_para_vram.l
loc_47758:
  47758  bra.w    loc_47616

rotina_4775C:
  4775C  addq.w   #$1, $ff8842.l
  47762  move.w   $ff8842.l, d0
  47768  subi.w   #$78, d0
  4776C  divu.w   #$f0, d0
  47770  andi.l   #$ffff0000, d0
  47776  bne.b    loc_47784
  47778  move.l   #$f7f035a, d0
  4777E  jsr      som_poe_na_fila.l
loc_47784:
  47784  rts

rotina_47786:
  47786  move.w   $ff8884.l, d0
  4778C  move.w   $ff8894.l, d1
  47792  eor.w    d0, d1
  47794  btst.b   #$3, d1
  47798  bne.b    loc_4779C
loc_4779A:
  4779A  rts
loc_4779C:
  4779C  moveq    #$0, d0
  4779E  move.w   $ff8884.l, d0
  477A4  andi.w   #$fff8, d0
  477A8  lsl.w    #$4, d0
  477AA  addi.w   #$f00, d0
  477AE  andi.w   #$f80, d0
  477B2  addi.w   #$c000, d0
  477B6  jsr      rotina_32210.l
  477BC  lea.l    $c00000.l, a1
  477C2  moveq    #$0, d1
  477C4  jsr      rotina_020CE.l
  477CA  bclr.b   #$0, $ff8806.l
  477D2  bne.b    loc_4782A
  477D4  movea.l  $ff88a4.l, a6
  477DA  tst.w    (a6)
  477DC  bmi.b    loc_4779A
  477DE  move.w   (a6), d0
  477E0  lsl.w    #$3, d0
  477E2  cmp.w    $ff8884.l, d0
  477E8  bne.b    loc_4779A
  477EA  adda.w   #$2, a6
  477EE  moveq    #$0, d0
  477F0  move.w   $ff8884.l, d0
  477F6  andi.w   #$fff8, d0
  477FA  lsl.w    #$4, d0
  477FC  addi.w   #$f00, d0
  47800  andi.w   #$f80, d0
  47804  addi.w   #$c018, d0
  47808  add.w    (a6)+, d0
  4780A  moveq    #$0, d2
  4780C  move.w   (a6)+, d2
  4780E  move.w   #$e5, d6
  47812  move.b   #$1, $ff8806.l
  4781A  or.w     (a6)+, d6
  4781C  movea.l  (a6)+, a1
  4781E  jsr      rotina_4786A(pc)
  47822  move.l   a6, $ff88a4.l
  47828  rts
loc_4782A:
  4782A  movea.l  $ff88a4.l, a6
  47830  suba.w   #$a, a6
  47834  moveq    #$0, d0
  47836  move.w   $ff8884.l, d0
  4783C  subq.w   #$8, d0
  4783E  andi.w   #$fff8, d0
  47842  lsl.w    #$4, d0
  47844  addi.w   #$f00, d0
  47848  andi.w   #$f80, d0
  4784C  addi.w   #$c018, d0
  47850  add.w    (a6)+, d0
  47852  moveq    #$0, d2
  47854  move.w   (a6)+, d2
  47856  move.w   #$e5, d6
  4785A  or.w     (a6)+, d6
  4785C  movea.l  (a6)+, a1
  4785E  jsr      rotina_4786A(pc)
  47862  move.l   a6, $ff88a4.l
  47868  rts

rotina_4786A:
  4786A  jsr      rotina_32210.l
  47870  lea.l    $c00004.l, a2
  47876  lea.l    $c00000.l, a3
loc_4787C:
  4787C  move.l   d1, (a2)
  4787E  move.w   (a1)+, d0
  47880  add.w    d0, d0
  47882  add.w    d6, d0
  47884  move.w   d0, (a3)
  47886  addi.l   #$800000, d1
  4788C  move.l   d1, (a2)
  4788E  addq.w   #$1, d0
  47890  move.w   d0, (a3)
  47892  subi.l   #$7e0000, d1
  47898  dbra     d2, loc_4787C
  4789C  rts
loc_4789E:
  4789E  lea.l    $fa20.w, a0
  478A2  lea.l    $faa0.w, a1
  478A6  move.l   #$6880688, d1
  478AC  moveq    #$f, d0
loc_478AE:
  478AE  move.l   (a0), (a1)+
  478B0  move.l   d1, (a0)+
  478B2  dbra     d0, loc_478AE
  478B6  moveq    #$0, d7
  478B8  move.w   #$40, d7
loc_478BC:
  478BC  subq.w   #$1, d7
  478BE  jsr      rotina_47904(pc)
  478C2  movem.l  d7, -(a7)
  478C6  jsr      espera_vblank.l
  478CC  movem.l  (a7)+, d7
  478D0  tst.w    d7
  478D2  bne.b    loc_478BC
  478D4  rts

rotina_478D6:
  478D6  lea.l    $fa20.w, a0
  478DA  lea.l    $faa0.w, a1
  478DE  moveq    #$f, d0
loc_478E0:
  478E0  move.l   (a0)+, (a1)+
  478E2  dbra     d0, loc_478E0
  478E6  moveq    #$0, d7
loc_478E8:
  478E8  addq.w   #$1, d7
  478EA  jsr      rotina_47904(pc)
  478EE  movem.l  d7, -(a7)
  478F2  jsr      espera_vblank.l
  478F8  movem.l  (a7)+, d7
  478FC  cmpi.w   #$40, d7
  47900  bne.b    loc_478E8
  47902  rts

rotina_47904:
  47904  lea.l    $fa20.w, a0
  47908  lea.l    $faa0.w, a1
  4790C  move.w   #$40, d5
  47910  sub.w    d7, d5
  47912  moveq    #$1f, d3
loc_47914:
  47914  moveq    #$0, d4
  47916  move.w   (a1)+, d0
  47918  move.w   d7, d6
  4791A  mulu.w   #$6, d6
  4791E  moveq    #$0, d1
  47920  move.w   d0, d1
  47922  lsr.w    #$8, d1
  47924  mulu.w   d5, d1
  47926  add.w    d6, d1
  47928  lsr.w    #$6, d1
  4792A  lsl.w    #$8, d1
  4792C  move.w   d1, d4
  4792E  move.w   d7, d6
  47930  mulu.w   #$8, d6
  47934  moveq    #$0, d1
  47936  move.w   d0, d1
  47938  andi.w   #$e0, d1
  4793C  lsr.w    #$4, d1
  4793E  mulu.w   d5, d1
  47940  add.w    d6, d1
  47942  lsr.w    #$6, d1
  47944  lsl.w    #$4, d1
  47946  or.w     d1, d4
  47948  move.w   d7, d6
  4794A  mulu.w   #$8, d6
  4794E  moveq    #$0, d1
  47950  move.w   d0, d1
  47952  andi.w   #$e, d1
  47956  mulu.w   d5, d1
  47958  add.w    d6, d1
  4795A  lsr.w    #$6, d1
  4795C  or.w     d1, d4
  4795E  move.w   d4, (a0)+
  47960  dbra     d3, loc_47914
  47964  move.b   #$1, $f500.w
  4796A  rts
  4796C  dc       000e 0012 0012 0008 0018 000d 000e 0011 0008 0018 0014 000a 0008 0018 0014 0008
  4798C  dc       000c 0000 0008 000d 0022 000f 000b 0000 000d 000d 0004 0011 0016 0000 000d 0013
  479AC  dc       0004 0011 0012 0007 0008 000d 000a 000e 000d 0022 000f 000b 0000 000d 000d 0004
  479CC  dc       0011 0019 000e 0019 000e 0013 000e 0013 0000 000b 0022 0003 0004 0012 0008 0006
  479EC  dc       000d 0000 0013 0014 000c 0008 0018 0000 0022 0012 0004 0008 0012 0008 000c 0004
  47A0C  dc       0002 0007 0000 000d 0008 0002 0022 0003 0004 0012 0008 0006 000d 0011 0018 0014
  47A2C  dc       0011 0018 0014 0002 0007 0000 0011 0000 0002 0013 0004 0011 0022 0003 0004 0012
  47A4C  dc       0008 0006 000d 001a 001a 001a 0011 0018 0014 0011 0018 0014 000c 0000 001c 000a
  47A6C  dc       0014 000d 000a 0000 0012 0004 0008 0019 0008 000d 0009 0014 000d 0013 0000 0011
  47A8C  dc       000e 0012 0002 0004 000d 0004 0022 0003 0004 0012 0008 0006 000d 000a 0000 0019
  47AAC  dc       0022 0004 0016 0000 0012 0000 0016 0000 000d 000e 000e 000c 0008 000d 000a 0000
  47ACC  dc       000d 0009 0008 0008 000c 0000 0008 000d 0022 000f 0011 000e 0006 0011 0000 000c
  47AEC  dc       000c 000e 000c 000e 000d 0006 0000 0022 000c 000e 000c 000e 0004 000d 0004 000c
  47B0C  dc       0018 0022 000f 0011 000e 0006 0011 0000 000c 0013 0000 000a 000e 0012 0014 000a
  47B2C  dc       0004 0002 0007 0000 0013 0000 000d 0000 0006 0008 0012 0000 000c 0011 001a 000d
  47B4C  dc       000e 0001 000e 0003 0018 0012 0002 0004 000d 0004 0022 000f 0011 000e 0006 0011
  47B6C  dc       0000 000c 0013 000e 000d 0012 0018 0014 000d 0012 000f 0004 0002 0008 0000 000b
  47B8C  dc       0022 0013 0007 0000 000d 000a 0012 0012 0000 0018 0022 0000 0013 0004 0013 0012
  47BAC  dc       0014 000e 0022 000a 0008 0013 0000 000e 000a 0000 0007 0000 0012 0012 0018 0013
  47BCC  dc       000e 0003 000e 0011 000e 000a 0008 0022 0013 0000 0008 0018 000e 000c 0008 0018
  47BEC  dc       0000 000a 000e 0011 000e 000c 0008 0005 000e 0014 0011 0015 000e 0008 0002 0004
  47C0C  dc       0012 0000 0011 0014 0022 000c 0000 000d 0004 000b 0008 000b 0008 000d 000a 0000
  47C2C  dc       000c 0008 0007 0000 000c 0000 000a 000e 0018 000e 0012 0012 0018 0012 000e 0014
  47C4C  dc       000d 0003 0022 000f 0011 000e 0003 0014 0002 0004 0011 0018 0014 0019 000e 0022
  47C6C  dc       000a 000e 0012 0007 0008 0011 000e 0012 000e 0014 000d 0003 0022 0002 000e 000c
  47C8C  dc       000f 000e 0012 0004 0011 000c 000e 0013 000e 0007 0008 0011 000e 0022 000a 0000
  47CAC  dc       0016 0000 0012 0007 0008 000c 0000 0012 000e 0014 000d 0003 0022 000f 0011 000e
  47CCC  dc       0006 0011 0000 000c 0004 0011 0000 000a 0008 0011 0000 0022 000a 000e 0018 0000
  47CEC  dc       000c 0000 0012 0013 0000 0005 0005 000f 0011 000e 0003 0014 0002 0004 0011 0003
  47D0C  dc       0008 0011 0004 0002 0013 000e 0011 000f 000b 0000 000d 000d 0004 0011 0003 0004
  47D2C  dc       0012 0008 0006 000d 0004 0011 000f 0011 000e 0006 0011 0000 000c 0004 0011 0012
  47D4C  dc       000e 0014 000d 0003 000f 0011 000e 0003 0014 0002 0004 0003 0022 0001 0018 0022
  47D6C  dc       001d 001e 001f 0020 0021 0000 000a 0004 0000 0004 7cf0 001c 0000 0007 0000 0004
  47D8C  dc       7cfa 0020 0008 0004 0000 0004 796c 0023 0008 0007 0000 0004 7976 003c 0000 0007
  47DAC  dc       0000 0004 7d0a 0042 0008 0002 0000 0004 7986 005c 0000 0006 0000 0004 7d1a 0060
  47DCC  dc       0002 000b 6000 0004 798c 0062 0008 0005 0000 0004 79a4 0067 0002 000e 6000 0004
  47DEC  dc       79b0 0069 0008 0003 0000 0004 79ce 0080 0000 0007 0000 0004 7d28 0094 0002 000b
  47E0C  dc       6000 0004 79d6 0096 0008 000c 0000 0004 79ee 0099 0002 000e 6000 0004 7a08 009b
  47E2C  dc       0008 0005 0000 0004 7a26 009e 0002 000f 6000 0004 7a32 00a0 0008 0002 0000 0004
  47E4C  dc       7a52 00a2 0008 0005 0000 0004 7a58 00a4 0008 0007 0000 0004 7a70 00a6 0008 0006
  47E6C  dc       0000 0004 7a80 00a8 0008 0005 0000 0004 7a64 00ab 0002 000b 6000 0004 7a8e 00ad
  47E8C  dc       0008 000a 0000 0004 7aa6 00af 0008 0005 0000 0004 7abc 00b1 0008 0005 0000 0004
  47EAC  dc       7ac8 00c0 0000 0008 0000 0004 7d38 00d2 0002 000b 6000 0004 7ad4 00d4 0008 000b
  47ECC  dc       0000 0004 7aec 00d8 0002 000c 6000 0004 7b04 00da 0008 0007 0000 0004 7b1e 00dc
  47EEC  dc       0008 0004 0000 0004 7b2e 00de 0008 0005 0000 0004 7b38 00e0 0008 0008 0000 0004
  47F0C  dc       7b44 00e4 0002 000c 6000 0004 7b56 00e6 0008 0006 0000 0004 7b70 00fc 0000 0004
  47F2C  dc       0000 0004 7d4a 0100 0002 000d 6000 0004 7c46 0102 0008 000b 0000 0004 7c62 0105
  47F4C  dc       0002 000d 6000 0004 7c7a 0107 0008 0011 0000 0004 7c96 010a 0002 000e 6000 0004
  47F6C  dc       7cba 010c 0008 000b 0000 0004 7cd8 011e 0000 0004 0000 0004 7c02 0122 0008 0007
  47F8C  dc       0000 0004 7c0c 0124 0008 0005 0000 0004 7c1c 0126 0008 0003 0000 0004 7c28 0128
  47FAC  dc       0008 0005 0000 0004 7c30 012a 0008 0004 0000 0004 7c3c 013c 0000 000d 0000 0004
  47FCC  dc       7b7e 0140 0008 0004 0000 0004 7b9a 0142 0008 0004 0000 0004 7ba4 0144 0008 0008
  47FEC  dc       0000 0004 7bae 0146 0008 0004 0000 0004 7bc0 0148 0008 000d 0000 0004 7bca 014a
  4800C  dc       0008 0003 0000 0004 7be6 014c 0008 0005 0000 0004 7bee 014e 0008 0003 0000 0004
  4802C  dc       7bfa ffff
