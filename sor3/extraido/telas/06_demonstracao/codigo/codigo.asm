; Demonstracao (modos 48 e 4A)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x04B324-0x04B800 =====
modo48_demonstracao:
  4B324  move.w   $ff06.w, $c00004.l
  4B32C  clr.w    $fb06.w
  4B330  jsr      limpa_tela_toda.l
  4B336  lea.l    $e100.w, a1
  4B33A  move.w   #$4a0, d7
  4B33E  moveq    #$0, d1
loc_4B340:
  4B340  move.l   d1, (a1)+
  4B342  dbra     d7, loc_4B340
  4B346  lea.l    $f500.w, a1
  4B34A  moveq    #$b, d7
loc_4B34C:
  4B34C  jsr      zera_128_bytes.l
  4B352  dbra     d7, loc_4B34C
  4B356  lea.l    $df00.w, a1
  4B35A  moveq    #$0, d1
  4B35C  jsr      zera_128_bytes.l
  4B362  jsr      zera_128_bytes.l
  4B368  lea.l    $e000.w, a1
  4B36C  moveq    #$0, d1
  4B36E  jsr      zera_128_bytes.l
  4B374  jsr      zera_128_bytes.l
  4B37A  moveq    #$0, d0
  4B37C  move.b   $ff23.w, d0
  4B380  cmpi.b   #$6, d0
  4B384  bcs.b    loc_4B38C
  4B386  moveq    #$0, d0
  4B388  move.b   d0, $ff23.w
loc_4B38C:
  4B38C  muls.w   #$e, d0
  4B390  lea.l    $4b4c0(pc), a1
  4B394  lea.l    (a1, d0.w), a1
  4B398  move.w   $0(a1), $fb02.w
  4B39E  move.w   $2(a1), $fb04.w
  4B3A4  move.w   $4(a1), $ff18.w
  4B3AA  move.w   $6(a1), $ff1a.w
  4B3B0  move.w   $8(a1), $fb14.w
  4B3B6  move.l   $a(a1), $f7b0.w
  4B3BC  move.w   #$4b0, $f67e.w
  4B3C2  bset.b   #$7, $df6c.w
  4B3C8  bset.b   #$7, $e06c.w
  4B3CE  clr.w    $fb16.w
  4B3D2  clr.w    $fb18.w
  4B3D6  clr.w    $fb1a.w
  4B3DA  move.w   #$2, $df8a.w
  4B3E0  move.w   #$2, $e08a.w
  4B3E6  jsr      limpa_objetos.l
  4B3EC  jsr      monta_cena.l
  4B3F2  jsr      toca_musica_da_cena.l
  4B3F8  lea.l    $df00.w, a0
  4B3FC  move.w   $ff18.w, $c(a0)
  4B402  jsr      rotina_0827E.l
  4B408  lea.l    $e000.w, a0
  4B40C  move.w   $ff1a.w, $c(a0)
  4B412  jsr      rotina_0827E.l
  4B418  jsr      rotina_0887A.l
  4B41E  jsr      rotina_04B84.l
  4B424  jsr      rotina_22D54.l
  4B42A  clr.l    $f704.w
  4B42E  clr.l    $f708.w
  4B432  clr.l    $ff00.w
  4B436  move.w   #$136, $eb0c.w
  4B43C  move.w   #$2, $eb00.w
  4B442  move.l   #$b0a0403, d0
  4B448  jsr      tiles_por_numero.l
  4B44E  move.l   #$1f1e0f2f, d0
  4B454  jsr      tiles_por_numero.l
  4B45A  addq.w   #$2, $fb00.w
  4B45E  clr.w    $ff886a.l
  4B464  jsr      fade_da_fase_comeca.l
  4B46A  jsr      fade_da_fase_passo.l
  4B470  move.b   #$1, $fb13.w
  4B476  btst.b   #$6, $a10001.l
  4B47E  beq.b    loc_4B488
  4B480  move.w   #$6ee, d7
loc_4B484:
  4B484  dbra     d7, loc_4B484
loc_4B488:
  4B488  move.w   #$100, $a11100.l
  4B490  lea.l    $c00004.l, a6
  4B496  move.l   #$93409400, (a6)
  4B49C  move.w   #$9500, (a6)
  4B4A0  move.w   #$96fd, (a6)
  4B4A4  move.w   #$977f, (a6)
  4B4A8  move.l   #$c0000080, (a6)
  4B4AE  move.w   #$0, $a11100.l
  4B4B6  move.w   $ff04.w, $c00004.l
  4B4BE  rts
  4B4C0  dc       0002 0001 0006 0008 0004 002f 8d00 0001 0002 000a 0004 0004 002f a020 0000 0004
  4B4E0  dc       0006 ffff 0004 002f b350 0001 0001 000a ffff 0008 002f d8e0 0002 0000 0008 ffff
  4B500  dc       0008 002f c618 0000 0000 0004 ffff 0008 002f eba8
