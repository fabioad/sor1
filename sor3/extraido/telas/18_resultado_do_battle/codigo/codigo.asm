; Resultado do BATTLE (modos 40 e 42)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x007A0A-0x00827E =====
modo40_resultado_battle:
  07A0A  jsr      fade_sai.l
  07A10  move.w   $ff06.w, $c00004.l
  07A18  jsr      limpa_tela_toda.l
  07A1E  move.w   #$0, $fb06.w
  07A24  move.l   #$ff8900, $ff88a0.l
  07A2E  tst.w    $fb0e.w
  07A32  bne.b    loc_07A3A
  07A34  move.w   $f608.w, $fb0e.w
loc_07A3A:
  07A3A  jsr      rotina_04B84.l
  07A40  bsr.w    rotina_08116
  07A44  move.l   #$49200000, $c00004.l
  07A4E  lea.l    $78c8.l, a0
  07A54  jsr      nemesis_para_vram.l
  07A5A  lea.l    $ff0000.l, a1
  07A60  lea.l    $79b0.l, a0
  07A66  move.w   #$8049, d0
  07A6A  jsr      enigma.l
  07A70  move.l   #$e000, d0
  07A76  moveq    #$27, d2
  07A78  moveq    #$1b, d3
  07A7A  lea.l    $ff0000.l, a1
  07A80  jsr      mapa_da_ram_para_vram.l
  07A86  move.l   #$74800001, $c00004.l
  07A90  lea.l    $26b32c.l, a0
  07A96  jsr      nemesis_para_vram.l
  07A9C  lea.l    $ff0000.l, a1
  07AA2  lea.l    $26c886.l, a0
  07AA8  move.w   #$3a4, d0
  07AAC  jsr      enigma.l
  07AB2  move.l   #$c000, d0
  07AB8  moveq    #$27, d2
  07ABA  moveq    #$1b, d3
  07ABC  lea.l    $ff0000.l, a1
  07AC2  jsr      mapa_da_ram_para_vram.l
  07AC8  move.l   #$23cb2c, d1
  07ACE  move.l   #$b80, d3
  07AD4  move.w   #$280, d0
  07AD8  jsr      poe_dma_na_fila.l
  07ADE  move.w   #$805c, d1
  07AE2  moveq    #$1, d2
  07AE4  tst.b    $ff88ef.l
  07AEA  beq.b    loc_07AF0
  07AEC  moveq    #$9, d3
  07AEE  bra.b    loc_07AF2
loc_07AF0:
  07AF0  moveq    #$7, d3
loc_07AF2:
  07AF2  move.w   #$e8a6, d4
  07AF6  bsr.w    rotina_080DA
  07AFA  bsr.w    rotina_07D94
  07AFE  bsr.w    rotina_07E50
  07B02  bsr.w    rotina_07EB6
  07B06  bsr.w    rotina_07FBC
  07B0A  bsr.w    rotina_08074
  07B0E  lea.l    $df00.w, a0
  07B12  lea.l    $100(a0), a1
  07B16  moveq    #$0, d1
  07B18  move.b   $1f(a0), d1
  07B1C  subq.w   #$1, d1
  07B1E  moveq    #$0, d3
  07B20  move.b   $1f(a1), d3
  07B24  subq.w   #$1, d3
  07B26  add.w    d1, d1
  07B28  move.w   d1, d2
  07B2A  lsl.w    #$2, d1
  07B2C  add.w    d2, d1
  07B2E  add.w    d3, d3
  07B30  add.w    d3, d1
  07B32  addi.w   #$ab, d1
  07B36  cmpi.b   #$1, $e7(a0)
  07B3C  bhi.b    loc_07B40
  07B3E  addq.w   #$1, d1
loc_07B40:
  07B40  move.w   d1, $ff887e.l
  07B46  move.w   #$70, $ff8870.l
  07B4E  move.l   #$ff1000, $ff88d8.l
  07B58  move.w   #$4, d0
  07B5C  jsr      rotina_47216.l
  07B62  moveq    #$0, d1
  07B64  move.b   $1f(a1), d1
  07B68  subq.w   #$1, d1
  07B6A  moveq    #$0, d3
  07B6C  move.b   $1f(a0), d3
  07B70  subq.w   #$1, d3
  07B72  add.w    d1, d1
  07B74  move.w   d1, d2
  07B76  lsl.w    #$2, d1
  07B78  add.w    d2, d1
  07B7A  add.w    d3, d3
  07B7C  add.w    d3, d1
  07B7E  addi.w   #$ab, d1
  07B82  cmpi.b   #$1, $e7(a1)
  07B88  bhi.b    loc_07B8C
  07B8A  addq.w   #$1, d1
