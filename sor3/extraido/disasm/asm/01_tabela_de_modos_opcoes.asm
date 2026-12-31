; 01_tabela_de_modos_opcoes: Tabela dos 38 modos, tela de opcoes e SOUND TEST
; ROM 0x00400 a 0x0180B
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao. dc = dado.


tabela_modos:
  00400  dc       0000 31f8 0000 3180 0001 3536 0001 3592 0001 3536 0001 3c32 0000 3346 0000 34d2
  00420  dc       0004 4fd0 0004 546e 0004 8030 0004 84f8 0001 4ac4 0001 4bee 0000 0760 0000 0914
  00440  dc       0000 3810 0000 3810 0004 56ba 0004 597c 0000 5580 0000 5558 0000 5cac 0000 5e96
  00460  dc       0000 3f2c 0000 4086 0000 180c 0000 1b8e 0004 a340 0004 a570 0004 a754 0004 a912
  00480  dc       0000 7a0a 0000 7ce2 0004 ae3c 0004 afc0 0004 b324 0004 b514 0001 86a0 0204 071a
  004A0  dc       0c04 0000 0000 0000 0001 5f90 0201 0a1a 1604 0000 0000 0000 0001 3880 0202 0c1a
  004C0  dc       0c04 0000 0000 0000 0001 1170 0203 0d1a 1204 0000 0000 0000 0000 ea60 0204 131a
  004E0  dc       1304 0000 0000 0000 0000 c350 0201 111a 0a04 0000 0000 0000 0000 9c40 0202 001a
  00500  dc       1204 0000 0000 0000 0000 7530 0203 0d1a 1604 0000 0000 0000 0000 4e20 0204 071a
  00520  dc       0a04 0000 0000 0000 0000 2710 0201 0d1a 0a04 0000 0000 0000 4500 0003 0027 0004
  00540  dc       86b5 86b5 86b5 86b5 86b5 86b5 86d1 86d2 86e3 86d2 86d9 86dc 86dd 86d2 86d1 86b5
  00560  dc       86d3 86dc 86df 86b5 86e2 86e0 86d2 86b5 86dc 86db 86d9 86e6 86b5 86e4 86d6 86e1
  00580  dc       86d5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  005A0  dc       86b5 86b5 86b5 86db 86e1 86e0 86d0 86b5 86da 86d2 86d4 86ce 86b5 86d1 86df 86d6
  005C0  dc       86e3 86d2 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  005E0  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  00600  dc       86b5 86b5 86ce 86db 86d1 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  00620  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86dd 86ce 86d9 86b5
  00640  dc       86ce 86db 86d1 86b5 86d3 86df 86d2 86db 86d0 86d5 86b5 86e0 86d2 86d0 86ce 86da
  00660  dc       86b5 86da 86d2 86d4 86ce 86b5 86d1 86df 86d6 86e3 86d2 86b5 86b5 86b5 86b5 86b5
  00680  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  006A0  dc       86e0 86e6 86e0 86e1 86d2 86da 86e0 86be 86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5
  006C0  dc       86b5 86b5 86b5 86b5 86b5 86b5 86b5 86b5

rotina_006D0:
  006D0  move.b   $a10001.l, d0
  006D6  andi.b   #$c0, d0
  006DA  cmpi.b   #$80, d0
  006DE  bra.b    loc_00714
  006E0  dc       0034 46fc 2700 701d 4eb9 0000 2284 6100 0026 4df9 0000
loc_006F6:
  006F6  btst.l   d2, $6100.w
  006FA  ori.b    #$3c, $8100.w
  00700  move.b   #$74, d0
  00704  move.w   d0, $c00004.l
  0070A  move.w   #$2000, sr
loc_0070E:
  0070E  nop
  00710  nop
  00712  bra.b    loc_0070E
loc_00714:
  00714  rts
loc_00716:
  00716  move.l   #$c0000000, $c00004.l
  00720  lea.l    $740(pc), a5
  00724  moveq    #$f, d0
loc_00726:
  00726  move.w   (a5)+, $c00000.l
  0072C  dbra     d0, loc_00726
  00730  rts
loc_00732:
  00732  move.l   (a6)+, d5
  00734  move.w   (a6)+, d7
  00736  move.w   (a6)+, d6
  00738  move.w   #$8000, d1
  0073C  jmp      desenha_mapa_soma_d1(pc)
  00740  dc       0000 0eee 0000 06ae 0000 0000 0000 0000 0eaa 0c66 0000 0000 0000 00ee 008e 0000

modo1C_opcoes:
  00760  move.w   $ff06.w, $c00004.l
  00768  jsr      limpa_tela_toda(pc)
  0076C  lea.l    $df00.w, a1
  00770  move.w   #$25, d7
  00774  moveq    #$0, d1
loc_00776:
  00776  jsr      zera_128_bytes(pc)
  0077A  dbra     d7, loc_00776
  0077E  jsr      rotina_14BB0.l
  00784  moveq    #$1d, d0
  00786  jsr      tiles_por_numero.l
  0078C  clr.w    $ff2c.w
  00790  moveq    #$8, d7
  00792  tst.b    $f525.w
  00796  bne.b    loc_0079A
  00798  moveq    #$7, d7
loc_0079A:
  0079A  lea.l    $864(pc), a6
loc_0079E:
  0079E  movem.w  d7, -(a7)
  007A2  cmpi.w   #$b, $4(a6)
  007A8  bne.b    loc_007B4
  007AA  tst.b    $f525.w
  007AE  bne.b    loc_007B4
  007B0  lea.l    $20(a6), a6
