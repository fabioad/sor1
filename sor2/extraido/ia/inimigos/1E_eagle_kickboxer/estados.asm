; Eagle (kickboxer) (tipo 1E) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm


; ---- estado 00: decide_e_anda ----
; Eagle, kickboxer. Joelhada voadora (10), chute baixo, medio e alto (0B, 0E, 0F), defesa com recuo (11).
loc_1930A:
  1930A  jsr      recebe_golpe.l
  19310  jsr      confere_agarrao.l
  19316  jsr      alvo_vulneravel_mais_proximo.l
  1931C  bcs.w    loc_1935A
  19320  jsr      vira_para_o_alvo.l
loc_19326:
  19326  move.w   $ce(a2), d4
  1932A  add.w    d4, d4
  1932C  lea.l    $19334(pc, d4.w), a1
  19330  adda.w   (a1), a1
  19332  jmp      (a1)
  19334  dc       0076 0102 00f2 00a8 0094 00c0 00d4 000a 010e 011a 0158 01a4
  1934C  jsr      tatica_5_foge.l
  19352  jsr      alvo_mais_proximo.l
  19358  bra.b    loc_19326
loc_1935A:
  1935A  jsr      alvo_mais_proximo.l
  19360  bcs.w    loc_1938E
  19364  jsr      vira_para_o_alvo.l
  1936A  move.w   #$2, $d0(a2)
  19370  move.w   #$70, d0
  19374  jsr      direcao_mantendo_distancia.l
  1937A  bcs.b    loc_193AA
  1937C  tst.w    d0
  1937E  bmi.b    loc_193AA
  19380  move.w   d0, $d2(a2)
  19384  move.w   #$c, $d6(a2)
  1938A  bra.w    loc_19452
loc_1938E:
  1938E  cmpi.w   #$1, $d0(a2)
  19394  beq.b    loc_193A4
  19396  move.w   $ce(a2), d0
  1939A  beq.w    loc_193AA
  1939E  subq.w   #$1, d0
  193A0  beq.w    loc_19452
loc_193A4:
  193A4  jmp      volta_para_a_tela.l
loc_193AA:
  193AA  andi.w   #$1, $e(a2)
  193B0  ori.w    #$0, $e(a2)
  193B6  move.l   #$0, $44(a2)
  193BE  move.l   #$0, $40(a2)
loc_193C6:
  193C6  subq.w   #$1, $d0(a2)
  193CA  bmi.w    loc_1952E
  193CE  rts
  193D0  move.w   $d4(a2), d0
  193D4  jsr      direcao_circundando.l
  193DA  move.w   d0, $d2(a2)
  193DE  bra.w    loc_19438
  193E2  move.w   $d4(a2), d0
  193E6  jsr      direcao_mantendo_distancia.l
  193EC  bcs.w    loc_193AA
  193F0  tst.w    d0
  193F2  bmi.w    loc_193AA
  193F6  move.w   d0, $d2(a2)
  193FA  bra.w    loc_19438
  193FE  jsr      direcao_para_o_alvo.l
  19404  bcs.w    loc_193AA
  19408  bchg.b   #$2, d0
  1940C  move.w   d0, $d2(a2)
  19410  bra.w    loc_19452
  19414  jsr      direcao_para_o_alvo.l
  1941A  bcs.w    loc_193AA
  1941E  add.w    $d4(a2), d0
  19422  move.w   d0, $d2(a2)
  19426  bra.w    loc_19452
  1942A  jsr      direcao_para_o_alvo.l
  19430  bcs.w    loc_193AA
  19434  move.w   d0, $d2(a2)
loc_19438:
  19438  btst.b   #$7, $49(a0)
  1943E  beq.w    loc_19452
  19442  cmpi.w   #$7, d3
  19446  bhi.w    loc_19452
  1944A  cmpi.w   #$58, d2
  1944E  bcs.w    loc_1952E
