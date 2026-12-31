; Historia 12: creditos (STAFF)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045B26-0x045B48 =====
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

; ===== 0x0460B6-0x046174 =====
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

; ===== 0x046DD0-0x046EE0 =====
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
