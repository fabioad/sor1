; Danch (tipo 4C) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_30598:
  30598  move.w   $0(a0), d0
  3059C  add.w    d0, d0
  3059E  movea.l  $305a6(pc, d0.w), a1
  305A2  jsr      (a1)
  305A4  jmp      avanca_animacao.l
; tabela de estados 0x305AA
  305AA  dc.l     $3075C   ; 02
  305AE  dc.l     $24208   ; 04
  305B2  dc.l     $30DD0   ; 06
  305B6  dc.l     $2402A   ; 08
  305BA  dc.l     $24264   ; 0A
  305BE  dc.l     $30DB4   ; 0C
  305C2  dc.l     $30DC2   ; 0E
  305C6  dc.l     $2496A   ; 10
  305CA  dc.l     $24C28   ; 12
  305CE  dc.l     $305FA   ; 14
  305D2  dc.l     $30BF2   ; 16
  305D6  dc.l     $30ECE   ; 18
  305DA  dc.l     $30C2C   ; 1A
  305DE  dc.l     $30C2C   ; 1C
  305E2  dc.l     $30D2E   ; 1E
  305E6  dc.l     $30B48   ; 20
  305EA  dc.l     $30BA4   ; 22
  305EE  dc.l     $30CBC   ; 24
  305F2  dc.l     $23FE6   ; 26
  305F6  dc.l     $30FB8   ; 28

; ---- estado 02: decide_e_anda ----
; Danch, o palhaco. Escolhe salto (1E), saltitos (20, 22), chicotada (16, 18) ou vai mandar na Victy (24).
loc_3075C:
  3075C  bclr.b   #$0, $de(a0)
  30762  jsr      rotina_2577C.l
  30768  jsr      rotina_2598A.l
  3076E  cmpi.w   #$9, $ce(a0)
  30774  beq.w    loc_3079C
  30778  jsr      alvo_vulneravel_mais_proximo.l
  3077E  bcs.w    loc_307C8
  30782  jsr      rotina_232AE.l
  30788  cmpi.w   #$12, d0
  3078C  bcc.w    loc_3079C
loc_30790:
  30790  jsr      tatica_5_foge.l
  30796  jsr      alvo_mais_proximo.l
loc_3079C:
  3079C  move.w   $ce(a0), d0
  307A0  add.w    d0, d0
  307A2  lea.l    $307aa(pc, d0.w), a1
  307A6  adda.w   (a1), a1
  307A8  jmp      (a1)
  307AA  dc       006e 00ec 00de 00a0 008c 00b4 00c6 ffd8 014a 0190 00da 00d8 00d6 00d4 0130
loc_307C8:
  307C8  jsr      alvo_mais_proximo.l
  307CE  bcs.w    loc_307FC
  307D2  jsr      rotina_232AE.l
  307D8  move.w   #$2, $d0(a0)
  307DE  move.w   #$b0, d0
  307E2  jsr      direcao_mantendo_distancia.l
  307E8  bcs.b    loc_30818
  307EA  tst.w    d0
  307EC  bmi.b    loc_30818
  307EE  move.w   d0, $d2(a0)
  307F2  move.w   #$c, $d6(a0)
  307F8  bra.w    loc_308B2
loc_307FC:
  307FC  cmpi.w   #$1, $d0(a0)
  30802  beq.b    loc_30812
  30804  move.w   $ce(a0), d0
  30808  beq.w    loc_30818
  3080C  subq.w   #$1, d0
  3080E  beq.w    loc_308B2
loc_30812:
  30812  jmp      volta_para_a_tela.l
loc_30818:
  30818  andi.w   #$1, $e(a0)
  3081E  ori.w    #$0, $e(a0)
  30824  move.l   #$0, $54(a0)
  3082C  move.l   #$0, $50(a0)
loc_30834:
  30834  subq.w   #$1, $d0(a0)
  30838  bmi.w    loc_30ACA
  3083C  rts
