; 28_round_clear: Tela de fim de fase
; ROM 0x181EA a 0x18AF7
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


roundclear_monta:
  181EA  tst.b    jogador1.w
  181EE  beq.b    loc_18208
  181F0  cmpi.b   #$1, jogador1.w
  181F6  beq.b    loc_18208
  181F8  move.b   #$1, $ff22.w
  181FE  clr.b    jogador1.w
  18202  bclr.b   #$0, jogadores_ativos.w
loc_18208:
  18208  tst.b    jogador2.w
  1820C  beq.b    loc_18226
  1820E  cmpi.b   #$1, jogador2.w
  18214  beq.b    loc_18226
  18216  move.b   #$1, $ff25.w
  1821C  clr.b    jogador2.w
  18220  bclr.b   #$1, jogadores_ativos.w
loc_18226:
  18226  moveq    #$8e, d7   ; som 8E
  18228  jsr      som_toca.l
  1822E  moveq    #$20, d0
  18230  jsr      arte_carrega.l
  18236  jsr      sombra_paleta_monta(pc)
  1823A  moveq    #$0, d1
  1823C  lea.l    paleta_alvo.w, a1
  18240  jsr      sub_103D0.l
  18246  jsr      fase_arte_extra(pc)
  1824A  lea.l    $c00000.l, a1
  18250  moveq    #$0, d1
  18252  move.l   #$70000003, $c00004.l
  1825C  move.l   d1, (a1)
  1825E  move.l   d1, tab_sprites.w
  18262  lea.l    $1dc0a.l, a6
  18268  jsr      paleta_carrega_alvo.l
  1826E  move.w   #$40, passos_fade.w
  18274  bclr.b   #$6, $fa05.w
  1827A  clr.b    $f500.w
  1827E  clr.w    $fb4c.w
  18282  clr.b    $fa77.w
  18286  clr.b    $de00.w
  1828A  move.w   #$4, modo_vblank.w
  18290  move.w   #$1, camera_A.w
  18296  move.w   #$8b00, $c00004.l
  1829E  moveq    #$0, d0
  182A0  btst.b   #$0, jogadores_ativos.w
  182A6  beq.b    loc_182AC
  182A8  add.b    especiais_p1.w, d0
loc_182AC:
  182AC  btst.b   #$1, jogadores_ativos.w
  182B2  beq.b    loc_182B8
  182B4  add.b    especiais_p2.w, d0
loc_182B8:
  182B8  lsl.l    #$8, d0
  182BA  lsl.l    #$8, d0
  182BC  addi.l   #$10000, d0
  182C2  move.l   d0, $fc3c.w
  182C6  move.b   tempo_bcd.w, $fc42.w
  182CC  moveq    #$0, d0
  182CE  move.b   $ffc7.w, d0
  182D2  move.b   d0, $fc45.w
  182D6  cmpi.w   #$7, fase.w
  182DC  bne.b    loc_182FC
  182DE  add.w    d0, d0
  182E0  move.w   $18334(pc, d0.w), d0
  182E4  moveq    #$0, d6
  182E6  move.b   vidas_p1.w, d6
  182EA  lea.l    $fc4c.w, a4
  182EE  bsr.b    sub_18324
  182F0  moveq    #$0, d6
  182F2  move.b   vidas_p2.w, d6
  182F6  lea.l    $fc50.w, a4
  182FA  bsr.b    sub_18324
loc_182FC:
  182FC  moveq    #$0, d0
  182FE  move.b   jogadores_ativos.w, d0
  18302  add.w    d0, d0
  18304  lea.l    $18310(pc), a1
  18308  move.w   -$2(a1, d0.w), d0
  1830C  adda.l   d0, a1
  1830E  jmp      (a1)
tab_18310:
  18310  dc.w     sub_18316, sub_1831C, sub_18322

sub_18316:
  18316  jmp      sub_0563E.l

