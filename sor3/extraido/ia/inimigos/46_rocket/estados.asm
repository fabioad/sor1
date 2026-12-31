; Rocket / Jet (tipo 46) (tipo 46) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_1F07E:
  1F07E  move.w   $0(a0), d0
  1F082  add.w    d0, d0
  1F084  movea.l  $1f08c(pc, d0.w), a1
  1F088  jsr      (a1)
  1F08A  jmp      avanca_animacao.l
; tabela de estados 0x1F090
  1F090  dc.l     $1F464   ; 02
  1F094  dc.l     $24208   ; 04
  1F098  dc.l     $20BA0   ; 06
  1F09C  dc.l     $20914   ; 08
  1F0A0  dc.l     $1F940   ; 0A
  1F0A4  dc.l     $2481A   ; 0C
  1F0A8  dc.l     $2017E   ; 0E
  1F0AC  dc.l     $2496A   ; 10
  1F0B0  dc.l     $24C28   ; 12
  1F0B4  dc.l     $1F13C   ; 14
  1F0B8  dc.l     $1FE7C   ; 16
  1F0BC  dc.l     $1FB8A   ; 18
  1F0C0  dc.l     $1FFA2   ; 1A
  1F0C4  dc.l     $1FFA2   ; 1C
  1F0C8  dc.l     $1FC30   ; 1E
  1F0CC  dc.l     $1FC84   ; 20
  1F0D0  dc.l     $1FDD4   ; 22
  1F0D4  dc.l     $1FDF6   ; 24
  1F0D8  dc.l     $1FE32   ; 26
  1F0DC  dc.l     $1FECE   ; 28
  1F0E0  dc.l     $1FFE4   ; 2A
  1F0E4  dc.l     $20024   ; 2C
  1F0E8  dc.l     $20108   ; 2E
  1F0EC  dc.l     $202B0   ; 30
  1F0F0  dc.l     $20164   ; 32
  1F0F4  dc.l     $2030E   ; 34
  1F0F8  dc.l     $2037C   ; 36
  1F0FC  dc.l     $20444   ; 38
  1F100  dc.l     $20498   ; 3A
  1F104  dc.l     $20520   ; 3C
  1F108  dc.l     $205BA   ; 3E
  1F10C  dc.l     $205FA   ; 40
  1F110  dc.l     $206B8   ; 42
  1F114  dc.l     $206DE   ; 44
  1F118  dc.l     $207B8   ; 46
  1F11C  dc.l     $2081C   ; 48
  1F120  dc.l     $20856   ; 4A
  1F124  dc.l     $20896   ; 4C
  1F128  dc.l     $203A4   ; 4E
  1F12C  dc.l     $203EE   ; 50
  1F130  dc.l     $20418   ; 52
  1F134  dc.l     $209B8   ; 54
  1F138  dc.l     $2097A   ; 56

; ---- estado 02: decide_e_voa ----
; Jet, nunca pisa no chao. Flutua, circunda o alvo e escolhe rasante (1E), agarrao (28) ou subida (38). Rocket (46) usa a mesma rotina.
loc_1F464:
  1F464  bsr.b    rotina_1F422
  1F466  tst.b    $ff8814.l
  1F46C  bne.w    loc_1F3DC
  1F470  move.b   #$14, $95(a0)
  1F476  jsr      rotina_2577C.l
  1F47C  jsr      rotina_2598A.l
  1F482  jsr      alvo_vulneravel_mais_proximo.l
  1F488  bcs.w    loc_1F4C2
  1F48C  jsr      vira_para_o_alvo.l
loc_1F492:
  1F492  move.w   $ce(a0), d4
  1F496  add.w    d4, d4
  1F498  lea.l    $1f4a0(pc, d4.w), a1
  1F49C  adda.w   (a1), a1
  1F49E  jmp      (a1)
  1F4A0  dc       0056 00e6 00d6 008c 0078 00a4 00b8 0006 010e 0118
loc_1F4B4:
  1F4B4  jsr      tatica_5_foge.l
  1F4BA  jsr      alvo_mais_proximo.l
  1F4C0  bra.b    loc_1F492
loc_1F4C2:
  1F4C2  jsr      alvo_mais_proximo.l
  1F4C8  bcs.w    loc_1F4F6
  1F4CC  jsr      vira_para_o_alvo.l
  1F4D2  move.w   #$2, $d0(a0)
  1F4D8  move.w   #$80, d0
  1F4DC  jsr      direcao_mantendo_distancia.l
  1F4E2  bcs.b    loc_1F4F6
  1F4E4  tst.w    d0
  1F4E6  bmi.b    loc_1F4F6
  1F4E8  move.w   d0, $d2(a0)
  1F4EC  move.w   #$c, $d6(a0)
  1F4F2  bra.w    loc_1F5BE
loc_1F4F6:
  1F4F6  andi.w   #$1, $e(a0)
  1F4FC  ori.w    #$0, $e(a0)
  1F502  move.l   #$0, $54(a0)
  1F50A  move.l   #$0, $50(a0)
  1F512  bsr.w    rotina_1F8DA
loc_1F516:
  1F516  subq.w   #$1, $d0(a0)
  1F51A  bmi.w    loc_1F62C
  1F51E  rts
loc_1F520:
  1F520  move.w   $d4(a0), d0
  1F524  jsr      direcao_circundando.l
  1F52A  move.w   d0, $d2(a0)
  1F52E  bra.w    loc_1F588
loc_1F532:
  1F532  move.w   $d4(a0), d0
  1F536  jsr      direcao_mantendo_distancia.l
  1F53C  bcs.w    loc_1F4F6
  1F540  tst.w    d0
  1F542  bmi.w    loc_1F4F6
  1F546  move.w   d0, $d2(a0)
  1F54A  bra.w    loc_1F588
loc_1F54E:
  1F54E  jsr      direcao_para_o_alvo.l
  1F554  bcs.w    loc_1F4F6
  1F558  bchg.b   #$2, d0
  1F55C  move.w   d0, $d2(a0)
  1F560  bra.w    loc_1F5BE
loc_1F564:
  1F564  jsr      direcao_para_o_alvo.l
  1F56A  bcs.w    loc_1F4F6
  1F56E  add.w    $d4(a0), d0
  1F572  move.w   d0, $d2(a0)
  1F576  bra.w    loc_1F5BE
loc_1F57A:
  1F57A  jsr      direcao_para_o_alvo.l
  1F580  bcs.w    loc_1F4F6
  1F584  move.w   d0, $d2(a0)
loc_1F588:
  1F588  jsr      aleatorio.l
  1F58E  cmpi.b   #$a0, d0
  1F592  bhi.w    loc_1F5BE
  1F596  btst.b   #$7, $58(a2)
  1F59C  beq.w    loc_1F5BE
  1F5A0  bsr.w    fora_da_tela
  1F5A4  bcs.w    loc_1F5BE
  1F5A8  tst.w    $3c(a0)
  1F5AC  beq.b    loc_1F5BE
  1F5AE  cmpi.w   #$7, d3
  1F5B2  bhi.w    loc_1F5BE
  1F5B6  cmpi.w   #$c8, d2
  1F5BA  bcs.w    loc_1F62C
loc_1F5BE:
  1F5BE  bsr.w    rotina_1F828
  1F5C2  bsr.w    rotina_1F8DA
  1F5C6  bra.w    loc_1F516
loc_1F5CA:
  1F5CA  subq.w   #$1, $d0(a0)
  1F5CE  bpl.b    loc_1F5F6
  1F5D0  clr.w    $ce(a0)
  1F5D4  clr.w    $d0(a0)
  1F5D8  move.w   #$16, $0(a0)
  1F5DE  andi.w   #$1, $e(a0)
  1F5E4  ori.w    #$48, $e(a0)
  1F5EA  move.l   #$35b, d0
  1F5F0  jsr      som_poe_na_fila.l
loc_1F5F6:
  1F5F6  rts
loc_1F5F8:
  1F5F8  moveq    #$64, d0
  1F5FA  bsr.w    aleatorio_ate
  1F5FE  sub.b    $e0(a0), d0
  1F602  bcs.w    tatica_0_parado
  1F606  sub.b    $e1(a0), d0
  1F60A  bcs.w    tatica_1_sem_rumo
  1F60E  sub.b    $e2(a0), d0
  1F612  bcs.w    tatica_4_circunda
  1F616  sub.b    $e3(a0), d0
  1F61A  bcs.w    tatica_3_mantem_distancia
  1F61E  sub.b    $e4(a0), d0
  1F622  bcs.w    tatica_4_circunda
  1F626  ori.b    #$1, ccr
  1F62A  rts
loc_1F62C:
  1F62C  bsr.w    fora_da_tela
  1F630  bcc.b    loc_1F638
  1F632  jmp      tatica_4_circunda.l
loc_1F638:
  1F638  jsr      alvo_vulneravel_mais_proximo.l
  1F63E  bcc.b    loc_1F646
  1F640  jmp      tatica_0_parado.l
loc_1F646:
  1F646  cmpi.w   #$b8, d0
  1F64A  bls.b    loc_1F652
  1F64C  jmp      tatica_6_aproximacao_curta.l
loc_1F652:
  1F652  cmpi.w   #$6, $e100.w
  1F658  beq.b    loc_1F5F8
  1F65A  tst.b    $f60d.w
  1F65E  bne.b    loc_1F5F8
  1F660  cmpi.w   #$44, $c(a0)
  1F666  beq.b    loc_1F674
  1F668  cmpi.b   #$3, $df(a0)
  1F66E  bcs.w    loc_1F686
  1F672  bra.b    loc_1F67E
loc_1F674:
  1F674  cmpi.b   #$1, $df(a0)
  1F67A  bcs.w    loc_1F686
loc_1F67E:
  1F67E  cmpi.w   #$10, d0
  1F682  bcs.w    loc_1F7E4
loc_1F686:
  1F686  cmpi.w   #$7, d3
  1F68A  bhi.b    loc_1F6CC
  1F68C  btst.b   #$7, $58(a2)
  1F692  beq.b    loc_1F6CC
  1F694  cmpi.w   #$44, $c(a0)
  1F69A  beq.b    loc_1F6A8
  1F69C  cmpi.b   #$3, $df(a0)
  1F6A2  bcs.w    loc_1F6BA
  1F6A6  bra.b    loc_1F6B2
