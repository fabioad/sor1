; 02_menu_opcoes_selecao: Menu, opcoes, codigo secreto e selecao de personagem
; ROM 0x00FE8 a 0x01C43
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


menu_monta:
  00FE8  clr.b    $fa7b.w
  00FEC  move.w   #$1, modo_vblank.w
  00FF2  move.w   #$3, camera_A.w
  00FF8  moveq    #$2, d0
  00FFA  jsr      arte_carrega.l
  01000  clr.w    $fb0e.w
  01004  moveq    #$0, d1
  01006  lea.l    jogador1.w, a1
  0100A  jsr      sub_103D0.l
  01010  moveq    #$2, d4
  01012  moveq    #$0, d5
  01014  lea.l    $1060(pc), a6
  01018  lea.l    $108a(pc), a5
loc_0101C:
  0101C  moveq    #$9, d6
  0101E  move.l   (a6)+, d7
  01020  jsr      sub_1290A.l
  01026  move.w   (a5)+, d5
  01028  dbra     d4, loc_0101C
  0102C  move.w   #$40, passos_fade.w
  01032  lea.l    $7267c.l, a6
  01038  tst.b    $fc0a.w
  0103C  beq.b    loc_01044
  0103E  lea.l    $72684.l, a6
loc_01044:
  01044  jsr      paleta_carrega_alvo.l
  0104A  tst.b    $fc0a.w
  0104E  bne.b    sub_01058

sub_01050:
  01050  move.b   #$3, $fa09.w
  01056  rts      

sub_01058:
  01058  move.b   #$1, $fa09.w
  0105E  rts      
  01060  dc.b     45 A0 00 03 1C 00 10 0C 01 19 05 12 00 00 46 A0
  01070  dc.b     00 03 1D 00 10 0C 01 19 05 12 13 00 47 A0 00 03
  01080  dc.b     0F 10 14 09 0F 0E 13 00 00 00 20 00 00 00

menu_executa:
  0108E  cmpi.w   #$10, $fb0e.w
  01094  bcs.b    loc_010B4
  01096  cmpi.w   #$28, $fb0e.w
  0109C  bcc.b    loc_010B4
  0109E  btst.b   #$7, controle1_aperta.w
  010A4  beq.b    loc_010B4
  010A6  moveq    #$e1, d7   ; som E1
  010A8  jsr      som_toca.l
  010AE  move.w   #$28, $fb0e.w
loc_010B4:
  010B4  lea.l    $10c4(pc), a1
  010B8  move.w   $fb0e.w, d0
  010BC  move.w   (a1, d0.w), d0
  010C0  jmp      (a1, d0.w)
tab_010C4:
  010C4  dc.w     sub_010F2, sub_01104, sub_01130, sub_0113C
  010CC  dc.w     sub_0114A, sub_0117C, sub_01124, sub_010F6
  010D4  dc.w     sub_011C8, sub_01218, sub_012D4, sub_0131A
  010DC  dc.w     sub_01360, sub_01390, sub_013D6, sub_01404
  010E4  dc.w     sub_0144A, sub_01476, sub_014BC, sub_014CA
  010EC  dc.w     sub_01130, sub_0113C, sub_014EA

sub_010F2:
  010F2  jsr      sub_01564(pc)

sub_010F6:
  010F6  jsr      fade_para_alvo.l
  010FC  bne.b    loc_01102
  010FE  addq.w   #$2, $fb0e.w
loc_01102:
  01102  rts      

sub_01104:
  01104  move.b   controle1_aperta.w, d0
  01108  andi.b   #$f0, d0
  0110C  bne.b    loc_01116
  0110E  jsr      sub_01546(pc)
  01112  jmp      sub_01564(pc)
loc_01116:
  01116  moveq    #$ba, d7   ; som BA
  01118  jsr      som_toca.l
  0111E  addq.w   #$2, $fb0e.w
  01122  rts      

sub_01124:
  01124  lea.l    $72684.l, a6
  0112A  jsr      paleta_carrega_alvo.l

sub_01130:
  01130  move.w   #$40, passos_fade.w
  01136  addq.w   #$2, $fb0e.w
  0113A  rts      

sub_0113C:
  0113C  jsr      fade_para_preto.l
  01142  bne.b    loc_01148
  01144  addq.w   #$2, $fb0e.w
loc_01148:
  01148  rts      

sub_0114A:
  0114A  cmpi.w   #$2, $b840.w
  01150  bcc.b    codigo_secreto
  01152  move.w   $b840.w, d0
  01156  move.b   $117a(pc, d0.w), jogadores_ativos.w
  0115C  move.w   #$20, modo.w
  01162  rts      
codigo_secreto:
  01164  move.b   controle2_segura.w, d1
  01168  eori.b   #$78, d1
  0116C  bne.b    loc_01174
  0116E  move.b   #$1, $fa7b.w
loc_01174:
  01174  addq.w   #$2, $fb0e.w
  01178  rts      
  0117A  dc.b     01 03

