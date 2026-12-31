/* IA: Victy inimigo
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/35_ia_victy_48.asm */

/* 0x31034 obj_48_victy */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_48_victy(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x31042))();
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

/* 0x310A2 ia48_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia48_entrada(void)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  int in_A0;
  undefined2 *extraout_A0_01;
  undefined *puVar5;
  bool bVar6;
  undefined1 uVar7;
  
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  _DAT_fffff720 = 0x4fc00082;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 0x10;
  uVar2 = aleatorio();
  extraout_A0_01[0x50] = uVar2;
  extraout_A0_01[0x18] = 5;
  uVar1 = (ushort)*(byte *)((int)extraout_A0_01 + 0xdf);
  if (6 < *(byte *)((int)extraout_A0_01 + 0xdf)) {
    uVar1 = 6;
  }
  sVar3 = 0x1f;
  puVar4 = extraout_A0_01 + 0x70;
  puVar5 = &UNK_00031152 + (short)(uVar1 << 5);
  do {
    *(undefined *)puVar4 = *puVar5;
    sVar3 = sVar3 + -1;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar5 = puVar5 + 1;
  } while (sVar3 != -1);
  extraout_A0_01[8] = 0xffff;
  *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 0x10;
  uVar1 = extraout_A0_01[0x67];
  extraout_A0_01[0x67] = 0;
  if (uVar1 != 0) {
    if (uVar1 == 1) {
      *extraout_A0_01 = 2;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 2;
      return 0;
    }
    uVar1 = uVar1 - 2;
    if (uVar1 == 0) {
      *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) & 0xfe;
      *extraout_A0_01 = 0x2c;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      uVar7 = 0;
      extraout_A0_01[7] = extraout_A0_01[7];
      rotina_2577C();
      rotina_2598A();
      uVar1 = fora_da_tela();
      if (!(bool)uVar7) {
        uVar1 = extraout_A0[0x20] + _DAT_fffff710;
        bVar6 = uVar1 < 0x30;
        puVar4 = extraout_A0;
        if (((short)uVar1 < 0x30) ||
           ((uVar1 = alvo_mais_proximo(), !bVar6 && (puVar4 = extraout_A0_00, unaff_D2w < 0x71)))) {
          puVar4[0x67] = 0;
          puVar4[0x68] = 0x14;
          *puVar4 = 2;
          return uVar1;
        }
      }
      return uVar1;
    }
  }
  *extraout_A0_01 = 2;
  extraout_A0_01[7] = extraout_A0_01[7] & 1;
  extraout_A0_01[7] = extraout_A0_01[7];
  return uVar1;
}

/* 0x311F2 ia48_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia48_decide_e_anda(void)

{
  undefined3 uVar1;
  byte bVar7;
  byte bVar8;
  undefined4 uVar2;
  undefined2 uVar4;
  short sVar5;
  ushort uVar6;
  uint uVar3;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  int iVar9;
  undefined2 *puVar10;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int in_A0;
  int extraout_A0_16;
  int extraout_A0_17;
  undefined2 *extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  undefined2 *extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  undefined2 *extraout_A0_24;
  int extraout_A0_25;
  undefined2 *extraout_A0_26;
  undefined2 *extraout_A0_27;
  undefined2 *extraout_A0_28;
  undefined2 *extraout_A0_29;
  undefined2 *extraout_A0_30;
  undefined1 in_CF;
  bool bVar11;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    uVar6 = rotina_232AE();
    iVar9 = extraout_A0_16;
    if (uVar6 < 9) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar9 = extraout_A0_17;
    }
                    /* WARNING: Could not recover jumptable at 0x00031234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_00031236 + (short)(*(short *)(iVar9 + 0xce) * 2)) +
                      (int)(&UNK_00031236 + (short)(*(short *)(iVar9 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (extraout_A0_18[0x68] != 1) {
      uVar6 = extraout_A0_18[0x67];
      uVar3 = (uint)uVar6;
      puVar10 = extraout_A0_18;
      if (uVar6 == 0) goto LAB_000312a4;
      if (uVar6 == 1) goto LAB_0003133e;
    }
    sVar5 = extraout_A0_18[0x20] - _DAT_fffff710;
    extraout_A0_18[7] = extraout_A0_18[7] & 0xfffe;
    extraout_A0_18[7] = (ushort)(sVar5 < 0xa1) | extraout_A0_18[7];
    if (sVar5 < 0) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return uVar3;
    }
    if (0x140 < sVar5) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return uVar3;
    }
    bVar7 = aleatorio_byte();
    puVar10 = extraout_A0;
    if (0x9f < bVar7) {
code_r0x00023b3e:
      puVar10[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar2);
      uVar4 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar4;
      uVar2 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar2);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar3;
      iVar9 = extraout_A0_06;
      goto LAB_00023b12;
    }
  }
  else {
    rotina_232AE();
    *(undefined2 *)(extraout_A0_19 + 0xd0) = 2;
    bVar11 = false;
    uVar3 = direcao_mantendo_distancia();
    puVar10 = extraout_A0_20;
    if ((bVar11) || ((short)uVar3 < 0)) {
LAB_000312a4:
      puVar10[7] = puVar10[7] & 1;
      puVar10[7] = puVar10[7];
      *(undefined4 *)(puVar10 + 0x2a) = 0;
      *(undefined4 *)(puVar10 + 0x28) = 0;
    }
    else {
      extraout_A0_20[0x69] = (short)uVar3;
      extraout_A0_20[0x6b] = 0xc;
LAB_0003133e:
      unaff_D3w = 2;
      uVar3 = anda_na_direcao();
      puVar10 = extraout_A0_21;
    }
    sVar5 = puVar10[0x68] + -1;
    puVar10[0x68] = sVar5;
    if (-1 < sVar5) {
      return uVar3;
    }
    bVar11 = false;
    if (*(char *)((int)puVar10 + 0xa9) != '\0') {
      *puVar10 = 0x2e;
      puVar10[7] = puVar10[7] & 1;
      puVar10[7] = puVar10[7];
      puVar10[0x68] = 0x3c;
      *(undefined4 *)(puVar10 + 0x2a) = 0;
      *(undefined4 *)(puVar10 + 0x28) = 0;
      *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) & 0x7f;
      return uVar3;
    }
    alvo_vulneravel_mais_proximo();
    puVar10 = extraout_A0_28;
    if (!bVar11) {
      if ((bRamffffe258 & 0x10) == 0) {
        uVar3 = fora_da_tela();
        if (bVar11) {
          puVar10 = extraout_A0_29;
          if (unaff_D3w < 0x10) {
            if ((ushort)uVar3 < 0x51) {
              uVar3 = rotina_31A46();
              puVar10 = extraout_A0_27;
              if (0x7f < (byte)uVar3) {
LAB_000313d4:
                if ((*(byte *)(puVar10 + 0xf) & 1) != 0) {
                  return uVar3;
                }
                *(undefined4 *)(puVar10 + 0x1e) = 0;
                puVar10[0x68] = 1;
                *(undefined4 *)(puVar10 + 0x24) = 0xfffd8000;
                *(undefined4 *)(puVar10 + 0x26) = 0xfffb0000;
                if ((*(byte *)((int)puVar10 + 0xf) & 1) != 0) {
                  *(int *)(puVar10 + 0x24) = -*(int *)(puVar10 + 0x24);
                }
                uVar3 = som_poe_na_fila();
                extraout_A0_23[7] = extraout_A0_23[7] & 1;
                extraout_A0_23[7] = extraout_A0_23[7] | 4;
                *extraout_A0_23 = 0x16;
                extraout_A0_23[0x68] = 0;
                return uVar3;
              }
              goto LAB_00031484;
            }
rotina_23C2C:
            extraout_A0_29[0x67] = 6;
            extraout_A0_29[0x6b] = 0x18;
            extraout_A0_29[0x68] = 0x1e;
            sVar5 = aleatorio_ate();
            uVar3 = (uint)(ushort)(sVar5 - 1U);
            *(ushort *)(extraout_A0_15 + 0xd4) = sVar5 - 1U;
            iVar9 = extraout_A0_15;
            goto LAB_00023b12;
          }
        }
        else {
          bVar11 = false;
          if (cRamffffe294 == '\0') {
            if (0xd0 < (ushort)uVar3) goto rotina_23C2C;
            if ((unaff_D3w < 8) && (unaff_D3w < 0x19)) {
              if (unaff_D2w < 0x18) {
                extraout_A0_29[7] = extraout_A0_29[7] & 1;
                extraout_A0_29[7] = extraout_A0_29[7] | 0x54;
                *extraout_A0_29 = 0x22;
                return uVar3;
              }
              if (unaff_D2w < 0x30) {
                extraout_A0_29[0x67] = 5;
                uVar2 = aleatorio_mais_menos();
                *(short *)(extraout_A0_13 + 0xd6) =
                     (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                     *(char *)(extraout_A0_13 + 0xfa) + (char)uVar2);
                uVar2 = aleatorio_mais_menos();
                uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_14 + 0xf8) + (char)uVar2);
                *(short *)(extraout_A0_14 + 0xd0) = (short)uVar3;
                iVar9 = extraout_A0_14;
                goto LAB_00023b12;
              }
              if (unaff_D2w < 0x40) {
                if ((*(byte *)(extraout_A0_29 + 0xf) & 1) != 0) {
                  return uVar3;
                }
                *(undefined4 *)(extraout_A0_29 + 0x1e) = 0;
                extraout_A0_29[0x68] = 1;
                *(undefined4 *)(extraout_A0_29 + 0x26) = 0xfffb0000;
                if ((*(byte *)((int)extraout_A0_29 + 0xf) & 1) != 0) {
                  *(int *)(extraout_A0_29 + 0x24) = -*(int *)(extraout_A0_29 + 0x24);
                }
                extraout_A0_29[7] = extraout_A0_29[7] & 1;
                extraout_A0_29[7] = extraout_A0_29[7] | 4;
                *extraout_A0_29 = 0x18;
                extraout_A0_29[0x68] = 0;
                return uVar3;
              }
              puVar10 = extraout_A0_29;
              if (unaff_D2w < 0x70) goto LAB_000313d4;
              if (unaff_D2w < 0x90) goto LAB_00031380;
              if (unaff_D2w < 0xb0) goto LAB_00031484;
            }
          }
          else {
            uVar4 = alvo_mais_proximo();
            if (!bVar11) {
              *(undefined2 *)(extraout_A0_25 + 0xa2) = uVar4;
              rotina_23774();
              *(int *)(extraout_A0_26 + 0x24) = *(int *)(extraout_A0_26 + 0x24) << 1;
              iVar9 = *(int *)(extraout_A0_26 + 0x26);
              *(int *)(extraout_A0_26 + 0x26) = iVar9 << 1;
              *extraout_A0_26 = 0x20;
              extraout_A0_26[7] = extraout_A0_26[7] & 1;
              extraout_A0_26[7] = extraout_A0_26[7] | 0x36;
              return iVar9 << 1;
            }
            cRamffffe294 = '\0';
          }
          bVar8 = aleatorio_ate();
          bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x70);
          puVar10 = extraout_A0_02;
          if (bVar8 < *(byte *)(extraout_A0_02 + 0x70)) goto tatica_0_parado;
          bVar8 = bVar7 - *(byte *)((int)extraout_A0_02 + 0xe1);
          if (bVar7 < *(byte *)((int)extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
          bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x71);
          if (bVar8 < *(byte *)(extraout_A0_02 + 0x71)) goto tatica_3;
          bVar8 = bVar7 - *(byte *)((int)extraout_A0_02 + 0xe3);
          if (bVar7 < *(byte *)((int)extraout_A0_02 + 0xe3)) {
            extraout_A0_02[0x67] = 3;
            uVar2 = aleatorio_mais_menos();
            *(short *)(extraout_A0_08 + 0xd0) =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_08 + 0xf1) + (char)uVar2);
            uVar2 = aleatorio_mais_menos();
            uVar1 = (undefined3)((uint)uVar2 >> 8);
            *(short *)(extraout_A0_09 + 0xd4) =
                 (short)CONCAT31(uVar1,*(char *)(extraout_A0_09 + 0xef) + (char)uVar2);
            uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_09 + 0xf3));
            *(short *)(extraout_A0_09 + 0xd6) = (short)uVar3;
            iVar9 = extraout_A0_09;
            goto LAB_00023b12;
          }
          if (*(byte *)(extraout_A0_02 + 0x72) <= bVar8) {
            return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_02 + 0x72));
          }
        }
        puVar10[0x67] = 4;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_10 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar2
                            );
        uVar4 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar4;
        uVar2 = aleatorio_mais_menos();
        uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar2);
        *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
        iVar9 = extraout_A0_12;
        goto LAB_00023b12;
      }
      *(int *)(extraout_A0_28 + 0x6c) = (int)sRamffffe260;
      bVar11 = false;
      uVar3 = alvo_vulneravel_mais_proximo();
      puVar10 = extraout_A0_30;
      if (!bVar11) {
        if (unaff_D3w < 9) {
          if (0x37 < unaff_D2w) {
LAB_00031380:
            if ((*(byte *)(puVar10 + 0xf) & 1) != 0) {
              return uVar3;
            }
            *(undefined4 *)(puVar10 + 0x1e) = 0;
            puVar10[0x68] = 1;
            *(undefined4 *)(puVar10 + 0x24) = 0xfffd8000;
            *(undefined4 *)(puVar10 + 0x26) = 0xfffb0000;
            if ((*(byte *)((int)puVar10 + 0xf) & 1) != 0) {
              *(int *)(puVar10 + 0x24) = -*(int *)(puVar10 + 0x24);
            }
            uVar3 = som_poe_na_fila();
            extraout_A0_22[7] = extraout_A0_22[7] & 1;
            extraout_A0_22[7] = extraout_A0_22[7] | 4;
            *extraout_A0_22 = 0x1c;
            extraout_A0_22[0x68] = 0;
            return uVar3;
          }
LAB_00031484:
          uVar3 = som_poe_na_fila();
          extraout_A0_24[7] = extraout_A0_24[7] & 1;
          extraout_A0_24[7] = extraout_A0_24[7] | 0x60;
          *extraout_A0_24 = 0x26;
          return uVar3;
        }
tatica_3:
        puVar10[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        *(short *)(extraout_A0_07 + 0xd6) =
             (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xed) + (char)uVar2);
        uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xec));
        *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
        iVar9 = extraout_A0_07;
        goto LAB_00023b12;
      }
    }
  }
tatica_0_parado:
  puVar10[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar2);
  *(short *)(extraout_A0_03 + 0xd0) = (short)uVar3;
  iVar9 = extraout_A0_03;
LAB_00023b12:
  if (*(short *)(iVar9 + 0xc) == 0x36) {
    uVar3 = (uint)*(ushort *)(iVar9 + 0xae);
    *(short *)(iVar9 + 0xd6) = *(ushort *)(iVar9 + 0xae) + *(short *)(iVar9 + 0xd6);
  }
  return uVar3;
}

/* 0x31642 ia48_anda */
void ia48_anda(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
  }
  else {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
    *extraout_A0 = 2;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
  }
  return;
}

