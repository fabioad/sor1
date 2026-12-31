; Historia 13: THE END
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x046174-0x04621A =====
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

; ===== 0x046EE0-0x046F52 =====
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
