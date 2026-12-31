; P-1 / P-2 / P-3 (tipo 18) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa; rotinas comuns estao em ia/comum.asm

loc_2A3CA:
  2A3CA  move.w   $0(a0), d0
  2A3CE  add.w    d0, d0
  2A3D0  movea.l  $2a3d8(pc, d0.w), a1
  2A3D4  jsr      (a1)
  2A3D6  jmp      avanca_animacao.l
; tabela de estados 0x2A3DC
  2A3DC  dc.l     $2A692   ; 02
  2A3E0  dc.l     $24208   ; 04
  2A3E4  dc.l     $24096   ; 06
  2A3E8  dc.l     $2402A   ; 08
  2A3EC  dc.l     $24264   ; 0A
  2A3F0  dc.l     $2AB80   ; 0C
  2A3F4  dc.l     $2ABEE   ; 0E
  2A3F8  dc.l     $2496A   ; 10
  2A3FC  dc.l     $24C28   ; 12
  2A400  dc.l     $2A442   ; 14
  2A404  dc.l     $2AC9A   ; 16
  2A408  dc.l     $2A692   ; 18
  2A40C  dc.l     $2AABA   ; 1A
  2A410  dc.l     $2AB14   ; 1C
  2A414  dc.l     $2AC6A   ; 1E
  2A418  dc.l     $2AC6A   ; 20
  2A41C  dc.l     $2AD76   ; 22
  2A420  dc.l     $2ADE8   ; 24
  2A424  dc.l     $23FE6   ; 26

; ---- estado 02: decide_e_anda ----
; Particle. Anda pesado (02) e escolhe tiro de laser (16), choque (1A, 1C) ou explosao (22).
loc_2A692:
  2A692  bclr.b   #$0, $de(a0)
  2A698  jsr      rotina_2577C.l
  2A69E  jsr      rotina_2598A.l
  2A6A4  jsr      alvo_mais_proximo.l
  2A6AA  bcs.w    loc_2A6B4
  2A6AE  jsr      rotina_232AE.l
loc_2A6B4:
  2A6B4  move.w   $ce(a0), d0
  2A6B8  add.w    d0, d0
  2A6BA  lea.l    $2a6c2(pc, d0.w), a1
  2A6BE  adda.w   (a1), a1
  2A6C0  jmp      (a1)
  2A6C2  dc       0024 00a6 0098 0056 0042 006a 007c 0008 0098 00f4 013e
loc_2A6D8:
  2A6D8  jsr      tatica_5_foge.l
  2A6DE  jsr      alvo_mais_proximo.l
  2A6E4  bra.b    loc_2A6B4
loc_2A6E6:
  2A6E6  andi.w   #$1, $e(a0)
  2A6EC  ori.w    #$0, $e(a0)
  2A6F2  move.l   #$0, $54(a0)
  2A6FA  move.l   #$0, $50(a0)
loc_2A702:
  2A702  subq.w   #$1, $d0(a0)
  2A706  bmi.w    loc_2A982
  2A70A  rts
loc_2A70C:
  2A70C  move.w   $d4(a0), d0
  2A710  jsr      direcao_circundando.l
  2A716  move.w   d0, $d2(a0)
  2A71A  bra.w    loc_2A76A
loc_2A71E:
  2A71E  move.w   $d4(a0), d0
  2A722  jsr      direcao_mantendo_distancia.l
  2A728  bcs.b    loc_2A6E6
  2A72A  tst.w    d0
  2A72C  bmi.b    loc_2A6E6
  2A72E  move.w   d0, $d2(a0)
  2A732  bra.w    loc_2A76A
loc_2A736:
  2A736  jsr      direcao_para_o_alvo.l
  2A73C  bcs.b    loc_2A6E6
  2A73E  bchg.b   #$2, d0
  2A742  move.w   d0, $d2(a0)
  2A746  bra.w    loc_2A78C
loc_2A74A:
  2A74A  jsr      direcao_para_o_alvo.l
  2A750  bcs.b    loc_2A6E6
  2A752  add.w    $d4(a0), d0
  2A756  move.w   d0, $d2(a0)
  2A75A  bra.w    loc_2A78C