loc_007B4:
  007B4  move.l   (a6)+, d5
  007B6  move.w   (a6)+, d7
  007B8  move.w   (a6)+, d1
  007BA  moveq    #$0, d6
  007BC  jsr      desenha_mapa_soma_d1(pc)
  007C0  movem.w  (a7)+, d7
  007C4  dbra     d7, loc_0079E
  007C8  lea.l    $846(pc), a6
  007CC  jsr      paleta_carrega.l
  007D2  clr.w    $f620.w
  007D6  bsr.w    rotina_00A8A
  007DA  move.w   #$2000, d1
  007DE  bsr.w    rotina_00BBC
  007E2  bsr.w    rotina_00CA8
  007E6  bsr.w    rotina_00DBC
  007EA  bsr.w    rotina_00EB8
  007EE  tst.b    $f525.w
  007F2  beq.b    loc_007F8
  007F4  bsr.w    rotina_01000
loc_007F8:
  007F8  btst.b   #$6, $a10001.l
  00800  beq.b    loc_0080A
  00802  move.w   #$6ee, d7
loc_00806:
  00806  dbra     d7, loc_00806
loc_0080A:
  0080A  move.w   #$100, $a11100.l
  00812  lea.l    $c00004.l, a6
  00818  move.l   #$93409400, (a6)
  0081E  move.w   #$9500, (a6)
  00822  move.w   #$96fd, (a6)
  00826  move.w   #$977f, (a6)
  0082A  move.l   #$c0000080, (a6)
  00830  move.w   #$0, $a11100.l
  00838  move.w   $ff04.w, $c00004.l
  00840  addq.w   #$2, $fb00.w
  00844  rts
  00846  dc       0000 1eee 36ae 8eaa 9c66 d0ee e08e f000 1898 3058 8676 9454 d098 e034 f011 42a2
  00866  dc       0003 0006 0000 86dc 86dd 86e1 86d6 86dc 86db 86e0 4418 0003 0004 0000 86d9 86d2
  00886  dc       86e3 86d2 86d9 4518 0003 0006 2000 86dd 86d9 86ce 86e6 86d2 86df 86e0 4618 0003
  008A6  dc       0002 2000 86cf 86d4 86da 4718 0003 0001 2000 86e0 86d2 4818 0003 0004 2000 86e3
  008C6  dc       86dc 86d6 86d0 86d2 4918 0003 0006 2000 86d0 86dc 86db 86e1 86df 86dc 86d9 4a18
  008E6  dc       0003 000b 2000 86df 86dc 86e2 86db 86d1 86b5 86e0 86d2 86d9 86d2 86d0 86e1 4b18
  00906  dc       0003 0003 2000 86d2 86e5 86d6 86e1

modo1E_opcoes_laco:
  00914  btst.b   #$7, $f705.w
  0091A  bne.b    loc_0092A
  0091C  move.w   $f620.w, d0
  00920  move.w   $962(pc, d0.w), d0
  00924  jsr      $962(pc, d0.w)
  00928  rts
loc_0092A:
  0092A  move.l   #$358, d0
  00930  jsr      som_poe_na_fila.l
  00936  cmpi.w   #$10, $f620.w
  0093C  bcc.b    loc_0097A
loc_0093E:
  0093E  moveq    #$0, d0
  00940  jsr      som_toca.l
  00946  tst.w    d0
  00948  bne.b    loc_0093E
  0094A  moveq    #$31, d7
loc_0094C:
  0094C  jsr      espera_vblank.l
  00952  dbra     d7, loc_0094C
  00956  move.w   #$18, $fb00.w
  0095C  jmp      fade_sai.l
  00962  dc       00a8 019e 0276 03aa 0478 057a 060e 06ba 075c 0790 08e6 0d8a
loc_0097A:
  0097A  jsr      fade_sai.l
  00980  jsr      rotina_01E9C.l
  00986  jsr      rotina_14BB0.l
  0098C  moveq    #$8, d7
  0098E  tst.b    $f525.w
  00992  bne.b    loc_00996
  00994  moveq    #$7, d7
loc_00996:
  00996  lea.l    $864(pc), a6
  0099A  lea.l    $9f8(pc), a1
loc_0099E:
  0099E  cmpi.w   #$b, $4(a6)
  009A4  bne.b    loc_009B0
  009A6  tst.b    $f525.w
  009AA  bne.b    loc_009B0
  009AC  lea.l    $20(a6), a6
loc_009B0:
  009B0  move.w   (a1)+, d1
  009B2  movem.w  d7/a1, -(a7)
  009B6  move.l   (a6)+, d5
  009B8  move.w   (a6)+, d7
  009BA  addq.w   #$2, a6
  009BC  moveq    #$0, d6
  009BE  jsr      desenha_mapa_soma_d1(pc)
  009C2  movem.w  (a7)+, d7/a1
  009C6  dbra     d7, loc_0099E
  009CA  move.w   #$2000, d1
  009CE  bsr.w    rotina_00A8C
  009D2  bsr.w    rotina_00BBC
  009D6  bsr.w    rotina_00CA8
  009DA  bsr.w    rotina_00DBC
  009DE  bsr.w    rotina_00EB8
  009E2  move.w   #$a, $f620.w
  009E8  lea.l    $846(pc), a6
  009EC  jsr      paleta_carrega.l
  009F2  jmp      fade_entra.l
  009F8  dc       0000 2000 2000 2000 2000 2000 0000 2000 2000
loc_00A0A:
  00A0A  move.w   $ff08.w, d1
  00A0E  bsr.w    rotina_01756
  00A12  move.w   d0, -(a7)
  00A14  move.l   #$357, d0
  00A1A  jsr      som_poe_na_fila.l
  00A20  move.w   (a7)+, d0
  00A22  move.w   $a2a(pc, d0.w), d0
  00A26  jmp      $a2a(pc, d0.w)
  00A2A  dc       0008 0016 002a 003c
loc_00A32:
  00A32  cmpi.w   #$2, d1
  00A36  bcc.b    loc_00A4E
  00A38  move.w   #$8, $ff08.w
  00A3E  bra.b    rotina_00A8A