sub_0117C:
  0117C  jsr      sub_07F00(pc)
  01180  clr.l    tab_sprites.w
  01184  move.l   #$d0c0504, d0
  0118A  jsr      mapa_bytes_carrega.l
  01190  moveq    #$10, d0
  01192  jsr      mapa_bytes_carrega.l
  01198  jsr      sub_011D4(pc)
  0119C  move.w   #$2000, d4
  011A0  jsr      sub_012E4(pc)
  011A4  jsr      sub_01370(pc)
  011A8  tst.b    $fa7b.w
  011AC  beq.b    loc_011C2
  011AE  jsr      sub_013E6(pc)
  011B2  jsr      sub_0145A(pc)
  011B6  move.l   #$f0e, d0
  011BC  jsr      mapa_bytes_carrega.l
loc_011C2:
  011C2  addq.w   #$2, $fb0e.w
  011C6  rts      

sub_011C8:
  011C8  addq.w   #$2, $fb0e.w
  011CC  moveq    #$5, d0
  011CE  jsr      mapa_bytes_carrega.l

sub_011D4:
  011D4  moveq    #$0, d4

sub_011D6:
  011D6  move.w   $ffc4.w, d0
  011DA  lea.l    $1c684.l, a1
  011E0  muls.w   #$c, d0
  011E4  lea.l    (a1, d0.w), a6
  011E8  move.l   #$43a40003, d7
  011EE  moveq    #$a, d6
  011F0  moveq    #$0, d5

sub_011F2:
  011F2  lea.l    $c00000.l, a5
loc_011F8:
  011F8  move.l   d7, $c00004.l
  011FE  move.w   d6, d2
loc_01200:
  01200  moveq    #$0, d3
  01202  move.b   (a6)+, d3
  01204  or.w     d4, d3
  01206  move.w   d3, (a5)
  01208  dbra     d2, loc_01200
  0120C  addi.l   #$800000, d7
  01212  dbra     d5, loc_011F8
  01216  rts      

sub_01218:
  01218  move.w   $ffc4.w, d0
  0121C  jsr      sub_014F2(pc)
  01220  bne.w    loc_0125A
  01224  move.b   controle1_aperta.w, d1
  01228  move.b   d1, d2
  0122A  andi.b   #$c, d1
  0122E  beq.w    loc_01272
  01232  moveq    #$e1, d7   ; som E1
  01234  jsr      som_toca.l
  0123A  andi.b   #$8, d1
  0123E  bne.b    loc_01248
  01240  subq.w   #$1, d0
  01242  bpl.b    sub_01252
  01244  moveq    #$48, d0
  01246  bra.b    sub_01252
loc_01248:
  01248  addq.w   #$1, d0
  0124A  cmpi.w   #$48, d0
  0124E  bls.b    sub_01252
  01250  moveq    #$0, d0

sub_01252:
  01252  move.w   d0, $ffc4.w
  01256  jmp      sub_011D4(pc)
loc_0125A:
  0125A  moveq    #$e1, d7   ; som E1
  0125C  jsr      som_toca.l
  01262  moveq    #$b, d0
  01264  jsr      mapa_bytes_carrega.l
  0126A  move.w   #$2000, d4
  0126E  jmp      sub_011D6(pc)
loc_01272:
  01272  andi.b   #$f0, d2
  01276  beq.b    loc_01288
  01278  moveq    #$0, d7
  0127A  move.w   $ffc4.w, d7
  0127E  move.b   $128a(pc, d7.w), d7
  01282  jmp      som_toca.l
loc_01288:
  01288  rts      
  0128A  dc.b     81 8B 84 8C 85 89 86 88 87 83 82 8A 8D 8E 8F 90
  0129A  dc.b     91 D0 DB D2 D3 D4 D5 D6 D7 D8 D9 A0 A1 A2 A3 A4
  012AA  dc.b     A5 A6 A7 A8 A9 AA AB AC AD AE AF B0 B1 B2 B3 B4
  012BA  dc.b     B5 B6 B7 B8 B9 BA BB BC BE BF C0 C1 C2 C3 C4 C5
  012CA  dc.b     C6 C7 C8 C9 CA CB CC CD CE 00

sub_012D4:
  012D4  addq.w   #$2, $fb0e.w
  012D8  moveq    #$6, d0
  012DA  jsr      mapa_bytes_carrega.l

sub_012E0:
  012E0  move.w   #$0, d4

sub_012E4:
  012E4  move.w   $ffc6.w, d0
  012E8  muls.w   #$7, d0
  012EC  lea.l    $12fe(pc, d0.w), a6
  012F0  move.l   #$44a40003, d7
  012F6  moveq    #$6, d6
  012F8  moveq    #$0, d5
  012FA  jmp      sub_011F2(pc)
  012FE  dc.b     05 01 13 19 00 00 00 0E 0F 12 0D 01 0C 00 08 01
  0130E  dc.b     12 04 00 00 00 08 01 12 04 05 13 14

sub_0131A:
  0131A  move.w   $ffc6.w, d0
  0131E  jsr      sub_014F2(pc)
  01322  bne.b    loc_01350
  01324  move.b   controle1_aperta.w, d1
  01328  andi.b   #$c, d1
  0132C  bne.b    loc_01330
  0132E  rts      
