; Jack (objeto $27) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio ----
; Espera aparecer na tela (0xA59C). Le vida, dano e pontos nas tabelas pela cor ($49), ajusta pela dificuldade, define o mapping e escolhe o primeiro estado.
  0937A  jsr      inimigo_espera_aparecer(pc)
  0937E  beq.b    loc_0938A
  09380  bsr.b    inimigo_le_parametros
  09382  jsr      $b1d6(pc)
  09386  jmp      escolhe_alvo_mais_proximo(pc)
loc_0938A:
  0938A  rts      

; ---- estado 01: escolhe acao ----
; Escolhe o alvo e o proximo estado por $40 & 15.
  0F2CE  jsr      escolhe_alvo_mais_proximo(pc)
  0F2D2  beq.b    loc_0F2DC
  0F2D4  lea.l    $f2de(pc), a1
  0F2D8  jmp      primeiro_estado_por_40(pc)
loc_0F2DC:
  0F2DC  rts      

; ---- estado 02: atingido ----
; Levou golpe: toca B2, tira a vida (dano em $34 do atacante) e recua 2 pixels. Fica 24 quadros parado e volta ao estado 01; se a vida acaba ou o golpe derruba, vai para 03. $4A escolhe a variante (soco, golpe que levanta, queda no ar).
  09B36  bset.b   #$0, $31(a0)
  09B3C  bne.b    loc_09B6E
  09B3E  bclr.b   #$2, $1(a0)
  09B44  move.w   #$8, d0
  09B48  jsr      $969e(pc)
  09B4C  move.b   #$0, $4a(a0)
  09B52  movea.w  $3e(a0), a1
  09B56  move.b   $30(a1), d0
  09B5A  andi.b   #$fe, d0
  09B5E  cmpi.b   #$1c, d0
  09B62  bne.b    loc_09B6E
  09B64  move.b   $50(a1), d0
  09B68  addq.b   #$1, d0
  09B6A  move.b   d0, $4a(a0)
loc_09B6E:
  09B6E  moveq    #$0, d0
  09B70  move.b   $4a(a0), d0
  09B74  add.w    d0, d0
  09B76  lea.l    $9b80(pc), a1
  09B7A  adda.w   (a1, d0.w), a1
  09B7E  jmp      (a1)

; ---- estado 03: derrubado (Jack) ----
; Desliga o malabarismo ($52) e segue pela queda comum.
  0F2AC  clr.b    $52(a0)
  0F2B0  move.b   #$11, $30(a0)
  0F2B6  jmp      comum_derrubado.l

; ---- estado 04: atordoado / congelado ----
; 160 quadros atordoado pelo pimenteiro (animacao 0C). A mesma rotina segura o inimigo durante o ataque especial do carro ($FA1A) e quando nao ha jogador vivo.
  0A43E  tst.b    $fa1a.w
  0A442  bne.b    loc_0A496
  0A444  btst.b   #$1, $31(a0)
  0A44A  bne.b    loc_0A47A
  0A44C  bset.b   #$0, $31(a0)
  0A452  bne.b    loc_0A466
  0A454  bset.b   #$2, $1(a0)
  0A45A  moveq    #$c, d0
  0A45C  jsr      anim_define_virado_ao_alvo(pc)
  0A460  move.b   #$a0, $50(a0)
loc_0A466:
  0A466  jsr      contato_troca_estado(pc)
  0A46A  bmi.b    loc_0A478
  0A46C  subq.b   #$1, $50(a0)
  0A470  bne.b    loc_0A478
  0A472  move.w   #$100, $30(a0)
loc_0A478:
  0A478  rts      
loc_0A47A:
  0A47A  bset.b   #$0, $31(a0)
  0A480  bne.b    loc_0A488
  0A482  bclr.b   #$2, $1(a0)
loc_0A488:
  0A488  tst.b    jogadores_ativos.w
  0A48C  beq.b    loc_0A478
  0A48E  move.w   #$100, $30(a0)
  0A494  rts      