sub_1831C:
  1831C  jmp      sub_05620.l

sub_18322:
  18322  rts      

sub_18324:
  18324  subq.w   #$1, d6
loc_18326:
  18326  move.w   d0, d7
  18328  movea.w  a4, a6
  1832A  jsr      pontos_soma(pc)
  1832E  dbra     d6, loc_18326
  18332  rts      
  18334  dc.b     00 0E 00 07 00 0F 00 0A

roundclear_executa:
  1833C  jsr      sub_188BE(pc)
  18340  lea.l    $18350(pc), a1
  18344  move.w   $fb4c.w, d0
  18348  move.w   (a1, d0.w), d0
  1834C  adda.l   d0, a1
  1834E  jmp      (a1)
tab_18350:
  18350  dc.w     sub_183DC, sub_183F0, sub_18476, sub_18482
  18358  dc.w     sub_1848E, sub_1849E, sub_184AE, sub_184C8
  18360  dc.w     sub_184DC, sub_184F6, sub_18476, sub_18482
  18368  dc.w     sub_1860C, sub_187CA, sub_18476, sub_18482
  18370  dc.w     sub_18670, sub_18620, sub_18476, sub_18482
  18378  dc.w     sub_18758, sub_18476, sub_18482, sub_18678
  18380  dc.w     sub_18634, sub_18476, sub_18482, sub_18778
  18388  dc.w     sub_18476, sub_18482, sub_18680, sub_18648
  18390  dc.w     sub_18476, sub_18482, sub_18780, sub_186B0
  18398  dc.w     sub_1865C, sub_18476, sub_18482, sub_18788
  183A0  dc.w     sub_18708, sub_18476, sub_18482, sub_18476
  183A8  dc.w     sub_18482, sub_183D4, sub_183B0, sub_189BC

sub_183B0:
  183B0  cmpi.w   #$7, fase.w
  183B6  beq.b    loc_183C4
  183B8  addq.w   #$1, fase.w
  183BC  move.w   #$28, modo.w
  183C2  rts      
loc_183C4:
  183C4  moveq    #$24, d0
  183C6  tst.b    $de10.w
  183CA  beq.b    loc_183CE
  183CC  moveq    #$1c, d0
loc_183CE:
  183CE  move.w   d0, modo.w
  183D2  rts      

sub_183D4:
  183D4  jsr      fade_para_preto.l
  183DA  bra.b    sub_183E2

sub_183DC:
  183DC  jsr      fade_para_alvo.l

sub_183E2:
  183E2  bne.b    loc_183EE
  183E4  addq.w   #$2, $fb4c.w
  183E8  move.w   #$40, passos_fade.w
loc_183EE:
  183EE  rts      

sub_183F0:
  183F0  lea.l    $18468(pc), a6
  183F4  lea.l    $6ee4e.l, a5
  183FA  lea.l    $ff8000.l, a4
  18400  move.l   #$438e0003, (a4)+
  18406  move.l   #$190001, (a4)+
  1840C  moveq    #$c, d7
loc_1840E:
  1840E  moveq    #$0, d0
  18410  move.b   (a6)+, d0
  18412  cmpi.b   #$0, d0
  18416  beq.b    loc_1845E
  18418  lsl.w    #$2, d0
  1841A  move.w   #$2100, d1
  1841E  move.b   (a5, d0.w), d1
  18422  move.w   d1, (a4)+
  18424  move.b   $2(a5, d0.w), d1
  18428  move.w   d1, (a4)+
  1842A  move.b   $1(a5, d0.w), d1
  1842E  move.w   d1, $30(a4)
  18432  move.b   $3(a5, d0.w), d1
  18436  move.w   d1, $32(a4)

