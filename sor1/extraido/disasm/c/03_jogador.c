/* Jogadores: estados, comandos, combo, agarrao, fisica
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x01C44 jogador_executa */
void jogador_executa(void)

{
  int in_A0;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  undefined4 *puVar1;
  undefined1 uVar2;
  
  puVar1 = (undefined4 *)(int)_DAT_fffffb56;
  *puVar1 = *(undefined4 *)(in_A0 + 0x10);
  puVar1[1] = *(undefined4 *)(in_A0 + 0x14);
  puVar1[2] = *(undefined4 *)(in_A0 + 0x18);
  sub_0502c();
  sub_050a6();
  sub_0568a();
  *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
  *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
  uVar2 = *(char *)(extraout_A0 + 10) == '\0';
  jogador_anim_avanca();
  mrx_dialogo_escolha();
  sub_040a6();
  if ((bool)uVar2) {
    sub_03fcc();
    sub_0333e();
    sub_04650();
    sub_04f4c();
    sub_0358c();
    if (!(bool)uVar2) goto LAB_00001cd6;
    estado_despacha();
    sub_03fa2();
    sub_03886();
    sub_0442c();
    if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
    sub_0479c();
    sub_03b00();
    sub_041ea();
    sub_032d8();
    sub_04f72();
    sub_04140();
  }
  sub_04d60();
  sub_04620();
  *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
  _DAT_fffffb56 = _DAT_fffffb56 + 4;
  return;
}

/* 0x01E0E jog_entra_na_fase */
void jog_entra_na_fase(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short extraout_D1w;
  short sVar4;
  int in_A0;
  undefined1 *extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  char *pcVar5;
  
  bVar2 = *(byte *)(in_A0 + 0x4b);
  *(byte *)(in_A0 + 0x4b) = bVar2 & 0xf7;
  if ((bVar2 & 8) == 0) {
    inimigos_derruba_todos();
  }
  sub_195f6();
  sub_04f62();
  extraout_A0[0x4b] = extraout_A0[0x4b] | 1;
  extraout_A0[1] = extraout_A0[1] | 8;
  sVar4 = _fase * 10;
  bVar2 = extraout_A0[0x59];
  extraout_A0[0x59] = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(sVar4 + 0x1f2c);
    *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(sVar4 + 0x1f2e);
    *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(sVar4 + 0x1f30);
  }
  else {
    extraout_A0[1] = extraout_A0[1] & 0xfe;
    *(undefined2 *)(extraout_A0 + 0x10) = _camera_x;
    if (_fase == 7) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x100;
    }
    *(undefined2 *)(extraout_A0 + 0x14) = 0x40;
    *(undefined2 *)(extraout_A0 + 0x18) = 0;
    if (_fase == 6) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x30;
    }
    else if (_fase == 5) {
      *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + 0x28;
    }
  }
  if (extraout_A0 != &jogador1) {
    *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + -0x20;
  }
  anim_define_e_avanca();
  *(char *)(extraout_A0_00 + 0x30) = *(char *)(sVar4 + 0x1f32) + *(char *)(extraout_A0_00 + 0x30);
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(sVar4 + 0x1f33) | *(byte *)(extraout_A0_00 + 1);
  *(undefined1 *)(extraout_A0_00 + 0x28) = *(undefined1 *)(sVar4 + 0x1f34);
  *(undefined1 *)(extraout_A0_00 + 0x51) = 1;
  anim_duracao_le();
  pcVar5 = &especiais_p1;
  if (extraout_A0_01 != &jogador1) {
    pcVar5 = &especiais_p2;
  }
  if (_fase == 7) {
    *pcVar5 = '\0';
  }
  else {
    *pcVar5 = DAT_ffffff35 + '\x01';
  }
  energia_soma();
  hud_vidas_especiais();
  if (extraout_A0_02 == &jogador1) {
    sVar4 = 0;
    sVar3 = 0x1a;
  }
  else {
    sVar4 = 0x34;
    sVar3 = -10;
  }
  iVar1 = (int)sVar4;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar3) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar3) = 0x6de06df;
  sub_04d1e();
  sVar4 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar4;
  if (extraout_A0_03 != &jogador1) {
    *(short *)(iVar1 + 0xff604c) = sVar4;
    return;
  }
  *(short *)(&DAT_00ff6070 + iVar1) = sVar4;
  return;
}

/* 0x01E9C  */
void sub_01e9c(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  short unaff_D2w;
  undefined1 *in_A0;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *extraout_A0_02;
  char *pcVar4;
  int unaff_A6;
  
  if (in_A0 != &jogador1) {
    *(short *)(in_A0 + 0x14) = *(short *)(in_A0 + 0x14) + -0x20;
  }
  anim_define_e_avanca();
  *(char *)(extraout_A0 + 0x30) =
       *(char *)(unaff_A6 + 6 + (int)unaff_D2w) + *(char *)(extraout_A0 + 0x30);
  *(byte *)(extraout_A0 + 1) = *(byte *)(unaff_A6 + 7 + (int)unaff_D2w) | *(byte *)(extraout_A0 + 1)
  ;
  *(undefined1 *)(extraout_A0 + 0x28) = *(undefined1 *)(unaff_A6 + 8 + (int)unaff_D2w);
  *(undefined1 *)(extraout_A0 + 0x51) = 1;
  anim_duracao_le();
  pcVar4 = &especiais_p1;
  if (extraout_A0_00 != &jogador1) {
    pcVar4 = &especiais_p2;
  }
  if (_fase == 7) {
    *pcVar4 = '\0';
  }
  else {
    *pcVar4 = DAT_ffffff35 + '\x01';
  }
  energia_soma();
  hud_vidas_especiais();
  if (extraout_A0_01 == &jogador1) {
    sVar2 = 0;
    sVar3 = 0x1a;
  }
  else {
    sVar2 = 0x34;
    sVar3 = -10;
  }
  iVar1 = (int)sVar2;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar3) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar3) = 0x6de06df;
  sub_04d1e();
  sVar2 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar2;
  if (extraout_A0_02 != &jogador1) {
    *(short *)(iVar1 + 0xff604c) = sVar2;
    return;
  }
  *(short *)(&DAT_00ff6070 + iVar1) = sVar2;
  return;
}

/* 0x01F12  */
void sub_01f12(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  
  energia_soma();
  hud_vidas_especiais();
  if (extraout_A0 == &jogador1) {
    sVar2 = 0;
    sVar3 = 0x1a;
  }
  else {
    sVar2 = 0x34;
    sVar3 = -10;
  }
  iVar1 = (int)sVar2;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar3) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar3) = 0x6de06df;
  sub_04d1e();
  sVar2 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar2;
  if (extraout_A0_00 == &jogador1) {
    *(short *)(&DAT_00ff6070 + iVar1) = sVar2;
    return;
  }
  *(short *)(iVar1 + 0xff604c) = sVar2;
  return;
}

/* 0x01F7C jog_parado */
void jog_parado(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar3;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  bVar3 = cVar2 == '\0';
  if (bVar3) {
    cVar2 = '\x04';
    goto sub_02ee8;
  }
  jog_agarrao_testa();
  if ((((!bVar3) || (jog_ataque_para_tras_testa(), !bVar3)) || (jog_pulo_testa(), !bVar3)) || (jog_combo_soco(), !bVar3)) {
    return;
  }
  in_A0 = extraout_A0;
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x01F8E jog_parado_variante */
void jog_parado_variante(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  bool bVar4;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
  anim_avanca();
  cVar2 = '\x02';
  if (*(char *)(extraout_A0 + 0x50) == '\x01') {
    cVar2 = '\v';
  }
  bVar4 = cVar2 == *(char *)(extraout_A0 + 10);
  if (bVar4) {
    cVar2 = '\x02';
    iVar3 = extraout_A0;
    goto sub_02ee8;
  }
  jog_agarrao_testa();
  if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (jog_pulo_testa(), !bVar4)) || (jog_combo_soco(), !bVar4)) {
    return;
  }
  iVar3 = extraout_A0_00;
  switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0_00 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0_00 + 0x58);
  *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
    *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
    *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
      *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
    }
  }
  return;
}

/* 0x01FB0 jog_anda_na_horizontal */
void jog_anda_na_horizontal(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 uVar3;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
  uVar3 = 1;
  jog_velocidade_do_estado();
  anim_avanca();
  jog_agarrao_testa();
  if ((((!(bool)uVar3) || (jog_ataque_para_tras_testa(), !(bool)uVar3)) || (jog_pulo_testa(), !(bool)uVar3)) ||
     (jog_combo_soco(), !(bool)uVar3)) {
    return;
  }
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
    *(char *)(extraout_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x01FC0 jog_agacha_para_pular */
void jog_agacha_para_pular(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  sub_02ef2();
  sub_03832();
  uVar2 = 0x30000;
  if ((*(byte *)(extraout_A0 + 0x54) & 4) == 0) {
    if ((*(byte *)(extraout_A0 + 0x54) & 8) == 0) {
      return;
    }
    *(byte *)(extraout_A0 + 0x30) = *(byte *)(extraout_A0 + 0x30) & 0xfe;
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
  }
  else {
    uVar2 = 0xfffd0000;
    *(byte *)(extraout_A0 + 0x30) = *(byte *)(extraout_A0 + 0x30) | 1;
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
  }
  *(undefined4 *)(extraout_A0 + 0x1c) = uVar2;
  return;
}

/* 0x01FDC jog_pulo */
void jog_pulo(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  code *pcVar2;
  
  jog_gravidade();
  sub_038c0();
  if ((*(byte *)(extraout_A0 + 0x55) & 0x10) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 4;
  sub_02ee8();
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106d6[(short)(ushort)*(byte *)(extraout_A0_00 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106d6[(short)(ushort)*(byte *)(extraout_A0_00 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01FE8 jog_aterrissa */
void jog_aterrissa(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  if (cVar2 == '\0') {
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + ((*(byte *)(in_A0 + 0x30) & 0xfe) - 0x12);
    if (cVar2 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x02000 jog_voadora */
void jog_voadora(void)

{
  short sVar1;
  char cVar2;
  int extraout_A0;
  undefined1 in_ZF;
  
  sub_021b4();
  if ((bool)in_ZF) {
    sub_038ae();
    if ((*(char *)(extraout_A0 + 0x50) == '\x02') && (*(char *)(extraout_A0 + 10) != '\x03')) {
      cVar2 = *(char *)(extraout_A0 + 0xd) + -1;
      *(char *)(extraout_A0 + 0xd) = cVar2;
      if (cVar2 == '\0') {
        *(undefined1 *)(extraout_A0 + 0x51) = 1;
        sVar1 = *(short *)(*(int *)(extraout_A0 + 4) + (int)*(short *)(extraout_A0 + 8));
        *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
        if (*(byte *)((int)sVar1 + *(int *)(extraout_A0 + 4)) <= *(byte *)(extraout_A0 + 10)) {
          *(undefined1 *)(extraout_A0 + 10) = 0;
        }
        sVar1 = (ushort)*(byte *)(extraout_A0 + 0xc) * 2;
        *(undefined1 *)(extraout_A0 + 0xd) =
             *(undefined1 *)
              (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
              (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(extraout_A0 + 10)));
        return;
      }
      return;
    }
  }
  return;
}

/* 0x0201E jog_soco_1 */
void jog_soco_1(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar3;
  
  anim_avanca();
  sub_04462();
  if (*(char *)(extraout_A0 + 0x7c) == '\x02') {
    *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 1;
    *(undefined1 *)(extraout_A0 + 0x5c) = 10;
  }
  if ((((*(byte *)(extraout_A0 + 0x30) < 0x1a) && ((*(byte *)(extraout_A0 + 0x55) & 0x10) != 0)) &&
      (bVar1 = *(byte *)(extraout_A0 + 0x58), *(byte *)(extraout_A0 + 0x58) = bVar1 | 0x20,
      (bVar1 & 0x20) == 0)) && ((*(byte *)(extraout_A0 + 0x59) & 1) == 0)) {
    *(undefined1 *)(extraout_A0 + 0xc) = 6;
    *(undefined1 *)(extraout_A0 + 0xd) = 1;
    if (*(char *)(extraout_A0 + 10) != '\x01') {
      *(undefined1 *)(extraout_A0 + 0xd) = 2;
    }
  }
  sub_0399a();
  cVar2 = '\x03';
  if ((*(char *)(extraout_A0_00 + 0x50) == '\x01') && (0x1b < *(byte *)(extraout_A0_00 + 0x30))) {
    cVar2 = '\x06';
  }
  bVar3 = cVar2 == *(char *)(extraout_A0_00 + 10);
  if (!bVar3) {
    return;
  }
  jog_agarrao_testa();
  if (((!bVar3) || (jog_ataque_para_tras_testa(), !bVar3)) || ((jog_pulo_testa(), !bVar3 || (jog_combo_soco(), !bVar3)))) {
    return;
  }
  switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0_01 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0_01 + 0x58);
  *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
    *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
    *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
    *(char *)(extraout_A0_01 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_02 + 0x58);
    *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
      *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
    }
  }
  return;
}

/* 0x02096 jog_golpe_final */
void jog_golpe_final(void)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar4;
  
  anim_avanca();
  sub_04462();
  if ((*(char *)(extraout_A0 + 0x50) == '\x02') && (2 < *(byte *)(extraout_A0 + 10))) {
    if (*(int *)(extraout_A0 + 0x24) == 0) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0xfff90000;
      uVar2 = 0x7000;
      if ((*(byte *)(extraout_A0 + 0x30) & 1) == 0) {
        uVar2 = 0xffff9000;
      }
      *(undefined4 *)(extraout_A0 + 0x1c) = uVar2;
    }
    if (*(int *)(extraout_A0 + 0x24) < 0) {
      *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0xe800;
      return;
    }
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x8800;
    return;
  }
  bVar4 = *(char *)((short)(ushort)*(byte *)(extraout_A0 + 0x50) + 0x20e8) ==
          *(char *)(extraout_A0 + 10);
  if (!bVar4) {
    return;
  }
  jog_agarrao_testa();
  if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (jog_pulo_testa(), !bVar4)) || (jog_combo_soco(), !bVar4)) {
    return;
  }
  switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0_00 + 0x30) < 6) {
      return;
    }
    cVar3 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar3 = '\n';
    goto sub_02e98;
  case 2:
    cVar3 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02ee8:
    cVar3 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + cVar3;
    goto sub_02ef2;
  case 4:
    cVar3 = '\a';
    break;
  case 5:
  case 7:
    cVar3 = '\t';
    break;
  case 6:
    cVar3 = '\r';
    break;
  case 8:
  case 0xc:
    cVar3 = '\x06';
    break;
  default:
    cVar3 = '\b';
    break;
  case 10:
  case 0xe:
    cVar3 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0_00 + 0x58);
  *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
    *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
    *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
  }
sub_02ef2:
  if (cVar3 != *(char *)(extraout_A0_00 + 0x30)) {
    *(char *)(extraout_A0_00 + 0x30) = cVar3;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
      *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
    }
  }
  return;
}

/* 0x020EC jog_ataque_para_tras */
void jog_ataque_para_tras(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar3;
  
  anim_avanca();
  sub_04462();
  bVar3 = *(char *)(extraout_A0 + 10) == '\x03';
  if (!bVar3) {
    return;
  }
  jog_agarrao_testa();
  if ((((!bVar3) || (jog_ataque_para_tras_testa(), !bVar3)) || (jog_pulo_testa(), !bVar3)) || (jog_combo_soco(), !bVar3)) {
    return;
  }
  switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0_00 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0_00 + 0x58);
  *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
    *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
    *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
    *(char *)(extraout_A0_00 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
      *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
    }
  }
  return;
}

/* 0x02100 jog_ataque_para_tras_impulso */
void jog_ataque_para_tras_impulso(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    sub_02ef2();
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff9c000;
  }
  return;
}

/* 0x0211C jog_ataque_para_tras_no_ar */
void jog_ataque_para_tras_no_ar(void)

{
  int in_A0;
  int extraout_A0;
  
  if (*(char *)(in_A0 + 10) != '\x02') {
    anim_avanca();
    in_A0 = extraout_A0;
  }
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x0212C jog_pega_item_ou_arma */
void jog_pega_item_ou_arma(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int iVar3;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar4;
  
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  if (cVar2 != '\0') {
    return;
  }
  bVar4 = *(char *)(in_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_00 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_00 != *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_00 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_00 + 0x5e) = 0;
      iVar3 = extraout_A0_00;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_00 + 0x58);
      *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
        *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_02 + 0x58);
    *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
      *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
    }
  }
  return;
}

/* 0x02140 jog_parado_armado */
void jog_parado_armado(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar3;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
  bVar3 = true;
  jog_agarrao_testa();
  if ((((!bVar3) || (jog_ataque_para_tras_testa(), !bVar3)) || (sub_03010(), !bVar3)) || (sub_03084(), !bVar3)) {
    return;
  }
  if ((*(char *)(*(short *)(extraout_A0 + 0x5e) + 0x30) != '\x04') ||
     (extraout_A0 != *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x52))) {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
    switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
    case 0:
      if (*(byte *)(extraout_A0 + 0x30) < 6) {
        return;
      }
      cVar2 = '\x02';
      goto sub_02ee8;
    case 1:
    case 3:
      cVar2 = '\n';
      goto sub_02e98;
    case 2:
      cVar2 = '\x0e';
sub_02e98:
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
        *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
        *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
      }
sub_02ee8:
      cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
      goto sub_02ef2;
    case 4:
      cVar2 = '\a';
      break;
    case 5:
    case 7:
      cVar2 = '\t';
      break;
    case 6:
      cVar2 = '\r';
      break;
    case 8:
    case 0xc:
      cVar2 = '\x06';
      break;
    default:
      cVar2 = '\b';
      break;
    case 10:
    case 0xe:
      cVar2 = '\f';
    }
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ef2:
    if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
      *(char *)(extraout_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    return;
  }
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    cVar2 = '0';
    goto sub_02de6;
  case 1:
  case 3:
    cVar2 = '6';
    goto sub_02dae;
  case 2:
    cVar2 = ':';
sub_02dae:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02de6:
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
    goto sub_02df0;
  case 4:
    cVar2 = '3';
    break;
  case 5:
  case 7:
    cVar2 = '5';
    break;
  case 6:
    cVar2 = '9';
    break;
  case 8:
  case 0xc:
    cVar2 = '2';
    break;
  default:
    cVar2 = '4';
    break;
  case 10:
  case 0xe:
    cVar2 = '8';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02df0:
  if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
    *(char *)(extraout_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02148 jog_anda_armado_horizontal */
void jog_anda_armado_horizontal(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 uVar3;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
  uVar3 = 1;
  jog_velocidade_do_estado();
  anim_avanca();
  jog_agarrao_testa();
  if ((((!(bool)uVar3) || (jog_ataque_para_tras_testa(), !(bool)uVar3)) || (sub_03010(), !(bool)uVar3)) ||
     (sub_03084(), !(bool)uVar3)) {
    return;
  }
  if ((*(char *)(*(short *)(extraout_A0 + 0x5e) + 0x30) != '\x04') ||
     (extraout_A0 != *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x52))) {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
    switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
    case 0:
      if (*(byte *)(extraout_A0 + 0x30) < 6) {
        return;
      }
      cVar2 = '\x02';
      goto sub_02ee8;
    case 1:
    case 3:
      cVar2 = '\n';
      goto sub_02e98;
    case 2:
      cVar2 = '\x0e';
sub_02e98:
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
        *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
        *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
      }
sub_02ee8:
      cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
      goto sub_02ef2;
    case 4:
      cVar2 = '\a';
      break;
    case 5:
    case 7:
      cVar2 = '\t';
      break;
    case 6:
      cVar2 = '\r';
      break;
    case 8:
    case 0xc:
      cVar2 = '\x06';
      break;
    default:
      cVar2 = '\b';
      break;
    case 10:
    case 0xe:
      cVar2 = '\f';
    }
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ef2:
    if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
      *(char *)(extraout_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    return;
  }
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    cVar2 = '0';
    goto sub_02de6;
  case 1:
  case 3:
    cVar2 = '6';
    goto sub_02dae;
  case 2:
    cVar2 = ':';
sub_02dae:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02de6:
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
    goto sub_02df0;
  case 4:
    cVar2 = '3';
    break;
  case 5:
  case 7:
    cVar2 = '5';
    break;
  case 6:
    cVar2 = '9';
    break;
  case 8:
  case 0xc:
    cVar2 = '2';
    break;
  default:
    cVar2 = '4';
    break;
  case 10:
  case 0xe:
    cVar2 = '8';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02df0:
  if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
    *(char *)(extraout_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02158 jog_agacha_para_pular_armado */
void jog_agacha_para_pular_armado(void)

{
  char cVar1;
  undefined4 uVar2;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  sub_02df0();
  sub_03832();
  uVar2 = 0x30000;
  if ((*(byte *)(extraout_A0 + 0x54) & 4) == 0) {
    if ((*(byte *)(extraout_A0 + 0x54) & 8) == 0) {
      return;
    }
    *(byte *)(extraout_A0 + 0x30) = *(byte *)(extraout_A0 + 0x30) & 0xfe;
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) & 0xfd;
  }
  else {
    uVar2 = 0xfffd0000;
    *(byte *)(extraout_A0 + 0x30) = *(byte *)(extraout_A0 + 0x30) | 1;
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
  }
  *(undefined4 *)(extraout_A0 + 0x1c) = uVar2;
  return;
}

/* 0x02174 jog_pulo_armado */
void jog_pulo_armado(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  code *pcVar2;
  
  jog_gravidade();
  sub_038c0();
  if ((*(byte *)(extraout_A0 + 0x55) & 0x10) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 4;
  sub_02ee8();
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106d6[(short)(ushort)*(byte *)(extraout_A0_00 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106d6[(short)(ushort)*(byte *)(extraout_A0_00 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x02180 jog_aterrissa_armado */
void jog_aterrissa_armado(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  if (cVar2 == '\0') {
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + ((*(byte *)(in_A0 + 0x30) & 0xfe) - 0x10);
    if (cVar2 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  return;
}

/* 0x02198 jog_voadora_armado */
void jog_voadora_armado(void)

{
  short sVar1;
  char cVar2;
  int extraout_A0;
  undefined1 in_ZF;
  
  sub_021b4();
  if ((bool)in_ZF) {
    sub_038ae();
    if ((*(char *)(extraout_A0 + 0x50) == '\x02') && (*(char *)(extraout_A0 + 10) != '\x03')) {
      cVar2 = *(char *)(extraout_A0 + 0xd) + -1;
      *(char *)(extraout_A0 + 0xd) = cVar2;
      if (cVar2 == '\0') {
        *(undefined1 *)(extraout_A0 + 0x51) = 1;
        sVar1 = *(short *)(*(int *)(extraout_A0 + 4) + (int)*(short *)(extraout_A0 + 8));
        *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
        if (*(byte *)((int)sVar1 + *(int *)(extraout_A0 + 4)) <= *(byte *)(extraout_A0 + 10)) {
          *(undefined1 *)(extraout_A0 + 10) = 0;
        }
        sVar1 = (ushort)*(byte *)(extraout_A0 + 0xc) * 2;
        *(undefined1 *)(extraout_A0 + 0xd) =
             *(undefined1 *)
              (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
              (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(extraout_A0 + 10)));
        return;
      }
      return;
    }
  }
  return;
}

/* 0x021B4  */
void sub_021b4(void)

{
  char cVar1;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x59) & 0x80) == 0) {
    if (*(char *)(in_A0 + 0x7c) != '\x02') {
      return;
    }
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) | 0x80;
    *(undefined1 *)(in_A0 + 0x4f) = 4;
  }
  else {
    cVar1 = *(char *)(in_A0 + 0x4f) + -1;
    *(char *)(in_A0 + 0x4f) = cVar1;
    if (cVar1 == '\0') {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0x7f;
      return;
    }
  }
  return;
}

/* 0x021E6 jog_arremessa_a_arma_ou_estocada */
void jog_arremessa_a_arma_ou_estocada(void)

{
  byte bVar1;
  char extraout_D1b;
  char extraout_D1b_00;
  char extraout_D1b_01;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  char *pcVar4;
  bool bVar5;
  
  anim_avanca();
  if (((((*(byte *)(extraout_A0 + 0x30) & 0xfe) == 0x44) &&
       (pcVar4 = (char *)(int)*(short *)(extraout_A0 + 0x5e), pcVar4[0x51] != '\0')) &&
      ((*pcVar4 == '\b' || (*pcVar4 == '\f')))) && (*(char *)(extraout_A0 + 10) == '\x01')) {
    pcVar4[0x51] = '\x03';
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    sub_035d6();
    iVar3 = extraout_A0_00;
    cVar2 = extraout_D1b_00;
  }
  else {
    iVar3 = extraout_A0;
    cVar2 = extraout_D1b;
    if ((*(char *)(extraout_A0 + 10) == '\x01') &&
       (*(char *)(extraout_A0 + 0x47) != *(char *)(extraout_A0 + 10))) {
      sub_035d6();
      iVar3 = extraout_A0_01;
      cVar2 = extraout_D1b_01;
    }
  }
  if (cVar2 != *(char *)(iVar3 + 10)) {
    return;
  }
  bVar5 = *(char *)(iVar3 + 0x60) == '\0';
  if (!bVar5) {
    jog_agarrao_testa();
    if ((((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) || (sub_03010(), !bVar5)) || (sub_03084(), !bVar5)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_03 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_03 != *(short *)(*(short *)(extraout_A0_03 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_03 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_03 + 0x5e) = 0;
      iVar3 = extraout_A0_03;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_03 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_03 + 0x58);
      *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
        *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
      *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_03 + 0x30)) {
      *(char *)(extraout_A0_03 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_04 + 0x58);
      *(byte *)(extraout_A0_04 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
        *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) ||
     ((jog_pulo_testa(), !bVar5 || (jog_combo_soco(), iVar3 = extraout_A0_02, !bVar5)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_05 + 0x58);
    *(byte *)(extraout_A0_05 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_05 + 10) = *(undefined1 *)(extraout_A0_05 + 0x5a);
      *(undefined1 *)(extraout_A0_05 + 0xd) = *(undefined1 *)(extraout_A0_05 + 0x5b);
    }
  }
  return;
}

/* 0x021E8  */
void sub_021e8(void)

{
  byte bVar1;
  char extraout_D1b;
  char extraout_D1b_00;
  char extraout_D1b_01;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  char *pcVar4;
  bool bVar5;
  
  anim_avanca();
  if (((((*(byte *)(extraout_A0 + 0x30) & 0xfe) == 0x44) &&
       (pcVar4 = (char *)(int)*(short *)(extraout_A0 + 0x5e), pcVar4[0x51] != '\0')) &&
      ((*pcVar4 == '\b' || (*pcVar4 == '\f')))) && (*(char *)(extraout_A0 + 10) == '\x01')) {
    pcVar4[0x51] = '\x03';
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    sub_035d6();
    cVar2 = extraout_D1b_00;
    iVar3 = extraout_A0_00;
  }
  else {
    cVar2 = extraout_D1b;
    iVar3 = extraout_A0;
    if ((*(char *)(extraout_A0 + 10) == '\x01') &&
       (*(char *)(extraout_A0 + 0x47) != *(char *)(extraout_A0 + 10))) {
      sub_035d6();
      cVar2 = extraout_D1b_01;
      iVar3 = extraout_A0_01;
    }
  }
  if (cVar2 != *(char *)(iVar3 + 10)) {
    return;
  }
  bVar5 = *(char *)(iVar3 + 0x60) == '\0';
  if (!bVar5) {
    jog_agarrao_testa();
    if ((((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) || (sub_03010(), !bVar5)) || (sub_03084(), !bVar5)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_03 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_03 != *(short *)(*(short *)(extraout_A0_03 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_03 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_03 + 0x5e) = 0;
      iVar3 = extraout_A0_03;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_03 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_03 + 0x58);
      *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
        *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
      *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_03 + 0x30)) {
      *(char *)(extraout_A0_03 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_04 + 0x58);
      *(byte *)(extraout_A0_04 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
        *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) ||
     ((jog_pulo_testa(), !bVar5 || (jog_combo_soco(), iVar3 = extraout_A0_02, !bVar5)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_05 + 0x58);
    *(byte *)(extraout_A0_05 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_05 + 10) = *(undefined1 *)(extraout_A0_05 + 0x5a);
      *(undefined1 *)(extraout_A0_05 + 0xd) = *(undefined1 *)(extraout_A0_05 + 0x5b);
    }
  }
  return;
}

/* 0x02248  */
void sub_02248(void)

{
  byte bVar1;
  char cVar2;
  char in_D1b;
  int in_A0;
  int extraout_A0;
  int iVar3;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar4;
  
  if (in_D1b != *(char *)(in_A0 + 10)) {
    return;
  }
  bVar4 = *(char *)(in_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_00 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_00 != *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_00 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_00 + 0x5e) = 0;
      iVar3 = extraout_A0_00;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_00 + 0x58);
      *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
        *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_02 + 0x58);
    *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
      *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
    }
  }
  return;
}

/* 0x0225C jog_golpe_com_cano_ou_bastao */
void jog_golpe_com_cano_ou_bastao(void)

{
  byte bVar1;
  char extraout_D1b;
  char extraout_D1b_00;
  char extraout_D1b_01;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  char *pcVar4;
  bool bVar5;
  
  anim_avanca();
  if (((((*(byte *)(extraout_A0 + 0x30) & 0xfe) == 0x44) &&
       (pcVar4 = (char *)(int)*(short *)(extraout_A0 + 0x5e), pcVar4[0x51] != '\0')) &&
      ((*pcVar4 == '\b' || (*pcVar4 == '\f')))) && (*(char *)(extraout_A0 + 10) == '\x01')) {
    pcVar4[0x51] = '\x03';
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    sub_035d6();
    iVar3 = extraout_A0_00;
    cVar2 = extraout_D1b_00;
  }
  else {
    iVar3 = extraout_A0;
    cVar2 = extraout_D1b;
    if ((*(char *)(extraout_A0 + 10) == '\x01') &&
       (*(char *)(extraout_A0 + 0x47) != *(char *)(extraout_A0 + 10))) {
      sub_035d6();
      iVar3 = extraout_A0_01;
      cVar2 = extraout_D1b_01;
    }
  }
  if (cVar2 != *(char *)(iVar3 + 10)) {
    return;
  }
  bVar5 = *(char *)(iVar3 + 0x60) == '\0';
  if (!bVar5) {
    jog_agarrao_testa();
    if ((((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) || (sub_03010(), !bVar5)) || (sub_03084(), !bVar5)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_03 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_03 != *(short *)(*(short *)(extraout_A0_03 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_03 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_03 + 0x5e) = 0;
      iVar3 = extraout_A0_03;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_03 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_03 + 0x58);
      *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
        *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
      *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_03 + 0x30)) {
      *(char *)(extraout_A0_03 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_04 + 0x58);
      *(byte *)(extraout_A0_04 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
        *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) ||
     ((jog_pulo_testa(), !bVar5 || (jog_combo_soco(), iVar3 = extraout_A0_02, !bVar5)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_05 + 0x58);
    *(byte *)(extraout_A0_05 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_05 + 10) = *(undefined1 *)(extraout_A0_05 + 0x5a);
      *(undefined1 *)(extraout_A0_05 + 0xd) = *(undefined1 *)(extraout_A0_05 + 0x5b);
    }
  }
  return;
}

/* 0x02260 jog_segura_o_inimigo_pela_frente */
/* WARNING: Instruction at (ram,0x00002390) overlaps instruction at (ram,0x0000238e)
    */

void jog_segura_o_inimigo_pela_frente(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined1 in_ZF;
  bool bVar3;
  
  sub_022a4();
  if (!(bool)in_ZF) {
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  bVar3 = true;
  sub_02ca8();
  if (!bVar3) {
    return;
  }
  sub_02fe4();
  if (!bVar3) {
    if (DAT_fffffa43 != '\0') {
      return;
    }
    if (*(char *)(int)*(short *)(extraout_A0_00 + 0x4c) != '\x01') {
      return;
    }
    *(byte *)(extraout_A0_00 + 0x59) = *(byte *)(extraout_A0_00 + 0x59) | 0x40;
    *(undefined1 *)(extraout_A0_00 + 0x4e) = 5;
    cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 0x90;
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
    }
    return;
  }
  sub_02ba8();
  if (!bVar3) {
    return;
  }
  if ((*(byte *)(extraout_A0_01 + 0x54) & 4) == 0) {
    if ((*(byte *)(extraout_A0_01 + 0x54) & 8) == 0) {
      return;
    }
    if ((*(ushort *)(extraout_A0_01 + 8) & 2) == 0) {
      return;
    }
  }
  else if ((*(ushort *)(extraout_A0_01 + 8) & 2) != 0) {
    return;
  }
  cVar2 = *(char *)(extraout_A0_01 + 99) + -1;
  *(char *)(extraout_A0_01 + 99) = cVar2;
  if (-1 < cVar2) {
    return;
  }
  *(undefined1 *)(*(short *)(extraout_A0_01 + 0x4c) + 0x7d) = 5;
  *(undefined1 *)(extraout_A0_01 + 0x7d) = 0;
  *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
  *(byte *)(extraout_A0_01 + 0x30) = *(byte *)(extraout_A0_01 + 0x30) ^ 1;
  if (*(char *)(extraout_A0_01 + 0x60) == '\0') {
    cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + 2;
    if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_03 + 0x58);
      *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
        *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
      }
    }
    return;
  }
  cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + 0x30;
  if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
    *(char *)(extraout_A0_01 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_02 + 0x58);
    *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
      *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x022A4  */
void sub_022a4(void)

{
  int in_A0;
  char *pcVar1;
  
  pcVar1 = (char *)(int)*(short *)(in_A0 + 0x4c);
  if ((*pcVar1 == '5') && ((pcVar1[0x30] != '\n' || (in_A0 != *(short *)(pcVar1 + 0x5c))))) {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    if (*(char *)(in_A0 + 0x60) != '\0') {
      sub_02de6();
      return;
    }
    sub_02ee8();
    return;
  }
  return;
}

/* 0x022E0 jog_segura_o_inimigo_por_tras */
/* WARNING: Instruction at (ram,0x00002390) overlaps instruction at (ram,0x0000238e)
    */

void jog_segura_o_inimigo_por_tras(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar3;
  int extraout_A0_03;
  undefined1 in_ZF;
  bool bVar4;
  
  sub_022a4();
  if (!(bool)in_ZF) {
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  bVar4 = true;
  sub_02ca8();
  if (!bVar4) {
    return;
  }
  bVar1 = *(byte *)(extraout_A0_00 + 0x37);
  *(byte *)(extraout_A0_00 + 0x37) = bVar1 & 0xf7;
  if ((bVar1 & 8) == 0) {
    if ((*(char *)(int)*(short *)(extraout_A0_00 + 0x4c) == '\x01') &&
       ((((char *)(int)*(short *)(extraout_A0_00 + 0x4c))[0x30] & 0xfeU) == 0x7c)) {
      return;
    }
    bVar4 = false;
    sub_02fe4();
    if (!bVar4) {
      return;
    }
    sub_02332();
    if (!bVar4) {
      return;
    }
    if ((*(byte *)(extraout_A0_01 + 0x54) & 4) == 0) {
      if ((*(byte *)(extraout_A0_01 + 0x54) & 8) == 0) {
        return;
      }
      if ((*(ushort *)(extraout_A0_01 + 8) & 2) == 0) {
        return;
      }
    }
    else if ((*(ushort *)(extraout_A0_01 + 8) & 2) != 0) {
      return;
    }
    cVar2 = *(char *)(extraout_A0_01 + 99) + -1;
    *(char *)(extraout_A0_01 + 99) = cVar2;
    if (-1 < cVar2) {
      return;
    }
    *(undefined1 *)(*(short *)(extraout_A0_01 + 0x4c) + 0x7d) = 5;
    *(undefined1 *)(extraout_A0_01 + 0x7d) = 0;
    *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
    cVar2 = '\x02';
    *(byte *)(extraout_A0_01 + 0x30) = *(byte *)(extraout_A0_01 + 0x30) ^ 1;
    iVar3 = extraout_A0_01;
    if (*(char *)(extraout_A0_01 + 0x60) != '\0') {
      cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + 0x30;
      if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
        *(char *)(extraout_A0_01 + 0x30) = cVar2;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar1 = *(byte *)(extraout_A0_02 + 0x58);
        *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
        if ((bVar1 & 2) != 0) {
          *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
          *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
        }
      }
      sub_02e32();
      return;
    }
  }
  else {
    *(undefined1 *)(extraout_A0_00 + 0x4e) = 5;
    *(short *)(extraout_A0_00 + 0x18) = *(short *)(extraout_A0_00 + 0x18) + 0x10;
    cVar2 = -0x7e;
    iVar3 = extraout_A0_00;
  }
  cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x02332  */
void sub_02332(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x10) != 0) {
    if (*(char *)(int)*(short *)(in_A0 + 0x4c) == '\x01') {
      ((char *)(int)*(short *)(in_A0 + 0x4c))[0x7d] = '\x04';
    }
    sub_02c74();
    sub_035dc();
  }
  return;
}

