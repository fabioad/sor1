; Break (tipo 36) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_18D2A:
  18D2A  jsr      rotina_22D1A.l
  18D30  move.w   $0(a0), d0
  18D34  add.w    d0, d0
  18D36  movea.l  $18d3e(pc, d0.w), a1
  18D3A  jsr      (a1)
  18D3C  jmp      avanca_animacao.l
; tabela de estados 0x18D42
  18D42  dc.l     $18F98   ; 02
  18D46  dc.l     $198D0   ; 04
  18D4A  dc.l     $19838   ; 06
  18D4E  dc.l     $1985E   ; 08
  18D52  dc.l     $19630   ; 0A
  18D56  dc.l     $19528   ; 0C
  18D5A  dc.l     $19538   ; 0E
  18D5E  dc.l     $2496A   ; 10
  18D62  dc.l     $24C28   ; 12
  18D66  dc.l     $18DBA   ; 14
  18D6A  dc.l     $193B2   ; 16
  18D6E  dc.l     $193D0   ; 18
  18D72  dc.l     $194BE   ; 1A
  18D76  dc.l     $194BE   ; 1C
  18D7A  dc.l     $1951C   ; 1E
  18D7E  dc.l     $195AA   ; 20
  18D82  dc.l     $1961A   ; 22
  18D86  dc.l     $19598   ; 24
  18D8A  dc.l     $1968A   ; 26
  18D8E  dc.l     $1970C   ; 28
  18D92  dc.l     $1976C   ; 2A
  18D96  dc.l     $197FC   ; 2C
  18D9A  dc.l     $1982C   ; 2E
  18D9E  dc.l     $18F7A   ; 30

; ---- estado 02: decide_e_anda ----
; Break. Usa varios golpes do Axel: chutes (16), salto (18), golpe com o ombro (20), agarrao (1A).
loc_18F98:
  18F98  lea.l    loc_192B6(pc), a1
  18F9C  bclr.b   #$0, $de(a0)
  18FA2  move.b   $ff(a0), $bd(a0)
  18FA8  jsr      rotina_2577C.l
  18FAE  jsr      rotina_2598A.l
  18FB4  jsr      alvo_vulneravel_mais_proximo.l
  18FBA  bcs.b    loc_19006
  18FBC  jsr      vira_para_o_alvo.l
  18FC2  subq.w   #$1, $be(a0)
  18FC6  bpl.b    loc_18FCC
  18FC8  clr.w    $be(a0)
loc_18FCC:
  18FCC  subq.w   #$1, $c0(a0)
  18FD0  bpl.b    loc_18FD6
  18FD2  clr.w    $c0(a0)
loc_18FD6:
  18FD6  jsr      rotina_22CB8.l
  18FDC  move.w   $ce(a0), d4
  18FE0  add.w    d4, d4
  18FE2  lea.l    $18fea(pc, d4.w), a1
  18FE6  adda.w   (a1), a1
  18FE8  jmp      (a1)
  18FEA  dc       004e 00de 00ca 0084 006c 0098 00ae 006e 012c 0176 0194 0206 0294 01d6
loc_19006:
  19006  move.w   #$2, $d0(a0)
  1900C  jsr      alvo_mais_proximo.l
  19012  bcs.b    loc_19038
  19014  jsr      vira_para_o_alvo.l
  1901A  move.w   #$80, d0
  1901E  jsr      rotina_22AB0.l
  19024  bcs.b    loc_19038
  19026  tst.w    d0
  19028  bmi.b    loc_19038
  1902A  move.w   d0, $d2(a0)
  1902E  move.w   #$c, $d6(a0)
  19034  bra.w    loc_19126
loc_19038:
  19038  andi.w   #$1, $e(a0)
  1903E  ori.w    #$38, $e(a0)
  19044  move.l   #$0, $50(a0)
  1904C  move.l   #$0, $54(a0)
loc_19054:
  19054  subq.w   #$1, $d0(a0)
  19058  bmi.w    loc_192B6
  1905C  rts
loc_1905E:
  1905E  jsr      rotina_22B12.l
  19064  bra.b    loc_190CA
loc_19066:
  19066  jsr      rotina_22B12.l
  1906C  subq.w   #$1, $d0(a0)
  19070  bra.w    loc_190CA
loc_19074:
  19074  move.w   $d4(a0), d0
  19078  jsr      rotina_22AB0.l
  1907E  bcs.b    loc_19038
  19080  tst.w    d0
  19082  bmi.b    loc_19038
  19084  move.w   d0, $d2(a0)
  19088  bra.w    loc_190CA
loc_1908C:
  1908C  clr.b    $f515.w
  19090  jsr      rotina_229FC.l
  19096  bcs.b    loc_19038
  19098  bchg.b   #$3, d0
  1909C  move.w   d0, $d2(a0)
  190A0  bra.w    loc_19126
loc_190A4:
  190A4  clr.b    $f515.w
  190A8  jsr      rotina_229FC.l
  190AE  bcs.b    loc_19038
  190B0  move.w   d0, $d2(a0)
  190B4  bra.w    loc_19126
loc_190B8:
  190B8  clr.b    $f515.w
  190BC  jsr      rotina_229FC.l
  190C2  bcs.w    loc_19038
  190C6  move.w   d0, $d2(a0)