loc_1F6A8:
  1F6A8  cmpi.b   #$1, $df(a0)
  1F6AE  bcs.w    loc_1F6BA
loc_1F6B2:
  1F6B2  cmpi.w   #$18, d2
  1F6B6  bcs.w    loc_1F7E4
loc_1F6BA:
  1F6BA  tst.w    $3c(a0)
  1F6BE  beq.b    loc_1F6CC
  1F6C0  cmpi.w   #$c8, d2
  1F6C4  bcs.w    loc_1F72C
  1F6C8  bra.w    loc_1F6F8
loc_1F6CC:
  1F6CC  cmpi.b   #$30, $6c(a0)
  1F6D2  bcs.b    loc_1F6F0
  1F6D4  cmpi.w   #$44, $c(a0)
  1F6DA  bne.b    loc_1F6F0
  1F6DC  tst.b    $98(a0)
  1F6E0  bne.b    loc_1F6F0
  1F6E2  jsr      aleatorio.l
  1F6E8  cmpi.b   #$10, d0
  1F6EC  bcs.w    loc_1F808
loc_1F6F0:
  1F6F0  jsr      sorteia_tatica.l
  1F6F6  rts
loc_1F6F8:
  1F6F8  move.w   #$8, $ce(a0)
  1F6FE  move.w   #$10, $d6(a0)
  1F704  cmpi.w   #$1, d3
  1F708  bhi.b    loc_1F70E
  1F70A  move.b   $f608.w, d1
loc_1F70E:
  1F70E  andi.w   #$2, d1
  1F712  add.w    d1, d1
  1F714  move.w   d1, $d2(a0)
  1F718  move.w   #$14, d0
  1F71C  jsr      aleatorio_ate.l
  1F722  addi.w   #$f, d0
  1F726  move.w   d0, $d0(a0)
  1F72A  rts
loc_1F72C:
  1F72C  move.w   d1, d4
  1F72E  andi.w   #$fffe, $e(a0)
  1F734  andi.w   #$1, d4
  1F738  or.w     d4, $e(a0)
  1F73C  cmpi.w   #$64, d2
  1F740  bhi.w    loc_1F7C0
  1F744  cmpi.b   #$1, $df(a0)
  1F74A  bcs.w    loc_1F6F8
  1F74E  clr.w    $ce(a0)
  1F752  move.w   #$1e, $d0(a0)
  1F758  addi.w   #$20, d2
  1F75C  swap     d2
  1F75E  clr.w    d2
  1F760  neg.l    d2
  1F762  move.l   d2, $a2(a0)
  1F766  tst.w    $3c(a0)
  1F76A  bmi.b    loc_1F774
  1F76C  move.l   #$ffffffff, $3c(a0)
loc_1F774:
  1F774  move.w   $c(a0), d0
  1F778  cmpi.w   #$44, d0
  1F77C  bne.b    loc_1F7AC
  1F77E  jsr      aleatorio.l
  1F784  cmpi.b   #$b0, d0
  1F788  bcs.b    loc_1F7AC
  1F78A  cmpi.b   #$e0, d0
  1F78E  bcs.b    loc_1F798
  1F790  bset.b   #$2, $96(a0)
  1F796  bra.b    loc_1F7AC
loc_1F798:
  1F798  andi.w   #$1, $e(a0)
  1F79E  ori.w    #$a, $e(a0)
  1F7A4  move.w   #$38, $0(a0)
  1F7AA  rts
loc_1F7AC:
  1F7AC  andi.w   #$1, $e(a0)
  1F7B2  ori.w    #$a, $e(a0)
  1F7B8  move.w   #$1e, $0(a0)
  1F7BE  rts
loc_1F7C0:
  1F7C0  clr.w    $ce(a0)
  1F7C4  clr.w    $d0(a0)
  1F7C8  move.l   #$10000, $4c(a0)
  1F7D0  andi.w   #$1, $e(a0)
  1F7D6  ori.w    #$6, $e(a0)
  1F7DC  move.w   #$24, $0(a0)
  1F7E2  rts
loc_1F7E4:
  1F7E4  clr.w    $ce(a0)
  1F7E8  clr.w    $d0(a0)
  1F7EC  move.l   #$8000, $4c(a0)
  1F7F4  andi.w   #$1, $e(a0)
  1F7FA  ori.w    #$6, $e(a0)
  1F800  move.w   #$28, $0(a0)
  1F806  rts
loc_1F808:
  1F808  andi.w   #$1, $e(a0)
  1F80E  ori.w    #$3c, $e(a0)
  1F814  move.w   #$44, $0(a0)
  1F81A  move.w   #$1c00, $d0(a0)
  1F820  move.b   #$5, $98(a0)
  1F826  rts
rotina_1F828:
  1F828  move.w   $d2(a0), d0
  1F82C  moveq    #$0, d2
  1F82E  move.w   $d6(a0), d2
  1F832  swap     d2
  1F834  asr.l    #$4, d2
  1F836  andi.w   #$7, d0
  1F83A  add.w    d0, d0
  1F83C  moveq    #$0, d1
  1F83E  cmp.b    $1f8aa(pc, d0.w), d1
  1F842  beq.w    loc_1F854
  1F846  bmi.w    loc_1F852
  1F84A  move.l   d2, d1
  1F84C  neg.l    d1
  1F84E  bra.w    loc_1F854
loc_1F852:
  1F852  move.l   d2, d1
loc_1F854:
  1F854  move.l   d1, $54(a0)
  1F858  moveq    #$0, d1
  1F85A  cmp.b    $1f8ab(pc, d0.w), d1
  1F85E  beq.w    loc_1F870
  1F862  bmi.w    loc_1F86E
  1F866  move.l   d2, d1
  1F868  neg.l    d1
  1F86A  bra.w    loc_1F870
loc_1F86E:
  1F86E  move.l   d2, d1
loc_1F870:
  1F870  move.l   d1, $50(a0)
  1F874  move.w   $e(a0), d1
  1F878  andi.w   #$1, d1
  1F87C  add.w    d1, d0
  1F87E  lsl.w    #$1, d0
  1F880  or.w     $1f8ba(pc, d0.w), d1
  1F884  move.w   d1, $e(a0)
  1F888  movea.l  $40(a0), a4
  1F88C  movea.l  $44(a0), a5
  1F890  jsr      rotina_23102.l
  1F896  cmpa.l   $40(a0), a4
  1F89A  bne.b    loc_1F8A8
  1F89C  cmpa.l   $44(a0), a5
  1F8A0  bne.b    loc_1F8A8
  1F8A2  move.w   #$1, $d4(a0)
loc_1F8A8:
  1F8A8  rts
  1F8AA  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff 0000 0000 000a 0008 000a 0008 000a 0008
  1F8CA  dc       0000 0000 0008 000a 0008 000a 0008 000a
rotina_1F8DA:
  1F8DA  move.w   $3c(a0), d1
  1F8DE  move.w   $fc(a0), d0
  1F8E2  neg.w    d0
  1F8E4  cmp.w    d0, d1
  1F8E6  bgt.b    loc_1F928
  1F8E8  move.w   $fe(a0), d0
  1F8EC  neg.w    d0
  1F8EE  cmp.w    d0, d1
  1F8F0  blt.b    loc_1F91C
  1F8F2  move.l   $90(a0), d0
  1F8F6  bmi.b    loc_1F902
  1F8F8  subi.l   #$1e85, d0
  1F8FE  bra.w    loc_1F908
loc_1F902:
  1F902  addi.l   #$2000, d0
loc_1F908:
  1F908  cmpi.l   #$2000, d0
  1F90E  bhi.b    loc_1F914
  1F910  lsl.l    #$4, d0
  1F912  neg.l    d0
loc_1F914:
  1F914  move.l   d0, $90(a0)
  1F918  bra.w    loc_1F930
loc_1F91C:
  1F91C  addi.l   #$2000, $90(a0)
  1F924  bra.w    loc_1F930
loc_1F928:
  1F928  subi.l   #$2000, $90(a0)
loc_1F930:
  1F930  move.l   $90(a0), d0
  1F934  add.l    d0, $3c(a0)
  1F938  bmi.b    loc_1F93E
  1F93A  clr.l    $3c(a0)
loc_1F93E:
  1F93E  rts

; ---- estado 06: morrendo ----
; Perde altura girando e cai.
loc_20BA0:
  20BA0  bsr.b    rotina_20B56
  20BA2  jmp      rotina_24096.l

; ---- estado 08: explode ----
; Rotina curta de apoio.
loc_20914:
  20914  cmpi.w   #$44, $c(a0)
  2091A  bne.b    loc_20922
  2091C  move.b   #$1, $f60d.w
loc_20922:
  20922  jmp      loc_2402A.l
rotina_20928:
  20928  movea.l  a2, a3
  2092A  jsr      aloca_efeito.l
  20930  bcs.b    loc_20978
  20932  move.w   $c(a0), $c(a2)
  20938  move.b   #$1c, $1e(a2)
  2093E  move.w   #$84a3, $a(a2)
  20944  move.w   #$56, $0(a2)
  2094A  move.w   $e(a0), $e(a2)
  20950  andi.w   #$1, $e(a2)
  20956  ori.w    #$62, $e(a2)
  2095C  move.l   $40(a0), $40(a2)
  20962  move.l   $44(a0), $44(a2)
  20968  clr.l    $3c(a2)
  2096C  move.w   a2, $60(a3)
  20970  move.w   a3, $60(a2)
  20974  clr.b    $6e(a3)
loc_20978:
  20978  rts

; ---- estado 0A: derrubado_no_ar ----
; Cai um pouco (14), recupera (1E) e volta a voar.
loc_1F940:
  1F940  tst.b    $59(a0)
  1F944  beq.b    loc_1F94C
  1F946  subq.b   #$1, $59(a0)
  1F94A  rts
