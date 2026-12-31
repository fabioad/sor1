; Onihime (tipo 3A) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_1B4BC:
  1B4BC  move.w   $0(a0), d0
  1B4C0  add.w    d0, d0
  1B4C2  movea.l  $1b4ca(pc, d0.w), a1
  1B4C6  jsr      (a1)
  1B4C8  jmp      avanca_animacao.l
; tabela de estados 0x1B4CE
  1B4CE  dc.l     $1B890   ; 02
  1B4D2  dc.l     $1B566   ; 04
  1B4D6  dc.l     $1CB52   ; 06
  1B4DA  dc.l     $1B576   ; 08
  1B4DE  dc.l     $1B586   ; 0A
  1B4E2  dc.l     $1B596   ; 0C
  1B4E6  dc.l     $1B5A6   ; 0E
  1B4EA  dc.l     $1B5B6   ; 10
  1B4EE  dc.l     $1B5C6   ; 12
  1B4F2  dc.l     $1B5D6   ; 14
  1B4F6  dc.l     $1C1C6   ; 16
  1B4FA  dc.l     $1C20E   ; 18
  1B4FE  dc.l     $1C374   ; 1A
  1B502  dc.l     $1C3D8   ; 1C
  1B506  dc.l     $1C28C   ; 1E
  1B50A  dc.l     $1C314   ; 20
  1B50E  dc.l     $1B7B0   ; 22
  1B512  dc.l     $1C32C   ; 24
  1B516  dc.l     $1C442   ; 26
  1B51A  dc.l     $1C442   ; 28
  1B51E  dc.l     $1C44E   ; 2A
  1B522  dc.l     $1C50E   ; 2C
  1B526  dc.l     $1C572   ; 2E
  1B52A  dc.l     $1C5B4   ; 30
  1B52E  dc.l     $1C7A2   ; 32
  1B532  dc.l     $1C718   ; 34
  1B536  dc.l     $1C81C   ; 36
  1B53A  dc.l     $1C902   ; 38
  1B53E  dc.l     $1C96C   ; 3A
  1B542  dc.l     $1C9AE   ; 3C
  1B546  dc.l     $1C9F4   ; 3E
  1B54A  dc.l     $1C7DC   ; 40
  1B54E  dc.l     $1CB82   ; 42
  1B552  dc.l     $1CA60   ; 44
  1B556  dc.l     $1CA98   ; 46
  1B55A  dc.l     $1CB00   ; 48
  1B55E  dc.l     $1CBB6   ; 4A
  1B562  dc.l     $1C948   ; 4C

; ---- estado 02: decide_e_anda ----
; Onihime e Yasha dividem o mesmo codigo; $CC guarda a irma. Taticas 11 e 12 sao so delas.
loc_1B890:
  1B890  lea.l    loc_1C026(pc), a1
  1B894  lea.l    loc_1BBBC(pc), a1
  1B898  lea.l    loc_1BCD8(pc), a1
  1B89C  lea.l    loc_1BD18(pc), a1
  1B8A0  lea.l    loc_1BDAC(pc), a1
  1B8A4  lea.l    loc_1BEC8(pc), a1
  1B8A8  lea.l    loc_1BFCC(pc), a1
  1B8AC  bclr.b   #$0, $de(a0)
  1B8B2  btst.b   #$0, $c5(a0)
  1B8B8  beq.b    loc_1B8C0
  1B8BA  jsr      rotina_255D4.l
loc_1B8C0:
  1B8C0  jsr      rotina_2577C.l
  1B8C6  jsr      rotina_2598A.l
  1B8CC  jsr      alvo_vulneravel_mais_proximo(pc)
  1B8D0  bcs.w    loc_1B98C
  1B8D4  btst.b   #$7, $c5(a0)
  1B8DA  bne.b    loc_1B94C
  1B8DC  jsr      vira_para_o_alvo.l
  1B8E2  btst.b   #$0, $c5(a0)
  1B8E8  beq.b    loc_1B8FC
  1B8EA  cmpi.w   #$7, $ce(a0)
  1B8F0  beq.b    loc_1B8FC
  1B8F2  subq.w   #$1, $ca(a0)
  1B8F6  bpl.b    loc_1B8FC
  1B8F8  clr.w    $ca(a0)
loc_1B8FC:
  1B8FC  btst.b   #$0, $ba(a0)
  1B902  beq.b    loc_1B90C
  1B904  move.w   #$11, $ce(a0)
  1B90A  bra.b    loc_1B94C
loc_1B90C:
  1B90C  btst.b   #$1, $ba(a0)
  1B912  beq.b    loc_1B91C
  1B914  move.w   #$12, $ce(a0)
  1B91A  bra.b    loc_1B94C
loc_1B91C:
  1B91C  btst.b   #$2, $c5(a0)
  1B922  bne.w    loc_1C16E
  1B926  btst.b   #$4, $c5(a0)
  1B92C  bne.w    loc_1C182
  1B930  cmpi.w   #$14, $ce(a0)
  1B936  beq.b    loc_1B94C
  1B938  cmpi.w   #$c, $ce(a0)
  1B93E  beq.b    loc_1B94C
  1B940  cmpi.w   #$10, $ce(a0)
  1B946  beq.b    loc_1B94C
  1B948  jsr      rotina_22CB8(pc)
loc_1B94C:
  1B94C  move.w   $ce(a0), d4
  1B950  add.w    d4, d4
  1B952  lea.l    $1b95a(pc, d4.w), a2
  1B956  adda.w   (a2), a2
  1B958  jmp      (a2)
  1B95A  dc       0074 00fc 00ce 00a4 008a 00b4 00b2 008a 0102 011a 0016 0014 04a4 04f2 0012 0244
  1B97A  dc       035e 054c 064e 0398 042a
loc_1B984:
  1B984  bra.w    loc_1B9E2
loc_1B988:
  1B988  bra.w    loc_1B9E2
loc_1B98C:
  1B98C  bsr.w    rotina_1CDB6
  1B990  move.w   #$2, $d0(a0)
  1B996  jsr      alvo_mais_proximo.l
  1B99C  bcs.b    loc_1B9CE
  1B99E  jsr      vira_para_o_alvo.l
  1B9A4  move.w   #$80, d0
  1B9A8  jsr      rotina_22AB0.l
  1B9AE  bcs.b    loc_1B9CE
  1B9B0  tst.w    d0
  1B9B2  bmi.b    loc_1B9CE
  1B9B4  move.w   d0, $d2(a0)
  1B9B8  move.w   #$c, $d6(a0)
  1B9BE  bra.w    loc_1BA60
  1B9C2  dc       317c 0002 00d0 317c 0000 00ce
loc_1B9CE:
  1B9CE  andi.w   #$1, $e(a0)
  1B9D4  ori.w    #$0, $e(a0)
  1B9DA  clr.l    $54(a0)
  1B9DE  clr.l    $50(a0)
loc_1B9E2:
  1B9E2  subq.w   #$1, $d0(a0)
  1B9E6  bmi.w    loc_1C026
  1B9EA  rts
loc_1B9EC:
  1B9EC  jsr      rotina_22B12(pc)
  1B9F0  bra.b    loc_1BA58
loc_1B9F2:
  1B9F2  bsr.w    rotina_1CDB6
  1B9F6  jsr      rotina_22B12.l
  1B9FC  subq.w   #$1, $d0(a0)
  1BA00  bra.w    loc_1BA60
loc_1BA04:
  1BA04  move.w   $d4(a0), d0
  1BA08  jsr      rotina_22AB0(pc)
  1BA0C  bcs.b    loc_1B9CE
  1BA0E  tst.w    d0
  1BA10  bmi.b    loc_1B9CE
  1BA12  move.w   d0, $d2(a0)
  1BA16  bra.b    loc_1BA58
loc_1BA18:
  1BA18  clr.b    $f515.w
  1BA1C  jsr      rotina_229FC(pc)
  1BA20  bcs.b    loc_1B9CE
  1BA22  add.w    $d4(a0), d0
  1BA26  move.w   d0, $d2(a0)
  1BA2A  bra.b    loc_1BA60
loc_1BA2C:
  1BA2C  move.b   $58(a2), d0
  1BA30  andi.b   #$30, d0
  1BA34  bne.w    loc_1C102
  1BA38  cmpi.w   #$8, d0
  1BA3C  bhi.b    loc_1BA46
  1BA3E  tst.w    $3c(a2)
  1BA42  bne.w    loc_1BB1C
loc_1BA46:
  1BA46  clr.b    $f515.w
  1BA4A  jsr      rotina_229FC.l
  1BA50  bcs.w    loc_1B9CE
  1BA54  move.w   d0, $d2(a0)
loc_1BA58:
  1BA58  cmpi.w   #$8, d3
  1BA5C  bls.w    loc_1C026
loc_1BA60:
  1BA60  clr.b    $c4(a0)
  1BA64  jsr      rotina_2292A(pc)
  1BA68  bra.w    loc_1B9E2
loc_1BA6C:
  1BA6C  cmpi.w   #$8, d3
  1BA70  bls.w    loc_1BA86
  1BA74  move.w   $40(a2), d4
  1BA78  sub.w    $40(a0), d4
  1BA7C  bpl.b    loc_1BA80
  1BA7E  neg.w    d4
loc_1BA80:
  1BA80  cmpi.w   #$30, d4
  1BA84  bcc.b    loc_1BA58
loc_1BA86:
  1BA86  jsr      rotina_22760(pc)
  1BA8A  bclr.b   #$7, $c5(a0)
  1BA90  bne.b    loc_1BABC
  1BA92  cmpi.w   #$8, d3
  1BA96  bhi.b    loc_1BAB0
  1BA98  btst.b   #$1, $ba(a0)
  1BA9E  bne.b    loc_1BAB0
  1BAA0  btst.b   #$1, $c5(a0)
  1BAA6  beq.b    loc_1BAB0
  1BAA8  cmpi.w   #$48, d2
  1BAAC  ble.w    loc_1C160
loc_1BAB0:
  1BAB0  btst.b   #$1, $ba(a0)
  1BAB6  bne.b    loc_1BABC
  1BAB8  jsr      rotina_21E5E(pc)
