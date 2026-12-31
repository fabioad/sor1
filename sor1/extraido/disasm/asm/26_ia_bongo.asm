; 26_ia_bongo: Bongo (57) e fogo (97)
; ROM 0x174E0 a 0x1791F
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_174E0:
  174E0  jsr      sub_16AEC(pc)
  174E4  jsr      sub_16A1A(pc)
  174E8  clr.b    $34(a0)
  174EC  lea.l    tab_estados_57(pc), a1
  174F0  jmp      estado_despacha_banco1(pc)
tab_estados_57:
  174F4  dc.w     ia57_inicio_bongo, ia57_anda_ate_o_alvo, ia57_cospe_fogo_e_investe, ia55_derrubado
  174FC  dc.w     ia55_agarrado_pelo_jogador, ia55_levanta_ou_morre, ia55_levado_no_suplex, ia55_arremessado_para_tras
  17504  dc.w     ia55_arremessado_variante, ia55_atordoado_pelo_pimenteiro, ia55_atingido_pelo_ataque_especial

ia57_inicio_bongo:
  1750A  lea.l    $2f4de.l, a6
  17510  move.l   $18(a0), $4c(a0)
  17516  jsr      sub_17F2E(pc)
  1751A  bsr.b    sub_1753A
  1751C  move.w   a1, $64(a0)
  17520  move.b   #$c, $1(a0)
  17526  jsr      chefe_le_parametros(pc)
  1752A  lea.l    $2ef62.l, a1
  17530  move.w   #$225c, d1
  17534  jmp      sub_0B1D6.l

sub_1753A:
  1753A  tst.b    $66(a0)
  1753E  beq.b    loc_17546
  17540  movea.w  $64(a0), a1
  17544  rts      
loc_17546:
  17546  cmpi.b   #$2, jogadores_ativos.w
  1754C  bcs.b    sub_175B0
  1754E  beq.b    sub_175A6
  17550  btst.b   #$0, $4b(a0)
  17556  beq.b    loc_1755E
  17558  bchg.b   #$0, $78(a0)
loc_1755E:
  1755E  cmpi.b   #$1, $5d(a0)
  17564  bcs.b    loc_1757C
  17566  beq.b    loc_17572
  17568  btst.b   #$0, $78(a0)
  1756E  beq.b    sub_175A6
  17570  bra.b    sub_175B0
loc_17572:
  17572  btst.b   #$0, $78(a0)
  17578  beq.b    sub_175B0
  1757A  bra.b    sub_175A6
loc_1757C:
  1757C  bset.b   #$0, $74(a0)
  17582  beq.b    loc_1758A
  17584  movea.w  $72(a0), a1
  17588  rts      
loc_1758A:
  1758A  move.w   $10(a0), d0
  1758E  move.w   $b810.w, d1
  17592  move.w   $b890.w, d2
  17596  sub.w    d0, d1
  17598  bpl.b    loc_1759C
  1759A  neg.w    d1
loc_1759C:
  1759C  sub.w    d0, d2
  1759E  bpl.b    loc_175A2
  175A0  neg.w    d2
loc_175A2:
  175A2  cmp.w    d1, d2
  175A4  bcs.b    sub_175B0

sub_175A6:
  175A6  lea.l    jogador2.w, a1
  175AA  move.w   a1, $72(a0)
  175AE  rts      

sub_175B0:
  175B0  lea.l    jogador1.w, a1
  175B4  move.w   a1, $72(a0)
  175B8  rts      

ia57_anda_ate_o_alvo:
  175BA  andi.b   #$1, $37(a0)
  175C0  jsr      sub_1753A(pc)
  175C4  bclr.b   #$0, $4b(a0)
  175CA  jsr      sub_17AF6(pc)
  175CE  jsr      chefe_recebe_dano(pc)
  175D2  jsr      chefe_agarrado_comando(pc)
  175D6  jsr      chefe_contato(pc)
  175DA  tst.b    $67(a0)
  175DE  bne.w    loc_17672
  175E2  move.l   #$8000, $1c(a0)
  175EA  cmpi.b   #$2, $5d(a0)
  175F0  bne.b    loc_175FA
  175F2  move.l   #$10000, $1c(a0)