/* 0x023B4 jog_arremesso_para_tras */
void jog_arremesso_para_tras(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar4;
  
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) != '\x02') {
    return;
  }
  bVar4 = *(char *)(extraout_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_01 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_01 != *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_01 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x5e) = 0;
      iVar3 = extraout_A0_01;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
        *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0_00, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x023B8 jog_arremesso_para_tras_blaze */
void jog_arremesso_para_tras_blaze(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar4;
  
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) != '\x03') {
    return;
  }
  bVar4 = *(char *)(extraout_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_01 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_01 != *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_01 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x5e) = 0;
      iVar3 = extraout_A0_01;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
        *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0_00, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x023BA  */
void sub_023ba(void)

{
  byte bVar1;
  char cVar2;
  char unaff_D5b;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar4;
  
  anim_avanca();
  if (unaff_D5b != *(char *)(extraout_A0 + 10)) {
    return;
  }
  bVar4 = *(char *)(extraout_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_01 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_01 != *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_01 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x5e) = 0;
      iVar3 = extraout_A0_01;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
        *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0_00, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x023D6 jog_suplex */
void jog_suplex(void)

{
  int extraout_A0;
  
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) == '\x04') {
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\b';
    *(undefined1 *)(extraout_A0 + 0xd) = 2;
    *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + -1;
    *(undefined1 *)(extraout_A0 + 0x51) = 1;
  }
  return;
}

/* 0x023F8 jog_fim_do_suplex */
void jog_fim_do_suplex(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int iVar3;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  bool bVar4;
  
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  if (cVar2 != '\0') {
    return;
  }
  if (*(char *)(in_A0 + 10) != '\x01') {
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + -1;
    *(undefined1 *)(in_A0 + 0xd) = 2;
    *(undefined1 *)(in_A0 + 0x51) = 1;
    return;
  }
  bVar4 = *(char *)(in_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_00 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_00 != *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_00 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_00 + 0x5e) = 0;
      iVar3 = extraout_A0_00;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_00 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_00 + 0x58);
      *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
        *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_00 + 0x5a) = *(undefined1 *)(extraout_A0_00 + 10);
      *(undefined1 *)(extraout_A0_00 + 0x5b) = *(undefined1 *)(extraout_A0_00 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_02 + 0x58);
    *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
      *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
    }
  }
  return;
}

/* 0x02426 jog_volta_a_guarda */
void jog_volta_a_guarda(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar4;
  
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) != '\x02') {
    return;
  }
  bVar4 = *(char *)(extraout_A0 + 0x60) == '\0';
  if (!bVar4) {
    jog_agarrao_testa();
    if ((((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) || (sub_03010(), !bVar4)) || (sub_03084(), !bVar4)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_01 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_01 != *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_01 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x5e) = 0;
      iVar3 = extraout_A0_01;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
    case 0:
      cVar2 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar2 = '6';
      goto sub_02dae;
    case 2:
      cVar2 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
        *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
      }
sub_02de6:
      cVar2 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar2;
      goto sub_02df0;
    case 4:
      cVar2 = '3';
      break;
    case 5:
    case 7:
      cVar2 = '5';
      break;
    case 6:
      cVar2 = '9';
      break;
    case 8:
    case 0xc:
      cVar2 = '2';
      break;
    default:
      cVar2 = '4';
      break;
    case 10:
    case 0xe:
      cVar2 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02df0:
    if (cVar2 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar4) || (jog_ataque_para_tras_testa(), !bVar4)) ||
     ((jog_pulo_testa(), !bVar4 || (jog_combo_soco(), iVar3 = extraout_A0_00, !bVar4)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar3 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar3 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar3 + 0x58);
    *(byte *)(iVar3 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
      *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
      *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(iVar3 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(iVar3 + 0x58);
  *(byte *)(iVar3 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 2;
    *(undefined1 *)(iVar3 + 0x5a) = *(undefined1 *)(iVar3 + 10);
    *(undefined1 *)(iVar3 + 0x5b) = *(undefined1 *)(iVar3 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x02444 jog_golpe_no_agarrao_1 */
void jog_golpe_no_agarrao_1(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    cVar1 = (*(byte *)(in_A0 + 0x30) & 1) + 0x60;
    if (cVar1 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar1;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
    }
    return;
  }
  return;
}

/* 0x02452 jog_golpe_final_do_agarrao */
void jog_golpe_final_do_agarrao(void)

{
  byte bVar1;
  undefined4 uVar2;
  char cVar3;
  int extraout_A0;
  int extraout_A0_00;
  int iVar4;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar5;
  
  anim_avanca();
  sub_035e2();
  if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
    ((char *)(int)*(short *)(extraout_A0 + 0x4c))[0x7d] = '\f';
  }
  if (*(char *)(extraout_A0 + 0x50) == '\x02') {
    if (*(byte *)(extraout_A0 + 10) < 3) {
      return;
    }
    *(undefined2 *)(extraout_A0 + 0x4c) = 0;
    if (*(int *)(extraout_A0 + 0x24) == 0) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0xfff90000;
      uVar2 = 0x7000;
      if ((*(byte *)(extraout_A0 + 0x30) & 1) == 0) {
        uVar2 = 0xffff9000;
      }
      *(undefined4 *)(extraout_A0 + 0x1c) = uVar2;
    }
    if (*(int *)(extraout_A0 + 0x24) < 0) {
      *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0xe800;
      return;
    }
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x8800;
    return;
  }
  if (*(char *)(extraout_A0 + 10) != '\x02') {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x4c) = 0;
  bVar5 = *(char *)(extraout_A0 + 0x60) == '\0';
  if (!bVar5) {
    jog_agarrao_testa();
    if ((((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) || (sub_03010(), !bVar5)) || (sub_03084(), !bVar5)) {
      return;
    }
    if ((*(char *)(*(short *)(extraout_A0_01 + 0x5e) + 0x30) != '\x04') ||
       (extraout_A0_01 != *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x52))) {
      *(undefined1 *)(extraout_A0_01 + 0x60) = 0;
      *(undefined2 *)(extraout_A0_01 + 0x5e) = 0;
      iVar4 = extraout_A0_01;
      goto sub_02cec;
    }
    switch(*(byte *)(extraout_A0_01 + 0x54) & 0xf) {
    case 0:
      cVar3 = '0';
      goto sub_02de6;
    case 1:
    case 3:
      cVar3 = '6';
      goto sub_02dae;
    case 2:
      cVar3 = ':';
sub_02dae:
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
        *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
      }
sub_02de6:
      cVar3 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + cVar3;
      goto sub_02df0;
    case 4:
      cVar3 = '3';
      break;
    case 5:
    case 7:
      cVar3 = '5';
      break;
    case 6:
      cVar3 = '9';
      break;
    case 8:
    case 0xc:
      cVar3 = '2';
      break;
    default:
      cVar3 = '4';
      break;
    case 10:
    case 0xe:
      cVar3 = '8';
    }
    bVar1 = *(byte *)(extraout_A0_01 + 0x58);
    *(byte *)(extraout_A0_01 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 2;
      *(undefined1 *)(extraout_A0_01 + 0x5a) = *(undefined1 *)(extraout_A0_01 + 10);
      *(undefined1 *)(extraout_A0_01 + 0x5b) = *(undefined1 *)(extraout_A0_01 + 0xd);
    }
sub_02df0:
    if (cVar3 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar3;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    sub_02e32();
    return;
  }
  jog_agarrao_testa();
  if (((!bVar5) || (jog_ataque_para_tras_testa(), !bVar5)) ||
     ((jog_pulo_testa(), !bVar5 || (jog_combo_soco(), iVar4 = extraout_A0_00, !bVar5)))) {
    return;
  }
sub_02cec:
  switch(*(byte *)(iVar4 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(iVar4 + 0x30) < 6) {
      return;
    }
    cVar3 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar3 = '\n';
    goto sub_02e98;
  case 2:
    cVar3 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(iVar4 + 0x58);
    *(byte *)(iVar4 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 2;
      *(undefined1 *)(iVar4 + 0x5a) = *(undefined1 *)(iVar4 + 10);
      *(undefined1 *)(iVar4 + 0x5b) = *(undefined1 *)(iVar4 + 0xd);
    }
sub_02ee8:
    cVar3 = (*(byte *)(iVar4 + 0x30) & 1) + cVar3;
    goto sub_02ef2;
  case 4:
    cVar3 = '\a';
    break;
  case 5:
  case 7:
    cVar3 = '\t';
    break;
  case 6:
    cVar3 = '\r';
    break;
  case 8:
  case 0xc:
    cVar3 = '\x06';
    break;
  default:
    cVar3 = '\b';
    break;
  case 10:
  case 0xe:
    cVar3 = '\f';
  }
  bVar1 = *(byte *)(iVar4 + 0x58);
  *(byte *)(iVar4 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(iVar4 + 0x58) = *(byte *)(iVar4 + 0x58) | 2;
    *(undefined1 *)(iVar4 + 0x5a) = *(undefined1 *)(iVar4 + 10);
    *(undefined1 *)(iVar4 + 0x5b) = *(undefined1 *)(iVar4 + 0xd);
  }
sub_02ef2:
  if (cVar3 != *(char *)(iVar4 + 0x30)) {
    *(char *)(iVar4 + 0x30) = cVar3;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_03 + 0x58);
    *(byte *)(extraout_A0_03 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_03 + 10) = *(undefined1 *)(extraout_A0_03 + 0x5a);
      *(undefined1 *)(extraout_A0_03 + 0xd) = *(undefined1 *)(extraout_A0_03 + 0x5b);
    }
  }
  return;
}

/* 0x024C4 jog_preso_pela_frente */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x024E6  */
void sub_024e6(void)

{
  int extraout_A0;
  
  jog_larga_arma();
  sub_02ee8();
  sub_0357c();
  *(undefined2 *)(extraout_A0 + 0x4c) = *(undefined2 *)(extraout_A0 + 0x7e);
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x024EA  */
void sub_024ea(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0x4c) = 0;
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x024F4  */
void sub_024f4(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x4e) = 5;
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x82;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02502  */
void sub_02502(void)

{
  char cVar1;
  int in_A0;
  
  *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xbf;
  *(undefined1 *)(in_A0 + 0x4e) = 5;
  cVar1 = (*(byte *)(in_A0 + 0x30) & 1) + 0x90;
  if (cVar1 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar1;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
  }
  return;
}

/* 0x02516  */
void sub_02516(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  
  cVar3 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar3;
  if (cVar3 == '\0') {
    if (*(char *)(int)*(short *)(in_A0 + 0x4c) == '\x01') {
      *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
    }
    else {
      pbVar1 = (byte *)((char *)(int)*(short *)(in_A0 + 0x4c) + 0x37);
      *pbVar1 = *pbVar1 | 4;
    }
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    cVar3 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
    if (cVar3 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar3;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar2 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar2 & 0xfd;
      if ((bVar2 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x0253A  */
void sub_0253a(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x4e) = 5;
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x88;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02548  */
void sub_02548(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x8c;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02550  */
void sub_02550(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *extraout_A0_04;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined1 in_ZF;
  
  jog_recebe_dano();
  if ((bool)in_ZF) {
    sub_035d6();
    *(undefined1 *)(extraout_A0_00 + 0x41) = 8;
    cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 0x8a;
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    return;
  }
  if (*(char *)(extraout_A0 + 0x30) == '\0') {
    return;
  }
  sub_106da();
  jog_larga_arma();
  *(byte *)(extraout_A0_02 + 0x59) = *(byte *)(extraout_A0_02 + 0x59) | 2;
  if (*(short *)(extraout_A0_02 + 0x4c) != 0) {
    iVar3 = 2;
    if (*(char *)(int)*(short *)(extraout_A0_02 + 0x4c) == '\x01') {
      iVar3 = 1;
    }
    *(byte *)(extraout_A0_02 + 0x37) = *(byte *)(extraout_A0_02 + 0x37) | '\x01' << iVar3;
    *(undefined2 *)(extraout_A0_02 + 0x4c) = 0;
  }
  if ((*(short *)(extraout_A0_02 + 0x7e) != 0) &&
     (uVar5 = *(ushort *)(*(short *)(extraout_A0_02 + 0x7e) + 0x10),
     *(undefined1 *)(extraout_A0_02 + 0x30) = 0, uVar5 < *(ushort *)(extraout_A0_02 + 0x10))) {
    *(undefined1 *)(extraout_A0_02 + 0x30) = 1;
  }
  *(undefined1 *)(extraout_A0_02 + 0x40) = 0;
  sub_02ee8();
  *(undefined4 *)(extraout_A0_03 + 0x24) = 0xfff70000;
  iVar3 = -0xdf;
  if (extraout_A0_03 != &jogador1) {
    iVar3 = -0xdc;
  }
  puVar7 = extraout_A0_03;
  if (*(char *)(iVar3 + -1) != '\0') {
    sub_10dca();
    puVar7 = extraout_A0_04;
  }
  sVar4 = 0;
  sVar6 = 10;
  pbVar8 = &vidas_p1;
  if (puVar7 != &jogador1) {
    sVar4 = 0x34;
    sVar6 = -0x1a;
    pbVar8 = &vidas_p2;
  }
  iVar3 = (int)sVar4;
  uVar5 = (ushort)*pbVar8;
  if (0xf < *pbVar8) {
    uVar5 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar3) = uVar5 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar3) = uVar5 * 2 + 0x6c1;
  uVar5 = (ushort)pbVar8[1];
  if (0xf < pbVar8[1]) {
    uVar5 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar6) = uVar5 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar6 + iVar3) = uVar5 * 2 + 0x6c1;
  return;
}

/* 0x0256C  */
void sub_0256c(void)

{
  char cVar4;
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar5;
  int in_A0;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar6;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  byte *pbVar7;
  bool bVar8;
  
  cVar4 = '\x01';
  if (*(char *)(*(short *)(in_A0 + 0x4c) + 0x50) == '\x02') {
    cVar4 = '\x03';
  }
  if (cVar4 != *(char *)(*(short *)(in_A0 + 0x4c) + 10)) {
    return;
  }
  *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) & 0xfe;
  if (*(ushort *)(in_A0 + 0x10) < *(ushort *)(*(short *)(in_A0 + 0x4c) + 0x10)) {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  *(undefined2 *)(in_A0 + 0x7c) = 0x101;
  sub_035d6();
  *(byte *)(extraout_A0_02 + 0x30) = *(byte *)(extraout_A0_02 + 0x30) & 0xfe;
  uVar3 = *(ushort *)(*(short *)(extraout_A0_02 + 0x7e) + 0x10);
  bVar8 = *(ushort *)(extraout_A0_02 + 0x10) == uVar3;
  if (uVar3 <= *(ushort *)(extraout_A0_02 + 0x10)) {
    cVar4 = *(char *)(extraout_A0_02 + 0x30) + '\x01';
    *(char *)(extraout_A0_02 + 0x30) = cVar4;
    bVar8 = cVar4 == '\0';
  }
  jog_recebe_dano();
  if (bVar8) {
    *(byte *)(extraout_A0_03 + 0x59) = *(byte *)(extraout_A0_03 + 0x59) | 2;
    jog_larga_arma();
    sub_02ee8();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0xfffb0000;
    if (*(short *)(extraout_A0_04 + 0x4c) != 0) {
      *(undefined2 *)(extraout_A0_04 + 0x4c) = 0;
    }
    *(undefined1 *)(extraout_A0_04 + 0x40) = 0;
    return;
  }
  if (*(char *)(extraout_A0_03 + 0x30) == '\0') {
    return;
  }
  sub_106da();
  jog_larga_arma();
  *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 2;
  if (*(short *)(extraout_A0 + 0x4c) != 0) {
    iVar1 = 2;
    if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
      iVar1 = 1;
    }
    *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | '\x01' << iVar1;
    *(undefined2 *)(extraout_A0 + 0x4c) = 0;
  }
  if ((*(short *)(extraout_A0 + 0x7e) != 0) &&
     (uVar3 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10),
     *(undefined1 *)(extraout_A0 + 0x30) = 0, uVar3 < *(ushort *)(extraout_A0 + 0x10))) {
    *(undefined1 *)(extraout_A0 + 0x30) = 1;
  }
  *(undefined1 *)(extraout_A0 + 0x40) = 0;
  sub_02ee8();
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
  iVar1 = -0xdf;
  if (extraout_A0_00 != &jogador1) {
    iVar1 = -0xdc;
  }
  puVar6 = extraout_A0_00;
  if (*(char *)(iVar1 + -1) != '\0') {
    sub_10dca();
    puVar6 = extraout_A0_01;
  }
  sVar2 = 0;
  sVar5 = 10;
  pbVar7 = &vidas_p1;
  if (puVar6 != &jogador1) {
    sVar2 = 0x34;
    sVar5 = -0x1a;
    pbVar7 = &vidas_p2;
  }
  iVar1 = (int)sVar2;
  uVar3 = (ushort)*pbVar7;
  if (0xf < *pbVar7) {
    uVar3 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar1) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar1) = uVar3 * 2 + 0x6c1;
  uVar3 = (ushort)pbVar7[1];
  if (0xf < pbVar7[1]) {
    uVar3 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar1) + (int)sVar5) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar5 + iVar1) = uVar3 * 2 + 0x6c1;
  return;
}

/* 0x025A4  */
void sub_025a4(void)

{
  int in_A0;
  int in_A1;
  
  *(undefined4 *)(in_A0 + 0x24) = 0;
                    /* WARNING: Could not recover jumptable at 0x000025b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(in_A1 + *(short *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x7d) * 2))))();
  return;
}

/* 0x025B8 jog_preso_por_tras */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000025ca) overlaps instruction at (ram,0x000025c8)
    */
uint jog_preso_por_tras(void)

{
  uint uVar1;
  byte bVar2;
  int *piVar3;
  byte bVar6;
  undefined4 uVar4;
  int iVar5;
  uint in_D1;
  uint extraout_D1;
  uint extraout_D1_00;
  uint extraout_D1_01;
  uint extraout_D1_02;
  uint extraout_D1_03;
  uint extraout_D1_04;
  uint extraout_D1_05;
  uint extraout_D1_06;
  uint extraout_D1_07;
  uint extraout_D1_08;
  uint extraout_D1_09;
  uint extraout_D1_10;
  uint extraout_D1_11;
  short extraout_D1w;
  uint extraout_D1_12;
  uint extraout_D1_13;
  uint extraout_D1_14;
  uint extraout_D1_15;
  uint extraout_D1_16;
  uint extraout_D1_17;
  uint uVar7;
  short sVar8;
  short unaff_D2w;
  byte bVar9;
  ushort unaff_D3w;
  ushort uVar10;
  uint unaff_D4;
  ushort unaff_D5w;
  ushort uVar11;
  ushort unaff_D6w;
  byte bVar13;
  short sVar12;
  short unaff_D7w;
  char cVar14;
  undefined1 *extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *extraout_A0_02;
  ushort *in_A0;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined1 *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  ushort *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  ushort *extraout_A0_19;
  ushort *puVar15;
  ushort *puVar16;
  int extraout_A0_20;
  char *pcVar17;
  byte *pbVar18;
  byte *extraout_A1;
  byte *pbVar19;
  ushort *unaff_A2;
  short *psVar20;
  uint *unaff_A4;
  undefined1 unaff_A5b;
  uint *puVar21;
  ushort *unaff_A6;
  uint *puVar22;
  uint *puVar23;
  bool bVar24;
  undefined1 uVar25;
  bool bVar26;
  
  pbVar18 = (byte *)0x25c0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  uVar10 = *(ushort *)((short)((ushort)*(byte *)((int)in_A0 + 0x7d) * 2) + 0x25c0);
  piVar3 = (int *)(uint)uVar10;
  bVar24 = uVar10 == 0;
  bVar26 = false;
  bVar13 = (byte)uVar10;
  uVar11 = (ushort)in_D1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)((int)in_A0 + 0x7d)) {
  default:
    unaff_A6 = (ushort *)(int)(short)in_A0[0x26];
    break;
  case 2:
    jog_larga_arma();
    sub_02ee8();
    sub_0357c();
    *(undefined2 *)(extraout_A0_11 + 0x4c) = *(undefined2 *)(extraout_A0_11 + 0x7e);
    *(undefined4 *)(extraout_A0_11 + 0x24) = 0;
    return extraout_D1_10;
  case 4:
    *(byte *)(in_A0 + 0x20) = 0;
    *(byte *)((int)in_A0 + 0x41) = 2;
    goto code_r0x000025e8;
  case 5:
    goto sub_025f4;
  case 0xb:
    piVar3 = (int *)0x8c;
    goto code_r0x00002ee8;
  case 0xd:
  case 0x18:
  case 0x1d:
  case 0x21:
  case 0x62:
  case 0x89:
  case 0x8f:
    *(byte *)(in_A0 + 0x1d) = *(byte *)(in_A0 + 0x1d) & 0xfe;
    sub_06aca();
    sub_07e54();
    *(undefined1 *)(extraout_A0_17 + 0x30) = 2;
    *(undefined2 *)(extraout_A0_17 + 0x24) = 0xfffc;
    *(undefined2 *)(extraout_A0_17 + 0x1c) = *(undefined2 *)((short)unaff_D6w + 0x752c);
    uVar25 = 0;
    anim_define_mesmo_mapa();
    sub_07eea();
    if ((bool)uVar25) {
      *(undefined1 *)unaff_A6 = 0x1d;
      unaff_A6[8] = *(ushort *)(extraout_A0_18 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_18 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_18 + 0x18);
      unaff_A6[0xc] = unaff_A6[0xc] - 0x20;
      unaff_A6[0x12] = 0xfffa;
      unaff_A6[0xe] = *(ushort *)((short)unaff_D6w + 30000);
      *(undefined1 *)((int)unaff_A6 + 0xb) = 4;
    }
    return extraout_D1_15;
  case 0xe:
    uRam000025c0 = uRam000025c0 | 0x4eba;
  case 0x19:
    *(byte *)(unaff_A2 + unaff_D4 * 4 + -0x23) = *(byte *)(unaff_A2 + unaff_D4 * 4 + -0x23) | 0x5c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    in_A0[0xc] = 0;
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    in_A0[2] = 0;
    in_A0[3] = 0x25c0;
    in_A0[7] = uVar11;
    in_A0[4] = uVar10;
    *(byte *)(in_A0 + 5) = 0;
    sVar8 = *(short *)((short)uVar10 + 0x25c0);
    pbVar18 = (byte *)(sVar8 + 0x25c1);
    *(byte *)(in_A0 + 6) = *pbVar18;
    *(byte *)((int)in_A0 + 0xd) = *pbVar18;
    uVar10 = *(ushort *)(sVar8 + 0x25c2);
    pbVar18 = pbVar18 + (short)(uVar10 & 0x7fff);
    if ((uVar10 & 0x8000) != 0) {
      pbVar18 = pbVar18 + 2;
    }
    *(byte *)(in_A0 + 1) = *pbVar18;
    *(byte *)((int)in_A0 + 3) = pbVar18[1];
    return 0;
  case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
  case 0x44:
  case 0x85:
    if ((int)in_D1 < (int)*(char *)(uint)*(byte *)(in_A0 + 0xc) ||
        (int)((char *)(uint)*(byte *)(in_A0 + 0xc))[1] < (int)in_D1) {
      __m68k_trap(6);
    }
    *unaff_A2 = unaff_A6[-1];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
  case 0x3b:
  case 0x3f:
  case 0x73:
  case 0x80:
  case 0x95:
    pbVar18 = (byte *)((int)unaff_A4 + (short)uVar10 + 0x46);
    *pbVar18 = *pbVar18 | 0x46;
code_r0x000025e8:
    sub_02ee8();
    in_A0 = extraout_A0_03;
code_r0x000025f0:
    bVar13 = *(byte *)(in_A0 + 0x30);
    if (bVar13 != 0) {
      *(byte *)(in_A0 + 0x30) = 0;
      *(undefined1 *)((short)in_A0[0x2f] + 0x51) = 2;
      in_A0[0x2f] = 0;
    }
    return (uint)bVar13;
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x1f:
    if (_DAT_ffffff1c != 0) {
      *(byte *)(in_A0 + 0x18) = 0xd;
      in_A0[0x30] = 0x808;
      _DAT_00ff6054 = sub_0563e();
      _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
      sub_11708();
      sub_11708();
      uVar10 = uRam0000550c;
      uVar7 = (uint)uRam0000550c;
      psVar20 = (short *)0xff6094;
      pbVar18 = (byte *)0x550e;
      sVar8 = sRam0000550a;
      do {
        if ((char)*pbVar18 < '\0') {
          return uVar7;
        }
        *psVar20 = uVar10 + *pbVar18;
        sVar8 = sVar8 + -1;
        psVar20 = psVar20 + 1;
        pbVar18 = pbVar18 + 1;
      } while (sVar8 != -1);
      return uVar7;
    }
    sub_0b17e();
    DAT_ffffff25 = 1;
    sub_103fe();
    puVar21 = (uint *)0xff6082;
    uVar7 = extraout_D1_12;
    goto code_r0x000103fe;
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x38:
  case 0x47:
  case 0x5f:
  case 0x7c:
  case 0x91:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
    if (!bVar24) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 2;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 5);
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0xd);
    }
    goto sub_02ef2;
  case 0x1a:
  case 0x8c:
    bVar13 = *(byte *)((int)in_A0 + 0xd) - 1;
    *(byte *)((int)in_A0 + 0xd) = bVar13;
    if (bVar13 != 0) {
      return in_D1;
    }
    bVar13 = *(byte *)(in_A0 + 0x28) - 1;
    *(byte *)(in_A0 + 0x28) = bVar13;
    if (-1 < (short)((ushort)bVar13 << 8)) {
      sub_067f8();
      *(char *)(extraout_A0_15 + 0x30) = *(char *)(extraout_A0_15 + 0x30) + -2;
      return extraout_D1_14;
    }
    if (in_A0[0x29] == _camera_x) {
      *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
      *(byte *)((int)in_A0 + 0xd) = 0x30;
      return 0;
    }
    goto sub_103d0;
  case 0x1b:
  case 0x24:
  case 0x68:
  case 0x8d:
    break;
  case 0x1c:
  case 0x8e:
    while( true ) {
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        _DAT_ffffc900 = 0x2900;
        return in_D1;
      }
      if (*pbVar18 == 0) break;
      pbVar18 = pbVar18 + 0x80;
    }
    *pbVar18 = 0x29;
    return in_D1;
  case 0x1e:
    *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0xd);
    goto code_r0x00002ee8;
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
    *in_A0 = *in_A0 | 0x1168;
    halt_baddata();
  case 0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
  case 0x4c:
    do {
      do {
        if (((((*pbVar18 == 0x47) || (*pbVar18 == 0x4b)) || (*pbVar18 == 0x4c)) ||
            ((*pbVar18 == 0x4f || (*pbVar18 == 0x3f)))) || (*pbVar18 == 0x40)) goto LAB_000031da;
        do {
          pbVar19 = pbVar18;
          pbVar18 = pbVar19 + 0x80;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) {
            return in_D1;
          }
        } while (((*(short *)(pbVar19 + 0x90) < (short)uVar11) ||
                 (unaff_D2w < *(short *)(pbVar19 + 0x90))) ||
                ((*(short *)(pbVar19 + 0x94) < (short)unaff_D3w ||
                 ((((short)unaff_D4 < *(short *)(pbVar19 + 0x94) ||
                   (*(short *)(pbVar19 + 0x98) < (short)unaff_D5w)) ||
                  ((short)unaff_D6w < *(short *)(pbVar19 + 0x98)))))));
      } while (((*pbVar18 < 8) || (0xc < *pbVar18)) || (pbVar19[0xd1] != 0));
      bVar26 = pbVar19[0xd0] < 3;
