; Mr. X

; ---- estado 00: inicio ----
; Le vida e dano (0x13ED0), define o mapping 0x3468A e liga a barra de vida ($F502/$F50E). Espera 5 quadros e vai para 03.
; subestado 0
  13E4C  move.b   #$1, $fa77.w
  13E52  move.w   #$c, $f50e.w
  13E58  move.w   a0, $f502.w
  13E5C  ori.b    #$8, $1(a0)
  13E62  move.b   #$0, $fa56.w
  13E68  jsr      $13ebc(pc)
  13E6C  andi.b   #$fb, $1(a0)
  13E72  ori.b    #$8, $1(a0)
  13E78  move.w   #$5, $54(a0)
  13E7E  move.b   #$2, $5b(a0)
  13E84  move.w   #$23b6, d1
  13E88  move.l   #$3468a, $4(a0)
  13E90  moveq    #$18, d0
  13E92  jsr      $140ce(pc)
  13E96  addq.b   #$2, $a(a0)
  13E9A  jmp      $14048(pc)
; subestado 1
  13E6C  andi.b   #$fb, $1(a0)
  13E72  ori.b    #$8, $1(a0)
  13E78  move.w   #$5, $54(a0)
  13E7E  move.b   #$2, $5b(a0)
  13E84  move.w   #$23b6, d1
  13E88  move.l   #$3468a, $4(a0)
  13E90  moveq    #$18, d0
  13E92  jsr      $140ce(pc)
  13E96  addq.b   #$2, $a(a0)
  13E9A  jmp      $14048(pc)
; subestado 2
  13E9E  subq.w   #$1, $54(a0)
  13EA2  bne.b    loc_13EBA
  13EA4  jsr      $14072(pc)
  13EA8  andi.b   #$fb, $1(a0)
  13EAE  move.w   #$a, $54(a0)
  13EB4  move.b   #$3, $30(a0)
loc_13EBA:
  13EBA  rts      

; ---- estado 01: ajeita-se ----
; Espera 10 quadros e vai para 03.
  130D6  jsr      $1406e(pc)
  130DA  move.w   #$a, $54(a0)
  130E0  andi.b   #$fb, $1(a0)
  130E6  move.b   #$3, $30(a0)
  130EC  rts      

; ---- estado 02: desliza para o alvo ----
; X -18 com freio de 2 por quadro, por 5 quadros; vai para 05 ou, 1 vez em 4, para 07.
; subestado 0
  13D94  andi.b   #$fb, $1(a0)
  13D9A  move.w   #$c, $8(a0)
  13DA0  jsr      $14048(pc)
  13DA4  move.w   $8(a0), d0
  13DA8  move.w   #$225c, d1
  13DAC  jsr      $140ce(pc)
  13DB0  move.l   #$0, $20(a0)
  13DB8  move.l   #$ffee0000, $1c(a0)
  13DC0  move.l   #$20000, $5e(a0)
  13DC8  btst.b   #$1, $9(a0)
  13DCE  bne.b    loc_13DD8
  13DD0  neg.l    $1c(a0)
  13DD4  neg.l    $5e(a0)
loc_13DD8:
  13DD8  move.w   #$5, $54(a0)
  13DDE  move.b   #$1, $5b(a0)
  13DE4  rts      
; subestado 1
  13DE6  subq.w   #$1, $54(a0)
  13DEA  bne.b    loc_13DFA
  13DEC  move.w   #$6, $54(a0)
  13DF2  move.b   #$2, $5b(a0)
  13DF8  rts      
loc_13DFA:
  13DFA  move.l   $5e(a0), d0
  13DFE  add.l    d0, $1c(a0)
  13E02  jsr      $13ed8(pc)
  13E06  jmp      objeto_move.l
; subestado 2
  13E0C  subq.w   #$1, $54(a0)
  13E10  bne.b    loc_13E3A
  13E12  move.b   #$0, $5b(a0)
  13E18  move.b   #$5, $30(a0)
  13E1E  jsr      $97ce.l
  13E24  beq.b    loc_13E3A
  13E26  jsr      $104d8.l
  13E2C  andi.b   #$3, d0
  13E30  beq.b    loc_13E34
  13E32  rts      
loc_13E34:
  13E34  move.b   #$7, $30(a0)
loc_13E3A:
  13E3A  jmp      $13ed8(pc)

; ---- estado 03: mira e decide ----
; Encara o alvo. Alvo a menos de 0x80 pixels: 06. Tempo (10) acabou: 07. Fora da tela sorteia 06 ou 04.
  130EE  jsr      $97ce.l
  130F4  bne.b    loc_13104
  130F6  jsr      $104d8.l
  130FC  andi.b   #$1, d0
  13100  beq.b    loc_13130
  13102  bra.b    loc_1313E
