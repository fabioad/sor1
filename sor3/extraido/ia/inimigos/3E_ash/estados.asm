; Ash (tipo 3E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_1CE86:
  1CE86  jsr      rotina_22D1A.l
  1CE8C  move.w   $0(a0), d0
  1CE90  add.w    d0, d0
  1CE92  movea.l  $1ce9a(pc, d0.w), a1
  1CE96  jsr      (a1)
  1CE98  jmp      avanca_animacao.l
; tabela de estados 0x1CE9E
  1CE9E  dc.l     $1D13C   ; 02
  1CEA2  dc.l     $21E70   ; 04
  1CEA6  dc.l     $1D6DC   ; 06
  1CEAA  dc.l     $1D96C   ; 08
  1CEAE  dc.l     $24264   ; 0A
  1CEB2  dc.l     $2481A   ; 0C
  1CEB6  dc.l     $248D0   ; 0E
  1CEBA  dc.l     $2496A   ; 10
  1CEBE  dc.l     $24C28   ; 12
  1CEC2  dc.l     $1CEF6   ; 14
  1CEC6  dc.l     $1D418   ; 16
  1CECA  dc.l     $1D5AE   ; 18
  1CECE  dc.l     $1D5D0   ; 1A
  1CED2  dc.l     $1D5D0   ; 1C
  1CED6  dc.l     $1D506   ; 1E
  1CEDA  dc.l     $1D660   ; 20
  1CEDE  dc.l     $1D64A   ; 22
  1CEE2  dc.l     $1D0E0   ; 24
  1CEE6  dc.l     $1D6F4   ; 26
  1CEEA  dc.l     $1D7DE   ; 28
  1CEEE  dc.l     $1D90A   ; 2A
  1CEF2  dc.l     $1D94A   ; 2C

; ---- estado 02: decide_e_anda ----
; Ash. Salta sobre o jogador (16, 1E) e agarra (1A). Sons 217.
loc_1D13C:
  1D13C  lea.l    loc_1D302(pc), a1
  1D140  jsr      rotina_2577C.l
  1D146  jsr      rotina_2598A.l
  1D14C  moveq    #$0, d4
  1D14E  move.b   $fe(a0), d4
  1D152  jsr      rotina_22154(pc)
  1D156  jsr      alvo_vulneravel_mais_proximo(pc)
  1D15A  bcs.b    loc_1D18E
  1D15C  jsr      vira_para_o_alvo(pc)
  1D160  jsr      rotina_1DA6C(pc)
  1D164  clr.w    $f676.w
  1D168  move.w   $ce(a0), d4
  1D16C  add.w    d4, d4
  1D16E  lea.l    $1d176(pc, d4.w), a1
  1D172  adda.w   (a1), a1
  1D174  jmp      (a1)
  1D176  dc       0070 00d4 00c2 0098 0086 00a8 00ba 0086 00f6 0146 0070 011e
loc_1D18E:
  1D18E  move.w   $0(a2), d4
  1D192  cmpi.w   #$8, d4
  1D196  beq.w    loc_1D1B0
  1D19A  cmpi.w   #$a, d4
  1D19E  beq.w    loc_1D1B0
  1D1A2  jsr      tatica_0_parado(pc)
  1D1A6  move.w   #$4, $d0(a0)
  1D1AC  bra.w    loc_1D1E6
loc_1D1B0:
  1D1B0  jsr      rotina_21E28(pc)
  1D1B4  subq.w   #$1, $f676.w
  1D1B8  bpl.b    loc_1D1CC
  1D1BA  move.w   #$32, $f676.w
  1D1C0  move.l   #$b00217, d0
  1D1C6  jsr      som_poe_na_fila.l
loc_1D1CC:
  1D1CC  andi.w   #$1, $e(a0)
  1D1D2  ori.w    #$6, $e(a0)
  1D1D8  move.w   #$a, $ce(a0)
  1D1DE  move.w   #$28, $d0(a0)
  1D1E4  rts
loc_1D1E6:
  1D1E6  andi.w   #$1, $e(a0)
  1D1EC  ori.w    #$0, $e(a0)
  1D1F2  clr.l    $54(a0)
  1D1F6  clr.l    $50(a0)
loc_1D1FA:
  1D1FA  subq.w   #$1, $d0(a0)
  1D1FE  bmi.w    loc_1D302
  1D202  rts
loc_1D204:
  1D204  jsr      rotina_22B12(pc)
  1D208  bra.b    loc_1D24C
loc_1D20A:
  1D20A  jsr      rotina_22B12(pc)
  1D20E  subq.w   #$1, $d0(a0)
  1D212  bra.b    loc_1D27C
loc_1D214:
  1D214  move.w   $d4(a0), d0
  1D218  jsr      rotina_22AB0(pc)
  1D21C  bcs.b    loc_1D1E6
  1D21E  tst.w    d0
  1D220  bmi.b    loc_1D1E6
  1D222  move.w   d0, $d2(a0)
  1D226  bra.b    loc_1D24C
loc_1D228:
  1D228  clr.b    $f515.w
  1D22C  jsr      rotina_229FC(pc)
  1D230  bcs.b    loc_1D1E6
  1D232  bchg.b   #$3, d0
  1D236  move.w   d0, $d2(a0)
  1D23A  bra.b    loc_1D27C
loc_1D23C:
  1D23C  clr.b    $f515.w
  1D240  jsr      rotina_229FC.l
  1D246  bcs.b    loc_1D1E6
  1D248  move.w   d0, $d2(a0)
loc_1D24C:
  1D24C  jsr      rotina_22760(pc)
  1D250  cmpi.w   #$18, d2
  1D254  bgt.w    loc_1D27C
  1D258  cmpi.w   #$42, $0(a2)
  1D25E  beq.b    loc_1D270
  1D260  tst.w    $3c(a2)
  1D264  bne.b    loc_1D270
  1D266  move.b   $58(a2), d0
  1D26A  andi.b   #$30, d0
  1D26E  beq.b    loc_1D27C
loc_1D270:
  1D270  move.w   #$8, $ce(a0)
  1D276  move.w   #$14, $d0(a0)
loc_1D27C:
  1D27C  move.w   #$2, d5
  1D280  cmpi.w   #$2, $ce(a0)
  1D286  bne.b    loc_1D28C
  1D288  move.w   #$1a, d5
loc_1D28C:
  1D28C  jsr      rotina_2292E(pc)
  1D290  bra.w    loc_1D1FA
loc_1D294:
  1D294  move.w   #$ffff, $ce(a0)
  1D29A  moveq    #$2, d0
  1D29C  jsr      aleatorio_ate(pc)
  1D2A0  move.w   d0, $d0(a0)
  1D2A4  bsr.w    rotina_1D9C4
  1D2A8  rts
loc_1D2AA:
  1D2AA  clr.w    $d0(a0)
  1D2AE  jsr      rotina_21E28(pc)
  1D2B2  lea.l    $1d2ba(pc), a6
  1D2B6  jmp      loc_1DA58(pc)
  1D2BA  dc       0268 0001 000e 0068 0038 000e 317c 001e 0000 4e75
loc_1D2CE:
  1D2CE  clr.w    $d6(a0)
  1D2D2  move.w   #$2, $d0(a0)
  1D2D8  btst.b   #$0, $1e(a0)
  1D2DE  beq.w    loc_1D300
  1D2E2  move.w   #$28, $0(a0)
  1D2E8  andi.w   #$1, $e(a0)
  1D2EE  ori.w    #$1e, $e(a0)
  1D2F4  move.b   $ff(a0), $d7(a0)
  1D2FA  move.w   #$20, $d0(a0)
loc_1D300:
  1D300  rts
loc_1D302:
  1D302  jsr      alvo_vulneravel_mais_proximo(pc)
  1D306  bcs.w    loc_1D18E
  1D30A  move.b   $fa(a0), $f509.w
  1D310  clr.w    $d0(a0)
  1D314  bclr.b   #$0, $c8(a0)
  1D31A  cmpi.w   #$50, d0
  1D31E  bcc.b    loc_1D35C
  1D320  cmpi.w   #$8, d3
  1D324  bhi.b    loc_1D35C
  1D326  move.w   $40(a0), d5
  1D32A  btst.b   #$0, d1
  1D32E  beq.b    loc_1D33E
  1D330  move.w   $f710.w, d4
  1D334  addi.w   #$30, d4
  1D338  cmp.w    d4, d5
  1D33A  bcs.b    loc_1D34A
  1D33C  bra.b    loc_1D35C
loc_1D33E:
  1D33E  move.w   $f710.w, d4
  1D342  addi.w   #$110, d4
  1D346  cmp.w    d4, d5
  1D348  bcs.b    loc_1D35C
loc_1D34A:
  1D34A  moveq    #$64, d0
  1D34C  jsr      aleatorio_ate(pc)
  1D350  cmp.b    $fc(a0), d0
  1D354  bcs.w    loc_1D2AA
  1D358  jmp      tatica_2_aproxima(pc)
loc_1D35C:
  1D35C  movem.w  d0, -(a7)
  1D360  moveq    #$64, d0
  1D362  jsr      aleatorio_mais_menos.l
  1D368  cmp.b    $fb(a0), d0
  1D36C  movem.w  (a7)+, d0
  1D370  bcc.b    loc_1D37A
  1D372  cmpi.w   #$28, d0
  1D376  bcs.w    tatica_2_aproxima
loc_1D37A:
  1D37A  cmpi.w   #$a0, d0
  1D37E  bcs.b    loc_1D3C2
  1D380  move.w   $f710.w, d4
  1D384  addi.w   #$fff8, d4
  1D388  cmp.w    $40(a0), d4
  1D38C  bcc.b    loc_1D3B0
  1D38E  move.w   $f710.w, d4
  1D392  addi.w   #$148, d4
  1D396  cmp.w    $40(a0), d4
  1D39A  bcs.b    loc_1D3B0
  1D39C  cmpi.w   #$8, d3
  1D3A0  bls.w    loc_1D3B0
  1D3A4  moveq    #$64, d0
  1D3A6  jsr      aleatorio_ate(pc)
  1D3AA  cmp.b    $fd(a0), d0
  1D3AE  bcs.b    loc_1D3CC
loc_1D3B0:
  1D3B0  jsr      sorteia_tatica(pc)
  1D3B4  bcc.b    loc_1D3C0
  1D3B6  jsr      tatica_1_sem_rumo(pc)
  1D3BA  addi.w   #$28, $d0(a0)
loc_1D3C0:
  1D3C0  rts
loc_1D3C2:
  1D3C2  jsr      sorteia_tatica(pc)
  1D3C6  bcs.w    loc_1D294
  1D3CA  rts
loc_1D3CC:
  1D3CC  bclr.b   #$0, $c8(a0)
  1D3D2  andi.w   #$1, $e(a0)
  1D3D8  ori.w    #$1c, $e(a0)
  1D3DE  move.w   #$9, $ce(a0)
  1D3E4  rts
loc_1D3E6:
  1D3E6  clr.w    $ce(a0)
  1D3EA  clr.w    $d0(a0)
loc_1D3EE:
  1D3EE  clr.w    $3c(a0)
  1D3F2  bset.b   #$7, $58(a0)
  1D3F8  andi.b   #$6f, $5a(a0)
  1D3FE  bclr.b   #$0, $de(a0)
  1D404  andi.w   #$1, $e(a0)
  1D40A  ori.w    #$0, $e(a0)
  1D410  move.w   #$2, $0(a0)
  1D416  rts

; ---- estado 04: atingido ----
; Dano com rotina propria (21E70).
loc_21E70:
  21E70  jsr      rotina_2577C(pc)
  21E74  cmpi.w   #$12, $e(a0)
  21E7A  bcs.b    loc_21E80
  21E7C  jsr      rotina_2598A(pc)
loc_21E80:
  21E80  btst.b   #$7, $6f(a0)
  21E86  bne.b    loc_21EFE
  21E88  btst.b   #$0, $1e(a0)
  21E8E  beq.b    loc_21EB4
  21E90  btst.b   #$4, $58(a0)
  21E96  bne.b    loc_21EFE
  21E98  clr.w    $ce(a0)
  21E9C  clr.w    $d0(a0)
  21EA0  andi.w   #$1, $e(a0)
  21EA6  ori.w    #$0, $e(a0)
  21EAC  move.w   #$2, $0(a0)
  21EB2  rts
loc_21EB4:
  21EB4  move.w   $18(a0), d0
  21EB8  cmpi.w   #$8, d0
  21EBC  bne.b    loc_21EF2
  21EBE  cmpi.w   #$1, $16(a0)
  21EC4  bne.b    loc_21EF2
  21EC6  moveq    #$6, d1
  21EC8  btst.b   #$0, $f(a0)
  21ECE  beq.w    loc_21ED4
  21ED2  moveq    #$fa, d1
loc_21ED4:
  21ED4  movea.w  $60(a0), a2
  21ED8  btst.b   #$0, $89(a2)
  21EDE  bne.b    loc_21EF2
  21EE0  move.w   $e(a2), d2
  21EE4  andi.w   #$fffe, d2
  21EE8  cmpi.w   #$62, d2
  21EEC  beq.b    loc_21EF2
  21EEE  add.w    d1, $50(a0)
loc_21EF2:
  21EF2  add.w    d0, d0
  21EF4  move.w   $21f10(pc, d0.w), d0
  21EF8  move.w   d0, $38(a0)
  21EFC  rts
loc_21EFE:
  21EFE  andi.w   #$1, $e(a0)
  21F04  ori.w    #$c, $e(a0)
  21F0A  move.w   #$c, $0(a0)
  21F10  rts
  21F12  dc       0000 0000 ffff 0001 fffe 0002 0000 0001
rotina_21F22:
  21F22  btst.b   #$7, $6f(a0)
  21F28  beq.b    loc_21F76
  21F2A  bclr.b   #$5, $58(a0)
  21F30  bclr.b   #$4, $58(a0)
  21F36  bset.b   #$2, $5a(a0)
  21F3C  move.w   #$10, $0(a0)
  21F42  andi.w   #$1, $e(a0)
  21F48  ori.w    #$24, $e(a0)
  21F4E  lea.l    $21f6e(pc), a1
  21F52  move.l   #$f00200, d0
  21F58  move.w   $c(a0), d1
  21F5C  lsr.w    #$1, d1
  21F5E  move.b   (a1, d1.w), d0
  21F62  jsr      som_poe_na_fila.l
  21F68  ori.w    #$1, sr
  21F6C  rts
  21F6E  dc       0516 4124 0525 2500
loc_21F76:
  21F76  andi.w   #$fffe, sr
  21F7A  rts
loc_21F7C:
  21F7C  clr.w    $ce(a0)
  21F80  clr.w    $d0(a0)
  21F84  bset.b   #$7, $58(a0)
  21F8A  bclr.b   #$4, $58(a0)
  21F90  bclr.b   #$5, $58(a0)
  21F96  clr.w    $3c(a0)
  21F9A  clr.w    $38(a0)
  21F9E  andi.w   #$1, $e(a0)
  21FA4  ori.w    #$0, $e(a0)
  21FAA  move.w   #$2, $0(a0)
  21FB0  rts
rotina_21FB2:
  21FB2  move.w   #$8, $ce(a0)
  21FB8  move.w   #$10, $d6(a0)
  21FBE  cmpi.w   #$1, d3
  21FC2  bhi.b    loc_21FC8
  21FC4  move.b   $f608.w, d1
loc_21FC8:
  21FC8  andi.w   #$2, d1
  21FCC  lsl.w    #$2, d1
  21FCE  move.w   d1, $d2(a0)
  21FD2  move.w   #$a, d0
  21FD6  bsr.w    aleatorio_ate
  21FDA  addi.w   #$14, d0
  21FDE  move.w   d0, $d0(a0)
  21FE2  rts
rotina_21FE4:
  21FE4  move.w   #$1, d4
  21FE8  lea.l    $df00.w, a3
loc_21FEC:
  21FEC  tst.w    $5c(a3)
  21FF0  bne.w    loc_22092
  21FF4  btst.b   #$7, $58(a3)
  21FFA  beq.w    loc_22092
  21FFE  jsr      rotina_11B18.l
  22004  bcc.w    loc_22092
  22008  jsr      fora_da_tela(pc)
  2200C  bcs.w    loc_22092
  22010  move.w   $20(a3), d0
  22014  beq.w    loc_22092
  22018  move.b   $58(a0), d5
  2201C  move.w   $22(a3), d1
  22020  move.w   $28(a0), d2
  22024  move.w   $2a(a0), d3
  22028  btst.b   #$0, $f(a3)
  2202E  bne.b    loc_22036
  22030  bset.b   #$0, d5
  22034  bra.b    loc_2203A
loc_22036:
  22036  bclr.b   #$0, d5
loc_2203A:
  2203A  cmp.w    d0, d3
  2203C  bmi.w    loc_22092
  22040  cmp.w    d1, d2
  22042  bpl.w    loc_22092
  22046  move.w   $24(a3), d0
  2204A  move.w   $26(a3), d1
  2204E  move.w   $2c(a0), d2
  22052  move.w   $2e(a0), d3
  22056  cmp.w    d0, d3
  22058  bmi.w    loc_22092
  2205C  cmp.w    d1, d2
  2205E  bpl.w    loc_22092
  22062  bset.b   #$2, $58(a0)
  22068  move.w   $20(a3), $64(a3)
  2206E  btst.b   #$0, $f(a0)
  22074  beq.b    loc_2207C
  22076  move.w   $22(a3), $64(a3)
loc_2207C:
  2207C  move.w   $24(a3), $66(a3)
  22082  bset.b   #$3, $58(a3)
  22088  move.w   #$303, $62(a3)
  2208E  move.w   a3, $60(a0)
loc_22092:
  22092  lea.l    $100(a3), a3
  22096  dbra     d4, loc_21FEC
  2209A  rts
rotina_2209C:
  2209C  movem.l  d0-d7, -(a7)
  220A0  cmpi.b   #$8, $f50c.w
  220A6  beq.w    loc_2213C
  220AA  subq.b   #$1, $f50b.w
  220AE  bpl.w    loc_22136
  220B2  move.b   d0, $f50b.w
  220B6  addq.w   #$2, a1
  220B8  addq.w   #$2, a2
  220BA  tst.b    $f50c.w
  220BE  bne.b    loc_220D0
  220C0  move.l   a2, -(a7)
  220C2  lea.l    $f626.w, a3
  220C6  moveq    #$e, d0
loc_220C8:
  220C8  move.l   (a2)+, (a3)+
  220CA  dbra     d0, loc_220C8
  220CE  movea.l  (a7)+, a2
loc_220D0:
  220D0  lea.l    $f626.w, a3
  220D4  moveq    #$e, d0
loc_220D6:
  220D6  move.w   d0, -(a7)
  220D8  moveq    #$2, d1
  220DA  moveq    #$0, d3
  220DC  moveq    #$0, d7
loc_220DE:
  220DE  move.w   (a3), d2
  220E0  lsr.w    d3, d2
  220E2  andi.w   #$f, d2
  220E6  move.w   (a1), d5
  220E8  lsr.w    d3, d5
  220EA  andi.w   #$f, d5
  220EE  moveq    #$0, d4
  220F0  move.b   $f50c.w, d4
  220F4  moveq    #$0, d0
  220F6  sub.w    d2, d5
  220F8  bpl.b    loc_220FE
  220FA  neg.w    d5
  220FC  moveq    #$1, d0
loc_220FE:
  220FE  moveq    #$0, d6
loc_22100:
  22100  add.w    d5, d6
  22102  dbra     d4, loc_22100
  22106  lsr.w    #$3, d6
  22108  andi.w   #$fffe, d6
  2210C  tst.w    d0
  2210E  beq.b    loc_22114
  22110  sub.w    d6, d2
  22112  bra.b    loc_22116
loc_22114:
  22114  add.w    d6, d2
loc_22116:
  22116  lsl.w    d3, d2
  22118  or.w     d2, d7
  2211A  addq.w   #$4, d3
  2211C  dbra     d1, loc_220DE
  22120  move.w   d7, (a2)+
  22122  addq.w   #$2, a1
  22124  addq.w   #$2, a3
  22126  move.w   (a7)+, d0
  22128  dbra     d0, loc_220D6
  2212C  move.b   #$1, $f500.w
  22132  addq.b   #$1, $f50c.w
loc_22136:
  22136  andi.w   #$fffe, sr
  2213A  bra.b    loc_22140
loc_2213C:
  2213C  ori.w    #$1, sr
loc_22140:
  22140  movem.l  (a7)+, d0-d7
  22144  rts
rotina_22146:
  22146  move.l   d0, d2
  22148  moveq    #$0, d0
  2214A  asr.l    #$2, d2
loc_2214C:
  2214C  add.l    d2, d0
  2214E  dbra     d1, loc_2214C
  22152  rts
rotina_22154:
  22154  move.b   $f509.w, d1
  22158  beq.b    loc_22190
  2215A  btst.b   #$4, $58(a0)
  22160  beq.b    loc_22190
  22162  moveq    #$64, d0
  22164  jsr      aleatorio_ate(pc)
  22168  cmp.b    d1, d0
  2216A  bcc.b    loc_22190
  2216C  movea.w  $60(a0), a3
  22170  bclr.b   #$5, $58(a3)
  22176  bclr.b   #$5, $58(a0)
  2217C  bsr.w    rotina_2219C
  22180  btst.b   #$5, $58(a0)
  22186  bne.b    loc_2218E
  22188  bset.b   #$5, $58(a3)
loc_2218E:
  2218E  rts
loc_22190:
  22190  lea.l    $df00.w, a3
  22194  bsr.w    rotina_2219C
  22198  lea.l    $100(a3), a3
rotina_2219C:
  2219C  move.w   $0(a3), d6
  221A0  beq.w    loc_2222E
  221A4  cmpi.w   #$58, d6
  221A8  bcc.w    loc_2222E
  221AC  tst.w    $5c(a3)
  221B0  bne.w    loc_2222E
  221B4  btst.b   #$7, $58(a3)
  221BA  beq.w    loc_2222E
  221BE  btst.b   #$4, $58(a3)
  221C4  bne.w    loc_2222E
  221C8  btst.b   #$5, $58(a3)
  221CE  bne.w    loc_2222E
  221D2  tst.w    $3c(a3)
  221D6  bne.w    loc_2222E
  221DA  jsr      rotina_11B18.l
  221E0  bcc.w    loc_2222E
  221E4  jsr      fora_da_tela(pc)
  221E8  bcs.w    loc_2222E
  221EC  move.w   $40(a3), d6
  221F0  sub.w    $40(a0), d6
  221F4  bpl.b    loc_221F8
  221F6  neg.w    d6
loc_221F8:
  221F8  cmp.w    d4, d6
  221FA  bgt.b    loc_2222E
  221FC  bclr.b   #$0, $58(a3)
  22202  btst.b   #$0, $f(a0)
  22208  bne.w    loc_22212
  2220C  bset.b   #$0, $58(a3)
loc_22212:
  22212  bset.b   #$5, $58(a0)
  22218  bset.b   #$4, $58(a3)
  2221E  move.w   a3, $5e(a0)
  22222  clr.w    $60(a0)
  22226  move.w   a0, $60(a3)
  2222A  clr.w    $5e(a3)
loc_2222E:
  2222E  rts
rotina_22230:
  22230  tst.w    $f644.w
  22234  beq.b    loc_22266
  22236  subq.w   #$1, $f644.w
  2223A  move.w   #$100, $a11100.l
  22242  lea.l    $c00004.l, a6
  22248  lea.l    $f650.w, a5
  2224C  move.l   (a5)+, (a6)
  2224E  move.l   (a5)+, (a6)
  22250  move.w   (a5)+, (a6)
  22252  move.l   (a5)+, $f700.w
  22256  move.w   $f700.w, (a6)
  2225A  move.w   $f702.w, (a6)
  2225E  move.w   #$0, $a11100.l
loc_22266:
  22266  rts
rotina_22268:
  22268  tst.w    $f644.w
  2226C  beq.w    loc_222DC
  22270  lea.l    $f646.w, a1
  22274  lea.l    $f650.w, a2
  22278  move.w   (a1)+, d0
  2227A  cmpi.w   #$1, $f644.w
  22280  bne.b    loc_22286
  22282  move.w   $6(a1), d0
loc_22286:
  22286  moveq    #$0, d2
  22288  move.w   d0, d2
  2228A  lsr.w    #$1, d0
  2228C  move.l   #$93009400, (a2)
  22292  move.w   d0, d1
  22294  andi.w   #$ff, d0
  22298  or.w     d0, (a2)+
  2229A  lsr.w    #$8, d1
  2229C  or.w     d1, (a2)+
  2229E  move.l   (a1), d0
  222A0  add.l    d2, (a1)+
  222A2  move.l   #$95009600, (a2)
  222A8  ori.l    #$ff0000, d0
  222AE  asr.l    #$1, d0
  222B0  move.w   d0, d1
  222B2  andi.w   #$ff, d1
  222B6  or.w     d1, (a2)+
  222B8  lsr.w    #$8, d0
  222BA  or.w     d0, (a2)+
  222BC  move.w   #$977f, (a2)+
  222C0  moveq    #$0, d0
  222C2  move.w   (a1), d0
  222C4  add.w    d2, (a1)+
  222C6  move.w   d0, d1
  222C8  andi.w   #$3fff, d1
  222CC  ori.w    #$4000, d1
  222D0  move.w   d1, (a2)+
  222D2  lsl.l    #$2, d0
  222D4  swap     d0
  222D6  ori.w    #$80, d0
  222DA  move.w   d0, (a2)+
loc_222DC:
  222DC  rts
rotina_222DE:
  222DE  clr.w    $0(a0)
  222E2  clr.b    $1e(a0)
  222E6  clr.b    $5b(a0)
  222EA  clr.b    $6f(a0)
  222EE  clr.b    $5a(a0)
  222F2  clr.b    $58(a0)
  222F6  rts
rotina_222F8:
  222F8  movem.l  d0/a1, -(a7)
  222FC  move.w   $fb04.w, d0
  22300  add.w    d0, d0
  22302  move.w   $22330(pc, d0.w), d0
  22306  lea.l    $22330(pc, d0.w), a1
  2230A  move.w   $fb02.w, d0
  2230E  moveq    #$0, d1
  22310  move.b   (a1, d0.w), d1
  22314  cmp.w    d1, d4
  22316  blt.b    loc_22320
  22318  move.w   #$e0, d1
  2231C  cmp.w    d1, d4
  2231E  bls.b    loc_22326
loc_22320:
  22320  ori.w    #$1, sr
  22324  bra.b    loc_2232A
loc_22326:
  22326  andi.w   #$fffe, sr
loc_2232A:
  2232A  movem.l  (a7)+, d0/a1
  2232E  rts
  22330  dc       0010 0014 0018 001c 0020 0028 0030 0036 a4a4 a400 a4a4 a400 a4a4 a400 a4a4 a400
  22350  dc       a4a4 a4a4 a4a4 a4a4 a4a4 a4a4 a4a4 a4a4 a4a4 a4a4 a400 a4a4 a4a4
loc_2236A:
  2236A  move.w   $0(a0), d0
  2236E  move.w   $2237a(pc, d0.w), d0
  22372  jsr      $2237c(pc, d0.w)
  22376  jmp      avanca_animacao.l
  2237C  dc       0012 0060 0186 01b8 01d4 0206 0238 0294 0342
rotina_2238E:
  2238E  clr.w    $d0(a0)
  22392  move.w   #$6, $d2(a0)
rotina_22398:
  22398  move.w   #$9e, $c(a0)
  2239E  move.w   #$8, $e(a0)
  223A4  move.w   #$4, $0(a0)
  223AA  move.w   #$85ab, $a(a0)
  223B0  ori.b    #$14, $1e(a0)
  223B6  bclr.b   #$7, $1e(a0)
  223BC  bset.b   #$7, $5a(a0)
  223C2  addq.w   #$1, $44(a0)
  223C6  move.w   #$6, $e(a0)
  223CC  move.w   #$ffff, $10(a0)
  223D2  clr.l    $48(a0)
  223D6  clr.l    $4c(a0)
  223DA  rts
loc_223DC:
  223DC  subq.w   #$1, $d0(a0)
  223E0  bpl.b    loc_22400
  223E2  subq.w   #$1, $d2(a0)
  223E6  bmi.b    loc_22402
  223E8  move.w   #$a, $d0(a0)
  223EE  moveq    #$4, d1
  223F0  moveq    #$0, d2
  223F2  move.w   #$6, d3
  223F6  moveq    #$a, d4
  223F8  moveq    #$6, d5
  223FA  moveq    #$0, d6
  223FC  bsr.w    rotina_22408
loc_22400:
  22400  rts
loc_22402:
  22402  jsr      rotina_222DE(pc)
  22406  rts
rotina_22408:
  22408  jsr      aloca_efeito(pc)
  2240C  bcs.w    loc_22490
  22410  move.w   #$9e, $c(a2)
  22416  move.w   d3, $0(a2)
  2241A  move.w   #$85ab, $a(a2)
  22420  bset.b   #$2, $1e(a2)
  22426  andi.b   #$6f, $1e(a2)
  2242C  bset.b   #$7, $5a(a2)
  22432  move.w   #$18, $30(a2)
  22438  bset.b   #$7, $58(a2)
  2243E  move.l   $40(a0), $40(a2)
  22444  move.l   $44(a0), $44(a2)
  2244A  addq.w   #$1, $44(a2)
  2244E  move.w   d5, $e(a2)
  22452  move.l   $22492(pc, d2.w), $48(a2)
  22458  move.l   $224ca(pc, d2.w), $4c(a2)
  2245E  move.w   d4, d0
  22460  jsr      aleatorio_ate.l
  22466  move.w   d0, $68(a2)
  2246A  move.w   d6, d0
  2246C  jsr      aleatorio_ate.l
  22472  swap     d0
  22474  lsr.l    #$4, d0
  22476  add.l    d0, $48(a2)
  2247A  move.w   d6, d0
  2247C  jsr      aleatorio_ate.l
  22482  swap     d0
  22484  lsr.l    #$4, d0
  22486  add.l    d0, $4c(a2)
  2248A  addq.w   #$4, d2
  2248C  dbra     d1, rotina_22408
loc_22490:
  22490  rts
  22492  dc       0004 0000 0002 8000 0000 0000 fffd 8000 fffc 0000 0002 0000 0002 0000 fffe 0000
  224B2  dc       fffe 0000 0003 0000 0002 4000 0000 0000 fffd c000 fffd 0000 0000 0000 fffd 8000
  224D2  dc       fffc 0000 fffd 8000 0000 0000 0002 0000 fffe 0000 0002 0000 fffe 0000 0000 0000
  224F2  dc       fffd c000 fffd 0000 fffd c000 0000 0000
loc_22502:
  22502  subq.w   #$1, $68(a0)
  22506  bmi.b    loc_2250A
  22508  rts
loc_2250A:
  2250A  clr.w    $68(a0)
  2250E  bset.b   #$4, $1e(a0)
  22514  btst.b   #$0, $1e(a0)
  2251A  beq.b    loc_22522
  2251C  jsr      rotina_222DE.l
loc_22522:
  22522  move.l   $48(a0), d0
  22526  add.l    d0, $40(a0)
  2252A  move.l   $4c(a0), d0
  2252E  add.l    d0, $44(a0)
  22532  rts
loc_22534:
  22534  bsr.w    rotina_22398
  22538  move.w   #$8, $e(a0)
  2253E  clr.b    $7c(a0)
  22542  move.b   #$4, $7e(a0)
  22548  move.w   #$a, $0(a0)
  2254E  rts
loc_22550:
  22550  jsr      rotina_25320.l
  22556  subq.b   #$1, $7c(a0)
  2255A  bpl.b    loc_2257C
  2255C  subq.b   #$1, $7e(a0)
  22560  bmi.b    loc_2257E
  22562  move.b   #$8, $7c(a0)
  22568  moveq    #$3, d1
  2256A  moveq    #$14, d2
  2256C  move.w   #$c, d3
  22570  move.w   #$8, d4
  22574  moveq    #$8, d5
  22576  moveq    #$e, d6
  22578  bsr.w    rotina_22408
loc_2257C:
  2257C  rts
loc_2257E:
  2257E  jmp      rotina_222DE(pc)
loc_22582:
  22582  subq.w   #$1, $68(a0)
  22586  bmi.b    loc_2258A
  22588  rts
loc_2258A:
  2258A  clr.w    $68(a0)
  2258E  bset.b   #$4, $1e(a0)
  22594  btst.b   #$0, $1e(a0)
  2259A  beq.b    loc_225A2
  2259C  jsr      rotina_222DE.l
loc_225A2:
  225A2  move.l   $48(a0), d0
  225A6  add.l    d0, $40(a0)
  225AA  move.l   $4c(a0), d0
  225AE  add.l    d0, $44(a0)
  225B2  rts
loc_225B4:
  225B4  subq.w   #$1, $68(a0)
  225B8  bmi.b    loc_225BC
  225BA  rts
loc_225BC:
  225BC  clr.w    $68(a0)
  225C0  bset.b   #$4, $1e(a0)
  225C6  bclr.b   #$1, $1e(a0)
  225CC  btst.b   #$0, $1e(a0)
  225D2  beq.b    loc_225DC
  225D4  jsr      rotina_222DE.l
  225DA  rts
loc_225DC:
  225DC  move.w   $18(a0), d0
  225E0  cmpi.w   #$5, d0
  225E4  bcc.b    loc_225EE
  225E6  addi.l   #$fffde000, $3c(a0)
loc_225EE:
  225EE  rts
loc_225F0:
  225F0  bsr.w    rotina_22398
  225F4  move.w   #$c, $e(a0)
  225FA  clr.b    $7c(a0)
  225FE  move.b   #$8, $7e(a0)
  22604  move.w   #$10, $0(a0)
  2260A  clr.w    $f680.w
  2260E  rts
loc_22610:
  22610  subq.w   #$1, $f680.w
  22614  bpl.b    loc_22628
  22616  move.w   #$14, $f680.w
  2261C  move.l   #$ff0230, d0
  22622  jsr      som_poe_na_fila.l
loc_22628:
  22628  subq.b   #$1, $7c(a0)
  2262C  bpl.b    loc_2264E
  2262E  subq.b   #$1, $7e(a0)
  22632  bmi.b    loc_22650
  22634  move.b   #$8, $7c(a0)
  2263A  moveq    #$4, d1
  2263C  moveq    #$24, d2
  2263E  move.w   #$c, d3
  22642  move.w   #$8, d4
  22646  moveq    #$4, d5
  22648  moveq    #$1e, d6
  2264A  bsr.w    rotina_22408
loc_2264E:
  2264E  rts
loc_22650:
  22650  jmp      rotina_222DE(pc)
rotina_22654:
  22654  move.w   #$e, $0(a0)
  2265A  move.w   #$9e, $c(a0)
  22660  move.w   #$85ab, $a(a0)
  22666  ori.b    #$14, $1e(a0)
  2266C  bclr.b   #$7, $1e(a0)
  22672  bset.b   #$7, $5a(a0)
  22678  addq.w   #$8, $44(a0)
  2267C  subq.w   #$8, $3c(a0)
  22680  move.w   #$6, $e(a0)
  22686  move.w   #$ffff, $10(a0)
  2268C  clr.w    $68(a0)
  22690  rts
rotina_22692:
  22692  bsr.w    rotina_22398
  22696  move.w   #$c, $e(a0)
  2269C  clr.b    $7c(a0)
  226A0  move.b   #$4, $7e(a0)
  226A6  move.w   #$12, $0(a0)
  226AC  move.w   #$18, $30(a0)
  226B2  bset.b   #$7, $58(a0)
  226B8  clr.w    $f680.w
  226BC  rts
loc_226BE:
  226BE  subq.w   #$1, $f680.w
  226C2  bpl.b    loc_226D6
  226C4  move.w   #$14, $f680.w
  226CA  move.l   #$ff0230, d0
  226D0  jsr      som_poe_na_fila.l
loc_226D6:
  226D6  jsr      rotina_250CA.l
  226DC  subq.b   #$1, $7c(a0)
  226E0  bpl.b    loc_22702
  226E2  subq.b   #$1, $7e(a0)
  226E6  bmi.b    loc_22704
  226E8  move.b   #$8, $7c(a0)
  226EE  moveq    #$3, d1
  226F0  moveq    #$14, d2
  226F2  move.w   #$c, d3
  226F6  move.w   #$8, d4
  226FA  moveq    #$8, d5
  226FC  moveq    #$e, d6
  226FE  bsr.w    rotina_22408
loc_22702:
  22702  rts
loc_22704:
  22704  jmp      rotina_222DE(pc)
rotina_22708:
  22708  tst.w    $f66e.w
  2270C  beq.b    loc_2275E
  2270E  lea.l    $c00004.l, a0
  22714  movea.w  $f66e.w, a1
  22718  move.l   $f724.w, d7
  2271C  bclr.b   #$5, $1e(a1)
  22722  beq.w    loc_2275E
  22726  move.l   #$94029390, d6
  2272C  movea.l  $78(a1), a6
  22730  move.w   #$100, $a11100.l
  22738  move.l   d6, (a0)
  2273A  move.l   $0(a6), (a0)
  2273E  move.w   $4(a6), (a0)
  22742  move.l   d7, $f700.w
  22746  move.w   $f700.w, (a0)
  2274A  move.w   $f702.w, (a0)
loc_2274E:
  2274E  move.w   (a0), d0
  22750  btst.b   #$1, d0
  22754  bne.b    loc_2274E
  22756  move.w   #$0, $a11100.l
loc_2275E:
  2275E  rts
rotina_22760:
  22760  movem.l  d4-d5, -(a7)
  22764  tst.l    $d8(a0)
  22768  beq.w    loc_227BE
  2276C  movea.l  $d8(a0), a2
  22770  moveq    #$f, d1
  22772  move.w   $0(a2), d0
  22776  beq.b    loc_227BE
  22778  cmpi.w   #$58, d0
  2277C  bcc.b    loc_227BE
  2277E  move.w   $40(a2), d2
  22782  move.w   $44(a2), d3
  22786  sub.w    $40(a0), d2
  2278A  bpl.b    loc_22792
  2278C  neg.w    d2
  2278E  bclr.b   #$0, d1
loc_22792:
  22792  sub.w    $44(a0), d3
  22796  bpl.b    loc_2279E
  22798  neg.w    d3
  2279A  bclr.b   #$1, d1
loc_2279E:
  2279E  move.w   d2, d0
  227A0  add.w    d3, d0
  227A2  andi.b   #$3, d1
  227A6  move.w   $e(a2), d5
  227AA  move.w   $e(a0), d4
  227AE  eor.w    d5, d4
  227B0  andi.w   #$1, d4
  227B4  lsl.w    #$2, d4
  227B6  or.w     d4, d1
  227B8  andi.b   #$fe, ccr
  227BC  bra.b    loc_227CA
loc_227BE:
  227BE  clr.w    $dc(a0)
  227C2  clr.l    $d8(a0)
  227C6  ori.b    #$1, ccr
loc_227CA:
  227CA  movem.l  (a7)+, d4-d5
  227CE  rts
rotina_227D0:
  227D0  movem.l  d4-d5, -(a7)
  227D4  moveq    #$f, d1
  227D6  move.w   $0(a2), d0
  227DA  beq.b    loc_2281C
  227DC  move.w   $40(a2), d2
  227E0  move.w   $44(a2), d3
  227E4  sub.w    $40(a0), d2
  227E8  bpl.b    loc_227F0
  227EA  neg.w    d2
  227EC  bclr.b   #$0, d1
loc_227F0:
  227F0  sub.w    $44(a0), d3
  227F4  bpl.b    loc_227FC
  227F6  neg.w    d3
  227F8  bclr.b   #$1, d1
loc_227FC:
  227FC  move.w   d2, d0
  227FE  add.w    d3, d0
  22800  andi.b   #$3, d1
  22804  move.w   $e(a2), d5
  22808  move.w   $e(a0), d4
  2280C  eor.w    d5, d4
  2280E  andi.w   #$1, d4
  22812  lsl.w    #$2, d4
  22814  or.w     d4, d1
  22816  andi.b   #$fe, ccr
  2281A  bra.b    loc_22820
loc_2281C:
  2281C  ori.b    #$1, ccr
loc_22820:
  22820  movem.l  (a7)+, d4-d5
  22824  rts
rotina_22826:
  22826  moveq    #$3, d1
  22828  sub.w    $40(a0), d2
  2282C  bpl.b    loc_22834
  2282E  neg.w    d2
  22830  bclr.b   #$0, d1
loc_22834:
  22834  sub.w    $44(a0), d3
  22838  bpl.b    loc_22840
  2283A  neg.w    d3
  2283C  bclr.b   #$1, d1
loc_22840:
  22840  move.w   d2, d0
  22842  add.w    d3, d0
  22844  rts
  22846  dc       fd00 fd01 fe02 ff03 0003 0103 0202 0301 0300 03ff 02fe 01fd 00fd fffd fefe fdff
rotina_22866:
  22866  move.w   $d2(a0), d0
  2286A  moveq    #$0, d2
  2286C  move.w   $d6(a0), d2
  22870  swap     d2
  22872  asr.l    #$6, d2
  22874  andi.w   #$f, d0
  22878  add.w    d0, d0
  2287A  moveq    #$0, d1
  2287C  moveq    #$0, d4
  2287E  move.l   d2, d6
  22880  move.b   $22846(pc, d0.w), d1
  22884  beq.w    loc_22898
  22888  bpl.w    loc_22892
  2288C  neg.l    d6
  2288E  ext.w    d1
  22890  neg.w    d1
loc_22892:
  22892  add.l    d6, d4
  22894  dbra     d1, loc_22892
loc_22898:
  22898  add.l    d4, $54(a0)
  2289C  moveq    #$0, d1
  2289E  moveq    #$0, d4
  228A0  move.l   d2, d6
  228A2  move.b   $22847(pc, d0.w), d1
  228A6  beq.w    loc_228BA
  228AA  bpl.w    loc_228B4
  228AE  ext.w    d1
  228B0  neg.w    d1
  228B2  neg.l    d6
loc_228B4:
  228B4  add.l    d6, d4
  228B6  dbra     d1, loc_228B4
loc_228BA:
  228BA  add.l    d4, $50(a0)
  228BE  rts
  228C0  dc       fe00 ff01 0002 0101 0200 01ff 00fe ffff
loc_228D0:
  228D0  move.w   $d2(a0), d0
  228D4  moveq    #$0, d2
  228D6  move.w   $d6(a0), d2
  228DA  swap     d2
  228DC  asr.l    #$4, d2
  228DE  move.l   d2, d4
  228E0  andi.w   #$7, d0
  228E4  add.w    d0, d0
  228E6  moveq    #$0, d1
  228E8  move.b   $228c0(pc, d0.w), d1
  228EC  beq.b    loc_22906
  228EE  bpl.b    loc_228F4
  228F0  neg.l    d4
  228F2  neg.b    d1
loc_228F4:
  228F4  cmpi.b   #$2, d1
  228F8  beq.b    loc_22902
  228FA  move.l   d4, d1
  228FC  add.l    d4, d4
  228FE  add.l    d1, d4
  22900  asr.l    #$2, d4
loc_22902:
  22902  add.l    d4, $54(a0)
loc_22906:
  22906  move.l   d2, d4
  22908  moveq    #$0, d1
  2290A  move.b   $228c1(pc, d0.w), d1
  2290E  beq.b    loc_22928
  22910  bpl.b    loc_22916
  22912  neg.l    d4
  22914  neg.b    d1
loc_22916:
  22916  cmpi.b   #$2, d1
  2291A  beq.b    loc_22924
  2291C  move.l   d4, d1
  2291E  add.l    d4, d4
  22920  add.l    d1, d4
  22922  asr.l    #$2, d4
loc_22924:
  22924  add.l    d4, $50(a0)
loc_22928:
  22928  rts
rotina_2292A:
  2292A  move.w   #$2, d5
rotina_2292E:
  2292E  move.w   #$2, d3
rotina_22932:
  22932  bsr.w    rotina_22866
  22936  move.w   d5, d0
  22938  andi.w   #$1, $e(a0)
  2293E  bne.b    loc_22946
  22940  tst.l    d4
  22942  bmi.b    loc_2294C
  22944  bra.b    loc_2294A
loc_22946:
  22946  tst.l    d4
  22948  bpl.b    loc_2294C
loc_2294A:
  2294A  move.w   d3, d0
loc_2294C:
  2294C  or.w     d0, $e(a0)
  22950  move.l   $40(a0), d0
  22954  move.l   $44(a0), d1
  22958  add.l    $50(a0), d0
  2295C  add.l    $54(a0), d1
  22960  swap     d0
  22962  swap     d1
  22964  move.w   d1, d4
  22966  bsr.w    rotina_222F8
  2296A  bcc.b    loc_2299A
  2296C  move.w   $d2(a0), d0
  22970  move.w   d0, d1
  22972  andi.w   #$7, d1
  22976  bne.b    loc_22984
  22978  move.w   $f608.w, d1
  2297C  andi.w   #$10, d1
  22980  lsr.w    #$1, d1
  22982  or.w     d1, d0
loc_22984:
  22984  ori.w    #$4, d0
  22988  andi.w   #$c, d0
  2298C  move.w   d0, $d2(a0)
  22990  clr.l    $50(a0)
  22994  clr.l    $54(a0)
  22998  bra.b    rotina_22932
loc_2299A:
  2299A  move.l   $40(a0), d0
  2299E  add.l    $50(a0), d0
  229A2  move.l   $44(a0), d1
  229A6  add.l    $54(a0), d1
  229AA  move.l   $40(a0), d6
  229AE  move.l   $44(a0), d7
  229B2  swap     d0
  229B4  swap     d1
  229B6  movem.l  d0-d4/d6-d7, -(a7)
  229BA  moveq    #$0, d5
  229BC  jsr      rotina_0ED4C.l
  229C2  movem.l  (a7)+, d0-d4/d6-d7
  229C6  bcc.b    loc_229E0
  229C8  move.l   d6, $40(a0)
  229CC  move.l   d7, $44(a0)
  229D0  clr.l    $50(a0)
  229D4  clr.l    $54(a0)
  229D8  clr.w    $ce(a0)
  229DC  clr.w    $d0(a0)
loc_229E0:
  229E0  rts
rotina_229E2:
  229E2  move.w   $f65e.w, d2
  229E6  move.w   $f660.w, d3
  229EA  bsr.w    rotina_22826
  229EE  bra.w    rotina_22A10
loc_229F2:
  229F2  bsr.w    alvo_vulneravel_mais_proximo
  229F6  bcc.b    rotina_22A10
  229F8  moveq    #$8, d0
  229FA  rts
rotina_229FC:
  229FC  bsr.w    alvo_mais_proximo
  22A00  bcc.b    rotina_22A10
  22A02  moveq    #$8, d0
  22A04  rts
loc_22A06:
  22A06  bsr.w    alvo_vulneravel_mais_proximo
  22A0A  bcc.b    rotina_22A10
  22A0C  moveq    #$8, d0
  22A0E  rts
rotina_22A10:
  22A10  tst.b    $f515.w
  22A14  beq.w    loc_22A5A
  22A18  cmpi.w   #$2, d3
  22A1C  bhi.b    loc_22A24
  22A1E  moveq    #$4, d0
  22A20  bra.w    loc_22A92
loc_22A24:
  22A24  subi.w   #$10, d2
  22A28  bpl.b    loc_22A30
  22A2A  moveq    #$0, d0
  22A2C  bra.w    loc_22A92
loc_22A30:
  22A30  cmpi.w   #$c, d2
  22A34  bhi.b    loc_22A3C
  22A36  moveq    #$1, d0
  22A38  bra.w    loc_22A92
loc_22A3C:
  22A3C  cmpi.w   #$14, d2
  22A40  bhi.b    loc_22A48
  22A42  moveq    #$2, d0
  22A44  bra.w    loc_22A92
loc_22A48:
  22A48  cmpi.w   #$40, d2
  22A4C  bhi.b    loc_22A54
  22A4E  moveq    #$3, d0
  22A50  bra.w    loc_22A92
loc_22A54:
  22A54  moveq    #$4, d0
  22A56  bra.w    loc_22A92
loc_22A5A:
  22A5A  nop
  22A5C  nop
  22A5E  nop
  22A60  cmpi.w   #$2, d3
  22A64  bhi.b    loc_22A6C
  22A66  moveq    #$4, d0
  22A68  bra.w    loc_22A92
loc_22A6C:
  22A6C  cmpi.w   #$10, d2
  22A70  bhi.b    loc_22A78
  22A72  moveq    #$0, d0
  22A74  bra.w    loc_22A92
loc_22A78:
  22A78  cmpi.w   #$c, d3
  22A7C  bhi.b    loc_22A84
  22A7E  moveq    #$3, d0
  22A80  bra.w    loc_22A92
loc_22A84:
  22A84  cmpi.w   #$14, d3
  22A88  bhi.b    loc_22A90
  22A8A  moveq    #$2, d0
  22A8C  bra.w    loc_22A92
loc_22A90:
  22A90  moveq    #$1, d0
loc_22A92:
  22A92  btst.b   #$1, d1
  22A96  beq.b    loc_22A9E
  22A98  move.w   d0, d2
  22A9A  moveq    #$8, d0
  22A9C  sub.w    d2, d0
loc_22A9E:
  22A9E  btst.b   #$0, d1
  22AA2  bne.b    loc_22AAE
  22AA4  move.w   d0, d2
  22AA6  moveq    #$10, d0
  22AA8  sub.w    d2, d0
  22AAA  andi.w   #$f, d0
loc_22AAE:
  22AAE  rts
rotina_22AB0:
  22AB0  movem.l  d1-d4/a2, -(a7)
  22AB4  move.w   d0, d4
  22AB6  moveq    #$0, d0
  22AB8  move.b   $f3(a0), d0
  22ABC  move.w   d0, $d6(a0)
  22AC0  bsr.w    rotina_22760
  22AC4  bcs.b    loc_22AFE
  22AC6  move.w   d0, d2
  22AC8  sub.w    d4, d0
  22ACA  bpl.b    loc_22ACE
  22ACC  neg.w    d0
loc_22ACE:
  22ACE  cmpi.w   #$3, d0
  22AD2  bhi.b    loc_22ADA
  22AD4  move.w   #$6, $d6(a0)
loc_22ADA:
  22ADA  cmp.w    d4, d2
  22ADC  beq.b    loc_22AF8
  22ADE  bcs.b    loc_22AEC
  22AE0  moveq    #$4, d0
  22AE2  btst.b   #$0, d1
  22AE6  bne.b    loc_22AFA
  22AE8  addq.w   #$8, d0
  22AEA  bra.b    loc_22AFA
loc_22AEC:
  22AEC  moveq    #$4, d0
  22AEE  btst.b   #$0, d1
  22AF2  beq.b    loc_22AFA
  22AF4  addq.w   #$8, d0
  22AF6  bra.b    loc_22AFA
loc_22AF8:
  22AF8  moveq    #$ff, d0
loc_22AFA:
  22AFA  andi.b   #$fe, ccr
loc_22AFE:
  22AFE  movem.l  (a7)+, d1-d4/a2
  22B02  rts
loc_22B04:
  22B04  bsr.w    rotina_22760
  22B08  bsr.w    rotina_22B72
  22B0C  clr.b    $f515.w
  22B10  rts
rotina_22B12:
  22B12  bsr.w    rotina_229E2
  22B16  move.w   d0, $d2(a0)
  22B1A  bsr.w    rotina_22760
  22B1E  tst.b    $f515.w
  22B22  bne.b    loc_22B2E
  22B24  addq.w   #$1, $d0(a0)
  22B28  bsr.w    rotina_22B40
  22B2C  bra.b    loc_22B32
loc_22B2E:
  22B2E  bsr.w    rotina_22B5A
loc_22B32:
  22B32  tst.b    $f515.w
  22B36  bne.b    loc_22B3C
  22B38  bra.w    rotina_22B72
loc_22B3C:
  22B3C  bra.w    loc_22BAC
rotina_22B40:
  22B40  move.w   $40(a0), d0
  22B44  sub.w    $f65e.w, d0
  22B48  bpl.b    loc_22B4C
  22B4A  neg.w    d0
loc_22B4C:
  22B4C  cmpi.w   #$4, d0
  22B50  bhi.b    loc_22B58
  22B52  move.b   #$1, $f515.w
loc_22B58:
  22B58  rts
rotina_22B5A:
  22B5A  move.w   $44(a0), d0
  22B5E  sub.w    $f660.w, d0
  22B62  bpl.b    loc_22B66
  22B64  neg.w    d0
loc_22B66:
  22B66  cmpi.w   #$4, d0
  22B6A  bhi.b    loc_22B70
  22B6C  clr.b    $f515.w
loc_22B70:
  22B70  rts
rotina_22B72:
  22B72  move.w   $40(a2), $f65e.w
  22B78  move.w   $44(a2), $f660.w
  22B7E  move.w   #$30, d4
  22B82  tst.w    $d4(a0)
  22B86  bne.b    loc_22B90
  22B88  btst.b   #$0, d1
  22B8C  beq.b    loc_22B98
  22B8E  bra.b    loc_22B96
loc_22B90:
  22B90  btst.b   #$0, d1
  22B94  bne.b    loc_22B98
loc_22B96:
  22B96  neg.w    d4
loc_22B98:
  22B98  add.w    d4, $f660.w
  22B9C  move.w   $f660.w, d4
  22BA0  bsr.w    rotina_222F8
  22BA4  bcc.b    loc_22BAA
  22BA6  move.w   d1, $f660.w
loc_22BAA:
  22BAA  rts
loc_22BAC:
  22BAC  move.w   $44(a2), $f660.w
  22BB2  move.w   $40(a2), $f65e.w
  22BB8  move.w   #$a0, d0
  22BBC  tst.w    $d4(a0)
  22BC0  bne.b    loc_22BCA
  22BC2  btst.b   #$1, d1
  22BC6  bne.b    loc_22BD2
  22BC8  bra.b    loc_22BD0
loc_22BCA:
  22BCA  btst.b   #$1, d1
  22BCE  beq.b    loc_22BD2
loc_22BD0:
  22BD0  neg.w    d0
loc_22BD2:
  22BD2  add.w    d0, $f65e.w
  22BD6  rts
loc_22BD8:
  22BD8  bsr.w    rotina_22760
  22BDC  btst.b   #$0, d1
  22BE0  bne.b    loc_22BF2
  22BE2  move.w   $f710.w, d0
  22BE6  addi.w   #$120, d0
  22BEA  cmp.w    $40(a0), d0
  22BEE  bcs.b    loc_22C2C
  22BF0  bra.b    loc_22BFE
loc_22BF2:
  22BF2  move.w   $f710.w, d0
  22BF6  addq.w   #$1, d0
  22BF8  cmp.w    $40(a0), d0
  22BFC  bcc.b    loc_22C2C
loc_22BFE:
  22BFE  cmp.w    d4, d2
  22C00  bcc.b    loc_22C1C
  22C02  move.w   $40(a2), d2
  22C06  add.w    d4, d2
  22C08  move.w   $44(a2), d3
  22C0C  move.b   #$1, $f515.w
  22C12  bsr.w    rotina_22826
  22C16  bsr.w    rotina_22A10
  22C1A  bra.b    loc_22C26
loc_22C1C:
  22C1C  moveq    #$0, d0
  22C1E  btst.b   #$1, d1
  22C22  beq.b    loc_22C26
  22C24  moveq    #$8, d0
loc_22C26:
  22C26  andi.w   #$fffe, sr
  22C2A  rts
loc_22C2C:
  22C2C  ori.w    #$1, sr
  22C30  rts
rotina_22C32:
  22C32  movem.l  d1-d3, -(a7)
  22C36  move.w   $40(a2), d2
  22C3A  add.w    d4, d2
  22C3C  move.w   $44(a2), d3
  22C40  move.b   #$1, $f515.w
  22C46  bsr.w    rotina_22826
  22C4A  bsr.w    rotina_22A10
  22C4E  movem.l  (a7)+, d1-d3
  22C52  rts
rotina_22C54:
  22C54  tst.b    $f519.w
  22C58  beq.b    loc_22C8A
  22C5A  moveq    #$1, d0
  22C5C  jsr      som_toca.l
  22C62  clr.b    $f52b.w
  22C66  moveq    #$2, d0
  22C68  clr.b    $f519.w
loc_22C6C:
  22C6C  move.w   $f66c.w, $f624.w
  22C72  lea.l    $f72c.w, a1
  22C76  lea.l    $de00.w, a2
  22C7A  jsr      rotina_02134.l
  22C80  jsr      espera_vblank.l
  22C86  dbra     d0, loc_22C6C
loc_22C8A:
  22C8A  rts
rotina_22C8C:
  22C8C  tst.b    $f520.w
  22C90  beq.b    loc_22CB6
  22C92  clr.b    $f520.w
  22C96  move.w   $f710.w, d0
  22C9A  addi.w   #$20, d0
  22C9E  cmp.w    $40(a0), d0
  22CA2  bge.b    loc_22CB2
  22CA4  move.w   $f710.w, d0
  22CA8  addi.w   #$110, d0
  22CAC  cmp.w    $40(a0), d0
  22CB0  bge.b    loc_22CB6
loc_22CB2:
  22CB2  move.w   d0, $40(a0)
loc_22CB6:
  22CB6  rts
rotina_22CB8:
  22CB8  move.w   $f710.w, d7
  22CBC  addi.w   #$fff8, d7
  22CC0  cmp.w    $40(a0), d7
  22CC4  bgt.w    loc_22CD8
  22CC8  move.w   $f710.w, d7
  22CCC  addi.w   #$138, d7
  22CD0  cmp.w    $40(a0), d7
  22CD4  bge.w    loc_22D18
loc_22CD8:
  22CD8  movea.l  $d8(a0), a2
  22CDC  moveq    #$0, d0
  22CDE  cmpi.w   #$c2, $44(a2)
  22CE4  bhi.b    loc_22CE8
  22CE6  moveq    #$1, d0
loc_22CE8:
  22CE8  move.w   $f710.w, d1
  22CEC  addi.w   #$a0, d1
  22CF0  cmp.w    $40(a2), d1
  22CF4  bcc.b    loc_22CFA
  22CF6  bchg.b   #$0, d0
loc_22CFA:
  22CFA  move.w   d0, $d4(a0)
  22CFE  moveq    #$0, d0
  22D00  move.b   $f6(a0), d0
  22D04  add.b    $f7(a0), d0
  22D08  move.w   d0, $d6(a0)
  22D0C  move.w   #$3c, $d0(a0)
  22D12  move.w   #$7, $ce(a0)
loc_22D18:
  22D18  rts
rotina_22D1A:
  22D1A  tst.w    $f674.w
  22D1E  beq.b    loc_22D48
  22D20  subq.b   #$1, $f675.w
  22D24  beq.b    loc_22D4A
  22D26  bpl.b    loc_22D48
  22D28  moveq    #$0, d0
  22D2A  move.b   $f674.w, d0
  22D2E  move.b   d0, $f52b.w
  22D32  addi.w   #$100, d0
  22D36  movem.l  d1-d7/a0-a6, -(a7)
  22D3A  jsr      som_toca.l
  22D40  movem.l  (a7)+, d1-d7/a0-a6
  22D44  clr.w    $f674.w
loc_22D48:
  22D48  rts
loc_22D4A:
  22D4A  moveq    #$0, d0
  22D4C  jsr      som_toca.l
  22D52  rts
rotina_22D54:
  22D54  jmp      ondas_inicia.l
atualiza_animacoes:
  22D5A  cmpi.l   #$70004, $fb02.w
  22D62  bne.b    loc_22D82
  22D64  cmpi.w   #$c, $ff886c.l
  22D6C  bcs.b    loc_22D82
  22D6E  cmpi.w   #$20, $ff886c.l
  22D76  bgt.b    loc_22D82
  22D78  lea.l    $eb80.w, a0
  22D7C  moveq    #$0, d7
  22D7E  bra.b    loc_22D8A
  22D80  dc       4e75
loc_22D82:
  22D82  lea.l    $eb00.w, a0
  22D86  move.w   #$d, d7
loc_22D8A:
  22D8A  movem.l  d7/a0, -(a7)
  22D8E  tst.w    $0(a0)
  22D92  beq.b    loc_22DAC
  22D94  move.w   $c(a0), d0
  22D98  add.w    d0, d0
  22D9A  lea.l    tabela_de_rotinas_por_tipo.l, a1
  22DA0  movea.l  (a1, d0.w), a1
  22DA4  jsr      (a1)
  22DA6  jsr      rotina_0E20A.l
loc_22DAC:
  22DAC  movem.l  (a7)+, d7/a0
  22DB0  lea.l    $80(a0), a0
  22DB4  dbra     d7, loc_22D8A
  22DB8  rts
rotina_22DBA:
  22DBA  lea.l    $f778.w, a1
loc_22DBE:
  22DBE  move.w   (a1)+, d0
  22DC0  beq.w    loc_22DEE
  22DC4  movea.w  d0, a0
  22DC6  movem.l  a1, -(a7)
  22DCA  tst.w    $0(a0)
  22DCE  beq.b    loc_22DE8
  22DD0  move.w   $c(a0), d0
  22DD4  add.w    d0, d0
  22DD6  lea.l    tabela_de_rotinas_por_tipo.l, a1
  22DDC  movea.l  (a1, d0.w), a1
  22DE0  jsr      (a1)
  22DE2  jsr      rotina_0E20A.l
loc_22DE8:
  22DE8  movem.l  (a7)+, a1
  22DEC  bra.b    loc_22DBE
loc_22DEE:
  22DEE  rts
laco_dos_inimigos:
  22DF0  cmpi.w   #$7, $fb04.w
  22DF6  bne.b    loc_22E14
  22DF8  cmpi.w   #$3, $fb02.w
  22DFE  beq.b    loc_22E14
  22E00  move.w   $ff886c.l, d0
  22E06  cmpi.w   #$c, d0
  22E0A  bcs.b    loc_22E14
  22E0C  cmpi.w   #$21, d0
  22E10  bcc.b    loc_22E14
  22E12  rts
loc_22E14:
  22E14  tst.b    $f60c.w
  22E18  beq.w    loc_22E24
  22E1C  sf.b     $f60c.w
  22E20  jsr      rotina_23212(pc)
loc_22E24:
  22E24  tst.l    $f56e.w
  22E28  beq.b    loc_22E30
  22E2A  subq.l   #$1, $f56e.w
  22E2E  bra.b    loc_22E36
loc_22E30:
  22E30  jsr      ondas_por_quadro.l
loc_22E36:
  22E36  lea.l    $e100.w, a0
  22E3A  move.w   #$5, d7
loc_22E3E:
  22E3E  movem.l  d7/a0, -(a7)
  22E42  tst.w    $0(a0)
  22E46  beq.b    loc_22E66
  22E48  tst.w    $5c(a0)
  22E4C  beq.b    loc_22E52
  22E4E  subq.w   #$1, $5c(a0)
loc_22E52:
  22E52  move.w   $c(a0), d0
  22E56  add.w    d0, d0
  22E58  movea.l  $22e92(pc, d0.w), a1
  22E5C  jsr      (a1)
  22E5E  jsr      rotina_23102(pc)
  22E62  jsr      rotina_22C8C(pc)
loc_22E66:
  22E66  movem.l  (a7)+, d7/a0
  22E6A  lea.l    $100(a0), a0
  22E6E  dbra     d7, loc_22E3E
  22E72  jsr      rotina_23EBA(pc)
  22E76  andi.w   #$f8ff, sr
  22E7A  rts
rotina_22E7C:
  22E7C  ori.w    #$700, sr
  22E80  lea.l    $f764.w, a1
loc_22E84:
  22E84  move.w   (a1)+, d0
  22E86  beq.w    loc_22EA8
  22E8A  movea.w  d0, a0
  22E8C  move.l   a1, -(a7)
  22E8E  tst.w    $0(a0)
tabela_de_rotinas_por_tipo:
  22E92  beq.b    loc_22EA4
  22E94  move.w   $c(a0), d0
  22E98  add.w    d0, d0
  22E9A  movea.l  $22e92(pc, d0.w), a1
  22E9E  jsr      (a1)
  22EA0  jsr      rotina_23102(pc)
loc_22EA4:
  22EA4  movea.l  (a7)+, a1
  22EA6  bra.b    loc_22E84
loc_22EA8:
  22EA8  andi.w   #$f8ff, sr
  22EAC  rts
  22EAE  dc       0002 62dc 0002 62dc 0002 79d8 0002 82d2 0002 939c 0002 a3ca 0002 82d2 0002 af2e
  22ECE  dc       0002 b8ce 0002 b86c 0002 cad4 0002 cad4 0002 cad4 0002 e6f4 0002 e6f4 0002 e6f4
  22EEE  dc       0002 f000 0002 fa5a 0001 dad6 0002 7400 0001 8d2a 0001 dad6 0001 b4bc 0001 b4bc
  22F0E  dc       0001 ce86 0001 4dd8 0001 9c24 0001 f07e 0001 f07e 0003 1034 0002 0ba8 0003 0598
  22F2E  dc       0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b48 0001 1b88 0001 1b88 0001 1b88
  22F4E  dc       0001 1b88 0001 1b80 0001 1b88 0001 1b88 0000 fe02 0001 0bb0 0001 2178 0001 2078
  22F6E  dc       0001 2178 0001 2178 0001 2178 0001 2178 0001 2256 0001 2178 0001 2274 0001 2178
  22F8E  dc       0001 2256 0001 2178 0001 2256 0001 1b88 0003 3dfa 0002 cb92 0002 8328 0000 0000
  22FAE  dc       0001 b4bc 0001 b4bc 0001 4dd8 0001 dad6 0001 dad6 0001 dad6 0001 dad6 0001 dad6
  22FCE  dc       0002 236a 0002 236a 0003 b6e2 0003 b77a 0003 b800 0003 834e 0003 9934 0003 9794
  22FEE  dc       0003 9adc 0003 9d70 0003 9de2 0004 44dc 0004 454a 0004 4940 0004 45cc 0003 8386
  2300E  dc       0003 8502 0004 1742 0004 1940 0003 6cc4 0003 6d34 0003 3bfa 0003 b8ae 0003 f1da
  2302E  dc       0003 f250 0003 f5b2 0003 fb2e 0003 fb2e 0003 fb2e 0003 f41a 0003 f48e 0003 f73e
  2304E  dc       0004 1b6e 0004 1a44 0004 199e 0003 fb2e 0004 1c74 0004 239a 0004 246e 0004 2404
  2306E  dc       0004 2636 0004 24e4 0003 fb2e 0003 fb2e 0004 1d2e 0004 2550 0004 2814 0004 2814
  2308E  dc       0003 d0d6 0004 46da 0004 469c 0003 fc3c 0003 fe88 0004 1756 0004 707c 0004 0256
  230AE  dc       0004 01d2 0004 28ac 0004 29b6 0004 2b86 0004 2b86 0004 4f80 0004 8fae 0004 7378
  230CE  dc       0003 fb2e 0004 75ea 0003 85de 0003 1e50 0003 1e72 0003 1be8 0002 e752 0002 a428
  230EE  dc       0002 ae50 0000 5abc 0000 6b5c 0000 6c5e 0004 b5d6
rotina_23102:
  23102  moveq    #$0, d5
  23104  jmp      loc_0E688.l
aloca_efeito:
  2310A  movem.l  d1-d2/a1, -(a7)
  2310E  lea.l    $eb80.w, a2
  23112  move.w   #$c, d2
loc_23116:
  23116  tst.w    $0(a2)
  2311A  beq.b    loc_2312A
  2311C  lea.l    $80(a2), a2
  23120  dbra     d2, loc_23116
  23124  ori.b    #$1, ccr
  23128  bra.b    loc_2313E
loc_2312A:
  2312A  moveq    #$0, d1
  2312C  movea.l  a2, a1
  2312E  jsr      zera_128_bytes.l
  23134  move.w   #$ffff, $10(a2)
  2313A  andi.b   #$fe, ccr
loc_2313E:
  2313E  movem.l  (a7)+, d1-d2/a1
  23142  rts
conta_efeitos_livres:
  23144  movem.l  d2, -(a7)
  23148  clr.w    d0
  2314A  lea.l    $eb80.w, a2
  2314E  move.w   #$c, d2
loc_23152:
  23152  tst.w    $0(a2)
  23156  bne.b    loc_2315A
  23158  addq.w   #$1, d0
loc_2315A:
  2315A  lea.l    $80(a2), a2
  2315E  dbra     d2, loc_23152
  23162  movem.l  (a7)+, d2
  23166  rts
rotina_23168:
  23168  movem.l  d1-d2/a1, -(a7)
  2316C  lea.l    $e100.w, a2
  23170  moveq    #$5, d2
loc_23172:
  23172  tst.w    $0(a2)
  23176  beq.b    loc_23190
  23178  adda.l   #$100, a2
  2317E  dbra     d2, loc_23172
  23182  movem.l  (a7)+, d1-d2/a1
  23186  lea.l    $0.w, a2
  2318A  ori.b    #$1, ccr
  2318E  rts
loc_23190:
  23190  moveq    #$0, d1
  23192  movea.l  a2, a1
  23194  jsr      zera_128_bytes.l
  2319A  jsr      zera_128_bytes.l
  231A0  move.w   #$ffff, $10(a2)
  231A6  movem.l  (a7)+, d1-d2/a1
  231AA  andi.b   #$fe, ccr
  231AE  rts
conta_inimigos_vivos:
  231B0  lea.l    $e100.w, a3
  231B4  moveq    #$5, d2
  231B6  moveq    #$0, d0
loc_231B8:
  231B8  tst.w    $0(a3)
  231BC  beq.w    loc_231C2
  231C0  addq.w   #$1, d0
loc_231C2:
  231C2  lea.l    $100(a3), a3
  231C6  dbra     d2, loc_231B8
  231CA  tst.w    d0
  231CC  rts
loc_231CE:
  231CE  tst.l    d1
  231D0  bne.w    loc_23208
  231D4  lea.l    $df00.w, a4
  231D8  tst.w    $0(a4)
  231DC  beq.b    loc_231E6
  231DE  cmpi.w   #$58, $0(a4)
  231E4  bcs.b    loc_23204
loc_231E6:
  231E6  lea.l    $e000.w, a4
  231EA  tst.w    $0(a4)
  231EE  beq.b    loc_231F8
  231F0  cmpi.w   #$58, $0(a4)
  231F6  bcs.b    loc_23204
loc_231F8:
  231F8  move.l   #$c0, d1
  231FE  swap     d1
  23200  bra.w    loc_23208
loc_23204:
  23204  move.l   $44(a4), d1
loc_23208:
  23208  swap     d0
  2320A  sub.w    $f710.w, d0
  2320E  swap     d0
  23210  rts
rotina_23212:
  23212  lea.l    $e100.w, a0
  23216  moveq    #$5, d2
loc_23218:
  23218  move.w   $0(a0), d0
  2321C  beq.b    loc_2323A
  2321E  cmpi.w   #$14, $c(a0)
  23224  beq.b    loc_2323A
  23226  btst.b   #$0, $de(a0)
  2322C  bne.b    loc_2323A
  2322E  cmpi.w   #$6, d0
  23232  bcs.b    loc_23246
  23234  cmpi.w   #$14, d0
  23238  bhi.b    loc_23246
loc_2323A:
  2323A  adda.l   #$100, a0
  23240  dbra     d2, loc_23218
  23244  rts
loc_23246:
  23246  btst.b   #$4, $58(a0)
  2324C  beq.b    loc_2325E
  2324E  movea.w  $60(a0), a2
  23252  bclr.b   #$4, $58(a0)
  23258  bclr.b   #$5, $58(a2)
loc_2325E:
  2325E  btst.b   #$5, $58(a0)
  23264  beq.b    loc_23276
  23266  movea.w  $5e(a0), a2
  2326A  bclr.b   #$5, $58(a0)
  23270  bclr.b   #$4, $58(a2)
loc_23276:
  23276  bclr.b   #$0, $6f(a0)
  2327C  bclr.b   #$6, $58(a0)
  23282  bclr.b   #$7, $58(a0)
  23288  andi.w   #$1, $e(a0)
  2328E  ori.w    #$14, $e(a0)
  23294  move.w   #$a, $0(a0)
  2329A  clr.b    $89(a0)
  2329E  move.w   #$2, $8c(a0)
  232A4  move.l   #$fffd0000, $4c(a0)
  232AC  bra.b    loc_2323A
rotina_232AE:
  232AE  move.b   $f609.w, d4
  232B2  andi.b   #$7, d4
  232B6  bne.w    loc_232CA
  232BA  move.w   d1, d4
  232BC  andi.w   #$fffe, $e(a0)
  232C2  andi.w   #$1, d4
  232C6  or.w     d4, $e(a0)
loc_232CA:
  232CA  rts
rotina_232CC:
  232CC  movem.l  d0-d1, -(a7)
  232D0  move.b   $f(a2), d0
  232D4  move.b   $f(a0), d1
  232D8  eor.b    d1, d0
  232DA  andi.b   #$1, d0
  232DE  bne.b    loc_232EA
  232E0  andi.b   #$fe, ccr
  232E4  movem.l  (a7)+, d0-d1
  232E8  rts
loc_232EA:
  232EA  ori.b    #$1, ccr
  232EE  movem.l  (a7)+, d0-d1
  232F2  rts
loc_232F4:
  232F4  move.b   $f609.w, d4
  232F8  andi.b   #$7, d4
  232FC  beq.b    rotina_23300
  232FE  rts
rotina_23300:
  23300  movem.w  d0-d1, -(a7)
  23304  bclr.b   #$0, $f(a0)
  2330A  move.w   $40(a2), d0
  2330E  cmp.w    $40(a0), d0
  23312  bcs.b    loc_2331A
  23314  bset.b   #$0, $f(a0)
loc_2331A:
  2331A  movem.w  (a7)+, d0-d1
  2331E  rts
loc_23320:
  23320  move.b   $f609.w, d4
  23324  andi.b   #$7, d4
  23328  beq.b    rotina_2332C
  2332A  rts
rotina_2332C:
  2332C  movem.w  d0-d1, -(a7)
  23330  bclr.b   #$0, $f(a0)
  23336  move.w   $40(a0), d0
  2333A  sub.w    $f710.w, d0
  2333E  bmi.b    loc_23346
  23340  cmpi.w   #$a0, d0
  23344  bcc.b    loc_2334C
loc_23346:
  23346  bset.b   #$0, $f(a0)
loc_2334C:
  2334C  movem.w  (a7)+, d0-d1
  23350  rts
  23352  dc       3028 0040 9078 f710 3028 0044 9078 f718 4e75
rotina_23364:
  23364  movem.l  a1, -(a7)
  23368  lea.l    $df00.w, a2
  2336C  lea.l    $e000.w, a1
  23370  moveq    #$ff, d0
  23372  moveq    #$0, d2
  23374  btst.b   #$7, $58(a2)
  2337A  beq.b    loc_23390
  2337C  jsr      jogador1_vivo(pc)
  23380  bcs.b    loc_23390
  23382  moveq    #$1, d2
  23384  move.w   $40(a2), d0
  23388  sub.w    $40(a0), d0
  2338C  bpl.b    loc_23390
  2338E  neg.w    d0
loc_23390:
  23390  moveq    #$ff, d1
  23392  btst.b   #$7, $58(a1)
  23398  beq.b    loc_233B0
  2339A  jsr      jogador2_vivo(pc)
  2339E  bcs.b    loc_233B0
  233A0  ori.b    #$2, d2
  233A4  move.w   $40(a1), d1
  233A8  sub.w    $40(a0), d1
  233AC  bpl.b    loc_233B0
  233AE  neg.w    d1
loc_233B0:
  233B0  tst.w    d2
  233B2  beq.b    loc_233CE
  233B4  subq.w   #$1, d2
  233B6  beq.b    loc_233C4
  233B8  subq.w   #$1, d2
  233BA  beq.b    loc_233C0
  233BC  cmp.w    d0, d1
  233BE  bcs.b    loc_233C4
loc_233C0:
  233C0  movea.l  a1, a2
  233C2  move.l   d1, d0
loc_233C4:
  233C4  movem.l  (a7)+, a1
  233C8  andi.b   #$fe, ccr
  233CC  rts
loc_233CE:
  233CE  movem.l  (a7)+, a1
  233D2  ori.b    #$1, ccr
  233D6  rts
alvo_mais_proximo:
  233D8  movem.l  d4-d7/a1, -(a7)
  233DC  moveq    #$f, d1
  233DE  subq.w   #$1, $dc(a0)
  233E2  bmi.b    loc_2342A
  233E4  tst.l    $d8(a0)
  233E8  beq.b    loc_2342A
  233EA  movea.l  $d8(a0), a2
  233EE  move.w   $0(a2), d0
  233F2  move.w   $0(a2), d0
  233F6  beq.b    loc_2342A
  233F8  cmpi.w   #$58, d0
  233FC  bcc.b    loc_2342A
  233FE  move.w   $40(a2), d2
  23402  move.w   $44(a2), d3
  23406  sub.w    $40(a0), d2
  2340A  bpl.b    loc_23412
  2340C  neg.w    d2
  2340E  bclr.b   #$0, d1
loc_23412:
  23412  sub.w    $44(a0), d3
  23416  bpl.b    loc_2341E
  23418  neg.w    d3
  2341A  bclr.b   #$1, d1
loc_2341E:
  2341E  move.w   d2, d0
  23420  add.w    d3, d0
  23422  andi.b   #$3, d1
  23426  bra.w    loc_234BC
loc_2342A:
  2342A  lea.l    $df00.w, a2
  2342E  lea.l    $e000.w, a1
  23432  moveq    #$ff, d2
  23434  jsr      jogador1_vivo(pc)
  23438  bcs.b    loc_2346A
  2343A  move.w   $40(a2), d0
  2343E  move.w   $44(a2), d2
  23442  sub.w    $40(a0), d0
  23446  bpl.b    loc_2344E
  23448  neg.w    d0
  2344A  bclr.b   #$0, d1
loc_2344E:
  2344E  sub.w    $44(a0), d2
  23452  bpl.b    loc_2345A
  23454  neg.w    d2
  23456  bclr.b   #$1, d1
loc_2345A:
  2345A  move.w   d0, d4
  2345C  move.w   d2, d5
  2345E  add.w    d0, d2
  23460  moveq    #$ff, d3
  23462  jsr      jogador2_vivo(pc)
  23466  bcc.b    loc_23474
  23468  bra.b    loc_2349A
loc_2346A:
  2346A  moveq    #$ff, d3
  2346C  jsr      jogador2_vivo(pc)
  23470  bcs.w    loc_234D4
loc_23474:
  23474  move.w   $40(a1), d0
  23478  move.w   $44(a1), d3
  2347C  sub.w    $40(a0), d0
  23480  bpl.b    loc_23488
  23482  neg.w    d0
  23484  bclr.b   #$2, d1
loc_23488:
  23488  sub.w    $44(a0), d3
  2348C  bpl.b    loc_23494
  2348E  neg.w    d3
  23490  bclr.b   #$3, d1
loc_23494:
  23494  move.w   d0, d6
  23496  move.w   d3, d7
  23498  add.w    d0, d3
loc_2349A:
  2349A  move.w   d2, d0
  2349C  cmp.w    d3, d0
  2349E  bls.b    loc_234AA
  234A0  movea.l  a1, a2
  234A2  move.w   d3, d0
  234A4  move.w   d6, d4
  234A6  move.w   d7, d5
  234A8  lsr.b    #$2, d1
loc_234AA:
  234AA  andi.b   #$3, d1
  234AE  move.w   d4, d2
  234B0  move.w   d5, d3
  234B2  move.l   a2, $d8(a0)
  234B6  move.w   #$1e, $dc(a0)
loc_234BC:
  234BC  move.w   $e(a2), d5
  234C0  move.w   $e(a0), d4
  234C4  eor.w    d5, d4
  234C6  andi.w   #$1, d4
  234CA  lsl.w    #$2, d4
  234CC  or.w     d4, d1
  234CE  andi.b   #$fe, ccr
  234D2  bra.b    loc_234DC
loc_234D4:
  234D4  clr.w    $dc(a0)
  234D8  ori.b    #$1, ccr
loc_234DC:
  234DC  movem.l  (a7)+, d4-d7/a1
  234E0  rts
alvo_vulneravel_mais_proximo:
  234E2  movem.l  d4-d7/a1, -(a7)
  234E6  moveq    #$f, d1
  234E8  subq.w   #$1, $dc(a0)
  234EC  bmi.b    loc_23548
  234EE  movea.l  $d8(a0), a2
  234F2  btst.b   #$7, $58(a2)
  234F8  beq.b    loc_23548
  234FA  move.w   $0(a2), d0
  234FE  tst.w    $a(a2)
  23502  beq.b    loc_23548
  23504  cmpi.w   #$58, d0
  23508  bcc.b    loc_23548
  2350A  cmpi.w   #$a, d0
  2350E  beq.b    loc_23548
  23510  cmpi.w   #$6, d0
  23514  beq.b    loc_23548
  23516  cmpi.w   #$8, d0
  2351A  beq.b    loc_23548
  2351C  move.w   $40(a2), d2
  23520  move.w   $44(a2), d3
  23524  sub.w    $40(a0), d2
  23528  bpl.b    loc_23530
  2352A  neg.w    d2
  2352C  bclr.b   #$0, d1
loc_23530:
  23530  sub.w    $44(a0), d3
  23534  bpl.b    loc_2353C
  23536  neg.w    d3
  23538  bclr.b   #$1, d1
loc_2353C:
  2353C  move.w   d2, d0
  2353E  add.w    d3, d0
  23540  andi.b   #$3, d1
  23544  bra.w    loc_235F4
loc_23548:
  23548  lea.l    $df00.w, a2
  2354C  lea.l    $e000.w, a1
  23550  moveq    #$ff, d2
  23552  btst.b   #$7, $58(a2)
  23558  beq.b    loc_23598
  2355A  jsr      jogador1_vivo(pc)
  2355E  bcs.b    loc_23598
  23560  move.w   $40(a2), d0
  23564  move.w   $44(a2), d2
  23568  sub.w    $40(a0), d0
  2356C  bpl.b    loc_23574
  2356E  neg.w    d0
  23570  bclr.b   #$0, d1
loc_23574:
  23574  sub.w    $44(a0), d2
  23578  bpl.b    loc_23580
  2357A  neg.w    d2
  2357C  bclr.b   #$1, d1
loc_23580:
  23580  move.w   d0, d4
  23582  move.w   d2, d5
  23584  add.w    d0, d2
  23586  moveq    #$ff, d3
  23588  btst.b   #$7, $58(a1)
  2358E  beq.b    loc_235D2
  23590  jsr      jogador2_vivo(pc)
  23594  bcc.b    loc_235AC
  23596  bra.b    loc_235D2
loc_23598:
  23598  moveq    #$ff, d3
  2359A  btst.b   #$7, $58(a1)
  235A0  beq.w    loc_2360C
  235A4  jsr      jogador2_vivo(pc)
  235A8  bcs.w    loc_2360C
loc_235AC:
  235AC  move.w   $40(a1), d0
  235B0  move.w   $44(a1), d3
  235B4  sub.w    $40(a0), d0
  235B8  bpl.b    loc_235C0
  235BA  neg.w    d0
  235BC  bclr.b   #$2, d1
loc_235C0:
  235C0  sub.w    $44(a0), d3
  235C4  bpl.b    loc_235CC
  235C6  neg.w    d3
  235C8  bclr.b   #$3, d1
loc_235CC:
  235CC  move.w   d0, d6
  235CE  move.w   d3, d7
  235D0  add.w    d0, d3
loc_235D2:
  235D2  move.w   d2, d0
  235D4  cmp.w    d3, d0
  235D6  bls.b    loc_235E2
  235D8  movea.l  a1, a2
  235DA  move.w   d3, d0
  235DC  move.w   d6, d4
  235DE  move.w   d7, d5
  235E0  lsr.b    #$2, d1
loc_235E2:
  235E2  andi.b   #$3, d1
  235E6  move.w   d4, d2
  235E8  move.w   d5, d3
  235EA  move.l   a2, $d8(a0)
  235EE  move.w   #$1e, $dc(a0)
loc_235F4:
  235F4  move.w   $e(a2), d5
  235F8  move.w   $e(a0), d4
  235FC  eor.w    d5, d4
  235FE  andi.w   #$1, d4
  23602  lsl.w    #$2, d4
  23604  or.w     d4, d1
  23606  andi.b   #$fe, ccr
  2360A  bra.b    loc_23614
loc_2360C:
  2360C  clr.w    $dc(a0)
  23610  ori.b    #$1, ccr
loc_23614:
  23614  movem.l  (a7)+, d4-d7/a1
  23618  rts
rotina_2361A:
  2361A  movem.l  d1-d3/a2, -(a7)
  2361E  jsr      alvo_vulneravel_mais_proximo(pc)
  23622  bcc.b    loc_2363A
  23624  moveq    #$4, d0
  23626  bra.w    loc_2368A
direcao_para_o_alvo:
  2362A  movem.l  d1-d3/a2, -(a7)
  2362E  jsr      alvo_mais_proximo(pc)
  23632  bcc.b    loc_2363A
  23634  moveq    #$4, d0
  23636  bra.w    loc_2368A
loc_2363A:
  2363A  cmpi.w   #$2, d3
  2363E  bls.b    loc_23662
  23640  btst.b   #$1, d1
  23644  beq.b    loc_23654
  23646  cmpi.w   #$10, d2
  2364A  bls.b    loc_2367C
  2364C  btst.b   #$0, d1
  23650  beq.b    loc_23680
  23652  bra.b    loc_23676
loc_23654:
  23654  cmpi.w   #$10, d2
  23658  bls.b    loc_2366A
  2365A  btst.b   #$0, d1
  2365E  beq.b    loc_23688
  23660  bra.b    loc_2366E
loc_23662:
  23662  btst.b   #$0, d1
  23666  beq.b    loc_23684
  23668  bra.b    loc_23672
loc_2366A:
  2366A  moveq    #$0, d0
  2366C  bra.b    loc_2368A
loc_2366E:
  2366E  moveq    #$1, d0
  23670  bra.b    loc_2368A
loc_23672:
  23672  moveq    #$2, d0
  23674  bra.b    loc_2368A
loc_23676:
  23676  moveq    #$3, d0
  23678  bra.w    loc_2368A
loc_2367C:
  2367C  moveq    #$4, d0
  2367E  bra.b    loc_2368A
loc_23680:
  23680  moveq    #$5, d0
  23682  bra.b    loc_2368A
loc_23684:
  23684  moveq    #$6, d0
  23686  bra.b    loc_2368A
loc_23688:
  23688  moveq    #$7, d0
loc_2368A:
  2368A  andi.b   #$fe, ccr
  2368E  movem.l  (a7)+, d1-d3/a2
  23692  rts
direcao_circundando:
  23694  movem.l  d1-d4/a2, -(a7)
  23698  move.b   d0, d4
  2369A  jsr      alvo_mais_proximo(pc)
  2369E  bcs.b    loc_236D0
  236A0  cmpi.w   #$2, d3
  236A4  bls.b    loc_236C8
  236A6  btst.b   #$1, d1
  236AA  beq.b    loc_236BA
  236AC  cmpi.w   #$10, d2
  236B0  bls.b    loc_236E0
  236B2  btst.b   #$0, d1
  236B6  beq.b    loc_236E4
  236B8  bra.b    loc_236DC
loc_236BA:
  236BA  cmpi.w   #$10, d2
  236BE  bls.b    loc_236D0
  236C0  btst.b   #$0, d1
  236C4  beq.b    loc_236EC
  236C6  bra.b    loc_236D4
loc_236C8:
  236C8  btst.b   #$0, d1
  236CC  beq.b    loc_236E8
  236CE  bra.b    loc_236D8
loc_236D0:
  236D0  moveq    #$0, d0
  236D2  bra.b    loc_236EE
loc_236D4:
  236D4  moveq    #$2, d0
  236D6  bra.b    loc_236EE
loc_236D8:
  236D8  moveq    #$4, d0
  236DA  bra.b    loc_236EE
loc_236DC:
  236DC  moveq    #$6, d0
  236DE  bra.b    loc_236EE
loc_236E0:
  236E0  moveq    #$8, d0
  236E2  bra.b    loc_236EE
loc_236E4:
  236E4  moveq    #$a, d0
  236E6  bra.b    loc_236EE
loc_236E8:
  236E8  moveq    #$c, d0
  236EA  bra.b    loc_236EE
loc_236EC:
  236EC  moveq    #$e, d0
loc_236EE:
  236EE  andi.w   #$1, d4
  236F2  add.w    d4, d0
  236F4  move.b   $23702(pc, d0.w), d0
  236F8  andi.b   #$fe, ccr
  236FC  movem.l  (a7)+, d1-d4/a2
  23700  rts
  23702  dc       0206 0307 0400 0501 0602 0703 0004 0105
direcao_mantendo_distancia:
  23712  movem.l  d1-d4/a2, -(a7)
  23716  move.l   a0, d4
  23718  subi.l   #$e100, d4
  2371E  lsr.w    #$5, d4
  23720  subi.w   #$14, d4
  23724  add.w    d0, d4
  23726  clr.w    d0
  23728  move.b   $f3(a0), d0
  2372C  move.w   d0, $d6(a0)
  23730  jsr      alvo_mais_proximo(pc)
  23734  bcs.b    loc_2376E
  23736  move.w   d0, d2
  23738  sub.w    d4, d0
  2373A  bpl.b    loc_2373E
  2373C  neg.w    d0
loc_2373E:
  2373E  cmpi.w   #$3, d0
  23742  bhi.b    loc_2374A
  23744  move.w   #$6, $d6(a0)
loc_2374A:
  2374A  cmp.w    d4, d2
  2374C  beq.b    loc_23768
  2374E  bcs.b    loc_2375C
  23750  moveq    #$2, d0
  23752  btst.b   #$0, d1
  23756  bne.b    loc_2376A
  23758  addq.w   #$4, d0
  2375A  bra.b    loc_2376A
loc_2375C:
  2375C  moveq    #$2, d0
  2375E  btst.b   #$0, d1
  23762  beq.b    loc_2376A
  23764  addq.w   #$4, d0
  23766  bra.b    loc_2376A
loc_23768:
  23768  moveq    #$ff, d0
loc_2376A:
  2376A  andi.b   #$fe, ccr
loc_2376E:
  2376E  movem.l  (a7)+, d1-d4/a2
  23772  rts
rotina_23774:
  23774  move.l   $40(a2), d4
  23778  move.l   $44(a2), d5
mira_no_alvo:
  2377C  andi.w   #$fffe, $e(a0)
  23782  andi.w   #$1, d1
  23786  or.w     d1, $e(a0)
  2378A  move.l   d4, d0
  2378C  addi.l   #$c0000, d0
  23792  btst.b   #$0, $f(a0)
  23798  beq.b    loc_237A0
  2379A  subi.l   #$180000, d0
loc_237A0:
  237A0  sub.l    $40(a0), d0
  237A4  asr.l    #$8, d0
  237A6  move.l   d5, d1
  237A8  sub.l    $44(a0), d1
  237AC  asr.l    #$8, d1
  237AE  move.l   d0, d2
  237B0  add.l    d1, d2
  237B2  bne.b    loc_237BA
  237B4  move.l   #$10000, d0
loc_237BA:
  237BA  move.l   d0, d2
  237BC  bpl.b    loc_237C0
  237BE  neg.l    d2
loc_237C0:
  237C0  move.l   d1, d3
  237C2  bpl.b    loc_237C6
  237C4  neg.l    d3
loc_237C6:
  237C6  btst.b   #$10, d2
  237CA  bne.b    loc_237DC
  237CC  btst.b   #$10, d3
  237D0  bne.b    loc_237DC
  237D2  lsl.l    #$1, d2
  237D4  lsl.l    #$1, d3
  237D6  asl.l    #$1, d0
  237D8  asl.l    #$1, d1
  237DA  bra.b    loc_237C6
loc_237DC:
  237DC  move.l   d0, $48(a0)
  237E0  move.l   d1, $4c(a0)
  237E4  rts
jogador1_vivo:
  237E6  tst.w    $df00.w
  237EA  beq.b    loc_2380E
  237EC  cmpi.w   #$58, $df00.w
  237F2  bcc.b    loc_2380E
  237F4  andi.b   #$fe, ccr
  237F8  rts
jogador2_vivo:
  237FA  tst.w    $e000.w
  237FE  beq.b    loc_2380E
  23800  cmpi.w   #$58, $e000.w
  23806  bcc.b    loc_2380E
  23808  andi.b   #$fe, ccr
  2380C  rts
loc_2380E:
  2380E  ori.b    #$1, ccr
  23812  rts
conta_jogadores_vivos:
  23814  moveq    #$0, d1
  23816  jsr      jogador1_vivo(pc)
  2381A  bcs.b    loc_2381E
  2381C  addq.w   #$1, d1
loc_2381E:
  2381E  jsr      jogador2_vivo(pc)
  23822  bcs.b    loc_23826
  23824  addq.w   #$1, d1
loc_23826:
  23826  rts
  23828  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff
anda_na_direcao:
  23838  moveq    #$0, d4
  2383A  moveq    #$0, d5
  2383C  move.w   $d2(a0), d0
  23840  moveq    #$0, d2
  23842  move.w   $d6(a0), d2
  23846  swap     d2
  23848  asr.l    #$4, d2
  2384A  andi.w   #$7, d0
  2384E  add.w    d0, d0
  23850  moveq    #$0, d1
  23852  cmp.b    $23828(pc, d0.w), d1
  23856  beq.b    loc_23862
  23858  bmi.b    loc_23860
  2385A  move.l   d2, d1
  2385C  neg.l    d1
  2385E  bra.b    loc_23862
loc_23860:
  23860  move.l   d2, d1
loc_23862:
  23862  add.l    d1, $54(a0)
  23866  moveq    #$0, d1
  23868  cmp.b    $23829(pc, d0.w), d1
  2386C  beq.b    loc_23878
  2386E  bmi.b    loc_23876
  23870  move.l   d2, d1
  23872  neg.l    d1
  23874  bra.b    loc_23878
loc_23876:
  23876  move.l   d2, d1
loc_23878:
  23878  add.l    d1, $50(a0)
  2387C  move.w   #$2, d0
  23880  andi.w   #$1, $e(a0)
  23886  bne.b    loc_2388E
  23888  tst.l    d1
  2388A  bmi.b    loc_23894
  2388C  bra.b    loc_23892
loc_2388E:
  2388E  tst.l    d1
  23890  bpl.b    loc_23894
loc_23892:
  23892  move.w   d3, d0
loc_23894:
  23894  or.w     d0, $e(a0)
  23898  move.w   $d2(a0), d0
  2389C  andi.w   #$7, d0
  238A0  lsl.w    #$2, d0
  238A2  jmp      $238a6(pc, d0.w)
loc_238A6:
  238A6  bra.w    loc_238C6
loc_238AA:
  238AA  bra.w    loc_238E2
loc_238AE:
  238AE  bra.w    loc_23904
loc_238B2:
  238B2  bra.w    loc_2391A
loc_238B6:
  238B6  bra.w    loc_2393A
loc_238BA:
  238BA  bra.w    loc_23954
loc_238BE:
  238BE  bra.w    loc_23974
loc_238C2:
  238C2  bra.w    loc_2398A
loc_238C6:
  238C6  moveq    #$0, d5
  238C8  moveq    #$0, d4
  238CA  move.w   $30(a0), d5
  238CE  swap     d5
  238D0  neg.l    d5
  238D2  jsr      rotina_239AA(pc)
  238D6  beq.b    loc_238E0
  238D8  clr.w    $d0(a0)
  238DC  clr.l    $50(a0)
loc_238E0:
  238E0  rts
loc_238E2:
  238E2  moveq    #$0, d5
  238E4  moveq    #$14, d4
  238E6  move.w   $30(a0), d5
  238EA  swap     d5
  238EC  neg.l    d5
  238EE  swap     d4
  238F0  jsr      rotina_239AA(pc)
  238F4  beq.b    loc_23902
  238F6  clr.w    $d0(a0)
  238FA  clr.l    $50(a0)
  238FE  clr.l    $54(a0)
loc_23902:
  23902  rts
loc_23904:
  23904  moveq    #$0, d5
  23906  moveq    #$14, d4
  23908  swap     d4
  2390A  jsr      rotina_239AA(pc)
  2390E  beq.b    loc_23918
  23910  clr.w    $d0(a0)
  23914  clr.l    $50(a0)
loc_23918:
  23918  rts
loc_2391A:
  2391A  moveq    #$0, d5
  2391C  moveq    #$14, d4
  2391E  move.w   $30(a0), d5
  23922  swap     d5
  23924  swap     d4
  23926  jsr      rotina_239AA(pc)
  2392A  beq.b    loc_23938
  2392C  clr.w    $d0(a0)
  23930  clr.l    $50(a0)
  23934  clr.l    $54(a0)
loc_23938:
  23938  rts
loc_2393A:
  2393A  moveq    #$0, d5
  2393C  moveq    #$0, d4
  2393E  move.w   $30(a0), d5
  23942  swap     d5
  23944  jsr      rotina_239AA(pc)
  23948  beq.b    loc_23952
  2394A  clr.w    $d0(a0)
  2394E  clr.l    $54(a0)
loc_23952:
  23952  rts
loc_23954:
  23954  moveq    #$0, d5
  23956  moveq    #$f6, d4
  23958  move.w   $30(a0), d5
  2395C  swap     d5
  2395E  swap     d4
  23960  jsr      rotina_239AA(pc)
  23964  beq.b    loc_23972
  23966  clr.w    $d0(a0)
  2396A  clr.l    $50(a0)
  2396E  clr.l    $54(a0)
loc_23972:
  23972  rts
loc_23974:
  23974  moveq    #$0, d5
  23976  moveq    #$ec, d4
  23978  swap     d4
  2397A  jsr      rotina_239AA(pc)
  2397E  beq.b    loc_23988
  23980  clr.w    $d0(a0)
  23984  clr.l    $50(a0)
loc_23988:
  23988  rts
loc_2398A:
  2398A  moveq    #$0, d5
  2398C  moveq    #$0, d4
  2398E  move.w   $30(a0), d5
  23992  swap     d5
  23994  neg.l    d5
  23996  jsr      rotina_239AA(pc)
  2399A  beq.b    loc_239A8
  2399C  clr.w    $d0(a0)
  239A0  clr.l    $50(a0)
  239A4  clr.l    $54(a0)
loc_239A8:
  239A8  rts
rotina_239AA:
  239AA  move.l   $40(a0), d0
  239AE  add.l    $50(a0), d0
  239B2  add.l    d4, d0
  239B4  move.l   $44(a0), d1
  239B8  add.l    $54(a0), d1
  239BC  add.l    d5, d1
  239BE  move.l   $40(a0), d6
  239C2  move.l   $44(a0), d7
  239C6  move.l   d0, $40(a0)
  239CA  move.l   d1, $44(a0)
  239CE  swap     d0
  239D0  swap     d1
  239D2  movem.l  d0-d4/d6-d7, -(a7)
  239D6  moveq    #$0, d5
  239D8  jsr      rotina_0ED4C.l
  239DE  movem.l  (a7)+, d0-d4/d6-d7
  239E2  move.b   $89(a0), d0
  239E6  andi.b   #$1f, d0
  239EA  lsl.w    #$5, d5
  239EC  or.b     d5, d0
  239EE  move.b   d0, $89(a0)
  239F2  move.l   d6, $40(a0)
  239F6  move.l   d7, $44(a0)
  239FA  tst.b    d5
  239FC  rts
rotina_239FE:
  239FE  move.l   $40(a0), d0
  23A02  add.l    $50(a0), d0
  23A06  move.l   $44(a0), d1
  23A0A  add.l    $54(a0), d1
  23A0E  move.l   $40(a0), d6
  23A12  move.l   $44(a0), d7
  23A16  move.l   d0, $40(a0)
  23A1A  move.l   d1, $44(a0)
  23A1E  swap     d0
  23A20  swap     d1
  23A22  movem.l  d0-d4/d6-d7, -(a7)
  23A26  jsr      rotina_0ED4C.l
  23A2C  movem.l  (a7)+, d0-d4/d6-d7
  23A30  move.b   $89(a0), d0
  23A34  andi.b   #$1f, d0
  23A38  lsl.w    #$5, d5
  23A3A  or.b     d5, d0
  23A3C  move.b   d0, $89(a0)
  23A40  tst.w    d5
  23A42  beq.b    loc_23A5E
  23A44  clr.w    $d0(a0)
  23A48  clr.l    $50(a0)
  23A4C  clr.l    $54(a0)
  23A50  move.l   d6, $40(a0)
  23A54  move.l   d7, $44(a0)
  23A58  ori.b    #$1, ccr
  23A5C  rts
loc_23A5E:
  23A5E  move.l   d6, $40(a0)
  23A62  move.l   d7, $44(a0)
  23A66  andi.b   #$fe, ccr
  23A6A  rts
vira_para_o_alvo:
  23A6C  move.b   $f609.w, d4
  23A70  andi.b   #$7, d4
  23A74  bne.w    loc_23A88
  23A78  move.w   d1, d4
  23A7A  andi.w   #$fffe, $e(a0)
  23A80  andi.w   #$1, d4
  23A84  or.w     d4, $e(a0)
loc_23A88:
  23A88  rts
volta_para_a_tela:
  23A8A  move.w   $40(a0), d0
  23A8E  sub.w    $f710.w, d0
  23A92  clr.w    d1
  23A94  cmpi.w   #$a0, d0
  23A98  bgt.w    loc_23AA0
  23A9C  bset.b   #$0, d1
loc_23AA0:
  23AA0  andi.w   #$fffe, $e(a0)
  23AA6  or.w     d1, $e(a0)
  23AAA  cmpi.w   #$0, d0
  23AAE  blt.b    loc_23AC6
  23AB0  cmpi.w   #$140, d0
  23AB4  bgt.b    loc_23AD2
  23AB6  jsr      aleatorio_byte(pc)
  23ABA  cmpi.b   #$a0, d0
  23ABE  bcs.w    tatica_0_parado
  23AC2  bra.w    tatica_1_sem_rumo
loc_23AC6:
  23AC6  jsr      tatica_1_sem_rumo(pc)
  23ACA  move.w   #$2, $d2(a0)
  23AD0  rts
loc_23AD2:
  23AD2  jsr      tatica_1_sem_rumo(pc)
  23AD6  move.w   #$6, $d2(a0)
  23ADC  rts
sorteia_tatica:
  23ADE  moveq    #$64, d0
  23AE0  jsr      aleatorio_ate(pc)
  23AE4  sub.b    $e0(a0), d0
  23AE8  bcs.w    tatica_0_parado
  23AEC  sub.b    $e1(a0), d0
  23AF0  bcs.w    tatica_1_sem_rumo
  23AF4  sub.b    $e2(a0), d0
  23AF8  bcs.w    tatica_2_aproxima
  23AFC  sub.b    $e3(a0), d0
  23B00  bcs.w    tatica_3_mantem_distancia
  23B04  sub.b    $e4(a0), d0
  23B08  bcs.w    tatica_4_circunda
  23B0C  ori.b    #$1, ccr
  23B10  rts
loc_23B12:
  23B12  cmpi.w   #$36, $c(a0)
  23B18  bne.b    loc_23B22
  23B1A  move.w   $ae(a0), d0
  23B1E  add.w    d0, $d6(a0)
loc_23B22:
  23B22  andi.b   #$fe, ccr
  23B26  rts
tatica_0_parado:
  23B28  clr.w    $ce(a0)
  23B2C  move.b   $e7(a0), d0
  23B30  jsr      aleatorio_mais_menos(pc)
  23B34  add.b    $e6(a0), d0
  23B38  move.w   d0, $d0(a0)
  23B3C  bra.b    loc_23B12
tatica_1_sem_rumo:
  23B3E  move.w   #$1, $ce(a0)
  23B44  move.b   $eb(a0), d0
  23B48  jsr      aleatorio_mais_menos(pc)
  23B4C  add.b    $ea(a0), d0
  23B50  move.w   d0, $d6(a0)
  23B54  moveq    #$8, d0
  23B56  btst.b   #$1, $de(a0)
  23B5C  beq.b    loc_23B60
  23B5E  moveq    #$10, d0
loc_23B60:
  23B60  jsr      aleatorio_ate(pc)
  23B64  move.w   d0, $d2(a0)
  23B68  move.b   $e9(a0), d0
  23B6C  jsr      aleatorio_mais_menos(pc)
  23B70  add.b    $e8(a0), d0
  23B74  move.w   d0, $d0(a0)
  23B78  bra.b    loc_23B12
tatica_2_aproxima:
  23B7A  move.w   #$2, $ce(a0)
  23B80  move.b   $ee(a0), d0
  23B84  jsr      aleatorio_mais_menos(pc)
  23B88  add.b    $ed(a0), d0
  23B8C  move.w   d0, $d6(a0)
  23B90  move.b   $ec(a0), d0
  23B94  move.w   d0, $d0(a0)
  23B98  bra.w    loc_23B12
tatica_3_mantem_distancia:
  23B9C  move.w   #$3, $ce(a0)
  23BA2  move.b   $f2(a0), d0
  23BA6  jsr      aleatorio_mais_menos(pc)
  23BAA  add.b    $f1(a0), d0
  23BAE  move.w   d0, $d0(a0)
  23BB2  move.b   $f0(a0), d0
  23BB6  jsr      aleatorio_mais_menos(pc)
  23BBA  add.b    $ef(a0), d0
  23BBE  move.w   d0, $d4(a0)
  23BC2  move.b   $f3(a0), d0
  23BC6  move.w   d0, $d6(a0)
  23BCA  bra.w    loc_23B12
tatica_4_circunda:
  23BCE  move.w   #$4, $ce(a0)
  23BD4  move.b   $f7(a0), d0
  23BD8  jsr      aleatorio_mais_menos(pc)
  23BDC  add.b    $f6(a0), d0
  23BE0  move.w   d0, $d6(a0)
  23BE4  moveq    #$2, d0
  23BE6  jsr      aleatorio_ate(pc)
  23BEA  move.w   d0, $d4(a0)
  23BEE  move.b   $f5(a0), d0
  23BF2  jsr      aleatorio_mais_menos(pc)
  23BF6  add.b    $f4(a0), d0
  23BFA  move.w   d0, $d0(a0)
  23BFE  bra.w    loc_23B12
tatica_5_foge:
  23C02  move.w   #$5, $ce(a0)
  23C08  move.b   $fb(a0), d0
  23C0C  jsr      aleatorio_mais_menos(pc)
  23C10  add.b    $fa(a0), d0
  23C14  move.w   d0, $d6(a0)
  23C18  move.b   $f9(a0), d0
  23C1C  jsr      aleatorio_mais_menos(pc)
  23C20  add.b    $f8(a0), d0
  23C24  move.w   d0, $d0(a0)
  23C28  bra.w    loc_23B12
tatica_6_aproximacao_curta:
  23C2C  move.w   #$6, $ce(a0)
  23C32  move.w   #$18, $d6(a0)
  23C38  move.w   #$1e, $d0(a0)
  23C3E  moveq    #$3, d0
  23C40  jsr      aleatorio_ate(pc)
  23C44  subq.w   #$1, d0
  23C46  move.w   d0, $d4(a0)
  23C4A  bra.w    loc_23B12
rotina_23C4E:
  23C4E  bclr.b   #$4, $58(a0)
  23C54  beq.b    loc_23C66
  23C56  movea.w  $60(a0), a3
  23C5A  bclr.b   #$5, $58(a3)
  23C60  move.w   #$3c, $5c(a3)
loc_23C66:
  23C66  rts
  23C68  dc       3228 0044 9278 f718 0641 0080
rotina_23C74:
  23C74  move.w   $40(a0), d0
  23C78  sub.w    $f710.w, d0
  23C7C  addi.w   #$80, d0
  23C80  rts
rotina_23C82:
  23C82  jsr      rotina_23C74(pc)
  23C86  cmpi.w   #$58, d0
  23C8A  bcs.b    loc_23CAC
  23C8C  cmpi.w   #$1f0, d0
  23C90  bcc.b    loc_23CAC
  23C92  rts
rotina_23C94:
  23C94  jsr      rotina_23C74(pc)
  23C98  cmpi.w   #$58, d0
  23C9C  bcs.b    loc_23CAC
  23C9E  rts
rotina_23CA0:
  23CA0  jsr      rotina_23C74(pc)
  23CA4  cmpi.w   #$1f0, d0
  23CA8  bcc.b    loc_23CAC
  23CAA  rts
loc_23CAC:
  23CAC  clr.w    $0(a0)
  23CB0  sf.b     $1e(a0)
  23CB4  addq.w   #$4, a7
  23CB6  rts
aleatorio_mais_menos:
  23CB8  andi.w   #$ff, d0
  23CBC  beq.b    loc_23CCE
  23CBE  move.l   d1, -(a7)
  23CC0  move.w   d0, d1
  23CC2  jsr      aleatorio_byte(pc)
  23CC6  mulu.w   d0, d1
  23CC8  swap     d1
  23CCA  move.w   d1, d0
  23CCC  move.l   (a7)+, d1
loc_23CCE:
  23CCE  rts
aleatorio_ate:
  23CD0  tst.w    d0
  23CD2  beq.b    loc_23CE4
  23CD4  move.l   d1, -(a7)
  23CD6  move.w   d0, d1
  23CD8  jsr      aleatorio_byte(pc)
  23CDC  mulu.w   d0, d1
  23CDE  swap     d1
  23CE0  move.w   d1, d0
  23CE2  move.l   (a7)+, d1
loc_23CE4:
  23CE4  rts
aleatorio_byte:
  23CE6  move.w   d1, -(a7)
  23CE8  move.w   $f60e.w, d0
  23CEC  move.w   d0, d1
  23CEE  rol.w    #$2, d1
  23CF0  eor.w    d0, d1
  23CF2  lsr.w    #$1, d1
  23CF4  addx.w   d0, d0
  23CF6  move.w   d0, $f60e.w
  23CFA  move.w   (a7)+, d1
  23CFC  rts
fora_da_tela:
  23CFE  movem.l  d0, -(a7)
  23D02  move.w   $40(a0), d0
  23D06  sub.w    $f710.w, d0
  23D0A  cmpi.w   #$0, d0
  23D0E  blt.b    loc_23D1C
  23D10  cmpi.w   #$140, d0
  23D14  bgt.b    loc_23D1C
  23D16  andi.b   #$fe, ccr
  23D1A  bra.b    loc_23D20
loc_23D1C:
  23D1C  ori.b    #$1, ccr
loc_23D20:
  23D20  movem.l  (a7)+, d0
  23D24  rts
rotina_23D26:
  23D26  jsr      fora_da_tela(pc)
  23D2A  bcs.w    loc_23D80
  23D2E  move.w   #$5, d6
  23D32  lea.l    $e700.w, a3
loc_23D36:
  23D36  btst.b   #$7, $5b(a3)
  23D3C  beq.b    loc_23D78
  23D3E  btst.b   #$0, $5b(a3)
  23D44  bne.b    loc_23D78
  23D46  btst.b   #$7, $58(a3)
  23D4C  beq.b    loc_23D78
  23D4E  jsr      rotina_11B18.l
  23D54  bcc.b    loc_23D78
  23D56  move.w   $28(a0), d0
  23D5A  cmp.w    $2a(a3), d0
  23D5E  bpl.b    loc_23D78
  23D60  move.w   $2a(a0), d0
  23D64  cmp.w    $28(a3), d0
  23D68  bmi.b    loc_23D78
  23D6A  cmpi.w   #$4e, $c(a3)
  23D70  bcs.b    loc_23D78
  23D72  ori.b    #$1, ccr
  23D76  rts
loc_23D78:
  23D78  lea.l    $80(a3), a3
  23D7C  dbra     d6, loc_23D36
loc_23D80:
  23D80  andi.b   #$fe, ccr
  23D84  rts
rotina_23D86:
  23D86  move.w   a0, $70(a3)
  23D8A  move.w   a3, $70(a0)
  23D8E  move.l   $40(a0), $40(a3)
  23D94  move.l   $44(a0), $44(a3)
  23D9A  movea.l  a3, a2
  23D9C  jsr      rotina_11F68.l
  23DA2  bset.b   #$0, $5b(a0)
  23DA8  bset.b   #$0, $5b(a3)
  23DAE  move.w   $c(a3), $74(a0)
  23DB4  bset.b   #$1, $5b(a3)
  23DBA  rts
aloca_item:
  23DBC  movem.l  d1-d2/a1, -(a7)
  23DC0  lea.l    $e700.w, a2
  23DC4  move.w   #$4, d2
loc_23DC8:
  23DC8  tst.w    $0(a2)
  23DCC  beq.b    loc_23DE4
  23DCE  lea.l    $80(a2), a2
  23DD2  dbra     d2, loc_23DC8
  23DD6  movem.l  (a7)+, d1-d2/a1
  23DDA  lea.l    $0.w, a2
  23DDE  ori.b    #$1, ccr
  23DE2  rts
loc_23DE4:
  23DE4  moveq    #$0, d1
  23DE6  movea.l  a2, a1
  23DE8  jsr      zera_128_bytes.l
  23DEE  move.w   #$ffff, $10(a2)
  23DF4  move.w   #$3, $6a(a2)
  23DFA  movem.l  (a7)+, d1-d2/a1
  23DFE  andi.b   #$fe, ccr
  23E02  rts
posiciona_objeto_na_mao:
  23E04  move.l   $40(a0), $40(a2)
  23E0A  move.l   $44(a0), $44(a2)
  23E10  move.l   $40(a2), $2(a2)
  23E16  move.l   $44(a2), $6(a2)
  23E1C  move.l   d0, $38(a2)
  23E20  move.l   d1, $3c(a2)
  23E24  andi.w   #$fffe, $e(a2)
  23E2A  btst.b   #$0, $f(a0)
  23E30  beq.b    loc_23E3C
  23E32  neg.l    $38(a2)
  23E36  ori.w    #$1, $e(a2)
loc_23E3C:
  23E3C  rts
define_sombra:
  23E3E  btst.b   #$0, $f(a0)
  23E44  beq.b    loc_23E48
  23E46  addq.w   #$1, d0
loc_23E48:
  23E48  move.w   d0, $e(a2)
  23E4C  andi.w   #$fffe, d0
  23E50  rts
rotina_23E52:
  23E52  btst.b   #$0, $5b(a0)
  23E58  bne.b    loc_23E80
  23E5A  move.b   $6c(a0), d0
  23E5E  cmp.b    $6d(a0), d0
  23E62  beq.b    loc_23E80
  23E64  cmpi.w   #$4, d0
  23E68  bhi.b    loc_23E80
  23E6A  jsr      rotina_23D26(pc)
  23E6E  bcc.b    loc_23E80
  23E70  cmpi.w   #$4e, $c(a3)
  23E76  beq.b    loc_23E86
  23E78  cmpi.w   #$56, $c(a3)
  23E7E  beq.b    loc_23E8C
loc_23E80:
  23E80  andi.b   #$fe, ccr
  23E84  rts
loc_23E86:
  23E86  move.w   #$34, d1
  23E8A  bra.b    rotina_23E90
loc_23E8C:
  23E8C  move.w   #$14, d1
rotina_23E90:
  23E90  move.b   $6c(a0), d0
  23E94  add.w    d1, d0
  23E96  cmp.b    $6d(a0), d0
  23E9A  ble.b    loc_23EA0
  23E9C  move.b   $6d(a0), d0
loc_23EA0:
  23EA0  move.b   d0, $6c(a0)
  23EA4  clr.w    $c(a3)
  23EA8  clr.b    $1e(a3)
  23EAC  clr.w    $0(a3)
  23EB0  clr.b    $5b(a3)
  23EB4  ori.b    #$1, ccr
  23EB8  rts
rotina_23EBA:
  23EBA  cmpi.w   #$5, $fb04.w
  23EC0  bne.w    loc_23F58
  23EC4  cmpi.w   #$0, $fb02.w
  23ECA  bne.w    loc_23F58
  23ECE  cmpi.b   #$4, $ff881a.l
  23ED6  bne.w    loc_23F58
  23EDA  lea.l    $e100.w, a1
  23EDE  moveq    #$5, d7
loc_23EE0:
  23EE0  tst.w    $0(a1)
  23EE4  beq.w    loc_23F50
  23EE8  subq.b   #$1, $6c(a1)
  23EEC  bne.b    loc_23F50
  23EEE  tst.b    $8a(a1)
  23EF2  beq.b    loc_23F06
  23EF4  subq.b   #$1, $8a(a1)
  23EF8  addi.b   #$34, $6c(a1)
  23EFE  move.b   #$34, $6d(a1)
  23F04  bra.b    loc_23F50
loc_23F06:
  23F06  bclr.b   #$4, $58(a1)
  23F0C  move.w   $e(a1), d1
  23F10  andi.w   #$1, d1
  23F14  ori.w    #$14, d1
  23F18  move.w   d1, $e(a1)
  23F1C  bclr.b   #$6, $58(a1)
  23F22  bclr.b   #$7, $58(a1)
  23F28  clr.w    $5e(a1)
  23F2C  clr.w    $60(a1)
  23F30  clr.b    $6f(a1)
  23F34  clr.b    $89(a1)
  23F38  move.w   #$6, $0(a1)
  23F3E  move.w   #$2, $8c(a1)
  23F44  move.l   #$fffac400, $4c(a1)
  23F4C  clr.w    $36(a1)
loc_23F50:
  23F50  lea.l    $100(a1), a1
  23F54  dbra     d7, loc_23EE0
loc_23F58:
  23F58  rts

; ---- estado 06: morrendo ----
; Rotina comum, com outra paleta.
loc_1D6DC:
  1D6DC  clr.b    $f509.w
  1D6E0  move.b   #$1, $f508.w
  1D6E6  clr.w    $ce(a0)
  1D6EA  move.w   #$78, $d4(a0)
  1D6F0  jmp      rotina_24096(pc)

; ---- estado 08: chora_e_some ----
; Nao fica deitado: senta chorando (34, 36) e sai.
loc_1D96C:
  1D96C  move.w   $ce(a0), d0
  1D970  move.w   $1d978(pc, d0.w), d0
  1D974  jmp      $1d978(pc, d0.w)
  1D978  dc       0006 001e 003e
loc_1D97E:
  1D97E  subq.w   #$1, $d4(a0)
  1D982  bpl.b    loc_1D9B4
  1D984  andi.w   #$1, $e(a0)
  1D98A  ori.w    #$34, $e(a0)
  1D990  addq.w   #$2, $ce(a0)
  1D994  rts
loc_1D996:
  1D996  btst.b   #$0, $1e(a0)
  1D99C  beq.b    loc_1D9B4
  1D99E  andi.w   #$1, $e(a0)
  1D9A4  ori.w    #$36, $e(a0)
  1D9AA  addq.w   #$2, $ce(a0)
  1D9AE  move.w   #$a5, $d0(a0)
loc_1D9B4:
  1D9B4  rts
loc_1D9B6:
  1D9B6  subq.w   #$1, $d0(a0)
  1D9BA  bpl.b    loc_1D9B4
  1D9BC  move.b   #$1, $f60d.w
  1D9C2  rts
rotina_1D9C4:
  1D9C4  jsr      rotina_21E28(pc)
  1D9C8  lea.l    $1d9d0(pc), a6
  1D9CC  jmp      loc_1D9E4(pc)
  1D9D0  dc       0268 0001 000e 0068 0004 000e 317c 0016 0000 4e75
loc_1D9E4:
  1D9E4  moveq    #$8, d0
  1D9E6  jsr      aleatorio_ate(pc)
  1D9EA  move.w   $40(a0), d1
  1D9EE  move.w   $44(a0), d2
  1D9F2  moveq    #$1, d4
  1D9F4  cmpi.w   #$b8, d2
  1D9F8  bcs.b    loc_1D9FC
  1D9FA  addq.w   #$3, d4
loc_1D9FC:
  1D9FC  move.w   $f710.w, d3
  1DA00  addi.w   #$40, d3
  1DA04  cmp.w    d3, d1
  1DA06  bcc.b    loc_1DA0C
  1DA08  subq.w   #$1, d4
  1DA0A  bra.b    loc_1DA1A
loc_1DA0C:
  1DA0C  move.w   $f710.w, d3
  1DA10  addi.w   #$100, d3
  1DA14  cmp.w    d3, d1
  1DA16  bcs.b    loc_1DA1A
  1DA18  addq.w   #$1, d4
loc_1DA1A:
  1DA1A  lsl.w    #$3, d4
  1DA1C  add.w    d4, d0
  1DA1E  move.b   $1da28(pc, d0.w), d0
  1DA22  move.w   d0, $d2(a0)
  1DA26  jmp      (a6)
  1DA28  dc       0203 0203 0404 0203 0405 0203 0405 0603 0405 0605 0405 0606 0001 0201 0001 0202
  1DA48  dc       0001 0207 0001 0607 0006 0607 0007 0607
loc_1DA58:
  1DA58  moveq    #$0, d0
  1DA5A  btst.b   #$0, $f(a0)
  1DA60  bne.w    loc_1DA66
  1DA64  addq.w   #$1, d0
loc_1DA66:
  1DA66  move.w   d0, $d2(a0)
  1DA6A  jmp      (a6)
rotina_1DA6C:
  1DA6C  move.w   $f710.w, d7
  1DA70  addi.w   #$fff8, d7
  1DA74  cmp.w    $40(a0), d7
  1DA78  bgt.w    loc_1DA8C
  1DA7C  move.w   $f710.w, d7
  1DA80  addi.w   #$138, d7
  1DA84  cmp.w    $40(a0), d7
  1DA88  bge.w    loc_1DAD4
loc_1DA8C:
  1DA8C  btst.b   #$0, $f609.w
  1DA92  beq.b    loc_1DA9C
  1DA94  move.w   #$b, $ce(a0)
  1DA9A  rts
loc_1DA9C:
  1DA9C  movea.l  $d8(a0), a2
  1DAA0  moveq    #$0, d0
  1DAA2  cmpi.w   #$c2, $44(a2)
  1DAA8  bhi.b    loc_1DAAC
  1DAAA  moveq    #$1, d0
loc_1DAAC:
  1DAAC  move.w   $f710.w, d1
  1DAB0  addi.w   #$a0, d1
  1DAB4  cmp.w    $40(a2), d1
  1DAB8  bcc.b    loc_1DABE
  1DABA  bchg.b   #$0, d0
loc_1DABE:
  1DABE  move.w   d0, $d4(a0)
  1DAC2  move.w   #$1c, $d6(a0)
  1DAC8  move.w   #$14, $d0(a0)
  1DACE  move.w   #$7, $ce(a0)
loc_1DAD4:
  1DAD4  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_1CEF6:
  1CEF6  lea.l    $c4(a0), a1
  1CEFA  moveq    #$4, d0
  1CEFC  moveq    #$0, d1
loc_1CEFE:
  1CEFE  move.w   d1, (a1)+
  1CF00  dbra     d0, loc_1CEFE
  1CF04  moveq    #$0, d0
  1CF06  move.b   $df(a0), d0
  1CF0A  cmpi.w   #$5, d0
  1CF0E  bls.b    loc_1CF12
  1CF10  moveq    #$5, d0
loc_1CF12:
  1CF12  lsl.w    #$5, d0
  1CF14  lea.l    $1cf80(pc, d0.w), a2
  1CF18  lea.l    $e0(a0), a1
  1CF1C  moveq    #$1f, d0
loc_1CF1E:
  1CF1E  move.b   (a2)+, (a1)+
  1CF20  dbra     d0, loc_1CF1E
  1CF24  clr.w    $ce(a0)
  1CF28  move.w   #$4, $30(a0)
  1CF2E  ori.b    #$84, $1e(a0)
  1CF34  bclr.b   #$4, $1e(a0)
  1CF3A  bclr.b   #$7, $58(a0)
  1CF40  ori.b    #$90, $5a(a0)
  1CF46  bclr.b   #$3, $5a(a0)
  1CF4C  bset.b   #$4, $de(a0)
  1CF52  andi.w   #$7fff, $a(a0)
  1CF58  ori.w    #$1, $e(a0)
  1CF5E  move.l   #$4fc00082, $f720.w
  1CF66  move.w   #$24, $0(a0)
  1CF6C  andi.w   #$1, $e(a0)
  1CF72  ori.w    #$0, $e(a0)
  1CF78  move.b   $fa(a0), $f509.w
  1CF7E  rts
  1CF80  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a20 1078 1e14 1436 1e14 1c10 0000 320a 3c28 0648
  1CFA0  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a20 1078 1e14 1436 1e14 1810 0000 320a 3c28 0648
  1CFC0  dc       140f 0a14 0f14 1e14 1414 1e0a 5a28 1078 1414 1436 1e14 1e10 0000 4632 3c46 0c58
  1CFE0  dc       0f0f 0f14 0f14 1414 1414 240a 5a2e 1078 0a14 1436 1e14 2410 0000 5046 3c50 1060
  1D000  dc       0a0f 1414 0f14 0a0a 1414 2a0a 5a34 1078 0a14 1436 1e14 2a10 0000 5a50 3c5a 1468
  1D020  dc       050a 1e14 0f14 0505 1414 300a 5a3a 1078 0a14 1436 1e14 3010 0000 5f5a 3c5a 1870
  1D040  dc       3c0a 0505 0a0a 3214 1414 1e0a 5a24 1078 1e14 1436 1e14 1c10 0000 320a 3c28 0848
  1D060  dc       280a 0a0a 0f0f 1e14 1414 1e0a 5a24 1078 1414 1436 1e14 1c10 0000 3c1e 3c32 0a50
  1D080  dc       140f 0a14 0f14 1e14 1414 1e0a 5a28 1078 1414 1436 1e14 1e10 0000 4632 3c46 0c58
  1D0A0  dc       0f0f 0f14 0f14 1414 1414 200a 5a2a 1078 0a14 1436 1e14 2010 0000 5046 3c50 1060
  1D0C0  dc       0a0f 1414 0f14 0a14 1414 220a 5a2c 1078 0a14 1436 1e14 2210 0000 5a5a 3c5a 1868

; ---- estado 16: salto ----
; Salta (04) Z -6.
loc_1D418:
  1D418  jsr      rotina_2577C.l
  1D41E  jsr      rotina_2598A.l
  1D424  move.w   $18(a0), d0
  1D428  cmpi.w   #$1, d0
  1D42C  beq.b    loc_1D46A
  1D42E  cmpi.w   #$2, d0
  1D432  bne.b    loc_1D468
  1D434  move.w   $d2(a0), d0
  1D438  lsl.w    #$3, d0
  1D43A  lea.l    $1d4c6(pc), a1
  1D43E  move.l   (a1, d0.w), $48(a0)
  1D444  move.l   $4(a1, d0.w), $c4(a0)
  1D44A  move.l   #$fffa0000, $4c(a0)
  1D452  clr.l    $3c(a0)
  1D456  bset.b   #$0, $de(a0)
  1D45C  move.l   #$341, d0
  1D462  jsr      som_poe_na_fila.l
loc_1D468:
  1D468  rts
loc_1D46A:
  1D46A  move.l   $48(a0), $50(a0)
  1D470  move.l   $c4(a0), $54(a0)
  1D476  move.l   $4c(a0), d0
  1D47A  addi.l   #$4000, $4c(a0)
  1D482  tst.w    $4c(a0)
  1D486  bne.b    loc_1D49A
  1D488  ori.w    #$8000, $a(a0)
  1D48E  andi.b   #$6f, $5a(a0)
  1D494  bset.b   #$3, $5a(a0)
loc_1D49A:
  1D49A  add.l    d0, $3c(a0)
  1D49E  bmi.b    loc_1D4C4
  1D4A0  andi.w   #$1, $e(a0)
  1D4A6  ori.w    #$3a, $e(a0)
  1D4AC  move.w   #$18, $0(a0)
  1D4B2  move.l   #$342, d0
  1D4B8  jsr      som_poe_na_fila.l
  1D4BE  bclr.b   #$0, $de(a0)
loc_1D4C4:
  1D4C4  rts
  1D4C6  dc       0000 0000 ffff 2000 0001 3000 ffff 7000 0001 c000 0000 0000 0001 3000 0000 9000
  1D4E6  dc       0000 0000 0000 e000 fffe d000 0000 9000 fffe 4000 0000 0000 fffe d000 ffff 7000

; ---- estado 18: cai_do_salto ----
; Pouso (3A), 4 quadros; emenda outro salto em mais da metade das vezes.
loc_1D5AE:
  1D5AE  jsr      rotina_2577C.l
  1D5B4  jsr      rotina_2598A.l
  1D5BA  btst.b   #$0, $1e(a0)
  1D5C0  beq.b    loc_1D5CE
  1D5C2  subq.w   #$1, $d0(a0)
  1D5C6  bmi.w    loc_1D3E6
  1D5CA  bsr.w    rotina_1D9C4
loc_1D5CE:
  1D5CE  rts

; ---- estado 1A: agarra_de_frente ----
; Segura (08) e bate (20).
loc_1D5D0:
  1D5D0  bset.b   #$0, $de(a0)
  1D5D6  jsr      rotina_21F22(pc)
  1D5DA  bcs.b    loc_1D648
  1D5DC  movea.w  $5e(a0), a2
  1D5E0  btst.b   #$5, $58(a0)
  1D5E6  beq.w    loc_21F7C
  1D5EA  btst.b   #$4, $58(a2)
  1D5F0  beq.w    loc_21F7C
  1D5F4  btst.b   #$0, $5a(a2)
  1D5FA  bne.b    loc_1D648
  1D5FC  subq.w   #$1, $68(a0)
  1D600  cmpi.w   #$ffff, $68(a0)
  1D606  bne.b    loc_1D648
  1D608  bclr.b   #$7, $58(a2)
  1D60E  bset.b   #$7, $6f(a2)
  1D614  andi.b   #$5f, $58(a0)
  1D61A  cmpi.w   #$1c, $0(a0)
  1D620  beq.b    loc_1D636
  1D622  andi.w   #$1, $e(a0)
  1D628  ori.w    #$4a, $e(a0)
  1D62E  move.w   #$20, $0(a0)
  1D634  rts
loc_1D636:
  1D636  andi.w   #$1, $e(a0)
  1D63C  ori.w    #$48, $e(a0)
  1D642  move.w   #$22, $0(a0)
loc_1D648:
  1D648  rts

; ---- estado 1E: salto_com_ataque ----
; Salto X 3,5, Z -6,1 (38), com a caixa de golpe ligada.
loc_1D506:
  1D506  jsr      rotina_2577C.l
  1D50C  jsr      rotina_2598A.l
  1D512  move.w   $18(a0), d0
  1D516  cmpi.w   #$3, d0
  1D51A  bls.b    loc_1D562
  1D51C  cmpi.w   #$4, d0
  1D520  bne.w    loc_1D5A4
  1D524  cmpi.w   #$1, $16(a0)
  1D52A  bne.b    loc_1D5A4
  1D52C  move.l   #$341, d0
  1D532  jsr      som_poe_na_fila.l
  1D538  bset.b   #$0, $de(a0)
  1D53E  clr.l    $c4(a0)
  1D542  clr.l    $3c(a0)
  1D546  move.l   #$fff9e000, $4c(a0)
  1D54E  move.l   #$38000, $48(a0)
  1D556  tst.w    $d2(a0)
  1D55A  beq.b    loc_1D560
  1D55C  neg.l    $48(a0)
loc_1D560:
  1D560  rts
loc_1D562:
  1D562  move.l   $48(a0), $50(a0)
  1D568  move.l   $c4(a0), $54(a0)
  1D56E  move.l   $4c(a0), d0
  1D572  addi.l   #$3000, $4c(a0)
  1D57A  add.l    d0, $3c(a0)
  1D57E  bmi.b    loc_1D5A4
  1D580  bclr.b   #$0, $de(a0)
  1D586  move.l   #$342, d0
  1D58C  jsr      som_poe_na_fila.l
  1D592  andi.w   #$1, $e(a0)
  1D598  ori.w    #$3a, $e(a0)
  1D59E  move.w   #$18, $0(a0)
loc_1D5A4:
  1D5A4  rts
  1D5A6  dc       0002 8000 fffd 8000

; ---- estado 20: bate_no_agarrado ----
; Palmadas (4A).
loc_1D660:
  1D660  btst.b   #$0, $1e(a0)
  1D666  beq.b    loc_1D66C
  1D668  bra.w    loc_1D3E6
loc_1D66C:
  1D66C  move.w   $18(a0), d0
  1D670  cmpi.w   #$1, d0
  1D674  beq.b    loc_1D6A4
  1D676  cmpi.w   #$2, d0
  1D67A  bne.b    loc_1D6CC
  1D67C  cmpi.w   #$1, $16(a0)
  1D682  bne.b    loc_1D6CC
  1D684  move.l   $1d658(pc), $48(a0)
  1D68A  btst.b   #$0, $f(a0)
  1D690  beq.w    loc_1D698
  1D694  neg.l    $48(a0)
loc_1D698:
  1D698  move.l   $1d65c(pc), $4c(a0)
  1D69E  clr.l    $3c(a0)
  1D6A2  rts
loc_1D6A4:
  1D6A4  move.l   $48(a0), $50(a0)
  1D6AA  move.l   $4c(a0), d0
  1D6AE  addi.l   #$4000, $4c(a0)
  1D6B6  add.l    d0, $3c(a0)
  1D6BA  bmi.b    loc_1D6CC
  1D6BC  clr.l    $48(a0)
  1D6C0  clr.l    $4c(a0)
  1D6C4  clr.l    $3c(a0)
  1D6C8  bra.w    loc_1D3E6
loc_1D6CC:
  1D6CC  cmpi.w   #$1, $16(a0)
  1D6D2  bne.b    loc_1D6DA
  1D6D4  nop
  1D6D6  nop
  1D6D8  nop
loc_1D6DA:
  1D6DA  rts

; ---- estado 22: arremessa ----
; (48)
loc_1D64A:
  1D64A  btst.b   #$0, $1e(a0)
  1D650  beq.b    loc_1D656
  1D652  bra.w    loc_1D3E6
loc_1D656:
  1D656  rts
  1D658  dc       0002 0000 fffb 0000

; ---- estado 24: faz_pose ----
; Dancando (00) ate o jogador chegar.
loc_1D0E0:
  1D0E0  cmpi.b   #$3, $ff8815.l
  1D0E8  bne.b    loc_1D13A
  1D0EA  bset.b   #$4, $1e(a0)
  1D0F0  lea.l    $ed00.w, a1
  1D0F4  move.l   $40(a1), $40(a0)
  1D0FA  move.l   $f710.w, d0
  1D0FE  add.l    d0, $40(a0)
  1D102  move.l   $6(a1), $44(a0)
  1D108  addi.l   #$80000, $44(a0)
  1D110  subi.l   #$80000, $40(a0)
  1D118  bclr.b   #$4, $1e(a1)
  1D11E  clr.w    $d0(a0)
  1D122  bsr.w    rotina_1D9C4
  1D126  move.w   #$4, $d2(a0)
  1D12C  move.w   #$f10, $f674.w
  1D132  moveq    #$1, d0
  1D134  jsr      som_toca.l
loc_1D13A:
  1D13A  rts

; ---- estado 26: pausa ----
; Rotina curta de apoio.
loc_1D6F4:
  1D6F4  move.w   $ce(a0), d0
  1D6F8  move.w   $1d700(pc, d0.w), d0
  1D6FC  jmp      $1d700(pc, d0.w)
  1D700  dc       0004 0066
loc_1D704:
  1D704  subq.w   #$1, $d0(a0)
  1D708  bpl.b    loc_1D73E
  1D70A  clr.w    $d0(a0)
  1D70E  addq.w   #$2, $ce(a0)
  1D712  bset.b   #$7, $5a(a0)
  1D718  bset.b   #$0, $de(a0)
  1D71E  neg.l    $48(a0)
  1D722  move.l   #$1200000, d4
  1D728  sub.l    $44(a0), d4
  1D72C  move.l   d4, $4c(a0)
  1D730  move.w   #$120, $44(a0)
  1D736  bchg.b   #$0, $f(a0)
  1D73C  rts
loc_1D73E:
  1D73E  move.w   $f710.w, d7
  1D742  addi.w   #$ffd8, d7
  1D746  cmp.w    $40(a0), d7
  1D74A  bgt.w    loc_1D764
  1D74E  move.w   $f710.w, d7
  1D752  addi.w   #$160, d7
  1D756  cmp.w    $40(a0), d7
  1D75A  blt.w    loc_1D764
  1D75E  move.l   $48(a0), $50(a0)
loc_1D764:
  1D764  rts
loc_1D766:
  1D766  move.l   $48(a0), $50(a0)
  1D76C  btst.b   #$0, $f(a0)
  1D772  beq.w    loc_1D786
  1D776  move.w   $f710.w, d4
  1D77A  addi.w   #$158, d4
  1D77E  cmp.w    $40(a0), d4
  1D782  bcs.b    loc_1D794
  1D784  bra.b    loc_1D7DC
loc_1D786:
  1D786  move.w   $f710.w, d4
  1D78A  addi.w   #$ffe8, d4
  1D78E  cmp.w    $40(a0), d4
  1D792  bcs.b    loc_1D7DC
loc_1D794:
  1D794  move.w   #$2a, $0(a0)
  1D79A  andi.w   #$1, $e(a0)
  1D7A0  ori.w    #$1e, $e(a0)
  1D7A6  move.w   #$c, $ce(a0)
  1D7AC  bchg.b   #$0, $f(a0)
  1D7B2  movea.l  $d8(a0), a2
  1D7B6  move.l   $44(a2), $44(a0)
  1D7BC  move.w   #$3c, $d4(a0)
  1D7C2  move.w   #$14, $d0(a0)
  1D7C8  addi.w   #$20, $d6(a0)
  1D7CE  cmpi.w   #$180, $d6(a0)
  1D7D4  bcs.b    loc_1D7DC
  1D7D6  move.w   #$180, $d6(a0)
loc_1D7DC:
  1D7DC  rts

; ---- estado 28: persegue_na_moto ----
; Sobe na garupa e foge ou persegue.
loc_1D7DE:
  1D7DE  jsr      rotina_2577C.l
  1D7E4  jsr      rotina_2598A.l
  1D7EA  moveq    #$0, d4
  1D7EC  move.b   $fe(a0), d4
  1D7F0  jsr      rotina_22154(pc)
  1D7F4  btst.b   #$0, $c8(a0)
  1D7FA  bne.w    loc_1D8AE
  1D7FE  movea.l  $d8(a0), a2
  1D802  moveq    #$1, d1
  1D804  move.w   $40(a0), d0
  1D808  sub.w    $40(a2), d0
  1D80C  bpl.b    loc_1D810
  1D80E  moveq    #$0, d1
loc_1D810:
  1D810  move.w   $e(a0), d0
  1D814  andi.w   #$1, d0
  1D818  eor.w    d1, d0
  1D81A  bne.w    loc_1D8AE
  1D81E  move.w   $f710.w, d7
  1D822  addi.w   #$34, d7
  1D826  cmp.w    $40(a0), d7
  1D82A  bgt.w    loc_1D83E
  1D82E  move.w   $f710.w, d7
  1D832  addi.w   #$10c, d7
  1D836  cmp.w    $40(a0), d7
  1D83A  bge.w    loc_1D876
loc_1D83E:
  1D83E  moveq    #$0, d0
  1D840  move.w   $d6(a0), d0
  1D844  swap     d0
  1D846  lsr.l    #$4, d0
  1D848  move.l   d0, $48(a0)
  1D84C  btst.b   #$0, $f(a0)
  1D852  bne.w    loc_1D85A
  1D856  neg.l    $48(a0)
loc_1D85A:
  1D85A  move.w   #$3c, $d0(a0)
  1D860  clr.w    $ce(a0)
  1D864  clr.l    $3c(a0)
  1D868  bclr.b   #$7, $58(a0)
  1D86E  move.w   #$26, $0(a0)
  1D874  rts
loc_1D876:
  1D876  move.b   $fa(a0), $f509.w
  1D87C  moveq    #$0, d0
  1D87E  move.w   $d6(a0), d0
  1D882  swap     d0
  1D884  lsr.l    #$4, d0
  1D886  neg.l    d0
  1D888  move.l   d0, $48(a0)
  1D88C  move.l   #$5000, $ca(a0)
  1D894  btst.b   #$0, $f(a0)
  1D89A  beq.w    loc_1D8A6
  1D89E  neg.l    $48(a0)
  1D8A2  neg.l    $ca(a0)
loc_1D8A6:
  1D8A6  move.w   #$2c, $0(a0)
  1D8AC  rts
loc_1D8AE:
  1D8AE  jsr      rotina_2598A.l
  1D8B4  jsr      rotina_22760(pc)
  1D8B8  move.w   $f710.w, d7
  1D8BC  addq.w   #$1, d7
  1D8BE  cmp.w    $40(a0), d7
  1D8C2  bgt.w    loc_1D8DC
  1D8C6  move.w   $f710.w, d7
  1D8CA  addi.w   #$130, d7
  1D8CE  cmp.w    $40(a0), d7
  1D8D2  blt.w    loc_1D8DC
  1D8D6  bclr.b   #$0, $c8(a0)
loc_1D8DC:
  1D8DC  cmpi.w   #$40, d2
  1D8E0  bcs.b    loc_1D8FA
  1D8E2  clr.b    $f515.w
  1D8E6  cmpi.w   #$c0, $d6(a0)
  1D8EC  bge.b    loc_1D8FA
  1D8EE  jsr      rotina_229FC(pc)
  1D8F2  bcs.w    loc_1D3E6
  1D8F6  move.w   d0, $d2(a0)
loc_1D8FA:
  1D8FA  move.b   #$64, $f509.w
  1D900  move.w   #$1e, d5
  1D904  jsr      rotina_2292E(pc)
  1D908  rts

; ---- estado 2A: na_moto ----
; Rotina curta de apoio.
loc_1D90A:
  1D90A  subq.w   #$1, $d4(a0)
  1D90E  bpl.b    loc_1D948
  1D910  clr.w    $d4(a0)
  1D914  bclr.b   #$7, $5a(a0)
  1D91A  movea.l  $d8(a0), a2
  1D91E  move.l   $44(a2), $44(a0)
  1D924  bset.b   #$0, $c8(a0)
  1D92A  bclr.b   #$0, $de(a0)
  1D930  bset.b   #$7, $58(a0)
  1D936  move.w   #$28, $0(a0)
  1D93C  andi.w   #$1, $e(a0)
  1D942  ori.w    #$22, $e(a0)
loc_1D948:
  1D948  rts

; ---- estado 2C: desce_da_moto ----
; Rotina curta de apoio.
loc_1D94A:
  1D94A  move.l   $48(a0), d0
  1D94E  add.l    $ca(a0), d0
  1D952  move.l   d0, $48(a0)
  1D956  move.l   d0, $50(a0)
  1D95A  bpl.b    loc_1D95E
  1D95C  neg.l    d0
loc_1D95E:
  1D95E  tst.w    d0
  1D960  bne.b    loc_1D96A
  1D962  jsr      tatica_1_sem_rumo(pc)
  1D966  bra.w    loc_1D3EE
loc_1D96A:
  1D96A  rts
