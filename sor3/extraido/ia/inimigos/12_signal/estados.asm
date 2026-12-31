; Signal / Ice / Angle (tipo 12) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_279D8:
  279D8  move.w   $0(a0), d0
  279DC  add.w    d0, d0
  279DE  movea.l  $279e6(pc, d0.w), a1
  279E2  jsr      (a1)
  279E4  jmp      avanca_animacao.l
; tabela de estados 0x279EA
  279EA  dc.l     $27C56   ; 02
  279EE  dc.l     $24208   ; 04
  279F2  dc.l     $24096   ; 06
  279F6  dc.l     $2402A   ; 08
  279FA  dc.l     $24264   ; 0A
  279FE  dc.l     $2481A   ; 0C
  27A02  dc.l     $248D0   ; 0E
  27A06  dc.l     $2496A   ; 10
  27A0A  dc.l     $24C28   ; 12
  27A0E  dc.l     $27A3A   ; 14
  27A12  dc.l     $28238   ; 16
  27A16  dc.l     $24D7C   ; 18
  27A1A  dc.l     $28070   ; 1A
  27A1E  dc.l     $28042   ; 1C
  27A22  dc.l     $28118   ; 1E
  27A26  dc.l     $280C8   ; 20
  27A2A  dc.l     $28290   ; 22
  27A2E  dc.l     $23FE6   ; 24
  27A32  dc.l     $281C8   ; 26
  27A36  dc.l     $24E54   ; 28

; ---- estado 02: decide_e_anda ----
; Signal. Aproxima, agarra (1A) ou da carrinho (1E).
loc_27C56:
  27C56  jsr      rotina_2577C.l
  27C5C  jsr      rotina_2598A.l
  27C62  bsr.w    alvo_vulneravel_mais_proximo
  27C66  bcs.w    loc_27C9A
  27C6A  bsr.w    vira_para_o_alvo
loc_27C6E:
  27C6E  move.w   $ce(a0), d4
  27C72  add.w    d4, d4
  27C74  lea.l    $27c7c(pc, d4.w), a1
  27C78  adda.w   (a1), a1
  27C7A  jmp      (a1)
  27C7C  dc       006c 00e4 00d8 009c 008a 00ae 00be 0006 0110 0102
loc_27C90:
  27C90  bsr.w    tatica_5_foge
  27C94  bsr.w    alvo_mais_proximo
  27C98  bra.b    loc_27C6E
loc_27C9A:
  27C9A  bsr.w    alvo_mais_proximo
  27C9E  bcs.w    loc_27CCC
  27CA2  bsr.w    vira_para_o_alvo
  27CA6  move.w   #$2, $d0(a0)
  27CAC  move.w   #$78, d0
  27CB0  bsr.w    direcao_mantendo_distancia
  27CB4  bcs.w    loc_27CE8
  27CB8  tst.w    d0
  27CBA  bmi.w    loc_27CE8
  27CBE  move.w   d0, $d2(a0)
  27CC2  move.w   #$c, $d6(a0)
  27CC8  bra.w    loc_27D90
loc_27CCC:
  27CCC  cmpi.w   #$1, $d0(a0)
  27CD2  beq.b    loc_27CE2
  27CD4  move.w   $ce(a0), d0
  27CD8  beq.w    loc_27CE8
  27CDC  subq.w   #$1, d0
  27CDE  beq.w    loc_27D90
loc_27CE2:
  27CE2  jmp      volta_para_a_tela.l
loc_27CE8:
  27CE8  andi.w   #$1, $e(a0)
  27CEE  ori.w    #$0, $e(a0)
  27CF4  move.l   #$0, $54(a0)
  27CFC  move.l   #$0, $50(a0)
loc_27D04:
  27D04  subq.w   #$1, $d0(a0)
  27D08  bmi.w    loc_27DD2
  27D0C  rts
loc_27D0E:
  27D0E  move.w   $d4(a0), d0
  27D12  bsr.w    direcao_circundando
  27D16  move.w   d0, $d2(a0)
  27D1A  bra.w    loc_27D62
loc_27D1E:
  27D1E  move.w   $d4(a0), d0
  27D22  bsr.w    direcao_mantendo_distancia
  27D26  bcs.b    loc_27CE8
  27D28  tst.w    d0
  27D2A  bmi.b    loc_27CE8
  27D2C  move.w   d0, $d2(a0)
  27D30  bra.w    loc_27D62
