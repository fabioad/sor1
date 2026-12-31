/* IA: Neo X
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/19_ia_neo_x_4A.asm */

/* 0x20BA8 obj_4A_neo_x */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_4A_neo_x(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  short *in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x20bb6))();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = extraout_A0[7] & 0xfffe;
  uVar6 = extraout_A0[7] & 0xfffe;
  if (uVar3 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar4 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar4, uVar4 != 0)) goto LAB_00002cca;
    uVar6 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(extraout_A0 + 9) = puVar7;
    extraout_A0[0xc] = *puVar7;
    extraout_A0[0xd] = 2;
  }
  uVar6 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar6;
  extraout_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    extraout_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x20C56 ia4A_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_entrada(void)

{
  char cVar1;
  int in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar2;
  
  *(undefined1 *)(in_A0 + 0x9a) = 0;
  *(undefined1 *)(in_A0 + 0x99) = 0x78;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 8;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 4;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 0x10;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  _DAT_fffff720 = 0x4dc00082;
  *(byte *)(in_A0 + 10) = *(byte *)(in_A0 + 10) | 0x80;
  rotina_20CB0();
  extraout_A0[0x18] = 4;
  extraout_A0[0x67] = 0;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  *(undefined4 *)(extraout_A0 + 0x20) = 0x1800000;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xef;
  *extraout_A0 = 0x44;
  cVar1 = *(char *)((int)extraout_A0 + 0x99) + -1;
  *(char *)((int)extraout_A0 + 0x99) = cVar1;
  if ((cVar1 < '\0') && (_DAT_00ff886c == 0)) {
    Ram00c00004 = _UNK_00021bd2;
    nemesis_para_vram();
    Ram00c00004 = *(undefined4 *)(extraout_A1 + 4);
    nemesis_para_vram();
    paleta_carrega();
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
    *(undefined1 *)(extraout_A0 + 0x4a) = 1;
    uVar2 = 0;
    rotina_211CA();
    aloca_efeito();
    if (!(bool)uVar2) {
      unaff_A2[6] = *(undefined2 *)(extraout_A0_00 + 0xc);
      unaff_A2[0x30] = (short)extraout_A0_00;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
      unaff_A2[5] = 0x82aa;
      *unaff_A2 = 0x3c;
    }
    return;
  }
  return;
}

/* 0x20CB0 rotina_20CB0 */
void rotina_20CB0(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  undefined *puVar4;
  
  uVar1 = (ushort)*(byte *)(in_A0 + 0xdf);
  if (9 < *(byte *)(in_A0 + 0xdf)) {
    uVar1 = 9;
  }
  sVar2 = 0x1f;
  puVar3 = (undefined1 *)(in_A0 + 0xe0);
  puVar4 = &UNK_00020cd4 + (short)(uVar1 << 5);
  do {
    *puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x20E14 ia4A_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_decide_e_anda(void)

{
  ushort uVar1;
  byte bVar2;
  ushort unaff_D2w;
  int iVar3;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar4;
  int unaff_A2;
  undefined1 uVar5;
  
  rotina_2577C();
  rotina_2598A();
  if (*(short *)(extraout_A0 + 0xce) == 0) {
    *(undefined4 *)(extraout_A0 + 0x3c) = 0xfff00000;
    rotina_20EBC();
    mira_no_alvo();
    *(int *)(extraout_A0_00 + 0x50) = *(int *)(extraout_A0_00 + 0x48) * 2;
    *(int *)(extraout_A0_00 + 0x54) = *(int *)(extraout_A0_00 + 0x4c) * 2;
    uVar5 = 0;
    rotina_20E78();
  }
  else {
    if (*(short *)(extraout_A0 + 0x40) == 0xa0) {
      *(int *)(extraout_A0 + 0x4c) = -*(int *)(extraout_A0 + 0x4c);
      *(int *)(extraout_A0 + 0x90) = -*(int *)(extraout_A0 + 0x90);
      *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) - *(int *)(extraout_A0 + 0x90);
    }
    *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x90) + *(int *)(extraout_A0 + 0x48);
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(extraout_A0 + 0x4c);
    uVar5 = 0;
  }
  alvo_vulneravel_mais_proximo();
  if ((bool)uVar5) {
    return;
  }
  puVar4 = extraout_A0_01;
  if (unaff_D3w < 6) {
    if ((unaff_D2w < 0x50) &&
       ((*(byte *)((int)extraout_A0_01 + 0xdf) < 2 || (-1 < *(short *)(unaff_A2 + 0x3c))))) {
      *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
      bVar2 = aleatorio_ate();
      puVar4 = extraout_A0_02;
      if (bVar2 < 0x32) {
        *extraout_A0_02 = 0x16;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x48;
        extraout_A0_02[0x2e] = 0x14;
      }
      else {
        *extraout_A0_02 = 0x1e;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x4e;
      }
    }
    else if ((unaff_D2w < 0x78) && (*(char *)((int)extraout_A0_01 + 0xdf) != '\0')) {
      *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
      *extraout_A0_01 = 0x30;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x34;
      *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
    }
    else {
      if (unaff_D2w < 0xa0) {
        *extraout_A0_01 = 0x24;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x34;
        *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
      }
      else {
        *extraout_A0_01 = 0x28;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x3a;
      }
      *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
      extraout_A0_01[0x67] = 0;
    }
  }
  else {
    if (unaff_D2w < 0x10) {
      if (*(char *)((int)extraout_A0_01 + 0xdf) == '\0') {
        return;
      }
      *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
      iVar3 = -0x100000;
      extraout_A0_01[0x68] = 0;
      if (*(ushort *)(unaff_A2 + 0x44) < (ushort)extraout_A0_01[0x22]) {
        iVar3 = 0x100000;
        extraout_A0_01[0x68] = 1;
      }
      if (0xf < unaff_D3w) {
        *(int *)(extraout_A0_01 + 0x48) = *(int *)(unaff_A2 + 0x44) + iVar3;
        *extraout_A0_01 = 0x18;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7];
        extraout_A0_01[0x67] = 0;
        return;
      }
      *extraout_A0_01 = 0x36;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x4a;
      if (extraout_A0_01[0x68] != 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x4c;
      }
      return;
    }
    if ((*(byte *)(extraout_A0_01 + 0x4a) & 1) != 0) {
      return;
    }
    if (*(byte *)((int)extraout_A0_01 + 0xdf) < 2) {
      return;
    }
    if (unaff_D2w < 200) {
      return;
    }
    uVar1 = extraout_A0_01[0x20] - _DAT_fffff710;
    if (0x1f < uVar1) {
      if (0x13f < uVar1) {
        return;
      }
      if (uVar1 < 0x120) {
        return;
      }
    }
    bVar2 = *(byte *)(extraout_A0_01 + 0x4d) - 1;
    *(byte *)(extraout_A0_01 + 0x4d) = bVar2;
    if (-1 < (int)((uint)bVar2 << 0x18)) {
      return;
    }
    *(undefined1 *)(extraout_A0_01 + 0x4d) = 0x1e;
    *(undefined1 *)(extraout_A0_01 + 0x68) = 4;
    *extraout_A0_01 = 0x3a;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 0x40;
  }
  *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) & 0xfe;
  if ((short)puVar4[0x20] <= *(short *)(unaff_A2 + 0x40)) {
    *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) | 1;
  }
  return;
}

/* 0x20E78 rotina_20E78 */
void rotina_20E78(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (-1 < *(char *)(in_A0 + 0x48)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x20EBC rotina_20EBC */
void rotina_20EBC(void)

{
  ushort uVar1;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x40) - (short)((uint)unaff_D4 >> 0x10);
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 < 8) {
    uVar1 = *(short *)(in_A0 + 0x44) - (short)((uint)unaff_D5 >> 0x10);
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if (uVar1 < 8) {
      *(undefined1 *)(in_A0 + 0xce) = 1;
      *(undefined4 *)(in_A0 + 0x40) = unaff_D4;
      *(undefined4 *)(in_A0 + 0x44) = unaff_D5;
      *(undefined4 *)(in_A0 + 0x4c) = 0xffff0000;
      *(undefined4 *)(in_A0 + 0x90) = 0xffffc000;
      *(undefined4 *)(in_A0 + 0x48) = 0x80000;
      if (*(ushort *)(in_A0 + 0x44) < 0xc0) {
        *(int *)(in_A0 + 0x4c) = -*(int *)(in_A0 + 0x4c);
        *(int *)(in_A0 + 0x90) = -*(int *)(in_A0 + 0x90);
        *(int *)(in_A0 + 0x48) = -*(int *)(in_A0 + 0x48);
      }
      *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
      *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x4c);
      *(undefined1 *)(in_A0 + 0x94) = 0;
      return;
    }
  }
  return;
}