loc_0A496:
  0A496  bset.b   #$0, $31(a0)
  0A49C  bne.b    loc_0A4CC
  0A49E  bset.b   #$1, $31(a0)
  0A4A4  bne.b    loc_0A4BE
  0A4A6  jsr      cenario_colisao_le(pc)
  0A4AA  bne.b    loc_0A4CC
  0A4AC  bclr.b   #$2, $1(a0)
  0A4B2  moveq    #$4, d0
  0A4B4  jsr      anim_define_virado_ao_alvo(pc)
  0A4B8  move.b   #$1, $a(a0)
loc_0A4BE:
  0A4BE  jsr      gravidade_e_chao(pc)
  0A4C2  bne.b    loc_0A4CC
  0A4C4  bclr.b   #$0, $31(a0)
  0A4CA  rts      
loc_0A4CC:
  0A4CC  moveq    #$0, d0
  0A4CE  move.b   $4a(a0), d0
  0A4D2  add.w    d0, d0
  0A4D4  lea.l    $a4e0(pc), a1
  0A4D8  move.w   (a1, d0.w), d0
  0A4DC  jmp      (a1, d0.w)

; ---- estado 05: nas maos do jogador ----
; Agarrado: posicao e animacao comandadas pelo jogador por $7D (joelhadas, suplex, arremesso, salto por cima). Sai para 03 (derrubado) ou 01 (solto).
  0A04A  move.b   #$1, $44(a0)
  0A050  movea.w  $3e(a0), a1
  0A054  move.b   $7d(a1), d1
  0A058  moveq    #$0, d0
  0A05A  btst.b   #$1, $59(a1)
  0A060  bne.b    loc_0A068
  0A062  move.b   $7d(a1), d0
  0A066  add.w    d0, d0
loc_0A068:
  0A068  move.w   $a070(pc, d0.w), d0
  0A06C  movea.l  d0, a2
  0A06E  jmp      (a2)

; ---- estado 06: morto ----
; Pisca (bit 0 de $01) por alguns quadros, soma os pontos ao jogador que matou, desconta os contadores da onda e apaga o objeto.
  09D16  bset.b   #$0, $31(a0)
  09D1C  bne.b    loc_09D6E
  09D1E  andi.b   #$2, $9(a0)
  09D24  ori.b    #$4, $9(a0)
  09D2A  move.b   #$2, $a(a0)
  09D30  bclr.b   #$2, $1(a0)
  09D36  move.w   #$810, $46(a0)
  09D3C  movea.w  $3e(a0), a1
  09D40  cmpa.w   #$b900, a1
  09D44  bcs.b    loc_09D56
  09D46  cmpa.w   #$c900, a1
  09D4A  bcs.b    loc_09D52
  09D4C  movea.w  $52(a1), a1
  09D50  bra.b    loc_09D56
loc_09D52:
  09D52  movea.w  $3e(a1), a1
loc_09D56:
  09D56  cmpa.w   #$b800, a1
  09D5A  beq.b    loc_09D6E
  09D5C  cmpa.w   #$b880, a1
  09D60  beq.b    loc_09D68
  09D62  movea.w  $42(a0), a1
  09D66  bra.b    loc_09D56
loc_09D68:
  09D68  bset.b   #$7, $39(a0)
loc_09D6E:
  09D6E  jsr      $92c8(pc)
  09D72  subq.b   #$1, $47(a0)
  09D76  bne.b    loc_09D8A
  09D78  subq.b   #$1, $46(a0)
  09D7C  beq.b    loc_09D8C
  09D7E  bchg.b   #$0, $1(a0)
  09D84  move.b   #$3, $47(a0)
loc_09D8A:
  09D8A  rts      
loc_09D8C:
  09D8C  subq.w   #$1, $fb1e.w
  09D90  btst.b   #$2, $fa05.w
  09D96  beq.b    loc_09DB8
  09D98  bsr.b    loc_09DC0
  09D9A  btst.b   #$3, $fa05.w
  09DA0  beq.b    loc_09DB8
  09DA2  tst.w    $fb1e.w
  09DA6  bne.b    loc_09DB8
  09DA8  btst.b   #$6, $fa05.w
  09DAE  bne.b    loc_09DB8
  09DB0  clr.b    $fa05.w
  09DB4  clr.w    onda_estado.w