loc_13104:
  13104  move.l   #$100050, d0
  1310A  jsr      $12a78(pc)
  1310E  cmpi.w   #$80, d0
  13112  bcs.b    loc_13130
  13114  subq.w   #$1, $54(a0)
  13118  beq.b    loc_13122
  1311A  jsr      $13ed8(pc)
  1311E  jmp      $14048(pc)
loc_13122:
  13122  move.b   #$0, $5b(a0)
  13128  move.b   #$7, $30(a0)
  1312E  rts      
loc_13130:
  13130  move.b   #$0, $5b(a0)
  13136  move.b   #$6, $30(a0)
  1313C  rts      
loc_1313E:
  1313E  move.b   #$0, $5b(a0)
  13144  move.b   #$4, $30(a0)
  1314A  rts      

; ---- estado 04: corre em diagonal ----
; 8 px/quadro em X e Y, batendo nas bordas da faixa de chao; quando sai do meio da tela volta a 03.
; subestado 0
  1315A  ori.b    #$4, $1(a0)
  13160  jsr      $1406e(pc)
  13164  jsr      $1401e(pc)
  13168  move.l   #$80000, $20(a0)
  13170  movea.w  $5c(a0), a1
  13174  jsr      $13ffc(pc)
  13178  tst.w    d1
  1317A  bne.b    loc_13180
  1317C  neg.l    $20(a0)
loc_13180:
  13180  move.b   #$1, $5b(a0)
  13186  rts      
; subestado 1
  13188  jsr      objeto_move.l
  1318E  cmpi.l   #$30000, $14(a0)
  13196  bgt.b    loc_131A2
  13198  move.l   #$30000, $14(a0)
  131A0  bra.b    loc_131B4
loc_131A2:
  131A2  cmpi.l   #$708000, $14(a0)
  131AA  blt.b    loc_131BC
  131AC  move.l   #$708000, $14(a0)
loc_131B4:
  131B4  move.l   #$0, $20(a0)
loc_131BC:
  131BC  tst.w    $1c(a0)
  131C0  bpl.b    loc_131CC
  131C2  cmpi.w   #$b8, $28(a0)
  131C8  bcs.b    loc_131F4
  131CA  bra.b    loc_131D4
loc_131CC:
  131CC  cmpi.w   #$188, $28(a0)
  131D2  bcc.b    loc_131F4
loc_131D4:
  131D4  move.l   #$100050, d0
  131DA  jsr      $12a78(pc)
  131DE  tst.w    d7
  131E0  beq.b    loc_131E6
  131E2  jmp      $13ed8(pc)
loc_131E6:
  131E6  move.b   #$0, $5b(a0)
  131EC  move.b   #$2, $30(a0)
  131F2  rts      
loc_131F4:
  131F4  jsr      $14048(pc)
  131F8  move.l   #$80000, $20(a0)
  13200  jsr      $1401e(pc)
  13204  move.w   #$a, $54(a0)
  1320A  andi.b   #$fb, $1(a0)
  13210  move.b   #$3, $30(a0)
  13216  rts      
; subestado 2
  13204  move.w   #$a, $54(a0)
  1320A  andi.b   #$fb, $1(a0)
  13210  move.b   #$3, $30(a0)
  13216  rts      

; ---- estado 05: recua ----
; Inverte X e anda 40 quadros ou ate a borda.
; subestado 0
  13B06  jsr      $14072(pc)
  13B0A  neg.l    $1c(a0)
  13B0E  move.l   #$0, $20(a0)
  13B16  move.w   #$28, $54(a0)
  13B1C  move.b   #$1, $5b(a0)
  13B22  cmpi.w   #$b8, $28(a0)
  13B28  bcs.b    loc_13B42
  13B2A  cmpi.w   #$188, $28(a0)
  13B30  bcc.b    loc_13B42
  13B32  subq.w   #$1, $54(a0)
  13B36  beq.b    loc_13B42
  13B38  jsr      $13ed8(pc)
  13B3C  jmp      objeto_move.l
loc_13B42:
  13B42  jsr      $129f8(pc)
  13B46  move.w   #$a, $54(a0)
  13B4C  move.b   #$1, $30(a0)
  13B52  rts      
; subestado 1
  13B22  cmpi.w   #$b8, $28(a0)
  13B28  bcs.b    loc_13B42
  13B2A  cmpi.w   #$188, $28(a0)
  13B30  bcc.b    loc_13B42
  13B32  subq.w   #$1, $54(a0)
  13B36  beq.b    loc_13B42
  13B38  jsr      $13ed8(pc)
  13B3C  jmp      objeto_move.l
