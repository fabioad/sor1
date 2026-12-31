; Vice / Nasty / Sway (tipo 1E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2B8CE:
  2B8CE  move.w   $0(a0), d0
  2B8D2  add.w    d0, d0
  2B8D4  movea.l  $2b8dc(pc, d0.w), a1
  2B8D8  jsr      (a1)
  2B8DA  jmp      avanca_animacao.l
; tabela de estados 0x2B8E0
  2B8E0  dc.l     $2C2E8   ; 02
  2B8E4  dc.l     $24208   ; 04
  2B8E8  dc.l     $24096   ; 06
  2B8EC  dc.l     $2402A   ; 08
  2B8F0  dc.l     $24264   ; 0A
  2B8F4  dc.l     $2481A   ; 0C
  2B8F8  dc.l     $248D0   ; 0E
  2B8FC  dc.l     $2496A   ; 10
  2B900  dc.l     $24C28   ; 12
  2B904  dc.l     $2C08C   ; 14
  2B908  dc.l     $24D7C   ; 16
  2B90C  dc.l     $24D7C   ; 18
  2B910  dc.l     $2C80E   ; 1A
  2B914  dc.l     $2C8BA   ; 1C
  2B918  dc.l     $2C91A   ; 1E
  2B91C  dc.l     $2C768   ; 20
  2B920  dc.l     $27036   ; 22
  2B924  dc.l     $23FE6   ; 24
  2B928  dc.l     $23FA0   ; 26
  2B92C  dc.l     $23F5A   ; 28
  2B930  dc.l     $24EB2   ; 2A

; ---- estado 02: decide_e_anda ----
; Vice. Muito agil: soca (16, 18), agarra (1A), recua (tatica D).
loc_2C2E8:
  2C2E8  jsr      rotina_2577C.l
  2C2EE  jsr      rotina_2598A.l
  2C2F4  jsr      alvo_vulneravel_mais_proximo.l
  2C2FA  bcs.w    loc_2C33C
  2C2FE  jsr      vira_para_o_alvo.l
loc_2C304:
  2C304  move.w   $ce(a0), d4
  2C308  add.w    d4, d4
  2C30A  lea.l    $2c312(pc, d4.w), a1
  2C30E  adda.w   (a1), a1
  2C310  jmp      (a1)
  2C312  dc       007a 011e 00f6 00ac 0098 00c4 00d8 000e 0142 0140 018c 018a 01c0 0128
loc_2C32E:
  2C32E  jsr      tatica_5_foge.l
  2C334  jsr      alvo_mais_proximo.l
  2C33A  bra.b    loc_2C304
loc_2C33C:
  2C33C  jsr      alvo_mais_proximo.l
  2C342  bcs.w    loc_2C370
  2C346  jsr      vira_para_o_alvo.l
  2C34C  move.w   #$2, $d0(a0)
  2C352  move.w   #$c0, d0
  2C356  jsr      direcao_mantendo_distancia.l
  2C35C  bcs.b    loc_2C38C
  2C35E  tst.w    d0
  2C360  bmi.b    loc_2C38C
  2C362  move.w   d0, $d2(a0)
  2C366  move.w   #$c, $d6(a0)
  2C36C  bra.w    loc_2C454
loc_2C370:
  2C370  cmpi.w   #$1, $d0(a0)
  2C376  beq.b    loc_2C386
  2C378  move.w   $ce(a0), d0
  2C37C  beq.w    loc_2C38C
  2C380  subq.w   #$1, d0
  2C382  beq.w    loc_2C454
loc_2C386:
  2C386  jmp      volta_para_a_tela.l
loc_2C38C:
  2C38C  andi.w   #$1, $e(a0)
  2C392  ori.w    #$0, $e(a0)
  2C398  move.l   #$0, $54(a0)
  2C3A0  move.l   #$0, $50(a0)
loc_2C3A8:
  2C3A8  subq.w   #$1, $d0(a0)
  2C3AC  bmi.w    loc_2C566
  2C3B0  rts
loc_2C3B2:
  2C3B2  move.w   $d4(a0), d0
  2C3B6  jsr      direcao_circundando.l
  2C3BC  move.w   d0, $d2(a0)
  2C3C0  bra.w    loc_2C454
loc_2C3C4:
  2C3C4  move.w   $d4(a0), d0
  2C3C8  jsr      direcao_mantendo_distancia.l
  2C3CE  bcs.w    loc_2C38C
  2C3D2  tst.w    d0
  2C3D4  bmi.w    loc_2C38C
  2C3D8  move.w   d0, $d2(a0)
  2C3DC  bra.w    loc_2C432
loc_2C3E0:
  2C3E0  jsr      direcao_para_o_alvo.l
  2C3E6  bcs.w    loc_2C38C
  2C3EA  bchg.b   #$2, d0
  2C3EE  move.w   d0, $d2(a0)
  2C3F2  bra.w    loc_2C454
loc_2C3F6:
  2C3F6  jsr      direcao_para_o_alvo.l
  2C3FC  bcs.w    loc_2C38C
  2C400  add.w    $d4(a0), d0
  2C404  move.w   d0, $d2(a0)
  2C408  bra.w    loc_2C454
loc_2C40C:
  2C40C  jsr      direcao_para_o_alvo.l
  2C412  bcs.w    loc_2C38C
  2C416  move.w   d0, $d2(a0)
  2C41A  btst.b   #$7, $58(a2)
  2C420  beq.b    loc_2C454
  2C422  cmpi.w   #$7, d3
  2C426  bhi.b    loc_2C454
  2C428  cmpi.w   #$28, d2
  2C42C  bcs.w    loc_2C566
  2C430  bra.b    loc_2C454
loc_2C432:
  2C432  btst.b   #$7, $58(a2)
  2C438  beq.b    loc_2C454
  2C43A  move.w   d2, d0
  2C43C  add.w    d3, d0
  2C43E  cmpi.w   #$37, d0
  2C442  bcs.w    loc_2C566
  2C446  cmpi.w   #$7, d3
  2C44A  bhi.b    loc_2C454
  2C44C  cmpi.w   #$50, d2
  2C450  bcs.w    loc_2C566
loc_2C454:
  2C454  move.w   #$4, d3
  2C458  jsr      anda_na_direcao.l
  2C45E  bra.w    loc_2C3A8
  2C462  dc       4e75
loc_2C464:
  2C464  cmpi.w   #$7, d3
  2C468  bhi.w    loc_2C566
  2C46C  cmpi.w   #$3c, d2
  2C470  bhi.w    loc_2C566
  2C474  subq.w   #$1, $d0(a0)
  2C478  bpl.w    loc_2C4B0
  2C47C  addq.w   #$1, $ce(a0)
  2C480  move.b   $fd(a0), d0
  2C484  jsr      aleatorio_mais_menos.l
  2C48A  add.b    $fc(a0), d0
  2C48E  move.w   d0, $d0(a0)
  2C492  move.w   #$16, $0(a0)
  2C498  andi.w   #$1, $e(a0)
  2C49E  ori.w    #$48, $e(a0)
  2C4A4  move.l   #$a30216, d0
  2C4AA  jsr      som_poe_na_fila.l
loc_2C4B0:
  2C4B0  rts
loc_2C4B2:
  2C4B2  cmpi.w   #$7, d3
  2C4B6  bhi.w    loc_2C566
  2C4BA  subq.w   #$1, $d0(a0)
  2C4BE  bpl.b    loc_2C4B0
  2C4C0  move.w   #$7, $ce(a0)
  2C4C6  clr.w    $d0(a0)
  2C4CA  move.w   #$18, $0(a0)
  2C4D0  andi.w   #$1, $e(a0)
  2C4D6  ori.w    #$4a, $e(a0)
  2C4DC  move.l   #$a40216, d0
  2C4E2  jsr      som_poe_na_fila.l
  2C4E8  rts
loc_2C4EA:
  2C4EA  jsr      alvo_vulneravel_mais_proximo.l
  2C4F0  bcs.w    loc_2C38C
  2C4F4  btst.b   #$7, $58(a2)
  2C4FA  beq.w    loc_2C566
  2C4FE  btst.b   #$4, $58(a2)
  2C504  bne.w    loc_2C566
  2C508  tst.w    $3c(a2)
  2C50C  bne.w    loc_2C55E
  2C510  subq.w   #$1, $d0(a0)
  2C514  beq.b    loc_2C566
  2C516  move.w   d2, d0
  2C518  add.w    d3, d0
  2C51A  cmpi.w   #$14, d0
  2C51E  bcs.b    loc_2C566
  2C520  jsr      fora_da_tela.l
  2C526  bcs.b    loc_2C566
  2C528  move.l   $48(a0), $50(a0)
  2C52E  move.l   $4c(a0), $54(a0)
  2C534  rts
loc_2C536:
  2C536  clr.w    $ce(a0)
  2C53A  clr.w    $d0(a0)
  2C53E  move.w   #$2a, $0(a0)
  2C544  andi.w   #$1, $e(a0)
  2C54A  ori.w    #$1c, $e(a0)
  2C550  bclr.b   #$7, $58(a0)
  2C556  rts
loc_2C558:
  2C558  jmp      tatica_6_aproximacao_curta.l
loc_2C55E:
  2C55E  clr.w    $d0(a0)
  2C562  bra.w    loc_2C75C
loc_2C566:
  2C566  jsr      fora_da_tela.l
  2C56C  bcs.b    loc_2C55E
  2C56E  btst.b   #$6, $89(a0)
  2C574  bne.w    loc_2C624
  2C578  jsr      rotina_23E52.l
  2C57E  bcs.b    loc_2C536
  2C580  jsr      alvo_vulneravel_mais_proximo.l
  2C586  bcc.b    loc_2C58E
  2C588  jmp      tatica_0_parado.l
loc_2C58E:
  2C58E  btst.b   #$4, $58(a2)
  2C594  beq.b    loc_2C5B0
  2C596  jsr      rotina_232CC.l
  2C59C  bcc.b    loc_2C55E
  2C59E  cmpi.w   #$b8, d0
  2C5A2  bhi.w    loc_2C762
  2C5A6  cmpi.w   #$58, d2
  2C5AA  bcs.w    loc_2C648
  2C5AE  bra.b    loc_2C61C
loc_2C5B0:
  2C5B0  cmpi.w   #$b8, d0
  2C5B4  bhi.b    loc_2C558
  2C5B6  tst.l    $3c(a2)
  2C5BA  bne.b    loc_2C5F2
  2C5BC  btst.b   #$7, $58(a2)
  2C5C2  beq.w    loc_2C5F2
  2C5C6  btst.b   #$4, $58(a2)
  2C5CC  bne.w    loc_2C614
  2C5D0  btst.b   #$5, $58(a2)
  2C5D6  bne.w    loc_2C5F2
  2C5DA  tst.w    $3c(a2)
  2C5DE  bne.w    loc_2C5F2
  2C5E2  cmpi.w   #$50, d0
  2C5E6  bhi.w    loc_2C66A
  2C5EA  cmpi.w   #$1e, d0
  2C5EE  bcs.w    loc_2C6C2
loc_2C5F2:
  2C5F2  cmpi.w   #$7, d3
  2C5F6  bhi.b    loc_2C61C
  2C5F8  btst.b   #$7, $58(a2)
  2C5FE  beq.b    loc_2C61C
  2C600  jsr      rotina_232CC.l
  2C606  bcs.w    loc_2C55E
  2C60A  jsr      fora_da_tela.l
  2C610  bcs.w    loc_2C55E
loc_2C614:
  2C614  cmpi.w   #$58, d2
  2C618  bcs.w    loc_2C648
loc_2C61C:
  2C61C  jsr      sorteia_tatica.l
  2C622  rts
loc_2C624:
  2C624  move.w   #$d, $ce(a0)
  2C62A  move.w   #$8, $d6(a0)
  2C630  clr.w    $d2(a0)
  2C634  move.w   #$14, d0
  2C638  jsr      aleatorio_ate.l
  2C63E  addi.w   #$14, d0
  2C642  move.w   d0, $d0(a0)
  2C646  rts
loc_2C648:
  2C648  cmpi.w   #$58, d0
  2C64C  bhi.w    loc_2C75C
  2C650  move.w   #$8, $ce(a0)
  2C656  move.b   $fc(a0), d0
  2C65A  jsr      aleatorio_mais_menos.l
  2C660  add.b    $fc(a0), d0
  2C664  move.w   d0, $d0(a0)
  2C668  rts
loc_2C66A:
  2C66A  move.b   $e5(a0), d0
  2C66E  jsr      aleatorio_mais_menos.l
  2C674  cmp.b    $e5(a0), d0
  2C678  bcs.b    loc_2C61C
  2C67A  jsr      alvo_mais_proximo.l
  2C680  bcs.w    loc_2C61C
  2C684  jsr      rotina_23774.l
  2C68A  asr.l    #$1, d0
  2C68C  asr.l    #$1, d1
  2C68E  add.l    d1, $4c(a0)
  2C692  bclr.b   #$0, $f(a0)
  2C698  add.l    d0, $48(a0)
  2C69C  bmi.b    loc_2C6A4
  2C69E  bset.b   #$0, $f(a0)
loc_2C6A4:
  2C6A4  move.w   #$c, $ce(a0)
  2C6AA  moveq    #$0, d0
  2C6AC  move.b   $ff(a0), d0
  2C6B0  move.w   d0, $d0(a0)
  2C6B4  andi.w   #$1, $e(a0)
  2C6BA  ori.w    #$4, $e(a0)
  2C6C0  rts
loc_2C6C2:
  2C6C2  bclr.b   #$0, $58(a2)
  2C6C8  btst.b   #$0, $f(a0)
  2C6CE  bne.b    loc_2C6D6
  2C6D0  bset.b   #$0, $58(a2)
loc_2C6D6:
  2C6D6  bset.b   #$5, $58(a0)
  2C6DC  bset.b   #$4, $58(a2)
  2C6E2  move.w   a2, $5e(a0)
  2C6E6  clr.w    $60(a0)
  2C6EA  move.w   a0, $60(a2)
  2C6EE  clr.w    $5e(a2)
  2C6F2  move.w   #$e, $d0(a0)
  2C6F8  clr.w    $ce(a0)
  2C6FC  move.w   #$78, $94(a0)
  2C702  jsr      rotina_2598A.l
  2C708  rts
loc_2C70A:
  2C70A  jsr      alvo_mais_proximo.l
  2C710  bcs.w    loc_2C61C
  2C714  jsr      rotina_23774.l
  2C71A  asr.l    #$1, d0
  2C71C  asr.l    #$1, d1
  2C71E  add.l    d1, $4c(a0)
  2C722  bclr.b   #$0, $f(a0)
  2C728  add.l    d0, $48(a0)
  2C72C  bmi.b    loc_2C734
  2C72E  bset.b   #$0, $f(a0)
loc_2C734:
  2C734  moveq    #$0, d0
  2C736  move.b   $fe(a0), d0
  2C73A  jsr      aleatorio_mais_menos.l
  2C740  add.b    $fe(a0), d0
  2C744  move.w   d0, $d0(a2)
  2C748  move.w   #$20, $0(a0)
  2C74E  andi.w   #$1, $e(a0)
  2C754  ori.w    #$4, $e(a0)
  2C75A  rts
loc_2C75C:
  2C75C  jmp      tatica_4_circunda.l
loc_2C762:
  2C762  jmp      tatica_2_aproxima.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2C08C:
  2C08C  move.w   #$8, $30(a0)
  2C092  clr.w    d0
  2C094  move.b   $df(a0), d0
  2C098  cmpi.b   #$a, d0
  2C09C  bls.b    loc_2C0A2
  2C09E  move.b   #$a, d0
loc_2C0A2:
  2C0A2  lsl.w    #$5, d0
  2C0A4  lea.l    $2c0f6(pc, d0.w), a2
  2C0A8  lea.l    $e0(a0), a1
  2C0AC  moveq    #$1f, d0
loc_2C0AE:
  2C0AE  move.b   (a2)+, (a1)+
  2C0B0  dbra     d0, loc_2C0AE
  2C0B4  move.w   $ce(a0), d0
  2C0B8  clr.w    $ce(a0)
  2C0BC  tst.b    d0
  2C0BE  beq.w    loc_2C0DA
  2C0C2  subq.b   #$1, d0
  2C0C4  beq.w    loc_2C256
  2C0C8  subq.b   #$1, d0
  2C0CA  beq.w    loc_2C274
  2C0CE  subq.b   #$1, d0
  2C0D0  beq.w    loc_2C29A
  2C0D4  subq.w   #$1, d0
  2C0D6  beq.w    loc_2C2CA
loc_2C0DA:
  2C0DA  bclr.b   #$0, $de(a0)
  2C0E0  move.w   #$2, $0(a0)
  2C0E6  andi.w   #$1, $e(a0)
  2C0EC  ori.w    #$0, $e(a0)
  2C0F2  bra.w    loc_2BB94
  2C0F6  dc       1e05 1914 1e05 323c 3228 0404 3206 033c 1432 3c04 1e14 0510 1e1e 0602 4030 1e0a
  2C116  dc       1e05 1914 1e0a 283c 2828 0605 3c0a 0346 1432 3c06 1e1e 0a0f 1e1e 0702 3530 140f
  2C136  dc       1e05 190f 1e0a 1e3c 1e28 0808 4610 0846 3228 3c07 2828 0f0e 1e1e 0e04 1720 0a0f
  2C156  dc       1e05 1e0f 1e0f 1e3c 1e28 0908 4611 0846 3228 3c08 2832 120d 1e1e 0e04 1415 0914
  2C176  dc       1905 1e0f 1e0f 1e28 1e1e 0a08 4612 0850 2828 320a 283c 140c 1e1e 1004 1210 0814
  2C196  dc       1905 230f 1e14 1e28 1e1e 0b08 4613 0850 1e28 320b 3246 140b 1e1e 1004 1008 0719
  2C1B6  dc       1905 230a 1e14 1e1e 141e 0c08 3c14 0858 281e 280c 3250 190a 2814 1204 0806 0619
  2C1D6  dc       1405 280a 141e 1e1e 141e 0d08 3c15 0858 1e1e 280d 325a 1909 2814 1404 0604 051e
  2C1F6  dc       1405 280a 141e 1e1e 141e 0e08 3c16 0858 281e 280e 3c5a 1e08 2814 1404 0404 041e
  2C216  dc       1405 2d0a 1428 1e1e 141e 0f08 3c17 0858 141e 280f 3c5a 1e07 2814 1404 0202 0328
  2C236  dc       1405 2d0a 143c 1e1e 141e 1608 3c1c 0863 321e 281e 5a5a 2306 2814 1404 0101 0232
loc_2C256:
  2C256  bclr.b   #$0, $de(a0)
  2C25C  move.w   #$24, $0(a0)
  2C262  andi.w   #$1, $e(a0)
  2C268  ori.w    #$1a, $e(a0)
  2C26E  jmp      estado_espera_jogador.l
loc_2C274:
  2C274  bclr.b   #$7, $58(a0)
  2C27A  bclr.b   #$4, $1e(a0)
  2C280  bset.b   #$7, $5a(a0)
  2C286  move.w   #$22, $0(a0)
  2C28C  andi.w   #$1, $e(a0)
  2C292  ori.w    #$2, $e(a0)
  2C298  rts
loc_2C29A:
  2C29A  move.w   #$120, $44(a0)
  2C2A0  move.w   #$120, $6(a0)
  2C2A6  bclr.b   #$7, $58(a0)
  2C2AC  bset.b   #$7, $5a(a0)
  2C2B2  andi.w   #$1, $e(a0)
  2C2B8  ori.w    #$2, $e(a0)
  2C2BE  move.w   #$26, $0(a0)
  2C2C4  jmp      loc_23FA0.l
loc_2C2CA:
  2C2CA  bclr.b   #$7, $58(a0)
  2C2D0  andi.w   #$1, $e(a0)
  2C2D6  ori.w    #$2, $e(a0)
  2C2DC  move.w   #$28, $0(a0)
  2C2E2  jmp      loc_23F5A.l

; ---- estado 1A: agarra_de_frente ----
; Corre com as maos abertas (08) e segura; depois 1E ou 10.
loc_2C80E:
  2C80E  btst.b   #$7, $6f(a0)
  2C814  beq.b    loc_2C83C
  2C816  bclr.b   #$5, $58(a0)
  2C81C  bclr.b   #$4, $58(a0)
  2C822  bset.b   #$2, $5a(a0)
  2C828  move.w   #$10, $0(a0)
  2C82E  andi.w   #$1, $e(a0)
  2C834  ori.w    #$24, $e(a0)
  2C83A  rts
loc_2C83C:
  2C83C  jsr      rotina_2577C.l
  2C842  move.w   $5e(a0), d0
  2C846  beq.b    rotina_2C898
  2C848  movea.w  d0, a2
  2C84A  btst.b   #$5, $58(a0)
  2C850  beq.w    rotina_2C898
  2C854  btst.b   #$4, $58(a2)
  2C85A  beq.w    rotina_2C898
  2C85E  subq.w   #$1, $d0(a0)
  2C862  beq.b    loc_2C866
  2C864  rts
loc_2C866:
  2C866  clr.w    d0
  2C868  move.b   $df(a0), d0
  2C86C  addq.w   #$1, d0
  2C86E  move.w   d0, $d0(a0)
  2C872  move.l   #$a80216, d0
  2C878  jsr      som_poe_na_fila.l
  2C87E  andi.w   #$1, $e(a0)
  2C884  ori.w    #$4c, $e(a0)
  2C88A  move.w   #$1e, $0(a0)
  2C890  bset.b   #$7, $58(a0)
  2C896  rts
rotina_2C898:
  2C898  andi.w   #$1, $e(a0)
  2C89E  ori.w    #$0, $e(a0)
  2C8A4  move.w   #$2, $0(a0)
  2C8AA  jsr      solta_agarrado.l
  2C8B0  clr.w    $94(a0)
  2C8B4  jmp      tatica_5_foge.l

; ---- estado 1C: segura_por_tras ----
; Prende o jogador pelas costas (0A) para os outros baterem; ou arremessa (10).
loc_2C8BA:
  2C8BA  btst.b   #$7, $6f(a0)
  2C8C0  beq.b    loc_2C8E8
  2C8C2  bclr.b   #$5, $58(a0)
  2C8C8  bclr.b   #$4, $58(a0)
  2C8CE  bset.b   #$2, $5a(a0)
  2C8D4  move.w   #$10, $0(a0)
  2C8DA  andi.w   #$1, $e(a0)
  2C8E0  ori.w    #$24, $e(a0)
loc_2C8E6:
  2C8E6  rts
loc_2C8E8:
  2C8E8  movea.w  $5e(a0), a2
  2C8EC  btst.b   #$0, $5a(a2)
  2C8F2  bne.b    loc_2C8E6
  2C8F4  jsr      rotina_2577C.l
  2C8FA  subq.w   #$1, $94(a0)
  2C8FE  bcs.b    rotina_2C898
  2C900  movea.w  $5e(a0), a2
  2C904  btst.b   #$5, $58(a0)
  2C90A  beq.w    rotina_2C898
  2C90E  btst.b   #$4, $58(a2)
  2C914  beq.w    rotina_2C898
  2C918  rts

; ---- estado 1E: bate_no_agarrado ----
; Soca o jogador preso (4C), grito 216.
loc_2C91A:
  2C91A  jsr      rotina_2577C.l
  2C920  tst.b    $59(a0)
  2C924  beq.b    loc_2C92C
  2C926  subq.b   #$1, $59(a0)
  2C92A  rts
loc_2C92C:
  2C92C  movea.w  $5e(a0), a2
  2C930  btst.b   #$4, $58(a2)
  2C936  beq.b    loc_2C968
  2C938  btst.b   #$0, $1e(a0)
  2C93E  bne.b    loc_2C956
  2C940  jsr      rotina_25320.l
  2C946  rts
loc_2C948:
  2C948  move.l   #$a50216, d0
  2C94E  jsr      som_poe_na_fila.l
  2C954  rts
loc_2C956:
  2C956  btst.b   #$7, $58(a2)
  2C95C  beq.w    loc_2C968
  2C960  subq.w   #$1, $d0(a0)
  2C964  bne.w    loc_2C948
loc_2C968:
  2C968  movea.w  $5e(a0), a2
  2C96C  bclr.b   #$4, $58(a2)
  2C972  bsr.w    rotina_2C898
  2C976  jsr      tatica_5_foge.l
  2C97C  move.w   #$2, $0(a0)
  2C982  andi.w   #$1, $e(a0)
  2C988  ori.w    #$2, $e(a0)
  2C98E  rts

; ---- estado 20: espera_a_vez ----
; Rondando (02) antes de atacar.
loc_2C768:
  2C768  jsr      rotina_2577C.l
  2C76E  jsr      fora_da_tela.l
  2C774  bcs.b    loc_2C79E
  2C776  jsr      alvo_vulneravel_mais_proximo.l
  2C77C  bcs.b    loc_2C79E
  2C77E  cmpi.w   #$f, d3
  2C782  bhi.b    loc_2C790
  2C784  move.w   d2, d0
  2C786  add.w    d3, d0
  2C788  cmpi.w   #$1e, d0
  2C78C  bcs.w    loc_2C7B6
loc_2C790:
  2C790  move.l   $48(a0), $50(a0)
  2C796  move.l   $4c(a0), $54(a0)
  2C79C  rts
loc_2C79E:
  2C79E  clr.w    $ce(a0)
  2C7A2  move.w   #$2, $0(a0)
  2C7A8  andi.w   #$1, $e(a0)
  2C7AE  ori.w    #$2, $e(a0)
  2C7B4  rts
loc_2C7B6:
  2C7B6  jsr      rotina_255D4.l
  2C7BC  move.w   $5e(a0), d7
  2C7C0  beq.b    loc_2C79E
  2C7C2  movea.w  d7, a2
  2C7C4  cmpa.w   #$e100, a2
  2C7C8  bcc.b    loc_2C79E
  2C7CA  btst.b   #$7, $58(a2)
  2C7D0  beq.b    loc_2C79E
  2C7D2  btst.b   #$4, $58(a2)
  2C7D8  beq.b    loc_2C79E
  2C7DA  btst.b   #$5, $58(a2)
  2C7E0  beq.b    loc_2C79E
  2C7E2  bclr.b   #$0, $58(a2)
  2C7E8  btst.b   #$0, $f(a0)
  2C7EE  bne.b    loc_2C7F6
  2C7F0  bset.b   #$0, $58(a2)
loc_2C7F6:
  2C7F6  move.w   #$e, $d0(a0)
  2C7FC  clr.w    $ce(a0)
  2C800  move.w   #$3c, $94(a0)
  2C806  jsr      rotina_2598A.l
  2C80C  rts
