; Tela 12_intro_japonesa: rotinas usadas so por ela
; 153 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x08FD0 intro_init ====

intro_init:
  08FD0  move.w   $ff48.w, $c00004.l
  08FD8  move.w   #$2500, sr
  08FDC  lea.l    $ff4a.w, a1
  08FE0  moveq    #$9, d7
loc_08FE2:
  08FE2  andi.b   #$3f, (a1)
  08FE6  adda.w   #$c, a1
  08FEA  dbra     d7, loc_08FE2
  08FEE  clr.w    fase.w
  08FF2  clr.w    cena.w
  08FF6  clr.l    pontos_p1.w
  08FFA  clr.l    $ff0c.w
  08FFE  clr.l    pontos_p2.w
  09002  clr.l    $ff14.w
  09006  clr.b    demo.w
  0900A  clr.b    $ff22.w
  0900E  clr.b    $ff25.w
  09012  clr.b    $ff34.w
  09016  clr.b    $ff26.w
  0901A  clr.b    $ff27.w
  0901E  clr.b    $ff36.w
  09022  clr.w    $ff38.w
  09026  move.w   #$83, d7   ; som 83
  0902A  jsr      som_toca(pc)
  0902E  jsr      sub_10502.l
  09034  jsr      intro_monta(pc)
  09038  move.w   #$2, modo_vblank.w
  0903E  move.w   $ff46.w, $c00004.l
  09046  move.w   #$2700, sr
  0904A  addq.w   #$2, modo.w

; ==== 0x0904E intro_loop ====

intro_loop:
  0904E  btst.b   #$7, controle1_aperta.w
  09054  bne.b    loc_09078
  09056  jsr      script_cena_interpreta.l
  0905C  cmpi.w   #$6, modo.w
  09062  beq.b    loc_09074
  09064  tst.w    modo.w
  09068  beq.w    loc_090AA
  0906C  move.w   #$ffe1, d7   ; som E1
  09070  jsr      som_toca(pc)
loc_09074:
  09074  jmp      objetos_executa_telas(pc)
loc_09078:
  09078  move.w   #$ffe1, d7   ; som E1
  0907C  jsr      som_toca(pc)
  09080  cmpi.b   #$16, script_passo.w
  09086  bge.b    loc_0909C
  09088  jsr      objetos_limpa.l
  0908E  move.b   #$7f, jogador1.w
  09094  move.w   #$8, modo.w
  0909A  rts      
loc_0909C:
  0909C  move.w   #$10, modo.w
  090A2  rts      
loc_090A4:
  090A4  jsr      objetos_limpa.l
loc_090AA:
  090AA  move.w   #$14, modo.w
  090B0  move.b   #$1, demo.w
  090B6  move.l   #$ff7000, $ff2c.w
  090BE  move.l   #$ff8000, $ff30.w
  090C6  rts      

; ==== 0x090C8 titulo_init ====

titulo_init:
  090C8  tst.b    $b858.w
  090CC  beq.b    loc_090FE
  090CE  lea.l    jogador1.w, a0
  090D2  jsr      sub_12B02.l
  090D8  move.w   $ff48.w, $c00004.l
  090E0  move.w   #$2500, sr
  090E4  jsr      titulo_monta(pc)
  090E8  move.w   $ff46.w, $c00004.l
  090F0  move.w   #$2700, sr
  090F4  move.w   #$12c, $fa10.w
  090FA  addq.w   #$2, modo.w
loc_090FE:
  090FE  jmp      objetos_executa_telas(pc)

; ==== 0x09102 titulo_loop ====

titulo_loop:
  09102  move.b   #$0, $fa0e.w
  09108  btst.b   #$7, controle1_aperta.w
  0910E  bne.b    loc_0911A
  09110  subq.w   #$1, $fa10.w
  09114  beq.b    loc_090A4
  09116  jmp      objetos_executa_telas(pc)
loc_0911A:
  0911A  jsr      objetos_limpa.l
  09120  move.w   #$10, modo.w
  09126  rts      

; ==== 0x0B1DE  ====

sub_0B1DE:
  0B1DE  moveq    #$4, d0
  0B1E0  bra.b    anim_define_e_avanca

; ==== 0x0B42E intro_monta ====

intro_monta:
  0B42E  jsr      sub_07FB8.l
  0B434  lea.l    $ff0000.l, a1
  0B43A  move.w   #$1b3, d7
  0B43E  moveq    #$0, d1
loc_0B440:
  0B440  jsr      sub_103D0(pc)
  0B444  dbra     d7, loc_0B440
  0B448  jsr      sub_3F284.l
  0B44E  move.w   #$eee, $f402.w
  0B454  move.w   #$888, $f418.w
  0B45A  moveq    #$5, d7
loc_0B45C:
  0B45C  jsr      cena_kosinski_carrega(pc)
  0B460  dbra     d7, loc_0B45C
  0B464  move.l   #$40000000, $c00004.l
  0B46E  lea.l    $ff0000.l, a1
  0B474  lea.l    $c00000.l, a2
  0B47A  move.w   #$17, d7
loc_0B47E:
  0B47E  jsr      sub_10496.l
  0B484  dbra     d7, loc_0B47E
  0B488  move.l   #$5ac00000, $c00004.l
  0B492  lea.l    $ff0be0.l, a1
  0B498  lea.l    $c00000.l, a2
  0B49E  move.w   #$b1, d7
loc_0B4A2:
  0B4A2  jsr      sub_10496.l
  0B4A8  dbra     d7, loc_0B4A2
  0B4AC  move.w   #$607, d0
  0B4B0  btst.b   #$7, $a10001.l
  0B4B8  bne.b    loc_0B4BE
  0B4BA  move.w   #$809, d0
loc_0B4BE:
  0B4BE  moveq    #$0, d7
  0B4C0  move.b   d0, d7
  0B4C2  lsr.w    #$8, d0
  0B4C4  jsr      cena_kosinski_carrega(pc)
  0B4C8  move.b   d0, d7
  0B4CA  jsr      cena_kosinski_carrega(pc)
  0B4CE  move.l   #$49a00002, $c00004.l
  0B4D8  lea.l    $ff0000.l, a1
  0B4DE  lea.l    $c00000.l, a2
  0B4E4  move.w   #$34, d7
loc_0B4E8:
  0B4E8  jsr      sub_10496.l
  0B4EE  dbra     d7, loc_0B4E8
  0B4F2  moveq    #$a, d7
  0B4F4  jsr      cena_kosinski_carrega(pc)
  0B4F8  moveq    #$0, d1
  0B4FA  lea.l    $ff5e00.l, a1
  0B500  moveq    #$7, d7
loc_0B502:
  0B502  jsr      sub_103D0.l
  0B508  dbra     d7, loc_0B502
  0B50C  moveq    #$0, d1
  0B50E  lea.l    $ffe400.l, a1
  0B514  jsr      sub_103D0.l
  0B51A  jsr      sub_103D0.l
  0B520  moveq    #$b, d7
  0B522  jsr      cena_kosinski_carrega(pc)
  0B526  moveq    #$c, d7
  0B528  jsr      cena_kosinski_carrega(pc)
  0B52C  moveq    #$1, d7
  0B52E  move.w   #$20d6, d6
  0B532  move.l   #$800000, d4
loc_0B538:
  0B538  movem.l  d7, -(a7)
  0B53C  jsr      sub_0B9BA(pc)
  0B540  movem.l  (a7)+, d7
  0B544  dbra     d7, loc_0B538
  0B548  moveq    #$0, d0
  0B54A  jsr      sub_3F65E.l
  0B550  moveq    #$25, d0
  0B552  jsr      arte_carrega(pc)
  0B556  rts      

; ==== 0x0B558 titulo_monta ====

titulo_monta:
  0B558  jsr      sub_0B7F8(pc)
  0B55C  lea.l    $c00004.l, a2
  0B562  move.w   #$9011, (a2)
  0B566  move.l   #$46200000, $c00004.l
  0B570  lea.l    $ff2c00.l, a1
  0B576  lea.l    $c00000.l, a2
  0B57C  moveq    #$8, d7
loc_0B57E:
  0B57E  jsr      sub_10496.l
  0B584  dbra     d7, loc_0B57E
  0B588  moveq    #$6, d7
loc_0B58A:
  0B58A  moveq    #$0, d0
  0B58C  move.b   $b5a0(pc, d7.w), d0
  0B590  jsr      cena_ponteiro_paleta(pc)
  0B594  jsr      paleta_carrega.l
  0B59A  dbra     d7, loc_0B58A
  0B59E  bra.b    sub_0B5A8

; ==== 0x0B5A8  ====

sub_0B5A8:
  0B5A8  move.w   #$0, camera_y.w
  0B5AE  move.w   #$0, $e10e.w
  0B5B4  moveq    #$1, d0
  0B5B6  move.l   #$df0000, d1
  0B5BC  jsr      sub_0BA5C(pc)
  0B5C0  move.l   #$1880000, d0
  0B5C6  move.l   #$df0000, d1
  0B5CC  jsr      sub_0BA5C(pc)
  0B5D0  moveq    #$1, d7
  0B5D2  move.w   #$20d6, d6
  0B5D6  move.l   #$800000, d4
loc_0B5DC:
  0B5DC  movem.l  d7, -(a7)
  0B5E0  jsr      sub_0B9BA(pc)
  0B5E4  movem.l  (a7)+, d7
  0B5E8  dbra     d7, loc_0B5DC
  0B5EC  moveq    #$8, d7
  0B5EE  move.w   #$c39a, d6
  0B5F2  move.l   #$800000, d4
  0B5F8  jsr      sub_0B9BA(pc)
  0B5FC  moveq    #$1, d7
  0B5FE  move.w   #$44d, d6
  0B602  move.l   #$800000, d4
loc_0B608:
  0B608  movem.l  d7, -(a7)
  0B60C  addi.b   #$9, d7
  0B610  btst.b   #$7, $a10001.l
  0B618  bne.b    loc_0B61C
  0B61A  addq.b   #$2, d7
loc_0B61C:
  0B61C  jsr      sub_0B9BA(pc)
  0B620  movem.l  (a7)+, d7
  0B624  dbra     d7, loc_0B608
  0B628  moveq    #$0, d7
  0B62A  btst.b   #$7, $a10001.l
  0B632  bne.b    loc_0B636
  0B634  moveq    #$1, d7
