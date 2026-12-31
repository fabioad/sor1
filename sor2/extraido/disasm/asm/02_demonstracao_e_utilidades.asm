; 02_demonstracao_e_utilidades: Gravacao e leitura da demonstracao, textos, mapas, paletas, pontos, controles
; ROM 0x011E4 a 0x030BF
; $xxxx.w >= $8000 = RAM $FFxxxx. a2 = objeto em execucao. dc = dado.

loc_011E4:
  011E4  rts
  011E6  dc       0000 1226 0000 1332 0000 15f4 0000 15f4 0000 15f4 0000 15f4 0000 15f4 0000 15f4
  01206  dc       0000 0000 0000 15f4 0000 15f4 0000 0000 0000 15f4 0000 15f4 0000 15f4 0000 0000
  01226  dc       0803 0902 0827 0927 0824 0918 2918 090b 1906 1811 0802 0029 1013 000f 0806 0a06
  01246  dc       0203 060b 020a 0a08 0808 0008 1004 1803 0807 0001 0804 1803 1006 1802 0801 1805
  01266  dc       1003 1803 0801 1804 1006 0003 010f 0902 0112 0502 0410 1404 040c 1408 060b 0206
  01286  dc       0a01 0801 1802 0810 0006 0414 1431 040f 0616 0401 0001 0801 1801 080e 0a2a 4a27
  012A6  dc       0a16 0829 0006 0451 0502 4502 4407 040f 002c 0844 0007 1003 1801 0009 0803 1803
  012C6  dc       1007 0002 0803 1805 1005 0002 0801 000a 0209 0a06 0203 0607 040d 2403 200e 0001
  012E6  dc       1019 000f 081c 0a04 1a19 1806 080a 0015 0830 1835 0809 1806 0809 0009 0805 1804
  01306  dc       0004 0803 1802 0807 1803 0807 1804 080a 0003 0801 1801 0806 0004 0414 1408 0408
  01326  dc       1410 040c 440a 040f 0015 ff00 0102 0902 087d 280c 080b 1807 081a 0054 0a1d 1815
  01346  dc       1007 0003 0806 1804 1005 0005 4011 0013 0417 143e 040c 1408 040a 140e 040e 140b
  01366  dc       040e 0514 1514 1102 1803 1008 0001 080d 1805 1002 0806 1806 1001 1805 0802 0005
  01386  dc       1001 1802 0807 1807 0807 0005 021b 0608 161f 060e 1608 060c 160a 060f 0a08 0804
  013A6  dc       0a80 0807 0a15 080b 1834 080d 1809 080c 180e 080c 001a 0601 0403 1424 040f 140f
  013C6  dc       040c 2411 040c 0003 0805 1810 0811 0010 043d 0517 1514 050d 1511 050c 150a 050c
  013E6  dc       1508 050c 1505 050c 1504 050c 040b 0008 0a40 0831 0004 0825 0a04 082e 0931 0814
  01406  dc       480d 0816 003a 0a48 0894 0a10 4a18 0a13 080b 000a 027c 0a14 08c2 090f 081a 095e
  01426  dc       0808 0909 4913 0917 0817 0012 046c 0015 0420 0008 0408 0007 0404 0008 0403 000b
  01446  dc       0402 0007 0403 0601 0405 1403 040a 0002 0404 1403 1005 0404 000c 0404 0516 0419
  01466  dc       1409 040f 1413 040c 1408 040c 000e 0403 1403 1007 1402 0403 0007 0403 1404 040d
  01486  dc       1405 040c 0004 0849 1840 080d 1809 080c 0005 0403 1406 0412 1445 1002 000f 021a
  014A6  dc       0601 0407 0004 0208 0a0d 0812 0a49 0809 180c 0812 1812 080f 1810 383e 1813 1a1a
  014C6  dc       1202 0601 040a 0602 0406 002b 0454 0009 0406 0008 0403 0009 0403 051b 0111 0502
  014E6  dc       0405 0601 1612 060d 0209 0a34 1a0a 0a10 0806 0007 0825 0916 0804 0003 0805 1802
  01506  dc       1005 0002 0802 1803 1005 0003 0802 1803 1006 0003 0801 1805 1004 1804 0801 1805
  01526  dc       1002 1803 0804 0007 1019 012b 0905 1974 1803 1009 0010 0849 1811 1006 180d 080e
  01546  dc       1815 1005 000a 0802 1815 080d 180a 0809 0a05 0608 161f 060f 160b 060d 0409 240a
  01566  dc       040b 1417 040e 0077 4009 0014 1020 1810 3882 180c 0849 0004 1021 0008 1007 000e
  01586  dc       1008 000a 0804 1803 080b 1814 0811 1831 080d 0a0f 1a1f 180b 0803 180a 080c 0607
  015A6  dc       0402 1404 040e 0012 101c 141b 340c 140c 101f 1408 100e 1412 045d 0025 080b 0955
  015C6  dc       0111 050c 150c 1451 1005 1803 1619 1402 1009 0003 082d 0a13 0814 0a1e 081c 0a1b
  015E6  dc       0816 0a13 0202 0a01 0805 0002 ff00

demo_toca:
  015F4  lea.l    $162c(pc), a0
  015F8  moveq    #$e, d0
loc_015FA:
  015FA  move.w   (a0)+, $c00004.l
  01600  dbra     d0, loc_015FA
  01604  lea.l    $162c(pc), a0
  01608  lea.l    $fdf4.w, a1
  0160C  move.l   (a0)+, (a1)+
  0160E  move.l   (a0)+, (a1)+
  01610  move.w   (a0)+, (a1)+
  01612  btst.b   #$6, $a10001.l
  0161A  beq.b    loc_0162A
  0161C  move.w   $164a(pc), $c00004.l
  01624  move.w   $164a(pc), $fdf6.w
loc_0162A:
  0162A  rts
  0162C  dc       8004 8124 9001 8b00 8c81 8230 8334 8407 856a 8700 8a00 8d36 8f02 9100 9200 812c

rotina_0164C:
  0164C  move.l   #$c0000000, $c00004.l
  01656  move.w   #$0, $c00000.l
  0165E  bsr.w    rotina_016A2
  01662  bsr.w    rotina_016B8

rotina_01666:
  01666  move.l   #$40000000, d5
  0166C  move.w   #$1f, d7
  01670  bsr.w    rotina_016F6
  01674  bsr.w    rotina_01688
  01678  bsr.w    rotina_016E0
  0167C  bsr.w    rotina_016EC
  01680  bsr.w    rotina_016D4
  01684  bra.w    loc_017F0

rotina_01688:
  01688  clr.l    $ec80.w
  0168C  move.l   #$54000003, $c00004.l
  01696  move.l   #$0, $c00000.l
  016A0  rts

rotina_016A2:
  016A2  move.l   #$58000003, $c00004.l
  016AC  move.l   #$0, $c00000.l
  016B6  rts

rotina_016B8:
  016B8  move.l   #$40000010, d5
  016BE  moveq    #$27, d7
  016C0  moveq    #$0, d6

rotina_016C2:
  016C2  move.l   d5, $c00004.l
loc_016C8:
  016C8  move.w   d6, $c00000.l
  016CE  dbra     d7, loc_016C8
  016D2  rts

