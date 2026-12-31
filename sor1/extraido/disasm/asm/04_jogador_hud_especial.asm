; 04_jogador_hud_especial: Ataque especial, energia, HUD, morte
; ROM 0x040A6 a 0x066FF
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


sub_040A6:
  040A6  tst.b    $fa1a.w
  040AA  beq.b    loc_04102
  040AC  tst.l    $24(a0)
  040B0  bne.b    loc_04102
  040B2  btst.b   #$1, $59(a0)
  040B8  bne.b    loc_04102
  040BA  move.w   $10(a0), d0
  040BE  move.w   camera_x.w, d1
  040C2  addi.w   #$160, d1
  040C6  cmp.w    d1, d0
  040C8  bcs.b    loc_04102
  040CA  jsr      cenario_colisao_le(pc)
  040CE  move.w   d6, $18(a0)
  040D2  jsr      objeto_para(pc)
  040D6  andi.b   #$fd, $59(a0)
  040DC  move.b   $30(a0), d0
  040E0  andi.b   #$fe, d0
  040E4  cmpi.b   #$4, d0
  040E8  bcs.b    loc_04100
  040EA  moveq    #$2, d0
  040EC  tst.b    $60(a0)
  040F0  beq.b    loc_040FA
  040F2  moveq    #$30, d0
  040F4  jsr      sub_02DE6(pc)
  040F8  bra.b    sub_040FE
loc_040FA:
  040FA  jsr      sub_02EE8(pc)

sub_040FE:
  040FE  bsr.b    sub_04104
loc_04100:
  04100  moveq    #$ff, d7
loc_04102:
  04102  rts      

sub_04104:
  04104  clr.b    $34(a0)
  04108  clr.w    $2(a0)
  0410C  clr.l    $40(a0)
  04110  clr.l    $44(a0)
  04114  clr.b    $48(a0)
  04118  clr.b    $4a(a0)
  0411C  clr.l    $4c(a0)
  04120  clr.b    $58(a0)
  04124  clr.l    $5a(a0)
  04128  clr.b    $61(a0)
  0412C  clr.w    $62(a0)
  04130  clr.l    $7c(a0)
  04134  andi.b   #$f3, $4b(a0)
  0413A  andi.b   #$38, $59(a0)

sub_04140:
  04140  lea.l    $64(a0), a1
  04144  lea.l    $1aba8.l, a5
  0414A  lea.l    tab_faixas_profundidade.l, a6
  04150  moveq    #$0, d1
  04152  move.b   $2(a0), d1
  04156  bne.b    loc_0416C
  04158  cmpa.w   #$b800, a0
  0415C  beq.b    loc_04164
  0415E  move.l   #$100010, d1
loc_04164:
  04164  jsr      sub_1040A.l
  0416A  bra.b    sub_0416E
loc_0416C:
  0416C  bsr.b    sub_04192

sub_0416E:
  0416E  moveq    #$0, d1
  04170  cmpa.w   #$b800, a0
  04174  beq.b    loc_0417C
  04176  move.l   #$100010, d1
loc_0417C:
  0417C  btst.b   #$1, $4b(a0)
  04182  bne.b    loc_0418C
  04184  moveq    #$0, d1
  04186  move.b   $3(a0), d1
  0418A  bne.b    sub_04192
loc_0418C:
  0418C  jmp      sub_1040A.l

sub_04192:
  04192  move.w   d1, d0
  04194  lsl.w    #$2, d1
  04196  add.w    d0, d1
  04198  move.w   $10(a0), d0
  0419C  move.b   (a5, d1.w), d2
  041A0  ext.w    d2
  041A2  add.w    d2, d0
  041A4  move.w   d0, (a1)+
  041A6  move.b   $1(a5, d1.w), d2
  041AA  ext.w    d2
  041AC  add.w    d2, d0
  041AE  move.w   d0, (a1)+
  041B0  move.w   $14(a0), d0
  041B4  moveq    #$0, d2
  041B6  move.b   $2(a5, d1.w), d2
  041BA  add.w    d2, d2
  041BC  move.b   (a6, d2.w), d3
  041C0  ext.w    d3
  041C2  add.w    d3, d0
  041C4  move.w   d0, (a1)+
  041C6  move.b   $1(a6, d2.w), d3
  041CA  ext.w    d3
  041CC  add.w    d3, d0
  041CE  move.w   d0, (a1)+
  041D0  move.w   $18(a0), d0
  041D4  move.b   $3(a5, d1.w), d2
  041D8  ext.w    d2
  041DA  add.w    d2, d0
  041DC  move.w   d0, (a1)+
  041DE  move.b   $4(a5, d1.w), d2
  041E2  ext.w    d2
  041E4  add.w    d2, d0
  041E6  move.w   d0, (a1)+
  041E8  rts      

sub_041EA:
  041EA  lea.l    $423c(pc), a1
  041EE  move.w   $8(a0), d0
  041F2  lsr.w    #$1, d0
  041F4  andi.b   #$fe, d0
  041F8  adda.w   (a1, d0.w), a1
  041FC  move.b   $50(a0), d0
  04200  move.b   (a1, d0.w), d0
  04204  add.b    $a(a0), d0
  04208  move.b   $3(a1, d0.w), d0
  0420C  tst.b    $fa43.w
  04210  beq.b    loc_04224
  04212  move.b   d0, d1
  04214  andi.b   #$f0, d1
  04218  andi.b   #$f, d0
  0421C  move.b   d0, d2
  0421E  add.b    d0, d0
  04220  add.b    d2, d0
  04222  add.b    d1, d0
loc_04224:
  04224  move.b   d0, $34(a0)
  04228  andi.b   #$f, $34(a0)
  0422E  lsr.b    #$4, d0
  04230  andi.b   #$fe, $42(a0)
  04236  or.b     d0, $42(a0)
  0423A  rts      
  0423C  dc.b     00 50 00 54 00 63 00 6A 00 6E 00 72 00 7A 00 81
  0424C  dc.b     00 93 00 A5 00 B3 00 B7 00 BB 00 C2 00 C9 00 CF
  0425C  dc.b     00 D5 00 DC 00 E0 00 E6 00 EB 00 EF 00 F3 00 FA
  0426C  dc.b     00 FE 01 02 01 0A 01 0E 01 1E 01 22 01 26 01 31
  0427C  dc.b     01 3B 01 44 01 4C 01 51 01 58 01 5D 01 64 01 68
  0428C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0429C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  042AC  dc.b     00 00 00 00 01 13 00 00 12 12 00 00 00 00 01 00
  042BC  dc.b     00 00 04 0B 00 01 00 00 00 00 01 01 01 00 00 00
  042CC  dc.b     01 01 00 00 00 05 00 00 12 00 00 00 00 00 12 00
  042DC  dc.b     00 00 00 00 00 00 04 07 00 13 00 00 00 13 13 00
  042EC  dc.b     12 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  042FC  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0430C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0431C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0432C  dc.b     00 00 00 00 00 00 04 04 04 04 00 00 00 00 00 00
  0433C  dc.b     00 00 00 00 00 05 05 05 05 05 00 00 00 02 00 00
  0434C  dc.b     03 00 13 13 00 00 00 13 00 00 00 00 00 00 00 00
  0435C  dc.b     00 00 00 00 00 00 00 00 04 00 13 00 00 00 12 00
  0436C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 03 03 03
  0437C  dc.b     03 02 02 02 00 00 00 00 00 00 00 00 00 00 00 00
  0438C  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  0439C  dc.b     1F 1F 1F 1F 00 00 00 18 00 00 00 00 00 00

sub_043AA:
  043AA  cmpi.w   #$14, modo.w
  043B0  bcs.w    loc_0442A
  043B4  cmpi.w   #$18, modo.w
  043BA  bcc.w    loc_0442A
  043BE  tst.b    $fa1a.w
  043C2  bne.b    loc_0442A
  043C4  lea.l    $45d4(pc), a1
  043C8  lea.l    jogador1.w, a0
  043CC  bsr.b    sub_043D2
  043CE  lea.l    jogador2.w, a0

sub_043D2:
  043D2  tst.b    $0(a0)
  043D6  beq.b    loc_0442A
  043D8  moveq    #$0, d0
  043DA  move.b   $30(a0), d0
  043DE  lsr.b    #$1, d0
  043E0  move.b   (a1, d0.w), d0
  043E4  bmi.b    loc_0440A
  043E6  tst.b    $fa73.w
  043EA  bne.b    loc_0440A
  043EC  move.w   $10(a0), d0
  043F0  move.w   camera_x.w, d1
  043F4  moveq    #$20, d2
  043F6  move.w   #$100, d3
  043FA  add.w    d2, d1
  043FC  cmp.w    d1, d0
  043FE  blt.b    loc_04406
  04400  add.w    d3, d1
  04402  cmp.w    d1, d0
  04404  ble.b    loc_0440A
loc_04406:
  04406  move.w   d1, $10(a0)
loc_0440A:
  0440A  moveq    #$2, d1
  0440C  move.w   $14(a0), d0
  04410  cmp.w    d1, d0
  04412  blt.b    loc_04426
  04414  moveq    #$70, d1
  04416  cmpi.w   #$6, fase.w
  0441C  bne.b    loc_04422
  0441E  move.w   #$a0, d1
loc_04422:
  04422  cmp.w    d1, d0
  04424  ble.b    loc_0442A
loc_04426:
  04426  move.w   d1, $14(a0)
loc_0442A:
  0442A  rts      

sub_0442C:
  0442C  move.w   $8(a0), d0
  04430  andi.b   #$fc, d0
  04434  cmpi.w   #$14, d0
  04438  bne.b    loc_04442
  0443A  btst.b   #$7, $59(a0)
  04440  bne.b    loc_04460
loc_04442:
  04442  andi.b   #$ff, $59(a0)
  04448  move.l   $1c(a0), d0
  0444C  add.l    d0, $10(a0)
  04450  move.l   $20(a0), d0
  04454  add.l    d0, $14(a0)
  04458  move.l   $24(a0), d0
  0445C  add.l    d0, $18(a0)
loc_04460:
  04460  rts      

sub_04462:
  04462  tst.b    $51(a0)
  04466  beq.b    loc_04476
  04468  cmpi.b   #$1, $a(a0)
  0446E  bne.b    loc_04476
  04470  moveq    #$a6, d7   ; som A6
  04472  jmp      sub_035D6(pc)
loc_04476:
  04476  rts      

sub_04478:
  04478  tst.w    $fa1a.w
  0447C  bne.w    loc_04550
  04480  btst.b   #$1, $b84b.w
  04486  bne.w    loc_04550
  0448A  btst.b   #$1, $b8cb.w
  04490  bne.w    loc_04550
  04494  btst.b   #$1, $b859.w
  0449A  bne.w    loc_04550
  0449E  btst.b   #$1, $b8d9.w
  044A4  bne.w    loc_04550
  044A8  cmpi.b   #$3, jogadores_ativos.w
  044AE  bne.w    loc_04550
  044B2  lea.l    $45d4(pc), a4
  044B6  moveq    #$0, d0
  044B8  move.b   $b830.w, d0
  044BC  lsr.b    #$1, d0
  044BE  move.b   (a4, d0.w), d5
  044C2  bclr.b   #$7, d5
  044C6  tst.b    d5
  044C8  beq.w    loc_04550
  044CC  move.b   $b8b0.w, d0
  044D0  lsr.b    #$1, d0
  044D2  move.b   (a4, d0.w), d6
  044D6  bclr.b   #$7, d6
  044DA  tst.b    d6
  044DC  beq.b    loc_04550
  044DE  bchg.b   #$0, $fa20.w
  044E4  beq.b    loc_044FA
  044E6  lea.l    jogador1.w, a1
  044EA  lea.l    jogador2.w, a0
  044EE  bsr.b    sub_0450C
  044F0  lea.l    jogador1.w, a0
  044F4  lea.l    jogador2.w, a1
  044F8  bra.b    sub_0450C
loc_044FA:
  044FA  lea.l    jogador1.w, a0
  044FE  lea.l    jogador2.w, a1
  04502  bsr.b    sub_0450C
  04504  lea.l    jogador1.w, a1
  04508  lea.l    jogador2.w, a0

sub_0450C:
  0450C  lea.l    $64(a0), a2
  04510  lea.l    $70(a1), a3
  04514  move.w   $8(a2), d0
  04518  cmp.w    $a(a3), d0
  0451C  bgt.b    loc_04550
  0451E  move.w   $a(a2), d0
  04522  cmp.w    $8(a3), d0
  04526  blt.b    loc_04550
  04528  move.w   $0(a2), d0
  0452C  cmp.w    $2(a3), d0
  04530  bgt.b    loc_04550
  04532  move.w   $2(a2), d0
  04536  cmp.w    $0(a3), d0
  0453A  blt.b    loc_04550
  0453C  move.w   $4(a2), d0
  04540  cmp.w    $6(a3), d0
  04544  bgt.b    loc_04550
  04546  move.w   $6(a2), d0
  0454A  cmp.w    $4(a3), d0
  0454E  bge.b    loc_04554
loc_04550:
  04550  moveq    #$0, d7
  04552  rts      
loc_04554:
  04554  tst.b    $34(a0)
  04558  bne.b    loc_04596
  0455A  cmpi.b   #$2, d5
  0455E  beq.b    loc_04550
  04560  cmpi.b   #$2, d6
  04564  beq.b    loc_04550
  04566  move.b   #$3, $7c(a0)
  0456C  move.b   #$1, $7c(a1)
  04572  move.w   $8(a0), d0
  04576  andi.b   #$2, d0
  0457A  move.w   $8(a1), d1
  0457E  andi.b   #$2, d1
  04582  eor.b    d1, d0
  04584  beq.b    loc_0458E
  04586  move.b   #$2, $7d(a1)
  0458C  bra.b    sub_045CA
loc_0458E:
  0458E  move.b   #$3, $7d(a1)
  04594  bra.b    sub_045CA
loc_04596:
  04596  move.b   #$2, $7c(a0)
  0459C  move.b   #$1, $7c(a1)
  045A2  lea.l    $423c(pc), a2
  045A6  move.w   $8(a0), d0
  045AA  lsr.w    #$1, d0
  045AC  andi.b   #$fe, d0
  045B0  adda.w   (a2, d0.w), a2
  045B4  move.b   $50(a0), d0
  045B8  move.b   (a2, d0.w), d0
  045BC  add.b    $a(a0), d0
  045C0  move.b   $3(a2, d0.w), d0
  045C4  lsr.b    #$4, d0
  045C6  move.b   d0, $7d(a1)

