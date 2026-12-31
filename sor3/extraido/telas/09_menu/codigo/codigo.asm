; Menu principal (modos 18 e 1A)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x014AC4-0x014F00 =====
modo18_menu:
  14AC4  move.w   $ff06.w, $c00004.l
  14ACC  jsr      limpa_tela_toda.l
  14AD2  move.l   #$0, $ff8e00.l
  14ADC  move.l   #$0, $ff9200.l
  14AE6  clr.w    $ff8880.l
  14AEC  clr.w    $ff8884.l
  14AF2  clr.w    $ff8890.l
  14AF8  clr.w    $ff8894.l
  14AFE  move.w   #$8b02, $c00004.l
  14B06  move.b   #$1, $ff8800.l
  14B0E  move.b   #$0, $ff8801.l
  14B16  jsr      atualiza_rolagem.l
  14B1C  bsr.w    rotina_14BB0
  14B20  bsr.w    rotina_14D08
  14B24  bsr.b    rotina_14B38
  14B26  move.w   $ff04.w, $c00004.l
  14B2E  addq.w   #$2, $fb00.w
  14B32  jmp      fade_entra.l
rotina_14B38:
  14B38  lea.l    $14b58(pc), a6
  14B3C  moveq    #$0, d1
  14B3E  bsr.b    rotina_14B4A
  14B40  bsr.b    rotina_14B4A
  14B42  move.w   #$2000, d1
  14B46  bsr.b    rotina_14B4A
  14B48  nop
rotina_14B4A:
  14B4A  moveq    #$8, d7
  14B4C  moveq    #$0, d6
  14B4E  move.l   (a6)+, d5
  14B50  jsr      desenha_mapa_soma_d1.l
  14B56  rts
  14B58  dc       45a0 0003 86c1 86b5 86dd 86d9 86ce 86e6 86d2 86df 86b5 47a0 0003 86dc 86dd 86e1
  14B78  dc       86d6 86dc 86db 86b5 86b5 86b5 46a0 0003 86c2 86b5 86dd 86d9 86ce 86e6 86d2 86df
  14B98  dc       86e0 48a0 0003 86cf 86ce 86e1 86e1 86d9 86d2 86b5 86b5 86b5
rotina_14BB0:
  14BB0  move.l   #$211d, d0
  14BB6  jsr      tiles_por_numero.l
  14BBC  lea.l    $14be6.l, a6
  14BC2  jsr      paleta_carrega.l
  14BC8  move.w   #$6180, d0
  14BCC  lea.l    $26c886.l, a0
  14BD2  lea.l    $ff0000.l, a1
  14BD8  jsr      enigma.l
  14BDE  moveq    #$3, d0
  14BE0  jmp      mapas_por_numero.l
  14BE6  dc       2332 613e 7118 c555
modo1A_menu_laco:
  14BEE  move.b   $f705.w, d0
  14BF2  andi.b   #$e0, d0
  14BF6  beq.w    loc_14D56
  14BFA  move.l   #$358, d0
  14C00  jsr      som_poe_na_fila.l
  14C06  move.w   $f61e.w, d0
  14C0A  bne.b    loc_14C12
  14C0C  move.w   #$ffff, $ff1a.w
loc_14C12:
  14C12  clr.b    $ff88ee.l
  14C18  bclr.b   #$0, $ff88f0.l
  14C20  cmpi.w   #$6, d0
  14C24  bne.b    loc_14C5C
  14C26  move.b   #$1, $ff88ee.l
  14C2E  bset.b   #$0, $ff88f0.l
  14C36  clr.b    $dfe7.w
  14C3A  clr.b    $e0e7.w
  14C3E  clr.l    $df80.w
  14C42  clr.l    $e080.w
  14C46  clr.l    $dfea.w
  14C4A  clr.l    $e0ea.w
  14C4E  clr.w    $fb0a.w
  14C52  bra.b    loc_14C5C
  14C54  dc       0014 0014 001c 0014
loc_14C5C:
  14C5C  move.w   $14c54(pc, d0.w), $fb00.w
  14C62  cmpi.w   #$1c, $fb00.w
  14C68  bne.b    loc_14C8C
  14C6A  btst.b   #$4, $f704.w
  14C70  beq.b    loc_14C8C
  14C72  btst.b   #$0, $f704.w
  14C78  beq.b    loc_14C8C
  14C7A  move.b   #$1, $f525.w
  14C80  move.l   #$349, d0
  14C86  jsr      som_poe_na_fila.l
loc_14C8C:
  14C8C  cmpi.w   #$14, $fb00.w
  14C92  bne.b    loc_14CB8
  14C94  btst.b   #$5, $f708.w
  14C9A  beq.b    loc_14CB8
  14C9C  btst.b   #$1, $f708.w
  14CA2  beq.b    loc_14CB8
  14CA4  move.b   #$1, $ff88f0.l
  14CAC  move.l   #$349, d0
  14CB2  jsr      som_poe_na_fila.l