loc_00A40:
  00A40  cmpi.w   #$a, d1
  00A44  bcs.b    loc_00A4E
  00A46  move.w   #$2, $ff08.w
  00A4C  bra.b    rotina_00A8A
loc_00A4E:
  00A4E  move.w   d1, $ff08.w
  00A52  bra.b    rotina_00A8A
loc_00A54:
  00A54  move.w   #$e, $f620.w
  00A5A  lea.l    $904(pc), a6
  00A5E  moveq    #$0, d1
  00A60  bsr.w    rotina_01798
  00A64  bra.b    loc_00A78
loc_00A66:
  00A66  addq.w   #$2, $f620.w
  00A6A  bsr.w    rotina_00BBA
  00A6E  lea.l    $88c(pc), a6
  00A72  moveq    #$0, d1
  00A74  bsr.w    rotina_01798
loc_00A78:
  00A78  lea.l    $87a(pc), a6
  00A7C  move.w   #$2000, d1
  00A80  bsr.w    rotina_01798
  00A84  move.w   #$2000, d1
  00A88  bra.b    rotina_00A8C

rotina_00A8A:
  00A8A  moveq    #$0, d1

rotina_00A8C:
  00A8C  move.l   #$44280003, d5
  00A92  moveq    #$0, d6
  00A94  move.w   $ff08.w, d0
  00A98  muls.w   #$9, d0
  00A9C  moveq    #$8, d7
  00A9E  lea.l    $aa6(pc, d0.w), a6
  00AA2  jmp      desenha_mapa_soma_d1(pc)
  00AA6  dc       86e3 86d2 86df 86e6 86b5 86d2 86ce 86e0 86e6 86d2 86ce 86e0 86e6 86b5 86b5 86b5
  00AC6  dc       86b5 86b5 86db 86dc 86df 86da 86ce 86d9 86b5 86b5 86b5 86d5 86ce 86df 86d1 86b5
  00AE6  dc       86b5 86b5 86b5 86b5 86e3 86d2 86df 86e6 86b5 86d5 86ce 86df 86d1
loc_00B00:
  00B00  move.b   $f708.w, d1
  00B04  eori.b   #$71, d1
  00B08  bne.b    loc_00B10
  00B0A  move.b   #$1, $ff22.w
loc_00B10:
  00B10  move.w   $ff0a.w, d1
  00B14  add.w    d1, d1
  00B16  btst.b   #$6, $f705.w
  00B1C  beq.b    loc_00B2E
  00B1E  addq.w   #$2, d1
  00B20  move.l   #$357, d0
  00B26  jsr      som_poe_na_fila.l
  00B2C  bra.b    loc_00B68
loc_00B2E:
  00B2E  bsr.w    rotina_01756
  00B32  move.w   d0, -(a7)
  00B34  move.l   #$357, d0
  00B3A  jsr      som_poe_na_fila.l
  00B40  move.w   (a7)+, d0
  00B42  move.w   $b4a(pc, d0.w), d0
  00B46  jmp      $b4a(pc, d0.w)
  00B4A  dc       0008 001e 003c 0050
loc_00B52:
  00B52  cmpi.w   #$1, d1
  00B56  bcc.b    loc_00B7E
  00B58  moveq    #$5, d0
  00B5A  tst.b    $ff22.w
  00B5E  beq.b    loc_00B62
  00B60  moveq    #$9, d0
loc_00B62:
  00B62  move.w   d0, $ff0a.w
  00B66  bra.b    rotina_00BBA
loc_00B68:
  00B68  moveq    #$c, d0
  00B6A  tst.b    $ff22.w
  00B6E  beq.b    loc_00B72
  00B70  moveq    #$14, d0
loc_00B72:
  00B72  cmp.w    d0, d1
  00B74  bcs.b    loc_00B7E
  00B76  move.w   #$1, $ff0a.w
  00B7C  bra.b    rotina_00BBA
loc_00B7E:
  00B7E  lsr.w    #$1, d1
  00B80  move.w   d1, $ff0a.w
  00B84  bra.b    rotina_00BBA
loc_00B86:
  00B86  subq.w   #$2, $f620.w
  00B8A  lea.l    $87a(pc), a6
  00B8E  moveq    #$0, d1
  00B90  bsr.w    rotina_01798
  00B94  bsr.w    rotina_00A8A
  00B98  bra.b    loc_00BAC
loc_00B9A:
  00B9A  addq.w   #$2, $f620.w
  00B9E  moveq    #$0, d1
  00BA0  bsr.w    rotina_00CA8
  00BA4  lea.l    $8a2(pc), a6
  00BA8  bsr.w    rotina_01798
loc_00BAC:
  00BAC  lea.l    $88c(pc), a6
  00BB0  move.w   #$2000, d1
  00BB4  bsr.w    rotina_01798
  00BB8  bra.b    rotina_00BBC

rotina_00BBA:
  00BBA  moveq    #$0, d1

rotina_00BBC:
  00BBC  move.l   #$45300003, $c00004.l
  00BC6  move.w   $ff0a.w, d0
  00BCA  addi.w   #$86c0, d0
  00BCE  add.w    d1, d0
  00BD0  move.w   d0, $c00000.l
  00BD6  rts
loc_00BD8:
  00BD8  btst.b   #$6, $f705.w
  00BDE  bne.b    loc_00C02
  00BE0  move.w   $ff0c.w, d1
  00BE4  add.w    d1, d1
  00BE6  bsr.w    rotina_01756
  00BEA  move.w   d0, -(a7)
  00BEC  move.l   #$357, d0
  00BF2  jsr      som_poe_na_fila.l
  00BF8  move.w   (a7)+, d0
  00BFA  move.w   $c3a(pc, d0.w), d0
  00BFE  jmp      $c3a(pc, d0.w)
loc_00C02:
  00C02  move.w   $ff0c.w, d0
  00C06  move.b   $c14(pc, d0.w), d0
  00C0A  ori.w    #$100, d0
  00C0E  jmp      som_toca.l