loc_01330:
  01330  andi.b   #$8, d1
  01334  bne.b    loc_0133E
  01336  subq.w   #$1, d0
  01338  bpl.b    sub_01348
  0133A  moveq    #$3, d0
  0133C  bra.b    sub_01348
loc_0133E:
  0133E  addq.w   #$1, d0
  01340  cmpi.w   #$4, d0
  01344  bcs.b    sub_01348
  01346  moveq    #$0, d0

sub_01348:
  01348  move.w   d0, $ffc6.w
  0134C  jmp      sub_012E0(pc)
loc_01350:
  01350  moveq    #$c, d0
  01352  jsr      mapa_bytes_carrega.l
  01358  move.w   #$2000, d4
  0135C  jmp      sub_012E4(pc)

sub_01360:
  01360  addq.w   #$2, $fb0e.w
  01364  moveq    #$7, d0
  01366  jsr      mapa_bytes_carrega.l

sub_0136C:
  0136C  move.w   #$0, d4

sub_01370:
  01370  move.w   $ffc8.w, d0
  01374  muls.w   #$50, d0
  01378  lea.l    $1c9fc.l, a6
  0137E  lea.l    (a6, d0.w), a6
  01382  move.l   #$45a40003, d7
  01388  moveq    #$f, d6
  0138A  moveq    #$4, d5
  0138C  jmp      sub_011F2(pc)

sub_01390:
  01390  move.w   $ffc8.w, d0
  01394  jsr      sub_014F2(pc)
  01398  bne.b    loc_013C6
  0139A  move.b   controle1_aperta.w, d1
  0139E  andi.b   #$c, d1
  013A2  bne.b    loc_013A6
  013A4  rts      
loc_013A6:
  013A6  andi.b   #$8, d1
  013AA  bne.b    loc_013B4
  013AC  subq.w   #$1, d0
  013AE  bpl.b    sub_013BE
  013B0  moveq    #$2, d0
  013B2  bra.b    sub_013BE
loc_013B4:
  013B4  addq.w   #$1, d0
  013B6  cmpi.w   #$3, d0
  013BA  bcs.b    sub_013BE
  013BC  moveq    #$0, d0

sub_013BE:
  013BE  move.w   d0, $ffc8.w
  013C2  jmp      sub_0136C(pc)
loc_013C6:
  013C6  moveq    #$d, d0
  013C8  jsr      mapa_bytes_carrega.l
  013CE  move.w   #$2000, d4
  013D2  jmp      sub_01370(pc)

sub_013D6:
  013D6  addq.w   #$2, $fb0e.w
  013DA  moveq    #$8, d0
  013DC  jsr      mapa_bytes_carrega.l

sub_013E2:
  013E2  move.w   #$0, d4

sub_013E6:
  013E6  move.w   $ffca.w, d0
  013EA  add.w    d0, d0
  013EC  addi.w   #$1c, d0
  013F0  add.w    d4, d0
  013F2  move.l   #$4aa40003, $c00004.l
  013FC  move.w   d0, $c00000.l
  01402  rts      

sub_01404:
  01404  move.w   $ffca.w, d0
  01408  jsr      sub_014F2(pc)
  0140C  bne.b    loc_0143A
  0140E  move.b   controle1_aperta.w, d1
  01412  andi.b   #$c, d1
  01416  bne.b    loc_0141A
  01418  rts      
loc_0141A:
  0141A  andi.b   #$8, d1
  0141E  bne.b    loc_01428
  01420  subq.w   #$1, d0
  01422  bpl.b    sub_01432
  01424  moveq    #$3, d0
  01426  bra.b    sub_01432
loc_01428:
  01428  addq.w   #$1, d0
  0142A  cmpi.w   #$4, d0
  0142E  bcs.b    sub_01432
  01430  moveq    #$0, d0

sub_01432:
  01432  move.w   d0, $ffca.w
  01436  jmp      sub_013E2(pc)
loc_0143A:
  0143A  moveq    #$e, d0
  0143C  jsr      mapa_bytes_carrega.l
  01442  move.w   #$2000, d4
  01446  jmp      sub_013E6(pc)

sub_0144A:
  0144A  addq.w   #$2, $fb0e.w
  0144E  moveq    #$9, d0
  01450  jsr      mapa_bytes_carrega.l

sub_01456:
  01456  move.w   #$0, d4

sub_0145A:
  0145A  move.w   fase.w, d0
  0145E  addi.w   #$1c, d0
  01462  add.w    d4, d0
  01464  move.l   #$4ba40003, $c00004.l
  0146E  move.w   d0, $c00000.l
  01474  rts      

sub_01476:
  01476  move.w   fase.w, d0
  0147A  jsr      sub_014F2(pc)
  0147E  bne.b    loc_014AC
  01480  move.b   controle1_aperta.w, d1
  01484  andi.b   #$c, d1
  01488  bne.b    loc_0148C
  0148A  rts      
