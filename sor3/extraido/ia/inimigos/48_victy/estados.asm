; Victy (tipo 48) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_31034:
  31034  move.w   $0(a0), d0
  31038  add.w    d0, d0
  3103A  movea.l  $31042(pc, d0.w), a1
  3103E  jsr      (a1)
  31040  jmp      avanca_animacao.l
; tabela de estados 0x31046
  31046  dc.l     $311F2   ; 02
  3104A  dc.l     $3193A   ; 04
  3104E  dc.l     $24096   ; 06
  31052  dc.l     $2402A   ; 08
  31056  dc.l     $24264   ; 0A
  3105A  dc.l     $31916   ; 0C
  3105E  dc.l     $31928   ; 0E
  31062  dc.l     $2496A   ; 10
  31066  dc.l     $24C28   ; 12
  3106A  dc.l     $310A2   ; 14
  3106E  dc.l     $31730   ; 16
  31072  dc.l     $317A4   ; 18
  31076  dc.l     $31642   ; 1A
  3107A  dc.l     $316BE   ; 1C
  3107E  dc.l     $31824   ; 1E
  31082  dc.l     $31864   ; 20
  31086  dc.l     $3167E   ; 22
  3108A  dc.l     $31AD0   ; 24
  3108E  dc.l     $31B80   ; 26
  31092  dc.l     $31A5C   ; 28
  31096  dc.l     $319A0   ; 2A
  3109A  dc.l     $23FE6   ; 2C
  3109E  dc.l     $31948   ; 2E

; ---- estado 02: decide_e_anda ----
; Victy. Salta (16, 18, 1C) e soca (22). Danch, o palhaco, manda nela com o chicote: derrotar so o Danch a liberta.
loc_311F2:
  311F2  bclr.b   #$0, $de(a0)
  311F8  jsr      rotina_2577C.l
  311FE  jsr      rotina_2598A.l
  31204  jsr      alvo_vulneravel_mais_proximo.l
  3120A  bcs.w    loc_31254
  3120E  jsr      rotina_232AE.l
  31214  cmpi.w   #$8, d0
  31218  bhi.w    loc_31228
loc_3121C:
  3121C  jsr      tatica_5_foge.l
  31222  jsr      alvo_mais_proximo.l
loc_31228:
  31228  move.w   $ce(a0), d0
  3122C  add.w    d0, d0
  3122E  lea.l    $31236(pc, d0.w), a1
  31232  adda.w   (a1), a1
  31234  jmp      (a1)
  31236  dc       006e 00ec 00de 00a0 008c 00b4 00c6 ffd8 00de 00dc 00da 00d8 00d6 00d4 00ec
loc_31254:
  31254  jsr      alvo_mais_proximo.l
  3125A  bcs.w    loc_31288
  3125E  jsr      rotina_232AE.l
  31264  move.w   #$2, $d0(a0)
  3126A  move.w   #$a0, d0
  3126E  jsr      direcao_mantendo_distancia.l
  31274  bcs.b    loc_312A4
  31276  tst.w    d0
  31278  bmi.b    loc_312A4
  3127A  move.w   d0, $d2(a0)
  3127E  move.w   #$c, $d6(a0)
  31284  bra.w    loc_3133E
loc_31288:
  31288  cmpi.w   #$1, $d0(a0)
  3128E  beq.b    loc_3129E
  31290  move.w   $ce(a0), d0
  31294  beq.w    loc_312A4
  31298  subq.w   #$1, d0
  3129A  beq.w    loc_3133E
loc_3129E:
  3129E  jmp      volta_para_a_tela.l
loc_312A4:
  312A4  andi.w   #$1, $e(a0)
  312AA  ori.w    #$0, $e(a0)
  312B0  move.l   #$0, $54(a0)
  312B8  move.l   #$0, $50(a0)
loc_312C0:
  312C0  subq.w   #$1, $d0(a0)
  312C4  bmi.w    loc_31582
  312C8  rts
loc_312CA:
  312CA  move.w   $d4(a0), d0
  312CE  jsr      direcao_circundando.l
  312D4  move.w   d0, $d2(a0)
  312D8  bra.w    loc_31324
loc_312DC:
  312DC  move.w   $d4(a0), d0
  312E0  jsr      direcao_mantendo_distancia.l
  312E6  bcs.b    loc_312A4
  312E8  tst.w    d0
  312EA  bmi.b    loc_312A4
  312EC  move.w   d0, $d2(a0)
  312F0  bra.w    loc_31324
loc_312F4:
  312F4  jsr      direcao_para_o_alvo.l
  312FA  bcs.b    loc_312A4
  312FC  bchg.b   #$2, d0
  31300  move.w   d0, $d2(a0)
  31304  bra.w    loc_3133E
loc_31308:
  31308  jsr      rotina_2361A.l
  3130E  bcs.b    loc_312A4
  31310  move.w   d0, $d2(a0)
  31314  bra.w    loc_3133E
loc_31318:
  31318  jsr      rotina_2361A.l
  3131E  bcs.b    loc_312A4
  31320  move.w   d0, $d2(a0)
loc_31324:
  31324  btst.b   #$7, $58(a2)
  3132A  beq.w    loc_3133E
  3132E  cmpi.w   #$6, d3
  31332  bhi.w    loc_3133E
  31336  cmpi.w   #$a0, d2
  3133A  bls.w    loc_31582
loc_3133E:
  3133E  move.w   #$2, d3
  31342  jsr      anda_na_direcao.l
  31348  bra.w    loc_312C0
loc_3134C:
  3134C  move.w   #$e, $ce(a0)
  31352  move.w   #$a, $d6(a0)
  31358  cmpi.w   #$1, d3
  3135C  bhi.b    loc_31362
  3135E  move.b   $f608.w, d1
loc_31362:
  31362  andi.w   #$2, d1
  31366  add.w    d1, d1
  31368  move.w   d1, $d2(a0)
  3136C  move.w   #$14, d0
  31370  jsr      aleatorio_ate.l
  31376  addi.w   #$19, d0
  3137A  move.w   d0, $d0(a0)
  3137E  rts
loc_31380:
  31380  btst.b   #$0, $1e(a0)
  31386  bne.w    loc_313D2
  3138A  clr.l    $3c(a0)
  3138E  move.w   #$1, $d0(a0)
  31394  move.l   #$fffd8000, $48(a0)
  3139C  move.l   #$fffb0000, $4c(a0)
  313A4  btst.b   #$0, $f(a0)
  313AA  beq.b    loc_313B0
  313AC  neg.l    $48(a0)
loc_313B0:
  313B0  move.l   #$341, d0
  313B6  jsr      som_poe_na_fila.l
  313BC  andi.w   #$1, $e(a0)
  313C2  ori.w    #$4, $e(a0)
  313C8  move.w   #$1c, $0(a0)
  313CE  clr.w    $d0(a0)
loc_313D2:
  313D2  rts