loc_190CA:
  190CA  move.w   $f710.w, d7
  190CE  addq.w   #$1, d7
  190D0  cmp.w    $40(a0), d7
  190D4  bgt.w    loc_19126
  190D8  move.w   $f710.w, d7
  190DC  addi.w   #$138, d7
  190E0  cmp.w    $40(a0), d7
  190E4  blt.w    loc_19126
  190E8  jsr      rotina_22760.l
  190EE  cmpi.w   #$8, d3
  190F2  bhi.b    loc_19126
  190F4  cmpi.w   #$68, d2
  190F8  bcc.b    loc_19126
  190FA  tst.w    $3c(a2)
  190FE  beq.b    loc_19110
  19100  moveq    #$64, d0
  19102  jsr      aleatorio_ate.l
  19108  cmp.b    $cd(a0), d0
  1910C  bls.w    loc_191DA
loc_19110:
  19110  cmpi.w   #$40, d2
  19114  bcs.w    loc_192EE
  19118  cmpi.w   #$48, d2
  1911C  bcs.b    loc_19126
  1911E  cmpi.w   #$68, d2
  19122  bcs.w    loc_192EE
loc_19126:
  19126  move.w   $d6(a0), d4
  1912A  add.w    $ae(a0), d4
  1912E  move.w   #$2, d3
  19132  cmpi.w   #$18, d4
  19136  bls.b    loc_19146
  19138  move.w   #$b6, d3
  1913C  cmpi.w   #$40, d4
  19140  bls.b    loc_19146
  19142  move.w   #$b8, d3
loc_19146:
  19146  move.w   d3, d5
  19148  jsr      rotina_22932.l
  1914E  bra.w    loc_19054
loc_19152:
  19152  cmpi.w   #$8, d3
  19156  bhi.b    loc_19126
  19158  cmpi.w   #$68, d2
  1915C  bcc.b    loc_19126
  1915E  tst.w    $3c(a2)
  19162  beq.w    loc_192EE
  19166  bra.w    loc_191DA
  1916A  dc       4eb9 0002 3c02 4e75
loc_19172:
  19172  subq.w   #$1, $d0(a0)
  19176  bpl.b    loc_19190
  19178  jsr      rotina_21E5E.l
  1917E  move.w   #$16, $0(a0)
  19184  andi.w   #$1, $e(a0)
  1918A  ori.w    #$bc, $e(a0)
loc_19190:
  19190  rts
loc_19192:
  19192  jsr      rotina_21E5E.l
  19198  move.w   #$4, $68(a0)
  1919E  move.l   #$341, d0
  191A4  jsr      som_poe_na_fila.l
  191AA  move.w   #$18, $0(a0)
  191B0  andi.w   #$1, $e(a0)
  191B6  ori.w    #$4, $e(a0)
  191BC  lea.l    $18da2(pc), a1
  191C0  move.l   (a1), $4c(a0)
  191C4  move.l   $4(a1), $48(a0)
  191CA  btst.b   #$0, $f(a0)
  191D0  beq.w    loc_191D8
  191D4  neg.l    $48(a0)
loc_191D8:
  191D8  rts
loc_191DA:
  191DA  jsr      rotina_21E5E.l
  191E0  bclr.b   #$7, $58(a0)
  191E6  move.l   #$e00223, d0
  191EC  jsr      som_poe_na_fila.l
  191F2  move.w   #$20, $0(a0)
  191F8  andi.w   #$1, $e(a0)
  191FE  ori.w    #$be, $e(a0)
  19204  rts
loc_19206:
  19206  move.w   $ca(a0), d4
  1920A  lsr.w    #$2, d4
  1920C  move.w   d4, $c0(a0)
  19210  cmpi.w   #$8, d3
  19214  bhi.b    loc_19226
  19216  cmpi.w   #$90, d2
  1921A  blt.w    loc_19226
  1921E  cmpi.w   #$b0, d2
  19222  ble.w    loc_1925C
loc_19226:
  19226  move.w   #$a0, d4
  1922A  btst.b   #$0, $f(a0)
  19230  beq.w    loc_19236
  19234  neg.w    d4
loc_19236:
  19236  jsr      rotina_22C32.l
  1923C  move.w   d0, $d2(a0)
  19240  move.b   $ee(a0), d0
  19244  jsr      aleatorio_mais_menos.l
  1924A  add.b    $ed(a0), d0
  1924E  move.w   d0, $d6(a0)
  19252  move.w   #$2, $d0(a0)
  19258  bra.w    loc_19126
loc_1925C:
  1925C  move.l   $18db2(pc), $50(a0)
  19262  btst.b   #$0, $f(a0)
  19268  beq.w    loc_19270
  1926C  neg.l    $50(a0)
loc_19270:
  19270  move.w   $ca(a0), $c0(a0)
  19276  move.l   #$b00224, d0
  1927C  jsr      som_poe_na_fila.l
  19282  move.w   #$26, $0(a0)
  19288  andi.w   #$1, $e(a0)
  1928E  ori.w    #$ac, $e(a0)
  19294  rts
loc_19296:
  19296  jsr      rotina_21E5E.l
  1929C  move.w   $ca(a0), $c0(a0)
  192A2  andi.w   #$1, $e(a0)
  192A8  ori.w    #$aa, $e(a0)
  192AE  move.w   #$28, $0(a0)
  192B4  rts