loc_2A75E:
  2A75E  jsr      direcao_para_o_alvo.l
  2A764  bcs.b    loc_2A6E6
  2A766  move.w   d0, $d2(a0)
loc_2A76A:
  2A76A  tst.l    $3c(a0)
  2A76E  bne.w    loc_2A78C
  2A772  btst.b   #$7, $58(a2)
  2A778  beq.w    loc_2A78C
  2A77C  cmpi.w   #$7, d3
  2A780  bhi.w    loc_2A78C
  2A784  cmpi.w   #$78, d2
  2A788  bcs.w    loc_2A982
loc_2A78C:
  2A78C  bsr.w    rotina_2A9FA
  2A790  bra.w    loc_2A702
loc_2A794:
  2A794  move.w   #$8, $ce(a0)
  2A79A  move.w   #$10, $d6(a0)
  2A7A0  cmpi.w   #$1, d3
  2A7A4  bhi.b    loc_2A7AA
  2A7A6  move.b   $f608.w, d1
loc_2A7AA:
  2A7AA  andi.w   #$2, d1
  2A7AE  add.w    d1, d1
  2A7B0  move.w   d1, $d2(a0)
  2A7B4  move.w   #$14, d0
  2A7B8  jsr      aleatorio_ate.l
  2A7BE  addi.w   #$f, d0
  2A7C2  move.w   d0, $d0(a0)
  2A7C6  rts
loc_2A7C8:
  2A7C8  btst.b   #$0, $1e(a0)
  2A7CE  bne.w    loc_2A982
  2A7D2  cmpi.w   #$1, $18(a0)
  2A7D8  bne.b    loc_2A812
  2A7DA  move.l   $48(a0), $50(a0)
  2A7E0  move.l   $4c(a0), $54(a0)
  2A7E6  move.l   $90(a0), d0
  2A7EA  addi.l   #$4000, $90(a0)
  2A7F2  add.l    d0, $3c(a0)
  2A7F6  bmi.b    loc_2A812
  2A7F8  clr.l    $3c(a0)
  2A7FC  move.w   #$1, $16(a0)
  2A802  move.l   #$35f, d0
  2A808  jsr      som_poe_na_fila.l
  2A80E  bra.w    loc_2A9DE
loc_2A812:
  2A812  rts
loc_2A814:
  2A814  move.w   $e(a0), d0
  2A818  andi.w   #$fffe, d0
  2A81C  cmpi.w   #$42, d0
  2A820  beq.b    loc_2A838
  2A822  move.w   $18(a0), d1
  2A826  cmpi.w   #$1, d1
  2A82A  bhi.b    loc_2A812
  2A82C  andi.w   #$1, $e(a0)
  2A832  ori.w    #$42, $e(a0)
loc_2A838:
  2A838  move.l   $48(a0), $50(a0)
  2A83E  move.l   $4c(a0), $54(a0)
  2A844  move.l   $90(a0), d0
  2A848  addi.l   #$4000, $90(a0)
  2A850  add.l    d0, $3c(a0)
  2A854  bmi.b    loc_2A812
  2A856  clr.l    $3c(a0)
  2A85A  move.w   #$1, $16(a0)
  2A860  move.l   #$35f, d0
  2A866  jsr      som_poe_na_fila.l
  2A86C  bra.w    loc_2A9DE
loc_2A870:
  2A870  move.b   #$64, d0
  2A874  jsr      aleatorio_mais_menos.l
  2A87A  cmp.b    $ff(a0), d0
  2A87E  bcs.w    loc_2A888
  2A882  jmp      tatica_3_mantem_distancia.l
loc_2A888:
  2A888  move.w   #$16, $0(a0)
  2A88E  andi.w   #$1, $e(a0)
  2A894  ori.w    #$48, $e(a0)
  2A89A  rts