sub_1843A:
  1843A  dbra     d7, loc_1840E
  1843E  move.w   fase.w, d0
  18442  add.w    d0, d0
  18444  addi.w   #$26c2, d0
  18448  move.w   d0, -$1a(a4)
  1844C  addq.w   #$1, d0
  1844E  move.w   d0, $1a(a4)
  18452  move.b   #$1, $fa4f.w
  18458  addq.w   #$2, $fb4c.w
  1845C  rts      
loc_1845E:
  1845E  moveq    #$0, d0
  18460  move.l   d0, (a4)+
  18462  move.l   d0, $30(a4)
  18466  bra.b    sub_1843A
  18468  dc.b     12 0F 15 0E 04 00 00 00 03 0C 05 01 12 00

sub_18476:
  18476  move.b   #$20, $fb4e.w
  1847C  addq.w   #$2, $fb4c.w
  18480  rts      

sub_18482:
  18482  subq.b   #$1, $fb4e.w
  18486  bne.b    loc_1848C
  18488  addq.w   #$2, $fb4c.w
loc_1848C:
  1848C  rts      

sub_1848E:
  1848E  lea.l    $18564(pc), a1
  18492  jsr      sub_18532(pc)
  18496  lea.l    $fc3d.w, a6
  1849A  jmp      sub_18500(pc)

sub_1849E:
  1849E  lea.l    $18580(pc), a1
  184A2  jsr      sub_18532(pc)
  184A6  lea.l    $fc41.w, a6
  184AA  jmp      sub_18500(pc)

sub_184AE:
  184AE  lea.l    $1859c(pc), a1
  184B2  bsr.b    sub_18532
  184B4  lea.l    $fc45.w, a6
  184B8  bsr.b    sub_18500
  184BA  cmpi.w   #$7, fase.w
  184C0  beq.b    loc_184C6
  184C2  addq.w   #$6, $fb4c.w
loc_184C6:
  184C6  rts      

sub_184C8:
  184C8  lea.l    $185b8(pc), a1
  184CC  bsr.b    sub_18532
  184CE  btst.b   #$0, jogadores_ativos.w
  184D4  bne.b    loc_184DA
  184D6  addq.w   #$2, $fb4c.w
loc_184DA:
  184DA  rts      

sub_184DC:
  184DC  lea.l    $185d4(pc), a1
  184E0  bsr.b    sub_18532
  184E2  lea.l    $fc49.w, a6
  184E6  bsr.b    sub_18500
  184E8  btst.b   #$1, jogadores_ativos.w
  184EE  bne.b    loc_184F4
  184F0  addq.w   #$2, $fb4c.w
loc_184F4:
  184F4  rts      

sub_184F6:
  184F6  lea.l    $185f0(pc), a1
  184FA  bsr.b    sub_18532
  184FC  lea.l    $fc4d.w, a6

sub_18500:
  18500  tst.l    -$1(a6)
  18504  bne.b    loc_18508
  18506  rts      
loc_18508:
  18508  move.w   #$27db, d6

sub_1850C:
  1850C  lea.l    -$14(a4), a4
  18510  bsr.b    sub_18516
  18512  bsr.b    sub_18516
  18514  nop      

sub_18516:
  18516  moveq    #$0, d0
  18518  move.b   (a6)+, d0
  1851A  move.w   d0, d1
  1851C  lsr.w    #$4, d0
  1851E  add.w    d6, d0
  18520  move.w   d0, (a4)+
  18522  andi.b   #$f, d1
  18526  add.w    d6, d1
  18528  move.w   d1, (a4)+
  1852A  rts      

sub_1852C:
  1852C  move.w   #$4000, d7
  18530  bra.b    sub_18536

sub_18532:
  18532  move.w   #$2000, d7

sub_18536:
  18536  lea.l    $ff8000.l, a4
  1853C  move.l   (a1)+, (a4)+
  1853E  move.l   #$160000, (a4)+

