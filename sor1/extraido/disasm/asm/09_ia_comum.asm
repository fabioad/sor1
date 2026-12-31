; 09_ia_comum: Estados comuns dos inimigos: atingido, derrubado, agarrado, morto
; ROM 0x092AC a 0x0A59B
; $xxxx.w >= $8000 = RAM $FFxxxx. a0 = objeto em execucao.


esta_na_tela_ou_recua:
  092AC  cmpi.w   #$80, $28(a0)
  092B2  bcs.b    loc_092C0
  092B4  cmpi.w   #$1c0, $28(a0)
  092BA  bcc.b    loc_092C0
  092BC  moveq    #$0, d7
  092BE  rts      
loc_092C0:
  092C0  move.w   #$700, $30(a0)
  092C6  rts      

sub_092C8:
  092C8  jsr      cenario_colisao_le(pc)
  092CC  bne.b    loc_092D8
  092CE  rts      

sub_092D0:
  092D0  jsr      cenario_colisao_le(pc)
  092D4  beq.w    gravidade_e_chao
loc_092D8:
  092D8  cmpi.b   #$2, d7
  092DC  bne.b    loc_092E2
  092DE  addq.w   #$1, $10(a0)
loc_092E2:
  092E2  cmpi.b   #$3, d7
  092E6  bne.b    loc_092EE
  092E8  subq.w   #$1, $10(a0)
  092EC  moveq    #$1, d7
loc_092EE:
  092EE  rts      

sub_092F0:
  092F0  subq.w   #$1, $fb1e.w
  092F4  addq.b   #$1, $fa70.w
  092F8  subq.b   #$1, $fa68.w
  092FC  bne.b    sub_0930C
  092FE  moveq    #$0, d0
  09300  move.b   d0, $fa61.w
  09304  move.w   d0, $fa62.w
  09308  move.b   d0, $fa64.w

sub_0930C:
  0930C  subq.b   #$1, $fa6f.w
  09310  btst.b   #$3, $fa05.w
  09316  beq.b    loc_09326
  09318  tst.w    $fb1e.w
  0931C  bne.b    loc_09326
  0931E  clr.b    $fa05.w
  09322  clr.w    onda_estado.w
loc_09326:
  09326  rts      

sub_09328:
  09328  move.w   $10(a0), $10(a1)
  0932E  move.w   $14(a0), $14(a1)
  09334  move.w   $18(a0), $18(a1)
  0933A  rts      

primeiro_estado_por_40:
  0933C  moveq    #$0, d0
  0933E  move.b   $40(a0), d0
  09342  andi.w   #$f, d0
  09346  add.w    d0, d0
  09348  move.w   (a1, d0.w), $30(a0)
  0934E  rts      

sub_09350:
  09350  andi.w   #$ff, d0
  09354  subi.b   #$20, d0
  09358  bmi.b    loc_0936A
  0935A  cmpi.b   #$b, d0
  0935E  bcc.b    loc_0936A
  09360  move.b   $936e(pc, d0.w), d0
  09364  bne.b    loc_0936A
  09366  moveq    #$0, d0
  09368  rts      
loc_0936A:
  0936A  moveq    #$1, d0
  0936C  rts      
  0936E  dc.b     00 00 00 00 00 00 00 00 01 01 00 00

comum_inicio:
  0937A  jsr      inimigo_espera_aparecer(pc)
  0937E  beq.b    loc_0938A
  09380  bsr.b    inimigo_le_parametros
  09382  jsr      sub_0B1D6(pc)
  09386  jmp      escolhe_alvo_mais_proximo(pc)
loc_0938A:
  0938A  rts      

inimigo_le_parametros:
  0938C  moveq    #$0, d6
  0938E  move.b   $0(a0), d6
  09392  subi.b   #$20, d6
  09396  jsr      inimigo_le_distancia(pc)
  0939A  bsr.b    sub_093CE
  0939C  bsr.b    sub_093B4
  0939E  jsr      sub_09406(pc)
  093A2  move.w   d6, d0
  093A4  lea.l    $27032.l, a1
  093AA  add.w    d0, d0
  093AC  add.w    d0, d0
  093AE  movea.l  (a1, d0.w), a1
  093B2  rts      

sub_093B4:
  093B4  move.w   d6, d0
  093B6  move.w   d0, d1
  093B8  add.w    d0, d0
  093BA  add.w    d1, d0
  093BC  add.b    $49(a0), d0
  093C0  lea.l    $27010.l, a1
  093C6  move.b   (a1, d0.w), $39(a0)
  093CC  rts      

sub_093CE:
  093CE  move.w   d6, d0
  093D0  add.w    d0, d0
  093D2  move.w   d0, d1
  093D4  add.w    d0, d0
  093D6  add.w    d1, d0
  093D8  add.b    $49(a0), d0
  093DC  lea.l    $26fce.l, a1
  093E2  move.b   (a1, d0.w), $33(a0)
  093E8  move.b   $33(a0), $38(a0)
  093EE  move.b   $3(a1, d0.w), $34(a0)
  093F4  cmpi.w   #$3, $ffc6.w
  093FA  bne.b    loc_09404
  093FC  addq.b   #$4, $33(a0)
  09400  addq.b   #$4, $34(a0)
loc_09404:
  09404  rts      

sub_09406:
  09406  move.w   d6, d0
  09408  lea.l    $a4e.l, a2
  0940E  move.b   (a2, d0.w), d0
  09412  andi.b   #$7f, d0
  09416  move.w   #$130, d1
  0941A  lea.l    $fa60.w, a2

sub_0941E:
  0941E  cmp.b    (a2)+, d0
  09420  beq.b    loc_09428
  09422  addi.w   #$12c, d1
  09426  bra.b    sub_0941E
loc_09428:
  09428  move.w   d6, d0
  0942A  lea.l    $a5a.l, a2
  09430  move.b   (a2, d0.w), d0
  09434  bclr.b   #$7, d0
  09438  bne.b    loc_09454
  0943A  add.b    $49(a0), d0
  0943E  lea.l    $fa6a.w, a2
  09442  move.w   #$2000, d2
  09446  cmp.b    (a2)+, d0
  09448  beq.b    sub_09450
  0944A  move.w   #$4000, d2
  0944E  cmp.b    (a2), d0

sub_09450:
  09450  add.w    d2, d1
  09452  rts      
loc_09454:
  09454  move.w   #$2000, d2
  09458  bra.b    sub_09450

inimigo_le_distancia:
  0945A  moveq    #$0, d0
  0945C  move.b   $41(a0), d0
  09460  move.w   d0, d1
  09462  andi.b   #$f, d0
  09466  lsr.b    #$4, d1
  09468  lea.l    $9484(pc), a1
  0946C  move.b   (a1, d0.w), d0
  09470  ext.w    d0
  09472  move.w   d0, $68(a0)
  09476  move.b   (a1, d1.w), d1
  0947A  andi.w   #$ff, d1
  0947E  move.w   d1, $66(a0)
  09482  rts      
  09484  dc.b     00 20 30 40 50 60 70 80 D0 E0 F0 00 10 20 30 48

inimigos_derruba_todos:
  09494  move.b   #$3, $fa53.w
  0949A  moveq    #$1, d1
  0949C  bra.b    sub_094C0

inimigos_mata_todos:
  0949E  lea.l    jogador1.w, a1
  094A2  tst.b    (a1)
  094A4  beq.b    loc_094AC
  094A6  move.b   #$5, $7d(a1)
loc_094AC:
  094AC  tst.b    $80(a1)
  094B0  beq.b    loc_094B8
  094B2  move.b   #$5, $fd(a1)
loc_094B8:
  094B8  moveq    #$0, d1
  094BA  move.w   #$c, onda_estado.w

sub_094C0:
  094C0  lea.l    objetos.w, a1
  094C4  moveq    #$1f, d7
loc_094C6:
  094C6  move.b   (a1), d0
  094C8  beq.b    sub_09504
  094CA  btst.b   #$0, $1(a1)
  094D0  bne.b    sub_09504
  094D2  tst.w    $e(a1)
  094D6  beq.b    sub_09504
  094D8  jsr      sub_09350(pc)
  094DC  bne.b    sub_09504
  094DE  btst.b   #$7, $48(a1)
  094E4  bne.b    sub_09504
  094E6  cmpi.b   #$6, $30(a1)
  094EC  beq.b    sub_09504
  094EE  tst.b    d1
  094F0  bne.b    loc_0950E
  094F2  bset.b   #$1, $37(a1)
  094F8  move.w   #$ffff, $32(a1)
  094FE  move.w   #$300, $30(a1)

