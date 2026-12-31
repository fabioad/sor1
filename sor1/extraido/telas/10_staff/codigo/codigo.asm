; Tela 10_staff: rotinas usadas so por ela
; 62 blocos; as rotinas compartilhadas estao em rotinas_compartilhadas.txt e em disasm/asm


; ==== 0x091D4 staff_init ====

staff_init:
  091D4  move.w   $ff48.w, $c00004.l
  091DC  move.w   #$2500, sr
  091E0  moveq    #$0, d1
  091E2  move.w   #$1fa, d7
  091E6  lea.l    $ff0000.l, a1
loc_091EC:
  091EC  jsr      sub_103D0(pc)
  091F0  dbra     d7, loc_091EC
  091F4  move.w   #$2, modo_vblank.w
  091FA  jsr      staff_monta(pc)
  091FE  moveq    #$91, d7   ; som 91
  09200  jsr      som_toca(pc)
  09204  move.w   $ff46.w, $c00004.l
  0920C  move.w   #$2700, sr
  09210  addq.w   #$2, modo.w

; ==== 0x09214 staff_loop ====

staff_loop:
  09214  cmpi.b   #$12, script_passo.w
  0921A  blt.b    loc_0922C
  0921C  cmpi.w   #$3e8, temporizador.w
  09222  bgt.b    loc_0922C
  09224  btst.b   #$7, controle1_aperta.w
  0922A  bne.b    loc_09242
loc_0922C:
  0922C  jsr      script_cena_interpreta(pc)
  09230  jmp      objetos_executa_telas(pc)

; ==== 0x09234  ====

sub_09234:
  09234  jsr      objetos_limpa.l
  0923A  move.w   #$0, modo.w
  09240  rts      
loc_09242:
  09242  jsr      objetos_limpa.l
  09248  move.w   #$c, modo.w
  0924E  rts      

; ==== 0x0B3C6 staff_monta ====

staff_monta:
  0B3C6  jsr      sub_07FB8.l
  0B3CC  jsr      sub_3F284.l
  0B3D2  move.l   #$2e2d2c2b, d0
  0B3D8  jsr      arte_carrega(pc)
  0B3DC  move.l   #$302f, d0
  0B3E2  jsr      arte_carrega(pc)
  0B3E6  moveq    #$0, d7
  0B3E8  jsr      cena_kosinski_carrega(pc)
  0B3EC  moveq    #$d, d7
  0B3EE  jsr      cena_kosinski_carrega(pc)
  0B3F2  lea.l    $ff0000.l, a1
  0B3F8  lea.l    $c00000.l, a2
  0B3FE  moveq    #$b, d7
loc_0B400:
  0B400  jsr      sub_10496.l
  0B406  dbra     d7, loc_0B400
  0B40A  lea.l    $ff0620.l, a1
  0B410  moveq    #$0, d1
  0B412  moveq    #$b, d7
loc_0B414:
  0B414  jsr      sub_103D0.l
  0B41A  dbra     d7, loc_0B414
  0B41E  moveq    #$1, d0
  0B420  jsr      sub_3F65E.l
  0B426  move.b   #$3, $fa0e.w
  0B42C  rts      

; ==== 0x0BB18  ====

sub_0BB18:
  0BB18  subq.w   #$1, $66(a0)
  0BB1C  bne.b    loc_0BB22
  0BB1E  jmp      sub_12B02(pc)
loc_0BB22:
  0BB22  lea.l    $bb2a(pc), a1
  0BB26  jmp      estado_despacha_rel_A(pc)
tab_0BB2A:
  0BB2A  dc.w     sub_0BB2E, sub_0BB40

; ==== 0x0BB2E  ====

sub_0BB2E:
  0BB2E  ori.b    #$1, $1(a0)
  0BB34  move.w   #$90, $54(a0)
  0BB3A  move.b   #$1, $30(a0)

; ==== 0x0BB40  ====

sub_0BB40:
  0BB40  subq.w   #$1, $54(a0)
  0BB44  beq.b    loc_0BB54
  0BB46  move.w   #$ffff, d0
  0BB4A  move.l   #$980080, d1
  0BB50  jmp      sub_0BA40(pc)