loc_3083E:
  3083E  move.w   $d4(a0), d0
  30842  jsr      direcao_circundando.l
  30848  move.w   d0, $d2(a0)
  3084C  bra.w    loc_30898
loc_30850:
  30850  move.w   $d4(a0), d0
  30854  jsr      direcao_mantendo_distancia.l
  3085A  bcs.b    loc_30818
  3085C  tst.w    d0
  3085E  bmi.b    loc_30818
  30860  move.w   d0, $d2(a0)
  30864  bra.w    loc_30898
loc_30868:
  30868  jsr      direcao_para_o_alvo.l
  3086E  bcs.b    loc_30818
  30870  bchg.b   #$2, d0
  30874  move.w   d0, $d2(a0)
  30878  bra.w    loc_308B2
loc_3087C:
  3087C  jsr      direcao_para_o_alvo.l
  30882  bcs.b    loc_30818
  30884  move.w   d0, $d2(a0)
  30888  bra.w    loc_308B2
loc_3088C:
  3088C  jsr      direcao_para_o_alvo.l
  30892  bcs.b    loc_30818
  30894  move.w   d0, $d2(a0)
loc_30898:
  30898  btst.b   #$7, $58(a2)
  3089E  beq.w    loc_308B2
  308A2  cmpi.w   #$6, d3
  308A6  bhi.w    loc_308B2
  308AA  cmpi.w   #$b0, d2
  308AE  bls.w    loc_30ACA
loc_308B2:
  308B2  move.w   #$2, d3
  308B6  cmpi.w   #$1a, $d6(a0)
  308BC  bhi.b    loc_308C6
  308BE  jsr      anda_na_direcao.l
  308C4  bra.b    loc_308CA
loc_308C6:
  308C6  bsr.w    rotina_30DDE
loc_308CA:
  308CA  bra.w    loc_30834
loc_308CE:
  308CE  move.w   #$e, $ce(a0)
  308D4  move.w   #$20, $d6(a0)
  308DA  cmpi.w   #$1, d3
  308DE  bhi.b    loc_308E4
  308E0  move.b   $f608.w, d1
loc_308E4:
  308E4  andi.w   #$2, d1
  308E8  add.w    d1, d1
  308EA  move.w   d1, $d2(a0)
  308EE  move.w   #$4, $d0(a0)
  308F4  rts
loc_308F6:
  308F6  move.w   #$2, d3
  308FA  jsr      anda_na_direcao.l
  30900  bra.w    loc_30834
loc_30904:
  30904  andi.w   #$1, $e(a0)
  3090A  ori.w    #$0, $e(a0)
  30910  move.l   #$0, $54(a0)
  30918  move.l   #$0, $50(a0)
  30920  jsr      alvo_mais_proximo.l
  30926  bcs.w    loc_30942
  3092A  cmpi.w   #$60, d0
  3092E  bhi.b    loc_30942
  30930  move.w   #$24, $d6(a0)
  30936  move.w   #$5, $ce(a0)
  3093C  move.w   #$a, $d0(a0)
loc_30942:
  30942  subq.w   #$1, $d0(a0)
  30946  bmi.w    loc_30ACA
  3094A  rts
loc_3094C:
  3094C  andi.w   #$1, $e(a0)
  30952  ori.w    #$46, $e(a0)
  30958  move.l   #$0, $54(a0)
  30960  move.l   #$0, $50(a0)
  30968  bra.w    loc_30834
loc_3096C:
  3096C  bsr.w    rotina_30EB8
  30970  cmp.b    $fc(a0), d0
  30974  bcc.w    loc_309B0
  30978  move.w   #$16, $0(a0)
  3097E  andi.w   #$1, $e(a0)
  30984  ori.w    #$48, $e(a0)
  3098A  rts
loc_3098C:
  3098C  bsr.w    rotina_30EB8
  30990  cmp.b    $fe(a0), d0
  30994  bcc.w    loc_309B0