loc_13B42:
  13B42  jsr      $129f8(pc)
  13B46  move.w   #$a, $54(a0)
  13B4C  move.b   #$1, $30(a0)
  13B52  rts      

; ---- estado 06: encosta no alvo ----
; Corre a 8 px/quadro ate alinhar com o alvo (0x40 x 0x10) e vai para 02.
; subestado 0
  13B60  jsr      $1406e(pc)
  13B64  move.b   #$1, $5b(a0)
  13B6A  rts      
; subestado 1
  13B6C  move.l   #$100040, d0
  13B72  jsr      $12a78(pc)
  13B76  tst.w    d7
  13B78  beq.b    loc_13BB4
  13B7A  btst.b   #$0, d7
  13B7E  beq.b    loc_13B88
  13B80  move.l   $20(a0), d0
  13B84  add.l    d0, $14(a0)
loc_13B88:
  13B88  btst.b   #$1, d7
  13B8C  beq.b    loc_13B96
  13B8E  move.l   $1c(a0), d0
  13B92  add.l    d0, $10(a0)
loc_13B96:
  13B96  cmpi.l   #$28000, $14(a0)
  13B9E  bgt.b    loc_13BA8
  13BA0  move.l   #$28000, $14(a0)
loc_13BA8:
  13BA8  jsr      $14048(pc)
  13BAC  jsr      $1401e(pc)
  13BB0  jmp      $13ed8(pc)
loc_13BB4:
  13BB4  move.b   #$0, $5b(a0)
  13BBA  move.b   #$2, $30(a0)
  13BC0  rts      

; ---- estado 07: rajada de metralhadora ----
; Sobe ate a linha do fundo (Y 2,5), vira para o alvo e varre a tela: cria tiros (objeto 36, som B8) e capsulas (37) a cada dois quadros da animacao. Depois vai para 04.
; subestado 0
  13BE0  jsr      $1406e(pc)
  13BE4  move.l   #$fff80000, $20(a0)
  13BEC  move.l   #$0, $1c(a0)
  13BF4  move.b   #$1, $5b(a0)
  13BFA  rts      
; subestado 1
  13BFC  cmpi.l   #$28000, $14(a0)
  13C04  ble.b    loc_13C10
  13C06  jsr      objeto_move.l
  13C0C  jmp      $13ed8(pc)
loc_13C10:
  13C10  move.l   #$28000, $14(a0)
  13C18  ori.b    #$4, $1(a0)
  13C1E  move.w   #$4, d0
  13C22  btst.b   #$1, $9(a0)
  13C28  beq.b    loc_13C2E
  13C2A  move.w   #$6, d0
loc_13C2E:
  13C2E  move.w   d0, $8(a0)
  13C32  move.w   #$22ec, d1
  13C36  jsr      $140ce(pc)
  13C3A  move.w   #$15, $54(a0)
  13C40  move.b   #$2, $5b(a0)
  13C46  move.b   #$ff, $5a(a0)
  13C4C  rts      
; subestado 2
  13C4E  subq.w   #$1, $54(a0)
  13C52  beq.b    loc_13C68
  13C54  cmpi.w   #$11, $54(a0)
  13C5A  bhi.b    loc_13C62
  13C5C  andi.b   #$fb, $1(a0)
loc_13C62:
  13C62  jsr      $13ed8(pc)
  13C66  rts      
loc_13C68:
  13C68  ori.b    #$4, $1(a0)
  13C6E  move.w   #$8, $8(a0)
  13C74  movea.w  $5c(a0), a1
  13C78  move.l   $10(a1), d0
  13C7C  sub.l    $10(a0), d0
  13C80  bpl.b    loc_13C88
  13C82  move.w   #$a, $8(a0)
loc_13C88:
  13C88  move.w   $8(a0), d0
  13C8C  move.w   #$22ec, d1
  13C90  jsr      $140ce(pc)
  13C94  andi.b   #$fb, $1(a0)
  13C9A  move.w   #$10, $54(a0)
  13CA0  move.w   #$2, $56(a0)
  13CA6  move.b   #$3, $5b(a0)
  13CAC  rts      
; subestado 3
  13CAE  subq.w   #$1, $56(a0)
  13CB2  bne.b    loc_13CE0
  13CB4  move.w   #$2, $56(a0)
  13CBA  subq.w   #$1, $54(a0)
  13CBE  beq.b    loc_13CE8
  13CC0  addq.b   #$1, $a(a0)
  13CC4  cmpi.b   #$c, $a(a0)
  13CCA  blt.b    loc_13CE0
  13CCC  move.w   #$22ec, $e(a0)
  13CD2  btst.b   #$0, $a(a0)
  13CD8  beq.b    loc_13CE0
  13CDA  move.w   #$225c, $e(a0)