sub_045CA:
  045CA  move.w   a1, $7e(a0)
  045CE  move.w   a0, $7e(a1)
  045D2  rts      
  045D4  dc.b     00 01 01 01 01 01 01 01 02 02 02 02 01 01 01 02
  045E4  dc.b     02 02 02 00 00 00 00 00 01 01 01 01 01 01 02 02
  045F4  dc.b     02 02 01 01 01 02 02 02 00 02 00 00 00 00 00 00
  04604  dc.b     82 80 80 82 00 80 80 80 00 00 00 80 80 80 82 80
  04614  dc.b     80 80 00 00 80 80 80 80 82 02 02 00

sub_04620:
  04620  move.w   $8(a0), d1
  04624  andi.w   #$fc, d1
  04628  moveq    #$0, d0
  0462A  cmpi.w   #$68, d1
  0462E  beq.b    loc_04642
  04630  cmpi.w   #$6c, d1
  04634  bne.b    loc_0464E
  04636  moveq    #$1, d0
  04638  cmpi.b   #$2, $50(a0)
  0463E  bne.b    loc_04642
  04640  moveq    #$3, d0
loc_04642:
  04642  tst.b    $51(a0)
  04646  beq.b    loc_0464E
  04648  cmp.b    $a(a0), d0
  0464C  beq.b    loc_0465A
loc_0464E:
  0464E  rts      

sub_04650:
  04650  cmpi.b   #$2, $7c(a0)
  04656  beq.b    loc_0465A
  04658  rts      
loc_0465A:
  0465A  jsr      sub_07EBE(pc)
  0465E  bne.w    loc_0470E
  04662  lea.l    $423c(pc), a1
  04666  move.w   $8(a0), d1
  0466A  lsr.w    #$1, d1
  0466C  andi.b   #$fe, d1
  04670  cmpi.b   #$12, d1
  04674  beq.b    loc_04696
  04676  movea.w  $7e(a0), a2
  0467A  move.w   $10(a0), d0
  0467E  move.w   $10(a2), d2
  04682  btst.b   #$1, $9(a0)
  04688  beq.b    loc_04690
  0468A  move.w   d1, d3
  0468C  move.w   d0, d2
  0468E  move.w   d3, d0
loc_04690:
  04690  cmp.w    d0, d2
  04692  bcs.w    loc_0470E
loc_04696:
  04696  adda.w   (a1, d1.w), a1
  0469A  moveq    #$0, d0
  0469C  move.b   $50(a0), d0
  046A0  move.b   (a1, d0.w), d0
  046A4  add.b    $a(a0), d0
  046A8  move.b   $3(a1, d0.w), d0
  046AC  lsr.b    #$4, d0
  046AE  move.b   d0, $50(a6)
  046B2  move.b   #$49, $0(a6)
  046B8  move.w   $10(a0), $10(a6)
  046BE  move.w   $14(a0), $14(a6)
  046C4  move.w   $18(a0), $18(a6)
  046CA  move.b   $1(a0), d0
  046CE  andi.b   #$10, d0
  046D2  or.b     d0, $1(a6)
  046D6  lea.l    $4710(pc), a1
  046DA  move.w   (a1, d1.w), d0
  046DE  bclr.b   #$f, d0
  046E2  beq.b    loc_0470E
  046E4  lea.l    (a1, d0.w), a1
  046E8  moveq    #$0, d0
  046EA  move.b   $50(a0), d0
  046EE  add.w    d0, d0
  046F0  move.b   (a1, d0.w), d1
  046F4  ext.w    d1
  046F6  btst.b   #$1, $9(a0)
  046FC  beq.b    loc_04700
  046FE  neg.w    d1
loc_04700:
  04700  add.w    d1, $10(a6)
  04704  move.b   $1(a1, d0.w), d1
  04708  ext.w    d1
  0470A  add.w    d1, $18(a6)
loc_0470E:
  0470E  rts      
  04710  dc.b     00 50 00 50 00 50 00 50 00 50 80 50 80 56 80 5C
  04720  dc.b     80 62 80 68 00 50 00 50 00 50 00 50 00 50 00 50
  04730  dc.b     00 50 00 50 00 50 00 50 00 50 00 50 00 50 00 50
  04740  dc.b     00 50 00 50 80 6E 80 74 00 50 00 50 80 7A 00 50
  04750  dc.b     00 50 00 50 00 50 00 50 00 50 80 80 80 86 00 50
  04760  dc.b     28 F2 40 F6 28 00 28 DC 30 D8 34 DC 38 E8 2C D8
  04770  dc.b     3C E4 3C E0 40 DC 3C E4 E4 DC E4 F4 DC E4 28 E4
  04780  dc.b     24 E0 1C E4 24 D0 2C D8 40 E4 30 D8 30 E0 30 E0
  04790  dc.b     20 00 20 00 20 00 20 F8 2C 00 34 28

sub_0479C:
  0479C  movea.w  $4c(a0), a1
  047A0  cmpi.b   #$1, $0(a1)
  047A6  bne.w    loc_04A5A
  047AA  move.b   $30(a0), d1
  047AE  andi.b   #$fe, d1
  047B2  cmpi.b   #$84, d1
  047B6  bne.b    loc_047BC
  047B8  moveq    #$30, d0
  047BA  bra.b    sub_04804
loc_047BC:
  047BC  move.w   $8(a0), d0
  047C0  cmpi.w   #$70, d0
  047C4  bcs.w    loc_04882
  047C8  cmp.b    $48(a0), d0
  047CC  bne.b    loc_047DA
  047CE  move.b   $a(a0), d1
  047D2  cmp.b    $47(a0), d1
  047D6  beq.w    loc_04882
loc_047DA:
  047DA  andi.w   #$fc, d0
  047DE  cmpi.b   #$9c, d0
  047E2  bne.b    loc_047F0
  047E4  btst.b   #$6, $59(a0)
  047EA  beq.b    loc_047F0
  047EC  move.w   #$a8, d0
loc_047F0:
  047F0  cmpi.w   #$7c, d0
  047F4  bne.b    loc_04800
  047F6  tst.b    $4a(a0)
  047FA  bne.b    loc_04800
  047FC  move.w   #$a4, d0
loc_04800:
  04800  subi.w   #$70, d0

sub_04804:
  04804  lea.l    $4884(pc), a2
  04808  lsr.w    #$1, d0
  0480A  move.w   (a2, d0.w), d0
  0480E  bclr.b   #$f, d0
  04812  beq.b    loc_04882
  04814  move.b   d0, d2
  04816  andi.b   #$1, d2
  0481A  andi.w   #$fffe, d0
  0481E  lea.l    (a2, d0.w), a2
  04822  moveq    #$0, d0
  04824  move.b   $50(a0), d0
  04828  move.b   (a2, d0.w), d0
  0482C  add.b    $50(a1), d0
  04830  move.b   (a2, d0.w), d0
  04834  lea.l    (a2, d0.w), a2
  04838  moveq    #$0, d1
  0483A  move.b   $a(a0), d1
  0483E  add.w    d1, d1
  04840  move.b   (a2, d1.w), d0
  04844  ext.w    d0
  04846  btst.b   #$0, $30(a0)
  0484C  beq.b    loc_04850
  0484E  neg.w    d0
loc_04850:
  04850  add.w    $10(a1), d0
  04854  tst.b    d2
  04856  beq.b    loc_04862
  04858  sub.w    $10(a0), d0
  0485C  sub.w    d0, $10(a1)
  04860  bra.b    sub_04866
loc_04862:
  04862  move.w   d0, $10(a0)

sub_04866:
  04866  move.b   $1(a2, d1.w), d0
  0486A  ext.w    d0
  0486C  add.w    $18(a1), d0
  04870  move.w   d0, $18(a0)
  04874  cmpi.w   #$78, $8(a0)
  0487A  bcc.b    loc_04882
  0487C  move.w   $14(a1), $14(a0)
loc_04882:
  04882  rts      
  04884  dc.b     80 1F 80 37 00 4E 80 4E 01 0E 01 0E 01 0E 81 0E
  04894  dc.b     81 4A 01 76 01 76 81 76 81 60 80 AE 81 A6 03 0A
  048A4  dc.b     11 06 06 08 CD 00 CE 00 0D 0D 0F D2 00 D4 00 14
  048B4  dc.b     16 16 CE 00 CE 00 03 0A 11 06 06 08 18 00 14 00
  048C4  dc.b     0D 0D 0F 1A 00 18 00 14 16 16 24 00 26 00 03 22
  048D4  dc.b     41 06 06 14 DC F2 00 CC 00 CC 00 CC 00 CC 22 00
  048E4  dc.b     00 00 DC F4 F8 CC F8 CC F8 CC 00 CC 1C 00 00 00
  048F4  dc.b     25 25 33 E0 EE 00 CC 00 CC 00 CC 00 CC 26 00 00
  04904  dc.b     00 DC F2 F3 CC F3 CC F8 CC F6 CC 1C 00 00 00 44
  04914  dc.b     52 44 F0 DC 00 C8 00 C8 00 C8 00 C8 25 00 00 00
  04924  dc.b     F0 DC 00 CC 00 CC 00 CC 00 CC 1E 00 00 00 03 22
  04934  dc.b     41 06 06 14 D6 F8 F4 D0 F4 D0 F4 D0 F4 D0 0E 00
  04944  dc.b     00 00 D0 F4 EC CE EC CE F0 CE F0 CE 0E 00 00 00
  04954  dc.b     25 25 33 D0 F0 F0 CC F0 CC F3 CC F3 CC 0B 00 00
  04964  dc.b     00 D0 F2 F0 CF F0 CF F0 CF F0 CF 10 00 00 00 44
  04974  dc.b     52 44 DC DC F2 CB F2 CB F2 CB F2 CB 07 00 00 00
  04984  dc.b     DC DC F2 CD F2 CD F2 CD F2 CD 0A 00 00 00 03 16
  04994  dc.b     29 06 06 0E EC 08 10 D8 10 D8 00 00 CE 05 0C E4
  049A4  dc.b     0C E4 00 00 19 19 21 EE FC 26 E5 26 E5 00 00 D1
  049B4  dc.b     01 18 E6 18 E6 00 00 2C 34 2C EE F0 28 E0 28 E0
  049C4  dc.b     00 00 EC F4 10 E0 10 E0 00 00 03 08 0F 06 06 06
  049D4  dc.b     08 E0 0B 0B 0D 08 E0 18 EC 12 14 12 10 D8 08 D8
  049E4  dc.b     03 08 0F 06 06 06 04 00 0B 0B 0D 04 00 08 00 12
  049F4  dc.b     14 14 0C 00 10 00 03 12 21 06 06 0C EC 00 18 E0
  04A04  dc.b     08 E0 D0 00 10 E4 10 E4 15 15 1B EC 00 20 E4 20
  04A14  dc.b     E0 CE FA 14 E8 14 E8 24 2A 24 F0 EC 1C E0 1C E0
  04A24  dc.b     F0 EC 0C E0 0C E0 03 12 21 06 06 0C D8 F8 F2 D0
  04A34  dc.b     F2 D0 D0 F8 EE D0 EE D0 15 15 1B D0 F0 EE D0 EE
  04A44  dc.b     D0 D0 F0 EE D0 EE D0 24 2A 24 DE DC EE CC EE CC
  04A54  dc.b     DE DE EE CE EE CE
loc_04A5A:
  04A5A  move.w   $8(a0), d0
  04A5E  subi.w   #$70, d0
  04A62  bcs.w    loc_04B20
  04A66  cmp.b    $48(a0), d0
  04A6A  bne.b    loc_04A78
  04A6C  move.b   $a(a0), d1
  04A70  cmp.b    $47(a0), d1
  04A74  beq.w    loc_04B20
loc_04A78:
  04A78  andi.w   #$fffc, d0
  04A7C  cmpi.b   #$c, d0
  04A80  bne.b    loc_04A8A
  04A82  tst.b    $4a(a0)
  04A86  beq.b    loc_04A8A
  04A88  moveq    #$30, d0
loc_04A8A:
  04A8A  moveq    #$0, d1
  04A8C  move.b   $0(a1), d1
  04A90  cmpi.b   #$55, d1
  04A94  bcs.b    loc_04AAA
  04A96  cmpi.b   #$5b, d1
  04A9A  bcc.w    loc_04B20
  04A9E  subi.w   #$55, d1
  04AA2  lsl.w    #$2, d1
  04AA4  movea.l  $4b22(pc, d1.w), a2
  04AA8  bra.b    sub_04ACA
loc_04AAA:
  04AAA  cmpi.b   #$30, d1
  04AAE  bcs.b    loc_04AC6
  04AB0  lea.l    $4be6(pc), a2
  04AB4  beq.b    sub_04ACA
  04AB6  lea.l    $4be6(pc), a2
  04ABA  cmpi.b   #$33, d1
  04ABE  beq.b    sub_04ACA
  04AC0  lea.l    $4c12(pc), a2
  04AC4  bra.b    sub_04ACA
loc_04AC6:
  04AC6  lea.l    $4c3e(pc), a2

sub_04ACA:
  04ACA  lsr.w    #$1, d0
  04ACC  move.w   (a2, d0.w), d0
  04AD0  bclr.b   #$f, d0
  04AD4  beq.b    loc_04B20
  04AD6  lea.l    (a2, d0.w), a2
  04ADA  moveq    #$0, d0
  04ADC  move.b   $50(a0), d0
  04AE0  move.b   (a2, d0.w), d0
  04AE4  lea.l    (a2, d0.w), a2
  04AE8  moveq    #$0, d0
  04AEA  move.b   $a(a0), d0
  04AEE  add.w    d0, d0
  04AF0  lea.l    (a2, d0.w), a2
  04AF4  move.b   (a2)+, d0
  04AF6  ext.w    d0
  04AF8  btst.b   #$1, $9(a0)
  04AFE  beq.b    loc_04B02
  04B00  neg.w    d0