loc_313D4:
  313D4  btst.b   #$0, $1e(a0)
  313DA  bne.b    loc_313D2
  313DC  clr.l    $3c(a0)
  313E0  move.w   #$1, $d0(a0)
  313E6  move.l   #$fffd8000, $48(a0)
  313EE  move.l   #$fffb0000, $4c(a0)
  313F6  btst.b   #$0, $f(a0)
  313FC  beq.b    loc_31402
  313FE  neg.l    $48(a0)
loc_31402:
  31402  move.l   #$341, d0
  31408  jsr      som_poe_na_fila.l
  3140E  andi.w   #$1, $e(a0)
  31414  ori.w    #$4, $e(a0)
  3141A  move.w   #$16, $0(a0)
  31420  clr.w    $d0(a0)
  31424  rts
loc_31426:
  31426  btst.b   #$0, $1e(a0)
  3142C  bne.b    loc_313D2
  3142E  clr.l    $3c(a0)
  31432  move.w   #$1, $d0(a0)
  31438  move.l   #$fffb0000, $4c(a0)
  31440  btst.b   #$0, $f(a0)
  31446  beq.b    loc_3144C
  31448  neg.l    $48(a0)
loc_3144C:
  3144C  andi.w   #$1, $e(a0)
  31452  ori.w    #$4, $e(a0)
  31458  move.w   #$18, $0(a0)
  3145E  clr.w    $d0(a0)
  31462  rts
loc_31464:
  31464  move.l   #$38a, d0
  3146A  jsr      som_poe_na_fila.l
  31470  andi.w   #$1, $e(a0)
  31476  ori.w    #$5e, $e(a0)
  3147C  move.w   #$24, $0(a0)
  31482  rts
loc_31484:
  31484  move.l   #$38a, d0
  3148A  jsr      som_poe_na_fila.l
  31490  andi.w   #$1, $e(a0)
  31496  ori.w    #$60, $e(a0)
  3149C  move.w   #$26, $0(a0)
  314A2  rts
  314A4  dc       0268 0001 000e 0068 0062 000e 317c 0028 0000 4e75
loc_314B8:
  314B8  andi.w   #$1, $e(a0)
  314BE  ori.w    #$54, $e(a0)
  314C4  move.w   #$22, $0(a0)
  314CA  rts
loc_314CC:
  314CC  jsr      alvo_mais_proximo.l
  314D2  bcc.w    loc_314DE
  314D6  clr.b    $94(a3)
  314DA  bra.w    loc_3156A
loc_314DE:
  314DE  move.w   d0, $a2(a0)
  314E2  jsr      rotina_23774.l
  314E8  move.l   $48(a0), d0
  314EC  asl.l    #$1, d0
  314EE  move.l   d0, $48(a0)
  314F2  move.l   $4c(a0), d0
  314F6  asl.l    #$1, d0
  314F8  move.l   d0, $4c(a0)
  314FC  move.w   #$20, $0(a0)
  31502  andi.w   #$1, $e(a0)
  31508  ori.w    #$36, $e(a0)
  3150E  rts
loc_31510:
  31510  cmpi.w   #$10, d3
  31514  bcc.w    loc_31570
  31518  cmpi.w   #$50, d0
  3151C  bhi.b    loc_3155E
  3151E  bsr.w    rotina_31A46
  31522  cmpi.b   #$80, d0
  31526  bcs.w    loc_31484
  3152A  bra.w    loc_313D4
loc_3152E:
  3152E  move.w   #$2e, $0(a0)
  31534  andi.w   #$1, $e(a0)
  3153A  ori.w    #$0, $e(a0)
  31540  move.w   #$3c, $d0(a0)
  31546  move.l   #$0, $54(a0)
  3154E  move.l   #$0, $50(a0)
  31556  bclr.b   #$7, $58(a0)
  3155C  rts
loc_3155E:
  3155E  jmp      tatica_6_aproximacao_curta.l
loc_31564:
  31564  jmp      tatica_0_parado.l
loc_3156A:
  3156A  jmp      sorteia_tatica.l
loc_31570:
  31570  jmp      tatica_4_circunda.l
loc_31576:
  31576  jmp      tatica_5_foge.l
loc_3157C:
  3157C  jmp      tatica_2_aproxima.l
loc_31582:
  31582  tst.b    $a9(a0)
  31586  bne.b    loc_3152E
  31588  jsr      alvo_vulneravel_mais_proximo.l
  3158E  bcs.b    loc_31564
  31590  lea.l    $e200.w, a3
  31594  btst.b   #$4, $58(a3)
  3159A  bne.w    loc_315B4
  3159E  jsr      fora_da_tela.l
  315A4  bcs.w    loc_31510
  315A8  tst.b    $94(a3)
  315AC  bne.w    loc_314CC
  315B0  bra.w    loc_315D6
loc_315B4:
  315B4  movea.w  $60(a3), a1
  315B8  move.l   a1, $d8(a0)
  315BC  jsr      alvo_vulneravel_mais_proximo.l
  315C2  bcs.b    loc_31564
  315C4  cmpi.w   #$8, d3
  315C8  bhi.b    loc_3157C
  315CA  cmpi.w   #$38, d2
  315CE  bcs.w    loc_31484
  315D2  bra.w    loc_31380
loc_315D6:
  315D6  cmpi.w   #$d0, d0
  315DA  bhi.b    loc_3155E
  315DC  cmpi.w   #$7, d3
  315E0  bhi.b    loc_3156A
  315E2  cmpi.w   #$18, d3
  315E6  bhi.w    loc_3156A
  315EA  cmpi.w   #$18, d2
  315EE  bcs.w    loc_314B8
  315F2  cmpi.w   #$30, d2
  315F6  bcs.w    loc_31576
  315FA  cmpi.w   #$40, d2
  315FE  bcs.w    loc_31426
  31602  cmpi.w   #$70, d2
  31606  bcs.w    loc_313D4
  3160A  cmpi.w   #$90, d2
  3160E  bcs.w    loc_31380
  31612  cmpi.w   #$b0, d2
  31616  bcs.w    loc_31484
  3161A  bra.w    loc_3156A
  3161E  dc       6000 fd2c 6000 ff46
loc_31626:
  31626  andi.w   #$1, $e(a0)
  3162C  ori.w    #$0, $e(a0)
  31632  move.w   #$2, $0(a0)
  31638  clr.w    $ce(a0)
  3163C  clr.w    $d0(a0)
  31640  rts

; ---- estado 04: atingido ----
; Rotina comum.
loc_3193A:
  3193A  lea.l    $e200.w, a2
  3193E  clr.b    $94(a2)
  31942  jmp      estado_atingido.l

; ---- estado 0C: agarrada ----
; Solta-se logo.
loc_31916:
  31916  lea.l    $e200.w, a2
  3191A  clr.w    $d0(a2)
  3191E  clr.b    $94(a2)
  31922  jmp      rotina_2481A.l