loc_27D34:
  27D34  bsr.w    direcao_para_o_alvo
  27D38  bcs.b    loc_27CE8
  27D3A  bchg.b   #$2, d0
  27D3E  move.w   d0, $d2(a0)
  27D42  bra.w    loc_27D90
loc_27D46:
  27D46  bsr.w    direcao_para_o_alvo
  27D4A  bcs.b    loc_27CE8
  27D4C  add.w    $d4(a0), d0
  27D50  move.w   d0, $d2(a0)
  27D54  bra.w    loc_27D90
loc_27D58:
  27D58  bsr.w    direcao_para_o_alvo
  27D5C  bcs.b    loc_27CE8
  27D5E  move.w   d0, $d2(a0)
loc_27D62:
  27D62  btst.b   #$7, $58(a2)
  27D68  beq.w    loc_27D90
  27D6C  move.w   d2, d0
  27D6E  add.w    d3, d0
  27D70  cmpi.w   #$16, d0
  27D74  bcs.w    loc_27DD2
  27D78  btst.b   #$2, d1
  27D7C  beq.w    loc_27D90
  27D80  cmpi.w   #$6, d3
  27D84  bhi.w    loc_27D90
  27D88  cmpi.w   #$a0, d2
  27D8C  bcs.w    loc_27DD2
loc_27D90:
  27D90  move.w   #$4, d3
  27D94  bsr.w    anda_na_direcao
  27D98  bra.w    loc_27D04
loc_27D9C:
  27D9C  subq.w   #$1, $d0(a0)
  27DA0  bpl.w    loc_27DD0
  27DA4  bchg.b   #$0, $f(a0)
  27DAA  clr.w    $ce(a0)
  27DAE  clr.w    $d0(a0)
  27DB2  move.w   #$18, $0(a0)
  27DB8  andi.w   #$1, $e(a0)
  27DBE  ori.w    #$4a, $e(a0)
  27DC4  move.l   #$a00216, d0
  27DCA  jsr      som_poe_na_fila.l
loc_27DD0:
  27DD0  rts
loc_27DD2:
  27DD2  jsr      alvo_vulneravel_mais_proximo(pc)
  27DD6  bcs.w    tatica_0_parado
  27DDA  btst.b   #$6, $89(a0)
  27DE0  bne.w    loc_28020
  27DE4  cmpi.w   #$18, d0
  27DE8  bcs.w    loc_27F0C
  27DEC  cmpi.w   #$a0, d0
  27DF0  bhi.w    tatica_6_aproximacao_curta
  27DF4  jsr      fora_da_tela.l
  27DFA  bcs.w    loc_27E9A
  27DFE  cmpi.w   #$7, d3
  27E02  bhi.w    loc_27E36
  27E06  cmpi.w   #$14, d2
  27E0A  bcs.w    loc_27F0C
  27E0E  btst.b   #$2, d1
  27E12  beq.w    tatica_2_aproxima
loc_27E16:
  27E16  btst.b   #$7, $58(a2)
  27E1C  beq.w    loc_27E36
  27E20  cmpi.w   #$a0, d2
  27E24  bcs.w    loc_27E56
  27E28  bra.w    loc_27FEE
  27E2C  dc       2805 051e 631e 0214 2863
loc_27E36:
  27E36  lea.l    $e0(a0), a4
  27E3A  lea.l    $27e2c(pc), a3
  27E3E  btst.b   #$2, d1
  27E42  bne.b    loc_27E48
  27E44  lea.l    $27e31(pc), a3
loc_27E48:
  27E48  moveq    #$4, d0
loc_27E4A:
  27E4A  move.b   (a3)+, (a4)+
  27E4C  dbra     d0, loc_27E4A
  27E50  bsr.w    sorteia_tatica
  27E54  rts