loc_2A89C:
  2A89C  move.b   #$ff, d0
  2A8A0  jsr      aleatorio_mais_menos.l
  2A8A6  cmp.b    $ff(a0), d0
  2A8AA  bcc.w    loc_2A9D6
  2A8AE  jsr      conta_efeitos_livres.l
  2A8B4  cmpi.w   #$3, d0
  2A8B8  bcs.w    loc_2A9D6
  2A8BC  bsr.w    rotina_2A8F4
  2A8C0  move.l   a2, $9e(a0)
  2A8C4  bsr.w    rotina_2A8F4
  2A8C8  move.l   a2, $a2(a0)
  2A8CC  bsr.w    rotina_2A8F4
  2A8D0  move.l   a2, $a6(a0)
  2A8D4  move.w   #$22, $0(a0)
  2A8DA  andi.w   #$1, $e(a0)
  2A8E0  ori.w    #$50, $e(a0)
  2A8E6  move.l   #$37c, d0
  2A8EC  jsr      som_poe_na_fila.l
  2A8F2  rts
rotina_2A8F4:
  2A8F4  jsr      aloca_efeito.l
  2A8FA  clr.b    $1f(a2)
  2A8FE  move.w   #$12e, $c(a2)
  2A904  move.w   #$2, $0(a2)
  2A90A  move.w   #$0, $e(a2)
  2A910  move.b   $f(a0), d1
  2A914  andi.b   #$1, d1
  2A918  or.b     d1, $f(a2)
  2A91C  bset.b   #$2, $1e(a2)
  2A922  andi.b   #$6d, $1e(a2)
  2A928  move.w   $a(a0), $a(a2)
  2A92E  move.w   #$ffff, $10(a2)
  2A934  move.l   $40(a0), d0
  2A938  addi.l   #$200000, d0
  2A93E  move.l   d0, $40(a2)
  2A942  move.l   $44(a0), $44(a2)
  2A948  move.w   #$10, $30(a2)
  2A94E  rts
  2A950  dc       4ef9 0002 3bce
loc_2A956:
  2A956  jmp      tatica_5_foge.l
  2A95C  dc       4ef9 0002 3b7a
loc_2A962:
  2A962  andi.w   #$1, $e(a0)
  2A968  ori.w    #$4a, $e(a0)
  2A96E  move.w   #$1a, $0(a0)
  2A974  rts
loc_2A976:
  2A976  jmp      tatica_6_aproximacao_curta.l
  2A97C  dc       4ef9 0002 3b28
loc_2A982:
  2A982  jsr      alvo_mais_proximo.l
  2A988  bcc.b    loc_2A990
  2A98A  jmp      tatica_1_sem_rumo.l
loc_2A990:
  2A990  jsr      fora_da_tela.l
  2A996  bcs.b    loc_2A976
  2A998  cmpi.w   #$c0, d0
  2A99C  bhi.b    loc_2A976
  2A99E  tst.b    $ab(a0)
  2A9A2  beq.w    loc_2A9B0
  2A9A6  cmpi.b   #$8, $6c(a0)
  2A9AC  bls.w    loc_2A89C
loc_2A9B0:
  2A9B0  cmpi.w   #$7, d3
  2A9B4  bhi.b    loc_2A9D6
  2A9B6  btst.b   #$7, $58(a2)
  2A9BC  beq.b    loc_2A9D6
  2A9BE  cmpi.w   #$20, d2
  2A9C2  bcs.b    loc_2A956
  2A9C4  cmpi.w   #$60, d2
  2A9C8  bcs.b    loc_2A962
  2A9CA  cmpi.w   #$f0, d2
  2A9CE  bcs.w    loc_2A870
  2A9D2  bra.w    loc_2A794
loc_2A9D6:
  2A9D6  jsr      sorteia_tatica.l
  2A9DC  rts
loc_2A9DE:
  2A9DE  andi.w   #$1, $e(a0)
  2A9E4  ori.w    #$0, $e(a0)
  2A9EA  move.w   #$2, $0(a0)
  2A9F0  clr.w    $ce(a0)
  2A9F4  clr.w    $d0(a0)
  2A9F8  rts
rotina_2A9FA:
  2A9FA  move.w   $d2(a0), d0
  2A9FE  moveq    #$0, d2
  2AA00  move.w   $d6(a0), d2
  2AA04  swap     d2
  2AA06  asr.l    #$4, d2
  2AA08  andi.w   #$7, d0
  2AA0C  add.w    d0, d0
  2AA0E  moveq    #$0, d1
  2AA10  cmp.b    $2aa5e(pc, d0.w), d1
  2AA14  beq.w    loc_2AA26
  2AA18  bmi.w    loc_2AA24
  2AA1C  move.l   d2, d1
  2AA1E  neg.l    d1
  2AA20  bra.w    loc_2AA26
