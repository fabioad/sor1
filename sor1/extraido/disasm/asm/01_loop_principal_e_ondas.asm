; 01_loop_principal_e_ondas: Laco principal (tabela de modos) e interpretador das ondas de inimigos
; ROM 0x003A2 a 0x00FE7
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


loop_principal:
  003A2  moveq    #$0, d0
  003A4  move.w   modo.w, d0
  003A8  add.w    d0, d0
  003AA  move.l   $3ba(pc, d0.w), d0
  003AE  movea.l  d0, a0
  003B0  jsr      (a0)
  003B2  jsr      sub_10502.l
  003B8  bra.b    loop_principal
tab_modos:
  003BA  dc.l     sega_init, sega_loop, intro_init, intro_loop
  003CA  dc.l     titulo_init, titulo_loop, ranking_init, ranking_loop
  003DA  dc.l     menu_init, menu_loop, jogo_init, jogo_loop
  003EA  dc.l     roundclear_init, roundclear_loop, final_init, final_loop
  003FA  dc.l     selecao_init, selecao_loop, staff_init, staff_loop
  0040A  dc.l     fase_init, fase_roundstart_loop
loc_00412:
  00412  jsr      sub_07F50.l
  00418  lea.l    $c00000.l, a1
  0041E  move.l   #$e000e, d1
  00424  move.l   #$c0000000, $c00004.l
  0042E  jsr      sub_103F0.l

sub_00434:
  00434  bra.b    sub_00434

ondas_interpretador:
  00436  tst.b    $fa1a.w
  0043A  bne.b    loc_0044A
  0043C  moveq    #$0, d0
  0043E  move.b   $fb15.w, d0
  00442  move.w   $44c(pc, d0.w), d0
  00446  jmp      $44c(pc, d0.w)
loc_0044A:
  0044A  rts      
tab_ondas_estados:
  0044C  dc.w     sub_005F4, sub_006A6, sub_00784, sub_00810
  00454  dc.w     sub_00936, sub_00B76, sub_00C28, sub_0059C
  0045C  dc.w     sub_00748, sub_00D70, sub_004CA, sub_00464

sub_00464:
  00464  btst.b   #$6, $fa72.w
  0046A  bne.b    loc_0049A
  0046C  tst.w    $fb1e.w
  00470  bne.b    loc_004C8
  00472  bset.b   #$1, $fa72.w
  00478  beq.b    loc_004C2
  0047A  move.b   #$e0, som_fila.w
  00480  moveq    #$6, d0
  00482  move.b   #$0, $fa65.w
  00488  move.b   #$f, $fa63.w
  0048E  jsr      plc_enfileira.l
  00494  bset.b   #$6, $fa72.w
loc_0049A:
  0049A  tst.l    plc_fila.w
  0049E  bne.b    loc_004C8
  004A0  bset.b   #$7, $fa72.w
  004A6  bne.b    loc_004C2
  004A8  bset.b   #$3, $fa72.w
  004AE  move.b   #$90, som_fila.w
  004B4  move.b   #$1, $fa60.w
  004BA  moveq    #$d, d0
  004BC  jmp      plc_enfileira.l
loc_004C2:
  004C2  move.w   #$14, onda_estado.w
loc_004C8:
  004C8  rts      

sub_004CA:
  004CA  bset.b   #$4, $fa72.w
  004D0  bne.b    loc_00542
  004D2  bsr.w    sub_00576
  004D6  tst.b    jogador1.w
  004DA  beq.b    loc_004F4
  004DC  cmpi.b   #$1, jogador1.w
  004E2  beq.b    loc_004F4
  004E4  move.b   #$1, $ff22.w
  004EA  clr.b    jogador1.w
  004EE  bclr.b   #$0, jogadores_ativos.w
loc_004F4:
  004F4  tst.b    jogador2.w
  004F8  beq.b    loc_00512
  004FA  cmpi.b   #$1, jogador2.w
  00500  beq.b    loc_00512
  00502  move.b   #$1, $ff25.w
  00508  clr.b    jogador2.w
  0050C  bclr.b   #$1, jogadores_ativos.w
loc_00512:
  00512  tst.b    jogadores_ativos.w
  00516  bne.b    loc_0052A
  00518  move.b   #$f, jogador2.w
  0051E  move.b   #$1, $b8b0.w
  00524  move.b   #$fa, $60(a0)
loc_0052A:
  0052A  move.b   #$1, $fa56.w
  00530  move.b   #$f, $fa60.w
  00536  move.b   #$0, $fa63.w
  0053C  move.b   #$1, $fa65.w
loc_00542:
  00542  btst.b   #$5, $fa72.w
  00548  bne.b    loc_0056C
  0054A  btst.b   #$0, $fa72.w
  00550  beq.b    loc_00574
  00552  move.b   #$87, som_fila.w
  00558  bset.b   #$5, $fa72.w
loc_0055E:
  0055E  bclr.b   #$1, $fa05.w
  00564  move.w   #$4, onda_estado.w
  0056A  rts      
loc_0056C:
  0056C  btst.b   #$2, $fa72.w
  00572  bne.b    loc_0055E
loc_00574:
  00574  rts      