code_r0x000031c0:
    } while (!bVar26);
    if (*(byte *)(in_A0 + 0x30) != 0) {
      *(undefined1 *)((short)in_A0[0x2f] + 0x51) = 0;
    }
    *(byte *)(in_A0 + 0x30) = *pbVar18;
    in_A0[0x2f] = (ushort)pbVar18;
LAB_000031da:
    *(short *)(pbVar18 + 0x52) = (short)in_A0;
    pbVar18[0x51] = 1;
    sub_02de6();
    return extraout_D1_09;
  case 0x26:
  case 0x6a:
  case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
  case 0x4e:
  case 0x6b:
  case 0x9f:
  case 0xa4:
  case 0x31:
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x46;
code_r0x000025c8:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | 0x34;
code_r0x000025cc:
    goto code_r0x000025e8;
  case 0x28:
    sub_0b1da();
    iVar5 = (int)(short)extraout_A0_19[0x28];
    if ((*(byte *)(iVar5 + 0x30) < 7) &&
       ((*(char *)(iVar5 + 0x30) != '\x06' ||
        ((ushort)(extraout_A0_19[0xc] + 0x18) < *(ushort *)(iVar5 + 0x18))))) {
      return extraout_D1_16;
    }
    in_A0 = extraout_A0_19;
    if (*(byte *)extraout_A0_19 == 0x45) {
      sub_095e8();
      in_A0 = extraout_A0_16;
    }
sub_103d0:
    uVar7 = 0;
    in_A0[0] = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[0x20] = 0;
    in_A0[0x21] = 0;
    in_A0[0x22] = 0;
    in_A0[0x23] = 0;
    in_A0[0x24] = 0;
    in_A0[0x25] = 0;
    in_A0[0x26] = 0;
    in_A0[0x27] = 0;
    in_A0[0x28] = 0;
    in_A0[0x29] = 0;
    in_A0[0x2a] = 0;
    in_A0[0x2b] = 0;
    puVar21 = (uint *)(in_A0 + 0x2e);
    in_A0[0x2c] = 0;
    in_A0[0x2d] = 0;
code_r0x000103fe:
    *puVar21 = uVar7;
    puVar21[1] = uVar7;
    puVar21[2] = uVar7;
    puVar21[3] = uVar7;
    puVar21[4] = uVar7;
    puVar21[5] = uVar7;
    puVar21[6] = uVar7;
    puVar21[7] = uVar7;
    puVar21[8] = uVar7;
    return uVar7;
  case 0x29:
  case 0x30:
  case 0x5a:
  case 0x9e:
    goto code_r0x00002de8;
  case 0x2a:
  case 0x4a:
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
  case 0x4b:
  case 0x4d:
  case 0x84:
    goto code_r0x00002618;
  case 0x2c:
    goto code_r0x00008cfe;
  case 0x2d:
  case 100:
    unaff_A4[-1] = unaff_A4[-1] | 0x80008000;
    *(undefined4 *)((int)unaff_A4 + (int)(short)uVar11) =
         *(undefined4 *)((int)unaff_A6 + (short)uVar10 + 4);
    *(uint *)((int)unaff_A4 + (int)(short)uVar11) =
         *(uint *)((int)unaff_A4 + (int)(short)uVar11) | 0x80008000;
    *unaff_A4 = *(uint *)((int)unaff_A6 + (int)(short)uVar10);
    *unaff_A4 = *unaff_A4 | 0x80008000;
    *(undefined4 *)((int)unaff_A4 + (short)uVar11 + 4) =
         *(undefined4 *)((int)unaff_A6 + (short)uVar10 + 4);
    puVar21 = (uint *)((int)unaff_A4 + (short)uVar11 + 4);
    *puVar21 = *puVar21 | 0x80008000;
    return in_D1;
  case 0x2e:
  case 0x87:
    goto code_r0x00002620;
  case 0x2f:
code_r0x00008cfe:
    *(char *)((int)unaff_A2 + -1) = (char)unaff_A6;
    uRam000025c0 = uRam000025c0 | 0xd00;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
    goto code_r0x00008cf0;
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
  case 0x7f:
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
  case 0x6f:
  case 0x74:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x37:
    goto code_r0x0000963e;
  case 0x39:
    *(ushort *)((int)unaff_A6 + 0x3001) = *(ushort *)((int)unaff_A6 + 0x3001) | 0x640c;
    goto code_r0x00002c08;
  case 0x3a:
  case 0x78:
  case 0x7e:
  case 0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
    break;
  case 0x3d:
    goto code_r0x00008bd6;
  case 0x3e:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x40;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x43:
  case 0x86:
    goto code_r0x000025c8;
  case 0x41:
    pbVar19 = (byte *)((int)unaff_A4 + unaff_D4 * 2 + 6);
    bVar2 = *pbVar19;
    bVar6 = '\x01' << (unaff_D4 & 7);
    bVar13 = bVar2 & bVar6;
    *pbVar19 = bVar2 & ~bVar6;
    goto code_r0x00002c2c;
  case 0x42:
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
    goto code_r0x000025cc;
  case 0x48:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x202;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4f:
    goto code_r0x00008ce8;
  case 0x50:
    if (bVar24) {
      unaff_D2w = 3;
    }
    if ((bVar13 != (byte)unaff_D2w) ||
       (in_D1 = (uint)*(byte *)((int)in_A0 + 0x47), *(byte *)((int)in_A0 + 0x47) == bVar13)) {
      return in_D1;
    }
    cVar14 = *(char *)((short)(ushort)*(byte *)(in_A0 + 0x28) + 0x3610);
    goto som_toca;
  case 0x51:
  case 0xa0:
    goto code_r0x000025f0;
  case 0x52:
    in_A0[8] = in_A0[8] + 0x10;
    uRam0000263d = 5;
    cVar14 = -0x5f;
som_toca:
    sVar8 = 2;
    pcVar17 = &som_fila;
    do {
      if (cVar14 == *pcVar17) {
        return in_D1;
      }
      sVar8 = sVar8 + -1;
      pcVar17 = pcVar17 + 1;
    } while (sVar8 != -1);
    sVar8 = 2;
    pcVar17 = &som_fila;
    do {
      if (*pcVar17 == '\0') {
        *pcVar17 = cVar14;
        return in_D1;
      }
      pcVar17 = pcVar17 + 1;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    return in_D1;
  case 0x53:
    if ((byte)((byte)unaff_D3w | 10) != 0) {
      return in_D1;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x31) = 8;
    cVar14 = 'z';
    goto code_r0x00002c74;
  case 0x54:
  case 0x57:
    goto code_r0x000031c0;
  case 0x55:
    goto code_r0x00002628;
  case 0x56:
    goto code_r0x00008cda;
  case 0x59:
    goto code_r0x00008cd4;
  case 0x5b:
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5d:
    goto code_r0x00008ccc;
  case 0x5e:
    *(byte *)(in_A0 + 0x28) = 0xa0;
    bVar24 = true;
    contato_troca_estado();
    if ((!bVar24) &&
       (cVar14 = *(char *)(extraout_A0_20 + 0x50) + -1, *(char *)(extraout_A0_20 + 0x50) = cVar14,
       cVar14 == '\0')) {
      *(undefined2 *)(extraout_A0_20 + 0x30) = 0x100;
    }
    return extraout_D1_17;
  case 0x60:
    uRam000025c0 = uRam000025c0 | 17000;
    *unaff_A6 = *unaff_A6 | 0x4e75;
    *(byte *)(in_A0 + 0x2b) = 0;
    *(byte *)((int)in_A0 + 0x4b) = *(byte *)((int)in_A0 + 0x4b) & 0xfb;
    energia_soma();
    if ((-1 < *(short *)(extraout_A0_12 + 0x32)) && (*(short *)(extraout_A0_12 + 0x32) != 0)) {
      return extraout_D1_11;
    }
    return extraout_D1_11;
  case 0x61:
    *(uint *)(in_A0 + 0x10) = in_D1;
    goto code_r0x0000963e;
  case 99:
    if (bVar24) {
      sub_02c74();
      return extraout_D1_02;
    }
    pbVar18 = (byte *)(int)(short)in_A0[0x26];
    bVar13 = -(*pbVar18 != 1);
    unaff_D6w = (ushort)bVar13;
    if ((in_A0[0x2a] & 0xc00) != 0) {
      if ((in_A0[0x2a] & 0x400) == 0) {
        if ((in_A0[0x18] & 0x100) != 0) {
LAB_00002c26:
          sub_035dc();
          in_A0 = extraout_A0_08;
          pbVar18 = extraout_A1;
code_r0x00002c2c:
          if ((bVar13 == 0) && (pbVar18[0x7d] = 7, DAT_fffffa43 != '\0')) {
            pbVar18[0x7d] = 6;
          }
          if (*(byte *)(in_A0 + 0x28) != 2) {
            sub_02c7e();
            return extraout_D1_04;
          }
          if (DAT_fffffa43 != '\0') {
            pbVar18[0x7d] = 9;
          }
          sub_02c74();
          return extraout_D1_05;
        }
      }
      else if ((in_A0[0x18] & 0x100) == 0) goto LAB_00002c26;
    }
    bVar6 = 0x6a;
    unaff_D2w = 8;
    bVar9 = 8;
    bVar2 = *(byte *)(in_A0 + 0x2c);
    *(byte *)(in_A0 + 0x2c) = bVar2 | 0x40;
    if ((bVar2 & 0x40) == 0) goto LAB_00002c12;
    bVar2 = *(byte *)((int)in_A0 + 0x61);
    uVar10 = (ushort)bVar2;
    if ((bVar2 < 0x6a) || (0x6d < bVar2)) goto LAB_00002c12;
code_r0x00002c08:
    bVar9 = (byte)unaff_D2w;
    bVar13 = (byte)unaff_D6w;
    bVar6 = (char)uVar10 + 2;
    if (0x6d < bVar6) {
      bVar9 = 0xc;
    }
LAB_00002c12:
    if (bVar13 == 0) {
      pbVar18[0x7d] = bVar9;
    }
    *(byte *)((int)in_A0 + 0x61) = bVar6;
    sub_02c74();
    return extraout_D1_03;
  case 0x65:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x66:
    goto code_r0x00008be0;
  case 0x67:
    *(byte *)(unaff_D2w + 0x25c0) = *(byte *)((int)in_A0 + 99) + 1;
    if ((in_A0[0x31] != 0x1a) && (in_A0[0x30] = in_A0[0x30] + 2, in_A0[0x30] < 6)) {
      in_A0[0x31] = *(ushort *)((int)in_A0 + (short)in_A0[0x30] + 0x6a);
      bVar13 = (byte)unaff_D3w & 0xc;
      if (((unaff_D3w & 0xc) != 0) ||
         (((in_A0[0x33] == 1 && ((*(byte *)((int)in_A0 + 0x69) & 1) != 0)) &&
          (bVar13 = *(byte *)(in_A0 + 0x2a) & 0xc, bVar13 != 0)))) {
        if ((bVar13 & 4) == 0) {
          uVar10 = in_A0[0x31] + 1;
          if (0x1a < uVar10) {
            uVar10 = 0;
          }
        }
        else {
          uVar10 = in_A0[0x31] - 1;
          if ((short)uVar10 < 0) {
            uVar10 = 0x1a;
          }
        }
        in_A0[0x31] = uVar10;
      }
      uVar10 = in_A0[0x33] - 1;
      in_A0[0x33] = uVar10;
      if (uVar10 == 0) {
        in_A0[0x33] = in_A0[0x32];
        *(byte *)((int)in_A0 + 0x69) = *(byte *)((int)in_A0 + 0x69) ^ 1;
      }
      sub_058e0();
      if ((*(byte *)(extraout_A0_14 + 0x69) & 1) == 0) {
        *unaff_A2 = 0x6d7;
      }
      return extraout_D1_13;
    }
    if (_modo == 0x1a) {
      *(byte *)(in_A0 + 0x18) = 2;
    }
    else {
      jogadores_ativos = jogadores_ativos | '\x01' << (uint)(in_A0 != (ushort *)&jogador1);
      *(byte *)((int)in_A0 + 0x4b) = *(byte *)((int)in_A0 + 0x4b) & 0x7f;
      *(byte *)(in_A0 + 0x18) = 0;
    }
    pbVar18 = &pontos_p1;
    iVar5 = 7;
    if (in_A0 != (ushort *)&jogador1) {
      pbVar18 = &pontos_p2;
      iVar5 = 6;
    }
    *pbVar18 = *pbVar18 | '\x01' << iVar5;
    uRamffffffb6 = *(undefined4 *)pbVar18;
    sRamffffffba = _fase + 1;
    uRamffffffbc = *(undefined4 *)(pbVar18 + 4);
    uRamffffffc0 = _DAT_ffffffc6;
    pbVar18 = (byte *)0xffffff4a;
    sVar8 = 8;
    do {
      *pbVar18 = *pbVar18 & ~('\x01' << iVar5);
      pbVar18 = pbVar18 + 0xc;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    puVar21 = (uint *)0xffffff4a;
    puVar22 = (uint *)0xffffff56;
    sVar12 = 8;
    puVar23 = puVar22;
    sVar8 = sVar12;
    do {
      do {
        uVar7 = *puVar21;
        uVar1 = uVar7 & 0x3fffffff;
        uVar10 = *(ushort *)(puVar21 + 1);
        uVar4 = *(undefined4 *)((int)puVar21 + 6);
        uVar11 = *(ushort *)((int)puVar21 + 10);
        if ((uVar1 <= (*puVar22 & 0x3fffffff)) &&
           ((uVar1 != (*puVar22 & 0x3fffffff) ||
            ((uVar11 <= *(ushort *)((int)puVar22 + 10) &&
             ((uVar11 != *(ushort *)((int)puVar22 + 10) ||
              ((uVar10 <= *(ushort *)(puVar22 + 1) && (uVar10 != *(ushort *)(puVar22 + 1)))))))))))
        {
          *puVar21 = *puVar22;
          puVar21[1] = puVar22[1];
          puVar21[2] = puVar22[2];
          *puVar22 = uVar7;
          *(ushort *)(puVar22 + 1) = uVar10;
          *(undefined4 *)((int)puVar22 + 6) = uVar4;
          *(ushort *)((int)puVar22 + 10) = uVar11;
        }
        puVar22 = puVar22 + 3;
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      puVar21 = puVar21 + 3;
      puVar22 = puVar23 + 3;
      sVar12 = sVar8 + -1;
      puVar23 = puVar22;
      sVar8 = sVar12;
    } while (sVar12 != -1);
    return (uint)uVar10;
  case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6c:
  case 0x81:
    uRam000025c0 = uRam000025c0 & 0x29ff;
code_r0x00008bd6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6d:
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x70:
  case 0x75:
    do {
      sVar8 = (short)unaff_D4;
      if ((unaff_D6w & 1) == 0) {
        uVar10 = unaff_D5w & 1;
        unaff_D5w = unaff_D5w >> 1;
        sVar8 = sVar8 + -1;
        puVar16 = in_A0;
        if (sVar8 == -1) {
          puVar16 = in_A0 + 1;
          unaff_D5w = CONCAT11((byte)*in_A0,*(byte *)in_A0);
          sVar8 = 0xf;
        }
        if (uVar10 == 0) {
          uVar10 = unaff_D5w & 1;
          uVar11 = unaff_D5w >> 1;
          sVar8 = sVar8 + -1;
          puVar15 = puVar16;
          if (sVar8 == -1) {
            puVar15 = puVar16 + 1;
            uVar11 = CONCAT11((byte)*puVar16,*(byte *)puVar16);
            sVar8 = 0xf;
          }
          unaff_D5w = uVar11 >> 1;
          sVar8 = sVar8 + -1;
          puVar16 = puVar15;
          if (sVar8 == -1) {
            puVar16 = puVar15 + 1;
            unaff_D5w = CONCAT11((byte)*puVar15,*(byte *)puVar15);
            sVar8 = 0xf;
          }
          uVar10 = ((ushort)(uVar10 != 0) << 1 | (ushort)((uVar11 & 1) != 0)) + 1;
          uVar7 = CONCAT31(0xffffff,*(byte *)puVar16);
          puVar15 = (ushort *)((int)puVar16 + 1);
        }
        else {
          bVar13 = (byte)*puVar16;
          uVar7 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar13) << 5) >> 8),
                                 *(byte *)puVar16);
          if ((bVar13 & 7) == 0) {
            puVar15 = (ushort *)((int)puVar16 + 3);
            bVar13 = *(byte *)(puVar16 + 1);
            if (bVar13 == 0) {
              return 0;
            }
            pbVar19 = pbVar18;
            if (bVar13 == 1) goto sub_085ae;
            uVar10 = (ushort)bVar13;
          }
          else {
            uVar10 = (bVar13 & 7) + 1;
            puVar15 = puVar16 + 1;
          }
        }
        do {
          pbVar19 = pbVar18 + 1;
          *pbVar18 = pbVar18[(short)uVar7];
          uVar10 = uVar10 - 1;
          pbVar18 = pbVar19;
        } while (uVar10 != 0xffff);
      }
      else {
        puVar15 = (ushort *)((int)in_A0 + 1);
        *pbVar18 = *(byte *)in_A0;
        pbVar19 = pbVar18 + 1;
      }
sub_085ae:
      uVar10 = unaff_D5w & 1;
      unaff_D5w = unaff_D5w >> 1;
      unaff_D6w = (ushort)(uVar10 != 0);
      unaff_D4 = (uint)(ushort)(sVar8 - 1U);
      in_A0 = puVar15;
      pbVar18 = pbVar19;
      if ((ushort)(sVar8 - 1U) == 0xffff) {
        in_A0 = puVar15 + 1;
        unaff_D5w = CONCAT11((byte)*puVar15,*(byte *)puVar15);
        unaff_D4 = 0xf;
      }
    } while( true );
  case 0x71:
    goto code_r0x00002512;
  case 0x72:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x76:
    *(byte *)(in_A0 + 0x27) = 5;
    piVar3 = (int *)0x90;
code_r0x00002512:
    cVar14 = (char)piVar3;
    goto code_r0x00002c74;
  case 0x77:
  case 0x8b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7b:
code_r0x00008ce8:
code_r0x00008cf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x41;
code_r0x0000963e:
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1);
    return in_D1;
  case 0x8a:
    *(byte *)(in_A0 + 0x28) = bVar13;
    if (*(char *)unaff_A4 == '\0') {
      *(byte *)in_A0 = 0xf;
      bVar13 = *(byte *)((int)in_A0 + 1);
      bVar24 = (bVar13 & 1) == 0;
      *(byte *)((int)in_A0 + 1) = bVar13 | 1;
      sub_12730();
      if (!bVar24) {
        *(byte *)(extraout_A0_07 + 0x4b) = *(byte *)(extraout_A0_07 + 0x4b) | 0x80;
      }
      return extraout_D1_01;
    }
    *(byte *)in_A0 = 1;
    *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) | 4;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    bVar13 = *(byte *)((int)in_A0 + 0x4b);
    *(byte *)((int)in_A0 + 0x4b) = bVar13 & 0xf7;
    if ((bVar13 & 8) == 0) {
      inimigos_derruba_todos();
    }
    sub_195f6();
    sub_04f62();
    extraout_A0[0x4b] = extraout_A0[0x4b] | 1;
    extraout_A0[1] = extraout_A0[1] | 8;
    sVar8 = _fase * 10;
    bVar13 = extraout_A0[0x59];
    extraout_A0[0x59] = bVar13 & 0xfb;
    if ((bVar13 & 4) == 0) {
      *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(sVar8 + 0x1f2c);
      *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(sVar8 + 0x1f2e);
      *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(sVar8 + 0x1f30);
    }
    else {
      extraout_A0[1] = extraout_A0[1] & 0xfe;
      *(ushort *)(extraout_A0 + 0x10) = _camera_x;
      if (_fase == 7) {
        *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x100;
      }
      *(undefined2 *)(extraout_A0 + 0x14) = 0x40;
      *(undefined2 *)(extraout_A0 + 0x18) = 0;
      if (_fase == 6) {
        *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x30;
      }
      else if (_fase == 5) {
        *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + 0x28;
      }
    }
    if (extraout_A0 != &jogador1) {
      *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + -0x20;
    }
    anim_define_e_avanca();
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(sVar8 + 0x1f32) + *(char *)(extraout_A0_00 + 0x30);
    *(byte *)(extraout_A0_00 + 1) = *(byte *)(sVar8 + 0x1f33) | *(byte *)(extraout_A0_00 + 1);
    *(undefined1 *)(extraout_A0_00 + 0x28) = *(undefined1 *)(sVar8 + 0x1f34);
    *(undefined1 *)(extraout_A0_00 + 0x51) = 1;
    anim_duracao_le();
    pcVar17 = &especiais_p1;
    if (extraout_A0_01 != &jogador1) {
      pcVar17 = &especiais_p2;
    }
    if (_fase == 7) {
      *pcVar17 = '\0';
    }
    else {
      *pcVar17 = DAT_ffffff35 + '\x01';
    }
    energia_soma();
    hud_vidas_especiais();
    if (extraout_A0_02 == &jogador1) {
      sVar8 = 0;
      sVar12 = 0x1a;
    }
    else {
      sVar8 = 0x34;
      sVar12 = -10;
    }
    iVar5 = (int)sVar8;
    *(undefined4 *)(iVar5 + 0xff600a + (int)sVar12) = 0x6dc06dd;
    *(undefined4 *)(iVar5 + 0xff605a + (int)sVar12) = 0x6de06df;
    sub_04d1e();
    uVar10 = extraout_D1w + 0x25;
    *(ushort *)(iVar5 + 0xff6066) = uVar10;
    if (extraout_A0_13 == &jogador1) {
      *(ushort *)(&DAT_00ff6070 + iVar5) = uVar10;
      return (uint)uVar10;
    }
    *(ushort *)(iVar5 + 0xff604c) = uVar10;
    return (uint)uVar10;
  case 0x90:
    in_D1 = (uint)(*(byte *)(in_A0 + 0x18) & 1);
code_r0x00002de8:
    pbVar18 = (byte *)((int)in_A0 + (short)uVar10 + 1);
    *pbVar18 = *pbVar18 | 1;
    bVar13 = (char)in_D1 + bVar13;
    if (bVar13 != *(byte *)(in_A0 + 0x18)) {
      *(byte *)(in_A0 + 0x18) = bVar13;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar13 = *(byte *)(extraout_A0_09 + 0x58);
      *(byte *)(extraout_A0_09 + 0x58) = bVar13 & 0xfd;
      if ((bVar13 & 2) != 0) {
        *(undefined1 *)(extraout_A0_09 + 10) = *(undefined1 *)(extraout_A0_09 + 0x5a);
        *(undefined1 *)(extraout_A0_09 + 0xd) = *(undefined1 *)(extraout_A0_09 + 0x5b);
      }
    }
    sub_02e32();
    return extraout_D1_07;
  case 0x92:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x661c;
    if ((in_A0[0x2a] & 0x400) != 0) {
      *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) | 1;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      *(int *)(in_A0 + 0xe) = *(int *)(in_A0 + 0xe) + -0x6000;
      uVar4 = 0xfffc8000;
      if ((*(int *)(in_A0 + 0xe) < -0x37fff) || (uVar4 = 0x38000, 0x38000 < *(int *)(in_A0 + 0xe)))
      {
        *(undefined4 *)(in_A0 + 0xe) = uVar4;
      }
    }
    return in_D1;
  case 0x96:
    *(char *)((int)unaff_A2 + -1) = (char)unaff_D4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
    *unaff_A2 = *unaff_A2 | 0x4efa;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x98:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x99:
    goto code_r0x00008cc6;
  case 0x9b:
    goto code_r0x00002698;
  case 0x9c:
code_r0x00008be0:
    *(undefined1 *)((int)unaff_A2 + -1) = unaff_A5b;
    uRam000025c0 = CONCAT11((char)unaff_D5w,(undefined1)uRam000025c0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9d:
    return in_D1;
  case 0xa1:
code_r0x00008cc6:
    if ((int)in_D1 < 0 || *piVar3 < (int)in_D1) {
      __m68k_trap(6);
    }
code_r0x00008ccc:
code_r0x00008cd4:
code_r0x00008cda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa2:
    return 0x3f;
  case 0xa3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar24 = (in_A0[0x2c] & 0x8000) == 0;
code_r0x00002618:
  if (!bVar24) {
    bVar13 = *(byte *)(in_A0 + 0x31) - 1;
    *(byte *)(in_A0 + 0x31) = bVar13;
    if (bVar13 != 0) {
code_r0x00002620:
      if ((*(byte *)((int)in_A0 + 0x55) & 0x10) == 0) goto LAB_00002658;
code_r0x00002628:
      *(byte *)((int)unaff_A6 + 0x37) = *(byte *)((int)unaff_A6 + 0x37) | 8;
      sub_02c74();
      in_D1 = extraout_D1;
      in_A0 = extraout_A0_04;
      if (*(byte *)(extraout_A0_04 + 0x28) == 2) {
        extraout_A0_04[4] = extraout_A0_04[4] & 2;
        extraout_A0_04[4] = extraout_A0_04[4] + 0x80;
        *(byte *)(extraout_A0_04 + 6) = 0xf;
        anim_duracao_le();
        in_D1 = extraout_D1_00;
        in_A0 = extraout_A0_05;
      }
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  }
LAB_00002658:
  if (((*(char *)unaff_A6 != 'X') && ((*(byte *)(unaff_A6 + 0x18) & 0xfe) != 0x76)) &&
     (((*(byte *)(unaff_A6 + 0x18) & 0xfe) != 0x80 && ((*(byte *)((int)in_A0 + 0x55) & 0x20) != 0)))
     ) {
    sub_035d6();
    cVar14 = '|';
    in_A0 = extraout_A0_06;
code_r0x00002c74:
    bVar13 = (*(byte *)(in_A0 + 0x18) & 1) + cVar14;
    bVar2 = bVar13 ^ *(byte *)(in_A0 + 0x18);
    uVar7 = (uint)bVar2;
    if (bVar2 != 0) {
      *(byte *)(in_A0 + 0x18) = bVar13;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      uVar7 = extraout_D1_06;
    }
    return uVar7;
  }
  bVar13 = *(byte *)((int)in_A0 + 0xd) - 1;
  *(byte *)((int)in_A0 + 0xd) = bVar13;
  if (bVar13 != 0) {
    return in_D1;
  }
  pbVar18 = (byte *)(int)(short)in_A0[0x26];
  bVar24 = *pbVar18 == 1;
code_r0x00002698:
  if (bVar24) {
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
  }
  else {
    pbVar18[0x37] = pbVar18[0x37] | 4;
  }
sub_025f4:
  in_A0[0x26] = 0;
  piVar3 = (int *)0x2;
code_r0x00002ee8:
  piVar3 = (int *)(uint)(byte)((*(byte *)(in_A0 + 0x18) & 1) + (char)piVar3);
sub_02ef2:
  bVar13 = (byte)piVar3 ^ *(byte *)(in_A0 + 0x18);
  uVar7 = (uint)bVar13;
  if (bVar13 != 0) {
    *(byte *)(in_A0 + 0x18) = (byte)piVar3;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar13 = *(byte *)(extraout_A0_10 + 0x58);
    *(byte *)(extraout_A0_10 + 0x58) = bVar13 & 0xfd;
    uVar7 = extraout_D1_08;
    if ((bVar13 & 2) != 0) {
      *(undefined1 *)(extraout_A0_10 + 10) = *(undefined1 *)(extraout_A0_10 + 0x5a);
      *(undefined1 *)(extraout_A0_10 + 0xd) = *(undefined1 *)(extraout_A0_10 + 0x5b);
    }
  }
  return uVar7;
}

/* 0x025DA  */
void sub_025da(void)

{
  int extraout_A0;
  
  jog_larga_arma();
  sub_02ee8();
  sub_0357c();
  *(undefined2 *)(extraout_A0 + 0x4c) = *(undefined2 *)(extraout_A0 + 0x7e);
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x025DE  */
void sub_025de(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x40) = 0;
  *(undefined1 *)(in_A0 + 0x41) = 2;
  sub_02ee8();
  if (*(char *)(extraout_A0 + 0x60) != '\0') {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x51) = 2;
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
  }
  return;
}

