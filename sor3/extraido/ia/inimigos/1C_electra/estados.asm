; Electra / Thundra / Gloria (tipo 1C) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2AF2E:
  2AF2E  move.w   $0(a0), d0
  2AF32  add.w    d0, d0
  2AF34  movea.l  $2af3c(pc, d0.w), a1
  2AF38  jsr      (a1)
  2AF3A  jmp      avanca_animacao.l
; tabela de estados 0x2AF40
  2AF40  dc.l     $2B1AC   ; 02
  2AF44  dc.l     $24208   ; 04
  2AF48  dc.l     $24096   ; 06
  2AF4C  dc.l     $2402A   ; 08
  2AF50  dc.l     $24264   ; 0A
  2AF54  dc.l     $2B750   ; 0C
  2AF58  dc.l     $248D0   ; 0E
  2AF5C  dc.l     $2496A   ; 10
  2AF60  dc.l     $24C28   ; 12
  2AF64  dc.l     $2AF94   ; 14
  2AF68  dc.l     $2B48A   ; 16
  2AF6C  dc.l     $2B520   ; 18
  2AF70  dc.l     $2B596   ; 1A
  2AF74  dc.l     $2B686   ; 1C
  2AF78  dc.l     $2B706   ; 1E
  2AF7C  dc.l     $2B1AC   ; 20
  2AF80  dc.l     $2B1AC   ; 22
  2AF84  dc.l     $2B7BE   ; 24
  2AF88  dc.l     $2B812   ; 26
  2AF8C  dc.l     $23FE6   ; 28
  2AF90  dc.l     $23F5A   ; 2A

; ---- estado 02: decide_e_anda ----
; Electra. Escolhe chicotada (18), chicote eletrico (1A) ou voadora rasteira (16). Foge quando o alvo encosta.
loc_2B1AC:
  2B1AC  bclr.b   #$0, $de(a0)
  2B1B2  jsr      rotina_2577C.l
  2B1B8  jsr      rotina_2598A.l
  2B1BE  bsr.w    alvo_vulneravel_mais_proximo
  2B1C2  bcs.w    loc_2B200
  2B1C6  bsr.w    rotina_232AE
  2B1CA  cmpi.w   #$18, d0
  2B1CE  bcc.w    loc_2B1DA
loc_2B1D2:
  2B1D2  bsr.w    tatica_5_foge
  2B1D6  bsr.w    alvo_mais_proximo
loc_2B1DA:
  2B1DA  move.w   $ce(a0), d0
  2B1DE  add.w    d0, d0
  2B1E0  lea.l    $2b1e8(pc, d0.w), a1
  2B1E4  adda.w   (a1), a1
  2B1E6  jmp      (a1)
  2B1E8  dc       0064 00c8 00bc 0084 0072 0096 00a6 ffdc 014a 0112 01c4 00ce
loc_2B200:
  2B200  bsr.w    alvo_mais_proximo
  2B204  bcs.w    loc_2B22E
  2B208  bsr.w    rotina_232AE
  2B20C  move.w   #$2, $d0(a0)
  2B212  move.w   #$90, d0
  2B216  bsr.w    direcao_mantendo_distancia
  2B21A  bcs.b    loc_2B24C
  2B21C  tst.w    d0
  2B21E  bmi.b    loc_2B24C
  2B220  move.w   d0, $d2(a0)
  2B224  move.w   #$c, $d6(a0)
  2B22A  bra.w    loc_2B2CC
loc_2B22E:
  2B22E  cmpi.w   #$1, $d0(a0)
  2B234  beq.b    loc_2B244
  2B236  move.w   $ce(a0), d0
  2B23A  beq.w    loc_2B24C
  2B23E  subq.w   #$1, d0
  2B240  beq.w    loc_2B2CC
loc_2B244:
  2B244  jmp      volta_para_a_tela.l
  2B24A  dc       4e75
loc_2B24C:
  2B24C  andi.w   #$1, $e(a0)
  2B252  ori.w    #$0, $e(a0)