rotina_016D4:
  016D4  move.l   #$50000003, d5
  016DA  move.w   #$dff, d7
  016DE  bra.b    rotina_016F6

rotina_016E0:
  016E0  move.l   #$40000003, d5
  016E6  move.w   #$fff, d7
  016EA  bra.b    rotina_016F6

rotina_016EC:
  016EC  move.l   #$60000003, d5
  016F2  move.w   #$fff, d7

rotina_016F6:
  016F6  moveq    #$0, d6
  016F8  move.w   sr, -(a7)
  016FA  ori.w    #$700, sr
  016FE  lea.l    $c00004.l, a4
  01704  move.w   #$8f01, (a4)
  01708  move.w   $fdf6.w, d4
  0170C  bset.b   #$4, d4
  01710  move.w   d4, (a4)
  01712  move.l   #$940000, d4
  01718  move.w   d7, d4
  0171A  lsl.l    #$8, d4
  0171C  move.w   #$9300, d4
  01720  move.b   d7, d4
  01722  move.l   d4, (a4)
  01724  move.w   #$9780, (a4)
  01728  ori.l    #$40000080, d5
  0172E  move.l   d5, (a4)
  01730  move.b   d6, -$4(a4)
loc_01734:
  01734  move.w   (a4), d4
  01736  btst.b   #$1, d4
  0173A  bne.b    loc_01734
  0173C  move.w   $fdf6.w, (a4)
  01740  move.w   #$8f02, (a4)
  01744  move.w   (a7)+, sr
  01746  rts
  01748  lea.l    $c00004.l, a4
  0174E  move.w   #$8f01, (a4)
  01752  move.w   $fdf6.w, d4
  01756  bset.b   #$4, d4
  0175A  move.w   d4, (a4)
  0175C  move.l   #$940000, d4
  01762  move.w   d7, d4
  01764  lsl.l    #$8, d4
  01766  move.w   #$9300, d4
  0176A  move.b   d7, d4
  0176C  move.l   d4, (a4)
  0176E  move.l   #$960000, d4
  01774  move.w   d6, d4
  01776  lsl.l    #$8, d4
  01778  move.w   #$9500, d4
  0177C  move.b   d6, d4
  0177E  move.l   d4, (a4)
  01780  move.w   #$97c0, (a4)
  01784  ori.w    #$c0, d5
  01788  move.l   d5, (a4)
loc_0178A:
  0178A  move.w   (a4), d4
  0178C  btst.b   #$1, d4
  01790  bne.b    loc_0178A
  01792  move.w   $fdf6.w, (a4)
  01796  move.w   #$8f02, (a4)
  0179A  rts
  0179C  move.l   d5, $c00004.l
loc_017A2:
  017A2  move.w   $c00000.l, (a5)+
  017A8  dbra     d7, loc_017A2
  017AC  rts

desenha_mapa_de_bytes:
  017AE  lea.l    $c00000.l, a5
  017B4  move.l   #$800000, d3
loc_017BA:
  017BA  move.l   d5, $4(a5)
  017BE  move.w   d7, d2
loc_017C0:
  017C0  move.b   (a6)+, d4
  017C2  move.w   d4, (a5)
  017C4  dbra     d2, loc_017C0
  017C8  add.l    d3, d5
  017CA  dbra     d6, loc_017BA
  017CE  rts

desenha_mapa_de_tiles:
  017D0  lea.l    $c00000.l, a5
  017D6  move.l   #$800000, d3
loc_017DC:
  017DC  move.l   d5, $4(a5)
  017E0  move.w   d7, d2
loc_017E2:
  017E2  move.w   (a6)+, (a5)
  017E4  dbra     d2, loc_017E2
  017E8  add.l    d3, d5
  017EA  dbra     d6, loc_017DC
  017EE  rts
loc_017F0:
  017F0  st.b     $fc4b.w
  017F4  lea.l    $ec00.w, a3
  017F8  move.w   #$1f, d7
loc_017FC:
  017FC  move.l   #$0, (a3)+
  01802  dbra     d7, loc_017FC
  01806  rts

paleta_carrega_linha:
  01808  st.b     $fc4b.w
  0180C  move.l   a3, -(a7)
  0180E  moveq    #$0, d7
  01810  move.b   (a6)+, d7
  01812  lea.l    $ec00.w, a3
  01816  adda.w   d7, a3
  01818  move.b   (a6)+, d7
loc_0181A:
  0181A  move.w   (a6)+, (a3)+
  0181C  dbra     d7, loc_0181A
  01820  movea.l  (a7)+, a3
  01822  rts

paleta_fade_para_preto:
  01824  move.w   #$7, $fc30.w
  0182A  move.w   d1, $fc2e.w
  0182E  move.w   d6, $fc36.w
  01832  move.w   d7, $fc38.w
  01836  move.l   a6, $fc32.w
loc_0183A:
  0183A  move.w   $fc2e.w, $fc3a.w
loc_01840:
  01840  move.w   #$0, d1
  01844  jsr      espera_quadros.l
  0184A  subq.w   #$1, $fc3a.w
  0184E  bpl.b    loc_01840
  01850  move.w   $fc30.w, d5
  01854  move.w   $fc36.w, d6
  01858  move.w   $fc38.w, d7
  0185C  movea.l  $fc32.w, a6
  01860  bsr.w    paleta_fade_linha
  01864  move.w   #$0, d1
  01868  jsr      espera_quadros.l
  0186E  bset.b   #$6, $fdf7.w
  01874  move.w   $fdf6.w, $c00004.l
  0187C  subq.w   #$1, $fc30.w
  01880  bpl.b    loc_0183A
  01882  rts

paleta_fade_do_preto:
  01884  clr.w    $fc30.w
  01888  move.w   d1, $fc2e.w
  0188C  move.w   d6, $fc36.w
  01890  move.w   d7, $fc38.w
  01894  move.l   a6, $fc32.w
loc_01898:
  01898  move.w   $fc2e.w, $fc3a.w
loc_0189E:
  0189E  move.w   #$0, d1
  018A2  jsr      espera_quadros.l
  018A8  subq.w   #$1, $fc3a.w
  018AC  bpl.b    loc_0189E
  018AE  move.w   $fc30.w, d5
  018B2  move.w   $fc36.w, d6
  018B6  move.w   $fc38.w, d7
  018BA  movea.l  $fc32.w, a6
  018BE  bsr.w    paleta_fade_linha
  018C2  addq.w   #$1, $fc30.w
  018C6  cmpi.w   #$8, $fc30.w
  018CC  bne.b    loc_01898
  018CE  rts

paleta_fade_linha:
  018D0  lea.l    $ec00.w, a3
  018D4  adda.w   d6, a3
  018D6  andi.w   #$7, d5
  018DA  asl.w    #$1, d5
  018DC  move.w   d5, d1
  018DE  asl.w    #$4, d5
  018E0  move.w   d5, d2
  018E2  asl.w    #$4, d5
  018E4  move.w   d5, d3
loc_018E6:
  018E6  move.w   (a6)+, d4
  018E8  move.w   d4, d0
  018EA  andi.w   #$e, d0
  018EE  sub.w    d1, d0
  018F0  bpl.b    loc_018F4
  018F2  clr.w    d0