sub_00576:
  00576  move.w   fase.w, d0
  0057A  add.w    d0, d0
  0057C  move.w   d0, d1
  0057E  add.w    d0, d0
  00580  add.w    d1, d0
  00582  lea.l    $1c378.l, a1
  00588  lea.l    (a1, d0.w), a3
  0058C  movea.l  (a3)+, a6
  0058E  jsr      paleta_carrega.l
  00594  move.b   #$f, $fa6a.w
  0059A  rts      

sub_0059C:
  0059C  bset.b   #$6, $fa05.w
  005A2  bne.b    loc_005D4
  005A4  move.b   #$e0, som_fila.w
  005AA  move.w   camera_x.w, $e01a.w
  005B0  move.w   camera_x.w, $e01e.w
  005B6  bsr.b    sub_00576
  005B8  moveq    #$0, d0
  005BA  move.b   (a3)+, d0
  005BC  beq.b    loc_005DA
  005BE  move.b   d0, $fa63.w
  005C2  jsr      plc_enfileira.l
  005C8  move.b   #$1, $fa4d.w
  005CE  move.w   #$20, $fb16.w
loc_005D4:
  005D4  tst.l    plc_fila.w
  005D8  bne.b    loc_005F2
loc_005DA:
  005DA  subq.w   #$1, $fb16.w
  005DE  bne.b    loc_005F2
  005E0  move.b   #$87, som_fila.w
  005E6  move.b   #$0, $fa4d.w
  005EC  move.w   #$12, onda_estado.w
loc_005F2:
  005F2  rts      

sub_005F4:
  005F4  move.b   #$0, $fa70.w
  005FA  cmpi.b   #$3, $ff38.w
  00600  beq.b    loc_00608
  00602  move.b   jogadores_ativos.w, $ff38.w
loc_00608:
  00608  lea.l    tab_ondas.l, a1
  0060E  move.w   fase.w, d0
  00612  add.w    d0, d0
  00614  adda.w   (a1, d0.w), a1
  00618  move.w   cena.w, d0
  0061C  addq.w   #$1, d0
  0061E  add.w    d0, d0
  00620  adda.w   (a1, d0.w), a1
  00624  lea.l    paleta_carrega.l, a5
  0062A  jsr      sub_00F46(pc)
  0062E  cmpi.w   #$4, fase.w
  00634  bcs.b    loc_0067A
  00636  cmpi.w   #$7, fase.w
  0063C  beq.b    loc_0066A
  0063E  cmpi.w   #$5, cena.w
  00644  bcs.b    sub_00682
loc_00646:
  00646  cmpi.w   #$6, fase.w
  0064C  beq.b    loc_00656
  0064E  move.w   #$e, onda_estado.w
  00654  rts      
loc_00656:
  00656  move.b   #$1, $fa79.w
  0065C  move.b   #$1, $fa73.w
  00662  move.w   #$c, onda_estado.w
  00668  rts      
loc_0066A:
  0066A  cmpi.w   #$5, cena.w
  00670  bcs.b    sub_00682
  00672  bset.b   #$6, $fa05.w
  00678  bra.b    sub_00682
loc_0067A:
  0067A  cmpi.w   #$3, cena.w
  00680  bcc.b    loc_00646

sub_00682:
  00682  jsr      ondas_le_registro_B(pc)
  00686  move.w   $fb20.w, d2
  0068A  add.b    d2, $fb12.w
  0068E  jsr      ondas_le_registro_B(pc)
  00692  add.b    d2, $fb12.w
  00696  jsr      ondas_le_registro_B(pc)
  0069A  add.b    d2, $fb12.w
  0069E  move.w   #$12, onda_estado.w
  006A4  rts      

sub_006A6:
  006A6  move.w   $e01a.w, d0
  006AA  sub.w    $e01e.w, d0
  006AE  cmpi.w   #$4, d0
  006B2  bcs.b    loc_006B6
  006B4  rts      
loc_006B6:
  006B6  bclr.b   #$1, $fa05.w
  006BC  move.w   #$4, onda_estado.w
  006C2  lea.l    objetos.w, a1
  006C6  moveq    #$1f, d7
  006C8  move.w   camera_x.w, d1
  006CC  subi.w   #$20, d1
  006D0  cmpi.w   #$7, fase.w
  006D6  bne.b    loc_006DC
  006D8  addi.w   #$180, d1
loc_006DC:
  006DC  moveq    #$0, d0
  006DE  move.b   $0(a1), d0
  006E2  beq.b    sub_0072A
  006E4  jsr      sub_09350.l
  006EA  bne.b    sub_0072A
  006EC  cmpi.w   #$7, fase.w
  006F2  bne.b    loc_006FC
  006F4  cmp.w    $10(a1), d1
  006F8  bgt.b    sub_0072A
  006FA  bra.b    sub_00702
loc_006FC:
  006FC  cmp.w    $10(a1), d1
  00700  blt.b    sub_0072A

sub_00702:
  00702  move.w   d1, $10(a1)
  00706  moveq    #$60, d2
  00708  cmpi.w   #$3, fase.w
  0070E  bne.b    loc_00712
  00710  moveq    #$20, d2
loc_00712:
  00712  move.w   d2, $14(a1)
  00716  move.w   $8(a1), d0
  0071A  bclr.b   #$1, d0
  0071E  cmpi.w   #$4, d0
  00722  beq.b    sub_0072A
  00724  move.w   #$100, $30(a1)