loc_07B8C:
  07B8C  move.w   d1, $ff887e.l
  07B92  move.w   #$1c0, $ff8870.l
  07B9A  move.l   #$ff3a00, $ff88d8.l
  07BA4  move.w   #$4, d0
  07BA8  jsr      rotina_47216.l
  07BAE  bsr.w    rotina_08268
  07BB2  cmpi.b   #$55, d0
  07BB6  bcc.w    loc_07BC2
  07BBA  move.w   #$70, d4
  07BBE  bra.w    loc_07BD2
loc_07BC2:
  07BC2  cmpi.b   #$aa, d0
  07BC6  bcs.b    loc_07BCE
  07BC8  move.w   #$150, d4
  07BCC  bra.b    loc_07BD2
loc_07BCE:
  07BCE  move.w   #$e0, d4
loc_07BD2:
  07BD2  move.w   #$e804, d0
  07BD6  move.w   d4, d2
  07BD8  moveq    #$c, d3
  07BDA  jsr      rotina_472EC.l
  07BE0  move.w   #$e904, d0
  07BE4  addi.w   #$1c, d4
  07BE8  move.w   d4, d2
  07BEA  moveq    #$c, d3
  07BEC  jsr      rotina_472EC.l
  07BF2  move.w   #$ea04, d0
  07BF6  addi.w   #$1c, d4
  07BFA  move.w   d4, d2
  07BFC  moveq    #$c, d3
  07BFE  jsr      rotina_472EC.l
  07C04  move.w   #$eb04, d0
  07C08  addi.w   #$1c, d4
  07C0C  move.w   d4, d2
  07C0E  moveq    #$c, d3
  07C10  jsr      rotina_472EC.l
  07C16  bsr.w    rotina_08268
  07C1A  cmpi.b   #$55, d0
  07C1E  bcc.w    loc_07C2A
  07C22  move.w   #$1c0, d4
  07C26  bra.w    loc_07C3A
loc_07C2A:
  07C2A  cmpi.b   #$aa, d0
  07C2E  bcs.b    loc_07C36
  07C30  move.w   #$2a0, d4
  07C34  bra.b    loc_07C3A
loc_07C36:
  07C36  move.w   #$230, d4
loc_07C3A:
  07C3A  move.w   #$e830, d0
  07C3E  move.w   d4, d2
  07C40  moveq    #$c, d3
  07C42  jsr      rotina_472EC.l
  07C48  move.w   #$e930, d0
  07C4C  addi.w   #$1c, d4
  07C50  move.w   d4, d2
  07C52  moveq    #$c, d3
  07C54  jsr      rotina_472EC.l
  07C5A  move.w   #$ea30, d0
  07C5E  addi.w   #$1c, d4
  07C62  move.w   d4, d2
  07C64  moveq    #$c, d3
  07C66  jsr      rotina_472EC.l
  07C6C  move.w   #$eb30, d0
  07C70  addi.w   #$1c, d4
  07C74  move.w   d4, d2
  07C76  moveq    #$c, d3
  07C78  jsr      rotina_472EC.l
  07C7E  lea.l    $23e93c.l, a6
  07C84  jsr      paleta_carrega.l
  07C8A  lea.l    $26d22e.l, a6
  07C90  jsr      paleta_carrega.l
  07C96  lea.l    $23e95c.l, a6
  07C9C  jsr      paleta_carrega.l
  07CA2  move.l   #$0, $ff8e00.l
  07CAC  move.l   #$0, $ff9200.l
  07CB6  move.w   #$8b00, $c00004.l
  07CBE  move.b   #$0, $ff8800.l
  07CC6  move.b   #$0, $ff8801.l
  07CCE  move.w   $ff04.w, $c00004.l
  07CD6  jsr      fade_entra.l
  07CDC  addq.w   #$2, $fb00.w
  07CE0  rts
