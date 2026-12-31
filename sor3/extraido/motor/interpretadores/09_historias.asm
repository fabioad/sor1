; 09_historias: historias entre fases e finais
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; modos 24 e 26  (0x456BA a 0x475FF)
; ======================================================================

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