loc_13CE0:
  13CE0  jsr      $13cfa(pc)
  13CE4  jmp      $13ed8(pc)
loc_13CE8:
  13CE8  jsr      $1406e(pc)
  13CEC  move.b   #$0, $5b(a0)
  13CF2  move.b   #$4, $30(a0)
  13CF8  rts      

; ---- estado 08: atingido ----
; Recua 10 quadros e vai para 05.
; subestado 0
  13728  andi.b   #$fb, $1(a0)
  1372E  move.w   #$10, d0
  13732  btst.b   #$1, $9(a0)
  13738  beq.b    loc_1373E
  1373A  move.w   #$12, d0
loc_1373E:
  1373E  move.w   d0, $8(a0)
  13742  move.w   #$23b6, d1
  13746  jsr      $140ce(pc)
  1374A  move.w   #$a, $54(a0)
  13750  move.b   #$1, $5b(a0)
  13756  move.w   #$1, $5e(a0)
  1375C  rts      
; subestado 1
  1375E  subq.w   #$1, $54(a0)
  13762  bne.b    loc_13772
  13764  move.b   #$0, $5b(a0)
  1376A  move.b   #$5, $30(a0)
  13770  rts      
loc_13772:
  13772  jmp      $12adc.l

; ---- estado 09: derrubado ----
; Voa (X 4, Z -8), quica e volta a 00.
; subestado 0
  13788  jsr      $95ce.l
  1378E  andi.b   #$fb, $1(a0)
  13794  move.w   #$23b6, d1
  13798  move.w   #$18, d0
  1379C  tst.w    $1c(a0)
  137A0  bmi.b    loc_137A6
  137A2  move.w   #$1a, d0
loc_137A6:
  137A6  jsr      $140ce(pc)
  137AA  move.l   #$12000, $62(a0)
  137B2  move.l   #$0, $20(a0)
  137BA  move.b   #$1, $5b(a0)
  137C0  movea.w  $5c(a0), a1
  137C4  rts      
; subestado 1
  137C6  jmp      $1292e(pc)
; subestado 2
  137CA  jsr      $1296a(pc)
  137CE  cmpi.b   #$2, $5b(a0)
  137D4  bne.b    loc_137D8
  137D6  rts      
loc_137D8:
  137D8  move.w   #$6, $54(a0)
  137DE  move.b   #$3, $5b(a0)
  137E4  move.l   #$0, $24(a0)
  137EC  rts      
; subestado 3
  137EE  jsr      $129de(pc)
  137F2  cmpi.b   #$a, $30(a0)
  137F8  bne.b    loc_13806
  137FA  move.b   #$1, $5b(a0)
  13800  move.b   #$0, $30(a0)
loc_13806:
  13806  rts      

; ---- estado 0A: nas maos do jogador ----
; Segue os comandos de $7D; escapa em 40 quadros.
; subestado 0
  1354C  jsr      $1406e(pc)
  13550  jsr      $1401e(pc)
  13554  andi.b   #$fb, $1(a0)
  1355A  move.w   #$28, $54(a0)
  13560  move.b   #$1, $5b(a0)
  13566  jsr      $12aea(pc)
  1356A  moveq    #$18, d0
  1356C  bset.b   #$1, $9(a0)
  13572  btst.b   #$1, $9(a1)
  13578  beq.b    loc_13582
  1357A  bclr.b   #$1, $9(a0)
  13580  neg.w    d0
loc_13582:
  13582  add.w    d0, $10(a0)
  13586  jsr      cenario_colisao_le.l
  1358C  move.w   d6, $18(a0)
  13590  move.w   #$0, $1a(a0)
  13596  rts      
; subestado 1
  13598  movea.w  $5c(a0), a1
  1359C  cmpi.b   #$9, $7d(a1)
  135A2  beq.b    loc_135BE
  135A4  subq.w   #$1, $54(a0)
  135A8  bne.b    loc_135BE
  135AA  bset.b   #$1, $37(a0)
  135B0  move.b   #$0, $5b(a0)
  135B6  move.b   #$5, $30(a0)
  135BC  rts      
loc_135BE:
  135BE  jsr      $aa22.l
  135C4  beq.b    loc_13616
  135C6  cmpi.b   #$5, d7
  135CA  beq.b    loc_135E4
  135CC  cmpi.b   #$2, d7
  135D0  beq.b    loc_135E4
  135D2  cmpi.b   #$3, d7
  135D6  bne.b    loc_13616
  135D8  cmpa.w   $5c(a0), a1
  135DC  beq.b    loc_13616
  135DE  clr.l    $7c(a1)
  135E2  bra.b    loc_13616
