; 16_ia_nora_jack_trio: IA: Nora (26), Jack (27/28), trio Haku-Oh (2A)
; ROM 0x0F038 a 0x101C7
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


obj_26_nora:
  0F038  lea.l    tab_estados_26(pc), a1
  0F03C  jmp      estado_despacha(pc)

ia26_inicio_26:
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

ia26_atingida:
  0F062  move.b   #$b, $30(a0)
  0F068  btst.b   #$4, $40(a0)
  0F06E  bne.b    loc_0F072
  0F070  rts      
loc_0F072:
  0F072  move.b   #$c, $30(a0)

ia26_pede_clemencia:
  0F078  bset.b   #$0, $31(a0)
  0F07E  bne.b    loc_0F0AE
  0F080  movea.w  $3e(a0), a1
  0F084  moveq    #$0, d0
  0F086  move.b   $34(a1), d0
  0F08A  sub.w    d0, $32(a0)
  0F08E  bmi.b    loc_0F0DE
  0F090  moveq    #$d5, d7   ; som D5
  0F092  jsr      som_toca(pc)
  0F096  moveq    #$4, d0
  0F098  jsr      anim_define_virado_ao_alvo(pc)
  0F09C  move.b   #$3, $a(a0)
  0F0A2  bclr.b   #$2, $1(a0)
  0F0A8  move.b   #$80, $50(a0)
loc_0F0AE:
  0F0AE  subq.b   #$1, $50(a0)
  0F0B2  beq.b    loc_0F0D0
  0F0B4  jsr      sub_092D0(pc)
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

ia26_escolhe_acao:
  0F0E6  jsr      escolhe_alvo_mais_proximo(pc)
  0F0EA  beq.b    loc_0F0F4
  0F0EC  lea.l    $f0f6(pc), a1
  0F0F0  jmp      primeiro_estado_por_40(pc)
loc_0F0F4:
  0F0F4  rts      

sub_0F0F6:
  0F0F6  btst.l   d4, d0
  0F0F8  eori.b   #$0, d0

ia26_cerca_o_alvo:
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
  0F162  bra.b    sub_0F174
loc_0F164:
  0F164  bclr.b   #$1, $52(a0)
  0F16A  beq.b    sub_0F174
  0F16C  subq.b   #$1, $50(a0)
  0F170  beq.w    loc_0F1A0

sub_0F174:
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

ia26_chicotada:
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
  0F1FA  beq.b    sub_0F268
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
  0F238  bra.b    sub_0F268
loc_0F23A:
  0F23A  bset.b   #$1, $31(a0)
  0F240  moveq    #$14, d0
  0F242  jsr      anim_define_virado_ao_alvo(pc)
loc_0F246:
  0F246  cmpi.b   #$4, $a(a0)
  0F24C  bne.b    loc_0F27C
  0F24E  btst.b   #$2, $31(a0)
  0F254  beq.b    sub_0F268
  0F256  moveq    #$0, d0
  0F258  jsr      anim_define_virado_ao_alvo(pc)
  0F25C  bclr.b   #$1, $31(a0)
  0F262  subq.b   #$1, $50(a0)
  0F266  bne.b    loc_0F27C

sub_0F268:
  0F268  move.w   #$100, $30(a0)
  0F26E  btst.b   #$1, $40(a0)
  0F274  beq.b    loc_0F27C
  0F276  move.w   #$700, $30(a0)
loc_0F27C:
  0F27C  rts      

obj_27_jack:
  0F27E  lea.l    tab_estados_27(pc), a1
  0F282  jmp      estado_despacha(pc)

ia27_anda_para_um_ponto_sorteado:
  0F286  btst.b   #$0, $31(a0)
  0F28C  bne.b    loc_0F29A
  0F28E  bset.b   #$0, $52(a0)
  0F294  bne.b    loc_0F29A
  0F296  jsr      sub_0F544(pc)
loc_0F29A:
  0F29A  jsr      ia22_anda_para_um_ponto_sorteado(pc)
  0F29E  cmpi.b   #$2, $30(a0)
  0F2A4  bne.b    loc_0F2AA
  0F2A6  clr.b    $52(a0)
loc_0F2AA:
  0F2AA  rts      

ia27_derrubado_jack:
  0F2AC  clr.b    $52(a0)
  0F2B0  move.b   #$11, $30(a0)
  0F2B6  jmp      comum_derrubado.l

ia27_afasta_e_reposiciona:
  0F2BC  jsr      comum_afasta_e_reposiciona(pc)
  0F2C0  cmpi.b   #$2, $30(a0)
  0F2C6  bne.b    loc_0F2CC
  0F2C8  clr.b    $52(a0)
loc_0F2CC:
  0F2CC  rts      

ia27_escolhe_acao:
  0F2CE  jsr      escolhe_alvo_mais_proximo(pc)
  0F2D2  beq.b    loc_0F2DC
  0F2D4  lea.l    $f2de(pc), a1
  0F2D8  jmp      primeiro_estado_por_40(pc)
loc_0F2DC:
  0F2DC  rts      

sub_0F2DE:
  0F2DE  cmpi.b   #$0, d0
  0F2E2  btst.l   d7, d0
  0F2E4  move.b   d0, d1

ia27_levita:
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
  0F3A2  dc.b     10 00 0E 00 0F 00 0F 00 01 00 02 00 03 00 04 00
  0F3B2  dc.b     FA F9 F8 F5

ia27_parado_vira_de_lado:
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
  0F3E2  jsr      sub_092D0(pc)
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