loc_018F4:
  018F4  move.w   d0, (a3)
  018F6  move.w   d4, d0
  018F8  andi.w   #$e0, d0
  018FC  sub.w    d2, d0
  018FE  bpl.b    loc_01902
  01900  clr.w    d0
loc_01902:
  01902  or.w     d0, (a3)
  01904  move.w   d4, d0
  01906  andi.w   #$e00, d0
  0190A  sub.w    d3, d0
  0190C  bpl.b    loc_01910
  0190E  clr.w    d0
loc_01910:
  01910  or.w     d0, (a3)+
  01912  dbra     d7, loc_018E6
  01916  st.b     $fc4b.w
  0191A  rts

dma_da_paleta:
  0191C  tst.b    $fc4b.w
  01920  beq.w    loc_01996
  01924  sf.b     $fc4b.w
  01928  btst.b   #$6, $a10001.l
  01930  beq.b    loc_0193A
  01932  move.w   #$6ee, d7
loc_01936:
  01936  dbra     d7, loc_01936
loc_0193A:
  0193A  move.w   sr, -(a7)
  0193C  ori.w    #$700, sr
  01940  move.w   #$100, $a11100.l
loc_01948:
  01948  btst.b   #$0, $a11100.l
  01950  bne.b    loc_01948
  01952  lea.l    $c00004.l, a4
  01958  move.w   $fdf6.w, d4
  0195C  bset.b   #$4, d4
  01960  move.w   d4, (a4)
  01962  move.l   #$94009340, (a4)
  01968  move.l   #$96f69500, (a4)
  0196E  move.w   #$977f, (a4)
  01972  move.w   #$c000, (a4)
  01976  move.w   #$80, -(a7)
  0197A  move.w   (a7)+, (a4)
  0197C  move.w   $fdf6.w, (a4)
  01980  move.l   #$c0000000, (a4)
  01986  move.w   $ec00.w, -$4(a4)
  0198C  move.w   #$0, $a11100.l
  01994  move.w   (a7)+, sr
loc_01996:
  01996  rts

rotina_01998:
  01998  moveq    #$40, d7
  0199A  move.b   d7, $a10009.l
  019A0  move.b   d7, $a1000b.l
  019A6  move.b   d7, $a1000d.l
  019AC  rts

le_controles:
  019AE  move.w   #$100, $a11100.l
loc_019B6:
  019B6  btst.b   #$0, $a11100.l
  019BE  bne.b    loc_019B6
  019C0  bsr.b    rotina_019CC
  019C2  move.w   #$0, $a11100.l
  019CA  rts

rotina_019CC:
  019CC  lea.l    $fc08.w, a5
  019D0  lea.l    $a10003.l, a6
  019D6  bsr.w    rotina_019DC
  019DA  addq.w   #$2, a6

rotina_019DC:
  019DC  move.b   #$0, (a6)
  019E0  nop
  019E2  nop
  019E4  move.b   (a6), d7
  019E6  move.b   d7, d4
  019E8  asl.b    #$2, d7
  019EA  move.b   #$40, (a6)
  019EE  andi.w   #$c0, d7
  019F2  move.b   (a6), d6
  019F4  andi.w   #$3f, d6
  019F8  move.b   d6, d5
  019FA  or.b     d6, d7
  019FC  not.b    d7
  019FE  move.b   (a5), d6
  01A00  eor.b    d7, d6
  01A02  move.b   d7, (a5)+
  01A04  and.b    d7, d6
  01A06  move.b   d6, (a5)+
  01A08  cmp.b    d4, d5
  01A0A  bne.b    loc_01A12
  01A0C  st.b     $fc6d.w
  01A10  rts
loc_01A12:
  01A12  sf.b     $fc6d.w
  01A16  rts

espera_quadros:
  01A18  move.w   d1, -(a7)
  01A1A  jsr      desenha_objetos.l
  01A20  lea.l    $ec80.w, a6
  01A24  move.w   $fc14.w, d0
  01A28  bne.b    loc_01A34
  01A2A  clr.w    (a6)+
  01A2C  clr.w    (a6)+
  01A2E  clr.w    (a6)+
  01A30  clr.w    (a6)
  01A32  bra.b    loc_01A3A
loc_01A34:
  01A34  asl.w    #$3, d0
  01A36  clr.b    -$5(a6, d0.w)
loc_01A3A:
  01A3A  move.w   (a7)+, d1
  01A3C  ori.w    #$700, sr
  01A40  move.b   #$3, $fc10.w
  01A46  sf.b     $fc4b.w
  01A4A  andi.w   #$f8ff, sr
loc_01A4E:
  01A4E  tst.b    $fc10.w
  01A52  bne.b    loc_01A4E
  01A54  clr.w    $fc14.w
  01A58  dbra     d1, espera_quadros
  01A5C  rts

soma_pontos:
  01A5E  ori.w    #$700, sr
  01A62  move.b   #$2, $fc10.w
  01A68  andi.w   #$f8ff, sr
loc_01A6C:
  01A6C  tst.b    $fc10.w
  01A70  bne.b    loc_01A6C
  01A72  clr.w    $fc14.w
  01A76  dbra     d1, soma_pontos
  01A7A  rts
  01A7C  lea.l    $ec80.w, a6
  01A80  move.w   $fc14.w, d0
  01A84  lsl.w    #$3, d0
  01A86  adda.w   d0, a6
  01A88  clr.w    d0
  01A8A  move.b   $c00008.l, d0
  01A90  addi.b   #$20, d0
  01A94  addi.w   #$60, d0
  01A98  cmp.w    $fcdc.w, d0
  01A9C  bls.b    loc_01AA8
  01A9E  move.w   d0, $fcdc.w
  01AA2  move.w   #$3c, $fcde.w
loc_01AA8:
  01AA8  subq.w   #$1, $fcde.w
  01AAC  bpl.b    loc_01AB2
  01AAE  clr.w    $fcdc.w
loc_01AB2:
  01AB2  cmpi.w   #$50, $fc14.w
  01AB8  beq.b    loc_01AF0
  01ABA  addq.w   #$1, $fc14.w
  01ABE  move.w   $fcdc.w, (a6)+
  01AC2  move.b   #$5, (a6)+
  01AC6  move.b   $fc15.w, (a6)+
  01ACA  move.w   #$87f4, (a6)+
  01ACE  move.w   #$80, (a6)+
  01AD2  cmpi.w   #$50, $fc14.w
  01AD8  beq.b    loc_01AF0
  01ADA  addq.w   #$1, $fc14.w
  01ADE  move.w   d0, (a6)+
  01AE0  move.b   #$5, (a6)+
  01AE4  move.b   $fc15.w, (a6)+
  01AE8  move.w   #$87f0, (a6)+
  01AEC  move.w   #$80, (a6)
loc_01AF0:
  01AF0  rts

escreve_texto:
  01AF2  lea.l    $c00000.l, a1
  01AF8  move.l   (a0)+, $4(a1)

rotina_01AFC:
  01AFC  moveq    #$0, d0
  01AFE  move.b   (a0)+, d0
  01B00  beq.b    loc_01B0A
  01B02  add.w    $fc12.w, d0
  01B06  move.w   d0, (a1)
  01B08  bra.b    rotina_01AFC
