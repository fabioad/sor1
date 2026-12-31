; 49_terminal_carta_epilogos_perfis: Terminal, carta, epilogos, texto rolante, perfis, demonstracao
; ROM 0x4A340 a 0x4B643
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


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

modo3A_carta:
  4A570  move.w   $ff06.w, $c00004.l
  4A578  jsr      limpa_tela_toda.l
  4A57E  jsr      rotina_4AD18(pc)
  4A582  move.w   #$9011, $c00004.l
  4A58A  lea.l    $27ae9a.l, a0
  4A590  move.l   #$40000000, $c00004.l
  4A59A  jsr      nemesis_para_vram.l
  4A5A0  moveq    #$0, d0
  4A5A2  lea.l    $27ae04.l, a0
  4A5A8  lea.l    $aa00.w, a1
  4A5AC  jsr      enigma.l
  4A5B2  move.l   #$63140003, d5
  4A5B8  lea.l    $aa00.w, a6
  4A5BC  move.w   #$13, d7
  4A5C0  move.w   #$11, d6
  4A5C4  jsr      desenha_mapa_direto.l
  4A5CA  jsr      rotina_4ACD8(pc)
  4A5CE  move.l   d5, $a904.w
  4A5D2  lea.l    $27adc4.l, a6
  4A5D8  lea.l    $fa00.w, a5
  4A5DC  jsr      rotina_4AB58(pc)
  4A5E0  move.w   #$213b, $a90c.w
  4A5E6  move.w   #$213b, $ff8870.l
  4A5EE  move.l   #$ff0000, $ff88d8.l
  4A5F8  move.w   #$5, $ff887e.l
  4A600  move.w   #$174, d0
  4A604  add.w    d0, $a90a.w
  4A608  addq.w   #$1, $a90a.w
  4A60C  jsr      fonte_escreve_7.l
  4A612  move.l   #$67600000, $c00004.l
  4A61C  lea.l    $ff0000.l, a0
  4A622  move.w   #$175f, d7
  4A626  lea.l    $c00000.l, a6
loc_4A62C:
  4A62C  move.l   (a0)+, (a6)
  4A62E  dbra     d7, loc_4A62C
  4A632  move.w   #$4, $fb06.w
  4A638  move.l   #$4ad4c, $a918.w
  4A640  move.w   #$78, $a91c.w
  4A646  move.w   $ff04.w, $c00004.l
  4A64E  move.w   #$2, d1
  4A652  jsr      fade_entra_velocidade.l
  4A658  move.l   d0, -(a7)
  4A65A  move.b   #$17, $f52b.w
  4A660  move.w   #$117, d0
  4A664  jsr      som_toca.l
  4A66A  move.l   (a7)+, d0
loc_4A66C:
  4A66C  jsr      espera_vblank.l
  4A672  jsr      rotina_4AD38(pc)
  4A676  bne.b    loc_4A694
  4A678  tst.l    $a918.w
  4A67C  beq.b    loc_4A68C
  4A67E  move.l   #$4000, d2
  4A684  jsr      texto_rolante_avanca.l
  4A68A  bra.b    loc_4A66C
loc_4A68C:
  4A68C  subq.w   #$1, $a91c.w
  4A690  beq.b    loc_4A6EC
  4A692  bra.b    loc_4A66C
loc_4A694:
  4A694  jsr      rotina_4AD04(pc)
  4A698  moveq    #$1, d0
  4A69A  jsr      som_toca.l
  4A6A0  move.w   #$1, d1
  4A6A4  jsr      fade_sai_velocidade.l
  4A6AA  movem.l  d0-d1, -(a7)
  4A6AE  moveq    #$0, d1
  4A6B0  lea.l    $f790.w, a1
  4A6B4  jsr      rotina_020BC.l
  4A6BA  moveq    #$9, d7
loc_4A6BC:
  4A6BC  jsr      espera_vblank.l
  4A6C2  dbra     d7, loc_4A6BC
  4A6C6  moveq    #$0, d0
  4A6C8  jsr      som_toca.l
  4A6CE  jsr      espera_vblank.l
  4A6D4  movem.l  (a7)+, d0-d1
  4A6D8  move.w   #$8, $fb00.w
  4A6DE  move.w   #$9001, $c00004.l
  4A6E6  clr.w    $fb06.w
  4A6EA  rts
