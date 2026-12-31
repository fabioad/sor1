; 11_opcoes_e_duelo: Opcoes, SOUND TEST e modo DUEL
; ROM 0x0F800 a 0x10A4D
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


rotina_0F800:
  0F800  move.w   $6a(a2), d1
  0F804  move.w   d1, d3
  0F806  add.w    $24(a2), d1
  0F80A  move.w   $24(a3), d0
  0F80E  move.w   $6a(a3), d2
  0F812  sub.w    d2, d0
  0F814  sub.w    d0, d1
  0F816  bmi.w    loc_0F82A
  0F81A  add.w    d2, d2
  0F81C  add.w    d3, d3
  0F81E  add.w    d3, d2
  0F820  cmp.w    d2, d1
  0F822  bgt.b    loc_0F82A
  0F824  ori.b    #$1, ccr
  0F828  rts
loc_0F82A:
  0F82A  andi.b   #$fe, ccr
  0F82E  rts

modo_opcoes:
  0F830  bset.b   #$7, $fc02.w
  0F836  beq.w    loc_0FBFE
  0F83A  move.w   #$0, d1
  0F83E  jsr      espera_quadros.l
  0F844  move.b   $fc09.w, d0
  0F848  or.b     $fc0b.w, d0
  0F84C  btst.b   #$7, d0
  0F850  beq.w    loc_0F888
loc_0F854:
  0F854  move.w   #$c, $fc00.w
  0F85A  move.w   #$2, d1
  0F85E  move.w   #$0, d6
  0F862  move.w   #$3f, d7
  0F866  lea.l    $fefe.l, a6
  0F86C  jsr      paleta_fade_do_preto.l
  0F872  moveq    #$0, d0
  0F874  moveq    #$0, d1
  0F876  jsr      som_toca.l
  0F87C  move.w   #$3, d1
  0F880  jsr      espera_quadros.l
  0F886  rts
loc_0F888:
  0F888  move.b   $fc09.w, d0
  0F88C  or.b     $fc0b.w, d0
  0F890  btst.b   #$0, d0
  0F894  beq.b    loc_0F8BC
loc_0F896:
  0F896  subq.w   #$1, $a900.w
  0F89A  bpl.w    loc_0F8A8
  0F89E  move.w   #$6, $a900.w
  0F8A4  bra.w    loc_0F914
loc_0F8A8:
  0F8A8  tst.w    $a902.w
  0F8AC  bne.w    loc_0F914
  0F8B0  cmpi.w   #$5, $a900.w
  0F8B6  bne.w    loc_0F914
  0F8BA  bra.b    loc_0F896
loc_0F8BC:
  0F8BC  move.b   $fc09.w, d0
  0F8C0  or.b     $fc0b.w, d0
  0F8C4  btst.b   #$1, d0
  0F8C8  beq.b    loc_0F8F4
loc_0F8CA:
  0F8CA  addq.w   #$1, $a900.w
  0F8CE  cmpi.w   #$7, $a900.w
  0F8D4  bcs.w    loc_0F8E0
  0F8D8  clr.w    $a900.w
  0F8DC  bra.w    loc_0F914
loc_0F8E0:
  0F8E0  tst.w    $a902.w
  0F8E4  bne.w    loc_0F914
  0F8E8  cmpi.w   #$5, $a900.w
  0F8EE  bne.w    loc_0F914
  0F8F2  bra.b    loc_0F8CA
loc_0F8F4:
  0F8F4  move.w   $a900.w, d0
  0F8F8  add.w    d0, d0
  0F8FA  lea.l    $f906(pc), a0
  0F8FE  lea.l    (a0, d0.w), a0
  0F902  adda.w   (a0), a0
  0F904  jmp      (a0)
  0F906  dc       0036 00ac 0100 0186 020c 0282 02ca
loc_0F914:
  0F914  moveq    #$0, d0
  0F916  moveq    #$0, d1
  0F918  jsr      som_toca.l
  0F91E  move.l   #$437, d0
  0F924  moveq    #$0, d1
  0F926  jsr      som_toca.l
loc_0F92C:
  0F92C  bsr.w    rotina_0FC9E
  0F930  move.w   #$1, d1
  0F934  jsr      espera_quadros.l
  0F93A  rts
loc_0F93C:
  0F93C  move.b   $fc09.w, d0
  0F940  or.b     $fc0b.w, d0
  0F944  btst.b   #$3, d0
  0F948  bne.b    loc_0F95E
  0F94A  btst.b   #$4, d0
  0F94E  bne.b    loc_0F98A
  0F950  btst.b   #$5, d0
  0F954  bne.b    loc_0F95E
  0F956  btst.b   #$2, d0
  0F95A  bne.b    loc_0F98A
  0F95C  rts
loc_0F95E:
  0F95E  addq.w   #$2, $fd04.w
  0F962  cmpi.w   #$a, $fd04.w
  0F968  bls.w    loc_0F970
  0F96C  clr.w    $fd04.w
loc_0F970:
  0F970  tst.w    $a902.w
  0F974  bne.w    loc_0F914
  0F978  cmpi.w   #$a, $fd04.w
  0F97E  beq.b    loc_0F95E
  0F980  cmpi.w   #$0, $fd04.w
  0F986  beq.b    loc_0F95E
  0F988  bra.b    loc_0F914
loc_0F98A:
  0F98A  subq.w   #$2, $fd04.w
  0F98E  bpl.w    loc_0F998
  0F992  move.w   #$a, $fd04.w
loc_0F998:
  0F998  tst.w    $a902.w
  0F99C  bne.w    loc_0F914
  0F9A0  cmpi.w   #$a, $fd04.w
  0F9A6  beq.b    loc_0F98A
  0F9A8  cmpi.w   #$0, $fd04.w
  0F9AE  beq.b    loc_0F98A
  0F9B0  bra.w    loc_0F914
