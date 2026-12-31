; 06_ia_da_cpu: taticas, alvo, estados comuns
; a2 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; fim de golpe, sorteio de tatica, alvo e direcoes  (0x0F03A a 0x0F6CF)
; ======================================================================

estado_golpe_simples:
  0F03A  jsr      recebe_golpe.l
  0F040  jsr      confere_agarrao.l
  0F046  btst.b   #$0, $1e(a2)
  0F04C  bne.b    fim_do_golpe
  0F04E  jsr      aplica_golpe.l
  0F054  rts

fim_do_golpe:
  0F056  andi.w   #$1, $e(a2)
  0F05C  ori.w    #$0, $e(a2)
  0F062  move.w   #$2, $0(a2)
  0F068  rts

vira_para_o_alvo:
  0F06A  move.b   $fc11.w, d4
  0F06E  andi.b   #$7, d4
  0F072  bne.w    loc_0F086
  0F076  move.w   d1, d4
  0F078  andi.w   #$fffe, $e(a2)
  0F07E  andi.w   #$1, d4
  0F082  or.w     d4, $e(a2)
loc_0F086:
  0F086  rts

volta_para_a_tela:
  0F088  move.w   $fc22.w, d0
  0F08C  add.w    $20(a2), d0
  0F090  clr.w    d1
  0F092  cmpi.w   #$a0, d0
  0F096  bgt.w    loc_0F09E
  0F09A  bset.b   #$0, d1
loc_0F09E:
  0F09E  andi.w   #$fffe, $e(a2)
  0F0A4  or.w     d1, $e(a2)
  0F0A8  cmpi.w   #$0, d0
  0F0AC  blt.w    loc_0F0C8
  0F0B0  cmpi.w   #$140, d0
  0F0B4  bgt.w    loc_0F0D4
  0F0B8  bsr.w    aleatorio
  0F0BC  cmpi.b   #$a0, d0
  0F0C0  bcs.w    tatica_0_parado
  0F0C4  bra.w    tatica_1_sem_rumo
loc_0F0C8:
  0F0C8  bsr.w    tatica_1_sem_rumo
  0F0CC  move.w   #$2, $d2(a2)
  0F0D2  rts
loc_0F0D4:
  0F0D4  bsr.w    tatica_1_sem_rumo
  0F0D8  move.w   #$6, $d2(a2)
  0F0DE  rts

sorteia_tatica:
  0F0E0  moveq    #$64, d0
  0F0E2  bsr.w    aleatorio_ate
  0F0E6  sub.b    $e0(a2), d0
  0F0EA  bcs.w    tatica_0_parado
  0F0EE  sub.b    $e1(a2), d0
  0F0F2  bcs.w    tatica_1_sem_rumo
  0F0F6  sub.b    $e2(a2), d0
  0F0FA  bcs.w    tatica_2
  0F0FE  sub.b    $e3(a2), d0
  0F102  bcs.w    tatica_3_distancia
  0F106  sub.b    $e4(a2), d0
  0F10A  bcs.w    tatica_4_circunda
  0F10E  ori.b    #$1, ccr
  0F112  rts
loc_0F114:
  0F114  andi.b   #$fe, ccr
  0F118  rts

tatica_0_parado:
  0F11A  clr.w    $ce(a2)
  0F11E  move.b   $e7(a2), d0
  0F122  bsr.w    aleatorio_mais_menos
  0F126  add.b    $e6(a2), d0
  0F12A  move.w   d0, $d0(a2)
  0F12E  bra.b    loc_0F114

tatica_1_sem_rumo:
  0F130  move.w   #$1, $ce(a2)
  0F136  move.b   $eb(a2), d0
  0F13A  bsr.w    aleatorio_mais_menos
  0F13E  add.b    $ea(a2), d0
  0F142  move.w   d0, $d6(a2)
  0F146  moveq    #$8, d0
  0F148  bsr.w    aleatorio_ate
  0F14C  move.w   d0, $d2(a2)
  0F150  move.b   $e9(a2), d0
  0F154  bsr.w    aleatorio_mais_menos
  0F158  add.b    $e8(a2), d0
  0F15C  move.w   d0, $d0(a2)
  0F160  bra.b    loc_0F114

tatica_2:
  0F162  move.w   #$2, $ce(a2)
  0F168  move.b   $ee(a2), d0
  0F16C  bsr.w    aleatorio_mais_menos
  0F170  add.b    $ed(a2), d0
  0F174  move.w   d0, $d6(a2)
  0F178  move.b   $ec(a2), d0
  0F17C  move.w   d0, $d0(a2)
  0F180  bra.b    loc_0F114

tatica_3_distancia:
  0F182  move.w   #$3, $ce(a2)
  0F188  move.b   $f2(a2), d0
  0F18C  bsr.w    aleatorio_mais_menos
  0F190  add.b    $f1(a2), d0
  0F194  move.w   d0, $d0(a2)
  0F198  move.b   $f0(a2), d0
  0F19C  bsr.w    aleatorio_mais_menos
  0F1A0  add.b    $ef(a2), d0
  0F1A4  move.w   d0, $d4(a2)
  0F1A8  move.b   $f3(a2), d0
  0F1AC  move.w   d0, $d6(a2)
  0F1B0  bra.w    loc_0F114

tatica_4_circunda:
  0F1B4  move.w   #$4, $ce(a2)
  0F1BA  move.b   $f7(a2), d0
  0F1BE  bsr.w    aleatorio_mais_menos
  0F1C2  add.b    $f6(a2), d0
  0F1C6  move.w   d0, $d6(a2)
  0F1CA  moveq    #$2, d0
  0F1CC  bsr.w    aleatorio_ate
  0F1D0  move.w   d0, $d4(a2)
  0F1D4  move.b   $f5(a2), d0
  0F1D8  bsr.w    aleatorio_mais_menos
  0F1DC  add.b    $f4(a2), d0
  0F1E0  move.w   d0, $d0(a2)
  0F1E4  bra.w    loc_0F114

tatica_5_foge:
  0F1E8  move.w   #$5, $ce(a2)
  0F1EE  move.b   $fb(a2), d0
  0F1F2  bsr.w    aleatorio_mais_menos
  0F1F6  add.b    $fa(a2), d0
  0F1FA  move.w   d0, $d6(a2)
  0F1FE  move.b   $f9(a2), d0
  0F202  bsr.w    aleatorio_mais_menos
  0F206  add.b    $f8(a2), d0
  0F20A  move.w   d0, $d0(a2)
  0F20E  bra.w    loc_0F114

tatica_6_aproxima:
  0F212  move.w   #$6, $ce(a2)
  0F218  move.w   #$18, $d6(a2)
  0F21E  move.w   #$1e, $d0(a2)
  0F224  moveq    #$3, d0
  0F226  bsr.w    aleatorio_ate
  0F22A  subq.w   #$1, d0
  0F22C  move.w   d0, $d4(a2)
  0F230  bra.w    loc_0F114