loc_1F94C:
  1F94C  btst.b   #$2, $6f(a0)
  1F952  bne.w    loc_1FA72
  1F956  btst.b   #$3, $6f(a0)
  1F95C  bne.w    loc_1FAE0
  1F960  move.w   $8c(a0), d0
  1F964  btst.b   #$0, $f(a0)
  1F96A  beq.b    loc_1F972
  1F96C  sub.w    d0, $50(a0)
  1F970  bra.b    loc_1F976
loc_1F972:
  1F972  add.w    d0, $50(a0)
loc_1F976:
  1F976  move.l   $4c(a0), d0
  1F97A  add.l    d0, $3c(a0)
  1F97E  addi.l   #$4000, $4c(a0)
  1F986  tst.b    $ff8814.l
  1F98C  bne.b    loc_1F998
  1F98E  cmpi.l   #$44000, $4c(a0)
  1F996  bgt.b    loc_1F9AE
loc_1F998:
  1F998  tst.w    $3c(a0)
  1F99C  bpl.b    loc_1F9E0
  1F99E  btst.b   #$7, $6f(a0)
  1F9A4  beq.b    loc_1F9AC
  1F9A6  jmp      rotina_25C20.l
loc_1F9AC:
  1F9AC  rts
loc_1F9AE:
  1F9AE  move.w   #$1, $16(a0)
  1F9B4  move.w   #$18, $0(a0)
  1F9BA  andi.w   #$1, $e(a0)
  1F9C0  ori.w    #$1e, $e(a0)
  1F9C6  bclr.b   #$4, $58(a0)
  1F9CC  bclr.b   #$7, $6f(a0)
  1F9D2  bset.b   #$7, $58(a0)
  1F9D8  move.w   #$32, $5c(a0)
  1F9DE  rts
loc_1F9E0:
  1F9E0  bclr.b   #$4, $58(a0)
  1F9E6  bclr.b   #$7, $6f(a0)
  1F9EC  bne.b    loc_1F9F2
  1F9EE  bra.w    loc_1FA3A
loc_1F9F2:
  1F9F2  move.b   #$1, $ff881d.l
  1F9FA  move.l   #$c0000346, d0
  1FA00  jsr      som_poe_na_fila.l
  1FA06  move.w   $36(a0), d0
  1FA0A  clr.w    $36(a0)
  1FA0E  sub.b    d0, $6c(a0)
  1FA12  bhi.b    loc_1FA3A
  1FA14  tst.w    $8a(a0)
  1FA18  beq.b    loc_1FA2C
  1FA1A  subq.w   #$1, $8a(a0)
  1FA1E  addi.b   #$34, $6c(a0)
  1FA24  move.b   #$34, $6d(a0)
  1FA2A  bra.b    loc_1FA3A
loc_1FA2C:
  1FA2C  sf.b     $58(a0)
  1FA30  move.w   #$6, $0(a0)
  1FA36  clr.b    $89(a0)
loc_1FA3A:
  1FA3A  bset.b   #$3, $58(a0)
  1FA40  move.w   #$1509, $62(a0)
  1FA46  asr.w    $8c(a0)
  1FA4A  bset.b   #$2, $6f(a0)
  1FA50  clr.l    $54(a0)
  1FA54  move.l   #$ffffffff, $3c(a0)
  1FA5C  andi.w   #$1, $e(a0)
  1FA62  ori.w    #$16, $e(a0)
  1FA68  move.l   #$fffe4000, $4c(a0)
  1FA70  rts
loc_1FA72:
  1FA72  tst.w    $3c(a0)
  1FA76  bpl.b    loc_1FAA6
  1FA78  move.w   $8c(a0), d0
  1FA7C  btst.b   #$0, $f(a0)
  1FA82  beq.b    loc_1FA8A
  1FA84  sub.w    d0, $50(a0)
  1FA88  bra.b    loc_1FA8E
loc_1FA8A:
  1FA8A  add.w    d0, $50(a0)
loc_1FA8E:
  1FA8E  move.l   $4c(a0), d0
  1FA92  add.l    d0, $3c(a0)
  1FA96  addi.l   #$4000, $4c(a0)
  1FA9E  bmi.b    loc_1FADE
  1FAA0  tst.w    $3c(a0)
  1FAA4  bmi.b    loc_1FADE
loc_1FAA6:
  1FAA6  clr.l    $3c(a0)
  1FAAA  btst.b   #$0, $1e(a0)
  1FAB0  beq.b    loc_1FADE
  1FAB2  andi.w   #$1, $e(a0)
  1FAB8  ori.w    #$18, $e(a0)
  1FABE  bclr.b   #$2, $6f(a0)
  1FAC4  bset.b   #$3, $6f(a0)
  1FACA  move.l   #$4000, $48(a0)
  1FAD2  move.l   #$2000, $4c(a0)
  1FADA  clr.b    $96(a0)
loc_1FADE:
  1FADE  rts
loc_1FAE0:
  1FAE0  move.b   $96(a0), d0
  1FAE4  bne.b    loc_1FB1C
  1FAE6  btst.b   #$0, $1e(a0)
  1FAEC  bne.b    loc_1FB0A
  1FAEE  move.l   $48(a0), $50(a0)
  1FAF4  btst.b   #$0, $f(a0)
  1FAFA  beq.b    loc_1FB00
  1FAFC  neg.l    $50(a0)
loc_1FB00:
  1FB00  move.l   $4c(a0), d0
  1FB04  sub.l    d0, $3c(a0)
  1FB08  rts
loc_1FB0A:
  1FB0A  addq.b   #$1, $96(a0)
  1FB0E  andi.w   #$1, $e(a0)
  1FB14  ori.w    #$34, $e(a0)
  1FB1A  rts
loc_1FB1C:
  1FB1C  subq.b   #$1, d0
  1FB1E  bne.b    loc_1FB4A
  1FB20  btst.b   #$0, $1e(a0)
  1FB26  bne.b    loc_1FB2A
  1FB28  rts
loc_1FB2A:
  1FB2A  addq.b   #$1, $96(a0)
  1FB2E  andi.w   #$1, $e(a0)
  1FB34  ori.w    #$36, $e(a0)
  1FB3A  move.l   #$8000, $4c(a0)
  1FB42  move.w   #$10, $d0(a0)
  1FB48  rts
loc_1FB4A:
  1FB4A  subq.w   #$1, $d0(a0)
  1FB4E  beq.b    loc_1FB5A
  1FB50  move.l   $4c(a0), d0
  1FB54  sub.l    d0, $3c(a0)
  1FB58  rts
loc_1FB5A:
  1FB5A  andi.w   #$1, $e(a0)
  1FB60  ori.w    #$0, $e(a0)
  1FB66  move.w   #$2, $0(a0)
  1FB6C  bclr.b   #$4, $58(a0)
  1FB72  bset.b   #$7, $58(a0)
  1FB78  bclr.b   #$3, $6f(a0)
  1FB7E  move.w   #$1e, $5c(a0)
  1FB84  subq.b   #$2, $96(a0)
  1FB88  rts

; ---- estado 0E: agarrado_por_tras ----
; Solta-se acelerando o jato.
loc_2017E:
  2017E  sf.b     $59(a0)
  20182  movea.w  $60(a0), a3
  20186  move.w   $e(a3), d0
  2018A  lsr.w    #$1, d0
  2018C  btst.b   #$7, $6f(a0)
  20192  beq.b    loc_20200
  20194  cmpi.w   #$a, $c(a3)
  2019A  bne.b    loc_201A2
  2019C  cmpi.w   #$34, d0
  201A0  beq.b    loc_201D8
loc_201A2:
  201A2  move.w   #$12, $0(a0)
  201A8  cmpi.w   #$4, $c(a3)
  201AE  bne.b    loc_201B6
  201B0  cmpi.w   #$25, d0
  201B4  beq.b    loc_201CA
loc_201B6:
  201B6  move.w   $c(a3), d2
  201BA  move.w   $201f2(pc, d2.w), d0
  201BE  andi.w   #$1, $e(a0)
  201C4  or.w     d0, $e(a0)
  201C8  rts
loc_201CA:
  201CA  andi.w   #$1, $e(a0)
  201D0  ori.w    #$30, $e(a0)
  201D6  rts
loc_201D8:
  201D8  bset.b   #$1, $89(a0)
  201DE  move.w   #$10, $0(a0)
  201E4  andi.w   #$1, $e(a0)
  201EA  ori.w    #$24, $e(a0)
  201F0  rts
  201F2  dc       002c 0026 0032 0026 0028 0024 0026
loc_20200:
  20200  movea.w  $60(a0), a3
  20204  btst.b   #$5, $58(a3)
  2020A  beq.w    loc_2027C
  2020E  cmpi.w   #$3, d0
  20212  beq.b    loc_20228
  20214  jsr      rotina_2577C.l
  2021A  cmpi.w   #$1c, $0(a3)
  20220  bne.b    loc_20228
  20222  subq.b   #$1, $95(a0)
  20226  bmi.b    loc_2022A
loc_20228:
  20228  rts
loc_2022A:
  2022A  movea.w  $60(a0), a3
  2022E  move.w   #$a, $5c(a0)
  20234  bclr.b   #$4, $58(a0)
  2023A  bclr.b   #$5, $58(a3)
  20240  move.w   #$fff0, $3c(a3)
  20246  move.w   #$10, $50(a3)
  2024C  btst.b   #$0, $f(a3)
  20252  beq.b    loc_20258
  20254  neg.l    $50(a3)
loc_20258:
  20258  move.l   #$10000, $48(a0)
  20260  move.l   #$ffff8000, $4c(a0)
  20268  andi.w   #$1, $e(a0)
  2026E  ori.w    #$4e, $e(a0)
  20274  move.w   #$30, $0(a0)
  2027A  rts
loc_2027C:
  2027C  clr.w    $ce(a0)
  20280  clr.w    $d0(a0)
  20284  bset.b   #$7, $58(a0)
  2028A  bclr.b   #$4, $58(a3)
  20290  bclr.b   #$4, $58(a0)
  20296  bclr.b   #$5, $58(a0)
  2029C  andi.w   #$1, $e(a0)
  202A2  ori.w    #$0, $e(a0)
  202A8  move.w   #$2, $0(a0)
  202AE  rts

