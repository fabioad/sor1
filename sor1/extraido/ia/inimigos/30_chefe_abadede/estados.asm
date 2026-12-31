; Abadede

; ---- estado 00: inicio ----
; Cria a segunda metade do corpo (objeto 31), le vida e dano (0x145BC; as copias, com $40 <> 0, tem +2 de dano) e corre em diagonal.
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
  14518  jsr      $145c4(pc)
  1451C  tst.b    $41(a0)
  14520  beq.b    loc_1453A
  14522  btst.b   #$0, $40(a0)
  14528  bne.b    loc_1453A
  1452A  moveq    #$1, d0
  1452C  jsr      objeto_acha_livre(pc)
  14530  move.b   #$39, $0(a1)
  14536  move.w   a0, $50(a1)
loc_1453A:
  1453A  jsr      $1456a(pc)
  1453E  move.b   #$0, $5b(a0)
  14544  move.b   #$1, $30(a0)
  1454A  move.l   #$34b94, $4(a0)
  14552  jsr      $129f8(pc)
  14556  move.l   #$40000, $1c(a0)
  1455E  move.l   #$30000, $20(a0)
  14566  jmp      $1577c(pc)

; ---- estado 01: corre em diagonal ----
; 6 px/quadro batendo nas bordas ate alinhar com o alvo; vai para 02.
; subestado 0
  145F8  ori.b    #$4, $1(a0)
  145FE  movea.w  $50(a0), a1
  14602  ori.b    #$4, $1(a1)
  14608  move.b   #$1, $5b(a0)
  1460E  jsr      $1577c(pc)
  14612  jmp      $15704(pc)
; subestado 1
  14616  jsr      $154e0(pc)
  1461A  tst.w    d7
  1461C  beq.b    loc_14620
  1461E  rts      
loc_14620:
  14620  jsr      $1566e(pc)
  14624  move.l   #$100018, d0
  1462A  jsr      $12a78(pc)
  1462E  btst.b   #$0, d7
  14632  beq.b    loc_14638
  14634  jmp      $1564a(pc)
loc_14638:
  14638  andi.b   #$fb, $1(a0)
  1463E  movea.w  $50(a0), a1
  14642  andi.b   #$fb, $1(a1)
  14648  move.w   #$4, $54(a0)
  1464E  move.b   #$2, $30(a0)
  14654  rts      

; ---- estado 02: decide ----
; Espera 4 quadros. Se o alvo esta entre 0x50 e 0x70 pixels vai para 03; senao parte para a investida (07).
  14656  jsr      $154e0(pc)
  1465A  tst.w    d7
  1465C  beq.b    loc_14660
  1465E  rts      
loc_14660:
  14660  subq.w   #$1, $54(a0)
  14664  beq.b    loc_1466A
  14666  jmp      $1566e(pc)
loc_1466A:
  1466A  move.b   $40(a0), d0
  1466E  andi.b   #$f, d0
  14672  tst.b    d0
  14674  bne.b    loc_146C4
  14676  move.l   #$100018, d0
  1467C  jsr      $12a78(pc)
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
  146AE  jsr      $97ce.l
  146B4  beq.b    loc_146A0
  146B6  move.b   #$0, $5b(a0)
  146BC  move.b   #$3, $30(a0)
  146C2  rts      
loc_146C4:
  146C4  move.l   #$180018, d0
  146CA  jsr      $12a78(pc)
  146CE  btst.b   #$0, d7
  146D2  beq.b    loc_146E2
  146D4  move.b   #$0, $5b(a0)
  146DA  move.b   #$1, $30(a0)
  146E0  rts      
loc_146E2:
  146E2  move.b   #$0, $5b(a0)
  146E8  move.b   #$7, $30(a0)
  146EE  rts      

