; 03_ondas_de_inimigos: posicao e momento dos inimigos
; a0 = objeto em execucao; $xxxx.w >= $8000 = RAM $FFxxxx; dc = dado


; ======================================================================
; ondas: cabecalho, itens, condicoes, energia, vagas  (0x49656 a 0x4A33F)
; ======================================================================

ondas_inicia:
  49656  lea.l    $f550.w, a0
  4965A  move.w   #$27, d0
  4965E  moveq    #$0, d1
loc_49660:
  49660  move.w   d1, (a0)+
  49662  dbra     d0, loc_49660
  49666  cmpi.w   #$5, $fb04.w
  4966C  bne.b    loc_4967C
  4966E  lea.l    $f5a0.w, a5
  49672  move.w   #$f, d0
loc_49676:
  49676  move.w   d1, (a0)+
  49678  dbra     d0, loc_49676
loc_4967C:
  4967C  move.l   #$3c, $f56e.w
  49684  lea.l    $22a800.l, a1
  4968A  move.w   $fb04.w, d0
  4968E  lsl.w    #$1, d0
  49690  lea.l    (a1, d0.w), a1
  49694  adda.w   (a1), a1
  49696  move.w   $fb02.w, d0
  4969A  lsl.w    #$2, d0
  4969C  movea.l  (a1, d0.w), a1
  496A0  cmpi.w   #$5, $fb04.w
  496A6  bne.b    loc_496BA
  496A8  cmpi.w   #$0, $fb02.w
  496AE  bne.w    loc_496BA
  496B2  lea.l    $10(a1), a1
  496B6  bra.w    loc_496CA
loc_496BA:
  496BA  move.l   (a1)+, $f540.w
  496BE  move.l   (a1)+, $f548.w
  496C2  move.l   (a1)+, $f54c.w
  496C6  move.l   (a1)+, $f544.w
loc_496CA:
  496CA  move.w   (a1)+, d0
  496CC  lea.l    $c00004.l, a6
loc_496D2:
  496D2  tst.w    (a1)+
  496D4  bmi.b    loc_496E4
  496D6  subq.w   #$2, a1
  496D8  movea.l  (a1)+, a0
  496DA  move.l   (a1)+, (a6)
  496DC  jsr      nemesis_para_vram.l
  496E2  bra.b    loc_496D2
loc_496E4:
  496E4  tst.w    (a1)+
  496E6  bmi.b    loc_496F2
  496E8  subq.w   #$2, a1
  496EA  movea.l  (a1), a6
  496EC  jsr      paleta_carrega.l
loc_496F2:
  496F2  movea.l  $f548.w, a1
  496F6  move.w   (a1)+, d7
  496F8  bmi.w    loc_497EA
  496FC  subq.w   #$1, d7
loc_496FE:
  496FE  movem.l  d7, -(a7)
  49702  move.b   $7(a1), d0
  49706  add.w    d0, d0
  49708  cmp.w    $fb14.w, d0
  4970C  bgt.w    loc_497DE
  49710  btst.b   #$7, $18(a1)
  49716  bne.b    loc_49720
  49718  jsr      rotina_4A2E2.l
  4971E  bra.b    loc_49726
loc_49720:
  49720  jsr      vaga_de_chefe.l
loc_49726:
  49726  moveq    #$0, d0
  49728  move.b   $5(a1), d0
  4972C  add.w    d0, d0
  4972E  move.w   d0, $c(a2)
  49732  move.w   #$0, d0
  49736  move.b   $a(a1), d0
  4973A  andi.b   #$1, d0
  4973E  move.w   d0, $e(a2)
  49742  move.b   $6(a1), $1f(a2)
  49748  move.w   #$14, $0(a2)
  4974E  move.w   $0(a1), $40(a2)
  49754  move.w   $2(a1), $44(a2)
  4975A  move.w   #$0, d0
  4975E  move.b   $b(a1), d0
  49762  move.w   d0, $ce(a2)
  49766  jsr      inimigo_energia_e_nivel(pc)
  4976A  clr.w    $9c(a2)
  4976E  clr.w    $a6(a2)
  49772  clr.w    $5e(a2)
  49776  clr.w    $60(a2)
  4977A  clr.b    $59(a2)
  4977E  clr.b    $5b(a2)
  49782  move.b   #$1, $de(a2)
  49788  clr.w    $d0(a2)
  4978C  clr.w    $d2(a2)
  49790  clr.w    $d4(a2)
  49794  clr.w    $d6(a2)
  49798  clr.w    $dc(a2)
  4979C  move.b   #$80, $58(a2)
  497A2  move.l   $40(a2), $2(a2)
  497A8  move.l   $44(a2), $6(a2)
  497AE  move.w   #$0, $e(a2)
  497B4  bclr.b   #$7, $1e(a2)
  497BA  bset.b   #$3, $1e(a2)
  497C0  bset.b   #$2, $1e(a2)
  497C6  bset.b   #$4, $1e(a2)
  497CC  bset.b   #$3, $5a(a2)
  497D2  move.w   #$7f28, d0
  497D6  move.w   d0, $f60e.w
  497DA  addq.b   #$1, $f55c.w
loc_497DE:
  497DE  lea.l    $1a(a1), a1
  497E2  movem.l  (a7)+, d7
  497E6  dbra     d7, loc_496FE
loc_497EA:
  497EA  lea.l    loc_498F6.l, a6

