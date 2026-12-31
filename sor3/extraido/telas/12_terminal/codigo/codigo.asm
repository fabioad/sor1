; Terminal: RAKUSHIN WILL EXPLODE (modo 38)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x04A340-0x04A570 =====
modo38_terminal:
  4A340  move.w   $ff06.w, $c00004.l
  4A348  jsr      rotina_01E50.l
  4A34E  jsr      rotina_4AD18(pc)
  4A352  lea.l    $27abfc.l, a0
  4A358  move.l   #$40000000, $c00004.l
  4A362  jsr      nemesis_para_vram.l
  4A368  moveq    #$0, d0
  4A36A  lea.l    $27aafe.l, a0
  4A370  lea.l    $aa00.w, a1
  4A374  jsr      enigma.l
  4A37A  move.l   #$60000003, d5
  4A380  lea.l    $aa00.w, a6
  4A384  move.w   #$27, d7
  4A388  move.w   #$1b, d6
  4A38C  jsr      desenha_mapa_direto.l
  4A392  jsr      rotina_4ACD8(pc)
  4A396  move.l   d5, $a904.w
  4A39A  lea.l    $27aada.l, a6
  4A3A0  lea.l    $fa00.w, a5
  4A3A4  jsr      rotina_4AB68(pc)
  4A3A8  move.w   #$3c, $a90c.w
  4A3AE  move.w   #$3c, $ff8870.l
  4A3B6  move.l   #$ff0000, $ff88d8.l
  4A3C0  move.w   #$7, $ff887e.l
  4A3C8  moveq    #$6e, d0
  4A3CA  add.w    d0, $a90a.w
  4A3CE  addq.w   #$1, $a90a.w
  4A3D2  jsr      fonte_escreve_6.l
  4A3D8  move.l   #$47800000, $c00004.l
  4A3E2  lea.l    $ff0000.l, a0
  4A3E8  move.w   #$b3f, d7
  4A3EC  lea.l    $c00000.l, a6
loc_4A3F2:
  4A3F2  move.l   (a0)+, (a6)
  4A3F4  dbra     d7, loc_4A3F2
  4A3F8  move.w   $ff04.w, $c00004.l
  4A400  move.w   #$4, d1
  4A404  jsr      fade_entra_velocidade.l
  4A40A  move.l   d0, -(a7)
  4A40C  move.b   #$21, $f52b.w
  4A412  move.w   #$121, d0
  4A416  jsr      som_toca.l
  4A41C  move.l   (a7)+, d0
loc_4A41E:
  4A41E  jsr      espera_vblank.l
  4A424  jsr      botao_apertado(pc)
  4A428  bne.b    loc_4A466
  4A42A  jsr      rotina_4A4B2(pc)
  4A42E  tst.w    $a90a.w
  4A432  beq.b    loc_4A436
  4A434  bra.b    loc_4A41E
loc_4A436:
  4A436  moveq    #$78, d7
loc_4A438:
  4A438  jsr      espera_vblank.l
  4A43E  jsr      botao_apertado(pc)
  4A442  bne.b    loc_4A466
  4A444  dbra     d7, loc_4A438
  4A448  jsr      rotina_4AD04(pc)
  4A44C  move.w   #$2, d1
  4A450  jsr      fade_sai_velocidade.l
  4A456  move.w   #$24, $fb00.w
  4A45C  move.w   #$9, $ff88ec.l
  4A464  rts
loc_4A466:
  4A466  jsr      rotina_4AD04(pc)
  4A46A  moveq    #$1, d0
  4A46C  jsr      som_toca.l
  4A472  move.w   #$4, d1
  4A476  jsr      fade_sai_velocidade.l
  4A47C  movem.l  d0-d1, -(a7)
  4A480  moveq    #$0, d1
  4A482  lea.l    $f790.w, a1
  4A486  jsr      rotina_020BC.l
  4A48C  moveq    #$9, d7
loc_4A48E:
  4A48E  jsr      espera_vblank.l
  4A494  dbra     d7, loc_4A48E
  4A498  moveq    #$0, d0
  4A49A  jsr      som_toca.l
  4A4A0  jsr      espera_vblank.l
  4A4A6  movem.l  (a7)+, d0-d1
  4A4AA  move.w   #$28, $fb00.w
  4A4B0  rts
rotina_4A4B2:
  4A4B2  jsr      rotina_4A4FC(pc)
  4A4B6  subq.b   #$1, $a909.w
  4A4BA  bcc.b    loc_4A4DA
  4A4BC  move.b   #$18, $a909.w
  4A4C2  lea.l    $c00000.l, a6
  4A4C8  not.b    $a908.w
  4A4CC  bne.b    loc_4A4E8
  4A4CE  move.l   $a904.w, $4(a6)
  4A4D4  move.l   #$0, (a6)
loc_4A4DA:
  4A4DA  rts
loc_4A4DC:
  4A4DC  move.l   $a904.w, $4(a6)
  4A4E2  move.l   #$0, (a6)
loc_4A4E8:
  4A4E8  jsr      rotina_4ACD8(pc)
  4A4EC  move.l   d5, $a904.w
  4A4F0  move.l   d5, $4(a6)
  4A4F4  move.l   $27aafa.l, (a6)
  4A4FA  rts
rotina_4A4FC:
  4A4FC  subq.b   #$1, $a90f.w
  4A500  bcc.w    loc_4A528
  4A504  move.b   #$8, $a90f.w
  4A50A  tst.w    $a90a.w
  4A50E  beq.b    loc_4A528
  4A510  subq.w   #$1, $a90a.w
  4A514  jsr      rotina_4ACD4(pc)
  4A518  move.w   $a90c.w, d0
  4A51C  jsr      rotina_4ACAC(pc)
  4A520  move.w   d0, $a90c.w
  4A524  bra.w    loc_4A52A
loc_4A528:
  4A528  rts
loc_4A52A:
  4A52A  move.w   $a900.w, d1
  4A52E  moveq    #$0, d0
  4A530  move.b   $a90e.w, d0
  4A534  cmp.b    $4a540(pc, d0.w), d1
  4A538  beq.b    loc_4A546
  4A53A  addq.w   #$1, $a900.w
  4A53E  bra.b    loc_4A558
  4A540  dc       1814 1f20 0000
loc_4A546:
  4A546  move.b   #$14, $a90f.w
  4A54C  addq.b   #$1, $a90e.w
  4A550  addq.w   #$1, $a902.w
  4A554  clr.w    $a900.w
loc_4A558:
  4A558  clr.b    $a908.w
  4A55C  clr.b    $a909.w
  4A560  move.l   #$fe000357, d0
  4A566  jsr      som_poe_na_fila.l
  4A56C  bra.w    loc_4A4DC