loc_2AA24:
  2AA24  move.l   d2, d1
loc_2AA26:
  2AA26  move.l   d1, $4c(a0)
  2AA2A  moveq    #$0, d1
  2AA2C  cmp.b    $2aa5f(pc, d0.w), d1
  2AA30  beq.w    loc_2AA42
  2AA34  bmi.w    loc_2AA40
  2AA38  move.l   d2, d1
  2AA3A  neg.l    d1
  2AA3C  bra.w    loc_2AA42
loc_2AA40:
  2AA40  move.l   d2, d1
loc_2AA42:
  2AA42  move.l   d1, $48(a0)
  2AA46  move.w   #$ffff, $10(a0)
  2AA4C  jsr      aleatorio.l
  2AA52  cmpi.w   #$3000, d0
  2AA56  bcc.w    loc_2AA6E
  2AA5A  bra.w    loc_2AA8A
  2AA5E  dc       ff00 ff01 0001 0101 0100 01ff 00ff ffff
loc_2AA6E:
  2AA6E  andi.w   #$1, $e(a0)
  2AA74  ori.w    #$2, $e(a0)
  2AA7A  move.w   #$9, $ce(a0)
  2AA80  move.l   #$fffd0000, $90(a0)
  2AA88  rts
loc_2AA8A:
  2AA8A  andi.w   #$1, $e(a0)
  2AA90  ori.w    #$4, $e(a0)
  2AA96  move.w   #$a, $ce(a0)
  2AA9C  move.l   #$fffb0000, $90(a0)
  2AAA4  move.l   $48(a0), d0
  2AAA8  asl.l    #$1, d0
  2AAAA  move.l   d0, $48(a0)
  2AAAE  move.l   $4c(a0), d0
  2AAB2  asl.l    #$1, d0
  2AAB4  move.l   d0, $4c(a0)
  2AAB8  rts

; ---- estado 0C: agarrado ----
; Agarrado de frente: solta-se com o tiro (48) e nao pode ser arremessado como os outros.
loc_2AB80:
  2AB80  tst.b    $aa(a0)
  2AB84  beq.w    loc_2ABE0
  2AB88  movea.w  $60(a0), a2
  2AB8C  btst.b   #$0, $89(a2)
  2AB92  bne.w    loc_2ABE8
  2AB96  btst.b   #$7, $6f(a0)
  2AB9C  bne.w    loc_2ABE8
  2ABA0  cmpi.w   #$22, $0(a2)
  2ABA6  beq.w    loc_2ABE8
  2ABAA  subq.b   #$1, $aa(a0)
  2ABAE  bne.w    loc_2ABE8
  2ABB2  bset.b   #$7, $58(a0)
  2ABB8  andi.b   #$cf, $58(a0)
  2ABBE  bclr.b   #$5, $58(a2)
  2ABC4  clr.l    $3c(a0)
  2ABC8  addq.w   #$2, $44(a0)
  2ABCC  move.w   #$16, $0(a0)
  2ABD2  andi.w   #$1, $e(a0)
  2ABD8  ori.w    #$48, $e(a0)
  2ABDE  rts
loc_2ABE0:
  2ABE0  move.b   $fe(a0), d0
  2ABE4  move.b   d0, $aa(a0)
loc_2ABE8:
  2ABE8  jmp      rotina_2481A.l