; ---- estado 14: entrada ----
; Escolhe chegar voando reto (36), subindo (34) ou deitado (4E) a 6 ou 8 px por quadro.
loc_1F13C:
  1F13C  cmpi.w   #$0, $fb04.w
  1F142  bne.b    loc_1F174
  1F144  bclr.b   #$4, $1e(a0)
  1F14A  bclr.b   #$7, $58(a0)
  1F150  bset.b   #$7, $5a(a0)
  1F156  clr.w    $d0(a0)
  1F15A  clr.w    $ce(a0)
  1F15E  bsr.b    rotina_1F1CC
  1F160  andi.w   #$1, $e(a0)
  1F166  ori.w    #$8, $e(a0)
  1F16C  move.w   #$54, $0(a0)
  1F172  rts
loc_1F174:
  1F174  move.b   #$1c, $1e(a0)
  1F17A  bset.b   #$3, $de(a0)
  1F180  bsr.b    rotina_1F1CC
  1F182  move.w   #$8, $30(a0)
  1F188  clr.l    $90(a0)
  1F18C  sf.b     $94(a0)
  1F190  move.l   #$ffe00000, $3c(a0)
  1F198  tst.w    $ce(a0)
  1F19C  beq.w    loc_1F330
  1F1A0  moveq    #$0, d0
  1F1A2  move.w   $f710.w, d0
  1F1A6  subi.w   #$20, d0
  1F1AA  cmpi.w   #$1, $ce(a0)
  1F1B0  beq.b    loc_1F1B6
  1F1B2  addi.w   #$180, d0
loc_1F1B6:
  1F1B6  swap     d0
  1F1B8  move.l   d0, $40(a0)
  1F1BC  move.b   #$78, $ce(a0)
  1F1C2  move.w   #$36, $0(a0)
  1F1C8  bra.w    loc_2037C
rotina_1F1CC:
  1F1CC  clr.w    d0
  1F1CE  move.b   $df(a0), d0
  1F1D2  cmpi.b   #$9, d0
  1F1D6  bls.b    loc_1F1DC
  1F1D8  move.b   #$9, d0
loc_1F1DC:
  1F1DC  lsl.w    #$5, d0
  1F1DE  lea.l    $1f1f0(pc, d0.w), a2
  1F1E2  lea.l    $e0(a0), a1
  1F1E6  moveq    #$1f, d0
loc_1F1E8:
  1F1E8  move.b   (a2)+, (a1)+
  1F1EA  dbra     d0, loc_1F1E8
  1F1EE  rts
  1F1F0  dc       2814 0a14 6300 1e1e 1e1e 0804 320a 0444 1e1e 320a 3228 0a04 1e1e 0804 0014 0018
  1F210  dc       1e1e 0a14 6300 1e1e 1e1e 0a06 320c 064e 1e1e 320c 3c28 0c06 1e1e 0a04 0016 001a
  1F230  dc       1428 0a14 6300 1e1e 1e1e 0e09 3216 0862 1e1e 3210 4628 1006 1e1e 1004 0024 0028
  1F250  dc       141e 1414 6300 1e1e 1e1e 0f09 3218 0860 281e 3210 4628 1206 1e1e 1204 002a 002e
  1F270  dc       141e 140f 6300 1e1e 1e1e 1009 321a 085e 321e 3210 3c32 1406 1e1e 1404 002c 0030
  1F290  dc       141e 140f 6300 1e1e 1e1e 1109 321c 085a 321e 3212 3c32 1605 1e1e 1604 002e 0032
  1F2B0  dc       1428 140a 6300 1e1e 141e 1209 321e 0856 3c1e 3212 323c 1805 1e1e 1804 0030 0034
  1F2D0  dc       141e 1e0a 6300 1e1e 141e 1309 3220 0854 3c14 3212 323c 1a05 1e1e 1a04 0032 0036
  1F2F0  dc       1414 280a 6300 1e1e 141e 1409 3222 0852 4614 3214 2846 1c04 1e1e 1c04 0034 0038
  1F310  dc       140a 320a 6300 1e1e 141e 1509 3224 0850 4614 3214 2846 1e04 1e1e 1e04 0036 003a
loc_1F330:
  1F330  bset.b   #$3, $de(a0)
  1F336  bclr.b   #$7, $58(a0)
  1F33C  clr.b    $99(a0)
  1F340  cmpi.w   #$44, $c(a0)
  1F346  beq.b    loc_1F386
  1F348  addq.b   #$1, $99(a0)
  1F34C  move.w   #$34, $0(a0)
  1F352  andi.w   #$1, $e(a0)
  1F358  ori.w    #$0, $e(a0)
  1F35E  move.l   $f710.w, d0
  1F362  addi.l   #$ffc00000, d0
  1F368  move.l   d0, $40(a0)
  1F36C  move.l   #$60000, $48(a0)
  1F374  bset.b   #$0, $f(a0)
  1F37A  move.l   #$ff980000, $3c(a0)
  1F382  bra.w    loc_2030E
loc_1F386:
  1F386  clr.b    $9d(a0)
  1F38A  bset.b   #$2, $de(a0)
  1F390  bset.b   #$4, $de(a0)
  1F396  move.w   #$4e, $0(a0)
  1F39C  andi.w   #$1, $e(a0)
  1F3A2  ori.w    #$48, $e(a0)
  1F3A8  move.l   #$35b, d0
  1F3AE  jsr      som_poe_na_fila.l
  1F3B4  move.l   $f710.w, d0
  1F3B8  addi.l   #$ff800000, d0
  1F3BE  move.l   d0, $40(a0)
  1F3C2  move.l   #$80000, $48(a0)
  1F3CA  bset.b   #$0, $f(a0)
  1F3D0  move.l   #$ff980000, $3c(a0)
  1F3D8  bra.w    loc_203A4
loc_1F3DC:
  1F3DC  clr.w    $60(a0)
  1F3E0  bclr.b   #$0, $6f(a0)
  1F3E6  bclr.b   #$6, $58(a0)
  1F3EC  bclr.b   #$7, $58(a0)
  1F3F2  andi.w   #$1, $e(a0)
  1F3F8  ori.w    #$14, $e(a0)
  1F3FE  move.w   #$a, $0(a0)
  1F404  move.w   #$2, $8c(a0)
  1F40A  move.l   #$fffd0000, $4c(a0)
  1F412  move.w   #$7f, $36(a0)
  1F418  bset.b   #$7, $6f(a0)
  1F41E  bra.w    loc_1F940
rotina_1F422:
  1F422  subq.w   #$1, $9a(a0)
  1F426  bpl.b    loc_1F456
  1F428  move.w   #$100, $9a(a0)
  1F42E  eori.b   #$1, $9c(a0)
  1F434  btst.b   #$0, $9c(a0)
  1F43A  beq.w    rotina_1F1CC
  1F43E  move.l   #$4, $fc(a0)
  1F446  moveq    #$0, d0
  1F448  move.b   $df(a0), d0
  1F44C  move.b   $1f458(pc, d0.w), d0
  1F450  lsl.w    #$4, d0
  1F452  move.w   d0, $9a(a0)
loc_1F456:
  1F456  rts
  1F458  dc       3028 2018 100e 0c0a 0806 0400

; ---- estado 16: rasante ----
; Voa deitado em linha reta (48).
loc_1FE7C:
  1FE7C  jsr      rotina_2577C.l
  1FE82  jsr      rotina_2598A.l
  1FE88  tst.b    $59(a0)
  1FE8C  beq.b    loc_1FE94
  1FE8E  subq.b   #$1, $59(a0)
  1FE92  rts
loc_1FE94:
  1FE94  addi.l   #$ffffe000, $3c(a0)
  1FE9C  move.l   $48(a0), $50(a0)
  1FEA2  addi.l   #$4000, $48(a0)
  1FEAA  btst.b   #$0, $f(a0)
  1FEB0  bne.b    loc_1FEB6
  1FEB2  neg.l    $50(a0)
loc_1FEB6:
  1FEB6  jsr      rotina_25320.l
  1FEBC  subq.w   #$1, $d0(a0)
  1FEC0  beq.w    loc_1FC14
  1FEC4  bsr.w    fora_da_tela
  1FEC8  bcs.w    loc_1FC14
  1FECC  rts

; ---- estado 18: recupera_no_ar ----
; Freia com o jato (1E) e recua por 20 quadros.
loc_1FB8A:
  1FB8A  jsr      rotina_2577C.l
  1FB90  jsr      rotina_2598A.l
  1FB96  move.w   $8c(a0), d0
  1FB9A  beq.b    loc_1FBB4
  1FB9C  subq.w   #$1, d0
  1FB9E  move.w   d0, $8c(a0)
  1FBA2  btst.b   #$0, $f(a0)
  1FBA8  beq.b    loc_1FBB0
  1FBAA  sub.w    d0, $50(a0)
  1FBAE  bra.b    loc_1FBB4
loc_1FBB0:
  1FBB0  add.w    d0, $50(a0)
loc_1FBB4:
  1FBB4  subi.l   #$4000, $4c(a0)
  1FBBC  move.l   $4c(a0), d0
  1FBC0  add.l    d0, $3c(a0)
  1FBC4  tst.w    $3c(a0)
  1FBC8  bpl.b    loc_1FBD6
  1FBCA  btst.b   #$0, $1e(a0)
  1FBD0  bne.w    loc_1FBDA
  1FBD4  rts
loc_1FBD6:
  1FBD6  clr.w    $3c(a0)
loc_1FBDA:
  1FBDA  move.l   #$fffe8000, $90(a0)
  1FBE2  andi.w   #$1, $e(a0)
  1FBE8  ori.w    #$0, $e(a0)
  1FBEE  move.w   #$2, $0(a0)
  1FBF4  move.w   #$8, $ce(a0)
  1FBFA  move.w   #$10, $d6(a0)
  1FC00  move.b   $f608.w, d1
  1FC04  andi.w   #$4, d1
  1FC08  move.w   d1, $d2(a0)
  1FC0C  move.w   #$14, $d0(a0)
  1FC12  rts