loc_0B636:
  0B636  moveq    #$0, d0
  0B638  jsr      objeto_acha_livre(pc)
  0B63C  move.b   #$8e, $0(a1)
  0B642  move.b   d7, $58(a1)
  0B646  moveq    #$2, d0
  0B648  jsr      objeto_acha_livre(pc)
  0B64C  move.b   #$6e, $0(a1)
  0B652  move.b   #$1, $58(a1)
  0B658  moveq    #$2, d0
  0B65A  jsr      objeto_acha_livre(pc)
  0B65E  move.b   #$6f, $0(a1)
  0B664  move.b   #$1, $58(a1)
  0B66A  moveq    #$4, d7
loc_0B66C:
  0B66C  moveq    #$1, d0
  0B66E  jsr      objeto_acha_livre(pc)
  0B672  move.b   $b6d8(pc, d7.w), $0(a1)
  0B678  move.b   #$1, $58(a1)
  0B67E  dbra     d7, loc_0B66C
  0B682  btst.b   #$7, $a10001.l
  0B68A  bne.b    loc_0B6AC
  0B68C  moveq    #$1, d0
  0B68E  jsr      objeto_acha_livre(pc)
  0B692  move.b   #$80, $0(a1)
  0B698  move.b   #$1, $58(a1)
  0B69E  moveq    #$1, d0
  0B6A0  jsr      objeto_acha_livre(pc)
  0B6A4  move.b   #$88, $0(a1)
  0B6AA  bra.b    sub_0B6D0
loc_0B6AC:
  0B6AC  moveq    #$1, d0
  0B6AE  jsr      objeto_acha_livre(pc)
  0B6B2  move.b   #$75, $0(a1)
  0B6B8  move.b   #$1, $58(a1)
  0B6BE  moveq    #$1, d0
  0B6C0  jsr      objeto_acha_livre(pc)
  0B6C4  move.b   #$76, $0(a1)
  0B6CA  move.b   #$1, $58(a1)

; ==== 0x0B6D0  ====

sub_0B6D0:
  0B6D0  move.b   #$2, $fa0e.w
  0B6D6  rts      
  0B6D8  dc.b     7C 7B 7A 78 79 00

; ==== 0x0B7D8  ====

sub_0B7D8:
  0B7D8  move.b   #$1, paleta_suja.w
  0B7DE  lea.l    paleta_atual.w, a1
  0B7E2  lsl.w    #$5, d0
  0B7E4  adda.w   d0, a1
  0B7E6  moveq    #$0, d1
  0B7E8  jsr      sub_10400.l
  0B7EE  adda.w   #$60, a1
  0B7F2  jmp      sub_10400.l

; ==== 0x0B7F8  ====

sub_0B7F8:
  0B7F8  move.l   #$40000003, $c00004.l
  0B802  lea.l    $c00000.l, a1
  0B808  moveq    #$0, d1
  0B80A  move.w   #$7f, d7
loc_0B80E:
  0B80E  jsr      sub_10412(pc)
  0B812  dbra     d7, loc_0B80E
  0B816  rts      

; ==== 0x0B82C fade_objeto_init ====

fade_objeto_init:
  0B82C  jsr      paleta_carrega_alvo(pc)
  0B830  move.b   $68(a0), $69(a0)
  0B836  rts      

; ==== 0x0B85A  ====

sub_0B85A:
  0B85A  tst.b    $69(a0)
  0B85E  beq.b    loc_0B86C
  0B860  subq.b   #$1, $69(a0)
  0B864  bne.b    loc_0B882
  0B866  move.b   $68(a0), $69(a0)
loc_0B86C:
  0B86C  moveq    #$3, d0
  0B86E  moveq    #$fe, d4
loc_0B870:
  0B870  movem.l  d0/d4, -(a7)
  0B874  moveq    #$0, d5
  0B876  jsr      sub_0B884(pc)
  0B87A  movem.l  (a7)+, d0/d4
  0B87E  dbra     d0, loc_0B870
loc_0B882:
  0B882  rts      

; ==== 0x0BA02  ====

sub_0BA02:
  0BA02  andi.l   #$ffff, d0
  0BA08  move.l   #$800000, d4
  0BA0E  lsl.l    #$2, d0
  0BA10  lsr.w    #$2, d0
  0BA12  ori.w    #$4000, d0
  0BA16  swap     d0
  0BA18  lea.l    $c00004.l, a2
  0BA1E  lea.l    -$4(a2), a3
loc_0BA22:
  0BA22  move.l   d0, (a2)
  0BA24  move.w   d1, d3
loc_0BA26:
  0BA26  moveq    #$0, d7
  0BA28  move.b   (a1)+, d7
  0BA2A  move.w   d7, (a3)
  0BA2C  dbra     d3, loc_0BA26
  0BA30  add.l    d4, d0
  0BA32  dbra     d2, loc_0BA22
  0BA36  rts      

; ==== 0x0BA38  ====

sub_0BA38:
  0BA38  lea.l    $ff5e00.l, a1
  0BA3E  bra.b    sub_0BA46

; ==== 0x0BA5C  ====

sub_0BA5C:
  0BA5C  lea.l    $ff5e00.l, a1
  0BA62  tst.w    d0
  0BA64  beq.b    loc_0BA6A
  0BA66  adda.w   #$2, a1
loc_0BA6A:
  0BA6A  swap     d0
  0BA6C  lsl.w    #$2, d1
  0BA6E  adda.w   d1, a1
  0BA70  move.w   #$0, d1
  0BA74  swap     d1
loc_0BA76:
  0BA76  move.w   d0, (a1)
  0BA78  adda.w   #$4, a1
  0BA7C  dbra     d1, loc_0BA76
  0BA80  rts      

; ==== 0x0C36E  ====

sub_0C36E:
  0C36E  ori.b    #$1, $1(a0)
  0C374  move.w   #$77, d7
  0C378  btst.b   #$7, $a10001.l
  0C380  bne.b    loc_0C386
  0C382  move.w   #$81, d7
loc_0C386:
  0C386  moveq    #$1, d0
  0C388  jsr      objeto_acha_livre(pc)
  0C38C  move.b   d7, $0(a1)
  0C390  jmp      sub_12B02(pc)

; ==== 0x0C394  ====

sub_0C394:
  0C394  lea.l    $c39c(pc), a1
  0C398  jmp      estado_despacha_rel_A(pc)
tab_0C39C:
  0C39C  dc.w     sub_0C3A6, sub_0C3DE, sub_0C3FE, sub_0C442
  0C3A4  dc.w     sub_0C46E

; ==== 0x0C3A6  ====

sub_0C3A6:
  0C3A6  ori.b    #$1, $1(a0)
  0C3AC  moveq    #$b, d0
  0C3AE  jsr      cena_ponteiro_paleta(pc)
  0C3B2  jsr      paleta_carrega.l
  0C3B8  move.w   #$0, camera_y.w
  0C3BE  move.w   #$0, $e10e.w
  0C3C4  moveq    #$1, d0
  0C3C6  jsr      objeto_acha_livre(pc)
  0C3CA  move.b   #$75, $0(a1)
  0C3D0  move.w   #$14, $54(a0)
  0C3D6  move.b   #$1, $30(a0)
  0C3DC  rts      

; ==== 0x0C3DE  ====

sub_0C3DE:
  0C3DE  subq.w   #$1, $54(a0)
  0C3E2  bne.b    loc_0C3FC
  0C3E4  moveq    #$1, d0
  0C3E6  jsr      objeto_acha_livre(pc)
  0C3EA  move.b   #$76, $0(a1)
  0C3F0  move.w   #$28, $54(a0)
  0C3F6  move.b   #$2, $30(a0)
loc_0C3FC:
  0C3FC  rts      

; ==== 0x0C3FE  ====

sub_0C3FE:
  0C3FE  subq.w   #$1, $54(a0)
  0C402  bne.b    loc_0C440
  0C404  moveq    #$9, d7
  0C406  move.w   #$44d, d6
  0C40A  move.l   #$800000, d4
  0C410  jsr      sub_0B9BA(pc)
  0C414  moveq    #$a, d7
  0C416  move.w   #$44d, d6
  0C41A  move.l   #$800000, d4
  0C420  jsr      sub_0B9BA(pc)
  0C424  moveq    #$c, d0
  0C426  jsr      cena_ponteiro_paleta(pc)
  0C42A  move.b   #$2, $68(a0)
  0C430  jsr      fade_objeto_init(pc)
  0C434  move.w   #$28, $54(a0)
  0C43A  move.b   #$3, $30(a0)
loc_0C440:
  0C440  rts      

; ==== 0x0C442  ====

sub_0C442:
  0C442  subq.w   #$1, $54(a0)
  0C446  beq.b    loc_0C454
  0C448  moveq    #$0, d0
  0C44A  moveq    #$1, d4
  0C44C  move.w   #$1f, d5
  0C450  jmp      sub_0B838(pc)
loc_0C454:
  0C454  moveq    #$1, d0
  0C456  jsr      objeto_acha_livre(pc)
  0C45A  move.b   #$7d, $0(a1)
  0C460  move.w   #$64, $54(a0)
  0C466  move.b   #$4, $30(a0)
  0C46C  rts      

; ==== 0x0C46E  ====

sub_0C46E:
  0C46E  subq.w   #$1, $54(a0)
  0C472  bne.b    loc_0C490
  0C474  moveq    #$1, d0
  0C476  jsr      objeto_acha_livre(pc)
  0C47A  move.b   #$79, $0(a1)
  0C480  moveq    #$0, d0
  0C482  jsr      objeto_acha_livre(pc)
  0C486  move.b   #$8e, $0(a1)
  0C48C  jmp      sub_12B02(pc)
loc_0C490:
  0C490  rts      

; ==== 0x0C492  ====

sub_0C492:
  0C492  lea.l    $c49a(pc), a1
  0C496  jmp      estado_despacha_rel_A(pc)
tab_0C49A:
  0C49A  dc.w     sub_0C4A2, sub_0C4E6, sub_0C536, sub_0C562

; ==== 0x0C4A2  ====

