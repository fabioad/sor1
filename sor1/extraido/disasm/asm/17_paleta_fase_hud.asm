; 17_paleta_fase_hud: Sorteio, paletas, fades, inicio de fase, laco do jogo, tempo, pontos
; ROM 0x101C8 a 0x11B11
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_101C8:
  101C8  lea.l    $101de(pc), a1

sub_101CC:
  101CC  moveq    #$0, d0
  101CE  move.b   $30(a0), d0
  101D2  add.w    d0, d0
  101D4  move.w   (a1, d0.w), d0
  101D8  ext.l    d0
  101DA  adda.l   d0, a1
  101DC  jmp      (a1)
tab_101DE:
  101DE  dc.w     sub_101E8, sub_10246, sub_10296, sub_10254
  101E6  dc.w     sub_10244

sub_101E8:
  101E8  jsr      escolhe_alvo_mais_proximo(pc)
  101EC  ori.b    #$49, $1(a0)
  101F2  moveq    #$4, d7
  101F4  move.w   $18(a0), d2
  101F8  subi.w   #$12, d2
  101FC  moveq    #$40, d4
loc_101FE:
  101FE  jsr      sub_00E46.l
  10204  bne.b    sub_10244
  10206  move.b   #$54, $0(a1)
  1020C  ori.b    #$48, $1(a1)
  10212  jsr      sub_09328(pc)
  10216  subi.w   #$10, d2
  1021A  move.w   d2, $18(a1)
  1021E  move.b   d7, $40(a1)
  10222  move.w   a0, $3e(a1)
  10226  move.w   #$100, $30(a1)
  1022C  move.b   d4, $50(a1)
  10230  subi.b   #$10, d4
  10234  dbra     d7, loc_101FE
  10238  move.b   #$40, $50(a1)
  1023E  move.w   #$300, $30(a0)

sub_10244:
  10244  rts      

sub_10246:
  10246  lea.l    $26f7a.l, a1
  1024C  move.w   #$6578, d1
  10250  jmp      sub_0B1D6(pc)

sub_10254:
  10254  btst.b   #$2, $31(a0)
  1025A  bne.b    loc_1027E
  1025C  move.w   $10(a0), d0
  10260  subi.w   #$20, d0
  10264  movea.w  $42(a0), a1
  10268  cmp.w    $10(a1), d0
  1026C  bgt.b    loc_10286
  1026E  bset.b   #$2, $31(a0)
  10274  movea.w  $3e(a0), a1
  10278  bclr.b   #$0, $1(a1)
loc_1027E:
  1027E  btst.b   #$1, $31(a0)
  10284  bne.b    loc_10288
loc_10286:
  10286  rts      
loc_10288:
  10288  movea.w  $3e(a0), a1
  1028C  bset.b   #$2, $31(a1)
  10292  jmp      objeto_apaga(pc)

sub_10296:
  10296  btst.b   #$3, $31(a0)
  1029C  bne.b    loc_102BC
  1029E  movea.w  $3e(a0), a1
  102A2  btst.b   #$2, $31(a1)
  102A8  beq.b    loc_102E0
  102AA  bset.b   #$3, $31(a0)
  102B0  move.w   #$ffff, $24(a0)
  102B6  moveq    #$ca, d7   ; som CA
  102B8  jsr      som_toca(pc)
loc_102BC:
  102BC  subq.b   #$1, $50(a0)
  102C0  bne.b    loc_102E2
  102C2  tst.b    $40(a0)
  102C6  bne.w    objeto_apaga
  102CA  movea.w  $3e(a0), a1
  102CE  bset.b   #$1, $31(a1)
  102D4  bclr.b   #$3, $1(a0)
  102DA  move.w   #$400, $30(a0)
loc_102E0:
  102E0  rts      
loc_102E2:
  102E2  tst.b    $40(a0)
  102E6  beq.b    loc_102E0
  102E8  bset.b   #$7, $1(a0)
  102EE  jmp      sub_0B21E(pc)
  102F2  dc.b     26 08 0A 05 28 1C 07 32 01 00 07 01 02 00 05 01
  10302  dc.b     04 30 03 01 05 00 02 01 12 00 12 00 12 00 0E 00
  10312  dc.b     12 00 12 00 12 00 12 00 10 10 00 10 10 00 F0 10
  10322  dc.b     10 F0 F0 00 00 F0 F0 F0 08 10 00 08 08 00 F0 08
  10332  dc.b     10 F8 F8 00 00 F8 F8 F0 10 08 0A 05 14 0C 07 1C
  10342  dc.b     01 00 07 01 01 80 06 01 02 00 05 01 03 00 03 01
  10352  dc.b     0B 00 0B 00 0B 00 0C 00 09 00 0C 00 01 00 09 00
tab_estados_26:
  10362  dc.w     ia26_inicio_26, ia26_escolhe_acao, ia26_atingida, comum_derrubado
  1036A  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto, comum_afasta_e_reposiciona
  10372  dc.w     ia26_chicotada, ia26_cerca_o_alvo, ia22_entra_pela_borda_sobe_na_balaustrada, comum_atingido
  1037A  dc.w     ia26_pede_clemencia, comum_inicio, ia27_escolhe_acao, comum_atingido
  10382  dc.w     ia27_derrubado_jack, comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto
  1038A  dc.w     ia27_afasta_e_reposiciona, ia27_troca_de_linha, ia27_avalia_a_distancia, ia27_aproxima_em_diagonal
  10392  dc.w     ia27_ataca_com_as_armas_na_mao, ia27_posiciona_ao_lado_com_malabarismo, ia27_vai_para_a_borda_da_tela, ia27_arremessa_machados_ou_tochas
  1039A  dc.w     ia27_levita, ia27_parado_vira_de_lado, comum_derrubado, ia27_anda_para_um_ponto_sorteado
  103A2  dc.w     sub_0F8C4, sub_0F914
  103A6  dc.b     FA A4 FB 34 FB 42 F8 7A
tab_estados_2a:
  103AE  dc.w     ia2a_inicio_trio, ia2a_toma_posicao_no_trio, comum_atingido, comum_derrubado
  103B6  dc.w     comum_atordoado_congelado, comum_nas_maos_do_jogador, comum_morto, comum_afasta_e_reposiciona
  103BE  dc.w     ia2a_ataque_em_grupo, ia2a_para_e_solta_o_golpe, ia25_soco_antes_do_salto, ia25_voadora
  103C6  dc.w     ia25_salto_mortal, ia25_chute_voador_curto, ia25_corre_para_bater, ia2a_espera_os_companheiros
  103CE  dc.w     ia2a_salto_para_trocar_de_lado

sub_103D0:
  103D0  move.l   d1, (a1)+
  103D2  move.l   d1, (a1)+
  103D4  move.l   d1, (a1)+
  103D6  move.l   d1, (a1)+
  103D8  move.l   d1, (a1)+
  103DA  move.l   d1, (a1)+
  103DC  move.l   d1, (a1)+
  103DE  move.l   d1, (a1)+
  103E0  move.l   d1, (a1)+
  103E2  move.l   d1, (a1)+
  103E4  move.l   d1, (a1)+
  103E6  move.l   d1, (a1)+
  103E8  move.l   d1, (a1)+
  103EA  move.l   d1, (a1)+
  103EC  move.l   d1, (a1)+
  103EE  move.l   d1, (a1)+

sub_103F0:
  103F0  move.l   d1, (a1)+
  103F2  move.l   d1, (a1)+
  103F4  move.l   d1, (a1)+
  103F6  move.l   d1, (a1)+
  103F8  move.l   d1, (a1)+
  103FA  move.l   d1, (a1)+
  103FC  move.l   d1, (a1)+

sub_103FE:
  103FE  move.l   d1, (a1)+

sub_10400:
  10400  move.l   d1, (a1)+
  10402  move.l   d1, (a1)+
  10404  move.l   d1, (a1)+

sub_10406:
  10406  move.l   d1, (a1)+

sub_10408:
  10408  move.l   d1, (a1)+

sub_1040A:
  1040A  move.l   d1, (a1)+
  1040C  move.l   d1, (a1)+
  1040E  move.l   d1, (a1)+
  10410  rts      

sub_10412:
  10412  move.l   d1, (a1)
  10414  move.l   d1, (a1)
  10416  move.l   d1, (a1)
  10418  move.l   d1, (a1)
  1041A  move.l   d1, (a1)
  1041C  move.l   d1, (a1)
  1041E  move.l   d1, (a1)
  10420  move.l   d1, (a1)
  10422  move.l   d1, (a1)
  10424  move.l   d1, (a1)
  10426  move.l   d1, (a1)
  10428  move.l   d1, (a1)
  1042A  move.l   d1, (a1)
  1042C  move.l   d1, (a1)
  1042E  move.l   d1, (a1)
  10430  move.l   d1, (a1)

sub_10432:
  10432  move.l   d1, (a1)
  10434  move.l   d1, (a1)
  10436  move.l   d1, (a1)
  10438  move.l   d1, (a1)
  1043A  move.l   d1, (a1)
  1043C  move.l   d1, (a1)
  1043E  move.l   d1, (a1)
  10440  move.l   d1, (a1)
  10442  move.l   d1, (a1)
  10444  move.l   d1, (a1)
  10446  move.l   d1, (a1)
  10448  move.l   d1, (a1)
  1044A  move.l   d1, (a1)
  1044C  move.l   d1, (a1)
  1044E  move.l   d1, (a1)
  10450  move.l   d1, (a1)
  10452  rts      

sub_10454:
  10454  move.l   (a1)+, (a2)+
  10456  move.l   (a1)+, (a2)+
  10458  move.l   (a1)+, (a2)+
  1045A  move.l   (a1)+, (a2)+

sub_1045C:
  1045C  move.l   (a1)+, (a2)+
  1045E  move.l   (a1)+, (a2)+
  10460  move.l   (a1)+, (a2)+
  10462  move.l   (a1)+, (a2)+
  10464  move.l   (a1)+, (a2)+
  10466  move.l   (a1)+, (a2)+
  10468  move.l   (a1)+, (a2)+
  1046A  move.l   (a1)+, (a2)+

