; 21_ia_abadede: Abadede (30/31)
; ROM 0x143D0 a 0x15847
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


obj_30_abadede:
  143D0  cmpi.b   #$1, jogador1.w
  143D6  beq.b    loc_143F2
  143D8  cmpi.b   #$1, jogador2.w
  143DE  beq.b    loc_143F2
  143E0  andi.b   #$fb, $1(a0)
  143E6  movea.w  $50(a0), a1
  143EA  andi.b   #$fb, $1(a1)
  143F0  rts      
loc_143F2:
  143F2  bclr.b   #$0, $fa53.w
  143F8  bne.w    loc_14486
  143FC  tst.b    $fa1a.w
  14400  beq.b    loc_14410
  14402  tst.w    $32(a0)
  14406  ble.b    loc_14410
  14408  move.b   #$1, $67(a0)
  1440E  rts      
loc_14410:
  14410  tst.b    $67(a0)
  14414  beq.b    loc_1445E
  14416  move.b   #$0, $67(a0)
  1441C  subi.w   #$a, $32(a0)
  14422  bgt.b    sub_14436
  14424  move.b   #$1, $69(a0)
  1442A  tst.b    $fa1c.w
  1442E  beq.b    sub_14436
  14430  move.b   #$1, $6a(a0)

sub_14436:
  14436  cmpi.b   #$8, $30(a0)
  1443C  bne.b    loc_14448
  1443E  movea.w  $5c(a0), a1
  14442  move.b   #$1, $44(a1)
loc_14448:
  14448  tst.b    $30(a0)
  1444C  beq.b    loc_1445E
  1444E  move.b   #$0, $5b(a0)
  14454  move.b   #$6, $30(a0)
  1445A  jsr      sub_15604(pc)
loc_1445E:
  1445E  lea.l    tab_estados_30(pc), a1
  14462  jmp      estado_despacha_rel_A(pc)
tab_estados_30:
  14466  dc.w     abadede_inicio, abadede_corre_em_diagonal, abadede_decide, abadede_recua
  1446E  dc.w     abadede_atingido, abadede_treme_com_o_golpe, abadede_derrubado, abadede_investida_lariat
  14476  dc.w     abadede_agarra_e_joga, abadede_arremessado, abadede_levanta, abadede_nas_maos_do_jogador
  1447E  dc.w     abadede_morte, abadede_segurado_pelas_costas, abadede_levado_no_suplex, abadede_atordoado_pelo_pimenteiro
loc_14486:
  14486  tst.w    $32(a0)
  1448A  ble.b    loc_1445E
  1448C  cmpi.b   #$8, $30(a0)
  14492  beq.b    loc_1445E
  14494  cmpi.b   #$6, $30(a0)
  1449A  beq.b    loc_1445E
  1449C  cmpi.b   #$b, $30(a0)
  144A2  beq.b    loc_1445E
  144A4  lea.l    jogador2.w, a1
  144A8  moveq    #$1f, d7
loc_144AA:
  144AA  adda.w   #$80, a1
  144AE  cmpi.b   #$30, $0(a1)
  144B4  bne.b    loc_144C8
  144B6  cmpa.w   a0, a1
  144B8  beq.b    loc_144C8
  144BA  cmpi.b   #$6, $30(a1)
  144C0  beq.b    loc_144CC
  144C2  bset.b   #$0, $fa53.w
loc_144C8:
  144C8  dbra     d7, loc_144AA
loc_144CC:
  144CC  move.b   #$0, $5b(a0)
  144D2  move.b   #$6, $30(a0)
  144D8  jsr      sub_15604(pc)
  144DC  bra.w    sub_14436

abadede_inicio:
  144E0  bclr.b   #$0, $fa53.w
  144E6  ori.b    #$8, $1(a0)
  144EC  moveq    #$1, d0
  144EE  jsr      objeto_acha_livre(pc)
  144F2  move.b   #$31, $0(a1)
  144F8  move.w   a1, $50(a0)
  144FC  move.l   #$34b94, $4(a1)
  14504  ori.b    #$40, $1(a1)
  1450A  btst.b   #$4, $1(a0)
  14510  beq.b    loc_14518
  14512  bset.b   #$4, $1(a1)
loc_14518:
  14518  jsr      sub_145C4(pc)
  1451C  tst.b    $41(a0)
  14520  beq.b    loc_1453A
  14522  btst.b   #$0, $40(a0)
  14528  bne.b    loc_1453A
  1452A  moveq    #$1, d0
  1452C  jsr      objeto_acha_livre(pc)
  14530  move.b   #$39, $0(a1)
  14536  move.w   a0, $50(a1)
loc_1453A:
  1453A  jsr      sub_1456A(pc)
  1453E  move.b   #$0, $5b(a0)
  14544  move.b   #$1, $30(a0)
  1454A  move.l   #$34b94, $4(a0)
  14552  jsr      chefe_escolhe_alvo(pc)
  14556  move.l   #$40000, $1c(a0)
  1455E  move.l   #$30000, $20(a0)
  14566  jmp      sub_1577C(pc)

sub_1456A:
  1456A  move.w   $ffc6.w, d0
  1456E  add.w    d0, d0
  14570  move.b   $145bc(pc, d0.w), $33(a0)
  14576  move.b   $145bd(pc, d0.w), $34(a0)
  1457C  move.b   $40(a0), d0
  14580  andi.b   #$f, d0
  14584  tst.b    d0
  14586  beq.b    loc_1459E
  14588  addq.b   #$2, $34(a0)
  1458C  move.b   $49(a0), d0
  14590  lsr.b    #$4, d0
  14592  cmpi.b   #$2, d0
  14596  bne.b    loc_1459C
  14598  addq.w   #$2, $32(a0)
loc_1459C:
  1459C  rts      
loc_1459E:
  1459E  tst.b    $41(a0)
  145A2  bne.b    loc_145B0
  145A4  move.w   #$6, $f50e.w
  145AA  move.w   a0, $f502.w
  145AE  rts      
loc_145B0:
  145B0  move.w   #$7, $f50e.w
  145B6  move.w   a0, $f508.w
  145BA  rts      

sub_145BC:
  145BC  move.l   (a0), d0
  145BE  move.l   -(a0), d0
  145C0  movea.l  d0, a0
  145C2  movea.w  d0, a2

sub_145C4:
  145C4  moveq    #$1f, d7
  145C6  lea.l    objetos.w, a1
loc_145CA:
  145CA  cmpi.b   #$30, $0(a1)
  145D0  beq.b    loc_145E2
loc_145D2:
  145D2  adda.w   #$80, a1
  145D6  dbra     d7, loc_145CA
  145DA  move.w   #$0, $52(a0)
  145E0  rts      
loc_145E2:
  145E2  cmpa.w   a1, a0
  145E4  beq.b    loc_145D2
  145E6  move.w   a1, $52(a0)
  145EA  rts      

abadede_corre_em_diagonal:
  145EC  lea.l    $145f4(pc), a1
  145F0  jmp      estado_despacha_rel_B(pc)
tab_145F4:
  145F4  dc.w     sub_145F8, sub_14616

sub_145F8:
  145F8  ori.b    #$4, $1(a0)
  145FE  movea.w  $50(a0), a1
  14602  ori.b    #$4, $1(a1)
  14608  move.b   #$1, $5b(a0)
  1460E  jsr      sub_1577C(pc)
  14612  jmp      sub_15704(pc)

sub_14616:
  14616  jsr      sub_154E0(pc)
  1461A  tst.w    d7
  1461C  beq.b    loc_14620
  1461E  rts      
loc_14620:
  14620  jsr      sub_1566E(pc)
  14624  move.l   #$100018, d0
  1462A  jsr      sub_12A78(pc)
  1462E  btst.b   #$0, d7
  14632  beq.b    loc_14638
  14634  jmp      sub_1564A(pc)