loc_09DB8:
  09DB8  jsr      soma_pontos_do_inimigo(pc)
  09DBC  jmp      objeto_apaga(pc)

; ---- estado 07: afasta e reposiciona ----
; Rotina comum 0xDBCC; ao ser atingido para o malabarismo.
  0F2BC  jsr      comum_afasta_e_reposiciona(pc)
  0F2C0  cmpi.b   #$2, $30(a0)
  0F2C6  bne.b    loc_0F2CC
  0F2C8  clr.b    $52(a0)
loc_0F2CC:
  0F2CC  rts      

; ---- estado 08: troca de linha ----
; Anda para a faixa oposta de profundidade e cruza para o outro lado.
  0F5F2  bset.b   #$0, $31(a0)
  0F5F8  bne.b    loc_0F60E
  0F5FA  moveq    #$8, d0
  0F5FC  movea.w  $42(a0), a1
  0F600  cmpi.w   #$20, $14(a1)
  0F606  bgt.b    loc_0F60A
  0F608  moveq    #$38, d0
loc_0F60A:
  0F60A  move.w   d0, $62(a0)
loc_0F60E:
  0F60E  jsr      $f7c0(pc)
  0F612  bmi.b    loc_0F63A
  0F614  jsr      vai_ao_ponto(pc)
  0F618  beq.w    move_com_colisao
  0F61C  bset.b   #$0, $54(a0)
  0F622  bne.b    loc_0F63C
  0F624  moveq    #$28, d1
  0F626  movea.w  $42(a0), a1
  0F62A  move.w   $10(a1), d0
  0F62E  cmp.w    $10(a0), d0
  0F632  bgt.b    loc_0F636
  0F634  moveq    #$d8, d1
loc_0F636:
  0F636  add.w    d1, $60(a0)
loc_0F63A:
  0F63A  rts      
loc_0F63C:
  0F63C  move.b   #$0, $54(a0)
  0F642  move.w   #$900, $30(a0)
  0F648  rts      

; ---- estado 09: avalia a distancia ----
; Longe (> 0x40) vai a 0A; medio volta a 01; perto recua a 3,5 px/quadro.
  0F64A  bset.b   #$0, $31(a0)
  0F650  bne.b    loc_0F68E
  0F652  jsr      esta_na_tela(pc)
  0F656  beq.w    loc_0F6B4
  0F65A  movea.w  $42(a0), a1
  0F65E  move.w   $10(a0), d0
  0F662  sub.w    $10(a1), d0
  0F666  bpl.b    loc_0F66A
  0F668  neg.w    d0
loc_0F66A:
  0F66A  cmpi.w   #$40, d0
  0F66E  bgt.b    loc_0F6AC
  0F670  cmpi.w   #$28, d0
  0F674  bgt.b    loc_0F6A4
  0F676  move.w   #$380, $64(a0)
  0F67C  moveq    #$28, d1
  0F67E  move.w   $10(a0), d0
  0F682  cmp.w    $10(a1), d0
  0F686  bgt.b    loc_0F68A
  0F688  moveq    #$d8, d1
loc_0F68A:
  0F68A  add.w    d1, $60(a0)
loc_0F68E:
  0F68E  jsr      $f7c0(pc)
  0F692  bmi.b    loc_0F6A2
  0F694  jsr      vai_ao_ponto(pc)
  0F698  beq.w    move_com_colisao
  0F69C  move.w   #$900, $30(a0)
loc_0F6A2:
  0F6A2  rts      
loc_0F6A4:
  0F6A4  move.w   #$100, $30(a0)
  0F6AA  rts      
loc_0F6AC:
  0F6AC  move.w   #$a00, $30(a0)
  0F6B2  rts      
loc_0F6B4:
  0F6B4  move.w   #$700, $30(a0)
  0F6BA  rts      