sub_1046C:
  1046C  move.l   (a1)+, (a2)+
  1046E  move.l   (a1)+, (a2)+
  10470  move.l   (a1)+, (a2)+
  10472  move.l   (a1)+, (a2)+
  10474  move.l   (a1)+, (a2)+
  10476  move.l   (a1)+, (a2)+
  10478  move.l   (a1)+, (a2)+
  1047A  move.l   (a1)+, (a2)+
  1047C  move.l   (a1)+, (a2)+
  1047E  move.l   (a1)+, (a2)+
  10480  move.l   (a1)+, (a2)+
  10482  move.l   (a1)+, (a2)+

sub_10484:
  10484  move.l   (a1)+, (a2)+
  10486  move.l   (a1)+, (a2)+
  10488  move.l   (a1)+, (a2)+
  1048A  move.l   (a1)+, (a2)+

sub_1048C:
  1048C  move.l   (a1)+, (a2)+
  1048E  move.l   (a1)+, (a2)+
  10490  move.l   (a1)+, (a2)+
  10492  move.l   (a1)+, (a2)+
  10494  rts      

sub_10496:
  10496  move.l   (a1)+, (a2)
  10498  move.l   (a1)+, (a2)
  1049A  move.l   (a1)+, (a2)
  1049C  move.l   (a1)+, (a2)
  1049E  move.l   (a1)+, (a2)
  104A0  move.l   (a1)+, (a2)
  104A2  move.l   (a1)+, (a2)
  104A4  move.l   (a1)+, (a2)
  104A6  move.l   (a1)+, (a2)
  104A8  move.l   (a1)+, (a2)
  104AA  move.l   (a1)+, (a2)
  104AC  move.l   (a1)+, (a2)
  104AE  move.l   (a1)+, (a2)
  104B0  move.l   (a1)+, (a2)

sub_104B2:
  104B2  move.l   (a1)+, (a2)
  104B4  move.l   (a1)+, (a2)

sub_104B6:
  104B6  move.l   (a1)+, (a2)
  104B8  move.l   (a1)+, (a2)
  104BA  move.l   (a1)+, (a2)
  104BC  move.l   (a1)+, (a2)
  104BE  move.l   (a1)+, (a2)
  104C0  move.l   (a1)+, (a2)
  104C2  move.l   (a1)+, (a2)
  104C4  move.l   (a1)+, (a2)

sub_104C6:
  104C6  move.l   (a1)+, (a2)
  104C8  move.l   (a1)+, (a2)
  104CA  move.l   (a1)+, (a2)
  104CC  move.l   (a1)+, (a2)
  104CE  move.l   (a1)+, (a2)
  104D0  move.l   (a1)+, (a2)
  104D2  move.l   (a1)+, (a2)
  104D4  move.l   (a1)+, (a2)
  104D6  rts      

sorteia:
  104D8  move.l   d1, -(a7)
  104DA  move.l   $ff40.w, d1
  104DE  bne.b    loc_104E6
  104E0  move.l   #$2a6d365a, d1
loc_104E6:
  104E6  move.l   d1, d0
  104E8  asl.l    #$2, d1
  104EA  add.l    d0, d1
  104EC  asl.l    #$3, d1
  104EE  add.l    d0, d1
  104F0  move.w   d1, d0
  104F2  swap     d1
  104F4  add.w    d1, d0
  104F6  move.w   d0, d1
  104F8  swap     d1
  104FA  move.l   d1, $ff40.w
  104FE  move.l   (a7)+, d1
  10500  rts      

sub_10502:
  10502  move.b   #$1, vblank_pronto.w
  10508  move.w   #$2500, sr
loc_1050C:
  1050C  tst.b    vblank_pronto.w
  10510  bne.b    loc_1050C
  10512  rts      

sub_10514:
  10514  move.b   #$2, vblank_pronto.w
  1051A  move.w   #$2500, sr
loc_1051E:
  1051E  tst.b    vblank_pronto.w
  10522  bne.b    loc_1051E
  10524  rts      

sub_10526:
  10526  move.w   #$ff00, controle1_segura.w
  1052C  move.w   #$ff00, controle2_segura.w
  10532  rts      
  10534  dc.b     4E BA 00 08

paleta_carrega_alvo:
  10538  lea.l    paleta_alvo.w, a2
  1053C  bra.b    sub_10542

paleta_carrega:
  1053E  lea.l    paleta_atual.w, a2

sub_10542:
  10542  move.b   #$1, paleta_suja.w
loc_10548:
  10548  move.w   (a6), d0
  1054A  andi.w   #$10, d0
  1054E  move.w   (a6), d1
  10550  rol.w    #$4, d1
  10552  andi.w   #$f, d1
  10556  or.w     d1, d0
  10558  move.w   (a6), d1
  1055A  andi.w   #$100, d1
  1055E  lsr.w    #$3, d1
  10560  or.w     d1, d0
  10562  add.w    d0, d0
  10564  move.w   (a6)+, d2
  10566  move.w   d2, d1
  10568  andi.w   #$eee, d1
  1056C  move.w   d1, (a2, d0.w)
  10570  lsr.w    #$1, d2
  10572  bcc.b    loc_10548
  10574  rts      

fade_para_preto:
  10576  moveq    #$3f, d7
  10578  lea.l    paleta_atual.w, a1
  1057C  move.b   #$1, paleta_suja.w
  10582  move.w   passos_fade.w, d2
  10586  andi.b   #$3, d2
  1058A  muls.w   #$6, d2
  1058E  move.w   $105b8(pc, d2.w), d0
  10592  bmi.b    loc_105B2
  10594  move.w   $105ba(pc, d2.w), d1
  10598  move.w   $105bc(pc, d2.w), d2
loc_1059C:
  1059C  move.w   (a1), d3
  1059E  move.w   d3, d4
  105A0  and.w    d1, d3
  105A2  sub.w    d0, d3
  105A4  bmi.b    loc_105AC
  105A6  and.w    d2, d4
  105A8  or.w     d4, d3
  105AA  move.w   d3, (a1)
loc_105AC:
  105AC  addq.w   #$2, a1
  105AE  dbra     d7, loc_1059C
loc_105B2:
  105B2  subq.w   #$1, passos_fade.w
  105B6  rts      
  105B8  dc.b     00 02 00 0E 0E E0 00 20 00 E0 0E 0E 02 00 0E 00
  105C8  dc.b     00 EE FF FF

fade_para_alvo:
  105CC  moveq    #$3f, d6

sub_105CE:
  105CE  move.w   passos_fade.w, d7
  105D2  andi.b   #$3, d7
  105D6  muls.w   #$6, d7
  105DA  move.w   $105b8(pc, d7.w), d0
  105DE  bmi.w    loc_10616
  105E2  lea.l    paleta_atual.w, a1
  105E6  lea.l    paleta_alvo.w, a2
loc_105EA:
  105EA  move.w   (a2), d4
  105EC  move.w   (a1), d3
  105EE  move.w   d3, d5
  105F0  and.w    $105ba(pc, d7.w), d3
  105F4  and.w    $105ba(pc, d7.w), d4
  105F8  add.w    $105b8(pc, d7.w), d3
  105FC  cmp.w    d3, d4
  105FE  bcs.b    loc_10608
  10600  and.w    $105bc(pc, d7.w), d5
  10604  or.w     d5, d3
  10606  move.w   d3, (a1)
loc_10608:
  10608  addq.w   #$2, a1
  1060A  addq.w   #$2, a2
  1060C  dbra     d6, loc_105EA
  10610  move.b   #$1, paleta_suja.w
loc_10616:
  10616  subq.w   #$1, passos_fade.w
  1061A  rts      

som_driver_carrega:
  1061C  move.w   #$100, $a11200.l
  10624  move.w   #$100, $a11100.l
loc_1062C:
  1062C  btst.b   #$0, $a11100.l
  10634  bne.b    loc_1062C
  10636  lea.l    $795a2.l, a0
  1063C  lea.l    $ff7000.l, a1
  10642  jsr      kosinski.l
  10648  lea.l    $a00000.l, a1
  1064E  lea.l    $ff7000.l, a2
  10654  move.w   #$1ec6, d2
loc_10658:
  10658  move.b   (a2)+, (a1)+
  1065A  dbra     d2, loc_10658
  1065E  lea.l    $a01ff8.l, a1
  10664  move.b   #$0, (a1)+
  10668  move.b   #$80, (a1)+
  1066C  move.b   #$7, (a1)+
  10670  move.b   #$80, (a1)+
  10674  move.w   #$0, $a11200.l
  1067C  ror.b    #$8, d0
  1067E  move.w   #$100, $a11200.l
  10686  move.w   #$0, $a11100.l
  1068E  rts      

sub_10690:
  10690  move.b   (a1), d0
  10692  addq.b   #$1, d0
  10694  cmp.b    d7, d0
  10696  bls.b    loc_1069A
  10698  move.b   d6, d0
loc_1069A:
  1069A  move.b   d0, (a1)
  1069C  rts      

som_toca:
  1069E  movem.l  d6/a6, -(a7)
  106A2  moveq    #$2, d6
  106A4  lea.l    som_fila.w, a6
loc_106A8:
  106A8  cmp.b    (a6)+, d7
  106AA  beq.b    sub_106C4
  106AC  dbra     d6, loc_106A8
  106B0  moveq    #$2, d6
  106B2  lea.l    som_fila.w, a6
loc_106B6:
  106B6  tst.b    (a6)
  106B8  beq.b    loc_106C2
  106BA  addq.w   #$1, a6
  106BC  dbra     d6, loc_106B6
  106C0  bra.b    sub_106C4
loc_106C2:
  106C2  move.b   d7, (a6)

sub_106C4:
  106C4  movem.l  (a7)+, d6/a6
  106C8  rts      

sub_106CA:
  106CA  moveq    #$0, d0
  106CC  move.b   $50(a0), d0
  106D0  move.b   $106d6(pc, d0.w), d7
  106D4  bra.b    som_toca

sub_106D6:
  106D6  adda.l   (a0), a5
  106D8  add.b    d0, d1

sub_106DA:
  106DA  moveq    #$0, d0
  106DC  move.b   $50(a0), d0
  106E0  move.b   $106e6(pc, d0.w), d7
  106E4  bra.b    som_toca

sub_106E6:
  106E6  adda.w   (a7), a3
  106E8  add.b    d0, d2

fase_init:
  106EA  move.w   $ff48.w, $c00004.l
  106F2  move.w   #$2500, sr
  106F6  jsr      sub_07FB8.l
  106FC  lea.l    $ff0000.l, a1
  10702  move.w   #$1f9, d7
  10706  moveq    #$0, d1