loc_4A6EC:
  4A6EC  jsr      rotina_4AD04(pc)
  4A6F0  moveq    #$1, d0
  4A6F2  jsr      som_toca.l
  4A6F8  move.w   #$2, d1
  4A6FC  jsr      fade_sai_velocidade.l
  4A702  movem.l  d0-d1, -(a7)
  4A706  moveq    #$0, d1
  4A708  lea.l    $f790.w, a1
  4A70C  jsr      rotina_020BC.l
  4A712  moveq    #$9, d7
loc_4A714:
  4A714  jsr      espera_vblank.l
  4A71A  dbra     d7, loc_4A714
  4A71E  moveq    #$0, d0
  4A720  jsr      som_toca.l
  4A726  jsr      espera_vblank.l
  4A72C  movem.l  (a7)+, d0-d1
  4A730  move.w   #$48, $fb00.w
  4A736  addq.b   #$1, $ff23.w
  4A73A  cmpi.b   #$6, $ff23.w
  4A740  bcs.b    loc_4A746
  4A742  clr.b    $ff23.w
loc_4A746:
  4A746  move.w   #$9001, $c00004.l
  4A74E  clr.w    $fb06.w
  4A752  rts

modo3C_epilogo_1:
  4A754  move.l   d0, -(a7)
  4A756  move.b   #$1a, $f52b.w
  4A75C  move.w   #$11a, d0
  4A760  jsr      som_toca.l
  4A766  move.l   (a7)+, d0
  4A768  move.w   $ff06.w, $c00004.l
  4A770  move.l   #$40000000, $c00004.l
  4A77A  moveq    #$0, d1
  4A77C  lea.l    $c00000.l, a1
  4A782  jsr      preenche_vdp.l
  4A788  jsr      rotina_01E9C.l
  4A78E  jsr      rotina_01EA8.l
  4A794  jsr      rotina_01EB4.l
  4A79A  jsr      rotina_01ED2.l
  4A7A0  clr.b    $f500.w
  4A7A4  move.w   #$eee, $fa00.w
  4A7AA  jsr      rotina_4AD18(pc)
  4A7AE  move.w   #$9011, $c00004.l
  4A7B6  lea.l    $27c168.l, a0
  4A7BC  move.l   #$40000000, $c00004.l
  4A7C6  jsr      nemesis_para_vram.l
  4A7CC  moveq    #$0, d0
  4A7CE  lea.l    $27c106.l, a0
  4A7D4  lea.l    $aa00.w, a1
  4A7D8  jsr      enigma.l
  4A7DE  move.l   #$63000003, d5
  4A7E4  lea.l    $aa00.w, a6
  4A7E8  move.w   #$27, d7
  4A7EC  move.w   #$f, d6
  4A7F0  jsr      desenha_mapa_direto.l
  4A7F6  jsr      rotina_4ACD8(pc)
  4A7FA  move.l   d5, $a904.w
  4A7FE  lea.l    $27c0c6.l, a6
  4A804  lea.l    $fa00.w, a5
  4A808  jsr      rotina_4AB58(pc)
  4A80C  move.w   #$21bd, $a90c.w
  4A812  move.w   #$21bd, $ff8870.l
  4A81A  move.l   #$ff0000, $ff88d8.l
  4A824  move.w   #$86, $ff887e.l
  4A82C  move.w   #$4a, d0
  4A830  add.w    d0, $a90a.w
  4A834  addq.w   #$1, $a90a.w
  4A838  jsr      fonte_escreve_9.l
  4A83E  move.l   #$77a00000, $c00004.l
  4A848  lea.l    $ff0000.l, a0
  4A84E  move.w   #$95f, d7
  4A852  lea.l    $c00000.l, a6
loc_4A858:
  4A858  move.l   (a0)+, (a6)
  4A85A  dbra     d7, loc_4A858
  4A85E  move.l   #$4addc, $a918.w
  4A866  move.w   #$4, $fb06.w
  4A86C  move.w   #$384, $a91c.w
  4A872  move.w   $ff04.w, $c00004.l
  4A87A  move.w   #$1, d1
  4A87E  jsr      fade_entra_velocidade.l