loc_04B02:
  04B02  move.w   $10(a1), d1
  04B06  add.w    d0, d1
  04B08  move.w   d1, $10(a0)
  04B0C  move.b   (a2)+, d0
  04B0E  ext.w    d0
  04B10  move.w   $18(a1), d1
  04B14  add.w    d0, d1
  04B16  move.w   d1, $18(a0)
  04B1A  move.w   $14(a1), $14(a0)
loc_04B20:
  04B20  rts      
  04B22  dc.b     00 00 4B AA 00 00 4B 6E 00 00 4B 32 00 00 4C 86
  04B32  dc.b     00 1A 00 1A 00 1A 80 1A 00 1A 00 1A 00 1A 00 1A
  04B42  dc.b     00 1A 00 1A 00 1A 00 1A 80 2B 03 03 03 E0 F4 FC
  04B52  dc.b     CC FC CC FE CC FE CC 20 00 20 00 03 03 03 E0 F4
  04B62  dc.b     FC CC FC CC FE CC FE CC 20 00 20 00 00 1A 00 1A
  04B72  dc.b     00 1A 80 1A 00 1A 00 1A 00 1A 00 1A 00 1A 00 1A
  04B82  dc.b     00 1A 00 1A 80 2B 03 03 03 D8 F0 F4 C8 F4 C8 F6
  04B92  dc.b     C8 F6 C8 18 00 20 FE 03 03 03 D8 F0 F4 C8 F4 C8
  04BA2  dc.b     F6 C8 F6 C8 20 00 20 FE 00 1A 00 1A 00 1A 80 1A
  04BB2  dc.b     00 1A 00 1A 00 1A 00 1A 00 1A 00 1A 00 1A 00 1A
  04BC2  dc.b     80 2B 03 03 03 E0 FE FC C0 FC C0 FE C0 FE C0 20
  04BD2  dc.b     00 20 FE 03 03 03 E0 FE FC C0 FC C0 FE C0 FE C0
  04BE2  dc.b     18 00 20 FE 00 1A 00 1A 00 1A 80 1A 00 1A 00 1A
  04BF2  dc.b     00 1A 00 1A 00 1A 00 1A 00 1A 00 1A 80 1A 03 03
  04C02  dc.b     03 E4 E6 FD BF 00 BF 02 BF 0B BF 24 00 30 00 00
  04C12  dc.b     00 1A 00 1A 00 1A 80 1A 00 1A 00 1A 00 1A 00 1A
  04C22  dc.b     00 1A 00 1A 00 1A 00 1A 80 1A 03 03 03 E4 EA FD
  04C32  dc.b     C2 FD C2 00 C2 05 C2 20 00 30 00 00 00 1A 00 1A
  04C42  dc.b     00 1A 80 25 00 1A 00 1A 00 1A 80 1A 00 1A 00 1A
  04C52  dc.b     00 1A 00 1A 80 36 03 03 03 E8 00 FC D0 10 D8 00
  04C62  dc.b     00 03 03 03 E4 F8 FD D4 FD D4 00 D4 05 D4 1C 00
  04C72  dc.b     30 00 03 03 03 E4 F8 FD D4 FD D4 00 D4 05 D4 20
  04C82  dc.b     00 30 00 00 00 1A 00 1A 00 1A 80 1A 00 1A 00 1A
  04C92  dc.b     00 1A 80 3C 80 43 00 1A 00 1A 00 1A 80 2B 03 03
  04CA2  dc.b     03 D0 F8 F0 CC F0 D0 F0 D0 F0 D0 06 00 00 00 03
  04CB2  dc.b     03 03 DC F0 F2 CB F6 CB F6 CB F6 CD 12 00 00 00
  04CC2  dc.b     03 03 03 D8 00 08 E4 03 03 03 E0 00 38 E4

sub_04CD0:
  04CD0  cmpa.w   #$b800, a0
  04CD4  bne.b    loc_04CE0
  04CD6  moveq    #$0, d0
  04CD8  moveq    #$1a, d1
  04CDA  lea.l    $4d30(pc), a3
  04CDE  bra.b    sub_04CE8
loc_04CE0:
  04CE0  moveq    #$34, d0
  04CE2  moveq    #$f6, d1
  04CE4  lea.l    $4d38(pc), a3

sub_04CE8:
  04CE8  lea.l    $ff600a.l, a2
  04CEE  lea.l    (a2, d0.w), a2
  04CF2  move.l   #$6dc06dd, (a2, d1.w)
  04CFA  move.l   #$6de06df, $50(a2, d1.w)
  04D02  bsr.b    sub_04D1E
  04D04  addi.w   #$25, d1
  04D08  move.w   d1, $5c(a2)
  04D0C  cmpa.w   #$b800, a0
  04D10  bne.b    loc_04D18
  04D12  move.w   d1, $66(a2)
  04D16  rts      
loc_04D18:
  04D18  move.w   d1, $42(a2)
  04D1C  rts      

sub_04D1E:
  04D1E  move.w   (a3)+, d7
  04D20  move.w   (a3)+, d1
loc_04D22:
  04D22  moveq    #$0, d0
  04D24  move.b   (a3)+, d0
  04D26  add.w    d1, d0
  04D28  move.w   d0, (a2)+
  04D2A  dbra     d7, loc_04D22
  04D2E  rts      
  04D30  dc.b     00 03 07 C0 1C 15 10 26 00 03 07 C0 1D 15 10 26

treme_a_tela:
  04D40  tst.w    $fa1a.w
  04D44  bne.b    loc_04D5E
  04D46  tst.b    $fa44.w
  04D4A  bne.b    loc_04D5E
  04D4C  move.b   #$1, $fa44.w
  04D52  move.b   #$8, $fa45.w
  04D58  moveq    #$a3, d7   ; som A3
  04D5A  jmp      sub_035D6(pc)
loc_04D5E:
  04D5E  rts      

sub_04D60:
  04D60  moveq    #$8, d1
  04D62  lea.l    $ff09.w, a4
  04D66  lea.l    $ff26.w, a1
  04D6A  cmpa.w   #$b800, a0
  04D6E  beq.b    loc_04D7A
  04D70  moveq    #$3c, d1
  04D72  lea.l    $ff11.w, a4
  04D76  lea.l    $ff27.w, a1
loc_04D7A:
  04D7A  moveq    #$0, d0
  04D7C  move.b   (a1), d0
  04D7E  add.w    d0, d0
  04D80  add.w    d0, d0
  04D82  move.l   $4dec(pc, d0.w), d0
  04D86  andi.l   #$fffffff0, -$1(a4)
  04D8E  move.l   -$1(a4), d2
  04D92  cmp.l    d0, d2
  04D94  bcs.b    loc_04DC0
  04D96  addq.b   #$1, (a1)
  04D98  moveq    #$be, d7   ; som BE
  04D9A  jsr      sub_035D6(pc)
  04D9E  movem.l  d1/a4, -(a7)
  04DA2  lea.l    especiais_p1.w, a6
  04DA6  cmpa.w   #$b800, a0
  04DAA  beq.b    loc_04DB0
  04DAC  lea.l    especiais_p2.w, a6
loc_04DB0:
  04DB0  moveq    #$0, d7
  04DB2  jsr      sub_10DCA.l
  04DB8  jsr      hud_vidas_especiais(pc)
  04DBC  movem.l  (a7)+, d1/a4
loc_04DC0:
  04DC0  lea.l    $ff600a.l, a5
  04DC6  lea.l    (a5, d1.w), a5
  04DCA  move.w   #$7db, d1
  04DCE  moveq    #$2, d7
loc_04DD0:
  04DD0  moveq    #$0, d0
  04DD2  move.b   (a4), d0
  04DD4  lsr.b    #$4, d0
  04DD6  add.w    d1, d0
  04DD8  move.w   d0, (a5)+
  04DDA  moveq    #$0, d0
  04DDC  move.b   (a4)+, d0
  04DDE  andi.b   #$f, d0
  04DE2  add.w    d1, d0
  04DE4  move.w   d0, (a5)+
  04DE6  dbra     d7, loc_04DD0
  04DEA  rts      
  04DEC  dc.b     00 05 00 00 00 15 00 00 00 25 00 00 00 35 00 00
  04DFC  dc.b     00 45 00 00 00 55 00 00 00 65 00 00 00 75 00 00
  04E0C  dc.b     00 85 00 00 00 95 00 00

hud_vidas_especiais:
  04E14  move.w   #$6c0, d2
  04E18  moveq    #$0, d0
  04E1A  moveq    #$a, d1
  04E1C  lea.l    vidas_p1.w, a4
  04E20  cmpa.w   #$b800, a0
  04E24  beq.b    loc_04E2E
  04E26  moveq    #$34, d0
  04E28  moveq    #$e6, d1
  04E2A  lea.l    vidas_p2.w, a4
loc_04E2E:
  04E2E  lea.l    $ff6020.l, a5
  04E34  lea.l    (a5, d0.w), a5
  04E38  moveq    #$0, d0
  04E3A  move.b   (a4)+, d0
  04E3C  cmpi.b   #$10, d0
  04E40  bcs.b    loc_04E44
  04E42  moveq    #$9, d0
loc_04E44:
  04E44  add.w    d0, d0
  04E46  add.w    d2, d0
  04E48  move.w   d0, (a5)
  04E4A  addq.w   #$1, d0
  04E4C  move.w   d0, $50(a5)
  04E50  moveq    #$0, d0
  04E52  move.b   (a4)+, d0
  04E54  cmpi.b   #$10, d0
  04E58  bcs.b    loc_04E5C
  04E5A  moveq    #$9, d0
loc_04E5C:
  04E5C  add.w    d0, d0
  04E5E  add.w    d2, d0
  04E60  move.w   d0, (a5, d1.w)
  04E64  addq.w   #$1, d0
  04E66  move.w   d0, $50(a5, d1.w)
  04E6A  rts      

energia_soma:
  04E6C  moveq    #$50, d6
  04E6E  add.w    d7, $32(a0)
  04E72  move.w   $32(a0), d7
  04E76  beq.b    loc_04E88
  04E78  bmi.b    loc_04E82
  04E7A  cmp.w    d6, d7
  04E7C  bcs.b    loc_04E88
  04E7E  move.w   d6, d7
  04E80  bra.b    sub_04E84
loc_04E82:
  04E82  moveq    #$0, d7

sub_04E84:
  04E84  move.w   d7, $32(a0)
loc_04E88:
  04E88  andi.l   #$ffff, d7
  04E8E  divu.w   #$8, d7
  04E92  move.l   d7, d6
  04E94  andi.l   #$ffff0000, d6
  04E9A  swap     d6
  04E9C  moveq    #$a, d5
  04E9E  sub.w    d7, d5
  04EA0  add.w    d5, d5
  04EA2  lea.l    $4ed8(pc), a1
  04EA6  lea.l    $ff605a.l, a2
  04EAC  lea.l    $fc0c.w, a3
  04EB0  cmpa.w   #$b800, a0
  04EB4  beq.b    loc_04EC2
  04EB6  lea.l    $4f02(pc), a1
  04EBA  lea.l    $34(a2), a2
  04EBE  lea.l    $4(a3), a3
loc_04EC2:
  04EC2  lea.l    (a1, d5.w), a1
  04EC6  jsr      sub_1048C.l
  04ECC  move.l   (a1)+, (a2)+
  04ECE  lsl.w    #$2, d6
  04ED0  lea.l    $4f2c(pc, d6.w), a2
  04ED4  move.l   a2, (a3)
  04ED6  rts      
  04ED8  dc.b     06 D8 06 D8 06 D8 06 D8 06 D8 06 D8 06 D8 06 D8
  04EE8  dc.b     06 D8 06 D8 06 DA 06 D9 06 D9 06 D9 06 D9 06 D9
  04EF8  dc.b     06 D9 06 D9 06 D9 06 D9 06 D9 06 D8 06 D8 06 D8
  04F08  dc.b     06 D8 06 D8 06 D8 06 D8 06 D8 06 D8 06 D8 06 DB
  04F18  dc.b     06 D9 06 D9 06 D9 06 D9 06 D9 06 D9 06 D9 06 D9
  04F28  dc.b     06 D9 06 D9 11 11 11 11 61 11 11 11 66 11 11 11
  04F38  dc.b     66 61 11 11 66 66 11 11 66 66 61 11 66 66 66 11
  04F48  dc.b     66 66 66 61

sub_04F4C:
  04F4C  btst.b   #$1, $4b(a0)
  04F52  beq.b    loc_04F60
  04F54  subq.b   #$1, $49(a0)
  04F58  bne.b    loc_04F60
  04F5A  bclr.b   #$1, $4b(a0)
loc_04F60:
  04F60  rts      

sub_04F62:
  04F62  bset.b   #$1, $4b(a0)
  04F68  bne.b    loc_04F70
  04F6A  move.b   #$30, $49(a0)
loc_04F70:
  04F70  rts      

sub_04F72:
  04F72  moveq    #$0, d0
  04F74  move.b   $30(a0), d0
  04F78  lsr.w    #$1, d0
  04F7A  move.b   $4fc4(pc, d0.w), d0
  04F7E  move.b   d0, d1
  04F80  andi.b   #$f0, d1
  04F84  bne.b    loc_04F8C
  04F86  bclr.b   #$1, $59(a0)
loc_04F8C:
  04F8C  andi.b   #$f, d0
  04F90  bne.b    loc_04F98
  04F92  clr.w    $4c(a0)
  04F96  rts      
loc_04F98:
  04F98  move.w   $4c(a0), d1
  04F9C  beq.b    loc_04FC2
  04F9E  movea.w  d1, a1
  04FA0  cmpi.b   #$1, $0(a1)
  04FA6  beq.b    loc_04FB6
  04FA8  cmpi.b   #$1, d0
  04FAC  bne.b    loc_04FBC
  04FAE  ori.b    #$80, $1(a1)
  04FB4  rts      
loc_04FB6:
  04FB6  cmpi.b   #$2, d0
  04FBA  bne.b    loc_04FC2
loc_04FBC:
  04FBC  ori.b    #$80, $1(a0)
loc_04FC2:
  04FC2  rts      
  04FC4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  04FD4  dc.b     00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00
  04FE4  dc.b     00 00 00 00 00 00 00 00 00 00 10 10 10 10 10 10
  04FF4  dc.b     01 01 01 01 01 01 01 01 01 12 10 01 02 02 02 01
  05004  dc.b     01 12 12 00 12 12 12 12 01 01 01 00
  05010  jsr      sub_07EBE(pc)
  05014  bne.b    loc_0502A
  05016  move.b   #$49, $0(a6)
  0501C  move.b   $1(a0), d0
  05020  andi.b   #$10, d0
  05024  or.b     d0, $1(a6)
  05028  moveq    #$0, d7
