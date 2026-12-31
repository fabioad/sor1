/* IA: Electra
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/28_ia_electra_1C.asm */

/* 0x2AF2E obj_1C_electra */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_1C_electra(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2af3c))();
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

/* 0x2AF94 ia1C_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia1C_entrada(void)

{
  int iVar1;
  ushort uVar3;
  short sVar4;
  uint uVar2;
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar5;
  undefined2 *in_A0;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined *puVar6;
  undefined1 uVar7;
  bool bVar8;
  
  *(undefined1 *)((int)in_A0 + 0x93) = 0;
  in_A0[0x18] = 8;
  uVar3 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (6 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar3 = 6;
  }
  sVar4 = 0x1f;
  puVar5 = in_A0 + 0x70;
  puVar6 = &UNK_0002b0cc + (short)(uVar3 << 5);
  do {
    *(undefined *)puVar5 = *puVar6;
    sVar4 = sVar4 + -1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
    puVar6 = puVar6 + 1;
  } while (sVar4 != -1);
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  uVar3 = in_A0[0x67];
  uVar2 = (uint)uVar3;
  in_A0[0x67] = 0;
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      *in_A0 = 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return 0;
    }
    if (uVar3 == 2) {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x28;
      in_A0[7] = in_A0[7] & 1;
      uVar7 = 0;
      in_A0[7] = in_A0[7];
      rotina_2577C();
      rotina_2598A();
      uVar2 = fora_da_tela();
      if (!(bool)uVar7) {
        uVar3 = extraout_A0[0x20] + _DAT_fffff710;
        uVar2 = (uint)uVar3;
        bVar8 = uVar3 < 0x30;
        puVar5 = extraout_A0;
        if (((short)uVar3 < 0x30) ||
           ((uVar2 = alvo_mais_proximo(), !bVar8 && (puVar5 = extraout_A0_00, unaff_D2w < 0x71)))) {
          puVar5[0x67] = 0;
          puVar5[0x68] = 0x14;
          *puVar5 = 2;
          return uVar2;
        }
      }
      return uVar2;
    }
    if (uVar3 == 3) {
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x10;
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) | 0x80;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *in_A0 = 0x24;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      bVar8 = false;
      if ((-1 < (short)(in_A0[0x20] - _DAT_fffff710)) &&
         ((uVar2 = alvo_mais_proximo(), bVar8 || (0x40 < unaff_D2w)))) {
        *(byte *)(extraout_A0_01 + 0xde) = *(byte *)(extraout_A0_01 + 0xde) | 0x10;
        return uVar2;
      }
      alvo_mais_proximo();
      extraout_A0_02[7] = extraout_A0_02[7] & 0xfffe;
      extraout_A0_02[7] = extraout_D1w & 1 | extraout_A0_02[7];
      *(byte *)(extraout_A0_02 + 5) = *(byte *)(extraout_A0_02 + 5) & 0x7f;
      *(undefined4 *)(extraout_A0_02 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_02 + 0x26) = 0;
      *(byte *)(extraout_A0_02 + 0x2d) = *(byte *)(extraout_A0_02 + 0x2d) & 0xef;
      *extraout_A0_02 = 0x26;
    }
    else {
      if (uVar3 != 4) {
        uVar2 = (uint)(ushort)(uVar3 - 5);
        if (((ushort)(uVar3 - 5) != 0) &&
           (uVar2 = (uint)(ushort)(uVar3 - 6), (ushort)(uVar3 - 6) == 0)) {
          *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 2;
          *in_A0 = 0x2a;
          return 0;
        }
        goto LAB_0002affa;
      }
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *(undefined4 *)(in_A0 + 0x24) = 0;
      *(undefined4 *)(in_A0 + 0x26) = 0;
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *in_A0 = 0x26;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
    }
    rotina_2577C();
    rotina_2598A();
    *(undefined4 *)(extraout_A0_03 + 0x28) = *(undefined4 *)(extraout_A0_03 + 0x24);
    uVar2 = *(uint *)(extraout_A0_03 + 0x26);
    *(uint *)(extraout_A0_03 + 0x1e) =
         *(uint *)(extraout_A0_03 + 0x26) + *(int *)(extraout_A0_03 + 0x1e);
    iVar1 = *(int *)(extraout_A0_03 + 0x26) + 0x4000;
    *(int *)(extraout_A0_03 + 0x26) = iVar1;
    if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_03 + 0x1e))) {
      *(byte *)(extraout_A0_03 + 0x6f) = *(byte *)(extraout_A0_03 + 0x6f) & 0xfe;
      *(undefined4 *)(extraout_A0_03 + 0x2a) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x1c) = 0;
      *(byte *)((int)extraout_A0_03 + 0x5b) = *(byte *)((int)extraout_A0_03 + 0x5b) & 0xdf;
      *extraout_A0_03 = 2;
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7];
      return uVar2;
    }
    return uVar2;
  }
LAB_0002affa:
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return uVar2;
}

/* 0x2B1AC ia1C_decide_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia1C_decide_b(void)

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
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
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
  int in_A0;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  undefined2 *extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *puVar10;
  int extraout_A0_23;
  undefined2 *extraout_A0_24;
  undefined2 *extraout_A0_25;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar11;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    uVar5 = rotina_232AE();
    iVar9 = extraout_A0_14;
    if (uVar5 < 0x18) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar9 = extraout_A0_15;
    }
                    /* WARNING: Could not recover jumptable at 0x0002b1e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_0002b1e8 + (short)(*(short *)(iVar9 + 0xce) * 2)) +
                      (int)(&UNK_0002b1e8 + (short)(*(short *)(iVar9 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (*(short *)(extraout_A0_16 + 0xd0) != 1) {
      uVar5 = *(ushort *)(extraout_A0_16 + 0xce);
      uVar3 = (uint)uVar5;
      iVar9 = extraout_A0_16;
      if (uVar5 == 0) goto LAB_0002b24c;
      if (uVar5 == 1) goto LAB_0002b2cc;
    }
    sVar6 = *(short *)(extraout_A0_16 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_16 + 0xe) = *(ushort *)(extraout_A0_16 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_16 + 0xe) = (ushort)(sVar6 < 0xa1) | *(ushort *)(extraout_A0_16 + 0xe);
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
    *(undefined2 *)(extraout_A0_17 + 0xd0) = 2;
    bVar11 = false;
    uVar3 = direcao_mantendo_distancia();
    iVar9 = extraout_A0_18;
    if ((bVar11) || ((short)uVar3 < 0)) {
LAB_0002b24c:
      *(ushort *)(iVar9 + 0xe) = *(ushort *)(iVar9 + 0xe) & 1;
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)(iVar9 + 0xe);
    }
    else {
      *(short *)(extraout_A0_18 + 0xd2) = (short)uVar3;
      *(undefined2 *)(extraout_A0_18 + 0xd6) = 0xc;
LAB_0002b2cc:
      unaff_D3w = 2;
      uVar3 = anda_na_direcao();
      iVar9 = extraout_A0_19;
    }
    uVar5 = *(ushort *)(iVar9 + 0xd0);
    bVar11 = uVar5 == 0;
    uVar5 = uVar5 - 1;
    *(ushort *)(iVar9 + 0xd0) = uVar5;
    if (-1 < (int)((uint)uVar5 << 0x10)) {
      return uVar3;
    }
    alvo_vulneravel_mais_proximo();
    puVar10 = extraout_A0_24;
    if (!bVar11) {
      uVar3 = fora_da_tela();
      puVar10 = extraout_A0_25;
      if (!bVar11) {
        if (0xa0 < (ushort)uVar3) {
          extraout_A0_25[0x67] = 6;
          extraout_A0_25[0x6b] = 0x18;
          extraout_A0_25[0x68] = 0x1e;
          sVar6 = aleatorio_ate();
          uVar3 = (uint)(ushort)(sVar6 - 1U);
          *(ushort *)(extraout_A0_13 + 0xd4) = sVar6 - 1U;
          iVar9 = extraout_A0_13;
          goto LAB_00023b12;
        }
        if ((ushort)uVar3 < 0x20) {
          if ((*(byte *)(extraout_A0_25 + 0xf) & 1) != 0) {
            return uVar3;
          }
          uVar3 = aleatorio_mais_menos();
          if (*(byte *)(extraout_A0_22 + 0x7f) <= (byte)uVar3) {
            uVar3 = rotina_23C02();
            return uVar3;
          }
          *(undefined4 *)(extraout_A0_22 + 0x1e) = 0;
          extraout_A0_22[0x68] = 1;
          *(undefined4 *)(extraout_A0_22 + 0x24) = 0xfffe0000;
          *(undefined4 *)(extraout_A0_22 + 0x26) = 0xfffa8000;
          if ((*(byte *)((int)extraout_A0_22 + 0xf) & 1) == 0) {
            *(int *)(extraout_A0_22 + 0x24) = -*(int *)(extraout_A0_22 + 0x24);
          }
          iVar9 = *(int *)(extraout_A0_22 + 0x20) - _DAT_fffff710;
          if (0x1000000 < iVar9) {
            *(int *)(extraout_A0_22 + 0x24) = -*(int *)(extraout_A0_22 + 0x24);
          }
          if (iVar9 < 0x400000) {
            *(int *)(extraout_A0_22 + 0x24) = -*(int *)(extraout_A0_22 + 0x24);
          }
          extraout_A0_22[7] = extraout_A0_22[7] & 1;
          extraout_A0_22[7] = extraout_A0_22[7] | 4;
          *extraout_A0_22 = 0x16;
          extraout_A0_22[0x67] = 7;
          extraout_A0_22[0x68] = 0;
          return uVar3;
        }
        if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) {
          uVar3 = sorteia_tatica();
          return uVar3;
        }
        if (0x4f < unaff_D2w) {
          uVar5 = extraout_D1w_00;
          if (unaff_D2w < 0x88) {
            uVar5 = extraout_A0_25[0x68] - 1;
            extraout_A0_25[0x68] = uVar5;
            if (-1 < (int)((uint)uVar5 << 0x10)) {
              return uVar3;
            }
            uVar3 = aleatorio_mais_menos();
            puVar10 = extraout_A0_21;
            uVar5 = extraout_D1w;
            if ((byte)uVar3 < *(byte *)(extraout_A0_21 + 0x7e)) {
              extraout_A0_21[0x67] = 0;
              extraout_A0_21[0x68] = 0;
              *extraout_A0_21 = 0x1a;
              extraout_A0_21[7] = extraout_A0_21[7] & 1;
              extraout_A0_21[7] = extraout_A0_21[7] | 0x4a;
              return uVar3;
            }
          }
          puVar10[0x67] = 0xb;
          puVar10[0x6b] = 8;
          if (unaff_D3w < 2) {
            uVar5 = (ushort)DAT_fffff608;
          }
          puVar10[0x69] = (uVar5 & 2) * 2;
          sVar6 = aleatorio_ate();
          *(ushort *)(extraout_A0_23 + 0xd0) = sVar6 + 0x19U;
          return (uint)(ushort)(sVar6 + 0x19U);
        }
        uVar5 = extraout_A0_25[0x68] - 1;
        extraout_A0_25[0x68] = uVar5;
        if (-1 < (int)((uint)uVar5 << 0x10)) {
          return uVar3;
        }
        uVar3 = aleatorio_mais_menos();
        if ((byte)uVar3 < *(byte *)((int)extraout_A0_20 + 0xfd)) {
          extraout_A0_20[0x67] = 0;
          extraout_A0_20[0x68] = 0;
          *extraout_A0_20 = 0x18;
          extraout_A0_20[7] = extraout_A0_20[7] & 1;
          extraout_A0_20[7] = extraout_A0_20[7] | 0x48;
          return uVar3;
        }
        bVar8 = aleatorio_ate();
        bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x70);
        puVar10 = extraout_A0_02;
        if (bVar8 < *(byte *)(extraout_A0_02 + 0x70)) goto tatica_0_parado;
        bVar8 = bVar7 - *(byte *)((int)extraout_A0_02 + 0xe1);
        if (bVar7 < *(byte *)((int)extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
        bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x71);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0x71)) {
          extraout_A0_02[0x67] = 2;
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          *(short *)(extraout_A0_07 + 0xd6) =
               (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xed) + (char)uVar2);
          uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xec));
          *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
          iVar9 = extraout_A0_07;
          goto LAB_00023b12;
        }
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
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar2);
      uVar4 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar4;
      uVar2 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar2);
      *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
      iVar9 = extraout_A0_12;
      goto LAB_00023b12;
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

/* 0x2B48A ia1C_salto_para_tras */
void ia1C_salto_para_tras(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar3;
  bool bVar4;
  
  rotina_2577C();
  puVar3 = extraout_A0;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    uVar1 = *(uint *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
    uVar2 = *(uint *)(extraout_A0 + 0x1e);
    bVar4 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(extraout_A0 + 0x1e) = uVar1;
    if ((int)uVar1 < 0) {
      return;
    }
    if ((*(byte *)((int)extraout_A0 + 0x89) & 0x10) != 0) {
      if (0x80 < (short)extraout_A0[0x1e]) {
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0 = 0;
        *(undefined1 *)(extraout_A0 + 0xf) = 0;
        *(undefined1 *)(extraout_A0 + 0x2c) = 0;
        extraout_A0[0x2f] = 0;
        extraout_A0[0x30] = 0;
        return;
      }
      return;
    }
    rotina_2447C();
    if (bVar4) {
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 2;
      return;
    }
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x28) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
    extraout_A0_00[0xb] = 1;
    puVar3 = extraout_A0_00;
  }
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  *puVar3 = 2;
  puVar3[0x67] = 0;
  puVar3[0x68] = 0;
  return;
}