; ---- estado 03: recua ----
; Anda para tras por 20 quadros ou ate a borda da tela.
; subestado 0
  146FC  ori.b    #$4, $1(a0)
  14702  movea.w  $50(a0), a1
  14706  ori.b    #$4, $1(a1)
  1470C  jsr      $1577c(pc)
  14710  jsr      $15704(pc)
  14714  neg.l    $1c(a0)
  14718  move.l   #$0, $20(a0)
  14720  move.b   #$1, $5b(a0)
  14726  move.w   #$14, $54(a0)
  1472C  rts      
; subestado 1
  1472E  jsr      $154e0(pc)
  14732  tst.w    d7
  14734  beq.b    loc_14738
  14736  rts      
loc_14738:
  14738  jsr      $97ce.l
  1473E  beq.b    loc_14752
  14740  subq.w   #$1, $54(a0)
  14744  beq.b    loc_14752
  14746  jsr      objeto_move.l
  1474C  moveq    #$0, d0
  1474E  jmp      $1569c(pc)
loc_14752:
  14752  andi.b   #$fb, $1(a0)
  14758  movea.w  $50(a0), a1
  1475C  andi.b   #$fb, $1(a1)
  14762  jsr      $129f8(pc)
  14766  move.w   #$4, $54(a0)
  1476C  move.b   #$0, $5b(a0)
  14772  move.b   #$2, $30(a0)
  14778  rts      

; ---- estado 04: atingido ----
; Mostra o golpe e vai para 05.
  1477A  move.w   #$a, $54(a0)
  14780  move.w   #$1, $5e(a0)
  14786  move.w   #$225c, d1
  1478A  moveq    #$22, d0
  1478C  jsr      $1572a(pc)
  14790  jsr      $15704(pc)
  14794  move.b   #$5, $30(a0)
  1479A  movea.w  $50(a0), a1
  1479E  ori.b    #$1, $1(a1)
  147A4  rts      

; ---- estado 05: treme com o golpe ----
; 10 quadros e vai para 03.
  147A6  subq.w   #$1, $54(a0)
  147AA  bne.b    loc_147BA
  147AC  move.b   #$0, $5b(a0)
  147B2  move.b   #$3, $30(a0)
  147B8  rts      
loc_147BA:
  147BA  jmp      $12adc.l

; ---- estado 06: derrubado ----
; Voa (X 3,5, Z -8), quica. Sem vida grita (DA) e vai para 0C; senao levanta (0A).
; subestado 0
  14B1E  tst.w    $32(a0)
  14B22  bgt.b    loc_14B2E
  14B24  move.w   #$ffda, d7
  14B28  jsr      som_toca.l
loc_14B2E:
  14B2E  andi.b   #$fb, $1(a0)
  14B34  move.w   #$2343, d1
  14B38  moveq    #$24, d0
  14B3A  jsr      $1572a(pc)
  14B3E  move.l   #$12000, $62(a0)
  14B46  move.l   #$0, $20(a0)
  14B4E  move.b   #$1, $5b(a0)
  14B54  movea.w  $5c(a0), a1
  14B58  movea.w  $50(a0), a1
  14B5C  ori.b    #$1, $1(a1)
  14B62  andi.b   #$fb, $1(a1)
  14B68  move.b   #$0, $a(a1)
  14B6E  rts      
; subestado 1
  14B70  jmp      $1292e(pc)
; subestado 2
  14B74  jsr      $1296a(pc)
  14B78  cmpi.b   #$2, $5b(a0)
  14B7E  bne.b    loc_14B82
  14B80  rts      
loc_14B82:
  14B82  move.w   #$6, $54(a0)
  14B88  move.b   #$3, $5b(a0)
  14B8E  move.l   #$0, $24(a0)
  14B96  rts      
; subestado 3
  14B98  jsr      $129de(pc)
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
  14BD6  jmp      $949e.l