loc_135E4:
  135E4  movem.l  d7, -(a7)
  135E8  move.w   #$ffb2, d7
  135EC  jsr      som_toca.l
  135F2  movem.l  (a7)+, d7
  135F6  subq.w   #$1, $32(a0)
  135FA  move.b   #$0, $7c(a1)
  13600  bset.b   #$1, $37(a0)
  13606  move.b   #$0, $5b(a0)
  1360C  move.b   #$9, $30(a0)
  13612  jmp      $13fb4(pc)
loc_13616:
  13616  movea.w  $5c(a0), a1
  1361A  moveq    #$0, d0
  1361C  move.b   $7d(a1), d0
  13620  add.w    d0, d0
  13622  move.w   $1362a(pc, d0.w), d0
  13626  jmp      $1362a(pc, d0.w)
; subestado 2
  136A8  move.w   #$ffb2, d7
  136AC  jsr      som_toca.l
  136B2  move.w   #$10, d0
  136B6  btst.b   #$1, $9(a0)
  136BC  beq.b    loc_136C2
  136BE  move.w   #$12, d0
loc_136C2:
  136C2  move.w   d0, $8(a0)
  136C6  move.w   #$23b6, d1
  136CA  jsr      $140ce(pc)
  136CE  move.w   #$a, $54(a0)
  136D4  move.b   #$3, $5b(a0)
  136DA  move.w   #$1, $5e(a0)
  136E0  rts      
; subestado 3
  136E2  subq.w   #$1, $54(a0)
  136E6  bne.b    loc_136F0
  136E8  move.b   #$0, $5b(a0)
  136EE  rts      
loc_136F0:
  136F0  jmp      $12adc.l
; subestado 4
  136F6  subq.w   #$1, $54(a0)
  136FA  bne.b    loc_1371A
  136FC  bset.b   #$1, $37(a0)
  13702  move.b   #$0, $5b(a0)
  13708  move.b   #$9, $30(a0)
  1370E  jsr      $13fb4(pc)
  13712  movea.w  $5c(a0), a1
  13716  jmp      $13f9a(pc)
loc_1371A:
  1371A  rts      

; ---- estado 0B: segurado pelas costas ----
; Segue os comandos do jogador por ate 30 quadros.
; subestado 0
  13224  andi.b   #$fb, $1(a0)
  1322A  move.w   #$23b6, $e(a0)
  13230  moveq    #$1, d7
  13232  moveq    #$16, d0
  13234  movea.w  $5c(a0), a1
  13238  btst.b   #$1, $9(a1)
  1323E  bne.b    loc_13244
  13240  moveq    #$ff, d7
  13242  moveq    #$14, d0
loc_13244:
  13244  move.w   d7, $58(a0)
  13248  movea.l  $4(a0), a1
  1324C  jsr      anim_define_mesmo_mapa.l
  13252  jsr      $12aea(pc)
  13256  moveq    #$0, d0
  13258  jsr      $15220(pc)
  1325C  move.l   #$0, $20(a0)
  13264  move.w   #$1e, $54(a0)
  1326A  move.b   #$1, $5b(a0)
  13270  rts      
; subestado 1
  13272  bclr.b   #$2, $37(a0)
  13278  bne.b    loc_13296
  1327A  subq.w   #$1, $54(a0)
  1327E  beq.b    loc_13296
  13280  movea.w  $5c(a0), a1
  13284  cmpi.b   #$6, $7d(a1)
  1328A  beq.b    loc_132A4
  1328C  cmpi.b   #$2, $7d(a1)
  13292  bne.b    loc_13296
  13294  rts      
loc_13296:
  13296  move.b   #$0, $5b(a0)
  1329C  move.b   #$5, $30(a0)
  132A2  rts      
loc_132A4:
  132A4  move.b   #$0, $5b(a0)
  132AA  move.b   #$d, $30(a0)
  132B0  rts      

; ---- estado 0C: levado no suplex ----
; Gira, cai com tremor de tela (0x4D40) e perde 4 de vida.
; subestado 0
  132C4  andi.b   #$fb, $1(a0)
  132CA  movea.w  $5c(a0), a1
  132CE  moveq    #$1, d7
  132D0  btst.b   #$1, $9(a1)
  132D6  beq.b    loc_132DA
  132D8  moveq    #$ff, d7
loc_132DA:
  132DA  cmpi.b   #$2, $50(a1)
  132E0  bne.b    loc_132E4
  132E2  neg.w    d7