rotina_497F0:
  497F0  moveq    #$0, d3
  497F2  jsr      jogador1_vivo.l
  497F8  bcs.b    loc_497FC
  497FA  addq.w   #$1, d3
loc_497FC:
  497FC  jsr      jogador2_vivo.l
  49802  bcs.b    loc_49806
  49804  addq.w   #$1, d3
loc_49806:
  49806  movea.l  $f544.w, a1
  4980A  move.w   (a1)+, d7
  4980C  bmi.w    loc_498F6
  49810  subq.w   #$1, d7
loc_49812:
  49812  jsr      (a6)
  49814  bcs.w    loc_498EE
  49818  btst.b   #$7, $7(a1)
  4981E  bne.w    loc_49890
  49822  btst.b   #$0, $7(a1)
  49828  beq.b    loc_49832
  4982A  cmpi.w   #$2, d3
  4982E  bne.w    loc_498EE
loc_49832:
  49832  jsr      aloca_item.l
  49838  move.b   #$14, $1e(a2)
  4983E  move.w   $0(a1), $c(a2)
  49844  moveq    #$0, d0
  49846  move.w   $2(a1), d0
  4984A  swap     d0
  4984C  move.l   d0, $40(a2)
  49850  clr.l    $38(a2)
  49854  moveq    #$0, d0
  49856  move.w   $4(a1), d0
  4985A  swap     d0
  4985C  move.l   d0, $44(a2)
  49860  clr.l    $3c(a2)
  49864  moveq    #$0, d0
  49866  move.w   #$2, $0(a2)
  4986C  bset.b   #$3, $5a(a2)
  49872  move.b   $6(a1), $1f(a2)
  49878  move.w   $8(a1), $7e(a2)
  4987E  movem.l  d7/a1, -(a7)
  49882  jsr      rotina_11F68.l
  49888  movem.l  (a7)+, d7/a1
  4988C  bra.w    loc_498EE
loc_49890:
  49890  jsr      aloca_efeito.l
  49896  move.b   #$1c, $1e(a2)
  4989C  move.w   $0(a1), $c(a2)
  498A2  moveq    #$0, d0
  498A4  move.w   $2(a1), d0
  498A8  swap     d0
  498AA  move.l   d0, $40(a2)
  498AE  clr.l    $38(a2)
  498B2  moveq    #$0, d0
  498B4  move.w   $4(a1), d0
  498B8  swap     d0
  498BA  move.l   d0, $44(a2)
  498BE  clr.l    $3c(a2)
  498C2  moveq    #$0, d0
  498C4  move.b   $6(a1), $72(a2)
  498CA  btst.b   #$0, $7(a1)
  498D0  beq.b    loc_498DC
  498D2  cmpi.w   #$2, d3
  498D6  beq.b    loc_498DC
  498D8  clr.b    $72(a2)
loc_498DC:
  498DC  move.w   #$2, $0(a2)
  498E2  bset.b   #$3, $5a(a2)
  498E8  move.w   $8(a1), $7e(a2)
loc_498EE:
  498EE  lea.l    $a(a1), a1
  498F2  dbra     d7, loc_49812
loc_498F6:
  498F6  andi.b   #$fe, ccr
  498FA  rts

ondas_por_quadro:
  498FC  jsr      objetos_do_cenario(pc)
  49900  cmpi.w   #$ffff, $f550.w
  49906  beq.b    loc_4990C
  49908  jsr      rotina_4996A(pc)
loc_4990C:
  4990C  cmpi.w   #$6, $fb04.w
  49912  bne.b    loc_4991C
  49914  cmpi.w   #$3, $fb02.w
  4991A  beq.b    loc_49968
loc_4991C:
  4991C  cmpi.w   #$ffff, $f550.w
  49922  bne.b    loc_49968
  49924  tst.b    $f60d.w
  49928  bne.b    loc_49968
  4992A  cmpi.w   #$5, $fb04.w
  49930  bne.b    loc_49956
  49932  cmpi.w   #$1, $fb02.w
  49938  bcs.b    loc_49956
  4993A  cmpi.w   #$6, $fb02.w
  49940  bgt.b    loc_49968
  49942  cmpi.b   #$3, $ff88e3.l
  4994A  beq.b    loc_49968
  4994C  cmpi.b   #$7, $ff88e3.l
  49954  beq.b    loc_49968
loc_49956:
  49956  jsr      conta_inimigos_vivos.l
  4995C  bne.b    loc_49968
  4995E  move.b   #$ff, $f60d.w
  49964  addq.b   #$1, $f572.w
loc_49968:
  49968  rts

rotina_4996A:
  4996A  jsr      conta_jogadores_vivos.l
  49970  tst.w    d1
  49972  bne.b    loc_49976
  49974  rts
loc_49976:
  49976  cmpi.w   #$5, $fb04.w
  4997C  bne.b    loc_49988
  4997E  cmpi.w   #$0, $fb02.w
  49984  beq.w    loc_4A032
loc_49988:
  49988  tst.b    $f55a.w
  4998C  bne.b    loc_499BA
  4998E  movea.l  $f540.w, a1
  49992  cmpi.w   #$ffff, (a1)
  49996  beq.b    loc_499AE
  49998  movea.l  (a1)+, a2
  4999A  move.l   a1, $f540.w
  4999E  move.w   (a2)+, d0
  499A0  move.b   d0, $f55a.w
  499A4  move.l   a2, $f556.w
  499A8  clr.w    $f55e.w
  499AC  bra.b    loc_499BA
