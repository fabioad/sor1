; Ninja (Izayoi, Unsai, Kanzou) (tipo 16) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Ninja. Aproxima e escolhe salto mortal (14), soco (0A), espada/garra (0B), adaga (0F), rolamento (18) e kunais (19). As vezes some deixando rastros (4A) e reaparece.
loc_1AD20:
  1AD20  btst.b   #$0, $32(a2)
  1AD26  beq.b    loc_1AD3C
  1AD28  cmpi.w   #$34, $c(a2)
  1AD2E  beq.w    loc_1B2C4
  1AD32  cmpi.w   #$36, $c(a2)
  1AD38  beq.w    loc_1B698
loc_1AD3C:
  1AD3C  move.w   #$16, $c(a2)
  1AD42  jsr      recebe_golpe.l
  1AD48  jsr      confere_agarrao.l
  1AD4E  jsr      alvo_vulneravel_mais_proximo.l
  1AD54  bcs.w    loc_1AD92
  1AD58  jsr      vira_para_o_alvo.l
loc_1AD5E:
  1AD5E  move.w   $ce(a2), d4
  1AD62  add.w    d4, d4
  1AD64  lea.l    $1ad6c(pc, d4.w), a1
  1AD68  adda.w   (a1), a1
  1AD6A  jmp      (a1)
  1AD6C  dc       0076 0114 0104 00ba 00a6 00d2 00e6 000a 0132 013e 017a 01b8
  1AD84  jsr      tatica_5_foge.l
  1AD8A  jsr      alvo_mais_proximo.l
  1AD90  bra.b    loc_1AD5E
loc_1AD92:
  1AD92  jsr      alvo_mais_proximo.l
  1AD98  bcs.w    loc_1ADC6
  1AD9C  jsr      vira_para_o_alvo.l
  1ADA2  move.w   #$2, $d0(a2)
  1ADA8  move.w   #$a0, d0
  1ADAC  jsr      direcao_mantendo_distancia.l
  1ADB2  bcs.b    loc_1ADE2
  1ADB4  tst.w    d0
  1ADB6  bmi.b    loc_1ADE2
  1ADB8  move.w   d0, $d2(a2)
  1ADBC  move.w   #$c, $d6(a2)
  1ADC2  bra.w    loc_1AEAE
loc_1ADC6:
  1ADC6  cmpi.w   #$1, $d0(a2)
  1ADCC  beq.b    loc_1ADDC
  1ADCE  move.w   $ce(a2), d0
  1ADD2  beq.w    loc_1ADE2
  1ADD6  subq.w   #$1, d0
  1ADD8  beq.w    loc_1AEAE
loc_1ADDC:
  1ADDC  jmp      volta_para_a_tela.l
loc_1ADE2:
  1ADE2  andi.w   #$1, $e(a2)
  1ADE8  ori.w    #$0, $e(a2)
  1ADEE  move.l   #$0, $44(a2)
  1ADF6  move.l   #$0, $40(a2)
loc_1ADFE:
  1ADFE  tst.w    $50(a2)
  1AE02  beq.b    loc_1AE10
  1AE04  andi.w   #$1, $e(a2)
  1AE0A  ori.w    #$4a, $e(a2)
loc_1AE10:
  1AE10  subq.w   #$1, $d0(a2)
  1AE14  bmi.w    loc_1AF5C
  1AE18  rts
  1AE1A  move.w   $d4(a2), d0
  1AE1E  jsr      direcao_circundando.l
  1AE24  move.w   d0, $d2(a2)
  1AE28  bra.w    loc_1AEAE
  1AE2C  move.w   $d4(a2), d0
  1AE30  jsr      direcao_mantendo_distancia.l
  1AE36  bcs.w    loc_1ADE2
  1AE3A  tst.w    d0
  1AE3C  bmi.w    loc_1ADE2
  1AE40  move.w   d0, $d2(a2)
  1AE44  bra.w    loc_1AE82
  1AE48  jsr      direcao_para_o_alvo.l
  1AE4E  bcs.w    loc_1ADE2
  1AE52  bchg.b   #$2, d0
  1AE56  move.w   d0, $d2(a2)
  1AE5A  bra.w    loc_1AEAE
  1AE5E  jsr      direcao_para_o_alvo.l
  1AE64  bcs.w    loc_1ADE2
  1AE68  add.w    $d4(a2), d0
  1AE6C  move.w   d0, $d2(a2)
  1AE70  bra.w    loc_1AEAE
  1AE74  jsr      direcao_para_o_alvo.l
  1AE7A  bcs.w    loc_1ADE2
  1AE7E  move.w   d0, $d2(a2)
loc_1AE82:
  1AE82  tst.w    $50(a2)
  1AE86  bne.b    loc_1AEAE
  1AE88  btst.b   #$7, $49(a0)
  1AE8E  beq.w    loc_1AEAE
  1AE92  move.w   d2, d0
  1AE94  add.w    d3, d0
  1AE96  cmpi.w   #$1a, d0
  1AE9A  bcs.w    loc_1AF5C
  1AE9E  cmpi.w   #$7, d3
  1AEA2  bhi.w    loc_1AEAE
  1AEA6  cmpi.w   #$c8, d2
  1AEAA  bcs.w    loc_1AF5C
loc_1AEAE:
  1AEAE  move.w   #$4, d3
  1AEB2  jsr      anda_na_direcao.l
  1AEB8  bra.w    loc_1ADFE
  1AEBC  subq.w   #$1, $d0(a2)
  1AEC0  bpl.b    loc_1AEF8
  1AEC2  addq.w   #$1, $ce(a2)
  1AEC6  move.b   $fc(a2), d0
  1AECA  jsr      aleatorio_mais_menos.l
  1AED0  add.b    $fc(a2), d0
  1AED4  move.w   d0, $d0(a2)
  1AED8  move.w   #$16, $0(a2)
  1AEDE  andi.w   #$1, $e(a2)
  1AEE4  ori.w    #$3a, $e(a2)
  1AEEA  move.l   #$74d, d0
  1AEF0  moveq    #$0, d1
  1AEF2  jsr      som_toca.l
loc_1AEF8:
  1AEF8  rts
  1AEFA  cmpi.w   #$7, d3
  1AEFE  bhi.w    loc_1AF5C
  1AF02  cmpi.w   #$38, d2
  1AF06  bcc.w    loc_1AF5C
  1AF0A  subq.w   #$1, $d0(a2)
  1AF0E  bpl.b    loc_1AEF8
  1AF10  clr.w    $ce(a2)
  1AF14  clr.w    $d0(a2)
  1AF18  move.w   #$18, $0(a2)
  1AF1E  andi.w   #$1, $e(a2)
  1AF24  ori.w    #$3c, $e(a2)
  1AF2A  move.l   #$74d, d0
  1AF30  moveq    #$0, d1
  1AF32  jsr      som_toca.l
  1AF38  rts
  1AF3A  subq.w   #$1, $d0(a2)
  1AF3E  bpl.b    loc_1AEF8
  1AF40  clr.w    $ce(a2)
  1AF44  clr.w    $d0(a2)
  1AF48  move.w   #$32, $0(a2)
  1AF4E  andi.w   #$1, $e(a2)
  1AF54  ori.w    #$36, $e(a2)
  1AF5A  rts
loc_1AF5C:
  1AF5C  tst.w    $50(a2)
  1AF60  bne.b    loc_1AFC0
  1AF62  jsr      quebravel_a_frente.l
  1AF68  bcc.b    loc_1AFAC
  1AF6A  cmpi.w   #$44, $c(a3)
  1AF70  beq.b    loc_1AF84
  1AF72  cmpi.w   #$42, $c(a3)
  1AF78  bne.b    loc_1AFAC
  1AF7A  move.w   #$36, $c(a2)
  1AF80  bra.w    loc_1AF8A
loc_1AF84:
  1AF84  move.w   #$34, $c(a2)
loc_1AF8A:
  1AF8A  jsr      chuta_quebravel.l
  1AF90  clr.w    $ce(a2)
  1AF94  clr.w    $d0(a2)
  1AF98  move.w   #$4a, $0(a2)
  1AF9E  andi.w   #$1, $e(a2)
  1AFA4  ori.w    #$18, $e(a2)
  1AFAA  rts
loc_1AFAC:
  1AFAC  andi.w   #$1, $e(a2)
  1AFB2  ori.w    #$0, $e(a2)
  1AFB8  jsr      alvo_vulneravel_mais_proximo.l
  1AFBE  bcc.b    loc_1AFDA
loc_1AFC0:
  1AFC0  jsr      tatica_1_sem_rumo.l
  1AFC6  tst.w    $50(a2)
  1AFCA  beq.b    loc_1AFD8
  1AFCC  andi.w   #$1, $e(a2)
  1AFD2  ori.w    #$4a, $e(a2)