sub_0072A:
  0072A  lea.l    $80(a1), a1
  0072E  dbra     d7, loc_006DC
  00732  rts      

sub_00734:
  00734  move.w   $6c(a1), d0
  00738  sub.w    contador_quadros.w, d0
  0073C  bpl.b    loc_00740
  0073E  neg.w    d0
loc_00740:
  00740  cmpi.w   #$7, d0
  00744  beq.b    sub_00702
  00746  bra.b    sub_0072A

sub_00748:
  00748  bset.b   #$0, onda_estado.w
  0074E  bne.b    loc_00756
  00750  move.w   #$10, $fb16.w
loc_00756:
  00756  btst.b   #$1, onda_estado.w
  0075C  bne.b    loc_00770
  0075E  subq.w   #$1, $fb16.w
  00762  bne.b    loc_00782
  00764  bset.b   #$1, onda_estado.w
  0076A  move.b   #$0, $fa27.w
loc_00770:
  00770  tst.b    $fa27.w
  00774  beq.b    loc_00782
  00776  bclr.b   #$1, $fa05.w
  0077C  move.w   #$4, onda_estado.w
loc_00782:
  00782  rts      

sub_00784:
  00784  bset.b   #$1, $fa05.w
  0078A  bne.b    loc_007C8
  0078C  movea.l  $fc14.w, a2

sub_00790:
  00790  move.w   (a2)+, d0
  00792  move.l   a2, $fc14.w
  00796  cmpi.w   #$99, d0
  0079A  beq.w    loc_007F0
  0079E  move.b   $4(a2), d3
  007A2  andi.w   #$3, d3
  007A6  cmp.b    $fb5b.w, d3
  007AA  bhi.b    loc_007BA
  007AC  bclr.b   #$7, (a2)
  007B0  beq.b    loc_007C0
  007B2  cmpi.b   #$3, $ff38.w
  007B8  beq.b    loc_007C0
loc_007BA:
  007BA  lea.l    $6(a2), a2
  007BE  bra.b    sub_00790
loc_007C0:
  007C0  andi.w   #$7fff, d0
  007C4  move.w   d0, $fb16.w
loc_007C8:
  007C8  subq.w   #$1, $fb16.w
  007CC  bne.b    loc_007EE
  007CE  move.w   #$1, $fb16.w
  007D4  jsr      sub_00E46(pc)
  007D8  bne.w    loc_007EE
  007DC  bclr.b   #$1, $fa05.w
  007E2  movea.l  $fc14.w, a2
  007E6  jsr      ondas_le_registro_A(pc)
  007EA  move.l   a2, $fc14.w
loc_007EE:
  007EE  rts      
loc_007F0:
  007F0  btst.b   #$6, $fa72.w
  007F6  bne.b    loc_00800
  007F8  btst.b   #$4, $fa72.w
  007FE  bne.b    loc_00808
loc_00800:
  00800  move.w   #$6, onda_estado.w
  00806  rts      
loc_00808:
  00808  move.w   #$16, onda_estado.w
  0080E  rts      

sub_00810:
  00810  bset.b   #$2, $fa05.w
  00816  lea.l    objetos.w, a1
  0081A  lea.l    $a4e.l, a3
  00820  moveq    #$1f, d7
loc_00822:
  00822  moveq    #$0, d0
  00824  move.b   $0(a1), d0
  00828  beq.w    loc_00892
  0082C  subi.b   #$20, d0
  00830  bmi.w    loc_00892
  00834  cmpi.b   #$b, d0
  00838  bcc.w    loc_00892
  0083C  move.b   (a3, d0.w), d0
  00840  bmi.w    loc_00892
  00844  lea.l    $fa60.w, a2
  00848  moveq    #$4, d1
loc_0084A:
  0084A  cmp.b    (a2)+, d0
  0084C  beq.b    loc_00854
  0084E  dbra     d1, loc_0084A
  00852  bra.b    sub_00884
loc_00854:
  00854  addq.b   #$1, $4(a2)
  00858  move.w   $e(a1), d1
  0085C  andi.w   #$f000, d1
  00860  moveq    #$1, d0
  00862  cmpi.w   #$4000, d1
  00866  beq.b    sub_0088A
  00868  moveq    #$0, d0
  0086A  cmpi.w   #$2000, d1
  0086E  bne.b    sub_00884
  00870  cmpi.b   #$26, $0(a1)
  00876  beq.b    loc_00888
  00878  cmpi.b   #$27, $0(a1)
  0087E  beq.b    loc_00888
  00880  bra.b    sub_0088A
  00882  dc.b     22 49

sub_00884:
  00884  jmp      reset.w
loc_00888:
  00888  moveq    #$2, d0

sub_0088A:
  0088A  lea.l    $fa6d.w, a2
  0088E  addq.b   #$1, (a2, d0.w)
loc_00892:
  00892  lea.l    $80(a1), a1
  00896  dbra     d7, loc_00822
  0089A  movea.l  $fc14.w, a2
  0089E  move.w   (a2)+, d0
  008A0  move.l   a2, $fc2c.w
  008A4  movea.l  a2, a3
  008A6  adda.w   d0, a2
  008A8  move.l   a2, $fc14.w
  008AC  cmpi.b   #$99, (a3)
  008B0  beq.b    loc_00910