sub_09504:
  09504  lea.l    $80(a1), a1
  09508  dbra     d7, loc_094C6
  0950C  rts      
loc_0950E:
  0950E  move.w   $b84c.w, d2
  09512  beq.b    loc_09518
  09514  cmp.w    a1, d2
  09516  beq.b    sub_09504
loc_09518:
  09518  move.w   $b8cc.w, d2
  0951C  beq.b    loc_09522
  0951E  cmp.w    a1, d2
  09520  beq.b    sub_09504
loc_09522:
  09522  move.w   #$300, $30(a1)
  09528  bset.b   #$0, $31(a1)
  0952E  move.b   #$0, $4a(a1)
  09534  move.w   #$4, $1c(a1)
  0953A  move.w   #$fff9, $24(a1)
  09540  bset.b   #$2, $1(a1)
  09546  move.b   #$0, $a(a1)
  0954C  move.w   #$6, $8(a1)
  09552  cmpi.w   #$6, fase.w
  09558  bcs.b    sub_09504
  0955A  move.w   #$4, $8(a1)
  09560  neg.w    $1c(a1)
  09564  bra.b    sub_09504

inimigos_congela_especial:
  09566  move.w   camera_x.w, $fb44.w
  0956C  lea.l    objetos.w, a1
  09570  moveq    #$1f, d7
loc_09572:
  09572  move.b   (a1), d0
  09574  beq.b    loc_095A2
  09576  btst.b   #$0, $1(a1)
  0957C  bne.b    loc_095A2
  0957E  tst.l    $4(a1)
  09582  beq.b    loc_095A2
  09584  jsr      sub_09350(pc)
  09588  bne.b    loc_095A2
  0958A  move.w   #$400, $30(a1)
  09590  move.w   #$ffff, $32(a1)
  09596  move.w   $10(a1), d0
  0959A  andi.b   #$3, d0
  0959E  move.b   d0, $4a(a1)
loc_095A2:
  095A2  lea.l    $80(a1), a1
  095A6  dbra     d7, loc_09572
  095AA  lea.l    $c900.w, a1
  095AE  moveq    #$17, d7
loc_095B0:
  095B0  tst.b    $0(a1)
  095B4  bne.b    loc_095BE
  095B6  move.b   #$29, $0(a1)
  095BC  bra.b    sub_095CC
loc_095BE:
  095BE  lea.l    $80(a1), a1
  095C2  dbra     d7, loc_095B0
  095C6  move.w   #$2900, $c900.w

sub_095CC:
  095CC  rts      

sub_095CE:
  095CE  lea.l    $fb24.w, a1
  095D2  moveq    #$4, d0
loc_095D4:
  095D4  tst.w    (a1)+
  095D6  beq.b    loc_095E0
  095D8  dbra     d0, loc_095D4
  095DC  moveq    #$0, d0
  095DE  rts      
loc_095E0:
  095E0  move.w   a0, -(a1)
  095E2  addq.w   #$1, $fb22.w
  095E6  rts      

sub_095E8:
  095E8  lea.l    $fb24.w, a1
  095EC  move.w   #$4, d0
loc_095F0:
  095F0  cmpa.w   (a1)+, a0
  095F2  beq.b    loc_095FA
  095F4  dbra     d0, loc_095F0
  095F8  rts      
loc_095FA:
  095FA  move.w   #$0, -(a1)
  095FE  subq.w   #$1, $fb22.w
  09602  rts      

vai_ao_ponto:
  09604  move.w   $60(a0), d0
  09608  move.w   $62(a0), d1
  0960C  move.w   d0, d2
  0960E  move.w   d1, d3
  09610  move.w   $10(a0), d4
  09614  move.w   $14(a0), d5
  09618  sub.w    d4, d2
  0961A  bpl.b    loc_0961E
  0961C  neg.w    d2
loc_0961E:
  0961E  cmpi.w   #$4, d2
  09622  bcc.b    loc_09630
  09624  sub.w    d5, d3
  09626  bpl.b    loc_0962A
  09628  neg.w    d3
loc_0962A:
  0962A  cmpi.w   #$4, d3
  0962E  bcs.b    loc_09644
loc_09630:
  09630  move.w   $64(a0), d6
  09634  jsr      velocidade_ate_o_ponto(pc)
  09638  move.l   d0, $1c(a0)
  0963C  move.l   d1, $20(a0)
  09640  moveq    #$0, d7
  09642  rts      
loc_09644:
  09644  moveq    #$1, d7
  09646  rts      

ponto_ao_lado_do_alvo:
  09648  movea.w  $42(a0), a1
  0964C  move.w   $14(a1), $62(a0)
  09652  bra.b    sub_09682

ponto_ao_lado_com_recuo:
  09654  movea.w  $42(a0), a1
  09658  cmpi.b   #$1, $0(a1)
  0965E  bne.b    loc_09696
  09660  move.w   $14(a1), d0
  09664  move.w   $68(a0), d1
  09668  add.w    d1, d0
  0966A  bmi.b    loc_09674
  0966C  cmpi.w   #$70, d0
  09670  bge.b    loc_09674
  09672  bra.b    sub_0967A
loc_09674:
  09674  neg.w    d1
  09676  add.w    d1, d1
  09678  add.w    d1, d0

sub_0967A:
  0967A  move.w   d0, $62(a0)
  0967E  move.w   $66(a0), d1

sub_09682:
  09682  move.w   $10(a1), d0
  09686  cmp.w    $10(a0), d0
  0968A  blt.b    loc_0968E
  0968C  neg.w    d1
loc_0968E:
  0968E  add.w    d1, d0
  09690  move.w   d0, $60(a0)
  09694  rts      
loc_09696:
  09696  move.w   #$100, $30(a0)
  0969C  rts      

sub_0969E:
  0969E  movea.w  $3e(a0), a5
  096A2  cmpa.w   #$b900, a5
  096A6  bcs.b    sub_096BE
  096A8  cmpa.w   #$c900, a5
  096AC  bcs.b    loc_096BA
  096AE  tst.w    $52(a5)
  096B2  beq.b    sub_096BE
  096B4  movea.w  $52(a5), a5
  096B8  bra.b    sub_096BE
loc_096BA:
  096BA  movea.w  $3e(a5), a5

sub_096BE:
  096BE  bra.b    sub_096C4

anim_define_virado_ao_alvo:
  096C0  movea.w  $42(a0), a5

sub_096C4:
  096C4  move.w   $10(a5), d6
  096C8  cmp.w    $10(a0), d6
  096CC  bgt.b    loc_096D4
  096CE  bset.b   #$1, d0
  096D2  bra.b    sub_096D8
loc_096D4:
  096D4  bclr.b   #$1, d0

sub_096D8:
  096D8  move.w   d0, $8(a0)
  096DC  movea.l  $4(a0), a1
  096E0  jsr      anim_define_mesmo_mapa(pc)
  096E4  btst.b   #$1, $9(a0)
  096EA  rts      

escolhe_alvo_mais_proximo:
  096EC  tst.b    jogadores_ativos.w
  096F0  beq.b    loc_0972E
  096F2  cmpi.b   #$3, jogadores_ativos.w
  096F8  bne.b    loc_0971E
  096FA  move.w   $b810.w, d1
  096FE  move.w   $b890.w, d2
  09702  move.w   $10(a0), d3
  09706  sub.w    d3, d1
  09708  bpl.b    loc_0970C
  0970A  neg.w    d1
loc_0970C:
  0970C  sub.w    d3, d2
  0970E  bpl.b    loc_09712
  09710  neg.w    d2
loc_09712:
  09712  cmp.w    d1, d2
  09714  bgt.b    loc_09726
loc_09716:
  09716  move.w   #$b880, $42(a0)
  0971C  rts      
loc_0971E:
  0971E  btst.b   #$0, jogadores_ativos.w
  09724  beq.b    loc_09716
loc_09726:
  09726  move.w   #$b800, $42(a0)
  0972C  rts      
loc_0972E:
  0972E  move.w   #$400, $30(a0)
  09734  bset.b   #$1, $31(a0)
  0973A  moveq    #$0, d2
  0973C  rts      

gravidade_e_chao:
  0973E  addi.l   #$12000, $24(a0)
  09746  btst.b   #$7, $25(a0)
  0974C  bne.b    loc_09760
  0974E  cmpi.l   #$100000, $24(a0)
  09756  bcs.b    loc_09760
  09758  move.l   #$100000, $24(a0)
