; 18_dialogo_mr_x: Dialogo e escolha do Mr. X
; ROM 0x11B12 a 0x1260D
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


musica_fase_toca:
  11B12  move.w   #$3, $fb3e.w
  11B18  tst.b    $fa43.w
  11B1C  bne.b    loc_11B3C
  11B1E  move.w   fase.w, d0
  11B22  btst.b   #$6, $fa05.w
  11B28  bne.b    loc_11B32
  11B2A  move.b   $11b44(pc, d0.w), som_fila.w
  11B30  rts      
loc_11B32:
  11B32  moveq    #$90, d7
  11B34  cmpi.w   #$7, fase.w
  11B3A  beq.b    loc_11B3E
loc_11B3C:
  11B3C  moveq    #$87, d7
loc_11B3E:
  11B3E  move.b   d7, som_fila.w
  11B42  rts      
tab_musica_fase:
  11B44  dc.b     81 8B 84 8C 85 89 86 88

mrx_dialogo_executa:
  11B4C  tst.b    $de00.w
  11B50  bne.b    loc_11B54
  11B52  rts      
loc_11B54:
  11B54  move.w   $de04.w, d0
  11B58  lea.l    $120aa(pc), a1
  11B5C  move.b   (a1, d0.w), d1
  11B60  beq.b    loc_11B7E
  11B62  cmpi.b   #$2, d1
  11B66  beq.b    loc_11B76
  11B68  bset.b   #$4, $b859.w
  11B6E  bset.b   #$4, $b8d9.w
  11B74  bra.b    sub_11B8A
loc_11B76:
  11B76  clr.w    $b854.w
  11B7A  clr.w    $b8d4.w
loc_11B7E:
  11B7E  bclr.b   #$4, $b859.w
  11B84  bclr.b   #$4, $b8d9.w

sub_11B8A:
  11B8A  add.w    d0, d0
  11B8C  move.w   $11b94(pc, d0.w), d0
  11B90  jmp      $11b94(pc, d0.w)
tab_mrx_dialogo:
  11B94  dc.w     sub_11C2E, sub_11C7E, sub_11C8A, sub_11C18
  11B9C  dc.w     sub_11C22, sub_11CCA, sub_11CFE, sub_11C18
  11BA4  dc.w     sub_11C22, sub_11DEC, sub_11E1A, sub_11E1C
  11BAC  dc.w     sub_11E28, sub_11CFE, sub_11C18, sub_11C22
  11BB4  dc.w     sub_11ED0, sub_11E50, sub_11E1C, sub_11EA8
  11BBC  dc.w     sub_11CFE, sub_11C18, sub_11C22, sub_11ED0
  11BC4  dc.w     sub_11F10, sub_11CFE, sub_11C18, sub_11C22
  11BCC  dc.w     sub_11F1C, sub_11F4E, sub_11EA6, sub_11EA6
  11BD4  dc.w     sub_11E1C, sub_11F74, sub_11FA8, sub_11CFE
  11BDC  dc.w     sub_11C18, sub_11C22, sub_11FDA, sub_11E1C
  11BE4  dc.w     sub_12010, sub_11E72, sub_11C42, sub_11C7E
  11BEC  dc.w     sub_11C8A, sub_12028, sub_11CFE, sub_11C18
  11BF4  dc.w     sub_11C22, sub_11DEC, sub_12050, sub_11EA6
  11BFC  dc.w     sub_1206C, sub_11EA6, sub_11EA6, sub_11EA6
  11C04  dc.w     sub_11EA6, sub_11EA6, sub_11EA6, sub_11E1C
  11C0C  dc.w     sub_12074, sub_11CFE, sub_11C18, sub_11C22
  11C14  dc.w     sub_120A2, sub_11F1A

sub_11C18:
  11C18  move.w   #$1e, $de0c.w
  11C1E  addq.w   #$1, $de04.w

sub_11C22:
  11C22  subq.w   #$1, $de0c.w
  11C26  bne.b    loc_11C2C
  11C28  addq.w   #$1, $de04.w
loc_11C2C:
  11C2C  rts      