loc_4A884:
  4A884  jsr      espera_vblank.l
  4A88A  tst.l    $a918.w
  4A88E  beq.b    loc_4A89E
  4A890  move.l   #$4000, d2
  4A896  jsr      texto_rolante_avanca.l
  4A89C  bra.b    loc_4A884
loc_4A89E:
  4A89E  subq.w   #$1, $a91c.w
  4A8A2  beq.b    loc_4A8A6
  4A8A4  bra.b    loc_4A884
loc_4A8A6:
  4A8A6  jsr      rotina_4AD04(pc)
  4A8AA  moveq    #$1, d0
  4A8AC  jsr      som_toca.l
  4A8B2  move.w   #$1, d1
  4A8B6  jsr      fade_sai_velocidade.l
  4A8BC  movem.l  d0-d1, -(a7)
  4A8C0  moveq    #$0, d1
  4A8C2  lea.l    $f790.w, a1
  4A8C6  jsr      rotina_020BC.l
  4A8CC  moveq    #$9, d7
loc_4A8CE:
  4A8CE  jsr      espera_vblank.l
  4A8D4  dbra     d7, loc_4A8CE
  4A8D8  moveq    #$0, d0
  4A8DA  jsr      som_toca.l
  4A8E0  jsr      espera_vblank.l
  4A8E6  movem.l  (a7)+, d0-d1
  4A8EA  move.w   #$24, $fb00.w
  4A8F0  move.w   #$c, $ff88ec.l
  4A8F8  clr.w    $fb06.w
  4A8FC  move.l   d0, -(a7)
  4A8FE  move.b   #$18, $f52b.w
  4A904  move.w   #$118, d0
  4A908  jsr      som_toca.l
  4A90E  move.l   (a7)+, d0
  4A910  rts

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

modo44_perfis:
  4AE3C  move.w   $ff06.w, $c00004.l
  4AE44  jsr      limpa_tela_toda.l
  4AE4A  move.w   #$9003, $c00004.l
  4AE52  move.w   #$8406, $c00004.l
  4AE5A  move.w   #$8b02, $c00004.l
  4AE62  move.w   #$3, $fb06.w
  4AE68  clr.w    $f504.w
  4AE6C  clr.w    $f506.w
  4AE70  clr.w    $f508.w
  4AE74  clr.w    $f50e.w
  4AE78  move.w   #$fffe, $f510.w
  4AE7E  move.w   #$303, $f50a.w
  4AE84  move.w   #$10, $f512.w
  4AE8A  moveq    #$d, d7
  4AE8C  lea.l    $ff0000.l, a1
  4AE92  move.w   #$140, d0
  4AE96  move.w   #$fec0, d1
loc_4AE9A:
  4AE9A  move.w   d0, (a1)+
  4AE9C  move.w   d1, $1a(a1)
  4AEA0  dbra     d7, loc_4AE9A
  4AEA4  lea.l    $270cfc.l, a6
  4AEAA  tst.b    $f502.w
  4AEAE  beq.b    loc_4AEB6
  4AEB0  lea.l    $270d1c.l, a6
loc_4AEB6:
  4AEB6  jsr      paleta_carrega.l
  4AEBC  bsr.w    rotina_4B26C
  4AEC0  move.l   #$2627, d0
  4AEC6  tst.b    $f502.w
  4AECA  beq.b    loc_4AED2
  4AECC  move.l   #$2629, d0
loc_4AED2:
  4AED2  jsr      tiles_por_numero.l
  4AED8  lea.l    $270bf0.l, a0
  4AEDE  lea.l    $ff1000.l, a1
  4AEE4  move.w   #$87c0, d0
  4AEE8  jsr      enigma.l
  4AEEE  moveq    #$27, d7
  4AEF0  move.w   #$1b, d6
  4AEF4  move.l   #$40000003, d5
  4AEFA  lea.l    $ff1000.l, a6
  4AF00  bsr.w    rotina_4B2CE
  4AF04  lea.l    $4afa0(pc), a2
  4AF08  tst.b    $f502.w
  4AF0C  beq.b    loc_4AF12
  4AF0E  lea.l    $4afb0(pc), a2