tabela_sound_test_bgm:
  00C14  dc       0914 0118 0e03 0402 100c 0b11 0d05 1319 1201 1708 061a 0708 0a15 0f14 161c 1d1e
  00C34  dc       1f20 2122 2300 0008 0016 002a 003e
loc_00C42:
  00C42  tst.w    d1
  00C44  beq.b    loc_00C5C
  00C46  bpl.b    loc_00C5C
  00C48  move.w   #$24, $ff0c.w
  00C4E  bra.b    loc_00CA6
loc_00C50:
  00C50  cmpi.w   #$49, d1
  00C54  bcs.b    loc_00C5C
  00C56  clr.w    $ff0c.w
  00C5A  bra.b    loc_00CA6
loc_00C5C:
  00C5C  lsr.w    #$1, d1
  00C5E  move.w   d1, $ff0c.w
  00C62  bra.b    loc_00CA6
loc_00C64:
  00C64  subq.w   #$2, $f620.w
  00C68  bsr.w    rotina_00BBA
  00C6C  lea.l    $88c(pc), a6
  00C70  moveq    #$0, d1
  00C72  bsr.w    rotina_01798
  00C76  bra.b    loc_00C8A
loc_00C78:
  00C78  addq.w   #$2, $f620.w
  00C7C  moveq    #$0, d1
  00C7E  bsr.w    rotina_00DBC
  00C82  lea.l    $8b0(pc), a6
  00C86  bsr.w    rotina_01798
loc_00C8A:
  00C8A  lea.l    $8a2(pc), a6
  00C8E  move.w   #$2000, d1
  00C92  bsr.w    rotina_01798
  00C96  bsr.b    rotina_00CA8
loc_00C98:
  00C98  moveq    #$0, d0
  00C9A  jsr      som_toca.l
  00CA0  tst.w    d0
  00CA2  bne.b    loc_00C98
  00CA4  rts
loc_00CA6:
  00CA6  moveq    #$0, d1

rotina_00CA8:
  00CA8  move.l   #$462c0003, d5
  00CAE  moveq    #$2, d7
  00CB0  moveq    #$0, d6
  00CB2  lea.l    $d06(pc), a6
  00CB6  jsr      desenha_mapa_soma_d1(pc)
  00CBA  move.w   $ff0c.w, d0
loc_00CBE:
  00CBE  cmpi.w   #$64, d0
  00CC2  bcs.b    loc_00CD4
  00CC4  subi.w   #$64, d0
  00CC8  move.w   d1, d7
  00CCA  addi.w   #$86c1, d7
  00CCE  move.w   d7, $c00000.l
loc_00CD4:
  00CD4  moveq    #$0, d7
loc_00CD6:
  00CD6  subi.w   #$a, d0
  00CDA  bcs.b    loc_00CE0
  00CDC  addq.w   #$1, d7
  00CDE  bra.b    loc_00CD6
loc_00CE0:
  00CE0  addi.w   #$86c0, d7
  00CE4  add.w    d1, d7
  00CE6  move.w   d7, $c00000.l
  00CEC  addi.w   #$a, d0
  00CF0  addi.w   #$86c0, d0
  00CF4  add.w    d1, d0
  00CF6  move.w   d0, $c00000.l
  00CFC  move.w   #$0, $c00000.l
  00D04  rts
  00D06  dc       86cf 86d4 86da
loc_00D0C:
  00D0C  btst.b   #$6, $f705.w
  00D12  bne.b    loc_00D36
  00D14  move.w   $ff0e.w, d1
  00D18  add.w    d1, d1
  00D1A  bsr.w    rotina_01756
  00D1E  move.w   d0, -(a7)
  00D20  move.l   #$357, d0
  00D26  jsr      som_poe_na_fila.l
  00D2C  move.w   (a7)+, d0
  00D2E  move.w   $d4e(pc, d0.w), d0
  00D32  jmp      $d4e(pc, d0.w)
loc_00D36:
  00D36  moveq    #$0, d0
  00D38  move.w   $ff0e.w, d0
  00D3C  lea.l    tabela_sound_test_se(pc), a1
  00D40  move.b   (a1, d0.w), d0
  00D44  ori.w    #$300, d0
  00D48  jmp      som_toca.l
  00D4E  dc       0008 0016 002a 003e
loc_00D56:
  00D56  tst.w    d1
  00D58  beq.b    loc_00D70
  00D5A  bpl.b    loc_00D70
  00D5C  move.w   #$67, $ff0e.w
  00D62  bra.b    loc_00DBA
loc_00D64:
  00D64  cmpi.w   #$cf, d1
  00D68  bcs.b    loc_00D70
  00D6A  clr.w    $ff0e.w
  00D6E  bra.b    loc_00DBA
loc_00D70:
  00D70  lsr.w    #$1, d1
  00D72  move.w   d1, $ff0e.w
  00D76  bra.b    loc_00DBA
loc_00D78:
  00D78  subq.w   #$2, $f620.w
  00D7C  moveq    #$0, d1
  00D7E  bsr.w    rotina_00CA8
  00D82  lea.l    $8a2(pc), a6
  00D86  bsr.w    rotina_01798
  00D8A  bra.b    loc_00D9E
loc_00D8C:
  00D8C  addq.w   #$2, $f620.w
  00D90  moveq    #$0, d1
  00D92  bsr.w    rotina_00EB8
  00D96  lea.l    $8bc(pc), a6
  00D9A  bsr.w    rotina_01798
loc_00D9E:
  00D9E  lea.l    $8b0(pc), a6
  00DA2  move.w   #$2000, d1
  00DA6  bsr.w    rotina_01798
  00DAA  bsr.b    rotina_00DBC
loc_00DAC:
  00DAC  moveq    #$0, d0
  00DAE  jsr      som_toca.l
  00DB4  tst.w    d0
  00DB6  bne.b    loc_00DAC
  00DB8  rts