sub_11C2E:
  11C2E  move.b   #$1, $fa78.w
  11C34  btst.b   #$7, $ff44.w
  11C3A  beq.b    sub_11C42
  11C3C  move.b   #$1, $fa7a.w

sub_11C42:
  11C42  bclr.b   #$6, $b84b.w
  11C48  bclr.b   #$6, $b8cb.w
  11C4E  moveq    #$4, d0
  11C50  btst.b   #$7, $ff44.w
  11C56  beq.b    loc_11C5A
  11C58  moveq    #$6, d0
loc_11C5A:
  11C5A  jsr      mapa_enigma_carrega(pc)
  11C5E  addq.w   #$1, $de04.w
  11C62  btst.b   #$7, $ff44.w
  11C68  bne.b    loc_11C72
  11C6A  moveq    #$1a, d0
  11C6C  jmp      plc_enfileira.l
loc_11C72:
  11C72  rts      

sub_11C74:
  11C74  bclr.b   #$1, $fa78.w
  11C7A  bne.b    sub_11C7E
  11C7C  rts      

sub_11C7E:
  11C7E  tst.l    plc_fila.w
  11C82  bne.b    loc_11C88
  11C84  addq.w   #$1, $de04.w
loc_11C88:
  11C88  rts      

sub_11C8A:
  11C8A  addq.w   #$1, $de06.w
  11C8E  move.w   $de06.w, d0
  11C92  cmpi.w   #$6, d0
  11C96  bcc.b    loc_11CB8
  11C98  move.w   #$9200, d1
  11C9C  addq.w   #$4, d0
  11C9E  btst.b   #$7, $ff44.w
  11CA4  beq.b    loc_11CA8
  11CA6  addq.w   #$4, d0
loc_11CA8:
  11CA8  add.w    d1, d0
  11CAA  move.w   d0, $c00004.l
  11CB0  move.w   #$1, $de02.w
  11CB6  rts      
loc_11CB8:
  11CB8  tst.b    $ff36.w
  11CBC  beq.b    loc_11CC4
  11CBE  move.w   #$12, $de04.w
loc_11CC4:
  11CC4  addq.w   #$1, $de04.w
  11CC8  rts      

sub_11CCA:
  11CCA  clr.b    $de10.w
  11CCE  cmpi.b   #$3, jogadores_ativos.w
  11CD4  bne.b    loc_11CDC
  11CD6  move.w   #$18, $de04.w
loc_11CDC:
  11CDC  addq.w   #$1, $de04.w
  11CE0  clr.w    $de08.w
  11CE4  move.w   #$202, $de0a.w
  11CEA  lea.l    $12286(pc), a1
  11CEE  btst.b   #$7, $ff44.w
  11CF4  beq.b    loc_11CFA
  11CF6  lea.l    $12390(pc), a1
loc_11CFA:
  11CFA  jmp      sub_121DA(pc)

sub_11CFE:
  11CFE  btst.b   #$7, $ff44.w
  11D04  beq.w    loc_11D86
  11D08  subq.b   #$1, $de0a.w
  11D0C  bne.b    loc_11D84
  11D0E  move.b   $de0b.w, $de0a.w
  11D14  moveq    #$0, d0
  11D16  move.w   $de08.w, d0
  11D1A  moveq    #$19, d1
  11D1C  moveq    #$0, d2
  11D1E  cmpi.w   #$64, d0
  11D22  bcc.w    loc_11DE6
  11D26  lea.l    $ff9000.l, a1

sub_11D2C:
  11D2C  cmp.w    d1, d0
  11D2E  bcs.b    loc_11D4C
  11D30  beq.b    loc_11D3A
  11D32  addi.w   #$19, d1
  11D36  addq.w   #$1, d2
  11D38  bra.b    sub_11D2C
loc_11D3A:
  11D3A  addi.w   #$100, $de20.w
  11D40  subi.w   #$32, $de20.w
  11D46  addi.w   #$19, d1
  11D4A  addq.w   #$1, d2
