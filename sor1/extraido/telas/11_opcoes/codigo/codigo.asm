; Tela 11_opcoes: rotinas usadas so por ela
; 52 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x00FE8 menu_monta ====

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

; ==== 0x01050  ====

sub_01050:
  01050  move.b   #$3, $fa09.w
  01056  rts      

; ==== 0x01058  ====

sub_01058:
  01058  move.b   #$1, $fa09.w
  0105E  rts      
  01060  dc.b     45 A0 00 03 1C 00 10 0C 01 19 05 12 00 00 46 A0
  01070  dc.b     00 03 1D 00 10 0C 01 19 05 12 13 00 47 A0 00 03
  01080  dc.b     0F 10 14 09 0F 0E 13 00 00 00 20 00 00 00

; ==== 0x0108E menu_executa ====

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

; ==== 0x010F2  ====

sub_010F2:
  010F2  jsr      sub_01564(pc)

; ==== 0x010F6  ====

sub_010F6:
  010F6  jsr      fade_para_alvo.l
  010FC  bne.b    loc_01102
  010FE  addq.w   #$2, $fb0e.w
loc_01102:
  01102  rts      

; ==== 0x01104  ====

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

; ==== 0x01124  ====

sub_01124:
  01124  lea.l    $72684.l, a6
  0112A  jsr      paleta_carrega_alvo.l

; ==== 0x01130  ====

sub_01130:
  01130  move.w   #$40, passos_fade.w
  01136  addq.w   #$2, $fb0e.w
  0113A  rts      

; ==== 0x0113C  ====

sub_0113C:
  0113C  jsr      fade_para_preto.l
  01142  bne.b    loc_01148
  01144  addq.w   #$2, $fb0e.w
loc_01148:
  01148  rts      

; ==== 0x0114A  ====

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

; ==== 0x0117C  ====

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

; ==== 0x011C8  ====

sub_011C8:
  011C8  addq.w   #$2, $fb0e.w
  011CC  moveq    #$5, d0
  011CE  jsr      mapa_bytes_carrega.l

; ==== 0x011D4  ====

sub_011D4:
  011D4  moveq    #$0, d4

; ==== 0x011D6  ====

sub_011D6:
  011D6  move.w   $ffc4.w, d0
  011DA  lea.l    $1c684.l, a1
  011E0  muls.w   #$c, d0
  011E4  lea.l    (a1, d0.w), a6
  011E8  move.l   #$43a40003, d7
  011EE  moveq    #$a, d6
  011F0  moveq    #$0, d5

; ==== 0x011F2  ====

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

; ==== 0x01218  ====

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

; ==== 0x01252  ====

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

; ==== 0x012D4  ====

sub_012D4:
  012D4  addq.w   #$2, $fb0e.w
  012D8  moveq    #$6, d0
  012DA  jsr      mapa_bytes_carrega.l

; ==== 0x012E0  ====

sub_012E0:
  012E0  move.w   #$0, d4

; ==== 0x012E4  ====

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

; ==== 0x0131A  ====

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

; ==== 0x01348  ====

sub_01348:
  01348  move.w   d0, $ffc6.w
  0134C  jmp      sub_012E0(pc)
loc_01350:
  01350  moveq    #$c, d0
  01352  jsr      mapa_bytes_carrega.l
  01358  move.w   #$2000, d4
  0135C  jmp      sub_012E4(pc)

; ==== 0x01360  ====

sub_01360:
  01360  addq.w   #$2, $fb0e.w
  01364  moveq    #$7, d0
  01366  jsr      mapa_bytes_carrega.l

; ==== 0x0136C  ====

sub_0136C:
  0136C  move.w   #$0, d4

; ==== 0x01370  ====

sub_01370:
  01370  move.w   $ffc8.w, d0
  01374  muls.w   #$50, d0
  01378  lea.l    $1c9fc.l, a6
  0137E  lea.l    (a6, d0.w), a6
  01382  move.l   #$45a40003, d7
  01388  moveq    #$f, d6
  0138A  moveq    #$4, d5
  0138C  jmp      sub_011F2(pc)

; ==== 0x01390  ====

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

; ==== 0x013BE  ====

sub_013BE:
  013BE  move.w   d0, $ffc8.w
  013C2  jmp      sub_0136C(pc)
loc_013C6:
  013C6  moveq    #$d, d0
  013C8  jsr      mapa_bytes_carrega.l
  013CE  move.w   #$2000, d4
  013D2  jmp      sub_01370(pc)