loc_00DBA:
  00DBA  moveq    #$0, d1

rotina_00DBC:
  00DBC  move.l   #$472c0003, d5
  00DC2  moveq    #$1, d7
  00DC4  moveq    #$0, d6
  00DC6  lea.l    $dd6(pc), a6
  00DCA  jsr      desenha_mapa_soma_d1(pc)
  00DCE  move.w   $ff0e.w, d0
  00DD2  bra.w    loc_00CBE
  00DD6  dc       86e0 86d2
loc_00DDA:
  00DDA  btst.b   #$6, $f705.w
  00DE0  bne.b    loc_00E04
  00DE2  move.w   $ff10.w, d1
  00DE6  add.w    d1, d1
  00DE8  bsr.w    rotina_01756
  00DEC  move.w   d0, -(a7)
  00DEE  move.l   #$357, d0
  00DF4  jsr      som_poe_na_fila.l
  00DFA  move.w   (a7)+, d0
  00DFC  move.w   $e4e(pc, d0.w), d0
  00E00  jmp      $e4e(pc, d0.w)
loc_00E04:
  00E04  move.w   $ff10.w, d1
  00E08  moveq    #$0, d0
  00E0A  move.b   $e24(pc, d1.w), d0
  00E0E  cmpi.w   #$27, d1
  00E12  bcs.b    loc_00E1A
  00E14  ori.w    #$400, d0
  00E18  bra.b    loc_00E1E
loc_00E1A:
  00E1A  ori.w    #$200, d0
loc_00E1E:
  00E1E  jmp      som_toca.l

tabela_sound_test_voice:
  00E24  dc       0203 0405 0607 0810 1112 1314 1516 1718 2050 2122 2324 2526 3031 3233 3435 3640
  00E44  dc       4142 4344 4546 47a0 a1a5 0008 0016 002a 003e
loc_00E56:
  00E56  tst.w    d1
  00E58  beq.b    loc_00E70
  00E5A  bpl.b    loc_00E70
  00E5C  move.w   #$29, $ff10.w
  00E62  bra.b    loc_00EB6
loc_00E64:
  00E64  cmpi.w   #$53, d1
  00E68  bcs.b    loc_00E70
  00E6A  clr.w    $ff10.w
  00E6E  bra.b    loc_00EB6
loc_00E70:
  00E70  lsr.w    #$1, d1
  00E72  move.w   d1, $ff10.w
  00E76  bra.b    loc_00EB6
loc_00E78:
  00E78  subq.w   #$2, $f620.w
  00E7C  moveq    #$0, d1
  00E7E  bsr.w    rotina_00DBC
  00E82  lea.l    $8b0(pc), a6
  00E86  bsr.w    rotina_01798
  00E8A  bra.b    loc_00E9A
loc_00E8C:
  00E8C  addq.w   #$2, $f620.w
  00E90  moveq    #$0, d1
  00E92  lea.l    $8ce(pc), a6
  00E96  bsr.w    rotina_01798
loc_00E9A:
  00E9A  lea.l    $8bc(pc), a6
  00E9E  move.w   #$2000, d1
  00EA2  bsr.w    rotina_01798
  00EA6  bsr.b    rotina_00EB8
loc_00EA8:
  00EA8  moveq    #$0, d0
  00EAA  jsr      som_toca.l
  00EB0  tst.w    d0
  00EB2  bne.b    loc_00EA8
  00EB4  rts
loc_00EB6:
  00EB6  moveq    #$0, d1

rotina_00EB8:
  00EB8  move.l   #$482c0003, d5
  00EBE  moveq    #$4, d7
  00EC0  moveq    #$0, d6
  00EC2  lea.l    $ed2(pc), a6
  00EC6  jsr      desenha_mapa_soma_d1(pc)
  00ECA  move.w   $ff10.w, d0
  00ECE  bra.w    loc_00CBE
  00ED2  dc       86e3 86dc 86d6 86d0 86d2
loc_00EDC:
  00EDC  move.b   $f705.w, d0
  00EE0  andi.b   #$70, d0
  00EE4  bne.b    loc_00F58
  00EE6  bsr.w    rotina_01756
  00EEA  move.w   $ef2(pc, d0.w), d0
  00EEE  jmp      $ef2(pc, d0.w)
  00EF2  dc       007c 007c 0008 0026
loc_00EFA:
  00EFA  move.l   #$357, d0
  00F00  jsr      som_poe_na_fila.l
  00F06  subq.w   #$2, $f620.w
  00F0A  moveq    #$0, d1
  00F0C  bsr.b    rotina_00EB8
  00F0E  lea.l    $8bc(pc), a6
  00F12  bsr.w    rotina_01798
  00F16  bra.b    loc_00F4C
loc_00F18:
  00F18  move.l   #$357, d0
  00F1E  jsr      som_poe_na_fila.l
  00F24  addq.w   #$2, $f620.w
  00F28  tst.b    $f525.w
  00F2C  bne.b    loc_00F3E
  00F2E  addq.w   #$2, $f620.w
  00F32  lea.l    $904(pc), a6
  00F36  moveq    #$0, d1
  00F38  bsr.w    rotina_01798
  00F3C  bra.b    loc_00F4C
loc_00F3E:
  00F3E  moveq    #$0, d1
  00F40  lea.l    $8e4(pc), a6
  00F44  bsr.w    rotina_01798
  00F48  bsr.w    rotina_00FFE
loc_00F4C:
  00F4C  lea.l    $8ce(pc), a6
  00F50  move.w   #$2000, d1
  00F54  bra.w    rotina_01798
loc_00F58:
  00F58  move.l   #$358, d0
  00F5E  jsr      som_poe_na_fila.l
  00F64  clr.w    $f622.w
  00F68  move.w   #$10, $f620.w
loc_00F6E:
  00F6E  rts
