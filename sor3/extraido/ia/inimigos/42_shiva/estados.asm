; Shiva (tipo 42) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_19C24:
  19C24  jsr      rotina_22D1A.l
  19C2A  move.w   $0(a0), d0
  19C2E  add.w    d0, d0
  19C30  movea.l  $19c38(pc, d0.w), a1
  19C34  jsr      (a1)
  19C36  jmp      avanca_animacao.l
; tabela de estados 0x19C3C
  19C3C  dc.l     $1A3CC   ; 02
  19C40  dc.l     $1B26E   ; 04
  19C44  dc.l     $1B38A   ; 06
  19C48  dc.l     $1B3C4   ; 08
  19C4C  dc.l     $1AAD4   ; 0A
  19C50  dc.l     $1ABAE   ; 0C
  19C54  dc.l     $1AC1C   ; 0E
  19C58  dc.l     $2496A   ; 10
  19C5C  dc.l     $24C28   ; 12
  19C60  dc.l     $19CEC   ; 14
  19C64  dc.l     $1A8F4   ; 16
  19C68  dc.l     $1A8F4   ; 18
  19C6C  dc.l     $1A93C   ; 1A
  19C70  dc.l     $1A998   ; 1C
  19C74  dc.l     $1A920   ; 1E
  19C78  dc.l     $1AA8A   ; 20
  19C7C  dc.l     $1AA2A   ; 22
  19C80  dc.l     $1AA8E   ; 24
  19C84  dc.l     $1AAE6   ; 26
  19C88  dc.l     $1B272   ; 28
  19C8C  dc.l     $1AC34   ; 2A
  19C90  dc.l     $1ACB0   ; 2C
  19C94  dc.l     $1AF8C   ; 2E
  19C98  dc.l     $1AD08   ; 30
  19C9C  dc.l     $1AD84   ; 32
  19CA0  dc.l     $1AE82   ; 34
  19CA4  dc.l     $1B0BA   ; 36
  19CA8  dc.l     $1B0F0   ; 38
  19CAC  dc.l     $1AA8C   ; 3A
  19CB0  dc.l     $1AED8   ; 3C
  19CB4  dc.l     $1AF52   ; 3E
  19CB8  dc.l     $1B294   ; 40
  19CBC  dc.l     $19EC6   ; 42
  19CC0  dc.l     $1A06C   ; 44
  19CC4  dc.l     $1A108   ; 46
  19CC8  dc.l     $1A16C   ; 48
  19CCC  dc.l     $1A1EE   ; 4A
  19CD0  dc.l     $1A232   ; 4C
  19CD4  dc.l     $1A258   ; 4E
  19CD8  dc.l     $1A28E   ; 50
  19CDC  dc.l     $1A2AE   ; 52
  19CE0  dc.l     $1A2E2   ; 54
  19CE4  dc.l     $1A2FE   ; 56
  19CE8  dc.l     $1B3FC   ; 58

; ---- estado 02: decide_e_anda ----
; Shiva. Tatica pela distancia: corrida (30), salto (2E), defesa (26), agarrao (1A).
loc_1A3CC:
  1A3CC  lea.l    loc_1A4D4(pc), a1
  1A3D0  lea.l    loc_1A6C0(pc), a1
  1A3D4  bclr.b   #$0, $de(a0)
  1A3DA  move.b   $fe(a0), $c0(a0)
  1A3E0  clr.w    $3c(a0)
  1A3E4  jsr      rotina_2577C.l
  1A3EA  jsr      rotina_255D4.l
  1A3F0  jsr      rotina_2598A.l
  1A3F6  jsr      alvo_vulneravel_mais_proximo.l
  1A3FC  bcs.w    loc_1A448
  1A400  jsr      vira_para_o_alvo.l
  1A406  jsr      rotina_22CB8.l
loc_1A40C:
  1A40C  move.w   $ce(a0), d4
  1A410  add.w    d4, d4
  1A412  lea.l    $1a41a(pc, d4.w), a1
  1A416  adda.w   (a1), a1
  1A418  jmp      (a1)
  1A41A  dc       006a 011e 010a 00c8 00b2 00da 00ea 00b4 0110 0170 016e 01ac 0250 01e6 027a
loc_1A438:
  1A438  btst.l   d0, -(a2)
  1A43A  jsr      tatica_5_foge.l
  1A440  jsr      alvo_mais_proximo.l
  1A446  bra.b    loc_1A40C
loc_1A448:
  1A448  move.w   #$2, $d0(a0)
  1A44E  jsr      alvo_mais_proximo.l
  1A454  bcs.b    loc_1A484
  1A456  jsr      vira_para_o_alvo.l
  1A45C  move.w   #$80, d0
  1A460  jsr      rotina_22AB0.l
  1A466  bcs.b    loc_1A484
  1A468  tst.w    d0
  1A46A  bmi.b    loc_1A484
  1A46C  move.w   d0, $d2(a0)
  1A470  move.w   #$c, $d6(a0)
  1A476  bra.w    loc_1A550
  1A47A  dc       317c 0002 00d0 4268 00ce
loc_1A484:
  1A484  andi.w   #$1, $e(a0)
  1A48A  ori.w    #$0, $e(a0)
  1A490  clr.l    $54(a0)
  1A494  clr.l    $50(a0)
loc_1A498:
  1A498  jsr      alvo_mais_proximo.l
  1A49E  btst.b   #$0, $bf(a0)
  1A4A4  beq.b    loc_1A4CA
  1A4A6  cmpi.w   #$8, d3
  1A4AA  bhi.b    loc_1A4CA
  1A4AC  cmpi.w   #$46, d2
  1A4B0  bhi.b    loc_1A4CA
  1A4B2  moveq    #$64, d0
  1A4B4  jsr      aleatorio_ate.l
  1A4BA  cmp.b    $fd(a0), d0
  1A4BE  bhi.b    loc_1A4CA
  1A4C0  cmpi.w   #$48, $e(a2)
  1A4C6  bcc.w    loc_1A7D0
loc_1A4CA:
  1A4CA  subq.w   #$1, $d0(a0)
  1A4CE  bmi.w    loc_1A6C0
  1A4D2  rts
loc_1A4D4:
  1A4D4  jsr      rotina_22B12.l
  1A4DA  bra.b    loc_1A53A
loc_1A4DC:
  1A4DC  jsr      rotina_22B12.l
  1A4E2  subq.w   #$1, $d0(a0)
  1A4E6  bra.b    loc_1A550
loc_1A4E8:
  1A4E8  move.w   $d4(a0), d0
  1A4EC  jsr      rotina_22AB0.l
  1A4F2  bcs.b    loc_1A484
  1A4F4  tst.w    d0
  1A4F6  bmi.b    loc_1A484
  1A4F8  move.w   d0, $d2(a0)
  1A4FC  bra.b    loc_1A53A
loc_1A4FE:
  1A4FE  move.w   d1, d4
  1A500  andi.w   #$1, d4
  1A504  lsl.w    #$3, d4
  1A506  ori.w    #$4, d4
  1A50A  move.w   d4, $d2(a0)
  1A50E  bra.b    loc_1A550
loc_1A510:
  1A510  clr.b    $f515.w
  1A514  jsr      rotina_229FC.l
  1A51A  bcs.w    loc_1A484
  1A51E  add.w    $d4(a0), d0
  1A522  move.w   d0, $d2(a0)
  1A526  bra.b    loc_1A550
loc_1A528:
  1A528  clr.b    $f515.w
  1A52C  jsr      rotina_229FC.l
  1A532  bcs.w    loc_1A484
  1A536  move.w   d0, $d2(a0)
loc_1A53A:
  1A53A  btst.b   #$7, $58(a2)
  1A540  beq.b    loc_1A550
  1A542  tst.w    $5c(a2)
  1A546  bne.b    loc_1A550
  1A548  cmpi.w   #$8, d3
  1A54C  bls.w    loc_1A6C0
loc_1A550:
  1A550  jsr      rotina_2292A.l
  1A556  bra.w    loc_1A498
loc_1A55A:
  1A55A  jsr      rotina_22760.l
  1A560  bcs.b    loc_1A550
  1A562  move.w   $f710.w, d7
  1A566  addi.w   #$ffe8, d7
  1A56A  cmp.w    $40(a0), d7
  1A56E  bgt.w    loc_1A580
  1A572  move.w   $f710.w, d7
  1A576  addi.w   #$158, d7
  1A57A  cmp.w    $40(a0), d7
  1A57E  bge.b    loc_1A550
loc_1A580:
  1A580  cmpi.w   #$8, d3
  1A584  bhi.b    loc_1A550
  1A586  move.l   #$80000, d4
  1A58C  cmpi.w   #$d0, $44(a2)
  1A592  bcs.b    loc_1A596
  1A594  neg.l    d4
loc_1A596:
  1A596  move.l   d4, $54(a0)
  1A59A  bra.b    loc_1A550
loc_1A59C:
  1A59C  cmpi.w   #$8, d3
  1A5A0  bhi.w    loc_1A6C0
  1A5A4  cmpi.w   #$44, d2
  1A5A8  bhi.w    loc_1A6C0
  1A5AC  subq.w   #$1, $d0(a0)
  1A5B0  bpl.b    loc_1A5DA
  1A5B2  addq.w   #$1, $ce(a0)
  1A5B6  move.b   $c3(a0), d0
  1A5BA  jsr      aleatorio_mais_menos.l
  1A5C0  add.b    $c3(a0), d0
  1A5C4  move.w   d0, $d0(a0)
  1A5C8  move.w   #$18, $0(a0)
  1A5CE  andi.w   #$1, $e(a0)
  1A5D4  ori.w    #$4a, $e(a0)
loc_1A5DA:
  1A5DA  rts
