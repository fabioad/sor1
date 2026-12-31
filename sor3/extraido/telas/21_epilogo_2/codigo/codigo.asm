; Epilogo 2 (modo 3E)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x04A912-0x04AB38 =====
modo3E_epilogo_2:
  4A912  move.l   d0, -(a7)
  4A914  move.b   #$18, $f52b.w
  4A91A  move.w   #$118, d0
  4A91E  jsr      som_toca.l
  4A924  move.l   (a7)+, d0
  4A926  move.w   $ff06.w, $c00004.l
  4A92E  move.l   #$40000000, $c00004.l
  4A938  moveq    #$0, d1
  4A93A  lea.l    $c00000.l, a1
  4A940  jsr      preenche_vdp.l
  4A946  jsr      rotina_01E9C.l
  4A94C  jsr      rotina_01EA8.l
  4A952  jsr      rotina_01EB4.l
  4A958  jsr      rotina_01ED2.l
  4A95E  clr.b    $f500.w
  4A962  move.w   #$eee, $fa00.w
  4A968  jsr      rotina_4AD18(pc)
  4A96C  move.w   #$9011, $c00004.l
  4A974  lea.l    $27eade.l, a0
  4A97A  move.l   #$40000000, $c00004.l
  4A984  jsr      nemesis_para_vram.l
  4A98A  moveq    #$0, d0
  4A98C  lea.l    $27e934.l, a0
  4A992  lea.l    $aa00.w, a1
  4A996  jsr      enigma.l
  4A99C  move.l   #$60000003, d5
  4A9A2  lea.l    $aa00.w, a6
  4A9A6  move.w   #$27, d7
  4A9AA  move.w   #$1b, d6
  4A9AE  jsr      desenha_mapa_direto.l
  4A9B4  jsr      rotina_4ACD8(pc)
  4A9B8  move.l   d5, $a904.w
  4A9BC  lea.l    $27e8b4.l, a6
  4A9C2  lea.l    $fa00.w, a5
  4A9C6  jsr      rotina_4AB38(pc)
  4A9CA  move.w   #$41c9, $a90c.w
  4A9D0  move.w   #$41c9, $ff8870.l
  4A9D8  move.l   #$ff0000, $ff88d8.l
  4A9E2  move.w   #$dd, $ff887e.l
  4A9EA  move.w   #$40, d0
  4A9EE  add.w    d0, $a90a.w
  4A9F2  addq.w   #$1, $a90a.w
  4A9F6  jsr      fonte_escreve_8.l
  4A9FC  move.l   #$79200000, $c00004.l
  4AA06  lea.l    $ff0000.l, a0
  4AA0C  move.w   #$81f, d7
  4AA10  lea.l    $c00000.l, a6
loc_4AA16:
  4AA16  move.l   (a0)+, (a6)
  4AA18  dbra     d7, loc_4AA16
  4AA1C  move.l   #$4ae0c, $a918.w
  4AA24  move.w   #$4, $fb06.w
  4AA2A  move.w   #$12c, $a91c.w
  4AA30  move.w   $ff04.w, $c00004.l
  4AA38  move.w   #$1, d1
  4AA3C  jsr      fade_entra_velocidade.l
  4AA42  jsr      espera_vblank.l
  4AA48  move.w   $a91e.w, d0
  4AA4C  jmp      $4aa50(pc, d0.w)
loc_4AA50:
  4AA50  bra.w    loc_4AA64
loc_4AA54:
  4AA54  bra.w    loc_4AA9E
loc_4AA58:
  4AA58  bra.w    loc_4AAE0
loc_4AA5C:
  4AA5C  bra.w    loc_4AB04
loc_4AA60:
  4AA60  bra.w    loc_4AB16