loc_0F9B4:
  0F9B4  move.w   #$4, d0
  0F9B8  tst.w    $a902.w
  0F9BC  beq.b    loc_0F9C2
  0F9BE  move.w   #$8, d0
loc_0F9C2:
  0F9C2  move.b   $fc09.w, d2
  0F9C6  or.b     $fc0b.w, d2
  0F9CA  btst.b   #$3, d2
  0F9CE  bne.b    loc_0F9E4
  0F9D0  btst.b   #$4, d2
  0F9D4  bne.b    loc_0F9FA
  0F9D6  btst.b   #$5, d2
  0F9DA  bne.b    loc_0F9E4
  0F9DC  btst.b   #$2, d2
  0F9E0  bne.b    loc_0F9FA
  0F9E2  rts
loc_0F9E4:
  0F9E4  addq.w   #$1, $fd06.w
  0F9E8  move.w   $fd06.w, d1
  0F9EC  cmp.w    d0, d1
  0F9EE  bls.w    loc_0F914
  0F9F2  clr.w    $fd06.w
  0F9F6  bra.w    loc_0F914
loc_0F9FA:
  0F9FA  subq.w   #$1, $fd06.w
  0F9FE  bpl.w    loc_0F914
  0FA02  move.w   d0, $fd06.w
  0FA06  bra.w    loc_0F914
loc_0FA0A:
  0FA0A  move.b   $fc09.w, d0
  0FA0E  or.b     $fc0b.w, d0
  0FA12  btst.b   #$3, d0
  0FA16  bne.b    loc_0FA32
  0FA18  btst.b   #$2, d0
  0FA1C  bne.b    loc_0FA48
  0FA1E  btst.b   #$6, d0
  0FA22  bne.b    loc_0FA5A
  0FA24  btst.b   #$4, d0
  0FA28  bne.b    loc_0FA48
  0FA2A  btst.b   #$5, d0
  0FA2E  bne.b    loc_0FA32
  0FA30  rts
loc_0FA32:
  0FA32  addq.w   #$1, $fd08.w
  0FA36  cmpi.w   #$19, $fd08.w
  0FA3C  bls.w    loc_0F92C
  0FA40  clr.w    $fd08.w
  0FA44  bra.w    loc_0F92C
loc_0FA48:
  0FA48  subq.w   #$1, $fd08.w
  0FA4C  bpl.w    loc_0F92C
  0FA50  move.w   #$19, $fd08.w
  0FA56  bra.w    loc_0F92C
loc_0FA5A:
  0FA5A  moveq    #$0, d0
  0FA5C  moveq    #$0, d1
  0FA5E  jsr      som_toca.l
  0FA64  moveq    #$0, d0
  0FA66  moveq    #$0, d1
  0FA68  move.w   $fd08.w, d0
  0FA6C  cmpi.w   #$b, d0
  0FA70  bls.b    loc_0FA7C
  0FA72  addq.w   #$1, d0
  0FA74  cmpi.w   #$f, d0
  0FA78  bls.b    loc_0FA7C
  0FA7A  addq.w   #$1, d0
loc_0FA7C:
  0FA7C  addi.w   #$100, d0
  0FA80  jsr      som_toca.l
  0FA86  move.w   #$7, d1
  0FA8A  jsr      espera_quadros.l
  0FA90  rts
loc_0FA92:
  0FA92  move.b   $fc09.w, d0
  0FA96  or.b     $fc0b.w, d0
  0FA9A  btst.b   #$3, d0
  0FA9E  bne.b    loc_0FABA
  0FAA0  btst.b   #$2, d0
  0FAA4  bne.b    loc_0FAD0
  0FAA6  btst.b   #$6, d0
  0FAAA  bne.b    loc_0FAE2
  0FAAC  btst.b   #$4, d0
  0FAB0  bne.b    loc_0FAD0
  0FAB2  btst.b   #$5, d0
  0FAB6  bne.b    loc_0FABA
  0FAB8  rts
loc_0FABA:
  0FABA  addq.w   #$1, $fd0a.w
  0FABE  cmpi.w   #$31, $fd0a.w
  0FAC4  bls.w    loc_0F92C
  0FAC8  clr.w    $fd0a.w
  0FACC  bra.w    loc_0F92C
loc_0FAD0:
  0FAD0  subq.w   #$1, $fd0a.w
  0FAD4  bpl.w    loc_0F92C
  0FAD8  move.w   #$31, $fd0a.w
  0FADE  bra.w    loc_0F92C
loc_0FAE2:
  0FAE2  moveq    #$0, d0
  0FAE4  moveq    #$0, d1
  0FAE6  jsr      som_toca.l
  0FAEC  moveq    #$0, d0
  0FAEE  moveq    #$0, d1
  0FAF0  move.w   $fd0a.w, d0
  0FAF4  cmpi.w   #$2b, d0
  0FAF8  bls.b    loc_0FB04
  0FAFA  addq.w   #$4, d0
  0FAFC  cmpi.w   #$34, d0
  0FB00  bls.b    loc_0FB04
  0FB02  addq.w   #$1, d0
loc_0FB04:
  0FB04  addi.w   #$420, d0
  0FB08  jsr      som_toca.l
  0FB0E  move.w   #$7, d1
  0FB12  jsr      espera_quadros.l
  0FB18  rts
loc_0FB1A:
  0FB1A  move.b   $fc09.w, d0
  0FB1E  or.b     $fc0b.w, d0
  0FB22  btst.b   #$3, d0
  0FB26  bne.b    loc_0FB42
  0FB28  btst.b   #$2, d0
  0FB2C  bne.b    loc_0FB58
  0FB2E  btst.b   #$6, d0
  0FB32  bne.b    loc_0FB6A
  0FB34  btst.b   #$4, d0
  0FB38  bne.b    loc_0FB58
  0FB3A  btst.b   #$5, d0
  0FB3E  bne.b    loc_0FB42
  0FB40  rts