loc_192B6:
  192B6  jsr      alvo_mais_proximo.l
  192BC  bcs.w    loc_19006
  192C0  tst.w    $c0(a0)
  192C4  bne.b    loc_192E0
  192C6  cmpi.w   #$50, d2
  192CA  ble.b    loc_192E0
  192CC  moveq    #$64, d0
  192CE  jsr      aleatorio_ate.l
  192D4  cmp.b    $fd(a0), d0
  192D8  ble.w    loc_19384
  192DC  bra.w    loc_1936C
loc_192E0:
  192E0  tst.w    $be(a0)
  192E4  beq.w    loc_1932E
  192E8  cmpi.w   #$8, d3
  192EC  bhi.b    loc_19302
loc_192EE:
  192EE  cmpi.w   #$40, d2
  192F2  bcs.b    loc_1933C
  192F4  cmpi.w   #$48, d2
  192F8  bcs.w    loc_1930A
  192FC  cmpi.w   #$68, d2
  19300  bcs.b    loc_1935E
loc_19302:
  19302  jsr      sorteia_tatica.l
  19308  rts
loc_1930A:
  1930A  jsr      tatica_5_foge.l
  19310  move.w   #$1, $ce(a0)
  19316  jsr      rotina_22760.l
  1931C  move.w   d1, d4
  1931E  andi.w   #$1, d4
  19322  lsl.w    #$3, d4
  19324  ori.w    #$4, d4
  19328  move.w   d4, $d2(a0)
  1932C  rts
loc_1932E:
  1932E  move.w   $c6(a0), $be(a0)
  19334  jsr      tatica_2_aproxima.l
  1933A  rts
loc_1933C:
  1933C  tst.w    $3c(a2)
  19340  bpl.w    loc_1934C
  19344  move.w   #$d, $ce(a0)
  1934A  rts
loc_1934C:
  1934C  move.w   #$9, $ce(a0)
  19352  clr.w    $d0(a0)
  19356  move.b   $fe(a0), $d1(a0)
  1935C  rts
loc_1935E:
  1935E  tst.w    $3c(a2)
  19362  bmi.b    loc_1936A
  19364  move.w   #$a, $ce(a0)
loc_1936A:
  1936A  rts
loc_1936C:
  1936C  move.w   #$b, $ce(a0)
  19372  clr.w    $d4(a0)
  19376  btst.b   #$0, d0
  1937A  beq.b    loc_19382
  1937C  move.w   #$1, $d4(a0)
loc_19382:
  19382  rts
loc_19384:
  19384  move.w   #$c, $ce(a0)
  1938A  rts
loc_1938C:
  1938C  clr.w    $ce(a0)
  19390  clr.w    $d0(a0)
loc_19394:
  19394  bset.b   #$7, $58(a0)
  1939A  andi.w   #$1, $e(a0)
  193A0  ori.w    #$0, $e(a0)
  193A6  move.w   #$2, $0(a0)
  193AC  clr.w    $3c(a0)
  193B0  rts

; ---- estado 04: estado_04 ----
; Rotina curta de apoio.
loc_198D0:
  198D0  bsr.w    rotina_19B2A
  198D4  bcc.b    loc_198DC
  198D6  jsr      rotina_19A3A.l
loc_198DC:
  198DC  clr.w    $d4(a0)
  198E0  jmp      loc_21E70.l
loc_198E6:
  198E6  move.w   $c6(a0), $be(a0)
  198EC  jsr      tatica_5_foge.l
  198F2  bra.w    loc_19394
loc_198F6:
  198F6  jsr      aloca_efeito.l
  198FC  bcs.b    loc_1994C
  198FE  move.w   #$2, $0(a2)
  19904  move.w   #$86, $c(a2)
  1990A  move.w   #$5ab, $a(a2)
  19910  ori.b    #$14, $1e(a2)
  19916  bclr.b   #$7, $1e(a2)
  1991C  move.l   $40(a0), $40(a2)
  19922  move.l   $44(a0), $44(a2)
  19928  addq.w   #$1, $44(a2)
  1992C  move.w   $1994e(pc, d0.w), $38(a2)
  19932  btst.b   #$0, $f(a0)
  19938  beq.w    loc_19940
  1993C  neg.l    $38(a2)
loc_19940:
  19940  move.w   $19962(pc, d0.w), $3c(a2)
  19946  move.w   $19976(pc, d0.w), $e(a2)
loc_1994C:
  1994C  rts
  1994E  dc       0000 0020 ffe8 0010 fff8 ffdc 0020 ffe8 0010 fff8 fff8 fff8 fff8 fff8 fff0 fff8
  1996E  dc       fff8 fff4 fff0 fff0 0002 0002 0002 0002 0002 0000 0000 0000 0000 0000
rotina_1998A:
  1998A  move.w   d0, -(a7)
  1998C  jsr      aloca_efeito.l
  19992  bcs.b    loc_19A00
  19994  move.w   #$e, $0(a2)
  1999A  move.w   #$9e, $c(a2)
  199A0  move.w   #$85ab, $a(a2)
  199A6  ori.b    #$14, $1e(a2)
  199AC  bclr.b   #$7, $1e(a2)
  199B2  bset.b   #$7, $5a(a2)
  199B8  move.l   $40(a0), $40(a2)
  199BE  move.l   $44(a0), $44(a2)
  199C4  addq.w   #$1, $44(a2)
  199C8  move.w   $19a04(pc, d0.w), $38(a2)
  199CE  btst.b   #$0, $f(a0)
  199D4  beq.w    loc_199DC
  199D8  neg.l    $38(a2)