loc_4AF12:
  4AF12  move.l   (a2)+, d0
  4AF14  movea.l  (a2)+, a3
  4AF16  lea.l    $ff1000.l, a1
  4AF1C  bsr.b    rotina_4AF84
  4AF1E  move.l   (a2)+, d0
  4AF20  movea.l  (a2)+, a3
  4AF22  lea.l    $ff16c0.l, a1
  4AF28  bsr.b    rotina_4AF84
  4AF2A  bsr.w    rotina_4B2A4
  4AF2E  move.w   #$3f2, $ff8870.l
  4AF36  move.l   #$ff2000, $ff88d8.l
  4AF40  moveq    #$3, d0
  4AF42  move.w   #$a7, d1
  4AF46  tst.b    $f502.w
  4AF4A  beq.b    loc_4AF50
  4AF4C  move.w   #$a9, d1
loc_4AF50:
  4AF50  move.w   d1, $ff887e.l
  4AF56  jsr      rotina_47140.l
  4AF5C  jsr      rotina_324D8.l
  4AF62  move.l   d0, -(a7)
  4AF64  move.b   #$14, $f52b.w
  4AF6A  move.w   #$114, d0
  4AF6E  jsr      som_toca.l
  4AF74  move.l   (a7)+, d0
  4AF76  move.w   $ff04.w, $c00004.l
  4AF7E  addq.w   #$2, $fb00.w
  4AF82  rts

rotina_4AF84:
  4AF84  moveq    #$7, d7
loc_4AF86:
  4AF86  movea.l  (a3)+, a0
  4AF88  movem.l  d0/d7/a1-a3, -(a7)
  4AF8C  jsr      enigma.l
  4AF92  movem.l  (a7)+, d0/d7/a1-a3
  4AF96  lea.l    $d8(a1), a1
  4AF9A  dbra     d7, loc_4AF86
  4AF9E  rts
  4AFA0  dc       0000 a001 0027 5a5c 0000 c001 0027 5be4 0000 a001 0027 a7da 0000 c001 0027 a942

modo46_perfis_laco:
  4AFC0  cmpi.w   #$7, $f504.w
  4AFC6  beq.b    loc_4AFDA
  4AFC8  cmpi.w   #$6, $f504.w
  4AFCE  beq.b    loc_4AFE8
  4AFD0  move.b   $f704.w, d0
  4AFD4  btst.b   #$7, d0
  4AFD8  bne.b    loc_4AFEC
loc_4AFDA:
  4AFDA  move.w   $f504.w, d0
  4AFDE  add.w    d0, d0
  4AFE0  move.w   $4b00e(pc, d0.w), d0
  4AFE4  jmp      $4b00e(pc, d0.w)
loc_4AFE8:
  4AFE8  moveq    #$34, d0
  4AFEA  bra.b    loc_4AFEE
loc_4AFEC:
  4AFEC  moveq    #$8, d0
loc_4AFEE:
  4AFEE  move.w   #$8b0a, $c00004.l
  4AFF6  move.w   d0, $f514.w
  4AFFA  clr.w    $f506.w
  4AFFE  move.w   #$7, $f504.w
  4B004  moveq    #$1, d0
  4B006  jsr      som_toca.l
  4B00C  rts
  4B00E  dc       0010 0058 0064 008c 00b0 0058 0058 0138
loc_4B01E:
  4B01E  moveq    #$d, d7
  4B020  lea.l    $ff0000.l, a1
  4B026  move.w   #$fff4, d0
  4B02A  move.w   #$c, d1
loc_4B02E:
  4B02E  add.w    d0, (a1)+
  4B030  add.w    d1, $1a(a1)
  4B034  dbra     d7, loc_4B02E
  4B038  tst.w    $ff0000.l
  4B03E  bpl.b    loc_4B064
  4B040  move.w   #$2, $f506.w
  4B046  addq.w   #$1, $f504.w
  4B04A  move.w   #$8b00, $c00004.l
  4B052  move.w   #$1e, $f50c.w
  4B058  move.l   #$358, d0
  4B05E  jsr      som_poe_na_fila.l
loc_4B064:
  4B064  rts

rotina_4B066:
  4B066  subq.w   #$1, $f50c.w
  4B06A  bne.b    loc_4B070
  4B06C  addq.w   #$1, $f504.w