loc_1BABC:
  1BABC  clr.w    $d0(a0)
  1BAC0  move.b   #$1, $c4(a0)
  1BAC6  clr.l    $3c(a0)
  1BACA  move.l   #$fffe0000, $48(a0)
  1BAD2  move.l   #$fff74000, $4c(a0)
  1BADA  move.l   #$6000, $c6(a0)
  1BAE2  btst.b   #$0, $f(a0)
  1BAE8  beq.w    loc_1BAF0
  1BAEC  neg.l    $48(a0)
loc_1BAF0:
  1BAF0  move.l   #$341, d0
  1BAF6  jsr      som_poe_na_fila.l
  1BAFC  move.l   #$b00213, d0
  1BB02  jsr      som_poe_na_fila.l
  1BB08  andi.w   #$1, $e(a0)
  1BB0E  ori.w    #$4, $e(a0)
  1BB14  move.w   #$16, $0(a0)
  1BB1A  rts
loc_1BB1C:
  1BB1C  jsr      rotina_22760(pc)
  1BB20  btst.b   #$1, $ba(a0)
  1BB26  bne.b    loc_1BB34
  1BB28  clr.w    $ce(a0)
  1BB2C  clr.w    $d0(a0)
  1BB30  jsr      rotina_21E5E(pc)
loc_1BB34:
  1BB34  move.b   #$2, $c4(a0)
  1BB3A  move.l   #$16000, $48(a0)
  1BB42  move.l   #$fff98000, $4c(a0)
  1BB4A  move.l   #$5000, $c6(a0)
  1BB52  btst.b   #$0, $f(a0)
  1BB58  beq.w    loc_1BB60
  1BB5C  neg.l    $48(a0)
loc_1BB60:
  1BB60  clr.l    $3c(a0)
  1BB64  move.l   #$341, d0
  1BB6A  jsr      som_poe_na_fila.l
  1BB70  andi.w   #$1, $e(a0)
  1BB76  ori.w    #$48, $e(a0)
  1BB7C  move.w   #$1e, $0(a0)
  1BB82  rts
loc_1BB84:
  1BB84  jsr      rotina_21E5E(pc)
  1BB88  move.b   #$3, $c4(a0)
  1BB8E  andi.w   #$1, $e(a0)
  1BB94  ori.w    #$52, $e(a0)
  1BB9A  move.w   #$2a, $0(a0)
  1BBA0  rts
loc_1BBA2:
  1BBA2  jsr      rotina_1CD90.l
  1BBA8  clr.w    $ce(a1)
  1BBAC  clr.w    $ce(a0)
  1BBB0  clr.w    $d0(a0)
  1BBB4  clr.w    $d0(a1)
  1BBB8  bra.w    loc_1C026
loc_1BBBC:
  1BBBC  move.w   #$a, $dc(a0)
  1BBC2  move.w   $f710.w, d7
  1BBC6  addq.w   #$1, d7
  1BBC8  cmp.w    $40(a0), d7
  1BBCC  bgt.b    loc_1BBA2
  1BBCE  move.w   $f710.w, d7
  1BBD2  addi.w   #$128, d7
  1BBD6  cmp.w    $40(a0), d7
  1BBDA  blt.b    loc_1BBA2
  1BBDC  bsr.w    rotina_1CE28
  1BBE0  bmi.b    loc_1BBA2
  1BBE2  movea.w  $cc(a0), a1
  1BBE6  jsr      rotina_21E5E(pc)
  1BBEA  move.w   d1, d4
  1BBEC  andi.w   #$2, d4
  1BBF0  lsl.w    #$2, d4
  1BBF2  move.w   d4, $d2(a0)
  1BBF6  move.w   #$1c, $d6(a0)
  1BBFC  cmpi.w   #$6, d3
  1BC00  bhi.b    loc_1BC74
  1BC02  move.w   #$0, $d6(a0)
  1BC08  btst.b   #$6, $c5(a1)
  1BC0E  beq.b    loc_1BC74
  1BC10  movea.w  $cc(a0), a2
  1BC14  jsr      rotina_227D0(pc)
  1BC18  cmpi.w   #$10, d2
  1BC1C  bcc.b    loc_1BC74
  1BC1E  movea.w  $cc(a0), a3
  1BC22  jsr      rotina_11B18.l
  1BC28  bcc.b    loc_1BC74
  1BC2A  andi.b   #$af, $c5(a0)
  1BC30  bset.b   #$5, $c5(a0)
  1BC36  andi.b   #$af, $c5(a1)
  1BC3C  bset.b   #$5, $c5(a1)
  1BC42  move.w   $fa(a0), $ca(a0)
  1BC48  bclr.b   #$7, $58(a0)
  1BC4E  bclr.b   #$7, $58(a1)
  1BC54  move.l   #$b00213, d0
  1BC5A  jsr      som_poe_na_fila.l
  1BC60  andi.w   #$1, $e(a0)
  1BC66  ori.w    #$54, $e(a0)
  1BC6C  move.w   #$30, $0(a0)
  1BC72  rts
loc_1BC74:
  1BC74  jsr      rotina_22760.l
  1BC7A  cmpi.w   #$78, d2
  1BC7E  bge.w    loc_1BC98
  1BC82  move.w   d1, d4
  1BC84  andi.w   #$1, d4
  1BC88  lsl.w    #$3, d4
  1BC8A  ori.w    #$4, d4
  1BC8E  move.w   d4, $d2(a0)
  1BC92  move.w   #$28, $d6(a0)
loc_1BC98:
  1BC98  clr.b    $c4(a0)
  1BC9C  tst.w    $d6(a0)
  1BCA0  bne.b    loc_1BCB6
  1BCA2  andi.w   #$1, $e(a0)
  1BCA8  ori.w    #$0, $e(a0)
  1BCAE  move.w   #$8, $d0(a0)
  1BCB4  rts
loc_1BCB6:
  1BCB6  subq.w   #$1, $d0(a0)
  1BCBA  bpl.b    loc_1BCD6
  1BCBC  clr.w    $d0(a0)
  1BCC0  move.w   #$2, d3
  1BCC4  cmpi.w   #$28, $d6(a0)
  1BCCA  bls.b    loc_1BCD0
  1BCCC  move.w   #$34, d3
loc_1BCD0:
  1BCD0  move.w   d3, d5
  1BCD2  jsr      rotina_22932(pc)
loc_1BCD6:
  1BCD6  rts
loc_1BCD8:
  1BCD8  move.w   #$a, $dc(a0)
  1BCDE  bsr.w    rotina_1CE28
  1BCE2  bmi.w    loc_1BBA2
  1BCE6  btst.b   #$5, $c5(a0)
  1BCEC  beq.b    loc_1BCF6
  1BCEE  move.w   #$40, $0(a0)
  1BCF4  rts
loc_1BCF6:
  1BCF6  bset.b   #$6, $c5(a0)
  1BCFC  movea.w  $cc(a0), a2
  1BD00  moveq    #$0, d4
  1BD02  jsr      rotina_22C32.l
  1BD08  move.w   d0, $d2(a0)
  1BD0C  move.w   #$28, $d6(a0)
  1BD12  clr.w    $d0(a0)
  1BD16  bra.b    loc_1BC98
loc_1BD18:
  1BD18  move.w   #$a, $dc(a0)
  1BD1E  move.w   $f710.w, d7
  1BD22  addq.w   #$1, d7
  1BD24  cmp.w    $40(a0), d7
  1BD28  bgt.w    loc_1BBA2
  1BD2C  move.w   $f710.w, d7
  1BD30  addi.w   #$128, d7
  1BD34  cmp.w    $40(a0), d7
  1BD38  blt.w    loc_1BBA2
  1BD3C  bsr.w    rotina_1CE28
  1BD40  bmi.w    loc_1BBA2
  1BD44  movea.w  $cc(a0), a2
  1BD48  btst.b   #$6, $c5(a2)
  1BD4E  beq.b    loc_1BD80
  1BD50  bchg.b   #$0, $f(a0)
  1BD56  bset.b   #$3, $c5(a0)
  1BD5C  move.b   #$0, $c4(a0)
  1BD62  move.w   $fa(a0), $ca(a0)
  1BD68  bsr.w    rotina_1CDB6
  1BD6C  andi.w   #$1, $e(a0)
  1BD72  ori.w    #$56, $e(a0)
  1BD78  move.w   #$38, $0(a0)
  1BD7E  rts
loc_1BD80:
  1BD80  clr.w    $d6(a0)
  1BD84  jsr      rotina_22760.l
  1BD8A  cmpi.w   #$a0, d2
  1BD8E  bge.w    loc_1BC98
  1BD92  move.w   d1, d4
  1BD94  andi.w   #$1, d4
  1BD98  lsl.w    #$3, d4
  1BD9A  ori.w    #$4, d4
  1BD9E  move.w   d4, $d2(a0)
  1BDA2  move.w   #$30, $d6(a0)
  1BDA8  bra.w    loc_1BC98
loc_1BDAC:
  1BDAC  move.w   #$a, $dc(a0)
  1BDB2  movea.w  $cc(a0), a2
  1BDB6  move.l   $d8(a2), $d8(a0)
  1BDBC  jsr      rotina_227D0(pc)
  1BDC0  cmpi.w   #$4, d3
  1BDC4  bhi.b    loc_1BDF0
  1BDC6  move.w   $e(a2), d4
  1BDCA  andi.w   #$1, d4
  1BDCE  andi.w   #$1, d1
  1BDD2  eor.w    d1, d4
  1BDD4  bne.b    loc_1BDF0
  1BDD6  cmpi.w   #$33, d2
  1BDDA  bge.b    loc_1BDF0
  1BDDC  cmpi.w   #$2d, d2
  1BDE0  ble.b    loc_1BDF0
  1BDE2  bset.b   #$6, $c5(a0)
  1BDE8  move.w   #$c, $ce(a0)
  1BDEE  rts
loc_1BDF0:
  1BDF0  moveq    #$30, d4
  1BDF2  btst.b   #$0, $f(a2)
  1BDF8  beq.b    loc_1BDFC
  1BDFA  neg.w    d4
loc_1BDFC:
  1BDFC  jsr      rotina_22C32.l
  1BE02  move.w   d0, $d2(a0)
  1BE06  move.w   #$38, $d6(a0)
  1BE0C  move.b   #$0, $c4(a0)
  1BE12  bra.w    loc_1BC98