loc_11D4C:
  11D4C  muls.w   #$64, d2
  11D50  lea.l    (a1, d2.w), a1
  11D54  addi.w   #$19, d0
  11D58  sub.w    d1, d0
  11D5A  addq.w   #$2, $de20.w
  11D5E  add.w    d0, d0
  11D60  move.w   (a1, d0.w), $de28.w
  11D66  move.w   $32(a1, d0.w), $de2a.w
  11D6C  addq.w   #$1, $de08.w
  11D70  move.w   #$2, $de02.w
  11D76  cmpi.w   #$86d7, $de2a.w
  11D7C  beq.b    loc_11D84
  11D7E  moveq    #$a1, d7   ; som A1
  11D80  jmp      som_toca(pc)
loc_11D84:
  11D84  rts      
loc_11D86:
  11D86  subq.b   #$1, $de0a.w
  11D8A  bne.b    loc_11DE4
  11D8C  move.b   $de0b.w, $de0a.w
  11D92  moveq    #$0, d0
  11D94  move.w   $de08.w, d0
  11D98  cmpi.w   #$32, d0
  11D9C  bcc.b    loc_11DE6
  11D9E  lea.l    $ff9000.l, a1
  11DA4  cmpi.w   #$19, d0
  11DA8  bcs.b    loc_11DBA
  11DAA  bne.b    loc_11DB2
  11DAC  addi.w   #$ce, $de20.w
loc_11DB2:
  11DB2  lea.l    $64(a1), a1
  11DB6  subi.w   #$19, d0
loc_11DBA:
  11DBA  addq.w   #$2, $de20.w
  11DBE  add.w    d0, d0
  11DC0  move.w   (a1, d0.w), $de28.w
  11DC6  move.w   $32(a1, d0.w), $de2a.w
  11DCC  addq.w   #$1, $de08.w
  11DD0  move.w   #$2, $de02.w
  11DD6  cmpi.w   #$86d7, $de2a.w
  11DDC  beq.b    loc_11DE4
  11DDE  moveq    #$a1, d7   ; som A1
  11DE0  jmp      som_toca(pc)
loc_11DE4:
  11DE4  rts      
loc_11DE6:
  11DE6  addq.w   #$1, $de04.w
  11DEA  rts      

sub_11DEC:
  11DEC  addq.w   #$1, $de04.w
  11DF0  lea.l    jogador1.w, a1
  11DF4  cmpi.b   #$1, jogadores_ativos.w
  11DFA  beq.b    loc_11E00
  11DFC  lea.l    jogador2.w, a1
loc_11E00:
  11E00  bset.b   #$4, $59(a1)
  11E06  lea.l    $1227e(pc), a1
  11E0A  btst.b   #$7, $ff44.w
  11E10  beq.b    loc_11E16
  11E12  lea.l    $1256a(pc), a1
loc_11E16:
  11E16  jmp      sub_121B0(pc)

sub_11E1A:
  11E1A  rts      

sub_11E1C:
  11E1C  move.b   #$1, $de0e.w
  11E22  addq.w   #$1, $de04.w
  11E26  rts      

sub_11E28:
  11E28  move.b   #$21, $fa78.w
  11E2E  addq.w   #$1, $de04.w
  11E32  clr.w    $de08.w
  11E36  move.w   #$202, $de0a.w
  11E3C  lea.l    $122b2(pc), a1
  11E40  btst.b   #$7, $ff44.w
  11E46  beq.b    loc_11E4C
  11E48  lea.l    $123e2(pc), a1
loc_11E4C:
  11E4C  jmp      sub_121DA(pc)

sub_11E50:
  11E50  bclr.b   #$1, $fa78.w
  11E56  beq.b    loc_11E70
  11E58  jsr      sub_07EBE.l
  11E5E  move.b   #$1a, $0(a6)
  11E64  move.b   #$1, $ff34.w
  11E6A  move.b   #$1, $ff36.w
loc_11E70:
  11E70  rts      

sub_11E72:
  11E72  tst.b    $ff22.w
  11E76  bne.b    loc_11E92
  11E78  tst.b    $ff25.w
  11E7C  beq.b    sub_11EA4
  11E7E  clr.b    $fa43.w
  11E82  move.b   #$1, $fa56.w
  11E88  bclr.b   #$6, $b84b.w
  11E8E  bne.b    loc_11EA0
  11E90  bra.b    sub_11EA4