ia27_arremessa_machados_ou_tochas:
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
  0F43A  bsr.b    sub_0F482
  0F43C  bmi.b    loc_0F470
  0F43E  cmpi.b   #$2, $a(a0)
  0F444  beq.b    loc_0F472
  0F446  tst.b    $a(a0)
  0F44A  bne.b    loc_0F470
  0F44C  bset.b   #$1, $31(a0)
  0F452  bne.b    loc_0F470
  0F454  subq.b   #$1, $50(a0)
  0F458  beq.b    loc_0F47A
  0F45A  jsr      sub_00E46.l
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

sub_0F482:
  0F482  movea.w  $42(a0), a1
  0F486  move.w   $10(a1), d0
  0F48A  sub.w    $10(a0), d0
  0F48E  bpl.b    loc_0F492
  0F490  neg.w    d0
loc_0F492:
  0F492  cmpi.w   #$40, d0
  0F496  bcs.b    loc_0F49C
  0F498  moveq    #$0, d7
  0F49A  rts      
loc_0F49C:
  0F49C  move.w   #$700, $30(a0)
  0F4A2  moveq    #$ff, d7
  0F4A4  rts      

ia27_vai_para_a_borda_da_tela:
  0F4A6  bset.b   #$0, $31(a0)
  0F4AC  bne.b    loc_0F4C0
  0F4AE  moveq    #$0, d0
  0F4B0  jsr      anim_define_virado_ao_alvo(pc)
  0F4B4  bset.b   #$2, $1(a0)
  0F4BA  move.b   #$8, $50(a0)
loc_0F4C0:
  0F4C0  jsr      contato_troca_estado(pc)
  0F4C4  bmi.b    loc_0F532
  0F4C6  bsr.b    sub_0F482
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

sub_0F53C:
  0F53C  move.b   -(a0), d0
  0F53E  move.w   $4048.w, d0
  0F542  addq.w   #$8, -(a0)

sub_0F544:
  0F544  jsr      sub_00E46.l
  0F54A  bne.b    loc_0F55C
  0F54C  move.b   #$28, $0(a1)
  0F552  move.w   a0, $42(a1)
  0F556  move.w   #$500, $30(a1)
loc_0F55C:
  0F55C  rts      

ia27_posiciona_ao_lado_com_malabarismo:
  0F55E  bset.b   #$0, $31(a0)
  0F564  bne.b    loc_0F5C6
  0F566  jsr      escolhe_alvo_mais_proximo(pc)
  0F56A  beq.b    loc_0F5E0
  0F56C  bset.b   #$0, $52(a0)
  0F572  bne.b    loc_0F576
  0F574  bsr.b    sub_0F544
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
  0F5CC  jsr      sub_0F7C0(pc)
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

ia27_troca_de_linha:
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
  0F60E  jsr      sub_0F7C0(pc)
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

ia27_avalia_a_distancia:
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
  0F68E  jsr      sub_0F7C0(pc)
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

ia27_aproxima_em_diagonal:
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
  0F6F4  jsr      sub_0F7C0(pc)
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

ia27_ataca_com_as_armas_na_mao:
  0F728  bset.b   #$0, $31(a0)
  0F72E  bne.b    loc_0F74E
  0F730  bset.b   #$2, $1(a0)
  0F736  move.w   #$202, $c(a0)
  0F73C  move.b   #$2, $51(a0)
  0F742  move.b   #$30, $50(a0)
  0F748  move.b   #$50, $54(a0)
loc_0F74E:
  0F74E  jsr      sub_0F7C0(pc)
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

sub_0F7C0:
  0F7C0  jsr      contato_troca_estado(pc)
  0F7C4  bmi.b    loc_0F7C8
  0F7C6  rts      
loc_0F7C8:
  0F7C8  clr.b    $52(a0)
  0F7CC  moveq    #$ff, d7
  0F7CE  rts      

obj_2a_haku_oh_em_trio:
  0F7D0  lea.l    tab_estados_2a(pc), a1
  0F7D4  jmp      estado_despacha(pc)

ia2a_inicio_trio:
  0F7D8  jsr      comum_inicio(pc)
  0F7DC  beq.w    loc_0F874
  0F7E0  move.w   a0, $70(a0)
  0F7E4  move.b   #$2, $40(a0)
  0F7EA  move.w   #$800, $30(a0)
  0F7F0  moveq    #$1, d7
loc_0F7F2:
  0F7F2  jsr      sub_00E46.l
  0F7F8  move.b   #$2a, $0(a1)
  0F7FE  bset.b   #$3, $1(a1)
  0F804  jsr      sub_09328(pc)
  0F808  move.l   $4(a0), $4(a1)
  0F80E  move.w   $e(a0), $e(a1)
  0F814  move.w   $42(a0), $42(a1)
  0F81A  move.w   $32(a0), $32(a1)
  0F820  move.w   $70(a0), $70(a1)
  0F826  move.b   $41(a0), $41(a1)
  0F82C  move.b   $49(a0), $49(a1)
  0F832  move.b   $39(a0), $39(a1)
  0F838  move.l   $66(a0), $66(a1)
  0F83E  moveq    #$20, d0
  0F840  moveq    #$0, d1
  0F842  add.b    d7, $41(a1)
  0F846  move.b   d7, $40(a1)
  0F84A  bne.b    loc_0F850
  0F84C  moveq    #$40, d0
  0F84E  moveq    #$2, d1
loc_0F850:
  0F850  cmpi.w   #$4, fase.w
  0F856  bne.b    loc_0F85E
  0F858  bset.b   #$4, $1(a1)
