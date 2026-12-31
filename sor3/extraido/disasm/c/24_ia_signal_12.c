/* IA: Signal
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/24_ia_signal_12.asm */

/* 0x279D8 obj_12_signal */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_12_signal(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x279e6))();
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

/* 0x27A3A ia12_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia12_entrada(void)

{
  short sVar1;
  char cVar3;
  ushort uVar2;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined *puVar5;
  undefined1 uVar6;
  bool bVar7;
  
  in_A0[0x18] = 8;
  uVar2 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (10 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar2 = 10;
  }
  sVar1 = 0x1f;
  puVar4 = in_A0 + 0x70;
  puVar5 = &UNK_00027a9a + (short)(uVar2 << 5);
  do {
    *(undefined *)puVar4 = *puVar5;
    sVar1 = sVar1 + -1;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar5 = puVar5 + 1;
  } while (sVar1 != -1);
  uVar2 = in_A0[0x67];
  in_A0[0x67] = 0;
  cVar3 = (char)uVar2;
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x24;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
    }
    else {
      if (cVar3 != '\x02') {
        uVar2 = CONCAT11((char)(uVar2 >> 8),cVar3 + -3);
        if ((char)(cVar3 + -3) == '\0') {
          *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
          *in_A0 = 0x26;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 0x1a;
          in_A0[0x67] = 0;
          if (in_A0[0x67] != 0) {
            rotina_2577C();
            uVar2 = rotina_2598A();
            if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
              *extraout_A0_02 = 2;
              extraout_A0_02[7] = extraout_A0_02[7] & 1;
              extraout_A0_02[7] = extraout_A0_02[7] | 2;
            }
            return uVar2;
          }
          uVar2 = in_A0[0x20] + _DAT_fffff710;
          bVar7 = uVar2 < 0x40;
          if ((0x3f < (short)uVar2) &&
             ((uVar2 = alvo_mais_proximo(), bVar7 || (in_A0 = extraout_A0_01, 0x40 < unaff_D2w)))) {
            *(byte *)((int)extraout_A0_01 + 0xf) = *(byte *)((int)extraout_A0_01 + 0xf) | 1;
            return uVar2;
          }
          in_A0[0x67] = 0;
          in_A0[0x68] = 0x14;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 0x1c;
          in_A0[0x67] = in_A0[0x67] + 1;
          return uVar2;
        }
        goto LAB_00027a80;
      }
      in_A0[0x67] = 0;
      *in_A0 = 0x24;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
    }
    uVar6 = 0;
    rotina_2577C();
    rotina_2598A();
    uVar2 = fora_da_tela();
    if (!(bool)uVar6) {
      uVar2 = extraout_A0[0x20] + _DAT_fffff710;
      bVar7 = uVar2 < 0x30;
      puVar4 = extraout_A0;
      if (((short)uVar2 < 0x30) ||
         ((uVar2 = alvo_mais_proximo(), !bVar7 && (puVar4 = extraout_A0_00, unaff_D2w < 0x71)))) {
        puVar4[0x67] = 0;
        puVar4[0x68] = 0x14;
        *puVar4 = 2;
        return uVar2;
      }
    }
    return uVar2;
  }
LAB_00027a80:
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return uVar2;
}

/* 0x27C56 ia12_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar2;
  byte bVar5;
  uint extraout_D1;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar8;
  int extraout_A0_02;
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
  undefined2 *extraout_A0_16;
  undefined2 *extraout_A0_17;
  undefined2 *puVar9;
  undefined2 *extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  undefined2 *extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  undefined2 *unaff_A2;
  undefined *puVar10;
  undefined1 in_CF;
  bool bVar11;
  uint6 uVar12;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00027c7a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00027c7c + (short)(*(short *)(extraout_A0_11 + 0xce) * 2)) +
              (int)(&UNK_00027c7c + (short)(*(short *)(extraout_A0_11 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (*(short *)(extraout_A0_12 + 0xd0) != 1) {
      iVar8 = extraout_A0_12;
      if (*(short *)(extraout_A0_12 + 0xce) == 0) goto LAB_00027ce8;
      if (*(short *)(extraout_A0_12 + 0xce) == 1) goto LAB_00027d90;
    }
    sVar4 = *(short *)(extraout_A0_12 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_12 + 0xe) = *(ushort *)(extraout_A0_12 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_12 + 0xe) = (ushort)(sVar4 < 0xa1) | *(ushort *)(extraout_A0_12 + 0xe);
    if (sVar4 < 0) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return;
    }
    if (0x140 < sVar4) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return;
    }
    bVar5 = aleatorio_byte();
    puVar9 = extraout_A0;
    if (0x9f < bVar5) {
      extraout_A0[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2);
      iVar8 = extraout_A0_05;
      goto LAB_00023b12;
    }
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_13 + 0xd0) = 2;
    bVar11 = false;
    sVar4 = direcao_mantendo_distancia();
    iVar8 = extraout_A0_14;
    if ((bVar11) || (sVar4 < 0)) {
LAB_00027ce8:
      *(ushort *)(iVar8 + 0xe) = *(ushort *)(iVar8 + 0xe) & 1;
      *(undefined2 *)(iVar8 + 0xe) = *(undefined2 *)(iVar8 + 0xe);
      *(undefined4 *)(iVar8 + 0x54) = 0;
      *(undefined4 *)(iVar8 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_14 + 0xd2) = sVar4;
      *(undefined2 *)(extraout_A0_14 + 0xd6) = 0xc;
LAB_00027d90:
      unaff_D3w = 4;
      anda_na_direcao();
      iVar8 = extraout_A0_15;
    }
    sVar4 = *(short *)(iVar8 + 0xd0);
    bVar11 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(iVar8 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
    uVar12 = alvo_vulneravel_mais_proximo();
    uVar6 = (uint)uVar12;
    puVar9 = extraout_A0_16;
    if (!bVar11) {
      if ((*(byte *)((int)extraout_A0_16 + 0x89) & 0x40) != 0) {
        extraout_A0_16[0x67] = 9;
        extraout_A0_16[0x6b] = 0x10;
        extraout_A0_16[0x69] = 0;
        sVar4 = aleatorio_ate();
        *(short *)(extraout_A0_25 + 0xd0) = sVar4 + 0x19;
        return;
      }
      if (0x17ffffffff < uVar12) {
        bVar11 = (ushort)(uVar12 >> 0x20) < 0xa0;
        if (0xa0ffffffff < uVar12) {
          extraout_A0_16[0x67] = 6;
          extraout_A0_16[0x6b] = 0x18;
          extraout_A0_16[0x68] = 0x1e;
          sVar4 = aleatorio_ate();
          *(short *)(extraout_A0_10 + 0xd4) = sVar4 + -1;
          iVar8 = extraout_A0_10;
          goto LAB_00023b12;
        }
        fora_da_tela();
        puVar9 = extraout_A0_17;
        if (!bVar11) {
          uVar6 = extraout_D1;
          if (7 < unaff_D3w) goto LAB_00027e36;
          if (unaff_D2w < 0x14) goto LAB_00027f0c;
          if ((extraout_D1 & 4) == 0) {
            extraout_A0_17[0x67] = 2;
            uVar2 = aleatorio_mais_menos();
            uVar1 = (undefined3)((uint)uVar2 >> 8);
            *(short *)(extraout_A0_06 + 0xd6) =
                 (short)CONCAT31(uVar1,*(char *)(extraout_A0_06 + 0xed) + (char)uVar2);
            *(short *)(extraout_A0_06 + 0xd0) =
                 (short)CONCAT31(uVar1,*(undefined1 *)(extraout_A0_06 + 0xec));
            iVar8 = extraout_A0_06;
            goto LAB_00023b12;
          }
          goto LAB_00027e16;
        }
        goto rotina_23BCE;
      }
LAB_00027f0c:
      if (((((*(byte *)(unaff_A2 + 0x2c) & 0x80) != 0) && ((*(byte *)(unaff_A2 + 0x2c) & 0x10) == 0)
           ) && ((*(byte *)(unaff_A2 + 0x2c) & 0x20) == 0)) && (unaff_A2[0x1e] == 0)) {
        bVar5 = aleatorio();
        puVar9 = extraout_A0_23;
        uVar7 = extraout_D1w_01;
        if (bVar5 < *(byte *)((int)extraout_A0_23 + 0xfd)) {
          *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0xfe;
          if ((*(byte *)((int)extraout_A0_23 + 0xf) & 1) == 0) {
            *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 1;
          }
          *(byte *)(extraout_A0_23 + 0x2c) = *(byte *)(extraout_A0_23 + 0x2c) | 0x20;
          *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x10;
          *(byte *)(extraout_A0_23 + 0x2c) = *(byte *)(extraout_A0_23 + 0x2c) & 0x7f;
          *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0x7f;
          extraout_A0_23[0x2f] = (short)unaff_A2;
          extraout_A0_23[0x30] = 0;
          unaff_A2[0x30] = (short)extraout_A0_23;
          unaff_A2[0x2f] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0xc;
          *unaff_A2 = 0xc;
          if ((short)(extraout_A0_23[0x20] + _DAT_fffff710) < 0x39) {
            *(byte *)((int)extraout_A0_23 + 0xf) = *(byte *)((int)extraout_A0_23 + 0xf) & 0xfe;
            unaff_A2[0x20] = unaff_A2[0x20] + -0x18;
          }
          else if (0x107 < (short)(extraout_A0_23[0x20] + _DAT_fffff710)) {
            *(byte *)((int)extraout_A0_23 + 0xf) = *(byte *)((int)extraout_A0_23 + 0xf) | 1;
            unaff_A2[0x20] = unaff_A2[0x20] + 0x18;
          }
          uVar7 = extraout_A0_23[7];
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = uVar7 & 1 ^ 1 | unaff_A2[7];
          extraout_A0_23[0x68] = 0xe;
          extraout_A0_23[0x67] = 0;
          rotina_2598A();
          return;
        }
        goto LAB_00027fee;
      }
LAB_00027e16:
      uVar7 = (ushort)uVar6;
      if ((*(byte *)(unaff_A2 + 0x2c) & 0x80) == 0) {
LAB_00027e36:
        puVar10 = &UNK_00027e2c;
        if ((uVar6 & 4) == 0) {
          puVar10 = &UNK_00027e31;
        }
        sVar4 = 4;
        puVar9 = puVar9 + 0x70;
        do {
          *(undefined *)puVar9 = *puVar10;
          sVar4 = sVar4 + -1;
          puVar10 = puVar10 + 1;
          puVar9 = (undefined2 *)((int)puVar9 + 1);
        } while (sVar4 != -1);
        sorteia_tatica();
        return;
      }
      if (0x9f < unaff_D2w) goto LAB_00027fee;
      bVar11 = false;
      if (unaff_A2[0x1e] == 0) {
        bVar11 = false;
        if (((ushort)unaff_A2[7] < 0x48) && (bVar11 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
          uVar12 = aleatorio();
          uVar6 = (uint)uVar12;
          puVar9 = extraout_A0_18;
          if (uVar12 < 0x300000000000) {
            extraout_A0_18[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            *(short *)(extraout_A0_19 + 0xd0) =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_19 + 0xfe) + (char)uVar2);
            return;
          }
          goto LAB_00027e36;
        }
        fora_da_tela();
        puVar9 = extraout_A0_20;
        if (!bVar11) {
          bVar5 = aleatorio();
          puVar9 = extraout_A0_21;
          uVar7 = extraout_D1w;
          if (*(byte *)(extraout_A0_21 + 0x7e) <= bVar5) goto LAB_00027fee;
          goto LAB_00027eba;
        }
      }
      else {
        fora_da_tela();
        puVar9 = extraout_A0_22;
        uVar7 = extraout_D1w_00;
        if (!bVar11) {
LAB_00027eba:
          if (4 < *(byte *)((int)puVar9 + 0xdf)) {
            puVar9[0x67] = 0;
            puVar9[0x68] = 0;
            *(undefined4 *)(puVar9 + 0x24) = 0x40000;
            *(undefined4 *)(puVar9 + 0x26) = 0xffffe000;
            if ((*(byte *)((int)puVar9 + 0xf) & 1) == 0) {
              *(int *)(puVar9 + 0x24) = -*(int *)(puVar9 + 0x24);
              *(int *)(puVar9 + 0x26) = -*(int *)(puVar9 + 0x26);
            }
            puVar9[7] = puVar9[7] & 1;
            puVar9[7] = puVar9[7] | 0x4c;
            *puVar9 = 0x1e;
            som_poe_na_fila();
            return;
          }
LAB_00027fee:
          puVar9[0x67] = 9;
          puVar9[0x6b] = 8;
          if (unaff_D3w < 2) {
            uVar7 = (ushort)DAT_fffff608;
          }
          puVar9[0x69] = (uVar7 & 2) * 2;
          sVar4 = aleatorio_ate();
          *(short *)(extraout_A0_24 + 0xd0) = sVar4 + 0x19;
          return;
        }
      }
rotina_23BCE:
      puVar9[0x67] = 4;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_07 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_07 + 0xf6) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_08 + 0xd4) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_09 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_09 + 0xf4) + (char)uVar2);
      iVar8 = extraout_A0_09;
      goto LAB_00023b12;
    }
  }
  puVar9[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  *(short *)(extraout_A0_02 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2);
  iVar8 = extraout_A0_02;
LAB_00023b12:
  if (*(short *)(iVar8 + 0xc) == 0x36) {
    *(short *)(iVar8 + 0xd6) = *(short *)(iVar8 + 0xae) + *(short *)(iVar8 + 0xd6);
  }
  return;
}

/* 0x28042 ia12_agarra_por_tras */
void ia12_agarra_por_tras(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *in_A0;
  int iVar3;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    return;
  }
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x48;
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 == 0) {
    iVar3 = (int)(short)in_A0[0x2f];
    bVar1 = *(byte *)(in_A0 + 0x2c);
    *(byte *)(in_A0 + 0x2c) = bVar1 & 0xdf;
    if (((bVar1 & 0x20) == 0) ||
       (bVar1 = *(byte *)(iVar3 + 0x58), *(byte *)(iVar3 + 0x58) = bVar1 & 0xef, (bVar1 & 0x10) == 0
       )) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(byte *)(iVar3 + 0x6f) = *(byte *)(iVar3 + 0x6f) | 0x80;
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0x7f;
    *in_A0 = 0x20;
    som_poe_na_fila();
  }
  return;
}

