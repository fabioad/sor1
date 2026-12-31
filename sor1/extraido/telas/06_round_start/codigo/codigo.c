/* Tela 06_round_start - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

/* 0x00E5C fase_carrega_posicoes_inimigos */
/* WARNING: Removing unreachable block (ram,0x00000e04) */
/* WARNING: Removing unreachable block (ram,0x00000dd8) */
/* WARNING: Removing unreachable block (ram,0x00000df4) */
/* WARNING: Removing unreachable block (ram,0x00000e22) */
/* WARNING: Removing unreachable block (ram,0x00000e2a) */
/* WARNING: Removing unreachable block (ram,0x00000e38) */
/* WARNING: Removing unreachable block (ram,0x00000dfc) */
/* WARNING: Removing unreachable block (ram,0x00000e12) */
/* WARNING: Removing unreachable block (ram,0x00000e1a) */
/* WARNING: Removing unreachable block (ram,0x00000de8) */
uint fase_carrega_posicoes_inimigos(void)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  char *pcVar6;
  
  nemesis_para_ram();
  _DAT_fffffb5a = 1;
  if (script_flag == '\0') {
    _DAT_fffffb5a = _DAT_ffffffc6;
  }
  if (DAT_ffffff38 != '\x03') {
    DAT_ffffff38 = jogadores_ativos;
  }
  iVar4 = *(short *)((short)(_fase * 2) + 0x1c1c4) + 0x1c1c4;
  puVar5 = (undefined4 *)(*(short *)(iVar4 + (short)(_cena * 2)) + iVar4);
  _DAT_fffffc14 = *puVar5;
  sVar3 = *(short *)(puVar5 + 1);
  _DAT_fffffb20 = *(undefined2 *)(sVar3 + 0x1c1bc);
  _DAT_fffffb12 = *(undefined2 *)(sVar3 + 0x1c1be);
  sub_00f46();
  ondas_le_registro_B();
  cVar2 = (char)_DAT_fffffb20;
  DAT_fffffb12 = cVar2 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar2 + DAT_fffffb12;
  ondas_le_registro_B();
  _DAT_fffffb12 = CONCAT11(cVar2 + DAT_fffffb12,DAT_fffffb12_1);
  if (_fase == 2) {
    sub_00e46();
    *extraout_A1 = 0x4e;
    *(undefined2 *)(extraout_A1 + 0x10) = 0x288;
    sub_00e46();
    *extraout_A1_00 = 0x4e;
    *(undefined2 *)(extraout_A1_00 + 0x10) = 0x2b8;
  }
  if (_fase == 6) {
    sVar3 = 3;
    cVar2 = 'S';
    pcVar6 = &objetos;
    do {
      *pcVar6 = cVar2;
      cVar2 = cVar2 + -1;
      pcVar6 = pcVar6 + 0x80;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  _onda_estado = 0x712;
  DAT_fffffa4e = 2;
  uVar1 = (uint)DAT_fffffa62;
  if (DAT_fffffa62 != 0) {
    uVar1 = plc_enfileira();
    if ((_onda_estado & 0x400) == 0) {
      DAT_fffffa4d = 1;
    }
    if (_plc_fila != 0) {
      return uVar1;
    }
  }
  _onda_estado = _onda_estado & 0xfdff;
  DAT_fffffa4d = 0;
  return uVar1;
}

/* 0x106EA fase_init */
void fase_init(void)

{
  short sVar1;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  sVar1 = 0x1f9;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _modo_vblank = 0;
  _cena = 0;
  _tempo_divisor = 0x5a;
  fade_entrada = 1;
  _passos_fade = 0x40;
  DAT_fffffa04 = 1;
  sub_195f6();
  som_driver_carrega();
  sub_119ac();
  fase_carrega();
  hud_monta();
  ciclo_paleta_init();
  sombra_paleta_monta();
  fase_arte_extra();
  fase_carrega_posicoes_inimigos();
  sub_112c0();
  sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  sub_107f2();
  objetos_executa_jogo();
  texto_sprites_grandes();
  sprites_restantes = sprites_restantes + -0xb;
  sprite_link = sprite_link + '\v';
  return;
}

/* 0x1077C fase_roundstart_loop */
void fase_roundstart_loop(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffffb48 + 0x11a5c) + 0x11a5c))();
  return;
}

/* 0x10780  */
void sub_10780(void)

{
  texto_sprites_grandes();
  sprites_restantes = sprites_restantes + -0xb;
  sprite_link = sprite_link + '\v';
  return;
}

/* 0x107F2  */
void sub_107f2(void)

{
  if ((jogadores_ativos & 1) != 0) {
    DAT_ffffb850 = personagem_p1;
    jogador1 = 1;
    especiais_p1 = 2;
    DAT_ffffb859 = DAT_ffffb859 | 4;
    DAT_ffffb84b = DAT_ffffb84b | 8;
  }
  if ((jogadores_ativos & 2) != 0) {
    DAT_ffffb8d0 = personagem_p2;
    jogador2 = 1;
    especiais_p2 = 2;
    DAT_ffffb8d9 = DAT_ffffb8d9 | 4;
    DAT_ffffb8cb = DAT_ffffb8cb | 8;
  }
  return;
}

