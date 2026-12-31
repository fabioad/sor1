/* IA: Tiger
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/33_ia_tiger_30.asm */

/* 0x2FA5A obj_30_tiger */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_30_tiger(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2fa68))();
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

/* 0x2FAC0 ia30_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia30_entrada(void)

{
  int iVar1;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  uint uVar2;
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar6;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined *puVar7;
  undefined1 uVar8;
  bool bVar9;
  
  uVar3 = aleatorio();
  extraout_A0_01[0x50] = uVar3;
  extraout_A0_01[0x18] = 8;
  uVar4 = (ushort)*(byte *)((int)extraout_A0_01 + 0xdf);
  if (6 < *(byte *)((int)extraout_A0_01 + 0xdf)) {
    uVar4 = 6;
  }
  sVar5 = 0x1f;
  puVar6 = extraout_A0_01 + 0x70;
  puVar7 = &UNK_0002fc0e + (short)(uVar4 << 5);
  do {
    *(undefined *)puVar6 = *puVar7;
    sVar5 = sVar5 + -1;
    puVar6 = (undefined2 *)((int)puVar6 + 1);
    puVar7 = puVar7 + 1;
  } while (sVar5 != -1);
  extraout_A0_01[8] = 0xffff;
  *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 0x10;
  uVar4 = extraout_A0_01[0x67];
  extraout_A0_01[0x67] = 0;
  if (uVar4 == 0) {
LAB_0002fb30:
    *extraout_A0_01 = 2;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    return (uint)uVar4;
  }
  if (uVar4 == 1) {
    *extraout_A0_01 = 2;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 2;
    return 0;
  }
  if (uVar4 == 2) {
    *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) & 0xfe;
    *extraout_A0_01 = 0x24;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    uVar8 = 0;
    extraout_A0_01[7] = extraout_A0_01[7];
    rotina_2577C();
    rotina_2598A();
    uVar2 = fora_da_tela();
    if (!(bool)uVar8) {
      uVar4 = extraout_A0[0x20] + _DAT_fffff710;
      uVar2 = (uint)uVar4;
      bVar9 = uVar4 < 0x30;
      puVar6 = extraout_A0;
      if (((short)uVar4 < 0x30) ||
         ((uVar2 = alvo_mais_proximo(), !bVar9 && (puVar6 = extraout_A0_00, unaff_D2w < 0x71)))) {
        puVar6[0x67] = 0;
        puVar6[0x68] = 0x14;
        *puVar6 = 2;
        return uVar2;
      }
    }
    return uVar2;
  }
  if (uVar4 == 3) {
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 0x1e;
LAB_0002fb92:
    *(byte *)(extraout_A0_01 + 0x2d) = *(byte *)(extraout_A0_01 + 0x2d) | 0x10;
    *(undefined4 *)(extraout_A0_01 + 0x1e) = 0xff000000;
    *(int *)(extraout_A0_01 + 3) = *(int *)(extraout_A0_01 + 3) + -0x1000000;
    *(byte *)(extraout_A0_01 + 5) = *(byte *)(extraout_A0_01 + 5) | 0x80;
    *(byte *)((int)extraout_A0_01 + 0x5b) = *(byte *)((int)extraout_A0_01 + 0x5b) | 0x20;
    *extraout_A0_01 = 0x26;
    bVar9 = false;
    if ((-1 < (short)(extraout_A0_01[0x20] - _DAT_fffff710)) &&
       ((uVar2 = alvo_mais_proximo(), bVar9 || (0x40 < unaff_D2w)))) {
      *(byte *)(extraout_A0_02 + 0xde) = *(byte *)(extraout_A0_02 + 0xde) | 0x10;
      return uVar2;
    }
    alvo_mais_proximo();
    extraout_A0_03[7] = extraout_A0_03[7] & 0xfffe;
    extraout_A0_03[7] = extraout_D1w & 1 | extraout_A0_03[7];
    *(byte *)(extraout_A0_03 + 0x6f) = *(byte *)(extraout_A0_03 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0_03 + 5) = *(byte *)(extraout_A0_03 + 5) & 0x7f;
    *(undefined4 *)(extraout_A0_03 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_03 + 0x26) = 0;
    *(byte *)(extraout_A0_03 + 0x2d) = *(byte *)(extraout_A0_03 + 0x2d) & 0xef;
    *extraout_A0_03 = 0x28;
  }
  else {
    if (uVar4 == 4) {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x1e;
    }
    else {
      if (uVar4 == 5) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x50;
        goto LAB_0002fb92;
      }
      uVar4 = uVar4 - 6;
      if (uVar4 != 0) goto LAB_0002fb30;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x50;
    }
    *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0_01 + 5) = *(byte *)(extraout_A0_01 + 5) & 0x7f;
    *(byte *)((int)extraout_A0_01 + 0x5b) = *(byte *)((int)extraout_A0_01 + 0x5b) | 0x20;
    *(undefined4 *)(extraout_A0_01 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x26) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x1e) = 0xff000000;
    *(int *)(extraout_A0_01 + 3) = *(int *)(extraout_A0_01 + 3) + -0x1000000;
    *extraout_A0_01 = 0x28;
  }
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  *(undefined4 *)(extraout_A0_04 + 0x28) = *(undefined4 *)(extraout_A0_04 + 0x24);
  uVar2 = *(uint *)(extraout_A0_04 + 0x26);
  *(uint *)(extraout_A0_04 + 0x1e) =
       *(uint *)(extraout_A0_04 + 0x26) + *(int *)(extraout_A0_04 + 0x1e);
  iVar1 = *(int *)(extraout_A0_04 + 0x26) + 0x4000;
  *(int *)(extraout_A0_04 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_04 + 0x1e))) {
    *(undefined4 *)(extraout_A0_04 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_04 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0_04 + 0x1c) = 0;
    *(byte *)((int)extraout_A0_04 + 0x5b) = *(byte *)((int)extraout_A0_04 + 0x5b) & 0xdf;
    *extraout_A0_04 = 2;
    extraout_A0_04[7] = extraout_A0_04[7] & 1;
    extraout_A0_04[7] = extraout_A0_04[7];
    return uVar2;
  }
  return uVar2;
}

/* 0x2FCEE ia30_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_decide_e_anda(void)

{
  undefined2 uVar2;
  undefined4 uVar1;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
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
  int in_A0;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  undefined2 *extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  undefined2 *extraout_A0_24;
  undefined2 *extraout_A0_25;
  undefined2 *puVar6;
  int extraout_A0_26;
  int iVar7;
  int extraout_A0_27;
  int extraout_A0_28;
  undefined2 *extraout_A0_29;
  undefined2 *extraout_A0_30;
  undefined2 *extraout_A0_31;
  undefined2 *extraout_A0_32;
  int extraout_A0_33;
  int extraout_A0_34;
  int unaff_A2;
  undefined1 uVar8;
  bool bVar9;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  *(undefined1 *)(in_A0 + 0x96) = 0;
  uVar8 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar8) {
    uVar3 = rotina_232AE();
    iVar7 = extraout_A0_12;
    if (uVar3 < 0x10) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar7 = extraout_A0_13;
    }
                    /* WARNING: Could not recover jumptable at 0x0002fd34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002fd36 + (short)(*(short *)(iVar7 + 0xce) * 2)) +
              (int)(&UNK_0002fd36 + (short)(*(short *)(iVar7 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar8) {
    if (*(short *)(extraout_A0_14 + 0xd0) != 1) {
      iVar7 = extraout_A0_14;
      if (*(short *)(extraout_A0_14 + 0xce) == 0) goto LAB_0002fdae;
      if (*(short *)(extraout_A0_14 + 0xce) == 1) goto LAB_0002fe48;
    }
    sVar4 = *(short *)(extraout_A0_14 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_14 + 0xe) = *(ushort *)(extraout_A0_14 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_14 + 0xe) = (ushort)(sVar4 < 0xa1) | *(ushort *)(extraout_A0_14 + 0xe);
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
    iVar7 = extraout_A0;
    if (0x9f < bVar5) {
      *(undefined2 *)(extraout_A0 + 0xce) = 1;
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar1);
      uVar2 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar2;
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar1);
      iVar7 = extraout_A0_05;
      goto LAB_00023b12;
    }
  }
  else {
    rotina_232AE();
    *(undefined2 *)(extraout_A0_15 + 0xd0) = 2;
    uVar3 = aleatorio_ate();
    bVar9 = 0xff6f < uVar3;
    sVar4 = direcao_mantendo_distancia();
    iVar7 = extraout_A0_16;
    if ((bVar9) || (sVar4 < 0)) {
LAB_0002fdae:
      *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 1;
      *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar7 + 0xe);
      *(undefined4 *)(iVar7 + 0x54) = 0;
      *(undefined4 *)(iVar7 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_16 + 0xd2) = sVar4;
      *(undefined2 *)(extraout_A0_16 + 0xd6) = 0xc;
LAB_0002fe48:
      unaff_D3w = 2;
      anda_na_direcao();
      iVar7 = extraout_A0_17;
    }
    sVar4 = *(short *)(iVar7 + 0xd0);
    bVar9 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(iVar7 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
    alvo_vulneravel_mais_proximo();
    iVar7 = extraout_A0_33;
    if (!bVar9) {
      uVar3 = fora_da_tela();
      if (bVar9) {
        *(undefined2 *)(extraout_A0_34 + 0xce) = 4;
        uVar1 = aleatorio_mais_menos();
        *(short *)(extraout_A0_06 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_06 + 0xf6) + (char)uVar1
                            );
        uVar2 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_07 + 0xd4) = uVar2;
        uVar1 = aleatorio_mais_menos();
        *(short *)(extraout_A0_08 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_08 + 0xf4) + (char)uVar1
                            );
        iVar7 = extraout_A0_08;
        goto LAB_00023b12;
      }
      iVar7 = extraout_A0_34;
      if (0xa0 < uVar3) {
rotina_23C2C:
        *(undefined2 *)(iVar7 + 0xce) = 6;
        *(undefined2 *)(iVar7 + 0xd6) = 0x18;
        *(undefined2 *)(iVar7 + 0xd0) = 0x1e;
        sVar4 = aleatorio_ate();
        *(short *)(extraout_A0_11 + 0xd4) = sVar4 + -1;
        iVar7 = extraout_A0_11;
        goto LAB_00023b12;
      }
      if (7 < unaff_D3w) {
        if (unaff_D3w < 0x19) {
          if (unaff_D2w < 0x70) {
            tatica_3();
            return;
          }
          if (0x9f < unaff_D2w) {
LAB_0002fe56:
            *(undefined2 *)(extraout_A0_34 + 0xce) = 0xe;
            *(undefined2 *)(extraout_A0_34 + 0xd6) = 10;
            uVar3 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar3 = (ushort)DAT_fffff608;
            }
            *(ushort *)(extraout_A0_34 + 0xd2) = (uVar3 & 2) * 2;
            sVar4 = aleatorio_ate();
            *(short *)(extraout_A0_18 + 0xd0) = sVar4 + 0x19;
            return;
          }
        }
        goto LAB_000300e4;
      }
      if ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0) goto LAB_000300e4;
      if (*(short *)(unaff_A2 + 0x3c) < -1) {
        if (1 < *(byte *)(extraout_A0_34 + 0xdf)) {
          bVar5 = rotina_304A2();
          puVar6 = extraout_A0_21;
          if (bVar5 < *(byte *)(extraout_A0_21 + 0x7e)) {
            som_poe_na_fila();
            extraout_A0_22[7] = extraout_A0_22[7] & 1;
            extraout_A0_22[7] = extraout_A0_22[7] | 0x4e;
            *extraout_A0_22 = 0x1e;
            return;
          }
          goto LAB_0003003c;
        }
        bVar5 = rotina_304A2();
        bVar9 = bVar5 < *(byte *)(extraout_A0_31 + 0x7e);
        puVar6 = extraout_A0_31;
        if (!bVar9) goto LAB_0003003c;
      }
      else {
        if (unaff_D2w < 0x20) {
          bVar5 = rotina_304A2();
          puVar6 = extraout_A0_23;
          if (bVar5 < *(byte *)(extraout_A0_23 + 0x7e)) {
            extraout_A0_23[7] = extraout_A0_23[7] & 1;
            extraout_A0_23[7] = extraout_A0_23[7] | 0x4c;
            *extraout_A0_23 = 0x1c;
            return;
          }
code_r0x00023c02:
          puVar6[0x67] = 5;
          uVar1 = aleatorio_mais_menos();
          *(short *)(extraout_A0_09 + 0xd6) =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),
                               *(char *)(extraout_A0_09 + 0xfa) + (char)uVar1);
          uVar1 = aleatorio_mais_menos();
          *(short *)(extraout_A0_10 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),
                               *(char *)(extraout_A0_10 + 0xf8) + (char)uVar1);
          iVar7 = extraout_A0_10;
          goto LAB_00023b12;
        }
        if (unaff_D2w < 0x30) {
          bVar9 = false;
          if (*(ushort *)(unaff_A2 + 0xe) < 0x48) {
            bVar5 = rotina_304A2();
            puVar6 = extraout_A0_24;
            if (bVar5 < *(byte *)((int)extraout_A0_24 + 0xff)) {
              som_poe_na_fila();
              extraout_A0_25[7] = extraout_A0_25[7] & 1;
              extraout_A0_25[7] = extraout_A0_25[7] | 0x4a;
              *extraout_A0_25 = 0x1a;
              return;
            }
            goto code_r0x00023c02;
          }
        }
        else {
          if (0x4f < unaff_D2w) {
            if (unaff_D2w < 0x80) {
              bVar5 = rotina_304A2();
              iVar7 = extraout_A0_26;
              if (*(byte *)(extraout_A0_26 + 0xfd) <= bVar5) goto LAB_000300e4;
            }
            else if (0x11f < unaff_D2w) goto LAB_0002fe56;
            if ((*(byte *)(iVar7 + 0x1e) & 1) == 0) {
              bVar5 = rotina_304A2();
              if (*(byte *)(extraout_A0_27 + 0xfd) <= bVar5) goto LAB_000300e4;
              bVar5 = rotina_304A2();
              if (bVar5 <= *(byte *)(extraout_A0_28 + 0xfe)) {
                *(undefined4 *)(extraout_A0_28 + 0x3c) = 0;
                *(undefined2 *)(extraout_A0_28 + 0xd0) = 1;
                *(undefined4 *)(extraout_A0_28 + 0x48) = 0xfffc8000;
                *(undefined4 *)(extraout_A0_28 + 0x4c) = 0xfffb0000;
                if ((*(byte *)(extraout_A0_28 + 0xf) & 1) != 0) {
                  *(int *)(extraout_A0_28 + 0x48) = -*(int *)(extraout_A0_28 + 0x48);
                }
                som_poe_na_fila();
                extraout_A0_30[7] = extraout_A0_30[7] & 1;
                extraout_A0_30[7] = extraout_A0_30[7] | 4;
                *extraout_A0_30 = 0x20;
                return;
              }
              *(undefined4 *)(extraout_A0_28 + 0x3c) = 0;
              *(undefined2 *)(extraout_A0_28 + 0xd0) = 1;
              *(undefined4 *)(extraout_A0_28 + 0x48) = 0xfffd8000;
              *(undefined4 *)(extraout_A0_28 + 0x4c) = 0xfffa8000;
              if ((*(byte *)(extraout_A0_28 + 0xf) & 1) != 0) {
                *(int *)(extraout_A0_28 + 0x48) = -*(int *)(extraout_A0_28 + 0x48);
              }
              som_poe_na_fila();
              extraout_A0_29[7] = extraout_A0_29[7] & 1;
              extraout_A0_29[7] = extraout_A0_29[7] | 4;
              *extraout_A0_29 = 0x22;
            }
            return;
          }
          bVar9 = false;
          if (*(ushort *)(unaff_A2 + 0xe) < 0x48) {
            bVar5 = rotina_304A2();
            iVar7 = extraout_A0_19;
            if (bVar5 < *(byte *)(extraout_A0_19 + 0xfc)) {
              som_poe_na_fila();
              extraout_A0_20[7] = extraout_A0_20[7] & 1;
              extraout_A0_20[7] = extraout_A0_20[7] | 0x48;
              *extraout_A0_20 = 0x18;
              return;
            }
            goto rotina_23C2C;
          }
        }
      }
      rotina_30446();
      puVar6 = extraout_A0_32;
      if (bVar9) {
LAB_0003003c:
        puVar6[0x68] = 0x1e;
        *(undefined4 *)(puVar6 + 0x24) = 0;
        *(byte *)((int)puVar6 + 0x6f) = *(byte *)((int)puVar6 + 0x6f) | 1;
        puVar6[7] = puVar6[7] & 1;
        puVar6[7] = puVar6[7] | 0x42;
        *puVar6 = 0x16;
        return;
      }
LAB_000300e4:
      sorteia_tatica();
      return;
    }
  }
  *(undefined2 *)(iVar7 + 0xce) = 0;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0_02 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar1);
  iVar7 = extraout_A0_02;
LAB_00023b12:
  if (*(short *)(iVar7 + 0xc) == 0x36) {
    *(short *)(iVar7 + 0xd6) = *(short *)(iVar7 + 0xae) + *(short *)(iVar7 + 0xd6);
  }
  return;
}

/* 0x3010A ia30_rasteira */
void ia30_rasteira(void)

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
  extraout_A0[0x68] = 0xf;
  return;
}

