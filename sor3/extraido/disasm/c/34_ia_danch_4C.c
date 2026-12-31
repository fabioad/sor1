/* IA: Danch
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/34_ia_danch_4C.asm */

/* 0x30598 obj_4C_danch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_4C_danch(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x305a6))();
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

/* 0x305FA ia4C_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia4C_entrada(void)

{
  ushort uVar1;
  undefined2 uVar2;
  short sVar3;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  undefined2 *extraout_A0_01;
  undefined *puVar5;
  bool bVar6;
  undefined1 uVar7;
  
  uVar2 = aleatorio();
  extraout_A0_01[0x50] = uVar2;
  *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 0x10;
  extraout_A0_01[0x18] = 5;
  uVar1 = (ushort)*(byte *)((int)extraout_A0_01 + 0xdf);
  if (6 < *(byte *)((int)extraout_A0_01 + 0xdf)) {
    uVar1 = 6;
  }
  sVar3 = 0x1f;
  puVar4 = extraout_A0_01 + 0x70;
  puVar5 = &UNK_0003069c + (short)(uVar1 << 5);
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
      *extraout_A0_01 = 0x26;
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

/* 0x3075C ia4C_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia4C_decide_e_anda(void)

{
  undefined3 uVar1;
  byte bVar7;
  byte bVar8;
  undefined4 uVar2;
  undefined2 uVar4;
  ushort uVar5;
  uint uVar3;
  short sVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar9;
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
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  undefined2 *extraout_A0_24;
  undefined2 *extraout_A0_25;
  undefined2 *puVar10;
  int extraout_A0_26;
  undefined2 *extraout_A0_27;
  undefined2 *extraout_A0_28;
  int extraout_A0_29;
  undefined2 *extraout_A0_30;
  int extraout_A0_31;
  undefined2 *extraout_A0_32;
  int extraout_A0_33;
  bool bVar11;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  rotina_2577C();
  rotina_2598A();
  bVar11 = *(ushort *)(extraout_A0_16 + 0xce) < 9;
  iVar9 = extraout_A0_16;
  if (*(ushort *)(extraout_A0_16 + 0xce) == 9) {
LAB_0003079c:
                    /* WARNING: Could not recover jumptable at 0x000307a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_000307aa + (short)(*(short *)(iVar9 + 0xce) * 2)) +
                      (int)(&UNK_000307aa + (short)(*(short *)(iVar9 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_vulneravel_mais_proximo();
  if (!bVar11) {
    uVar5 = rotina_232AE();
    iVar9 = extraout_A0_17;
    if (uVar5 < 0x12) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar9 = extraout_A0_18;
    }
    goto LAB_0003079c;
  }
  alvo_mais_proximo();
  if (bVar11) {
    if (*(short *)(extraout_A0_19 + 0xd0) != 1) {
      uVar5 = *(ushort *)(extraout_A0_19 + 0xce);
      uVar3 = (uint)uVar5;
      iVar9 = extraout_A0_19;
      if (uVar5 == 0) goto LAB_00030818;
      if (uVar5 == 1) goto LAB_000308b2;
    }
    sVar6 = *(short *)(extraout_A0_19 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_19 + 0xe) = *(ushort *)(extraout_A0_19 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_19 + 0xe) = (ushort)(sVar6 < 0xa1) | *(ushort *)(extraout_A0_19 + 0xe);
    if (sVar6 < 0) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return uVar3;
    }
    if (0x140 < sVar6) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return uVar3;
    }
    bVar7 = aleatorio_byte();
    iVar9 = extraout_A0;
    if (0x9f < bVar7) {
code_r0x00023b3e:
      *(undefined2 *)(iVar9 + 0xce) = 1;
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
    *(undefined2 *)(extraout_A0_20 + 0xd0) = 2;
    bVar11 = false;
    uVar3 = direcao_mantendo_distancia();
    iVar9 = extraout_A0_21;
    if ((bVar11) || ((short)uVar3 < 0)) {
LAB_00030818:
      *(ushort *)(iVar9 + 0xe) = *(ushort *)(iVar9 + 0xe) & 1;
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)(iVar9 + 0xe);
      *(undefined4 *)(iVar9 + 0x54) = 0;
      *(undefined4 *)(iVar9 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_21 + 0xd2) = (short)uVar3;
      *(undefined2 *)(extraout_A0_21 + 0xd6) = 0xc;
LAB_000308b2:
      unaff_D3w = 2;
      if (*(ushort *)(iVar9 + 0xd6) < 0x1b) {
        uVar3 = anda_na_direcao();
        iVar9 = extraout_A0_22;
      }
      else {
        uVar3 = rotina_30DDE();
        iVar9 = extraout_A0_23;
      }
    }
    sVar6 = *(short *)(iVar9 + 0xd0);
    bVar11 = sVar6 == 0;
    sVar6 = sVar6 + -1;
    *(short *)(iVar9 + 0xd0) = sVar6;
    if (-1 < sVar6) {
      return uVar3;
    }
    alvo_vulneravel_mais_proximo();
    iVar9 = extraout_A0_31;
    if (!bVar11) {
      if ((bRamffffe158 & 0x10) == 0) {
        uVar3 = fora_da_tela();
        puVar10 = extraout_A0_32;
        if (bVar11) {
          if (unaff_D3w < 0x11) goto LAB_00030a1a;
        }
        else if ((ushort)uVar3 < 0xd1) {
          if (unaff_D3w < 8) {
            if (unaff_D3w < 0x19) {
              if (unaff_D2w < 0x30) {
                extraout_A0_32[0x67] = 5;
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
              if (unaff_D2w < 0x70) {
                uVar3 = rotina_30EB8();
                if ((byte)uVar3 < *(byte *)(extraout_A0_24 + 0x7e)) {
                  *extraout_A0_24 = 0x16;
                  extraout_A0_24[7] = extraout_A0_24[7] & 1;
                  extraout_A0_24[7] = extraout_A0_24[7] | 0x48;
                  return uVar3;
                }
LAB_000309b0:
                sVar6 = aleatorio_ate();
                *(ushort *)(extraout_A0_26 + 0xd0) = sVar6 + 0xfU;
                *(undefined2 *)(extraout_A0_26 + 0xce) = 8;
                return (uint)(ushort)(sVar6 + 0xfU);
              }
              if (unaff_D2w < 0x90) goto LAB_00030a1a;
              if (unaff_D2w < 0xb0) {
                uVar3 = rotina_30EB8();
                puVar10 = extraout_A0_25;
                if ((byte)uVar3 < *(byte *)(extraout_A0_25 + 0x7f)) goto LAB_00030998;
                goto LAB_000309b0;
              }
            }
          }
          else {
            uVar5 = rotina_30FEE();
            if (((uVar5 < (ushort)uVar3) && (*(char *)(extraout_A0_33 + 0x94) == '\0')) &&
               (_DAT_ffffe100 == 2)) {
              rotina_30FEE();
              rotina_23774();
              uRamffffe1ce = 0;
              uRamffffe1d0 = 0x78;
              *(int *)(extraout_A0_27 + 0x24) = *(int *)(extraout_A0_27 + 0x24) << 1;
              iVar9 = *(int *)(extraout_A0_27 + 0x26);
              *(int *)(extraout_A0_27 + 0x26) = iVar9 << 1;
              *extraout_A0_27 = 0x24;
              extraout_A0_27[7] = extraout_A0_27[7] & 1;
              extraout_A0_27[7] = extraout_A0_27[7] | 2;
              return iVar9 << 1;
            }
          }
          goto sorteia_tatica;
        }
        extraout_A0_32[0x67] = 6;
        extraout_A0_32[0x6b] = 0x18;
        extraout_A0_32[0x68] = 0x1e;
        sVar6 = aleatorio_ate();
        uVar3 = (uint)(ushort)(sVar6 - 1U);
        *(ushort *)(extraout_A0_15 + 0xd4) = sVar6 - 1U;
        iVar9 = extraout_A0_15;
        goto LAB_00023b12;
      }
      *(int *)(extraout_A0_31 + 0xd8) = (int)sRamffffe160;
      bVar11 = false;
      alvo_vulneravel_mais_proximo();
      iVar9 = extraout_A0_29;
      if (!bVar11) {
        uVar3 = rotina_30EA6();
        puVar10 = extraout_A0_30;
        if (0x17 < unaff_D2w) {
          if (8 < unaff_D3w) {
            extraout_A0_30[0x67] = 0xe;
            extraout_A0_30[0x6b] = 0x20;
            uVar5 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar5 = (ushort)DAT_fffff608;
            }
            extraout_A0_30[0x69] = (uVar5 & 2) * 2;
            extraout_A0_30[0x68] = 4;
            return uVar3;
          }
          if (unaff_D2w < 0xb8) {
LAB_00030998:
            *(undefined1 *)(puVar10 + 0x54) = 0;
            *puVar10 = 0x18;
            puVar10[7] = puVar10[7] & 1;
            puVar10[7] = puVar10[7] | 0x4a;
            return uVar3;
          }
        }
LAB_00030a1a:
        if ((*(byte *)(puVar10 + 0xf) & 1) != 0) {
          return uVar3;
        }
        uVar3 = rotina_30EB8();
        if ((byte)uVar3 < *(byte *)((int)extraout_A0_28 + 0xfd)) {
          *(undefined4 *)(extraout_A0_28 + 0x1e) = 0;
          extraout_A0_28[0x68] = 1;
          *(undefined4 *)(extraout_A0_28 + 0x24) = 0xfffd8000;
          *(undefined4 *)(extraout_A0_28 + 0x26) = 0xfffa8000;
          if ((*(byte *)((int)extraout_A0_28 + 0xf) & 1) != 0) {
            *(int *)(extraout_A0_28 + 0x24) = -*(int *)(extraout_A0_28 + 0x24);
          }
          extraout_A0_28[7] = extraout_A0_28[7] & 1;
          extraout_A0_28[7] = extraout_A0_28[7] | 4;
          *extraout_A0_28 = 0x1e;
          extraout_A0_28[0x68] = 0;
          return uVar3;
        }
sorteia_tatica:
        bVar8 = aleatorio_ate();
        bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0xe0);
        iVar9 = extraout_A0_02;
        if (*(byte *)(extraout_A0_02 + 0xe0) <= bVar8) {
          bVar8 = bVar7 - *(byte *)(extraout_A0_02 + 0xe1);
          if (*(byte *)(extraout_A0_02 + 0xe1) <= bVar7) {
            bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0xe2);
            if (bVar8 < *(byte *)(extraout_A0_02 + 0xe2)) {
              *(undefined2 *)(extraout_A0_02 + 0xce) = 2;
              uVar2 = aleatorio_mais_menos();
              uVar1 = (undefined3)((uint)uVar2 >> 8);
              *(short *)(extraout_A0_07 + 0xd6) =
                   (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xed) + (char)uVar2);
              uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xec));
              *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
              iVar9 = extraout_A0_07;
            }
            else {
              bVar8 = bVar7 - *(byte *)(extraout_A0_02 + 0xe3);
              if (bVar7 < *(byte *)(extraout_A0_02 + 0xe3)) {
                *(undefined2 *)(extraout_A0_02 + 0xce) = 3;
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
              }
              else {
                if (*(byte *)(extraout_A0_02 + 0xe4) <= bVar8) {
                  return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_02 + 0xe4));
                }
                *(undefined2 *)(extraout_A0_02 + 0xce) = 4;
                uVar2 = aleatorio_mais_menos();
                *(short *)(extraout_A0_10 + 0xd6) =
                     (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                     *(char *)(extraout_A0_10 + 0xf6) + (char)uVar2);
                uVar4 = aleatorio_ate();
                *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar4;
                uVar2 = aleatorio_mais_menos();
                uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_12 + 0xf4) + (char)uVar2);
                *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
                iVar9 = extraout_A0_12;
              }
            }
            goto LAB_00023b12;
          }
          goto code_r0x00023b3e;
        }
      }
    }
  }
  *(undefined2 *)(iVar9 + 0xce) = 0;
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

/* 0x30B48 ia4C_saltito_a */
void ia4C_saltito_a(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] == 1) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
    iVar1 = *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + 0x4000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      extraout_A0[0xb] = 1;
      *(undefined4 *)(extraout_A0 + 0x48) = 0xfffe0000;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x44;
      *extraout_A0 = 0x22;
    }
  }
  return;
}