loc_14638:
  14638  andi.b   #$fb, $1(a0)
  1463E  movea.w  $50(a0), a1
  14642  andi.b   #$fb, $1(a1)
  14648  move.w   #$4, $54(a0)
  1464E  move.b   #$2, $30(a0)
  14654  rts      

abadede_decide:
  14656  jsr      sub_154E0(pc)
  1465A  tst.w    d7
  1465C  beq.b    loc_14660
  1465E  rts      
loc_14660:
  14660  subq.w   #$1, $54(a0)
  14664  beq.b    loc_1466A
  14666  jmp      sub_1566E(pc)
loc_1466A:
  1466A  move.b   $40(a0), d0
  1466E  andi.b   #$f, d0
  14672  tst.b    d0
  14674  bne.b    loc_146C4
  14676  move.l   #$100018, d0
  1467C  jsr      sub_12A78(pc)
  14680  btst.b   #$0, d7
  14684  beq.b    loc_14694
  14686  move.b   #$0, $5b(a0)
  1468C  move.b   #$1, $30(a0)
  14692  rts      
loc_14694:
  14694  cmpi.w   #$70, d0
  14698  bgt.b    loc_146A0
  1469A  cmpi.w   #$50, d0
  1469E  bgt.b    loc_146AE
loc_146A0:
  146A0  move.b   #$0, $5b(a0)
  146A6  move.b   #$7, $30(a0)
  146AC  rts      
loc_146AE:
  146AE  jsr      esta_na_tela.l
  146B4  beq.b    loc_146A0
  146B6  move.b   #$0, $5b(a0)
  146BC  move.b   #$3, $30(a0)
  146C2  rts      
loc_146C4:
  146C4  move.l   #$180018, d0
  146CA  jsr      sub_12A78(pc)
  146CE  btst.b   #$0, d7
  146D2  beq.b    loc_146E2
  146D4  move.b   #$0, $5b(a0)
  146DA  move.b   #$1, $30(a0)
  146E0  rts      
loc_146E2:
  146E2  move.b   #$0, $5b(a0)
  146E8  move.b   #$7, $30(a0)
  146EE  rts      

abadede_recua:
  146F0  lea.l    $146f8(pc), a1
  146F4  jmp      estado_despacha_rel_B(pc)
tab_146F8:
  146F8  dc.w     sub_146FC, sub_1472E

sub_146FC:
  146FC  ori.b    #$4, $1(a0)
  14702  movea.w  $50(a0), a1
  14706  ori.b    #$4, $1(a1)
  1470C  jsr      sub_1577C(pc)
  14710  jsr      sub_15704(pc)
  14714  neg.l    $1c(a0)
  14718  move.l   #$0, $20(a0)
  14720  move.b   #$1, $5b(a0)
  14726  move.w   #$14, $54(a0)
  1472C  rts      

sub_1472E:
  1472E  jsr      sub_154E0(pc)
  14732  tst.w    d7
  14734  beq.b    loc_14738
  14736  rts      
loc_14738:
  14738  jsr      esta_na_tela.l
  1473E  beq.b    loc_14752
  14740  subq.w   #$1, $54(a0)
  14744  beq.b    loc_14752
  14746  jsr      objeto_move.l
  1474C  moveq    #$0, d0
  1474E  jmp      sub_1569C(pc)
loc_14752:
  14752  andi.b   #$fb, $1(a0)
  14758  movea.w  $50(a0), a1
  1475C  andi.b   #$fb, $1(a1)
  14762  jsr      chefe_escolhe_alvo(pc)
  14766  move.w   #$4, $54(a0)
  1476C  move.b   #$0, $5b(a0)
  14772  move.b   #$2, $30(a0)
  14778  rts      

abadede_atingido:
  1477A  move.w   #$a, $54(a0)
  14780  move.w   #$1, $5e(a0)
  14786  move.w   #$225c, d1
  1478A  moveq    #$22, d0
  1478C  jsr      sub_1572A(pc)
  14790  jsr      sub_15704(pc)
  14794  move.b   #$5, $30(a0)
  1479A  movea.w  $50(a0), a1
  1479E  ori.b    #$1, $1(a1)
  147A4  rts      

abadede_treme_com_o_golpe:
  147A6  subq.w   #$1, $54(a0)
  147AA  bne.b    loc_147BA
  147AC  move.b   #$0, $5b(a0)
  147B2  move.b   #$3, $30(a0)
  147B8  rts      
loc_147BA:
  147BA  jmp      sub_12ADC.l

abadede_atordoado_pelo_pimenteiro:
  147C0  lea.l    $147c8(pc), a1
  147C4  jmp      estado_despacha_rel_B(pc)
tab_147C8:
  147C8  dc.w     sub_147D0, sub_147D6, sub_147FC, sub_14826

sub_147D0:
  147D0  move.b   #$3, $58(a0)

sub_147D6:
  147D6  move.w   #$a, $54(a0)
  147DC  move.w   #$225c, d1
  147E0  moveq    #$22, d0
  147E2  jsr      sub_1572A(pc)
  147E6  jsr      sub_15704(pc)
  147EA  move.b   #$2, $5b(a0)
  147F0  movea.w  $50(a0), a1
  147F4  ori.b    #$1, $1(a1)
  147FA  rts      

sub_147FC:
  147FC  subq.w   #$1, $54(a0)
  14800  bne.b    loc_14822
  14802  move.w   #$a, $54(a0)
  14808  move.b   #$3, $5b(a0)
  1480E  jsr      sub_1577C(pc)
  14812  andi.b   #$fb, $1(a0)
  14818  movea.w  $50(a0), a1
  1481C  andi.b   #$fb, $1(a1)
loc_14822:
  14822  jmp      sub_154E0(pc)

sub_14826:
  14826  subq.w   #$1, $54(a0)
  1482A  bne.b    loc_14838
  1482C  subq.b   #$1, $58(a0)
  14830  ble.b    loc_1483C
  14832  move.b   #$1, $5b(a0)
loc_14838:
  14838  jmp      sub_154E0(pc)
loc_1483C:
  1483C  jsr      chefe_escolhe_alvo(pc)
  14840  jsr      sub_1577C(pc)
  14844  jsr      sub_1566E(pc)
  14848  move.w   #$1, $54(a0)
  1484E  move.b   #$0, $5b(a0)
  14854  move.b   #$2, $30(a0)
  1485A  rts      

abadede_nas_maos_do_jogador:
  1485C  lea.l    $14864(pc), a1
  14860  jmp      estado_despacha_rel_B(pc)
tab_14864:
  14864  dc.w     sub_1486E, sub_148C8, sub_14A10, sub_14A42
  1486C  dc.w     sub_14A56

sub_1486E:
  1486E  jsr      sub_1577C(pc)
  14872  andi.b   #$fb, $1(a0)
  14878  movea.w  $50(a0), a1
  1487C  andi.b   #$fb, $1(a1)
  14882  jsr      sub_12AEA(pc)
  14886  moveq    #$18, d0
  14888  bset.b   #$1, $9(a0)
  1488E  btst.b   #$1, $9(a1)
  14894  beq.b    loc_1489E
  14896  bclr.b   #$1, $9(a0)
  1489C  neg.w    d0
loc_1489E:
  1489E  add.w    d0, $10(a0)
  148A2  jsr      cenario_colisao_le.l
  148A8  move.w   d6, $18(a0)
  148AC  move.w   #$0, $1a(a0)
  148B2  jsr      sub_15704(pc)
  148B6  move.w   #$28, $54(a0)
  148BC  move.b   #$1, $5b(a0)
  148C2  moveq    #$0, d0
  148C4  jmp      sub_1569C(pc)

sub_148C8:
  148C8  bclr.b   #$2, $37(a0)
  148CE  bne.b    loc_148EA
  148D0  subq.w   #$1, $54(a0)
  148D4  bne.w    loc_1497E
  148D8  movea.w  $5c(a0), a1
  148DC  cmpi.b   #$9, $7d(a1)
  148E2  beq.b    loc_148F8
  148E4  bset.b   #$1, $37(a0)