loc_0FB42:
  0FB42  addq.w   #$1, $fd0c.w
  0FB46  cmpi.w   #$34, $fd0c.w
  0FB4C  bls.w    loc_0F92C
  0FB50  clr.w    $fd0c.w
  0FB54  bra.w    loc_0F92C
loc_0FB58:
  0FB58  subq.w   #$1, $fd0c.w
  0FB5C  bpl.w    loc_0F92C
  0FB60  move.w   #$34, $fd0c.w
  0FB66  bra.w    loc_0F92C
loc_0FB6A:
  0FB6A  moveq    #$0, d0
  0FB6C  moveq    #$0, d1
  0FB6E  jsr      som_toca.l
  0FB74  moveq    #$0, d0
  0FB76  moveq    #$0, d1
  0FB78  move.w   $fd0c.w, d0
  0FB7C  addi.w   #$200, d0
  0FB80  jsr      som_toca.l
  0FB86  move.w   #$7, d1
  0FB8A  jsr      espera_quadros.l
  0FB90  rts
loc_0FB92:
  0FB92  move.b   $fc09.w, d0
  0FB96  or.b     $fc0b.w, d0
  0FB9A  btst.b   #$3, d0
  0FB9E  bne.b    loc_0FBB4
  0FBA0  btst.b   #$2, d0
  0FBA4  bne.b    loc_0FBCA
  0FBA6  btst.b   #$4, d0
  0FBAA  bne.b    loc_0FBCA
  0FBAC  btst.b   #$5, d0
  0FBB0  bne.b    loc_0FBB4
  0FBB2  rts
loc_0FBB4:
  0FBB4  addq.w   #$1, $fd0e.w
  0FBB8  cmpi.w   #$7, $fd0e.w
  0FBBE  bls.w    loc_0F914
  0FBC2  clr.w    $fd0e.w
  0FBC6  bra.w    loc_0F914
loc_0FBCA:
  0FBCA  subq.w   #$1, $fd0e.w
  0FBCE  bpl.w    loc_0F914
  0FBD2  move.w   #$7, $fd0e.w
  0FBD8  bra.w    loc_0F914
loc_0FBDC:
  0FBDC  move.b   $fc09.w, d0
  0FBE0  or.b     $fc0b.w, d0
  0FBE4  btst.b   #$6, d0
  0FBE8  bne.w    loc_0F854
  0FBEC  btst.b   #$4, d0
  0FBF0  bne.w    loc_0F854
  0FBF4  btst.b   #$5, d0
  0FBF8  bne.w    loc_0F854
  0FBFC  rts
loc_0FBFE:
  0FBFE  move.w   #$0, d1
  0FC02  jsr      espera_quadros.l
  0FC08  bclr.b   #$6, $fdf7.w
  0FC0E  move.w   $fdf6.w, $c00004.l
  0FC16  ori.w    #$700, sr
  0FC1A  sf.b     $fc17.w
  0FC1E  sf.b     $fc3f.w
  0FC22  clr.l    $fc1a.w
  0FC26  clr.l    $fc1e.w
  0FC2A  clr.l    $fc22.w
  0FC2E  clr.l    $fc26.w
  0FC32  lea.l    $ef00.w, a0
  0FC36  move.w   #$33f, d0
loc_0FC3A:
  0FC3A  clr.l    (a0)+
  0FC3C  dbra     d0, loc_0FC3A
  0FC40  jsr      demo_toca.l
  0FC46  jsr      rotina_01666.l
  0FC4C  jsr      rotina_01C40.l
  0FC52  move.w   #$0, $a900.w
  0FC58  btst.b   #$6, $fc0a.w
  0FC5E  beq.b    loc_0FC78
  0FC60  btst.b   #$4, $fc0a.w
  0FC66  beq.b    loc_0FC78
  0FC68  btst.b   #$5, $fc0a.w
  0FC6E  bne.b    loc_0FC78
  0FC70  addq.w   #$1, $a902.w
  0FC74  bra.w    loc_0FC80
loc_0FC78:
  0FC78  clr.w    $a902.w
  0FC7C  clr.w    $fd0e.w
loc_0FC80:
  0FC80  bsr.w    rotina_0FC9E
  0FC84  move.w   #$4, d1
  0FC88  move.w   #$0, d6
  0FC8C  move.w   #$3f, d7
  0FC90  lea.l    $fefe.l, a6
  0FC96  jsr      paleta_fade_para_preto.l
  0FC9C  rts

rotina_0FC9E:
  0FC9E  move.w   $a900.w, d2
  0FCA2  addq.w   #$1, d2
  0FCA4  move.w   #$8760, $fc12.w
  0FCAA  lea.l    $fe2c(pc), a0
  0FCAE  jsr      escreve_texto.l
  0FCB4  move.w   #$8760, $fc12.w
  0FCBA  subq.w   #$1, d2
  0FCBC  beq.b    loc_0FCC4
  0FCBE  move.w   #$a760, $fc12.w
loc_0FCC4:
  0FCC4  lea.l    $fe38(pc), a0
  0FCC8  jsr      escreve_texto.l
  0FCCE  lea.l    $fe9e(pc), a0
  0FCD2  move.w   $fd04.w, d0
  0FCD6  lsl.w    #$3, d0
  0FCD8  lea.l    (a0, d0.w), a0
  0FCDC  jsr      escreve_texto.l
  0FCE2  move.w   #$8760, $fc12.w
  0FCE8  subq.w   #$1, d2
  0FCEA  beq.b    loc_0FCF2
  0FCEC  move.w   #$a760, $fc12.w