loc_27E56:
  27E56  tst.w    $3c(a2)
  27E5A  bne.b    loc_27EB2
  27E5C  cmpi.w   #$48, $e(a2)
  27E62  bcc.b    loc_27E92
  27E64  cmpi.w   #$32, d2
  27E68  bhi.w    loc_27E92
  27E6C  jsr      aleatorio.l
  27E72  cmpi.w   #$3000, d0
  27E76  bcc.w    loc_27E36
  27E7A  move.w   #$8, $ce(a0)
  27E80  move.b   $ff(a0), d0
  27E84  bsr.w    aleatorio_mais_menos
  27E88  add.b    $fe(a0), d0
  27E8C  move.w   d0, $d0(a0)
  27E90  rts
loc_27E92:
  27E92  jsr      fora_da_tela.l
  27E98  bcc.b    loc_27EA0
loc_27E9A:
  27E9A  jmp      tatica_4_circunda.l
loc_27EA0:
  27EA0  jsr      aleatorio.l
  27EA6  cmp.b    $fc(a0), d0
  27EAA  bcc.w    loc_27FEE
  27EAE  bra.w    loc_27EBA
loc_27EB2:
  27EB2  jsr      fora_da_tela.l
  27EB8  bcs.b    loc_27E9A
loc_27EBA:
  27EBA  cmpi.b   #$5, $df(a0)
  27EC0  bcs.w    loc_27FEE
  27EC4  clr.w    $ce(a0)
  27EC8  clr.w    $d0(a0)
  27ECC  move.l   #$40000, $48(a0)
  27ED4  move.l   #$ffffe000, $4c(a0)
  27EDC  btst.b   #$0, $f(a0)
  27EE2  bne.b    loc_27EEC
  27EE4  neg.l    $48(a0)
  27EE8  neg.l    $4c(a0)
loc_27EEC:
  27EEC  andi.w   #$1, $e(a0)
  27EF2  ori.w    #$4c, $e(a0)
  27EF8  move.w   #$1e, $0(a0)
  27EFE  move.l   #$10300354, d0
  27F04  jsr      som_poe_na_fila.l
  27F0A  rts
loc_27F0C:
  27F0C  btst.b   #$7, $58(a2)
  27F12  beq.w    loc_27E16
  27F16  btst.b   #$4, $58(a2)
  27F1C  bne.w    loc_27E16
  27F20  btst.b   #$5, $58(a2)
  27F26  bne.w    loc_27E16
  27F2A  tst.w    $3c(a2)
  27F2E  bne.w    loc_27E16
  27F32  jsr      aleatorio.l
  27F38  cmp.b    $fd(a0), d0
  27F3C  bcc.w    loc_27FEE
  27F40  bclr.b   #$0, $58(a2)
  27F46  btst.b   #$0, $f(a0)
  27F4C  bne.b    loc_27F54
  27F4E  bset.b   #$0, $58(a2)
loc_27F54:
  27F54  bset.b   #$5, $58(a0)
  27F5A  bset.b   #$4, $58(a2)
  27F60  bclr.b   #$7, $58(a0)
  27F66  bclr.b   #$7, $58(a2)
  27F6C  move.w   a2, $5e(a0)
  27F70  clr.w    $60(a0)
  27F74  move.w   a0, $60(a2)
  27F78  clr.w    $5e(a2)
  27F7C  exg.l    a2, a0
  27F7E  andi.w   #$1, $e(a0)
  27F84  ori.w    #$c, $e(a0)
  27F8A  move.w   #$c, $0(a0)
  27F90  exg.l    a2, a0
  27F92  move.w   $f710.w, d0
  27F96  add.w    $40(a0), d0
  27F9A  cmpi.w   #$38, d0
  27F9E  ble.w    loc_27FBA
  27FA2  cmpi.w   #$108, d0
  27FA6  blt.w    loc_27FC6
  27FAA  bset.b   #$0, $f(a0)
  27FB0  addi.w   #$18, $40(a2)
  27FB6  bra.w    loc_27FC6
loc_27FBA:
  27FBA  bclr.b   #$0, $f(a0)
  27FC0  subi.w   #$18, $40(a2)
loc_27FC6:
  27FC6  move.w   $e(a0), d0
  27FCA  andi.w   #$1, d0
  27FCE  eori.b   #$1, d0
  27FD2  andi.w   #$fffe, $e(a2)
  27FD8  or.w     d0, $e(a2)
  27FDC  move.w   #$e, $d0(a0)
  27FE2  clr.w    $ce(a0)
  27FE6  jsr      rotina_2598A.l
  27FEC  rts