loc_1FC14:
  1FC14  andi.w   #$1, $e(a0)
  1FC1A  ori.w    #$0, $e(a0)
  1FC20  move.w   #$2, $0(a0)
  1FC26  clr.w    $ce(a0)
  1FC2A  clr.w    $d0(a0)
  1FC2E  rts

; ---- estado 1A: agarrou ----
; Segura (08) e sobe (2A) a 4 px por quadro.
loc_1FFA2:
  1FFA2  jsr      rotina_2577C.l
  1FFA8  movea.w  $5e(a0), a2
  1FFAC  btst.b   #$5, $58(a0)
  1FFB2  beq.w    loc_2027C
  1FFB6  btst.b   #$4, $58(a2)
  1FFBC  beq.w    loc_2027C
  1FFC0  subq.w   #$1, $d0(a0)
  1FFC4  beq.b    loc_1FFC8
  1FFC6  rts
loc_1FFC8:
  1FFC8  bclr.b   #$7, $58(a2)
  1FFCE  bset.b   #$0, $de(a0)
  1FFD4  move.l   #$fffc0000, $4c(a0)
  1FFDC  move.w   #$2a, $0(a0)
  1FFE2  rts

; ---- estado 1E: acerta_altura ----
; Ajusta a altura (0A).
loc_1FC30:
  1FC30  jsr      rotina_2577C.l
  1FC36  jsr      rotina_2598A.l
  1FC3C  move.w   $a2(a0), d0
  1FC40  cmp.w    $3c(a0), d0
  1FC44  beq.b    loc_1FC68
  1FC46  bcs.b    loc_1FC62
  1FC48  move.w   #$1, $50(a0)
  1FC4E  btst.b   #$0, $f(a0)
  1FC54  beq.b    loc_1FC5A
  1FC56  neg.l    $50(a0)
loc_1FC5A:
  1FC5A  subq.w   #$1, $a2(a0)
  1FC5E  bra.w    loc_1FC66
loc_1FC62:
  1FC62  subq.w   #$1, $3c(a0)
loc_1FC66:
  1FC66  rts
loc_1FC68:
  1FC68  andi.w   #$1, $e(a0)
  1FC6E  ori.w    #$4a, $e(a0)
  1FC74  move.w   #$20, $0(a0)
  1FC7A  clr.l    $48(a0)
  1FC7E  clr.l    $4c(a0)
  1FC82  rts

; ---- estado 20: mergulho ----
; Mergulha (4A); pode emendar 3C ou 3E.
loc_1FC84:
  1FC84  jsr      rotina_2577C.l
  1FC8A  jsr      rotina_2598A.l
  1FC90  tst.b    $59(a0)
  1FC94  beq.b    loc_1FCA2
  1FC96  bset.b   #$0, $96(a0)
  1FC9C  subq.b   #$1, $59(a0)
  1FCA0  rts
loc_1FCA2:
  1FCA2  addi.l   #$8000, $48(a0)
  1FCAA  addi.l   #$8000, $4c(a0)
  1FCB2  move.w   $48(a0), d0
  1FCB6  btst.b   #$0, $f(a0)
  1FCBC  beq.b    loc_1FCC4
  1FCBE  add.w    d0, $50(a0)
  1FCC2  bra.b    loc_1FCC8
loc_1FCC4:
  1FCC4  sub.w    d0, $50(a0)
loc_1FCC8:
  1FCC8  move.l   $4c(a0), d0
  1FCCC  add.l    d0, $3c(a0)
  1FCD0  tst.w    $3c(a0)
  1FCD4  bpl.b    loc_1FD20
  1FCD6  btst.b   #$2, $96(a0)
  1FCDC  beq.b    loc_1FD12
  1FCDE  cmpi.w   #$44, $c(a0)
  1FCE4  bne.b    loc_1FD12
  1FCE6  jsr      alvo_vulneravel_mais_proximo.l
  1FCEC  cmpi.w   #$30, d2
  1FCF0  bcc.b    loc_1FD12
  1FCF2  andi.w   #$1, $e(a0)
  1FCF8  ori.w    #$42, $e(a0)
  1FCFE  move.w   #$3e, $0(a0)
  1FD04  move.l   #$0, $50(a0)
  1FD0C  clr.l    $48(a0)
  1FD10  rts
loc_1FD12:
  1FD12  move.w   #$14, $d0(a0)
  1FD18  jsr      rotina_25320.l
loc_1FD1E:
  1FD1E  rts
loc_1FD20:
  1FD20  btst.b   #$1, $96(a0)
  1FD26  bne.b    loc_1FDA2
  1FD28  btst.b   #$0, $96(a0)
  1FD2E  bne.b    loc_1FDA2
  1FD30  cmpi.w   #$44, $c(a0)
  1FD36  bne.b    loc_1FDA2
  1FD38  jsr      alvo_vulneravel_mais_proximo.l
  1FD3E  move.w   $2(a2), d4
  1FD42  cmp.w    $2(a0), d4
  1FD46  bcc.b    loc_1FD52
  1FD48  btst.b   #$0, $f(a0)
  1FD4E  beq.b    loc_1FDA2
  1FD50  bra.b    loc_1FD5A
loc_1FD52:
  1FD52  btst.b   #$0, $f(a0)
  1FD58  bne.b    loc_1FDA2
loc_1FD5A:
  1FD5A  cmpi.w   #$7, d3
  1FD5E  bcc.b    loc_1FDA2
  1FD60  jsr      aleatorio.l
  1FD66  cmpi.b   #$80, d0
  1FD6A  bcc.b    loc_1FDA2
  1FD6C  bclr.b   #$0, $96(a0)
  1FD72  move.w   #$4, $d0(a0)
  1FD78  cmpi.b   #$40, d0
  1FD7C  bcc.b    loc_1FD8A
  1FD7E  move.w   #$a, $d0(a0)
  1FD84  bset.b   #$1, $96(a0)
loc_1FD8A:
  1FD8A  andi.w   #$1, $e(a0)
  1FD90  ori.w    #$38, $e(a0)
  1FD96  move.w   #$3c, $0(a0)
  1FD9C  clr.l    $3c(a0)
  1FDA0  rts
loc_1FDA2:
  1FDA2  move.w   #$ffff, $3c(a0)
  1FDA8  subi.l   #$10000, $48(a0)
  1FDB0  subq.w   #$1, $d0(a0)
  1FDB4  bne.w    loc_1FD1E
  1FDB8  clr.b    $96(a0)
  1FDBC  clr.l    $48(a0)
  1FDC0  clr.l    $4c(a0)
  1FDC4  clr.l    $3c(a0)
  1FDC8  move.l   #$70000, $90(a0)
  1FDD0  bra.w    loc_1FC14

; ---- estado 22: cai ----
; Rotina curta de apoio.
loc_1FDD4:
  1FDD4  jsr      rotina_2577C.l
  1FDDA  jsr      rotina_2598A.l
  1FDE0  move.l   $4c(a0), d0
  1FDE4  add.l    d0, $3c(a0)
  1FDE8  addi.l   #$4000, $4c(a0)
  1FDF0  bpl.w    loc_1FC14
  1FDF4  rts

; ---- estado 24: desce_para_atacar ----
; (06)
loc_1FDF6:
  1FDF6  jsr      rotina_2577C.l
  1FDFC  jsr      rotina_2598A.l
  1FE02  move.l   $4c(a0), d0
  1FE06  add.l    d0, $3c(a0)
  1FE0A  addi.l   #$4000, $4c(a0)
  1FE12  tst.w    $3c(a0)
  1FE16  bpl.b    loc_1FE1A
  1FE18  rts
loc_1FE1A:
  1FE1A  clr.w    $3c(a0)
  1FE1E  andi.w   #$1, $e(a0)
  1FE24  ori.w    #$40, $e(a0)
  1FE2A  move.w   #$26, $0(a0)
  1FE30  rts

; ---- estado 26: impulso ----
; (40), 40 quadros.
loc_1FE32:
  1FE32  jsr      rotina_2577C.l
  1FE38  jsr      rotina_2598A.l
  1FE3E  btst.b   #$0, $1e(a0)
  1FE44  beq.b    loc_1FE7A
  1FE46  move.w   #$28, $d0(a0)
  1FE4C  move.l   #$10000, $48(a0)
  1FE54  move.l   #$ffe80000, $3c(a0)
  1FE5C  andi.w   #$1, $e(a0)
  1FE62  ori.w    #$48, $e(a0)
  1FE68  move.w   #$16, $0(a0)
  1FE6E  move.l   #$35b, d0
  1FE74  jsr      som_poe_na_fila.l
loc_1FE7A:
  1FE7A  rts

; ---- estado 28: tenta_agarrar ----
; Avanca baixo (06) por 15 quadros; encostou, agarra (1A).
loc_1FECE:
  1FECE  jsr      rotina_2577C.l
  1FED4  jsr      rotina_2598A.l
  1FEDA  move.l   $4c(a0), d0
  1FEDE  add.l    d0, $3c(a0)
  1FEE2  addi.l   #$4000, $4c(a0)
  1FEEA  tst.w    $3c(a0)
  1FEEE  bpl.b    loc_1FEF2
  1FEF0  rts
loc_1FEF2:
  1FEF2  clr.w    $3c(a0)
  1FEF6  jsr      alvo_vulneravel_mais_proximo.l
  1FEFC  bcs.w    loc_1FE1A
  1FF00  cmpi.w   #$1f, d0
  1FF04  bhi.w    loc_1FE1A
  1FF08  btst.b   #$7, $58(a2)
  1FF0E  beq.w    loc_1FE1A
  1FF12  btst.b   #$4, $58(a2)
  1FF18  bne.w    loc_1FE1A
  1FF1C  btst.b   #$5, $58(a2)
  1FF22  bne.w    loc_1FE1A
  1FF26  tst.w    $3c(a2)
  1FF2A  bne.w    loc_1FE1A
  1FF2E  bclr.b   #$0, $58(a2)
  1FF34  bclr.b   #$0, $58(a2)
  1FF3A  btst.b   #$0, $f(a0)
  1FF40  bne.b    loc_1FF48
  1FF42  bset.b   #$0, $58(a2)