modo42_resultado_laco:
  07CE2  move.b   $f705.w, d0
  07CE6  or.b     $f709.w, d0
  07CEA  andi.b   #$60, d0
  07CEE  beq.w    loc_07D26
  07CF2  bsr.w    rotina_07D66
  07CF6  move.w   #$14, $fb00.w
  07CFC  move.w   #$0, $fb06.w
  07D02  move.l   #$358, d0
  07D08  jsr      som_poe_na_fila.l
  07D0E  jsr      fade_sai.l
  07D14  lea.l    $df00.w, a1
  07D18  moveq    #$3, d7
loc_07D1A:
  07D1A  jsr      zera_128_bytes.l
  07D20  dbra     d7, loc_07D1A
  07D24  rts
loc_07D26:
  07D26  move.b   $f705.w, d0
  07D2A  or.b     $f709.w, d0
  07D2E  andi.b   #$90, d0
  07D32  beq.w    loc_07D64
  07D36  move.w   #$18, $fb00.w
  07D3C  move.w   #$0, $fb06.w
  07D42  move.l   #$362, d0
  07D48  jsr      som_poe_na_fila.l
  07D4E  jsr      fade_sai.l
  07D54  lea.l    $df00.w, a1
  07D58  moveq    #$3, d7
loc_07D5A:
  07D5A  jsr      zera_128_bytes.l
  07D60  dbra     d7, loc_07D5A
loc_07D64:
  07D64  rts
rotina_07D66:
  07D66  clr.w    $fb0a.w
  07D6A  lea.l    $df00.w, a0
  07D6E  clr.b    $e7(a0)
  07D72  clr.b    $e9(a0)
  07D76  clr.l    $80(a0)
  07D7A  clr.l    $ea(a0)
  07D7E  lea.l    $100(a0), a0
  07D82  clr.b    $e7(a0)
  07D86  clr.b    $e9(a0)
  07D8A  clr.l    $80(a0)
  07D8E  clr.l    $ea(a0)
  07D92  rts
rotina_07D94:
  07D94  lea.l    $df00.w, a0
  07D98  moveq    #$0, d1
  07D9A  move.b   $1f(a0), d1
  07D9E  subq.w   #$1, d1
  07DA0  add.w    d1, d1
  07DA2  move.w   d1, d2
  07DA4  lsl.w    #$2, d1
  07DA6  add.w    d2, d1
  07DA8  lea.l    $7dde(pc, d1.w), a1
  07DAC  moveq    #$4, d2
  07DAE  moveq    #$0, d3
  07DB0  move.w   #$e504, d0
  07DB4  jsr      mapa_da_ram_para_vram.l
  07DBA  lea.l    $100(a0), a0
  07DBE  moveq    #$0, d1
  07DC0  move.b   $1f(a0), d1
  07DC4  subq.w   #$1, d1
  07DC6  add.w    d1, d1
  07DC8  move.w   d1, d2
  07DCA  lsl.w    #$2, d1
  07DCC  add.w    d2, d1
  07DCE  lea.l    $7e10(pc, d1.w), a1
  07DD2  moveq    #$4, d2
  07DD4  move.w   #$e542, d0
  07DD8  jmp      mapa_da_ram_para_vram.l
  07DDE  dc       86ce 86e5 86d2 86d9 86b5 86cf 86d9 86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86e7
  07DFE  dc       86ce 86db 86b5 86b5 86e3 86d6 86d0 86e1 86e6 86b5 86ce 86e5 86d2 86d9 86cf 86d9
  07E1E  dc       86ce 86e7 86d2 86e0 86ce 86da 86da 86e6 86b5 86b5 86e7 86ce 86db 86e3 86d6 86d0
  07E3E  dc       86e1 86e6 0250 0250 0110 0000 0050 00a0 0160