/* 0x210BA ia4A_soco */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_soco(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *puVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x67] = 0;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    return;
  }
  uVar3 = 0;
  sVar5 = 1;
  puVar6 = extraout_A0;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar7 = puVar2;
    bVar9 = false;
    if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), puVar6 = extraout_A0_00, bVar9)) &&
        ((fora_da_tela(), puVar6 = extraout_A0_01, !bVar9 &&
         (rotina_26146(), puVar6 = extraout_A0_02, !bVar9)))) && (extraout_A0_02[0x10] != 0)) {
      if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
        bVar4 = puVar7[0x58] | 1;
      }
      else {
        bVar4 = puVar7[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - extraout_A0_02[0x10])) &&
         (*(short *)(puVar7 + 0x28) <= (short)extraout_A0_02[0x11])) {
        uVar1 = extraout_A0_02[0x12];
        if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
            (*(short *)(puVar7 + 0x2c) <= (short)extraout_A0_02[0x13])) &&
           (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)(short)extraout_A0_02[0x2f] &&
             (extraout_A0_02 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) ||
            ((*(byte *)(extraout_A0_02 + 0x2c) & 2) == 0)))) {
          puVar7[0x58] = puVar7[0x58] | 4;
          uVar3 = ((extraout_A0_02[0x1a] & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
          puVar7[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 8;
          if ((*(byte *)(extraout_A0_02 + 0x1a) & 0x80) != 0) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
          extraout_A0_02[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_02[0x31] = 0x703;
          }
          puVar7[0x37] = *(undefined1 *)(extraout_A0_02 + 0x1a);
          puVar7[0x36] = *(undefined1 *)(extraout_A0_02 + 0x1a);
          *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar7 + 0x5c) = 10;
          extraout_A0_02[0x32] = *(undefined2 *)(puVar7 + 0x40);
          extraout_A0_02[0x33] = extraout_A0_02[0x12];
          bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar9) && (bVar9 = (ushort)extraout_A0_02[6] < 0xca, extraout_A0_02[6] == 0xca)) {
            puVar7[0x37] = (byte)puVar7[0x37] >> 1;
            bVar9 = false;
          }
          rotina_26234();
          puVar6 = extraout_A0_03;
          if (!bVar9) {
            som_do_golpe_por_dano();
            puVar6 = extraout_A0_04;
          }
          if ((((int)puVar6 < -0x1900) &&
              (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
              puVar6 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) &&
             ((puVar7[0x58] & 0x10) != 0)) {
            puVar7[0x58] = puVar7[0x58] & 0xef;
            puVar8[0x35] = 0;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xef;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xdf;
            puVar8[0x1e] = 0;
            *(byte *)((int)puVar8 + 0x6f) = *(byte *)((int)puVar8 + 0x6f) & 0xfb;
            *(byte *)((int)puVar8 + 0x89) = *(byte *)((int)puVar8 + 0x89) & 0xfe;
            puVar8[7] = puVar8[7] & 1;
            puVar8[7] = puVar8[7];
            *puVar8 = 2;
          }
          puVar6[0x2f] = (short)puVar7;
          puVar6[0x30] = 0;
          *(short *)(puVar7 + 0x60) = (short)puVar6;
          *(undefined2 *)(puVar7 + 0x5e) = 0;
          if ((*(short *)(puVar7 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < (short)puVar6[6])))) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
        }
      }
    }
    sVar5 = sVar5 + -1;
    puVar2 = puVar7 + 0x100;
  } while (sVar5 != -1);
  if ((char)uVar3 != '\0') {
    if (puVar7[0x159] == '\0') {
      puVar6[0xb] = uVar3 + puVar6[0xb];
      *(char *)((int)puVar6 + 0x59) = (char)uVar3;
    }
    *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 2;
  }
  return;
}

/* 0x210D6 ia4A_escolhe_o_golpe */
void ia4A_escolhe_o_golpe(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  bVar1 = *(byte *)(extraout_A0 + 0x67);
  *(byte *)(extraout_A0 + 0x67) = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    rotina_20EBC();
    mira_no_alvo();
    *(int *)(extraout_A0_00 + 0x50) = *(int *)(extraout_A0_00 + 0x48) * 2;
    *(int *)(extraout_A0_00 + 0x54) = *(int *)(extraout_A0_00 + 0x4c) * 2;
    return;
  }
  *extraout_A0 = 0x36;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x4a;
  if (extraout_A0[0x68] != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x4c;
  }
  return;
}

/* 0x2111E ia4A_agarra */
void ia4A_agarra(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  *extraout_A0 = 0x2a;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x38;
  return;
}

/* 0x21138 ia4A_pisada */
void ia4A_pisada(void)

{
  undefined2 *extraout_A0;
  int iVar1;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *extraout_A0 = 0x34;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1a;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    iVar1 = (int)(short)extraout_A0[0x2f];
    *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0x7f;
    *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) | 0x80;
    *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) & 0xfb;
    *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) & 0xf7;
    *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) & 0xfd;
    *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) & 0xbf;
  }
  return;
}

/* 0x21186 ia4A_golpe_com_o_braco */
void ia4A_golpe_com_o_braco(void)

{
  undefined4 uVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int unaff_A2;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    uVar1 = *(undefined4 *)(extraout_A0 + 0x22);
    alvo_vulneravel_mais_proximo();
    *(undefined4 *)(extraout_A0_00 + 0x44) = *(undefined4 *)(unaff_A2 + 0x44);
    colisao_golpe_b();
    *(undefined4 *)(extraout_A0_01 + 0x44) = uVar1;
    return;
  }
  extraout_A0[0x67] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x211B6 ia4A_soco_longo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_soco_longo(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *puVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    uVar3 = 0;
    sVar5 = 1;
    puVar6 = extraout_A0;
    puVar2 = &DAT_ffffdf00;
    do {
      puVar7 = puVar2;
      bVar9 = false;
      if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
           (rotina_11B18(), puVar6 = extraout_A0_00, bVar9)) &&
          ((fora_da_tela(), puVar6 = extraout_A0_01, !bVar9 &&
           (rotina_26146(), puVar6 = extraout_A0_02, !bVar9)))) && (extraout_A0_02[0x10] != 0)) {
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          bVar4 = puVar7[0x58] | 1;
        }
        else {
          bVar4 = puVar7[0x58] & 0xfe;
        }
        if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - extraout_A0_02[0x10])) &&
           (*(short *)(puVar7 + 0x28) <= (short)extraout_A0_02[0x11])) {
          uVar1 = extraout_A0_02[0x12];
          if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
              (*(short *)(puVar7 + 0x2c) <= (short)extraout_A0_02[0x13])) &&
             (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)(short)extraout_A0_02[0x2f] &&
               (extraout_A0_02 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) ||
              ((*(byte *)(extraout_A0_02 + 0x2c) & 2) == 0)))) {
            puVar7[0x58] = puVar7[0x58] | 4;
            uVar3 = ((extraout_A0_02[0x1a] & 0x3f) >> 2) + 2;
            if (8 < uVar3) {
              uVar3 = 8;
            }
            *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
            puVar7[0x59] = (char)uVar3;
            *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 8;
            if ((*(byte *)(extraout_A0_02 + 0x1a) & 0x80) != 0) {
              puVar7[0x58] = puVar7[0x58] | 0x40;
            }
            extraout_A0_02[0x31] = 0x303;
            if (8 < (uVar1 & 0x3f)) {
              extraout_A0_02[0x31] = 0x703;
            }
            puVar7[0x37] = *(undefined1 *)(extraout_A0_02 + 0x1a);
            puVar7[0x36] = *(undefined1 *)(extraout_A0_02 + 0x1a);
            *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
            *(undefined2 *)(puVar7 + 0x5c) = 10;
            extraout_A0_02[0x32] = *(undefined2 *)(puVar7 + 0x40);
            extraout_A0_02[0x33] = extraout_A0_02[0x12];
            bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
            if ((!bVar9) && (bVar9 = (ushort)extraout_A0_02[6] < 0xca, extraout_A0_02[6] == 0xca)) {
              puVar7[0x37] = (byte)puVar7[0x37] >> 1;
              bVar9 = false;
            }
            rotina_26234();
            puVar6 = extraout_A0_03;
            if (!bVar9) {
              som_do_golpe_por_dano();
              puVar6 = extraout_A0_04;
            }
            if ((((int)puVar6 < -0x1900) &&
                (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
                puVar6 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) &&
               ((puVar7[0x58] & 0x10) != 0)) {
              puVar7[0x58] = puVar7[0x58] & 0xef;
              puVar8[0x35] = 0;
              *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
              *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xef;
              *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xdf;
              puVar8[0x1e] = 0;
              *(byte *)((int)puVar8 + 0x6f) = *(byte *)((int)puVar8 + 0x6f) & 0xfb;
              *(byte *)((int)puVar8 + 0x89) = *(byte *)((int)puVar8 + 0x89) & 0xfe;
              puVar8[7] = puVar8[7] & 1;
              puVar8[7] = puVar8[7];
              *puVar8 = 2;
            }
            puVar6[0x2f] = (short)puVar7;
            puVar6[0x30] = 0;
            *(short *)(puVar7 + 0x60) = (short)puVar6;
            *(undefined2 *)(puVar7 + 0x5e) = 0;
            if ((*(short *)(puVar7 + 0x3c) != 0) &&
               ((DAT_00ff8820 == '\0' || (0xc < (short)puVar6[6])))) {
              puVar7[0x58] = puVar7[0x58] | 0x40;
            }
          }
        }
      }
      sVar5 = sVar5 + -1;
      puVar2 = puVar7 + 0x100;
    } while (sVar5 != -1);
    if ((char)uVar3 != '\0') {
      if (puVar7[0x159] == '\0') {
        puVar6[0xb] = uVar3 + puVar6[0xb];
        *(char *)((int)puVar6 + 0x59) = (char)uVar3;
      }
      *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 2;
    }
    return;
  }
  extraout_A0[0x67] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x211CA rotina_211CA */
void rotina_211CA(void)

{
  undefined2 *in_A0;
  
  in_A0[0x67] = 0;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return;
}