loc_199DC:
  199DC  move.w   $19a16(pc, d0.w), $3c(a2)
  199E2  move.w   $19a28(pc, d0.w), $e(a2)
  199E8  moveq    #$6, d0
  199EA  jsr      aleatorio_ate.l
  199F0  move.w   d0, $68(a2)
  199F4  bclr.b   #$4, $1e(a2)
  199FA  bset.b   #$1, $1e(a2)
loc_19A00:
  19A00  move.w   (a7)+, d0
  19A02  rts
  19A04  dc       0030 0024 0018 0010 0004 fffc fff0 ffe4 ffe0 fff8 fff8 ffec fff8 fff8 ffe8 fff8
  19A24  dc       ffec fffc 000a 000a 000a 000a 000a 000a 000a 000a 000a
rotina_19A3A:
  19A3A  jsr      aloca_efeito.l
  19A40  bcs.b    loc_19AA0
  19A42  move.l   #$d00230, d0
  19A48  jsr      som_poe_na_fila.l
  19A4E  movea.w  $60(a0), a1
  19A52  move.w   #$e, $0(a2)
  19A58  move.w   #$9e, $c(a2)
  19A5E  move.w   #$85ab, $a(a2)
  19A64  ori.b    #$14, $1e(a2)
  19A6A  bclr.b   #$7, $1e(a2)
  19A70  bset.b   #$7, $5a(a2)
  19A76  move.w   #$2, $e(a2)
  19A7C  move.w   $64(a1), $40(a2)
  19A82  move.w   $44(a0), $44(a2)
  19A88  move.w   $66(a1), d1
  19A8C  sub.w    $44(a0), d1
  19A90  move.w   d1, $3c(a2)
  19A94  subq.w   #$8, $3c(a2)
  19A98  addq.w   #$8, $44(a2)
  19A9C  clr.w    $68(a2)
loc_19AA0:
  19AA0  rts
rotina_19AA2:
  19AA2  jsr      aloca_efeito.l
  19AA8  bcs.w    loc_19B28
  19AAC  move.l   #$fe0230, d0
  19AB2  jsr      som_poe_na_fila.l
  19AB8  move.w   #$e, $0(a2)
  19ABE  move.w   #$9e, $c(a2)
  19AC4  move.w   #$85ab, $a(a2)
  19ACA  ori.b    #$14, $1e(a2)
  19AD0  bclr.b   #$7, $1e(a2)
  19AD6  bset.b   #$7, $5a(a2)
  19ADC  move.w   #$2, $e(a2)
  19AE2  move.w   $40(a0), $40(a2)
  19AE8  move.w   $44(a0), $44(a2)
  19AEE  addq.w   #$8, $44(a2)
  19AF2  move.w   $38(a0), $38(a2)
  19AF8  move.w   $3c(a0), $3c(a2)
  19AFE  move.w   #$38, d0
  19B02  jsr      aleatorio_ate.l
  19B08  neg.w    d0
  19B0A  add.w    d0, $3c(a2)
  19B0E  subq.w   #$8, $3c(a2)
  19B12  move.w   #$20, d0
  19B16  jsr      aleatorio_ate.l
  19B1C  subi.w   #$10, d0
  19B20  add.w    d0, $38(a2)
  19B24  clr.w    $68(a2)
loc_19B28:
  19B28  rts
rotina_19B2A:
  19B2A  moveq    #$0, d0
  19B2C  move.w   $8a(a0), d0
  19B30  mulu.w   #$34, d0
  19B34  moveq    #$0, d1
  19B36  move.b   $6c(a0), d1
  19B3A  bpl.b    loc_19B3E
  19B3C  moveq    #$0, d1
loc_19B3E:
  19B3E  add.w    d1, d0
  19B40  lea.l    $b0(a0), a1
  19B44  moveq    #$0, d2
  19B46  moveq    #$5, d1
loc_19B48:
  19B48  cmp.w    (a1)+, d0
  19B4A  bcc.b    loc_19B54
  19B4C  addq.w   #$1, d2
  19B4E  dbra     d1, loc_19B48
  19B52  bra.b    loc_19B7E
loc_19B54:
  19B54  cmp.b    $bc(a0), d2
  19B58  beq.b    loc_19B7E
  19B5A  move.b   d2, $bc(a0)
  19B5E  lsl.w    #$5, d2
  19B60  lea.l    $19b64(pc, d2.w), a1
  19B64  lea.l    $fa20.w, a2
  19B68  jsr      copia_32_bytes.l
  19B6E  moveq    #$0, d0
  19B70  move.b   $cc(a0), d0
  19B74  add.w    d0, $ae(a0)
  19B78  ori.w    #$1, sr
  19B7C  rts
