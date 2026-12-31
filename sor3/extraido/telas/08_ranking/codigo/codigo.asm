; TOP 10 PLAYERS (modos 34 e 36)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x00180C-0x001BE0 =====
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