/* 0x28070 ia12_agarra_de_frente */
void ia12_agarra_de_frente(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *in_A0;
  int iVar3;
  
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x48;
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 == 0) {
    iVar3 = (int)(short)in_A0[0x2f];
    bVar1 = *(byte *)(in_A0 + 0x2c);
    *(byte *)(in_A0 + 0x2c) = bVar1 & 0xdf;
    if (((bVar1 & 0x20) == 0) ||
       (bVar1 = *(byte *)(iVar3 + 0x58), *(byte *)(iVar3 + 0x58) = bVar1 & 0xef, (bVar1 & 0x10) == 0
       )) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(byte *)(iVar3 + 0x6f) = *(byte *)(iVar3 + 0x6f) | 0x80;
    *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0x7f;
    *in_A0 = 0x20;
    som_poe_na_fila();
  }
  return;
}

/* 0x280C8 ia12_arremessa */
void ia12_arremessa(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  in_A0[0x2e] = 0x1e;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  in_A0[7] = in_A0[7] ^ 1;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x28118 ia12_carrinho */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_carrinho(void)

{
  short sVar1;
  ushort extraout_D1w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar3;
  
  rotina_2598A();
  rotina_2577C();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (extraout_A0[0xc] == 3) {
      puVar2 = extraout_A0;
      if ((_DAT_fffffb04 == 2) && (bVar3 = false, _DAT_fffffb02 == 0)) {
        rotina_0EBFC();
        puVar2 = extraout_A0_00;
        if (bVar3) {
          *extraout_A0_00 = 0x28;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 6;
          return;
        }
      }
      *(int *)(puVar2 + 0x28) = *(int *)(puVar2 + 0x24) + *(int *)(puVar2 + 0x28);
      *(int *)(puVar2 + 0x24) = *(int *)(puVar2 + 0x24) + *(int *)(puVar2 + 0x26);
      colisao_golpe_b();
    }
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = 0;
  extraout_A0[0x67] = 9;
  extraout_A0[0x6b] = 0x10;
  alvo_mais_proximo();
  *(ushort *)(extraout_A0_01 + 0xd2) = (extraout_D1w & 2) * 2;
  sVar1 = aleatorio_ate();
  extraout_A0_02[0x68] = sVar1 + 0x19;
  extraout_A0_02[7] = extraout_A0_02[7] & 1;
  extraout_A0_02[7] = extraout_A0_02[7];
  *extraout_A0_02 = 2;
  return;
}

/* 0x281C8 ia12_espera_agachado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_espera_agachado(void)

{
  ushort uVar1;
  ushort unaff_D2w;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  bool bVar2;
  
  if (*(short *)(in_A0 + 0xce) != 0) {
    rotina_2577C();
    rotina_2598A();
    if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
      *extraout_A0_00 = 2;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 2;
    }
    return;
  }
  uVar1 = *(short *)(in_A0 + 0x40) + _DAT_fffff710;
  bVar2 = uVar1 < 0x40;
  if (0x3f < (short)uVar1) {
    alvo_mais_proximo();
    if ((bVar2) || (in_A0 = extraout_A0, 0x40 < unaff_D2w)) {
      *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
      return;
    }
  }
  *(undefined2 *)(in_A0 + 0xce) = 0;
  *(undefined2 *)(in_A0 + 0xd0) = 0x14;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 0x1c;
  *(short *)(in_A0 + 0xce) = *(short *)(in_A0 + 0xce) + 1;
  return;
}

/* 0x28238 ia12_desce_de_cima */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_desce_de_cima(void)

{
  ushort unaff_D2w;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = (ushort)(in_A0[0x20] + _DAT_fffff710) < 0x40;
  if (0x3f < (short)(in_A0[0x20] + _DAT_fffff710)) {
    alvo_mais_proximo();
    if ((bVar1) || (in_A0 = extraout_A0, 0x40 < unaff_D2w)) {
      *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xef;
      return;
    }
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *(undefined4 *)(in_A0 + 0x1e) = 0xffc80000;
  *(undefined4 *)(in_A0 + 0x26) = 0xfffc0000;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 6;
  *in_A0 = 0x22;
  return;
}

/* 0x28290 ia12_cai_no_chao */
void ia12_cai_no_chao(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
  *(int *)(in_A0 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(in_A0 + 0x1e))) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(undefined4 *)(in_A0 + 0x2a) = 0;
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  return;
}