loc_2B258:
  2B258  subq.w   #$1, $d0(a0)
  2B25C  bmi.w    loc_2B444
  2B260  rts
loc_2B262:
  2B262  move.w   $d4(a0), d0
  2B266  bsr.w    direcao_circundando
  2B26A  move.w   d0, $d2(a0)
  2B26E  bra.w    loc_2B2B2
loc_2B272:
  2B272  move.w   $d4(a0), d0
  2B276  bsr.w    direcao_mantendo_distancia
  2B27A  bcs.b    loc_2B24C
  2B27C  tst.w    d0
  2B27E  bmi.b    loc_2B24C
  2B280  move.w   d0, $d2(a0)
  2B284  bra.w    loc_2B2B2
loc_2B288:
  2B288  bsr.w    direcao_para_o_alvo
  2B28C  bcs.b    loc_2B24C
  2B28E  bchg.b   #$2, d0
  2B292  move.w   d0, $d2(a0)
  2B296  bra.w    loc_2B2CC
loc_2B29A:
  2B29A  bsr.w    direcao_para_o_alvo
  2B29E  bcs.b    loc_2B24C
  2B2A0  move.w   d0, $d2(a0)
  2B2A4  bra.w    loc_2B2CC
loc_2B2A8:
  2B2A8  bsr.w    direcao_para_o_alvo
  2B2AC  bcs.b    loc_2B24C
  2B2AE  move.w   d1, $d2(a0)
loc_2B2B2:
  2B2B2  btst.b   #$7, $58(a2)
  2B2B8  beq.w    loc_2B2CC
  2B2BC  cmpi.w   #$6, d3
  2B2C0  bhi.w    loc_2B2CC
  2B2C4  cmpi.w   #$a0, d2
  2B2C8  bls.w    loc_2B444
loc_2B2CC:
  2B2CC  move.w   #$2, d3
  2B2D0  bsr.w    anda_na_direcao
  2B2D4  bra.b    loc_2B258
loc_2B2D6:
  2B2D6  subq.w   #$1, $d0(a0)
  2B2DA  bpl.w    loc_2B340
  2B2DE  move.b   #$64, d0
  2B2E2  jsr      aleatorio_mais_menos.l
  2B2E8  cmp.b    $fd(a0), d0
  2B2EC  bcc.w    sorteia_tatica
  2B2F0  clr.w    $ce(a0)
  2B2F4  clr.w    $d0(a0)
  2B2F8  move.w   #$18, $0(a0)
  2B2FE  andi.w   #$1, $e(a0)
  2B304  ori.w    #$48, $e(a0)
  2B30A  rts
loc_2B30C:
  2B30C  subq.w   #$1, $d0(a0)
  2B310  bpl.w    loc_2B340
  2B314  move.b   #$64, d0
  2B318  jsr      aleatorio_mais_menos.l
  2B31E  cmp.b    $fc(a0), d0
  2B322  bcc.w    loc_2B40C
  2B326  clr.w    $ce(a0)
  2B32A  clr.w    $d0(a0)
  2B32E  move.w   #$1a, $0(a0)
  2B334  andi.w   #$1, $e(a0)
  2B33A  ori.w    #$4a, $e(a0)
loc_2B340:
  2B340  rts
loc_2B342:
  2B342  btst.b   #$0, $1e(a0)
  2B348  bne.b    loc_2B340
  2B34A  move.b   #$64, d0
  2B34E  jsr      aleatorio_mais_menos.l
  2B354  cmp.b    $fe(a0), d0
  2B358  bcc.w    loc_2B404
  2B35C  clr.l    $3c(a0)
  2B360  move.w   #$1, $d0(a0)
  2B366  move.l   #$fffe0000, $48(a0)
  2B36E  move.l   #$fffa8000, $4c(a0)
  2B376  btst.b   #$0, $f(a0)
  2B37C  bne.b    loc_2B382
  2B37E  neg.l    $48(a0)
loc_2B382:
  2B382  move.l   $40(a0), d6
  2B386  sub.l    $f710.w, d6
  2B38A  cmpi.l   #$1000000, d6
  2B390  ble.b    loc_2B396
  2B392  neg.l    $48(a0)