loc_132E4:
  132E4  move.w   d7, $58(a0)
  132E8  movea.l  $4(a0), a1
  132EC  move.w   #$23b6, $e(a0)
  132F2  moveq    #$1c, d0
  132F4  tst.w    d7
  132F6  bpl.b    loc_132FA
  132F8  moveq    #$1e, d0
loc_132FA:
  132FA  jsr      anim_define_mesmo_mapa.l
  13300  addq.b   #$1, $a(a0)
  13304  move.b   #$1, $5b(a0)
  1330A  jsr      $95ce.l
  13310  jsr      $12aea(pc)
  13314  moveq    #$2, d0
  13316  move.w   $58(a0), d7
  1331A  jsr      $15220(pc)
  1331E  move.l   #$0, $20(a0)
  13326  move.l   #$fff60000, $24(a0)
  1332E  move.l   #$12000, $62(a0)
  13336  move.l   #$40000, $1c(a0)
  1333E  move.l   #$4000, $5e(a0)
  13346  tst.w    $58(a0)
  1334A  bpl.b    loc_13354
  1334C  neg.l    $1c(a0)
  13350  neg.l    $5e(a0)
loc_13354:
  13354  rts      
; subestado 1
  13356  cmpi.w   #$0, $24(a0)
  1335C  blt.b    loc_13394
  1335E  moveq    #$30, d0
  13360  move.l   #$40000, $1c(a0)
  13368  tst.w    $58(a0)
  1336C  bpl.b    loc_13374
  1336E  neg.w    d0
  13370  neg.l    $1c(a0)
loc_13374:
  13374  add.w    d0, $10(a0)
  13378  move.l   #$28000, $24(a0)
  13380  move.l   #$12000, $62(a0)
  13388  addq.b   #$1, $a(a0)
  1338C  move.b   #$2, $5b(a0)
  13392  rts      
loc_13394:
  13394  move.l   $62(a0), d0
  13398  add.l    d0, $24(a0)
  1339C  move.l   $5e(a0), d0
  133A0  add.l    d0, $1c(a0)
  133A4  jmp      objeto_move.l
; subestado 2
  133AA  cmpi.w   #$a8, $18(a0)
  133B0  bge.b    loc_133C0
  133B2  move.l   $62(a0), d0
  133B6  add.l    d0, $24(a0)
  133BA  jmp      objeto_move.l
loc_133C0:
  133C0  move.w   #$a8, $18(a0)
  133C6  move.w   #$0, $1a(a0)
  133CC  jsr      $4d40.l
  133D2  move.l   #$fffd0000, $24(a0)
  133DA  move.w   #$0, $54(a0)
  133E0  move.b   #$3, $5b(a0)
  133E6  jmp      objeto_move.l
; subestado 3
  133EC  jsr      $1296a(pc)
  133F0  cmpi.w   #$1e, $54(a0)
  133F6  bne.b    loc_1341A
  133F8  jsr      $95e8.l
  133FE  subq.w   #$4, $32(a0)
  13402  ble.b    loc_1341C
  13404  move.l   $1c(a0), d0
  13408  asr.l    #$1, d0
  1340A  move.l   d0, $1c(a0)
  1340E  move.w   #$5, $54(a0)
  13414  move.b   #$4, $5b(a0)
loc_1341A:
  1341A  rts      
loc_1341C:
  1341C  move.b   #$0, $5b(a0)
  13422  move.b   #$e, $30(a0)
  13428  rts      
; subestado 4
  1342A  subq.w   #$1, $54(a0)
  1342E  beq.b    loc_13436
  13430  jmp      objeto_move.l
loc_13436:
  13436  bclr.b   #$2, $37(a0)
  1343C  move.b   #$1, $5b(a0)
  13442  move.b   #$0, $30(a0)
  13448  rts      

; ---- estado 0D: arremessado ----
; Segue os quadros do arremesso, som A3, perde 5 de vida.
; subestado 0
  13458  movea.w  $5c(a0), a1
  1345C  tst.b    $a(a1)
  13460  bne.b    loc_13464
  13462  rts      
loc_13464:
  13464  move.b   $a(a1), $5a(a0)
  1346A  move.w   #$23b6, $e(a0)
  13470  addq.b   #$1, $a(a0)
  13474  move.b   #$1, $5b(a0)
  1347A  moveq    #$1, d0
  1347C  move.w   $58(a0), d7
  13480  jsr      $15220(pc)
  13484  movea.w  $5c(a0), a1
  13488  move.b   $a(a1), d0
  1348C  cmp.b    $5a(a0), d0
  13490  bne.b    loc_13494
  13492  rts      