loc_0FCF2:
  0FCF2  lea.l    $fe44(pc), a0
  0FCF6  jsr      escreve_texto.l
  0FCFC  lea.l    $c00000.l, a1
  0FD02  move.l   $fe8a(pc), $4(a1)
  0FD08  lea.l    $ff7e(pc), a0
  0FD0C  move.w   $fd06.w, d0
  0FD10  addq.w   #$1, d0
  0FD12  lsl.w    #$2, d0
  0FD14  lea.l    (a0, d0.w), a0
  0FD18  jsr      rotina_01AFC.l
  0FD1E  move.w   #$8760, $fc12.w
  0FD24  subq.w   #$1, d2
  0FD26  beq.b    loc_0FD2E
  0FD28  move.w   #$a760, $fc12.w
loc_0FD2E:
  0FD2E  lea.l    $fe50(pc), a0
  0FD32  jsr      escreve_texto.l
  0FD38  lea.l    $c00000.l, a1
  0FD3E  move.l   $fe8e(pc), $4(a1)
  0FD44  lea.l    $ff7e(pc), a0
  0FD48  move.w   $fd08.w, d0
  0FD4C  lsl.w    #$2, d0
  0FD4E  lea.l    (a0, d0.w), a0
  0FD52  jsr      rotina_01AFC.l
  0FD58  move.w   #$8760, $fc12.w
  0FD5E  subq.w   #$1, d2
  0FD60  beq.b    loc_0FD68
  0FD62  move.w   #$a760, $fc12.w
loc_0FD68:
  0FD68  lea.l    $fe5c(pc), a0
  0FD6C  jsr      escreve_texto.l
  0FD72  lea.l    $c00000.l, a1
  0FD78  move.l   $fe92(pc), $4(a1)
  0FD7E  lea.l    $ff7e(pc), a0
  0FD82  move.w   $fd0a.w, d0
  0FD86  lsl.w    #$2, d0
  0FD88  lea.l    (a0, d0.w), a0
  0FD8C  jsr      rotina_01AFC.l
  0FD92  move.w   #$8760, $fc12.w
  0FD98  subq.w   #$1, d2
  0FD9A  beq.b    loc_0FDA2
  0FD9C  move.w   #$a760, $fc12.w
loc_0FDA2:
  0FDA2  lea.l    $fe68(pc), a0
  0FDA6  jsr      escreve_texto.l
  0FDAC  lea.l    $c00000.l, a1
  0FDB2  move.l   $fe96(pc), $4(a1)
  0FDB8  lea.l    $ff7e(pc), a0
  0FDBC  move.w   $fd0c.w, d0
  0FDC0  lsl.w    #$2, d0
  0FDC2  lea.l    (a0, d0.w), a0
  0FDC6  jsr      rotina_01AFC.l
  0FDCC  move.w   #$8760, $fc12.w
  0FDD2  subq.w   #$1, d2
  0FDD4  beq.b    loc_0FDDC
  0FDD6  move.w   #$a760, $fc12.w
loc_0FDDC:
  0FDDC  tst.w    $a902.w
  0FDE0  beq.w    loc_0FE10
  0FDE4  lea.l    $fe74(pc), a0
  0FDE8  jsr      escreve_texto.l
  0FDEE  lea.l    $c00000.l, a1
  0FDF4  move.l   $fe9a(pc), $4(a1)
  0FDFA  lea.l    $ff7e(pc), a0
  0FDFE  move.w   $fd0e.w, d0
  0FE02  addq.w   #$1, d0
  0FE04  lsl.w    #$2, d0
  0FE06  lea.l    (a0, d0.w), a0
  0FE0A  jsr      rotina_01AFC.l
loc_0FE10:
  0FE10  move.w   #$8760, $fc12.w
  0FE16  subq.w   #$1, d2
  0FE18  beq.b    loc_0FE20
  0FE1A  move.w   #$a760, $fc12.w
loc_0FE20:
  0FE20  lea.l    $fe80(pc), a0
  0FE24  jsr      escreve_texto.l
  0FE2A  rts
  0FE2C  dc       42a2 0003 4f50 5449 4f4e 5300 4418 0003 2020 4c45 5645 4c00 4518 0003 504c 4159
  0FE4C  dc       4552 5300 4618 0003 2020 2020 4247 4d00 4718 0003 2020 2020 2053 4500 4818 0003
  0FE6C  dc       2020 564f 4943 4500 4918 0003 2020 524f 554e 4400 4a24 0003 4558 4954 0000 452c
  0FE8C  dc       0003 462c 0003 472c 0003 482c 0003 492c 0003 442c 0003 5645 5259 2045 4153 5920
  0FEAC  dc       2000 442c 0003 4541 5359 2020 2020 2020 2000 442c 0003 4e4f 524d 414c 2020 2020
  0FECC  dc       2000 442c 0003 4841 5244 2020 2020 2020 2000 442c 0003 4841 5244 4553 5420 2020
  0FEEC  dc       2000 442c 0003 4d41 4e49 4120 2020 2020 2000 0000 0eee 0222 06ae 026a 0026 002e
  0FF0C  dc       0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000 0000 0777 0111 0357 0135 0013 0017
  0FF2C  dc       0004 0755 0633 0421 0555 0333 0077 0047 0000 0000 0000 0000 0000 0000 0000 0000
  0FF4C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  0FF6C  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 3030 0000 3031 0000 3032 0000 3033
  0FF8C  dc       0000 3034 0000 3035 0000 3036 0000 3037 0000 3038 0000 3039 0000 3130 0000 3131
  0FFAC  dc       0000 3132 0000 3133 0000 3134 0000 3135 0000 3136 0000 3137 0000 3138 0000 3139
  0FFCC  dc       0000 3230 0000 3231 0000 3232 0000 3233 0000 3234 0000 3235 0000 3236 0000 3237
  0FFEC  dc       0000 3238 0000 3239 0000 3330 0000 3331 0000 3332 0000 3333 0000 3334 0000 3335
  1000C  dc       0000 3336 0000 3337 0000 3338 0000 3339 0000 3430 0000 3431 0000 3432 0000 3433
  1002C  dc       0000 3434 0000 3435 0000 3436 0000 3437 0000 3438 0000 3439 0000 3530 0000 3531
  1004C  dc       0000 3532 0000 3533 0000 3534 0000 3535 0000 3536 0000 3537 0000 3538 0000 3539
  1006C  dc       0000 3630 0000 3631 0000 3632 0000 3633 0000 3634 0000 3635 0000 3636 0000 3637
  1008C  dc       0000 3638 0000 3639 0000 3730 0000 3731 0000 3732 0000 3733 0000 3734 0000 3735
  100AC  dc       0000 3736 0000 3737 0000 3738 0000 3739 0000 3830 0000 3831 0000 3832 0000 3833
  100CC  dc       0000 3834 0000 3835 0000 3836 0000 3837 0000 3838 0000 3839 0000 3930 0000 3931
  100EC  dc       0000 3932 0000 3933 0000 3934 0000 3935 0000 3936 0000 3937 0000 3938 0000 3939
  1010C  dc       0000