loc_1A5DC:
  1A5DC  cmpi.w   #$8, d3
  1A5E0  bhi.w    loc_1A6C0
  1A5E4  cmpi.w   #$44, d2
  1A5E8  bhi.w    loc_1A6C0
  1A5EC  subq.w   #$1, $d0(a0)
  1A5F0  bpl.b    loc_1A5DA
  1A5F2  clr.w    $ce(a0)
  1A5F6  clr.w    $d0(a0)
  1A5FA  move.l   #$b00207, d0
  1A600  jsr      som_poe_na_fila.l
  1A606  move.w   #$1e, $0(a0)
  1A60C  andi.w   #$1, $e(a0)
  1A612  ori.w    #$4c, $e(a0)
  1A618  rts
loc_1A61A:
  1A61A  cmpi.w   #$8, d3
  1A61E  bhi.w    loc_1A6C0
  1A622  cmpi.w   #$44, d2
  1A626  bhi.w    loc_1A6C0
  1A62A  subq.w   #$1, $d0(a0)
  1A62E  bpl.b    loc_1A5DA
  1A630  clr.w    $ce(a0)
  1A634  clr.w    $d0(a0)
  1A638  clr.l    $3c(a0)
  1A63C  move.l   #$fffa0000, $48(a0)
  1A644  move.l   #$1000, $ba(a0)
  1A64C  btst.b   #$0, $f(a0)
  1A652  beq.w    loc_1A65E
  1A656  neg.l    $48(a0)
  1A65A  neg.l    $ba(a0)
loc_1A65E:
  1A65E  clr.l    $4c(a0)
  1A662  move.l   #$341, d0
  1A668  jsr      som_poe_na_fila.l
  1A66E  andi.w   #$1, $e(a0)
  1A674  ori.w    #$50, $e(a0)
  1A67A  move.w   #$3c, $0(a0)
  1A680  rts
loc_1A682:
  1A682  subq.w   #$1, $d0(a0)
  1A686  bpl.b    loc_1A6AE
  1A688  clr.w    $ce(a0)
  1A68C  clr.w    $d0(a0)
  1A690  move.w   #$28, $0(a0)
  1A696  andi.w   #$1, $e(a0)
  1A69C  ori.w    #$56, $e(a0)
  1A6A2  move.l   #$b00206, d0
  1A6A8  jsr      som_poe_na_fila.l
loc_1A6AE:
  1A6AE  rts
loc_1A6B0:
  1A6B0  subq.w   #$1, $d0(a0)
  1A6B4  cmpi.w   #$78, d2
  1A6B8  bcc.w    loc_1A84A
  1A6BC  bra.w    loc_1A53A
loc_1A6C0:
  1A6C0  clr.w    $d0(a0)
  1A6C4  jsr      alvo_vulneravel_mais_proximo.l
  1A6CA  bcs.w    loc_1A448
  1A6CE  cmpi.w   #$8, d3
  1A6D2  bls.b    loc_1A704
  1A6D4  cmpi.w   #$28, d0
  1A6D8  bgt.b    loc_1A6E0
  1A6DA  jmp      tatica_2_aproxima.l
loc_1A6E0:
  1A6E0  btst.b   #$0, $bf(a0)
  1A6E6  beq.w    loc_1A746
  1A6EA  cmpi.w   #$c8, d0
  1A6EE  bcc.w    loc_1A84A
  1A6F2  moveq    #$64, d0
  1A6F4  jsr      aleatorio_ate.l
  1A6FA  sub.b    $cb(a0), d0
  1A6FE  bmi.w    loc_1A802
  1A702  bra.b    loc_1A746
loc_1A704:
  1A704  btst.b   #$7, $58(a2)
  1A70A  beq.b    loc_1A746
  1A70C  tst.w    $5c(a2)
  1A710  beq.b    loc_1A718
  1A712  jmp      tatica_1_sem_rumo.l
loc_1A718:
  1A718  cmpi.w   #$44, d2
  1A71C  bcs.w    loc_1A74E
  1A720  cmpi.w   #$82, d2
  1A724  bcs.w    loc_1A87C
  1A728  btst.b   #$0, $bf(a0)
  1A72E  beq.w    loc_1A84A
  1A732  moveq    #$64, d0
  1A734  jsr      aleatorio_ate.l
  1A73A  cmp.b    $cc(a0), d0
  1A73E  bls.w    loc_1A8B8
  1A742  bra.w    loc_1A84A
loc_1A746:
  1A746  jsr      sorteia_tatica.l
  1A74C  rts
loc_1A74E:
  1A74E  btst.b   #$0, $bf(a0)
  1A754  beq.b    loc_1A760
  1A756  cmpi.w   #$48, $e(a2)
  1A75C  bcc.w    loc_1A7B6
loc_1A760:
  1A760  tst.w    $3c(a2)
  1A764  bne.w    loc_1A782
  1A768  move.w   #$a, $ce(a0)
  1A76E  move.b   $fc(a0), d0
  1A772  jsr      aleatorio_mais_menos.l
  1A778  add.b    $fc(a0), d0
  1A77C  move.w   d0, $d0(a0)
  1A780  rts
loc_1A782:
  1A782  move.w   #$b, $ce(a0)
  1A788  move.b   $c3(a0), d0
  1A78C  jsr      aleatorio_mais_menos.l
  1A792  add.b    $c3(a0), d0
  1A796  move.w   d0, $d0(a0)
  1A79A  rts
loc_1A79C:
  1A79C  move.w   #$d, $ce(a0)
  1A7A2  move.b   $c3(a0), d0
  1A7A6  jsr      aleatorio_mais_menos.l
  1A7AC  add.b    $c3(a0), d0
  1A7B0  move.w   d0, $d0(a0)
  1A7B4  rts
loc_1A7B6:
  1A7B6  move.w   #$c, $ce(a0)
  1A7BC  move.b   $c4(a0), d0
  1A7C0  jsr      aleatorio_mais_menos.l
  1A7C6  add.b    $c4(a0), d0
  1A7CA  move.w   d0, $d0(a0)
  1A7CE  rts
loc_1A7D0:
  1A7D0  bset.b   #$0, $6f(a0)
  1A7D6  clr.l    $48(a0)
  1A7DA  clr.l    $ba(a0)
  1A7DE  clr.w    $d4(a0)
  1A7E2  move.w   #$12, $d0(a0)
  1A7E8  move.w   $40(a2), $b0(a0)
  1A7EE  andi.w   #$1, $e(a0)
  1A7F4  ori.w    #$42, $e(a0)
  1A7FA  move.w   #$26, $0(a0)
  1A800  rts
loc_1A802:
  1A802  move.w   d1, -(a7)
  1A804  jsr      tatica_5_foge.l
  1A80A  move.w   (a7)+, d1
  1A80C  move.w   d1, d4
  1A80E  andi.w   #$1, d4
  1A812  lsl.w    #$3, d4
  1A814  ori.w    #$4, d4
  1A818  move.w   $f710.w, d7
  1A81C  addi.w   #$50, d7
  1A820  movea.l  $d8(a0), a2
  1A824  cmp.w    $40(a2), d7
  1A828  bhi.b    loc_1A82E
  1A82A  moveq    #$c, d4
  1A82C  bra.b    loc_1A83E
loc_1A82E:
  1A82E  move.w   $f710.w, d7
  1A832  addi.w   #$f0, d7
  1A836  cmp.w    $40(a2), d7
  1A83A  bls.b    loc_1A83E
  1A83C  moveq    #$4, d4
loc_1A83E:
  1A83E  move.w   d4, $d2(a0)
  1A842  move.w   #$e, $ce(a0)
  1A848  rts
loc_1A84A:
  1A84A  moveq    #$64, d0
  1A84C  jsr      aleatorio_ate.l
  1A852  cmp.b    $c5(a0), d0
  1A856  bcs.b    loc_1A85C
  1A858  bra.w    rotina_21FB2
loc_1A85C:
  1A85C  bsr.w    rotina_21E5E
  1A860  clr.w    $ce(a0)
  1A864  clr.w    $d0(a0)
  1A868  move.w   #$30, $0(a0)
  1A86E  andi.w   #$1, $e(a0)
  1A874  ori.w    #$1a, $e(a0)
  1A87A  rts
loc_1A87C:
  1A87C  moveq    #$64, d0
  1A87E  jsr      aleatorio_ate.l
  1A884  cmp.b    $c6(a0), d0
  1A888  bcc.w    rotina_21FB2
  1A88C  bsr.w    rotina_21E5E
  1A890  clr.w    $ce(a0)
  1A894  clr.w    $d0(a0)
  1A898  move.l   #$341, d0
  1A89E  jsr      som_poe_na_fila.l
  1A8A4  andi.w   #$1, $e(a0)
  1A8AA  ori.w    #$4, $e(a0)
  1A8B0  move.w   #$2e, $0(a0)
  1A8B6  rts
loc_1A8B8:
  1A8B8  bsr.w    rotina_21E5E
  1A8BC  clr.w    $ce(a0)
  1A8C0  clr.w    $d0(a0)
  1A8C4  move.w   #$ffe0, $3c(a0)
  1A8CA  move.l   #$200000, $50(a0)
  1A8D2  btst.b   #$0, $f(a0)
  1A8D8  bne.w    loc_1A8E0
  1A8DC  neg.l    $50(a0)
loc_1A8E0:
  1A8E0  andi.w   #$1, $e(a0)
  1A8E6  ori.w    #$5e, $e(a0)
  1A8EC  move.w   #$40, $0(a0)
  1A8F2  rts

; ---- estado 04: atingido ----
; Rotina vazia: volta sem fazer nada.
loc_1B26E:
  1B26E  jmp      loc_21E70(pc)

; ---- estado 06: morrendo ----
; Cai (14, 16) e espera 200 quadros.
loc_1B38A:
  1B38A  btst.b   #$0, $bf(a0)
  1B390  beq.b    loc_1B3B8
  1B392  tst.w    $ae(a0)
  1B396  bne.b    loc_1B3A4
  1B398  move.w   #$1e, $d0(a0)
  1B39E  move.w   #$1, $ae(a0)
