; 02_ranking_e_vblank: Ranking, VBlank, HBlank, controles, mapas de texto
; ROM 0x0180C a 0x0210F
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


modo34_ranking:
  0180C  move.w   $ff06.w, $c00004.l
  01814  jsr      limpa_tela_toda.l
  0181A  move.l   #$0, $ff8e00.l
  01824  move.l   #$0, $ff9200.l
  0182E  clr.w    $ff8880.l
  01834  clr.w    $ff8884.l
  0183A  clr.w    $ff8890.l
  01840  clr.w    $ff8894.l
  01846  move.w   #$8b02, $c00004.l
  0184E  move.b   #$1, $ff8800.l
  01856  move.b   #$0, $ff8801.l
  0185E  jsr      atualiza_rolagem.l
  01864  jsr      rotina_032CE.l
  0186A  move.l   #$40000000, $c00004.l
  01874  lea.l    $23e4b8.l, a0
  0187A  jsr      nemesis_para_vram(pc)
  0187E  move.l   #$49e00000, $c00004.l
  01888  lea.l    $23c69e.l, a0
  0188E  jsr      nemesis_para_vram(pc)
  01892  move.l   #$56a00003, $c00004.l
  0189C  lea.l    $26cdb8.l, a0
  018A2  jsr      nemesis_para_vram(pc)
  018A6  move.l   #$78000003, $c00004.l
  018B0  moveq    #$2, d0
  018B2  lea.l    $23c9ac.l, a1
  018B8  move.w   (a1, d0.w), d0
  018BC  lea.l    (a1, d0.w), a1
  018C0  move.l   #$78000003, $c00004.l
  018CA  lea.l    $c00000.l, a2
  018D0  jsr      rotina_02152(pc)
  018D4  jsr      rotina_02152(pc)
  018D8  jsr      rotina_02152(pc)
  018DC  jsr      rotina_02152(pc)
  018E0  jsr      rotina_02152(pc)
  018E4  jsr      rotina_02152(pc)
  018E8  moveq    #$22, d0
  018EA  lea.l    $23c9ac.l, a1
  018F0  move.w   (a1, d0.w), d0
  018F4  lea.l    (a1, d0.w), a1
  018F8  jsr      rotina_02152(pc)
  018FC  move.l   #$40900003, d5
  01902  lea.l    $23c4fa.l, a6
  01908  moveq    #$19, d7
  0190A  moveq    #$1, d6
  0190C  jsr      desenha_mapa_direto(pc)
  01910  move.l   #$43060003, d5
  01916  lea.l    $23c562.l, a6
  0191C  moveq    #$5, d7
  0191E  moveq    #$1, d6
  01920  jsr      desenha_mapa_direto(pc)
  01924  move.l   #$440a0003, d5
  0192A  lea.l    $23c59a.l, a6
  01930  moveq    #$1, d7
  01932  moveq    #$f, d6
  01934  jsr      desenha_mapa_direto(pc)
  01938  move.l   #$4c060003, d5
  0193E  lea.l    $23c57a.l, a6
  01944  moveq    #$3, d7
  01946  moveq    #$1, d6
  01948  jsr      desenha_mapa_direto(pc)
  0194C  move.l   #$42080003, d5
  01952  lea.l    $23c5da.l, a6
  01958  moveq    #$1e, d7
  0195A  moveq    #$0, d6
  0195C  jsr      desenha_mapa_direto(pc)
  01960  lea.l    $c00000.l, a0
  01966  move.l   #$448e0003, d5
  0196C  move.l   d5, $4(a0)
  01970  move.l   #$86db86d1, (a0)
  01976  addi.l   #$1000000, d5
  0197C  move.l   d5, $4(a0)
  01980  move.l   #$86df86d1, (a0)
  01986  moveq    #$6, d7
loc_01988:
  01988  addi.l   #$1000000, d5
  0198E  move.l   d5, $4(a0)
  01992  move.l   #$86e186d5, (a0)
  01998  dbra     d7, loc_01988
  0199C  lea.l    $ff30.w, a1
  019A0  moveq    #$9, d7
  019A2  move.l   #$43940003, d5