loc_1AFD8:
  1AFD8  rts
loc_1AFDA:
  1AFDA  cmpi.w   #$1a, d0
  1AFDE  bcs.w    loc_1B0A0
  1AFE2  cmpi.w   #$b8, d0
  1AFE6  bhi.w    loc_1B208
  1AFEA  cmpi.w   #$7, d3
  1AFEE  bhi.b    loc_1B01C
loc_1AFF0:
  1AFF0  btst.b   #$7, $49(a0)
  1AFF6  beq.b    loc_1B01C
  1AFF8  cmpi.w   #$2e, d2
  1AFFC  bcs.w    loc_1B05C
  1B000  cmpi.w   #$3c, d2
  1B004  bcs.w    loc_1B07E
  1B008  cmpi.w   #$96, d2
  1B00C  bcs.w    loc_1B1C6
  1B010  cmpi.w   #$c8, d2
  1B014  bcs.w    loc_1B186
  1B018  bra.w    loc_1B028
loc_1B01C:
  1B01C  jsr      sorteia_tatica.l
  1B022  bcs.w    loc_1B208
  1B026  rts
loc_1B028:
  1B028  move.w   #$8, $ce(a2)
  1B02E  move.w   #$10, $d6(a2)
  1B034  cmpi.w   #$1, d3
  1B038  bhi.b    loc_1B03E
  1B03A  move.b   $fc11.w, d1
loc_1B03E:
  1B03E  andi.w   #$2, d1
  1B042  add.w    d1, d1
  1B044  move.w   d1, $d2(a2)
  1B048  move.w   #$14, d0
  1B04C  jsr      aleatorio_ate.l
  1B052  addi.w   #$f, d0
  1B056  move.w   d0, $d0(a2)
  1B05A  rts
loc_1B05C:
  1B05C  tst.w    $5e(a0)
  1B060  bne.w    loc_1B22C
  1B064  move.w   #$9, $ce(a2)
  1B06A  move.b   $fc(a2), d0
  1B06E  jsr      aleatorio_mais_menos.l
  1B074  add.b    $fc(a2), d0
  1B078  move.w   d0, $d0(a2)
  1B07C  rts
loc_1B07E:
  1B07E  tst.w    $5e(a0)
  1B082  bne.w    loc_1B22C
  1B086  move.w   #$b, $ce(a2)
  1B08C  move.b   $fc(a2), d0
  1B090  jsr      aleatorio_mais_menos.l
  1B096  add.b    $fc(a2), d0
  1B09A  move.w   d0, $d0(a2)
  1B09E  rts
loc_1B0A0:
  1B0A0  btst.b   #$7, $49(a0)
  1B0A6  beq.w    loc_1AFF0
  1B0AA  btst.b   #$4, $49(a0)
  1B0B0  bne.w    loc_1AFF0
  1B0B4  btst.b   #$5, $49(a0)
  1B0BA  bne.w    loc_1AFF0
  1B0BE  tst.w    $5e(a0)
  1B0C2  bne.w    loc_1AFF0
  1B0C6  jsr      aleatorio.l
  1B0CC  cmp.b    $fd(a2), d0
  1B0D0  bcs.b    loc_1B0D8
  1B0D2  jmp      tatica_4_circunda.l
loc_1B0D8:
  1B0D8  bclr.b   #$0, $49(a0)
  1B0DE  btst.b   #$0, $f(a2)
  1B0E4  bne.b    loc_1B0EC
  1B0E6  bset.b   #$0, $49(a0)
loc_1B0EC:
  1B0EC  bset.b   #$5, $49(a2)
  1B0F2  bset.b   #$4, $49(a0)
  1B0F8  bclr.b   #$7, $49(a2)
  1B0FE  bclr.b   #$7, $49(a0)
  1B104  move.l   a0, $86(a2)
  1B108  clr.l    $8a(a2)
  1B10C  move.l   a2, $8a(a0)
  1B110  clr.l    $86(a0)
  1B114  exg.l    a0, a2
  1B116  andi.w   #$1, $e(a2)
  1B11C  ori.w    #$c, $e(a2)
  1B122  move.w   #$c, $0(a2)
  1B128  exg.l    a0, a2
  1B12A  move.w   $fc22.w, d0
  1B12E  add.w    $20(a2), d0
  1B132  cmpi.w   #$38, d0
  1B136  ble.w    loc_1B152
  1B13A  cmpi.w   #$108, d0
  1B13E  blt.w    loc_1B15E
  1B142  bset.b   #$0, $f(a2)
  1B148  addi.w   #$18, $20(a0)
  1B14E  bra.w    loc_1B15E
loc_1B152:
  1B152  bclr.b   #$0, $f(a2)
  1B158  subi.w   #$18, $20(a0)
loc_1B15E:
  1B15E  move.w   $e(a2), d0
  1B162  andi.w   #$1, d0
  1B166  eori.b   #$1, d0
  1B16A  andi.w   #$fffe, $e(a0)
  1B170  or.w     d0, $e(a0)
  1B174  move.w   #$e, $d0(a2)
  1B17A  clr.w    $ce(a2)
  1B17E  jsr      confere_agarrao.l
  1B184  rts
loc_1B186:
  1B186  jsr      fora_da_tela.l
  1B18C  bcs.b    loc_1B1A2
  1B18E  cmpi.b   #$4, $df(a2)
  1B194  bcs.b    loc_1B1A2
  1B196  jsr      aleatorio.l
  1B19C  cmp.b    $fe(a2), d0
  1B1A0  bcs.b    loc_1B1A8
loc_1B1A2:
  1B1A2  jmp      tatica_4_circunda.l
loc_1B1A8:
  1B1A8  jsr      aloca_objeto.l
  1B1AE  bcs.w    loc_1B028
  1B1B2  move.w   #$20, $0(a2)
  1B1B8  andi.w   #$1, $e(a2)
  1B1BE  ori.w    #$34, $e(a2)
  1B1C4  rts
loc_1B1C6:
  1B1C6  tst.w    $5e(a0)
  1B1CA  bne.w    loc_1B22C
  1B1CE  jsr      fora_da_tela.l
  1B1D4  bcs.b    loc_1B1A2
  1B1D6  cmpi.b   #$3, $df(a2)
  1B1DC  bcs.b    loc_1B1A2
  1B1DE  jsr      aleatorio.l
  1B1E4  cmp.b    $fe(a2), d0
  1B1E8  bcc.b    loc_1B1A2
  1B1EA  jsr      aloca_objeto.l
  1B1F0  bcs.w    loc_1B028
  1B1F4  move.w   #$34, $0(a2)
  1B1FA  andi.w   #$1, $e(a2)
  1B200  ori.w    #$38, $e(a2)
  1B206  rts
loc_1B208:
  1B208  move.w   d1, d4
  1B20A  andi.w   #$fffe, $e(a2)
  1B210  andi.w   #$1, d4
  1B214  or.w     d4, $e(a2)
  1B218  move.w   #$2a, $0(a2)
  1B21E  andi.w   #$1, $e(a2)
  1B224  ori.w    #$6, $e(a2)
  1B22A  rts
loc_1B22C:
  1B22C  jsr      aloca_inimigo.l
  1B232  bcs.w    loc_1B028
  1B236  move.w   #$28, $50(a2)
  1B23C  bsr.w    rotina_1B27A
  1B240  move.l   a2, $aa(a0)
  1B244  movea.l  a0, a4
  1B246  jsr      aloca_inimigo.l
  1B24C  bcs.w    loc_1B028
  1B250  bsr.w    rotina_1B27A
  1B254  move.l   a4, $aa(a0)
  1B258  jsr      tatica_1_sem_rumo.l
  1B25E  andi.w   #$1, $e(a2)
  1B264  ori.w    #$4a, $e(a2)
  1B26A  move.l   #$231, d0
  1B270  moveq    #$0, d1
  1B272  jsr      som_toca.l
  1B278  rts
rotina_1B27A:
  1B27A  move.l   a0, d0
  1B27C  move.l   a2, d2
  1B27E  move.w   #$7f, d1
loc_1B282:
  1B282  move.w   (a2)+, (a0)+
  1B284  dbra     d1, loc_1B282
  1B288  movea.l  d0, a2
  1B28A  movea.l  d2, a0
  1B28C  move.w   #$36, $0(a2)
  1B292  andi.w   #$1, $e(a2)
  1B298  ori.w    #$4a, $e(a2)
  1B29E  exg.l    a0, a2
  1B2A0  bset.b   #$0, $de(a0)
  1B2A6  subq.w   #$2, $50(a0)
  1B2AA  move.w   $20(a2), d0
  1B2AE  move.w   d0, $4c(a0)
  1B2B2  move.w   d0, $ae(a0)
  1B2B6  move.w   $24(a2), d0
  1B2BA  move.w   d0, $a4(a0)
  1B2BE  move.w   d0, $9c(a0)
  1B2C2  rts
