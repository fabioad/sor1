; 06_menu_e_selecao: Menu principal e selecao de personagem
; ROM 0x0670A a 0x0762B
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.


modo_menu:
  0670A  bset.b   #$7, $fc02.w
  06710  beq.w    loc_068D0
  06714  move.w   #$8760, $fc12.w
  0671A  tst.b    $fc6d.w
  0671E  beq.b    loc_06732
  06720  move.w   #$a760, $fc12.w
  06726  cmpi.w   #$3, $fc18.w
  0672C  beq.b    loc_06732
  0672E  clr.w    $fc18.w
loc_06732:
  06732  lea.l    $745c(pc), a0
  06736  jsr      escreve_texto.l
  0673C  lea.l    $746a(pc), a0
  06740  btst.b   #$7, $a10001.l
  06748  bne.b    loc_0674E
  0674A  lea.l    $7474(pc), a0
loc_0674E:
  0674E  jsr      escreve_texto.l
  06754  move.w   #$8760, $fc12.w
  0675A  lea.l    $744e(pc), a0
  0675E  jsr      escreve_texto.l
  06764  lea.l    $7482(pc), a0
  06768  jsr      escreve_texto.l
  0676E  move.w   #$0, d1
  06772  jsr      espera_quadros.l
  06778  move.b   $fc0b.w, d0
  0677C  andi.b   #$a0, d0
  06780  beq.w    loc_0678C
  06784  tst.w    $fc18.w
  06788  bne.w    loc_06878
loc_0678C:
  0678C  move.b   $fc0b.w, d0
  06790  btst.b   #$1, d0
  06794  beq.b    loc_067B6
  06796  move.l   #$437, d0
  0679C  moveq    #$0, d1
  0679E  jsr      som_toca.l
  067A4  addq.w   #$1, $fc18.w
  067A8  cmpi.w   #$4, $fc18.w
  067AE  bcs.b    loc_067B6
  067B0  move.w   #$1, $fc18.w
loc_067B6:
  067B6  btst.b   #$0, d0
  067BA  beq.b    loc_067D6
  067BC  move.l   #$437, d0
  067C2  moveq    #$0, d1
  067C4  jsr      som_toca.l
  067CA  subq.w   #$1, $fc18.w
  067CE  bgt.b    loc_067D6
  067D0  move.w   #$3, $fc18.w
loc_067D6:
  067D6  move.b   $fc09.w, d0
  067DA  andi.b   #$a0, d0
  067DE  bne.w    loc_06878
  067E2  move.b   $fc09.w, d0
  067E6  btst.b   #$1, d0
  067EA  beq.b    loc_06814
  067EC  move.l   #$437, d0
  067F2  moveq    #$0, d1
  067F4  jsr      som_toca.l
  067FA  tst.b    $fc6d.w
  067FE  beq.b    loc_06804
  06800  addq.w   #$2, $fc18.w
loc_06804:
  06804  addq.w   #$1, $fc18.w
  06808  cmpi.w   #$4, $fc18.w
  0680E  bcs.b    loc_06814
  06810  clr.w    $fc18.w
loc_06814:
  06814  btst.b   #$0, d0
  06818  beq.b    loc_0683E
  0681A  move.l   #$437, d0
  06820  moveq    #$0, d1
  06822  jsr      som_toca.l
  06828  tst.b    $fc6d.w
  0682C  beq.b    loc_06832
  0682E  subq.w   #$2, $fc18.w
loc_06832:
  06832  subq.w   #$1, $fc18.w
  06836  bpl.b    loc_0683E
  06838  move.w   #$3, $fc18.w
loc_0683E:
  0683E  lea.l    $fa00.w, a0
  06842  move.w   #$780, $a(a0)
  06848  move.w   #$96, $c(a0)
  0684E  move.w   #$ffff, $10(a0)
  06854  move.w   #$0, $e(a0)
  0685A  move.b   #$10, $1e(a0)
  06860  move.w   #$70, $2(a0)
  06866  move.w   #$58, $6(a0)
  0686C  move.w   $fc18.w, d0
  06870  lsl.w    #$4, d0
  06872  add.w    d0, $6(a0)
  06876  rts
loc_06878:
  06878  move.l   #$438, d0
  0687E  moveq    #$0, d1
  06880  jsr      som_toca.l
  06886  move.w   #$3b, d1
  0688A  jsr      espera_quadros.l
  06890  cmpi.w   #$3, $fc18.w
  06896  bne.b    loc_068B4
  06898  move.w   #$10, $fc00.w
  0689E  move.w   #$2, d1
  068A2  move.w   #$0, d6
  068A6  move.w   #$1f, d7
  068AA  lea.l    $697e.l, a6
  068B0  bra.w    paleta_fade_do_preto