loc_0148C:
  0148C  andi.b   #$8, d1
  01490  bne.b    loc_0149A
  01492  subq.w   #$1, d0
  01494  bpl.b    sub_014A4
  01496  moveq    #$7, d0
  01498  bra.b    sub_014A4
loc_0149A:
  0149A  addq.w   #$1, d0
  0149C  cmpi.w   #$8, d0
  014A0  bcs.b    sub_014A4
  014A2  moveq    #$0, d0

sub_014A4:
  014A4  move.w   d0, fase.w
  014A8  jmp      sub_01456(pc)
loc_014AC:
  014AC  moveq    #$f, d0
  014AE  jsr      mapa_bytes_carrega.l
  014B4  move.w   #$2000, d4
  014B8  jmp      sub_0145A(pc)

sub_014BC:
  014BC  addq.w   #$2, $fb0e.w
  014C0  moveq    #$a, d0
  014C2  jsr      mapa_bytes_carrega.l
  014C8  rts      

sub_014CA:
  014CA  jsr      sub_014F2(pc)
  014CE  bne.b    loc_014E0
  014D0  move.b   controle1_aperta.w, d1
  014D4  andi.b   #$f0, d1
  014D8  beq.b    loc_014DE
  014DA  addq.w   #$2, $fb0e.w
loc_014DE:
  014DE  rts      
loc_014E0:
  014E0  moveq    #$10, d0
  014E2  jsr      mapa_bytes_carrega.l
  014E8  rts      

sub_014EA:
  014EA  move.w   #$10, modo.w
  014F0  rts      

sub_014F2:
  014F2  move.b   controle1_aperta.w, d1
  014F6  andi.b   #$3, d1
  014FA  beq.b    loc_01544
  014FC  move.w   $fb0e.w, d2
  01500  andi.b   #$1, d1
  01504  bne.b    loc_01520
  01506  addq.w   #$2, d2
  01508  tst.b    $fa7b.w
  0150C  bne.b    loc_01516
  0150E  cmpi.b   #$1c, d2
  01512  bne.b    loc_01516
  01514  moveq    #$24, d2
loc_01516:
  01516  cmpi.b   #$26, d2
  0151A  bcs.b    sub_01538
  0151C  moveq    #$10, d2
  0151E  bra.b    sub_01538
loc_01520:
  01520  subq.w   #$6, d2
  01522  tst.b    $fa7b.w
  01526  bne.b    loc_01530
  01528  cmpi.b   #$20, d2
  0152C  bne.b    loc_01530
  0152E  moveq    #$18, d2
loc_01530:
  01530  cmpi.b   #$10, d2
  01534  bcc.b    sub_01538
  01536  moveq    #$24, d2

sub_01538:
  01538  move.w   d2, $fb0e.w
  0153C  moveq    #$b9, d7   ; som B9
  0153E  jmp      som_toca.l
loc_01544:
  01544  rts      

sub_01546:
  01546  cmpi.b   #$1, $fa09.w
  0154C  bne.b    loc_0155A
  0154E  tst.b    $fc0a.w
  01552  bne.b    loc_01558
  01554  jmp      sub_01050(pc)
loc_01558:
  01558  rts      
loc_0155A:
  0155A  tst.b    $fc0a.w
  0155E  beq.b    loc_01558
  01560  jmp      sub_01058(pc)

sub_01564:
  01564  lea.l    jogador1.w, a0
  01568  lea.l    $1578(pc), a1
  0156C  move.w   $30(a0), d0
  01570  move.w   (a1, d0.w), d0
  01574  jmp      (a1, d0.w)
tab_01578:
  01578  dc.w     sub_0157C, sub_01586

sub_0157C:
  0157C  move.w   #$1010, $c(a0)
  01582  addq.w   #$2, $30(a0)

sub_01586:
  01586  move.b   controle1_aperta.w, d0
  0158A  andi.b   #$3, d0
  0158E  beq.b    sub_015C4
  01590  moveq    #$b9, d7   ; som B9
  01592  jsr      som_toca.l
  01598  move.w   $40(a0), $42(a0)
  0159E  andi.b   #$1, d0
  015A2  beq.b    loc_015B2
  015A4  subq.w   #$1, $40(a0)
  015A8  bcc.b    sub_015C4
  015AA  move.w   #$2, $40(a0)
  015B0  bra.b    sub_015C4
loc_015B2:
  015B2  addq.w   #$1, $40(a0)
  015B6  cmpi.w   #$3, $40(a0)
  015BC  bcs.b    sub_015C4
  015BE  move.w   #$0, $40(a0)

sub_015C4:
  015C4  subq.b   #$1, $d(a0)
  015C8  bne.b    loc_015E2
  015CA  move.b   $c(a0), $d(a0)
  015D0  addq.b   #$1, $a(a0)
  015D4  cmpi.b   #$2, $a(a0)
  015DA  bcs.b    loc_015E2
  015DC  move.b   #$0, $a(a0)
