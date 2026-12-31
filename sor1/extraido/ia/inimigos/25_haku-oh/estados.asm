; Haku-Oh (objeto $25) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (25) ----
; Inicio comum; o comportamento 3 ja nasce ativo.
  0E920  jsr      comum_inicio(pc)
  0E924  btst.b   #$0, $1(a0)
  0E92A  bne.b    loc_0E940
  0E92C  move.b   $40(a0), d0
  0E930  andi.b   #$f, d0
  0E934  cmpi.b   #$3, d0
  0E938  bne.b    loc_0E940
  0E93A  bset.b   #$0, $1(a0)
loc_0E940:
  0E940  rts      

; ---- estado 01: escolhe acao ----
; Escolhe o proximo estado por $40 & 15.
  0E942  lea.l    $e94a(pc), a1
  0E946  jmp      primeiro_estado_por_40(pc)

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

; ---- estado 03: derrubado (tipo 25) ----
; Queda comum; com o bit 4 de $40 e metade das vezes cai de pe no estado 10 (recuperacao com pirueta).
  0EA5C  move.b   #$12, $30(a0)
  0EA62  tst.w    $32(a0)
  0EA66  bmi.b    loc_0EA88
  0EA68  btst.b   #$0, $31(a0)
  0EA6E  bne.b    loc_0EA88
  0EA70  btst.b   #$4, $40(a0)
  0EA76  beq.b    loc_0EA88
  0EA78  btst.b   #$0, $fb09.w
  0EA7E  bne.w    comum_derrubado
  0EA82  move.w   #$1000, $30(a0)
loc_0EA88:
  0EA88  rts      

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
; Recuo: anda para longe do alvo e para cima ou para baixo ate Y 0x18 ou 0x58; depois passeia por tempo e velocidade sorteados (tabelas 0x1033A e 0xDD68) ate ficar longe. Se e chamado varias vezes seguidas ($6E) o passo vertical acelera.
  0DBCC  bset.b   #$0, $31(a0)
  0DBD2  bne.w    loc_0DCA0
  0DBD6  moveq    #$0, d0
  0DBD8  cmpi.b   #$20, $0(a0)
  0DBDE  beq.b    loc_0DBEC
  0DBE0  cmpi.b   #$23, $0(a0)
  0DBE6  beq.b    loc_0DBEC
  0DBE8  jsr      anim_define_virado_ao_alvo(pc)
loc_0DBEC:
  0DBEC  move.w   #$401, $c(a0)
  0DBF2  bset.b   #$2, $1(a0)
  0DBF8  movea.w  $42(a0), a1
  0DBFC  moveq    #$0, d1
  0DBFE  bclr.b   #$2, $31(a0)
  0DC04  move.w   $10(a0), d0
  0DC08  cmp.w    $10(a1), d0
  0DC0C  blt.b    loc_0DC16
  0DC0E  neg.l    d1
  0DC10  bset.b   #$2, $31(a0)
loc_0DC16:
  0DC16  move.l   d1, $1c(a0)
  0DC1A  move.l   #$30000, d0
  0DC20  cmpi.b   #$5, $6e(a0)
  0DC26  bcs.b    loc_0DC2E
  0DC28  move.l   #$a0000, d0
loc_0DC2E:
  0DC2E  cmpi.b   #$10, $6e(a0)
  0DC34  bcs.b    loc_0DC3C
  0DC36  move.l   #$d0000, d0
loc_0DC3C:
  0DC3C  cmpi.w   #$5, fase.w
  0DC42  beq.b    loc_0DC70
  0DC44  cmpi.w   #$6, fase.w
  0DC4A  bne.b    loc_0DC56
  0DC4C  cmpi.w   #$388, $10(a0)
  0DC52  blt.b    loc_0DC70
  0DC54  bra.b    loc_0DC6E
loc_0DC56:
  0DC56  cmpi.w   #$3, fase.w
  0DC5C  beq.b    loc_0DC6E
  0DC5E  cmpi.b   #$24, $0(a0)
  0DC64  beq.b    loc_0DC70
  0DC66  cmpi.w   #$38, $14(a1)
  0DC6C  blt.b    loc_0DC70
loc_0DC6E:
  0DC6E  neg.l    d0