; ---- estado 0A: aproxima em diagonal ----
; 2,75 px/quadro em X e 2,1 em Y ate alinhar a profundidade.
  0F6BC  bset.b   #$0, $31(a0)
  0F6C2  bne.b    loc_0F6F4
  0F6C4  movea.w  $42(a0), a1
  0F6C8  move.l   #$2c000, d1
  0F6CE  move.w   $10(a1), d0
  0F6D2  cmp.w    $10(a0), d0
  0F6D6  blt.b    loc_0F6DA
  0F6D8  neg.l    d1
loc_0F6DA:
  0F6DA  move.l   d1, $1c(a0)
  0F6DE  move.l   #$22000, d1
  0F6E4  move.w   $14(a1), d0
  0F6E8  cmp.w    $14(a0), d0
  0F6EC  bgt.b    loc_0F6F0
  0F6EE  neg.l    d1
loc_0F6F0:
  0F6F0  move.l   d1, $20(a0)
loc_0F6F4:
  0F6F4  jsr      $f7c0(pc)
  0F6F8  bmi.b    loc_0F71E
  0F6FA  movea.w  $42(a0), a1
  0F6FE  move.w   $14(a1), d0
  0F702  sub.w    $14(a0), d0
  0F706  bpl.b    loc_0F70A
  0F708  neg.w    d0
loc_0F70A:
  0F70A  cmpi.w   #$8, d0
  0F70E  bgt.w    move_com_colisao
  0F712  jsr      esta_na_tela(pc)
  0F716  beq.b    loc_0F720
  0F718  move.w   #$b00, $30(a0)
loc_0F71E:
  0F71E  rts      
loc_0F720:
  0F720  move.w   #$700, $30(a0)
  0F726  rts      

; ---- estado 0B: ataca com as armas na mao ----
; Sincroniza com os projeteis 28 presos a ele e estica o malabarismo no alvo 2 vezes.
  0F728  bset.b   #$0, $31(a0)
  0F72E  bne.b    loc_0F74E
  0F730  bset.b   #$2, $1(a0)
  0F736  move.w   #$202, $c(a0)
  0F73C  move.b   #$2, $51(a0)
  0F742  move.b   #$30, $50(a0)
  0F748  move.b   #$50, $54(a0)
loc_0F74E:
  0F74E  jsr      $f7c0(pc)
  0F752  bmi.b    loc_0F7AC
  0F754  btst.b   #$1, $31(a0)
  0F75A  bne.b    loc_0F77E
  0F75C  subq.b   #$1, $54(a0)
  0F760  beq.b    loc_0F7B4
  0F762  btst.b   #$3, $31(a0)
  0F768  beq.b    loc_0F7AC
  0F76A  bset.b   #$1, $31(a0)
  0F770  move.w   #$14, d0
  0F774  jsr      anim_define_virado_ao_alvo(pc)
  0F778  bclr.b   #$2, $1(a0)
loc_0F77E:
  0F77E  btst.b   #$4, $31(a0)
  0F784  beq.b    loc_0F7AE
  0F786  bset.b   #$2, $1(a0)
  0F78C  cmpi.b   #$3, $a(a0)
  0F792  bne.b    loc_0F7AC
  0F794  subq.b   #$1, $51(a0)
  0F798  beq.b    loc_0F7B4
  0F79A  bclr.b   #$4, $31(a0)
  0F7A0  move.b   #$0, $a(a0)
  0F7A6  bclr.b   #$2, $1(a0)
loc_0F7AC:
  0F7AC  rts      
loc_0F7AE:
  0F7AE  subq.b   #$1, $50(a0)
  0F7B2  bne.b    loc_0F7AC
loc_0F7B4:
  0F7B4  move.w   #$100, $30(a0)
  0F7BA  clr.b    $52(a0)
  0F7BE  rts      