sub_0C4A2:
  0C4A2  ori.b    #$1, $1(a0)
  0C4A8  moveq    #$b, d0
  0C4AA  jsr      cena_ponteiro_paleta(pc)
  0C4AE  jsr      paleta_carrega.l
  0C4B4  moveq    #$e, d0
  0C4B6  jsr      cena_ponteiro_paleta(pc)
  0C4BA  jsr      paleta_carrega.l
  0C4C0  move.w   #$0, camera_y.w
  0C4C6  move.w   #$0, $e10e.w
  0C4CC  moveq    #$1, d0
  0C4CE  jsr      objeto_acha_livre(pc)
  0C4D2  move.b   #$80, $0(a1)
  0C4D8  move.w   #$28, $54(a0)
  0C4DE  move.b   #$1, $30(a0)
  0C4E4  rts      

; ==== 0x0C4E6  ====

sub_0C4E6:
  0C4E6  subq.w   #$1, $54(a0)
  0C4EA  bne.b    loc_0C534
  0C4EC  moveq    #$b, d7
  0C4EE  move.w   #$44d, d6
  0C4F2  move.l   #$800000, d4
  0C4F8  jsr      sub_0B9BA(pc)
  0C4FC  moveq    #$c, d7
  0C4FE  move.w   #$44d, d6
  0C502  move.l   #$800000, d4
  0C508  jsr      sub_0B9BA(pc)
  0C50C  moveq    #$2, d0
  0C50E  jsr      objeto_acha_livre(pc)
  0C512  move.b   #$88, $0(a1)
  0C518  moveq    #$c, d0
  0C51A  jsr      cena_ponteiro_paleta(pc)
  0C51E  move.b   #$3, $68(a0)
  0C524  jsr      fade_objeto_init(pc)
  0C528  move.w   #$32, $54(a0)
  0C52E  move.b   #$2, $30(a0)
loc_0C534:
  0C534  rts      

; ==== 0x0C536  ====

sub_0C536:
  0C536  subq.w   #$1, $54(a0)
  0C53A  beq.b    loc_0C548
  0C53C  moveq    #$0, d0
  0C53E  moveq    #$1, d4
  0C540  move.w   #$1f, d5
  0C544  jmp      sub_0B838(pc)
loc_0C548:
  0C548  moveq    #$1, d0
  0C54A  jsr      objeto_acha_livre(pc)
  0C54E  move.b   #$7d, $0(a1)
  0C554  move.w   #$64, $54(a0)
  0C55A  move.b   #$3, $30(a0)
  0C560  rts      

; ==== 0x0C562  ====

sub_0C562:
  0C562  subq.w   #$1, $54(a0)
  0C566  bne.b    loc_0C58A
  0C568  moveq    #$1, d0
  0C56A  jsr      objeto_acha_livre(pc)
  0C56E  move.b   #$79, $0(a1)
  0C574  moveq    #$0, d0
  0C576  jsr      objeto_acha_livre(pc)
  0C57A  move.b   #$8e, $0(a1)
  0C580  move.b   #$1, $58(a1)
  0C586  jmp      sub_12B02(pc)
loc_0C58A:
  0C58A  rts      

; ==== 0x0C58C  ====

sub_0C58C:
  0C58C  lea.l    $c594(pc), a1
  0C590  jmp      estado_despacha_rel_A(pc)
tab_0C594:
  0C594  dc.w     sub_0C59A, sub_0C5AC, sub_0C604

; ==== 0x0C59A  ====

sub_0C59A:
  0C59A  ori.b    #$1, $1(a0)
  0C5A0  move.w   #$5, $54(a0)
  0C5A6  move.b   #$1, $30(a0)

; ==== 0x0C5AC  ====

sub_0C5AC:
  0C5AC  subq.w   #$1, $54(a0)
  0C5B0  bne.b    loc_0C5EE
  0C5B2  move.w   #$5, $54(a0)
  0C5B8  moveq    #$0, d0
  0C5BA  move.b   $58(a0), d0
  0C5BE  addq.b   #$1, $58(a0)
  0C5C2  cmpi.b   #$4, $58(a0)
  0C5C8  bcc.b    loc_0C5F0
  0C5CA  lsl.w    #$3, d0
  0C5CC  move.w   d0, d1
  0C5CE  add.w    d0, d0
  0C5D0  add.w    d1, d0
  0C5D2  lea.l    $3f556.l, a1
  0C5D8  lea.l    (a1, d0.w), a1
  0C5DC  lea.l    $f402.w, a2
  0C5E0  moveq    #$5, d7
loc_0C5E2:
  0C5E2  move.l   (a1)+, (a2)+
  0C5E4  dbra     d7, loc_0C5E2
  0C5E8  move.b   #$1, paleta_suja.w
loc_0C5EE:
  0C5EE  rts      
loc_0C5F0:
  0C5F0  move.b   #$0, $58(a0)
  0C5F6  move.w   #$3c, $54(a0)
  0C5FC  move.b   #$2, $30(a0)
  0C602  rts      

; ==== 0x0C604  ====

sub_0C604:
  0C604  subq.w   #$1, $54(a0)
  0C608  bne.b    loc_0C616
  0C60A  move.w   #$5, $54(a0)
  0C610  move.b   #$1, $30(a0)
loc_0C616:
  0C616  rts      

; ==== 0x0C618  ====

sub_0C618:
  0C618  lea.l    $c620(pc), a1
  0C61C  jmp      estado_despacha_rel_A(pc)
tab_0C620:
  0C620  dc.w     sub_0C628, sub_0C642, sub_0C65A, sub_0C690

; ==== 0x0C628  ====

sub_0C628:
  0C628  ori.b    #$1, $1(a0)
  0C62E  move.b   #$1, $30(a0)
  0C634  move.w   #$ff60, d0
  0C638  move.l   #$df0000, d1
  0C63E  jmp      sub_0BA38(pc)

; ==== 0x0C642  ====

sub_0C642:
  0C642  moveq    #$8, d7
  0C644  move.w   #$c39a, d6
  0C648  move.l   #$800000, d4
  0C64E  jsr      sub_0B9BA(pc)
  0C652  move.b   #$2, $30(a0)
  0C658  rts      

; ==== 0x0C65A  ====

sub_0C65A:
  0C65A  moveq    #$2b, d7
  0C65C  moveq    #$0, d1
  0C65E  lea.l    $ff0000.l, a1
loc_0C664:
  0C664  jsr      sub_103D0.l
  0C66A  dbra     d7, loc_0C664
  0C66E  move.b   #$1, $fa0e.w
  0C674  move.l   #$ff1600, $50(a0)
  0C67C  move.w   #$a0, $54(a0)
  0C682  move.w   #$6, $56(a0)
  0C688  move.b   #$3, $30(a0)
  0C68E  rts      

; ==== 0x0C690  ====

sub_0C690:
  0C690  subq.w   #$1, $54(a0)
  0C694  beq.b    loc_0C6A8
  0C696  subq.w   #$1, $56(a0)
  0C69A  bne.b    loc_0C6A6
  0C69C  move.w   #$6, $56(a0)
  0C6A2  jmp      sub_0C6B2(pc)
loc_0C6A6:
  0C6A6  rts      
loc_0C6A8:
  0C6A8  move.b   #$0, $fa0e.w
  0C6AE  jmp      sub_12B02(pc)

; ==== 0x0C6B2  ====

sub_0C6B2:
  0C6B2  movea.l  $50(a0), a1
  0C6B6  movea.l  a1, a2
  0C6B8  suba.l   #$1600, a2
loc_0C6BE:
  0C6BE  move.b   (a1), (a2)
  0C6C0  adda.l   #$11, a1
  0C6C6  adda.l   #$11, a2
  0C6CC  cmpa.l   #$ff2c00, a1
  0C6D2  ble.b    loc_0C6BE
  0C6D4  suba.l   #$1600, a1
  0C6DA  move.l   a1, $50(a0)
  0C6DE  rts      

; ==== 0x0C6E0  ====

sub_0C6E0:
  0C6E0  lea.l    $c6e8(pc), a1
  0C6E4  jmp      estado_despacha_rel_A(pc)
tab_0C6E8:
  0C6E8  dc.w     sub_0C6EE, sub_0C732, sub_0C754

; ==== 0x0C6EE  ====

sub_0C6EE:
  0C6EE  ori.b    #$a, $1(a0)
  0C6F4  move.w   #$90, $18(a0)
  0C6FA  move.w   #$140, $10(a0)
  0C700  move.l   #$fff60000, $1c(a0)
  0C708  move.l   #$2800, $5e(a0)
  0C710  lea.l    $3a300.l, a1
  0C716  move.w   #$422f, d1
  0C71A  jsr      sub_0B1DA(pc)
  0C71E  tst.b    $58(a0)
  0C722  beq.b    loc_0C730
  0C724  move.w   #$a0, $10(a0)
  0C72A  move.b   #$2, $30(a0)
loc_0C730:
  0C730  rts      

; ==== 0x0C732  ====

sub_0C732:
  0C732  cmpi.w   #$78, $10(a0)
  0C738  blt.b    loc_0C746
  0C73A  move.l   $5e(a0), d0
  0C73E  add.l    d0, $1c(a0)
  0C742  jmp      objeto_move(pc)
loc_0C746:
  0C746  move.w   #$78, $10(a0)
  0C74C  move.b   #$2, $30(a0)
  0C752  rts      

; ==== 0x0C754  ====

sub_0C754:
  0C754  rts      

; ==== 0x0C756  ====

sub_0C756:
  0C756  lea.l    $c75e(pc), a1
  0C75A  jmp      estado_despacha_rel_A(pc)
tab_0C75E:
  0C75E  dc.w     sub_0C764, sub_0C7AC, sub_0C7CE

; ==== 0x0C764  ====

sub_0C764:
  0C764  ori.b    #$a, $1(a0)
  0C76A  move.w   #$90, $18(a0)
  0C770  move.w   #$0, $10(a0)
  0C776  move.l   #$a0000, $1c(a0)
  0C77E  move.l   #$ffffd000, $5e(a0)
  0C786  lea.l    $3a300.l, a1
  0C78C  move.w   #$622f, d1
  0C790  jsr      sub_0B1DA(pc)
  0C794  addq.b   #$1, $a(a0)
  0C798  tst.b    $58(a0)
  0C79C  beq.b    loc_0C7AA
  0C79E  move.w   #$f8, $10(a0)
  0C7A4  move.b   #$2, $30(a0)
loc_0C7AA:
  0C7AA  rts      