loc_19452:
  19452  move.w   #$4, d3
  19456  jsr      anda_na_direcao.l
  1945C  bra.w    loc_193C6
  19460  subq.w   #$1, $d0(a2)
  19464  bpl.w    loc_194EC
  19468  addq.w   #$1, $ce(a2)
  1946C  move.b   $fc(a2), d0
  19470  jsr      aleatorio_mais_menos.l
  19476  add.b    $fc(a2), d0
  1947A  move.w   d0, $d0(a2)
  1947E  move.w   #$18, $0(a2)
  19484  andi.w   #$1, $e(a2)
  1948A  ori.w    #$32, $e(a2)
  19490  move.l   #$74c, d0
  19496  moveq    #$0, d1
  19498  jsr      som_toca.l
  1949E  rts
  194A0  cmpi.w   #$7, d3
  194A4  bhi.w    loc_1952E
  194A8  cmpi.w   #$38, d2
  194AC  bhi.w    loc_194EE
  194B0  subq.w   #$1, $d0(a2)
  194B4  bpl.b    loc_194EC
  194B6  addq.w   #$1, $ce(a2)
  194BA  move.b   $fd(a2), d0
  194BE  jsr      aleatorio_mais_menos.l
  194C4  add.b    $fd(a2), d0
  194C8  move.w   d0, $d0(a2)
  194CC  move.w   #$18, $0(a2)
  194D2  andi.w   #$1, $e(a2)
  194D8  ori.w    #$32, $e(a2)
  194DE  move.l   #$74c, d0
  194E4  moveq    #$0, d1
  194E6  jsr      som_toca.l
loc_194EC:
  194EC  rts
loc_194EE:
  194EE  cmpi.w   #$7, d3
  194F2  bhi.w    loc_1952E
  194F6  cmpi.w   #$4e, d2
  194FA  bhi.w    loc_1952E
  194FE  subq.w   #$1, $d0(a2)
  19502  bpl.b    loc_194EC
  19504  clr.w    $ce(a2)
  19508  clr.w    $d0(a2)
  1950C  move.w   #$1e, $0(a2)
  19512  andi.w   #$1, $e(a2)
  19518  ori.w    #$34, $e(a2)
  1951E  move.l   #$74d, d0
  19524  moveq    #$0, d1
  19526  jsr      som_toca.l
  1952C  rts
loc_1952E:
  1952E  jsr      alvo_vulneravel_mais_proximo.l
  19534  bcc.b    loc_1953C
  19536  jmp      tatica_0_parado.l
loc_1953C:
  1953C  cmpi.w   #$b8, d0
  19540  bls.b    loc_19548
  19542  jmp      tatica_6_aproxima.l
loc_19548:
  19548  cmpi.w   #$10, d0
  1954C  bcs.w    loc_19638
  19550  cmpi.w   #$7, d3
  19554  bhi.b    loc_1956A
  19556  btst.b   #$7, $49(a0)
  1955C  beq.b    loc_1956A
  1955E  cmpi.w   #$58, d2
  19562  bls.w    loc_195A6
  19566  bra.w    loc_19572
loc_1956A:
  1956A  jsr      sorteia_tatica.l
  19570  rts
loc_19572:
  19572  move.w   #$8, $ce(a2)
  19578  cmpi.w   #$1, d3
  1957C  bhi.b    loc_19582
  1957E  move.b   $fc11.w, d1
loc_19582:
  19582  andi.w   #$2, d1
  19586  lsl.w    #$1, d1
  19588  move.w   d1, $d2(a2)
  1958C  move.w   #$14, d0
  19590  jsr      aleatorio_ate.l
  19596  addi.w   #$f, d0
  1959A  move.w   d0, $d0(a2)
  1959E  move.w   #$10, $d6(a2)
  195A4  rts
loc_195A6:
  195A6  btst.b   #$2, d1
  195AA  beq.b    loc_195C2
  195AC  jsr      aleatorio.l
  195B2  cmp.b    $fe(a2), d0
  195B6  bhi.b    loc_195C2
  195B8  cmpi.w   #$30, $e(a0)
  195BE  bcc.w    loc_1965E