modo_duelo:
  1010E  bset.b   #$7, $fc02.w
  10114  beq.w    loc_10654
  10118  tst.b    $fc3f.w
  1011C  bne.w    loc_104E6
  10120  addq.w   #$1, $fc2a.w
  10124  move.w   #$0, d1
  10128  jsr      espera_quadros.l
  1012E  bsr.w    rotina_101FA
  10132  lea.l    $f000.w, a1
  10136  lea.l    $ef00.w, a2
  1013A  move.w   $fc6e.w, d7
  1013E  tst.b    $fd14.w
  10142  beq.b    loc_10148
  10144  andi.w   #$bfbf, d7
loc_10148:
  10148  bsr.w    laco_do_jogador
  1014C  bsr.w    rotina_104B4
  10150  lea.l    $ef00.w, a1
  10154  lea.l    $f000.w, a2
  10158  move.w   $fc70.w, d7
  1015C  tst.b    $fd14.w
  10160  beq.b    loc_10166
  10162  andi.w   #$bfbf, d7
loc_10166:
  10166  bsr.w    laco_do_jogador
  1016A  bsr.w    rotina_104B4
  1016E  cmpi.w   #$8, $ef00.w
  10174  bne.b    loc_10182
  10176  tst.w    $efa8.w
  1017A  beq.w    loc_102A2
  1017E  bmi.w    loc_102A2
loc_10182:
  10182  cmpi.w   #$8, $f000.w
  10188  bne.b    loc_10196
  1018A  tst.w    $f0a8.w
  1018E  beq.w    loc_102B6
  10192  bmi.w    loc_102B6
loc_10196:
  10196  jsr      fase_e_inimigos.l
  1019C  jsr      barra_de_energia_do_inimigo.l
  101A2  jsr      laco_dos_objetos.l
  101A8  jsr      camera.l
  101AE  jsr      rolagem_do_fundo.l
  101B4  jsr      treme_a_tela.l
  101BA  cmpi.w   #$32, $ef00.w
  101C0  bcs.b    loc_101CC
  101C2  cmpi.w   #$32, $f000.w
  101C8  bcs.b    loc_101CC
  101CA  rts
loc_101CC:
  101CC  tst.b    $fc3e.w
  101D0  bne.b    loc_101F8
  101D2  tst.w    $fc3c.w
  101D6  beq.w    loc_10556
  101DA  lea.l    $fc3e.w, a0
  101DE  lea.l    $101f8(pc), a1
  101E2  move.w   #$4, ccr
  101E6  sbcd     -(a1), -(a0), #$8109
  101EA  tst.b    $fc3d.w
  101EE  bne.b    loc_101F8
  101F0  jmp      rotina_01CA6.l
  101F6  dc       0003
loc_101F8:
  101F8  rts

rotina_101FA:
  101FA  cmpi.w   #$c, $fc44.w
  10200  beq.b    loc_10204
  10202  rts
loc_10204:
  10204  lea.l    $ef00.w, a5
  10208  bsr.w    rotina_1022A
  1020C  lea.l    $100(a5), a5
  10210  bsr.w    rotina_1022A
  10214  move.w   #$5, d6
  10218  lea.l    $f700.w, a5
loc_1021C:
  1021C  bsr.w    rotina_1022A
  10220  lea.l    $80(a5), a5
  10224  dbra     d6, loc_1021C
  10228  rts

rotina_1022A:
  1022A  btst.b   #$4, $49(a5)
  10230  bne.b    loc_10274
  10232  btst.b   #$5, $49(a5)
  10238  bne.b    loc_10274
  1023A  tst.w    $5e(a5)
  1023E  bne.b    loc_10274
  10240  move.w   $24(a5), d4
  10244  cmpi.w   #$c0, d4
  10248  bcc.b    loc_1027C
  1024A  lea.l    $10292(pc), a0
  1024E  subi.w   #$a0, d4
  10252  move.w   #$0, d2
loc_10256:
  10256  add.w    d4, d4
  10258  neg.w    d4
loc_1025A:
  1025A  move.l   -(a0), d1
  1025C  move.w   d4, d0
  1025E  add.w    -(a0), d0
  10260  cmp.w    $20(a5), d0
  10264  ble.b    loc_10274
  10266  move.w   d4, d0
  10268  add.w    -(a0), d0
  1026A  cmp.w    $20(a5), d0
  1026E  ble.b    loc_10276
  10270  dbra     d2, loc_1025A
loc_10274:
  10274  rts
loc_10276:
  10276  move.l   d1, $40(a5)
  1027A  rts
loc_1027C:
  1027C  lea.l    $102a2(pc), a0
  10280  subi.w   #$c0, d4
  10284  move.w   #$1, d2
  10288  bra.b    loc_10256
  1028A  dc       00f8 0178 ffff 8000 0000 00c0 ffff 8000 0138 0240 0000 8000