loc_1BE16:
  1BE16  jsr      rotina_21E5E(pc)
  1BE1A  andi.b   #$83, $c5(a0)
  1BE20  clr.w    $ce(a0)
  1BE24  clr.w    $d0(a0)
  1BE28  clr.l    $3c(a0)
  1BE2C  move.l   #$ffff6000, $48(a0)
  1BE34  move.l   #$fffb8000, $4c(a0)
  1BE3C  move.l   #$4000, $c6(a0)
  1BE44  btst.b   #$0, $f(a0)
  1BE4A  beq.w    loc_1BE52
  1BE4E  neg.l    $48(a0)
loc_1BE52:
  1BE52  andi.w   #$1, $e(a0)
  1BE58  ori.w    #$4, $e(a0)
  1BE5E  move.w   #$3a, $0(a0)
  1BE64  rts
loc_1BE66:
  1BE66  move.w   #$a, $dc(a0)
  1BE6C  jsr      rotina_21E5E(pc)
  1BE70  subq.w   #$1, $d0(a0)
  1BE74  bpl.b    loc_1BEC6
  1BE76  clr.w    $ce(a0)
  1BE7A  clr.w    $d0(a0)
  1BE7E  clr.l    $3c(a0)
  1BE82  move.l   #$fffa6000, $48(a0)
  1BE8A  move.l   #$fffd0000, $4c(a0)
  1BE92  move.l   #$4000, $c6(a0)
  1BE9A  btst.b   #$0, $f(a0)
  1BEA0  beq.w    loc_1BEA8
  1BEA4  neg.l    $48(a0)
loc_1BEA8:
  1BEA8  move.l   #$341, d0
  1BEAE  jsr      som_poe_na_fila.l
  1BEB4  andi.w   #$1, $e(a0)
  1BEBA  ori.w    #$4, $e(a0)
  1BEC0  move.w   #$42, $0(a0)
loc_1BEC6:
  1BEC6  rts
loc_1BEC8:
  1BEC8  move.w   #$a, $dc(a0)
  1BECE  btst.b   #$0, $ba(a0)
  1BED4  beq.w    loc_1C1A0
  1BED8  movea.w  $cc(a0), a1
  1BEDC  bsr.w    rotina_1CE28
  1BEE0  bmi.w    loc_1BBA2
  1BEE4  bsr.w    rotina_1CE4A
  1BEE8  bcs.w    loc_1BF0C
  1BEEC  move.w   $f710.w, d7
  1BEF0  addi.w   #$40, d7
  1BEF4  cmp.w    $40(a0), d7
  1BEF8  bgt.w    loc_1BF0C
  1BEFC  move.w   $f710.w, d7
  1BF00  addi.w   #$f0, d7
  1BF04  cmp.w    $40(a0), d7
  1BF08  bge.w    loc_1BF70
loc_1BF0C:
  1BF0C  move.w   $44(a0), d0
  1BF10  sub.w    $44(a1), d0
  1BF14  bpl.b    loc_1BF18
  1BF16  neg.w    d0
loc_1BF18:
  1BF18  cmpi.w   #$19, d0
  1BF1C  bls.b    loc_1BF70
  1BF1E  bset.b   #$1, $ba(a0)
  1BF24  btst.b   #$1, $ba(a1)
  1BF2A  bne.b    loc_1BF3A
  1BF2C  andi.w   #$1, $e(a0)
  1BF32  ori.w    #$0, $e(a0)
  1BF38  rts
loc_1BF3A:
  1BF3A  move.w   #$12, $ce(a0)
  1BF40  move.w   $fa(a0), $ca(a0)
  1BF46  bclr.b   #$0, $ba(a0)
  1BF4C  ori.b    #$a, $ba(a0)
  1BF52  jsr      rotina_21E28(pc)
  1BF56  bset.b   #$2, $ba(a0)
  1BF5C  btst.b   #$0, $f(a0)
  1BF62  beq.w    loc_1BF6C
  1BF66  bclr.b   #$2, $ba(a0)
loc_1BF6C:
  1BF6C  bra.w    loc_1BA86
loc_1BF70:
  1BF70  moveq    #$20, d2
  1BF72  btst.b   #$0, d1
  1BF76  bne.b    loc_1BF7C
  1BF78  move.w   #$110, d2
loc_1BF7C:
  1BF7C  add.w    $f710.w, d2
  1BF80  move.w   #$b2, d3
  1BF84  btst.b   #$4, $ba(a0)
  1BF8A  bne.b    loc_1BF90
  1BF8C  move.w   #$d4, d3
loc_1BF90:
  1BF90  move.b   #$1, $f515.w
  1BF96  bsr.w    rotina_22826
  1BF9A  cmpi.w   #$4, d0
  1BF9E  bhi.b    loc_1BFAE
  1BFA0  andi.w   #$1, $e(a0)
  1BFA6  ori.w    #$0, $e(a0)
  1BFAC  rts
loc_1BFAE:
  1BFAE  bsr.w    rotina_22A10
  1BFB2  move.w   d0, $d2(a0)
  1BFB6  move.w   #$38, $d6(a0)
  1BFBC  clr.b    $c4(a0)
  1BFC0  move.w   #$34, d3
  1BFC4  move.w   d3, d5
  1BFC6  jsr      rotina_22932(pc)
  1BFCA  rts
loc_1BFCC:
  1BFCC  move.w   #$a, $dc(a0)
  1BFD2  jsr      rotina_21E5E(pc)
  1BFD6  move.w   $f710.w, d7
  1BFDA  addi.w   #$fff0, d7
  1BFDE  cmp.w    $40(a0), d7
  1BFE2  bgt.w    loc_1BBA2
  1BFE6  move.w   $f710.w, d7
  1BFEA  addi.w   #$140, d7
  1BFEE  cmp.w    $40(a0), d7
  1BFF2  blt.w    loc_1BBA2
  1BFF6  btst.b   #$3, $ba(a0)
  1BFFC  beq.b    loc_1C012
  1BFFE  move.b   $ba(a0), d4
  1C002  lsr.b    #$2, d4
  1C004  andi.b   #$1, d4
  1C008  andi.b   #$1, d1
  1C00C  eor.b    d1, d4
  1C00E  bne.w    loc_1BA86
loc_1C012:
  1C012  movea.w  $cc(a0), a1
  1C016  bclr.b   #$3, $ba(a0)
  1C01C  bclr.b   #$3, $ba(a1)
  1C022  bra.w    loc_1BB1C
loc_1C026:
  1C026  clr.w    $d0(a0)
  1C02A  jsr      alvo_vulneravel_mais_proximo(pc)
  1C02E  bcs.w    loc_1B98C
  1C032  bsr.w    rotina_1CBB8
  1C036  jsr      rotina_22760(pc)
  1C03A  bcs.w    loc_1B98C
  1C03E  cmpi.w   #$8, d3
  1C042  bhi.w    loc_1C102
  1C046  btst.b   #$0, $c5(a0)
  1C04C  beq.w    loc_1C0AA
  1C050  cmpi.w   #$30, d0
  1C054  bcs.w    tatica_2_aproxima
  1C058  cmpi.b   #$3, $c4(a0)
  1C05E  beq.b    loc_1C0AA
  1C060  moveq    #$64, d0
  1C062  jsr      aleatorio_mais_menos(pc)
  1C066  cmp.b    $ff(a0), d0
  1C06A  bcc.b    loc_1C0AA
  1C06C  move.w   $f710.w, d7
  1C070  addq.w   #$1, d7
  1C072  cmp.w    $40(a0), d7
  1C076  bgt.w    loc_1C08A
  1C07A  move.w   $f710.w, d7
  1C07E  addi.w   #$50, d7
  1C082  cmp.w    $40(a0), d7
  1C086  bge.w    loc_1BB84
loc_1C08A:
  1C08A  move.w   $f710.w, d7
  1C08E  addi.w   #$f0, d7
  1C092  cmp.w    $40(a0), d7
  1C096  bgt.w    loc_1C0AA
  1C09A  move.w   $f710.w, d7
  1C09E  addi.w   #$138, d7
  1C0A2  cmp.w    $40(a0), d7
  1C0A6  bge.w    loc_1BB84
loc_1C0AA:
  1C0AA  btst.b   #$1, $c5(a0)
  1C0B0  beq.b    loc_1C0D0
  1C0B2  cmpi.w   #$48, d2
  1C0B6  bhi.w    loc_1C0C8
  1C0BA  moveq    #$64, d0
  1C0BC  jsr      aleatorio_mais_menos(pc)
  1C0C0  cmp.b    $e5(a0), d0
  1C0C4  bcs.w    loc_1C160
loc_1C0C8:
  1C0C8  cmpi.w   #$28, d2
  1C0CC  bcs.w    loc_1BB1C
loc_1C0D0:
  1C0D0  moveq    #$64, d0
  1C0D2  jsr      aleatorio_mais_menos(pc)
  1C0D6  sub.b    $fd(a0), d0
  1C0DA  bcs.w    loc_1BA86
  1C0DE  sub.b    $fe(a0), d0
  1C0E2  bcs.w    loc_1BB1C
  1C0E6  move.b   $c4(a0), d4
  1C0EA  beq.w    loc_1BA86
  1C0EE  cmpi.b   #$1, d4
  1C0F2  beq.w    loc_1BA86
  1C0F6  cmpi.b   #$3, d4
  1C0FA  beq.w    loc_1BA86
  1C0FE  bra.w    loc_1BB1C
loc_1C102:
  1C102  jsr      sorteia_tatica(pc)
  1C106  bcc.b    loc_1C156
  1C108  jsr      rotina_22760.l
  1C10E  cmpi.w   #$78, d2
  1C112  ble.w    loc_1C11C
  1C116  jmp      rotina_21FB2.l
loc_1C11C:
  1C11C  movea.l  a2, a1
  1C11E  move.w   $f710.w, d7
  1C122  addq.w   #$1, d7
  1C124  cmp.w    $40(a1), d7
  1C128  bgt.w    loc_1C13C
  1C12C  move.w   $f710.w, d7
  1C130  addi.w   #$a0, d7
  1C134  cmp.w    $40(a1), d7
  1C138  bge.w    loc_1C14A
loc_1C13C:
  1C13C  btst.b   #$0, d1
  1C140  bne.b    loc_1C146
  1C142  bra.w    loc_1BA86
loc_1C146:
  1C146  bra.w    loc_1BB1C