/* 0x2B520 ia1C_chicotada_curta */
void ia1C_chicotada_curta(void)

{
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 2) != 0) {
      if (*(char *)(extraout_A0_00 + 0x93) == '\0') {
        som_poe_na_fila();
        *(undefined1 *)(extraout_A0_01 + 0x93) = 4;
      }
      else {
        *(char *)(extraout_A0_00 + 0x93) = *(char *)(extraout_A0_00 + 0x93) + -1;
      }
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x4c;
  *extraout_A0 = 0x1c;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *(undefined1 *)((int)extraout_A0 + 0x93) = 0;
  return;
}

/* 0x2B596 ia1C_chicote_eletrico */
void ia1C_chicote_eletrico(void)

{
  short sVar1;
  ushort *puVar2;
  short sVar3;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar4;
  undefined1 *puVar5;
  undefined *puVar6;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    sVar1 = *(short *)(&UNK_0002b58a + (short)((ushort)((short)extraout_A0 + 0x1f00U) >> 7));
    if (extraout_A0[0xc] == 2) {
      if (*(char *)(extraout_A0 + 0x55) == '\0') {
        extraout_A0[0x55] = 0x14;
      }
      sVar3 = 0x24;
      puVar5 = (undefined1 *)(int)sVar1;
      puVar6 = &UNK_0002b660;
      do {
        *puVar5 = *puVar6;
        sVar3 = sVar3 + -1;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (sVar3 != -1);
      extraout_A0[0x3e] = sVar1;
      *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) | 4;
    }
    sVar1 = extraout_A0[0x20];
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x10] = sVar1 + -0xa0;
      extraout_A0[0x11] = sVar1 + -0x50;
    }
    else {
      extraout_A0[0x11] = sVar1 + 0xa0;
      extraout_A0[0x10] = sVar1 + 0x50;
    }
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 2) != 0) {
      sVar1 = *(short *)(extraout_A0_00 + 0x5e);
      puVar2 = (ushort *)(sVar1 + 0xe);
      *puVar2 = *puVar2 & 1;
      puVar2 = (ushort *)(sVar1 + 0xe);
      *puVar2 = *puVar2 | 0x1a;
      iVar4 = extraout_A0_00;
      if (*(char *)(extraout_A0_00 + 0x93) == '\0') {
        som_poe_na_fila();
        iVar4 = extraout_A0_01;
      }
      *(undefined1 *)(iVar4 + 0x93) = 0xff;
    }
    return;
  }
  *(undefined1 *)((int)extraout_A0 + 0x93) = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2B686 ia1C_chicotada_longa */
