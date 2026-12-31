; Historia 8: abertura: a cidade e o Rakushin
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045BA6-0x045D90 =====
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

; ===== 0x046450-0x04679C =====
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