loc_19B7E:
  19B7E  andi.w   #$fffe, sr
  19B82  rts
  19B84  dc       0000 0eee 0222 06ae 026a 0026 0e80 0820 0eaa 0c66 0842 0aac 0668 00ee 008e 0000
  19BA4  dc       0000 0cee 0222 068e 024a 0026 0e80 0820 0eaa 0c66 0842 08ac 0468 00ee 008e 0000
  19BC4  dc       0000 0cce 0222 048e 004a 0026 0e80 0820 0eaa 0c66 0842 08ae 046a 00ee 008e 0000
  19BE4  dc       0000 0ace 0222 028e 004c 0026 0e80 0820 0eaa 0c66 0842 06ae 026a 00ee 008e 0000
  19C04  dc       0000 06ce 0222 008e 002c 0008 0e80 0820 0eaa 0c66 0842 048e 004a 00ee 006e 0000

; ---- estado 06: estado_06 ----
; Rotina curta de apoio.
loc_19838:
  19838  move.b   #$1, $f508.w
  1983E  subq.w   #$1, $ac(a0)
  19842  bpl.b    loc_19858
  19844  move.w   #$4, d0
  19848  jsr      aleatorio_ate.l
  1984E  addq.w   #$2, d0
  19850  move.w   d0, $ac(a0)
  19854  bsr.w    rotina_19AA2
loc_19858:
  19858  jmp      rotina_24096.l

; ---- estado 08: estado_08 ----
; Rotina curta de apoio.
loc_1985E:
  1985E  move.w   $d0(a0), d0
  19862  move.w   $1986a(pc, d0.w), d0
  19866  jmp      $1986a(pc, d0.w)
  1986A  dc       0006 001a 0058
loc_19870:
  19870  addq.w   #$2, $d0(a0)
  19874  clr.w    $d4(a0)
  19878  clr.w    $ce(a0)
  1987C  move.w   #$1e, $68(a0)
  19882  rts
loc_19884:
  19884  subq.w   #$1, $68(a0)
  19888  bpl.b    loc_198C0
  1988A  moveq    #$8, d1
  1988C  moveq    #$0, d0
loc_1988E:
  1988E  bsr.w    rotina_1998A
  19892  addq.w   #$2, d0
  19894  dbra     d1, loc_1988E
  19898  move.l   #$ff0230, d0
  1989E  jsr      som_poe_na_fila.l
  198A4  andi.w   #$1, $e(a0)
  198AA  ori.w    #$b0, $e(a0)
  198B0  andi.w   #$dfff, $a(a0)
  198B6  move.w   #$50, $d4(a0)
  198BC  addq.w   #$2, $d0(a0)
loc_198C0:
  198C0  rts
loc_198C2:
  198C2  subq.w   #$1, $d4(a0)
  198C6  bpl.b    loc_198CE
  198C8  move.b   #$1, $f60d.w
loc_198CE:
  198CE  rts

; ---- estado 0A: derrubado ----
; Levanta ja com o gancho (BE).
loc_19630:
  19630  jsr      estado_derrubado.l
  19636  bsr.w    rotina_19B2A
  1963A  clr.w    $d4(a0)
  1963E  cmpi.w   #$2, $0(a0)
  19644  bne.b    loc_19688
  19646  jsr      rotina_22760.l
  1964C  cmpi.w   #$8, d3
  19650  bhi.b    loc_19684
  19652  cmpi.w   #$30, d2
  19656  bhi.b    loc_19684
  19658  jsr      rotina_21E5E.l
  1965E  bclr.b   #$7, $58(a0)
  19664  move.l   #$e00223, d0
  1966A  jsr      som_poe_na_fila.l
  19670  move.w   #$20, $0(a0)
  19676  andi.w   #$1, $e(a0)
  1967C  ori.w    #$be, $e(a0)
  19682  rts
loc_19684:
  19684  bra.w    loc_1938C
loc_19688:
  19688  rts

; ---- estado 0C: agarrado_de_frente ----
; Nao aceita: solta-se com o especial (24), grito 224.
loc_19528:
  19528  jsr      rotina_2481A.l
  1952E  btst.b   #$7, $6f(a0)
  19534  beq.b    loc_19548
  19536  rts

; ---- estado 0E: agarrado_por_tras ----
; Idem.
loc_19538:
  19538  jsr      rotina_248D0.l
  1953E  btst.b   #$7, $6f(a0)
  19544  beq.b    loc_19548
  19546  rts
loc_19548:
  19548  movea.w  $60(a0), a3
  1954C  cmpi.w   #$22, $0(a3)
  19552  beq.b    loc_19596
  19554  btst.b   #$0, $89(a3)
  1955A  bne.b    loc_19596
  1955C  subq.b   #$1, $bd(a0)
  19560  bpl.b    loc_19596
  19562  clr.b    $bd(a0)
  19566  bclr.b   #$4, $58(a0)
  1956C  bclr.b   #$5, $58(a3)
  19572  bclr.b   #$7, $58(a0)
  19578  move.l   #$b00224, d0
  1957E  jsr      som_poe_na_fila.l
  19584  move.w   #$24, $0(a0)
  1958A  andi.w   #$1, $e(a0)
  19590  ori.w    #$5e, $e(a0)
loc_19596:
  19596  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_18DBA:
  18DBA  lea.l    $ac(a0), a1
  18DBE  moveq    #$10, d0
  18DC0  moveq    #$0, d1