loc_499AE:
  499AE  clr.b    $f55a.w
  499B2  move.w   #$ffff, $f550.w
  499B8  rts
loc_499BA:
  499BA  movea.l  $f556.w, a1
  499BE  bsr.b    ondas_executa_item
  499C0  move.l   a1, $f556.w
  499C4  rts

ondas_executa_item:
  499C6  cmpi.w   #$fffb, (a1)
  499CA  beq.w    loc_49CA0
  499CE  cmpi.w   #$fffc, (a1)
  499D2  beq.w    loc_49C88
  499D6  cmpi.w   #$fffd, (a1)
  499DA  beq.w    loc_49BA8
  499DE  cmpi.w   #$fffe, (a1)
  499E2  beq.w    loc_49B88
  499E6  subq.w   #$1, $f55e.w
  499EA  bpl.w    loc_49B86
  499EE  move.w   $c(a1), $f55e.w
  499F4  moveq    #$0, d0
  499F6  move.l   d0, d1
  499F8  jsr      jogador1_vivo.l
  499FE  bcs.b    loc_49A02
  49A00  addq.w   #$1, d0
loc_49A02:
  49A02  jsr      jogador2_vivo.l
  49A08  bcs.b    loc_49A0C
  49A0A  addq.w   #$1, d0
loc_49A0C:
  49A0C  subq.w   #$1, d0
  49A0E  bne.b    loc_49A1A
  49A10  btst.b   #$0, $8(a1)
  49A16  bne.w    loc_49B7E
loc_49A1A:
  49A1A  move.b   $7(a1), d0
  49A1E  add.w    d0, d0
  49A20  cmp.w    $fb14.w, d0
  49A24  bgt.w    loc_49B7E
  49A28  moveq    #$0, d4
  49A2A  btst.b   #$1, $18(a1)
  49A30  bne.b    loc_49A70
  49A32  btst.b   #$2, $18(a1)
  49A38  bne.b    loc_49A60
  49A3A  move.w   $0(a1), d0
  49A3E  sub.w    $f710.w, d0
  49A42  beq.b    loc_49A70
  49A44  cmpi.w   #$e000, d0
  49A48  bcs.b    loc_49A52
  49A4A  cmpi.w   #$ffc0, d0
  49A4E  bcs.w    loc_49A5C
loc_49A52:
  49A52  cmpi.w   #$168, d0
  49A56  blt.b    loc_49A70
  49A58  bra.w    loc_49B86
loc_49A5C:
  49A5C  moveq    #$ff, d4
  49A5E  bra.b    loc_49A70
loc_49A60:
  49A60  jsr      conta_inimigos_vivos.l
  49A66  cmp.b    $19(a1), d0
  49A6A  ble.w    loc_49A70
  49A6E  rts
loc_49A70:
  49A70  btst.b   #$7, $18(a1)
  49A76  bne.b    loc_49A84
  49A78  jsr      rotina_4A2E2.l
  49A7E  bcs.w    loc_49B86
  49A82  bra.b    loc_49A8E
loc_49A84:
  49A84  jsr      vaga_de_chefe.l
  49A8A  bcs.w    loc_49B86
loc_49A8E:
  49A8E  moveq    #$0, d0
  49A90  move.b   $5(a1), d0
  49A94  add.w    d0, d0
  49A96  move.w   d0, $c(a2)
  49A9A  move.w   #$0, d0
  49A9E  move.b   $a(a1), d0
  49AA2  andi.b   #$1, d0
  49AA6  move.w   d0, $e(a2)
  49AAA  move.b   $6(a1), $1f(a2)
  49AB0  move.w   #$14, $0(a2)
  49AB6  move.w   $0(a1), d0
  49ABA  move.w   $2(a1), d1
  49ABE  tst.w    d4
  49AC0  beq.b    loc_49AE2
  49AC2  move.w   $f710.w, d0
  49AC6  subi.w   #$20, d0
  49ACA  move.w   $f718.w, d1
  49ACE  addi.w   #$c0, d1
  49AD2  move.w   d0, $40(a2)
  49AD6  move.w   d1, $44(a2)
  49ADA  moveq    #$0, d0
  49ADC  move.w   d0, $ce(a2)
  49AE0  bra.b    loc_49B0C
loc_49AE2:
  49AE2  btst.b   #$0, $18(a1)
  49AE8  beq.b    loc_49AFA
  49AEA  move.w   $f710.w, d0
  49AEE  add.w    $e(a1), d0
  49AF2  move.w   $f718.w, d1
  49AF6  add.w    $10(a1), d1
loc_49AFA:
  49AFA  move.w   d0, $40(a2)
  49AFE  move.w   d1, $44(a2)
  49B02  moveq    #$0, d0
  49B04  move.b   $b(a1), d0
  49B08  move.w   d0, $ce(a2)