loc_2B396:
  2B396  cmpi.l   #$400000, d6
  2B39C  bge.b    loc_2B3A2
  2B39E  neg.l    $48(a0)
loc_2B3A2:
  2B3A2  andi.w   #$1, $e(a0)
  2B3A8  ori.w    #$4, $e(a0)
  2B3AE  move.w   #$16, $0(a0)
loc_2B3B4:
  2B3B4  move.w   #$7, $ce(a0)
  2B3BA  clr.w    $d0(a0)
  2B3BE  rts
loc_2B3C0:
  2B3C0  btst.b   #$0, $1e(a0)
  2B3C6  bne.w    loc_2B340
  2B3CA  clr.l    $3c(a0)
  2B3CE  move.w   #$1, $d0(a0)
  2B3D4  move.l   #$fffcc000, $48(a0)
  2B3DC  move.l   #$fffd0000, $4c(a0)
  2B3E4  btst.b   #$0, $f(a0)
  2B3EA  bne.b    loc_2B3F0
  2B3EC  neg.l    $48(a0)
loc_2B3F0:
  2B3F0  andi.w   #$1, $e(a0)
  2B3F6  ori.w    #$4, $e(a0)
  2B3FC  move.w   #$16, $0(a0)
  2B402  bra.b    loc_2B3B4
loc_2B404:
  2B404  jsr      tatica_5_foge.l
  2B40A  rts
loc_2B40C:
  2B40C  move.w   #$b, $ce(a0)
  2B412  move.w   #$8, $d6(a0)
  2B418  cmpi.w   #$1, d3
  2B41C  bhi.b    loc_2B422
  2B41E  move.b   $f608.w, d1
loc_2B422:
  2B422  andi.w   #$2, d1
  2B426  add.w    d1, d1
  2B428  move.w   d1, $d2(a0)
  2B42C  move.w   #$14, d0
  2B430  bsr.w    aleatorio_ate
  2B434  addi.w   #$19, d0
  2B438  move.w   d0, $d0(a0)
  2B43C  rts
loc_2B43E:
  2B43E  jmp      tatica_4_circunda.l
loc_2B444:
  2B444  bsr.w    alvo_vulneravel_mais_proximo
  2B448  bcs.w    tatica_0_parado
  2B44C  bsr.w    fora_da_tela
  2B450  bcs.b    loc_2B43E
  2B452  cmpi.w   #$a0, d0
  2B456  bhi.w    tatica_6_aproximacao_curta
  2B45A  cmpi.w   #$20, d0
  2B45E  bcs.w    loc_2B342
  2B462  cmpi.w   #$7, d3
  2B466  bhi.w    loc_2B484
  2B46A  btst.b   #$7, $58(a2)
  2B470  beq.b    loc_2B484
  2B472  cmpi.w   #$50, d2
  2B476  bcs.w    loc_2B2D6
  2B47A  cmpi.w   #$88, d2
  2B47E  bcs.w    loc_2B30C
  2B482  bra.b    loc_2B40C
loc_2B484:
  2B484  bsr.w    sorteia_tatica
  2B488  rts

; ---- estado 0C: agarrada_de_frente ----
; Presa: a cada tantos quadros revida com a cotovelada (1C).
loc_2B750:
  2B750  tst.w    $96(a0)
  2B754  beq.w    loc_2B7B4
  2B758  movea.w  $60(a0), a2
  2B75C  btst.b   #$0, $89(a2)
  2B762  bne.w    rotina_2481A
  2B766  btst.b   #$7, $6f(a0)
  2B76C  bne.w    rotina_2481A
  2B770  cmpi.w   #$22, $0(a2)
  2B776  beq.w    rotina_2481A
  2B77A  subq.w   #$1, $96(a0)
  2B77E  bne.w    rotina_2481A
  2B782  bset.b   #$7, $58(a0)
  2B788  bclr.b   #$4, $58(a0)
  2B78E  bclr.b   #$5, $58(a0)
  2B794  clr.w    $3c(a0)
  2B798  andi.w   #$1, $e(a0)
  2B79E  ori.w    #$4c, $e(a0)
  2B7A4  move.w   #$1c, $0(a0)
  2B7AA  clr.w    $ce(a0)
  2B7AE  clr.w    $d0(a0)
  2B7B2  rts