loc_27FEE:
  27FEE  move.w   #$9, $ce(a0)
  27FF4  move.w   #$8, $d6(a0)
  27FFA  cmpi.w   #$1, d3
  27FFE  bhi.b    loc_28004
  28000  move.b   $f608.w, d1
loc_28004:
  28004  andi.w   #$2, d1
  28008  add.w    d1, d1
  2800A  move.w   d1, $d2(a0)
  2800E  move.w   #$14, d0
  28012  bsr.w    aleatorio_ate
  28016  addi.w   #$19, d0
  2801A  move.w   d0, $d0(a0)
  2801E  rts
loc_28020:
  28020  move.w   #$9, $ce(a0)
  28026  move.w   #$10, $d6(a0)
  2802C  clr.w    $d2(a0)
  28030  move.w   #$14, d0
  28034  bsr.w    aleatorio_ate
  28038  addi.w   #$19, d0
  2803C  move.w   d0, $d0(a0)
  28040  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_27A3A:
  27A3A  move.w   #$8, $30(a0)
  27A40  clr.w    d0
  27A42  move.b   $df(a0), d0
  27A46  cmpi.b   #$a, d0
  27A4A  bls.b    loc_27A50
  27A4C  move.b   #$a, d0
loc_27A50:
  27A50  lsl.w    #$5, d0
  27A52  lea.l    $27a9a(pc, d0.w), a2
  27A56  lea.l    $e0(a0), a1
  27A5A  moveq    #$1f, d0
loc_27A5C:
  27A5C  move.b   (a2)+, (a1)+
  27A5E  dbra     d0, loc_27A5C
  27A62  move.w   $ce(a0), d0
  27A66  clr.w    $ce(a0)
  27A6A  tst.b    d0
  27A6C  beq.b    loc_27A80
  27A6E  subq.b   #$1, d0
  27A70  beq.w    loc_27BFA
  27A74  subq.b   #$1, d0
  27A76  beq.w    loc_27C3A
  27A7A  subq.b   #$1, d0
  27A7C  beq.w    loc_27C18
loc_27A80:
  27A80  bclr.b   #$0, $de(a0)
  27A86  move.w   #$2, $0(a0)
  27A8C  andi.w   #$1, $e(a0)
  27A92  ori.w    #$0, $e(a0)
  27A98  rts
  27A9A  dc       1405 050f 6300 323c 3228 0404 3206 033c 1432 3c04 1e28 060a 1e1e 0602 0000 320a
  27ABA  dc       1405 050f 6300 283c 2828 0605 3c0a 0346 1432 3c06 2832 080a 1e1e 0702 0503 1e0a
  27ADA  dc       1405 050f 6300 1e3c 1e28 0808 4610 0846 3228 3c09 635a 0c0f 1e1e 0e04 1008 140a
  27AFA  dc       1405 050f 6300 1e3c 1e28 0908 4611 0846 3228 3c09 635a 0d0f 1e1e 0e04 2010 1209
  27B1A  dc       0f05 0a0f 6300 1e28 1e1e 0a08 4612 0850 2828 3209 6350 0e0f 1e1e 1004 3020 1008
  27B3A  dc       0f05 0a0f 6300 1e28 1e1e 0b08 4613 0850 1e28 3209 6350 100f 1e1e 1004 4030 0e07
  27B5A  dc       0f05 0f0a 6300 1e1e 141e 0c08 3c14 0858 281e 280a 6346 120f 2814 1204 5040 0a06
  27B7A  dc       0a05 0f0a 6300 1e1e 141e 0d08 3c15 0858 1e1e 280a 6346 1414 2814 1404 6060 0805
  27B9A  dc       0a05 0f0a 6300 1e1e 141e 0e08 3c16 0858 281e 280a 6346 1614 2814 1404 7080 0604
  27BBA  dc       0a05 0f0a 6300 1e1e 141e 0f08 3c17 0858 141e 280a 6346 1814 2814 1404 a0a0 0403
  27BDA  dc       0a05 0f0a 6300 1e1e 141e 1608 3c1c 0863 321e 280e 6346 201e 2814 1404 c0f0 0101