loc_30998:
  30998  clr.b    $a8(a0)
  3099C  move.w   #$18, $0(a0)
  309A2  andi.w   #$1, $e(a0)
  309A8  ori.w    #$4a, $e(a0)
  309AE  rts
loc_309B0:
  309B0  moveq    #$14, d0
  309B2  jsr      aleatorio_ate.l
  309B8  addi.w   #$f, d0
  309BC  move.w   d0, $d0(a0)
  309C0  move.w   #$8, $ce(a0)
  309C6  rts
loc_309C8:
  309C8  tst.b    $94(a0)
  309CC  bne.w    loc_30AB2
  309D0  lea.l    $e100.w, a2
  309D4  cmpi.w   #$2, $0(a2)
  309DA  bne.w    loc_30AB2
  309DE  bsr.w    rotina_30FEE
  309E2  jsr      rotina_23774.l
  309E8  clr.w    $ce(a2)
  309EC  move.w   #$78, $d0(a2)
  309F2  move.l   $48(a0), d0
  309F6  asl.l    #$1, d0
  309F8  move.l   d0, $48(a0)
  309FC  move.l   $4c(a0), d0
  30A00  asl.l    #$1, d0
  30A02  move.l   d0, $4c(a0)
  30A06  move.w   #$24, $0(a0)
  30A0C  andi.w   #$1, $e(a0)
  30A12  ori.w    #$2, $e(a0)
  30A18  rts
loc_30A1A:
  30A1A  btst.b   #$0, $1e(a0)
  30A20  bne.w    loc_30A6C
  30A24  bsr.w    rotina_30EB8
  30A28  cmp.b    $fd(a0), d0
  30A2C  bcc.w    loc_30AB2
  30A30  clr.l    $3c(a0)
  30A34  move.w   #$1, $d0(a0)
  30A3A  move.l   #$fffd8000, $48(a0)
  30A42  move.l   #$fffa8000, $4c(a0)
  30A4A  btst.b   #$0, $f(a0)
  30A50  beq.b    loc_30A56
  30A52  neg.l    $48(a0)
loc_30A56:
  30A56  andi.w   #$1, $e(a0)
  30A5C  ori.w    #$4, $e(a0)
  30A62  move.w   #$1e, $0(a0)
  30A68  clr.w    $d0(a0)
loc_30A6C:
  30A6C  rts
loc_30A6E:
  30A6E  movea.w  $60(a3), a2
  30A72  move.l   a2, $d8(a0)
  30A76  jsr      alvo_vulneravel_mais_proximo.l
  30A7C  bcs.w    loc_30AAC
  30A80  bsr.w    rotina_30EA6
  30A84  cmpi.w   #$18, d2
  30A88  bcs.b    loc_30A1A
  30A8A  cmpi.w   #$8, d3
  30A8E  bhi.w    loc_308CE
  30A92  cmpi.w   #$b8, d2
  30A96  bcs.w    loc_30998
  30A9A  bra.w    loc_30A1A
loc_30A9E:
  30A9E  cmpi.w   #$10, d3
  30AA2  bls.w    loc_30A1A
loc_30AA6:
  30AA6  jmp      tatica_6_aproximacao_curta.l
loc_30AAC:
  30AAC  jmp      tatica_0_parado.l
loc_30AB2:
  30AB2  jmp      sorteia_tatica.l
  30AB8  dc       4ef9 0002 3bce
loc_30ABE:
  30ABE  jmp      tatica_5_foge.l
  30AC4  dc       4ef9 0002 3b7a