; ==== 0x0C7AC  ====

sub_0C7AC:
  0C7AC  cmpi.w   #$d0, $10(a0)
  0C7B2  bgt.b    loc_0C7C0
  0C7B4  move.l   $5e(a0), d0
  0C7B8  add.l    d0, $1c(a0)
  0C7BC  jmp      objeto_move(pc)
loc_0C7C0:
  0C7C0  move.w   #$d0, $10(a0)
  0C7C6  move.b   #$2, $30(a0)
  0C7CC  rts      

; ==== 0x0C7CE  ====

sub_0C7CE:
  0C7CE  rts      

; ==== 0x0C7D0  ====

sub_0C7D0:
  0C7D0  lea.l    $c7d8(pc), a1
  0C7D4  jmp      estado_despacha_rel_A(pc)
tab_0C7D8:
  0C7D8  dc.w     sub_0C7DE, sub_0C822, sub_0C844

; ==== 0x0C7DE  ====

sub_0C7DE:
  0C7DE  ori.b    #$a, $1(a0)
  0C7E4  move.w   #$18, $18(a0)
  0C7EA  move.w   #$0, $10(a0)
  0C7F0  move.l   #$a0000, $1c(a0)
  0C7F8  move.l   #$ffffd000, $5e(a0)
  0C800  lea.l    $3a300.l, a1
  0C806  move.w   #$4e6, d1
  0C80A  jsr      sub_0B1E2(pc)
  0C80E  tst.b    $58(a0)
  0C812  beq.b    loc_0C820
  0C814  move.w   #$58, $10(a0)
  0C81A  move.b   #$2, $30(a0)
loc_0C820:
  0C820  rts      

; ==== 0x0C822  ====

sub_0C822:
  0C822  cmpi.w   #$58, $10(a0)
  0C828  bgt.b    loc_0C836
  0C82A  move.l   $5e(a0), d0
  0C82E  add.l    d0, $1c(a0)
  0C832  jmp      objeto_move(pc)
loc_0C836:
  0C836  move.w   #$58, $10(a0)
  0C83C  move.b   #$2, $30(a0)
  0C842  rts      

; ==== 0x0C844  ====

sub_0C844:
  0C844  rts      

; ==== 0x0C846  ====

sub_0C846:
  0C846  lea.l    $c84e(pc), a1
  0C84A  jmp      estado_despacha_rel_A(pc)
tab_0C84E:
  0C84E  dc.w     sub_0C854, sub_0C822, $1C844

; ==== 0x0C854  ====

sub_0C854:
  0C854  ori.b    #$a, $1(a0)
  0C85A  move.w   #$28, $18(a0)
  0C860  move.w   #$0, $10(a0)
  0C866  move.l   #$a0000, $1c(a0)
  0C86E  move.l   #$ffffd000, $5e(a0)
  0C876  lea.l    $3a300.l, a1
  0C87C  move.w   #$4e6, d1
  0C880  jsr      sub_0B1E2(pc)
  0C884  addq.b   #$1, $a(a0)
  0C888  tst.b    $58(a0)
  0C88C  beq.b    loc_0C89A
  0C88E  move.w   #$58, $10(a0)
  0C894  move.b   #$2, $30(a0)
loc_0C89A:
  0C89A  rts      

; ==== 0x0C924  ====

sub_0C924:
  0C924  lea.l    $c92c(pc), a1
  0C928  jmp      estado_despacha_rel_A(pc)
tab_0C92C:
  0C92C  dc.w     sub_0C930, sub_0C956

; ==== 0x0C930  ====

sub_0C930:
  0C930  ori.b    #$a, $1(a0)
  0C936  move.w   #$b0, $18(a0)
  0C93C  move.w   #$a0, $10(a0)
  0C942  move.w   #$14, $54(a0)
  0C948  lea.l    $3a300.l, a1
  0C94E  move.w   #$c031, d1
  0C952  jmp      sub_0B1DE(pc)

; ==== 0x0C956  ====

sub_0C956:
  0C956  subq.w   #$1, $54(a0)
  0C95A  bne.b    loc_0C978
  0C95C  move.w   #$14, $54(a0)
  0C962  btst.b   #$0, $1(a0)
  0C968  beq.b    loc_0C972
  0C96A  andi.b   #$fe, $1(a0)
  0C970  rts      
loc_0C972:
  0C972  ori.b    #$1, $1(a0)
loc_0C978:
  0C978  rts      

; ==== 0x0C97A  ====

sub_0C97A:
  0C97A  lea.l    $c982(pc), a1
  0C97E  jmp      estado_despacha_rel_A(pc)
tab_0C982:
  0C982  dc.w     sub_0C986, sub_0C9BE

; ==== 0x0C986  ====

sub_0C986:
  0C986  ori.b    #$a, $1(a0)
  0C98C  move.w   #$f0, $18(a0)
  0C992  move.w   #$a0, $10(a0)
  0C998  move.w   #$fffe, $24(a0)
  0C99E  lea.l    $3a300.l, a1
  0C9A4  move.w   #$c031, d1
  0C9A8  jsr      sub_0B1DE(pc)
  0C9AC  addq.b   #$1, $a(a0)
  0C9B0  tst.b    $58(a0)
  0C9B4  beq.b    loc_0C9BC
  0C9B6  move.w   #$c8, $18(a0)
loc_0C9BC:
  0C9BC  rts      

; ==== 0x0C9BE  ====

sub_0C9BE:
  0C9BE  cmpi.w   #$c8, $18(a0)
  0C9C4  bgt.w    objeto_move
  0C9C8  move.w   #$c8, $18(a0)
  0C9CE  rts      

; ==== 0x0C9D0  ====

sub_0C9D0:
  0C9D0  lea.l    $c9d8(pc), a1
  0C9D4  jmp      estado_despacha_rel_A(pc)
tab_0C9D8:
  0C9D8  dc.w     sub_0C9DC, sub_0CA14

; ==== 0x0C9DC  ====

sub_0C9DC:
  0C9DC  ori.b    #$a, $1(a0)
  0C9E2  move.w   #$d8, $18(a0)
  0C9E8  move.w   #$0, $10(a0)
  0C9EE  move.w   #$4, $1c(a0)
  0C9F4  lea.l    $3a300.l, a1
  0C9FA  move.w   #$c031, d1
  0C9FE  jsr      sub_0B1DE(pc)
  0CA02  addq.b   #$2, $a(a0)
  0CA06  tst.b    $58(a0)
  0CA0A  beq.b    loc_0CA12
  0CA0C  move.w   #$80, $10(a0)
loc_0CA12:
  0CA12  rts      

; ==== 0x0CA14  ====

sub_0CA14:
  0CA14  cmpi.w   #$80, $10(a0)
  0CA1A  blt.w    objeto_move
  0CA1E  move.w   #$80, $10(a0)
  0CA24  rts      

; ==== 0x0CA26  ====

sub_0CA26:
  0CA26  lea.l    $ca2e(pc), a1
  0CA2A  jmp      estado_despacha_rel_A(pc)
tab_0CA2E:
  0CA2E  dc.w     sub_0CA32, sub_0CA6A

; ==== 0x0CA32  ====

sub_0CA32:
  0CA32  ori.b    #$a, $1(a0)
  0CA38  move.w   #$d8, $18(a0)
  0CA3E  move.w   #$140, $10(a0)
  0CA44  move.w   #$fffc, $1c(a0)
  0CA4A  lea.l    $3a300.l, a1
  0CA50  move.w   #$c031, d1
  0CA54  jsr      sub_0B1DE(pc)
  0CA58  addq.b   #$3, $a(a0)
  0CA5C  tst.b    $58(a0)
  0CA60  beq.b    loc_0CA68
  0CA62  move.w   #$c8, $10(a0)
loc_0CA68:
  0CA68  rts      

; ==== 0x0CA6A  ====

sub_0CA6A:
  0CA6A  cmpi.w   #$c8, $10(a0)
  0CA70  bgt.w    objeto_move
  0CA74  move.w   #$c8, $10(a0)
  0CA7A  rts      

; ==== 0x0CA7C  ====

sub_0CA7C:
  0CA7C  lea.l    $ca84(pc), a1
  0CA80  jmp      estado_despacha_rel_A(pc)
tab_0CA84:
  0CA84  dc.w     sub_0CA8E, sub_0CAA2, sub_0CAB4, sub_0CB36
  0CA8C  dc.w     sub_0CB5C

; ==== 0x0CA8E  ====

sub_0CA8E:
  0CA8E  ori.b    #$1, $1(a0)
  0CA94  move.w   #$28, $54(a0)
  0CA9A  move.b   #$1, $30(a0)
  0CAA0  rts      

; ==== 0x0CAA2  ====

sub_0CAA2:
  0CAA2  subq.w   #$1, $54(a0)
  0CAA6  bne.b    loc_0CAB2
  0CAA8  move.b   #$2, $30(a0)
  0CAAE  jmp      sub_0CBAA(pc)
loc_0CAB2:
  0CAB2  rts      

; ==== 0x0CAB4  ====

sub_0CAB4:
  0CAB4  subq.w   #$1, $56(a0)
  0CAB8  move.w   $56(a0), d0
  0CABC  andi.w   #$3, d0
  0CAC0  cmpi.w   #$3, d0
  0CAC4  bne.b    loc_0CACE
  0CAC6  move.w   #$ffa1, d7   ; som A1
  0CACA  jsr      som_toca(pc)
loc_0CACE:
  0CACE  subq.w   #$1, $54(a0)
  0CAD2  bne.b    loc_0CB1A
  0CAD4  move.w   #$1, $54(a0)
  0CADA  movea.l  $5e(a0), a1
  0CADE  move.w   $50(a0), d0
  0CAE2  move.w   #$31, d2
  0CAE6  move.w   #$100, d3
  0CAEA  moveq    #$0, d7
  0CAEC  jsr      sub_0BA82(pc)
  0CAF0  tst.b    $58(a0)
  0CAF4  beq.b    loc_0CB1A
  0CAF6  cmpi.b   #$2, $58(a0)
  0CAFC  beq.b    loc_0CB1C
  0CAFE  move.l   #$690001, d0
  0CB04  jsr      objeto_acha_livre(pc)
  0CB08  move.b   #$1, $58(a1)

; ==== 0x0CB0A  ====