loc_0DC70:
  0DC70  move.l   d0, $20(a0)
  0DC74  move.w   contador_quadros.w, d0
  0DC78  sub.w    $6c(a0), d0
  0DC7C  cmpi.w   #$7, d0
  0DC80  bcc.b    loc_0DC94
  0DC82  btst.b   #$0, $6e(a0)
  0DC88  bne.b    loc_0DC8E
  0DC8A  neg.l    $20(a0)
loc_0DC8E:
  0DC8E  addq.b   #$1, $6e(a0)
  0DC92  bra.b    loc_0DC9A
loc_0DC94:
  0DC94  move.b   #$0, $6e(a0)
loc_0DC9A:
  0DC9A  move.w   contador_quadros.w, $6c(a0)
loc_0DCA0:
  0DCA0  cmpi.b   #$24, $0(a0)
  0DCA6  beq.b    loc_0DCB2
  0DCA8  jsr      contato_troca_estado(pc)
  0DCAC  bmi.w    loc_0DD24
  0DCB0  bra.b    loc_0DCB8
loc_0DCB2:
  0DCB2  jsr      $e7b0(pc)
  0DCB6  bne.b    loc_0DD24
loc_0DCB8:
  0DCB8  jsr      vira_para_o_alvo(pc)
  0DCBC  btst.b   #$1, $31(a0)
  0DCC2  bne.b    loc_0DCEE
  0DCC4  tst.w    $20(a0)
  0DCC8  bmi.b    loc_0DCD6
  0DCCA  cmpi.w   #$58, $14(a0)
  0DCD0  bgt.b    loc_0DCE2
  0DCD2  jmp      move_com_colisao(pc)
loc_0DCD6:
  0DCD6  cmpi.w   #$18, $14(a0)
  0DCDC  blt.b    loc_0DCE2
  0DCDE  jmp      move_com_colisao(pc)
loc_0DCE2:
  0DCE2  bset.b   #$1, $31(a0)
  0DCE8  move.b   #$0, $50(a0)
loc_0DCEE:
  0DCEE  tst.b    $50(a0)
  0DCF2  beq.b    loc_0DD26
  0DCF4  subq.b   #$1, $50(a0)
  0DCF8  movea.w  $42(a0), a1
  0DCFC  tst.w    $1c(a0)
  0DD00  bpl.b    loc_0DD12
  0DD02  moveq    #$b0, d0
  0DD04  add.w    $10(a1), d0
  0DD08  cmp.w    $10(a0), d0
  0DD0C  bgt.b    loc_0DD1E
loc_0DD0E:
  0DD0E  jmp      $9f6a(pc)
loc_0DD12:
  0DD12  moveq    #$50, d0
  0DD14  add.w    $10(a1), d0
  0DD18  cmp.w    $10(a0), d0
  0DD1C  bgt.b    loc_0DD0E
loc_0DD1E:
  0DD1E  move.w   #$100, $30(a0)
loc_0DD24:
  0DD24  rts      
loc_0DD26:
  0DD26  jsr      sorteia(pc)
  0DD2A  andi.w   #$3, d0
  0DD2E  lea.l    $1033a.l, a1
  0DD34  move.b   (a1, d0.w), $50(a0)
  0DD3A  jsr      sorteia(pc)
  0DD3E  andi.w   #$3, d0
  0DD42  add.w    d0, d0
  0DD44  add.w    d0, d0
  0DD46  moveq    #$0, d1
  0DD48  lea.l    $dd68(pc), a1
  0DD4C  move.w   (a1, d0.w), d1
  0DD50  lsl.l    #$8, d1
  0DD52  btst.b   #$2, $31(a0)
  0DD58  beq.b    loc_0DD5C
  0DD5A  neg.l    d1
loc_0DD5C:
  0DD5C  move.l   d1, $1c(a0)
  0DD60  move.w   $2(a1, d0.w), $c(a0)
  0DD66  rts      