; ---- estado 0E: agarrado_por_tras ----
; Agarrado pelas costas: da choque (4E) em quem segura.
loc_2ABEE:
  2ABEE  tst.b    $aa(a0)
  2ABF2  beq.w    loc_2AC5C
  2ABF6  movea.w  $60(a0), a2
  2ABFA  btst.b   #$0, $89(a2)
  2AC00  bne.w    loc_2AC64
  2AC04  btst.b   #$7, $6f(a0)
  2AC0A  bne.w    loc_2AC64
  2AC0E  cmpi.w   #$22, $0(a2)
  2AC14  beq.w    loc_2AC64
  2AC18  subq.b   #$1, $aa(a0)
  2AC1C  bne.w    loc_2AC64
  2AC20  bset.b   #$7, $58(a0)
  2AC26  andi.b   #$cf, $58(a0)
  2AC2C  bclr.b   #$5, $58(a2)
  2AC32  clr.l    $3c(a0)
  2AC36  addq.w   #$2, $44(a0)
  2AC3A  move.w   #$14, $5c(a0)
  2AC40  andi.w   #$1, $e(a0)
  2AC46  ori.w    #$4e, $e(a0)
  2AC4C  move.w   #$1e, $0(a0)
  2AC52  clr.w    $ce(a0)
  2AC56  clr.w    $d0(a0)
  2AC5A  rts
loc_2AC5C:
  2AC5C  move.b   $fe(a0), d0
  2AC60  move.b   d0, $aa(a0)
loc_2AC64:
  2AC64  jmp      rotina_248D0.l

; ---- estado 14: entrada ----
; Primeiro quadro do inimigo: copia 32 bytes de parametros (linha = nivel de IA $DF) para $E0-$FF e usa $CE, dado pelo registro da onda, para escolher como entra.
loc_2A442:
  2A442  move.w   #$8, $30(a0)
  2A448  st.b     $ab(a0)
  2A44C  clr.w    d0
  2A44E  move.b   $df(a0), d0
  2A452  cmpi.b   #$7, d0
  2A456  bls.b    loc_2A45C
  2A458  move.b   #$7, d0
loc_2A45C:
  2A45C  lsl.w    #$5, d0
  2A45E  lea.l    $2a532(pc), a3
  2A462  lea.l    (a3, d0.w), a3
  2A466  lea.l    $e0(a0), a2
  2A46A  moveq    #$1f, d0
loc_2A46C:
  2A46C  move.b   (a3)+, (a2)+
  2A46E  dbra     d0, loc_2A46C
  2A472  move.w   #$ffff, $10(a0)
  2A478  bset.b   #$4, $1e(a0)
  2A47E  clr.l    $3c(a0)
  2A482  move.w   $ce(a0), d0
  2A486  clr.w    $ce(a0)
  2A48A  tst.w    d0
  2A48C  beq.b    loc_2A4A2
  2A48E  subq.w   #$1, d0
  2A490  beq.b    loc_2A4B6
  2A492  subq.w   #$1, d0
  2A494  beq.b    loc_2A4CA
  2A496  subq.w   #$1, d0
  2A498  beq.b    loc_2A4E4
  2A49A  subq.w   #$1, d0
  2A49C  beq.b    loc_2A4FC
  2A49E  subq.w   #$1, d0
  2A4A0  beq.b    loc_2A514
loc_2A4A2:
  2A4A2  move.w   #$2, $0(a0)
  2A4A8  andi.w   #$1, $e(a0)
  2A4AE  ori.w    #$0, $e(a0)
  2A4B4  rts
loc_2A4B6:
  2A4B6  move.w   #$2, $0(a0)
  2A4BC  andi.w   #$1, $e(a0)
  2A4C2  ori.w    #$2, $e(a0)
  2A4C8  rts
loc_2A4CA:
  2A4CA  bclr.b   #$0, $de(a0)
  2A4D0  move.w   #$26, $0(a0)
  2A4D6  andi.w   #$1, $e(a0)
  2A4DC  ori.w    #$0, $e(a0)
  2A4E2  rts
loc_2A4E4:
  2A4E4  move.w   #$2, $0(a0)
  2A4EA  andi.w   #$1, $e(a0)
  2A4F0  ori.w    #$0, $e(a0)
  2A4F6  sf.b     $ab(a0)
  2A4FA  rts
loc_2A4FC:
  2A4FC  move.w   #$2, $0(a0)
  2A502  andi.w   #$1, $e(a0)
  2A508  ori.w    #$2, $e(a0)
  2A50E  sf.b     $ab(a0)
  2A512  rts