loc_00F70:
  00F70  move.w   $ff2c.w, d1
  00F74  add.w    d1, d1
  00F76  bsr.w    rotina_01756
  00F7A  move.w   d0, -(a7)
  00F7C  move.l   #$357, d0
  00F82  jsr      som_poe_na_fila.l
  00F88  move.w   (a7)+, d0
  00F8A  move.w   $f92(pc, d0.w), d0
  00F8E  jmp      $f92(pc, d0.w)
  00F92  dc       0036 0042 0008 0018
loc_00F9A:
  00F9A  subq.w   #$2, $f620.w
  00F9E  moveq    #$0, d1
  00FA0  lea.l    $8ce(pc), a6
  00FA4  bsr.w    rotina_01798
  00FA8  bra.b    loc_00FB8
loc_00FAA:
  00FAA  addq.w   #$2, $f620.w
  00FAE  lea.l    $904(pc), a6
  00FB2  moveq    #$0, d1
  00FB4  bsr.w    rotina_01798
loc_00FB8:
  00FB8  move.w   #$2000, d1
  00FBC  lea.l    $8e4(pc), a6
  00FC0  bsr.w    rotina_01798
  00FC4  bra.w    rotina_01000
loc_00FC8:
  00FC8  tst.w    d1
  00FCA  bpl.b    loc_00FE0
  00FCC  move.w   #$5, $ff2c.w
  00FD2  bra.b    loc_00FE6
loc_00FD4:
  00FD4  cmpi.w   #$c, d1
  00FD8  bcs.b    loc_00FE0
  00FDA  clr.w    $ff2c.w
  00FDE  bra.b    loc_00FE6
loc_00FE0:
  00FE0  lsr.w    #$1, d1
  00FE2  move.w   d1, $ff2c.w
loc_00FE6:
  00FE6  move.w   $ff2c.w, $fb04.w
  00FEC  clr.w    $fb02.w
  00FF0  cmpi.w   #$6, $fb04.w
  00FF6  bcs.b    rotina_00FFE
  00FF8  move.w   #$1, $fb02.w

rotina_00FFE:
  00FFE  moveq    #$0, d1

rotina_01000:
  01000  move.l   #$4a320003, $c00004.l
  0100A  move.w   $ff2c.w, d0
  0100E  addi.w   #$86c1, d0
  01012  add.w    d1, d0
  01014  move.w   d0, $c00000.l
  0101A  rts
loc_0101C:
  0101C  move.b   $f705.w, d0
  01020  andi.b   #$f0, d0
  01024  bne.b    loc_01098
  01026  bsr.w    rotina_01756
  0102A  move.w   $1032(pc, d0.w), d0
  0102E  jmp      $1032(pc, d0.w)
  01032  dc       008a 008a 0008 003c
loc_0103A:
  0103A  move.l   #$357, d0
  01040  jsr      som_poe_na_fila.l
  01046  subq.w   #$2, $f620.w
  0104A  tst.b    $f525.w
  0104E  bne.b    loc_01060
  01050  subq.w   #$2, $f620.w
  01054  lea.l    $8ce(pc), a6
  01058  moveq    #$0, d1
  0105A  bsr.w    rotina_01798
  0105E  bra.b    loc_0108C
loc_01060:
  01060  moveq    #$0, d1
  01062  lea.l    $8e4(pc), a6
  01066  bsr.w    rotina_01798
  0106A  bsr.b    rotina_00FFE
  0106C  bra.b    loc_0108C
loc_0106E:
  0106E  move.l   #$357, d0
  01074  jsr      som_poe_na_fila.l
  0107A  clr.w    $f620.w
  0107E  moveq    #$0, d1
  01080  lea.l    $87a(pc), a6
  01084  bsr.w    rotina_01798
  01088  bsr.w    rotina_00A8A
loc_0108C:
  0108C  lea.l    $904(pc), a6
  01090  move.w   #$2000, d1
  01094  bra.w    rotina_01798
loc_01098:
  01098  move.l   #$358, d0
  0109E  jsr      som_poe_na_fila.l
  010A4  move.w   #$18, $fb00.w
  010AA  moveq    #$31, d7
loc_010AC:
  010AC  jsr      espera_vblank.l
  010B2  dbra     d7, loc_010AC
  010B6  jmp      fade_sai.l
loc_010BC:
  010BC  rts
loc_010BE:
  010BE  jsr      fade_sai.l
  010C4  jsr      rotina_01E9C.l
  010CA  jsr      rotina_14BB0.l
  010D0  moveq    #$0, d1
  010D2  bsr.w    rotina_01154
  010D6  move.w   #$2000, d1
  010DA  bsr.w    rotina_012AA
  010DE  addq.w   #$2, $f620.w
  010E2  lea.l    $846(pc), a6
  010E6  jsr      paleta_carrega.l
  010EC  jmp      fade_entra.l
loc_010F2:
  010F2  bsr.w    rotina_01756
  010F6  move.w   d0, -(a7)
  010F8  move.l   #$357, d0
  010FE  jsr      som_poe_na_fila.l
  01104  move.w   (a7)+, d0
  01106  move.w   $110e(pc, d0.w), d0
  0110A  jmp      $110e(pc, d0.w)
  0110E  dc       0008 0018 0028 002c
loc_01116:
  01116  addq.w   #$2, $f620.w
  0111A  moveq    #$0, d1
  0111C  bsr.w    rotina_012AA
  01120  move.w   #$2000, d1
  01124  bra.b    rotina_01154
loc_01126:
  01126  addq.w   #$2, $f620.w
  0112A  moveq    #$0, d1
  0112C  bsr.w    rotina_012AA
  01130  move.w   #$2000, d1
  01134  bra.b    rotina_01154
loc_01136:
  01136  moveq    #$fe, d0
  01138  bra.b    loc_0113C
loc_0113A:
  0113A  moveq    #$2, d0
loc_0113C:
  0113C  add.w    $ff12.w, d0
  01140  bpl.b    loc_01146
  01142  move.w   #$4, d0