loc_008B2:
  008B2  move.b   $4(a3), d3
  008B6  andi.w   #$3, d3
  008BA  cmp.b    $fb5b.w, d3
  008BE  bhi.b    loc_008D0
  008C0  cmpi.b   #$3, $ff38.w
  008C6  beq.b    loc_008E8
  008C8  move.b   (a3), d0
  008CA  bclr.b   #$7, d0
  008CE  beq.b    loc_008E8
loc_008D0:
  008D0  movea.l  a3, a4
  008D2  lea.l    $6(a4), a4

sub_008D6:
  008D6  move.l   (a4)+, -$a(a4)
  008DA  cmpi.b   #$99, -$a(a4)
  008E0  beq.b    loc_008EC
  008E2  move.w   (a4)+, -$8(a4)
  008E6  bra.b    sub_008D6
loc_008E8:
  008E8  lea.l    $6(a3), a3
loc_008EC:
  008EC  cmpi.b   #$99, (a3)
  008F0  bne.b    loc_008B2
  008F2  tst.w    $fb1e.w
  008F6  bne.b    loc_008FE
  008F8  move.b   #$2, $fa70.w
loc_008FE:
  008FE  movea.l  $fc2c.w, a2
  00902  cmpi.w   #$9900, (a2)
  00906  beq.b    loc_00928
  00908  move.w   #$8, onda_estado.w
  0090E  rts      
loc_00910:
  00910  tst.w    $fb1e.w
  00914  bne.b    loc_00928
  00916  btst.b   #$6, $fa05.w
  0091C  bne.b    loc_00928
  0091E  clr.b    $fa05.w
  00922  clr.w    onda_estado.w
  00926  rts      
loc_00928:
  00928  bset.b   #$3, $fa05.w
  0092E  move.w   #$c, onda_estado.w
  00934  rts      

sub_00936:
  00936  tst.b    $fa70.w
  0093A  beq.b    loc_00964
  0093C  movea.l  $fc2c.w, a2

sub_00940:
  00940  bsr.b    sub_00966
  00942  bne.b    loc_0094A
  00944  jsr      sub_00A66(pc)
  00948  beq.b    loc_0095A
loc_0094A:
  0094A  bclr.b   #$5, $fa05.w
  00950  addq.w   #$6, a2
  00952  cmpi.b   #$99, (a2)
  00956  beq.b    loc_00964
  00958  bra.b    sub_00940
loc_0095A:
  0095A  move.l   a2, $fc28.w
  0095E  move.w   #$a, onda_estado.w
loc_00964:
  00964  rts      

sub_00966:
  00966  moveq    #$0, d0
  00968  move.b   (a2), d0
  0096A  bclr.b   #$7, d0
  0096E  jsr      sub_09350.l
  00974  bne.w    loc_00A02
  00978  move.b   (a2), d0
  0097A  bclr.b   #$7, d0
  0097E  subi.b   #$20, d0
  00982  lea.l    $a4e(pc), a3
  00986  move.b   (a3, d0.w), d0
  0098A  btst.b   #$6, $fa05.w
  00990  bne.b    loc_009E8
  00992  tst.b    $fa63.w
  00996  bne.b    loc_009E8
  00998  moveq    #$2, d6
  0099A  moveq    #$0, d1
  0099C  tst.w    fase.w
  009A0  bne.b    loc_009A6
  009A2  moveq    #$1, d6
  009A4  moveq    #$1, d1
loc_009A6:
  009A6  lea.l    $fa60.w, a3
  009AA  adda.w   d1, a3
  009AC  move.l   d6, d7
loc_009AE:
  009AE  cmp.b    (a3)+, d0
  009B0  beq.b    loc_009CA
  009B2  dbra     d7, loc_009AE
  009B6  lea.l    $fa65.w, a3
  009BA  adda.w   d1, a3
  009BC  move.l   d6, d7
loc_009BE:
  009BE  tst.b    (a3)+
  009C0  beq.b    loc_009CA
  009C2  dbra     d7, loc_009BE

sub_009C6:
  009C6  moveq    #$1, d7
  009C8  rts      
loc_009CA:
  009CA  move.b   d7, $fb3a.w
  009CE  move.b   d0, $fb3b.w
  009D2  subq.b   #$1, d0
  009D4  move.b   d0, d1
  009D6  add.b    d0, d0
  009D8  add.b    d1, d0
  009DA  add.b    d7, d0
  009DC  addi.b   #$b, d0
  009E0  move.w   d0, $fb38.w
  009E4  moveq    #$0, d7
  009E6  rts      
loc_009E8:
  009E8  cmpi.b   #$1e, $fa63.w
  009EE  beq.b    sub_009C6
  009F0  moveq    #$2, d7
  009F2  cmp.b    $fa60.w, d0
  009F6  beq.b    loc_009CA
  009F8  tst.b    $fa65.w
  009FC  beq.b    loc_009CA
  009FE  moveq    #$1, d7
  00A00  rts      
loc_00A02:
  00A02  move.b   $3(a2), d0
  00A06  andi.w   #$f, d0
  00A0A  add.w    d0, d0
  00A0C  move.w   d0, d1
  00A0E  add.w    d0, d0
  00A10  add.w    d1, d0
  00A12  lea.l    tab_paletas_inimigos.l, a6
  00A18  move.b   $1(a6, d0.w), d0
  00A1C  cmp.b    $fa63.w, d0
  00A20  beq.b    loc_00A36
  00A22  tst.b    $fa68.w
  00A26  bne.b    sub_009C6
  00A28  lea.l    $fa66.w, a3
  00A2C  tst.b    (a3)+
  00A2E  bne.b    sub_009C6
  00A30  tst.b    (a3)
  00A32  beq.b    loc_00A3C
  00A34  bra.b    sub_009C6