loc_09760:
  09760  move.l   $24(a0), d0
  09764  add.l    d0, $18(a0)
  09768  jsr      cenario_colisao_le(pc)
  0976C  bne.b    loc_0979C
  0976E  cmpi.w   #$100, d6
  09772  blt.b    loc_0977A
  09774  bset.b   #$4, $1(a0)
loc_0977A:
  0977A  cmpi.w   #$fc, $18(a0)
  09780  blt.b    sub_09798
loc_09782:
  09782  cmpi.b   #$28, $0(a0)
  09788  beq.b    sub_09798
  0978A  jsr      sub_0997E(pc)
  0978E  jsr      sub_095E8(pc)
  09792  move.w   #$600, $30(a0)

sub_09798:
  09798  moveq    #$0, d0
  0979A  rts      
loc_0979C:
  0979C  move.w   $18(a0), d0
  097A0  cmpi.w   #$fc, d0
  097A4  bgt.b    loc_09782
  097A6  move.w   $8(a0), d1
  097AA  bclr.b   #$1, d1
  097AE  cmpi.w   #$4, d1
  097B2  bne.b    loc_097BC
  097B4  sub.w    d6, d0
  097B6  cmpi.w   #$e, d0
  097BA  bcc.b    loc_097C8
loc_097BC:
  097BC  move.w   d6, $18(a0)
  097C0  tst.w    d6
  097C2  beq.b    loc_09782
  097C4  moveq    #$1, d0
  097C6  rts      
loc_097C8:
  097C8  tst.w    d6
  097CA  beq.b    loc_09782
  097CC  bra.b    sub_09798

esta_na_tela:
  097CE  moveq    #$0, d0
  097D0  cmpi.w   #$80, $28(a0)
  097D6  bcs.b    loc_097E2
  097D8  cmpi.w   #$1c0, $28(a0)
  097DE  bcc.b    loc_097E2
  097E0  moveq    #$1, d0
loc_097E2:
  097E2  move.w   d0, d0
  097E4  rts      

esta_na_tela_larga:
  097E6  moveq    #$0, d0
  097E8  cmpi.w   #$70, $28(a0)
  097EE  bcs.b    loc_097FA
  097F0  cmpi.w   #$1d0, $28(a0)
  097F6  bcc.b    loc_097FA
  097F8  moveq    #$1, d0
loc_097FA:
  097FA  move.w   d0, d0
  097FC  rts      

sub_097FE:
  097FE  moveq    #$0, d3

sub_09800:
  09800  btst.b   #$1, $9(a0)
  09806  bne.b    loc_0980A
  09808  neg.w    d3
loc_0980A:
  0980A  move.w   $10(a0), d4
  0980E  move.w   $14(a0), d5
  09812  movea.w  $42(a0), a1
  09816  move.w   $10(a1), d0
  0981A  add.w    d3, d0
  0981C  move.w   $14(a1), d1
  09820  bsr.b    velocidade_ate_o_ponto
  09822  move.l   d0, $1c(a0)
  09826  move.l   d1, $20(a0)
  0982A  rts      

velocidade_ate_o_ponto:
  0982C  tst.w    $ffc6.w
  09830  bne.b    loc_0983C
  09832  cmpi.w   #$300, d6
  09836  bcs.b    loc_0983C
  09838  subi.w   #$100, d6
loc_0983C:
  0983C  bsr.b    sub_09842
  0983E  jmp      sub_09896(pc)

sub_09842:
  09842  moveq    #$0, d2
  09844  move.w   d0, d3
  09846  eor.w    d4, d3
  09848  sub.w    d4, d0
  0984A  bcc.b    loc_0985A
  0984C  andi.w   #$8000, d3
  09850  bne.b    sub_09860
loc_09852:
  09852  bset.b   #$0, d2
  09856  neg.w    d0
  09858  bra.b    sub_09860
loc_0985A:
  0985A  andi.w   #$8000, d3
  0985E  bne.b    loc_09852

sub_09860:
  09860  sub.w    d5, d1
  09862  bpl.b    loc_0986E
  09864  tst.w    d5
  09866  bmi.b    loc_0986E
  09868  bset.b   #$1, d2
  0986C  neg.w    d1
loc_0986E:
  0986E  cmp.w    d0, d1
  09870  bcs.b    loc_09878
  09872  bset.b   #$2, d2
  09876  exg.l    d0, d1
loc_09878:
  09878  ext.l    d1
  0987A  lsl.l    #$6, d1
  0987C  tst.w    d0
  0987E  bne.b    loc_09884
  09880  moveq    #$0, d1
  09882  bra.b    sub_09886
loc_09884:
  09884  divu.w   d0, d1

sub_09886:
  09886  andi.w   #$ff, d1
  0988A  cmpi.b   #$40, d1
  0988E  bcs.b    loc_09894
  09890  move.b   #$3f, d1
loc_09894:
  09894  rts      

sub_09896:
  09896  lea.l    $2705e.l, a2
  0989C  andi.w   #$ff, d1
  098A0  add.w    d1, d1
  098A2  add.w    d1, d1
  098A4  bne.b    loc_098AE
  098A6  move.w   #$0, d0
  098AA  move.w   d6, d1
  098AC  bra.b    sub_098BC
loc_098AE:
  098AE  adda.w   d1, a2
  098B0  move.w   (a2)+, d0
  098B2  move.w   (a2), d1
  098B4  mulu.w   d6, d0
  098B6  swap     d0
  098B8  mulu.w   d6, d1
  098BA  swap     d1

sub_098BC:
  098BC  btst.b   #$2, d2
  098C0  beq.b    loc_098C4
  098C2  exg.l    d0, d1
loc_098C4:
  098C4  btst.b   #$1, d2
  098C8  beq.b    loc_098CC
  098CA  neg.w    d0
loc_098CC:
  098CC  swap     d0
  098CE  move.w   #$0, d0
  098D2  asr.l    #$8, d0
  098D4  btst.b   #$0, d2
  098D8  beq.b    loc_098DC
  098DA  neg.w    d1
loc_098DC:
  098DC  swap     d1
  098DE  move.w   #$0, d1
  098E2  asr.l    #$8, d1
  098E4  exg.l    d0, d1
  098E6  rts      

sub_098E8:
  098E8  movea.w  $42(a0), a2
  098EC  move.l   $10(a2), d0
  098F0  move.l   $14(a2), d1
  098F4  move.l   $10(a0), d4
  098F8  move.l   $14(a0), d5
  098FC  sub.l    d4, d0
  098FE  bpl.b    loc_09902
  09900  neg.l    d0
loc_09902:
  09902  sub.l    d5, d1
  09904  bpl.b    loc_09908
  09906  neg.l    d1
loc_09908:
  09908  cmp.l    d0, d1
  0990A  bpl.b    loc_0990E
  0990C  exg.l    d0, d1
loc_0990E:
  0990E  move.l   d0, d2
  09910  add.l    d0, d0
  09912  add.l    d2, d0
  09914  lsr.l    #$3, d0
  09916  add.l    d1, d0
  09918  rts      

comum_derrubado:
  0991A  bset.b   #$0, $31(a0)
  09920  bne.b    loc_09966
  09922  move.b   #$0, $4a(a0)
  09928  moveq    #$b2, d7   ; som B2
  0992A  jsr      som_toca(pc)
  0992E  move.w   #$7, $1c(a0)
  09934  move.w   #$fff7, $24(a0)
  0993A  tst.w    $32(a0)
  0993E  bpl.b    loc_09948
  09940  move.w   #$a, $1c(a0)
  09946  bsr.b    sub_0997E
loc_09948:
  09948  bclr.b   #$0, $48(a0)
  0994E  bset.b   #$2, $1(a0)
  09954  bset.b   #$6, $31(a0)
  0995A  moveq    #$6, d0
  0995C  jsr      sub_0969E(pc)
  09960  bne.b    loc_09966
  09962  neg.w    $1c(a0)
loc_09966:
  09966  moveq    #$0, d0
  09968  move.b   $4a(a0), d0
  0996C  add.w    d0, d0
  0996E  lea.l    $9978(pc), a1
  09972  adda.w   (a1, d0.w), a1
  09976  jmp      (a1)
tab_09978:
  09978  dc.w     sub_099A2, sub_09AA6, sub_09AD6, sub_0A260
  09980  dc.w     sub_0997C
  09982  dc.b     00 48
  09984  bne.b    loc_099A0
  09986  moveq    #$d5, d7
  09988  cmpi.b   #$26, $0(a0)
  0998E  beq.b    loc_0999C
  09990  moveq    #$d8, d7   ; som D8
  09992  btst.b   #$0, $11(a0)
  09998  beq.b    loc_0999C
  0999A  moveq    #$d9, d7   ; som D9