/* 0x30146 ia30_chute_baixo */
void ia30_chute_baixo(void)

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
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x30184 ia30_salta_para_tras */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_salta_para_tras(void)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined *puVar4;
  ushort uVar5;
  byte bVar6;
  short sVar7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar8;
  undefined2 *extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined *puVar9;
  undefined2 *puVar10;
  bool bVar11;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0_04[0xc] != 1) {
    uVar5 = 0;
    sVar7 = 1;
    puVar8 = extraout_A0_04;
    puVar4 = &DAT_ffffdf00;
    do {
      puVar9 = puVar4;
      bVar11 = false;
      if (((((*(short *)(puVar9 + 0x5c) == 0) && ((puVar9[0x58] & 0x80) != 0)) &&
           (rotina_11B18(), puVar8 = extraout_A0, bVar11)) &&
          ((fora_da_tela(), puVar8 = extraout_A0_00, !bVar11 &&
           (rotina_26146(), puVar8 = extraout_A0_01, !bVar11)))) && (extraout_A0_01[0x10] != 0)) {
        if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
          bVar6 = puVar9[0x58] | 1;
        }
        else {
          bVar6 = puVar9[0x58] & 0xfe;
        }
        if ((-1 < (short)(*(short *)(puVar9 + 0x2a) - extraout_A0_01[0x10])) &&
           (*(short *)(puVar9 + 0x28) <= (short)extraout_A0_01[0x11])) {
          uVar3 = extraout_A0_01[0x12];
          if (((-1 < (short)(*(short *)(puVar9 + 0x2e) - uVar3)) &&
              (*(short *)(puVar9 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
             (((puVar9[0x58] = bVar6, puVar9 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
               (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar9 + 0x60))) ||
              ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
            puVar9[0x58] = puVar9[0x58] | 4;
            uVar5 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
            if (8 < uVar5) {
              uVar5 = 8;
            }
            *(ushort *)(puVar9 + 0x16) = uVar5 + *(short *)(puVar9 + 0x16);
            puVar9[0x59] = (char)uVar5;
            *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
            if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
              puVar9[0x58] = puVar9[0x58] | 0x40;
            }
            extraout_A0_01[0x31] = 0x303;
            if (8 < (uVar3 & 0x3f)) {
              extraout_A0_01[0x31] = 0x703;
            }
            puVar9[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
            puVar9[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
            *(ushort *)(puVar9 + 0x36) = *(ushort *)(puVar9 + 0x36) & 0xc03f;
            *(undefined2 *)(puVar9 + 0x5c) = 10;
            extraout_A0_01[0x32] = *(undefined2 *)(puVar9 + 0x40);
            extraout_A0_01[0x33] = extraout_A0_01[0x12];
            bVar11 = puVar9 < (undefined *)(int)_DAT_ffffe100;
            if ((!bVar11) && (bVar11 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca))
            {
              puVar9[0x37] = (byte)puVar9[0x37] >> 1;
              bVar11 = false;
            }
            rotina_26234();
            puVar8 = extraout_A0_02;
            if (!bVar11) {
              som_do_golpe_por_dano();
              puVar8 = extraout_A0_03;
            }
            if ((((int)puVar8 < -0x1900) &&
                (puVar10 = (undefined2 *)(int)*(short *)(puVar9 + 0x60),
                puVar8 != (undefined2 *)(int)*(short *)(puVar9 + 0x60))) &&
               ((puVar9[0x58] & 0x10) != 0)) {
              puVar9[0x58] = puVar9[0x58] & 0xef;
              puVar10[0x35] = 0;
              *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) | 0x80;
              *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) & 0xef;
              *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) & 0xdf;
              puVar10[0x1e] = 0;
              *(byte *)((int)puVar10 + 0x6f) = *(byte *)((int)puVar10 + 0x6f) & 0xfb;
              *(byte *)((int)puVar10 + 0x89) = *(byte *)((int)puVar10 + 0x89) & 0xfe;
              puVar10[7] = puVar10[7] & 1;
              puVar10[7] = puVar10[7];
              *puVar10 = 2;
            }
            puVar8[0x2f] = (short)puVar9;
            puVar8[0x30] = 0;
            *(short *)(puVar9 + 0x60) = (short)puVar8;
            *(undefined2 *)(puVar9 + 0x5e) = 0;
            if ((*(short *)(puVar9 + 0x3c) != 0) &&
               ((DAT_00ff8820 == '\0' || (0xc < (short)puVar8[6])))) {
              puVar9[0x58] = puVar9[0x58] | 0x40;
            }
          }
        }
      }
      sVar7 = sVar7 + -1;
      puVar4 = puVar9 + 0x100;
    } while (sVar7 != -1);
    if ((char)uVar5 != '\0') {
      if (puVar9[0x159] == '\0') {
        puVar8[0xb] = uVar5 + puVar8[0xb];
        *(char *)((int)puVar8 + 0x59) = (char)uVar5;
      }
      *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 2;
    }
    return;
  }
  if ((*(byte *)(extraout_A0_04 + 0xf) & 1) != 0) {
    extraout_A0_04[7] = extraout_A0_04[7] & 1;
    extraout_A0_04[7] = extraout_A0_04[7];
    *extraout_A0_04 = 2;
    extraout_A0_04[0x67] = 0;
    extraout_A0_04[0x68] = 0;
    return;
  }
  *(undefined4 *)(extraout_A0_04 + 0x28) = *(undefined4 *)(extraout_A0_04 + 0x24);
  uVar1 = *(uint *)(extraout_A0_04 + 0x26);
  *(undefined **)(extraout_A0_04 + 0x26) = &UNK_00004800 + *(int *)(extraout_A0_04 + 0x26);
  uVar2 = *(uint *)(extraout_A0_04 + 0x1e);
  bVar11 = CARRY4(uVar1,uVar2);
  uVar1 = uVar1 + uVar2;
  *(uint *)(extraout_A0_04 + 0x1e) = uVar1;
  if ((int)uVar1 < 0) {
    colisao_golpe_b();
  }
  else {
    if ((*(byte *)((int)extraout_A0_04 + 0x89) & 0x10) != 0) {
      if ((short)extraout_A0_04[0x1e] < 0x81) {
        return;
      }
      DAT_fffff55c = DAT_fffff55c + -1;
      *extraout_A0_04 = 0;
      *(undefined1 *)(extraout_A0_04 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_04 + 0x2c) = 0;
      extraout_A0_04[0x2f] = 0;
      extraout_A0_04[0x30] = 0;
      return;
    }
    rotina_2447C();
    if (bVar11) {
      *(byte *)(extraout_A0_05 + 0x1e) = *(byte *)(extraout_A0_05 + 0x1e) | 2;
      return;
    }
    *(undefined4 *)(extraout_A0_05 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0_05 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_05 + 0x54) = 0;
    *(undefined4 *)(extraout_A0_05 + 0x48) = 0;
    *(undefined4 *)(extraout_A0_05 + 0x4c) = 0;
    alvo_mais_proximo();
    rotina_30490();
    extraout_A0_06[0xb] = 1;
    extraout_A0_06[7] = extraout_A0_06[7] & 1;
    extraout_A0_06[7] = extraout_A0_06[7];
    *extraout_A0_06 = 2;
    extraout_A0_06[0x67] = 0xc;
    extraout_A0_06[0x68] = 0;
  }
  return;
}