loc_068B4:
  068B4  move.w   #$18, $fc00.w
  068BA  move.w   #$2, d1
  068BE  move.w   #$0, d6
  068C2  move.w   #$1f, d7
  068C6  lea.l    $697e.l, a6
  068CC  bra.w    paleta_fade_do_preto
loc_068D0:
  068D0  ori.w    #$700, sr
  068D4  move.w   #$0, d1
  068D8  jsr      espera_quadros.l
  068DE  bclr.b   #$6, $fdf7.w
  068E4  move.w   $fdf6.w, $c00004.l
  068EC  st.b     $fc17.w
  068F0  sf.b     $fc3f.w
  068F4  clr.w    $fc18.w
  068F8  jsr      demo_toca.l
  068FE  jsr      rotina_0164C.l
  06904  jsr      rotina_01C40.l
  0690A  lea.l    $ef00.w, a0
  0690E  move.w   #$33f, d0
loc_06912:
  06912  clr.l    (a0)+
  06914  dbra     d0, loc_06912
  06918  move.w   #$0, d5
  0691C  move.w   #$0, d6
  06920  move.w   #$1f, d7
  06924  lea.l    $697e.l, a6
  0692A  bsr.w    paleta_fade_linha
  0692E  lea.l    $fa00.w, a0
  06932  move.w   #$780, $a(a0)
  06938  move.w   #$96, $c(a0)
  0693E  move.w   #$ffff, $10(a0)
  06944  move.w   #$0, $e(a0)
  0694A  move.b   #$10, $1e(a0)
  06950  move.w   #$70, $2(a0)
  06956  move.w   #$58, $6(a0)
  0695C  move.w   #$0, d1
  06960  jsr      espera_quadros.l
  06966  bset.b   #$6, $fdf7.w
  0696C  move.w   $fdf6.w, $c00004.l
  06974  moveq    #$1, d0
  06976  moveq    #$0, d1
  06978  jmp      som_toca.l
  0697E  dc       0000 0eee 0222 06ae 026a 0026 002e 0008 0eaa 0c66 0842 0aaa 0666 00ee 008e 0000
  0699E  dc       0000 0777 0111 0357 0135 0013 0017 0004 0755 0633 0421 0555 0333 0077 0047 0000

modo_selecao:
  069BE  bset.b   #$7, $fc02.w
  069C4  beq.w    loc_06D9A
  069C8  move.w   #$0, d1
  069CC  jsr      espera_quadros.l
  069D2  lea.l    $ef00.w, a2
  069D6  lea.l    $f000.w, a3
  069DA  move.b   $fc09.w, d7
  069DE  bsr.b    rotina_06A0C
  069E0  move.b   $3a(a2), d0
  069E4  lea.l    $100(a2), a2
  069E8  lea.l    -$100(a3), a3
  069EC  and.b    $3a(a2), d0
  069F0  bne.w    loc_06B26
  069F4  tst.w    $fc18.w
  069F8  bne.b    loc_06A02
  069FA  st.b     $3a(a2)
  069FE  bra.w    rotina_07126
loc_06A02:
  06A02  move.b   $fc0b.w, d7
  06A06  bsr.b    rotina_06A0C
  06A08  bra.w    rotina_07126

rotina_06A0C:
  06A0C  cmpi.w   #$2, $fc18.w
  06A12  bne.b    loc_06A32
  06A14  move.b   $ef3a.w, d0
  06A18  or.b     $f03a.w, d0
  06A1C  beq.b    loc_06A44
  06A1E  lea.l    $7608(pc), a0
  06A22  jsr      escreve_texto.l
  06A28  lea.l    $761c(pc), a0
  06A2C  jsr      escreve_texto.l
loc_06A32:
  06A32  tst.b    $3a(a2)
  06A36  beq.b    loc_06A60
  06A38  btst.b   #$4, d7
  06A3C  beq.b    loc_06A42
  06A3E  sf.b     $3a(a2)
loc_06A42:
  06A42  rts
loc_06A44:
  06A44  cmpi.w   #$2, $fc18.w
  06A4A  bne.b    loc_06A60
  06A4C  lea.l    $75e4(pc), a0
  06A50  jsr      escreve_texto.l
  06A56  lea.l    $75f8(pc), a0
  06A5A  jsr      escreve_texto.l
loc_06A60:
  06A60  btst.b   #$4, d7
  06A64  beq.b    loc_06A80
  06A66  cmpi.w   #$2, $fc18.w
  06A6C  bne.b    loc_06A80
  06A6E  move.b   $ef3a.w, d0
  06A72  or.b     $f03a.w, d0
  06A76  bne.b    loc_06A80
  06A78  move.w   #$c, $fc00.w
  06A7E  rts
loc_06A80:
  06A80  btst.b   #$3, d7
  06A84  beq.b    loc_06AC8
  06A86  move.l   #$437, d0
  06A8C  moveq    #$0, d1
  06A8E  jsr      som_toca.l