rotina_07E50:
  07E50  lea.l    $df00.w, a0
  07E54  move.w   $c(a0), d0
  07E58  move.w   $7e42(pc, d0.w), d0
  07E5C  lea.l    $ff0000.l, a6
  07E62  move.w   #$4001, d3
  07E66  jsr      rotina_48686.l
  07E6C  lea.l    $100(a0), a0
  07E70  move.w   $c(a0), d0
  07E74  move.w   $7e42(pc, d0.w), d0
  07E78  lea.l    $ff0480.l, a6
  07E7E  move.w   #$4025, d3
  07E82  jsr      rotina_48686.l
  07E88  move.l   #$c001, d1
  07E8E  move.w   #$5, d2
  07E92  move.w   #$5, d3
  07E96  move.w   #$e310, d4
  07E9A  bsr.w    rotina_080DA
  07E9E  move.l   #$c025, d1
  07EA4  move.w   #$5, d2
  07EA8  move.w   #$5, d3
  07EAC  move.w   #$e334, d4
  07EB0  bsr.w    rotina_080DA
  07EB4  rts
rotina_07EB6:
  07EB6  lea.l    $7f40.l, a1
  07EBC  move.w   #$e112, d0
  07EC0  bsr.w    rotina_08142
  07EC4  lea.l    $7f50.l, a1
  07ECA  move.w   #$e12e, d0
  07ECE  bsr.w    rotina_08142
  07ED2  lea.l    $7f72.l, a1
  07ED8  move.w   #$e4a4, d0
  07EDC  bsr.w    rotina_08142
  07EE0  lea.l    $7f7a.l, a1
  07EE6  move.w   #$e186, d0
  07EEA  moveq    #$4, d2
  07EEC  moveq    #$0, d3
  07EEE  jsr      mapa_da_ram_para_vram.l
  07EF4  move.w   #$e1c0, d0
  07EF8  jsr      mapa_da_ram_para_vram.l
  07EFE  lea.l    $24b9b8.l, a1
  07F04  move.w   #$e21a, d0
  07F08  moveq    #$d, d2
  07F0A  jsr      mapa_da_ram_para_vram.l
  07F10  lea.l    $7f9e.l, a1
  07F16  move.w   #$e822, d0
  07F1A  moveq    #$5, d2
  07F1C  jsr      mapa_da_ram_para_vram.l
  07F22  lea.l    $7faa.l, a1
  07F28  move.w   #$ec84, d0
  07F2C  moveq    #$2, d2
  07F2E  jsr      mapa_da_ram_para_vram.l
  07F34  move.w   #$ecbc, d0
  07F38  jsr      mapa_da_ram_para_vram.l
  07F3E  rts
  07F40  dc       8000 000b 000a 001d 001d 0015 000e ffff 8000 0016 0018 000d 000e ffff 8000 0020
  07F60  dc       0012 0017 ffff a000 0015 0018 001c 000e ffff a000 001f 001c ffff 86ca 86b5 86ca
  07F80  dc       86b5 86ca 86cf 86ce 86df 86d2 86b5 86d8 86db 86e2 86d0 86d9 86d2 86b5 a6c3 a6ca
  07FA0  dc       86e1 86dc 86e1 86ce 86d9 86e4 86d6 86db 86b5 86b5 86b5 86ca 86ca 86ca
rotina_07FBC:
  07FBC  lea.l    $df00.w, a0
  07FC0  move.b   $e7(a0), d4
  07FC4  beq.w    loc_07FE8
  07FC8  cmpi.b   #$1, d4
  07FCC  beq.b    loc_07FD6
  07FCE  lea.l    $7fb8.l, a1
  07FD4  bra.b    loc_07FDC
loc_07FD6:
  07FD6  lea.l    $7fb4.l, a1
loc_07FDC:
  07FDC  move.w   #$e520, d0
  07FE0  moveq    #$1, d2
  07FE2  jsr      mapa_da_ram_para_vram.l
loc_07FE8:
  07FE8  clr.w    d6
  07FEA  move.b   $1f(a0), d6
  07FEE  lea.l    $100(a0), a0
  07FF2  move.b   $e7(a0), d5
  07FF6  beq.w    loc_0801A
  07FFA  cmpi.b   #$1, d5
  07FFE  beq.b    loc_08008
  08000  lea.l    $7fb8.l, a1
  08006  bra.b    loc_0800E
loc_08008:
  08008  lea.l    $7fb4.l, a1
loc_0800E:
  0800E  move.w   #$e52c, d0
  08012  moveq    #$1, d2
  08014  jsr      mapa_da_ram_para_vram.l
