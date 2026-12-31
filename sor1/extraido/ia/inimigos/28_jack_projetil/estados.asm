; Machados e tochas de Jack (projetil/malabarismo) (objeto $28) - codigo dos estados
; gerado da ROM; nomes dados na engenharia reversa

; ---- estado 00: nasce na mao ----
; Escolhe machado ou tocha pelo bit 4 de $40 do dono e comeca o arco.
  0FC66  jsr      inimigo_le_parametros(pc)
  0FC6A  andi.w   #$fff, d1
  0FC6E  addi.w   #$0, d1
  0FC72  jsr      $b1d6(pc)
  0FC76  bset.b   #$3, $1(a0)
  0FC7C  move.w   #$202, $c(a0)
  0FC82  move.w   #$18, $8(a0)
  0FC88  movea.w  $42(a0), a1
  0FC8C  btst.b   #$4, $40(a1)
  0FC92  beq.b    loc_0FC9A
  0FC94  move.w   #$1c, $8(a0)
loc_0FC9A:
  0FC9A  cmpi.w   #$4, fase.w
  0FCA0  bne.b    loc_0FCA8
  0FCA2  bset.b   #$4, $1(a0)
loc_0FCA8:
  0FCA8  tst.b    $40(a0)
  0FCAC  beq.b    ia28_no_malabarismo_subindo
  0FCAE  move.w   #$400, $30(a0)
  0FCB4  rts      
loc_0FCB6:
  0FCB6  bset.b   #$0, $31(a0)
  0FCBC  bne.b    loc_0FCF2
  0FCBE  bset.b   #$2, $1(a0)
  0FCC4  move.w   #$80, $18(a0)
  0FCCA  move.l   #$fff70000, $24(a0)
  0FCD2  move.l   #$ffff0000, $1c(a0)
  0FCDA  move.w   #$18, $54(a0)
  0FCE0  movea.w  $42(a0), a1
  0FCE4  btst.b   #$1, $9(a1)
  0FCEA  beq.b    loc_0FCF2
  0FCEC  move.w   #$fff8, $54(a0)
loc_0FCF2:
  0FCF2  jsr      contato_testa(pc)
  0FCF6  beq.b    loc_0FD16
  0FCF8  cmpi.b   #$2, d7
  0FCFC  bne.b    loc_0FD0A
  0FCFE  bset.b   #$2, $31(a0)
  0FD04  bne.b    loc_0FD24
  0FD06  jmp      $fde4(pc)
loc_0FD0A:
  0FD0A  move.b   #$1, $7c(a1)
  0FD10  move.b   #$1, $7d(a1)
loc_0FD16:
  0FD16  tst.b    jogadores_ativos.w
  0FD1A  beq.w    loc_0FE3E
  0FD1E  bclr.b   #$2, $31(a0)
loc_0FD24:
  0FD24  movea.w  $42(a0), a1
  0FD28  cmpi.b   #$27, $0(a1)
  0FD2E  bne.w    objeto_apaga
  0FD32  move.w   $14(a1), $14(a0)
  0FD38  addq.w   #$8, $14(a0)
  0FD3C  move.w   $10(a1), $10(a0)
  0FD42  move.l   $54(a0), d0
  0FD46  add.l    d0, $10(a0)
  0FD4A  add.l    $1c(a0), d0
  0FD4E  move.l   d0, $54(a0)
  0FD52  btst.b   #$1, $31(a0)
  0FD58  bne.b    loc_0FD88
  0FD5A  jsr      gravidade_e_chao(pc)
  0FD5E  cmpi.w   #$80, $18(a0)
  0FD64  bcs.b    loc_0FDAE
  0FD66  movea.w  $42(a0), a1
  0FD6A  tst.w    $8(a1)
  0FD6E  beq.b    loc_0FD7A
  0FD70  cmpi.w   #$2, $8(a1)
  0FD76  bne.w    loc_0FE3E
loc_0FD7A:
  0FD7A  bset.b   #$1, $31(a0)
  0FD80  move.l   #$40000, $1c(a0)
loc_0FD88:
  0FD88  move.w   $10(a1), d0
  0FD8C  moveq    #$18, d1
  0FD8E  btst.b   #$1, $9(a1)
  0FD94  beq.b    loc_0FD98
  0FD96  moveq    #$f8, d1
loc_0FD98:
  0FD98  add.w    d1, d0
  0FD9A  cmp.w    $10(a0), d0
  0FD9E  bgt.b    loc_0FDAE
  0FDA0  cmpi.b   #$b, $30(a1)
  0FDA6  beq.b    loc_0FDB0
  0FDA8  move.w   #$100, $30(a0)
loc_0FDAE:
  0FDAE  rts      