loc_175FA:
  175FA  btst.b   #$1, $9(a0)
  17600  beq.b    loc_1760E
  17602  tst.b    $60(a0)
  17606  beq.b    loc_1765E
  17608  not.w    $1c(a0)
  1760C  bra.b    sub_17614
loc_1760E:
  1760E  tst.b    $60(a0)
  17612  bne.b    loc_1765E

sub_17614:
  17614  cmpi.w   #$50, $52(a0)
  1761A  bcs.b    loc_17630
  1761C  cmpi.w   #$60, $52(a0)
  17622  bcc.b    loc_17628
  17624  moveq    #$0, d0
  17626  bra.b    sub_1763E
loc_17628:
  17628  move.l   #$8000, d0
  1762E  bra.b    sub_17636
loc_17630:
  17630  move.l   #$ffff8000, d0

sub_17636:
  17636  tst.b    $61(a0)
  1763A  beq.b    sub_1763E
  1763C  neg.l    d0

sub_1763E:
  1763E  move.l   d0, $20(a0)
  17642  cmpi.w   #$b0, $50(a0)
  17648  bcs.b    loc_1764E
  1764A  jmp      sub_17744(pc)
loc_1764E:
  1764E  moveq    #$24, d0
  17650  move.b   #$5, $68(a0)
  17656  addq.b   #$1, $30(a0)
  1765A  jmp      sub_17A24(pc)
loc_1765E:
  1765E  jsr      sub_17B42(pc)
  17662  addq.b   #$1, $67(a0)
  17666  move.b   #$a, $68(a0)
  1766C  moveq    #$30, d0
  1766E  jmp      sub_1588A(pc)
loc_17672:
  17672  subq.b   #$1, $68(a0)
  17676  beq.b    loc_1767A
  17678  rts      
loc_1767A:
  1767A  clr.b    $67(a0)
  1767E  jmp      sub_15888(pc)

ia57_cospe_fogo_e_investe:
  17682  andi.b   #$1, $37(a0)
  17688  jsr      sub_1753A(pc)
  1768C  bclr.b   #$0, $4b(a0)
  17692  jsr      sub_17AF6(pc)
  17696  jsr      chefe_recebe_dano(pc)
  1769A  jsr      chefe_agarrado_comando(pc)
  1769E  jsr      chefe_contato(pc)
  176A2  lea.l    $176aa(pc), a5
  176A6  jmp      despacha_subestado_67(pc)
tab_176AA:
  176AA  dc.w     sub_176B4, sub_176D6, sub_176E6, sub_17762
  176B2  dc.w     sub_177E2

sub_176B4:
  176B4  subq.b   #$1, $68(a0)
  176B8  bne.w    sub_17744
  176BC  moveq    #$28, d0
  176BE  move.b   #$5, $68(a0)

sub_176C4:
  176C4  addq.b   #$1, $67(a0)
  176C8  btst.b   #$1, $9(a0)
  176CE  beq.b    loc_176D2
  176D0  addq.w   #$2, d0
loc_176D2:
  176D2  jmp      sub_17A2E(pc)

sub_176D6:
  176D6  subq.b   #$1, $68(a0)
  176DA  bne.b    sub_17744
  176DC  moveq    #$2c, d0
  176DE  move.b   #$a, $68(a0)
  176E4  bra.b    sub_176C4

sub_176E6:
  176E6  subq.b   #$1, $68(a0)
  176EA  bne.b    sub_17744
  176EC  jsr      sub_1781E(pc)
  176F0  moveq    #$b6, d7   ; som B6
  176F2  jsr      som_toca.l
  176F8  moveq    #$2, d1
  176FA  swap     d1
  176FC  btst.b   #$1, $9(a0)
  17702  beq.b    loc_17706
  17704  neg.l    d1