loc_0801A:
  0801A  clr.w    d7
  0801C  move.b   $1f(a0), d7
  08020  cmp.b    d4, d5
  08022  bcc.w    loc_0804E
  08026  lea.l    $7f5c.l, a1
  0802C  move.w   #$e68e, d0
  08030  bsr.w    rotina_08142
  08034  lea.l    $7f66.l, a1
  0803A  move.w   #$e6b4, d0
  0803E  bsr.w    rotina_08142
  08042  lea.l    $fb1d.w, a4
  08046  addq.b   #$1, (a4, d6.w)
  0804A  bra.w    loc_08072
loc_0804E:
  0804E  lea.l    $7f66.l, a1
  08054  move.w   #$e68e, d0
  08058  bsr.w    rotina_08142
  0805C  lea.l    $7f5c.l, a1
  08062  move.w   #$e6b4, d0
  08066  bsr.w    rotina_08142
  0806A  lea.l    $fb22.w, a4
  0806E  addq.b   #$1, (a4, d7.w)
loc_08072:
  08072  rts
rotina_08074:
  08074  lea.l    $fb1e.w, a0
  08078  move.w   #$e922, d4
  0807C  moveq    #$0, d7
  0807E  tst.b    $ff88ef.l
  08084  beq.b    loc_0808A
  08086  moveq    #$4, d2
  08088  bra.b    loc_0808C
loc_0808A:
  0808A  moveq    #$3, d2
loc_0808C:
  0808C  moveq    #$0, d1
  0808E  move.b   (a0)+, d1
  08090  add.l    d1, d7
  08092  bsr.w    rotina_081E6
  08096  addi.w   #$100, d4
  0809A  dbra     d2, loc_0808C
  0809E  move.w   #$ec8c, d0
  080A2  bsr.w    rotina_08224
  080A6  lea.l    $fb23.w, a0
  080AA  move.w   #$e92a, d4
  080AE  moveq    #$0, d7
  080B0  tst.b    $ff88ef.l
  080B6  beq.b    loc_080BC
  080B8  moveq    #$4, d2
  080BA  bra.b    loc_080BE
loc_080BC:
  080BC  moveq    #$3, d2
loc_080BE:
  080BE  moveq    #$0, d1
  080C0  move.b   (a0)+, d1
  080C2  add.l    d1, d7
  080C4  bsr.w    rotina_081E6
  080C8  addi.w   #$100, d4
  080CC  dbra     d2, loc_080BE
  080D0  move.w   #$ecc4, d0
  080D4  bsr.w    rotina_08224
  080D8  rts
rotina_080DA:
  080DA  bsr.w    rotina_080FC
  080DE  lea.l    $c00000.l, a1
loc_080E4:
  080E4  move.w   d2, d0
loc_080E6:
  080E6  move.w   d1, (a1)
  080E8  addq.w   #$1, d1
  080EA  dbra     d0, loc_080E6
  080EE  addi.w   #$80, d4
  080F2  bsr.w    rotina_080FC
  080F6  dbra     d3, loc_080E4
  080FA  rts
rotina_080FC:
  080FC  moveq    #$0, d0
  080FE  move.w   d4, d0
  08100  lsl.l    #$2, d0
  08102  move.w   d4, d0
  08104  andi.w   #$3fff, d0
  08108  ori.w    #$4000, d0
  0810C  swap     d0
  0810E  move.l   d0, $c00004.l
  08114  rts
rotina_08116:
  08116  move.l   #$62000001, $c00004.l
  08120  lea.l    $6f82.l, a0
  08126  jsr      nemesis_para_vram.l
  0812C  move.l   #$67000001, $c00004.l
  08136  lea.l    $7208.l, a0
  0813C  jmp      nemesis_para_vram.l
rotina_08142:
  08142  movem.l  d1-d2/a1-a3, -(a7)
  08146  jsr      rotina_32210.l
  0814C  lea.l    $c00000.l, a2
  08152  move.w   (a1)+, d2
  08154  movea.l  a1, a3