/* 0x3167E ia48_soco_duplo */
void ia48_soco_duplo(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 10;
  return;
}

/* 0x316BE ia48_salto_simples */
void ia48_salto_simples(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  iVar1 = *(int *)(extraout_A0 + 0x4c);
  *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x3c);
  *(int *)(extraout_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x48) = 0;
    *(undefined4 *)(extraout_A0 + 0x4c) = 0;
    alvo_mais_proximo();
    rotina_31A34();
    *(undefined2 *)(extraout_A0_00 + 0x16) = 1;
    som_poe_na_fila();
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    *extraout_A0_01 = 2;
    return;
  }
  colisao_golpe_b();
  return;
}

/* 0x31730 ia48_salto_com_chute */
void ia48_salto_com_chute(void)

{
  int iVar1;
  int iVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  iVar1 = *(int *)(extraout_A0 + 0x4c);
  iVar2 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x4c) = iVar2;
  if (-1 < iVar2) {
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x50;
  }
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x3c);
  *(int *)(extraout_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x48) = 0;
    *(undefined4 *)(extraout_A0 + 0x4c) = 0;
    alvo_mais_proximo();
    rotina_31A34();
    extraout_A0_00[0xb] = 1;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    return;
  }
  colisao_golpe_b();
  return;
}

/* 0x317A4 ia48_salto_com_soco */
void ia48_salto_com_soco(void)