loc_0999C:
  0999C  jmp      som_toca(pc)
loc_099A0:
  099A0  rts      

sub_099A2:
  099A2  btst.b   #$2, $31(a0)
  099A8  bne.w    loc_09A32
  099AC  btst.b   #$2, $1(a0)
  099B2  beq.b    loc_099C2
  099B4  cmpi.b   #$1, $a(a0)
  099BA  bne.b    loc_099C2
  099BC  bclr.b   #$2, $1(a0)
loc_099C2:
  099C2  btst.b   #$6, $31(a0)
  099C8  beq.b    loc_099E4
  099CA  btst.b   #$3, $31(a0)
  099D0  bne.b    loc_099E4
  099D2  move.l   #$5400, d0
  099D8  tst.w    $1c(a0)
  099DC  bpl.b    loc_099E0
  099DE  neg.l    d0
loc_099E0:
  099E0  sub.l    d0, $1c(a0)
loc_099E4:
  099E4  jsr      sub_09F22(pc)
  099E8  jsr      gravidade_e_chao(pc)
  099EC  beq.w    loc_09A68
  099F0  jsr      sub_092C8(pc)
  099F4  bset.b   #$3, $31(a0)
  099FA  bne.b    loc_09A14
  099FC  tst.w    $32(a0)
  09A00  bpl.b    loc_09A06
  09A02  jsr      sub_0997E(pc)
loc_09A06:
  09A06  bclr.b   #$2, $1(a0)
  09A0C  move.b   #$2, $a(a0)
  09A12  bra.b    sub_09A72
loc_09A14:
  09A14  bset.b   #$4, $31(a0)
  09A1A  beq.b    loc_09A80
  09A1C  jsr      sub_095E8(pc)
  09A20  bset.b   #$2, $31(a0)
  09A26  move.w   #$1010, $c(a0)
  09A2C  tst.w    $32(a0)
  09A30  bmi.b    loc_09A6A
loc_09A32:
  09A32  jsr      sub_092C8(pc)
  09A36  btst.b   #$2, $1(a0)
  09A3C  bne.b    loc_09A5A
  09A3E  tst.b    $fa1a.w
  09A42  bne.b    loc_09A68
  09A44  jsr      sorteia(pc)
  09A48  andi.w   #$3, d0
  09A4C  lsl.b    #$1, d0
  09A4E  addq.b   #$3, d0
  09A50  move.b   d0, $d(a0)
  09A54  bset.b   #$2, $1(a0)
loc_09A5A:
  09A5A  cmpi.b   #$4, $a(a0)
  09A60  bne.b    loc_09A68
  09A62  move.w   #$100, $30(a0)
loc_09A68:
  09A68  rts      
loc_09A6A:
  09A6A  move.w   #$600, $30(a0)
  09A70  rts      

sub_09A72:
  09A72  cmpi.w   #$6, $24(a0)
  09A78  bcs.b    loc_09A86
  09A7A  move.w   #$6, $24(a0)
loc_09A80:
  09A80  moveq    #$a3, d7   ; som A3
  09A82  jsr      som_toca(pc)
loc_09A86:
  09A86  move.w   $24(a0), d0
  09A8A  subq.b   #$1, d0
  09A8C  neg.w    d0
  09A8E  move.w   d0, $24(a0)
  09A92  move.l   #$4000, d0
  09A98  tst.w    $1c(a0)
  09A9C  bmi.b    loc_09AA0
  09A9E  neg.l    d0
loc_09AA0:
  09AA0  add.l    d0, $1c(a0)
  09AA4  rts      

sub_09AA6:
  09AA6  subq.b   #$1, $50(a0)
  09AAA  beq.b    loc_09ABC
  09AAC  jsr      sub_09F56(pc)
  09AB0  jsr      gravidade_e_chao(pc)
  09AB4  beq.b    loc_09AD4
  09AB6  moveq    #$a3, d7   ; som A3
  09AB8  jsr      som_toca(pc)
loc_09ABC:
  09ABC  moveq    #$4, d0
  09ABE  jsr      anim_define_virado_ao_alvo(pc)
  09AC2  bchg.b   #$1, $9(a0)
  09AC8  move.b   #$2, $a(a0)
  09ACE  move.b   #$0, $4a(a0)
loc_09AD4:
  09AD4  rts      

sub_09AD6:
  09AD6  bset.b   #$1, $31(a0)
  09ADC  bne.b    loc_09B12
  09ADE  bclr.b   #$2, $1(a0)
  09AE4  moveq    #$b2, d7   ; som B2
  09AE6  jsr      som_toca(pc)
  09AEA  jsr      sub_095CE(pc)
  09AEE  moveq    #$4, d0
  09AF0  jsr      sub_0969E(pc)
  09AF4  move.b   #$1, $a(a0)
  09AFA  move.w   #$a, $1c(a0)
  09B00  move.b   #$a, $50(a0)
  09B06  btst.b   #$1, $9(a0)
  09B0C  bne.b    loc_09B12
  09B0E  neg.l    $1c(a0)
loc_09B12:
  09B12  jsr      sub_09F56(pc)
  09B16  subq.b   #$1, $50(a0)
  09B1A  beq.b    loc_09B1E
  09B1C  rts      
loc_09B1E:
  09B1E  move.w   #$2, d0
  09B22  tst.w    $1c(a0)
  09B26  bmi.b    loc_09B2A
  09B28  neg.w    d0
loc_09B2A:
  09B2A  add.w    d0, $1c(a0)
  09B2E  move.b   #$0, $4a(a0)
  09B34  rts      

comum_atingido:
  09B36  bset.b   #$0, $31(a0)
  09B3C  bne.b    loc_09B6E
  09B3E  bclr.b   #$2, $1(a0)
  09B44  move.w   #$8, d0
  09B48  jsr      sub_0969E(pc)
  09B4C  move.b   #$0, $4a(a0)
  09B52  movea.w  $3e(a0), a1
  09B56  move.b   $30(a1), d0
  09B5A  andi.b   #$fe, d0
  09B5E  cmpi.b   #$1c, d0
  09B62  bne.b    loc_09B6E
  09B64  move.b   $50(a1), d0
  09B68  addq.b   #$1, d0
  09B6A  move.b   d0, $4a(a0)
loc_09B6E:
  09B6E  moveq    #$0, d0
  09B70  move.b   $4a(a0), d0
  09B74  add.w    d0, d0
  09B76  lea.l    $9b80(pc), a1
  09B7A  adda.w   (a1, d0.w), a1
  09B7E  jmp      (a1)
tab_09B80:
  09B80  dc.w     sub_09B88, sub_09CFC, sub_09C50, sub_09CFC

sub_09B88:
  09B88  bset.b   #$1, $31(a0)
  09B8E  bne.b    loc_09B98
  09B90  move.b   #$18, $50(a0)
  09B96  bra.b    sub_09BB8
loc_09B98:
  09B98  btst.b   #$3, $31(a0)
  09B9E  bne.b    loc_09BA6
  09BA0  bchg.b   #$0, $a(a0)
loc_09BA6:
  09BA6  jsr      contato_testa(pc)
  09BAA  beq.b    loc_09C16
  09BAC  cmpi.b   #$3, d7
  09BB0  beq.b    loc_09C2E
  09BB2  cmpi.b   #$5, d7
  09BB6  beq.b    loc_09C1E

sub_09BB8:
  09BB8  bset.b   #$5, $31(a0)
  09BBE  beq.b    loc_09BC6
  09BC0  clr.b    $7c(a1)
  09BC4  bra.b    sub_09C08
loc_09BC6:
  09BC6  moveq    #$b2, d7   ; som B2
  09BC8  jsr      som_toca(pc)
  09BCC  movea.w  $3e(a0), a1
  09BD0  moveq    #$0, d0
  09BD2  move.b   $34(a1), d0
  09BD6  sub.w    d0, $32(a0)
  09BDA  bmi.b    loc_09C36
  09BDC  bclr.b   #$0, $37(a0)
  09BE2  bne.b    loc_09C36
  09BE4  move.b   $30(a1), d0
  09BE8  andi.b   #$fe, d0
  09BEC  cmpi.b   #$1c, d0
  09BF0  beq.b    loc_09C3E
  09BF2  moveq    #$2, d0
  09BF4  btst.b   #$1, $9(a0)
  09BFA  bne.b    loc_09BFE
  09BFC  moveq    #$fe, d0
loc_09BFE:
  09BFE  add.w    d0, $10(a0)
  09C02  move.b   #$18, $50(a0)