loc_1B2C4:
  1B2C4  jsr      recebe_golpe.l
  1B2CA  jsr      confere_agarrao.l
  1B2D0  jsr      alvo_vulneravel_mais_proximo.l
  1B2D6  bcs.w    loc_1B314
  1B2DA  jsr      vira_para_o_alvo.l
loc_1B2E0:
  1B2E0  move.w   $ce(a2), d4
  1B2E4  add.w    d4, d4
  1B2E6  lea.l    $1b2ee(pc, d4.w), a1
  1B2EA  adda.w   (a1), a1
  1B2EC  jmp      (a1)
  1B2EE  dc       005a 00f8 00e8 009e 008a 00b6 00ca 000a 010a 0116 0114 0134
  1B306  jsr      tatica_5_foge.l
  1B30C  jsr      alvo_mais_proximo.l
  1B312  bra.b    loc_1B2E0
loc_1B314:
  1B314  jsr      alvo_mais_proximo.l
  1B31A  bcs.w    loc_1B348
  1B31E  jsr      vira_para_o_alvo.l
  1B324  move.w   #$2, $d0(a2)
  1B32A  move.w   #$80, d0
  1B32E  jsr      direcao_mantendo_distancia.l
  1B334  bcs.b    loc_1B348
  1B336  tst.w    d0
  1B338  bmi.b    loc_1B348
  1B33A  move.w   d0, $d2(a2)
  1B33E  move.w   #$c, $d6(a2)
  1B344  bra.w    loc_1B408
loc_1B348:
  1B348  andi.w   #$1, $e(a2)
  1B34E  ori.w    #$0, $e(a2)
  1B354  move.l   #$0, $44(a2)
  1B35C  move.l   #$0, $40(a2)
loc_1B364:
  1B364  tst.w    $50(a2)
  1B368  beq.b    loc_1B376
  1B36A  andi.w   #$1, $e(a2)
  1B370  ori.w    #$4a, $e(a2)
loc_1B376:
  1B376  subq.w   #$1, $d0(a2)
  1B37A  bmi.w    loc_1B45A
  1B37E  rts
  1B380  move.w   $d4(a2), d0
  1B384  jsr      direcao_circundando.l
  1B38A  move.w   d0, $d2(a2)
  1B38E  bra.w    loc_1B3E8
  1B392  move.w   $d4(a2), d0
  1B396  jsr      direcao_mantendo_distancia.l
  1B39C  bcs.w    loc_1B348
  1B3A0  tst.w    d0
  1B3A2  bmi.w    loc_1B348
  1B3A6  move.w   d0, $d2(a2)
  1B3AA  bra.w    loc_1B3E8
  1B3AE  jsr      direcao_para_o_alvo.l
  1B3B4  bcs.w    loc_1B348
  1B3B8  bchg.b   #$2, d0
  1B3BC  move.w   d0, $d2(a2)
  1B3C0  bra.w    loc_1B408
  1B3C4  jsr      direcao_para_o_alvo.l
  1B3CA  bcs.w    loc_1B348
  1B3CE  add.w    $d4(a2), d0
  1B3D2  move.w   d0, $d2(a2)
  1B3D6  bra.w    loc_1B408
  1B3DA  jsr      direcao_para_o_alvo.l
  1B3E0  bcs.w    loc_1B348
  1B3E4  move.w   d0, $d2(a2)
loc_1B3E8:
  1B3E8  tst.w    $50(a2)
  1B3EC  bne.b    loc_1B408
  1B3EE  btst.b   #$7, $49(a0)
  1B3F4  beq.w    loc_1B408
  1B3F8  cmpi.w   #$7, d3
  1B3FC  bhi.w    loc_1B408
  1B400  cmpi.w   #$c8, d2
  1B404  bcs.w    loc_1B45A
loc_1B408:
  1B408  move.w   #$4, d3
  1B40C  jsr      anda_na_direcao.l
  1B412  bra.w    loc_1B364
  1B416  subq.w   #$1, $d0(a2)
  1B41A  bpl.b    loc_1B436
  1B41C  clr.w    $ce(a2)
  1B420  clr.w    $d0(a2)
  1B424  move.w   #$38, $0(a2)
  1B42A  andi.w   #$1, $e(a2)
  1B430  ori.w    #$42, $e(a2)
loc_1B436:
  1B436  rts
  1B438  subq.w   #$1, $d0(a2)
  1B43C  bpl.b    loc_1B436
  1B43E  clr.w    $ce(a2)
  1B442  clr.w    $d0(a2)
  1B446  move.w   #$32, $0(a2)
  1B44C  andi.w   #$1, $e(a2)
  1B452  ori.w    #$36, $e(a2)
  1B458  rts
loc_1B45A:
  1B45A  tst.w    $50(a2)
  1B45E  bne.b    loc_1B474
  1B460  andi.w   #$1, $e(a2)
  1B466  ori.w    #$0, $e(a2)
  1B46C  jsr      alvo_vulneravel_mais_proximo.l
  1B472  bcc.b    loc_1B48E
loc_1B474:
  1B474  jsr      tatica_1_sem_rumo.l
  1B47A  tst.w    $50(a2)
  1B47E  beq.b    loc_1B48C
  1B480  andi.w   #$1, $e(a2)
  1B486  ori.w    #$4a, $e(a2)
loc_1B48C:
  1B48C  rts
loc_1B48E:
  1B48E  cmpi.w   #$c0, d0
  1B492  bls.b    loc_1B49A
  1B494  jmp      tatica_6_aproxima.l
loc_1B49A:
  1B49A  cmpi.w   #$7, d3
  1B49E  bhi.b    loc_1B4CC
  1B4A0  btst.b   #$7, $49(a0)
  1B4A6  beq.b    loc_1B4CC
  1B4A8  cmpi.w   #$3c, d2
  1B4AC  bcs.w    loc_1B510
  1B4B0  cmpi.w   #$46, d2
  1B4B4  bcs.w    loc_1B532
  1B4B8  cmpi.w   #$96, d2
  1B4BC  bcs.w    loc_1B554
  1B4C0  cmpi.w   #$c8, d2
  1B4C4  bcs.w    loc_1B596
  1B4C8  bra.w    loc_1B4DC
loc_1B4CC:
  1B4CC  jsr      sorteia_tatica.l
  1B4D2  bcs.b    loc_1B4D6
  1B4D4  rts
loc_1B4D6:
  1B4D6  jmp      tatica_3_distancia.l
loc_1B4DC:
  1B4DC  move.w   #$8, $ce(a2)
  1B4E2  move.w   #$10, $d6(a2)
  1B4E8  cmpi.w   #$1, d3
  1B4EC  bhi.b    loc_1B4F2
  1B4EE  move.b   $fc11.w, d1
loc_1B4F2:
  1B4F2  andi.w   #$2, d1
  1B4F6  add.w    d1, d1
  1B4F8  move.w   d1, $d2(a2)
  1B4FC  move.w   #$14, d0
  1B500  jsr      aleatorio_ate.l
  1B506  addi.w   #$f, d0
  1B50A  move.w   d0, $d0(a2)
  1B50E  rts
loc_1B510:
  1B510  tst.w    $5e(a0)
  1B514  bne.w    loc_1B608
  1B518  move.w   #$9, $ce(a2)
  1B51E  move.b   $fc(a2), d0
  1B522  jsr      aleatorio_mais_menos.l
  1B528  add.b    $fc(a2), d0
  1B52C  move.w   d0, $d0(a2)
  1B530  rts
loc_1B532:
  1B532  tst.w    $5e(a0)
  1B536  bne.w    loc_1B608
  1B53A  move.w   #$b, $ce(a2)
  1B540  move.b   $fc(a2), d0
  1B544  jsr      aleatorio_mais_menos.l
  1B54A  add.b    $fc(a2), d0
  1B54E  move.w   d0, $d0(a2)
  1B552  rts
loc_1B554:
  1B554  jsr      aleatorio.l
  1B55A  cmp.b    $ff(a2), d0
  1B55E  bcs.b    loc_1B566
  1B560  jmp      tatica_4_circunda.l
loc_1B566:
  1B566  move.l   #$fffc0000, $2e(a2)
  1B56E  clr.l    $2a(a2)
  1B572  move.l   #$5000, $aa(a2)
  1B57A  move.w   #$14, d0
  1B57E  jsr      aleatorio_ate.l
  1B584  addi.w   #$14, d0
  1B588  move.w   d0, $d0(a2)
  1B58C  move.w   #$6, $d4(a2)
  1B592  bra.w    loc_1B5E0