/* 0x3023E ia30_salta_e_rasteira */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_salta_e_rasteira(void)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined *puVar4;
  ushort uVar5;
  byte bVar6;
  short sVar7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar8;
  undefined2 *extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined *puVar9;
  undefined2 *puVar10;
  bool bVar11;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0_04[0xc] == 1) {
    if ((*(byte *)(extraout_A0_04 + 0xf) & 1) != 0) {
      extraout_A0_04[7] = extraout_A0_04[7] & 1;
      extraout_A0_04[7] = extraout_A0_04[7];
      *extraout_A0_04 = 2;
      extraout_A0_04[0x67] = 0;
      extraout_A0_04[0x68] = 0;
      return;
    }
    *(undefined4 *)(extraout_A0_04 + 0x28) = *(undefined4 *)(extraout_A0_04 + 0x24);
    uVar1 = *(uint *)(extraout_A0_04 + 0x26);
    if (-1 < (int)uVar1) {
      extraout_A0_04[7] = extraout_A0_04[7] & 1;
      extraout_A0_04[7] = extraout_A0_04[7] | 0x50;
    }
    *(undefined **)(extraout_A0_04 + 0x26) = &UNK_00004800 + *(int *)(extraout_A0_04 + 0x26);
    uVar2 = *(uint *)(extraout_A0_04 + 0x1e);
    bVar11 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(extraout_A0_04 + 0x1e) = uVar1;
    if (-1 < (int)uVar1) {
      if ((*(byte *)((int)extraout_A0_04 + 0x89) & 0x10) == 0) {
        rotina_2447C();
        if (bVar11) {
          *(byte *)(extraout_A0_05 + 0x1e) = *(byte *)(extraout_A0_05 + 0x1e) | 2;
          return;
        }
        *(undefined4 *)(extraout_A0_05 + 0x3c) = 0;
        *(undefined4 *)(extraout_A0_05 + 0x50) = 0;
        *(undefined4 *)(extraout_A0_05 + 0x54) = 0;
        *(undefined4 *)(extraout_A0_05 + 0x48) = 0;
        *(undefined4 *)(extraout_A0_05 + 0x4c) = 0;
        alvo_mais_proximo();
        rotina_30490();
        extraout_A0_06[0xb] = 1;
        extraout_A0_06[7] = extraout_A0_06[7] & 1;
        extraout_A0_06[7] = extraout_A0_06[7];
        *extraout_A0_06 = 2;
        extraout_A0_06[0x67] = 0xb;
        extraout_A0_06[0x68] = 10;
      }
      else if (0x80 < (short)extraout_A0_04[0x1e]) {
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_04 = 0;
        *(undefined1 *)(extraout_A0_04 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_04 + 0x2c) = 0;
        extraout_A0_04[0x2f] = 0;
        extraout_A0_04[0x30] = 0;
        return;
      }
      return;
    }
  }
  uVar5 = 0;
  sVar7 = 1;
  puVar8 = extraout_A0_04;
  puVar4 = &DAT_ffffdf00;
  do {
    puVar9 = puVar4;
    bVar11 = false;
    if (((((*(short *)(puVar9 + 0x5c) == 0) && ((puVar9[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), puVar8 = extraout_A0, bVar11)) &&
        ((fora_da_tela(), puVar8 = extraout_A0_00, !bVar11 &&
         (rotina_26146(), puVar8 = extraout_A0_01, !bVar11)))) && (extraout_A0_01[0x10] != 0)) {
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
        bVar6 = puVar9[0x58] | 1;
      }
      else {
        bVar6 = puVar9[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar9 + 0x2a) - extraout_A0_01[0x10])) &&
         (*(short *)(puVar9 + 0x28) <= (short)extraout_A0_01[0x11])) {
        uVar3 = extraout_A0_01[0x12];
        if (((-1 < (short)(*(short *)(puVar9 + 0x2e) - uVar3)) &&
            (*(short *)(puVar9 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
           (((puVar9[0x58] = bVar6, puVar9 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
             (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar9 + 0x60))) ||
            ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
          puVar9[0x58] = puVar9[0x58] | 4;
          uVar5 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
          if (8 < uVar5) {
            uVar5 = 8;
          }
          *(ushort *)(puVar9 + 0x16) = uVar5 + *(short *)(puVar9 + 0x16);
          puVar9[0x59] = (char)uVar5;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
          if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
            puVar9[0x58] = puVar9[0x58] | 0x40;
          }
          extraout_A0_01[0x31] = 0x303;
          if (8 < (uVar3 & 0x3f)) {
            extraout_A0_01[0x31] = 0x703;
          }
          puVar9[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          puVar9[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          *(ushort *)(puVar9 + 0x36) = *(ushort *)(puVar9 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar9 + 0x5c) = 10;
          extraout_A0_01[0x32] = *(undefined2 *)(puVar9 + 0x40);
          extraout_A0_01[0x33] = extraout_A0_01[0x12];
          bVar11 = puVar9 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar11) && (bVar11 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca)) {
            puVar9[0x37] = (byte)puVar9[0x37] >> 1;
            bVar11 = false;
          }
          rotina_26234();
          puVar8 = extraout_A0_02;
          if (!bVar11) {
            som_do_golpe_por_dano();
            puVar8 = extraout_A0_03;
          }
          if ((((int)puVar8 < -0x1900) &&
              (puVar10 = (undefined2 *)(int)*(short *)(puVar9 + 0x60),
              puVar8 != (undefined2 *)(int)*(short *)(puVar9 + 0x60))) &&
             ((puVar9[0x58] & 0x10) != 0)) {
            puVar9[0x58] = puVar9[0x58] & 0xef;
            puVar10[0x35] = 0;
            *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) | 0x80;
            *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) & 0xef;
            *(byte *)(puVar10 + 0x2c) = *(byte *)(puVar10 + 0x2c) & 0xdf;
            puVar10[0x1e] = 0;
            *(byte *)((int)puVar10 + 0x6f) = *(byte *)((int)puVar10 + 0x6f) & 0xfb;
            *(byte *)((int)puVar10 + 0x89) = *(byte *)((int)puVar10 + 0x89) & 0xfe;
            puVar10[7] = puVar10[7] & 1;
            puVar10[7] = puVar10[7];
            *puVar10 = 2;
          }
          puVar8[0x2f] = (short)puVar9;
          puVar8[0x30] = 0;
          *(short *)(puVar9 + 0x60) = (short)puVar8;
          *(undefined2 *)(puVar9 + 0x5e) = 0;
          if ((*(short *)(puVar9 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < (short)puVar8[6])))) {
            puVar9[0x58] = puVar9[0x58] | 0x40;
          }
        }
      }
    }
    sVar7 = sVar7 + -1;
    puVar4 = puVar9 + 0x100;
  } while (sVar7 != -1);
  if ((char)uVar5 != '\0') {
    if (puVar9[0x159] == '\0') {
      puVar8[0xb] = uVar5 + puVar8[0xb];
      *(char *)((int)puVar8 + 0x59) = (char)uVar5;
    }
    *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 2;
  }
  return;
}