sub_09C08:
  09C08  subq.b   #$1, $50(a0)
  09C0C  bne.b    loc_09C14
  09C0E  move.w   #$100, $30(a0)
loc_09C14:
  09C14  rts      
loc_09C16:
  09C16  bclr.b   #$5, $31(a0)
  09C1C  bra.b    sub_09C08
loc_09C1E:
  09C1E  cmpi.b   #$c, $0(a1)
  09C24  bne.b    loc_09C36
  09C26  move.w   #$400, $30(a0)
  09C2C  rts      
loc_09C2E:
  09C2E  move.w   #$500, $30(a0)
  09C34  rts      
loc_09C36:
  09C36  move.w   #$300, $30(a0)
  09C3C  rts      
loc_09C3E:
  09C3E  move.b   $50(a1), d0
  09C42  addq.b   #$1, d0
  09C44  move.b   d0, $4a(a0)
  09C48  bclr.b   #$1, $31(a0)
  09C4E  rts      

sub_09C50:
  09C50  bset.b   #$1, $31(a0)
  09C56  bne.b    loc_09C92
  09C58  subq.w   #$2, $18(a0)
  09C5C  bclr.b   #$2, $1(a0)
  09C62  moveq    #$4, d0
  09C64  jsr      sub_0969E(pc)
  09C68  cmpi.l   #$2402c, $4(a0)
  09C70  bne.b    loc_09C7E
  09C72  moveq    #$10, d0
  09C74  jsr      sub_0969E(pc)
  09C78  move.b   #$2, $a(a0)
loc_09C7E:
  09C7E  move.w   #$fff8, $24(a0)
  09C84  btst.b   #$0, $fb09.w
  09C8A  bne.b    loc_09C92
  09C8C  move.w   #$fff5, $24(a0)
loc_09C92:
  09C92  jsr      contato_testa(pc)
  09C96  beq.b    loc_09CAE
  09C98  cmpi.b   #$3, d7
  09C9C  beq.b    loc_09CDA
  09C9E  bset.b   #$5, $31(a0)
  09CA4  bne.b    loc_09CB4
  09CA6  bclr.b   #$0, $37(a0)
  09CAC  bne.b    loc_09CE2
loc_09CAE:
  09CAE  bclr.b   #$5, $31(a0)
loc_09CB4:
  09CB4  jsr      gravidade_e_chao(pc)
  09CB8  beq.b    loc_09CD8
  09CBA  move.b   #$c, $50(a0)
  09CC0  move.b   #$0, $4a(a0)
  09CC6  moveq    #$10, d0
  09CC8  jsr      sub_0969E(pc)
  09CCC  move.b   #$2, $a(a0)
  09CD2  bset.b   #$3, $31(a0)
loc_09CD8:
  09CD8  rts      
loc_09CDA:
  09CDA  move.w   #$500, $30(a0)
  09CE0  rts      
loc_09CE2:
  09CE2  move.w   #$1, $24(a0)
  09CE8  move.w   #$300, $30(a0)
  09CEE  bset.b   #$0, $31(a0)
  09CF4  move.b   #$2, $4a(a0)
  09CFA  rts      

sub_09CFC:
  09CFC  bset.b   #$1, $31(a0)
  09D02  move.b   #$2, $a(a0)
  09D08  move.b   #$0, $4a(a0)
  09D0E  move.b   #$18, $50(a0)
  09D14  rts      

comum_morto:
  09D16  bset.b   #$0, $31(a0)
  09D1C  bne.b    loc_09D6E
  09D1E  andi.b   #$2, $9(a0)
  09D24  ori.b    #$4, $9(a0)
  09D2A  move.b   #$2, $a(a0)
  09D30  bclr.b   #$2, $1(a0)
  09D36  move.w   #$810, $46(a0)
  09D3C  movea.w  $3e(a0), a1
  09D40  cmpa.w   #$b900, a1
  09D44  bcs.b    sub_09D56
  09D46  cmpa.w   #$c900, a1
  09D4A  bcs.b    loc_09D52
  09D4C  movea.w  $52(a1), a1
  09D50  bra.b    sub_09D56
loc_09D52:
  09D52  movea.w  $3e(a1), a1

sub_09D56:
  09D56  cmpa.w   #$b800, a1
  09D5A  beq.b    loc_09D6E
  09D5C  cmpa.w   #$b880, a1
  09D60  beq.b    loc_09D68
  09D62  movea.w  $42(a0), a1
  09D66  bra.b    sub_09D56
loc_09D68:
  09D68  bset.b   #$7, $39(a0)
loc_09D6E:
  09D6E  jsr      sub_092C8(pc)
  09D72  subq.b   #$1, $47(a0)
  09D76  bne.b    loc_09D8A
  09D78  subq.b   #$1, $46(a0)
  09D7C  beq.b    loc_09D8C
  09D7E  bchg.b   #$0, $1(a0)
  09D84  move.b   #$3, $47(a0)
loc_09D8A:
  09D8A  rts      
loc_09D8C:
  09D8C  subq.w   #$1, $fb1e.w
  09D90  btst.b   #$2, $fa05.w
  09D96  beq.b    loc_09DB8
  09D98  bsr.b    sub_09DC0
  09D9A  btst.b   #$3, $fa05.w
  09DA0  beq.b    loc_09DB8
  09DA2  tst.w    $fb1e.w
  09DA6  bne.b    loc_09DB8
  09DA8  btst.b   #$6, $fa05.w
  09DAE  bne.b    loc_09DB8
  09DB0  clr.b    $fa05.w
  09DB4  clr.w    onda_estado.w
loc_09DB8:
  09DB8  jsr      soma_pontos_do_inimigo(pc)
  09DBC  jmp      objeto_apaga(pc)

sub_09DC0:
  09DC0  addq.b   #$1, $fa70.w
  09DC4  lea.l    $a4e.l, a1
  09DCA  moveq    #$0, d0
  09DCC  move.b   $0(a0), d0
  09DD0  subi.b   #$20, d0
  09DD4  move.b   (a1, d0.w), d1
  09DD8  lea.l    $fa60.w, a1
  09DDC  moveq    #$2, d7
  09DDE  tst.w    fase.w
  09DE2  bne.b    loc_09DEA
  09DE4  lea.l    $fa61.w, a1
  09DE8  moveq    #$1, d7
loc_09DEA:
  09DEA  cmp.b    (a1)+, d1
  09DEC  beq.b    loc_09DF2
  09DEE  dbra     d7, loc_09DEA
loc_09DF2:
  09DF2  subq.b   #$1, $4(a1)
  09DF6  lea.l    $a5a.l, a1
  09DFC  move.b   (a1, d0.w), d1
  09E00  add.b    $49(a0), d1
  09E04  lea.l    $fa6a.w, a1
  09E08  bclr.b   #$7, d1
  09E0C  bne.b    loc_09E18
  09E0E  cmp.b    (a1)+, d1
  09E10  beq.b    loc_09E20
  09E12  cmp.b    (a1)+, d1
  09E14  beq.b    loc_09E20
  09E16  rts      
loc_09E18:
  09E18  cmp.b    $2(a1), d1
  09E1C  bne.b    loc_09E18
  09E1E  addq.w   #$3, a1
loc_09E20:
  09E20  subq.b   #$1, $2(a1)
  09E24  rts      

soma_pontos_do_inimigo:
  09E26  lea.l    $ff0c.w, a6
  09E2A  moveq    #$0, d7
  09E2C  move.b   $39(a0), d7
  09E30  bclr.b   #$7, d7
  09E34  beq.b    loc_09E3A
  09E36  lea.l    $ff14.w, a6
loc_09E3A:
  09E3A  jmp      pontos_soma(pc)

objeto_apaga:
  09E3E  movea.l  a0, a1
  09E40  moveq    #$0, d0
  09E42  moveq    #$1f, d7
loc_09E44:
  09E44  move.l   d0, (a1)+
  09E46  dbra     d7, loc_09E44
  09E4A  rts      

vira_para_o_alvo:
  09E4C  bclr.b   #$1, $9(a0)
  09E52  movea.w  $42(a0), a1
  09E56  move.w   $10(a1), d1
  09E5A  cmp.w    $10(a0), d1
  09E5E  bgt.b    loc_09E66
  09E60  bset.b   #$1, $9(a0)
loc_09E66:
  09E66  rts      

move_com_colisao:
  09E68  jsr      cenario_colisao_le(pc)
  09E6C  bne.b    loc_09E7A
  09E6E  jsr      sub_09F96(pc)
  09E72  jsr      sub_0A00E(pc)
  09E76  jmp      gravidade_e_chao(pc)
