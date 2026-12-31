; Garnet / Rubby / Diamond (tipo 2E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2F000:
  2F000  move.w   $0(a0), d0
  2F004  add.w    d0, d0
  2F006  movea.l  $2f00e(pc, d0.w), a1
  2F00A  jsr      (a1)
  2F00C  jmp      avanca_animacao.l
; tabela de estados 0x2F012
  2F012  dc.l     $2F2E0   ; 02
  2F016  dc.l     $24208   ; 04
  2F01A  dc.l     $24096   ; 06
  2F01E  dc.l     $2402A   ; 08
  2F022  dc.l     $24264   ; 0A
  2F026  dc.l     $2481A   ; 0C
  2F02A  dc.l     $248D0   ; 0E
  2F02E  dc.l     $2496A   ; 10
  2F032  dc.l     $24C28   ; 12
  2F036  dc.l     $2F06A   ; 14
  2F03A  dc.l     $2F84A   ; 16
  2F03E  dc.l     $2F5D6   ; 18
  2F042  dc.l     $2F84A   ; 1A
  2F046  dc.l     $23FE6   ; 1C
  2F04A  dc.l     $2F72A   ; 1E
  2F04E  dc.l     $2F74A   ; 20
  2F052  dc.l     $2F7AC   ; 22
  2F056  dc.l     $2F882   ; 24
  2F05A  dc.l     $2F8B4   ; 26
  2F05E  dc.l     $27036   ; 28
  2F062  dc.l     $2FA16   ; 2A
  2F066  dc.l     $24EB2   ; 2C

; ---- estado 02: decide_e_anda ----
; Garnet. Provoca (24), da tapa (16) e pula com o quadril (18).
loc_2F2E0:
  2F2E0  tst.w    $a0(a0)
  2F2E4  beq.b    loc_2F2EA
  2F2E6  subq.w   #$1, $a0(a0)
loc_2F2EA:
  2F2EA  jsr      rotina_2577C.l
  2F2F0  jsr      rotina_2598A.l
  2F2F6  addq.w   #$1, $c0(a0)
  2F2FA  cmpi.w   #$258, $c0(a0)
  2F300  beq.w    loc_2F534
  2F304  jsr      alvo_vulneravel_mais_proximo.l
  2F30A  bcs.w    loc_2F38C
  2F30E  jsr      vira_para_o_alvo.l
loc_2F314:
  2F314  move.w   $ce(a0), d4
  2F318  add.w    d4, d4
  2F31A  lea.l    $2f322(pc, d4.w), a1
  2F31E  adda.w   (a1), a1
  2F320  jmp      (a1)
  2F322  dc       0070 0114 0104 00ba 00a6 00d2 00e6 0004 012e
loc_2F334:
  2F334  jsr      tatica_5_foge.l
  2F33A  jsr      alvo_mais_proximo.l
  2F340  bra.b    loc_2F314
loc_2F342:
  2F342  jsr      alvo_mais_proximo.l
  2F348  bcs.w    loc_2F376
  2F34C  jsr      vira_para_o_alvo.l
  2F352  move.w   #$2, $d0(a0)
  2F358  move.w   #$a0, d0
  2F35C  jsr      direcao_mantendo_distancia.l
  2F362  bcs.b    loc_2F392
  2F364  tst.w    d0
  2F366  bmi.b    loc_2F392
  2F368  move.w   d0, $d2(a0)
  2F36C  move.w   #$c, $d6(a0)
  2F372  bra.w    loc_2F452
loc_2F376:
  2F376  cmpi.w   #$1, $d0(a0)
  2F37C  beq.b    loc_2F38C
  2F37E  move.w   $ce(a0), d0
  2F382  beq.w    loc_2F392
  2F386  subq.w   #$1, d0
  2F388  beq.w    loc_2F452
loc_2F38C:
  2F38C  jmp      volta_para_a_tela.l
loc_2F392:
  2F392  andi.w   #$1, $e(a0)
  2F398  ori.w    #$0, $e(a0)
  2F39E  subq.w   #$1, $d0(a0)
  2F3A2  bmi.w    loc_2F482
  2F3A6  tst.w    $a0(a0)
  2F3AA  bne.b    loc_2F3C4
  2F3AC  andi.w   #$1, $e(a0)
  2F3B2  ori.w    #$a, $e(a0)
  2F3B8  move.w   #$258, $a0(a0)
  2F3BE  move.w   #$3c, $d0(a0)
loc_2F3C4:
  2F3C4  rts
loc_2F3C6:
  2F3C6  subq.w   #$1, $d0(a0)
  2F3CA  bmi.w    loc_2F482
  2F3CE  rts
loc_2F3D0:
  2F3D0  move.w   $d4(a0), d0
  2F3D4  jsr      direcao_circundando.l
  2F3DA  move.w   d0, $d2(a0)
  2F3DE  bra.w    loc_2F438
loc_2F3E2:
  2F3E2  move.w   $d4(a0), d0
  2F3E6  jsr      direcao_mantendo_distancia.l
  2F3EC  bcs.w    loc_2F392
  2F3F0  tst.w    d0
  2F3F2  bmi.w    loc_2F392
  2F3F6  move.w   d0, $d2(a0)
  2F3FA  bra.w    loc_2F438
loc_2F3FE:
  2F3FE  jsr      direcao_para_o_alvo.l
  2F404  bcs.w    loc_2F392
  2F408  bchg.b   #$2, d0
  2F40C  move.w   d0, $d2(a0)
  2F410  bra.w    loc_2F452
loc_2F414:
  2F414  jsr      direcao_para_o_alvo.l
  2F41A  bcs.w    loc_2F392
  2F41E  add.w    $d4(a0), d0
  2F422  move.w   d0, $d2(a0)
  2F426  bra.w    loc_2F452
loc_2F42A:
  2F42A  jsr      direcao_para_o_alvo.l
  2F430  bcs.w    loc_2F392
  2F434  move.w   d0, $d2(a0)
loc_2F438:
  2F438  btst.b   #$7, $58(a2)
  2F43E  beq.w    loc_2F452
  2F442  cmpi.w   #$6, d3
  2F446  bhi.w    loc_2F452
  2F44A  cmpi.w   #$28, d2
  2F44E  bcs.w    loc_2F482
loc_2F452:
  2F452  move.w   #$2, d3
  2F456  jsr      anda_na_direcao.l
  2F45C  bra.w    loc_2F3C6
loc_2F460:
  2F460  subq.w   #$1, $d0(a0)
  2F464  bpl.b    loc_2F480
  2F466  clr.w    $ce(a0)
  2F46A  clr.w    $d0(a0)
  2F46E  andi.w   #$1, $e(a0)
  2F474  ori.w    #$4a, $e(a0)
  2F47A  move.w   #$16, $0(a0)
loc_2F480:
  2F480  rts
loc_2F482:
  2F482  jsr      alvo_vulneravel_mais_proximo.l
  2F488  bcs.w    loc_2FA10
  2F48C  cmpi.w   #$b8, d0
  2F490  bhi.w    loc_2FA0A
  2F494  cmpi.w   #$78, d0
  2F498  bhi.b    loc_2F4A2
  2F49A  tst.w    $3c(a2)
  2F49E  bne.w    loc_2F50C
loc_2F4A2:
  2F4A2  jsr      fora_da_tela.l
  2F4A8  bcs.w    loc_2FA04
  2F4AC  jsr      rotina_2F594(pc)
  2F4B0  bcs.w    loc_2F578
  2F4B4  cmpi.w   #$7, d3
  2F4B8  bhi.b    loc_2F4D8
  2F4BA  btst.b   #$7, $58(a2)
  2F4C0  beq.b    loc_2F4D8
  2F4C2  cmpi.w   #$64, d2
  2F4C6  bhi.w    loc_2F554
  2F4CA  cmpi.w   #$12, d2
  2F4CE  bcs.w    loc_2F50C
  2F4D2  cmpi.w   #$28, d2
  2F4D6  bcs.b    loc_2F4E0
loc_2F4D8:
  2F4D8  jsr      sorteia_tatica.l
  2F4DE  rts
loc_2F4E0:
  2F4E0  cmpi.w   #$48, $e(a2)
  2F4E6  bcc.w    loc_2F50C
  2F4EA  cmpi.w   #$28, d2
  2F4EE  bhi.w    loc_2F4D8
  2F4F2  move.w   #$8, $ce(a0)
  2F4F8  move.b   $fd(a0), d0
  2F4FC  jsr      aleatorio_mais_menos.l
  2F502  add.b    $fc(a0), d0
  2F506  move.w   d0, $d0(a0)
  2F50A  rts
loc_2F50C:
  2F50C  jsr      direcao_para_o_alvo.l
  2F512  jsr      rotina_23300.l
  2F518  clr.w    $ce(a0)
  2F51C  clr.w    $d0(a0)
  2F520  andi.w   #$1, $e(a0)
  2F526  ori.w    #$8, $e(a0)
  2F52C  move.w   #$18, $0(a0)
  2F532  rts
loc_2F534:
  2F534  clr.w    $c0(a0)
  2F538  clr.w    $ce(a0)
  2F53C  clr.w    $d0(a0)
  2F540  andi.w   #$1, $e(a0)
  2F546  ori.w    #$a, $e(a0)
  2F54C  move.w   #$24, $0(a0)
  2F552  rts
loc_2F554:
  2F554  jsr      alvo_vulneravel_mais_proximo.l
  2F55A  jsr      rotina_23300.l
  2F560  andi.w   #$1, $e(a0)
  2F566  ori.w    #$8, $e(a0)
  2F56C  move.w   #$26, $0(a0)
  2F572  clr.w    $b6(a0)
  2F576  rts
loc_2F578:
  2F578  clr.w    $ce(a0)
  2F57C  clr.w    $d0(a0)
  2F580  move.w   #$2c, $0(a0)
  2F586  andi.w   #$1, $e(a0)
  2F58C  ori.w    #$1c, $e(a0)
  2F592  rts
rotina_2F594:
  2F594  movem.l  d0-d7, -(a7)
  2F598  move.b   $6c(a0), d0
  2F59C  cmp.b    $6d(a0), d0
  2F5A0  beq.b    loc_2F5B8
  2F5A2  cmpi.w   #$4, d0
  2F5A6  bhi.b    loc_2F5B8
  2F5A8  jsr      rotina_23D26.l
  2F5AE  bcc.b    loc_2F5B8
  2F5B0  cmpi.w   #$56, $c(a3)
  2F5B6  beq.b    loc_2F5C2
loc_2F5B8:
  2F5B8  movem.l  (a7)+, d0-d7
  2F5BC  andi.b   #$fe, ccr
  2F5C0  rts
loc_2F5C2:
  2F5C2  move.w   #$14, d1
  2F5C6  jsr      rotina_23E90.l
  2F5CC  movem.l  (a7)+, d0-d7
  2F5D0  ori.b    #$1, ccr
  2F5D4  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2F06A:
  2F06A  move.w   #$8, $30(a0)
  2F070  clr.w    d0
  2F072  move.b   $df(a0), d0
  2F076  cmpi.b   #$9, d0
  2F07A  bls.b    loc_2F080
  2F07C  move.b   #$9, d0
loc_2F080:
  2F080  lsl.w    #$5, d0
  2F082  lea.l    $2f0e2(pc, d0.w), a2
  2F086  lea.l    $e0(a0), a1
  2F08A  moveq    #$1f, d0
loc_2F08C:
  2F08C  move.b   (a2)+, (a1)+
  2F08E  dbra     d0, loc_2F08C
  2F092  clr.w    $a0(a0)
  2F096  clr.w    $c0(a0)
  2F09A  move.w   $ce(a0), d0
  2F09E  clr.w    $ce(a0)
  2F0A2  tst.b    d0
  2F0A4  beq.w    loc_2F0C6
  2F0A8  subq.b   #$1, d0
  2F0AA  beq.w    loc_2F222
  2F0AE  subq.b   #$1, d0
  2F0B0  beq.w    loc_2F2A4
  2F0B4  subq.b   #$1, d0
  2F0B6  beq.w    loc_2F240
  2F0BA  subq.b   #$1, d0
  2F0BC  beq.w    loc_2F26C
  2F0C0  subq.w   #$1, d0
  2F0C2  beq.w    loc_2F2CA
loc_2F0C6:
  2F0C6  bclr.b   #$0, $de(a0)
  2F0CC  move.w   #$2, $0(a0)
  2F0D2  andi.w   #$1, $e(a0)
  2F0D8  ori.w    #$0, $e(a0)
  2F0DE  bra.w    loc_2F2E0
  2F0E2  dc       0a0f 0a14 3163 3228 3c1e 0402 4606 0258 281e 1e04 3c32 0402 1e1e 0604 321e 0000
  2F102  dc       0a0f 0a14 3163 3228 321e 0602 4608 0358 281e 1e05 3c3c 0602 1e1e 0804 141e 0000
  2F122  dc       0a14 0a14 3163 2828 281e 0e04 4610 0858 281e 1e09 3c46 0d04 1e1e 1004 0808 0030
  2F142  dc       0a14 0a14 1463 2828 281e 0e04 4610 0858 281e 1e09 3c46 0d04 1e1e 1004 0708 0030
  2F162  dc       0819 0f0f 3163 231e 281e 0e04 4611 083c 281e 1e0f 3c3c 0e04 1e1e 1004 0606 0260
  2F182  dc       0819 0f0f 1463 231e 281e 0e04 4611 083c 281e 1e0f 3c3c 0e04 1e1e 1004 0505 0260
  2F1A2  dc       081e 0f0f 1463 1e1e 281e 0e04 4611 083c 281e 1e14 3c3c 0e04 1e1e 1004 0404 0160
  2F1C2  dc       081e 140a 2363 1e14 281e 0e04 4612 0828 281e 1e14 2832 0f04 1e1e 1004 0103 0190
  2F1E2  dc       0623 190a 1e63 1e14 281e 0e04 4612 0828 281e 1e19 2832 0f04 1e1e 1004 0002 0399
  2F202  dc       0428 1e0a 1e63 1414 281e 0e04 4612 0828 281e 1e1e 2832 1e04 1e1e 1004 0001 0399
loc_2F222:
  2F222  bclr.b   #$0, $de(a0)
  2F228  move.w   #$1e, $0(a0)
  2F22E  andi.w   #$1, $e(a0)
  2F234  ori.w    #$6, $e(a0)
  2F23A  jmp      estado_espera_jogador.l
loc_2F240:
  2F240  move.l   #$ff000000, $3c(a0)
  2F248  addi.l   #$ff000000, $6(a0)
  2F250  bset.b   #$7, $a(a0)
  2F256  move.w   #$20, $0(a0)
  2F25C  andi.w   #$1, $e(a0)
  2F262  ori.w    #$6, $e(a0)
  2F268  bra.w    loc_2F72A
loc_2F26C:
  2F26C  move.l   #$ff000000, $3c(a0)
  2F274  addi.l   #$ff000000, $6(a0)
  2F27C  bset.b   #$7, $a(a0)
  2F282  move.w   #$22, $0(a0)
  2F288  andi.w   #$1, $e(a0)
  2F28E  ori.w    #$6, $e(a0)
  2F294  move.l   #$ff3f035d, d0
  2F29A  jsr      som_poe_na_fila.l
  2F2A0  bra.w    loc_2F74A
loc_2F2A4:
  2F2A4  bclr.b   #$7, $58(a0)
  2F2AA  bclr.b   #$4, $1e(a0)
  2F2B0  bset.b   #$7, $5a(a0)
  2F2B6  move.w   #$28, $0(a0)
  2F2BC  andi.w   #$1, $e(a0)
  2F2C2  ori.w    #$2, $e(a0)
  2F2C8  rts
loc_2F2CA:
  2F2CA  move.w   #$2a, $0(a0)
  2F2D0  andi.w   #$1, $e(a0)
  2F2D6  ori.w    #$46, $e(a0)
  2F2DC  bra.w    loc_2FA16

; ---- estado 16: tapa ----
; Tapa (4A); acertou, salta para tras (18).
loc_2F84A:
  2F84A  jsr      rotina_2577C.l
  2F850  jsr      rotina_2598A.l
  2F856  btst.b   #$0, $1e(a0)
  2F85C  bne.b    loc_2F866
  2F85E  jsr      rotina_25320.l
  2F864  rts
loc_2F866:
  2F866  clr.w    $ce(a0)
  2F86A  clr.w    $d0(a0)
  2F86E  andi.w   #$1, $e(a0)
  2F874  ori.w    #$8, $e(a0)
  2F87A  move.w   #$18, $0(a0)
  2F880  rts

; ---- estado 18: salto_de_quadril ----
; Pula (08), Z -5, e cai sentada em cima do alvo.
loc_2F5D6:
  2F5D6  jsr      rotina_2577C.l
  2F5DC  jsr      rotina_2598A.l
  2F5E2  tst.b    $59(a0)
  2F5E6  beq.b    loc_2F5EE
  2F5E8  subq.b   #$1, $59(a0)
  2F5EC  rts
loc_2F5EE:
  2F5EE  move.w   $18(a0), d0
  2F5F2  cmpi.w   #$2, d0
  2F5F6  beq.w    loc_2F688
  2F5FA  cmpi.w   #$1, $16(a0)
  2F600  bne.w    loc_2F60C
  2F604  cmpi.w   #$3, d0
  2F608  beq.w    loc_2F618
loc_2F60C:
  2F60C  btst.b   #$0, $1e(a0)
  2F612  bne.w    loc_2F70E
  2F616  rts
loc_2F618:
  2F618  clr.l    $3c(a0)
  2F61C  jsr      aleatorio.l
  2F622  move.w   d0, d1
  2F624  lsl.l    #$4, d0
  2F626  andi.l   #$3c000, d0
  2F62C  ori.l    #$20000, d0
  2F632  neg.l    d0
  2F634  move.l   d0, $48(a0)
  2F638  move.l   #$fffb0000, $4c(a0)
  2F640  move.l   #$8250341, d0
  2F646  jsr      som_poe_na_fila.l
  2F64C  andi.w   #$7, d1
  2F650  lsl.w    #$2, d1
  2F652  move.l   $2f668(pc, d1.w), $a8(a0)
  2F658  btst.b   #$0, $f(a0)
  2F65E  bne.w    loc_2F60C
  2F662  neg.l    $48(a0)
  2F666  bra.b    loc_2F60C
  2F668  dc       0000 8000 0000 c000 0001 0000 0001 8000 ffff 8000 ffff 4000 ffff 0000 fffe 8000
loc_2F688:
  2F688  move.l   $48(a0), $50(a0)
  2F68E  move.l   $a8(a0), $54(a0)
  2F694  move.l   $4c(a0), d0
  2F698  addi.l   #$4000, $4c(a0)
  2F6A0  add.l    d0, $3c(a0)
  2F6A4  bmi.w    loc_2F6D0
  2F6A8  btst.b   #$4, $89(a0)
  2F6AE  beq.b    loc_2F6C2
  2F6B0  tst.w    $3c(a0)
  2F6B4  bmi.b    loc_2F6C2
  2F6B6  cmpi.w   #$80, $3c(a0)
  2F6BC  bhi.w    loc_2F6FC
  2F6C0  rts
loc_2F6C2:
  2F6C2  jsr      rotina_2447C.l
  2F6C8  bcc.b    loc_2F6D2
  2F6CA  bset.b   #$1, $1e(a0)
loc_2F6D0:
  2F6D0  rts
loc_2F6D2:
  2F6D2  move.l   #$8250342, d0
  2F6D8  jsr      som_poe_na_fila.l
  2F6DE  clr.l    $3c(a0)
  2F6E2  clr.l    $50(a0)
  2F6E6  clr.l    $48(a0)
  2F6EA  clr.l    $4c(a0)
  2F6EE  clr.l    $a8(a0)
  2F6F2  move.w   #$1, $16(a0)
  2F6F8  bra.w    loc_2F60C
loc_2F6FC:
  2F6FC  clr.b    $89(a0)
  2F700  clr.w    $8a(a0)
  2F704  clr.b    $6c(a0)
  2F708  jmp      rotina_2407C.l
loc_2F70E:
  2F70E  andi.w   #$1, $e(a0)
  2F714  ori.w    #$0, $e(a0)
  2F71A  move.w   #$2, $0(a0)
  2F720  clr.w    $ce(a0)
  2F724  clr.w    $d0(a0)
  2F728  rts

; ---- estado 1E: entra_saltando_a ----
; Salto de entrada pela esquerda (som 35D).
loc_2F72A:
  2F72A  move.w   $40(a0), d0
  2F72E  sub.w    $f710.w, d0
  2F732  cmpi.w   #$0, d0
  2F736  blt.w    loc_2F76A
  2F73A  jsr      alvo_mais_proximo.l
  2F740  bcs.b    loc_2F748
  2F742  cmpi.w   #$40, d2
  2F746  bls.b    loc_2F76A
loc_2F748:
  2F748  rts

; ---- estado 20: entra_saltando_b ----
; Salto de entrada pela direita.
loc_2F74A:
  2F74A  move.w   $40(a0), d0
  2F74E  sub.w    $f710.w, d0
  2F752  cmpi.w   #$40, d0
  2F756  blt.w    loc_2F76A
  2F75A  jsr      alvo_mais_proximo.l
  2F760  bcs.b    loc_2F768
  2F762  cmpi.w   #$f0, d2
  2F766  bls.b    loc_2F76A
loc_2F768:
  2F768  rts
loc_2F76A:
  2F76A  move.l   #$ff3f035d, d0
  2F770  jsr      som_poe_na_fila.l
  2F776  jsr      alvo_mais_proximo.l
  2F77C  andi.w   #$fffe, $e(a0)
  2F782  andi.w   #$1, d1
  2F786  or.w     d1, $e(a0)
  2F78A  bclr.b   #$7, $a(a0)
  2F790  andi.w   #$1, $e(a0)
  2F796  ori.w    #$8, $e(a0)
  2F79C  move.w   #$22, $0(a0)
  2F7A2  clr.l    $48(a0)
  2F7A6  clr.l    $4c(a0)
  2F7AA  rts

; ---- estado 22: salto_de_entrada ----
; No ar (08) ate cair; pode ja chegar com o tapa.
loc_2F7AC:
  2F7AC  jsr      rotina_2577C.l
  2F7B2  jsr      rotina_2598A.l
  2F7B8  btst.b   #$0, $1e(a0)
  2F7BE  bne.w    loc_2F7FA
  2F7C2  cmpi.w   #$2, $18(a0)
  2F7C8  bne.b    loc_2F7F8
  2F7CA  move.l   $48(a0), $50(a0)
  2F7D0  move.l   $4c(a0), d0
  2F7D4  addi.l   #$5000, $4c(a0)
  2F7DC  add.l    d0, $3c(a0)
  2F7E0  bmi.b    loc_2F7F8
  2F7E2  clr.l    $3c(a0)
  2F7E6  clr.l    $50(a0)
  2F7EA  clr.l    $48(a0)
  2F7EE  clr.l    $4c(a0)
  2F7F2  move.w   #$1, $16(a0)
loc_2F7F8:
  2F7F8  rts
loc_2F7FA:
  2F7FA  bclr.b   #$0, $de(a0)
  2F800  move.l   #$8250342, d0
  2F806  jsr      som_poe_na_fila.l
  2F80C  jsr      alvo_vulneravel_mais_proximo.l
  2F812  bcs.w    loc_2F70E
  2F816  cmpi.w   #$7, d3
  2F81A  bhi.w    loc_2F70E
  2F81E  cmpi.w   #$46, d2
  2F822  bhi.w    loc_2F70E
  2F826  cmpi.w   #$10, d2
  2F82A  bls.w    loc_2F70E
  2F82E  andi.w   #$1, $e(a0)
  2F834  ori.w    #$4a, $e(a0)
  2F83A  move.w   #$16, $0(a0)
  2F840  clr.w    $ce(a0)
  2F844  clr.w    $d0(a0)
  2F848  rts

; ---- estado 24: provoca ----
; Arruma o cabelo (0A): fica aberta a golpes.
loc_2F882:
  2F882  jsr      rotina_2577C.l
  2F888  jsr      rotina_2598A.l
  2F88E  btst.b   #$0, $1e(a0)
  2F894  bne.b    loc_2F898
  2F896  rts
loc_2F898:
  2F898  clr.w    $ce(a0)
  2F89C  clr.w    $d0(a0)
  2F8A0  andi.w   #$1, $e(a0)
  2F8A6  ori.w    #$0, $e(a0)
  2F8AC  move.w   #$2, $0(a0)
  2F8B2  rts

; ---- estado 26: salta_por_cima ----
; Pula por cima do jogador (08) e bate por tras (4C).
loc_2F8B4:
  2F8B4  jsr      rotina_2577C.l
  2F8BA  jsr      rotina_2598A.l
  2F8C0  tst.b    $59(a0)
  2F8C4  beq.b    loc_2F8CC
  2F8C6  subq.b   #$1, $59(a0)
  2F8CA  rts
loc_2F8CC:
  2F8CC  move.w   $b6(a0), d0
  2F8D0  add.w    d0, d0
  2F8D2  jmp      $2f8d6(pc, d0.w)
loc_2F8D6:
  2F8D6  bra.w    loc_2F8E6
loc_2F8DA:
  2F8DA  bra.w    loc_2F92C
loc_2F8DE:
  2F8DE  bra.w    loc_2F964
loc_2F8E2:
  2F8E2  bra.w    loc_2F9DE
loc_2F8E6:
  2F8E6  move.w   $18(a0), d0
  2F8EA  cmpi.w   #$3, d0
  2F8EE  bne.b    loc_2F92A
  2F8F0  cmpi.w   #$1, $16(a0)
  2F8F6  bne.b    loc_2F92A
  2F8F8  addq.w   #$2, $b6(a0)
  2F8FC  move.l   #$8250341, d0
  2F902  jsr      som_poe_na_fila.l
  2F908  clr.l    $3c(a0)
  2F90C  move.l   #$38000, $48(a0)
  2F914  move.l   #$fffa0000, $4c(a0)
  2F91C  btst.b   #$0, $f(a0)
  2F922  bne.w    loc_2F92A
  2F926  neg.l    $48(a0)
loc_2F92A:
  2F92A  rts
loc_2F92C:
  2F92C  move.l   $48(a0), $50(a0)
  2F932  move.l   $4c(a0), d0
  2F936  addi.l   #$4000, $4c(a0)
  2F93E  bpl.b    loc_2F946
  2F940  add.l    d0, $3c(a0)
  2F944  rts
loc_2F946:
  2F946  move.l   #$af0215, d0
  2F94C  jsr      som_poe_na_fila.l
  2F952  andi.w   #$1, $e(a0)
  2F958  ori.w    #$4c, $e(a0)
  2F95E  addq.w   #$2, $b6(a0)
  2F962  rts
loc_2F964:
  2F964  move.l   $48(a0), $50(a0)
  2F96A  move.l   $4c(a0), d0
  2F96E  addi.l   #$4000, $4c(a0)
  2F976  add.l    d0, $3c(a0)
  2F97A  btst.b   #$4, $89(a0)
  2F980  beq.b    loc_2F994
  2F982  tst.w    $3c(a0)
  2F986  bmi.b    loc_2F994
  2F988  cmpi.w   #$80, $3c(a0)
  2F98E  bhi.w    loc_2F6FC
  2F992  rts
loc_2F994:
  2F994  tst.w    $3c(a0)
  2F998  bpl.b    loc_2F9A2
  2F99A  jsr      rotina_25320.l
  2F9A0  rts
loc_2F9A2:
  2F9A2  jsr      rotina_2447C.l
  2F9A8  bcc.b    loc_2F9B2
  2F9AA  bset.b   #$1, $1e(a0)
  2F9B0  rts
loc_2F9B2:
  2F9B2  move.l   #$8250342, d0
  2F9B8  jsr      som_poe_na_fila.l
  2F9BE  addq.w   #$2, $b6(a0)
  2F9C2  clr.l    $3c(a0)
  2F9C6  clr.l    $50(a0)
  2F9CA  clr.l    $48(a0)
  2F9CE  clr.l    $4c(a0)
  2F9D2  clr.l    $a8(a0)
  2F9D6  move.w   #$1, $16(a0)
  2F9DC  rts
loc_2F9DE:
  2F9DE  btst.b   #$0, $1e(a0)
  2F9E4  bne.w    loc_2F9EA
  2F9E8  rts
loc_2F9EA:
  2F9EA  andi.w   #$1, $e(a0)
  2F9F0  ori.w    #$0, $e(a0)
  2F9F6  move.w   #$2, $0(a0)
  2F9FC  clr.w    $ce(a0)
  2FA00  clr.w    $d0(a0)
loc_2FA04:
  2FA04  jmp      tatica_4_circunda.l
loc_2FA0A:
  2FA0A  jmp      tatica_6_aproximacao_curta.l
loc_2FA10:
  2FA10  jmp      tatica_0_parado.l

; ---- estado 2A: dancando ----
; Danca (46) ate o jogador chegar; ai provoca (24).
loc_2FA16:
  2FA16  jsr      rotina_2577C.l
  2FA1C  jsr      rotina_2598A.l
  2FA22  jsr      alvo_vulneravel_mais_proximo.l
  2FA28  bcs.w    loc_2FA32
  2FA2C  cmpi.w   #$50, d0
  2FA30  bcs.b    loc_2FA34
loc_2FA32:
  2FA32  rts
loc_2FA34:
  2FA34  clr.w    $c0(a0)
  2FA38  clr.w    $ce(a0)
  2FA3C  clr.w    $d0(a0)
  2FA40  bclr.b   #$0, $de(a0)
  2FA46  andi.w   #$1, $e(a0)
  2FA4C  ori.w    #$a, $e(a0)
  2FA52  move.w   #$24, $0(a0)
  2FA58  rts