loc_17706:
  17706  move.l   d1, $1c(a0)
  1770A  move.w   $50(a0), d0
  1770E  lsr.w    #$1, d0
  17710  bne.b    loc_17714
  17712  moveq    #$1, d0
loc_17714:
  17714  moveq    #$0, d1
  17716  move.w   $52(a0), d1
  1771A  swap     d1
  1771C  lsr.l    #$8, d1
  1771E  divs.w   d0, d1
  17720  andi.l   #$ffff, d1
  17726  lsl.l    #$8, d1
  17728  cmpi.l   #$60000, d1
  1772E  bcs.b    loc_17734
  17730  moveq    #$6, d1
  17732  swap     d1
loc_17734:
  17734  tst.b    $61(a0)
  17738  beq.b    loc_1773C
  1773A  neg.l    d1
loc_1773C:
  1773C  move.l   d1, $20(a0)
  17740  moveq    #$4, d0
  17742  bra.b    sub_176C4

sub_17744:
  17744  move.w   $28(a0), d1
  17748  cmpi.w   #$50, d1
  1774C  bge.b    loc_17754
  1774E  subi.w   #$50, d1
  17752  bra.b    sub_1775A
loc_17754:
  17754  subi.w   #$1f0, d1
  17758  blt.b    loc_1775E

sub_1775A:
  1775A  sub.w    d1, $10(a0)
loc_1775E:
  1775E  jmp      chefe_move(pc)

sub_17762:
  17762  btst.b   #$1, $9(a0)
  17768  beq.b    loc_17772
  1776A  tst.b    $60(a0)
  1776E  bne.b    sub_17778
  17770  bra.b    sub_177CC
loc_17772:
  17772  tst.b    $60(a0)
  17776  bne.b    sub_177CC

sub_17778:
  17778  move.l   $1c(a0), d0
  1777C  bpl.b    loc_17780
  1777E  neg.l    d0
loc_17780:
  17780  addi.l   #$2000, d0
  17786  moveq    #$6, d1
  17788  swap     d1
  1778A  cmp.l    d1, d0
  1778C  bcs.b    loc_17790
  1778E  move.l   d1, d0
loc_17790:
  17790  tst.w    $1c(a0)
  17794  bpl.b    loc_17798
  17796  neg.l    d0
loc_17798:
  17798  move.l   d0, $1c(a0)
  1779C  cmpi.w   #$8, $52(a0)
  177A2  bcs.b    loc_177C8
  177A4  move.l   $20(a0), d0
  177A8  bpl.b    loc_177AC
  177AA  neg.l    d0
loc_177AC:
  177AC  addi.l   #$2000, d0
  177B2  moveq    #$6, d1
  177B4  swap     d1
  177B6  cmp.l    d1, d0
  177B8  bcs.b    loc_177BC
  177BA  move.l   d1, d0
loc_177BC:
  177BC  tst.w    $20(a0)
  177C0  bpl.b    loc_177C4
  177C2  neg.l    d0
loc_177C4:
  177C4  move.l   d0, $20(a0)
loc_177C8:
  177C8  jmp      chefe_move(pc)

sub_177CC:
  177CC  cmpi.w   #$50, $50(a0)
  177D2  bcs.b    sub_17778
  177D4  move.b   #$4, $67(a0)
  177DA  move.b   #$14, $79(a0)
  177E0  bra.b    sub_17778

sub_177E2:
  177E2  subq.b   #$1, $79(a0)
  177E6  beq.b    loc_177FE
  177E8  move.w   $28(a0), d0
  177EC  bmi.b    loc_177FE
  177EE  cmpi.w   #$50, d0
  177F2  blt.b    loc_177FE
  177F4  subi.w   #$1f0, d0
  177F8  bge.b    loc_177FE
  177FA  jmp      chefe_move(pc)