; ---- estado 08: acompanha o alvo ----
; Segue o alvo e observa: se ele muda de direcao 5 vezes ou o tempo acaba parte para 09; se chega perto salta (0C).
  0EC88  bset.b   #$0, $31(a0)
  0EC8E  bne.b    loc_0ECB2
  0EC90  move.b   #$8, $50(a0)
  0EC96  moveq    #$0, d0
  0EC98  jsr      anim_define_virado_ao_alvo(pc)
  0EC9C  movea.w  $42(a0), a1
  0ECA0  move.w   $1c(a1), $54(a0)
  0ECA6  move.b   #$5, $51(a0)
  0ECAC  move.b   #$30, $52(a0)
loc_0ECB2:
  0ECB2  jsr      contato_troca_estado(pc)
  0ECB6  bmi.w    loc_0ED3A
  0ECBA  jsr      vira_para_o_alvo(pc)
  0ECBE  tst.b    $40(a0)
  0ECC2  beq.b    loc_0ECD6
  0ECC4  move.w   $10(a1), d0
  0ECC8  sub.w    $10(a0), d0
  0ECCC  bpl.b    loc_0ECD0
  0ECCE  neg.w    d0
loc_0ECD0:
  0ECD0  cmpi.w   #$40, d0
  0ECD4  bcs.b    loc_0ED3C
loc_0ECD6:
  0ECD6  move.w   $1c(a1), d0
  0ECDA  cmp.w    $54(a0), d0
  0ECDE  beq.b    loc_0ECE6
  0ECE0  subq.b   #$1, $51(a0)
  0ECE4  beq.b    loc_0ED34
loc_0ECE6:
  0ECE6  move.w   d0, $54(a0)
  0ECEA  jsr      ponto_ao_lado_com_recuo(pc)
  0ECEE  jsr      vai_ao_ponto(pc)
  0ECF2  bne.b    loc_0ED14
  0ECF4  bset.b   #$2, $1(a0)
  0ECFA  jsr      $9fe6(pc)
  0ECFE  tst.b    $50(a0)
  0ED02  bne.b    loc_0ED0E
  0ED04  bset.b   #$2, $1(a0)
  0ED0A  jmp      $9f6a(pc)
loc_0ED0E:
  0ED0E  subq.b   #$1, $50(a0)
  0ED12  rts      
loc_0ED14:
  0ED14  subq.b   #$1, $52(a0)
  0ED18  beq.b    loc_0ED34
  0ED1A  bclr.b   #$2, $1(a0)
  0ED20  move.b   #$8, $50(a0)
  0ED26  move.b   #$1, $a(a0)
  0ED2C  move.b   #$1, $d(a0)
  0ED32  rts      
loc_0ED34:
  0ED34  move.w   #$900, $30(a0)
loc_0ED3A:
  0ED3A  rts      
loc_0ED3C:
  0ED3C  move.w   #$c00, $30(a0)
  0ED42  rts      

; ---- estado 09: alinha a profundidade ----
; Anda na vertical a 4 px/quadro ate a linha do alvo e sorteia 0F, 0E (perto) ou 0B (longe).
  0ED44  bset.b   #$0, $31(a0)
  0ED4A  bne.b    loc_0ED78
  0ED4C  jsr      esta_na_tela_ou_recua(pc)
  0ED50  bne.b    loc_0EDCE
  0ED52  bset.b   #$2, $1(a0)
  0ED58  move.b   #$1, $d(a0)
  0ED5E  move.l   #$40000, d0
  0ED64  movea.w  $42(a0), a1
  0ED68  move.w   $14(a1), d1
  0ED6C  cmp.w    $14(a0), d1
  0ED70  bcc.b    loc_0ED74
  0ED72  neg.l    d0
loc_0ED74:
  0ED74  move.l   d0, $20(a0)
loc_0ED78:
  0ED78  jsr      contato_troca_estado(pc)
  0ED7C  bmi.b    loc_0EDCE
  0ED7E  jsr      vira_para_o_alvo(pc)
  0ED82  movea.w  $42(a0), a1
  0ED86  move.w   $14(a1), d1
  0ED8A  tst.w    $20(a0)
  0ED8E  bmi.b    loc_0ED9A
  0ED90  cmp.w    $14(a0), d1
  0ED94  bcs.b    loc_0EDA4
  0ED96  jmp      $9fe6(pc)
loc_0ED9A:
  0ED9A  cmp.w    $14(a0), d1
  0ED9E  bcc.b    loc_0EDA4
  0EDA0  jmp      $9fe6(pc)