; ---- estado 07: investida (lariat) ----
; Corre a 12 px/quadro ate o alvo e golpeia.
; subestado 0
  14BEC  ori.b    #$4, $1(a0)
  14BF2  move.w   #$225c, d1
  14BF6  moveq    #$a, d0
  14BF8  jsr      $1572a(pc)
  14BFC  move.l   #$0, $20(a0)
  14C04  move.l   #$fff40000, $1c(a0)
  14C0C  jsr      $1566e(pc)
  14C10  move.b   #$1, $5b(a0)
  14C16  move.b   #$0, $66(a0)
  14C1C  jsr      $97ce.l
  14C22  bne.b    loc_14C2A
  14C24  move.b   #$1, $66(a0)
loc_14C2A:
  14C2A  movea.w  $50(a0), a1
  14C2E  move.b   #$2, $30(a1)
  14C34  jmp      $156cc(pc)
; subestado 1
  14C38  jsr      $154e0(pc)
  14C3C  tst.w    d7
  14C3E  beq.b    loc_14C42
  14C40  rts      
loc_14C42:
  14C42  moveq    #$10, d0
  14C44  jsr      $12a78(pc)
  14C48  btst.b   #$1, d7
  14C4C  beq.b    loc_14C90
  14C4E  jsr      objeto_move.l
  14C54  moveq    #$1, d0
  14C56  jsr      $1569c.l
  14C5C  tst.w    $1c(a0)
  14C60  bmi.b    loc_14C6C
  14C62  cmpi.w   #$1c0, $28(a0)
  14C68  bge.b    loc_14C74
  14C6A  rts      
loc_14C6C:
  14C6C  cmpi.w   #$80, $28(a0)
  14C72  bgt.b    loc_14C8E
loc_14C74:
  14C74  jsr      $1577c(pc)
  14C78  jsr      $1566e(pc)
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
; subestado 2
  14CB4  subq.w   #$1, $54(a0)
  14CB8  bne.b    loc_14CDA
  14CBA  move.w   #$f, $54(a0)
  14CC0  move.w   #$2343, d1
  14CC4  moveq    #$14, d0
  14CC6  jsr      $1572a(pc)
  14CCA  move.b   #$3, $5b(a0)
  14CD0  movea.w  $50(a0), a1
  14CD4  ori.b    #$1, $1(a1)
loc_14CDA:
  14CDA  rts      
; subestado 3
  14CDC  subq.w   #$1, $54(a0)
  14CE0  bne.b    loc_14CF4
  14CE2  bclr.b   #$2, $37(a0)
  14CE8  move.b   #$0, $5b(a0)
  14CEE  move.b   #$3, $30(a0)
loc_14CF4:
  14CF4  jsr      $154e0(pc)
  14CF8  movea.w  $5c(a0), a1
  14CFC  move.b   #$0, $7c(a1)
  14D02  rts      

; ---- estado 08: agarra e joga ----
; Segura o jogador ($7C=1, $7D=2), ergue e derruba em 4 quadros de animacao.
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

; ---- estado 09: arremessado ----
; Segue os quadros do arremesso do jogador; perde 5 de vida.
; subestado 0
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
  15164  jsr      $15220(pc)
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
  1518E  bcs.b    loc_151BA
  15190  move.b   #$2, $a(a0)
  15196  move.w   #$225c, $e(a0)
  1519C  bra.b    loc_151BA
loc_1519E:
  1519E  jsr      $4d40.l
  151A4  move.w   #$ffa3, d7
  151A8  jsr      som_toca.l
  151AE  move.w   #$a, $54(a0)
  151B4  move.b   #$2, $5b(a0)
loc_151BA:
  151BA  moveq    #$1, d0
  151BC  move.w   $58(a0), d7
  151C0  jmp      $15220(pc)
; subestado 1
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
  1518E  bcs.b    loc_151BA
  15190  move.b   #$2, $a(a0)
  15196  move.w   #$225c, $e(a0)
  1519C  bra.b    loc_151BA
loc_1519E:
  1519E  jsr      $4d40.l
  151A4  move.w   #$ffa3, d7
  151A8  jsr      som_toca.l
  151AE  move.w   #$a, $54(a0)
  151B4  move.b   #$2, $5b(a0)
loc_151BA:
  151BA  moveq    #$1, d0
  151BC  move.w   $58(a0), d7
  151C0  jmp      $15220(pc)