loc_0FDB0:
  0FDB0  bset.b   #$2, $31(a1)
  0FDB6  bne.b    loc_0FDC0
  0FDB8  move.w   #$200, $30(a0)
  0FDBE  rts      
loc_0FDC0:
  0FDC0  bset.b   #$3, $31(a1)
  0FDC6  move.w   $10(a1), $10(a0)
  0FDCC  moveq    #$f1, d0
  0FDCE  btst.b   #$1, $9(a1)
  0FDD4  beq.b    loc_0FDD8
  0FDD6  moveq    #$f, d0
loc_0FDD8:
  0FDD8  add.w    d0, $10(a0)
  0FDDC  move.w   #$400, $30(a0)
  0FDE2  rts      
        ...
loc_0FE3E:
  0FE3E  move.w   #$300, $30(a0)
  0FE44  rts      

; ---- estado 01: no malabarismo, subindo ----
; Segue a mao do dono; acerta quem encosta.
  0FCB6  bset.b   #$0, $31(a0)
  0FCBC  bne.b    loc_0FCF2
  0FCBE  bset.b   #$2, $1(a0)
  0FCC4  move.w   #$80, $18(a0)
  0FCCA  move.l   #$fff70000, $24(a0)
  0FCD2  move.l   #$ffff0000, $1c(a0)
  0FCDA  move.w   #$18, $54(a0)
  0FCE0  movea.w  $42(a0), a1
  0FCE4  btst.b   #$1, $9(a1)
  0FCEA  beq.b    loc_0FCF2
  0FCEC  move.w   #$fff8, $54(a0)
loc_0FCF2:
  0FCF2  jsr      contato_testa(pc)
  0FCF6  beq.b    loc_0FD16
  0FCF8  cmpi.b   #$2, d7
  0FCFC  bne.b    loc_0FD0A
  0FCFE  bset.b   #$2, $31(a0)
  0FD04  bne.b    loc_0FD24
  0FD06  jmp      $fde4(pc)
loc_0FD0A:
  0FD0A  move.b   #$1, $7c(a1)
  0FD10  move.b   #$1, $7d(a1)
loc_0FD16:
  0FD16  tst.b    jogadores_ativos.w
  0FD1A  beq.w    loc_0FE3E
  0FD1E  bclr.b   #$2, $31(a0)
loc_0FD24:
  0FD24  movea.w  $42(a0), a1
  0FD28  cmpi.b   #$27, $0(a1)
  0FD2E  bne.w    objeto_apaga
  0FD32  move.w   $14(a1), $14(a0)
  0FD38  addq.w   #$8, $14(a0)
  0FD3C  move.w   $10(a1), $10(a0)
  0FD42  move.l   $54(a0), d0
  0FD46  add.l    d0, $10(a0)
  0FD4A  add.l    $1c(a0), d0
  0FD4E  move.l   d0, $54(a0)
  0FD52  btst.b   #$1, $31(a0)
  0FD58  bne.b    loc_0FD88
  0FD5A  jsr      gravidade_e_chao(pc)
  0FD5E  cmpi.w   #$80, $18(a0)
  0FD64  bcs.b    loc_0FDAE
  0FD66  movea.w  $42(a0), a1
  0FD6A  tst.w    $8(a1)
  0FD6E  beq.b    loc_0FD7A
  0FD70  cmpi.w   #$2, $8(a1)
  0FD76  bne.w    loc_0FE3E
loc_0FD7A:
  0FD7A  bset.b   #$1, $31(a0)
  0FD80  move.l   #$40000, $1c(a0)
loc_0FD88:
  0FD88  move.w   $10(a1), d0
  0FD8C  moveq    #$18, d1
  0FD8E  btst.b   #$1, $9(a1)
  0FD94  beq.b    loc_0FD98
  0FD96  moveq    #$f8, d1
loc_0FD98:
  0FD98  add.w    d1, d0
  0FD9A  cmp.w    $10(a0), d0
  0FD9E  bgt.b    loc_0FDAE
  0FDA0  cmpi.b   #$b, $30(a1)
  0FDA6  beq.b    loc_0FDB0
  0FDA8  move.w   #$100, $30(a0)
loc_0FDAE:
  0FDAE  rts      
loc_0FDB0:
  0FDB0  bset.b   #$2, $31(a1)
  0FDB6  bne.b    loc_0FDC0
  0FDB8  move.w   #$200, $30(a0)
  0FDBE  rts      
loc_0FDC0:
  0FDC0  bset.b   #$3, $31(a1)
  0FDC6  move.w   $10(a1), $10(a0)
  0FDCC  moveq    #$f1, d0
  0FDCE  btst.b   #$1, $9(a1)
  0FDD4  beq.b    loc_0FDD8
  0FDD6  moveq    #$f, d0
loc_0FDD8:
  0FDD8  add.w    d0, $10(a0)
  0FDDC  move.w   #$400, $30(a0)
  0FDE2  rts      
        ...