loc_1B3A4:
  1B3A4  subq.w   #$1, $d0(a0)
  1B3A8  bpl.b    loc_1B3B8
  1B3AA  move.w   #$c8, $d0(a0)
  1B3B0  move.b   #$1, $ff8818.l
loc_1B3B8:
  1B3B8  move.w   #$50, $ce(a0)
  1B3BE  jmp      rotina_24096.l

; ---- estado 08: morto ----
; 80 quadros deitado e passa a 58.
loc_1B3C4:
  1B3C4  move.b   #$1, $f508.w
  1B3CA  bset.b   #$0, $de(a0)
  1B3D0  btst.b   #$0, $bf(a0)
  1B3D6  bne.b    loc_1B3EA
  1B3D8  clr.w    $ce(a0)
  1B3DC  move.w   #$50, $d0(a0)
  1B3E2  move.w   #$58, $0(a0)
  1B3E8  rts
loc_1B3EA:
  1B3EA  subq.w   #$1, $ce(a0)
  1B3EE  bpl.b    loc_1B3F6
  1B3F0  move.b   #$1, $f60d.w
loc_1B3F6:
  1B3F6  rts
  1B3F8  dc       fff8 0000

; ---- estado 0A: derrubado ----
; Cai e levanta com o chute flamejante (3C).
loc_1AAD4:
  1AAD4  jmp      estado_derrubado.l
  1AADA  dc       0006 0000 0000 6000 0000 2000

; ---- estado 0C: agarrado_de_frente ----
; Solta-se com o especial (56), grito 206.
loc_1ABAE:
  1ABAE  bset.b   #$0, $de(a0)
  1ABB4  jsr      rotina_2481A.l
  1ABBA  btst.b   #$7, $6f(a0)
  1ABC0  beq.b    loc_1ABC4
  1ABC2  rts
loc_1ABC4:
  1ABC4  movea.w  $60(a0), a3
  1ABC8  cmpi.w   #$22, $0(a3)
  1ABCE  beq.b    loc_1AC1A
  1ABD0  btst.b   #$0, $89(a3)
  1ABD6  bne.b    loc_1AC1A
  1ABD8  subq.b   #$1, $c0(a0)
  1ABDC  bpl.b    loc_1AC1A
  1ABDE  clr.b    $c0(a0)
  1ABE2  btst.b   #$0, $bf(a0)
  1ABE8  beq.b    loc_1AC1A
  1ABEA  bclr.b   #$4, $58(a0)
  1ABF0  bclr.b   #$5, $58(a3)
  1ABF6  move.w   #$19, $5c(a0)
  1ABFC  andi.w   #$1, $e(a0)
  1AC02  ori.w    #$56, $e(a0)
  1AC08  move.w   #$28, $0(a0)
  1AC0E  move.l   #$b00206, d0
  1AC14  jsr      som_poe_na_fila.l
loc_1AC1A:
  1AC1A  rts

; ---- estado 0E: agarrado_por_tras ----
; Idem.
loc_1AC1C:
  1AC1C  bset.b   #$0, $de(a0)
  1AC22  jsr      rotina_248D0.l
  1AC28  btst.b   #$7, $6f(a0)
  1AC2E  beq.w    loc_1ABC4
  1AC32  rts

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_19CEC:
  19CEC  lea.l    $ae(a0), a1
  19CF0  moveq    #$f, d0
  19CF2  moveq    #$0, d1
loc_19CF4:
  19CF4  move.w   d1, (a1)+
  19CF6  dbra     d0, loc_19CF4
  19CFA  ori.b    #$14, $de(a0)
  19D00  moveq    #$0, d0
  19D02  move.b   $df(a0), d0
  19D06  cmpi.b   #$5, d0
  19D0A  bls.b    loc_19D10
  19D0C  move.b   #$5, d0
loc_19D10:
  19D10  lsl.w    #$5, d0
  19D12  lea.l    $19dba(pc), a2
  19D16  lea.l    (a2, d0.w), a2
  19D1A  lea.l    $e0(a0), a1
  19D1E  moveq    #$1f, d1
loc_19D20:
  19D20  move.b   (a2)+, (a1)+
  19D22  dbra     d1, loc_19D20
  19D26  lsr.w    #$2, d0
  19D28  move.w   d0, d1
  19D2A  lsr.w    #$1, d1
  19D2C  add.w    d1, d0
  19D2E  lea.l    $19e7a(pc), a2
  19D32  lea.l    (a2, d0.w), a2
  19D36  lea.l    $c2(a0), a1
  19D3A  moveq    #$b, d1
loc_19D3C:
  19D3C  move.b   (a2)+, (a1)+
  19D3E  dbra     d1, loc_19D3C
  19D42  bclr.b   #$7, $58(a0)
  19D48  ori.b    #$84, $1e(a0)
  19D4E  move.l   #$4fc00082, $f720.w
  19D56  move.w   #$4, $30(a0)
  19D5C  tst.w    $ce(a0)
  19D60  beq.b    loc_19D9A
  19D62  clr.w    $ce(a0)
  19D66  clr.w    $d0(a0)
  19D6A  clr.w    $d2(a0)
  19D6E  move.w   #$96, $d4(a0)
  19D74  bset.b   #$0, $bf(a0)
  19D7A  bclr.b   #$7, $1e(a0)
  19D80  bset.b   #$7, $5a(a0)
  19D86  move.w   #$48, $0(a0)
  19D8C  andi.w   #$1, $e(a0)
  19D92  ori.w    #$36, $e(a0)
  19D98  rts
loc_19D9A:
  19D9A  bclr.b   #$0, $bf(a0)
  19DA0  move.w   #$42, $0(a0)
  19DA6  andi.w   #$1, $e(a0)
  19DAC  ori.w    #$34, $e(a0)
  19DB2  ori.b    #$90, $5a(a0)
  19DB8  rts
  19DBA  dc       1e0a 0a14 1400 2010 1e10 0404 340a 085e 1e28 1206 281e 1404 2010 0e08 0c14 3800
  19DDA  dc       190a 1414 1400 1a10 1e10 0604 380c 085e 1e28 1806 281e 1604 2410 1208 0c19 3000
  19DFA  dc       140a 1e14 1400 1410 1e10 0c04 3c12 085e 1e28 1c0c 281e 1c04 2010 1808 0828 2800
  19E1A  dc       0a0f 2314 1400 0e10 1a10 1204 4018 085e 1e28 2012 281e 2204 1c10 1e08 0437 2000
  19E3A  dc       050f 2814 1400 0810 1c10 1804 4420 085e 1e28 2618 281e 2804 1810 2408 0246 1800
  19E5A  dc       0505 3214 1400 0210 1210 1e04 4826 085e 1e28 261e 281e 2e04 1410 2a08 0055 1000
  19E7A  dc       0014 2e14 1464 1e00 0132 2800 0010 262d 1e3c 1e00 013c 2800 000c 203c 2828 1e00
  19E9A  dc       023c 2800 0008 1a4b 3c14 1e00 0546 2800 0004 1455 460a 1e00 0850 2800 0002 0e5a
  19EBA  dc       5005 1e00 0950 2800 fff8 0000

; ---- estado 16: soco ----
; (48)
loc_1A8F4:
  1A8F4  bsr.w    rotina_1B382
  1A8F8  jsr      rotina_2577C.l
  1A8FE  jsr      rotina_2598A.l
  1A904  btst.b   #$0, $1e(a0)
  1A90A  beq.b    loc_1A91E
  1A90C  andi.w   #$1, $e(a0)
  1A912  ori.w    #$0, $e(a0)
  1A918  move.w   #$2, $0(a0)
loc_1A91E:
  1A91E  rts

; ---- estado 1A: agarra_de_frente ----
; Segura (08): 2 golpes (2A) ou arremesso (22).
loc_1A93C:
  1A93C  bset.b   #$0, $de(a0)
  1A942  jsr      rotina_2577C.l
  1A948  movea.w  $5e(a0), a2
  1A94C  btst.b   #$5, $58(a0)
  1A952  beq.w    loc_21F7C
  1A956  btst.b   #$4, $58(a2)
  1A95C  beq.w    loc_21F7C
  1A960  btst.b   #$0, $5a(a2)
  1A966  bne.b    loc_1A996
  1A968  bclr.b   #$1, $bf(a0)
  1A96E  bne.b    loc_1A9E6
  1A970  subq.w   #$1, $68(a0)
  1A974  move.b   $ca(a0), d0
  1A978  cmp.b    $69(a0), d0
  1A97C  bne.b    loc_1A996
  1A97E  move.w   #$2, $d0(a0)
  1A984  andi.w   #$1, $e(a0)
  1A98A  ori.w    #$52, $e(a0)
  1A990  move.w   #$2a, $0(a0)
loc_1A996:
  1A996  rts

; ---- estado 1C: agarra_por_tras ----
; Segura (0A) e arremessa (22), grito 206.
loc_1A998:
  1A998  bset.b   #$0, $de(a0)
  1A99E  jsr      rotina_2577C.l
  1A9A4  jsr      rotina_21F22(pc)
  1A9A8  bcs.b    loc_1A9E4
  1A9AA  movea.w  $5e(a0), a2
  1A9AE  btst.b   #$0, $5a(a2)
  1A9B4  bne.b    loc_1A9E4
  1A9B6  movea.w  $5e(a0), a2
  1A9BA  btst.b   #$5, $58(a0)
  1A9C0  beq.w    loc_21F7C
  1A9C4  btst.b   #$4, $58(a2)
  1A9CA  beq.w    loc_21F7C
  1A9CE  bclr.b   #$1, $bf(a0)
  1A9D4  bne.b    loc_1A9E6
  1A9D6  subq.w   #$1, $68(a0)
  1A9DA  move.b   $ca(a0), d0
  1A9DE  cmp.b    $69(a0), d0
  1A9E2  beq.b    loc_1A9E6
