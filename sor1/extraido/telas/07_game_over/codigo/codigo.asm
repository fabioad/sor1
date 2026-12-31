; Tela 07_game_over: rotinas usadas so por ela
; 1 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x1087A jogo_loop ====

jogo_loop:
  1087A  tst.b    fade_entrada.w
  1087E  bne.w    loc_10920
  10882  tst.b    saindo_da_fase.w
  10886  bne.b    loc_108CC
  10888  jsr      sub_11A36(pc)
  1088C  tst.b    tempo_esgotado.w
  10890  bne.w    loc_10976
  10894  jsr      sub_10D2E(pc)
  10898  bne.w    loc_10948
  1089C  jsr      tempo_atualiza(pc)
  108A0  jsr      sub_115CC(pc)
  108A4  jsr      mrx_dialogo_executa(pc)
  108A8  jsr      sub_117FC(pc)
  108AC  jsr      sub_112F2(pc)
  108B0  jsr      ciclo_paleta_executa(pc)
  108B4  jsr      objetos_executa_jogo(pc)
  108B8  jsr      sub_11346(pc)
  108BC  jsr      sub_17FC2(pc)
  108C0  jsr      plc_prepara.l
  108C6  jmp      ondas_interpretador.l
loc_108CC:
  108CC  jsr      fade_para_preto(pc)
  108D0  bne.b    loc_10946
  108D2  moveq    #$e1, d7   ; som E1
  108D4  jsr      som_toca(pc)
  108D8  clr.b    saindo_da_fase.w
  108DC  tst.b    demo.w
  108E0  bne.b    loc_108F8
  108E2  bclr.b   #$0, $fa4b.w
  108E8  bne.b    loc_108F8
  108EA  tst.b    $ff34.w
  108EE  bne.b    loc_1090E
  108F0  move.w   #$18, modo.w
  108F6  rts      
loc_108F8:
  108F8  moveq    #$c, d0
  108FA  btst.b   #$7, demo.w
  10900  beq.b    loc_10904
  10902  moveq    #$0, d0
loc_10904:
  10904  move.w   d0, modo.w
  10908  clr.b    demo.w
  1090C  rts      
loc_1090E:
  1090E  clr.b    $ff34.w
  10912  move.w   #$5, fase.w
  10918  move.w   #$28, modo.w
  1091E  rts      
loc_10920:
  10920  cmpi.w   #$7, fase.w
  10926  bne.b    loc_10930
  10928  cmpi.w   #$3f, passos_fade.w
  1092E  bcs.b    loc_10936
loc_10930:
  10930  jsr      camera_executa.l
loc_10936:
  10936  jsr      ondas_interpretador.l
  1093C  jsr      fade_para_alvo(pc)
  10940  bne.b    loc_10946
  10942  clr.b    fade_entrada.w
loc_10946:
  10946  rts      
loc_10948:
  10948  bclr.b   #$1, pausa.w
  1094E  beq.b    loc_10974
  10950  moveq    #$9, d7
  10952  moveq    #$5, d6
  10954  lea.l    $109f6(pc), a3
  10958  cmpi.w   #$7, fase.w
  1095E  bne.b    loc_10970
  10960  lea.l    $10a46(pc), a3
  10964  btst.b   #$7, $ff44.w
  1096A  beq.b    loc_10970
  1096C  lea.l    $10a1e(pc), a3
loc_10970:
  10970  jmp      texto_sprites_grandes(pc)
loc_10974:
  10974  rts      
loc_10976:
  10976  bclr.b   #$0, $fa52.w
  1097C  beq.b    loc_10984
  1097E  move.b   #$bf, som_fila.w
loc_10984:
  10984  bclr.b   #$1, tempo_esgotado.w
  1098A  bne.b    loc_109B0
  1098C  subq.b   #$1, $fa4a.w
  10990  bne.b    loc_109D4
  10992  clr.b    tempo_esgotado.w
  10996  jsr      musica_fase_toca(pc)
  1099A  move.w   #$55, $fb00.w
  109A0  moveq    #$0, d0
  109A2  move.b   jogadores_ativos.w, d0
  109A6  add.w    d0, d0
  109A8  move.w   $109d4(pc, d0.w), d0
  109AC  jmp      $109d6(pc, d0.w)
loc_109B0:
  109B0  moveq    #$f, d7
  109B2  moveq    #$8, d6
  109B4  lea.l    $10a6e(pc), a3
  109B8  cmpi.w   #$7, fase.w
  109BE  bne.b    loc_109D0
  109C0  lea.l    $10aee(pc), a3
  109C4  btst.b   #$7, $ff44.w
  109CA  beq.b    loc_109D0
  109CC  lea.l    $10aae(pc), a3
loc_109D0:
  109D0  jmp      texto_sprites_grandes(pc)
loc_109D4:
  109D4  rts      
  109D6  dc.b     00 08 00 14 00 06
  109DC  bsr.b    loc_109EA
  109DE  lea.l    $b800.w, a0
  109E2  moveq    #$b0, d7
  109E4  jmp      energia_soma.l
loc_109EA:
  109EA  lea.l    $b880.w, a0
  109EE  moveq    #$b0, d7
  109F0  jmp      energia_soma.l
  109F6  dc.b     00 D8 05 03 86 B2 00 F8 00 D8 05 04 86 9A 01 08
  10A06  dc.b     00 D8 05 05 87 F8 01 18 00 D8 05 06 86 BA 01 28
  10A16  dc.b     00 D8 05 07 86 9E 01 38 00 D8 05 03 85 00 00 F8
  10A26  dc.b     00 D8 05 04 84 E8 01 08 00 D8 05 05 87 F8 01 18
  10A36  dc.b     00 D8 05 06 85 08 01 28 00 D8 05 07 84 EC 01 38
  10A46  dc.b     00 D8 05 03 86 B2 00 F8 00 D8 05 04 85 78 01 08
  10A56  dc.b     00 D8 05 05 87 F8 01 18 00 D8 05 06 86 BA 01 28
  10A66  dc.b     00 D8 05 07 85 7C 01 38 00 D8 05 03 87 F4 00 E0
  10A76  dc.b     00 D8 05 04 86 A6 00 F0 00 D8 05 05 86 AA 01 00
  10A86  dc.b     00 D8 05 06 86 9E 01 10 00 D8 05 07 86 AE 01 28
  10A96  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 86 9E 01 48
  10AA6  dc.b     00 D8 05 0A 86 B6 01 58 00 D8 05 03 87 F4 00 E0
  10AB6  dc.b     00 D8 05 04 84 F4 00 F0 00 D8 05 05 84 F8 01 00
  10AC6  dc.b     00 D8 05 06 84 EC 01 10 00 D8 05 07 84 FC 01 28
  10AD6  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 84 EC 01 48
  10AE6  dc.b     00 D8 05 0A 85 04 01 58 00 D8 05 03 87 F4 00 E0
  10AF6  dc.b     00 D8 05 04 86 A6 00 F0 00 D8 05 05 86 AA 01 00
  10B06  dc.b     00 D8 05 06 85 7C 01 10 00 D8 05 07 86 AE 01 28
  10B16  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 85 7C 01 48
  10B26  dc.b     00 D8 05 0A 86 B6 01 58