loc_0502A:
  0502A  rts

sub_0502C:
  0502C  tst.b    $fa73.w
  05030  bne.b    loc_05034
loc_05032:
  05032  rts      
loc_05034:
  05034  clr.w    $7c(a0)
  05038  move.w   $4c(a0), d0
  0503C  beq.b    loc_05048
  0503E  clr.w    $4c(a0)
  05042  move.b   #$3, $30(a0)
loc_05048:
  05048  tst.l    $24(a0)
  0504C  bne.b    loc_05032
  0504E  btst.b   #$5, $4b(a0)
  05054  bne.b    loc_05090
  05056  btst.b   #$6, $4b(a0)
  0505C  bne.b    loc_05070
  0505E  move.w   $10(a0), d0
  05062  cmpi.w   #$380, d0
  05066  bcc.w    loc_0519C
  0506A  bset.b   #$6, $4b(a0)
loc_05070:
  05070  move.w   $14(a0), d0
  05074  cmpi.w   #$4c, d0
  05078  bcs.w    loc_051A8
  0507C  cmpi.w   #$50, d0
  05080  bcc.w    loc_051A2
  05084  bset.b   #$5, $4b(a0)
  0508A  move.b   #$80, $fa74.w
loc_05090:
  05090  subq.b   #$1, $fa74.w
  05094  bne.w    loc_0519C
  05098  move.b   #$1, saindo_da_fase.w
  0509E  move.w   #$40, passos_fade.w
  050A4  rts      

sub_050A6:
  050A6  tst.b    $fa56.w
  050AA  bne.b    loc_050AE
loc_050AC:
  050AC  rts      
loc_050AE:
  050AE  clr.w    $7c(a0)
  050B2  move.w   $4c(a0), d0
  050B6  beq.b    loc_050C2
  050B8  clr.w    $4c(a0)
  050BC  move.b   #$3, $30(a0)
loc_050C2:
  050C2  tst.l    $24(a0)
  050C6  bne.b    loc_050AC
  050C8  btst.b   #$5, $4b(a0)
  050CE  bne.b    loc_050FC
  050D0  move.w   $14(a0), d0
  050D4  cmpi.w   #$28, d0
  050D8  bcs.w    loc_051A8
  050DC  cmpi.w   #$2c, d0
  050E0  bcc.w    loc_051A2
  050E4  cmpi.w   #$23c, $10(a0)
  050EA  bcc.w    loc_0519C
  050EE  bset.b   #$5, $4b(a0)
  050F4  bset.b   #$0, $fa57.w
  050FA  beq.b    loc_0516E
loc_050FC:
  050FC  move.w   $14(a0), d0
  05100  cmpi.w   #$50, d0
  05104  bcs.w    loc_051A8
  05108  cmpi.w   #$54, d0
  0510C  bcc.w    loc_051A2
  05110  move.w   #$d6, d0
  05114  cmpa.w   #$b800, a0
  05118  beq.b    loc_0511E
  0511A  move.w   #$164, d0
loc_0511E:
  0511E  btst.b   #$6, $4b(a0)
  05124  bne.b    loc_0516A
  05126  cmp.w    $10(a0), d0
  0512A  bcs.b    loc_0519C
  0512C  subi.w   #$c, d0
  05130  cmp.w    $10(a0), d0
  05134  bcc.b    loc_05196
  05136  addq.b   #$1, $fa76.w
  0513A  moveq    #$0, d0
  0513C  cmpi.b   #$3, jogadores_ativos.w
  05142  bne.b    loc_05146
  05144  moveq    #$1, d0
loc_05146:
  05146  cmp.b    $fa76.w, d0
  0514A  bcc.b    loc_0515C
  0514C  clr.b    $fa56.w
  05150  move.b   #$1, $de00.w
  05156  move.b   #$1, $fa79.w
loc_0515C:
  0515C  bset.b   #$6, $4b(a0)
  05162  bne.b    loc_0516A
  05164  cmpa.w   #$b800, a0
  05168  beq.b    loc_05196
loc_0516A:
  0516A  moveq    #$0, d0
  0516C  bra.b    sub_051AC
loc_0516E:
  0516E  jsr      sub_07EBE(pc)
  05172  move.b   #$46, $0(a6)
  05178  move.w   #$210, $10(a6)
  0517E  move.w   #$10, $14(a6)
  05184  move.w   #$a0, $18(a6)
  0518A  ori.b    #$1, $30(a0)
  05190  move.w   #$1010, d0
  05194  bra.b    sub_051AC
loc_05196:
  05196  move.w   #$808, d0
  0519A  bra.b    sub_051AC
loc_0519C:
  0519C  move.w   #$404, d0
  051A0  bra.b    sub_051AC
loc_051A2:
  051A2  move.w   #$101, d0
  051A6  bra.b    sub_051AC
loc_051A8:
  051A8  move.w   #$202, d0

sub_051AC:
  051AC  lea.l    controle1_segura.w, a1
  051B0  cmpa.w   #$b800, a0
  051B4  beq.b    loc_051BA
  051B6  lea.l    controle2_segura.w, a1
loc_051BA:
  051BA  andi.w   #$8080, $54(a0)
  051C0  andi.w   #$8080, (a1)
  051C4  or.w     d0, $54(a0)
  051C8  or.w     d0, (a1)
  051CA  rts      

sub_051CC:
  051CC  lea.l    jogador1.w, a0
  051D0  bsr.b    sub_051D6
  051D2  lea.l    jogador2.w, a0

sub_051D6:
  051D6  cmpi.b   #$1, $0(a0)
  051DC  beq.b    loc_051E0
  051DE  rts      
loc_051E0:
  051E0  jsr      cenario_colisao_le(pc)
  051E4  tst.w    d6
  051E6  bne.b    loc_05216
  051E8  moveq    #$8, d1
  051EA  cmpi.w   #$6, fase.w
  051F0  bne.b    sub_051F4
  051F2  moveq    #$e8, d1

sub_051F4:
  051F4  move.w   d1, d5
  051F6  jsr      sub_0AD18(pc)
  051FA  tst.w    d6
  051FC  bne.b    loc_05212
  051FE  move.w   d5, d1
  05200  neg.w    d1
  05202  jsr      sub_0AD18(pc)
  05206  tst.w    d6
  05208  bne.b    loc_05210
  0520A  addq.w   #$8, d5
  0520C  move.w   d5, d1
  0520E  bra.b    sub_051F4
loc_05210:
  05210  neg.w    d5
loc_05212:
  05212  add.w    d5, $10(a0)
loc_05216:
  05216  rts      

sub_05218:
  05218  tst.w    $fa1a.w
  0521C  bne.b    loc_05234
  0521E  jsr      sub_0568A(pc)
  05222  btst.b   #$7, $4b(a0)
  05228  bne.w    sub_056E6
  0522C  lea.l    $5236(pc), a1
  05230  jmp      estado_despacha(pc)
loc_05234:
  05234  rts      
tab_05236:
  05236  dc.w     sub_05256, sub_05278, sub_0529A, $0
  0523E  dc.w     sub_052AE, sub_05334, sub_05278, sub_05388
  05246  dc.w     sub_052AE, sub_053A2, sub_05388, sub_05278
  0524E  dc.w     sub_05388, sub_052AE, sub_053E0, sub_05388

sub_05256:
  05256  jsr      sub_0B17E.l
  0525C  ori.b    #$41, $1(a0)
  05262  move.b   #$f, $0(a0)
  05268  movea.l  #$49ae0, a1
  0526E  moveq    #$0, d1
  05270  jsr      sub_0B1D6(pc)
  05274  jmp      sub_05432(pc)

sub_05278:
  05278  cmpi.b   #$1, $30(a0)
  0527E  bne.b    loc_0528E
  05280  bset.b   #$0, $fa4c.w
  05286  bne.b    loc_0528E
  05288  moveq    #$82, d7   ; som 82
  0528A  jsr      sub_035D6(pc)
loc_0528E:
  0528E  subq.b   #$1, $60(a0)
  05292  bne.b    loc_05298
  05294  addq.b   #$1, $30(a0)
loc_05298:
  05298  rts      

sub_0529A:
  0529A  move.b   #$1, $fa4b.w
  052A0  move.w   #$40, passos_fade.w
  052A6  move.b   #$1, saindo_da_fase.w
  052AC  rts      

sub_052AE:
  052AE  move.b   controle1_aperta.w, d1
  052B2  cmpa.w   #$b800, a0
  052B6  beq.b    loc_052BC
  052B8  move.b   controle2_aperta.w, d1
loc_052BC:
  052BC  move.b   d1, d2
  052BE  andi.b   #$3, d1
  052C2  beq.b    loc_052D0
  052C4  bchg.b   #$0, $63(a0)
  052CA  moveq    #$b9, d7   ; som B9
  052CC  jsr      sub_035D6(pc)
loc_052D0:
  052D0  subq.b   #$1, $60(a0)
  052D4  bne.b    loc_052E2
  052D6  move.b   $61(a0), $60(a0)
  052DC  bchg.b   #$0, $62(a0)
loc_052E2:
  052E2  move.w   #$7e7, d0
  052E6  tst.b    $62(a0)
  052EA  beq.b    loc_052F0
  052EC  move.w   #$6d7, d0
loc_052F0:
  052F0  movea.l  $5324(pc), a1
  052F4  movea.l  $5328(pc), a2
  052F8  cmpa.w   #$b800, a0
  052FC  beq.b    loc_05306
  052FE  movea.l  $532c(pc), a1
  05302  movea.l  $5330(pc), a2
loc_05306:
  05306  move.w   #$6d7, (a1)
  0530A  move.w   #$6d7, (a2)
  0530E  tst.b    $63(a0)
  05312  beq.b    loc_05316
  05314  movea.l  a2, a1
loc_05316:
  05316  move.w   d0, (a1)
  05318  andi.b   #$f0, d2
  0531C  beq.b    loc_05322
  0531E  addq.b   #$1, $30(a0)
loc_05322:
  05322  rts      
  05324  dc.b     00 FF 60 0A 00 FF 60 5A 00 FF 60 3E 00 FF 60 8E

sub_05334:
  05334  lea.l    $ff1a.w, a1
  05338  lea.l    personagem_p1.w, a2
  0533C  lea.l    $ff22.w, a3
  05340  moveq    #$0, d0
  05342  cmpa.w   #$b800, a0
  05346  beq.b    loc_05356
  05348  lea.l    $ff1c.w, a1
  0534C  lea.l    personagem_p2.w, a2
  05350  lea.l    $ff25.w, a3
  05354  moveq    #$1, d0
loc_05356:
  05356  tst.b    $63(a0)
  0535A  beq.b    loc_05368
  0535C  clr.w    (a1)
  0535E  clr.b    $30(a0)
  05362  move.b   #$1, (a3)
  05366  rts      
loc_05368:
  05368  subq.w   #$1, (a1)
  0536A  jsr      sub_0B17E.l
  05370  move.b   #$1, $0(a0)
  05376  move.b   (a2), $50(a0)
  0537A  bset.b   #$2, $59(a0)
  05380  bset.b   d0, jogadores_ativos.w
  05384  jmp      sub_0541A(pc)

sub_05388:
  05388  tst.b    $ff22.w
  0538C  beq.b    loc_053A0
  0538E  tst.b    $ff25.w
  05392  beq.b    loc_053A0
  05394  move.b   #$fa, $60(a0)
  0539A  move.b   #$1, $30(a0)
loc_053A0:
  053A0  rts      

sub_053A2:
  053A2  tst.b    $63(a0)
  053A6  beq.b    loc_053BA
  053A8  clr.w    $ff1a.w
  053AC  addq.b   #$1, $30(a0)
  053B0  move.b   #$1, $ff22.w
  053B6  jmp      sub_05620(pc)
loc_053BA:
  053BA  subq.w   #$1, $ff1a.w
  053BE  jsr      sub_0B17E.l
  053C4  move.b   #$1, $0(a0)
  053CA  move.b   personagem_p1.w, $50(a0)
  053D0  bset.b   #$2, $59(a0)
  053D6  bset.b   #$0, jogadores_ativos.w
  053DC  jmp      sub_0541A(pc)

sub_053E0:
  053E0  tst.b    $63(a0)
  053E4  beq.b    loc_053F8
  053E6  clr.w    $ff1c.w
  053EA  addq.b   #$1, $30(a0)
  053EE  move.b   #$1, $ff25.w
  053F4  jmp      sub_0563E(pc)
loc_053F8:
  053F8  subq.w   #$1, $ff1c.w
  053FC  jsr      sub_0B17E.l
  05402  move.b   #$1, $0(a0)
  05408  move.b   personagem_p2.w, $50(a0)
  0540E  bset.b   #$2, $59(a0)
  05414  bset.b   #$1, jogadores_ativos.w

sub_0541A:
  0541A  lea.l    $ff26.w, a1
  0541E  cmpa.w   #$b800, a0
  05422  beq.b    loc_05428
  05424  lea.l    $ff27.w, a1
loc_05428:
  05428  clr.b    (a1)
  0542A  jsr      sub_0565C(pc)
  0542E  jmp      jogador_executa(pc)

sub_05432:
  05432  moveq    #$0, d0
  05434  move.b   jogadores_ativos.w, d0
  05438  add.w    d0, d0
  0543A  move.w   $5442(pc, d0.w), d0
  0543E  jmp      $5442(pc, d0.w)
tab_05442:
  05442  dc.w     sub_0544A, sub_05456, sub_05526, sub_055C6

sub_0544A:
  0544A  cmpa.w   #$b800, a0
  0544E  beq.w    sub_05620
  05452  jmp      sub_0563E(pc)

sub_05456:
  05456  bclr.b   #$0, jogadores_ativos.w
  0545C  lea.l    jogador2.w, a1
  05460  cmpa.w   #$b800, a0
  05464  beq.b    loc_0546A
  05466  lea.l    jogador1.w, a1
loc_0546A:
  0546A  tst.b    $0(a1)
  0546E  bne.w    sub_055C6
  05472  move.w   $ff1a.w, d0
  05476  beq.b    loc_05482
  05478  tst.b    $ff25.w
  0547C  beq.b    loc_054AC
  0547E  jmp      sub_05504(pc)