loc_0BB54:
  0BB54  jmp      sub_12B02(pc)

; ==== 0x0BB94  ====

sub_0BB94:
  0BB94  subq.w   #$1, $66(a0)
  0BB98  bne.b    loc_0BB9E
  0BB9A  jmp      sub_12B02(pc)
loc_0BB9E:
  0BB9E  lea.l    $bba6(pc), a1
  0BBA2  jmp      estado_despacha_rel_A(pc)
tab_0BBA6:
  0BBA6  dc.w     sub_0BBAA, sub_0BBE2

; ==== 0x0BBAA  ====

sub_0BBAA:
  0BBAA  ori.b    #$a, $1(a0)
  0BBB0  move.w   #$90, $18(a0)
  0BBB6  move.w   #$c8, $10(a0)
  0BBBC  lea.l    $3ed66.l, a1
  0BBC2  move.w   #$e1bd, d1
  0BBC6  jsr      sub_0B1DA(pc)
  0BBCA  addq.b   #$1, $a(a0)
  0BBCE  move.b   #$3, $68(a0)
  0BBD4  move.b   $68(a0), $69(a0)
  0BBDA  move.w   #$ac, $f4fa.w
  0BBE0  rts      

; ==== 0x0BBE2  ====

sub_0BBE2:
  0BBE2  moveq    #$3, d0
  0BBE4  moveq    #$1, d4
  0BBE6  move.w   #$dfff, d5
  0BBEA  jmp      sub_0B838(pc)

; ==== 0x0BBEE  ====

sub_0BBEE:
  0BBEE  subq.w   #$1, $66(a0)
  0BBF2  bne.b    loc_0BBF8
  0BBF4  jmp      sub_12B02(pc)
loc_0BBF8:
  0BBF8  lea.l    $bc00(pc), a1
  0BBFC  jmp      estado_despacha_rel_A(pc)
tab_0BC00:
  0BC00  dc.w     sub_0BC04, sub_0BC2E

; ==== 0x0BC04  ====

sub_0BC04:
  0BC04  ori.b    #$a, $1(a0)
  0BC0A  move.w   #$4c, $18(a0)
  0BC10  move.w   #$8c, $10(a0)
  0BC16  move.l   #$ffffe800, $1c(a0)
  0BC1E  lea.l    $3ed66.l, a1
  0BC24  move.w   #$61bd, d1
  0BC28  jmp      sub_0B1D6.l

; ==== 0x0BC2E  ====

sub_0BC2E:
  0BC2E  tst.b    $58(a0)
  0BC32  bne.w    sub_12B02
  0BC36  cmpi.w   #$46, $10(a0)
  0BC3C  bhi.w    objeto_move
  0BC40  move.w   #$f0, $10(a0)
  0BC46  jsr      sorteia.l
  0BC4C  andi.w   #$f, d0
  0BC50  move.w   #$40, $18(a0)
  0BC56  add.w    d0, $18(a0)
  0BC5A  rts      

; ==== 0x0BC5C  ====

sub_0BC5C:
  0BC5C  subq.w   #$1, $66(a0)
  0BC60  bne.b    loc_0BC66
  0BC62  jmp      sub_12B02(pc)
loc_0BC66:
  0BC66  lea.l    $bc6e(pc), a1
  0BC6A  jmp      estado_despacha_rel_A(pc)
tab_0BC6E:
  0BC6E  dc.w     sub_0BC72, sub_0BC2E

; ==== 0x0BC72  ====

sub_0BC72:
  0BC72  ori.b    #$a, $1(a0)
  0BC78  move.w   #$44, $18(a0)
  0BC7E  move.w   #$9e, $10(a0)
  0BC84  move.l   #$fffff900, $1c(a0)
  0BC8C  lea.l    $3ed66.l, a1
  0BC92  move.w   #$61bd, d1
  0BC96  jsr      sub_0B1D6.l
  0BC9C  addq.b   #$1, $a(a0)
  0BCA0  rts      

; ==== 0x0BCA2  ====

sub_0BCA2:
  0BCA2  subq.w   #$1, $66(a0)
  0BCA6  bne.b    loc_0BCAC
  0BCA8  jmp      sub_12B02(pc)