loc_00A36:
  00A36  bset.b   #$5, $fa05.w
loc_00A3C:
  00A3C  move.b   #$ff, $fb3a.w
  00A42  move.b   d0, $fb3b.w
  00A46  move.w   d0, $fb38.w
  00A4A  moveq    #$0, d7
  00A4C  rts      
  00A4E  dc.b     01 01 01 01 02 03 04 05 85 81 03 00 00 00 00 00
  00A5E  dc.b     03 06 89 89 00 00 06 00

sub_00A66:
  00A66  moveq    #$0, d0
  00A68  move.b   (a2), d0
  00A6A  bclr.b   #$7, d0
  00A6E  jsr      sub_09350.l
  00A74  bne.w    loc_00B24
  00A78  move.b   (a2), d0
  00A7A  bclr.b   #$7, d0
  00A7E  subi.b   #$20, d0
  00A82  lea.l    $a5a(pc), a3
  00A86  move.b   (a3, d0.w), d0
  00A8A  add.b    $3(a2), d0
  00A8E  btst.b   #$6, $fa05.w
  00A94  bne.b    loc_00B0C
  00A96  tst.b    $fa63.w
  00A9A  bne.b    loc_00B0C
  00A9C  lea.l    $fa6a.w, a3
  00AA0  bclr.b   #$7, d0
  00AA4  bne.b    loc_00AC6
  00AA6  moveq    #$0, d1
  00AA8  cmp.b    (a3)+, d0
  00AAA  beq.b    loc_00ADC
  00AAC  moveq    #$1, d1
  00AAE  cmp.b    (a3), d0
  00AB0  beq.b    loc_00ADC
  00AB2  lea.l    $fa6d.w, a3
  00AB6  moveq    #$0, d1
  00AB8  tst.b    (a3)+
  00ABA  beq.b    loc_00ADC
  00ABC  moveq    #$1, d1
  00ABE  tst.b    (a3)
  00AC0  beq.b    loc_00ADC
loc_00AC2:
  00AC2  moveq    #$1, d7
  00AC4  rts      
loc_00AC6:
  00AC6  tst.b    $fa63.w
  00ACA  bne.b    loc_00AC2
  00ACC  moveq    #$2, d1
  00ACE  cmp.b    $2(a3), d0
  00AD2  beq.b    loc_00ADC
  00AD4  lea.l    $fa6f.w, a3
  00AD8  tst.b    (a3)+
  00ADA  bne.b    loc_00AC2
loc_00ADC:
  00ADC  move.b   d1, $fb3c.w
  00AE0  move.b   d0, $fb3d.w
  00AE4  add.b    d0, d0
  00AE6  add.b    d1, d1
  00AE8  lea.l    $1facc.l, a3
  00AEE  move.w   (a3, d0.w), d0
  00AF2  lea.l    (a3, d0.w), a3
  00AF6  cmpi.b   #$4, d1
  00AFA  beq.b    loc_00B04
  00AFC  move.w   (a3, d1.w), d1
  00B00  lea.l    (a3, d1.w), a3
loc_00B04:
  00B04  move.l   a3, $fc30.w
  00B08  moveq    #$0, d7
  00B0A  rts      
loc_00B0C:
  00B0C  bclr.b   #$7, d0
  00B10  bne.b    loc_00AC2
  00B12  moveq    #$1, d1
  00B14  cmp.b    $fa6b.w, d0
  00B18  beq.b    loc_00ADC
  00B1A  tst.b    $fa6e.w
  00B1E  beq.b    loc_00ADC
  00B20  moveq    #$1, d7
  00B22  rts      
loc_00B24:
  00B24  move.b   #$2, $fb3c.w
  00B2A  moveq    #$0, d0
  00B2C  move.b   $3(a2), d0
  00B30  cmp.b    $fa6c.w, d0
  00B34  beq.b    loc_00B42
  00B36  tst.b    $fa6d.w
  00B3A  bne.b    loc_00AC2
  00B3C  tst.b    $fa6f.w
  00B40  bne.b    loc_00AC2
loc_00B42:
  00B42  move.w   d0, d4
  00B44  andi.w   #$f0, d4
  00B48  move.b   d0, $fb3d.w
  00B4C  move.b   d0, $fa6a.w
  00B50  andi.w   #$f, d0
  00B54  add.w    d0, d0
  00B56  move.w   d0, d1
  00B58  add.w    d0, d0
  00B5A  add.w    d1, d0
  00B5C  lea.l    tab_paletas_inimigos.l, a6
  00B62  movea.l  $2(a6, d0.w), a6
  00B66  lsr.w    #$4, d4
  00B68  add.w    d4, d4
  00B6A  add.w    d4, d4
  00B6C  move.l   (a6, d4.w), $fc30.w
  00B72  moveq    #$0, d7
  00B74  rts      