loc_0FE3E:
  0FE3E  move.w   #$300, $30(a0)
  0FE44  rts      

; ---- estado 02: no malabarismo, alto ----
; Arco com Z -22.
  0FE46  bset.b   #$0, $31(a0)
  0FE4C  bne.b    loc_0FE5C
  0FE4E  move.l   #$ffea0000, $24(a0)
  0FE56  move.b   #$0, $50(a0)
loc_0FE5C:
  0FE5C  tst.b    $50(a0)
  0FE60  bne.b    loc_0FEA0
  0FE62  jsr      gravidade_e_chao(pc)
  0FE66  btst.b   #$1, $31(a0)
  0FE6C  bne.b    loc_0FEA6
  0FE6E  cmpi.w   #$ffec, $18(a0)
  0FE74  bgt.b    loc_0FEA4
  0FE76  bset.b   #$1, $31(a0)
  0FE7C  moveq    #$f0, d0
  0FE7E  neg.l    $24(a0)
  0FE82  movea.w  $42(a0), a1
  0FE86  btst.b   #$1, $9(a1)
  0FE8C  beq.b    loc_0FE90
  0FE8E  moveq    #$10, d0
loc_0FE90:
  0FE90  move.w   $10(a1), $10(a0)
  0FE96  add.w    d0, $10(a0)
  0FE9A  move.b   #$20, $50(a0)
loc_0FEA0:
  0FEA0  subq.b   #$1, $50(a0)
loc_0FEA4:
  0FEA4  rts      
loc_0FEA6:
  0FEA6  movea.w  $42(a0), a1
  0FEAA  move.w   $18(a1), d0
  0FEAE  addi.w   #$ffc0, d0
  0FEB2  cmp.w    $18(a0), d0
  0FEB6  bgt.b    loc_0FEA4
  0FEB8  move.b   $9(a1), d0
  0FEBC  bclr.b   #$1, d0
  0FEC0  cmpi.b   #$14, d0
  0FEC4  bne.b    loc_0FECE
  0FEC6  move.w   #$400, $30(a0)
  0FECC  rts      
loc_0FECE:
  0FECE  move.w   #$300, $30(a0)
  0FED4  rts      

; ---- estado 03: caindo ----
; Cai e some no chao.
  0FED6  jsr      $100a4(pc)
  0FEDA  jsr      gravidade_e_chao(pc)
  0FEDE  bne.w    objeto_apaga
  0FEE2  rts      

; ---- estado 04: arremessado ----
; Voa a 10 px/quadro; pode ser rebatido por golpe do jogador e cair.
  0FEE4  bset.b   #$0, $31(a0)
  0FEEA  bne.b    loc_0FF3A
  0FEEC  move.b   #$0, $a(a0)
  0FEF2  bclr.b   #$2, $1(a0)
  0FEF8  movea.w  $42(a0), a1
  0FEFC  bset.b   #$4, $31(a1)
  0FF02  move.w   $14(a1), $14(a0)
  0FF08  subq.w   #$1, $14(a0)
  0FF0C  move.w   $18(a1), d0
  0FF10  addi.w   #$ffc0, d0
  0FF14  move.w   d0, $18(a0)
  0FF18  bclr.b   #$1, $9(a0)
  0FF1E  moveq    #$f0, d0
  0FF20  btst.b   #$1, $9(a1)
  0FF26  beq.b    loc_0FF30
  0FF28  bset.b   #$1, $9(a0)
  0FF2E  moveq    #$10, d0
loc_0FF30:
  0FF30  move.w   $10(a1), $10(a0)
  0FF36  add.w    d0, $10(a0)
loc_0FF3A:
  0FF3A  btst.b   #$1, $31(a0)
  0FF40  bne.b    loc_0FF80
  0FF42  movea.w  $42(a0), a1
  0FF46  cmpi.b   #$1, $a(a1)
  0FF4C  bne.w    loc_0FFD2
  0FF50  bset.b   #$1, $31(a0)
  0FF56  bset.b   #$2, $1(a0)
  0FF5C  addi.w   #$10, $18(a0)
  0FF62  move.l   #$a0000, d0
  0FF68  move.w   #$30, d2
  0FF6C  btst.b   #$1, $9(a1)
  0FF72  beq.b    loc_0FF78
  0FF74  neg.l    d0
  0FF76  neg.w    d2
loc_0FF78:
  0FF78  move.l   d0, $1c(a0)
  0FF7C  add.w    d2, $10(a0)
loc_0FF80:
  0FF80  jsr      contato_testa(pc)
  0FF84  beq.b    loc_0FFB8
  0FF86  cmpi.b   #$1, d7
  0FF8A  beq.b    loc_0FFA2
  0FF8C  bset.b   #$4, $31(a0)
  0FF92  bne.b    loc_0FFBE
  0FF94  cmpi.b   #$2, d7
  0FF98  beq.w    loc_10044
  0FF9C  cmpi.b   #$5, d7
  0FFA0  beq.b    loc_0FFE0