sub_0CB0A:
  0CB0A  ori.b    #$58, d1
  0CB0E  move.b   #$0, $58(a0)
  0CB14  move.b   #$3, $30(a0)
loc_0CB1A:
  0CB1A  rts      
loc_0CB1C:
  0CB1C  move.w   #$3c, $54(a0)
  0CB22  move.b   #$0, $58(a0)
  0CB28  move.b   #$0, $5a(a0)
  0CB2E  move.b   #$4, $30(a0)
  0CB34  rts      

; ==== 0x0CB36  ====

sub_0CB36:
  0CB36  tst.b    $58(a0)
  0CB3A  bne.b    loc_0CB3E
  0CB3C  rts      
loc_0CB3E:
  0CB3E  move.b   #$1, $30(a0)
  0CB44  addq.b   #$1, $59(a0)
  0CB48  cmpi.b   #$3, $59(a0)
  0CB4E  bcs.b    loc_0CB54
  0CB50  jmp      sub_12B02(pc)
loc_0CB54:
  0CB54  move.w   #$28, $54(a0)
  0CB5A  rts      

; ==== 0x0CB5C  ====

sub_0CB5C:
  0CB5C  subq.w   #$1, $54(a0)
  0CB60  beq.b    loc_0CB8A
  0CB62  move.w   $54(a0), d0
  0CB66  andi.w   #$f, d0
  0CB6A  cmpi.w   #$8, d0
  0CB6E  bne.b    loc_0CB88
  0CB70  move.w   #$14d, d1
  0CB74  addi.b   #$80, $5a(a0)
  0CB7A  beq.b    loc_0CB80
  0CB7C  move.w   #$4d, d1
loc_0CB80:
  0CB80  move.w   $50(a0), d0
  0CB84  jsr      sub_0BAFE(pc)
loc_0CB88:
  0CB88  rts      
loc_0CB8A:
  0CB8A  move.w   #$14d, d1
  0CB8E  move.w   $50(a0), d0
  0CB92  jsr      sub_0BAFE(pc)
  0CB96  move.w   #$1, $54(a0)
  0CB9C  move.b   #$2, $30(a0)
  0CBA2  move.w   #$14d, $5a(a0)
  0CBA8  rts      

; ==== 0x0CBAA  ====

sub_0CBAA:
  0CBAA  moveq    #$0, d0
  0CBAC  move.b   $59(a0), d0
  0CBB0  add.w    d0, d0
  0CBB2  move.w   $cbe0(pc, d0.w), $50(a0)
  0CBB8  move.w   $50(a0), $52(a0)
  0CBBE  add.w    d0, d0
  0CBC0  lea.l    $3f9f2.l, a1
  0CBC6  move.l   (a1, d0.w), $5e(a0)
  0CBCC  move.b   #$0, $58(a0)
  0CBD2  move.w   #$1, $54(a0)
  0CBD8  move.w   #$14d, $5a(a0)
  0CBDE  rts      

; ==== 0x0CBE6  ====

sub_0CBE6:
  0CBE6  subq.w   #$1, $66(a0)
  0CBEA  bne.b    loc_0CBF0
  0CBEC  jmp      sub_12B02(pc)
loc_0CBF0:
  0CBF0  lea.l    $cbf8(pc), a1
  0CBF4  jmp      estado_despacha_rel_A(pc)
tab_0CBF8:
  0CBF8  dc.w     sub_0CBFE, sub_0CC1E, sub_0CCAC

; ==== 0x0CBFE  ====

sub_0CBFE:
  0CBFE  ori.b    #$1, $1(a0)
  0CC04  move.w   #$d212, $50(a0)
  0CC0A  move.w   #$d312, $52(a0)
  0CC10  move.w   #$1, $54(a0)
  0CC16  move.b   #$1, $30(a0)
  0CC1C  rts      

; ==== 0x0CC1E  ====

sub_0CC1E:
  0CC1E  subq.w   #$1, $54(a0)
  0CC22  bne.b    loc_0CCA2
  0CC24  move.w   #$40, $54(a0)
  0CC2A  moveq    #$0, d0
  0CC2C  move.b   $58(a0), d0
  0CC30  cmpi.b   #$1c, d0
  0CC34  bcc.b    loc_0CCA4
  0CC36  mulu.w   #$16, d0
  0CC3A  lea.l    $3fb24.l, a1
  0CC40  btst.b   #$7, $a10001.l

; ==== 0x0CC48  ====

sub_0CC48:
  0CC48  bne.b    loc_0CC50
  0CC4A  lea.l    $3fd8c.l, a1
loc_0CC50:
  0CC50  lea.l    (a1, d0.w), a1
  0CC54  move.w   $50(a0), d0
  0CC58  moveq    #$15, d1
  0CC5A  moveq    #$0, d2
  0CC5C  jsr      sub_0BA02(pc)
  0CC60  lea.l    $3fb0e.l, a1
  0CC66  move.w   $52(a0), d0
  0CC6A  moveq    #$15, d1
  0CC6C  moveq    #$0, d2
  0CC6E  jsr      sub_0BA02(pc)
  0CC72  addq.b   #$1, $58(a0)
  0CC76  move.w   $50(a0), d0
  0CC7A  addi.w   #$100, d0
  0CC7E  cmpi.w   #$e012, d0
  0CC82  bcs.b    loc_0CC88
  0CC84  move.w   #$c012, d0
loc_0CC88:
  0CC88  move.w   d0, $50(a0)
  0CC8C  move.w   $52(a0), d0
  0CC90  addi.w   #$100, d0
  0CC94  cmpi.w   #$e012, d0
  0CC98  bcs.b    loc_0CC9E
  0CC9A  move.w   #$c012, d0
loc_0CC9E:
  0CC9E  move.w   d0, $52(a0)
loc_0CCA2:
  0CCA2  rts      
loc_0CCA4:
  0CCA4  move.b   #$2, $30(a0)
  0CCAA  rts      

; ==== 0x0CCAC  ====

sub_0CCAC:
  0CCAC  subq.w   #$1, $54(a0)
  0CCB0  bne.b    loc_0CCE6
  0CCB2  move.w   #$40, $54(a0)
  0CCB8  moveq    #$0, d0
  0CCBA  lea.l    $3fb0e.l, a1
  0CCC0  move.w   $52(a0), d0
  0CCC4  moveq    #$15, d1
  0CCC6  moveq    #$0, d2
  0CCC8  jsr      sub_0BA02(pc)
  0CCCC  move.w   d0, $50(a0)
  0CCD0  move.w   $52(a0), d0
  0CCD4  addi.w   #$100, d0
  0CCD8  cmpi.w   #$e012, d0
  0CCDC  bcs.b    loc_0CCE2
  0CCDE  move.w   #$c012, d0
loc_0CCE2:
  0CCE2  move.w   d0, $52(a0)
loc_0CCE6:
  0CCE6  rts      

; ==== 0x0CCE8  ====

sub_0CCE8:
  0CCE8  subq.w   #$1, $66(a0)
  0CCEC  bne.b    loc_0CCF2
  0CCEE  jmp      sub_12B02(pc)
loc_0CCF2:
  0CCF2  lea.l    $ccfa(pc), a1
  0CCF6  jmp      estado_despacha_rel_A(pc)
tab_0CCFA:
  0CCFA  dc.w     sub_0CCFE, sub_0CD10

; ==== 0x0CCFE  ====

sub_0CCFE:
  0CCFE  ori.b    #$1, $1(a0)
  0CD04  move.w   #$4, $54(a0)
  0CD0A  move.b   #$1, $30(a0)

; ==== 0x0CD10  ====

sub_0CD10:
  0CD10  subq.w   #$1, $54(a0)
  0CD14  bne.b    loc_0CD20
  0CD16  move.w   #$4, $54(a0)
  0CD1C  addq.w   #$1, camera_y.w
loc_0CD20:
  0CD20  rts      

; ==== 0x0CD22  ====

sub_0CD22:
  0CD22  subq.w   #$1, $66(a0)
  0CD26  bne.b    loc_0CD2C
  0CD28  jmp      sub_12B02(pc)
loc_0CD2C:
  0CD2C  lea.l    $cd34(pc), a1
  0CD30  jmp      estado_despacha_rel_A(pc)
tab_0CD34:
  0CD34  dc.w     sub_0CD38, sub_0CD4A

; ==== 0x0CD38  ====

sub_0CD38:
  0CD38  ori.b    #$1, $1(a0)
  0CD3E  move.w   #$4, $54(a0)
  0CD44  move.b   #$1, $30(a0)

; ==== 0x0CD4A  ====

sub_0CD4A:
  0CD4A  subq.w   #$1, $54(a0)
  0CD4E  bne.b    loc_0CD64
  0CD50  move.w   #$4, $54(a0)
  0CD56  move.w   #$ffff, d0
  0CD5A  move.l   #$df0000, d1
  0CD60  jmp      sub_0BA40(pc)
loc_0CD64:
  0CD64  rts      

; ==== 0x0CD66  ====

sub_0CD66:
  0CD66  lea.l    $cd6e(pc), a1
  0CD6A  jmp      estado_despacha_rel_A(pc)
tab_0CD6E:
  0CD6E  dc.w     sub_0CD82, sub_0CDCA, sub_0CE06, sub_0CE30
  0CD76  dc.w     sub_0CE88, sub_0CEC2, sub_0CEEC, sub_0CF38
  0CD7E  dc.w     sub_0CF72, sub_0CF96

; ==== 0x0CD82  ====

sub_0CD82:
  0CD82  ori.b    #$1, $1(a0)
  0CD88  moveq    #$1, d0
  0CD8A  jsr      objeto_acha_livre(pc)
  0CD8E  move.b   #$67, $0(a1)
  0CD94  move.w   a1, $50(a0)
  0CD98  move.w   #$15, $54(a0)
  0CD9E  move.b   #$1, $30(a0)
  0CDA4  move.w   #$ffb8, camera_y.w
  0CDAA  move.w   #$ffc0, $e10e.w
  0CDB0  move.w   #$140, d0
  0CDB4  move.l   #$df0000, d1
  0CDBA  jsr      sub_0BA38(pc)
  0CDBE  moveq    #$8, d0
  0CDC0  jsr      cena_ponteiro_paleta(pc)
  0CDC4  jmp      paleta_carrega.l