sub_00B76:
  00B76  bset.b   #$4, $fa05.w
  00B7C  bne.b    loc_00B9A
  00B7E  movea.l  $fc30.w, a6
  00B82  jsr      paleta_carrega.l
  00B88  bclr.b   #$5, $fa05.w
  00B8E  bne.b    loc_00BA2
  00B90  move.w   $fb38.w, d0
  00B94  jsr      plc_enfileira.l
loc_00B9A:
  00B9A  tst.l    plc_fila.w
  00B9E  bne.w    loc_00C08
loc_00BA2:
  00BA2  jsr      sub_00E46(pc)
  00BA6  bne.w    loc_00C08
  00BAA  subq.b   #$1, $fa70.w
  00BAE  movea.l  $fc28.w, a2
  00BB2  jsr      ondas_le_registro_A(pc)

sub_00BB6:
  00BB6  move.l   (a2)+, -$a(a2)
  00BBA  cmpi.b   #$99, -$a(a2)
  00BC0  beq.b    loc_00BC8
  00BC2  move.w   (a2)+, -$8(a2)
  00BC6  bra.b    sub_00BB6
loc_00BC8:
  00BC8  lea.l    $fa62.w, a2
  00BCC  moveq    #$0, d0
  00BCE  move.b   $fb3a.w, d0
  00BD2  ext.w    d0
  00BD4  suba.w   d0, a2
  00BD6  move.b   $fb3b.w, (a2)
  00BDA  addq.b   #$1, $5(a2)
  00BDE  lea.l    $fa6a.w, a2
  00BE2  moveq    #$0, d0
  00BE4  move.b   $fb3c.w, d0
  00BE8  adda.w   d0, a2
  00BEA  move.b   $fb3d.w, (a2)
  00BEE  addq.b   #$1, $3(a2)
  00BF2  movea.l  $fc2c.w, a2
  00BF6  cmpi.b   #$99, (a2)
  00BFA  beq.b    loc_00C0A
  00BFC  bclr.b   #$4, $fa05.w
  00C02  move.w   #$8, onda_estado.w
loc_00C08:
  00C08  rts      
loc_00C0A:
  00C0A  tst.w    $fb1e.w
  00C0E  beq.b    loc_00C1E
  00C10  bset.b   #$3, $fa05.w
  00C16  move.w   #$c, onda_estado.w
  00C1C  rts      
loc_00C1E:
  00C1E  clr.b    $fa05.w
  00C22  clr.w    onda_estado.w
  00C26  rts      

sub_00C28:
  00C28  bclr.b   #$0, $fa53.w
  00C2E  beq.b    loc_00C5E
  00C30  btst.b   #$6, $fa05.w
  00C36  bne.b    loc_00C5E
  00C38  lea.l    objetos.w, a1
  00C3C  moveq    #$1f, d7
loc_00C3E:
  00C3E  moveq    #$0, d0
  00C40  move.b   $0(a1), d0
  00C44  beq.b    loc_00C4E
  00C46  jsr      sub_09350.l
  00C4C  beq.b    loc_00C5E
loc_00C4E:
  00C4E  lea.l    $80(a1), a1
  00C52  dbra     d7, loc_00C3E
  00C56  clr.b    $fa05.w
  00C5A  clr.w    onda_estado.w
loc_00C5E:
  00C5E  rts      

ondas_le_registro_A:
  00C60  addq.w   #$1, $fb1e.w
  00C64  move.b   (a2)+, $0(a1)
  00C68  bclr.b   #$7, $0(a1)
  00C6E  move.b   (a2)+, $40(a1)
  00C72  move.b   (a2)+, $41(a1)
  00C76  move.b   (a2)+, $49(a1)
  00C7A  move.b   (a2)+, $15(a1)
  00C7E  movea.w  a1, a0
  00C80  cmpi.w   #$4, fase.w
  00C86  bne.b    loc_00C8E
  00C88  bset.b   #$4, $1(a0)
loc_00C8E:
  00C8E  cmpi.w   #$6, fase.w
  00C94  bne.b    loc_00C9C
  00C96  move.w   #$88, d6
  00C9A  bra.b    sub_00CA2
loc_00C9C:
  00C9C  jsr      cenario_colisao_le.l

sub_00CA2:
  00CA2  move.w   d6, $18(a1)
  00CA6  move.w   camera_x.w, d0
  00CAA  tst.b    (a2)+
  00CAC  bne.b    loc_00CB8
  00CAE  addi.w   #$148, d0
  00CB2  move.w   d0, $10(a1)
  00CB6  bra.b    sub_00CBE
loc_00CB8:
  00CB8  subq.w   #$8, d0
  00CBA  move.w   d0, $10(a1)

sub_00CBE:
  00CBE  rts      

ondas_le_registro_B:
  00CC0  movea.l  $fc14.w, a2
  00CC4  move.w   (a2)+, d5
  00CC6  bmi.w    loc_00D5A
loc_00CCA:
  00CCA  jsr      sub_00E46(pc)
  00CCE  bne.w    loc_00D66
  00CD2  move.b   (a2)+, d0
  00CD4  move.b   $4(a2), d3
  00CD8  andi.w   #$3, d3
  00CDC  cmp.b    $fb5b.w, d3
  00CE0  bhi.b    loc_00D60
  00CE2  bclr.b   #$7, d0
  00CE6  beq.b    loc_00CF0
  00CE8  cmpi.b   #$3, $ff38.w
  00CEE  bne.b    loc_00D60