/* 0x025F4  */
void sub_025f4(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0x4c) = 0;
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x025FE  */
void sub_025fe(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x8c;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02606  */
void sub_02606(void)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  char *pcVar4;
  
  pcVar4 = (char *)(int)*(short *)(in_A0 + 0x4c);
  if ((*(byte *)(in_A0 + 0x58) & 0x80) != 0) {
    cVar3 = *(char *)(in_A0 + 0x62) + -1;
    *(char *)(in_A0 + 0x62) = cVar3;
    if (cVar3 != '\0') {
      if ((*(byte *)(in_A0 + 0x55) & 0x10) == 0) goto LAB_00002658;
      pcVar4[0x37] = pcVar4[0x37] | 8;
      sub_02c74();
      in_A0 = extraout_A0;
      if (*(char *)(extraout_A0 + 0x50) == '\x02') {
        *(ushort *)(extraout_A0 + 8) = *(ushort *)(extraout_A0 + 8) & 2;
        *(short *)(extraout_A0 + 8) = *(short *)(extraout_A0 + 8) + 0x80;
        *(undefined1 *)(extraout_A0 + 0xc) = 0xf;
        anim_duracao_le();
        in_A0 = extraout_A0_00;
      }
    }
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0x7f;
  }
LAB_00002658:
  if ((((*pcVar4 != 'X') && ((pcVar4[0x30] & 0xfeU) != 0x76)) && ((pcVar4[0x30] & 0xfeU) != 0x80))
     && ((*(byte *)(in_A0 + 0x55) & 0x20) != 0)) {
    sub_035d6();
    cVar3 = (*(byte *)(extraout_A0_01 + 0x30) & 1) + 0x7c;
    if (cVar3 != *(char *)(extraout_A0_01 + 0x30)) {
      *(char *)(extraout_A0_01 + 0x30) = cVar3;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
    }
    return;
  }
  cVar3 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar3;
  if (cVar3 == '\0') {
    if (*(char *)(int)*(short *)(in_A0 + 0x4c) == '\x01') {
      *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
    }
    else {
      pbVar1 = (byte *)((char *)(int)*(short *)(in_A0 + 0x4c) + 0x37);
      *pbVar1 = *pbVar1 | 4;
    }
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    cVar3 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
    if (cVar3 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar3;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar2 = *(byte *)(extraout_A0_02 + 0x58);
      *(byte *)(extraout_A0_02 + 0x58) = bVar2 & 0xfd;
      if ((bVar2 & 2) != 0) {
        *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
        *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x026B0 jog_chute_duplo_enquanto_preso */
void jog_chute_duplo_enquanto_preso(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  if (*(char *)(in_A0 + 0x7d) == '\x05') {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
    if (cVar2 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_00 + 0x58);
      *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
        *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
      }
    }
    return;
  }
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) == '\x03') {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x80;
    *(undefined1 *)(extraout_A0 + 0x62) = 8;
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + 0x7a;
    if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
      *(char *)(extraout_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
    }
    return;
  }
  return;
}

/* 0x026E2 jog_salto_por_cima_do_inimigo */
void jog_salto_por_cima_do_inimigo(void)

{
  byte bVar1;
  char cVar2;
  short unaff_D6w;
  short sVar3;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar4;
  char *pcVar5;
  bool bVar6;
  
  anim_avanca();
  iVar4 = extraout_A0;
  if ((*(char *)(extraout_A0 + 10) == '\x03') &&
     ((((bVar6 = *(char *)(extraout_A0 + 0x51) == '\0', !bVar6 && (sub_027ce(), !bVar6)) ||
       (sub_0ad18(), unaff_D6w == 0x60)) || (iVar4 = extraout_A0_00, unaff_D6w == 0)))) {
    sub_02c7e();
    *(undefined1 *)(extraout_A0_01 + 10) = 3;
    iVar4 = extraout_A0_01;
  }
  if (*(char *)(iVar4 + 10) == '\x06') {
    bVar1 = *(byte *)(iVar4 + 0x4b);
    *(byte *)(iVar4 + 0x4b) = bVar1 | 0x80;
    if ((bVar1 & 0x80) == 0) {
      cVar2 = '\x02';
      if (*(byte *)(iVar4 + 0x30) < 0x80) {
        cVar2 = '\x03';
      }
      if (*(char *)(int)*(short *)(iVar4 + 0x4c) == '\x01') {
        ((char *)(int)*(short *)(iVar4 + 0x4c))[0x7d] = cVar2;
      }
      sub_02c7e();
    }
    else {
      *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) ^ 1;
      if (*(char *)(iVar4 + 0x60) == '\0') {
        sub_02ee8();
        iVar4 = extraout_A0_02;
      }
      else {
        sub_02de6();
        iVar4 = extraout_A0_03;
      }
      if (*(char *)(int)*(short *)(iVar4 + 0x4c) == '\x01') {
        sVar3 = -0x10;
        if ((*(byte *)(iVar4 + 0x30) & 1) != 0) {
          sVar3 = 0x10;
        }
        *(short *)(iVar4 + 0x10) = sVar3 + *(short *)(iVar4 + 0x10);
        ((char *)(int)*(short *)(iVar4 + 0x4c))[0x7d] = '\x05';
      }
      else {
        *(undefined1 *)(iVar4 + 0x7d) = 0;
      }
    }
    sVar3 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == -0x5f) {
        return;
      }
      sVar3 = sVar3 + -1;
      pcVar5 = pcVar5 + 1;
    } while (sVar3 != -1);
    sVar3 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == '\0') {
        *pcVar5 = -0x5f;
        return;
      }
      pcVar5 = pcVar5 + 1;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return;
  }
  return;
}

/* 0x02782  */
void sub_02782(void)

{
  short sVar1;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x5f) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x5f;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x027A4  */
void sub_027a4(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  if (*(char *)(int)*(short *)(in_A0 + 0x4c) == '\x01') {
    sVar1 = -0x10;
    if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
      sVar1 = 0x10;
    }
    *(short *)(in_A0 + 0x10) = sVar1 + *(short *)(in_A0 + 0x10);
    ((char *)(int)*(short *)(in_A0 + 0x4c))[0x7d] = '\x05';
  }
  else {
    *(undefined1 *)(in_A0 + 0x7d) = 0;
  }
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x5f) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x5f;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x027CE  */
void sub_027ce(void)

{
  short sVar1;
  int in_A0;
  undefined1 *puVar2;
  
  puVar2 = &objetos;
  sVar1 = 0x43;
  do {
    if ((puVar2[0x3a] & 1) != 0) {
      if ((*(byte *)(in_A0 + 0x30) & 1) == 0) {
        if (*(ushort *)(in_A0 + 0x10) < *(ushort *)(puVar2 + 0x10)) goto LAB_00002812;
      }
      else if (*(ushort *)(puVar2 + 0x10) <= *(ushort *)(in_A0 + 0x10)) {
LAB_00002812:
        if (((((short)(*(short *)(puVar2 + 0x10) + -0x18) <= (short)(*(short *)(in_A0 + 0x10) + 8))
             && ((short)(*(short *)(in_A0 + 0x10) + -8) <= (short)(*(short *)(puVar2 + 0x10) + 0x18)
                )) && ((short)(*(short *)(puVar2 + 0x14) + -10) <=
                       (short)(*(short *)(in_A0 + 0x14) + 0xc))) &&
           ((short)(*(short *)(in_A0 + 0x14) + -0xc) <= (short)(*(short *)(puVar2 + 0x14) + 10))) {
          return;
        }
      }
    }
    puVar2 = puVar2 + 0x80;
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) {
      return;
    }
  } while( true );
}

/* 0x0283E  */
void sub_0283e(void)

{
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D7w;
  int in_A0;
  int in_A1;
  int iVar1;
  
code_r0x0000283e:
  do {
    iVar1 = in_A1;
    in_A1 = iVar1 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      return;
    }
  } while ((*(byte *)(iVar1 + 0xba) & 1) == 0);
  if ((*(byte *)(in_A0 + 0x30) & 1) == 0) {
    if (*(ushort *)(iVar1 + 0x90) <= *(ushort *)(in_A0 + 0x10)) goto code_r0x0000283e;
  }
  else if (*(ushort *)(in_A0 + 0x10) < *(ushort *)(iVar1 + 0x90)) goto code_r0x0000283e;
  if (((((short)(*(short *)(iVar1 + 0x90) + -0x18) <= unaff_D2w) &&
       (in_D1w <= (short)(*(short *)(iVar1 + 0x90) + 0x18))) &&
      ((short)(*(short *)(iVar1 + 0x94) + -10) <= unaff_D4w)) &&
     (unaff_D3w <= (short)(*(short *)(iVar1 + 0x94) + 10))) {
    return;
  }
  goto code_r0x0000283e;
}

/* 0x0284A jog_levado_no_arremesso_do_inimigo */
void jog_levado_no_arremesso_do_inimigo(void)

{
  char cVar1;
  short sVar3;
  undefined4 uVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  sub_0354e();
  cVar1 = *(char *)(extraout_A0 + 0x4e) + -1;
  *(char *)(extraout_A0 + 0x4e) = cVar1;
  if (cVar1 == '\0') {
    if (*(char *)(extraout_A0 + 10) == '\x02') {
      sVar3 = 0x20;
      if ((*(byte *)(extraout_A0 + 0x30) & 1) != 0) {
        sVar3 = -0x20;
      }
      *(short *)(extraout_A0 + 0x10) = sVar3 + *(short *)(extraout_A0 + 0x10);
      sub_034ca();
      *(undefined2 *)(extraout_A0_00 + 0x24) = 0xfffd;
      uVar2 = 0x38000;
      if (-1 < *(short *)(extraout_A0_00 + 0x1c)) {
        uVar2 = 0xfffc8000;
      }
      *(undefined4 *)(extraout_A0_00 + 0x1c) = uVar2;
      *(undefined1 *)(extraout_A0_00 + 0x45) = 1;
      return;
    }
    *(undefined1 *)(extraout_A0 + 0x4e) = 3;
    *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
    *(undefined1 *)(extraout_A0 + 0x51) = 1;
  }
  return;
}

/* 0x028A2 jog_levado_no_arremesso_variante */
void jog_levado_no_arremesso_variante(void)

{
  byte bVar1;
  char cVar2;
  short sVar4;
  undefined4 uVar3;
  int extraout_A0;
  int extraout_A0_00;
  
  sub_0354e();
  cVar2 = *(char *)(extraout_A0 + 0x4e) + -1;
  *(char *)(extraout_A0 + 0x4e) = cVar2;
  if (cVar2 == '\0') {
    if ((*(char *)(extraout_A0 + 10) == '\0') &&
       (bVar1 = *(byte *)(extraout_A0 + 0x40), *(byte *)(extraout_A0 + 0x40) = bVar1 | 2,
       (bVar1 & 2) == 0)) {
      sVar4 = 0x1e;
      if ((*(byte *)(extraout_A0 + 0x30) & 1) != 0) {
        sVar4 = -0x1e;
      }
      *(short *)(extraout_A0 + 0x10) = sVar4 + *(short *)(extraout_A0 + 0x10);
      *(short *)(extraout_A0 + 0x18) = *(short *)(extraout_A0 + 0x18) + 8;
    }
    else {
      if (*(char *)(extraout_A0 + 10) == '\x01') {
        sVar4 = 0x20;
        if ((*(byte *)(extraout_A0 + 0x30) & 1) != 0) {
          sVar4 = -0x20;
        }
        *(short *)(extraout_A0 + 0x10) = sVar4 + *(short *)(extraout_A0 + 0x10);
        sub_034ca();
        *(undefined2 *)(extraout_A0_00 + 0x24) = 0xfffd;
        uVar3 = 0x38000;
        if (-1 < *(short *)(extraout_A0_00 + 0x1c)) {
          uVar3 = 0xfffc8000;
        }
        *(undefined4 *)(extraout_A0_00 + 0x1c) = uVar3;
        *(undefined1 *)(extraout_A0_00 + 0x45) = 1;
        return;
      }
      *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
      *(undefined1 *)(extraout_A0 + 0x51) = 1;
    }
    *(undefined1 *)(extraout_A0 + 0x4e) = 3;
  }
  return;
}

/* 0x028E2  */
void sub_028e2(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x4e) = 3;
  return;
}

/* 0x0291E jog_erguido_por_chefe */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0294E  */
void sub_0294e(void)

{
  short sVar1;
  int in_A0;
  
  if (*(char *)(int)*(short *)(in_A0 + 0x4c) != '\x01') {
    sVar1 = 0x10;
    if ((*(byte *)(in_A0 + 9) & 2) == 0) {
      sVar1 = -0x10;
    }
    *(short *)(in_A0 + 0x10) = sVar1 + *(short *)(in_A0 + 0x10);
  }
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -8;
  return;
}

/* 0x02972  */
void sub_02972(void)

{
  int in_A0;
  int extraout_A0;
  
  *(ushort *)(in_A0 + 8) = *(ushort *)(in_A0 + 8) & 2;
  *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + 0x90;
  *(undefined1 *)(in_A0 + 0x51) = 1;
  *(undefined2 *)(in_A0 + 0x4c) = 0;
  jog_velocidade_do_estado();
  *(short *)(extraout_A0 + 0x18) = *(short *)(extraout_A0 + 0x18) + -0x28;
  return;
}

/* 0x02994  */
void sub_02994(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = 0x10;
  if ((*(byte *)(in_A0 + 0x30) & 1) == 0) {
    sVar1 = -0x10;
  }
  *(short *)(in_A0 + 0x10) = sVar1 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x10;
  return;
}

/* 0x029AC  */
void sub_029ac(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = 0x20;
  if ((*(byte *)(in_A0 + 0x30) & 1) == 0) {
    sVar1 = -0x20;
  }
  *(short *)(in_A0 + 0x10) = sVar1 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x20;
  *(undefined1 *)(in_A0 + 10) = 1;
  *(undefined1 *)(in_A0 + 0x51) = 1;
  return;
}

/* 0x029D0  */
void sub_029d0(void)

{
  short sVar2;
  int iVar1;
  ushort uVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *puVar5;
  byte *pbVar6;
  bool bVar7;
  
  sVar2 = 2;
  if ((*(byte *)(in_A0 + 0x30) & 1) == 0) {
    sVar2 = -2;
  }
  *(short *)(in_A0 + 0x1c) = sVar2 + *(short *)(in_A0 + 0x1c);
  *(undefined1 *)(in_A0 + 0x40) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0xfffc0000;
  *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) & 1;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + 'r';
  treme_a_tela();
  *(undefined1 *)(extraout_A0 + 0x56) = 0;
  bVar7 = true;
  sub_0352e();
  if (bVar7) {
    return;
  }
  if (*(char *)(extraout_A0_00 + 0x30) == '\0') {
    return;
  }
  sub_106da();
  jog_larga_arma();
  *(byte *)(extraout_A0_01 + 0x59) = *(byte *)(extraout_A0_01 + 0x59) | 2;
  if (*(short *)(extraout_A0_01 + 0x4c) != 0) {
    iVar1 = 2;
    if (*(char *)(int)*(short *)(extraout_A0_01 + 0x4c) == '\x01') {
      iVar1 = 1;
    }
    *(byte *)(extraout_A0_01 + 0x37) = *(byte *)(extraout_A0_01 + 0x37) | '\x01' << iVar1;
    *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
  }
  if ((*(short *)(extraout_A0_01 + 0x7e) != 0) &&
     (uVar3 = *(ushort *)(*(short *)(extraout_A0_01 + 0x7e) + 0x10),
     *(undefined1 *)(extraout_A0_01 + 0x30) = 0, uVar3 < *(ushort *)(extraout_A0_01 + 0x10))) {
    *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
  }
  *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
  sub_02ee8();
  *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
  iVar1 = -0xdf;
  if (extraout_A0_02 != &jogador1) {
    iVar1 = -0xdc;
  }
  puVar5 = extraout_A0_02;
  if (*(char *)(iVar1 + -1) != '\0') {
    sub_10dca();
    puVar5 = extraout_A0_03;
  }
  sVar2 = 0;
  sVar4 = 10;
  pbVar6 = &vidas_p1;
  if (puVar5 != &jogador1) {
    sVar2 = 0x34;
    sVar4 = -0x1a;
    pbVar6 = &vidas_p2;
  }
  iVar1 = (int)sVar2;
  uVar3 = (ushort)*pbVar6;
  if (0xf < *pbVar6) {
    uVar3 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar1) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar1) = uVar3 * 2 + 0x6c1;
  uVar3 = (ushort)pbVar6[1];
  if (0xf < pbVar6[1]) {
    uVar3 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar1) + (int)sVar4) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar4 + iVar1) = uVar3 * 2 + 0x6c1;
  return;
}

/* 0x02A10 jog_arremessado_por_um_inimigo */
void jog_arremessado_por_um_inimigo(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x02A14 jog_preso_solta_em_seguida */
void jog_preso_solta_em_seguida(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = *(char *)(in_A0 + 0x41) + -1;
  *(char *)(in_A0 + 0x41) = cVar2;
  if (cVar2 == '\0') {
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x78;
    if (cVar2 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x02A22 jog_arremessado_pelo_outro_jogador */
void jog_arremessado_pelo_outro_jogador(void)

{
  short sVar1;
  char cVar2;
  int in_A0;
  
  cVar2 = *(char *)(in_A0 + 0x4e) + -1;
  *(char *)(in_A0 + 0x4e) = cVar2;
  if (cVar2 == '\0') {
    *(undefined1 *)(in_A0 + 0x4e) = 4;
    if (*(char *)(in_A0 + 10) == '\x02') {
      sVar1 = *(short *)(in_A0 + 0x4c);
      *(undefined2 *)(in_A0 + 0x4c) = 0;
      *(undefined1 *)(sVar1 + 0x7d) = 5;
      *(undefined2 *)(in_A0 + 0x24) = 0xfffd;
      *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x18;
      *(undefined1 *)(in_A0 + 0x41) = 2;
      cVar2 = *(char *)(in_A0 + 0x30) + '\x02';
      if (cVar2 != *(char *)(in_A0 + 0x30)) {
        *(char *)(in_A0 + 0x30) = cVar2;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
      }
      return;
    }
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    *(undefined1 *)(in_A0 + 0x51) = 1;
  }
  return;
}

/* 0x02A6E jog_no_ar_depois_do_arremesso */
void jog_no_ar_depois_do_arremesso(void)

{
  char cVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  sub_038a6();
  cVar1 = *(char *)(extraout_A0 + 10);
  anim_avanca();
  if (((*(char *)(extraout_A0_00 + 10) != cVar1) && (*(char *)(extraout_A0_00 + 10) == '\0')) &&
     (cVar1 = *(char *)(extraout_A0_00 + 0x41) + -1, *(char *)(extraout_A0_00 + 0x41) = cVar1,
     cVar1 == '\0')) {
    *(short *)(extraout_A0_00 + 0x18) = *(short *)(extraout_A0_00 + 0x18) + 0x10;
    cVar1 = *(char *)(extraout_A0_00 + 0x30) + '\x02';
    if (cVar1 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar1;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
    }
    return;
  }
  return;
}

/* 0x02ADC jog_cai_de_uma_beirada_ou_e_solto */
void jog_cai_de_uma_beirada_ou_e_solto(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x02AE0 jog_fim_da_vida */
void jog_fim_da_vida(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    sub_03448();
    sub_02b48();
  }
  return;
}

/* 0x02AF0 jog_atingido */
void jog_atingido(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  
  anim_avanca();
  cVar2 = *(char *)(extraout_A0 + 0x41) + -1;
  *(char *)(extraout_A0 + 0x41) = cVar2;
  if (cVar2 == '\0') {
    *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) & 0xfd;
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + 2;
    if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
      *(char *)(extraout_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_00 + 0x58);
      *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
        *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x02B10 jog_derrubado */
void jog_derrubado(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x02B14 jog_caido_no_chao */
void jog_caido_no_chao(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = *(char *)(in_A0 + 0x41) + -1;
  *(char *)(in_A0 + 0x41) = cVar2;
  if (cVar2 != '\0') {
    return;
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x5e;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02B20 jog_levanta */
void jog_levanta(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  anim_avanca();
  if (*(char *)(extraout_A0 + 10) == '\x04') {
    sub_04f62();
    cVar2 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 0x74;
    if (cVar2 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x02B38 jog_morrendo */
void jog_morrendo(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x02B3C jog_morto_no_chao */
void jog_morto_no_chao(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  short sVar5;
  short extraout_D1w;
  short sVar6;
  undefined1 *extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *extraout_A0_04;
  int extraout_A0_05;
  undefined1 *extraout_A0_06;
  char *pcVar7;
  bool bVar8;
  
  anim_avanca();
  cVar3 = extraout_A0_03[0x41] + -1;
  extraout_A0_03[0x41] = cVar3;
  if (cVar3 != '\0') {
    return;
  }
  pcVar7 = &vidas_p1;
  if (extraout_A0_03 != &jogador1) {
    pcVar7 = &vidas_p2;
  }
  uVar4 = sub_0b17e();
  extraout_A0_04[0x50] = uVar4;
  if (*pcVar7 == '\0') {
    *extraout_A0_04 = 0xf;
    bVar2 = extraout_A0_04[1];
    bVar8 = (bVar2 & 1) == 0;
    extraout_A0_04[1] = bVar2 | 1;
    sub_12730();
    if (!bVar8) {
      *(byte *)(extraout_A0_05 + 0x4b) = *(byte *)(extraout_A0_05 + 0x4b) | 0x80;
    }
    return;
  }
  *extraout_A0_04 = 1;
  extraout_A0_04[0x59] = extraout_A0_04[0x59] | 4;
  extraout_A0_04[1] = extraout_A0_04[1] | 1;
  bVar2 = extraout_A0_04[0x4b];
  extraout_A0_04[0x4b] = bVar2 & 0xf7;
  if ((bVar2 & 8) == 0) {
    inimigos_derruba_todos();
  }
  sub_195f6();
  sub_04f62();
  extraout_A0[0x4b] = extraout_A0[0x4b] | 1;
  extraout_A0[1] = extraout_A0[1] | 8;
  sVar6 = _fase * 10;
  bVar2 = extraout_A0[0x59];
  extraout_A0[0x59] = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(sVar6 + 0x1f2c);
    *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(sVar6 + 0x1f2e);
    *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(sVar6 + 0x1f30);
  }
  else {
    extraout_A0[1] = extraout_A0[1] & 0xfe;
    *(undefined2 *)(extraout_A0 + 0x10) = _camera_x;
    if (_fase == 7) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x100;
    }
    *(undefined2 *)(extraout_A0 + 0x14) = 0x40;
    *(undefined2 *)(extraout_A0 + 0x18) = 0;
    if (_fase == 6) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x30;
    }
    else if (_fase == 5) {
      *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + 0x28;
    }
  }
  if (extraout_A0 != &jogador1) {
    *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + -0x20;
  }
  anim_define_e_avanca();
  *(char *)(extraout_A0_00 + 0x30) = *(char *)(sVar6 + 0x1f32) + *(char *)(extraout_A0_00 + 0x30);
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(sVar6 + 0x1f33) | *(byte *)(extraout_A0_00 + 1);
  *(undefined1 *)(extraout_A0_00 + 0x28) = *(undefined1 *)(sVar6 + 0x1f34);
  *(undefined1 *)(extraout_A0_00 + 0x51) = 1;
  anim_duracao_le();
  pcVar7 = &especiais_p1;
  if (extraout_A0_01 != &jogador1) {
    pcVar7 = &especiais_p2;
  }
  if (_fase == 7) {
    *pcVar7 = '\0';
  }
  else {
    *pcVar7 = DAT_ffffff35 + '\x01';
  }
  energia_soma();
  hud_vidas_especiais();
  if (extraout_A0_02 == &jogador1) {
    sVar6 = 0;
    sVar5 = 0x1a;
  }
  else {
    sVar6 = 0x34;
    sVar5 = -10;
  }
  iVar1 = (int)sVar6;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar5) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar5) = 0x6de06df;
  sub_04d1e();
  sVar6 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar6;
  if (extraout_A0_06 != &jogador1) {
    *(short *)(iVar1 + 0xff604c) = sVar6;
    return;
  }
  *(short *)(&DAT_00ff6070 + iVar1) = sVar6;
  return;
}

/* 0x02B48  */
void sub_02b48(void)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  short extraout_D1w;
  short sVar5;
  undefined1 *extraout_A0;
  int extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *in_A0;
  undefined1 *extraout_A0_03;
  int extraout_A0_04;
  undefined1 *extraout_A0_05;
  char *pcVar6;
  bool bVar7;
  
  pcVar6 = &vidas_p1;
  if (in_A0 != &jogador1) {
    pcVar6 = &vidas_p2;
  }
  uVar3 = sub_0b17e();
  extraout_A0_03[0x50] = uVar3;
  if (*pcVar6 == '\0') {
    *extraout_A0_03 = 0xf;
    bVar2 = extraout_A0_03[1];
    bVar7 = (bVar2 & 1) == 0;
    extraout_A0_03[1] = bVar2 | 1;
    sub_12730();
    if (!bVar7) {
      *(byte *)(extraout_A0_04 + 0x4b) = *(byte *)(extraout_A0_04 + 0x4b) | 0x80;
    }
    return;
  }
  *extraout_A0_03 = 1;
  extraout_A0_03[0x59] = extraout_A0_03[0x59] | 4;
  extraout_A0_03[1] = extraout_A0_03[1] | 1;
  bVar2 = extraout_A0_03[0x4b];
  extraout_A0_03[0x4b] = bVar2 & 0xf7;
  if ((bVar2 & 8) == 0) {
    inimigos_derruba_todos();
  }
  sub_195f6();
  sub_04f62();
  extraout_A0[0x4b] = extraout_A0[0x4b] | 1;
  extraout_A0[1] = extraout_A0[1] | 8;
  sVar5 = _fase * 10;
  bVar2 = extraout_A0[0x59];
  extraout_A0[0x59] = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(sVar5 + 0x1f2c);
    *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(sVar5 + 0x1f2e);
    *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(sVar5 + 0x1f30);
  }
  else {
    extraout_A0[1] = extraout_A0[1] & 0xfe;
    *(undefined2 *)(extraout_A0 + 0x10) = _camera_x;
    if (_fase == 7) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x100;
    }
    *(undefined2 *)(extraout_A0 + 0x14) = 0x40;
    *(undefined2 *)(extraout_A0 + 0x18) = 0;
    if (_fase == 6) {
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x30;
    }
    else if (_fase == 5) {
      *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + 0x28;
    }
  }
  if (extraout_A0 != &jogador1) {
    *(short *)(extraout_A0 + 0x14) = *(short *)(extraout_A0 + 0x14) + -0x20;
  }
  anim_define_e_avanca();
  *(char *)(extraout_A0_00 + 0x30) = *(char *)(sVar5 + 0x1f32) + *(char *)(extraout_A0_00 + 0x30);
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(sVar5 + 0x1f33) | *(byte *)(extraout_A0_00 + 1);
  *(undefined1 *)(extraout_A0_00 + 0x28) = *(undefined1 *)(sVar5 + 0x1f34);
  *(undefined1 *)(extraout_A0_00 + 0x51) = 1;
  anim_duracao_le();
  pcVar6 = &especiais_p1;
  if (extraout_A0_01 != &jogador1) {
    pcVar6 = &especiais_p2;
  }
  if (_fase == 7) {
    *pcVar6 = '\0';
  }
  else {
    *pcVar6 = DAT_ffffff35 + '\x01';
  }
  energia_soma();
  hud_vidas_especiais();
  if (extraout_A0_02 == &jogador1) {
    sVar5 = 0;
    sVar4 = 0x1a;
  }
  else {
    sVar5 = 0x34;
    sVar4 = -10;
  }
  iVar1 = (int)sVar5;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar4) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar4) = 0x6de06df;
  sub_04d1e();
  sVar5 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar5;
  if (extraout_A0_05 != &jogador1) {
    *(short *)(iVar1 + 0xff604c) = sVar5;
    return;
  }
  *(short *)(&DAT_00ff6070 + iVar1) = sVar5;
  return;
}

/* 0x02BA8  */
void sub_02ba8(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A1;
  bool bVar4;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x10) == 0) {
    sub_02c74();
    return;
  }
  bVar4 = *(char *)(int)*(short *)(in_A0 + 0x4c) == '\x01';
  if ((*(byte *)(in_A0 + 0x54) & 0xc) != 0) {
    if ((*(byte *)(in_A0 + 0x54) & 4) == 0) {
      if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
LAB_00002c26:
        sub_035dc();
        if ((bVar4) && (*(undefined1 *)(extraout_A1 + 0x7d) = 7, DAT_fffffa43 != '\0')) {
          *(undefined1 *)(extraout_A1 + 0x7d) = 6;
        }
        if (*(char *)(extraout_A0 + 0x50) == '\x02') {
          if (DAT_fffffa43 != '\0') {
            *(undefined1 *)(extraout_A1 + 0x7d) = 9;
          }
          sub_02c74();
          return;
        }
        sub_02c7e();
        return;
      }
    }
    else if ((*(byte *)(in_A0 + 0x30) & 1) == 0) goto LAB_00002c26;
  }
  bVar2 = 0x6a;
  cVar3 = '\b';
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 0x40;
  if (((((bVar1 & 0x40) != 0) && (bVar1 = *(byte *)(in_A0 + 0x61), 0x69 < bVar1)) && (bVar1 < 0x6e))
     && (bVar2 = bVar1 + 2, 0x6d < bVar2)) {
    cVar3 = '\f';
  }
  if (bVar4) {
    ((char *)(int)*(short *)(in_A0 + 0x4c))[0x7d] = cVar3;
  }
  *(byte *)(in_A0 + 0x61) = bVar2;
  sub_02c74();
  return;
}