/* 0x211E8 ia4A_soco_deslizando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_soco_deslizando(void)

{
  int iVar1;
  ushort uVar2;
  undefined *puVar3;
  ushort uVar4;
  byte bVar5;
  short sVar6;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *puVar7;
  undefined *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  
  rotina_2577C();
  rotina_2598A();
  sVar6 = extraout_A0[0x68];
  bVar10 = sVar6 == 0;
  sVar6 = sVar6 + -1;
  extraout_A0[0x68] = sVar6;
  puVar7 = extraout_A0;
  if ((sVar6 != 0) && (alvo_vulneravel_mais_proximo(), puVar7 = extraout_A0_00, !bVar10)) {
    iVar1 = *(int *)(extraout_A0_00 + 0x24);
    *(int *)(extraout_A0_00 + 0x24) = *(int *)(extraout_A0_00 + 0x48) + iVar1;
    *(int *)(extraout_A0_00 + 0x28) = *(int *)(extraout_A0_00 + 0x48) + iVar1;
    uVar4 = 0;
    sVar6 = 1;
    puVar3 = &DAT_ffffdf00;
    do {
      puVar8 = puVar3;
      bVar10 = false;
      if (((((*(short *)(puVar8 + 0x5c) == 0) && ((puVar8[0x58] & 0x80) != 0)) &&
           (rotina_11B18(), puVar7 = extraout_A0_01, bVar10)) &&
          ((fora_da_tela(), puVar7 = extraout_A0_02, !bVar10 &&
           (rotina_26146(), puVar7 = extraout_A0_03, !bVar10)))) && (extraout_A0_03[0x10] != 0)) {
        if ((*(byte *)((int)extraout_A0_03 + 0xf) & 1) == 0) {
          bVar5 = puVar8[0x58] | 1;
        }
        else {
          bVar5 = puVar8[0x58] & 0xfe;
        }
        if ((-1 < (short)(*(short *)(puVar8 + 0x2a) - extraout_A0_03[0x10])) &&
           (*(short *)(puVar8 + 0x28) <= (short)extraout_A0_03[0x11])) {
          uVar2 = extraout_A0_03[0x12];
          if (((-1 < (short)(*(short *)(puVar8 + 0x2e) - uVar2)) &&
              (*(short *)(puVar8 + 0x2c) <= (short)extraout_A0_03[0x13])) &&
             (((puVar8[0x58] = bVar5, puVar8 != (undefined *)(int)(short)extraout_A0_03[0x2f] &&
               (extraout_A0_03 != (undefined2 *)(int)*(short *)(puVar8 + 0x60))) ||
              ((*(byte *)(extraout_A0_03 + 0x2c) & 2) == 0)))) {
            puVar8[0x58] = puVar8[0x58] | 4;
            uVar4 = ((extraout_A0_03[0x1a] & 0x3f) >> 2) + 2;
            if (8 < uVar4) {
              uVar4 = 8;
            }
            *(ushort *)(puVar8 + 0x16) = uVar4 + *(short *)(puVar8 + 0x16);
            puVar8[0x59] = (char)uVar4;
            *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) | 8;
            if ((*(byte *)(extraout_A0_03 + 0x1a) & 0x80) != 0) {
              puVar8[0x58] = puVar8[0x58] | 0x40;
            }
            extraout_A0_03[0x31] = 0x303;
            if (8 < (uVar2 & 0x3f)) {
              extraout_A0_03[0x31] = 0x703;
            }
            puVar8[0x37] = *(undefined1 *)(extraout_A0_03 + 0x1a);
            puVar8[0x36] = *(undefined1 *)(extraout_A0_03 + 0x1a);
            *(ushort *)(puVar8 + 0x36) = *(ushort *)(puVar8 + 0x36) & 0xc03f;
            *(undefined2 *)(puVar8 + 0x5c) = 10;
            extraout_A0_03[0x32] = *(undefined2 *)(puVar8 + 0x40);
            extraout_A0_03[0x33] = extraout_A0_03[0x12];
            bVar10 = puVar8 < (undefined *)(int)_DAT_ffffe100;
            if ((!bVar10) && (bVar10 = (ushort)extraout_A0_03[6] < 0xca, extraout_A0_03[6] == 0xca))
            {
              puVar8[0x37] = (byte)puVar8[0x37] >> 1;
              bVar10 = false;
            }
            rotina_26234();
            puVar7 = extraout_A0_04;
            if (!bVar10) {
              som_do_golpe_por_dano();
              puVar7 = extraout_A0_05;
            }
            if ((((int)puVar7 < -0x1900) &&
                (puVar9 = (undefined2 *)(int)*(short *)(puVar8 + 0x60),
                puVar7 != (undefined2 *)(int)*(short *)(puVar8 + 0x60))) &&
               ((puVar8[0x58] & 0x10) != 0)) {
              puVar8[0x58] = puVar8[0x58] & 0xef;
              puVar9[0x35] = 0;
              *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) | 0x80;
              *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) & 0xef;
              *(byte *)(puVar9 + 0x2c) = *(byte *)(puVar9 + 0x2c) & 0xdf;
              puVar9[0x1e] = 0;
              *(byte *)((int)puVar9 + 0x6f) = *(byte *)((int)puVar9 + 0x6f) & 0xfb;
              *(byte *)((int)puVar9 + 0x89) = *(byte *)((int)puVar9 + 0x89) & 0xfe;
              puVar9[7] = puVar9[7] & 1;
              puVar9[7] = puVar9[7];
              *puVar9 = 2;
            }
            puVar7[0x2f] = (short)puVar8;
            puVar7[0x30] = 0;
            *(short *)(puVar8 + 0x60) = (short)puVar7;
            *(undefined2 *)(puVar8 + 0x5e) = 0;
            if ((*(short *)(puVar8 + 0x3c) != 0) &&
               ((DAT_00ff8820 == '\0' || (0xc < (short)puVar7[6])))) {
              puVar8[0x58] = puVar8[0x58] | 0x40;
            }
          }
        }
      }
      sVar6 = sVar6 + -1;
      puVar3 = puVar8 + 0x100;
    } while (sVar6 != -1);
    if ((char)uVar4 != '\0') {
      if (puVar8[0x159] == '\0') {
        puVar7[0xb] = uVar4 + puVar7[0xb];
        *(char *)((int)puVar7 + 0x59) = (char)uVar4;
      }
      *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) | 2;
    }
    return;
  }
  puVar7[0x67] = 0;
  *puVar7 = 2;
  puVar7[7] = puVar7[7] & 1;
  puVar7[7] = puVar7[7];
  return;
}

/* 0x21218 ia4A_soco_para_cima */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_soco_para_cima(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *puVar6;
  int unaff_A2;
  undefined *puVar7;
  undefined2 *puVar8;
  undefined1 in_CF;
  bool bVar9;
  
  alvo_vulneravel_mais_proximo();
  puVar6 = extraout_A0;
  if (!(bool)in_CF) {
    if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
      *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
      *(undefined1 *)(extraout_A0 + 0x4a) = 1;
    }
    rotina_2577C();
    rotina_2598A();
    if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
      uVar3 = 0;
      sVar5 = 1;
      puVar6 = extraout_A0_00;
      puVar2 = &DAT_ffffdf00;
      do {
        puVar7 = puVar2;
        bVar9 = false;
        if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
             (rotina_11B18(), puVar6 = extraout_A0_01, bVar9)) &&
            ((fora_da_tela(), puVar6 = extraout_A0_02, !bVar9 &&
             (rotina_26146(), puVar6 = extraout_A0_03, !bVar9)))) && (extraout_A0_03[0x10] != 0)) {
          if ((*(byte *)((int)extraout_A0_03 + 0xf) & 1) == 0) {
            bVar4 = puVar7[0x58] | 1;
          }
          else {
            bVar4 = puVar7[0x58] & 0xfe;
          }
          if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - extraout_A0_03[0x10])) &&
             (*(short *)(puVar7 + 0x28) <= (short)extraout_A0_03[0x11])) {
            uVar1 = extraout_A0_03[0x12];
            if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
                (*(short *)(puVar7 + 0x2c) <= (short)extraout_A0_03[0x13])) &&
               (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)(short)extraout_A0_03[0x2f] &&
                 (extraout_A0_03 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) ||
                ((*(byte *)(extraout_A0_03 + 0x2c) & 2) == 0)))) {
              puVar7[0x58] = puVar7[0x58] | 4;
              uVar3 = ((extraout_A0_03[0x1a] & 0x3f) >> 2) + 2;
              if (8 < uVar3) {
                uVar3 = 8;
              }
              *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
              puVar7[0x59] = (char)uVar3;
              *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) | 8;
              if ((*(byte *)(extraout_A0_03 + 0x1a) & 0x80) != 0) {
                puVar7[0x58] = puVar7[0x58] | 0x40;
              }
              extraout_A0_03[0x31] = 0x303;
              if (8 < (uVar1 & 0x3f)) {
                extraout_A0_03[0x31] = 0x703;
              }
              puVar7[0x37] = *(undefined1 *)(extraout_A0_03 + 0x1a);
              puVar7[0x36] = *(undefined1 *)(extraout_A0_03 + 0x1a);
              *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
              *(undefined2 *)(puVar7 + 0x5c) = 10;
              extraout_A0_03[0x32] = *(undefined2 *)(puVar7 + 0x40);
              extraout_A0_03[0x33] = extraout_A0_03[0x12];
              bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
              if ((!bVar9) && (bVar9 = (ushort)extraout_A0_03[6] < 0xca, extraout_A0_03[6] == 0xca))
              {
                puVar7[0x37] = (byte)puVar7[0x37] >> 1;
                bVar9 = false;
              }
              rotina_26234();
              puVar6 = extraout_A0_04;
              if (!bVar9) {
                som_do_golpe_por_dano();
                puVar6 = extraout_A0_05;
              }
              if ((((int)puVar6 < -0x1900) &&
                  (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
                  puVar6 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) &&
                 ((puVar7[0x58] & 0x10) != 0)) {
                puVar7[0x58] = puVar7[0x58] & 0xef;
                puVar8[0x35] = 0;
                *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
                *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xef;
                *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xdf;
                puVar8[0x1e] = 0;
                *(byte *)((int)puVar8 + 0x6f) = *(byte *)((int)puVar8 + 0x6f) & 0xfb;
                *(byte *)((int)puVar8 + 0x89) = *(byte *)((int)puVar8 + 0x89) & 0xfe;
                puVar8[7] = puVar8[7] & 1;
                puVar8[7] = puVar8[7];
                *puVar8 = 2;
              }
              puVar6[0x2f] = (short)puVar7;
              puVar6[0x30] = 0;
              *(short *)(puVar7 + 0x60) = (short)puVar6;
              *(undefined2 *)(puVar7 + 0x5e) = 0;
              if ((*(short *)(puVar7 + 0x3c) != 0) &&
                 ((DAT_00ff8820 == '\0' || (0xc < (short)puVar6[6])))) {
                puVar7[0x58] = puVar7[0x58] | 0x40;
              }
            }
          }
        }
        sVar5 = sVar5 + -1;
        puVar2 = puVar7 + 0x100;
      } while (sVar5 != -1);
      if ((char)uVar3 != '\0') {
        if (puVar7[0x159] == '\0') {
          puVar6[0xb] = uVar3 + puVar6[0xb];
          *(char *)((int)puVar6 + 0x59) = (char)uVar3;
        }
        *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 2;
      }
      return;
    }
    bVar4 = *(byte *)(extraout_A0_00 + 0x4a);
    *(byte *)(extraout_A0_00 + 0x4a) = bVar4 & 0xfe;
    puVar6 = extraout_A0_00;
    if ((bVar4 & 1) == 0) {
      *(undefined1 *)(extraout_A0_00 + 0x67) = 1;
      *extraout_A0_00 = 0x28;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x3a;
      *(byte *)((int)extraout_A0_00 + 0xf) = *(byte *)((int)extraout_A0_00 + 0xf) & 0xfe;
      if ((short)extraout_A0_00[0x20] <= *(short *)(unaff_A2 + 0x40)) {
        *(byte *)((int)extraout_A0_00 + 0xf) = *(byte *)((int)extraout_A0_00 + 0xf) | 1;
      }
      return;
    }
  }
  puVar6[0x67] = 0;
  *puVar6 = 2;
  puVar6[7] = puVar6[7] & 1;
  puVar6[7] = puVar6[7];
  return;
}

/* 0x21270 ia4A_salto_curto */
void ia4A_salto_curto(void)