loc_019A8:
  019A8  movem.l  d5/d7/a1, -(a7)
  019AC  moveq    #$0, d2
  019AE  clr.b    $c(a1)
  019B2  move.l   $0(a1), d6
  019B6  move.l   #$186a0, d4
  019BC  bsr.w    rotina_01B70
  019C0  move.l   #$2710, d4
  019C6  bsr.w    rotina_01B70
  019CA  move.l   #$3e8, d4
  019D0  bsr.w    rotina_01B70
  019D4  moveq    #$64, d4
  019D6  bsr.w    rotina_01B70
  019DA  moveq    #$a, d4
  019DC  bsr.w    rotina_01B70
  019E0  addi.w   #$86c0, d6
  019E4  move.l   d5, $4(a0)
  019E8  add.w    d2, d6
  019EA  move.w   d6, (a0)
  019EC  addi.l   #$80000, d5
  019F2  moveq    #$0, d0
  019F4  move.b   $4(a1), d0
  019F8  add.w    d0, d0
  019FA  lea.l    $1b32(pc), a6
  019FE  move.w   (a6, d0.w), d0
  01A02  add.w    d2, d0
  01A04  move.l   d5, $4(a0)
  01A08  move.w   d0, (a0)
  01A0A  addi.l   #$40000, d5
  01A10  move.l   d5, -(a7)
  01A12  moveq    #$0, d0
  01A14  move.b   $9(a1), d0
  01A18  muls.w   #$7, d0
  01A1C  lea.l    $23c618.l, a6
  01A22  lea.l    (a6, d0.w), a6
  01A26  moveq    #$6, d7
  01A28  moveq    #$0, d6
  01A2A  jsr      desenha_mapa_direto(pc)
  01A2E  move.l   (a7)+, d5
  01A30  addi.l   #$100000, d5
  01A36  movem.l  d2/d5, -(a7)
  01A3A  subi.l   #$800000, d5
  01A40  lea.l    $23c65e.l, a6
  01A46  moveq    #$0, d0
  01A48  move.b   $5(a1), d0
  01A4C  lsl.w    #$3, d0
  01A4E  lea.l    (a6, d0.w), a6
  01A52  moveq    #$1, d7
  01A54  moveq    #$1, d6
  01A56  move.w   d2, d1
  01A58  jsr      desenha_mapa_soma_d1(pc)
  01A5C  movem.l  (a7)+, d2/d5
  01A60  addi.l   #$60000, d5
  01A66  lea.l    $fd18.l, a6
  01A6C  moveq    #$0, d1
  01A6E  move.b   $6(a1), d0
  01A72  bsr.w    rotina_01B46
  01A76  move.b   $7(a1), d0
  01A7A  bsr.w    rotina_01B46
  01A7E  move.b   $8(a1), d0
  01A82  bsr.w    rotina_01B46
  01A86  movem.l  (a7)+, d5/d7/a1
  01A8A  lea.l    $10(a1), a1
  01A8E  addi.l   #$1000000, d5
  01A94  dbra     d7, loc_019A8
  01A98  lea.l    paleta_linha0.l, a6
  01A9E  jsr      paleta_carrega.l
  01AA4  clr.l    $ff88cc.l
  01AAA  clr.l    $ff88d0.l
  01AB0  clr.w    $ff886a.l
  01AB6  jsr      fade_da_fase_comeca.l
  01ABC  btst.b   #$6, $a10001.l
  01AC4  beq.b    loc_01ACE
  01AC6  move.w   #$6ee, d7
loc_01ACA:
  01ACA  dbra     d7, loc_01ACA