loc_0F85E:
  0F85E  add.w    d0, $10(a1)
  0F862  move.w   #$800, $30(a1)
  0F868  addq.w   #$1, $fb1e.w
  0F86C  move.w   a1, $72(a0, d1.w)
  0F870  dbra     d7, loc_0F7F2
loc_0F874:
  0F874  rts      

ia2a_toma_posicao_no_trio:
  0F876  bset.b   #$0, $31(a0)
  0F87C  bne.b    loc_0F8CE
  0F87E  jsr      escolhe_alvo_mais_proximo(pc)
  0F882  beq.w    sub_0F914
  0F886  bset.b   #$2, $1(a0)
  0F88C  moveq    #$0, d0
  0F88E  jsr      anim_define_virado_ao_alvo(pc)
  0F892  move.b   #$1, $a(a0)
  0F898  move.w   #$301, $c(a0)
  0F89E  move.w   #$400, $64(a0)
  0F8A4  jsr      sub_0F996(pc)
  0F8A8  bne.w    sub_0F914
  0F8AC  cmpi.b   #$2, $a(a0)
  0F8B2  bne.b    loc_0F8CE
  0F8B4  jsr      escolhe_alvo_mais_proximo(pc)
  0F8B8  beq.b    sub_0F914
  0F8BA  movea.w  $72(a0), a1
  0F8BE  move.w   $42(a0), $42(a1)

sub_0F8C4:
  0F8C4  movea.w  $74(a0), a1
  0F8C8  move.w   $42(a0), $42(a1)
loc_0F8CE:
  0F8CE  jsr      contato_troca_estado(pc)
  0F8D2  bmi.b    sub_0F914
  0F8D4  movea.w  $70(a0), a1
  0F8D8  cmpi.b   #$7, $76(a1)
  0F8DE  beq.b    loc_0F92E
  0F8E0  bsr.b    sub_0F93C
  0F8E2  moveq    #$0, d0
  0F8E4  jsr      vira_para_o_alvo(pc)
  0F8E8  jsr      vai_ao_ponto(pc)
  0F8EC  beq.b    loc_0F916
  0F8EE  move.w   $60(a0), $10(a0)
  0F8F4  bclr.b   #$2, $1(a0)
  0F8FA  move.b   #$1, $d(a0)
  0F900  movea.w  $70(a0), a1
  0F904  moveq    #$0, d0
  0F906  move.b   $40(a0), d0
  0F90A  bset.b   d0, $76(a1)
  0F90E  move.w   #$f00, $30(a0)

sub_0F914:
  0F914  rts      
loc_0F916:
  0F916  bset.b   #$2, $1(a0)
  0F91C  movea.w  $70(a0), a1
  0F920  moveq    #$0, d0
  0F922  move.b   $40(a0), d0
  0F926  bclr.b   d0, $76(a1)
  0F92A  jmp      move_com_colisao(pc)
loc_0F92E:
  0F92E  move.w   #$800, $30(a0)
  0F934  bset.b   #$3, $31(a0)
  0F93A  rts      

sub_0F93C:
  0F93C  move.w   camera_x.w, d0
  0F940  addi.w   #$a0, d0
  0F944  movea.w  $42(a0), a1
  0F948  move.w   $14(a1), $62(a0)
  0F94E  cmpi.b   #$2, $40(a0)
  0F954  bne.b    loc_0F974
  0F956  move.b   #$0, $77(a0)
  0F95C  moveq    #$60, d1
  0F95E  cmp.w    $10(a0), d0
  0F962  blt.b    loc_0F96C
  0F964  neg.w    d1
  0F966  move.b   #$1, $77(a0)
loc_0F96C:
  0F96C  add.w    d1, d0
  0F96E  move.w   d0, $60(a0)
  0F972  rts      
loc_0F974:
  0F974  move.w   #$80, d1
  0F978  tst.b    $40(a0)
  0F97C  bne.b    loc_0F982
  0F97E  move.w   #$a0, d1
loc_0F982:
  0F982  movea.w  $70(a0), a1
  0F986  tst.b    $77(a1)
  0F98A  beq.b    loc_0F98E
  0F98C  neg.w    d1
loc_0F98E:
  0F98E  add.w    d1, d0
  0F990  move.w   d0, $60(a0)
  0F994  rts      

sub_0F996:
  0F996  move.w   camera_x.w, d0
  0F99A  addi.w   #$a0, d0
  0F99E  moveq    #$0, d2
  0F9A0  cmp.w    $10(a0), d0
  0F9A4  blt.b    loc_0F9A8
  0F9A6  moveq    #$1, d2
loc_0F9A8:
  0F9A8  cmp.b    $77(a0), d2
  0F9AC  beq.b    loc_0F9B4
  0F9AE  move.w   #$1000, $30(a0)
loc_0F9B4:
  0F9B4  rts      

ia2a_para_e_solta_o_golpe:
  0F9B6  bset.b   #$0, $31(a0)
  0F9BC  bne.b    loc_0F9D6
  0F9BE  bclr.b   #$2, $1(a0)
  0F9C4  moveq    #$0, d0
  0F9C6  jsr      anim_define_virado_ao_alvo(pc)
  0F9CA  move.b   #$1, $a(a0)
  0F9D0  move.b   #$10, $50(a0)
loc_0F9D6:
  0F9D6  jsr      contato_troca_estado(pc)
  0F9DA  bmi.b    loc_0F9EE
  0F9DC  jsr      sub_092D0(pc)
  0F9E0  beq.b    loc_0F9EE
  0F9E2  subq.b   #$1, $50(a0)
  0F9E6  bne.b    loc_0F9EE
  0F9E8  move.w   #$e00, $30(a0)