loc_1A9E4:
  1A9E4  rts
loc_1A9E6:
  1A9E6  move.l   #$fffd0000, $4c(a0)
  1A9EE  movea.w  $5e(a0), a1
  1A9F2  bset.b   #$7, $6f(a1)
  1A9F8  bclr.b   #$7, $58(a1)
  1A9FE  bset.b   #$0, $de(a0)
  1AA04  andi.b   #$5f, $58(a0)
  1AA0A  move.l   #$b00206, d0
  1AA10  jsr      som_poe_na_fila.l
  1AA16  andi.w   #$1, $e(a0)
  1AA1C  ori.w    #$58, $e(a0)
  1AA22  move.w   #$22, $0(a0)
  1AA28  rts

; ---- estado 1E: chute_alto ----
; (4C) Fica na animacao de ataque ate o fim, testando a caixa do golpe a cada quadro (0x25320), e volta para 02.
loc_1A920:
  1A920  bsr.w    rotina_1B382
  1A924  jsr      rotina_2577C.l
  1A92A  jsr      rotina_2598A.l
  1A930  btst.b   #$0, $1e(a0)
  1A936  bne.w    loc_1AAA2
  1A93A  rts

; ---- estado 20: nada ----
; Rotina vazia: volta sem fazer nada.
loc_1AA8A:
  1AA8A  rts

; ---- estado 22: arremessa ----
; (58)
loc_1AA2A:
  1AA2A  btst.b   #$0, $1e(a0)
  1AA30  bne.w    loc_1AA7C
  1AA34  cmpi.w   #$4, $18(a0)
  1AA3A  bhi.b    loc_1AA7A
  1AA3C  cmpi.w   #$1, $18(a0)
  1AA42  beq.b    loc_1AA5E
  1AA44  addi.l   #$18000, $50(a0)
  1AA4C  btst.b   #$0, $f(a0)
  1AA52  bne.w    loc_1AA5E
  1AA56  subi.l   #$30000, $50(a0)
loc_1AA5E:
  1AA5E  move.l   $4c(a0), d0
  1AA62  add.l    d0, $3c(a0)
  1AA66  addi.l   #$4000, $4c(a0)
  1AA6E  bmi.b    loc_1AA7A
  1AA70  tst.l    $3c(a0)
  1AA74  bmi.b    loc_1AA7A
  1AA76  clr.l    $3c(a0)
loc_1AA7A:
  1AA7A  rts
loc_1AA7C:
  1AA7C  clr.l    $3c(a0)
  1AA80  bclr.b   #$0, $de(a0)
  1AA86  jmp      loc_21F7C(pc)

; ---- estado 24: pausa ----
; Rotina curta de apoio.
loc_1AA8E:
  1AA8E  jsr      rotina_2577C.l
  1AA94  jsr      rotina_2598A.l
  1AA9A  subq.w   #$1, $d0(a0)
  1AA9E  beq.b    loc_1AAA2
  1AAA0  rts
loc_1AAA2:
  1AAA2  andi.w   #$1, $e(a0)
  1AAA8  ori.w    #$0, $e(a0)
  1AAAE  move.w   #$2, $0(a0)
  1AAB4  bset.b   #$7, $58(a0)
  1AABA  bclr.b   #$0, $de(a0)
  1AAC0  clr.w    $ce(a0)
  1AAC4  clr.w    $d0(a0)
  1AAC8  clr.w    $3c(a0)
  1AACC  move.b   $c7(a0), $d1(a0)
  1AAD2  rts

; ---- estado 26: defesa ----
; Guarda (42): golpe so empurra; 24 quadros.
loc_1AAE6:
  1AAE6  jsr      rotina_21E28.l
  1AAEC  jsr      rotina_2598A.l
  1AAF2  lea.l    $1aada(pc), a1
  1AAF6  bclr.b   #$2, $58(a0)
  1AAFC  beq.b    loc_1AB34
  1AAFE  move.l   $0(a1), $48(a0)
  1AB04  move.l   $4(a1), $ba(a0)
  1AB0A  move.w   #$18, $d0(a0)
  1AB10  subq.b   #$1, $6c(a0)
  1AB14  bgt.b    loc_1AB34
  1AB16  tst.w    $8a(a0)
  1AB1A  bne.b    loc_1AB24
  1AB1C  move.b   #$2, $6c(a0)
  1AB22  bra.b    loc_1AB34
loc_1AB24:
  1AB24  subq.w   #$1, $8a(a0)
  1AB28  addi.b   #$34, $6c(a0)
  1AB2E  move.b   #$34, $6d(a0)
loc_1AB34:
  1AB34  move.l   $ba(a0), d0
  1AB38  beq.b    loc_1AB88
  1AB3A  tst.w    $d4(a0)
  1AB3E  bne.b    loc_1AB5E
  1AB40  movea.l  $d8(a0), a2
  1AB44  move.w   $40(a2), d1
  1AB48  sub.w    $b0(a0), d1
  1AB4C  bne.b    loc_1AB54
  1AB4E  move.w   #$1, $d4(a0)
loc_1AB54:
  1AB54  move.w   $40(a2), $b0(a0)
  1AB5A  bra.w    loc_1AB88
loc_1AB5E:
  1AB5E  sub.l    d0, $48(a0)
  1AB62  bpl.b    loc_1AB6C
  1AB64  clr.l    $ba(a0)
  1AB68  clr.l    $48(a0)
loc_1AB6C:
  1AB6C  move.l   $48(a0), $50(a0)
  1AB72  move.l   $8(a1), d0
  1AB76  add.l    d0, $ba(a0)
  1AB7A  btst.b   #$0, $f(a0)
  1AB80  beq.w    loc_1AB88
  1AB84  neg.l    $50(a0)
loc_1AB88:
  1AB88  subq.w   #$1, $d0(a0)
  1AB8C  bpl.b    loc_1ABAC
  1AB8E  bclr.b   #$0, $6f(a0)
  1AB94  jsr      tatica_5_foge.l
  1AB9A  andi.w   #$1, $e(a0)
  1ABA0  ori.w    #$0, $e(a0)
  1ABA6  move.w   #$2, $0(a0)
loc_1ABAC:
  1ABAC  rts

; ---- estado 28: especial ----
; Golpe em quem o segurava.
loc_1B272:
  1B272  move.w   #$2, $5c(a0)
  1B278  jmp      loc_1A920(pc)
  1B27C  dc       0001 8000 fffc 8000 0000 4000 0003 0000 fff9 0000 0000 6000

; ---- estado 2A: golpes_no_agarrado ----
; (52)
loc_1AC34:
  1AC34  bset.b   #$0, $de(a0)
  1AC3A  jsr      rotina_2577C.l
  1AC40  tst.b    $59(a0)
  1AC44  beq.b    loc_1AC4C
  1AC46  subq.b   #$1, $59(a0)
  1AC4A  rts
loc_1AC4C:
  1AC4C  movea.w  $5e(a0), a2
  1AC50  btst.b   #$4, $58(a2)
  1AC56  beq.w    loc_21F7C
  1AC5A  btst.b   #$0, $1e(a0)
  1AC60  bne.b    loc_1AC68
  1AC62  bsr.w    rotina_1B382
loc_1AC66:
  1AC66  rts
loc_1AC68:
  1AC68  subq.w   #$1, $d0(a0)
  1AC6C  bne.b    loc_1AC66
  1AC6E  movea.w  $5e(a0), a2
  1AC72  move.w   #$2c, $0(a0)
  1AC78  andi.w   #$1, $e(a0)
  1AC7E  ori.w    #$6, $e(a0)
  1AC84  move.l   $40(a2), d0
  1AC88  move.l   $40(a0), d1
  1AC8C  sub.l    d1, d0
  1AC8E  move.l   d0, $48(a0)
  1AC92  move.l   d0, $50(a0)
  1AC96  move.w   #$ffc0, $3c(a0)
  1AC9C  andi.w   #$1, $e(a2)
  1ACA2  ori.w    #$e, $e(a2)
  1ACA8  move.w   #$e, $0(a2)
  1ACAE  rts

; ---- estado 2C: passa_por_cima ----
; Vira por cima do jogador (06) e continua pelas costas.
loc_1ACB0:
  1ACB0  bset.b   #$0, $de(a0)
  1ACB6  movea.w  $5e(a0), a3
  1ACBA  bclr.b   #$7, $58(a0)
  1ACC0  bclr.b   #$7, $58(a3)
  1ACC6  btst.b   #$0, $1e(a0)
  1ACCC  beq.b    loc_1AD06
  1ACCE  bset.b   #$7, $58(a0)
  1ACD4  bset.b   #$7, $58(a3)
  1ACDA  clr.l    $3c(a0)
  1ACDE  move.l   $48(a0), $50(a0)
  1ACE4  clr.l    $48(a0)
  1ACE8  andi.w   #$1, $e(a0)
  1ACEE  ori.w    #$a, $e(a0)
  1ACF4  eori.w   #$1, $e(a0)
  1ACFA  move.w   #$1c, $0(a0)
  1AD00  move.w   #$a, $68(a0)
loc_1AD06:
  1AD06  rts

; ---- estado 2E: salto ----
; X 2, Z -5,5 (som 207). Conforme a distancia abre joelhada ou voadora (36).
loc_1AF8C:
  1AF8C  jsr      rotina_2577C.l
  1AF92  jsr      rotina_2598A.l
  1AF98  move.w   $18(a0), d0
  1AF9C  cmpi.w   #$2, d0
  1AFA0  beq.b    loc_1AFF0
  1AFA2  cmpi.w   #$3, d0
  1AFA6  beq.b    loc_1AFF0
  1AFA8  cmpi.w   #$1, $16(a0)
  1AFAE  bne.b    loc_1AFB6
  1AFB0  cmpi.w   #$4, d0
  1AFB4  beq.b    loc_1AFC2