loc_0EDA4:
  0EDA4  jsr      sorteia(pc)
  0EDA8  andi.b   #$7, d0
  0EDAC  beq.b    loc_0EDD0
  0EDAE  move.w   $10(a1), d1
  0EDB2  sub.w    $10(a0), d1
  0EDB6  bpl.b    loc_0EDBA
  0EDB8  neg.w    d1
loc_0EDBA:
  0EDBA  cmpi.w   #$60, d1
  0EDBE  bcc.b    loc_0EDC8
  0EDC0  move.w   #$e00, $30(a0)
  0EDC6  rts      
loc_0EDC8:
  0EDC8  move.w   #$b00, $30(a0)
loc_0EDCE:
  0EDCE  rts      
loc_0EDD0:
  0EDD0  move.w   #$f00, $30(a0)
  0EDD6  rts      

; ---- estado 0A: soco antes do salto ----
; Animacao 14 e emenda no salto mortal (0C).
  0EB6E  bset.b   #$0, $31(a0)
  0EB74  bne.b    loc_0EB90
  0EB76  jsr      esta_na_tela_ou_recua(pc)
  0EB7A  bne.b    loc_0EBAA
  0EB7C  move.w   #$14, d0
  0EB80  jsr      anim_define_virado_ao_alvo(pc)
  0EB84  bset.b   #$2, $1(a0)
  0EB8A  bclr.b   #$0, $48(a0)
loc_0EB90:
  0EB90  jsr      contato_troca_estado(pc)
  0EB94  bmi.b    loc_0EBAA
  0EB96  cmpi.b   #$3, $a(a0)
  0EB9C  bne.b    loc_0EBAA
  0EB9E  move.w   #$c00, $30(a0)
  0EBA4  bset.b   #$2, $31(a0)
loc_0EBAA:
  0EBAA  rts      

; ---- estado 0B: voadora ----
; Salto com chute, X 10 e Z -10; volta a tentar se acerta.
  0EDD8  bset.b   #$0, $31(a0)
  0EDDE  bne.b    loc_0EE10
  0EDE0  moveq    #$a0, d7
  0EDE2  jsr      som_toca(pc)
  0EDE6  bset.b   #$2, $1(a0)
  0EDEC  move.w   #$18, d0
  0EDF0  jsr      anim_define_virado_ao_alvo(pc)
  0EDF4  move.l   #$fff60000, $24(a0)
  0EDFC  move.l   #$a0000, d0
  0EE02  btst.b   #$1, $9(a0)
  0EE08  beq.b    loc_0EE0C
  0EE0A  neg.l    d0
loc_0EE0C:
  0EE0C  move.l   d0, $1c(a0)
loc_0EE10:
  0EE10  jsr      contato_troca_estado(pc)
  0EE14  bmi.b    loc_0EE60
  0EE16  beq.b    loc_0EE22
  0EE18  movea.w  $3e(a0), a1
  0EE1C  move.b   #$1, $7d(a1)
loc_0EE22:
  0EE22  btst.b   #$2, $1(a0)
  0EE28  beq.b    loc_0EE38
  0EE2A  cmpi.b   #$1, $a(a0)
  0EE30  bne.b    loc_0EE38
  0EE32  bclr.b   #$2, $1(a0)
loc_0EE38:
  0EE38  jsr      $9f56(pc)
  0EE3C  jsr      gravidade_e_chao(pc)
  0EE40  beq.b    loc_0EE5E
  0EE42  moveq    #$a1, d7
  0EE44  jsr      som_toca(pc)
  0EE48  btst.b   #$7, $31(a0)
  0EE4E  bne.b    loc_0EE58
  0EE50  move.w   #$100, $30(a0)
  0EE56  rts      
loc_0EE58:
  0EE58  move.w   #$e00, $30(a0)
loc_0EE5E:
  0EE5E  rts      
loc_0EE60:
  0EE60  cmpi.b   #$3, $7c(a1)
  0EE66  bne.b    loc_0EE7C
  0EE68  move.b   #$0, $7c(a1)
  0EE6E  move.w   #$b00, $30(a0)
  0EE74  bset.b   #$0, $31(a0)
  0EE7A  bra.b    loc_0EE22
