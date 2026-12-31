; Neo X (tipo 4A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_20BA8:
  20BA8  move.w   $0(a0), d0
  20BAC  add.w    d0, d0
  20BAE  movea.l  $20bb6(pc, d0.w), a1
  20BB2  jsr      (a1)
  20BB4  jmp      avanca_animacao.l
; tabela de estados 0x20BBA
  20BBA  dc.l     $20E14   ; 02
  20BBE  dc.l     $217BC   ; 04
  20BC2  dc.l     $21C00   ; 06
  20BC6  dc.l     $21C2A   ; 08
  20BCA  dc.l     $24264   ; 0A
  20BCE  dc.l     $21486   ; 0C
  20BD2  dc.l     $248D0   ; 0E
  20BD6  dc.l     $2496A   ; 10
  20BDA  dc.l     $24C28   ; 12
  20BDE  dc.l     $20C56   ; 14
  20BE2  dc.l     $210BA   ; 16
  20BE6  dc.l     $210D6   ; 18
  20BEA  dc.l     $2111E   ; 1A
  20BEE  dc.l     $21138   ; 1C
  20BF2  dc.l     $211B6   ; 1E
  20BF6  dc.l     $211E8   ; 20
  20BFA  dc.l     $21218   ; 22
  20BFE  dc.l     $21270   ; 24
  20C02  dc.l     $2136E   ; 26
  20C06  dc.l     $2131A   ; 28
  20C0A  dc.l     $2151A   ; 2A
  20C0E  dc.l     $2154C   ; 2C
  20C12  dc.l     $212C0   ; 2E
  20C16  dc.l     $21618   ; 30
  20C1A  dc.l     $21656   ; 32
  20C1E  dc.l     $2175A   ; 34
  20C22  dc.l     $21186   ; 36
  20C26  dc.l     $217A4   ; 38
  20C2A  dc.l     $21882   ; 3A
  20C2E  dc.l     $21A70   ; 3C
  20C32  dc.l     $21B34   ; 3E
  20C36  dc.l     $2194E   ; 40
  20C3A  dc.l     $21988   ; 42
  20C3E  dc.l     $21B52   ; 44
  20C42  dc.l     $21BC2   ; 46
  20C46  dc.l     $21A56   ; 48
  20C4A  dc.l     $21C4A   ; 4A
  20C4E  dc.l     $21C76   ; 4C
  20C52  dc.l     $21DC6   ; 4E

; ---- estado 02: decide_e_anda ----
; Neo X, ultimo chefe (Dr. Zero no comando). Anda pesado e escolhe investida (24, 28), ataque com a mao (18) ou tiro (3A).
loc_20E14:
  20E14  jsr      rotina_2577C.l
  20E1A  jsr      rotina_2598A.l
  20E20  tst.w    $ce(a0)
  20E24  bne.w    loc_20E8C
  20E28  move.l   #$fff00000, $3c(a0)
  20E30  move.l   #$a00000, d4
  20E36  move.l   #$e00000, d5
  20E3C  cmpi.w   #$c0, $44(a0)
  20E42  bcc.b    loc_20E4A
  20E44  move.l   #$a00000, d5
loc_20E4A:
  20E4A  bsr.w    rotina_20EBC
  20E4E  moveq    #$0, d1
  20E50  cmp.l    $40(a0), d4
  20E54  bcc.b    loc_20E58
  20E56  moveq    #$1, d1
loc_20E58:
  20E58  jsr      mira_no_alvo.l
  20E5E  move.l   $48(a0), d0
  20E62  move.l   $4c(a0), d1
  20E66  add.l    d0, d0
  20E68  add.l    d1, d1
  20E6A  move.l   d0, $50(a0)
  20E6E  move.l   d1, $54(a0)
  20E72  bsr.b    rotina_20E78
  20E74  bra.w    loc_20F38
rotina_20E78:
  20E78  andi.b   #$fe, $f(a0)
  20E7E  tst.b    $48(a0)
  20E82  bmi.b    loc_20E8A
  20E84  ori.b    #$1, $f(a0)
loc_20E8A:
  20E8A  rts
loc_20E8C:
  20E8C  cmpi.w   #$a0, $40(a0)
  20E92  bne.b    loc_20EA4
  20E94  neg.l    $4c(a0)
  20E98  neg.l    $90(a0)
  20E9C  move.l   $90(a0), d0
  20EA0  sub.l    d0, $48(a0)
loc_20EA4:
  20EA4  move.l   $90(a0), d0
  20EA8  add.l    d0, $48(a0)
  20EAC  move.l   $48(a0), $50(a0)
  20EB2  move.l   $4c(a0), $54(a0)
  20EB8  bra.w    loc_20F38
rotina_20EBC:
  20EBC  swap     d4
  20EBE  swap     d5
  20EC0  move.w   $40(a0), d0
  20EC4  move.w   $44(a0), d1
  20EC8  sub.w    d4, d0
  20ECA  bpl.b    loc_20ECE
  20ECC  neg.w    d0
loc_20ECE:
  20ECE  cmpi.w   #$8, d0
  20ED2  bcc.b    loc_20F32
  20ED4  sub.w    d5, d1
  20ED6  bpl.b    loc_20EDA
  20ED8  neg.w    d1
loc_20EDA:
  20EDA  cmpi.w   #$8, d1
  20EDE  bcc.b    loc_20F32
  20EE0  move.b   #$1, $ce(a0)
  20EE6  swap     d4
  20EE8  swap     d5
  20EEA  move.l   d4, $40(a0)
  20EEE  move.l   d5, $44(a0)
  20EF2  move.l   #$ffff0000, $4c(a0)
  20EFA  move.l   #$ffffc000, $90(a0)
  20F02  move.l   #$80000, $48(a0)
  20F0A  cmpi.w   #$c0, $44(a0)
  20F10  bcc.b    loc_20F1E
  20F12  neg.l    $4c(a0)
  20F16  neg.l    $90(a0)
  20F1A  neg.l    $48(a0)
loc_20F1E:
  20F1E  move.l   $48(a0), $50(a0)
  20F24  move.l   $4c(a0), $54(a0)
  20F2A  clr.b    $94(a0)
  20F2E  addq.l   #$4, a7
  20F30  rts
loc_20F32:
  20F32  swap     d4
  20F34  swap     d5
  20F36  rts
loc_20F38:
  20F38  bsr.w    alvo_vulneravel_mais_proximo
  20F3C  bcs.w    loc_20FEA
  20F40  moveq    #$0, d0
  20F42  move.b   $df(a0), d0
  20F46  cmpi.w   #$6, d3
  20F4A  bcc.b    loc_20FB0
  20F4C  cmpi.w   #$50, d2
  20F50  bcc.b    loc_20F64
  20F52  cmpi.b   #$2, d0
  20F56  bcs.w    loc_21016
  20F5A  tst.w    $3c(a2)
  20F5E  bmi.b    loc_20F64
  20F60  bra.w    loc_21016
loc_20F64:
  20F64  cmpi.w   #$78, d2
  20F68  bcc.b    loc_20F74
  20F6A  cmpi.b   #$1, $df(a0)
  20F70  bcc.w    loc_21410
loc_20F74:
  20F74  cmpi.w   #$a0, d2
  20F78  bcc.b    loc_20F92
  20F7A  move.w   #$24, $0(a0)
  20F80  andi.w   #$1, $e(a0)
  20F86  ori.w    #$34, $e(a0)
  20F8C  clr.l    $3c(a0)
  20F90  bra.b    loc_20FA4
loc_20F92:
  20F92  move.w   #$28, $0(a0)
  20F98  andi.w   #$1, $e(a0)
  20F9E  ori.w    #$3a, $e(a0)
loc_20FA4:
  20FA4  clr.l    $3c(a0)
  20FA8  clr.w    $ce(a0)
  20FAC  bra.w    rotina_213F8
loc_20FB0:
  20FB0  cmpi.w   #$10, d2
  20FB4  bcs.w    loc_21044
  20FB8  btst.b   #$0, $94(a0)
  20FBE  bne.b    loc_20FEA
  20FC0  cmpi.b   #$2, d0
  20FC4  bcs.b    loc_20FEA
  20FC6  cmpi.w   #$c8, d2
  20FCA  bcs.b    loc_20FEA
  20FCC  move.w   $40(a0), d0
  20FD0  sub.w    $f710.w, d0
  20FD4  cmpi.w   #$20, d0
  20FD8  bcs.w    loc_20FEC
  20FDC  cmpi.w   #$140, d0
  20FE0  bcc.b    loc_20FEA
  20FE2  cmpi.w   #$120, d0
  20FE6  bcc.w    loc_20FEC
loc_20FEA:
  20FEA  rts
loc_20FEC:
  20FEC  subq.b   #$1, $9a(a0)
  20FF0  bpl.b    loc_21014
  20FF2  move.b   #$1e, $9a(a0)
  20FF8  move.b   #$4, $d0(a0)
  20FFE  move.w   #$3a, $0(a0)
  21004  andi.w   #$1, $e(a0)
  2100A  ori.w    #$40, $e(a0)
  21010  bra.w    rotina_213F8
loc_21014:
  21014  rts
loc_21016:
  21016  clr.b    $9a(a0)
  2101A  clr.l    $3c(a0)
  2101E  moveq    #$64, d0
  21020  jsr      aleatorio_ate.l
  21026  subi.b   #$32, d0
  2102A  bcs.w    loc_21866
  2102E  move.w   #$1e, $0(a0)
  21034  andi.w   #$1, $e(a0)
  2103A  ori.w    #$4e, $e(a0)
  21040  bra.w    rotina_213F8
loc_21044:
  21044  cmpi.b   #$1, $df(a0)
  2104A  bcc.b    loc_2104E
  2104C  rts
loc_2104E:
  2104E  clr.b    $9a(a0)
  21052  move.l   #$fff00000, d2
  21058  clr.w    $d0(a0)
  2105C  move.w   $44(a2), d0
  21060  cmp.w    $44(a0), d0
  21064  bcc.b    loc_2106E
  21066  neg.l    d2
  21068  move.w   #$1, $d0(a0)
loc_2106E:
  2106E  cmpi.w   #$10, d3
  21072  bcc.b    loc_2109A
loc_21074:
  21074  move.w   #$36, $0(a0)
  2107A  andi.w   #$1, $e(a0)
  21080  ori.w    #$4a, $e(a0)
  21086  tst.w    $d0(a0)
  2108A  beq.b    loc_21098
  2108C  andi.w   #$1, $e(a0)
  21092  ori.w    #$4c, $e(a0)
loc_21098:
  21098  rts
loc_2109A:
  2109A  add.l    $44(a2), d2
  2109E  move.l   d2, $90(a0)
  210A2  move.w   #$18, $0(a0)
  210A8  andi.w   #$1, $e(a0)
  210AE  ori.w    #$0, $e(a0)
  210B4  clr.w    $ce(a0)
  210B8  rts

; ---- estado 04: atingido ----
; Dano comum; se estava segurando alguem, solta com 16.
loc_217BC:
  217BC  jsr      rotina_2577C.l
  217C2  cmpi.b   #$2, $df(a0)
  217C8  bcs.w    loc_21810
  217CC  movea.w  $60(a0), a3
  217D0  cmpa.w   $96(a0), a3
  217D4  beq.b    loc_217E2
  217D6  move.w   a3, $96(a0)
  217DA  clr.b    $95(a0)
  217DE  clr.b    $98(a0)
loc_217E2:
  217E2  move.b   $98(a0), d1
  217E6  move.b   $58(a3), d0
  217EA  andi.b   #$2, d0
  217EE  eor.b    d0, d1
  217F0  beq.b    loc_21810
  217F2  move.b   d0, $98(a0)
  217F6  tst.b    d0
  217F8  beq.b    loc_21810
  217FA  addq.b   #$1, $95(a0)
  217FE  cmpi.b   #$3, $95(a0)
  21804  bne.b    loc_21810
  21806  clr.w    $96(a0)
  2180A  movea.l  a3, a2
  2180C  bra.w    loc_21866
loc_21810:
  21810  cmpi.w   #$12, $e(a0)
  21816  bcs.b    loc_2181E
  21818  jsr      rotina_2598A.l
loc_2181E:
  2181E  btst.b   #$7, $6f(a0)
  21824  bne.b    loc_21852
  21826  btst.b   #$0, $1e(a0)
  2182C  beq.b    loc_21850
  2182E  btst.b   #$4, $58(a0)
  21834  bne.b    loc_21852
  21836  clr.w    $ce(a0)
  2183A  clr.w    $d0(a0)
  2183E  andi.w   #$1, $e(a0)
  21844  ori.w    #$0, $e(a0)
  2184A  move.w   #$2, $0(a0)
loc_21850:
  21850  rts
loc_21852:
  21852  andi.w   #$1, $e(a0)
  21858  ori.w    #$c, $e(a0)
  2185E  move.w   #$c, $0(a0)
  21864  rts
loc_21866:
  21866  move.w   #$16, $0(a0)
  2186C  andi.w   #$1, $e(a0)
  21872  ori.w    #$48, $e(a0)
  21878  move.w   #$14, $5c(a0)
  2187E  bra.w    rotina_213F8

; ---- estado 06: morrendo ----
; Na primeira morte so perde a armadura ($95): liga $FF8815 e volta. Na segunda, liga $F60D (fim) e explode.
loc_21C00:
  21C00  bset.b   #$0, $de(a0)
  21C06  tst.b    $95(a0)
  21C0A  bmi.b    loc_21C1A
  21C0C  move.b   #$1, $ff8815.l
  21C14  jmp      rotina_24096.l
loc_21C1A:
  21C1A  move.b   #$1, $f60d.w
  21C20  bsr.w    rotina_21C7A
  21C24  jmp      rotina_24096.l

; ---- estado 08: cai_a_armadura ----
; Primeira morte: vai para 4A e levanta em outra forma. Segunda: some piscando.
loc_21C2A:
  21C2A  tst.b    $95(a0)
  21C2E  bmi.b    loc_21C44
  21C30  move.w   #$4a, $0(a0)
  21C36  andi.w   #$1, $e(a0)
  21C3C  ori.w    #$18, $e(a0)
  21C42  rts
loc_21C44:
  21C44  jmp      loc_2402A.l

; ---- estado 0C: agarrado ----
; Aguenta de 32 a 4 quadros conforme o nivel e se solta.
loc_21486:
  21486  moveq    #$0, d0
  21488  move.b   $df(a0), d0
  2148C  move.b   $214a0(pc, d0.w), d0
  21490  addq.b   #$1, $95(a0)
  21494  cmp.b    $95(a0), d0
  21498  bcs.b    loc_214AA
  2149A  jmp      rotina_2481A.l
  214A0  dc       2018 100e 0c0a 0806 0404
loc_214AA:
  214AA  jsr      rotina_2577C.l
  214B0  clr.b    $95(a0)
  214B4  clr.w    $d0(a0)
  214B8  movea.w  $60(a0), a2
  214BC  clr.w    $60(a0)
  214C0  move.w   a2, $5e(a0)
  214C4  clr.w    $5e(a2)
  214C8  move.w   a0, $60(a2)
  214CC  bclr.b   #$0, $58(a0)
  214D2  bclr.b   #$0, $58(a2)
  214D8  btst.b   #$0, $f(a0)
  214DE  bne.b    loc_214E6
  214E0  bset.b   #$0, $58(a2)
loc_214E6:
  214E6  bset.b   #$5, $58(a0)
  214EC  bclr.b   #$5, $58(a2)
  214F2  bset.b   #$4, $58(a2)
  214F8  bclr.b   #$4, $58(a0)
  214FE  exg.l    a0, a2
  21500  andi.w   #$1, $e(a0)
  21506  ori.w    #$c, $e(a0)
  2150C  move.w   #$c, $0(a0)
  21512  exg.l    a0, a2
  21514  jmp      rotina_2598A.l

; ---- estado 14: entrada ----
; 120 quadros, espera o dialogo.
loc_20C56:
  20C56  clr.b    $9a(a0)
  20C5A  move.b   #$78, $99(a0)
  20C60  bset.b   #$3, $de(a0)
  20C66  bset.b   #$2, $de(a0)
  20C6C  bset.b   #$4, $de(a0)
  20C72  bset.b   #$7, $1e(a0)
  20C78  move.l   #$4dc00082, $f720.w
  20C80  ori.b    #$80, $a(a0)
  20C86  bsr.b    rotina_20CB0
  20C88  move.w   #$4, $30(a0)
  20C8E  clr.w    $ce(a0)
  20C92  bclr.b   #$0, $de(a0)
  20C98  move.l   #$1800000, $40(a0)
  20CA0  bclr.b   #$4, $1e(a0)
  20CA6  move.w   #$44, $0(a0)
  20CAC  bra.w    loc_21B52
rotina_20CB0:
  20CB0  clr.w    d0
  20CB2  move.b   $df(a0), d0
  20CB6  cmpi.b   #$9, d0
  20CBA  bls.b    loc_20CC0
  20CBC  move.b   #$9, d0
loc_20CC0:
  20CC0  lsl.w    #$5, d0
  20CC2  lea.l    $20cd4(pc, d0.w), a2
  20CC6  lea.l    $e0(a0), a1
  20CCA  moveq    #$1f, d0
loc_20CCC:
  20CCC  move.b   (a2)+, (a1)+
  20CCE  dbra     d0, loc_20CCC
  20CD2  rts
  20CD4  dc       2814 0a14 6300 1e1e 1e1e 0804 320a 0444 1e1e 320a 3228 0a04 1e1e 0804 0014 0018
  20CF4  dc       1e1e 0a14 6300 1e1e 1e1e 0a06 320c 064e 1e1e 320c 3c28 0c06 1e1e 0a04 0016 001a
  20D14  dc       1428 0a14 6300 1e1e 1e1e 0e09 3216 0862 1e1e 3210 4628 1006 1e1e 1004 0024 0028
  20D34  dc       141e 1414 6300 1e1e 1e1e 0f09 3218 0860 281e 3210 4628 1206 1e1e 1204 002a 002e
  20D54  dc       141e 140f 6300 1e1e 1e1e 1009 321a 085e 321e 3210 3c32 1406 1e1e 1404 002c 0030
  20D74  dc       141e 140f 6300 1e1e 1e1e 1109 321c 085a 321e 3212 3c32 1605 1e1e 1604 002e 0032
  20D94  dc       1428 140a 6300 1e1e 141e 1209 321e 0856 3c1e 3212 323c 1805 1e1e 1804 0030 0034
  20DB4  dc       141e 1e0a 6300 1e1e 141e 1309 3220 0854 3c14 3212 323c 1a05 1e1e 1a04 0032 0036
  20DD4  dc       1414 280a 6300 1e1e 141e 1409 3222 0852 4614 3214 2846 1c04 1e1e 1c04 0034 0038
  20DF4  dc       140a 320a 6300 1e1e 141e 1509 3224 0850 4614 3214 2846 1e04 1e1e 1e04 0036 003a

; ---- estado 16: soco ----
; (48)
loc_210BA:
  210BA  jsr      rotina_2577C.l
  210C0  jsr      rotina_2598A.l
  210C6  btst.b   #$0, $1e(a0)
  210CC  bne.w    rotina_211CA
  210D0  jmp      rotina_25320.l

; ---- estado 18: escolhe_o_golpe ----
; (4A) ou (4C).
loc_210D6:
  210D6  jsr      rotina_2577C.l
  210DC  jsr      rotina_2598A.l
  210E2  bclr.b   #$0, $ce(a0)
  210E8  bne.b    loc_21074
  210EA  move.l   $40(a0), d4
  210EE  move.l   $90(a0), d5
  210F2  bsr.w    rotina_20EBC
  210F6  moveq    #$0, d1
  210F8  btst.b   #$0, $f(a0)
  210FE  beq.b    loc_21102
  21100  moveq    #$1, d1
loc_21102:
  21102  jsr      mira_no_alvo.l
  21108  move.l   $48(a0), d0
  2110C  move.l   $4c(a0), d1
  21110  add.l    d0, d0
  21112  add.l    d1, d1
  21114  move.l   d0, $50(a0)
  21118  move.l   d1, $54(a0)
  2111C  rts

; ---- estado 1A: agarra ----
; (38)
loc_2111E:
  2111E  jsr      rotina_2577C.l
  21124  move.w   #$2a, $0(a0)
  2112A  andi.w   #$1, $e(a0)
  21130  ori.w    #$38, $e(a0)
  21136  rts

; ---- estado 1C: pisada ----
; (0A) agacha.
loc_21138:
  21138  jsr      rotina_2577C.l
  2113E  btst.b   #$0, $1e(a0)
  21144  beq.b    loc_21184
  21146  move.w   #$34, $0(a0)
  2114C  andi.w   #$1, $e(a0)
  21152  ori.w    #$1a, $e(a0)
  21158  clr.l    $3c(a0)
  2115C  movea.w  $5e(a0), a2
  21160  bclr.b   #$7, $58(a2)
  21166  bset.b   #$7, $6f(a2)
  2116C  bclr.b   #$2, $6f(a2)
  21172  bclr.b   #$3, $6f(a2)
  21178  bclr.b   #$1, $6f(a2)
  2117E  bclr.b   #$6, $6f(a2)
loc_21184:
  21184  rts

; ---- estado 1E: soco_longo ----
; (4E)
loc_211B6:
  211B6  jsr      rotina_2577C.l
  211BC  jsr      rotina_2598A.l
  211C2  btst.b   #$0, $1e(a0)
  211C8  beq.b    loc_211E2
rotina_211CA:
  211CA  clr.w    $ce(a0)
  211CE  move.w   #$2, $0(a0)
  211D4  andi.w   #$1, $e(a0)
  211DA  ori.w    #$0, $e(a0)
  211E0  rts
loc_211E2:
  211E2  jmp      rotina_25320.l

; ---- estado 20: soco_deslizando ----
; (50) avanca 8 px por quadro, freando 0,25.
loc_211E8:
  211E8  jsr      rotina_2577C.l
  211EE  jsr      rotina_2598A.l
  211F4  subq.w   #$1, $d0(a0)
  211F8  beq.b    rotina_211CA
  211FA  jsr      alvo_vulneravel_mais_proximo.l
  21200  bcs.b    rotina_211CA
  21202  move.l   $48(a0), d0
  21206  add.l    $90(a0), d0
  2120A  move.l   d0, $48(a0)
  2120E  move.l   d0, $50(a0)
  21212  jmp      rotina_25320.l

; ---- estado 22: soco_para_cima ----
; (52)
loc_21218:
  21218  jsr      alvo_vulneravel_mais_proximo.l
  2121E  bcs.b    rotina_211CA
  21220  tst.b    $59(a0)
  21224  beq.b    loc_21230
  21226  subq.b   #$1, $59(a0)
  2122A  move.b   #$1, $94(a0)
loc_21230:
  21230  jsr      rotina_2577C.l
  21236  jsr      rotina_2598A.l
  2123C  btst.b   #$0, $1e(a0)
  21242  beq.b    loc_2126A
  21244  bclr.b   #$0, $94(a0)
  2124A  bne.w    rotina_211CA
  2124E  move.b   #$1, $ce(a0)
  21254  move.w   #$28, $0(a0)
  2125A  andi.w   #$1, $e(a0)
  21260  ori.w    #$3a, $e(a0)
  21266  bra.w    rotina_213F8
loc_2126A:
  2126A  jmp      rotina_25320.l

; ---- estado 24: salto_curto ----
; (34) avanca 4 px.
loc_21270:
  21270  jsr      rotina_2577C.l
  21276  jsr      rotina_2598A.l
  2127C  jsr      alvo_vulneravel_mais_proximo.l
  21282  bcs.w    rotina_211CA
  21286  btst.b   #$0, $1e(a0)
  2128C  beq.b    loc_212BE
  2128E  move.w   #$2e, $0(a0)
  21294  andi.w   #$1, $e(a0)
  2129A  ori.w    #$3e, $e(a0)
  212A0  move.l   #$40000, $48(a0)
  212A8  move.w   $40(a2), d0
  212AC  cmp.w    $40(a0), d0
  212B0  bcc.b    loc_212B6
  212B2  neg.l    $48(a0)
loc_212B6:
  212B6  move.l   #$fffc0000, $90(a0)
loc_212BE:
  212BE  rts

; ---- estado 26: voo_baixo ----
; (54) avanca 8 px por quadro; ao cair (som 35F) sorteia: 60% salta de novo (30), senao 20 ou 22 conforme a distancia.
loc_2136E:
  2136E  jsr      rotina_2577C.l
  21374  jsr      rotina_2598A.l
  2137A  jsr      rotina_25320.l
  21380  jsr      alvo_vulneravel_mais_proximo.l
  21386  bcs.w    rotina_211CA
  2138A  move.l   $48(a0), $50(a0)
  21390  move.l   $90(a0), d0
  21394  addi.l   #$4000, d0
  2139A  move.l   d0, $90(a0)
  2139E  add.l    d0, $3c(a0)
  213A2  tst.l    $3c(a0)
  213A6  bmi.b    loc_213F6
  213A8  clr.l    $3c(a0)
  213AC  move.l   #$35f, d0
  213B2  jsr      som_poe_na_fila.l
  213B8  bclr.b   #$0, $ce(a0)
  213BE  bne.w    loc_21044
  213C2  cmpi.w   #$10, d3
  213C6  bcc.w    loc_216A8
  213CA  moveq    #$64, d0
  213CC  jsr      aleatorio_ate.l
  213D2  subi.b   #$3c, d0
  213D6  bcs.w    loc_21410
  213DA  cmpi.w   #$6, d3
  213DE  bcc.w    loc_21410
  213E2  subi.b   #$14, d0
  213E6  bcs.w    loc_2142C
  213EA  cmpi.w   #$18, d2
  213EE  bcc.w    loc_2142C
  213F2  bra.w    loc_2146C
loc_213F6:
  213F6  rts
rotina_213F8:
  213F8  andi.b   #$fe, $f(a0)
  213FE  move.w   $40(a0), d0
  21402  cmp.w    $40(a2), d0
  21406  bgt.b    loc_2140E
  21408  ori.b    #$1, $f(a0)
loc_2140E:
  2140E  rts
loc_21410:
  21410  clr.b    $9a(a0)
  21414  move.w   #$30, $0(a0)
  2141A  andi.w   #$1, $e(a0)
  21420  ori.w    #$34, $e(a0)
  21426  clr.l    $3c(a0)
  2142A  bra.b    rotina_213F8
loc_2142C:
  2142C  clr.b    $9a(a0)
  21430  move.w   #$20, $0(a0)
  21436  andi.w   #$1, $e(a0)
  2143C  ori.w    #$50, $e(a0)
  21442  move.w   #$28, $d0(a0)
  21448  bsr.b    rotina_213F8
  2144A  move.l   #$80000, $48(a0)
  21452  move.l   #$ffffc000, $90(a0)
  2145A  btst.b   #$0, $f(a0)
  21460  bne.b    loc_2146A
  21462  neg.l    $48(a0)
  21466  neg.l    $90(a0)
loc_2146A:
  2146A  rts
loc_2146C:
  2146C  clr.b    $9a(a0)
  21470  move.w   #$22, $0(a0)
  21476  andi.w   #$1, $e(a0)
  2147C  ori.w    #$52, $e(a0)
  21482  bra.w    rotina_213F8

; ---- estado 28: prepara_o_voo ----
; (3A) e dispara.
loc_2131A:
  2131A  jsr      rotina_2577C.l
  21320  jsr      rotina_2598A.l
  21326  jsr      alvo_vulneravel_mais_proximo.l
  2132C  bcs.w    rotina_211CA
  21330  btst.b   #$0, $1e(a0)
  21336  beq.b    loc_2136C
  21338  move.w   #$26, $0(a0)
  2133E  andi.w   #$1, $e(a0)
  21344  ori.w    #$54, $e(a0)
  2134A  move.l   #$80000, $48(a0)
  21352  move.w   $40(a2), d0
  21356  cmp.w    $40(a0), d0
  2135A  bgt.b    loc_21360
  2135C  neg.l    $48(a0)
loc_21360:
  21360  move.l   #$fffd0000, $90(a0)
  21368  bra.w    rotina_213F8
loc_2136C:
  2136C  rts

; ---- estado 2A: ergue_o_agarrado ----
; (3C) 30 quadros.
loc_2151A:
  2151A  jsr      rotina_2577C.l
  21520  btst.b   #$0, $1e(a0)
  21526  beq.b    loc_2154A
  21528  move.w   #$2c, $0(a0)
  2152E  andi.w   #$1, $e(a0)
  21534  ori.w    #$3c, $e(a0)
  2153A  movea.w  $5e(a0), a2
  2153E  move.w   #$ffd0, $3c(a2)
  21544  move.w   #$1e, $d0(a0)
loc_2154A:
  2154A  rts

; ---- estado 2C: aperta_o_agarrado ----
; A cada 30 quadros bate; 3 vezes e joga longe.
loc_2154C:
  2154C  jsr      rotina_2577C.l
  21552  subq.b   #$1, $d1(a0)
  21556  bne.b    loc_215A2
  21558  addq.b   #$1, $d0(a0)
  2155C  cmpi.b   #$3, $d0(a0)
  21562  beq.b    loc_215A4
  21564  move.b   #$1e, $d1(a0)
  2156A  bset.b   #$3, $58(a0)
  21570  movea.w  $5e(a0), a3
  21574  move.w   a0, $60(a3)
  21578  bset.b   #$2, $58(a3)
  2157E  move.w   #$703, $62(a0)
  21584  move.w   #$606, $36(a3)
  2158A  andi.w   #$c03f, $36(a3)
  21590  move.w   $40(a3), $64(a0)
  21596  move.w   $44(a3), $66(a0)
  2159C  subi.w   #$60, $66(a0)
loc_215A2:
  215A2  rts
loc_215A4:
  215A4  movea.w  $5e(a0), a2
  215A8  exg.l    a0, a2
  215AA  andi.w   #$1, $e(a0)
  215B0  ori.w    #$16, $e(a0)
  215B6  move.w   #$a, $0(a0)
  215BC  bclr.b   #$7, $58(a0)
  215C2  bset.b   #$7, $6f(a0)
  215C8  bclr.b   #$2, $6f(a0)
  215CE  bclr.b   #$3, $6f(a0)
  215D4  bclr.b   #$1, $6f(a0)
  215DA  bclr.b   #$6, $6f(a0)
  215E0  move.w   $38(a0), $50(a0)
  215E6  clr.w    $38(a0)
  215EA  move.l   $4c(a2), $4c(a0)
  215F0  addq.w   #$2, $4c(a0)
  215F4  move.w   #$3, $8c(a0)
  215FA  exg.l    a0, a2
  215FC  bclr.b   #$5, $58(a0)
  21602  clr.w    $5e(a0)
  21606  clr.w    $60(a2)
  2160A  clr.w    $d0(a0)
  2160E  move.w   #$14, $5c(a0)
  21614  bra.w    rotina_211CA

; ---- estado 2E: salto_de_ataque ----
; (3E)
loc_212C0:
  212C0  jsr      rotina_2577C.l
  212C6  jsr      rotina_2598A.l
  212CC  jsr      alvo_vulneravel_mais_proximo.l
  212D2  bcs.w    rotina_211CA
  212D6  move.l   $48(a0), $50(a0)
  212DC  move.l   $90(a0), d0
  212E0  addi.l   #$4000, d0
  212E6  move.l   d0, $90(a0)
  212EA  add.l    d0, $3c(a0)
  212EE  tst.l    $3c(a0)
  212F2  bmi.b    loc_21318
  212F4  move.l   #$35f, d0
  212FA  jsr      som_poe_na_fila.l
  21300  clr.l    $3c(a0)
  21304  cmpi.w   #$6, d3
  21308  bcc.w    loc_216A8
  2130C  cmpi.w   #$20, d2
  21310  bcc.w    rotina_211CA
  21314  bra.w    loc_2146C
loc_21318:
  21318  rts

; ---- estado 30: prepara_salto_alto ----
; (34) sobe Z -8, X 3.
loc_21618:
  21618  jsr      rotina_2577C.l
  2161E  btst.b   #$0, $1e(a0)
  21624  beq.b    loc_21654
  21626  move.w   #$32, $0(a0)
  2162C  andi.w   #$1, $e(a0)
  21632  ori.w    #$3e, $e(a0)
  21638  move.l   #$fff80000, $4c(a0)
  21640  move.l   #$30000, $48(a0)
  21648  btst.b   #$0, $f(a0)
  2164E  bne.b    loc_21654
  21650  neg.l    $48(a0)
loc_21654:
  21654  rts

; ---- estado 32: salto_alto ----
; (3E) cai com pisada (1C).
loc_21656:
  21656  jsr      rotina_2577C.l
  2165C  jsr      alvo_vulneravel_mais_proximo.l
  21662  bsr.w    rotina_216B4
  21666  jsr      rotina_2598A.l
  2166C  move.l   $48(a0), $50(a0)
  21672  move.l   $4c(a0), d0
  21676  addi.l   #$8000, d0
  2167C  move.l   d0, $4c(a0)
  21680  add.l    d0, $3c(a0)
  21684  tst.w    $3c(a0)
  21688  bmi.b    loc_2169E
  2168A  move.l   #$35f, d0
  21690  jsr      som_poe_na_fila.l
  21696  clr.l    $3c(a0)
  2169A  bra.w    loc_216A0
loc_2169E:
  2169E  rts
loc_216A0:
  216A0  cmpi.w   #$6, d3
  216A4  bcs.w    loc_21016
loc_216A8:
  216A8  cmpi.w   #$10, d2
  216AC  bcs.w    loc_21044
  216B0  bra.w    rotina_211CA
rotina_216B4:
  216B4  move.w   $40(a2), d0
  216B8  sub.w    $40(a0), d0
  216BC  addi.w   #$10, d0
  216C0  bmi.w    loc_21758
  216C4  cmpi.w   #$20, d0
  216C8  bcc.w    loc_21758
  216CC  move.w   $44(a2), d0
  216D0  sub.w    $44(a0), d0
  216D4  addi.w   #$10, d0
  216D8  bmi.w    loc_21758
  216DC  cmpi.w   #$20, d0
  216E0  bcc.w    loc_21758
  216E4  move.l   #$ffc80000, $3c(a0)
  216EC  bclr.b   #$0, $f(a0)
  216F2  btst.b   #$0, $f(a2)
  216F8  beq.b    loc_21700
  216FA  ori.b    #$1, $f(a0)
loc_21700:
  21700  clr.w    $60(a0)
  21704  move.w   a2, $5e(a0)
  21708  clr.w    $5e(a2)
  2170C  move.w   a0, $60(a2)
  21710  bclr.b   #$0, $58(a0)
  21716  bclr.b   #$0, $58(a2)
  2171C  btst.b   #$0, $f(a0)
  21722  bne.b    loc_2172A
  21724  bset.b   #$0, $58(a2)
loc_2172A:
  2172A  bset.b   #$5, $58(a0)
  21730  bclr.b   #$5, $58(a2)
  21736  bset.b   #$4, $58(a2)
  2173C  bclr.b   #$4, $58(a0)
  21742  exg.l    a0, a2
  21744  andi.w   #$1, $e(a0)
  2174A  ori.w    #$c, $e(a0)
  21750  move.w   #$c, $0(a0)
  21756  exg.l    a0, a2
loc_21758:
  21758  rts

; ---- estado 34: levanta_da_pisada_a ----
; (1A)
loc_2175A:
  2175A  jsr      rotina_2577C.l
  21760  btst.b   #$0, $1e(a0)
  21766  beq.b    loc_217A2
  21768  bclr.b   #$5, $58(a0)
  2176E  clr.w    $5e(a0)
  21772  move.w   #$38, $0(a0)
  21778  andi.w   #$1, $e(a0)
  2177E  ori.w    #$1c, $e(a0)
  21784  move.l   #$35f, d0
  2178A  jsr      som_poe_na_fila.l
  21790  move.w   #$ff90, d0
  21794  btst.b   #$0, $f(a0)
  2179A  beq.b    loc_2179E
  2179C  neg.w    d0
loc_2179E:
  2179E  add.w    d0, $40(a0)
loc_217A2:
  217A2  rts

; ---- estado 36: golpe_com_o_braco ----
; (4A, 4C)
loc_21186:
  21186  jsr      rotina_2577C.l
  2118C  jsr      rotina_2598A.l
  21192  btst.b   #$0, $1e(a0)
  21198  bne.b    rotina_211CA
  2119A  move.l   $44(a0), -(a7)
  2119E  jsr      alvo_vulneravel_mais_proximo.l
  211A4  move.l   $44(a2), $44(a0)
  211AA  jsr      rotina_25320.l
  211B0  move.l   (a7)+, $44(a0)
  211B4  rts

; ---- estado 38: levanta_da_pisada_b ----
; (1C)
loc_217A4:
  217A4  jsr      rotina_2577C.l
  217AA  jsr      rotina_2598A.l
  217B0  btst.b   #$0, $1e(a0)
  217B6  bne.w    rotina_211CA
  217BA  rts

; ---- estado 3A: atira ----
; (40) $D0 tiros; cada um cria a bala (40), o clarao (42) e o rastro (48). Som 366.
loc_21882:
  21882  jsr      rotina_2577C.l
  21888  jsr      rotina_2598A.l
  2188E  jsr      alvo_vulneravel_mais_proximo.l
  21894  bcs.w    rotina_211CA
  21898  btst.b   #$0, $1e(a0)
  2189E  beq.b    loc_218A8
  218A0  tst.b    $d0(a0)
  218A4  beq.w    rotina_211CA
loc_218A8:
  218A8  cmpi.w   #$2, $18(a0)
  218AE  bne.b    loc_218B8
  218B0  cmpi.w   #$1, $16(a0)
  218B6  beq.b    loc_218BA
loc_218B8:
  218B8  rts
loc_218BA:
  218BA  move.l   $40(a2), d4
  218BE  move.l   $44(a2), d5
  218C2  subq.b   #$1, $d0(a0)
  218C6  jsr      aloca_efeito.l
  218CC  bcs.b    loc_2194C
  218CE  move.w   $c(a0), $c(a2)
  218D4  move.b   #$1c, $1e(a2)
  218DA  move.w   #$82aa, $a(a2)
  218E0  move.w   #$40, $0(a2)
  218E6  move.w   $e(a0), $e(a2)
  218EC  andi.w   #$1, $e(a2)
  218F2  ori.w    #$5e, $e(a2)
  218F8  jsr      mira_no_alvo.l
  218FE  move.l   $48(a0), d0
  21902  move.l   $4c(a0), d1
  21906  lsl.l    #$2, d0
  21908  lsl.l    #$2, d1
  2190A  move.l   d0, $48(a2)
  2190E  move.l   d1, $4c(a2)
  21912  move.l   $40(a0), $40(a2)
  21918  move.l   $44(a0), $44(a2)
  2191E  move.l   #$ffa80000, $3c(a2)
  21926  move.w   #$4, $30(a2)
  2192C  move.l   #$fffe0000, $90(a2)
  21934  clr.b    $59(a2)
  21938  bsr.w    rotina_21A04
  2193C  bsr.w    rotina_219BC
  21940  move.l   #$366, d0
  21946  jsr      som_poe_na_fila.l
loc_2194C:
  2194C  rts

; ---- estado 3C: capacete ----
; Nao e ele: a cabeca (5A) desenhada por cima do corpo em quadros alternados.
loc_21A70:
  21A70  eori.b   #$1, $68(a0)
  21A76  movea.w  $60(a0), a2
  21A7A  move.l   $40(a2), $40(a0)
  21A80  move.l   $44(a2), $44(a0)
  21A86  addq.w   #$1, $44(a0)
  21A8A  move.l   $3c(a2), $3c(a0)
  21A90  subq.w   #$1, $3c(a0)
  21A94  move.w   $e(a2), d0
  21A98  move.w   d0, $e(a0)
  21A9C  andi.w   #$1, $e(a0)
  21AA2  lsr.w    #$1, d0
  21AA4  move.b   $21adc(pc, d0.w), d0
  21AA8  bmi.b    loc_21AC0
  21AAA  bset.b   #$4, $1e(a0)
  21AB0  btst.b   #$0, $68(a0)
  21AB6  beq.b    loc_21AC8
  21AB8  ext.w    d0
  21ABA  or.w     d0, $e(a0)
  21ABE  rts
loc_21AC0:
  21AC0  move.w   #$ffff, $10(a0)
  21AC6  bra.b    loc_21AD4
loc_21AC8:
  21AC8  ext.w    d0
  21ACA  or.w     d0, $e(a0)
  21ACE  jsr      avanca_animacao.l
loc_21AD4:
  21AD4  bclr.b   #$4, $1e(a0)
  21ADA  rts
  21ADC  dc       5a5a ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff ffff
  21AFC  dc       ffff ffff ffff ffff ffff ff5a ffff ffff ffff
loc_21B0E:
  21B0E  jsr      aloca_efeito.l
  21B14  bcs.b    loc_21B32
  21B16  move.w   $c(a0), $c(a2)
  21B1C  move.w   a0, $60(a2)
  21B20  move.b   #$1c, $1e(a2)
  21B26  move.w   #$82aa, $a(a2)
  21B2C  move.w   #$3c, $0(a2)
loc_21B32:
  21B32  rts

; ---- estado 3E: desliza_no_ar ----
; Rotina curta de apoio.
loc_21B34:
  21B34  move.l   #$fff00000, $3c(a0)
  21B3C  subq.w   #$1, $d0(a0)
  21B40  beq.w    rotina_211CA
  21B44  move.l   $48(a0), $50(a0)
  21B4A  move.l   $4c(a0), $54(a0)
  21B50  rts

; ---- estado 40: bala ----
; (5E) sai a 4 vezes a velocidade de mira e cai 1 px por quadro; explode no chao (som 35A).
loc_2194E:
  2194E  bclr.b   #$1, $58(a0)
  21954  jsr      rotina_25320.l
  2195A  addi.l   #$10000, $3c(a0)
  21962  move.l   $48(a0), $50(a0)
  21968  move.l   $4c(a0), $54(a0)
  2196E  btst.b   #$1, $58(a0)
  21974  bne.w    loc_219A4
  21978  tst.w    $3c(a0)
  2197C  bmi.b    loc_21986
  2197E  clr.l    $3c(a0)
  21982  bra.w    loc_219A4
loc_21986:
  21986  rts

; ---- estado 42: clarao ----
; (5C)
loc_21988:
  21988  btst.b   #$0, $1e(a0)
  2198E  bne.b    loc_21992
  21990  rts
loc_21992:
  21992  clr.b    $59(a0)
  21996  clr.w    $0(a0)
  2199A  sf.b     $58(a0)
  2199E  sf.b     $1e(a0)
  219A2  rts
loc_219A4:
  219A4  move.b   #$1, $6d(a0)
  219AA  move.l   #$35a, d0
  219B0  jsr      som_poe_na_fila.l
  219B6  jmp      rotina_22654.l
rotina_219BC:
  219BC  jsr      aloca_efeito.l
  219C2  bcs.b    loc_21A02
  219C4  move.w   $c(a0), $c(a2)
  219CA  move.b   #$1c, $1e(a2)
  219D0  move.w   #$82aa, $a(a2)
  219D6  move.w   #$42, $0(a2)
  219DC  move.w   $e(a0), $e(a2)
  219E2  andi.w   #$1, $e(a2)
  219E8  ori.w    #$5c, $e(a2)
  219EE  move.l   $40(a0), $40(a2)
  219F4  move.l   $44(a0), $44(a2)
  219FA  move.l   #$ffa00000, $3c(a2)
loc_21A02:
  21A02  rts
rotina_21A04:
  21A04  movea.l  a2, a3
  21A06  jsr      aloca_efeito.l
  21A0C  bcs.b    loc_21A54
  21A0E  move.w   $c(a0), $c(a2)
  21A14  move.b   #$1c, $1e(a2)
  21A1A  move.w   #$8318, $a(a2)
  21A20  move.w   #$48, $0(a2)
  21A26  move.w   $e(a0), $e(a2)
  21A2C  andi.w   #$1, $e(a2)
  21A32  ori.w    #$60, $e(a2)
  21A38  move.l   $40(a0), $40(a2)
  21A3E  move.l   $44(a0), $44(a2)
  21A44  clr.l    $3c(a2)
  21A48  move.w   a2, $60(a3)
  21A4C  move.w   a3, $60(a2)
  21A50  clr.b    $6d(a2)
loc_21A54:
  21A54  rts

; ---- estado 44: espera_a_troca_de_cena ----
; Quando o dialogo acaba, carrega os tiles 0x147B32 e 0x14806C e a paleta 0x21BE2 e comeca.
loc_21B52:
  21B52  subq.b   #$1, $99(a0)
  21B56  bpl.b    loc_21BA0
  21B58  tst.w    $ff886c.l
  21B5E  bne.b    loc_21BA0
  21B60  move.l   a0, -(a7)
  21B62  lea.l    $c00004.l, a6
  21B68  lea.l    $21bce.l, a1
  21B6E  movea.l  (a1)+, a0
  21B70  move.l   (a1)+, (a6)
  21B72  jsr      nemesis_para_vram.l
  21B78  movea.l  (a1)+, a0
  21B7A  move.l   (a1)+, (a6)
  21B7C  jsr      nemesis_para_vram.l
  21B82  movea.l  (a1), a6
  21B84  jsr      paleta_carrega.l
  21B8A  movea.l  (a7)+, a0
  21B8C  bset.b   #$4, $1e(a0)
  21B92  move.b   #$1, $94(a0)
  21B98  bsr.w    rotina_211CA
  21B9C  bra.w    loc_21B0E
loc_21BA0:
  21BA0  rts
loc_21BA2:
  21BA2  addi.l   #$30000, $3c(a0)
  21BAA  tst.w    $3c(a0)
  21BAE  bmi.b    loc_21BC0
  21BB0  clr.l    $3c(a0)
  21BB4  bclr.b   #$1, $1e(a0)
  21BBA  move.w   #$46, $0(a0)
loc_21BC0:
  21BC0  rts

; ---- estado 46: fim_da_queda ----
; Rotina curta de apoio.
loc_21BC2:
  21BC2  btst.b   #$0, $1e(a0)
  21BC8  bne.w    loc_21044
  21BCC  rts
  21BCE  dc       0014 7b32 5540 0001 0014 806c 6300 0001 0002 1be2 14d8 24b8 3496 4296 5276 6474
  21BEE  dc       7274 8254 9054 a010 b252 c232 d032 e030 f231

; ---- estado 48: rastro ----
; (60) acompanha a bala.
loc_21A56:
  21A56  movea.w  $60(a0), a2
  21A5A  tst.b    $6d(a2)
  21A5E  bne.w    loc_21992
  21A62  move.l   $40(a2), $40(a0)
  21A68  move.l   $44(a2), $44(a0)
  21A6E  rts

; ---- estado 4A: ajoelha ----
; (18)
loc_21C4A:
  21C4A  btst.b   #$0, $1e(a0)
  21C50  beq.b    loc_21C74
  21C52  move.w   #$4c, $0(a0)
  21C58  andi.w   #$1, $e(a0)
  21C5E  ori.w    #$0, $e(a0)
  21C64  move.l   #$fff00000, $3c(a0)
  21C6C  clr.b    $99(a0)
  21C70  clr.b    $95(a0)
loc_21C74:
  21C74  rts

; ---- estado 4C: troca_de_forma ----
; (00) 115 quadros piscando e volta a lutar.
loc_21C76:
  21C76  bsr.w    rotina_21D16
rotina_21C7A:
  21C7A  subq.b   #$1, $99(a0)
  21C7E  bpl.b    loc_21CA6
  21C80  move.b   #$4, $99(a0)
  21C86  tst.b    $95(a0)
  21C8A  bmi.b    loc_21C92
  21C8C  move.b   #$a, $99(a0)
loc_21C92:
  21C92  move.b   $98(a0), d0
  21C96  addq.b   #$1, d0
  21C98  cmpi.b   #$5, d0
  21C9C  bcs.b    loc_21CA0
  21C9E  moveq    #$0, d0
loc_21CA0:
  21CA0  move.b   d0, $98(a0)
  21CA4  bra.b    loc_21CA8
loc_21CA6:
  21CA6  rts
loc_21CA8:
  21CA8  bsr.w    rotina_21DC8
  21CAC  bcs.b    loc_21D00
  21CAE  move.w   $c(a0), $c(a2)
  21CB4  move.b   #$1c, $1e(a2)
  21CBA  move.l   $40(a0), d0
  21CBE  move.l   $44(a0), $44(a2)
  21CC4  move.l   $3c(a0), $3c(a2)
  21CCA  moveq    #$0, d1
  21CCC  move.b   $98(a0), d1
  21CD0  add.w    d1, d1
  21CD2  add.w    d1, d1
  21CD4  move.w   $21d02(pc, d1.w), d2
  21CD8  add.w    d2, $3c(a2)
  21CDC  move.w   $21d04(pc, d1.w), d1
  21CE0  swap     d0
  21CE2  add.w    d1, d0
  21CE4  swap     d0
  21CE6  move.l   d0, $40(a2)
  21CEA  exg.l    a0, a2
  21CEC  move.l   #$35a, d0
  21CF2  jsr      som_poe_na_fila.l
  21CF8  jsr      rotina_22654.l
  21CFE  exg.l    a0, a2
loc_21D00:
  21D00  rts
  21D02  dc       ffd0 0000 ffd8 0008 ffdc fff0 ffde 0004 ffe0 fffc
rotina_21D16:
  21D16  moveq    #$0, d0
  21D18  move.b   $95(a0), d0
  21D1C  add.w    d0, d0
  21D1E  add.w    d0, d0
  21D20  move.w   $21d96(pc, d0.w), d4
  21D24  move.w   $21d98(pc, d0.w), d5
  21D28  bsr.w    rotina_21DA6
  21D2C  bcc.b    loc_21D76
  21D2E  addq.b   #$1, $95(a0)
  21D32  cmpi.b   #$4, $95(a0)
  21D38  bcs.b    loc_21D76
  21D3A  addq.w   #$4, a7
  21D3C  move.w   #$6, $0(a0)
  21D42  andi.w   #$1, $e(a0)
  21D48  ori.w    #$14, $e(a0)
  21D4E  move.w   #$2, $8c(a0)
  21D54  move.l   #$fffac400, $4c(a0)
  21D5C  clr.b    $6f(a0)
  21D60  bset.b   #$7, $6f(a0)
  21D66  move.b   #$ff, $95(a0)
  21D6C  clr.b    $99(a0)
  21D70  clr.b    $98(a0)
  21D74  rts
loc_21D76:
  21D76  swap     d4
  21D78  swap     d5
  21D7A  jsr      mira_no_alvo.l
  21D80  move.l   $48(a0), d0
  21D84  move.l   $4c(a0), d1
  21D88  add.l    d0, d0
  21D8A  add.l    d1, d1
  21D8C  move.l   d0, $50(a0)
  21D90  move.l   d1, $54(a0)
  21D94  rts
  21D96  dc       0040 00d0 0100 0088 00d0 00d0 00a0 0088
rotina_21DA6:
  21DA6  move.w   $40(a0), d0
  21DAA  move.w   $44(a0), d1
  21DAE  sub.w    d4, d0
  21DB0  bpl.b    loc_21DB4
  21DB2  neg.w    d0
loc_21DB4:
  21DB4  cmpi.w   #$10, d0
  21DB8  bcc.b    loc_21DC4
  21DBA  sub.w    d5, d1
  21DBC  bpl.b    loc_21DC0
  21DBE  neg.w    d1
loc_21DC0:
  21DC0  cmpi.w   #$10, d1
loc_21DC4:
  21DC4  rts

; ---- estado 4E: nada ----
; Rotina vazia: volta sem fazer nada.
loc_21DC6:
  21DC6  rts
rotina_21DC8:
  21DC8  movem.l  d2, -(a7)
  21DCC  lea.l    $e700.w, a2
  21DD0  moveq    #$5, d2
loc_21DD2:
  21DD2  tst.w    $0(a2)
  21DD6  beq.b    loc_21DEC
  21DD8  adda.l   #$80, a2
  21DDE  dbra     d2, loc_21DD2
  21DE2  ori.b    #$1, ccr
  21DE6  movem.l  (a7)+, d2
  21DEA  rts
loc_21DEC:
  21DEC  movem.l  (a7)+, d2
  21DF0  move.w   #$ffff, $10(a2)
  21DF6  clr.l    $50(a2)
  21DFA  clr.l    $54(a2)
  21DFE  clr.l    $38(a2)
  21E02  clr.l    $3c(a2)
  21E06  clr.b    $1e(a2)
  21E0A  clr.b    $58(a2)
  21E0E  clr.b    $6f(a2)
  21E12  clr.b    $5b(a2)
  21E16  clr.b    $5a(a2)
  21E1A  clr.b    $89(a2)
  21E1E  clr.b    $1f(a2)
  21E22  andi.b   #$fe, ccr
  21E26  rts
rotina_21E28:
  21E28  movem.l  d0-d1/a1, -(a7)
  21E2C  tst.w    $d8(a0)
  21E30  beq.b    loc_21E54
  21E32  movea.l  $d8(a0), a1
  21E36  moveq    #$1, d0
  21E38  move.w   $40(a1), d1
  21E3C  sub.w    $40(a0), d1
  21E40  bpl.b    loc_21E44
  21E42  moveq    #$0, d0
loc_21E44:
  21E44  andi.w   #$fffe, $e(a0)
  21E4A  or.w     d0, $e(a0)
  21E4E  andi.b   #$fe, ccr
  21E52  bra.b    loc_21E58
loc_21E54:
  21E54  ori.b    #$1, ccr
loc_21E58:
  21E58  movem.l  (a7)+, d0-d1/a1
  21E5C  rts
rotina_21E5E:
  21E5E  move.w   d1, d4
  21E60  andi.w   #$fffe, $e(a0)
  21E66  andi.w   #$1, d4
  21E6A  or.w     d4, $e(a0)
  21E6E  rts