; ---- estado 0C: posiciona ao lado com malabarismo ----
; Cria as armas do malabarismo e para a 0x6C pixels do alvo.
  0F55E  bset.b   #$0, $31(a0)
  0F564  bne.b    loc_0F5C6
  0F566  jsr      escolhe_alvo_mais_proximo(pc)
  0F56A  beq.b    loc_0F5E0
  0F56C  bset.b   #$0, $52(a0)
  0F572  bne.b    loc_0F576
  0F574  bsr.b    loc_0F544
loc_0F576:
  0F576  jsr      esta_na_tela(pc)
  0F57A  beq.b    loc_0F5E2
  0F57C  moveq    #$0, d0
  0F57E  jsr      anim_define_virado_ao_alvo(pc)
  0F582  bset.b   #$2, $1(a0)
  0F588  move.b   #$1, $d(a0)
  0F58E  jsr      escolhe_alvo_mais_proximo(pc)
  0F592  beq.b    loc_0F5E0
  0F594  movea.w  $42(a0), a1
  0F598  move.w   $10(a1), $60(a0)
  0F59E  move.w   $14(a1), $62(a0)
  0F5A4  move.w   #$200, $64(a0)
  0F5AA  move.w   #$6c, d0
  0F5AE  move.w   $10(a0), d1
  0F5B2  cmp.w    $10(a1), d1
  0F5B6  bgt.b    loc_0F5BC
  0F5B8  move.w   #$ff94, d0
loc_0F5BC:
  0F5BC  add.w    d0, $60(a0)
  0F5C0  move.b   #$a0, $50(a0)
loc_0F5C6:
  0F5C6  subq.b   #$1, $50(a0)
  0F5CA  beq.b    loc_0F5EA
  0F5CC  jsr      $f7c0(pc)
  0F5D0  bmi.b    loc_0F5E0
  0F5D2  jsr      vai_ao_ponto(pc)
  0F5D6  beq.w    move_com_colisao
  0F5DA  move.w   #$800, $30(a0)
loc_0F5E0:
  0F5E0  rts      
loc_0F5E2:
  0F5E2  move.w   #$700, $30(a0)
  0F5E8  rts      
loc_0F5EA:
  0F5EA  move.w   #$100, $30(a0)
  0F5F0  rts      

; ---- estado 0D: vai para a borda da tela ----
; Anda a pontos sorteados junto da borda (0xF53C) 8 vezes e depois arremessa (0E).
  0F4A6  bset.b   #$0, $31(a0)
  0F4AC  bne.b    loc_0F4C0
  0F4AE  moveq    #$0, d0
  0F4B0  jsr      anim_define_virado_ao_alvo(pc)
  0F4B4  bset.b   #$2, $1(a0)
  0F4BA  move.b   #$8, $50(a0)
loc_0F4C0:
  0F4C0  jsr      contato_troca_estado(pc)
  0F4C4  bmi.b    loc_0F532
  0F4C6  bsr.b    loc_0F482
  0F4C8  bmi.b    loc_0F532
  0F4CA  bset.b   #$3, $31(a0)
  0F4D0  bne.b    loc_0F51C
  0F4D2  move.w   camera_x.w, d0
  0F4D6  move.w   #$120, d1
  0F4DA  btst.b   #$1, $9(a0)
  0F4E0  bne.b    loc_0F4E4
  0F4E2  moveq    #$20, d1
loc_0F4E4:
  0F4E4  add.w    d1, d0
  0F4E6  move.w   d0, $60(a0)
  0F4EA  jsr      sorteia(pc)
  0F4EE  andi.w   #$7, d0
  0F4F2  lea.l    $f53c(pc), a1
  0F4F6  move.b   (a1, d0.w), d0
  0F4FA  move.w   d0, $62(a0)
  0F4FE  jsr      sorteia(pc)
  0F502  andi.w   #$3, d0
  0F506  add.w    d0, d0
  0F508  add.w    d0, d0
  0F50A  lea.l    $dd68.l, a1
  0F510  move.w   (a1, d0.w), $64(a0)
  0F516  move.w   $2(a1, d0.w), $c(a0)
loc_0F51C:
  0F51C  jsr      vai_ao_ponto(pc)
  0F520  beq.b    loc_0F52E
  0F522  subq.b   #$1, $50(a0)
  0F526  beq.b    loc_0F534
  0F528  bclr.b   #$3, $31(a0)