loc_1C14A:
  1C14A  btst.b   #$0, d1
  1C14E  bne.w    loc_1BA86
  1C152  bra.w    loc_1BB1C
loc_1C156:
  1C156  rts
  1C158  dc       317c 0009 00ce 4e75
loc_1C160:
  1C160  move.w   #$d, $ce(a0)
  1C166  move.b   $fc(a0), $d1(a0)
  1C16C  rts
loc_1C16E:
  1C16E  move.w   #$a, $dc(a0)
  1C174  move.w   #$14, $ce(a0)
  1C17A  andi.b   #$83, $c5(a0)
  1C180  rts
loc_1C182:
  1C182  move.w   #$a, $dc(a0)
  1C188  move.w   #$10, $ce(a0)
  1C18E  andi.b   #$c3, $c5(a0)
  1C194  bset.b   #$6, $c5(a0)
  1C19A  clr.w    $d0(a0)
  1C19E  rts
loc_1C1A0:
  1C1A0  clr.w    $ce(a0)
  1C1A4  clr.w    $d0(a0)
rotina_1C1A8:
  1C1A8  clr.w    $3c(a0)
  1C1AC  andi.w   #$1, $e(a0)
  1C1B2  ori.w    #$0, $e(a0)
  1C1B8  move.w   #$2, $0(a0)
  1C1BE  bset.b   #$7, $58(a0)
  1C1C4  rts

; ---- estado 04: atingido ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B566:
  1B566  bsr.w    rotina_1CDB6
  1B56A  move.w   #$2, $e1ca.w
  1B570  jmp      loc_21E70.l

; ---- estado 06: morrendo ----
; A luta so termina quando a segunda cai: apaga a trava de fim se a irma ainda vive.
loc_1CB52:
  1CB52  cmpi.w   #$3c, $c(a0)
  1CB58  bne.b    loc_1CB64
  1CB5A  movea.w  $cc(a0), a1
  1CB5E  bset.b   #$1, $c5(a1)
loc_1CB64:
  1CB64  jsr      rotina_24096(pc)
  1CB68  move.b   #$1, $f508.w
  1CB6E  movea.w  $cc(a0), a1
  1CB72  tst.w    $0(a1)
  1CB76  beq.b    loc_1CB80
  1CB78  clr.b    $f508.w
  1CB7C  clr.b    $f519.w
loc_1CB80:
  1CB80  rts

; ---- estado 08: morta_piscando ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B576:
  1B576  bsr.w    rotina_1CDB6
  1B57A  move.w   #$2, $e1ca.w
  1B580  jmp      loc_2402A.l

; ---- estado 0A: derrubada ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B586:
  1B586  bsr.w    rotina_1CDB6
  1B58A  move.w   #$2, $e1ca.w
  1B590  jmp      estado_derrubado.l

; ---- estado 0C: agarrada_de_frente ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B596:
  1B596  bsr.w    rotina_1CDB6
  1B59A  move.w   #$2, $e1ca.w
  1B5A0  jmp      rotina_2481A.l

; ---- estado 0E: agarrada_por_tras ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B5A6:
  1B5A6  bsr.w    rotina_1CDB6
  1B5AA  move.w   #$2, $e1ca.w
  1B5B0  jmp      rotina_248D0.l

; ---- estado 10: arremessada_a ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B5B6:
  1B5B6  bsr.w    rotina_1CDB6
  1B5BA  move.w   #$2, $e1ca.w
  1B5C0  jmp      loc_2496A.l

; ---- estado 12: arremessada_b ----
; Chama a rotina comum e, antes, limpa o que estava combinado com a irma.
loc_1B5C6:
  1B5C6  bsr.w    rotina_1CDB6
  1B5CA  move.w   #$2, $e1ca.w
  1B5D0  jmp      loc_24C28.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_1B5D6:
  1B5D6  ori.b    #$14, $de(a0)
  1B5DC  bset.b   #$2, $1e(a0)
  1B5E2  bclr.b   #$7, $58(a0)
  1B5E8  move.w   $c(a0), d0
  1B5EC  cmpi.b   #$3c, d0
  1B5F0  beq.b    loc_1B630
  1B5F2  bset.b   #$0, $c5(a0)
  1B5F8  bset.b   #$7, $1e(a0)
  1B5FE  andi.w   #$1, $e(a0)
  1B604  ori.w    #$6, $e(a0)
  1B60A  clr.w    $cc(a0)
  1B60E  lea.l    $e000.w, a1
  1B612  moveq    #$5, d0
loc_1B614:
  1B614  lea.l    $100(a1), a1
  1B618  cmpi.w   #$3c, $c(a1)
  1B61E  dbeq     d0, $1b614
  1B622  move.w   a1, $cc(a0)
  1B626  lea.l    $e200.w, a1
  1B62A  move.w   a1, $cc(a0)
  1B62E  bra.b    loc_1B664
loc_1B630:
  1B630  andi.w   #$1, $e(a0)
  1B636  ori.w    #$0, $e(a0)
  1B63C  bset.b   #$1, $c5(a0)
  1B642  bclr.b   #$7, $1e(a0)
  1B648  clr.w    $cc(a0)
  1B64C  lea.l    $e000.w, a1
  1B650  moveq    #$5, d0
loc_1B652:
  1B652  lea.l    $100(a1), a1
  1B656  cmpi.w   #$3a, $c(a1)
  1B65C  dbeq     d0, $1b652
  1B660  move.w   a1, $cc(a0)
loc_1B664:
  1B664  moveq    #$0, d0
  1B666  move.b   $df(a0), d0
  1B66A  cmpi.b   #$5, d0
  1B66E  bls.b    loc_1B674
  1B670  move.b   #$5, d0
loc_1B674:
  1B674  lsl.w    #$5, d0
  1B676  lea.l    $1b6d0(pc, d0.w), a2
  1B67A  lea.l    $e0(a0), a1
  1B67E  moveq    #$1f, d1
loc_1B680:
  1B680  move.b   (a2)+, (a1)+
  1B682  dbra     d1, loc_1B680
  1B686  move.w   #$4, $30(a0)
  1B68C  bset.b   #$7, $c5(a0)
  1B692  move.w   $fa(a0), $ca(a0)
  1B698  clr.w    $ce(a0)
  1B69C  move.w   #$22, $0(a0)
  1B6A2  lea.l    $faa0.w, a2
  1B6A6  lea.l    $1b790(pc), a3
  1B6AA  moveq    #$7, d0
loc_1B6AC:
  1B6AC  move.l   (a3)+, (a2)+
  1B6AE  dbra     d0, loc_1B6AC
  1B6B2  clr.w    $f800.w
  1B6B6  clr.w    $f802.w
  1B6BA  clr.b    $f804.w
  1B6BE  clr.b    $f805.w
  1B6C2  clr.w    $f806.w
  1B6C6  move.l   #$4fc00082, $f720.w
  1B6CE  rts
  1B6D0  dc       0a0a 000a 0a14 2408 1008 0808 4a18 085e 1414 0808 1404 0e04 2832 0018 1223 2328
  1B6F0  dc       0a0a 000a 0a1e 2008 1008 0c08 5a1e 085e 1414 080a 1404 1004 2832 0014 0e23 2332
  1B710  dc       0a0a 000a 0a28 1c08 1008 1008 6a24 085e 1414 0810 1404 1604 2832 000e 0a23 2341
  1B730  dc       0a0a 000a 0a32 1808 1008 1408 7a2a 085e 1414 0816 1004 1c04 3232 000a 0623 234b
  1B750  dc       050a 000a 0a41 1408 1008 1808 8a30 085e 1414 081c 1004 2204 3232 0006 0223 2355
  1B770  dc       050a 000a 0a41 1008 1008 1c08 9a36 085e 1414 0822 1004 2604 4632 0002 0123 235f
  1B790  dc       0000 0eee 0222 06ae 026a 0026 02e4 00a2 0aaa 0666 0068 0046 0e6e 0a2a 0626 0000

; ---- estado 16: salto ----
; Salta (04) por cima do alvo.
loc_1C1C6:
  1C1C6  jsr      rotina_2577C.l
  1C1CC  jsr      rotina_2598A.l
  1C1D2  cmpi.w   #$3, $18(a0)
  1C1D8  beq.b    loc_1C20C
  1C1DA  lea.l    $1c1e2(pc), a6
  1C1DE  jmp      loc_1CD26(pc)
  1C1E2  dc       65bc 0c68 fffd 004c 6620 0268 0001 000e 0068 004a 000e 317c 0018 0000 08a8 0003
  1C202  dc       00c5 6706 317c 0046 0000
loc_1C20C:
  1C20C  rts

; ---- estado 18: giro_no_ar ----
; Bola giratoria (4A); acertou, termina no chute (24).
loc_1C20E:
  1C20E  btst.b   #$1, $ba(a0)
  1C214  beq.b    loc_1C21C
  1C216  jsr      rotina_25320.l
loc_1C21C:
  1C21C  btst.b   #$1, $c5(a0)
  1C222  beq.b    loc_1C276
  1C224  cmpi.l   #$18000, $4c(a0)
  1C22C  ble.b    loc_1C276
  1C22E  jsr      rotina_22760(pc)
  1C232  cmpi.w   #$8, d3
  1C236  bhi.b    loc_1C276
  1C238  move.w   $e(a0), d4
  1C23C  andi.w   #$1, d4
  1C240  move.w   d1, d5
  1C242  andi.w   #$1, d5
  1C246  eor.w    d5, d4
  1C248  bne.b    loc_1C276
  1C24A  cmpi.w   #$90, d2
  1C24E  bcc.b    loc_1C276
  1C250  btst.b   #$1, $ba(a0)
  1C256  bne.b    loc_1C276
  1C258  move.l   $48(a0), d0
  1C25C  lsl.l    #$1, d0
  1C25E  move.l   d0, $48(a0)
  1C262  andi.w   #$1, $e(a0)
  1C268  ori.w    #$4c, $e(a0)
  1C26E  move.w   #$24, $0(a0)
  1C274  rts
loc_1C276:
  1C276  lea.l    loc_1C27E(pc), a6
  1C27A  jmp      loc_1CD26(pc)
loc_1C27E:
  1C27E  bcc.b    loc_1C28A
  1C280  move.w   #$4, $30(a0)
  1C286  bra.w    loc_1C1A0