loc_1FF48:
  1FF48  bset.b   #$5, $58(a0)
  1FF4E  bset.b   #$4, $58(a2)
  1FF54  move.w   a2, $5e(a0)
  1FF58  clr.w    $60(a0)
  1FF5C  move.w   a0, $60(a2)
  1FF60  clr.w    $5e(a2)
  1FF64  exg.l    a0, a2
  1FF66  andi.w   #$1, $e(a0)
  1FF6C  ori.w    #$c, $e(a0)
  1FF72  move.w   #$c, $0(a0)
  1FF78  exg.l    a0, a2
  1FF7A  move.w   $e(a0), d0
  1FF7E  andi.w   #$1, d0
  1FF82  eori.b   #$1, d0
  1FF86  andi.w   #$fffe, $e(a2)
  1FF8C  or.w     d0, $e(a2)
  1FF90  move.w   #$f, $d0(a0)
  1FF96  clr.w    $ce(a0)
  1FF9A  jsr      rotina_2598A.l
  1FFA0  rts

; ---- estado 2A: sobe_com_o_jogador ----
; (08)
loc_1FFE4:
  1FFE4  jsr      rotina_2577C.l
  1FFEA  movea.w  $5e(a0), a2
  1FFEE  move.l   $4c(a0), d0
  1FFF2  add.l    d0, $3c(a0)
  1FFF6  move.l   $3c(a0), $3c(a2)
  1FFFC  subi.l   #$8000, $4c(a0)
  20004  cmpi.w   #$fe8e, $3c(a0)
  2000A  bgt.b    loc_20022
  2000C  clr.l    $4c(a0)
  20010  andi.w   #$1, $e(a0)
  20016  ori.w    #$6, $e(a0)
  2001C  move.w   #$2c, $0(a0)
loc_20022:
  20022  rts

; ---- estado 2C: desce_e_solta ----
; (06) solta o jogador do alto; 20 quadros invencivel.
loc_20024:
  20024  jsr      rotina_2577C.l
  2002A  movea.w  $5e(a0), a2
  2002E  move.l   $4c(a0), d0
  20032  add.l    d0, $3c(a0)
  20036  move.l   $3c(a0), $3c(a2)
  2003C  addi.l   #$8000, $4c(a0)
  20044  cmpi.w   #$ff88, $3c(a0)
  2004A  blt.w    loc_20106
  2004E  exg.l    a0, a2
  20050  andi.w   #$1, $e(a0)
  20056  ori.w    #$16, $e(a0)
  2005C  move.w   #$a, $0(a0)
  20062  bclr.b   #$7, $58(a0)
  20068  bset.b   #$7, $6f(a0)
  2006E  bclr.b   #$2, $6f(a0)
  20074  bclr.b   #$3, $6f(a0)
  2007A  bclr.b   #$1, $6f(a0)
  20080  bclr.b   #$6, $6f(a0)
  20086  move.w   $38(a0), $50(a0)
  2008C  clr.w    $38(a0)
  20090  move.l   $4c(a2), $4c(a0)
  20096  addq.w   #$2, $4c(a0)
  2009A  move.w   #$3, $8c(a0)
  200A0  move.w   #$10, $36(a0)
  200A6  cmpi.w   #$44, $c(a2)
  200AC  beq.b    loc_200B4
  200AE  move.w   #$c, $36(a0)
loc_200B4:
  200B4  exg.l    a0, a2
  200B6  bset.b   #$7, $58(a0)
  200BC  bclr.b   #$4, $58(a0)
  200C2  bclr.b   #$5, $58(a0)
  200C8  bclr.b   #$0, $de(a0)
  200CE  move.l   #$40000, $48(a0)
  200D6  btst.b   #$0, $f(a0)
  200DC  bne.b    loc_200E2
  200DE  neg.l    $48(a0)
loc_200E2:
  200E2  andi.w   #$1, $e(a0)
  200E8  ori.w    #$1c, $e(a0)
  200EE  move.w   #$2e, $0(a0)
  200F4  move.w   #$14, $5c(a0)
  200FA  move.l   #$216, d0
  20100  jsr      som_poe_na_fila.l
loc_20106:
  20106  rts

; ---- estado 2E: vai_embora_subindo ----
; (1C)
loc_20108:
  20108  jsr      rotina_2577C.l
  2010E  jsr      rotina_2598A.l
  20114  move.w   $48(a0), $50(a0)
  2011A  move.l   $4c(a0), d0
  2011E  add.l    d0, $3c(a0)
  20122  subi.l   #$3000, $4c(a0)
  2012A  tst.w    $3c(a0)
  2012E  bmi.b    loc_20134
  20130  clr.w    $3c(a0)
loc_20134:
  20134  btst.b   #$0, $1e(a0)
  2013A  bne.w    loc_20140
  2013E  rts
loc_20140:
  20140  bchg.b   #$0, $f(a0)
  20146  andi.w   #$1, $e(a0)
  2014C  ori.w    #$0, $e(a0)
  20152  move.w   #$32, $0(a0)
  20158  move.w   #$f0, $d0(a0)
  2015E  clr.l    $90(a0)
  20162  rts

; ---- estado 30: sobe_atacando ----
; Rotina curta de apoio.
loc_202B0:
  202B0  jsr      rotina_2577C.l
  202B6  jsr      rotina_2598A.l
  202BC  tst.b    $59(a0)
  202C0  beq.b    loc_202C8
  202C2  subq.b   #$1, $59(a0)
  202C6  rts
loc_202C8:
  202C8  move.l   $4c(a0), d0
  202CC  add.l    d0, $3c(a0)
  202D0  subi.l   #$3000, $4c(a0)
  202D8  move.l   $48(a0), $50(a0)
  202DE  addi.l   #$4000, $48(a0)
  202E6  btst.b   #$0, $f(a0)
  202EC  bne.b    loc_202F2
  202EE  neg.l    $50(a0)
loc_202F2:
  202F2  btst.b   #$0, $1e(a0)
  202F8  bne.w    loc_20304
  202FC  jsr      rotina_25320.l
  20302  rts
loc_20304:
  20304  move.l   $4c(a0), $90(a0)
  2030A  bra.w    loc_1FC14

; ---- estado 32: flutua_longe ----
; (00) 240 quadros.
loc_20164:
  20164  jsr      rotina_2577C.l
  2016A  jsr      rotina_2598A.l
  20170  bsr.w    rotina_1F8DA
  20174  subq.w   #$1, $d0(a0)
  20178  beq.w    loc_1FC14
  2017C  rts

; ---- estado 34: entrada_subindo ----
; Sobe de baixo da tela.
loc_2030E:
  2030E  tst.b    $f60d.w
  20312  bne.b    loc_2032C
  20314  bclr.b   #$4, $1e(a0)
  2031A  moveq    #$0, d0
  2031C  move.w   $f710.w, d0
  20320  addi.w   #$160, d0
  20324  swap     d0
  20326  move.l   d0, $40(a0)
  2032A  rts
loc_2032C:
  2032C  bset.b   #$4, $1e(a0)
  20332  move.w   #$2, $0(a0)
  20338  andi.w   #$1, $e(a0)
  2033E  ori.w    #$0, $e(a0)
  20344  bra.w    loc_1F464
  20348  dc       2168 0048 0050 3028 0040 9078 f710 0c40 00f0 6d1e 317c 0036 0000 0268 0001 000e
  20368  dc       0068 0000 000e 0228 00fe 000f 317c 0078 00d0 4e75

; ---- estado 36: entrada_reta ----
; Rotina curta de apoio.
loc_2037C:
  2037C  subq.b   #$1, $ce(a0)
  20380  bpl.b    loc_203A2
  20382  bclr.b   #$0, $de(a0)
  20388  move.w   #$2, $0(a0)
  2038E  andi.w   #$1, $e(a0)
  20394  ori.w    #$0, $e(a0)
  2039A  clr.w    $ce(a0)
  2039E  bra.w    loc_1F464
loc_203A2:
  203A2  rts

; ---- estado 38: sobe_para_o_giro ----
; (0A)
loc_20444:
  20444  jsr      rotina_2577C.l
  2044A  jsr      rotina_2598A.l
  20450  move.w   $a2(a0), d0
  20454  cmp.w    $3c(a0), d0
  20458  beq.b    loc_2047C
  2045A  bcs.b    loc_20476
  2045C  move.w   #$1, $50(a0)
  20462  btst.b   #$0, $f(a0)
  20468  beq.b    loc_2046E
  2046A  neg.l    $50(a0)
loc_2046E:
  2046E  subq.w   #$1, $a2(a0)
  20472  bra.w    loc_2047A
loc_20476:
  20476  subq.w   #$1, $3c(a0)
loc_2047A:
  2047A  rts
loc_2047C:
  2047C  andi.w   #$1, $e(a0)
  20482  ori.w    #$52, $e(a0)
  20488  move.w   #$3a, $0(a0)
  2048E  clr.l    $48(a0)
  20492  clr.l    $4c(a0)
  20496  rts

; ---- estado 3A: giro_de_cabeca ----
; Broca de cabeca para baixo (52).
loc_20498:
  20498  jsr      rotina_2577C.l
  2049E  jsr      rotina_2598A.l
  204A4  tst.b    $59(a0)
  204A8  beq.b    loc_204B0
  204AA  subq.b   #$1, $59(a0)
  204AE  rts
loc_204B0:
  204B0  addi.l   #$8000, $48(a0)
  204B8  addi.l   #$8000, $4c(a0)
  204C0  move.w   $48(a0), d0
  204C4  btst.b   #$0, $f(a0)
  204CA  beq.b    loc_204D2
  204CC  add.w    d0, $50(a0)
  204D0  bra.b    loc_204D6
loc_204D2:
  204D2  sub.w    d0, $50(a0)
loc_204D6:
  204D6  move.l   $4c(a0), d0
  204DA  add.l    d0, $3c(a0)
  204DE  tst.w    $3c(a0)
  204E2  bpl.b    loc_204F2
  204E4  move.w   #$14, $d0(a0)
  204EA  jsr      rotina_25320.l
loc_204F0:
  204F0  rts