loc_10708:
  10708  jsr      sub_103D0(pc)
  1070C  dbra     d7, loc_10708
  10710  clr.w    modo_vblank.w
  10714  clr.w    cena.w
  10718  move.w   #$5a, tempo_divisor.w
  1071E  move.b   #$1, fade_entrada.w
  10724  move.w   #$40, passos_fade.w
  1072A  move.b   #$1, $fa04.w
  10730  jsr      sub_195F6.l
  10736  jsr      som_driver_carrega(pc)
  1073A  jsr      sub_119AC(pc)
  1073E  jsr      fase_carrega.l
  10744  jsr      hud_monta(pc)
  10748  jsr      ciclo_paleta_init(pc)
  1074C  jsr      sombra_paleta_monta(pc)
  10750  jsr      fase_arte_extra(pc)
  10754  jsr      fase_carrega_posicoes_inimigos.l
  1075A  jsr      sub_112C0(pc)
  1075E  jsr      sub_10526(pc)
  10762  move.w   $ff46.w, $c00004.l
  1076A  move.w   #$2700, sr
  1076E  addq.w   #$2, modo.w
  10772  jsr      sub_107F2(pc)
  10776  jsr      objetos_executa_jogo(pc)
  1077A  bra.b    sub_10780

fase_roundstart_loop:
  1077C  jmp      sub_11A50(pc)

sub_10780:
  10780  moveq    #$15, d7
  10782  moveq    #$b, d6
  10784  lea.l    $1079a(pc), a3
  10788  jsr      texto_sprites_grandes(pc)
  1078C  subi.b   #$b, sprites_restantes.w
  10792  addi.b   #$b, sprite_link.w
  10798  rts      
  1079A  dc.b     00 D8 05 03 86 B6 00 30 00 D8 05 04 86 AE 00 40
  107AA  dc.b     00 D8 05 05 87 F8 00 50 00 D8 05 06 86 96 00 60
  107BA  dc.b     00 D8 05 07 86 92 00 70 00 4C 01 08 86 FE 01 1C
  107CA  dc.b     00 D8 05 09 86 BA 01 C0 00 D8 05 0A 87 F4 01 D0
  107DA  dc.b     00 D8 05 0B 86 9A 01 E0 00 D8 05 0C 86 B6 01 F0
  107EA  dc.b     00 D8 05 0D 87 F4 02 00

sub_107F2:
  107F2  btst.b   #$0, jogadores_ativos.w
  107F8  beq.b    loc_10818
  107FA  move.b   personagem_p1.w, $b850.w
  10800  move.b   #$1, jogador1.w
  10806  move.b   #$2, especiais_p1.w
  1080C  bset.b   #$2, $b859.w
  10812  bset.b   #$3, $b84b.w
loc_10818:
  10818  btst.b   #$1, jogadores_ativos.w
  1081E  beq.b    loc_1083E
  10820  move.b   personagem_p2.w, $b8d0.w
  10826  move.b   #$1, jogador2.w
  1082C  move.b   #$2, especiais_p2.w
  10832  bset.b   #$2, $b8d9.w
  10838  bset.b   #$3, $b8cb.w
loc_1083E:
  1083E  rts      

jogo_init:
  10840  tst.b    demo.w
  10844  beq.b    loc_10868
  10846  jsr      fase_init(pc)
  1084A  jsr      sub_107F2(pc)
  1084E  jsr      musica_fase_toca(pc)
  10852  lea.l    $1caec.l, a0
  10858  lea.l    $ff7000.l, a1
  1085E  jsr      kosinski.l
  10864  subq.w   #$2, modo.w
loc_10868:
  10868  move.w   #$40, passos_fade.w
  1086E  move.w   #$5a, tempo_divisor.w
  10874  addq.w   #$2, modo.w
  10878  rts      

jogo_loop:
  1087A  tst.b    fade_entrada.w
  1087E  bne.w    loc_10920
  10882  tst.b    saindo_da_fase.w
  10886  bne.b    loc_108CC
  10888  jsr      sub_11A36(pc)
  1088C  tst.b    tempo_esgotado.w
  10890  bne.w    loc_10976
  10894  jsr      sub_10D2E(pc)
  10898  bne.w    loc_10948
  1089C  jsr      tempo_atualiza(pc)
  108A0  jsr      sub_115CC(pc)
  108A4  jsr      mrx_dialogo_executa(pc)
  108A8  jsr      sub_117FC(pc)
  108AC  jsr      sub_112F2(pc)
  108B0  jsr      ciclo_paleta_executa(pc)
  108B4  jsr      objetos_executa_jogo(pc)
  108B8  jsr      sub_11346(pc)
  108BC  jsr      sub_17FC2(pc)
  108C0  jsr      plc_prepara.l
  108C6  jmp      ondas_interpretador.l
loc_108CC:
  108CC  jsr      fade_para_preto(pc)
  108D0  bne.b    loc_10946
  108D2  moveq    #$e1, d7   ; som E1
  108D4  jsr      som_toca(pc)
  108D8  clr.b    saindo_da_fase.w
  108DC  tst.b    demo.w
  108E0  bne.b    loc_108F8
  108E2  bclr.b   #$0, $fa4b.w
  108E8  bne.b    loc_108F8
  108EA  tst.b    $ff34.w
  108EE  bne.b    loc_1090E
  108F0  move.w   #$18, modo.w
  108F6  rts      
loc_108F8:
  108F8  moveq    #$c, d0
  108FA  btst.b   #$7, demo.w
  10900  beq.b    loc_10904
  10902  moveq    #$0, d0
loc_10904:
  10904  move.w   d0, modo.w
  10908  clr.b    demo.w
  1090C  rts      
loc_1090E:
  1090E  clr.b    $ff34.w
  10912  move.w   #$5, fase.w
  10918  move.w   #$28, modo.w
  1091E  rts      
loc_10920:
  10920  cmpi.w   #$7, fase.w
  10926  bne.b    loc_10930
  10928  cmpi.w   #$3f, passos_fade.w
  1092E  bcs.b    loc_10936
loc_10930:
  10930  jsr      camera_executa.l
loc_10936:
  10936  jsr      ondas_interpretador.l
  1093C  jsr      fade_para_alvo(pc)
  10940  bne.b    loc_10946
  10942  clr.b    fade_entrada.w
loc_10946:
  10946  rts      
loc_10948:
  10948  bclr.b   #$1, pausa.w
  1094E  beq.b    loc_10974
  10950  moveq    #$9, d7
  10952  moveq    #$5, d6
  10954  lea.l    $109f6(pc), a3
  10958  cmpi.w   #$7, fase.w
  1095E  bne.b    loc_10970
  10960  lea.l    $10a46(pc), a3
  10964  btst.b   #$7, $ff44.w
  1096A  beq.b    loc_10970
  1096C  lea.l    $10a1e(pc), a3
loc_10970:
  10970  jmp      texto_sprites_grandes(pc)
loc_10974:
  10974  rts      
loc_10976:
  10976  bclr.b   #$0, $fa52.w
  1097C  beq.b    loc_10984
  1097E  move.b   #$bf, som_fila.w
loc_10984:
  10984  bclr.b   #$1, tempo_esgotado.w
  1098A  bne.b    loc_109B0
  1098C  subq.b   #$1, $fa4a.w
  10990  bne.b    loc_109D4
  10992  clr.b    tempo_esgotado.w
  10996  jsr      musica_fase_toca(pc)
  1099A  move.w   #$55, $fb00.w
  109A0  moveq    #$0, d0
  109A2  move.b   jogadores_ativos.w, d0
  109A6  add.w    d0, d0
  109A8  move.w   $109d4(pc, d0.w), d0
  109AC  jmp      $109d6(pc, d0.w)
loc_109B0:
  109B0  moveq    #$f, d7
  109B2  moveq    #$8, d6
  109B4  lea.l    $10a6e(pc), a3
  109B8  cmpi.w   #$7, fase.w
  109BE  bne.b    loc_109D0
  109C0  lea.l    $10aee(pc), a3
  109C4  btst.b   #$7, $ff44.w
  109CA  beq.b    loc_109D0
  109CC  lea.l    $10aae(pc), a3
loc_109D0:
  109D0  jmp      texto_sprites_grandes(pc)
loc_109D4:
  109D4  rts      
  109D6  dc.b     00 08 00 14 00 06
  109DC  bsr.b    loc_109EA
  109DE  lea.l    $b800.w, a0
  109E2  moveq    #$b0, d7
  109E4  jmp      energia_soma.l
loc_109EA:
  109EA  lea.l    $b880.w, a0
  109EE  moveq    #$b0, d7
  109F0  jmp      energia_soma.l
  109F6  dc.b     00 D8 05 03 86 B2 00 F8 00 D8 05 04 86 9A 01 08
  10A06  dc.b     00 D8 05 05 87 F8 01 18 00 D8 05 06 86 BA 01 28
  10A16  dc.b     00 D8 05 07 86 9E 01 38 00 D8 05 03 85 00 00 F8
  10A26  dc.b     00 D8 05 04 84 E8 01 08 00 D8 05 05 87 F8 01 18
  10A36  dc.b     00 D8 05 06 85 08 01 28 00 D8 05 07 84 EC 01 38
  10A46  dc.b     00 D8 05 03 86 B2 00 F8 00 D8 05 04 85 78 01 08
  10A56  dc.b     00 D8 05 05 87 F8 01 18 00 D8 05 06 86 BA 01 28
  10A66  dc.b     00 D8 05 07 85 7C 01 38 00 D8 05 03 87 F4 00 E0
  10A76  dc.b     00 D8 05 04 86 A6 00 F0 00 D8 05 05 86 AA 01 00
  10A86  dc.b     00 D8 05 06 86 9E 01 10 00 D8 05 07 86 AE 01 28
  10A96  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 86 9E 01 48
  10AA6  dc.b     00 D8 05 0A 86 B6 01 58 00 D8 05 03 87 F4 00 E0
  10AB6  dc.b     00 D8 05 04 84 F4 00 F0 00 D8 05 05 84 F8 01 00
  10AC6  dc.b     00 D8 05 06 84 EC 01 10 00 D8 05 07 84 FC 01 28
  10AD6  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 84 EC 01 48
  10AE6  dc.b     00 D8 05 0A 85 04 01 58 00 D8 05 03 87 F4 00 E0
  10AF6  dc.b     00 D8 05 04 86 A6 00 F0 00 D8 05 05 86 AA 01 00
  10B06  dc.b     00 D8 05 06 85 7C 01 10 00 D8 05 07 86 AE 01 28
  10B16  dc.b     00 D8 05 08 87 FC 01 38 00 D8 05 09 85 7C 01 48
  10B26  dc.b     00 D8 05 0A 86 B6 01 58