loc_1C28A:
  1C28A  rts

; ---- estado 1A: agarra_de_frente ----
; Segura (08), grito 213.
loc_1C374:
  1C374  bset.b   #$0, $de(a0)
  1C37A  movea.w  $5e(a0), a2
  1C37E  btst.b   #$5, $58(a0)
  1C384  beq.w    loc_21F7C
  1C388  btst.b   #$4, $58(a2)
  1C38E  beq.w    loc_21F7C
  1C392  btst.b   #$0, $5a(a2)
  1C398  bne.b    loc_1C3D6
  1C39A  subq.w   #$1, $68(a0)
  1C39E  cmpi.w   #$ffff, $68(a0)
  1C3A4  bne.b    loc_1C3D6
  1C3A6  move.l   #$b00213, d0
  1C3AC  jsr      som_poe_na_fila.l
  1C3B2  move.w   #$28, $0(a0)
  1C3B8  andi.w   #$1, $e(a0)
  1C3BE  ori.w    #$50, $e(a0)
  1C3C4  bset.b   #$7, $6f(a2)
  1C3CA  bclr.b   #$7, $58(a2)
  1C3D0  andi.b   #$5f, $58(a0)
loc_1C3D6:
  1C3D6  rts

; ---- estado 1C: agarra_por_tras ----
; Segura pelas costas (0A).
loc_1C3D8:
  1C3D8  bset.b   #$0, $de(a0)
  1C3DE  jsr      rotina_21F22(pc)
  1C3E2  bcs.b    loc_1C440
  1C3E4  movea.w  $5e(a0), a2
  1C3E8  btst.b   #$5, $58(a0)
  1C3EE  beq.w    loc_21F7C
  1C3F2  btst.b   #$4, $58(a2)
  1C3F8  beq.w    loc_21F7C
  1C3FC  btst.b   #$0, $5a(a2)
  1C402  bne.b    loc_1C440
  1C404  subq.w   #$1, $68(a0)
  1C408  cmpi.w   #$ffff, $68(a0)
  1C40E  bne.b    loc_1C440
  1C410  move.l   #$b00213, d0
  1C416  jsr      som_poe_na_fila.l
  1C41C  move.w   #$26, $0(a0)
  1C422  andi.w   #$1, $e(a0)
  1C428  ori.w    #$4e, $e(a0)
  1C42E  bset.b   #$7, $6f(a2)
  1C434  bclr.b   #$7, $58(a2)
  1C43A  andi.b   #$5f, $58(a0)
loc_1C440:
  1C440  rts

; ---- estado 1E: mortal_com_chute ----
; Mortal de ataque (48).
loc_1C28C:
  1C28C  jsr      rotina_2577C.l
  1C292  jsr      rotina_2598A.l
  1C298  tst.b    $59(a0)
  1C29C  beq.b    loc_1C2A4
  1C29E  subq.b   #$1, $59(a0)
  1C2A2  rts
loc_1C2A4:
  1C2A4  move.w   $18(a0), d0
  1C2A8  cmpi.w   #$6, d0
  1C2AC  beq.b    loc_1C2F6
  1C2AE  cmpi.w   #$5, d0
  1C2B2  beq.b    loc_1C2F8
  1C2B4  btst.b   #$0, $1e(a0)
  1C2BA  bne.b    loc_1C2C6
  1C2BC  lea.l    $1c2c4(pc), a6
  1C2C0  jmp      loc_1CD26(pc)
  1C2C4  dc       6430
loc_1C2C6:
  1C2C6  moveq    #$18, d0
  1C2C8  btst.b   #$0, $f(a0)
  1C2CE  beq.w    loc_1C2D4
  1C2D2  neg.w    d0
loc_1C2D4:
  1C2D4  add.w    d0, $50(a0)
  1C2D8  move.l   #$342, d0
  1C2DE  jsr      som_poe_na_fila.l
  1C2E4  andi.w   #$1, $e(a0)
  1C2EA  ori.w    #$6, $e(a0)
  1C2F0  move.w   #$20, $0(a0)
loc_1C2F6:
  1C2F6  rts
loc_1C2F8:
  1C2F8  cmpi.w   #$1, $16(a0)
  1C2FE  bne.b    loc_1C2F6
  1C300  moveq    #$20, d0
  1C302  btst.b   #$0, $f(a0)
  1C308  beq.w    loc_1C30E
  1C30C  neg.w    d0
loc_1C30E:
  1C30E  add.w    d0, $50(a0)
  1C312  bra.b    loc_1C2F6

; ---- estado 20: cai_agachada ----
; Pouso (06).
loc_1C314:
  1C314  jsr      rotina_2577C.l
  1C31A  jsr      rotina_2598A.l
  1C320  btst.b   #$0, $1e(a0)
  1C326  bne.w    loc_1C1A0
  1C32A  rts

; ---- estado 22: entrada ----
; Agachada (06) ate a paleta e o nome aparecerem.
loc_1B7B0:
  1B7B0  move.w   #$2, $16(a0)
  1B7B6  cmpi.w   #$3c, $c(a0)
  1B7BC  beq.w    loc_1B840
  1B7C0  tst.b    $f805.w
  1B7C4  bne.b    loc_1B7D6
  1B7C6  cmpi.w   #$60, $f710.w
  1B7CC  bcs.w    loc_1B840
  1B7D0  move.b   #$1, $f805.w
loc_1B7D6:
  1B7D6  cmpi.w   #$9, $f802.w
  1B7DC  bcs.b    loc_1B832
  1B7DE  bset.b   #$7, $58(a0)
  1B7E4  bclr.b   #$0, $de(a0)
  1B7EA  move.b   #$1, $ff8814.l
  1B7F2  move.w   #$3c, $5c(a0)
  1B7F8  move.w   #$9, $ce(a0)
  1B7FE  bsr.w    rotina_1C1A8
  1B802  movea.w  $cc(a0), a1
  1B806  bclr.b   #$0, $de(a1)
  1B80C  move.w   #$2, $0(a1)
  1B812  move.w   #$2, $e(a1)
  1B818  bset.b   #$7, $58(a1)
  1B81E  move.w   #$9, $ce(a1)
  1B824  move.w   #$2, $16(a1)
  1B82A  move.w   #$3c, $5c(a1)
  1B830  bra.b    loc_1B890
loc_1B832:
  1B832  lea.l    $fa20.w, a1
  1B836  lea.l    $faa0.w, a2
  1B83A  moveq    #$10, d0
  1B83C  bsr.w    rotina_1B842
loc_1B840:
  1B840  rts
rotina_1B842:
  1B842  subq.w   #$1, $f800.w
  1B846  bpl.b    loc_1B88E
  1B848  move.w   d0, $f800.w
  1B84C  addq.w   #$1, $f802.w
  1B850  moveq    #$f, d0
loc_1B852:
  1B852  moveq    #$2, d1
  1B854  moveq    #$0, d3
  1B856  moveq    #$0, d7
loc_1B858:
  1B858  move.w   (a2), d2
  1B85A  lsr.w    d3, d2
  1B85C  andi.w   #$f, d2
  1B860  move.w   $f802.w, d4
  1B864  subq.w   #$1, d4
  1B866  moveq    #$0, d5
loc_1B868:
  1B868  add.w    d2, d5
  1B86A  dbra     d4, loc_1B868
  1B86E  move.w   d5, d2
  1B870  lsr.w    #$3, d2
  1B872  andi.w   #$fffe, d2
  1B876  lsl.w    d3, d2
  1B878  or.w     d2, d7
  1B87A  addq.w   #$4, d3
  1B87C  dbra     d1, loc_1B858
  1B880  move.w   d7, (a1)+
  1B882  addq.l   #$2, a2
  1B884  dbra     d0, loc_1B852
  1B888  move.b   #$1, $f500.w
loc_1B88E:
  1B88E  rts

; ---- estado 24: chute ----
; (4C)
loc_1C32C:
  1C32C  jsr      rotina_25320.l
  1C332  jsr      rotina_2577C.l
  1C338  jsr      rotina_2598A.l
  1C33E  tst.b    $59(a0)
  1C342  beq.b    loc_1C34A
  1C344  subq.b   #$1, $59(a0)
  1C348  rts
loc_1C34A:
  1C34A  move.l   $48(a0), $50(a0)
  1C350  move.l   $bc(a0), $54(a0)
  1C356  addq.b   #$1, $f804.w
  1C35A  lea.l    loc_1C362(pc), a6
  1C35E  jmp      loc_1CD26(pc)
loc_1C362:
  1C362  bcs.w    loc_1C1A0
  1C366  andi.w   #$1, $e(a0)
  1C36C  ori.w    #$4c, $e(a0)
  1C372  rts

; ---- estado 26: arremessa_para_tras ----
; Suplex (4E).
loc_1C442:
  1C442  btst.b   #$0, $1e(a0)
  1C448  bne.w    loc_1C1A0
  1C44C  rts

; ---- estado 2A: carrega_a_energia ----
; Agacha (52) e, no fim, cria a rajada (objeto 8E, estado 2C), grito 213.
loc_1C44E:
  1C44E  bset.b   #$0, $de(a0)
  1C454  jsr      rotina_2577C.l
  1C45A  jsr      rotina_2598A.l
  1C460  btst.b   #$0, $1e(a0)
  1C466  beq.w    loc_1C50C
  1C46A  jsr      rotina_23168(pc)
  1C46E  move.w   #$8e, $c(a2)
  1C474  move.w   #$2c, $0(a2)
  1C47A  move.w   #$5a, $e(a2)
  1C480  ori.b    #$14, $1e(a2)
  1C486  bset.b   #$7, $1e(a2)
  1C48C  bset.b   #$7, $5a(a2)
  1C492  move.w   $a(a0), $a(a2)
  1C498  addi.w   #$27, $a(a2)
  1C49E  move.w   #$ffff, $10(a2)
  1C4A4  move.l   #$54a00082, $f724.w
  1C4AC  move.w   a2, $f66e.w
  1C4B0  move.l   $40(a0), $40(a2)
  1C4B6  move.l   $44(a0), $44(a2)
  1C4BC  move.w   #$8, $30(a2)
  1C4C2  move.w   #$ffc0, d0
  1C4C6  move.l   #$fff20000, $48(a2)
  1C4CE  move.w   $e(a0), d1
  1C4D2  andi.w   #$1, d1
  1C4D6  beq.b    loc_1C4DE
  1C4D8  neg.w    d0
  1C4DA  neg.l    $48(a2)