/* 0x02BE8  */
void sub_02be8(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  char unaff_D6b;
  int in_A0;
  int in_A1;
  
  bVar2 = 0x6a;
  uVar3 = 8;
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 0x40;
  if (((((bVar1 & 0x40) != 0) && (bVar1 = *(byte *)(in_A0 + 0x61), 0x69 < bVar1)) && (bVar1 < 0x6e))
     && (bVar2 = bVar1 + 2, 0x6d < bVar2)) {
    uVar3 = 0xc;
  }
  if (unaff_D6b == '\0') {
    *(undefined1 *)(in_A1 + 0x7d) = uVar3;
  }
  *(byte *)(in_A0 + 0x61) = bVar2;
  sub_02c74();
  return;
}

/* 0x02C70  */
void sub_02c70(void)

{
  char cVar1;
  char in_D0b;
  int in_A0;
  
  cVar1 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar1 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar1;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
  }
  return;
}

/* 0x02C74  */
void sub_02c74(void)

{
  char cVar1;
  char in_D0b;
  int in_A0;
  
  cVar1 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar1 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar1;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
  }
  return;
}

/* 0x02C7E  */
void sub_02c7e(void)

{
  char in_D0b;
  int in_A0;
  
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
  }
  return;
}

/* 0x02CA8  */
void sub_02ca8(void)

{
  byte *pbVar1;
  byte bVar2;
  int in_A0;
  
  pbVar1 = (byte *)(*(short *)(in_A0 + 0x4c) + 0x37);
  bVar2 = *pbVar1;
  *pbVar1 = bVar2 & 0xfd;
  if ((bVar2 & 2) != 0) {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    if (*(char *)(in_A0 + 0x60) == '\0') {
      sub_02ee8();
      return;
    }
    sub_02de6();
  }
  return;
}