void ia1C_chicotada_longa(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 2) != 0) {
      *(byte *)(extraout_A0_00 + 0x90) = *(byte *)(extraout_A0_00 + 0x90) | 1;
      if (*(char *)(extraout_A0_00 + 0x93) == '\0') {
        som_poe_na_fila();
        *(undefined1 *)(extraout_A0_01 + 0x93) = 4;
      }
      else {
        *(char *)(extraout_A0_00 + 0x93) = *(char *)(extraout_A0_00 + 0x93) + -1;
      }
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  bVar1 = *(byte *)(extraout_A0 + 0x48);
  *(byte *)(extraout_A0 + 0x48) = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    extraout_A0[0x67] = 10;
  }
  else {
    extraout_A0[0x67] = 0;
  }
  extraout_A0[0x68] = 0;
  *(undefined1 *)((int)extraout_A0 + 0x93) = 0;
  return;
}

/* 0x2B706 ia1C_mortal_ao_levantar */
void ia1C_mortal_ao_levantar(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[0x4b] = 0;
  if ((*(byte *)(in_A0 + 0x6f) & 8) != 0) {
    in_A0[0x2e] = 0x1e;
  }
  return;
}

/* 0x2B750 ia1C_agarrada_de_frente */
void ia1C_agarrada_de_frente(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int iVar3;
  
  if (in_A0[0x4b] == 0) {
    in_A0[0x4b] = 0x28;
  }
  else if (((((*(byte *)((short)in_A0[0x30] + 0x89) & 1) == 0) &&
            ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0)) &&
           (*(short *)(int)(short)in_A0[0x30] != 0x22)) &&
          (sVar1 = in_A0[0x4b] + -1, in_A0[0x4b] = sVar1, sVar1 == 0)) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    in_A0[0x1e] = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x4c;
    *in_A0 = 0x1c;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    return;
  }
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