sub_18544:
  18544  moveq    #$0, d0
  18546  move.b   (a1)+, d0
  18548  cmpi.b   #$ff, d0
  1854C  beq.b    loc_18558
  1854E  addi.w   #$7c0, d0
  18552  add.w    d7, d0
  18554  move.w   d0, (a4)+
  18556  bra.b    sub_18544
loc_18558:
  18558  move.b   #$1, $fa4f.w
  1855E  addq.w   #$2, $fb4c.w
  18562  rts      
  18564  dc.b     46 10 00 03 03 0C 05 01 12 00 02 0F 0E 15 13 00
  18574  dc.b     00 1B 1B 1B 1B 1B 1B 00 10 14 13 FF 47 10 00 03
  18584  dc.b     00 14 09 0D 05 00 02 0F 0E 15 13 00 00 1B 1B 1B
  18594  dc.b     1B 1B 1B 00 10 14 13 FF 48 10 00 03 0C 05 16 05
  185A4  dc.b     0C 00 02 0F 0E 15 13 00 00 1B 1B 1B 1B 1B 1B 00
  185B4  dc.b     10 14 13 FF 49 90 00 03 00 00 00 10 0C 01 19 05
  185C4  dc.b     12 13 00 0C 05 06 14 00 02 0F 0E 15 13 00 00 FF
  185D4  dc.b     4A 90 00 03 00 00 00 00 00 00 00 00 1C 15 10 00
  185E4  dc.b     00 1B 1B 1B 1B 1B 1B 00 10 14 13 FF 4B 90 00 03
  185F4  dc.b     00 00 00 00 00 00 00 00 1D 15 10 00 00 1B 1B 1B
  18604  dc.b     1B 1B 1B 00 10 14 13 FF

sub_1860C:
  1860C  lea.l    $18564(pc), a1
  18610  jsr      sub_1852C(pc)
  18614  lea.l    $fc3d.w, a6
  18618  move.w   #$47db, d6
  1861C  jmp      sub_1850C(pc)

sub_18620:
  18620  lea.l    $18580(pc), a1
  18624  jsr      sub_1852C(pc)
  18628  lea.l    $fc41.w, a6
  1862C  move.w   #$47db, d6
  18630  jmp      sub_1850C(pc)

sub_18634:
  18634  lea.l    $1859c(pc), a1
  18638  jsr      sub_1852C(pc)
  1863C  lea.l    $fc45.w, a6
  18640  move.w   #$47db, d6
  18644  jmp      sub_1850C(pc)

sub_18648:
  18648  lea.l    $185d4(pc), a1
  1864C  jsr      sub_1852C(pc)
  18650  lea.l    $fc49.w, a6
  18654  move.w   #$47db, d6
  18658  jmp      sub_1850C(pc)

sub_1865C:
  1865C  lea.l    $185f0(pc), a1
  18660  jsr      sub_1852C(pc)
  18664  lea.l    $fc4d.w, a6
  18668  move.w   #$47db, d6
  1866C  jmp      sub_1850C(pc)

sub_18670:
  18670  lea.l    $18564(pc), a1
  18674  jmp      sub_18532(pc)

sub_18678:
  18678  lea.l    $18580(pc), a1
  1867C  jmp      sub_18532(pc)

sub_18680:
  18680  lea.l    $1859c(pc), a1
  18684  jsr      sub_18532(pc)
  18688  cmpi.w   #$3e, $fb4c.w
  1868E  bne.b    loc_1869E
  18690  cmpi.w   #$7, fase.w
  18696  beq.b    loc_186A0
  18698  move.w   #$52, $fb4c.w
loc_1869E:
  1869E  rts      
loc_186A0:
  186A0  btst.b   #$0, jogadores_ativos.w
  186A6  bne.b    loc_1869E
  186A8  addi.w   #$a, $fb4c.w
  186AE  rts      