/* 0x10840 jogo_init */
void jogo_init(void)

{
  if (demo != '\0') {
    fase_init();
    sub_107f2();
    musica_fase_toca();
    kosinski();
    _modo = _modo + -2;
  }
  _passos_fade = 0x40;
  _tempo_divisor = 0x5a;
  _modo = _modo + 2;
  return;
}

/* 0x11090  */
void sub_11090(void)

{
  undefined4 in_D1;
  undefined4 *unaff_A2;
  
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = _sub_110a8;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  *unaff_A2 = in_D1;
  return;
}

/* 0x110AC hud_monta */
void hud_monta(void)

{
  arte_carrega();
  arte_carrega();
  arte_carrega();
  mapa_enigma_carrega();
  mapa_cru_carrega();
  if (_fase != 0) {
    arte_carrega();
  }
  sub_1046c();
  DAT_fffffa21 = 8;
  DAT_fffffa23 = 8;
  DAT_fffffa25 = 8;
  DAT_fffffa22 = 0;
  sub_10454();
  sub_10484();
  _DAT_00c00004 = CONCAT22(0x9204,DAT_00c00004_2);
  paleta_carrega_alvo();
  _DAT_00ff6000 = 0x50800003;
  _DAT_00ff6004 = 0x27;
  _DAT_00ff6006 = 2;
  sub_10ca8();
  _DAT_00c00004 = 0x5f400003;
  sub_11090();
  sub_11090();
  _DAT_00c00004 = 0x57c00003;
  sub_11090();
  _DAT_00c00004 = 0x7e400003;
  _DAT_00c00000 = 0x11111111;
  return;
}

/* 0x1119E ciclo_paleta_init */
void ciclo_paleta_init(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  int iVar5;
  short sVar6;
  int iVar7;
  short *psVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  
  puVar10 = (undefined2 *)0xffffee00;
  psVar8 = (short *)0xffffee40;
  iVar5 = CONCAT22((short)((uint)in_D0 >> 0x10),
                   *(undefined2 *)((short)(_fase * 2) + 0x1c400));
  iVar7 = iVar5 + 0x1c400;
  for (sVar6 = 0; -1 < *(short *)(iVar7 + sVar6); sVar6 = sVar6 + 2) {
    uVar4 = (undefined2)((uint)iVar5 >> 0x10);
    puVar12 = (undefined2 *)(CONCAT22(uVar4,*(undefined2 *)(iVar7 + sVar6)) + iVar7);
    *puVar10 = 1;
    uVar1 = *puVar12;
    iVar5 = CONCAT22(uVar4,uVar1);
    puVar10[1] = uVar1;
    puVar10[2] = uVar1;
    puVar10[3] = 0;
    puVar10[4] = puVar12[1];
    puVar11 = puVar10 + 6;
    puVar10[5] = (short)psVar8;
    puVar10 = puVar10 + 7;
    *puVar11 = puVar12[2];
    puVar13 = puVar12 + 3;
    do {
      sVar3 = ((*puVar13 & 0x100) >> 3 | *puVar13 >> 0xc | *puVar13 & 0x10) * 2;
      iVar5 = CONCAT22((short)((uint)iVar5 >> 0x10),sVar3);
      uVar2 = *puVar13;
      puVar9 = (ushort *)(psVar8 + 1);
      *psVar8 = sVar3;
      psVar8 = psVar8 + 2;
      *puVar9 = uVar2 & 0xeee;
      puVar13 = puVar13 + 1;
    } while ((uVar2 & 1) == 0);
  }
  *puVar10 = 0;
  return;
}

/* 0x111BA  */
void sub_111ba(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  short unaff_D4w;
  int unaff_A3;
  short *unaff_A4;
  ushort *puVar5;
  undefined2 *unaff_A5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  ushort *puVar8;
  
  for (; -1 < *(short *)(unaff_A3 + unaff_D4w); unaff_D4w = unaff_D4w + 2) {
    uVar4 = (undefined2)((uint)in_D0 >> 0x10);
    puVar7 = (undefined2 *)(CONCAT22(uVar4,*(undefined2 *)(unaff_A3 + unaff_D4w)) + unaff_A3);
    *unaff_A5 = 1;
    uVar1 = *puVar7;
    in_D0 = CONCAT22(uVar4,uVar1);
    unaff_A5[1] = uVar1;
    unaff_A5[2] = uVar1;
    unaff_A5[3] = 0;
    unaff_A5[4] = puVar7[1];
    puVar6 = unaff_A5 + 6;
    unaff_A5[5] = (short)unaff_A4;
    unaff_A5 = unaff_A5 + 7;
    *puVar6 = puVar7[2];
    puVar8 = puVar7 + 3;
    do {
      sVar3 = ((*puVar8 & 0x100) >> 3 | *puVar8 >> 0xc | *puVar8 & 0x10) * 2;
      in_D0 = CONCAT22((short)((uint)in_D0 >> 0x10),sVar3);
      uVar2 = *puVar8;
      puVar5 = (ushort *)(unaff_A4 + 1);
      *unaff_A4 = sVar3;
      unaff_A4 = unaff_A4 + 2;
      *puVar5 = uVar2 & 0xeee;
      puVar8 = puVar8 + 1;
    } while ((uVar2 & 1) == 0);
  }
  *unaff_A5 = 0;
  return;
}