loc_09E7A:
  09E7A  cmpi.b   #$2, d7
  09E7E  bne.b    loc_09E84
  09E80  addq.w   #$1, $10(a0)
loc_09E84:
  09E84  cmpi.b   #$3, d7
  09E88  bne.b    loc_09E8E
  09E8A  subq.w   #$1, $10(a0)
loc_09E8E:
  09E8E  moveq    #$0, d5
  09E90  moveq    #$a, d1
  09E92  moveq    #$4, d2
  09E94  moveq    #$0, d3
  09E96  cmpi.w   #$6, fase.w
  09E9C  beq.b    loc_09ED4
  09E9E  tst.l    $1c(a0)
  09EA2  beq.b    loc_09EAA
  09EA4  bpl.b    sub_09EAC
  09EA6  neg.w    d1
  09EA8  bra.b    sub_09EAC
loc_09EAA:
  09EAA  moveq    #$0, d1

sub_09EAC:
  09EAC  tst.l    $20(a0)
  09EB0  beq.b    loc_09EB8
  09EB2  bpl.b    sub_09EBA
  09EB4  neg.w    d2
  09EB6  bra.b    sub_09EBA
loc_09EB8:
  09EB8  moveq    #$0, d2

sub_09EBA:
  09EBA  jsr      sub_0AD30(pc)
  09EBE  beq.b    loc_09F1A
  09EC0  tst.w    d6
  09EC2  beq.b    loc_09F0A

sub_09EC4:
  09EC4  jsr      sub_09F96(pc)
  09EC8  jsr      sub_0A00E(pc)
  09ECC  jsr      colisao_com_objetos(pc)
  09ED0  bne.b    loc_09F1A
  09ED2  rts      
loc_09ED4:
  09ED4  moveq    #$30, d1
  09ED6  tst.l    $1c(a0)
  09EDA  beq.b    loc_09EDE
  09EDC  bpl.b    loc_09EE4
loc_09EDE:
  09EDE  tst.l    $20(a0)
  09EE2  bmi.b    loc_09EEE
loc_09EE4:
  09EE4  jsr      sub_0AD18(pc)
  09EE8  cmpi.w   #$f0, d6
  09EEC  bgt.b    loc_09F0A
loc_09EEE:
  09EEE  tst.l    $1c(a0)
  09EF2  bpl.b    sub_09EC4
  09EF4  tst.l    $20(a0)
  09EF8  bpl.b    sub_09EC4
  09EFA  moveq    #$f6, d1
  09EFC  moveq    #$fc, d2
  09EFE  moveq    #$0, d3
  09F00  jsr      sub_0AD30(pc)
  09F04  tst.w    d6
  09F06  beq.b    loc_09F0A
  09F08  bra.b    sub_09EC4
loc_09F0A:
  09F0A  cmpi.b   #$7, $30(a0)
  09F10  bne.b    loc_09F1A
  09F12  move.w   #$100, $30(a0)
  09F18  rts      
loc_09F1A:
  09F1A  move.w   #$700, $30(a0)
  09F20  rts      

sub_09F22:
  09F22  cmpi.w   #$6, fase.w
  09F28  bne.b    sub_09F56
  09F2A  cmpi.w   #$60, $18(a0)
  09F30  bcs.b    sub_09F56
  09F32  jsr      cenario_colisao_le(pc)
  09F36  cmpi.w   #$f0, d6
  09F3A  bgt.b    sub_09F96
  09F3C  moveq    #$20, d1
  09F3E  tst.l    $1c(a0)
  09F42  bpl.b    loc_09F46
  09F44  neg.w    d1
loc_09F46:
  09F46  jsr      sub_0AD18(pc)
  09F4A  tst.w    d6
  09F4C  beq.b    loc_09F54
  09F4E  cmpi.w   #$f0, d6
  09F52  blt.b    sub_09F96
loc_09F54:
  09F54  rts      

sub_09F56:
  09F56  moveq    #$c, d1
  09F58  tst.l    $1c(a0)
  09F5C  bpl.b    loc_09F60
  09F5E  neg.w    d1
loc_09F60:
  09F60  jsr      sub_0AD18(pc)
  09F64  tst.w    d6
  09F66  bne.b    sub_09F96
  09F68  rts      

sub_09F6A:
  09F6A  jsr      cenario_colisao_le(pc)
  09F6E  beq.w    gravidade_e_chao
  09F72  moveq    #$a, d1
  09F74  tst.l    $1c(a0)
  09F78  bpl.b    loc_09F7C
  09F7A  neg.w    d1
loc_09F7C:
  09F7C  jsr      sub_0AD18(pc)
  09F80  tst.w    d6
  09F82  beq.b    loc_09F1A
  09F84  cmpi.w   #$f0, d6
  09F88  bgt.b    loc_09F1A
  09F8A  bsr.b    sub_09F96
  09F8C  jsr      colisao_com_objetos(pc)
  09F90  bne.w    loc_09F0A
  09F94  rts      

sub_09F96:
  09F96  move.l   $10(a0), d0
  09F9A  move.l   $1c(a0), d1
  09F9E  bpl.b    loc_09FBA
  09FA0  add.l    d0, d1
  09FA2  cmpi.w   #$6, fase.w
  09FA8  beq.b    loc_09FB0
  09FAA  tst.l    d1
  09FAC  bmi.b    sub_09FDC
  09FAE  bra.b    sub_09FD4
loc_09FB0:
  09FB0  cmpi.l   #$2f00000, d1
  09FB6  bgt.b    sub_09FD4
  09FB8  bra.b    sub_09FDC
loc_09FBA:
  09FBA  add.l    d0, d1
  09FBC  move.l   #$15100000, d2
  09FC2  cmpi.w   #$7, fase.w
  09FC8  bne.b    loc_09FD0
  09FCA  move.l   #$14000000, d2
loc_09FD0:
  09FD0  cmp.l    d2, d1
  09FD2  bge.b    sub_09FDC

sub_09FD4:
  09FD4  move.l   d1, d0
  09FD6  move.l   d0, $10(a0)
  09FDA  rts      

sub_09FDC:
  09FDC  bset.b   #$0, d5
  09FE0  move.l   d0, $10(a0)
  09FE4  rts      

sub_09FE6:
  09FE6  moveq    #$8, d2
  09FE8  tst.l    $20(a0)
  09FEC  bpl.b    loc_09FF0
  09FEE  neg.w    d2
loc_09FF0:
  09FF0  jsr      sub_0AD1E(pc)
  09FF4  tst.w    d6
  09FF6  beq.w    loc_09F1A
  09FFA  cmpi.w   #$100, d6
  09FFE  bgt.w    loc_09F1A
  0A002  bsr.b    sub_0A00E
  0A004  jsr      colisao_com_objetos(pc)
  0A008  bne.w    loc_09F0A
  0A00C  rts      

sub_0A00E:
  0A00E  move.l   $14(a0), d0
  0A012  move.l   $20(a0), d1
  0A016  add.l    d0, d1
  0A018  cmpi.l   #$20000, d1
  0A01E  blt.b    loc_0A040
  0A020  cmpi.w   #$6, fase.w
  0A026  beq.b    loc_0A038
  0A028  cmpi.l   #$700000, d1
  0A02E  bge.b    loc_0A040
loc_0A030:
  0A030  move.l   d1, d0
  0A032  move.l   d0, $14(a0)
  0A036  rts      
loc_0A038:
  0A038  cmpi.l   #$a00000, d1
  0A03E  blt.b    loc_0A030
loc_0A040:
  0A040  bset.b   #$1, d5
  0A044  move.l   d0, $14(a0)
  0A048  rts      

comum_nas_maos_do_jogador:
  0A04A  move.b   #$1, $44(a0)
  0A050  movea.w  $3e(a0), a1
  0A054  move.b   $7d(a1), d1
  0A058  moveq    #$0, d0
  0A05A  btst.b   #$1, $59(a1)
  0A060  bne.b    loc_0A068
  0A062  move.b   $7d(a1), d0
  0A066  add.w    d0, d0
loc_0A068:
  0A068  move.w   $a070(pc, d0.w), d0
  0A06C  movea.l  d0, a2
  0A06E  jmp      (a2)
tab_0A070:
  0A070  dc.w     sub_0A0AA, sub_0A0B8, sub_0A112, sub_0A164
  0A078  dc.w     sub_0A1DC, sub_0A240, sub_0A2EC, sub_0A240
  0A080  dc.w     sub_0A240, sub_0A08A, sub_0A08A, sub_0A0AA
  0A088  dc.w     sub_0A0AA