; ==== 0x0CDCA  ====

sub_0CDCA:
  0CDCA  subq.w   #$1, $54(a0)
  0CDCE  beq.b    loc_0CDDE
  0CDD0  move.w   #$fff0, d0
  0CDD4  move.l   #$900000, d1
  0CDDA  jmp      sub_0BA40(pc)
loc_0CDDE:
  0CDDE  move.w   #$ffa5, d7   ; som A5
  0CDE2  jsr      som_toca(pc)
  0CDE6  move.b   #$0, $58(a0)
  0CDEC  moveq    #$1, d0
  0CDEE  jsr      objeto_acha_livre(pc)
  0CDF2  move.b   #$6a, $0(a1)
  0CDF8  move.b   #$2, $30(a0)
  0CDFE  movea.w  #$f416, a1
  0CE02  jmp      sub_0CFAA(pc)

; ==== 0x0CE06  ====

sub_0CE06:
  0CE06  tst.b    $58(a0)
  0CE0A  beq.b    loc_0CE2E
  0CE0C  move.w   #$ffa1, d7   ; som A1
  0CE10  jsr      som_toca(pc)
  0CE14  move.b   #$0, $58(a0)
  0CE1A  move.w   #$a, $54(a0)
  0CE20  move.b   #$3, $30(a0)
  0CE26  movea.w  #$f416, a1
  0CE2A  jmp      sub_0CFA4(pc)
loc_0CE2E:
  0CE2E  rts      

; ==== 0x0CE30  ====

sub_0CE30:
  0CE30  subq.w   #$1, $54(a0)
  0CE34  beq.b    loc_0CE44
  0CE36  addq.w   #$8, $e10e.w
  0CE3A  movea.w  $50(a0), a1
  0CE3E  subq.w   #$8, $18(a1)
  0CE42  rts      
loc_0CE44:
  0CE44  moveq    #$1, d0
  0CE46  jsr      objeto_acha_livre(pc)
  0CE4A  move.b   #$68, $0(a1)
  0CE50  move.w   a1, $50(a0)
  0CE54  move.w   #$15, $54(a0)
  0CE5A  move.b   #$4, $59(a0)
  0CE60  move.w   #$28, $56(a0)
  0CE66  move.b   #$9, $30(a0)
  0CE6C  move.w   #$140, d0
  0CE70  move.l   #$980048, d1
  0CE76  jsr      sub_0BA40(pc)

; ==== 0x0CE7A  ====

sub_0CE7A:
  0CE7A  move.w   #$fec0, d0
  0CE7E  move.l   #$df0000, d1
  0CE84  jmp      sub_0BA38(pc)

; ==== 0x0CE88  ====

sub_0CE88:
  0CE88  subq.w   #$1, $54(a0)
  0CE8C  beq.b    loc_0CE9C
  0CE8E  move.w   #$fff0, d0
  0CE92  move.l   #$df0000, d1
  0CE98  jmp      sub_0BA38(pc)
loc_0CE9C:
  0CE9C  move.w   #$ffa5, d7   ; som A5
  0CEA0  jsr      som_toca(pc)
  0CEA4  move.l   #$6a0001, d0
  0CEAA  jsr      objeto_acha_livre(pc)
  0CEAE  move.b   #$1, $58(a1)
  0CEB4  move.b   #$5, $30(a0)
  0CEBA  movea.w  #$f41a, a1
  0CEBE  jmp      sub_0CFAA(pc)

; ==== 0x0CEC2  ====

sub_0CEC2:
  0CEC2  tst.b    $58(a0)
  0CEC6  beq.b    loc_0CEEA
  0CEC8  move.w   #$ffa1, d7   ; som A1
  0CECC  jsr      som_toca(pc)
  0CED0  move.b   #$0, $58(a0)
  0CED6  move.w   #$a, $54(a0)
  0CEDC  move.b   #$6, $30(a0)
  0CEE2  movea.w  #$f41a, a1
  0CEE6  jmp      sub_0CFA4(pc)
loc_0CEEA:
  0CEEA  rts      

; ==== 0x0CEEC  ====

sub_0CEEC:
  0CEEC  subq.w   #$1, $54(a0)
  0CEF0  beq.b    loc_0CF02
  0CEF2  addi.w   #$fff8, camera_y.w
  0CEF8  movea.w  $50(a0), a1
  0CEFC  addq.w   #$8, $18(a1)
  0CF00  rts      
loc_0CF02:
  0CF02  moveq    #$1, d0
  0CF04  jsr      objeto_acha_livre(pc)
  0CF08  move.b   #$66, $0(a1)
  0CF0E  move.w   a1, $50(a0)
  0CF12  move.w   #$15, $54(a0)
  0CF18  move.b   #$7, $59(a0)
  0CF1E  move.w   #$28, $56(a0)
  0CF24  move.b   #$9, $30(a0)
  0CF2A  move.w   #$fec0, d0
  0CF2E  move.l   #$980048, d1
  0CF34  jmp      sub_0BA40(pc)

; ==== 0x0CF38  ====

sub_0CF38:
  0CF38  subq.w   #$1, $54(a0)
  0CF3C  beq.b    loc_0CF4C
  0CF3E  move.w   #$fff0, d0
  0CF42  move.l   #$980048, d1
  0CF48  jmp      sub_0BA40(pc)
loc_0CF4C:
  0CF4C  move.w   #$ffa5, d7   ; som A5
  0CF50  jsr      som_toca(pc)
  0CF54  move.l   #$6a0001, d0
  0CF5A  jsr      objeto_acha_livre(pc)
  0CF5E  move.b   #$1, $58(a1)
  0CF64  move.b   #$8, $30(a0)
  0CF6A  movea.w  #$f418, a1
  0CF6E  jmp      sub_0CFAA(pc)

; ==== 0x0CF72  ====

sub_0CF72:
  0CF72  tst.b    $58(a0)
  0CF76  beq.b    loc_0CF94
  0CF78  move.l   #$6a0001, d0
  0CF7E  jsr      objeto_acha_livre(pc)
  0CF82  move.b   #$1, $58(a1)
  0CF88  movea.w  #$f418, a1
  0CF8C  jsr      sub_0CFA4(pc)
  0CF90  jmp      sub_12B02(pc)
loc_0CF94:
  0CF94  rts      

; ==== 0x0CF96  ====

sub_0CF96:
  0CF96  subq.w   #$1, $56(a0)
  0CF9A  bne.b    loc_0CFA2
  0CF9C  move.b   $59(a0), $30(a0)
loc_0CFA2:
  0CFA2  rts      

; ==== 0x0CFA4  ====

sub_0CFA4:
  0CFA4  move.w   #$446, d1
  0CFA8  bra.b    sub_0CFAE

; ==== 0x0CFAA  ====

sub_0CFAA:
  0CFAA  move.w   #$ace, d1

; ==== 0x0CFAE  ====

sub_0CFAE:
  0CFAE  move.w   d1, (a1)
  0CFB0  move.b   #$1, paleta_suja.w
  0CFB6  rts      

; ==== 0x0CFB8  ====

sub_0CFB8:
  0CFB8  subq.w   #$1, $66(a0)
  0CFBC  bne.b    loc_0CFC2
  0CFBE  jmp      sub_12B02(pc)
loc_0CFC2:
  0CFC2  lea.l    $cfca(pc), a1
  0CFC6  jmp      estado_despacha_rel_A(pc)
tab_0CFCA:
  0CFCA  dc.w     sub_0CFCE, sub_0D014

; ==== 0x0CFCE  ====

sub_0CFCE:
  0CFCE  move.w   #$ffb5, d7   ; som B5
  0CFD2  jsr      som_toca(pc)
  0CFD6  ori.b    #$1, $1(a0)
  0CFDC  move.w   #$28, $54(a0)
  0CFE2  move.b   #$1, $30(a0)
  0CFE8  move.l   #$660001, d0
  0CFEE  jsr      objeto_acha_livre(pc)
  0CFF2  move.w   a1, $50(a0)
  0CFF6  move.l   #$670001, d0
  0CFFC  jsr      objeto_acha_livre(pc)
  0D000  move.w   a1, $52(a0)
  0D004  move.l   #$680001, d0
  0D00A  jsr      objeto_acha_livre(pc)
  0D00E  move.w   a1, $56(a0)
  0D012  rts      

; ==== 0x0D014  ====

sub_0D014:
  0D014  subq.w   #$1, $54(a0)
  0D018  beq.b    loc_0D060
  0D01A  movea.w  $52(a0), a1
  0D01E  addi.w   #$fff8, $10(a1)
  0D024  movea.w  $50(a0), a1
  0D028  addq.w   #$8, $10(a1)
  0D02C  movea.w  $56(a0), a1
  0D030  addi.w   #$fff8, $10(a1)
  0D036  move.w   #$fff8, d0
  0D03A  move.l   #$480000, d1
  0D040  jsr      sub_0BA40(pc)
  0D044  move.w   #$8, d0
  0D048  move.l   #$df0048, d1
  0D04E  jsr      sub_0BA40(pc)
  0D052  move.w   #$fff8, d0
  0D056  move.l   #$df0000, d1
  0D05C  jmp      sub_0BA38(pc)
loc_0D060:
  0D060  movea.w  $52(a0), a1
  0D064  move.b   #$2, $30(a1)
  0D06A  movea.w  $50(a0), a1
  0D06E  move.b   #$2, $30(a1)
  0D074  movea.w  $56(a0), a1
  0D078  move.b   #$2, $30(a1)
  0D07E  move.b   #$1, paleta_suja.w
  0D084  jsr      sub_0805A.l
  0D08A  jmp      sub_12B02(pc)

; ==== 0x0D08E  ====

sub_0D08E:
  0D08E  subq.w   #$1, $66(a0)
  0D092  bne.b    loc_0D098
  0D094  jmp      sub_12B02(pc)
loc_0D098:
  0D098  ori.b    #$1, $1(a0)
  0D09E  move.w   #$fff8, d0
  0D0A2  move.l   #$df0000, d1
  0D0A8  jmp      sub_0BA40(pc)

; ==== 0x0D0AC  ====

sub_0D0AC:
  0D0AC  lea.l    $d0b4(pc), a1
  0D0B0  jmp      estado_despacha_rel_A(pc)
tab_0D0B4:
  0D0B4  dc.w     sub_0D0B8, sub_0D0E6