loc_49B0C:
  49B0C  jsr      inimigo_energia_e_nivel(pc)
  49B10  clr.w    $9c(a2)
  49B14  clr.w    $a6(a2)
  49B18  clr.w    $5e(a2)
  49B1C  clr.w    $60(a2)
  49B20  clr.b    $59(a2)
  49B24  clr.b    $5b(a2)
  49B28  move.b   #$1, $de(a2)
  49B2E  clr.w    $d0(a2)
  49B32  clr.w    $d2(a2)
  49B36  clr.w    $d4(a2)
  49B3A  clr.w    $d6(a2)
  49B3E  clr.w    $dc(a2)
  49B42  move.b   #$80, $58(a2)
  49B48  move.l   $40(a2), $2(a2)
  49B4E  move.l   $44(a2), $6(a2)
  49B54  bclr.b   #$7, $1e(a2)
  49B5A  bset.b   #$3, $1e(a2)
  49B60  bset.b   #$2, $1e(a2)
  49B66  bset.b   #$4, $1e(a2)
  49B6C  bset.b   #$3, $5a(a2)
  49B72  move.w   #$7f28, d0
  49B76  move.w   d0, $f60e.w
  49B7A  addq.b   #$1, $f55c.w
loc_49B7E:
  49B7E  subq.b   #$1, $f55a.w
  49B82  lea.l    $1a(a1), a1
loc_49B86:
  49B86  rts
loc_49B88:
  49B88  tst.b    $ff881e.l
  49B8E  beq.b    loc_49BA6
  49B90  jsr      conta_inimigos_vivos.l
  49B96  bne.b    loc_49BA6
  49B98  move.b   #$ff, $f60d.w
  49B9E  addq.b   #$1, $f572.w
  49BA2  clr.b    $f55a.w
loc_49BA6:
  49BA6  rts
loc_49BA8:
  49BA8  jsr      conta_inimigos_vivos.l
  49BAE  cmp.w    $2(a1), d0
  49BB2  beq.b    loc_49BB6
  49BB4  rts
loc_49BB6:
  49BB6  tst.b    $f575.w
  49BBA  beq.b    loc_49BCE
  49BBC  tst.w    $f490.w
  49BC0  bne.b    loc_49BCC
  49BC2  clr.b    $f575.w
  49BC6  subq.b   #$1, $f55a.w
  49BCA  addq.w   #$8, a1
loc_49BCC:
  49BCC  rts
loc_49BCE:
  49BCE  move.b   #$ff, $f575.w
  49BD4  lea.l    $f490.w, a6
  49BD8  move.w   $4(a1), d0
  49BDC  lea.l    $49be8(pc, d0.w), a2
  49BE0  move.l   (a2), (a6)+
  49BE2  move.w   $6(a1), (a6)+
  49BE6  rts

ondas_troca_tiles:
  49BE8  dc       0020 6b4c 0000 0000 0000 0020 740e 0000 0000 0000 0020 0000 0000 0000 0000 0020
  49C08  dc       4306 0000 0000 0000 0020 e8ac 0000 0000 0000 0021 adb0 0000 0000 0000 0021 dc96
  49C28  dc       0000 0000 0000 0022 0748 0000 0000 0000 0022 80dc 0000 0000 0000 0022 5996 0000
  49C48  dc       0000 0000 0021 17e4 0000 0000 0000 0021 51ee 0000 0000 0000 0013 f400 0000 0000
  49C68  dc       0000 0013 fbd6 0000 0000 0000 0019 fdb0 0000 0000 0000 0021 7c20 0000 0000 0000
loc_49C88:
  49C88  jsr      conta_inimigos_vivos.l
  49C8E  beq.b    loc_49C92
  49C90  rts
loc_49C92:
  49C92  subq.b   #$1, $f55a.w
  49C96  addq.w   #$2, a1
  49C98  movea.l  (a1)+, a6
  49C9A  jmp      paleta_carrega.l
loc_49CA0:
  49CA0  addq.w   #$2, a1
  49CA2  move.w   (a1)+, d0
  49CA4  movem.l  a1, -(a7)
  49CA8  add.w    d0, d0
  49CAA  jsr      $49cbe(pc, d0.w)
  49CAE  movem.l  (a7)+, a1
  49CB2  bcs.b    loc_49CBA
  49CB4  subq.b   #$1, $f55a.w
  49CB8  rts
loc_49CBA:
  49CBA  subq.w   #$4, a1
  49CBC  rts

ondas_condicao:
  49CBE  jmp      loc_49CE6(pc)
loc_49CC2:
  49CC2  jmp      loc_49D02(pc)
loc_49CC6:
  49CC6  jmp      loc_49D1E(pc)
loc_49CCA:
  49CCA  jmp      loc_49D4A(pc)
loc_49CCE:
  49CCE  jmp      loc_49D64(pc)
loc_49CD2:
  49CD2  jmp      loc_49D82(pc)
loc_49CD6:
  49CD6  jmp      loc_49DA0(pc)
loc_49CDA:
  49CDA  jmp      loc_49DAE(pc)
loc_49CDE:
  49CDE  jmp      loc_49DBC(pc)
loc_49CE2:
  49CE2  jmp      loc_49DCA(pc)
loc_49CE6:
  49CE6  cmpi.w   #$450, $f710.w
  49CEC  bcs.b    loc_49CFC
  49CEE  move.b   #$1, $ff8815.l
  49CF6  andi.b   #$fe, ccr
  49CFA  rts
loc_49CFC:
  49CFC  ori.b    #$1, ccr
  49D00  rts
loc_49D02:
  49D02  tst.b    $ff8816.l
  49D08  bne.b    loc_49D10
  49D0A  ori.b    #$1, ccr
  49D0E  rts
loc_49D10:
  49D10  move.b   #$2, $ff8815.l
  49D18  andi.b   #$fe, ccr
  49D1C  rts