texto_sprites_grandes:
  10B2E  lea.l    $ff9800.l, a1
loc_10B34:
  10B34  move.l   (a3)+, (a1)+
  10B36  dbra     d7, loc_10B34
  10B3A  lea.l    $da10.w, a2

sub_10B3E:
  10B3E  move.l   (a2)+, d0
  10B40  tst.b    d0
  10B42  beq.b    loc_10B4C
  10B44  add.b    d6, d0
  10B46  move.l   d0, (a1)+
  10B48  move.l   (a2)+, (a1)+
  10B4A  bra.b    sub_10B3E
loc_10B4C:
  10B4C  move.l   d0, (a1)
  10B4E  lea.l    $ff9800.l, a1
  10B54  lea.l    $da10.w, a2
  10B58  jsr      sub_10454(pc)
  10B5C  jsr      sub_10454(pc)
  10B60  jsr      sub_10454(pc)
  10B64  jsr      sub_10454(pc)
  10B68  jsr      sub_1045C(pc)
  10B6C  clr.l    (a2)
  10B6E  rts      

sub_10B70:
  10B70  tst.b    $fa4c.w
  10B74  beq.b    loc_10BB6
  10B76  movem.l  a2, -(a7)
  10B7A  moveq    #$f, d7
  10B7C  moveq    #$8, d6
  10B7E  lea.l    $10bb8(pc), a3
  10B82  cmpi.w   #$7, fase.w
  10B88  bne.b    loc_10BA2
  10B8A  lea.l    $10c38(pc), a3
  10B8E  moveq    #$13, d7
  10B90  moveq    #$a, d6
  10B92  btst.b   #$7, $ff44.w
  10B98  beq.b    loc_10BA2
  10B9A  moveq    #$f, d7
  10B9C  moveq    #$8, d6
  10B9E  lea.l    $10bf8(pc), a3
loc_10BA2:
  10BA2  bsr.b    texto_sprites_grandes
  10BA4  sub.b    d6, sprites_restantes.w
  10BA8  add.b    d6, sprite_link.w
  10BAC  movem.l  (a7)+, a2
  10BB0  lsl.w    #$3, d6

sub_10BB2:
  10BB2  lea.l    (a2, d6.w), a2
loc_10BB6:
  10BB6  rts      
  10BB8  dc.b     00 D8 05 03 86 A2 00 E0 00 D8 05 04 86 9A 00 F0
  10BC8  dc.b     00 D8 05 05 86 AA 01 00 00 D8 05 06 86 9E 01 10
  10BD8  dc.b     00 D8 05 07 86 AE 01 28 00 D8 05 08 87 FC 01 38
  10BE8  dc.b     00 D8 05 09 86 9E 01 48 00 D8 05 0A 86 B6 01 58
  10BF8  dc.b     00 D8 05 03 84 F0 00 E0 00 D8 05 04 84 E8 00 F0
  10C08  dc.b     00 D8 05 05 84 F8 01 00 00 D8 05 06 84 EC 01 10
  10C18  dc.b     00 D8 05 07 84 FC 01 28 00 D8 05 08 87 FC 01 38
  10C28  dc.b     00 D8 05 09 84 EC 01 48 00 D8 05 0A 85 04 01 58
  10C38  dc.b     00 D8 00 03 87 F1 00 E0 00 E0 00 04 86 A3 00 E0
  10C48  dc.b     00 D8 01 05 86 A4 00 E8 00 D8 05 06 85 78 00 F0
  10C58  dc.b     00 D8 05 07 86 AA 01 00 00 D8 05 08 85 7C 01 10
  10C68  dc.b     00 D8 05 09 86 AE 01 28 00 D8 05 0A 87 FC 01 38
  10C78  dc.b     00 D8 05 0B 85 7C 01 48 00 D8 05 0C 86 B6 01 58

tempo_atualiza:
  10C88  tst.b    $fa79.w
  10C8C  bne.b    loc_10CF2
  10C8E  tst.b    $fa1a.w
  10C92  bne.b    loc_10CF2
  10C94  subq.w   #$1, tempo_divisor.w
  10C98  bne.b    loc_10CF2
  10C9A  move.w   #$5a, tempo_divisor.w
  10CA0  jsr      sub_10CF4(pc)
  10CA4  bne.b    loc_10CF2
  10CA6  moveq    #$c, d7

sub_10CA8:
  10CA8  lea.l    $fb02.w, a6
  10CAC  jsr      sub_10DCA(pc)
  10CB0  tst.b    (a6)
  10CB2  bne.b    sub_10CCC
  10CB4  move.b   #$1, $fa52.w
  10CBA  move.b   #$3, tempo_esgotado.w
  10CC0  move.b   #$ff, $fa4a.w
  10CC6  moveq    #$e1, d7   ; som E1
  10CC8  jsr      som_toca(pc)

sub_10CCC:
  10CCC  lea.l    $ff602e.l, a1
  10CD2  move.w   #$6c0, d6
  10CD6  move.b   (a6), d0
  10CD8  andi.w   #$f0, d0
  10CDC  lsr.b    #$4, d0
  10CDE  bsr.b    sub_10CE6
  10CE0  move.b   (a6), d0
  10CE2  andi.w   #$f, d0

sub_10CE6:
  10CE6  add.w    d0, d0
  10CE8  add.w    d6, d0
  10CEA  move.w   d0, (a1)+
  10CEC  addq.w   #$1, d0
  10CEE  move.w   d0, $4e(a1)
loc_10CF2:
  10CF2  rts      

sub_10CF4:
  10CF4  lea.l    $10d08(pc), a1
  10CF8  moveq    #$0, d0
  10CFA  move.b   jogadores_ativos.w, d0
  10CFE  add.w    d0, d0
  10D00  move.w   (a1, d0.w), d0
  10D04  adda.l   d0, a1
  10D06  jmp      (a1)
tab_10D08:
  10D08  dc.w     sub_10D2A, sub_10D14, sub_10D1A, sub_10D10

sub_10D10:
  10D10  bsr.b    sub_10D1A
  10D12  bne.b    loc_10D28

sub_10D14:
  10D14  lea.l    jogador1.w, a1
  10D18  bra.b    sub_10D1E

sub_10D1A:
  10D1A  lea.l    jogador2.w, a1

sub_10D1E:
  10D1E  cmpi.b   #$1, $0(a1)
  10D24  bne.b    sub_10D2A
  10D26  moveq    #$0, d7
loc_10D28:
  10D28  rts      

sub_10D2A:
  10D2A  moveq    #$ff, d7
  10D2C  rts      

sub_10D2E:
  10D2E  tst.b    $f002.w
  10D32  bne.b    loc_10DA0
  10D34  moveq    #$3, d7
  10D36  tst.b    pausa.w
  10D3A  beq.b    loc_10D3E
  10D3C  moveq    #$0, d7
loc_10D3E:
  10D3E  btst.b   #$0, jogadores_ativos.w
  10D44  beq.b    loc_10D56
  10D46  move.b   controle1_aperta.w, d0
  10D4A  or.b     d0, $fa47.w
  10D4E  btst.b   #$7, $fa47.w
  10D54  bne.b    loc_10D6E
loc_10D56:
  10D56  btst.b   #$1, jogadores_ativos.w
  10D5C  beq.b    loc_10D98
  10D5E  move.b   controle2_aperta.w, d0
  10D62  or.b     d0, $fa48.w
  10D66  btst.b   #$7, $fa48.w
  10D6C  beq.b    loc_10D98
loc_10D6E:
  10D6E  tst.b    demo.w
  10D72  beq.b    loc_10D8E
  10D74  tst.b    saindo_da_fase.w
  10D78  bne.b    sub_10DA4
  10D7A  bset.b   #$7, demo.w
  10D80  move.b   #$1, saindo_da_fase.w
  10D86  move.w   #$40, passos_fade.w
  10D8C  bra.b    sub_10DA4
loc_10D8E:
  10D8E  move.b   d7, pausa.w
  10D92  move.b   #$bd, som_fila.w
loc_10D98:
  10D98  clr.b    $fa47.w
  10D9C  clr.b    $fa48.w
loc_10DA0:
  10DA0  tst.b    pausa.w

sub_10DA4:
  10DA4  rts      

pontos_soma:
  10DA6  add.w    d7, d7
  10DA8  add.w    d7, d7
  10DAA  lea.l    $10dde(pc, d7.w), a5
  10DAE  move.w   #$4, ccr
  10DB2  abcd.b   -(a5), -(a6)
  10DB4  abcd.b   -(a5), -(a6)
  10DB6  abcd.b   -(a5), -(a6)
  10DB8  bcc.b    loc_10DC8
  10DBA  tst.b    -$1(a5)
  10DBE  bmi.b    loc_10DC8
  10DC0  move.l   #$999900, -$1(a6)
loc_10DC8:
  10DC8  rts      

sub_10DCA:
  10DCA  add.w    d7, d7
  10DCC  add.w    d7, d7
  10DCE  lea.l    $10dde(pc, d7.w), a5
  10DD2  move.w   #$4, ccr
  10DD6  abcd.b   -(a5), -(a6)
  10DD8  rts      
  10DDA  dc.b     00 00 00 01 00 00 01 00 00 00 02 00 00 00 05 00
  10DEA  dc.b     00 00 06 00 00 00 07 00 00 00 15 00 00 00 20 00
  10DFA  dc.b     00 00 21 00 00 00 25 00 00 00 50 00 00 01 00 00
  10E0A  dc.b     99 99 99 99 99 99 99 00 00 00 10 00 00 00 30 00
  10E1A  dc.b     00 00 00 00 00 00 08 00 00 00 09 00 00 00 00 10
  10E2A  dc.b     00 00 00 20 00 00 00 30 00 00 00 50 00 00 40 00
  10E3A  dc.b     00 00 60 00 00 00 80 00

sombra_paleta_monta:
  10E42  tst.b    demo.w
  10E46  beq.b    loc_10E4A
  10E48  rts      
