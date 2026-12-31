; Abadede (tipo 26) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Abadede. Corrida (15), socos em serie (0A), uppercut (0E), voadora (0F), agarrao (0D, 12).
loc_12C00:
  12C00  move.b   #$f, $cc(a2)
  12C06  tst.b    $cb(a2)
  12C0A  beq.b    loc_12C10
  12C0C  subq.b   #$1, $cb(a2)
loc_12C10:
  12C10  jsr      recebe_golpe.l
  12C16  jsr      confere_agarrao.l
  12C1C  move.b   #$4, $c6(a2)
  12C22  clr.b    $c7(a2)
  12C26  clr.b    $c8(a2)
  12C2A  jsr      alvo_vulneravel_mais_proximo.l
  12C30  bcs.w    loc_12C9A
  12C34  jsr      vira_para_o_alvo.l
  12C3A  tst.b    $c1(a2)
  12C3E  bne.b    loc_12C62
  12C40  btst.b   #$7, $49(a0)
  12C46  beq.b    loc_12C62
  12C48  cmpi.w   #$e, d3
  12C4C  bhi.b    loc_12C62
  12C4E  tst.l    $5e(a0)
  12C52  beq.b    loc_12C62
  12C54  cmpi.w   #$2d, d2
  12C58  bcc.b    loc_12C62
  12C5A  clr.w    $d0(a2)
  12C5E  bra.w    loc_12E06
loc_12C62:
  12C62  move.w   $ce(a2), d4
  12C66  add.w    d4, d4
  12C68  lea.l    $12c70(pc, d4.w), a1
  12C6C  adda.w   (a1), a1
  12C6E  jmp      (a1)
  12C70  dc       0094 0120 0110 00c6 00b2 00de 00f2 000e 012c 0138 0154 0180 01a0 02fe
  12C8C  jsr      tatica_5_foge.l
  12C92  jsr      alvo_mais_proximo.l
  12C98  bra.b    loc_12C62
loc_12C9A:
  12C9A  jsr      alvo_mais_proximo.l
  12CA0  bcs.w    loc_12CF4
  12CA4  move.w   $0(a0), d4
  12CA8  cmpi.w   #$6, d4
  12CAC  beq.w    loc_12CE2
  12CB0  cmpi.w   #$a, d4
  12CB4  beq.w    loc_12CE2
loc_12CB8:
  12CB8  jsr      vira_para_o_alvo.l
  12CBE  move.w   #$2, $d0(a2)
  12CC4  move.w   #$80, d0
  12CC8  jsr      direcao_mantendo_distancia.l
  12CCE  bcs.b    loc_12D04
  12CD0  tst.w    d0
  12CD2  bmi.b    loc_12D04
  12CD4  move.w   d0, $d2(a2)
  12CD8  move.w   #$c, $d6(a2)
  12CDE  bra.w    loc_12DAC
loc_12CE2:
  12CE2  tst.b    $cb(a2)
  12CE6  bne.b    loc_12CB8
  12CE8  move.b   #$b4, $cb(a2)
  12CEE  bsr.w    rotina_13A34
  12CF2  bra.b    loc_12CB8
loc_12CF4:
  12CF4  tst.b    $cb(a2)
  12CF8  bne.b    loc_12D04
  12CFA  move.b   #$b4, $cb(a2)
  12D00  bsr.w    rotina_13A34
loc_12D04:
  12D04  andi.w   #$1, $e(a2)
  12D0A  ori.w    #$0, $e(a2)
  12D10  move.l   #$0, $44(a2)
  12D18  move.l   #$0, $40(a2)
loc_12D20:
  12D20  subq.w   #$1, $d0(a2)
  12D24  bmi.w    loc_12E4E
  12D28  rts
  12D2A  move.w   $d4(a2), d0
  12D2E  jsr      direcao_circundando.l
  12D34  move.w   d0, $d2(a2)
  12D38  bra.w    loc_12D92
  12D3C  move.w   $d4(a2), d0
  12D40  jsr      direcao_mantendo_distancia.l
  12D46  bcs.w    loc_12D04
  12D4A  tst.w    d0
  12D4C  bmi.w    loc_12D04
  12D50  move.w   d0, $d2(a2)
  12D54  bra.w    loc_12D92
  12D58  jsr      direcao_para_o_alvo.l
  12D5E  bcs.w    loc_12D04
  12D62  bchg.b   #$2, d0
  12D66  move.w   d0, $d2(a2)
  12D6A  bra.w    loc_12DAC
  12D6E  jsr      direcao_para_o_alvo.l
  12D74  bcs.w    loc_12D04
  12D78  add.w    $d4(a2), d0
  12D7C  move.w   d0, $d2(a2)
  12D80  bra.w    loc_12DAC
  12D84  jsr      direcao_para_o_alvo.l
  12D8A  bcs.w    loc_12D04
  12D8E  move.w   d0, $d2(a2)
loc_12D92:
  12D92  btst.b   #$7, $49(a0)
  12D98  beq.w    loc_12DAC
  12D9C  cmpi.w   #$6, d3
  12DA0  bhi.w    loc_12DAC
  12DA4  cmpi.w   #$a0, d2
  12DA8  bcs.w    loc_12E4E
loc_12DAC:
  12DAC  move.w   #$4, d3
  12DB0  jsr      anda_na_direcao.l
  12DB6  bra.w    loc_12D20
  12DBA  subq.w   #$1, $d0(a2)
  12DBE  bpl.w    loc_12E4C
  12DC2  move.w   #$16, $0(a2)
  12DC8  andi.w   #$1, $e(a2)
  12DCE  ori.w    #$32, $e(a2)
  12DD4  bra.w    loc_12E40
  12DD8  subq.w   #$1, $d0(a2)
  12DDC  bpl.b    loc_12E4C
  12DDE  move.w   #$2c, $0(a2)
  12DE4  andi.w   #$1, $e(a2)
  12DEA  ori.w    #$3c, $e(a2)
  12DF0  clr.w    $ce(a2)
  12DF4  moveq    #$0, d0
  12DF6  move.b   $df(a2), d0
  12DFA  neg.w    d0
  12DFC  addi.w   #$12, d0
  12E00  move.w   d0, $d0(a2)
  12E04  bra.b    loc_12E4C