loc_0F52E:
  0F52E  jmp      move_com_colisao(pc)
loc_0F532:
  0F532  rts      
loc_0F534:
  0F534  move.w   #$e00, $30(a0)
  0F53A  rts      

; ---- estado 0E: arremessa machados ou tochas ----
; Animacao 14, cria um projetil 28 por ciclo, 4 vezes; se o alvo chega a 0x40 recua (07).
  0F410  bset.b   #$0, $31(a0)
  0F416  bne.b    loc_0F434
  0F418  moveq    #$14, d0
  0F41A  jsr      anim_define_virado_ao_alvo(pc)
  0F41E  move.w   #$303, $c(a0)
  0F424  bset.b   #$2, $1(a0)
  0F42A  move.b   #$4, $50(a0)
  0F430  clr.b    $52(a0)
loc_0F434:
  0F434  jsr      contato_troca_estado(pc)
  0F438  bmi.b    loc_0F470
  0F43A  bsr.b    loc_0F482
  0F43C  bmi.b    loc_0F470
  0F43E  cmpi.b   #$2, $a(a0)
  0F444  beq.b    loc_0F472
  0F446  tst.b    $a(a0)
  0F44A  bne.b    loc_0F470
  0F44C  bset.b   #$1, $31(a0)
  0F452  bne.b    loc_0F470
  0F454  subq.b   #$1, $50(a0)
  0F458  beq.b    loc_0F47A
  0F45A  jsr      $e46.l
  0F460  move.b   #$28, $0(a1)
  0F466  move.w   a0, $42(a1)
  0F46A  move.b   #$1, $40(a1)
loc_0F470:
  0F470  rts      
loc_0F472:
  0F472  bclr.b   #$1, $31(a0)
  0F478  rts      
loc_0F47A:
  0F47A  move.w   #$100, $30(a0)
  0F480  rts      

; ---- estado 0F: levita ----
; Animacao 20; flutua ate um ponto sorteado.
  0F2E6  bset.b   #$0, $31(a0)
  0F2EC  bne.b    loc_0F34A
  0F2EE  moveq    #$20, d0
  0F2F0  jsr      anim_define_virado_ao_alvo(pc)
  0F2F4  bclr.b   #$2, $1(a0)
  0F2FA  jsr      sorteia(pc)
  0F2FE  andi.w   #$f, d0
  0F302  add.w    d0, d0
  0F304  lea.l    $1031a(pc), a1
  0F308  move.b   (a1, d0.w), d2
  0F30C  move.b   $1(a1, d0.w), d3
  0F310  ext.w    d2
  0F312  ext.w    d3
  0F314  jsr      ponto_ao_lado_com_recuo(pc)
  0F318  add.w    d2, $60(a0)
  0F31C  add.w    d3, $62(a0)
  0F320  move.b   $15(a0), d0
  0F324  andi.w   #$3, d0
  0F328  add.w    d0, d0
  0F32A  move.w   $f3aa(pc, d0.w), $64(a0)
  0F330  move.w   contador_quadros.w, d0
  0F334  andi.w   #$3, d0
  0F338  move.b   $f3b2(pc, d0.w), d0
  0F33C  ext.w    d0
  0F33E  move.w   d0, $24(a0)
  0F342  add.w    d0, $18(a0)
  0F346  jsr      vai_ao_ponto(pc)
loc_0F34A:
  0F34A  jsr      contato_troca_estado(pc)
  0F34E  bmi.b    loc_0F388
  0F350  btst.b   #$2, $31(a0)
  0F356  bne.b    loc_0F370
  0F358  jsr      move_com_colisao(pc)
  0F35C  beq.b    loc_0F386
  0F35E  bset.b   #$2, $31(a0)
  0F364  move.b   #$4, $50(a0)
  0F36A  move.b   #$1, $a(a0)
