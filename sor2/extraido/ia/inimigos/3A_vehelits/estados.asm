; Vehelits (alienigena mecanico) (tipo 3A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: voa_e_ataca ----
; Vehelits. Voa por pontos sorteados: a cada 80 quadros sorteia X, Y e altura e vai em linha reta. O corpo machuca. Grita (0x451) a cada 160 a 360 quadros. Fica preso ao cenario por um pescoco de 7 bolas (0x208C4).
loc_2099C:
  2099C  jsr      rotina_20B4C.l
  209A2  jsr      aplica_golpe.l
  209A8  subq.w   #$1, $c0(a2)
  209AC  bpl.b    loc_209CE
  209AE  move.w   #$c8, d0
  209B2  jsr      aleatorio_ate.l
  209B8  addi.w   #$a0, d0
  209BC  move.w   d0, $c0(a2)
  209C0  move.l   #$451, d0
  209C6  moveq    #$0, d1
  209C8  jsr      som_toca.l
loc_209CE:
  209CE  andi.w   #$1, $e(a2)
  209D4  ori.w    #$30, $e(a2)
  209DA  bsr.w    rotina_209E0
  209DE  rts
rotina_209E0:
  209E0  subq.w   #$1, $d0(a2)
  209E4  bpl.b    loc_209EA
  209E6  bsr.w    rotina_20A08
loc_209EA:
  209EA  move.l   $2a(a2), d0
  209EE  add.l    d0, $20(a2)
  209F2  move.l   $aa(a2), d0
  209F6  add.l    d0, $24(a2)
  209FA  move.l   $2e(a2), d0
  209FE  add.l    d0, $5e(a2)
  20A02  bsr.w    rotina_208C4
  20A06  rts
rotina_20A08:
  20A08  move.l   #$4c00000, d1
  20A0E  moveq    #$0, d0
  20A10  move.w   #$140, d0
  20A14  jsr      aleatorio_ate.l
  20A1A  swap     d0
  20A1C  add.l    d0, d1
  20A1E  move.l   #$b80000, d2
  20A24  moveq    #$20, d0
  20A26  jsr      aleatorio_ate.l
  20A2C  swap     d0
  20A2E  add.l    d0, d2
  20A30  move.l   #$ffdf0000, d3
  20A36  moveq    #$20, d0
  20A38  jsr      aleatorio_ate.l
  20A3E  swap     d0
  20A40  add.l    d0, d3
  20A42  sub.l    $20(a2), d1
  20A46  sub.l    $24(a2), d2
  20A4A  sub.l    $5e(a2), d3
  20A4E  divs.w   #$500, d1
  20A52  divs.w   #$500, d2
  20A56  divs.w   #$500, d3
  20A5A  ext.l    d1
  20A5C  ext.l    d2
  20A5E  ext.l    d3
  20A60  asl.l    #$4, d1
  20A62  asl.l    #$4, d2
  20A64  asl.l    #$4, d3
  20A66  move.l   d1, $2a(a2)
  20A6A  move.l   d2, $aa(a2)
  20A6E  move.l   d3, $2e(a2)
  20A72  move.w   #$50, $d0(a2)
  20A78  rts

; ---- estado 01: atingido ----
; Perde energia (som 0x452); recua 20 quadros piscando (0A). Sem energia e sem barras extras vai para 02.
loc_20A7A:
  20A7A  clr.b    $4a(a2)
  20A7E  move.w   $8e(a2), d0
  20A82  beq.w    loc_20AE2
  20A86  sub.w    d0, $80(a2)
  20A8A  bhi.w    loc_20AE2
  20A8E  tst.w    $82(a2)
  20A92  beq.b    loc_20AA8
  20A94  subq.w   #$1, $82(a2)
  20A98  addi.w   #$68, $80(a2)
  20A9E  move.w   #$c, $90(a2)
  20AA4  bra.w    loc_20AE2
loc_20AA8:
  20AA8  move.l   #$60000, $2a(a2)
  20AB0  clr.l    $aa(a2)
  20AB4  move.l   #$fffe0000, $2e(a2)
  20ABC  move.w   #$3c, $d0(a2)
  20AC2  sf.b     $49(a2)
  20AC6  move.w   #$6, $0(a2)
  20ACC  bsr.w    rotina_209E0
  20AD0  move.l   #$452, d0
  20AD6  moveq    #$0, d1
  20AD8  jsr      som_toca.l
  20ADE  bra.w    loc_20B08
loc_20AE2:
  20AE2  move.l   #$50000, $2a(a2)
  20AEA  clr.l    $aa(a2)
  20AEE  clr.l    $2e(a2)
  20AF2  move.w   #$14, $d0(a2)
  20AF8  bsr.w    rotina_209E0
  20AFC  move.w   #$16, $0(a2)
  20B02  bclr.b   #$7, $49(a2)
loc_20B08:
  20B08  btst.b   #$0, $49(a2)
  20B0E  beq.b    loc_20B14
  20B10  neg.l    $2a(a2)
loc_20B14:
  20B14  rts

; ---- estado 02: morrendo ----
; Afasta-se 60 quadros, faz a explosao (objetos 38) e apaga.
loc_20B94:
  20B94  tst.w    $d0(a2)
  20B98  beq.b    loc_20BA0
  20B9A  bsr.w    rotina_209E0
  20B9E  rts
loc_20BA0:
  20BA0  jsr      apaga_elos.l
  20BA6  clr.w    $0(a2)
  20BAA  sf.b     $49(a2)
  20BAE  sf.b     $1e(a2)
  20BB2  move.l   #$5600000, d0
  20BB8  move.l   #$500000, d1
  20BBE  move.w   #$8, d2
  20BC2  move.w   #$9, d3
  20BC6  jsr      cria_explosao_b.l
  20BCC  move.l   #$452, d0
  20BD2  moveq    #$0, d1
  20BD4  jsr      som_toca.l
  20BDA  rts

; ---- estado 09: monta_o_corpo ----
; Espera 7 efeitos livres, cria as bolas do pescoco e passa a 0B.
loc_20822:
  20822  move.l   #$ffc00000, $5e(a2)
  2082A  addi.l   #$ffc00000, $6(a2)
  20832  jsr      conta_efeitos_livres.l
  20838  cmpi.w   #$7, d0
  2083C  bcs.w    loc_20882
  20840  clr.w    $c0(a2)
  20844  move.w   #$18, $0(a2)
  2084A  andi.w   #$1, $e(a2)
  20850  ori.w    #$0, $e(a2)
  20856  bclr.b   #$7, $49(a2)
  2085C  movea.l  a2, a1
  2085E  bsr.w    rotina_20884
  20862  bsr.w    rotina_20884
  20866  bsr.w    rotina_20884
  2086A  bsr.w    rotina_20884
  2086E  bsr.w    rotina_20884
  20872  bsr.w    rotina_20884
  20876  bsr.w    rotina_20884
  2087A  bsr.w    rotina_208C4
  2087E  bra.w    loc_2099C
loc_20882:
  20882  rts
rotina_20884:
  20884  jsr      aloca_efeito.l
  2088A  move.l   a0, d0
  2088C  subi.l   #$fffffa00, d0
  20892  lsr.w    #$5, d0
  20894  move.b   d0, $1f(a1)
  20898  move.w   #$3a, $c(a0)
  2089E  sf.b     $1e(a0)
  208A2  move.w   $a(a2), $a(a0)
  208A8  move.w   #$2, $0(a0)
  208AE  move.w   #$ffff, $10(a0)
  208B4  move.b   #$ff, $1f(a0)
  208BA  move.w   #$1c, $e(a0)
  208C0  movea.l  a0, a1
  208C2  rts
rotina_208C4:
  208C4  move.l   $20(a2), d0
  208C8  move.l   $24(a2), d1
  208CC  add.l    $5e(a2), d1
  208D0  subi.l   #$200000, d1
  208D6  move.l   #$5600000, d2
  208DC  move.l   #$600000, d3
  208E2  sub.l    d0, d2
  208E4  sub.l    d1, d3
  208E6  asr.l    #$3, d2
  208E8  asr.l    #$3, d3
  208EA  movea.l  a2, a0
  208EC  lea.l    $20918.l, a1
loc_208F2:
  208F2  move.b   $1f(a0), d4
  208F6  ble.b    loc_20916
  208F8  ext.w    d4
  208FA  lsl.w    #$5, d4
  208FC  lea.l    $fa00.w, a0
  20900  lea.l    (a0, d4.w), a0
  20904  add.l    d2, d0
  20906  add.l    d3, d1
  20908  move.l   (a1)+, d4
  2090A  add.l    d1, d4
  2090C  move.l   d0, $2(a0)
  20910  move.l   d4, $6(a0)
  20914  bra.b    loc_208F2
loc_20916:
  20916  rts
  20918  dc       0000 0000 0006 0000 0009 0000 000b 0000 0009 0000 0006 0000 0000 0000

; ---- estado 0A: recupera ----
; Pisca por 20 quadros sem poder ser atingido.
loc_20B16:
  20B16  tst.w    $d0(a2)
  20B1A  beq.b    loc_20B28
  20B1C  bsr.w    rotina_209E0
  20B20  bchg.b   #$4, $1e(a2)
  20B26  rts
loc_20B28:
  20B28  bset.b   #$7, $49(a2)
  20B2E  bset.b   #$4, $1e(a2)
  20B34  move.w   #$2, $0(a2)
  20B3A  andi.w   #$1, $e(a2)
  20B40  ori.w    #$30, $e(a2)
  20B46  bsr.w    rotina_209E0
  20B4A  rts
rotina_20B4C:
  20B4C  move.b   $49(a2), d6
  20B50  btst.b   #$2, d6
  20B54  bne.b    loc_20B58
  20B56  rts
loc_20B58:
  20B58  andi.b   #$1, $48(a2)
  20B5E  bclr.b   #$2, $49(a2)
  20B64  bclr.b   #$5, $49(a2)
  20B6A  bclr.b   #$6, $49(a2)
  20B70  bset.b   #$7, $49(a2)
  20B76  move.w   #$ffff, $10(a2)
  20B7C  move.l   #$452, d0
  20B82  moveq    #$0, d1
  20B84  jsr      som_toca.l
  20B8A  move.w   #$4, $0(a2)
  20B90  addq.w   #$4, a7
  20B92  rts

; ---- estado 0B: fora_da_tela ----
; Espera a camera chegar a X 0x4C0, gritando.
loc_20934:
  20934  subq.w   #$1, $c0(a2)
  20938  bpl.b    loc_2095A
  2093A  move.w   #$c8, d0
  2093E  jsr      aleatorio_ate.l
  20944  addi.w   #$a0, d0
  20948  move.w   d0, $c0(a2)
  2094C  move.l   #$451, d0
  20952  moveq    #$0, d1
  20954  jsr      som_toca.l
loc_2095A:
  2095A  move.w   $fc22.w, d1
  2095E  neg.w    d1
  20960  cmpi.w   #$4c0, d1
  20964  bne.b    loc_2099A
  20966  move.w   #$2, $0(a2)
  2096C  andi.w   #$1, $e(a2)
  20972  ori.w    #$30, $e(a2)
  20978  bset.b   #$7, $49(a2)
  2097E  movea.l  a2, a0
loc_20980:
  20980  move.b   $1f(a0), d4
  20984  ble.b    loc_2099A
  20986  ext.w    d4
  20988  lsl.w    #$5, d4
  2098A  lea.l    $fa00.w, a0
  2098E  lea.l    (a0, d4.w), a0
  20992  move.b   #$1c, $1e(a0)
  20998  bra.b    loc_20980
loc_2099A:
  2099A  rts