loc_0F9EE:
  0F9EE  rts      

ia2a_salto_para_trocar_de_lado:
  0F9F0  bset.b   #$0, $31(a0)
  0F9F6  bne.b    loc_0FA4A
  0F9F8  bset.b   #$2, $1(a0)
  0F9FE  moveq    #$1c, d0
  0FA00  jsr      anim_define_virado_ao_alvo(pc)
  0FA04  move.l   #$fff00000, $24(a0)
  0FA0C  move.w   camera_x.w, d0
  0FA10  addi.w   #$a0, d0
  0FA14  sub.w    $10(a0), d0
  0FA18  bpl.b    loc_0FA1C
  0FA1A  neg.w    d0
loc_0FA1C:
  0FA1C  andi.w   #$ff, d0
  0FA20  lsr.w    #$6, d0
  0FA22  move.b   $fa8e(pc, d0.w), d0
  0FA26  ext.w    d0
  0FA28  bclr.b   #$6, $31(a0)
  0FA2E  beq.b    loc_0FA3A
  0FA30  btst.b   #$1, $9(a0)
  0FA36  bne.b    loc_0FA44
  0FA38  bra.b    sub_0FA46
loc_0FA3A:
  0FA3A  movea.w  $70(a0), a1
  0FA3E  tst.b    $77(a1)
  0FA42  beq.b    sub_0FA46
loc_0FA44:
  0FA44  neg.w    d0

sub_0FA46:
  0FA46  move.w   d0, $1c(a0)
loc_0FA4A:
  0FA4A  btst.b   #$2, $1(a0)
  0FA50  beq.b    loc_0FA60
  0FA52  cmpi.b   #$5, $a(a0)
  0FA58  bne.b    loc_0FA60
  0FA5A  bclr.b   #$2, $1(a0)
loc_0FA60:
  0FA60  jsr      sub_09F56(pc)
  0FA64  jsr      gravidade_e_chao(pc)
  0FA68  beq.b    loc_0FA8C
  0FA6A  move.w   #$100, $30(a0)
  0FA70  movea.w  $42(a0), a1
  0FA74  move.w   $10(a1), d0
  0FA78  sub.w    $10(a0), d0
  0FA7C  bpl.b    loc_0FA80
  0FA7E  neg.w    d0
loc_0FA80:
  0FA80  cmpi.w   #$30, d0
  0FA84  bcc.b    loc_0FA8C
  0FA86  move.w   #$e00, $30(a0)
loc_0FA8C:
  0FA8C  rts      
  0FA8E  dc.b     04 07 0A 0C

ia2a_espera_os_companheiros:
  0FA92  bset.b   #$0, $31(a0)
  0FA98  bne.b    loc_0FAA6
  0FA9A  bclr.b   #$2, $1(a0)
  0FAA0  move.b   #$1, $a(a0)
loc_0FAA6:
  0FAA6  movea.w  $70(a0), a1
  0FAAA  cmpi.b   #$7, $76(a1)
  0FAB0  beq.b    loc_0FB1A
  0FAB2  jsr      contato_troca_estado(pc)
  0FAB6  bmi.b    loc_0FB10
  0FAB8  cmpi.b   #$2, $40(a0)
  0FABE  bne.b    loc_0FAD2
  0FAC0  movea.w  $72(a0), a1
  0FAC4  cmpi.b   #$2a, $0(a1)
  0FACA  bne.b    loc_0FB28
  0FACC  movea.w  $74(a0), a1
  0FAD0  bra.b    sub_0FAD6
loc_0FAD2:
  0FAD2  movea.w  $70(a0), a1

sub_0FAD6:
  0FAD6  cmpi.b   #$2a, $0(a1)
  0FADC  bne.b    loc_0FB28
  0FADE  jsr      sub_0F93C(pc)
  0FAE2  jsr      vai_ao_ponto(pc)
  0FAE6  beq.b    loc_0FB12
  0FAE8  jsr      sub_0F996(pc)
  0FAEC  bne.b    loc_0FB10
  0FAEE  movea.w  $42(a0), a1
  0FAF2  move.w   $10(a0), d0
  0FAF6  sub.w    $10(a1), d0
  0FAFA  bpl.b    loc_0FAFE
  0FAFC  neg.w    d0
loc_0FAFE:
  0FAFE  cmpi.w   #$30, d0
  0FB02  bcc.b    loc_0FB10
  0FB04  move.w   #$1000, $30(a0)
  0FB0A  bset.b   #$6, $31(a0)
loc_0FB10:
  0FB10  rts      
loc_0FB12:
  0FB12  move.w   #$100, $30(a0)
  0FB18  rts      
loc_0FB1A:
  0FB1A  move.w   #$800, $30(a0)
  0FB20  bset.b   #$3, $31(a0)
  0FB26  rts      
loc_0FB28:
  0FB28  jsr      inimigo_le_parametros(pc)
  0FB2C  move.b   #$25, $0(a0)
  0FB32  move.w   #$100, $30(a0)
  0FB38  move.b   #$0, $40(a0)
  0FB3E  rts      