{
  undefined2 *extraout_A0;
  int unaff_A2;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      *extraout_A0 = 0x2e;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x3e;
      *(undefined4 *)(extraout_A0 + 0x24) = 0x40000;
      if (*(ushort *)(unaff_A2 + 0x40) < (ushort)extraout_A0[0x20]) {
        *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
      }
      *(undefined4 *)(extraout_A0 + 0x48) = 0xfffc0000;
    }
    return;
  }
  extraout_A0[0x67] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x212C0 ia4A_salto_de_ataque */
void ia4A_salto_de_ataque(void)

{
  int iVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *puVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  puVar2 = extraout_A0;
  if (!(bool)in_CF) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar1 = *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x48) = iVar1 + 0x4000;
    *(int *)(extraout_A0 + 0x1e) = iVar1 + 0x4000 + *(int *)(extraout_A0 + 0x1e);
    if (*(int *)(extraout_A0 + 0x1e) < 0) {
      return;
    }
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    puVar2 = extraout_A0_00;
    if (unaff_D3w < 6) {
      if (unaff_D2w < 0x20) {
        *(undefined1 *)(extraout_A0_00 + 0x4d) = 0;
        *extraout_A0_00 = 0x22;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x52;
        *(byte *)((int)extraout_A0_00 + 0xf) = *(byte *)((int)extraout_A0_00 + 0xf) & 0xfe;
        if ((short)extraout_A0_00[0x20] <= *(short *)(unaff_A2 + 0x40)) {
          *(byte *)((int)extraout_A0_00 + 0xf) = *(byte *)((int)extraout_A0_00 + 0xf) | 1;
        }
        return;
      }
    }
    else if (unaff_D2w < 0x10) {
      if (*(char *)((int)extraout_A0_00 + 0xdf) == '\0') {
        return;
      }
      *(undefined1 *)(extraout_A0_00 + 0x4d) = 0;
      iVar1 = -0x100000;
      extraout_A0_00[0x68] = 0;
      if (*(ushort *)(unaff_A2 + 0x44) < (ushort)extraout_A0_00[0x22]) {
        iVar1 = 0x100000;
        extraout_A0_00[0x68] = 1;
      }
      if (0xf < unaff_D3w) {
        *(int *)(extraout_A0_00 + 0x48) = *(int *)(unaff_A2 + 0x44) + iVar1;
        *extraout_A0_00 = 0x18;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7];
        extraout_A0_00[0x67] = 0;
        return;
      }
      *extraout_A0_00 = 0x36;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x4a;
      if (extraout_A0_00[0x68] != 0) {
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x4c;
      }
      return;
    }
  }
  puVar2[0x67] = 0;
  *puVar2 = 2;
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7];
  return;
}

/* 0x2131A ia4A_prepara_o_voo */
void ia4A_prepara_o_voo(void)

{
  undefined2 *extraout_A0;
  int unaff_A2;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if ((bool)in_CF) {
    extraout_A0[0x67] = 0;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *extraout_A0 = 0x26;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x54;
    *(undefined4 *)(extraout_A0 + 0x24) = 0x80000;
    if (*(short *)(unaff_A2 + 0x40) <= (short)extraout_A0[0x20]) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    }
    *(undefined4 *)(extraout_A0 + 0x48) = 0xfffd0000;
    *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) & 0xfe;
    if ((short)extraout_A0[0x20] <= *(short *)(unaff_A2 + 0x40)) {
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) | 1;
    }
    return;
  }
  return;
}

/* 0x2136E ia4A_voo_baixo */
void ia4A_voo_baixo(void)

{
  byte bVar1;
  int iVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *puVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  int unaff_A2;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  alvo_vulneravel_mais_proximo();
  puVar3 = extraout_A0;
  if (!(bool)in_CF) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar2 = *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x48) = iVar2 + 0x4000;
    *(int *)(extraout_A0 + 0x1e) = iVar2 + 0x4000 + *(int *)(extraout_A0 + 0x1e);
    if (*(int *)(extraout_A0 + 0x1e) < 0) {
      return;
    }
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    som_poe_na_fila();
    bVar1 = *(byte *)(extraout_A0_00 + 0x67);
    *(byte *)(extraout_A0_00 + 0x67) = bVar1 & 0xfe;
    if ((bVar1 & 1) == 0) {
      if (unaff_D3w < 0x10) {
        bVar1 = aleatorio_ate();
        if ((bVar1 < 0x3c) || (5 < unaff_D3w)) {
          *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
          *extraout_A0_01 = 0x30;
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 0x34;
          *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
        }
        else {
          if (((byte)(bVar1 - 0x3c) < 0x14) || (0x17 < unaff_D2w)) {
            *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
            *extraout_A0_01 = 0x20;
            extraout_A0_01[7] = extraout_A0_01[7] & 1;
            extraout_A0_01[7] = extraout_A0_01[7] | 0x50;
            extraout_A0_01[0x68] = 0x28;
            rotina_213F8();
            *(undefined4 *)(extraout_A0_02 + 0x48) = 0x80000;
            *(undefined4 *)(extraout_A0_02 + 0x90) = 0xffffc000;
            if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
              *(int *)(extraout_A0_02 + 0x48) = -*(int *)(extraout_A0_02 + 0x48);
              *(int *)(extraout_A0_02 + 0x90) = -*(int *)(extraout_A0_02 + 0x90);
            }
            return;
          }
          *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
          *extraout_A0_01 = 0x22;
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 0x52;
        }
        *(byte *)((int)extraout_A0_01 + 0xf) = *(byte *)((int)extraout_A0_01 + 0xf) & 0xfe;
        if ((short)extraout_A0_01[0x20] <= *(short *)(unaff_A2 + 0x40)) {
          *(byte *)((int)extraout_A0_01 + 0xf) = *(byte *)((int)extraout_A0_01 + 0xf) | 1;
        }
        return;
      }
      puVar3 = extraout_A0_00;
      if (0xf < unaff_D2w) goto rotina_211CA;
    }
    if (*(char *)((int)extraout_A0_00 + 0xdf) == '\0') {
      return;
    }
    *(undefined1 *)(extraout_A0_00 + 0x4d) = 0;
    iVar2 = -0x100000;
    extraout_A0_00[0x68] = 0;
    if (*(ushort *)(unaff_A2 + 0x44) < (ushort)extraout_A0_00[0x22]) {
      iVar2 = 0x100000;
      extraout_A0_00[0x68] = 1;
    }
    if (0xf < unaff_D3w) {
      *(int *)(extraout_A0_00 + 0x48) = *(int *)(unaff_A2 + 0x44) + iVar2;
      *extraout_A0_00 = 0x18;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7];
      extraout_A0_00[0x67] = 0;
      return;
    }
    *extraout_A0_00 = 0x36;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x4a;
    if (extraout_A0_00[0x68] != 0) {
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x4c;
    }
    return;
  }
rotina_211CA:
  puVar3[0x67] = 0;
  *puVar3 = 2;
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  return;
}

/* 0x213F8 rotina_213F8 */
void rotina_213F8(void)

{
  int in_A0;
  int unaff_A2;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (*(short *)(in_A0 + 0x40) <= *(short *)(unaff_A2 + 0x40)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}

/* 0x21486 ia4A_agarrado */
void ia4A_agarrado(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar4;
  int iVar5;
  undefined *puVar6;
  
  bVar2 = (&UNK_000214a0)[(short)(ushort)*(byte *)(in_A0 + 0xdf)];
  *(char *)(in_A0 + 0x95) = *(char *)(in_A0 + 0x95) + '\x01';
  if (bVar2 < *(byte *)(in_A0 + 0x95)) {
    rotina_2577C();
    *(undefined1 *)((int)extraout_A0 + 0x95) = 0;
    extraout_A0[0x68] = 0;
    sVar1 = extraout_A0[0x30];
    puVar4 = (undefined2 *)(int)sVar1;
    extraout_A0[0x30] = 0;
    extraout_A0[0x2f] = sVar1;
    puVar4[0x2f] = 0;
    puVar4[0x30] = (short)extraout_A0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfe;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) & 0xfe;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) | 1;
    }
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x20;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) & 0xdf;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) | 0x10;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    puVar4[7] = puVar4[7] & 1;
    puVar4[7] = puVar4[7] | 0xc;
    *puVar4 = 0xc;
    if ((*(byte *)(extraout_A0 + 0x2c) & 0x10) != 0) {
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfe;
      rotina_11F1E();
      extraout_A0_01[0x34] = 10;
      if ((extraout_A0_01[6] == 0xe) && (*(short *)((short)extraout_A0_01[0x30] + 0xc) == 0x16)) {
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 6;
        *extraout_A0_01 = 0x32;
        return;
      }
      if (((*(ushort *)((short)extraout_A0_01[0x30] + 0xe) ^ extraout_A0_01[7]) & 1) == 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
      }
      if (extraout_A0_01[6] == 0x40) {
        extraout_A0_01[5] = 0x247a;
        *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 0x80;
      }
      return;
    }
    if ((*(byte *)(extraout_A0 + 0x2c) & 0x20) == 0) {
      return;
    }
    extraout_A0[0x34] = 0x14;
    iVar5 = (int)(short)extraout_A0[0x2f];
    if (((*(ushort *)(iVar5 + 0xe) ^ extraout_A0[7]) & 1) == 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 10;
      *extraout_A0 = 0x1c;
      puVar6 = &UNK_00025b84;
    }
    else {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 8;
      *extraout_A0 = 0x1a;
      extraout_A0[0x35] = 0;
      puVar6 = &UNK_00025ae8;
    }
    *(undefined1 *)((int)extraout_A0 + 0x99) = 0;
    if ((ushort)extraout_A0[6] < 0xe) {
      extraout_A0[0x28] =
           ((*(short *)(puVar6 + (short)((extraout_A0[6] + (extraout_A0[7] & 1)) * 2)) +
            *(short *)(iVar5 + 0x40)) - extraout_A0[0x20]) + extraout_A0[0x28];
      extraout_A0[0x2a] = ((*(short *)(iVar5 + 0x44) + 1) - extraout_A0[0x22]) + extraout_A0[0x2a];
    }
    else {
      extraout_A0[0x20] =
           *(short *)(puVar6 + (short)((extraout_A0[6] + (extraout_A0[7] & 1)) * 2)) +
           *(short *)(iVar5 + 0x40);
      extraout_A0[0x22] = *(short *)(iVar5 + 0x44) + 1;
    }
    return;
  }
  rotina_11F1E();
  rotina_2577C();
  iVar5 = (int)(short)extraout_A0_00[0x30];
  uVar3 = *(ushort *)(iVar5 + 0xe);
  if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0_00 + 0x89) = *(byte *)((int)extraout_A0_00 + 0x89) & 0xfd;
    *extraout_A0_00 = 0x10;
    *(undefined1 *)((int)extraout_A0_00 + 0x59) = 0;
    sVar1 = *(short *)(iVar5 + 0xc);
    if ((sVar1 == 8) && ((uVar3 & 0xfffe) == 0x6a)) {
      uVar3 = 0x2a;
    }
    else if ((sVar1 == 10) && (*(ushort *)(iVar5 + 0xe) >> 1 != 0x34)) {
      uVar3 = 0x20;
    }
    else if (sVar1 == 0) {
      uVar3 = 0x2e;
    }
    else {
      uVar3 = 0x24;
    }
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = uVar3 | extraout_A0_00[7];
    return;
  }
  if ((*(byte *)(iVar5 + 0x58) & 0x20) != 0) {
    return;
  }
  extraout_A0_00[0x67] = 0;
  extraout_A0_00[0x68] = 0;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xef;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
  extraout_A0_00[0x1e] = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  return;
}