loc_0BCAC:
  0BCAC  lea.l    $bcb4(pc), a1
  0BCB0  jmp      estado_despacha_rel_A(pc)
tab_0BCB4:
  0BCB4  dc.w     sub_0BCB8, sub_0BCF0

; ==== 0x0BCB8  ====

sub_0BCB8:
  0BCB8  ori.b    #$a, $1(a0)
  0BCBE  move.l   #$840001, d0
  0BCC4  jsr      objeto_acha_livre(pc)
  0BCC8  move.b   #$1, $37(a1)
  0BCCE  move.w   #$64, $18(a0)
  0BCD4  move.w   #$be, $10(a0)
  0BCDA  move.l   #$400, $24(a0)
  0BCE2  lea.l    $3ed66.l, a1
  0BCE8  move.w   #$61bd, d1
  0BCEC  jmp      sub_0B1DA(pc)

; ==== 0x0BCF0  ====

sub_0BCF0:
  0BCF0  cmpi.w   #$78, $18(a0)
  0BCF6  bhi.b    loc_0BCFC
  0BCF8  jmp      objeto_move(pc)
loc_0BCFC:
  0BCFC  move.l   #$8b0001, d0
  0BD02  jsr      objeto_acha_livre(pc)
  0BD06  move.b   #$1, $5a(a1)
  0BD0C  jmp      sub_12B02(pc)

; ==== 0x0BD10  ====

sub_0BD10:
  0BD10  lea.l    $bd18(pc), a1
  0BD14  jmp      estado_despacha_rel_A(pc)
tab_0BD18:
  0BD18  dc.w     sub_0BD2C, sub_0BD42, sub_0BD5E, sub_0BD76
  0BD20  dc.w     sub_0BD8E, sub_0BDAA, sub_0BDBC, sub_0BDF4
  0BD28  dc.w     sub_0BE10, sub_0BE22

; ==== 0x0BD2C  ====

sub_0BD2C:
  0BD2C  ori.b    #$1, $1(a0)
  0BD32  move.w   #$c8, $54(a0)
  0BD38  move.b   #$1, $30(a0)
  0BD3E  jmp      sub_0BE44(pc)

; ==== 0x0BD42  ====

sub_0BD42:
  0BD42  subq.w   #$1, $54(a0)
  0BD46  bne.b    loc_0BD5C
  0BD48  move.w   #$c8, $54(a0)
  0BD4E  move.b   #$2, $30(a0)
  0BD54  jsr      sub_0BE2E(pc)
  0BD58  jmp      sub_0BE44(pc)
loc_0BD5C:
  0BD5C  rts      

; ==== 0x0BD5E  ====

sub_0BD5E:
  0BD5E  subq.w   #$1, $54(a0)
  0BD62  bne.b    loc_0BD74
  0BD64  move.w   #$c8, $54(a0)
  0BD6A  move.b   #$3, $30(a0)
  0BD70  jmp      sub_0BE2E(pc)
loc_0BD74:
  0BD74  rts      

; ==== 0x0BD76  ====

sub_0BD76:
  0BD76  subq.w   #$1, $54(a0)
  0BD7A  bne.b    loc_0BD8C
  0BD7C  move.w   #$64, $54(a0)
  0BD82  move.b   #$4, $30(a0)
  0BD88  jmp      sub_0BE44(pc)
loc_0BD8C:
  0BD8C  rts      

; ==== 0x0BD8E  ====

sub_0BD8E:
  0BD8E  subq.w   #$1, $54(a0)
  0BD92  bne.b    loc_0BDA8
  0BD94  move.w   #$230, $54(a0)
  0BD9A  move.b   #$5, $30(a0)
  0BDA0  jsr      sub_0BE2E(pc)
  0BDA4  jmp      sub_0BE44(pc)
loc_0BDA8:
  0BDA8  rts      

; ==== 0x0BDAA  ====

sub_0BDAA:
  0BDAA  subq.w   #$1, $54(a0)
  0BDAE  bne.b    loc_0BDBA
  0BDB0  move.b   #$6, $30(a0)
  0BDB6  jmp      sub_0BE2E(pc)
loc_0BDBA:
  0BDBA  rts      

; ==== 0x0BDBC  ====