loc_08156:
  08156  move.w   (a3)+, d1
  08158  bmi.w    loc_0816C
  0815C  lsl.w    #$2, d1
  0815E  addi.w   #$310, d1
  08162  or.w     d2, d1
  08164  move.w   d1, (a2)
  08166  addq.w   #$2, d1
  08168  move.w   d1, (a2)
  0816A  bra.b    loc_08156
loc_0816C:
  0816C  addi.w   #$80, d0
  08170  jsr      rotina_32210.l
loc_08176:
  08176  move.w   (a1)+, d1
  08178  bmi.w    loc_0818C
  0817C  lsl.w    #$2, d1
  0817E  addi.w   #$311, d1
  08182  or.w     d2, d1
  08184  move.w   d1, (a2)
  08186  addq.w   #$2, d1
  08188  move.w   d1, (a2)
  0818A  bra.b    loc_08176
loc_0818C:
  0818C  movem.l  (a7)+, d1-d2/a1-a3
  08190  rts
rotina_08192:
  08192  movem.l  d0-d2/a2, -(a7)
  08196  jsr      rotina_081CC.l
  0819C  lea.l    $c00000.l, a2
  081A2  move.w   d1, d2
  081A4  lsl.w    #$2, d2
  081A6  addi.w   #$8310, d2
  081AA  move.w   d2, (a2)
  081AC  addq.w   #$2, d2
  081AE  move.w   d2, (a2)
  081B0  addi.w   #$80, d0
  081B4  jsr      rotina_081CC.l
  081BA  lsl.w    #$2, d1
  081BC  addi.w   #$8311, d1
  081C0  move.w   d1, (a2)
  081C2  addq.w   #$2, d1
  081C4  move.w   d1, (a2)
  081C6  movem.l  (a7)+, d0-d2/a2
  081CA  rts
rotina_081CC:
  081CC  moveq    #$0, d2
  081CE  move.w   d0, d2
  081D0  lsl.l    #$2, d2
  081D2  move.w   d0, d2
  081D4  andi.w   #$3fff, d2
  081D8  ori.w    #$4000, d2
  081DC  swap     d2
  081DE  move.l   d2, $c00004.l
  081E4  rts
rotina_081E6:
  081E6  bsr.w    rotina_080FC
  081EA  cmpi.l   #$63, d1
  081F0  bls.b    loc_081F4
  081F2  moveq    #$63, d1
loc_081F4:
  081F4  lea.l    $821c.l, a6
  081FA  moveq    #$1, d6
loc_081FC:
  081FC  moveq    #$0, d5
  081FE  move.l   (a6)+, d3
loc_08200:
  08200  sub.l    d3, d1
  08202  bcs.w    loc_0820A
  08206  addq.w   #$1, d5
  08208  bra.b    loc_08200
loc_0820A:
  0820A  add.l    d3, d1
  0820C  addi.w   #$86c0, d5
  08210  move.w   d5, $c00000.l
  08216  dbra     d6, loc_081FC
  0821A  rts
  0821C  dc       0000 000a 0000 0001
rotina_08224:
  08224  cmpi.l   #$63, d7
  0822A  bls.b    loc_0822E
  0822C  moveq    #$63, d7
loc_0822E:
  0822E  clr.w    d4
  08230  moveq    #$1, d6
  08232  lea.l    $8260.l, a6
loc_08238:
  08238  moveq    #$0, d5
  0823A  move.l   (a6)+, d3
loc_0823C:
  0823C  or.w     d3, d3
  0823E  sub.l    d3, d7
  08240  bcs.b    loc_08246
  08242  addq.w   #$1, d5
  08244  bra.b    loc_0823C
loc_08246:
  08246  add.l    d3, d7
  08248  or.w     d5, d4
  0824A  bne.w    loc_0824E
loc_0824E:
  0824E  moveq    #$0, d1
  08250  add.l    d5, d1
  08252  jsr      rotina_08192.l
  08258  addq.w   #$4, d0
  0825A  dbra     d6, loc_08238
  0825E  rts
  08260  dc       0000 000a 0000 0001
rotina_08268:
  08268  move.w   $fb0e.w, d0
  0826C  lsl.w    #$2, d0
  0826E  add.w    $fb0e.w, d0
  08272  addi.w   #$3711, d0
  08276  move.w   d0, $fb0e.w
  0827A  lsr.w    #$8, d0
  0827C  rts