loc_1AFB6:
  1AFB6  btst.b   #$0, $1e(a0)
  1AFBC  bne.w    loc_1AAA2
  1AFC0  rts
loc_1AFC2:
  1AFC2  clr.l    $3c(a0)
  1AFC6  move.l   #$20000, $48(a0)
  1AFCE  move.l   #$fffa8000, $4c(a0)
  1AFD6  move.l   #$341, d0
  1AFDC  jsr      som_poe_na_fila.l
  1AFE2  btst.b   #$0, $f(a0)
  1AFE8  bne.b    loc_1AFB6
  1AFEA  neg.l    $48(a0)
  1AFEE  bra.b    loc_1AFB6
loc_1AFF0:
  1AFF0  addq.w   #$1, $f800.w
  1AFF4  bset.b   #$0, $de(a0)
  1AFFA  move.l   $48(a0), $50(a0)
  1B000  move.l   $4c(a0), d0
  1B004  addi.l   #$4000, $4c(a0)
  1B00C  add.l    d0, $3c(a0)
  1B010  bmi.b    loc_1B036
  1B012  move.l   #$342, d0
  1B018  jsr      som_poe_na_fila.l
  1B01E  clr.l    $3c(a0)
  1B022  clr.l    $50(a0)
  1B026  clr.l    $48(a0)
  1B02A  clr.l    $4c(a0)
  1B02E  move.w   #$1, $16(a0)
  1B034  bra.b    loc_1AFB6
loc_1B036:
  1B036  move.w   $0(a0), d0
  1B03A  cmpi.w   #$36, d0
  1B03E  beq.w    loc_1AFB6
  1B042  cmpi.w   #$36, d0
  1B046  beq.w    loc_1AFB6
  1B04A  jsr      alvo_mais_proximo.l
  1B050  bcs.w    loc_1AFB6
  1B054  cmpi.w   #$8, d3
  1B058  bhi.w    loc_1AFB6
  1B05C  cmpi.w   #$64, d2
  1B060  bhi.w    loc_1AFB6
  1B064  bclr.b   #$1, $bf(a0)
  1B06A  bne.b    loc_1B09A
  1B06C  cmpi.w   #$5a, d2
  1B070  bhi.b    loc_1B09A
  1B072  btst.b   #$0, $bf(a0)
  1B078  beq.b    loc_1B09A
  1B07A  move.l   #$b00206, d0
  1B080  jsr      som_poe_na_fila.l
  1B086  andi.w   #$1, $e(a0)
  1B08C  ori.w    #$4e, $e(a0)
  1B092  move.w   #$36, $0(a0)
  1B098  rts
loc_1B09A:
  1B09A  andi.w   #$1, $e(a0)
  1B0A0  ori.w    #$50, $e(a0)
  1B0A6  move.w   #$36, $0(a0)
  1B0AC  move.l   #$b00207, d0
  1B0B2  jsr      som_poe_na_fila.l
  1B0B8  rts

; ---- estado 30: toma_impulso ----
; Agacha (1A) e dispara a 7 px por quadro.
loc_1AD08:
  1AD08  jsr      rotina_2577C.l
  1AD0E  jsr      rotina_2598A.l
  1AD14  btst.b   #$0, $1e(a0)
  1AD1A  beq.w    loc_1AD82
  1AD1E  move.l   #$70000, $48(a0)
  1AD26  move.l   #$ffffe000, $ba(a0)
  1AD2E  move.w   #$20, $d0(a0)
  1AD34  movea.l  $d8(a0), a2
  1AD38  move.l   $44(a2), d0
  1AD3C  sub.l    $44(a0), d0
  1AD40  asr.l    #$6, d0
  1AD42  move.l   d0, d1
  1AD44  add.l    d0, d0
  1AD46  add.l    d1, d0
  1AD48  move.l   d0, $b6(a0)
  1AD4C  btst.b   #$0, $bf(a0)
  1AD52  bne.b    loc_1AD58
  1AD54  clr.l    $b6(a0)
loc_1AD58:
  1AD58  moveq    #$0, d1
  1AD5A  moveq    #$64, d0
  1AD5C  jsr      aleatorio_ate.l
  1AD62  sub.b    $c8(a0), d0
  1AD66  bcs.w    loc_1AD6C
  1AD6A  addq.b   #$1, d1
loc_1AD6C:
  1AD6C  move.b   d1, $be(a0)
  1AD70  move.w   #$32, $0(a0)
  1AD76  andi.w   #$1, $e(a0)
  1AD7C  ori.w    #$1c, $e(a0)
loc_1AD82:
  1AD82  rts

; ---- estado 32: deslizada ----
; (1C) termina em chute flamejante (3C, grito 222), 38 ou freio (34).
loc_1AD84:
  1AD84  jsr      rotina_2577C.l
  1AD8A  jsr      rotina_2598A.l
  1AD90  subq.w   #$1, $d0(a0)
  1AD94  beq.w    loc_1AE66
  1AD98  move.l   $48(a0), $50(a0)
  1AD9E  move.l   $ba(a0), d0
  1ADA2  add.l    d0, $48(a0)
  1ADA6  move.l   $b6(a0), $54(a0)
  1ADAC  btst.b   #$0, $f(a0)
  1ADB2  bne.w    loc_1ADBA
  1ADB6  neg.l    $50(a0)
loc_1ADBA:
  1ADBA  jsr      alvo_vulneravel_mais_proximo.l
  1ADC0  bcs.w    loc_1AE64
  1ADC4  cmpi.w   #$8, d3
  1ADC8  bhi.w    loc_1AE64
  1ADCC  nop
  1ADCE  nop
  1ADD0  nop
  1ADD2  tst.b    $be(a0)
  1ADD6  bne.b    loc_1AE2E
  1ADD8  cmpi.w   #$50, d2
  1ADDC  bhi.b    loc_1AE2C
  1ADDE  clr.l    $3c(a0)
  1ADE2  move.l   #$fffa0000, $48(a0)
  1ADEA  move.l   #$1000, $ba(a0)
  1ADF2  btst.b   #$0, $f(a0)
  1ADF8  beq.w    loc_1AE04
  1ADFC  neg.l    $48(a0)
  1AE00  neg.l    $ba(a0)
loc_1AE04:
  1AE04  clr.l    $4c(a0)
  1AE08  bclr.b   #$7, $58(a0)
  1AE0E  move.l   #$b00207, d0
  1AE14  jsr      som_poe_na_fila.l
  1AE1A  andi.w   #$1, $e(a0)
  1AE20  ori.w    #$50, $e(a0)
  1AE26  move.w   #$3c, $0(a0)
loc_1AE2C:
  1AE2C  rts
loc_1AE2E:
  1AE2E  cmpi.w   #$64, d2
  1AE32  bhi.b    loc_1AE64
  1AE34  move.l   #$ffff4000, $ba(a0)
  1AE3C  clr.w    $d0(a0)
  1AE40  bset.b   #$0, $de(a0)
  1AE46  move.l   #$e00222, d0
  1AE4C  jsr      som_poe_na_fila.l
  1AE52  andi.w   #$1, $e(a0)
  1AE58  ori.w    #$54, $e(a0)
  1AE5E  move.w   #$38, $0(a0)
loc_1AE64:
  1AE64  rts
loc_1AE66:
  1AE66  move.l   #$ffff8000, $ba(a0)
  1AE6E  move.w   #$34, $0(a0)
  1AE74  andi.w   #$1, $e(a0)
  1AE7A  ori.w    #$1e, $e(a0)
  1AE80  rts

; ---- estado 34: freia ----
; (1E)
loc_1AE82:
  1AE82  jsr      rotina_2577C.l
  1AE88  jsr      rotina_2598A.l
  1AE8E  btst.b   #$0, $1e(a0)
  1AE94  bne.w    loc_1AAA2
  1AE98  cmpi.w   #$2, $18(a0)
  1AE9E  bne.b    loc_1AED6
  1AEA0  move.l   $48(a0), $50(a0)
  1AEA6  move.l   $b6(a0), $54(a0)
  1AEAC  move.l   $ba(a0), d0
  1AEB0  add.l    d0, $48(a0)
  1AEB4  bpl.b    loc_1AEC8
  1AEB6  clr.l    $48(a0)
  1AEBA  move.w   #$1, $16(a0)
  1AEC0  addi.l   #$200000, $50(a0)
loc_1AEC8:
  1AEC8  btst.b   #$0, $f(a0)
  1AECE  bne.w    loc_1AED6
  1AED2  neg.l    $50(a0)
loc_1AED6:
  1AED6  rts

; ---- estado 36: chute_no_ar ----
; (4E, 50)
loc_1B0BA:
  1B0BA  bsr.w    rotina_1B382
  1B0BE  jsr      rotina_2577C.l
  1B0C4  jsr      rotina_2598A.l
  1B0CA  tst.b    $59(a0)
  1B0CE  beq.b    loc_1B0D6
  1B0D0  subq.b   #$1, $59(a0)
  1B0D4  rts
loc_1B0D6:
  1B0D6  btst.b   #$0, $1e(a0)
  1B0DC  bne.w    loc_1AAA2
  1B0E0  move.w   $18(a0), d0
  1B0E4  cmpi.w   #$2, d0
  1B0E8  beq.w    loc_1AFF0
  1B0EC  bra.w    loc_1AFB6

; ---- estado 38: chute_flamejante ----
; 28 quadros invencivel.
loc_1B0F0:
  1B0F0  subq.w   #$1, $d0(a0)
  1B0F4  bpl.b    loc_1B0FA
  1B0F6  clr.w    $d0(a0)
loc_1B0FA:
  1B0FA  cmpi.w   #$1, $d0(a0)
  1B100  bne.b    loc_1B10A
  1B102  lea.l    loc_1B10A(pc), a6
  1B106  jmp      loc_1B24A(pc)