loc_177FE:
  177FE  clr.b    $74(a0)
  17802  clr.b    $67(a0)
  17806  move.b   #$1, $30(a0)
  1780C  lea.l    $2ef62.l, a1
  17812  move.w   $8(a0), d0
  17816  andi.w   #$2, d0
  1781A  jmp      sub_17A34(pc)

sub_1781E:
  1781E  lea.l    $80(a0), a1
loc_17822:
  17822  tst.b    (a1)
  17824  beq.b    loc_17832
  17826  lea.l    $80(a1), a1
  1782A  cmpa.w   #$d180, a1
  1782E  bcs.b    loc_17822
  17830  rts      
loc_17832:
  17832  move.b   $4a(a0), $34(a1)
  17838  move.b   #$97, (a1)
  1783C  move.w   #$25c, $e(a1)
  17842  moveq    #$38, d0
  17844  move.l   #$2ef62, d2
  1784A  jsr      sub_17238(pc)
  1784E  exg.l    a0, a1
  17850  jsr      sub_178D0(pc)
  17854  exg.l    a0, a1
  17856  rts      

sub_17858:
  17858  tst.b    $30(a0)
  1785C  bne.b    loc_178A6
  1785E  jsr      contato_testa.l
  17864  cmpi.b   #$3, d7
  17868  bne.b    loc_1786E
  1786A  clr.b    $7c(a1)
loc_1786E:
  1786E  cmpi.w   #$1, d7
  17872  bne.b    loc_1787A
  17874  move.b   #$1, $7d(a1)
loc_1787A:
  1787A  movea.w  $6e(a0), a1
  1787E  cmpi.b   #$1, $d(a0)
  17884  bne.b    loc_178A4
  17886  cmpi.b   #$2, $a(a0)
  1788C  bne.b    loc_178A4
  1788E  moveq    #$3c, d0
  17890  lea.l    $2ef62.l, a1
  17896  jsr      anim_define_mesmo_mapa.l
  1789C  addq.b   #$1, $30(a0)
  178A0  movea.w  $6e(a0), a1
loc_178A4:
  178A4  bra.b    sub_178D0
loc_178A6:
  178A6  jsr      contato_testa.l
  178AC  cmpi.b   #$3, d7
  178B0  bne.b    loc_178B6
  178B2  clr.b    $7c(a1)
loc_178B6:
  178B6  cmpi.w   #$1, d7
  178BA  bne.b    loc_178C2
  178BC  move.b   #$1, $7d(a1)
loc_178C2:
  178C2  movea.w  $6e(a0), a1
  178C6  cmpi.b   #$2, $30(a1)
  178CC  bne.w    sub_171F6

sub_178D0:
  178D0  move.w   $10(a1), d0
  178D4  btst.b   #$1, $9(a1)
  178DA  beq.b    loc_178E8
  178DC  bset.b   #$1, $9(a0)
  178E2  subi.w   #$14, d0
  178E6  bra.b    sub_178F2
loc_178E8:
  178E8  bclr.b   #$1, $9(a0)
  178EE  addi.w   #$14, d0

sub_178F2:
  178F2  move.w   d0, $10(a0)
  178F6  move.w   $14(a1), d0
  178FA  addq.w   #$4, d0
  178FC  move.w   d0, $14(a0)
  17900  move.w   $18(a1), d0
  17904  move.b   $a(a1), d1
  17908  beq.b    loc_17916
  1790A  cmpi.b   #$15, d1
  1790E  beq.b    loc_17916
  17910  subi.w   #$34, d0
  17914  bra.b    sub_1791A
loc_17916:
  17916  subi.w   #$33, d0

sub_1791A:
  1791A  move.w   d0, $18(a0)
  1791E  rts      