/* 0x2B7BE ia1C_pose_de_danca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1C_pose_de_danca(void)

{
  int iVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar2;
  
  bVar2 = false;
  if (-1 < (short)(*(short *)(in_A0 + 0x40) - _DAT_fffff710)) {
    alvo_mais_proximo();
    if ((bVar2) || (0x40 < unaff_D2w)) {
      *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) | 0x10;
      return;
    }
  }
  alvo_mais_proximo();
  extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
  extraout_A0_00[7] = extraout_D1w & 1 | extraout_A0_00[7];
  *(byte *)(extraout_A0_00 + 5) = *(byte *)(extraout_A0_00 + 5) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) & 0xef;
  *extraout_A0_00 = 0x26;
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_01 + 0x28) = *(undefined4 *)(extraout_A0_01 + 0x24);
  *(int *)(extraout_A0_01 + 0x1e) =
       *(int *)(extraout_A0_01 + 0x26) + *(int *)(extraout_A0_01 + 0x1e);
  iVar1 = *(int *)(extraout_A0_01 + 0x26) + 0x4000;
  *(int *)(extraout_A0_01 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_01 + 0x1e))) {
    *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) & 0xfe;
    *(undefined4 *)(extraout_A0_01 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x1c) = 0;
    *(byte *)((int)extraout_A0_01 + 0x5b) = *(byte *)((int)extraout_A0_01 + 0x5b) & 0xdf;
    *extraout_A0_01 = 2;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    return;
  }
  return;
}

/* 0x2B812 ia1C_sai_da_pose */
void ia1C_sai_da_pose(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  iVar1 = *(int *)(extraout_A0 + 0x26) + 0x4000;
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0 + 0x1e))) {
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    *(undefined4 *)(extraout_A0 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) & 0xdf;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    return;
  }
  return;
}