loc_1B596:
  1B596  tst.w    $5e(a0)
  1B59A  bne.w    loc_1B608
  1B59E  jsr      aleatorio.l
  1B5A4  cmp.b    $ff(a2), d0
  1B5A8  bcs.b    loc_1B5B0
  1B5AA  jmp      tatica_4_circunda.l
loc_1B5B0:
  1B5B0  move.l   #$fffb0000, $2e(a2)
  1B5B8  move.l   #$18000, $2a(a2)
  1B5C0  move.l   #$4000, $aa(a2)
  1B5C8  move.w   #$1e, d0
  1B5CC  jsr      aleatorio_ate.l
  1B5D2  addi.w   #$1e, d0
  1B5D6  move.w   d0, $d0(a2)
  1B5DA  move.w   #$14, $d4(a2)
loc_1B5E0:
  1B5E0  clr.w    $ce(a2)
  1B5E4  btst.b   #$0, $f(a2)
  1B5EA  bne.b    loc_1B5F4
  1B5EC  neg.l    $2a(a2)
  1B5F0  neg.l    $aa(a2)
loc_1B5F4:
  1B5F4  andi.w   #$1, $e(a2)
  1B5FA  ori.w    #$1c, $e(a2)
  1B600  move.w   #$3a, $0(a2)
  1B606  rts
loc_1B608:
  1B608  jsr      aloca_inimigo.l
  1B60E  bcs.w    loc_1B4DC
  1B612  move.w   #$28, $50(a2)
  1B618  bsr.w    rotina_1B648
  1B61C  move.l   a2, $aa(a0)
  1B620  movea.l  a0, a4
  1B622  jsr      aloca_inimigo.l
  1B628  bcs.w    loc_1B4DC
  1B62C  bsr.w    rotina_1B648
  1B630  move.l   a4, $aa(a0)
  1B634  jsr      tatica_1_sem_rumo.l
  1B63A  andi.w   #$1, $e(a2)
  1B640  ori.w    #$4a, $e(a2)
  1B646  rts
rotina_1B648:
  1B648  move.l   a0, d0
  1B64A  move.l   a2, d2
  1B64C  move.w   #$7f, d1
loc_1B650:
  1B650  move.w   (a2)+, (a0)+
  1B652  dbra     d1, loc_1B650
  1B656  movea.l  d0, a2
  1B658  movea.l  d2, a0
  1B65A  move.w   #$36, $0(a2)
  1B660  andi.w   #$1, $e(a2)
  1B666  ori.w    #$4a, $e(a2)
  1B66C  exg.l    a0, a2
  1B66E  bset.b   #$0, $de(a0)
  1B674  bclr.b   #$0, $32(a0)
  1B67A  subq.w   #$2, $50(a0)
  1B67E  move.w   $20(a2), d0
  1B682  move.w   d0, $4c(a0)
  1B686  move.w   d0, $ae(a0)
  1B68A  move.w   $24(a2), d0
  1B68E  move.w   d0, $a4(a0)
  1B692  move.w   d0, $9c(a0)
  1B696  rts
loc_1B698:
  1B698  jsr      recebe_golpe.l
  1B69E  jsr      confere_agarrao.l
  1B6A4  jsr      alvo_vulneravel_mais_proximo.l
  1B6AA  bcs.w    loc_1B6E8
  1B6AE  jsr      vira_para_o_alvo.l
loc_1B6B4:
  1B6B4  move.w   $ce(a2), d4
  1B6B8  add.w    d4, d4
  1B6BA  lea.l    $1b6c2(pc, d4.w), a1
  1B6BE  adda.w   (a1), a1
  1B6C0  jmp      (a1)
  1B6C2  dc       005a 00f8 00e8 009e 008a 00b6 00ca 000a 010a 0116 0114 0142
  1B6DA  jsr      tatica_5_foge.l
  1B6E0  jsr      alvo_mais_proximo.l
  1B6E6  bra.b    loc_1B6B4
loc_1B6E8:
  1B6E8  jsr      alvo_mais_proximo.l
  1B6EE  bcs.w    loc_1B71C
  1B6F2  jsr      vira_para_o_alvo.l
  1B6F8  move.w   #$2, $d0(a2)
  1B6FE  move.w   #$80, d0
  1B702  jsr      direcao_mantendo_distancia.l
  1B708  bcs.b    loc_1B71C
  1B70A  tst.w    d0
  1B70C  bmi.b    loc_1B71C
  1B70E  move.w   d0, $d2(a2)
  1B712  move.w   #$c, $d6(a2)
  1B718  bra.w    loc_1B7DC
loc_1B71C:
  1B71C  andi.w   #$1, $e(a2)
  1B722  ori.w    #$0, $e(a2)
  1B728  move.l   #$0, $44(a2)
  1B730  move.l   #$0, $40(a2)
loc_1B738:
  1B738  tst.w    $50(a2)
  1B73C  beq.b    loc_1B74A
  1B73E  andi.w   #$1, $e(a2)
  1B744  ori.w    #$4a, $e(a2)
loc_1B74A:
  1B74A  subq.w   #$1, $d0(a2)
  1B74E  bmi.w    loc_1B83C
  1B752  rts
  1B754  move.w   $d4(a2), d0
  1B758  jsr      direcao_circundando.l
  1B75E  move.w   d0, $d2(a2)
  1B762  bra.w    loc_1B7BC
  1B766  move.w   $d4(a2), d0
  1B76A  jsr      direcao_mantendo_distancia.l
  1B770  bcs.w    loc_1B71C
  1B774  tst.w    d0
  1B776  bmi.w    loc_1B71C
  1B77A  move.w   d0, $d2(a2)
  1B77E  bra.w    loc_1B7BC
  1B782  jsr      direcao_para_o_alvo.l
  1B788  bcs.w    loc_1B71C
  1B78C  bchg.b   #$2, d0
  1B790  move.w   d0, $d2(a2)
  1B794  bra.w    loc_1B7DC
  1B798  jsr      direcao_para_o_alvo.l
  1B79E  bcs.w    loc_1B71C
  1B7A2  add.w    $d4(a2), d0
  1B7A6  move.w   d0, $d2(a2)
  1B7AA  bra.w    loc_1B7DC
  1B7AE  jsr      direcao_para_o_alvo.l
  1B7B4  bcs.w    loc_1B71C
  1B7B8  move.w   d0, $d2(a2)
loc_1B7BC:
  1B7BC  tst.w    $50(a2)
  1B7C0  bne.b    loc_1B7DC
  1B7C2  btst.b   #$7, $49(a0)
  1B7C8  beq.w    loc_1B7DC
  1B7CC  cmpi.w   #$7, d3
  1B7D0  bhi.w    loc_1B7DC
  1B7D4  cmpi.w   #$64, d2
  1B7D8  bcs.w    loc_1B83C
loc_1B7DC:
  1B7DC  move.w   #$4, d3
  1B7E0  jsr      anda_na_direcao.l
  1B7E6  bra.w    loc_1B738
  1B7EA  subq.w   #$1, $d0(a2)
  1B7EE  bpl.b    loc_1B818
  1B7F0  clr.w    $ce(a2)
  1B7F4  clr.w    $d0(a2)
  1B7F8  move.w   #$40, $0(a2)
  1B7FE  andi.w   #$1, $e(a2)
  1B804  ori.w    #$44, $e(a2)
  1B80A  move.l   #$21c, d0
  1B810  moveq    #$0, d1
  1B812  jsr      som_toca.l
loc_1B818:
  1B818  rts
  1B81A  subq.w   #$1, $d0(a2)
  1B81E  bpl.b    loc_1B818
  1B820  clr.w    $ce(a2)
  1B824  clr.w    $d0(a2)
  1B828  move.w   #$44, $0(a2)
  1B82E  andi.w   #$1, $e(a2)
  1B834  ori.w    #$48, $e(a2)
  1B83A  rts
loc_1B83C:
  1B83C  tst.w    $50(a2)
  1B840  bne.b    loc_1B856
  1B842  andi.w   #$1, $e(a2)
  1B848  ori.w    #$0, $e(a2)
  1B84E  jsr      alvo_vulneravel_mais_proximo.l
  1B854  bcc.b    loc_1B870
loc_1B856:
  1B856  jsr      tatica_1_sem_rumo.l
  1B85C  tst.w    $50(a2)
  1B860  beq.b    loc_1B86E
  1B862  andi.w   #$1, $e(a2)
  1B868  ori.w    #$4a, $e(a2)
loc_1B86E:
  1B86E  rts