loc_49D1E:
  49D1E  jsr      conta_inimigos_vivos.l
  49D24  bne.b    loc_49D30
  49D26  cmpi.w   #$ffff, $ff8856.l
  49D2E  beq.b    loc_49D36
loc_49D30:
  49D30  ori.b    #$1, ccr
  49D34  rts
loc_49D36:
  49D36  clr.w    $ff8856.l
  49D3C  addi.w   #$10, $ff8854.l
  49D44  andi.b   #$fe, ccr
  49D48  rts
loc_49D4A:
  49D4A  tst.b    $f60d.w
  49D4E  bne.b    loc_49D5E
  49D50  tst.b    $ff881e.l
  49D56  beq.b    loc_49D5E
  49D58  andi.b   #$fe, ccr
  49D5C  rts
loc_49D5E:
  49D5E  ori.b    #$1, ccr
  49D62  rts
loc_49D64:
  49D64  jsr      conta_inimigos_vivos.l
  49D6A  cmpi.w   #$1, d0
  49D6E  bne.b    loc_49D7C
  49D70  move.w   #$1, $e1d0.w
  49D76  andi.b   #$fe, ccr
  49D7A  rts
loc_49D7C:
  49D7C  ori.b    #$1, ccr
  49D80  rts
loc_49D82:
  49D82  jsr      conta_inimigos_vivos.l
  49D88  cmpi.w   #$1, d0
  49D8C  bne.b    loc_49D9A
  49D8E  move.w   #$2, $e1d0.w
  49D94  andi.b   #$fe, ccr
  49D98  rts
loc_49D9A:
  49D9A  ori.b    #$1, ccr
  49D9E  rts
loc_49DA0:
  49DA0  move.b   #$1, $ff882e.l
  49DA8  andi.b   #$fe, ccr
  49DAC  rts
loc_49DAE:
  49DAE  move.b   #$2, $ff882e.l
  49DB6  andi.b   #$fe, ccr
  49DBA  rts
loc_49DBC:
  49DBC  move.b   #$3, $ff882e.l
  49DC4  andi.b   #$fe, ccr
  49DC8  rts
loc_49DCA:
  49DCA  tst.b    $ff882e.l
  49DD0  beq.b    loc_49DD8
  49DD2  ori.b    #$1, ccr
  49DD6  rts
loc_49DD8:
  49DD8  andi.b   #$fe, ccr
  49DDC  rts

inimigo_energia_e_nivel:
  49DDE  cmpi.b   #$1b, $5(a1)
  49DE4  beq.w    loc_49E3E
  49DE8  move.w   $fb14.w, d0
  49DEC  lsr.w    #$1, d0
  49DEE  subq.w   #$2, d0
  49DF0  jsr      conta_jogadores_vivos.l
  49DF6  subq.b   #$1, d1
  49DF8  bmi.b    loc_49DFC
  49DFA  moveq    #$0, d1
loc_49DFC:
  49DFC  add.w    d0, d1
  49DFE  moveq    #$0, d0
  49E00  move.b   $9(a1), d0
  49E04  andi.b   #$f, d0
  49E08  add.b    d1, d0
  49E0A  bpl.b    loc_49E0E
  49E0C  moveq    #$0, d0
loc_49E0E:
  49E0E  move.b   d0, $df(a2)
  49E12  lsl.w    #$2, d1
  49E14  moveq    #$1, d0
  49E16  move.b   $13(a1), d0
  49E1A  add.w    d1, d0
  49E1C  bmi.b    loc_49E24
  49E1E  cmpi.w   #$4, d0
  49E22  bcc.b    loc_49E26
loc_49E24:
  49E24  moveq    #$4, d0
loc_49E26:
  49E26  move.b   d0, $6c(a2)
  49E2A  move.b   d0, $6d(a2)
  49E2E  move.b   $12(a1), $8b(a2)
  49E34  jsr      rotina_49EA8.l
  49E3A  bra.w    loc_49E90
loc_49E3E:
  49E3E  move.w   $fb14.w, d1
  49E42  lsr.w    #$1, d1
  49E44  subq.w   #$2, d1
  49E46  moveq    #$0, d0
  49E48  move.b   $9(a1), d0
  49E4C  andi.b   #$f, d0
  49E50  add.b    d1, d0
  49E52  bpl.b    loc_49E56
  49E54  moveq    #$0, d0
loc_49E56:
  49E56  move.b   d0, $df(a2)
  49E5A  moveq    #$0, d0
  49E5C  tst.w    d1
  49E5E  beq.b    loc_49E6C
  49E60  move.b   #$18, d0
  49E64  cmpi.w   #$1, d1
  49E68  beq.b    loc_49E6C
  49E6A  add.w    d0, d0
loc_49E6C:
  49E6C  move.b   $13(a1), d0
  49E70  add.w    d1, d0
  49E72  bmi.b    loc_49E7A
  49E74  cmpi.w   #$4, d0
  49E78  bcc.b    loc_49E7C
loc_49E7A:
  49E7A  moveq    #$4, d0
loc_49E7C:
  49E7C  move.b   d0, $6c(a2)
  49E80  move.b   d0, $6d(a2)
  49E84  move.b   $12(a1), $8b(a2)
  49E8A  jsr      rotina_49EA8.l