loc_05482:
  05482  lea.l    $11754.l, a3
  05488  move.b   #$fa, $60(a0)
  0548E  move.b   #$1, $ff22.w
  05494  jsr      sub_05620(pc)
  05498  lea.l    $ff605a.l, a2
  0549E  jsr      sub_11708.l
  054A4  addq.w   #$2, a2
  054A6  jmp      sub_11708.l
loc_054AC:
  054AC  lea.l    $54e8(pc), a3

sub_054B0:
  054B0  move.b   #$4, $30(a0)

sub_054B6:
  054B6  move.w   #$808, $60(a0)
  054BC  jsr      sub_05620(pc)
  054C0  lea.l    $ff600e.l, a2
  054C6  addi.w   #$7db, d0
  054CA  move.w   d0, $12(a2)
  054CE  jsr      sub_11708.l
  054D4  lea.l    $ff605e.l, a2
  054DA  jsr      sub_11708.l
  054E0  addq.w   #$2, a2
  054E2  jmp      sub_11708.l
  054E8  dc.b     00 07 07 C0 03 0F 0E 14 09 0E 15 05 00 03 07 C0
  054F8  dc.b     0E 05 17 FF 00 03 07 C0 07 01 0D 05

sub_05504:
  05504  lea.l    $550a(pc), a3
  05508  bra.b    sub_054B0
  0550A  dc.b     00 07 07 C0 03 0F 0E 14 09 0E 15 05 00 03 07 C0
  0551A  dc.b     07 01 0D 05 00 03 07 C0 0F 16 05 12

sub_05526:
  05526  bclr.b   #$1, jogadores_ativos.w
  0552C  lea.l    jogador2.w, a1
  05530  cmpa.w   #$b800, a0
  05534  beq.b    loc_0553A
  05536  lea.l    jogador1.w, a1
loc_0553A:
  0553A  tst.b    $0(a1)
  0553E  bne.w    sub_055C6
  05542  move.w   $ff1c.w, d0
  05546  bne.b    loc_0558A
  05548  jsr      sub_0B17E.l
  0554E  ori.b    #$41, $1(a0)
  05554  move.b   #$f, $0(a0)
  0555A  move.b   #$1, $30(a0)
  05560  move.b   #$fa, $60(a0)
  05566  move.b   #$2, $ff25.w
  0556C  jsr      sub_0563E(pc)
  05570  lea.l    $ff608e.l, a2
  05576  lea.l    $11754.l, a3
  0557C  jsr      sub_11708.l
  05582  addq.w   #$2, a2
  05584  jmp      sub_11708.l
loc_0558A:
  0558A  move.b   #$4, $30(a0)

sub_05590:
  05590  move.w   #$808, $60(a0)
  05596  jsr      sub_0563E(pc)
  0559A  lea.l    $550a(pc), a3
  0559E  lea.l    $ff6042.l, a2
  055A4  addi.w   #$7db, d0
  055A8  move.w   d0, $12(a2)
  055AC  jsr      sub_11708.l
  055B2  lea.l    $ff6092.l, a2
  055B8  jsr      sub_11708.l
  055BE  addq.w   #$2, a2
  055C0  jmp      sub_11708.l

sub_055C6:
  055C6  cmpa.w   #$b800, a0
  055CA  bne.b    loc_055F6
  055CC  bclr.b   #$0, jogadores_ativos.w
  055D2  move.w   $ff1a.w, d0
  055D6  bne.b    loc_055E8
  055D8  jsr      sub_0B17E.l
  055DE  move.b   #$1, $ff22.w
  055E4  jmp      sub_05620(pc)
loc_055E8:
  055E8  lea.l    $550a(pc), a3
  055EC  move.b   #$8, $30(a0)
  055F2  jmp      sub_054B6(pc)
loc_055F6:
  055F6  bclr.b   #$1, jogadores_ativos.w
  055FC  move.w   $ff1c.w, d0
  05600  bne.b    loc_05612
  05602  jsr      sub_0B17E.l
  05608  move.b   #$1, $ff25.w
  0560E  jmp      sub_0563E(pc)
loc_05612:
  05612  lea.l    $550a(pc), a3
  05616  move.b   #$d, $30(a0)
  0561C  jmp      sub_05590(pc)

sub_05620:
  05620  move.l   #$6d706d7, d1
  05626  lea.l    $ff600a.l, a1
  0562C  jsr      sub_103FE.l
  05632  lea.l    $ff605a.l, a1
  05638  jmp      sub_103FE.l

sub_0563E:
  0563E  move.l   #$6d706d7, d1
  05644  lea.l    $ff6032.l, a1
  0564A  jsr      sub_103FE.l
  05650  lea.l    $ff6082.l, a1
  05656  jmp      sub_103FE.l

sub_0565C:
  0565C  lea.l    vidas_p1.w, a4
  05660  lea.l    pontos_p1.w, a5
  05664  cmpa.w   #$b800, a0
  05668  beq.b    loc_05672
  0566A  lea.l    vidas_p2.w, a4
  0566E  lea.l    pontos_p2.w, a5
loc_05672:
  05672  clr.l    (a5)
  05674  moveq    #$0, d7
  05676  move.b   $ff35.w, d7
  0567A  bne.w    loc_05952
  0567E  move.w   $ffca.w, d0
  05682  add.w    d0, d0
  05684  addq.w   #$1, d0
  05686  move.b   d0, (a4)
  05688  rts      

sub_0568A:
  0568A  lea.l    controle1_segura.w, a1
  0568E  cmpa.w   #$b800, a0
  05692  beq.b    loc_05698
  05694  lea.l    controle2_segura.w, a1
loc_05698:
  05698  move.w   $54(a0), d0
  0569C  andi.w   #$f0f0, d0
  056A0  or.w     (a1), d0
  056A2  tst.b    demo.w
  056A6  bne.b    loc_056E0
  056A8  move.w   $ffc8.w, d7
  056AC  beq.b    loc_056E0
  056AE  move.w   d0, d1
  056B0  andi.w   #$7070, d0
  056B4  andi.w   #$8f0f, d1
  056B8  cmpi.b   #$1, d7
  056BC  beq.b    loc_056CE
  056BE  lsr.w    #$1, d0
  056C0  move.w   d0, d2
  056C2  andi.w   #$7070, d0
  056C6  andi.w   #$808, d2
  056CA  lsl.w    #$3, d2
  056CC  bra.b    sub_056DC
loc_056CE:
  056CE  lsl.w    #$1, d0
  056D0  move.w   d0, d2
  056D2  andi.w   #$7070, d0
  056D6  andi.w   #$8080, d2
  056DA  lsr.w    #$3, d2

sub_056DC:
  056DC  or.w     d2, d0
  056DE  or.w     d1, d0
loc_056E0:
  056E0  move.w   d0, $54(a0)
  056E4  rts      

sub_056E6:
  056E6  lea.l    $56ee(pc), a1
  056EA  jmp      estado_despacha(pc)
tab_056EE:
  056EE  dc.w     sub_056F6, sub_057D2, sub_056F4

sub_056F4:
  056F4  rts      

sub_056F6:
  056F6  cmpa.w   #$b800, a0
  056FA  bne.b    loc_05702
  056FC  jsr      sub_05620(pc)
  05700  bra.b    sub_05706
loc_05702:
  05702  jsr      sub_0563E(pc)

sub_05706:
  05706  jsr      sub_05768(pc)
  0570A  ori.b    #$41, $1(a0)
  05710  lea.l    $ff605a.l, a2
  05716  lea.l    $ff0c.w, a1
  0571A  cmpa.w   #$b800, a0
  0571E  beq.b    loc_05728
  05720  lea.l    $34(a2), a2
  05724  lea.l    $ff14.w, a1
loc_05728:
  05728  move.l   #$7ce07c1, (a2)+
  0572E  move.l   #$7cd07c5, (a2)+
  05734  move.w   #$7e8, $8(a2)
  0573A  clr.l    $60(a0)
  0573E  clr.l    $6a(a0)
  05742  clr.w    $6e(a0)
  05746  clr.l    (a1)
  05748  jsr      sub_058E0(pc)
  0574C  move.l   #$c000c, $64(a0)
  05754  moveq    #$0, d0
  05756  cmpa.w   #$b800, a0
  0575A  beq.b    loc_0575E
  0575C  moveq    #$1, d0
loc_0575E:
  0575E  bclr.b   d0, jogadores_ativos.w
  05762  addq.b   #$1, $30(a0)
  05766  rts      

sub_05768:
  05768  lea.l    $ff600a.l, a2
  0576E  cmpa.w   #$b800, a0
  05772  bne.b    loc_0577A
  05774  lea.l    $57c2(pc), a3
  05778  bra.b    sub_05782
loc_0577A:
  0577A  lea.l    $34(a2), a2
  0577E  lea.l    $57ca(pc), a3

sub_05782:
  05782  move.w   (a3)+, d7
  05784  move.w   (a3)+, d1
loc_05786:
  05786  moveq    #$0, d0
  05788  move.b   (a3)+, d0
  0578A  add.w    d1, d0
  0578C  move.w   d0, (a2)+
  0578E  dbra     d7, loc_05786
  05792  lea.l    $ff09.w, a4
  05796  cmpa.w   #$b800, a0
  0579A  beq.b    loc_057A0
  0579C  lea.l    $ff11.w, a4
loc_057A0:
  057A0  move.w   #$7db, d1
  057A4  moveq    #$2, d7
loc_057A6:
  057A6  moveq    #$0, d0
  057A8  move.b   (a4), d0
  057AA  lsr.b    #$4, d0
  057AC  add.w    d1, d0
  057AE  move.w   d0, (a2)+
  057B0  moveq    #$0, d0
  057B2  move.b   (a4)+, d0
  057B4  andi.b   #$f, d0
  057B8  add.w    d1, d0
  057BA  move.w   d0, (a2)+
  057BC  dbra     d7, loc_057A6
  057C0  rts      
  057C2  dc.b     00 03 07 C0 1C 15 10 26 00 03 07 C0 1D 15 10 26

sub_057D2:
  057D2  move.b   $55(a0), d3
  057D6  btst.b   #$7, d3
  057DA  bne.b    loc_05846
  057DC  btst.b   #$4, d3
  057E0  beq.b    loc_05802
  057E2  tst.w    $60(a0)
  057E6  beq.b    loc_05802
  057E8  jsr      sub_058E0(pc)
  057EC  move.w   $60(a0), d0
  057F0  move.w   $62(a0), $6a(a0, d0.w)
  057F6  subq.w   #$2, d0
  057F8  move.w   d0, $60(a0)
  057FC  move.w   $6a(a0, d0.w), $62(a0)
loc_05802:
  05802  move.b   d3, d2
  05804  andi.b   #$60, d2
  05808  beq.b    loc_0587E
  0580A  lea.l    $ff0d.w, a1
  0580E  cmpa.w   #$b800, a0
  05812  beq.b    loc_05818
  05814  lea.l    $ff15.w, a1
loc_05818:
  05818  jsr      sub_058E0(pc)
  0581C  move.w   $60(a0), d2
  05820  move.w   $62(a0), $6a(a0, d2.w)
  05826  lsr.w    #$1, d2
  05828  move.b   $63(a0), d0
  0582C  addq.b   #$1, d0
  0582E  move.b   d0, (a1, d2.w)
  05832  cmpi.w   #$1a, $62(a0)
  05838  beq.b    loc_05846
  0583A  addq.w   #$2, $60(a0)
  0583E  cmpi.w   #$6, $60(a0)
  05844  bcs.b    loc_05874
loc_05846:
  05846  cmpi.w   #$1a, modo.w
  0584C  bne.b    loc_05856
  0584E  move.b   #$2, $30(a0)
  05854  bra.b    sub_0586E
loc_05856:
  05856  moveq    #$0, d0
  05858  cmpa.w   #$b800, a0
  0585C  beq.b    loc_05860
  0585E  moveq    #$1, d0
loc_05860:
  05860  bset.b   d0, jogadores_ativos.w
  05864  bclr.b   #$7, $4b(a0)
  0586A  clr.b    $30(a0)

sub_0586E:
  0586E  jmp      sub_12784.l
loc_05874:
  05874  move.w   $60(a0), d2
  05878  move.w   $6a(a0, d2.w), $62(a0)
loc_0587E:
  0587E  andi.b   #$c, d3
  05882  bne.b    loc_0589E
  05884  cmpi.w   #$1, $66(a0)
  0588A  bne.b    loc_058BE
  0588C  btst.b   #$0, $69(a0)
  05892  beq.b    loc_058BE
  05894  move.b   $54(a0), d3
  05898  andi.b   #$c, d3
  0589C  beq.b    loc_058BE
loc_0589E:
  0589E  move.w   $62(a0), d1
  058A2  andi.b   #$4, d3
  058A6  bne.b    loc_058B4
  058A8  addq.w   #$1, d1
  058AA  cmpi.w   #$1b, d1
  058AE  bcs.b    sub_058BA
  058B0  moveq    #$0, d1
  058B2  bra.b    sub_058BA
loc_058B4:
  058B4  subq.w   #$1, d1
  058B6  bpl.b    sub_058BA
  058B8  moveq    #$1a, d1

sub_058BA:
  058BA  move.w   d1, $62(a0)
loc_058BE:
  058BE  subq.w   #$1, $66(a0)
  058C2  bne.b    loc_058D0
  058C4  move.w   $64(a0), $66(a0)
  058CA  bchg.b   #$0, $69(a0)
loc_058D0:
  058D0  bsr.b    sub_058E0
  058D2  btst.b   #$0, $69(a0)
  058D8  bne.b    loc_058DE
  058DA  move.w   #$6d7, (a2)
loc_058DE:
  058DE  rts      

sub_058E0:
  058E0  lea.l    $ff6064.l, a2
  058E6  cmpa.w   #$b800, a0
  058EA  beq.b    loc_058F0
  058EC  lea.l    $34(a2), a2
loc_058F0:
  058F0  adda.w   $60(a0), a2
  058F4  move.w   $62(a0), d0
  058F8  move.b   $5904(pc, d0.w), d0
  058FC  addi.w   #$7c0, d0
  05900  move.w   d0, (a2)
  05902  rts      