loc_4AA64:
  4AA64  pea.l    $4aa42.l
  4AA6A  subq.w   #$1, $a91c.w
  4AA6E  bne.b    loc_4AA9C
  4AA70  addq.w   #$4, $a91e.w
  4AA74  move.w   #$ffc0, $ff886a.l
  4AA7C  move.w   #$0, $ff88cc.l
  4AA84  move.w   #$0, $ff88ce.l
  4AA8C  move.w   #$4000, $ff88d0.l
  4AA94  move.w   #$0, $ff88d2.l
loc_4AA9C:
  4AA9C  rts
loc_4AA9E:
  4AA9E  pea.l    $4aa42.l
  4AAA4  move.w   $ff886a.l, d2
  4AAAA  addq.w   #$1, d2
  4AAAC  move.w   d2, $ff886a.l
  4AAB2  cmpi.w   #$ffe1, d2
  4AAB6  beq.b    loc_4AAC6
  4AAB8  moveq    #$c0, d3
  4AABA  jsr      rotina_32658.l
  4AAC0  jmp      rotina_326BE.l
loc_4AAC6:
  4AAC6  move.w   #$fffe, $ff886a.l
  4AACE  clr.l    $ff88cc.l
  4AAD4  clr.l    $ff88d0.l
  4AADA  addq.w   #$4, $a91e.w
  4AADE  rts
loc_4AAE0:
  4AAE0  pea.l    $4aa42.l
  4AAE6  tst.l    $a918.w
  4AAEA  beq.b    loc_4AAF8
  4AAEC  move.l   #$4000, d2
  4AAF2  jmp      texto_rolante_avanca.l
loc_4AAF8:
  4AAF8  addq.w   #$4, $a91e.w
  4AAFC  move.w   #$384, $a91c.w
  4AB02  rts
loc_4AB04:
  4AB04  pea.l    $4aa42.l
  4AB0A  subq.w   #$1, $a91c.w
  4AB0E  bne.b    loc_4AB14
  4AB10  addq.w   #$4, $a91e.w
loc_4AB14:
  4AB14  rts
loc_4AB16:
  4AB16  jsr      rotina_4AD04(pc)
  4AB1A  move.w   #$1, d1
  4AB1E  jsr      fade_sai_velocidade.l
  4AB24  move.w   #$24, $fb00.w
  4AB2A  move.w   #$c, $ff88ec.l
  4AB32  clr.w    $fb06.w
  4AB36  rts

; ===== 0x04AB38-0x04AE3C =====
rotina_4AB38:
  4AB38  move.l   (a6)+, (a5)+
  4AB3A  move.l   (a6)+, (a5)+
  4AB3C  move.l   (a6)+, (a5)+
  4AB3E  move.l   (a6)+, (a5)+
  4AB40  move.l   (a6)+, (a5)+
  4AB42  move.l   (a6)+, (a5)+
  4AB44  move.l   (a6)+, (a5)+
  4AB46  move.l   (a6)+, (a5)+
  4AB48  move.l   (a6)+, (a5)+
  4AB4A  move.l   (a6)+, (a5)+
  4AB4C  move.l   (a6)+, (a5)+
  4AB4E  move.l   (a6)+, (a5)+
  4AB50  move.l   (a6)+, (a5)+
  4AB52  move.l   (a6)+, (a5)+
  4AB54  move.l   (a6)+, (a5)+
  4AB56  move.l   (a6)+, (a5)+
rotina_4AB58:
  4AB58  move.l   (a6)+, (a5)+
  4AB5A  move.l   (a6)+, (a5)+
  4AB5C  move.l   (a6)+, (a5)+
  4AB5E  move.l   (a6)+, (a5)+
  4AB60  move.l   (a6)+, (a5)+
  4AB62  move.l   (a6)+, (a5)+
  4AB64  move.l   (a6)+, (a5)+
  4AB66  move.l   (a6)+, (a5)+