loc_12E06:
  12E06  subq.w   #$1, $d0(a2)
  12E0A  bpl.b    loc_12E4C
  12E0C  move.w   #$1e, $0(a2)
  12E12  andi.w   #$1, $e(a2)
  12E18  ori.w    #$3a, $e(a2)
  12E1E  sf.b     $c1(a2)
  12E22  sf.b     $c2(a2)
  12E26  bra.b    loc_12E40
  12E28  subq.w   #$1, $d0(a2)
  12E2C  bpl.b    loc_12E4C
  12E2E  move.w   #$20, $0(a2)
  12E34  andi.w   #$1, $e(a2)
  12E3A  ori.w    #$42, $e(a2)
loc_12E40:
  12E40  clr.b    $c2(a2)
  12E44  clr.w    $ce(a2)
  12E48  clr.w    $d0(a2)
loc_12E4C:
  12E4C  rts
loc_12E4E:
  12E4E  jsr      alvo_vulneravel_mais_proximo.l
  12E54  bcc.b    loc_12E5C
  12E56  jmp      tatica_0_parado.l
loc_12E5C:
  12E5C  cmpi.w   #$b8, d0
  12E60  bls.b    loc_12E68
  12E62  jmp      tatica_6_aproxima.l
loc_12E68:
  12E68  btst.b   #$7, $49(a0)
  12E6E  beq.b    loc_12ED0
  12E70  cmpi.w   #$7, d3
  12E74  bls.b    loc_12E92
  12E76  cmpi.w   #$e, d3
  12E7A  bhi.w    loc_12ED0
  12E7E  cmpi.w   #$64, d2
  12E82  bls.w    loc_12ED0
  12E86  cmpi.w   #$82, d2
  12E8A  bls.w    loc_12F58
  12E8E  bra.w    loc_12ED0
loc_12E92:
  12E92  cmpi.w   #$14, d0
  12E96  bhi.b    loc_12EAC
  12E98  move.w   d0, d4
  12E9A  moveq    #$64, d0
  12E9C  jsr      aleatorio_mais_menos.l
  12EA2  exg.l    d4, d0
  12EA4  cmpi.b   #$a, d4
  12EA8  bls.w    loc_12F40
loc_12EAC:
  12EAC  cmpi.w   #$23, d0
  12EB0  bls.w    loc_12F88
loc_12EB4:
  12EB4  cmpi.w   #$3c, d0
  12EB8  bls.b    loc_12F0C
  12EBA  cmpi.w   #$64, d2
  12EBE  bls.b    loc_12ED8
  12EC0  cmpi.w   #$82, d2
  12EC4  bls.w    loc_12F58
  12EC8  cmpi.w   #$b4, d0
  12ECC  bls.b    loc_12F26
  12ECE  bra.b    loc_12ED8
loc_12ED0:
  12ED0  jsr      sorteia_tatica.l
  12ED6  rts
loc_12ED8:
  12ED8  move.w   #$8, $ce(a2)
  12EDE  move.w   #$10, $d6(a2)
  12EE4  cmpi.w   #$1, d3
  12EE8  bhi.b    loc_12EEE
  12EEA  move.b   $fc11.w, d1
loc_12EEE:
  12EEE  andi.w   #$2, d1
  12EF2  add.w    d1, d1
  12EF4  move.w   d1, $d2(a2)
  12EF8  move.w   #$14, d0
  12EFC  jsr      aleatorio_ate.l
  12F02  addi.w   #$f, d0
  12F06  move.w   d0, $d0(a2)
  12F0A  rts
loc_12F0C:
  12F0C  move.w   #$64, d0
  12F10  jsr      aleatorio_mais_menos.l
  12F16  move.w   #$9, $ce(a2)
  12F1C  cmpi.w   #$28, d0
  12F20  bhi.b    loc_12F76
  12F22  bra.w    loc_12ED0
loc_12F26:
  12F26  move.w   #$a, $ce(a2)
  12F2C  move.w   #$64, d0
  12F30  jsr      aleatorio_mais_menos.l
  12F36  cmp.b    $fe(a2), d0
  12F3A  bls.b    loc_12F76
  12F3C  bra.w    loc_12ED0
loc_12F40:
  12F40  move.w   #$b, $ce(a2)
  12F46  bra.b    loc_12F76
  12F48  dc       50ea 00c1 357c 000b 00ce 426a 00d0 4e75
loc_12F58:
  12F58  move.w   #$c, $ce(a2)
  12F5E  move.w   #$64, d0
  12F62  jsr      aleatorio_mais_menos.l
  12F68  cmp.b    $ff(a2), d0
  12F6C  bhi.w    loc_12ED0
  12F70  clr.w    $d0(a2)
  12F74  rts
loc_12F76:
  12F76  move.w   #$2, d0
  12F7A  jsr      aleatorio_ate.l
  12F80  addq.w   #$2, d0
  12F82  move.w   d0, $d0(a2)
  12F86  rts
loc_12F88:
  12F88  cmpi.w   #$4, $fc6a.w
  12F8E  bcs.w    loc_1302E
  12F92  btst.b   #$7, $49(a0)
  12F98  beq.w    loc_12EB4
  12F9C  btst.b   #$4, $49(a0)
  12FA2  bne.w    loc_12EB4
  12FA6  btst.b   #$5, $49(a0)
  12FAC  bne.w    loc_12EB4
  12FB0  tst.w    $5e(a0)
  12FB4  bne.w    loc_12EB4
  12FB8  bclr.b   #$0, $49(a0)
  12FBE  btst.b   #$0, $f(a2)
  12FC4  bne.b    loc_12FCC
  12FC6  bset.b   #$0, $49(a0)