sub_05904:
  05904  btst.l   d0, d2
  05906  btst.l   d1, d4
  05908  btst.l   d2, d6
  0590A  movep.w  $90a(a0), d3
  0590E  movep.w  $d0e(a4), d5
  05912  btst.l   d7, (a0)
  05914  move.b   (a2), -(a0)
  05916  move.b   (a4), -(a1)
  05918  move.b   (a6), -(a2)
  0591A  move.b   (a0)+, -(a3)
  0591C  move.b   (a2)+, -(a4)
  0591E  move.l   d0, d4
  05920  lea.l    $ff0c.w, a1
  05924  cmpa.w   #$b800, a0
  05928  beq.b    loc_0592E
  0592A  lea.l    $ff14.w, a1
loc_0592E:
  0592E  move.l   (a1), d0
  05930  lea.l    $5958(pc), a1
  05934  moveq    #$5, d7
loc_05936:
  05936  cmp.l    (a1)+, d0
  05938  beq.b    loc_05940
  0593A  dbra     d7, loc_05936
  0593E  rts      
loc_05940:
  05940  lea.l    vidas_p1.w, a1
  05944  cmpa.w   #$b800, a0
  05948  beq.b    loc_0594E
  0594A  lea.l    vidas_p2.w, a1
loc_0594E:
  0594E  move.b   d7, $ff35.w
loc_05952:
  05952  move.b   $5970(pc, d7.w), (a1)
  05956  rts      
  05958  dc.b     00 0D 0F 0D 00 13 15 0E 00 15 04 09 00 02 0F 00
  05968  dc.b     00 0F 12 05 00 00 00 00 00 01 07 09 49 90

sub_05976:
  05976  jmp      som_toca.l

sub_0597C:
  0597C  lea.l    $5984(pc), a1
  05980  jmp      estado_despacha(pc)
tab_05984:
  05984  dc.w     sub_0599E, sub_05A12, sub_05A96, sub_05ACC
  0598C  dc.w     sub_05B14, sub_05B16, sub_05B22, sub_05B40
  05994  dc.w     sub_05B94, sub_05BA4, sub_05BEC, sub_05C0E
  0599C  dc.w     sub_05BF8

sub_0599E:
  0599E  tst.b    $b(a0)
  059A2  bne.b    loc_059B2
  059A4  tst.l    plc_fila.w
  059A8  beq.b    loc_059B2
  059AA  bset.b   #$0, $1(a0)
  059B0  rts      
loc_059B2:
  059B2  jsr      sub_06AA6(pc)
  059B6  movea.l  #$70a78, a1
  059BC  move.w   #$25c, d1
  059C0  moveq    #$0, d0
  059C2  move.b   $b(a0), d0
  059C6  bne.b    loc_059E6
  059C8  jsr      sub_0B1D6(pc)
  059CC  bset.b   #$0, $1(a0)
  059D2  moveq    #$0, d0
  059D4  jsr      plc_enfileira(pc)
  059D8  moveq    #$9, d0
  059DA  tst.b    $fa1c.w
  059DE  beq.b    loc_059E2
  059E0  moveq    #$a, d0
loc_059E2:
  059E2  jmp      plc_enfileira(pc)
loc_059E6:
  059E6  add.w    d0, d0
  059E8  lea.l    $5a02(pc), a2
  059EC  tst.b    $fa1c.w
  059F0  beq.b    loc_059F6
  059F2  lea.l    $5a0a(pc), a2
loc_059F6:
  059F6  move.b   (a2, d0.w), $30(a0)
  059FC  move.b   $1(a2, d0.w), d0
  05A00  jmp      anim_define(pc)
  05A04  dc.b     05 04 06 08 09 10 0A 14 05 04 06 0C 0B 18

sub_05A12:
  05A12  tst.l    plc_fila.w
  05A16  bne.b    loc_05A76
  05A18  moveq    #$ce, d7
  05A1A  jsr      sub_05976(pc)
  05A1E  lea.l    $5a78(pc), a6
  05A22  jsr      paleta_carrega.l
  05A28  addq.b   #$1, $30(a0)
  05A2C  bclr.b   #$0, $1(a0)
  05A32  move.w   #$18, $1c(a0)
  05A38  jsr      sub_07ED4(pc)
  05A3C  movea.w  a6, a1
  05A3E  moveq    #$0, d1
  05A40  jsr      sub_103D0.l
  05A46  move.b   #$5, $0(a6)
  05A4C  move.w   $10(a0), $10(a6)
  05A52  move.w   $18(a0), $18(a6)
  05A58  move.w   $14(a0), $14(a6)
  05A5E  addq.w   #$4, $14(a6)
  05A62  bset.b   #$2, $1(a6)
  05A68  move.b   #$1, $b(a6)
  05A6E  move.w   a6, $50(a0)
  05A72  move.w   a0, $50(a6)
loc_05A76:
  05A76  rts      
  05A78  dc.b     1E FE 20 10 3E B0 4A 70 58 30 62 32 76 76 8A BA
  05A88  dc.b     9A DE A6 9C B2 58 C0 7E D2 BE E0 1C F0 19

sub_05A96:
  05A96  addi.l   #$fffea000, $1c(a0)
  05A9E  jsr      objeto_move(pc)
  05AA2  move.w   camera_x.w, d0
  05AA6  addi.w   #$80, d0
  05AAA  cmp.w    $10(a0), d0
  05AAE  bge.b    loc_05ACA
  05AB0  moveq    #$ae, d7
  05AB2  jsr      sub_05976(pc)
  05AB6  addq.b   #$1, $30(a0)
  05ABA  move.w   #$14, $52(a0)
  05AC0  movea.w  $50(a0), a1
  05AC4  bclr.b   #$2, $1(a1)
loc_05ACA:
  05ACA  rts      

sub_05ACC:
  05ACC  subq.w   #$1, $52(a0)
  05AD0  bne.b    sub_05B14
  05AD2  addq.b   #$1, $30(a0)
  05AD6  jsr      sub_07EBE(pc)
  05ADA  move.b   #$5, $0(a6)
  05AE0  move.w   $10(a0), $10(a6)
  05AE6  move.w   $18(a0), $18(a6)
  05AEC  subi.w   #$10, $18(a6)
  05AF2  move.w   $18(a0), $60(a6)
  05AF8  subi.w   #$20, $60(a6)
  05AFE  move.w   $14(a0), $14(a6)
  05B04  subq.w   #$4, $14(a6)
  05B08  move.b   #$2, $b(a6)
  05B0E  move.w   #$fffd, $24(a6)

sub_05B14:
  05B14  rts      

sub_05B16:
  05B16  movea.w  $50(a0), a1
  05B1A  move.w   $10(a1), $10(a0)
  05B20  rts      

sub_05B22:
  05B22  jsr      objeto_move(pc)
  05B26  move.w   $60(a0), d0
  05B2A  cmp.w    $18(a0), d0
  05B2E  bcs.b    loc_05B3E
  05B30  addq.b   #$1, $30(a0)
  05B34  move.w   #$c, $52(a0)
  05B3A  clr.w    $fa44.w
loc_05B3E:
  05B3E  rts      

sub_05B40:
  05B40  subq.w   #$1, $52(a0)
  05B44  bne.b    loc_05B92
  05B46  addq.b   #$1, $30(a0)
  05B4A  bset.b   #$2, $1(a0)
  05B50  jsr      sub_07EBE(pc)
  05B54  move.b   #$5, $0(a6)
  05B5A  move.w   $10(a0), $10(a6)
  05B60  move.w   $18(a0), $18(a6)
  05B66  move.w   $14(a0), $14(a6)
  05B6C  bset.b   #$2, $1(a6)
  05B72  move.w   #$6, $52(a6)
  05B78  move.w   #$3c, $54(a6)
  05B7E  move.b   #$3, $b(a6)
  05B84  moveq    #$cd, d7
  05B86  tst.b    $fa1c.w
  05B8A  bne.b    loc_05B8E
  05B8C  moveq    #$a9, d7
loc_05B8E:
  05B8E  jmp      sub_05976(pc)
loc_05B92:
  05B92  rts      

sub_05B94:
  05B94  cmpi.b   #$2, $a(a0)
  05B9A  bcs.b    loc_05BA2
  05B9C  bclr.b   #$2, $1(a0)
loc_05BA2:
  05BA2  rts      

sub_05BA4:
  05BA4  subq.w   #$1, $52(a0)
  05BA8  bne.b    loc_05BD8
  05BAA  jsr      sub_07EBE(pc)
  05BAE  move.b   #$5, $0(a6)
  05BB4  move.w   $10(a0), $10(a6)
  05BBA  move.w   $18(a0), $18(a6)
  05BC0  move.w   $14(a0), $14(a6)
  05BC6  bset.b   #$2, $1(a6)
  05BCC  move.b   #$4, $b(a6)
  05BD2  move.w   #$40, $52(a6)
loc_05BD8:
  05BD8  cmpi.b   #$3, $a(a0)
  05BDE  bcc.b    sub_05BE2
  05BE0  rts      

sub_05BE2:
  05BE2  moveq    #$0, d1
  05BE4  movea.l  a0, a1
  05BE6  jmp      sub_103D0.l

sub_05BEC:
  05BEC  cmpi.b   #$3, $a(a0)
  05BF2  bcc.b    loc_05BF6
  05BF4  rts      
loc_05BF6:
  05BF6  bsr.b    sub_05BE2

sub_05BF8:
  05BF8  cmpi.w   #$6, fase.w
  05BFE  beq.b    loc_05C06
  05C00  addq.w   #$4, camera_A.w
  05C04  bra.b    sub_05C0A
loc_05C06:
  05C06  addq.w   #$1, camera_B.w

sub_05C0A:
  05C0A  jmp      sub_0B17E(pc)

sub_05C0E:
  05C0E  subq.w   #$1, $54(a0)
  05C12  bne.b    loc_05C1C
  05C14  bset.b   #$0, $1(a0)
  05C1A  bra.b    sub_05BF8
loc_05C1C:
  05C1C  rts      

sub_05C1E:
  05C1E  lea.l    $5c36(pc), a1

sub_05C22:
  05C22  ori.b    #$80, $1(a0)

sub_05C28:
  05C28  jsr      estado_despacha(pc)
  05C2C  jsr      sub_06A66(pc)
  05C30  clr.b    $7c(a0)
  05C34  rts      
tab_05C36:
  05C36  dc.w     sub_05C46, sub_05C66, sub_05CE4, sub_05D34
  05C3E  dc.w     sub_05D84, sub_05DE0, sub_05DEA, sub_05D7C

sub_05C46:
  05C46  jsr      sub_095E8(pc)
  05C4A  jsr      sub_06AA6(pc)
  05C4E  ori.b    #$40, $1(a0)
  05C54  move.b   #$5, $34(a0)
  05C5A  movea.l  #$6fa06, a1
  05C60  moveq    #$0, d1
  05C62  jmp      sub_0B1D6(pc)

sub_05C66:
  05C66  cmpi.b   #$3, $50(a0)
  05C6C  bcc.b    loc_05C8A
  05C6E  cmpi.b   #$1, $51(a0)
  05C74  bne.b    loc_05C84
  05C76  addq.b   #$1, $50(a0)
  05C7A  move.b   #$4, $30(a0)
  05C80  jmp      sub_05E2E(pc)
loc_05C84:
  05C84  clr.b    $51(a0)
  05C88  bra.b    sub_05CA6
loc_05C8A:
  05C8A  bset.b   #$2, $1(a0)
  05C90  move.b   #$10, $56(a0)
  05C96  move.b   #$5, $30(a0)
  05C9C  moveq    #$14, d0
  05C9E  movea.l  $4(a0), a1
  05CA2  jmp      anim_define_mesmo_mapa(pc)

sub_05CA6:
  05CA6  jsr      cenario_colisao_le(pc)
  05CAA  add.w    d7, d7
  05CAC  move.w   $5cb4(pc, d7.w), d7
  05CB0  jmp      $5cb4(pc, d7.w)
tab_05CB4:
  05CB4  dc.w     sub_05CC0, sub_05CCA, sub_05CBC, sub_05CC2

sub_05CBC:
  05CBC  addq.w   #$1, $10(a0)

sub_05CC0:
  05CC0  rts      

sub_05CC2:
  05CC2  addi.w   #$ffff, $10(a0)
  05CC8  rts      

sub_05CCA:
  05CCA  cmpi.w   #$6, fase.w
  05CD0  bne.b    loc_05CE2
  05CD2  tst.w    d6
  05CD4  beq.b    loc_05CDC
  05CD6  cmpi.w   #$60, d6
  05CDA  bne.b    loc_05CE2
loc_05CDC:
  05CDC  move.w   #$88, $18(a0)
loc_05CE2:
  05CE2  rts      

sub_05CE4:
  05CE4  jsr      sub_095E8(pc)
  05CE8  addi.l   #$8800, $24(a0)
  05CF0  jsr      cenario_colisao_le(pc)
  05CF4  beq.w    objeto_move
  05CF8  tst.w    d6
  05CFA  bne.b    loc_05D0C
  05CFC  move.w   fase.w, d0
  05D00  add.w    d0, d0
  05D02  move.w   $5d24(pc, d0.w), d6
  05D06  cmp.w    $18(a0), d6
  05D0A  bcc.b    loc_05D22
loc_05D0C:
  05D0C  move.w   d6, $18(a0)
  05D10  move.b   #$1, $30(a0)
  05D16  clr.w    $8(a0)
  05D1A  clr.b    $a(a0)
  05D1E  jmp      objeto_para(pc)
loc_05D22:
  05D22  rts      
  05D24  dc.b     00 A0 00 A0 00 A0 00 A0 00 A0 00 A0 00 88 00 A8

sub_05D34:
  05D34  jsr      esta_na_tela_larga(pc)
  05D38  beq.b    sub_05D7C
  05D3A  jsr      contato_testa(pc)
  05D3E  bne.b    loc_05D64
  05D40  tst.b    $7c(a0)
  05D44  bne.b    loc_05D72
  05D46  jsr      cenario_colisao_le(pc)
  05D4A  beq.w    objeto_move
  05D4E  move.b   #$6, $30(a0)
  05D54  move.l   $1c(a0), d0
  05D58  neg.l    d0
  05D5A  asr.l    #$2, d0
  05D5C  move.l   d0, $1c(a0)
  05D60  jmp      sub_095E8(pc)