; ==== 0x0D0B8  ====

sub_0D0B8:
  0D0B8  ori.b    #$1, $1(a0)
  0D0BE  move.l   #$6e0002, d0
  0D0C4  jsr      objeto_acha_livre(pc)
  0D0C8  move.w   a1, $50(a0)
  0D0CC  move.l   #$6f0002, d0
  0D0D2  jsr      objeto_acha_livre(pc)
  0D0D6  move.w   a1, $52(a0)
  0D0DA  move.w   #$4, $54(a0)
  0D0E0  move.b   #$1, $30(a0)

; ==== 0x0D0E6  ====

sub_0D0E6:
  0D0E6  subq.w   #$1, $54(a0)
  0D0EA  bcs.b    loc_0D10E
  0D0EC  movea.w  $50(a0), a1
  0D0F0  addi.w   #$a, $10(a1)
  0D0F6  movea.w  $52(a0), a1
  0D0FA  addi.w   #$a, $10(a1)
  0D100  move.w   #$a, d0
  0D104  move.l   #$df0000, d1
  0D10A  jmp      sub_0BA38(pc)
loc_0D10E:
  0D10E  jmp      sub_12B02(pc)

; ==== 0x0D112  ====

sub_0D112:
  0D112  subq.w   #$1, $66(a0)
  0D116  bne.b    loc_0D11C
  0D118  jmp      sub_12B02(pc)
loc_0D11C:
  0D11C  lea.l    $d124(pc), a1
  0D120  jmp      estado_despacha_rel_A(pc)
tab_0D124:
  0D124  dc.w     sub_0D128, sub_0D146

; ==== 0x0D128  ====

sub_0D128:
  0D128  ori.b    #$1, $1(a0)
  0D12E  moveq    #$7, d0
  0D130  jsr      cena_ponteiro_paleta(pc)
  0D134  move.b   #$6, $68(a0)
  0D13A  jsr      fade_objeto_init(pc)
  0D13E  move.b   #$1, $30(a0)
  0D144  rts      

; ==== 0x0D146  ====

sub_0D146:
  0D146  moveq    #$1, d0
  0D148  moveq    #$1, d4
  0D14A  moveq    #$0, d5
  0D14C  jmp      sub_0B838(pc)

; ==== 0x0D150  ====

sub_0D150:
  0D150  subq.w   #$1, $66(a0)
  0D154  bne.b    loc_0D15A
  0D156  jmp      sub_12B02(pc)
loc_0D15A:
  0D15A  lea.l    $d162(pc), a1
  0D15E  jmp      estado_despacha_rel_A(pc)
tab_0D162:
  0D162  dc.w     sub_0D168, sub_0D19E, sub_0D206

; ==== 0x0D168  ====

sub_0D168:
  0D168  ori.b    #$1, $1(a0)
  0D16E  move.w   $ff48.w, $c00004.l
  0D176  move.w   #$2500, sr
  0D17A  jsr      sub_0B7F8(pc)
  0D17E  jsr      sub_0805A.l
  0D184  move.b   #$1, paleta_suja.w
  0D18A  move.w   $ff46.w, $c00004.l
  0D192  move.w   #$2700, sr
  0D196  move.b   #$1, $30(a0)
  0D19C  rts      

; ==== 0x0D19E  ====

sub_0D19E:
  0D19E  lea.l    $c00004.l, a2
  0D1A4  move.w   #$9011, (a2)
  0D1A8  moveq    #$1, d7
  0D1AA  move.w   #$20d6, d6
  0D1AE  move.l   #$800000, d4
loc_0D1B4:
  0D1B4  movem.l  d7, -(a7)
  0D1B8  jsr      sub_0B9BA(pc)
  0D1BC  movem.l  (a7)+, d7
  0D1C0  dbra     d7, loc_0D1B4
  0D1C4  move.w   #$0, camera_y.w
  0D1CA  move.w   #$0, $e10e.w
  0D1D0  moveq    #$7, d7
  0D1D2  lea.l    $ff5e00.l, a1
  0D1D8  moveq    #$0, d1
loc_0D1DA:
  0D1DA  jsr      sub_103D0.l
  0D1E0  dbra     d7, loc_0D1DA
  0D1E4  move.b   #$4, $68(a0)
  0D1EA  moveq    #$7, d0
  0D1EC  jsr      cena_ponteiro_paleta(pc)
  0D1F0  jsr      fade_objeto_init(pc)
  0D1F4  moveq    #$f, d0
  0D1F6  jsr      cena_ponteiro_paleta(pc)
  0D1FA  jsr      fade_objeto_init(pc)
  0D1FE  move.b   #$2, $30(a0)
  0D204  rts      

; ==== 0x0D206  ====

sub_0D206:
  0D206  moveq    #$1, d0
  0D208  moveq    #$1, d4
  0D20A  moveq    #$0, d5
  0D20C  jmp      sub_0B838(pc)

; ==== 0x0D210  ====

sub_0D210:
  0D210  subq.w   #$1, $66(a0)
  0D214  bne.b    loc_0D21C
  0D216  move.b   #$2, $30(a0)
loc_0D21C:
  0D21C  lea.l    $d224(pc), a1
  0D220  jmp      estado_despacha_rel_A(pc)
tab_0D224:
  0D224  dc.w     sub_0D22C, sub_0D246, sub_0D250, sub_0D280

; ==== 0x0D22C  ====

sub_0D22C:
  0D22C  ori.b    #$1, $1(a0)
  0D232  move.b   #$2, $68(a0)
  0D238  move.b   $68(a0), $69(a0)
  0D23E  move.b   #$1, $30(a0)
  0D244  rts      

; ==== 0x0D246  ====

sub_0D246:
  0D246  moveq    #$1, d0
  0D248  moveq    #$ff, d4
  0D24A  moveq    #$0, d5
  0D24C  jmp      sub_0B838(pc)

; ==== 0x0D250  ====

sub_0D250:
  0D250  moveq    #$0, d0
  0D252  jsr      sub_0B7D8(pc)
  0D256  jsr      sub_0B7F8(pc)
  0D25A  lea.l    $c00004.l, a2
  0D260  move.w   #$9003, (a2)
  0D264  moveq    #$7, d7
  0D266  lea.l    $ff5e00.l, a1
  0D26C  moveq    #$0, d1
loc_0D26E:
  0D26E  jsr      sub_103D0.l
  0D274  dbra     d7, loc_0D26E
  0D278  move.b   #$3, $30(a0)
  0D27E  rts      

; ==== 0x0D280  ====

sub_0D280:
  0D280  moveq    #$7, d7
  0D282  move.w   #$814d, d6
  0D286  move.l   #$1000000, d4
loc_0D28C:
  0D28C  movem.l  d7, -(a7)
  0D290  jsr      sub_0B9BA(pc)
  0D294  movem.l  (a7)+, d7
  0D298  subq.b   #$1, d7
  0D29A  cmpi.b   #$1, d7
  0D29E  bhi.b    loc_0D28C
  0D2A0  jmp      sub_12B02(pc)

; ==== 0x0D2A4  ====

sub_0D2A4:
  0D2A4  move.b   #$1, paleta_suja.w
  0D2AA  subq.w   #$1, $66(a0)
  0D2AE  bne.b    loc_0D2B4
  0D2B0  jmp      sub_12B02(pc)
loc_0D2B4:
  0D2B4  lea.l    $d2bc(pc), a1
  0D2B8  jmp      estado_despacha_rel_A(pc)
tab_0D2BC:
  0D2BC  dc.w     sub_0D2C2, sub_0D2D4, sub_0D2E2

; ==== 0x0D2C2  ====

sub_0D2C2:
  0D2C2  ori.b    #$1, $1(a0)
  0D2C8  move.w   #$60, $54(a0)
  0D2CE  move.b   #$1, $30(a0)

; ==== 0x0D2D4  ====

sub_0D2D4:
  0D2D4  subq.w   #$1, $54(a0)
  0D2D8  bne.b    loc_0D2E0
  0D2DA  move.b   #$2, $30(a0)
loc_0D2E0:
  0D2E0  rts      

; ==== 0x0D2E2  ====

sub_0D2E2:
  0D2E2  subq.w   #$1, $54(a0)
  0D2E6  move.w   $54(a0), d0
  0D2EA  andi.w   #$f, d0
  0D2EE  cmpi.w   #$f, d0
  0D2F2  bne.b    loc_0D32A
  0D2F4  addq.b   #$1, $58(a0)
  0D2F8  cmpi.b   #$6, $58(a0)
  0D2FE  bcs.b    loc_0D306
  0D300  move.b   #$0, $58(a0)
loc_0D306:
  0D306  moveq    #$0, d0
  0D308  move.b   $58(a0), d0
  0D30C  lsl.w    #$2, d0
  0D30E  lea.l    $3f53e.l, a1
  0D314  move.w   (a1, d0.w), $f43a.w
  0D31A  addq.w   #$2, d0
  0D31C  cmpi.w   #$c, d0
  0D320  bcs.b    loc_0D324
  0D322  moveq    #$0, d0
loc_0D324:
  0D324  move.w   (a1, d0.w), $f43c.w
loc_0D32A:
  0D32A  rts      

; ==== 0x0D32C  ====

sub_0D32C:
  0D32C  lea.l    $d334(pc), a1
  0D330  jmp      estado_despacha_rel_A(pc)
tab_0D334:
  0D334  dc.w     sub_0D33A, sub_0D35C, sub_0D35E

; ==== 0x0D33A  ====

sub_0D33A:
  0D33A  ori.b    #$a, $1(a0)
  0D340  move.w   #$88, $18(a0)
  0D346  move.w   #$48, $10(a0)
  0D34C  lea.l    $3a300.l, a1
  0D352  move.w   #$215d, d1
  0D356  jmp      sub_0B1D6.l

; ==== 0x0D35C  ====

sub_0D35C:
  0D35C  rts      

; ==== 0x0D35E  ====

sub_0D35E:
  0D35E  jmp      sub_12B02(pc)

; ==== 0x0D362  ====

sub_0D362:
  0D362  lea.l    $d36a(pc), a1
  0D366  jmp      estado_despacha_rel_A(pc)
tab_0D36A:
  0D36A  dc.w     sub_0D370, sub_0D396, sub_0D398