/* 0x30BA4 ia4C_saltito_b */
void ia4C_saltito_b(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
  if (extraout_A0[0xc] == 1) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
    iVar1 = *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + 0x4000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      extraout_A0[0xb] = 1;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      return;
    }
  }
  return;
}

/* 0x30BF2 ia4C_chicotada */
void ia4C_chicotada(void)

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
  extraout_A0[0x68] = 0;
  return;
}

/* 0x30C2C ia4C_manda_na_victy */
void ia4C_manda_na_victy(void)

{
  short *extraout_A0;
  short *extraout_A0_00;
  short *psVar1;
  
  rotina_2577C();
  rotina_2598A();
  psVar1 = extraout_A0;
  if ((extraout_A0[0xb] == 1) && ((extraout_A0[0xc] == 2 || (extraout_A0[0xc] == 9)))) {
    som_poe_na_fila();
    psVar1 = extraout_A0_00;
  }
  if ((*(byte *)(psVar1 + 0xf) & 1) != 0) {
    if (*psVar1 == 0x1a) {
      *(byte *)(psVar1 + 0x4a) = *(byte *)(psVar1 + 0x4a) | 1;
    }
    else {
      *(byte *)(psVar1 + 0x4a) = *(byte *)(psVar1 + 0x4a) | 2;
    }
    psVar1[7] = psVar1[7] & 1;
    psVar1[7] = psVar1[7] | 2;
    *psVar1 = 2;
    uRamffffe1d0 = 0;
    psVar1[0x67] = 8;
    if ((bRamffffe158 & 0x10) == 0) {
      psVar1[0x68] = 0x3c;
    }
    else {
      psVar1[0x68] = 0;
    }
    return;
  }
  return;
}