loc_1B870:
  1B870  cmpi.w   #$c0, d0
  1B874  bls.b    loc_1B87C
  1B876  jmp      tatica_6_aproxima.l
loc_1B87C:
  1B87C  cmpi.w   #$7, d3
  1B880  bhi.b    loc_1B8A6
  1B882  btst.b   #$7, $49(a0)
  1B888  beq.b    loc_1B8A6
  1B88A  cmpi.w   #$2e, d2
  1B88E  bcs.w    loc_1B90C
  1B892  cmpi.w   #$44, d2
  1B896  bcs.w    loc_1B92E
  1B89A  cmpi.w   #$64, d2
  1B89E  bcs.w    loc_1B8EA
  1B8A2  bra.w    loc_1B8B6
loc_1B8A6:
  1B8A6  jsr      sorteia_tatica.l
  1B8AC  bcs.b    loc_1B8B0
  1B8AE  rts
loc_1B8B0:
  1B8B0  jmp      tatica_3_distancia.l
loc_1B8B6:
  1B8B6  move.w   #$8, $ce(a2)
  1B8BC  move.w   #$10, $d6(a2)
  1B8C2  cmpi.w   #$1, d3
  1B8C6  bhi.b    loc_1B8CC
  1B8C8  move.b   $fc11.w, d1
loc_1B8CC:
  1B8CC  andi.w   #$2, d1
  1B8D0  add.w    d1, d1
  1B8D2  move.w   d1, $d2(a2)
  1B8D6  move.w   #$14, d0
  1B8DA  jsr      aleatorio_ate.l
  1B8E0  addi.w   #$f, d0
  1B8E4  move.w   d0, $d0(a2)
  1B8E8  rts
loc_1B8EA:
  1B8EA  tst.w    $5e(a0)
  1B8EE  bne.w    loc_1B974
  1B8F2  move.w   #$9, $ce(a2)
  1B8F8  move.b   $fc(a2), d0
  1B8FC  jsr      aleatorio_mais_menos.l
  1B902  add.b    $fc(a2), d0
  1B906  move.w   d0, $d0(a2)
  1B90A  rts
loc_1B90C:
  1B90C  tst.w    $5e(a0)
  1B910  bne.w    loc_1B974
  1B914  move.w   #$b, $ce(a2)
  1B91A  move.b   $fc(a2), d0
  1B91E  jsr      aleatorio_mais_menos.l
  1B924  add.b    $fc(a2), d0
  1B928  move.w   d0, $d0(a2)
  1B92C  rts
loc_1B92E:
  1B92E  jsr      aleatorio.l
  1B934  cmp.b    $ff(a2), d0
  1B938  bcs.b    loc_1B940
  1B93A  jmp      tatica_4_circunda.l
loc_1B940:
  1B940  move.l   #$fffa0000, $2e(a2)
  1B948  clr.l    $2a(a2)
  1B94C  clr.l    $aa(a2)
  1B950  move.w   #$28, $d0(a2)
  1B956  move.w   #$4, $d4(a2)
  1B95C  clr.w    $ce(a2)
  1B960  andi.w   #$1, $e(a2)
  1B966  ori.w    #$1c, $e(a2)
  1B96C  move.w   #$3a, $0(a2)
  1B972  rts
loc_1B974:
  1B974  cmpi.w   #$30, $e(a0)
  1B97A  bcc.b    loc_1B998
  1B97C  clr.w    $ce(a2)
  1B980  clr.w    $d0(a2)
  1B984  move.w   #$42, $0(a2)
  1B98A  andi.w   #$1, $e(a2)
  1B990  ori.w    #$46, $e(a2)
  1B996  rts
loc_1B998:
  1B998  jsr      aloca_inimigo.l
  1B99E  bcs.w    loc_1B8B6
  1B9A2  move.w   #$28, $50(a2)
  1B9A8  bsr.w    rotina_1B9D8
  1B9AC  move.l   a2, $aa(a0)
  1B9B0  movea.l  a0, a4
  1B9B2  jsr      aloca_inimigo.l
  1B9B8  bcs.w    loc_1B8B6
  1B9BC  bsr.w    rotina_1B9D8
  1B9C0  move.l   a4, $aa(a0)
  1B9C4  jsr      tatica_1_sem_rumo.l
  1B9CA  andi.w   #$1, $e(a2)
  1B9D0  ori.w    #$4a, $e(a2)
  1B9D6  rts
rotina_1B9D8:
  1B9D8  move.l   a0, d0
  1B9DA  move.l   a2, d2
  1B9DC  move.w   #$7f, d1
loc_1B9E0:
  1B9E0  move.w   (a2)+, (a0)+
  1B9E2  dbra     d1, loc_1B9E0
  1B9E6  movea.l  d0, a2
  1B9E8  movea.l  d2, a0
  1B9EA  move.w   #$36, $0(a2)
  1B9F0  andi.w   #$1, $e(a2)
  1B9F6  ori.w    #$4a, $e(a2)
  1B9FC  exg.l    a0, a2
  1B9FE  bset.b   #$0, $de(a0)
  1BA04  bclr.b   #$0, $32(a0)
  1BA0A  subq.w   #$2, $50(a0)
  1BA0E  move.w   $20(a2), d0
  1BA12  move.w   d0, $4c(a0)
  1BA16  move.w   d0, $ae(a0)
  1BA1A  move.w   $24(a2), d0
  1BA1E  move.w   d0, $a4(a0)
  1BA22  move.w   d0, $9c(a0)
  1BA26  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_1AA0E:
  1AA0E  clr.w    d0
  1AA10  move.b   $df(a2), d0
  1AA14  cmpi.b   #$a, d0
  1AA18  bls.b    loc_1AA1E
  1AA1A  move.b   #$a, d0
loc_1AA1E:
  1AA1E  lsl.w    #$5, d0
  1AA20  lea.l    $1aa84(pc, d0.w), a0
  1AA24  lea.l    $e0(a2), a1
  1AA28  moveq    #$1f, d0
loc_1AA2A:
  1AA2A  move.b   (a0)+, (a1)+
  1AA2C  dbra     d0, loc_1AA2A
  1AA30  cmpi.w   #$34, $c(a2)
  1AA36  beq.w    loc_1AC5E
  1AA3A  cmpi.w   #$36, $c(a2)
  1AA40  beq.w    loc_1AC96
loc_1AA44:
  1AA44  move.w   $ce(a2), d0
  1AA48  clr.w    $ce(a2)
  1AA4C  move.w   d0, d1
  1AA4E  andi.w   #$f, d0
  1AA52  beq.w    loc_1AA68
  1AA56  subq.b   #$1, d0
  1AA58  beq.w    loc_1ABE4
  1AA5C  subq.b   #$1, d0
  1AA5E  beq.w    loc_1AC02
  1AA62  subq.b   #$1, d0
  1AA64  beq.w    loc_1AC32
loc_1AA68:
  1AA68  bclr.b   #$0, $de(a2)
  1AA6E  move.w   #$2, $0(a2)
  1AA74  andi.w   #$1, $e(a2)
  1AA7A  ori.w    #$0, $e(a2)
  1AA80  bra.w    loc_1AD20
  1AA84  dc       1e0f 0a0f 0a63 3c28 141e 0e02 3c0e 0244 141e 3208 1e1e 0e04 1e1e 0c02 3c00 0000
  1AAA4  dc       1419 0a0f 0a63 3228 141e 1002 3c10 0444 141e 320a 1e28 1004 1e1e 0e02 2800 0000
  1AAC4  dc       0a23 0a0f 0a63 2828 141e 1e04 3c22 0844 141e 321d 2832 1c04 1e1e 2804 1030 0520
  1AAE4  dc       0a1e 0f14 0a63 2828 141e 2004 3c24 0844 1e1e 321d 2832 1e04 1e1e 2904 0e50 1030
  1AB04  dc       0a1e 140f 0a63 2828 141e 2204 3c26 0846 281e 321d 2828 2004 1e1e 2a04 0c70 1840
  1AB24  dc       0a19 190a 0a63 1e28 141e 2406 3c1e 0846 321e 321d 2828 2204 1e1e 2b04 0a90 2060
  1AB44  dc       0519 1e0a 0a63 1e1e 1414 2606 322a 0846 3214 281d 1e1e 2404 1e1e 2c04 08b0 3080
  1AB64  dc       0514 2305 0a63 1e1e 1414 2806 322c 0850 3214 1e20 1e1e 2604 1e1e 2d06 04d0 4090
  1AB84  dc       050f 2305 0a63 141e 1414 2a08 322e 0850 2814 1e22 1e1e 2804 1e1e 2e08 02e0 60a0
  1ABA4  dc       050a 2805 0a63 141e 1414 2c08 3230 085a 2814 1424 141e 2a04 1e1e 2f0a 01ff 80b0
  1ABC4  dc       050a 2805 0a63 141e 1414 3608 323c 085a 2814 142c 141e 3c04 1e1e 380a 01ff b0d0