; ---- estado 0E: agarrada_por_tras ----
; Idem.
loc_31928:
  31928  lea.l    $e200.w, a2
  3192C  clr.w    $d0(a2)
  31930  clr.b    $94(a2)
  31934  jmp      rotina_248D0.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_310A2:
  310A2  bset.b   #$7, $1e(a0)
  310A8  move.l   #$4fc00082, $f720.w
  310B0  bset.b   #$4, $de(a0)
  310B6  jsr      aleatorio.l
  310BC  move.w   d0, $a0(a0)
  310C0  move.w   #$5, $30(a0)
  310C6  clr.w    d0
  310C8  move.b   $df(a0), d0
  310CC  cmpi.b   #$6, d0
  310D0  bls.b    loc_310D6
  310D2  move.b   #$6, d0
loc_310D6:
  310D6  lsl.w    #$5, d0
  310D8  lea.l    $31152(pc), a3
  310DC  lea.l    (a3, d0.w), a3
  310E0  lea.l    $e0(a0), a2
  310E4  moveq    #$1f, d0
loc_310E6:
  310E6  move.b   (a3)+, (a2)+
  310E8  dbra     d0, loc_310E6
  310EC  move.w   #$ffff, $10(a0)
  310F2  bset.b   #$4, $1e(a0)
  310F8  move.w   $ce(a0), d0
  310FC  clr.w    $ce(a0)
  31100  tst.w    d0
  31102  beq.b    loc_3110C
  31104  subq.w   #$1, d0
  31106  beq.b    loc_31120
  31108  subq.w   #$1, d0
  3110A  beq.b    loc_31134
loc_3110C:
  3110C  move.w   #$2, $0(a0)
  31112  andi.w   #$1, $e(a0)
  31118  ori.w    #$0, $e(a0)
  3111E  rts
loc_31120:
  31120  move.w   #$2, $0(a0)
  31126  andi.w   #$1, $e(a0)
  3112C  ori.w    #$2, $e(a0)
  31132  rts
loc_31134:
  31134  bclr.b   #$0, $de(a0)
  3113A  move.w   #$2c, $0(a0)
  31140  andi.w   #$1, $e(a0)
  31146  ori.w    #$0, $e(a0)
  3114C  jmp      estado_espera_jogador.l
  31152  dc       0f19 1e0a 6300 2828 1428 1010 3c0e 0e64 321e 3c0e 3c1e 0e10 0a1e 1410 6c30 6870
  31172  dc       0f05 1e14 6300 1e28 1428 1212 3c10 106e 281e 3c10 3c28 1011 0a1e 1612 8040 8080
  31192  dc       1419 0a14 6300 1e28 1428 1414 3c16 1678 1e1e 3210 461e 1212 0a1e 1212 9060 a0a0
  311B2  dc       0505 0a14 6300 1428 1428 1616 3218 1882 141e 2812 461e 1414 0a1e 1612 a070 bcb8
  311D2  dc       0505 050a 6300 141e 1428 1818 281c 1c8c 0a14 1e14 461e 1616 1414 1812 b080 c8d0

; ---- estado 16: salto_com_chute ----
; (04, 50)
loc_31730:
  31730  jsr      rotina_2577C.l
  31736  jsr      rotina_2598A.l
  3173C  move.l   $48(a0), $50(a0)
  31742  move.l   $4c(a0), d0
  31746  addi.l   #$4000, $4c(a0)
  3174E  bmi.b    loc_3175C
  31750  andi.w   #$1, $e(a0)
  31756  ori.w    #$50, $e(a0)
loc_3175C:
  3175C  add.l    d0, $3c(a0)
  31760  bmi.w    loc_3179C
  31764  clr.l    $3c(a0)
  31768  clr.l    $50(a0)
  3176C  clr.l    $54(a0)
  31770  clr.l    $48(a0)
  31774  clr.l    $4c(a0)
  31778  jsr      alvo_mais_proximo.l
  3177E  bsr.w    rotina_31A34
  31782  move.w   #$1, $16(a0)
  31788  andi.w   #$1, $e(a0)
  3178E  ori.w    #$0, $e(a0)
  31794  move.w   #$2, $0(a0)
  3179A  rts
loc_3179C:
  3179C  jsr      rotina_25320.l
  317A2  rts

; ---- estado 18: salto_com_soco ----
; (04, 4C)
loc_317A4:
  317A4  jsr      rotina_2577C.l
  317AA  jsr      rotina_2598A.l
  317B0  move.l   $48(a0), $50(a0)
  317B6  move.l   $4c(a0), d0
  317BA  addi.l   #$4000, $4c(a0)
  317C2  bmi.b    loc_317D0
  317C4  andi.w   #$1, $e(a0)
  317CA  ori.w    #$4c, $e(a0)
loc_317D0:
  317D0  add.l    d0, $3c(a0)
  317D4  bmi.w    loc_3181C
  317D8  clr.l    $3c(a0)
  317DC  clr.l    $50(a0)
  317E0  clr.l    $54(a0)
  317E4  clr.l    $48(a0)
  317E8  clr.l    $4c(a0)
  317EC  jsr      alvo_mais_proximo.l
  317F2  bsr.w    rotina_31A34
  317F6  move.w   #$1, $16(a0)
  317FC  move.l   #$342, d0
  31802  jsr      som_poe_na_fila.l
  31808  andi.w   #$1, $e(a0)
  3180E  ori.w    #$0, $e(a0)
  31814  move.w   #$2, $0(a0)
  3181A  rts
loc_3181C:
  3181C  jsr      rotina_25320.l
  31822  rts

; ---- estado 1A: anda ----
; Rotina curta de apoio.
loc_31642:
  31642  jsr      rotina_2577C.l
  31648  jsr      rotina_2598A.l
  3164E  btst.b   #$0, $1e(a0)
  31654  bne.w    loc_31662
  31658  jsr      rotina_25320.l
  3165E  bra.w    loc_3167C
loc_31662:
  31662  andi.w   #$1, $e(a0)
  31668  ori.w    #$2, $e(a0)
  3166E  move.w   #$2, $0(a0)
  31674  clr.w    $ce(a0)
  31678  clr.w    $d0(a0)
loc_3167C:
  3167C  rts

; ---- estado 1C: salto_simples ----
; (04)
loc_316BE:
  316BE  jsr      rotina_2577C.l
  316C4  jsr      rotina_2598A.l
  316CA  move.l   $48(a0), $50(a0)
  316D0  move.l   $4c(a0), d0
  316D4  addi.l   #$4000, $4c(a0)
  316DC  add.l    d0, $3c(a0)
  316E0  bmi.w    loc_31728
  316E4  clr.l    $3c(a0)
  316E8  clr.l    $50(a0)
  316EC  clr.l    $54(a0)
  316F0  clr.l    $48(a0)
  316F4  clr.l    $4c(a0)
  316F8  jsr      alvo_mais_proximo.l
  316FE  bsr.w    rotina_31A34
  31702  move.w   #$1, $16(a0)
  31708  move.l   #$342, d0
  3170E  jsr      som_poe_na_fila.l
  31714  andi.w   #$1, $e(a0)
  3171A  ori.w    #$0, $e(a0)
  31720  move.w   #$2, $0(a0)
  31726  rts
loc_31728:
  31728  jsr      rotina_25320.l
  3172E  rts

