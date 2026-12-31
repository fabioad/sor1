; Galsia / Carlos / Julio (tipo 0E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_262DC:
  262DC  move.w   $0(a0), d0
  262E0  add.w    d0, d0
  262E2  movea.l  $262fa(pc, d0.w), a1
  262E6  jsr      (a1)
  262E8  jsr      avanca_animacao.l
  262EE  btst.b   #$0, $5b(a0)
  262F4  bne.b    loc_262F8
  262F6  rts
loc_262F8:
  262F8  jmp      rotina_125B6.l
; tabela de estados 0x262FE
  262FE  dc.l     $26850   ; 02
  26302  dc.l     $24208   ; 04
  26306  dc.l     $24096   ; 06
  2630A  dc.l     $2402A   ; 08
  2630E  dc.l     $24264   ; 0A
  26312  dc.l     $2481A   ; 0C
  26316  dc.l     $248D0   ; 0E
  2631A  dc.l     $2496A   ; 10
  2631E  dc.l     $24C28   ; 12
  26322  dc.l     $2637E   ; 14
  26326  dc.l     $23FE6   ; 16
  2632A  dc.l     $26F2C   ; 18
  2632E  dc.l     $24D7C   ; 1A
  26332  dc.l     $24D7C   ; 1C
  26336  dc.l     $26376   ; 1E
  2633A  dc.l     $24D7C   ; 20
  2633E  dc.l     $27036   ; 22
  26342  dc.l     $26DBC   ; 24
  26346  dc.l     $26EE6   ; 26
  2634A  dc.l     $272E4   ; 28
  2634E  dc.l     $2733E   ; 2A
  26352  dc.l     $273A4   ; 2C
  26356  dc.l     $26C74   ; 2E
  2635A  dc.l     $24D7C   ; 30
  2635E  dc.l     $26F7E   ; 32
  26362  dc.l     $26FC8   ; 34
  26366  dc.l     $2707A   ; 36
  2636A  dc.l     $27186   ; 38
  2636E  dc.l     $2727E   ; 3A
  26372  dc.l     $23FA0   ; 3C

; ---- estado 02: decide_e_anda ----
; Coracao da IA. Vira para o alvo, sorteia a tatica $CE (parado, sem rumo, aproxima, mantem distancia, circunda...) e, perto e na mesma linha, ataca. Pega armas e frutas do chao.
loc_26850:
  26850  cmpi.w   #$e, $c(a0)
  26856  bne.b    loc_2686A
  26858  btst.b   #$0, $5b(a0)
  2685E  beq.b    loc_2686A
  26860  move.w   #$24, $0(a0)
  26866  bra.w    loc_26DBC
loc_2686A:
  2686A  jsr      rotina_2577C.l
  26870  jsr      rotina_2598A.l
  26876  bsr.w    alvo_vulneravel_mais_proximo
  2687A  bcs.w    loc_268BA
  2687E  bsr.w    rotina_232AE
  26882  cmpi.w   #$18, d0
  26886  bcc.w    loc_26892
loc_2688A:
  2688A  bsr.w    tatica_5_foge
  2688E  bsr.w    alvo_mais_proximo
loc_26892:
  26892  move.w   $ce(a0), d0
  26896  add.w    d0, d0
  26898  lea.l    $268a0(pc, d0.w), a1
  2689C  adda.w   (a1), a1
  2689E  jmp      (a1)
  268A0  dc       0064 00cc 00c0 0084 0072 0096 00a6 ffdc 00f4 013e 01aa 01e0 00e0
loc_268BA:
  268BA  bsr.w    alvo_mais_proximo
  268BE  bcs.w    loc_268E8
  268C2  bsr.w    rotina_232AE
  268C6  move.w   #$2, $d0(a0)
  268CC  move.w   #$60, d0
  268D0  bsr.w    direcao_mantendo_distancia
  268D4  bcs.b    loc_26904
  268D6  tst.w    d0
  268D8  bmi.b    loc_26904
  268DA  move.w   d0, $d2(a0)
  268DE  move.w   #$c, $d6(a0)
  268E4  bra.w    loc_26998
loc_268E8:
  268E8  cmpi.w   #$1, $d0(a0)
  268EE  beq.b    loc_268FE
  268F0  move.w   $ce(a0), d0
  268F4  beq.w    loc_26904
  268F8  subq.w   #$1, d0
  268FA  beq.w    loc_26998
loc_268FE:
  268FE  jmp      volta_para_a_tela.l
loc_26904:
  26904  andi.w   #$1, $e(a0)
  2690A  ori.w    #$0, $e(a0)
loc_26910:
  26910  subq.w   #$1, $d0(a0)
  26914  bmi.w    loc_26AD0
  26918  rts
loc_2691A:
  2691A  move.w   $d4(a0), d0
  2691E  bsr.w    direcao_circundando
  26922  move.w   d0, $d2(a0)
  26926  bra.w    loc_2696E
loc_2692A:
  2692A  move.w   $d4(a0), d0
  2692E  bsr.w    direcao_mantendo_distancia
  26932  bcs.b    loc_26904
  26934  tst.w    d0
  26936  bmi.b    loc_26904
  26938  move.w   d0, $d2(a0)
  2693C  bra.w    loc_2696E
loc_26940:
  26940  bsr.w    direcao_para_o_alvo
  26944  bcs.b    loc_26904
  26946  bchg.b   #$2, d0
  2694A  move.w   d0, $d2(a0)
  2694E  bra.w    loc_26998
loc_26952:
  26952  bsr.w    direcao_para_o_alvo
  26956  bcs.b    loc_26904
  26958  add.w    $d4(a0), d0
  2695C  move.w   d0, $d2(a0)
  26960  bra.w    loc_26998
loc_26964:
  26964  bsr.w    direcao_para_o_alvo
  26968  bcs.b    loc_26904
  2696A  move.w   d0, $d2(a0)
loc_2696E:
  2696E  btst.b   #$7, $58(a2)
  26974  beq.w    loc_26998
  26978  cmpi.w   #$7, d3
  2697C  bhi.w    loc_26998
  26980  btst.b   #$0, $5b(a0)
  26986  beq.b    loc_26990
  26988  cmpi.w   #$48, d2
  2698C  bls.w    loc_26AD0
loc_26990:
  26990  cmpi.w   #$32, d2
  26994  bls.w    loc_26AD0
loc_26998:
  26998  move.w   #$2, d3
  2699C  bsr.w    anda_na_direcao
  269A0  bra.w    loc_26910
loc_269A4:
  269A4  cmpi.w   #$7, d3
  269A8  bhi.w    loc_26AD0
  269AC  cmpi.w   #$32, d2
  269B0  bhi.w    loc_26AD0
  269B4  subq.w   #$1, $d0(a0)
  269B8  bpl.w    loc_269EE
  269BC  addq.w   #$1, $ce(a0)
  269C0  move.b   $fd(a0), d0
  269C4  bsr.w    aleatorio_mais_menos
  269C8  add.b    $fc(a0), d0
  269CC  move.w   d0, $d0(a0)
  269D0  move.w   #$1a, $0(a0)
  269D6  andi.w   #$1, $e(a0)
  269DC  ori.w    #$48, $e(a0)
  269E2  move.l   #$a00216, d0
  269E8  jsr      som_poe_na_fila.l
loc_269EE:
  269EE  rts
loc_269F0:
  269F0  cmpi.w   #$7, d3
  269F4  bhi.w    loc_26AD0
  269F8  cmpi.w   #$28, d2
  269FC  bhi.w    loc_26AD0
  26A00  subq.w   #$1, $d0(a0)
  26A04  bpl.b    loc_269EE
  26A06  move.w   #$1a, $0(a0)
  26A0C  andi.w   #$1, $e(a0)
  26A12  ori.w    #$48, $e(a0)
  26A18  move.l   #$a00216, d0
  26A1E  jsr      som_poe_na_fila.l
  26A24  cmpi.w   #$e, $c(a0)
  26A2A  bne.b    loc_26A38
  26A2C  move.w   #$7, $ce(a0)
  26A32  clr.w    $d0(a0)
  26A36  rts
loc_26A38:
  26A38  addq.w   #$1, $ce(a0)
  26A3C  jsr      aleatorio.l
  26A42  andi.b   #$3, d0
  26A46  bne.b    loc_26A4C
  26A48  addq.w   #$1, $ce(a0)
loc_26A4C:
  26A4C  move.b   $fd(a0), d0
  26A50  bsr.w    aleatorio_mais_menos
  26A54  add.b    $fc(a0), d0
  26A58  move.w   d0, $d0(a0)
  26A5C  rts
loc_26A5E:
  26A5E  cmpi.w   #$7, d3
  26A62  bhi.w    loc_26AD0
  26A66  subq.w   #$1, $d0(a0)
  26A6A  bpl.b    loc_269EE
  26A6C  move.w   #$7, $ce(a0)
  26A72  clr.w    $d0(a0)
  26A76  move.w   #$1c, $0(a0)
  26A7C  andi.w   #$1, $e(a0)
  26A82  ori.w    #$4a, $e(a0)
  26A88  move.l   #$a20216, d0
  26A8E  jsr      som_poe_na_fila.l
  26A94  rts
loc_26A96:
  26A96  cmpi.w   #$7, d3
  26A9A  bhi.w    loc_26AD0
  26A9E  subq.w   #$1, $d0(a0)
  26AA2  bpl.w    loc_269EE
  26AA6  move.w   #$7, $ce(a0)
  26AAC  clr.w    $d0(a0)
  26AB0  move.w   #$30, $0(a0)
  26AB6  andi.w   #$1, $e(a0)
  26ABC  ori.w    #$4c, $e(a0)
  26AC2  move.l   #$a20214, d0
  26AC8  jsr      som_poe_na_fila.l
  26ACE  rts
loc_26AD0:
  26AD0  btst.b   #$6, $89(a0)
  26AD6  bne.w    loc_26C3A
  26ADA  jsr      rotina_23E52(pc)
  26ADE  bcs.w    loc_26C18
  26AE2  btst.b   #$0, $5b(a0)
  26AE8  bne.b    loc_26B10
  26AEA  jsr      rotina_23D26.l
  26AF0  bcc.b    loc_26B10
  26AF2  cmpi.w   #$e, $c(a0)
  26AF8  beq.b    loc_26B06
  26AFA  cmpi.w   #$5a, $c(a3)
  26B00  beq.w    loc_26C12
  26B04  bra.b    loc_26B10
loc_26B06:
  26B06  cmpi.w   #$58, $c(a3)
  26B0C  beq.w    loc_26C12
loc_26B10:
  26B10  bsr.w    alvo_vulneravel_mais_proximo
  26B14  bcs.w    tatica_0_parado
  26B18  cmpi.w   #$a0, d0
  26B1C  bgt.w    tatica_6_aproximacao_curta
  26B20  cmpi.w   #$78, d0
  26B24  bgt.w    tatica_4_circunda
  26B28  cmpi.w   #$7, d3
  26B2C  bhi.b    loc_26B6E
  26B2E  jsr      fora_da_tela(pc)
  26B32  bcs.w    tatica_4_circunda
  26B36  btst.b   #$7, $58(a2)
  26B3C  beq.b    loc_26B6E
  26B3E  cmpi.w   #$10, $c(a0)
  26B44  beq.b    loc_26B58
  26B46  move.w   $f608.w, d6
  26B4A  andi.w   #$2, d6
  26B4E  bne.b    loc_26B58
  26B50  cmpi.w   #$60, d0
  26B54  bgt.w    loc_26BF2
loc_26B58:
  26B58  btst.b   #$0, $5b(a0)
  26B5E  beq.b    loc_26B68
  26B60  cmpi.w   #$4a, d2
  26B64  bls.w    loc_26BC8
loc_26B68:
  26B68  cmpi.w   #$32, d2
  26B6C  bls.b    loc_26B74
loc_26B6E:
  26B6E  bsr.w    sorteia_tatica
  26B72  rts
loc_26B74:
  26B74  cmpi.w   #$e, $c(a0)
  26B7A  beq.b    loc_26B96
  26B7C  btst.b   #$0, $5b(a0)
  26B82  bne.w    loc_26BC8
  26B86  cmpi.b   #$5, $df(a0)
  26B8C  bcs.w    loc_26B96
  26B90  tst.w    $3c(a2)
  26B94  bne.b    loc_26BAE
loc_26B96:
  26B96  move.w   #$8, $ce(a0)
  26B9C  move.b   $fd(a0), d0
  26BA0  bsr.w    aleatorio_mais_menos
  26BA4  add.b    $fc(a0), d0
  26BA8  move.w   d0, $d0(a0)
  26BAC  rts
loc_26BAE:
  26BAE  move.w   #$a, $ce(a0)
  26BB4  move.b   $fd(a0), d0
  26BB8  bsr.w    aleatorio_mais_menos
  26BBC  add.b    $fc(a0), d0
  26BC0  lsr.w    #$1, d0
  26BC2  move.w   d0, $d0(a0)
  26BC6  rts
loc_26BC8:
  26BC8  move.w   #$7, $ce(a0)
  26BCE  clr.w    $d0(a0)
  26BD2  move.w   #$20, $0(a0)
  26BD8  andi.w   #$1, $e(a0)
  26BDE  ori.w    #$4e, $e(a0)
  26BE4  move.l   #$103f0343, d0
  26BEA  jsr      som_poe_na_fila.l
  26BF0  rts
loc_26BF2:
  26BF2  cmpi.w   #$7, d3
  26BF6  bhi.w    loc_26B6E
  26BFA  clr.w    $ce(a0)
  26BFE  andi.w   #$1, $e(a0)
  26C04  ori.w    #$50, $e(a0)
  26C0A  move.w   #$2e, $0(a0)
  26C10  rts
loc_26C12:
  26C12  jsr      rotina_23D86.l
loc_26C18:
  26C18  clr.w    $ce(a0)
  26C1C  clr.w    $d0(a0)
  26C20  move.w   #$3a, $0(a0)
  26C26  andi.w   #$1, $e(a0)
  26C2C  ori.w    #$1c, $e(a0)
  26C32  bclr.b   #$7, $58(a0)
  26C38  rts
loc_26C3A:
  26C3A  move.w   #$c, $ce(a0)
  26C40  move.w   #$8, $d6(a0)
  26C46  clr.w    $d2(a0)
  26C4A  move.w   #$14, d0
  26C4E  bsr.w    aleatorio_ate
  26C52  addi.w   #$19, d0
  26C56  move.w   d0, $d0(a0)
  26C5A  rts
  26C5C  dc       8e8f 9091 9293 9494 9595 9500 8687 8889 8a8b 8c8c 8d8d 8d00

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2637E:
  2637E  clr.w    d0
  26380  move.b   $df(a0), d0
  26384  cmpi.b   #$a, d0
  26388  bls.b    loc_26392
  2638A  move.b   #$a, d0
  2638E  move.b   d0, $df(a0)
loc_26392:
  26392  lsl.w    #$5, d0
  26394  lea.l    $2642a(pc), a3
  26398  lea.l    (a3, d0.w), a3
  2639C  lea.l    $e0(a0), a2
  263A0  moveq    #$1f, d0
loc_263A2:
  263A2  move.b   (a3)+, (a2)+
  263A4  dbra     d0, loc_263A2
  263A8  move.w   #$8, $30(a0)
  263AE  move.w   #$ffff, $10(a0)
  263B4  bset.b   #$4, $1e(a0)
  263BA  move.w   $ce(a0), d0
  263BE  clr.w    $ce(a0)
  263C2  move.w   d0, d1
  263C4  beq.w    loc_26410
  263C8  subq.b   #$1, d0
  263CA  beq.w    loc_2658A
  263CE  subq.b   #$1, d0
  263D0  beq.w    loc_265C6
  263D4  subq.b   #$1, d0
  263D6  beq.w    loc_26790
  263DA  subq.b   #$1, d0
  263DC  beq.w    loc_265EC
  263E0  subq.b   #$1, d0
  263E2  beq.w    loc_2664C
  263E6  subq.b   #$1, d0
  263E8  beq.w    loc_26688
  263EC  subq.b   #$1, d0
  263EE  beq.w    loc_2670C
  263F2  subq.b   #$1, d0
  263F4  beq.w    loc_26744
  263F8  subq.b   #$1, d0
  263FA  beq.w    loc_267AA
  263FE  subq.b   #$1, d0
  26400  beq.w    loc_267EA
  26404  subq.b   #$1, d0
  26406  beq.w    loc_267F0
  2640A  subq.b   #$1, d0
  2640C  beq.w    loc_265A8
loc_26410:
  26410  bclr.b   #$0, $de(a0)
  26416  move.w   #$2, $0(a0)
  2641C  andi.w   #$1, $e(a0)
  26422  ori.w    #$0, $e(a0)
  26428  rts
  2642A  dc       0514 230a 6300 2832 2828 0404 3206 0446 0a1e 3c04 325a 0406 281e 0301 281e 0000
  2644A  dc       0514 230a 6300 2832 2828 0606 3208 0446 141e 3204 2d5a 0608 281e 0402 1e1e 0000
  2646A  dc       0514 230a 6300 2832 2828 0808 320a 0850 141e 1e08 285a 0c0a 141e 0404 1114 0000
  2648A  dc       050f 280a 6300 2828 1e28 0a07 320b 0850 141e 1e08 285a 0c0a 141e 0604 0e0f 0000
  264AA  dc       050f 2814 6300 1e28 1428 0c06 3c0c 0950 141e 1e08 235a 0e0f 141e 0704 0c0a 0000
  264CA  dc       050a 321e 6300 1e1e 141e 0e05 3c0e 0a50 141e 1e08 235a 0e0f 141e 0804 0a08 0000
  264EA  dc       0305 3214 6300 1e1e 141e 1008 3c10 0a50 141e 140c 145a 1214 141e 0806 0806 0000
  2650A  dc       0305 3214 6300 1e1e 141e 1208 3c12 0a50 141e 140c 145a 1214 141e 0806 0604 0000
  2652A  dc       0305 3c0a 6300 1e14 141e 1408 3c14 0a50 141e 140c 0f5a 1619 141e 0806 0404 0000
  2654A  dc       0305 3c0a 6300 1e14 141e 1608 3c16 0a50 141e 140c 0f5a 1819 141e 080a 0202 0000
  2656A  dc       0305 3c0a 6300 1e14 141e 2008 3c20 0a50 141e 140e 0f5a 201e 141e 080a 0101 0000
loc_2658A:
  2658A  bclr.b   #$0, $de(a0)
  26590  move.w   #$16, $0(a0)
  26596  andi.w   #$1, $e(a0)
  2659C  ori.w    #$54, $e(a0)
  265A2  jmp      estado_espera_jogador.l
loc_265A8:
  265A8  bclr.b   #$0, $de(a0)
  265AE  move.w   #$16, $0(a0)
  265B4  andi.w   #$1, $e(a0)
  265BA  ori.w    #$0, $e(a0)
  265C0  jmp      estado_espera_jogador.l
loc_265C6:
  265C6  bclr.b   #$7, $58(a0)
  265CC  bclr.b   #$4, $1e(a0)
  265D2  bset.b   #$7, $5a(a0)
  265D8  move.w   #$22, $0(a0)
  265DE  andi.w   #$1, $e(a0)
  265E4  ori.w    #$2, $e(a0)
  265EA  rts
loc_265EC:
  265EC  jsr      aloca_item(pc)
  265F0  bcs.w    loc_26410
  265F4  move.w   a2, $70(a0)
  265F8  bset.b   #$0, $5b(a0)
  265FE  move.w   a0, $70(a2)
  26602  move.w   #$58, $74(a0)
  26608  move.w   #$58, $c(a2)
  2660E  lea.l    $26c68.l, a3
  26614  moveq    #$0, d0
  26616  move.b   $df(a0), d0
  2661A  move.b   (a3, d0.w), $1f(a2)
  26620  jsr      rotina_26EA8(pc)
  26624  bclr.b   #$0, $de(a0)
  2662A  clr.w    $d4(a0)
  2662E  clr.w    $ce(a0)
  26632  clr.w    $d0(a0)
  26636  move.w   #$24, $0(a0)
  2663C  andi.w   #$1, $e(a0)
  26642  ori.w    #$4a, $e(a0)
  26648  bra.w    loc_26DBC
loc_2664C:
  2664C  jsr      aloca_item(pc)
  26650  bcs.w    loc_26410
  26654  move.w   a2, $70(a0)
  26658  bset.b   #$0, $5b(a0)
  2665E  move.w   a0, $70(a2)
  26662  move.w   #$5a, $74(a0)
  26668  move.w   #$5a, $c(a2)
  2666E  lea.l    $26c5c.l, a3
  26674  moveq    #$0, d0
  26676  move.b   $df(a0), d0
  2667A  move.b   (a3, d0.w), $1f(a2)
  26680  jsr      rotina_26EA8(pc)
  26684  bra.w    loc_26410
loc_26688:
  26688  bsr.w    aloca_item
  2668C  bcs.w    loc_26744
  26690  move.w   a2, $70(a0)
  26694  bset.b   #$0, $5b(a0)
  2669A  move.w   a0, $70(a2)
  2669E  move.w   #$58, $74(a0)
  266A4  move.w   #$58, $c(a2)
  266AA  lea.l    $26c68.l, a3
  266B0  moveq    #$0, d0
  266B2  move.b   $df(a0), d0
  266B6  move.b   (a3, d0.w), $1f(a2)
  266BC  jsr      rotina_26EA8(pc)
  266C0  bclr.b   #$0, $de(a0)
  266C6  bclr.b   #$7, $a(a0)
  266CC  clr.l    $48(a0)
  266D0  clr.l    $4c(a0)
  266D4  move.l   #$ff000000, $3c(a0)
  266DC  addi.l   #$ff000000, $6(a0)
  266E4  bclr.b   #$7, $58(a0)
  266EA  move.w   #$2c, $0(a0)
  266F0  andi.w   #$1, $e(a0)
  266F6  ori.w    #$5c, $e(a0)
  266FC  move.l   #$103f035d, d0
  26702  jsr      som_poe_na_fila.l
  26708  bra.w    loc_273A4
loc_2670C:
  2670C  move.l   #$ff000000, $3c(a0)
  26714  addi.l   #$ff000000, $6(a0)
  2671C  bset.b   #$7, $a(a0)
  26722  bset.b   #$4, $5a(a0)
  26728  bset.b   #$5, $5b(a0)
  2672E  move.w   #$28, $0(a0)
  26734  andi.w   #$1, $e(a0)
  2673A  ori.w    #$4, $e(a0)
  26740  bra.w    loc_272E4
loc_26744:
  26744  bclr.b   #$0, $de(a0)
  2674A  bclr.b   #$7, $a(a0)
  26750  clr.l    $48(a0)
  26754  clr.l    $4c(a0)
  26758  bset.b   #$5, $5b(a0)
  2675E  move.l   #$ff000000, $3c(a0)
  26766  addi.l   #$ff000000, $6(a0)
  2676E  move.w   #$2a, $0(a0)
  26774  andi.w   #$1, $e(a0)
  2677A  ori.w    #$4, $e(a0)
  26780  move.l   #$ff3f035d, d0
  26786  jsr      som_poe_na_fila.l
  2678C  bra.w    loc_2733E
loc_26790:
  26790  move.l   #$ffa80000, $3c(a0)
  26798  move.l   #$10000, $48(a0)
  267A0  move.l   #$fffc0000, $4c(a0)
  267A8  bra.b    loc_267C2
loc_267AA:
  267AA  move.l   #$ffd00000, $3c(a0)
  267B2  move.l   #$10000, $48(a0)
  267BA  move.l   #$fffb0000, $4c(a0)
loc_267C2:
  267C2  bset.b   #$4, $5a(a0)
  267C8  bset.b   #$7, $5a(a0)
  267CE  move.w   #$36, $0(a0)
  267D4  andi.w   #$1, $e(a0)
  267DA  ori.w    #$54, $e(a0)
  267E0  clr.w    $ce(a0)
  267E4  jmp      loc_2707A.l
loc_267EA:
  267EA  jmp      loc_27126.l
loc_267F0:
  267F0  move.w   #$120, $44(a0)
  267F6  move.w   #$120, $6(a0)
  267FC  bclr.b   #$7, $58(a0)
  26802  bset.b   #$7, $5a(a0)
  26808  andi.w   #$1, $e(a0)
  2680E  ori.w    #$2, $e(a0)
  26814  move.w   #$3c, $0(a0)
  2681A  jmp      loc_23FA0.l
loc_26820:
  26820  jsr      rotina_2577C.l
  26826  jsr      rotina_2598A.l
  2682C  btst.b   #$0, $1e(a0)
  26832  bne.b    loc_2683C
  26834  jsr      rotina_25320.l
  2683A  rts
loc_2683C:
  2683C  andi.w   #$1, $e(a0)
  26842  ori.w    #$0, $e(a0)
  26848  move.w   #$2, $0(a0)
  2684E  rts

; ---- estado 18: levanta_da_espera ----
; Levanta e comeca a lutar.
loc_26F2C:
  26F2C  jsr      rotina_2577C.l
  26F32  jsr      rotina_2598A.l
  26F38  btst.b   #$0, $1e(a0)
  26F3E  bne.b    loc_26F5E
  26F40  cmpi.w   #$1, $16(a0)
  26F46  bne.b    loc_26F5C
  26F48  cmpi.w   #$2, $18(a0)
  26F4E  bne.b    loc_26F5C
  26F50  addi.w   #$10, $44(a0)
  26F56  addi.w   #$10, $6(a0)
loc_26F5C:
  26F5C  rts
loc_26F5E:
  26F5E  andi.w   #$1, $e(a0)
  26F64  ori.w    #$0, $e(a0)
  26F6A  move.w   #$2, $0(a0)
  26F70  bclr.b   #$0, $de(a0)
  26F76  bset.b   #$7, $58(a0)
  26F7C  rts

; ---- estado 1E: vai_para_02 ----
; Rotina de 2 instrucoes: manda para 02.
loc_26376:
  26376  move.w   #$2, $0(a0)
  2637C  rts

; ---- estado 24: ataque_com_arma ----
; Com faca, garrafa, cano ou pa: mira $D4 quadros andando devagar (4A) e corre em linha reta para o alvo (4C). Para quando acerta, erra ou apanha. Quem foi desarmado volta para 02.
loc_26DBC:
  26DBC  jsr      rotina_2577C.l
  26DC2  jsr      rotina_2598A.l
  26DC8  btst.b   #$0, $5b(a0)
  26DCE  beq.b    loc_26DA4
  26DD0  jsr      alvo_mais_proximo(pc)
  26DD4  bcs.w    loc_26E64
  26DD8  tst.w    $ce(a0)
  26DDC  beq.b    loc_26E26
loc_26DDE:
  26DDE  pea.l    loc_26E80.l
  26DE4  tst.w    $d0(a0)
  26DE8  beq.b    loc_26E0C
  26DEA  subq.w   #$1, $d0(a0)
  26DEE  move.l   $48(a0), $50(a0)
  26DF4  move.l   $4c(a0), $54(a0)
  26DFA  jsr      rotina_239FE.l
  26E00  move.b   $89(a0), d5
  26E04  andi.b   #$e0, d5
  26E08  bne.b    loc_26E0C
  26E0A  rts
loc_26E0C:
  26E0C  jsr      rotina_23300(pc)
  26E10  clr.w    $ce(a0)
  26E14  andi.w   #$1, $e(a0)
  26E1A  ori.w    #$4a, $e(a0)
  26E20  move.w   #$28, $d4(a0)
loc_26E26:
  26E26  subq.w   #$1, $d4(a0)
  26E2A  bmi.b    loc_26E4E
  26E2C  jsr      rotina_23774(pc)
  26E30  asr.l    #$1, d0
  26E32  asr.l    #$1, d1
  26E34  add.l    d0, $48(a0)
  26E38  add.l    d1, $4c(a0)
  26E3C  move.w   #$3c, d0
  26E40  jsr      aleatorio_ate(pc)
  26E44  addi.w   #$3c, d0
  26E48  move.w   d0, $d0(a0)
  26E4C  rts
loc_26E4E:
  26E4E  move.w   #$ffff, $ce(a0)
  26E54  andi.w   #$1, $e(a0)
  26E5A  ori.w    #$4c, $e(a0)
  26E60  jmp      loc_26DDE(pc)
loc_26E64:
  26E64  jsr      rotina_2332C(pc)
  26E68  clr.w    $ce(a0)
  26E6C  andi.w   #$1, $e(a0)
  26E72  ori.w    #$4a, $e(a0)
  26E78  move.w   #$28, $d4(a0)
  26E7E  rts
loc_26E80:
  26E80  move.w   #$14, d4
  26E84  tst.l    $50(a0)
  26E88  bpl.b    loc_26E8C
  26E8A  neg.w    d4
loc_26E8C:
  26E8C  move.w   $30(a0), d5
  26E90  addq.w   #$8, d5
  26E92  tst.l    $54(a0)
  26E96  bpl.b    loc_26E9A
  26E98  neg.w    d5
loc_26E9A:
  26E9A  jsr      rotina_239AA.l
  26EA0  beq.b    loc_26EA6
  26EA2  clr.w    $d0(a0)
loc_26EA6:
  26EA6  rts
rotina_26EA8:
  26EA8  ori.b    #$80, $1f(a2)
  26EAE  move.l   $40(a0), $40(a2)
  26EB4  move.l   $44(a0), $44(a2)
  26EBA  jsr      rotina_11F68.l
  26EC0  bset.b   #$1, $5b(a2)
  26EC6  bset.b   #$0, $5b(a0)
  26ECC  bset.b   #$0, $5b(a2)
  26ED2  move.w   $c(a2), $74(a0)
  26ED8  move.w   #$3, $6a(a2)
  26EDE  move.w   #$18, $34(a2)
  26EE4  rts

; ---- estado 26: deitado_esperando ----
; Finge estar caido e levanta quando o jogador chega.
loc_26EE6:
  26EE6  tst.w    $ce(a0)
  26EEA  beq.b    loc_26F0C
  26EEC  moveq    #$0, d0
  26EEE  add.w    $40(a0), d0
  26EF2  cmpi.w   #$40, d0
  26EF6  blt.w    loc_26F08
  26EFA  jsr      alvo_mais_proximo.l
  26F00  bcs.b    loc_26F2A
  26F02  cmpi.w   #$60, d2
  26F06  bhi.b    loc_26F2A
loc_26F08:
  26F08  clr.w    $ce(a0)
loc_26F0C:
  26F0C  subq.w   #$1, $d0(a0)
  26F10  bne.b    loc_26F2A
  26F12  move.w   #$14, $d0(a0)
  26F18  move.w   #$18, $0(a0)
  26F1E  andi.w   #$1, $e(a0)
  26F24  ori.w    #$1a, $e(a0)
loc_26F2A:
  26F2A  rts

; ---- estado 28: salta_para_a_cena ----
; Comeca o salto de entrada (som 35D).
loc_272E4:
  272E4  move.w   $40(a0), d0
  272E8  sub.w    $f710.w, d0
  272EC  cmpi.w   #$0, d0
  272F0  blt.w    loc_27304
  272F4  jsr      alvo_mais_proximo.l
  272FA  bcs.b    loc_27302
  272FC  cmpi.w   #$40, d2
  27300  bls.b    loc_27304
loc_27302:
  27302  rts
loc_27304:
  27304  move.l   #$ff3f035d, d0
  2730A  jsr      som_poe_na_fila.l
  27310  bclr.b   #$4, $5a(a0)
  27316  jsr      alvo_mais_proximo.l
  2731C  andi.w   #$fffe, $e(a0)
  27322  andi.w   #$1, d1
  27326  or.w     d1, $e(a0)
  2732A  bclr.b   #$7, $a(a0)
  27330  clr.l    $48(a0)
  27334  clr.l    $4c(a0)
  27338  move.w   #$2a, $0(a0)

; ---- estado 2A: salto ----
; No ar (04) com gravidade; ao tocar o chao volta para 02 (som 342).
loc_2733E:
  2733E  jsr      rotina_2577C.l
  27344  jsr      rotina_2598A.l
  2734A  move.l   $48(a0), $50(a0)
  27350  move.l   $4c(a0), d0
  27354  add.l    d0, $3c(a0)
  27358  addi.l   #$4000, $4c(a0)
  27360  bmi.b    loc_2736A
  27362  tst.l    $3c(a0)
  27366  bpl.w    loc_2736C
loc_2736A:
  2736A  rts
loc_2736C:
  2736C  clr.l    $54(a0)
  27370  clr.l    $3c(a0)
  27374  clr.l    $38(a0)
  27378  bclr.b   #$0, $de(a0)
  2737E  bset.b   #$5, $5b(a0)
  27384  move.l   #$8200342, d0
  2738A  jsr      som_poe_na_fila.l
  27390  move.w   #$2, $0(a0)
  27396  andi.w   #$1, $e(a0)
  2739C  ori.w    #$0, $e(a0)
  273A2  rts

; ---- estado 2C: salto_com_arma ----
; Entra pulando com a arma na mao (5C); ao cair vai para 24.
loc_273A4:
  273A4  jsr      rotina_2577C.l
  273AA  jsr      rotina_2598A.l
  273B0  move.l   $48(a0), $50(a0)
  273B6  move.l   $4c(a0), d0
  273BA  add.l    d0, $3c(a0)
  273BE  addi.l   #$4000, $4c(a0)
  273C6  bmi.b    loc_273D6
  273C8  jsr      rotina_25320.l
  273CE  tst.l    $3c(a0)
  273D2  bpl.w    loc_273D8
loc_273D6:
  273D6  rts
loc_273D8:
  273D8  clr.l    $54(a0)
  273DC  clr.l    $3c(a0)
  273E0  clr.l    $38(a0)
  273E4  move.l   #$8200342, d0
  273EA  jsr      som_poe_na_fila.l
  273F0  bset.b   #$7, $58(a0)
  273F6  move.w   #$24, $0(a0)
  273FC  jmp      loc_26DBC(pc)

; ---- estado 2E: cambalhota_de_ataque ----
; Salta para tras ou por cima do alvo (50, 52) e chuta na descida. Novidade do SOR3: o Galsia tambem se esquiva.
loc_26C74:
  26C74  jsr      rotina_2577C.l
  26C7A  tst.w    $ce(a0)
  26C7E  bne.b    loc_26CBE
  26C80  btst.b   #$0, $1e(a0)
  26C86  beq.b    loc_26CC8
  26C88  andi.w   #$1, $e(a0)
  26C8E  ori.w    #$52, $e(a0)
  26C94  move.l   #$8200341, d0
  26C9A  jsr      som_poe_na_fila.l
  26CA0  move.w   #$2, $8c(a0)
  26CA6  move.l   #$fffb0000, $4c(a0)
  26CAE  move.l   #$af0214, d0
  26CB4  jsr      som_poe_na_fila.l
  26CBA  addq.w   #$1, $ce(a0)
loc_26CBE:
  26CBE  tst.b    $59(a0)
  26CC2  beq.b    loc_26CCA
  26CC4  subq.b   #$1, $59(a0)
loc_26CC8:
  26CC8  rts
loc_26CCA:
  26CCA  jsr      rotina_25320.l
  26CD0  move.w   $8c(a0), d0
  26CD4  btst.b   #$0, $f(a0)
  26CDA  bne.b    loc_26CE2
  26CDC  sub.w    d0, $50(a0)
  26CE0  bra.b    loc_26CE6
loc_26CE2:
  26CE2  add.w    d0, $50(a0)
loc_26CE6:
  26CE6  move.l   $4c(a0), d0
  26CEA  add.l    d0, $3c(a0)
  26CEE  addi.l   #$4000, $4c(a0)
  26CF6  bmi.b    loc_26D18
  26CF8  btst.b   #$4, $89(a0)
  26CFE  beq.b    loc_26D12
  26D00  tst.w    $3c(a0)
  26D04  bmi.b    loc_26D12
  26D06  cmpi.w   #$80, $3c(a0)
  26D0C  bhi.w    loc_26D5A
  26D10  rts
loc_26D12:
  26D12  tst.w    $3c(a0)
  26D16  bpl.b    loc_26D28
loc_26D18:
  26D18  btst.b   #$7, $6f(a0)
  26D1E  beq.b    loc_26D26
  26D20  jmp      rotina_25C20.l
loc_26D26:
  26D26  rts
loc_26D28:
  26D28  jsr      rotina_2447C(pc)
  26D2C  bcc.b    loc_26D30
  26D2E  rts
loc_26D30:
  26D30  move.l   #$8200342, d0
  26D36  jsr      som_poe_na_fila.l
  26D3C  clr.l    $3c(a0)
  26D40  andi.w   #$1, $e(a0)
  26D46  ori.w    #$2, $e(a0)
  26D4C  bclr.b   #$2, $6f(a0)
  26D52  move.w   #$2, $0(a0)
  26D58  rts
loc_26D5A:
  26D5A  clr.b    $89(a0)
  26D5E  clr.w    $8a(a0)
  26D62  clr.b    $6c(a0)
  26D66  jmp      rotina_2407C(pc)
loc_26D6A:
  26D6A  jsr      rotina_2577C.l
  26D70  jsr      rotina_2598A.l
  26D76  move.l   $48(a0), $50(a0)
  26D7C  move.l   $4c(a0), d0
  26D80  add.l    d0, $3c(a0)
  26D84  addi.l   #$4000, $4c(a0)
  26D8C  bmi.b    loc_26D96
  26D8E  tst.l    $3c(a0)
  26D92  bpl.w    loc_26D98
loc_26D96:
  26D96  rts
loc_26D98:
  26D98  clr.l    $54(a0)
  26D9C  clr.l    $3c(a0)
  26DA0  clr.l    $38(a0)
loc_26DA4:
  26DA4  clr.w    $ce(a0)
  26DA8  move.w   #$2, $0(a0)
  26DAE  andi.w   #$1, $e(a0)
  26DB4  ori.w    #$0, $e(a0)
  26DBA  rts

; ---- estado 32: empurrado ----
; Desequilibrado (5A) por um golpe que joga longe; cai em 0A.
loc_26F7E:
  26F7E  movea.w  $60(a0), a3
  26F82  cmpi.w   #$16, $c(a3)
  26F88  bne.w    loc_26F96
  26F8C  btst.b   #$5, $58(a3)
  26F92  beq.b    loc_26F96
  26F94  rts
loc_26F96:
  26F96  bsr.w    rotina_23C4E
  26F9A  andi.w   #$1, $e(a0)
  26FA0  ori.w    #$14, $e(a0)
  26FA6  move.w   #$a, $0(a0)
  26FAC  move.w   #$2, $8c(a0)
  26FB2  move.l   #$fffe0000, $4c(a0)
  26FBA  move.l   $38(a0), d0
  26FBE  add.l    d0, $40(a0)
  26FC2  clr.l    $38(a0)
  26FC6  rts

; ---- estado 34: cai_em_pe ----
; Termina a cambalhota (58) e volta para 02.
loc_26FC8:
  26FC8  bsr.w    rotina_25320
  26FCC  tst.l    $3c(a0)
  26FD0  bpl.b    loc_26FF8
  26FD2  addi.l   #$4000, $4c(a0)
  26FDA  moveq    #$fd, d0
  26FDC  btst.b   #$0, $f(a0)
  26FE2  beq.b    loc_26FE6
  26FE4  neg.w    d0
loc_26FE6:
  26FE6  move.w   d0, $50(a0)
  26FEA  move.l   $3c(a0), d0
  26FEE  add.l    $4c(a0), d0
  26FF2  move.l   d0, $3c(a0)
  26FF6  rts
loc_26FF8:
  26FF8  move.l   #$8200342, d0
  26FFE  jsr      som_poe_na_fila.l
  27004  move.w   $38(a0), $50(a0)
  2700A  clr.w    $38(a0)
  2700E  clr.l    $3c(a0)
  27012  andi.b   #$80, $6f(a0)
  27018  clr.l    $4c(a0)
  2701C  move.w   #$2, $0(a0)
  27022  andi.w   #$1, $e(a0)
  27028  ori.w    #$0, $e(a0)
  2702E  bset.b   #$7, $58(a0)
  27034  rts

; ---- estado 36: operario_espera ----
; Agachado trabalhando no cenario (54). Quando o jogador chega, levanta e salta (52).
loc_2707A:
  2707A  tst.w    $ce(a0)
  2707E  bne.b    loc_270B8
  27080  jsr      alvo_mais_proximo.l
  27086  bcs.b    loc_270F0
  27088  cmpi.w   #$30, d2
  2708C  bhi.b    loc_270F0
  2708E  bclr.b   #$4, $5a(a0)
  27094  andi.w   #$1, $e(a0)
  2709A  ori.w    #$52, $e(a0)
  270A0  bclr.b   #$0, $de(a0)
  270A6  addq.w   #$1, $ce(a0)
  270AA  move.l   #$103f035d, d0
  270B0  jsr      som_poe_na_fila.l
  270B6  rts
loc_270B8:
  270B8  jsr      rotina_25320.l
  270BE  move.l   $48(a0), $54(a0)
  270C4  move.l   $4c(a0), d0
  270C8  add.l    d0, $3c(a0)
  270CC  addi.l   #$4000, $4c(a0)
  270D4  bmi.b    loc_270E2
  270D6  move.w   #$2, $ce(a0)
  270DC  tst.w    $3c(a0)
  270E0  bpl.b    loc_270F2
loc_270E2:
  270E2  btst.b   #$7, $6f(a0)
  270E8  beq.b    loc_270F0
  270EA  jmp      rotina_25C20.l
loc_270F0:
  270F0  rts
loc_270F2:
  270F2  move.l   #$8200342, d0
  270F8  jsr      som_poe_na_fila.l
  270FE  clr.l    $54(a0)
  27102  clr.l    $3c(a0)
  27106  bclr.b   #$7, $5a(a0)
  2710C  andi.w   #$1, $e(a0)
  27112  ori.w    #$2, $e(a0)
  27118  bclr.b   #$2, $6f(a0)
  2711E  move.w   #$2, $0(a0)
  27124  rts
loc_27126:
  27126  bclr.b   #$7, $58(a0)
  2712C  bclr.b   #$4, $1e(a0)
  27132  bset.b   #$0, $f(a0)
  27138  lea.l    $ed00.w, a4
  2713C  move.w   $40(a4), d0
  27140  cmpi.w   #$ffb0, d0
  27144  bcs.b    loc_2714C
  27146  cmpi.w   #$ffc8, d0
  2714A  bcs.b    loc_27152
loc_2714C:
  2714C  move.w   d1, $ce(a0)
  27150  rts
loc_27152:
  27152  bset.b   #$4, $1e(a0)
  27158  move.w   #$38, $0(a0)
  2715E  andi.w   #$1, $e(a0)
  27164  ori.w    #$54, $e(a0)
  2716A  addq.b   #$1, $ff8816.l
  27170  bset.b   #$7, $5a(a0)
  27176  bclr.b   #$3, $5a(a0)
  2717C  bclr.b   #$7, $a(a0)
  27182  clr.w    $ce(a0)

; ---- estado 38: operario_no_vagao ----
; Agachado (54) preso a um objeto do cenario; pula para fora quando ele chega ao ponto certo.
loc_27186:
  27186  tst.w    $ce(a0)
  2718A  bne.b    loc_271D2
  2718C  lea.l    $ed00.w, a4
  27190  move.w   $40(a0), d0
  27194  sub.w    $f710.w, d0
  27198  cmpi.w   #$90, d0
  2719C  bcc.w    loc_27242
  271A0  cmpi.w   #$58, d0
  271A4  bcs.w    loc_27242
  271A8  subq.b   #$1, $ff8816.l
  271AE  addq.w   #$1, $ce(a0)
  271B2  move.l   #$fffa0000, $4c(a0)
  271BA  andi.w   #$1, $e(a0)
  271C0  ori.w    #$4, $e(a0)
  271C6  move.l   #$a00216, d0
  271CC  jsr      som_poe_na_fila.l
loc_271D2:
  271D2  move.l   #$a000, $54(a0)
  271DA  move.l   $4c(a0), d0
  271DE  add.l    d0, $3c(a0)
  271E2  addi.l   #$4000, $4c(a0)
  271EA  bmi.b    loc_271F8
  271EC  bset.b   #$3, $5a(a0)
  271F2  tst.w    $3c(a0)
  271F6  bpl.b    loc_27202
loc_271F8:
  271F8  tst.w    $4c(a0)
  271FC  bmi.b    loc_27200
  271FE  nop
loc_27200:
  27200  rts
loc_27202:
  27202  move.l   #$8200342, d0
  27208  jsr      som_poe_na_fila.l
  2720E  clr.l    $54(a0)
  27212  clr.l    $3c(a0)
  27216  bclr.b   #$7, $5a(a0)
  2721C  bclr.b   #$0, $de(a0)
  27222  bclr.b   #$2, $6f(a0)
  27228  bset.b   #$7, $58(a0)
  2722E  andi.w   #$1, $e(a0)
  27234  ori.w    #$2, $e(a0)
  2723A  move.w   #$2, $0(a0)
  27240  rts
loc_27242:
  27242  moveq    #$0, d1
  27244  move.l   a0, d1
  27246  subi.w   #$e100, d1
  2724A  lsr.w    #$4, d1
  2724C  addq.w   #$8, d1
  2724E  swap     d1
  27250  lea.l    $ed00.w, a4
  27254  move.l   $2(a4), d0
  27258  sub.l    d1, d0
  2725A  move.l   d0, $2(a0)
  2725E  move.l   $6(a4), $6(a0)
  27264  swap     d0
  27266  add.w    $f710.w, d0
  2726A  swap     d0
  2726C  move.l   d0, $40(a0)
  27270  move.l   $6(a0), $44(a0)
  27276  subi.w   #$10, $44(a0)
  2727C  rts

; ---- estado 3A: pega_do_chao ----
; Abaixa (1C) para pegar arma ou fruta. Fruta recupera a energia do inimigo (0x23E52).
loc_2727E:
  2727E  btst.b   #$0, $1e(a0)
  27284  bne.b    loc_27294
  27286  jsr      rotina_2577C.l
  2728C  jsr      rotina_2598A.l
  27292  rts
loc_27294:
  27294  move.w   $70(a0), d0
  27298  beq.b    loc_272AA
  2729A  movea.w  d0, a2
  2729C  tst.w    $0(a2)
  272A0  beq.b    loc_272AA
  272A2  cmpi.w   #$58, $c(a2)
  272A8  beq.b    loc_272C4
loc_272AA:
  272AA  andi.w   #$1, $e(a0)
  272B0  ori.w    #$0, $e(a0)
  272B6  move.w   #$2, $0(a0)
  272BC  bset.b   #$7, $58(a0)
  272C2  rts
loc_272C4:
  272C4  andi.w   #$1, $e(a0)
  272CA  ori.w    #$4a, $e(a0)
  272D0  move.w   #$24, $0(a0)
  272D6  bset.b   #$7, $58(a0)
  272DC  clr.w    $d4(a0)
  272E0  jmp      loc_26DBC(pc)