loc_12FCC:
  12FCC  bset.b   #$5, $49(a2)
  12FD2  bset.b   #$4, $49(a0)
  12FD8  bclr.b   #$7, $49(a2)
  12FDE  bclr.b   #$7, $49(a0)
  12FE4  move.l   a0, $86(a2)
  12FE8  clr.l    $8a(a2)
  12FEC  move.l   a2, $8a(a0)
  12FF0  clr.l    $86(a0)
  12FF4  exg.l    a0, a2
  12FF6  andi.w   #$1, $e(a2)
  12FFC  ori.w    #$e, $e(a2)
  13002  move.w   #$e, $0(a2)
  13008  exg.l    a0, a2
  1300A  move.w   $e(a2), d0
  1300E  andi.w   #$1, d0
  13012  andi.w   #$fffe, $e(a0)
  13018  or.w     d0, $e(a0)
  1301C  move.w   #$6, $d0(a2)
  13022  clr.w    $ce(a2)
  13026  jsr      confere_agarrao.l
  1302C  rts
loc_1302E:
  1302E  jsr      alvo_mais_proximo.l
  13034  btst.b   #$4, $49(a0)
  1303A  bne.w    loc_12EB4
  1303E  btst.b   #$5, $49(a0)
  13044  bne.w    loc_12EB4
  13048  tst.w    $5e(a0)
  1304C  bne.w    loc_12EB4
  13050  exg.l    a0, a2
  13052  andi.w   #$1, $e(a2)
  13058  ori.w    #$c, $e(a2)
  1305E  move.w   #$c, $0(a2)
  13064  exg.l    a0, a2
  13066  move.w   d0, d4
  13068  moveq    #$64, d0
  1306A  jsr      aleatorio_mais_menos.l
  13070  exg.l    d0, d4
  13072  cmpi.b   #$32, d4
  13076  bcs.b    loc_13080
  13078  moveq    #$32, d4
  1307A  clr.b    $c3(a2)
  1307E  bra.b    loc_13088
loc_13080:
  13080  moveq    #$22, d4
  13082  move.b   #$16, $c3(a2)
loc_13088:
  13088  bclr.b   #$0, $49(a0)
  1308E  btst.b   #$0, d1
  13092  bne.b    loc_1309A
  13094  bset.b   #$0, $49(a0)
loc_1309A:
  1309A  bset.b   #$5, $49(a2)
  130A0  bset.b   #$4, $49(a0)
  130A6  move.l   a0, $86(a2)
  130AA  clr.l    $8a(a2)
  130AE  move.l   a2, $8a(a0)
  130B2  clr.l    $86(a0)
  130B6  move.l   $6(a0), d0
  130BA  sub.l    $6(a2), d0
  130BE  addi.l   #$20000, d0
  130C4  move.l   d0, $44(a2)
  130C8  move.l   $2(a0), d0
  130CC  sub.l    $2(a2), d0
  130D0  bge.b    loc_130DA
  130D2  swap     d4
  130D4  add.l    d4, d0
  130D6  swap     d4
  130D8  bra.b    loc_130E0
loc_130DA:
  130DA  swap     d4
  130DC  sub.l    d4, d0
  130DE  swap     d4
loc_130E0:
  130E0  add.l    d0, $20(a2)
  130E4  move.w   $20(a0), d0
  130E8  move.w   $20(a2), d1
  130EC  move.w   $fc22.w, d2
  130F0  add.w    $20(a2), d2
  130F4  cmpi.w   #$38, d2
  130F8  ble.w    loc_13112
  130FC  cmpi.w   #$108, d2
  13100  blt.w    loc_1311C
  13104  cmp.w    d0, d1
  13106  bcs.b    loc_1311C
  13108  sub.w    d4, d0
  1310A  move.w   d0, $20(a2)
  1310E  bra.w    loc_1311C
loc_13112:
  13112  cmp.w    d0, d1
  13114  bhi.b    loc_1311C
  13116  add.w    d4, d0
  13118  move.w   d0, $20(a2)
loc_1311C:
  1311C  move.w   $20(a2), d1
  13120  cmp.w    $20(a0), d1
  13124  bls.b    loc_1312E
  13126  bclr.b   #$0, $f(a2)
  1312C  bra.b    loc_13134
loc_1312E:
  1312E  bset.b   #$0, $f(a2)
loc_13134:
  13134  move.w   $e(a2), d0
  13138  andi.w   #$1, d0
  1313C  eori.b   #$1, d0
  13140  andi.w   #$fffe, $e(a0)
  13146  or.w     d0, $e(a0)
  1314A  clr.w    $ce(a2)
  1314E  clr.w    $d0(a2)
  13152  tst.b    $c3(a2)
  13156  bne.b    loc_1316C
  13158  move.w   #$26, $0(a2)
  1315E  andi.w   #$1, $e(a2)
  13164  ori.w    #$30, $e(a2)
  1316A  rts
loc_1316C:
  1316C  move.w   #$24, $0(a2)
  13172  andi.w   #$1, $e(a2)
  13178  ori.w    #$30, $e(a2)
  1317E  rts

; ---- estado 01: atingido ----
; Levou golpe: anda para tras com o recuo $92, toca a animacao de dano 10 ou 12 e desconta a energia. Sem energia vai para 02; golpe que derruba (bit 6 de $49) vai para 04; se foi agarrado, 05; senao volta para 00. Este inimigo usa versao propria da rotina.
loc_13180:
  13180  jsr      recebe_golpe.l
  13186  movea.l  $8a(a2), a3
  1318A  move.w   $c(a3), d0
  1318E  cmp.w    $c8(a2), d0
  13192  beq.b    loc_1319E
  13194  move.w   d0, $c8(a2)
  13198  clr.b    $c7(a2)
  1319C  bra.b    loc_131B6
loc_1319E:
  1319E  move.b   $49(a3), d0
  131A2  andi.b   #$2, d0
  131A6  move.b   $c7(a2), d1
  131AA  eor.b    d0, d1
  131AC  beq.b    loc_131C0
  131AE  move.b   d0, $c7(a2)
  131B2  tst.b    d0
  131B4  bne.b    loc_131C0
loc_131B6:
  131B6  clr.b    $c3(a2)
  131BA  subq.b   #$1, $c6(a2)
  131BE  bls.b    loc_131FE
loc_131C0:
  131C0  cmpi.w   #$12, $e(a2)
  131C6  bcs.b    loc_131CE
  131C8  jsr      confere_agarrao.l