; ---- estado 1E: pausa ----
; 60 quadros.
loc_31824:
  31824  jsr      rotina_2577C.l
  3182A  jsr      rotina_2598A.l
  31830  btst.b   #$0, $1e(a0)
  31836  beq.w    loc_31862
  3183A  move.l   #$342, d0
  31840  jsr      som_poe_na_fila.l
  31846  andi.w   #$1, $e(a0)
  3184C  ori.w    #$0, $e(a0)
  31852  move.w   #$2, $0(a0)
  31858  clr.w    $ce(a0)
  3185C  move.w   #$3c, $d0(a0)
loc_31862:
  31862  rts

; ---- estado 20: apoia_na_cauda ----
; Equilibra na cauda (5E) e chuta (62).
loc_31864:
  31864  jsr      rotina_2577C.l
  3186A  jsr      rotina_2598A.l
  31870  jsr      alvo_mais_proximo.l
  31876  bcs.w    loc_318AC
  3187A  cmp.w    $a2(a0), d0
  3187E  bhi.b    loc_318F4
  31880  move.w   d0, $a2(a0)
loc_31884:
  31884  cmpi.w   #$6, d3
  31888  bhi.w    loc_31894
  3188C  cmpi.w   #$18, d2
  31890  bls.w    loc_318AC
loc_31894:
  31894  jsr      fora_da_tela.l
  3189A  bcs.w    loc_31626
  3189E  move.l   $48(a0), $50(a0)
  318A4  move.l   $4c(a0), $54(a0)
  318AA  rts
loc_318AC:
  318AC  clr.l    $3c(a0)
  318B0  clr.w    $a2(a0)
  318B4  lea.l    $e200.w, a2
  318B8  bclr.b   #$0, $94(a2)
  318BE  beq.w    loc_318D6
  318C2  andi.w   #$1, $e(a0)
  318C8  ori.w    #$5e, $e(a0)
  318CE  move.w   #$24, $0(a0)
  318D4  rts
loc_318D6:
  318D6  bclr.b   #$1, $94(a2)
  318DC  beq.w    loc_318F2
  318E0  andi.w   #$1, $e(a0)
  318E6  ori.w    #$62, $e(a0)
  318EC  move.w   #$28, $0(a0)
loc_318F2:
  318F2  rts
loc_318F4:
  318F4  move.w   d0, $a2(a0)
  318F8  jsr      rotina_23774.l
  318FE  move.l   $48(a0), d0
  31902  asl.l    #$1, d0
  31904  move.l   d0, $48(a0)
  31908  move.l   $4c(a0), d0
  3190C  asl.l    #$1, d0
  3190E  move.l   d0, $4c(a0)
  31912  bra.w    loc_31884

; ---- estado 22: soco_duplo ----
; (54)
loc_3167E:
  3167E  jsr      rotina_2577C.l
  31684  jsr      rotina_2598A.l
  3168A  btst.b   #$0, $1e(a0)
  31690  bne.w    loc_316A0
  31694  jsr      rotina_25320.l
  3169A  rts
  3169C  dc       6000 001e
loc_316A0:
  316A0  andi.w   #$1, $e(a0)
  316A6  ori.w    #$2, $e(a0)
  316AC  move.w   #$2, $0(a0)
  316B2  clr.w    $ce(a0)
  316B6  move.w   #$a, $d0(a0)
  316BC  rts

; ---- estado 24: chute_da_cauda ----
; Rotina curta de apoio.
loc_31AD0:
  31AD0  jsr      rotina_2577C.l
  31AD6  jsr      rotina_2598A.l
  31ADC  tst.b    $59(a0)
  31AE0  beq.b    loc_31AE8
  31AE2  subq.b   #$1, $59(a0)
  31AE6  rts
loc_31AE8:
  31AE8  jsr      rotina_25320.l
  31AEE  btst.b   #$0, $1e(a0)
  31AF4  beq.b    loc_31B20
  31AF6  andi.w   #$1, $e(a0)
  31AFC  ori.w    #$0, $e(a0)
  31B02  move.w   #$2, $0(a0)
  31B08  bclr.b   #$4, $6f(a0)
  31B0E  bclr.b   #$2, $6f(a0)
  31B14  bset.b   #$7, $58(a0)
  31B1A  clr.w    $3c(a0)
  31B1E  rts
loc_31B20:
  31B20  cmpi.w   #$13, $18(a0)
  31B26  bcc.b    loc_31B7E
  31B28  btst.b   #$2, $6f(a0)
  31B2E  bne.b    loc_31B52
  31B30  move.l   $4c(a0), d0
  31B34  add.l    d0, $3c(a0)
  31B38  addi.l   #$2900, $4c(a0)
  31B40  bmi.b    loc_31B52
  31B42  tst.l    $3c(a0)
  31B46  bmi.b    loc_31B52
  31B48  bset.b   #$2, $6f(a0)
  31B4E  clr.l    $3c(a0)
loc_31B52:
  31B52  cmpi.w   #$2, $18(a0)
  31B58  bcs.b    loc_31B7E
  31B5A  moveq    #$1, d0
  31B5C  cmpi.w   #$d, $18(a0)
  31B62  bcc.b    loc_31B70
  31B64  neg.w    d0
  31B66  cmpi.w   #$4, $18(a0)
  31B6C  bcc.b    loc_31B70
  31B6E  neg.w    d0
loc_31B70:
  31B70  btst.b   #$0, $f(a0)
  31B76  bne.b    loc_31B7A
  31B78  neg.w    d0
loc_31B7A:
  31B7A  add.w    d0, $50(a0)
loc_31B7E:
  31B7E  rts

; ---- estado 26: chute_duplo ----
; Chute com as duas pernas (60).
loc_31B80:
  31B80  jsr      rotina_2577C.l
  31B86  jsr      rotina_2598A.l
  31B8C  tst.b    $59(a0)
  31B90  beq.b    loc_31B98
  31B92  subq.b   #$1, $59(a0)
  31B96  rts
loc_31B98:
  31B98  btst.b   #$0, $1e(a0)
  31B9E  beq.b    loc_31BCA
  31BA0  andi.w   #$1, $e(a0)
  31BA6  ori.w    #$0, $e(a0)
  31BAC  move.w   #$2, $0(a0)
  31BB2  bclr.b   #$4, $6f(a0)
  31BB8  bclr.b   #$2, $6f(a0)
  31BBE  bset.b   #$7, $58(a0)
  31BC4  clr.w    $3c(a0)
  31BC8  rts
loc_31BCA:
  31BCA  jsr      rotina_25320.l
  31BD0  move.w   #$fff8, $3c(a0)
  31BD6  moveq    #$1, d0
  31BD8  btst.b   #$0, $f(a0)
  31BDE  bne.b    loc_31BE2
  31BE0  neg.w    d0
loc_31BE2:
  31BE2  add.w    d0, $50(a0)
  31BE6  rts
  31BE8  move.w   $0(a0), d0
  31BEC  add.w    d0, d0
  31BEE  movea.l  $31bf6(pc, d0.w), a1
  31BF2  jsr      (a1)
  31BF4  jmp      avanca_animacao.l
  31BFA  dc       0003 1c0e 0003 1c76 0003 1ca8 0003 1d46 0003 1de6