; subestado 2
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

; ---- estado 0A: levanta ----
; 8 quadros e volta a correr (01).
; subestado 0
  14A96  move.w   #$225c, d1
  14A9A  moveq    #$2e, d0
  14A9C  jsr      $1572a(pc)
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
  14AD2  jsr      $1566e(pc)
  14AD6  jsr      $15704(pc)
  14ADA  movea.w  $50(a0), a1
  14ADE  bclr.b   #$1, $9(a1)
  14AE4  btst.b   #$1, $9(a0)
  14AEA  beq.b    loc_14AF2
  14AEC  bset.b   #$1, $9(a1)
loc_14AF2:
  14AF2  moveq    #$2, d0
  14AF4  jmp      $1569c.l
; subestado 1
  14AFA  subq.w   #$1, $54(a0)
  14AFE  bne.b    loc_14B0C
  14B00  move.b   #$0, $5b(a0)
  14B06  move.b   #$1, $30(a0)
loc_14B0C:
  14B0C  rts      

; ---- estado 0B: nas maos do jogador ----
; Segue $7D por ate 40 quadros; se for agarrado sem golpe em seguida, reverte e joga o jogador (08).
; subestado 0
  1486E  jsr      $1577c(pc)
  14872  andi.b   #$fb, $1(a0)
  14878  movea.w  $50(a0), a1
  1487C  andi.b   #$fb, $1(a1)
  14882  jsr      $12aea(pc)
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
  148B2  jsr      $15704(pc)
  148B6  move.w   #$28, $54(a0)
  148BC  move.b   #$1, $5b(a0)
  148C2  moveq    #$0, d0
  148C4  jmp      $1569c(pc)
; subestado 1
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
  148F8  jsr      $aa22.l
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
  14950  move.w   #$ffb2, d7
  14954  jsr      som_toca.l
  1495A  movem.l  (a7)+, d7
  1495E  subq.w   #$1, $32(a0)
  14962  move.b   #$0, $7c(a1)
  14968  bset.b   #$1, $37(a0)
  1496E  move.b   #$0, $5b(a0)
  14974  move.b   #$6, $30(a0)
  1497A  jmp      $15604(pc)
loc_1497E:
  1497E  movea.w  $5c(a0), a1
  14982  moveq    #$0, d0
  14984  move.b   $7d(a1), d0
  14988  add.w    d0, d0
  1498A  move.w   $14992(pc, d0.w), d0
  1498E  jmp      $14992(pc, d0.w)
; subestado 2
  14A10  move.w   #$ffb2, d7
  14A14  jsr      som_toca.l
  14A1A  move.w   #$a, $54(a0)
  14A20  move.w   #$1, $5e(a0)
  14A26  move.w   #$225c, d1
  14A2A  moveq    #$22, d0
  14A2C  jsr      $1572a(pc)
  14A30  move.b   #$3, $5b(a0)
  14A36  movea.w  $50(a0), a1
  14A3A  ori.b    #$1, $1(a1)
  14A40  rts      
; subestado 3
  14A42  subq.w   #$1, $54(a0)
  14A46  bne.b    loc_14A50
  14A48  move.b   #$0, $5b(a0)
  14A4E  rts      
loc_14A50:
  14A50  jmp      $12adc.l
; subestado 4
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
  14A78  jsr      $15604(pc)
  14A7C  move.b   #$0, $5b(a0)
  14A82  move.b   #$6, $30(a0)
loc_14A88:
  14A88  rts      

; ---- estado 0C: morte ----
; Cai com tremor, pisca, soma os pontos; se e o ultimo chefe encerra a fase.
; subestado 0
  1527A  btst.b   #$0, $40(a0)
  15280  bne.b    loc_152C0
  15282  move.l   #$390001, d0
  15288  jsr      objeto_acha_livre(pc)
  1528C  bpl.b    loc_15296
  1528E  move.b   #$1, $fa79.w
  15294  bra.b    loc_152C0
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
  152B4  bra.b    loc_152C0