sub_186B0:
  186B0  clr.b    vidas_p1.w
  186B4  move.w   #$6c0, $ff6020.l
  186BC  move.w   #$6c1, $ff6070.l
  186C4  lea.l    $185d4(pc), a1
  186C8  jsr      sub_18532(pc)
  186CC  cmpi.w   #$48, $fb4c.w
  186D2  bne.b    loc_186E2
  186D4  btst.b   #$1, jogadores_ativos.w
  186DA  bne.b    loc_186E2
  186DC  move.w   #$5e, $fb4c.w
loc_186E2:
  186E2  lea.l    jogador1.w, a0
  186E6  lea.l    pontos_p1.w, a1
  186EA  clr.b    $0(a0)
  186EE  jsr      sub_12730.l
  186F4  beq.b    loc_18706
  186F6  move.b   #$f, $0(a0)
  186FC  bset.b   #$7, $4b(a0)
  18702  clr.b    $30(a0)
loc_18706:
  18706  rts      

sub_18708:
  18708  clr.b    vidas_p2.w
  1870C  move.w   #$6c0, $ff6054.l
  18714  move.w   #$6c1, $ff60a4.l
  1871C  lea.l    $185f0(pc), a1
  18720  jsr      sub_18532(pc)
  18724  lea.l    jogador2.w, a0
  18728  lea.l    pontos_p2.w, a1
  1872C  clr.b    $0(a0)
  18730  jsr      sub_12730.l
  18736  beq.b    loc_18750
  18738  move.b   #$f, $0(a0)
  1873E  bset.b   #$7, $4b(a0)
  18744  clr.b    $30(a0)
loc_18748:
  18748  move.w   #$5e, $fb4c.w
  1874E  rts      
loc_18750:
  18750  tst.b    jogador1.w
  18754  bne.b    loc_18748
  18756  rts      

sub_18758:
  18758  lea.l    $fb02.w, a6
  1875C  tst.w    -$2(a6)
  18760  beq.b    loc_18770
  18762  moveq    #$c, d7
  18764  jsr      sub_10DCA(pc)
  18768  jsr      sub_10CCC(pc)
  1876C  jsr      sub_1881C(pc)
loc_18770:
  18770  lea.l    $fc44.w, a6
  18774  moveq    #$2, d0
  18776  bra.b    sub_187D0

sub_18778:
  18778  lea.l    $fc48.w, a6
  1877C  moveq    #$3, d0
  1877E  bra.b    sub_187D0

sub_18780:
  18780  lea.l    $fc4c.w, a6
  18784  moveq    #$4, d0
  18786  bra.b    sub_1878E

sub_18788:
  18788  lea.l    $fc50.w, a6
  1878C  moveq    #$5, d0

sub_1878E:
  1878E  tst.l    -$4(a6)
  18792  beq.b    loc_187AC
  18794  move.b   d0, $fa50.w
  18798  moveq    #$d, d7
  1879A  jsr      pontos_soma(pc)
  1879E  jsr      sub_1881C(pc)
  187A2  cmpi.w   #$46, $fb4c.w
  187A8  bcs.b    loc_187B2
  187AA  bra.b    sub_187BE
loc_187AC:
  187AC  addq.w   #$2, $fb4c.w
  187B0  rts      
loc_187B2:
  187B2  lea.l    $ff0c.w, a6
  187B6  moveq    #$1, d7
  187B8  jsr      pontos_soma(pc)
  187BC  bra.b    sub_1881C

sub_187BE:
  187BE  lea.l    $ff14.w, a6
  187C2  moveq    #$1, d7
  187C4  jsr      pontos_soma(pc)
  187C8  bra.b    sub_1881C

sub_187CA:
  187CA  lea.l    $fc40.w, a6
  187CE  moveq    #$1, d0