loc_10E4A:
  10E4A  lea.l    $c00000.l, a2
  10E50  lea.l    $6f3d4.l, a0
  10E56  lea.l    $ff8000.l, a4
  10E5C  jsr      nemesis_para_ram.l
  10E62  lea.l    $ff8060.l, a1
  10E68  move.w   fase.w, d0
  10E6C  lsl.w    #$6, d0
  10E6E  lea.l    (a1, d0.w), a1
  10E72  movea.w  a1, a5
  10E74  moveq    #$3f, d7
loc_10E76:
  10E76  move.b   (a5), d0
  10E78  andi.b   #$f0, d0
  10E7C  lsr.b    #$4, d0
  10E7E  jsr      sub_10F6A(pc)
  10E82  lsl.b    #$4, d0
  10E84  move.b   d0, d1
  10E86  move.b   (a5), d0
  10E88  andi.b   #$f, d0
  10E8C  jsr      sub_10F6A(pc)
  10E90  or.b     d1, d0
  10E92  move.b   d0, (a5)+
  10E94  dbra     d7, loc_10E76
  10E98  move.l   #$5fc00003, $c00004.l
  10EA2  jsr      sub_104B6(pc)
  10EA6  lea.l    $1d0da.l, a0
  10EAC  lea.l    $ff8000.l, a4
  10EB2  jsr      nemesis_para_ram.l
  10EB8  move.w   #$2b7, d7
  10EBC  lea.l    $ff8000.l, a4
loc_10EC2:
  10EC2  andi.l   #$11111111, (a4)+
  10EC8  dbra     d7, loc_10EC2
  10ECC  lea.l    $ff8000.l, a4
  10ED2  lea.l    $10f5c(pc), a3
  10ED6  moveq    #$a, d7
  10ED8  move.l   #$52400003, $c00004.l
  10EE2  bsr.b    sub_10F30
  10EE4  cmpi.w   #$7, fase.w
  10EEA  bne.b    loc_10F24
  10EEC  lea.l    $10f60(pc), a3
  10EF0  moveq    #$0, d7
  10EF2  moveq    #$0, d6
  10EF4  move.l   #$7e200003, $c00004.l
  10EFE  bsr.b    sub_10F32
  10F00  lea.l    $10f5e(pc), a3
  10F04  moveq    #$1, d7
  10F06  move.l   #$6f000002, $c00004.l
  10F10  bsr.b    sub_10F30
  10F12  lea.l    $10f5c(pc), a3
  10F16  moveq    #$a, d7
  10F18  move.l   #$5c000002, $c00004.l
  10F22  bsr.b    sub_10F30
loc_10F24:
  10F24  moveq    #$2, d7
  10F26  move.l   #$7e800003, $c00004.l

sub_10F30:
  10F30  moveq    #$3, d6

sub_10F32:
  10F32  move.w   d6, d3
  10F34  lea.l    $6ee52.l, a5
  10F3A  moveq    #$0, d0
  10F3C  move.b   (a3)+, d0
  10F3E  lsl.w    #$2, d0
  10F40  lea.l    (a5, d0.w), a5
loc_10F44:
  10F44  moveq    #$0, d0
  10F46  move.b   (a5)+, d0
  10F48  lsl.w    #$5, d0
  10F4A  lea.l    (a4, d0.w), a1
  10F4E  jsr      sub_104C6(pc)
  10F52  dbra     d3, loc_10F44
  10F56  dbra     d7, sub_10F32
  10F5A  rts      
  10F5C  dc.b     03 0D 00 04 06 08 0C 0E 0F 11 12 13 14 15

sub_10F6A:
  10F6A  cmpi.b   #$1, d0
  10F6E  beq.b    loc_10F7E
  10F70  cmpi.b   #$c, d0
  10F74  beq.b    loc_10F7E
  10F76  cmpi.b   #$d, d0
  10F7A  beq.b    loc_10F7E
  10F7C  moveq    #$0, d0
loc_10F7E:
  10F7E  rts      

sub_10F80:
  10F80  cmpi.w   #$28, modo.w
  10F86  beq.b    loc_10FA4
  10F88  cmpi.w   #$2a, modo.w
  10F8E  beq.b    loc_10FA4
  10F90  cmpi.w   #$14, modo.w
  10F96  bcs.w    loc_11070
  10F9A  cmpi.w   #$1c, modo.w
  10FA0  bcc.w    loc_11070
loc_10FA4:
  10FA4  moveq    #$3, d0
  10FA6  jsr      mapa_cru_carrega.l
  10FAC  bclr.b   #$0, $fa7a.w
  10FB2  beq.b    loc_10FD0
  10FB4  move.l   #$52400003, $c00004.l
  10FBE  moveq    #$a, d7
  10FC0  moveq    #$0, d1
  10FC2  lea.l    $c00000.l, a1
loc_10FC8:
  10FC8  jsr      sub_10412(pc)
  10FCC  dbra     d7, loc_10FC8
loc_10FD0:
  10FD0  tst.b    $de00.w
  10FD4  bne.b    loc_10FDE
  10FD6  move.w   #$9204, $c00004.l
loc_10FDE:
  10FDE  cmpi.w   #$18, modo.w
  10FE4  beq.b    loc_11018
  10FE6  cmpi.w   #$1a, modo.w
  10FEC  beq.b    loc_11018
  10FEE  tst.b    $fa77.w
  10FF2  beq.b    loc_10FFC
  10FF4  move.w   #$9205, $c00004.l
loc_10FFC:
  10FFC  tst.b    $f500.w
  11000  beq.b    loc_11018
  11002  tst.b    $de00.w
  11006  bne.b    loc_11010
  11008  move.w   #$9205, $c00004.l
loc_11010:
  11010  moveq    #$9, d0
  11012  jsr      mapa_cru_carrega.l
loc_11018:
  11018  lea.l    $c00000.l, a2
  1101E  lea.l    $fc0c.w, a3
  11022  move.l   (a3), d0
  11024  movea.l  d0, a1
  11026  beq.b    loc_11034
  11028  move.l   #$5b400003, $c00004.l
  11032  bsr.b    sub_11072
loc_11034:
  11034  addq.w   #$4, a3
  11036  move.l   (a3), d0
  11038  movea.l  d0, a1
  1103A  beq.b    loc_11048
  1103C  move.l   #$5b600003, $c00004.l
  11046  bra.b    sub_11072
loc_11048:
  11048  lea.l    $f502.w, a1
  1104C  tst.w    (a1)+
  1104E  beq.b    loc_1105C
  11050  move.l   #$5f800003, $c00004.l
  1105A  bsr.b    sub_1108E
loc_1105C:
  1105C  lea.l    $f508.w, a1
  11060  tst.w    (a1)+
  11062  beq.b    loc_11070
  11064  move.l   #$5fa00003, $c00004.l
  1106E  bra.b    sub_1108E
loc_11070:
  11070  rts      

sub_11072:
  11072  clr.l    (a3)
  11074  move.l   (a1), d1
  11076  move.l   $110a8(pc), (a2)
  1107A  move.l   d1, (a2)
  1107C  move.l   d1, (a2)
  1107E  move.l   d1, (a2)
  11080  move.l   d1, (a2)
  11082  move.l   d1, (a2)
  11084  move.l   $110a8(pc), (a2)
  11088  move.l   $110a8(pc), (a2)
  1108C  rts      

sub_1108E:
  1108E  move.l   (a1), d1

sub_11090:
  11090  move.l   $110a8(pc), (a2)
  11094  move.l   $110a8(pc), (a2)
  11098  move.l   $110a8(pc), (a2)
  1109C  move.l   d1, (a2)
  1109E  move.l   d1, (a2)
  110A0  move.l   d1, (a2)
  110A2  move.l   d1, (a2)
  110A4  move.l   d1, (a2)
  110A6  rts      

sub_110A8:
  110A8  move.l   -(a2), d1
  110AA  move.l   -(a2), d1

hud_monta:
  110AC  move.w   fase.w, d0
  110B0  addi.w   #$c, d0
  110B4  jsr      arte_carrega(pc)
  110B8  move.l   #$34210403, d0
  110BE  jsr      arte_carrega(pc)
  110C2  move.l   #$3836, d0
  110C8  jsr      arte_carrega(pc)
  110CC  move.l   #$502, d0
  110D2  jsr      mapa_enigma_carrega(pc)
  110D6  moveq    #$2, d0
  110D8  jsr      mapa_cru_carrega.l
  110DE  tst.w    fase.w
  110E2  beq.b    loc_110EA
  110E4  moveq    #$39, d0
  110E6  jsr      arte_carrega(pc)
loc_110EA:
  110EA  lea.l    $ff80f8.l, a1
  110F0  lea.l    $ff60a8.l, a2
  110F6  jsr      sub_1046C(pc)
  110FA  move.b   #$8, $fa21.w
  11100  move.b   #$8, $fa23.w
  11106  move.b   #$8, $fa25.w
  1110C  clr.b    $fa22.w
  11110  lea.l    $ff8058.l, a1
  11116  lea.l    $ff6008.l, a2
  1111C  jsr      sub_10454(pc)
  11120  jsr      sub_10484(pc)
  11124  move.w   #$9204, $c00004.l
  1112C  lea.l    $6f2f0.l, a6
  11132  jsr      paleta_carrega_alvo(pc)
  11136  move.l   #$50800003, $ff6000.l
  11140  move.w   #$27, $ff6004.l
  11148  move.w   #$2, $ff6006.l
  11150  moveq    #$10, d7
  11152  jsr      sub_10CA8(pc)
  11156  lea.l    $c00000.l, a2
  1115C  move.l   #$5f400003, $c00004.l
  11166  move.l   #$33333333, d1
  1116C  jsr      sub_11090(pc)
  11170  move.l   #$eeeeeeee, d1
  11176  jsr      sub_11090(pc)
  1117A  move.l   #$57c00003, $c00004.l
  11184  moveq    #$ff, d1
  11186  jsr      sub_11090(pc)
  1118A  move.l   #$7e400003, $c00004.l
  11194  move.l   #$11111111, d1
  1119A  jmp      sub_11090(pc)

ciclo_paleta_init:
  1119E  lea.l    $ee00.w, a5
  111A2  lea.l    tab_ciclos_paleta.l, a3
  111A8  lea.l    $ee40.w, a4
  111AC  move.w   fase.w, d0
  111B0  add.w    d0, d0
  111B2  move.w   (a3, d0.w), d0
  111B6  adda.l   d0, a3
  111B8  moveq    #$0, d4