loc_152B6:
  152B6  dbra     d7, loc_1529C
  152BA  move.b   #$1, $fa79.w
loc_152C0:
  152C0  move.b   $40(a0), d0
  152C4  andi.b   #$f, d0
  152C8  beq.b    loc_152DA
  152CA  move.w   #$50, $54(a0)
  152D0  move.b   #$4, $5b(a0)
  152D6  jmp      $154b4(pc)
loc_152DA:
  152DA  move.w   #$225c, d1
  152DE  moveq    #$2e, d0
  152E0  jsr      $1572a(pc)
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
  15316  jsr      $1566e(pc)
  1531A  movea.w  $50(a0), a1
  1531E  bclr.b   #$1, $9(a1)
  15324  btst.b   #$1, $9(a0)
  1532A  beq.b    loc_15332
  1532C  bset.b   #$1, $9(a1)
loc_15332:
  15332  moveq    #$2, d0
  15334  jmp      $1569c.l
; subestado 1
  1533A  subq.w   #$1, $54(a0)
  1533E  bne.b    loc_15360
  15340  move.b   #$2, $5b(a0)
  15346  move.w   #$14, $54(a0)
  1534C  move.w   #$225c, d1
  15350  moveq    #$22, d0
  15352  jsr      $1572a(pc)
  15356  movea.w  $50(a0), a1
  1535A  ori.b    #$1, $1(a1)
loc_15360:
  15360  rts      
; subestado 2
  15362  subq.w   #$1, $54(a0)
  15366  bne.b    loc_153C6
  15368  move.w   #$a, $54(a0)
  1536E  move.w   #$fffe, $58(a0)
  15374  neg.l    $1c(a0)
  15378  andi.b   #$fb, $1(a0)
  1537E  move.w   #$2343, d1
  15382  moveq    #$24, d0
  15384  jsr      $1572a(pc)
  15388  addq.b   #$1, $a(a0)
  1538C  move.l   #$0, $20(a0)
  15394  move.b   #$3, $5b(a0)
  1539A  move.w   #$a0, $18(a0)
  153A0  move.w   #$0, $1a(a0)
  153A6  move.w   #$ffa3, d7
  153AA  jsr      som_toca.l
  153B0  movea.w  $50(a0), a1
  153B4  ori.b    #$1, $1(a1)
  153BA  andi.b   #$fb, $1(a1)
  153C0  move.b   #$0, $a(a1)
loc_153C6:
  153C6  rts      
; subestado 3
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
  153F0  jmp      $154b4(pc)
; subestado 4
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
; subestado 5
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
  15484  jmp      $103d0.l
loc_1548A:
  1548A  move.l   #$390001, d0
  15490  jsr      objeto_acha_livre(pc)
  15494  bmi.b    loc_1549E
  15496  moveq    #$0, d1
  15498  jsr      $103d0.l
loc_1549E:
  1549E  moveq    #$0, d1
  154A0  movea.w  $50(a0), a1
  154A4  jsr      $103d0.l
  154AA  jsr      $12b02(pc)
  154AE  jmp      $92f0.l

; ---- estado 0D: segurado pelas costas ----
; Ate 30 quadros.
; subestado 0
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
  14EDC  jsr      $12aea(pc)
  14EE0  moveq    #$0, d0
  14EE2  jsr      $15220(pc)
  14EE6  move.l   #$0, $20(a0)
  14EEE  move.w   #$1e, $54(a0)
  14EF4  move.b   #$1, $5b(a0)
  14EFA  movea.w  $50(a0), a1
  14EFE  ori.b    #$1, $1(a1)
  14F04  rts      
; subestado 1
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