ia2a_ataque_em_grupo:
  0FB40  bset.b   #$0, $31(a0)
  0FB46  bne.b    sub_0FB94
  0FB48  btst.b   #$3, $31(a0)
  0FB4E  beq.b    loc_0FB6A
  0FB50  bclr.b   #$2, $1(a0)
  0FB56  moveq    #$4, d0
  0FB58  jsr      anim_define_virado_ao_alvo(pc)
  0FB5C  move.b   #$3, $a(a0)
  0FB62  move.b   #$a, $50(a0)
  0FB68  bra.b    sub_0FB94
loc_0FB6A:
  0FB6A  movea.w  $70(a0), a1
  0FB6E  move.b   #$0, $76(a1)
  0FB74  bset.b   #$2, $1(a0)

sub_0FB7A:
  0FB7A  move.l   #$40000, $1c(a0)
  0FB82  moveq    #$0, d0
  0FB84  jsr      anim_define_virado_ao_alvo(pc)
  0FB88  beq.b    loc_0FB8E
  0FB8A  neg.l    $1c(a0)
loc_0FB8E:
  0FB8E  move.w   #$301, $c(a0)

sub_0FB94:
  0FB94  btst.b   #$3, $31(a0)
  0FB9A  beq.b    loc_0FBAA
  0FB9C  subq.b   #$1, $50(a0)
  0FBA0  bne.b    loc_0FBDC
  0FBA2  move.w   #$800, $30(a0)
  0FBA8  rts      
loc_0FBAA:
  0FBAA  jsr      contato_troca_estado(pc)
  0FBAE  bmi.b    loc_0FBDC
  0FBB0  jsr      move_com_colisao(pc)
  0FBB4  movea.w  $42(a0), a1
  0FBB8  move.w   $14(a1), $14(a0)
  0FBBE  move.w   $10(a0), d1
  0FBC2  sub.w    $10(a1), d1
  0FBC6  bpl.b    loc_0FBCA
  0FBC8  neg.w    d1
loc_0FBCA:
  0FBCA  lea.l    $fbde(pc), a1
  0FBCE  moveq    #$0, d0
  0FBD0  move.b   $40(a0), d0
  0FBD4  add.w    d0, d0
  0FBD6  adda.w   (a1, d0.w), a1
  0FBDA  jmp      (a1)
loc_0FBDC:
  0FBDC  rts      
tab_0FBDE:
  0FBDE  dc.w     sub_0FBE4, sub_0FBF2, sub_0FC06

sub_0FBE4:
  0FBE4  cmpi.w   #$50, d1
  0FBE8  bcc.b    loc_0FBDC
  0FBEA  move.w   #$900, $30(a0)
  0FBF0  rts      

sub_0FBF2:
  0FBF2  cmpi.w   #$54, d1
  0FBF6  bcc.b    loc_0FBDC
  0FBF8  move.w   #$b00, $30(a0)
  0FBFE  bset.b   #$7, $31(a0)
  0FC04  rts      

sub_0FC06:
  0FC06  cmpi.w   #$50, d1
  0FC0A  bcc.b    loc_0FBDC
  0FC0C  move.w   #$c00, $30(a0)
  0FC12  rts      

obj_28_machados_e_tochas_de_jack_projetil_malabarismo:
  0FC14  lea.l    tab_estados_28(pc), a1

sub_0FC18:
  0FC18  jmp      sub_101CC(pc)

ia28_gerador:
  0FC1C  bset.b   #$0, $31(a0)
  0FC22  bne.b    loc_0FC36
  0FC24  ori.b    #$9, $1(a0)
  0FC2A  move.b   #$2, $50(a0)
  0FC30  move.b   #$1, $51(a0)
loc_0FC36:
  0FC36  subq.b   #$1, $51(a0)
  0FC3A  bne.b    loc_0FC64
  0FC3C  jsr      sub_00E46.l
  0FC42  bne.b    loc_0FC64
  0FC44  move.b   #$28, $0(a1)
  0FC4A  move.w   $42(a0), $42(a1)
  0FC50  move.b   $34(a0), $34(a1)
  0FC56  subq.b   #$1, $50(a0)
  0FC5A  beq.w    objeto_apaga
  0FC5E  move.b   #$8, $51(a0)
loc_0FC64:
  0FC64  rts      

ia28_nasce_na_mao:
  0FC66  jsr      inimigo_le_parametros(pc)
  0FC6A  andi.w   #$fff, d1
  0FC6E  addi.w   #$0, d1
  0FC72  jsr      sub_0B1D6(pc)
  0FC76  bset.b   #$3, $1(a0)
  0FC7C  move.w   #$202, $c(a0)
  0FC82  move.w   #$18, $8(a0)
  0FC88  movea.w  $42(a0), a1
  0FC8C  btst.b   #$4, $40(a1)
  0FC92  beq.b    loc_0FC9A
  0FC94  move.w   #$1c, $8(a0)
loc_0FC9A:
  0FC9A  cmpi.w   #$4, fase.w
  0FCA0  bne.b    loc_0FCA8
  0FCA2  bset.b   #$4, $1(a0)
loc_0FCA8:
  0FCA8  tst.b    $40(a0)
  0FCAC  beq.b    ia28_no_malabarismo_subindo
  0FCAE  move.w   #$400, $30(a0)
  0FCB4  rts      

ia28_no_malabarismo_subindo:
  0FCB6  bset.b   #$0, $31(a0)
  0FCBC  bne.b    loc_0FCF2
  0FCBE  bset.b   #$2, $1(a0)
  0FCC4  move.w   #$80, $18(a0)
  0FCCA  move.l   #$fff70000, $24(a0)
  0FCD2  move.l   #$ffff0000, $1c(a0)
  0FCDA  move.w   #$18, $54(a0)
  0FCE0  movea.w  $42(a0), a1
  0FCE4  btst.b   #$1, $9(a1)
  0FCEA  beq.b    loc_0FCF2
  0FCEC  move.w   #$fff8, $54(a0)