loc_1B10A:
  1B10A  bsr.w    rotina_1B382
  1B10E  btst.b   #$1, $58(a0)
  1B114  beq.b    loc_1B126
  1B116  btst.b   #$0, $bf(a0)
  1B11C  bne.b    loc_1B126
  1B11E  lea.l    loc_1B126(pc), a6
  1B122  jmp      loc_1B20A(pc)
loc_1B126:
  1B126  jsr      rotina_2577C.l
  1B12C  jsr      rotina_2598A.l
  1B132  btst.b   #$0, $1e(a0)
  1B138  bne.w    loc_1AAA2
  1B13C  move.w   $18(a0), d0
  1B140  cmpi.w   #$7, d0
  1B144  bcc.b    loc_1B192
  1B146  cmpi.w   #$5, d0
  1B14A  beq.w    loc_1B1D6
  1B14E  cmpi.w   #$4, d0
  1B152  beq.w    loc_1B1D6
  1B156  cmpi.w   #$3, d0
  1B15A  beq.w    loc_1B1D6
  1B15E  cmpi.w   #$2, d0
  1B162  beq.w    loc_1B1D6
loc_1B166:
  1B166  move.w   $18(a0), d0
  1B16A  cmpi.w   #$1, $16(a0)
  1B170  bne.w    loc_1B186
  1B174  cmpi.w   #$9, d0
  1B178  beq.b    loc_1B18A
  1B17A  cmpi.w   #$6, d0
  1B17E  beq.b    loc_1B1B4
  1B180  cmpi.w   #$5, d0
  1B184  beq.b    loc_1B188
loc_1B186:
  1B186  rts
loc_1B188:
  1B188  bra.b    loc_1B186
loc_1B18A:
  1B18A  move.w   #$1c, $5c(a0)
  1B190  bra.b    loc_1B186
loc_1B192:
  1B192  move.l   $48(a0), $50(a0)
  1B198  move.l   $ba(a0), d0
  1B19C  add.l    d0, $48(a0)
  1B1A0  bpl.b    loc_1B1A6
  1B1A2  clr.l    $48(a0)
loc_1B1A6:
  1B1A6  btst.b   #$0, $f(a0)
  1B1AC  bne.b    loc_1B166
  1B1AE  neg.l    $50(a0)
  1B1B2  bra.b    loc_1B166
loc_1B1B4:
  1B1B4  clr.l    $3c(a0)
  1B1B8  move.l   #$8000, $48(a0)
  1B1C0  move.l   #$fffd0000, $4c(a0)
  1B1C8  btst.b   #$0, $f(a0)
  1B1CE  bne.b    loc_1B186
  1B1D0  neg.l    $48(a0)
  1B1D4  bra.b    loc_1B186
loc_1B1D6:
  1B1D6  move.l   $48(a0), $50(a0)
  1B1DC  move.l   $4c(a0), d0
  1B1E0  addi.l   #$4000, $4c(a0)
  1B1E8  add.l    d0, $3c(a0)
  1B1EC  bmi.w    loc_1B166
  1B1F0  clr.l    $3c(a0)
  1B1F4  clr.l    $50(a0)
  1B1F8  clr.l    $48(a0)
  1B1FC  clr.l    $4c(a0)
  1B200  move.w   #$1, $16(a0)
  1B206  bra.w    loc_1B166
loc_1B20A:
  1B20A  tst.w    $d0(a0)
  1B20E  bne.b    loc_1B248
  1B210  lea.l    $fa40.w, a1
  1B214  lea.l    $fac0.w, a2
  1B218  movem.l  (a1)+, d0-d7
  1B21C  movem.l  d0-d7, (a2)
  1B220  lea.l    $20(a2), a2
  1B224  movem.l  (a1)+, d0-d7
  1B228  movem.l  d0-d7, (a2)
  1B22C  lea.l    $fa40.w, a1
  1B230  moveq    #$f, d0
loc_1B232:
  1B232  move.l   #$eee0eee, (a1)+
  1B238  dbra     d0, loc_1B232
  1B23C  move.b   #$1, $f500.w
  1B242  move.w   #$5, $d0(a0)
loc_1B248:
  1B248  jmp      (a6)
loc_1B24A:
  1B24A  lea.l    $fac0.w, a1
  1B24E  lea.l    $fa40.w, a2
  1B252  movem.l  (a1)+, d0-d7
  1B256  movem.l  d0-d7, (a2)
  1B25A  lea.l    $20(a2), a2
  1B25E  movem.l  (a1)+, d0-d7
  1B262  movem.l  d0-d7, (a2)
  1B266  move.b   #$1, $f500.w
  1B26C  jmp      (a6)

; ---- estado 3A: nada_b ----
; Rotina vazia: volta sem fazer nada.
loc_1AA8C:
  1AA8C  rts

; ---- estado 3C: mortal_flamejante ----
; (50) avanca 4 px por quadro.
loc_1AED8:
  1AED8  bsr.w    rotina_1B382
  1AEDC  jsr      rotina_2577C.l
  1AEE2  jsr      rotina_2598A.l
  1AEE8  tst.b    $59(a0)
  1AEEC  beq.b    loc_1AEF4
  1AEEE  subq.b   #$1, $59(a0)
  1AEF2  rts
loc_1AEF4:
  1AEF4  btst.b   #$0, $1e(a0)
  1AEFA  bne.w    loc_1AAA2
  1AEFE  bset.b   #$0, $de(a0)
  1AF04  move.l   $48(a0), d0
  1AF08  add.l    $ba(a0), d0
  1AF0C  move.l   d0, $48(a0)
  1AF10  move.l   $48(a0), $50(a0)
  1AF16  move.l   #$fffb0000, d0
  1AF1C  add.l    d0, $3c(a0)
  1AF20  cmpi.w   #$ffc0, $3c(a0)
  1AF26  bge.b    loc_1AF50
  1AF28  move.l   #$40000, $48(a0)
  1AF30  btst.b   #$0, $f(a0)
  1AF36  bne.w    loc_1AF3E
  1AF3A  neg.l    $48(a0)
loc_1AF3E:
  1AF3E  andi.w   #$1, $e(a0)
  1AF44  ori.w    #$44, $e(a0)
  1AF4A  move.w   #$3e, $0(a0)
loc_1AF50:
  1AF50  rts

; ---- estado 3E: termina_o_mortal ----
; (44)
loc_1AF52:
  1AF52  move.l   $48(a0), $50(a0)
  1AF58  move.l   $4c(a0), d0
  1AF5C  addi.l   #$6000, $4c(a0)
  1AF64  add.l    d0, $3c(a0)
  1AF68  bmi.b    loc_1AF8A
  1AF6A  move.l   #$342, d0
  1AF70  jsr      som_poe_na_fila.l
  1AF76  clr.l    $3c(a0)
  1AF7A  clr.l    $50(a0)
  1AF7E  clr.l    $48(a0)
  1AF82  clr.l    $4c(a0)
  1AF86  bra.w    loc_1AAA2
loc_1AF8A:
  1AF8A  rts

; ---- estado 40: salto_b ----
; (4E), grito 206.
loc_1B294:
  1B294  bsr.w    rotina_1B382
  1B298  jsr      rotina_2577C.l
  1B29E  jsr      rotina_2598A.l
  1B2A4  move.w   $18(a0), d0
  1B2A8  cmpi.w   #$6, d0
  1B2AC  beq.b    loc_1B2D0
  1B2AE  cmpi.w   #$4, d0
  1B2B2  beq.b    loc_1B2DE
  1B2B4  cmpi.w   #$3, d0
  1B2B8  beq.w    loc_1B2FC
  1B2BC  cmpi.w   #$2, d0
  1B2C0  beq.w    loc_1B348
  1B2C4  btst.b   #$0, $1e(a0)
  1B2CA  bne.w    loc_1AAA2
loc_1B2CE:
  1B2CE  rts
loc_1B2D0:
  1B2D0  cmpi.w   #$1, $16(a0)
  1B2D6  bne.b    loc_1B2CE
  1B2D8  clr.w    $3c(a0)
  1B2DC  rts
loc_1B2DE:
  1B2DE  lea.l    $1b288(pc), a1
  1B2E2  move.l   (a1)+, $48(a0)
  1B2E6  move.l   (a1)+, $4c(a0)
  1B2EA  move.l   (a1)+, $b2(a0)
  1B2EE  btst.b   #$0, $f(a0)
  1B2F4  bne.b    loc_1B2CE
  1B2F6  neg.l    $48(a0)
  1B2FA  rts
loc_1B2FC:
  1B2FC  tst.w    $4c(a0)
  1B300  bmi.b    loc_1B310
  1B302  cmpi.w   #$ffd0, $3c(a0)
  1B308  ble.b    loc_1B310
  1B30A  move.w   #$0, $16(a0)
loc_1B310:
  1B310  move.w   $e(a0), d0
  1B314  andi.w   #$fffe, d0
  1B318  cmpi.w   #$4e, d0
  1B31C  beq.b    loc_1B348
  1B31E  jsr      alvo_mais_proximo.l
  1B324  cmpi.w   #$8, d3
  1B328  bhi.b    loc_1B348
  1B32A  cmpi.w   #$5a, d2
  1B32E  bcc.b    loc_1B348
  1B330  move.l   #$b00206, d0
  1B336  jsr      som_poe_na_fila.l
  1B33C  andi.w   #$1, $e(a0)
  1B342  ori.w    #$4e, $e(a0)
loc_1B348:
  1B348  bset.b   #$0, $de(a0)
  1B34E  addq.w   #$1, $16(a0)
  1B352  move.l   $48(a0), $50(a0)
  1B358  move.l   $4c(a0), d0
  1B35C  move.l   $b2(a0), d1
  1B360  add.l    d1, $4c(a0)
  1B364  add.l    d0, $3c(a0)
  1B368  bmi.b    loc_1B380
  1B36A  clr.l    $3c(a0)
  1B36E  clr.l    $50(a0)
  1B372  clr.l    $48(a0)
  1B376  clr.l    $4c(a0)
  1B37A  move.w   #$1, $16(a0)