loc_2A514:
  2A514  bclr.b   #$0, $de(a0)
  2A51A  move.w   #$26, $0(a0)
  2A520  andi.w   #$1, $e(a0)
  2A526  ori.w    #$0, $e(a0)
  2A52C  sf.b     $ab(a0)
  2A530  rts
  2A532  dc       0a0f 0f14 6300 3c28 281e 0c04 280a 0658 2832 320a 3228 0a04 1e1e 0c04 5a50 6314
  2A552  dc       0a0f 0f14 6300 2828 281e 0e06 280c 0658 2832 320c 321e 0c04 1e1e 0e04 3c32 501e
  2A572  dc       0a0f 0f14 6300 1e28 281e 1008 2810 0858 2832 3210 5046 1704 1e1e 1006 1810 4628
  2A592  dc       0a0f 0f14 6300 1e1e 281e 1208 2814 0858 2832 3212 5046 1704 1e1e 1008 140e 3c32
  2A5B2  dc       0a0f 140f 6300 1e1e 281e 140a 2816 0850 2832 3214 3c3c 1804 1e1e 120a 120c 283c
  2A5D2  dc       0a0f 140f 6300 1e1e 281e 160a 2818 0a50 2832 3216 3c3c 1804 1e1e 120a 0f0a 1e3c
  2A5F2  dc       0a14 190a 6300 1e14 281e 180c 3219 0a50 2832 3218 2832 1904 1e1e 140a 0c08 1946
  2A612  dc       0a14 1e0a 6300 1414 281e 1a0c 321a 0a50 2832 321a 2832 1904 1e1e 140c 0906 1446
  2A632  dc       0a14 1e0a 6300 1414 281e 1c0e 3c1b 0a50 2832 321a 2832 1904 1e1e 140e 0604 1050
  2A652  dc       0a14 1e0a 6300 140a 281e 1e0e 3c1c 0a50 2832 321a 2832 1904 1e1e 140e 0202 0a50
  2A672  dc       0a14 1e0a 6300 140a 281e 200e 3c1c 0a50 2832 321c 2832 1904 1e1e 140e 0101 0450

; ---- estado 16: atira_laser ----
; Dispara (48) e cria o objeto 12C, que anda reto.
loc_2AC9A:
  2AC9A  jsr      rotina_2577C.l
  2ACA0  jsr      rotina_2598A.l
  2ACA6  cmpi.w   #$1, $16(a0)
  2ACAC  bne.b    loc_2ACB6
  2ACAE  cmpi.w   #$3, $18(a0)
  2ACB4  beq.b    loc_2ACC8
loc_2ACB6:
  2ACB6  btst.b   #$0, $1e(a0)
  2ACBC  bne.w    loc_2A9DE
  2ACC0  jsr      rotina_25320.l
  2ACC6  rts
loc_2ACC8:
  2ACC8  jsr      aloca_efeito.l
  2ACCE  bcs.w    loc_2ACB6
  2ACD2  move.w   #$12c, $c(a2)
  2ACD8  clr.b    $1f(a2)
  2ACDC  move.w   #$2, $0(a2)
  2ACE2  move.w   #$4, $e(a2)
  2ACE8  ori.b    #$14, $1e(a2)
  2ACEE  bclr.b   #$7, $1e(a2)
  2ACF4  move.w   $a(a0), $a(a2)
  2ACFA  move.w   #$ffff, $10(a2)
  2AD00  move.l   $40(a0), $40(a2)
  2AD06  move.l   $44(a0), $44(a2)
  2AD0C  move.w   #$8, $30(a2)
  2AD12  move.l   #$fff80000, $48(a2)
  2AD1A  move.b   $f(a0), d1
  2AD1E  andi.w   #$1, d1
  2AD22  beq.b    loc_2AD28
  2AD24  neg.l    $48(a2)
loc_2AD28:
  2AD28  or.b     d1, $f(a2)
  2AD2C  move.l   a2, $a2(a0)
  2AD30  move.l   #$36e, d0
  2AD36  jsr      som_poe_na_fila.l
  2AD3C  rts
loc_2AD3E:
  2AD3E  jsr      rotina_25320.l
  2AD44  move.l   $48(a0), $50(a0)
  2AD4A  jsr      rotina_23102.l
  2AD50  tst.b    d5
  2AD52  bne.b    loc_2AD56
  2AD54  rts