alvo_mais_proximo:
  0F234  movem.l  d4-d7/a1, -(a7)
  0F238  moveq    #$f, d1
  0F23A  subq.w   #$1, $dc(a2)
  0F23E  bmi.w    loc_0F282
  0F242  movea.l  $d8(a2), a0
  0F246  move.w   $0(a0), d0
  0F24A  beq.w    loc_0F282
  0F24E  cmpi.w   #$32, d0
  0F252  bcc.w    loc_0F282
  0F256  move.w   $20(a0), d2
  0F25A  move.w   $24(a0), d3
  0F25E  sub.w    $20(a2), d2
  0F262  bpl.b    loc_0F26A
  0F264  neg.w    d2
  0F266  bclr.b   #$0, d1
loc_0F26A:
  0F26A  sub.w    $24(a2), d3
  0F26E  bpl.b    loc_0F276
  0F270  neg.w    d3
  0F272  bclr.b   #$1, d1
loc_0F276:
  0F276  move.w   d2, d0
  0F278  add.w    d3, d0
  0F27A  andi.b   #$3, d1
  0F27E  bra.w    loc_0F31A
loc_0F282:
  0F282  lea.l    $ef00.w, a0
  0F286  lea.l    $f000.w, a1
  0F28A  moveq    #$ff, d2
  0F28C  bsr.w    jogador1_vivo
  0F290  bcs.w    loc_0F2C8
  0F294  move.w   $20(a0), d0
  0F298  move.w   $24(a0), d2
  0F29C  sub.w    $20(a2), d0
  0F2A0  bpl.b    loc_0F2A8
  0F2A2  neg.w    d0
  0F2A4  bclr.b   #$0, d1
loc_0F2A8:
  0F2A8  sub.w    $24(a2), d2
  0F2AC  bpl.b    loc_0F2B4
  0F2AE  neg.w    d2
  0F2B0  bclr.b   #$1, d1
loc_0F2B4:
  0F2B4  move.w   d0, d4
  0F2B6  move.w   d2, d5
  0F2B8  add.w    d0, d2
  0F2BA  moveq    #$ff, d3
  0F2BC  bsr.w    jogador2_vivo
  0F2C0  bcc.w    loc_0F2D2
  0F2C4  bra.w    loc_0F2F8
loc_0F2C8:
  0F2C8  moveq    #$ff, d3
  0F2CA  bsr.w    jogador2_vivo
  0F2CE  bcs.w    loc_0F334
loc_0F2D2:
  0F2D2  move.w   $20(a1), d0
  0F2D6  move.w   $24(a1), d3
  0F2DA  sub.w    $20(a2), d0
  0F2DE  bpl.b    loc_0F2E6
  0F2E0  neg.w    d0
  0F2E2  bclr.b   #$2, d1
loc_0F2E6:
  0F2E6  sub.w    $24(a2), d3
  0F2EA  bpl.b    loc_0F2F2
  0F2EC  neg.w    d3
  0F2EE  bclr.b   #$3, d1
loc_0F2F2:
  0F2F2  move.w   d0, d6
  0F2F4  move.w   d3, d7
  0F2F6  add.w    d0, d3
loc_0F2F8:
  0F2F8  move.w   d2, d0
  0F2FA  cmp.w    d3, d0
  0F2FC  bls.b    loc_0F308
  0F2FE  movea.l  a1, a0
  0F300  move.w   d3, d0
  0F302  move.w   d6, d4
  0F304  move.w   d7, d5
  0F306  lsr.b    #$2, d1
loc_0F308:
  0F308  andi.b   #$3, d1
  0F30C  move.w   d4, d2
  0F30E  move.w   d5, d3
  0F310  move.l   a0, $d8(a2)
  0F314  move.w   #$1e, $dc(a2)
loc_0F31A:
  0F31A  move.w   $e(a0), d5
  0F31E  move.w   $e(a2), d4
  0F322  eor.w    d5, d4
  0F324  andi.w   #$1, d4
  0F328  lsl.w    #$2, d4
  0F32A  or.w     d4, d1
  0F32C  andi.b   #$fe, ccr
  0F330  bra.w    loc_0F33C
loc_0F334:
  0F334  clr.w    $dc(a2)
  0F338  ori.b    #$1, ccr
loc_0F33C:
  0F33C  movem.l  (a7)+, d4-d7/a1
  0F340  rts

alvo_vulneravel_mais_proximo:
  0F342  movem.l  d4-d7/a1, -(a7)
  0F346  moveq    #$f, d1
  0F348  subq.w   #$1, $dc(a2)
  0F34C  bmi.w    loc_0F3A8
  0F350  movea.l  $d8(a2), a0
  0F354  move.w   $0(a0), d0
  0F358  beq.w    loc_0F3A8
  0F35C  cmpi.w   #$32, d0
  0F360  bcc.w    loc_0F3A8
  0F364  cmpi.w   #$a, d0
  0F368  beq.w    loc_0F3A8
  0F36C  cmpi.w   #$6, d0
  0F370  beq.w    loc_0F3A8
  0F374  cmpi.w   #$8, d0
  0F378  beq.w    loc_0F3A8
  0F37C  move.w   $20(a0), d2
  0F380  move.w   $24(a0), d3
  0F384  sub.w    $20(a2), d2
  0F388  bpl.b    loc_0F390
  0F38A  neg.w    d2
  0F38C  bclr.b   #$0, d1
loc_0F390:
  0F390  sub.w    $24(a2), d3
  0F394  bpl.b    loc_0F39C
  0F396  neg.w    d3
  0F398  bclr.b   #$1, d1
loc_0F39C:
  0F39C  move.w   d2, d0
  0F39E  add.w    d3, d0
  0F3A0  andi.b   #$3, d1
  0F3A4  bra.w    loc_0F45E
loc_0F3A8:
  0F3A8  lea.l    $ef00.w, a0
  0F3AC  lea.l    $f000.w, a1
  0F3B0  moveq    #$ff, d2
  0F3B2  btst.b   #$7, $49(a0)
  0F3B8  beq.w    loc_0F402
  0F3BC  bsr.w    jogador1_vivo
  0F3C0  bcs.w    loc_0F402
  0F3C4  move.w   $20(a0), d0
  0F3C8  move.w   $24(a0), d2
  0F3CC  sub.w    $20(a2), d0
  0F3D0  bpl.b    loc_0F3D8
  0F3D2  neg.w    d0
  0F3D4  bclr.b   #$0, d1
loc_0F3D8:
  0F3D8  sub.w    $24(a2), d2
  0F3DC  bpl.b    loc_0F3E4
  0F3DE  neg.w    d2
  0F3E0  bclr.b   #$1, d1
loc_0F3E4:
  0F3E4  move.w   d0, d4
  0F3E6  move.w   d2, d5
  0F3E8  add.w    d0, d2
  0F3EA  moveq    #$ff, d3
  0F3EC  btst.b   #$7, $49(a1)
  0F3F2  beq.w    loc_0F43C
  0F3F6  bsr.w    jogador2_vivo
  0F3FA  bcc.w    loc_0F416
  0F3FE  bra.w    loc_0F43C
loc_0F402:
  0F402  moveq    #$ff, d3
  0F404  btst.b   #$7, $49(a1)
  0F40A  beq.w    loc_0F478
  0F40E  bsr.w    jogador2_vivo
  0F412  bcs.w    loc_0F478