loc_102A2:
  102A2  addq.w   #$1, $f056.w
  102A6  move.l   #$10418, $fca0.w
  102AE  bsr.w    rotina_102CA
  102B2  bra.w    loc_10582
loc_102B6:
  102B6  addq.w   #$1, $ef56.w
  102BA  move.l   #$103ca, $fca0.w
  102C2  bsr.w    rotina_102CA
  102C6  bra.w    loc_10582

rotina_102CA:
  102CA  st.b     $fc3f.w
loc_102CE:
  102CE  move.w   #$0, d1
  102D2  jsr      espera_quadros.l
  102D8  btst.b   #$0, $fc54.w
  102DE  bne.b    loc_102CE
  102E0  lea.l    $341e0.l, a0
  102E6  lea.l    $a900.w, a1
  102EA  jsr      descomprime_tiles.l
  102F0  move.l   #$43200002, $fc56.w
  102F8  move.l   #$940f9300, $fc5a.w
  10300  bset.b   #$0, $fc54.w
  10306  lea.l    $fa60.w, a0
  1030A  movea.l  $fca0.w, a1
  1030E  move.w   #$c, d0
loc_10312:
  10312  move.w   $fc5e.w, d1
  10316  eori.w   #$8000, d1
  1031A  ori.w    #$419, d1
  1031E  move.w   d1, $a(a0)
  10322  move.w   #$9e, $c(a0)
  10328  move.w   (a1)+, $e(a0)
  1032C  move.w   #$ffff, $10(a0)
  10332  move.w   (a1)+, $2(a0)
  10336  move.w   (a1)+, $6(a0)
  1033A  move.b   #$10, $1e(a0)
  10340  lea.l    $20(a0), a0
  10344  dbra     d0, loc_10312
  10348  move.w   #$1e, $fc3a.w
loc_1034E:
  1034E  move.w   #$0, d1
  10352  jsr      espera_quadros.l
  10358  lea.l    $fa60.w, a0
  1035C  move.w   #$c, d1
  10360  move.l   #$380000, d2
loc_10366:
  10366  move.l   #$500000, d0
  1036C  sub.l    $6(a0), d0
  10370  asr.l    #$3, d0
  10372  bne.b    loc_1037A
  10374  move.l   #$10000, d0
loc_1037A:
  1037A  add.l    d0, $6(a0)
  1037E  move.l   d2, d0
  10380  sub.l    $2(a0), d0
  10384  asr.l    #$3, d0
  10386  bne.b    loc_1038E
  10388  move.l   #$10000, d0
loc_1038E:
  1038E  add.l    d0, $2(a0)
  10392  addi.l   #$100000, d2
  10398  lea.l    $20(a0), a0
  1039C  dbra     d1, loc_10366
  103A0  subq.w   #$1, $fc3a.w
  103A4  bne.b    loc_1034E
  103A6  lea.l    $fa60.w, a0
  103AA  move.w   #$c, d1
  103AE  move.w   #$38, d2
loc_103B2:
  103B2  move.w   #$50, $6(a0)
  103B8  move.w   d2, $2(a0)
  103BC  addi.w   #$10, d2
  103C0  lea.l    $20(a0), a0
  103C4  dbra     d1, loc_103B2
  103C8  rts
  103CA  dc       0060 0000 0000 0058 0000 0000 0042 0000 0000 0072 0000 0000 004a 0000 0000 0064
  103EA  dc       0000 0000 0000 0000 0000 0022 0000 0000 0000 0000 0000 006e 0000 0000 0052 0000
  1040A  dc       0000 005c 0000 0000 0066 0000 0000 0060 0140 0000 0058 0140 0000 0042 0140 0000
  1042A  dc       0072 0140 0000 004a 0140 0000 0064 0140 0000 0000 0140 0000 0024 0140 0000 0000
  1044A  dc       0140 0000 006e 0140 0000 0052 0140 0000 005c 0140 0000 0066 0140 0000 0000 0000
  1046A  dc       0000 0048 0000 0000 0064 0000 0000 0042 0000 0000 006e 0000 0000 0000 0000 0000
  1048A  dc       005a 0000 0000 0042 0140 0000 0068 0140 0000 0046 0140 0000 0050 0140 0000 0002
  104AA  dc       0140 0000 0000 0140 0000

rotina_104B4:
  104B4  cmpi.w   #$36, $0(a2)
  104BA  bcs.b    loc_104BE
  104BC  rts
loc_104BE:
  104BE  move.l   #$87d187da, d3
  104C4  move.w   $80(a2), d2
  104C8  cmp.w    $a8(a2), d2
  104CC  beq.b    loc_104E4
  104CE  blt.b    loc_104DA
  104D0  addq.w   #$2, $a8(a2)
  104D4  jmp      loc_01D3E.l
loc_104DA:
  104DA  subq.w   #$1, $a8(a2)
  104DE  jmp      loc_01D3E.l
loc_104E4:
  104E4  rts
loc_104E6:
  104E6  lea.l    $fa40.w, a0
  104EA  move.w   #$780, $a(a0)
  104F0  move.w   #$a0, $c(a0)
  104F6  clr.w    $e(a0)
  104FA  move.w   #$ffff, $10(a0)
  10500  move.w   #$a0, $2(a0)
  10506  move.w   #$60, $6(a0)
  1050C  move.w   #$1000, $1e(a0)
  10512  move.w   #$0, d1
  10516  jsr      espera_quadros.l
  1051C  btst.b   #$7, $fc09.w
  10522  bne.b    loc_1052E
  10524  btst.b   #$7, $fc0b.w
  1052A  bne.b    loc_1052E
  1052C  rts