loc_148EA:
  148EA  move.b   #$0, $5b(a0)
  148F0  move.b   #$3, $30(a0)
  148F6  rts      
loc_148F8:
  148F8  jsr      contato_testa.l
  148FE  cmpi.b   #$1, $0(a1)
  14904  bne.b    loc_1490C
  14906  move.w   $3e(a0), $5c(a0)
loc_1490C:
  1490C  cmpi.b   #$1, d7
  14910  bne.b    loc_14938
  14912  cmpi.b   #$5, d7
  14916  beq.b    loc_1494C
  14918  cmpi.b   #$2, d7
  1491C  beq.b    loc_1494C
  1491E  move.b   #$1, $7c(a1)
  14924  move.b   #$2, $7d(a1)
  1492A  move.b   #$0, $5b(a0)
  14930  move.b   #$8, $30(a0)
  14936  rts      
loc_14938:
  14938  move.b   #$0, $7c(a1)
  1493E  move.b   #$0, $5b(a0)
  14944  move.b   #$3, $30(a0)
  1494A  rts      
loc_1494C:
  1494C  movem.l  d7, -(a7)
  14950  move.w   #$ffb2, d7   ; som B2
  14954  jsr      som_toca.l
  1495A  movem.l  (a7)+, d7
  1495E  subq.w   #$1, $32(a0)
  14962  move.b   #$0, $7c(a1)
  14968  bset.b   #$1, $37(a0)
  1496E  move.b   #$0, $5b(a0)
  14974  move.b   #$6, $30(a0)
  1497A  jmp      sub_15604(pc)
loc_1497E:
  1497E  movea.w  $5c(a0), a1
  14982  moveq    #$0, d0
  14984  move.b   $7d(a1), d0
  14988  add.w    d0, d0
  1498A  move.w   $14992(pc, d0.w), d0
  1498E  jmp      $14992(pc, d0.w)
tab_14992:
  14992  dc.w     sub_149AA, sub_14A0E, sub_14A0E, sub_149DA
  1499A  dc.w     sub_149CC, sub_149BE, sub_149FA, sub_149BE
  149A2  dc.w     sub_14A0E, sub_14A08, sub_14A0E, sub_14A0E

sub_149AA:
  149AA  move.b   #$0, $7c(a1)
  149B0  move.b   #$0, $5b(a0)
  149B6  move.b   #$3, $30(a0)
  149BC  rts      

sub_149BE:
  149BE  move.b   #$0, $5b(a0)
  149C4  move.b   #$e, $30(a0)
  149CA  rts      

sub_149CC:
  149CC  move.w   #$6, $54(a0)
  149D2  move.b   #$4, $5b(a0)
  149D8  rts      

sub_149DA:
  149DA  move.b   #$2, $5b(a0)
  149E0  moveq    #$0, d0
  149E2  move.b   $34(a1), d0
  149E6  jsr      sub_15632(pc)
  149EA  cmpi.b   #$6, $30(a0)
  149F0  bne.b    loc_149F8
  149F2  bset.b   #$1, $37(a0)
loc_149F8:
  149F8  rts      

sub_149FA:
  149FA  move.b   #$0, $5b(a0)
  14A00  move.b   #$d, $30(a0)
  14A06  rts      

sub_14A08:
  14A08  move.w   #$1e, $54(a0)

sub_14A0E:
  14A0E  rts      

sub_14A10:
  14A10  move.w   #$ffb2, d7   ; som B2
  14A14  jsr      som_toca.l
  14A1A  move.w   #$a, $54(a0)
  14A20  move.w   #$1, $5e(a0)
  14A26  move.w   #$225c, d1
  14A2A  moveq    #$22, d0
  14A2C  jsr      sub_1572A(pc)
  14A30  move.b   #$3, $5b(a0)
  14A36  movea.w  $50(a0), a1
  14A3A  ori.b    #$1, $1(a1)
  14A40  rts      

sub_14A42:
  14A42  subq.w   #$1, $54(a0)
  14A46  bne.b    loc_14A50
  14A48  move.b   #$0, $5b(a0)
  14A4E  rts      
loc_14A50:
  14A50  jmp      sub_12ADC.l

sub_14A56:
  14A56  subq.w   #$1, $54(a0)
  14A5A  bne.b    loc_14A88
  14A5C  movea.w  $5c(a0), a1
  14A60  moveq    #$0, d0
  14A62  move.b   $34(a1), d0
  14A66  sub.w    d0, $32(a0)
  14A6A  cmpi.b   #$3, $7c(a1)
  14A70  bne.b    loc_14A78
  14A72  bset.b   #$1, $37(a0)
loc_14A78:
  14A78  jsr      sub_15604(pc)
  14A7C  move.b   #$0, $5b(a0)
  14A82  move.b   #$6, $30(a0)
loc_14A88:
  14A88  rts      

abadede_levanta:
  14A8A  lea.l    $14a92(pc), a1
  14A8E  jmp      estado_despacha_rel_B(pc)
tab_14A92:
  14A92  dc.w     sub_14A96, sub_14AFA

sub_14A96:
  14A96  move.w   #$225c, d1
  14A9A  moveq    #$2e, d0
  14A9C  jsr      sub_1572A(pc)
  14AA0  move.w   #$8, $54(a0)
  14AA6  move.b   #$1, $5b(a0)
  14AAC  movem.l  a0, -(a7)
  14AB0  movea.w  $50(a0), a0
  14AB4  andi.b   #$fa, $1(a0)
  14ABA  move.w   #$225c, $e(a0)
  14AC0  movea.l  $4(a0), a1
  14AC4  move.w   #$2, d0
  14AC8  jsr      anim_define_mesmo_mapa.l
  14ACE  movem.l  (a7)+, a0
  14AD2  jsr      sub_1566E(pc)
  14AD6  jsr      sub_15704(pc)
  14ADA  movea.w  $50(a0), a1
  14ADE  bclr.b   #$1, $9(a1)
  14AE4  btst.b   #$1, $9(a0)
  14AEA  beq.b    loc_14AF2
  14AEC  bset.b   #$1, $9(a1)
loc_14AF2:
  14AF2  moveq    #$2, d0
  14AF4  jmp      sub_1569C.l

sub_14AFA:
  14AFA  subq.w   #$1, $54(a0)
  14AFE  bne.b    loc_14B0C
  14B00  move.b   #$0, $5b(a0)
  14B06  move.b   #$1, $30(a0)
loc_14B0C:
  14B0C  rts      

abadede_derrubado:
  14B0E  lea.l    $14b16(pc), a1
  14B12  jmp      estado_despacha_rel_B(pc)
tab_14B16:
  14B16  dc.w     sub_14B1E, sub_14B70, sub_14B74, sub_14B98

sub_14B1E:
  14B1E  tst.w    $32(a0)
  14B22  bgt.b    loc_14B2E
  14B24  move.w   #$ffda, d7   ; som DA
  14B28  jsr      som_toca.l
loc_14B2E:
  14B2E  andi.b   #$fb, $1(a0)
  14B34  move.w   #$2343, d1
  14B38  moveq    #$24, d0
  14B3A  jsr      sub_1572A(pc)
  14B3E  move.l   #$12000, $62(a0)
  14B46  move.l   #$0, $20(a0)
  14B4E  move.b   #$1, $5b(a0)
  14B54  movea.w  $5c(a0), a1
  14B58  movea.w  $50(a0), a1
  14B5C  ori.b    #$1, $1(a1)
  14B62  andi.b   #$fb, $1(a1)
  14B68  move.b   #$0, $a(a1)
  14B6E  rts      

sub_14B70:
  14B70  jmp      sub_1292E(pc)

sub_14B74:
  14B74  jsr      sub_1296A(pc)
  14B78  cmpi.b   #$2, $5b(a0)
  14B7E  bne.b    loc_14B82
  14B80  rts      