loc_0F416:
  0F416  move.w   $20(a1), d0
  0F41A  move.w   $24(a1), d3
  0F41E  sub.w    $20(a2), d0
  0F422  bpl.b    loc_0F42A
  0F424  neg.w    d0
  0F426  bclr.b   #$2, d1
loc_0F42A:
  0F42A  sub.w    $24(a2), d3
  0F42E  bpl.b    loc_0F436
  0F430  neg.w    d3
  0F432  bclr.b   #$3, d1
loc_0F436:
  0F436  move.w   d0, d6
  0F438  move.w   d3, d7
  0F43A  add.w    d0, d3
loc_0F43C:
  0F43C  move.w   d2, d0
  0F43E  cmp.w    d3, d0
  0F440  bls.b    loc_0F44C
  0F442  movea.l  a1, a0
  0F444  move.w   d3, d0
  0F446  move.w   d6, d4
  0F448  move.w   d7, d5
  0F44A  lsr.b    #$2, d1
loc_0F44C:
  0F44C  andi.b   #$3, d1
  0F450  move.w   d4, d2
  0F452  move.w   d5, d3
  0F454  move.l   a0, $d8(a2)
  0F458  move.w   #$1e, $dc(a2)
loc_0F45E:
  0F45E  move.w   $e(a0), d5
  0F462  move.w   $e(a2), d4
  0F466  eor.w    d5, d4
  0F468  andi.w   #$1, d4
  0F46C  lsl.w    #$2, d4
  0F46E  or.w     d4, d1
  0F470  andi.b   #$fe, ccr
  0F474  bra.w    loc_0F480
loc_0F478:
  0F478  clr.w    $dc(a2)
  0F47C  ori.b    #$1, ccr
loc_0F480:
  0F480  movem.l  (a7)+, d4-d7/a1
  0F484  rts
  0F486  movem.l  d1-d3/a0, -(a7)
  0F48A  bsr.w    alvo_vulneravel_mais_proximo
  0F48E  bcc.b    loc_0F4A6
  0F490  moveq    #$4, d0
  0F492  bra.w    loc_0F516

direcao_para_o_alvo:
  0F496  movem.l  d1-d3/a0, -(a7)
  0F49A  bsr.w    alvo_mais_proximo
  0F49E  bcc.b    loc_0F4A6
  0F4A0  moveq    #$4, d0
  0F4A2  bra.w    loc_0F516
loc_0F4A6:
  0F4A6  cmpi.w   #$2, d3
  0F4AA  bls.w    loc_0F4DE
  0F4AE  btst.b   #$1, d1
  0F4B2  beq.w    loc_0F4CA
  0F4B6  cmpi.w   #$10, d2
  0F4BA  bls.w    loc_0F502
  0F4BE  btst.b   #$0, d1
  0F4C2  beq.w    loc_0F508
  0F4C6  bra.w    loc_0F4FC
loc_0F4CA:
  0F4CA  cmpi.w   #$10, d2
  0F4CE  bls.w    loc_0F4EA
  0F4D2  btst.b   #$0, d1
  0F4D6  beq.w    loc_0F514
  0F4DA  bra.w    loc_0F4F0
loc_0F4DE:
  0F4DE  btst.b   #$0, d1
  0F4E2  beq.w    loc_0F50E
  0F4E6  bra.w    loc_0F4F6
loc_0F4EA:
  0F4EA  moveq    #$0, d0
  0F4EC  bra.w    loc_0F516
loc_0F4F0:
  0F4F0  moveq    #$1, d0
  0F4F2  bra.w    loc_0F516
loc_0F4F6:
  0F4F6  moveq    #$2, d0
  0F4F8  bra.w    loc_0F516
loc_0F4FC:
  0F4FC  moveq    #$3, d0
  0F4FE  bra.w    loc_0F516
loc_0F502:
  0F502  moveq    #$4, d0
  0F504  bra.w    loc_0F516
loc_0F508:
  0F508  moveq    #$5, d0
  0F50A  bra.w    loc_0F516
loc_0F50E:
  0F50E  moveq    #$6, d0
  0F510  bra.w    loc_0F516
loc_0F514:
  0F514  moveq    #$7, d0
loc_0F516:
  0F516  andi.b   #$fe, ccr
  0F51A  movem.l  (a7)+, d1-d3/a0
  0F51E  rts

direcao_circundando:
  0F520  movem.l  d1-d4/a0, -(a7)
  0F524  move.b   d0, d4
  0F526  bsr.w    alvo_mais_proximo
  0F52A  bcs.b    loc_0F562
  0F52C  cmpi.w   #$2, d3
  0F530  bls.b    loc_0F558
  0F532  btst.b   #$1, d1
  0F536  beq.b    loc_0F548
  0F538  cmpi.w   #$10, d2
  0F53C  bls.b    loc_0F57A
  0F53E  btst.b   #$0, d1
  0F542  beq.b    loc_0F580
  0F544  bra.w    loc_0F574
loc_0F548:
  0F548  cmpi.w   #$10, d2
  0F54C  bls.b    loc_0F562
  0F54E  btst.b   #$0, d1
  0F552  beq.b    loc_0F58C
  0F554  bra.w    loc_0F568
loc_0F558:
  0F558  btst.b   #$0, d1
  0F55C  beq.b    loc_0F586
  0F55E  bra.w    loc_0F56E
loc_0F562:
  0F562  moveq    #$0, d0
  0F564  bra.w    loc_0F58E
loc_0F568:
  0F568  moveq    #$2, d0
  0F56A  bra.w    loc_0F58E
loc_0F56E:
  0F56E  moveq    #$4, d0
  0F570  bra.w    loc_0F58E
loc_0F574:
  0F574  moveq    #$6, d0
  0F576  bra.w    loc_0F58E
loc_0F57A:
  0F57A  moveq    #$8, d0
  0F57C  bra.w    loc_0F58E
loc_0F580:
  0F580  moveq    #$a, d0
  0F582  bra.w    loc_0F58E
loc_0F586:
  0F586  moveq    #$c, d0
  0F588  bra.w    loc_0F58E
loc_0F58C:
  0F58C  moveq    #$e, d0
loc_0F58E:
  0F58E  andi.w   #$1, d4
  0F592  add.w    d4, d0
  0F594  move.b   $f5a2(pc, d0.w), d0
  0F598  andi.b   #$fe, ccr
  0F59C  movem.l  (a7)+, d1-d4/a0
  0F5A0  rts
  0F5A2  dc       0206 0307 0400 0501 0602 0703 0004 0105

direcao_mantendo_distancia:
  0F5B2  movem.l  d1-d4/a0, -(a7)
  0F5B6  move.l   a2, d4
  0F5B8  subi.l   #$fffff100, d4
  0F5BE  lsr.w    #$5, d4
  0F5C0  subi.w   #$14, d4
  0F5C4  add.w    d0, d4
  0F5C6  clr.w    d0
  0F5C8  move.b   $f3(a2), d0
  0F5CC  move.w   d0, $d6(a2)
  0F5D0  bsr.w    alvo_mais_proximo
  0F5D4  bcs.b    loc_0F612
  0F5D6  move.w   d0, d2
  0F5D8  sub.w    d4, d0
  0F5DA  bpl.b    loc_0F5DE
  0F5DC  neg.w    d0
