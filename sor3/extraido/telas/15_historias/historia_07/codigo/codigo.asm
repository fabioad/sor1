; Historia 7: final com o Mr. X: END...!?
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x045FBA-0x046020 =====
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

; ===== 0x046AAE-0x046B72 =====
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