loc_0FCF2:
  0FCF2  jsr      contato_testa(pc)
  0FCF6  beq.b    loc_0FD16
  0FCF8  cmpi.b   #$2, d7
  0FCFC  bne.b    loc_0FD0A
  0FCFE  bset.b   #$2, $31(a0)
  0FD04  bne.b    loc_0FD24
  0FD06  jmp      sub_0FDE4(pc)
loc_0FD0A:
  0FD0A  move.b   #$1, $7c(a1)
  0FD10  move.b   #$1, $7d(a1)
loc_0FD16:
  0FD16  tst.b    jogadores_ativos.w
  0FD1A  beq.w    loc_0FE3E
  0FD1E  bclr.b   #$2, $31(a0)
loc_0FD24:
  0FD24  movea.w  $42(a0), a1
  0FD28  cmpi.b   #$27, $0(a1)
  0FD2E  bne.w    objeto_apaga
  0FD32  move.w   $14(a1), $14(a0)
  0FD38  addq.w   #$8, $14(a0)
  0FD3C  move.w   $10(a1), $10(a0)
  0FD42  move.l   $54(a0), d0
  0FD46  add.l    d0, $10(a0)
  0FD4A  add.l    $1c(a0), d0
  0FD4E  move.l   d0, $54(a0)
  0FD52  btst.b   #$1, $31(a0)
  0FD58  bne.b    loc_0FD88
  0FD5A  jsr      gravidade_e_chao(pc)
  0FD5E  cmpi.w   #$80, $18(a0)
  0FD64  bcs.b    loc_0FDAE
  0FD66  movea.w  $42(a0), a1
  0FD6A  tst.w    $8(a1)
  0FD6E  beq.b    loc_0FD7A
  0FD70  cmpi.w   #$2, $8(a1)
  0FD76  bne.w    loc_0FE3E
loc_0FD7A:
  0FD7A  bset.b   #$1, $31(a0)
  0FD80  move.l   #$40000, $1c(a0)
loc_0FD88:
  0FD88  move.w   $10(a1), d0
  0FD8C  moveq    #$18, d1
  0FD8E  btst.b   #$1, $9(a1)
  0FD94  beq.b    loc_0FD98
  0FD96  moveq    #$f8, d1
loc_0FD98:
  0FD98  add.w    d1, d0
  0FD9A  cmp.w    $10(a0), d0
  0FD9E  bgt.b    loc_0FDAE
  0FDA0  cmpi.b   #$b, $30(a1)
  0FDA6  beq.b    loc_0FDB0
  0FDA8  move.w   #$100, $30(a0)
loc_0FDAE:
  0FDAE  rts      
loc_0FDB0:
  0FDB0  bset.b   #$2, $31(a1)
  0FDB6  bne.b    loc_0FDC0
  0FDB8  move.w   #$200, $30(a0)
  0FDBE  rts      
loc_0FDC0:
  0FDC0  bset.b   #$3, $31(a1)
  0FDC6  move.w   $10(a1), $10(a0)
  0FDCC  moveq    #$f1, d0
  0FDCE  btst.b   #$1, $9(a1)
  0FDD4  beq.b    loc_0FDD8
  0FDD6  moveq    #$f, d0
loc_0FDD8:
  0FDD8  add.w    d0, $10(a0)
  0FDDC  move.w   #$400, $30(a0)
  0FDE2  rts      

sub_0FDE4:
  0FDE4  jsr      sub_00E46.l
  0FDEA  move.b   #$28, $0(a1)
  0FDF0  cmpi.w   #$4, fase.w
  0FDF6  bne.b    loc_0FDFE
  0FDF8  bset.b   #$4, $1(a1)
loc_0FDFE:
  0FDFE  move.w   $42(a0), $42(a1)
  0FE04  jsr      sub_09328(pc)
  0FE08  move.l   $4(a0), $4(a1)
  0FE0E  move.w   $e(a0), $e(a1)
  0FE14  move.w   $8(a0), $8(a1)
  0FE1A  move.w   #$300, $30(a1)
  0FE20  move.l   #$fffa0000, $24(a1)
  0FE28  moveq    #$4, d0
  0FE2A  movea.w  $42(a0), a2
  0FE2E  btst.b   #$1, $9(a2)
  0FE34  bne.b    loc_0FE38
  0FE36  moveq    #$fc, d0
loc_0FE38:
  0FE38  move.w   d0, $1c(a1)
  0FE3C  rts      
loc_0FE3E:
  0FE3E  move.w   #$300, $30(a0)
  0FE44  rts      

ia28_no_malabarismo_alto:
  0FE46  bset.b   #$0, $31(a0)
  0FE4C  bne.b    loc_0FE5C
  0FE4E  move.l   #$ffea0000, $24(a0)
  0FE56  move.b   #$0, $50(a0)
loc_0FE5C:
  0FE5C  tst.b    $50(a0)
  0FE60  bne.b    loc_0FEA0
  0FE62  jsr      gravidade_e_chao(pc)
  0FE66  btst.b   #$1, $31(a0)
  0FE6C  bne.b    loc_0FEA6
  0FE6E  cmpi.w   #$ffec, $18(a0)
  0FE74  bgt.b    loc_0FEA4
  0FE76  bset.b   #$1, $31(a0)
  0FE7C  moveq    #$f0, d0
  0FE7E  neg.l    $24(a0)
  0FE82  movea.w  $42(a0), a1
  0FE86  btst.b   #$1, $9(a1)
  0FE8C  beq.b    loc_0FE90
  0FE8E  moveq    #$10, d0