loc_06A94:
  06A94  move.w   #$ffff, $10(a2)
  06A9A  addq.w   #$2, $c(a2)
  06A9E  cmpi.w   #$8, $c(a2)
  06AA4  bne.b    loc_06AAA
  06AA6  clr.w    $c(a2)
loc_06AAA:
  06AAA  tst.w    $fc18.w
  06AAE  beq.b    loc_06AC8
  06AB0  tst.b    $fd11.w
  06AB4  bne.b    loc_06AC8
  06AB6  cmpi.w   #$2, $fc18.w
  06ABC  beq.b    loc_06AC8
  06ABE  move.w   $c(a2), d1
  06AC2  cmp.w    $c(a3), d1
  06AC6  beq.b    loc_06A94
loc_06AC8:
  06AC8  btst.b   #$2, d7
  06ACC  beq.b    loc_06AEE
  06ACE  move.l   #$437, d0
  06AD4  moveq    #$0, d1
  06AD6  jsr      som_toca.l
loc_06ADC:
  06ADC  move.w   #$ffff, $10(a2)
  06AE2  subq.w   #$2, $c(a2)
  06AE6  bpl.b    loc_06AEE
  06AE8  move.w   #$6, $c(a2)
loc_06AEE:
  06AEE  tst.w    $fc18.w
  06AF2  beq.b    loc_06B0C
  06AF4  tst.b    $fd11.w
  06AF8  bne.b    loc_06B0C
  06AFA  cmpi.w   #$2, $fc18.w
  06B00  beq.b    loc_06B0C
  06B02  move.w   $c(a2), d1
  06B06  cmp.w    $c(a3), d1
  06B0A  beq.b    loc_06ADC
loc_06B0C:
  06B0C  andi.b   #$a0, d7
  06B10  beq.b    loc_06B24
  06B12  st.b     $3a(a2)
  06B16  move.l   #$438, d0
  06B1C  moveq    #$0, d1
  06B1E  jsr      som_toca.l
loc_06B24:
  06B24  rts
loc_06B26:
  06B26  bclr.b   #$3, $fc11.w
  06B2C  bsr.w    rotina_07126
  06B30  cmpi.w   #$2, $fc18.w
  06B36  bne.w    loc_06C08
loc_06B3A:
  06B3A  move.w   #$0, d1
  06B3E  jsr      espera_quadros.l
  06B44  lea.l    $75b8(pc), a0
  06B48  jsr      escreve_texto.l
  06B4E  move.w   $fd12.w, d0
  06B52  lsr.w    #$1, d0
  06B54  addi.w   #$31, d0
  06B58  add.w    $fc12.w, d0
  06B5C  move.w   d0, (a1)
  06B5E  btst.b   #$2, $fc09.w
  06B64  beq.b    loc_06B7E
  06B66  subq.w   #$2, $fd12.w
  06B6A  andi.w   #$e, $fd12.w
  06B70  move.l   #$437, d0
  06B76  moveq    #$0, d1
  06B78  jsr      som_toca.l
loc_06B7E:
  06B7E  btst.b   #$3, $fc09.w
  06B84  beq.b    loc_06B9E
  06B86  addq.w   #$2, $fd12.w
  06B8A  andi.w   #$e, $fd12.w
  06B90  move.l   #$437, d0
  06B96  moveq    #$0, d1
  06B98  jsr      som_toca.l
loc_06B9E:
  06B9E  move.b   $fc09.w, d0
  06BA2  andi.b   #$a0, d0
  06BA6  beq.b    loc_06B3A
  06BA8  move.l   #$438, d0
  06BAE  moveq    #$0, d1
  06BB0  jsr      som_toca.l
loc_06BB6:
  06BB6  move.w   #$0, d1
  06BBA  jsr      espera_quadros.l
  06BC0  lea.l    $75c4(pc), a0
  06BC4  tst.b    $fd14.w
  06BC8  beq.b    loc_06BCE
  06BCA  lea.l    $75d4(pc), a0
loc_06BCE:
  06BCE  jsr      escreve_texto.l
  06BD4  move.b   $fc09.w, d0
  06BD8  andi.b   #$c, d0
  06BDC  beq.b    loc_06BF0
  06BDE  not.b    $fd14.w
  06BE2  move.l   #$437, d0
  06BE8  moveq    #$0, d1
  06BEA  jsr      som_toca.l
loc_06BF0:
  06BF0  move.b   $fc09.w, d0
  06BF4  andi.b   #$a0, d0
  06BF8  beq.b    loc_06BB6
  06BFA  move.l   #$438, d0
  06C00  moveq    #$0, d1
  06C02  jsr      som_toca.l