loc_4B070:
  4B070  rts
loc_4B072:
  4B072  subq.b   #$1, $f50a.w
  4B076  bne.b    loc_4B098
  4B078  move.b   $f50b.w, $f50a.w
  4B07E  addq.w   #$1, $f508.w
  4B082  bsr.w    rotina_4B26C
  4B086  cmpi.w   #$7, $f508.w
  4B08C  bcs.b    loc_4B098
  4B08E  addq.w   #$1, $f504.w
  4B092  move.w   #$30, $f50c.w
loc_4B098:
  4B098  rts
loc_4B09A:
  4B09A  bsr.b    rotina_4B066
  4B09C  move.w   $f50c.w, d0
  4B0A0  move.w   d0, d1
  4B0A2  andi.w   #$7, d0
  4B0A6  bne.b    loc_4B0BC
  4B0A8  moveq    #$2e, d0
  4B0AA  btst.b   #$3, d1
  4B0AE  beq.b    loc_4B0B2
  4B0B0  moveq    #$0, d0
loc_4B0B2:
  4B0B2  move.w   d0, $fa0c.w
  4B0B6  bset.b   #$0, $f500.w
loc_4B0BC:
  4B0BC  rts
loc_4B0BE:
  4B0BE  subq.w   #$1, $f512.w
  4B0C2  bne.b    loc_4B0BC
  4B0C4  addq.w   #$2, $f510.w
  4B0C8  move.w   #$2, $f512.w
  4B0CE  cmpi.w   #$34, $f510.w
  4B0D4  bcs.b    loc_4B0EC
  4B0D6  addq.w   #$2, $f50e.w
  4B0DA  cmpi.w   #$8, $f50e.w
  4B0E0  bcc.b    loc_4B12A
  4B0E2  clr.w    $f510.w
  4B0E6  move.w   #$10, $f512.w
loc_4B0EC:
  4B0EC  move.l   #$357, d0
  4B0F2  jsr      som_poe_na_fila.l
  4B0F8  lea.l    $4b136(pc), a6
  4B0FC  move.w   #$3f2, d2
  4B100  bsr.b    rotina_4B10A
  4B102  lea.l    $4b13e(pc), a6
  4B106  move.w   #$4c2, d2

rotina_4B10A:
  4B10A  move.w   $f50e.w, d6
  4B10E  move.w   (a6, d6.w), d0
  4B112  move.w   $f510.w, d5
  4B116  nop
  4B118  add.w    d5, d0
  4B11A  muls.w   #$1a, d6
  4B11E  add.w    d6, d2
  4B120  add.w    d5, d2
  4B122  moveq    #$0, d3
  4B124  jmp      loc_4B2EE.l
loc_4B12A:
  4B12A  move.w   #$b4, $f50c.w
  4B130  addq.w   #$1, $f504.w
  4B134  rts
  4B136  dc       c118 c518 c818 cb18 cf04 d304 d604 d904
loc_4B146:
  4B146  moveq    #$d, d7
  4B148  lea.l    $ff0000.l, a1
  4B14E  move.w   #$10, d0
  4B152  move.w   #$fff0, d1
loc_4B156:
  4B156  add.w    d0, (a1)+
  4B158  add.w    d1, $1a(a1)
  4B15C  dbra     d7, loc_4B156
  4B160  cmpi.w   #$170, $ff0000.l
  4B168  ble.b    loc_4B19E
  4B16A  move.w   $f514.w, $fb00.w
  4B170  move.w   $ff06.w, $c00004.l
  4B178  move.w   #$8b00, $c00004.l
  4B180  move.w   #$9001, $c00004.l
  4B188  lea.l    $ff0000.l, a1
  4B18E  move.w   #$df, d7
loc_4B192:
  4B192  clr.l    (a1)+
  4B194  dbra     d7, loc_4B192
  4B198  clr.w    $f506.w
  4B19C  bsr.b    rotina_4B1A0
loc_4B19E:
  4B19E  rts