sub_0BDBC:
  0BDBC  tst.b    $5a(a0)
  0BDC0  beq.b    loc_0BDF2
  0BDC2  move.l   #$870001, d0
  0BDC8  jsr      objeto_acha_livre(pc)
  0BDCC  move.b   #$1, $58(a1)
  0BDD2  move.l   #$890001, d0
  0BDD8  jsr      objeto_acha_livre(pc)
  0BDDC  move.b   #$1, $58(a1)
  0BDE2  move.w   #$14, $54(a0)
  0BDE8  move.b   #$7, $30(a0)
  0BDEE  jmp      sub_0BE2E(pc)
loc_0BDF2:
  0BDF2  rts      

; ==== 0x0BDF4  ====

sub_0BDF4:
  0BDF4  subq.w   #$1, $54(a0)
  0BDF8  bne.b    loc_0BE0E
  0BDFA  jsr      sub_0BE2E(pc)
  0BDFE  move.b   #$0, $58(a0)
  0BE04  move.b   #$8, $30(a0)
  0BE0A  jmp      sub_0BE74(pc)
loc_0BE0E:
  0BE0E  rts      

; ==== 0x0BE10  ====

sub_0BE10:
  0BE10  subq.w   #$1, $54(a0)
  0BE14  bne.b    loc_0BE20
  0BE16  move.b   #$9, $30(a0)
  0BE1C  jmp      sub_0BE74(pc)
loc_0BE20:
  0BE20  rts      

; ==== 0x0BE22  ====

sub_0BE22:
  0BE22  subq.w   #$1, $54(a0)
  0BE26  bne.b    loc_0BE2C
  0BE28  jmp      sub_0BE74(pc)
loc_0BE2C:
  0BE2C  rts      

; ==== 0x0BE2E  ====

sub_0BE2E:
  0BE2E  moveq    #$0, d0
  0BE30  move.b   $58(a0), d0
  0BE34  addq.b   #$1, $58(a0)
  0BE38  addi.b   #$10, d0
  0BE3C  jsr      cena_ponteiro_paleta(pc)
  0BE40  jmp      paleta_carrega(pc)

; ==== 0x0BE44  ====

sub_0BE44:
  0BE44  moveq    #$0, d0
  0BE46  move.b   $59(a0), d0
  0BE4A  addq.b   #$1, $59(a0)
  0BE4E  lsl.w    #$4, d0
  0BE50  lea.l    $3f4fe.l, a1
  0BE56  lea.l    (a1, d0.w), a1
  0BE5A  move.l   $0(a1), $f446.w
  0BE60  move.l   $4(a1), $f44a.w
  0BE66  move.l   $8(a1), $f44e.w
  0BE6C  move.l   $c(a1), $f452.w
  0BE72  rts      

; ==== 0x0BE74  ====

sub_0BE74:
  0BE74  moveq    #$0, d0
  0BE76  move.b   $58(a0), d0
  0BE7A  addq.b   #$1, $58(a0)
  0BE7E  cmpi.b   #$4, $58(a0)
  0BE84  bls.b    loc_0BE8C
  0BE86  move.b   #$0, $58(a0)
loc_0BE8C:
  0BE8C  lsl.w    #$2, d0
  0BE8E  move.w   $bea6(pc, d0.w), d1
  0BE92  addi.w   #$4100, d1
  0BE96  move.w   $bea8(pc, d0.w), $54(a0)
  0BE9C  move.l   #$e42a, d0
  0BEA2  jmp      sub_0BAFE(pc)
  0BEA6  dc.b     00 2B 00 3C 00 2C 00 0A 00 2D 00 0A 00 2C 00 0A
  0BEB6  dc.b     00 2B 00 3C

; ==== 0x0BEBA  ====

sub_0BEBA:
  0BEBA  subq.w   #$1, $66(a0)
  0BEBE  bne.b    loc_0BEC4
  0BEC0  jmp      sub_12B02(pc)
loc_0BEC4:
  0BEC4  lea.l    $becc(pc), a1
  0BEC8  jmp      estado_despacha_rel_A(pc)
tab_0BECC:
  0BECC  dc.w     sub_0BED0, sub_0BEEC

; ==== 0x0BED0  ====