loc_015E2:
  015E2  moveq    #$0, d0
  015E4  move.b   $a(a0), d0
  015E8  lsl.w    #$2, d0
  015EA  move.w   $40(a0), d1
  015EE  cmpi.b   #$1, $fa09.w
  015F4  bne.b    loc_01608
  015F6  cmpi.b   #$1, d1
  015FA  bne.b    loc_01608
  015FC  move.w   $42(a0), d2
  01600  move.b   $1630(pc, d2.w), d1
  01604  move.w   d1, $40(a0)
loc_01608:
  01608  add.w    d1, d1
  0160A  move.w   $162a(pc, d1.w), tab_sprites.w
  01610  move.l   $1622(pc, d0.w), $da02.w
  01616  move.w   #$f0, $da06.w
  0161C  clr.l    $da08.w
  01620  rts      
  01622  dc.b     00 01 00 27 00 00 00 00 00 D8 00 E8 00 F8 02 02
  01632  dc.b     00 00

selecao_monta:
  01634  lea.l    $ff0000.l, a1
  0163A  move.w   #$1f9, d7
  0163E  moveq    #$0, d1
loc_01640:
  01640  jsr      sub_103D0.l
  01646  dbra     d7, loc_01640
  0164A  move.w   #$12c, $f900.w
  01650  move.w   #$1, modo_vblank.w
  01656  move.w   #$40, passos_fade.w
  0165C  lea.l    $71f30.l, a6
  01662  jsr      paleta_carrega_alvo.l
  01668  move.b   #$6, jogador1.w
  0166E  move.w   #$0, $b858.w
  01674  move.w   #$20, $b810.w
  0167A  lea.l    $1708(pc), a6
  0167E  cmpi.b   #$3, jogadores_ativos.w
  01684  bne.b    loc_0169C
  01686  move.b   #$6, jogador2.w
  0168C  move.w   #$2, $b8d8.w
  01692  move.w   #$e0, $b890.w
  01698  lea.l    $1706(pc), a6
loc_0169C:
  0169C  jsr      paleta_carrega_alvo.l
  016A2  move.b   #$7, objetos.w
  016A8  move.b   #$1, $b950.w
  016AE  move.b   #$7, $b980.w
  016B4  move.b   #$0, $b9d0.w
  016BA  move.b   #$7, $ba00.w
  016C0  move.b   #$2, $ba50.w
  016C6  move.l   #$352003, d0
  016CC  jsr      arte_carrega.l
  016D2  lea.l    $71c6c.l, a0
  016D8  lea.l    $ff8000.l, a1
  016DE  jsr      kosinski.l
  016E4  moveq    #$4, d0
  016E6  jsr      mapa_cru_carrega.l
  016EC  move.l   #$14131211, d0
  016F2  jsr      mapa_bytes_carrega.l
  016F8  move.l   #$1615, d0
  016FE  jsr      mapa_bytes_carrega.l
  01704  rts      

sub_01706:
  01706  ror.b    d1, d4
  01708  lsl.w    (a7)+

selecao_executa:
  0170A  lea.l    $171a(pc), a1
  0170E  move.w   $f904.w, d0
  01712  move.w   (a1, d0.w), d0
  01716  jmp      (a1, d0.w)
tab_0171A:
  0171A  dc.w     sub_01726, sub_01738, sub_0175A, sub_01788
  01722  dc.w     sub_01794, sub_017A2

sub_01726:
  01726  moveq    #$8a, d7   ; som 8A
  01728  jsr      som_toca.l
  0172E  addq.w   #$2, $f904.w
  01732  jmp      objetos_executa_jogo.l

sub_01738:
  01738  jsr      fade_para_alvo.l
  0173E  bne.b    loc_01758
  01740  addq.w   #$2, $f904.w
  01744  move.b   #$1, $b95c.w
  0174A  cmpi.b   #$3, jogadores_ativos.w
  01750  bne.b    loc_01758
  01752  move.b   #$1, $ba5c.w
loc_01758:
  01758  rts      

sub_0175A:
  0175A  jsr      sub_017DA(pc)
  0175E  jsr      objetos_executa_jogo.l
  01764  moveq    #$1, d0
  01766  cmpi.b   #$1, jogadores_ativos.w
  0176C  beq.b    loc_01770
  0176E  moveq    #$2, d0
loc_01770:
  01770  cmp.w    $f908.w, d0
  01774  bne.b    loc_01786
  01776  addq.w   #$2, $f904.w
  0177A  move.w   #$40, passos_fade.w
  01780  move.w   #$12, $f90a.w
loc_01786:
  01786  rts      

sub_01788:
  01788  subq.w   #$1, $f90a.w
  0178C  bne.b    loc_01792
  0178E  addq.w   #$2, $f904.w
loc_01792:
  01792  rts      

sub_01794:
  01794  jsr      fade_para_preto.l
  0179A  bne.b    loc_017A0
  0179C  addq.w   #$2, $f904.w
loc_017A0:
  017A0  rts      