loc_01B0A:
  01B0A  rts

rotina_01B0C:
  01B0C  move.w   #$8f80, $c00004.l
  01B14  lea.l    $c00000.l, a0
  01B1A  move.l   d1, $4(a0)
  01B1E  andi.w   #$f, d0
  01B22  asl.w    #$1, d0
  01B24  addi.w   #$5c, d0
  01B28  add.w    $fc12.w, d0
  01B2C  move.w   d0, (a0)
  01B2E  addq.w   #$1, d0
  01B30  move.w   d0, (a0)
  01B32  move.w   #$8f02, $c00004.l
  01B3A  rts

rotina_01B3C:
  01B3C  lea.l    $96(a2), a0
  01B40  tst.b    $3(a0)
  01B44  bne.b    loc_01B48
  01B46  rts
loc_01B48:
  01B48  sf.b     $99(a2)
  01B4C  move.l   $74(a2), d1
  01B50  addi.l   #$c0000, d1
  01B56  lea.l    $c00000.l, a1
  01B5C  move.l   d1, $4(a1)
  01B60  move.w   #$2, d1
loc_01B64:
  01B64  clr.w    d0
  01B66  move.b   (a0), d0
  01B68  lsr.b    #$4, d0
  01B6A  bne.b    loc_01B98
  01B6C  move.b   #$3b, d0
  01B70  add.w    $fc12.w, d0
  01B74  move.w   d0, (a1)
  01B76  move.b   (a0)+, d0
  01B78  andi.w   #$f, d0
  01B7C  bne.b    loc_01BA8
  01B7E  tst.w    d1
  01B80  beq.b    loc_01BA8
  01B82  move.b   #$3b, d0
  01B86  add.w    $fc12.w, d0
  01B8A  move.w   d0, (a1)
  01B8C  dbra     d1, loc_01B64
  01B90  rts
loc_01B92:
  01B92  clr.w    d0
  01B94  move.b   (a0), d0
  01B96  lsr.b    #$4, d0
loc_01B98:
  01B98  addi.b   #$30, d0
  01B9C  add.w    $fc12.w, d0
  01BA0  move.w   d0, (a1)
  01BA2  move.b   (a0)+, d0
  01BA4  andi.w   #$f, d0
loc_01BA8:
  01BA8  addi.b   #$30, d0
  01BAC  add.w    $fc12.w, d0
  01BB0  move.w   d0, (a1)
  01BB2  dbra     d1, loc_01B92
  01BB6  rts

soma_pontos_bcd:
  01BB8  lea.l    $99(a2), a0
  01BBC  st.b     (a0)
  01BBE  move.w   sr, -(a7)
  01BC0  movem.l  d1-d4/a6, -(a7)
  01BC4  sf.b     d4
  01BC6  move.w   #$4, ccr
  01BCA  move.w   #$2, d0
loc_01BCE:
  01BCE  abcd.b   -(a1), -(a0)
  01BD0  dbra     d0, loc_01BCE
  01BD4  bcc.b    loc_01C04
  01BD6  lea.l    $96(a2), a0
  01BDA  move.w   #$2, d0
loc_01BDE:
  01BDE  move.b   #$99, (a0)+
  01BE2  dbra     d0, loc_01BDE
loc_01BE6:
  01BE6  tst.b    d4
  01BE8  beq.b    loc_01BFC
  01BEA  bsr.w    rotina_01CC4
  01BEE  move.l   #$428, d0
  01BF4  moveq    #$0, d1
  01BF6  jsr      som_toca.l
loc_01BFC:
  01BFC  movem.l  (a7)+, d1-d4/a6
  01C00  move.w   (a7)+, sr
  01C02  rts
loc_01C04:
  01C04  tst.b    $fcfe.w
  01C08  bne.b    loc_01BE6
  01C0A  lea.l    $96(a2), a0
  01C0E  lea.l    $b0(a2), a1
  01C12  move.w   #$2, d0
loc_01C16:
  01C16  cmpm.b   (a1)+, (a0)+
  01C18  bhi.b    loc_01C20
  01C1A  bcs.b    loc_01BE6
  01C1C  dbra     d0, loc_01C16
loc_01C20:
  01C20  move.b   $b3(a2), d0
  01C24  andi.w   #$fc, d0
  01C28  beq.w    loc_01BE6
  01C2C  lea.l    $a572.l, a0
  01C32  move.l   (a0, d0.w), $b0(a2)
  01C38  st.b     d4
  01C3A  addq.w   #$1, $82(a2)
  01C3E  bra.b    loc_01C04

rotina_01C40:
  01C40  move.w   #$8760, $fc12.w
  01C46  move.w   sr, -(a7)
  01C48  ori.w    #$700, sr
  01C4C  move.w   #$100, $a11100.l
loc_01C54:
  01C54  btst.b   #$0, $a11100.l
  01C5C  bne.b    loc_01C54
  01C5E  lea.l    $c00004.l, a4
  01C64  move.w   $fdf6.w, d4
  01C68  bset.b   #$4, d4
  01C6C  move.w   d4, (a4)
  01C6E  move.l   #$940593f0, (a4)
  01C74  move.l   #$96909500, (a4)
  01C7A  move.w   #$9701, (a4)
  01C7E  move.w   #$7000, (a4)
  01C82  move.w   #$83, -(a7)
  01C86  move.w   (a7)+, (a4)
  01C88  move.w   $fdf6.w, (a4)
  01C8C  move.l   #$70000003, (a4)
  01C92  move.w   $32000.l, -$4(a4)
  01C9A  move.w   #$0, $a11100.l
  01CA2  move.w   (a7)+, sr
  01CA4  rts

rotina_01CA6:
  01CA6  move.l   #$51260003, d1
  01CAC  move.b   $fc3c.w, d0
  01CB0  lsr.b    #$4, d0
  01CB2  bsr.w    rotina_01B0C
  01CB6  move.b   $fc3c.w, d0
  01CBA  addi.l   #$20000, d1
  01CC0  bra.w    rotina_01B0C

rotina_01CC4:
  01CC4  move.l   $74(a2), d1
  01CC8  addi.l   #$1a0000, d1
  01CCE  move.w   $82(a2), d0
  01CD2  addq.w   #$1, d0
  01CD4  cmpi.w   #$9, d0
  01CD8  bls.b    loc_01CDE
  01CDA  move.w   #$9, d0
loc_01CDE:
  01CDE  bsr.w    rotina_01B0C
  01CE2  move.l   #$87d187d9, d3

rotina_01CE8:
  01CE8  lea.l    $74(a2), a0
  01CEC  lea.l    $c00000.l, a1
  01CF2  move.l   (a0)+, $4(a1)
  01CF6  move.w   #$7, d1
loc_01CFA:
  01CFA  moveq    #$0, d0
  01CFC  move.b   (a0)+, d0
  01CFE  beq.b    loc_01D0A
  01D00  add.w    $fc12.w, d0
  01D04  move.w   d0, (a1)
  01D06  dbra     d1, loc_01CFA