/* 0x02CD2 jog_comandos_desarmado */
void jog_comandos_desarmado(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 in_ZF;
  
  jog_agarrao_testa();
  if ((((!(bool)in_ZF) || (jog_ataque_para_tras_testa(), !(bool)in_ZF)) || (jog_pulo_testa(), !(bool)in_ZF)) ||
     (jog_combo_soco(), !(bool)in_ZF)) {
    return;
  }
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(extraout_A0 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
    *(char *)(extraout_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x02CEC  */
void sub_02cec(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  switch(*(byte *)(in_A0 + 0x54) & 0xf) {
  case 0:
    if (*(byte *)(in_A0 + 0x30) < 6) {
      return;
    }
    cVar2 = '\x02';
    goto sub_02ee8;
  case 1:
  case 3:
    cVar2 = '\n';
    goto sub_02e98;
  case 2:
    cVar2 = '\x0e';
sub_02e98:
    bVar1 = *(byte *)(in_A0 + 0x58);
    *(byte *)(in_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
      *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
      *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
    }
sub_02ee8:
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + cVar2;
    goto sub_02ef2;
  case 4:
    cVar2 = '\a';
    break;
  case 5:
  case 7:
    cVar2 = '\t';
    break;
  case 6:
    cVar2 = '\r';
    break;
  case 8:
  case 0xc:
    cVar2 = '\x06';
    break;
  default:
    cVar2 = '\b';
    break;
  case 10:
  case 0xe:
    cVar2 = '\f';
  }
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
sub_02ef2:
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02D20 jog_comandos_armado */
void jog_comandos_armado(void)

{
  byte bVar1;
  char cVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 in_ZF;
  
  jog_agarrao_testa();
  if ((((!(bool)in_ZF) || (jog_ataque_para_tras_testa(), !(bool)in_ZF)) || (sub_03010(), !(bool)in_ZF)) ||
     (sub_03084(), !(bool)in_ZF)) {
    return;
  }
  if ((*(char *)(*(short *)(extraout_A0 + 0x5e) + 0x30) != '\x04') ||
     (extraout_A0 != *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x52))) {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
    switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
    case 0:
      if (*(byte *)(extraout_A0 + 0x30) < 6) {
        return;
      }
      cVar2 = '\x02';
      goto sub_02ee8;
    case 1:
    case 3:
      cVar2 = '\n';
      goto sub_02e98;
    case 2:
      cVar2 = '\x0e';
sub_02e98:
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
      if ((bVar1 & 1) != 0) {
        *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
        *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
        *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
      }
sub_02ee8:
      cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
      goto sub_02ef2;
    case 4:
      cVar2 = '\a';
      break;
    case 5:
    case 7:
      cVar2 = '\t';
      break;
    case 6:
      cVar2 = '\r';
      break;
    case 8:
    case 0xc:
      cVar2 = '\x06';
      break;
    default:
      cVar2 = '\b';
      break;
    case 10:
    case 0xe:
      cVar2 = '\f';
    }
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02ef2:
    if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
      *(char *)(extraout_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    return;
  }
  switch(*(byte *)(extraout_A0 + 0x54) & 0xf) {
  case 0:
    cVar2 = '0';
    goto sub_02de6;
  case 1:
  case 3:
    cVar2 = '6';
    goto sub_02dae;
  case 2:
    cVar2 = ':';
sub_02dae:
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
    if ((bVar1 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
      *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
    }
sub_02de6:
    cVar2 = (*(byte *)(extraout_A0 + 0x30) & 1) + cVar2;
    goto sub_02df0;
  case 4:
    cVar2 = '3';
    break;
  case 5:
  case 7:
    cVar2 = '5';
    break;
  case 6:
    cVar2 = '9';
    break;
  case 8:
  case 0xc:
    cVar2 = '2';
    break;
  default:
    cVar2 = '4';
    break;
  case 10:
  case 0xe:
    cVar2 = '8';
  }
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 2;
    *(undefined1 *)(extraout_A0 + 0x5a) = *(undefined1 *)(extraout_A0 + 10);
    *(undefined1 *)(extraout_A0 + 0x5b) = *(undefined1 *)(extraout_A0 + 0xd);
  }
sub_02df0:
  if (cVar2 != *(char *)(extraout_A0 + 0x30)) {
    *(char *)(extraout_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02D8C  */
void sub_02d8c(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x30;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02D90  */
void sub_02d90(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '5') {
    *(undefined1 *)(in_A0 + 0x30) = 0x35;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02D94  */
void sub_02d94(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '4') {
    *(undefined1 *)(in_A0 + 0x30) = 0x34;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02D98  */
void sub_02d98(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '9') {
    *(undefined1 *)(in_A0 + 0x30) = 0x39;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02D9C  */
void sub_02d9c(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '8') {
    *(undefined1 *)(in_A0 + 0x30) = 0x38;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DA0  */
void sub_02da0(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '3') {
    *(undefined1 *)(in_A0 + 0x30) = 0x33;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DA4  */
void sub_02da4(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '2') {
    *(undefined1 *)(in_A0 + 0x30) = 0x32;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DA8  */
void sub_02da8(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x36;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DAC  */
void sub_02dac(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0x3a;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DAE  */
void sub_02dae(void)

{
  byte bVar1;
  char cVar2;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DCA  */
void sub_02dca(void)

{
  byte bVar1;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DE6  */
void sub_02de6(void)

{
  byte bVar1;
  char cVar2;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02DF0  */
void sub_02df0(void)

{
  byte bVar1;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  sub_02e32();
  return;
}

/* 0x02E32  */
void sub_02e32(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(ushort *)(in_A0 + 8) & 0xfffc;
  if ((uVar1 == 0x28) || (uVar1 == 0x30)) {
    if (*(char *)(in_A0 + 0x60) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00002e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(*(short *)((short)(CONCAT11((char)(uVar1 >> 8),*(char *)(in_A0 + 0x60) + -8) * 2) +
                           0x2e5a) + 0x2e5a))();
      return;
    }
  }
  return;
}

/* 0x02E64  */
void sub_02e64(void)

{
  return;
}

/* 0x02E66  */
void sub_02e66(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + 4;
  return;
}

/* 0x02E6C  */
void sub_02e6c(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  if (5 < *(byte *)(in_A0 + 0x30)) {
    cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 2;
    if (cVar2 != *(char *)(in_A0 + 0x30)) {
      *(char *)(in_A0 + 0x30) = cVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar1 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
      if ((bVar1 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    return;
  }
  return;
}

/* 0x02E7A  */
void sub_02e7a(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\t') {
    *(undefined1 *)(in_A0 + 0x30) = 9;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E7E  */
void sub_02e7e(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\b') {
    *(undefined1 *)(in_A0 + 0x30) = 8;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E82  */
void sub_02e82(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\r') {
    *(undefined1 *)(in_A0 + 0x30) = 0xd;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E86  */
void sub_02e86(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\f') {
    *(undefined1 *)(in_A0 + 0x30) = 0xc;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E8A  */
void sub_02e8a(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\a') {
    *(undefined1 *)(in_A0 + 0x30) = 7;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E8E  */
void sub_02e8e(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (*(char *)(in_A0 + 0x30) != '\x06') {
    *(undefined1 *)(in_A0 + 0x30) = 6;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E92  */
void sub_02e92(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 10;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E96  */
void sub_02e96(void)

{
  byte bVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + 0xe;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02E98  */
void sub_02e98(void)

{
  byte bVar1;
  char cVar2;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02EB4  */
void sub_02eb4(void)

{
  byte bVar1;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 | 1;
  if ((bVar1 & 1) != 0) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = *(undefined1 *)(in_A0 + 10);
    *(undefined1 *)(in_A0 + 0x5b) = *(undefined1 *)(in_A0 + 0xd);
  }
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02ED0  */
void sub_02ed0(void)

{
  byte bVar1;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  if ((*(short *)(in_A0 + 0x7e) != 0) &&
     (*(ushort *)(*(short *)(in_A0 + 0x7e) + 0x10) <= *(ushort *)(in_A0 + 0x10))) {
    in_D0b = in_D0b + '\x01';
  }
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02EE8  */
void sub_02ee8(void)

{
  byte bVar1;
  char cVar2;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  cVar2 = (*(byte *)(in_A0 + 0x30) & 1) + in_D0b;
  if (cVar2 != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = cVar2;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02EF2  */
void sub_02ef2(void)

{
  byte bVar1;
  char in_D0b;
  int in_A0;
  int extraout_A0;
  
  if (in_D0b != *(char *)(in_A0 + 0x30)) {
    *(char *)(in_A0 + 0x30) = in_D0b;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0 + 0x58);
    *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
      *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
    }
  }
  return;
}

/* 0x02FCC jog_pulo_testa */
void jog_pulo_testa(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x20) != 0) {
    sub_035d6();
    sub_02ee8();
  }
  return;
}

/* 0x02FE2  */
void sub_02fe2(void)

{
  return;
}

/* 0x02FE4  */
void sub_02fe4(void)

{
  int in_A0;
  int extraout_A0;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x20) != 0) {
    sub_035d6();
    *(bool *)(extraout_A0 + 0x4a) = 0x65 < *(byte *)(extraout_A0 + 0x30);
    sub_02c74();
  }
  return;
}

/* 0x03010  */
void sub_03010(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x20) != 0) {
    sub_035d6();
    sub_02de6();
  }
  return;
}

/* 0x03028 jog_combo_soco */
void jog_combo_soco(void)

{
  byte bVar1;
  int in_A0;
  int extraout_A0;
  bool bVar2;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar1 & 0xdf;
  if ((bVar1 & 0x20) == 0) {
    if ((*(byte *)(in_A0 + 0x55) & 0x10) == 0) {
      return;
    }
  }
  else {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    *(undefined1 *)(in_A0 + 0x5a) = 1;
    *(undefined1 *)(in_A0 + 0x5b) = 2;
  }
  bVar2 = false;
  jog_procura_item();
  if (!bVar2) {
    return;
  }
  bVar1 = *(byte *)(extraout_A0 + 0x59);
  *(byte *)(extraout_A0 + 0x59) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xfd;
    bVar1 = (*(byte *)(extraout_A0 + 0x5d) & 0xfe) + 2;
    if (bVar1 < 0x20) goto LAB_00003078;
  }
  *(undefined1 *)(extraout_A0 + 0x5c) = 0x10;
  bVar1 = 0x18;
LAB_00003078:
  *(byte *)(extraout_A0 + 0x5d) = bVar1;
  sub_02ee8();
  return;
}

/* 0x03084  */
void sub_03084(void)

{
  char cVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  char *pcVar4;
  bool bVar5;
  
  bVar5 = (*(byte *)(in_A0 + 0x55) & 0x10) == 0;
  if ((!bVar5) && (jog_procura_item(), bVar5)) {
    cVar1 = *(char *)(extraout_A0 + 0x60);
    if ((cVar1 == '\n') || (cVar1 == '\v')) {
      sub_035d6();
    }
    else if ((cVar1 != '\f') && (cVar1 != '\t')) {
      pcVar4 = &objetos;
      sVar3 = 0x1f;
      do {
        if ((*pcVar4 != '\0') && (*pcVar4 != '\x16')) {
          uVar2 = *(ushort *)(pcVar4 + 0x10) - *(ushort *)(extraout_A0 + 0x10);
          if (*(ushort *)(pcVar4 + 0x10) < *(ushort *)(extraout_A0 + 0x10)) {
            if ((*(byte *)(extraout_A0 + 0x30) & 1) != 0) {
              uVar2 = -uVar2;
              goto sub_03106;
            }
          }
          else if ((*(byte *)(extraout_A0 + 0x30) & 1) == 0) {
sub_03106:
            if (((uVar2 < 0x90) &&
                ((ushort)(*(short *)(extraout_A0 + 0x14) - 0xcU) <= *(ushort *)(pcVar4 + 0x14))) &&
               (*(ushort *)(pcVar4 + 0x14) < (ushort)(*(short *)(extraout_A0 + 0x14) + 0xcU)))
            break;
          }
        }
        pcVar4 = pcVar4 + 0x80;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
    }
    sub_02de6();
  }
  return;
}

/* 0x03106  */
void sub_03106(void)

{
  ushort uVar1;
  ushort in_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort unaff_D4w;
  short unaff_D7w;
  int in_A0;
  char *in_A1;
  char *pcVar2;
  
code_r0x00003106:
  do {
    if (((unaff_D4w < 0x90) && (unaff_D2w <= *(ushort *)(in_A1 + 0x14))) &&
       (*(ushort *)(in_A1 + 0x14) < unaff_D3w)) {
sub_0312e:
      sub_02de6();
      return;
    }
    do {
      while( true ) {
        do {
          pcVar2 = in_A1;
          in_A1 = pcVar2 + 0x80;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) goto sub_0312e;
        } while ((*in_A1 == '\0') || (*in_A1 == '\x16'));
        uVar1 = *(ushort *)(pcVar2 + 0x90);
        unaff_D4w = uVar1 - in_D1w;
        if (uVar1 < in_D1w) break;
        if ((*(byte *)(in_A0 + 0x30) & 1) == 0) goto code_r0x00003106;
      }
    } while ((*(byte *)(in_A0 + 0x30) & 1) == 0);
    unaff_D4w = -unaff_D4w;
  } while( true );
}

/* 0x0312E  */
void sub_0312e(void)

{
  sub_02de6();
  return;
}

/* 0x03136 jog_procura_item */
void jog_procura_item(void)

{
  short sVar1;
  int in_A0;
  byte *pbVar2;
  
  if ((*(byte *)(in_A0 + 0x30) & 0xfe) != 0x28) {
    pbVar2 = &objetos;
    sVar1 = 0x43;
    do {
      if (((((short)(*(short *)(in_A0 + 0x10) + -0x14) <= *(short *)(pbVar2 + 0x10)) &&
           (*(short *)(pbVar2 + 0x10) <= (short)(*(short *)(in_A0 + 0x10) + 0x14))) &&
          ((short)(*(short *)(in_A0 + 0x14) + -0x10) <= *(short *)(pbVar2 + 0x14))) &&
         (((*(short *)(pbVar2 + 0x14) <= (short)(*(short *)(in_A0 + 0x14) + 0x10) &&
           ((short)(*(short *)(in_A0 + 0x18) + -8) <= *(short *)(pbVar2 + 0x18))) &&
          (*(short *)(pbVar2 + 0x18) <= *(short *)(in_A0 + 0x18))))) {
        if (((7 < *pbVar2) && (*pbVar2 < 0xd)) && ((pbVar2[0x51] == 0 && (pbVar2[0x50] < 3)))) {
          if (*(char *)(in_A0 + 0x60) != '\0') {
            *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
          }
          *(byte *)(in_A0 + 0x60) = *pbVar2;
          *(short *)(in_A0 + 0x5e) = (short)pbVar2;
LAB_000031da:
          *(short *)(pbVar2 + 0x52) = (short)in_A0;
          pbVar2[0x51] = 1;
          sub_02de6();
          return;
        }
        if (((((*pbVar2 == 0x47) || (*pbVar2 == 0x4b)) || (*pbVar2 == 0x4c)) ||
            ((*pbVar2 == 0x4f || (*pbVar2 == 0x3f)))) || (*pbVar2 == 0x40)) goto LAB_000031da;
      }
      pbVar2 = pbVar2 + 0x80;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}


//@@ 3202 sub_03202 SEM_FUNCAO

/* 0x0322A jog_ataque_para_tras_testa */
void jog_ataque_para_tras_testa(void)

{
  int in_A0;
  
  if (((*(byte *)(in_A0 + 0x54) & 0x10) != 0) &&
     (((*(byte *)(in_A0 + 0x55) & 0x20) != 0 ||
      (((*(byte *)(in_A0 + 0x54) & 0x20) != 0 && ((*(byte *)(in_A0 + 0x55) & 0x10) != 0)))))) {
    sub_02ee8();
  }
  return;
}


//@@ 3244 sub_03244 SEM_FUNCAO

/* 0x03266 jog_agarrao_testa */
void jog_agarrao_testa(void)

{
  undefined1 uVar1;
  int in_A0;
  int extraout_A0;
  char *pcVar2;
  
  if (*(char *)(in_A0 + 0x7c) != '\x03') {
    return;
  }
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0x7f;
  pcVar2 = (char *)(int)*(short *)(in_A0 + 0x7e);
  if (((byte)*(ushort *)(in_A0 + 8) & 2) == ((byte)*(undefined2 *)(pcVar2 + 8) & 2)) {
    if ((*(ushort *)(in_A0 + 8) & 2) == 0) {
      if (*(ushort *)(pcVar2 + 0x10) < *(ushort *)(in_A0 + 0x10)) {
sub_032a2:
        if (*pcVar2 == '\x01') {
          pcVar2[0x7d] = '\x05';
        }
        *(undefined1 *)(in_A0 + 0x7d) = 0;
        return;
      }
    }
    else if (*(ushort *)(in_A0 + 0x10) <= *(ushort *)(pcVar2 + 0x10)) goto sub_032a2;
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(in_A0 + 0x7d) = uVar1;
  *(short *)(in_A0 + 0x4c) = *(short *)(in_A0 + 0x7e);
  sub_02c74();
  *(undefined1 *)(extraout_A0 + 99) = 3;
  return;
}

/* 0x032A2  */
void sub_032a2(void)

{
  int in_A0;
  char *in_A1;
  
  if (*in_A1 == '\x01') {
    in_A1[0x7d] = '\x05';
  }
  *(undefined1 *)(in_A0 + 0x7d) = 0;
  return;
}

/* 0x032C2  */
void sub_032c2(void)

{
  undefined1 in_D1b;
  int in_A0;
  int extraout_A0;
  undefined2 in_A1w;
  
  *(undefined1 *)(in_A0 + 0x7d) = in_D1b;
  *(undefined2 *)(in_A0 + 0x4c) = in_A1w;
  sub_02c74();
  *(undefined1 *)(extraout_A0 + 99) = 3;
  return;
}

/* 0x032D8  */
void sub_032d8(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)((short)(ushort)(*(byte *)(in_A0 + 0x30) >> 1) + 0x32f2);
  if (-1 < cVar1) {
    *(char *)(in_A0 + 0x7d) = cVar1;
    return;
  }
  *(undefined1 *)(in_A0 + 0x7d) = 0;
  return;
}

/* 0x0333E  */
void sub_0333e(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  
  if ((*(byte *)(in_A0 + 0x59) & 2) != 0) {
    return;
  }
  if ((0x4f < *(byte *)(in_A0 + 0x30)) && (*(byte *)(in_A0 + 0x30) < 0x60)) {
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) | 2;
    return;
  }
  if ((*(short *)(in_A0 + 0x32) < 0) || (*(short *)(in_A0 + 0x32) == 0)) {
    if (*(char *)(in_A0 + 0x30) != '\0') {
      sub_106da();
      jog_larga_arma();
      *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 2;
      if (*(short *)(extraout_A0 + 0x4c) != 0) {
        iVar2 = 2;
        if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
          iVar2 = 1;
        }
        *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | '\x01' << iVar2;
        *(undefined2 *)(extraout_A0 + 0x4c) = 0;
      }
      if ((*(short *)(extraout_A0 + 0x7e) != 0) &&
         (uVar4 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10),
         *(undefined1 *)(extraout_A0 + 0x30) = 0, uVar4 < *(ushort *)(extraout_A0 + 0x10))) {
        *(undefined1 *)(extraout_A0 + 0x30) = 1;
      }
      *(undefined1 *)(extraout_A0 + 0x40) = 0;
      sub_02ee8();
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
      iVar2 = -0xdf;
      if (extraout_A0_00 != &jogador1) {
        iVar2 = -0xdc;
      }
      puVar6 = extraout_A0_00;
      if (*(char *)(iVar2 + -1) != '\0') {
        sub_10dca();
        puVar6 = extraout_A0_01;
      }
      sVar3 = 0;
      sVar5 = 10;
      pbVar8 = &vidas_p1;
      if (puVar6 != &jogador1) {
        sVar3 = 0x34;
        sVar5 = -0x1a;
        pbVar8 = &vidas_p2;
      }
      iVar2 = (int)sVar3;
      uVar4 = (ushort)*pbVar8;
      if (0xf < *pbVar8) {
        uVar4 = 9;
      }
      *(ushort *)(&DAT_00ff6020 + iVar2) = uVar4 * 2 + 0x6c0;
      *(ushort *)(&DAT_00ff6070 + iVar2) = uVar4 * 2 + 0x6c1;
      uVar4 = (ushort)pbVar8[1];
      if (0xf < pbVar8[1]) {
        uVar4 = 9;
      }
      *(ushort *)((int)(&DAT_00ff6020 + iVar2) + (int)sVar5) = uVar4 * 2 + 0x6c0;
      *(ushort *)(&DAT_00ff6070 + sVar5 + iVar2) = uVar4 * 2 + 0x6c1;
      return;
    }
    return;
  }
  if (*(char *)(in_A0 + 0x7c) != '\x01') {
    return;
  }
  *(undefined1 *)(in_A0 + 0x37) = 0;
  if (*(short *)(in_A0 + 0x4c) != 0) {
    pcVar7 = (char *)(int)*(short *)(in_A0 + 0x4c);
    if (*pcVar7 == '\x01') {
      pcVar7[0x7d] = '\x05';
      *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
    }
    else {
      if ((*(byte *)(in_A0 + 0x30) < 0x78) || (0x7d < *(byte *)(in_A0 + 0x30))) {
        bVar1 = *(byte *)(in_A0 + 0x7d);
        *(undefined1 *)(in_A0 + 0x7d) = 5;
        goto sub_033be;
      }
      pcVar7[0x37] = pcVar7[0x37] | 4;
    }
  }
  bVar1 = *(byte *)(in_A0 + 0x7d);
sub_033be:
                    /* WARNING: Could not recover jumptable at 0x000033c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)((ushort)bVar1 * 2) + 0x33c8) + 0x33c8))();
  return;
}

/* 0x033B8  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00003446) overlaps instruction at (ram,0x00003440)
    */
byte * sub_033b8(void)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  byte bVar6;
  ushort uVar5;
  byte bVar7;
  byte *pbVar4;
  short in_D1w;
  short sVar8;
  short unaff_D2w;
  short unaff_D3w;
  ushort unaff_D4w;
  short unaff_D5w;
  short sVar9;
  short unaff_D6w;
  uint uVar10;
  uint unaff_D7;
  uint *in_A0;
  uint *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar11;
  uint *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  uint *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  uint *extraout_A0_10;
  int extraout_A0_11;
  uint *extraout_A0_12;
  uint *extraout_A0_13;
  uint *extraout_A0_14;
  uint *puVar12;
  char *extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  uint *extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  int extraout_A0_32;
  byte *in_A1;
  uint *extraout_A1;
  byte *extraout_A1_00;
  byte *extraout_A1_01;
  byte *pbVar13;
  int extraout_A1_02;
  uint *unaff_A2;
  int unaff_A3;
  uint *unaff_A4;
  byte *pbVar14;
  ushort *unaff_A5;
  byte *unaff_A6;
  bool bVar15;
  undefined1 uVar16;
  
code_r0x000033b8:
  bVar7 = *(byte *)((int)in_A0 + 0x7d);
  pbVar14 = in_A1;
sub_033be:
  uVar5 = *(ushort *)((short)((ushort)bVar7 * 2) + 0x33c8);
  in_A1 = (byte *)(uint)uVar5;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(bVar7) {
  case 0:
    bVar15 = in_A0[9] == 0;
    if (!bVar15) goto LAB_000034a6;
    in_A1 = (byte *)jog_recebe_dano();
    in_A0 = extraout_A0_02;
    if (bVar15) {
      sub_035d6();
      jog_larga_arma();
      *(byte *)(extraout_A0_03 + 0x59) = *(byte *)(extraout_A0_03 + 0x59) | 2;
      pbVar14 = (byte *)sub_02ed0();
      *(undefined1 *)(extraout_A0_04 + 0x41) = 10;
      iVar3 = extraout_A0_04;
      goto code_r0x0000357c;
    }
    break;
  case 1:
LAB_000034a6:
    sub_035d6();
    *(byte *)(extraout_A0_05 + 0x30) = *(byte *)(extraout_A0_05 + 0x30) & 0xfe;
    uVar5 = *(ushort *)(*(short *)(extraout_A0_05 + 0x7e) + 0x10);
    bVar15 = *(ushort *)(extraout_A0_05 + 0x10) == uVar5;
    if (uVar5 <= *(ushort *)(extraout_A0_05 + 0x10)) {
      cVar1 = *(char *)(extraout_A0_05 + 0x30) + '\x01';
      *(char *)(extraout_A0_05 + 0x30) = cVar1;
      bVar15 = cVar1 == '\0';
    }
    in_A1 = (byte *)jog_recebe_dano();
    in_A0 = extraout_A0_06;
    if (bVar15) {
      *(byte *)((int)extraout_A0_06 + 0x59) = *(byte *)((int)extraout_A0_06 + 0x59) | 2;
      jog_larga_arma();
      pbVar14 = (byte *)sub_02ee8();
      *(undefined4 *)(extraout_A0_07 + 0x24) = 0xfffb0000;
      iVar3 = extraout_A0_07;
code_r0x0000357c:
      if (*(short *)(iVar3 + 0x4c) != 0) {
        *(undefined2 *)(iVar3 + 0x4c) = 0;
      }
      *(undefined1 *)(iVar3 + 0x40) = 0;
      return pbVar14;
    }
    break;
  case 2:
    goto sub_034ec;
  case 3:
sub_034ec:
    jog_larga_arma();
    sub_02ee8();
    pbVar14 = (byte *)sub_0357c();
    *(undefined2 *)(extraout_A0_08 + 0x4c) = *(undefined2 *)(extraout_A0_08 + 0x7e);
    *(undefined4 *)(extraout_A0_08 + 0x24) = 0;
    return pbVar14;
  default:
    return in_A1;
  case 0xd:
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    uVar5 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0x7df8);
    in_A1 = (byte *)(uint)uVar5;
    uVar16 = (undefined1)(uVar5 >> 8);
    pbVar14 = in_A1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(*(byte *)(in_A0 + 0xc)) {
    case 0:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
      *(undefined2 *)(in_A0 + 4) = 0x300;
      *(undefined2 *)(in_A0 + 5) = 1;
      *(undefined2 *)(in_A0 + 6) = 0xa0;
      goto sub_06abc;
    case 1:
      return in_A1;
    case 2:
    case 0x1d:
      goto code_r0x00000028;
    case 3:
    case 0x1b:
    case 7:
    case 0x3b:
    case 0x3c:
code_r0x00000014:
code_r0x00000018:
code_r0x00000028:
      break;
    default:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 5:
    case 8:
    case 0xb:
      goto code_r0x0000317c;
    case 6:
      *pcRamffff9fbf = *pcRamffff9fbf + '\x03';
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 10:
    case 0x3e:
    case 0x3f:
      goto code_r0x00000014;
    case 0xc:
      goto code_r0x000000a0;
    case 0xd:
    case 0x41:
    case 0x42:
      goto code_r0x00000018;
    case 0xe:
    case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
    case 0x15:
    case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
    case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x11:
    case 0x16:
    case 0x23:
    case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12:
      goto code_r0x0000eca0;
    case 0x13:
    case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x14:
      sVar9 = unaff_D2w + in_D1w;
      if (((short)uVar5 < sVar9) || (sVar9 = unaff_D3w + sVar9, sVar9 < (short)uVar5)) {
        *(short *)(in_A0 + 4) = sVar9;
      }
      sVar9 = 2;
      uVar5 = *(ushort *)(in_A0 + 5);
      if (1 < (short)uVar5) {
        sVar9 = 0x70;
        if (_fase == 6) {
          sVar9 = 0xa0;
        }
        if ((short)uVar5 <= sVar9) {
          return (byte *)(uint)uVar5;
        }
      }
      *(short *)(in_A0 + 5) = sVar9;
      return (byte *)(uint)uVar5;
    case 0x17:
      if ((*(short *)((int)in_A0 + 0x32) < 0) || (*(short *)((int)in_A0 + 0x32) == 0))
      goto LAB_000033e4;
      if (*(byte *)(in_A0 + 0x1f) != 1) {
        return in_A1;
      }
      *(byte *)((int)in_A0 + 0x37) = 0;
      if (*(short *)(in_A0 + 0x13) != 0) {
        in_A1 = (byte *)(int)*(short *)(in_A0 + 0x13);
        if (*in_A1 == 1) {
          in_A1[0x7d] = 5;
          *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
        }
        else {
          if ((*(byte *)(in_A0 + 0xc) < 0x78) || (0x7d < *(byte *)(in_A0 + 0xc))) goto LAB_000033aa;
          in_A1[0x37] = in_A1[0x37] | 4;
        }
      }
      goto code_r0x000033b8;
    case 0x18:
      *(byte *)(in_A0 + 0x18) = 8;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
sub_06abc:
      pbVar14 = (byte *)0x6e84c;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x40;
      sVar9 = 0;
anim_define_e_avanca:
      *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
      in_A0[1] = (uint)pbVar14;
      ((byte *)((int)in_A0 + 0xe))[0] = 0;
      ((byte *)((int)in_A0 + 0xe))[1] = 0;
      *(short *)(in_A0 + 2) = sVar9;
      *(byte *)((int)in_A0 + 10) = 0;
      sVar9 = *(short *)(pbVar14 + sVar9);
      pbVar13 = pbVar14 + sVar9 + 1;
      *(byte *)(in_A0 + 3) = *pbVar13;
      *(byte *)((int)in_A0 + 0xd) = *pbVar13;
      pbVar4 = (byte *)(*(ushort *)(pbVar14 + sVar9 + 2) & 0xffff7fff);
      pbVar13 = pbVar13 + (short)pbVar4;
      if ((*(ushort *)(pbVar14 + sVar9 + 2) & 0x8000) != 0) {
        pbVar13 = pbVar13 + 2;
      }
      *(byte *)((int)in_A0 + 2) = *pbVar13;
      *(byte *)((int)in_A0 + 3) = pbVar13[1];
      return pbVar4;
    case 0x19:
      bVar7 = *(byte *)(in_A0 + 0x18) - 1;
      *(byte *)(in_A0 + 0x18) = bVar7;
      if (bVar7 != 0) {
        return in_A1;
      }
      DAT_fffffa0d = 1;
      if (*(byte *)in_A0 == 0x45) {
        in_A1 = (byte *)sub_095e8();
        in_A0 = extraout_A0_12;
      }
      goto sub_103d0;
    case 0x1a:
      sub_07f00();
      _tab_sprites = 0;
      mapa_bytes_carrega();
      mapa_bytes_carrega();
      sub_011d4();
      sub_012e4();
      pbVar14 = (byte *)sub_01370();
      if (DAT_fffffa7b != '\0') {
        sub_013e6();
        sub_0145a();
        pbVar14 = (byte *)mapa_bytes_carrega();
      }
      _DAT_fffffb0e = _DAT_fffffb0e + 2;
      return pbVar14;
    case 0x1c:
    case 0x26:
      break;
    case 0x24:
      pbVar14 = (byte *)((int)in_A0 + (short)uVar5 + 1);
      *pbVar14 = *pbVar14 | 0xe8;
      pbVar14 = (byte *)((int)in_A1 * 2 + -0x18);
      *pbVar14 = *pbVar14 | 0x75;
      bVar7 = (byte)uVar5 | 0x31;
      bVar15 = (int)((uint)bVar7 << 0x18) < 0;
      if (bVar7 != 0) goto LAB_0000ecb2;
      *(byte *)(in_A0 + 0x14) = 8;
      anim_define_virado_ao_alvo();
      in_A1 = (byte *)(int)*(short *)((int)extraout_A0_28 + 0x42);
      in_A0 = extraout_A0_28;
code_r0x0000eca0:
      *(undefined2 *)(in_A0 + 0x15) = *(undefined2 *)(in_A1 + 0x1c);
      *(byte *)((int)in_A0 + 0x51) = 5;
      *(byte *)((int)in_A0 + 0x52) = 0x30;
      bVar15 = false;
LAB_0000ecb2:
      pbVar14 = (byte *)contato_troca_estado();
      if (!bVar15) {
        vira_para_o_alvo();
        if (*(char *)(extraout_A0_29 + 0x40) != '\0') {
          uVar5 = *(short *)(extraout_A1_02 + 0x10) - *(short *)(extraout_A0_29 + 0x10);
          if ((int)((uint)uVar5 << 0x10) < 0) {
            uVar5 = -uVar5;
          }
          if (uVar5 < 0x40) {
            *(undefined2 *)(extraout_A0_29 + 0x30) = 0xc00;
            return (byte *)(uint)uVar5;
          }
        }
        uVar5 = *(ushort *)(extraout_A1_02 + 0x1c);
        pbVar14 = (byte *)(uint)uVar5;
        if ((uVar5 == *(ushort *)(extraout_A0_29 + 0x54)) ||
           (cVar1 = *(char *)(extraout_A0_29 + 0x51) + -1, *(char *)(extraout_A0_29 + 0x51) = cVar1,
           iVar3 = extraout_A0_29, cVar1 != '\0')) {
          *(ushort *)(extraout_A0_29 + 0x54) = uVar5;
          uVar16 = uVar5 == 0;
          ponto_ao_lado_com_recuo();
          pbVar14 = (byte *)vai_ao_ponto();
          if ((bool)uVar16) {
            *(byte *)(extraout_A0_30 + 1) = *(byte *)(extraout_A0_30 + 1) | 4;
            pbVar14 = (byte *)sub_09fe6();
            if (*(char *)(extraout_A0_31 + 0x50) != '\0') {
              *(char *)(extraout_A0_31 + 0x50) = *(char *)(extraout_A0_31 + 0x50) + -1;
              return pbVar14;
            }
            bVar7 = *(byte *)(extraout_A0_31 + 1);
            bVar15 = (bVar7 & 4) == 0;
            *(byte *)(extraout_A0_31 + 1) = bVar7 | 4;
            cenario_colisao_le();
            if (bVar15) {
              *(int *)(extraout_A0_25 + 0x24) = *(int *)(extraout_A0_25 + 0x24) + 0x12000;
              if (((*(byte *)(extraout_A0_25 + 0x25) & 0x80) == 0) &&
                 (0xfffff < *(uint *)(extraout_A0_25 + 0x24))) {
                *(undefined4 *)(extraout_A0_25 + 0x24) = 0x100000;
              }
              iVar3 = *(int *)(extraout_A0_25 + 0x24) + *(int *)(extraout_A0_25 + 0x18);
              *(int *)(extraout_A0_25 + 0x18) = iVar3;
              bVar15 = iVar3 == 0;
              cenario_colisao_le();
              if (bVar15) {
                if (0xff < unaff_D6w) {
                  extraout_A0_15[1] = extraout_A0_15[1] | 0x10;
                }
                if (*(short *)(extraout_A0_15 + 0x18) < 0xfc) {
                  return (byte *)0x0;
                }
              }
              else if (*(short *)(extraout_A0_15 + 0x18) < 0xfd) {
                if (((*(ushort *)(extraout_A0_15 + 8) & 0xfffd) == 4) &&
                   (0xd < (ushort)(*(short *)(extraout_A0_15 + 0x18) - unaff_D6w))) {
                  if (unaff_D6w != 0) {
                    return (byte *)0x0;
                  }
                }
                else {
                  *(short *)(extraout_A0_15 + 0x18) = unaff_D6w;
                  if (unaff_D6w != 0) {
                    return (byte *)0x1;
                  }
                }
              }
              if (*extraout_A0_15 != '(') {
                sub_0997e();
                sub_095e8();
                *(undefined2 *)(extraout_A0_16 + 0x30) = 0x600;
              }
              return (byte *)0x0;
            }
            pbVar14 = (byte *)sub_0ad18();
            iVar3 = extraout_A0_26;
            if ((unaff_D6w != 0) && (uVar16 = unaff_D6w == 0xf0, unaff_D6w < 0xf1)) {
              sub_09f96();
              pbVar14 = (byte *)colisao_com_objetos();
              if ((bool)uVar16) {
                return pbVar14;
              }
              iVar3 = extraout_A0_27;
              if (*(char *)(extraout_A0_27 + 0x30) == '\a') {
                *(undefined2 *)(extraout_A0_27 + 0x30) = 0x100;
                return pbVar14;
              }
            }
            *(undefined2 *)(iVar3 + 0x30) = 0x700;
            return pbVar14;
          }
          cVar1 = *(char *)(extraout_A0_30 + 0x52) + -1;
          *(char *)(extraout_A0_30 + 0x52) = cVar1;
          iVar3 = extraout_A0_30;
          if (cVar1 != '\0') {
            *(byte *)(extraout_A0_30 + 1) = *(byte *)(extraout_A0_30 + 1) & 0xfb;
            *(undefined1 *)(extraout_A0_30 + 0x50) = 8;
            *(undefined1 *)(extraout_A0_30 + 10) = 1;
            *(undefined1 *)(extraout_A0_30 + 0xd) = 1;
            return pbVar14;
          }
        }
        *(undefined2 *)(iVar3 + 0x30) = 0x900;
      }
      return pbVar14;
    case 0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x27:
      goto code_r0x0000660a;
    case 0x28:
      uVar10 = _DAT_00c00004;
      do {
        do {
          _DAT_00c00004 = uVar10;
          pbVar14 = unaff_A6 + 1;
          *unaff_A5 = unaff_D4w | 6 | (ushort)*unaff_A6;
          unaff_D2w = unaff_D2w + -1;
          unaff_A6 = pbVar14;
          uVar10 = _DAT_00c00004;
        } while (unaff_D2w != -1);
        unaff_D7 = unaff_D7 + 0x800000;
        unaff_D5w = unaff_D5w + -1;
        unaff_D2w = unaff_D6w;
        uVar10 = unaff_D7;
      } while (unaff_D5w != -1);
      return in_A1;
    case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2c:
      uVar16 = (*in_A0 & 0x40000) == 0;
      if ((!(bool)uVar16) && (uVar16 = false, *(byte *)((int)in_A0 + 10) == 1)) {
        bVar7 = *(byte *)((int)in_A0 + 1);
        uVar16 = (bVar7 & 4) == 0;
        *(byte *)((int)in_A0 + 1) = bVar7 & 0xfb;
      }
      sub_09f56();
      pbVar14 = (byte *)gravidade_e_chao();
      if (!(bool)uVar16) {
        pbVar14 = (byte *)som_toca();
        if ((*(byte *)(extraout_A0_32 + 0x31) & 0x80) == 0) {
          *(undefined2 *)(extraout_A0_32 + 0x30) = 0x100;
          return pbVar14;
        }
        *(undefined2 *)(extraout_A0_32 + 0x30) = 0xe00;
      }
      return pbVar14;
    case 0x2e:
      uVar10 = *unaff_A2;
      goto LAB_00007004;
    case 0x2f:
      goto code_r0x00001028;
    case 0x30:
    case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
      sVar9 = *(short *)(in_A0 + 0x14) + -1;
      *(short *)(in_A0 + 0x14) = sVar9;
      if (sVar9 != 0) {
        return in_A1;
      }
      DAT_fffffa1a = '\0';
sub_103d0:
      *in_A0 = 0;
      in_A0[1] = 0;
      in_A0[2] = 0;
      in_A0[3] = 0;
      in_A0[4] = 0;
      in_A0[5] = 0;
      in_A0[6] = 0;
      in_A0[7] = 0;
      in_A0[8] = 0;
      in_A0[9] = 0;
      in_A0[10] = 0;
      in_A0[0xb] = 0;
      in_A0[0xc] = 0;
      in_A0[0xd] = 0;
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      in_A0[0x10] = 0;
      in_A0[0x11] = 0;
      in_A0[0x12] = 0;
      in_A0[0x13] = 0;
      in_A0[0x14] = 0;
      in_A0[0x15] = 0;
      in_A0[0x16] = 0;
      in_A0[0x17] = 0;
      in_A0[0x18] = 0;
      in_A0[0x19] = 0;
      in_A0[0x1a] = 0;
      in_A0[0x1b] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 0;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      return in_A1;
    case 0x32:
      *(byte *)(in_A0 + 0xd) = *(byte *)(in_A0 + 0xd) & 0xf;
      bVar7 = (byte)uVar5 >> 4;
      *(byte *)((int)in_A0 + 0x42) = *(byte *)((int)in_A0 + 0x42) & 0xfe;
      *(byte *)((int)in_A0 + 0x42) = bVar7 | *(byte *)((int)in_A0 + 0x42);
      return (byte *)(uint)CONCAT11(uVar16,bVar7);
    case 0x34:
    case 0x37:
      pbVar14 = (byte *)sub_1048c();
      unaff_A2[0xd] = *extraout_A1;
      *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
      return pbVar14;
    case 0x35:
      goto code_r0x00000088;
    case 0x36:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x38:
      *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
      break;
    case 0x39:
      sVar9 = *(short *)(in_A0 + 0x14) + -1;
      *(short *)(in_A0 + 0x14) = sVar9;
      if (sVar9 == 0) {
        bVar7 = DAT_fffffa51 & 2;
        DAT_fffffa51 = DAT_fffffa51 | 2;
        if (bVar7 == 0) {
          in_A1 = (byte *)sub_05976();
          in_A0 = extraout_A0_10;
        }
        *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
        ((byte *)((int)in_A0 + 0x52))[0] = 2;
        ((byte *)((int)in_A0 + 0x52))[1] = 1;
        *(undefined2 *)(in_A0 + 0x15) = 0;
        if (*(ushort *)((int)in_A0 + 0x56) < 0xf) {
          bVar7 = *(byte *)((int)in_A0 + 0xb);
          if (bVar7 == 0) {
            sub_06652();
            bVar7 = 0xff;
          }
          bVar15 = false;
          pbVar14 = (byte *)sub_07ebe();
          if (bVar15) {
            sVar9 = *(short *)(extraout_A0_11 + 0x56) + 1;
            *(short *)(unaff_A6 + 0x56) = sVar9;
            *unaff_A6 = 0xe;
            *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_11 + 0x10);
            *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_11 + 0x14);
            *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_11 + 0x18);
            *(short *)(unaff_A6 + 0x14) =
                 (short)*(char *)(sVar9 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
            uVar5 = (ushort)*(char *)(sVar9 + 0x66b4);
            if ((char)bVar7 < '\0') {
              uVar5 = -uVar5;
            }
            *(ushort *)(unaff_A6 + 0x10) = uVar5 + *(short *)(unaff_A6 + 0x10);
            unaff_A6[0xb] = bVar7;
            return (byte *)(uint)uVar5;
          }
          *(char *)(extraout_A0_11 + 0x30) = *(char *)(extraout_A0_11 + 0x30) + -1;
          *(undefined2 *)(extraout_A0_11 + 0x50) = 1;
          return pbVar14;
        }
      }
      return in_A1;
    case 0x3a:
    case 0x3d:
    case 0x40:
      if (((uVar5 != 0) && ((*(byte *)((int)in_A0 + 0x55) & 0x20) != 0)) &&
         ((in_A0[0x15] & 0x1000000) != 0)) {
        *(byte *)((int)in_A0 + 0x45) = 0;
        *(byte *)((int)in_A0 + 0x46) = 1;
      }
      bVar7 = *(byte *)(in_A0 + 0xc);
      bVar6 = bVar7 & 0xfe;
      pbVar14 = (byte *)(CONCAT11(uVar16,bVar7) & 0xfffffffe);
      if ((((((bVar6 != 0x56) && (bVar6 != 0x72)) &&
            ((bVar6 != 0x76 && ((bVar6 != 0x80 && (bVar6 != 0x82)))))) && (bVar6 != 0x84)) &&
          ((((bVar6 != 0x88 && (bVar6 != 0x8c)) && (bVar6 != 0x90)) &&
           ((bVar6 != 0x92 && (bVar6 != 0x94)))))) &&
         ((pbVar14 = (byte *)(CONCAT11(uVar16,bVar7) & 0xfffffffe ^ 0x52), bVar6 != 0x52 &&
          (in_A0[9] == 0)))) {
        sVar9 = *(short *)(in_A0 + 0x13);
        if (sVar9 != 0) {
          if (*(char *)(int)sVar9 == '\x01') {
            if (*(char *)(sVar9 + 0x60) == '\0') {
              sub_02ee8();
            }
            else {
              sub_02de6();
            }
          }
          else {
            *(byte *)((int)in_A0 + 0x7d) = 0;
            *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | 2;
            pbVar14 = (byte *)((char *)(int)sVar9 + 0x37);
            *pbVar14 = *pbVar14 | 4;
          }
        }
        in_A0[7] = 0;
        in_A0[9] = 0x18000;
        pbVar14 = (byte *)sub_02ee8();
        if (*(char *)(extraout_A0_09 + 0x60) != '\0') {
          *(undefined1 *)(extraout_A0_09 + 0x60) = 0;
          pbVar14 = (byte *)sub_0b17e();
          *(undefined2 *)(extraout_A0_09 + 0x5e) = 0;
        }
        return pbVar14;
      }
      return pbVar14;
    case 0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x00000088:
code_r0x000000a0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
  case 0x30:
    goto code_r0x000033fc;
  case 0x10:
  case 0x22:
    uVar16 = false;
    if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
      iVar3 = 0x5400;
      if (*(short *)(in_A0 + 7) < 0) {
        iVar3 = -0x5400;
      }
      uVar10 = in_A0[7] - iVar3;
      in_A0[7] = uVar10;
      uVar16 = uVar10 == 0;
    }
    sub_09f22();
    pbVar14 = (byte *)gravidade_e_chao();
    if ((bool)uVar16) {
      return pbVar14;
    }
    sub_092c8();
    bVar7 = *(byte *)(extraout_A0_17 + 0x31);
    *(byte *)(extraout_A0_17 + 0x31) = bVar7 | 8;
    if ((bVar7 & 8) == 0) {
      iVar3 = extraout_A0_17;
      if (*(short *)(extraout_A0_17 + 0x32) < 0) {
        sub_0997e();
        iVar3 = extraout_A0_18;
      }
      *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
      *(undefined1 *)(iVar3 + 10) = 2;
      if (*(ushort *)(iVar3 + 0x24) < 6) goto LAB_00009a86;
      *(undefined2 *)(iVar3 + 0x24) = 6;
    }
    else {
      bVar7 = *(byte *)(extraout_A0_17 + 0x31);
      *(byte *)(extraout_A0_17 + 0x31) = bVar7 | 0x10;
      if ((bVar7 & 0x10) != 0) {
        pbVar14 = (byte *)sub_095e8();
        *(byte *)(extraout_A0_19 + 0x31) = *(byte *)(extraout_A0_19 + 0x31) | 4;
        *(undefined2 *)(extraout_A0_19 + 0xc) = 0x1010;
        if (*(short *)(extraout_A0_19 + 0x32) < 0) {
          *(undefined2 *)(extraout_A0_19 + 0x30) = 0x600;
          return pbVar14;
        }
        pbVar14 = (byte *)sub_092c8();
        iVar3 = extraout_A0_20;
        if ((*(byte *)(extraout_A0_20 + 1) & 4) == 0) {
          if (DAT_fffffa1a != '\0') {
            return pbVar14;
          }
          bVar7 = sorteia();
          bVar7 = (bVar7 & 3) * '\x02' + 3;
          pbVar14 = (byte *)(uint)bVar7;
          *(byte *)(extraout_A0_21 + 0xd) = bVar7;
          *(byte *)(extraout_A0_21 + 1) = *(byte *)(extraout_A0_21 + 1) | 4;
          iVar3 = extraout_A0_21;
        }
        if (*(char *)(iVar3 + 10) != '\x04') {
          return pbVar14;
        }
        *(undefined2 *)(iVar3 + 0x30) = 0x100;
        return pbVar14;
      }
    }
    som_toca();
    iVar3 = extraout_A0_22;
LAB_00009a86:
    *(short *)(iVar3 + 0x24) =
         -CONCAT11((char)((ushort)*(undefined2 *)(iVar3 + 0x24) >> 8),
                   (char)*(undefined2 *)(iVar3 + 0x24) + -1);
    pbVar14 = (byte *)0x4000;
    if (-1 < *(short *)(iVar3 + 0x1c)) {
      pbVar14 = (byte *)0xffffc000;
    }
    *(int *)(iVar3 + 0x1c) = (int)(pbVar14 + *(int *)(iVar3 + 0x1c));
    return pbVar14;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x18:
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x15:
    while (puVar12 = in_A0, pbVar13 = in_A1, (char)in_A1 != -1) {
      while( true ) {
        in_A0 = (uint *)((int)puVar12 + 1);
        bVar7 = *(byte *)puVar12;
        in_A1 = (byte *)CONCAT31((int3)((uint)in_A1 >> 8),bVar7);
        if (0x7f < bVar7) break;
        uVar5 = (bVar7 & 0xf) << 8 | bVar7 & 0x70 | (ushort)pbVar13 & 0xf;
        pbVar13 = (byte *)(uint)uVar5;
        uVar2 = 8 - (bVar7 & 0xf);
        if (uVar2 == 0) {
          puVar12 = (uint *)((int)puVar12 + 2);
          in_A1 = (byte *)(uint)(ushort)((ushort)*(byte *)in_A0 * 2);
          *(ushort *)(pbVar14 + (short)((ushort)*(byte *)in_A0 * 2)) = uVar5;
        }
        else {
          puVar12 = (uint *)((int)puVar12 + 2);
          in_A1 = (byte *)(uint)(ushort)(((ushort)*(byte *)in_A0 << (uVar2 & 0x3f)) * 2);
          sVar9 = (1 << (uVar2 & 0x3f)) + -1;
          do {
            *(ushort *)(pbVar14 + (short)in_A1) = uVar5;
            in_A1 = (byte *)(uint)(ushort)((short)in_A1 + 2);
            sVar9 = sVar9 + -1;
          } while (sVar9 != -1);
        }
      }
    }
    return in_A1;
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
  case 0x28:
    goto sub_103d0;
  case 0x1b:
  case 0x27:
    goto code_r0x00003414;
  case 0x1c:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    goto code_r0x00009ae4;
  case 0x1d:
  case 0x2b:
    if (uVar5 != 0) {
      return in_A1;
    }
code_r0x0000660a:
    if (unaff_D6w == 0x1000) {
      *(undefined2 *)(in_A0 + 5) = 0x40;
    }
    return in_A1;
  case 0x1e:
    if (uVar5 == 0) {
      *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(*(short *)((int)in_A0 + 0x3e) + 0x10);
    }
    bVar7 = *(byte *)unaff_A2;
    if (bVar7 != 0x99) {
      *(byte *)((int)in_A0 + 10) = bVar7;
      return (byte *)(uint)CONCAT11((char)(uVar5 >> 8),bVar7);
    }
    return (byte *)0xffffffff;
  case 0x1f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
  case 0x2f:
    in_A0 = in_A0 + -1;
    *in_A0 = *in_A0 | 0xce0122;
    pbVar14 = (byte *)((int)unaff_A2 + 1);
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x1a;
    unaff_A2 = (uint *)((int)unaff_A2 + 2);
    *pbVar14 = *pbVar14 | 0x1a;
  case 0x2d:
    *(byte *)unaff_A2 = *(byte *)unaff_A2 | 0x1a;
    *(byte *)((int)unaff_A2 + 1) = *(byte *)((int)unaff_A2 + 1) | 0x1a;
    *(byte *)((int)unaff_A2 + 2) = *(byte *)((int)unaff_A2 + 2) | 0x75;
    break;
  case 0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0xc0;
    sVar9 = 2;
    goto anim_define_e_avanca;
  case 0x29:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
code_r0x00009ae4:
    som_toca();
    sub_095ce();
    sub_0969e();
    *(undefined1 *)(extraout_A0_23 + 10) = 1;
    *(undefined2 *)(extraout_A0_23 + 0x1c) = 10;
    *(undefined1 *)(extraout_A0_23 + 0x50) = 10;
    if ((*(byte *)(extraout_A0_23 + 9) & 2) == 0) {
      *(int *)(extraout_A0_23 + 0x1c) = -*(int *)(extraout_A0_23 + 0x1c);
    }
    pbVar14 = (byte *)sub_09f56();
    cVar1 = *(char *)(extraout_A0_24 + 0x50) + -1;
    *(char *)(extraout_A0_24 + 0x50) = cVar1;
    if (cVar1 != '\0') {
      return pbVar14;
    }
    pbVar14 = (byte *)0x2;
    if (-1 < *(short *)(extraout_A0_24 + 0x1c)) {
      pbVar14 = (byte *)0xfffe;
    }
    *(short *)(extraout_A0_24 + 0x1c) = (short)pbVar14 + *(short *)(extraout_A0_24 + 0x1c);
    *(undefined1 *)(extraout_A0_24 + 0x4a) = 0;
    return pbVar14;
  case 0x2c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    if ((0 < (short)uVar5) ||
       (in_A1 = (byte *)(uint)*(ushort *)((int)unaff_A2 + 6),
       (short)*(ushort *)((int)unaff_A2 + 6) < *(short *)(unaff_A3 + 4))) {
      return in_A1;
    }
    if (*(byte *)(in_A0 + 0xd) == 0) {
      if ((char)unaff_D5w == '\x02') {
        return in_A1;
      }
      if ((char)unaff_D6w == '\x02') {
        return in_A1;
      }
      *(byte *)(in_A0 + 0x1f) = 3;
      pbVar14[0x7c] = 1;
      bVar7 = (byte)*(undefined2 *)(pbVar14 + 8) & 2 ^ (byte)*(undefined2 *)(in_A0 + 2) & 2;
      pbVar13 = (byte *)(uint)CONCAT11((char)((ushort)*(undefined2 *)(in_A0 + 2) >> 8),bVar7);
      if (bVar7 == 0) {
        pbVar14[0x7d] = 3;
      }
      else {
        pbVar14[0x7d] = 2;
      }
    }
    else {
      *(byte *)(in_A0 + 0x1f) = 2;
      pbVar14[0x7c] = 1;
      bVar7 = (byte)(*(ushort *)(in_A0 + 2) >> 9);
      iVar3 = (int)*(short *)((short)(CONCAT11(bVar7,(char)(*(ushort *)(in_A0 + 2) >> 1)) & 0xfffe)
                             + 0x423c);
      bVar6 = *(byte *)(iVar3 + 0x423f +
                       (int)CONCAT11(bVar7,*(byte *)((int)in_A0 + 10) +
                                           *(char *)(iVar3 + 0x423c +
                                                    (int)CONCAT11(bVar7,*(byte *)(in_A0 + 0x14)))))
              >> 4;
      pbVar13 = (byte *)(uint)CONCAT11(bVar7,bVar6);
      pbVar14[0x7d] = bVar6;
    }
    *(short *)((int)in_A0 + 0x7e) = (short)pbVar14;
    *(short *)(pbVar14 + 0x7e) = (short)in_A0;
    return pbVar13;
  }
LAB_000033e4:
  if (*(byte *)(in_A0 + 0xc) == 0) {
    return in_A1;
  }
  sub_106da();
  jog_larga_arma();
  *(byte *)((int)extraout_A0 + 0x59) = *(byte *)((int)extraout_A0 + 0x59) | 2;
  in_A0 = extraout_A0;
code_r0x000033fc:
  if (*(short *)(in_A0 + 0x13) != 0) {
    iVar3 = 2;
    if (*(char *)(int)*(short *)(in_A0 + 0x13) == '\x01') {
      iVar3 = 1;
    }
    *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | '\x01' << iVar3;
code_r0x00003414:
    *(undefined2 *)(in_A0 + 0x13) = 0;
  }
  if ((*(short *)((int)in_A0 + 0x7e) != 0) &&
     (uVar5 = *(ushort *)(*(short *)((int)in_A0 + 0x7e) + 0x10), *(byte *)(in_A0 + 0xc) = 0,
     uVar5 < *(ushort *)(in_A0 + 4))) {
    *(byte *)(in_A0 + 0xc) = 1;
  }
  *(byte *)(in_A0 + 0x10) = 0;
  sub_02ee8();
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
  iVar3 = -0xdf;
  if (extraout_A0_00 != &jogador1) {
    iVar3 = -0xdc;
  }
  puVar11 = extraout_A0_00;
  if (*(char *)(iVar3 + -1) != '\0') {
    sub_10dca();
    puVar11 = extraout_A0_01;
  }
  sVar9 = 0;
  sVar8 = 10;
  pbVar14 = &vidas_p1;
  if (puVar11 != &jogador1) {
    sVar9 = 0x34;
    sVar8 = -0x1a;
    pbVar14 = &vidas_p2;
  }
  iVar3 = (int)sVar9;
  uVar5 = (ushort)*pbVar14;
  if (0xf < *pbVar14) {
    uVar5 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar3) = uVar5 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar3) = uVar5 * 2 + 0x6c1;
  uVar5 = (ushort)pbVar14[1];
  if (0xf < pbVar14[1]) {
    uVar5 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar8) = uVar5 * 2 + 0x6c0;
  uVar5 = uVar5 * 2 + 0x6c1;
  *(ushort *)(&DAT_00ff6070 + sVar8 + iVar3) = uVar5;
  return (byte *)(uint)uVar5;
LAB_000033aa:
  bVar7 = *(byte *)((int)in_A0 + 0x7d);
  *(byte *)((int)in_A0 + 0x7d) = 5;
  pbVar14 = in_A1;
  goto sub_033be;
code_r0x0000317c:
  unaff_A2 = unaff_A2 + -1;
  *unaff_A2 = *unaff_A2 | 0xb4406d00;
  *unaff_A4 = *unaff_A4 | 0x30290014;
  if ((unaff_D3w <= (short)in_A1) && ((short)in_A1 <= (short)unaff_D4w)) {
    uVar5 = *(ushort *)(pbVar14 + 0x18);
    in_A1 = (byte *)(uint)uVar5;
    if ((unaff_D5w <= (short)uVar5) && ((short)uVar5 <= unaff_D6w)) {
      if ((((7 < *pbVar14) && (*pbVar14 < 0xd)) && (pbVar14[0x51] == 0)) && (pbVar14[0x50] < 3)) {
        if (*(byte *)(in_A0 + 0x18) != 0) {
          *(undefined1 *)(*(short *)((int)in_A0 + 0x5e) + 0x51) = 0;
        }
        *(byte *)(in_A0 + 0x18) = *pbVar14;
        *(short *)((int)in_A0 + 0x5e) = (short)pbVar14;
LAB_000031da:
        *(short *)(pbVar14 + 0x52) = (short)in_A0;
        pbVar14[0x51] = 1;
        pbVar14 = (byte *)sub_02de6();
        return pbVar14;
      }
      if ((((*pbVar14 == 0x47) || (*pbVar14 == 0x4b)) ||
          ((*pbVar14 == 0x4c || ((*pbVar14 == 0x4f || (*pbVar14 == 0x3f)))))) || (*pbVar14 == 0x40))
      goto LAB_000031da;
    }
  }
  do {
    pbVar13 = pbVar14;
    pbVar14 = pbVar13 + 0x80;
    uVar5 = (short)unaff_D7 - 1;
    unaff_D7 = (uint)uVar5;
    if (uVar5 == 0xffff) {
      return in_A1;
    }
    uVar5 = *(ushort *)(pbVar13 + 0x90);
    in_A1 = (byte *)(uint)uVar5;
  } while (((short)uVar5 < in_D1w) || (unaff_D2w < (short)uVar5));
  in_A1 = (byte *)(uint)*(ushort *)(pbVar13 + 0x94);
  unaff_A4 = unaff_A4 + 1;
  goto code_r0x0000317c;
code_r0x00001028:
  while (unaff_D4w = unaff_D4w - 1, unaff_D4w != 0xffff) {
    sub_1290a();
  }
  _passos_fade = 0x40;
  pbVar14 = (byte *)paleta_carrega_alvo();
  if (DAT_fffffc0a == '\0') {
    DAT_fffffa09 = 3;
    return pbVar14;
  }
  DAT_fffffa09 = 1;
  return pbVar14;
  while ((in_A1 = (byte *)sub_07eea(), in_A0 = extraout_A0_13, pbVar14 = extraout_A1_00, bVar15 ||
         (in_A1 = (byte *)sub_07e92(), in_A0 = extraout_A0_14, pbVar14 = extraout_A1_01, bVar15))) {
LAB_00007004:
    *unaff_A6 = 0x17;
    unaff_A6[0xb] = 1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)pbVar14;
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(pbVar14 + 2);
    sVar9 = *(short *)(pbVar14 + 4);
    *(short *)(unaff_A6 + 0x18) = sVar9;
    bVar15 = sVar9 == 0;
    uVar5 = (short)uVar10 - 1;
    uVar10 = (uint)uVar5;
    if (uVar5 == 0xffff) break;
  }
  *(undefined2 *)(in_A0 + 0x14) = 8;
  *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
  return in_A1;
}

/* 0x033BE  */
void sub_033be(void)

{
  short in_D0w;
  
                    /* WARNING: Could not recover jumptable at 0x000033c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(in_D0w * 2) + 0x33c8) + 0x33c8))();
  return;
}

/* 0x033E2  */
void sub_033e2(void)

{
  return;
}

/* 0x03448  */
void sub_03448(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = -0xdf;
  if (in_A0 != &jogador1) {
    iVar5 = -0xdc;
  }
  if (*(char *)(iVar5 + -1) != '\0') {
    sub_10dca();
    in_A0 = extraout_A0;
  }
  sVar1 = 0;
  sVar3 = 10;
  pbVar4 = &vidas_p1;
  if (in_A0 != &jogador1) {
    sVar1 = 0x34;
    sVar3 = -0x1a;
    pbVar4 = &vidas_p2;
  }
  iVar5 = (int)sVar1;
  uVar2 = (ushort)*pbVar4;
  if (0xf < *pbVar4) {
    uVar2 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar5) = uVar2 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar5) = uVar2 * 2 + 0x6c1;
  uVar2 = (ushort)pbVar4[1];
  if (0xf < pbVar4[1]) {
    uVar2 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar5) + (int)sVar3) = uVar2 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar3 + iVar5) = uVar2 * 2 + 0x6c1;
  return;
}

/* 0x03468  */
void sub_03468(void)

{
  char cVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar6;
  int in_A0;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  byte *pbVar7;
  bool bVar8;
  
  bVar8 = *(int *)(in_A0 + 0x24) == 0;
  if (bVar8) {
    jog_recebe_dano();
    iVar2 = extraout_A0_02;
    if (!bVar8) {
LAB_000033e4:
      if (*(char *)(iVar2 + 0x30) == '\0') {
        return;
      }
      sub_106da();
      jog_larga_arma();
      *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 2;
      if (*(short *)(extraout_A0 + 0x4c) != 0) {
        iVar2 = 2;
        if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
          iVar2 = 1;
        }
        *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | '\x01' << iVar2;
        *(undefined2 *)(extraout_A0 + 0x4c) = 0;
      }
      if ((*(short *)(extraout_A0 + 0x7e) != 0) &&
         (uVar4 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10),
         *(undefined1 *)(extraout_A0 + 0x30) = 0, uVar4 < *(ushort *)(extraout_A0 + 0x10))) {
        *(undefined1 *)(extraout_A0 + 0x30) = 1;
      }
      *(undefined1 *)(extraout_A0 + 0x40) = 0;
      sub_02ee8();
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
      iVar2 = -0xdf;
      if (extraout_A0_00 != &jogador1) {
        iVar2 = -0xdc;
      }
      puVar6 = extraout_A0_00;
      if (*(char *)(iVar2 + -1) != '\0') {
        sub_10dca();
        puVar6 = extraout_A0_01;
      }
      sVar3 = 0;
      sVar5 = 10;
      pbVar7 = &vidas_p1;
      if (puVar6 != &jogador1) {
        sVar3 = 0x34;
        sVar5 = -0x1a;
        pbVar7 = &vidas_p2;
      }
      iVar2 = (int)sVar3;
      uVar4 = (ushort)*pbVar7;
      if (0xf < *pbVar7) {
        uVar4 = 9;
      }
      *(ushort *)(&DAT_00ff6020 + iVar2) = uVar4 * 2 + 0x6c0;
      *(ushort *)(&DAT_00ff6070 + iVar2) = uVar4 * 2 + 0x6c1;
      uVar4 = (ushort)pbVar7[1];
      if (0xf < pbVar7[1]) {
        uVar4 = 9;
      }
      *(ushort *)((int)(&DAT_00ff6020 + iVar2) + (int)sVar5) = uVar4 * 2 + 0x6c0;
      *(ushort *)(&DAT_00ff6070 + sVar5 + iVar2) = uVar4 * 2 + 0x6c1;
      return;
    }
    sub_035d6();
    jog_larga_arma();
    *(byte *)(extraout_A0_03 + 0x59) = *(byte *)(extraout_A0_03 + 0x59) | 2;
    sub_02ed0();
    *(undefined1 *)(extraout_A0_04 + 0x41) = 10;
    iVar2 = extraout_A0_04;
  }
  else {
    sub_035d6();
    *(byte *)(extraout_A0_05 + 0x30) = *(byte *)(extraout_A0_05 + 0x30) & 0xfe;
    uVar4 = *(ushort *)(*(short *)(extraout_A0_05 + 0x7e) + 0x10);
    bVar8 = *(ushort *)(extraout_A0_05 + 0x10) == uVar4;
    if (uVar4 <= *(ushort *)(extraout_A0_05 + 0x10)) {
      cVar1 = *(char *)(extraout_A0_05 + 0x30) + '\x01';
      *(char *)(extraout_A0_05 + 0x30) = cVar1;
      bVar8 = cVar1 == '\0';
    }
    jog_recebe_dano();
    iVar2 = extraout_A0_06;
    if (!bVar8) goto LAB_000033e4;
    *(byte *)(extraout_A0_06 + 0x59) = *(byte *)(extraout_A0_06 + 0x59) | 2;
    jog_larga_arma();
    sub_02ee8();
    *(undefined4 *)(extraout_A0_07 + 0x24) = 0xfffb0000;
    iVar2 = extraout_A0_07;
  }
  if (*(short *)(iVar2 + 0x4c) != 0) {
    *(undefined2 *)(iVar2 + 0x4c) = 0;
  }
  *(undefined1 *)(iVar2 + 0x40) = 0;
  return;
}

/* 0x03496  */
void sub_03496(void)

{
  char cVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar6;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  byte *pbVar7;
  bool bVar8;
  
  sub_035d6();
  *(byte *)(extraout_A0_02 + 0x30) = *(byte *)(extraout_A0_02 + 0x30) & 0xfe;
  uVar4 = *(ushort *)(*(short *)(extraout_A0_02 + 0x7e) + 0x10);
  bVar8 = *(ushort *)(extraout_A0_02 + 0x10) == uVar4;
  if (uVar4 <= *(ushort *)(extraout_A0_02 + 0x10)) {
    cVar1 = *(char *)(extraout_A0_02 + 0x30) + '\x01';
    *(char *)(extraout_A0_02 + 0x30) = cVar1;
    bVar8 = cVar1 == '\0';
  }
  jog_recebe_dano();
  if (bVar8) {
    *(byte *)(extraout_A0_03 + 0x59) = *(byte *)(extraout_A0_03 + 0x59) | 2;
    jog_larga_arma();
    sub_02ee8();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0xfffb0000;
    if (*(short *)(extraout_A0_04 + 0x4c) != 0) {
      *(undefined2 *)(extraout_A0_04 + 0x4c) = 0;
    }
    *(undefined1 *)(extraout_A0_04 + 0x40) = 0;
    return;
  }
  if (*(char *)(extraout_A0_03 + 0x30) == '\0') {
    return;
  }
  sub_106da();
  jog_larga_arma();
  *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 2;
  if (*(short *)(extraout_A0 + 0x4c) != 0) {
    iVar2 = 2;
    if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
      iVar2 = 1;
    }
    *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | '\x01' << iVar2;
    *(undefined2 *)(extraout_A0 + 0x4c) = 0;
  }
  if ((*(short *)(extraout_A0 + 0x7e) != 0) &&
     (uVar4 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10),
     *(undefined1 *)(extraout_A0 + 0x30) = 0, uVar4 < *(ushort *)(extraout_A0 + 0x10))) {
    *(undefined1 *)(extraout_A0 + 0x30) = 1;
  }
  *(undefined1 *)(extraout_A0 + 0x40) = 0;
  sub_02ee8();
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
  iVar2 = -0xdf;
  if (extraout_A0_00 != &jogador1) {
    iVar2 = -0xdc;
  }
  puVar6 = extraout_A0_00;
  if (*(char *)(iVar2 + -1) != '\0') {
    sub_10dca();
    puVar6 = extraout_A0_01;
  }
  sVar3 = 0;
  sVar5 = 10;
  pbVar7 = &vidas_p1;
  if (puVar6 != &jogador1) {
    sVar3 = 0x34;
    sVar5 = -0x1a;
    pbVar7 = &vidas_p2;
  }
  iVar2 = (int)sVar3;
  uVar4 = (ushort)*pbVar7;
  if (0xf < *pbVar7) {
    uVar4 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar2) = uVar4 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar2) = uVar4 * 2 + 0x6c1;
  uVar4 = (ushort)pbVar7[1];
  if (0xf < pbVar7[1]) {
    uVar4 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar2) + (int)sVar5) = uVar4 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar5 + iVar2) = uVar4 * 2 + 0x6c1;
  return;
}

/* 0x034CA  */
void sub_034ca(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) | 2;
  jog_larga_arma();
  sub_02ee8();
  *(undefined4 *)(extraout_A0 + 0x24) = 0xfffb0000;
  if (*(short *)(extraout_A0 + 0x4c) != 0) {
    *(undefined2 *)(extraout_A0 + 0x4c) = 0;
  }
  *(undefined1 *)(extraout_A0 + 0x40) = 0;
  return;
}

/* 0x034E6  */
void sub_034e6(void)

{
  int extraout_A0;
  
  jog_larga_arma();
  sub_02ee8();
  sub_0357c();
  *(undefined2 *)(extraout_A0 + 0x4c) = *(undefined2 *)(extraout_A0 + 0x7e);
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x034EA  */
void sub_034ea(void)

{
  int extraout_A0;
  
  jog_larga_arma();
  sub_02ee8();
  sub_0357c();
  *(undefined2 *)(extraout_A0 + 0x4c) = *(undefined2 *)(extraout_A0 + 0x7e);
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x034EC  */
void sub_034ec(void)

{
  int extraout_A0;
  
  jog_larga_arma();
  sub_02ee8();
  sub_0357c();
  *(undefined2 *)(extraout_A0 + 0x4c) = *(undefined2 *)(extraout_A0 + 0x7e);
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  return;
}

/* 0x03504 jog_larga_arma */
void jog_larga_arma(void)

{
  int in_A0;
  
  if (*(char *)(in_A0 + 0x60) != '\0') {
    *(undefined1 *)(in_A0 + 0x60) = 0;
    *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 2;
    *(undefined2 *)(in_A0 + 0x5e) = 0;
  }
  return;
}

/* 0x0351E jog_recebe_dano */
void jog_recebe_dano(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x56) = 0;
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
  energia_soma();
  if ((-1 < *(short *)(extraout_A0 + 0x32)) && (*(short *)(extraout_A0 + 0x32) != 0)) {
    return;
  }
  return;
}

/* 0x0352E  */
void sub_0352e(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x56) = 0;
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
  energia_soma();
  if ((-1 < *(short *)(extraout_A0 + 0x32)) && (*(short *)(extraout_A0 + 0x32) != 0)) {
    return;
  }
  return;
}

/* 0x0354E  */
void sub_0354e(void)

{
  char cVar1;
  int in_A0;
  
  if (*(char *)(in_A0 + 0x56) == '\0') {
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 4;
  }
  if ((((*(byte *)(in_A0 + 0x4b) & 4) == 0) && (*(short *)(in_A0 + 0x4c) != 0)) &&
     (cVar1 = *(char *)(*(short *)(in_A0 + 0x4c) + 0x34), cVar1 != '\0')) {
    *(char *)(in_A0 + 0x56) = cVar1;
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) | 4;
  }
  return;
}

/* 0x0357C  */
void sub_0357c(void)

{
  int in_A0;
  
  if (*(short *)(in_A0 + 0x4c) != 0) {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
  }
  *(undefined1 *)(in_A0 + 0x40) = 0;
  return;
}

/* 0x0358C  */
void sub_0358c(void)

{
  int in_A0;
  
  if (0x1bf < *(ushort *)(in_A0 + 0x18)) {
    if (_fase != 7) {
      if (*(short *)(in_A0 + 0x32) == 0) {
        sub_106da();
        hud_vidas_especiais();
      }
      else {
        sub_03448();
      }
      sub_02b48();
      sub_106da();
      return;
    }
    saindo_da_fase = 1;
    _passos_fade = 0x40;
  }
  return;
}

/* 0x035B2  */
void sub_035b2(void)

{
  sub_02b48();
  sub_106da();
  return;
}

/* 0x035D0  */
void sub_035d0(void)

{
  ushort uVar1;
  short in_D0w;
  int in_A0;
  int in_A1;
  int iVar2;
  undefined1 *puVar3;
  
  *(short *)(in_A0 + 8) = in_D0w;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + in_D0w) + in_A1;
  puVar3 = (undefined1 *)(iVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x035D6  */
void sub_035d6(void)

{
  short sVar1;
  char unaff_D7b;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (unaff_D7b == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = unaff_D7b;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x035DC  */
void sub_035dc(void)

{
  short sVar1;
  int in_A0;
  code *pcVar2;
  
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106d6[(short)(ushort)*(byte *)(in_A0 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106d6[(short)(ushort)*(byte *)(in_A0 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x035E2  */
byte sub_035e2(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int in_A0;
  char *pcVar5;
  
  bVar3 = *(byte *)(in_A0 + 10);
  bVar2 = 1;
  if (*(char *)(in_A0 + 0x50) == '\x02') {
    bVar2 = 3;
  }
  if (bVar3 == bVar2) {
    bVar2 = *(byte *)(in_A0 + 0x47) ^ bVar3;
    bVar3 = 0;
    if (bVar2 != 0) {
      cVar1 = *(char *)((short)(ushort)*(byte *)(in_A0 + 0x50) + 0x3610);
      sVar4 = 2;
      pcVar5 = &som_fila;
      do {
        if (cVar1 == *pcVar5) {
          return bVar2;
        }
        sVar4 = sVar4 + -1;
        pcVar5 = pcVar5 + 1;
      } while (sVar4 != -1);
      sVar4 = 2;
      pcVar5 = &som_fila;
      do {
        if (*pcVar5 == '\0') {
          *pcVar5 = cVar1;
          return bVar2;
        }
        pcVar5 = pcVar5 + 1;
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      return bVar2;
    }
  }
  return bVar3;
}

/* 0x03614 jog_velocidade_do_estado */
void jog_velocidade_do_estado(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  int in_A0;
  
  sVar3 = (ushort)*(byte *)(in_A0 + 0x50) << 2;
  iVar1 = *(int *)(sVar3 + 0x3664);
  uVar4 = CONCAT11((char)((ushort)sVar3 >> 8),*(undefined1 *)(in_A0 + 0x30)) & 0xfffe;
  bVar2 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    iVar5 = (int)((uint)(ushort)(short)*(char *)(iVar1 + (short)uVar4) << 0x10) >> 4;
    if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
      iVar5 = -iVar5;
    }
    *(int *)(in_A0 + 0x1c) = iVar5;
  }
  bVar2 = *(byte *)(in_A0 + 0x58);
  *(byte *)(in_A0 + 0x58) = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    *(int *)(in_A0 + 0x20) =
         (int)((uint)(ushort)(short)*(char *)(iVar1 + 1 + (int)(short)uVar4) << 0x10) >> 4;
  }
  return;
}

/* 0x03832  */
void sub_03832(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x24) =
       *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 0x50) << 2) + 0x3842);
  return;
}

/* 0x0384E  */
void sub_0384e(void)

{
  undefined4 uVar1;
  int in_A0;
  
  uVar1 = 0x30000;
  if ((*(byte *)(in_A0 + 0x54) & 4) == 0) {
    if ((*(byte *)(in_A0 + 0x54) & 8) == 0) {
      return;
    }
    *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) & 0xfe;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
  }
  else {
    uVar1 = 0xfffd0000;
    *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) | 1;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
  }
  *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  return;
}

/* 0x03880  */
void sub_03880(void)

{
  undefined4 in_D0;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = in_D0;
  return;
}

/* 0x03886  */
void sub_03886(void)

{
  int in_A0;
  
  if (0xbffff < *(int *)(in_A0 + 0x24)) {
    *(undefined4 *)(in_A0 + 0x24) = 0xc0000;
  }
  return;
}

/* 0x0389A jog_gravidade */
void jog_gravidade(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x038A0  */
void sub_038a0(void)

{
  int in_D0;
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = in_D0 + *(int *)(in_A0 + 0x24);
  return;
}

/* 0x038A6  */
void sub_038a6(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x3800;
  return;
}

/* 0x038AE  */
void sub_038ae(void)

{
  int in_A0;
  
  if (-1 < *(int *)(in_A0 + 0x24)) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x8800;
    return;
  }
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0xe800;
  return;
}

/* 0x038C0  */
void sub_038c0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x54) & 8) == 0) {
    if ((*(byte *)(in_A0 + 0x54) & 4) == 0) {
      return;
    }
    *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) | 1;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    iVar1 = -0x6000;
  }
  else {
    *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) & 0xfe;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
    iVar1 = 0x6000;
  }
  *(int *)(in_A0 + 0x1c) = iVar1 + *(int *)(in_A0 + 0x1c);
  uVar2 = 0xfffc8000;
  if ((*(int *)(in_A0 + 0x1c) < -0x37fff) || (uVar2 = 0x38000, 0x38000 < *(int *)(in_A0 + 0x1c))) {
    *(undefined4 *)(in_A0 + 0x1c) = uVar2;
  }
  return;
}

/* 0x038F6  */
void sub_038f6(void)

{
  int in_D0;
  undefined4 uVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x1c) = in_D0 + *(int *)(in_A0 + 0x1c);
  uVar1 = 0xfffc8000;
  if ((*(int *)(in_A0 + 0x1c) < -0x37fff) || (uVar1 = 0x38000, 0x38000 < *(int *)(in_A0 + 0x1c))) {
    *(undefined4 *)(in_A0 + 0x1c) = uVar1;
  }
  return;
}