loc_11E92:
  11E92  move.b   #$1, $fa56.w
  11E98  bclr.b   #$6, $b8cb.w
  11E9E  beq.b    sub_11EA4
loc_11EA0:
  11EA0  addq.w   #$1, $de04.w

sub_11EA4:
  11EA4  rts      

sub_11EA6:
  11EA6  rts      

sub_11EA8:
  11EA8  move.b   #$31, $fa78.w
  11EAE  addq.w   #$1, $de04.w
  11EB2  clr.w    $de08.w
  11EB6  move.w   #$202, $de0a.w
  11EBC  lea.l    $122d8(pc), a1
  11EC0  btst.b   #$7, $ff44.w
  11EC6  beq.b    loc_11ECC
  11EC8  lea.l    $1241a(pc), a1
loc_11ECC:
  11ECC  jmp      sub_121DA(pc)

sub_11ED0:
  11ED0  subq.w   #$1, $de06.w
  11ED4  move.w   $de06.w, d0
  11ED8  cmpi.w   #$6, d0
  11EDC  bcc.b    loc_11EF4
  11EDE  move.w   #$9200, d1
  11EE2  addq.w   #$4, d0
  11EE4  add.w    d1, d0
  11EE6  move.w   d0, $c00004.l
  11EEC  move.w   #$1, $de02.w
  11EF2  rts      
loc_11EF4:
  11EF4  addq.w   #$1, $de04.w
  11EF8  lea.l    jogador1.w, a1
  11EFC  cmpi.b   #$1, jogadores_ativos.w
  11F02  beq.b    loc_11F08
  11F04  lea.l    jogador2.w, a1
loc_11F08:
  11F08  bclr.b   #$4, $59(a1)
  11F0E  rts      

sub_11F10:
  11F10  move.w   #$41, $de04.w
  11F16  clr.b    $fa79.w

sub_11F1A:
  11F1A  rts      

sub_11F1C:
  11F1C  addq.w   #$1, $de04.w
  11F20  bset.b   #$4, $b859.w
  11F26  bset.b   #$4, $b8d9.w
  11F2C  andi.b   #$1, jogadores_ativos.w
  11F32  lea.l    $1227e(pc), a1
  11F36  btst.b   #$7, $ff44.w
  11F3C  beq.b    loc_11F42
  11F3E  lea.l    $1256a(pc), a1
loc_11F42:
  11F42  jsr      sub_121B0(pc)
  11F46  ori.b    #$2, jogadores_ativos.w
  11F4C  rts      

sub_11F4E:
  11F4E  addq.w   #$1, $de04.w
  11F52  andi.b   #$2, jogadores_ativos.w
  11F58  lea.l    $1227e(pc), a1
  11F5C  btst.b   #$7, $ff44.w
  11F62  beq.b    loc_11F68
  11F64  lea.l    $1256a(pc), a1
loc_11F68:
  11F68  jsr      sub_121B0(pc)
  11F6C  ori.b    #$1, jogadores_ativos.w
  11F72  rts      

sub_11F74:
  11F74  move.b   $b859.w, d0
  11F78  andi.b   #$8, d0
  11F7C  move.b   $b8d9.w, d1
  11F80  andi.b   #$8, d1
  11F84  eor.b    d0, d1
  11F86  beq.b    loc_11F94
  11F88  addq.w   #$1, $de04.w
  11F8C  move.b   #$11, $fa78.w
  11F92  rts      
loc_11F94:
  11F94  tst.b    d0
  11F96  bne.b    loc_11FA0
  11F98  move.w   #$b, $de04.w
  11F9E  rts      
loc_11FA0:
  11FA0  move.w   #$12, $de04.w
  11FA6  rts      

sub_11FA8:
  11FA8  move.b   #$51, $fa78.w
  11FAE  addq.w   #$1, $de04.w
  11FB2  clr.w    $de08.w
  11FB6  move.b   #$1, $fa43.w
  11FBC  jsr      musica_fase_toca(pc)
  11FC0  move.w   #$202, $de0a.w
  11FC6  lea.l    $1232c(pc), a1
  11FCA  btst.b   #$7, $ff44.w
  11FD0  beq.b    loc_11FD6
  11FD2  lea.l    $124c0(pc), a1