{
  int iVar1;
  int iVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  iVar1 = *(int *)(extraout_A0 + 0x4c);
  iVar2 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x4c) = iVar2;
  if (-1 < iVar2) {
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x4c;
  }
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x3c);
  *(int *)(extraout_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x48) = 0;
    *(undefined4 *)(extraout_A0 + 0x4c) = 0;
    alvo_mais_proximo();
    rotina_31A34();
    *(undefined2 *)(extraout_A0_00 + 0x16) = 1;
    som_poe_na_fila();
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    *extraout_A0_01 = 2;
    return;
  }
  colisao_golpe_b();
  return;
}

/* 0x31824 ia48_pausa */
void ia48_pausa(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    extraout_A0_00[0x67] = 0;
    extraout_A0_00[0x68] = 0x3c;
  }
  return;
}

/* 0x31864 ia48_apoia_na_cauda */
void ia48_apoia_na_cauda(void)

{
  byte bVar1;
  ushort uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *puVar3;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined1 in_CF;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  uVar2 = alvo_mais_proximo();
  puVar3 = extraout_A0;
  if (!(bool)in_CF) {
    if ((ushort)extraout_A0[0x51] < uVar2) {
      extraout_A0[0x51] = uVar2;
      rotina_23774();
      *(int *)(extraout_A0_01 + 0x24) = *(int *)(extraout_A0_01 + 0x24) << 1;
      *(int *)(extraout_A0_01 + 0x26) = *(int *)(extraout_A0_01 + 0x26) << 1;
      puVar3 = extraout_A0_01;
    }
    else {
      extraout_A0[0x51] = uVar2;
    }
    bVar4 = unaff_D3w < 6;
    if ((6 < unaff_D3w) || (bVar4 = unaff_D2w < 0x18, 0x18 < unaff_D2w)) {
      fora_da_tela();
      if (!bVar4) {
        *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
        *(undefined4 *)(extraout_A0_00 + 0x2a) = *(undefined4 *)(extraout_A0_00 + 0x26);
        return;
      }
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7];
      *extraout_A0_00 = 2;
      extraout_A0_00[0x67] = 0;
      extraout_A0_00[0x68] = 0;
      return;
    }
  }
  *(undefined4 *)(puVar3 + 0x1e) = 0;
  puVar3[0x51] = 0;
  if ((bRamffffe294 & 1) != 0) {
    bRamffffe294 = bRamffffe294 & 0xfe;
    puVar3[7] = puVar3[7] & 1;
    puVar3[7] = puVar3[7] | 0x5e;
    *puVar3 = 0x24;
    return;
  }
  bVar1 = bRamffffe294 & 2;
  bRamffffe294 = bRamffffe294 & 0xfc;
  if (bVar1 != 0) {
    puVar3[7] = puVar3[7] & 1;
    puVar3[7] = puVar3[7] | 0x62;
    *puVar3 = 0x28;
  }
  return;
}