loc_31C0E:
  31C0E  bset.b   #$4, $5b(a0)
  31C14  bset.b   #$2, $1e(a0)
  31C1A  moveq    #$0, d0
  31C1C  move.b   d0, $7e(a0)
  31C20  move.w   #$10, $30(a0)
  31C26  move.w   #$0, $e(a0)
  31C2C  bset.b   #$1, $1e(a0)
  31C32  move.l   #$ff000000, $3c(a0)
  31C3A  move.l   #$a00000, $44(a0)
  31C42  move.w   #$7c0, $a(a0)
  31C48  jsr      rotina_31DCA(pc)
  31C4C  subq.w   #$1, $6a(a0)
  31C50  move.b   $72(a0), d0
  31C54  beq.b    loc_31C6E
  31C56  move.w   #$8, $0(a0)
  31C5C  clr.w    $6a(a0)
  31C60  move.w   #$1e, $5c(a0)
  31C66  move.w   #$1, $6a(a0)
  31C6C  rts
loc_31C6E:
  31C6E  addq.w   #$2, $0(a0)
  31C72  clr.l    $4c(a0)
loc_31C76:
  31C76  addq.w   #$4, $3c(a0)
  31C7A  cmpi.w   #$ffa0, $3c(a0)
  31C80  bcs.b    loc_31CA6
  31C82  move.l   #$36c, d0
  31C88  jsr      som_poe_na_fila.l
  31C8E  bset.b   #$7, $58(a0)
  31C94  bclr.b   #$1, $1e(a0)
  31C9A  move.l   #$fffc0000, $4c(a0)
  31CA2  addq.w   #$2, $0(a0)
loc_31CA6:
  31CA6  rts
loc_31CA8:
  31CA8  jsr      rotina_31E08.l
  31CAE  jsr      rotina_25320.l
  31CB4  move.l   #$8000, $50(a0)
  31CBC  move.l   #$8000, $54(a0)
  31CC4  move.l   $4c(a0), d0
  31CC8  addi.l   #$8000, $4c(a0)
  31CD0  add.l    d0, $3c(a0)
  31CD4  bmi.b    loc_31D2A
  31CD6  btst.b   #$0, $7e(a0)
  31CDC  bne.b    loc_31D30
  31CDE  movem.l  d0-d2/a1, -(a7)
  31CE2  jsr      rotina_0EBFC.l
  31CE8  movem.l  (a7)+, d0-d2/a1
  31CEC  bcc.b    loc_31CF4
  31CEE  bset.b   #$0, $7e(a0)
loc_31CF4:
  31CF4  move.w   $6(a0), d0
  31CF8  bmi.b    loc_31D00
  31CFA  cmpi.w   #$f0, d0
  31CFE  bhi.b    loc_31D3C
loc_31D00:
  31D00  move.l   $4c(a0), d0
  31D04  subi.l   #$20000, d0
  31D0A  bcc.b    loc_31D0E
  31D0C  moveq    #$0, d0
loc_31D0E:
  31D0E  move.l   d0, d1
  31D10  neg.l    d0
  31D12  move.l   d0, $4c(a0)
  31D16  cmpi.l   #$10000, d1
  31D1C  bcs.b    loc_31D2A
  31D1E  move.l   #$35f, d0
  31D24  jsr      som_poe_na_fila.l
loc_31D2A:
  31D2A  jmp      loc_31DB4.l
loc_31D30:
  31D30  move.w   $3c(a0), d0
  31D34  bmi.b    loc_31D2A
  31D36  cmpi.w   #$80, d0
  31D3A  bcs.b    loc_31D2A
loc_31D3C:
  31D3C  clr.w    $0(a0)
  31D40  sf.b     $1e(a0)
  31D44  rts
loc_31D46:
  31D46  btst.b   #$1, $7e(a0)
  31D4C  bne.b    loc_31D62
  31D4E  jsr      rotina_23364.l
  31D54  bcs.b    loc_31D88
  31D56  cmpi.w   #$40, d0
  31D5A  bcc.b    loc_31D88
  31D5C  bset.b   #$1, $7e(a0)
loc_31D62:
  31D62  jsr      rotina_23C94.l
  31D68  subq.w   #$1, $6a(a0)
  31D6C  bne.b    loc_31D88
  31D6E  move.w   #$12c, $6a(a0)
  31D74  jsr      aloca_efeito.l
  31D7A  bcs.b    loc_31D88
  31D7C  subq.w   #$1, $5c(a0)
  31D80  bne.b    loc_31D8A
  31D82  move.w   #$4, $0(a0)
loc_31D88:
  31D88  rts
loc_31D8A:
  31D8A  move.b   #$1c, $1e(a2)
  31D90  move.w   $c(a0), $c(a2)
  31D96  move.w   #$2, $0(a2)
  31D9C  clr.b    $72(a2)
  31DA0  move.l   $40(a0), $40(a2)
  31DA6  move.l   $44(a0), $44(a2)
  31DAC  bset.b   #$3, $5a(a2)
  31DB2  rts
loc_31DB4:
  31DB4  move.w   $3c(a0), d0
  31DB8  neg.w    d0
  31DBA  andi.b   #$ff, d0
  31DBE  move.b   d0, $76(a0)
  31DC2  bset.b   #$2, $5b(a0)
  31DC8  rts
rotina_31DCA:
  31DCA  lea.l    $74(a0), a3
  31DCE  lea.l    $31dde.l, a4
  31DD4  move.w   a3, $7c(a0)
  31DD8  move.l   (a4)+, (a3)+
  31DDA  move.l   (a4)+, (a3)+
  31DDC  rts
  31DDE  dc       0000 f80c fe36 f000
loc_31DE6:
  31DE6  jsr      rotina_23C82.l
  31DEC  move.l   $48(a0), $50(a0)
  31DF2  jsr      rotina_250C0.l
  31DF8  btst.b   #$1, $58(a0)
  31DFE  bne.b    loc_31E02
  31E00  nop
loc_31E02:
  31E02  jmp      loc_31DB4.l
rotina_31E08:
  31E08  btst.b   #$5, $5a(a0)
  31E0E  bne.b    loc_31E12
  31E10  rts
loc_31E12:
  31E12  clr.l    $4c(a0)
  31E16  clr.l    $48(a0)
  31E1A  move.l   #$80000, d0
  31E20  btst.b   #$6, $5a(a0)
  31E26  beq.b    loc_31E2A
  31E28  neg.l    d0
loc_31E2A:
  31E2A  move.l   d0, $48(a0)
  31E2E  move.l   #$36c, d0
  31E34  jsr      som_poe_na_fila.l
  31E3A  move.w   #$a, $0(a0)
  31E40  andi.w   #$1, $e(a0)
  31E46  ori.w    #$2, $e(a0)
  31E4C  addq.w   #$4, a7
  31E4E  rts
  31E50  move.w   $0(a0), d0
  31E54  add.w    d0, d0
  31E56  movea.l  $31e5e(pc, d0.w), a1
  31E5A  jsr      (a1)
  31E5C  jmp      avanca_animacao.l
  31E62  dc       0003 1e94 0003 2038 0003 2038 0003 20ce
  31E72  move.w   $0(a0), d0
  31E76  add.w    d0, d0
  31E78  movea.l  $31e80(pc, d0.w), a1
  31E7C  jsr      (a1)
  31E7E  jmp      avanca_animacao.l
  31E84  dc       0003 1eca 0003 1f24 0003 1f24 0003 20ce