loc_2AD56:
  2AD56  move.w   #$4, $0(a0)
  2AD5C  bclr.b   #$7, $58(a0)
  2AD62  rts
loc_2AD64:
  2AD64  clr.w    $0(a0)
  2AD68  clr.w    $c(a0)
  2AD6C  sf.b     $58(a0)
  2AD70  sf.b     $1e(a0)
  2AD74  rts

; ---- estado 1A: abaixa_para_o_choque ----
; Recua 1 px e dobra as pernas (4A).
loc_2AABA:
  2AABA  jsr      rotina_2577C.l
  2AAC0  jsr      rotina_2598A.l
  2AAC6  btst.b   #$0, $1e(a0)
  2AACC  bne.w    loc_2AAD2
  2AAD0  rts
loc_2AAD2:
  2AAD2  move.l   #$ffff0000, $48(a0)
  2AADA  move.l   #$ffffc000, $94(a0)
  2AAE2  btst.b   #$0, $f(a0)
  2AAE8  beq.w    loc_2AAF4
  2AAEC  neg.l    $48(a0)
  2AAF0  neg.l    $94(a0)
loc_2AAF4:
  2AAF4  move.l   #$389, d0
  2AAFA  jsr      som_poe_na_fila.l
  2AB00  andi.w   #$1, $e(a0)
  2AB06  ori.w    #$4c, $e(a0)
  2AB0C  move.w   #$1c, $0(a0)
  2AB12  rts

; ---- estado 1C: choque_nos_pes ----
; Avanca com faiscas nos pes (4C).
loc_2AB14:
  2AB14  jsr      rotina_2577C.l
  2AB1A  jsr      rotina_2598A.l
  2AB20  jsr      rotina_25320.l
  2AB26  move.l   $48(a0), d0
  2AB2A  move.l   d0, $50(a0)
  2AB2E  beq.b    loc_2AB64
  2AB30  btst.b   #$0, $f(a0)
  2AB36  beq.w    loc_2AB46
  2AB3A  cmpi.l   #$60000, d0
  2AB40  blt.b    loc_2AB5A
  2AB42  bra.w    loc_2AB4E
loc_2AB46:
  2AB46  cmpi.l   #$fffa0000, d0
  2AB4C  bgt.b    loc_2AB5A
loc_2AB4E:
  2AB4E  move.l   $94(a0), d1
  2AB52  neg.l    d1
  2AB54  asr.l    #$1, d1
  2AB56  move.l   d1, $94(a0)
loc_2AB5A:
  2AB5A  add.l    $94(a0), d0
  2AB5E  move.l   d0, $48(a0)
  2AB62  rts
loc_2AB64:
  2AB64  andi.w   #$1, $e(a0)
  2AB6A  ori.w    #$2, $e(a0)
  2AB70  move.w   #$2, $0(a0)
  2AB76  clr.w    $ce(a0)
  2AB7A  clr.w    $d0(a0)
  2AB7E  rts

; ---- estado 1E: choque_em_quem_agarra ----
; Fim do contra-ataque de 0E.
loc_2AC6A:
  2AC6A  jsr      rotina_2577C.l
  2AC70  jsr      rotina_2598A.l
  2AC76  btst.b   #$0, $1e(a0)
  2AC7C  bne.w    loc_2AC86
  2AC80  jmp      rotina_25320.l
loc_2AC86:
  2AC86  andi.w   #$1, $e(a0)
  2AC8C  ori.w    #$4a, $e(a0)
  2AC92  move.w   #$1a, $0(a0)
  2AC98  rts

; ---- estado 22: entra_em_curto ----
; Sem energia: treme (50).
loc_2AD76:
  2AD76  jsr      rotina_2577C.l
  2AD7C  jsr      rotina_2598A.l
  2AD82  cmpi.w   #$1, $16(a0)
  2AD88  bne.b    loc_2ADA0
  2AD8A  move.w   $18(a0), d0
  2AD8E  add.w    d0, d0
  2AD90  add.w    d0, d0
  2AD92  movea.w  d0, a6
  2AD94  adda.l   #$2adbc, a6
  2AD9A  jsr      paleta_carrega.l