/* 0x112C0  */
void sub_112c0(void)

{
  ushort extraout_D1w;
  
  if (_fase != 2) {
    DAT_fffffa0c = 0;
    return;
  }
  DAT_fffffa0c = 1;
  _DAT_fffffa0a = 0x505;
  _DAT_fffffb1a = 0;
  sub_08444(0);
                    /* WARNING: Could not recover jumptable at 0x0000831c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(sub_0836c + (short)((extraout_D1w >> 4) * 2)))();
  return;
}

/* 0x119AC  */
void sub_119ac(void)

{
  char *pcVar1;
  
  if (demo != '\0') {
    kosinski();
    _DAT_00c00004 = 0x54000003;
    pcVar1 = (char *)0x11a20;
    while (*pcVar1 != -1) {
      sub_104c6();
      pcVar1 = pcVar1 + 1;
    }
    DAT_ffffd100 = 0x3e;
    personagem_p1 = 0;
    personagem_p2 = 2;
    vidas_p1 = 3;
    vidas_p2 = 3;
    _DAT_fffffb52 = 900;
    jogadores_ativos = jogadores_ativos | 3;
  }
  return;
}

/* 0x119E0  */
void sub_119e0(void)

{
  char *unaff_A3;
  
  while (*unaff_A3 != -1) {
    sub_104c6();
    unaff_A3 = unaff_A3 + 1;
  }
  DAT_ffffd100 = 0x3e;
  personagem_p1 = 0;
  personagem_p2 = 2;
  vidas_p1 = 3;
  vidas_p2 = 3;
  _DAT_fffffb52 = 900;
  jogadores_ativos = jogadores_ativos | 3;
  return;
}

/* 0x11A50  */
void sub_11a50(void)

{
                    /* WARNING: Could not recover jumptable at 0x00011a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffffb48 + 0x11a5c) + 0x11a5c))();
  return;
}

/* 0x11A68  */
void sub_11a68(void)

{
  bool bVar1;
  
  bVar1 = false;
  sub_105ce();
  if (bVar1) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
  }
  return;
}

/* 0x11A76  */
void sub_11a76(void)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = 4;
  psVar1 = (short *)0xffffda10;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + 4;
    psVar1 = psVar3 + 4;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  *psVar1 = *psVar1 + 4;
  sVar2 = 4;
  psVar1 = psVar3 + 8;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + -4;
    sVar2 = sVar2 + -1;
    psVar1 = psVar3 + 4;
  } while (sVar2 != -1);
  if (0x177 < (ushort)psVar3[3]) {
    return;
  }
  _DAT_fffffb48 = _DAT_fffffb48 + 2;
  _DAT_fffffb4a = 0x60;
  _DAT_fffffb3e = 3;
  if (DAT_fffffa43 == '\0') {
    if ((DAT_fffffa05 & 0x40) == 0) {
      som_fila = *(undefined1 *)(_fase + 0x11b44);
      return;
    }
    if (_fase == 7) {
      som_fila = 0x90;
      _DAT_fffffb3e = 3;
      _DAT_fffffb4a = 0x60;
      return;
    }
  }
  som_fila = 0x87;
  return;
}

/* 0x11AB8  */
void sub_11ab8(void)

{
  _DAT_fffffb4a = _DAT_fffffb4a + -1;
  if (_DAT_fffffb4a == 0) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
  }
  return;
}

/* 0x11AC4  */
void sub_11ac4(void)

{
  short *psVar1;
  short sVar2;
  short *psVar3;
  
  sVar2 = 4;
  psVar1 = (short *)0xffffda10;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + -6;
    psVar1 = psVar3 + 4;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  *psVar1 = *psVar1 + -6;
  sVar2 = 4;
  psVar1 = psVar3 + 8;
  do {
    psVar3 = psVar1;
    psVar3[3] = psVar3[3] + 6;
    sVar2 = sVar2 + -1;
    psVar1 = psVar3 + 4;
  } while (sVar2 != -1);
  if (0x1ff < (ushort)psVar3[3]) {
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
    _DAT_fffffb4a = 0x30;
  }
  return;
}

/* 0x11B04  */
void sub_11b04(void)

{
  _passos_fade = 0x40;
  _modo = 0x14;
  return;
}

/* 0x196A4 scroll_envia */
void scroll_envia(void)