/* 0x03914  */
void sub_03914(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  code *pcVar2;
  
  if ((*(byte *)(in_A0 + 0x55) & 0x10) == 0) {
    return;
  }
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 4;
  sub_02ee8();
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (sub_106d6[(short)(ushort)*(byte *)(extraout_A0 + 0x50)] == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = (code *)&som_fila;
  do {
    if (*pcVar2 == (code)0x0) {
      *pcVar2 = sub_106d6[(short)(ushort)*(byte *)(extraout_A0 + 0x50)];
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x03936  */
void sub_03936(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x51) = 1;
  *(byte *)(in_A0 + 0x58) =
       *(byte *)((short)(ushort)(*(byte *)(in_A0 + 0x30) >> 1) + 0x394e) & *(byte *)(in_A0 + 0x58);
  return;
}

/* 0x0399A  */
void sub_0399a(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x54) & 0xc) != 0) {
    if ((*(byte *)(in_A0 + 0x54) & 4) == 0) {
      *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) & 0xfe;
      *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
      return;
    }
    *(byte *)(in_A0 + 0x30) = *(byte *)(in_A0 + 0x30) | 1;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
  }
  return;
}

/* 0x039C6 jogador_anim_avanca */
void jogador_anim_avanca(void)

{
  char cVar1;
  int in_A0;
  
  if (((*(byte *)(in_A0 + 0x59) & 1) != 0) &&
     (cVar1 = *(char *)(in_A0 + 0x5c) + -1, *(char *)(in_A0 + 0x5c) = cVar1, cVar1 == '\0')) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xdf;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xef;
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfe;
  }
  return;
}

/* 0x039E8 anim_avanca */
void anim_avanca(void)

{
  short sVar1;
  char cVar2;
  int in_A0;
  
  cVar2 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar2;
  if (cVar2 == '\0') {
    *(undefined1 *)(in_A0 + 0x51) = 1;
    sVar1 = *(short *)(*(int *)(in_A0 + 4) + (int)*(short *)(in_A0 + 8));
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (*(byte *)((int)sVar1 + *(int *)(in_A0 + 4)) <= *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 0;
    }
    sVar1 = (ushort)*(byte *)(in_A0 + 0xc) * 2;
    *(undefined1 *)(in_A0 + 0xd) =
         *(undefined1 *)
          (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
          (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(in_A0 + 10)));
    return;
  }
  return;
}

/* 0x03A14 anim_duracao_le */
void anim_duracao_le(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = (ushort)*(byte *)(in_A0 + 0xc) * 2;
  *(undefined1 *)(in_A0 + 0xd) =
       *(undefined1 *)
        (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
        (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(in_A0 + 10)));
  return;
}

/* 0x03B00  */
void sub_03b00(void)

{
  short unaff_D7w;
  int extraout_A0;
  
  sub_03b12();
  colisao_com_objetos();
  sub_03b4e();
  sub_03c92();
  if (*(int *)(extraout_A0 + 0x24) < 0) {
    sub_0ad30();
                    /* WARNING: Could not recover jumptable at 0x00003cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3cfc) + 0x3cfc))();
    return;
  }
  if ((*(byte *)(extraout_A0 + 0x30) & 0xfe) == 0x94) {
    sub_0ad30();
  }
  else {
    cenario_colisao_le();
  }
                    /* WARNING: Could not recover jumptable at 0x00003d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3d5c) + 0x3d5c))();
  return;
}

/* 0x03B12  */
void sub_03b12(void)

{
  ushort uVar1;
  int in_A0;
  int iVar2;
  
  iVar2 = (int)*(short *)(*(int *)(in_A0 + 4) + (int)*(short *)(in_A0 + 8)) + *(int *)(in_A0 + 4);
  uVar1 = *(ushort *)(iVar2 + 2 + (int)(short)((ushort)*(byte *)(in_A0 + 10) * 2));
  iVar2 = (short)(uVar1 & 0x7fff) + iVar2;
  if ((uVar1 & 0x8000) == 0) {
    *(undefined1 *)(in_A0 + 2) = *(undefined1 *)(iVar2 + 1);
    *(undefined1 *)(in_A0 + 3) = *(undefined1 *)(iVar2 + 2);
    return;
  }
  *(undefined1 *)(in_A0 + 2) = *(undefined1 *)(iVar2 + 3);
  *(undefined1 *)(in_A0 + 3) = *(undefined1 *)(iVar2 + 4);
  return;
}

/* 0x03B4E  */
void sub_03b4e(void)

{
  ushort unaff_D6w;
  short unaff_D7w;
  int in_A0;
  int extraout_A0;
  
  if ((*(int *)(in_A0 + 0x20) != 0) && (_fase != 6)) {
    cenario_colisao_le();
    if (unaff_D6w < (ushort)(*(short *)(extraout_A0 + 0x18) - 8U)) {
                    /* WARNING: Could not recover jumptable at 0x00003b70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3b74) + 0x3b74))();
      return;
    }
  }
  return;
}

/* 0x03B7C  */
void sub_03b7c(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14) - *(int *)(in_A0 + 0x20);
  *(undefined4 *)(in_A0 + 0x20) = 0;
  return;
}

/* 0x03B88  */
void sub_03b88(void)

{
  return;
}

/* 0x03B8A colisao_com_objetos */
undefined2 colisao_com_objetos(void)

{
  undefined2 uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  undefined1 *extraout_A1;
  bool bVar4;
  
  uVar1 = *(undefined2 *)(in_A0 + 0x10);
  puVar3 = &objetos;
  sVar2 = 0x41;
  while ((bVar4 = (puVar3[0x3a] & 1) == 0, bVar4 ||
         (uVar1 = sub_03bae(), puVar3 = extraout_A1, bVar4))) {
    puVar3 = puVar3 + 0x80;
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) {
      return uVar1;
    }
  }
  return uVar1;
}

/* 0x03BAE  */
void sub_03bae(void)

{
  int iVar1;
  short *psVar2;
  ushort uVar3;
  ushort in_D0w;
  ushort in_D1w;
  short sVar4;
  char *in_A0;
  char *in_A1;
  
  if (((*in_A0 == '\x01') && (*in_A1 == 'E')) && (*(int *)(in_A1 + 0x1c) != 0)) {
    return;
  }
  sVar4 = 0;
  if (((*in_A1 != '\x11') && (*in_A1 != '\x19')) &&
     ((sVar4 = 8, *in_A1 != '\x18' &&
      ((sVar4 = 0x10, *in_A1 != '\x1d' && (sVar4 = 0x18, *in_A1 != '\x1f')))))) {
    sVar4 = 0x20;
  }
  iVar1 = (int)sVar4;
  psVar2 = (short *)(iVar1 + 0x3c6a);
  if (((ushort)(*psVar2 + *(short *)(in_A1 + 0x10)) < in_D0w) &&
     (in_D0w < (ushort)(*(short *)(iVar1 + 0x3c6c) + *psVar2 + *(short *)(in_A1 + 0x10)))) {
    uVar3 = *(short *)(iVar1 + 0x3c6e) + *(short *)(in_A1 + 0x14);
    if ((uVar3 < in_D1w) && (in_D1w < (ushort)(*(short *)(iVar1 + 0x3c70) + uVar3))) {
      *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) - *(int *)(in_A0 + 0x1c);
      *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14) - *(int *)(in_A0 + 0x20);
      if (*(int *)(in_A0 + 0x20) == 0) {
        uVar3 = *(ushort *)(in_A1 + 0x10);
        if (uVar3 < *(ushort *)(in_A0 + 0x10)) {
          *(ushort *)(in_A0 + 0x10) = *(short *)(iVar1 + 0x3c6c) + *psVar2 + uVar3;
        }
        else {
          *(ushort *)(in_A0 + 0x10) = *psVar2 + uVar3;
        }
      }
      in_A0[0x20] = '\0';
      in_A0[0x21] = '\0';
      in_A0[0x22] = '\0';
      in_A0[0x23] = '\0';
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      return;
    }
  }
  return;
}

/* 0x03C5A  */
void sub_03c5a(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  return;
}

/* 0x03C92  */
void sub_03c92(void)

{
  short unaff_D7w;
  
  sub_0ad30();
                    /* WARNING: Could not recover jumptable at 0x00003caa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3cae) + 0x3cae))();
  return;
}

/* 0x03CB6  */
void sub_03cb6(void)

{
  short unaff_D6w;
  int in_A0;
  undefined4 *puVar1;
  
  if (unaff_D6w == 0) {
    puVar1 = (undefined4 *)(int)_DAT_fffffb56;
    *(undefined4 *)(in_A0 + 0x10) = *puVar1;
    *(undefined4 *)(in_A0 + 0x14) = puVar1[1];
  }
  else {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) - *(int *)(in_A0 + 0x1c);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14) - *(int *)(in_A0 + 0x20);
  }
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  return;
}

/* 0x03CD8  */
void sub_03cd8(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  return;
}

/* 0x03CE0  */
void sub_03ce0(void)

{
  return;
}

/* 0x03CE2  */
void sub_03ce2(void)