loc_0F5DE:
  0F5DE  cmpi.w   #$3, d0
  0F5E2  bhi.b    loc_0F5EA
  0F5E4  move.w   #$6, $d6(a2)
loc_0F5EA:
  0F5EA  cmp.w    d4, d2
  0F5EC  beq.b    loc_0F60C
  0F5EE  bcs.b    loc_0F5FE
  0F5F0  moveq    #$2, d0
  0F5F2  btst.b   #$0, d1
  0F5F6  bne.b    loc_0F60E
  0F5F8  addq.w   #$4, d0
  0F5FA  bra.w    loc_0F60E
loc_0F5FE:
  0F5FE  moveq    #$2, d0
  0F600  btst.b   #$0, d1
  0F604  beq.b    loc_0F60E
  0F606  addq.w   #$4, d0
  0F608  bra.w    loc_0F60E
loc_0F60C:
  0F60C  moveq    #$ff, d0
loc_0F60E:
  0F60E  andi.b   #$fe, ccr
loc_0F612:
  0F612  movem.l  (a7)+, d1-d4/a0
  0F616  rts

mira_no_alvo:
  0F618  andi.w   #$fffe, $e(a2)
  0F61E  andi.w   #$1, d1
  0F622  or.w     d1, $e(a2)
  0F626  move.l   $20(a0), d0
  0F62A  addi.l   #$c0000, d0
  0F630  btst.b   #$0, $f(a2)
  0F636  beq.b    loc_0F63E
  0F638  subi.l   #$180000, d0
loc_0F63E:
  0F63E  sub.l    $20(a2), d0
  0F642  asr.l    #$8, d0
  0F644  move.l   $24(a0), d1
  0F648  sub.l    $24(a2), d1
  0F64C  asr.l    #$8, d1
  0F64E  move.l   d0, d2
  0F650  add.l    d1, d2
  0F652  bne.b    loc_0F65A
  0F654  move.l   #$10000, d0
loc_0F65A:
  0F65A  move.l   d0, d2
  0F65C  bpl.b    loc_0F660
  0F65E  neg.l    d2
loc_0F660:
  0F660  move.l   d1, d3
  0F662  bpl.b    loc_0F666
  0F664  neg.l    d3
loc_0F666:
  0F666  btst.b   #$10, d2
  0F66A  bne.b    loc_0F67C
  0F66C  btst.b   #$10, d3
  0F670  bne.b    loc_0F67C
  0F672  lsl.l    #$1, d2
  0F674  lsl.l    #$1, d3
  0F676  asl.l    #$1, d0
  0F678  asl.l    #$1, d1
  0F67A  bra.b    loc_0F666
loc_0F67C:
  0F67C  move.l   d0, $2a(a2)
  0F680  move.l   d1, $2e(a2)
  0F684  rts

aleatorio_mais_menos:
  0F686  andi.w   #$ff, d0
  0F68A  beq.w    loc_0F69E
  0F68E  move.l   d1, -(a7)
  0F690  move.w   d0, d1
  0F692  bsr.w    aleatorio
  0F696  mulu.w   d0, d1
  0F698  swap     d1
  0F69A  move.w   d1, d0
  0F69C  move.l   (a7)+, d1
loc_0F69E:
  0F69E  rts

aleatorio_ate:
  0F6A0  tst.w    d0
  0F6A2  beq.w    loc_0F6B6
  0F6A6  move.l   d1, -(a7)
  0F6A8  move.w   d0, d1
  0F6AA  bsr.w    aleatorio
  0F6AE  mulu.w   d0, d1
  0F6B0  swap     d1
  0F6B2  move.w   d1, d0
  0F6B4  move.l   (a7)+, d1
loc_0F6B6:
  0F6B6  rts

aleatorio:
  0F6B8  move.w   d1, -(a7)
  0F6BA  move.w   $fcda.w, d0
  0F6BE  move.w   d0, d1
  0F6C0  rol.w    #$2, d1
  0F6C2  eor.w    d0, d1
  0F6C4  lsr.w    #$1, d1
  0F6C6  addx.w   d0, d0
  0F6C8  move.w   d0, $fcda.w
  0F6CC  move.w   (a7)+, d1
  0F6CE  rts

; ======================================================================
; estados comuns  (0x0E63E a 0x0EF9F)
; ======================================================================

estado_espera_jogador:
  0E63E  jsr      recebe_golpe.l
  0E644  jsr      confere_agarrao.l
  0E64A  move.w   $fc22.w, d0
  0E64E  add.w    $20(a2), d0
  0E652  cmpi.w   #$30, d0
  0E656  blt.w    loc_0E678
  0E65A  jsr      alvo_mais_proximo.l
  0E660  bcs.b    loc_0E68A
  0E662  cmpi.w   #$70, d2
  0E666  bhi.b    loc_0E68A
  0E668  move.w   $24(a2), d0
  0E66C  move.w   $fc26.w, d1
  0E670  addi.w   #$da, d1
  0E674  cmp.w    d1, d0
  0E676  bhi.b    loc_0E68A
loc_0E678:
  0E678  clr.w    $ce(a2)
  0E67C  move.w   #$14, $d0(a2)
  0E682  move.w   #$2, $0(a2)
  0E688  rts
loc_0E68A:
  0E68A  bset.b   #$4, $de(a2)
  0E690  rts

estado_morto_piscando:
  0E692  clr.w    $80(a2)
  0E696  btst.b   #$2, $de(a2)
  0E69C  beq.b    loc_0E6A8
  0E69E  move.w   #$0, d1
  0E6A2  jsr      soma_pontos.l
loc_0E6A8:
  0E6A8  bset.b   #$1, $de(a2)
  0E6AE  bne.b    loc_0E6E8
  0E6B0  btst.b   #$2, $de(a2)
  0E6B6  bne.b    loc_0E6E8
  0E6B8  move.l   #$217, d0
  0E6BE  cmpi.w   #$10, $c(a2)
  0E6C4  beq.b    loc_0E6E0
  0E6C6  moveq    #$1, d0
  0E6C8  btst.b   #$2, $de(a2)
  0E6CE  bne.b    loc_0E6DA
  0E6D0  bsr.w    aleatorio
  0E6D4  andi.l   #$1, d0
loc_0E6DA:
  0E6DA  addi.l   #$20a, d0
loc_0E6E0:
  0E6E0  moveq    #$0, d1
  0E6E2  jsr      som_toca.l
loc_0E6E8:
  0E6E8  subq.w   #$1, $3a(a2)
  0E6EC  beq.b    loc_0E70E
  0E6EE  btst.b   #$2, $de(a2)
  0E6F4  bne.b    loc_0E6FE
  0E6F6  btst.b   #$1, $3b(a2)
  0E6FC  beq.b    loc_0E706
loc_0E6FE:
  0E6FE  bset.b   #$4, $1e(a2)
  0E704  rts
loc_0E706:
  0E706  bclr.b   #$4, $1e(a2)
  0E70C  rts