loc_131CE:
  131CE  btst.b   #$7, $48(a2)
  131D4  bne.b    loc_13226
  131D6  btst.b   #$0, $1e(a2)
  131DC  beq.b    loc_131FC
  131DE  btst.b   #$4, $49(a2)
  131E4  bne.b    loc_13226
  131E6  clr.w    $d0(a2)
  131EA  andi.w   #$1, $e(a2)
  131F0  ori.w    #$0, $e(a2)
  131F6  move.w   #$2, $0(a2)
loc_131FC:
  131FC  rts
loc_131FE:
  131FE  move.w   #$28, $50(a2)
  13204  andi.w   #$1, $e(a2)
  1320A  ori.w    #$40, $e(a2)
  13210  move.w   #$22, $0(a2)
  13216  move.l   #$22e, d0
  1321C  moveq    #$0, d1
  1321E  jsr      som_toca.l
  13224  rts
loc_13226:
  13226  andi.w   #$1, $e(a2)
  1322C  ori.w    #$c, $e(a2)
  13232  move.w   #$c, $0(a2)
  13238  rts

; ---- estado 05: agarrado_de_frente ----
; Preso pelo jogador. A posicao e as animacoes vem do estado do jogador; joelhadas usam 0C. Solta-se se o jogador larga ou apanha. Este inimigo usa versao propria da rotina.
loc_137A4:
  137A4  btst.b   #$7, $48(a2)
  137AA  beq.b    loc_13802
  137AC  move.w   #$10, $0(a2)
  137B2  sf.b     $4a(a2)
  137B6  bsr.w    pega_objeto
  137BA  movea.l  $8a(a2), a3
  137BE  move.w   $c(a3), d2
  137C2  cmpi.w   #$4, d2
  137C6  bne.b    loc_137D6
  137C8  cmpi.w   #$4e, $e(a3)
  137CE  bcs.b    loc_137D6
  137D0  move.w   #$2a, d0
  137D4  bra.b    loc_137EE
loc_137D6:
  137D6  cmpi.w   #$0, d2
  137DA  bne.b    loc_137EA
  137DC  cmpi.w   #$50, $e(a3)
  137E2  bcs.b    loc_137EA
  137E4  move.w   #$2c, d0
  137E8  bra.b    loc_137EE
loc_137EA:
  137EA  move.w   $137fa(pc, d2.w), d0
loc_137EE:
  137EE  andi.w   #$1, $e(a2)
  137F4  or.w     d0, $e(a2)
  137F8  rts
  137FA  dc       0024 0024 0024 0024
loc_13802:
  13802  movea.l  $8a(a2), a3
  13806  btst.b   #$5, $49(a3)
  1380C  beq.w    solta_agarrado
  13810  jsr      recebe_golpe.l
  13816  cmpi.w   #$1a, $0(a3)
  1381C  bne.b    loc_13824
  1381E  subq.b   #$1, $cc(a2)
  13822  bmi.b    loc_13880
loc_13824:
  13824  rts

; ---- estado 06: agarrado_por_tras ----
; Igual a 05, com o jogador as costas (0E). Este inimigo usa versao propria da rotina.
loc_13826:
  13826  btst.b   #$7, $48(a2)
  1382C  beq.b    loc_1385C
  1382E  move.w   #$12, $0(a2)
  13834  sf.b     $4a(a2)
  13838  bsr.w    pega_objeto
  1383C  movea.l  $8a(a2), a3
  13840  move.w   $c(a3), d2
  13844  move.w   $13854(pc, d2.w), d0
  13848  andi.w   #$1, $e(a2)
  1384E  or.w     d0, $e(a2)
  13852  rts
  13854  dc       0028 0026 0028 0026
loc_1385C:
  1385C  movea.l  $8a(a2), a3
  13860  btst.b   #$5, $49(a3)
  13866  beq.w    solta_agarrado
  1386A  jsr      recebe_golpe.l
  13870  cmpi.w   #$1c, $0(a3)
  13876  bne.b    loc_1387E
  13878  subq.b   #$1, $cc(a2)
  1387C  bmi.b    loc_13880
loc_1387E:
  1387E  rts
loc_13880:
  13880  movea.l  $8a(a2), a3
  13884  bclr.b   #$4, $49(a2)
  1388A  bclr.b   #$5, $49(a3)
  13890  move.w   #$28, $50(a2)
  13896  clr.w    $ce(a2)
  1389A  clr.w    $d0(a2)
  1389E  move.w   #$22, $0(a2)
  138A4  andi.w   #$1, $e(a2)
  138AA  ori.w    #$40, $e(a2)
  138B0  move.l   #$22e, d0
  138B6  moveq    #$0, d1
  138B8  jsr      som_toca.l
  138BE  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_129DA:
  129DA  clr.w    d0
  129DC  move.b   $df(a2), d0
  129E0  cmpi.b   #$7, d0
  129E4  bls.b    loc_129EA
  129E6  move.b   #$7, d0
loc_129EA:
  129EA  lsl.w    #$5, d0
  129EC  lea.l    $12a40(pc, d0.w), a0
  129F0  lea.l    $e0(a2), a1
  129F4  moveq    #$1f, d0
loc_129F6:
  129F6  move.b   (a0)+, (a1)+
  129F8  dbra     d0, loc_129F6
  129FC  move.w   $ce(a2), d0
  12A00  clr.w    $ce(a2)
  12A04  clr.b    $c1(a2)
  12A08  tst.b    d0
  12A0A  beq.w    loc_12A1A
  12A0E  subq.b   #$1, d0
  12A10  beq.w    loc_12B40
  12A14  subq.b   #$1, d0
  12A16  beq.w    loc_12B72