loc_30ACA:
  30ACA  jsr      alvo_vulneravel_mais_proximo.l
  30AD0  bcs.b    loc_30AAC
  30AD2  lea.l    $e100.w, a3
  30AD6  btst.b   #$4, $58(a3)
  30ADC  bne.b    loc_30A6E
  30ADE  jsr      fora_da_tela.l
  30AE4  bcs.b    loc_30A9E
  30AE6  cmpi.w   #$d0, d0
  30AEA  bhi.b    loc_30AA6
  30AEC  cmpi.w   #$7, d3
  30AF0  bhi.w    loc_30B1C
  30AF4  cmpi.w   #$18, d3
  30AF8  bhi.w    loc_30AB2
  30AFC  cmpi.w   #$30, d2
  30B00  bcs.b    loc_30ABE
  30B02  cmpi.w   #$70, d2
  30B06  bcs.w    loc_3096C
  30B0A  cmpi.w   #$90, d2
  30B0E  bcs.w    loc_30A1A
  30B12  cmpi.w   #$b0, d2
  30B16  bcs.w    loc_3098C
  30B1A  bra.b    loc_30AB2
loc_30B1C:
  30B1C  move.w   d0, d7
  30B1E  movea.l  a3, a2
  30B20  bsr.w    rotina_30FEE
  30B24  cmp.w    d0, d7
  30B26  bhi.w    loc_309C8
  30B2A  bra.b    loc_30AB2
loc_30B2C:
  30B2C  andi.w   #$1, $e(a0)
  30B32  ori.w    #$0, $e(a0)
  30B38  move.w   #$2, $0(a0)
  30B3E  clr.w    $ce(a0)
  30B42  clr.w    $d0(a0)
  30B46  rts

; ---- estado 06: morrendo ----
; Avisa a Victy (byte $A9 do lugar $E100) que o dono caiu e segue a rotina comum.
loc_30DD0:
  30DD0  lea.l    $e100.w, a2
  30DD4  st.b     $a9(a2)
  30DD8  jmp      rotina_24096.l
rotina_30DDE:
  30DDE  move.w   $d2(a0), d0
  30DE2  moveq    #$0, d2
  30DE4  move.w   $d6(a0), d2
  30DE8  swap     d2
  30DEA  asr.l    #$4, d2
  30DEC  andi.w   #$7, d0
  30DF0  add.w    d0, d0
  30DF2  moveq    #$0, d1
  30DF4  cmp.b    $30e4c(pc, d0.w), d1
  30DF8  beq.w    loc_30E0A
  30DFC  bmi.w    loc_30E08
  30E00  move.l   d2, d1
  30E02  neg.l    d1
  30E04  bra.w    loc_30E0A
loc_30E08:
  30E08  move.l   d2, d1
loc_30E0A:
  30E0A  move.l   d1, $4c(a0)
  30E0E  moveq    #$0, d1
  30E10  cmp.b    $30e4d(pc, d0.w), d1
  30E14  beq.w    loc_30E26
  30E18  bmi.w    loc_30E24
  30E1C  move.l   d2, d1
  30E1E  neg.l    d1
  30E20  bra.w    loc_30E26
loc_30E24:
  30E24  move.l   d2, d1
loc_30E26:
  30E26  move.l   d1, $48(a0)
  30E2A  move.w   #$ffff, $10(a0)
  30E30  andi.w   #$1, $e(a0)
  30E36  ori.w    #$42, $e(a0)
  30E3C  move.w   #$20, $0(a0)
  30E42  move.l   #$fffe0000, $90(a0)
  30E4A  rts
  30E4C  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff 3028 0040 b06a 0040 6700 003a 6500 001c
  30E6C  dc       0828 0000 000f 6600 002c 082a 0000 000f 6700 0022 007c 0001 4e75 0828 0000 000f
  30E8C  dc       6700 0012 082a 0000 000f 6600 0008 007c 0001 4e75 027c fffe 4e75
rotina_30EA6:
  30EA6  move.w   d1, d4
  30EA8  andi.w   #$fffe, $e(a0)
  30EAE  andi.w   #$1, d4
  30EB2  or.w     d4, $e(a0)
  30EB6  rts
rotina_30EB8:
  30EB8  move.w   $a0(a0), d0
  30EBC  lsl.w    #$2, d0
  30EBE  add.w    $a0(a0), d0
  30EC2  addi.w   #$3711, d0
  30EC6  move.w   d0, $a0(a0)
  30ECA  lsr.w    #$8, d0
  30ECC  rts