loc_27BFA:
  27BFA  bclr.b   #$0, $de(a0)
  27C00  move.w   #$24, $0(a0)
  27C06  andi.w   #$1, $e(a0)
  27C0C  ori.w    #$0, $e(a0)
  27C12  jmp      estado_espera_jogador.l
loc_27C18:
  27C18  bclr.b   #$0, $de(a0)
  27C1E  move.w   #$26, $0(a0)
  27C24  andi.w   #$1, $e(a0)
  27C2A  ori.w    #$1a, $e(a0)
  27C30  clr.w    $ce(a0)
  27C34  jmp      loc_281C8.l
loc_27C3A:
  27C3A  clr.w    $ce(a0)
  27C3E  move.w   #$24, $0(a0)
  27C44  andi.w   #$1, $e(a0)
  27C4A  ori.w    #$2, $e(a0)
  27C50  jmp      estado_espera_jogador.l

; ---- estado 16: desce_de_cima ----
; Entra pulando do alto (06).
loc_28238:
  28238  move.w   $f710.w, d0
  2823C  add.w    $40(a0), d0
  28240  cmpi.w   #$40, d0
  28244  blt.w    loc_28260
  28248  bsr.w    alvo_mais_proximo
  2824C  bcs.w    loc_28258
  28250  cmpi.w   #$40, d2
  28254  bls.w    loc_28260
loc_28258:
  28258  bclr.b   #$4, $1e(a0)
  2825E  rts
loc_28260:
  28260  bset.b   #$4, $1e(a0)
  28266  bclr.b   #$0, $de(a0)
  2826C  move.l   #$ffc80000, $3c(a0)
  28274  move.l   #$fffc0000, $4c(a0)
  2827C  andi.w   #$1, $e(a0)
  28282  ori.w    #$6, $e(a0)
  28288  move.w   #$22, $0(a0)
  2828E  rts

; ---- estado 1A: agarra_de_frente ----
; Tenta segurar o jogador (08); se consegue, arremessa (20) com o grito 216.
loc_28070:
  28070  andi.w   #$1, $e(a0)
  28076  ori.w    #$48, $e(a0)
  2807C  subq.w   #$1, $d0(a0)
  28080  bne.w    loc_280C6
  28084  movea.w  $5e(a0), a2
  28088  bclr.b   #$5, $58(a0)
  2808E  beq.w    loc_280EA
  28092  bclr.b   #$4, $58(a2)
  28098  beq.w    loc_280EA
  2809C  bset.b   #$0, $de(a0)
  280A2  bclr.b   #$7, $58(a0)
  280A8  bset.b   #$7, $6f(a2)
  280AE  bclr.b   #$7, $58(a2)
  280B4  move.w   #$20, $0(a0)
  280BA  move.l   #$a80216, d0
  280C0  jsr      som_poe_na_fila.l
loc_280C6:
  280C6  rts

; ---- estado 1C: agarra_por_tras ----
; Mesma ideia de 1A, pelas costas.
loc_28042:
  28042  btst.b   #$7, $6f(a0)
  28048  beq.b    loc_28070
  2804A  bclr.b   #$5, $58(a0)
  28050  bclr.b   #$4, $58(a0)
  28056  bset.b   #$2, $5a(a0)
  2805C  move.w   #$10, $0(a0)
  28062  andi.w   #$1, $e(a0)
  28068  ori.w    #$24, $e(a0)
  2806E  rts

; ---- estado 1E: carrinho ----
; Escorrega deitado (4C), som 354, derrubando.
loc_28118:
  28118  jsr      rotina_2598A.l
  2811E  jsr      rotina_2577C.l
  28124  tst.b    $59(a0)
  28128  beq.b    loc_28130
  2812A  subq.b   #$1, $59(a0)
  2812E  rts
loc_28130:
  28130  btst.b   #$0, $1e(a0)
  28136  bne.b    loc_28186
  28138  cmpi.w   #$3, $18(a0)
  2813E  bne.b    loc_28170
  28140  cmpi.w   #$2, $fb04.w
  28146  bne.b    loc_28158
  28148  cmpi.w   #$0, $fb02.w
  2814E  bne.b    loc_28158
  28150  jsr      rotina_0EBFC.l
  28156  bcs.b    loc_28172