loc_18DC2:
  18DC2  move.w   d1, (a1)+
  18DC4  dbra     d0, loc_18DC2
  18DC8  ori.b    #$14, $de(a0)
  18DCE  bclr.b   #$0, $de(a0)
  18DD4  moveq    #$0, d0
  18DD6  move.b   $df(a0), d0
  18DDA  cmpi.b   #$5, d0
  18DDE  bls.b    loc_18DE4
  18DE0  move.b   #$5, d0
loc_18DE4:
  18DE4  lsl.w    #$5, d0
  18DE6  lea.l    $18e8a(pc), a2
  18DEA  lea.l    (a2, d0.w), a2
  18DEE  lea.l    $e0(a0), a1
  18DF2  moveq    #$1f, d1
loc_18DF4:
  18DF4  move.b   (a2)+, (a1)+
  18DF6  dbra     d1, loc_18DF4
  18DFA  moveq    #$0, d0
  18DFC  move.b   $df(a0), d0
  18E00  cmpi.b   #$5, d0
  18E04  bls.b    loc_18E08
  18E06  moveq    #$5, d0
loc_18E08:
  18E08  lsl.w    #$3, d0
  18E0A  lea.l    $18f4a(pc), a2
  18E0E  lea.l    (a2, d0.w), a2
  18E12  lea.l    $c6(a0), a1
  18E16  moveq    #$3, d1
loc_18E18:
  18E18  move.w   (a2)+, (a1)+
  18E1A  dbra     d1, loc_18E18
  18E1E  move.w   $c6(a0), $be(a0)
  18E24  move.w   $ca(a0), $c0(a0)
  18E2A  bset.b   #$7, $1e(a0)
  18E30  bset.b   #$7, $58(a0)
  18E36  move.w   #$4, $30(a0)
  18E3C  move.l   #$4fc00082, $f720.w
  18E44  clr.w    $ce(a0)
  18E48  moveq    #$0, d0
  18E4A  move.w   $8a(a0), d0
  18E4E  mulu.w   #$34, d0
  18E52  moveq    #$0, d1
  18E54  move.b   $6c(a0), d1
  18E58  add.w    d1, d0
  18E5A  move.w   d0, d1
  18E5C  divu.w   #$6, d1
  18E60  moveq    #$4, d2
  18E62  lea.l    $b0(a0), a1
loc_18E66:
  18E66  sub.w    d1, d0
  18E68  move.w   d0, (a1)+
  18E6A  dbra     d2, loc_18E66
  18E6E  clr.b    $bc(a0)
  18E72  clr.w    $ae(a0)
  18E76  move.w   #$30, $0(a0)
  18E7C  andi.w   #$1, $e(a0)
  18E82  ori.w    #$38, $e(a0)
  18E88  rts
  18E8A  dc       2814 0028 1463 2814 1414 0800 5a08 10a0 1014 1408 1e28 0608 1e14 1806 0828 0c12
  18EAA  dc       1e14 0028 1463 1e14 1414 0a00 5a0e 10a0 1014 140c 1e28 0c08 1e14 1c06 0a32 090e
  18ECA  dc       1414 0028 1463 1414 1414 1000 5a14 10a0 1014 1410 1e28 1008 1e14 2006 103c 060a
  18EEA  dc       1414 0028 1463 0a14 1414 1600 5a1a 10a0 1014 1416 1e28 1608 1e14 2406 1646 0406
  18F0A  dc       0a14 0028 1463 0a14 1414 1c00 5a20 10a0 1014 141c 1e28 1c08 1e14 2806 1c50 0203
  18F2A  dc       0519 0028 1463 0a14 1414 1200 5a26 10a0 1014 1422 1e28 2208 1e14 2806 225a 0101
  18F4A  dc       00b4 003c 00c8 0614 00b4 0028 00a0 0628 00b4 001e 0064 063c 00b4 0014 0050 0846
  18F6A  dc       008c 000a 0028 0a50 0078 0005 001e 0a5a

; ---- estado 16: chute ----
; (BC) Fica na animacao de ataque ate o fim, testando a caixa do golpe a cada quadro (0x25320), e volta para 02.
loc_193B2:
  193B2  jsr      rotina_2577C.l
  193B8  jsr      rotina_25320.l
  193BE  jsr      rotina_2598A.l
  193C4  btst.b   #$0, $1e(a0)
  193CA  bne.w    loc_198E6
  193CE  rts

; ---- estado 18: salto ----
; Salta (04) e bate no ar (50).
loc_193D0:
  193D0  jsr      rotina_2577C.l
  193D6  jsr      rotina_25320.l
  193DC  jsr      rotina_2598A.l
  193E2  subq.w   #$1, $68(a0)
  193E6  bpl.w    loc_194BC
  193EA  move.l   $48(a0), $50(a0)
  193F0  move.l   $4c(a0), d0
  193F4  add.l    d0, $3c(a0)
  193F8  addi.l   #$4000, $4c(a0)
  19400  bne.b    loc_19424
  19402  move.l   #$8000, d0
  19408  btst.b   #$0, $f(a0)
  1940E  beq.w    loc_19414
  19412  neg.l    d0
loc_19414:
  19414  add.l    d0, $48(a0)
  19418  andi.w   #$1, $e(a0)
  1941E  ori.w    #$50, $e(a0)