loc_31E94:
  31E94  bset.b   #$2, $1e(a0)
  31E9A  move.w   #$14, $e(a0)
  31EA0  move.w   #$50, $30(a0)
  31EA6  bset.b   #$7, $58(a0)
  31EAC  move.w   #$832e, $a(a0)
  31EB2  move.b   #$1f, $6c(a0)
  31EB8  move.b   #$1f, $6d(a0)
  31EBE  clr.w    $5c(a0)
  31EC2  move.w   #$6, $0(a0)
  31EC8  rts
loc_31ECA:
  31ECA  bset.b   #$2, $1e(a0)
  31ED0  move.w   #$50, $30(a0)
  31ED6  bset.b   #$7, $58(a0)
  31EDC  move.w   #$832e, $a(a0)
  31EE2  clr.w    $5c(a0)
  31EE6  clr.w    $78(a0)
  31EEA  move.w   #$4, $0(a0)
  31EF0  move.b   #$3f, $1f(a0)
  31EF6  moveq    #$0, d0
  31EF8  move.b   $7e(a0), d0
  31EFC  andi.w   #$3, d0
  31F00  lsl.w    #$2, d0
  31F02  lea.l    $31f14(pc, d0.w), a1
  31F06  move.w   (a1)+, $e(a0)
  31F0A  move.b   (a1)+, $6c(a0)
  31F0E  move.b   (a1), $6d(a0)
  31F12  rts
  31F14  dc       0006 0404 0004 1010 0002 1818 0000 2020
loc_31F24:
  31F24  tst.w    $78(a0)
  31F28  bne.w    loc_32000
  31F2C  jsr      rotina_24FE0.l
  31F32  jsr      rotina_23CA0.l
  31F38  jsr      fora_da_tela.l
  31F3E  bcs.w    loc_31F4A
  31F42  btst.b   #$5, $5a(a0)
  31F48  bne.b    loc_31F4C
loc_31F4A:
  31F4A  rts
loc_31F4C:
  31F4C  bclr.b   #$7, $58(a0)
  31F52  moveq    #$0, d7
  31F54  move.b   $6c(a0), d7
  31F58  moveq    #$4, d2
  31F5A  jsr      conta_jogadores_vivos.l
  31F60  subq.w   #$1, d1
  31F62  beq.b    loc_31F66
  31F64  moveq    #$2, d2
loc_31F66:
  31F66  cmpi.w   #$e100, $60(a0)
  31F6C  blt.b    loc_31F80
  31F6E  moveq    #$21, d2
  31F70  moveq    #$0, d7
  31F72  move.l   #$10600345, d0
  31F78  jsr      som_poe_na_fila.l
  31F7E  bra.b    loc_31F8C
loc_31F80:
  31F80  move.l   #$10600345, d0
  31F86  jsr      som_poe_na_fila.l
loc_31F8C:
  31F8C  sub.w    d2, d7
  31F8E  ble.w    loc_31F98
  31F92  move.b   d7, $6c(a0)
  31F96  bra.b    loc_31FDC
loc_31F98:
  31F98  jsr      rotina_052C4.l
  31F9E  clr.b    $6c(a0)
  31FA2  andi.w   #$1, $e(a0)
  31FA8  ori.w    #$8, $e(a0)
  31FAE  move.w   #$8, $0(a0)
  31FB4  bclr.b   #$7, $58(a0)
  31FBA  move.w   #$3c, $68(a0)
  31FC0  move.b   $7f(a0), d0
  31FC4  beq.b    loc_31FD2
  31FC6  bmi.b    loc_31FD4
  31FC8  move.w   #$ffff, $e1c4.w
  31FCE  clr.w    $e1c6.w
loc_31FD2:
  31FD2  rts
loc_31FD4:
  31FD4  move.w   #$ffff, $e1c2.w
  31FDA  rts
loc_31FDC:
  31FDC  moveq    #$0, d0
  31FDE  move.b   $6c(a0), d0
  31FE2  divu.w   #$8, d0
  31FE6  andi.w   #$6, d0
  31FEA  move.w   $31ff8(pc, d0.w), $e(a0)
  31FF0  move.w   #$ffff, $78(a0)
  31FF6  rts
  31FF8  dc       0010 000e 000c 000a
loc_32000:
  32000  btst.b   #$0, $1e(a0)
  32006  bne.b    loc_3200A
  32008  rts
loc_3200A:
  3200A  bset.b   #$7, $58(a0)
  32010  bclr.b   #$5, $5a(a0)
  32016  moveq    #$0, d0
  32018  move.b   $6c(a0), d0
  3201C  divu.w   #$8, d0
  32020  andi.w   #$6, d0
  32024  move.w   $32030(pc, d0.w), $e(a0)
  3202A  clr.w    $78(a0)
  3202E  rts
  32030  dc       0006 0004 0002 0000
loc_32038:
  32038  bclr.b   #$7, $58(a0)
  3203E  move.w   $48(a0), d0
  32042  beq.w    loc_320C8
  32046  subq.w   #$1, d0
  32048  beq.w    loc_320A8
  3204C  subq.w   #$1, d0
  3204E  beq.b    loc_3208A
  32050  subq.w   #$1, d0
  32052  beq.b    loc_32056
  32054  rts
loc_32056:
  32056  move.l   $4c(a0), d1
  3205A  move.l   $3c(a0), d0
  3205E  add.l    d1, d0
  32060  move.l   d0, $3c(a0)
  32064  btst.b   #$7, $4c(a0)
  3206A  bne.b    loc_32070
  3206C  tst.l    d0
  3206E  bpl.b    loc_32084
loc_32070:
  32070  addi.l   #$4000, d1
  32076  move.l   d1, $4c(a0)
  3207A  move.l   #$ffff0000, $50(a0)
  32082  rts
loc_32084:
  32084  addq.w   #$1, $48(a0)
  32088  rts
loc_3208A:
  3208A  andi.w   #$1, $e(a0)
  32090  ori.w    #$16, $e(a0)
  32096  move.l   #$fffa0000, $4c(a0)
  3209E  addq.w   #$1, $48(a0)
  320A2  clr.w    $3e(a0)
  320A6  rts
loc_320A8:
  320A8  move.l   $4c(a0), d1
  320AC  move.l   $3c(a0), d0
  320B0  add.l    d1, d0
  320B2  move.l   d0, $3c(a0)
  320B6  cmpi.l   #$40000000, d1
  320BC  beq.b    loc_320C4
  320BE  addi.l   #$2000, d1
loc_320C4:
  320C4  move.l   d1, $4c(a0)
loc_320C8:
  320C8  jmp      rotina_23CA0.l