sub_0A08A:
  0A08A  cmp.b    $4b(a0), d1
  0A08E  beq.b    loc_0A0A6
  0A090  move.b   d1, $4b(a0)
  0A094  andi.b   #$2, $9(a0)
  0A09A  ori.b    #$10, $9(a0)
  0A0A0  move.b   #$2, $a(a0)
loc_0A0A6:
  0A0A6  jmp      sub_092C8(pc)

sub_0A0AA:
  0A0AA  move.w   #$100, $30(a0)
  0A0B0  move.b   #$0, $4b(a0)
  0A0B6  rts      

sub_0A0B8:
  0A0B8  moveq    #$10, d0
  0A0BA  moveq    #$2, d2
  0A0BC  moveq    #$e0, d3
  0A0BE  bsr.b    sub_0A0C2
  0A0C0  bra.b    sub_0A11A

sub_0A0C2:
  0A0C2  move.b   d1, $4b(a0)
  0A0C6  bclr.b   #$2, $1(a0)
  0A0CC  movea.w  $3e(a0), a1
  0A0D0  btst.b   #$1, $9(a1)
  0A0D6  bne.b    loc_0A0DC
  0A0D8  neg.w    d3
  0A0DA  addq.b   #$2, d0
loc_0A0DC:
  0A0DC  cmpi.b   #$2, $4b(a0)
  0A0E2  beq.b    loc_0A0EC
  0A0E4  cmpi.b   #$6, $4b(a0)
  0A0EA  bne.b    loc_0A0F0
loc_0A0EC:
  0A0EC  bchg.b   #$1, d0
loc_0A0F0:
  0A0F0  add.w    $10(a1), d3
  0A0F4  move.w   d3, $10(a0)
  0A0F8  move.w   $14(a1), $14(a0)
  0A0FE  move.w   $18(a1), $18(a0)
  0A104  move.w   d0, $8(a0)
  0A108  move.b   d2, $a(a0)
  0A10C  clr.b    $50(a0)
  0A110  rts      

sub_0A112:
  0A112  moveq    #$4, d0
  0A114  moveq    #$0, d2
  0A116  moveq    #$e4, d3
  0A118  bsr.b    sub_0A0C2

sub_0A11A:
  0A11A  tst.b    $50(a0)
  0A11E  beq.b    loc_0A12A
  0A120  subq.b   #$1, $50(a0)
  0A124  bchg.b   #$0, $11(a0)
loc_0A12A:
  0A12A  jsr      sub_0A932(pc)
  0A12E  bmi.b    loc_0A138
  0A130  bne.b    loc_0A13A
  0A132  bclr.b   #$4, $31(a0)
loc_0A138:
  0A138  rts      
loc_0A13A:
  0A13A  bset.b   #$4, $31(a0)
  0A140  bne.b    loc_0A138
  0A142  move.b   #$c, $50(a0)
  0A148  moveq    #$0, d0
  0A14A  move.b   $34(a1), d0
  0A14E  sub.w    d0, $32(a0)
  0A152  bmi.b    loc_0A156
  0A154  rts      
loc_0A156:
  0A156  bset.b   #$1, $37(a0)
  0A15C  move.w   #$300, $30(a0)
  0A162  rts      

sub_0A164:
  0A164  cmp.b    $4b(a0), d1
  0A168  beq.b    loc_0A196
  0A16A  move.b   d1, $4b(a0)
  0A16E  moveq    #$b2, d7   ; som B2
  0A170  jsr      som_toca(pc)
  0A174  moveq    #$0, d0
  0A176  move.b   $34(a1), d0
  0A17A  sub.w    d0, $32(a0)
  0A17E  bmi.b    loc_0A1CE
  0A180  move.b   #$a, $50(a0)
  0A186  clr.b    $51(a0)
  0A18A  moveq    #$8, d0
  0A18C  jsr      sub_0969E(pc)
  0A190  move.b   #$2, $a(a0)
loc_0A196:
  0A196  movea.w  $3e(a0), a1
  0A19A  moveq    #$e0, d3
  0A19C  btst.b   #$1, $9(a1)
  0A1A2  bne.b    loc_0A1A6
  0A1A4  neg.w    d3
loc_0A1A6:
  0A1A6  add.w    $10(a1), d3
  0A1AA  move.w   d3, $10(a0)
  0A1AE  tst.b    $51(a0)
  0A1B2  bne.b    loc_0A1CC
  0A1B4  bchg.b   #$0, $a(a0)
  0A1BA  subq.b   #$1, $50(a0)
  0A1BE  bne.b    loc_0A1CC
  0A1C0  move.b   #$1, $51(a0)
  0A1C6  moveq    #$10, d0
  0A1C8  jmp      sub_0969E(pc)
loc_0A1CC:
  0A1CC  rts      
loc_0A1CE:
  0A1CE  bset.b   #$1, $37(a0)
  0A1D4  move.w   #$300, $30(a0)
  0A1DA  rts      

sub_0A1DC:
  0A1DC  movea.w  $3e(a0), a1
  0A1E0  cmpi.b   #$1, $a(a1)
  0A1E6  bne.b    loc_0A23E
  0A1E8  moveq    #$b2, d7   ; som B2
  0A1EA  jsr      som_toca(pc)
  0A1EE  moveq    #$0, d0
  0A1F0  movea.w  $3e(a0), a1
  0A1F4  move.b   $34(a1), d0
  0A1F8  sub.w    d0, $32(a0)
  0A1FC  move.w   #$300, $30(a0)
  0A202  clr.b    $4b(a0)
  0A206  bset.b   #$0, $31(a0)
  0A20C  bclr.b   #$2, $1(a0)
  0A212  move.b   #$0, $4a(a0)
  0A218  move.w   #$3, $1c(a0)
  0A21E  move.l   #$fffb0000, $24(a0)
  0A226  bclr.b   #$0, $48(a0)
  0A22C  moveq    #$6, d0
  0A22E  jsr      sub_0969E(pc)
  0A232  bne.b    loc_0A238
  0A234  neg.w    $1c(a0)
loc_0A238:
  0A238  move.b   #$2, $a(a0)
loc_0A23E:
  0A23E  rts      

sub_0A240:
  0A240  cmp.b    $4b(a0), d1
  0A244  beq.b    loc_0A250
  0A246  move.b   d1, $4b(a0)
  0A24A  moveq    #$10, d0
  0A24C  jsr      sub_0969E(pc)
loc_0A250:
  0A250  lea.l    $a3e8(pc), a2
  0A254  movea.w  $3e(a0), a1
  0A258  cmpi.b   #$8, $7d(a1)
  0A25E  bne.b    loc_0A264

sub_0A260:
  0A260  lea.l    $a400(pc), a2
loc_0A264:
  0A264  jsr      sub_0A378(pc)
  0A268  bmi.b    loc_0A26C
  0A26A  rts      
loc_0A26C:
  0A26C  move.l   #$58000, d0
  0A272  move.l   #$fffa0000, d1
  0A278  movea.w  $3e(a0), a1
  0A27C  cmpi.b   #$2, $50(a1)
  0A282  bne.b    loc_0A290
  0A284  move.l   #$98000, d0
  0A28A  move.l   #$fffb0000, d1
loc_0A290:
  0A290  cmpi.w   #$6, fase.w
  0A296  bne.b    loc_0A2A4
  0A298  move.l   #$78000, d0
  0A29E  move.l   #$fff80000, d1
loc_0A2A4:
  0A2A4  move.l   d0, $1c(a0)
  0A2A8  move.l   d1, $24(a0)
  0A2AC  btst.b   #$1, $9(a0)
  0A2B2  beq.b    loc_0A2B8
  0A2B4  neg.l    $1c(a0)
loc_0A2B8:
  0A2B8  move.b   #$1, $a(a0)
  0A2BE  moveq    #$0, d0
  0A2C0  subq.w   #$4, $32(a0)
  0A2C4  move.b   #$7, $50(a0)
  0A2CA  jsr      sub_095CE(pc)
  0A2CE  bclr.b   #$2, $1(a0)
  0A2D4  move.w   #$300, $30(a0)
  0A2DA  clr.b    $4b(a0)
  0A2DE  bset.b   #$0, $31(a0)
  0A2E4  move.b   #$1, $4a(a0)
  0A2EA  rts      

sub_0A2EC:
  0A2EC  cmp.b    $4b(a0), d1
  0A2F0  beq.b    loc_0A306
  0A2F2  move.b   d1, $4b(a0)
  0A2F6  moveq    #$4, d0
  0A2F8  moveq    #$0, d2
  0A2FA  moveq    #$e4, d3
  0A2FC  jsr      sub_0A0C2(pc)
  0A300  move.b   #$8, $50(a0)