loc_13494:
  13494  move.b   d0, $5a(a0)
  13498  cmpi.b   #$3, $a(a1)
  1349E  beq.b    loc_134B4
  134A0  addq.b   #$1, $a(a0)
  134A4  cmpi.b   #$2, $a(a0)
  134AA  bcs.b    loc_134D0
  134AC  move.b   #$2, $a(a0)
  134B2  bra.b    loc_134D0
loc_134B4:
  134B4  jsr      $4d40.l
  134BA  move.w   #$ffa3, d7
  134BE  jsr      som_toca.l
  134C4  move.w   #$a, $54(a0)
  134CA  move.b   #$2, $5b(a0)
loc_134D0:
  134D0  moveq    #$1, d0
  134D2  move.w   $58(a0), d7
  134D6  jmp      $15220(pc)
; subestado 1
  13484  movea.w  $5c(a0), a1
  13488  move.b   $a(a1), d0
  1348C  cmp.b    $5a(a0), d0
  13490  bne.b    loc_13494
  13492  rts      
loc_13494:
  13494  move.b   d0, $5a(a0)
  13498  cmpi.b   #$3, $a(a1)
  1349E  beq.b    loc_134B4
  134A0  addq.b   #$1, $a(a0)
  134A4  cmpi.b   #$2, $a(a0)
  134AA  bcs.b    loc_134D0
  134AC  move.b   #$2, $a(a0)
  134B2  bra.b    loc_134D0
loc_134B4:
  134B4  jsr      $4d40.l
  134BA  move.w   #$ffa3, d7
  134BE  jsr      som_toca.l
  134C4  move.w   #$a, $54(a0)
  134CA  move.b   #$2, $5b(a0)
loc_134D0:
  134D0  moveq    #$1, d0
  134D2  move.w   $58(a0), d7
  134D6  jmp      $15220(pc)
; subestado 2
  134DA  subq.w   #$1, $54(a0)
  134DE  bne.b    loc_1352A
  134E0  move.l   #$fffa0000, $24(a0)
  134E8  move.l   #$8000, $62(a0)
  134F0  move.l   #$60000, $1c(a0)
  134F8  move.l   #$2000, $5e(a0)
  13500  move.w   $8(a0), d0
  13504  btst.b   #$1, d0
  13508  bne.b    loc_13512
  1350A  neg.l    $1c(a0)
  1350E  neg.l    $5e(a0)
loc_13512:
  13512  bclr.b   #$2, $37(a0)
  13518  move.b   #$0, $5b(a0)
  1351E  move.b   #$9, $30(a0)
  13524  subq.w   #$5, $32(a0)
  13528  ble.b    loc_1352C
loc_1352A:
  1352A  rts      
loc_1352C:
  1352C  move.b   #$0, $5b(a0)
  13532  move.b   #$e, $30(a0)
  13538  rts      

; ---- estado 0E: morte ----
; Som B2, voa a 7 px/quadro soltando destrocos, quica, se levanta, toca o grito DA, cai, treme e soma os pontos; depois de 60 quadros encerra a fase ($FA71) e vai para o final.
; subestado 0
  13822  move.b   #$1, $fa79.w
  13828  jsr      $949e.l
  1382E  move.w   #$ffb2, d7
  13832  jsr      som_toca.l
  13838  andi.b   #$fb, $1(a0)
  1383E  move.l   #$0, $20(a0)
  13846  move.l   #$0, $5e(a0)
  1384E  move.l   #$f00, $62(a0)
  13856  move.l   #$70000, $1c(a0)
  1385E  move.l   #$fffc0000, $24(a0)
  13866  move.w   #$12, d0
  1386A  move.w   #$23b6, d1
  1386E  jsr      $140ce(pc)
  13872  jsr      $14048(pc)
  13876  jsr      $1401e(pc)
  1387A  neg.l    $1c(a0)
  1387E  move.b   #$1, $5b(a0)
  13884  rts      
; subestado 1
  13886  cmpi.w   #$b8, $28(a0)
  1388C  bcs.b    loc_13898
  1388E  cmpi.w   #$188, $28(a0)
  13894  bcc.b    loc_13898
  13896  bra.b    loc_138A0
loc_13898:
  13898  move.l   #$0, $1c(a0)
loc_138A0:
  138A0  cmpi.l   #$0, $24(a0)
  138A8  bgt.b    loc_138BC
  138AA  move.l   $62(a0), d0
  138AE  add.l    d0, $24(a0)
  138B2  jsr      $13a7a(pc)
  138B6  jmp      objeto_move.l