loc_0E70E:
  0E70E  btst.b   #$2, $de(a2)
  0E714  beq.b    loc_0E73C
  0E716  addq.w   #$1, $3a(a2)
  0E71A  bset.b   #$4, $1e(a2)
  0E720  bsr.w    conta_inimigos_vivos
  0E724  cmpi.w   #$1, d0
  0E728  bne.b    loc_0E73A
  0E72A  st.b     $fc4a.w
  0E72E  clr.w    $0(a2)
  0E732  sf.b     $1e(a2)
  0E736  clr.w    $3a(a2)
loc_0E73A:
  0E73A  rts
loc_0E73C:
  0E73C  cmpi.w   #$32, $c(a2)
  0E742  bne.b    loc_0E748
  0E744  sf.b     $fcc9.w
loc_0E748:
  0E748  clr.w    $0(a2)
  0E74C  sf.b     $1e(a2)
  0E750  rts

mata_todos_os_inimigos:
  0E752  lea.l    $f100.w, a0
  0E756  moveq    #$5, d2
loc_0E758:
  0E758  cmpa.l   a0, a2
  0E75A  beq.b    loc_0E76E
  0E75C  move.w   $0(a0), d0
  0E760  beq.b    loc_0E76E
  0E762  cmpi.w   #$6, d0
  0E766  beq.b    loc_0E76E
  0E768  cmpi.w   #$8, d0
  0E76C  bne.b    loc_0E7A4
loc_0E76E:
  0E76E  lea.l    $100(a0), a0
  0E772  dbra     d2, loc_0E758
  0E776  move.w   $fc44.w, d0
  0E77A  movea.l  $fcd6.w, a0
loc_0E77E:
  0E77E  cmp.b    $1(a0), d0
  0E782  bcs.b    loc_0E78A
  0E784  lea.l    $18(a0), a0
  0E788  bra.b    loc_0E77E
loc_0E78A:
  0E78A  move.l   a0, $fcd6.w
  0E78E  movea.l  $fcd2.w, a0
loc_0E792:
  0E792  cmp.b    $1(a0), d0
  0E796  bcs.b    loc_0E79E
  0E798  lea.l    $18(a0), a0
  0E79C  bra.b    loc_0E792
loc_0E79E:
  0E79E  move.l   a0, $fcd2.w
  0E7A2  rts
loc_0E7A4:
  0E7A4  movem.l  a2, -(a7)
  0E7A8  movea.l  a0, a2
  0E7AA  clr.w    $82(a2)
  0E7AE  clr.w    $80(a2)
  0E7B2  sf.b     $49(a2)
  0E7B6  move.w   #$2, $92(a2)
  0E7BC  move.l   #$fffac400, $2e(a2)
  0E7C4  andi.w   #$1, $e(a2)
  0E7CA  ori.w    #$14, $e(a2)
  0E7D0  move.w   #$6, $0(a2)
  0E7D6  bsr.w    pega_objeto
  0E7DA  movem.l  (a7)+, a2
  0E7DE  bra.b    loc_0E76E

estado_morto_voando:
  0E7E0  clr.w    $80(a2)
  0E7E4  cmpi.w   #$32, $c(a2)
  0E7EA  beq.b    loc_0E7F8
  0E7EC  btst.b   #$2, $de(a2)
  0E7F2  beq.b    loc_0E81C
  0E7F4  bsr.w    mata_todos_os_inimigos
loc_0E7F8:
  0E7F8  bset.b   #$5, $de(a2)
  0E7FE  bne.b    loc_0E812
  0E800  move.l   #$20b, d0
  0E806  moveq    #$0, d1
  0E808  jsr      som_toca.l
  0E80E  st.b     $fcc9.w
loc_0E812:
  0E812  move.w   #$0, d1
  0E816  jsr      soma_pontos.l
loc_0E81C:
  0E81C  tst.b    $4a(a2)
  0E820  beq.w    loc_0E82A
  0E824  subq.b   #$1, $4a(a2)
  0E828  rts
loc_0E82A:
  0E82A  btst.b   #$2, $48(a2)
  0E830  bne.w    loc_0E8A0
  0E834  move.w   $92(a2), d0
  0E838  btst.b   #$0, $f(a2)
  0E83E  beq.b    loc_0E846
  0E840  sub.w    d0, $40(a2)
  0E844  bra.b    loc_0E84A
loc_0E846:
  0E846  add.w    d0, $40(a2)
loc_0E84A:
  0E84A  move.l   $2e(a2), d0
  0E84E  add.l    d0, $5e(a2)
  0E852  addi.l   #$4000, $2e(a2)
  0E85A  bmi.b    loc_0E862
  0E85C  tst.w    $5e(a2)
  0E860  bpl.b    loc_0E864
loc_0E862:
  0E862  rts
loc_0E864:
  0E864  bsr.w    rotina_0EADE
  0E868  bset.b   #$3, $49(a2)
  0E86E  move.w   #$1509, $6c(a2)
  0E874  asr.w    $92(a2)
  0E878  bset.b   #$2, $48(a2)
  0E87E  clr.l    $44(a2)
  0E882  move.l   #$ffffffff, $5e(a2)
  0E88A  move.l   #$fffe4000, $2e(a2)
  0E892  andi.w   #$1, $e(a2)
  0E898  ori.w    #$16, $e(a2)
  0E89E  rts
loc_0E8A0:
  0E8A0  tst.w    $5e(a2)
  0E8A4  bpl.b    loc_0E8CE
  0E8A6  move.w   $92(a2), d0
  0E8AA  btst.b   #$0, $f(a2)
  0E8B0  beq.b    loc_0E8B8
  0E8B2  sub.w    d0, $40(a2)
  0E8B6  bra.b    loc_0E8BC
loc_0E8B8:
  0E8B8  add.w    d0, $40(a2)
loc_0E8BC:
  0E8BC  move.l   $2e(a2), d0
  0E8C0  add.l    d0, $5e(a2)
  0E8C4  addi.l   #$4000, $2e(a2)
  0E8CC  bmi.b    loc_0E906
loc_0E8CE:
  0E8CE  tst.w    $5e(a2)
  0E8D2  bmi.b    loc_0E906
  0E8D4  bsr.w    rotina_0EF62
  0E8D8  clr.l    $86(a2)
  0E8DC  clr.l    $8a(a2)
  0E8E0  sf.b     $49(a2)
  0E8E4  move.w   #$8, $0(a2)
  0E8EA  move.w   #$3c, $3a(a2)
  0E8F0  cmpi.w   #$32, $c(a2)
  0E8F6  beq.b    loc_0E900
  0E8F8  btst.b   #$2, $de(a2)
  0E8FE  beq.b    loc_0E906
loc_0E900:
  0E900  move.w   #$64, $3a(a2)
loc_0E906:
  0E906  rts

estado_atingido:
  0E908  jsr      recebe_golpe.l
  0E90E  cmpi.w   #$12, $e(a2)
  0E914  bcs.b    loc_0E91C
  0E916  jsr      confere_agarrao.l
loc_0E91C:
  0E91C  btst.b   #$7, $48(a2)
  0E922  bne.b    loc_0E950
  0E924  btst.b   #$0, $1e(a2)
  0E92A  beq.b    loc_0E94E
  0E92C  btst.b   #$4, $49(a2)
  0E932  bne.b    loc_0E950
  0E934  clr.w    $ce(a2)
  0E938  clr.w    $d0(a2)
  0E93C  andi.w   #$1, $e(a2)
  0E942  ori.w    #$0, $e(a2)
  0E948  move.w   #$2, $0(a2)