loc_14CB8:
  14CB8  lea.l    $df00.w, a1
  14CBC  moveq    #$0, d1
  14CBE  jsr      zera_128_bytes.l
  14CC4  jsr      zera_128_bytes.l
  14CCA  lea.l    $e000.w, a1
  14CCE  moveq    #$0, d1
  14CD0  jsr      zera_128_bytes.l
  14CD6  jsr      zera_128_bytes.l
  14CDC  move.w   #$3, $dfa0.w
  14CE2  move.w   #$3, $e0a0.w
  14CE8  move.w   $ff0a.w, d0
  14CEC  subq.w   #$1, d0
  14CEE  move.w   d0, $df8a.w
  14CF2  move.w   d0, $e08a.w
  14CF6  moveq    #$31, d7
loc_14CF8:
  14CF8  jsr      espera_vblank.l
  14CFE  dbra     d7, loc_14CF8
  14D02  jmp      fade_sai.l
rotina_14D08:
  14D08  lea.l    $14d38(pc), a6
  14D0C  move.w   #$0, $ff1a.w
  14D12  btst.b   #$4, $f70a.w
  14D18  beq.b    loc_14D32
  14D1A  lea.l    $846.l, a6
  14D20  move.w   #$ffff, $ff1a.w
  14D26  cmpi.w   #$4, $f61e.w
  14D2C  beq.b    loc_14D32
  14D2E  clr.w    $f61e.w
loc_14D32:
  14D32  jmp      paleta_carrega.l
  14D38  dc       0000 1eee 36ae 8eaa 9c66 d0ee e08e f000 1efe 36be 8eba 9c76 d0fe e09e f011
loc_14D56:
  14D56  bsr.b    rotina_14D08
loc_14D58:
  14D58  btst.b   #$0, $f705.w
  14D5E  bne.b    loc_14D86
  14D60  btst.b   #$1, $f705.w
  14D66  beq.b    loc_14DB6
  14D68  move.l   #$357, d0
  14D6E  jsr      som_poe_na_fila.l
  14D74  addq.w   #$2, $f61e.w
  14D78  cmpi.w   #$8, $f61e.w
  14D7E  bcs.b    loc_14D9E
  14D80  clr.w    $f61e.w
  14D84  bra.b    loc_14DB6
loc_14D86:
  14D86  move.l   #$357, d0
  14D8C  jsr      som_poe_na_fila.l
  14D92  subq.w   #$2, $f61e.w
  14D96  bpl.b    loc_14D9E
  14D98  move.w   #$6, $f61e.w
loc_14D9E:
  14D9E  cmpi.w   #$2, $f61e.w
  14DA4  beq.b    loc_14DAE
  14DA6  cmpi.w   #$6, $f61e.w
  14DAC  bne.b    loc_14DB6
loc_14DAE:
  14DAE  btst.b   #$4, $f70a.w
  14DB4  bne.b    loc_14D58
loc_14DB6:
  14DB6  move.w   $f61e.w, d0
  14DBA  move.w   $14dd0(pc, d0.w), $f200.w
  14DC0  move.l   #$86bb, $f202.w
  14DC8  move.w   #$f0, $f206.w
  14DCE  rts
  14DD0  dc       00d8 00e8 00f8 0108
loc_14DD8:
  14DD8  tst.w    $f67a.w
  14DDC  beq.b    loc_14E00
  14DDE  subq.w   #$1, $f67a.w
  14DE2  bne.b    loc_14E00
  14DE4  clr.w    $f67a.w
  14DE8  move.w   $f67c.w, d1
  14DEC  move.w   $14e18(pc, d1.w), d0
  14DF0  swap     d0
  14DF2  move.w   #$200, d0
loc_14DF6:
  14DF6  or.w     $14e1e(pc, d1.w), d0
  14DFA  jsr      som_poe_na_fila.l
loc_14E00:
  14E00  move.w   $0(a0), d0
  14E04  add.w    d0, d0
  14E06  movea.l  $14e20(pc, d0.w), a1
  14E0A  jsr      (a1)
  14E0C  bsr.w    rotina_18C52
  14E10  jsr      avanca_animacao.l
  14E16  rts
  14E18  dc       00ff 00e0 00e0 0043 0044 0045 0001 51dc 0001 4f2a 0001 4fea 0001 708e 0001 4f4a
  14E38  dc       0001 4f6a 0001 4f8a 0001 4faa 0001 4fca 0001 5054 0001 4f28 0001 5980 0001 5a06
  14E58  dc       0001 5e5c 0001 5a9a 0001 5bde 0001 5c12 0001 5cb8 0001 5d7e 0001 5fa0 0001 606e
  14E78  dc       0001 5b66 0001 5bae 0001 5e0c 0001 60de 0001 6172 0001 61b8 0001 6222 0001 6306
  14E98  dc       0001 635a 0001 6370 0001 639e 0001 6402 0001 6476 0001 64e0 0001 6532 0001 66e4
  14EB8  dc       0001 8182 0001 6ab2 0001 6afa 0001 6b1e 0001 6be6 0001 6bfe 0001 6c46 0001 6cac
  14ED8  dc       0001 6d2c 0001 6da6 0001 675c 0001 67fe 0001 68dc 0001 688c 0001 65a0 0001 65b2
  14EF8  dc       0001 65e4 0001 65fc