loc_01146:
  01146  cmpi.w   #$6, d0
  0114A  bcs.b    loc_0114E
  0114C  moveq    #$0, d0
loc_0114E:
  0114E  move.w   d0, $ff12.w
  01152  moveq    #$0, d1

rotina_01154:
  01154  lea.l    $1198(pc), a6
  01158  moveq    #$0, d6
  0115A  moveq    #$6, d7
  0115C  move.l   #$41920003, d5
  01162  jsr      desenha_mapa_soma_d1(pc)
  01166  move.w   $ff12.w, d0
  0116A  muls.w   #$1b, d0
  0116E  lea.l    $11a6(pc, d0.w), a6
  01172  moveq    #$0, d6
  01174  moveq    #$8, d7
  01176  move.l   #$42920003, d5
  0117C  jsr      desenha_mapa_soma_d1(pc)
  01180  moveq    #$0, d6
  01182  move.l   #$43920003, d5
  01188  jsr      desenha_mapa_soma_d1(pc)
  0118C  moveq    #$0, d6
  0118E  move.l   #$44920003, d5
  01194  jmp      desenha_mapa_soma_d1(pc)
  01198  dc       86c3 86cf 86e2 86e1 86e1 86dc 86db 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86ce
  011B8  dc       86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86cf 86d7 86e2 86da 86dd 86b5 86b5 86b5
  011D8  dc       86bd 86d0 86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86ce 86d7 86e2 86da 86dd 86b5
  011F8  dc       86b5 86b5 86bd 86cf 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86d0 86d7 86e2 86da
  01218  dc       86dd 86b5 86b5 86b5 86bd 86ce 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86cf 86ce
  01238  dc       86e1 86e1 86ce 86d0 86d8 86b5 86bd 86d0
loc_01248:
  01248  bsr.w    rotina_01756
  0124C  move.w   d0, -(a7)
  0124E  move.l   #$357, d0
  01254  jsr      som_poe_na_fila.l
  0125A  move.w   (a7)+, d0
  0125C  move.w   $1264(pc, d0.w), d0
  01260  jmp      $1264(pc, d0.w)
  01264  dc       0008 0018 0028 002c
loc_0126C:
  0126C  subq.w   #$2, $f620.w
  01270  moveq    #$0, d1
  01272  bsr.w    rotina_01154
  01276  move.w   #$2000, d1
  0127A  bra.b    rotina_012AA
loc_0127C:
  0127C  subq.w   #$2, $f620.w
  01280  moveq    #$0, d1
  01282  bsr.w    rotina_01154
  01286  move.w   #$2000, d1
  0128A  bra.b    rotina_012AA
loc_0128C:
  0128C  moveq    #$fe, d0
  0128E  bra.b    loc_01292
loc_01290:
  01290  moveq    #$2, d0
loc_01292:
  01292  add.w    $ff14.w, d0
  01296  bpl.b    loc_0129C
  01298  move.w   #$10, d0
loc_0129C:
  0129C  cmpi.w   #$12, d0
  012A0  bcs.b    loc_012A4
  012A2  moveq    #$0, d0
loc_012A4:
  012A4  move.w   d0, $ff14.w
  012A8  moveq    #$0, d1