loc_14B82:
  14B82  move.w   #$6, $54(a0)
  14B88  move.b   #$3, $5b(a0)
  14B8E  move.l   #$0, $24(a0)
  14B96  rts      

sub_14B98:
  14B98  jsr      sub_129DE(pc)
  14B9C  cmpi.b   #$a, $30(a0)
  14BA2  bne.b    loc_14BD4
  14BA4  tst.w    $32(a0)
  14BA8  bgt.b    loc_14BD4
  14BAA  move.b   #$c, $30(a0)
  14BB0  btst.b   #$0, $40(a0)
  14BB6  bne.b    loc_14BD4
  14BB8  move.l   #$390001, d0
  14BBE  jsr      objeto_acha_livre(pc)
  14BC2  bmi.b    loc_14BD6
  14BC4  moveq    #$0, d0
  14BC6  btst.b   #$0, $41(a0)
  14BCC  beq.b    loc_14BD0
  14BCE  moveq    #$1, d0
loc_14BD0:
  14BD0  bset.b   d0, $59(a1)
loc_14BD4:
  14BD4  rts      
loc_14BD6:
  14BD6  jmp      inimigos_mata_todos.l

abadede_investida_lariat:
  14BDC  lea.l    $14be4(pc), a1
  14BE0  jmp      estado_despacha_rel_B(pc)
tab_14BE4:
  14BE4  dc.w     sub_14BEC, sub_14C38, sub_14CB4, sub_14CDC

sub_14BEC:
  14BEC  ori.b    #$4, $1(a0)
  14BF2  move.w   #$225c, d1
  14BF6  moveq    #$a, d0
  14BF8  jsr      sub_1572A(pc)
  14BFC  move.l   #$0, $20(a0)
  14C04  move.l   #$fff40000, $1c(a0)
  14C0C  jsr      sub_1566E(pc)
  14C10  move.b   #$1, $5b(a0)
  14C16  move.b   #$0, $66(a0)
  14C1C  jsr      esta_na_tela.l
  14C22  bne.b    loc_14C2A
  14C24  move.b   #$1, $66(a0)
loc_14C2A:
  14C2A  movea.w  $50(a0), a1
  14C2E  move.b   #$2, $30(a1)
  14C34  jmp      sub_156CC(pc)

sub_14C38:
  14C38  jsr      sub_154E0(pc)
  14C3C  tst.w    d7
  14C3E  beq.b    loc_14C42
  14C40  rts      
loc_14C42:
  14C42  moveq    #$10, d0
  14C44  jsr      sub_12A78(pc)
  14C48  btst.b   #$1, d7
  14C4C  beq.b    loc_14C90
  14C4E  jsr      objeto_move.l
  14C54  moveq    #$1, d0
  14C56  jsr      sub_1569C.l
  14C5C  tst.w    $1c(a0)
  14C60  bmi.b    loc_14C6C
  14C62  cmpi.w   #$1c0, $28(a0)
  14C68  bge.b    loc_14C74
  14C6A  rts      
loc_14C6C:
  14C6C  cmpi.w   #$80, $28(a0)
  14C72  bgt.b    loc_14C8E
loc_14C74:
  14C74  jsr      sub_1577C(pc)
  14C78  jsr      sub_1566E(pc)
  14C7C  move.w   #$1, $54(a0)
  14C82  move.b   #$0, $5b(a0)
  14C88  move.b   #$2, $30(a0)
loc_14C8E:
  14C8E  rts      
loc_14C90:
  14C90  andi.b   #$fb, $1(a0)
  14C96  move.w   #$1, $a(a0)
  14C9C  move.w   #$2, $54(a0)
  14CA2  move.b   #$2, $5b(a0)
  14CA8  movea.w  $50(a0), a1
  14CAC  move.b   #$1, $58(a1)
  14CB2  rts      

sub_14CB4:
  14CB4  subq.w   #$1, $54(a0)
  14CB8  bne.b    loc_14CDA
  14CBA  move.w   #$f, $54(a0)
  14CC0  move.w   #$2343, d1
  14CC4  moveq    #$14, d0
  14CC6  jsr      sub_1572A(pc)
  14CCA  move.b   #$3, $5b(a0)
  14CD0  movea.w  $50(a0), a1
  14CD4  ori.b    #$1, $1(a1)
loc_14CDA:
  14CDA  rts      

sub_14CDC:
  14CDC  subq.w   #$1, $54(a0)
  14CE0  bne.b    loc_14CF4
  14CE2  bclr.b   #$2, $37(a0)
  14CE8  move.b   #$0, $5b(a0)
  14CEE  move.b   #$3, $30(a0)
loc_14CF4:
  14CF4  jsr      sub_154E0(pc)
  14CF8  movea.w  $5c(a0), a1
  14CFC  move.b   #$0, $7c(a1)
  14D02  rts      

abadede_agarra_e_joga:
  14D04  movea.w  $5c(a0), a1
  14D08  cmpi.b   #$1, $30(a1)
  14D0E  ble.b    loc_14D22
  14D10  cmpi.b   #$78, $30(a1)
  14D16  beq.b    loc_14D22
  14D18  cmpi.b   #$79, $30(a1)
  14D1E  beq.b    loc_14D22
  14D20  nop      
loc_14D22:
  14D22  lea.l    $14d2a(pc), a1
  14D26  jmp      estado_despacha_rel_B(pc)
tab_14D2A:
  14D2A  dc.w     sub_14D32, sub_14D3A, sub_14D40, sub_14DB0

sub_14D32:
  14D32  move.b   #$1, $5b(a0)
  14D38  rts      

sub_14D3A:
  14D3A  addq.b   #$1, $5b(a0)
  14D3E  rts      

sub_14D40:
  14D40  jsr      distancia_ao_alvo(pc)
  14D44  move.w   d7, $58(a0)
  14D48  move.w   #$23fe, d1
  14D4C  moveq    #$18, d0
  14D4E  jsr      sub_1572A(pc)
  14D52  jsr      sub_15704(pc)
  14D56  andi.b   #$fb, $1(a0)
  14D5C  move.b   #$0, $5a(a0)
  14D62  movea.w  $50(a0), a1
  14D66  ori.b    #$1, $1(a1)
  14D6C  andi.b   #$fb, $1(a1)
  14D72  move.b   #$4, $30(a1)
  14D78  move.w   $58(a0), $58(a1)
  14D7E  moveq    #$1, d0
  14D80  jsr      sub_1569C.l
  14D86  addq.b   #$1, $5b(a0)
  14D8A  movea.w  $5c(a0), a1
  14D8E  move.b   #$1, $7c(a1)
  14D94  move.b   #$2, $7d(a1)
  14D9A  move.l   $10(a0), $10(a1)
  14DA0  move.l   $14(a0), $14(a1)
  14DA6  move.l   $18(a0), $18(a1)
  14DAC  jmp      sub_14E5E(pc)

sub_14DB0:
  14DB0  subq.w   #$1, $54(a0)
  14DB4  beq.b    loc_14DDA
  14DB6  tst.b    $5a(a0)
  14DBA  bne.b    loc_14DD8
  14DBC  movea.w  $5c(a0), a1
  14DC0  move.w   #$102, $7c(a1)
  14DC6  cmpi.w   #$1, $54(a0)
  14DCC  bne.b    loc_14DD8
  14DCE  movea.w  $5c(a0), a1
  14DD2  move.b   #$b, $7d(a1)
loc_14DD8:
  14DD8  rts      
loc_14DDA:
  14DDA  addq.b   #$1, $5a(a0)
  14DDE  addq.b   #$1, $a(a0)
  14DE2  moveq    #$0, d0
  14DE4  move.b   $5a(a0), d0
  14DE8  add.w    d0, d0
  14DEA  move.w   $14df2(pc, d0.w), d0
  14DEE  jmp      $14df2(pc, d0.w)