loc_1ABE4:
  1ABE4  bclr.b   #$0, $de(a2)
  1ABEA  move.w   #$46, $0(a2)
  1ABF0  andi.w   #$1, $e(a2)
  1ABF6  ori.w    #$1a, $e(a2)
  1ABFC  jmp      estado_espera_jogador.l
loc_1AC02:
  1AC02  andi.w   #$f0, d1
  1AC06  swap     d1
  1AC08  clr.w    d1
  1AC0A  lsr.l    #$1, d1
  1AC0C  neg.l    d1
  1AC0E  move.l   d1, $5e(a2)
  1AC12  add.l    d1, $6(a2)
  1AC16  bclr.b   #$7, $49(a2)
  1AC1C  move.w   #$48, $0(a2)
  1AC22  andi.w   #$1, $e(a2)
  1AC28  ori.w    #$4c, $e(a2)
  1AC2E  bra.w    loc_1C092
loc_1AC32:
  1AC32  move.l   #$ff000000, $5e(a2)
  1AC3A  addi.l   #$ff000000, $6(a2)
  1AC42  bset.b   #$7, $a(a2)
  1AC48  move.w   #$4c, $0(a2)
  1AC4E  andi.w   #$1, $e(a2)
  1AC54  ori.w    #$4c, $e(a2)
  1AC5A  bra.w    loc_1C0B8
loc_1AC5E:
  1AC5E  jsr      aloca_objeto.l
  1AC64  bcs.w    loc_1ACCE
  1AC68  move.l   a0, $34(a2)
  1AC6C  bset.b   #$0, $32(a2)
  1AC72  move.w   #$44, $38(a2)
  1AC78  move.l   a2, $34(a0)
  1AC7C  move.w   #$44, $c(a0)
  1AC82  move.w   #$220, $a(a0)
  1AC88  bsr.w    rotina_1ACD8
  1AC8C  move.w   #$10, $28(a0)
  1AC92  bra.w    loc_1AA44
loc_1AC96:
  1AC96  jsr      aloca_objeto.l
  1AC9C  bcs.w    loc_1ACCE
  1ACA0  move.l   a0, $34(a2)
  1ACA4  bset.b   #$0, $32(a2)
  1ACAA  move.w   #$42, $38(a2)
  1ACB0  move.l   a2, $34(a0)
  1ACB4  move.w   #$42, $c(a0)
  1ACBA  move.w   #$22e, $a(a0)
  1ACC0  bsr.w    rotina_1ACD8
  1ACC4  move.w   #$20, $28(a0)
  1ACCA  bra.w    loc_1AA44
loc_1ACCE:
  1ACCE  move.w   #$16, $c(a2)
  1ACD4  bra.w    loc_1AA44
rotina_1ACD8:
  1ACD8  move.b   #$80, $49(a0)
  1ACDE  move.b   #$1c, $1e(a0)
  1ACE4  moveq    #$0, d0
  1ACE6  moveq    #$0, d1
  1ACE8  jsr      posiciona_objeto_na_mao.l
  1ACEE  moveq    #$0, d0
  1ACF0  jsr      define_sombra.l
  1ACF6  move.w   #$2, $0(a0)
  1ACFC  move.w   #$8, d0
  1AD00  move.w   d0, $66(a0)
  1AD04  move.w   d0, $68(a0)
  1AD08  move.w   d0, $6a(a0)
  1AD0C  bset.b   #$7, $32(a0)
  1AD12  bset.b   #$0, $32(a0)
  1AD18  move.w   #$3, $72(a0)
  1AD1E  rts

; ---- estado 0C: agarra_de_frente ----
; Agarrou o jogador: segura por $D0 quadros com a animacao de segurar. Se o jogador se solta (marcas $49 dos dois), volta a decidir (00). Senao arremessa (0E), grito 0x210.
loc_1BA28:
  1BA28  andi.w   #$1, $e(a2)
  1BA2E  ori.w    #$30, $e(a2)
  1BA34  subq.w   #$1, $d0(a2)
  1BA38  bne.w    loc_1BA80
  1BA3C  movea.l  $86(a2), a0
  1BA40  bclr.b   #$5, $49(a2)
  1BA46  beq.w    loc_1BAA6
  1BA4A  bclr.b   #$4, $49(a0)
  1BA50  beq.w    loc_1BAA6
  1BA54  bset.b   #$0, $de(a2)
  1BA5A  bclr.b   #$7, $49(a2)
  1BA60  bset.b   #$7, $48(a0)
  1BA66  bclr.b   #$7, $49(a0)
  1BA6C  move.w   #$1e, $0(a2)
  1BA72  move.l   #$210, d0
  1BA78  moveq    #$0, d1
  1BA7A  jsr      som_toca.l
loc_1BA80:
  1BA80  rts

; ---- estado 0E: arremessa ----
; Joga o jogador (30), 30 quadros invencivel.
loc_1BA82:
  1BA82  bclr.b   #$7, $49(a2)
  1BA88  btst.b   #$0, $1e(a2)
  1BA8E  bne.w    loc_1BA94
  1BA92  rts
loc_1BA94:
  1BA94  move.w   #$1e, $50(a2)
  1BA9A  bclr.b   #$0, $de(a2)
  1BAA0  eori.w   #$1, $e(a2)
loc_1BAA6:
  1BAA6  bset.b   #$7, $49(a2)
  1BAAC  bclr.b   #$4, $49(a2)
  1BAB2  bclr.b   #$5, $49(a2)
  1BAB8  clr.w    $ce(a2)
  1BABC  clr.w    $d0(a2)
  1BAC0  andi.w   #$1, $e(a2)
  1BAC6  ori.w    #$0, $e(a2)
  1BACC  move.w   #$2, $0(a2)
  1BAD2  rts

; ---- estado 0F: arremessa_kunai ----
; De pe (34). No quadro 3 cria um projetil (estado 10) a 8 px por quadro, dano 0x10, som 0x424.
loc_1BAD4:
  1BAD4  jsr      recebe_golpe.l
  1BADA  jsr      confere_agarrao.l
  1BAE0  cmpi.w   #$1, $16(a2)
  1BAE6  bne.b    loc_1BAF0
  1BAE8  cmpi.w   #$3, $18(a2)
  1BAEE  beq.b    loc_1BB02
loc_1BAF0:
  1BAF0  btst.b   #$0, $1e(a2)
  1BAF6  bne.w    loc_1BBB4
  1BAFA  jsr      aplica_golpe.l
  1BB00  rts
loc_1BB02:
  1BB02  jsr      aloca_objeto.l
  1BB08  bcs.w    loc_1BAF0
  1BB0C  move.l   a2, $34(a0)
  1BB10  move.w   #$16, $c(a0)
  1BB16  move.w   $a(a2), $a(a0)
  1BB1C  andi.w   #$9fff, $a(a0)
  1BB22  move.b   #$1c, $1e(a0)
  1BB28  bset.b   #$1, $32(a0)
  1BB2E  move.l   #$ffca0000, d0
  1BB34  move.l   #$ffc50000, d1
  1BB3A  jsr      posiciona_objeto_na_mao.l
  1BB40  moveq    #$40, d0
  1BB42  jsr      define_sombra.l
  1BB48  move.w   #$22, $0(a0)
  1BB4E  move.w   #$8, d0
  1BB52  move.w   d0, $66(a0)
  1BB56  move.w   d0, $68(a0)
  1BB5A  move.w   d0, $6a(a0)
  1BB5E  move.w   #$10, $28(a0)
  1BB64  move.l   #$fff80000, $2a(a0)
  1BB6C  move.l   #$4000, $2e(a0)
  1BB74  andi.w   #$fffe, $e(a0)
  1BB7A  btst.b   #$0, $f(a2)
  1BB80  beq.b    loc_1BB8C
  1BB82  neg.l    $2a(a0)
  1BB86  ori.w    #$1, $e(a0)
loc_1BB8C:
  1BB8C  move.l   $5a(a0), d0
  1BB90  clr.l    $5a(a0)
  1BB94  add.l    d0, $20(a0)
  1BB98  add.l    d0, $2(a0)
  1BB9C  move.b   #$3c, $52(a0)
  1BBA2  move.l   #$424, d0
  1BBA8  moveq    #$0, d1
  1BBAA  jsr      som_toca.l
  1BBB0  bra.w    loc_1BAF0