loc_1052E:
  1052E  lea.l    $fa40.w, a0
  10532  move.w   #$5a0, $a(a0)
  10538  clr.w    $e(a0)
  1053C  move.w   #$ffff, $10(a0)
  10542  sf.b     $1e(a0)
  10546  sf.b     $fc3f.w
  1054A  moveq    #$2, d0
  1054C  moveq    #$0, d1
  1054E  jsr      som_toca.l
  10554  rts
loc_10556:
  10556  move.l   #$446, d0
  1055C  moveq    #$0, d1
  1055E  jsr      som_toca.l
  10564  move.w   $ef80.w, d0
  10568  cmp.w    $f080.w, d0
  1056C  beq.b    loc_10576
  1056E  blt.w    loc_102A2
  10572  bra.w    loc_102B6
loc_10576:
  10576  move.l   #$10466, $fca0.w
  1057E  bsr.w    rotina_102CA
loc_10582:
  10582  bsr.w    rotina_105DE
  10586  move.w   #$77, d1
  1058A  jsr      espera_quadros.l
  10590  cmpi.w   #$2, $ef56.w
  10596  beq.b    loc_105A0
  10598  cmpi.w   #$2, $f056.w
  1059E  bne.b    loc_105AA
loc_105A0:
  105A0  move.w   #$18, $fc00.w
  105A6  bra.w    fade_sai
loc_105AA:
  105AA  bsr.w    fade_sai
  105AE  move.w   #$9900, $fc3c.w
  105B4  jsr      rotina_01CA6.l
  105BA  lea.l    $ef00.w, a2
  105BE  jsr      rotina_07E9C.l
  105C4  lea.l    $100(a2), a2
  105C8  jsr      rotina_07E9C.l
  105CE  bsr.w    rotina_0DD12
  105D2  sf.b     $fc4a.w
  105D6  sf.b     $fc4c.w
  105DA  bra.w    carrega_cena

rotina_105DE:
  105DE  move.w   $ef56.w, d1
  105E2  beq.b    loc_10618
  105E4  subq.w   #$1, d1
  105E6  beq.b    loc_10600
  105E8  move.l   #$519c0003, $c00004.l
  105F2  move.w   #$3a, d0
  105F6  add.w    $fc12.w, d0
  105FA  move.w   d0, $c00000.l
loc_10600:
  10600  move.l   #$519e0003, $c00004.l
  1060A  move.w   #$3a, d0
  1060E  add.w    $fc12.w, d0
  10612  move.w   d0, $c00000.l
loc_10618:
  10618  move.w   $f056.w, d1
  1061C  beq.b    loc_10652
  1061E  subq.w   #$1, d1
  10620  beq.b    loc_1063A
  10622  move.l   #$51c60003, $c00004.l
  1062C  move.w   #$3a, d0
  10630  add.w    $fc12.w, d0
  10634  move.w   d0, $c00000.l
loc_1063A:
  1063A  move.l   #$51c80003, $c00004.l
  10644  move.w   #$3a, d0
  10648  add.w    $fc12.w, d0
  1064C  move.w   d0, $c00000.l
loc_10652:
  10652  rts
loc_10654:
  10654  sf.b     $fd10.w
  10658  move.w   #$0, d1
  1065C  jsr      espera_quadros.l
  10662  bclr.b   #$6, $fdf7.w
  10668  move.w   $fdf6.w, $c00004.l
  10670  ori.w    #$700, sr
  10674  st.b     $fc17.w
  10678  sf.b     $fc4a.w
  1067C  sf.b     $fc4c.w
  10680  sf.b     $fc4d.w
  10684  sf.b     $fcfd.w
  10688  sf.b     $fcfe.w
  1068C  sf.b     $fcc9.w
  10690  move.w   #$9900, $fc3c.w
  10696  sf.b     $fc3e.w
  1069A  jsr      demo_toca.l
  106A0  jsr      rotina_0164C.l
  106A6  lea.l    $1bbe80.l, a0
  106AC  move.l   #$5c000003, d0
  106B2  bsr.w    descomprime_e_envia_vram
  106B6  move.w   #$9205, $c00004.l
  106BE  jsr      rotina_01C40.l
  106C4  move.w   sr, -(a7)
  106C6  ori.w    #$700, sr
  106CA  move.w   #$100, $a11100.l
loc_106D2:
  106D2  btst.b   #$0, $a11100.l
  106DA  bne.b    loc_106D2
  106DC  lea.l    $c00004.l, a4
  106E2  move.w   $fdf6.w, d4
  106E6  bset.b   #$4, d4
  106EA  move.w   d4, (a4)
  106EC  move.l   #$940093c0, (a4)
  106F2  move.l   #$96b09554, (a4)
  106F8  move.w   #$9701, (a4)
  106FC  move.w   #$5680, (a4)
  10700  move.w   #$83, -(a7)
  10704  move.w   (a7)+, (a4)
  10706  move.w   $fdf6.w, (a4)
  1070A  move.l   #$56800003, (a4)
  10710  move.w   $360a8.l, -$4(a4)
  10718  move.w   #$0, $a11100.l
  10720  move.w   (a7)+, sr
  10722  move.w   sr, -(a7)
  10724  ori.w    #$700, sr
  10728  move.w   #$100, $a11100.l
loc_10730:
  10730  btst.b   #$0, $a11100.l
  10738  bne.b    loc_10730
  1073A  lea.l    $c00004.l, a4
  10740  move.w   $fdf6.w, d4
  10744  bset.b   #$4, d4
  10748  move.w   d4, (a4)
  1074A  move.l   #$940093c0, (a4)
  10750  move.l   #$96b29524, (a4)
  10756  move.w   #$9701, (a4)
  1075A  move.w   #$5280, (a4)
  1075E  move.w   #$83, -(a7)
  10762  move.w   (a7)+, (a4)
  10764  move.w   $fdf6.w, (a4)
  10768  move.l   #$52800003, (a4)
  1076E  move.w   $36448.l, -$4(a4)
  10776  move.w   #$0, $a11100.l
  1077E  move.w   (a7)+, sr
  10780  move.w   sr, -(a7)
  10782  ori.w    #$700, sr
  10786  move.w   #$100, $a11100.l