loc_11FD6:
  11FD6  jmp      sub_121DA(pc)

sub_11FDA:
  11FDA  subq.w   #$1, $de06.w
  11FDE  move.w   $de06.w, d0
  11FE2  cmpi.w   #$6, d0
  11FE6  bcc.b    loc_11FFE
  11FE8  move.w   #$9200, d1
  11FEC  addq.w   #$4, d0
  11FEE  add.w    d1, d0
  11FF0  move.w   d0, $c00004.l
  11FF6  move.w   #$1, $de02.w
  11FFC  rts      
loc_11FFE:
  11FFE  addq.w   #$1, $de04.w
  12002  bclr.b   #$4, $b859.w
  12008  bclr.b   #$4, $b8d9.w
  1200E  rts      

sub_12010:
  12010  bset.b   #$1, $de0e.w
  12016  addq.w   #$1, $de04.w
  1201A  bclr.b   #$6, $b84b.w
  12020  bclr.b   #$6, $b8cb.w
  12026  rts      

sub_12028:
  12028  move.b   #$41, $fa78.w
  1202E  addq.w   #$1, $de04.w
  12032  clr.w    $de08.w
  12036  move.w   #$202, $de0a.w
  1203C  lea.l    $122fe(pc), a1
  12040  btst.b   #$7, $ff44.w
  12046  beq.b    loc_1204C
  12048  lea.l    $1245e(pc), a1
loc_1204C:
  1204C  jmp      sub_121DA(pc)

sub_12050:
  12050  lea.l    jogador1.w, a1
  12054  cmpi.b   #$1, jogadores_ativos.w
  1205A  beq.b    loc_12060
  1205C  lea.l    jogador2.w, a1
loc_12060:
  12060  andi.b   #$d7, $59(a1)
  12066  addq.w   #$1, $de04.w
  1206A  rts      

sub_1206C:
  1206C  move.w   #$b, $de04.w
  12072  rts      

sub_12074:
  12074  move.b   #$61, $fa78.w
  1207A  move.b   #$1, $de10.w
  12080  addq.w   #$1, $de04.w
  12084  clr.w    $de08.w
  12088  move.w   #$202, $de0a.w
  1208E  lea.l    $1235c(pc), a1
  12092  btst.b   #$7, $ff44.w
  12098  beq.b    loc_1209E
  1209A  lea.l    $12518(pc), a1
loc_1209E:
  1209E  jmp      sub_121DA(pc)

sub_120A2:
  120A2  move.w   #$12, $de04.w
  120A8  rts      
  120AA  dc.b     01 01 01 01 01 01 01 01 01 01 81 01 01 01 01 01
  120BA  dc.b     01 02 01 01 01 01 01 01 00 01 01 01 01 01 81 81
  120CA  dc.b     01 01 01 01 01 01 01 01 01 00 01 01 01 01 01 01
  120DA  dc.b     01 01 01 81 81 81 81 81 81 81 81 01 01 01 01 01
  120EA  dc.b     01 00

mrx_dialogo_escolha:
  120EC  btst.b   #$4, $59(a0)
  120F2  bne.b    loc_120F6
  120F4  rts      
loc_120F6:
  120F6  move.b   $54(a0), d0
  120FA  clr.w    $54(a0)
  120FE  lea.l    $120aa(pc), a1
  12102  move.w   $de04.w, d1
  12106  btst.b   #$7, (a1, d1.w)
  1210C  beq.b    loc_1218C
  1210E  btst.b   #$5, $59(a0)
  12114  bne.b    loc_1218C
  12116  move.b   $59(a0), d1
  1211A  btst.b   #$0, d0
  1211E  beq.b    loc_12128
  12120  andi.b   #$f7, $59(a0)
  12126  bra.b    sub_12134
loc_12128:
  12128  btst.b   #$1, d0
  1212C  beq.b    loc_1214A
  1212E  ori.b    #$8, $59(a0)