rotina_4AB68:
  4AB68  move.l   (a6)+, (a5)+
  4AB6A  move.l   (a6)+, (a5)+
  4AB6C  move.l   (a6)+, (a5)+
  4AB6E  move.l   (a6)+, (a5)+
  4AB70  move.l   (a6)+, (a5)+
  4AB72  move.l   (a6)+, (a5)+
  4AB74  move.l   (a6)+, (a5)+
  4AB76  move.l   (a6)+, (a5)+
  4AB78  rts
rotina_4AB7A:
  4AB7A  lea.l    $c00000.l, a6
  4AB80  move.l   #$40000010, $c00004.l
  4AB8A  move.w   $a910.w, (a6)
  4AB8E  tst.b    $a916.w
  4AB92  beq.w    loc_4ABCA
  4AB96  clr.b    $a916.w
  4AB9A  move.w   $a914.w, d0
  4AB9E  subq.w   #$2, d0
  4ABA0  andi.w   #$3f, d0
  4ABA4  lsl.w    #$7, d0
  4ABA6  addi.w   #$c000, d0
  4ABAA  andi.l   #$ffff, d0
  4ABB0  lsl.l    #$2, d0
  4ABB2  lsr.w    #$2, d0
  4ABB4  ori.w    #$4000, d0
  4ABB8  swap     d0
  4ABBA  move.l   d0, $4(a6)
  4ABBE  moveq    #$0, d0
  4ABC0  move.w   #$13, d1
loc_4ABC4:
  4ABC4  move.l   d0, (a6)
  4ABC6  dbra     d1, loc_4ABC4
loc_4ABCA:
  4ABCA  tst.l    $a918.w
  4ABCE  beq.b    loc_4ABD8
  4ABD0  tst.b    $a917.w
  4ABD4  bne.w    loc_4ABE4
loc_4ABD8:
  4ABD8  rts
  4ABDA  dc       41e8 0008 21c8 a918 4e75
loc_4ABE4:
  4ABE4  movea.l  $a918.w, a0
  4ABE8  moveq    #$0, d6
  4ABEA  move.b   $1(a0), d6
  4ABEE  clr.b    $a917.w
  4ABF2  pea.l    $4abda.l
  4ABF8  addi.w   #$1e, d7
  4ABFC  andi.w   #$3f, d7
  4AC00  lsl.w    #$7, d7
  4AC02  addi.w   #$c000, d7
  4AC06  add.w    d6, d7
  4AC08  andi.l   #$ffff, d7
  4AC0E  lsl.l    #$2, d7
  4AC10  lsr.w    #$2, d7
  4AC12  ori.w    #$4000, d7
  4AC16  swap     d7
  4AC18  cmpi.b   #$1, (a0)
  4AC1C  beq.w    loc_4AC52
  4AC20  move.w   $4(a0), d6
  4AC24  move.w   $6(a0), d5
  4AC28  lea.l    $c00000.l, a6
  4AC2E  jsr      rotina_4AC3C.l
  4AC34  addq.w   #$1, d5
  4AC36  addi.l   #$800000, d7
rotina_4AC3C:
  4AC3C  move.l   d7, $4(a6)
  4AC40  move.w   d6, d0
  4AC42  move.w   d5, d1
loc_4AC44:
  4AC44  move.w   d1, (a6)
  4AC46  addq.w   #$2, d1
  4AC48  dbra     d0, loc_4AC44
  4AC4C  rts
  4AC4E  dc       fff6 4e75
loc_4AC52:
  4AC52  move.l   d7, d5
  4AC54  lea.l    $27ae52.l, a6
  4AC5A  move.w   #$8, d7
  4AC5E  move.w   #$3, d6
  4AC62  jmp      desenha_mapa_direto.l