loc_01ACE:
  01ACE  move.w   #$100, $a11100.l
  01AD6  lea.l    $c00004.l, a6
  01ADC  move.l   #$93409400, (a6)
  01AE2  move.w   #$9500, (a6)
  01AE6  move.w   #$96fd, (a6)
  01AEA  move.w   #$977f, (a6)
  01AEE  move.l   #$c0000080, (a6)
  01AF4  move.w   #$0, $a11100.l
  01AFC  move.l   d0, -(a7)
  01AFE  move.b   #$15, $f52b.w
  01B04  move.w   #$115, d0
  01B08  jsr      som_toca.l
  01B0E  move.l   (a7)+, d0
  01B10  move.w   $ff04.w, $c00004.l
  01B18  jsr      fade_da_fase_passo.l
  01B1E  move.w   #$258, $f666.w
  01B24  clr.w    $f704.w
  01B28  clr.w    $f708.w
  01B2C  addq.w   #$2, $fb00.w
  01B30  rts
  01B32  dc       86c1 86c2 86c3 86c4 86c5 86c6 86c7 86c8 86c9 86e8

rotina_01B46:
  01B46  tst.b    d1
  01B48  bne.b    loc_01B52
  01B4A  cmpi.b   #$1c, d0
  01B4E  bne.b    loc_01B54
  01B50  moveq    #$1, d1
loc_01B52:
  01B52  moveq    #$1b, d0
loc_01B54:
  01B54  andi.w   #$ff, d0
  01B58  move.b   (a6, d0.w), d0
  01B5C  addi.w   #$86b5, d0
  01B60  move.l   d5, $4(a0)
  01B64  add.w    d2, d0
  01B66  move.w   d0, (a0)
  01B68  addi.l   #$20000, d5
  01B6E  rts

rotina_01B70:
  01B70  move.w   #$86c0, d0
loc_01B74:
  01B74  sub.l    d4, d6
  01B76  bcs.b    loc_01B7C
  01B78  addq.w   #$1, d0
  01B7A  bra.b    loc_01B74
loc_01B7C:
  01B7C  add.l    d4, d6
  01B7E  move.l   d5, $4(a0)
  01B82  add.w    d2, d0
  01B84  move.w   d0, (a0)
  01B86  addi.l   #$20000, d5
  01B8C  rts

modo36_ranking_laco:
  01B8E  jsr      fade_da_fase_passo.l
  01B94  btst.b   #$2, $f70a.w
  01B9A  bne.b    loc_01BC4
  01B9C  move.b   $f705.w, d0
  01BA0  btst.b   #$7, d0
  01BA4  bne.b    loc_01BC6
  01BA6  subq.w   #$1, $f666.w
  01BAA  bne.b    loc_01BC4
  01BAC  clr.l    $ff88cc.l
  01BB2  clr.l    $ff88d0.l
  01BB8  jsr      fade_sai.l
  01BBE  move.w   #$0, $fb00.w
loc_01BC4:
  01BC4  rts
loc_01BC6:
  01BC6  clr.l    $ff88cc.l
  01BCC  clr.l    $ff88d0.l
  01BD2  jsr      fade_sai.l
  01BD8  move.w   #$8, $fb00.w
  01BDE  rts

vblank:
  01BE0  movem.l  d0-d7/a0-a6, -(a7)
  01BE4  move.b   $f501.w, d1
  01BE8  beq.w    loc_01CEA
  01BEC  move.b   #$0, $f501.w
  01BF2  lea.l    $c00004.l, a0
  01BF8  move.w   (a0), d0
  01BFA  bclr.b   #$0, $f500.w
  01C00  beq.b    loc_01C42
  01C02  btst.b   #$6, $a10001.l
  01C0A  beq.b    loc_01C14
  01C0C  move.w   #$6ee, d7
loc_01C10:
  01C10  dbra     d7, loc_01C10
loc_01C14:
  01C14  move.w   #$100, $a11100.l
  01C1C  lea.l    $c00004.l, a6
  01C22  move.l   #$93409400, (a6)
  01C28  move.w   #$9500, (a6)
  01C2C  move.w   #$96fd, (a6)
  01C30  move.w   #$977f, (a6)
  01C34  move.l   #$c0000080, (a6)
  01C3A  move.w   #$0, $a11100.l
loc_01C42:
  01C42  move.w   $fb06.w, d0
  01C46  add.w    d0, d0
  01C48  add.w    d0, d0
  01C4A  jmp      $1c4e(pc, d0.w)