loc_49E90:
  49E90  moveq    #$0, d2
  49E92  move.b   $9(a1), d2
  49E96  andi.b   #$20, d2
  49E9A  move.w   $16(a1), d0
  49E9E  lsl.w    #$8, d2
  49EA0  or.w     d2, d0
  49EA2  move.w   d0, $a(a2)
  49EA6  rts

rotina_49EA8:
  49EA8  moveq    #$0, d0
  49EAA  move.b   $6c(a2), d0
loc_49EAE:
  49EAE  subi.w   #$34, d0
  49EB2  beq.b    loc_49EBC
  49EB4  bmi.b    loc_49ECA
  49EB6  addq.w   #$1, $8a(a2)
  49EBA  bra.b    loc_49EAE
loc_49EBC:
  49EBC  move.b   #$34, $6c(a2)
  49EC2  move.b   #$34, $6d(a2)
  49EC8  rts
loc_49ECA:
  49ECA  addi.w   #$34, d0
  49ECE  move.b   d0, $6c(a2)
  49ED2  move.b   d0, $6d(a2)
  49ED6  rts

objetos_do_cenario:
  49ED8  movea.l  $f54c.w, a1
  49EDC  tst.b    $f562.w
  49EE0  bne.b    loc_49EF0
  49EE2  move.w   (a1)+, d0
  49EE4  bmi.w    loc_49FA2
  49EE8  move.b   d0, $f562.w
  49EEC  move.l   a1, $f54c.w
loc_49EF0:
  49EF0  moveq    #$0, d3
  49EF2  jsr      jogador1_vivo.l
  49EF8  bcs.b    loc_49EFC
  49EFA  addq.w   #$1, d3
loc_49EFC:
  49EFC  jsr      jogador2_vivo.l
  49F02  bcs.b    loc_49F06
  49F04  addq.w   #$1, d3
loc_49F06:
  49F06  move.w   $2(a1), d0
  49F0A  sub.w    $f710.w, d0
  49F0E  cmpi.w   #$ffe0, d0
  49F12  blt.w    loc_49FA2
  49F16  cmpi.w   #$168, d0
  49F1A  bgt.w    loc_49FA2
  49F1E  btst.b   #$7, $7(a1)
  49F24  bne.w    loc_49FA4
  49F28  btst.b   #$0, $7(a1)
  49F2E  beq.b    loc_49F38
  49F30  cmpi.w   #$2, d3
  49F34  bne.w    loc_49F96
loc_49F38:
  49F38  jsr      aloca_item.l
  49F3E  bcs.w    loc_49FA2
  49F42  move.b   #$14, $1e(a2)
  49F48  move.w   $0(a1), $c(a2)
  49F4E  moveq    #$0, d0
  49F50  move.w   $2(a1), d0
  49F54  swap     d0
  49F56  move.l   d0, $40(a2)
  49F5A  clr.l    $38(a2)
  49F5E  moveq    #$0, d0
  49F60  move.w   $4(a1), d0
  49F64  swap     d0
  49F66  move.l   d0, $44(a2)
  49F6A  clr.l    $3c(a2)
  49F6E  moveq    #$0, d0
  49F70  move.b   $6(a1), $1f(a2)
  49F76  move.w   #$2, $0(a2)
  49F7C  bset.b   #$3, $5a(a2)
  49F82  move.w   $8(a1), $7e(a2)
  49F88  movem.l  a1, -(a7)
  49F8C  jsr      rotina_11F68.l
  49F92  movem.l  (a7)+, a1
loc_49F96:
  49F96  subq.b   #$1, $f562.w
  49F9A  lea.l    $a(a1), a1
  49F9E  move.l   a1, $f54c.w
loc_49FA2:
  49FA2  rts
loc_49FA4:
  49FA4  jsr      aloca_efeito.l
  49FAA  bcs.b    loc_49FA2
  49FAC  move.b   #$1c, $1e(a2)
  49FB2  move.w   $0(a1), $c(a2)
  49FB8  moveq    #$0, d0
  49FBA  move.w   $2(a1), d0
  49FBE  swap     d0
  49FC0  move.l   d0, $40(a2)
  49FC4  clr.l    $38(a2)
  49FC8  moveq    #$0, d0
  49FCA  move.w   $4(a1), d0
  49FCE  swap     d0
  49FD0  move.l   d0, $44(a2)
  49FD4  clr.l    $3c(a2)
  49FD8  moveq    #$0, d0
  49FDA  move.b   $6(a1), $72(a2)
  49FE0  btst.b   #$0, $7(a1)
  49FE6  beq.b    loc_49FF2
  49FE8  cmpi.w   #$2, d3
  49FEC  beq.b    loc_49FF2
  49FEE  clr.b    $72(a2)
loc_49FF2:
  49FF2  move.w   #$2, $0(a2)
  49FF8  bset.b   #$3, $5a(a2)
  49FFE  move.w   $8(a1), $7e(a2)
  4A004  subq.b   #$1, $f562.w
  4A008  lea.l    $a(a1), a1
  4A00C  move.l   a1, $f54c.w
  4A010  rts
  4A012  dc       0180 0208 0358 0568 0180 0570 0000 0000 0180 0308 0458 0568 0180 0568 0188 0568