loc_1C4DE:
  1C4DE  add.w    d0, $40(a2)
  1C4E2  or.w     d1, $e(a2)
  1C4E6  move.w   a2, $b8(a0)
  1C4EA  clr.w    $f800.w
  1C4EE  move.l   #$b00213, d0
  1C4F4  jsr      som_poe_na_fila.l
  1C4FA  move.w   #$2e, $0(a0)
  1C500  andi.w   #$1, $e(a0)
  1C506  ori.w    #$58, $e(a0)
loc_1C50C:
  1C50C  rts

; ---- estado 2C: rajada ----
; Nao e ela: e a rajada. Sai a 14 px por quadro, freia 0,25 por quadro ate 2 px, e some fora da tela.
loc_1C50E:
  1C50E  move.w   $f710.w, d7
  1C512  addi.w   #$fff0, d7
  1C516  cmp.w    $40(a0), d7
  1C51A  bgt.w    loc_1C52E
  1C51E  move.w   $f710.w, d7
  1C522  addi.w   #$150, d7
  1C526  cmp.w    $40(a0), d7
  1C52A  bge.w    loc_1C53E
loc_1C52E:
  1C52E  clr.w    $f66e.w
  1C532  clr.l    $f724.w
  1C536  jsr      rotina_222DE.l
  1C53C  rts
loc_1C53E:
  1C53E  jsr      rotina_25320.l
  1C544  move.l   #$4000, d0
  1C54A  btst.b   #$0, $f(a0)
  1C550  beq.w    loc_1C556
  1C554  neg.l    d0
loc_1C556:
  1C556  move.w   $48(a0), d1
  1C55A  bpl.b    loc_1C55E
  1C55C  neg.w    d1
loc_1C55E:
  1C55E  cmpi.w   #$2, d1
  1C562  bls.b    loc_1C568
  1C564  add.l    d0, $48(a0)
loc_1C568:
  1C568  move.l   $48(a0), d0
  1C56C  move.l   d0, $50(a0)
  1C570  rts

; ---- estado 2E: solta_a_rajada ----
; Pisca (58) enquanto a rajada existir.
loc_1C572:
  1C572  jsr      rotina_2577C.l
  1C578  jsr      rotina_2598A.l
  1C57E  bset.b   #$4, $1e(a0)
  1C584  move.w   $f800.w, d0
  1C588  cmpi.w   #$1, d0
  1C58C  bne.b    loc_1C59A
  1C58E  bclr.b   #$4, $1e(a0)
  1C594  move.w   #$fffe, $f800.w
loc_1C59A:
  1C59A  addq.w   #$1, $f800.w
  1C59E  movea.w  $b8(a0), a2
  1C5A2  tst.w    $0(a2)
  1C5A6  bne.b    loc_1C5B2
  1C5A8  bset.b   #$4, $1e(a0)
  1C5AE  bra.w    loc_1C1A0
loc_1C5B2:
  1C5B2  rts

; ---- estado 30: carrega_a_forte ----
; Versao forte (54): a rajada sai a 17,6 px por quadro com 4 bolas girando.
loc_1C5B4:
  1C5B4  bset.b   #$0, $de(a0)
  1C5BA  jsr      rotina_25320.l
  1C5C0  btst.b   #$0, $1e(a0)
  1C5C6  beq.w    loc_1C666
  1C5CA  jsr      rotina_23168(pc)
  1C5CE  move.w   #$8e, $c(a2)
  1C5D4  move.w   #$34, $0(a2)
  1C5DA  move.w   #$5e, $e(a2)
  1C5E0  ori.b    #$14, $1e(a2)
  1C5E6  bset.b   #$7, $1e(a2)
  1C5EC  bset.b   #$7, $5a(a2)
  1C5F2  move.l   #$54a00082, $f724.w
  1C5FA  move.w   a2, $f66e.w
  1C5FE  move.w   $a(a0), $a(a2)
  1C604  addi.w   #$27, $a(a2)
  1C60A  move.w   #$ffff, $10(a2)
  1C610  move.w   #$8, $30(a2)
  1C616  move.l   $40(a0), $40(a2)
  1C61C  move.l   $44(a0), $44(a2)
  1C622  move.l   #$ffee6000, $48(a2)
  1C62A  move.w   #$ffb4, d0
  1C62E  move.w   $e(a0), d1
  1C632  andi.w   #$1, d1
  1C636  beq.b    loc_1C63E
  1C638  neg.w    d0
  1C63A  neg.l    $48(a2)
loc_1C63E:
  1C63E  add.w    d0, $40(a2)
  1C642  or.w     d1, $e(a2)
  1C646  move.w   a2, $b8(a0)
  1C64A  move.w   #$32, $0(a0)
  1C650  andi.w   #$1, $e(a0)
  1C656  ori.w    #$5c, $e(a0)
  1C65C  movea.l  a2, a3
  1C65E  lea.l    loc_1C666(pc), a6
  1C662  jmp      loc_1C668(pc)
loc_1C666:
  1C666  rts
loc_1C668:
  1C668  moveq    #$3, d7
  1C66A  moveq    #$0, d1
loc_1C66C:
  1C66C  jsr      aloca_efeito(pc)
  1C670  bcs.w    loc_1C706
  1C674  move.w   #$36, $0(a2)
  1C67A  move.w   #$90, $c(a2)
  1C680  move.w   #$4e, $e(a2)
  1C686  move.w   $e(a3), d2
  1C68A  andi.w   #$1, d2
  1C68E  btst.b   #$1, d1
  1C692  bne.b    loc_1C698
  1C694  bchg.b   #$0, d2
loc_1C698:
  1C698  or.w     d2, $e(a2)
  1C69C  moveq    #$0, d2
  1C69E  moveq    #$0, d3
  1C6A0  move.w   $1c708(pc, d1.w), d2
  1C6A4  move.w   $1c710(pc, d1.w), d3
  1C6A8  swap     d2
  1C6AA  swap     d3
  1C6AC  add.l    $40(a3), d2
  1C6B0  move.l   d2, $40(a2)
  1C6B4  move.l   d3, $3c(a2)
  1C6B8  move.l   $44(a3), $44(a2)
  1C6BE  addq.w   #$1, $44(a2)
  1C6C2  bset.b   #$4, $1e(a2)
  1C6C8  bset.b   #$2, $1e(a2)
  1C6CE  move.w   #$a187, $a(a2)
  1C6D4  move.w   a3, $70(a2)
  1C6D8  moveq    #$8, d0
  1C6DA  jsr      aleatorio_ate(pc)
  1C6DE  andi.l   #$ffff, d0
  1C6E4  swap     d0
  1C6E6  lsr.l    #$4, d0
  1C6E8  move.w   d0, $48(a2)
  1C6EC  moveq    #$8, d0
  1C6EE  jsr      aleatorio_ate(pc)
  1C6F2  andi.l   #$ffff, d0
  1C6F8  swap     d0
  1C6FA  lsr.l    #$4, d0
  1C6FC  move.w   d0, $4c(a2)
  1C700  addq.w   #$2, d1
  1C702  dbra     d7, loc_1C66C
loc_1C706:
  1C706  jmp      (a6)
  1C708  dc       fff4 000c ffec 000c ffd0 ffd8 fff8 ffe8

; ---- estado 32: solta_a_forte ----
; Brilha (5C) ate a rajada sumir.
loc_1C7A2:
  1C7A2  jsr      rotina_25320.l
  1C7A8  movea.w  $b8(a0), a2
  1C7AC  tst.w    $0(a2)
  1C7B0  bne.b    loc_1C7DA
  1C7B2  move.l   #$ffe00000, $54(a0)
  1C7BA  move.w   #$9, $ce(a0)
  1C7C0  bset.b   #$7, $58(a0)
  1C7C6  bclr.b   #$5, $c5(a0)
  1C7CC  movea.w  $cc(a0), a1
  1C7D0  bclr.b   #$5, $c5(a1)
  1C7D6  bra.w    rotina_1C1A8
loc_1C7DA:
  1C7DA  rts

; ---- estado 34: rajada_forte ----
; A rajada forte: pisca e freia 0,375 por quadro.
loc_1C718:
  1C718  move.w   $f710.w, d7
  1C71C  addi.w   #$fff0, d7
  1C720  cmp.w    $40(a0), d7
  1C724  bgt.w    loc_1C738
  1C728  move.w   $f710.w, d7
  1C72C  addi.w   #$150, d7
  1C730  cmp.w    $40(a0), d7
  1C734  bge.w    loc_1C748
loc_1C738:
  1C738  clr.w    $f66e.w
  1C73C  clr.l    $f724.w
  1C740  jsr      rotina_222DE.l
  1C746  rts
loc_1C748:
  1C748  jsr      rotina_25320.l
  1C74E  cmpi.w   #$92, $68(a0)
  1C754  bcs.b    loc_1C75A
  1C756  clr.w    $68(a0)
loc_1C75A:
  1C75A  bset.b   #$4, $1e(a0)
  1C760  move.w   $f608.w, d0
  1C764  andi.w   #$1, d0
  1C768  beq.b    loc_1C770
  1C76A  bclr.b   #$4, $1e(a0)
loc_1C770:
  1C770  move.l   #$6000, d0
  1C776  btst.b   #$0, $f(a0)
  1C77C  beq.w    loc_1C782
  1C780  neg.l    d0
loc_1C782:
  1C782  move.w   $48(a0), d1
  1C786  bpl.b    loc_1C78A
  1C788  neg.w    d1
loc_1C78A:
  1C78A  cmpi.w   #$2, d1
  1C78E  bls.b    loc_1C794
  1C790  add.l    d0, $48(a0)
loc_1C794:
  1C794  move.l   $48(a0), $50(a0)
  1C79A  move.l   $48(a0), $72(a0)
  1C7A0  rts

; ---- estado 36: bolas_da_rajada ----
; As 4 bolas: sobem e descem pela tabela de seno 0x1C872 (64 passos).
loc_1C81C:
  1C81C  movea.w  $70(a0), a1
  1C820  tst.w    $0(a1)
  1C824  bne.b    loc_1C82E
  1C826  jsr      rotina_222DE.l
  1C82C  rts