sub_12134:
  12134  move.b   $59(a0), d2
  12138  andi.b   #$8, d2
  1213C  andi.b   #$8, d1
  12140  eor.b    d2, d1
  12142  beq.b    loc_1214A
  12144  moveq    #$b9, d7   ; som B9
  12146  jsr      som_toca(pc)
loc_1214A:
  1214A  andi.b   #$70, d0
  1214E  beq.b    loc_12174
  12150  moveq    #$ba, d7   ; som BA
  12152  jsr      som_toca(pc)
  12156  bset.b   #$5, $59(a0)
  1215C  addq.w   #$1, $de04.w
  12160  cmpi.b   #$3, jogadores_ativos.w
  12166  beq.b    loc_12174
  12168  btst.b   #$3, $59(a0)
  1216E  beq.b    loc_12174
  12170  addq.w   #$7, $de04.w
loc_12174:
  12174  lea.l    $1226e(pc), a1
  12178  btst.b   #$3, $59(a0)
  1217E  beq.b    loc_12184
  12180  lea.l    $12276(pc), a1
loc_12184:
  12184  cmpa.w   #$b800, a0
  12188  beq.b    loc_12198
  1218A  bra.b    sub_1218E
loc_1218C:
  1218C  rts      

sub_1218E:
  1218E  lea.l    $dea0.w, a2
  12192  move.w   #$52c4, d0
  12196  bra.b    sub_121A0
loc_12198:
  12198  lea.l    $de60.w, a2
  1219C  move.w   #$5282, d0

sub_121A0:
  121A0  moveq    #$1, d6
  121A2  move.w   d0, (a2)+
  121A4  move.w   #$3, (a2)+
  121A8  move.l   #$2, (a2)+
  121AE  bra.b    sub_121F2

sub_121B0:
  121B0  move.w   #$2, $de02.w
  121B6  moveq    #$3, d6
  121B8  lea.l    $de20.w, a2
  121BC  move.w   #$5286, d0
  121C0  cmpi.b   #$1, jogadores_ativos.w
  121C6  beq.b    loc_121CC
  121C8  move.w   #$52c8, d0
loc_121CC:
  121CC  move.w   d0, (a2)+
  121CE  move.w   #$3, (a2)+
  121D2  move.l   #$20002, (a2)+
  121D8  bra.b    sub_121F2

sub_121DA:
  121DA  moveq    #$19, d6
  121DC  move.l   #$520e0003, $de20.w
  121E4  move.l   #$1, $de24.w
  121EC  lea.l    $ff9000.l, a2

sub_121F2:
  121F2  move.w   #$86d7, d2
  121F6  move.w   #$84c0, d3
  121FA  btst.b   #$7, $ff44.w
  12200  beq.b    loc_12206
  12202  move.w   #$87c0, d3
loc_12206:
  12206  bsr.b    sub_1221E
  12208  bsr.b    sub_1221E
  1220A  bsr.b    sub_1221E
  1220C  btst.b   #$7, $ff44.w
  12212  beq.b    sub_1221E
  12214  bsr.b    sub_1221E
  12216  bsr.b    sub_1221E
  12218  bsr.b    sub_1221E
  1221A  bsr.b    sub_1221E
  1221C  nop      

sub_1221E:
  1221E  move.w   d6, d7
loc_12220:
  12220  moveq    #$0, d0
  12222  move.b   (a1)+, d0
  12224  cmpi.b   #$0, d0
  12228  beq.b    loc_12248
  1222A  cmpi.b   #$fb, d0
  1222E  beq.b    loc_1224E
  12230  cmpi.b   #$fe, d0
  12234  beq.b    sub_12264
  12236  cmpi.b   #$fc, d0
  1223A  beq.b    loc_12254
  1223C  cmpi.b   #$fd, d0
  12240  bne.b    loc_1225A
  12242  move.w   #$87ee, d0
  12246  bra.b    sub_1225C
loc_12248:
  12248  move.w   #$86d7, d0
  1224C  bra.b    sub_1225C
loc_1224E:
  1224E  move.w   #$87e7, d0
  12252  bra.b    sub_1225C
