; Nora (objeto $26) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: inicio (26) ----
; Inicio comum; o comportamento 1 ja nasce ativo.
  0F040  jsr      comum_inicio(pc)
  0F044  btst.b   #$0, $1(a0)
  0F04A  bne.b    loc_0F060
  0F04C  move.b   $40(a0), d0
  0F050  andi.b   #$f, d0
  0F054  cmpi.b   #$1, d0
  0F058  bne.b    loc_0F060
  0F05A  bset.b   #$0, $1(a0)
loc_0F060:
  0F060  rts      

; ---- estado 01: escolhe acao ----
; Escolhe o alvo e vai para 09.
  0F0E6  jsr      escolhe_alvo_mais_proximo(pc)
  0F0EA  beq.b    loc_0F0F4
  0F0EC  lea.l    $f0f6(pc), a1
  0F0F0  jmp      primeiro_estado_por_40(pc)
loc_0F0F4:
  0F0F4  rts      

; ---- estado 02: atingida ----
; Golpe comum (0B) ou, com o bit 4 de $40, a pose de rendicao (0C).
  0F062  move.b   #$b, $30(a0)
  0F068  btst.b   #$4, $40(a0)
  0F06E  bne.b    loc_0F072
  0F070  rts      
loc_0F072:
  0F072  move.b   #$c, $30(a0)
  0F078  bset.b   #$0, $31(a0)
  0F07E  bne.b    loc_0F0AE
  0F080  movea.w  $3e(a0), a1
  0F084  moveq    #$0, d0
  0F086  move.b   $34(a1), d0
  0F08A  sub.w    d0, $32(a0)
  0F08E  bmi.b    loc_0F0DE
  0F090  moveq    #$d5, d7
  0F092  jsr      som_toca(pc)
  0F096  moveq    #$4, d0
  0F098  jsr      anim_define_virado_ao_alvo(pc)
  0F09C  move.b   #$3, $a(a0)
  0F0A2  bclr.b   #$2, $1(a0)
  0F0A8  move.b   #$80, $50(a0)
loc_0F0AE:
  0F0AE  subq.b   #$1, $50(a0)
  0F0B2  beq.b    loc_0F0D0
  0F0B4  jsr      $92d0(pc)
  0F0B8  beq.b    loc_0F0DC
  0F0BA  movea.w  $3e(a0), a1
  0F0BE  move.w   $10(a1), d0
  0F0C2  sub.w    $10(a0), d0
  0F0C6  bpl.b    loc_0F0CA
  0F0C8  neg.w    d0
loc_0F0CA:
  0F0CA  cmpi.w   #$50, d0
  0F0CE  bcs.b    loc_0F0DC
loc_0F0D0:
  0F0D0  move.w   #$800, $30(a0)
  0F0D6  bset.b   #$2, $31(a0)
loc_0F0DC:
  0F0DC  rts      
loc_0F0DE:
  0F0DE  move.w   #$300, $30(a0)
  0F0E4  rts      

; ---- estado 03: derrubado ----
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

; ---- estado 08: chicotada ----
; Entra no alcance e ataca com o chicote (animacao 14, ate 3 vezes com o bit 2 de $31).
  0F1B0  bset.b   #$0, $31(a0)
  0F1B6  bne.b    loc_0F1E6
  0F1B8  jsr      esta_na_tela_ou_recua(pc)
  0F1BC  bne.w    loc_0F27C
  0F1C0  bset.b   #$2, $1(a0)
  0F1C6  moveq    #$0, d0
  0F1C8  jsr      anim_define_virado_ao_alvo(pc)
  0F1CC  btst.b   #$2, $31(a0)
  0F1D2  beq.b    loc_0F1E6
  0F1D4  move.w   #$303, $c(a0)
  0F1DA  move.b   #$3, $50(a0)
  0F1E0  move.b   #$50, $51(a0)
loc_0F1E6:
  0F1E6  jsr      contato_troca_estado(pc)
  0F1EA  beq.b    loc_0F1F6
  0F1EC  bmi.w    loc_0F27C
  0F1F0  move.b   #$1, $7d(a1)