loc_1C82E:
  1C82E  moveq    #$0, d1
  1C830  move.w   $68(a0), d0
  1C834  move.w   $1c872(pc, d0.w), d1
  1C838  addq.w   #$2, $68(a0)
  1C83C  ext.l    d1
  1C83E  lsl.l    #$3, d1
  1C840  moveq    #$0, d2
  1C842  move.w   $4c(a0), d2
  1C846  tst.l    d1
  1C848  bpl.b    loc_1C84C
  1C84A  neg.l    d2
loc_1C84C:
  1C84C  add.l    d2, d1
  1C84E  add.l    d1, $3c(a0)
  1C852  move.l   #$20000, d0
  1C858  moveq    #$0, d0
  1C85A  add.w    $48(a0), d0
  1C85E  btst.b   #$0, $f(a1)
  1C864  bne.b    loc_1C868
  1C866  neg.l    d0
loc_1C868:
  1C868  add.l    $72(a1), d0
  1C86C  add.l    d0, $50(a0)
  1C870  rts
  1C872  dc       1645 1604 15c3 1581 147b 13f8 12b0 11aa 10a3 0f1b 0d91 0c09 0a3d 0873 06a8 04dd
  1C892  dc       0312 0106 fefa fcee fb23 f958 f78d f5c3 f3f7 f26f f0e5 ef5d ee56 ed50 ec08 eb85
  1C8B2  dc       ea7f ea3d e9fc e9bb e9bb e9fc ea3d ea7f eb85 ec08 ed50 ee56 ef5d f0e5 f26f f3f7
  1C8D2  dc       f5c3 f78d f958 fb23 fcee fefa 0106 0312 04dd 06a8 0873 0a3d 0c09 0d91 0f1b 10a3
  1C8F2  dc       11aa 12b0 13f8 147b 1581 15c3 1604 1645

; ---- estado 38: arremesso_duplo ----
; Uma segura e a outra bate (56).
loc_1C902:
  1C902  jsr      rotina_2577C.l
  1C908  jsr      rotina_2598A.l
  1C90E  jsr      rotina_25320.l
  1C914  btst.b   #$0, $1e(a0)
  1C91A  beq.b    loc_1C946
  1C91C  andi.b   #$f3, $c5(a0)
  1C922  move.l   #$b00213, d0
  1C928  jsr      som_poe_na_fila.l
  1C92E  andi.w   #$1, $e(a0)
  1C934  ori.w    #$0, $e(a0)
  1C93A  move.w   #$4c, $0(a0)
  1C940  move.w   #$3c, $d0(a0)
loc_1C946:
  1C946  rts

; ---- estado 3A: lancada_pela_irma ----
; No quadro 3 a irma a joga.
loc_1C96C:
  1C96C  jsr      rotina_2577C.l
  1C972  jsr      rotina_2598A.l
  1C978  cmpi.w   #$3, $18(a0)
  1C97E  beq.b    loc_1C9AC
  1C980  lea.l    $1c988(pc), a6
  1C984  jmp      loc_1CD26(pc)
  1C988  dc       6422 3468 00cc 0c6a 0004 0000 650a 0c6a 0012 0000 6f00 f802 317c 0002 00d0 317c
  1C9A8  dc       003c 0000
loc_1C9AC:
  1C9AC  rts

; ---- estado 3C: sobe_na_irma ----
; Rotina curta de apoio.
loc_1C9AE:
  1C9AE  jsr      rotina_2577C.l
  1C9B4  jsr      rotina_2598A.l
  1C9BA  subq.w   #$1, $d0(a0)
  1C9BE  bpl.b    loc_1C9F2
  1C9C0  clr.w    $d0(a0)
  1C9C4  move.l   #$20000, $4c(a0)
  1C9CC  clr.l    $3c(a0)
  1C9D0  movea.l  $d8(a0), a1
  1C9D4  move.w   $2(a1), $c0(a0)
  1C9DA  move.w   $6(a1), $c2(a0)
  1C9E0  andi.w   #$1, $e(a0)
  1C9E6  ori.w    #$8, $e(a0)
  1C9EC  move.w   #$3e, $0(a0)
loc_1C9F2:
  1C9F2  rts

; ---- estado 3E: salta_da_irma ----
; Pega impulso nas maos da irma: X 1,75, Z -8, e entra no salto (16).
loc_1C9F4:
  1C9F4  jsr      rotina_2577C.l
  1C9FA  jsr      rotina_2598A.l
  1CA00  cmpi.w   #$3, $18(a0)
  1CA06  bne.b    loc_1CA52
  1CA08  cmpi.w   #$1, $16(a0)
  1CA0E  beq.b    loc_1CA28
  1CA10  move.l   $4c(a0), d0
  1CA14  add.l    d0, $3c(a0)
  1CA18  subi.l   #$6400, $4c(a0)
  1CA20  bpl.b    loc_1CA5E
  1CA22  move.w   #$1, $16(a0)
loc_1CA28:
  1CA28  move.l   #$ffe80000, $3c(a0)
  1CA30  move.l   #$fffe4000, $48(a0)
  1CA38  clr.l    $bc(a0)
  1CA3C  move.l   #$fff80000, $4c(a0)
  1CA44  btst.b   #$0, $f(a0)
  1CA4A  beq.w    loc_1CA52
  1CA4E  neg.l    $48(a0)
loc_1CA52:
  1CA52  move.w   #$16, $0(a0)
  1CA58  bset.b   #$3, $c5(a0)
loc_1CA5E:
  1CA5E  rts

; ---- estado 40: espera_a_irma ----
; Invisivel para a mira ate a irma terminar.
loc_1C7DC:
  1C7DC  bset.b   #$0, $de(a0)
  1C7E2  bclr.b   #$4, $1e(a0)
  1C7E8  bclr.b   #$7, $58(a0)
  1C7EE  btst.b   #$5, $c5(a0)
  1C7F4  bne.b    loc_1C81A
  1C7F6  bset.b   #$4, $1e(a0)
  1C7FC  move.w   #$9, $ce(a0)
  1C802  bset.b   #$7, $58(a0)
  1C808  andi.w   #$1, $e(a0)
  1C80E  ori.w    #$0, $e(a0)
  1C814  move.w   #$2, $0(a0)
loc_1C81A:
  1C81A  rts

; ---- estado 42: segura_a_irma ----
; (60)
loc_1CB82:
  1CB82  jsr      rotina_25320.l
  1CB88  jsr      rotina_2577C.l
  1CB8E  jsr      rotina_2598A.l
  1CB94  cmpi.w   #$3, $18(a0)
  1CB9A  beq.b    loc_1CBB4
  1CB9C  lea.l    $1cba4(pc), a6
  1CBA0  jmp      loc_1CD26(pc)
  1CBA4  dc       6500 f5fa 0268 0001 000e 0068 0060 000e
loc_1CBB4:
  1CBB4  rts

; ---- estado 44: vira_bola ----
; Enrola (50) no ar.
loc_1CA60:
  1CA60  btst.b   #$0, $1e(a0)
  1CA66  beq.b    loc_1CA96
  1CA68  move.w   #$46, $0(a0)
  1CA6E  andi.w   #$1, $e(a0)
  1CA74  ori.w    #$52, $e(a0)
  1CA7A  clr.b    $f804.w
  1CA7E  move.l   #$f000, $c6(a0)
  1CA86  move.w   $3c(a0), $f806.w
  1CA8C  moveq    #$10, d4
  1CA8E  lea.l    loc_1CA96(pc), a6
  1CA92  jmp      loc_1CCC0(pc)
loc_1CA96:
  1CA96  rts

; ---- estado 46: bola_alternada ----
; Alterna 50 e 52 ate parar.
loc_1CA98:
  1CA98  jsr      rotina_25320.l
  1CA9E  tst.w    $f806.w
  1CAA2  bne.b    loc_1CABE
  1CAA4  tst.w    $4c(a0)
  1CAA8  bne.b    loc_1CAF2
  1CAAA  move.w   #$44, $0(a0)
  1CAB0  andi.w   #$1, $e(a0)
  1CAB6  ori.w    #$50, $e(a0)
  1CABC  rts
loc_1CABE:
  1CABE  addq.b   #$1, $f804.w
  1CAC2  moveq    #$0, d4
  1CAC4  move.b   $f804.w, d4
  1CAC8  cmpi.w   #$8, d4
  1CACC  bne.b    loc_1CAF2
  1CACE  lea.l    $1cad6(pc), a6
  1CAD2  jmp      loc_1CCC0(pc)
  1CAD6  dc       4278 f806 4238 f804 0268 0001 000e 0068 0054 000e 317c 0024 0000 4e75
loc_1CAF2:
  1CAF2  lea.l    $1cafa(pc), a6
  1CAF6  jmp      loc_1CD26(pc)
  1CAFA  dc       6500 f6a4 4e75

; ---- estado 48: arremessada_por_ela ----
; Voo com gravidade guardada em $C6.
loc_1CB00:
  1CB00  jsr      rotina_25320.l
  1CB06  jsr      rotina_2577C.l
  1CB0C  jsr      rotina_2598A.l
  1CB12  tst.b    $59(a0)
  1CB16  beq.b    loc_1CB1E
  1CB18  subq.b   #$1, $59(a0)
  1CB1C  rts
loc_1CB1E:
  1CB1E  move.l   $48(a0), $50(a0)
  1CB24  move.l   $bc(a0), $54(a0)
  1CB2A  move.l   $c6(a0), d1
  1CB2E  add.l    d1, $3c(a0)
  1CB32  bmi.b    loc_1CB50
  1CB34  clr.l    $3c(a0)
  1CB38  clr.l    $50(a0)
  1CB3C  clr.l    $54(a0)
  1CB40  clr.l    $bc(a0)
  1CB44  clr.l    $48(a0)
  1CB48  clr.l    $4c(a0)
  1CB4C  bra.w    loc_1C1A0
loc_1CB50:
  1CB50  rts

; ---- estado 4A: nada ----
; Rotina vazia: volta sem fazer nada.
loc_1CBB6:
  1CBB6  rts