loc_12A1A:
  12A1A  lea.l    $12bca(pc), a6
  12A1E  jsr      paleta_carrega_linha.l
  12A24  bclr.b   #$0, $de(a2)
  12A2A  move.w   #$2, $0(a2)
  12A30  andi.w   #$1, $e(a2)
  12A36  ori.w    #$0, $e(a2)
  12A3C  bra.w    loc_12C00
  12A40  dc       1e05 0514 6300 1e1e 141e 1204 3210 0858 281e 2809 5050 0d04 1e1e 1004 4800 143c
  12A60  dc       1e05 0514 6300 1e14 1419 1204 3210 0858 281e 2809 4646 0d04 1e1e 1004 4800 1e37
  12A80  dc       1405 0a0f 6300 1e14 1419 1206 3211 083c 281e 1e09 3c32 0e04 1e1e 1204 5000 1e32
  12AA0  dc       1405 0a0f 6300 1e14 1414 1206 3211 083c 281e 1e09 3232 0e04 1e1e 1404 5000 282d
  12AC0  dc       140a 0f0a 6300 140f 1414 1406 3212 0828 281e 1909 2828 0f04 1e1e 1406 5000 2828
  12AE0  dc       140a 140a 6300 140f 140f 1406 3212 0828 281e 1909 2828 0f04 1e1e 1606 5800 3223
  12B00  dc       140a 140a 6300 140a 140a 1408 3212 0828 281e 1409 2828 0f04 1e1e 1806 5800 3c1e
  12B20  dc       140a 1e0a 6300 140a 140a 1408 3212 0828 281e 1409 2828 1004 1e1e 1808 5800 4614
loc_12B40:
  12B40  lea.l    $12ba8(pc), a6
  12B44  jsr      paleta_carrega_linha.l
  12B4A  bset.b   #$3, $de(a2)
  12B50  bset.b   #$2, $de(a2)
  12B56  bclr.b   #$7, $49(a2)
  12B5C  move.w   #$2a, $0(a2)
  12B62  andi.w   #$1, $e(a2)
  12B68  ori.w    #$0, $e(a2)
  12B6E  bra.w    loc_138C0
loc_12B72:
  12B72  lea.l    $12bca(pc), a6
  12B76  jsr      paleta_carrega_linha.l
  12B7C  move.l   #$ff000000, $5e(a2)
  12B84  addi.l   #$ff000000, $6(a2)
  12B8C  bset.b   #$7, $a(a2)
  12B92  move.w   #$32, $0(a2)
  12B98  andi.w   #$1, $e(a2)
  12B9E  ori.w    #$0, $e(a2)
  12BA4  bra.w    loc_139AA
  12BA8  dc       200f 0264 06ae 0000 0024 042a 0208 0420 0442 0664 0886 0248 046a 0226 048e 046e
  12BC8  dc       0eee 200f 0666 0aae 0000 0224 0c26 0802 0640 0888 0eaa 0eec 022a 044e 0228 088e
  12BE8  dc       0e66 0eee 3f01 0241 0001 08aa 0000 000f 836a 000e 321f 4e75

; ---- estado 0A: socos_em_serie ----
; Soco (32) que se repete ate 3 vezes se acerta (contador $C1); o ultimo e o golpe forte (34).
loc_1342A:
  1342A  jsr      recebe_golpe.l
  13430  jsr      confere_agarrao.l
  13436  bsr.w    rotina_127B4
  1343A  btst.b   #$0, $1e(a2)
  13440  bne.b    loc_13458
  13442  jsr      aplica_golpe.l
  13448  btst.b   #$1, $49(a2)
  1344E  beq.b    loc_13456
  13450  bset.b   #$1, $c2(a2)
loc_13456:
  13456  rts
loc_13458:
  13458  cmpi.b   #$1, $c1(a2)
  1345E  beq.b    loc_13482
  13460  bhi.b    loc_134A6
  13462  addq.b   #$1, $c1(a2)
  13466  btst.b   #$1, $c2(a2)
  1346C  beq.b    loc_134A6
  1346E  move.w   #$16, $0(a2)
  13474  andi.w   #$1, $e(a2)
  1347A  ori.w    #$32, $e(a2)
  13480  bra.b    loc_134C4
loc_13482:
  13482  addq.b   #$1, $c1(a2)
  13486  btst.b   #$1, $c2(a2)
  1348C  beq.b    loc_134A6
  1348E  st.b     $ce(a2)
  13492  move.w   #$18, $0(a2)
  13498  andi.w   #$1, $e(a2)
  1349E  ori.w    #$34, $e(a2)
  134A4  bra.b    loc_134C4
loc_134A6:
  134A6  clr.b    $c1(a2)
  134AA  clr.w    $ce(a2)
  134AE  clr.w    $d0(a2)
  134B2  andi.w   #$1, $e(a2)
  134B8  ori.w    #$0, $e(a2)
  134BE  move.w   #$2, $0(a2)
loc_134C4:
  134C4  bclr.b   #$1, $c2(a2)
  134CA  rts

; ---- estado 0B: soco_forte ----
; Golpe com o corpo (34). A espera antes do soco e 12 menos o nivel de IA.
loc_13400:
  13400  tst.w    $ce(a2)
  13404  beq.b    loc_13424
  13406  sf.b     $ce(a2)
  1340A  moveq    #$0, d0
  1340C  move.b   $df(a2), d0
  13410  cmpi.b   #$7, d0
  13414  bls.b    loc_13418
  13416  moveq    #$7, d0
loc_13418:
  13418  asl.w    #$1, d0
  1341A  neg.w    d0
  1341C  addi.w   #$12, d0
  13420  move.w   d0, $16(a2)
loc_13424:
  13424  jmp      estado_golpe_simples.l

; ---- estado 0C: agarra_de_frente ----
; Ergue o jogador $D0 quadros (08) e joga (17).
loc_138F6:
  138F6  subq.w   #$1, $d0(a2)
  138FA  bne.b    loc_13952
  138FC  move.w   #$ffff, $10(a2)
  13902  andi.w   #$1, $e(a2)
  13908  ori.w    #$44, $e(a2)
  1390E  movea.l  $86(a2), a0
  13912  bclr.b   #$5, $49(a2)
  13918  beq.w    loc_1397C
  1391C  bclr.b   #$4, $49(a0)
  13922  beq.w    loc_1397C
  13926  bset.b   #$0, $de(a2)
  1392C  bclr.b   #$7, $49(a2)
  13932  bset.b   #$7, $48(a0)
  13938  bclr.b   #$7, $49(a0)
  1393E  move.w   #$30, $0(a2)
  13944  move.l   #$22e, d0
  1394A  moveq    #$0, d1
  1394C  jsr      som_toca.l
loc_13952:
  13952  rts