sub_111BA:
  111BA  tst.w    (a3, d4.w)
  111BE  bmi.b    loc_1120C
  111C0  movea.l  a3, a6
  111C2  move.w   (a6, d4.w), d0
  111C6  adda.l   d0, a6
  111C8  move.w   #$1, (a5)+
  111CC  move.w   (a6)+, d0
  111CE  move.w   d0, (a5)+
  111D0  move.w   d0, (a5)+
  111D2  move.w   #$0, (a5)+
  111D6  move.w   (a6)+, (a5)+
  111D8  move.w   a4, (a5)+
  111DA  move.w   (a6)+, (a5)+
loc_111DC:
  111DC  move.w   (a6), d0
  111DE  andi.w   #$10, d0
  111E2  move.w   (a6), d1
  111E4  rol.w    #$4, d1
  111E6  andi.w   #$f, d1
  111EA  or.w     d1, d0
  111EC  move.w   (a6), d1
  111EE  andi.w   #$100, d1
  111F2  lsr.w    #$3, d1
  111F4  or.w     d1, d0
  111F6  add.w    d0, d0
  111F8  move.w   (a6)+, d2
  111FA  move.w   d2, d1
  111FC  andi.w   #$eee, d1
  11200  move.w   d0, (a4)+
  11202  move.w   d1, (a4)+
  11204  lsr.w    #$1, d2
  11206  bcc.b    loc_111DC
  11208  addq.w   #$2, d4
  1120A  bra.b    sub_111BA
loc_1120C:
  1120C  clr.w    (a5)
  1120E  rts      

ciclo_paleta_executa:
  11210  lea.l    $ee00.w, a5

sub_11214:
  11214  tst.w    $0(a5)
  11218  beq.b    loc_11270
  1121A  cmpi.w   #$7, fase.w
  11220  beq.b    loc_11272
loc_11222:
  11222  subq.w   #$1, $2(a5)
  11226  bne.b    loc_1126A

sub_11228:
  11228  move.b   #$1, paleta_suja.w
  1122E  move.w   $4(a5), $2(a5)
  11234  addq.w   #$1, $6(a5)
  11238  move.w   $6(a5), d0
  1123C  cmp.w    $8(a5), d0
  11240  bcs.b    loc_11248
  11242  moveq    #$0, d0
  11244  move.w   d0, $6(a5)
loc_11248:
  11248  move.w   $c(a5), d5
  1124C  move.w   d5, d7
  1124E  lsl.w    #$2, d5
  11250  mulu.w   d0, d5
  11252  movea.w  $a(a5), a6
  11256  lea.l    (a6, d5.w), a6
  1125A  subq.w   #$1, d7
  1125C  lea.l    paleta_atual.w, a2
loc_11260:
  11260  move.w   (a6)+, d0
  11262  move.w   (a6)+, (a2, d0.w)
  11266  dbra     d7, loc_11260
loc_1126A:
  1126A  lea.l    $e(a5), a5
  1126E  bra.b    sub_11214
loc_11270:
  11270  rts      
loc_11272:
  11272  cmpi.w   #$1, $6(a5)
  11278  beq.b    loc_11222
  1127A  cmpi.w   #$3, $6(a5)
  11280  beq.b    loc_11222
  11282  cmpi.w   #$4, $6(a5)
  11288  beq.b    loc_11222
  1128A  cmpi.w   #$6, $6(a5)
  11290  beq.b    loc_11222
  11292  cmpi.w   #$3, $fb2e.w
  11298  bcc.b    loc_1126A
  1129A  move.w   $fb2e.w, d0
  1129E  add.w    d0, d0
  112A0  move.w   $112b8(pc, d0.w), d1
  112A4  cmp.w    camera_x.w, d1
  112A8  bcs.b    loc_1126A
  112AA  addq.w   #$1, $fb2e.w
  112AE  move.w   #$3, $2(a5)
  112B4  jmp      sub_11228(pc)

sub_112B8:
  112B8  cmpi.b   #$0, d0
  112BC  addi.b   #$0, d0

sub_112C0:
  112C0  cmpi.w   #$2, fase.w
  112C6  beq.b    loc_112CE
  112C8  clr.b    $fa0c.w
  112CC  rts      
loc_112CE:
  112CE  move.b   #$1, $fa0c.w
  112D4  move.w   #$505, $fa0a.w
  112DA  clr.w    $fb1a.w
  112DE  moveq    #$0, d0
  112E0  lea.l    $65976.l, a0
  112E6  lea.l    $ff8000.l, a1
  112EC  jmp      enigma.l

sub_112F2:
  112F2  move.w   fase.w, d0
  112F6  add.w    d0, d0
  112F8  move.w   $11300(pc, d0.w), d0
  112FC  jmp      $11300(pc, d0.w)
tab_11300:
  11300  dc.w     sub_11344, sub_11344, sub_11310, sub_11342
  11308  dc.w     sub_1132E, sub_11342, sub_11342, sub_11342

sub_11310:
  11310  tst.b    $fa55.w
  11314  beq.b    loc_1132C
  11316  subq.b   #$1, $fb50.w
  1131A  bne.b    loc_1132C
  1131C  move.b   $fb51.w, $fb50.w
  11322  subq.b   #$1, $fa55.w
  11326  moveq    #$c3, d7   ; som C3
  11328  jmp      som_toca(pc)
loc_1132C:
  1132C  rts      

sub_1132E:
  1132E  subq.w   #$1, $fb50.w
  11332  bne.b    loc_11340
  11334  move.w   #$300, $fb50.w
  1133A  moveq    #$cc, d7   ; som CC
  1133C  jmp      som_toca(pc)
loc_11340:
  11340  rts      

sub_11342:
  11342  rts      

sub_11344:
  11344  rts      

sub_11346:
  11346  tst.b    $fa5d.w
  1134A  bne.w    loc_113C6
  1134E  tst.b    $fa0c.w
  11352  beq.b    loc_11396
  11354  subq.b   #$1, $fa0b.w
  11358  bne.b    loc_11396
  1135A  move.b   $fa0a.w, $fa0b.w
  11360  addq.w   #$1, $fb1a.w
  11364  cmpi.w   #$5, $fb1a.w
  1136A  bcs.b    loc_11370
  1136C  clr.w    $fb1a.w
loc_11370:
  11370  move.w   $fb1a.w, d0
  11374  move.b   $11398(pc, d0.w), d0
  11378  muls.w   #$180, d0
  1137C  lea.l    $ff8000.l, a1
  11382  adda.w   d0, a1
  11384  move.w   a1, $fb1c.w
  11388  move.w   $fb1a.w, d0
  1138C  lsl.w    #$3, d0
  1138E  lea.l    $1139e(pc, d0.w), a6
  11392  jmp      paleta_carrega(pc)
loc_11396:
  11396  rts      
  11398  dc.b     00 01 01 02 03 00 E7 68 F7 68 EB B8 F9 97 E3 22
  113A8  dc.b     F3 22 E7 52 F9 97 E3 22 F3 22 E9 96 F3 33 E3 22
  113B8  dc.b     F5 46 E5 54 F3 33 E5 46 F7 68 EB B8 F9 97
loc_113C6:
  113C6  rts      

sub_113C8:
  113C8  move.w   #$ed84, $ed82.w
  113CE  lea.l    $ff6200.l, a1
  113D4  moveq    #$14, d6
loc_113D6:
  113D6  movea.l  a1, a2
  113D8  moveq    #$2, d7
loc_113DA:
  113DA  tst.w    $0(a2)
  113DE  beq.b    loc_1140C
  113E0  subq.b   #$1, $5(a2)
  113E4  bne.b    loc_11404
  113E6  move.b   #$1, $f(a2)
  113EC  move.b   $4(a2), $5(a2)
  113F2  addq.w   #$1, $8(a2)
  113F6  move.w   $8(a2), d0
  113FA  cmp.w    $6(a2), d0
  113FE  bcs.b    loc_11404
  11400  clr.w    $8(a2)
loc_11404:
  11404  lea.l    $10(a2), a2
  11408  dbra     d7, loc_113DA
loc_1140C:
  1140C  lea.l    $30(a1), a1
  11410  dbra     d6, loc_113D6
  11414  lea.l    $ff6200.l, a1
  1141A  move.w   camera_x.w, d0
  1141E  move.w   d0, d1
  11420  subi.w   #$100, d0
  11424  bpl.b    loc_11428
  11426  moveq    #$0, d0
loc_11428:
  11428  addi.w   #$140, d1
  1142C  move.w   d1, d2
  1142E  subi.w   #$180, d2
  11432  bpl.b    loc_11436
  11434  moveq    #$0, d2
loc_11436:
  11436  lsr.w    #$8, d0
  11438  muls.w   #$30, d0
  1143C  adda.w   d0, a1
  1143E  lea.l    $0(a1), a2
  11442  bsr.b    sub_1146E
  11444  lea.l    $30(a1), a2
  11448  cmpa.l   #$ff6600, a2
  1144E  bcc.w    loc_114D8
  11452  bsr.b    sub_1146E
  11454  lea.l    $60(a1), a2
  11458  cmpa.l   #$ff6600, a2
  1145E  bcc.b    loc_114D8
  11460  bsr.b    sub_1146E
  11462  lea.l    $90(a1), a2
  11466  cmpa.l   #$ff6600, a2
  1146C  bcc.b    loc_114D8

sub_1146E:
  1146E  moveq    #$2, d7
loc_11470:
  11470  bclr.b   #$0, $f(a2)
  11476  beq.b    loc_114D0
  11478  move.w   $0(a2), d4
  1147C  beq.b    loc_114D0
  1147E  cmp.w    d2, d4
  11480  bcs.b    loc_114D0
  11482  cmp.w    d1, d4
  11484  bcc.b    loc_114D0
  11486  moveq    #$0, d3
  11488  move.b   $e(a2), d3
  1148C  lsl.w    #$4, d3
  1148E  move.w   $8(a2), d2
  11492  lsl.w    #$2, d2
  11494  add.w    d2, d3
  11496  lea.l    $ff6600.l, a3
  1149C  addq.w   #$1, $ed80.w
  114A0  movea.w  $ed82.w, a4
  114A4  move.l   (a3, d3.w), (a4)+
  114A8  move.w   $a(a2), (a4)+
  114AC  move.w   $c(a2), (a4)+
  114B0  move.w   $0(a2), d3
  114B4  andi.w   #$1f8, d3
  114B8  lsr.w    #$2, d3
  114BA  move.w   $2(a2), d4
  114BE  andi.w   #$f8, d4
  114C2  lsl.w    #$4, d4
  114C4  add.w    d4, d3
  114C6  ori.w    #$4000, d3
  114CA  move.w   d3, (a4)+
  114CC  move.w   a4, $ed82.w