{
  short unaff_D7w;
  int in_A0;
  
  if (*(int *)(in_A0 + 0x24) < 0) {
    sub_0ad30();
                    /* WARNING: Could not recover jumptable at 0x00003cf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3cfc) + 0x3cfc))();
    return;
  }
  if ((*(byte *)(in_A0 + 0x30) & 0xfe) == 0x94) {
    sub_0ad30();
  }
  else {
    cenario_colisao_le();
  }
                    /* WARNING: Could not recover jumptable at 0x00003d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3d5c) + 0x3d5c))();
  return;
}

/* 0x03D04  */
void sub_03d04(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x18) - *(int *)(in_A0 + 0x24);
  *(undefined4 *)(in_A0 + 0x24) = 0;
  return;
}

/* 0x03D12  */
void sub_03d12(void)

{
  int in_A0;
  
  if (((*(char *)(in_A0 + 0x45) != '\0') && ((*(byte *)(in_A0 + 0x55) & 0x20) != 0)) &&
     ((*(byte *)(in_A0 + 0x54) & 1) != 0)) {
    *(undefined1 *)(in_A0 + 0x45) = 0;
    *(undefined1 *)(in_A0 + 0x46) = 1;
  }
  return;
}

/* 0x03D52  */
void sub_03d52(void)

{
  short unaff_D7w;
  
                    /* WARNING: Could not recover jumptable at 0x00003d58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x3d5c) + 0x3d5c))();
  return;
}

/* 0x03D64  */
byte sub_03d64(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int in_A0;
  int extraout_A0;
  
  if (((*(char *)(in_A0 + 0x45) != '\0') && ((*(byte *)(in_A0 + 0x55) & 0x20) != 0)) &&
     ((*(byte *)(in_A0 + 0x54) & 1) != 0)) {
    *(undefined1 *)(in_A0 + 0x45) = 0;
    *(undefined1 *)(in_A0 + 0x46) = 1;
  }
  bVar5 = *(byte *)(in_A0 + 0x30);
  bVar3 = bVar5 & 0xfe;
  bVar4 = bVar5 & 0xfe;
  if ((((bVar3 != 0x56) && (bVar3 != 0x72)) &&
      ((bVar3 != 0x76 && ((bVar3 != 0x80 && (bVar3 != 0x82)))))) &&
     ((bVar3 != 0x84 &&
      (((((bVar3 != 0x88 && (bVar3 != 0x8c)) && (bVar3 != 0x90)) &&
        ((bVar3 != 0x92 && (bVar3 != 0x94)))) &&
       ((bVar4 = bVar5 & 0xfe ^ 0x52, bVar3 != 0x52 && (*(int *)(in_A0 + 0x24) == 0)))))))) {
    sVar1 = *(short *)(in_A0 + 0x4c);
    if (sVar1 != 0) {
      if (*(char *)(int)sVar1 == '\x01') {
        if (*(char *)(sVar1 + 0x60) == '\0') {
          sub_02ee8();
        }
        else {
          sub_02de6();
        }
      }
      else {
        *(undefined1 *)(in_A0 + 0x7d) = 0;
        *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) | 2;
        pbVar2 = (byte *)((char *)(int)sVar1 + 0x37);
        *pbVar2 = *pbVar2 | 4;
      }
    }
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    *(undefined4 *)(in_A0 + 0x24) = 0x18000;
    bVar5 = sub_02ee8();
    if (*(char *)(extraout_A0 + 0x60) != '\0') {
      *(undefined1 *)(extraout_A0 + 0x60) = 0;
      bVar5 = sub_0b17e();
      *(undefined2 *)(extraout_A0 + 0x5e) = 0;
    }
    return bVar5;
  }
  return bVar4;
}

/* 0x03E06  */
void sub_03e06(void)

{
  int extraout_A0;
  int in_stack_00000000;
  
  *(undefined4 *)(in_stack_00000000 + 0x1c) = 0;
  *(undefined4 *)(in_stack_00000000 + 0x24) = 0x18000;
  sub_02ee8();
  if (*(char *)(extraout_A0 + 0x60) != '\0') {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    sub_0b17e();
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
  }
  return;
}

/* 0x03E1C  */
void sub_03e1c(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0x18000;
  sub_02ee8();
  if (*(char *)(extraout_A0 + 0x60) != '\0') {
    *(undefined1 *)(extraout_A0 + 0x60) = 0;
    sub_0b17e();
    *(undefined2 *)(extraout_A0 + 0x5e) = 0;
  }
  return;
}

/* 0x03E4A  */
void sub_03e4a(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  short sVar7;
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *puVar8;
  int in_A0;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  byte *pbVar9;
  bool bVar10;
  
  sVar4 = *(short *)(in_A0 + 0x4c);
  if ((sVar4 == 0) || (*(char *)(int)sVar4 != '\x01')) {
LAB_00003e74:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) + 0x10000;
  }
  else {
    bVar2 = DAT_fffffa75 & 1;
    DAT_fffffa75 = DAT_fffffa75 | 1;
    if (bVar2 == 0) {
      piVar1 = (int *)((char *)(int)sVar4 + 0x10);
      *piVar1 = *piVar1 + 0x10000;
      goto LAB_00003e74;
    }
  }
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfe;
  if (unaff_D6w == 0) {
    *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    unaff_D6w = 0xa0;
  }
  *(short *)(in_A0 + 0x18) = unaff_D6w;
  *(undefined2 *)(in_A0 + 0x1a) = 0;
  if (*(int *)(in_A0 + 0x24) == 0) {
    return;
  }
  bVar2 = *(byte *)(in_A0 + 0x30) & 0xfe;
  if (bVar2 == 0x56) {
    sub_035d6();
    *(char *)(extraout_A0_05 + 0x40) = *(char *)(extraout_A0_05 + 0x40) + '\x01';
    iVar3 = extraout_A0_05;
    if (*(byte *)(extraout_A0_05 + 0x40) < 2) {
LAB_00003f76:
      *(ushort *)(iVar3 + 8) = (ushort)(byte)((*(byte *)(iVar3 + 0x30) & 1) * '\x02' + 0x54);
      *(undefined1 *)(iVar3 + 10) = 0;
      *(int *)(iVar3 + 0x24) = -*(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) >> 1;
      *(undefined1 *)(iVar3 + 0x51) = 1;
      return;
    }
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0;
    *(undefined1 *)(extraout_A0_05 + 0x41) = 0x26;
    cVar6 = 'X';
  }
  else {
    if (((bVar2 == 0x5c) || (bVar2 == 0x72)) || (bVar2 == 0x88)) {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfd;
      bVar2 = *(byte *)(in_A0 + 0x46);
      *(byte *)(in_A0 + 0x46) = bVar2 & 0xfe;
      if ((bVar2 & 1) == 0) {
        *(char *)(in_A0 + 0x40) = *(char *)(in_A0 + 0x40) + '\x01';
        if ((*(char *)(in_A0 + 0x40) == '\x01') &&
           (bVar2 = *(byte *)(in_A0 + 0x4b), *(byte *)(in_A0 + 0x4b) = bVar2 & 0xfb,
           (bVar2 & 4) != 0)) {
          *(undefined1 *)(in_A0 + 0x56) = 0;
          bVar10 = true;
          sub_0352e();
          if (!bVar10) {
            if (*(char *)(extraout_A0_06 + 0x30) == '\0') {
              return;
            }
            sub_106da();
            jog_larga_arma();
            *(byte *)(extraout_A0_01 + 0x59) = *(byte *)(extraout_A0_01 + 0x59) | 2;
            if (*(short *)(extraout_A0_01 + 0x4c) != 0) {
              iVar3 = 2;
              if (*(char *)(int)*(short *)(extraout_A0_01 + 0x4c) == '\x01') {
                iVar3 = 1;
              }
              *(byte *)(extraout_A0_01 + 0x37) = *(byte *)(extraout_A0_01 + 0x37) | '\x01' << iVar3;
              *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
            }
            if ((*(short *)(extraout_A0_01 + 0x7e) != 0) &&
               (uVar5 = *(ushort *)(*(short *)(extraout_A0_01 + 0x7e) + 0x10),
               *(undefined1 *)(extraout_A0_01 + 0x30) = 0,
               uVar5 < *(ushort *)(extraout_A0_01 + 0x10))) {
              *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
            }
            *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
            sub_02ee8();
            *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
            iVar3 = -0xdf;
            if (extraout_A0_02 != &jogador1) {
              iVar3 = -0xdc;
            }
            puVar8 = extraout_A0_02;
            if (*(char *)(iVar3 + -1) != '\0') {
              sub_10dca();
              puVar8 = extraout_A0_03;
            }
            sVar4 = 0;
            sVar7 = 10;
            pbVar9 = &vidas_p1;
            if (puVar8 != &jogador1) {
              sVar4 = 0x34;
              sVar7 = -0x1a;
              pbVar9 = &vidas_p2;
            }
            iVar3 = (int)sVar4;
            uVar5 = (ushort)*pbVar9;
            if (0xf < *pbVar9) {
              uVar5 = 9;
            }
            *(ushort *)(&DAT_00ff6020 + iVar3) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + iVar3) = uVar5 * 2 + 0x6c1;
            uVar5 = (ushort)pbVar9[1];
            if (0xf < pbVar9[1]) {
              uVar5 = 9;
            }
            *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar7) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + sVar7 + iVar3) = uVar5 * 2 + 0x6c1;
            return;
          }
        }
        sub_035d6();
        iVar3 = extraout_A0_07;
        if (*(byte *)(extraout_A0_07 + 0x40) < 2) goto LAB_00003f76;
        *(undefined1 *)(extraout_A0_07 + 0x41) = 10;
        *(undefined4 *)(extraout_A0_07 + 0x24) = 0;
        cVar6 = 'T';
        goto code_r0x00002ee8;
      }
    }
    else if (bVar2 == 0x94) {
      sVar4 = -0x10;
      if (*(char *)(in_A0 + 0x50) == '\x02') {
        sVar4 = 0x10;
      }
      if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
        sVar4 = -sVar4;
      }
      *(short *)(in_A0 + 0x10) = sVar4 + *(short *)(in_A0 + 0x10);
    }
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
    *(undefined1 *)(in_A0 + 0x56) = 0;
    sub_035d6();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
    if (*(char *)(extraout_A0_04 + 0x60) != '\0') {
      cVar6 = (*(byte *)(extraout_A0_04 + 0x30) & 1) + 0x40;
      if (cVar6 != *(char *)(extraout_A0_04 + 0x30)) {
        *(char *)(extraout_A0_04 + 0x30) = cVar6;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar2 = *(byte *)(extraout_A0 + 0x58);
        *(byte *)(extraout_A0 + 0x58) = bVar2 & 0xfd;
        if ((bVar2 & 2) != 0) {
          *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
          *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
        }
      }
      sub_02e32();
      return;
    }
    cVar6 = '\x14';
    iVar3 = extraout_A0_04;
  }
code_r0x00002ee8:
  cVar6 = (*(byte *)(iVar3 + 0x30) & 1) + cVar6;
  if (cVar6 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar6;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar2 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar2 & 0xfd;
    if ((bVar2 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x03E52  */
void sub_03e52(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  char cVar6;
  ushort uVar5;
  short sVar7;
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *puVar8;
  int in_A0;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  byte *pbVar9;
  bool bVar10;
  
  sVar4 = *(short *)(in_A0 + 0x4c);
  if ((sVar4 == 0) || (*(char *)(int)sVar4 != '\x01')) {
LAB_00003e74:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) + -0x10000;
  }
  else {
    bVar2 = DAT_fffffa75 & 1;
    DAT_fffffa75 = DAT_fffffa75 | 1;
    if (bVar2 == 0) {
      piVar1 = (int *)((char *)(int)sVar4 + 0x10);
      *piVar1 = *piVar1 + -0x10000;
      goto LAB_00003e74;
    }
  }
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfe;
  if (unaff_D6w == 0) {
    *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    unaff_D6w = 0xa0;
  }
  *(short *)(in_A0 + 0x18) = unaff_D6w;
  *(undefined2 *)(in_A0 + 0x1a) = 0;
  if (*(int *)(in_A0 + 0x24) == 0) {
    return;
  }
  bVar2 = *(byte *)(in_A0 + 0x30) & 0xfe;
  if (bVar2 == 0x56) {
    sub_035d6();
    *(char *)(extraout_A0_05 + 0x40) = *(char *)(extraout_A0_05 + 0x40) + '\x01';
    iVar3 = extraout_A0_05;
    if (*(byte *)(extraout_A0_05 + 0x40) < 2) {
LAB_00003f76:
      *(ushort *)(iVar3 + 8) = (ushort)(byte)((*(byte *)(iVar3 + 0x30) & 1) * '\x02' + 0x54);
      *(undefined1 *)(iVar3 + 10) = 0;
      *(int *)(iVar3 + 0x24) = -*(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) >> 1;
      *(undefined1 *)(iVar3 + 0x51) = 1;
      return;
    }
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0;
    *(undefined1 *)(extraout_A0_05 + 0x41) = 0x26;
    cVar6 = 'X';
  }
  else {
    if (((bVar2 == 0x5c) || (bVar2 == 0x72)) || (bVar2 == 0x88)) {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfd;
      bVar2 = *(byte *)(in_A0 + 0x46);
      *(byte *)(in_A0 + 0x46) = bVar2 & 0xfe;
      if ((bVar2 & 1) == 0) {
        *(char *)(in_A0 + 0x40) = *(char *)(in_A0 + 0x40) + '\x01';
        if ((*(char *)(in_A0 + 0x40) == '\x01') &&
           (bVar2 = *(byte *)(in_A0 + 0x4b), *(byte *)(in_A0 + 0x4b) = bVar2 & 0xfb,
           (bVar2 & 4) != 0)) {
          *(undefined1 *)(in_A0 + 0x56) = 0;
          bVar10 = true;
          sub_0352e();
          if (!bVar10) {
            if (*(char *)(extraout_A0_06 + 0x30) == '\0') {
              return;
            }
            sub_106da();
            jog_larga_arma();
            *(byte *)(extraout_A0_01 + 0x59) = *(byte *)(extraout_A0_01 + 0x59) | 2;
            if (*(short *)(extraout_A0_01 + 0x4c) != 0) {
              iVar3 = 2;
              if (*(char *)(int)*(short *)(extraout_A0_01 + 0x4c) == '\x01') {
                iVar3 = 1;
              }
              *(byte *)(extraout_A0_01 + 0x37) = *(byte *)(extraout_A0_01 + 0x37) | '\x01' << iVar3;
              *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
            }
            if ((*(short *)(extraout_A0_01 + 0x7e) != 0) &&
               (uVar5 = *(ushort *)(*(short *)(extraout_A0_01 + 0x7e) + 0x10),
               *(undefined1 *)(extraout_A0_01 + 0x30) = 0,
               uVar5 < *(ushort *)(extraout_A0_01 + 0x10))) {
              *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
            }
            *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
            sub_02ee8();
            *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
            iVar3 = -0xdf;
            if (extraout_A0_02 != &jogador1) {
              iVar3 = -0xdc;
            }
            puVar8 = extraout_A0_02;
            if (*(char *)(iVar3 + -1) != '\0') {
              sub_10dca();
              puVar8 = extraout_A0_03;
            }
            sVar4 = 0;
            sVar7 = 10;
            pbVar9 = &vidas_p1;
            if (puVar8 != &jogador1) {
              sVar4 = 0x34;
              sVar7 = -0x1a;
              pbVar9 = &vidas_p2;
            }
            iVar3 = (int)sVar4;
            uVar5 = (ushort)*pbVar9;
            if (0xf < *pbVar9) {
              uVar5 = 9;
            }
            *(ushort *)(&DAT_00ff6020 + iVar3) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + iVar3) = uVar5 * 2 + 0x6c1;
            uVar5 = (ushort)pbVar9[1];
            if (0xf < pbVar9[1]) {
              uVar5 = 9;
            }
            *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar7) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + sVar7 + iVar3) = uVar5 * 2 + 0x6c1;
            return;
          }
        }
        sub_035d6();
        iVar3 = extraout_A0_07;
        if (*(byte *)(extraout_A0_07 + 0x40) < 2) goto LAB_00003f76;
        *(undefined1 *)(extraout_A0_07 + 0x41) = 10;
        *(undefined4 *)(extraout_A0_07 + 0x24) = 0;
        cVar6 = 'T';
        goto code_r0x00002ee8;
      }
    }
    else if (bVar2 == 0x94) {
      sVar4 = -0x10;
      if (*(char *)(in_A0 + 0x50) == '\x02') {
        sVar4 = 0x10;
      }
      if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
        sVar4 = -sVar4;
      }
      *(short *)(in_A0 + 0x10) = sVar4 + *(short *)(in_A0 + 0x10);
    }
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
    *(undefined1 *)(in_A0 + 0x56) = 0;
    sub_035d6();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
    if (*(char *)(extraout_A0_04 + 0x60) != '\0') {
      cVar6 = (*(byte *)(extraout_A0_04 + 0x30) & 1) + 0x40;
      if (cVar6 != *(char *)(extraout_A0_04 + 0x30)) {
        *(char *)(extraout_A0_04 + 0x30) = cVar6;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar2 = *(byte *)(extraout_A0 + 0x58);
        *(byte *)(extraout_A0 + 0x58) = bVar2 & 0xfd;
        if ((bVar2 & 2) != 0) {
          *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
          *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
        }
      }
      sub_02e32();
      return;
    }
    cVar6 = '\x14';
    iVar3 = extraout_A0_04;
  }
code_r0x00002ee8:
  cVar6 = (*(byte *)(iVar3 + 0x30) & 1) + cVar6;
  if (cVar6 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar6;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar2 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar2 & 0xfd;
    if ((bVar2 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x03E58  */
void sub_03e58(void)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int in_D0;
  short sVar4;
  char cVar6;
  ushort uVar5;
  short sVar7;
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *puVar8;
  int in_A0;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  byte *pbVar9;
  bool bVar10;
  
  sVar4 = *(short *)(in_A0 + 0x4c);
  if ((sVar4 == 0) || (*(char *)(int)sVar4 != '\x01')) {
LAB_00003e74:
    *(int *)(in_A0 + 0x10) = in_D0 + *(int *)(in_A0 + 0x10);
  }
  else {
    bVar2 = DAT_fffffa75 & 1;
    DAT_fffffa75 = DAT_fffffa75 | 1;
    if (bVar2 == 0) {
      piVar1 = (int *)((char *)(int)sVar4 + 0x10);
      *piVar1 = in_D0 + *piVar1;
      goto LAB_00003e74;
    }
  }
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfe;
  if (unaff_D6w == 0) {
    *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    unaff_D6w = 0xa0;
  }
  *(short *)(in_A0 + 0x18) = unaff_D6w;
  *(undefined2 *)(in_A0 + 0x1a) = 0;
  if (*(int *)(in_A0 + 0x24) == 0) {
    return;
  }
  bVar2 = *(byte *)(in_A0 + 0x30) & 0xfe;
  if (bVar2 == 0x56) {
    sub_035d6();
    *(char *)(extraout_A0_05 + 0x40) = *(char *)(extraout_A0_05 + 0x40) + '\x01';
    iVar3 = extraout_A0_05;
    if (*(byte *)(extraout_A0_05 + 0x40) < 2) {
LAB_00003f76:
      *(ushort *)(iVar3 + 8) = (ushort)(byte)((*(byte *)(iVar3 + 0x30) & 1) * '\x02' + 0x54);
      *(undefined1 *)(iVar3 + 10) = 0;
      *(int *)(iVar3 + 0x24) = -*(int *)(iVar3 + 0x24);
      *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x24) >> 1;
      *(undefined1 *)(iVar3 + 0x51) = 1;
      return;
    }
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0;
    *(undefined1 *)(extraout_A0_05 + 0x41) = 0x26;
    cVar6 = 'X';
  }
  else {
    if (((bVar2 == 0x5c) || (bVar2 == 0x72)) || (bVar2 == 0x88)) {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfd;
      bVar2 = *(byte *)(in_A0 + 0x46);
      *(byte *)(in_A0 + 0x46) = bVar2 & 0xfe;
      if ((bVar2 & 1) == 0) {
        *(char *)(in_A0 + 0x40) = *(char *)(in_A0 + 0x40) + '\x01';
        if ((*(char *)(in_A0 + 0x40) == '\x01') &&
           (bVar2 = *(byte *)(in_A0 + 0x4b), *(byte *)(in_A0 + 0x4b) = bVar2 & 0xfb,
           (bVar2 & 4) != 0)) {
          *(undefined1 *)(in_A0 + 0x56) = 0;
          bVar10 = true;
          sub_0352e();
          if (!bVar10) {
            if (*(char *)(extraout_A0_06 + 0x30) == '\0') {
              return;
            }
            sub_106da();
            jog_larga_arma();
            *(byte *)(extraout_A0_01 + 0x59) = *(byte *)(extraout_A0_01 + 0x59) | 2;
            if (*(short *)(extraout_A0_01 + 0x4c) != 0) {
              iVar3 = 2;
              if (*(char *)(int)*(short *)(extraout_A0_01 + 0x4c) == '\x01') {
                iVar3 = 1;
              }
              *(byte *)(extraout_A0_01 + 0x37) = *(byte *)(extraout_A0_01 + 0x37) | '\x01' << iVar3;
              *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
            }
            if ((*(short *)(extraout_A0_01 + 0x7e) != 0) &&
               (uVar5 = *(ushort *)(*(short *)(extraout_A0_01 + 0x7e) + 0x10),
               *(undefined1 *)(extraout_A0_01 + 0x30) = 0,
               uVar5 < *(ushort *)(extraout_A0_01 + 0x10))) {
              *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
            }
            *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
            sub_02ee8();
            *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
            iVar3 = -0xdf;
            if (extraout_A0_02 != &jogador1) {
              iVar3 = -0xdc;
            }
            puVar8 = extraout_A0_02;
            if (*(char *)(iVar3 + -1) != '\0') {
              sub_10dca();
              puVar8 = extraout_A0_03;
            }
            sVar4 = 0;
            sVar7 = 10;
            pbVar9 = &vidas_p1;
            if (puVar8 != &jogador1) {
              sVar4 = 0x34;
              sVar7 = -0x1a;
              pbVar9 = &vidas_p2;
            }
            iVar3 = (int)sVar4;
            uVar5 = (ushort)*pbVar9;
            if (0xf < *pbVar9) {
              uVar5 = 9;
            }
            *(ushort *)(&DAT_00ff6020 + iVar3) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + iVar3) = uVar5 * 2 + 0x6c1;
            uVar5 = (ushort)pbVar9[1];
            if (0xf < pbVar9[1]) {
              uVar5 = 9;
            }
            *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar7) = uVar5 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + sVar7 + iVar3) = uVar5 * 2 + 0x6c1;
            return;
          }
        }
        sub_035d6();
        iVar3 = extraout_A0_07;
        if (*(byte *)(extraout_A0_07 + 0x40) < 2) goto LAB_00003f76;
        *(undefined1 *)(extraout_A0_07 + 0x41) = 10;
        *(undefined4 *)(extraout_A0_07 + 0x24) = 0;
        cVar6 = 'T';
        goto code_r0x00002ee8;
      }
    }
    else if (bVar2 == 0x94) {
      sVar4 = -0x10;
      if (*(char *)(in_A0 + 0x50) == '\x02') {
        sVar4 = 0x10;
      }
      if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
        sVar4 = -sVar4;
      }
      *(short *)(in_A0 + 0x10) = sVar4 + *(short *)(in_A0 + 0x10);
    }
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
    *(undefined1 *)(in_A0 + 0x56) = 0;
    sub_035d6();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
    if (*(char *)(extraout_A0_04 + 0x60) != '\0') {
      cVar6 = (*(byte *)(extraout_A0_04 + 0x30) & 1) + 0x40;
      if (cVar6 != *(char *)(extraout_A0_04 + 0x30)) {
        *(char *)(extraout_A0_04 + 0x30) = cVar6;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar2 = *(byte *)(extraout_A0 + 0x58);
        *(byte *)(extraout_A0 + 0x58) = bVar2 & 0xfd;
        if ((bVar2 & 2) != 0) {
          *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
          *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
        }
      }
      sub_02e32();
      return;
    }
    cVar6 = '\x14';
    iVar3 = extraout_A0_04;
  }
code_r0x00002ee8:
  cVar6 = (*(byte *)(iVar3 + 0x30) & 1) + cVar6;
  if (cVar6 != *(char *)(iVar3 + 0x30)) {
    *(char *)(iVar3 + 0x30) = cVar6;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar2 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar2 & 0xfd;
    if ((bVar2 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x03E78  */
void sub_03e78(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  char cVar5;
  ushort uVar4;
  short sVar6;
  short unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  undefined1 *puVar7;
  int in_A0;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  byte *pbVar8;
  bool bVar9;
  
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfe;
  if (unaff_D6w == 0) {
    *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    unaff_D6w = 0xa0;
  }
  *(short *)(in_A0 + 0x18) = unaff_D6w;
  *(undefined2 *)(in_A0 + 0x1a) = 0;
  if (*(int *)(in_A0 + 0x24) == 0) {
    return;
  }
  bVar1 = *(byte *)(in_A0 + 0x30) & 0xfe;
  if (bVar1 == 0x56) {
    sub_035d6();
    *(char *)(extraout_A0_05 + 0x40) = *(char *)(extraout_A0_05 + 0x40) + '\x01';
    iVar2 = extraout_A0_05;
    if (*(byte *)(extraout_A0_05 + 0x40) < 2) {
LAB_00003f76:
      *(ushort *)(iVar2 + 8) = (ushort)(byte)((*(byte *)(iVar2 + 0x30) & 1) * '\x02' + 0x54);
      *(undefined1 *)(iVar2 + 10) = 0;
      *(int *)(iVar2 + 0x24) = -*(int *)(iVar2 + 0x24);
      *(int *)(iVar2 + 0x24) = *(int *)(iVar2 + 0x24) >> 1;
      *(undefined1 *)(iVar2 + 0x51) = 1;
      return;
    }
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0;
    *(undefined1 *)(extraout_A0_05 + 0x41) = 0x26;
    cVar5 = 'X';
  }
  else {
    if (((bVar1 == 0x5c) || (bVar1 == 0x72)) || (bVar1 == 0x88)) {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfd;
      bVar1 = *(byte *)(in_A0 + 0x46);
      *(byte *)(in_A0 + 0x46) = bVar1 & 0xfe;
      if ((bVar1 & 1) == 0) {
        *(char *)(in_A0 + 0x40) = *(char *)(in_A0 + 0x40) + '\x01';
        if ((*(char *)(in_A0 + 0x40) == '\x01') &&
           (bVar1 = *(byte *)(in_A0 + 0x4b), *(byte *)(in_A0 + 0x4b) = bVar1 & 0xfb,
           (bVar1 & 4) != 0)) {
          *(undefined1 *)(in_A0 + 0x56) = 0;
          bVar9 = true;
          sub_0352e();
          if (!bVar9) {
            if (*(char *)(extraout_A0_06 + 0x30) == '\0') {
              return;
            }
            sub_106da();
            jog_larga_arma();
            *(byte *)(extraout_A0_01 + 0x59) = *(byte *)(extraout_A0_01 + 0x59) | 2;
            if (*(short *)(extraout_A0_01 + 0x4c) != 0) {
              iVar2 = 2;
              if (*(char *)(int)*(short *)(extraout_A0_01 + 0x4c) == '\x01') {
                iVar2 = 1;
              }
              *(byte *)(extraout_A0_01 + 0x37) = *(byte *)(extraout_A0_01 + 0x37) | '\x01' << iVar2;
              *(undefined2 *)(extraout_A0_01 + 0x4c) = 0;
            }
            if ((*(short *)(extraout_A0_01 + 0x7e) != 0) &&
               (uVar4 = *(ushort *)(*(short *)(extraout_A0_01 + 0x7e) + 0x10),
               *(undefined1 *)(extraout_A0_01 + 0x30) = 0,
               uVar4 < *(ushort *)(extraout_A0_01 + 0x10))) {
              *(undefined1 *)(extraout_A0_01 + 0x30) = 1;
            }
            *(undefined1 *)(extraout_A0_01 + 0x40) = 0;
            sub_02ee8();
            *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
            iVar2 = -0xdf;
            if (extraout_A0_02 != &jogador1) {
              iVar2 = -0xdc;
            }
            puVar7 = extraout_A0_02;
            if (*(char *)(iVar2 + -1) != '\0') {
              sub_10dca();
              puVar7 = extraout_A0_03;
            }
            sVar3 = 0;
            sVar6 = 10;
            pbVar8 = &vidas_p1;
            if (puVar7 != &jogador1) {
              sVar3 = 0x34;
              sVar6 = -0x1a;
              pbVar8 = &vidas_p2;
            }
            iVar2 = (int)sVar3;
            uVar4 = (ushort)*pbVar8;
            if (0xf < *pbVar8) {
              uVar4 = 9;
            }
            *(ushort *)(&DAT_00ff6020 + iVar2) = uVar4 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + iVar2) = uVar4 * 2 + 0x6c1;
            uVar4 = (ushort)pbVar8[1];
            if (0xf < pbVar8[1]) {
              uVar4 = 9;
            }
            *(ushort *)((int)(&DAT_00ff6020 + iVar2) + (int)sVar6) = uVar4 * 2 + 0x6c0;
            *(ushort *)(&DAT_00ff6070 + sVar6 + iVar2) = uVar4 * 2 + 0x6c1;
            return;
          }
        }
        sub_035d6();
        iVar2 = extraout_A0_07;
        if (*(byte *)(extraout_A0_07 + 0x40) < 2) goto LAB_00003f76;
        *(undefined1 *)(extraout_A0_07 + 0x41) = 10;
        *(undefined4 *)(extraout_A0_07 + 0x24) = 0;
        cVar5 = 'T';
        goto code_r0x00002ee8;
      }
    }
    else if (bVar1 == 0x94) {
      sVar3 = -0x10;
      if (*(char *)(in_A0 + 0x50) == '\x02') {
        sVar3 = 0x10;
      }
      if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
        sVar3 = -sVar3;
      }
      *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
    }
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfb;
    *(undefined1 *)(in_A0 + 0x56) = 0;
    sub_035d6();
    *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
    if (*(char *)(extraout_A0_04 + 0x60) != '\0') {
      cVar5 = (*(byte *)(extraout_A0_04 + 0x30) & 1) + 0x40;
      if (cVar5 != *(char *)(extraout_A0_04 + 0x30)) {
        *(char *)(extraout_A0_04 + 0x30) = cVar5;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar1 = *(byte *)(extraout_A0 + 0x58);
        *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfd;
        if ((bVar1 & 2) != 0) {
          *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
          *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
        }
      }
      sub_02e32();
      return;
    }
    cVar5 = '\x14';
    iVar2 = extraout_A0_04;
  }
code_r0x00002ee8:
  cVar5 = (*(byte *)(iVar2 + 0x30) & 1) + cVar5;
  if (cVar5 != *(char *)(iVar2 + 0x30)) {
    *(char *)(iVar2 + 0x30) = cVar5;
    sub_035d0();
    anim_duracao_le();
    jog_velocidade_do_estado();
    sub_03936();
    bVar1 = *(byte *)(extraout_A0_00 + 0x58);
    *(byte *)(extraout_A0_00 + 0x58) = bVar1 & 0xfd;
    if ((bVar1 & 2) != 0) {
      *(undefined1 *)(extraout_A0_00 + 10) = *(undefined1 *)(extraout_A0_00 + 0x5a);
      *(undefined1 *)(extraout_A0_00 + 0xd) = *(undefined1 *)(extraout_A0_00 + 0x5b);
    }
  }
  return;
}

/* 0x03FA2  */
void sub_03fa2(void)

{
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  
  if ((_fase == 6) &&
     (*(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xef, (*(byte *)(in_A0 + 0x4b) & 1) == 0)) {
    cenario_colisao_le();
    if (unaff_D6w == 0x1000) {
      *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x10;
    }
  }
  return;
}

/* 0x03FCC  */
void sub_03fcc(void)

{
  undefined1 *in_A0;
  char *pcVar1;
  
  if ((((((in_A0[0x55] & 0x40) != 0) && (*(short *)(in_A0 + 0x32) != 0)) && (fade_entrada == '\0'))
      && ((in_A0[0x4b] & 1) == 0)) &&
     (((_fase != 6 ||
       (((DAT_fffffa0d == '\0' && (DAT_fffffa14 == '\0')) && (DAT_fffffa15 == '\0')))) &&
      (DAT_fffffa1a == '\0')))) {
    pcVar1 = &especiais_p1;
    if (in_A0 != &jogador1) {
      pcVar1 = &especiais_p2;
    }
    if (*pcVar1 != '\0') {
      *pcVar1 = *pcVar1 + -1;
      DAT_fffffa1c = in_A0 != &jogador1;
      hud_vidas_especiais();
      DAT_fffffa51 = 0;
      DAT_fffffa41 = 0;
      _DAT_fffffb40 = 0;
      DAT_fffffa44 = 0;
      inimigos_congela_especial();
      _DAT_fffffa1a = 0x101;
      sub_10454();
      if (_fase == 2) {
        _DAT_ffffddda = 0x668;
      }
      if (_fase != 6) {
        _camera_y = 0;
        _DAT_ffffe10e = 0;
        _DAT_ffffe012 = 0;
        _DAT_ffffe112 = 0;
        if (_fase == 4) {
          _DAT_ffffe1aa = 0xfffff800;
          _DAT_ffffe1a8 = 0x1428;
          _DAT_ffffe1ae = 0;
        }
      }
    }
  }
  return;
}


//@@ 4062 sub_04062 SEM_FUNCAO