loc_06C08:
  06C08  move.w   #$3b, d1
  06C0C  jsr      espera_quadros.l
  06C12  bclr.b   #$6, $fdf7.w
  06C18  move.w   $fdf6.w, $c00004.l
  06C20  move.w   #$0, d1
  06C24  jsr      espera_quadros.l
  06C2A  ori.w    #$700, sr
  06C2E  lea.l    $ef00.w, a2
  06C32  move.l   #$50880003, $74(a2)
  06C3A  move.w   $fd06.w, $82(a2)
  06C40  move.w   #$87f0, $84(a2)
  06C46  sf.b     $1e(a2)
  06C4A  sf.b     $49(a2)
  06C4E  move.w   $c(a2), d0
  06C52  add.w    d0, d0
  06C54  lea.l    $6d22.l, a6
  06C5A  movea.l  (a6, d0.w), a6
  06C5E  move.l   #$7e000003, $c00004.l
  06C68  lea.l    $c00000.l, a0
  06C6E  move.w   #$3f, d0
loc_06C72:
  06C72  move.w   (a6)+, (a0)
  06C74  dbra     d0, loc_06C72
  06C78  lea.l    $f000.w, a2
  06C7C  move.l   #$50b20003, $74(a2)
  06C84  move.w   #$ffff, $82(a2)
  06C8A  move.w   #$87f4, $84(a2)
  06C90  sf.b     $1e(a2)
  06C94  sf.b     $49(a2)
  06C98  move.w   $c(a2), d0
  06C9C  add.w    d0, d0
  06C9E  lea.l    $6d22.l, a6
  06CA4  movea.l  (a6, d0.w), a6
  06CA8  move.l   #$7e800003, $c00004.l
  06CB2  lea.l    $c00000.l, a0
  06CB8  move.w   #$3f, d0
loc_06CBC:
  06CBC  move.w   (a6)+, (a0)
  06CBE  dbra     d0, loc_06CBC
  06CC2  tst.w    $fc18.w
  06CC6  beq.b    loc_06CCE
  06CC8  move.w   $fd06.w, $82(a2)
loc_06CCE:
  06CCE  cmpi.w   #$2, $fc18.w
  06CD4  bne.b    loc_06CFC
  06CD6  moveq    #$1, d0
  06CD8  moveq    #$0, d1
  06CDA  jsr      som_toca.l
  06CE0  move.w   #$20, $fc00.w
  06CE6  move.w   #$2, d1
  06CEA  move.w   #$0, d6
  06CEE  move.w   #$f, d7
  06CF2  lea.l    $a5e0.l, a6
  06CF8  bra.w    paleta_fade_do_preto
loc_06CFC:
  06CFC  moveq    #$1, d0
  06CFE  moveq    #$0, d1
  06D00  jsr      som_toca.l
  06D06  move.w   #$14, $fc00.w
  06D0C  move.w   #$2, d1
  06D10  move.w   #$0, d6
  06D14  move.w   #$f, d7
  06D18  lea.l    $a5e0.l, a6
  06D1E  bra.w    paleta_fade_do_preto
  06D22  dc       0003 35e0 0003 3660 0003 36e0 0003 3760 0003 37e0 0003 3860 0003 3960 0003 3a60
  06D42  dc       0003 39e0 0003 38e0 0003 3de0 0003 3e60 0003 3ae0 0003 3b60 0003 35e0 0003 3be0
  06D62  dc       0003 3c60 0003 3d60 0003 3f60 0003 3ee0 0003 35e0 0003 35e0 0003 3ce0 0003 35e0
  06D82  dc       0003 4060 0003 3fe0 0003 3e60 0003 3e60 0003 4160 0003 40e0
loc_06D9A:
  06D9A  ori.w    #$700, sr
  06D9E  move.w   #$0, d1
  06DA2  jsr      espera_quadros.l
  06DA8  bclr.b   #$6, $fdf7.w
  06DAE  move.w   $fdf6.w, $c00004.l
  06DB6  st.b     $fc17.w
  06DBA  sf.b     $fc3f.w
  06DBE  lea.l    $ef00.w, a2
  06DC2  move.w   #$ffff, $10(a2)
  06DC8  move.w   #$1, $e(a2)
  06DCE  move.w   #$e0, $24(a2)
  06DD4  move.w   #$40, $20(a2)
  06DDA  move.b   #$90, $1e(a2)
  06DE0  move.l   $20(a2), $2(a2)
  06DE6  move.l   $24(a2), $6(a2)
  06DEC  move.w   #$180, $a(a2)
  06DF2  clr.l    $40(a2)
  06DF6  clr.l    $44(a2)
  06DFA  clr.l    $86(a2)
  06DFE  clr.l    $8a(a2)
  06E02  move.w   #$3, $a4(a2)
  06E08  clr.w    $4e(a2)
  06E0C  clr.w    $3a(a2)
  06E10  sf.b     $32(a2)
  06E14  lea.l    $f000.w, a2
  06E18  move.w   #$ffff, $10(a2)
  06E1E  move.w   #$0, $e(a2)
  06E24  move.w   #$e0, $24(a2)
  06E2A  move.w   #$108, $20(a2)
  06E30  move.b   #$80, $1e(a2)
  06E36  move.l   $20(a2), $2(a2)
  06E3C  move.l   $24(a2), $6(a2)
  06E42  move.w   #$1d0, $a(a2)
  06E48  clr.l    $40(a2)
  06E4C  clr.l    $44(a2)
  06E50  clr.l    $86(a2)
  06E54  clr.l    $8a(a2)
  06E58  move.w   #$3, $a4(a2)
  06E5E  clr.w    $4e(a2)
  06E62  clr.w    $3a(a2)
  06E66  sf.b     $32(a2)
  06E6A  move.w   #$36, $0(a2)
  06E70  lea.l    $f100.w, a0
  06E74  move.w   #$2bf, d0