loc_00CF0:
  00CF0  move.b   d0, $0(a1)
  00CF4  move.b   (a2)+, $40(a1)
  00CF8  move.b   (a2)+, $41(a1)
  00CFC  move.b   (a2)+, $49(a1)
  00D00  move.w   $fb12.w, d0
  00D04  move.b   (a2)+, d0
  00D06  move.w   d0, $10(a1)
  00D0A  move.b   (a2)+, $15(a1)
  00D0E  movea.w  a1, a0
  00D10  cmpi.w   #$4, fase.w
  00D16  bne.b    loc_00D1E
  00D18  bset.b   #$4, $1(a0)
loc_00D1E:
  00D1E  move.w   #$88, d6
  00D22  cmpi.w   #$6, fase.w
  00D28  beq.b    loc_00D38
  00D2A  movem.l  d2, -(a7)
  00D2E  jsr      cenario_colisao_le.l
  00D34  movem.l  (a7)+, d2
loc_00D38:
  00D38  move.w   d6, $18(a1)
  00D3C  move.b   $0(a1), d1
  00D40  subi.b   #$20, d1
  00D44  bmi.b    sub_00D56
  00D46  cmpi.b   #$b, d1
  00D4A  bcc.b    sub_00D56
  00D4C  bset.b   #$3, $1(a1)
  00D52  addq.w   #$1, $fb1e.w

sub_00D56:
  00D56  dbra     d5, loc_00CCA
loc_00D5A:
  00D5A  move.l   a2, $fc14.w
  00D5E  rts      
loc_00D60:
  00D60  lea.l    $5(a2), a2
  00D64  bra.b    sub_00D56
loc_00D66:
  00D66  move.l   d3, d3
  00D68  move.l   d2, d2
  00D6A  move.l   d1, d1
  00D6C  jmp      reset.w

sub_00D70:
  00D70  bset.b   #$0, onda_estado.w
  00D76  bne.b    loc_00D7E
  00D78  move.b   #$3, $fa4e.w
loc_00D7E:
  00D7E  bset.b   #$1, onda_estado.w
  00D84  bne.b    sub_00DC4
  00D86  subq.b   #$1, $fa4e.w
  00D8A  bmi.b    loc_00DD8
  00D8C  moveq    #$0, d0
  00D8E  moveq    #$0, d7
  00D90  move.b   $fa4e.w, d7
  00D94  lea.l    $fa60.w, a1
  00D98  move.b   (a1, d7.w), d0
  00D9C  beq.b    loc_00DCA
  00D9E  moveq    #$2, d6
  00DA0  sub.b    d7, d6
  00DA2  subq.b   #$1, d0
  00DA4  move.b   d0, d1
  00DA6  add.b    d0, d0
  00DA8  add.b    d1, d0
  00DAA  add.b    d6, d0
  00DAC  addi.b   #$b, d0
  00DB0  jsr      plc_enfileira.l
  00DB6  btst.b   #$2, onda_estado.w
  00DBC  bne.b    sub_00DC4
  00DBE  move.b   #$1, $fa4d.w

sub_00DC4:
  00DC4  tst.l    plc_fila.w
  00DC8  bne.b    loc_00DD6
loc_00DCA:
  00DCA  move.b   #$0, $fa4d.w
  00DD0  bclr.b   #$1, onda_estado.w
loc_00DD6:
  00DD6  rts      
loc_00DD8:
  00DD8  bset.b   #$3, onda_estado.w
  00DDE  bne.b    loc_00DF4
  00DE0  moveq    #$0, d0
  00DE2  move.b   $fa63.w, d0
  00DE6  beq.b    loc_00DF4
  00DE8  addq.b   #$1, $fa4e.w
  00DEC  jsr      plc_enfileira.l
  00DF2  bra.b    sub_00DC4
loc_00DF4:
  00DF4  btst.b   #$6, $fa05.w
  00DFA  bne.b    loc_00E22
  00DFC  btst.b   #$2, onda_estado.w
  00E02  bne.b    loc_00E0A
  00E04  move.b   #$1, $fa0d.w
loc_00E0A:
  00E0A  cmpi.w   #$6, fase.w
  00E10  beq.b    loc_00E1A
  00E12  move.w   #$2, onda_estado.w
  00E18  rts      
loc_00E1A:
  00E1A  move.w   #$10, onda_estado.w
  00E20  rts      
loc_00E22:
  00E22  cmpi.w   #$7, fase.w
  00E28  beq.b    loc_00E38
  00E2A  bclr.b   #$1, $fa05.w
  00E30  move.w   #$4, onda_estado.w
  00E36  rts      
loc_00E38:
  00E38  move.b   #$0, $fa72.w
  00E3E  move.w   #$14, onda_estado.w
  00E44  rts      

sub_00E46:
  00E46  lea.l    objetos.w, a1
  00E4A  moveq    #$1f, d3
loc_00E4C:
  00E4C  tst.b    $0(a1)
  00E50  beq.b    loc_00E5A
  00E52  lea.l    $80(a1), a1
  00E56  dbra     d3, loc_00E4C
loc_00E5A:
  00E5A  rts      