sub_0BED0:
  0BED0  ori.b    #$1, $1(a0)
  0BED6  move.l   #$ff0620, $50(a0)
  0BEDE  move.w   #$4, $54(a0)
  0BEE4  move.b   #$1, $30(a0)
  0BEEA  rts      

; ==== 0x0BEEC  ====

sub_0BEEC:
  0BEEC  subq.w   #$1, $54(a0)
  0BEF0  bne.b    loc_0BEFE
  0BEF2  move.w   #$4, $54(a0)
  0BEF8  moveq    #$0, d6
  0BEFA  jmp      sub_0BF2A(pc)
loc_0BEFE:
  0BEFE  rts      

; ==== 0x0BF00  ====

sub_0BF00:
  0BF00  subq.w   #$1, $66(a0)
  0BF04  bne.b    loc_0BF0A
  0BF06  jmp      sub_12B02(pc)
loc_0BF0A:
  0BF0A  lea.l    $bf12(pc), a1
  0BF0E  jmp      estado_despacha_rel_A(pc)
tab_0BF12:
  0BF12  dc.w     sub_0BED0, sub_0BF16

; ==== 0x0BF16  ====

sub_0BF16:
  0BF16  subq.w   #$1, $54(a0)
  0BF1A  bne.b    loc_0BF28
  0BF1C  move.w   #$4, $54(a0)
  0BF22  moveq    #$1, d6
  0BF24  jmp      sub_0BF2A(pc)
loc_0BF28:
  0BF28  rts      

; ==== 0x0BF2A  ====

sub_0BF2A:
  0BF2A  moveq    #$0, d0
  0BF2C  moveq    #$0, d1
  0BF2E  move.w   $50(a0), d0
loc_0BF32:
  0BF32  lea.l    $ff0000.l, a1
  0BF38  move.b   #$f0, d7
  0BF3C  btst.b   #$0, d0
  0BF40  beq.b    loc_0BF44
  0BF42  not.b    d7
loc_0BF44:
  0BF44  move.w   d0, d1
  0BF46  lsr.w    #$1, d1
  0BF48  adda.w   d1, a1
  0BF4A  tst.w    d6
  0BF4C  bne.b    loc_0BF58
  0BF4E  move.b   (a1), d1
  0BF50  and.b    d7, d1
  0BF52  or.b     d1, $620(a1)
  0BF56  bra.b    sub_0BF62
loc_0BF58:
  0BF58  move.b   $620(a1), d1
  0BF5C  not.b    d7
  0BF5E  and.b    d7, $620(a1)

; ==== 0x0BF62  ====

sub_0BF62:
  0BF62  addi.w   #$3d, d0
  0BF66  cmpi.w   #$c40, d0
  0BF6A  blt.b    loc_0BF32
  0BF6C  subi.w   #$c40, d0
  0BF70  move.w   d0, $50(a0)
  0BF74  rts      

; ==== 0x0BF76  ====

sub_0BF76:
  0BF76  lea.l    $bf7e(pc), a1
  0BF7A  jmp      estado_despacha_rel_A(pc)
tab_0BF7E:
  0BF7E  dc.w     sub_0BF8C, sub_0BFAE, sub_0BFFA, sub_0C00C
  0BF86  dc.w     sub_0C05E, sub_0C076, sub_0C088

; ==== 0x0BF8C  ====

sub_0BF8C:
  0BF8C  ori.b    #$1, $1(a0)
  0BF92  move.w   #$888, $f418.w
  0BF98  move.w   #$eee, $f402.w
  0BF9E  move.b   #$1, paleta_suja.w
  0BFA4  move.b   #$1, $30(a0)
  0BFAA  jmp      sub_0C0BC(pc)

; ==== 0x0BFAE  ====

sub_0BFAE:
  0BFAE  subq.w   #$1, $54(a0)
  0BFB2  bne.b    loc_0BFF0
  0BFB4  move.w   #$2, $54(a0)
  0BFBA  movea.l  $5e(a0), a1
  0BFBE  move.w   $50(a0), d0
  0BFC2  move.w   #$8000, d2
  0BFC6  move.w   #$80, d3
  0BFCA  moveq    #$0, d7
  0BFCC  jsr      sub_0BA82(pc)
  0BFD0  moveq    #$0, d0
  0BFD2  move.b   $31(a0), d0
  0BFD6  cmp.b    $58(a0), d0
  0BFDA  bhi.b    loc_0BFF0
  0BFDC  moveq    #$0, d0
  0BFDE  move.b   $59(a0), d0
  0BFE2  add.w    d0, d0
  0BFE4  move.w   $bff2(pc, d0.w), $54(a0)
  0BFEA  move.b   #$2, $30(a0)
