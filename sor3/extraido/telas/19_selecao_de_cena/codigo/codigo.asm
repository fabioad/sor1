; Selecao de cena escondida (modos 10 e 12)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x044FD0-0x0456BA =====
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