loc_204F2:
  204F2  move.w   #$ffff, $3c(a0)
  204F8  subi.l   #$10000, $48(a0)
  20500  subq.w   #$1, $d0(a0)
  20504  bne.w    loc_204F0
  20508  clr.l    $48(a0)
  2050C  clr.l    $4c(a0)
  20510  clr.l    $3c(a0)
  20514  move.l   #$70000, $90(a0)
  2051C  bra.w    loc_1FC14

; ---- estado 3C: para_e_vira ----
; (38)
loc_20520:
  20520  jsr      rotina_2577C.l
  20526  jsr      rotina_2598A.l
  2052C  subq.w   #$1, $d0(a0)
  20530  beq.b    loc_20562
  20532  subi.l   #$8000, $48(a0)
  2053A  subi.l   #$8000, $4c(a0)
  20542  move.w   $48(a0), d0
  20546  btst.b   #$0, $f(a0)
  2054C  bne.b    loc_20554
  2054E  add.w    d0, $50(a0)
  20552  bra.b    loc_20558
loc_20554:
  20554  sub.w    d0, $50(a0)
loc_20558:
  20558  move.l   $4c(a0), d0
  2055C  sub.l    d0, $3c(a0)
  20560  rts
loc_20562:
  20562  bchg.b   #$0, $f(a0)
  20568  btst.b   #$1, $96(a0)
  2056E  bne.b    loc_2059E
  20570  move.w   #$28, $d0(a0)
  20576  move.l   #$10000, $48(a0)
  2057E  andi.w   #$1, $e(a0)
  20584  ori.w    #$48, $e(a0)
  2058A  move.w   #$16, $0(a0)
  20590  move.l   #$35b, d0
  20596  jsr      som_poe_na_fila.l
  2059C  rts
loc_2059E:
  2059E  andi.w   #$1, $e(a0)
  205A4  ori.w    #$4a, $e(a0)
  205AA  move.w   #$20, $0(a0)
  205B0  clr.l    $48(a0)
  205B4  clr.l    $4c(a0)
  205B8  rts

; ---- estado 3E: mira_o_laser ----
; (42)
loc_205BA:
  205BA  jsr      rotina_2577C.l
  205C0  jsr      rotina_2598A.l
  205C6  addi.l   #$8000, $4c(a0)
  205CE  move.l   $4c(a0), d0
  205D2  add.l    d0, $3c(a0)
  205D6  bmi.b    loc_205F8
  205D8  clr.l    $3c(a0)
  205DC  andi.w   #$1, $e(a0)
  205E2  ori.w    #$50, $e(a0)
  205E8  move.w   #$40, $0(a0)
  205EE  clr.l    $4c(a0)
  205F2  move.w   #$3c, $d0(a0)
loc_205F8:
  205F8  rts

; ---- estado 40: dispara ----
; Arma nas maos (50): cria o tiro (42).
loc_205FA:
  205FA  jsr      rotina_2577C.l
  20600  jsr      rotina_2598A.l
  20606  subq.w   #$1, $d0(a0)
  2060A  beq.w    loc_1FC14
  2060E  subq.b   #$1, $97(a0)
  20612  bpl.w    loc_206B6
  20616  jsr      aloca_efeito.l
  2061C  move.w   $c(a0), $c(a2)
  20622  move.w   #$42, $0(a2)
  20628  move.w   $a(a0), $a(a2)
  2062E  andi.b   #$df, $a(a2)
  20634  move.w   a0, $60(a2)
  20638  move.l   #$fff00000, d0
  2063E  move.l   #$ffd00000, d1
  20644  move.l   #$fffc0000, d2
  2064A  btst.b   #$0, $f(a0)
  20650  beq.b    loc_20656
  20652  neg.l    d0
  20654  neg.l    d2
loc_20656:
  20656  move.l   d2, $48(a2)
  2065A  move.l   d0, $38(a2)
  2065E  move.l   d1, $3c(a2)
  20662  move.l   $40(a0), $2(a2)
  20668  move.l   $44(a0), $6(a2)
  2066E  move.l   $40(a0), $40(a2)
  20674  move.l   $44(a0), $44(a2)
  2067A  add.l    d0, $2(a2)
  2067E  add.l    d1, $6(a2)
  20682  move.w   #$8, $30(a2)
  20688  move.w   #$ffff, $10(a2)
  2068E  move.b   #$1c, $1e(a2)
  20694  move.w   $e(a0), d0
  20698  andi.w   #$1, d0
  2069C  ori.w    #$54, d0
  206A0  move.w   d0, $e(a2)
  206A4  move.b   #$6, $97(a0)
  206AA  move.l   #$35c, d0
  206B0  jsr      som_poe_na_fila.l
loc_206B6:
  206B6  rts

; ---- estado 42: tiro ----
; A bola de energia (54).
loc_206B8:
  206B8  btst.b   #$0, $1e(a0)
  206BE  bne.b    loc_206D0
  206C0  move.l   $48(a0), $50(a0)
  206C6  jsr      rotina_23102.l
  206CC  bra.w    rotina_25320
loc_206D0:
  206D0  clr.w    $0(a0)
  206D4  sf.b     $58(a0)
  206D8  sf.b     $1e(a0)
  206DC  rts

; ---- estado 44: solta_bombas ----
; Rotina curta de apoio.
loc_206DE:
  206DE  jsr      rotina_2577C.l
  206E4  jsr      rotina_2598A.l
  206EA  cmpi.b   #$3, $d1(a0)
  206F0  bne.b    loc_206FA
  206F2  clr.w    $d0(a0)
  206F6  bra.w    loc_1FC14
loc_206FA:
  206FA  subq.b   #$1, $d0(a0)
  206FE  bne.w    loc_207B6
  20702  move.b   #$1c, $d0(a0)
  20708  jsr      aloca_efeito.l
  2070E  bcs.w    loc_207B6
  20712  addq.b   #$1, $d1(a0)
  20716  move.b   $d1(a0), $6f(a2)
  2071C  move.w   $c(a0), $c(a2)
  20722  move.w   #$46, $0(a2)
  20728  move.w   $a(a0), $a(a2)
  2072E  andi.b   #$df, $a(a2)
  20734  move.w   a0, $6c(a2)
  20738  move.l   $40(a0), $40(a2)
  2073E  move.l   $44(a0), $44(a2)
  20744  move.w   #$8, $30(a2)
  2074A  move.w   #$ffff, $10(a2)
  20750  move.b   #$1c, $1e(a2)
  20756  move.l   #$40000, $4c(a2)
  2075E  clr.l    $38(a2)
  20762  move.l   $3c(a0), $3c(a2)
  20768  subi.w   #$60, $3c(a2)
  2076E  move.l   $6(a0), $6(a2)
  20774  subi.w   #$60, $6(a2)
  2077A  move.w   #$8, d0
  2077E  btst.b   #$0, $f(a0)
  20784  beq.b    loc_20788
  20786  neg.w    d0
loc_20788:
  20788  add.w    d0, $40(a2)
  2078C  move.l   $40(a2), $2(a2)
  20792  move.w   $e(a0), d0
  20796  andi.w   #$1, d0
  2079A  ori.w    #$5a, d0
  2079E  move.w   d0, $e(a2)
  207A2  clr.b    $59(a2)
  207A6  bsr.w    rotina_20928
  207AA  move.l   #$366, d0
  207B0  jsr      som_poe_na_fila.l
loc_207B6:
  207B6  rts

; ---- estado 46: bomba_a ----
; Rotina curta de apoio.
loc_207B8:
  207B8  tst.b    $f60d.w
  207BC  bne.w    loc_208F4
  207C0  tst.w    $6(a0)
  207C4  bmi.b    loc_207D4
  207C6  move.l   $4c(a0), d0
  207CA  sub.l    d0, $3c(a0)
  207CE  jmp      rotina_23102.l
loc_207D4:
  207D4  moveq    #$0, d0
  207D6  move.b   $6f(a0), d0
  207DA  add.w    d0, d0
  207DC  add.w    d0, d0
  207DE  move.w   $2080e(pc, d0.w), d0
  207E2  add.w    $f710.w, d0
  207E6  move.w   d0, $40(a0)
  207EA  move.w   #$fe80, $3c(a0)
  207F0  move.w   #$48, $0(a0)
  207F6  move.l   #$20000, $4c(a0)
  207FE  moveq    #$30, d0
  20800  jsr      aleatorio_ate.l
  20806  addi.w   #$a0, d0
  2080A  move.w   d0, $44(a0)
  2080E  rts
  20810  dc       00a0 0050 00a0 00b0 00a0 0110

; ---- estado 48: bomba_b ----
; A bomba (56) caindo.
loc_2081C:
  2081C  tst.b    $f60d.w
  20820  bne.w    loc_208F4
  20824  move.l   $4c(a0), d0
  20828  add.l    d0, $3c(a0)
  2082C  cmpi.w   #$ffc0, $3c(a0)
  20832  bcs.b    loc_20846
  20834  andi.w   #$1, $e(a0)
  2083A  ori.w    #$56, $e(a0)
  20840  move.w   #$4a, $0(a0)
loc_20846:
  20846  bsr.w    rotina_25320
  2084A  tst.b    $59(a0)
  2084E  bne.w    loc_208F4
  20852  bra.w    loc_208E8

; ---- estado 4A: bomba_c ----
; (58)
loc_20856:
  20856  tst.b    $f60d.w
  2085A  bne.w    loc_208F4
  2085E  btst.b   #$0, $1e(a0)
  20864  beq.b    loc_20886
  20866  andi.w   #$1, $e(a0)
  2086C  ori.w    #$58, $e(a0)
  20872  move.w   #$4c, $0(a0)
  20878  move.w   #$12c, $70(a0)
  2087E  move.l   #$ffff8000, $4c(a0)
loc_20886:
  20886  bsr.w    rotina_25320
  2088A  tst.b    $59(a0)
  2088E  bne.w    loc_208F4
  20892  bra.w    loc_208E8