loc_1BBB4:
  1BBB4  andi.w   #$1, $e(a2)
  1BBBA  ori.w    #$0, $e(a2)
  1BBC0  move.w   #$2, $0(a2)
  1BBC6  clr.w    $ce(a2)
  1BBCA  clr.w    $d0(a2)
  1BBCE  rts

; ---- estado 10: kunai_voando ----
; O projetil: anda com gravidade ate 60 quadros; acertou, some; bateu, espeta (12, 13).
loc_1BBD0:
  1BBD0  clr.b    $4a(a2)
  1BBD4  jsr      golpe_de_projetil.l
  1BBDA  tst.b    $4a(a2)
  1BBDE  bne.w    loc_1BCD8
  1BBE2  move.l   $2a(a2), $40(a2)
  1BBE8  move.l   $2e(a2), d0
  1BBEC  add.l    d0, $5e(a2)
  1BBF0  bpl.w    loc_1BC26
  1BBF4  subq.b   #$1, $52(a2)
  1BBF8  beq.b    loc_1BC06
  1BBFA  jsr      limites_do_cenario.l
  1BC00  tst.b    d5
  1BC02  bne.b    loc_1BC26
  1BC04  rts
loc_1BC06:
  1BC06  clr.l    $40(a2)
  1BC0A  clr.l    $44(a2)
  1BC0E  clr.l    $5e(a2)
  1BC12  move.w   #$26, $0(a2)
  1BC18  andi.w   #$1, $e(a2)
  1BC1E  ori.w    #$22, $e(a2)
  1BC24  rts
loc_1BC26:
  1BC26  move.w   #$28, $0(a2)
  1BC2C  andi.w   #$1, $e(a2)
  1BC32  ori.w    #$22, $e(a2)
  1BC38  bclr.b   #$7, $49(a2)
  1BC3E  move.w   #$14, $72(a2)
  1BC44  rts

; ---- estado 11: kunai_solta ----
; Kunai que nao acertou.
loc_1BC46:
  1BC46  move.l   $2a(a2), $40(a2)
  1BC4C  move.l   $2e(a2), d0
  1BC50  add.l    d0, $5e(a2)
  1BC54  addi.l   #$4000, $2e(a2)
  1BC5C  tst.l    $5e(a2)
  1BC60  bpl.w    loc_1BC66
  1BC64  rts
loc_1BC66:
  1BC66  clr.l    $40(a2)
  1BC6A  clr.l    $44(a2)
  1BC6E  clr.l    $5e(a2)
  1BC72  move.w   #$26, $0(a2)
  1BC78  andi.w   #$1, $e(a2)
  1BC7E  ori.w    #$22, $e(a2)
  1BC84  rts

; ---- estado 12: kunai_quica ----
; Quica no chao.
loc_1BC86:
  1BC86  move.l   $5a(a2), d0
  1BC8A  clr.l    $5a(a2)
  1BC8E  add.l    d0, $20(a2)
  1BC92  clr.l    $5e(a2)
  1BC96  andi.w   #$1, $e(a2)
  1BC9C  ori.w    #$22, $e(a2)
  1BCA2  move.w   #$28, $0(a2)
  1BCA8  bclr.b   #$7, $49(a2)
  1BCAE  move.w   #$14, $72(a2)
  1BCB4  rts

; ---- estado 13: kunai_some ----
; Pisca e apaga.
loc_1BCB6:
  1BCB6  andi.w   #$1, $e(a2)
  1BCBC  ori.w    #$22, $e(a2)
  1BCC2  subq.w   #$1, $72(a2)
  1BCC6  bmi.b    loc_1BCD8
  1BCC8  btst.b   #$0, $fc11.w
  1BCCE  bne.b    loc_1BCD6
  1BCD0  bchg.b   #$4, $1e(a2)
loc_1BCD6:
  1BCD6  rts
loc_1BCD8:
  1BCD8  clr.w    $0(a2)
  1BCDC  sf.b     $49(a2)
  1BCE0  sf.b     $1e(a2)
  1BCE4  rts

; ---- estado 14: salto_mortal ----
; Impulso X 3, Z -7 (06).
loc_1BCE6:
  1BCE6  jsr      recebe_golpe.l
  1BCEC  jsr      confere_agarrao.l
  1BCF2  btst.b   #$0, $1e(a2)
  1BCF8  bne.w    loc_1BCFE
  1BCFC  rts
loc_1BCFE:
  1BCFE  move.w   #$2c, $0(a2)
  1BD04  andi.w   #$1, $e(a2)
  1BD0A  ori.w    #$20, $e(a2)
  1BD10  clr.l    $5e(a2)
  1BD14  move.l   #$30000, $2a(a2)
  1BD1C  move.l   #$fff90000, $2e(a2)
  1BD24  btst.b   #$0, $f(a2)
  1BD2A  bne.w    loc_1BD32
  1BD2E  neg.l    $2a(a2)
loc_1BD32:
  1BD32  rts

; ---- estado 15: girando_no_ar ----
; Gira em bola (20). Perto do alvo abre a voadora (17).
loc_1BD34:
  1BD34  jsr      recebe_golpe.l
  1BD3A  move.l   $2a(a2), $40(a2)
  1BD40  move.l   $2e(a2), d0
  1BD44  addi.l   #$6000, $2e(a2)
  1BD4C  add.l    d0, $5e(a2)
  1BD50  bmi.w    loc_1BD78
  1BD54  clr.l    $5e(a2)
  1BD58  clr.l    $40(a2)
  1BD5C  clr.l    $2a(a2)
  1BD60  clr.l    $2e(a2)
  1BD64  move.w   #$2e, $0(a2)
  1BD6A  andi.w   #$1, $e(a2)
  1BD70  ori.w    #$6, $e(a2)
  1BD76  rts
loc_1BD78:
  1BD78  jsr      alvo_mais_proximo.l
  1BD7E  bcs.w    loc_1BDA4
  1BD82  cmpi.w   #$7, d3
  1BD86  bhi.w    loc_1BDA4
  1BD8A  cmpi.w   #$50, d2
  1BD8E  bhi.w    loc_1BDA4
  1BD92  andi.w   #$1, $e(a2)
  1BD98  ori.w    #$3e, $e(a2)
  1BD9E  move.w   #$30, $0(a2)
loc_1BDA4:
  1BDA4  rts

; ---- estado 16: cai_em_pe ----
; Agacha ao cair (06) por 10 quadros.
loc_1BDA6:
  1BDA6  jsr      recebe_golpe.l
  1BDAC  jsr      confere_agarrao.l
  1BDB2  btst.b   #$0, $1e(a2)
  1BDB8  bne.w    loc_1BBB4
  1BDBC  rts

; ---- estado 17: voadora ----
; Chute no ar (3E).
loc_1BDBE:
  1BDBE  jsr      recebe_golpe.l
  1BDC4  jsr      aplica_golpe.l
  1BDCA  move.l   $2a(a2), $40(a2)
  1BDD0  move.l   $2e(a2), d0
  1BDD4  addi.l   #$6000, $2e(a2)
  1BDDC  add.l    d0, $5e(a2)
  1BDE0  bmi.w    loc_1BE06
  1BDE4  clr.l    $5e(a2)
  1BDE8  clr.l    $40(a2)
  1BDEC  clr.l    $2a(a2)
  1BDF0  clr.l    $2e(a2)
  1BDF4  move.w   #$2e, $0(a2)
  1BDFA  andi.w   #$1, $e(a2)
  1BE00  ori.w    #$6, $e(a2)
loc_1BE06:
  1BE06  rts

; ---- estado 19: salta_e_joga_kunais ----
; Mortal para tras (38), Z -9, soltando kunais para baixo: 1, 2 se o nivel de IA e 4 ou mais, 3 se e 5 ou mais. Som 0x424.
loc_1BE08:
  1BE08  jsr      recebe_golpe.l
  1BE0E  jsr      confere_agarrao.l
  1BE14  move.w   $18(a2), d0
  1BE18  cmpi.w   #$8, d0
  1BE1C  bhi.b    loc_1BE24
  1BE1E  cmpi.w   #$3, d0
  1BE22  bcc.b    loc_1BE56
loc_1BE24:
  1BE24  cmpi.w   #$1, $16(a2)
  1BE2A  bne.b    loc_1BE3C
  1BE2C  move.w   $18(a2), d0
  1BE30  cmpi.w   #$9, d0
  1BE34  beq.b    loc_1BE48
  1BE36  cmpi.w   #$4, d0
  1BE3A  beq.b    loc_1BE78
loc_1BE3C:
  1BE3C  btst.b   #$0, $1e(a2)
  1BE42  bne.w    loc_1BBB4
  1BE46  rts