; ---- estado 0F: salto_de_peito ----
; Pula em arco sobre o alvo (42): mira em 41 quadros, Z -5. Ao tocar, cai junto.
loc_135F6:
  135F6  jsr      recebe_golpe.l
  135FC  tst.l    $5e(a2)
  13600  bne.b    loc_13608
  13602  jsr      confere_agarrao.l
loc_13608:
  13608  bsr.w    rotina_127B4
  1360C  move.w   $ce(a2), d0
  13610  add.w    d0, d0
  13612  lea.l    $1361a(pc, d0.w), a1
  13616  adda.w   (a1), a1
  13618  jmp      (a1)
  1361A  dc       0006 0060 0052
  13620  move.l   #$fffb0000, $aa(a2)
  13628  move.w   #$1, $ce(a2)
  1362E  jsr      alvo_mais_proximo.l
  13634  move.w   d2, d4
  13636  move.w   #$29, d5
  1363A  bsr.w    rotina_1377A
  1363E  btst.b   #$0, d1
  13642  bne.b    loc_13646
  13644  neg.l    d4
loc_13646:
  13646  move.l   d4, $2a(a2)
  1364A  move.w   d3, d4
  1364C  move.w   #$29, d5
  13650  bsr.w    rotina_1377A
  13654  btst.b   #$1, d1
  13658  bne.b    loc_1365C
  1365A  neg.l    d4
loc_1365C:
  1365C  move.l   d4, $2e(a2)
  13660  andi.w   #$fffe, $e(a2)
  13666  andi.w   #$1, d1
  1366A  or.w     d1, $e(a2)
  1366E  rts
  13670  btst.b   #$0, $1e(a2)
  13676  bne.w    loc_13700
  1367A  bra.b    loc_13686
  1367C  btst.b   #$0, $1e(a2)
  13682  bne.w    loc_136E4
loc_13686:
  13686  move.w   $18(a2), d0
  1368A  cmpi.w   #$1, d0
  1368E  beq.w    loc_136FE
  13692  cmpi.w   #$2, d0
  13696  bne.w    loc_136FE
  1369A  move.l   $2a(a2), $40(a2)
  136A0  move.l   $aa(a2), d1
  136A4  addi.l   #$4000, $aa(a2)
  136AC  add.l    d1, $5e(a2)
  136B0  bpl.b    loc_136C8
  136B2  jsr      aplica_golpe.l
  136B8  btst.b   #$1, $49(a2)
  136BE  beq.b    loc_136FE
  136C0  move.w   #$2, $ce(a2)
  136C6  bra.b    loc_136FE
loc_136C8:
  136C8  cmpi.w   #$2, d0
  136CC  bne.b    loc_136D4
  136CE  move.w   #$1, $16(a2)
loc_136D4:
  136D4  moveq    #$0, d0
  136D6  move.l   d0, $5e(a2)
  136DA  move.l   d0, $40(a2)
  136DE  move.l   d0, $44(a2)
  136E2  bra.b    loc_136FE
loc_136E4:
  136E4  clr.w    $ce(a2)
  136E8  clr.w    $d0(a2)
  136EC  andi.w   #$1, $e(a2)
  136F2  ori.w    #$0, $e(a2)
  136F8  move.w   #$2, $0(a2)
loc_136FE:
  136FE  rts
loc_13700:
  13700  jsr      alvo_mais_proximo.l
  13706  bcs.b    loc_136E4
  13708  cmpi.w   #$1c, d0
  1370C  bhi.b    loc_136E4
  1370E  clr.w    $ce(a2)
  13712  move.b   #$64, d0
  13716  jsr      aleatorio_mais_menos.l
  1371C  cmpi.b   #$32, d0
  13720  bcs.b    loc_13736
  13722  move.w   #$26, $0(a2)
  13728  andi.w   #$1, $e(a2)
  1372E  ori.w    #$30, $e(a2)
  13734  rts
loc_13736:
  13736  move.w   #$24, $0(a2)
  1373C  andi.w   #$1, $e(a2)
  13742  ori.w    #$30, $e(a2)
  13748  rts
  1374A  moveq    #$0, d0
  1374C  move.b   $eb(a2), d0
  13750  move.l   d0, d2
  13752  jsr      aleatorio_mais_menos.l
  13758  add.b    $ea(a2), d0
  1375C  swap     d0
  1375E  asr.l    #$4, d0
  13760  move.l   d0, $2a(a2)
  13764  move.l   d2, d0
  13766  jsr      aleatorio_mais_menos.l
  1376C  add.b    $ea(a2), d0
  13770  swap     d0
  13772  asr.l    #$4, d0
  13774  move.l   d0, $2e(a2)
  13778  rts
rotina_1377A:
  1377A  andi.l   #$ffff, d4
  13780  andi.l   #$ffff, d5
  13786  moveq    #$0, d6
  13788  tst.w    d5
  1378A  beq.w    loc_137A2
  1378E  divu.w   d5, d4
  13790  move.l   d4, d6
  13792  swap     d4
  13794  andi.l   #$ffff0000, d6
  1379A  beq.w    loc_137A2
  1379E  divu.w   d5, d6
  137A0  move.w   d6, d4
loc_137A2:
  137A2  rts

; ---- estado 10: flexiona_os_musculos ----
; Pose (40) que tambem machuca quem encosta: aparece quando se livra de um grupo.
loc_129B0:
  129B0  jsr      recebe_golpe.l
  129B6  btst.b   #$0, $1e(a2)
  129BC  bne.b    loc_129C6
  129BE  jsr      aplica_golpe.l
  129C4  rts
loc_129C6:
  129C6  andi.w   #$1, $e(a2)
  129CC  ori.w    #$0, $e(a2)
  129D2  move.w   #$2, $0(a2)
  129D8  rts

; ---- estado 11: vira_o_agarrado ----
; Agarrou e gira o jogador para o lado do outro.
loc_1323A:
  1323A  btst.b   #$5, $49(a2)
  13240  beq.w    loc_132DA
  13244  jsr      recebe_golpe.l
  1324A  btst.b   #$0, $1e(a2)
  13250  bne.w    loc_132DA
  13254  tst.b    $c3(a2)
  13258  beq.b    loc_1326A
  1325A  subq.b   #$1, $c3(a2)
  1325E  bhi.b    loc_1326A
  13260  movea.l  $86(a2), a3
  13264  bset.b   #$7, $48(a3)