loc_195C2:
  195C2  tst.w    $5e(a0)
  195C6  bne.w    loc_1960E
  195CA  cmpi.w   #$4e, d2
  195CE  bhi.w    loc_19638
  195D2  cmpi.w   #$34, d2
  195D6  bhi.w    loc_195F4
  195DA  move.w   #$9, $ce(a2)
  195E0  move.b   $fc(a2), d0
  195E4  jsr      aleatorio_mais_menos.l
  195EA  add.b    $fc(a2), d0
  195EE  move.w   d0, $d0(a2)
  195F2  rts
loc_195F4:
  195F4  move.w   #$b, $ce(a2)
  195FA  move.b   $fd(a2), d0
  195FE  jsr      aleatorio_mais_menos.l
  19604  add.b    $fd(a2), d0
  19608  move.w   d0, $d0(a2)
  1960C  rts
loc_1960E:
  1960E  clr.w    $ce(a2)
  19612  clr.w    $d0(a2)
  19616  move.w   #$20, $0(a2)
  1961C  andi.w   #$1, $e(a2)
  19622  ori.w    #$36, $e(a2)
  19628  move.l   #$74d, d0
  1962E  moveq    #$0, d1
  19630  jsr      som_toca.l
  19636  rts
loc_19638:
  19638  jsr      aleatorio.l
  1963E  cmp.b    $ff(a2), d0
  19642  bls.b    loc_1964A
  19644  jmp      tatica_3_distancia.l
loc_1964A:
  1964A  move.w   #$22, $0(a2)
  19650  andi.w   #$1, $e(a2)
  19656  ori.w    #$38, $e(a2)
  1965C  rts
loc_1965E:
  1965E  bset.b   #$0, $48(a2)
  19664  move.w   #$14, d0
  19668  jsr      aleatorio_ate.l
  1966E  addi.w   #$a, d0
  19672  move.w   d0, $d0(a2)
  19676  clr.l    $2a(a2)
  1967A  andi.w   #$1, $e(a2)
  19680  ori.w    #$6, $e(a2)
  19686  move.w   #$24, $0(a2)
  1968C  rts

; ---- estado 09: entrada ----
; Primeiro quadro do inimigo. Copia 32 bytes da tabela de parametros (linha = nivel de IA $DF, limitado) para $E0-$FF e usa $CE do registro da fase para escolher como ele entra. Dura um so quadro.
loc_190D6:
  190D6  clr.w    d0
  190D8  move.b   $df(a2), d0
  190DC  cmpi.b   #$a, d0
  190E0  bls.b    loc_190E6
  190E2  move.b   #$a, d0
loc_190E6:
  190E6  lsl.w    #$5, d0
  190E8  lea.l    $19134(pc, d0.w), a0
  190EC  lea.l    $e0(a2), a1
  190F0  moveq    #$1f, d0
loc_190F2:
  190F2  move.b   (a0)+, (a1)+
  190F4  dbra     d0, loc_190F2
  190F8  move.w   $ce(a2), d0
  190FC  clr.w    $ce(a2)
  19100  tst.b    d0
  19102  beq.w    loc_19118
  19106  subq.b   #$1, d0
  19108  beq.w    loc_19294
  1910C  subq.b   #$1, d0
  1910E  beq.w    loc_192B2
  19112  subq.b   #$1, d0
  19114  beq.w    loc_192DE