/* 0x30300 ia30_atingido */
void ia30_atingido(void)

{
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  bool bVar2;
  
  bVar2 = *(ushort *)((short)in_A0[0x30] + 0x9c) < 3;
  if (3 < *(ushort *)((short)in_A0[0x30] + 0x9c)) {
    rotina_30446();
    in_A0 = extraout_A0_01;
    if (bVar2) {
      *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) | 1;
      extraout_A0_01[0x68] = 0x1e;
      *(undefined4 *)(extraout_A0_01 + 0x24) = 0;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x42;
      *extraout_A0_01 = 0x16;
      return;
    }
  }
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfe;
  in_A0[0x68] = 0;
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

/* 0x3034A ia30_guarda */
void ia30_guarda(void)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar4;
  undefined1 in_CF;
  bool bVar5;
  
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    in_CF = 0;
    extraout_A0[7] = extraout_A0[7] | 0x42;
  }
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
  bVar2 = *(byte *)(extraout_A0 + 0x2c);
  *(byte *)(extraout_A0 + 0x2c) = bVar2 & 0xfb;
  puVar4 = extraout_A0;
  if ((bVar2 & 4) != 0) {
    alvo_mais_proximo();
    puVar4 = extraout_A0_00;
    if ((bool)in_CF) goto LAB_00030422;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0x30000;
    extraout_A0_00[0x68] = extraout_A0_00[0x68] + 10;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x44;
    if ((((0x23 < *(ushort *)(int)(short)extraout_A0_00[0x30]) &&
         (*(ushort *)(int)(short)extraout_A0_00[0x30] < 0x29)) ||
        (bVar2 = *(byte *)(extraout_A0_00 + 0x54), *(byte *)(extraout_A0_00 + 0x54) = bVar2 ^ 1,
        (bVar2 & 1) != 0)) &&
       (*(char *)(extraout_A0_00 + 0x36) = *(char *)(extraout_A0_00 + 0x36) + -1,
       *(char *)(extraout_A0_00 + 0x36) < '\x02')) goto LAB_00030422;
  }
  *(undefined4 *)(puVar4 + 0x28) = *(undefined4 *)(puVar4 + 0x24);
  iVar3 = *(int *)(puVar4 + 0x24) + -0x8000;
  *(int *)(puVar4 + 0x24) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(puVar4 + 0x24) = 0;
  }
  if ((*(byte *)((int)puVar4 + 0xf) & 1) != 0) {
    *(int *)(puVar4 + 0x28) = -*(int *)(puVar4 + 0x28);
  }
  uVar1 = puVar4[0x68];
  bVar5 = uVar1 == 0;
  uVar1 = uVar1 - 1;
  puVar4[0x68] = uVar1;
  if (-1 < (int)((uint)uVar1 << 0x10)) {
    return;
  }
  rotina_2447C();
  puVar4 = extraout_A0_01;
  if (bVar5) {
    *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xfe;
    extraout_A0_01[0x68] = 0;
    *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 2;
    *(undefined4 *)(extraout_A0_01 + 0x28) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x26) = 0;
    *extraout_A0_01 = 0x2a;
    return;
  }