loc_05D64:
  05D64  cmpi.b   #$1, $0(a1)
  05D6A  bne.b    loc_05D72
  05D6C  move.b   #$1, $7d(a1)
loc_05D72:
  05D72  move.b   #$7, $30(a0)
  05D78  jmp      sub_095E8(pc)

sub_05D7C:
  05D7C  jsr      sub_095E8(pc)
  05D80  jmp      sub_0B17E(pc)

sub_05D84:
  05D84  cmpi.b   #$3, $51(a0)
  05D8A  bne.b    loc_05DDE
  05D8C  moveq    #$10, d0
  05D8E  moveq    #$30, d1
  05D90  moveq    #$4, d2
  05D92  movea.w  $52(a0), a1
  05D96  cmpi.b   #$1, $0(a1)
  05D9C  beq.b    loc_05DA8
  05D9E  btst.b   #$1, $9(a0)
  05DA4  beq.b    loc_05DB6
  05DA6  bra.b    sub_05DB0
loc_05DA8:
  05DA8  btst.b   #$1, $9(a0)
  05DAE  bne.b    loc_05DB6

sub_05DB0:
  05DB0  moveq    #$f0, d0
  05DB2  moveq    #$d0, d1
  05DB4  moveq    #$6, d2
loc_05DB6:
  05DB6  add.w    d1, $10(a0)
  05DBA  addi.w   #$10, $18(a0)
  05DC0  move.w   d0, $1c(a0)
  05DC4  move.b   #$3, $30(a0)
  05DCA  move.w   d2, $8(a0)
  05DCE  clr.b    $51(a0)
  05DD2  cmpi.b   #$1, $0(a1)
  05DD8  beq.w    sub_095CE
  05DDC  rts      
loc_05DDE:
  05DDE  bra.b    sub_05E2E

sub_05DE0:
  05DE0  subq.b   #$1, $56(a0)
  05DE4  beq.w    sub_0B17E
  05DE8  rts      

sub_05DEA:
  05DEA  addi.l   #$9800, $24(a0)
  05DF2  jsr      objeto_move(pc)
  05DF6  jsr      cenario_colisao_le(pc)
  05DFA  beq.b    loc_05E1C
  05DFC  move.w   fase.w, d0
  05E00  add.w    d0, d0
  05E02  move.w   $5e1e(pc, d0.w), d6
  05E06  cmp.w    $18(a0), d6
  05E0A  bcc.b    loc_05E1C
  05E0C  move.w   d6, $18(a0)
  05E10  move.b   #$3, $50(a0)
  05E16  move.b   #$1, $30(a0)
loc_05E1C:
  05E1C  rts      
  05E1E  dc.b     00 A0 00 A0 00 A0 00 A0 00 A0 00 A0 00 88 00 A8

sub_05E2E:
  05E2E  move.b   $51(a0), d0
  05E32  beq.b    loc_05E54
  05E34  cmpi.b   #$2, d0
  05E38  bne.b    loc_05E68
  05E3A  bclr.b   #$0, $1(a0)
  05E40  clr.b    $51(a0)
  05E44  move.b   #$2, $30(a0)
  05E4A  move.w   #$2, $24(a0)
  05E50  jmp      sub_095E8(pc)
loc_05E54:
  05E54  move.b   #$1, $30(a0)
  05E5A  movea.w  $52(a0), a1
  05E5E  move.w   $18(a1), $18(a0)
  05E64  jmp      sub_095E8(pc)
loc_05E68:
  05E68  movea.w  $52(a0), a1
  05E6C  cmpi.b   #$1, $0(a1)
  05E72  beq.w    loc_05EF8
  05E76  move.w   $10(a1), $10(a0)
  05E7C  move.w   $18(a1), $18(a0)
  05E82  move.w   $14(a1), $14(a0)
  05E88  moveq    #$0, d1
  05E8A  move.w   $8(a1), d0
  05E8E  move.b   $a(a1), d1
  05E92  move.w   d0, d2
  05E94  bclr.b   #$1, d0
  05E98  subi.w   #$1c, d0
  05E9C  bmi.b    loc_05EE8
  05E9E  bclr.b   #$0, $1(a0)
  05EA4  lsr.w    #$1, d0
  05EA6  lea.l    $60a0(pc), a2
  05EAA  adda.w   (a2, d0.w), a2
  05EAE  move.w   d1, d3
  05EB0  add.w    d1, d1
  05EB2  add.w    d3, d1
  05EB4  adda.w   d1, a2
  05EB6  move.b   (a2)+, d3
  05EB8  ext.w    d3
  05EBA  move.b   (a2)+, d4
  05EBC  ext.w    d4
  05EBE  move.b   (a2), d5
  05EC0  btst.b   #$1, d2
  05EC4  beq.b    loc_05ECC
  05EC6  neg.w    d3
  05EC8  bchg.b   #$1, d5
loc_05ECC:
  05ECC  add.w    d3, $10(a0)
  05ED0  add.w    d4, $18(a0)
  05ED4  moveq    #$ff, d6
  05ED6  bclr.b   #$0, d5
  05EDA  beq.b    loc_05EDE
  05EDC  moveq    #$1, d6
loc_05EDE:
  05EDE  add.w    d6, $14(a0)
  05EE2  move.b   d5, $9(a0)
  05EE6  rts      
loc_05EE8:
  05EE8  bset.b   #$0, $1(a0)
  05EEE  rts      
loc_05EF0:
  05EF0  jsr      sub_095E8(pc)
  05EF4  jmp      sub_0B17E(pc)
loc_05EF8:
  05EF8  movea.w  $5e(a1), a2
  05EFC  cmpa.w   a2, a0
  05EFE  bne.b    loc_05EF0
  05F00  move.w   $8(a1), d0
  05F04  subi.w   #$28, d0
  05F08  bcs.b    loc_05F10
  05F0A  cmpi.w   #$1c, d0
  05F0E  bcs.b    loc_05F1A
loc_05F10:
  05F10  bset.b   #$0, $1(a0)
  05F16  jmp      sub_095E8(pc)
loc_05F1A:
  05F1A  bclr.b   #$0, $1(a0)
  05F20  lsr.w    #$1, d0
  05F22  andi.b   #$fe, d0
  05F26  lea.l    $5fc8(pc), a2
  05F2A  move.w   (a2, d0.w), d0
  05F2E  lea.l    (a2, d0.w), a2
  05F32  moveq    #$0, d0
  05F34  move.b   $50(a1), d0
  05F38  move.b   (a2, d0.w), d0
  05F3C  lea.l    (a2, d0.w), a2
  05F40  move.b   $a(a1), d0
  05F44  move.w   d0, d1
  05F46  add.w    d0, d0
  05F48  add.w    d1, d0
  05F4A  move.b   (a2, d0.w), d1
  05F4E  move.b   $2(a2, d0.w), d2
  05F52  bclr.b   #$7, d2
  05F56  andi.b   #$fe, d2
  05F5A  cmpi.b   #$c, $0(a0)
  05F60  bne.b    loc_05F64
  05F62  moveq    #$0, d2
loc_05F64:
  05F64  ext.w    d1
  05F66  btst.b   #$1, $9(a1)
  05F6C  beq.b    loc_05F74
  05F6E  neg.w    d1
  05F70  bchg.b   #$1, d2
loc_05F74:
  05F74  add.w    $10(a1), d1
  05F78  move.w   d1, $10(a0)
  05F7C  move.b   d2, $9(a0)
  05F80  move.b   $1(a2, d0.w), d1
  05F84  ext.w    d1
  05F86  add.w    $18(a1), d1
  05F8A  move.w   d1, $18(a0)
  05F8E  move.w   $14(a1), $14(a0)
  05F94  move.b   $2(a2, d0.w), d2
  05F98  bclr.b   #$7, d2
  05F9C  beq.b    loc_05FA4
  05F9E  ori.b    #$80, $1(a1)
loc_05FA4:
  05FA4  andi.b   #$1, d2
  05FA8  beq.w    sub_095E8
  05FAC  jsr      contato_testa(pc)
  05FB0  beq.b    loc_05FC4
  05FB2  move.b   d7, $7c(a0)
  05FB6  cmpi.b   #$1, $0(a1)
  05FBC  bne.b    loc_05FC4
  05FBE  move.b   #$1, $7d(a1)
loc_05FC4:
  05FC4  jmp      sub_095CE(pc)
  05FC8  dc.b     00 0E 00 7D 00 1A 00 89 00 41 00 5F 00 B0 03 06
  05FD8  dc.b     09 FB C5 00 F8 C1 00 F7 CC 00 03 0F 1B FB C2 00
  05FE8  dc.b     FB C3 00 FB C2 00 FB C3 00 FA C0 00 FA C1 00 FA
  05FF8  dc.b     C0 00 FA C1 00 FD CB 00 FD CC 00 FD CB 00 FD CC
  06008  dc.b     00 03 0C 15 04 C3 06 36 E1 03 36 E1 03 04 C1 06
  06018  dc.b     44 DA 03 44 DA 03 FE C4 06 31 DA 03 31 DA 03 03
  06028  dc.b     0C 15 18 DB 04 38 E3 05 38 E3 05 18 D7 04 43 DC
  06038  dc.b     05 43 DC 05 17 D8 04 30 DC 05 30 DC 05 03 06 09
  06048  dc.b     FD C3 00 F2 C0 00 FE C6 00 03 0F 1B F6 C3 00 F6
  06058  dc.b     C4 00 F6 C3 00 F6 C4 00 F6 C0 00 F6 C1 00 F6 C0
  06068  dc.b     00 F6 C1 00 F7 C9 00 F7 CA 00 F7 C9 00 F7 CA 00
  06078  dc.b     03 0F 1B 04 D2 90 24 D6 05 06 C6 00 06 C6 00 08
  06088  dc.b     CE 90 3B DA 05 0A D4 00 0A D4 00 08 D2 90 35 D9
  06098  dc.b     05 06 C9 00 06 C9 00 00 00 10 00 1C 00 1C 00 34
  060A8  dc.b     00 3A 00 44 00 44 00 68 F9 C8 00 F9 C7 00 F9 C8
  060B8  dc.b     00 F9 C7 00 F7 C4 10 F7 C3 10 F7 C4 10 F7 C3 10
  060C8  dc.b     EC C4 10 EC C3 10 EC C4 10 EC C3 10 F8 CA 00 30
  060D8  dc.b     E0 04 0C DC 04 33 DF 04 33 DF 04 00 F7 C4 10 05
  060E8  dc.b     CE 11 05 CE 11 35 CD 04 35 CD 04 35 CD 04 F3 CA
  060F8  dc.b     10 04 D4 11 04 D4 11 35 D0 04 35 CA 12 35 CA 12
  06108  dc.b     0C DC 04 0C DC 04 0C DC 04 0C DC 04

sub_06114:
  06114  lea.l    $6126(pc), a1
  06118  ori.b    #$80, $1(a0)
  0611E  jsr      estado_despacha(pc)
  06122  jmp      sub_06A66(pc)
tab_06126:
  06126  dc.w     sub_06132, sub_05C66, sub_05CE4, sub_05D34
  0612E  dc.w     sub_0614E, sub_05DE0

sub_06132:
  06132  jsr      sub_06AA6(pc)
  06136  ori.b    #$40, $1(a0)
  0613C  move.b   #$3, $34(a0)
  06142  movea.l  #$6fc1a, a1
  06148  moveq    #$0, d1
  0614A  jmp      sub_0B1D6(pc)

sub_0614E:
  0614E  tst.b    $7c(a0)
  06152  beq.b    loc_061AE
  06154  tst.b    $54(a0)
  06158  bne.b    loc_061AE
  0615A  move.b   #$1, $54(a0)
  06160  move.l   #$6fcae, $4(a0)
  06168  moveq    #$c0, d7
  0616A  jsr      sub_05976(pc)
  0616E  moveq    #$2, d6
  06170  moveq    #$0, d0
loc_06172:
  06172  jsr      sub_07EEA(pc)
  06176  bne.b    loc_061AE
  06178  move.b   #$1e, $0(a6)
  0617E  move.w   $10(a0), $10(a6)
  06184  move.w   $14(a0), $14(a6)
  0618A  move.w   $18(a0), $18(a6)
  06190  move.w   $61b2(pc, d0.w), $24(a6)
  06196  move.w   $61b8(pc, d0.w), $1c(a6)
  0619C  btst.b   #$1, $9(a0)
  061A2  bne.b    loc_061A8
  061A4  neg.w    $1c(a6)
loc_061A8:
  061A8  addq.w   #$2, d0
  061AA  dbra     d6, loc_06172
loc_061AE:
  061AE  jmp      sub_05E2E(pc)
  061B2  dc.b     FF FA FF F9 FF F9 00 03 00 04 FF FC

sub_061BE:
  061BE  lea.l    $61c6(pc), a1
  061C2  jmp      sub_05C28(pc)
tab_061C6:
  061C6  dc.w     sub_061CA, sub_061E0

sub_061CA:
  061CA  jsr      sub_06AA6(pc)
  061CE  ori.b    #$40, $1(a0)
  061D4  movea.l  #$6fd42, a1
  061DA  moveq    #$0, d1
  061DC  jmp      sub_0B1DE(pc)

sub_061E0:
  061E0  addi.l   #$8800, $24(a0)
  061E8  jsr      objeto_move(pc)
  061EC  jsr      cenario_colisao_le(pc)
  061F0  bne.w    sub_0B17E
  061F4  rts      

sub_061F6:
  061F6  lea.l    $61fe(pc), a1
  061FA  jmp      sub_05C22(pc)

sub_061FE:
  061FE  bhi.b    loc_0620A
  06200  addq.w   #$6, -(a6)
  06202  sge.b    -(a4)
  06204  subq.b   #$6, ([])
  06208  slt.b    -(a0)
loc_0620A:
  0620A  jsr      sub_06AA6(pc)
  0620E  ori.b    #$40, $1(a0)
  06214  move.b   #$4, $34(a0)
  0621A  movea.l  #$6fa9a, a1
loc_06220:
  06220  moveq    #$0, d1
  06222  jmp      sub_0B1D6(pc)

sub_06226:
  06226  lea.l    $622e(pc), a1
  0622A  jmp      sub_05C22(pc)