loc_114D0:
  114D0  lea.l    $10(a2), a2
  114D4  dbra     d7, loc_11470
loc_114D8:
  114D8  rts      

sub_114DA:
  114DA  jsr      sub_12576(pc)
  114DE  bclr.b   #$0, $fa18.w
  114E4  beq.b    loc_114EE
  114E6  moveq    #$4, d0
  114E8  jsr      mapa_cru_carrega.l
loc_114EE:
  114EE  lea.l    $c00004.l, a3
  114F4  lea.l    -$4(a3), a2
  114F8  bsr.b    sub_1152A
  114FA  move.w   $fb1c.w, d1
  114FE  beq.b    loc_11528
  11500  clr.w    $fb1c.w
  11504  move.l   #$800000, d4
  1150A  move.l   #$6b800003, d0
  11510  bsr.b    sub_11518
  11512  move.l   #$6bc00003, d0

sub_11518:
  11518  movea.w  d1, a1
  1151A  moveq    #$5, d2
loc_1151C:
  1151C  move.l   d0, (a3)
  1151E  jsr      sub_104B6(pc)
  11522  add.l    d4, d0
  11524  dbra     d2, loc_1151C
loc_11528:
  11528  rts      

sub_1152A:
  1152A  move.w   $ed80.w, d7
  1152E  beq.b    loc_11528
  11530  subq.w   #$1, d7
  11532  clr.w    $ed80.w
  11536  move.l   #$800000, d4
  1153C  lea.l    $ed84.w, a4
loc_11540:
  11540  movea.l  (a4)+, a1
  11542  move.w   (a4)+, d1
  11544  move.w   (a4)+, d2
  11546  move.w   (a4)+, d0
  11548  swap     d0
  1154A  move.w   #$3, d0
loc_1154E:
  1154E  move.l   d0, (a3)
  11550  move.w   d1, d3
loc_11552:
  11552  move.w   (a1)+, (a2)
  11554  dbra     d3, loc_11552
  11558  add.l    d4, d0
  1155A  dbra     d2, loc_1154E
  1155E  dbra     d7, loc_11540
  11562  rts      

fase_arte_extra:
  11564  lea.l    $115ac(pc), a6
  11568  jsr      paleta_carrega_alvo(pc)
  1156C  moveq    #$5, d0
  1156E  jsr      arte_carrega(pc)
  11572  lea.l    $c00000.l, a2
  11578  lea.l    $1158c(pc), a1
  1157C  move.l   #$5b200003, $c00004.l
  11586  jsr      sub_104C6(pc)
  1158A  rts      

sub_1158C:
  1158C  move.l   -(a2), d1
  1158E  move.l   -(a2), d1
  11590  move.b   (a1), -(a0)
  11592  move.b   (a1), -(a0)
  11594  move.b   (a1), -(a0)
  11596  move.b   (a1), -(a0)
  11598  move.b   (a1), -(a0)
  1159A  move.b   (a1), -(a0)
  1159C  move.b   (a1), -(a0)
  1159E  move.b   (a1), -(a0)
  115A0  move.b   (a1), -(a0)
  115A2  move.b   (a1), -(a0)
  115A4  move.l   -(a2), d1
  115A6  move.l   -(a2), d1
  115A8  move.l   -(a2), d1
  115AA  move.l   -(a2), d1
  115AC  ori.b    #$ee, d0
  115B0  move.l   -(a2), d1
  115B2  move.w   $426c(a6), (a3)
  115B6  addq.b   #$8, -(a6)
  115B8  bra.b    sub_115E6
  115BA  dc.b     70 08 8C CC 9E A8 AE 66 BC 22 C8 88 D4 44 E2 EE
  115CA  dc.b     F0 6F

sub_115CC:
  115CC  tst.w    $fa1a.w
  115D0  bne.w    sub_116AA
  115D4  tst.b    $ff25.w
  115D8  bne.w    sub_116AA
  115DC  cmpi.w   #$7, fase.w
  115E2  beq.w    sub_116AA

sub_115E6:
  115E6  tst.b    demo.w
  115EA  bne.b    loc_115F4
  115EC  tst.b    $fc0a.w
  115F0  bne.w    loc_11682
loc_115F4:
  115F4  btst.b   #$1, jogadores_ativos.w
  115FA  bne.w    sub_116AA
  115FE  cmpi.b   #$f, jogador1.w
  11604  bne.b    loc_1162A
  11606  cmpi.b   #$f, jogador2.w
  1160C  beq.w    sub_116AA
  11610  move.w   #$6d7, d1
  11614  lea.l    $ff6038.l, a1
  1161A  move.w   d1, (a1)+
  1161C  move.w   d1, (a1)+
  1161E  move.w   d1, (a1)+
  11620  jsr      sub_0563E.l
  11626  bra.w    sub_116AA
loc_1162A:
  1162A  cmpi.b   #$f, jogador2.w
  11630  beq.b    sub_116AA
  11632  subq.b   #$1, $fa21.w
  11636  bne.b    sub_116AA
  11638  move.b   #$8, $fa21.w
  1163E  btst.b   #$7, controle2_segura.w
  11644  beq.b    loc_1168A
  11646  tst.b    $fa1a.w
  1164A  bne.b    loc_1168A
  1164C  bset.b   #$1, jogadores_ativos.w
  11652  moveq    #$0, d0
  11654  move.b   personagem_p1.w, d0
  11658  move.b   $1167e(pc, d0.w), $b8d0.w
  1165E  move.b   $1167e(pc, d0.w), personagem_p2.w
  11664  move.b   #$2, especiais_p2.w
  1166A  move.b   #$1, jogador2.w
  11670  bset.b   #$2, $b8d9.w
  11676  bset.b   #$0, $b881.w
  1167C  bra.b    sub_11696
  1167E  dc.b     01 02 00 00
loc_11682:
  11682  tst.b    jogador2.w
  11686  beq.b    sub_11696
  11688  rts      
loc_1168A:
  1168A  lea.l    $1171c(pc), a3
  1168E  bchg.b   #$0, $fa22.w
  11694  beq.b    loc_1169A

sub_11696:
  11696  lea.l    $11738(pc), a3
loc_1169A:
  1169A  lea.l    $ff6038.l, a2
  116A0  bsr.b    sub_11708
  116A2  addq.w   #$2, a2
  116A4  bsr.b    sub_11708
  116A6  addq.w   #$2, a2
  116A8  bsr.b    sub_11708

sub_116AA:
  116AA  tst.b    $ff22.w
  116AE  beq.b    loc_116C4
  116B0  lea.l    $fa23.w, a1
  116B4  lea.l    $ff605a.l, a2
  116BA  jsr      sub_11774(pc)
  116BE  jsr      sub_117BC(pc)
  116C2  bsr.b    sub_116DC
loc_116C4:
  116C4  tst.b    $ff25.w
  116C8  beq.b    loc_11706
  116CA  lea.l    $fa25.w, a1
  116CE  lea.l    $ff608e.l, a2
  116D4  jsr      sub_1177A(pc)
  116D8  jsr      sub_117BC(pc)

sub_116DC:
  116DC  subq.b   #$1, (a1)
  116DE  bne.b    loc_11706
  116E0  move.b   #$8, (a1)+
  116E4  lea.l    $11754(pc), a3
  116E8  bchg.b   #$0, (a1)
  116EC  beq.b    loc_116F2
  116EE  lea.l    $11764(pc), a3
loc_116F2:
  116F2  move.w   #$6d7, d2
  116F6  move.w   d2, -$3a(a2)
  116FA  bsr.b    sub_11708
  116FC  move.w   d2, (a2)+
  116FE  bsr.b    sub_11708
  11700  move.w   d2, (a2)+
  11702  move.w   d2, (a2)+
  11704  move.w   d2, (a2)+
loc_11706:
  11706  rts      

sub_11708:
  11708  move.w   (a3)+, d7
  1170A  move.w   (a3)+, d1
loc_1170C:
  1170C  moveq    #$0, d0
  1170E  move.b   (a3)+, d0
  11710  bmi.b    loc_1171A
  11712  add.w    d1, d0
  11714  move.w   d0, (a2)+
  11716  dbra     d7, loc_1170C
loc_1171A:
  1171A  rts      
  1171C  dc.b     00 05 07 C0 10 12 05 13 13 FF 00 03 07 C0 1D 15
  1172C  dc.b     10 FF 00 05 07 C0 13 14 01 12 14 FF 00 05 06 D7
  1173C  dc.b     00 00 00 00 00 FF 00 03 06 D7 00 00 00 FF 00 05
  1174C  dc.b     06 D7 00 00 00 00 00 FF 00 03 07 C0 07 01 0D 05
  1175C  dc.b     00 03 07 C0 0F 16 05 12 00 03 06 D7 00 00 00 00
  1176C  dc.b     00 03 06 D7 00 00 00 00

sub_11774:
  11774  lea.l    jogador1.w, a0
  11778  bra.b    sub_1177E

sub_1177A:
  1177A  lea.l    jogador2.w, a0

sub_1177E:
  1177E  moveq    #$8, d1
  11780  lea.l    $ff09.w, a4
  11784  cmpa.w   #$b800, a0
  11788  beq.b    loc_11790
  1178A  moveq    #$3c, d1
  1178C  lea.l    $ff11.w, a4
loc_11790:
  11790  lea.l    $ff600a.l, a5
  11796  lea.l    (a5, d1.w), a5
  1179A  move.w   #$7db, d1
  1179E  moveq    #$2, d7
loc_117A0:
  117A0  moveq    #$0, d0
  117A2  move.b   (a4), d0
  117A4  lsr.b    #$4, d0
  117A6  add.w    d1, d0
  117A8  move.w   d0, (a5)+
  117AA  moveq    #$0, d0
  117AC  move.b   (a4)+, d0
  117AE  andi.b   #$f, d0
  117B2  add.w    d1, d0
  117B4  move.w   d0, (a5)+
  117B6  dbra     d7, loc_117A0
  117BA  rts      