loc_06E78:
  06E78  clr.l    (a0)+
  06E7A  dbra     d0, loc_06E78
  06E7E  jsr      rotina_0164C.l
  06E84  jsr      rotina_01C40.l
  06E8A  lea.l    $34a98.l, a0
  06E90  lea.l    $a900.w, a1
  06E94  move.l   #$60000001, d5
  06E9A  bsr.w    descomprime_tiles
  06E9E  lea.l    $73ac(pc), a6
  06EA2  move.w   sr, -(a7)
  06EA4  ori.w    #$700, sr
  06EA8  move.w   #$100, $a11100.l
loc_06EB0:
  06EB0  btst.b   #$0, $a11100.l
  06EB8  bne.b    loc_06EB0
  06EBA  lea.l    $c00004.l, a4
  06EC0  move.w   $fdf6.w, d4
  06EC4  bset.b   #$4, d4
  06EC8  move.w   d4, (a4)
  06ECA  move.l   #$940e9380, (a4)
  06ED0  move.l   (a6)+, (a4)
  06ED2  move.w   (a6), (a4)
  06ED4  ori.w    #$80, d5
  06ED8  move.w   d5, -(a7)
  06EDA  swap     d5
  06EDC  move.w   d5, (a4)
  06EDE  move.w   (a7)+, (a4)
  06EE0  move.w   $fdf6.w, (a4)
  06EE4  swap     d5
  06EE6  move.l   d5, (a4)
  06EE8  moveq    #$0, d0
  06EEA  move.b   $1(a6), d0
  06EEE  lsl.l    #$8, d0
  06EF0  move.b   -$1(a6), d0
  06EF4  lsl.l    #$8, d0
  06EF6  move.b   -$3(a6), d0
  06EFA  add.l    d0, d0
  06EFC  movea.l  d0, a0
  06EFE  move.w   (a0), -$4(a4)
  06F02  move.w   #$0, $a11100.l
  06F0A  move.w   (a7)+, sr
  06F0C  move.w   sr, -(a7)
  06F0E  ori.w    #$700, sr
  06F12  move.w   #$100, $a11100.l
loc_06F1A:
  06F1A  btst.b   #$0, $a11100.l
  06F22  bne.b    loc_06F1A
  06F24  lea.l    $c00004.l, a4
  06F2A  move.w   $fdf6.w, d4
  06F2E  bset.b   #$4, d4
  06F32  move.w   d4, (a4)
  06F34  move.l   #$94059300, (a4)
  06F3A  move.l   #$969595f0, (a4)
  06F40  move.w   #$9701, (a4)
  06F44  move.w   #$6000, (a4)
  06F48  move.w   #$82, -(a7)
  06F4C  move.w   (a7)+, (a4)
  06F4E  move.w   $fdf6.w, (a4)
  06F52  move.l   #$60000002, (a4)
  06F58  move.w   $32be0.l, -$4(a4)
  06F60  move.w   #$0, $a11100.l
  06F68  move.w   (a7)+, sr
  06F6A  move.w   sr, -(a7)
  06F6C  ori.w    #$700, sr
  06F70  move.w   #$100, $a11100.l
loc_06F78:
  06F78  btst.b   #$0, $a11100.l
  06F80  bne.b    loc_06F78
  06F82  lea.l    $c00004.l, a4
  06F88  move.w   $fdf6.w, d4
  06F8C  bset.b   #$4, d4
  06F90  move.w   d4, (a4)
  06F92  move.l   #$94009380, (a4)
  06F98  move.l   #$96af95d4, (a4)
  06F9E  move.w   #$9701, (a4)
  06FA2  move.w   #$7000, (a4)
  06FA6  move.w   #$82, -(a7)
  06FAA  move.w   (a7)+, (a4)
  06FAC  move.w   $fdf6.w, (a4)
  06FB0  move.l   #$70000002, (a4)
  06FB6  move.w   $35fa8.l, -$4(a4)
  06FBE  move.w   #$0, $a11100.l
  06FC6  move.w   (a7)+, sr
  06FC8  lea.l    $753e.l, a6
  06FCE  bsr.w    paleta_carrega_linha
  06FD2  lea.l    $748e.l, a6
  06FD8  move.l   #$608e0003, d5
  06FDE  moveq    #$19, d7
  06FE0  moveq    #$1, d6
  06FE2  move.w   #$500, d4
  06FE6  jsr      desenha_mapa_de_bytes.l
  06FEC  lea.l    $74c2(pc), a0
  06FF0  btst.b   #$7, $a10001.l
  06FF8  bne.b    loc_06FFE
  06FFA  lea.l    $74e4(pc), a0