{
                    /* WARNING: Could not recover jumptable at 0x000196ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_camera_A * 2) + 0x196b2) + 0x196b2))();
  return;
}

/* 0x196CA  */
void sub_196ca(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if (_fase == 2) {
    DAT_00c00004_2 = 0x9401;
  }
  else {
    DAT_00c00004_2 = 0x9400;
  }
  _DAT_fffffc00 = 0x74020083;
  _DAT_00c00004 = CONCAT22(0x8f02,DAT_00c00004_2);
  _DAT_00a11100 = 0;
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19758  */
void sub_19758(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  _DAT_fffffc00 = 0x74020083;
  _DAT_00c00004 = 0x8f029401;
  _DAT_00a11100 = 0;
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x197D8  */
void sub_197d8(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort *extraout_A0;
  undefined4 *extraout_A1;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  sub_19800();
  puVar3 = (ushort *)0xffffeb20;
  puVar4 = (ushort *)0xffffece0;
  while (uVar1 = *puVar4, uVar1 != 0) {
    *puVar4 = 0;
    uVar2 = puVar4[1];
    puVar5 = puVar4 + 2;
    do {
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      puVar4 = puVar5 + 2;
      *extraout_A1 = *(undefined4 *)puVar5;
      uVar1 = uVar1 + 0x80 & 0xefff;
      uVar2 = uVar2 - 1;
      puVar5 = puVar4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *puVar3;
    if (uVar1 == 0) {
      return;
    }
    *puVar3 = 0;
    uVar2 = puVar3[1];
    if (uVar2 == 0) break;
    puVar4 = puVar3 + 0x42;
    puVar5 = puVar3;
    do {
      puVar5 = puVar5 + 2;
      *extraout_A0 = uVar1;
      *extraout_A0 = 3;
      *extraout_A1 = *(undefined4 *)puVar5;
      *extraout_A0 = uVar1 + 0x80;
      *extraout_A0 = 3;
      puVar3 = puVar4 + 2;
      *extraout_A1 = *(undefined4 *)puVar4;
      uVar1 = uVar1 + 4 & 0xff7f;
      uVar2 = uVar2 - 1;
      puVar4 = puVar3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19800  */
void sub_19800(void)

{
  ushort uVar1;
  short unaff_D2w;
  ushort unaff_D3w;
  ushort unaff_D4w;
  ushort unaff_D5w;
  ushort uVar2;
  ushort *in_A0;
  undefined4 *in_A1;
  ushort *unaff_A3;
  ushort *puVar3;
  ushort *unaff_A4;
  ushort *puVar4;
  
  while (uVar1 = *unaff_A4, uVar1 != 0) {
    *unaff_A4 = 0;
    uVar2 = unaff_A4[1];
    puVar4 = unaff_A4 + 2;
    do {
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      unaff_A4 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D3w & unaff_D2w + uVar1;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A4;
    } while (uVar2 != 0xffff);
  }
  while( true ) {
    uVar1 = *unaff_A3;
    if (uVar1 == 0) {
      return;
    }
    *unaff_A3 = 0;
    uVar2 = unaff_A3[1];
    if (uVar2 == 0) break;
    puVar4 = unaff_A3 + 0x42;
    puVar3 = unaff_A3;
    do {
      puVar3 = puVar3 + 2;
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      *in_A1 = *(undefined4 *)puVar3;
      *in_A0 = unaff_D2w + uVar1;
      *in_A0 = unaff_D4w;
      unaff_A3 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D5w & uVar1 + 4;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19818  */
void sub_19818(void)

{
  ushort uVar1;
  short unaff_D2w;
  ushort unaff_D4w;
  ushort unaff_D5w;
  ushort uVar2;
  ushort *in_A0;
  undefined4 *in_A1;
  ushort *unaff_A3;
  ushort *puVar3;
  ushort *puVar4;
  
  while( true ) {
    uVar1 = *unaff_A3;
    if (uVar1 == 0) {
      return;
    }
    *unaff_A3 = 0;
    uVar2 = unaff_A3[1];
    if (uVar2 == 0) break;
    puVar4 = unaff_A3 + 0x42;
    puVar3 = unaff_A3;
    do {
      puVar3 = puVar3 + 2;
      *in_A0 = uVar1;
      *in_A0 = unaff_D4w;
      *in_A1 = *(undefined4 *)puVar3;
      *in_A0 = unaff_D2w + uVar1;
      *in_A0 = unaff_D4w;
      unaff_A3 = puVar4 + 2;
      *in_A1 = *(undefined4 *)puVar4;
      uVar1 = unaff_D5w & uVar1 + 4;
      uVar2 = uVar2 - 1;
      puVar4 = unaff_A3;
    } while (uVar2 != 0xffff);
  }
  return;
}

/* 0x19848 fase_carrega */
void fase_carrega(void)

{
  byte bVar1;
  undefined4 uVar2;
  short sVar3;
  short sVar4;
  short sVar6;
  uint uVar5;
  ushort uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 *puVar10;
  int iVar11;
  short *psVar12;
  byte *pbVar13;
  byte *pbVar14;
  short *psVar15;
  
  sub_0804c();
  sVar6 = 0x7f;
  do {
    sub_103d0();
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  puVar10 = (undefined4 *)(*(short *)((short)(_fase * 2) + 0x5f5b8) + 0x5f5b8);
  uVar5 = 1;
  do {
    _DAT_00c00004 = *puVar10;
    puVar10 = puVar10 + 2;
    kosinski();
    sVar6 = 0x96;
    do {
      sub_10496();
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    uVar7 = (short)uVar5 - 1;
    uVar5 = (uint)uVar7;
  } while (uVar7 != 0xffff);
  sVar6 = 2;
  iVar11 = 0x199aa;
  do {
    puVar10 = puVar10 + 1;
    iVar11 = iVar11 + 4;
    if (sVar6 == 0) {
      kosinski(0,puVar10,iVar11);
    }
    else {
      enigma();
    }
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  pbVar14 = (byte *)(puVar10 + 1);
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  sub_19922();
  sub_19922();
  sub_19bd8();
  sub_19af4();
  uVar2 = _DAT_ffffe10e;
  puVar9 = &camera_B;
  psVar12 = (short *)0xffffeb20;
  if (sRamffffe142 == 2) {
    sVar6 = 0xf;
    do {
      psVar15 = psVar12;
      mapa_calcula_endereco();
      *psVar12 = sVar6;
      iVar11 = *(int *)(extraout_A1_00 + 0x32);
      sVar4 = 0x1f;
      psVar12[1] = 0x1f;
      pbVar13 = pbVar14;
      do {
        pbVar14 = pbVar13 + 1;
        bVar1 = *pbVar13;
        *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(iVar11 + (short)((ushort)bVar1 << 3));
        *(undefined4 *)(psVar12 + 0x42) =
             *(undefined4 *)(iVar11 + 4 + (int)(short)((ushort)bVar1 << 3));
        sVar4 = sVar4 + -1;
        pbVar13 = pbVar14;
        psVar12 = psVar12 + 2;
      } while (sVar4 != -1);
      psVar12 = psVar15;
      scroll_envia();
      *(short *)(puVar9 + 0xe) = *(short *)(puVar9 + 0xe) + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    *(undefined4 *)(puVar9 + 0xe) = uVar2;
    return;
  }
  puVar8 = &camera_B;
  sVar6 = sRamffffe144;
  do {
    sVar4 = *(short *)(puVar8 + 0x46);
    do {
      psVar15 = psVar12;
      mapa_calcula_endereco();
      *psVar12 = sVar6;
      iVar11 = *(int *)(extraout_A1 + 0x32);
      sVar3 = 0x1f;
      psVar12[1] = 0x1f;
      pbVar13 = pbVar14;
      do {
        pbVar14 = pbVar13 + 1;
        bVar1 = *pbVar13;
        *(undefined4 *)(psVar12 + 2) = *(undefined4 *)(iVar11 + (short)((ushort)bVar1 << 3));
        *(undefined4 *)(psVar12 + 0x42) =
             *(undefined4 *)(iVar11 + 4 + (int)(short)((ushort)bVar1 << 3));
        sVar3 = sVar3 + -1;
        pbVar13 = pbVar14;
        psVar12 = psVar12 + 2;
      } while (sVar3 != -1);
      psVar12 = psVar15;
      scroll_envia();
      *(short *)(puVar9 + 0xe) = *(short *)(puVar9 + 0xe) + 0x10;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    puVar8 = puVar8 + 0x12;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  *(undefined4 *)(puVar9 + 0xe) = uVar2;
  return;
}

/* 0x198DE  */
void sub_198de(int param_1)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  int extraout_A1;
  int extraout_A1_00;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *pbVar10;
  short in_stack_00000002;
  
  while (in_stack_00000002 = in_stack_00000002 + -1, in_stack_00000002 != -1) {
    param_1 = param_1 + 4;
    if (in_stack_00000002 == 0) {
      kosinski();
    }
    else {
      enigma();
    }
  }
  pbVar8 = (byte *)(param_1 + 4);
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  sub_19922();
  sub_19922();
  sub_19bd8();
  sub_19af4();
  uVar3 = _DAT_ffffe10e;
  if (sRamffffe142 == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar10 = pbVar8;
      puVar9 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        pbVar8 = pbVar10 + 1;
        bVar2 = *pbVar10;
        puVar9[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar9[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar6 = sVar6 + -1;
        pbVar10 = pbVar8;
        puVar9 = puVar9 + 1;
      } while (sVar6 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    _DAT_ffffe10e = uVar3;
    return;
  }
  puVar7 = &camera_B;
  sVar5 = sRamffffe144;
  do {
    sVar6 = *(short *)(puVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar10 = pbVar8;
      puVar9 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        pbVar8 = pbVar10 + 1;
        bVar2 = *pbVar10;
        puVar9[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar9[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar4 = sVar4 + -1;
        pbVar10 = pbVar8;
        puVar9 = puVar9 + 1;
      } while (sVar4 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    puVar7 = puVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  _DAT_ffffe10e = uVar3;
  return;
}

/* 0x19922  */
void sub_19922(void)

{
  undefined2 uVar1;
  short sVar2;
  undefined2 *in_A1;
  undefined2 *unaff_A2;
  undefined4 unaff_A4;
  
  *(undefined4 *)(in_A1 + 0x15) = unaff_A4;
  in_A1[0x17] = *unaff_A2;
  in_A1[0x18] = unaff_A2[1];
  sVar2 = unaff_A2[2];
  in_A1[0x21] = sVar2;
  sVar2 = sVar2 * 8;
  if ((_fase == 6) && (in_A1 == (undefined2 *)&camera_A)) {
    sVar2 = sVar2 + 8;
  }
  in_A1[0x13] = *(undefined2 *)(sVar2 + 0x1998a);
  in_A1[0x11] = *(undefined2 *)(sVar2 + 0x1998c);
  in_A1[0xf] = *(undefined2 *)(sVar2 + 0x1998e);
  in_A1[0xd] = *(undefined2 *)(sVar2 + 0x19990);
  uVar1 = unaff_A2[3];
  in_A1[1] = uVar1;
  in_A1[3] = uVar1;
  uVar1 = unaff_A2[4];
  in_A1[7] = uVar1;
  in_A1[9] = uVar1;
  *in_A1 = unaff_A2[5];
  fase_expande_chunks();
  return;
}

/* 0x199C6 fase_expande_chunks */
void fase_expande_chunks(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int in_A1;
  short *psVar6;
  short *psVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *unaff_A4;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  
  psVar6 = (short *)(*(short *)(in_D0w + 0x5f788) + 0x5f78c);
  kosinski();
  *(short *)(in_A1 + 0x44) = *psVar6;
  sVar5 = 0;
  while( true ) {
    sVar3 = psVar6[1];
    if (sVar3 < 0) {
      return;
    }
    *(short *)(in_A1 + 0x46 + (int)sVar5) = sVar3;
    *(short *)(in_A1 + 0x4a + (int)sVar5) = *(short *)(in_A1 + 0x2e) + -1;
    *(undefined4 *)(in_A1 + 0x4c + (int)sVar5) = *(undefined4 *)(psVar6 + 2);
    psVar7 = psVar6 + 5;
    *(short *)(in_A1 + 0x48 + (int)sVar5) = psVar6[4];
    if (*(short *)(in_A1 + 0x42) == 2) break;
    sVar1 = 0x140;
    puVar10 = unaff_A4;
    if (_fase == 7) {
      sVar1 = 0x130;
    }
    while( true ) {
      psVar6 = psVar7 + 1;
      if (*psVar7 < 0) break;
      puVar8 = (undefined4 *)((short)(*psVar7 * 0x100) + 0xff8000);
      puVar11 = puVar10;
      sVar4 = sVar3;
      do {
        sVar2 = 3;
        puVar9 = puVar8;
        do {
          puVar8 = puVar9 + 1;
          puVar12 = puVar11 + 1;
          *puVar11 = *puVar9;
          sVar2 = sVar2 + -1;
          puVar9 = puVar8;
          puVar11 = puVar12;
        } while (sVar2 != -1);
        puVar11 = (undefined4 *)((int)puVar12 + (int)sVar1);
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
      puVar10 = puVar10 + 4;
      psVar7 = psVar6;
    }
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)*psVar6);
    sVar5 = sVar5 + 0x12;
  }
  sVar5 = 5;
  do {
    sVar3 = 4;
    psVar6 = psVar7;
    do {
      psVar7 = psVar6 + 1;
      iVar13 = (short)(*psVar6 << 8) + 0xff8000;
      sVar1 = 0xf;
      do {
        sub_1048c(iVar13);
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
      sVar3 = sVar3 + -1;
      psVar6 = psVar7;
    } while (sVar3 != -1);
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x199FA  */
void sub_199fa(void)

{
  short sVar1;
  short unaff_D2w;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A1;
  short *unaff_A2;
  short *psVar5;
  short *psVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *unaff_A4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  
  while( true ) {
    sVar4 = *unaff_A2;
    if (sVar4 < 0) {
      return;
    }
    *(short *)(in_A1 + 0x46 + (int)unaff_D2w) = sVar4;
    *(short *)(in_A1 + 0x4a + (int)unaff_D2w) = *(short *)(in_A1 + 0x2e) + -1;
    *(undefined4 *)(in_A1 + 0x4c + (int)unaff_D2w) = *(undefined4 *)(unaff_A2 + 1);
    psVar5 = unaff_A2 + 4;
    *(short *)(in_A1 + 0x48 + (int)unaff_D2w) = unaff_A2[3];
    if (*(short *)(in_A1 + 0x42) == 2) break;
    sVar1 = 0x140;
    puVar9 = unaff_A4;
    if (_fase == 7) {
      sVar1 = 0x130;
    }
    while( true ) {
      if (*psVar5 < 0) break;
      puVar7 = (undefined4 *)((short)(*psVar5 * 0x100) + 0xff8000);
      puVar10 = puVar9;
      sVar3 = sVar4;
      do {
        sVar2 = 3;
        puVar8 = puVar7;
        do {
          puVar7 = puVar8 + 1;
          puVar11 = puVar10 + 1;
          *puVar10 = *puVar8;
          sVar2 = sVar2 + -1;
          puVar8 = puVar7;
          puVar10 = puVar11;
        } while (sVar2 != -1);
        puVar10 = (undefined4 *)((int)puVar11 + (int)sVar1);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      puVar9 = puVar9 + 4;
      psVar5 = psVar5 + 1;
    }
    unaff_A2 = psVar5 + 2;
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)psVar5[1]);
    unaff_D2w = unaff_D2w + 0x12;
  }
  sVar4 = 5;
  do {
    sVar1 = 4;
    psVar6 = psVar5;
    do {
      psVar5 = psVar6 + 1;
      iVar12 = (short)(*psVar6 << 8) + 0xff8000;
      sVar3 = 0xf;
      do {
        sub_1048c(iVar12);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      sVar1 = sVar1 + -1;
      psVar6 = psVar5;
    } while (sVar1 != -1);
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x19A36  */
void sub_19a36(void)

{
  short in_D1w;
  short unaff_D2w;
  short sVar1;
  short sVar2;
  short sVar3;
  short unaff_D7w;
  int in_A0;
  int in_A1;
  short *unaff_A2;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_A4;
  undefined4 *unaff_A5;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  
  while( true ) {
    while( true ) {
      if (*unaff_A2 < 0) break;
      puVar5 = (undefined4 *)(in_A0 + (short)(*unaff_A2 * 0x100));
      puVar7 = unaff_A5;
      sVar3 = unaff_D7w;
      do {
        sVar1 = 3;
        puVar6 = puVar5;
        do {
          puVar5 = puVar6 + 1;
          puVar8 = puVar7 + 1;
          *puVar7 = *puVar6;
          sVar1 = sVar1 + -1;
          puVar6 = puVar5;
          puVar7 = puVar8;
        } while (sVar1 != -1);
        puVar7 = (undefined4 *)((int)puVar8 + (int)in_D1w);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      unaff_A2 = unaff_A2 + 1;
      unaff_A5 = unaff_A5 + 4;
    }
    unaff_A4 = (undefined4 *)((int)unaff_A4 + (int)unaff_A2[1]);
    unaff_D2w = unaff_D2w + 0x12;
    unaff_D7w = unaff_A2[2];
    if (unaff_D7w < 0) break;
    *(short *)(in_A1 + 0x46 + (int)unaff_D2w) = unaff_D7w;
    *(short *)(in_A1 + 0x4a + (int)unaff_D2w) = *(short *)(in_A1 + 0x2e) + -1;
    psVar4 = unaff_A2 + 5;
    *(undefined4 *)(in_A1 + 0x4c + (int)unaff_D2w) = *(undefined4 *)(unaff_A2 + 3);
    unaff_A2 = unaff_A2 + 6;
    *(short *)(in_A1 + 0x48 + (int)unaff_D2w) = *psVar4;
    if (*(short *)(in_A1 + 0x42) == 2) {
      sVar3 = 5;
      do {
        sVar1 = 4;
        psVar4 = unaff_A2;
        do {
          unaff_A2 = psVar4 + 1;
          iVar9 = (short)(*psVar4 << 8) + 0xff8000;
          sVar2 = 0xf;
          do {
            sub_1048c(iVar9);
            sVar2 = sVar2 + -1;
          } while (sVar2 != -1);
          sVar1 = sVar1 + -1;
          psVar4 = unaff_A2;
        } while (sVar1 != -1);
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      return;
    }
    in_A0 = 0xff8000;
    in_D1w = 0x140;
    unaff_A5 = unaff_A4;
    if (_fase == 7) {
      in_D1w = 0x130;
    }
  }
  return;
}

/* 0x19A6A  */
void sub_19a6a(void)

{
  return;
}

/* 0x19AD6 fase_desenha_tela_inicial */
void fase_desenha_tela_inicial(void)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined1 *puVar7;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 *puVar8;
  byte *unaff_A5;
  byte *pbVar9;
  
  sub_19af4();
  uVar3 = _DAT_ffffe10e;
  if (sRamffffe142 == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar9 = unaff_A5;
      puVar8 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar2 = *pbVar9;
        puVar8[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar8[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar6 = sVar6 + -1;
        pbVar9 = unaff_A5;
        puVar8 = puVar8 + 1;
      } while (sVar6 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    _DAT_ffffe10e = uVar3;
    return;
  }
  puVar7 = &camera_B;
  sVar5 = sRamffffe144;
  do {
    sVar6 = *(short *)(puVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      iVar1 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      uRamffffeb22 = 0x1f;
      pbVar9 = unaff_A5;
      puVar8 = (undefined4 *)0xffffeb20;
      sRamffffeb20 = sVar5;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar2 = *pbVar9;
        puVar8[1] = *(undefined4 *)(iVar1 + (short)((ushort)bVar2 << 3));
        puVar8[0x21] = *(undefined4 *)(iVar1 + 4 + (int)(short)((ushort)bVar2 << 3));
        sVar4 = sVar4 + -1;
        pbVar9 = unaff_A5;
        puVar8 = puVar8 + 1;
      } while (sVar4 != -1);
      scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
      _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    puVar7 = puVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  _DAT_ffffe10e = uVar3;
  return;
}

/* 0x19AF4  */
void sub_19af4(void)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  int in_A1;
  int extraout_A1;
  int extraout_A1_00;
  short *unaff_A3;
  short *psVar8;
  byte *unaff_A5;
  byte *pbVar9;
  
  uVar1 = *(undefined4 *)(in_A1 + 0xe);
  if (*(short *)(in_A1 + 0x42) == 2) {
    sVar5 = 0xf;
    do {
      mapa_calcula_endereco();
      *unaff_A3 = sVar5;
      iVar7 = *(int *)(extraout_A1_00 + 0x32);
      sVar6 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar9 = unaff_A5;
      psVar8 = unaff_A3;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar3 = *pbVar9;
        *(undefined4 *)(psVar8 + 2) = *(undefined4 *)(iVar7 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(psVar8 + 0x42) =
             *(undefined4 *)(iVar7 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar6 = sVar6 + -1;
        pbVar9 = unaff_A5;
        psVar8 = psVar8 + 2;
      } while (sVar6 != -1);
      scroll_envia();
      *(short *)(in_A1 + 0xe) = *(short *)(in_A1 + 0xe) + 0x10;
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    *(undefined4 *)(in_A1 + 0xe) = uVar1;
    return;
  }
  sVar5 = *(short *)(in_A1 + 0x44);
  iVar7 = in_A1;
  do {
    sVar6 = *(short *)(iVar7 + 0x46);
    do {
      mapa_calcula_endereco();
      *unaff_A3 = sVar5;
      iVar2 = *(int *)(extraout_A1 + 0x32);
      sVar4 = 0x1f;
      unaff_A3[1] = 0x1f;
      pbVar9 = unaff_A5;
      psVar8 = unaff_A3;
      do {
        unaff_A5 = pbVar9 + 1;
        bVar3 = *pbVar9;
        *(undefined4 *)(psVar8 + 2) = *(undefined4 *)(iVar2 + (short)((ushort)bVar3 << 3));
        *(undefined4 *)(psVar8 + 0x42) =
             *(undefined4 *)(iVar2 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar4 = sVar4 + -1;
        pbVar9 = unaff_A5;
        psVar8 = psVar8 + 2;
      } while (sVar4 != -1);
      scroll_envia();
      *(short *)(in_A1 + 0xe) = *(short *)(in_A1 + 0xe) + 0x10;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    iVar7 = iVar7 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  *(undefined4 *)(in_A1 + 0xe) = uVar1;
  return;
}

/* 0x19BD8  */
void sub_19bd8(void)

{
  int iVar1;
  short *psVar2;
  
  iVar1 = (int)*(short *)((short)(_fase * 2) + 0x19c04);
  psVar2 = (short *)(iVar1 + 0x19c04);
  _DAT_fffffc34 = (int)psVar2 + (int)*psVar2;
  _DAT_fffffc38 = (int)psVar2 + (int)*(short *)(iVar1 + 0x19c06);
                    /* WARNING: Could not recover jumptable at 0x00019c00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_fase * 2) + 0x19c4c) + 0x19c4c))();
  return;
}

/* 0x19C5C  */
void sub_19c5c(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  sub_19d08();
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19C62  */
void sub_19c62(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  DAT_ffffe0b2 = 1;
  DAT_ffffe1b2 = 1;
  DAT_ffffe1b3 = 1;
  _DAT_fffffb50 = 0x20;
  _DAT_ffffe1aa = 0xfffff800;
  _DAT_ffffe1a8 = 0x1428;
  _DAT_ffffe1ae = 0;
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}


//@@ 19c86 sub_19c86 SEM_FUNCAO

/* 0x19C92  */
void sub_19c92(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  
  _DAT_fffffc18 = 0x4000;
  _DAT_fffffc1c = 0x20000;
  _DAT_fffffb32 = 0x100010;
  sVar4 = 0x1f;
  do {
    sub_191e0();
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  sub_19cc6();
  uVar2 = _DAT_ffffe10e;
  sVar1 = _DAT_ffffe102;
  sVar4 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar4;
    uVar3 = (undefined2)(((int)sVar1 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar3;
    *(undefined2 *)(iVar6 + 0xc) = uVar3;
    *(undefined2 *)(iVar6 + 0xe) = uVar2;
    *(undefined2 *)(iVar6 + 0x10) = uVar2;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19CBC  */
void sub_19cbc(void)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  
  sub_19cc6();
  uVar3 = _DAT_ffffe10e;
  sVar2 = _DAT_ffffe102;
  sVar1 = sRamffffe12e + -1;
  iVar6 = -0x1eba;
  sVar5 = sRamffffe144;
  do {
    *(short *)(iVar6 + 4) = sVar1;
    uVar4 = (undefined2)(((int)sVar2 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar3;
    *(undefined2 *)(iVar6 + 0x10) = uVar3;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19CC6  */
void sub_19cc6(void)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  int in_A1;
  int iVar6;
  
  sVar1 = *(short *)(in_A1 + 2);
  uVar2 = *(undefined2 *)(in_A1 + 0xe);
  sVar3 = *(short *)(in_A1 + 0x2e);
  sVar5 = *(short *)(in_A1 + 0x44);
  iVar6 = in_A1 + 0x46;
  do {
    *(short *)(iVar6 + 4) = sVar3 + -1;
    uVar4 = (undefined2)(((int)sVar1 * (int)*(short *)(iVar6 + 6)) / (int)*(short *)(iVar6 + 8));
    *(undefined2 *)(iVar6 + 10) = uVar4;
    *(undefined2 *)(iVar6 + 0xc) = uVar4;
    *(undefined2 *)(iVar6 + 0xe) = uVar2;
    *(undefined2 *)(iVar6 + 0x10) = uVar2;
    iVar6 = iVar6 + 0x12;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x19D06  */
void sub_19d06(void)

{
  return;
}