loc_1078E:
  1078E  btst.b   #$0, $a11100.l
  10796  bne.b    loc_1078E
  10798  lea.l    $c00004.l, a4
  1079E  move.w   $fdf6.w, d4
  107A2  bset.b   #$4, d4
  107A6  move.w   d4, (a4)
  107A8  move.l   #$94019310, (a4)
  107AE  move.l   #$96b19514, (a4)
  107B4  move.w   #$9701, (a4)
  107B8  move.w   #$7be0, (a4)
  107BC  move.w   #$83, -(a7)
  107C0  move.w   (a7)+, (a4)
  107C2  move.w   $fdf6.w, (a4)
  107C6  move.l   #$7be00003, (a4)
  107CC  move.w   $36228.l, -$4(a4)
  107D4  move.w   #$0, $a11100.l
  107DC  move.w   (a7)+, sr
  107DE  move.w   sr, -(a7)
  107E0  ori.w    #$700, sr
  107E4  move.w   #$100, $a11100.l
loc_107EC:
  107EC  btst.b   #$0, $a11100.l
  107F4  bne.b    loc_107EC
  107F6  lea.l    $c00004.l, a4
  107FC  move.w   $fdf6.w, d4
  10800  bset.b   #$4, d4
  10804  move.w   d4, (a4)
  10806  move.l   #$940193f0, (a4)
  1080C  move.l   #$96b295e4, (a4)
  10812  move.w   #$9701, (a4)
  10816  move.w   #$7400, (a4)
  1081A  move.w   #$82, -(a7)
  1081E  move.w   (a7)+, (a4)
  10820  move.w   $fdf6.w, (a4)
  10824  move.l   #$74000002, (a4)
  1082A  move.w   $365c8.l, -$4(a4)
  10832  move.w   #$0, $a11100.l
  1083A  move.w   (a7)+, sr
  1083C  move.l   #$50000003, $c00004.l
  10846  lea.l    $c00000.l, a5
  1084C  move.w   #$13f, d2
  10850  move.w   #$780, d0
loc_10854:
  10854  move.w   d0, (a5)
  10856  dbra     d2, loc_10854
  1085A  lea.l    $a59e.l, a6
  10860  move.l   #$50a40003, d5
  10866  moveq    #$3, d7
  10868  moveq    #$3, d6
  1086A  jsr      desenha_mapa_de_tiles.l
  10870  jsr      rotina_01CA6.l
  10876  lea.l    $ef00.w, a2
  1087A  move.l   #$99999900, $b0(a2)
  10882  move.w   #$180, $a(a2)
  10888  clr.w    $56(a2)
  1088C  move.w   #$2, $82(a2)
  10892  jsr      rotina_07E9C.l
  10898  move.w   #$1e, $50(a2)
  1089E  lea.l    $100(a2), a2
  108A2  move.l   #$99999900, $b0(a2)
  108AA  move.w   #$1d0, $a(a2)
  108B0  clr.w    $56(a2)
  108B4  move.w   #$2, $82(a2)
  108BA  jsr      rotina_07E9C.l
  108C0  move.w   #$1e, $50(a2)
  108C6  move.w   $c(a2), d0
  108CA  cmp.w    -$f4(a2), d0
  108CE  bne.b    loc_108D6
  108D0  move.w   #$21d0, $a(a2)
loc_108D6:
  108D6  lea.l    $f100.w, a0
  108DA  move.w   #$2bf, d0
loc_108DE:
  108DE  clr.l    (a0)+
  108E0  dbra     d0, loc_108DE
  108E4  bsr.w    rotina_0DD12
  108E8  move.w   $fd04.w, $fc6a.w
  108EE  move.w   #$10, $fc42.w
  108F4  move.w   $fd12.w, $fc44.w
  108FA  bsr.w    carrega_cena
  108FE  clr.w    $fc06.w
  10902  move.b   #$8, $fc16.w
  10908  rts
  1090A  dc       0001 091a 0001 093a 0001 095a 0001 097a 0666 0eee 0002 06ae 026a 0026 0640 0220
  1092A  dc       004e 000a 0006 088a 0446 0c60 0600 0000 0666 0aee 0222 06ae 026a 0026 0622 0000
  1094A  dc       0a88 0444 0222 008c 0048 00ee 006c 0000 0666 0cee 0222 08ae 024a 0026 0c60 0800
  1096A  dc       0eaa 0c66 0842 0666 0666 08ee 048c 0000 0666 0eee 0222 06ae 026a 0026 0c62 0222
  1098A  dc       0eaa 0c66 0842 004a 0622 0ecc 0888 0000 0001 0c08 0001 0c08 0001 0c08 0001 0c08
  109AA  dc       0001 0c08 0001 0c08 0001 0c08 0001 0c08 0001 0c06 0001 0e2e 0001 0e7e 0001 0db8
  109CA  dc       0001 0dfe 0001 0c06 0001 0c06 0001 0c06 0001 0c06 0001 0e2e 0001 0e7e 0001 0db8
  109EA  dc       0001 0dfe 0001 0c06 0001 0c06 0001 0c06 0001 1c7a 0001 1ca6 0001 1cf8 0001 1c7a
  10A0A  dc       0001 1c7a 0001 1cf8 0001 0c06 0001 1c62 0001 1bec 0001 0c28 0001 0d0c 0001 0e7e
  10A2A  dc       0001 0db8 0001 0dfe 0001 0c06 0001 0c28 0001 0d0c 0001 1d86 0001 0db8 0001 0dfe
  10A4A  dc       0001 0c06