loc_12254:
  12254  move.w   #$87ed, d0
  12258  bra.b    sub_1225C
loc_1225A:
  1225A  add.w    d3, d0

sub_1225C:
  1225C  move.w   d0, (a2)+
  1225E  subq.b   #$1, d7
  12260  bne.b    loc_12220
  12262  rts      

sub_12264:
  12264  subq.b   #$1, d7
  12266  bmi.b    loc_1226C
  12268  move.w   d2, (a2)+
  1226A  bra.b    sub_12264
loc_1226C:
  1226C  rts      
  1226E  dc.b     FB FE FE FE FE FE FE FE FE FE FB FE FE FE FE FE
  1227E  dc.b     59 3F 41 FE 41 41 43 FE FE 64 47 4E 38 3B 49 49
  1228E  dc.b     5D 52 38 4F 53 38 66 51 41 4F 3A FE FE 53 38 42
  1229E  dc.b     4F 38 3B 04 29 58 45 4F 42 52 38 55 54 65 54 41
  122AE  dc.b     45 FC FE 00 FE 5C 42 3B 54 45 54 45 5E 53 38 49
  122BE  dc.b     69 58 40 67 23 11 4F 38 3A FE FE 5C 42 5A 38 55
  122CE  dc.b     3B 49 68 6B 62 69 42 FD FD FE FE 4E 6C 54 55 3F
  122DE  dc.b     4B 55 4F 41 58 45 FC FE FE 52 38 59 3B 58 4E 38
  122EE  dc.b     5E 53 38 42 66 3B 49 69 4B 52 62 69 42 3A FE 00
  122FE  dc.b     FE 5B 72 3B 41 72 59 39 4B 55 51 45 42 4B 38 73
  1230E  dc.b     54 41 45 3A 49 69 4C 55 59 FE FE 44 4B 41 23 11
  1231E  dc.b     3A 04 29 58 52 4B 4F 55 54 68 FD FD FE 00 FE 49
  1232E  dc.b     49 1C 46 52 3B 42 65 46 38 66 61 58 45 38 52 38
  1233E  dc.b     4F 64 42 4F 38 54 3A FE FE 5E 42 50 53 38 42 4B
  1234E  dc.b     52 38 3F 49 69 4B 40 42 45 38 41 41 3A FE FE 44
  1235E  dc.b     5D 43 61 2B 28 4F 38 54 3A 49 58 01 0C 45 38 5C
  1236E  dc.b     4B 47 54 72 4F 45 3A FE FE 5E 58 5C 53 38 4B 65
  1237E  dc.b     4C 38 60 45 38 FD 3F 3F 49 69 4B 52 47 68 67 3A
  1238E  dc.b     FE 00 FE 17 05 0C 0C 2A 19 0F 15 00 06 0F 15 0E
  1239E  dc.b     04 00 19 0F 15 12 00 17 01 19 FE FE 08 05 12 05
  123AE  dc.b     29 00 17 0F 15 0C 04 00 19 0F 15 00 03 0F 0E 13
  123BE  dc.b     09 04 05 12 FE FE 02 05 03 0F 0D 09 0E 07 00 0D
  123CE  dc.b     19 00 12 09 07 08 14 26 08 01 0E 04 FE FE 0D 01
  123DE  dc.b     0E 00 2D FE FE 19 0F 15 00 13 08 0F 17 00 01 00
  123EE  dc.b     0C 0F 14 00 0F 06 FE FE 10 0F 14 05 0E 14 09 01
  123FE  dc.b     0C 29 FE FE 08 05 12 05 2B 13 00 19 0F 15 12 00
  1240E  dc.b     12 05 17 01 12 04 00 2E FE FE FE 00 FE 19 0F 15
  1241E  dc.b     00 12 05 01 0C 0C 19 00 17 01 0E 14 00 14 0F 00
  1242E  dc.b     04 09 05 2A FE FE 04 0F 0E 2B 14 00 19 0F 15 29
  1243E  dc.b     29 29 FE FE 09 2B 0C 0C 00 02 05 00 08 01 10 10
  1244E  dc.b     19 00 14 0F FE FE 0F 02 0C 09 07 05 00 2E FE 00
  1245E  dc.b     FE 19 0F 15 2B 12 05 00 0E 0F 00 0F 12 04 09 0E
  1246E  dc.b     01 12 19 00 0D 01 0E 29 FE FE 09 14 00 17 0F 15
  1247E  dc.b     0C 04 00 02 05 00 01 00 17 01 13 14 05 00 14 0F
  1248E  dc.b     FE FE 0B 09 0C 0C 00 19 0F 15 29 00 17 08 19 00
  1249E  dc.b     04 0F 0E 2B 14 00 19 0F 15 FE FE 0A 0F 09 0E 00
  124AE  dc.b     0D 19 00 0F 12 07 01 0E 09 1A 01 14 09 0F 0E 00
  124BE  dc.b     2D FE FE 01 06 14 05 12 00 17 0F 12 0B 09 0E 07
  124CE  dc.b     00 01 13 00 01 00 14 05 01 0D FE FE 06 0F 12 00
  124DE  dc.b     13 0F 00 0C 0F 0E 07 2A 00 19 0F 15 00 10 01 12
  124EE  dc.b     14 FE FE 03 0F 0D 10 01 0E 19 29 00 0E 0F 17 2A
  124FE  dc.b     00 01 00 06 09 07 08 14 00 14 0F FE FE 14 08 05
  1250E  dc.b     00 04 05 01 14 08 00 2E FE 00 FE 19 0F 15 2B 12
  1251E  dc.b     05 00 01 0E 00 05 16 09 0C 00 0D 01 0E 29 FE FE
  1252E  dc.b     09 00 0E 05 16 05 12 00 17 0F 15 0C 04 00 08 01
  1253E  dc.b     16 05 FE FE 05 18 10 05 03 14 05 04 00 14 08 09
  1254E  dc.b     13 00 06 12 0F 0D 00 19 0F 15 29 FE FE 04 09 05
  1255E  dc.b     2A 00 14 12 01 09 14 0F 12 00 2E FE 19 05 13 FE
  1256E  dc.b     0E 0F 00 FE FE FE FE FE