loc_01C4E:
  01C4E  bra.w    loc_01C78
loc_01C52:
  01C52  bra.w    loc_01C84
loc_01C56:
  01C56  bra.w    loc_01CBC
loc_01C5A:
  01C5A  bra.w    loc_01C6A
loc_01C5E:
  01C5E  bra.w    loc_01D00
loc_01C62:
  01C62  bra.w    loc_01D18
loc_01C66:
  01C66  bra.w    loc_01D52
loc_01C6A:
  01C6A  jsr      rotina_4B1A0.l
  01C70  jsr      rotina_01F84(pc)
  01C74  bra.w    loc_01CEA
loc_01C78:
  01C78  jsr      rotina_109A8.l
  01C7E  jsr      rotina_22708.l
loc_01C84:
  01C84  move.w   #$100, $a11100.l
  01C8C  lea.l    $c00004.l, a6
  01C92  move.l   #$93409401, (a6)
  01C98  move.w   #$9500, (a6)
  01C9C  move.w   #$96f9, (a6)
  01CA0  move.w   #$977f, (a6)
  01CA4  move.l   #$70000083, $f700.w
  01CAC  move.w   $f700.w, (a6)
  01CB0  move.w   $f702.w, (a6)
  01CB4  move.w   #$0, $a11100.l
loc_01CBC:
  01CBC  move.w   #$0, $f606.w
  01CC2  move.w   #$0, $f624.w
  01CC8  jsr      rotina_3230A.l
  01CCE  jsr      rotina_324D8.l
  01CD4  jsr      rotina_22230.l
  01CDA  jsr      rotina_01F84(pc)
  01CDE  jsr      fila_nemesis_poe.l
  01CE4  jsr      rotina_13EFE.l
loc_01CEA:
  01CEA  addq.w   #$1, $f608.w
  01CEE  jsr      som_tira_da_fila.l
  01CF4  jsr      som_quadro.l
  01CFA  movem.l  (a7)+, d0-d7/a0-a6
  01CFE  rte
loc_01D00:
  01D00  move.w   #$0, $f606.w
  01D06  move.w   #$0, $f624.w
  01D0C  jsr      rotina_4AB7A.l
  01D12  jsr      rotina_01F84(pc)
  01D16  bra.b    loc_01CEA
loc_01D18:
  01D18  move.w   #$100, $a11100.l
  01D20  lea.l    $c00004.l, a6
  01D26  move.l   #$93409401, (a6)
  01D2C  move.w   #$9500, (a6)
  01D30  move.w   #$96f9, (a6)
  01D34  move.w   #$977f, (a6)
  01D38  move.l   #$78000082, $f700.w
  01D40  move.w   $f700.w, (a6)
  01D44  move.w   $f702.w, (a6)
  01D48  move.w   #$0, $a11100.l
  01D50  bra.b    loc_01D8A
loc_01D52:
  01D52  move.w   #$100, $a11100.l
  01D5A  lea.l    $c00004.l, a6
  01D60  move.l   #$93409401, (a6)
  01D66  move.w   #$9500, (a6)
  01D6A  move.w   #$96f9, (a6)
  01D6E  move.w   #$977f, (a6)
  01D72  move.l   #$70000083, $f700.w
  01D7A  move.w   $f700.w, (a6)
  01D7E  move.w   $f702.w, (a6)
  01D82  move.w   #$0, $a11100.l
loc_01D8A:
  01D8A  move.w   #$0, $f606.w
  01D90  move.w   #$0, $f624.w
  01D96  jsr      rotina_01F84(pc)
  01D9A  jsr      rotina_13EFE.l
  01DA0  bra.w    loc_01CEA

hblank:
  01DA4  movem.l  d0-d7/a0-a6, -(a7)
  01DA8  tst.b    $f527.w
  01DAC  beq.b    loc_01DC8
  01DAE  move.b   #$0, $f527.w
  01DB4  move.l   #$40000010, $c00004.l
  01DBE  move.l   $fff698.l, $c00000.l