sub_117BC:
  117BC  cmpa.w   #$b800, a0
  117C0  bne.b    loc_117CA
  117C2  moveq    #$0, d0
  117C4  lea.l    $117ec(pc), a3
  117C8  bra.b    sub_117D0
loc_117CA:
  117CA  moveq    #$34, d0
  117CC  lea.l    $117f4(pc), a3

sub_117D0:
  117D0  lea.l    $ff600a.l, a4
  117D6  lea.l    (a4, d0.w), a4
  117DA  move.w   (a3)+, d7
  117DC  move.w   (a3)+, d1
loc_117DE:
  117DE  moveq    #$0, d0
  117E0  move.b   (a3)+, d0
  117E2  add.w    d1, d0
  117E4  move.w   d0, (a4)+
  117E6  dbra     d7, loc_117DE
  117EA  rts      
  117EC  dc.b     00 03 07 C0 1C 15 10 26 00 03 07 C0 1D 15 10 26

sub_117FC:
  117FC  tst.b    $fa77.w
  11800  bne.b    loc_11830
  11802  cmpi.w   #$7, fase.w
  11808  beq.b    loc_11812
  1180A  btst.b   #$6, $fa05.w
  11810  bne.b    loc_11814
loc_11812:
  11812  rts      
loc_11814:
  11814  cmpi.w   #$6, fase.w
  1181A  bne.b    loc_11830
  1181C  tst.b    $fa73.w
  11820  bne.b    loc_1182E
  11822  move.b   #$1, $fa73.w
  11828  move.b   #$50, $fa74.w
loc_1182E:
  1182E  rts      
loc_11830:
  11830  move.w   $f50e.w, d0
  11834  beq.b    loc_1182E
  11836  add.w    d0, d0
  11838  move.b   #$1, $f500.w
  1183E  lea.l    $11950(pc), a6
  11842  lea.l    (a6, d0.w), a6
  11846  tst.b    (a6)
  11848  beq.b    loc_1185E
  1184A  lea.l    $f54e.w, a1
  1184E  lea.l    $11906(pc), a2
  11852  lea.l    $f508.w, a4
  11856  lea.l    $11988.l, a5
  1185C  bsr.b    sub_11876
loc_1185E:
  1185E  lea.l    $f51a.w, a1
  11862  lea.l    $118dc(pc), a2
  11866  lea.l    $f502.w, a4
  1186A  lea.l    $1197e.l, a5
  11870  bsr.b    sub_11876
  11872  jmp      sub_1196A(pc)

sub_11876:
  11876  movea.w  (a4)+, a3
  11878  move.b   $1(a6), d0
  1187C  cmp.b    $0(a3), d0
  11880  bne.b    loc_11888
  11882  move.w   $32(a3), d0
  11886  bpl.b    loc_1188A
loc_11888:
  11888  moveq    #$0, d0
loc_1188A:
  1188A  lsl.w    #$2, d0
  1188C  cmpi.w   #$51, d0
  11890  bcs.b    loc_118A8
  11892  move.l   #$86fa86fa, d1
  11898  cmpi.w   #$61, d0
  1189C  bcs.b    loc_118A4
  1189E  move.l   #$86fb86fb, d1
loc_118A4:
  118A4  jmp      sub_10406(pc)
loc_118A8:
  118A8  andi.l   #$7f, d0
  118AE  divu.w   #$8, d0
  118B2  move.l   d0, d1
  118B4  andi.l   #$ffff0000, d1
  118BA  swap     d1
  118BC  moveq    #$a, d2
  118BE  moveq    #$a, d3
  118C0  sub.w    d0, d2
  118C2  add.w    d2, d2
  118C4  lea.l    (a2, d2.w), a2
  118C8  subq.w   #$1, d3
loc_118CA:
  118CA  move.w   (a2)+, (a1)+
  118CC  dbra     d3, loc_118CA
  118D0  lsl.w    #$2, d1
  118D2  lea.l    $11930(pc), a5
  118D6  move.l   (a5, d1.w), (a4)
  118DA  rts      
  118DC  dc.b     86 BE 86 BE 86 BE 86 BE 86 BE 86 BE 86 BE 86 BE
  118EC  dc.b     86 BE 86 BE 86 FC 87 F2 87 F2 87 F2 87 F2 87 F2
  118FC  dc.b     87 F2 87 F2 87 F2 87 F2 87 F2 86 BE 86 BE 86 BE
  1190C  dc.b     86 BE 86 BE 86 BE 86 BE 86 BE 86 BE 86 BE 86 FD
  1191C  dc.b     87 F2 87 F2 87 F2 87 F2 87 F2 87 F2 87 F2 87 F2
  1192C  dc.b     87 F2 87 F2 11 11 11 11 F1 11 11 11 FF 11 11 11
  1193C  dc.b     FF F1 11 11 FF FF 11 11 FF FF F1 11 FF FF FF 11
  1194C  dc.b     FF FF FF F1 00 00 01 00 00 57 01 57 00 56 01 56
  1195C  dc.b     00 30 01 30 00 55 01 55 01 58 01 58 00 35

sub_1196A:
  1196A  lea.l    $c(a1), a1
  1196E  lea.l    $1197e(pc), a5
  11972  move.l   (a5)+, (a1)+
  11974  move.l   (a5)+, (a1)+
  11976  move.l   (a5)+, (a1)+
  11978  move.l   (a5)+, (a1)+
  1197A  move.l   (a5)+, (a1)+
  1197C  rts      
  1197E  dc.b     87 E6 87 C2 87 CF 87 D3 87 D3 87 E6 86 D7 86 D7
  1198E  dc.b     86 D7 86 D7

sub_11992:
  11992  move.w   #$1, $ffca.w
  11998  move.w   #$1, $ffc6.w

sub_1199E:
  1199E  move.w   #$3, $ff1a.w
  119A4  move.w   #$3, $ff1c.w
  119AA  rts      

sub_119AC:
  119AC  tst.b    demo.w
  119B0  beq.w    loc_11A1E
  119B4  lea.l    $389a0.l, a0
  119BA  lea.l    $ff7000.l, a1
  119C0  jsr      kosinski.l
  119C6  lea.l    $c00000.l, a2
  119CC  lea.l    $11a20(pc), a3
  119D0  lea.l    $ff7000.l, a4
  119D6  move.l   #$54000003, $c00004.l

sub_119E0:
  119E0  moveq    #$0, d0
  119E2  move.b   (a3)+, d0
  119E4  cmpi.b   #$ff, d0
  119E8  beq.b    loc_119F6
  119EA  lsl.w    #$5, d0
  119EC  lea.l    (a4, d0.w), a1
  119F0  jsr      sub_104C6(pc)
  119F4  bra.b    sub_119E0
loc_119F6:
  119F6  move.b   #$3e, $d100.w
  119FC  clr.b    personagem_p1.w
  11A00  move.b   #$2, personagem_p2.w
  11A06  move.b   #$3, vidas_p1.w
  11A0C  move.b   #$3, vidas_p2.w
  11A12  move.w   #$384, $fb52.w
  11A18  ori.b    #$3, jogadores_ativos.w
loc_11A1E:
  11A1E  rts      
  11A20  dc.b     10 12 05 13 13 13 14 01 12 14 02 15 14 14 0F 0E
  11A30  dc.b     FF 00 01 02 00 00

sub_11A36:
  11A36  tst.b    demo.w
  11A3A  beq.b    loc_11A4E
  11A3C  subq.w   #$1, $fb52.w
  11A40  bne.b    loc_11A4E
  11A42  move.w   #$40, passos_fade.w
  11A48  move.b   #$1, saindo_da_fase.w
loc_11A4E:
  11A4E  rts      

sub_11A50:
  11A50  move.w   $fb48.w, d0
  11A54  move.w   $11a5c(pc, d0.w), d0
  11A58  jmp      $11a5c(pc, d0.w)
tab_11A5C:
  11A5C  dc.w     sub_11A68, sub_11A76, sub_11AB8, sub_11AC4
  11A64  dc.w     sub_11AB8, sub_11B04

sub_11A68:
  11A68  moveq    #$10, d6
  11A6A  jsr      sub_105CE(pc)
  11A6E  bne.b    loc_11A74
  11A70  addq.w   #$2, $fb48.w
loc_11A74:
  11A74  rts      

sub_11A76:
  11A76  lea.l    $da10.w, a1
  11A7A  moveq    #$4, d7
loc_11A7C:
  11A7C  addq.w   #$4, $6(a1)
  11A80  lea.l    $8(a1), a1
  11A84  dbra     d7, loc_11A7C
  11A88  addq.w   #$4, $0(a1)
  11A8C  lea.l    $8(a1), a1
  11A90  moveq    #$4, d7
loc_11A92:
  11A92  addi.w   #$fffc, $6(a1)
  11A98  lea.l    $8(a1), a1
  11A9C  dbra     d7, loc_11A92
  11AA0  cmpi.w   #$178, -$2(a1)
  11AA6  bcc.b    loc_11AB6
  11AA8  addq.w   #$2, $fb48.w
  11AAC  move.w   #$60, $fb4a.w
  11AB2  jmp      musica_fase_toca(pc)
loc_11AB6:
  11AB6  rts      

sub_11AB8:
  11AB8  subq.w   #$1, $fb4a.w
  11ABC  bne.b    loc_11AC2
  11ABE  addq.w   #$2, $fb48.w
loc_11AC2:
  11AC2  rts      

sub_11AC4:
  11AC4  lea.l    $da10.w, a1
  11AC8  moveq    #$4, d7
loc_11ACA:
  11ACA  addi.w   #$fffa, $6(a1)
  11AD0  lea.l    $8(a1), a1
  11AD4  dbra     d7, loc_11ACA
  11AD8  addi.w   #$fffa, $0(a1)
  11ADE  lea.l    $8(a1), a1
  11AE2  moveq    #$4, d7
loc_11AE4:
  11AE4  addq.w   #$6, $6(a1)
  11AE8  lea.l    $8(a1), a1
  11AEC  dbra     d7, loc_11AE4
  11AF0  cmpi.w   #$200, -$2(a1)
  11AF6  bcs.b    loc_11B02
  11AF8  addq.w   #$2, $fb48.w
  11AFC  move.w   #$30, $fb4a.w
loc_11B02:
  11B02  rts      

sub_11B04:
  11B04  move.w   #$40, passos_fade.w
  11B0A  move.w   #$14, modo.w
  11B10  rts      