loc_19118:
  19118  bclr.b   #$0, $de(a2)
  1911E  move.w   #$2, $0(a2)
  19124  andi.w   #$1, $e(a2)
  1912A  ori.w    #$0, $e(a2)
  19130  bra.w    loc_1930A
  19134  dc       2800 0f1e 6300 3232 281e 0602 2814 0646 1432 3205 3228 0602 1e1e 0402 463c 0000
  19154  dc       2800 0f1e 6300 2832 281e 0802 3214 0850 1432 3206 3c32 0803 1e1e 0602 3214 1000
  19174  dc       2800 0f1e 6300 1e32 281e 0e04 4614 0862 1432 3209 5046 0d04 1e1e 1004 161a 5055
  19194  dc       2800 0f1e 6300 1e32 281e 0e04 4618 0862 1432 320a 5046 0d05 1e1e 1204 1218 7066
  191B4  dc       2800 1419 6300 1e28 281e 0e04 461c 0862 1e32 320b 3c3c 0e06 1e1e 1404 0e16 9077
  191D4  dc       2800 1419 6300 1e28 281e 0e04 461e 085e 1e32 320c 3c3c 0f07 1e1e 1604 0c14 a088
  191F4  dc       1e00 1914 6300 141e 281e 0e04 4620 085a 1e32 320d 2832 1008 1e1e 1704 0a12 b099
  19214  dc       1e00 1914 6300 141e 281e 0e04 4622 0862 2832 320e 2832 1109 1e1e 1804 0810 c0aa
  19234  dc       1e00 1e14 6300 1414 281e 0e04 4624 085e 2832 320f 2832 120a 1e1e 1904 060e d0bb
  19254  dc       1e00 1e14 6300 1414 281e 0e04 4626 085a 2832 3210 2832 130c 1e1e 1a04 040a e0f0
  19274  dc       1e00 1e14 6300 1414 281e 1804 462a 0863 2832 321c 2832 200c 1e1e 1a04 0101 ffff
loc_19294:
  19294  bclr.b   #$0, $de(a2)
  1929A  move.w   #$26, $0(a2)
  192A0  andi.w   #$1, $e(a2)
  192A6  ori.w    #$1a, $e(a2)
  192AC  jmp      estado_espera_jogador.l
loc_192B2:
  192B2  move.l   #$ff000000, $5e(a2)
  192BA  addi.l   #$ff000000, $6(a2)
  192C2  bset.b   #$7, $a(a2)
  192C8  move.w   #$28, $0(a2)
  192CE  andi.w   #$1, $e(a2)
  192D4  ori.w    #$1a, $e(a2)
  192DA  bra.w    loc_19924
loc_192DE:
  192DE  move.l   #$ff000000, $5e(a2)
  192E6  addi.l   #$ff000000, $6(a2)
  192EE  bset.b   #$7, $a(a2)
  192F4  move.w   #$2a, $0(a2)
  192FA  andi.w   #$1, $e(a2)
  19300  ori.w    #$1a, $e(a2)
  19306  bra.w    loc_1994A

; ---- estado 0A: segura_e_da_joelhadas ----
; Agarrou: da $D0 joelhadas (30) e termina com o chute medio (0E). Solta se o jogador escapa.
loc_19866:
  19866  jsr      recebe_golpe.l
  1986C  tst.b    $4a(a2)
  19870  beq.b    loc_19878
  19872  subq.b   #$1, $4a(a2)
  19876  rts
loc_19878:
  19878  movea.l  $86(a2), a0
  1987C  btst.b   #$4, $49(a0)
  19882  beq.w    rotina_1983E
  19886  btst.b   #$0, $1e(a2)
  1988C  bne.b    loc_19896
  1988E  jsr      aplica_golpe.l
loc_19894:
  19894  rts
loc_19896:
  19896  subq.w   #$1, $d0(a2)
  1989A  bne.w    loc_19894
  1989E  movea.l  $86(a2), a0
  198A2  bclr.b   #$4, $49(a0)
  198A8  bsr.b    rotina_1983E
  198AA  move.w   #$1e, $0(a2)
  198B0  andi.w   #$1, $e(a2)
  198B6  ori.w    #$34, $e(a2)
  198BC  rts

; ---- estado 0C: agarra_de_frente ----
; Encaixa as maos na nuca (08) e passa as joelhadas (0A).
loc_197F6:
  197F6  jsr      recebe_golpe.l
  197FC  movea.l  $86(a2), a0
  19800  btst.b   #$5, $49(a2)
  19806  beq.w    rotina_1983E
  1980A  btst.b   #$4, $49(a0)
  19810  beq.w    rotina_1983E
  19814  subq.w   #$1, $d0(a2)
  19818  beq.b    loc_1981C
  1981A  rts