/* 0x2151A ia4A_ergue_o_agarrado */
void ia4A_ergue_o_agarrado(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *extraout_A0 = 0x2c;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x3c;
    *(undefined2 *)((short)extraout_A0[0x2f] + 0x3c) = 0xffd0;
    extraout_A0[0x68] = 0x1e;
  }
  return;
}

/* 0x2154C ia4A_aperta_o_agarrado */
void ia4A_aperta_o_agarrado(void)

{
  char cVar1;
  undefined2 *extraout_A0;
  undefined2 *puVar2;
  int iVar3;
  
  rotina_2577C();
  cVar1 = *(char *)((int)extraout_A0 + 0xd1) + -1;
  *(char *)((int)extraout_A0 + 0xd1) = cVar1;
  if (cVar1 == '\0') {
    *(char *)(extraout_A0 + 0x68) = *(char *)(extraout_A0 + 0x68) + '\x01';
    if (*(char *)(extraout_A0 + 0x68) == '\x03') {
      puVar2 = (undefined2 *)(int)(short)extraout_A0[0x2f];
      puVar2[7] = puVar2[7] & 1;
      puVar2[7] = puVar2[7] | 0x16;
      *puVar2 = 10;
      *(byte *)(puVar2 + 0x2c) = *(byte *)(puVar2 + 0x2c) & 0x7f;
      *(byte *)((int)puVar2 + 0x6f) = *(byte *)((int)puVar2 + 0x6f) | 0x80;
      *(byte *)((int)puVar2 + 0x6f) = *(byte *)((int)puVar2 + 0x6f) & 0xfb;
      *(byte *)((int)puVar2 + 0x6f) = *(byte *)((int)puVar2 + 0x6f) & 0xf7;
      *(byte *)((int)puVar2 + 0x6f) = *(byte *)((int)puVar2 + 0x6f) & 0xfd;
      *(byte *)((int)puVar2 + 0x6f) = *(byte *)((int)puVar2 + 0x6f) & 0xbf;
      puVar2[0x28] = puVar2[0x1c];
      puVar2[0x1c] = 0;
      *(undefined4 *)(puVar2 + 0x26) = *(undefined4 *)(extraout_A0 + 0x26);
      puVar2[0x26] = puVar2[0x26] + 2;
      puVar2[0x46] = 3;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
      extraout_A0[0x2f] = 0;
      puVar2[0x30] = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x2e] = 0x14;
      extraout_A0[0x67] = 0;
      *extraout_A0 = 2;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      return;
    }
    *(undefined1 *)((int)extraout_A0 + 0xd1) = 0x1e;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 8;
    iVar3 = (int)(short)extraout_A0[0x2f];
    *(short *)(iVar3 + 0x60) = (short)extraout_A0;
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) | 4;
    extraout_A0[0x31] = 0x703;
    *(undefined2 *)(iVar3 + 0x36) = 0x606;
    *(ushort *)(iVar3 + 0x36) = *(ushort *)(iVar3 + 0x36) & 0xc03f;
    extraout_A0[0x32] = *(undefined2 *)(iVar3 + 0x40);
    extraout_A0[0x33] = *(undefined2 *)(iVar3 + 0x44);
    extraout_A0[0x33] = extraout_A0[0x33] + -0x60;
  }
  return;
}

/* 0x21618 ia4A_prepara_salto_alto */
void ia4A_prepara_salto_alto(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *extraout_A0 = 0x32;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x3e;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfff80000;
    *(undefined4 *)(extraout_A0 + 0x24) = 0x30000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    }
  }
  return;
}

/* 0x21656 ia4A_salto_alto */
void ia4A_salto_alto(void)

{
  byte bVar1;
  int iVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int unaff_A2;
  
  rotina_2577C();
  alvo_vulneravel_mais_proximo();
  rotina_216B4();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_00 + 0x50) = *(undefined4 *)(extraout_A0_00 + 0x48);
  iVar2 = *(int *)(extraout_A0_00 + 0x4c) + 0x8000;
  *(int *)(extraout_A0_00 + 0x4c) = iVar2;
  *(int *)(extraout_A0_00 + 0x3c) = iVar2 + *(int *)(extraout_A0_00 + 0x3c);
  if (*(short *)(extraout_A0_00 + 0x3c) < 0) {
    return;
  }
  som_poe_na_fila();
  *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
  if (unaff_D3w < 6) {
    *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
    bVar1 = aleatorio_ate();
    if (bVar1 < 0x32) {
      *extraout_A0 = 0x16;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x48;
      extraout_A0[0x2e] = 0x14;
    }
    else {
      *extraout_A0 = 0x1e;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x4e;
    }
    *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) & 0xfe;
    if ((short)extraout_A0[0x20] <= *(short *)(unaff_A2 + 0x40)) {
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) | 1;
    }
    return;
  }
  if (0xf < unaff_D2w) {
    extraout_A0_01[0x67] = 0;
    *extraout_A0_01 = 2;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    return;
  }
  if (*(char *)((int)extraout_A0_01 + 0xdf) == '\0') {
    return;
  }
  *(undefined1 *)(extraout_A0_01 + 0x4d) = 0;
  iVar2 = -0x100000;
  extraout_A0_01[0x68] = 0;
  if (*(ushort *)(unaff_A2 + 0x44) < (ushort)extraout_A0_01[0x22]) {
    iVar2 = 0x100000;
    extraout_A0_01[0x68] = 1;
  }
  if (unaff_D3w < 0x10) {
    *extraout_A0_01 = 0x36;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 0x4a;
    if (extraout_A0_01[0x68] != 0) {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x4c;
    }
    return;
  }
  *(int *)(extraout_A0_01 + 0x48) = *(int *)(unaff_A2 + 0x44) + iVar2;
  *extraout_A0_01 = 0x18;
  extraout_A0_01[7] = extraout_A0_01[7] & 1;
  extraout_A0_01[7] = extraout_A0_01[7];
  extraout_A0_01[0x67] = 0;
  return;
}

/* 0x216B4 rotina_216B4 */
void rotina_216B4(void)

{
  ushort uVar1;
  int in_A0;
  undefined2 *unaff_A2;
  
  uVar1 = (unaff_A2[0x20] - *(short *)(in_A0 + 0x40)) + 0x10;
  if ((((-1 < (short)uVar1) && (uVar1 < 0x20)) &&
      (uVar1 = (unaff_A2[0x22] - *(short *)(in_A0 + 0x44)) + 0x10, -1 < (short)uVar1)) &&
     (uVar1 < 0x20)) {
    *(undefined4 *)(in_A0 + 0x3c) = 0xffc80000;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
    }
    *(undefined2 *)(in_A0 + 0x60) = 0;
    *(short *)(in_A0 + 0x5e) = (short)unaff_A2;
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = (short)in_A0;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xfe;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0xfe;
    if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
      *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 1;
    }
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x20;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0xdf;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x10;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xef;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0xc;
    *unaff_A2 = 0xc;
  }
  return;
}

/* 0x2175A ia4A_levanta_da_pisada_a */
void ia4A_levanta_da_pisada_a(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x2f] = 0;
    *extraout_A0 = 0x38;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1c;
    som_poe_na_fila();
    sVar1 = -0x70;
    if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
      sVar1 = 0x70;
    }
    *(short *)(extraout_A0_00 + 0x40) = sVar1 + *(short *)(extraout_A0_00 + 0x40);
  }
  return;
}

/* 0x217A4 ia4A_levanta_da_pisada_b */
void ia4A_levanta_da_pisada_b(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x217BC ia4A_atingido */
void ia4A_atingido(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  int iVar3;
  
  rotina_2577C();
  if (1 < *(byte *)((int)extraout_A0 + 0xdf)) {
    iVar3 = (int)(short)extraout_A0[0x30];
    if (iVar3 != (short)extraout_A0[0x4b]) {
      extraout_A0[0x4b] = extraout_A0[0x30];
      *(undefined1 *)((int)extraout_A0 + 0x95) = 0;
      *(undefined1 *)(extraout_A0 + 0x4c) = 0;
    }
    bVar1 = *(byte *)(iVar3 + 0x58) & 2;
    if (((bVar1 != *(byte *)(extraout_A0 + 0x4c)) &&
        (*(byte *)(extraout_A0 + 0x4c) = bVar1, bVar1 != 0)) &&
       (*(char *)((int)extraout_A0 + 0x95) = *(char *)((int)extraout_A0 + 0x95) + '\x01',
       *(char *)((int)extraout_A0 + 0x95) == '\x03')) {
      extraout_A0[0x4b] = 0;
      *extraout_A0 = 0x16;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x48;
      extraout_A0[0x2e] = 0x14;
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) & 0xfe;
      if ((short)extraout_A0[0x20] <= *(short *)(iVar3 + 0x40)) {
        *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) | 1;
      }
      return;
    }
  }
  puVar2 = extraout_A0;
  if (0x11 < (ushort)extraout_A0[7]) {
    rotina_2598A();
    puVar2 = extraout_A0_00;
  }
  if ((*(byte *)((int)puVar2 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar2 + 0xf) & 1) != 0) {
      if ((*(byte *)(puVar2 + 0x2c) & 0x10) != 0) goto LAB_00021852;
      puVar2[0x67] = 0;
      puVar2[0x68] = 0;
      puVar2[7] = puVar2[7] & 1;
      puVar2[7] = puVar2[7];
      *puVar2 = 2;
    }
    return;
  }
LAB_00021852:
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7] | 0xc;
  *puVar2 = 0xc;
  return;
}