fase_carrega_posicoes_inimigos:
  00E5C  lea.l    $ff6800.l, a4
  00E62  lea.l    tab_posicoes_inimigos.l, a0
  00E68  move.w   fase.w, d0
  00E6C  add.w    d0, d0
  00E6E  adda.w   (a0, d0.w), a0
  00E72  moveq    #$0, d0
  00E74  jsr      nemesis_para_ram(pc)
  00E78  move.w   #$1, $fb5a.w
  00E7E  tst.b    script_flag.w
  00E82  bne.b    loc_00E8A
  00E84  move.w   $ffc6.w, $fb5a.w
loc_00E8A:
  00E8A  cmpi.b   #$3, $ff38.w
  00E90  beq.b    loc_00E98
  00E92  move.b   jogadores_ativos.w, $ff38.w
loc_00E98:
  00E98  lea.l    tab_ondas.l, a1
  00E9E  move.w   fase.w, d0
  00EA2  add.w    d0, d0
  00EA4  adda.w   (a1, d0.w), a1
  00EA8  move.w   cena.w, d0
  00EAC  add.w    d0, d0
  00EAE  adda.w   (a1, d0.w), a1
  00EB2  move.l   (a1)+, $fc14.w
  00EB6  move.w   (a1)+, d0
  00EB8  lea.l    $1c1bc.l, a2
  00EBE  move.w   (a2, d0.w), $fb20.w
  00EC4  move.w   $2(a2, d0.w), $fb12.w
  00ECA  lea.l    paleta_carrega_alvo.l, a5
  00ED0  jsr      sub_00F46(pc)
  00ED4  jsr      ondas_le_registro_B(pc)
  00ED8  move.w   $fb20.w, d2
  00EDC  add.b    d2, $fb12.w
  00EE0  jsr      ondas_le_registro_B(pc)
  00EE4  add.b    d2, $fb12.w
  00EE8  jsr      ondas_le_registro_B(pc)
  00EEC  add.b    d2, $fb12.w
  00EF0  cmpi.w   #$2, fase.w
  00EF6  bne.b    loc_00F18
  00EF8  jsr      sub_00E46(pc)
  00EFC  move.b   #$4e, $0(a1)
  00F02  move.w   #$288, $10(a1)
  00F08  jsr      sub_00E46(pc)
  00F0C  move.b   #$4e, $0(a1)
  00F12  move.w   #$2b8, $10(a1)
loc_00F18:
  00F18  cmpi.w   #$6, fase.w
  00F1E  bne.b    loc_00F36
  00F20  moveq    #$3, d7
  00F22  moveq    #$53, d0
  00F24  lea.l    objetos.w, a1
loc_00F28:
  00F28  move.b   d0, $0(a1)
  00F2C  subq.b   #$1, d0
  00F2E  lea.l    $80(a1), a1
  00F32  dbra     d7, loc_00F28
loc_00F36:
  00F36  move.w   #$12, onda_estado.w
  00F3C  bset.b   #$2, onda_estado.w
  00F42  jmp      sub_00D70(pc)

sub_00F46:
  00F46  move.l   (a1)+, $fa60.w
  00F4A  move.w   (a1), $fa6a.w
  00F4E  moveq    #$0, d0
  00F50  move.b   (a1)+, d0
  00F52  andi.b   #$f, $fa6a.w
  00F58  bclr.b   #$7, d0
  00F5C  bne.b    loc_00FA0
  00F5E  move.w   d0, d1
  00F60  andi.b   #$f, d1
  00F64  lsr.b    #$4, d0
  00F66  tst.b    d0
  00F68  beq.b    loc_00F8A
  00F6A  addq.b   #$8, d0
  00F6C  move.b   d0, $fa6c.w
  00F70  add.w    d0, d0
  00F72  lea.l    $1facc.l, a6
  00F78  move.w   (a6, d0.w), d0
  00F7C  lea.l    (a6, d0.w), a6
  00F80  movem.l  d1/a1, -(a7)
  00F84  jsr      (a5)
  00F86  movem.l  (a7)+, d1/a1
loc_00F8A:
  00F8A  move.w   d1, d0
  00F8C  add.w    d0, d0
  00F8E  lea.l    $1facc.l, a6
  00F94  move.w   (a6, d0.w), d0
  00F98  lea.l    (a6, d0.w), a6
  00F9C  adda.w   (a6), a6
  00F9E  bra.b    sub_00FB4
loc_00FA0:
  00FA0  lea.l    tab_paletas_inimigos.l, a6
  00FA6  add.w    d0, d0
  00FA8  move.w   d0, d1
  00FAA  add.w    d0, d0
  00FAC  add.w    d1, d0
  00FAE  movea.l  $2(a6, d0.w), a6
  00FB2  movea.l  (a6), a6

sub_00FB4:
  00FB4  movem.l  a1, -(a7)
  00FB8  jsr      (a5)
  00FBA  movem.l  (a7)+, a1
  00FBE  moveq    #$0, d0
  00FC0  move.b   (a1)+, d0
  00FC2  add.w    d0, d0
  00FC4  lea.l    $1facc.l, a6
  00FCA  move.w   (a6, d0.w), d0
  00FCE  lea.l    (a6, d0.w), a6
  00FD2  adda.w   $2(a6), a6
  00FD6  movem.l  a1, -(a7)
  00FDA  jsr      (a5)
  00FDC  movem.l  (a7)+, a1
  00FE0  rts      

sub_00FE2:
  00FE2  jmp      sub_0B1D6.l
