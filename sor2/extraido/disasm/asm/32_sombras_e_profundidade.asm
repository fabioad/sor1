; 32_sombras_e_profundidade: Sombras, faisca de impacto e ordenacao por profundidade
; ROM 0x21DD8 a 0x21FD3
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


desenha_sombra:
  21DD8  btst.b   #$4, $1e(a5)
  21DDE  bne.b    loc_21DE2
  21DE0  rts
loc_21DE2:
  21DE2  tst.w    $5e(a5)
  21DE6  bne.b    loc_21DEA
loc_21DE8:
  21DE8  rts
loc_21DEA:
  21DEA  btst.b   #$7, $a(a5)
  21DF0  bne.b    loc_21DE8
  21DF2  lea.l    $ec80.w, a3
  21DF6  move.w   $fc14.w, d0
  21DFA  lsl.w    #$3, d0
  21DFC  adda.w   d0, a3
  21DFE  lea.l    $fc1a.w, a0
  21E02  move.w   #$70, d0
  21E06  add.w    $2(a5), d0
  21E0A  move.w   #$7a, d1
  21E0E  add.w    $24(a5), d1
  21E12  move.b   $1e(a5), d2
  21E16  btst.b   #$2, d2
  21E1A  beq.b    loc_21E2C
  21E1C  andi.w   #$8, d2
  21E20  add.w    (a0, d2.w), d0
  21E24  sub.w    $fc64.w, d1
  21E28  sub.w    $4(a0, d2.w), d1
loc_21E2C:
  21E2C  cmpi.w   #$60, d0
  21E30  bcs.b    loc_21E6A
  21E32  cmpi.w   #$1c0, d0
  21E36  bcc.b    loc_21E6A
  21E38  cmpi.w   #$60, d1
  21E3C  bcs.b    loc_21E6A
  21E3E  cmpi.w   #$1c0, d1
  21E42  bcc.b    loc_21E6A
  21E44  cmpi.w   #$50, $fc14.w
  21E4A  beq.w    loc_21E6A
  21E4E  addq.w   #$1, $fc14.w
  21E52  move.w   #$c00, d2
  21E56  add.w    $fc14.w, d2
  21E5A  move.w   #$6b4, d3
  21E5E  or.w     $fc5e.w, d3
  21E62  move.w   d1, (a3)+
  21E64  move.w   d2, (a3)+
  21E66  move.w   d3, (a3)+
  21E68  move.w   d0, (a3)+
loc_21E6A:
  21E6A  rts
  21E6C  dc       07e3 07df 07e7 07e3 06bc 06b8 069c 0000 0698 0000 0694 0508 0508 0a0c 0508 0508
  21E8C  dc       0508 0510 0010 0510 0010 0510

faisca_de_impacto:
  21E98  btst.b   #$3, $49(a5)
  21E9E  beq.w    loc_21F50
  21EA2  lea.l    $ec80.w, a3
  21EA6  move.w   $fc14.w, d0
  21EAA  lsl.w    #$3, d0
  21EAC  adda.w   d0, a3
  21EAE  move.b   $6c(a5), d4
  21EB2  andi.w   #$fe, d4
  21EB6  move.w   $21e6c(pc, d4.w), d7
  21EBA  or.w     $fc5e.w, d7
  21EBE  move.w   $21e82(pc, d4.w), d2
  21EC2  move.w   d2, d3
  21EC4  andi.w   #$ff00, d2
  21EC8  andi.w   #$ff, d3
  21ECC  cmpi.b   #$c, $6c(a5)
  21ED2  bcs.b    loc_21EF2
  21ED4  move.w   $24(a5), d1
  21ED8  addi.w   #$80, d1
  21EDC  sub.w    $fc64.w, d1
  21EE0  sub.w    $fc26.w, d1
  21EE4  move.w   $20(a5), d0
  21EE8  addi.w   #$80, d0
  21EEC  add.w    $fc22.w, d0
  21EF0  bra.b    loc_21F26
loc_21EF2:
  21EF2  move.w   $6(a5), d1
  21EF6  addi.w   #$80, d1
  21EFA  sub.w    $fc64.w, d1
  21EFE  sub.w    $fc26.w, d1
  21F02  sub.w    $70(a5), d1
  21F06  move.w   $2(a5), d0
  21F0A  addi.w   #$80, d0
  21F0E  add.w    $fc22.w, d0
  21F12  btst.b   #$0, $f(a5)
  21F18  bne.b    loc_21F20
  21F1A  sub.w    $6e(a5), d0
  21F1E  bra.b    loc_21F24
loc_21F20:
  21F20  add.w    $6e(a5), d0
loc_21F24:
  21F24  sub.w    d3, d0
loc_21F26:
  21F26  sub.w    d3, d1
  21F28  cmpi.w   #$60, d0
  21F2C  bcs.b    loc_21F50
  21F2E  cmpi.w   #$1c0, d0
  21F32  bcc.b    loc_21F50
  21F34  cmpi.w   #$60, d1
  21F38  bcs.b    loc_21F50
  21F3A  cmpi.w   #$170, d1
  21F3E  bcc.b    loc_21F50
  21F40  addq.w   #$1, $fc14.w
  21F44  add.w    $fc14.w, d2
  21F48  move.w   d1, (a3)+
  21F4A  move.w   d2, (a3)+
  21F4C  move.w   d7, (a3)+
  21F4E  move.w   d0, (a3)+
loc_21F50:
  21F50  tst.b    $fc3f.w
  21F54  bne.b    loc_21F60
  21F56  subq.b   #$1, $6c(a5)
  21F5A  subq.b   #$1, $6d(a5)
  21F5E  bmi.b    loc_21F62
loc_21F60:
  21F60  rts
loc_21F62:
  21F62  bclr.b   #$3, $49(a5)
  21F68  rts

ordena_por_profundidade:
  21F6A  lea.l    $fce0.w, a2
  21F6E  movea.l  a2, a3
  21F70  move.w   #$824, d0
  21F74  move.w   #$5, d4
loc_21F78:
  21F78  move.w   d0, (a2)+
  21F7A  addi.w   #$80, d0
  21F7E  dbra     d4, loc_21F78
  21F82  move.w   #$24, d0
  21F86  move.w   #$7, d4
loc_21F8A:
  21F8A  move.w   d0, (a2)+
  21F8C  addi.w   #$100, d0
  21F90  dbra     d4, loc_21F8A
  21F94  move.w   #$c, d5
  21F98  lea.l    $ef00.w, a5
loc_21F9C:
  21F9C  lea.l    $2(a3), a4
  21FA0  move.w   d5, d6
loc_21FA2:
  21FA2  move.w   (a3), d0
  21FA4  tst.w    -$24(a5, d0.w)
  21FA8  beq.b    loc_21FCC
  21FAA  lea.l    (a5, d0.w), a1
  21FAE  move.w   (a4), d0
  21FB0  tst.w    -$24(a5, d0.w)
  21FB4  beq.b    loc_21FC6
  21FB6  lea.l    (a5, d0.w), a2
  21FBA  move.w   (a1), d0
  21FBC  cmp.w    (a2), d0
  21FBE  bcs.b    loc_21FC6
  21FC0  move.w   (a3), d0
  21FC2  move.w   (a4), (a3)
  21FC4  move.w   d0, (a4)
loc_21FC6:
  21FC6  addq.w   #$2, a4
  21FC8  dbra     d6, loc_21FA2
loc_21FCC:
  21FCC  addq.w   #$2, a3
  21FCE  dbra     d5, loc_21F9C
  21FD2  rts