texto_rolante_avanca:
  4AC68  move.w   $a910.w, d0
  4AC6C  move.l   $a910.w, d1
  4AC70  add.l    d2, d1
  4AC72  move.l   d1, $a910.w
  4AC76  swap     d1
  4AC78  eor.w    d0, d1
  4AC7A  andi.w   #$8, d1
  4AC7E  beq.b    loc_4ACA4
  4AC80  addq.w   #$1, $a914.w
  4AC84  move.b   #$ff, $a916.w
  4AC8A  movea.l  $a918.w, a0
  4AC8E  move.w   $a914.w, d7
  4AC92  cmp.w    $2(a0), d7
  4AC96  bne.b    loc_4ACA4
  4AC98  cmpi.b   #$2, (a0)
  4AC9C  beq.b    loc_4ACA6
  4AC9E  move.b   #$ff, $a917.w
loc_4ACA4:
  4ACA4  rts
loc_4ACA6:
  4ACA6  clr.l    $a918.w
  4ACAA  rts
rotina_4ACAC:
  4ACAC  move.l   d5, d4
  4ACAE  lea.l    $c00000.l, a6
  4ACB4  move.l   d4, $4(a6)
  4ACB8  move.w   d0, (a6)
  4ACBA  addq.w   #$1, d0
  4ACBC  addi.l   #$800000, d4
  4ACC2  move.l   d4, $4(a6)
  4ACC6  move.w   d0, (a6)
  4ACC8  addq.w   #$1, d0
  4ACCA  rts
  4ACCC  dc       5240 3c80 5240 4e75
rotina_4ACD4:
  4ACD4  moveq    #$0, d2
  4ACD6  bra.b    loc_4ACDC
rotina_4ACD8:
  4ACD8  move.w   #$100, d2
loc_4ACDC:
  4ACDC  move.w   $a902.w, d5
  4ACE0  mulu.w   #$180, d5
  4ACE4  move.w   $a900.w, d1
  4ACE8  lsl.w    #$1, d1
  4ACEA  add.w    d1, d5
  4ACEC  add.w    d2, d5
  4ACEE  addi.w   #$c40a, d5
  4ACF2  andi.l   #$ffff, d5
  4ACF8  lsl.l    #$2, d5
  4ACFA  lsr.w    #$2, d5
  4ACFC  ori.w    #$4000, d5
  4AD00  swap     d5
  4AD02  rts
rotina_4AD04:
  4AD04  lea.l    $ff8900.l, a1
  4AD0A  moveq    #$0, d1
  4AD0C  jsr      zera_128_bytes.l
  4AD12  jmp      zera_128_bytes.l
rotina_4AD18:
  4AD18  lea.l    $a900.w, a1
  4AD1C  moveq    #$0, d1
  4AD1E  jsr      zera_128_bytes.l
  4AD24  jmp      zera_128_bytes.l
botao_apertado:
  4AD2A  move.b   $f705.w, d0
  4AD2E  or.b     $f709.w, d0
  4AD32  andi.b   #$80, d0
  4AD36  rts
rotina_4AD38:
  4AD38  move.b   $f705.w, d0
  4AD3C  andi.b   #$80, d0
  4AD40  rts
  4AD42  dc       1038 f704 8038 f708 4e75 0006 0001 0003 213b 0006 0004 0014 2143 0006 0009 001c
  4AD62  dc       216d 0008 000c 0012 21a7 0008 000f 0019 21cd 0008 0012 001d 2201 0008 0015 0021
  4AD82  dc       223f 0008 0018 001b 2283 0008 001b 001d 22bb 0006 0020 0017 22f7 0008 0023 0015
  4ADA2  dc       2327 0008 0026 0016 2353 0008 0029 0015 2381 0008 002c 0015 23ad 0006 0032 001e
  4ADC2  dc       23d9 0006 0035 0003 2417 0134 003a ffff 2453 0200 0041 ffff 2453 0008 0001 001d
  4ADE2  dc       21bd 0008 0006 001d 21f9 0008 000b 001d 2235 0008 0010 001d 2271 0008 0015 001d
  4AE02  dc       22ad 0200 001c ffff 22e9 0006 0001 0019 41c9 0006 0006 0021 41fd 0006 000b 0017
  4AE22  dc       4241 0006 0010 0015 4271 0006 0015 0017 429d 0200 001c ffff 42cd