; ==== 0x0D370  ====

sub_0D370:
  0D370  ori.b    #$a, $1(a0)
  0D376  move.w   #$88, $18(a0)
  0D37C  move.w   #$48, $10(a0)
  0D382  lea.l    $3a300.l, a1
  0D388  move.w   #$415d, d1
  0D38C  jsr      sub_0B1D6.l
  0D392  addq.b   #$1, $a(a0)

; ==== 0x0D396  ====

sub_0D396:
  0D396  rts      

; ==== 0x0D398  ====

sub_0D398:
  0D398  jmp      sub_12B02(pc)

; ==== 0x0D39C  ====

sub_0D39C:
  0D39C  lea.l    $d3a4(pc), a1
  0D3A0  jmp      estado_despacha_rel_A(pc)
tab_0D3A4:
  0D3A4  dc.w     sub_0D3AA, sub_0D3D0, sub_0D3D2

; ==== 0x0D3AA  ====

sub_0D3AA:
  0D3AA  ori.b    #$a, $1(a0)
  0D3B0  move.w   #$88, $18(a0)
  0D3B6  move.w   #$48, $10(a0)
  0D3BC  lea.l    $3a300.l, a1
  0D3C2  move.w   #$615d, d1
  0D3C6  jsr      sub_0B1D6.l
  0D3CC  addq.b   #$2, $a(a0)

; ==== 0x0D3D0  ====

sub_0D3D0:
  0D3D0  rts      

; ==== 0x0D3D2  ====

sub_0D3D2:
  0D3D2  jmp      sub_12B02(pc)

; ==== 0x0D3D6  ====

sub_0D3D6:
  0D3D6  subq.w   #$1, $66(a0)
  0D3DA  bne.b    loc_0D3E0
  0D3DC  jmp      sub_12B02(pc)
loc_0D3E0:
  0D3E0  lea.l    $d3e8(pc), a1
  0D3E4  jmp      estado_despacha_rel_A(pc)
tab_0D3E8:
  0D3E8  dc.w     sub_0D3EE, sub_0D40E, sub_0D438

; ==== 0x0D3EE  ====

sub_0D3EE:
  0D3EE  ori.b    #$1, $1(a0)
  0D3F4  move.b   #$4, $68(a0)
  0D3FA  move.b   $68(a0), $69(a0)
  0D400  move.w   #$40, $54(a0)
  0D406  move.b   #$1, $30(a0)
  0D40C  rts      

; ==== 0x0D40E  ====

sub_0D40E:
  0D40E  subq.w   #$1, $54(a0)
  0D412  beq.b    loc_0D420
  0D414  move.w   #$8002, d0
  0D418  moveq    #$1, d4
  0D41A  moveq    #$0, d5
  0D41C  jmp      sub_0B838(pc)
loc_0D420:
  0D420  move.b   #$4, $68(a0)
  0D426  moveq    #$9, d0
  0D428  jsr      cena_ponteiro_paleta(pc)
  0D42C  jsr      fade_objeto_init(pc)
  0D430  move.b   #$2, $30(a0)
  0D436  rts      

; ==== 0x0D438  ====

sub_0D438:
  0D438  move.w   #$8002, d0
  0D43C  moveq    #$ff, d4
  0D43E  moveq    #$0, d5
  0D440  jmp      sub_0B838(pc)

; ==== 0x0D444  ====

sub_0D444:
  0D444  subq.w   #$1, $66(a0)
  0D448  bne.b    loc_0D44E
  0D44A  jmp      sub_12B02(pc)
loc_0D44E:
  0D44E  lea.l    $d456(pc), a1
  0D452  jmp      estado_despacha_rel_A(pc)
tab_0D456:
  0D456  dc.w     sub_0D45C, sub_0D47C, sub_0D4A6

; ==== 0x0D45C  ====

sub_0D45C:
  0D45C  ori.b    #$1, $1(a0)
  0D462  move.b   #$4, $68(a0)
  0D468  move.b   $68(a0), $69(a0)
  0D46E  move.w   #$40, $54(a0)
  0D474  move.b   #$1, $30(a0)
  0D47A  rts      

; ==== 0x0D47C  ====

sub_0D47C:
  0D47C  subq.w   #$1, $54(a0)
  0D480  beq.b    loc_0D48E
  0D482  move.w   #$8003, d0
  0D486  moveq    #$1, d4
  0D488  moveq    #$0, d5
  0D48A  jmp      sub_0B838(pc)
loc_0D48E:
  0D48E  move.b   #$4, $68(a0)
  0D494  moveq    #$a, d0
  0D496  jsr      cena_ponteiro_paleta(pc)
  0D49A  jsr      fade_objeto_init(pc)
  0D49E  move.b   #$2, $30(a0)
  0D4A4  rts      

; ==== 0x0D4A6  ====

sub_0D4A6:
  0D4A6  move.w   #$8003, d0
  0D4AA  moveq    #$ff, d4
  0D4AC  moveq    #$0, d5
  0D4AE  jmp      sub_0B838(pc)

; ==== 0x0D4B2  ====

sub_0D4B2:
  0D4B2  subq.w   #$1, $66(a0)
  0D4B6  bne.b    loc_0D4BC
  0D4B8  jmp      sub_12B02(pc)
loc_0D4BC:
  0D4BC  lea.l    $d4c4(pc), a1
  0D4C0  jmp      estado_despacha_rel_A(pc)
tab_0D4C4:
  0D4C4  dc.w     sub_0D4CA, sub_0D4EA, sub_0D53C

; ==== 0x0D4CA  ====

sub_0D4CA:
  0D4CA  ori.b    #$1, $1(a0)
  0D4D0  move.b   #$2, $68(a0)
  0D4D6  move.b   $68(a0), $69(a0)
  0D4DC  move.w   #$40, $54(a0)
  0D4E2  move.b   #$1, $30(a0)
  0D4E8  rts      

; ==== 0x0D4EA  ====

sub_0D4EA:
  0D4EA  subq.w   #$1, $54(a0)
  0D4EE  beq.b    loc_0D4FC
  0D4F0  move.w   #$8001, d0
  0D4F4  moveq    #$1, d4
  0D4F6  moveq    #$0, d5
  0D4F8  jmp      sub_0B838(pc)
loc_0D4FC:
  0D4FC  moveq    #$1, d0
  0D4FE  move.l   #$df0000, d1
  0D504  jsr      sub_0BA5C(pc)
  0D508  move.b   #$4, $fa0e.w
  0D50E  jsr      sub_10502.l
  0D514  move.b   #$0, $fa0e.w
  0D51A  move.b   #$2, $68(a0)
  0D520  moveq    #$7, d0
  0D522  jsr      cena_ponteiro_paleta(pc)
  0D526  jsr      fade_objeto_init(pc)
  0D52A  moveq    #$f, d0
  0D52C  jsr      cena_ponteiro_paleta(pc)
  0D530  jsr      fade_objeto_init(pc)
  0D534  move.b   #$2, $30(a0)
  0D53A  rts      

; ==== 0x0D53C  ====

sub_0D53C:
  0D53C  move.w   #$8001, d0
  0D540  moveq    #$ff, d4
  0D542  moveq    #$0, d5
  0D544  jmp      sub_0B838(pc)

; ==== 0x0D548  ====

sub_0D548:
  0D548  lea.l    $d550(pc), a1
  0D54C  jmp      estado_despacha_rel_A(pc)
tab_0D550:
  0D550  dc.w     sub_0D556, sub_0D57E, sub_0D5B0

; ==== 0x0D556  ====

sub_0D556:
  0D556  move.w   #$ffab, d7   ; som AB
  0D55A  jsr      som_toca(pc)
  0D55E  ori.b    #$1, $1(a0)
  0D564  move.b   #$1, $68(a0)
  0D56A  move.b   $68(a0), $69(a0)
  0D570  move.w   #$10, $54(a0)
  0D576  move.b   #$1, $30(a0)
  0D57C  rts      

; ==== 0x0D57E  ====

sub_0D57E:
  0D57E  subq.w   #$1, $54(a0)
  0D582  beq.b    loc_0D592
  0D584  move.w   #$8000, d0
  0D588  moveq    #$1, d4
  0D58A  move.w   #$fffe, d5
  0D58E  jmp      sub_0B838(pc)
loc_0D592:
  0D592  move.b   #$4, $68(a0)
  0D598  moveq    #$d, d0
  0D59A  jsr      cena_ponteiro_paleta(pc)
  0D59E  jsr      fade_objeto_init(pc)
  0D5A2  move.w   #$40, $54(a0)
  0D5A8  move.b   #$2, $30(a0)
  0D5AE  rts      

; ==== 0x0D5B0  ====

sub_0D5B0:
  0D5B0  subq.w   #$1, $54(a0)
  0D5B4  beq.b    loc_0D5C4
  0D5B6  move.w   #$8000, d0
  0D5BA  moveq    #$ff, d4
  0D5BC  move.w   #$fffe, d5
  0D5C0  jmp      sub_0B838(pc)
loc_0D5C4:
  0D5C4  jmp      sub_12B02(pc)

; ==== 0x0D5C8  ====

sub_0D5C8:
  0D5C8  lea.l    $d5d0(pc), a1
  0D5CC  jmp      estado_despacha_rel_A(pc)
tab_0D5D0:
  0D5D0  dc.w     sub_0D5D4, sub_0D5F4

; ==== 0x0D5D4  ====

sub_0D5D4:
  0D5D4  ori.b    #$1, $1(a0)
  0D5DA  move.b   #$1, $68(a0)
  0D5E0  move.b   $68(a0), $69(a0)
  0D5E6  move.w   #$10, $54(a0)
  0D5EC  move.b   #$1, $30(a0)
  0D5F2  rts      

; ==== 0x0D5F4  ====

sub_0D5F4:
  0D5F4  subq.w   #$1, $54(a0)
  0D5F8  beq.b    loc_0D5FE
  0D5FA  jmp      sub_0B85A(pc)
loc_0D5FE:
  0D5FE  move.b   #$1, $58(a0)
  0D604  rts      

; ==== 0x10502  ====

sub_10502:
  10502  move.b   #$1, vblank_pronto.w
  10508  move.w   #$2500, sr
loc_1050C:
  1050C  tst.b    vblank_pronto.w
  10510  bne.b    loc_1050C
  10512  rts      