loc_0E94E:
  0E94E  rts
loc_0E950:
  0E950  andi.w   #$1, $e(a2)
  0E956  ori.w    #$c, $e(a2)
  0E95C  move.w   #$c, $0(a2)
  0E962  rts

estado_derrubado:
  0E964  tst.b    $4a(a2)
  0E968  beq.b    loc_0E970
  0E96A  subq.b   #$1, $4a(a2)
  0E96E  rts
loc_0E970:
  0E970  btst.b   #$2, $48(a2)
  0E976  bne.w    loc_0EA40
  0E97A  btst.b   #$3, $48(a2)
  0E980  bne.w    loc_0EA9A
  0E984  move.w   $92(a2), d0
  0E988  btst.b   #$0, $f(a2)
  0E98E  beq.b    loc_0E996
  0E990  sub.w    d0, $40(a2)
  0E994  bra.b    loc_0E99A
loc_0E996:
  0E996  add.w    d0, $40(a2)
loc_0E99A:
  0E99A  move.l   $2e(a2), d0
  0E99E  add.l    d0, $5e(a2)
  0E9A2  addi.l   #$4000, $2e(a2)
  0E9AA  bmi.b    loc_0E9B2
  0E9AC  tst.w    $5e(a2)
  0E9B0  bpl.b    loc_0E9C2
loc_0E9B2:
  0E9B2  btst.b   #$7, $48(a2)
  0E9B8  beq.b    loc_0E9C0
  0E9BA  jmp      golpe_do_corpo_arremessado.l
loc_0E9C0:
  0E9C0  rts
loc_0E9C2:
  0E9C2  bclr.b   #$4, $49(a2)
  0E9C8  bclr.b   #$7, $48(a2)
  0E9CE  bne.b    loc_0E9D8
  0E9D0  bsr.w    rotina_0EADE
  0E9D4  bra.w    loc_0EA08
loc_0E9D8:
  0E9D8  bsr.w    rotina_0EAEA
  0E9DC  move.w   $8e(a2), d0
  0E9E0  sub.w    d0, $80(a2)
  0E9E4  bhi.b    loc_0EA08
  0E9E6  tst.w    $82(a2)
  0E9EA  beq.b    loc_0E9FE
  0E9EC  subq.w   #$1, $82(a2)
  0E9F0  addi.w   #$68, $80(a2)
  0E9F6  move.w   #$c, $90(a2)
  0E9FC  bra.b    loc_0EA08
loc_0E9FE:
  0E9FE  sf.b     $49(a2)
  0EA02  move.w   #$6, $0(a2)
loc_0EA08:
  0EA08  bset.b   #$3, $49(a2)
  0EA0E  move.w   #$1509, $6c(a2)
  0EA14  asr.w    $92(a2)
  0EA18  bset.b   #$2, $48(a2)
  0EA1E  clr.l    $44(a2)
  0EA22  move.l   #$ffffffff, $5e(a2)
  0EA2A  andi.w   #$1, $e(a2)
  0EA30  ori.w    #$16, $e(a2)
  0EA36  move.l   #$fffe4000, $2e(a2)
  0EA3E  rts
loc_0EA40:
  0EA40  tst.w    $5e(a2)
  0EA44  bpl.b    loc_0EA74
  0EA46  move.w   $92(a2), d0
  0EA4A  btst.b   #$0, $f(a2)
  0EA50  beq.b    loc_0EA58
  0EA52  sub.w    d0, $40(a2)
  0EA56  bra.b    loc_0EA5C
loc_0EA58:
  0EA58  add.w    d0, $40(a2)
loc_0EA5C:
  0EA5C  move.l   $2e(a2), d0
  0EA60  add.l    d0, $5e(a2)
  0EA64  addi.l   #$4000, $2e(a2)
  0EA6C  bmi.b    loc_0EA98
  0EA6E  tst.w    $5e(a2)
  0EA72  bmi.b    loc_0EA98
loc_0EA74:
  0EA74  clr.l    $5e(a2)
  0EA78  btst.b   #$0, $1e(a2)
  0EA7E  beq.b    loc_0EA98
  0EA80  andi.w   #$1, $e(a2)
  0EA86  ori.w    #$18, $e(a2)
  0EA8C  bclr.b   #$2, $48(a2)
  0EA92  bset.b   #$3, $48(a2)
loc_0EA98:
  0EA98  rts
loc_0EA9A:
  0EA9A  btst.b   #$0, $1e(a2)
  0EAA0  beq.b    loc_0EADC
  0EAA2  andi.w   #$1, $e(a2)
  0EAA8  ori.w    #$0, $e(a2)
  0EAAE  move.w   #$2, $0(a2)
  0EAB4  bclr.b   #$4, $49(a2)
  0EABA  bset.b   #$7, $49(a2)
  0EAC0  bclr.b   #$3, $48(a2)
  0EAC6  clr.w    $ce(a2)
  0EACA  clr.w    $d0(a2)
  0EACE  btst.b   #$3, $de(a2)
  0EAD4  beq.b    loc_0EADC
  0EAD6  move.w   #$1e, $50(a2)
loc_0EADC:
  0EADC  rts

rotina_0EADE:
  0EADE  lea.l    $eb0e(pc), a0
  0EAE2  move.w   $c(a2), d0
  0EAE6  bra.w    loc_0EAF4

rotina_0EAEA:
  0EAEA  lea.l    $eb0e(pc), a0
  0EAEE  move.w   $c(a2), d0
  0EAF2  addq.w   #$1, d0
loc_0EAF4:
  0EAF4  move.b   (a0, d0.w), d1
  0EAF8  beq.b    loc_0EB0C
  0EAFA  move.b   d1, $fc4c.w
  0EAFE  move.l   #$426, d0
  0EB04  moveq    #$0, d1
  0EB06  jsr      som_toca.l
loc_0EB0C:
  0EB0C  rts
  0EB0E  dc       001f 001f 001f 001f 001f 001f 051f 1b2f 001f 001f 001f 001f 213f 0023 001f 0021
  0EB2E  dc       1f1f 1f31 233f 233f 001f 001f 2333 001f 1f27 1321 001f 001f 001f 001f 001f 001f
  0EB4E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EB6E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EB8E  dc       001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f 001f
  0EBAE  dc       001f

estado_agarrado_frente:
  0EBB0  btst.b   #$7, $48(a2)
  0EBB6  beq.b    loc_0EC0E
  0EBB8  move.w   #$10, $0(a2)
  0EBBE  sf.b     $4a(a2)
  0EBC2  bsr.w    pega_objeto
  0EBC6  movea.l  $8a(a2), a3
  0EBCA  move.w   $c(a3), d2
  0EBCE  cmpi.w   #$4, d2
  0EBD2  bne.b    loc_0EBE2
  0EBD4  cmpi.w   #$4e, $e(a3)
  0EBDA  bcs.b    loc_0EBE2
  0EBDC  move.w   #$2a, d0
  0EBE0  bra.b    loc_0EBFA