; ==== 0x013D6  ====

sub_013D6:
  013D6  addq.w   #$2, $fb0e.w
  013DA  moveq    #$8, d0
  013DC  jsr      mapa_bytes_carrega.l

; ==== 0x013E2  ====

sub_013E2:
  013E2  move.w   #$0, d4

; ==== 0x013E6  ====

sub_013E6:
  013E6  move.w   $ffca.w, d0
  013EA  add.w    d0, d0
  013EC  addi.w   #$1c, d0
  013F0  add.w    d4, d0
  013F2  move.l   #$4aa40003, $c00004.l
  013FC  move.w   d0, $c00000.l
  01402  rts      

; ==== 0x01404  ====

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

; ==== 0x01432  ====

sub_01432:
  01432  move.w   d0, $ffca.w
  01436  jmp      sub_013E2(pc)
loc_0143A:
  0143A  moveq    #$e, d0
  0143C  jsr      mapa_bytes_carrega.l
  01442  move.w   #$2000, d4
  01446  jmp      sub_013E6(pc)

; ==== 0x0144A  ====

sub_0144A:
  0144A  addq.w   #$2, $fb0e.w
  0144E  moveq    #$9, d0
  01450  jsr      mapa_bytes_carrega.l

; ==== 0x01456  ====

sub_01456:
  01456  move.w   #$0, d4

; ==== 0x0145A  ====

sub_0145A:
  0145A  move.w   fase.w, d0
  0145E  addi.w   #$1c, d0
  01462  add.w    d4, d0
  01464  move.l   #$4ba40003, $c00004.l
  0146E  move.w   d0, $c00000.l
  01474  rts      

; ==== 0x01476  ====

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

; ==== 0x014A4  ====

sub_014A4:
  014A4  move.w   d0, fase.w
  014A8  jmp      sub_01456(pc)
loc_014AC:
  014AC  moveq    #$f, d0
  014AE  jsr      mapa_bytes_carrega.l
  014B4  move.w   #$2000, d4
  014B8  jmp      sub_0145A(pc)

; ==== 0x014BC  ====

sub_014BC:
  014BC  addq.w   #$2, $fb0e.w
  014C0  moveq    #$a, d0
  014C2  jsr      mapa_bytes_carrega.l
  014C8  rts      

; ==== 0x014CA  ====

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

; ==== 0x014EA  ====

sub_014EA:
  014EA  move.w   #$10, modo.w
  014F0  rts      

; ==== 0x014F2  ====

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

; ==== 0x01538  ====

sub_01538:
  01538  move.w   d2, $fb0e.w
  0153C  moveq    #$b9, d7   ; som B9
  0153E  jmp      som_toca.l
loc_01544:
  01544  rts      

; ==== 0x01546  ====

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

; ==== 0x01564  ====

sub_01564:
  01564  lea.l    jogador1.w, a0
  01568  lea.l    $1578(pc), a1
  0156C  move.w   $30(a0), d0
  01570  move.w   (a1, d0.w), d0
  01574  jmp      (a1, d0.w)
tab_01578:
  01578  dc.w     sub_0157C, sub_01586

; ==== 0x0157C  ====

sub_0157C:
  0157C  move.w   #$1010, $c(a0)
  01582  addq.w   #$2, $30(a0)

; ==== 0x01586  ====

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

; ==== 0x015C4  ====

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

; ==== 0x07F00  ====

sub_07F00:
  07F00  bsr.b    sub_07F18
  07F02  bsr.b    sub_07F24
  07F04  bsr.b    sub_07F30
  07F06  move.l   #$70000003, $c00004.l
  07F10  move.l   d1, (a1)
  07F12  move.l   d1, tab_sprites.w
  07F16  rts      

; ==== 0x07F30  ====

sub_07F30:
  07F30  move.l   #$50000003, $c00004.l

; ==== 0x09170 menu_init ====

menu_init:
  09170  move.w   $ff48.w, $c00004.l
  09178  move.w   #$2500, sr
  0917C  jsr      sub_07FB8(pc)
  09180  jsr      menu_monta.l
  09186  jsr      sub_10526(pc)
  0918A  move.w   $ff46.w, $c00004.l
  09192  move.w   #$2700, sr
  09196  addq.w   #$2, modo.w

; ==== 0x0919A menu_loop ====

menu_loop:
  0919A  jmp      menu_executa.l
