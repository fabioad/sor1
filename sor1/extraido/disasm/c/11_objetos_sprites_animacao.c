/* Interpretador de objetos, montagem de sprites e animacao
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0AD8E objetos_executa_jogo */
undefined2 objetos_executa_jogo(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *pbVar5;
  byte *extraout_A0;
  byte *extraout_A0_00;
  short *psVar6;
  
  pbVar5 = &jogador1;
  DAT_fffffa75 = 0;
  _DAT_fffffb56 = 0xfb72;
  sVar4 = 1;
  do {
    if (*pbVar5 != 0) {
      (*(code *)(uint)*(ushort *)((short)((ushort)*pbVar5 * 2) + 0xb236))();
      sub_0b132();
      pbVar5 = extraout_A0;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  if ((_modo == 0x14) || (_modo == 0x16)) {
    sub_04478();
    camera_executa();
  }
  sub_051cc();
  sub_043aa();
  sub_10514();
  _DAT_ffffb854 = _controle1_segura;
  _DAT_ffffb8d4 = _controle2_segura;
  DAT_fffffa47 = controle1_aperta;
  DAT_fffffa48 = controle2_aperta;
  sub_0ae4c();
  sub_0ae4c();
  pbVar5 = &objetos;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0_00;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar6 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar6 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar6;
        *psVar6 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar6 = psVar6 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x0AE10 objetos_laco */
undefined2 objetos_laco(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *in_A0;
  byte *extraout_A0;
  short *psVar5;
  
  sVar4 = 0x41;
  do {
    if (*in_A0 != 0) {
      uVar2 = (ushort)*in_A0 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      in_A0 = extraout_A0;
    }
    in_A0 = in_A0 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar5 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar5 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar5;
        *psVar5 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar5 = psVar5 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x0AE4C  */
void sub_0ae4c(void)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  char *in_A0;
  
  if ((*in_A0 != '\0') && ((in_A0[1] & 1U) == 0)) {
    uVar3 = *(ushort *)(in_A0 + 0x14);
    uVar2 = 0;
    if (((short)uVar3 < 0) || (uVar2 = 0xf0, 0xf0 < uVar3)) {
      uVar3 = uVar2;
      *(ushort *)(in_A0 + 0x14) = uVar3;
    }
    puVar1 = (ushort *)((short)((uVar3 & 0x1ffc) << 3) + -0x1e00);
    if (*puVar1 < 0x1e) {
      *puVar1 = *puVar1 + 2;
      *(short *)((int)puVar1 + (int)(short)*puVar1) = (short)in_A0;
    }
  }
  return;
}

/* 0x0AE8E objetos_executa_telas */
undefined2 objetos_executa_telas(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar6 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar6 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar6;
        *psVar6 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar6 = psVar6 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x0AE96  */
undefined2 sub_0ae96(void)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  short *psVar4;
  
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar4 = (short *)0xffffe9e0;
  sVar3 = 0x3f;
  do {
    uVar2 = 0;
    if (*psVar4 != 0) {
      sub_0aeee();
      do {
        uVar2 = sprite_monta();
        sVar1 = *psVar4;
        *psVar4 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar4 = psVar4 + -0x10;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar2;
}

/* 0x0AEEE  */
void sub_0aeee(void)

{
  short sVar1;
  short in_D0w;
  short sVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar8;
  short *psVar7;
  int unaff_A6;
  
  sVar4 = in_D0w + -2;
  if (sVar4 != 0) {
    psVar7 = (short *)(unaff_A6 + 2);
    do {
      sVar8 = (short)psVar7;
      iVar5 = (int)*psVar7;
      uVar3 = *(ushort *)(iVar5 + 0x14);
      sVar2 = sVar4;
      do {
        psVar7 = psVar7 + 1;
        sVar1 = *psVar7;
        iVar6 = (int)sVar1;
        if ((uVar3 <= *(ushort *)(iVar6 + 0x14)) &&
           ((uVar3 < *(ushort *)(iVar6 + 0x14) ||
            (((*(byte *)(iVar5 + 1) & 0x80) != 0 && ((*(byte *)(iVar6 + 1) & 0x80) == 0)))))) {
          uVar3 = *(ushort *)(iVar6 + 0x14);
          *(short *)(int)sVar8 = sVar1;
          *psVar7 = (short)iVar5;
          iVar5 = (int)sVar1;
        }
        sVar2 = sVar2 + -2;
      } while (sVar2 != 0);
      psVar7 = (short *)(int)(short)(sVar8 + 2);
      sVar4 = sVar4 + -2;
    } while (sVar4 != 0);
  }
  return;
}

/* 0x0AF46 sprite_monta */
void sprite_monta(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  short extraout_D1w;
  short extraout_D1w_00;
  short extraout_D1w_01;
  short extraout_D1w_02;
  short sVar6;
  ushort uVar7;
  char *in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  char *extraout_A0_02;
  char *extraout_A0_03;
  char *extraout_A0_04;
  undefined4 *extraout_A0_05;
  byte *pbVar8;
  byte *pbVar9;
  char *extraout_A1;
  char *extraout_A1_00;
  char *extraout_A1_01;
  char *extraout_A1_02;
  char *extraout_A1_03;
  char *extraout_A1_04;
  char *pcVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  bool bVar13;
  
  iVar1 = *(int *)(in_A0 + 4);
  if (iVar1 == 0) {
    return;
  }
  pbVar8 = (byte *)(*(short *)(iVar1 + *(short *)(in_A0 + 8)) + iVar1);
  DAT_fffffa40 = *pbVar8;
  sVar6 = *(short *)(in_A0 + 0x10) + 0x80;
  uVar7 = *(short *)(in_A0 + 0x18) + (*(short *)(in_A0 + 0x14) >> 1) + 0x80;
  if ((in_A0[1] & 2U) == 0) {
    sVar6 = sVar6 - _camera_x;
    uVar7 = uVar7 - _camera_y;
  }
  sVar3 = -0x80;
  if (*in_A0 != '\x05') {
    if (((in_A0[1] & 8U) != 0) || (_DAT_fffffa1a != 0)) goto LAB_0000afc2;
    sVar3 = -0x380;
  }
  if ((((0x4ff < sVar6) || (sVar6 < sVar3)) || (0x1ff < uVar7)) || (uVar7 < 0x10)) {
    sub_095e8();
    *extraout_A0_05 = 0;
    extraout_A0_05[1] = 0;
    extraout_A0_05[2] = 0;
    extraout_A0_05[3] = 0;
    extraout_A0_05[4] = 0;
    extraout_A0_05[5] = 0;
    extraout_A0_05[6] = 0;
    extraout_A0_05[7] = 0;
    extraout_A0_05[8] = 0;
    extraout_A0_05[9] = 0;
    extraout_A0_05[10] = 0;
    extraout_A0_05[0xb] = 0;
    extraout_A0_05[0xc] = 0;
    extraout_A0_05[0xd] = 0;
    extraout_A0_05[0xe] = 0;
    extraout_A0_05[0xf] = 0;
    extraout_A0_05[0x10] = 0;
    extraout_A0_05[0x11] = 0;
    extraout_A0_05[0x12] = 0;
    extraout_A0_05[0x13] = 0;
    extraout_A0_05[0x14] = 0;
    extraout_A0_05[0x15] = 0;
    extraout_A0_05[0x16] = 0;
    extraout_A0_05[0x17] = 0;
    extraout_A0_05[0x18] = 0;
    extraout_A0_05[0x19] = 0;
    extraout_A0_05[0x1a] = 0;
    extraout_A0_05[0x1b] = 0;
    extraout_A0_05[0x1c] = 0;
    extraout_A0_05[0x1d] = 0;
    extraout_A0_05[0x1e] = 0;
    extraout_A0_05[0x1f] = 0;
    return;
  }
LAB_0000afc2:
  *(short *)(in_A0 + 0x28) = sVar6;
  *(ushort *)(in_A0 + 0x2c) = uVar7;
  puVar11 = (undefined2 *)(int)_sprite_ponteiro;
  pbVar9 = pbVar8 + (short)(*(short *)(pbVar8 + (short)((ushort)(byte)in_A0[10] * 2) + 2) - 2U &
                           0x7fff) + 2;
  if ((*(short *)(pbVar8 + (short)((ushort)(byte)in_A0[10] * 2) + 2) - 2U & 0x8000) == 0) {
    if (-1 < (char)*pbVar9) {
      in_A0[2] = pbVar9[1];
      in_A0[3] = pbVar9[2];
      sub_0b118();
      in_A0 = extraout_A0;
      pcVar10 = extraout_A1;
      puVar12 = puVar11;
      do {
        puVar11 = puVar12;
        if (sprites_restantes == '\0') break;
        bVar13 = (ushort)(uVar7 + (short)*pcVar10) == 0;
        uVar4 = sub_0b0e8();
        in_A0 = extraout_A0_00;
        pcVar10 = extraout_A1_00;
        sVar3 = extraout_D1w;
        if (bVar13) {
          *puVar12 = uVar4;
          *(char *)(puVar12 + 1) = *extraout_A1_00;
          sprite_link = sprite_link + '\x01';
          *(char *)((int)puVar12 + 3) = sprite_link;
          uVar5 = *(short *)(extraout_A0_00 + 0xe) + *(short *)(extraout_A1_00 + 1);
          if ((extraout_A0_00[1] & 0x10U) != 0) {
            uVar5 = uVar5 | 0x8000;
          }
          puVar12[2] = uVar5;
          bVar13 = (short)(sVar6 + extraout_A1_00[3]) == 0;
          uVar4 = sub_0b0fe();
          in_A0 = extraout_A0_01;
          pcVar10 = extraout_A1_01;
          puVar11 = puVar12 + 3;
          sVar3 = extraout_D1w_00;
          if (bVar13) {
            puVar11 = puVar12 + 4;
            puVar12[3] = uVar4;
            sprites_restantes = sprites_restantes + -1;
          }
        }
        puVar12 = puVar11;
      } while (sVar3 != 0);
    }
  }
  else if (-1 < (char)*pbVar9) {
    in_A0[2] = pbVar9[3];
    in_A0[3] = pbVar9[4];
    sub_0b118();
    in_A0 = extraout_A0_02;
    pcVar10 = extraout_A1_02;
    puVar12 = puVar11;
    do {
      puVar11 = puVar12;
      if (sprites_restantes == '\0') break;
      bVar13 = (ushort)(uVar7 + (short)*pcVar10) == 0;
      uVar4 = sub_0b0e8();
      in_A0 = extraout_A0_03;
      pcVar10 = extraout_A1_03;
      sVar3 = extraout_D1w_01;
      if (bVar13) {
        *puVar12 = uVar4;
        cVar2 = *extraout_A1_03;
        *(char *)(puVar12 + 1) = *extraout_A1_03;
        sprite_link = sprite_link + '\x01';
        *(char *)((int)puVar12 + 3) = sprite_link;
        uVar5 = *(short *)(extraout_A0_03 + 0xe) + (*(ushort *)(extraout_A1_03 + 1) ^ 0x800);
        if ((extraout_A0_03[1] & 0x10U) != 0) {
          uVar5 = uVar5 | 0x8000;
        }
        puVar12[2] = uVar5;
        bVar13 = (short)(sVar6 + (char)-((cVar2 * '\x02' + 8U & 0xf8) + extraout_A1_03[3])) == 0;
        uVar4 = sub_0b0fe();
        in_A0 = extraout_A0_04;
        pcVar10 = extraout_A1_04;
        puVar11 = puVar12 + 3;
        sVar3 = extraout_D1w_02;
        if (bVar13) {
          puVar11 = puVar12 + 4;
          puVar12[3] = uVar4;
          sprites_restantes = sprites_restantes + -1;
        }
      }
      puVar12 = puVar11;
    } while (sVar3 != 0);
  }
  _sprite_ponteiro = (short)puVar11;
  in_A0[1] = in_A0[1] & 0x7f;
  if (((in_A0[1] & 4U) != 0) && (cVar2 = in_A0[0xd] + -1, in_A0[0xd] = cVar2, cVar2 == '\0')) {
    in_A0[0xd] = in_A0[0xc];
    in_A0[10] = in_A0[10] + '\x01';
    if (DAT_fffffa40 <= (byte)in_A0[10]) {
      in_A0[10] = '\0';
    }
  }
  return;
}

/* 0x0B0B6  */
void sub_0b0b6(void)

{
  char cVar1;
  int in_A0;
  undefined2 unaff_A2w;
  
  _sprite_ponteiro = unaff_A2w;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0x7f;
  if (((*(byte *)(in_A0 + 1) & 4) != 0) &&
     (cVar1 = *(char *)(in_A0 + 0xd) + -1, *(char *)(in_A0 + 0xd) = cVar1, cVar1 == '\0')) {
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(in_A0 + 0xc);
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (DAT_fffffa40 <= *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 0;
    }
  }
  return;
}

/* 0x0B0E8  */
void sub_0b0e8(void)

{
  ushort in_D0w;
  
  if ((0x5f < in_D0w) && (in_D0w < 0x180)) {
    return;
  }
  return;
}

/* 0x0B0FE  */
void sub_0b0fe(void)

{
  ushort in_D0w;
  
  if ((0x5f < in_D0w) && (in_D0w < 0x1e0)) {
    return;
  }
  sprite_link = sprite_link + -1;
  return;
}

/* 0x0B118  */
void sub_0b118(void)

{
  char *in_A0;
  char *in_A1;
  
  if ((*in_A0 == '\x01') || (*in_A0 == '\a')) {
    in_A0[0x52] = *in_A1;
    in_A0[0x53] = in_A1[1];
  }
  return;
}

/* 0x0B132  */
void sub_0b132(void)

{
  char *in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  bool bVar1;
  
  if ((((in_A0 < &DAT_ffffd100) && (*in_A0 != '\0')) && (_modo == 0x16)) &&
     (((in_A0[1] & 0x40U) == 0 && (bVar1 = (in_A0[1] & 0x20U) == 0, bVar1)))) {
    sub_07ea8();
    if (bVar1) {
      *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x20;
      *(short *)(unaff_A6 + 0x3e) = (short)extraout_A0;
      *unaff_A6 = 0x4a;
      unaff_A6[1] = *(byte *)(extraout_A0 + 1) & 0x10 | unaff_A6[1];
    }
  }
  return;
}

/* 0x0B17E  */
void sub_0b17e(void)

{
  undefined4 *in_A0;
  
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
  return;
}

/* 0x0B186 estado_despacha */
void estado_despacha(void)

{
  int in_A0;
  int in_A1;
  
                    /* WARNING: Could not recover jumptable at 0x0000b194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uint)*(ushort *)(in_A1 + (short)((ushort)*(byte *)(in_A0 + 0x30) * 2)))();
  return;
}

/* 0x0B196 anim_define_e_avanca */
void anim_define_e_avanca(void)

{
  ushort uVar1;
  short in_D0w;
  undefined2 in_D1w;
  int in_A0;
  int in_A1;
  int iVar2;
  undefined1 *puVar3;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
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

/* 0x0B19A anim_define */
void anim_define(void)

{
  ushort uVar1;
  short in_D0w;
  undefined2 in_D1w;
  int in_A0;
  int in_A1;
  int iVar2;
  undefined1 *puVar3;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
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

/* 0x0B1A2 anim_define_mesmo_mapa */
void anim_define_mesmo_mapa(void)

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

/* 0x0B1D6  */
void sub_0b1d6(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 in_D1w;
  int in_A0;
  undefined1 *puVar3;
  short *in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(short **)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *in_A1;
  puVar3 = (undefined1 *)((int)in_A1 + sVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)((int)in_A1 + sVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0B1DA  */
void sub_0b1da(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 2;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 2) + in_A1;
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

/* 0x0B1DE  */
void sub_0b1de(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 4;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 4) + in_A1;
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

/* 0x0B1E2  */
void sub_0b1e2(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 6;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 6) + in_A1;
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

/* 0x0B1E6  */
void sub_0b1e6(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 8;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 8) + in_A1;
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

/* 0x0B1EA  */
void sub_0b1ea(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 10;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 10) + in_A1;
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

/* 0x0B1EE  */
void sub_0b1ee(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 0xc;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 0xc) + in_A1;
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

/* 0x0B1F2  */
void sub_0b1f2(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 in_D1w;
  int in_A0;
  undefined1 *puVar3;
  short *in_A1;
  
  *(short **)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *in_A1;
  puVar3 = (undefined1 *)((int)in_A1 + sVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)((int)in_A1 + sVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0B1F6  */
void sub_0b1f6(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 2;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 2) + in_A1;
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

/* 0x0B1FA  */
void sub_0b1fa(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 4;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 4) + in_A1;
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

/* 0x0B1FE  */
void sub_0b1fe(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 6;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 6) + in_A1;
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

/* 0x0B202  */
void sub_0b202(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 8;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 8) + in_A1;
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

/* 0x0B206  */
void sub_0b206(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 10;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 10) + in_A1;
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

/* 0x0B20A  */
void sub_0b20a(void)

{
  ushort uVar1;
  undefined2 in_D1w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  int in_A1;
  
  *(int *)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 0xc;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = *(short *)(in_A1 + 0xc) + in_A1;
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

/* 0x0B20E objeto_move */
void objeto_move(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x0B21E  */
void sub_0b21e(void)

{
  int in_A0;
  
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x0B228 objeto_para */
void objeto_para(void)

{
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  return;
}

/* 0x0B36A  */
void sub_0b36a(void)

{
  return;
}

/* 0x0B36C  */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00014496) overlaps instruction at (ram,0x00014494)
    */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
uint sub_0b36c(undefined4 *param_1)

{
  short sVar1;
  uint uVar2;
  ushort uVar5;
  uint in_D0;
  ushort uVar6;
  uint uVar3;
  uint uVar4;
  char extraout_D1b;
  undefined4 in_D1;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  short sVar7;
  ushort extraout_D1w;
  uint unaff_D2;
  undefined4 uVar8;
  undefined4 unaff_D3;
  undefined4 uVar9;
  uint unaff_D4;
  short unaff_D5w;
  ushort unaff_D6w;
  byte bVar11;
  undefined4 uVar10;
  uint unaff_D7;
  ushort uVar12;
  short sVar13;
  ushort uVar14;
  ushort *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 extraout_A0w;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  ushort *extraout_A0_17;
  ushort *extraout_A0_18;
  ushort *extraout_A0_19;
  int extraout_A0_20;
  ushort *extraout_A0_21;
  ushort *extraout_A0_22;
  ushort *extraout_A0_23;
  int extraout_A0_24;
  ushort *extraout_A0_25;
  undefined4 *extraout_A0_26;
  ushort *extraout_A0_27;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *extraout_A1;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int extraout_A1_02;
  char *pcVar18;
  char *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined4 *puVar19;
  int iVar20;
  int extraout_A1_05;
  undefined1 *puVar21;
  ushort *extraout_A1_06;
  undefined4 *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  int *piVar22;
  ushort *unaff_A2;
  undefined4 *puVar23;
  undefined4 uVar24;
  ushort *unaff_A3;
  ushort *puVar25;
  ushort *unaff_A4;
  ushort *puVar26;
  ushort *puVar27;
  short *psVar28;
  byte *pbVar29;
  byte *unaff_A6;
  bool bVar30;
  bool bVar31;
  bool bVar32;
  short in_stack_00000002;
  char cVar15;
  
  if ((jogador1 != '\x01') && (jogador2 != '\x01')) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(byte *)((short)in_A0[0x28] + 1) = *(byte *)((short)in_A0[0x28] + 1) & 0xfb;
    return in_D0;
  }
  bVar11 = DAT_fffffa53 & 1;
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  if (bVar11 != 0) goto LAB_00014486;
  if ((DAT_fffffa1a != '\0') && (0 < (short)in_A0[0x19])) {
    *(undefined1 *)((int)in_A0 + 0x67) = 1;
    return in_D0;
  }
  if (*(char *)((int)in_A0 + 0x67) == '\0') goto estado_despacha_rel_A;
  *(undefined1 *)((int)in_A0 + 0x67) = 0;
  uVar5 = in_A0[0x19];
  uVar14 = uVar5 - 10;
  in_A0[0x19] = uVar14;
  if ((uVar14 == 0 || SBORROW2(uVar5,10) != (int)((uint)uVar14 << 0x10) < 0) &&
     (*(undefined1 *)((int)in_A0 + 0x69) = 1, DAT_fffffa1c != '\0')) {
    *(undefined1 *)(in_A0 + 0x35) = 1;
  }
sub_14436:
  if (*(char *)(in_A0 + 0x18) == '\b') {
    *(undefined1 *)((short)in_A0[0x2e] + 0x44) = 1;
  }
  if (*(char *)(in_A0 + 0x18) != '\0') {
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    sub_15604();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_05;
  }
estado_despacha_rel_A:
  pcVar18 = (char *)0x14466;
  uVar14 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar5 = *(ushort *)((short)(uVar14 * 2) + 0x14466);
  uVar3 = (uint)uVar5;
  bVar31 = uVar5 == 0;
  uVar6 = (ushort)in_D1;
  cVar15 = (char)unaff_D7;
  uVar12 = (ushort)unaff_D7;
  puVar25 = in_A0;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  case 0x23:
  case 0xb7:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 8;
    objeto_acha_livre();
    *extraout_A1_03 = '1';
    *(short *)(extraout_A0_07 + 0x50) = (short)extraout_A1_03;
    extraout_A1_03[4] = '\0';
    extraout_A1_03[5] = '\x03';
    extraout_A1_03[6] = 'K';
    extraout_A1_03[7] = -0x6c;
    extraout_A1_03[1] = extraout_A1_03[1] | 0x40;
    bVar31 = (*(byte *)(extraout_A0_07 + 1) & 0x10) == 0;
    pcVar18 = extraout_A1_03;
code_r0x00014510:
    if (!bVar31) {
      pcVar18[1] = pcVar18[1] | 0x10;
    }
    sub_145c4();
    if ((*(char *)(extraout_A0_08 + 0x41) != '\0') && ((*(byte *)(extraout_A0_08 + 0x40) & 1) == 0))
    {
      objeto_acha_livre();
      *extraout_A1_04 = 0x39;
      *(undefined2 *)(extraout_A1_04 + 0x50) = extraout_A0w;
    }
    sub_1456a();
    *(undefined1 *)(extraout_A0_09 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_09 + 0x30) = 1;
    *(undefined4 *)(extraout_A0_09 + 4) = 0x34b94;
    chefe_escolhe_alvo();
    *(undefined4 *)(extraout_A0_10 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_10 + 0x20) = 0x30000;
    sub_1573c();
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0x60000;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0x60000;
code_r0x0001566e:
    distancia_ao_alvo();
    unaff_D7 = unaff_D7 >> 0x10;
    uVar5 = extraout_A0_18[0xe];
    in_A0 = extraout_A0_18;
    unaff_D6w = uVar12;
code_r0x0001567a:
    uVar14 = in_A0[0x10];
    uVar3 = (uint)(unaff_D6w ^ uVar5);
    if (((unaff_D6w ^ uVar5) & 0x8000) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      uVar3 = sub_156e0();
      in_A0 = extraout_A0_19;
      uVar14 = extraout_D1w;
    }
    if ((((ushort)unaff_D7 ^ uVar14) & 0x8000) != 0) {
      *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
    }
    return uVar3;
  case 1:
    iVar20 = 0x145f4;
    break;
  case 2:
    uVar3 = sub_154e0();
    if (uVar12 != 0) {
      return uVar3;
    }
    sVar13 = *(short *)(extraout_A0_11 + 0x54) + -1;
    *(short *)(extraout_A0_11 + 0x54) = sVar13;
    if (sVar13 == 0) {
      if ((*(byte *)(extraout_A0_11 + 0x40) & 0xf) != 0) {
        uVar3 = sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_14 + 0x30) = 1;
          return uVar3;
        }
        *(undefined1 *)(extraout_A0_14 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_14 + 0x30) = 7;
        return uVar3;
      }
      uVar3 = sub_12a78();
      if ((unaff_D7 & 1) != 0) {
        *(undefined1 *)(extraout_A0_12 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_12 + 0x30) = 1;
        return uVar3;
      }
      sVar13 = (short)uVar3;
      iVar20 = extraout_A0_12;
      if (((sVar13 < 0x71) && (bVar31 = sVar13 == 0x50, 0x50 < sVar13)) &&
         (uVar3 = esta_na_tela(), iVar20 = extraout_A0_13, !bVar31)) {
        *(undefined1 *)(extraout_A0_13 + 0x5b) = 0;
        *(undefined1 *)(extraout_A0_13 + 0x30) = 3;
        return uVar3;
      }
      *(undefined1 *)(iVar20 + 0x5b) = 0;
      *(undefined1 *)(iVar20 + 0x30) = 7;
      return uVar3;
    }
  case 0x8d:
    goto code_r0x0001566e;
  case 3:
    iVar20 = 0x146f8;
    break;
  case 4:
    in_A0[0x2a] = 10;
    in_A0[0x2f] = 1;
    sub_1572a();
    uVar3 = sub_15704();
    *(undefined1 *)(extraout_A0_15 + 0x30) = 5;
    pbVar17 = (byte *)(*(short *)(extraout_A0_15 + 0x50) + 1);
    *pbVar17 = *pbVar17 | 1;
    return uVar3;
  case 5:
    uVar5 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar5;
    if (uVar5 == 0) {
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0x18) = 3;
      return uVar3;
    }
    uVar5 = in_A0[0x2f];
    in_A0[8] = uVar5 + in_A0[8];
    in_A0[0x2f] = -in_A0[0x2f];
    return (uint)uVar5;
  case 6:
    iVar20 = 0x14b16;
    break;
  case 7:
    iVar20 = 0x14be4;
    break;
  case 8:
    if (('\x01' < *(char *)((short)in_A0[0x2e] + 0x30)) &&
       (*(char *)((short)in_A0[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
    goto LAB_00014d22;
  case 9:
    iVar20 = 0x15136;
    break;
  case 10:
    iVar20 = 0x14a92;
    break;
  case 0xb:
    iVar20 = 0x14864;
    break;
  case 0xc:
    iVar20 = 0x1526e;
    break;
  case 0xd:
    iVar20 = 0x14eaa;
    break;
  case 0xe:
    iVar20 = 0x14f4e;
    break;
  case 0xf:
    iVar20 = 0x147c8;
    break;
  case 0x10:
    if ((!bVar31) && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
      DAT_fffffa12 = DAT_fffffa13;
      _DAT_fffffb36 = _DAT_fffffb36 + 1;
      if (_DAT_fffffb36 < 3) {
        DAT_fffffa27 = 1;
        uVar5 = *(ushort *)((short)(_DAT_fffffb36 * 2) + 0x18f2c);
        uVar3 = (uint)uVar5;
        uRam00014474 = CONCAT22(uVar5 + uRam00014474._0_2_,uRam00014474._2_2_);
      }
      else {
        DAT_fffffa14 = 0;
        if (DAT_fffffa16 == '\0') {
          DAT_fffffa16 = 1;
          DAT_fffffa15 = 1;
          _DAT_ffffe126 = *(undefined2 *)((short)(_cena * 2) + 0x18f20);
          return (uint)(ushort)(_cena * 2);
        }
      }
    }
    return uVar3;
  case 0x11:
  case 0x9a:
    *(byte *)(in_A0 + uVar3 * 2 + 0x14) = *(byte *)(in_A0 + uVar3 * 2 + 0x14) | 0xc2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x17:
  case 0x1b:
    goto objeto_move;
  case 0x14:
  case 0x41:
    goto code_r0x0001446e;
  case 0x15:
  case 0x19:
  case 0x1d:
  case 0x25:
  case 0x2c:
  case 0x38:
  case 0x71:
  case 0xb3:
  case 0xf6:
    bVar11 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 0x30;
    bVar31 = (bVar11 | 0x30) == 0;
    goto code_r0x0001449a;
  case 0x16:
    iVar20 = CONCAT31((int3)(unaff_D2 >> 8),*(char *)((int)unaff_A4 + -0x1ff5) + (char)unaff_D2);
    if (iVar20 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar20)
    {
      __m68k_trap(6);
    }
    puVar19 = (undefined4 *)((uint)unaff_A2 & 0xfffffff0);
    *puVar19 = uRam00cc3400;
    puVar19[1] = uRam00cc3404;
    puVar19[2] = uRam00cc3408;
    puVar19[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
  case 0x2b:
  case 0x37:
  case 0xa0:
  case 0xc4:
    goto code_r0x0001446c;
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
  case 0xb0:
    _DAT_00c00004 = 0x4aaa0003;
    sub_188a8();
    sub_188a8();
    bVar11 = *unaff_A6;
    uVar5 = (bVar11 >> 4) + 0x47db;
    *extraout_A1_06 = uVar5;
    *extraout_A1_06 = (bVar11 & 0xf) + 0x47db;
    return (uint)uVar5;
  case 0x20:
    bVar31 = (byte)((byte)in_D1 | 9) == 0;
    if (!bVar31) {
      in_A0[0x2a] = 0xfff8;
    }
    uVar3 = contato_testa();
    in_A0 = extraout_A0_01;
    if (bVar31) {
LAB_0000fd16:
      if (jogadores_ativos == 0) goto LAB_0000fe3e;
      *(byte *)((int)extraout_A0_01 + 0x31) = *(byte *)((int)extraout_A0_01 + 0x31) & 0xfb;
    }
    else {
      if (cVar15 != '\x02') {
        *(undefined1 *)(extraout_A1_00 + 0x7c) = 1;
        *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
        goto LAB_0000fd16;
      }
      bVar11 = *(byte *)((int)extraout_A0_01 + 0x31);
      *(byte *)((int)extraout_A0_01 + 0x31) = bVar11 | 4;
      if ((bVar11 & 4) == 0) {
        sub_00e46();
        *extraout_A1_01 = 0x28;
        if (_fase == 4) {
          extraout_A1_01[1] = extraout_A1_01[1] | 0x10;
        }
        *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_03 + 0x42);
        sub_09328();
        *(undefined4 *)(extraout_A1_02 + 4) = *(undefined4 *)(extraout_A0_04 + 4);
        *(undefined2 *)(extraout_A1_02 + 0xe) = *(undefined2 *)(extraout_A0_04 + 0xe);
        *(undefined2 *)(extraout_A1_02 + 8) = *(undefined2 *)(extraout_A0_04 + 8);
        *(undefined2 *)(extraout_A1_02 + 0x30) = 0x300;
        *(undefined4 *)(extraout_A1_02 + 0x24) = 0xfffa0000;
        uVar3 = 4;
        if ((*(byte *)(*(short *)(extraout_A0_04 + 0x42) + 9) & 2) == 0) {
          uVar3 = 0xfffffffc;
        }
        *(short *)(extraout_A1_02 + 0x1c) = (short)uVar3;
        return uVar3;
      }
    }
    pcVar18 = (char *)(int)(short)extraout_A0_01[0x21];
    if (*pcVar18 != '\'') {
      sVar13 = 0x1f;
      puVar25 = extraout_A0_01;
      do {
        puVar25[0] = 0;
        puVar25[1] = 0;
        sVar13 = sVar13 + -1;
        puVar25 = puVar25 + 2;
      } while (sVar13 != -1);
      return 0;
    }
    extraout_A0_01[10] = *(ushort *)(pcVar18 + 0x14);
    extraout_A0_01[10] = extraout_A0_01[10] + 8;
    extraout_A0_01[8] = *(ushort *)(pcVar18 + 0x10);
    *(int *)(extraout_A0_01 + 8) = *(int *)(extraout_A0_01 + 0x2a) + *(int *)(extraout_A0_01 + 8);
    *(int *)(extraout_A0_01 + 0x2a) =
         *(int *)(extraout_A0_01 + 0xe) + *(int *)(extraout_A0_01 + 0x2a);
    if ((*(byte *)((int)extraout_A0_01 + 0x31) & 2) != 0) goto LAB_0000fd88;
    uVar3 = gravidade_e_chao();
    in_A0 = extraout_A0_02;
    if (extraout_A0_02[0xc] < 0x80) {
      return uVar3;
    }
  case 0xb1:
    pcVar18 = (char *)(int)(short)in_A0[0x21];
    if ((*(short *)(pcVar18 + 8) != 0) && (*(short *)(pcVar18 + 8) != 2)) {
LAB_0000fe3e:
      in_A0[0x18] = 0x300;
      return uVar3;
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
LAB_0000fd88:
    sVar13 = 0x18;
    if ((pcVar18[9] & 2U) != 0) {
      sVar13 = -8;
    }
    uVar5 = sVar13 + *(short *)(pcVar18 + 0x10);
    if ((short)uVar5 <= (short)in_A0[8]) {
      if (pcVar18[0x30] == '\v') {
        bVar11 = pcVar18[0x31];
        pcVar18[0x31] = bVar11 | 4;
        if ((bVar11 & 4) == 0) {
          in_A0[0x18] = 0x200;
          return (uint)uVar5;
        }
        pcVar18[0x31] = pcVar18[0x31] | 8;
        in_A0[8] = *(ushort *)(pcVar18 + 0x10);
        uVar3 = 0xfffffff1;
        if ((pcVar18[9] & 2U) != 0) {
          uVar3 = 0xf;
        }
        in_A0[8] = (short)uVar3 + in_A0[8];
        in_A0[0x18] = 0x400;
        return uVar3;
      }
      in_A0[0x18] = 0x100;
    }
    return (uint)uVar5;
  case 0x21:
  case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0xb6:
    psVar28 = (short *)0xff6012;
    sVar13 = 2;
    pbVar17 = (byte *)0xffffff09;
    do {
      puVar25 = (ushort *)(psVar28 + 1);
      *psVar28 = (*pbVar17 >> 4) + 0x7db;
      uVar5 = (*pbVar17 & 0xf) + 0x7db;
      psVar28 = psVar28 + 2;
      *puVar25 = uVar5;
      sVar13 = sVar13 + -1;
      pbVar17 = pbVar17 + 1;
    } while (sVar13 != -1);
    return (uint)uVar5;
  case 0x24:
  case 0x2a:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    goto code_r0x00014466;
  case 0x27:
    goto code_r0x0001ab18;
  case 0x28:
    if (bVar31) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[6] = 0x202;
      *(undefined1 *)((int)in_A0 + 0x51) = 2;
      *(undefined1 *)(in_A0 + 0x28) = 0x30;
      *(undefined1 *)(in_A0 + 0x2a) = 0x50;
    }
    bVar31 = 0x7fff < uVar5;
    uVar3 = sub_0f7c0();
    if (!bVar31) {
      iVar20 = extraout_A0;
      if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
        cVar15 = *(char *)(extraout_A0 + 0x54) + -1;
        *(char *)(extraout_A0 + 0x54) = cVar15;
        if (cVar15 == '\0') goto LAB_0000f7b4;
        if ((*(byte *)(extraout_A0 + 0x31) & 8) == 0) {
          return uVar3;
        }
        *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
        uVar3 = anim_define_virado_ao_alvo();
        *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
        iVar20 = extraout_A0_00;
      }
      if ((*(byte *)(iVar20 + 0x31) & 0x10) == 0) {
        cVar15 = *(char *)(iVar20 + 0x50) + -1;
        *(char *)(iVar20 + 0x50) = cVar15;
        if (cVar15 == '\0') {
LAB_0000f7b4:
          *(undefined2 *)(iVar20 + 0x30) = 0x100;
          *(undefined1 *)(iVar20 + 0x52) = 0;
          return uVar3;
        }
      }
      else {
        *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 4;
        if (*(char *)(iVar20 + 10) == '\x03') {
          cVar15 = *(char *)(iVar20 + 0x51) + -1;
          *(char *)(iVar20 + 0x51) = cVar15;
          if (cVar15 == '\0') goto LAB_0000f7b4;
          *(byte *)(iVar20 + 0x31) = *(byte *)(iVar20 + 0x31) & 0xef;
          *(undefined1 *)(iVar20 + 10) = 0;
          *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
        }
      }
    }
    return uVar3;
  case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
    iVar20 = (int)(short)in_A0[0x28];
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) | 1;
    *(byte *)(iVar20 + 1) = *(byte *)(iVar20 + 1) & 0xfb;
    *(undefined1 *)(iVar20 + 0x30) = 4;
    *(ushort *)(iVar20 + 0x58) = in_A0[0x2c];
    sub_1569c();
    *(char *)(extraout_A0_16 + 0x5b) = *(char *)(extraout_A0_16 + 0x5b) + '\x01';
    iVar20 = (int)*(short *)(extraout_A0_16 + 0x5c);
    *(undefined1 *)(iVar20 + 0x7c) = 1;
    *(undefined1 *)(iVar20 + 0x7d) = 2;
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(extraout_A0_16 + 0x10);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(extraout_A0_16 + 0x14);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(extraout_A0_16 + 0x18);
    *(ushort *)(extraout_A0_16 + 0x54) =
         (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_16 + 0x5a) + 0x14e8e);
    sVar13 = *(short *)(extraout_A0_16 + 0x5c);
    uVar5 = (ushort)*(byte *)(extraout_A0_16 + 0x5a) * 2;
    sVar7 = *(short *)((short)uVar5 + 0x14e92);
    sVar1 = *(short *)((short)uVar5 + 0x14e9a);
    if (-1 < *(short *)(extraout_A0_16 + 0x58)) {
      sVar7 = -sVar7;
    }
    psVar28 = (short *)(sVar13 + 0x10);
    *psVar28 = sVar7 + *psVar28;
    psVar28 = (short *)(sVar13 + 0x18);
    *psVar28 = sVar1 + *psVar28;
    return (uint)uVar5;
  case 0x30:
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x36:
  case 0x6c:
  case 0x6f:
  case 0xd1:
  case 0xf4:
    bVar32 = false;
    bVar11 = (byte)uVar5 | 0x16;
    uVar3 = uVar5 | 0x16;
    bVar30 = (int)((uint)bVar11 << 0x18) < 0;
    bVar31 = bVar11 == 0;
    goto code_r0x000155e6;
  case 0x35:
  case 0x6e:
  case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x44:
  case 0x59:
  case 99:
  case 0x6a:
  case 0x76:
  case 0xd4:
  case 0xd8:
  case 0xdd:
  case 0xe2:
  case 0xf8:
    _DAT_ffffe08c = _camera_x;
    _DAT_ffffe090 = _camera_y;
    return uVar3;
  case 0x3a:
    uVar3 = (uint)bRam0001449a;
    uVar6 = (ushort)bRam0001449a;
    uVar5 = in_A0[0x19];
    uVar14 = uVar5 - uVar6;
    in_A0[0x19] = uVar14;
    if (uVar14 != 0 && SBORROW2(uVar5,uVar6) == (int)((uint)uVar14 << 0x10) < 0) {
      return uVar3;
    }
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 6;
    goto code_r0x00015604;
  case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
    saindo_da_fase = 1;
    return uVar3;
  case 0x3d:
code_r0x00014d1e:
LAB_00014d22:
    iVar20 = 0x14d2a;
    break;
  case 0x40:
  case 0xc9:
    goto code_r0x0001448e;
  case 0x42:
  case 0x51:
  case 0x54:
  case 0x58:
  case 0x70:
  case 0xcb:
  case 0xd0:
  case 0xd2:
  case 0xeb:
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
  case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x45:
    puVar25 = unaff_A4 + 1;
    *unaff_A4 = *unaff_A4 | 0x3429;
    *(byte *)puVar25 = *(byte *)puVar25 | 0x68;
    *(byte *)puVar25 = *(byte *)puVar25 | 2;
    uVar5 = uRam00014474._2_2_ - in_A0[8];
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = -uVar5;
    }
    return (uint)uVar5;
  case 0x46:
  case 0x65:
    *(uint *)(unaff_A2 + -2) = uVar3 ^ *(uint *)(unaff_A2 + -2);
    *(undefined1 *)(in_A0 + 0x18) = 3;
    return uVar3;
  case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x49:
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
  case 0x69:
  case 0xcd:
  case 0xed:
    goto code_r0x000144b6;
  case 0x4b:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    puVar25 = (ushort *)((int)in_A0 + 1);
    *(byte *)in_A0 = *(byte *)in_A0 | 0x10;
    if (*(byte *)((int)in_A0 + 99) < 0x1d) {
      if (*(short *)((int)in_A0 + 0x4d) == *(short *)((int)in_A0 + 0x19)) {
        if (*(int *)((int)in_A0 + 0x1d) != 0) {
          if ((*(short *)((int)in_A0 + 9) == 0x18) || (*(short *)((int)in_A0 + 9) == 0x1a)) {
            *(undefined4 *)((int)in_A0 + 0x1d) = 0;
            *(undefined4 *)((int)in_A0 + 0x25) = 0;
          }
          else {
            sub_15878();
            *(undefined4 *)(extraout_A0_24 + 0x1c) = 0xfffd0000;
            *(undefined4 *)(extraout_A0_24 + 0x24) = 0xfffd0000;
            som_toca();
            puVar25 = extraout_A0_23;
            if ((*(byte *)((int)extraout_A0_23 + 9) & 2) != 0) {
              *(int *)(extraout_A0_23 + 0xe) = -*(int *)(extraout_A0_23 + 0xe);
            }
          }
        }
      }
      else {
        *(short *)((int)in_A0 + 0x25) = *(short *)((int)in_A0 + 0x25) + 2;
      }
    }
    cVar15 = *(char *)(puVar25 + 0x31) + -1;
    *(char *)(puVar25 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_22;
    goto sub_1647a;
  case 0x4c:
  case 0x73:
  case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
  case 0x74:
    if ((((!bVar31) || (uVar4 = 0, uVar3 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
        ((uVar4 = uVar3 - 0x780000, uVar2 = uVar4, uVar3 < 0x780000 ||
         (uVar2 = uVar3 - 0xa80000, 0xa7ffff < uVar3)))) &&
       ((uVar4 = uVar2, uVar3 = 0xfffc0000, (int)uVar4 < -0x40000 ||
        (uVar3 = 0x40000, uRam0001447c = uVar4, 0x40000 < (int)uVar4)))) {
      uVar4 = uVar3;
      uRam0001447c = uVar4;
    }
    return uVar4;
  case 0x4e:
  case 0x53:
  case 0x57:
  case 0x75:
  case 0x79:
  case 199:
  case 0xca:
  case 0xcf:
  case 0xf2:
    goto code_r0x0001446a;
  case 0x4f:
  case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x50:
  case 0x60:
  case 0x8c:
    goto code_r0x000144a8;
  case 0x52:
  case 0x5e:
    return uVar3;
  case 0x55:
    halt_unimplemented();
  case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
    goto code_r0x00014510;
  case 0x5b:
  case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
  case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
    goto code_r0x0001aa76;
  case 100:
    *unaff_A4 = *unaff_A4 | 0x4e75;
    in_A0[0x2e] = 0xb800;
    return uVar3;
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x68:
    uVar3 = (uint)uVar5;
    if (0x5ffff < uVar5) {
      uVar3 = 0x60000;
    }
    if ((short)in_A0[0x10] < 0) {
      uVar3 = -uVar3;
    }
    *(uint *)(in_A0 + 0x10) = uVar3;
    goto chefe_move;
  case 0x6b:
    goto code_r0x00014494;
  case 0x72:
  case 0x78:
  case 0x7c:
    in_A0[4] = 0x34;
    in_A0[0x12] = 0xfffb;
    in_A0[0xc] = in_A0[0xc] - 0x30;
    sVar13 = 0x10;
    if ((bRam0001446f & 2) != 0) {
      sVar13 = -0x10;
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    }
    in_A0[0xe] = 0;
    in_A0[8] = sVar13 + in_A0[8];
    cVar15 = *(char *)(in_A0 + 0x31) + -1;
    *(char *)(in_A0 + 0x31) = cVar15;
    if (cVar15 != '\0') goto chefe_move;
    uVar3 = sub_095e8();
    in_A0 = extraout_A0_21;
    goto sub_1647a;
  case 0x77:
    _DAT_00c00004 = unaff_D7;
    do {
      bVar11 = *unaff_A6;
      _DAT_00c00000 = unaff_D5w + (ushort)bVar11;
      unaff_D6w = unaff_D6w - 1;
      unaff_A6 = unaff_A6 + 1;
    } while (unaff_D6w != 0xffff);
    return (uint)(ushort)(unaff_D5w + (ushort)bVar11);
  case 0x7b:
    goto code_r0x00014482;
  case 0x7f:
LAB_00014486:
    if ((0 < (short)in_A0[0x19]) && (*(char *)(in_A0 + 0x18) != '\b')) {
code_r0x00014494:
      bVar31 = *(char *)(in_A0 + 0x18) == '\x06';
      goto code_r0x0001449a;
    }
    goto estado_despacha_rel_A;
  case 0x80:
  case 0xc5:
  case 0xd6:
  case 0xe7:
    uRam00014474 = _camera_y;
    return uVar3;
  case 0x81:
    goto code_r0x0001567a;
  case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
    do {
      *unaff_A4 = unaff_A2[5];
      unaff_A4[1] = unaff_A2[6];
      _DAT_ffffed82 = (short)unaff_A4 + 6;
      unaff_A4[2] = (unaff_A2[1] & 0xf8) * 0x10 + ((*unaff_A2 & 0x1f8) >> 2) | 0x4000;
      do {
        puVar25 = unaff_A2;
        unaff_A2 = puVar25 + 8;
        uVar5 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar5;
        if (uVar5 == 0xffff) {
          return uVar3;
        }
        bVar11 = *(byte *)((int)puVar25 + 0x1f);
        *(byte *)((int)puVar25 + 0x1f) = bVar11 & 0xfe;
      } while (((((bVar11 & 1) == 0) || (uVar5 = *unaff_A2, uVar5 == 0)) ||
               (uVar5 < (ushort)unaff_D2)) || (uVar6 <= uVar5));
      unaff_D2 = (uint)(ushort)(puVar25[0xc] * 4);
      _DAT_ffffed80 = _DAT_ffffed80 + 1;
      unaff_A4 = (ushort *)((undefined4 *)(int)_DAT_ffffed82 + 1);
      *(undefined4 *)(int)_DAT_ffffed82 =
           *(undefined4 *)
            ((short)(puVar25[0xc] * 4 + (ushort)*(byte *)(puVar25 + 0xf) * 0x10) + 0xff6600);
    } while( true );
  case 0x85:
  case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9) =
         *(undefined1 *)(in_A0 + (short)unaff_D6w * 4 + 9);
    pcVar18 = (char *)0x14466;
    goto code_r0x000144b6;
  case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
  case 0x92:
    goto code_r0x0001449a;
  case 0x8b:
  case 0x93:
    sub_103d0();
    sub_103d0();
    uVar3 = sub_12b02();
    _DAT_fffffb1e = _DAT_fffffb1e + -1;
    DAT_fffffa70 = DAT_fffffa70 + '\x01';
    DAT_fffffa68 = DAT_fffffa68 + -1;
    if (DAT_fffffa68 == '\0') {
      uVar3 = 0;
      DAT_fffffa61 = '\0';
      _DAT_fffffa62 = 0;
      DAT_fffffa64 = 0;
    }
    DAT_fffffa6f = DAT_fffffa6f + -1;
    if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
      DAT_fffffa05 = 0;
      _onda_estado = 0;
    }
    return uVar3;
  case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8f:
    sub_10454(0x14466);
    if (DAT_fffffa63 == '\0') {
      if (DAT_fffffa61 == '\0') {
        return 0;
      }
      uVar5 = (ushort)(byte)(DAT_fffffa61 - 1) * 3 + 0xc;
    }
    else {
      uVar5 = _DAT_fffffa62 & 0xff;
    }
    puVar25 = (ushort *)(*(short *)((short)(uVar5 * 2) + 0x8672) + 0x8672);
    for (piVar22 = (int *)&plc_fila; *piVar22 != 0; piVar22 = (int *)((int)piVar22 + 6)) {
    }
    uVar3 = (uint)*puVar25;
    if (-1 < (short)*puVar25) {
      do {
        puVar26 = puVar25 + 1;
        puVar25 = puVar25 + 3;
        puVar27 = (ushort *)(piVar22 + 1);
        *piVar22 = *(int *)puVar26;
        piVar22 = (int *)((int)piVar22 + 6);
        *puVar27 = *puVar25;
        uVar5 = (short)uVar3 - 1;
        uVar3 = (uint)uVar5;
      } while (uVar5 != 0xffff);
    }
    return uVar3;
  case 0x90:
    bRam0001b85d = bRam0001b85d | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x91:
    goto code_r0x0001988e;
  case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x97:
  case 0xf5:
code_r0x0001446a:
    *(byte *)(in_A0 + (short)uVar5 + -0x3b) =
         *(byte *)(in_A0 + (short)uVar5 + -0x3b) | '\x01' << (uVar5 & 7);
    goto code_r0x0001446e;
  case 0x98:
  case 0x9e:
code_r0x0001aa76:
code_r0x0001ab18:
    bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x99:
    goto code_r0x000198ce;
  case 0x9b:
  case 0xa4:
  case 0xaa:
  case 0xbd:
  case 0xc2:
  case 0xdc:
  case 0xf7:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
  case 0xa5:
code_r0x00017662:
    *(char *)((int)in_A0 + 0x67) = *(char *)((int)in_A0 + 0x67) + '\x01';
    *(undefined1 *)(in_A0 + 0x34) = 10;
    uVar5 = 0x30;
    goto sub_1588a;
  case 0xa1:
  case 0xa7:
    uVar3 = (uint)uVar5;
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
    goto code_r0x0001397c;
  case 0xa2:
  case 0xa8:
code_r0x0001762e:
sub_17636:
    if (*(char *)((int)in_A0 + 0x61) != '\0') {
      uVar3 = -uVar3;
    }
    goto sub_1763e;
  case 0xa3:
    uVar3 = *(int *)(in_A0 + 0x12) >> 1;
  case 0xa9:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x80;
    if (*(int *)(in_A0 + 0x12) < 0x8000) {
      in_A0[0x2a] = 0x28;
      *(undefined1 *)((int)in_A0 + 0x5b) = 4;
      return uVar3;
    }
code_r0x0001397c:
    *(uint *)(in_A0 + 0x12) = -uVar3;
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    if (bVar31) {
      *(undefined1 *)(in_A0 + 0x18) = 1;
      uVar5 = 0;
      goto sub_1588a;
    }
sub_1647a:
    *(undefined1 *)(in_A0 + 0x33) = 0;
    *(undefined1 *)(in_A0 + 0x18) = 5;
    if ((short)in_A0[0x19] < 1) {
      *(undefined1 *)(in_A0 + 0x31) = 0x6e;
      if ((DAT_fffffa05 & 0x40) == 0) {
        return uVar3;
      }
code_r0x000164a6:
      if (*(char *)((int)in_A0 + 0x5d) != '\0') {
        if (0 < *(short *)((short)in_A0[0x2f] + 0x32)) {
          return uVar3;
        }
        if (*(char *)(in_A0 + 0x2c) != '\0') {
          return uVar3;
        }
        *(undefined1 *)((short)in_A0[0x2f] + 0x58) = 1;
      }
      if (jogador1 != '\0') {
        uRamffffb87d = 5;
      }
      if (jogador2 != '\0') {
        uRamffffb8fd = 5;
      }
      _onda_estado = 0xc;
      pbVar17 = &objetos;
      sVar13 = 0x1f;
      do {
        uVar3 = (uint)*pbVar17;
        if (((((*pbVar17 != 0) && ((pbVar17[1] & 1) == 0)) &&
             (bVar31 = *(short *)(pbVar17 + 0xe) == 0, !bVar31)) &&
            ((uVar3 = sub_09350(), pbVar17 = extraout_A1, bVar31 &&
             ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
          if (extraout_D1b == '\0') {
            extraout_A1[0x37] = extraout_A1[0x37] | 2;
            extraout_A1[0x32] = 0xff;
            extraout_A1[0x33] = 0xff;
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
          }
          else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                  ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
            extraout_A1[0x30] = 3;
            extraout_A1[0x31] = 0;
            extraout_A1[0x31] = extraout_A1[0x31] | 1;
            extraout_A1[0x4a] = 0;
            extraout_A1[0x1c] = 0;
            extraout_A1[0x1d] = 4;
            extraout_A1[0x24] = 0xff;
            extraout_A1[0x25] = 0xf9;
            extraout_A1[1] = extraout_A1[1] | 4;
            extraout_A1[10] = 0;
            extraout_A1[8] = 0;
            extraout_A1[9] = 6;
            if (5 < _fase) {
              extraout_A1[8] = 0;
              extraout_A1[9] = 4;
              *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
            }
          }
        }
        pbVar17 = pbVar17 + 0x80;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      return uVar3;
    }
    *(undefined1 *)(in_A0 + 0x31) = 8;
    uVar5 = 0x1c;
sub_1588a:
    if (*(char *)(in_A0 + 0x30) != '\0') {
      uVar5 = uVar5 | 2;
    }
    iVar20 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
    in_A0[4] = uVar5;
    *(undefined1 *)(in_A0 + 5) = 0;
    iVar20 = *(short *)(iVar20 + (short)uVar5) + iVar20;
    puVar21 = (undefined1 *)(iVar20 + 1);
    *(undefined1 *)(in_A0 + 6) = *puVar21;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar21;
    uVar5 = *(ushort *)(iVar20 + 2);
    uVar3 = uVar5 & 0xffff7fff;
    puVar21 = puVar21 + (short)uVar3;
    if ((uVar5 & 0x8000) != 0) {
      puVar21 = puVar21 + 2;
    }
    *(undefined1 *)(in_A0 + 1) = *puVar21;
    *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
    return uVar3;
  case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xad:
    goto code_r0x000164a6;
  case 0xae:
    uVar3 = contato_testa();
    if (cVar15 == '\x03') {
      *(undefined1 *)(extraout_A1_05 + 0x7c) = 0;
    }
    if (uVar12 == 1) {
      *(undefined1 *)(extraout_A1_05 + 0x7d) = 1;
    }
    iVar20 = (int)*(short *)((int)extraout_A0_26 + 0x6e);
    if (*(char *)(iVar20 + 0x30) == '\x02') {
      sVar13 = *(short *)(iVar20 + 0x10);
      if ((*(byte *)(iVar20 + 9) & 2) == 0) {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) & 0xfd;
        sVar13 = sVar13 + 0x14;
      }
      else {
        *(byte *)((int)extraout_A0_26 + 9) = *(byte *)((int)extraout_A0_26 + 9) | 2;
        sVar13 = sVar13 + -0x14;
      }
      *(short *)(extraout_A0_26 + 4) = sVar13;
      *(short *)(extraout_A0_26 + 5) = *(short *)(iVar20 + 0x14) + 4;
      if ((*(char *)(iVar20 + 10) == '\0') || (*(char *)(iVar20 + 10) == '\x15')) {
        sVar13 = -0x33;
      }
      else {
        sVar13 = -0x34;
      }
      uVar5 = *(short *)(iVar20 + 0x18) + sVar13;
      *(ushort *)(extraout_A0_26 + 6) = uVar5;
      return (uint)uVar5;
    }
    sVar13 = 0xf;
    puVar19 = extraout_A0_26;
    do {
      puVar23 = puVar19 + 1;
      *puVar19 = 0;
      puVar19 = puVar19 + 2;
      *puVar23 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    return uVar3;
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb9:
    *(byte *)((short)uVar6 + 0x43fa) = *(byte *)((short)uVar6 + 0x43fa) | 0xba;
    *in_A0 = *in_A0 << 0xf | *in_A0 >> 1;
code_r0x00014466:
    abadede_decide = abadede_decide | 0x186;
code_r0x0001446c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
  case 0xf1:
    in_A0[0xe] = 0;
    in_A0[0xf] = 0x8000;
    if (*(char *)((int)in_A0 + 0x5d) == '\x02') {
      in_A0[0xe] = 1;
      in_A0[0xf] = 0;
    }
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      if (*(char *)(in_A0 + 0x30) != '\0') goto LAB_0001765e;
    }
    else {
      if (*(char *)(in_A0 + 0x30) == '\0') {
LAB_0001765e:
        sub_17b42();
        in_A0 = extraout_A0_25;
        goto code_r0x00017662;
      }
      in_A0[0xe] = ~in_A0[0xe];
    }
    if (in_A0[0x29] < 0x50) {
      uVar3 = 0xffff8000;
      goto sub_17636;
    }
    if (0x5f < in_A0[0x29]) {
      uVar3 = 0x8000;
      goto code_r0x0001762e;
    }
    uVar3 = 0;
sub_1763e:
    *(uint *)(in_A0 + 0x10) = uVar3;
    if (in_A0[0x28] < 0xb0) {
      uVar5 = 0x24;
      *(undefined1 *)(in_A0 + 0x34) = 5;
      *(char *)(in_A0 + 0x18) = *(char *)(in_A0 + 0x18) + '\x01';
      if (*(char *)(in_A0 + 0x30) != '\0') {
        uVar5 = 0x26;
      }
sub_17a2e:
      in_A0[4] = uVar5;
      iVar20 = (int)*(short *)((short)uVar5 + 0x2ef62);
      *(undefined1 *)(in_A0 + 6) = *(undefined1 *)(iVar20 + 0x2ef63);
      uVar3 = *(ushort *)(iVar20 + 0x2ef64) & 0xffff7fff;
      puVar21 = (undefined1 *)(iVar20 + 0x2ef63 + (int)(short)uVar3);
      if ((*(ushort *)(iVar20 + 0x2ef64) & 0x8000) != 0) {
        puVar21 = puVar21 + 2;
      }
      *(undefined1 *)(in_A0 + 1) = *puVar21;
      *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
      return uVar3;
    }
    uVar5 = in_A0[0x14];
    if ((short)uVar5 < 0x50) {
      uVar14 = uVar5 - 0x50;
    }
    else {
      uVar14 = uVar5 - 0x1f0;
      if (SBORROW2(uVar5,0x1f0) != (int)((uint)uVar14 << 0x10) < 0) goto chefe_move;
    }
    in_A0[8] = in_A0[8] - uVar14;
chefe_move:
    *(int *)(puVar25 + 8) = *(int *)(puVar25 + 0xe) + *(int *)(puVar25 + 8);
    uVar3 = *(int *)(puVar25 + 10) + *(int *)(puVar25 + 0x10);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(puVar25 + 10) = uVar3;
    uVar3 = *(int *)(puVar25 + 0xc) + *(int *)(puVar25 + 0x12);
    if (*(uint *)(puVar25 + 0x26) < uVar3) {
      uVar3 = *(uint *)(puVar25 + 0x26);
    }
    *(uint *)(puVar25 + 0xc) = uVar3;
    return uVar3;
  case 0xbc:
  case 0xc1:
    goto code_r0x000144b8;
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbf:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc6:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf9;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 0x1e;
    *(undefined1 *)((int)in_A0 + 0x5b) = 3;
    return uVar5 | 0xe;
  case 200:
    *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) = *(byte *)(unaff_A2 + uVar3 * 2 + 0x14) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
  case 0xec:
    if (!bVar31) {
      uVar5 = uVar5 + 2;
    }
    goto sub_17a2e;
  case 0xd5:
    *(undefined1 *)((int)in_A0 + 0x5b) = 0;
    uVar3 = 1;
    bVar32 = SBORROW1(cRam00014466,'\f');
    bVar30 = (char)(cRam00014466 + -0xc) < '\0';
    bVar31 = false;
    if (cRam00014466 == '\f') {
      *(undefined1 *)(in_A0 + 0x18) = 0xf;
      return uVar3;
    }
code_r0x000155e6:
    if (bVar31 || bVar32 != bVar30) {
      uVar3 = (uint)bRam0001449a;
    }
    in_A0[0x19] = in_A0[0x19] - (short)uVar3;
    *(undefined1 *)(in_A0 + 0x18) = 6;
code_r0x00015604:
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0x3000;
    in_A0[0x12] = 0xfff8;
    in_A0[0x13] = 0;
    in_A0[0xe] = 3;
    in_A0[0xf] = 0x8000;
    if ((*(byte *)((short)in_A0[0x2e] + 9) & 2) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return uVar3;
  case 0xd7:
    return uVar3;
  case 0xd9:
    goto LAB_00015332;
  case 0xda:
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdb:
  case 0xfb:
    halt_unimplemented();
  case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    *unaff_A6 = *unaff_A6 & 0xfe;
code_r0x0001446e:
    *(int *)(in_A0 + 0x664) = *(int *)(in_A0 + 0x664) + 0x776089e;
    *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe1:
    goto code_r0x0001447e;
  case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe6:
  case 0xff:
    *(undefined1 *)in_A0 = *(undefined1 *)((short)uVar6 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  case 0xe8:
    saindo_da_fase = 1;
    puVar19 = (undefined4 *)(int)(short)in_A0[0x28];
    *puVar19 = in_D1;
    puVar19[1] = in_D1;
    puVar19[2] = in_D1;
    puVar19[3] = in_D1;
    puVar19[4] = in_D1;
    puVar19[5] = in_D1;
    puVar19[6] = in_D1;
    puVar19[7] = in_D1;
    puVar19[8] = in_D1;
    puVar19[9] = in_D1;
    puVar19[10] = in_D1;
    puVar19[0xb] = in_D1;
    puVar19[0xc] = in_D1;
    puVar19[0xd] = in_D1;
    puVar19[0xe] = in_D1;
    puVar19[0xf] = in_D1;
    puVar19[0x10] = in_D1;
    puVar19[0x11] = in_D1;
    puVar19[0x12] = in_D1;
    puVar19[0x13] = in_D1;
    puVar19[0x14] = in_D1;
    puVar19[0x15] = in_D1;
    puVar19[0x16] = in_D1;
    puVar19[0x17] = in_D1;
    puVar19[0x18] = in_D1;
    puVar19[0x19] = in_D1;
    puVar19[0x1a] = in_D1;
    puVar19[0x1b] = in_D1;
    puVar19[0x1c] = in_D1;
    puVar19[0x1d] = in_D1;
    puVar19[0x1e] = in_D1;
    puVar19[0x1f] = in_D1;
    return uVar3;
  case 0xe9:
    return uVar3;
  case 0xea:
  case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
  case 0xfe:
    goto code_r0x000144ba;
  case 0xf9:
    *unaff_A3 = *unaff_A3 | 0x48e7;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfa;
    in_A0[7] = 0x225c;
    anim_define_mesmo_mapa();
    sub_1566e();
    uVar5 = extraout_A0_17[0x28];
    pbVar17 = (byte *)((short)uVar5 + 9);
    *pbVar17 = *pbVar17 & 0xfd;
    in_A0 = extraout_A0_17;
    if ((*(byte *)((int)extraout_A0_17 + 9) & 2) != 0) {
      pbVar17 = (byte *)((short)uVar5 + 9);
      *pbVar17 = *pbVar17 | 2;
    }
LAB_00015332:
    iVar20 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar20 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar20 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar20 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar20 + 0x10) = sRam0003505c + *(short *)(iVar20 + 0x10);
    *(short *)(iVar20 + 0x18) = sRam0003505e + *(short *)(iVar20 + 0x18);
    return 8;
  case 0xfd:
    bcdAdjust((cVar15 - (char)unaff_D2) - CARRY2(uVar14,uVar14));
    _DAT_00a11100 = 0;
    sub_19800();
    puVar25 = (ushort *)0xffffeb20;
    puVar26 = (ushort *)0xffffece0;
    while (uVar5 = *puVar26, uVar5 != 0) {
      *puVar26 = 0;
      uVar14 = puVar26[1];
      puVar27 = puVar26 + 2;
      do {
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        puVar26 = puVar27 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        uVar5 = uVar5 + 0x80 & 0xefff;
        uVar14 = uVar14 - 1;
        puVar27 = puVar26;
      } while (uVar14 != 0xffff);
    }
    while( true ) {
      uVar5 = *puVar25;
      if (uVar5 == 0) {
        return 0;
      }
      *puVar25 = 0;
      uVar14 = puVar25[1];
      if (uVar14 == 0) break;
      puVar26 = puVar25 + 0x42;
      puVar27 = puVar25;
      do {
        puVar27 = puVar27 + 2;
        *extraout_A0_27 = uVar5;
        *extraout_A0_27 = 3;
        *extraout_A1_07 = *(undefined4 *)puVar27;
        *extraout_A0_27 = uVar5 + 0x80;
        *extraout_A0_27 = 3;
        puVar25 = puVar26 + 2;
        *extraout_A1_07 = *(undefined4 *)puVar26;
        uVar5 = uVar5 + 4 & 0xff7f;
        uVar14 = uVar14 - 1;
        puVar26 = puVar25;
      } while (uVar14 != 0xffff);
    }
    return (uint)uVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)(iVar20 + *(short *)(iVar20 + (short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2))
                    ))();
  return uVar3;
code_r0x0001449a:
  if ((bVar31) || (*(char *)(in_A0 + 0x18) == '\v')) goto estado_despacha_rel_A;
  pcVar18 = &jogador2;
code_r0x000144a8:
  unaff_D7 = 0x1f;
  do {
    pcVar18 = pcVar18 + 0x80;
    if (*pcVar18 == '0') {
code_r0x000144b6:
      bVar31 = pcVar18 == (char *)(int)(short)in_A0;
code_r0x000144b8:
      if (!bVar31) {
code_r0x000144ba:
        if (pcVar18[0x30] == '\x06') break;
        DAT_fffffa53 = DAT_fffffa53 | 1;
      }
    }
    sVar13 = (short)unaff_D7 + -1;
    unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)(in_A0 + 0x18) = 6;
  sub_15604();
  in_D1 = extraout_D1_00;
  in_A0 = extraout_A0_06;
  goto sub_14436;
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar13 = 0x96;
    do {
      sub_10496();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    puVar19 = (undefined4 *)&stack0x00000008;
    in_stack_00000002 = in_stack_00000002 + -1;
    if (in_stack_00000002 == -1) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
  uVar24 = 2;
  iVar20 = 0x199aa;
  do {
    puVar19[-1] = iVar20 + 4;
    puVar19[-2] = param_1 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar19 + -3);
    *(undefined4 *)register0x0000003c = uVar24;
    bVar31 = (short)uVar24 == 0;
code_r0x000198ce:
    if (bVar31) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
    param_1 = *(undefined4 **)((int)register0x0000003c + 4);
    iVar20 = *(int *)((int)register0x0000003c + 8);
    puVar19 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar13 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar24 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar13);
  } while (sVar13 != -1);
  pbVar17 = (byte *)(param_1 + 1);
  *(undefined4 *)((int)register0x0000003c + 8) = 0x198f0;
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1990e;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991a;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991e;
  sub_19bd8();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x19ae6;
  sub_19af4();
  puVar21 = &camera_B;
  uVar24 = 0xff2000;
  puVar19 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar8 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
    puVar16 = &camera_B;
    uVar10 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)((uint)unaff_D3 >> 0x10),*(undefined2 *)(puVar16 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
        *(undefined1 **)register0x0000003c = puVar21;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar16;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar10;
        *(undefined4 *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar8;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar19 = (short)uVar8;
        iVar20 = *(int *)(extraout_A1_08 + 0x32);
        sVar13 = 0x1f;
        *(undefined2 *)((int)puVar19 + 2) = 0x1f;
        pbVar29 = pbVar17;
        do {
          pbVar17 = pbVar29 + 1;
          bVar11 = *pbVar29;
          puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
          puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar13 = sVar13 + -1;
          pbVar29 = pbVar17;
          puVar19 = puVar19 + 1;
        } while (sVar13 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        uVar3 = scroll_envia();
        uVar8 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar9 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar10 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar16 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar21 = *(undefined1 **)register0x0000003c;
        uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
        sVar13 = (short)uVar9 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar9 >> 0x10),sVar13);
      } while (sVar13 != -1);
      puVar16 = puVar16 + 0x12;
      sVar13 = (short)uVar8 + -1;
      uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
    } while (sVar13 != -1);
    *(undefined4 *)(puVar21 + 0xe) = uVar10;
    return uVar3;
  }
  uVar8 = 0xf;
  uVar10 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar19;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar24;
    *(undefined1 **)register0x0000003c = puVar21;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar10;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar8;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar19 = (short)uVar8;
    iVar20 = *(int *)(extraout_A1_09 + 0x32);
    sVar13 = 0x1f;
    *(undefined2 *)((int)puVar19 + 2) = 0x1f;
    pbVar29 = pbVar17;
    do {
      pbVar17 = pbVar29 + 1;
      bVar11 = *pbVar29;
      puVar19[1] = *(undefined4 *)(iVar20 + (short)((ushort)bVar11 << 3));
      puVar19[0x21] = *(undefined4 *)(iVar20 + 4 + (int)(short)((ushort)bVar11 << 3));
      sVar13 = sVar13 + -1;
      pbVar29 = pbVar17;
      puVar19 = puVar19 + 1;
    } while (sVar13 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    uVar3 = scroll_envia();
    uVar8 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar10 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar21 = *(undefined1 **)register0x0000003c;
    uVar24 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar19 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar21 + 0xe) = *(short *)(puVar21 + 0xe) + 0x10;
    sVar13 = (short)uVar8 + -1;
    uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined4 *)(puVar21 + 0xe) = uVar10;
  return uVar3;
}

/* 0x0B372  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00010972 */

/* 0x0B378  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000130c5) overlaps instruction at (ram,0x000130c4)
    */
/* WARNING: Removing unreachable block (ram,0x00019138) */
/* WARNING: Removing unreachable block (ram,0x00019164) */
/* WARNING: Removing unreachable block (ram,0x00019166) */
/* WARNING: Removing unreachable block (ram,0x0001916a) */
/* WARNING: Removing unreachable block (ram,0x0001916e) */
/* WARNING: Removing unreachable block (ram,0x0001917c) */
/* WARNING: Removing unreachable block (ram,0x00019186) */
/* WARNING: Removing unreachable block (ram,0x0001757c) */
/* WARNING: Removing unreachable block (ram,0x00017584) */
/* WARNING: Removing unreachable block (ram,0x0001758a) */
/* WARNING: Removing unreachable block (ram,0x0001759a) */
/* WARNING: Removing unreachable block (ram,0x0001759c) */
/* WARNING: Removing unreachable block (ram,0x000175a0) */
/* WARNING: Removing unreachable block (ram,0x000175a2) */
/* WARNING: Removing unreachable block (ram,0x0001637e) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint sub_0b378(void)

{
  ushort uVar1;
  uint in_D0;
  int iVar2;
  ushort uVar6;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar7;
  undefined3 uVar8;
  uint in_D1;
  int iVar9;
  byte bVar11;
  uint extraout_D1;
  short extraout_D1w;
  short extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  short sVar10;
  uint unaff_D2;
  uint unaff_D3;
  short sVar12;
  ushort unaff_D4w;
  ushort unaff_D5w;
  uint unaff_D6;
  uint unaff_D7;
  short sVar13;
  ushort uVar14;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  ushort *in_A0;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  ushort *extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  ushort *extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  byte *extraout_A0_24;
  ushort *extraout_A0_25;
  ushort *extraout_A0_26;
  undefined1 *puVar15;
  ushort *extraout_A0_27;
  int iVar16;
  byte *pbVar17;
  uint *extraout_A1;
  char *extraout_A1_00;
  int extraout_A1_01;
  uint *extraout_A1_02;
  int extraout_A1_03;
  int extraout_A1_04;
  uint *puVar18;
  byte *unaff_A2;
  ushort *puVar19;
  uint *unaff_A3;
  ushort *puVar20;
  uint *puVar21;
  short *psVar22;
  uint *unaff_A4;
  uint *puVar23;
  byte *unaff_A5;
  ushort *unaff_A6;
  ushort *puVar24;
  undefined1 uVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint in_stack_00000000;
  
  uVar14 = (ushort)unaff_D3;
  if ((jogador1 != '\x01') && (jogador2 != '\x01')) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    return in_D0;
  }
  bVar11 = DAT_fffffa53 & 1;
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  if ((((bVar11 != 0) && (0 < (short)in_A0[0x19])) && (*(byte *)(in_A0 + 0x18) != 9)) &&
     (*(byte *)(in_A0 + 0x18) != 10)) {
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 9;
    sub_13fb4();
    in_D1 = extraout_D1;
    in_A0 = extraout_A0_10;
  }
  puVar18 = (uint *)&uRam000130b8;
  uVar6 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar1 = *(ushort *)(&uRam000130b8 + (short)(uVar6 * 2));
  uVar5 = (uint)uVar1;
  bVar26 = (short)uVar1 < 0;
  bVar27 = uVar1 == 0;
  bVar28 = false;
  cVar7 = (char)unaff_D7;
  uVar25 = (undefined1)(uVar1 >> 8);
  bVar11 = (byte)in_D1;
  puVar24 = unaff_A6;
  switch(*(byte *)(in_A0 + 0x18)) {
  case 0:
    iVar16 = 0x13e46;
    break;
  case 1:
  case 0xd7:
    goto mrx_ajeita_se;
  case 2:
    iVar16 = 0x13d8e;
    break;
  case 3:
    esta_na_tela();
    if (bVar27) {
      uVar3 = sorteia();
      uVar5 = uVar3 & 0xffffff01;
      in_A0 = extraout_A0_12;
      if ((uVar3 & 1) != 0) {
        *(byte *)((int)extraout_A0_12 + 0x5b) = 0;
        *(byte *)(extraout_A0_12 + 0x18) = 4;
        return uVar5;
      }
      goto LAB_00013130;
    }
  case 0xb5:
    uVar5 = sub_12a78();
    in_A0 = extraout_A0_13;
    if ((ushort)uVar5 < 0x80) {
LAB_00013130:
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0x18) = 6;
      return uVar5;
    }
code_r0x00013114:
    uVar14 = in_A0[0x2a] - 1;
    in_A0[0x2a] = uVar14;
    if (uVar14 == 0) {
      *(byte *)((int)in_A0 + 0x5b) = 0;
code_r0x00013128:
      *(byte *)(in_A0 + 0x18) = 7;
      return uVar5;
    }
code_r0x0001311a:
    sub_13ed8();
    in_D1 = (uint)(extraout_A0_14[4] >> 1);
    in_A0 = extraout_A0_14;
code_r0x0001404e:
    uVar5 = *(int *)((short)in_A0[0x2e] + 0x10) - *(int *)(in_A0 + 8);
    if ((int)uVar5 < 0) {
      uVar14 = (ushort)in_D1 | 1;
    }
    else {
      uVar14 = (ushort)in_D1 & 0xfffe;
    }
    in_A0[4] = uVar14 * 2;
    return uVar5;
  case 4:
    iVar16 = 0x13154;
    break;
  case 5:
    iVar16 = 0x13b02;
    break;
  case 6:
    iVar16 = 0x13b5c;
    break;
  case 7:
    iVar16 = 0x13bd8;
    break;
  case 8:
    iVar16 = 0x13724;
    break;
  case 9:
    iVar16 = 0x13780;
    break;
  case 10:
    iVar16 = 0x13542;
    break;
  case 0xb:
    iVar16 = 0x13220;
    break;
  case 0xc:
    iVar16 = 0x132ba;
    break;
  case 0xd:
    iVar16 = 0x13452;
    break;
  case 0xe:
    iVar16 = 0x13810;
    break;
  case 0xf:
  case 0x29:
  case 0x31:
  case 0x54:
  case 0x56:
  case 0x5e:
  case 0x91:
  case 0x9e:
  case 0xa4:
  case 0xcd:
  case 0xd0:
    if ((bVar11 != 0) || ((byte)(*(byte *)((int)in_A0 + 0x41) + 1) != DAT_fffff50f)) {
      DAT_fffff50f = *(byte *)((int)in_A0 + 0x41);
    }
    if (bVar11 != 0) {
      _DAT_fffff508 = (short)in_A0;
      *(byte *)(in_A0 + 0x20) = 0;
      return uVar5;
    }
    _DAT_fffff502 = (short)in_A0;
    return uVar5;
  case 0x10:
    goto code_r0x0001404e;
  case 0x11:
  case 0xa6:
  case 0xb9:
  case 0xd6:
    if (((*(byte *)((int)in_A0 + 0x79) != 0) && (in_A0[0x29] < 0x12)) && (in_A0[0x28] < 0x78)) {
      uVar4 = 0x40000;
      if (*(byte *)((int)in_A0 + 0x61) != 0) {
        uVar4 = 0xfffc0000;
      }
      *(undefined4 *)(in_A0 + 0x10) = uVar4;
      *(byte *)((int)in_A0 + 0x67) = 1;
      *(byte *)(in_A0 + 0x34) = 10;
      *(byte *)((int)in_A0 + 0x6d) = 1;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
      sub_16bc6();
      *(undefined1 *)(extraout_A0_23 + 0x30) = 2;
      sub_16c2e();
      chefe_move();
      extraout_A0_24[0x78] = 0;
      extraout_A0_24[0x7b] = 0;
      sVar13 = 4;
      if (extraout_A0_24[0x60] != 0) {
        sVar13 = 6;
      }
      iVar16 = *(int *)((short)((*extraout_A0_24 - 0x55) * 4) + 0x158b4);
      *(short *)(extraout_A0_24 + 8) = sVar13;
      extraout_A0_24[10] = 0;
      iVar16 = *(short *)(iVar16 + sVar13) + iVar16;
      pbVar17 = (byte *)(iVar16 + 1);
      extraout_A0_24[0xc] = *pbVar17;
      extraout_A0_24[0xd] = *pbVar17;
      uVar14 = *(ushort *)(iVar16 + 2);
      uVar5 = uVar14 & 0xffff7fff;
      pbVar17 = pbVar17 + (short)uVar5;
      if ((uVar14 & 0x8000) != 0) {
        pbVar17 = pbVar17 + 2;
      }
      extraout_A0_24[2] = *pbVar17;
      extraout_A0_24[3] = pbVar17[1];
      return uVar5;
    }
    return uVar5;
  case 0x12:
  case 0xa7:
  case 0xbb:
code_r0x000130c6:
    in_A0 = (ushort *)((int)in_A0 + 1);
code_r0x000130c8:
    *(ushort *)((int)unaff_A4 + -2) = *(ushort *)((int)unaff_A4 + -2) + 0x6c0;
code_r0x000130cc:
    *unaff_A2 = *unaff_A2 & ~('\x01' << (in_D1 & 7));
code_r0x000130d4:
    *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (unaff_D3 & 7);
mrx_ajeita_se:
    uVar5 = sub_1406e();
    extraout_A0_11[0x2a] = 10;
    in_A0 = extraout_A0_11;
code_r0x000130e0:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    *(byte *)(in_A0 + 0x18) = 3;
code_r0x000130ec:
    return uVar5;
  case 0x13:
  case 0x2f:
  case 0xa8:
  case 0xd8:
  case 0xe2:
    goto code_r0x0001310c;
  case 0x14:
  case 0xa9:
  case 0xb6:
    if (bVar27) {
      unaff_D7 = (uint)(ushort)-(ushort)unaff_D7;
    }
    in_A0[0x2c] = (ushort)unaff_D7;
    in_A0[7] = 0x23b6;
    anim_define_mesmo_mapa();
    *(char *)(extraout_A0_17 + 10) = *(char *)(extraout_A0_17 + 10) + '\x01';
    *(undefined1 *)(extraout_A0_17 + 0x5b) = 1;
    sub_095ce();
    sub_12aea();
    uVar5 = sub_15220();
    *(undefined4 *)(extraout_A0_18 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_18 + 0x24) = 0xfff60000;
    *(undefined4 *)(extraout_A0_18 + 0x62) = 0x12000;
    *(undefined4 *)(extraout_A0_18 + 0x1c) = 0x40000;
    *(undefined4 *)(extraout_A0_18 + 0x5e) = 0x4000;
    if (*(short *)(extraout_A0_18 + 0x58) < 0) {
      *(int *)(extraout_A0_18 + 0x1c) = -*(int *)(extraout_A0_18 + 0x1c);
      *(int *)(extraout_A0_18 + 0x5e) = -*(int *)(extraout_A0_18 + 0x5e);
    }
    return uVar5;
  case 0x15:
  case 0xaa:
  case 0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x20:
  case 0x23:
  case 0x53:
  case 0x65:
  case 0xab:
  case 0xb8:
  case 0xc1:
  case 0xda:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
  case 0x35:
  case 0x38:
  case 0x3c:
  case 0x3f:
  case 0x43:
  case 0x46:
  case 100:
  case 0x97:
  case 0x9a:
  case 0xac:
  case 0xd9:
  case 0xef:
  case 0xf2:
  case 0xf6:
  case 0xf9:
    if (!bVar26) {
      in_A0[0xc] = 0xa0;
      in_A0[0xd] = 0;
      uVar5 = *(uint *)(in_A0 + 0x12);
      if ((int)uVar5 < 0x10000) {
        return uVar5;
      }
      *(int *)(in_A0 + 0x12) = (int)uVar5 >> 1;
      *(int *)(in_A0 + 0x12) = -*(int *)(in_A0 + 0x12);
    }
    *(int *)(in_A0 + 0x12) = *(int *)(in_A0 + 0x31) + *(int *)(in_A0 + 0x12);
    goto objeto_move;
  case 0x18:
  case 0x6c:
  case 0x71:
  case 0xad:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
  case 0x3a:
  case 0x41:
  case 0x48:
  case 0x9c:
  case 0xae:
  case 0xf4:
  case 0xfb:
    return uVar5;
  case 0x1a:
  case 0x3b:
  case 0x42:
  case 0x49:
  case 0x67:
  case 0x9d:
  case 0xaf:
  case 0xdc:
  case 0xee:
  case 0xf5:
  case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
  case 0x1f:
  case 0x68:
  case 0xca:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
  case 0x9b:
  case 0xde:
  case 0xeb:
    puVar24 = (ushort *)((int)unaff_A6 + 1);
    *(byte *)unaff_A6 = *(byte *)unaff_A6 | 0xce;
code_r0x000130be:
    *(byte *)(puVar24 + uVar5 + 0x21) = *(byte *)(puVar24 + uVar5 + 0x21) | 0x94;
    *unaff_A4 = *unaff_A4 ^ 0xb180664;
    rtm(uVar5);
    return uVar5;
  case 0x1d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
    goto code_r0x000196c6;
  case 0x21:
    in_A0[0xd] = 0;
    return uVar5;
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
    goto code_r0x000197e6;
  case 0x25:
    while( true ) {
      sVar13 = ((ushort)unaff_D6 | 0x3c1b) * 2 + 1;
      *(ushort *)((int)unaff_A3 + 10) = *(ushort *)(unaff_A3 + 2);
      uVar14 = (ushort)(((int)(short)uVar1 * (int)(short)*(ushort *)(unaff_A3 + 1)) /
                       (int)(short)*(ushort *)((int)unaff_A3 + 6));
      *(ushort *)(unaff_A3 + 2) = uVar14;
      *(ushort *)(unaff_A3 + 3) = uRam000130c6;
      *(ushort *)((int)unaff_A3 + 0xe) = uRam000130ca;
      pbVar17 = unaff_A2;
      do {
        unaff_A2 = pbVar17 + 2;
        *(ushort *)pbVar17 = -uVar14;
        sVar13 = sVar13 + -1;
        pbVar17 = unaff_A2;
      } while (sVar13 != -1);
      if ((short)unaff_D7 == 0) break;
      unaff_D7 = (uint)(ushort)((short)unaff_D7 - 1);
      puVar18 = unaff_A3 + 4;
      unaff_A3 = (uint *)((int)unaff_A3 + 0x12);
      unaff_D6 = (uint)*(ushort *)puVar18;
    }
    if (_fase == 2) {
      puVar24 = (ushort *)0xff5800;
      if (_camera_y != 0) {
        puVar24 = (ushort *)0xff57fa;
      }
      sVar13 = 0x1f;
      puVar19 = (ushort *)0xff5400;
      do {
        uVar14 = *puVar19;
        *puVar24 = uVar14;
        puVar24[1] = uVar14;
        puVar24[2] = uVar14;
        puVar24[3] = uVar14;
        puVar24[4] = uVar14;
        puVar24[5] = uVar14;
        puVar20 = puVar24 + 7;
        puVar24[6] = uVar14;
        puVar24 = puVar24 + 8;
        *puVar20 = uVar14;
        sVar13 = sVar13 + -1;
        puVar19 = puVar19 + 1;
      } while (sVar13 != -1);
      return (uint)uVar14;
    }
    return uVar5;
  case 0x26:
  case 0x8e:
    *(uint *)(in_A0 + 0xe) = uVar5;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x2a] = 5;
    *(byte *)((int)in_A0 + 0x5b) = 4;
    return uVar5;
  case 0x27:
  case 0x8f:
    goto code_r0x000130c8;
  case 0x28:
  case 0x90:
    *in_A0 = *in_A0 | 0x4eba;
code_r0x0001310c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
    uVar5 = uVar5 - *(int *)(in_A0 + 8);
    iVar16 = in_D1 - *(int *)(in_A0 + 8);
    if ((int)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if ((int)(uVar5 - iVar16) < 0) {
      in_A0[0x2e] = 0xb800;
      return uVar5;
    }
    in_A0[0x2e] = 0xb880;
    return uVar5;
  case 0x2b:
    return uVar5;
  case 0x2c:
    goto LAB_00013130;
  case 0x2d:
    *unaff_A2 = *unaff_A2 | 0x75;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2e:
  case 0xe1:
    do {
      uVar14 = (ushort)uVar5 | 0xc1;
      uVar8 = (undefined3)(in_D1 >> 8);
      *(ushort *)unaff_A4 = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 2]);
      *(ushort *)((int)unaff_A4 + 0x32) = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 1]);
      *(ushort *)(unaff_A4 + 0xd) = (ushort)CONCAT31(uVar8,unaff_A5[(short)uVar14 + 3]);
      puVar24 = (ushort *)((int)unaff_A4 + 2);
      puVar19 = unaff_A6;
      while( true ) {
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
        if (uVar14 == 0xffff) {
          sVar13 = _fase * 2;
          puVar24[-0xd] = sVar13 + 0x26c2;
          uVar14 = sVar13 + 0x26c3;
          puVar24[0xd] = uVar14;
          DAT_fffffa4f = 1;
          _DAT_fffffb4c = _DAT_fffffb4c + 2;
          return (uint)uVar14;
        }
        unaff_A6 = (ushort *)((int)puVar19 + 1);
        bVar11 = *(byte *)puVar19;
        if (bVar11 != 0) break;
        puVar24[0] = 0;
        puVar24[1] = 0;
        puVar24[0x1a] = 0;
        puVar24[0x1b] = 0;
        puVar24 = puVar24 + 2;
        puVar19 = unaff_A6;
      }
      uVar5 = (uint)bVar11 << 2;
      in_D1 = CONCAT31(0x21,unaff_A5[(short)((ushort)bVar11 << 2)]);
      unaff_A4 = (uint *)(puVar24 + 1);
      *puVar24 = (ushort)in_D1;
    } while( true );
  case 0x30:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x33:
  case 0x4c:
  case 0x95:
  case 0xb2:
  case 0xff:
    *(byte *)((int)unaff_A6 + 0x5d) = 0;
    unaff_A6[0x2f] = 0;
    *(byte *)(unaff_A6 + 0x20) = 0;
    return uVar5;
  case 0x34:
    *unaff_A6 = *unaff_A6 | 0x4e75;
    uVar14 = sub_13ffc();
    iVar16 = *(uint *)(extraout_A1_01 + 0x28) - *(uint *)(extraout_A0_22 + 0x28);
    return CONCAT22((short)((uint)iVar16 >> 0x10),
                    uVar14 ^ (ushort)CONCAT31((int3)((uint)iVar16 >> 8),
                                              -(*(uint *)(extraout_A1_01 + 0x28) <
                                               *(uint *)(extraout_A0_22 + 0x28))));
  case 0x37:
  case 0x3e:
  case 0x45:
  case 0x66:
  case 0x99:
  case 0xdb:
  case 0xf1:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x4b:
  case 0x4e:
  case 0xb1:
  case 0xe7:
  case 0xfe:
    goto code_r0x000130be;
  case 0x47:
  case 0x52:
  case 0xb4:
  case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4a:
  case 0xb0:
  case 0xfd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4d:
    iVar16 = CONCAT22(sRam000130c8,uRam000130ca) - *(int *)(in_A0 + 8);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar9 = CONCAT22(sRam000130cc,uRam000130ce) - *(int *)(in_A0 + 10);
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar2 = iVar16;
    if (iVar9 - iVar16 < 0) {
      iVar2 = iVar9;
      iVar9 = iVar16;
    }
    return iVar9 + ((uint)(iVar2 * 3) >> 3);
  case 0x4f:
    goto code_r0x000130ec;
  case 0x50:
    in_A0[0x10] = 8;
    in_A0[0x11] = 0;
  case 0x86:
    uVar5 = sub_13ffc();
    if (extraout_D1w == 0) {
      *(int *)(extraout_A0_15 + 0x20) = -*(int *)(extraout_A0_15 + 0x20);
    }
    *(undefined1 *)(extraout_A0_15 + 0x5b) = 1;
    return uVar5;
  case 0x51:
  case 0x87:
  case 0x8c:
    goto code_r0x000130e0;
  case 0x55:
    in_A0[0xe] = 4;
    in_A0[0xf] = 0;
    uVar14 = *(ushort *)((short)in_A0[0x2e] + 8);
    if ((uVar14 & 2) != 0) {
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      *(int *)(in_A0 + 0x2f) = -*(int *)(in_A0 + 0x2f);
    }
    return (uint)uVar14;
  case 0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x58:
  case 0x70:
  case 0x7a:
  case 0x7e:
  case 0xa0:
  case 0xd2:
    goto LAB_0001982a;
  case 0x59:
  case 0xa1:
    *unaff_A4 = *unaff_A4 | 0xa420a9c;
    goto code_r0x000130c6;
  case 0x5b:
  case 99:
  case 0x81:
  case 0xa3:
  case 0xd5:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 & ~('\x01' << (unaff_D7 & 7));
    goto mrx_ajeita_se;
  case 0x5c:
  case 0xbe:
  case 0xe4:
    if (bVar27) {
      sub_162c4();
      uVar5 = sub_162c4();
      in_A0 = extraout_A0_25;
      if (extraout_D1w_02 < 0x68) {
        if ((extraout_D1w_01 < 0x78) || (0x11 < uVar14)) goto LAB_0001636c;
        *(byte *)((int)extraout_A0_25 + 0x7b) = 0x78;
sub_1639a:
        uVar14 = 0xb800;
        goto sub_1639e;
      }
      if ((extraout_D1w_01 < 0x78) &&
         ((ushort)CONCAT31((int3)(unaff_D7 >> 8),(char)unaff_D3) < 0x12)) {
        *(byte *)((int)extraout_A0_25 + 0x7b) = 0x78;
      }
      else {
LAB_0001636c:
        if (*(byte *)((int)extraout_A0_25 + 0x5d) == 1) goto sub_1639a;
        if (*(byte *)((int)extraout_A0_25 + 0x5d) == 0) {
          if ((char)unaff_D5w == '\0') {
            if (*(byte *)(extraout_A0_25 + 0x3c) != 0) {
              return uVar5;
            }
            if (extraout_D1w_02 <= extraout_D1w_01) goto sub_1639a;
          }
          else if ((char)unaff_D5w != '\0') {
            if (*(byte *)(extraout_A0_25 + 0x3c) != 0) {
              return uVar5;
            }
            if (extraout_D1w_01 < extraout_D1w_02) goto sub_1639a;
          }
        }
      }
    }
    uVar14 = 0xb880;
sub_1639e:
    in_A0[0x39] = uVar14;
    return uVar5;
  case 0x5d:
  case 0xbf:
  case 0xe5:
    goto code_r0x00013114;
  case 0x5f:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x7000;
    bVar11 = *(byte *)(CONCAT11(uVar25,uRam00013135) + 0x13f5e);
    if (-1 < (char)bVar11) {
      *(byte *)(in_A0 + 0x18) = bVar11;
      *(byte *)((int)in_A0 + 0x5b) = 0;
      *(byte *)(in_A0 + 0x2c) = 0;
    }
    return (uint)CONCAT11(uVar25,bVar11);
  case 0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
  case 0xc3:
    unaff_A6 = (ushort *)((int)unaff_A6 + -1);
  case 0xed:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x26;
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x1260018;
    unaff_A6 = (ushort *)((int)unaff_A6 + -5);
code_r0x000196c6:
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x1260c78;
    if ((byte)((byte)unaff_D2 | 2) == 0) {
      unaff_A6 = (ushort *)&DAT_00c00004;
      _DAT_00c00004 = 0x977f9401;
code_r0x000197bc:
      _DAT_fffffc00 = 0x74020083;
      *unaff_A6 = 0x7402;
      *unaff_A6 = _DAT_fffffc02;
      *unaff_A6 = 0x8f02;
      goto code_r0x000197d0;
    }
code_r0x000196d4:
    _DAT_fffffc00 = 0x74020083;
    _DAT_00c00004 = 0x8f029400;
    goto sub_197d8;
  case 0x62:
    if ((bVar11 | 0x5d) == 0) {
      if ((in_A0[0x3c] & 0x100) != 0) goto sub_175a6;
    }
    else if ((in_A0[0x3c] & 0x100) == 0) {
sub_175a6:
      in_A0[0x39] = 0xb880;
      return uVar5;
    }
    in_A0[0x39] = 0xb800;
    return uVar5;
  case 0x6a:
code_r0x0000e2c6:
    iVar16 = 0x1030a;
LAB_0000e2ca:
    in_A0[0x18] = *(ushort *)(iVar16 + (short)uVar5);
    return uVar5;
  case 0x6b:
  case 0x75:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x68;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x14;
    goto code_r0x00013d56;
  case 0x6e:
  case 0x73:
  case 0x78:
  case 0x7d:
    goto code_r0x000130cc;
  case 0x6f:
    *unaff_A6 = _DAT_fffffc02;
    _DAT_fffffc00 = 0x78000082;
    _DAT_00c00004 = 0x829401;
    _DAT_00a11100 = 0;
    if (_temporizador != 0) {
      _temporizador = _temporizador + -1;
    }
    _contador_quadros = _contador_quadros + 1;
    controles_le();
    plc_descomprime_vblank();
    if (((DAT_ffffff44 & 0x40) != 0) && (cVar7 = sub_10690(), cVar7 == '\0')) {
      som_driver_68k();
    }
    som_driver_68k();
    return in_stack_00000000;
  case 0x74:
code_r0x000190ca:
    if (!bVar27 && bVar28 == bVar26) goto LAB_000190d2;
    goto LAB_000190cc;
  case 0x76:
  case 0x7b:
    goto code_r0x00013128;
  case 0x77:
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x79:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x82:
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    in_A0[0x28] = -uVar1;
    uVar14 = sRam000130cc - in_A0[10];
    bVar26 = (int)((uint)uVar14 << 0x10) < 0;
    *(char *)((int)in_A0 + 0x61) = -bVar26;
    if (bVar26) {
      uVar14 = -uVar14;
    }
    in_A0[0x29] = uVar14;
    return (uint)uVar14;
  case 0x83:
    goto code_r0x000130d4;
  case 0x84:
    pbVar17 = (byte *)((int)in_A0 + (short)uVar1 + 0x10);
    *pbVar17 = *pbVar17 | 0x20;
    sub_19af4();
    uVar4 = _DAT_ffffe10e;
    if (sRamffffe142 == 2) {
      sVar13 = 0xf;
      do {
        mapa_calcula_endereco();
        iVar16 = *(int *)(extraout_A1_04 + 0x32);
        sVar12 = 0x1f;
        uRamffffeb22 = 0x1f;
        pbVar17 = unaff_A5;
        psVar22 = &sRamffffeb20;
        sRamffffeb20 = sVar13;
        do {
          unaff_A5 = pbVar17 + 1;
          bVar11 = *pbVar17;
          *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar11 << 3));
          *(undefined4 *)(psVar22 + 0x42) =
               *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar12 = sVar12 + -1;
          pbVar17 = unaff_A5;
          psVar22 = psVar22 + 2;
        } while (sVar12 != -1);
        uVar5 = scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
        _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
        sVar13 = sVar13 + -1;
      } while (sVar13 != -1);
      _DAT_ffffe10e = uVar4;
      return uVar5;
    }
    puVar15 = &camera_B;
    sVar13 = sRamffffe144;
    do {
      sVar12 = *(short *)(puVar15 + 0x46);
      do {
        mapa_calcula_endereco();
        iVar16 = *(int *)(extraout_A1_03 + 0x32);
        sVar10 = 0x1f;
        uRamffffeb22 = 0x1f;
        pbVar17 = unaff_A5;
        psVar22 = &sRamffffeb20;
        sRamffffeb20 = sVar13;
        do {
          unaff_A5 = pbVar17 + 1;
          bVar11 = *pbVar17;
          *(undefined4 *)(psVar22 + 2) = *(undefined4 *)(iVar16 + (short)((ushort)bVar11 << 3));
          *(undefined4 *)(psVar22 + 0x42) =
               *(undefined4 *)(iVar16 + 4 + (int)(short)((ushort)bVar11 << 3));
          sVar10 = sVar10 + -1;
          pbVar17 = unaff_A5;
          psVar22 = psVar22 + 2;
        } while (sVar10 != -1);
        uVar5 = scroll_envia();
                    /* WARNING: Ignoring partial resolution of indirect */
        _DAT_ffffe10e = _DAT_ffffe10e + 0x10;
        sVar12 = sVar12 + -1;
      } while (sVar12 != -1);
      puVar15 = puVar15 + 0x12;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    _DAT_ffffe10e = uVar4;
    return uVar5;
  case 0x85:
  case 0x8a:
    uRam000130b8 = 0x36;
    sRam000130c8 = (short)((uint)*(undefined4 *)(in_A0 + 8) >> 0x10);
    uRam000130ca = (ushort)*(undefined4 *)(in_A0 + 8);
    sRam000130cc = (short)((uint)*(undefined4 *)(in_A0 + 10) >> 0x10);
    uRam000130ce = (undefined2)*(undefined4 *)(in_A0 + 10);
    uRam000130d0 = *(undefined4 *)(in_A0 + 0xc);
    uVar14 = (ushort)unaff_D7 >> 1;
    unaff_D7 = (uint)uVar14;
    uRam00013110 = (undefined1)uVar14;
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      uRam00013111 = 1;
    }
    uVar5 = objeto_acha_livre();
    in_A0 = extraout_A0_19;
    puVar18 = extraout_A1;
    if (extraout_D1w_00 < 0) {
      return uVar5;
    }
code_r0x00013d56:
    *(undefined1 *)puVar18 = 0x37;
    puVar18[4] = *(uint *)(in_A0 + 8);
    puVar18[5] = *(uint *)(in_A0 + 10);
    puVar18[6] = *(uint *)(in_A0 + 0xc);
    *(char *)(puVar18 + 0x16) = -((char)unaff_D7 + -7);
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      *(undefined1 *)((int)puVar18 + 0x59) = 1;
    }
    return uVar5;
  case 0x88:
    bRamffff1100 = (byte)uVar1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x89:
    if ((int)in_D1 < CONCAT22(uRam000130c6,sRam000130c8)) {
      uVar3 = CONCAT22(uRam000130c6,sRam000130c8);
      bVar28 = SBORROW4(unaff_D2,uVar3);
      bVar26 = (int)(unaff_D2 - uVar3) < 0;
      bVar27 = unaff_D2 == uVar3;
      goto code_r0x000190ca;
    }
LAB_000190cc:
    uRam000130c6 = uRam000130ca;
    sRam000130c8 = sRam000130cc;
LAB_000190d2:
    uRam000130ba = uRam000130ba & 0x3fff;
    uRam000130be = uRam000130be & 0x3fff;
    return uVar5;
  case 0x8b:
    in_A0[0x2c] = 0xffff;
    anim_define_mesmo_mapa();
    sub_12aea();
    uVar5 = sub_15220();
    *(undefined4 *)(extraout_A0_16 + 0x20) = 0;
    *(undefined2 *)(extraout_A0_16 + 0x54) = 0x1e;
    *(undefined1 *)(extraout_A0_16 + 0x5b) = 1;
    return uVar5;
  case 0x8d:
    *(byte *)unaff_A6 = (byte)uVar1;
    unaff_A6[8] = uRam000130ba;
    return uVar5;
  case 0x92:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x7c;
    *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0x5228;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x94:
    goto code_r0x000197bc;
  case 0x96:
    uVar5 = sub_140ce();
    *(undefined4 *)(extraout_A0_20 + 0x20) = 0;
    *(undefined4 *)(extraout_A0_20 + 0x1c) = 0xffee0000;
    *(undefined4 *)(extraout_A0_20 + 0x5e) = 0x20000;
    if ((*(byte *)(extraout_A0_20 + 9) & 2) == 0) {
      *(int *)(extraout_A0_20 + 0x1c) = -*(int *)(extraout_A0_20 + 0x1c);
      *(int *)(extraout_A0_20 + 0x5e) = -*(int *)(extraout_A0_20 + 0x5e);
    }
    *(undefined2 *)(extraout_A0_20 + 0x54) = 5;
    *(undefined1 *)(extraout_A0_20 + 0x5b) = 1;
    return uVar5;
  case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xa5:
    bVar11 = *(byte *)(in_A0 + 0x2819) + 8;
    *(byte *)(in_A0 + 0x2819) = bVar11;
    bVar26 = bVar11 == 0;
    uVar5 = contato_testa();
    if (!bVar26) {
      if (*extraout_A1_00 == '\x01') {
        *(short *)(extraout_A0_21 + 0x5c) = (short)extraout_A1_00;
      }
                    /* WARNING: Could not recover jumptable at 0x00013ef8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar5 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)((unaff_D7 & 0xffff) >> 8),
                                                            (char)(unaff_D7 & 0xffff) + -1) * 2) +
                                   0x13efc) + 0x13efc))();
      return uVar5;
    }
    return uVar5;
  case 0xb3:
    *(byte *)((int)in_A0 + 0x5b) = 0;
    *(byte *)(in_A0 + 0x18) = 10;
    return uVar1 | 0xe8;
  case 0xba:
    _passos_fade = 0x40;
    DAT_fffffa79 = 1;
    saindo_da_fase = 1;
    puVar18 = (uint *)(int)(short)in_A0[0x28];
    *puVar18 = in_D1;
    puVar18[1] = in_D1;
    puVar18[2] = in_D1;
    puVar18[3] = in_D1;
    puVar18[4] = in_D1;
    puVar18[5] = in_D1;
    puVar18[6] = in_D1;
    puVar18[7] = in_D1;
    puVar18[8] = in_D1;
    puVar18[9] = in_D1;
    puVar18[10] = in_D1;
    puVar18[0xb] = in_D1;
    puVar18[0xc] = in_D1;
    puVar18[0xd] = in_D1;
    puVar18[0xe] = in_D1;
    puVar18[0xf] = in_D1;
    puVar18[0x10] = in_D1;
    puVar18[0x11] = in_D1;
    puVar18[0x12] = in_D1;
    puVar18[0x13] = in_D1;
    puVar18[0x14] = in_D1;
    puVar18[0x15] = in_D1;
    puVar18[0x16] = in_D1;
    puVar18[0x17] = in_D1;
    puVar18[0x18] = in_D1;
    puVar18[0x19] = in_D1;
    puVar18[0x1a] = in_D1;
    puVar18[0x1b] = in_D1;
    puVar18[0x1c] = in_D1;
    puVar18[0x1d] = in_D1;
    puVar18[0x1e] = in_D1;
    puVar18[0x1f] = in_D1;
    return uVar5;
  case 0xbc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbd:
    goto code_r0x0001a0ce;
  case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc5:
code_r0x0001a0ce:
    bVar26 = (unaff_D2 | 0x6e3d7c51) == 0;
code_r0x0001a0da:
    if (!bVar26) {
      *(undefined1 *)((int)puVar18 + 0x51) = 0;
      if (*(byte *)((int)puVar18 + 0x52) != 0) {
        sVar13 = (ushort)*(byte *)((int)puVar18 + 0x52) * 6;
        in_A0[0] = 0x9320;
        in_A0[1] = 0x9402;
        *(undefined4 *)in_A0 = *(undefined4 *)(sVar13 + 0x1a160);
        *in_A0 = *(ushort *)(sVar13 + 0x1a164);
        _DAT_fffffc00 = (ushort)(unaff_D7 >> 0x10);
        uVar5 = unaff_D7;
        *in_A0 = _DAT_fffffc00;
        _DAT_fffffc00 = uVar5;
        *in_A0 = _DAT_fffffc02;
        _DAT_00a11100 = 0;
      }
      bVar11 = *(byte *)((int)puVar18 + 0x53);
      uVar5 = (uint)bVar11;
      if (bVar11 != 0) {
        uVar14 = (ushort)bVar11 * 6;
        uVar5 = (uint)uVar14;
        in_A0[0] = 0x9300;
        in_A0[1] = 0x9402;
        *(undefined4 *)in_A0 = *(undefined4 *)((short)uVar14 + 0x1a53e);
        *in_A0 = *(ushort *)((short)uVar14 + 0x1a542);
        _DAT_fffffc00 = (ushort)(unaff_D6 >> 0x10);
        uVar3 = unaff_D6;
        *in_A0 = _DAT_fffffc00;
        _DAT_fffffc00 = uVar3;
        *in_A0 = _DAT_fffffc02;
        _DAT_00a11100 = 0;
      }
    }
    return uVar5;
  case 0xc6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 199:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x6708;
    goto code_r0x0001311a;
  case 200:
    if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
      bRam000130c1 = bRam000130c1 | 2;
    }
    iVar16 = (int)(short)in_A0[0x28];
    *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)(in_A0 + 8);
    *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(in_A0 + 10);
    *(undefined4 *)(iVar16 + 0x18) = *(undefined4 *)(in_A0 + 0xc);
    *(short *)(iVar16 + 0x10) = sRam0003505c + *(short *)(iVar16 + 0x10);
    *(short *)(iVar16 + 0x18) = sRam0003505e + *(short *)(iVar16 + 0x18);
    return 8;
  case 0xcc:
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_07 + 0x60) = (short)unaff_D2 + *(short *)(extraout_A0_07 + 0x60);
    *(short *)(extraout_A0_07 + 0x62) = (short)(char)unaff_D3 + *(short *)(extraout_A0_07 + 0x62);
    sVar13 = (*(ushort *)(extraout_A0_07 + 0x10) & 3) * 4;
    *(undefined2 *)(extraout_A0_07 + 100) = *(undefined2 *)((int)unaff_A3 + (int)sVar13);
    sVar13 = *(short *)((int)unaff_A3 + sVar13 + 2);
    *(short *)(extraout_A0_07 + 0xc) = sVar13;
    uVar25 = sVar13 < 0;
    vai_ao_ponto();
    uVar5 = contato_troca_estado();
    if ((bool)uVar25) {
      return uVar5;
    }
    bVar26 = *(byte *)extraout_A0_08 == 0x27;
    in_A0 = extraout_A0_08;
    if ((!bVar26) && (uVar5 = testa_soco_22(), in_A0 = extraout_A0_09, !bVar26)) {
      return uVar5;
    }
    if (*(byte *)(in_A0 + 5) == 1) {
      bVar26 = (*(byte *)((int)in_A0 + 0x31) & 8) == 0;
      if (!bVar26) {
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),_contador_quadros) & 0xffff0007;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),(short)uVar5 * 2);
        iVar16 = 0x10352;
        if (*(byte *)in_A0 != 0x27) goto LAB_0000e2ca;
        goto code_r0x0000e2c6;
      }
    }
    else {
      bVar11 = *(byte *)((int)in_A0 + 0x31);
      bVar26 = (bVar11 & 8) == 0;
      *(byte *)((int)in_A0 + 0x31) = bVar11 | 8;
    }
    cenario_colisao_le();
    sVar13 = (short)unaff_D6;
    if (bVar26) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_02 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_02 + 0x24))) {
        *(undefined4 *)(extraout_A0_02 + 0x24) = 0x100000;
      }
      iVar16 = *(int *)(extraout_A0_02 + 0x24) + *(int *)(extraout_A0_02 + 0x18);
      *(int *)(extraout_A0_02 + 0x18) = iVar16;
      bVar26 = iVar16 == 0;
      cenario_colisao_le();
      if (bVar26) {
        if (0xff < sVar13) {
          extraout_A0[1] = extraout_A0[1] | 0x10;
        }
        if (*(short *)(extraout_A0 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0 + 0x18) - sVar13))) {
          if (sVar13 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0 + 0x18) = sVar13;
          if (sVar13 != 0) {
            return 1;
          }
        }
      }
      if (*extraout_A0 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0x600;
      }
      return 0;
    }
    if (cVar7 == '\x02') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + 1;
    }
    if (cVar7 == '\x03') {
      *(short *)(extraout_A0_01 + 0x10) = *(short *)(extraout_A0_01 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_01 + 0x1c) == 0) || (*(int *)(extraout_A0_01 + 0x1c) < 0)) &&
          (iVar16 = extraout_A0_01, *(int *)(extraout_A0_01 + 0x20) < 0)) ||
         (uVar5 = sub_0ad18(), iVar16 = extraout_A0_05, sVar13 < 0xf1)) {
        uVar25 = *(int *)(iVar16 + 0x1c) == 0;
        if ((*(int *)(iVar16 + 0x1c) < 0) &&
           (uVar25 = *(int *)(iVar16 + 0x20) == 0, *(int *)(iVar16 + 0x20) < 0)) {
          uVar5 = sub_0ad30();
          iVar16 = extraout_A0_06;
          if (sVar13 == 0) goto LAB_00009f0a;
          uVar25 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar5 = colisao_com_objetos();
        iVar16 = extraout_A0_04;
        if ((bool)uVar25) {
          return uVar5;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_01 + 0x20) == 0) {
        bVar26 = true;
      }
      else {
        bVar26 = false;
        if (*(int *)(extraout_A0_01 + 0x20) < 0) {
          bVar26 = false;
        }
      }
      uVar5 = sub_0ad30();
      iVar16 = extraout_A0_03;
      if (bVar26) goto LAB_00009f1a;
      uVar25 = false;
      if (sVar13 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar16 + 0x30) == '\a') {
      *(undefined2 *)(iVar16 + 0x30) = 0x100;
      return uVar5;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar16 + 0x30) = 0x700;
    return uVar5;
  case 0xce:
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x31] = 0;
    in_A0[0x32] = 0xc000;
    *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) + 1;
    *(byte *)((int)in_A0 + 0x5b) = 2;
    return uVar5;
  case 0xcf:
    uVar5 = sub_1a0d6();
    puVar18 = (uint *)&jogador2;
    unaff_D7 = 0x78000082;
    unaff_D6 = 0x7c000082;
    bVar26 = cRamffffb8d1 == '\0';
    in_A0 = extraout_A0_27;
    goto code_r0x0001a0da;
  case 0xd1:
    in_A0[0x2a] = 0;
    *(byte *)((int)in_A0 + 0x5b) = 3;
objeto_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    *(int *)(in_A0 + 10) = *(int *)(in_A0 + 0x10) + *(int *)(in_A0 + 10);
    *(uint *)(in_A0 + 0xc) = *(uint *)(in_A0 + 0x12) + *(int *)(in_A0 + 0xc);
    return *(uint *)(in_A0 + 0x12);
  case 0xdd:
    *unaff_A2 = *unaff_A2 | 0x3c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe0:
    goto code_r0x000196d4;
  case 0xe3:
    bcdAdjust((cVar7 - (byte)unaff_D2) - CARRY2(uVar6,uVar6));
  case 0xe9:
code_r0x000197d0:
sub_197d8:
    _DAT_00a11100 = 0;
    unaff_D2 = 0x80;
    uVar14 = 0xefff;
    unaff_D4w = 3;
    unaff_D5w = 0xff7f;
code_r0x000197e6:
    uVar5 = sub_19800();
    puVar21 = (uint *)&sRamffffeb20;
    puVar23 = (uint *)0xffffece0;
    while (uVar5 = CONCAT22((short)(uVar5 >> 0x10),*(short *)puVar23), in_A0 = extraout_A0_26,
          puVar18 = extraout_A1_02, *(short *)puVar23 != 0) {
      *(short *)puVar23 = 0;
      sVar13 = (short)*puVar23;
      puVar18 = puVar23 + 1;
      do {
        *extraout_A0_26 = (ushort)uVar5;
        *extraout_A0_26 = unaff_D4w;
        puVar23 = puVar18 + 1;
        *extraout_A1_02 = *puVar18;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar14 & (short)unaff_D2 + (ushort)uVar5);
        sVar13 = sVar13 + -1;
        puVar18 = puVar23;
      } while (sVar13 != -1);
    }
    while( true ) {
      uVar14 = *(ushort *)puVar21;
      uVar5 = CONCAT22((short)(uVar5 >> 0x10),uVar14);
      if (uVar14 == 0) {
        return uVar5;
      }
      *(ushort *)puVar21 = 0;
      unaff_D7 = (uint)(ushort)*puVar21;
      if ((ushort)*puVar21 == 0) break;
      in_D1 = (uint)uVar14;
      unaff_A3 = puVar21 + 1;
      unaff_A4 = puVar21 + 0x21;
LAB_0001982a:
      do {
        uVar14 = (ushort)in_D1;
        *in_A0 = uVar14;
        *in_A0 = unaff_D4w;
        *puVar18 = *unaff_A3;
        *in_A0 = (short)unaff_D2 + uVar14;
        *in_A0 = unaff_D4w;
        puVar21 = unaff_A4 + 1;
        *puVar18 = *unaff_A4;
        in_D1 = (uint)(unaff_D5w & uVar14 + 4);
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
        unaff_A3 = unaff_A3 + 1;
        unaff_A4 = puVar21;
      } while (uVar14 != 0xffff);
    }
    return uVar5;
  case 0xe6:
  case 0xea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe8:
  case 0xec:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)(iVar16 + *(short *)(iVar16 + (short)((ushort)*(byte *)((int)in_A0 + 0x5b) * 2))
                    ))();
  return uVar5;
}

/* 0x0B37E  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00012b70 */

/* 0x0B384  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001311c */

/* 0x0B38A  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b2e8 */

/* 0x0B390  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00026a38 */

/* 0x0B396  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001311c */

/* 0x0B39C  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001a92e */

/* 0x0B3A2 obj_55_souther */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001009a) overlaps instruction at (ram,0x00010098)
    */
/* WARNING: Control flow encountered unimplemented instructions */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
/* WARNING: Removing unreachable block (ram,0x0001178a) */
/* WARNING: Removing unreachable block (ram,0x00016d0a) */
uint * obj_55_souther(undefined4 *param_1)

{
  short sVar1;
  undefined3 uVar2;
  uint *puVar3;
  undefined2 uVar6;
  uint *puVar4;
  ushort uVar7;
  uint uVar5;
  char extraout_D1b;
  uint extraout_D1;
  uint extraout_D1_00;
  ushort extraout_D1w;
  uint extraout_D1_01;
  short extraout_D1w_00;
  short extraout_D1w_01;
  undefined4 extraout_D1_02;
  uint unaff_D2;
  short sVar9;
  undefined4 uVar8;
  int unaff_D3;
  undefined4 uVar10;
  uint unaff_D4;
  ushort unaff_D5w;
  ushort unaff_D6w;
  byte bVar12;
  undefined4 uVar11;
  short sVar13;
  uint unaff_D7;
  ushort uVar14;
  ushort uVar15;
  byte bVar18;
  ushort uVar16;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  ushort *extraout_A0_06;
  byte *pbVar19;
  ushort *extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  ushort *extraout_A0_12;
  uint *extraout_A0_13;
  int extraout_A0_14;
  ushort *extraout_A0_15;
  ushort *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  undefined2 extraout_A0w;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  ushort *extraout_A0_29;
  ushort *extraout_A0_30;
  ushort *extraout_A0_31;
  ushort *extraout_A0_32;
  int extraout_A0_33;
  ushort *extraout_A0_34;
  int extraout_A0_35;
  ushort *extraout_A0_36;
  int extraout_A0_37;
  int extraout_A0_38;
  int extraout_A0_39;
  ushort *extraout_A0_40;
  int extraout_A0_41;
  ushort *extraout_A0_42;
  ushort *extraout_A0_43;
  ushort *extraout_A0_44;
  undefined4 *extraout_A0_45;
  undefined4 *extraout_A0_46;
  ushort *extraout_A0_47;
  ushort *extraout_A0_48;
  ushort *extraout_A0_49;
  ushort *extraout_A0_50;
  int extraout_A0_51;
  ushort *extraout_A0_52;
  ushort *puVar20;
  ushort *extraout_A0_53;
  ushort *extraout_A0_54;
  int extraout_A0_55;
  ushort *extraout_A0_56;
  ushort *extraout_A0_57;
  ushort *extraout_A0_58;
  ushort *extraout_A0_59;
  ushort *extraout_A0_60;
  ushort *extraout_A0_61;
  ushort *extraout_A0_62;
  ushort *extraout_A0_63;
  ushort *extraout_A0_64;
  ushort *extraout_A0_65;
  undefined4 *extraout_A0_66;
  int iVar21;
  ushort *extraout_A0_67;
  undefined1 *puVar22;
  byte *extraout_A1;
  int iVar23;
  undefined1 *puVar24;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int extraout_A1_02;
  uint *extraout_A1_03;
  uint *extraout_A1_04;
  uint *extraout_A1_05;
  undefined1 *extraout_A1_06;
  uint *extraout_A1_07;
  short *extraout_A1_08;
  uint *extraout_A1_09;
  uint *extraout_A1_10;
  undefined1 *extraout_A1_11;
  uint *extraout_A1_12;
  undefined1 *extraout_A1_13;
  uint *puVar25;
  undefined2 extraout_A1w;
  int extraout_A1_14;
  int extraout_A1_15;
  int extraout_A1_16;
  int extraout_A1_17;
  int extraout_A1_18;
  ushort *extraout_A1_19;
  undefined4 *extraout_A1_20;
  int extraout_A1_21;
  int extraout_A1_22;
  int *piVar26;
  ushort *unaff_A2;
  undefined2 *puVar27;
  ushort *puVar28;
  undefined4 *puVar29;
  undefined4 uVar30;
  ushort *unaff_A3;
  undefined4 *puVar31;
  ushort *unaff_A4;
  ushort *puVar32;
  ushort *unaff_A5;
  short *psVar33;
  byte *pbVar34;
  ushort *unaff_A6;
  char *pcVar35;
  bool bVar36;
  bool bVar37;
  bool bVar38;
  undefined8 uVar39;
  short in_stack_00000002;
  undefined1 auStack_f [7];
  char cVar17;
  
  sub_16aec();
  sub_16a1a();
  sub_163b0();
  sVar13 = *(short *)((short)((short)CONCAT31(0x100,*(undefined1 *)(extraout_A0_34 + 0x18)) * 2) +
                     0x15e84);
  puVar4 = (uint *)CONCAT22(1,sVar13);
  bVar36 = sVar13 == 0;
  bVar38 = false;
  cVar17 = (char)sVar13;
  uVar2 = (undefined3)((uint)puVar4 >> 8);
  bVar18 = (byte)unaff_D2;
  sVar9 = (short)unaff_D2;
  uVar5 = extraout_D1_01;
  puVar32 = extraout_A0_34;
  puVar3 = puVar4;
  puVar28 = unaff_A2;
  puVar20 = extraout_A0_34;
  switch(*(undefined1 *)(extraout_A0_34 + 0x18)) {
  case 0:
    *(undefined4 *)(extraout_A0_34 + 0x26) = *(undefined4 *)(extraout_A0_34 + 0xc);
    sub_17f2e();
    sub_16294();
    *(undefined2 *)(extraout_A0_35 + 100) = extraout_A1w;
    *(undefined4 *)(extraout_A0_35 + 0x1c) = 0xffff0000;
    *(undefined1 *)(extraout_A0_35 + 1) = 0xc;
    chefe_le_parametros();
    *(undefined1 *)(extraout_A0_36 + 0x1a) = *(undefined1 *)(extraout_A0_36 + 0x25);
    iVar23 = 0x2e44a;
    uVar14 = 0;
    *(char *)(extraout_A0_36 + 0x18) = *(char *)(extraout_A0_36 + 0x18) + '\x01';
    extraout_A0_36[2] = 2;
    extraout_A0_36[3] = 0xe44a;
    extraout_A0_36[7] = 0x225c;
    puVar32 = extraout_A0_36;
    goto code_r0x0000b1a2;
  case 1:
    *(byte *)((int)extraout_A0_34 + 0x37) = *(byte *)((int)extraout_A0_34 + 0x37) & 1;
    sub_16294();
    sub_179f8();
    sub_17b0c();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    *(char *)(extraout_A0_37 + 0x78) = *(char *)(extraout_A0_37 + 0x78) + '\x01';
    *(char *)(extraout_A0_37 + 0x7b) = *(char *)(extraout_A0_37 + 0x7b) + '\x01';
    if (*(char *)(extraout_A0_37 + 0x77) == '\0') {
      uVar14 = *(ushort *)(extraout_A0_37 + 0x50);
      sVar13 = *(short *)(extraout_A1_14 + 0x1c);
      if (sVar13 == 0) {
        if (uVar14 < 0x58) goto sub_15f34;
      }
      else {
        if (*(char *)(extraout_A0_37 + 0x60) != '\0') {
          sVar13 = -sVar13;
        }
        if (sVar13 < 0) {
          if (uVar14 < 0x68) goto sub_15f34;
        }
        else if (uVar14 < 0x50) {
sub_15f34:
          if (0x17 < uVar14) {
            if (*(char *)(extraout_A0_37 + 0x61) == '\0') {
              if (*(ushort *)(extraout_A0_37 + 0x52) < 0x1c) goto sub_15f52;
            }
            else if (*(ushort *)(extraout_A0_37 + 0x52) < 10) {
sub_15f52:
              if (*(char *)(extraout_A0_37 + 0x66) == '\0') {
                *(undefined1 *)(extraout_A0_37 + 0x67) = 0;
                *(undefined1 *)(extraout_A0_37 + 0x7b) = 0;
                *(char *)(extraout_A0_37 + 0x30) = *(char *)(extraout_A0_37 + 0x30) + '\x01';
                *(short *)(extraout_A0_37 + 8) = *(short *)(extraout_A0_37 + 8) + 4;
                puVar3 = (uint *)sub_15898();
                pcVar35 = (char *)(extraout_A0_38 + 0x80);
                do {
                  if (*pcVar35 == '\0') {
                    *pcVar35 = -0x68;
                    pcVar35[0xe] = '\"';
                    pcVar35[0xf] = '\\';
                    sub_17238();
                    puVar3 = (uint *)sub_16c6e();
                    return puVar3;
                  }
                  pcVar35 = pcVar35 + 0x80;
                } while (pcVar35 < (char *)0xffffd180);
                return puVar3;
              }
            }
          }
        }
      }
      if (*(char *)(extraout_A0_37 + 0x77) != '\0') {
        *(undefined1 *)(extraout_A0_37 + 0x7b) = 0;
      }
    }
    sub_16234();
    if (9 < *(byte *)(extraout_A0_39 + 0x78)) {
      *(undefined1 *)(extraout_A0_39 + 0x78) = 0;
    }
    iVar23 = 0x15f92;
    iVar21 = extraout_A0_39;
despacha_subestado_67:
                    /* WARNING: Could not recover jumptable at 0x00017a6a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(*(code *)(iVar23 + *(short *)(iVar23 + (short)((*(byte *)(iVar21 + 0x67) &
                                                                     0x7f) * 2))))();
    return puVar3;
  case 2:
    *(byte *)((int)extraout_A0_34 + 0x37) = *(byte *)((int)extraout_A0_34 + 0x37) & 1;
    sub_179f8();
    sub_17a94();
    sub_17b2c();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    if ((short)unaff_D7 == 1) {
      *(undefined1 *)(extraout_A1_15 + 0x7d) = 1;
    }
    *(undefined1 *)(extraout_A0_41 + 0x79) = 0;
    iVar23 = 0x16152;
    iVar21 = extraout_A0_41;
    goto despacha_subestado_67;
  case 3:
    puVar4 = (uint *)sub_17a94();
    puVar32 = extraout_A0_42;
    if (*(char *)((int)extraout_A0_42 + 99) == '\0') goto LAB_00016426;
    if (*(int *)(extraout_A0_42 + 0x26) == *(int *)(extraout_A0_42 + 0xc)) {
      cVar17 = *(char *)((int)extraout_A0_42 + 99) + -1;
      *(char *)((int)extraout_A0_42 + 99) = cVar17;
      if (cVar17 != '\0') goto code_r0x00016406;
      extraout_A0_42[0xe] = 0;
      extraout_A0_42[0xf] = 0;
      extraout_A0_42[0x12] = 0;
      extraout_A0_42[0x13] = 0;
      goto sub_16412;
    }
    iVar23 = *(int *)(extraout_A0_42 + 0x12) + 0x10000;
    *(int *)(extraout_A0_42 + 0x12) = iVar23;
    if ((iVar23 == 0) && (*(char *)((int)extraout_A0_42 + 99) == '\x02')) {
      extraout_A0_42[4] = extraout_A0_42[4] + 0xc;
    }
    goto sub_16440;
  case 4:
    sub_17a94();
    chefe_recebe_dano();
    chefe_agarrado_comando();
    puVar3 = (uint *)chefe_contato();
    bVar18 = *(byte *)((int)extraout_A0_44 + 0x37);
    *(byte *)((int)extraout_A0_44 + 0x37) = bVar18 & 0xfb;
    puVar32 = extraout_A0_44;
    if ((bVar18 & 4) == 0) {
      if ((*(char *)(extraout_A0_44 + 0x18) == '\x03') || ((extraout_A0_44[0x33] & 0x100) != 0)) {
        return puVar3;
      }
    }
    else {
      *(undefined1 *)(extraout_A0_44 + 0x33) = 0;
    }
    goto sub_15888;
  case 5:
    if ((short)extraout_A0_34[0x19] < 1) {
      *(byte *)((int)extraout_A0_34 + 1) = *(byte *)((int)extraout_A0_34 + 1) | 1;
      cVar17 = *(char *)(extraout_A0_34 + 0x31) + -1;
      *(char *)(extraout_A0_34 + 0x31) = cVar17;
      bVar36 = cVar17 == '\0';
      goto code_r0x0001651c;
    }
  case 0xb8:
    *(byte *)((int)extraout_A0_34 + 0x4b) = *(byte *)((int)extraout_A0_34 + 0x4b) | 1;
    break;
  case 6:
    puVar4 = (uint *)(int)(short)extraout_A0_34[0x32];
    if (*(char *)((int)extraout_A0_34 + 99) != '\0') {
      bVar18 = *(byte *)(extraout_A0_34 + 0x31);
      if (*(char *)extraout_A0_34 == 'W') {
        if ((bVar18 < 0x24) && (*(ushort *)((int)puVar4 + 0x32) == 0)) {
          *(byte *)((int)puVar4 + 0x59) = *(byte *)((int)puVar4 + 0x59) & 0xfd;
        }
        if (bVar18 == 0x24) {
          *(undefined1 *)(puVar4 + 0x1f) = 1;
          goto code_r0x00016604;
        }
        if (bVar18 == 0x1b) {
          puVar4[9] = 0;
        }
        else {
          if (bVar18 < 0x29) goto sub_16660;
          puVar25 = puVar4;
          if (bVar18 == 0x29) {
code_r0x000165e2:
            puVar4 = puVar25;
            puVar32[4] = 0x34;
            puVar32[0x12] = 0xfffb;
            puVar32[0xc] = puVar32[0xc] - 0x30;
            uVar14 = 0;
            sVar13 = 0x10;
            goto sub_16644;
          }
        }
        goto sub_166be;
      }
      if (0x28 < bVar18) {
        if (bVar18 == 0x29) {
          extraout_A0_34[4] = 0x20;
          extraout_A0_34[0x12] = 0xfffb;
          extraout_A0_34[0xc] = extraout_A0_34[0xc] - 0x40;
          uVar14 = 8;
          sVar13 = 0x20;
sub_16644:
          if ((*(byte *)((int)puVar4 + 9) & 2) != 0) {
            uVar14 = -uVar14;
            sVar13 = -sVar13;
            *(byte *)((int)puVar32 + 9) = *(byte *)((int)puVar32 + 9) | 2;
          }
          puVar32[0xe] = uVar14;
          puVar32[8] = sVar13 + puVar32[8];
        }
        goto sub_166be;
      }
      goto sub_16660;
    }
    goto sub_166be;
  case 7:
  case 0x49:
    puVar4 = (uint *)(int)(short)extraout_A0_34[0x32];
    if (*(char *)((int)extraout_A0_34 + 99) != '\0') {
      unaff_D7 = (uint)*(byte *)(extraout_A0_34 + 0x31);
      if (*(byte *)(extraout_A0_34 + 0x31) != 0x28) goto code_r0x0001671a;
      extraout_A0_34[4] = 0x14;
      goto sub_167c8;
    }
    goto sub_167e8;
  case 8:
    iVar23 = (int)(short)extraout_A0_34[0x32];
    if (*(char *)((int)extraout_A0_34 + 99) != '\0') {
      bVar18 = *(byte *)(extraout_A0_34 + 0x31);
      if (*(char *)extraout_A0_34 == 'W') {
        if (bVar18 < 0x2e) {
          if (bVar18 == 0x2d) {
            extraout_A0_34[4] = 0x34;
            uVar14 = 0;
            extraout_A0_34[0x12] = 0xfffc;
            goto sub_169e2;
          }
          if ((bVar18 < 0x29) && (*(short *)(iVar23 + 0x32) == 0)) {
            *(byte *)(iVar23 + 0x59) = *(byte *)(iVar23 + 0x59) & 0xfd;
          }
          if (bVar18 == 0x29) {
            *(undefined1 *)(iVar23 + 0x7c) = 1;
            *(undefined1 *)(iVar23 + 0x7d) = 1;
            *(undefined1 *)(extraout_A0_34 + 0x1a) = *(undefined1 *)(extraout_A0_34 + 0x25);
            *(char *)(extraout_A0_34 + 0x31) = *(char *)(extraout_A0_34 + 0x31) + -8;
            *(char *)((int)extraout_A0_34 + 99) = *(char *)((int)extraout_A0_34 + 99) + -1;
            extraout_A0_34[10] = extraout_A0_34[10] + 1;
          }
          else if (bVar18 == 0x27) {
            *(undefined4 *)(iVar23 + 0x24) = 0;
          }
sub_16968:
          if (extraout_A0_34[0x26] == extraout_A0_34[0xc]) {
            cVar17 = *(char *)((int)extraout_A0_34 + 99) + -1;
            *(char *)((int)extraout_A0_34 + 99) = cVar17;
            if (cVar17 == '\0') {
              extraout_A0_34[0xe] = 0;
              extraout_A0_34[0xf] = 0;
              extraout_A0_34[0x12] = 0;
              extraout_A0_34[0x13] = 0;
            }
            else {
              if (*(char *)((int)extraout_A0_34 + 99) == '\x01') {
                treme_a_tela();
                uVar14 = extraout_A0_56[0xe];
                extraout_A0_56[0xe] = (short)uVar14 >> 1;
                extraout_A0_56[0xf] = (ushort)((uVar14 & 1) != 0) << 0xf | extraout_A0_56[0xf] >> 1;
                extraout_A0_56[0x12] = 0xfffa;
                puVar32 = extraout_A0_56;
                if (*(char *)extraout_A0_56 != 'W') {
                  uVar14 = extraout_A0_56[0x19];
                  uVar16 = uVar14 - 4;
                  extraout_A0_56[0x19] = uVar16;
                  if (uVar16 == 0 || SBORROW2(uVar14,4) != (int)((uint)uVar16 << 0x10) < 0) {
                    chefe_grito_de_morte();
                    puVar32 = extraout_A0_57;
                  }
                }
                goto sub_16a04;
              }
              extraout_A0_34[0x12] = 0xfffe;
              extraout_A0_34[4] = extraout_A0_34[4] + 4;
            }
            som_toca();
            puVar32 = extraout_A0_58;
          }
          else {
            extraout_A0_34[0x12] = extraout_A0_34[0x12] + 2;
          }
        }
      }
      else {
        if (bVar18 == 0x2d) {
          extraout_A0_34[4] = 0x20;
          uVar14 = 0;
        }
        else {
          if (0x29 < bVar18) goto sub_16a04;
          if (bVar18 != 0x29) {
            if (bVar18 == 0x21) {
              extraout_A0_34[4] = extraout_A0_34[4] - 0xc;
            }
            goto sub_16968;
          }
          extraout_A0_34[0x12] = 0xfff8;
          uVar14 = 7;
        }
sub_169e2:
        sub_16886();
        sVar13 = extraout_D1w_01;
        if ((*(byte *)(extraout_A1_17 + 9) & 2) == 0) {
          sVar13 = -extraout_D1w_01;
          uVar14 = -uVar14;
          *(byte *)((int)extraout_A0_59 + 9) = *(byte *)((int)extraout_A0_59 + 9) | 2;
        }
        extraout_A0_59[8] = sVar13 + extraout_A0_59[8];
        extraout_A0_59[0xc] = sVar9 + extraout_A0_59[0xc];
        extraout_A0_59[0xe] = uVar14;
        puVar32 = extraout_A0_59;
      }
    }
sub_16a04:
    cVar17 = *(char *)(puVar32 + 0x31) + -1;
    *(char *)(puVar32 + 0x31) = cVar17;
    if (cVar17 != '\0') goto chefe_move;
    puVar4 = (uint *)sub_095e8();
    puVar32 = extraout_A0_60;
    goto sub_1647a;
  case 9:
    *(byte *)((int)extraout_A0_34 + 1) = *(byte *)((int)extraout_A0_34 + 1) | 4;
    chefe_recebe_dano();
    chefe_agarrado_comando();
    chefe_contato();
    cVar17 = *(char *)(extraout_A0_63 + 0x31) + -1;
    *(char *)(extraout_A0_63 + 0x31) = cVar17;
    puVar32 = extraout_A0_63;
    if (cVar17 == '\0') {
      *(undefined1 *)(extraout_A0_63 + 0x34) = 0;
      *(undefined1 *)((int)extraout_A0_63 + 0x67) = 0;
      goto sub_15888;
    }
    *(byte *)((int)extraout_A0_63 + 1) = *(byte *)((int)extraout_A0_63 + 1) & 0xfb;
    uVar14 = 0;
    if ((extraout_A0_63[0x31] & 0x200) == 0) {
      uVar14 = 0xc;
    }
    goto sub_1586a;
  case 10:
    if (extraout_A0_34[0x2a] == 0) {
      uVar14 = extraout_A0_34[0x19];
      uVar16 = uVar14 - 10;
      extraout_A0_34[0x19] = uVar16;
      if (uVar16 == 0 || SBORROW2(uVar14,10) != (int)((uint)uVar16 << 0x10) < 0) {
        chefe_grito_de_morte();
        extraout_A0_61[0xe] = 0xfffc;
        extraout_A0_61[0xf] = 0;
        extraout_A0_61[0x12] = 0xfffb;
        extraout_A0_61[0x13] = 0;
        puVar28 = extraout_A0_61;
      }
      else {
        extraout_A0_34[0xe] = 0xfffd;
        extraout_A0_34[0xf] = 0;
        extraout_A0_34[0x12] = 0xfffb;
        extraout_A0_34[0x13] = 0;
        puVar28 = extraout_A0_34;
      }
      puVar28[0x10] = 0;
      puVar28[0x11] = 0;
      *(byte *)((int)puVar28 + 1) = *(byte *)((int)puVar28 + 1) | 4;
      *(undefined1 *)((int)puVar28 + 99) = 2;
      *(undefined1 *)(puVar28 + 0x31) = 0x1e;
      *(undefined1 *)(puVar28 + 0x18) = 3;
      *(undefined1 *)((int)puVar28 + 0x67) = 0;
      if ((*(byte *)((int)puVar28 + 9) & 2) != 0) {
        *(int *)(puVar28 + 0xe) = -*(int *)(puVar28 + 0xe);
      }
      sub_1588a();
      puVar32 = extraout_A0_62;
      goto chefe_move;
    }
    extraout_A0_34[0x2a] = extraout_A0_34[0x2a] - 1;
    if ((*(char *)(extraout_A0_34 + 0x3b) == '\0') ||
       (cVar17 = *(char *)(extraout_A0_34 + 0x3b) + -1, *(char *)(extraout_A0_34 + 0x3b) = cVar17,
       cVar17 != '\0')) {
      return puVar4;
    }
    *(undefined4 *)(extraout_A0_34 + 0xc) = *(undefined4 *)(extraout_A0_34 + 0x26);
  case 0x70:
    uVar14 = 0;
    goto sub_1586a;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x24:
  case 0xb0:
  case 0xc0:
  case 199:
  case 0xd2:
  case 0xf7:
    goto code_r0x00010002;
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
code_r0x00012168:
    if ((*(byte *)((int)puVar32 + 0x59) & 8) != 0) {
      _DAT_ffffde04 = _DAT_ffffde04 + 7;
    }
    goto LAB_00012184;
  case 0xf:
  case 0x59:
    goto code_r0x00010018;
  case 0x10:
code_r0x0001004c:
    *(byte *)((int)extraout_A0_34 + 1) = *(byte *)((int)extraout_A0_34 + 1) | 4;
    goto code_r0x00010052;
  default:
    uVar14 = 1;
    if ((*(byte *)((short)extraout_A0_34[0x2e] + 9) & 2) == 0) {
      uVar14 = 0xffff;
    }
    extraout_A0_34[0x2c] = uVar14;
    anim_define_mesmo_mapa();
    sub_12aea();
    puVar4 = (uint *)sub_15220();
    extraout_A0_29[0x10] = 0;
    extraout_A0_29[0x11] = 0;
    extraout_A0_29[0x2a] = 0x1e;
    *(undefined1 *)((int)extraout_A0_29 + 0x5b) = 1;
    puVar32 = extraout_A0_29;
  case 0x74:
  case 0x85:
  case 0xc9:
  case 0xf1:
    *(byte *)((short)puVar32[0x28] + 1) = *(byte *)((short)puVar32[0x28] + 1) | 1;
    return puVar4;
  case 0x12:
    _DAT_ffffde0a = 0x202;
    uVar14 = 0x19;
    _DAT_ffffde20 = 0x520e0003;
    _DAT_ffffde24 = 1;
    puVar28 = (ushort *)0xff9000;
    goto sub_121f2;
  case 0x14:
code_r0x000103e8:
    *puVar3 = uVar5;
    puVar3[1] = uVar5;
    puVar3[2] = uVar5;
    puVar3[3] = uVar5;
    puVar3[4] = uVar5;
    puVar3[5] = uVar5;
    puVar3[6] = uVar5;
    puVar3[7] = uVar5;
    puVar3[8] = uVar5;
    puVar3[9] = uVar5;
    puVar3[10] = uVar5;
    puVar3[0xb] = uVar5;
    puVar3[0xc] = uVar5;
    puVar3[0xd] = uVar5;
    puVar3[0xe] = uVar5;
    puVar3[0xf] = uVar5;
    puVar3[0x10] = uVar5;
    puVar3[0x11] = uVar5;
    puVar3[0x12] = uVar5;
    puVar3[0x13] = uVar5;
    return puVar4;
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    goto code_r0x00010064;
  case 0x17:
  case 0xa4:
    *(ushort *)puVar4 = *(ushort *)puVar4 | 0x6704;
    goto LAB_00012184;
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
  case 0x29:
  case 0xa6:
    if (!bVar36) {
      bVar36 = (*(byte *)((int)extraout_A0_34 + 0x31) & 8) == 0;
      goto code_r0x0001004a;
    }
code_r0x00010002:
    bVar18 = *(byte *)((int)extraout_A0_34 + 0x31);
    bVar36 = (bVar18 & 8) == 0;
    *(byte *)((int)extraout_A0_34 + 0x31) = bVar18 | 8;
  case 0x71:
code_r0x00010008:
    if (!bVar36) {
LAB_00010066:
      *(undefined1 *)(extraout_A0_34 + 0x1a) = 0x30;
code_r0x00010074:
LAB_0001007a:
      uVar39 = velocidade_ate_o_ponto();
      puVar28 = extraout_A0_06;
code_r0x00010092:
      *(undefined8 *)(puVar28 + 0xe) = uVar39;
      return (uint *)((ulonglong)uVar39 >> 0x20);
    }
code_r0x0001000a:
    sorteia();
code_r0x00010014:
code_r0x00010018:
code_r0x0001001c:
code_r0x00010020:
LAB_0001002a:
    uVar39 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_05 + 0x1c) = uVar39;
    return (uint *)((ulonglong)uVar39 >> 0x20);
  case 0x1a:
  case 0x45:
  case 0x65:
  case 0xa7:
  case 0xac:
  case 0xee:
    goto code_r0x0001001c;
  case 0x1b:
  case 0x98:
  case 0xbc:
  case 0xc3:
  case 0xc6:
    goto code_r0x00011090;
  case 0x1c:
    goto code_r0x0001000c;
  case 0x1d:
  case 0x2c:
  case 0x99:
  case 0xdb:
  case 0xe0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1f:
    DAT_ffffb84b = DAT_ffffb84b & 0xbf;
    DAT_ffffb8cb = DAT_ffffb8cb & 0xbf;
    return puVar4;
  case 0x20:
    *(ushort *)((int)puVar4 + -2) =
         *(ushort *)(*(int *)(unaff_A3 + 0x275d7f91) + (short)unaff_D3 * 2 + 0x223ceeee);
    *(uint *)(unaff_A6 + -0x74) =
         *(uint *)(unaff_A6 + -0x74) & ~((1 << unaff_D2) + -1 << unaff_D2 * -2 + 0x20);
    _DAT_00c00004 = 0x57c00003;
code_r0x00011090:
    puVar3 = (uint *)sub_11090();
    _DAT_00c00004 = 0x7e400003;
    *(undefined4 *)unaff_A2 = _sub_110a8;
    *(undefined4 *)unaff_A2 = _sub_110a8;
    *(undefined4 *)unaff_A2 = _sub_110a8;
    unaff_A2[0] = 0x1111;
    unaff_A2[1] = 0x1111;
    unaff_A2[0] = 0x1111;
    unaff_A2[1] = 0x1111;
    unaff_A2[0] = 0x1111;
    unaff_A2[1] = 0x1111;
    unaff_A2[0] = 0x1111;
    unaff_A2[1] = 0x1111;
    unaff_A2[0] = 0x1111;
    unaff_A2[1] = 0x1111;
    return puVar3;
  case 0x21:
code_r0x0001004a:
    if (bVar36) goto code_r0x0001004c;
    goto LAB_00010066;
  case 0x22:
    goto code_r0x00010034;
  case 0x23:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x25:
    *(ushort *)((int)unaff_A5 + 0x28e3) = *unaff_A2;
    *(undefined1 *)unaff_A3 = uRam000008ee;
    puVar28 = (ushort *)((int)extraout_A0_34 + -1);
    *(undefined1 *)unaff_A3 = *(undefined1 *)puVar28;
    *puVar28 = (short)*(undefined4 *)(auStack_f + sVar13) * sVar9 ^ *puVar28;
    puVar28 = (ushort *)((int)unaff_A5 + (short)unaff_A3 * 2 + -1);
    *puVar28 = unaff_D5w ^ *puVar28;
    unaff_A4[-1] = unaff_A4[-1] + 3;
    *(ushort *)puVar4 = *(ushort *)puVar4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
    goto sub_1225c;
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
    *(byte *)unaff_A3 = *(byte *)unaff_A3 & 0x25;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
    while( true ) {
      pbVar19 = (byte *)((int)puVar32 + (short)puVar4 + 0x50);
      *pbVar19 = *pbVar19 | 0x44;
      bVar18 = (char)unaff_D4 - 0x10;
      unaff_D4 = (uint)bVar18;
      bVar36 = bVar18 == 0;
      uVar14 = (short)unaff_D7 - 1;
      unaff_D7 = (uint)uVar14;
      if (uVar14 == 0xffff) {
        *(undefined1 *)(puVar3 + 0x14) = 0x40;
        puVar32[0x18] = 0x300;
        return puVar4;
      }
      puVar3 = (uint *)sub_00e46();
      if (!bVar36) break;
      *extraout_A1_06 = 0x54;
      extraout_A1_06[1] = extraout_A1_06[1] | 0x48;
      puVar4 = (uint *)sub_09328();
      uVar16 = (short)unaff_D2 - 0x10;
      unaff_D2 = (uint)uVar16;
      *(ushort *)(extraout_A1_07 + 6) = uVar16;
      *(char *)(extraout_A1_07 + 0x10) = (char)uVar14;
      *(ushort *)((int)extraout_A1_07 + 0x3e) = (ushort)extraout_A0_09;
      *(ushort *)(extraout_A1_07 + 0xc) = 0x100;
      *(byte *)(extraout_A1_07 + 0x14) = bVar18;
      puVar32 = extraout_A0_09;
      puVar3 = extraout_A1_07;
    }
    return puVar3;
  case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2f:
    pcVar35 = (char *)((int)puVar4 + *(int *)unaff_A6 + -0x5bc2);
    *pcVar35 = *pcVar35 - (char)unaff_D5w;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
    goto musica_fase_toca;
  case 0x33:
    _DAT_ffffde0c = _DAT_ffffde0c + -1;
    if (_DAT_ffffde0c == 0) {
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
    }
    return puVar4;
  case 0x35:
    *(byte *)puVar4 = *(byte *)puVar4 | 0x42;
    _DAT_ffffde20 = CONCAT22(_DAT_ffffde20 + 2,DAT_ffffde20_2);
    sVar13 = ((sVar13 + 0x19) - (short)extraout_D1_01) * 2;
    puVar3 = (uint *)CONCAT22(1,sVar13);
    _DAT_ffffde28 = *(undefined2 *)((int)puVar4 + (int)sVar13 + (short)(sVar9 * 100) + 1);
    _DAT_ffffde2a = *(short *)((int)puVar4 + (int)sVar13 + (short)(sVar9 * 100) + 0x33);
    _DAT_ffffde08 = _DAT_ffffde08 + 1;
    _DAT_ffffde02 = 2;
    if (_DAT_ffffde2a == -0x7929) {
      return puVar3;
    }
    sVar13 = 2;
    pcVar35 = &som_fila;
    do {
      if (*pcVar35 == -0x5f) {
        _DAT_ffffde02 = 2;
        return puVar3;
      }
      sVar13 = sVar13 + -1;
      pcVar35 = pcVar35 + 1;
    } while (sVar13 != -1);
    sVar13 = 2;
    pcVar35 = &som_fila;
    do {
      if (*pcVar35 == '\0') {
        *pcVar35 = -0x5f;
        return puVar3;
      }
      pcVar35 = pcVar35 + 1;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    _DAT_ffffde02 = 2;
    return puVar3;
  case 0x37:
    *(byte *)((int)puVar4 + 0x59) = *(byte *)((int)puVar4 + 0x59) | 0x10;
    _DAT_ffffde02 = 2;
    uVar14 = 3;
    uVar6 = 0x5286;
    if (jogadores_ativos != 1) {
      uVar6 = 0x52c8;
    }
    _DAT_ffffde20 = CONCAT22(uVar6,3);
    puVar28 = (ushort *)&DAT_ffffde28;
    _DAT_ffffde24 = 0x20002;
    goto sub_121f2;
  case 0x39:
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
    if ((DAT_ffffff44 & 0x80) != 0) {
      return puVar4;
    }
    uVar14 = 0x1a;
plc_enfileira:
    puVar28 = (ushort *)(*(short *)((short)(uVar14 * 2) + 0x8672) + 0x8672);
    for (piVar26 = (int *)&plc_fila; *piVar26 != 0; piVar26 = (int *)((int)piVar26 + 6)) {
    }
    puVar3 = (uint *)(uint)*puVar28;
    if (-1 < (short)*puVar28) {
      do {
        puVar32 = puVar28 + 1;
        puVar28 = puVar28 + 3;
        puVar20 = (ushort *)(piVar26 + 1);
        *piVar26 = *(int *)puVar32;
        piVar26 = (int *)((int)piVar26 + 6);
        *puVar20 = *puVar28;
        uVar14 = (short)puVar3 - 1;
        puVar3 = (uint *)(uint)uVar14;
      } while (uVar14 != 0xffff);
    }
    return puVar3;
  case 0x3a:
  case 0x3c:
  case 0x6e:
    *extraout_A0_34 = *extraout_A0_34 | 0xdc46;
    sVar1 = (ushort)*(byte *)((int)puVar4 + 10) * 2 + sVar13 * 8;
    sVar13 = *(short *)(*(short *)((short)unaff_D6w + 0x35060) + 0x35060 + (int)sVar1);
    sVar9 = *(short *)(*(short *)((short)unaff_D6w + 0x35066) + 0x35060 + (int)sVar1);
    if ((short)unaff_D7 < 0) {
      sVar13 = -sVar13;
    }
    extraout_A0_34[8] = sVar13 + extraout_A0_34[8];
    extraout_A0_34[0xc] = sVar9 + extraout_A0_34[0xc];
    return (uint *)CONCAT22(1,sVar1);
  case 0x3b:
  case 0x7f:
  case 0x82:
  case 0x8b:
    goto LAB_0001007a;
  case 0x3d:
  case 0x6d:
  case 0x7a:
  case 0x8c:
  case 0x8f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
  case 0x47:
  case 0x5d:
  case 0x67:
  case 0x76:
  case 0x90:
  case 0xd7:
    puVar3 = (uint *)sub_1572a();
    *(undefined1 *)(extraout_A0_27 + 0x5b) = 3;
    pbVar19 = (byte *)(*(short *)(extraout_A0_27 + 0x50) + 1);
    *pbVar19 = *pbVar19 | 1;
    return puVar3;
  case 0x3f:
  case 0x77:
  case 0x91:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x92:
  case 0xb2:
  case 0xd4:
code_r0x00016604:
    *(undefined1 *)((int)puVar4 + 0x7d) = 1;
code_r0x0001660a:
    *(undefined1 *)(extraout_A0_34 + 0x1a) = *(undefined1 *)(extraout_A0_34 + 0x25);
    *(char *)(extraout_A0_34 + 0x31) = *(char *)(extraout_A0_34 + 0x31) + -8;
    *(char *)((int)extraout_A0_34 + 99) = *(char *)((int)extraout_A0_34 + 99) + -1;
code_r0x00016618:
    extraout_A0_34[10] = extraout_A0_34[10] + 1;
sub_16660:
    if (extraout_A0_34[0x26] == extraout_A0_34[0xc]) {
      cVar17 = *(char *)((int)extraout_A0_34 + 99) + -1;
      *(char *)((int)extraout_A0_34 + 99) = cVar17;
      if (cVar17 == '\0') {
        extraout_A0_34[0xe] = 0;
        extraout_A0_34[0xf] = 0;
        extraout_A0_34[0x12] = 0;
        extraout_A0_34[0x13] = 0;
LAB_000166b6:
        som_toca();
        puVar32 = extraout_A0_49;
      }
      else {
        if (*(char *)((int)extraout_A0_34 + 99) == '\x01') {
          uVar14 = extraout_A0_34[0xe];
          extraout_A0_34[0xe] = (short)uVar14 >> 1;
          extraout_A0_34[0xf] = (ushort)((uVar14 & 1) != 0) << 0xf | extraout_A0_34[0xf] >> 1;
          extraout_A0_34[0x12] = 0xfffe;
          if (*(char *)extraout_A0_34 != 'W') {
            uVar14 = extraout_A0_34[0x19];
            uVar16 = uVar14 - 4;
            extraout_A0_34[0x19] = uVar16;
            if (uVar16 == 0 || SBORROW2(uVar14,4) != (int)((uint)uVar16 << 0x10) < 0) {
              chefe_grito_de_morte();
              puVar32 = extraout_A0_48;
              goto sub_166be;
            }
            goto LAB_000166b6;
          }
        }
        else {
          extraout_A0_34[0x12] = 0xfff8;
          extraout_A0_34[4] = extraout_A0_34[4] - 8;
        }
        treme_a_tela();
        puVar32 = extraout_A0_47;
      }
    }
    else {
      extraout_A0_34[0x12] = extraout_A0_34[0x12] + 2;
    }
sub_166be:
    cVar17 = *(char *)(puVar32 + 0x31) + -1;
    *(char *)(puVar32 + 0x31) = cVar17;
    if (cVar17 != '\0') goto chefe_move;
    puVar4 = (uint *)sub_095e8();
    puVar32 = extraout_A0_50;
    goto sub_1647a;
  case 0x41:
    goto code_r0x00010074;
  case 0x42:
  case 0xfe:
    return puVar4;
  case 0x43:
  case 0x4e:
  case 0xcd:
  case 0xe6:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x46:
    *(undefined1 *)(extraout_A0_34 + 0x54) = *(undefined1 *)(extraout_A0_34 + 0x54);
code_r0x0001671a:
    if (*(char *)extraout_A0_34 == 'W') goto code_r0x00016720;
    if ((char)unaff_D7 != '$') {
      if ((char)unaff_D7 != ' ') goto sub_167e8;
      uVar14 = extraout_A0_34[0x19];
      uVar16 = uVar14 - 5;
      extraout_A0_34[0x19] = uVar16;
      if (uVar16 == 0 || SBORROW2(uVar14,5) != (int)((uint)uVar16 << 0x10) < 0) {
        chefe_grito_de_morte();
      }
      treme_a_tela();
      *(undefined2 *)(extraout_A0_51 + 8) = 0x20;
    }
sub_167c8:
    sub_16886();
    *(char *)((int)extraout_A0_52 + 99) = *(char *)((int)extraout_A0_52 + 99) + -1;
    sVar13 = extraout_D1w_00;
    if ((*(byte *)(extraout_A1_16 + 9) & 2) != 0) {
      sVar13 = -extraout_D1w_00;
      *(byte *)((int)extraout_A0_52 + 9) = *(byte *)((int)extraout_A0_52 + 9) | 2;
    }
    extraout_A0_52[8] = extraout_A0_52[8] - sVar13;
    extraout_A0_52[0xc] = sVar9 + extraout_A0_52[0xc];
    puVar20 = extraout_A0_52;
sub_167e8:
    if (*(char *)puVar20 == 'W') {
code_r0x000167ee:
      bVar18 = *(byte *)(puVar20 + 0x31);
      puVar32 = puVar20;
joined_r0x00016800:
      if (bVar18 < 0x1d) {
        if (puVar32[0x26] == puVar32[0xc]) {
          if (*(int *)(puVar32 + 0xe) != 0) {
            if ((puVar32[4] != 0x18) && (puVar32[4] != 0x1a)) {
              sub_15878();
              *(undefined4 *)(extraout_A0_55 + 0x1c) = 0xfffd0000;
              *(undefined4 *)(extraout_A0_55 + 0x24) = 0xfffd0000;
              goto sub_16828;
            }
            puVar32[0xe] = 0;
            puVar32[0xf] = 0;
            puVar32[0x12] = 0;
            puVar32[0x13] = 0;
          }
        }
        else {
          puVar32[0x12] = puVar32[0x12] + 2;
        }
      }
    }
    else {
      bVar18 = *(byte *)(puVar20 + 0x31);
      puVar32 = puVar20;
      if (bVar18 != 0x1d) goto joined_r0x00016800;
      puVar20[0xe] = 0xfffa;
      puVar20[0xf] = 0;
      puVar20[0x12] = 0xfffa;
      puVar20[0x13] = 0;
sub_16828:
      som_toca();
      puVar32 = extraout_A0_54;
      if ((*(byte *)((int)extraout_A0_54 + 9) & 2) != 0) {
        *(int *)(extraout_A0_54 + 0xe) = -*(int *)(extraout_A0_54 + 0xe);
      }
    }
    cVar17 = *(char *)(puVar32 + 0x31) + -1;
    *(char *)(puVar32 + 0x31) = cVar17;
    if (cVar17 != '\0') goto chefe_move;
    puVar4 = (uint *)sub_095e8();
    puVar32 = extraout_A0_53;
    goto sub_1647a;
  case 0x48:
  case 0xd8:
    goto code_r0x00010060;
  case 0x4a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4c:
    return (uint *)(CONCAT31(uVar2,cVar17) | 0x56);
  case 0x4d:
  case 0x51:
  case 0x55:
  case 0x58:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4f:
    puVar28 = (ushort *)((int)extraout_A0_34 + sVar13 + 0x66);
    uVar14 = *puVar28 | 0x1228;
    *puVar28 = uVar14;
    bVar36 = uVar14 == 0;
    goto code_r0x00016452;
  case 0x50:
    *unaff_A4 = *unaff_A4 | 0x117c;
  case 0x54:
  case 99:
    *unaff_A5 = *unaff_A5 | 0x6606;
    *(undefined1 *)(extraout_A0_34 + 0x2e) = 0x22;
    *(undefined1 *)((int)extraout_A0_34 + 0x67) = 2;
    goto chefe_move;
  case 0x52:
    unaff_A4 = (ushort *)((int)unaff_A4 + -1);
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
  case 0xbe:
  case 0xc5:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
code_r0x00010060:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x53:
    goto code_r0x00016444;
  case 0x56:
    bRamb800b2fc = bRamb800b2fc | 0x34;
    goto code_r0x00010074;
  case 0x57:
    goto LAB_0001643c;
  case 0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
    if (*(int *)(extraout_A0_34 + 0x12) < 0x10001) {
      puVar4 = (uint *)objeto_acha_livre();
      *extraout_A1_11 = 0xb;
      *(uint *)(extraout_A1_11 + 0x10) = extraout_A0_13[4];
      *(uint *)(extraout_A1_11 + 0x14) = extraout_A0_13[5];
      *(uint *)(extraout_A1_11 + 0x18) = extraout_A0_13[6];
      uVar5 = 0;
      puVar25 = extraout_A0_13;
code_r0x000103d0:
      *puVar25 = uVar5;
      puVar25[1] = uVar5;
      puVar25[2] = uVar5;
      puVar25[3] = uVar5;
      puVar25[4] = uVar5;
      puVar25[5] = uVar5;
      puVar25[6] = uVar5;
      puVar25[7] = uVar5;
      puVar25[8] = uVar5;
      puVar25[9] = uVar5;
      puVar25[10] = uVar5;
      puVar3 = puVar25 + 0xc;
      puVar25[0xb] = uVar5;
      goto code_r0x000103e8;
    }
    *(int *)(extraout_A0_34 + 0x12) = -(*(int *)(extraout_A0_34 + 0x12) >> 1);
    goto objeto_move;
  case 0x5c:
  case 0xea:
    goto code_r0x00010052;
  case 0x5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
    goto code_r0x00016708;
  case 0x60:
  case 100:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x61:
  case 0x7e:
    goto code_r0x0001000a;
  case 0x62:
    goto LAB_00016426;
  case 0x66:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xec;
LAB_00016426:
    if (puVar32[4] < 0xb) {
      if ((puVar32[0x31] & 0x100) == 0) {
LAB_0001643c:
        puVar32[8] = puVar32[8] + 2;
      }
      else {
        puVar32[8] = puVar32[8] - 2;
      }
    }
    goto sub_16440;
  case 0x68:
    goto LAB_00010066;
  case 0x69:
    goto code_r0x00016618;
  case 0x6a:
  case 0x6c:
  case 0x79:
  case 0x81:
  case 0x8e:
    if (0x9f < (short)extraout_A0_34[0xc]) {
      extraout_A0_34[0xc] = 0xa0;
      extraout_A0_34[0xd] = 0;
      puVar3 = *(uint **)(extraout_A0_34 + 0x12);
      if ((int)puVar3 < 0x10000) {
        return puVar3;
      }
      *(int *)(extraout_A0_34 + 0x12) = (int)puVar3 >> 1;
      *(int *)(extraout_A0_34 + 0x12) = -*(int *)(extraout_A0_34 + 0x12);
    }
    *(int *)(extraout_A0_34 + 0x12) =
         *(int *)(extraout_A0_34 + 0x31) + *(int *)(extraout_A0_34 + 0x12);
objeto_move:
    *(int *)(puVar32 + 8) = *(int *)(puVar32 + 0xe) + *(int *)(puVar32 + 8);
    *(int *)(puVar32 + 10) = *(int *)(puVar32 + 0x10) + *(int *)(puVar32 + 10);
sub_0b21e:
    *(int *)(puVar32 + 0xc) = (int)*(uint **)(puVar32 + 0x12) + *(int *)(puVar32 + 0xc);
    return *(uint **)(puVar32 + 0x12);
  case 0x6b:
  case 0x9a:
  case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6f:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x3c;
code_r0x00010034:
code_r0x00010038:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x73:
    *(byte *)unaff_A6 = *(byte *)unaff_A4;
    *(undefined1 *)extraout_A0_34 = 0;
    *(char *)unaff_A2 = *(char *)unaff_A2 + '\b';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x75:
    DAT_fffffa4a = 0xff;
    som_toca();
    sub_10ce6();
    sVar13 = (*(byte *)unaff_A6 & 0xf) * 2;
    *extraout_A1_08 = sVar13 + 0x6c0;
    uVar14 = sVar13 + 0x6c1;
    extraout_A1_08[0x28] = uVar14;
    return (uint *)(uint)uVar14;
  case 0x78:
    unaff_A4[-1] = unaff_A4[-1] | 0x4a28;
code_r0x00016708:
    unaff_A3[-1] = unaff_A3[-1] | 0x6700;
code_r0x0001670c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c:
    puVar3 = (uint *)som_toca();
    cVar17 = *(char *)(extraout_A0_10 + 0x28) + -1;
    *(char *)(extraout_A0_10 + 0x28) = cVar17;
    if (cVar17 == '\0') {
      puVar32 = extraout_A0_10;
      if (*(char *)(extraout_A0_10 + 0x20) == '\0') {
        *(byte *)((short)extraout_A0_10[0x1f] + 0x31) =
             *(byte *)((short)extraout_A0_10[0x1f] + 0x31) | 2;
        *(byte *)((int)extraout_A0_10 + 1) = *(byte *)((int)extraout_A0_10 + 1) & 0xf7;
        extraout_A0_10[0x18] = 0x400;
        return puVar3;
      }
      goto objeto_apaga;
    }
    if (*(char *)(extraout_A0_10 + 0x20) == '\0') {
      return puVar3;
    }
    *(byte *)((int)extraout_A0_10 + 1) = *(byte *)((int)extraout_A0_10 + 1) | 0x80;
    puVar32 = extraout_A0_10;
    goto sub_0b21e;
  case 0x7d:
  case 0x8a:
  case 0xaf:
  case 0xbf:
  case 0xd1:
  case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x80:
    puVar4 = (uint *)(CONCAT31(uVar2,cVar17) | 0x4b);
    break;
  case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x84:
  case 0x87:
    pbVar19 = (byte *)((int)puVar4 + unaff_D4 * 8 + -0x46);
    *pbVar19 = *pbVar19 | 0x5c;
code_r0x0001000c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x88:
    do {
      if (((char)puVar4 != '\x04') || (*(char *)((int)puVar3 + 10) == '\x03')) {
        *(ushort *)(puVar3 + 0xc) = 0x300;
        *(ushort *)((int)puVar3 + 0x3e) = (ushort)unaff_A2;
      }
      do {
        puVar3 = puVar3 + 0x20;
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
        if (uVar14 == 0xffff) goto objeto_apaga;
LAB_00010122:
      } while (((*(char *)puVar3 == '\0') || (bVar36 = (*puVar3 & 0x10000) == 0, !bVar36)) ||
              (sub_09350(), puVar32 = extraout_A0_07, puVar3 = extraout_A1_04, !bVar36));
      puVar4 = (uint *)(*(ushort *)(extraout_A1_04 + 2) & 0xfffffffd);
    } while( true );
  case 0x89:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8d:
code_r0x0001651c:
    if (bVar36) {
      if (*(char *)((int)extraout_A0_34 + 0x5d) == '\0') {
        if ((DAT_fffffa05 & 0x40) == 0) goto LAB_00016532;
        _passos_fade = 0x40;
        saindo_da_fase = 1;
      }
      puVar4 = (uint *)sub_17f9c();
      puVar31 = extraout_A0_46;
    }
    else {
      if (*(byte *)(extraout_A0_34 + 0x31) != 0x5a) {
        if (*(byte *)(extraout_A0_34 + 0x31) < 0x5b) {
          return puVar4;
        }
        if ((extraout_A0_34[0x31] & 0x200) != 0) {
          *(byte *)((int)extraout_A0_34 + 1) = *(byte *)((int)extraout_A0_34 + 1) & 0xfe;
        }
        return puVar4;
      }
      if ((DAT_fffffa05 & 0x40) != 0) {
        unaff_D7 = (uint)*(byte *)((short)(ushort)(byte)(*(char *)extraout_A0_34 + 0xab) + 0x16564);
code_r0x0001654e:
        iVar23 = -0xf4;
        if (extraout_A0_34[0x38] != 0xb800) {
          iVar23 = -0xec;
        }
        iVar21 = (int)(short)((short)unaff_D7 << 2);
        pcVar35 = (char *)(iVar23 + -1);
        *pcVar35 = *pcVar35 + *(char *)(iVar21 + 0x10ddd);
        bcdAdjust(*pcVar35);
        pcVar35 = (char *)(iVar23 + -2);
        *pcVar35 = *pcVar35 + *(char *)(iVar21 + 0x10ddc);
        bcdAdjust(*pcVar35);
        pcVar35 = (char *)(iVar23 + -3);
        *pcVar35 = *pcVar35 + *(char *)(iVar21 + 0x10ddb);
        bcdAdjust(*pcVar35);
        return puVar4;
      }
LAB_00016532:
      sub_092f0();
      sub_17f9c();
      puVar4 = (uint *)sub_16542();
      puVar31 = extraout_A0_45;
    }
sub_171f6:
    sVar13 = 0xf;
    do {
      puVar29 = puVar31 + 1;
      *puVar31 = 0;
      puVar31 = puVar31 + 2;
      *puVar29 = 0;
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
code_r0x00017204:
    return puVar4;
  case 0x93:
    puVar3 = (uint *)(CONCAT31(uVar2,cVar17) | 1);
    if (DAT_fffffa1c == '\0') {
      if (_DAT_fffffb40 == 0) {
        return puVar3;
      }
      unaff_A2 = (ushort *)&jogador1;
      puVar3 = (uint *)&objetos;
      unaff_D7 = 0x1f;
      if (DAT_fffffa41 != '\0') goto LAB_00010122;
      do {
        puVar4 = (uint *)(uint)*(byte *)puVar3;
        if ((((*(byte *)puVar3 != 0) && (bVar36 = (*puVar3 & 0x10000) == 0, bVar36)) &&
            (puVar4 = (uint *)sub_09350(), puVar3 = extraout_A1_03, bVar36)) &&
           ((puVar4 = (uint *)(*(ushort *)(extraout_A1_03 + 2) & 0xfffffffd), (char)puVar4 != '\x04'
            && (puVar4 = (uint *)(uint)_DAT_fffffb40,
               (short)_DAT_fffffb40 < (short)*(ushort *)(extraout_A1_03 + 5))))) {
          *(ushort *)(extraout_A1_03 + 0xc) = 0x300;
          *(ushort *)((int)extraout_A1_03 + 0x3e) = 0xb800;
        }
        puVar3 = puVar3 + 0x20;
        uVar14 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar14;
      } while (uVar14 != 0xffff);
      return puVar4;
    }
    bVar18 = *(byte *)((int)extraout_A0_34 + 0x31);
    *(byte *)((int)extraout_A0_34 + 0x31) = bVar18 | 4;
    if ((bVar18 & 4) == 0) {
      _DAT_fffffb42 = -0x4700;
      DAT_fffffa42 = '0';
    }
    unaff_A2 = (ushort *)&jogador2;
    if (DAT_fffffa41 == '\0') {
      return puVar3;
    }
    if (-1 < (int)((uint)(byte)(DAT_fffffa42 - 1) << 0x18)) {
      DAT_fffffa42 = DAT_fffffa42 - 1;
      return puVar3;
    }
    DAT_fffffa42 = '\x04';
    puVar4 = (uint *)(int)_DAT_fffffb42;
    do {
      if (((*(char *)puVar4 != '\0') && (bVar36 = (*puVar4 & 0x10000) == 0, bVar36)) &&
         (puVar3 = (uint *)sub_09350(), puVar32 = extraout_A0_08, puVar4 = extraout_A1_05, bVar36))
      {
        *(ushort *)(extraout_A1_05 + 0xc) = 0x300;
        *(ushort *)((int)extraout_A1_05 + 0x3e) = (ushort)unaff_A2;
        _DAT_fffffb42 = (short)extraout_A1_05 + 0x80;
        return puVar3;
      }
      puVar4 = puVar4 + 0x20;
      bVar38 = puVar4 < &DAT_ffffc900;
code_r0x000101c0:
    } while (bVar38);
objeto_apaga:
    sVar13 = 0x1f;
    do {
      puVar32[0] = 0;
      puVar32[1] = 0;
      sVar13 = sVar13 + -1;
      puVar32 = puVar32 + 2;
    } while (sVar13 != -1);
    return (uint *)0x0;
  case 0x94:
  case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x95:
  case 0x96:
  case 0xb7:
    goto code_r0x00010014;
  case 0x97:
    break;
  case 0x9b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9c:
    *(undefined4 *)((int)puVar4 + unaff_D7 * 8 + 1) = *(undefined4 *)((int)unaff_A6 + sVar13 + 0xe);
    if ((*(byte *)((short)extraout_A0_34[0x2e] + 9) & 2) == 0) {
      unaff_D7 = 0xffffffff;
    }
    extraout_A0_34[0x2c] = (ushort)unaff_D7;
    anim_define_mesmo_mapa();
    sub_12aea();
    puVar3 = (uint *)sub_15220();
    *(undefined4 *)(extraout_A0_14 + 0x20) = 0;
    *(undefined2 *)(extraout_A0_14 + 0x54) = 0x1e;
    *(undefined1 *)(extraout_A0_14 + 0x5b) = 1;
    return puVar3;
  case 0x9d:
  case 0xbd:
    goto LAB_0001002a;
  case 0x9e:
  case 0xa1:
  case 0xa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x9f:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
    *(byte *)extraout_A0_34 = *(byte *)extraout_A0_34 | 0x28;
  case 0xfb:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x3c;
    puVar4 = (uint *)CONCAT31(uVar2,cVar17 + 'F');
code_r0x00010090:
    uVar39 = CONCAT44(puVar4,extraout_D1_01);
    *(int *)unaff_A4 = *(int *)unaff_A4 - unaff_D3;
    puVar28 = extraout_A0_34;
    goto code_r0x00010092;
  case 0xa0:
    if (sVar13 < 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto code_r0x00016d6a;
  case 0xa2:
    goto code_r0x000101c0;
  case 0xa3:
    if ((bVar18 | 0x18) == 0) {
      return puVar4;
    }
    uVar14 = _DAT_ffffb810 - extraout_A0_34[8];
    if ((int)((uint)uVar14 << 0x10) < 0) {
      uVar14 = -uVar14;
    }
    uVar5 = (uint)uVar14;
    uVar16 = extraout_A0_34[8] - _DAT_ffffb890;
    puVar4 = (uint *)CONCAT22(1,uVar16);
    if (-1 < (int)((uint)uVar16 << 0x10)) goto LAB_00016d6c;
code_r0x00016d6a:
    uVar14 = (ushort)uVar5;
    puVar4 = (uint *)(uint)(ushort)-(short)puVar4;
LAB_00016d6c:
    uVar16 = (ushort)puVar4;
    if (*(char *)((int)extraout_A0_34 + 0x5d) != '\0') {
      if (*(char *)((int)extraout_A0_34 + 0x5d) == '\x01') {
        if (uVar16 < 0x78) {
          return puVar4;
        }
        if (uVar14 < 0x78) {
          return puVar4;
        }
      }
      else {
        if (uVar14 < 0x78) {
          return puVar4;
        }
        if (uVar16 < 0x78) {
          return puVar4;
        }
      }
    }
    if (uVar16 < uVar14) {
      return puVar4;
    }
    return puVar4;
  case 0xa5:
    bVar36 = (byte)((byte)unaff_D3 | 0x31) == 0;
    goto code_r0x00010008;
  case 0xa9:
    return puVar4;
  case 0xaa:
    return puVar4;
  case 0xab:
code_r0x000144a8:
    unaff_D7 = 0x1f;
LAB_000144aa:
    puVar3 = puVar3 + 0x20;
    puVar25 = puVar3;
    if (*(char *)puVar3 != '0') goto LAB_000144c8;
code_r0x000144b6:
    bVar36 = puVar25 == (uint *)(int)(short)puVar32;
code_r0x000144b8:
    puVar3 = puVar25;
    puVar25 = puVar3;
    if (bVar36) goto LAB_000144c8;
code_r0x000144ba:
    puVar3 = puVar25;
    if (*(char *)(puVar3 + 0xc) != '\x06') {
      DAT_fffffa53 = DAT_fffffa53 | 1;
LAB_000144c8:
      sVar13 = (short)unaff_D7 + -1;
      unaff_D7 = CONCAT22((short)(unaff_D7 >> 0x10),sVar13);
      if (sVar13 != -1) goto LAB_000144aa;
    }
    *(undefined1 *)((int)puVar32 + 0x5b) = 0;
    *(undefined1 *)(puVar32 + 0x18) = 6;
    sub_15604();
    if (*(char *)(extraout_A0_16 + 0x18) == '\b') {
      *(undefined1 *)((short)extraout_A0_16[0x2e] + 0x44) = 1;
    }
    uVar5 = extraout_D1_00;
    puVar32 = extraout_A0_16;
    if (*(char *)(extraout_A0_16 + 0x18) != '\0') {
      *(undefined1 *)((int)extraout_A0_16 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_16 + 0x18) = 6;
      sub_15604();
      uVar5 = extraout_D1;
      puVar32 = extraout_A0_15;
    }
estado_despacha_rel_A:
    puVar25 = (uint *)0x14466;
    puVar3 = (uint *)0x14466;
    uVar16 = (ushort)*(byte *)(puVar32 + 0x18);
    uVar14 = *(ushort *)((short)(uVar16 * 2) + 0x14466);
    puVar4 = (uint *)(uint)uVar14;
    bVar36 = uVar14 == 0;
    bVar38 = false;
    uVar7 = (ushort)uVar5;
    cVar17 = (char)unaff_D7;
    uVar15 = (ushort)unaff_D7;
    switch(*(byte *)(puVar32 + 0x18)) {
    case 0:
      DAT_fffffa53 = DAT_fffffa53 & 0xfe;
    case 0x23:
    case 0xb7:
      *(byte *)((int)puVar32 + 1) = *(byte *)((int)puVar32 + 1) | 8;
      objeto_acha_livre();
      *(undefined1 *)extraout_A1_12 = 0x31;
      *(short *)(extraout_A0_17 + 0x50) = (short)extraout_A1_12;
      extraout_A1_12[1] = 0x34b94;
      *(byte *)((int)extraout_A1_12 + 1) = *(byte *)((int)extraout_A1_12 + 1) | 0x40;
      bVar36 = (*(byte *)(extraout_A0_17 + 1) & 0x10) == 0;
      puVar25 = extraout_A1_12;
code_r0x00014510:
      if (!bVar36) {
        *(byte *)((int)puVar25 + 1) = *(byte *)((int)puVar25 + 1) | 0x10;
      }
      sub_145c4();
      if ((*(char *)(extraout_A0_18 + 0x41) != '\0') &&
         ((*(byte *)(extraout_A0_18 + 0x40) & 1) == 0)) {
        objeto_acha_livre();
        *extraout_A1_13 = 0x39;
        *(undefined2 *)(extraout_A1_13 + 0x50) = extraout_A0w;
      }
      sub_1456a();
      *(undefined1 *)(extraout_A0_19 + 0x5b) = 0;
      *(undefined1 *)(extraout_A0_19 + 0x30) = 1;
      *(undefined4 *)(extraout_A0_19 + 4) = 0x34b94;
      chefe_escolhe_alvo();
      *(undefined4 *)(extraout_A0_20 + 0x1c) = 0x40000;
      *(undefined4 *)(extraout_A0_20 + 0x20) = 0x30000;
      sub_1573c();
      *(undefined4 *)(extraout_A0_33 + 0x20) = 0x60000;
      *(undefined4 *)(extraout_A0_33 + 0x1c) = 0x60000;
code_r0x0001566e:
      distancia_ao_alvo();
      unaff_D7 = unaff_D7 >> 0x10;
      uVar14 = extraout_A0_31[0xe];
      puVar32 = extraout_A0_31;
      unaff_D6w = uVar15;
code_r0x0001567a:
      uVar16 = puVar32[0x10];
      puVar3 = (uint *)(uint)(unaff_D6w ^ uVar14);
      if (((unaff_D6w ^ uVar14) & 0x8000) != 0) {
        *(int *)(puVar32 + 0xe) = -*(int *)(puVar32 + 0xe);
        puVar3 = (uint *)sub_156e0();
        puVar32 = extraout_A0_32;
        uVar16 = extraout_D1w;
      }
      if ((((ushort)unaff_D7 ^ uVar16) & 0x8000) != 0) {
        *(int *)(puVar32 + 0x10) = -*(int *)(puVar32 + 0x10);
      }
      return puVar3;
    case 1:
      iVar23 = 0x145f4;
      break;
    case 2:
      puVar3 = (uint *)sub_154e0();
      if (uVar15 != 0) {
        return puVar3;
      }
      sVar13 = *(short *)(extraout_A0_21 + 0x54) + -1;
      *(short *)(extraout_A0_21 + 0x54) = sVar13;
      if (sVar13 == 0) {
        if ((*(byte *)(extraout_A0_21 + 0x40) & 0xf) != 0) {
          puVar3 = (uint *)sub_12a78();
          if ((unaff_D7 & 1) != 0) {
            *(undefined1 *)(extraout_A0_24 + 0x5b) = 0;
            *(undefined1 *)(extraout_A0_24 + 0x30) = 1;
            return puVar3;
          }
          *(undefined1 *)(extraout_A0_24 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_24 + 0x30) = 7;
          return puVar3;
        }
        puVar3 = (uint *)sub_12a78();
        if ((unaff_D7 & 1) != 0) {
          *(undefined1 *)(extraout_A0_22 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_22 + 0x30) = 1;
          return puVar3;
        }
        sVar13 = (short)puVar3;
        iVar23 = extraout_A0_22;
        if (((sVar13 < 0x71) && (bVar36 = sVar13 == 0x50, 0x50 < sVar13)) &&
           (puVar3 = (uint *)esta_na_tela(), iVar23 = extraout_A0_23, !bVar36)) {
          *(undefined1 *)(extraout_A0_23 + 0x5b) = 0;
          *(undefined1 *)(extraout_A0_23 + 0x30) = 3;
          return puVar3;
        }
        *(undefined1 *)(iVar23 + 0x5b) = 0;
        *(undefined1 *)(iVar23 + 0x30) = 7;
        return puVar3;
      }
    case 0x8d:
      goto code_r0x0001566e;
    case 3:
      iVar23 = 0x146f8;
      break;
    case 4:
      puVar32[0x2a] = 10;
      puVar32[0x2f] = 1;
      sub_1572a();
      puVar3 = (uint *)sub_15704();
      *(undefined1 *)(extraout_A0_25 + 0x30) = 5;
      pbVar19 = (byte *)(*(short *)(extraout_A0_25 + 0x50) + 1);
      *pbVar19 = *pbVar19 | 1;
      return puVar3;
    case 5:
      uVar14 = puVar32[0x2a] - 1;
      puVar32[0x2a] = uVar14;
      if (uVar14 == 0) {
        *(undefined1 *)((int)puVar32 + 0x5b) = 0;
        *(undefined1 *)(puVar32 + 0x18) = 3;
        return puVar4;
      }
      uVar14 = puVar32[0x2f];
      puVar32[8] = uVar14 + puVar32[8];
      puVar32[0x2f] = -puVar32[0x2f];
      return (uint *)(uint)uVar14;
    case 6:
      iVar23 = 0x14b16;
      break;
    case 7:
      iVar23 = 0x14be4;
      break;
    case 8:
      if (('\x01' < *(char *)((short)puVar32[0x2e] + 0x30)) &&
         (*(char *)((short)puVar32[0x2e] + 0x30) != 'x')) goto code_r0x00014d1e;
      goto LAB_00014d22;
    case 9:
      iVar23 = 0x15136;
      break;
    case 10:
      iVar23 = 0x14a92;
      break;
    case 0xb:
      iVar23 = 0x14864;
      break;
    case 0xc:
      iVar23 = 0x1526e;
      break;
    case 0xd:
      iVar23 = 0x14eaa;
      break;
    case 0xe:
      iVar23 = 0x14f4e;
      break;
    case 0xf:
      iVar23 = 0x147c8;
      break;
    case 0x10:
      if ((!bVar36) && (DAT_fffffa12 = DAT_fffffa12 + -1, DAT_fffffa12 == '\0')) {
        DAT_fffffa12 = DAT_fffffa13;
        _DAT_fffffb36 = _DAT_fffffb36 + 1;
        if (_DAT_fffffb36 < 3) {
          DAT_fffffa27 = 1;
          uVar14 = *(ushort *)((short)(_DAT_fffffb36 * 2) + 0x18f2c);
          puVar4 = (uint *)(uint)uVar14;
          uRam00014474 = CONCAT22(uVar14 + uRam00014474._0_2_,uRam00014474._2_2_);
        }
        else {
          DAT_fffffa14 = 0;
          if (DAT_fffffa16 == '\0') {
            DAT_fffffa16 = 1;
            DAT_fffffa15 = 1;
            _DAT_ffffe126 = *(undefined2 *)((short)(_cena * 2) + 0x18f20);
            return (uint *)(uint)(ushort)(_cena * 2);
          }
        }
      }
      return puVar4;
    case 0x11:
    case 0x9a:
      *(byte *)(puVar32 + (int)puVar4 * 2 + 0x14) =
           *(byte *)(puVar32 + (int)puVar4 * 2 + 0x14) | 0xc2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x13:
    case 0x17:
    case 0x1b:
      goto objeto_move;
    case 0x14:
    case 0x41:
      goto code_r0x0001446e;
    case 0x15:
    case 0x19:
    case 0x1d:
    case 0x25:
    case 0x2c:
    case 0x38:
    case 0x71:
    case 0xb3:
    case 0xf6:
      bVar12 = (byte)unaff_D6w;
      unaff_D6w = unaff_D6w | 0x30;
      bVar36 = (bVar12 | 0x30) == 0;
      goto code_r0x0001449a;
    case 0x16:
      iVar23 = CONCAT31((int3)(unaff_D2 >> 8),*(char *)((int)unaff_A4 + -0x1ff5) + bVar18);
      if (iVar23 < *(char *)(uint)*(byte *)unaff_A4 || ((char *)(uint)*(byte *)unaff_A4)[1] < iVar23
         ) {
        __m68k_trap(6);
      }
      puVar31 = (undefined4 *)((uint)puVar28 & 0xfffffff0);
      *puVar31 = uRam00cc3400;
      puVar31[1] = uRam00cc3404;
      puVar31[2] = uRam00cc3408;
      puVar31[3] = uRam00cc340c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x18:
    case 0x2b:
    case 0x37:
    case 0xa0:
    case 0xc4:
      goto code_r0x0001446c;
    case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1f:
    case 0xb0:
      _DAT_00c00004 = 0x4aaa0003;
      sub_188a8();
      sub_188a8();
      bVar18 = *(byte *)unaff_A6;
      uVar14 = (bVar18 >> 4) + 0x47db;
      *extraout_A1_19 = uVar14;
      *extraout_A1_19 = (bVar18 & 0xf) + 0x47db;
      return (uint *)(uint)uVar14;
    case 0x20:
      bVar36 = (byte)((byte)uVar5 | 9) == 0;
      if (!bVar36) {
        puVar32[0x2a] = 0xfff8;
      }
      puVar4 = (uint *)contato_testa();
      puVar32 = extraout_A0_01;
      if (bVar36) {
LAB_0000fd16:
        if (jogadores_ativos == 0) goto LAB_0000fe3e;
        *(byte *)((int)extraout_A0_01 + 0x31) = *(byte *)((int)extraout_A0_01 + 0x31) & 0xfb;
      }
      else {
        if (cVar17 != '\x02') {
          *(undefined1 *)(extraout_A1_00 + 0x7c) = 1;
          *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
          goto LAB_0000fd16;
        }
        bVar18 = *(byte *)((int)extraout_A0_01 + 0x31);
        *(byte *)((int)extraout_A0_01 + 0x31) = bVar18 | 4;
        if ((bVar18 & 4) == 0) {
          sub_00e46();
          *extraout_A1_01 = 0x28;
          if (_fase == 4) {
            extraout_A1_01[1] = extraout_A1_01[1] | 0x10;
          }
          *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_03 + 0x42);
          sub_09328();
          *(undefined4 *)(extraout_A1_02 + 4) = *(undefined4 *)(extraout_A0_04 + 4);
          *(undefined2 *)(extraout_A1_02 + 0xe) = *(undefined2 *)(extraout_A0_04 + 0xe);
          *(undefined2 *)(extraout_A1_02 + 8) = *(undefined2 *)(extraout_A0_04 + 8);
          *(undefined2 *)(extraout_A1_02 + 0x30) = 0x300;
          *(undefined4 *)(extraout_A1_02 + 0x24) = 0xfffa0000;
          puVar3 = (uint *)0x4;
          if ((*(byte *)(*(short *)(extraout_A0_04 + 0x42) + 9) & 2) == 0) {
            puVar3 = (uint *)0xfffffffc;
          }
          *(short *)(extraout_A1_02 + 0x1c) = (short)puVar3;
          return puVar3;
        }
      }
      pcVar35 = (char *)(int)(short)extraout_A0_01[0x21];
      if (*pcVar35 == '\'') {
        extraout_A0_01[10] = *(ushort *)(pcVar35 + 0x14);
        extraout_A0_01[10] = extraout_A0_01[10] + 8;
        extraout_A0_01[8] = *(ushort *)(pcVar35 + 0x10);
        *(int *)(extraout_A0_01 + 8) =
             *(int *)(extraout_A0_01 + 0x2a) + *(int *)(extraout_A0_01 + 8);
        *(int *)(extraout_A0_01 + 0x2a) =
             *(int *)(extraout_A0_01 + 0xe) + *(int *)(extraout_A0_01 + 0x2a);
        if ((*(byte *)((int)extraout_A0_01 + 0x31) & 2) != 0) goto LAB_0000fd88;
        puVar4 = (uint *)gravidade_e_chao();
        puVar32 = extraout_A0_02;
        if (extraout_A0_02[0xc] < 0x80) {
          return puVar4;
        }
        goto code_r0x0000fd66;
      }
      goto objeto_apaga;
    case 0x21:
    case 0xaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x22:
    case 0xb6:
      psVar33 = (short *)0xff6012;
      sVar13 = 2;
      pbVar19 = (byte *)0xffffff09;
      do {
        puVar28 = (ushort *)(psVar33 + 1);
        *psVar33 = (*pbVar19 >> 4) + 0x7db;
        uVar14 = (*pbVar19 & 0xf) + 0x7db;
        psVar33 = psVar33 + 2;
        *puVar28 = uVar14;
        sVar13 = sVar13 + -1;
        pbVar19 = pbVar19 + 1;
      } while (sVar13 != -1);
      return (uint *)(uint)uVar14;
    case 0x24:
    case 0x2a:
    case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      goto code_r0x00014466;
    case 0x27:
      goto code_r0x0001ab18;
    case 0x28:
      if (bVar36) {
        *(byte *)((int)puVar32 + 1) = *(byte *)((int)puVar32 + 1) | 4;
        puVar32[6] = 0x202;
        *(undefined1 *)((int)puVar32 + 0x51) = 2;
        *(undefined1 *)(puVar32 + 0x28) = 0x30;
        *(undefined1 *)(puVar32 + 0x2a) = 0x50;
      }
      bVar36 = 0x7fff < uVar14;
      puVar3 = (uint *)sub_0f7c0();
      if (!bVar36) {
        iVar23 = extraout_A0;
        if ((*(byte *)(extraout_A0 + 0x31) & 2) == 0) {
          cVar17 = *(char *)(extraout_A0 + 0x54) + -1;
          *(char *)(extraout_A0 + 0x54) = cVar17;
          if (cVar17 == '\0') goto LAB_0000f7b4;
          if ((*(byte *)(extraout_A0 + 0x31) & 8) == 0) {
            return puVar3;
          }
          *(byte *)(extraout_A0 + 0x31) = *(byte *)(extraout_A0 + 0x31) | 2;
          puVar3 = (uint *)anim_define_virado_ao_alvo();
          *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) & 0xfb;
          iVar23 = extraout_A0_00;
        }
        if ((*(byte *)(iVar23 + 0x31) & 0x10) == 0) {
          cVar17 = *(char *)(iVar23 + 0x50) + -1;
          *(char *)(iVar23 + 0x50) = cVar17;
          if (cVar17 == '\0') {
LAB_0000f7b4:
            *(undefined2 *)(iVar23 + 0x30) = 0x100;
            *(undefined1 *)(iVar23 + 0x52) = 0;
            return puVar3;
          }
        }
        else {
          *(byte *)(iVar23 + 1) = *(byte *)(iVar23 + 1) | 4;
          if (*(char *)(iVar23 + 10) == '\x03') {
            cVar17 = *(char *)(iVar23 + 0x51) + -1;
            *(char *)(iVar23 + 0x51) = cVar17;
            if (cVar17 == '\0') goto LAB_0000f7b4;
            *(byte *)(iVar23 + 0x31) = *(byte *)(iVar23 + 0x31) & 0xef;
            *(undefined1 *)(iVar23 + 10) = 0;
            *(byte *)(iVar23 + 1) = *(byte *)(iVar23 + 1) & 0xfb;
          }
        }
      }
      return puVar3;
    case 0x29:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2e:
      iVar23 = (int)(short)puVar32[0x28];
      *(byte *)(iVar23 + 1) = *(byte *)(iVar23 + 1) | 1;
      *(byte *)(iVar23 + 1) = *(byte *)(iVar23 + 1) & 0xfb;
      *(undefined1 *)(iVar23 + 0x30) = 4;
      *(ushort *)(iVar23 + 0x58) = puVar32[0x2c];
      sub_1569c();
      *(char *)(extraout_A0_28 + 0x5b) = *(char *)(extraout_A0_28 + 0x5b) + '\x01';
      iVar23 = (int)*(short *)(extraout_A0_28 + 0x5c);
      *(undefined1 *)(iVar23 + 0x7c) = 1;
      *(undefined1 *)(iVar23 + 0x7d) = 2;
      *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(extraout_A0_28 + 0x10);
      *(undefined4 *)(iVar23 + 0x14) = *(undefined4 *)(extraout_A0_28 + 0x14);
      *(undefined4 *)(iVar23 + 0x18) = *(undefined4 *)(extraout_A0_28 + 0x18);
      *(ushort *)(extraout_A0_28 + 0x54) =
           (ushort)*(byte *)((short)(ushort)*(byte *)(extraout_A0_28 + 0x5a) + 0x14e8e);
      sVar13 = *(short *)(extraout_A0_28 + 0x5c);
      uVar14 = (ushort)*(byte *)(extraout_A0_28 + 0x5a) * 2;
      sVar9 = *(short *)((short)uVar14 + 0x14e92);
      sVar1 = *(short *)((short)uVar14 + 0x14e9a);
      if (-1 < *(short *)(extraout_A0_28 + 0x58)) {
        sVar9 = -sVar9;
      }
      psVar33 = (short *)(sVar13 + 0x10);
      *psVar33 = sVar9 + *psVar33;
      psVar33 = (short *)(sVar13 + 0x18);
      *psVar33 = sVar1 + *psVar33;
      return (uint *)(uint)uVar14;
    case 0x30:
    case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
    case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x33:
    case 0x36:
    case 0x6c:
    case 0x6f:
    case 0xd1:
    case 0xf4:
      bVar37 = false;
      bVar18 = (byte)uVar14 | 0x16;
      puVar3 = (uint *)(uVar14 | 0x16);
      bVar38 = (int)((uint)bVar18 << 0x18) < 0;
      bVar36 = bVar18 == 0;
      goto code_r0x000155e6;
    case 0x35:
    case 0x6e:
    case 0xd3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x39:
    case 0x44:
    case 0x59:
    case 99:
    case 0x6a:
    case 0x76:
    case 0xd4:
    case 0xd8:
    case 0xdd:
    case 0xe2:
    case 0xf8:
      _DAT_ffffe08c = _camera_x;
      _DAT_ffffe090 = _camera_y;
      return puVar4;
    case 0x3a:
      puVar3 = (uint *)(uint)bRam0001449a;
      uVar7 = (ushort)bRam0001449a;
      uVar14 = puVar32[0x19];
      uVar16 = uVar14 - uVar7;
      puVar32[0x19] = uVar16;
      if (uVar16 != 0 && SBORROW2(uVar14,uVar7) == (int)((uint)uVar16 << 0x10) < 0) {
        return puVar3;
      }
      *(undefined1 *)((int)puVar32 + 0x5b) = 0;
      *(undefined1 *)(puVar32 + 0x18) = 6;
      goto code_r0x00015604;
    case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3c:
      saindo_da_fase = 1;
      return puVar4;
    case 0x3d:
code_r0x00014d1e:
LAB_00014d22:
      iVar23 = 0x14d2a;
      break;
    case 0x40:
    case 0xc9:
      goto code_r0x0001448e;
    case 0x42:
    case 0x51:
    case 0x54:
    case 0x58:
    case 0x70:
    case 0xcb:
    case 0xd0:
    case 0xd2:
    case 0xeb:
    case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x43:
    case 0x62:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x45:
      puVar28 = unaff_A4 + 1;
      *unaff_A4 = *unaff_A4 | 0x3429;
      *(byte *)puVar28 = *(byte *)puVar28 | 0x68;
      *(byte *)puVar28 = *(byte *)puVar28 | 2;
      uVar14 = uRam00014474._2_2_ - puVar32[8];
      if ((int)((uint)uVar14 << 0x10) < 0) {
        uVar14 = -uVar14;
      }
      return (uint *)(uint)uVar14;
    case 0x46:
    case 0x65:
      *(uint *)(puVar28 + -2) = (uint)puVar4 ^ *(uint *)(puVar28 + -2);
      *(undefined1 *)(puVar32 + 0x18) = 3;
      return puVar4;
    case 0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x49:
    case 0xc0:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4a:
    case 0x69:
    case 0xcd:
    case 0xed:
      goto code_r0x000144b6;
    case 0x4b:
      *(byte *)puVar32 = *(byte *)puVar32 | 0x68;
      puVar20 = (ushort *)((int)puVar32 + 1);
      *(byte *)puVar32 = *(byte *)puVar32 | 0x10;
      goto code_r0x000167ee;
    case 0x4c:
    case 0x73:
    case 0x7d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4d:
    case 0x74:
      if ((((!bVar36) || (puVar3 = (uint *)0x0, puVar4 = _DAT_ffffb8ac, (jogadores_ativos & 2) != 0)) &&
          ((puVar3 = puVar4 + -0x1e0000, puVar25 = puVar3, puVar4 < (uint *)0x780000 ||
           (puVar25 = puVar4 + -0x2a0000, (uint *)0xa7ffff < puVar4)))) &&
         ((puVar3 = puVar25, puVar4 = (uint *)0xfffc0000, (int)puVar3 < -0x40000 ||
          (puVar4 = (uint *)0x40000, puRam0001447c = puVar3, 0x40000 < (int)puVar3)))) {
        puVar3 = puVar4;
        puRam0001447c = puVar3;
      }
      return puVar3;
    case 0x4e:
    case 0x53:
    case 0x57:
    case 0x75:
    case 0x79:
    case 199:
    case 0xca:
    case 0xcf:
    case 0xf2:
      goto code_r0x0001446a;
    case 0x4f:
    case 0xce:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x50:
    case 0x60:
    case 0x8c:
      goto code_r0x000144a8;
    case 0x52:
    case 0x5e:
      return puVar4;
    case 0x55:
      halt_unimplemented();
    case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5a:
      goto code_r0x00014510;
    case 0x5b:
    case 0x9c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5c:
    case 0x9d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x5d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x61:
      goto code_r0x0001aa76;
    case 100:
      *unaff_A4 = *unaff_A4 | 0x4e75;
      puVar32[0x2e] = 0xb800;
      return puVar4;
    case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x68:
      uVar5 = (uint)uVar14;
      if (0x5ffff < uVar14) {
        uVar5 = 0x60000;
      }
      if ((short)puVar32[0x10] < 0) {
        uVar5 = -uVar5;
      }
      *(uint *)(puVar32 + 0x10) = uVar5;
      goto chefe_move;
    case 0x6b:
      goto code_r0x00014494;
    case 0x72:
    case 0x78:
    case 0x7c:
      goto code_r0x000165e2;
    case 0x77:
      _DAT_00c00004 = unaff_D7;
      do {
        bVar18 = *(byte *)unaff_A6;
        _DAT_00c00000 = unaff_D5w + bVar18;
        unaff_D6w = unaff_D6w - 1;
        unaff_A6 = (ushort *)((int)unaff_A6 + 1);
      } while (unaff_D6w != 0xffff);
      return (uint *)(uint)(ushort)(unaff_D5w + bVar18);
    case 0x7b:
      goto code_r0x00014482;
    case 0x7f:
      goto LAB_00014486;
    case 0x80:
    case 0xc5:
    case 0xd6:
    case 0xe7:
      uRam00014474 = _camera_y;
      return puVar4;
    case 0x81:
      goto code_r0x0001567a;
    case 0x82:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x83:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x84:
      do {
        *unaff_A4 = puVar28[5];
        unaff_A4[1] = puVar28[6];
        _DAT_ffffed82 = (short)unaff_A4 + 6;
        unaff_A4[2] = (puVar28[1] & 0xf8) * 0x10 + ((*puVar28 & 0x1f8) >> 2) | 0x4000;
        do {
          puVar32 = puVar28;
          puVar28 = puVar32 + 8;
          uVar14 = (short)unaff_D7 - 1;
          unaff_D7 = (uint)uVar14;
          if (uVar14 == 0xffff) {
            return puVar4;
          }
          bVar18 = *(byte *)((int)puVar32 + 0x1f);
          *(byte *)((int)puVar32 + 0x1f) = bVar18 & 0xfe;
        } while (((((bVar18 & 1) == 0) || (uVar14 = *puVar28, uVar14 == 0)) ||
                 (uVar14 < (ushort)unaff_D2)) || (uVar7 <= uVar14));
        unaff_D2 = (uint)(ushort)(puVar32[0xc] * 4);
        _DAT_ffffed80 = _DAT_ffffed80 + 1;
        unaff_A4 = (ushort *)((undefined4 *)(int)_DAT_ffffed82 + 1);
        *(undefined4 *)(int)_DAT_ffffed82 =
             *(undefined4 *)
              ((short)(puVar32[0xc] * 4 + (ushort)*(byte *)(puVar32 + 0xf) * 0x10) + 0xff6600);
      } while( true );
    case 0x85:
    case 0x88:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x86:
      *(undefined1 *)(puVar32 + (short)unaff_D6w * 4 + 9) =
           *(undefined1 *)(puVar32 + (short)unaff_D6w * 4 + 9);
      puVar25 = puVar3;
      goto code_r0x000144b6;
    case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x89:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x8a:
    case 0x92:
      goto code_r0x0001449a;
    case 0x8b:
    case 0x93:
      sub_103d0();
      sub_103d0();
      puVar3 = (uint *)sub_12b02();
      _DAT_fffffb1e = _DAT_fffffb1e + -1;
      DAT_fffffa70 = DAT_fffffa70 + '\x01';
      DAT_fffffa68 = DAT_fffffa68 + -1;
      if (DAT_fffffa68 == '\0') {
        puVar3 = (uint *)0x0;
        DAT_fffffa61 = '\0';
        _DAT_fffffa62 = 0;
        DAT_fffffa64 = 0;
      }
      DAT_fffffa6f = DAT_fffffa6f + -1;
      if (((DAT_fffffa05 & 8) != 0) && (_DAT_fffffb1e == 0)) {
        DAT_fffffa05 = 0;
        _onda_estado = 0;
      }
      return puVar3;
    case 0x8e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x8f:
      auStack_f._3_4_ = 0x18e78;
      sub_10454();
      if (DAT_fffffa63 == '\0') {
        if (DAT_fffffa61 == '\0') {
          return (uint *)0x0;
        }
        uVar14 = (ushort)(byte)(DAT_fffffa61 - 1) * 3 + 0xc;
      }
      else {
        uVar14 = _DAT_fffffa62 & 0xff;
      }
      goto plc_enfileira;
    case 0x90:
      bRam0001b85d = bRam0001b85d | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x91:
      goto code_r0x0001988e;
    case 0x94:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x95:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x96:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x97:
    case 0xf5:
code_r0x0001446a:
      *(byte *)(puVar32 + (short)uVar14 + -0x3b) =
           *(byte *)(puVar32 + (short)uVar14 + -0x3b) | '\x01' << (uVar14 & 7);
      goto code_r0x0001446e;
    case 0x98:
    case 0x9e:
code_r0x0001aa76:
code_r0x0001ab18:
      bRam000010d0 = bRam000010d0 | '\x01' << (unaff_D4 & 7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x99:
      goto code_r0x000198ce;
    case 0x9b:
    case 0xa4:
    case 0xaa:
    case 0xbd:
    case 0xc2:
    case 0xdc:
    case 0xf7:
    case 0xfc:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x9f:
    case 0xa5:
code_r0x00017662:
      *(char *)((int)puVar32 + 0x67) = *(char *)((int)puVar32 + 0x67) + '\x01';
      *(undefined1 *)(puVar32 + 0x34) = 10;
      uVar14 = 0x30;
      goto code_r0x0001588a;
    case 0xa1:
    case 0xa7:
      puVar4 = (uint *)(uint)uVar14;
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
      goto code_r0x0001397c;
    case 0xa2:
    case 0xa8:
code_r0x0001762e:
sub_17636:
      if (*(char *)((int)puVar32 + 0x61) != '\0') {
        puVar4 = (uint *)-(int)puVar4;
      }
      goto sub_1763e;
    case 0xa3:
      puVar4 = (uint *)(*(int *)(puVar32 + 0x12) >> 1);
    case 0xa9:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x80;
      if (*(int *)(puVar32 + 0x12) < 0x8000) {
        puVar32[0x2a] = 0x28;
        *(undefined1 *)((int)puVar32 + 0x5b) = 4;
        return puVar4;
      }
code_r0x0001397c:
      *(int *)(puVar32 + 0x12) = -(int)puVar4;
      goto objeto_move;
    case 0xa6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xab:
      goto code_r0x00016476;
    case 0xac:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xad:
      goto code_r0x000164a6;
    case 0xae:
      puVar4 = (uint *)contato_testa();
      if (cVar17 == '\x03') {
        *(undefined1 *)(extraout_A1_18 + 0x7c) = 0;
      }
      if (uVar15 == 1) {
        *(undefined1 *)(extraout_A1_18 + 0x7d) = 1;
      }
      iVar23 = (int)*(short *)((int)extraout_A0_66 + 0x6e);
      puVar31 = extraout_A0_66;
      if (*(char *)(iVar23 + 0x30) == '\x02') {
        sVar13 = *(short *)(iVar23 + 0x10);
        if ((*(byte *)(iVar23 + 9) & 2) == 0) {
          *(byte *)((int)extraout_A0_66 + 9) = *(byte *)((int)extraout_A0_66 + 9) & 0xfd;
          sVar13 = sVar13 + 0x14;
        }
        else {
          *(byte *)((int)extraout_A0_66 + 9) = *(byte *)((int)extraout_A0_66 + 9) | 2;
          sVar13 = sVar13 + -0x14;
        }
        *(short *)(extraout_A0_66 + 4) = sVar13;
        *(short *)(extraout_A0_66 + 5) = *(short *)(iVar23 + 0x14) + 4;
        if ((*(char *)(iVar23 + 10) == '\0') || (*(char *)(iVar23 + 10) == '\x15')) {
          sVar13 = -0x33;
        }
        else {
          sVar13 = -0x34;
        }
        uVar14 = *(short *)(iVar23 + 0x18) + sVar13;
        *(ushort *)(extraout_A0_66 + 6) = uVar14;
        return (uint *)(uint)uVar14;
      }
      goto sub_171f6;
    case 0xb1:
code_r0x0000fd66:
      pcVar35 = (char *)(int)(short)puVar32[0x21];
      if ((*(short *)(pcVar35 + 8) != 0) && (*(short *)(pcVar35 + 8) != 2)) {
LAB_0000fe3e:
        puVar32[0x18] = 0x300;
        return puVar4;
      }
      *(byte *)((int)puVar32 + 0x31) = *(byte *)((int)puVar32 + 0x31) | 2;
      puVar32[0xe] = 4;
      puVar32[0xf] = 0;
LAB_0000fd88:
      sVar13 = 0x18;
      if ((pcVar35[9] & 2U) != 0) {
        sVar13 = -8;
      }
      uVar14 = sVar13 + *(short *)(pcVar35 + 0x10);
      if ((short)uVar14 <= (short)puVar32[8]) {
        if (pcVar35[0x30] == '\v') {
          bVar18 = pcVar35[0x31];
          pcVar35[0x31] = bVar18 | 4;
          if ((bVar18 & 4) == 0) {
            puVar32[0x18] = 0x200;
            return (uint *)(uint)uVar14;
          }
          pcVar35[0x31] = pcVar35[0x31] | 8;
          puVar32[8] = *(ushort *)(pcVar35 + 0x10);
          puVar3 = (uint *)0xfffffff1;
          if ((pcVar35[9] & 2U) != 0) {
            puVar3 = (uint *)0xf;
          }
          puVar32[8] = (short)puVar3 + puVar32[8];
          puVar32[0x18] = 0x400;
          return puVar3;
        }
        puVar32[0x18] = 0x100;
      }
      return (uint *)(uint)uVar14;
    case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb9:
      *(byte *)((short)uVar7 + 0x43fa) = *(byte *)((short)uVar7 + 0x43fa) | 0xba;
      *puVar32 = *puVar32 << 0xf | *puVar32 >> 1;
code_r0x00014466:
      abadede_decide = abadede_decide | 0x186;
code_r0x0001446c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xba:
    case 0xf1:
      puVar32[0xe] = 0;
      puVar32[0xf] = 0x8000;
      if (*(char *)((int)puVar32 + 0x5d) == '\x02') {
        puVar32[0xe] = 1;
        puVar32[0xf] = 0;
      }
      if ((*(byte *)((int)puVar32 + 9) & 2) == 0) {
        if (*(char *)(puVar32 + 0x30) != '\0') goto LAB_0001765e;
      }
      else {
        if (*(char *)(puVar32 + 0x30) == '\0') {
LAB_0001765e:
          sub_17b42();
          puVar32 = extraout_A0_65;
          goto code_r0x00017662;
        }
        puVar32[0xe] = ~puVar32[0xe];
      }
      if (puVar32[0x29] < 0x50) {
        puVar4 = (uint *)0xffff8000;
        goto sub_17636;
      }
      if (0x5f < puVar32[0x29]) {
        puVar4 = (uint *)0x8000;
        goto code_r0x0001762e;
      }
      puVar4 = (uint *)0x0;
sub_1763e:
      *(uint **)(puVar32 + 0x10) = puVar4;
      if (puVar32[0x28] < 0xb0) {
        uVar14 = 0x24;
        *(undefined1 *)(puVar32 + 0x34) = 5;
        *(char *)(puVar32 + 0x18) = *(char *)(puVar32 + 0x18) + '\x01';
        if (*(char *)(puVar32 + 0x30) != '\0') {
          uVar14 = 0x26;
        }
sub_17a2e:
        puVar32[4] = uVar14;
        iVar23 = (int)*(short *)((short)uVar14 + 0x2ef62);
        *(undefined1 *)(puVar32 + 6) = *(undefined1 *)(iVar23 + 0x2ef63);
        puVar3 = (uint *)(*(ushort *)(iVar23 + 0x2ef64) & 0xffff7fff);
        puVar24 = (undefined1 *)(iVar23 + 0x2ef63 + (int)(short)puVar3);
        if ((*(ushort *)(iVar23 + 0x2ef64) & 0x8000) != 0) {
          puVar24 = puVar24 + 2;
        }
        *(undefined1 *)(puVar32 + 1) = *puVar24;
        *(undefined1 *)((int)puVar32 + 3) = puVar24[1];
        return puVar3;
      }
      uVar14 = puVar32[0x14];
      if ((short)uVar14 < 0x50) {
        uVar16 = uVar14 - 0x50;
      }
      else {
        uVar16 = uVar14 - 0x1f0;
        if (SBORROW2(uVar14,0x1f0) != (int)((uint)uVar16 << 0x10) < 0) goto chefe_move;
      }
      puVar32[8] = puVar32[8] - uVar16;
      goto chefe_move;
    case 0xbc:
    case 0xc1:
      goto code_r0x000144b8;
    case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xbf:
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    case 0xc3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc6:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xf9;
      puVar32[0x12] = 0;
      puVar32[0x13] = 0;
      puVar32[0x2a] = 0x1e;
      *(undefined1 *)((int)puVar32 + 0x5b) = 3;
      return (uint *)(uVar14 | 0xe);
    case 200:
      *(byte *)(puVar28 + (int)puVar4 * 2 + 0x14) =
           *(byte *)(puVar28 + (int)puVar4 * 2 + 0x14) | 0xd2;
code_r0x0001448e:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xcc:
    case 0xec:
      if (!bVar36) {
        uVar14 = uVar14 + 2;
      }
      goto sub_17a2e;
    case 0xd5:
      *(undefined1 *)((int)puVar32 + 0x5b) = 0;
      puVar3 = (uint *)0x1;
      bVar37 = SBORROW1(cRam00014466,'\f');
      bVar38 = (char)(cRam00014466 + -0xc) < '\0';
      bVar36 = false;
      if (cRam00014466 == '\f') {
        *(undefined1 *)(puVar32 + 0x18) = 0xf;
        return puVar3;
      }
code_r0x000155e6:
      if (bVar36 || bVar37 != bVar38) {
        puVar3 = (uint *)(uint)bRam0001449a;
      }
      puVar32[0x19] = puVar32[0x19] - (short)puVar3;
      *(undefined1 *)(puVar32 + 0x18) = 6;
code_r0x00015604:
      puVar32[0x2f] = 0;
      puVar32[0x30] = 0x3000;
      puVar32[0x12] = 0xfff8;
      puVar32[0x13] = 0;
      puVar32[0xe] = 3;
      puVar32[0xf] = 0x8000;
      if ((*(byte *)((short)puVar32[0x2e] + 9) & 2) != 0) {
        *(int *)(puVar32 + 0xe) = -*(int *)(puVar32 + 0xe);
        *(int *)(puVar32 + 0x2f) = -*(int *)(puVar32 + 0x2f);
      }
      return puVar3;
    case 0xd7:
      return puVar4;
    case 0xd9:
      goto LAB_00015332;
    case 0xda:
    case 0xfa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdb:
    case 0xfb:
      halt_unimplemented();
    case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe0:
      *(byte *)unaff_A6 = *(byte *)unaff_A6 & 0xfe;
code_r0x0001446e:
      *(int *)(puVar32 + 0x664) = *(int *)(puVar32 + 0x664) + 0x776089e;
      *(char *)((int)unaff_A4 + -1) = *(char *)((int)unaff_A4 + -1) + -10;
code_r0x0001447e:
code_r0x00014482:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe1:
      goto code_r0x0001447e;
    case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe6:
    case 0xff:
      *(undefined1 *)puVar32 = *(undefined1 *)((short)uVar7 * 8 + 0x14466);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
      halt_unimplemented();
    case 0xe8:
      saindo_da_fase = 1;
      puVar25 = (uint *)(int)(short)puVar32[0x28];
      goto code_r0x000103d0;
    case 0xe9:
      return puVar4;
    case 0xea:
    case 0xef:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf3:
    case 0xfe:
      goto code_r0x000144ba;
    case 0xf9:
      *unaff_A3 = *unaff_A3 | 0x48e7;
      *(byte *)((int)puVar32 + 1) = *(byte *)((int)puVar32 + 1) & 0xfa;
      puVar32[7] = 0x225c;
      anim_define_mesmo_mapa();
      sub_1566e();
      uVar14 = extraout_A0_30[0x28];
      pbVar19 = (byte *)((short)uVar14 + 9);
      *pbVar19 = *pbVar19 & 0xfd;
      puVar32 = extraout_A0_30;
      if ((*(byte *)((int)extraout_A0_30 + 9) & 2) != 0) {
        pbVar19 = (byte *)((short)uVar14 + 9);
        *pbVar19 = *pbVar19 | 2;
      }
LAB_00015332:
      iVar23 = (int)(short)puVar32[0x28];
      *(undefined4 *)(iVar23 + 0x10) = *(undefined4 *)(puVar32 + 8);
      *(undefined4 *)(iVar23 + 0x14) = *(undefined4 *)(puVar32 + 10);
      *(undefined4 *)(iVar23 + 0x18) = *(undefined4 *)(puVar32 + 0xc);
      *(short *)(iVar23 + 0x10) = sRam0003505c + *(short *)(iVar23 + 0x10);
      *(short *)(iVar23 + 0x18) = sRam0003505e + *(short *)(iVar23 + 0x18);
      return (uint *)0x8;
    case 0xfd:
      bcdAdjust((cVar17 - bVar18) - CARRY2(uVar16,uVar16));
      _DAT_00a11100 = 0;
      sub_19800();
      puVar28 = (ushort *)0xffffeb20;
      puVar32 = (ushort *)0xffffece0;
      while (uVar14 = *puVar32, uVar14 != 0) {
        *puVar32 = 0;
        uVar16 = puVar32[1];
        puVar20 = puVar32 + 2;
        do {
          *extraout_A0_67 = uVar14;
          *extraout_A0_67 = 3;
          puVar32 = puVar20 + 2;
          *extraout_A1_20 = *(undefined4 *)puVar20;
          uVar14 = uVar14 + 0x80 & 0xefff;
          uVar16 = uVar16 - 1;
          puVar20 = puVar32;
        } while (uVar16 != 0xffff);
      }
      while( true ) {
        uVar14 = *puVar28;
        if (uVar14 == 0) {
          return (uint *)0x0;
        }
        *puVar28 = 0;
        uVar16 = puVar28[1];
        if (uVar16 == 0) break;
        puVar32 = puVar28 + 0x42;
        puVar20 = puVar28;
        do {
          puVar20 = puVar20 + 2;
          *extraout_A0_67 = uVar14;
          *extraout_A0_67 = 3;
          *extraout_A1_20 = *(undefined4 *)puVar20;
          *extraout_A0_67 = uVar14 + 0x80;
          *extraout_A0_67 = 3;
          puVar28 = puVar32 + 2;
          *extraout_A1_20 = *(undefined4 *)puVar32;
          uVar14 = uVar14 + 4 & 0xff7f;
          uVar16 = uVar16 - 1;
          puVar32 = puVar28;
        } while (uVar16 != 0xffff);
      }
      return (uint *)(uint)uVar14;
    }
                    /* WARNING: Could not recover jumptable at 0x00012b58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(*(code *)(iVar23 + *(short *)(iVar23 + (short)((ushort)*(byte *)((int)puVar32
                                                                                      + 0x5b) * 2)))
                     )();
    return puVar3;
  case 0xad:
    goto code_r0x00017204;
  case 0xae:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb1:
  case 0xc1:
  case 0xd3:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb4:
  case 0xd6:
    _DAT_fffffb6a = *(undefined4 *)(sVar13 + 0x1801a);
    _DAT_fffffb6e = *(undefined4 *)(sVar13 + 0x1801e);
    return puVar4;
  case 0xb6:
    goto code_r0x00010038;
  case 0xb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xbb:
  case 0xe9:
    goto code_r0x00010020;
  case 0xc2:
    goto code_r0x0001660a;
  case 0xc4:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 4;
    goto LAB_0001002a;
  case 0xca:
    if (0x177 < *(ushort *)((int)puVar4 + -2)) {
      return puVar4;
    }
    _DAT_fffffb48 = _DAT_fffffb48 + 2;
    _DAT_fffffb4a = 0x60;
musica_fase_toca:
    _DAT_fffffb3e = 3;
    if (DAT_fffffa43 == '\0') {
      puVar4 = (uint *)CONCAT22(1,_fase);
      if ((DAT_fffffa05 & 0x40) == 0) {
        som_fila = *(undefined1 *)((short)_fase + 0x11b44);
        return puVar4;
      }
      if (_fase == 7) {
        som_fila = 0x90;
        _DAT_fffffb3e = 3;
        return (uint *)0x10007;
      }
    }
    som_fila = 0x87;
    return puVar4;
  case 0xcb:
  case 0xe4:
  case 0xe8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xcc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xce:
    *unaff_A5 = *unaff_A5 | 0x1e3b;
    puVar4 = (uint *)0x18;
    goto code_r0x0001654e;
  case 0xcf:
    return puVar4;
  case 0xd0:
    sub_1577c();
    puVar3 = (uint *)sub_1566e();
    *(undefined2 *)(extraout_A0_26 + 0x54) = 1;
    *(undefined1 *)(extraout_A0_26 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_26 + 0x30) = 2;
    return puVar3;
  case 0xd5:
    puVar3 = (uint *)kosinski();
    sVar13 = 0x1ec6;
    puVar24 = (undefined1 *)0xa00000;
    puVar22 = (undefined1 *)0xff7000;
    do {
      *puVar24 = *puVar22;
      sVar13 = sVar13 + -1;
      puVar24 = puVar24 + 1;
      puVar22 = puVar22 + 1;
    } while (sVar13 != -1);
    uRam00a01ff8 = 0;
    uRam00a01ff9 = 0x80;
    uRam00a01ffa = 7;
    uRam00a01ffb = 0x80;
    _DAT_00a11200 = 0x100;
    _DAT_00a11100 = 0;
    return puVar3;
  case 0xd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xda:
  case 0xdf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdc:
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xdd:
    goto code_r0x0001670c;
  case 0xde:
    puVar3 = puVar4;
    if ((bVar18 | 0x5d) == 0) {
      puVar3 = (uint *)CONCAT22(1,sVar13 + -0x8000);
    }
    if (*(char *)(extraout_A0_34 + 0x30) < '\0') {
      if ((*(byte *)((int)puVar4 + 9) & 2) != 0) {
        puVar3 = (uint *)-(int)puVar3;
        goto LAB_0001604c;
      }
    }
    else if ((*(byte *)((int)puVar4 + 9) & 2) == 0) {
LAB_0001604c:
      if ((extraout_A0_34[0x28] < 0x48) && (extraout_A0_34[0x29] < 0x20)) {
        puVar3 = (uint *)0x0;
      }
      *(uint **)(extraout_A0_34 + 0xe) = puVar3;
      sub_179ac();
      puVar32 = extraout_A0_40;
      goto chefe_move;
    }
    uVar14 = 0x78;
    uVar16 = 0x90;
    if (*(char *)((int)extraout_A0_34 + 0x5d) == '\x02') {
      uVar14 = 0x88;
      uVar16 = 0x98;
    }
    iVar23 = 0x10000;
    if ((extraout_A0_34[0x28] <= uVar14) || (iVar23 = -0x10000, uVar16 <= extraout_A0_34[0x28])) {
      if (*(char *)(extraout_A0_34 + 0x30) == '\0') {
        iVar23 = -iVar23;
      }
      *(int *)(extraout_A0_34 + 0xe) = iVar23;
    }
    if (puVar4[8] == 0) {
      uVar14 = *(ushort *)(puVar4 + 7);
      if ((short)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      if (uVar14 == 0) goto LAB_000160ba;
      iVar23 = -0x10000;
    }
    else {
LAB_000160ba:
      iVar23 = -puVar4[8];
      if (*(char *)((int)extraout_A0_34 + 0x5d) == '\x02') {
        iVar23 = CONCAT22((short)((uint)iVar23 >> 0x10),(short)iVar23 + -0x8000);
      }
    }
    *(int *)(extraout_A0_34 + 0x10) = iVar23;
    goto chefe_move;
  case 0xe2:
code_r0x00016720:
    bVar18 = (byte)unaff_D7;
    if ((bVar18 < 0x26) && (*(ushort *)((int)puVar4 + 0x32) == 0)) {
      *(byte *)((int)puVar4 + 0x59) = *(byte *)((int)puVar4 + 0x59) & 0xfd;
    }
    if (bVar18 != 0x26) {
      if (bVar18 == 0x1b) {
        puVar4[9] = 0;
      }
      goto sub_167e8;
    }
    *(undefined1 *)(puVar4 + 0x1f) = 1;
    *(undefined1 *)((int)puVar4 + 0x7d) = 1;
    *(undefined1 *)(extraout_A0_34 + 0x1a) = *(undefined1 *)(extraout_A0_34 + 0x25);
    *(char *)(extraout_A0_34 + 0x31) = *(char *)(extraout_A0_34 + 0x31) + -10;
    *(char *)((int)extraout_A0_34 + 99) = *(char *)((int)extraout_A0_34 + 99) + -1;
    extraout_A0_34[0xc] = extraout_A0_34[0xc] - 8;
    extraout_A0_34[0xe] = 0xffff;
    extraout_A0_34[0xf] = 0;
    extraout_A0_34[0x12] = 0xfffe;
    extraout_A0_34[0x13] = 0;
    extraout_A0_34[10] = extraout_A0_34[10] + 1;
    if ((*(byte *)((int)extraout_A0_34 + 9) & 2) == 0) {
      extraout_A0_34[8] = extraout_A0_34[8] + 0x10;
    }
    else {
      extraout_A0_34[8] = extraout_A0_34[8] - 0x10;
    }
    goto sub_16828;
  case 0xe3:
    puVar28 = (ushort *)((int)unaff_A2 + 1);
    *(byte *)unaff_A2 = *(byte *)unaff_A2 ^ '\x01' << (extraout_D1_01 & 7);
    goto LAB_00014486;
  case 0xe5:
    pbVar19 = (byte *)((int)puVar4 * 2 + -0x18);
    *pbVar19 = *pbVar19 | 0x1a;
code_r0x00010052:
    extraout_A0_34[0x12] = 0xfffb;
    extraout_A0_34[0x13] = 0;
    *(int *)(extraout_A0_34 + 0xe) = -*(int *)(extraout_A0_34 + 0xe);
    extraout_A0_34[0x18] = 0x300;
code_r0x00010064:
    return puVar4;
  case 0xe7:
    goto code_r0x00016406;
  case 0xeb:
    unaff_A3[-1] = unaff_A3[-1] | 0x6716;
code_r0x00016406:
    puVar32[0x12] = 0xfffd;
    puVar32[0x13] = 0;
    puVar32[4] = puVar32[4] + 4;
sub_16412:
    puVar4 = (uint *)som_toca();
    puVar32 = extraout_A0_43;
sub_16440:
    cVar17 = *(char *)(puVar32 + 0x31) + -1;
    *(char *)(puVar32 + 0x31) = cVar17;
    bVar36 = cVar17 == '\0';
code_r0x00016444:
    if (!bVar36) {
chefe_move:
      *(int *)(puVar32 + 8) = *(int *)(puVar32 + 0xe) + *(int *)(puVar32 + 8);
      uVar5 = *(int *)(puVar32 + 10) + *(int *)(puVar32 + 0x10);
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0x6fffff < uVar5) {
        uVar5 = 0x700000;
      }
      *(uint *)(puVar32 + 10) = uVar5;
      puVar3 = (uint *)(*(int *)(puVar32 + 0xc) + *(int *)(puVar32 + 0x12));
      if (*(uint **)(puVar32 + 0x26) < puVar3) {
        puVar3 = *(uint **)(puVar32 + 0x26);
      }
      *(uint **)(puVar32 + 0xc) = puVar3;
      return puVar3;
    }
    uVar5 = (uint)*(byte *)(puVar32 + 0x33);
    bVar36 = *(byte *)(puVar32 + 0x33) == 0;
code_r0x00016452:
    if (bVar36) {
      bVar38 = puVar32[4] < 10;
      bVar36 = puVar32[4] == 10;
code_r0x00016476:
      if (bVar38 || bVar36) goto sub_15888;
sub_1647a:
      *(undefined1 *)(puVar32 + 0x33) = 0;
      *(undefined1 *)(puVar32 + 0x18) = 5;
      if ((short)puVar32[0x19] < 1) {
        *(undefined1 *)(puVar32 + 0x31) = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return puVar4;
        }
code_r0x000164a6:
        if (*(char *)((int)puVar32 + 0x5d) != '\0') {
          if (0 < *(short *)((short)puVar32[0x2f] + 0x32)) {
            return puVar4;
          }
          if (*(char *)(puVar32 + 0x2c) != '\0') {
            return puVar4;
          }
          *(undefined1 *)((short)puVar32[0x2f] + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar19 = &objetos;
        sVar13 = 0x1f;
        do {
          puVar3 = (uint *)(uint)*pbVar19;
          if (((((*pbVar19 != 0) && ((pbVar19[1] & 1) == 0)) &&
               (bVar36 = *(short *)(pbVar19 + 0xe) == 0, !bVar36)) &&
              ((puVar3 = (uint *)sub_09350(), pbVar19 = extraout_A1, bVar36 &&
               ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
            if (extraout_D1b == '\0') {
              extraout_A1[0x37] = extraout_A1[0x37] | 2;
              extraout_A1[0x32] = 0xff;
              extraout_A1[0x33] = 0xff;
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
            }
            else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                    ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
              extraout_A1[0x31] = extraout_A1[0x31] | 1;
              extraout_A1[0x4a] = 0;
              extraout_A1[0x1c] = 0;
              extraout_A1[0x1d] = 4;
              extraout_A1[0x24] = 0xff;
              extraout_A1[0x25] = 0xf9;
              extraout_A1[1] = extraout_A1[1] | 4;
              extraout_A1[10] = 0;
              extraout_A1[8] = 0;
              extraout_A1[9] = 6;
              if (5 < _fase) {
                extraout_A1[8] = 0;
                extraout_A1[9] = 4;
                *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
              }
            }
          }
          pbVar19 = pbVar19 + 0x80;
          sVar13 = sVar13 + -1;
        } while (sVar13 != -1);
        return puVar3;
      }
      *(undefined1 *)(puVar32 + 0x31) = 8;
      uVar14 = 0x1c;
      goto code_r0x0001588a;
    }
    *(undefined1 *)(puVar32 + 0x18) = 4;
    if ((uVar5 & 2) == 0) {
      uVar14 = 0x10;
    }
    else {
      uVar14 = 0xc;
    }
sub_1586a:
    if ((*(byte *)((int)puVar32 + 9) & 2) != 0) {
      uVar14 = uVar14 | 2;
    }
    goto sub_1589c;
  case 0xec:
    uRam00004e75 = uRam00004e75 | 0x6702;
    bVar18 = *(byte *)(extraout_A0_34 + 0x35);
    *(byte *)(extraout_A0_34 + 0x35) = bVar18 & 0xfe;
    if ((bVar18 & 1) == 0) {
      sub_17b42();
      *(undefined4 *)(extraout_A0_64 + 0xe) = extraout_D1_02;
      uVar14 = 0x28;
      *(undefined1 *)(extraout_A0_64 + 0x3c) = 0x1c;
      *(char *)((int)extraout_A0_64 + 0x67) = *(char *)((int)extraout_A0_64 + 0x67) + '\x01';
      puVar32 = extraout_A0_64;
    }
    else {
      uVar14 = 0;
      *(undefined1 *)((int)extraout_A0_34 + 0x67) = 0;
      *(undefined1 *)(extraout_A0_34 + 0x3c) = 0;
    }
    goto code_r0x0001588a;
  case 0xed:
    if (bVar18 != (byte)extraout_D1_01) {
      puVar4 = (uint *)som_toca();
      puVar32 = extraout_A0_11;
    }
    if (((uint)puVar4 & 0x70) != 0) {
      som_toca();
      *(byte *)((int)extraout_A0_12 + 0x59) = *(byte *)((int)extraout_A0_12 + 0x59) | 0x20;
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
      puVar32 = extraout_A0_12;
      if (jogadores_ativos != 3) goto code_r0x00012168;
    }
LAB_00012184:
    if (puVar32 == (ushort *)&jogador1) {
      puVar27 = (undefined2 *)0xffffde60;
      uVar6 = 0x5282;
    }
    else {
      puVar27 = (undefined2 *)0xffffdea0;
      uVar6 = 0x52c4;
    }
    uVar14 = 1;
    *puVar27 = uVar6;
    puVar27[1] = 3;
    puVar28 = puVar27 + 4;
    *(undefined4 *)(puVar27 + 2) = 2;
sub_121f2:
    unaff_D2 = 0x86d7;
    unaff_D3 = 0x84c0;
    if ((DAT_ffffff44 & 0x80) != 0) {
      unaff_D3 = 0x87c0;
    }
    sub_1221e();
    sub_1221e();
    sub_1221e();
    puVar3 = extraout_A1_09;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sub_1221e();
      sub_1221e();
      sub_1221e();
      sub_1221e();
      puVar3 = extraout_A1_10;
    }
    unaff_D7 = (uint)uVar14;
    do {
      puVar4 = (uint *)((int)puVar3 + 1);
      bVar18 = *(byte *)puVar3;
      puVar3 = puVar4;
      unaff_A2 = puVar28;
      if (bVar18 == 0) {
        puVar4 = (uint *)0x86d7;
      }
      else if (bVar18 == 0xfb) {
        puVar4 = (uint *)0x87e7;
      }
      else {
        if (bVar18 == 0xfe) {
          while (bVar18 = (char)unaff_D7 - 1, unaff_D7 = (uint)bVar18,
                -1 < (int)((uint)bVar18 << 0x18)) {
            *puVar28 = (ushort)unaff_D2;
            puVar28 = puVar28 + 1;
          }
          return (uint *)0xfe;
        }
        if (bVar18 == 0xfc) {
          puVar4 = (uint *)0x87ed;
        }
        else if (bVar18 == 0xfd) {
          puVar4 = (uint *)0x87ee;
        }
        else {
          puVar4 = (uint *)(uint)(ushort)((short)unaff_D3 + (ushort)bVar18);
        }
      }
sub_1225c:
      puVar28 = unaff_A2 + 1;
      *unaff_A2 = (ushort)puVar4;
      bVar18 = (char)unaff_D7 - 1;
      unaff_D7 = (uint)bVar18;
    } while (bVar18 != 0);
    return puVar4;
  case 0xf0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
                    /* WARNING: Could not recover jumptable at 0x00011a58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (uint *)(*(code *)(*(short *)(_DAT_fffffb48 + 0x11a5c) + 0x11a5c))();
    return puVar3;
  case 0xf3:
    return puVar4;
  case 0xf4:
  case 0xfc:
    *(byte *)((int)extraout_A0_34 + -1) = *(byte *)((int)extraout_A0_34 + -1) | 0x7c;
    *unaff_A6 = *unaff_A6 | 0x217c;
    unaff_A2[-1] = unaff_A2[-1] | 0x217c;
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf5:
    goto code_r0x00010090;
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xfa:
    puVar28 = (ushort *)((int)unaff_A4 + sVar13 + 0x7c);
    *puVar28 = *puVar28 | 0x7c;
    *(undefined1 *)(puVar4 + 0x1f) = 0;
    *(ushort *)((int)puVar4 + 0x7e) = 0;
    *(undefined1 *)((int)extraout_A0_34 + 0x5b) = 0;
    *(undefined1 *)(extraout_A0_34 + 0x18) = 5;
    return puVar4;
  case 0xfd:
    pbVar19 = (byte *)((int)extraout_A0_34 + -1);
    *pbVar19 = *pbVar19 | 0x75;
    *pbVar19 = *pbVar19 | 0x28;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  cVar17 = *(char *)(extraout_A0_34 + 0x31) + -1;
  *(char *)(extraout_A0_34 + 0x31) = cVar17;
  if (cVar17 != '\0') {
    return puVar4;
  }
sub_15888:
  *(undefined1 *)(puVar32 + 0x18) = 1;
  uVar14 = 0;
code_r0x0001588a:
  if (*(char *)(puVar32 + 0x30) != '\0') {
    uVar14 = uVar14 | 2;
  }
sub_1589c:
  iVar23 = *(int *)((short)((*(byte *)puVar32 - 0x55) * 4) + 0x158b4);
code_r0x0000b1a2:
  puVar32[4] = uVar14;
  *(undefined1 *)(puVar32 + 5) = 0;
  iVar23 = *(short *)(iVar23 + (short)uVar14) + iVar23;
  puVar24 = (undefined1 *)(iVar23 + 1);
  *(undefined1 *)(puVar32 + 6) = *puVar24;
  *(undefined1 *)((int)puVar32 + 0xd) = *puVar24;
  uVar14 = *(ushort *)(iVar23 + 2);
  puVar3 = (uint *)(uVar14 & 0xffff7fff);
  puVar24 = puVar24 + (short)puVar3;
  if ((uVar14 & 0x8000) != 0) {
    puVar24 = puVar24 + 2;
  }
  *(undefined1 *)(puVar32 + 1) = *puVar24;
  *(undefined1 *)((int)puVar32 + 3) = puVar24[1];
  return puVar3;
LAB_00014486:
  if ((0 < (short)puVar32[0x19]) && (*(char *)(puVar32 + 0x18) != '\b')) {
code_r0x00014494:
    bVar36 = *(char *)(puVar32 + 0x18) == '\x06';
code_r0x0001449a:
    if ((!bVar36) && (*(char *)(puVar32 + 0x18) != '\v')) {
      puVar3 = (uint *)&jogador2;
      goto code_r0x000144a8;
    }
  }
  goto estado_despacha_rel_A;
code_r0x0001988e:
  while( true ) {
    kosinski();
    sVar13 = 0x96;
    do {
      sub_10496();
      sVar13 = sVar13 + -1;
    } while (sVar13 != -1);
    puVar31 = (undefined4 *)&stack0x00000008;
    in_stack_00000002 = in_stack_00000002 + -1;
    if (in_stack_00000002 == -1) break;
    _DAT_00c00004 = *param_1;
    param_1 = param_1 + 2;
  }
  uVar30 = 2;
  iVar23 = 0x199aa;
  do {
    puVar31[-1] = iVar23 + 4;
    puVar31[-2] = param_1 + 1;
    register0x0000003c = (BADSPACEBASE *)(puVar31 + -3);
    *(undefined4 *)register0x0000003c = uVar30;
    bVar36 = (short)uVar30 == 0;
code_r0x000198ce:
    if (bVar36) {
      *(code **)((int)register0x0000003c + -4) = sub_198de;
      kosinski();
    }
    else {
      *(undefined4 *)((int)register0x0000003c + -4) = 0x198d6;
      enigma();
    }
    param_1 = *(undefined4 **)((int)register0x0000003c + 4);
    iVar23 = *(int *)((int)register0x0000003c + 8);
    puVar31 = (undefined4 *)((int)register0x0000003c + 0xc);
    sVar13 = (short)*(undefined4 *)register0x0000003c + -1;
    uVar30 = CONCAT22((short)((uint)*(undefined4 *)register0x0000003c >> 0x10),sVar13);
  } while (sVar13 != -1);
  pbVar19 = (byte *)(param_1 + 1);
  *(undefined4 *)((int)register0x0000003c + 8) = 0x198f0;
  paleta_carrega_alvo();
  _DAT_ffffe032 = 0xff4000;
  _DAT_ffffe132 = 0xff4800;
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1990e;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991a;
  sub_19922();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x1991e;
  sub_19bd8();
  *(undefined4 *)((int)register0x0000003c + 8) = 0x19ae6;
  sub_19af4();
  puVar24 = &camera_B;
  uVar30 = 0xff2000;
  puVar31 = (undefined4 *)0xffffeb20;
  if (sRamffffe142 != 2) {
    uVar8 = CONCAT22((short)(unaff_D2 >> 0x10),uRamffffe144);
    puVar22 = &camera_B;
    uVar11 = _DAT_ffffe10e;
    do {
      unaff_D3 = CONCAT22((short)((uint)unaff_D3 >> 0x10),*(undefined2 *)(puVar22 + 0x46));
      do {
        *(undefined4 **)((int)register0x0000003c + 8) = puVar31;
        *(undefined4 *)((int)register0x0000003c + 4) = uVar30;
        *(undefined1 **)register0x0000003c = puVar24;
        *(undefined1 **)((int)register0x0000003c + -4) = puVar22;
        *(undefined4 *)((int)register0x0000003c + -8) = uVar11;
        *(int *)((int)register0x0000003c + -0xc) = unaff_D3;
        *(undefined4 *)((int)register0x0000003c + -0x10) = uVar8;
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b2a;
        mapa_calcula_endereco();
        *(short *)puVar31 = (short)uVar8;
        iVar23 = *(int *)(extraout_A1_21 + 0x32);
        sVar13 = 0x1f;
        *(undefined2 *)((int)puVar31 + 2) = 0x1f;
        pbVar34 = pbVar19;
        do {
          pbVar19 = pbVar34 + 1;
          bVar18 = *pbVar34;
          puVar31[1] = *(undefined4 *)(iVar23 + (short)((ushort)bVar18 << 3));
          puVar31[0x21] = *(undefined4 *)(iVar23 + 4 + (int)(short)((ushort)bVar18 << 3));
          sVar13 = sVar13 + -1;
          pbVar34 = pbVar19;
          puVar31 = puVar31 + 1;
        } while (sVar13 != -1);
        *(undefined4 *)((int)register0x0000003c + -0x14) = 0x19b58;
        puVar3 = (uint *)scroll_envia();
        uVar8 = *(undefined4 *)((int)register0x0000003c + -0x10);
        uVar10 = *(undefined4 *)((int)register0x0000003c + -0xc);
        uVar11 = *(undefined4 *)((int)register0x0000003c + -8);
        puVar22 = *(undefined1 **)((int)register0x0000003c + -4);
        puVar24 = *(undefined1 **)register0x0000003c;
        uVar30 = *(undefined4 *)((int)register0x0000003c + 4);
        puVar31 = *(undefined4 **)((int)register0x0000003c + 8);
        *(short *)(puVar24 + 0xe) = *(short *)(puVar24 + 0xe) + 0x10;
        sVar13 = (short)uVar10 + -1;
        unaff_D3 = CONCAT22((short)((uint)uVar10 >> 0x10),sVar13);
      } while (sVar13 != -1);
      puVar22 = puVar22 + 0x12;
      sVar13 = (short)uVar8 + -1;
      uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
    } while (sVar13 != -1);
    *(undefined4 *)(puVar24 + 0xe) = uVar11;
    return puVar3;
  }
  uVar8 = 0xf;
  uVar11 = _DAT_ffffe10e;
  do {
    *(undefined4 **)((int)register0x0000003c + 8) = puVar31;
    *(undefined4 *)((int)register0x0000003c + 4) = uVar30;
    *(undefined1 **)register0x0000003c = puVar24;
    *(undefined4 *)((int)register0x0000003c + -4) = uVar11;
    *(undefined4 *)((int)register0x0000003c + -8) = uVar8;
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19b96;
    mapa_calcula_endereco();
    *(short *)puVar31 = (short)uVar8;
    iVar23 = *(int *)(extraout_A1_22 + 0x32);
    sVar13 = 0x1f;
    *(undefined2 *)((int)puVar31 + 2) = 0x1f;
    pbVar34 = pbVar19;
    do {
      pbVar19 = pbVar34 + 1;
      bVar18 = *pbVar34;
      puVar31[1] = *(undefined4 *)(iVar23 + (short)((ushort)bVar18 << 3));
      puVar31[0x21] = *(undefined4 *)(iVar23 + 4 + (int)(short)((ushort)bVar18 << 3));
      sVar13 = sVar13 + -1;
      pbVar34 = pbVar19;
      puVar31 = puVar31 + 1;
    } while (sVar13 != -1);
    *(undefined4 *)((int)register0x0000003c + -0xc) = 0x19bc4;
    puVar3 = (uint *)scroll_envia();
    uVar8 = *(undefined4 *)((int)register0x0000003c + -8);
    uVar11 = *(undefined4 *)((int)register0x0000003c + -4);
    puVar24 = *(undefined1 **)register0x0000003c;
    uVar30 = *(undefined4 *)((int)register0x0000003c + 4);
    puVar31 = *(undefined4 **)((int)register0x0000003c + 8);
    *(short *)(puVar24 + 0xe) = *(short *)(puVar24 + 0xe) + 0x10;
    sVar13 = (short)uVar8 + -1;
    uVar8 = CONCAT22((short)((uint)uVar8 >> 0x10),sVar13);
  } while (sVar13 != -1);
  *(undefined4 *)(puVar24 + 0xe) = uVar11;
  return puVar3;
}

/* 0x0B3A8 obj_56_antonio */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x0B3AE obj_57_bongo */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x0B3B4 obj_58_onihime_e_yasha */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x0B3BA  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00009b82 */

/* 0x0B3C0  */
void sub_0b3c0(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  char *pcVar3;
  char *extraout_A1;
  char *extraout_A1_00;
  char *extraout_A1_01;
  bool bVar4;
  
  bVar1 = *(byte *)((int)in_A0 + 0x31);
  *(byte *)((int)in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
  }
  if (DAT_fffffa1c == '\0') {
    if (_DAT_fffffb40 != 0) {
      pcVar3 = &objetos;
      sVar2 = 0x1f;
      if (DAT_fffffa41 != '\0') {
        do {
          if (((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
             ((sub_09350(), in_A0 = extraout_A0, pcVar3 = extraout_A1_00, bVar4 &&
              ((((byte)*(undefined2 *)(extraout_A1_00 + 8) & 0xfd) != 4 ||
               (extraout_A1_00[10] == '\x03')))))) {
            extraout_A1_00[0x30] = '\x03';
            extraout_A1_00[0x31] = '\0';
            extraout_A1_00[0x3e] = -0x48;
            extraout_A1_00[0x3f] = '\0';
          }
          pcVar3 = pcVar3 + 0x80;
          sVar2 = sVar2 + -1;
        } while (sVar2 != -1);
        goto objeto_apaga;
      }
      do {
        if ((((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
            (sub_09350(), pcVar3 = extraout_A1, bVar4)) &&
           ((((byte)*(undefined2 *)(extraout_A1 + 8) & 0xfd) != 4 &&
            (_DAT_fffffb40 < *(short *)(extraout_A1 + 0x14))))) {
          extraout_A1[0x30] = '\x03';
          extraout_A1[0x31] = '\0';
          extraout_A1[0x3e] = -0x48;
          extraout_A1[0x3f] = '\0';
        }
        pcVar3 = pcVar3 + 0x80;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
  }
  else {
    bVar1 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar1 | 4;
    if ((bVar1 & 4) == 0) {
      _DAT_fffffb42 = -0x4700;
      DAT_fffffa42 = '0';
    }
    if ((DAT_fffffa41 != '\0') && (DAT_fffffa42 = DAT_fffffa42 + -1, DAT_fffffa42 < '\0')) {
      DAT_fffffa42 = '\x04';
      pcVar3 = (char *)(int)_DAT_fffffb42;
      do {
        if (((*pcVar3 != '\0') && (bVar4 = (pcVar3[1] & 1U) == 0, bVar4)) &&
           (sub_09350(), in_A0 = extraout_A0_00, pcVar3 = extraout_A1_01, bVar4)) {
          extraout_A1_01[0x30] = '\x03';
          extraout_A1_01[0x31] = '\0';
          extraout_A1_01[0x3e] = -0x48;
          extraout_A1_01[0x3f] = -0x80;
          _DAT_fffffb42 = (short)extraout_A1_01 + 0x80;
          return;
        }
        pcVar3 = pcVar3 + 0x80;
      } while (pcVar3 < &DAT_ffffc900);
objeto_apaga:
      sVar2 = 0x1f;
      do {
        *in_A0 = 0;
        sVar2 = sVar2 + -1;
        in_A0 = in_A0 + 1;
      } while (sVar2 != -1);
      return;
    }
  }
  return;
}

/* 0x0B3C6 staff_monta */
void staff_monta(void)

{
  short sVar1;
  
  sub_07fb8();
  sub_3f284();
  arte_carrega();
  arte_carrega();
  cena_kosinski_carrega();
  cena_kosinski_carrega();
  sVar1 = 0xb;
  do {
    sub_10496();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 0xb;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sub_3f65e();
  DAT_fffffa0e = 3;
  return;
}