/* 0x21882 ia4A_atira */
void ia4A_atira(void)

{
  int iVar1;
  char cVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if ((!(bool)in_CF) &&
     (((*(byte *)(extraout_A0 + 0xf) & 1) == 0 || (*(char *)(extraout_A0 + 0x68) != '\0')))) {
    if ((extraout_A0[0xc] == 2) && (extraout_A0[0xb] == 1)) {
      cVar2 = *(char *)(extraout_A0 + 0x68);
      bVar3 = cVar2 == '\0';
      *(char *)(extraout_A0 + 0x68) = cVar2 + -1;
      aloca_efeito();
      if (!bVar3) {
        unaff_A2[6] = *(undefined2 *)(extraout_A0_00 + 0xc);
        *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
        unaff_A2[5] = 0x82aa;
        *unaff_A2 = 0x40;
        unaff_A2[7] = *(undefined2 *)(extraout_A0_00 + 0xe);
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x5e;
        mira_no_alvo();
        iVar1 = *(int *)(extraout_A0_01 + 0x4c);
        *(int *)(unaff_A2 + 0x24) = *(int *)(extraout_A0_01 + 0x48) << 2;
        *(int *)(unaff_A2 + 0x26) = iVar1 << 2;
        *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_01 + 0x40);
        *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_01 + 0x44);
        *(undefined4 *)(unaff_A2 + 0x1e) = 0xffa80000;
        unaff_A2[0x18] = 4;
        *(undefined4 *)(unaff_A2 + 0x48) = 0xfffe0000;
        *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
        rotina_21A04();
        rotina_219BC();
        som_poe_na_fila();
      }
      return;
    }
    return;
  }
  extraout_A0[0x67] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x2194E ia4A_bala */
void ia4A_bala(void)

{
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xfd;
  colisao_golpe_b();
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x3c) + 0x10000;
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(extraout_A0 + 0x4c);
  if ((*(byte *)(extraout_A0 + 0x58) & 2) == 0) {
    if (*(short *)(extraout_A0 + 0x3c) < 0) {
      return;
    }
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
  }
  *(undefined1 *)(extraout_A0 + 0x6d) = 1;
  som_poe_na_fila();
  *extraout_A0_00 = 0xe;
  extraout_A0_00[6] = 0x9e;
  extraout_A0_00[5] = 0x85ab;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x14;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
  *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) | 0x80;
  extraout_A0_00[0x22] = extraout_A0_00[0x22] + 8;
  extraout_A0_00[0x1e] = extraout_A0_00[0x1e] + -8;
  extraout_A0_00[7] = 6;
  extraout_A0_00[8] = 0xffff;
  extraout_A0_00[0x34] = 0;
  return;
}

/* 0x21988 ia4A_clarao */
void ia4A_clarao(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(undefined1 *)((int)in_A0 + 0x59) = 0;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x219BC rotina_219BC */
void rotina_219BC(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
    *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
    unaff_A2[5] = 0x82aa;
    *unaff_A2 = 0x42;
    unaff_A2[7] = *(undefined2 *)(extraout_A0 + 0xe);
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x5c;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0xffa00000;
  }
  return;
}

/* 0x21A04 rotina_21A04 */
void rotina_21A04(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
    *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
    unaff_A2[5] = 0x8318;
    *unaff_A2 = 0x48;
    unaff_A2[7] = *(undefined2 *)(extraout_A0 + 0xe);
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x60;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0;
    unaff_A2[0x30] = (short)unaff_A2;
    unaff_A2[0x30] = (short)unaff_A2;
    *(undefined1 *)((int)unaff_A2 + 0x6d) = 0;
  }
  return;
}

/* 0x21A56 ia4A_rastro */
void ia4A_rastro(void)

{
  undefined2 *in_A0;
  int iVar1;
  
  iVar1 = (int)(short)in_A0[0x30];
  if (*(char *)(iVar1 + 0x6d) == '\0') {
    *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(in_A0 + 0x22) = *(undefined4 *)(iVar1 + 0x44);
    return;
  }
  *(undefined1 *)((int)in_A0 + 0x59) = 0;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x21A70 ia4A_capacete */
void ia4A_capacete(void)

{
  ushort uVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  int iVar3;
  
  *(byte *)(in_A0 + 0x68) = *(byte *)(in_A0 + 0x68) ^ 1;
  iVar3 = (int)*(short *)(in_A0 + 0x60);
  *(undefined4 *)(in_A0 + 0x40) = *(undefined4 *)(iVar3 + 0x40);
  *(undefined4 *)(in_A0 + 0x44) = *(undefined4 *)(iVar3 + 0x44);
  *(short *)(in_A0 + 0x44) = *(short *)(in_A0 + 0x44) + 1;
  *(undefined4 *)(in_A0 + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
  *(short *)(in_A0 + 0x3c) = *(short *)(in_A0 + 0x3c) + -1;
  uVar1 = *(ushort *)(iVar3 + 0xe);
  *(ushort *)(in_A0 + 0xe) = uVar1;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
  cVar2 = (&UNK_00021adc)[(short)(uVar1 >> 1)];
  if (cVar2 < '\0') {
    *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  }
  else {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
    if ((*(byte *)(in_A0 + 0x68) & 1) != 0) {
      *(ushort *)(in_A0 + 0xe) = (short)cVar2 | *(ushort *)(in_A0 + 0xe);
      return;
    }
    *(ushort *)(in_A0 + 0xe) = (short)cVar2 | *(ushort *)(in_A0 + 0xe);
    avanca_animacao();
    in_A0 = extraout_A0;
  }
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
  return;
}

/* 0x21B34 ia4A_desliza_no_ar */
void ia4A_desliza_no_ar(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x1e) = 0xfff00000;
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 != 0) {
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
    return;
  }
  in_A0[0x67] = 0;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return;
}

/* 0x21B52 ia4A_espera_a_troca_de_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia4A_espera_a_troca_de_cena(void)

{
  char cVar1;
  int extraout_A0;
  int in_A0;
  int extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar2;
  
  cVar1 = *(char *)(in_A0 + 0x99) + -1;
  *(char *)(in_A0 + 0x99) = cVar1;
  if ((cVar1 < '\0') && (_DAT_00ff886c == 0)) {
    Ram00c00004 = _UNK_00021bd2;
    nemesis_para_vram();
    Ram00c00004 = *(undefined4 *)(extraout_A1 + 4);
    nemesis_para_vram();
    paleta_carrega();
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
    *(undefined1 *)(in_A0 + 0x94) = 1;
    uVar2 = 0;
    rotina_211CA();
    aloca_efeito();
    if (!(bool)uVar2) {
      unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
      unaff_A2[0x30] = (short)extraout_A0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
      unaff_A2[5] = 0x82aa;
      *unaff_A2 = 0x3c;
    }
    return;
  }
  return;
}

/* 0x21BC2 ia4A_fim_da_queda */
void ia4A_fim_da_queda(void)

{
  int iVar1;
  ushort unaff_D3w;
  undefined2 *in_A0;
  int unaff_A2;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  if (*(char *)((int)in_A0 + 0xdf) == '\0') {
    return;
  }
  *(undefined1 *)(in_A0 + 0x4d) = 0;
  iVar1 = -0x100000;
  in_A0[0x68] = 0;
  if (*(ushort *)(unaff_A2 + 0x44) < (ushort)in_A0[0x22]) {
    iVar1 = 0x100000;
    in_A0[0x68] = 1;
  }
  if (unaff_D3w < 0x10) {
    *in_A0 = 0x36;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x4a;
    if (in_A0[0x68] != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x4c;
    }
    return;
  }
  *(int *)(in_A0 + 0x48) = *(int *)(unaff_A2 + 0x44) + iVar1;
  *in_A0 = 0x18;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  in_A0[0x67] = 0;
  return;
}

/* 0x21C00 ia4A_morrendo */
void ia4A_morrendo(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  bool bVar2;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  if (*(char *)(in_A0 + 0x95) < '\0') {
    DAT_fffff60d = 1;
    rotina_21C7A();
    in_A0 = extraout_A0;
  }
  else {
    DAT_00ff8815 = 1;
  }
  *(undefined1 *)(in_A0 + 0x6c) = 0;
  if ((*(byte *)(in_A0 + 0xde) & 4) != 0) {
    DAT_fffff519 = 1;
  }
  if ((*(byte *)(in_A0 + 0xde) & 0x10) != 0) {
    DAT_fffff520 = 1;
  }
  if (*(char *)(in_A0 + 0x59) != '\0') {
    *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(in_A0 + 0x6f) & 4) != 0) {
    if (((*(byte *)(in_A0 + 0x89) & 0x10) != 0) || (*(short *)(in_A0 + 0x3c) < 0)) {
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
      }
      else {
        *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
      }
      *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
      iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
      *(int *)(in_A0 + 0x4c) = iVar1;
      if (iVar1 < 0) {
        return;
      }
    }
    bVar2 = false;
    if ((-1 < *(short *)(in_A0 + 0x3c)) &&
       (((rotina_2447C(), !bVar2 || ((*(byte *)(extraout_A0_01 + 0x89) & 0x10) == 0)) ||
        (0x7f < *(ushort *)(extraout_A0_01 + 0x3c))))) {
      rotina_052C4();
      extraout_A0_02[0x2f] = 0;
      extraout_A0_02[0x30] = 0;
      *(undefined1 *)(extraout_A0_02 + 0x2c) = 0;
      *extraout_A0_02 = 8;
      extraout_A0_02[0x34] = 0x3c;
      extraout_A0_02[0x68] = 0;
      extraout_A0_02[0x34] = 100;
    }
    return;
  }
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
  }
  else {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
  }
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar1;
  if (-1 < iVar1) {
    if (((*(byte *)(in_A0 + 0x89) & 0x10) != 0) && (-1 < *(short *)(in_A0 + 0x3c))) {
      if (0x80 < *(ushort *)(in_A0 + 0x3c)) {
        *(undefined1 *)(in_A0 + 0x89) = 0;
        *(undefined2 *)(in_A0 + 0x8a) = 0;
        *(undefined1 *)(in_A0 + 0x6c) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_03 = 0;
        *(undefined1 *)(extraout_A0_03 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_03 + 0x2c) = 0;
        extraout_A0_03[0x2f] = 0;
        extraout_A0_03[0x30] = 0;
        return;
      }
      return;
    }
    bVar2 = false;
    if (-1 < *(short *)(in_A0 + 0x3c)) {
      rotina_2447C();
      if (bVar2) {
        return;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 8;
      *(undefined2 *)(extraout_A0_00 + 0x62) = 0x1509;
      *(short *)(extraout_A0_00 + 0x8c) = *(short *)(extraout_A0_00 + 0x8c) >> 1;
      *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfffe4000;
      if (*(short *)(extraout_A0_00 + 0xc) == 0x18) {
        if ((*(ushort *)(extraout_A0_00 + 0xe) & 0xfffe) != 0x44) {
          *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
          *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x16;
        }
        return;
      }
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x16;
      return;
    }
  }
  return;
}