loc_0F1F6:
  0F1F6  subq.b   #$1, $51(a0)
  0F1FA  beq.b    loc_0F268
  0F1FC  movea.w  $42(a0), a1
  0F200  move.b   $30(a1), d0
  0F204  subi.b   #$54, d0
  0F208  bmi.b    loc_0F210
  0F20A  subi.b   #$9, d0
  0F20E  bmi.b    loc_0F27C
loc_0F210:
  0F210  btst.b   #$1, $31(a0)
  0F216  bne.b    loc_0F246
  0F218  moveq    #$22, d1
  0F21A  btst.b   #$1, $9(a0)
  0F220  beq.b    loc_0F224
  0F222  moveq    #$23, d1
loc_0F224:
  0F224  jsr      alcance_do_golpe_testa(pc)
  0F228  bne.b    loc_0F23A
  0F22A  moveq    #$38, d1
  0F22C  jsr      ponto_ao_lado_do_alvo(pc)
  0F230  jsr      vai_ao_ponto(pc)
  0F234  beq.w    move_com_colisao
  0F238  bra.b    loc_0F268
loc_0F23A:
  0F23A  bset.b   #$1, $31(a0)
  0F240  moveq    #$14, d0
  0F242  jsr      anim_define_virado_ao_alvo(pc)
loc_0F246:
  0F246  cmpi.b   #$4, $a(a0)
  0F24C  bne.b    loc_0F27C
  0F24E  btst.b   #$2, $31(a0)
  0F254  beq.b    loc_0F268
  0F256  moveq    #$0, d0
  0F258  jsr      anim_define_virado_ao_alvo(pc)
  0F25C  bclr.b   #$1, $31(a0)
  0F262  subq.b   #$1, $50(a0)
  0F266  bne.b    loc_0F27C
loc_0F268:
  0F268  move.w   #$100, $30(a0)
  0F26E  btst.b   #$1, $40(a0)
  0F274  beq.b    loc_0F27C
  0F276  move.w   #$700, $30(a0)
loc_0F27C:
  0F27C  rts      

; ---- estado 09: cerca o alvo ----
; Mantem distancia a 1,5 px/quadro; ataca quando o alvo vira de costas 2 vezes ou o tempo (80) acaba.
  0F0FC  bset.b   #$0, $31(a0)
  0F102  bne.b    loc_0F136
  0F104  jsr      escolhe_alvo_mais_proximo(pc)
  0F108  beq.w    loc_0F194
  0F10C  bset.b   #$2, $1(a0)
  0F112  moveq    #$0, d0
  0F114  jsr      anim_define_virado_ao_alvo(pc)
  0F118  move.b   #$1, $d(a0)
  0F11E  move.w   #$180, $64(a0)
  0F124  move.b   #$2, $50(a0)
  0F12A  move.b   #$50, $51(a0)
  0F130  move.b   #$50, $52(a0)
loc_0F136:
  0F136  subq.b   #$1, $52(a0)
  0F13A  beq.b    loc_0F1A8
  0F13C  jsr      contato_troca_estado(pc)
  0F140  bmi.b    loc_0F194
  0F142  jsr      esta_na_tela_larga(pc)
  0F146  beq.b    loc_0F1A8
  0F148  movea.w  $42(a0), a1
  0F14C  move.w   $8(a0), d0
  0F150  move.w   $8(a1), d1
  0F154  andi.w   #$2, d1
  0F158  eor.w    d0, d1
  0F15A  beq.b    loc_0F164
  0F15C  bset.b   #$1, $52(a0)
  0F162  bra.b    loc_0F174
loc_0F164:
  0F164  bclr.b   #$1, $52(a0)
  0F16A  beq.b    loc_0F174
  0F16C  subq.b   #$1, $50(a0)
  0F170  beq.w    loc_0F1A0
loc_0F174:
  0F174  jsr      ponto_ao_lado_com_recuo(pc)
  0F178  jsr      vira_para_o_alvo(pc)
  0F17C  jsr      vai_ao_ponto(pc)
  0F180  beq.b    loc_0F196
  0F182  move.b   #$1, $d(a0)
  0F188  bclr.b   #$2, $1(a0)
  0F18E  subq.b   #$1, $51(a0)
  0F192  beq.b    loc_0F1A0