loc_2B7B4:
  2B7B4  move.w   #$28, $96(a0)
  2B7BA  bra.w    rotina_2481A

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2AF94:
  2AF94  clr.b    $93(a0)
  2AF98  move.w   #$8, $30(a0)
  2AF9E  clr.w    d0
  2AFA0  move.b   $df(a0), d0
  2AFA4  cmpi.b   #$6, d0
  2AFA8  bls.b    loc_2AFAE
  2AFAA  move.b   #$6, d0
loc_2AFAE:
  2AFAE  lsl.w    #$5, d0
  2AFB0  lea.l    $2b0cc(pc), a3
  2AFB4  lea.l    (a3, d0.w), a3
  2AFB8  lea.l    $e0(a0), a2
  2AFBC  moveq    #$1f, d0
loc_2AFBE:
  2AFBE  move.b   (a3)+, (a2)+
  2AFC0  dbra     d0, loc_2AFBE
  2AFC4  move.w   #$ffff, $10(a0)
  2AFCA  bset.b   #$4, $1e(a0)
  2AFD0  move.w   $ce(a0), d0
  2AFD4  clr.w    $ce(a0)
  2AFD8  tst.w    d0
  2AFDA  beq.b    loc_2AFFA
  2AFDC  subq.w   #$1, d0
  2AFDE  beq.b    loc_2B00E
  2AFE0  subq.w   #$1, d0
  2AFE2  beq.b    loc_2B022
  2AFE4  subq.w   #$1, d0
  2AFE6  beq.b    loc_2B040
  2AFE8  subq.w   #$1, d0
  2AFEA  beq.w    loc_2B078
  2AFEE  subq.w   #$1, d0
  2AFF0  beq.w    loc_2AFFA
  2AFF4  subq.w   #$1, d0
  2AFF6  beq.w    loc_2B0B2
loc_2AFFA:
  2AFFA  move.w   #$2, $0(a0)
  2B000  andi.w   #$1, $e(a0)
  2B006  ori.w    #$0, $e(a0)
  2B00C  rts
loc_2B00E:
  2B00E  move.w   #$2, $0(a0)
  2B014  andi.w   #$1, $e(a0)
  2B01A  ori.w    #$2, $e(a0)
  2B020  rts
loc_2B022:
  2B022  bclr.b   #$0, $de(a0)
  2B028  move.w   #$28, $0(a0)
  2B02E  andi.w   #$1, $e(a0)
  2B034  ori.w    #$0, $e(a0)
  2B03A  jmp      estado_espera_jogador.l
loc_2B040:
  2B040  bset.b   #$4, $5a(a0)
  2B046  move.l   #$ff000000, $3c(a0)
  2B04E  addi.l   #$ff000000, $6(a0)
  2B056  bset.b   #$7, $a(a0)
  2B05C  bset.b   #$5, $5b(a0)
  2B062  move.w   #$24, $0(a0)
  2B068  andi.w   #$1, $e(a0)
  2B06E  ori.w    #$4, $e(a0)
  2B074  bra.w    loc_2B7BE
loc_2B078:
  2B078  bclr.b   #$7, $a(a0)
  2B07E  bset.b   #$5, $5b(a0)
  2B084  clr.l    $48(a0)
  2B088  clr.l    $4c(a0)
  2B08C  move.l   #$ff000000, $3c(a0)
  2B094  addi.l   #$ff000000, $6(a0)
  2B09C  move.w   #$26, $0(a0)
  2B0A2  andi.w   #$1, $e(a0)
  2B0A8  ori.w    #$4, $e(a0)
  2B0AE  bra.w    loc_2B812