loc_0BFF0:
  0BFF0  rts      
  0BFF2  dc.b     02 B8 00 B4 00 F0 01 18

; ==== 0x0BFFA  ====

sub_0BFFA:
  0BFFA  subq.w   #$1, $54(a0)
  0BFFE  bne.b    loc_0C00A
  0C000  move.b   #$3, $30(a0)
  0C006  jmp      sub_0C0BC(pc)
loc_0C00A:
  0C00A  rts      

; ==== 0x0C00C  ====

sub_0C00C:
  0C00C  subq.w   #$1, $54(a0)
  0C010  bne.b    loc_0C03A
  0C012  move.w   #$2, $54(a0)
  0C018  movea.l  $5e(a0), a1
  0C01C  move.w   $50(a0), d0
  0C020  move.w   #$0, d2
  0C024  move.w   #$80, d3
  0C028  moveq    #$1, d7
  0C02A  jsr      sub_0BA82(pc)
  0C02E  moveq    #$0, d0
  0C030  move.b   $31(a0), d0
  0C034  cmp.b    $58(a0), d0
  0C038  bls.b    loc_0C03C
loc_0C03A:
  0C03A  rts      
loc_0C03C:
  0C03C  addq.b   #$1, $59(a0)
  0C040  cmpi.b   #$3, $59(a0)
  0C046  bgt.b    loc_0C056
  0C048  move.w   #$12c, $54(a0)
  0C04E  move.b   #$4, $30(a0)
  0C054  rts      
loc_0C056:
  0C056  move.b   #$5, $30(a0)
  0C05C  rts      

; ==== 0x0C05E  ====

sub_0C05E:
  0C05E  subq.w   #$1, $54(a0)
  0C062  bne.b    loc_0C074
  0C064  move.b   #$0, $5a(a0)
  0C06A  move.b   #$1, $30(a0)
  0C070  jmp      sub_0C0BC(pc)
loc_0C074:
  0C074  rts      

; ==== 0x0C076  ====

sub_0C076:
  0C076  tst.b    $37(a0)
  0C07A  beq.b    loc_0C086
  0C07C  move.b   #$6, $30(a0)
  0C082  jmp      sub_0C0BC(pc)
loc_0C086:
  0C086  rts      

; ==== 0x0C088  ====

sub_0C088:
  0C088  subq.w   #$1, $54(a0)
  0C08C  bne.b    loc_0C0BA
  0C08E  move.w   #$2, $54(a0)
  0C094  movea.l  $5e(a0), a1
  0C098  move.w   $50(a0), d0
  0C09C  move.w   #$8000, d2
  0C0A0  move.w   #$80, d3
  0C0A4  moveq    #$0, d7
  0C0A6  jsr      sub_0BA82(pc)
  0C0AA  moveq    #$0, d0
  0C0AC  move.b   $31(a0), d0
  0C0B0  cmp.b    $58(a0), d0
  0C0B4  bhi.b    loc_0C0BA
  0C0B6  jmp      sub_12B02(pc)
loc_0C0BA:
  0C0BA  rts      

; ==== 0x0C0BC  ====

sub_0C0BC:
  0C0BC  moveq    #$0, d0
  0C0BE  move.b   $59(a0), d0
  0C0C2  add.w    d0, d0
  0C0C4  lea.l    $3f7d0.l, a1
  0C0CA  move.w   (a1, d0.w), d1
  0C0CE  lea.l    (a1, d1.w), a1
  0C0D2  move.l   a1, $5e(a0)
  0C0D6  add.w    d0, d0
  0C0D8  move.w   $c100(pc, d0.w), $50(a0)
  0C0DE  move.w   $50(a0), $52(a0)
  0C0E4  move.w   $c102(pc, d0.w), d0
  0C0E8  move.b   d0, $31(a0)
  0C0EC  move.b   #$0, $58(a0)
  0C0F2  move.w   #$2, $54(a0)
  0C0F8  move.w   #$0, $5a(a0)
  0C0FE  rts      
  0C100  dc.b     E6 06 00 01 E1 86 00 10 E1 86 00 16 E1 86 00 08
  0C110  dc.b     CA 84 00 03