loc_01DC8:
  01DC8  movem.l  (a7)+, d0-d7/a0-a6
  01DCC  rte

rotina_01DCE:
  01DCE  moveq    #$40, d0
  01DD0  move.b   d0, $a10009.l
  01DD6  move.b   d0, $a1000b.l
  01DDC  move.b   d0, $a1000d.l
  01DE2  move.b   #$c0, $a10003.l

rotina_01DEA:
  01DEA  lea.l    $1e24(pc), a0
  01DEE  lea.l    $c00004.l, a1
  01DF4  move.w   #$8000, d0
  01DF8  moveq    #$12, d7
loc_01DFA:
  01DFA  move.b   (a0)+, d0
  01DFC  move.w   d0, (a1)
  01DFE  addi.w   #$100, d0
  01E02  dbra     d7, loc_01DFA
  01E06  moveq    #$0, d0
  01E08  btst.b   #$6, $a10001.l
  01E10  beq.b    loc_01E14
  01E12  moveq    #$4, d0
loc_01E14:
  01E14  move.l   $1e1c(pc, d0.w), $ff04.w
  01E1A  rts
  01E1C  dc       8174 8134 817c 813c 0414 3034 0778 0000 0000 0000 813d 0002 0100 0000

limpa_tela_toda:
  01E38  bsr.b    rotina_01DEA
  01E3A  move.l   #$c0000000, $c00004.l
  01E44  move.w   #$0, $c00000.l
  01E4C  bsr.b    rotina_01E86
  01E4E  bsr.b    rotina_01E70

rotina_01E50:
  01E50  move.l   #$40000000, $c00004.l
  01E5A  moveq    #$0, d1
  01E5C  lea.l    $c00000.l, a1
  01E62  jsr      preenche_vdp(pc)
  01E66  bsr.b    rotina_01E9C
  01E68  bsr.b    rotina_01EA8
  01E6A  bsr.b    rotina_01EB4
  01E6C  bsr.b    rotina_01ED2
  01E6E  bra.b    loc_01EEC

rotina_01E70:
  01E70  move.l   #$40000010, $c00004.l
  01E7A  moveq    #$0, d1
  01E7C  lea.l    $c00000.l, a1
  01E82  jmp      loc_020FA(pc)

rotina_01E86:
  01E86  move.l   #$74000003, $c00004.l
  01E90  move.l   #$0, $c00000.l
  01E9A  rts

rotina_01E9C:
  01E9C  move.l   #$40000003, $c00004.l
  01EA6  bra.b    loc_01EBE

rotina_01EA8:
  01EA8  move.l   #$60000003, $c00004.l
  01EB2  bra.b    loc_01EBE

rotina_01EB4:
  01EB4  move.l   #$50000003, $c00004.l
loc_01EBE:
  01EBE  moveq    #$0, d1
  01EC0  lea.l    $c00000.l, a1
  01EC6  moveq    #$1f, d7
loc_01EC8:
  01EC8  jsr      rotina_020CE(pc)
  01ECC  dbra     d7, loc_01EC8
  01ED0  rts

rotina_01ED2:
  01ED2  clr.l    $f200.w
  01ED6  move.l   #$70000003, $c00004.l
  01EE0  move.l   #$0, $c00000.l
  01EEA  rts
loc_01EEC:
  01EEC  st.b     $f500.w
  01EF0  moveq    #$0, d1
  01EF2  lea.l    $fa00.w, a1
  01EF6  jmp      zera_128_bytes(pc)

desenha_mapa_direto:
  01EFA  lea.l    $c00000.l, a5
  01F00  move.l   #$800000, d3
loc_01F06:
  01F06  move.l   d5, $4(a5)
  01F0A  move.w   d7, d4
loc_01F0C:
  01F0C  move.w   (a6)+, (a5)
  01F0E  dbra     d4, loc_01F0C
  01F12  add.l    d3, d5
  01F14  dbra     d6, loc_01F06
  01F18  rts

rotina_01F1A:
  01F1A  lea.l    $c00000.l, a5
  01F20  move.l   #$800000, d3