loc_1B380:
  1B380  rts
rotina_1B382:
  1B382  jsr      rotina_25320.l
  1B388  rts

; ---- estado 42: pendurado_no_navio ----
; Entrada da fase 1: desce do alto (34).
loc_19EC6:
  19EC6  btst.b   #$2, $bf(a0)
  19ECC  beq.w    loc_19F84
  19ED0  move.w   $18(a0), d0
  19ED4  cmpi.w   #$5, d0
  19ED8  beq.w    loc_19FFE
  19EDC  cmpi.w   #$4, d0
  19EE0  bne.b    loc_19EF0
  19EE2  move.b   #$1, $ff8814.l
  19EEA  clr.b    $f508.w
  19EEE  bra.b    loc_19F64
loc_19EF0:
  19EF0  cmpi.w   #$2, d0
  19EF4  bne.b    loc_19F10
  19EF6  cmpi.w   #$1, $16(a0)
  19EFC  bne.b    loc_19F64
  19EFE  move.w   d0, -(a7)
  19F00  lea.l    loc_19F08(pc), a6
  19F04  jmp      loc_1A04E(pc)
loc_19F08:
  19F08  move.w   (a7)+, d0
  19F0A  move.l   d2, $b6(a0)
  19F0E  bra.b    loc_19F64
loc_19F10:
  19F10  cmpi.w   #$1, d0
  19F14  bne.b    loc_19F64
  19F16  move.l   $b6(a0), $54(a0)
  19F1C  move.l   $4c(a0), d1
  19F20  addi.l   #$4000, $4c(a0)
  19F28  add.l    d1, $3c(a0)
  19F2C  bmi.b    loc_19F82
  19F2E  clr.l    $3c(a0)
  19F32  clr.l    $48(a0)
  19F36  clr.l    $4c(a0)
  19F3A  clr.l    $b6(a0)
  19F3E  bclr.b   #$7, $5a(a0)
  19F44  move.l   #$341, d0
  19F4A  jsr      som_poe_na_fila.l
  19F50  move.w   #$44, $0(a0)
  19F56  andi.w   #$1, $e(a0)
  19F5C  ori.w    #$0, $e(a0)
  19F62  rts
loc_19F64:
  19F64  cmpi.w   #$1, $16(a0)
  19F6A  bne.b    loc_19F82
  19F6C  add.w    d0, d0
  19F6E  lea.l    $1a03a(pc), a1
  19F72  move.w   -$2(a1, d0.w), d1
  19F76  add.w    d1, $38(a0)
  19F7A  move.w   $8(a1, d0.w), d1
  19F7E  add.w    d1, $3c(a0)
loc_19F82:
  19F82  rts
loc_19F84:
  19F84  jsr      jogador1_vivo.l
  19F8A  bcc.b    loc_19F94
  19F8C  jsr      jogador2_vivo.l
  19F92  bcs.b    loc_19FF8
loc_19F94:
  19F94  lea.l    $df00.w, a1
  19F98  lea.l    $e000.w, a2
  19F9C  tst.w    $0(a1)
  19FA0  beq.b    loc_19FAA
  19FA2  cmpi.w   #$58, $0(a1)
  19FA8  bcc.b    loc_19FC2
loc_19FAA:
  19FAA  tst.w    $0(a2)
  19FAE  beq.b    loc_19FC4
  19FB0  cmpi.w   #$58, $0(a2)
  19FB6  bcc.b    loc_19FC4
  19FB8  move.w   $40(a1), d0
  19FBC  cmp.w    $40(a2), d0
  19FC0  bcc.b    loc_19FC4
loc_19FC2:
  19FC2  movea.l  a2, a1
loc_19FC4:
  19FC4  cmpi.w   #$253, $40(a1)
  19FCA  bcs.b    loc_19FF8
  19FCC  move.l   a1, $d8(a0)
  19FD0  lea.l    $19ec2(pc), a1
  19FD4  move.l   (a1), $4c(a0)
  19FD8  clr.l    $3c(a0)
  19FDC  bset.b   #$2, $bf(a0)
  19FE2  move.b   #$1, $f508.w
  19FE8  move.w   #$110, $f674.w
  19FEE  moveq    #$1, d0
  19FF0  jsr      som_toca.l
  19FF6  rts
loc_19FF8:
  19FF8  addq.w   #$1, $16(a0)
  19FFC  rts
loc_19FFE:
  19FFE  move.l   $4c(a0), d1
  1A002  addi.l   #$4000, $4c(a0)
  1A00A  add.l    d1, $3c(a0)
  1A00E  tst.w    $4c(a0)
  1A012  bmi.w    loc_19F64
  1A016  bclr.b   #$4, $5a(a0)
  1A01C  move.l   #$ffb40000, $54(a0)
  1A024  addi.l   #$4c0000, $3c(a0)
  1A02C  clr.l    $4c(a0)
  1A030  move.w   #$1, $16(a0)
  1A036  bra.w    loc_19F64
  1A03A  dc       0000 0014 ffde 0022 ffec 0000 0024 fff8 0008 ffdc
loc_1A04E:
  1A04E  movea.l  $d8(a0), a1
  1A052  move.l   $44(a1), d0
  1A056  sub.l    $44(a0), d0
  1A05A  moveq    #$16, d4
  1A05C  moveq    #$c, d3
  1A05E  asr.l    d3, d0
  1A060  moveq    #$ff, d2
loc_1A062:
  1A062  addq.l   #$1, d2
  1A064  sub.w    d4, d0
  1A066  bpl.b    loc_1A062
  1A068  asl.l    d3, d2
  1A06A  jmp      (a6)

; ---- estado 44: entrada_cai ----
; (48), som 207.
loc_1A06C:
  1A06C  jsr      rotina_25320.l
  1A072  move.w   $e(a0), d0
  1A076  andi.w   #$fffe, d0
  1A07A  cmpi.w   #$48, d0
  1A07E  bne.b    loc_1A08A
  1A080  btst.b   #$0, $1e(a0)
  1A086  bne.b    loc_1A0D2
  1A088  rts
loc_1A08A:
  1A08A  btst.b   #$2, $bf(a0)
  1A090  beq.b    loc_1A0D2
  1A092  jsr      alvo_vulneravel_mais_proximo.l
  1A098  bcs.b    loc_1A0D2
  1A09A  jsr      rotina_21E5E.l
  1A0A0  cmpi.w   #$8, d3
  1A0A4  bhi.w    loc_1A0D2
  1A0A8  cmpi.w   #$50, d2
  1A0AC  bhi.w    loc_1A0D2
  1A0B0  clr.w    $ce(a0)
  1A0B4  clr.w    $d0(a0)
  1A0B8  move.l   #$b00207, d0
  1A0BE  jsr      som_poe_na_fila.l
  1A0C4  andi.w   #$1, $e(a0)
  1A0CA  ori.w    #$48, $e(a0)
  1A0D0  rts
loc_1A0D2:
  1A0D2  move.w   #$14, $d6(a0)
  1A0D8  move.w   #$28, $d0(a0)
  1A0DE  jsr      alvo_mais_proximo.l
  1A0E4  bsr.w    rotina_21E5E
  1A0E8  andi.w   #$1, d1
  1A0EC  lsl.w    #$2, d1
  1A0EE  addq.w   #$2, d1
  1A0F0  move.w   d1, $d2(a0)
  1A0F4  andi.w   #$1, $e(a0)
  1A0FA  ori.w    #$0, $e(a0)
  1A100  move.w   #$46, $0(a0)
  1A106  rts

; ---- estado 46: entrada_encara ----
; (42) 30 quadros.
loc_1A108:
  1A108  btst.b   #$2, $bf(a0)
  1A10E  beq.b    loc_1A136
  1A110  move.w   $f710.w, d0
  1A114  addi.w   #$120, d0
  1A118  cmp.w    $40(a0), d0
  1A11C  bcc.b    loc_1A15C
loc_1A11E:
  1A11E  bclr.b   #$2, $bf(a0)
  1A124  move.w   #$1e, $d0(a0)
  1A12A  andi.w   #$1, $e(a0)
  1A130  ori.w    #$42, $e(a0)
loc_1A136:
  1A136  subq.w   #$1, $d0(a0)
  1A13A  bpl.b    loc_1A15A
  1A13C  bset.b   #$7, $58(a0)
  1A142  bclr.b   #$0, $de(a0)
  1A148  move.w   #$2, $0(a0)
  1A14E  andi.w   #$1, $e(a0)
  1A154  ori.w    #$0, $e(a0)
loc_1A15A:
  1A15A  rts
loc_1A15C:
  1A15C  subq.w   #$1, $d0(a0)
  1A160  bmi.b    loc_1A11E
  1A162  move.w   #$2, d3
  1A166  jmp      anda_na_direcao.l

; ---- estado 48: disfarcado ----
; Entrada da fase 8: sentado, disfarcado de general (36), esperando o jogador.
loc_1A16C:
  1A16C  tst.b    $ff8817.l
  1A172  beq.b    loc_1A18E
  1A174  move.w   #$28, $d0(a0)
  1A17A  andi.w   #$fffe, $e(a0)
  1A180  bset.b   #$1, $1e(a0)
  1A186  move.w   #$4a, $0(a0)
  1A18C  rts
loc_1A18E:
  1A18E  subq.w   #$1, $d2(a0)
  1A192  bpl.b    loc_1A1BE
  1A194  bclr.b   #$1, $1e(a0)
  1A19A  moveq    #$64, d0
  1A19C  jsr      aleatorio_ate.l
  1A1A2  cmpi.w   #$32, d0
  1A1A6  bcc.b    loc_1A1AE
  1A1A8  bset.b   #$1, $1e(a0)