tab_14DF2:
  14DF2  dc.w     sub_14DFC, sub_14DFC, sub_14E00, sub_14E14
  14DFA  dc.w     sub_14E44

sub_14DFC:
  14DFC  jmp      sub_14E5E(pc)

sub_14E00:
  14E00  move.w   #$225c, $e(a0)
  14E06  movea.w  $50(a0), a1
  14E0A  andi.b   #$fe, $1(a1)
  14E10  jmp      sub_14E5E(pc)

sub_14E14:
  14E14  move.w   #$23fe, $e(a0)
  14E1A  movea.w  $50(a0), a1
  14E1E  addq.b   #$1, $a(a1)
  14E22  movea.w  $5c(a0), a1
  14E26  move.b   #$1, $44(a1)
  14E2C  bclr.b   #$0, $30(a1)
  14E32  btst.b   #$1, $9(a0)
  14E38  beq.b    loc_14E40
  14E3A  bset.b   #$0, $30(a1)
loc_14E40:
  14E40  jmp      sub_14E5E(pc)

sub_14E44:
  14E44  move.b   #$3, $a(a0)
  14E4A  bclr.b   #$2, $37(a0)
  14E50  move.b   #$0, $5b(a0)
  14E56  move.b   #$3, $30(a0)
  14E5C  rts      

sub_14E5E:
  14E5E  moveq    #$0, d0
  14E60  moveq    #$0, d1
  14E62  move.b   $5a(a0), d0
  14E66  move.b   $14e8e(pc, d0.w), d1
  14E6A  move.w   d1, $54(a0)
  14E6E  movea.w  $5c(a0), a1
  14E72  add.w    d0, d0
  14E74  move.w   $14e92(pc, d0.w), d1
  14E78  move.w   $14e9a(pc, d0.w), d2
  14E7C  tst.w    $58(a0)
  14E80  bmi.b    loc_14E84
  14E82  neg.w    d1
loc_14E84:
  14E84  add.w    d1, $10(a1)
  14E88  add.w    d2, $18(a1)
  14E8C  rts      
  14E8E  dc.b     08 04 14 14 FF E4 00 20 00 08 FF C0 00 00 FF E0
  14E9E  dc.b     FF C4 00 10

abadede_segurado_pelas_costas:
  14EA2  lea.l    $14eaa(pc), a1
  14EA6  jmp      estado_despacha_rel_B(pc)
tab_14EAA:
  14EAA  dc.w     sub_14EAE, sub_14F06

sub_14EAE:
  14EAE  andi.b   #$fb, $1(a0)
  14EB4  move.w   #$225c, $e(a0)
  14EBA  moveq    #$1, d7
  14EBC  moveq    #$2a, d0
  14EBE  movea.w  $5c(a0), a1
  14EC2  btst.b   #$1, $9(a1)
  14EC8  bne.b    loc_14ECE
  14ECA  moveq    #$28, d0
  14ECC  moveq    #$ff, d7
loc_14ECE:
  14ECE  move.w   d7, $58(a0)
  14ED2  movea.l  $4(a0), a1
  14ED6  jsr      anim_define_mesmo_mapa.l
  14EDC  jsr      sub_12AEA(pc)
  14EE0  moveq    #$0, d0
  14EE2  jsr      sub_15220(pc)
  14EE6  move.l   #$0, $20(a0)
  14EEE  move.w   #$1e, $54(a0)
  14EF4  move.b   #$1, $5b(a0)
  14EFA  movea.w  $50(a0), a1
  14EFE  ori.b    #$1, $1(a1)
  14F04  rts      

sub_14F06:
  14F06  bclr.b   #$2, $37(a0)
  14F0C  bne.b    loc_14F2A
  14F0E  subq.w   #$1, $54(a0)
  14F12  beq.b    loc_14F2A
  14F14  movea.w  $5c(a0), a1
  14F18  cmpi.b   #$6, $7d(a1)
  14F1E  beq.b    loc_14F38
  14F20  cmpi.b   #$2, $7d(a1)
  14F26  bne.b    loc_14F2A
  14F28  rts      
loc_14F2A:
  14F2A  move.b   #$0, $5b(a0)
  14F30  move.b   #$3, $30(a0)
  14F36  rts      
loc_14F38:
  14F38  move.b   #$0, $5b(a0)
  14F3E  move.b   #$9, $30(a0)
  14F44  rts      

abadede_levado_no_suplex:
  14F46  lea.l    $14f4e(pc), a1
  14F4A  jmp      estado_despacha_rel_B(pc)
tab_14F4E:
  14F4E  dc.w     sub_14F58, sub_14FF4, sub_15048, sub_15094
  14F56  dc.w     sub_1510E

sub_14F58:
  14F58  andi.b   #$fb, $1(a0)
  14F5E  movea.w  $50(a0), a1
  14F62  ori.b    #$1, $1(a1)
  14F68  movea.w  $5c(a0), a1
  14F6C  moveq    #$1, d7
  14F6E  btst.b   #$1, $9(a1)
  14F74  beq.b    loc_14F78
  14F76  moveq    #$ff, d7
loc_14F78:
  14F78  cmpi.b   #$2, $50(a1)
  14F7E  bne.b    loc_14F82
  14F80  neg.w    d7
loc_14F82:
  14F82  move.w   d7, $58(a0)
  14F86  movea.l  $4(a0), a1
  14F8A  move.w   #$2343, $e(a0)
  14F90  moveq    #$30, d0
  14F92  tst.w    d7
  14F94  bpl.b    loc_14F98
  14F96  moveq    #$32, d0
loc_14F98:
  14F98  jsr      anim_define_mesmo_mapa.l
  14F9E  addq.b   #$1, $a(a0)
  14FA2  move.b   #$1, $5b(a0)
  14FA8  jsr      sub_095CE.l
  14FAE  jsr      sub_12AEA(pc)
  14FB2  moveq    #$2, d0
  14FB4  move.w   $58(a0), d7
  14FB8  jsr      sub_15220(pc)
  14FBC  move.l   #$0, $20(a0)
  14FC4  move.l   #$fff60000, $24(a0)
  14FCC  move.l   #$12000, $62(a0)
  14FD4  move.l   #$40000, $1c(a0)
  14FDC  move.l   #$4000, $5e(a0)
  14FE4  tst.w    $58(a0)
  14FE8  bpl.b    loc_14FF2
  14FEA  neg.l    $1c(a0)
  14FEE  neg.l    $5e(a0)
loc_14FF2:
  14FF2  rts      

sub_14FF4:
  14FF4  cmpi.w   #$0, $24(a0)
  14FFA  blt.b    loc_15032
  14FFC  moveq    #$30, d0
  14FFE  move.l   #$40000, $1c(a0)
  15006  tst.w    $58(a0)
  1500A  bpl.b    loc_15012
  1500C  neg.w    d0
  1500E  neg.l    $1c(a0)
loc_15012:
  15012  add.w    d0, $10(a0)
  15016  move.l   #$28000, $24(a0)
  1501E  move.l   #$12000, $62(a0)
  15026  addq.b   #$1, $a(a0)
  1502A  move.b   #$2, $5b(a0)
  15030  rts      
loc_15032:
  15032  move.l   $62(a0), d0
  15036  add.l    d0, $24(a0)
  1503A  move.l   $5e(a0), d0
  1503E  add.l    d0, $1c(a0)
  15042  jmp      objeto_move.l

sub_15048:
  15048  cmpi.w   #$a0, $18(a0)
  1504E  bge.b    loc_1505E
  15050  move.l   $62(a0), d0
  15054  add.l    d0, $24(a0)
  15058  jmp      objeto_move.l
loc_1505E:
  1505E  jsr      treme_a_tela.l
  15064  move.w   #$ffa3, d7   ; som A3
  15068  jsr      som_toca.l
  1506E  move.w   #$a0, $18(a0)
  15074  move.w   #$0, $1a(a0)
  1507A  move.l   #$fffd0000, $24(a0)
  15082  move.w   #$0, $54(a0)
  15088  move.b   #$3, $5b(a0)
  1508E  jmp      objeto_move.l