/* 0x21C2A ia4A_cai_a_armadura */
int ia4A_cai_a_armadura(void)

{
  short sVar1;
  int in_D0;
  int iVar2;
  uint uVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  if (-1 < *(char *)((int)in_A0 + 0x95)) {
    *in_A0 = 0x4a;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x18;
    return in_D0;
  }
  *(undefined1 *)(in_A0 + 0x36) = 0;
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (-1 < sVar1) {
    return in_D0;
  }
  in_A0[0x68] = 0;
  iVar2 = 0x217;
  if (in_A0[6] != 0x1c) {
    uVar3 = aleatorio_byte();
    iVar2 = (uVar3 & 1) + 0x20a;
    in_A0 = extraout_A0;
  }
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 != 0) {
    if ((*(byte *)((int)in_A0 + 0x69) & 2) != 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
      return iVar2;
    }
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    return iVar2;
  }
  DAT_fffff60a = 0;
  DAT_fffff55c = DAT_fffff55c + -1;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x2f] = 0;
  in_A0[0x30] = 0;
  return iVar2;
}

/* 0x21C4A ia4A_ajoelha */
void ia4A_ajoelha(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 0x4c;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *(undefined4 *)(in_A0 + 0x1e) = 0xfff00000;
    *(undefined1 *)((int)in_A0 + 0x99) = 0;
    *(undefined1 *)((int)in_A0 + 0x95) = 0;
  }
  return;
}

/* 0x21C76 ia4A_troca_de_forma */
void ia4A_troca_de_forma(void)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar5;
  
  rotina_21D16();
  cVar2 = *(char *)(extraout_A0 + 0x99) + -1;
  *(char *)(extraout_A0 + 0x99) = cVar2;
  if (cVar2 < '\0') {
    *(undefined1 *)(extraout_A0 + 0x99) = 4;
    if (-1 < *(char *)(extraout_A0 + 0x95)) {
      *(undefined1 *)(extraout_A0 + 0x99) = 10;
    }
    bVar4 = *(char *)(extraout_A0 + 0x98) + 1;
    if (4 < bVar4) {
      bVar4 = 0;
    }
    *(byte *)(extraout_A0 + 0x98) = bVar4;
    bVar5 = false;
    rotina_21DC8();
    if (!bVar5) {
      *(undefined2 *)(unaff_A2 + 0xc) = *(undefined2 *)(extraout_A0_00 + 0xc);
      *(undefined1 *)(unaff_A2 + 0x1e) = 0x1c;
      uVar1 = *(uint *)(extraout_A0_00 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(extraout_A0_00 + 0x44);
      *(undefined4 *)(unaff_A2 + 0x3c) = *(undefined4 *)(extraout_A0_00 + 0x3c);
      sVar3 = (ushort)*(byte *)(extraout_A0_00 + 0x98) << 2;
      *(short *)(unaff_A2 + 0x3c) = *(short *)(&UNK_00021d02 + sVar3) + *(short *)(unaff_A2 + 0x3c);
      *(uint *)(unaff_A2 + 0x40) =
           (uint)(ushort)(*(short *)(&UNK_00021d04 + sVar3) + (short)(uVar1 >> 0x10)) << 0x10 |
           uVar1 & 0xffff;
      som_poe_na_fila();
      rotina_22654();
    }
    return;
  }
  return;
}

/* 0x21C7A rotina_21C7A */
void rotina_21C7A(void)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  byte bVar4;
  int in_A0;
  int extraout_A0;
  int unaff_A2;
  bool bVar5;
  
  cVar2 = *(char *)(in_A0 + 0x99) + -1;
  *(char *)(in_A0 + 0x99) = cVar2;
  if (cVar2 < '\0') {
    *(undefined1 *)(in_A0 + 0x99) = 4;
    if (-1 < *(char *)(in_A0 + 0x95)) {
      *(undefined1 *)(in_A0 + 0x99) = 10;
    }
    bVar4 = *(char *)(in_A0 + 0x98) + 1;
    if (4 < bVar4) {
      bVar4 = 0;
    }
    *(byte *)(in_A0 + 0x98) = bVar4;
    bVar5 = false;
    rotina_21DC8();
    if (!bVar5) {
      *(undefined2 *)(unaff_A2 + 0xc) = *(undefined2 *)(extraout_A0 + 0xc);
      *(undefined1 *)(unaff_A2 + 0x1e) = 0x1c;
      uVar1 = *(uint *)(extraout_A0 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(extraout_A0 + 0x44);
      *(undefined4 *)(unaff_A2 + 0x3c) = *(undefined4 *)(extraout_A0 + 0x3c);
      sVar3 = (ushort)*(byte *)(extraout_A0 + 0x98) << 2;
      *(short *)(unaff_A2 + 0x3c) = *(short *)(&UNK_00021d02 + sVar3) + *(short *)(unaff_A2 + 0x3c);
      *(uint *)(unaff_A2 + 0x40) =
           (uint)(ushort)(*(short *)(&UNK_00021d04 + sVar3) + (short)(uVar1 >> 0x10)) << 0x10 |
           uVar1 & 0xffff;
      som_poe_na_fila();
      rotina_22654();
    }
    return;
  }
  return;
}

/* 0x21D16 rotina_21D16 */
void rotina_21D16(void)

{
  undefined2 *extraout_A0;
  int extraout_A0_00;
  bool bVar1;
  
  bVar1 = false;
  rotina_21DA6();
  if ((bVar1) &&
     (*(char *)((int)extraout_A0 + 0x95) = *(char *)((int)extraout_A0 + 0x95) + '\x01',
     3 < *(byte *)((int)extraout_A0 + 0x95))) {
    *extraout_A0 = 6;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    extraout_A0[0x46] = 2;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffac400;
    *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    *(undefined1 *)((int)extraout_A0 + 0x95) = 0xff;
    *(undefined1 *)((int)extraout_A0 + 0x99) = 0;
    *(undefined1 *)(extraout_A0 + 0x4c) = 0;
    return;
  }
  mira_no_alvo();
  *(int *)(extraout_A0_00 + 0x50) = *(int *)(extraout_A0_00 + 0x48) * 2;
  *(int *)(extraout_A0_00 + 0x54) = *(int *)(extraout_A0_00 + 0x4c) * 2;
  return;
}

/* 0x21DA6 rotina_21DA6 */
void rotina_21DA6(void)

{
  return;
}

/* 0x21DC6 ia4A_nada */
void ia4A_nada(void)

{
  return;
}