rotina_012AA:
  012AA  lea.l    $1312(pc), a6
  012AE  moveq    #$0, d6
  012B0  moveq    #$6, d7
  012B2  move.l   #$41ac0003, d5
  012B8  jsr      desenha_mapa_soma_d1(pc)
  012BC  move.w   $ff14.w, d0
  012C0  muls.w   #$36, d0
  012C4  lea.l    $1320(pc, d0.w), a6
  012C8  moveq    #$8, d7
  012CA  moveq    #$0, d6
  012CC  move.l   #$42ac0003, d5
  012D2  jsr      desenha_mapa_soma_d1(pc)
  012D6  moveq    #$0, d6
  012D8  move.l   #$43ac0003, d5
  012DE  jsr      desenha_mapa_soma_d1(pc)
  012E2  moveq    #$0, d6
  012E4  move.l   #$44ac0003, d5
  012EA  jsr      desenha_mapa_soma_d1(pc)
  012EE  moveq    #$0, d6
  012F0  move.l   #$45ac0003, d5
  012F6  jsr      desenha_mapa_soma_d1(pc)
  012FA  moveq    #$0, d6
  012FC  move.l   #$46ac0003, d5
  01302  jsr      desenha_mapa_soma_d1(pc)
  01306  moveq    #$0, d6
  01308  move.l   #$47ac0003, d5
  0130E  jmp      desenha_mapa_soma_d1(pc)
  01312  dc       86c6 86cf 86e2 86e1 86e1 86dc 86db 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86ce
  01332  dc       86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86cf 86d7 86e2 86da 86dd 86b5 86b5 86b5
  01352  dc       86bd 86d0 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86e5 86e0 86d2 86df 86d6 86d2
  01372  dc       86e0 86b5 86bd 86e6 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e7 86e0 86dd 86d2
  01392  dc       86d0 86d6 86ce 86d9 86bd 86ce 86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86cf 86d7
  013B2  dc       86e2 86da 86dd 86b5 86b5 86b5 86bd 86d0 86e0 86d2 86df 86d6 86d2 86e0 86b5 86bd
  013D2  dc       86e5 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e6 86e0 86dd 86d2 86d0 86d6 86ce
  013F2  dc       86d9 86bd 86e7 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86ce 86ce 86e1 86e1 86ce
  01412  dc       86d0 86d8 86b5 86bd 86cf 86d7 86e2 86da 86dd 86b5 86b5 86b5 86bd 86d0 86cf 86ce
  01432  dc       86d0 86d8 86b5 86b5 86b5 86bd 86e5 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86e6
  01452  dc       86e0 86d2 86df 86d6 86d2 86e0 86b5 86bd 86e7 86ce 86e1 86e1 86ce 86d0 86d8 86b5
  01472  dc       86bd 86ce 86d7 86e2 86da 86dd 86b5 86b5 86b5 86bd 86cf 86e0 86dd 86d2 86d0 86d6
  01492  dc       86ce 86d9 86bd 86d0 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86e5 86e0 86d2 86df
  014B2  dc       86d6 86d2 86e0 86b5 86bd 86e6 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e7 86ce
  014D2  dc       86e1 86e1 86ce 86d0 86d8 86b5 86bd 86ce 86d7 86e2 86da 86dd 86b5 86b5 86b5 86bd
  014F2  dc       86cf 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86d0 86e0 86d2 86df 86d6 86d2 86e0
  01512  dc       86b5 86bd 86e5 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e6 86e0 86dd 86d2 86d0
  01532  dc       86d6 86ce 86d9 86bd 86e7 86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86ce 86d7 86e2
  01552  dc       86da 86dd 86b5 86b5 86b5 86bd 86cf 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86d0
  01572  dc       86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e5 86e0 86dd 86d2 86d0 86d6 86ce 86d9
  01592  dc       86bd 86e6 86e0 86d2 86df 86d6 86d2 86e0 86b5 86bd 86e7 86d7 86e2 86da 86dd 86b5
  015B2  dc       86b5 86b5 86bd 86ce 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86cf 86ce 86e1 86e1
  015D2  dc       86ce 86d0 86d8 86b5 86bd 86d0 86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86e5 86e0
  015F2  dc       86d2 86df 86d6 86d2 86e0 86b5 86bd 86e6 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd
  01612  dc       86e7 86d7 86e2 86da 86dd 86b5 86b5 86b5 86bd 86ce 86e0 86dd 86d2 86d0 86d6 86ce
  01632  dc       86d9 86bd 86cf 86ce 86e1 86e1 86ce 86d0 86d8 86b5 86bd 86d0 86e0 86d2 86df 86d6
  01652  dc       86d2 86e0 86b5 86bd 86e5 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e6 86e0 86dd
  01672  dc       86d2 86d0 86d6 86ce 86d9 86bd 86e7 86d7 86e2 86da 86dd 86b5 86b5 86b5 86bd 86ce
  01692  dc       86e0 86dd 86d2 86d0 86d6 86ce 86d9 86bd 86cf 86ce 86e1 86e1 86ce 86d0 86d8 86b5
  016B2  dc       86bd 86d0 86cf 86ce 86d0 86d8 86b5 86b5 86b5 86bd 86e5 86e0 86dd 86d2 86d0 86d6
  016D2  dc       86ce 86d9 86bd 86e6 86e0 86d2 86df 86d6 86d2 86e0 86b5 86bd 86e7
loc_016EC:
  016EC  bsr.w    rotina_01756
  016F0  move.w   d0, -(a7)
  016F2  move.l   #$357, d0
  016F8  jsr      som_poe_na_fila.l
  016FE  move.w   (a7)+, d0
  01700  move.w   $1708(pc, d0.w), d0
  01704  jmp      $1708(pc, d0.w)
  01708  dc       0008 0018 0028 0028
loc_01710:
  01710  subq.w   #$2, $f620.w
  01714  moveq    #$0, d1
  01716  bsr.w    rotina_012AA
  0171A  move.w   #$2000, d1
  0171E  bra.b    loc_01732
loc_01720:
  01720  subq.w   #$4, $f620.w
  01724  moveq    #$0, d1
  01726  bsr.w    rotina_01154
  0172A  move.w   #$2000, d1
  0172E  bra.b    loc_01732
loc_01730:
  01730  moveq    #$0, d1
loc_01732:
  01732  lea.l    $1744(pc), a6
  01736  moveq    #$0, d6
  01738  moveq    #$8, d7
  0173A  move.l   #$41b40003, d5
  01740  jmp      desenha_mapa_soma_d1(pc)
  01744  dc       86ce 86d0 86e1 86d6 86e3 86ce 86e1 86d2 86df

rotina_01756:
  01756  move.b   $f705.w, d0
  0175A  beq.b    loc_01780
  0175C  btst.b   #$2, d0
  01760  bne.b    loc_01784
  01762  btst.b   #$4, d0
  01766  bne.b    loc_01784
  01768  btst.b   #$3, d0
  0176C  bne.b    loc_0178A
  0176E  btst.b   #$5, d0
  01772  bne.b    loc_0178A
  01774  btst.b   #$0, d0
  01778  bne.b    loc_01790
  0177A  btst.b   #$1, d0
  0177E  bne.b    loc_01794
loc_01780:
  01780  addq.w   #$4, a7
  01782  rts
loc_01784:
  01784  subq.w   #$2, d1
  01786  moveq    #$0, d0
  01788  rts
loc_0178A:
  0178A  addq.w   #$2, d1
  0178C  moveq    #$2, d0
  0178E  rts
loc_01790:
  01790  moveq    #$4, d0
  01792  rts
loc_01794:
  01794  moveq    #$6, d0
  01796  rts

rotina_01798:
  01798  move.l   (a6)+, d5
  0179A  move.w   (a6)+, d7
  0179C  addq.w   #$2, a6
  0179E  moveq    #$0, d6
  017A0  jmp      desenha_mapa_soma_d1(pc)

tabela_sound_test_se:
  017A4  dc       8057 5862 4947 8165 4864 8284 8381 5e72 7386 6388 6c6c 4e82 6256 7a67 685c 6c5a
  017C4  dc       4580 4e76 7778 694a 788d 7e7f 4c43 8e40 5a79 908c 8f8c 8d41 4246 4657 434f 5e90
  017E4  dc       6193 918a 8992 5a5b 9495 5052 5341 4b7f 5f63 4e4d 4b4c 465c 517e 715a 7a63 635f
  01804  dc       467c 6e60 667d 545d