loc_0EBE2:
  0EBE2  cmpi.w   #$0, d2
  0EBE6  bne.b    loc_0EBF6
  0EBE8  cmpi.w   #$50, $e(a3)
  0EBEE  bcs.b    loc_0EBF6
  0EBF0  move.w   #$2c, d0
  0EBF4  bra.b    loc_0EBFA
loc_0EBF6:
  0EBF6  move.w   $ec06(pc, d2.w), d0
loc_0EBFA:
  0EBFA  andi.w   #$1, $e(a2)
  0EC00  or.w     d0, $e(a2)
  0EC04  rts
  0EC06  dc       0024 0024 0024 0024
loc_0EC0E:
  0EC0E  movea.l  $8a(a2), a3
  0EC12  btst.b   #$5, $49(a3)
  0EC18  beq.b    solta_agarrado
  0EC1A  jsr      recebe_golpe.l
  0EC20  rts

solta_agarrado:
  0EC22  clr.w    $ce(a2)
  0EC26  clr.w    $d0(a2)
  0EC2A  bset.b   #$7, $49(a2)
  0EC30  bclr.b   #$4, $49(a2)
  0EC36  bclr.b   #$5, $49(a2)
  0EC3C  clr.w    $5e(a2)
  0EC40  andi.w   #$1, $e(a2)
  0EC46  ori.w    #$0, $e(a2)
  0EC4C  move.w   #$2, $0(a2)
  0EC52  rts

estado_agarrado_costas:
  0EC54  btst.b   #$7, $48(a2)
  0EC5A  beq.b    loc_0EC8A
  0EC5C  move.w   #$12, $0(a2)
  0EC62  sf.b     $4a(a2)
  0EC66  bsr.w    pega_objeto
  0EC6A  movea.l  $8a(a2), a3
  0EC6E  move.w   $c(a3), d2
  0EC72  move.w   $ec82(pc, d2.w), d0
  0EC76  andi.w   #$1, $e(a2)
  0EC7C  or.w     d0, $e(a2)
  0EC80  rts
  0EC82  dc       0028 0026 0028 0026
loc_0EC8A:
  0EC8A  movea.l  $8a(a2), a3
  0EC8E  btst.b   #$5, $49(a3)
  0EC94  beq.b    solta_agarrado
  0EC96  jsr      recebe_golpe.l
  0EC9C  rts

estado_arremessado_a:
  0EC9E  jsr      golpe_do_corpo_arremessado.l
  0ECA4  bclr.b   #$7, $49(a2)
  0ECAA  move.w   $18(a2), d1
  0ECAE  cmpi.w   #$1, $16(a2)
  0ECB4  bne.b    loc_0ECB8
  0ECB6  subq.w   #$1, d1
loc_0ECB8:
  0ECB8  asl.w    #$3, d1
  0ECBA  move.w   $e(a2), d0
  0ECBE  andi.w   #$1, d0
  0ECC2  add.w    d0, d0
  0ECC4  add.w    d1, d0
  0ECC6  movea.l  $8a(a2), a3
  0ECCA  move.w   $c(a3), d2
  0ECCE  move.w   $e(a2), d7
  0ECD2  andi.w   #$fffe, d7
  0ECD6  cmpi.w   #$2a, d7
  0ECDA  bne.b    loc_0ECE6
  0ECDC  lea.l    $d1d6(pc), a0
  0ECE0  lea.l    $d558(pc), a1
  0ECE4  bra.b    loc_0ED2C
loc_0ECE6:
  0ECE6  move.w   $e(a2), d7
  0ECEA  andi.w   #$fffe, d7
  0ECEE  cmpi.w   #$2c, d7
  0ECF2  bne.b    loc_0ED1E
  0ECF4  lea.l    $d1da(pc), a0
  0ECF8  lea.l    $d550(pc), a1
  0ECFC  move.w   $2(a0), d2
  0ED00  adda.w   (a0), a0
  0ED02  move.w   (a0, d0.w), $5a(a2)
  0ED08  move.w   $4(a0, d0.w), $5e(a2)
  0ED0E  move.w   $5e(a3), d0
  0ED12  add.w    d0, $5e(a2)
  0ED16  cmp.w    d2, d1
  0ED18  beq.w    loc_0ED9C
  0ED1C  rts
loc_0ED1E:
  0ED1E  lea.l    $d460(pc), a1
  0ED22  add.w    d2, d2
  0ED24  lea.l    $d1de(pc), a0
  0ED28  lea.l    (a0, d2.w), a0
loc_0ED2C:
  0ED2C  move.w   $2(a0), d2
  0ED30  adda.w   (a0), a0
  0ED32  move.w   (a0, d0.w), $5a(a2)
  0ED38  move.w   $4(a0, d0.w), $5e(a2)
  0ED3E  cmp.w    d2, d1
  0ED40  beq.w    loc_0ED9C
  0ED44  rts

estado_arremessado_b:
  0ED46  jsr      golpe_do_corpo_arremessado.l
  0ED4C  bclr.b   #$7, $49(a2)
  0ED52  move.w   $18(a2), d1
  0ED56  cmpi.w   #$1, $16(a2)
  0ED5C  bne.b    loc_0ED60
  0ED5E  subq.w   #$1, d1
loc_0ED60:
  0ED60  asl.w    #$3, d1
  0ED62  move.w   $e(a2), d0
  0ED66  andi.w   #$1, d0
  0ED6A  add.w    d0, d0
  0ED6C  add.w    d1, d0
  0ED6E  movea.l  $8a(a2), a3
  0ED72  move.w   $c(a3), d2
  0ED76  add.w    d2, d2
  0ED78  lea.l    $d3e8(pc), a0
  0ED7C  lea.l    (a0, d2.w), a0
  0ED80  move.w   $2(a0), d2
  0ED84  adda.w   (a0), a0
  0ED86  move.w   (a0, d0.w), $5a(a2)
  0ED8C  move.w   $4(a0, d0.w), $5e(a2)
  0ED92  lea.l    $d558(pc), a1
  0ED96  cmp.w    d2, d1
  0ED98  beq.b    loc_0ED9C
  0ED9A  rts
loc_0ED9C:
  0ED9C  move.w   $5a(a2), $40(a2)
  0EDA2  clr.w    $5a(a2)
  0EDA6  bclr.b   #$7, $49(a2)
  0EDAC  andi.b   #$80, $48(a2)
  0EDB2  move.w   #$a, $0(a2)
  0EDB8  move.w   $c(a3), d0
  0EDBC  add.w    d0, d0
  0EDBE  add.w    d0, d0
  0EDC0  move.l   (a1, d0.w), $2e(a2)
  0EDC6  beq.b    loc_0EDCE
  0EDC8  bset.b   #$6, $48(a2)
loc_0EDCE:
  0EDCE  move.w   $4(a1, d0.w), $92(a2)
  0EDD4  move.w   $6(a1, d0.w), $8e(a2)
  0EDDA  rts