loc_19424:
  19424  tst.l    $3c(a0)
  19428  bmi.w    loc_194BC
  1942C  move.l   #$342, d0
  19432  jsr      som_poe_na_fila.l
  19438  movea.l  $d8(a0), a3
  1943C  tst.w    $3c(a3)
  19440  bne.w    loc_198E6
  19444  moveq    #$0, d1
  19446  move.w   $40(a0), d0
  1944A  sub.w    $40(a3), d0
  1944E  bpl.b    loc_19454
  19450  neg.w    d0
  19452  moveq    #$1, d1
loc_19454:
  19454  cmpi.w   #$20, d0
  19458  bcc.w    loc_198E6
  1945C  jsr      rotina_11B18(pc)
  19460  bcc.w    loc_198E6
  19464  btst.b   #$0, $f(a0)
  1946A  beq.w    loc_19474
  1946E  tst.w    d1
  19470  bne.b    loc_19484
  19472  bra.b    loc_19478
loc_19474:
  19474  tst.w    d1
  19476  beq.b    loc_19484
loc_19478:
  19478  bchg.b   #$0, $f(a0)
  1947E  bchg.b   #$0, $f(a3)
loc_19484:
  19484  bclr.b   #$0, $58(a3)
  1948A  btst.b   #$0, $f(a0)
  19490  bne.w    loc_1949A
  19494  bset.b   #$0, $58(a3)
loc_1949A:
  1949A  bset.b   #$5, $58(a0)
  194A0  bset.b   #$4, $58(a3)
  194A6  move.w   a3, $5e(a0)
  194AA  clr.w    $60(a0)
  194AE  move.w   a0, $60(a3)
  194B2  clr.w    $5e(a3)
  194B6  jsr      rotina_2598A.l
loc_194BC:
  194BC  rts

; ---- estado 1A: agarra_de_frente ----
; Agarra (08) e vira o jogador para tras (1E), grito 224.
loc_194BE:
  194BE  bset.b   #$0, $de(a0)
  194C4  movea.w  $5e(a0), a2
  194C8  btst.b   #$5, $58(a0)
  194CE  beq.b    loc_194D8
  194D0  btst.b   #$4, $58(a2)
  194D6  bne.b    loc_194DE
loc_194D8:
  194D8  jmp      loc_21F7C.l
loc_194DE:
  194DE  subq.w   #$1, $68(a0)
  194E2  cmpi.w   #$ffff, $68(a0)
  194E8  bne.b    loc_1951A
  194EA  bclr.b   #$7, $58(a2)
  194F0  bset.b   #$7, $6f(a2)
  194F6  andi.b   #$5f, $58(a0)
  194FC  move.l   #$b00224, d0
  19502  jsr      som_poe_na_fila.l
  19508  andi.w   #$1, $e(a0)
  1950E  ori.w    #$48, $e(a0)
  19514  move.w   #$1e, $0(a0)
loc_1951A:
  1951A  rts

; ---- estado 1E: arremessa_para_tras ----
; Ponte (48).
loc_1951C:
  1951C  btst.b   #$0, $1e(a0)
  19522  bne.w    loc_198E6
  19526  rts

; ---- estado 20: gancho ----
; Sobe com o punho em chamas (BE).
loc_195AA:
  195AA  jsr      rotina_2577C.l
  195B0  jsr      rotina_2598A.l
  195B6  jsr      rotina_25320.l
  195BC  btst.b   #$0, $1e(a0)
  195C2  bne.b    loc_195FA
  195C4  cmpi.w   #$3, $18(a0)
  195CA  ble.b    loc_195D4
  195CC  cmpi.w   #$9, $18(a0)
  195D2  ble.b    loc_195E4
loc_195D4:
  195D4  cmpi.w   #$1, $18(a0)
  195DA  bne.b    loc_195E2
  195DC  bset.b   #$7, $58(a0)
loc_195E2:
  195E2  rts
loc_195E4:
  195E4  addi.l   #$fffec000, $50(a0)
  195EC  btst.b   #$0, $f(a0)
  195F2  beq.b    loc_195F8
  195F4  neg.l    $50(a0)
loc_195F8:
  195F8  rts
loc_195FA:
  195FA  move.w   $c8(a0), $d0(a0)
  19600  bset.b   #$7, $58(a0)
  19606  andi.w   #$1, $e(a0)
  1960C  ori.w    #$0, $e(a0)
  19612  move.w   #$22, $0(a0)
  19618  rts

; ---- estado 22: recupera ----
; Parado depois do gancho: hora de bater.
loc_1961A:
  1961A  jsr      rotina_2577C.l
  19620  jsr      rotina_2598A.l
  19626  subq.w   #$1, $d0(a0)
  1962A  bmi.w    loc_198E6
  1962E  rts

; ---- estado 24: golpe_em_quem_agarra ----
; Especial giratorio (5E) quando e agarrado.
loc_19598:
  19598  jsr      rotina_25320.l
  1959E  btst.b   #$0, $1e(a0)
  195A4  bne.w    loc_198E6
  195A8  rts