/* 0x31916 ia48_agarrada */
void ia48_agarrada(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  int iVar3;
  
  uRamffffe2d0 = 0;
  uRamffffe294 = 0;
  rotina_11F1E();
  rotina_2577C();
  iVar3 = (int)(short)extraout_A0[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe);
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *extraout_A0 = 0x10;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    sVar1 = *(short *)(iVar3 + 0xc);
    if ((sVar1 == 8) && ((uVar2 & 0xfffe) == 0x6a)) {
      uVar2 = 0x2a;
    }
    else if ((sVar1 == 10) && (*(ushort *)(iVar3 + 0xe) >> 1 != 0x34)) {
      uVar2 = 0x20;
    }
    else if (sVar1 == 0) {
      uVar2 = 0x2e;
    }
    else {
      uVar2 = 0x24;
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = uVar2 | extraout_A0[7];
    return;
  }
  if ((*(byte *)(iVar3 + 0x58) & 0x20) != 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x31928 ia48_agarrada_por_tras */
void ia48_agarrada_por_tras(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  int iVar2;
  
  uRamffffe2d0 = 0;
  uRamffffe294 = 0;
  rotina_11F1E();
  rotina_2577C();
  iVar2 = (int)(short)extraout_A0[0x30];
  uVar1 = *(ushort *)(iVar2 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(iVar2 + 0x58) & 0x20) != 0) {
      return;
    }
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
  if ((*(short *)(iVar2 + 0xc) == 10) && (uVar1 == 0x34)) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) | 2;
    *extraout_A0 = 0x10;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x24;
    return;
  }
  *extraout_A0 = 0x12;
  if ((*(short *)(iVar2 + 0xc) == 4) && (uVar1 == 0x25)) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x30;
    return;
  }
  uVar1 = *(ushort *)(&UNK_00024950 + *(short *)(iVar2 + 0xc));
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = uVar1 | extraout_A0[7];
  return;
}

/* 0x3193A ia48_atingido */
void ia48_atingido(void)

{
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  
  uRamffffe294 = 0;
  rotina_2577C();
  puVar1 = extraout_A0;
  if (0x11 < (ushort)extraout_A0[7]) {
    rotina_2598A();
    puVar1 = extraout_A0_00;
  }
  if ((*(byte *)((int)puVar1 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
      if ((*(byte *)(puVar1 + 0x2c) & 0x10) != 0) goto LAB_00024250;
      puVar1[0x67] = 0;
      puVar1[0x68] = 0;
      puVar1[7] = puVar1[7] & 1;
      puVar1[7] = puVar1[7];
      *puVar1 = 2;
    }
    return;
  }
LAB_00024250:
  puVar1[7] = puVar1[7] & 1;
  puVar1[7] = puVar1[7] | 0xc;
  *puVar1 = 0xc;
  return;
}

/* 0x31948 ia48_vai_embora */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia48_vai_embora(void)

{
  ushort uVar1;
  undefined2 *in_A0;
  
  uVar1 = in_A0[0x68] - 1;
  in_A0[0x68] = uVar1;
  if ((int)((uint)uVar1 << 0x10) < 0) {
    *in_A0 = 0x2a;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x36;
    *(undefined4 *)(in_A0 + 0x24) = 0xfffd8000;
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) & 0xfe;
    if (*(int *)(in_A0 + 0x20) - _DAT_fffff710 < 0xa00000) {
      *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
      *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) | 1;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xf7;
    DAT_fffff508 = 1;
  }
  return;
}