loc_06FFE:
  06FFE  jsr      escreve_texto.l
  07004  lea.l    $34998.l, a6
  0700A  move.l   #$62880003, d5
  07010  moveq    #$7, d7
  07012  moveq    #$7, d6
  07014  move.w   #$2300, d4
  07018  jsr      desenha_mapa_de_bytes.l
  0701E  lea.l    $349d8.l, a6
  07024  move.l   #$62980003, d5
  0702A  moveq    #$7, d7
  0702C  moveq    #$7, d6
  0702E  move.w   #$2300, d4
  07032  jsr      desenha_mapa_de_bytes.l
  07038  lea.l    $34a18.l, a6
  0703E  move.l   #$62a80003, d5
  07044  moveq    #$7, d7
  07046  moveq    #$7, d6
  07048  move.w   #$2300, d4
  0704C  jsr      desenha_mapa_de_bytes.l
  07052  lea.l    $34a58.l, a6
  07058  move.l   #$62b80003, d5
  0705E  moveq    #$7, d7
  07060  moveq    #$7, d6
  07062  move.w   #$2300, d4
  07066  jsr      desenha_mapa_de_bytes.l
  0706C  lea.l    $7506(pc), a0
  07070  jsr      escreve_texto.l
  07076  lea.l    $7510(pc), a0
  0707A  jsr      escreve_texto.l
  07080  lea.l    $751e(pc), a0
  07084  jsr      escreve_texto.l
  0708A  lea.l    $7528(pc), a0
  0708E  jsr      escreve_texto.l
  07094  lea.l    $7532(pc), a0
  07098  jsr      escreve_texto.l
  0709E  move.w   #$0, d5
  070A2  move.w   #$0, d6
  070A6  move.w   #$f, d7
  070AA  lea.l    $a5e0.l, a6
  070B0  bsr.w    paleta_fade_linha
  070B4  move.w   #$2, $ef0c.w
  070BA  move.w   #$4, $f00c.w
  070C0  bsr.w    rotina_07126
  070C4  move.w   #$0, d1
  070C8  jsr      espera_quadros.l
  070CE  bset.b   #$6, $fdf7.w
  070D4  move.w   $fdf6.w, $c00004.l
  070DC  move.l   #$118, d0
  070E2  moveq    #$0, d1
  070E4  jmp      som_toca.l

rotina_070EA:
  070EA  asl.w    #$2, d0
  070EC  lea.l    $c00000.l, a5
  070F2  move.w   #$8780, d4
  070F6  lea.l    $7598(pc), a0
  070FA  lea.l    (a0, d0.w), a0
  070FE  moveq    #$4, d0
loc_07100:
  07100  clr.w    d2
  07102  move.b   (a0)+, d2
  07104  asl.w    #$2, d2
  07106  lea.l    (a2, d2.w), a1
  0710A  move.l   d5, $4(a5)
  0710E  move.w   #$2, d1
loc_07112:
  07112  move.b   (a1)+, d4
  07114  move.w   d4, (a5)
  07116  dbra     d1, loc_07112
  0711A  addi.l   #$1000000, d5
  07120  dbra     d0, loc_07100
  07124  rts

rotina_07126:
  07126  lea.l    $73b2(pc), a1
  0712A  lea.l    $ef74.w, a0
  0712E  move.l   #$69160003, (a0)+
  07134  move.w   $ef0c.w, d0
  07138  asl.w    #$2, d0
  0713A  btst.b   #$7, $a10001.l
  07142  bne.b    loc_0714E
  07144  cmpi.w   #$18, d0
  07148  bne.b    loc_0714E
  0714A  adda.w   #$8, a1
loc_0714E:
  0714E  move.l   (a1, d0.w), (a0)+
  07152  move.l   $4(a1, d0.w), (a0)
  07156  lea.l    $73b2(pc), a1
  0715A  lea.l    $f074.w, a0
  0715E  move.l   #$692e0003, (a0)+
  07164  move.w   $f00c.w, d0
  07168  asl.w    #$2, d0
  0716A  btst.b   #$7, $a10001.l
  07172  bne.b    loc_0717E
  07174  cmpi.w   #$18, d0
  07178  bne.b    loc_0717E
  0717A  adda.w   #$8, a1