sub_187D0:
  187D0  tst.l    -$4(a6)
  187D4  beq.b    loc_187F8
  187D6  move.b   d0, $fa50.w
  187DA  moveq    #$d, d7
  187DC  jsr      pontos_soma(pc)
  187E0  jsr      sub_1881C(pc)
  187E4  moveq    #$0, d0
  187E6  move.b   jogadores_ativos.w, d0
  187EA  add.w    d0, d0
  187EC  lea.l    $187fe(pc), a1
  187F0  move.w   -$2(a1, d0.w), d0
  187F4  adda.l   d0, a1
  187F6  jmp      (a1)
loc_187F8:
  187F8  addq.w   #$2, $fb4c.w
  187FC  rts      
tab_187FE:
  187FE  dc.w     sub_18804, sub_18812, sub_18810

sub_18804:
  18804  lea.l    $ff0c.w, a6
  18808  moveq    #$1, d7
  1880A  jsr      pontos_soma(pc)
  1880E  bra.b    sub_1881C

sub_18810:
  18810  bsr.b    sub_18804

sub_18812:
  18812  lea.l    $ff14.w, a6
  18816  moveq    #$1, d7
  18818  jsr      pontos_soma(pc)

sub_1881C:
  1881C  moveq    #$bc, d7   ; som BC
  1881E  jmp      som_toca.l

sub_18824:
  18824  moveq    #$0, d0
  18826  move.b   $fa50.w, d0
  1882A  bne.b    loc_1882E
  1882C  rts      
loc_1882E:
  1882E  clr.b    $fa50.w
  18832  lea.l    $18840(pc), a1
  18836  add.w    d0, d0
  18838  move.w   -$2(a1, d0.w), d0
  1883C  adda.l   d0, a1
  1883E  jmp      (a1)
tab_18840:
  18840  dc.w     sub_1888A, sub_1887A, sub_1886A, sub_1885A
  18848  dc.w     sub_1884A

sub_1884A:
  1884A  lea.l    $fc4d.w, a6
  1884E  move.l   #$4baa0003, $c00004.l
  18858  bra.b    sub_18898

sub_1885A:
  1885A  lea.l    $fc49.w, a6
  1885E  move.l   #$4aaa0003, $c00004.l
  18868  bra.b    sub_18898

sub_1886A:
  1886A  lea.l    $fc45.w, a6
  1886E  move.l   #$482a0003, $c00004.l
  18878  bra.b    sub_18898

sub_1887A:
  1887A  lea.l    $fc41.w, a6
  1887E  move.l   #$472a0003, $c00004.l
  18888  bra.b    sub_18898

sub_1888A:
  1888A  lea.l    $fc3d.w, a6
  1888E  move.l   #$462a0003, $c00004.l

sub_18898:
  18898  lea.l    $c00000.l, a1
  1889E  move.w   #$47db, d6
  188A2  bsr.b    sub_188A8
  188A4  bsr.b    sub_188A8
  188A6  nop      

sub_188A8:
  188A8  moveq    #$0, d0
  188AA  move.b   (a6)+, d0
  188AC  move.w   d0, d1
  188AE  lsr.w    #$4, d0
  188B0  add.w    d6, d0
  188B2  move.w   d0, (a1)
  188B4  andi.b   #$f, d1
  188B8  add.w    d6, d1
  188BA  move.w   d1, (a1)
  188BC  rts      

sub_188BE:
  188BE  cmpi.w   #$7, fase.w
  188C4  beq.b    loc_188EA
  188C6  cmpi.w   #$14, $fb4c.w
  188CC  bcs.b    loc_188EA
  188CE  cmpi.w   #$52, $fb4c.w
  188D4  bcc.b    loc_188EA
  188D6  moveq    #$0, d0
  188D8  move.b   jogadores_ativos.w, d0
  188DC  add.w    d0, d0
  188DE  lea.l    $188ec(pc), a1
  188E2  move.w   -$2(a1, d0.w), d0
  188E6  adda.l   d0, a1
  188E8  jmp      (a1)
loc_188EA:
  188EA  rts      
tab_188EC:
  188EC  dc.w     sub_188F2, sub_188F8, sub_188FE