loc_0FE90:
  0FE90  move.w   $10(a1), $10(a0)
  0FE96  add.w    d0, $10(a0)
  0FE9A  move.b   #$20, $50(a0)
loc_0FEA0:
  0FEA0  subq.b   #$1, $50(a0)
loc_0FEA4:
  0FEA4  rts      
loc_0FEA6:
  0FEA6  movea.w  $42(a0), a1
  0FEAA  move.w   $18(a1), d0
  0FEAE  addi.w   #$ffc0, d0
  0FEB2  cmp.w    $18(a0), d0
  0FEB6  bgt.b    loc_0FEA4
  0FEB8  move.b   $9(a1), d0
  0FEBC  bclr.b   #$1, d0
  0FEC0  cmpi.b   #$14, d0
  0FEC4  bne.b    loc_0FECE
  0FEC6  move.w   #$400, $30(a0)
  0FECC  rts      
loc_0FECE:
  0FECE  move.w   #$300, $30(a0)
  0FED4  rts      

ia28_caindo:
  0FED6  jsr      sub_100A4(pc)
  0FEDA  jsr      gravidade_e_chao(pc)
  0FEDE  bne.w    objeto_apaga
  0FEE2  rts      

ia28_arremessado:
  0FEE4  bset.b   #$0, $31(a0)
  0FEEA  bne.b    loc_0FF3A
  0FEEC  move.b   #$0, $a(a0)
  0FEF2  bclr.b   #$2, $1(a0)
  0FEF8  movea.w  $42(a0), a1
  0FEFC  bset.b   #$4, $31(a1)
  0FF02  move.w   $14(a1), $14(a0)
  0FF08  subq.w   #$1, $14(a0)
  0FF0C  move.w   $18(a1), d0
  0FF10  addi.w   #$ffc0, d0
  0FF14  move.w   d0, $18(a0)
  0FF18  bclr.b   #$1, $9(a0)
  0FF1E  moveq    #$f0, d0
  0FF20  btst.b   #$1, $9(a1)
  0FF26  beq.b    loc_0FF30
  0FF28  bset.b   #$1, $9(a0)
  0FF2E  moveq    #$10, d0
loc_0FF30:
  0FF30  move.w   $10(a1), $10(a0)
  0FF36  add.w    d0, $10(a0)
loc_0FF3A:
  0FF3A  btst.b   #$1, $31(a0)
  0FF40  bne.b    loc_0FF80
  0FF42  movea.w  $42(a0), a1
  0FF46  cmpi.b   #$1, $a(a1)
  0FF4C  bne.w    loc_0FFD2
  0FF50  bset.b   #$1, $31(a0)
  0FF56  bset.b   #$2, $1(a0)
  0FF5C  addi.w   #$10, $18(a0)
  0FF62  move.l   #$a0000, d0
  0FF68  move.w   #$30, d2
  0FF6C  btst.b   #$1, $9(a1)
  0FF72  beq.b    loc_0FF78
  0FF74  neg.l    d0
  0FF76  neg.w    d2
loc_0FF78:
  0FF78  move.l   d0, $1c(a0)
  0FF7C  add.w    d2, $10(a0)
loc_0FF80:
  0FF80  jsr      contato_testa(pc)
  0FF84  beq.b    loc_0FFB8
  0FF86  cmpi.b   #$1, d7
  0FF8A  beq.b    loc_0FFA2
  0FF8C  bset.b   #$4, $31(a0)
  0FF92  bne.b    loc_0FFBE
  0FF94  cmpi.b   #$2, d7
  0FF98  beq.w    loc_10044
  0FF9C  cmpi.b   #$5, d7
  0FFA0  beq.b    loc_0FFE0
loc_0FFA2:
  0FFA2  move.b   #$1, $7c(a1)
  0FFA8  move.b   #$1, $7d(a1)
  0FFAE  move.b   $34(a0), $56(a1)
  0FFB4  jmp      objeto_apaga(pc)
loc_0FFB8:
  0FFB8  bclr.b   #$4, $31(a0)
loc_0FFBE:
  0FFBE  jsr      cenario_colisao_le(pc)
  0FFC2  bne.b    loc_0FFCC
  0FFC4  jsr      esta_na_tela_larga(pc)
  0FFC8  bne.w    sub_100A4
loc_0FFCC:
  0FFCC  jmp      objeto_apaga(pc)
loc_0FFD0:
  0FFD0  rts      
loc_0FFD2:
  0FFD2  move.b   $9(a1), d0
  0FFD6  bclr.b   #$1, d0
  0FFDA  cmpi.b   #$14, d0
  0FFDE  beq.b    loc_0FFD0
loc_0FFE0:
  0FFE0  movea.w  $3e(a0), a1
  0FFE4  movea.w  $52(a1), a1
  0FFE8  cmpa.w   #$b800, a1
  0FFEC  beq.b    loc_0FFF4
  0FFEE  cmpa.w   #$b880, a1
  0FFF2  bne.b    loc_10044