loc_0717E:
  0717E  move.l   (a1, d0.w), (a0)+
  07182  move.l   $4(a1, d0.w), (a0)
  07186  move.w   $ef0c.w, d0
  0718A  add.w    d0, d0
  0718C  lea.l    $73da(pc), a6
  07190  movea.l  (a6, d0.w), a6
  07194  btst.b   #$7, $a10001.l
  0719C  bne.b    loc_071A8
  0719E  cmpi.w   #$c, d0
  071A2  bne.b    loc_071A8
  071A4  adda.w   #$14, a6
loc_071A8:
  071A8  move.l   #$67840003, d5
  071AE  moveq    #$9, d7
  071B0  moveq    #$1, d6
  071B2  move.w   #$500, d4
  071B6  jsr      desenha_mapa_de_bytes.l
  071BC  lea.l    $7580(pc), a2
  071C0  move.w   $ef0c.w, d0
  071C4  move.l   #$68980003, d5
  071CA  bsr.w    rotina_070EA
  071CE  lea.l    $fa00.w, a0
  071D2  move.w   #$580, $a(a0)
  071D8  move.w   #$98, $c(a0)
  071DE  move.w   #$ffff, $10(a0)
  071E4  move.w   #$0, $e(a0)
  071EA  move.b   #$10, $1e(a0)
  071F0  move.w   $ef0c.w, d0
  071F4  lsl.w    #$5, d0
  071F6  addi.w   #$26, d0
  071FA  move.w   d0, $2(a0)
  071FE  move.w   #$5c, $6(a0)
  07204  tst.w    $fc18.w
  07208  beq.w    loc_07290
  0720C  bset.b   #$4, $f01e.w
  07212  lea.l    $fa20.w, a0
  07216  move.w   #$580, $a(a0)
  0721C  move.w   #$9a, $c(a0)
  07222  move.w   #$ffff, $10(a0)
  07228  move.w   #$0, $e(a0)
  0722E  move.b   #$10, $1e(a0)
  07234  move.w   $f00c.w, d0
  07238  lsl.w    #$5, d0
  0723A  addi.w   #$46, d0
  0723E  move.w   d0, $2(a0)
  07242  move.w   #$5c, $6(a0)
  07248  move.w   $f00c.w, d0
  0724C  asl.w    #$1, d0
  0724E  lea.l    $73da(pc), a6
  07252  movea.l  (a6, d0.w), a6
  07256  btst.b   #$7, $a10001.l
  0725E  bne.b    loc_0726A
  07260  cmpi.w   #$c, d0
  07264  bne.b    loc_0726A
  07266  adda.w   #$14, a6
loc_0726A:
  0726A  move.l   #$67ba0003, d5
  07270  moveq    #$9, d7
  07272  moveq    #$1, d6
  07274  move.w   #$500, d4
  07278  jsr      desenha_mapa_de_bytes.l
  0727E  lea.l    $758c(pc), a2
  07282  move.w   $f00c.w, d0
  07286  move.l   #$68b40003, d5
  0728C  bsr.w    rotina_070EA
loc_07290:
  07290  clr.l    $fc50.w
  07294  lea.l    $ef00.w, a0
  07298  bsr.w    rotina_07334
  0729C  tst.w    $fc18.w
  072A0  beq.w    loc_072AC
  072A4  lea.l    $100(a0), a0
  072A8  bsr.w    rotina_07334
loc_072AC:
  072AC  move.w   #$2300, d4
  072B0  tst.b    $fc50.w
  072B4  beq.b    loc_072BA
  072B6  move.w   #$4300, d4
loc_072BA:
  072BA  lea.l    $34998.l, a6
  072C0  move.l   #$62880003, d5
  072C6  moveq    #$7, d7
  072C8  moveq    #$7, d6
  072CA  bsr.w    desenha_mapa_de_bytes
  072CE  move.w   #$2300, d4
  072D2  tst.b    $fc51.w
  072D6  beq.b    loc_072DC
  072D8  move.w   #$4300, d4
loc_072DC:
  072DC  lea.l    $349d8.l, a6
  072E2  move.l   #$62980003, d5
  072E8  moveq    #$7, d7
  072EA  moveq    #$7, d6
  072EC  bsr.w    desenha_mapa_de_bytes
  072F0  move.w   #$2300, d4
  072F4  tst.b    $fc52.w
  072F8  beq.b    loc_072FE
  072FA  move.w   #$4300, d4
loc_072FE:
  072FE  lea.l    $34a18.l, a6
  07304  move.l   #$62a80003, d5
  0730A  moveq    #$7, d7
  0730C  moveq    #$7, d6
  0730E  bsr.w    desenha_mapa_de_bytes
  07312  move.w   #$2300, d4
  07316  tst.b    $fc53.w
  0731A  beq.b    loc_07320
  0731C  move.w   #$4300, d4