sub_188F2:
  188F2  move.b   controle1_segura.w, d0
  188F6  bra.b    sub_18906

sub_188F8:
  188F8  move.b   controle2_segura.w, d0
  188FC  bra.b    sub_18906

sub_188FE:
  188FE  move.b   controle1_segura.w, d0
  18902  or.b     controle2_segura.w, d0

sub_18906:
  18906  btst.b   #$7, d0
  1890A  beq.b    loc_188EA
  1890C  lea.l    $fb00.w, a6
  18910  jsr      sub_10CCC(pc)
  18914  move.b   #$2, $fa4f.w
  1891A  move.w   #$52, $fb4c.w
  18920  moveq    #$0, d0
  18922  move.b   jogadores_ativos.w, d0
  18926  add.w    d0, d0
  18928  lea.l    $18934(pc), a1
  1892C  move.w   -$2(a1, d0.w), d0
  18930  adda.l   d0, a1
  18932  jmp      (a1)
tab_18934:
  18934  dc.w     sub_1893C, sub_18970, sub_1893A

sub_1893A:
  1893A  bsr.b    sub_18970

sub_1893C:
  1893C  lea.l    $ff0c.w, a4
  18940  lea.l    $fc40.w, a5
  18944  bsr.b    sub_189A4
  18946  lea.l    $fc44.w, a5
  1894A  bsr.b    sub_189A4
  1894C  lea.l    $fc48.w, a5
  18950  bsr.b    sub_189A4
  18952  cmpi.w   #$7, fase.w
  18958  bne.b    loc_188EA
  1895A  move.w   #$6c0, $ff6020.l
  18962  move.w   #$6c1, $ff6070.l
  1896A  lea.l    $fc4c.w, a5
  1896E  bra.b    sub_189A4

sub_18970:
  18970  lea.l    $ff14.w, a4
  18974  lea.l    $fc40.w, a5
  18978  bsr.b    sub_189A4
  1897A  lea.l    $fc44.w, a5
  1897E  bsr.b    sub_189A4
  18980  lea.l    $fc48.w, a5
  18984  bsr.b    sub_189A4
  18986  cmpi.w   #$7, fase.w
  1898C  bne.w    loc_188EA
  18990  move.w   #$6c0, $ff6054.l
  18998  move.w   #$6c1, $ff60a4.l
  189A0  lea.l    $fc50.w, a5

sub_189A4:
  189A4  movea.l  a4, a6
  189A6  move.w   #$4, ccr
  189AA  abcd.b   -(a5), -(a6)
  189AC  abcd.b   -(a5), -(a6)
  189AE  abcd.b   -(a5), -(a6)
  189B0  bcc.b    loc_189BA
  189B2  move.l   #$999900, -$1(a6)
loc_189BA:
  189BA  rts      

sub_189BC:
  189BC  moveq    #$2, d7
  189BE  lea.l    jogador1.w, a0
  189C2  bsr.b    sub_189D6
  189C4  lea.l    jogador2.w, a0
  189C8  bsr.b    sub_189D6
  189CA  tst.b    d7
  189CC  bne.b    loc_18A00
  189CE  move.w   #$56, $fb4c.w
  189D4  rts      

sub_189D6:
  189D6  tst.b    $0(a0)
  189DA  beq.b    loc_189FE
  189DC  move.w   d7, -(a7)
  189DE  move.w   #$fe, fase.w
  189E4  jsr      sub_05218.l
  189EA  move.w   #$7, fase.w
  189F0  clr.w    $54(a0)
  189F4  move.w   (a7)+, d7
  189F6  cmpi.b   #$2, $30(a0)
  189FC  bne.b    loc_18A00
loc_189FE:
  189FE  subq.b   #$1, d7
loc_18A00:
  18A00  rts      

sub_18A02:
  18A02  moveq    #$0, d0
  18A04  move.b   $fa4f.w, d0
  18A08  bne.b    loc_18A0C
  18A0A  rts      