sub_15094:
  15094  jsr      sub_1296A(pc)
  15098  cmpi.w   #$1e, $54(a0)
  1509E  bne.b    loc_1510C
  150A0  jsr      sub_095E8.l
  150A6  subq.w   #$4, $32(a0)
  150AA  bgt.b    loc_150EE
  150AC  move.w   #$ffda, d7   ; som DA
  150B0  jsr      som_toca.l
  150B6  move.b   #$0, $5b(a0)
  150BC  move.b   #$c, $30(a0)
  150C2  btst.b   #$0, $40(a0)
  150C8  bne.b    loc_1510C
  150CA  move.l   #$390001, d0
  150D0  jsr      objeto_acha_livre(pc)
  150D4  bmi.b    loc_150E8
  150D6  moveq    #$0, d0
  150D8  btst.b   #$0, $41(a0)
  150DE  beq.b    loc_150E2
  150E0  moveq    #$1, d0
loc_150E2:
  150E2  bset.b   d0, $59(a1)
  150E6  rts      
loc_150E8:
  150E8  jmp      inimigos_mata_todos.l
loc_150EE:
  150EE  move.l   $1c(a0), d0
  150F2  asr.l    #$1, d0
  150F4  move.l   d0, $1c(a0)
  150F8  move.l   #$0, $24(a0)
  15100  move.w   #$5, $54(a0)
  15106  move.b   #$4, $5b(a0)
loc_1510C:
  1510C  rts      

sub_1510E:
  1510E  subq.w   #$1, $54(a0)
  15112  beq.b    loc_1511A
  15114  jmp      objeto_move.l
loc_1511A:
  1511A  bclr.b   #$2, $37(a0)
  15120  move.b   #$0, $5b(a0)
  15126  move.b   #$a, $30(a0)
  1512C  rts      

abadede_arremessado:
  1512E  lea.l    $15136(pc), a1
  15132  jmp      estado_despacha_rel_B(pc)
tab_15136:
  15136  dc.w     sub_1513C, sub_15168, sub_151C4

sub_1513C:
  1513C  movea.w  $5c(a0), a1
  15140  tst.b    $a(a1)
  15144  bne.b    loc_15148
  15146  rts      
loc_15148:
  15148  move.b   $a(a1), $5a(a0)
  1514E  move.w   #$2343, $e(a0)
  15154  addq.b   #$1, $a(a0)
  15158  move.b   #$1, $5b(a0)
  1515E  moveq    #$1, d0
  15160  move.w   $58(a0), d7
  15164  jsr      sub_15220(pc)

sub_15168:
  15168  movea.w  $5c(a0), a1
  1516C  move.b   $a(a1), d0
  15170  cmp.b    $5a(a0), d0
  15174  bne.b    loc_15178
  15176  rts      
loc_15178:
  15178  move.b   d0, $5a(a0)
  1517C  cmpi.b   #$3, $a(a1)
  15182  beq.b    loc_1519E
  15184  addq.b   #$1, $a(a0)
  15188  cmpi.b   #$2, $a(a0)
  1518E  bcs.b    sub_151BA
  15190  move.b   #$2, $a(a0)
  15196  move.w   #$225c, $e(a0)
  1519C  bra.b    sub_151BA
loc_1519E:
  1519E  jsr      treme_a_tela.l
  151A4  move.w   #$ffa3, d7   ; som A3
  151A8  jsr      som_toca.l
  151AE  move.w   #$a, $54(a0)
  151B4  move.b   #$2, $5b(a0)

sub_151BA:
  151BA  moveq    #$1, d0
  151BC  move.w   $58(a0), d7
  151C0  jmp      sub_15220(pc)

sub_151C4:
  151C4  subq.w   #$1, $54(a0)
  151C8  bne.b    loc_1521E
  151CA  move.b   #$3, $a(a0)
  151D0  move.w   #$2343, $e(a0)
  151D6  move.l   #$fffc0000, $24(a0)
  151DE  move.l   #$8000, $62(a0)
  151E6  move.l   #$60000, $1c(a0)
  151EE  move.l   #$2000, $5e(a0)
  151F6  move.w   $8(a0), d0
  151FA  btst.b   #$1, d0
  151FE  bne.b    loc_15208
  15200  neg.l    $1c(a0)
  15204  neg.l    $5e(a0)
loc_15208:
  15208  bclr.b   #$2, $37(a0)
  1520E  move.b   #$0, $5b(a0)
  15214  move.b   #$6, $30(a0)
  1521A  subq.w   #$5, $32(a0)
loc_1521E:
  1521E  rts      

sub_15220:
  15220  movea.w  $5c(a0), a1
  15224  moveq    #$0, d6
  15226  move.b   $50(a1), d6
  1522A  add.w    d6, d6
  1522C  lea.l    $35060.l, a4
  15232  move.w   (a4, d6.w), d5
  15236  lea.l    (a4, d5.w), a2
  1523A  move.w   $6(a4, d6.w), d5
  1523E  lea.l    (a4, d5.w), a3
  15242  moveq    #$0, d1
  15244  move.b   $a(a1), d1
  15248  lsl.w    #$3, d0
  1524A  add.w    d1, d1
  1524C  add.w    d1, d0
  1524E  move.w   (a2, d0.w), d1
  15252  move.w   (a3, d0.w), d2
  15256  tst.w    d7
  15258  bpl.b    loc_1525C
  1525A  neg.w    d1
loc_1525C:
  1525C  add.w    d1, $10(a0)
  15260  add.w    d2, $18(a0)
  15264  rts      

abadede_morte:
  15266  lea.l    $1526e(pc), a1
  1526A  jmp      estado_despacha_rel_B(pc)
tab_1526E:
  1526E  dc.w     sub_1527A, sub_1533A, sub_15362, sub_153C8
  15276  dc.w     sub_153F4, sub_15444

sub_1527A:
  1527A  btst.b   #$0, $40(a0)
  15280  bne.b    sub_152C0
  15282  move.l   #$390001, d0
  15288  jsr      objeto_acha_livre(pc)
  1528C  bpl.b    loc_15296
  1528E  move.b   #$1, $fa79.w
  15294  bra.b    sub_152C0
loc_15296:
  15296  moveq    #$1f, d7
  15298  lea.l    jogador2.w, a1
loc_1529C:
  1529C  adda.w   #$80, a1
  152A0  cmpi.b   #$30, $0(a1)
  152A6  bne.b    loc_152B6
  152A8  cmpa.w   a0, a1
  152AA  beq.b    loc_152B6
  152AC  cmpi.b   #$c, $30(a1)
  152B2  beq.b    loc_152B6
  152B4  bra.b    sub_152C0
loc_152B6:
  152B6  dbra     d7, loc_1529C
  152BA  move.b   #$1, $fa79.w

sub_152C0:
  152C0  move.b   $40(a0), d0
  152C4  andi.b   #$f, d0
  152C8  beq.b    loc_152DA
  152CA  move.w   #$50, $54(a0)
  152D0  move.b   #$4, $5b(a0)
  152D6  jmp      sub_154B4(pc)
loc_152DA:
  152DA  move.w   #$225c, d1
  152DE  moveq    #$2e, d0
  152E0  jsr      sub_1572A(pc)
  152E4  move.w   #$14, $54(a0)
  152EA  move.b   #$1, $5b(a0)
  152F0  movem.l  a0, -(a7)
  152F4  movea.w  $50(a0), a0
  152F8  andi.b   #$fa, $1(a0)
  152FE  move.w   #$225c, $e(a0)
  15304  move.w   #$2, d0
  15308  movea.l  $4(a0), a1
  1530C  jsr      anim_define_mesmo_mapa.l
  15312  movem.l  (a7)+, a0
  15316  jsr      sub_1566E(pc)
  1531A  movea.w  $50(a0), a1
  1531E  bclr.b   #$1, $9(a1)
  15324  btst.b   #$1, $9(a0)
  1532A  beq.b    loc_15332
  1532C  bset.b   #$1, $9(a1)