; ---- estado 0C: agarrado_de_frente ----
; Zera a espera da Victy, que vem ajudar, e segue a rotina comum.
loc_30DB4:
  30DB4  lea.l    $e100.w, a2
  30DB8  clr.w    $d0(a2)
  30DBC  jmp      rotina_2481A.l

; ---- estado 0E: agarrado_por_tras ----
; Igual a 0C, pelas costas.
loc_30DC2:
  30DC2  lea.l    $e100.w, a2
  30DC6  clr.w    $d0(a2)
  30DCA  jmp      rotina_248D0.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_305FA:
  305FA  jsr      aleatorio.l
  30600  move.w   d0, $a0(a0)
  30604  bset.b   #$4, $de(a0)
  3060A  move.w   #$5, $30(a0)
  30610  clr.w    d0
  30612  move.b   $df(a0), d0
  30616  cmpi.b   #$6, d0
  3061A  bls.b    loc_30620
  3061C  move.b   #$6, d0
loc_30620:
  30620  lsl.w    #$5, d0
  30622  lea.l    $3069c(pc), a3
  30626  lea.l    (a3, d0.w), a3
  3062A  lea.l    $e0(a0), a2
  3062E  moveq    #$1f, d0
loc_30630:
  30630  move.b   (a3)+, (a2)+
  30632  dbra     d0, loc_30630
  30636  move.w   #$ffff, $10(a0)
  3063C  bset.b   #$4, $1e(a0)
  30642  move.w   $ce(a0), d0
  30646  clr.w    $ce(a0)
  3064A  tst.w    d0
  3064C  beq.b    loc_30656
  3064E  subq.w   #$1, d0
  30650  beq.b    loc_3066A
  30652  subq.w   #$1, d0
  30654  beq.b    loc_3067E
loc_30656:
  30656  move.w   #$2, $0(a0)
  3065C  andi.w   #$1, $e(a0)
  30662  ori.w    #$0, $e(a0)
  30668  rts
loc_3066A:
  3066A  move.w   #$2, $0(a0)
  30670  andi.w   #$1, $e(a0)
  30676  ori.w    #$2, $e(a0)
  3067C  rts
loc_3067E:
  3067E  bclr.b   #$0, $de(a0)
  30684  move.w   #$26, $0(a0)
  3068A  andi.w   #$1, $e(a0)
  30690  ori.w    #$0, $e(a0)
  30696  jmp      estado_espera_jogador.l
  3069C  dc       0f0f 190f 6300 3228 1428 0e0e 3c0c 0c5a 141e 3c0c 3228 0c0a 0a1e 120e 2020 5054
  306BC  dc       0f19 1e0a 6300 2828 1428 1010 3c0e 0e64 321e 3c0e 3c1e 0e10 0a1e 1410 3030 6870
  306DC  dc       0f05 1e14 6300 1e28 1428 1212 3c10 106e 281e 3c10 3c28 1011 0a1e 1612 4040 9080
  306FC  dc       140a 0a14 6300 1e28 1428 1414 3c12 1278 1e1e 3210 461e 1212 0a1e 1814 5060 4090
  3071C  dc       0505 0a14 6300 1428 1428 1616 3214 1482 141e 2812 461e 1414 0a1e 1a16 6070 bcb8
  3073C  dc       0505 050a 6300 141e 1428 1818 2818 1c8c 0a14 1e14 461e 1616 1414 1c18 7080 c8d0

; ---- estado 16: chicotada ----
; Chicote esticado (48), dano 3 e 4.
loc_30BF2:
  30BF2  jsr      rotina_2577C.l
  30BF8  jsr      rotina_2598A.l
  30BFE  btst.b   #$0, $1e(a0)
  30C04  bne.w    loc_30C10
  30C08  jsr      rotina_25320.l
  30C0E  rts