; ---- estado 26: rola_para_longe ----
; Rolamento (AC).
loc_1968A:
  1968A  jsr      rotina_2577C.l
  19690  jsr      rotina_25320.l
  19696  jsr      rotina_2598A.l
  1969C  cmpi.w   #$9, $18(a0)
  196A2  bls.w    loc_196DE
  196A6  cmpi.w   #$a, $18(a0)
  196AC  bne.b    loc_1970A
  196AE  cmpi.w   #$1, $16(a0)
  196B4  bne.b    loc_1970A
  196B6  move.l   #$ffcc0000, $3c(a0)
  196BE  lea.l    $18daa(pc), a1
  196C2  move.l   $0(a1), $4c(a0)
  196C8  move.l   $4(a1), $48(a0)
  196CE  btst.b   #$0, $f(a0)
  196D4  beq.w    loc_196DC
  196D8  neg.l    $48(a0)
loc_196DC:
  196DC  rts
loc_196DE:
  196DE  move.l   $48(a0), $50(a0)
  196E4  move.l   $4c(a0), d0
  196E8  addi.l   #$4000, $4c(a0)
  196F0  add.l    d0, $3c(a0)
  196F4  tst.w    $4c(a0)
  196F8  bmi.b    loc_1970A
  196FA  cmpi.w   #$ffcc, $3c(a0)
  19700  ble.b    loc_1970A
  19702  clr.l    $3c(a0)
  19706  bra.w    loc_1938C
loc_1970A:
  1970A  rts

; ---- estado 28: chama ----
; Provoca (AA) e corre (2A).
loc_1970C:
  1970C  btst.b   #$0, $1e(a0)
  19712  beq.b    loc_1976A
  19714  jsr      rotina_22760.l
  1971A  jsr      rotina_23774.l
  19720  move.l   $48(a0), d0
  19724  moveq    #$0, d1
  19726  move.b   $fc(a0), d1
  1972A  move.w   $ae(a0), d2
  1972E  lsr.w    #$2, d2
  19730  add.w    d2, d1
  19732  jsr      rotina_22146.l
  19738  move.l   d0, $48(a0)
  1973C  move.l   $4c(a0), d0
  19740  moveq    #$0, d1
  19742  move.b   $fc(a0), d1
  19746  move.w   $ae(a0), d2
  1974A  lsr.w    #$2, d2
  1974C  add.w    d2, d1
  1974E  jsr      rotina_22146.l
  19754  move.l   d0, $4c(a0)
  19758  move.w   #$2a, $0(a0)
  1975E  andi.w   #$1, $e(a0)
  19764  ori.w    #$36, $e(a0)
loc_1976A:
  1976A  rts

; ---- estado 2A: corre ----
; Corrida (36) que termina no gancho (BE) ou no golpe de avanco (AE).
loc_1976C:
  1976C  jsr      rotina_2577C.l
  19772  jsr      rotina_2598A.l
  19778  jsr      rotina_22760.l
  1977E  cmpi.w   #$8, d3
  19782  bhi.b    loc_197B0
  19784  cmpi.w   #$30, d2
  19788  bhi.b    loc_197B0
  1978A  bclr.b   #$7, $58(a0)
  19790  move.l   #$e00223, d0
  19796  jsr      som_poe_na_fila.l
  1979C  move.w   #$20, $0(a0)
  197A2  andi.w   #$1, $e(a0)
  197A8  ori.w    #$be, $e(a0)
  197AE  rts
loc_197B0:
  197B0  cmpi.w   #$20, d2
  197B4  bhi.b    loc_197EE
  197B6  move.w   $e(a0), d4
  197BA  andi.w   #$1, d4
  197BE  andi.w   #$1, d1
  197C2  eor.w    d1, d4
  197C4  beq.b    loc_197EE
  197C6  move.l   $18db6(pc), $c2(a0)
  197CC  btst.b   #$0, $f(a0)
  197D2  beq.w    loc_197DA
  197D6  neg.l    $c2(a0)
loc_197DA:
  197DA  move.w   #$2c, $0(a0)
  197E0  andi.w   #$1, $e(a0)
  197E6  ori.w    #$ae, $e(a0)
  197EC  rts
loc_197EE:
  197EE  move.l   $48(a0), $50(a0)
  197F4  move.l   $4c(a0), $54(a0)
  197FA  rts

; ---- estado 2C: golpe_de_avanco ----
; Grito 223.
loc_197FC:
  197FC  move.l   $c2(a0), $50(a0)
  19802  move.l   #$3000, d0
  19808  btst.b   #$0, $f(a0)
  1980E  beq.w    loc_19814
  19812  neg.l    d0
loc_19814:
  19814  add.l    d0, $c2(a0)
  19818  tst.w    $c2(a0)
  1981C  bne.b    loc_1982A
  1981E  move.w   #$14, $d0(a0)
  19824  move.w   #$2e, $0(a0)
loc_1982A:
  1982A  rts

; ---- estado 2E: fim_do_avanco ----
; Rotina curta de apoio.
loc_1982C:
  1982C  subq.w   #$1, $d0(a0)
  19830  bpl.b    loc_19836
  19832  bra.w    loc_1938C
loc_19836:
  19836  rts

; ---- estado 30: pose ----
; Em guarda (38) no comeco.
loc_18F7A:
  18F7A  cmpi.w   #$1c0, $f710.w
  18F80  bne.b    loc_18F96
  18F82  move.w   #$310, $f674.w
  18F88  moveq    #$1, d0
  18F8A  jsr      som_toca.l
  18F90  move.w   #$2, $0(a0)
loc_18F96:
  18F96  rts