loc_2B0B2:
  2B0B2  bclr.b   #$7, $58(a0)
  2B0B8  andi.w   #$1, $e(a0)
  2B0BE  ori.w    #$2, $e(a0)
  2B0C4  move.w   #$2a, $0(a0)
  2B0CA  rts
  2B0CC  dc       1919 140a 6300 3232 1428 0404 3c06 0450 141e 3c06 281e 0606 0a1e 0604 1408 1400
  2B0EC  dc       190f 1414 6300 3228 1428 0506 3c08 065a 141e 3c08 2828 0808 0a1e 0806 2314 1e00
  2B10C  dc       1905 140a 6300 2828 1428 0608 3c0c 0864 321e 3c0c 321e 0a10 0a1e 1004 3232 2800
  2B12C  dc       0f05 1414 6300 1e28 1428 0c08 3c0e 0c6e 281e 3c0d 3228 0c11 0a1e 1004 3c3c 3200
  2B14C  dc       0a05 0a14 6300 1e28 1428 0e08 3c10 0c78 1e1e 320d 3228 0e12 0a1e 1004 4646 3c00
  2B16C  dc       0505 0a14 6300 1428 1428 100a 3212 0e82 141e 280e 3c1e 1014 0a1e 1004 5050 4600
  2B18C  dc       0505 050a 6300 141e 1428 120e 2818 108c 0a14 1e0f 3c28 1216 1414 1004 5a5a 5000

; ---- estado 16: salto_para_tras ----
; Salto curto (04) para ganhar distancia.
loc_2B48A:
  2B48A  jsr      rotina_2577C.l
  2B490  btst.b   #$0, $1e(a0)
  2B496  bne.w    loc_2B504
  2B49A  move.l   $48(a0), $50(a0)
  2B4A0  move.l   $4c(a0), d0
  2B4A4  addi.l   #$4000, $4c(a0)
  2B4AC  add.l    d0, $3c(a0)
  2B4B0  bmi.w    loc_2B502
  2B4B4  btst.b   #$4, $89(a0)
  2B4BA  beq.w    loc_2B4D2
  2B4BE  cmpi.w   #$80, $3c(a0)
  2B4C4  ble.b    loc_2B4CC
  2B4C6  jmp      rotina_2407C.l
loc_2B4CC:
  2B4CC  rts
  2B4CE  dc       6000 0032
loc_2B4D2:
  2B4D2  jsr      rotina_2447C.l
  2B4D8  bcc.w    loc_2B4E4
  2B4DC  bset.b   #$1, $1e(a0)
  2B4E2  rts
loc_2B4E4:
  2B4E4  clr.l    $3c(a0)
  2B4E8  clr.l    $50(a0)
  2B4EC  clr.l    $54(a0)
  2B4F0  clr.l    $48(a0)
  2B4F4  clr.l    $4c(a0)
  2B4F8  move.w   #$1, $16(a0)
  2B4FE  bra.w    loc_2B504
loc_2B502:
  2B502  rts
loc_2B504:
  2B504  andi.w   #$1, $e(a0)
  2B50A  ori.w    #$0, $e(a0)
  2B510  move.w   #$2, $0(a0)
  2B516  clr.w    $ce(a0)
  2B51A  clr.w    $d0(a0)
  2B51E  rts

; ---- estado 18: chicotada_curta ----
; Chicotada (48), que emenda em 1C.
loc_2B520:
  2B520  jsr      rotina_2577C.l
  2B526  jsr      rotina_2598A.l
  2B52C  btst.b   #$0, $1e(a0)
  2B532  bne.w    loc_2B56A
  2B536  jsr      rotina_25320.l
  2B53C  btst.b   #$1, $58(a0)
  2B542  beq.w    loc_2B568
  2B546  tst.b    $93(a0)
  2B54A  bne.w    loc_2B564
  2B54E  move.l   #$34d, d0
  2B554  jsr      som_poe_na_fila.l
  2B55A  move.b   #$4, $93(a0)
  2B560  bra.w    loc_2B568
loc_2B564:
  2B564  subq.b   #$1, $93(a0)
loc_2B568:
  2B568  rts