sub_017A2:
  017A2  moveq    #$3, d0
  017A4  move.w   d0, $ff1a.w
  017A8  move.w   d0, $ff1c.w
  017AC  move.w   $ffca.w, d0
  017B0  add.w    d0, d0
  017B2  addq.w   #$1, d0
  017B4  move.b   d0, vidas_p1.w
  017B8  move.b   d0, vidas_p2.w
  017BC  clr.b    $ff22.w
  017C0  clr.b    $ff25.w
  017C4  clr.b    especiais_p1.w
  017C8  clr.b    especiais_p2.w
  017CC  move.w   #$28, modo.w
  017D2  moveq    #$e1, d7   ; som E1
  017D4  jmp      som_toca.l

sub_017DA:
  017DA  subq.w   #$1, $f900.w
  017DE  bne.b    loc_017FE
  017E0  move.w   #$8, d0
  017E4  bchg.b   #$0, $f903.w
  017EA  beq.b    loc_017F0
  017EC  move.w   #$12c, d0
loc_017F0:
  017F0  move.w   d0, $f900.w
  017F4  move.w   $f902.w, d0
  017F8  move.b   $1800(pc, d0.w), $f906.w
loc_017FE:
  017FE  rts      
  01800  dc.b     06 07

sub_01802:
  01802  moveq    #$0, d0
  01804  move.b   $f906.w, d0
  01808  beq.b    loc_01810
  0180A  jsr      mapa_cru_carrega.l
loc_01810:
  01810  lea.l    objetos.w, a1
  01814  move.l   #$70000082, d7
  0181A  move.l   #$74000082, d6
  01820  bsr.b    sub_01844
  01822  lea.l    $b980.w, a1
  01826  move.l   #$78000082, d7
  0182C  move.l   #$7c000082, d6
  01832  bsr.b    sub_01844
  01834  lea.l    $ba00.w, a1
  01838  move.l   #$50000083, d7
  0183E  move.l   #$54000083, d6

sub_01844:
  01844  tst.b    $51(a1)
  01848  beq.w    loc_018D2
  0184C  move.b   #$0, $51(a1)
  01852  moveq    #$0, d0
  01854  move.b   $52(a1), d0
  01858  beq.b    loc_01892
  0185A  add.w    d0, d0
  0185C  move.w   d0, d1
  0185E  add.w    d0, d0
  01860  add.w    d1, d0
  01862  lea.l    tab_dma_segmento1.l, a5
  01868  move.w   #$100, $a11100.l
  01870  move.l   #$93209402, (a0)
  01876  move.l   (a5, d0.w), (a0)
  0187A  move.w   $4(a5, d0.w), (a0)
  0187E  move.l   d7, $fc00.w
  01882  move.w   $fc00.w, (a0)
  01886  move.w   $fc02.w, (a0)
  0188A  move.w   #$0, $a11100.l
loc_01892:
  01892  moveq    #$0, d0
  01894  move.b   $53(a1), d0
  01898  beq.b    loc_018D2
  0189A  add.w    d0, d0
  0189C  move.w   d0, d1
  0189E  add.w    d0, d0
  018A0  add.w    d1, d0
  018A2  lea.l    tab_dma_segmento2.l, a5
  018A8  move.w   #$100, $a11100.l
  018B0  move.l   #$93009402, (a0)
  018B6  move.l   (a5, d0.w), (a0)
  018BA  move.w   $4(a5, d0.w), (a0)
  018BE  move.l   d6, $fc00.w
  018C2  move.w   $fc00.w, (a0)
  018C6  move.w   $fc02.w, (a0)
  018CA  move.w   #$0, $a11100.l
loc_018D2:
  018D2  rts      

sub_018D4:
  018D4  lea.l    controle1_segura.w, a1
  018D8  cmpa.w   #$b800, a0
  018DC  beq.b    loc_018E2
  018DE  lea.l    controle2_segura.w, a1
loc_018E2:
  018E2  move.w   $54(a0), d0
  018E6  or.w     (a1), d0
  018E8  move.w   d0, $54(a0)
  018EC  lea.l    $18f6(pc), a1
  018F0  jmp      estado_despacha.l
tab_018F6:
  018F6  dc.w     sub_018FA, sub_01916

sub_018FA:
  018FA  move.w   #$a, $18(a0)
  01900  moveq    #$0, d1
  01902  lea.l    $71efc.l, a1
  01908  cmpa.w   #$b800, a0
  0190C  beq.w    sub_00FE2
  01910  jmp      sub_0B1DA.l

sub_01916:
  01916  move.b   $5a(a0), d0
  0191A  bne.w    loc_019BA
  0191E  move.b   $55(a0), d6
  01922  beq.w    loc_019BA
  01926  andi.b   #$f0, d6
  0192A  bne.w    loc_019BC
  0192E  move.b   $55(a0), d6
  01932  lea.l    $19e4(pc), a2
  01936  andi.b   #$8, d6
  0193A  bne.b    loc_01940
  0193C  lea.l    $19ea(pc), a2
loc_01940:
  01940  move.w   $58(a0), d0
  01944  add.w    d0, d0
  01946  move.w   (a2, d0.w), d1
  0194A  cmpi.b   #$1, jogadores_ativos.w
  01950  beq.b    loc_0196E
  01952  lea.l    jogador1.w, a3
  01956  cmpa.w   #$b800, a0
  0195A  bne.b    loc_01960
  0195C  lea.l    jogador2.w, a3