LAB_00030422:
  *(byte *)((int)puVar4 + 0x6f) = *(byte *)((int)puVar4 + 0x6f) & 0xfe;
  puVar4[0x68] = 0;
  puVar4[7] = puVar4[7] & 1;
  puVar4[7] = puVar4[7];
  *puVar4 = 2;
  rotina_23BCE();
  return;
}

/* 0x30446 rotina_30446 */
void rotina_30446(void)

{
  int in_A0;
  int unaff_A2;
  
  if (*(ushort *)(in_A0 + 0x40) != *(ushort *)(unaff_A2 + 0x40)) {
    if (*(ushort *)(in_A0 + 0x40) < *(ushort *)(unaff_A2 + 0x40)) {
      if (((*(byte *)(in_A0 + 0xf) & 1) != 0) && ((*(byte *)(unaff_A2 + 0xf) & 1) == 0)) {
        return;
      }
    }
    else if (((*(byte *)(in_A0 + 0xf) & 1) == 0) && ((*(byte *)(unaff_A2 + 0xf) & 1) != 0)) {
      return;
    }
  }
  return;
}

/* 0x30490 rotina_30490 */
void rotina_30490(void)

{
  ushort in_D1w;
  int in_A0;
  
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  *(ushort *)(in_A0 + 0xe) = in_D1w & 1 | *(ushort *)(in_A0 + 0xe);
  return;
}