loc_0FFF4:
  0FFF4  move.b   $30(a1), d0
  0FFF8  bclr.b   #$0, d0
  0FFFC  cmpi.b   #$48, d0
  10000  bne.b    loc_10044
  10002  bset.b   #$3, $31(a0)
  10008  bne.b    loc_10066
  1000A  jsr      sorteia(pc)
  1000E  andi.w   #$3, d0
  10012  add.w    d0, d0
  10014  lea.l    $1009c(pc), a1
  10018  move.w   (a1, d0.w), d1
  1001C  move.w   camera_x.w, d0
  10020  tst.w    $1c(a0)
  10024  bpl.b    loc_1002A
  10026  addi.w   #$140, d0
loc_1002A:
  1002A  move.w   $10(a0), d4
  1002E  move.w   $14(a0), d5
  10032  move.w   #$800, d6
  10036  jsr      velocidade_ate_o_ponto(pc)
  1003A  move.l   d0, $1c(a0)
  1003E  move.l   d1, $20(a0)
  10042  rts      
loc_10044:
  10044  btst.b   #$3, $31(a0)
  1004A  bne.b    loc_10066
  1004C  bset.b   #$2, $1(a0)
  10052  move.l   #$fffb0000, $24(a0)
  1005A  neg.l    $1c(a0)
  1005E  move.w   #$300, $30(a0)
  10064  rts      
loc_10066:
  10066  move.b   #$30, $34(a0)
  1006C  lea.l    jogador1.w, a2
  10070  cmpa.w   #$b800, a1
  10074  bne.b    loc_1007A
  10076  lea.l    jogador2.w, a2
loc_1007A:
  1007A  move.w   $10(a2), d0
  1007E  move.w   $14(a2), d1
  10082  move.w   $10(a0), d4
  10086  move.w   $14(a0), d5
  1008A  move.w   #$400, d6
  1008E  jsr      velocidade_ate_o_ponto(pc)
  10092  move.l   d0, $1c(a0)
  10096  move.l   d1, $20(a0)
  1009A  rts      
  1009C  dc.b     00 10 00 28 00 48 00 60

sub_100A4:
  100A4  move.l   $1c(a0), d0
  100A8  add.l    d0, $10(a0)
  100AC  move.l   $20(a0), d0
  100B0  add.l    d0, $14(a0)
  100B4  rts      

sub_100B6:
  100B6  bset.b   #$0, $31(a0)
  100BC  bne.b    loc_100C4
  100BE  bset.b   #$0, $1(a0)
loc_100C4:
  100C4  tst.b    $fa1c.w
  100C8  bne.w    loc_10162
  100CC  tst.w    $fb40.w
  100D0  beq.b    loc_10120
  100D2  lea.l    jogador1.w, a2
  100D6  lea.l    objetos.w, a1
  100DA  move.w   #$1f, d7
  100DE  tst.b    $fa41.w
  100E2  bne.b    loc_10122
loc_100E4:
  100E4  move.b   (a1), d0
  100E6  beq.b    loc_10118
  100E8  btst.b   #$0, $1(a1)
  100EE  bne.b    loc_10118
  100F0  jsr      sub_09350(pc)
  100F4  bne.b    loc_10118
  100F6  move.w   $8(a1), d0
  100FA  bclr.b   #$1, d0
  100FE  cmpi.b   #$4, d0
  10102  beq.b    loc_10118
  10104  move.w   $fb40.w, d0
  10108  cmp.w    $14(a1), d0
  1010C  bge.b    loc_10118
  1010E  move.w   #$300, $30(a1)
  10114  move.w   a2, $3e(a1)
loc_10118:
  10118  lea.l    $80(a1), a1
  1011C  dbra     d7, loc_100E4
loc_10120:
  10120  rts      
loc_10122:
  10122  move.b   $0(a1), d0
  10126  beq.b    loc_10156
  10128  btst.b   #$0, $1(a1)
  1012E  bne.b    loc_10156
  10130  jsr      sub_09350(pc)
  10134  bne.b    loc_10156
  10136  move.w   $8(a1), d0
  1013A  bclr.b   #$1, d0
  1013E  cmpi.b   #$4, d0
  10142  bne.b    loc_1014C
  10144  cmpi.b   #$3, $a(a1)
  1014A  bne.b    loc_10156
loc_1014C:
  1014C  move.w   #$300, $30(a1)
  10152  move.w   a2, $3e(a1)
loc_10156:
  10156  lea.l    $80(a1), a1
  1015A  dbra     d7, loc_10122
  1015E  jmp      objeto_apaga(pc)
loc_10162:
  10162  bset.b   #$2, $31(a0)
  10168  bne.b    loc_10176
  1016A  move.w   #$b900, $fb42.w
  10170  move.b   #$30, $fa42.w
loc_10176:
  10176  lea.l    jogador2.w, a2
  1017A  tst.b    $fa41.w
  1017E  beq.b    loc_10120
  10180  subq.b   #$1, $fa42.w
  10184  bpl.b    loc_10120
  10186  move.b   #$4, $fa42.w
  1018C  movea.w  $fb42.w, a1

sub_10190:
  10190  move.b   $0(a1), d0
  10194  beq.b    loc_101B8
  10196  btst.b   #$0, $1(a1)
  1019C  bne.b    loc_101B8
  1019E  jsr      sub_09350(pc)
  101A2  bne.b    loc_101B8
  101A4  move.w   #$300, $30(a1)
  101AA  move.w   a2, $3e(a1)
  101AE  lea.l    $80(a1), a1
  101B2  move.w   a1, $fb42.w
  101B6  rts      
loc_101B8:
  101B8  lea.l    $80(a1), a1
  101BC  cmpa.w   #$c900, a1
  101C0  bcc.b    loc_101C4
  101C2  bra.b    sub_10190
loc_101C4:
  101C4  jmp      objeto_apaga(pc)