/* 0x21DC8 rotina_21DC8 */
void rotina_21DC8(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xffffe700;
  sVar1 = 5;
  do {
    if (*psVar2 == 0) {
      psVar2[8] = -1;
      psVar2[0x28] = 0;
      psVar2[0x29] = 0;
      psVar2[0x2a] = 0;
      psVar2[0x2b] = 0;
      psVar2[0x1c] = 0;
      psVar2[0x1d] = 0;
      psVar2[0x1e] = 0;
      psVar2[0x1f] = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      *(undefined1 *)(psVar2 + 0x2c) = 0;
      *(undefined1 *)((int)psVar2 + 0x6f) = 0;
      *(undefined1 *)((int)psVar2 + 0x5b) = 0;
      *(undefined1 *)(psVar2 + 0x2d) = 0;
      *(undefined1 *)((int)psVar2 + 0x89) = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      return;
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x21E28 rotina_21E28 */
undefined8 rotina_21E28(void)

{
  short sVar1;
  undefined4 in_D0;
  undefined4 in_D1;
  int in_A0;
  
  if (*(short *)(in_A0 + 0xd8) != 0) {
    sVar1 = *(short *)(*(int *)(in_A0 + 0xd8) + 0x40);
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
    *(ushort *)(in_A0 + 0xe) =
         (ushort)(-1 < (short)(sVar1 - *(short *)(in_A0 + 0x40))) | *(ushort *)(in_A0 + 0xe);
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x21E5E rotina_21E5E */
void rotina_21E5E(void)

{
  ushort in_D1w;
  int in_A0;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  return;
}

/* 0x21E70 ia3E_atingido */
void ia3E_atingido(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  
  rotina_2577C();
  puVar2 = extraout_A0;
  if (0x11 < (ushort)extraout_A0[7]) {
    rotina_2598A();
    puVar2 = extraout_A0_00;
  }
  if ((*(byte *)((int)puVar2 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar2 + 0xf) & 1) == 0) {
      if ((puVar2[0xc] == 8) && (puVar2[0xb] == 1)) {
        sVar1 = 6;
        if ((*(byte *)((int)puVar2 + 0xf) & 1) != 0) {
          sVar1 = -6;
        }
        if (((*(byte *)((short)puVar2[0x30] + 0x89) & 1) == 0) &&
           ((*(ushort *)((short)puVar2[0x30] + 0xe) & 0xfffe) != 0x62)) {
          puVar2[0x28] = sVar1 + puVar2[0x28];
        }
      }
      puVar2[0x1c] = *(undefined2 *)((short)(puVar2[0xc] * 2) + 0x21f10);
      return;
    }
    if ((*(byte *)(puVar2 + 0x2c) & 0x10) == 0) {
      puVar2[0x67] = 0;
      puVar2[0x68] = 0;
      puVar2[7] = puVar2[7] & 1;
      puVar2[7] = puVar2[7];
      *puVar2 = 2;
      return;
    }
  }
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7] | 0xc;
  *puVar2 = 0xc;
  return;
}

/* 0x21F22 rotina_21F22 */
void rotina_21F22(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    som_poe_na_fila();
    return;
  }
  return;
}

/* 0x21FB2 rotina_21FB2 */
void rotina_21FB2(void)

{
  short sVar1;
  ushort in_D1w;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xce) = 8;
  *(undefined2 *)(in_A0 + 0xd6) = 0x10;
  if (unaff_D3w < 2) {
    in_D1w = (ushort)DAT_fffff608;
  }
  *(ushort *)(in_A0 + 0xd2) = (in_D1w & 2) << 2;
  sVar1 = aleatorio_ate();
  *(short *)(extraout_A0 + 0xd0) = sVar1 + 0x14;
  return;
}

/* 0x21FE4 rotina_21FE4 */
void rotina_21FE4(void)

{
  short sVar1;
  int extraout_A0;
  undefined *puVar2;
  bool bVar3;
  
  sVar1 = 1;
  puVar2 = &DAT_ffffdf00;
  do {
    bVar3 = false;
    if ((((*(short *)(puVar2 + 0x5c) == 0) && ((puVar2[0x58] & 0x80) != 0)) &&
        (rotina_11B18(), bVar3)) && ((fora_da_tela(), !bVar3 && (*(short *)(puVar2 + 0x20) != 0))))
    {
      if ((-1 < (short)(*(short *)(extraout_A0 + 0x2a) - *(short *)(puVar2 + 0x20))) &&
         ((short)(*(short *)(extraout_A0 + 0x28) - *(short *)(puVar2 + 0x22)) < 0)) {
        if ((-1 < (short)(*(short *)(extraout_A0 + 0x2e) - *(short *)(puVar2 + 0x24))) &&
           ((short)(*(short *)(extraout_A0 + 0x2c) - *(short *)(puVar2 + 0x26)) < 0)) {
          *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 4;
          *(undefined2 *)(puVar2 + 100) = *(undefined2 *)(puVar2 + 0x20);
          if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
            *(undefined2 *)(puVar2 + 100) = *(undefined2 *)(puVar2 + 0x22);
          }
          *(undefined2 *)(puVar2 + 0x66) = *(undefined2 *)(puVar2 + 0x24);
          puVar2[0x58] = puVar2[0x58] | 8;
          *(undefined2 *)(puVar2 + 0x62) = 0x303;
          *(short *)(extraout_A0 + 0x60) = (short)puVar2;
        }
      }
    }
    puVar2 = puVar2 + 0x100;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x2209C rotina_2209C */
undefined8 rotina_2209C(void)

{
  ushort uVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *in_A1;
  int unaff_A2;
  ushort *puVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  bool bVar12;
  
  if ((DAT_fffff50c != 8) &&
     (DAT_fffff50b = DAT_fffff50b - 1, (short)((ushort)DAT_fffff50b << 8) < 0)) {
    DAT_fffff50b = (byte)in_D0;
    if (DAT_fffff50c == 0) {
      sVar2 = 0xe;
      puVar9 = (ushort *)(unaff_A2 + 2);
      puVar10 = (undefined4 *)0xfffff626;
      do {
        *puVar10 = *(undefined4 *)puVar9;
        sVar2 = sVar2 + -1;
        puVar9 = puVar9 + 2;
        puVar10 = puVar10 + 1;
      } while (sVar2 != -1);
    }
    puVar11 = (ushort *)0xfffff626;
    sVar2 = 0xe;
    puVar9 = (ushort *)(unaff_A2 + 2);
    do {
      in_A1 = in_A1 + 1;
      sVar3 = 2;
      uVar4 = 0;
      uVar8 = 0;
      do {
        uVar1 = *puVar11 >> (uVar4 & 0x3f) & 0xf;
        uVar5 = (ushort)DAT_fffff50c;
        sVar6 = (*in_A1 >> (uVar4 & 0x3f) & 0xf) - uVar1;
        bVar12 = sVar6 < 0;
        if (bVar12) {
          sVar6 = -sVar6;
        }
        uVar7 = 0;
        do {
          uVar7 = sVar6 + uVar7;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffff);
        uVar5 = uVar7 >> 3 & 0xfffe;
        if (bVar12) {
          uVar5 = -uVar5;
        }
        uVar8 = uVar1 + uVar5 << (uVar4 & 0x3f) | uVar8;
        uVar4 = uVar4 + 4;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      *puVar9 = uVar8;
      puVar11 = puVar11 + 1;
      sVar2 = sVar2 + -1;
      puVar9 = puVar9 + 1;
    } while (sVar2 != -1);
    DAT_fffff500 = 1;
    DAT_fffff50c = DAT_fffff50c + 1;
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x22146 rotina_22146 */
int rotina_22146(void)

{
  int in_D0;
  int iVar1;
  short in_D1w;
  
  iVar1 = 0;
  do {
    iVar1 = (in_D0 >> 2) + iVar1;
    in_D1w = in_D1w + -1;
  } while (in_D1w != -1);
  return iVar1;
}

/* 0x22154 rotina_22154 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22154(void)

{
  byte *pbVar1;
  byte bVar2;
  byte extraout_D1b;
  short unaff_D4w;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar4;
  
  if ((DAT_fffff509 != '\0') && ((*(byte *)(in_A0 + 0x58) & 0x10) != 0)) {
    bVar2 = aleatorio_ate();
    if (bVar2 < extraout_D1b) {
      sVar3 = *(short *)(extraout_A0 + 0x60);
      pbVar1 = (byte *)(sVar3 + 0x58);
      *pbVar1 = *pbVar1 & 0xdf;
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xdf;
      rotina_2219C();
      if ((*(byte *)(extraout_A0_00 + 0x58) & 0x20) == 0) {
        pbVar1 = (byte *)(sVar3 + 0x58);
        *pbVar1 = *pbVar1 | 0x20;
      }
      return;
    }
  }
  rotina_2219C();
  if ((((_DAT_ffffe000 != 0) && (_DAT_ffffe000 < 0x58)) && (_DAT_ffffe05c == 0)) &&
     ((((DAT_ffffe058 & 0x80) != 0 && ((DAT_ffffe058 & 0x10) == 0)) && ((DAT_ffffe058 & 0x20) == 0))
     )) {
    bVar4 = false;
    if (sRamffffe03c == 0) {
      rotina_11B18();
      if (bVar4) {
        fora_da_tela();
        if (!bVar4) {
          sVar3 = sRamffffe040 - *(short *)(extraout_A0_01 + 0x40);
          if (sVar3 < 0) {
            sVar3 = -sVar3;
          }
          if (sVar3 <= unaff_D4w) {
            DAT_ffffe058 = DAT_ffffe058 & 0xfe;
            if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
              DAT_ffffe058 = DAT_ffffe058 | 1;
            }
            *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 0x20;
            DAT_ffffe058 = DAT_ffffe058 | 0x10;
            *(undefined2 *)(extraout_A0_01 + 0x5e) = 0xe000;
            *(undefined2 *)(extraout_A0_01 + 0x60) = 0;
            uRamffffe060 = (undefined2)extraout_A0_01;
            uRamffffe05e = 0;
          }
        }
      }
    }
  }
  return;
}

/* 0x2219C rotina_2219C */
void rotina_2219C(void)

{
  short unaff_D4w;
  short sVar1;
  int extraout_A0;
  ushort *unaff_A3;
  bool bVar2;
  
  if ((((*unaff_A3 != 0) && (*unaff_A3 < 0x58)) && (unaff_A3[0x2e] == 0)) &&
     ((((unaff_A3[0x2c] & 0x8000) != 0 && ((unaff_A3[0x2c] & 0x1000) == 0)) &&
      (((unaff_A3[0x2c] & 0x2000) == 0 && (bVar2 = false, unaff_A3[0x1e] == 0)))))) {
    rotina_11B18();
    if (bVar2) {
      fora_da_tela();
      if (!bVar2) {
        sVar1 = unaff_A3[0x20] - *(short *)(extraout_A0 + 0x40);
        if (sVar1 < 0) {
          sVar1 = -sVar1;
        }
        if (sVar1 <= unaff_D4w) {
          *(byte *)(unaff_A3 + 0x2c) = *(byte *)(unaff_A3 + 0x2c) & 0xfe;
          if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
            *(byte *)(unaff_A3 + 0x2c) = *(byte *)(unaff_A3 + 0x2c) | 1;
          }
          *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x20;
          *(byte *)(unaff_A3 + 0x2c) = *(byte *)(unaff_A3 + 0x2c) | 0x10;
          *(short *)(extraout_A0 + 0x5e) = (short)unaff_A3;
          *(undefined2 *)(extraout_A0 + 0x60) = 0;
          unaff_A3[0x30] = (ushort)extraout_A0;
          unaff_A3[0x2f] = 0;
        }
      }
    }
  }
  return;
}

/* 0x22230 rotina_22230 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22230(void)

{
  undefined4 uVar1;
  
  if (_DAT_fffff644 != 0) {
    _DAT_fffff644 = _DAT_fffff644 + -1;
    Ram00a11100 = 0x100;
    Ram00c00004 = uRamfffff650;
    Ram00c00004 = uRamfffff654;
    Ram00c00004 = uRamfffff658;
    _DAT_fffff700 = uRamfffff65a;
    uVar1 = _DAT_fffff700;
    _DAT_fffff700 = (undefined2)((uint)uRamfffff65a >> 0x10);
    Ram00c00004 = _DAT_fffff700;
    _DAT_fffff702 = (undefined2)uRamfffff65a;
    Ram00c00004 = _DAT_fffff702;
    Ram00a11100 = 0;
    _DAT_fffff700 = uVar1;
  }
  return;
}

/* 0x22268 rotina_22268 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_22268(void)

{
  ushort uVar1;
  ushort uVar2;
  
  if (_DAT_fffff644 != 0) {
    uVar1 = _DAT_fffff646;
    if (_DAT_fffff644 == 1) {
      uVar1 = _DAT_fffff64e;
    }
    uRamfffff650 = CONCAT22(uVar1 >> 1,uVar1 >> 9) & 0xffffff | 0x93009400;
    uVar2 = (ushort)((int)(_DAT_fffff648 | 0xff0000) >> 1);
    uRamfffff654 = CONCAT22(uVar2,uVar2 >> 8) & 0xffffff | 0x95009600;
    uRamfffff658 = 0x977f;
    uRamfffff65a = _DAT_fffff64c & 0x3fff | 0x4000;
    uRamfffff65c = _DAT_fffff64c >> 0xe | 0x80;
    _DAT_fffff648 = uVar1 + _DAT_fffff648;
    _DAT_fffff64c = uVar1 + _DAT_fffff64c;
  }
  return;
}

/* 0x222DE rotina_222DE */
void rotina_222DE(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)((int)in_A0 + 0x5b) = 0;
  *(undefined1 *)((int)in_A0 + 0x6f) = 0;
  *(undefined1 *)(in_A0 + 0x2d) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  return;
}

/* 0x222F8 rotina_222F8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_222F8(void)

{
  undefined4 in_D0;
  
  return in_D0;
}