loc_2B56A:
  2B56A  andi.w   #$1, $e(a0)
  2B570  ori.w    #$4c, $e(a0)
  2B576  move.w   #$1c, $0(a0)
  2B57C  clr.w    $ce(a0)
  2B580  clr.w    $d0(a0)
  2B584  clr.b    $93(a0)
  2B588  rts
  2B58A  dc       f900 f92a f954 f97e f9a8 f9d2

; ---- estado 1A: chicote_eletrico ----
; Chicote inteiro (4A). Quem encosta fica eletrocutado.
loc_2B596:
  2B596  jsr      rotina_2577C.l
  2B59C  jsr      rotina_2598A.l
  2B5A2  btst.b   #$0, $1e(a0)
  2B5A8  beq.w    loc_2B5B4
  2B5AC  sf.b     $93(a0)
  2B5B0  bra.w    loc_2B504
loc_2B5B4:
  2B5B4  move.w   a0, d0
  2B5B6  subi.w   #$e100, d0
  2B5BA  lsr.w    #$7, d0
  2B5BC  movea.w  $2b58a(pc, d0.w), a3
  2B5C0  cmpi.w   #$2, $18(a0)
  2B5C6  bne.w    loc_2B5F6
  2B5CA  tst.b    $aa(a0)
  2B5CE  bne.b    loc_2B5D6
  2B5D0  move.w   #$14, $aa(a0)
loc_2B5D6:
  2B5D6  movea.w  a3, a4
  2B5D8  lea.l    $2b660.l, a5
  2B5DE  move.w   #$24, d0
loc_2B5E2:
  2B5E2  move.b   (a5)+, (a4)+
  2B5E4  dbra     d0, loc_2B5E2
  2B5E8  move.w   a3, $7c(a0)
  2B5EC  bset.b   #$2, $5b(a0)
  2B5F2  bra.w    loc_2B5F6
loc_2B5F6:
  2B5F6  move.w   $40(a0), d0
  2B5FA  btst.b   #$0, $f(a0)
  2B600  beq.w    loc_2B618
  2B604  subi.w   #$ff60, d0
  2B608  move.w   d0, $22(a0)
  2B60C  subi.w   #$50, d0
  2B610  move.w   d0, $20(a0)
  2B614  bra.w    loc_2B628
loc_2B618:
  2B618  addi.w   #$ff60, d0
  2B61C  move.w   d0, $20(a0)
  2B620  addi.w   #$50, d0
  2B624  move.w   d0, $22(a0)
loc_2B628:
  2B628  jsr      rotina_25320.l
  2B62E  btst.b   #$1, $58(a0)
  2B634  beq.w    loc_2B65E
  2B638  movea.w  $5e(a0), a2
  2B63C  andi.w   #$1, $e(a2)
  2B642  ori.w    #$1a, $e(a2)
  2B648  tst.b    $93(a0)
  2B64C  bne.b    loc_2B65A
  2B64E  move.l   #$34c, d0
  2B654  jsr      som_poe_na_fila.l
loc_2B65A:
  2B65A  st.b     $93(a0)
loc_2B65E:
  2B65E  rts
  2B660  dc       0006 d000 0192 c8d0 0001 92c0 d000 0192 b8d0 0001 92b0 d000 0192 a8d0 0001 92a0
  2B680  dc       c60a 0199 8800

; ---- estado 1C: chicotada_longa ----
; Chicote esticado (4C).
loc_2B686:
  2B686  jsr      rotina_2577C.l
  2B68C  jsr      rotina_2598A.l
  2B692  btst.b   #$0, $1e(a0)
  2B698  bne.w    loc_2B6D6
  2B69C  jsr      rotina_25320.l
  2B6A2  btst.b   #$1, $58(a0)
  2B6A8  beq.w    loc_2B6D4
  2B6AC  bset.b   #$0, $90(a0)
  2B6B2  tst.b    $93(a0)
  2B6B6  bne.w    loc_2B6D0
  2B6BA  move.l   #$34d, d0
  2B6C0  jsr      som_poe_na_fila.l
  2B6C6  move.b   #$4, $93(a0)
  2B6CC  bra.w    loc_2B6D4