loc_28158:
  28158  move.l   $48(a0), d0
  2815C  add.l    d0, $50(a0)
  28160  move.l   $4c(a0), d1
  28164  add.l    d0, d1
  28166  move.l   d1, $48(a0)
  2816A  jsr      rotina_25320.l
loc_28170:
  28170  rts
loc_28172:
  28172  move.w   #$28, $0(a0)
  28178  andi.w   #$1, $e(a0)
  2817E  ori.w    #$6, $e(a0)
  28184  rts
loc_28186:
  28186  clr.l    $50(a0)
  2818A  move.w   #$9, $ce(a0)
  28190  move.w   #$10, $d6(a0)
  28196  bsr.w    alvo_mais_proximo
  2819A  andi.w   #$2, d1
  2819E  add.w    d1, d1
  281A0  move.w   d1, $d2(a0)
  281A4  move.w   #$14, d0
  281A8  bsr.w    aleatorio_ate
  281AC  addi.w   #$19, d0
  281B0  move.w   d0, $d0(a0)
  281B4  andi.w   #$1, $e(a0)
  281BA  ori.w    #$0, $e(a0)
  281C0  move.w   #$2, $0(a0)
  281C6  rts

; ---- estado 20: arremessa ----
; Joga o jogador por cima (48) e fica 30 quadros invencivel.
loc_280C8:
  280C8  bclr.b   #$7, $58(a0)
  280CE  btst.b   #$0, $1e(a0)
  280D4  bne.b    loc_280D8
  280D6  rts
loc_280D8:
  280D8  move.w   #$1e, $5c(a0)
  280DE  bclr.b   #$0, $de(a0)
  280E4  eori.w   #$1, $e(a0)
loc_280EA:
  280EA  bset.b   #$7, $58(a0)
  280F0  bclr.b   #$4, $58(a0)
  280F6  bclr.b   #$5, $58(a0)
  280FC  clr.w    $ce(a0)
  28100  clr.w    $d0(a0)
  28104  andi.w   #$1, $e(a0)
  2810A  ori.w    #$0, $e(a0)
  28110  move.w   #$2, $0(a0)
  28116  rts

; ---- estado 22: cai_no_chao ----
; Termina o salto de entrada.
loc_28290:
  28290  move.l   $4c(a0), d0
  28294  add.l    d0, $3c(a0)
  28298  addi.l   #$4000, $4c(a0)
  282A0  bmi.b    loc_282AA
  282A2  tst.l    $3c(a0)
  282A6  bpl.w    loc_282AC
loc_282AA:
  282AA  rts
loc_282AC:
  282AC  bset.b   #$7, $58(a0)
  282B2  clr.l    $54(a0)
  282B6  clr.l    $3c(a0)
  282BA  clr.l    $38(a0)
  282BE  andi.w   #$1, $e(a0)
  282C4  ori.w    #$0, $e(a0)
  282CA  move.w   #$2, $0(a0)
  282D0  rts

; ---- estado 26: espera_agachado ----
; Agachado (1C) ate o jogador chegar.
loc_281C8:
  281C8  tst.w    $ce(a0)
  281CC  bne.b    loc_28210
  281CE  move.w   $f710.w, d0
  281D2  add.w    $40(a0), d0
  281D6  cmpi.w   #$40, d0
  281DA  blt.w    loc_281EC
  281DE  jsr      alvo_mais_proximo.l
  281E4  bcs.b    loc_28208
  281E6  cmpi.w   #$40, d2
  281EA  bhi.b    loc_28208
loc_281EC:
  281EC  clr.w    $ce(a0)
  281F0  move.w   #$14, $d0(a0)
  281F6  andi.w   #$1, $e(a0)
  281FC  ori.w    #$1c, $e(a0)
  28202  addq.w   #$1, $ce(a0)
  28206  rts
loc_28208:
  28208  bset.b   #$0, $f(a0)
  2820E  rts
loc_28210:
  28210  jsr      rotina_2577C.l
  28216  jsr      rotina_2598A.l
  2821C  btst.b   #$0, $1e(a0)
  28222  bne.b    loc_28236
  28224  move.w   #$2, $0(a0)
  2822A  andi.w   #$1, $e(a0)
  28230  ori.w    #$2, $e(a0)
loc_28236:
  28236  rts