limites_do_cenario:
  0EDDC  sf.b     d3
  0EDDE  sf.b     d5
  0EDE0  move.w   $fc22.w, d1
  0EDE4  neg.w    d1
  0EDE6  move.w   d1, d2
  0EDE8  move.w   #$ffc0, d1
  0EDEC  move.w   #$1000, d2
  0EDF0  move.l   $20(a2), d0
  0EDF4  add.l    $40(a2), d0
  0EDF8  swap     d0
  0EDFA  lea.l    $d890(pc), a0
  0EDFE  move.w   $fc42.w, d7
  0EE02  lea.l    (a0, d7.w), a0
  0EE06  adda.w   (a0), a0
  0EE08  move.w   $fc44.w, d7
  0EE0C  lsl.w    #$3, d7
  0EE0E  move.w   $c(a0, d7.w), d6
  0EE12  btst.b   #$0, d6
  0EE16  beq.b    loc_0EE58
  0EE18  btst.b   #$2, d6
  0EE1C  beq.b    loc_0EE2C
  0EE1E  cmp.w    $4(a0, d7.w), d0
  0EE22  bge.b    loc_0EE58
  0EE24  move.w   $4(a0, d7.w), d0
  0EE28  st.b     d3
  0EE2A  bra.b    loc_0EE60
loc_0EE2C:
  0EE2C  cmp.w    $4(a0, d7.w), d0
  0EE30  blt.b    loc_0EE58
  0EE32  cmp.w    $6(a0, d7.w), d0
  0EE36  bge.b    loc_0EE58
  0EE38  move.w   $24(a2), d4
  0EE3C  sub.w    (a0, d7.w), d4
  0EE40  add.w    d4, d4
  0EE42  neg.w    d4
  0EE44  add.w    $6(a0, d7.w), d4
  0EE48  cmp.w    d2, d4
  0EE4A  bge.b    loc_0EE58
  0EE4C  cmp.w    d4, d0
  0EE4E  bgt.b    loc_0EE60
  0EE50  move.w   d4, d0
  0EE52  st.b     d3
  0EE54  st.b     d5
  0EE56  bra.b    loc_0EE60
loc_0EE58:
  0EE58  cmp.w    d1, d0
  0EE5A  bgt.b    loc_0EE60
  0EE5C  move.w   d1, d0
  0EE5E  st.b     d5
loc_0EE60:
  0EE60  btst.b   #$1, d6
  0EE64  beq.b    loc_0EE90
  0EE66  cmp.w    $8(a0, d7.w), d0
  0EE6A  blt.b    loc_0EE90
  0EE6C  cmp.w    $a(a0, d7.w), d0
  0EE70  bge.b    loc_0EE90
  0EE72  move.w   $24(a2), d4
  0EE76  sub.w    (a0, d7.w), d4
  0EE7A  add.w    d4, d4
  0EE7C  add.w    $8(a0, d7.w), d4
  0EE80  cmp.w    d2, d4
  0EE82  bge.b    loc_0EE90
  0EE84  cmp.w    d4, d0
  0EE86  blt.b    loc_0EE98
  0EE88  move.w   d4, d0
  0EE8A  st.b     d3
  0EE8C  st.b     d5
  0EE8E  bra.b    loc_0EE98
loc_0EE90:
  0EE90  cmp.w    d2, d0
  0EE92  blt.b    loc_0EE98
  0EE94  move.w   d2, d0
  0EE96  st.b     d5
loc_0EE98:
  0EE98  swap     d0
  0EE9A  move.l   d0, $20(a2)
  0EE9E  add.l    $5a(a2), d0
  0EEA2  move.l   d0, $2(a2)
  0EEA6  clr.l    $40(a2)
  0EEAA  tst.b    d5
  0EEAC  beq.b    loc_0EEF2
  0EEAE  btst.b   #$5, $49(a2)
  0EEB4  beq.b    loc_0EEF2
  0EEB6  movea.l  $86(a2), a3
  0EEBA  move.w   $e(a2), d0
  0EEBE  move.w   $e(a3), d1
  0EEC2  eor.w    d1, d0
  0EEC4  btst.b   #$0, d0
  0EEC8  bne.b    loc_0EED2
  0EECA  lea.l    $5692.l, a1
  0EED0  bra.b    loc_0EED8
loc_0EED2:
  0EED2  lea.l    $561a.l, a1
loc_0EED8:
  0EED8  move.w   $20(a2), d2
  0EEDC  move.w   $e(a2), d0
  0EEE0  andi.w   #$1, d0
  0EEE4  add.w    $c(a2), d0
  0EEE8  add.w    d0, d0
  0EEEA  sub.w    (a1, d0.w), d2
  0EEEE  move.w   d2, $20(a3)
loc_0EEF2:
  0EEF2  move.w   $fc26.w, d2
  0EEF6  move.w   (a0, d7.w), d1
  0EEFA  addi.w   #$d8, d2
  0EEFE  move.l   $24(a2), d0
  0EF02  add.l    $44(a2), d0
  0EF06  swap     d0
  0EF08  tst.w    $44(a2)
  0EF0C  bmi.b    loc_0EF16
  0EF0E  cmp.w    d2, d0
  0EF10  blt.b    loc_0EF4E
  0EF12  move.w   d2, d0
  0EF14  bra.b    loc_0EF4E
loc_0EF16:
  0EF16  btst.b   #$0, d6
  0EF1A  bne.b    loc_0EF32
  0EF1C  btst.b   #$1, d6
  0EF20  beq.b    loc_0EF40
  0EF22  move.w   $a(a0, d7.w), d6
  0EF26  cmp.w    $20(a2), d6
  0EF2A  bgt.b    loc_0EF40
  0EF2C  move.w   $2(a0, d7.w), d1
  0EF30  bra.b    loc_0EF40
loc_0EF32:
  0EF32  move.w   $4(a0, d7.w), d6
  0EF36  cmp.w    $20(a2), d6
  0EF3A  bgt.b    loc_0EF40
  0EF3C  move.w   $2(a0, d7.w), d1
loc_0EF40:
  0EF40  tst.b    d3
  0EF42  beq.b    loc_0EF48
  0EF44  move.w   $24(a2), d0
loc_0EF48:
  0EF48  cmp.w    d1, d0
  0EF4A  bgt.b    loc_0EF4E
  0EF4C  move.w   d1, d0
loc_0EF4E:
  0EF4E  swap     d0
  0EF50  move.l   d0, $24(a2)
  0EF54  add.l    $5e(a2), d0
  0EF58  move.l   d0, $6(a2)
  0EF5C  clr.l    $44(a2)
  0EF60  rts

rotina_0EF62:
  0EF62  move.l   a2, -(a7)
  0EF64  lea.l    $99(a2), a1
  0EF68  movea.l  $8a(a2), a2
  0EF6C  cmpa.l   #$ffffef00, a2
  0EF72  beq.b    loc_0EF7E
  0EF74  cmpa.l   #$fffff000, a2
  0EF7A  bne.w    loc_0EF8C
loc_0EF7E:
  0EF7E  jsr      soma_pontos_bcd.l
  0EF84  addq.w   #$1, $4c(a2)
  0EF88  addq.w   #$1, $4e(a2)
loc_0EF8C:
  0EF8C  movea.l  (a7)+, a2
  0EF8E  rts
  0EF90  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff
