/* IA: Mr. A-Z e Robo X
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/17_ia_mr_a_z_robo_x_32.asm */

/* 0x1DAD6 obj_32_mr_a_z */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_32_mr_a_z(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  short *extraout_A0;
  ushort *extraout_A0_00;
  ushort *puVar7;
  
  musica_do_chefe_atrasada();
  uVar6 = (**(code **)((short)(*extraout_A0 * 2) + 0x1dae8))();
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0xfe;
  if ((extraout_A0_00[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*extraout_A0_00 & 0xfffe) == 0) {
    return *extraout_A0_00 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0_00;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = extraout_A0_00[7] & 0xfffe;
  uVar6 = extraout_A0_00[7] & 0xfffe;
  if (uVar3 == extraout_A0_00[8]) {
    if (((extraout_A0_00[0xf] & 0x200) != 0) ||
       (uVar4 = extraout_A0_00[0xb] - 1, extraout_A0_00[0xb] = uVar4, uVar4 != 0))
    goto LAB_00002cca;
    uVar6 = extraout_A0_00[0xc] - 1;
    extraout_A0_00[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(extraout_A0_00 + 9);
    extraout_A0_00[0xd] = extraout_A0_00[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0_00[6] & 0xfffe) * 2));
    extraout_A0_00[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(extraout_A0_00 + 9) = puVar7;
    extraout_A0_00[0xc] = *puVar7;
    extraout_A0_00[0xd] = 2;
  }
  uVar6 = extraout_A0_00[0xd];
  extraout_A0_00[0xe] = uVar6;
  extraout_A0_00[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)extraout_A0_00 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(extraout_A0_00 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (extraout_A0_00 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xfd;
  }
  if ((extraout_A0_00[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0_00 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    extraout_A0_00[0xd] = extraout_A0_00[0xd] + 6;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    extraout_A0_00[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((extraout_A0_00[0xb] == 1) && (extraout_A0_00[0xc] == 1)) {
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x1DB7C ia32_atingido */
void ia32_atingido(void)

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

/* 0x1DB80 ia32_morrendo */
void ia32_morrendo(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar2;
  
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
       (((rotina_2447C(), !bVar2 || ((*(byte *)(extraout_A0_00 + 0x89) & 0x10) == 0)) ||
        (0x7f < *(ushort *)(extraout_A0_00 + 0x3c))))) {
      rotina_052C4();
      extraout_A0_01[0x2f] = 0;
      extraout_A0_01[0x30] = 0;
      *(undefined1 *)(extraout_A0_01 + 0x2c) = 0;
      *extraout_A0_01 = 8;
      extraout_A0_01[0x34] = 0x3c;
      extraout_A0_01[0x68] = 0;
      extraout_A0_01[0x34] = 100;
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
        *extraout_A0_02 = 0;
        *(undefined1 *)(extraout_A0_02 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_02 + 0x2c) = 0;
        extraout_A0_02[0x2f] = 0;
        extraout_A0_02[0x30] = 0;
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
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 8;
      *(undefined2 *)(extraout_A0 + 0x62) = 0x1509;
      *(short *)(extraout_A0 + 0x8c) = *(short *)(extraout_A0 + 0x8c) >> 1;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0 + 0x54) = 0;
      *(undefined4 *)(extraout_A0 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0 + 0x4c) = 0xfffe4000;
      if (*(short *)(extraout_A0 + 0xc) == 0x18) {
        if ((*(ushort *)(extraout_A0 + 0xe) & 0xfffe) != 0x44) {
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x16;
        }
        return;
      }
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x16;
      return;
    }
  }
  return;
}

/* 0x1DB84 ia32_derrubado */
void ia32_derrubado(void)

{
  undefined2 uVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort extraout_D1w;
  uint extraout_D1;
  uint uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short sVar6;
  short *in_A0;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar7;
  short *extraout_A0_04;
  undefined2 *extraout_A0_05;
  short *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  short *extraout_A0_09;
  int extraout_A0_10;
  short *extraout_A0_11;
  short *extraout_A0_12;
  short *extraout_A0_13;
  int extraout_A0_14;
  short *extraout_A0_15;
  short *psVar8;
  int iVar9;
  undefined1 uVar10;
  bool bVar11;
  
  if (*(char *)((int)in_A0 + 0x59) != '\0') {
    *(char *)((int)in_A0 + 0x59) = *(char *)((int)in_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)((int)in_A0 + 0x89) & 0x10) != 0) {
LAB_0002428e:
    if ((((((*(byte *)(in_A0 + 0x6f) & 4) != 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0)) &&
         (in_A0[6] != 0x3a)) && (in_A0[6] != 0x3c)) &&
       ((uVar4 = (ushort)*(byte *)(in_A0 + 0x36) + in_A0[0x45] * 0x34,
        uVar4 == (in_A0[0x1b] & 0x3fffU) || ((short)(uVar4 - (in_A0[0x1b] & 0x3fffU)) < 0)))) {
      DAT_fffff519 = 1;
    }
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar9 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar9;
    if (-1 < iVar9) {
      if (((*(byte *)((int)in_A0 + 0x89) & 0x10) != 0) && (-1 < in_A0[0x1e])) {
        if ((ushort)in_A0[0x1e] < 0x81) {
          return;
        }
rotina_2407C:
        *(undefined1 *)((int)in_A0 + 0x89) = 0;
        in_A0[0x45] = 0;
        *(undefined1 *)(in_A0 + 0x36) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_05 = 0;
        *(undefined1 *)(extraout_A0_05 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_05 + 0x2c) = 0;
        extraout_A0_05[0x2f] = 0;
        extraout_A0_05[0x30] = 0;
        return;
      }
      uVar10 = 0;
      if (-1 < in_A0[0x1e]) {
        if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
          uVar10 = 0;
          som_poe_na_fila();
          in_A0 = extraout_A0;
        }
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)in_A0 + 0x6f);
        *(byte *)((int)in_A0 + 0x6f) = bVar2 & 0xbf;
        if ((bVar2 & 0x40) != 0) {
          if ((in_A0[6] == 0x3c) || (in_A0[6] == 0x3a)) {
            uVar10 = *(ushort *)(in_A0[0x30] + 0xc) < 2;
            if (*(ushort *)(in_A0[0x30] + 0xc) != 2) {
              som_poe_na_fila();
              extraout_A0_04[7] = extraout_A0_04[7] & 1;
              extraout_A0_04[7] = extraout_A0_04[7] | 6;
              *extraout_A0_04 = 0x20;
              in_A0 = extraout_A0_04;
              goto LAB_00024452;
            }
          }
          else {
            uVar10 = (ushort)in_A0[6] < 0x48;
            if (in_A0[6] == 0x48) {
              in_A0[7] = in_A0[7] & 1;
              in_A0[7] = in_A0[7] | 0x1e;
              *in_A0 = 0x1e;
LAB_00024452:
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0x7f;
              *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
              *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
              *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
              in_A0[0x1e] = 0;
              in_A0[0x1f] = 0;
              in_A0[0x2e] = 0x3c;
              return;
            }
          }
        }
        rotina_2447C();
        if (!(bool)uVar10) {
          bVar2 = *(byte *)((int)extraout_A0_00 + 0x6f);
          *(byte *)((int)extraout_A0_00 + 0x6f) = bVar2 & 0x7f;
          puVar7 = extraout_A0_00;
          if ((bVar2 & 0x80) != 0) {
            DAT_00ff881d = 1;
            som_poe_na_fila();
            uVar1 = extraout_A0_01[0x1b];
            extraout_A0_01[0x1b] = 0;
            bVar2 = *(byte *)(extraout_A0_01 + 0x36);
            bVar3 = bVar2 - (byte)uVar1;
            *(byte *)(extraout_A0_01 + 0x36) = bVar3;
            puVar7 = extraout_A0_01;
            if (bVar2 < (byte)uVar1 || bVar3 == 0) {
              if (extraout_A0_01[0x45] == 0) {
                rotina_247C2();
                *(undefined1 *)(extraout_A0_03 + 0x2c) = 0;
                *extraout_A0_03 = 6;
                *(undefined1 *)((int)extraout_A0_03 + 0x89) = 0;
                puVar7 = extraout_A0_03;
              }
              else {
                extraout_A0_01[0x45] = extraout_A0_01[0x45] + -1;
                *(char *)(extraout_A0_01 + 0x36) = *(char *)(extraout_A0_01 + 0x36) + '4';
                *(undefined1 *)((int)extraout_A0_01 + 0x6d) = 0x34;
                som_poe_na_fila();
                puVar7 = extraout_A0_02;
              }
            }
          }
          *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) | 8;
          puVar7[0x31] = 0x1509;
          puVar7[0x46] = (short)puVar7[0x46] >> 1;
          *(byte *)((int)puVar7 + 0x6f) = *(byte *)((int)puVar7 + 0x6f) | 4;
          *(undefined4 *)(puVar7 + 0x2a) = 0;
          *(undefined4 *)(puVar7 + 0x1e) = 0xffffffff;
          puVar7[7] = puVar7[7] & 1;
          puVar7[7] = puVar7[7] | 0x16;
          *(undefined4 *)(puVar7 + 0x26) = 0xfffe4000;
          return;
        }
        return;
      }
    }
    if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
      return;
    }
    sVar6 = 5;
    psVar8 = (short *)&DAT_ffffe100;
    do {
      if ((((psVar8 != in_A0) && (bVar11 = false, psVar8[0x2e] == 0)) &&
          ((*(byte *)(psVar8 + 0x2c) & 0x80) != 0)) &&
         (((rotina_11B18(), in_A0 = extraout_A0_11, bVar11 &&
           (bVar11 = psVar8 < (short *)(int)extraout_A0_11[0x30],
           psVar8 != (short *)(int)extraout_A0_11[0x30])) &&
          ((fora_da_tela(), in_A0 = extraout_A0_12, !bVar11 &&
           (rotina_26146(), in_A0 = extraout_A0_13, !bVar11)))))) {
        if ((extraout_A0_13[0x20] <= (short)*(undefined4 *)(psVar8 + 0x14)) &&
           (-1 < (short)(extraout_A0_13[0x20] -
                        (short)((uint)*(undefined4 *)(psVar8 + 0x14) >> 0x10)))) {
          if ((extraout_A0_13[3] <= (short)*(undefined4 *)(psVar8 + 0x16)) &&
             (-1 < (short)(extraout_A0_13[3] - (short)((uint)*(undefined4 *)(psVar8 + 0x16) >> 0x10)
                          ))) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_13 + 0xf) & 1) == 0) {
              *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 1;
            }
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 4;
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
            psVar8[0x1b] = 0x10;
            psVar8[0xb] = psVar8[0xb] + 8;
            *(undefined1 *)((int)psVar8 + 0x59) = 8;
            if (*extraout_A0_13 == 10) {
              extraout_A0_13[0xb] = extraout_A0_13[0xb] + 8;
              *(undefined1 *)((int)extraout_A0_13 + 0x59) = 8;
            }
            som_do_golpe_por_dano();
            psVar8[0x30] = *(short *)(extraout_A0_14 + 0x60);
            psVar8[0x2f] = 0;
            return;
          }
        }
      }
      psVar8 = psVar8 + 0x80;
      sVar6 = sVar6 + -1;
      if (sVar6 == -1) {
        iVar9 = -0x1480;
        sVar6 = 0xc;
        uVar10 = 0;
        while (((((*(byte *)(iVar9 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar9 + 0x58) & 0x80) == 0))
                || (rotina_11B18(), !(bool)uVar10)) ||
               (((uVar10 = *(ushort *)(iVar9 + 0x28) < (ushort)extraout_A0_15[0x15],
                 extraout_A0_15[0x15] < (short)*(ushort *)(iVar9 + 0x28) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2a) < (ushort)extraout_A0_15[0x14],
                 (short)*(ushort *)(iVar9 + 0x2a) < extraout_A0_15[0x14])) ||
                ((uVar10 = *(ushort *)(iVar9 + 0x2c) < (ushort)extraout_A0_15[0x17],
                 extraout_A0_15[0x17] < (short)*(ushort *)(iVar9 + 0x2c) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2e) < (ushort)extraout_A0_15[0x16],
                 (short)*(ushort *)(iVar9 + 0x2e) < extraout_A0_15[0x16]))))))) {
          iVar9 = iVar9 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            return;
          }
        }
        *(byte *)(iVar9 + 0x5a) = *(byte *)(iVar9 + 0x5a) | 0x20;
        if (*extraout_A0_15 == 10) {
          extraout_A0_15[0xb] = extraout_A0_15[0xb] + 6;
          *(undefined1 *)((int)extraout_A0_15 + 0x59) = 6;
        }
        *(short *)(iVar9 + 0x60) = (short)extraout_A0_15;
        return;
      }
    } while( true );
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) != 0) {
    if (-1 < in_A0[0x1e]) {
LAB_00024512:
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 0x18;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 8;
      }
      return;
    }
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar9 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar9;
    if (iVar9 < 0) {
      return;
    }
    if (((*(byte *)((int)in_A0 + 0x89) & 0x10) == 0) || (in_A0[0x1e] < 0)) {
      bVar11 = false;
      if (in_A0[0x1e] < 0) {
        return;
      }
      rotina_2447C();
      in_A0 = extraout_A0_06;
      if (bVar11) {
        return;
      }
      goto LAB_00024512;
    }
    if ((ushort)in_A0[0x1e] < 0x81) {
      return;
    }
    goto rotina_2407C;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 8) == 0) goto LAB_0002428e;
  if (in_A0[6] == 0x42) {
    sVar6 = in_A0[0xc];
    if (((sVar6 == 4) || (sVar6 == 3)) || (sVar6 == 2)) {
      *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
      iVar9 = *(int *)(in_A0 + 0x26);
      *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x3000;
      iVar9 = iVar9 + *(int *)(in_A0 + 0x1e);
      *(int *)(in_A0 + 0x1e) = iVar9;
      if (-1 < iVar9) {
        som_poe_na_fila();
        extraout_A0_09[0x1e] = 0;
        extraout_A0_09[0x1f] = 0;
        extraout_A0_09[0x28] = 0;
        extraout_A0_09[0x29] = 0;
        extraout_A0_09[0x24] = 0;
        extraout_A0_09[0x25] = 0;
        extraout_A0_09[0x26] = 0;
        extraout_A0_09[0x27] = 0;
        extraout_A0_09[0xb] = 1;
        in_A0 = extraout_A0_09;
      }
    }
    else {
      if (in_A0[0xb] != 1) {
        return;
      }
      if (sVar6 == 5) {
        in_A0[0x1e] = 0;
        in_A0[0x1f] = 0;
        bVar11 = false;
        alvo_vulneravel_mais_proximo();
        if (((!bVar11) && (unaff_D3w < 8)) &&
           ((unaff_D2w < 0x6f && ((extraout_D1w & 1) == (extraout_A0_08[7] & 1))))) {
          *(undefined4 *)(extraout_A0_08 + 0x26) = 0;
          *(undefined4 *)(extraout_A0_08 + 0x24) = 0xfffa0000;
          *(undefined4 *)(extraout_A0_08 + 0x5d) = 0x1000;
          if ((*(byte *)((int)extraout_A0_08 + 0xf) & 1) != 0) {
            *(int *)(extraout_A0_08 + 0x24) = -*(int *)(extraout_A0_08 + 0x24);
            *(int *)(extraout_A0_08 + 0x5d) = -*(int *)(extraout_A0_08 + 0x5d);
          }
          *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) & 0x6f;
          *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) | 0x80;
          *(byte *)((int)extraout_A0_08 + 0x6f) = *(byte *)((int)extraout_A0_08 + 0x6f) & 0xf7;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 0x50;
          *extraout_A0_08 = 0x3c;
          return;
        }
        *(undefined4 *)(extraout_A0_08 + 0x24) = 0x18000;
        *(undefined4 *)(extraout_A0_08 + 0x26) = 0xfffc8000;
        if ((*(byte *)((int)extraout_A0_08 + 0xf) & 1) == 0) {
          *(int *)(extraout_A0_08 + 0x24) = -*(int *)(extraout_A0_08 + 0x24);
        }
        return;
      }
    }
    goto LAB_0002454c;
  }
  if ((in_A0[6] != 0x40) || ((*(byte *)(in_A0 + 0xf) & 1) != 0)) goto LAB_0002454c;
  sVar6 = in_A0[0xc];
  if (sVar6 == 1) {
LAB_00024738:
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[5] = 0x2187;
  }
  else {
    if (sVar6 != 2) {
      if (sVar6 != 3) {
        return;
      }
      if (in_A0[0xb] != 1) {
        return;
      }
      in_A0[0x26] = -4;
      in_A0[0x27] = -0x8000;
      in_A0[0x24] = -1;
      in_A0[0x25] = -0x8000;
      bVar11 = false;
      alvo_vulneravel_mais_proximo();
      uVar5 = extraout_D1;
      if (bVar11) {
        uVar5 = (uint)*(ushort *)(extraout_A0_10 + 0xe);
      }
      *(ushort *)(extraout_A0_10 + 0xe) = *(ushort *)(extraout_A0_10 + 0xe) | 1;
      if ((uVar5 & 1) == 0) {
        *(ushort *)(extraout_A0_10 + 0xe) = *(ushort *)(extraout_A0_10 + 0xe) & 0xfffe;
        *(int *)(extraout_A0_10 + 0x48) = -*(int *)(extraout_A0_10 + 0x48);
      }
      return;
    }
    if (in_A0[0xb] == 1) goto LAB_00024738;
  }
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  iVar9 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x3000;
  if ((in_A0[0xc] == 2) && (in_A0[0x26] == 0)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[5] = 0x2180;
    in_A0[0xb] = 1;
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) + 0x180000;
    in_A0[0x28] = -0x40;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = -in_A0[0x28];
    }
  }
  else {
    iVar9 = iVar9 + *(int *)(in_A0 + 0x1e);
    *(int *)(in_A0 + 0x1e) = iVar9;
    if (-1 < iVar9) {
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      in_A0[0x28] = 0;
      in_A0[0x29] = 0;
      in_A0[0x24] = 0;
      in_A0[0x25] = 0;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      in_A0[0xb] = 2;
      som_poe_na_fila();
      return;
    }
  }
LAB_0002454c:
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    if (in_A0[6] == 0x1c) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      uVar4 = alvo_mais_proximo();
      if ((uVar4 < 0x41) &&
         (*(char *)(extraout_A0_07 + 0x49) = *(char *)(extraout_A0_07 + 0x49) + '\x01',
         *(byte *)(extraout_A0_07 + 0x49) < 7)) {
        return;
      }
      extraout_A0_07[7] = extraout_A0_07[7] & 1;
      extraout_A0_07[7] = extraout_A0_07[7] | 0x3a;
      *extraout_A0_07 = 0x1e;
      *(undefined1 *)(extraout_A0_07 + 0x49) = 0;
      return;
    }
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    if ((*(byte *)(in_A0 + 0x6f) & 8) != 0) {
      in_A0[0x2e] = 0x1e;
    }
  }
  return;
}

/* 0x1DB88 ia32_arremessado_a */
void ia32_arremessado_a(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 *extraout_A0;
  short *psVar6;
  short *psVar7;
  undefined *puVar8;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar6 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar6 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  sVar4 = psVar6[6];
  if ((*(byte *)(extraout_A0 + 0x2d) & 4) == 0) {
    if ((extraout_A0[7] & 0xfffe) == 0x2a) {
      psVar7 = (short *)&UNK_00024ac2;
      puVar8 = &UNK_00024ae6;
      goto LAB_00024a44;
    }
    if ((extraout_A0[7] & 0xfffe) == 0x2e) {
      DAT_fffff50a = 1;
    }
    if ((psVar6[6] != 10) || ((ushort)psVar6[7] >> 1 != 0x34)) {
      puVar8 = &UNK_00024b1e;
      goto LAB_00024a3c;
    }
    psVar7 = (short *)&UNK_00024c08;
    if (((extraout_A0[7] ^ psVar6[7]) & 1U) == 0) {
      psVar7 = (short *)&UNK_00024c18;
    }
  }
  else {
    psVar6 = (short *)(int)(short)extraout_A0[0x2f];
    sVar4 = psVar6[6];
    puVar8 = &UNK_00024ba8;
LAB_00024a3c:
    psVar7 = (short *)(puVar8 + sVar4);
  }
  puVar8 = &UNK_00024b70;
LAB_00024a44:
  psVar7 = (short *)((int)*psVar7 + (int)psVar7);
  sVar4 = *psVar7;
  sVar5 = (short)*(char *)((int)psVar7 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar5 = -sVar5;
  }
  extraout_A0[0x1c] = sVar5;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar7 + sVar3 + 3);
  if (sVar3 == sVar4) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    sVar3 = psVar6[6] * 4;
    iVar1 = *(int *)(puVar8 + sVar3);
    *(int *)(extraout_A0 + 0x26) = iVar1;
    if (iVar1 != 0) {
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
    }
    extraout_A0[0x46] = *(undefined2 *)(puVar8 + sVar3 + 4);
    extraout_A0[0x1b] = *(undefined2 *)(puVar8 + sVar3 + 6);
    bVar2 = *(byte *)(extraout_A0 + 0x2d);
    *(byte *)(extraout_A0 + 0x2d) = bVar2 & 0xfb;
    if ((bVar2 & 4) == 0) {
      bVar2 = *(byte *)((int)extraout_A0 + 0x89);
      *(byte *)((int)extraout_A0 + 0x89) = bVar2 & 0xfd;
      if ((bVar2 & 2) == 0) {
        return;
      }
    }
    else if ((short)extraout_A0[0x46] < 0) {
      return;
    }
    extraout_A0[0x46] = -extraout_A0[0x46];
    return;
  }
  return;
}

/* 0x1DB8C ia32_arremessado_b */
void ia32_arremessado_b(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 *extraout_A0;
  short *psVar5;
  short *psVar6;
  undefined *puVar7;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar5 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar5 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  if ((psVar5[6] == 4) && ((ushort)extraout_A0[7] >> 1 == 0x19)) {
    psVar6 = (short *)&UNK_00024d3a;
    puVar7 = &UNK_00024ace;
  }
  else {
    puVar7 = &UNK_00024ae6;
    psVar6 = (short *)((int)*(short *)(&UNK_00024d12 + psVar5[6]) + (int)(&UNK_00024d12 + psVar5[6])
                      );
  }
  sVar2 = *psVar6;
  sVar4 = (short)*(char *)((int)psVar6 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar4 = -sVar4;
  }
  extraout_A0[0x1c] = sVar4;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar6 + sVar3 + 3);
  if (sVar3 != sVar2) {
    return;
  }
  extraout_A0[0x28] = extraout_A0[0x1c];
  extraout_A0[0x1c] = 0;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
  *extraout_A0 = 10;
  sVar3 = psVar5[6] * 4;
  iVar1 = *(int *)(puVar7 + sVar3);
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if (iVar1 != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
  }
  extraout_A0[0x46] = *(undefined2 *)(puVar7 + sVar3 + 4);
  extraout_A0[0x1b] = *(undefined2 *)(puVar7 + sVar3 + 6);
  return;
}

/* 0x1DB90 ia32_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_entrada(void)

{
  byte bVar3;
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *puVar4;
  undefined *puVar5;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  if (_DAT_fffffb04 == 4) {
    sVar2 = 0xe;
    puVar4 = in_A0 + 0x58;
    do {
      *puVar4 = 0;
      sVar2 = sVar2 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar2 != -1);
    uVar1 = (ushort)*(byte *)((int)in_A0 + 0xdf);
    if (5 < *(byte *)((int)in_A0 + 0xdf)) {
      uVar1 = 5;
    }
    sVar2 = 0x1f;
    puVar4 = in_A0 + 0x70;
    puVar5 = &UNK_0001dcbe + (short)(uVar1 << 5);
    do {
      *(undefined *)puVar4 = *puVar5;
      sVar2 = sVar2 + -1;
      puVar4 = (undefined2 *)((int)puVar4 + 1);
      puVar5 = puVar5 + 1;
    } while (sVar2 != -1);
    in_A0[0x18] = 4;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x14;
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) | 1;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x6f;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xf7;
    in_A0[0x67] = 0;
    in_A0[0x5a] = in_A0[0x7f];
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *in_A0 = 0x42;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x38;
    return;
  }
  in_A0[0x66] = 0;
  bVar3 = *(byte *)((int)in_A0 + 0xdf);
  if (5 < bVar3) {
    bVar3 = 5;
  }
  *(undefined4 *)(in_A0 + 0x70) = *(undefined4 *)(&UNK_0001dd7e + (short)((ushort)bVar3 * 6));
  *(undefined *)(in_A0 + 0x72) = (&UNK_0001dd82)[(short)((ushort)bVar3 * 6)];
  *(undefined4 *)(in_A0 + 0x24) = *(undefined4 *)(in_A0 + 0x70);
  in_A0[0x69] = 2;
  if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
    *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
    in_A0[0x69] = 6;
  }
  *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xf7;
  uVar1 = aleatorio();
  if ((byte)(uVar1 / 0x28f) < *(byte *)(extraout_A0 + 0x72)) {
    *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 8;
    extraout_A0[0x68] = 0x14;
  }
  *(undefined4 *)(extraout_A0 + 0x5b) = 0;
  extraout_A0[0x18] = 4;
  *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) & 0xfe;
  *extraout_A0 = 0x38;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  extraout_A0[0x6e] = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1DDA2 ia32_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_decide_e_anda(void)

{
  short sVar2;
  undefined4 uVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int iVar3;
  int extraout_A0_06;
  int extraout_A0_07;
  undefined2 *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  short *unaff_A2;
  bool bVar4;
  
  if ((*(byte *)(in_A0 + 0x59) & 1) == 0) {
    *in_A0 = 0x38;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 2;
    return;
  }
  rotina_2577C();
  rotina_2598A();
  *(undefined1 *)(extraout_A0 + 0xb3) = *(undefined1 *)(extraout_A0 + 0xfc);
  bVar4 = false;
  alvo_vulneravel_mais_proximo();
  iVar3 = extraout_A0_00;
  if (!bVar4) {
    vira_para_o_alvo();
    if ((*(short *)(extraout_A0_01 + 0xce) != 7) &&
       (sVar2 = *(short *)(extraout_A0_01 + 0xb4) + -1, *(short *)(extraout_A0_01 + 0xb4) = sVar2,
       sVar2 < 0)) {
      *(undefined2 *)(extraout_A0_01 + 0xb4) = 0;
    }
    rotina_22CB8();
    _DAT_fffff676 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001de06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001de08 + (short)(*(short *)(extraout_A0_02 + 0xce) * 2)) +
              (int)(&UNK_0001de08 + (short)(*(short *)(extraout_A0_02 + 0xce) * 2))))();
    return;
  }
  while( true ) {
    *(undefined2 *)(iVar3 + 0xd0) = 2;
    bVar4 = false;
    alvo_mais_proximo();
    if ((!bVar4) && ((*unaff_A2 == 8 || (*unaff_A2 == 10)))) {
      rotina_21E28();
      _DAT_fffff676 = _DAT_fffff676 + -1;
      iVar3 = extraout_A0_04;
      if (_DAT_fffff676 < 0) {
        _DAT_fffff676 = 0x46;
        som_poe_na_fila();
        iVar3 = extraout_A0_05;
      }
      *(ushort *)(iVar3 + 0xe) = *(ushort *)(iVar3 + 0xe) & 1;
      *(ushort *)(iVar3 + 0xe) = *(ushort *)(iVar3 + 0xe) | 6;
      *(undefined2 *)(iVar3 + 0xce) = 0xb;
      *(undefined2 *)(iVar3 + 0xd0) = 0x3c;
      return;
    }
    vira_para_o_alvo();
    bVar4 = false;
    sVar2 = direcao_mantendo_distancia();
    if ((bVar4) || (sVar2 < 0)) {
      *(ushort *)(extraout_A0_03 + 0xe) = *(ushort *)(extraout_A0_03 + 0xe) & 1;
      *(undefined2 *)(extraout_A0_03 + 0xe) = *(undefined2 *)(extraout_A0_03 + 0xe);
      *(undefined4 *)(extraout_A0_03 + 0x50) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x54) = 0;
      iVar3 = extraout_A0_03;
    }
    else {
      *(short *)(extraout_A0_03 + 0xd2) = sVar2;
      *(undefined2 *)(extraout_A0_03 + 0xd6) = 0xc;
      unaff_D3w = 4;
      rotina_22932();
      iVar3 = extraout_A0_06;
    }
    sVar2 = *(short *)(iVar3 + 0xd0);
    bVar4 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    *(short *)(iVar3 + 0xd0) = sVar2;
    if (-1 < sVar2) break;
    alvo_vulneravel_mais_proximo();
    iVar3 = extraout_A0_07;
    if (!bVar4) {
      if (((short)(_DAT_fffff710 + 8) <= *(short *)(extraout_A0_07 + 0x40)) &&
         (*(short *)(extraout_A0_07 + 0x40) <= (short)(_DAT_fffff710 + 0x130))) {
        if (unaff_D3w < 9) {
          if (0x4f < unaff_D2w) {
            *(undefined2 *)(extraout_A0_07 + 0xce) = 10;
            return;
          }
          rotina_21E5E();
          *extraout_A0_08 = 0x20;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 0x4a;
          return;
        }
        if ((0x10 < unaff_D3w) || (0x40 < unaff_D2w)) {
          if ((*(char *)(extraout_A0_07 + 0xbe) == '\0') && (*(short *)(extraout_A0_07 + 0xb4) == 0)
             ) {
            *(undefined2 *)(extraout_A0_07 + 0xce) = 9;
            *(undefined2 *)(extraout_A0_07 + 0xd6) = 0x28;
            return;
          }
          sorteia_tatica();
          return;
        }
      }
      *(undefined2 *)(extraout_A0_07 + 0xce) = 5;
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_09 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_09 + 0xfa) + (char)uVar1);
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_10 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_10 + 0xf8) + (char)uVar1);
      if (*(short *)(extraout_A0_10 + 0xc) == 0x36) {
        *(short *)(extraout_A0_10 + 0xd6) =
             *(short *)(extraout_A0_10 + 0xae) + *(short *)(extraout_A0_10 + 0xd6);
      }
      return;
    }
  }
  return;
}

/* 0x1E0A0 ia32_no_trono */
void ia32_no_trono(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0001e0a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001e0ac + *(short *)(&UNK_0001e0ac + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x1E1B0 ia32_mexe_no_charuto */
void ia32_mexe_no_charuto(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x80;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x38;
  }
  if (((in_A0[7] & 0xfffe) != 0x3a) && (in_A0[0x68] != 0)) {
    if (in_A0[0x68] != 1) {
      in_A0[0x68] = 0x28;
      DAT_fffff523 = 1;
      DAT_fffff508 = 1;
      *in_A0 = 0x16;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x3c;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
      in_A0[0x22] = in_A0[0x22] + 0x40;
      in_A0[0x1e] = 0;
      nemesis_para_ram();
      nemesis_para_ram();
      return;
    }
    in_A0[0x68] = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x3a;
  }
  return;
}

/* 0x1E258 ia32_levanta_do_trono */
void ia32_levanta_do_trono(void)

{
  short sVar1;
  undefined2 *in_A0;
  int extraout_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    *in_A0 = 0x18;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x34;
    som_poe_na_fila();
    *(undefined2 *)(extraout_A0 + 0xc0) = 0x46;
    *(undefined2 *)(extraout_A0 + 0xd0) = 0x1e;
  }
  return;
}

/* 0x1E28A ia32_ri */
void ia32_ri(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  sVar1 = in_A0[0x60] + -1;
  in_A0[0x60] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x60] = 0x46;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    *in_A0 = 0x1a;
    rotina_1E9F8();
    *(undefined2 *)(extraout_A0_00 + 0xd0) = 0x90;
    *(undefined2 *)(extraout_A0_00 + 0xd4) = 0x24;
  }
  return;
}

/* 0x1E2C0 ia32_derrete_a_pele */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_derrete_a_pele(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  sVar1 = in_A0[0x60] + -1;
  in_A0[0x60] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x60] = 0x46;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x68] = 0;
    sVar1 = in_A0[0x6a] + -1;
    in_A0[0x6a] = sVar1;
    if (sVar1 < 0) {
      in_A0[0x6a] = 0;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      if ((*(byte *)((short)in_A0[0x58] + 0x1e) & 1) != 0) {
        in_A0[0x68] = 0x1e;
        _DAT_fffff644 = 0x15;
        _DAT_fffff646 = 0x500;
        _DAT_fffff648 = 0xff2000;
        _DAT_fffff64c = 0x3460;
        _DAT_fffff64e = 0xa0;
        *in_A0 = 0x1c;
        return;
      }
    }
    else {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 6;
      if ((_DAT_fffff608 & 1) == 0) {
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 0x34;
      }
    }
  }
  return;
}

/* 0x1E356 ia32_robo_revelado */
void ia32_robo_revelado(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    DAT_fffff508 = 0;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    in_A0[0x1e] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    if ((*(byte *)(in_A0 + 0x59) & 1) == 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x5c;
    }
    return;
  }
  return;
}

/* 0x1E372 ia32_auxiliar */
void ia32_auxiliar(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    rotina_222DE();
  }
  return;
}

/* 0x1E382 ia32_agarrado */
void ia32_agarrado(void)

{
  char cVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *psVar2;
  
  ia0E_agarrado_de_frente();
  if (((((*(byte *)(extraout_A0 + 0x6f) & 0x80) == 0) && ((*(byte *)(extraout_A0 + 0xb2) & 1) != 0))
      && (psVar2 = (short *)(int)*(short *)(extraout_A0 + 0x60), *psVar2 != 0x22)) &&
     (((*(byte *)((int)psVar2 + 0x89) & 1) == 0 &&
      (cVar1 = *(char *)(extraout_A0 + 0xb3) + -1, *(char *)(extraout_A0 + 0xb3) = cVar1,
      cVar1 < '\0')))) {
    *(undefined1 *)(extraout_A0 + 0xb3) = 0;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    *(undefined2 *)(extraout_A0 + 0x5c) = 0x19;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x4e;
    *extraout_A0_00 = 0x22;
  }
  return;
}

/* 0x1E3E8 ia32_agarrado_por_tras */
void ia32_agarrado_por_tras(void)

{
  char cVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  short *psVar2;
  
  ia0E_agarrado_por_tras();
  if (((((*(byte *)(extraout_A0_00 + 0x6f) & 0x80) == 0) &&
       ((*(byte *)(extraout_A0_00 + 0xb2) & 1) != 0)) &&
      (psVar2 = (short *)(int)*(short *)(extraout_A0_00 + 0x60), *psVar2 != 0x22)) &&
     (((*(byte *)((int)psVar2 + 0x89) & 1) == 0 &&
      (cVar1 = *(char *)(extraout_A0_00 + 0xb3) + -1, *(char *)(extraout_A0_00 + 0xb3) = cVar1,
      cVar1 < '\0')))) {
    *(undefined1 *)(extraout_A0_00 + 0xb3) = 0;
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    *(undefined2 *)(extraout_A0_00 + 0x5c) = 0x19;
    som_poe_na_fila();
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x4e;
    *extraout_A0 = 0x22;
  }
  return;
}

/* 0x1E3EE ia32_descarga */
void ia32_descarga(void)

{
  undefined2 *extraout_A0;
  
  colisao_golpe_b();
  if (extraout_A0[0xc] != 2) {
    if ((DAT_fffff609 & 1) == 0) {
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x1e] = 0;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *extraout_A0 = 2;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      if ((*(byte *)(extraout_A0 + 0x59) & 1) == 0) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x5c;
      }
      return;
    }
  }
  return;
}

/* 0x1E416 ia32_soco_de_mola */
void ia32_soco_de_mola(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined *puVar2;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[0x1e] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    if ((*(byte *)(extraout_A0 + 0x59) & 1) == 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x5c;
    }
    return;
  }
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0_00 + 0xb2) & 1) == 0) {
    puVar2 = &DAT_ffffdf00;
    sVar1 = 1;
    do {
      if (((puVar2[0x58] & 0x40) != 0) && (extraout_A0_00 == *(short *)(puVar2 + 0x60))) {
        puVar2[0xcb] = 2;
      }
      puVar2 = &DAT_ffffdf00 + (int)puVar2;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x1E45C ia32_atira_mao */
void ia32_atira_mao(void)

{
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  
  rotina_2577C();
  rotina_2598A();
  puVar1 = extraout_A0;
  if (((extraout_A0[0xc] == 8) || (extraout_A0[0xc] == 4)) && (extraout_A0[0xb] == 1)) {
    rotina_1EA3E();
    puVar1 = extraout_A0_00;
  }
  if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
    puVar1[0x67] = 0;
    puVar1[0x68] = 0;
    puVar1[0x1e] = 0;
    *(byte *)(puVar1 + 0x2c) = *(byte *)(puVar1 + 0x2c) | 0x80;
    *puVar1 = 2;
    puVar1[7] = puVar1[7] & 1;
    puVar1[7] = puVar1[7];
    if ((*(byte *)(puVar1 + 0x59) & 1) == 0) {
      puVar1[7] = puVar1[7] & 1;
      puVar1[7] = puVar1[7] | 0x5c;
    }
    return;
  }
  return;
}

/* 0x1E490 ia32_mao_voando */
void ia32_mao_voando(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  undefined *puVar3;
  
  rotina_23C82();
  colisao_golpe_b();
  iVar2 = extraout_A0;
  if (((*(byte *)(extraout_A0 + 0x58) & 2) != 0) &&
     ((*(byte *)(*(short *)(extraout_A0 + 0x70) + 0xb2) & 1) == 0)) {
    puVar3 = &DAT_ffffdf00;
    sVar1 = 1;
    do {
      if (((puVar3[0x58] & 0x40) != 0) && (extraout_A0 == *(short *)(puVar3 + 0x60))) {
        puVar3[0xcb] = 2;
      }
      puVar3 = &DAT_ffffdf00 + (int)puVar3;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    rotina_222DE();
    iVar2 = extraout_A0_00;
  }
  *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
  return;
}

/* 0x1E4DE ia32_metralha */
void ia32_metralha(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar2;
  
  rotina_2577C();
  rotina_2598A();
  puVar2 = extraout_A0;
  if ((extraout_A0[0xc] == 7) && (extraout_A0[0xb] == 1)) {
    extraout_A0[0x68] = extraout_A0[0x68] + -1;
    bVar1 = *(byte *)(extraout_A0 + 0x59);
    *(byte *)(extraout_A0 + 0x59) = bVar1 & 0xfd;
    if ((bVar1 & 2) == 0) {
      *(undefined4 *)(extraout_A0 + 0x6c) = 0xffe000;
    }
    else {
      *(undefined4 *)(extraout_A0 + 0x6c) = 0xffdf00;
    }
    rotina_21E28();
    *(char *)(extraout_A0_00 + 0xbe) = *(char *)(extraout_A0_00 + 0xbe) + '\x01';
    som_poe_na_fila();
    rotina_1EB66();
    puVar2 = extraout_A0_01;
  }
  if ((*(byte *)(puVar2 + 0xf) & 1) != 0) {
    if (puVar2[0x68] != 0) {
      puVar2[8] = 0xffff;
      return;
    }
    puVar2[7] = puVar2[7] & 1;
    puVar2[7] = puVar2[7];
    *puVar2 = 0x2a;
  }
  return;
}

/* 0x1E558 ia32_garra_desce */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_garra_desce(void)

{
  char cVar1;
  undefined2 *extraout_A0;
  
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0x2c) & 2) != 0) {
    som_poe_na_fila();
    rotina_22654();
    DAT_ffffe1be = DAT_ffffe1be + -1;
    return;
  }
  cVar1 = *(char *)((int)extraout_A0 + 0x77) + -1;
  *(char *)((int)extraout_A0 + 0x77) = cVar1;
  if (cVar1 < '\0') {
    *(undefined1 *)((int)extraout_A0 + 0x77) = 0x14;
    *extraout_A0 = 0x44;
    extraout_A0[0x24] = _UNK_0001e5a2;
    return;
  }
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  rotina_1ED50();
  return;
}

/* 0x1E5A4 ia32_garra_abre */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_garra_abre(void)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  char cVar5;
  undefined2 uVar4;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  
  in_A0[0x39] = in_A0[0x24] + in_A0[0x39];
  if (0x2b < (short)in_A0[0x39]) {
    *in_A0 = 0x34;
  }
  sVar3 = in_A0[0x3d] + -1;
  in_A0[0x3d] = sVar3;
  if (sVar3 < 0) {
    in_A0[0x3d] = _UNK_0001e5be;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  sVar3 = in_A0[0x3c] + -1;
  in_A0[0x3c] = sVar3;
  if ((((-1 < sVar3) && (_DAT_ffffe100 != 6)) && (_DAT_ffffe100 != 8)) &&
     (0x94 < (ushort)in_A0[0x22])) {
    rotina_21FE4();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 4) == 0) {
      colisao_golpe_b();
      if ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0) {
        bVar2 = *(byte *)(extraout_A0_01 + 0x77) - 1;
        *(byte *)(extraout_A0_01 + 0x77) = bVar2;
        if ((short)((ushort)bVar2 << 8) < 0) {
          cVar5 = aleatorio_ate();
          *(char *)(extraout_A0_02 + 0x77) = cVar5 + '\x04';
          rotina_1EC86();
          uVar4 = rotina_1ED18();
          *(undefined2 *)(extraout_A0_03 + 0x70) = uVar4;
        }
        rotina_1EDB4();
        rotina_1ED50();
        return;
      }
    }
    else {
      sVar3 = *(short *)(extraout_A0_00 + 0x60);
      piVar1 = (int *)(sVar3 + 0x80);
      *piVar1 = *piVar1 + 100;
      *(undefined1 *)(sVar3 + 0x86) = 1;
      rotina_05396();
    }
  }
  som_poe_na_fila();
  rotina_22654();
  DAT_ffffe1be = DAT_ffffe1be + -1;
  return;
}

/* 0x1E5C0 ia32_garra_persegue */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_garra_persegue(void)

{
  int *piVar1;
  byte bVar2;
  short sVar3;
  char cVar5;
  undefined2 uVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  
  *(short *)(in_A0 + 0x72) = *(short *)(in_A0 + 0x72) - *(short *)(in_A0 + 0x48);
  if (*(ushort *)(in_A0 + 0x72) < 0x2a) {
    *(undefined2 *)(in_A0 + 0x72) = 0x2a;
  }
  sVar3 = *(short *)(in_A0 + 0x7a) + -1;
  *(short *)(in_A0 + 0x7a) = sVar3;
  if (sVar3 < 0) {
    *(undefined2 *)(in_A0 + 0x7a) = _UNK_0001e5be;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  sVar3 = *(short *)(in_A0 + 0x78) + -1;
  *(short *)(in_A0 + 0x78) = sVar3;
  if ((((-1 < sVar3) && (_DAT_ffffe100 != 6)) && (_DAT_ffffe100 != 8)) &&
     (0x94 < *(ushort *)(in_A0 + 0x44))) {
    rotina_21FE4();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 4) == 0) {
      colisao_golpe_b();
      if ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0) {
        bVar2 = *(byte *)(extraout_A0_01 + 0x77) - 1;
        *(byte *)(extraout_A0_01 + 0x77) = bVar2;
        if ((short)((ushort)bVar2 << 8) < 0) {
          cVar5 = aleatorio_ate();
          *(char *)(extraout_A0_02 + 0x77) = cVar5 + '\x04';
          rotina_1EC86();
          uVar4 = rotina_1ED18();
          *(undefined2 *)(extraout_A0_03 + 0x70) = uVar4;
        }
        rotina_1EDB4();
        rotina_1ED50();
        return;
      }
    }
    else {
      sVar3 = *(short *)(extraout_A0_00 + 0x60);
      piVar1 = (int *)(sVar3 + 0x80);
      *piVar1 = *piVar1 + 100;
      *(undefined1 *)(sVar3 + 0x86) = 1;
      rotina_05396();
    }
  }
  som_poe_na_fila();
  rotina_22654();
  DAT_ffffe1be = DAT_ffffe1be + -1;
  return;
}

/* 0x1E67E ia32_ponta_da_garra */
void ia32_ponta_da_garra(void)

{
  int in_A0;
  int extraout_A0;
  short *psVar1;
  
  psVar1 = (short *)(int)*(short *)(in_A0 + 0x74);
  *(undefined4 *)(in_A0 + 0x40) = *(undefined4 *)(psVar1 + 0x20);
  *(undefined4 *)(in_A0 + 0x44) = *(undefined4 *)(psVar1 + 0x22);
  if (*psVar1 == 0) {
    rotina_222DE();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 0xe) = *(undefined2 *)(&UNK_0001e6a8 + (short)(psVar1[0x38] * 2));
  return;
}

/* 0x1E6B8 ia32_prepara_as_garras */
void ia32_prepara_as_garras(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    rotina_1EABE();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x22;
    *extraout_A0_00 = 0x2e;
  }
  return;
}

/* 0x1E6E2 ia32_controla_as_garras */
void ia32_controla_as_garras(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)((short)extraout_A0[0x58] + 0x1e) & 1) != 0) {
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[0x1e] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    if ((*(byte *)(extraout_A0 + 0x59) & 1) == 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x5c;
    }
    return;
  }
  return;
}

/* 0x1E6FE ia32_efeito_a */
void ia32_efeito_a(void)

{
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    rotina_222DE();
  }
  return;
}

/* 0x1E70E ia32_nada */
void ia32_nada(void)

{
  return;
}

/* 0x1E710 ia32_quebra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_quebra(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)(in_A0 + 0xb2) & 1) == 0) {
    rotina_22398();
    extraout_A0[7] = 0xc;
    *(undefined1 *)(extraout_A0 + 0x3e) = 0;
    *(undefined1 *)(extraout_A0 + 0x3f) = 8;
    *extraout_A0 = 0x10;
    _DAT_fffff680 = 0;
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001e724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001e728 + *(short *)(&UNK_0001e728 + *(short *)(in_A0 + 0xd0))))();
  return;
}

/* 0x1E7EE ia32_nada_b */
void ia32_nada_b(void)

{
  return;
}

/* 0x1E7F0 ia32_corre */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_corre(void)

{
  int iVar1;
  byte bVar2;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar3;
  short *unaff_A2;
  undefined1 uVar4;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  if (((short)in_A0[0x20] < (short)(_DAT_fffff710 + -0x30)) ||
     (uVar4 = (ushort)(_DAT_fffff710 + 0x170U) < (ushort)in_A0[0x20],
     (short)(_DAT_fffff710 + 0x170U) < (short)in_A0[0x20])) {
    if ((*(byte *)(in_A0 + 0x59) & 0x20) != 0) {
      *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xdf;
      rotina_222DE();
      return;
    }
  }
  else {
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) | 0x20;
    rotina_2577C();
    rotina_2598A();
    alvo_vulneravel_mais_proximo();
    in_A0 = extraout_A0;
    if (!(bool)uVar4) {
      _DAT_fffff676 = 0;
      if ((*unaff_A2 != 8) && (*unaff_A2 != 10)) {
        bVar2 = *(byte *)(extraout_A0 + 0x59);
        *(byte *)(extraout_A0 + 0x59) = bVar2 & 0xef;
        if ((bVar2 & 0x10) != 0) {
          *extraout_A0 = 0x3a;
          extraout_A0[7] = extraout_A0[7] & 1;
          extraout_A0[7] = extraout_A0[7] | 0x5c;
          return;
        }
        if ((unaff_D3w < 9) && ((extraout_D1 & 1) == 0)) {
          if ((*(byte *)(extraout_A0 + 0x59) & 8) == 0) {
            if (unaff_D2w < 0x50) {
              *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 0x10;
              *extraout_A0 = 0x20;
              extraout_A0[7] = extraout_A0[7] & 1;
              extraout_A0[7] = extraout_A0[7] | 0x4a;
              return;
            }
          }
          else if (unaff_D2w < 0xa0) {
            *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 0x10;
            extraout_A0[7] = extraout_A0[7] & 1;
            extraout_A0[7] = extraout_A0[7] | 0x48;
            *extraout_A0 = 0x24;
            som_poe_na_fila();
            return;
          }
        }
        goto LAB_0001e920;
      }
    }
    if (((short)(_DAT_fffff710 + -8) <= (short)extraout_A0[0x20]) &&
       ((short)extraout_A0[0x20] <= (short)(_DAT_fffff710 + 0x120))) {
      _DAT_fffff676 = _DAT_fffff676 + -1;
      puVar3 = extraout_A0;
      if (_DAT_fffff676 < 0) {
        _DAT_fffff676 = 0x46;
        som_poe_na_fila();
        puVar3 = extraout_A0_00;
      }
      puVar3[7] = puVar3[7] & 1;
      puVar3[7] = puVar3[7] | 6;
      *(byte *)(puVar3 + 0x59) = *(byte *)(puVar3 + 0x59) | 0x10;
      return;
    }
  }
LAB_0001e920:
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  iVar1 = *(int *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x5b) + iVar1;
  *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x5b) + iVar1;
  return;
}

/* 0x1E93E ia32_freia */
void ia32_freia(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    *(undefined2 *)(extraout_A0 + 0x68) = 0x28;
    rotina_1EDD2();
    rotina_1EDD2();
    *extraout_A0_00 = 0x3c;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x42;
  }
  return;
}

/* 0x1E976 ia32_retoma */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia32_retoma(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x34] + -1;
  extraout_A0[0x34] = sVar1;
  if (sVar1 < 0) {
    *(undefined4 *)(extraout_A0 + 0x24) = 0;
    *(undefined4 *)(extraout_A0 + 0x5b) = _UNK_0001e9b2;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x5b) = -*(int *)(extraout_A0 + 0x5b);
    }
    *extraout_A0 = 0x38;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
  }
  return;
}

/* 0x1E9B6 ia32_retoma_b */
void ia32_retoma_b(void)

{
  int iVar1;
  short sVar2;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  iVar1 = *(int *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x5b) + iVar1;
  *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x5b) + iVar1;
  sVar2 = extraout_A0[0x34] + -1;
  extraout_A0[0x34] = sVar2;
  if (sVar2 < 0) {
    *extraout_A0 = 0x38;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
  }
  return;
}

/* 0x1E9EA ia32_auxiliar_b */
void ia32_auxiliar_b(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x68) + -1;
  *(short *)(in_A0 + 0x68) = sVar1;
  if (sVar1 < 0) {
    rotina_222DE();
  }
  return;
}

/* 0x1E9F8 rotina_1E9F8 */
void rotina_1E9F8(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x96;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[5] = unaff_A2[5] & 0xdfff;
    unaff_A2[7] = 0x36;
    *unaff_A2 = 0x1e;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 1;
    *(short *)(extraout_A0 + 0xb0) = (short)unaff_A2;
  }
  return;
}

/* 0x1EA3E rotina_1EA3E */
void rotina_1EA3E(void)

{
  short sVar1;
  undefined4 uVar2;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x94;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[5] = unaff_A2[5] & 0x8fff;
    unaff_A2[7] = 0x5a;
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1 | unaff_A2[7];
    *unaff_A2 = 0x26;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    sVar1 = 0x48;
    uVar2 = 0x60000;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      sVar1 = -0x48;
      uVar2 = 0xfffa0000;
    }
    unaff_A2[0x20] = sVar1 + unaff_A2[0x20];
    *(undefined4 *)(unaff_A2 + 0x24) = uVar2;
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0xffc00000;
    *(short *)(extraout_A0 + 0xb0) = (short)unaff_A2;
    unaff_A2[0x18] = 4;
    unaff_A2[0x38] = (short)extraout_A0;
  }
  return;
}

/* 0x1EABE rotina_1EABE */
void rotina_1EABE(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x9a;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[7] = 8;
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1 | unaff_A2[7];
    *unaff_A2 = 0x30;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    sVar1 = 0x25;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      sVar1 = -0x25;
    }
    unaff_A2[0x20] = sVar1 + unaff_A2[0x20];
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0xffa80000;
    *(short *)(extraout_A0 + 0xb0) = (short)unaff_A2;
  }
  return;
}

/* 0x1EB22 rotina_1EB22 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1EB22(void)

{
  ushort uVar1;
  int extraout_A0;
  
  uVar1 = rotina_22760();
  if (((uVar1 < 0x40) && ((short)(_DAT_fffff710 + 0x20) <= *(short *)(extraout_A0 + 0x40))) &&
     (*(short *)(extraout_A0 + 0x40) <= (short)(_DAT_fffff710 + 0x120))) {
    return;
  }
  return;
}

/* 0x1EB56 rotina_1EB56 */
void rotina_1EB56(void)

{
  short sVar1;
  int extraout_A0;
  
  sVar1 = rotina_229FC();
  *(ushort *)(extraout_A0 + 0xd2) = sVar1 + 8U & 0xf;
  return;
}

/* 0x1EB66 rotina_1EB66 */
void rotina_1EB66(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x98;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[7] = 0x50;
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1 | unaff_A2[7];
    *unaff_A2 = 0x2c;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) | 0x10;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x80;
    sVar1 = 0x20;
    unaff_A2[0x38] = 2;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      sVar1 = -0x20;
      unaff_A2[0x38] = 6;
    }
    unaff_A2[0x20] = sVar1 + unaff_A2[0x20];
    unaff_A2[0x39] = 0x10;
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0xffbc0000;
    unaff_A2[0x18] = 4;
    unaff_A2[0x3a] = *(undefined2 *)(extraout_A0 + 0xda);
    *(undefined1 *)((int)unaff_A2 + 0x77) = 0x10;
    unaff_A2[0x3c] = 0;
    *(undefined1 *)((int)unaff_A2 + 0x79) = *(undefined1 *)(extraout_A0 + 0xfd);
    *(undefined4 *)(unaff_A2 + 0x26) =
         *(undefined4 *)(&UNK_0001ec22 + (short)(*(short *)((short)unaff_A2[0x3a] + 0xc) * 2));
    rotina_1EC3E(extraout_A0);
  }
  return;
}

/* 0x1EC3E rotina_1EC3E */
void rotina_1EC3E(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x9c;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[7] = 0x1a;
    *unaff_A2 = 0x32;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0;
    unaff_A2[0x3a] = (short)extraout_A0;
  }
  return;
}

/* 0x1EC86 rotina_1EC86 */
undefined2 rotina_1EC86(void)

{
  undefined2 uVar1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined1 in_CF;
  
  rotina_227D0();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else {
    if (unaff_D2w < 0x11) {
      return *(undefined2 *)(extraout_A0 + 0x70);
    }
    if (unaff_D3w < 9) {
      if ((extraout_D1 & 1) == 0) {
        uVar1 = 6;
      }
      else {
        uVar1 = 2;
      }
    }
    else if ((extraout_D1 & 2) == 0) {
      if (unaff_D2w < 0x11) {
        uVar1 = 0;
      }
      else if ((extraout_D1 & 1) == 0) {
        uVar1 = 7;
      }
      else {
        uVar1 = 1;
      }
    }
    else if (unaff_D2w < 0x11) {
      uVar1 = 4;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 5;
    }
    else {
      uVar1 = 3;
    }
  }
  return uVar1;
}

/* 0x1ED18 rotina_1ED18 */
void rotina_1ED18(void)

{
  return;
}

/* 0x1ED50 rotina_1ED50 */
void rotina_1ED50(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int in_A0;
  
  iVar1 = (int)((uint)*(ushort *)(in_A0 + 0x72) << 0x10) >> 4;
  sVar2 = (*(ushort *)(in_A0 + 0x70) & 7) * 2;
  iVar3 = 0;
  if (((&UNK_0001eda4)[sVar2] != '\0') && (iVar3 = iVar1, -1 < (char)-(&UNK_0001eda4)[sVar2])) {
    iVar3 = -iVar1;
  }
  *(int *)(in_A0 + 0x54) = (iVar3 >> 1) + *(int *)(in_A0 + 0x54);
  iVar3 = 0;
  if (((&UNK_0001eda5)[sVar2] != '\0') && (iVar3 = iVar1, -1 < (char)-(&UNK_0001eda5)[sVar2])) {
    iVar3 = -iVar1;
  }
  *(int *)(in_A0 + 0x50) = iVar3 + *(int *)(in_A0 + 0x50);
  return;
}

/* 0x1EDB4 rotina_1EDB4 */
void rotina_1EDB4(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0xe) =
       *(undefined2 *)(&UNK_0001edc2 + (short)(*(short *)(in_A0 + 0x70) * 2));
  return;
}

/* 0x1EDD2 rotina_1EDD2 */
void rotina_1EDD2(void)

{
  short in_D0w;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = 0x9c;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 1;
    unaff_A2[0x34] = *(undefined2 *)(extraout_A0 + 0x68);
    unaff_A2[0x3a] = (short)extraout_A0;
    unaff_A2[7] = *(ushort *)(&UNK_0001ee58 + in_D0w) | unaff_A2[7];
    *unaff_A2 = *(undefined2 *)(&UNK_0001ee5a + in_D0w);
    unaff_A2[0x1d] = 0;
    unaff_A2[0x1c] = *(undefined2 *)(&UNK_0001ee5c + in_D0w);
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(unaff_A2 + 0x1c) = -*(int *)(unaff_A2 + 0x1c);
    }
    unaff_A2[0x1f] = 0;
    unaff_A2[0x1e] = *(undefined2 *)(&UNK_0001ee5e + in_D0w);
  }
  return;
}

/* 0x1EE68 rotina_1EE68 */
void rotina_1EE68(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  sVar1 = aloca_efeito();
  if (!(bool)in_CF) {
    *unaff_A2 = 0xe;
    unaff_A2[6] = 0x9e;
    unaff_A2[5] = 0x85ab;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 1;
    unaff_A2[7] = *(undefined2 *)(&UNK_0001eef8 + sVar1);
    unaff_A2[0x1c] = *(undefined2 *)(&UNK_0001ef7a + sVar1);
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(unaff_A2 + 0x1c) = -*(int *)(unaff_A2 + 0x1c);
    }
    unaff_A2[0x1e] = *(undefined2 *)(&UNK_0001effc + sVar1);
    sVar1 = aleatorio_ate();
    unaff_A2[0x1c] = sVar1 + -0x18 + unaff_A2[0x1c];
    sVar1 = aleatorio_ate();
    unaff_A2[0x1e] = sVar1 + -0x10 + unaff_A2[0x1e];
    return;
  }
  return;
}