loc_07320:
  07320  lea.l    $34a58.l, a6
  07326  move.l   #$62b80003, d5
  0732C  moveq    #$7, d7
  0732E  moveq    #$7, d6
  07330  bra.w    desenha_mapa_de_bytes

rotina_07334:
  07334  cmpi.w   #$0, $c(a0)
  0733A  bne.b    loc_07352
  0733C  tst.b    $3a(a0)
  07340  bne.b    loc_0734C
  07342  btst.b   #$3, $fc11.w
  07348  beq.b    loc_0734C
  0734A  rts
loc_0734C:
  0734C  st.b     $fc50.w
  07350  rts
loc_07352:
  07352  cmpi.w   #$2, $c(a0)
  07358  bne.b    loc_07370
  0735A  tst.b    $3a(a0)
  0735E  bne.b    loc_0736A
  07360  btst.b   #$3, $fc11.w
  07366  beq.b    loc_0736A
  07368  rts
loc_0736A:
  0736A  st.b     $fc51.w
  0736E  rts
loc_07370:
  07370  cmpi.w   #$4, $c(a0)
  07376  bne.b    loc_0738E
  07378  tst.b    $3a(a0)
  0737C  bne.b    loc_07388
  0737E  btst.b   #$3, $fc11.w
  07384  beq.b    loc_07388
  07386  rts
loc_07388:
  07388  st.b     $fc52.w
  0738C  rts
loc_0738E:
  0738E  cmpi.w   #$6, $c(a0)
  07394  bne.b    loc_073AA
  07396  tst.b    $3a(a0)
  0739A  bne.b    loc_073A6
  0739C  btst.b   #$3, $fc11.w
  073A2  beq.b    loc_073A6
  073A4  rts
loc_073A6:
  073A6  st.b     $fc53.w
loc_073AA:
  073AA  rts
  073AC  dc       9580 96d4 977f 4d41 5820 2000 0000 4158 454c 2000 0000 424c 415a 4500 0000 534b
  073CC  dc       4154 4500 0000 5341 4d4d 5900 0000 0000 73ea 0000 73fe 0000 7412 0000 7426 3e3e
  073EC  dc       1012 0002 4042 3e3e 3e3e 1113 0103 4143 3e3e 3e00 0240 4204 063c 3e3e 3e01 0341
  0740C  dc       4305 073d 3f3e 3032 3c3e 0002 484a 0406 3133 3d3f 0103 494b 0507 2022 383a 0002
  0742C  dc       2426 0406 2123 393b 0103 2527 0507 2022 0002 1012 1012 4446 2123 0103 1113 1113
  0744C  dc       4547 65a0 0003 3120 504c 4159 4552 0000 66a0 0003 3220 504c 4159 4552 5300 67a0
  0746C  dc       0003 4455 454c 0000 67a0 0003 4241 5454 4c49 4e47 0000 68a0 0003 4f50 5449 4f4e
  0748C  dc       5300 2022 0406 3c3e 0406 3436 2426 3e3e 181a 3c3e 0002 4446 0406 1c1e 2123 0507
  074AC  dc       3d3f 0507 3537 2527 3e3e 191b 3d3f 0103 4547 0507 1d1f 620e 0003 4d41 5820 2020
  074CC  dc       2041 5845 4c20 2020 2042 4c41 5a45 2020 2053 4b41 5445 0000 620e 0003 4d41 5820
  074EC  dc       2020 2041 5845 4c20 2020 2042 4c41 5a45 2020 2053 414d 4d59 0000 68a4 0003 504f
  0750C  dc       5745 5200 69a0 0003 5445 4348 4e49 5155 4500 6aa4 0003 5350 4545 4400 6ba4 0003
  0752C  dc       4a55 4d50 0000 6ca2 0003 5354 414d 494e 4100 201f 0000 0aaa 0000 0468 0224 0002
  0754C  dc       0026 0004 0000 0842 0420 068a 0422 048a 0046 0246 0000 0eee 0222 08ae 046a 0248
  0756C  dc       044e 0228 0226 0c66 0842 0ace 0644 06ce 008a 068c 8080 9a80 809a 9a80 9a9a 9a80
  0758C  dc       9a80 8080 9a9a 8080 9a9a 9a80 0201 0000 0200 0000 0102 0100 0100 0000 0101 0101
  075AC  dc       0100 0000 0001 0202 0000 0000 67a2 0003 5354 4147 4520 0000 679e 0003 5350 4543
  075CC  dc       4941 4c20 4f4e 2000 679e 0003 5350 4543 4941 4c20 4f46 4600 671c 0003 5052 4553
  075EC  dc       5320 4220 4255 5454 4f4e 0000 679e 0003 2020 544f 2045 5849 5420 2000 671c 0003
  0760C  dc       2020 2020 2020 2020 2020 2020 2020 0000 679e 0003 2020 2020 2020 2020 2020 2000