loc_0F370:
  0F370  subq.b   #$1, $50(a0)
  0F374  bne.b    loc_0F386
  0F376  move.b   $11(a0), d0
  0F37A  andi.w   #$3, d0
  0F37E  add.w    d0, d0
  0F380  move.w   $f3a2(pc, d0.w), $30(a0)
loc_0F386:
  0F386  rts      
loc_0F388:
  0F388  cmpi.b   #$2, $30(a0)
  0F38E  bne.b    loc_0F386
  0F390  moveq    #$0, d0
  0F392  move.b   $34(a1), d0
  0F396  sub.w    d0, $32(a0)
  0F39A  move.w   #$300, $30(a0)
  0F3A0  rts      

; ---- estado 10: parado, vira de lado ----
; Espera 10 a 17 quadros, as vezes virando a cada 3.
  0F3B6  bset.b   #$0, $31(a0)
  0F3BC  bne.b    loc_0F3E2
  0F3BE  jsr      sorteia(pc)
  0F3C2  andi.w   #$7, d0
  0F3C6  addi.b   #$a, d0
  0F3CA  move.b   d0, $50(a0)
  0F3CE  btst.b   #$0, $50(a0)
  0F3D4  beq.b    loc_0F3E2
  0F3D6  bset.b   #$1, $31(a0)
  0F3DC  move.b   #$3, $51(a0)
loc_0F3E2:
  0F3E2  jsr      $92d0(pc)
  0F3E6  beq.b    loc_0F40E
  0F3E8  btst.b   #$1, $31(a0)
  0F3EE  beq.b    loc_0F402
  0F3F0  subq.b   #$1, $51(a0)
  0F3F4  bne.b    loc_0F402
  0F3F6  move.b   #$3, $51(a0)
  0F3FC  bchg.b   #$1, $9(a0)
loc_0F402:
  0F402  subq.b   #$1, $50(a0)
  0F406  bne.b    loc_0F40E
  0F408  move.w   #$f00, $30(a0)
loc_0F40E:
  0F40E  rts      

; ---- estado 11: derrubado ----
; Voa para tras (X 7, Z -9; X 10 quando morre), quica no chao com o som A3, espera um tempo sorteado e levanta. Com a vida negativa toca o grito de morte (D5 mulher; D8 ou D9 homem) e vai para o estado de morte.
  0991A  bset.b   #$0, $31(a0)
  09920  bne.b    loc_09966
  09922  move.b   #$0, $4a(a0)
  09928  moveq    #$b2, d7
  0992A  jsr      som_toca(pc)
  0992E  move.w   #$7, $1c(a0)
  09934  move.w   #$fff7, $24(a0)
  0993A  tst.w    $32(a0)
  0993E  bpl.b    loc_09948
  09940  move.w   #$a, $1c(a0)
  09946  bsr.b    loc_0997E
loc_09948:
  09948  bclr.b   #$0, $48(a0)
  0994E  bset.b   #$2, $1(a0)
  09954  bset.b   #$6, $31(a0)
  0995A  moveq    #$6, d0
  0995C  jsr      $969e(pc)
  09960  bne.b    loc_09966
  09962  neg.w    $1c(a0)
loc_09966:
  09966  moveq    #$0, d0
  09968  move.b   $4a(a0), d0
  0996C  add.w    d0, d0
  0996E  lea.l    $9978(pc), a1
  09972  adda.w   (a1, d0.w), a1
  09976  jmp      (a1)

; ---- estado 12: anda para um ponto sorteado ----
; Cria a arma do malabarismo se falta e usa a rotina 0xE20A.
  0F286  btst.b   #$0, $31(a0)
  0F28C  bne.b    loc_0F29A
  0F28E  bset.b   #$0, $52(a0)
  0F294  bne.b    loc_0F29A
  0F296  jsr      $f544(pc)
loc_0F29A:
  0F29A  jsr      ia22_anda_para_um_ponto_sorteado(pc)
  0F29E  cmpi.b   #$2, $30(a0)
  0F2A4  bne.b    loc_0F2AA
  0F2A6  clr.b    $52(a0)
loc_0F2AA:
  0F2AA  rts      