loc_30C10:
  30C10  andi.w   #$1, $e(a0)
  30C16  ori.w    #$2, $e(a0)
  30C1C  move.w   #$2, $0(a0)
  30C22  clr.w    $ce(a0)
  30C26  clr.w    $d0(a0)
  30C2A  rts

; ---- estado 18: chicotada_no_chao ----
; (4A) No fim cria outro objeto 4C no estado 28: o chicote estendido no chao, que derruba.
loc_30ECE:
  30ECE  jsr      rotina_2577C.l
  30ED4  jsr      rotina_2598A.l
  30EDA  cmpi.w   #$3, $18(a0)
  30EE0  bne.b    loc_30EFA
  30EE2  cmpi.w   #$1, $16(a0)
  30EE8  bne.b    loc_30EF6
  30EEA  move.l   #$231, d0
  30EF0  jsr      som_poe_na_fila.l
loc_30EF6:
  30EF6  bra.w    loc_30F0A
loc_30EFA:
  30EFA  cmpi.w   #$2, $18(a0)
  30F00  bne.b    loc_30F0A
  30F02  cmpi.w   #$1, $16(a0)
  30F08  beq.b    loc_30F46
loc_30F0A:
  30F0A  btst.b   #$0, $1e(a0)
  30F10  bne.w    loc_30F2A
  30F14  jsr      rotina_25320.l
  30F1A  btst.b   #$1, $58(a0)
  30F20  beq.w    loc_30F28
  30F24  st.b     $a8(a0)
loc_30F28:
  30F28  rts
loc_30F2A:
  30F2A  tst.b    $a8(a0)
  30F2E  beq.w    loc_30B2C
  30F32  move.w   #$2, $0(a0)
  30F38  move.w   #$9, $ce(a0)
  30F3E  move.w   #$46, $d0(a0)
  30F44  rts
loc_30F46:
  30F46  jsr      aloca_efeito.l
  30F4C  bcs.w    loc_30F0A
  30F50  move.w   #$4c, $c(a2)
  30F56  clr.b    $1f(a2)
  30F5A  move.w   #$28, $0(a2)
  30F60  move.w   #$64, $e(a2)
  30F66  ori.b    #$14, $1e(a2)
  30F6C  bclr.b   #$7, $1e(a2)
  30F72  move.w   $a(a0), $a(a2)
  30F78  move.w   #$ffff, $10(a2)
  30F7E  move.b   $f(a0), d1
  30F82  andi.b   #$1, d1
  30F86  or.b     d1, $f(a2)
  30F8A  move.l   $40(a0), d0
  30F8E  btst.b   #$0, d1
  30F92  beq.b    loc_30F9C
  30F94  addi.l   #$5c0000, d0
  30F9A  bra.b    loc_30FA2
loc_30F9C:
  30F9C  subi.l   #$5c0000, d0
loc_30FA2:
  30FA2  move.l   d0, $40(a2)
  30FA6  move.l   $44(a0), $44(a2)
  30FAC  move.w   #$8, $30(a2)
  30FB2  move.l   a2, $a2(a0)
  30FB6  rts

; ---- estado 1A: manda_na_victy ----
; Estala o chicote uma vez (4C, som 226): zera a espera da Victy, que ataca na hora.
loc_30C2C:
  30C2C  jsr      rotina_2577C.l
  30C32  jsr      rotina_2598A.l
  30C38  cmpi.w   #$1, $16(a0)
  30C3E  bne.b    loc_30C64
  30C40  cmpi.w   #$2, $18(a0)
  30C46  beq.w    loc_30C58
  30C4A  cmpi.w   #$9, $18(a0)
  30C50  beq.w    loc_30C58
  30C54  bra.w    loc_30C64
loc_30C58:
  30C58  move.l   #$226, d0
  30C5E  jsr      som_poe_na_fila.l