loc_320CE:
  320CE  jsr      rotina_23CA0.l
  320D4  subq.w   #$1, $68(a0)
  320D8  beq.b    loc_320F2
  320DA  btst.b   #$1, $69(a0)
  320E0  beq.b    loc_320EA
  320E2  bset.b   #$4, $1e(a0)
  320E8  rts
loc_320EA:
  320EA  bclr.b   #$4, $1e(a0)
  320F0  rts
loc_320F2:
  320F2  jmp      loc_24080.l
lista_de_tiles:
  320F8  moveq    #$0, d7
  320FA  move.w   (a5)+, d7
loc_320FC:
  320FC  move.l   (a5)+, d0
  320FE  jsr      endereco_vram.l
  32104  movea.l  (a5)+, a0
  32106  jsr      nemesis_para_vram.l
  3210C  dbra     d7, loc_320FC
  32110  rts
lista_de_mapas:
  32112  moveq    #$0, d7
  32114  move.w   (a5)+, d7
loc_32116:
  32116  movea.l  (a5)+, a1
  32118  movea.l  (a5)+, a0
  3211A  move.w   (a5)+, d0
  3211C  jsr      enigma.l
  32122  dbra     d7, loc_32116
  32126  rts
lista_mapas_para_vram:
  32128  moveq    #$0, d7
  3212A  move.w   (a5)+, d7
loc_3212C:
  3212C  moveq    #$0, d0
  3212E  moveq    #$0, d2
  32130  moveq    #$0, d3
  32132  moveq    #$0, d4
  32134  move.w   (a5)+, d0
  32136  move.w   (a5)+, d2
  32138  move.w   (a5)+, d3
  3213A  move.w   (a5)+, d4
  3213C  swap     d4
  3213E  or.l     d4, d2
  32140  movea.l  (a5)+, a1
  32142  jsr      mapa_da_ram_para_vram.l
  32148  dbra     d7, loc_3212C
  3214C  rts
rotina_3214E:
  3214E  movem.l  d0-d7/a1-a3, -(a7)
  32152  move.l   d2, d6
  32154  swap     d6
  32156  jsr      rotina_32210.l
  3215C  moveq    #$40, d7
  3215E  sub.w    d2, d7
  32160  sub.w    d2, d7
  32162  subq.w   #$2, d7
  32164  move.l   #$800000, d5
  3216A  lea.l    $c00004.l, a2
  32170  lea.l    $c00000.l, a3
loc_32176:
  32176  move.l   d1, (a2)
  32178  move.w   d2, d4
loc_3217A:
  3217A  move.w   (a1)+, d0
  3217C  andi.w   #$1fff, d0
  32180  or.w     d6, d0
  32182  move.w   d0, (a3)
  32184  dbra     d4, loc_3217A
  32188  adda.w   d7, a1
  3218A  add.l    d5, d1
  3218C  dbra     d3, loc_32176
  32190  movem.l  (a7)+, d0-d7/a1-a3
  32194  rts
rotina_32196:
  32196  movem.l  d0-d7/a1-a3, -(a7)
  3219A  move.l   d2, d6
  3219C  swap     d6
  3219E  jsr      rotina_32210.l
  321A4  move.l   #$1000000, d5
  321AA  lea.l    $c00004.l, a2
  321B0  lea.l    $c00000.l, a3
loc_321B6:
  321B6  move.l   d1, (a2)
  321B8  moveq    #$0, d4
  321BA  move.w   d2, d4
loc_321BC:
  321BC  move.w   (a1)+, d0
  321BE  andi.w   #$1fff, d0
  321C2  or.w     d6, d0
  321C4  move.w   d0, (a3)
  321C6  dbra     d4, loc_321BC
  321CA  add.l    d5, d1
  321CC  dbra     d3, loc_321B6
  321D0  movem.l  (a7)+, d0-d7/a1-a3
  321D4  rts
rotina_321D6:
  321D6  movem.l  d0-d5/a1-a3, -(a7)
  321DA  jsr      rotina_32210(pc)
  321DE  lea.l    $c00004.l, a2
  321E4  lea.l    $c00000.l, a3
  321EA  moveq    #$0, d5
  321EC  move.w   #$80, d5
  321F0  swap     d5
loc_321F2:
  321F2  move.l   d1, (a2)
  321F4  movem.l  d2, -(a7)
loc_321F8:
  321F8  move.w   d4, (a3)
  321FA  dbra     d2, loc_321F8
  321FE  movem.l  (a7)+, d2
  32202  add.l    d5, d1
  32204  dbra     d3, loc_321F2
  32208  movem.l  (a7)+, d0-d5/a1-a3
  3220C  rts
endereco_vram:
  3220E  asl.w    #$5, d0
rotina_32210:
  32210  clr.l    d1
  32212  move.w   d0, d1
  32214  lsl.l    #$2, d1
  32216  move.w   d0, d1
  32218  andi.w   #$3fff, d1
  3221C  ori.w    #$4000, d1
  32220  swap     d1
  32222  move.l   d1, $c00004.l
  32228  rts
mapa_da_ram_para_vram:
  3222A  movem.l  d0-d7/a1-a3, -(a7)
  3222E  moveq    #$0, d5
  32230  move.w   #$80, d5
  32234  swap     d5
  32236  move.l   d2, d6
  32238  swap     d6
  3223A  jsr      rotina_32210(pc)
  3223E  lea.l    $c00004.l, a2
  32244  lea.l    $c00000.l, a3
  3224A  btst.b   #$1c, d2
  3224E  bne.b    loc_32272
  32250  btst.b   #$1b, d2
  32254  bne.b    loc_322B2
loc_32256:
  32256  move.l   d1, (a2)
  32258  moveq    #$0, d4
  3225A  move.w   d2, d4
loc_3225C:
  3225C  move.w   (a1)+, d0
  3225E  add.w    d6, d0
  32260  move.w   d0, (a3)
  32262  dbra     d4, loc_3225C
  32266  add.l    d5, d1
  32268  dbra     d3, loc_32256
loc_3226C:
  3226C  movem.l  (a7)+, d0-d7/a1-a3
  32270  rts
loc_32272:
  32272  btst.b   #$1b, d2
  32276  bne.b    loc_322DE
  32278  moveq    #$0, d7
  3227A  moveq    #$0, d0
  3227C  move.w   d3, d7
loc_3227E:
  3227E  add.w    d2, d0
  32280  addq.w   #$1, d0
  32282  dbra     d7, loc_3227E
  32286  sub.w    d2, d0
  32288  subq.w   #$1, d0
  3228A  add.w    d0, d0
  3228C  adda.w   d0, a1
loc_3228E:
  3228E  move.l   d1, (a2)
  32290  moveq    #$0, d4
  32292  move.w   d2, d4
loc_32294:
  32294  move.w   (a1)+, d0
  32296  add.w    d6, d0
  32298  move.w   d0, (a3)
  3229A  dbra     d4, loc_32294
  3229E  add.l    d5, d1
  322A0  suba.w   d2, a1
  322A2  suba.w   d2, a1
  322A4  suba.w   d2, a1
  322A6  suba.w   d2, a1
  322A8  suba.w   #$4, a1
  322AC  dbra     d3, loc_3228E
  322B0  bra.b    loc_3226C