loc_4A032:
  4A032  tst.b    $ff8895.l
  4A038  bne.w    loc_4A06A
  4A03C  moveq    #$0, d0
  4A03E  move.b   $ff8894.l, d0
  4A044  lsl.w    #$3, d0
  4A046  lea.l    $4a012(pc, d0.w), a6
  4A04A  move.w   $f710.w, d0
  4A04E  cmpi.w   #$568, d0
  4A052  bhi.w    loc_4A06A
  4A056  cmpi.w   #$180, d0
  4A05A  bcs.w    loc_4A06A
  4A05E  movea.l  $f540.w, a1
  4A062  jsr      fase6_area(pc)
  4A066  move.l   a1, $f540.w
loc_4A06A:
  4A06A  rts

fase6_area:
  4A06C  cmpi.b   #$4, $ff881a.l
  4A074  beq.w    loc_4A118
  4A078  tst.b    $f55a.w
  4A07C  bne.b    loc_4A090
  4A07E  cmpi.w   #$ffff, (a1)
  4A082  beq.w    loc_4A118
  4A086  move.w   (a1)+, d0
  4A088  move.b   d0, $f55a.w
  4A08C  clr.w    $f55e.w
loc_4A090:
  4A090  subq.w   #$1, $f55e.w
  4A094  bpl.w    loc_4A116
  4A098  move.w   $c(a1), $f55e.w
  4A09E  moveq    #$0, d0
  4A0A0  move.l   d0, d1
  4A0A2  jsr      jogador1_vivo.l
  4A0A8  bcs.b    loc_4A0AC
  4A0AA  addq.w   #$1, d0
loc_4A0AC:
  4A0AC  jsr      jogador2_vivo.l
  4A0B2  bcs.b    loc_4A0B6
  4A0B4  addq.w   #$1, d0
loc_4A0B6:
  4A0B6  subq.w   #$1, d0
  4A0B8  bne.b    loc_4A0C4
  4A0BA  btst.b   #$0, $8(a1)
  4A0C0  bne.w    loc_4A10E
loc_4A0C4:
  4A0C4  move.b   $7(a1), d0
  4A0C8  add.w    d0, d0
  4A0CA  cmp.w    $fb14.w, d0
  4A0CE  bgt.w    loc_4A10E
  4A0D2  btst.b   #$1, $18(a1)
  4A0D8  bne.b    loc_4A0EA
  4A0DA  jsr      conta_inimigos_vivos.l
  4A0E0  cmp.b    $19(a1), d0
  4A0E4  ble.w    loc_4A0EA
  4A0E8  rts
loc_4A0EA:
  4A0EA  btst.b   #$7, $18(a1)
  4A0F0  bne.b    loc_4A0FE
  4A0F2  jsr      rotina_4A2E2.l
  4A0F8  bcs.w    loc_4A116
  4A0FC  bra.b    loc_4A108
loc_4A0FE:
  4A0FE  jsr      vaga_de_chefe.l
  4A104  bcs.w    loc_4A116
loc_4A108:
  4A108  moveq    #$0, d4
  4A10A  jmp      loc_49A8E(pc)
loc_4A10E:
  4A10E  subq.b   #$1, $f55a.w
  4A112  lea.l    $1a(a1), a1
loc_4A116:
  4A116  rts
loc_4A118:
  4A118  move.w   #$ffff, $f550.w
  4A11E  rts

rotina_4A120:
  4A120  movem.l  d0-d7/a0-a6, -(a7)
  4A124  andi.w   #$6, d0
  4A128  lea.l    $22b014.l, a1
  4A12E  lea.l    $4a262.l, a2
  4A134  adda.w   d0, a2
  4A136  mulu.w   #$1a, d0
  4A13A  adda.w   d0, a1
  4A13C  move.w   $f710.w, d1
  4A140  cmp.w    (a1), d1
  4A142  bcs.b    loc_4A148
  4A144  adda.w   #$1a, a1
loc_4A148:
  4A148  clr.w    $f550.w
  4A14C  clr.b    $f55a.w
  4A150  clr.b    $f563.w
  4A154  lea.l    $c00004.l, a6
  4A15A  move.l   (a1)+, $f540.w
  4A15E  move.l   (a1)+, $f548.w
  4A162  move.l   (a1)+, $f544.w
  4A166  move.l   (a1)+, $f54c.w
  4A16A  movea.l  (a1)+, a0
  4A16C  moveq    #$0, d0
  4A16E  move.w   (a1)+, d0
  4A170  lsl.l    #$2, d0
  4A172  lsr.w    #$2, d0
  4A174  ori.w    #$4000, d0
  4A178  swap     d0
  4A17A  move.l   d0, (a6)
  4A17C  jsr      nemesis_para_vram.l
  4A182  move.l   (a1), d0
  4A184  bmi.b    loc_4A18E
  4A186  movea.l  d0, a6
  4A188  jsr      paleta_carrega.l
loc_4A18E:
  4A18E  lea.l    $eb80.w, a1
  4A192  moveq    #$c, d0
  4A194  moveq    #$0, d1
loc_4A196:
  4A196  cmpi.w   #$7c, $c(a1)
  4A19C  bne.b    loc_4A1AE
  4A19E  move.w   d1, $0(a1)
  4A1A2  move.b   d1, $1e(a0)
  4A1A6  move.b   d1, $58(a0)
  4A1AA  move.b   d1, $72(a0)
loc_4A1AE:
  4A1AE  lea.l    $80(a1), a1
  4A1B2  dbra     d0, loc_4A196
  4A1B6  movem.l  (a7)+, d0-d7/a0-a6
  4A1BA  rts