sub_12576:
  12576  bclr.b   #$0, $de0e.w
  1257C  beq.b    loc_1259C
  1257E  move.l   #$52100003, d0
  12584  move.w   #$86d7, d4
  12588  moveq    #$18, d1
  1258A  moveq    #$3, d2
  1258C  btst.b   #$7, $ff44.w
  12592  beq.b    loc_12596
  12594  moveq    #$7, d2
loc_12596:
  12596  jsr      sub_0808C.l
loc_1259C:
  1259C  bclr.b   #$1, $de0e.w
  125A2  beq.b    loc_125C8
  125A4  move.l   #$52820003, d0
  125AA  move.w   #$86d7, d4
  125AE  moveq    #$4, d1
  125B0  moveq    #$2, d2
  125B2  jsr      sub_0808C.l
  125B8  move.l   #$52c40003, d0
  125BE  moveq    #$4, d1
  125C0  moveq    #$2, d2
  125C2  jsr      sub_0808C.l
loc_125C8:
  125C8  move.w   $de02.w, d0
  125CC  beq.b    loc_125DC
  125CE  clr.w    $de02.w
  125D2  add.w    d0, d0
  125D4  move.w   $125f4(pc, d0.w), d0
  125D8  jsr      $125f6(pc, d0.w)
loc_125DC:
  125DC  lea.l    $de60.w, a1
  125E0  bsr.b    sub_125E6
  125E2  lea.l    $dea0.w, a1

sub_125E6:
  125E6  move.l   (a1), d0
  125E8  beq.b    loc_125F4
  125EA  jsr      mapa_escreve_cru.l
  125F0  clr.l    -$e(a1)
loc_125F4:
  125F4  rts      
  125F6  dc.b     00 04 00 0E
  125FA  moveq    #$2, d0
  125FC  jsr      mapa_cru_carrega.l
  12602  rts
  12604  moveq    #$8, d0
  12606  jsr      mapa_cru_carrega.l
  1260C  rts