loc_15332:
  15332  moveq    #$2, d0
  15334  jmp      sub_1569C.l

sub_1533A:
  1533A  subq.w   #$1, $54(a0)
  1533E  bne.b    loc_15360
  15340  move.b   #$2, $5b(a0)
  15346  move.w   #$14, $54(a0)
  1534C  move.w   #$225c, d1
  15350  moveq    #$22, d0
  15352  jsr      sub_1572A(pc)
  15356  movea.w  $50(a0), a1
  1535A  ori.b    #$1, $1(a1)
loc_15360:
  15360  rts      

sub_15362:
  15362  subq.w   #$1, $54(a0)
  15366  bne.b    loc_153C6
  15368  move.w   #$a, $54(a0)
  1536E  move.w   #$fffe, $58(a0)
  15374  neg.l    $1c(a0)
  15378  andi.b   #$fb, $1(a0)
  1537E  move.w   #$2343, d1
  15382  moveq    #$24, d0
  15384  jsr      sub_1572A(pc)
  15388  addq.b   #$1, $a(a0)
  1538C  move.l   #$0, $20(a0)
  15394  move.b   #$3, $5b(a0)
  1539A  move.w   #$a0, $18(a0)
  153A0  move.w   #$0, $1a(a0)
  153A6  move.w   #$ffa3, d7   ; som A3
  153AA  jsr      som_toca.l
  153B0  movea.w  $50(a0), a1
  153B4  ori.b    #$1, $1(a1)
  153BA  andi.b   #$fb, $1(a1)
  153C0  move.b   #$0, $a(a1)
loc_153C6:
  153C6  rts      

sub_153C8:
  153C8  subq.w   #$1, $54(a0)
  153CC  beq.b    loc_153DC
  153CE  move.w   $58(a0), d0
  153D2  add.w    d0, $18(a0)
  153D6  neg.w    $58(a0)
  153DA  rts      
loc_153DC:
  153DC  move.l   #$a00000, $18(a0)
  153E4  move.w   #$50, $54(a0)
  153EA  move.b   #$4, $5b(a0)
  153F0  jmp      sub_154B4(pc)

sub_153F4:
  153F4  subq.w   #$1, $54(a0)
  153F8  bne.b    loc_15402
  153FA  move.b   #$5, $5b(a0)
  15400  rts      
loc_15402:
  15402  cmpi.w   #$3c, $54(a0)
  15408  bgt.b    loc_1543A
  1540A  ori.b    #$40, $1(a0)
  15410  andi.b   #$df, $1(a0)
  15416  cmpi.w   #$28, $54(a0)
  1541C  blt.b    loc_1543C
  1541E  move.w   $54(a0), d0
  15422  andi.w   #$1, d0
  15426  cmpi.w   #$1, d0
  1542A  bne.b    loc_1543A
  1542C  bclr.b   #$0, $1(a0)
  15432  bne.b    loc_1543A
  15434  bset.b   #$0, $1(a0)
loc_1543A:
  1543A  rts      
loc_1543C:
  1543C  ori.b    #$1, $1(a0)
  15442  rts      

sub_15444:
  15444  move.b   $49(a0), d0
  15448  lsr.b    #$4, d0
  1544A  cmpi.b   #$2, d0
  1544E  beq.b    loc_1548A
  15450  move.l   #$390001, d0
  15456  jsr      objeto_acha_livre(pc)
  1545A  bmi.b    loc_15464
  1545C  move.b   #$1, $68(a0)
  15462  rts      
loc_15464:
  15464  move.b   $49(a0), d0
  15468  lsr.b    #$4, d0
  1546A  tst.b    d0
  1546C  bne.b    loc_1549E
  1546E  move.w   #$40, passos_fade.w
  15474  move.b   #$1, $fa79.w
  1547A  move.b   #$1, saindo_da_fase.w
  15480  movea.w  $50(a0), a1
  15484  jmp      sub_103D0.l
loc_1548A:
  1548A  move.l   #$390001, d0
  15490  jsr      objeto_acha_livre(pc)
  15494  bmi.b    loc_1549E
  15496  moveq    #$0, d1
  15498  jsr      sub_103D0.l
loc_1549E:
  1549E  moveq    #$0, d1
  154A0  movea.w  $50(a0), a1
  154A4  jsr      sub_103D0.l
  154AA  jsr      sub_12B02(pc)
  154AE  jmp      sub_092F0.l

sub_154B4:
  154B4  movea.w  #$ff0c, a6
  154B8  bclr.b   #$0, $69(a0)
  154BE  beq.b    loc_154CA
  154C0  bclr.b   #$0, $6a(a0)
  154C6  bne.b    loc_154D4
  154C8  bra.b    sub_154D8
loc_154CA:
  154CA  movea.w  $5c(a0), a1
  154CE  cmpa.w   #$b800, a1
  154D2  beq.b    sub_154D8
loc_154D4:
  154D4  movea.w  #$ff14, a6

sub_154D8:
  154D8  moveq    #$a, d7
  154DA  jmp      pontos_soma.l

sub_154E0:
  154E0  jsr      contato_testa.l
  154E6  bne.b    loc_154EA
  154E8  rts      
loc_154EA:
  154EA  cmpi.b   #$1, $0(a1)
  154F0  bne.b    loc_154F6
  154F2  move.w   a1, $5c(a0)
loc_154F6:
  154F6  move.w   d7, d5
  154F8  subq.b   #$1, d5
  154FA  add.w    d5, d5
  154FC  move.w   $15504(pc, d5.w), d5
  15500  jmp      $15504(pc, d5.w)
tab_15504:
  15504  dc.w     sub_1550E, sub_15560, sub_1559A, sub_155BE
  1550C  dc.w     sub_155BE

sub_1550E:
  1550E  cmpi.b   #$3, $30(a0)
  15514  beq.b    loc_1554E
  15516  cmpi.b   #$b, $30(a0)
  1551C  beq.b    loc_15558
  1551E  cmpi.b   #$7, $30(a0)
  15524  bne.b    loc_1552E
  15526  move.b   #$1, $7d(a1)
  1552C  rts      
loc_1552E:
  1552E  bclr.b   #$2, $37(a0)
  15534  move.b   #$0, $5b(a0)
  1553A  move.b   #$8, $30(a0)
  15540  move.b   #$1, $7c(a1)
  15546  move.b   #$2, $7d(a1)
  1554C  rts      
loc_1554E:
  1554E  moveq    #$0, d7
  15550  move.b   #$0, $7c(a1)
  15556  rts      
loc_15558:
  15558  move.b   #$0, $7c(a1)
  1555E  rts      

sub_15560:
  15560  movem.l  d7, -(a7)
  15564  move.w   #$ffb2, d7   ; som B2
  15568  jsr      som_toca.l
  1556E  movem.l  (a7)+, d7
  15572  move.b   #$4, $30(a0)
  15578  bclr.b   #$0, $37(a0)
  1557E  beq.b    loc_15590
  15580  move.b   #$0, $5b(a0)
  15586  move.b   #$6, $30(a0)
  1558C  jsr      sub_15604(pc)
loc_15590:
  15590  moveq    #$0, d0
  15592  move.b   $34(a1), d0
  15596  jmp      sub_15632(pc)

sub_1559A:
  1559A  moveq    #$0, d0
  1559C  move.b   $7d(a1), d0
  155A0  move.b   $155b2(pc, d0.w), d0
  155A4  bmi.b    loc_155B0
  155A6  move.b   d0, $30(a0)
  155AA  move.b   #$0, $5b(a0)
loc_155B0:
  155B0  rts      

