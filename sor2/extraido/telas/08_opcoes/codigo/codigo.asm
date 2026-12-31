; Opcoes (modo 10)
; gerado da ROM; nomes dados na engenharia reversa

; ===== 0x0F830-0x1010E =====
modo_opcoes:
  0F830  bset.b   #$7, $fc02.w
  0F836  beq.w    loc_0FBFE
  0F83A  move.w   #$0, d1
  0F83E  jsr      rotina_01A18.l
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
  0F880  jsr      rotina_01A18.l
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
  0F934  jsr      rotina_01A18.l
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
  0FA8A  jsr      rotina_01A18.l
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
  0FB12  jsr      rotina_01A18.l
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
  0FB8A  jsr      rotina_01A18.l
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
  0FC02  jsr      rotina_01A18.l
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