loc_1326A:
  1326A  move.w   $ce(a2), d0
  1326E  add.w    d0, d0
  13270  lea.l    $13278(pc, d0.w), a0
  13274  adda.w   (a0), a0
  13276  jmp      (a0)
  13278  dc       0008 0034 0048 0086
  13280  jsr      alvo_mais_proximo.l
  13286  btst.b   #$0, d1
  1328A  beq.b    loc_13294
  1328C  move.w   #$1, $ce(a2)
  13292  bra.b    loc_1329A
loc_13294:
  13294  move.w   #$2, $ce(a2)
loc_1329A:
  1329A  bset.b   #$0, $de(a2)
  132A0  bclr.b   #$7, $49(a2)
  132A6  bclr.b   #$7, $49(a3)
  132AC  rts
  132AE  cmpi.w   #$3, $18(a2)
  132B4  bne.b    loc_13304
  132B6  bclr.b   #$0, $f(a2)
  132BC  move.w   #$3, $ce(a2)
  132C2  rts
  132C4  cmpi.w   #$3, $18(a2)
  132CA  bne.b    loc_13304
  132CC  bset.b   #$0, $f(a2)
  132D2  move.w   #$3, $ce(a2)
  132D8  rts
loc_132DA:
  132DA  bsr.w    rotina_13382
  132DE  bset.b   #$7, $49(a2)
  132E4  bclr.b   #$0, $de(a2)
  132EA  clr.w    $d0(a2)
  132EE  clr.w    $ce(a2)
  132F2  andi.w   #$1, $e(a2)
  132F8  ori.w    #$0, $e(a2)
  132FE  move.w   #$2, $0(a2)
loc_13304:
  13304  rts

; ---- estado 12: puxa_para_soco ----
; Agarra com as duas maos (30) e passa aos socos (36, 38).
loc_13306:
  13306  btst.b   #$5, $49(a2)
  1330C  beq.b    rotina_13382
  1330E  jsr      recebe_golpe.l
  13314  btst.b   #$0, $1e(a2)
  1331A  bne.b    loc_1335C
  1331C  move.w   $ce(a2), d0
  13320  add.w    d0, d0
  13322  lea.l    $1332a(pc, d0.w), a0
  13326  adda.w   (a0), a0
  13328  jmp      (a0)
  1332A  dc       0004 0028
  1332E  cmpi.w   #$3, $18(a2)
  13334  bhi.b    loc_13376
  13336  moveq    #$0, d0
  13338  move.b   d0, $c3(a2)
  1333C  move.w   d0, $c4(a2)
  13340  andi.w   #$1, $e(a2)
  13346  ori.w    #$36, $e(a2)
  1334C  move.w   #$1, $ce(a2)
  13352  rts
  13354  jsr      aplica_golpe.l
  1335A  rts
loc_1335C:
  1335C  clr.w    $d0(a2)
  13360  clr.w    $ce(a2)
  13364  andi.w   #$1, $e(a2)
  1336A  ori.w    #$38, $e(a2)
  13370  move.w   #$28, $0(a2)
loc_13376:
  13376  rts
loc_13378:
  13378  bsr.w    rotina_13382
  1337C  jmp      tatica_5_foge.l
rotina_13382:
  13382  jsr      solta_agarrado.l
  13388  moveq    #$0, d0
  1338A  move.w   d0, $d0(a2)
  1338E  move.w   d0, $ce(a2)
  13392  move.b   d0, $c3(a2)
  13396  move.w   d0, $c4(a2)
  1339A  rts

; ---- estado 13: socos_no_agarrado ----
; Segura pela gola e soca (38): numero de socos = (nivel de IA + 5) / 2.
loc_1339C:
  1339C  btst.b   #$5, $49(a2)
  133A2  beq.b    loc_13378
  133A4  jsr      recebe_golpe.l
  133AA  btst.b   #$0, $1e(a2)
  133B0  beq.b    loc_133C8
  133B2  subq.b   #$1, $c3(a2)
  133B6  bls.w    loc_13378
  133BA  andi.w   #$1, $e(a2)
  133C0  ori.w    #$38, $e(a2)
  133C6  rts
loc_133C8:
  133C8  move.w   $ce(a2), d0
  133CC  add.w    d0, d0
  133CE  lea.l    $133d6(pc, d0.w), a0
  133D2  adda.w   (a0), a0
  133D4  jmp      (a0)
  133D6  dc       0004 0020
  133DA  moveq    #$0, d0
  133DC  move.b   $df(a2), d0
  133E0  cmpi.b   #$7, d0
  133E4  bls.b    loc_133E8
  133E6  moveq    #$7, d0
loc_133E8:
  133E8  addq.w   #$5, d0
  133EA  asr.w    #$1, d0
  133EC  move.b   d0, $c3(a2)
  133F0  move.w   #$1, $ce(a2)
  133F6  rts
  133F8  jsr      aplica_golpe.l
  133FE  rts

; ---- estado 14: espera_parado ----
; Espera o jogador chegar.
loc_138C0:
  138C0  jsr      alvo_mais_proximo.l
  138C6  bcs.b    loc_138F4
  138C8  cmpi.w   #$90, d2
  138CC  bhi.b    loc_138F4
  138CE  andi.w   #$1, $e(a2)
  138D4  ori.w    #$0, $e(a2)
  138DA  move.w   #$2, $0(a2)
  138E0  clr.w    $ce(a2)
  138E4  clr.w    $d0(a2)
  138E8  bclr.b   #$0, $de(a2)
  138EE  bset.b   #$7, $49(a2)
loc_138F4:
  138F4  rts