loc_0EE7C:
  0EE7C  move.b   #$2, $7c(a1)
  0EE82  move.w   #$300, $30(a0)
  0EE88  rts      

; ---- estado 0C: salto mortal ----
; Pula por cima do alvo (Z -16 e X 5, ou Z -14 e X -3 para tras).
  0EE8A  bset.b   #$0, $31(a0)
  0EE90  bne.b    loc_0EED6
  0EE92  moveq    #$a0, d7
  0EE94  jsr      som_toca(pc)
  0EE98  bset.b   #$2, $1(a0)
  0EE9E  moveq    #$1c, d0
  0EEA0  jsr      anim_define_virado_ao_alvo(pc)
  0EEA4  move.l   #$fff00000, $24(a0)
  0EEAC  move.l   #$50000, d0
  0EEB2  btst.b   #$2, $31(a0)
  0EEB8  beq.b    loc_0EEC8
  0EEBA  move.l   #$fff20000, $24(a0)
  0EEC2  move.l   #$fffd0000, d0
loc_0EEC8:
  0EEC8  btst.b   #$1, $9(a0)
  0EECE  beq.b    loc_0EED2
  0EED0  neg.l    d0
loc_0EED2:
  0EED2  move.l   d0, $1c(a0)
loc_0EED6:
  0EED6  btst.b   #$2, $1(a0)
  0EEDC  beq.b    loc_0EEEC
  0EEDE  cmpi.b   #$5, $a(a0)
  0EEE4  bne.b    loc_0EEEC
  0EEE6  bclr.b   #$2, $1(a0)
loc_0EEEC:
  0EEEC  jsr      $9f56(pc)
  0EEF0  jsr      gravidade_e_chao(pc)
  0EEF4  beq.b    loc_0EF08
  0EEF6  moveq    #$a1, d7
  0EEF8  jsr      som_toca(pc)
  0EEFC  moveq    #$0, d0
  0EEFE  move.l   d0, $24(a0)
  0EF02  move.w   #$e00, $30(a0)
loc_0EF08:
  0EF08  rts      

; ---- estado 0D: chute voador curto ----
; Avanca a 7 px/quadro com salto baixo (sons A0 e A1); depois sorteia 01, 0C ou 0F.
  0EBAC  bset.b   #$0, $31(a0)
  0EBB2  bne.b    loc_0EC18
  0EBB4  jsr      esta_na_tela_ou_recua(pc)
  0EBB8  bne.w    loc_0EC6A
  0EBBC  jsr      escolhe_alvo_mais_proximo(pc)
  0EBC0  moveq    #$a0, d7
  0EBC2  jsr      som_toca(pc)
  0EBC6  move.l   #$70000, $1c(a0)
  0EBCE  move.l   #$fffd0000, $24(a0)
  0EBD6  bclr.b   #$2, $1(a0)
  0EBDC  move.w   #$14, d0
  0EBE0  jsr      anim_define_virado_ao_alvo(pc)
  0EBE4  beq.b    loc_0EBEA
  0EBE6  neg.l    $1c(a0)
loc_0EBEA:
  0EBEA  move.b   #$1, $d(a0)
  0EBF0  movea.w  $42(a0), a1
  0EBF4  move.w   $10(a1), d0
  0EBF8  sub.w    $10(a0), d0
  0EBFC  bpl.b    loc_0EC00
  0EBFE  neg.w    d0
loc_0EC00:
  0EC00  cmpi.w   #$30, d0
  0EC04  bgt.b    loc_0EC18
  0EC06  bset.b   #$1, $31(a0)
  0EC0C  bset.b   #$2, $1(a0)
  0EC12  move.b   #$1, $a(a0)
loc_0EC18:
  0EC18  jsr      contato_troca_estado(pc)
  0EC1C  bmi.b    loc_0EC6A
  0EC1E  btst.b   #$1, $31(a0)
  0EC24  bne.b    loc_0EC42
  0EC26  jsr      $9f56(pc)
  0EC2A  jsr      gravidade_e_chao(pc)
  0EC2E  beq.b    loc_0EC6A
  0EC30  moveq    #$a1, d7
  0EC32  jsr      som_toca(pc)
  0EC36  bset.b   #$1, $31(a0)
  0EC3C  bset.b   #$2, $1(a0)