/* 0x319A0 ia48_livre */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia48_livre(void)

{
  int iVar1;
  int extraout_A0;
  
  DAT_00ff88ef = DAT_00ff88ef | 2;
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  iVar1 = *(int *)(extraout_A0 + 0x40) - _DAT_fffff710;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (iVar1 < 1) {
      DAT_fffff508 = 0;
    }
  }
  else if (0x13fffff < iVar1) {
    DAT_fffff508 = 0;
  }
  return;
}

/* 0x31A34 rotina_31A34 */
void rotina_31A34(void)

{
  ushort in_D1w;
  int in_A0;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  return;
}

/* 0x31A46 rotina_31A46 */
ushort rotina_31A46(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0xa0) + *(short *)(in_A0 + 0xa0) * 4 + 0x3711;
  *(ushort *)(in_A0 + 0xa0) = uVar1;
  return uVar1 >> 8;
}

/* 0x31A5C ia48_fim_do_chute */
void ia48_fim_do_chute(void)

{
  int iVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    extraout_A0_00[0x1e] = 0;
    return;
  }
  iVar1 = 0x24000;
  if (extraout_A0_00[0xc] == 1) {
    iVar1 = 0x8000;
  }
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(extraout_A0_00 + 0x28) = iVar1 + *(int *)(extraout_A0_00 + 0x28);
  return;
}