loc_0FFA2:
  0FFA2  move.b   #$1, $7c(a1)
  0FFA8  move.b   #$1, $7d(a1)
  0FFAE  move.b   $34(a0), $56(a1)
  0FFB4  jmp      objeto_apaga(pc)
loc_0FFB8:
  0FFB8  bclr.b   #$4, $31(a0)
loc_0FFBE:
  0FFBE  jsr      cenario_colisao_le(pc)
  0FFC2  bne.b    loc_0FFCC
  0FFC4  jsr      esta_na_tela_larga(pc)
  0FFC8  bne.w    loc_100A4
loc_0FFCC:
  0FFCC  jmp      objeto_apaga(pc)
loc_0FFD0:
  0FFD0  rts      
loc_0FFD2:
  0FFD2  move.b   $9(a1), d0
  0FFD6  bclr.b   #$1, d0
  0FFDA  cmpi.b   #$14, d0
  0FFDE  beq.b    loc_0FFD0
loc_0FFE0:
  0FFE0  movea.w  $3e(a0), a1
  0FFE4  movea.w  $52(a1), a1
  0FFE8  cmpa.w   #$b800, a1
  0FFEC  beq.b    loc_0FFF4
  0FFEE  cmpa.w   #$b880, a1
  0FFF2  bne.b    loc_10044
loc_0FFF4:
  0FFF4  move.b   $30(a1), d0
  0FFF8  bclr.b   #$0, d0
  0FFFC  cmpi.b   #$48, d0
  10000  bne.b    loc_10044
  10002  bset.b   #$3, $31(a0)
  10008  bne.b    loc_10066
  1000A  jsr      sorteia(pc)
  1000E  andi.w   #$3, d0
  10012  add.w    d0, d0
  10014  lea.l    $1009c(pc), a1
  10018  move.w   (a1, d0.w), d1
  1001C  move.w   camera_x.w, d0
  10020  tst.w    $1c(a0)
  10024  bpl.b    loc_1002A
  10026  addi.w   #$140, d0
loc_1002A:
  1002A  move.w   $10(a0), d4
  1002E  move.w   $14(a0), d5
  10032  move.w   #$800, d6
  10036  jsr      velocidade_ate_o_ponto(pc)
  1003A  move.l   d0, $1c(a0)
  1003E  move.l   d1, $20(a0)
  10042  rts      
loc_10044:
  10044  btst.b   #$3, $31(a0)
  1004A  bne.b    loc_10066
  1004C  bset.b   #$2, $1(a0)
  10052  move.l   #$fffb0000, $24(a0)
  1005A  neg.l    $1c(a0)
  1005E  move.w   #$300, $30(a0)
  10064  rts      
loc_10066:
  10066  move.b   #$30, $34(a0)
  1006C  lea.l    jogador1.w, a2
  10070  cmpa.w   #$b800, a1
  10074  bne.b    loc_1007A
  10076  lea.l    jogador2.w, a2
loc_1007A:
  1007A  move.w   $10(a2), d0
  1007E  move.w   $14(a2), d1
  10082  move.w   $10(a0), d4
  10086  move.w   $14(a0), d5
  1008A  move.w   #$400, d6
  1008E  jsr      velocidade_ate_o_ponto(pc)
  10092  move.l   d0, $1c(a0)
  10096  move.l   d1, $20(a0)
  1009A  rts      
        ...
loc_100A4:
  100A4  move.l   $1c(a0), d0
  100A8  add.l    d0, $10(a0)
  100AC  move.l   $20(a0), d0
  100B0  add.l    d0, $14(a0)
  100B4  rts      

; ---- estado 05: gerador ----
; Objeto invisivel que cria os projeteis do malabarismo a cada 8 quadros.
  0FC1C  bset.b   #$0, $31(a0)
  0FC22  bne.b    loc_0FC36
  0FC24  ori.b    #$9, $1(a0)
  0FC2A  move.b   #$2, $50(a0)
  0FC30  move.b   #$1, $51(a0)
loc_0FC36:
  0FC36  subq.b   #$1, $51(a0)
  0FC3A  bne.b    loc_0FC64
  0FC3C  jsr      $e46.l
  0FC42  bne.b    loc_0FC64
  0FC44  move.b   #$28, $0(a1)
  0FC4A  move.w   $42(a0), $42(a1)
  0FC50  move.b   $34(a0), $34(a1)
  0FC56  subq.b   #$1, $50(a0)
  0FC5A  beq.w    objeto_apaga
  0FC5E  move.b   #$8, $51(a0)
loc_0FC64:
  0FC64  rts      