loc_0EC42:
  0EC42  cmpi.b   #$3, $a(a0)
  0EC48  bne.b    loc_0EC6A
  0EC4A  jsr      sorteia(pc)
  0EC4E  andi.b   #$3, d0
  0EC52  tst.b    d0
  0EC54  beq.b    loc_0EC6C
  0EC56  cmpi.b   #$25, $0(a0)
  0EC5C  bne.b    loc_0EC64
  0EC5E  cmpi.b   #$1, d0
  0EC62  beq.b    loc_0EC7A
loc_0EC64:
  0EC64  move.w   #$100, $30(a0)
loc_0EC6A:
  0EC6A  rts      
loc_0EC6C:
  0EC6C  move.w   #$c00, $30(a0)
  0EC72  bset.b   #$2, $31(a0)
  0EC78  rts      
loc_0EC7A:
  0EC7A  move.w   #$f00, $30(a0)
  0EC80  bset.b   #$1, $31(a0)
  0EC86  rts      

; ---- estado 0E: corre para bater ----
; Ate 128 quadros a 4,5 px/quadro; conforme o alcance soca (0A) ou chuta (0D).
  0EF0A  bset.b   #$0, $31(a0)
  0EF10  bne.b    loc_0EF30
  0EF12  bset.b   #$2, $1(a0)
  0EF18  moveq    #$0, d0
  0EF1A  jsr      anim_define_virado_ao_alvo(pc)
  0EF1E  move.w   #$301, $c(a0)
  0EF24  move.b   #$1, $a(a0)
  0EF2A  move.b   #$80, $50(a0)
loc_0EF30:
  0EF30  subq.b   #$1, $50(a0)
  0EF34  beq.w    loc_0EFAE
  0EF38  jsr      contato_troca_estado(pc)
  0EF3C  bmi.b    loc_0EFA4
  0EF3E  moveq    #$38, d3
  0EF40  move.w   #$480, d6
  0EF44  btst.b   #$1, $31(a0)
  0EF4A  beq.b    loc_0EF50
  0EF4C  move.w   #$580, d6
loc_0EF50:
  0EF50  btst.b   #$5, $40(a0)
  0EF56  beq.b    loc_0EF5C
  0EF58  move.w   #$300, d6
loc_0EF5C:
  0EF5C  jsr      $9800(pc)
  0EF60  jsr      move_com_colisao(pc)
  0EF64  moveq    #$6, d1
  0EF66  btst.b   #$1, $9(a0)
  0EF6C  beq.b    loc_0EF70
  0EF6E  moveq    #$7, d1
loc_0EF70:
  0EF70  jsr      alcance_do_golpe_testa(pc)
  0EF74  bne.b    loc_0EFA6
  0EF76  movea.w  $42(a0), a1
  0EF7A  move.w   $14(a0), d0
  0EF7E  sub.w    $14(a1), d0
  0EF82  bpl.b    loc_0EF86
  0EF84  neg.w    d0
loc_0EF86:
  0EF86  cmpi.w   #$8, d0
  0EF8A  bcc.b    loc_0EFA4
  0EF8C  move.w   $10(a0), d0
  0EF90  sub.w    $10(a1), d0
  0EF94  bpl.b    loc_0EF98
  0EF96  neg.w    d0
loc_0EF98:
  0EF98  cmpi.w   #$48, d0
  0EF9C  bcc.b    loc_0EFA4
  0EF9E  move.w   #$d00, $30(a0)
loc_0EFA4:
  0EFA4  rts      
loc_0EFA6:
  0EFA6  move.w   #$a00, $30(a0)
  0EFAC  rts      
loc_0EFAE:
  0EFAE  move.w   #$100, $30(a0)
  0EFB4  rts      

; ---- estado 0F: avanca, para e recua ----
; Corre a 5 px/quadro ate 0x40 do alvo e volta em diagonal por 12 quadros.
  0EFB6  bset.b   #$0, $31(a0)
  0EFBC  bne.b    loc_0EFD8
  0EFBE  bset.b   #$2, $1(a0)
  0EFC4  moveq    #$0, d0
  0EFC6  jsr      anim_define_virado_ao_alvo(pc)
  0EFCA  move.w   #$401, $c(a0)
  0EFD0  btst.b   #$1, $31(a0)
  0EFD6  bne.b    loc_0F00E