loc_2B6D0:
  2B6D0  subq.b   #$1, $93(a0)
loc_2B6D4:
  2B6D4  rts
loc_2B6D6:
  2B6D6  andi.w   #$1, $e(a0)
  2B6DC  ori.w    #$0, $e(a0)
  2B6E2  move.w   #$2, $0(a0)
  2B6E8  bclr.b   #$0, $90(a0)
  2B6EE  beq.b    loc_2B6F6
  2B6F0  clr.w    $ce(a0)
  2B6F4  bra.b    loc_2B6FC
loc_2B6F6:
  2B6F6  move.w   #$a, $ce(a0)
loc_2B6FC:
  2B6FC  clr.w    $d0(a0)
  2B700  clr.b    $93(a0)
  2B704  rts

; ---- estado 1E: mortal_ao_levantar ----
; Levanta com um mortal (3A), 30 quadros invencivel: por isso ela nunca passa por "levantando".
loc_2B706:
  2B706  btst.b   #$0, $1e(a0)
  2B70C  bne.b    loc_2B710
  2B70E  rts
loc_2B710:
  2B710  andi.w   #$1, $e(a0)
  2B716  ori.w    #$2, $e(a0)
  2B71C  move.w   #$2, $0(a0)
  2B722  bclr.b   #$4, $58(a0)
  2B728  bset.b   #$7, $58(a0)
  2B72E  bclr.b   #$3, $6f(a0)
  2B734  clr.w    $ce(a0)
  2B738  clr.w    $d0(a0)
  2B73C  clr.w    $96(a0)
  2B740  btst.b   #$3, $de(a0)
  2B746  beq.b    loc_2B74E
  2B748  move.w   #$1e, $5c(a0)
loc_2B74E:
  2B74E  rts

; ---- estado 24: pose_de_danca ----
; Danca parada (04) ate o jogador chegar perto.
loc_2B7BE:
  2B7BE  move.w   $40(a0), d0
  2B7C2  sub.w    $f710.w, d0
  2B7C6  cmpi.w   #$0, d0
  2B7CA  blt.w    loc_2B7E4
  2B7CE  jsr      alvo_mais_proximo.l
  2B7D4  bcs.b    loc_2B7DC
  2B7D6  cmpi.w   #$40, d2
  2B7DA  bls.b    loc_2B7E4
loc_2B7DC:
  2B7DC  bset.b   #$4, $de(a0)
  2B7E2  rts
loc_2B7E4:
  2B7E4  jsr      alvo_mais_proximo.l
  2B7EA  andi.w   #$fffe, $e(a0)
  2B7F0  andi.w   #$1, d1
  2B7F4  or.w     d1, $e(a0)
  2B7F8  bclr.b   #$7, $a(a0)
  2B7FE  clr.l    $48(a0)
  2B802  clr.l    $4c(a0)
  2B806  bclr.b   #$4, $5a(a0)
  2B80C  move.w   #$26, $0(a0)

; ---- estado 26: sai_da_pose ----
; Salta da pose (04) para a luta.
loc_2B812:
  2B812  jsr      rotina_2577C.l
  2B818  jsr      rotina_2598A.l
  2B81E  move.l   $48(a0), $50(a0)
  2B824  move.l   $4c(a0), d0
  2B828  add.l    d0, $3c(a0)
  2B82C  addi.l   #$4000, $4c(a0)
  2B834  bmi.b    loc_2B83E
  2B836  tst.l    $3c(a0)
  2B83A  bpl.w    loc_2B840
loc_2B83E:
  2B83E  rts
loc_2B840:
  2B840  bclr.b   #$0, $de(a0)
  2B846  clr.l    $54(a0)
  2B84A  clr.l    $3c(a0)
  2B84E  clr.l    $38(a0)
  2B852  bclr.b   #$5, $5b(a0)
  2B858  move.w   #$2, $0(a0)
  2B85E  andi.w   #$1, $e(a0)
  2B864  ori.w    #$0, $e(a0)
  2B86A  rts