; ==== 0x0C17C  ====

sub_0C17C:
  0C17C  lea.l    $c184(pc), a1
  0C180  jmp      estado_despacha_rel_A(pc)
tab_0C184:
  0C184  dc.w     sub_0C192, sub_0C1BA, sub_0C1DA, sub_0C218
  0C18C  dc.w     sub_0C244, sub_0C26C, sub_0C28C

; ==== 0x0C192  ====

sub_0C192:
  0C192  ori.b    #$1, $1(a0)
  0C198  jsr      sub_0C318(pc)
  0C19C  moveq    #$0, d0
  0C19E  jsr      cena_ponteiro_paleta(pc)
  0C1A2  move.l   a6, $5e(a1)
  0C1A6  move.b   #$1, $58(a1)
  0C1AC  move.w   #$198, $54(a0)
  0C1B2  move.b   #$1, $30(a0)
  0C1B8  rts      

; ==== 0x0C1BA  ====

sub_0C1BA:
  0C1BA  subq.w   #$1, $54(a0)
  0C1BE  bne.b    loc_0C1D8
  0C1C0  moveq    #$1, d7
  0C1C2  jsr      sub_0C31E(pc)
  0C1C6  move.b   #$1, $58(a1)
  0C1CC  move.w   #$2e8, $54(a0)
  0C1D2  move.b   #$2, $30(a0)
loc_0C1D8:
  0C1D8  rts      

; ==== 0x0C1DA  ====

sub_0C1DA:
  0C1DA  subq.w   #$1, $54(a0)
  0C1DE  bne.b    loc_0C216
  0C1E0  jsr      sub_0C318(pc)
  0C1E4  moveq    #$1, d0
  0C1E6  jsr      cena_ponteiro_paleta(pc)
  0C1EA  move.l   a6, $5e(a1)
  0C1EE  move.b   #$1, $58(a1)
  0C1F4  moveq    #$0, d7
  0C1F6  jsr      sub_0C31E(pc)
  0C1FA  moveq    #$2, d0
  0C1FC  jsr      cena_ponteiro_paleta(pc)
  0C200  move.l   a6, $5e(a1)
  0C204  move.b   #$2, $58(a1)
  0C20A  move.w   #$198, $54(a0)
  0C210  move.b   #$3, $30(a0)
loc_0C216:
  0C216  rts      

; ==== 0x0C218  ====

sub_0C218:
  0C218  subq.w   #$1, $54(a0)
  0C21C  bne.b    loc_0C242
  0C21E  moveq    #$1, d7
  0C220  jsr      sub_0C31E(pc)
  0C224  move.b   #$1, $58(a1)
  0C22A  moveq    #$1, d7
  0C22C  jsr      sub_0C31E(pc)
  0C230  move.b   #$2, $58(a1)
  0C236  move.w   #$370, $54(a0)
  0C23C  move.b   #$4, $30(a0)
loc_0C242:
  0C242  rts      

; ==== 0x0C244  ====

sub_0C244:
  0C244  subq.w   #$1, $54(a0)
  0C248  bne.b    loc_0C26A
  0C24A  jsr      sub_0C318(pc)
  0C24E  moveq    #$3, d0
  0C250  jsr      cena_ponteiro_paleta(pc)
  0C254  move.l   a6, $5e(a1)
  0C258  move.b   #$1, $58(a1)
  0C25E  move.w   #$198, $54(a0)
  0C264  move.b   #$5, $30(a0)
loc_0C26A:
  0C26A  rts      

; ==== 0x0C26C  ====

sub_0C26C:
  0C26C  subq.w   #$1, $54(a0)
  0C270  bne.b    loc_0C28A
  0C272  moveq    #$1, d7
  0C274  jsr      sub_0C31E(pc)
  0C278  move.b   #$1, $58(a1)
  0C27E  move.w   #$30c, $54(a0)
  0C284  move.b   #$6, $30(a0)