loc_0EFD8:
  0EFD8  jsr      contato_troca_estado(pc)
  0EFDC  bmi.b    loc_0F020
  0EFDE  btst.b   #$1, $31(a0)
  0EFE4  bne.b    loc_0F022
  0EFE6  move.w   #$500, d6
  0EFEA  jsr      $97fe(pc)
  0EFEE  jsr      move_com_colisao(pc)
  0EFF2  movea.w  $42(a0), a1
  0EFF6  move.w   $10(a1), d0
  0EFFA  sub.w    $10(a0), d0
  0EFFE  bpl.b    loc_0F002
  0F000  neg.w    d0
loc_0F002:
  0F002  cmpi.w   #$40, d0
  0F006  bcc.b    loc_0F020
  0F008  bset.b   #$1, $31(a0)
loc_0F00E:
  0F00E  neg.l    $1c(a0)
  0F012  move.b   #$c, $50(a0)
  0F018  move.l   #$fffe0000, $20(a0)
loc_0F020:
  0F020  rts      
loc_0F022:
  0F022  tst.b    $50(a0)
  0F026  bne.b    loc_0F030
  0F028  move.w   #$100, $30(a0)
  0F02E  rts      
loc_0F030:
  0F030  subq.b   #$1, $50(a0)
  0F034  jmp      move_com_colisao(pc)

; ---- estado 10: pirueta de recuperacao ----
; Depois de derrubado gira no ar e cai de pe; segue para o chute ou para a aproximacao.
  0EA8A  bset.b   #$0, $31(a0)
  0EA90  bne.b    loc_0EABC
  0EA92  moveq    #$b2, d7
  0EA94  jsr      som_toca(pc)
  0EA98  move.w   #$5, $1c(a0)
  0EA9E  move.w   #$fff6, $24(a0)
  0EAA4  bset.b   #$2, $1(a0)
  0EAAA  moveq    #$6, d0
  0EAAC  jsr      $969e(pc)
  0EAB0  bne.b    loc_0EAB6
  0EAB2  neg.w    $1c(a0)
loc_0EAB6:
  0EAB6  move.w   #$404, $c(a0)
loc_0EABC:
  0EABC  btst.b   #$2, $31(a0)
  0EAC2  bne.b    loc_0EB08
  0EAC4  btst.b   #$1, $31(a0)
  0EACA  bne.b    loc_0EAE0
  0EACC  cmpi.b   #$2, $a(a0)
  0EAD2  bne.b    loc_0EAE0
  0EAD4  bset.b   #$1, $31(a0)
  0EADA  moveq    #$20, d0
  0EADC  jsr      anim_define_virado_ao_alvo(pc)
loc_0EAE0:
  0EAE0  jsr      $9f56(pc)
  0EAE4  jsr      gravidade_e_chao(pc)
  0EAE8  beq.b    loc_0EB28
  0EAEA  bset.b   #$2, $31(a0)
  0EAF0  moveq    #$4, d0
  0EAF2  jsr      anim_define_virado_ao_alvo(pc)
  0EAF6  move.b   #$3, $a(a0)
  0EAFC  bclr.b   #$2, $1(a0)
  0EB02  move.b   #$6, $50(a0)
loc_0EB08:
  0EB08  subq.b   #$1, $50(a0)
  0EB0C  bne.b    loc_0EB28
  0EB0E  move.w   #$b00, $30(a0)
  0EB14  btst.b   #$0, $fb09.w
  0EB1A  beq.b    loc_0EB28
  0EB1C  move.w   #$e00, $30(a0)
  0EB22  bset.b   #$1, $31(a0)
loc_0EB28:
  0EB28  rts      

; ---- estado 11: aproxima ----
; Vai ate o alvo a 2 px/quadro.
  0EB2A  bset.b   #$0, $31(a0)
  0EB30  bne.b    loc_0EB50
  0EB32  bset.b   #$2, $1(a0)
  0EB38  jsr      escolhe_alvo_mais_proximo(pc)
  0EB3C  beq.b    loc_0EB6C
  0EB3E  moveq    #$0, d0
  0EB40  jsr      anim_define_virado_ao_alvo(pc)
  0EB44  move.b   #$1, $d(a0)
  0EB4A  move.w   #$200, $64(a0)