loc_0F194:
  0F194  rts      
loc_0F196:
  0F196  bset.b   #$2, $1(a0)
  0F19C  jmp      move_com_colisao(pc)
loc_0F1A0:
  0F1A0  move.w   #$800, $30(a0)
  0F1A6  rts      
loc_0F1A8:
  0F1A8  move.w   #$700, $30(a0)
  0F1AE  rts      

; ---- estado 0A: entra pela borda (sobe na balaustrada) ----
; Nasce atras do cenario preso a um objeto 54, salta e so depois entra no chao de jogo.
  0DDE6  bset.b   #$0, $31(a0)
  0DDEC  bne.b    loc_0DE30
  0DDEE  bset.b   #$7, $48(a0)
  0DDF4  moveq    #$0, d0
  0DDF6  jsr      anim_define_virado_ao_alvo(pc)
  0DDFA  move.w   #$2, $8(a0)
  0DE00  move.w   #$0, $14(a0)
  0DE06  jsr      $e46.l
  0DE0C  move.b   #$54, $0(a1)
  0DE12  jsr      $9328(pc)
  0DE16  addq.w   #$1, $14(a1)
  0DE1A  move.w   a0, $3e(a1)
  0DE1E  addi.w   #$20, $10(a0)
  0DE24  subi.w   #$12, $18(a0)
  0DE2A  bset.b   #$6, $1(a0)
loc_0DE30:
  0DE30  btst.b   #$2, $31(a0)
  0DE36  beq.b    loc_0DE76
  0DE38  bset.b   #$3, $31(a0)
  0DE3E  bne.b    loc_0DE58
  0DE40  move.w   #$1, $24(a0)
  0DE46  bset.b   #$2, $1(a0)
  0DE4C  bclr.b   #$7, $48(a0)
  0DE52  move.w   #$3, $14(a0)
loc_0DE58:
  0DE58  jsr      $b21e(pc)
  0DE5C  jsr      cenario_colisao_le(pc)
  0DE60  beq.b    loc_0DE76
  0DE62  move.w   d6, $18(a0)
  0DE66  bclr.b   #$6, $1(a0)
  0DE6C  clr.b    $40(a0)
  0DE70  move.w   #$100, $30(a0)
loc_0DE76:
  0DE76  rts      

; ---- estado 0B: atingido ----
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

; ---- estado 0C: pede clemencia ----
; Toca D5 e fica ajoelhada 128 quadros ou ate o jogador se afastar 0x50; depois ataca (08).
  0F078  bset.b   #$0, $31(a0)
  0F07E  bne.b    loc_0F0AE
  0F080  movea.w  $3e(a0), a1
  0F084  moveq    #$0, d0
  0F086  move.b   $34(a1), d0
  0F08A  sub.w    d0, $32(a0)
  0F08E  bmi.b    loc_0F0DE
  0F090  moveq    #$d5, d7
  0F092  jsr      som_toca(pc)
  0F096  moveq    #$4, d0
  0F098  jsr      anim_define_virado_ao_alvo(pc)
  0F09C  move.b   #$3, $a(a0)
  0F0A2  bclr.b   #$2, $1(a0)
  0F0A8  move.b   #$80, $50(a0)
loc_0F0AE:
  0F0AE  subq.b   #$1, $50(a0)
  0F0B2  beq.b    loc_0F0D0
  0F0B4  jsr      $92d0(pc)
  0F0B8  beq.b    loc_0F0DC
  0F0BA  movea.w  $3e(a0), a1
  0F0BE  move.w   $10(a1), d0
  0F0C2  sub.w    $10(a0), d0
  0F0C6  bpl.b    loc_0F0CA
  0F0C8  neg.w    d0
loc_0F0CA:
  0F0CA  cmpi.w   #$50, d0
  0F0CE  bcs.b    loc_0F0DC
loc_0F0D0:
  0F0D0  move.w   #$800, $30(a0)
  0F0D6  bset.b   #$2, $31(a0)
loc_0F0DC:
  0F0DC  rts      
loc_0F0DE:
  0F0DE  move.w   #$300, $30(a0)
  0F0E4  rts      