loc_18A0C:
  18A0C  clr.b    $fa4f.w
  18A10  lea.l    $18a1e(pc), a1
  18A14  add.w    d0, d0
  18A16  move.w   -$2(a1, d0.w), d0
  18A1A  adda.l   d0, a1
  18A1C  jmp      (a1)
tab_18A1E:
  18A1E  dc.w     sub_18A22, sub_18A2A

sub_18A22:
  18A22  moveq    #$2, d0
  18A24  jmp      mapa_cru_carrega.l

sub_18A2A:
  18A2A  lea.l    $18a6a(pc), a4
  18A2E  moveq    #$2, d6
  18A30  bsr.b    sub_18A52
  18A32  cmpi.w   #$7, fase.w
  18A38  bne.b    loc_18A68
  18A3A  bsr.b    sub_18A50
  18A3C  lea.l    $18a82(pc), a4
  18A40  moveq    #$0, d0
  18A42  move.b   jogadores_ativos.w, d0
  18A46  add.w    d0, d0
  18A48  move.w   -$2(a4, d0.w), d0
  18A4C  adda.l   d0, a4
  18A4E  jmp      (a4)

sub_18A50:
  18A50  moveq    #$0, d6

sub_18A52:
  18A52  movea.l  (a4)+, a1
  18A54  move.l   (a1)+, d0
  18A56  moveq    #$16, d1
  18A58  moveq    #$0, d2
  18A5A  move.w   #$27c0, d3
  18A5E  jsr      sub_080E4.l
  18A64  dbra     d6, sub_18A52
loc_18A68:
  18A68  rts      
  18A6A  dc.b     00 01 85 64 00 01 85 80 00 01 85 9C 00 01 85 B8
  18A7A  dc.b     00 01 85 D4 00 01 85 F0
tab_18A82:
  18A82  dc.w     sub_18A8A, sub_18A90, sub_18A88

sub_18A88:
  18A88  bsr.b    sub_18A90

sub_18A8A:
  18A8A  lea.l    $18a7a(pc), a4
  18A8E  bra.b    sub_18A50

sub_18A90:
  18A90  lea.l    $18a7e(pc), a4
  18A94  bra.b    sub_18A50

sub_18A96:
  18A96  lea.l    $c00000.l, a1
  18A9C  move.w   #$7db, d6
  18AA0  moveq    #$0, d0
  18AA2  move.b   jogadores_ativos.w, d0
  18AA6  add.w    d0, d0
  18AA8  lea.l    $18ab4(pc), a2
  18AAC  move.w   (a2, d0.w), d0
  18AB0  adda.l   d0, a2
  18AB2  jmp      (a2)
tab_18AB4:
  18AB4  dc.w     sub_18AF2, sub_18ABC, sub_18AC8, sub_18AF4

sub_18ABC:
  18ABC  lea.l    $ff09.w, a2
  18AC0  move.l   #$508a0003, d0
  18AC6  bra.b    sub_18AD2

sub_18AC8:
  18AC8  lea.l    $ff11.w, a2
  18ACC  move.l   #$50be0003, d0

sub_18AD2:
  18AD2  move.l   d0, $c00004.l
  18AD8  moveq    #$2, d7
loc_18ADA:
  18ADA  moveq    #$0, d0
  18ADC  move.b   (a2)+, d0
  18ADE  move.w   d0, d1
  18AE0  lsr.w    #$4, d0
  18AE2  add.w    d6, d0
  18AE4  move.w   d0, (a1)
  18AE6  andi.b   #$f, d1
  18AEA  add.w    d6, d1
  18AEC  move.w   d1, (a1)
  18AEE  dbra     d7, loc_18ADA

sub_18AF2:
  18AF2  rts      

sub_18AF4:
  18AF4  bsr.b    sub_18ABC
  18AF6  bra.b    sub_18AC8