loc_01D0A:
  01D0A  move.w   $84(a2), d0
  01D0E  move.w   $fc12.w, d1
  01D12  andi.w   #$f000, d1
  01D16  or.w     d1, d0
  01D18  move.l   $74(a2), d1
  01D1C  subi.l   #$60000, d1
  01D22  move.l   d1, $4(a1)
  01D26  move.w   d0, (a1)
  01D28  addq.w   #$1, d0
  01D2A  move.w   d0, (a1)
  01D2C  addq.w   #$1, d0
  01D2E  addi.l   #$800000, d1
  01D34  move.l   d1, $4(a1)
  01D38  move.w   d0, (a1)
  01D3A  addq.w   #$1, d0
  01D3C  move.w   d0, (a1)
loc_01D3E:
  01D3E  move.w   $fc12.w, d0
  01D42  andi.w   #$f000, d0
  01D46  or.w     d0, d3
  01D48  swap     d3
  01D4A  or.w     d0, d3
  01D4C  lea.l    $c00000.l, a1
  01D52  move.l   $74(a2), d0
  01D56  addi.l   #$7e0000, d0
  01D5C  move.l   d0, $4(a1)
  01D60  move.w   $a8(a2), d0
  01D64  bpl.b    loc_01D6A
  01D66  st.b     d4
  01D68  bra.b    loc_01D72
loc_01D6A:
  01D6A  move.w   d0, d4
  01D6C  lsr.w    #$1, d4
  01D6E  andi.w   #$3, d4
loc_01D72:
  01D72  move.w   $90(a2), d1
  01D76  move.w   d3, d2
loc_01D78:
  01D78  subq.w   #$8, d0
  01D7A  bpl.b    loc_01D8E
  01D7C  tst.b    d4
  01D7E  ble.b    loc_01D86
  01D80  add.w    d4, d2
  01D82  st.b     d4
  01D84  bra.b    loc_01D8E
loc_01D86:
  01D86  move.w   $fc12.w, d2
  01D8A  addi.w   #$70, d2
loc_01D8E:
  01D8E  move.w   d2, (a1)
  01D90  dbra     d1, loc_01D78
  01D94  swap     d3
  01D96  move.w   d3, (a1)
  01D98  move.w   #$780, d2
  01D9C  move.w   #$c, d1
  01DA0  sub.w    $90(a2), d1
  01DA4  beq.b    loc_01DAC
loc_01DA6:
  01DA6  move.w   d2, (a1)
  01DA8  dbra     d1, loc_01DA6
loc_01DAC:
  01DAC  rts

barra_de_energia_do_inimigo:
  01DAE  lea.l    $ef00.w, a3
  01DB2  move.l   #$51880003, d1
  01DB8  move.w   #$87f8, d2
  01DBC  bsr.b    rotina_01DCC
  01DBE  lea.l    $100(a3), a3
  01DC2  move.l   #$51b20003, d1
  01DC8  move.w   #$87fc, d2

rotina_01DCC:
  01DCC  cmpi.w   #$34, $0(a3)
  01DD2  bcs.b    loc_01DD6
  01DD4  rts
loc_01DD6:
  01DD6  move.l   $86(a3), d0
  01DDA  bne.b    loc_01DE4
  01DDC  move.l   $8a(a3), d0
  01DE0  bne.b    loc_01DE4
loc_01DE2:
  01DE2  rts
loc_01DE4:
  01DE4  cmpi.l   #$fffff000, d0
  01DEA  bls.b    loc_01E24
  01DEC  movea.l  d0, a2
  01DEE  tst.w    $0(a2)
  01DF2  beq.b    loc_01E1C
  01DF4  cmpa.l   $aa(a3), a2
  01DF8  bne.b    loc_01E2E
  01DFA  move.w   $80(a2), d0
  01DFE  cmp.w    $a8(a2), d0
  01E02  bne.b    loc_01E2E
  01E04  move.b   $49(a3), d0
  01E08  andi.b   #$30, d0
  01E0C  bne.w    loc_01E9E
  01E10  tst.b    $a7(a3)
  01E14  beq.b    loc_01E2E
  01E16  subq.b   #$1, $9a(a3)
  01E1A  bne.b    loc_01DE2
loc_01E1C:
  01E1C  clr.l    $86(a3)
  01E20  clr.l    $8a(a3)
loc_01E24:
  01E24  tst.b    $a7(a3)
  01E28  bne.w    loc_01EBA
  01E2C  rts
loc_01E2E:
  01E2E  st.b     $a7(a3)
  01E32  move.l   d1, $74(a2)
  01E36  move.w   d2, $84(a2)
  01E3A  move.w   $c(a2), d0
  01E3E  add.w    d0, d0
  01E40  lea.l    $6d22.l, a6
  01E46  movea.l  (a6, d0.w), a6
  01E4A  move.l   a6, $a0(a3)
  01E4E  move.l   a2, $aa(a3)
  01E52  bset.b   #$6, $1e(a3)
  01E58  move.l   #$87d187da, d3
  01E5E  move.w   $82(a2), d0
  01E62  beq.b    loc_01E6A
  01E64  addi.l   #$40000, d3
loc_01E6A:
  01E6A  bsr.w    rotina_01CE8
  01E6E  move.w   $82(a2), d0
  01E72  asl.w    #$2, d0
  01E74  lea.l    $1ea6(pc, d0.w), a0
  01E78  lea.l    $c00000.l, a1
  01E7E  move.l   $74(a2), d0
  01E82  addi.l   #$100000, d0
  01E88  move.l   d0, $4(a1)
  01E8C  move.w   #$3, d1
loc_01E90:
  01E90  moveq    #$0, d0
  01E92  move.b   (a0)+, d0
  01E94  add.w    $fc12.w, d0
  01E98  move.w   d0, (a1)
  01E9A  dbra     d1, loc_01E90
loc_01E9E:
  01E9E  move.b   #$b4, $9a(a3)
  01EA4  rts
  01EA6  dc       2020 2020 2020 203a 2020 3a3a 203a 3a3a 3a3a 3a3a
loc_01EBA:
  01EBA  movea.l  $aa(a3), a2
  01EBE  move.l   d1, $74(a2)
  01EC2  sf.b     $a7(a3)
  01EC6  movea.l  $aa(a3), a2
  01ECA  clr.l    $aa(a3)
  01ECE  move.w   sr, -(a7)
  01ED0  ori.w    #$700, sr
  01ED4  lea.l    $c00000.l, a1
  01EDA  move.l   $74(a2), d1
  01EDE  subi.l   #$60000, d1
  01EE4  move.l   d1, $4(a1)
  01EE8  move.w   #$10, d7
  01EEC  move.w   #$780, d0
loc_01EF0:
  01EF0  move.w   d0, (a1)
  01EF2  dbra     d7, loc_01EF0
  01EF6  move.l   $74(a2), d1
  01EFA  addi.l   #$7a0000, d1
  01F00  move.l   d1, $4(a1)
  01F04  move.w   #$10, d7
  01F08  move.w   #$780, d0