loc_0C28A:
  0C28A  rts      

; ==== 0x0C28C  ====

sub_0C28C:
  0C28C  subq.w   #$1, $54(a0)
  0C290  bne.b    loc_0C2FC
  0C292  jsr      sub_0C318(pc)
  0C296  moveq    #$4, d0
  0C298  jsr      cena_ponteiro_paleta(pc)
  0C29C  move.l   a6, $5e(a1)
  0C2A0  move.b   #$1, $58(a1)
  0C2A6  moveq    #$0, d7
  0C2A8  jsr      sub_0C31E(pc)
  0C2AC  moveq    #$5, d0
  0C2AE  jsr      cena_ponteiro_paleta(pc)
  0C2B2  move.l   a6, $5e(a1)
  0C2B6  move.b   #$2, $58(a1)
  0C2BC  moveq    #$0, d7
  0C2BE  jsr      sub_0C31E(pc)
  0C2C2  moveq    #$6, d0
  0C2C4  jsr      cena_ponteiro_paleta(pc)
  0C2C8  move.l   a6, $5e(a1)
  0C2CC  move.b   #$3, $58(a1)
  0C2D2  moveq    #$0, d7
  0C2D4  jsr      sub_0C31E(pc)
  0C2D8  moveq    #$16, d0
  0C2DA  jsr      cena_ponteiro_paleta(pc)
  0C2DE  move.l   a6, $5e(a1)
  0C2E2  move.b   #$0, $58(a1)
  0C2E8  jsr      sub_0C336(pc)
  0C2EC  jsr      sub_0C336(pc)
  0C2F0  jsr      sub_0C336(pc)
  0C2F4  jsr      sub_0C336(pc)
  0C2F8  jmp      sub_12B02(pc)
loc_0C2FC:
  0C2FC  cmpi.w   #$2, $54(a0)
  0C302  bne.b    loc_0C316
  0C304  lea.l    paleta_atual.w, a1
  0C308  moveq    #$0, d1
  0C30A  jsr      sub_10400.l
  0C310  move.b   #$1, paleta_suja.w
loc_0C316:
  0C316  rts      

; ==== 0x0C318  ====

sub_0C318:
  0C318  jsr      sub_0C336(pc)
  0C31C  moveq    #$0, d7

; ==== 0x0C31E  ====

sub_0C31E:
  0C31E  moveq    #$1, d0
  0C320  jsr      objeto_acha_livre(pc)
  0C324  move.b   #$82, $0(a1)
  0C32A  move.b   d7, $59(a1)
  0C32E  move.w   #$6c, $66(a1)
  0C334  rts      

; ==== 0x0C336  ====

sub_0C336:
  0C336  moveq    #$0, d7
  0C338  moveq    #$0, d0
  0C33A  move.b   $58(a0), d0
  0C33E  addq.b   #$1, $58(a0)
  0C342  move.b   $c356(pc, d0.w), d7
  0C346  add.w    d0, d0
  0C348  move.w   $c35e(pc, d0.w), d6
  0C34C  move.l   #$800000, d4
  0C352  jmp      sub_0B9BA(pc)
  0C356  dc.b     0D 0E 0F 10 11 12 13 14 21 D3 00 00 22 99 21 2E
  0C366  dc.b     41 00 81 00 A1 2E A1 2E

; ==== 0x0C8F2  ====

sub_0C8F2:
  0C8F2  lea.l    $c8fa(pc), a1
  0C8F6  jmp      estado_despacha_rel_A(pc)
tab_0C8FA:
  0C8FA  dc.w     sub_0C8FE, sub_0C922

; ==== 0x0C8FE  ====

sub_0C8FE:
  0C8FE  ori.b    #$a, $1(a0)
  0C904  move.w   #$48, $18(a0)
  0C90A  move.w   #$ac, $10(a0)
  0C910  lea.l    $3a300.l, a1
  0C916  move.w   #$4d9, d1
  0C91A  jsr      sub_0B1E2(pc)
  0C91E  addq.b   #$3, $a(a0)

; ==== 0x0C922  ====

sub_0C922:
  0C922  rts      