rotina_4B1A0:
  4B1A0  move.l   #$40000010, $c00004.l
  4B1AA  move.w   #$0, $c00000.l
  4B1B2  move.w   #$0, $c00000.l
  4B1BA  move.w   $f506.w, d0
  4B1BE  move.w   $4b1c6(pc, d0.w), d0
  4B1C2  jmp      $4b1c6(pc, d0.w)
  4B1C6  dc       0024 0004
loc_4B1CA:
  4B1CA  move.l   #$74000003, $c00004.l
  4B1D4  move.w   #$0, $c00000.l
  4B1DC  move.w   #$0, $c00000.l
  4B1E4  bsr.w    rotina_4B2A4
  4B1E8  rts
loc_4B1EA:
  4B1EA  move.w   #$100, $a11100.l
  4B1F2  lea.l    $c00004.l, a6
  4B1F8  move.w   #$8f20, (a6)
  4B1FC  move.l   #$931c9400, (a6)
  4B202  move.w   #$9500, (a6)
  4B206  move.w   #$9680, (a6)
  4B20A  move.w   #$977f, (a6)
  4B20E  move.l   #$74000083, $f700.w
  4B216  move.w   $f700.w, (a6)
  4B21A  move.w   $f702.w, (a6)
  4B21E  move.w   #$8f02, (a6)
  4B222  move.w   #$0, $a11100.l
  4B22A  move.w   #$100, $a11100.l
  4B232  lea.l    $c00004.l, a6
  4B238  move.w   #$8f20, (a6)
  4B23C  move.l   #$931c9400, (a6)
  4B242  move.w   #$9500, (a6)
  4B246  move.w   #$9680, (a6)
  4B24A  move.w   #$977f, (a6)
  4B24E  move.l   #$74020083, $f700.w
  4B256  move.w   $f700.w, (a6)
  4B25A  move.w   $f702.w, (a6)
  4B25E  move.w   #$8f02, (a6)
  4B262  move.w   #$0, $a11100.l
  4B26A  rts

rotina_4B26C:
  4B26C  lea.l    $275b88.l, a6
  4B272  tst.b    $f502.w
  4B276  beq.b    loc_4B27E
  4B278  lea.l    $27a8ea.l, a6
loc_4B27E:
  4B27E  bsr.b    rotina_4B292
  4B280  lea.l    $275d00.l, a6
  4B286  tst.b    $f502.w
  4B28A  beq.b    rotina_4B292
  4B28C  lea.l    $27aa82.l, a6

rotina_4B292:
  4B292  move.w   $f508.w, d0
  4B296  add.w    d0, d0
  4B298  add.w    d0, d0
  4B29A  movea.l  (a6, d0.w), a6
  4B29E  jmp      paleta_carrega.l

rotina_4B2A4:
  4B2A4  move.w   $f508.w, d0
  4B2A8  muls.w   #$d8, d0
  4B2AC  lea.l    $ff1000.l, a0
  4B2B2  lea.l    (a0, d0.w), a6
  4B2B6  lea.l    $6c0(a6), a4
  4B2BA  move.l   #$41040003, d5
  4B2C0  bsr.b    rotina_4B2CA
  4B2C2  move.l   #$4f3a0003, d5
  4B2C8  movea.l  a4, a6

rotina_4B2CA:
  4B2CA  moveq    #$8, d7
  4B2CC  moveq    #$b, d6

rotina_4B2CE:
  4B2CE  lea.l    $c00000.l, a5
  4B2D4  move.l   #$1000000, d3
loc_4B2DA:
  4B2DA  move.l   d5, $4(a5)
  4B2DE  move.w   d7, d4
loc_4B2E0:
  4B2E0  move.w   (a6)+, (a5)
  4B2E2  dbra     d4, loc_4B2E0
  4B2E6  add.l    d3, d5
  4B2E8  dbra     d6, loc_4B2DA
  4B2EC  rts
loc_4B2EE:
  4B2EE  ori.w    #$8000, d2
  4B2F2  move.l   #$1000000, d5
  4B2F8  lea.l    $c00000.l, a3
loc_4B2FE:
  4B2FE  jsr      rotina_32210.l
  4B304  addq.w   #$2, d0
  4B306  move.w   d2, (a3)
  4B308  addq.w   #$1, d2
  4B30A  add.l    d5, d1
  4B30C  move.l   d1, $c00004.l
  4B312  move.w   d2, (a3)
  4B314  addq.w   #$1, d2
  4B316  dbra     d3, loc_4B2EE
  4B31A  rts