sub_0622E:
  0622E  bhi.b    loc_0626A
  06230  addq.w   #$6, -(a6)
  06232  sge.b    -(a4)
  06234  subq.b   #$6, ([])
  06238  slt.b    -(a0)
  0623A  jsr      sub_06AA6(pc)
  0623E  ori.b    #$40, $1(a0)
  06244  move.b   #$4, $34(a0)
  0624A  movea.l  #$6fb5a, a1
  06250  moveq    #$0, d1
  06252  jmp      sub_0B1D6(pc)

sub_06256:
  06256  lea.l    $625e(pc), a1
  0625A  jmp      sub_05C22(pc)

sub_0625E:
  0625E  bhi.b    loc_062D0
  06260  addq.w   #$6, -(a6)
  06262  bls.b    loc_06276
  06264  bhi.b    loc_06220
  06266  bhi.b    loc_06242
  06268  slt.b    -(a0)
loc_0626A:
  0626A  bls.b    loc_062DE
  0626C  bls.b    loc_062D6
  0626E  bls.b    loc_06254
  06270  jsr      sub_06AA6(pc)
  06274  ori.b    #$40, $1(a0)
  0627A  move.b   #$2, $34(a0)
  06280  movea.l  #$6fd42, a1
  06286  moveq    #$0, d1
  06288  move.w   $8(a0), d0
  0628C  beq.w    sub_0B1D6
  06290  move.b   #$3, $50(a0)
  06296  moveq    #$7, d2
  06298  cmpi.w   #$4, d0
  0629C  beq.b    loc_062A6
  0629E  moveq    #$8, d2
  062A0  bset.b   #$2, $1(a0)
loc_062A6:
  062A6  move.b   d2, $30(a0)
  062AA  jsr      anim_define(pc)
  062AE  cmpi.b   #$8, $30(a0)
  062B4  beq.w    sub_095CE
  062B8  rts      

sub_062BA:
  062BA  jsr      esta_na_tela_larga(pc)
  062BE  beq.w    sub_05D7C
  062C2  jsr      contato_testa(pc)
  062C6  bne.b    loc_062D6
  062C8  tst.b    $7c(a0)
  062CC  bne.b    loc_062D6
  062CE  jsr      cenario_colisao_le(pc)
  062D2  beq.w    objeto_move
loc_062D6:
  062D6  jmp      sub_06328(pc)

sub_062DA:
  062DA  cmpi.b   #$3, $51(a0)
  062E0  bne.w    sub_05E2E
  062E4  moveq    #$6, d0
  062E6  moveq    #$30, d1
  062E8  btst.b   #$1, $9(a0)
  062EE  beq.b    loc_062F4
  062F0  moveq    #$fa, d0
  062F2  moveq    #$d0, d1
loc_062F4:
  062F4  add.w    d1, $10(a0)
  062F8  addi.w   #$10, $18(a0)
  062FE  move.w   d0, $1c(a0)
  06302  move.w   #$fffd, $24(a0)
  06308  move.b   #$2, $30(a0)
  0630E  jmp      sub_095CE(pc)

sub_06312:
  06312  tst.b    $7c(a0)
  06316  bne.b    sub_06328
  06318  addi.l   #$a800, $24(a0)
  06320  jsr      cenario_colisao_le(pc)
  06324  beq.w    objeto_move

sub_06328:
  06328  bset.b   #$0, $1(a0)
  0632E  move.b   #$6, $30(a0)
  06334  move.b   #$1, $56(a0)
  0633A  jsr      sub_07EA8(pc)
  0633E  bne.b    loc_06364
  06340  move.b   #$c, $0(a6)
  06346  move.w   $10(a0), $10(a6)
  0634C  move.w   $14(a0), $14(a6)
  06352  move.w   $18(a0), $18(a6)
  06358  move.w   #$4, $8(a6)
  0635E  move.b   #$4, $56(a6)
loc_06364:
  06364  jmp      sub_095E8(pc)

sub_06368:
  06368  subq.b   #$1, $56(a0)
  0636C  beq.w    sub_0B17E
  06370  rts      

sub_06372:
  06372  subq.b   #$1, $56(a0)
  06376  bne.b    loc_063C2
  06378  move.b   #$2, $56(a0)
  0637E  move.w   $58(a0), d0
  06382  lsl.w    #$2, d0
  06384  lea.l    $63c4(pc, d0.w), a1
  06388  move.w   $10(a0), d1
  0638C  move.w   $18(a0), d2
  06390  jsr      sub_07E92(pc)
  06394  bne.b    loc_063C2
  06396  move.b   #$c, $0(a6)
  0639C  move.w   $14(a0), $14(a6)
  063A2  add.w    (a1)+, d1
  063A4  add.w    (a1)+, d2
  063A6  move.w   d1, $10(a6)
  063AA  move.w   d2, $18(a6)
  063AE  move.w   #$6, $8(a6)
  063B4  cmpi.w   #$7, $58(a0)
  063BA  bcc.w    sub_0B17E
  063BE  addq.w   #$1, $58(a0)
loc_063C2:
  063C2  rts      
  063C4  dc.b     00 18 FF F4 FF F0 FF F4 00 00 FF EC FF E8 FF F0
  063D4  dc.b     00 10 FF F4 FF F8 FF F0 00 08 FF E8 FF F0 FF F4
  063E4  cmpi.b   #$4, $a(a0)
  063EA  bne.b    loc_063F4
  063EC  jsr      sub_095E8(pc)
  063F0  jmp      sub_0B17E(pc)
loc_063F4:
  063F4  rts

sub_063F6:
  063F6  move.w   camera_x.w, d0
  063FA  sub.w    $e006.w, d0
  063FE  add.w    d0, $10(a0)
  06402  lea.l    $640a(pc), a1
  06406  jmp      estado_despacha(pc)
tab_0640A:
  0640A  dc.w     sub_06416, sub_06448, sub_05BE2, sub_064F2
  06412  dc.w     sub_06532, sub_0653E

sub_06416:
  06416  move.b   #$2, $30(a0)
  0641C  tst.b    $b(a0)
  06420  bne.b    loc_06432
  06422  clr.b    $30(a0)
  06426  bset.b   #$0, $1(a0)
  0642C  moveq    #$ac, d7
  0642E  jsr      sub_05976(pc)
loc_06432:
  06432  jsr      sub_06AA6(pc)
  06436  move.w   #$28, $50(a0)
  0643C  movea.l  #$1e2b2, a1
  06442  moveq    #$0, d1
  06444  jmp      sub_0B1D6(pc)

sub_06448:
  06448  subq.w   #$1, $50(a0)
  0644C  bne.b    loc_064B0
  0644E  move.w   #$2, $50(a0)
  06454  jsr      sub_07EBE(pc)
  06458  bne.b    loc_064B0
  0645A  move.b   #$d, $0(a6)
  06460  bset.b   #$2, $1(a6)
  06466  move.b   #$1, $b(a6)
  0646C  move.w   $52(a0), d0
  06470  andi.w   #$f, d0
  06474  lsl.w    #$2, d0
  06476  move.w   #$8, $1c(a6)
  0647C  move.w   #$e, $24(a6)
  06482  move.w   $64b2(pc, d0.w), d1
  06486  add.w    camera_x.w, d1
  0648A  subi.w   #$30, d1
  0648E  move.w   d1, $10(a6)
  06492  move.w   $64b4(pc, d0.w), $14(a6)
  06498  addq.w   #$1, $52(a0)
  0649C  cmpi.w   #$30, $52(a0)
  064A2  bcs.b    loc_064B0
  064A4  move.b   #$5, $30(a0)
  064AA  move.w   #$38, $50(a0)
loc_064B0:
  064B0  rts      
  064B2  dc.b     00 30 00 20 00 78 00 60 00 C0 00 10 00 20 00 40
  064C2  dc.b     00 10 00 10 00 88 00 20 00 98 00 60 00 10 00 20
  064D2  dc.b     00 50 00 18 00 80 00 40 00 D0 00 10 01 00 00 50
  064E2  dc.b     00 48 00 40 00 A8 00 20 00 18 00 58 00 F8 00 20

sub_064F2:
  064F2  addi.l   #$8880, $24(a0)
  064FA  jsr      objeto_move(pc)
  064FE  jsr      cenario_colisao_le(pc)
  06502  beq.b    loc_06530
  06504  tst.w    d6
  06506  beq.b    loc_06530
  06508  bset.b   #$0, $fa51.w
  0650E  bne.b    loc_0651C
  06510  move.b   #$1, $fa44.w
  06516  move.b   #$74, $fa45.w
loc_0651C:
  0651C  move.b   #$1, $fa41.w
  06522  addq.b   #$1, $30(a0)
  06526  movea.l  $4(a0), a1
  0652A  moveq    #$4, d0
  0652C  jmp      anim_define_mesmo_mapa(pc)
loc_06530:
  06530  rts      

sub_06532:
  06532  cmpi.b   #$7, $a(a0)
  06538  beq.w    sub_05BE2
  0653C  rts      

sub_0653E:
  0653E  subq.w   #$1, $50(a0)
  06542  bne.b    loc_0654C
  06544  clr.b    $fa1a.w
  06548  jmp      sub_05BE2(pc)
loc_0654C:
  0654C  rts      

sub_0654E:
  0654E  move.w   camera_x.w, d0
  06552  sub.w    $e006.w, d0
  06556  add.w    d0, $10(a0)
  0655A  lea.l    $6562(pc), a1
  0655E  jmp      estado_despacha(pc)
tab_06562:
  06562  dc.w     sub_0656E, sub_065BE, sub_065DC, sub_06618
  0656A  dc.w     sub_066C4, sub_0672C

sub_0656E:
  0656E  jsr      sub_06AA6(pc)
  06572  ori.b    #$4, $1(a0)
  06578  move.w   #$28, $50(a0)
  0657E  moveq    #$6, d1
  06580  movea.l  #$1e78c, a1
  06586  move.b   $b(a0), d0
  0658A  beq.b    loc_0659C
  0658C  move.w   #$2, $50(a0)
  06592  move.b   #$3, $30(a0)
  06598  jmp      sub_0B1FA(pc)
loc_0659C:
  0659C  bset.b   #$0, $1(a0)
  065A2  addi.w   #$80, $10(a0)
  065A8  move.w   #$60, $14(a0)
  065AE  move.w   #$0, $18(a0)
  065B4  jsr      sub_0B1D6(pc)
  065B8  moveq    #$aa, d7
  065BA  jmp      sub_05976(pc)

sub_065BE:
  065BE  subq.w   #$1, $50(a0)
  065C2  bne.b    loc_065DA
  065C4  bclr.b   #$0, $1(a0)
  065CA  addq.b   #$1, $30(a0)
  065CE  move.w   #$10, $24(a0)
  065D4  move.w   #$3, $1c(a0)
loc_065DA:
  065DA  rts      

sub_065DC:
  065DC  jsr      objeto_move(pc)
  065E0  jsr      cenario_colisao_le(pc)
  065E4  beq.b    loc_06602
  065E6  move.w   d6, $18(a0)
  065EA  addq.b   #$1, $30(a0)
  065EE  move.w   #$3, $50(a0)
  065F4  movea.l  $4(a0), a1
  065F8  move.w   $8(a0), d0
  065FC  addq.w   #$4, d0
  065FE  jmp      anim_define_mesmo_mapa(pc)
loc_06602:
  06602  cmpi.w   #$3, fase.w
  06608  bne.b    loc_06616
  0660A  cmpi.w   #$1000, d6
  0660E  bne.b    loc_06616
  06610  move.w   #$40, $14(a0)
loc_06616:
  06616  rts      

sub_06618:
  06618  subq.w   #$1, $50(a0)
  0661C  bne.b    loc_0664A
  0661E  bset.b   #$1, $fa51.w
  06624  bne.b    loc_0662C
  06626  moveq    #$ad, d7
  06628  jsr      sub_05976(pc)
loc_0662C:
  0662C  addq.b   #$1, $30(a0)
  06630  move.w   #$201, $52(a0)
  06636  clr.w    $54(a0)
  0663A  cmpi.w   #$f, $56(a0)
  06640  bcc.b    loc_0664A
  06642  move.b   $b(a0), d2
  06646  beq.b    loc_0664C
  06648  bra.b    sub_06652
loc_0664A:
  0664A  rts      
loc_0664C:
  0664C  moveq    #$1, d2
  0664E  bsr.b    sub_06652
  06650  moveq    #$ff, d2

sub_06652:
  06652  jsr      sub_07EBE(pc)
  06656  bne.b    loc_0669A
  06658  move.w   $56(a0), d1
  0665C  addq.w   #$1, d1
  0665E  move.w   d1, $56(a6)
  06662  move.b   #$e, $0(a6)
  06668  move.w   $10(a0), $10(a6)
  0666E  move.w   $14(a0), $14(a6)
  06674  move.w   $18(a0), $18(a6)
  0667A  move.b   $66a5(pc, d1.w), d0
  0667E  ext.w    d0
  06680  add.w    d0, $14(a6)
  06684  move.b   $66b4(pc, d1.w), d0
  06688  ext.w    d0
  0668A  tst.b    d2
  0668C  bpl.b    loc_06690
  0668E  neg.w    d0
loc_06690:
  06690  add.w    d0, $10(a6)
  06694  move.b   d2, $b(a6)
  06698  rts      
loc_0669A:
  0669A  subq.b   #$1, $30(a0)
  0669E  move.w   #$1, $50(a0)
  066A4  rts      
  066A6  dc.b     00 00 00 00 00 F8 F0 F0 F0 F8 00 00 00 00 00 11
  066B6  dc.b     11 11 11 11 11 0C 06 F4 EF EF EF EF EF EF

sub_066C4:
  066C4  subq.b   #$1, $53(a0)
  066C8  bne.b    loc_06702
  066CA  move.b   $52(a0), $53(a0)
  066D0  move.w   $54(a0), d0
  066D4  move.b   $6720(pc, d0.w), $9(a0)
  066DA  bmi.b    loc_06704
  066DC  cmpi.w   #$c, $8(a0)
  066E2  bne.b    loc_066FE
  066E4  move.w   $14(a0), $fb40.w
  066EA  subi.w   #$c, $fb40.w
  066F0  cmpi.w   #$b, $56(a0)
  066F6  bne.b    loc_066FE
  066F8  move.b   #$1, $fa41.w
loc_066FE:
  066FE  addq.w   #$1, $54(a0)