; ---- estado 0E: levado no suplex ----
; Cai com tremor e perde 4 de vida.
; subestado 0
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
  14FA8  jsr      $95ce.l
  14FAE  jsr      $12aea(pc)
  14FB2  moveq    #$2, d0
  14FB4  move.w   $58(a0), d7
  14FB8  jsr      $15220(pc)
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
; subestado 1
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
; subestado 2
  15048  cmpi.w   #$a0, $18(a0)
  1504E  bge.b    loc_1505E
  15050  move.l   $62(a0), d0
  15054  add.l    d0, $24(a0)
  15058  jmp      objeto_move.l
loc_1505E:
  1505E  jsr      $4d40.l
  15064  move.w   #$ffa3, d7
  15068  jsr      som_toca.l
  1506E  move.w   #$a0, $18(a0)
  15074  move.w   #$0, $1a(a0)
  1507A  move.l   #$fffd0000, $24(a0)
  15082  move.w   #$0, $54(a0)
  15088  move.b   #$3, $5b(a0)
  1508E  jmp      objeto_move.l
; subestado 3
  15094  jsr      $1296a(pc)
  15098  cmpi.w   #$1e, $54(a0)
  1509E  bne.b    loc_1510C
  150A0  jsr      $95e8.l
  150A6  subq.w   #$4, $32(a0)
  150AA  bgt.b    loc_150EE
  150AC  move.w   #$ffda, d7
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
  150E8  jmp      $949e.l
loc_150EE:
  150EE  move.l   $1c(a0), d0
  150F2  asr.l    #$1, d0
  150F4  move.l   d0, $1c(a0)
  150F8  move.l   #$0, $24(a0)
  15100  move.w   #$5, $54(a0)
  15106  move.b   #$4, $5b(a0)
loc_1510C:
  1510C  rts      
; subestado 4
  1510E  subq.w   #$1, $54(a0)
  15112  beq.b    loc_1511A
  15114  jmp      objeto_move.l
loc_1511A:
  1511A  bclr.b   #$2, $37(a0)
  15120  move.b   #$0, $5b(a0)
  15126  move.b   #$a, $30(a0)
  1512C  rts      

; ---- estado 0F: atordoado pelo pimenteiro ----
; 3 ciclos de 10 quadros esfregando os olhos.
; subestado 0
  147D0  move.b   #$3, $58(a0)
  147D6  move.w   #$a, $54(a0)
  147DC  move.w   #$225c, d1
  147E0  moveq    #$22, d0
  147E2  jsr      $1572a(pc)
  147E6  jsr      $15704(pc)
  147EA  move.b   #$2, $5b(a0)
  147F0  movea.w  $50(a0), a1
  147F4  ori.b    #$1, $1(a1)
  147FA  rts      
; subestado 1
  147D6  move.w   #$a, $54(a0)
  147DC  move.w   #$225c, d1
  147E0  moveq    #$22, d0
  147E2  jsr      $1572a(pc)
  147E6  jsr      $15704(pc)
  147EA  move.b   #$2, $5b(a0)
  147F0  movea.w  $50(a0), a1
  147F4  ori.b    #$1, $1(a1)
  147FA  rts      
; subestado 2
  147FC  subq.w   #$1, $54(a0)
  14800  bne.b    loc_14822
  14802  move.w   #$a, $54(a0)
  14808  move.b   #$3, $5b(a0)
  1480E  jsr      $1577c(pc)
  14812  andi.b   #$fb, $1(a0)
  14818  movea.w  $50(a0), a1
  1481C  andi.b   #$fb, $1(a1)
loc_14822:
  14822  jmp      $154e0(pc)
; subestado 3
  14826  subq.w   #$1, $54(a0)
  1482A  bne.b    loc_14838
  1482C  subq.b   #$1, $58(a0)
  14830  ble.b    loc_1483C
  14832  move.b   #$1, $5b(a0)
loc_14838:
  14838  jmp      $154e0(pc)
loc_1483C:
  1483C  jsr      $129f8(pc)
  14840  jsr      $1577c(pc)
  14844  jsr      $1566e(pc)
  14848  move.w   #$1, $54(a0)
  1484E  move.b   #$0, $5b(a0)
  14854  move.b   #$2, $30(a0)
  1485A  rts      