loc_30C64:
  30C64  btst.b   #$0, $1e(a0)
  30C6A  bne.w    loc_30C70
  30C6E  rts
loc_30C70:
  30C70  cmpi.w   #$1a, $0(a0)
  30C76  beq.b    loc_30C80
  30C78  bset.b   #$1, $94(a0)
  30C7E  bra.b    loc_30C86
loc_30C80:
  30C80  bset.b   #$0, $94(a0)
loc_30C86:
  30C86  andi.w   #$1, $e(a0)
  30C8C  ori.w    #$2, $e(a0)
  30C92  move.w   #$2, $0(a0)
  30C98  lea.l    $e100.w, a2
  30C9C  clr.w    $d0(a2)
  30CA0  move.w   #$8, $ce(a0)
  30CA6  btst.b   #$4, $58(a2)
  30CAC  beq.b    loc_30CB4
  30CAE  clr.w    $d0(a0)
  30CB2  bra.b    loc_30CBA
loc_30CB4:
  30CB4  move.w   #$3c, $d0(a0)
loc_30CBA:
  30CBA  rts

; ---- estado 1E: salto ----
; (04) X 2,5 Z -5,5; na descida usa 1E.
loc_30D2E:
  30D2E  jsr      rotina_2577C.l
  30D34  jsr      rotina_2598A.l
  30D3A  cmpi.w   #$1, $18(a0)
  30D40  bne.b    loc_30DAC
  30D42  btst.b   #$0, $1e(a0)
  30D48  bne.w    loc_30B2C
  30D4C  move.l   $48(a0), $50(a0)
  30D52  move.l   $4c(a0), d0
  30D56  bmi.b    loc_30D64
  30D58  andi.w   #$1, $e(a0)
  30D5E  ori.w    #$1e, $e(a0)
loc_30D64:
  30D64  addi.l   #$4800, $4c(a0)
  30D6C  add.l    d0, $3c(a0)
  30D70  bmi.w    loc_30DAC
  30D74  clr.l    $3c(a0)
  30D78  clr.l    $50(a0)
  30D7C  clr.l    $54(a0)
  30D80  clr.l    $48(a0)
  30D84  clr.l    $4c(a0)
  30D88  jsr      alvo_mais_proximo.l
  30D8E  bsr.w    rotina_30EA6
  30D92  move.w   #$1, $16(a0)
  30D98  andi.w   #$1, $e(a0)
  30D9E  ori.w    #$0, $e(a0)
  30DA4  move.w   #$2, $0(a0)
  30DAA  rts
loc_30DAC:
  30DAC  jsr      rotina_25320.l
  30DB2  rts

; ---- estado 20: saltito_a ----
; Primeiro pulinho de danca (42), avancando.
loc_30B48:
  30B48  jsr      rotina_2577C.l
  30B4E  jsr      rotina_2598A.l
  30B54  cmpi.w   #$1, $18(a0)
  30B5A  beq.b    loc_30B60
  30B5C  bra.w    loc_30BA2
loc_30B60:
  30B60  move.l   $48(a0), $50(a0)
  30B66  move.l   $4c(a0), $54(a0)
  30B6C  move.l   $90(a0), d0
  30B70  addi.l   #$4000, $90(a0)
  30B78  add.l    d0, $3c(a0)
  30B7C  bmi.b    loc_30BA2
  30B7E  clr.l    $3c(a0)
  30B82  move.w   #$1, $16(a0)
  30B88  move.l   #$fffe0000, $90(a0)
  30B90  andi.w   #$1, $e(a0)
  30B96  ori.w    #$44, $e(a0)
  30B9C  move.w   #$22, $0(a0)
loc_30BA2:
  30BA2  rts

; ---- estado 22: saltito_b ----
; Segundo pulinho (44); ao tocar o chao volta a decidir.
loc_30BA4:
  30BA4  jsr      rotina_2577C.l
  30BAA  jsr      rotina_2598A.l
  30BB0  move.l   $48(a0), $50(a0)
  30BB6  move.l   $4c(a0), $54(a0)
  30BBC  cmpi.w   #$1, $18(a0)
  30BC2  beq.b    loc_30BC6