rotina_4A1BC:
  4A1BC  movem.l  d0-d7/a0-a6, -(a7)
  4A1C0  andi.w   #$6, d0
  4A1C4  lea.l    $22b014.l, a1
  4A1CA  lea.l    $4a262.l, a2
  4A1D0  adda.w   d0, a2
  4A1D2  mulu.w   #$1a, d0
  4A1D6  adda.w   d0, a1
  4A1D8  move.w   $f710.w, d1
  4A1DC  cmp.w    (a1), d1
  4A1DE  bcs.b    loc_4A1E4
  4A1E0  adda.w   #$1a, a1
loc_4A1E4:
  4A1E4  clr.w    $f550.w
  4A1E8  clr.b    $f55a.w
  4A1EC  clr.b    $f563.w
  4A1F0  lea.l    $c00004.l, a6
  4A1F6  move.l   (a1)+, $f540.w
  4A1FA  move.l   (a1)+, $f548.w
  4A1FE  move.l   (a1)+, $f544.w
  4A202  move.l   (a1)+, $f54c.w
  4A206  move.l   (a1)+, d1
  4A208  bmi.b    loc_4A21E
  4A20A  lea.l    $f490.w, a5
  4A20E  moveq    #$7, d0
loc_4A210:
  4A210  tst.l    (a5)
  4A212  beq.b    loc_4A21A
  4A214  addq.w   #$6, a5
  4A216  dbra     d0, loc_4A210
loc_4A21A:
  4A21A  move.l   d1, (a5)+
  4A21C  move.w   (a1)+, (a5)+
loc_4A21E:
  4A21E  move.l   (a1), d0
  4A220  bmi.b    loc_4A22A
  4A222  movea.l  d0, a6
  4A224  jsr      paleta_carrega.l
loc_4A22A:
  4A22A  lea.l    $eb80.w, a1
  4A22E  moveq    #$c, d0
  4A230  moveq    #$0, d1
loc_4A232:
  4A232  cmpi.w   #$7c, $c(a1)
  4A238  bne.b    loc_4A24A
  4A23A  move.w   d1, $0(a1)
  4A23E  move.b   d1, $1e(a0)
  4A242  move.b   d1, $58(a0)
  4A246  move.b   d1, $72(a0)
loc_4A24A:
  4A24A  lea.l    $80(a1), a1
  4A24E  dbra     d0, loc_4A232
  4A252  lea.l    $4a26a.l, a6
  4A258  jsr      rotina_497F0(pc)
  4A25C  movem.l  (a7)+, d0-d7/a0-a6
  4A260  rts
  4A262  dc       0800 0450 0800 0350 4bf8 f5a0 3029 0008 dac0 4a15 6706 003c 0001 4e75 023c 00fe
  4A282  dc       4e75
loc_4A284:
  4A284  cmpi.w   #$5, $fb04.w
  4A28A  bne.b    loc_4A2A6
  4A28C  cmpi.w   #$0, $fb02.w
  4A292  bne.b    loc_4A2A6
  4A294  lea.l    $f5a0.w, a5
  4A298  move.w   $7e(a0), d0
  4A29C  adda.w   d0, a5
  4A29E  move.b   #$ff, (a5)
  4A2A2  movem.l  (a7)+, a5
loc_4A2A6:
  4A2A6  rts

vaga_de_chefe:
  4A2A8  movem.l  d1-d2/a1, -(a7)
  4A2AC  lea.l    $e100.w, a2
  4A2B0  tst.w    $0(a2)
  4A2B4  beq.w    loc_4A2C2
  4A2B8  movem.l  (a7)+, d1-d2/a1
  4A2BC  ori.b    #$1, ccr
  4A2C0  rts
loc_4A2C2:
  4A2C2  moveq    #$0, d1
  4A2C4  movea.l  a2, a1
  4A2C6  jsr      zera_128_bytes.l
  4A2CC  jsr      zera_128_bytes.l
  4A2D2  move.w   #$ffff, $10(a2)
  4A2D8  andi.b   #$fe, ccr
  4A2DC  movem.l  (a7)+, d1-d2/a1
  4A2E0  rts

rotina_4A2E2:
  4A2E2  lea.l    $e200.w, a2
  4A2E6  movem.l  d1-d2/a1, -(a7)
  4A2EA  moveq    #$4, d2
loc_4A2EC:
  4A2EC  tst.w    $0(a2)
  4A2F0  beq.b    loc_4A2C2
  4A2F2  lea.l    $100(a2), a2
  4A2F6  dbra     d2, loc_4A2EC
  4A2FA  movem.l  (a7)+, d1-d2/a1
  4A2FE  ori.b    #$1, ccr
  4A302  rts

rotina_4A304:
  4A304  lea.l    $e100.w, a1
  4A308  moveq    #$5, d7
loc_4A30A:
  4A30A  tst.w    $0(a1)
  4A30E  beq.b    loc_4A32C
  4A310  clr.w    $0(a1)
  4A314  clr.b    $1e(a1)
  4A318  clr.w    $c(a1)
  4A31C  clr.b    $1f(a1)
  4A320  clr.w    $5e(a1)
  4A324  clr.w    $60(a1)
  4A328  clr.b    $58(a1)
loc_4A32C:
  4A32C  lea.l    $100(a1), a1
  4A330  dbra     d7, loc_4A30A
  4A334  clr.b    $f55a.w
  4A338  move.w   #$ffff, $f550.w
  4A33E  rts