rotina_1CBB8:
  1CBB8  movea.w  $cc(a0), a1
  1CBBC  btst.b   #$0, $c5(a0)
  1CBC2  beq.w    loc_1CCBA
  1CBC6  tst.w    $ca(a0)
  1CBCA  bne.w    loc_1CCBA
  1CBCE  tst.w    $0(a1)
  1CBD2  beq.w    loc_1CCBA
  1CBD6  bsr.w    rotina_1CE28
  1CBDA  bmi.w    loc_1CCBA
  1CBDE  cmpi.w   #$c, $0(a1)
  1CBE4  beq.w    loc_1CCBA
  1CBE8  cmpi.w   #$e, $0(a1)
  1CBEE  beq.w    loc_1CCBA
  1CBF2  move.w   $f710.w, d7
  1CBF6  addq.w   #$1, d7
  1CBF8  cmp.w    $40(a0), d7
  1CBFC  bgt.w    loc_1CCBA
  1CC00  move.w   $f710.w, d7
  1CC04  addi.w   #$128, d7
  1CC08  cmp.w    $40(a0), d7
  1CC0C  blt.w    loc_1CCBA
  1CC10  jsr      rotina_22760.l
  1CC16  bcs.w    loc_1CCBA
  1CC1A  move.w   #$a, $dc(a0)
  1CC20  moveq    #$64, d0
  1CC22  jsr      aleatorio_ate.l
  1CC28  cmp.b    $f8(a0), d0
  1CC2C  bcc.b    loc_1CC70
  1CC2E  bset.b   #$0, $ba(a0)
  1CC34  bset.b   #$0, $ba(a1)
  1CC3A  andi.b   #$f9, $ba(a0)
  1CC40  andi.b   #$f9, $ba(a1)
  1CC46  cmpi.w   #$c2, $44(a0)
  1CC4C  bge.b    loc_1CC5C
  1CC4E  bset.b   #$4, $ba(a0)
  1CC54  bclr.b   #$4, $ba(a1)
  1CC5A  bra.b    loc_1CC68
loc_1CC5C:
  1CC5C  bclr.b   #$4, $ba(a0)
  1CC62  bset.b   #$4, $ba(a1)
loc_1CC68:
  1CC68  move.w   #$11, $ce(a0)
  1CC6E  bra.b    loc_1CCB6
loc_1CC70:
  1CC70  cmpi.w   #$c, d3
  1CC74  bhi.b    loc_1CC9A
  1CC76  andi.b   #$93, $c5(a0)
  1CC7C  move.w   #$f, $ce(a0)
  1CC82  bset.b   #$4, $c5(a1)
  1CC88  bclr.b   #$6, $c5(a1)
  1CC8E  clr.w    $d0(a0)
  1CC92  move.l   $d8(a0), $d8(a1)
  1CC98  bra.b    loc_1CCB6
loc_1CC9A:
  1CC9A  andi.b   #$87, $c5(a0)
  1CCA0  move.w   #$13, $ce(a0)
  1CCA6  bset.b   #$2, $c5(a1)
  1CCAC  clr.w    $d0(a1)
  1CCB0  move.l   $d8(a0), $d8(a1)
loc_1CCB6:
  1CCB6  addq.w   #$4, a7
  1CCB8  rts
loc_1CCBA:
  1CCBA  andi.b   #$fe, ccr
  1CCBE  rts
loc_1CCC0:
  1CCC0  movea.l  $d8(a0), a1
  1CCC4  move.l   $40(a0), d0
  1CCC8  move.l   $40(a1), d1
  1CCCC  btst.b   #$0, $f(a0)
  1CCD2  beq.w    loc_1CCD8
  1CCD6  exg.l    d0, d1
loc_1CCD8:
  1CCD8  subi.l   #$200000, d0
  1CCDE  sub.l    d1, d0
  1CCE0  moveq    #$c, d3
  1CCE2  bsr.w    rotina_1CD18
  1CCE6  btst.b   #$0, $f(a0)
  1CCEC  bne.w    loc_1CCF2
  1CCF0  neg.l    d2
loc_1CCF2:
  1CCF2  move.l   d2, $48(a0)
  1CCF6  move.l   $44(a1), d0
  1CCFA  sub.l    $44(a0), d0
  1CCFE  bpl.b    loc_1CD02
  1CD00  neg.l    d0
loc_1CD02:
  1CD02  bsr.w    rotina_1CD18
  1CD06  move.w   $44(a1), d1
  1CD0A  sub.w    $44(a0), d1
  1CD0E  bpl.b    loc_1CD12
  1CD10  neg.l    d2
loc_1CD12:
  1CD12  move.l   d2, $bc(a0)
  1CD16  jmp      (a6)
rotina_1CD18:
  1CD18  asr.l    d3, d0
  1CD1A  moveq    #$ff, d2
loc_1CD1C:
  1CD1C  addq.l   #$1, d2
  1CD1E  sub.w    d4, d0
  1CD20  bpl.b    loc_1CD1C
  1CD22  asl.l    d3, d2
  1CD24  rts
loc_1CD26:
  1CD26  move.l   $48(a0), $50(a0)
  1CD2C  move.l   $bc(a0), $54(a0)
  1CD32  move.l   $4c(a0), d0
  1CD36  move.l   $c6(a0), d1
  1CD3A  add.l    d1, $4c(a0)
  1CD3E  tst.w    $4c(a0)
  1CD42  bne.b    loc_1CD66
  1CD44  cmpi.w   #$18, $0(a0)
  1CD4A  bne.b    loc_1CD66
  1CD4C  btst.b   #$1, $ba(a0)
  1CD52  beq.b    loc_1CD66
  1CD54  move.w   #$18, $30(a0)
  1CD5A  andi.w   #$1, $e(a0)
  1CD60  ori.w    #$62, $e(a0)
loc_1CD66:
  1CD66  add.l    d0, $3c(a0)
  1CD6A  bmi.b    loc_1CD8A
  1CD6C  clr.l    $3c(a0)
  1CD70  clr.l    $50(a0)
  1CD74  clr.l    $54(a0)
  1CD78  clr.l    $bc(a0)
  1CD7C  clr.l    $48(a0)
  1CD80  clr.l    $4c(a0)
  1CD84  ori.w    #$1, sr
  1CD88  jmp      (a6)
loc_1CD8A:
  1CD8A  andi.w   #$fffe, sr
  1CD8E  jmp      (a6)
rotina_1CD90:
  1CD90  movea.w  $cc(a0), a1
  1CD94  andi.b   #$83, $c5(a0)
  1CD9A  andi.b   #$83, $c5(a1)
  1CDA0  andi.b   #$e0, $ba(a0)
  1CDA6  andi.b   #$e0, $ba(a1)
  1CDAC  clr.w    $ce(a1)
  1CDB0  clr.w    $d0(a1)
  1CDB4  rts
rotina_1CDB6:
  1CDB6  movea.w  $cc(a0), a1
  1CDBA  andi.b   #$83, $c5(a0)
  1CDC0  andi.b   #$83, $c5(a1)
  1CDC6  andi.b   #$e0, $ba(a0)
  1CDCC  andi.b   #$e0, $ba(a1)
  1CDD2  cmpi.w   #$f, $ce(a1)
  1CDD8  bcs.b    loc_1CDE2
  1CDDA  clr.w    $ce(a1)
  1CDDE  clr.w    $d0(a1)
loc_1CDE2:
  1CDE2  rts
loc_1CDE4:
  1CDE4  lea.l    $df00.w, a2
  1CDE8  tst.w    $0(a2)
  1CDEC  beq.b    loc_1CE22
  1CDEE  cmpi.w   #$58, $0(a2)
  1CDF4  bcc.b    loc_1CE22
  1CDF6  move.w   $40(a2), d0
  1CDFA  sub.w    $40(a0), d0
  1CDFE  lea.l    $100(a2), a2
  1CE02  tst.w    $0(a2)
  1CE06  beq.b    loc_1CE22
  1CE08  cmpi.w   #$58, $0(a2)
  1CE0E  bcc.b    loc_1CE22
  1CE10  move.w   $40(a2), d2
  1CE14  sub.w    $40(a0), d2
  1CE18  eor.w    d0, d2
  1CE1A  bpl.b    loc_1CE22
  1CE1C  ori.w    #$1, sr
  1CE20  rts
loc_1CE22:
  1CE22  andi.w   #$fffe, sr
  1CE26  rts
rotina_1CE28:
  1CE28  movem.l  d0-d1/a1-a2, -(a7)
  1CE2C  movea.w  $cc(a0), a1
  1CE30  movea.l  $d8(a0), a2
  1CE34  move.w   $40(a2), d0
  1CE38  move.w   d0, d1
  1CE3A  sub.w    $40(a0), d0
  1CE3E  sub.w    $40(a1), d1
  1CE42  eor.w    d0, d1
  1CE44  movem.l  (a7)+, d0-d1/a1-a2
  1CE48  rts
rotina_1CE4A:
  1CE4A  movem.l  d0-d3/a1-a2, -(a7)
  1CE4E  jsr      jogador1_vivo(pc)
  1CE52  bcs.b    loc_1CE7C
  1CE54  jsr      jogador2_vivo(pc)
  1CE58  bcs.b    loc_1CE7C
  1CE5A  lea.l    $df00.w, a1
  1CE5E  lea.l    $e000.w, a2
  1CE62  move.w   $40(a0), d0
  1CE66  move.w   $40(a1), d1
  1CE6A  move.w   $40(a2), d2
  1CE6E  move.w   d0, d3
  1CE70  sub.w    d1, d0
  1CE72  sub.w    d2, d3
  1CE74  eor.w    d0, d3
  1CE76  bpl.b    loc_1CE7C
  1CE78  ori.w    #$1, sr
loc_1CE7C:
  1CE7C  andi.w   #$fffe, sr
  1CE80  movem.l  (a7)+, d0-d3/a1-a2
  1CE84  rts

; ---- estado 4C: pausa ----
; Encara o alvo por 60 quadros.
loc_1C948:
  1C948  jsr      rotina_2577C.l
  1C94E  jsr      rotina_2598A.l
  1C954  jsr      alvo_vulneravel_mais_proximo(pc)
  1C958  bcs.b    loc_1C960
  1C95A  jsr      vira_para_o_alvo.l
loc_1C960:
  1C960  subq.w   #$1, $d0(a0)
  1C964  bpl.b    loc_1C96A
  1C966  bra.w    loc_1C1A0
loc_1C96A:
  1C96A  rts