/* 0x31AD0 ia48_chute_da_cauda */
void ia48_chute_da_cauda(void)

{
  int iVar1;
  short sVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    extraout_A0_00[0x1e] = 0;
    return;
  }
  if ((ushort)extraout_A0_00[0xc] < 0x13) {
    if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 4) == 0) {
      *(int *)(extraout_A0_00 + 0x1e) =
           *(int *)(extraout_A0_00 + 0x26) + *(int *)(extraout_A0_00 + 0x1e);
      iVar1 = *(int *)(extraout_A0_00 + 0x26);
      *(undefined **)(extraout_A0_00 + 0x26) = &UNK_00002900 + iVar1;
      if ((-1 < (int)(&UNK_00002900 + iVar1)) && (-1 < *(int *)(extraout_A0_00 + 0x1e))) {
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 4;
        *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
      }
    }
    if (1 < (ushort)extraout_A0_00[0xc]) {
      sVar2 = 1;
      if (((ushort)extraout_A0_00[0xc] < 0xd) && (sVar2 = -1, (ushort)extraout_A0_00[0xc] < 4)) {
        sVar2 = 1;
      }
      if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
        sVar2 = -sVar2;
      }
      extraout_A0_00[0x28] = sVar2 + extraout_A0_00[0x28];
    }
  }
  return;
}

/* 0x31B80 ia48_chute_duplo */
void ia48_chute_duplo(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[0x1e] = 0;
    return;
  }
  colisao_golpe_b();
  *(undefined2 *)(extraout_A0_00 + 0x3c) = 0xfff8;
  sVar1 = 1;
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
    sVar1 = -1;
  }
  *(short *)(extraout_A0_00 + 0x50) = sVar1 + *(short *)(extraout_A0_00 + 0x50);
  return;
}

/* 0x31DCA rotina_31DCA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_31DCA(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x7c) = (short)(undefined4 *)(in_A0 + 0x74);
  *(undefined4 *)(in_A0 + 0x74) = _UNK_00031dde;
  *(undefined4 *)(in_A0 + 0x78) = _UNK_00031de2;
  return;
}

/* 0x31E08 rotina_31E08 */
void rotina_31E08(void)

{
  undefined4 uVar1;
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)(in_A0 + 0x5a) & 0x20) == 0) {
    return;
  }
  *(undefined4 *)(in_A0 + 0x4c) = 0;
  *(undefined4 *)(in_A0 + 0x48) = 0;
  uVar1 = 0x80000;
  if ((*(byte *)(in_A0 + 0x5a) & 0x40) != 0) {
    uVar1 = 0xfff80000;
  }
  *(undefined4 *)(in_A0 + 0x48) = uVar1;
  som_poe_na_fila();
  *extraout_A0 = 10;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  return;
}