loc_2ADA0:
  2ADA0  btst.b   #$0, $1e(a0)
  2ADA6  bne.w    loc_2ADAC
  2ADAA  rts
loc_2ADAC:
  2ADAC  move.w   #$24, $0(a0)
  2ADB2  andi.w   #$1, $e(a0)
  2ADB8  ori.w    #$52, $e(a0)
  2ADBE  rts
  2ADC0  dc       3efe 40ff 30fe 409f 309e 403f 303e 4019 309e 403f 30fe 409f 3efe 40ff 30fe 409f
  2ADE0  dc       309e 403f 303e 4019

; ---- estado 24: explode ----
; Curto-circuito (52) que machuca quem estiver perto; depois quebra (06).
loc_2ADE8:
  2ADE8  jsr      rotina_2577C.l
  2ADEE  jsr      rotina_2598A.l
  2ADF4  cmpi.w   #$1, $16(a0)
  2ADFA  bne.b    loc_2AE04
  2ADFC  cmpi.w   #$1, $18(a0)
  2AE02  beq.b    loc_2AE30
loc_2AE04:
  2AE04  btst.b   #$0, $1e(a0)
  2AE0A  bne.w    loc_2AE1C
  2AE0E  move.w   #$10, $30(a0)
  2AE14  jsr      rotina_25320.l
  2AE1A  rts
loc_2AE1C:
  2AE1C  andi.w   #$1, $e(a0)
  2AE22  ori.w    #$44, $e(a0)
  2AE28  move.w   #$6, $0(a0)
  2AE2E  rts
loc_2AE30:
  2AE30  movea.l  $9e(a0), a2
  2AE34  move.w   #$4, $0(a2)
  2AE3A  movea.l  $a2(a0), a2
  2AE3E  move.w   #$6, $0(a2)
  2AE44  movea.l  $a6(a0), a2
  2AE48  move.w   #$8, $0(a2)
  2AE4E  bra.b    loc_2AE04
  2AE50  move.w   $0(a0), d0
  2AE54  add.w    d0, d0
  2AE56  movea.l  $2ae5e(pc, d0.w), a1
  2AE5A  jsr      (a1)
  2AE5C  jmp      avanca_animacao.l
  2AE62  dc       0002 ae82 0002 ae84 0002 aeae 0002 aed8 0002 af02 0002 af02 0002 af02 0002 ad64
loc_2AE82:
  2AE82  rts
loc_2AE84:
  2AE84  move.l   #$fff40000, $48(a0)
  2AE8C  move.l   #$fffc0000, $4c(a0)
  2AE94  bset.b   #$4, $1e(a0)
  2AE9A  andi.w   #$1, $e(a0)
  2AEA0  ori.w    #$2, $e(a0)
  2AEA6  move.w   #$a, $0(a0)
  2AEAC  rts
loc_2AEAE:
  2AEAE  move.l   #$fff80000, $48(a0)
  2AEB6  move.l   #$40000, $4c(a0)
  2AEBE  bset.b   #$4, $1e(a0)
  2AEC4  andi.w   #$1, $e(a0)
  2AECA  ori.w    #$4, $e(a0)
  2AED0  move.w   #$c, $0(a0)
  2AED6  rts
loc_2AED8:
  2AED8  move.l   #$60000, $48(a0)
  2AEE0  move.l   #$fffd0000, $4c(a0)
  2AEE8  bset.b   #$4, $1e(a0)
  2AEEE  andi.w   #$1, $e(a0)
  2AEF4  ori.w    #$6, $e(a0)
  2AEFA  move.w   #$e, $0(a0)
  2AF00  rts
loc_2AF02:
  2AF02  jsr      rotina_25320.l
  2AF08  move.l   $48(a0), $50(a0)
  2AF0E  move.l   $4c(a0), $54(a0)
  2AF14  jsr      rotina_23102.l
  2AF1A  tst.b    d5
  2AF1C  bne.b    loc_2AF20
  2AF1E  rts
loc_2AF20:
  2AF20  move.w   #$10, $0(a0)
  2AF26  bclr.b   #$7, $58(a0)
  2AF2C  rts