loc_0EB50:
  0EB50  jsr      contato_troca_estado(pc)
  0EB54  bmi.b    loc_0EB6C
  0EB56  jsr      vira_para_o_alvo(pc)
  0EB5A  jsr      ponto_ao_lado_com_recuo(pc)
  0EB5E  jsr      vai_ao_ponto(pc)
  0EB62  beq.w    move_com_colisao
  0EB66  move.w   #$800, $30(a0)
loc_0EB6C:
  0EB6C  rts      

; ---- estado 12: derrubado ----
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

; ---- estado 13: entra saltando ----
; Pula do fundo do cenario ou cai do teto (bit 6 de $40) e pousa com o som A1.
  0E952  bset.b   #$0, $31(a0)
  0E958  bne.b    loc_0E9A8
  0E95A  bset.b   #$7, $48(a0)
  0E960  andi.b   #$ee, $1(a0)
  0E966  move.w   #$0, $14(a0)
  0E96C  move.w   #$ffed, $24(a0)
  0E972  moveq    #$1c, d0
  0E974  jsr      anim_define_virado_ao_alvo(pc)
  0E978  addi.w   #$34, $18(a0)
  0E97E  btst.b   #$6, $40(a0)
  0E984  beq.b    loc_0E9A8
  0E986  move.w   #$fff0, $18(a0)
  0E98C  move.w   #$0, $24(a0)
  0E992  jsr      sorteia(pc)
  0E996  andi.w   #$7f, d0
  0E99A  addi.w   #$350, d0
  0E99E  move.w   d0, $10(a0)
  0E9A2  move.w   #$4, $14(a0)
loc_0E9A8:
  0E9A8  btst.b   #$6, $40(a0)
  0E9AE  bne.b    loc_0E9FE
  0E9B0  btst.b   #$3, $31(a0)
  0E9B6  bne.b    loc_0E9E4
  0E9B8  move.w   camera_x.w, d0
  0E9BC  addi.w   #$80, d0
  0E9C0  btst.b   #$5, $40(a0)
  0E9C6  bne.b    loc_0E9CC
  0E9C8  addi.w   #$80, d0
loc_0E9CC:
  0E9CC  cmp.w    $10(a0), d0
  0E9D0  bcs.w    loc_0EA5A
  0E9D4  bset.b   #$3, $31(a0)
  0E9DA  move.b   #$5, $a(a0)
  0E9E0  jsr      vira_para_o_alvo(pc)
loc_0E9E4:
  0E9E4  btst.b   #$1, $31(a0)
  0E9EA  bne.b    loc_0EA1A
  0E9EC  tst.w    $24(a0)
  0E9F0  bmi.b    loc_0EA1A
  0E9F2  bset.b   #$1, $31(a0)
  0E9F8  ori.b    #$14, $1(a0)
loc_0E9FE:
  0E9FE  btst.b   #$2, $1(a0)
  0EA04  beq.b    loc_0EA1A
  0EA06  bset.b   #$2, $31(a0)
  0EA0C  cmpi.b   #$5, $a(a0)
  0EA12  bne.b    loc_0EA1A
  0EA14  bclr.b   #$2, $1(a0)
loc_0EA1A:
  0EA1A  addi.l   #$12000, $24(a0)
  0EA22  move.l   $24(a0), d0
  0EA26  add.l    d0, $18(a0)
  0EA2A  tst.l    $24(a0)
  0EA2E  bmi.b    loc_0EA5A
  0EA30  addq.w   #$2, $14(a0)
  0EA34  jsr      cenario_colisao_le(pc)
  0EA38  beq.b    loc_0EA5A
  0EA3A  move.w   d6, $18(a0)
  0EA3E  bclr.b   #$7, $48(a0)
  0EA44  moveq    #$a1, d7
  0EA46  jsr      som_toca(pc)
  0EA4A  moveq    #$0, d0
  0EA4C  move.b   d0, $40(a0)
  0EA50  move.l   d0, $24(a0)
  0EA54  move.w   #$e00, $30(a0)
loc_0EA5A:
  0EA5A  rts      