loc_01960:
  01960  move.w   $58(a3), d2
  01964  eor.w    d1, d2
  01966  bne.b    loc_0196E
  01968  add.w    d1, d1
  0196A  move.w   (a2, d1.w), d1
loc_0196E:
  0196E  move.w   d1, $58(a0)
  01972  move.w   d0, d2
  01974  add.w    d2, d2
  01976  lea.l    $1a02(pc), a1
  0197A  movea.l  (a1, d2.w), a1
  0197E  clr.b    $5c(a1)
  01982  lsl.w    #$2, d1
  01984  lea.l    $1a02(pc), a1
  01988  movea.l  (a1, d1.w), a1
  0198C  move.b   #$1, $5c(a1)
  01992  lea.l    $19f0(pc, d0.w), a6
  01996  jsr      paleta_carrega.l
  0199C  move.w   $58(a0), d0
  019A0  add.w    d0, d0
  019A2  move.w   $19fc(pc, d0.w), $10(a0)
  019A8  lea.l    $19f6(pc, d0.w), a6
  019AC  jsr      paleta_carrega.l
  019B2  moveq    #$b9, d7   ; som B9
  019B4  jmp      som_toca.l
loc_019BA:
  019BA  rts      
loc_019BC:
  019BC  move.b   #$1, $5a(a0)
  019C2  addq.w   #$1, $f908.w
  019C6  lea.l    personagem_p1.w, a2
  019CA  cmpa.w   #$b800, a0
  019CE  beq.b    loc_019D4
  019D0  lea.l    personagem_p2.w, a2
loc_019D4:
  019D4  move.w   $58(a0), d0
  019D8  move.b   $1a0e(pc, d0.w), (a2)
  019DC  moveq    #$ba, d7   ; som BA
  019DE  jmp      som_toca.l
  019E4  dc.b     00 01 00 02 00 00 00 02 00 00 00 01 ED DD ED CD
  019F4  dc.b     EC DD E3 DF ED 45 E2 3D 00 20 00 80 00 E0 00 FF
  01A04  dc.b     B9 00 00 FF B9 80 00 FF BA 00 01 00 02 00

sub_01A12:
  01A12  jsr      sub_01BDC(pc)
  01A16  lea.l    $1a20(pc), a1
  01A1A  jmp      estado_despacha.l
tab_01A20:
  01A20  dc.w     sub_01A44, sub_01A44, sub_01AAE, sub_01AAE
  01A28  dc.w     sub_01ACA, sub_01ACA, sub_01AF6, sub_01AF6
  01A30  dc.w     sub_01AF6, sub_01AF6, sub_01AF6, sub_01AF6
  01A38  dc.w     sub_01B34, sub_01B34, sub_01BB4, sub_01BB4
  01A40  dc.w     sub_01BC2, sub_01BC2

sub_01A44:
  01A44  moveq    #$0, d6
  01A46  move.b   $50(a0), d6
  01A4A  lsl.w    #$2, d6
  01A4C  movea.l  $1a8a(pc, d6.w), a1
  01A50  add.w    d6, d6
  01A52  move.w   $1a9c(pc, d6.w), d1
  01A56  move.w   $1a96(pc, d6.w), $10(a0)
  01A5C  move.w   $1a98(pc, d6.w), $14(a0)
  01A62  move.w   $1a9a(pc, d6.w), $18(a0)
  01A68  addq.b   #$1, $30(a0)
  01A6C  move.b   #$1, $51(a0)
  01A72  cmpi.b   #$1, $50(a0)
  01A78  bne.b    loc_01A80
  01A7A  jsr      sub_00FE2(pc)
  01A7E  bra.b    sub_01A86
loc_01A80:
  01A80  jsr      sub_0B1DA.l

sub_01A86:
  01A86  jmp      anim_duracao_le(pc)
  01A8A  dc.b     00 04 9A E0 00 05 3E FE 00 05 E9 0A 00 B0 00 20
  01A9A  dc.b     00 C0 00 40 00 30 00 20 00 C0 00 00 01 18 00 20
  01AAA  dc.b     00 C0 01 00

sub_01AAE:
  01AAE  subq.b   #$1, $d(a0)
  01AB2  bne.b    loc_01AC8
  01AB4  addq.b   #$2, $30(a0)
  01AB8  moveq    #$4, d0
  01ABA  cmpi.b   #$1, $50(a0)
  01AC0  beq.b    loc_01AC4
  01AC2  moveq    #$6, d0
loc_01AC4:
  01AC4  jmp      jogador_anim(pc)
loc_01AC8:
  01AC8  rts      

sub_01ACA:
  01ACA  jsr      anim_avanca(pc)
  01ACE  moveq    #$2, d0
  01AD0  cmpi.b   #$1, $50(a0)
  01AD6  bne.b    loc_01ADA
  01AD8  moveq    #$b, d0