loc_01F0C:
  01F0C  move.w   d0, (a1)
  01F0E  dbra     d7, loc_01F0C
  01F12  move.w   (a7)+, sr
  01F14  rts
  01F16  lea.l    $1f98.l, a0
  01F1C  clr.l    d4
  01F1E  move.b   d0, d4
  01F20  addi.b   #$40, d4
  01F24  bra.w    loc_01F32
  01F28  lea.l    $1f98.l, a0
  01F2E  clr.l    d4
  01F30  move.b   d0, d4
loc_01F32:
  01F32  btst.b   #$7, d4
  01F36  bne.w    loc_01F62
  01F3A  asl.b    #$1, d4
  01F3C  beq.w    loc_01F8A
  01F40  cmpi.b   #$80, d4
  01F44  beq.w    loc_01F8E
  01F48  move.w   d1, d2
  01F4A  bmi.w    loc_01F56
  01F4E  mulu.w   (a0, d4.w), d2
  01F52  swap     d2
  01F54  rts
loc_01F56:
  01F56  neg.w    d2
  01F58  mulu.w   (a0, d4.w), d2
  01F5C  swap     d2
  01F5E  neg.w    d2
  01F60  rts
loc_01F62:
  01F62  asl.b    #$1, d4
  01F64  beq.w    loc_01F8A
  01F68  cmpi.b   #$80, d4
  01F6C  beq.w    loc_01F92
  01F70  move.w   d1, d2
  01F72  bmi.w    loc_01F80
  01F76  mulu.w   (a0, d4.w), d2
  01F7A  swap     d2
  01F7C  neg.w    d2
  01F7E  rts
loc_01F80:
  01F80  neg.w    d2
  01F82  mulu.w   (a0, d4.w), d2
  01F86  swap     d2
  01F88  rts
loc_01F8A:
  01F8A  clr.w    d2
  01F8C  rts
loc_01F8E:
  01F8E  move.w   d1, d2
  01F90  rts