/* 0x30CBC ia4C_vai_ate_a_victy */
void ia4C_vai_ate_a_victy(void)

{
  ushort uVar1;
  byte bVar2;
  undefined2 *puVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  uVar1 = rotina_30FEE();
  bVar4 = uVar1 < 0x20;
  if (uVar1 < 0x21) {
    bVar2 = rotina_30EB8();
    if (bVar2 < *(byte *)((int)extraout_A0_01 + 0xff)) {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x4c;
      *extraout_A0_01 = 0x1a;
      return;
    }
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 0x4e;
    *extraout_A0_01 = 0x1c;
    return;
  }
  puVar3 = extraout_A0;
  if ((bRamffffe158 & 0x10) == 0) {
    fora_da_tela();
    puVar3 = extraout_A0_00;
    if (!bVar4) {
      *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
      *(undefined4 *)(extraout_A0_00 + 0x2a) = *(undefined4 *)(extraout_A0_00 + 0x26);
      return;
    }
  }
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  *puVar3 = 2;
  puVar3[0x67] = 0;
  puVar3[0x68] = 0;
  return;
}

/* 0x30D2E ia4C_salto */
void ia4C_salto(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] == 1) {
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      return;
    }
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    if (-1 < iVar1) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x1e;
    }
    *(undefined **)(extraout_A0 + 0x26) = &UNK_00004800 + *(int *)(extraout_A0 + 0x26);
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0 + 0x28) = 0;
      *(undefined4 *)(extraout_A0 + 0x2a) = 0;
      *(undefined4 *)(extraout_A0 + 0x24) = 0;
      *(undefined4 *)(extraout_A0 + 0x26) = 0;
      alvo_mais_proximo();
      rotina_30EA6();
      extraout_A0_00[0xb] = 1;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7];
      *extraout_A0_00 = 2;
      return;
    }
  }
  colisao_golpe_b();
  return;
}