loc_4B31C:
  4B31C  addq.w   #$1, d2
  4B31E  dbra     d3, loc_4B2FE
  4B322  rts

modo48_demonstracao:
  4B324  move.w   $ff06.w, $c00004.l
  4B32C  clr.w    $fb06.w
  4B330  jsr      limpa_tela_toda.l
  4B336  lea.l    $e100.w, a1
  4B33A  move.w   #$4a0, d7
  4B33E  moveq    #$0, d1
loc_4B340:
  4B340  move.l   d1, (a1)+
  4B342  dbra     d7, loc_4B340
  4B346  lea.l    $f500.w, a1
  4B34A  moveq    #$b, d7
loc_4B34C:
  4B34C  jsr      zera_128_bytes.l
  4B352  dbra     d7, loc_4B34C
  4B356  lea.l    $df00.w, a1
  4B35A  moveq    #$0, d1
  4B35C  jsr      zera_128_bytes.l
  4B362  jsr      zera_128_bytes.l
  4B368  lea.l    $e000.w, a1
  4B36C  moveq    #$0, d1
  4B36E  jsr      zera_128_bytes.l
  4B374  jsr      zera_128_bytes.l
  4B37A  moveq    #$0, d0
  4B37C  move.b   $ff23.w, d0
  4B380  cmpi.b   #$6, d0
  4B384  bcs.b    loc_4B38C
  4B386  moveq    #$0, d0
  4B388  move.b   d0, $ff23.w
loc_4B38C:
  4B38C  muls.w   #$e, d0
  4B390  lea.l    $4b4c0(pc), a1
  4B394  lea.l    (a1, d0.w), a1
  4B398  move.w   $0(a1), $fb02.w
  4B39E  move.w   $2(a1), $fb04.w
  4B3A4  move.w   $4(a1), $ff18.w
  4B3AA  move.w   $6(a1), $ff1a.w
  4B3B0  move.w   $8(a1), $fb14.w
  4B3B6  move.l   $a(a1), $f7b0.w
  4B3BC  move.w   #$4b0, $f67e.w
  4B3C2  bset.b   #$7, $df6c.w
  4B3C8  bset.b   #$7, $e06c.w
  4B3CE  clr.w    $fb16.w
  4B3D2  clr.w    $fb18.w
  4B3D6  clr.w    $fb1a.w
  4B3DA  move.w   #$2, $df8a.w
  4B3E0  move.w   #$2, $e08a.w
  4B3E6  jsr      limpa_objetos.l
  4B3EC  jsr      monta_cena.l
  4B3F2  jsr      toca_musica_da_cena.l
  4B3F8  lea.l    $df00.w, a0
  4B3FC  move.w   $ff18.w, $c(a0)
  4B402  jsr      rotina_0827E.l
  4B408  lea.l    $e000.w, a0
  4B40C  move.w   $ff1a.w, $c(a0)
  4B412  jsr      rotina_0827E.l
  4B418  jsr      rotina_0887A.l
  4B41E  jsr      rotina_04B84.l
  4B424  jsr      rotina_22D54.l
  4B42A  clr.l    $f704.w
  4B42E  clr.l    $f708.w
  4B432  clr.l    $ff00.w
  4B436  move.w   #$136, $eb0c.w
  4B43C  move.w   #$2, $eb00.w
  4B442  move.l   #$b0a0403, d0
  4B448  jsr      tiles_por_numero.l
  4B44E  move.l   #$1f1e0f2f, d0
  4B454  jsr      tiles_por_numero.l
  4B45A  addq.w   #$2, $fb00.w
  4B45E  clr.w    $ff886a.l
  4B464  jsr      fade_da_fase_comeca.l
  4B46A  jsr      fade_da_fase_passo.l
  4B470  move.b   #$1, $fb13.w
  4B476  btst.b   #$6, $a10001.l
  4B47E  beq.b    loc_4B488
  4B480  move.w   #$6ee, d7
loc_4B484:
  4B484  dbra     d7, loc_4B484