loc_01F92:
  01F92  move.w   d1, d2
  01F94  neg.w    d2
  01F96  rts
  01F98  dc       0000 0648 0c8f 12d5 1917 1f56 2590 2bc4 31f1 3817 3e33 4447 4a50 504d 563e 5c22
  01FB8  dc       61f7 67bd 6d74 7319 78ad 7e2e 839c 88f5 8e39 9368 987f 9d7f a267 a736 abeb b085
  01FD8  dc       b504 b968 bdae c1d8 c5e4 c9d1 cd9f d14d d4db d848 db94 debe e1c5 e4aa e76b ea09
  01FF8  dc       ec83 eed8 f109 f314 f4fa f6ba f853 f9c7 fb14 fc3b fd3a fe13 fec4 ff4e ffb1 ffec
  02018  dc       ffff ffec ffb1 ff4e fec4 fe13 fd3a fc3b fb14 f9c7 f853 f6ba f4fa f314 f109 eed8
  02038  dc       ec83 ea09 e76b e4aa e1c5 debe db94 d848 d4db d14d cd9f c9d1 c5e4 c1d8 bdae b968
  02058  dc       b504 b085 abeb a736 a267 9d7f 987f 9368 8e39 88f5 839c 7e2e 78ad 7319 6d74 67bd
  02078  dc       61f7 5c22 563e 504d 4a50 4447 3e33 3817 31f1 2bc4 2590 1f56 1917 12d5 0c8f 0648
  02098  dc       0000 0000 0000 0001 0001 0001 0002 0002 0003 0003 0003 0004 0004 0004 0005 0005
  020B8  dc       0005 0005 0006 0006 0006 0006 0007 0007 0007 0007 0007 0007 0007 0007 0007 0007
  020D8  dc       0007 0007 0007 0007 0007 0007 0007 0007 0007 0007 0007 0006 0006 0006 0006 0005
  020F8  dc       0005 0005 0005 0004 0004 0004 0003 0003 0003 0002 0002 0001 0001 0001 0000 0000
  02118  dc       0000 0000 0000 ffff ffff ffff fffe fffe fffd fffd fffd fffc fffc fffc fffb fffb
  02138  dc       fffb fffb fffa fffa fffa fffa fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9
  02158  dc       fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fff9 fffa fffa fffa fffa fffb
  02178  dc       fffb fffb fffb fffc fffc fffc fffd fffd fffd fffe fffe ffff ffff ffff 0000 0000
  02198  dc       0000 0000 0000 0000 0000 0000 0001 0001 0001 0001 0001 0002 0002 0002 0002 0002
  021B8  dc       0002 0002 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003
  021D8  dc       0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0003 0002
  021F8  dc       0002 0002 0002 0002 0002 0002 0001 0001 0001 0001 0001 0000 0000 0000 0000 0000
  02218  dc       0000 0000 0000 0000 0000 0000 ffff ffff ffff ffff ffff fffe fffe fffe fffe fffe
  02238  dc       fffe fffe fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd
  02258  dc       fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffd fffe
  02278  dc       fffe fffe fffe fffe fffe fffe ffff ffff ffff ffff ffff 0000 0000 0000 0000 0000
  02298  dc       2030 8c25 0000 0000 1c34 0800 0868 1000 0000 0000 0000 0000 0000 0000 1044 0a01
  022B8  dc       2038 0e02 0a2c 0a01 ec40 0e01 0000 0000 1408 9003 242c 9002 ee54 a002 0000 0000
  022D8  dc       0000 0000 0000 0000 2408 1002 2408 9002 0000 0000 1400 a003 2028 9403 f064 9403
  022F8  dc       0800 1002 0000 0000 0000 0000 1038 0a00 0000 0000 1430 9002 103c 0c01 0000 0000
  02318  dc       0000 0000 f43c 9803 e028 9803 0028 9803 1c28 9803 f43c 9803 e028 9803 0028 9803
  02338  dc       1c28 9803 0000 0000 0000 0000 ea20 9002 0c40 9002 0000 0000 0000 0000 1c34 9e03
  02358  dc       1c34 1003 1c34 9e03 1c34 1002 1c34 9e02 1c34 1002 1c34 9e01 1c34 1001 1c34 9e01
  02378  dc       1c34 1000 1c34 9e00 1c34 1000 0000 0000 0000 0000 e628 9001 0000 0000 f044 0801
  02398  dc       1040 9001 0000 0000 1040 1001 0000 0000 1040 1001 0000 0000 1040 1001 0000 0000
  023B8  dc       1040 1001 0000 0000 0000 0000 2630 902f 0000 0000 0000 0000 342c 9804 e038 9804
  023D8  dc       0000 0000 0a20 c604 0000 0000 1408 9803 242c 9802 ee54 b002 0000 0000 342c a62f
  023F8  dc       e038 a62f 0000 0000 0000 0000 fee8 fe92 fef0 fe96 fea4 feb6 feb4 feee fef8 ff02
  02418  dc       fec0 ff26 ff6c ff7a 0000 ffba ff9c ffaa ff98 ffca ff94 ff92 ff90 ffae 2020 8825
  02438  dc       0000 0000 1440 0600 0000 0000 0000 0000 1840 0801 0000 0000 0000 0000 0000 0000
  02458  dc       1c30 8a02 0000 0000 0000 0000 0000 0000 1c38 8e03 0000 0000 1c30 0a02 0000 0000
  02478  dc       0000 0000 0000 0000 0874 9426 086c 9426 1a4c 9426 1c34 9426 0000 0000 160c 0456
  02498  dc       0000 0000 160c 1856 0000 0000 0000 0000 0000 0000 0000 0000 0260 9803 0000 0000
  024B8  dc       1438 9403 0000 0000 0000 0000 1030 0802 0000 0000 1440 0802 0000 0000 1438 0602
  024D8  dc       0000 0000 0000 0000 1438 0a02 0000 0000 0000 0000 1030 0801 0000 0000 1440 0801
  024F8  dc       0000 0000 1438 0601 0000 0000 0000 0000 2020 9000 e038 9000 f058 9000 1058 9000
  02518  dc       2034 9000 0000 0000 0000 0000 0000 0000 1034 8a01 1922 9402 101e 0a01 0000 0000
  02538  dc       0000 0000 0000 0000 e23c 8c02 ee3c 0801 0000 0000 1038 9603 0000 0000 0000 0000
  02558  dc       0800 0c02 1430 0800 0000 0000 0000 0000 0000 0000 1830 8a02 0000 0000 1430 0801
  02578  dc       0000 0000 1e34 902f 1234 902f 0000 0000 0000 0000 2c20 9804 1e54 9804 0000 0000
  02598  dc       0000 0000 0000 0000 1c38 9503 0000 0000 1c30 0f02 0000 0000 0000 0000 0000 0000
  025B8  dc       2c20 a62f 1e54 a62f 0000 0000 0000 0000 0000 0000 ff54 fe66 ff88 fe6a fe70 fe7e
  025D8  dc       fe8c ff82 ff8c ff22 fe9c fec2 ff54 ff66 0000 0000 ff8c ff9a ff88 ffc2 ff84 ff82
  025F8  dc       ffbc ffa2 202c 8825 202c 8825 202c 8825 202c 8825 202c 8825 202c 8825 202c 8825
  02618  dc       202c 8825 202c 8825 202c 8825 202c 8825 202c 8825 0000 0000 0000 0000 1c34 0400
  02638  dc       0000 0000 0000 0000 0000 0000 0000 0000 2434 0601 1438 0602 f830 0601 0000 0000
  02658  dc       0e3c 8803 1c30 0802 082c 8a01 0000 0000 0000 0000 0000 0000 0408 9803 e828 9803
  02678  dc       0000 0000 fc58 9803 1438 9803 1008 9803 0000 0000 0000 0000 3f28 0c01 3828 9402
  02698  dc       3228 9c02 2c28 a403 2228 ac03 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  026B8  dc       0000 0000 0000 0000 0000 0000 1818 9802 0000 0000 0000 0000 0000 0000 143c 9002
  026D8  dc       0000 0000 0000 0000 0000 0000 1010 9826 1820 1056 1050 a826 0000 0000 0000 0000
  026F8  dc       0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 ea10 8802 e808 8802 1404 8802
  02718  dc       0000 0000 0e34 0800 1218 0c02 0000 0000 2430 902f 1450 902f 0000 0000 0000 0000
  02738  dc       0000 0000 2430 042f 122c 102f 0000 0000 0000 0000 342c 9804 2264 9804 0000 0000
  02758  dc       0000 0000 0000 0000 0e3c 8c03 1430 0c02 082c 8f01 0000 0000 0000 0000 0000 0000
  02778  dc       342c a62f 2264 a62f 0000 0000 0000 0000 0000 0000 342c 982f 2264 982f 0000 0000
  02798  dc       0000 0000 0000 0000 ff1c fe5a ff7c fe8a fe98 feaa fea8 ff6e ff20 feba ff2c feda
  027B8  dc       ff4c 0000 0000 0000 ff64 ff86 ff84 ffae ff5c ff7e ffa8 ff8e 0000 0000 0000 0000
  027D8  dc       0000 0000 1820 9825 0000 0000 0818 901a 0000 0000 0000 0000 0818 041b 0000 0000
  027F8  dc       0000 0000 0818 041b 0000 0000 0000 0000 0818 041b 0000 0000 0000 0000 0818 041b
  02818  dc       0000 0000 0000 0000 0818 1001 0000 0000 0000 0000 0000 0000 1330 041b 0000 0000
  02838  dc       0000 0000 0000 0000 0000 0000 1424 0401 0000 0000 0000 0000 0000 0000 0000 0000
  02858  dc       0000 0000 0e30 9003 1a24 9002 ec1c 0801 0000 0000 0000 0000 0000 0000 1a40 9803
  02878  dc       1428 1002 0000 0000 0000 0000 1a20 9002 0000 0000 0001 1804 0c30 0601 0000 0000
  02898  dc       1038 9003 0000 0000 1618 9003 040c 9003 ee10 9003 0430 9003 1618 9003 040c 9003
  028B8  dc       ee10 9003 0430 9003 0000 0000 0000 0000 0820 9803 0820 9801 0820 9803 0820 9802
  028D8  dc       0820 9801 0820 9802 0820 9801 0820 9802 0e34 a801 0000 0000 0000 0000 1204 9826
  028F8  dc       1204 082a 1204 082a 1204 082a 1204 082a 1204 082a 0000 0000 0000 0000 0000 0000
  02918  dc       0000 0000 f020 9802 e634 9802 f63a 9802 f920 1001 0000 0000 0000 0000 0000 0000
  02938  dc       1e30 902f 102c 902f 0000 0000 0000 0000 0000 0000 2228 9804 ee68 9804 0000 0000
  02958  dc       0000 0000 0000 0000 0000 0000 0000 0000 0e30 8c03 1a24 8c02 ec1c 0c01 0000 0000
  02978  dc       0000 0000 2228 a62f ee68 a62f 0000 0000 fee0 fe5a fe44 fef6 fefc fe9a fea8 feb6
  02998  dc       feb4 fef6 fefc ff02 ff24 ff4e ff74 fec2 0000 0000 ff88 ff96 ff84 ffc2 ff80 ff7e
  029B8  dc       ffbc ff9e 1128 902f 1129 902f 1128 902f 1127 902f 0000 0000 1632 041b 0000 0000
  029D8  dc       065a 881a 1238 881a 0000 0000 2420 9804 0000 0000 231a 9803 0413 0800 0000 0000
  029F8  dc       0000 0000 ffc0 ffce ffd8 ffe2 ffe8 0000 0000 0000 0000 0000 0000 1a34 041b 0000
  02A18  dc       0000 0000 0000 0000 0000 2434 881e 0000 0000 0000 0000 0000 0000 1828 902f 1440
  02A38  dc       902f 0000 0000 2c50 902f 1c38 902f 0000 0000 0000 0000 0000 0000 0000 ffb6 ffc4
  02A58  dc       ffd6 0000 0000 0000 2034 081a 0000 0000 0000 0000 1e70 901e 1e28 901e 0000 0000
  02A78  dc       0000 0000 ea38 901a e444 901a 0048 901a 1440 901a 0000 0000 0000 0000 0000 0000
  02A98  dc       0000 0000 0000 ffbe ffcc ffd6 0000 0000 1b18 8804 0000 0000 0000 0000 2822 042d
  02AB8  dc       3922 042d 1e22 082d 0c50 042d 0000 0000 f05a 082d 0c68 082d 0000 0000 0000 0000
  02AD8  dc       552c 882c 462c 8c2c 3c2c 902c 322c 982c 282c a02c 0000 0000 0000 0000 0000 0000
  02AF8  dc       0000 0000 0000 0000 0000 0000 ffa0 ffaa ffc8 0000 0000 e73a 881e fc3a 041b 0000
  02B18  dc       0000 0000 0000 0000 0000 1d08 8803 0000 0000 0000 0000 0000 0000 ffd8 ffea 0000
  02B38  dc       0000 1420 101a 0000 0000 f030 881b 193b 8c1b 0000 0000 1f40 9812 2a38 9412 1f40
  02B58  dc       9812 1548 9412 0000 0000 1410 8805 0000 0000 0000 0000 0000 0000 193b 901b 0000
  02B78  dc       0000 193b 0c1b 0000 0000 193b 081b 0000 0000 ffac ffb2 0000 ffbe ffcc ffd6 0000
  02B98  dc       0000 2c28 882f 0c50 042f 0000 0000 2820 082f 0000 0000 1450 8c03 045c 8c03 f050
  02BB8  dc       8c03 ea38 8c03 ec10 8c03 fc04 8c03 1010 8c03 1628 8c03 0000 0000 0000 0000 0000
  02BD8  dc       0000 0000 0000 0000 0000 027f 902f f678 902f e848 902f 163c 902f 1420 102f 0000
  02BF8  dc       0000 0000 0000 1404 8802 0000 0000 0000 0000 0000 0000 0000 0000 1408 8c04 0000
  02C18  dc       0000 0000 0000 0830 8801 0000 ff72 ff88 ffa6 ffd0 ffde fff0 0000 0000 183b 041b
  02C38  dc       0000 0000 183b 041b 0000 0000 0000 0000 0000 0000 1e3b 881a 0000 0000 0000 0000
  02C58  dc       0000 0000 0000 0000 2c30 8c1e 0000 0000 2c30 8c1e 0000 0000 2c30 8c1e 2630 0401
  02C78  dc       0000 0000 0000 0000 0000 0000 1451 8804 0000 0000 0000 0000 0000 0000 1a1f 8825
  02C98  dc       ff98 ffaa ffb8 ffe2 fff0 1438 043f 0e48 043f 0000 0000 0000 0000 1c40 041b 0000
  02CB8  dc       0000 3838 8c1a 0000 0000 0000 0000 1c40 8c1a 283c 081e 0000 0000 0000 0000 2430
  02CD8  dc       901a 2230 901a 0000 0000 0000 0000 047f 8c04 1460 8c04 1c38 1003 0000 0000 ee2c
  02CF8  dc       901a 0000 0000 0000 0000 0c08 901a ff9c ffa6 ffac ffb6 ffc4 ffd2 ffe4 ffea 0000
  02D18  dc       0000 0e33 041a 0000 0000 1c14 041b 0000 0000 0000 0000 122b 0400 242f 881a 0f2b
  02D38  dc       0400 0000 0000 0f2b 0400 2150 8c04 0f2b 0400 0000 0000 0000 0000 142f 081a 0000
  02D58  dc       0000 ffbc ffc2 ffcc ffda ffe8 f22e 8c05 ec32 8e05 f22e 8c05 f42b 9005 191b 0801
  02D78  dc       191b 9004 191b 0801 191b 9004 0904 9405 0904 9405 0000 ffd6 ffe4 fff2 0000 0001
  02D98  dc       1840 0800 0000 0001 0000 0001 2a38 9003 2060 8801 fc58 8801 1a40 0401 0000 0001
  02DB8  dc       147f 9003 2838 0c02 2028 0001 1840 0801 1840 0401 1840 0801 1840 0c01 1840 0801
  02DD8  dc       1c40 a005 2040 a005 2440 a005 1038 0802 1838 943f ec40 943f 1440 943f 0000 0000
  02DF8  dc       0000 0000 1830 2002 0000 0000 0000 0000 0000 ff8a ff94 0000 ffa0 ffa6 ffb0 ffc2
  02E18  dc       ffd0 ffde f30f 902f 01fb 902f 0e18 902f 002d 902f eafd 982f 09e9 982f 182b 982f
  02E38  dc       f73e 982f 0000 0000 173b 8c2f eb31 8c2f 0000 0000 0000 0000 1c03 8802 0000 0001
  02E58  dc       0000 0001 0000 001b 183c 041b 0000 0000 0000 0000 1c35 8c2f 173f 0401 0000 0000
  02E78  dc       1308 081e 0000 0000 0000 0000 1c3b 0c2f e631 902f 1c3b 902f 0000 0000 0000 0000
  02E98  dc       0930 102f 302e a02f 2553 9c2f f67f 0c2f 0000 0000 d430 982f f67f 982f 156c a02f
  02EB8  dc       303c a42f 0000 0000 0000 0000 1c04 8802 0000 0000 0000 0000 0000 ff4a ff68 ff72
  02ED8  dc       0000 ff82 ff88 ff9a 0000 ff9a ffb0 ffc2 ffd4 0000 0000 ff3e ff4c ff56 0000 ff66
  02EF8  dc       ff6c ff7e 0000 ff7e ff94 ffa6 ffb8 0000 e818 8c04 1c20 8c04 1c08 8c04 1c08 8c04
  02F18  dc       1c20 8c04 e819 8c04 1c18 8c04 0000 0000 1632 041b 0000 0000 0000 0000 1c3b 881e
  02F38  dc       0000 0000 0000 0000 2526 9004 0000 0000 1220 8c04 1220 8c04 0802 8c04 0802 8c04
  02F58  dc       0802 8c04 0802 8c04 e81b 8c04 1c1e 8c04 ffa0 ffa6 ffac ffae ffb4 ffba ffc8 ffd2
  02F78  dc       ffd8 0000 ffe4 1808 8c03 e808 8c03 0c08 9003 f408 9003 fff0 0000 0000 f127 882c
  02F98  dc       f127 882c 0f38 882c 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000 0000
  02FB8  dc       0000 0000 0000 0000 0000 0000 ffd0 0000 0000 0000 0000 1464 9c04 1858 9404 1a40
  02FD8  dc       9404 1434 0803 0000 0000 ffe4 0000 0000 0000 0000 2438 041b 2040 041b 0000 0000
  02FF8  dc       0000 0000 2838 081e 0000 0000 0000 0000 1068 8c05 1c58 8c05 2838 8c05 1e10 041a
  03018  dc       0000 0000 1401 081e 0000 0000 221c 8c05 143c 042f 1840 042f 0000 0000 0000 0000
  03038  dc       0000 0000 0000 0000 0000 0000 1868 9047 2c3c 8c47 2418 0847 f008 083f 1c18 043f
  03058  dc       0000 0000 0000 0000 1e18 8c1a 2238 901a 1858 8c1a e438 8c1a e61e 8c1a 0000 0000
  03078  dc       0000 0000 ff68 ff76 ff84 ff96 ff9c ffa2 ffac ffd2 0000 0000 0000 0000 1026 9005
  03098  dc       f026 9005 1838 9005 e838 9005 fff0 0000 0000 0000 0000 0000 0000 0000 0000 0000
  030B8  dc       0000 0000 0000 0000