loc_1A1AE:
  1A1AE  moveq    #$28, d0
  1A1B0  jsr      aleatorio_ate.l
  1A1B6  addi.w   #$a, d0
  1A1BA  move.w   d0, $d2(a0)
loc_1A1BE:
  1A1BE  subq.w   #$1, $d0(a0)
  1A1C2  bpl.b    loc_1A1EC
  1A1C4  clr.w    $d0(a0)
  1A1C8  moveq    #$64, d0
  1A1CA  jsr      aleatorio_ate.l
  1A1D0  cmpi.w   #$32, d0
  1A1D4  bcc.b    loc_1A1DC
  1A1D6  bchg.b   #$0, $f(a0)
loc_1A1DC:
  1A1DC  moveq    #$3c, d0
  1A1DE  jsr      aleatorio_ate.l
  1A1E4  addi.w   #$1e, d0
  1A1E8  move.w   d0, $d0(a0)
loc_1A1EC:
  1A1EC  rts

; ---- estado 4A: levanta_a ----
; Fim da espera: fica de pe, ainda de disfarce.
loc_1A1EE:
  1A1EE  subq.w   #$1, $d0(a0)
  1A1F2  bpl.b    loc_1A224
  1A1F4  bclr.b   #$1, $1e(a0)
  1A1FA  addi.w   #$28, $44(a0)
  1A200  move.l   $1a226(pc), $48(a0)
  1A206  move.l   $1a22a(pc), $4c(a0)
  1A20C  move.l   $1a22e(pc), $ba(a0)
  1A212  andi.w   #$1, $e(a0)
  1A218  ori.w    #$38, $e(a0)
  1A21E  move.w   #$4c, $0(a0)
loc_1A224:
  1A224  rts
  1A226  dc       0006 0000 ffff d000 0000 6000

; ---- estado 4C: levanta_b ----
; De pe com o casaco do disfarce (38), 40 quadros.
loc_1A232:
  1A232  move.l   $4c(a0), $54(a0)
  1A238  move.l   $48(a0), d0
  1A23C  sub.l    $ba(a0), d0
  1A240  move.l   d0, $48(a0)
  1A244  move.l   d0, $50(a0)
  1A248  bne.b    loc_1A256
  1A24A  move.w   #$28, $d0(a0)
  1A250  move.w   #$4e, $0(a0)
loc_1A256:
  1A256  rts

; ---- estado 4E: tira_o_disfarce_a ----
; (3A) alterna dois quadros: o casaco pisca.
loc_1A258:
  1A258  bsr.w    rotina_1A3B2
  1A25C  subq.w   #$1, $d0(a0)
  1A260  bpl.b    loc_1A28C
  1A262  andi.w   #$1, $e(a0)
  1A268  ori.w    #$3a, $e(a0)
  1A26E  clr.w    $d0(a0)
  1A272  btst.b   #$0, $1e(a0)
  1A278  beq.b    loc_1A28C
  1A27A  andi.w   #$1, $e(a0)
  1A280  ori.w    #$3c, $e(a0)
  1A286  move.w   #$50, $0(a0)
loc_1A28C:
  1A28C  rts

; ---- estado 50: tira_o_disfarce_b ----
; (3C) o casaco abre.
loc_1A28E:
  1A28E  bsr.w    rotina_1A3B2
  1A292  btst.b   #$0, $1e(a0)
  1A298  beq.b    loc_1A2AC
  1A29A  andi.w   #$1, $e(a0)
  1A2A0  ori.w    #$3e, $e(a0)
  1A2A6  move.w   #$52, $0(a0)
loc_1A2AC:
  1A2AC  rts

; ---- estado 52: tira_o_disfarce_c ----
; (3E) o casaco some e fica o Shiva.
loc_1A2AE:
  1A2AE  bsr.w    rotina_1A3B2
  1A2B2  btst.b   #$0, $1e(a0)
  1A2B8  beq.b    loc_1A2D8
  1A2BA  bset.b   #$7, $1e(a0)
  1A2C0  move.w   #$247e, $a(a0)
  1A2C6  andi.w   #$1, $e(a0)
  1A2CC  ori.w    #$0, $e(a0)
  1A2D2  move.w   #$54, $0(a0)
loc_1A2D8:
  1A2D8  rts
  1A2DA  dc       fffa 8000 0001 8000

; ---- estado 54: encara_o_jogador ----
; Parado 192 quadros; dialogo.
loc_1A2E2:
  1A2E2  bset.b   #$1, $1e(a0)
  1A2E8  tst.w    $ff886c.l
  1A2EE  bne.b    loc_1A2FC
  1A2F0  move.w   #$30, $d0(a0)
  1A2F6  move.w   #$56, $0(a0)
loc_1A2FC:
  1A2FC  rts

; ---- estado 56: salta_para_a_luta ----
; (04) som 207.
loc_1A2FE:
  1A2FE  bset.b   #$1, $1e(a0)
  1A304  subq.w   #$1, $d0(a0)
  1A308  bpl.b    loc_1A340
  1A30A  clr.w    $d0(a0)
  1A30E  bclr.b   #$1, $1e(a0)
  1A314  andi.w   #$1, $e(a0)
  1A31A  ori.w    #$4, $e(a0)
  1A320  move.w   $18(a0), d0
  1A324  cmpi.w   #$2, d0
  1A328  beq.b    loc_1A36C
  1A32A  cmpi.w   #$3, d0
  1A32E  beq.b    loc_1A36C
  1A330  cmpi.w   #$1, $16(a0)
  1A336  bne.b    loc_1A33E
  1A338  cmpi.w   #$4, d0
  1A33C  beq.b    loc_1A342
loc_1A33E:
  1A33E  nop
loc_1A340:
  1A340  rts
loc_1A342:
  1A342  move.l   $1a2da(pc), $4c(a0)
  1A348  move.l   $1a2de(pc), $48(a0)
  1A34E  clr.l    $3c(a0)
  1A352  move.l   #$341, d0
  1A358  jsr      som_poe_na_fila.l
  1A35E  move.l   #$b00207, d0
  1A364  jsr      som_poe_na_fila.l
  1A36A  bra.b    loc_1A33E
loc_1A36C:
  1A36C  move.l   $48(a0), $54(a0)
  1A372  move.l   $4c(a0), d0
  1A376  addi.l   #$4000, $4c(a0)
  1A37E  add.l    d0, $3c(a0)
  1A382  bmi.b    loc_1A3B0
  1A384  clr.l    $3c(a0)
  1A388  clr.l    $50(a0)
  1A38C  clr.l    $48(a0)
  1A390  clr.l    $4c(a0)
  1A394  move.w   #$1, $16(a0)
  1A39A  bclr.b   #$7, $5a(a0)
  1A3A0  move.b   #$1, $ff8814.l
  1A3A8  clr.b    $f508.w
  1A3AC  bra.w    loc_1AAA2
loc_1A3B0:
  1A3B0  rts
rotina_1A3B2:
  1A3B2  subq.w   #$1, $f676.w
  1A3B6  bpl.b    loc_1A3CA
  1A3B8  move.w   #$12, $f676.w
  1A3BE  move.l   #$392, d0
  1A3C4  jsr      som_poe_na_fila.l
loc_1A3CA:
  1A3CA  rts

; ---- estado 58: vai_embora ----
; Salta para fora da cena (04, 40).
loc_1B3FC:
  1B3FC  move.w   $ce(a0), d0
  1B400  move.w   $1b408(pc, d0.w), d0
  1B404  jmp      $1b408(pc, d0.w)
  1B408  dc       0006 003e 009a
loc_1B40E:
  1B40E  subq.w   #$1, $d0(a0)
  1B412  bpl.b    loc_1B444
  1B414  jsr      rotina_21E28(pc)
  1B418  move.l   $1b3f8(pc), $4c(a0)
  1B41E  clr.l    $3c(a0)
  1B422  addq.w   #$2, $ce(a0)
  1B426  move.b   #$1, $f514.w
  1B42C  move.l   #$b00206, d0
  1B432  jsr      som_poe_na_fila.l
  1B438  andi.w   #$1, $e(a0)
  1B43E  ori.w    #$4, $e(a0)
loc_1B444:
  1B444  rts
loc_1B446:
  1B446  btst.b   #$4, $58(a0)
  1B44C  beq.b    loc_1B47E
  1B44E  addq.w   #$2, $ce(a0)
  1B452  movea.w  $60(a0), a2
  1B456  move.w   #$ffe0, d0
  1B45A  btst.b   #$0, $f(a0)
  1B460  beq.w    loc_1B466
  1B464  neg.w    d0
loc_1B466:
  1B466  move.w   $40(a2), d1
  1B46A  add.w    d0, d1
  1B46C  move.w   d1, $40(a0)
  1B470  andi.w   #$1, $e(a0)
  1B476  ori.w    #$40, $e(a0)
  1B47C  rts
loc_1B47E:
  1B47E  move.w   $18(a0), d0
  1B482  cmpi.w   #$4, d0
  1B486  beq.b    loc_1B4A0
  1B488  cmpi.w   #$1, d0
  1B48C  beq.b    loc_1B4A0
  1B48E  move.l   $4c(a0), d0
  1B492  addi.l   #$4000, d0
  1B498  move.l   d0, $4c(a0)
  1B49C  add.l    d0, $3c(a0)
loc_1B4A0:
  1B4A0  rts
loc_1B4A2:
  1B4A2  cmpi.w   #$ffc0, $6(a0)
  1B4A8  bge.b    loc_1B4BA
  1B4AA  move.l   a0, -(a7)
  1B4AC  lea.l    $e200.w, a0
  1B4B0  jsr      rotina_222DE(pc)
  1B4B4  movea.l  (a7)+, a0
  1B4B6  jsr      rotina_222DE(pc)
loc_1B4BA:
  1B4BA  rts
