; Historia 3: depois da fase 4: a verdade do Dr. Zan
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045E1C-0x045F38 =====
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

; ===== 0x04621A-0x04625A =====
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

; ===== 0x046882-0x046A52 =====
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

; ===== 0x046F52-0x047038 =====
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