/* 0x30DB4 ia4C_agarrado_de_frente */
void ia4C_agarrado_de_frente(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  int iVar3;
  
  uRamffffe1d0 = 0;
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

/* 0x30DC2 ia4C_agarrado_por_tras */
void ia4C_agarrado_por_tras(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  int iVar2;
  
  uRamffffe1d0 = 0;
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

/* 0x30DD0 ia4C_morrendo */
void ia4C_morrendo(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int in_A0;
  bool bVar2;
  
  uRamffffe1a9 = 0xff;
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

/* 0x30DDE rotina_30DDE */
void rotina_30DDE(void)

{
  int iVar1;
  short sVar2;
  int iVar3;
  undefined2 *in_A0;
  
  iVar1 = (int)((uint)(ushort)in_A0[0x6b] << 0x10) >> 4;
  sVar2 = (in_A0[0x69] & 7) * 2;
  iVar3 = 0;
  if (((&UNK_00030e4c)[sVar2] != '\0') && (iVar3 = iVar1, -1 < (char)-(&UNK_00030e4c)[sVar2])) {
    iVar3 = -iVar1;
  }
  *(int *)(in_A0 + 0x26) = iVar3;
  iVar3 = 0;
  if (((&UNK_00030e4d)[sVar2] != '\0') && (iVar3 = iVar1, -1 < (char)-(&UNK_00030e4d)[sVar2])) {
    iVar3 = -iVar1;
  }
  *(int *)(in_A0 + 0x24) = iVar3;
  in_A0[8] = 0xffff;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x42;
  *in_A0 = 0x20;
  *(undefined4 *)(in_A0 + 0x48) = 0xfffe0000;
  return;
}

/* 0x30EA6 rotina_30EA6 */
void rotina_30EA6(void)

{
  ushort in_D1w;
  int in_A0;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  return;
}

/* 0x30EB8 rotina_30EB8 */
ushort rotina_30EB8(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0xa0) + *(short *)(in_A0 + 0xa0) * 4 + 0x3711;
  *(ushort *)(in_A0 + 0xa0) = uVar1;
  return uVar1 >> 8;
}

/* 0x30ECE ia4C_chicotada_no_chao */
void ia4C_chicotada_no_chao(void)

{
  byte bVar1;
  int iVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar3;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  puVar3 = extraout_A0;
  if (extraout_A0[0xc] == 3) {
    if (extraout_A0[0xb] == 1) {
      som_poe_na_fila();
      puVar3 = extraout_A0_00;
    }
  }
  else if (((extraout_A0[0xc] == 2) && (bVar4 = extraout_A0[0xb] == 0, extraout_A0[0xb] == 1)) &&
          (aloca_efeito(), puVar3 = extraout_A0_02, !bVar4)) {
    unaff_A2[6] = 0x4c;
    *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
    *unaff_A2 = 0x28;
    unaff_A2[7] = 100;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    unaff_A2[5] = extraout_A0_02[5];
    unaff_A2[8] = 0xffff;
    bVar1 = *(byte *)((int)extraout_A0_02 + 0xf);
    *(byte *)((int)unaff_A2 + 0xf) = bVar1 & 1 | *(byte *)((int)unaff_A2 + 0xf);
    if ((bVar1 & 1) == 0) {
      iVar2 = *(int *)(extraout_A0_02 + 0x20) + -0x5c0000;
    }
    else {
      iVar2 = *(int *)(extraout_A0_02 + 0x20) + 0x5c0000;
    }
    *(int *)(unaff_A2 + 0x20) = iVar2;
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_02 + 0x22);
    unaff_A2[0x18] = 8;
    *(undefined2 **)(extraout_A0_02 + 0x51) = unaff_A2;
    return;
  }
  if ((*(byte *)(puVar3 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0_01 + 0x58) & 2) != 0) {
      *(undefined1 *)(extraout_A0_01 + 0xa8) = 0xff;
    }
    return;
  }
  if (*(char *)(puVar3 + 0x54) == '\0') {
    puVar3[7] = puVar3[7] & 1;
    puVar3[7] = puVar3[7];
    *puVar3 = 2;
    puVar3[0x67] = 0;
    puVar3[0x68] = 0;
    return;
  }
  *puVar3 = 2;
  puVar3[0x67] = 9;
  puVar3[0x68] = 0x46;
  return;
}

/* 0x30FB8 ia4C_chicote_no_chao */
void ia4C_chicote_no_chao(void)

{
  undefined2 *in_A0;
  int extraout_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0 + 0x58) & 2) != 0) {
      uRamffffe2a8 = 0xff;
    }
    return;
  }
  *in_A0 = 0;
  in_A0[6] = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x30FEE rotina_30FEE */
undefined6 rotina_30FEE(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  int unaff_A2;
  
  uVar1 = 0xf;
  sVar2 = *(short *)(unaff_A2 + 0x40) - *(short *)(in_A0 + 0x40);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
    uVar1 = 0xe;
  }
  sVar3 = *(short *)(unaff_A2 + 0x44) - *(short *)(in_A0 + 0x44);
  if (sVar3 < 0) {
    sVar3 = -sVar3;
    uVar1 = uVar1 & 0xfffd;
  }
  return CONCAT24(sVar3 + sVar2,
                  (uint)(ushort)(((*(ushort *)(unaff_A2 + 0xe) ^ *(ushort *)(in_A0 + 0xe)) & 1) << 2
                                | uVar1 & 0xff03));
}