loc_1981C:
  1981C  clr.w    d0
  1981E  move.b   $df(a2), d0
  19822  lsr.w    #$2, d0
  19824  addq.w   #$1, d0
  19826  move.w   d0, $d0(a2)
  1982A  andi.w   #$1, $e(a2)
  19830  ori.w    #$30, $e(a2)
  19836  move.w   #$16, $0(a2)
  1983C  rts
rotina_1983E:
  1983E  bclr.b   #$4, $49(a2)
  19844  bclr.b   #$5, $49(a2)
  1984A  clr.w    $ce(a2)
  1984E  clr.w    $d0(a2)
  19852  andi.w   #$1, $e(a2)
  19858  ori.w    #$0, $e(a2)
  1985E  move.w   #$2, $0(a2)
  19864  rts

; ---- estado 10: joelhada_voadora ----
; Salta X 4, Z -6 (38). Se cair em cima do alvo, tenta agarrar.
loc_1968E:
  1968E  jsr      recebe_golpe.l
  19694  jsr      confere_agarrao.l
  1969A  tst.b    $4a(a2)
  1969E  beq.b    loc_196A6
  196A0  subq.b   #$1, $4a(a2)
  196A4  rts
loc_196A6:
  196A6  move.w   $18(a2), d0
  196AA  cmpi.w   #$3, d0
  196AE  beq.b    loc_196FC
  196B0  cmpi.w   #$1, $16(a2)
  196B6  bne.b    loc_196BE
  196B8  cmpi.w   #$4, d0
  196BC  beq.b    loc_196CE
loc_196BE:
  196BE  btst.b   #$0, $1e(a2)
  196C4  bne.b    loc_19734
  196C6  jsr      aplica_golpe.l
  196CC  rts
loc_196CE:
  196CE  clr.l    $5e(a2)
  196D2  move.l   #$40000, $2a(a2)
  196DA  move.l   #$fffa0000, $2e(a2)
  196E2  move.l   #$ffffe000, $aa(a2)
  196EA  btst.b   #$0, $f(a2)
  196F0  bne.b    loc_196BE
  196F2  neg.l    $2a(a2)
  196F6  neg.l    $aa(a2)
  196FA  bra.b    loc_196BE
loc_196FC:
  196FC  move.l   $2a(a2), $40(a2)
  19702  move.l   $aa(a2), d0
  19706  add.l    d0, $2a(a2)
  1970A  move.l   $2e(a2), d0
  1970E  addi.l   #$8000, $2e(a2)
  19716  add.l    d0, $5e(a2)
  1971A  bmi.b    loc_196BE
  1971C  clr.l    $5e(a2)
  19720  clr.l    $40(a2)
  19724  clr.l    $2a(a2)
  19728  clr.l    $2e(a2)
  1972C  move.w   #$1, $16(a2)
  19732  bra.b    loc_196BE
loc_19734:
  19734  jsr      alvo_mais_proximo.l
  1973A  bcs.w    loc_197DA
  1973E  cmpi.w   #$1e, d0
  19742  bhi.w    loc_197DA
  19746  btst.b   #$7, $49(a0)
  1974C  beq.w    loc_197DA
  19750  btst.b   #$4, $49(a0)
  19756  bne.w    loc_197DA
  1975A  btst.b   #$5, $49(a0)
  19760  bne.w    loc_197DA
  19764  tst.w    $5e(a0)
  19768  bne.w    loc_197DA
  1976C  bclr.b   #$0, $49(a0)
  19772  btst.b   #$0, $f(a2)
  19778  bne.b    loc_19780
  1977A  bset.b   #$0, $49(a0)