; ---- estado 15: corrida_com_braco ----
; Corre curvado (3C) a $FC/16 x 1,5 px por quadro, pela distancia medida no inicio, atropelando.
loc_134CC:
  134CC  jsr      recebe_golpe.l
  134D2  jsr      confere_agarrao.l
  134D8  move.w   $ce(a2), d4
  134DC  add.w    d4, d4
  134DE  lea.l    $134e6(pc, d4.w), a1
  134E2  adda.w   (a1), a1
  134E4  jmp      (a1)
  134E6  dc       0006 004c 009c
  134EC  jsr      alvo_mais_proximo.l
  134F2  bcs.w    loc_1358A
  134F6  subq.w   #$1, $d0(a2)
  134FA  bpl.w    loc_13584
  134FE  moveq    #$0, d0
  13500  move.b   $fc(a2), d0
  13504  swap     d0
  13506  asr.l    #$4, d0
  13508  move.l   d0, d4
  1350A  asr.l    #$1, d4
  1350C  add.l    d4, d0
  1350E  move.l   d0, $2a(a2)
  13512  bset.b   #$0, $f(a2)
  13518  btst.b   #$0, d1
  1351C  bne.b    loc_13528
  1351E  neg.l    $2a(a2)
  13522  bclr.b   #$0, $f(a2)
loc_13528:
  13528  move.w   #$1, $ce(a2)
  1352E  move.w   d2, $d0(a2)
  13532  rts
  13534  moveq    #$0, d0
  13536  move.b   $fc(a2), d0
  1353A  divs.w   #$14, d0
  1353E  sub.w    d0, $d0(a2)
  13542  bls.w    loc_1358A
  13546  btst.b   #$0, $1e(a2)
  1354C  beq.b    loc_1355A
  1354E  andi.w   #$1, $e(a2)
  13554  ori.w    #$3c, $e(a2)
loc_1355A:
  1355A  move.l   $2a(a2), $40(a2)
  13560  jsr      aplica_golpe.l
  13566  btst.b   #$1, $49(a2)
  1356C  beq.b    loc_13584
  1356E  tst.b    $4a(a2)
  13572  beq.b    loc_1358A
  13574  move.w   #$2, $ce(a2)
  1357A  moveq    #$0, d0
  1357C  move.l   d0, $40(a2)
  13580  move.l   d0, $44(a2)
loc_13584:
  13584  rts
  13586  bsr.w    rotina_127B4
loc_1358A:
  1358A  moveq    #$0, d0
  1358C  move.l   d0, $40(a2)
  13590  move.l   d0, $44(a2)
  13594  move.w   d0, $ce(a2)
  13598  move.w   d0, $d0(a2)
  1359C  andi.w   #$1, $e(a2)
  135A2  ori.w    #$3e, $e(a2)
  135A8  move.w   #$2e, $0(a2)
  135AE  move.b   #$b4, $cb(a2)
  135B4  bsr.w    rotina_13A34
  135B8  rts

; ---- estado 16: gancho_flamejante ----
; Fim da corrida: gancho com rastro de fogo (3E).
loc_135BA:
  135BA  jsr      recebe_golpe.l
  135C0  jsr      confere_agarrao.l
  135C6  bsr.w    rotina_127B4
  135CA  btst.b   #$0, $1e(a2)
  135D0  bne.b    loc_135DA
  135D2  jsr      aplica_golpe.l
  135D8  rts
loc_135DA:
  135DA  clr.w    $d0(a2)
  135DE  clr.w    $ce(a2)
  135E2  andi.w   #$1, $e(a2)
  135E8  ori.w    #$0, $e(a2)
  135EE  move.w   #$2, $0(a2)
  135F4  rts

; ---- estado 17: arremessa ----
; Joga por cima (44), grito 0x22E.
loc_13954:
  13954  bclr.b   #$7, $49(a2)
  1395A  btst.b   #$0, $1e(a2)
  13960  bne.w    loc_13966
  13964  rts
loc_13966:
  13966  move.b   #$b4, $cb(a2)
  1396C  bsr.w    rotina_13A34
  13970  bclr.b   #$0, $de(a2)
  13976  eori.w   #$1, $e(a2)
loc_1397C:
  1397C  bset.b   #$7, $49(a2)
  13982  bclr.b   #$4, $49(a2)
  13988  bclr.b   #$5, $49(a2)
loc_1398E:
  1398E  clr.w    $ce(a2)
  13992  clr.w    $d0(a2)
  13996  andi.w   #$1, $e(a2)
  1399C  ori.w    #$0, $e(a2)
  139A2  move.w   #$2, $0(a2)
  139A8  rts

; ---- estado 18: entra_na_arena ----
; Salto de entrada (06).
loc_139AA:
  139AA  bclr.b   #$0, $de(a2)
  139B0  bclr.b   #$7, $a(a2)
  139B6  move.w   #$34, $0(a2)
  139BC  andi.w   #$1, $e(a2)
  139C2  ori.w    #$6, $e(a2)
  139C8  clr.l    $2a(a2)
  139CC  clr.l    $2e(a2)
  139D0  rts

; ---- estado 19: cai_na_arena ----
; Cai com o som 0x426 e comeca.
loc_139D2:
  139D2  jsr      recebe_golpe.l
  139D8  jsr      confere_agarrao.l
  139DE  btst.b   #$0, $1e(a2)
  139E4  bne.w    loc_1398E
  139E8  cmpi.w   #$2, $18(a2)
  139EE  bne.b    loc_13A32
  139F0  move.l   $2a(a2), $40(a2)
  139F6  move.l   $2e(a2), d0
  139FA  addi.l   #$4000, $2e(a2)
  13A02  add.l    d0, $5e(a2)
  13A06  bmi.b    loc_13A32
  13A08  clr.l    $5e(a2)
  13A0C  clr.l    $40(a2)
  13A10  clr.l    $2a(a2)
  13A14  clr.l    $2e(a2)
  13A18  move.w   #$1, $16(a2)
  13A1E  move.b   #$1f, $fc4c.w
  13A24  move.l   #$426, d0
  13A2A  moveq    #$0, d1
  13A2C  jsr      som_toca.l
loc_13A32:
  13A32  rts
rotina_13A34:
  13A34  cmpi.w   #$6, $fc42.w
  13A3A  bne.b    loc_13A58
  13A3C  move.l   #$450, d0
  13A42  moveq    #$0, d1
  13A44  jsr      som_toca.l
  13A4A  move.l   #$74f, d0
  13A50  moveq    #$0, d1
  13A52  jsr      som_toca.l
loc_13A58:
  13A58  rts