/* 0x304A2 rotina_304A2 */
ushort rotina_304A2(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0xa0) + *(short *)(in_A0 + 0xa0) * 4 + 0x3711;
  *(ushort *)(in_A0 + 0xa0) = uVar1;
  return uVar1 >> 8;
}

/* 0x304B8 ia30_sentado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_sentado(void)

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
  *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0xfe;
  *(byte *)(extraout_A0_00 + 5) = *(byte *)(extraout_A0_00 + 5) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) & 0xef;
  *extraout_A0_00 = 0x28;
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  *(undefined4 *)(extraout_A0_01 + 0x28) = *(undefined4 *)(extraout_A0_01 + 0x24);
  *(int *)(extraout_A0_01 + 0x1e) =
       *(int *)(extraout_A0_01 + 0x26) + *(int *)(extraout_A0_01 + 0x1e);
  iVar1 = *(int *)(extraout_A0_01 + 0x26) + 0x4000;
  *(int *)(extraout_A0_01 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_01 + 0x1e))) {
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

/* 0x30512 ia30_rasteira_de_entrada */
void ia30_rasteira_de_entrada(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  iVar1 = *(int *)(extraout_A0 + 0x26) + 0x4000;
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0 + 0x1e))) {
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

/* 0x3056C ia30_fim_da_guarda */
void ia30_fim_da_guarda(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  iVar1 = *(int *)(extraout_A0 + 0x26);
  *(undefined **)(extraout_A0 + 0x26) = &UNK_00004800 + *(int *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x1e) = iVar1 + *(int *)(extraout_A0 + 0x1e);
  if (0x800000 < iVar1) {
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