loc_19780:
  19780  bset.b   #$5, $49(a2)
  19786  bset.b   #$4, $49(a0)
  1978C  move.l   a0, $86(a2)
  19790  clr.l    $8a(a2)
  19794  move.l   a2, $8a(a0)
  19798  clr.l    $86(a0)
  1979C  exg.l    a0, a2
  1979E  andi.w   #$1, $e(a2)
  197A4  ori.w    #$c, $e(a2)
  197AA  move.w   #$c, $0(a2)
  197B0  exg.l    a0, a2
  197B2  move.w   $e(a2), d0
  197B6  andi.w   #$1, d0
  197BA  eori.b   #$1, d0
  197BE  andi.w   #$fffe, $e(a0)
  197C4  or.w     d0, $e(a0)
  197C8  move.w   #$f, $d0(a2)
  197CE  clr.w    $ce(a2)
  197D2  jsr      confere_agarrao.l
  197D8  rts
loc_197DA:
  197DA  clr.w    $ce(a2)
  197DE  clr.w    $d0(a2)
  197E2  andi.w   #$1, $e(a2)
  197E8  ori.w    #$0, $e(a2)
  197EE  move.w   #$2, $0(a2)
  197F4  rts

; ---- estado 11: defesa ----
; Perna levantada (06): desliza para tras freando; golpe recebido so empurra (3 px) e soma 10 quadros.
loc_198BE:
  198BE  bclr.b   #$6, $49(a2)
  198C4  bclr.b   #$2, $49(a2)
  198CA  beq.b    loc_198DA
  198CC  move.l   #$30000, $2a(a2)
  198D4  addi.w   #$a, $d0(a2)
loc_198DA:
  198DA  move.l   $2a(a2), $40(a2)
  198E0  subi.l   #$7000, $2a(a2)
  198E8  bpl.b    loc_198EE
  198EA  clr.l    $2a(a2)
loc_198EE:
  198EE  btst.b   #$0, $f(a2)
  198F4  beq.b    loc_198FA
  198F6  neg.l    $40(a2)
loc_198FA:
  198FA  subq.w   #$1, $d0(a2)
  198FE  bpl.b    loc_19922
  19900  bclr.b   #$0, $48(a2)
  19906  move.w   #$7, $ce(a2)
  1990C  clr.w    $d0(a2)
  19910  andi.w   #$1, $e(a2)
  19916  ori.w    #$0, $e(a2)
  1991C  move.w   #$2, $0(a2)
loc_19922:
  19922  rts

; ---- estado 13: espera_deitado ----
; Deitado (1A) ate o jogador chegar.
loc_19924:
  19924  move.w   $fc22.w, d0
  19928  add.w    $20(a2), d0
  1992C  cmpi.w   #$0, d0
  19930  blt.w    loc_1994A
  19934  jsr      alvo_mais_proximo.l
  1993A  bcs.b    loc_19942
  1993C  cmpi.w   #$50, d2
  19940  bls.b    loc_1994A
loc_19942:
  19942  bset.b   #$4, $de(a2)
  19948  rts

; ---- estado 14: levanta_num_salto ----
; Levanta de um pulo (1E).
loc_1994A:
  1994A  bclr.b   #$0, $de(a2)
  19950  bclr.b   #$7, $a(a2)
  19956  move.w   #$2c, $0(a2)
  1995C  andi.w   #$1, $e(a2)
  19962  ori.w    #$1e, $e(a2)
  19968  clr.l    $2a(a2)
  1996C  clr.l    $2e(a2)
  19970  rts

; ---- estado 15: termina_o_salto ----
; Cai em pe e vai para 00.
loc_19972:
  19972  jsr      recebe_golpe.l
  19978  jsr      confere_agarrao.l
  1997E  btst.b   #$0, $1e(a2)
  19984  bne.w    loc_197DA
  19988  cmpi.w   #$2, $18(a2)
  1998E  bne.b    loc_199BE
  19990  move.l   $2a(a2), $40(a2)
  19996  move.l   $2e(a2), d0
  1999A  addi.l   #$4000, $2e(a2)
  199A2  add.l    d0, $5e(a2)
  199A6  bmi.b    loc_199BE
  199A8  clr.l    $5e(a2)
  199AC  clr.l    $40(a2)
  199B0  clr.l    $2a(a2)
  199B4  clr.l    $2e(a2)
  199B8  move.w   #$1, $16(a2)
loc_199BE:
  199BE  rts