loc_01ADA:
  01ADA  cmp.b    $a(a0), d0
  01ADE  bne.b    loc_01AF4
  01AE0  subq.b   #$2, $30(a0)
  01AE4  moveq    #$0, d0
  01AE6  cmpi.b   #$1, $50(a0)
  01AEC  beq.b    loc_01AF0
  01AEE  moveq    #$2, d0
loc_01AF0:
  01AF0  jmp      jogador_anim(pc)
loc_01AF4:
  01AF4  rts      

sub_01AF6:
  01AF6  jsr      anim_avanca(pc)
  01AFA  moveq    #$3, d0
  01AFC  cmpi.b   #$1, $50(a0)
  01B02  bne.b    loc_01B0E
  01B04  cmpi.b   #$a, $30(a0)
  01B0A  bcs.b    loc_01B0E
  01B0C  moveq    #$6, d0
loc_01B0E:
  01B0E  cmp.b    $a(a0), d0
  01B12  bne.b    loc_01B32
  01B14  moveq    #$a6, d7   ; som A6
  01B16  jsr      som_toca.l
  01B1C  addq.b   #$2, $30(a0)
  01B20  move.w   $8(a0), d0
  01B24  cmpi.b   #$a, $30(a0)
  01B2A  bcs.b    loc_01B2E
  01B2C  addq.w   #$4, d0
loc_01B2E:
  01B2E  jmp      jogador_anim(pc)
loc_01B32:
  01B32  rts      

sub_01B34:
  01B34  jsr      anim_avanca(pc)
  01B38  cmpi.b   #$2, $50(a0)
  01B3E  beq.b    loc_01B70
loc_01B40:
  01B40  moveq    #$0, d0
  01B42  move.b   $50(a0), d0
  01B46  move.b   $1b6c(pc, d0.w), d0
  01B4A  cmp.b    $a(a0), d0
  01B4E  bne.b    loc_01B6A
  01B50  move.w   #$12, $5e(a0)
  01B56  addq.b   #$2, $30(a0)
  01B5A  moveq    #$0, d0
  01B5C  cmpi.b   #$1, $50(a0)
  01B62  beq.b    loc_01B66
  01B64  moveq    #$2, d0
loc_01B66:
  01B66  jmp      jogador_anim(pc)
loc_01B6A:
  01B6A  rts      
  01B6C  dc.b     04 04 05 00
loc_01B70:
  01B70  cmpi.b   #$3, $a(a0)
  01B76  bcs.b    loc_01B40
  01B78  tst.l    $24(a0)
  01B7C  bne.b    loc_01B86
  01B7E  move.l   #$fff90000, $24(a0)
loc_01B86:
  01B86  jsr      objeto_move.l
  01B8C  cmpi.w   #$c0, $18(a0)
  01B92  bcs.w    sub_038AE
  01B96  clr.l    $24(a0)
  01B9A  move.w   #$c0, $18(a0)
  01BA0  move.b   #$10, $30(a0)
  01BA6  moveq    #$e, d0
  01BA8  jsr      jogador_anim(pc)
  01BAC  moveq    #$a1, d7   ; som A1
  01BAE  jmp      som_toca.l

sub_01BB4:
  01BB4  subq.w   #$1, $5e(a0)
  01BB8  bne.b    loc_01BC0
  01BBA  move.b   #$2, $30(a0)
loc_01BC0:
  01BC0  rts      

sub_01BC2:
  01BC2  subq.b   #$1, $d(a0)
  01BC6  bne.b    loc_01BDA
  01BC8  move.w   #$12, $5e(a0)
  01BCE  move.b   #$e, $30(a0)
  01BD4  moveq    #$2, d0
  01BD6  jmp      jogador_anim(pc)
loc_01BDA:
  01BDA  rts      

sub_01BDC:
  01BDC  cmpi.b   #$6, $30(a0)
  01BE2  bcc.b    loc_01C08
  01BE4  tst.b    $5c(a0)
  01BE8  beq.b    loc_01C2C
  01BEA  move.b   #$6, $30(a0)
  01BF0  moveq    #$18, d0
  01BF2  cmpi.b   #$1, $50(a0)
  01BF8  beq.b    sub_01BFC
  01BFA  addq.w   #$2, d0

sub_01BFC:
  01BFC  jsr      jogador_anim(pc)
  01C00  moveq    #$a6, d7   ; som A6
  01C02  jmp      som_toca.l
loc_01C08:
  01C08  tst.b    $5c(a0)
  01C0C  bne.b    loc_01C2C
  01C0E  clr.l    $24(a0)
  01C12  move.w   #$c0, $18(a0)
  01C18  move.b   #$2, $30(a0)
  01C1E  moveq    #$0, d0
  01C20  cmpi.b   #$1, $50(a0)
  01C26  beq.b    sub_01BFC
  01C28  addq.w   #$2, d0
  01C2A  bra.b    sub_01BFC
loc_01C2C:
  01C2C  rts      

jogador_anim:
  01C2E  movea.l  $4(a0), a1
  01C32  jsr      anim_define_mesmo_mapa.l
  01C38  jsr      anim_duracao_le(pc)
  01C3C  move.b   #$1, $51(a0)
  01C42  rts      