loc_30BC4:
  30BC4  rts
loc_30BC6:
  30BC6  move.l   $48(a0), $50(a0)
  30BCC  move.l   $4c(a0), $54(a0)
  30BD2  move.l   $90(a0), d0
  30BD6  addi.l   #$4000, $90(a0)
  30BDE  add.l    d0, $3c(a0)
  30BE2  bmi.b    loc_30BC4
  30BE4  clr.l    $3c(a0)
  30BE8  move.w   #$1, $16(a0)
  30BEE  bra.w    loc_30B2C

; ---- estado 24: vai_ate_a_victy ----
; Corre ate ficar a 32 px da canguru e escolhe 1A ou 1C pela chance $FF.
loc_30CBC:
  30CBC  jsr      rotina_2577C.l
  30CC2  jsr      rotina_2598A.l
  30CC8  lea.l    $e100.w, a2
  30CCC  bsr.w    rotina_30FEE
  30CD0  cmpi.w   #$20, d0
  30CD4  bls.w    loc_30CFA
  30CD8  btst.b   #$4, $58(a2)
  30CDE  bne.w    loc_30B2C
  30CE2  jsr      fora_da_tela.l
  30CE8  bcs.w    loc_30B2C
  30CEC  move.l   $48(a0), $50(a0)
  30CF2  move.l   $4c(a0), $54(a0)
  30CF8  rts
loc_30CFA:
  30CFA  bsr.w    rotina_30EB8
  30CFE  cmp.b    $ff(a0), d0
  30D02  bcc.w    loc_30D1A
  30D06  andi.w   #$1, $e(a0)
  30D0C  ori.w    #$4c, $e(a0)
  30D12  move.w   #$1a, $0(a0)
  30D18  rts
loc_30D1A:
  30D1A  andi.w   #$1, $e(a0)
  30D20  ori.w    #$4e, $e(a0)
  30D26  move.w   #$1c, $0(a0)
  30D2C  rts

; ---- estado 28: chicote_no_chao ----
; Nao e o Danch: e o chicote (64), 14 quadros, dano 6, derruba.
loc_30FB8:
  30FB8  lea.l    $e200.w, a2
  30FBC  btst.b   #$0, $1e(a0)
  30FC2  bne.w    loc_30FDC
  30FC6  jsr      rotina_25320.l
  30FCC  btst.b   #$1, $58(a0)
  30FD2  beq.w    loc_30FDA
  30FD6  st.b     $a8(a2)
loc_30FDA:
  30FDA  rts
loc_30FDC:
  30FDC  clr.w    $0(a0)
  30FE0  clr.w    $c(a0)
  30FE4  sf.b     $58(a0)
  30FE8  sf.b     $1e(a0)
  30FEC  rts
rotina_30FEE:
  30FEE  movem.l  d4-d7/a1, -(a7)
  30FF2  moveq    #$f, d1
  30FF4  move.w   $40(a2), d2
  30FF8  move.w   $44(a2), d3
  30FFC  sub.w    $40(a0), d2
  31000  bpl.b    loc_31008
  31002  neg.w    d2
  31004  bclr.b   #$0, d1
loc_31008:
  31008  sub.w    $44(a0), d3
  3100C  bpl.b    loc_31014
  3100E  neg.w    d3
  31010  bclr.b   #$1, d1
loc_31014:
  31014  move.w   d2, d0
  31016  add.w    d3, d0
  31018  andi.b   #$3, d1
  3101C  move.w   $e(a2), d5
  31020  move.w   $e(a0), d4
  31024  eor.w    d5, d4
  31026  andi.w   #$1, d4
  3102A  lsl.w    #$2, d4
  3102C  or.w     d4, d1
  3102E  movem.l  (a7)+, d4-d7/a1
  31032  rts