loc_1BE48:
  1BE48  clr.l    $5e(a2)
  1BE4C  move.l   #$fff70000, $2e(a2)
  1BE54  bra.b    loc_1BE3C
loc_1BE56:
  1BE56  move.l   $2e(a2), d0
  1BE5A  addi.l   #$6000, $2e(a2)
  1BE62  add.l    d0, $5e(a2)
  1BE66  bmi.b    loc_1BE24
  1BE68  clr.l    $5e(a2)
  1BE6C  clr.l    $2e(a2)
  1BE70  move.w   #$1, $16(a2)
  1BE76  bra.b    loc_1BE24
loc_1BE78:
  1BE78  jsr      aloca_objeto.l
  1BE7E  bcs.w    loc_1BE3C
  1BE82  move.l   #$fffa0000, $2a(a0)
  1BE8A  move.l   #$80000, $2e(a0)
  1BE92  bsr.w    rotina_1BEF8
  1BE96  move.l   #$424, d0
  1BE9C  moveq    #$0, d1
  1BE9E  jsr      som_toca.l
  1BEA4  cmpi.b   #$4, $df(a2)
  1BEAA  bcs.w    loc_1BE3C
  1BEAE  jsr      aloca_objeto.l
  1BEB4  bcs.w    loc_1BE3C
  1BEB8  move.l   #$fff80000, $2a(a0)
  1BEC0  move.l   #$60000, $2e(a0)
  1BEC8  bsr.w    rotina_1BEF8
  1BECC  cmpi.b   #$5, $df(a2)
  1BED2  bcs.w    loc_1BE3C
  1BED6  jsr      aloca_objeto.l
  1BEDC  bcs.w    loc_1BE3C
  1BEE0  move.l   #$fff60000, $2a(a0)
  1BEE8  move.l   #$40000, $2e(a0)
  1BEF0  bsr.w    rotina_1BEF8
  1BEF4  bra.w    loc_1BE3C
rotina_1BEF8:
  1BEF8  move.l   a2, $34(a0)
  1BEFC  move.w   #$16, $c(a0)
  1BF02  move.w   $a(a2), $a(a0)
  1BF08  andi.w   #$9fff, $a(a0)
  1BF0E  move.b   #$1c, $1e(a0)
  1BF14  bset.b   #$1, $32(a0)
  1BF1A  move.l   #$ffe00000, d0
  1BF20  move.l   #$ffe80000, d1
  1BF26  add.l    $5e(a2), d1
  1BF2A  jsr      posiciona_objeto_na_mao.l
  1BF30  moveq    #$40, d0
  1BF32  jsr      define_sombra.l
  1BF38  move.w   #$22, $0(a0)
  1BF3E  move.w   #$8, d0
  1BF42  move.w   d0, $66(a0)
  1BF46  move.w   d0, $68(a0)
  1BF4A  move.w   d0, $6a(a0)
  1BF4E  move.w   #$10, $28(a0)
  1BF54  andi.w   #$fffe, $e(a0)
  1BF5A  btst.b   #$0, $f(a2)
  1BF60  beq.b    loc_1BF6C
  1BF62  neg.l    $2a(a0)
  1BF66  ori.w    #$1, $e(a0)
loc_1BF6C:
  1BF6C  move.l   $5a(a0), d0
  1BF70  clr.l    $5a(a0)
  1BF74  add.l    d0, $20(a0)
  1BF78  add.l    d0, $2(a0)
  1BF7C  move.b   #$3c, $52(a0)
  1BF82  rts

; ---- estado 1A: sombra ----
; Copia atrasada do ninja (rastro 4A): segue as posicoes antigas guardadas em $4C, $AE, $A4, $9C.
loc_1BF84:
  1BF84  tst.w    $50(a2)
  1BF88  beq.w    loc_1BFC8
  1BF8C  movea.l  $aa(a2), a0
  1BF90  move.w   $4c(a2), $20(a2)
  1BF96  move.w   $ae(a2), $4c(a2)
  1BF9C  move.w   $20(a0), $ae(a2)
  1BFA2  move.w   $a4(a2), $24(a2)
  1BFA8  move.w   $9c(a2), $a4(a2)
  1BFAE  move.w   $24(a0), $9c(a2)
  1BFB4  move.w   $e(a0), d0
  1BFB8  andi.w   #$1, d0
  1BFBC  andi.w   #$fffe, $e(a2)
  1BFC2  or.w     d0, $e(a2)
  1BFC6  rts
loc_1BFC8:
  1BFC8  clr.w    $0(a2)
  1BFCC  sf.b     $49(a2)
  1BFD0  sf.b     $1e(a2)
  1BFD4  rts

; ---- estado 1C: prepara_giro ----
; Agacha (1C) $D4 quadros.
loc_1BFD6:
  1BFD6  jsr      recebe_golpe.l
  1BFDC  jsr      confere_agarrao.l
  1BFE2  subq.w   #$1, $d4(a2)
  1BFE6  bne.b    loc_1C002
  1BFE8  andi.w   #$1, $e(a2)
  1BFEE  ori.w    #$32, $e(a2)
  1BFF4  move.w   #$3c, $0(a2)
  1BFFA  move.l   #$fffc0000, $5e(a2)
loc_1C002:
  1C002  rts

; ---- estado 1D: giro_com_katana ----
; Investida girando em bola (32) com a katana, som 0x420.
loc_1C004:
  1C004  jsr      recebe_golpe.l
  1C00A  tst.b    $4a(a2)
  1C00E  beq.b    loc_1C016
  1C010  subq.b   #$1, $4a(a2)
  1C014  rts
loc_1C016:
  1C016  move.l   $2a(a2), $40(a2)
  1C01C  move.l   $aa(a2), d0
  1C020  add.l    d0, $2a(a2)
  1C024  move.l   $2e(a2), d0
  1C028  addi.l   #$4000, $2e(a2)
  1C030  add.l    d0, $5e(a2)
  1C034  bmi.w    loc_1C054
  1C038  clr.l    $40(a2)
  1C03C  clr.l    $5e(a2)
  1C040  andi.w   #$1, $e(a2)
  1C046  ori.w    #$1c, $e(a2)
  1C04C  move.w   #$3e, $0(a2)
  1C052  rts
loc_1C054:
  1C054  jsr      aplica_golpe.l
  1C05A  cmpi.w   #$1, $16(a2)
  1C060  bne.b    loc_1C078
  1C062  cmpi.w   #$4, $18(a2)
  1C068  bne.b    loc_1C078
  1C06A  move.l   #$420, d0
  1C070  moveq    #$0, d1
  1C072  jsr      som_toca.l
loc_1C078:
  1C078  rts

; ---- estado 1E: para_o_giro ----
; Volta a ficar em pe (1C).
loc_1C07A:
  1C07A  jsr      recebe_golpe.l
  1C080  jsr      confere_agarrao.l
  1C086  btst.b   #$0, $1e(a2)
  1C08C  bne.w    loc_1BBB4
  1C090  rts

; ---- estado 23: pendurado ----
; Preso no teto ou na corda (4C) ate o jogador passar por baixo.
loc_1C092:
  1C092  move.w   $fc22.w, d0
  1C096  add.w    $20(a2), d0
  1C09A  cmpi.w   #$10, d0
  1C09E  blt.w    loc_1C0B8
  1C0A2  jsr      alvo_mais_proximo.l
  1C0A8  bcs.b    loc_1C0B0
  1C0AA  cmpi.w   #$60, d2
  1C0AE  bls.b    loc_1C0B8
loc_1C0B0:
  1C0B0  bset.b   #$4, $de(a2)
  1C0B6  rts

; ---- estado 24: levanta_do_giro ----
; Animacao curta (18) antes de decidir.
loc_1C0E6:
  1C0E6  btst.b   #$0, $1e(a2)
  1C0EC  bne.b    loc_1C0FC
  1C0EE  jsr      recebe_golpe.l
  1C0F4  jsr      confere_agarrao.l
  1C0FA  rts
loc_1C0FC:
  1C0FC  andi.w   #$1, $e(a2)
  1C102  ori.w    #$0, $e(a2)
  1C108  move.w   #$2, $0(a2)
  1C10E  rts

; ---- estado 25: solta_se ----
; Larga o teto e cai girando (15).
loc_1C0B8:
  1C0B8  bclr.b   #$0, $de(a2)
  1C0BE  bclr.b   #$7, $a(a2)
  1C0C4  bset.b   #$7, $49(a2)
  1C0CA  move.w   #$2c, $0(a2)
  1C0D0  andi.w   #$1, $e(a2)
  1C0D6  ori.w    #$20, $e(a2)
  1C0DC  clr.l    $2a(a2)
  1C0E0  clr.l    $2e(a2)
  1C0E4  rts