modo4A_demonstracao_laco:
  4B514  subq.w   #$1, $f67e.w
  4B518  bmi.b    loc_4B58A
  4B51A  move.b   $f705.w, d0
  4B51E  btst.b   #$7, d0
  4B522  bne.b    loc_4B582
  4B524  lea.l    $df00.w, a0
  4B528  move.l   $f704.w, $b0(a0)
  4B52E  jsr      laco_do_jogador.l
  4B534  lea.l    $e000.w, a0
  4B538  move.l   $f708.w, $b0(a0)
  4B53E  jsr      laco_do_jogador.l
  4B544  jsr      rotina_0DB46.l
  4B54A  jsr      laco_da_cena.l
  4B550  jsr      rotina_04A4C.l
  4B556  jsr      laco_dos_inimigos.l
  4B55C  jsr      laco_dos_objetos.l
  4B562  jsr      atualiza_animacoes.l
  4B568  jsr      desenha_objetos.l
  4B56E  jsr      rotina_22268.l
  4B574  jsr      fila_nemesis_quadro.l
  4B57A  jsr      fade_da_fase_passo.l
  4B580  rts
loc_4B582:
  4B582  move.w   #$8, $fb00.w
  4B588  bra.b    loc_4B59E
loc_4B58A:
  4B58A  move.b   $ff23.w, d0
  4B58E  andi.b   #$1, d0
  4B592  move.b   d0, $fff502.l
  4B598  move.w   #$44, $fb00.w
loc_4B59E:
  4B59E  clr.l    $fb02.w
  4B5A2  clr.b    $fb13.w
  4B5A6  moveq    #$1d, d7
loc_4B5A8:
  4B5A8  jsr      espera_vblank.l
  4B5AE  dbra     d7, loc_4B5A8
  4B5B2  lea.l    $df00.w, a1
  4B5B6  moveq    #$0, d1
  4B5B8  jsr      zera_128_bytes.l
  4B5BE  jsr      zera_128_bytes.l
  4B5C4  jsr      zera_128_bytes.l
  4B5CA  jsr      zera_128_bytes.l
  4B5D0  jmp      fade_sai.l
loc_4B5D6:
  4B5D6  move.w   $0(a0), d0
  4B5DA  add.w    d0, d0
  4B5DC  movea.l  $4b5e4(pc, d0.w), a1
  4B5E0  jsr      (a1)
  4B5E2  jmp      avanca_animacao.l
loc_4B5E8:
  4B5E8  ori.b    #$f0, d4
  4B5EC  ori.b    #$42, d4
  4B5F0  sf.b     $1f(a0)
  4B5F4  sf.b     $1e(a0)
  4B5F8  move.w   #$a0, $40(a0)
  4B5FE  move.w   #$70, $44(a0)
  4B604  move.w   #$4, $0(a0)
  4B60A  bset.b   #$4, $1e(a0)
  4B610  bclr.b   #$7, $58(a0)
  4B616  bclr.b   #$7, $1e(a0)
  4B61C  bclr.b   #$2, $1e(a0)
  4B622  bset.b   #$3, $1e(a0)
  4B628  bclr.b   #$0, $5b(a0)
  4B62E  clr.l    $3c(a0)
  4B632  clr.w    $e(a0)
  4B636  move.w   #$ffff, $10(a0)
  4B63C  move.w   #$8564, $a(a0)
  4B642  rts
  4B644  dc       0004 d080 0004 d1e0 0004 c390 0004 bb20 0004 c0d8 0004 bd18 0004 bf18 0004 cb38
  4B664  dc       0004 cb80 0004 cbe0 0004 cc18 0004 cc38 0004 d8b8 0004 cc18 0004 d7f8 0004 cc58
  4B684  dc       0004 cc88 0004 ccb8 0004 ccb8 0004 ccb8 0004 d830 0004 d830 0004 d830 0004 cd00
  4B6A4  dc       0004 d878 0004 d368 0004 cd68 0004 bb20 0004 d368 0004 cef0 0004 cfd8 0004 d080
  4B6C4  dc       0004 d108 0004 d1e0 0004 d3e8 0004 d3e8 0004 bf18 0004 d488 0004 d8d8 0004 ca78
  4B6E4  dc       0004 ca78 0004 ca78 0004 ca78 0004 ca78 0004 ca78 0004 ca78 0004 ca78 0004 ca78
  4B704  dc       0004 ca78 0004 ca78 0004 ca78 0004 bb10 0004 bb10 0004 cae8 0004 cae8 0004 cae8
  4B724  dc       0004 cae8 0004 cae8 0004 cae8 0004 cae8 0004 cae8 0004 cae8 0004 cae8 0004 cae8
  4B744  dc       0004 cae8 0004 cae8 0004 cae8 0004 cae8 0004 dad8 0004 bb10 0004 bb10 0004 cef0
  4B764  dc       0004 cfd8 0004 d108 0004 d368 0004 d368 0004 d368 0004 d368 0004 d368 0004 bb10
  4B784  dc       0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10
  4B7A4  dc       0004 da28 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10
  4B7C4  dc       0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 da38 0004 bb10 0004 bb10
  4B7E4  dc       0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 bb10 0004 da78