loc_138BC:
  138BC  move.l   #$0, $1c(a0)
  138C4  move.l   #$3000, $62(a0)
  138CC  move.w   #$18, d0
  138D0  move.w   #$23b6, d1
  138D4  jsr      $140ce(pc)
  138D8  addq.b   #$1, $a(a0)
  138DC  jsr      $14048(pc)
  138E0  move.b   #$2, $5b(a0)
  138E6  rts      
; subestado 2
  138E8  cmpi.w   #$a8, $18(a0)
  138EE  bge.b    loc_13914
  138F0  move.l   $62(a0), d0
  138F4  add.l    d0, $24(a0)
  138F8  cmpi.l   #$40000, $24(a0)
  13900  ble.b    loc_1390A
  13902  move.l   #$40000, $24(a0)
loc_1390A:
  1390A  jsr      $13a7a(pc)
  1390E  jmp      objeto_move.l
loc_13914:
  13914  move.l   #$a80000, $18(a0)
  1391C  move.w   #$ffa3, d7
  13920  jsr      som_toca.l
  13926  move.l   #$fffc0000, $24(a0)
  1392E  move.l   #$8000, $62(a0)
  13936  move.b   #$3, $5b(a0)
  1393C  jmp      objeto_move.l
; subestado 3
  13942  jsr      cenario_colisao_le.l
  13948  bne.b    loc_13958
  1394A  move.l   $62(a0), d0
  1394E  add.l    d0, $24(a0)
  13952  jmp      objeto_move.l
loc_13958:
  13958  move.w   d6, $18(a0)
  1395C  move.w   #$0, $1a(a0)
  13962  move.w   #$ffa3, d7
  13966  jsr      som_toca.l
  1396C  move.l   $24(a0), d0
  13970  asr.l    #$1, d0
  13972  cmpi.l   #$8000, $24(a0)
  1397A  blt.b    loc_13988
  1397C  neg.l    d0
  1397E  move.l   d0, $24(a0)
  13982  jmp      objeto_move.l
loc_13988:
  13988  move.w   #$28, $54(a0)
  1398E  move.b   #$4, $5b(a0)
  13994  rts      
; subestado 4
  13996  subq.w   #$1, $54(a0)
  1399A  bne.b    loc_139AE
  1399C  move.b   #$2, $a(a0)
  139A2  move.b   #$5, $5b(a0)
  139A8  move.w   #$28, $54(a0)
loc_139AE:
  139AE  rts      
; subestado 5
  139B0  subq.w   #$1, $54(a0)
  139B4  bne.b    loc_139E2
  139B6  move.w   #$2, $58(a0)
  139BC  move.w   #$10, d0
  139C0  move.w   #$23b6, d1
  139C4  jsr      $140ce(pc)
  139C8  jsr      $14048(pc)
  139CC  move.w   #$1e, $54(a0)
  139D2  move.b   #$6, $5b(a0)
  139D8  move.w   #$ffda, d7
  139DC  jsr      som_toca.l
loc_139E2:
  139E2  rts      
; subestado 6
  139E4  subq.w   #$1, $54(a0)
  139E8  bne.b    loc_13A12
  139EA  move.w   #$18, d0
  139EE  move.w   #$23b6, d1
  139F2  jsr      $140ce(pc)
  139F6  jsr      $14048(pc)
  139FA  move.b   #$1, $a(a0)
  13A00  move.w   #$3c, $54(a0)
  13A06  move.b   #$7, $5b(a0)
  13A0C  jsr      $4d40.l
loc_13A12:
  13A12  rts      
; subestado 7
  13A14  subq.w   #$1, $54(a0)
  13A18  beq.b    loc_13A28
  13A1A  move.w   $58(a0), d0
  13A1E  add.w    d0, $18(a0)
  13A22  neg.w    $58(a0)
  13A26  rts      
loc_13A28:
  13A28  jsr      cenario_colisao_le.l
  13A2E  move.w   d6, $18(a0)
  13A32  move.w   #$0, $1a(a0)
  13A38  move.w   #$3c, $54(a0)
  13A3E  move.b   #$8, $5b(a0)
  13A44  movea.w  #$ff0c, a6
  13A48  movea.w  $5c(a0), a1
  13A4C  cmpa.w   #$b800, a1
  13A50  beq.b    loc_13A56
  13A52  movea.w  #$ff14, a6
loc_13A56:
  13A56  moveq    #$b, d7
  13A58  jsr      $10da6.l
  13A5E  rts      
; subestado 8
  13A60  subq.w   #$1, $54(a0)
  13A64  bne.b    loc_13A78
  13A66  move.w   #$40, passos_fade.w
  13A6C  move.b   #$1, saindo_da_fase.w
  13A72  move.b   #$1, $fa79.w
loc_13A78:
  13A78  rts      