loc_322B2:
  322B2  adda.w   d2, a1
  322B4  adda.w   d2, a1
  322B6  adda.w   #$2, a1
loc_322BA:
  322BA  move.l   d1, (a2)
  322BC  moveq    #$0, d4
  322BE  move.w   d2, d4
loc_322C0:
  322C0  move.w   -(a1), d0
  322C2  add.w    d6, d0
  322C4  move.w   d0, (a3)
  322C6  dbra     d4, loc_322C0
  322CA  add.l    d5, d1
  322CC  adda.w   d2, a1
  322CE  adda.w   d2, a1
  322D0  adda.w   d2, a1
  322D2  adda.w   d2, a1
  322D4  adda.w   #$4, a1
  322D8  dbra     d3, loc_322BA
  322DC  bra.b    loc_3226C
loc_322DE:
  322DE  moveq    #$0, d7
  322E0  moveq    #$0, d0
  322E2  move.w   d3, d7
loc_322E4:
  322E4  add.w    d2, d0
  322E6  addq.w   #$1, d0
  322E8  dbra     d7, loc_322E4
  322EC  add.w    d0, d0
  322EE  adda.w   d0, a1
loc_322F0:
  322F0  move.l   d1, (a2)
  322F2  moveq    #$0, d4
  322F4  move.w   d2, d4
loc_322F6:
  322F6  move.w   -(a1), d0
  322F8  add.w    d6, d0
  322FA  move.w   d0, (a3)
  322FC  dbra     d4, loc_322F6
  32300  add.l    d5, d1
  32302  dbra     d3, loc_322F0
  32306  bra.w    loc_3226C
rotina_3230A:
  3230A  move.l   #$40000010, $c00004.l
  32314  tst.b    $ff8801.l
  3231A  bne.b    loc_32328
  3231C  move.l   $ff9200.l, $c00000.l
  32326  bra.b    loc_3233A
loc_32328:
  32328  lea.l    $ff9200.l, a1
  3232E  lea.l    $c00000.l, a2
  32334  jsr      rotina_0216A.l
loc_3233A:
  3233A  move.l   #$74000003, $c00004.l
  32344  tst.b    $ff8800.l
  3234A  bne.b    loc_3235A
  3234C  move.l   $ff8e00.l, $c00000.l
  32356  bra.w    loc_32474
loc_3235A:
  3235A  cmpi.w   #$2, $fb06.w
  32360  bne.b    loc_3239E
  32362  move.w   #$100, $a11100.l
  3236A  lea.l    $c00004.l, a6
  32370  move.l   #$93009402, (a6)
  32376  move.w   #$9500, (a6)
  3237A  move.w   #$96c7, (a6)
  3237E  move.w   #$977f, (a6)

; ---- estado 28: fim_do_chute ----
; Rotina curta de apoio.
loc_31A5C:
  31A5C  jsr      rotina_2577C.l
  31A62  jsr      rotina_2598A.l
  31A68  tst.b    $59(a0)
  31A6C  beq.b    loc_31A74
  31A6E  subq.b   #$1, $59(a0)
  31A72  rts
loc_31A74:
  31A74  jsr      rotina_25320.l
  31A7A  btst.b   #$0, $1e(a0)
  31A80  beq.b    loc_31AAC
  31A82  andi.w   #$1, $e(a0)
  31A88  ori.w    #$0, $e(a0)
  31A8E  move.w   #$2, $0(a0)
  31A94  bclr.b   #$4, $6f(a0)
  31A9A  bclr.b   #$2, $6f(a0)
  31AA0  bset.b   #$7, $58(a0)
  31AA6  clr.w    $3c(a0)
  31AAA  rts
loc_31AAC:
  31AAC  move.l   #$24000, d0
  31AB2  cmpi.w   #$1, $18(a0)
  31AB8  bne.b    loc_31AC0
  31ABA  move.l   #$8000, d0
loc_31AC0:
  31AC0  btst.b   #$0, $f(a0)
  31AC6  bne.b    loc_31ACA
  31AC8  neg.l    d0
loc_31ACA:
  31ACA  add.l    d0, $50(a0)
  31ACE  rts

; ---- estado 2A: livre ----
; Danch morreu com ela viva: liga o bit 1 de $FF88EF e a Victy passa a poder ser escolhida na selecao.
loc_319A0:
  319A0  bset.b   #$1, $ff88ef.l
  319A8  jsr      rotina_2577C.l
  319AE  jsr      rotina_2598A.l
  319B4  move.l   $48(a0), $50(a0)
  319BA  move.l   $40(a0), d0
  319BE  sub.l    $f710.w, d0
  319C2  btst.b   #$0, $f(a0)
  319C8  bne.w    loc_319DC
  319CC  cmpi.l   #$0, d0
  319D2  bgt.b    loc_319D8
  319D4  clr.b    $f508.w
loc_319D8:
  319D8  bra.w    loc_319E8
loc_319DC:
  319DC  cmpi.l   #$1400000, d0
  319E2  blt.b    loc_319E8
  319E4  clr.b    $f508.w
loc_319E8:
  319E8  rts
  319EA  dc       3028 0040 b06a 0040 6700 003a 6500 001c 0828 0000 000f 6600 002c 082a 0000 000f
  31A0A  dc       6700 0022 007c 0001 4e75 0828 0000 000f 6700 0012 082a 0000 000f 6600 0008 007c
  31A2A  dc       0001 4e75 027c fffe 4e75
rotina_31A34:
  31A34  move.w   d1, d4
  31A36  andi.w   #$fffe, $e(a0)
  31A3C  andi.w   #$1, d4
  31A40  or.w     d4, $e(a0)
  31A44  rts
rotina_31A46:
  31A46  move.w   $a0(a0), d0
  31A4A  lsl.w    #$2, d0
  31A4C  add.w    $a0(a0), d0
  31A50  addi.w   #$3711, d0
  31A54  move.w   d0, $a0(a0)
  31A58  lsr.w    #$8, d0
  31A5A  rts

; ---- estado 2E: vai_embora ----
; Sai da tela a 2,5 px por quadro (36) e chama 2A.
loc_31948:
  31948  subq.w   #$1, $d0(a0)
  3194C  bpl.w    loc_3199E
  31950  move.w   #$2a, $0(a0)
  31956  andi.w   #$1, $e(a0)
  3195C  ori.w    #$36, $e(a0)
  31962  move.l   #$fffd8000, $48(a0)
  3196A  bclr.b   #$0, $f(a0)
  31970  move.l   $40(a0), d0
  31974  sub.l    $f710.w, d0
  31978  cmpi.l   #$a00000, d0
  3197E  bge.w    loc_3198C
  31982  neg.l    $48(a0)
  31986  bset.b   #$0, $f(a0)
loc_3198C:
  3198C  bclr.b   #$7, $58(a0)
  31992  bclr.b   #$3, $1e(a0)
  31998  move.b   #$1, $f508.w
loc_3199E:
  3199E  rts