loc_01F26:
  01F26  move.l   d5, $4(a5)
  01F2A  move.w   d7, d2
loc_01F2C:
  01F2C  move.w   d4, (a5)
  01F2E  dbra     d2, loc_01F2C
  01F32  add.l    d3, d5
  01F34  dbra     d6, loc_01F26
  01F38  rts

desenha_mapa_soma_d1:
  01F3A  lea.l    $c00000.l, a5
  01F40  move.l   #$800000, d3
loc_01F46:
  01F46  move.l   d5, $4(a5)
  01F4A  move.w   d7, d4
loc_01F4C:
  01F4C  move.w   (a6)+, d2
  01F4E  add.w    d1, d2
  01F50  move.w   d2, (a5)
  01F52  dbra     d4, loc_01F4C
  01F56  add.l    d3, d5
  01F58  dbra     d6, loc_01F46
  01F5C  rts
loc_01F5E:
  01F5E  lea.l    $c00000.l, a5
  01F64  move.l   #$800000, d3
loc_01F6A:
  01F6A  move.l   d5, $4(a5)
  01F6E  move.w   d7, d4
loc_01F70:
  01F70  moveq    #$0, d2
  01F72  move.b   (a6)+, d2
  01F74  add.w    d1, d2
  01F76  move.w   d2, (a5)
  01F78  dbra     d4, loc_01F70
  01F7C  add.l    d3, d5
  01F7E  dbra     d6, loc_01F6A
  01F82  rts

rotina_01F84:
  01F84  lea.l    $f7b0.w, a2
  01F88  move.w   #$100, $a11100.l
  01F90  lea.l    $a10003.l, a1
  01F96  lea.l    $f704.w, a0
  01F9A  bsr.b    rotina_01FAE
  01F9C  lea.l    $a10005.l, a1
  01FA2  bsr.b    rotina_01FAE
  01FA4  move.w   #$0, $a11100.l
  01FAC  rts

rotina_01FAE:
  01FAE  move.b   #$40, $6(a1)
  01FB4  move.b   #$40, (a1)
  01FB8  nop
  01FBA  nop
  01FBC  nop
  01FBE  nop
  01FC0  move.b   (a1), d1
  01FC2  andi.b   #$3f, d1
  01FC6  move.b   d1, d4
  01FC8  move.b   #$0, (a1)
  01FCC  nop
  01FCE  nop
  01FD0  nop
  01FD2  nop
  01FD4  move.b   (a1), d0
  01FD6  move.b   d0, d3
  01FD8  lsl.b    #$2, d0
  01FDA  andi.b   #$c0, d0
  01FDE  or.b     d1, d0
  01FE0  not.b    d0
  01FE2  move.b   d0, d1
  01FE4  move.b   (a0), d2
  01FE6  eor.b    d2, d0
  01FE8  tst.b    $fb13.w
  01FEC  beq.b    loc_01FFE
  01FEE  movea.l  (a2), a3
  01FF0  andi.b   #$80, d1
  01FF4  or.b     (a3)+, d1
  01FF6  andi.b   #$80, d0
  01FFA  or.b     (a3)+, d0
  01FFC  move.l   a3, (a2)
loc_01FFE:
  01FFE  move.b   d1, (a0)+
  02000  and.b    d1, d0
  02002  move.b   d0, (a0)+
  02004  bclr.b   #$5, (a0)
  02008  move.b   #$40, (a1)
  0200C  nop
  0200E  nop
  02010  nop
  02012  nop
  02014  move.b   (a1), d0
  02016  move.b   #$0, (a1)
  0201A  nop
  0201C  nop
  0201E  nop
  02020  nop
  02022  move.b   (a1), d0
  02024  move.b   #$40, (a1)
  02028  nop
  0202A  nop
  0202C  nop
  0202E  nop
  02030  move.b   (a1), d0
  02032  move.b   #$0, (a1)
  02036  nop
  02038  nop
  0203A  nop
  0203C  nop
  0203E  move.b   (a1), d0
  02040  andi.b   #$f, d0
  02044  bne.b    loc_0206C
  02046  move.b   #$40, (a1)
  0204A  nop
  0204C  nop
  0204E  move.b   (a1), d0
  02050  not.b    d0
  02052  move.b   d0, d1
  02054  move.b   (a0), d2
  02056  eor.b    d2, d0
  02058  bset.b   #$5, d1
  0205C  bclr.b   #$4, d1
  02060  move.b   d1, (a0)+
  02062  and.b    d1, d0
  02064  move.b   d0, (a0)+
  02066  move.b   #$40, (a1)
  0206A  bra.b    loc_0207E