loc_0A306:
  0A306  btst.b   #$4, $31(a0)
  0A30C  bne.b    loc_0A32C
  0A30E  lea.l    $a416.l, a2
  0A314  jsr      sub_0A378(pc)
  0A318  bmi.b    loc_0A31C
loc_0A31A:
  0A31A  rts      
loc_0A31C:
  0A31C  bset.b   #$4, $31(a0)
  0A322  jsr      treme_a_tela(pc)
  0A326  moveq    #$a3, d7   ; som A3
  0A328  jsr      som_toca(pc)
loc_0A32C:
  0A32C  subq.b   #$1, $50(a0)
  0A330  bne.b    loc_0A31A
  0A332  jsr      sub_095CE(pc)
  0A336  moveq    #$0, d0
  0A338  subq.w   #$5, $32(a0)
  0A33C  move.w   #$300, $30(a0)
  0A342  clr.b    $4b(a0)
  0A346  bset.b   #$0, $31(a0)
  0A34C  move.b   #$0, $4a(a0)
  0A352  bclr.b   #$2, $1(a0)
  0A358  move.l   #$48000, $1c(a0)
  0A360  move.l   #$fffa0000, $24(a0)
  0A368  btst.b   #$1, $9(a0)
  0A36E  bne.b    loc_0A374
  0A370  neg.l    $1c(a0)
loc_0A374:
  0A374  jmp      comum_derrubado(pc)

sub_0A378:
  0A378  movea.w  $3e(a0), a1
  0A37C  moveq    #$0, d0
  0A37E  move.b   $50(a1), d0
  0A382  move.b   (a2, d0.w), d0
  0A386  adda.w   d0, a2
  0A388  move.b   $a(a1), d0
  0A38C  move.w   d0, d1
  0A38E  add.w    d0, d0
  0A390  add.w    d1, d0
  0A392  adda.w   d0, a2
  0A394  moveq    #$0, d0
  0A396  move.b   (a2)+, d0
  0A398  ext.w    d0
  0A39A  move.w   $10(a1), $10(a0)
  0A3A0  move.w   $18(a1), $18(a0)
  0A3A6  btst.b   #$1, $9(a0)
  0A3AC  beq.b    loc_0A3B0
  0A3AE  neg.w    d0
loc_0A3B0:
  0A3B0  add.w    d0, $10(a0)
  0A3B4  move.b   (a2)+, d1
  0A3B6  ext.w    d1
  0A3B8  sub.w    d1, $18(a0)
  0A3BC  movem.l  a2, -(a7)
  0A3C0  jsr      cenario_colisao_le(pc)
  0A3C4  movem.l  (a7)+, a2
  0A3C8  tst.w    d6
  0A3CA  bne.b    loc_0A3D6
  0A3CC  movea.w  $3e(a0), a1
  0A3D0  move.w   $10(a1), $10(a0)
loc_0A3D6:
  0A3D6  move.b   (a2), d0
  0A3D8  cmpi.b   #$99, d0
  0A3DC  beq.b    loc_0A3E4
  0A3DE  move.b   d0, $a(a0)
  0A3E2  rts      
loc_0A3E4:
  0A3E4  moveq    #$ff, d0
  0A3E6  rts      
  0A3E8  dc.b     03 09 0F F0 00 00 28 20 99 F0 00 00 28 28 99 D8
  0A3F8  dc.b     00 00 E0 00 00 28 28 99 03 09 0F F0 00 00 28 20
  0A408  dc.b     99 F8 00 00 28 28 99 F4 00 00 28 28 99 00 03 0F
  0A418  dc.b     1B 05 00 00 F8 10 01 D8 20 05 D0 00 99 05 00 00
  0A428  dc.b     F8 10 01 D8 20 05 D0 00 99 05 00 00 08 08 01 DC
  0A438  dc.b     20 05 D0 00 99 00

comum_atordoado_congelado:
  0A43E  tst.b    $fa1a.w
  0A442  bne.b    loc_0A496
  0A444  btst.b   #$1, $31(a0)
  0A44A  bne.b    loc_0A47A
  0A44C  bset.b   #$0, $31(a0)
  0A452  bne.b    loc_0A466
  0A454  bset.b   #$2, $1(a0)
  0A45A  moveq    #$c, d0
  0A45C  jsr      anim_define_virado_ao_alvo(pc)
  0A460  move.b   #$a0, $50(a0)
loc_0A466:
  0A466  jsr      contato_troca_estado(pc)
  0A46A  bmi.b    loc_0A478
  0A46C  subq.b   #$1, $50(a0)
  0A470  bne.b    loc_0A478
  0A472  move.w   #$100, $30(a0)
loc_0A478:
  0A478  rts      
loc_0A47A:
  0A47A  bset.b   #$0, $31(a0)
  0A480  bne.b    loc_0A488
  0A482  bclr.b   #$2, $1(a0)
loc_0A488:
  0A488  tst.b    jogadores_ativos.w
  0A48C  beq.b    loc_0A478
  0A48E  move.w   #$100, $30(a0)
  0A494  rts      
loc_0A496:
  0A496  bset.b   #$0, $31(a0)
  0A49C  bne.b    loc_0A4CC
  0A49E  bset.b   #$1, $31(a0)
  0A4A4  bne.b    loc_0A4BE
  0A4A6  jsr      cenario_colisao_le(pc)
  0A4AA  bne.b    loc_0A4CC
  0A4AC  bclr.b   #$2, $1(a0)
  0A4B2  moveq    #$4, d0
  0A4B4  jsr      anim_define_virado_ao_alvo(pc)
  0A4B8  move.b   #$1, $a(a0)
loc_0A4BE:
  0A4BE  jsr      gravidade_e_chao(pc)
  0A4C2  bne.b    loc_0A4CC
  0A4C4  bclr.b   #$0, $31(a0)
  0A4CA  rts      
loc_0A4CC:
  0A4CC  moveq    #$0, d0
  0A4CE  move.b   $4a(a0), d0
  0A4D2  add.w    d0, d0
  0A4D4  lea.l    $a4e0(pc), a1
  0A4D8  move.w   (a1, d0.w), d0
  0A4DC  jmp      (a1, d0.w)
tab_0A4E0:
  0A4E0  dc.w     sub_0A4E8, sub_0A51C, sub_0A538, sub_0A51C

sub_0A4E8:
  0A4E8  bset.b   #$2, $31(a0)
  0A4EE  bne.b    loc_0A508
  0A4F0  bclr.b   #$2, $1(a0)
  0A4F6  moveq    #$10, d0
  0A4F8  jsr      anim_define_virado_ao_alvo(pc)
  0A4FC  move.b   #$2, $a(a0)
  0A502  move.b   #$a, $51(a0)
loc_0A508:
  0A508  subq.b   #$1, $51(a0)
  0A50C  bne.b    loc_0A51A
  0A50E  move.b   #$a, $51(a0)
  0A514  bchg.b   #$1, $9(a0)
loc_0A51A:
  0A51A  rts      

sub_0A51C:
  0A51C  bset.b   #$2, $31(a0)
  0A522  bne.b    loc_0A536
  0A524  bclr.b   #$2, $1(a0)
  0A52A  move.w   #$4, $8(a0)
  0A530  move.b   #$3, $a(a0)
loc_0A536:
  0A536  rts      

sub_0A538:
  0A538  bset.b   #$2, $31(a0)
  0A53E  bne.b    loc_0A558
  0A540  bset.b   #$2, $1(a0)
  0A546  moveq    #$0, d0
  0A548  jsr      anim_define_virado_ao_alvo(pc)
  0A54C  move.w   #$303, $c(a0)
  0A552  move.b   #$8, $51(a0)
loc_0A558:
  0A558  subq.b   #$1, $51(a0)
  0A55C  bne.b    loc_0A56A
  0A55E  move.b   #$8, $51(a0)
  0A564  bchg.b   #$1, $9(a0)
loc_0A56A:
  0A56A  rts      

sub_0A56C:
  0A56C  move.w   $10(a0), d2
  0A570  move.w   $14(a0), d3
  0A574  asr.w    #$1, d3
  0A576  add.w    $18(a0), d3
  0A57A  btst.b   #$1, $1(a0)
  0A580  bne.b    loc_0A59A
  0A582  addi.w   #$80, d2
  0A586  addi.w   #$80, d3
  0A58A  sub.w    camera_x.w, d2
  0A58E  sub.w    camera_y.w, d3
  0A592  move.w   d2, $28(a0)
  0A596  move.w   d3, $2c(a0)
loc_0A59A:
  0A59A  rts      