sub_155B2:
  155B2  movep.w  $d0b(a3), d5
  155B6  movep.w  $d0b(a3), d5
  155BA  movep.w  $5ff(a3), d5

sub_155BE:
  155BE  movem.l  d7, -(a7)
  155C2  move.w   #$ffb2, d7   ; som B2
  155C6  jsr      som_toca.l
  155CC  movem.l  (a7)+, d7
  155D0  bclr.b   #$1, $37(a0)
  155D6  move.b   #$0, $5b(a0)
  155DC  moveq    #$1, d0
  155DE  cmpi.b   #$c, $0(a1)
  155E4  beq.b    loc_155FC
  155E6  bgt.b    loc_155EE
  155E8  moveq    #$0, d0
  155EA  move.b   $34(a1), d0
loc_155EE:
  155EE  sub.w    d0, $32(a0)
  155F2  move.b   #$6, $30(a0)
  155F8  jmp      sub_15604(pc)
loc_155FC:
  155FC  move.b   #$f, $30(a0)
  15602  rts      

sub_15604:
  15604  move.l   #$3000, $5e(a0)
  1560C  move.l   #$fff80000, $24(a0)
  15614  move.l   #$38000, $1c(a0)
  1561C  movea.w  $5c(a0), a1
  15620  btst.b   #$1, $9(a1)
  15626  beq.b    loc_15630
  15628  neg.l    $1c(a0)
  1562C  neg.l    $5e(a0)
loc_15630:
  15630  rts      

sub_15632:
  15632  sub.w    d0, $32(a0)
  15636  bgt.b    loc_15648
  15638  move.b   #$0, $5b(a0)
  1563E  move.b   #$6, $30(a0)
  15644  jmp      sub_15604(pc)
loc_15648:
  15648  rts      

sub_1564A:
  1564A  btst.b   #$0, d7
  1564E  beq.b    loc_15658
  15650  move.l   $20(a0), d1
  15654  add.l    d1, $14(a0)
loc_15658:
  15658  btst.b   #$1, d7
  1565C  beq.b    loc_15666
  1565E  move.l   $1c(a0), d1
  15662  add.l    d1, $10(a0)
loc_15666:
  15666  moveq    #$0, d0
  15668  jmp      sub_1569C.l

sub_1566E:
  1566E  jsr      distancia_ao_alvo(pc)
  15672  move.w   d7, d6
  15674  swap     d7
  15676  move.w   $1c(a0), d0
  1567A  move.w   $20(a0), d1
  1567E  eor.w    d6, d0
  15680  btst.b   #$f, d0
  15684  beq.b    loc_1568E
  15686  neg.l    $1c(a0)
  1568A  jsr      sub_156E0(pc)
loc_1568E:
  1568E  eor.w    d7, d1
  15690  btst.b   #$f, d1
  15694  beq.b    loc_1569A
  15696  neg.l    $20(a0)
loc_1569A:
  1569A  rts      

sub_1569C:
  1569C  movea.w  $50(a0), a1
  156A0  move.l   $10(a0), $10(a1)
  156A6  move.l   $14(a0), $14(a1)
  156AC  move.l   $18(a0), $18(a1)
  156B2  lea.l    $35054.l, a2
  156B8  lsl.w    #$2, d0
  156BA  move.w   (a2, d0.w), d1
  156BE  add.w    d1, $10(a1)
  156C2  move.w   $2(a2, d0.w), d1
  156C6  add.w    d1, $18(a1)
  156CA  rts      

sub_156CC:
  156CC  move.b   #$0, $58(a1)
  156D2  tst.w    $1c(a0)
  156D6  bmi.b    loc_156DE
  156D8  move.b   #$1, $58(a1)
loc_156DE:
  156DE  rts      

sub_156E0:
  156E0  movea.w  $50(a0), a1
  156E4  bclr.b   #$1, $9(a0)
  156EA  bclr.b   #$1, $9(a1)
  156F0  tst.w    $1c(a0)
  156F4  bpl.b    loc_15702
  156F6  bset.b   #$1, $9(a0)
  156FC  bset.b   #$1, $9(a1)
loc_15702:
  15702  rts      

sub_15704:
  15704  jsr      distancia_ao_alvo(pc)
  15708  movea.w  $50(a0), a1
  1570C  bclr.b   #$1, $9(a0)
  15712  bclr.b   #$1, $9(a1)
  15718  tst.w    d7
  1571A  bpl.b    loc_15728
  1571C  bset.b   #$1, $9(a0)
  15722  bset.b   #$1, $9(a1)
loc_15728:
  15728  rts      

sub_1572A:
  1572A  move.w   d1, $e(a0)
  1572E  movea.l  $4(a0), a1
  15732  jsr      anim_define_mesmo_mapa.l
  15738  jmp      sub_156E0(pc)

sub_1573C:
  1573C  move.w   #$225c, d1
  15740  moveq    #$6, d0
  15742  jsr      sub_1572A(pc)
  15746  movem.l  a0, -(a7)
  1574A  movea.w  $50(a0), a0
  1574E  andi.b   #$fe, $1(a0)
  15754  ori.b    #$c, $1(a0)
  1575A  moveq    #$2, d0
  1575C  move.w   #$225c, $e(a0)
  15762  movea.l  $4(a0), a1
  15766  jsr      anim_define_mesmo_mapa.l
  1576C  move.b   #$1, $30(a0)
  15772  movem.l  (a7)+, a0
  15776  moveq    #$0, d0
  15778  jmp      sub_1569C(pc)

sub_1577C:
  1577C  jsr      sub_1573C(pc)
  15780  move.l   #$60000, $20(a0)
  15788  move.l   #$60000, $1c(a0)
  15790  jmp      sub_1566E(pc)

sub_15794:
  15794  lea.l    $1579c(pc), a1
  15798  jmp      estado_despacha_rel_A(pc)
tab_1579C:
  1579C  dc.w     sub_157A6, sub_157C2, sub_157C4, sub_157EC
  157A4  dc.w     sub_1581C

sub_157A6:
  157A6  andi.b   #$de, $1(a0)
  157AC  ori.b    #$4c, $1(a0)
  157B2  lea.l    $34b94.l, a1
  157B8  move.w   #$225c, d1
  157BC  jmp      sub_0B1DA.l

sub_157C2:
  157C2  rts      

sub_157C4:
  157C4  move.w   #$2343, $e(a0)
  157CA  movea.l  $4(a0), a1
  157CE  moveq    #$e, d0
  157D0  tst.b    $58(a0)
  157D4  beq.b    loc_157D8
  157D6  moveq    #$c, d0
loc_157D8:
  157D8  move.b   #$0, $58(a0)
  157DE  jsr      anim_define_mesmo_mapa.l
  157E4  move.b   #$3, $30(a0)
  157EA  rts      

sub_157EC:
  157EC  tst.b    $58(a0)
  157F0  beq.b    loc_1581A
  157F2  move.b   #$0, $58(a0)
  157F8  move.w   $8(a0), d0
  157FC  lsr.w    #$1, d0
  157FE  btst.b   #$0, d0
  15802  bne.b    loc_15808
  15804  moveq    #$12, d0
  15806  bra.b    sub_1580A
loc_15808:
  15808  moveq    #$10, d0

sub_1580A:
  1580A  movea.l  $4(a0), a1
  1580E  jsr      anim_define_mesmo_mapa.l
  15814  move.b   #$1, $30(a0)
loc_1581A:
  1581A  rts      

sub_1581C:
  1581C  move.w   #$23fe, $e(a0)
  15822  move.w   #$1e, $8(a0)
  15828  tst.w    $58(a0)
  1582C  bmi.b    loc_15834
  1582E  move.w   #$1c, $8(a0)
loc_15834:
  15834  move.b   #$0, $a(a0)
  1583A  move.w   #$0, $58(a0)
  15840  move.b   #$1, $30(a0)
  15846  rts      