loc_0206C:
  0206C  move.b   #$40, (a1)
  02070  move.w   #$0, (a0)+
  02074  cmp.b    d3, d4
  02076  bne.b    loc_0207E
  02078  bset.b   #$4, -$2(a0)
loc_0207E:
  0207E  tst.b    $fb13.w
  02082  beq.b    loc_0208A
  02084  move.w   #$0, -$2(a0)
loc_0208A:
  0208A  rts

zera_128_bytes:
  0208C  move.l   d1, (a1)+
  0208E  move.l   d1, (a1)+
  02090  move.l   d1, (a1)+
  02092  move.l   d1, (a1)+
  02094  move.l   d1, (a1)+
  02096  move.l   d1, (a1)+
  02098  move.l   d1, (a1)+
  0209A  move.l   d1, (a1)+
  0209C  move.l   d1, (a1)+
  0209E  move.l   d1, (a1)+
  020A0  move.l   d1, (a1)+
  020A2  move.l   d1, (a1)+
  020A4  move.l   d1, (a1)+
  020A6  move.l   d1, (a1)+
  020A8  move.l   d1, (a1)+
  020AA  move.l   d1, (a1)+

rotina_020AC:
  020AC  move.l   d1, (a1)+
  020AE  move.l   d1, (a1)+
  020B0  move.l   d1, (a1)+
  020B2  move.l   d1, (a1)+
  020B4  move.l   d1, (a1)+
  020B6  move.l   d1, (a1)+
  020B8  move.l   d1, (a1)+
  020BA  move.l   d1, (a1)+

rotina_020BC:
  020BC  move.l   d1, (a1)+
  020BE  move.l   d1, (a1)+
  020C0  move.l   d1, (a1)+
  020C2  move.l   d1, (a1)+

rotina_020C4:
  020C4  move.l   d1, (a1)+
  020C6  move.l   d1, (a1)+
  020C8  move.l   d1, (a1)+
  020CA  move.l   d1, (a1)+
  020CC  rts

rotina_020CE:
  020CE  move.l   d1, (a1)
  020D0  move.l   d1, (a1)
  020D2  move.l   d1, (a1)
  020D4  move.l   d1, (a1)
  020D6  move.l   d1, (a1)
  020D8  move.l   d1, (a1)
  020DA  move.l   d1, (a1)
  020DC  move.l   d1, (a1)
  020DE  move.l   d1, (a1)
  020E0  move.l   d1, (a1)
  020E2  move.l   d1, (a1)
  020E4  move.l   d1, (a1)
  020E6  move.l   d1, (a1)
  020E8  move.l   d1, (a1)
  020EA  move.l   d1, (a1)
  020EC  move.l   d1, (a1)

rotina_020EE:
  020EE  move.l   d1, (a1)
  020F0  move.l   d1, (a1)
  020F2  move.l   d1, (a1)
  020F4  move.l   d1, (a1)
  020F6  move.l   d1, (a1)
  020F8  move.l   d1, (a1)
loc_020FA:
  020FA  move.l   d1, (a1)
  020FC  move.l   d1, (a1)

preenche_vdp:
  020FE  move.l   d1, (a1)
  02100  move.l   d1, (a1)
  02102  move.l   d1, (a1)
  02104  move.l   d1, (a1)
  02106  move.l   d1, (a1)
  02108  move.l   d1, (a1)
  0210A  move.l   d1, (a1)
  0210C  move.l   d1, (a1)
  0210E  rts