; ---- estado 4C: bomba_some ----
; Rotina curta de apoio.
loc_20896:
  20896  tst.b    $f60d.w
  2089A  bne.w    loc_208F4
  2089E  subq.w   #$1, $70(a0)
  208A2  beq.b    loc_208F4
  208A4  tst.b    $59(a0)
  208A8  beq.b    loc_208C8
  208AA  bra.w    loc_208F4
loc_208AE:
  208AE  movea.w  $6c(a0), a2
  208B2  subq.b   #$1, $98(a2)
loc_208B6:
  208B6  clr.b    $59(a0)
  208BA  clr.w    $0(a0)
  208BE  sf.b     $58(a0)
  208C2  sf.b     $1e(a0)
  208C6  rts
loc_208C8:
  208C8  move.l   #$1000, d0
  208CE  cmpi.w   #$ffc0, $3c(a0)
  208D4  bcs.b    loc_208D8
  208D6  neg.l    d0
loc_208D8:
  208D8  add.l    d0, $4c(a0)
  208DC  move.l   $4c(a0), d0
  208E0  add.l    d0, $3c(a0)
  208E4  bsr.w    rotina_25320
loc_208E8:
  208E8  move.w   $40(a0), d0
  208EC  sub.w    $f710.w, d0
  208F0  bcs.b    loc_208AE
  208F2  rts
loc_208F4:
  208F4  move.l   #$35a, d0
  208FA  jsr      som_poe_na_fila.l
  20900  move.b   #$1, $6e(a0)
  20906  movea.w  $6c(a0), a2
  2090A  subq.b   #$1, $98(a2)
  2090E  jmp      rotina_22654.l

; ---- estado 4E: entrada_de_chefe_a ----
; Cruza a tela deitado (48).
loc_203A4:
  203A4  move.l   $48(a0), $50(a0)
  203AA  move.w   $40(a0), d0
  203AE  sub.w    $f710.w, d0
  203B2  cmpi.w   #$180, d0
  203B6  blt.b    loc_203EC
  203B8  move.w   #$50, $0(a0)
  203BE  andi.w   #$1, $e(a0)
  203C4  ori.w    #$0, $e(a0)
  203CA  andi.b   #$fe, $f(a0)
  203D0  move.w   $f710.w, d0
  203D4  addi.w   #$110, d0
  203D8  move.w   d0, $40(a0)
  203DC  move.l   #$ff000000, $3c(a0)
  203E4  move.l   #$20000, $4c(a0)
loc_203EC:
  203EC  rts

; ---- estado 50: entrada_de_chefe_b ----
; Para no alto (00).
loc_203EE:
  203EE  move.l   $3c(a0), d0
  203F2  add.l    $4c(a0), d0
  203F6  move.l   d0, $3c(a0)
  203FA  cmpi.l   #$ffc00000, d0
  20400  blt.b    loc_20416
  20402  move.w   #$52, $0(a0)
  20408  move.w   #$b4, $d0(a0)
  2040E  move.l   #$400044, $fc(a0)
loc_20416:
  20416  rts

; ---- estado 52: entrada_de_chefe_c ----
; 180 quadros e comeca.
loc_20418:
  20418  subq.w   #$1, $d0(a0)
  2041C  bne.w    rotina_1F8DA
  20420  move.w   #$2, $0(a0)
  20426  andi.w   #$1, $e(a0)
  2042C  ori.w    #$0, $e(a0)
  20432  bset.b   #$7, $58(a0)
  20438  bclr.b   #$0, $de(a0)
  2043E  bra.w    rotina_1F1CC
  20442  dc       4e75

; ---- estado 54: rocket_na_esteira ----
; Rocket parado (08) ate o jogador chegar.
loc_209B8:
  209B8  move.w   $ce(a0), d0
  209BC  move.w   $209c4(pc, d0.w), d0
  209C0  jmp      $209c4(pc, d0.w)
  209C4  dc       000a 006c 00ee 010a 0176
loc_209CE:
  209CE  bclr.b   #$0, $f514.w
  209D4  beq.b    loc_20A2E
  209D6  bset.b   #$4, $1e(a0)
  209DC  addq.w   #$2, $ce(a0)
  209E0  lea.l    $e100.w, a2
  209E4  move.l   $44(a2), $44(a0)
  209EA  addq.w   #$1, $44(a0)
  209EE  move.l   $40(a2), $40(a0)
  209F4  move.l   $2099c(pc), $48(a0)
  209FA  move.w   #$140, d0
  209FE  move.w   $e(a2), d1
  20A02  btst.b   #$0, d1
  20A06  beq.b    loc_20A0E
  20A08  neg.w    d0
  20A0A  neg.l    $48(a0)
loc_20A0E:
  20A0E  add.w    d0, $40(a0)
  20A12  andi.w   #$1, d1
  20A16  or.w     d1, $e(a0)
  20A1A  move.l   #$ff300000, $3c(a0)
  20A22  move.l   $209a0(pc), $4c(a0)
  20A28  move.l   $209a4(pc), $90(a0)
loc_20A2E:
  20A2E  rts
loc_20A30:
  20A30  lea.l    $e100.w, a2
  20A34  move.w   $40(a2), d0
  20A38  sub.w    $40(a0), d0
  20A3C  bpl.b    loc_20A40
  20A3E  neg.w    d0
loc_20A40:
  20A40  cmpi.w   #$10, d0
  20A44  bhi.b    loc_20A9A
  20A46  move.w   $3c(a0), d0
  20A4A  sub.w    $3c(a2), d0
  20A4E  bmi.b    loc_20A9A
  20A50  cmpi.w   #$8, d0
  20A54  bls.b    loc_20A9A
  20A56  addq.w   #$2, $ce(a0)
  20A5A  bset.b   #$5, $58(a0)
  20A60  bset.b   #$4, $58(a2)
  20A66  move.w   a2, $5e(a0)
  20A6A  clr.w    $60(a0)
  20A6E  move.w   a0, $60(a2)
  20A72  clr.w    $5e(a2)
  20A76  move.l   $209ac(pc), $90(a0)
  20A7C  move.w   #$c, $d0(a0)
  20A82  clr.b    $94(a0)
  20A86  move.w   $209b6(pc), $d4(a0)
  20A8C  andi.w   #$1, $e(a0)
  20A92  ori.w    #$1a, $e(a0)
  20A98  rts
loc_20A9A:
  20A9A  move.l   $48(a0), $50(a0)
  20AA0  move.l   $4c(a0), d0
  20AA4  add.l    $90(a0), d0
  20AA8  move.l   d0, $4c(a0)
  20AAC  add.l    d0, $3c(a0)
  20AB0  rts
loc_20AB2:
  20AB2  addq.w   #$2, $ce(a0)
  20AB6  move.w   $209b0(pc), $d0(a0)
  20ABC  lsr.w    $d0(a0)
  20AC0  move.l   $209a8(pc), $90(a0)
  20AC6  move.w   $209b4(pc), $d4(a0)
  20ACC  rts
loc_20ACE:
  20ACE  subq.w   #$1, $d4(a0)
  20AD2  bpl.b    loc_20AFC
  20AD4  addq.w   #$2, $ce(a0)
  20AD8  move.l   #$35b, d0
  20ADE  jsr      som_poe_na_fila.l
  20AE4  move.l   $209a0(pc), d0
  20AE8  asl.l    #$1, d0
  20AEA  neg.l    d0
  20AEC  move.l   d0, $4c(a0)
  20AF0  move.l   $48(a0), d0
  20AF4  asl.l    #$2, d0
  20AF6  move.l   d0, $48(a0)
loc_20AFA:
  20AFA  rts
loc_20AFC:
  20AFC  subq.b   #$1, $94(a0)
  20B00  bpl.b    loc_20AFA
  20B02  clr.b    $94(a0)
  20B06  move.l   $90(a0), d0
  20B0A  movea.w  $5e(a0), a2
  20B0E  subq.w   #$1, $d0(a0)
  20B12  bpl.b    rotina_20B24
  20B14  move.w   $209b0(pc), $d0(a0)
  20B1A  neg.l    $90(a0)
  20B1E  move.b   $209b3(pc), $94(a0)
rotina_20B24:
  20B24  add.l    d0, $3c(a0)
  20B28  add.l    d0, $3c(a2)
  20B2C  move.l   $44(a2), d0
  20B30  add.l    $3c(a2), d0
  20B34  move.l   d0, $6(a2)
  20B38  rts
loc_20B3A:
  20B3A  movea.w  $5e(a0), a2
  20B3E  move.l   $48(a0), d0
  20B42  move.l   d0, $50(a0)
  20B46  add.l    d0, $40(a2)
  20B4A  add.l    d0, $2(a2)
  20B4E  move.l   $4c(a0), d0
  20B52  bsr.b    rotina_20B24
  20B54  rts
rotina_20B56:
  20B56  cmpi.w   #$44, $c(a0)
  20B5C  bne.b    loc_20B9E
  20B5E  bset.b   #$0, $9d(a0)
  20B64  bne.b    loc_20B9E
  20B66  lea.l    $e200.w, a1
  20B6A  moveq    #$4, d6
loc_20B6C:
  20B6C  tst.w    $0(a1)
  20B70  beq.b    loc_20B96
  20B72  exg.l    a0, a1
  20B74  move.w   #$2, $0(a0)
  20B7A  andi.w   #$1, $e(a0)
  20B80  ori.w    #$0, $e(a0)
  20B86  clr.w    $ce(a0)
  20B8A  clr.w    $d0(a0)
  20B8E  bset.b   #$4, $1e(a0)
  20B94  exg.l    a0, a1
loc_20B96:
  20B96  adda.w   #$100, a1
  20B9A  dbra     d6, loc_20B6C
loc_20B9E:
  20B9E  rts

; ---- estado 56: apaga ----
; Rotina curta de apoio.
loc_2097A:
  2097A  tst.b    $f60d.w
  2097E  bne.w    loc_208B6
  20982  movea.w  $60(a0), a2
  20986  tst.b    $6e(a2)
  2098A  bne.w    loc_208B6
  2098E  move.l   $40(a2), $40(a0)
  20994  move.l   $44(a2), $44(a0)
  2099A  rts
  2099C  dc       fffa 0000 0006 0000 ffff e000 ffff c000 0002 0000 001e 0006 009c 001e