loc_4B488:
  4B488  move.w   #$100, $a11100.l
  4B490  lea.l    $c00004.l, a6
  4B496  move.l   #$93409400, (a6)
  4B49C  move.w   #$9500, (a6)
  4B4A0  move.w   #$96fd, (a6)
  4B4A4  move.w   #$977f, (a6)
  4B4A8  move.l   #$c0000080, (a6)
  4B4AE  move.w   #$0, $a11100.l
  4B4B6  move.w   $ff04.w, $c00004.l
  4B4BE  rts
  4B4C0  dc       0002 0001 0006 0008 0004 002f 8d00 0001 0002 000a 0004 0004 002f a020 0000 0004
  4B4E0  dc       0006 ffff 0004 002f b350 0001 0001 000a ffff 0008 002f d8e0 0002 0000 0008 ffff
  4B500  dc       0008 002f c618 0000 0000 0004 ffff 0008 002f eba8

modo4A_demonstracao_laco:
  4B514  subq.w   #$1, $f67e.w
  4B518  bmi.b    loc_4B58A
  4B51A  move.b   $f705.w, d0
  4B51E  btst.b   #$7, d0
  4B522  bne.b    loc_4B582
  4B524  lea.l    $df00.w, a0
  4B528  move.l   $f704.w, $b0(a0)
  4B52E  jsr      laco_do_jogador.l
  4B534  lea.l    $e000.w, a0
  4B538  move.l   $f708.w, $b0(a0)
  4B53E  jsr      laco_do_jogador.l
  4B544  jsr      rotina_0DB46.l
  4B54A  jsr      laco_da_cena.l
  4B550  jsr      rotina_04A4C.l
  4B556  jsr      laco_dos_inimigos.l
  4B55C  jsr      laco_dos_objetos.l
  4B562  jsr      atualiza_animacoes.l
  4B568  jsr      desenha_objetos.l
  4B56E  jsr      rotina_22268.l
  4B574  jsr      fila_nemesis_quadro.l
  4B57A  jsr      fade_da_fase_passo.l
  4B580  rts
loc_4B582:
  4B582  move.w   #$8, $fb00.w
  4B588  bra.b    loc_4B59E
loc_4B58A:
  4B58A  move.b   $ff23.w, d0
  4B58E  andi.b   #$1, d0
  4B592  move.b   d0, $fff502.l
  4B598  move.w   #$44, $fb00.w
loc_4B59E:
  4B59E  clr.l    $fb02.w
  4B5A2  clr.b    $fb13.w
  4B5A6  moveq    #$1d, d7
loc_4B5A8:
  4B5A8  jsr      espera_vblank.l
  4B5AE  dbra     d7, loc_4B5A8
  4B5B2  lea.l    $df00.w, a1
  4B5B6  moveq    #$0, d1
  4B5B8  jsr      zera_128_bytes.l
  4B5BE  jsr      zera_128_bytes.l
  4B5C4  jsr      zera_128_bytes.l
  4B5CA  jsr      zera_128_bytes.l
  4B5D0  jmp      fade_sai.l
loc_4B5D6:
  4B5D6  move.w   $0(a0), d0
  4B5DA  add.w    d0, d0
  4B5DC  movea.l  $4b5e4(pc, d0.w), a1
  4B5E0  jsr      (a1)
  4B5E2  jmp      avanca_animacao.l
loc_4B5E8:
  4B5E8  ori.b    #$f0, d4
  4B5EC  ori.b    #$42, d4
  4B5F0  sf.b     $1f(a0)
  4B5F4  sf.b     $1e(a0)
  4B5F8  move.w   #$a0, $40(a0)
  4B5FE  move.w   #$70, $44(a0)
  4B604  move.w   #$4, $0(a0)
  4B60A  bset.b   #$4, $1e(a0)
  4B610  bclr.b   #$7, $58(a0)
  4B616  bclr.b   #$7, $1e(a0)
  4B61C  bclr.b   #$2, $1e(a0)
  4B622  bset.b   #$3, $1e(a0)
  4B628  bclr.b   #$0, $5b(a0)
  4B62E  clr.l    $3c(a0)
  4B632  clr.w    $e(a0)
  4B636  move.w   #$ffff, $10(a0)
  4B63C  move.w   #$8564, $a(a0)
  4B642  rts
