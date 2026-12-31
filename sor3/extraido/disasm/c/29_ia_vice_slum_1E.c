/* IA: Vice e Slum
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/29_ia_vice_slum_1E.asm */

/* 0x2B86C obj_20_slum */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_20_slum(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2b87a))();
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

/* 0x2B8CE obj_1E_vice */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_1E_vice(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2b8dc))();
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

/* 0x2B934 ia20_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia20_entrada(void)

{
  undefined *puVar1;
  undefined3 uVar2;
  byte bVar8;
  byte bVar9;
  undefined2 uVar5;
  short sVar6;
  char cVar10;
  uint uVar3;
  ushort uVar7;
  undefined4 uVar4;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar11;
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
  undefined2 *extraout_A0_15;
  undefined2 *extraout_A0_16;
  undefined2 *puVar12;
  undefined2 *in_A0;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  undefined2 *extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  short *psVar13;
  undefined *puVar14;
  undefined1 uVar15;
  bool bVar16;
  
  in_A0[0x5b] = 0;
  in_A0[0x18] = 8;
  uVar7 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (10 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar7 = 10;
  }
  sVar6 = 0x1f;
  puVar12 = in_A0 + 0x70;
  puVar1 = &UNK_0002b9a2 + (short)(uVar7 << 5);
  do {
    puVar14 = puVar1;
    *(undefined *)puVar12 = *puVar14;
    sVar6 = sVar6 + -1;
    puVar12 = (undefined2 *)((int)puVar12 + 1);
    puVar1 = puVar14 + 1;
  } while (sVar6 != -1);
  uVar5 = in_A0[0x67];
  in_A0[0x67] = 0;
  cVar10 = (char)uVar5;
  if (cVar10 != '\0') {
    uVar15 = (undefined1)((ushort)uVar5 >> 8);
    if (cVar10 == '\x01') {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x20;
      in_A0[7] = in_A0[7] & 1;
      uVar15 = 0;
      in_A0[7] = in_A0[7] | 0x1a;
      rotina_2577C();
      rotina_2598A();
      uVar3 = fora_da_tela();
      if (!(bool)uVar15) {
        uVar7 = extraout_A0_15[0x20] + _DAT_fffff710;
        uVar3 = (uint)uVar7;
        bVar16 = uVar7 < 0x30;
        puVar12 = extraout_A0_15;
        if (((short)uVar7 < 0x30) ||
           ((uVar3 = alvo_mais_proximo(), !bVar16 && (puVar12 = extraout_A0_16, unaff_D2w < 0x71))))
        {
          puVar12[0x67] = 0;
          puVar12[0x68] = 0x14;
          *puVar12 = 2;
          return uVar3;
        }
      }
      return uVar3;
    }
    if ((char)(cVar10 + -2) == '\0') {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      *in_A0 = 0x1e;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return (uint)CONCAT11(uVar15,cVar10 + -2);
    }
    uVar7 = CONCAT11(uVar15,cVar10 + -3);
    if ((char)(cVar10 + -3) == '\0') {
      in_A0[0x22] = 0x120;
      in_A0[3] = 0x120;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *in_A0 = 0x22;
      if ((ushort)in_A0[0x22] < 0xd8) {
        *(undefined4 *)(in_A0 + 0x2a) = 0;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        return (uint)uVar7;
      }
      *(undefined4 *)(in_A0 + 0x2a) = 0xffff0000;
      bVar16 = false;
      sVar6 = alvo_mais_proximo();
      if (!bVar16) {
        *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) & 0xfe;
        if (*(ushort *)(extraout_A0_14 + 0x40) <= *(ushort *)(puVar14 + 0x41)) {
          *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) | 1;
        }
        return (int)sVar6;
      }
      *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) & 0xfe;
      uVar7 = *(short *)(extraout_A0_14 + 0x40) - _DAT_fffff710;
      if (((short)uVar7 < 0) || (uVar7 < 0xa0)) {
        *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) | 1;
      }
      return (int)sVar6;
    }
    if (uVar7 == 1) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *in_A0 = 0x26;
      uVar3 = 0;
      if ((DAT_ffffe1de & 0x80) != 0) {
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        psVar13 = (short *)0xffffe200;
        sVar6 = 4;
        uVar3 = 0;
        do {
          if (*psVar13 != 0) {
            return uVar3;
          }
          uVar3 = (uint)(ushort)((short)uVar3 + 1);
          psVar13 = psVar13 + 0x80;
          sVar6 = sVar6 + -1;
        } while (sVar6 != -1);
        DAT_ffffe1de = DAT_ffffe1de & 0x7f;
      }
      return uVar3;
    }
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  uVar15 = 0;
  in_A0[7] = in_A0[7];
  alvo_mais_proximo();
  rotina_2577C();
  rotina_2598A();
  rotina_2BEEE();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar15) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002bbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_0002bbc8 +
                                      (short)(*(short *)(extraout_A0_17 + 0xce) * 2)) +
                      (int)(&UNK_0002bbc8 + (short)(*(short *)(extraout_A0_17 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)uVar15) {
    if (*(short *)(extraout_A0_18 + 0xd0) != 1) {
      uVar7 = *(ushort *)(extraout_A0_18 + 0xce);
      uVar3 = (uint)uVar7;
      iVar11 = extraout_A0_18;
      if (uVar7 == 0) goto LAB_0002bc3e;
      if (uVar7 == 1) goto LAB_0002bcfc;
    }
    sVar6 = *(short *)(extraout_A0_18 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_18 + 0xe) = *(ushort *)(extraout_A0_18 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_18 + 0xe) = (ushort)(sVar6 < 0xa1) | *(ushort *)(extraout_A0_18 + 0xe);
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
    bVar8 = aleatorio_byte();
    iVar11 = extraout_A0;
    if (0x9f < bVar8) {
code_r0x00023b3e:
      *(undefined2 *)(iVar11 + 0xce) = 1;
      uVar4 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar4);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar3;
      iVar11 = extraout_A0_06;
      goto LAB_00023b12;
    }
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_19 + 0xd0) = 2;
    bVar16 = false;
    uVar3 = direcao_mantendo_distancia();
    iVar11 = extraout_A0_20;
    if ((bVar16) || ((short)uVar3 < 0)) {
LAB_0002bc3e:
      *(ushort *)(iVar11 + 0xe) = *(ushort *)(iVar11 + 0xe) & 1;
      *(undefined2 *)(iVar11 + 0xe) = *(undefined2 *)(iVar11 + 0xe);
      *(undefined4 *)(iVar11 + 0x54) = 0;
      *(undefined4 *)(iVar11 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_20 + 0xd2) = (short)uVar3;
      *(undefined2 *)(extraout_A0_20 + 0xd6) = 0xc;
LAB_0002bcfc:
      unaff_D3w = 4;
      uVar3 = anda_na_direcao();
      iVar11 = extraout_A0_21;
    }
    sVar6 = *(short *)(iVar11 + 0xd0);
    bVar16 = sVar6 == 0;
    sVar6 = sVar6 + -1;
    *(short *)(iVar11 + 0xd0) = sVar6;
    if (-1 < sVar6) {
      return uVar3;
    }
    alvo_vulneravel_mais_proximo();
    iVar11 = extraout_A0_22;
    if (!bVar16) {
      if ((*(byte *)(extraout_A0_22 + 0x89) & 0x40) != 0) {
        *(undefined2 *)(extraout_A0_22 + 0xce) = 0xb;
        *(undefined2 *)(extraout_A0_22 + 0xd6) = 0xc;
        *(undefined2 *)(extraout_A0_22 + 0xd2) = 0;
        sVar6 = aleatorio_ate();
        *(ushort *)(extraout_A0_24 + 0xd0) = sVar6 + 0x1eU;
        return (uint)(ushort)(sVar6 + 0x1eU);
      }
      uVar3 = rotina_23E52();
      if (bVar16) {
        extraout_A0_23[0x67] = 0;
        extraout_A0_23[0x68] = 0;
        *extraout_A0_23 = 0x28;
        extraout_A0_23[7] = extraout_A0_23[7] & 1;
        extraout_A0_23[7] = extraout_A0_23[7] | 0x1c;
        *(byte *)(extraout_A0_23 + 0x2c) = *(byte *)(extraout_A0_23 + 0x2c) & 0x7f;
        return uVar3;
      }
      if (0xb8 < (ushort)uVar3) {
        extraout_A0_23[0x67] = 6;
        extraout_A0_23[0x6b] = 0x18;
        extraout_A0_23[0x68] = 0x1e;
        sVar6 = aleatorio_ate();
        uVar3 = (uint)(ushort)(sVar6 - 1U);
        *(ushort *)(extraout_A0_13 + 0xd4) = sVar6 - 1U;
        iVar11 = extraout_A0_13;
        goto LAB_00023b12;
      }
      if ((unaff_D3w < 8) && ((puVar14[0x59] & 0x80) != 0)) {
        bVar16 = unaff_D2w < 0x3c;
        if (!bVar16) {
          extraout_A0_23[0x67] = 0xb;
          uVar7 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar7 = (ushort)DAT_fffff608;
          }
          extraout_A0_23[0x69] = (uVar7 & 2) << 1;
          sVar6 = aleatorio_ate();
          *(ushort *)(extraout_A0_25 + 0xd0) = sVar6 + 0xfU;
          *(undefined2 *)(extraout_A0_25 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar6 + 0xfU);
        }
        uVar7 = fora_da_tela();
        if (bVar16) {
          *(undefined2 *)(extraout_A0_27 + 0xce) = 0xb;
          uVar5 = 0;
          if (*(ushort *)(extraout_A0_27 + 0x44) < 0xb9) {
            uVar5 = 4;
          }
          *(undefined2 *)(extraout_A0_27 + 0xd2) = uVar5;
          sVar6 = aleatorio_ate();
          *(ushort *)(extraout_A0_26 + 0xd0) = sVar6 + 0x1eU;
          *(undefined2 *)(extraout_A0_26 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar6 + 0x1eU);
        }
        *(undefined2 *)(extraout_A0_27 + 0xce) = 8;
        iVar11 = extraout_A0_27;
        if ((*(short *)(puVar14 + 0x3d) == 0) && (uVar7 < 0x59)) {
          *(undefined2 *)(extraout_A0_27 + 0xce) = 8;
          uVar4 = aleatorio_mais_menos();
          uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_28 + 0xfc) + (char)uVar4);
          *(short *)(extraout_A0_28 + 0xd0) = (short)uVar3;
          return uVar3;
        }
      }
      else {
        bVar9 = aleatorio_ate();
        bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0xe0);
        iVar11 = extraout_A0_02;
        if (bVar9 < *(byte *)(extraout_A0_02 + 0xe0)) goto tatica_0_parado;
        bVar9 = bVar8 - *(byte *)(extraout_A0_02 + 0xe1);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
        bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0xe2);
        if (bVar9 < *(byte *)(extraout_A0_02 + 0xe2)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 2;
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(extraout_A0_07 + 0xd6) =
               (short)CONCAT31(uVar2,*(char *)(extraout_A0_07 + 0xed) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_07 + 0xec));
          *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
          iVar11 = extraout_A0_07;
          goto LAB_00023b12;
        }
        bVar9 = bVar8 - *(byte *)(extraout_A0_02 + 0xe3);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe3)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 3;
          uVar4 = aleatorio_mais_menos();
          *(short *)(extraout_A0_08 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),
                               *(char *)(extraout_A0_08 + 0xf1) + (char)uVar4);
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(extraout_A0_09 + 0xd4) =
               (short)CONCAT31(uVar2,*(char *)(extraout_A0_09 + 0xef) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_09 + 0xf3));
          *(short *)(extraout_A0_09 + 0xd6) = (short)uVar3;
          iVar11 = extraout_A0_09;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_02 + 0xe4) <= bVar9) {
          return (uint)(byte)(bVar9 - *(byte *)(extraout_A0_02 + 0xe4));
        }
      }
      *(undefined2 *)(iVar11 + 0xce) = 4;
      uVar4 = aleatorio_mais_menos();
      *(short *)(extraout_A0_10 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar4);
      *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
      iVar11 = extraout_A0_12;
      goto LAB_00023b12;
    }
  }
tatica_0_parado:
  *(undefined2 *)(iVar11 + 0xce) = 0;
  uVar4 = aleatorio_mais_menos();
  uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar4);
  *(short *)(extraout_A0_03 + 0xd0) = (short)uVar3;
  iVar11 = extraout_A0_03;
LAB_00023b12:
  if (*(short *)(iVar11 + 0xc) == 0x36) {
    uVar3 = (uint)*(ushort *)(iVar11 + 0xae);
    *(short *)(iVar11 + 0xd6) = *(ushort *)(iVar11 + 0xae) + *(short *)(iVar11 + 0xd6);
  }
  return uVar3;
}

/* 0x2BB94 ia20_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia20_decide_e_anda(void)

{
  undefined3 uVar1;
  byte bVar7;
  byte bVar8;
  undefined2 uVar4;
  short sVar5;
  uint uVar2;
  ushort uVar6;
  undefined4 uVar3;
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
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar10;
  
  alvo_mais_proximo();
  rotina_2577C();
  rotina_2598A();
  rotina_2BEEE();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002bbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)((int)*(short *)(&UNK_0002bbc8 +
                                      (short)(*(short *)(extraout_A0_14 + 0xce) * 2)) +
                      (int)(&UNK_0002bbc8 + (short)(*(short *)(extraout_A0_14 + 0xce) * 2))))();
    return uVar2;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (*(short *)(extraout_A0_15 + 0xd0) != 1) {
      uVar6 = *(ushort *)(extraout_A0_15 + 0xce);
      uVar2 = (uint)uVar6;
      iVar9 = extraout_A0_15;
      if (uVar6 == 0) goto LAB_0002bc3e;
      if (uVar6 == 1) goto LAB_0002bcfc;
    }
    sVar5 = *(short *)(extraout_A0_15 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_15 + 0xe) = *(ushort *)(extraout_A0_15 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_15 + 0xe) = (ushort)(sVar5 < 0xa1) | *(ushort *)(extraout_A0_15 + 0xe);
    if (sVar5 < 0) {
      uVar2 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return uVar2;
    }
    if (0x140 < sVar5) {
      uVar2 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return uVar2;
    }
    bVar7 = aleatorio_byte();
    iVar9 = extraout_A0;
    if (0x9f < bVar7) {
code_r0x00023b3e:
      *(undefined2 *)(iVar9 + 0xce) = 1;
      uVar3 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar3);
      uVar4 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar4;
      uVar3 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar3);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar2;
      iVar9 = extraout_A0_06;
      goto LAB_00023b12;
    }
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_16 + 0xd0) = 2;
    bVar10 = false;
    uVar2 = direcao_mantendo_distancia();
    iVar9 = extraout_A0_17;
    if ((bVar10) || ((short)uVar2 < 0)) {
LAB_0002bc3e:
      *(ushort *)(iVar9 + 0xe) = *(ushort *)(iVar9 + 0xe) & 1;
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)(iVar9 + 0xe);
      *(undefined4 *)(iVar9 + 0x54) = 0;
      *(undefined4 *)(iVar9 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_17 + 0xd2) = (short)uVar2;
      *(undefined2 *)(extraout_A0_17 + 0xd6) = 0xc;
LAB_0002bcfc:
      unaff_D3w = 4;
      uVar2 = anda_na_direcao();
      iVar9 = extraout_A0_18;
    }
    sVar5 = *(short *)(iVar9 + 0xd0);
    bVar10 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    *(short *)(iVar9 + 0xd0) = sVar5;
    if (-1 < sVar5) {
      return uVar2;
    }
    alvo_vulneravel_mais_proximo();
    iVar9 = extraout_A0_19;
    if (!bVar10) {
      if ((*(byte *)(extraout_A0_19 + 0x89) & 0x40) != 0) {
        *(undefined2 *)(extraout_A0_19 + 0xce) = 0xb;
        *(undefined2 *)(extraout_A0_19 + 0xd6) = 0xc;
        *(undefined2 *)(extraout_A0_19 + 0xd2) = 0;
        sVar5 = aleatorio_ate();
        *(ushort *)(extraout_A0_21 + 0xd0) = sVar5 + 0x1eU;
        return (uint)(ushort)(sVar5 + 0x1eU);
      }
      uVar2 = rotina_23E52();
      if (bVar10) {
        extraout_A0_20[0x67] = 0;
        extraout_A0_20[0x68] = 0;
        *extraout_A0_20 = 0x28;
        extraout_A0_20[7] = extraout_A0_20[7] & 1;
        extraout_A0_20[7] = extraout_A0_20[7] | 0x1c;
        *(byte *)(extraout_A0_20 + 0x2c) = *(byte *)(extraout_A0_20 + 0x2c) & 0x7f;
        return uVar2;
      }
      if (0xb8 < (ushort)uVar2) {
        extraout_A0_20[0x67] = 6;
        extraout_A0_20[0x6b] = 0x18;
        extraout_A0_20[0x68] = 0x1e;
        sVar5 = aleatorio_ate();
        uVar2 = (uint)(ushort)(sVar5 - 1U);
        *(ushort *)(extraout_A0_13 + 0xd4) = sVar5 - 1U;
        iVar9 = extraout_A0_13;
        goto LAB_00023b12;
      }
      if ((unaff_D3w < 8) && ((*(byte *)(unaff_A2 + 0x58) & 0x80) != 0)) {
        bVar10 = unaff_D2w < 0x3c;
        if (!bVar10) {
          extraout_A0_20[0x67] = 0xb;
          uVar6 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar6 = (ushort)DAT_fffff608;
          }
          extraout_A0_20[0x69] = (uVar6 & 2) << 1;
          sVar5 = aleatorio_ate();
          *(ushort *)(extraout_A0_22 + 0xd0) = sVar5 + 0xfU;
          *(undefined2 *)(extraout_A0_22 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar5 + 0xfU);
        }
        uVar6 = fora_da_tela();
        if (bVar10) {
          *(undefined2 *)(extraout_A0_24 + 0xce) = 0xb;
          uVar4 = 0;
          if (*(ushort *)(extraout_A0_24 + 0x44) < 0xb9) {
            uVar4 = 4;
          }
          *(undefined2 *)(extraout_A0_24 + 0xd2) = uVar4;
          sVar5 = aleatorio_ate();
          *(ushort *)(extraout_A0_23 + 0xd0) = sVar5 + 0x1eU;
          *(undefined2 *)(extraout_A0_23 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar5 + 0x1eU);
        }
        *(undefined2 *)(extraout_A0_24 + 0xce) = 8;
        iVar9 = extraout_A0_24;
        if ((*(short *)(unaff_A2 + 0x3c) == 0) && (uVar6 < 0x59)) {
          *(undefined2 *)(extraout_A0_24 + 0xce) = 8;
          uVar3 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_25 + 0xfc) + (char)uVar3);
          *(short *)(extraout_A0_25 + 0xd0) = (short)uVar2;
          return uVar2;
        }
      }
      else {
        bVar8 = aleatorio_ate();
        bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0xe0);
        iVar9 = extraout_A0_02;
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe0)) goto tatica_0_parado;
        bVar8 = bVar7 - *(byte *)(extraout_A0_02 + 0xe1);
        if (bVar7 < *(byte *)(extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
        bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0xe2);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe2)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 2;
          uVar3 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar3 >> 8);
          *(short *)(extraout_A0_07 + 0xd6) =
               (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xed) + (char)uVar3);
          uVar2 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xec));
          *(short *)(extraout_A0_07 + 0xd0) = (short)uVar2;
          iVar9 = extraout_A0_07;
          goto LAB_00023b12;
        }
        bVar8 = bVar7 - *(byte *)(extraout_A0_02 + 0xe3);
        if (bVar7 < *(byte *)(extraout_A0_02 + 0xe3)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 3;
          uVar3 = aleatorio_mais_menos();
          *(short *)(extraout_A0_08 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar3 >> 8),
                               *(char *)(extraout_A0_08 + 0xf1) + (char)uVar3);
          uVar3 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar3 >> 8);
          *(short *)(extraout_A0_09 + 0xd4) =
               (short)CONCAT31(uVar1,*(char *)(extraout_A0_09 + 0xef) + (char)uVar3);
          uVar2 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_09 + 0xf3));
          *(short *)(extraout_A0_09 + 0xd6) = (short)uVar2;
          iVar9 = extraout_A0_09;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_02 + 0xe4) <= bVar8) {
          return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_02 + 0xe4));
        }
      }
      *(undefined2 *)(iVar9 + 0xce) = 4;
      uVar3 = aleatorio_mais_menos();
      *(short *)(extraout_A0_10 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar3);
      uVar4 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar4;
      uVar3 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar3);
      *(short *)(extraout_A0_12 + 0xd0) = (short)uVar2;
      iVar9 = extraout_A0_12;
      goto LAB_00023b12;
    }
  }
tatica_0_parado:
  *(undefined2 *)(iVar9 + 0xce) = 0;
  uVar3 = aleatorio_mais_menos();
  uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar3);
  *(short *)(extraout_A0_03 + 0xd0) = (short)uVar2;
  iVar9 = extraout_A0_03;
LAB_00023b12:
  if (*(short *)(iVar9 + 0xc) == 0x36) {
    uVar2 = (uint)*(ushort *)(iVar9 + 0xae);
    *(short *)(iVar9 + 0xd6) = *(ushort *)(iVar9 + 0xae) + *(short *)(iVar9 + 0xd6);
  }
  return uVar2;
}

/* 0x2BEEE rotina_2BEEE */
undefined4 rotina_2BEEE(void)

{
  short sVar1;
  undefined4 in_D0;
  uint in_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort uVar2;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  char cVar3;
  char cVar4;
  
  if ((unaff_D3w < 8) && ((in_D1 & 4) != 0)) {
    if (unaff_D2w < 0x51) {
      uVar2 = *(ushort *)(unaff_A2 + 0xe);
      cVar4 = SBORROW2(uVar2,0x48);
      cVar3 = (short)(uVar2 - 0x48) < 0;
      if (0x47 < uVar2) {
        if ((*(byte *)(in_A0 + 0x58) & 4) != 0) {
          uVar2 = *(ushort *)(in_A0 + 0xb6);
          cVar4 = SBORROW2(uVar2,3);
          cVar3 = (short)(uVar2 - 3) < 0;
          if (uVar2 < 3) {
            sVar1 = *(short *)(in_A0 + 0xb6);
            cVar4 = SCARRY2(sVar1,1);
            sVar1 = sVar1 + 1;
            *(short *)(in_A0 + 0xb6) = sVar1;
            cVar3 = sVar1 < 0;
          }
        }
        rotina_2BFA0();
        if (cVar4 == cVar3) {
          return in_D0;
        }
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 1;
        extraout_A0_00[0x68] = 0x1e;
        *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 6;
        *extraout_A0_00 = 0x1a;
        return in_D0;
      }
    }
    if ((unaff_D2w < 0x3c) &&
       (uVar2 = *(ushort *)(unaff_A2 + 0xe) & 0xfffe, 2 < *(byte *)(in_A0 + 0xdf))) {
      cVar4 = SBORROW2(uVar2,0x36);
      cVar3 = (short)(uVar2 - 0x36) < 0;
      if (uVar2 == 0x36) {
        in_D0 = rotina_2C05E();
        if (cVar4 != cVar3) {
          rotina_23300();
          in_D0 = som_poe_na_fila();
          extraout_A0[7] = extraout_A0[7] & 1;
          extraout_A0[7] = extraout_A0[7] | 0x4c;
          *extraout_A0 = 0x1c;
        }
      }
    }
  }
  return in_D0;
}

/* 0x2BFA0 rotina_2BFA0 */
void rotina_2BFA0(void)

{
  aleatorio_mais_menos();
  return;
}

/* 0x2C008 rotina_2C008 */
void rotina_2C008(void)

{
  int in_A0;
  
  if (*(short *)(in_A0 + 0xb6) != 0) {
    aleatorio_mais_menos();
  }
  return;
}

/* 0x2C05E rotina_2C05E */
void rotina_2C05E(void)

{
  aleatorio_mais_menos();
  return;
}

/* 0x2C08C ia1E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia1E_entrada(void)

{
  undefined *puVar1;
  undefined3 uVar2;
  byte bVar8;
  byte bVar9;
  undefined2 uVar5;
  uint uVar3;
  ushort uVar6;
  undefined4 uVar4;
  short sVar7;
  char cVar10;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar11;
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
  undefined2 *extraout_A0_15;
  undefined2 *extraout_A0_16;
  undefined2 *puVar12;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  undefined2 *extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  undefined2 *in_A0;
  short *psVar13;
  undefined *puVar14;
  bool bVar15;
  undefined1 uVar16;
  
  in_A0[0x18] = 8;
  uVar6 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (10 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar6 = 10;
  }
  sVar7 = 0x1f;
  puVar12 = in_A0 + 0x70;
  puVar1 = &UNK_0002c0f6 + (short)(uVar6 << 5);
  do {
    puVar14 = puVar1;
    *(undefined *)puVar12 = *puVar14;
    sVar7 = sVar7 + -1;
    puVar12 = (undefined2 *)((int)puVar12 + 1);
    puVar1 = puVar14 + 1;
  } while (sVar7 != -1);
  uVar5 = in_A0[0x67];
  in_A0[0x67] = 0;
  cVar10 = (char)uVar5;
  if (cVar10 != '\0') {
    uVar16 = (undefined1)((ushort)uVar5 >> 8);
    if (cVar10 == '\x01') {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x24;
      in_A0[7] = in_A0[7] & 1;
      uVar16 = 0;
      in_A0[7] = in_A0[7] | 0x1a;
      rotina_2577C();
      rotina_2598A();
      uVar3 = fora_da_tela();
      if (!(bool)uVar16) {
        uVar6 = extraout_A0_15[0x20] + _DAT_fffff710;
        uVar3 = (uint)uVar6;
        bVar15 = uVar6 < 0x30;
        puVar12 = extraout_A0_15;
        if (((short)uVar6 < 0x30) ||
           ((uVar3 = alvo_mais_proximo(), !bVar15 && (puVar12 = extraout_A0_16, unaff_D2w < 0x71))))
        {
          puVar12[0x67] = 0;
          puVar12[0x68] = 0x14;
          *puVar12 = 2;
          return uVar3;
        }
      }
      return uVar3;
    }
    if ((char)(cVar10 + -2) == '\0') {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      *in_A0 = 0x22;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return (uint)CONCAT11(uVar16,cVar10 + -2);
    }
    uVar6 = CONCAT11(uVar16,cVar10 + -3);
    if ((char)(cVar10 + -3) == '\0') {
      in_A0[0x22] = 0x120;
      in_A0[3] = 0x120;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *in_A0 = 0x26;
      if ((ushort)in_A0[0x22] < 0xd8) {
        *(undefined4 *)(in_A0 + 0x2a) = 0;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        return (uint)uVar6;
      }
      *(undefined4 *)(in_A0 + 0x2a) = 0xffff0000;
      bVar15 = false;
      sVar7 = alvo_mais_proximo();
      if (!bVar15) {
        *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) & 0xfe;
        if (*(ushort *)(extraout_A0_14 + 0x40) <= *(ushort *)(puVar14 + 0x41)) {
          *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) | 1;
        }
        return (int)sVar7;
      }
      *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) & 0xfe;
      uVar6 = *(short *)(extraout_A0_14 + 0x40) - _DAT_fffff710;
      if (((short)uVar6 < 0) || (uVar6 < 0xa0)) {
        *(byte *)(extraout_A0_14 + 0xf) = *(byte *)(extraout_A0_14 + 0xf) | 1;
      }
      return (int)sVar7;
    }
    if (uVar6 == 1) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *in_A0 = 0x28;
      uVar3 = 0;
      if ((DAT_ffffe1de & 0x80) != 0) {
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        psVar13 = (short *)0xffffe200;
        sVar7 = 4;
        uVar3 = 0;
        do {
          if (*psVar13 != 0) {
            return uVar3;
          }
          uVar3 = (uint)(ushort)((short)uVar3 + 1);
          psVar13 = psVar13 + 0x80;
          sVar7 = sVar7 + -1;
        } while (sVar7 != -1);
        DAT_ffffe1de = DAT_ffffe1de & 0x7f;
      }
      return uVar3;
    }
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  uVar16 = 0;
  in_A0[7] = in_A0[7];
  alvo_mais_proximo();
  rotina_2577C();
  rotina_2598A();
  rotina_2BEEE();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar16) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002bbc6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_0002bbc8 +
                                      (short)(*(short *)(extraout_A0_17 + 0xce) * 2)) +
                      (int)(&UNK_0002bbc8 + (short)(*(short *)(extraout_A0_17 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)uVar16) {
    if (*(short *)(extraout_A0_18 + 0xd0) != 1) {
      uVar6 = *(ushort *)(extraout_A0_18 + 0xce);
      uVar3 = (uint)uVar6;
      iVar11 = extraout_A0_18;
      if (uVar6 == 0) goto LAB_0002bc3e;
      if (uVar6 == 1) goto LAB_0002bcfc;
    }
    sVar7 = *(short *)(extraout_A0_18 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_18 + 0xe) = *(ushort *)(extraout_A0_18 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_18 + 0xe) = (ushort)(sVar7 < 0xa1) | *(ushort *)(extraout_A0_18 + 0xe);
    if (sVar7 < 0) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return uVar3;
    }
    if (0x140 < sVar7) {
      uVar3 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return uVar3;
    }
    bVar8 = aleatorio_byte();
    iVar11 = extraout_A0;
    if (0x9f < bVar8) {
code_r0x00023b3e:
      *(undefined2 *)(iVar11 + 0xce) = 1;
      uVar4 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar4);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar3;
      iVar11 = extraout_A0_06;
      goto LAB_00023b12;
    }
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_19 + 0xd0) = 2;
    bVar15 = false;
    uVar3 = direcao_mantendo_distancia();
    iVar11 = extraout_A0_20;
    if ((bVar15) || ((short)uVar3 < 0)) {
LAB_0002bc3e:
      *(ushort *)(iVar11 + 0xe) = *(ushort *)(iVar11 + 0xe) & 1;
      *(undefined2 *)(iVar11 + 0xe) = *(undefined2 *)(iVar11 + 0xe);
      *(undefined4 *)(iVar11 + 0x54) = 0;
      *(undefined4 *)(iVar11 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_20 + 0xd2) = (short)uVar3;
      *(undefined2 *)(extraout_A0_20 + 0xd6) = 0xc;
LAB_0002bcfc:
      unaff_D3w = 4;
      uVar3 = anda_na_direcao();
      iVar11 = extraout_A0_21;
    }
    sVar7 = *(short *)(iVar11 + 0xd0);
    bVar15 = sVar7 == 0;
    sVar7 = sVar7 + -1;
    *(short *)(iVar11 + 0xd0) = sVar7;
    if (-1 < sVar7) {
      return uVar3;
    }
    alvo_vulneravel_mais_proximo();
    iVar11 = extraout_A0_22;
    if (!bVar15) {
      if ((*(byte *)(extraout_A0_22 + 0x89) & 0x40) != 0) {
        *(undefined2 *)(extraout_A0_22 + 0xce) = 0xb;
        *(undefined2 *)(extraout_A0_22 + 0xd6) = 0xc;
        *(undefined2 *)(extraout_A0_22 + 0xd2) = 0;
        sVar7 = aleatorio_ate();
        *(ushort *)(extraout_A0_24 + 0xd0) = sVar7 + 0x1eU;
        return (uint)(ushort)(sVar7 + 0x1eU);
      }
      uVar3 = rotina_23E52();
      if (bVar15) {
        extraout_A0_23[0x67] = 0;
        extraout_A0_23[0x68] = 0;
        *extraout_A0_23 = 0x28;
        extraout_A0_23[7] = extraout_A0_23[7] & 1;
        extraout_A0_23[7] = extraout_A0_23[7] | 0x1c;
        *(byte *)(extraout_A0_23 + 0x2c) = *(byte *)(extraout_A0_23 + 0x2c) & 0x7f;
        return uVar3;
      }
      if (0xb8 < (ushort)uVar3) {
        extraout_A0_23[0x67] = 6;
        extraout_A0_23[0x6b] = 0x18;
        extraout_A0_23[0x68] = 0x1e;
        sVar7 = aleatorio_ate();
        uVar3 = (uint)(ushort)(sVar7 - 1U);
        *(ushort *)(extraout_A0_13 + 0xd4) = sVar7 - 1U;
        iVar11 = extraout_A0_13;
        goto LAB_00023b12;
      }
      if ((unaff_D3w < 8) && ((puVar14[0x59] & 0x80) != 0)) {
        bVar15 = unaff_D2w < 0x3c;
        if (!bVar15) {
          extraout_A0_23[0x67] = 0xb;
          uVar6 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar6 = (ushort)DAT_fffff608;
          }
          extraout_A0_23[0x69] = (uVar6 & 2) << 1;
          sVar7 = aleatorio_ate();
          *(ushort *)(extraout_A0_25 + 0xd0) = sVar7 + 0xfU;
          *(undefined2 *)(extraout_A0_25 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar7 + 0xfU);
        }
        uVar6 = fora_da_tela();
        if (bVar15) {
          *(undefined2 *)(extraout_A0_27 + 0xce) = 0xb;
          uVar5 = 0;
          if (*(ushort *)(extraout_A0_27 + 0x44) < 0xb9) {
            uVar5 = 4;
          }
          *(undefined2 *)(extraout_A0_27 + 0xd2) = uVar5;
          sVar7 = aleatorio_ate();
          *(ushort *)(extraout_A0_26 + 0xd0) = sVar7 + 0x1eU;
          *(undefined2 *)(extraout_A0_26 + 0xd6) = 0x10;
          return (uint)(ushort)(sVar7 + 0x1eU);
        }
        *(undefined2 *)(extraout_A0_27 + 0xce) = 8;
        iVar11 = extraout_A0_27;
        if ((*(short *)(puVar14 + 0x3d) == 0) && (uVar6 < 0x59)) {
          *(undefined2 *)(extraout_A0_27 + 0xce) = 8;
          uVar4 = aleatorio_mais_menos();
          uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_28 + 0xfc) + (char)uVar4);
          *(short *)(extraout_A0_28 + 0xd0) = (short)uVar3;
          return uVar3;
        }
      }
      else {
        bVar9 = aleatorio_ate();
        bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0xe0);
        iVar11 = extraout_A0_02;
        if (bVar9 < *(byte *)(extraout_A0_02 + 0xe0)) goto tatica_0_parado;
        bVar9 = bVar8 - *(byte *)(extraout_A0_02 + 0xe1);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
        bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0xe2);
        if (bVar9 < *(byte *)(extraout_A0_02 + 0xe2)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 2;
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(extraout_A0_07 + 0xd6) =
               (short)CONCAT31(uVar2,*(char *)(extraout_A0_07 + 0xed) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_07 + 0xec));
          *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
          iVar11 = extraout_A0_07;
          goto LAB_00023b12;
        }
        bVar9 = bVar8 - *(byte *)(extraout_A0_02 + 0xe3);
        if (bVar8 < *(byte *)(extraout_A0_02 + 0xe3)) {
          *(undefined2 *)(extraout_A0_02 + 0xce) = 3;
          uVar4 = aleatorio_mais_menos();
          *(short *)(extraout_A0_08 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),
                               *(char *)(extraout_A0_08 + 0xf1) + (char)uVar4);
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(extraout_A0_09 + 0xd4) =
               (short)CONCAT31(uVar2,*(char *)(extraout_A0_09 + 0xef) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_09 + 0xf3));
          *(short *)(extraout_A0_09 + 0xd6) = (short)uVar3;
          iVar11 = extraout_A0_09;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_02 + 0xe4) <= bVar9) {
          return (uint)(byte)(bVar9 - *(byte *)(extraout_A0_02 + 0xe4));
        }
      }
      *(undefined2 *)(iVar11 + 0xce) = 4;
      uVar4 = aleatorio_mais_menos();
      *(short *)(extraout_A0_10 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar4);
      *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
      iVar11 = extraout_A0_12;
      goto LAB_00023b12;
    }
  }
tatica_0_parado:
  *(undefined2 *)(iVar11 + 0xce) = 0;
  uVar4 = aleatorio_mais_menos();
  uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar4);
  *(short *)(extraout_A0_03 + 0xd0) = (short)uVar3;
  iVar11 = extraout_A0_03;
LAB_00023b12:
  if (*(short *)(iVar11 + 0xc) == 0x36) {
    uVar3 = (uint)*(ushort *)(iVar11 + 0xae);
    *(short *)(iVar11 + 0xd6) = *(ushort *)(iVar11 + 0xae) + *(short *)(iVar11 + 0xd6);
  }
  return uVar3;
}

/* 0x2C2E8 ia1E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1E_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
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
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int iVar7;
  int extraout_A0_16;
  undefined2 *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar8;
  undefined8 uVar9;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0002c310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002c312 + (short)(*(short *)(extraout_A0_11 + 0xce) * 2)) +
              (int)(&UNK_0002c312 + (short)(*(short *)(extraout_A0_11 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (*(short *)(extraout_A0_12 + 0xd0) != 1) {
      iVar7 = extraout_A0_12;
      if (*(short *)(extraout_A0_12 + 0xce) == 0) goto LAB_0002c38c;
      if (*(short *)(extraout_A0_12 + 0xce) == 1) goto LAB_0002c454;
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
    bVar6 = aleatorio_byte();
    iVar7 = extraout_A0;
    if (0x9f < bVar6) {
      *(undefined2 *)(extraout_A0 + 0xce) = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2);
      iVar7 = extraout_A0_05;
      goto LAB_00023b12;
    }
tatica_0_parado:
    *(undefined2 *)(iVar7 + 0xce) = 0;
    uVar2 = aleatorio_mais_menos();
    *(short *)(extraout_A0_02 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2);
    iVar7 = extraout_A0_02;
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_13 + 0xd0) = 2;
    bVar8 = false;
    sVar4 = direcao_mantendo_distancia();
    iVar7 = extraout_A0_14;
    if ((bVar8) || (sVar4 < 0)) {
LAB_0002c38c:
      *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 1;
      *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar7 + 0xe);
      *(undefined4 *)(iVar7 + 0x54) = 0;
      *(undefined4 *)(iVar7 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_14 + 0xd2) = sVar4;
      *(undefined2 *)(extraout_A0_14 + 0xd6) = 0xc;
LAB_0002c454:
      unaff_D3w = 4;
      anda_na_direcao();
      iVar7 = extraout_A0_15;
    }
    sVar4 = *(short *)(iVar7 + 0xd0);
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(iVar7 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
    fora_da_tela();
    iVar7 = extraout_A0_16;
    if (bVar8) {
LAB_0002c55e:
      *(undefined2 *)(iVar7 + 0xd0) = 0;
    }
    else {
      if ((*(byte *)(extraout_A0_16 + 0x89) & 0x40) != 0) {
        *(undefined2 *)(extraout_A0_16 + 0xce) = 0xd;
        *(undefined2 *)(extraout_A0_16 + 0xd6) = 8;
        *(undefined2 *)(extraout_A0_16 + 0xd2) = 0;
        sVar4 = aleatorio_ate();
        *(short *)(extraout_A0_22 + 0xd0) = sVar4 + 0x14;
        return;
      }
      rotina_23E52();
      if (bVar8) {
        extraout_A0_17[0x67] = 0;
        extraout_A0_17[0x68] = 0;
        *extraout_A0_17 = 0x2a;
        extraout_A0_17[7] = extraout_A0_17[7] & 1;
        extraout_A0_17[7] = extraout_A0_17[7] | 0x1c;
        *(byte *)(extraout_A0_17 + 0x2c) = *(byte *)(extraout_A0_17 + 0x2c) & 0x7f;
        return;
      }
      uVar5 = alvo_vulneravel_mais_proximo();
      iVar7 = extraout_A0_18;
      if (bVar8) goto tatica_0_parado;
      if ((*(byte *)(unaff_A2 + 0x58) & 0x10) == 0) {
        if (0xb8 < uVar5) {
          *(undefined2 *)(extraout_A0_18 + 0xce) = 6;
          *(undefined2 *)(extraout_A0_18 + 0xd6) = 0x18;
          *(undefined2 *)(extraout_A0_18 + 0xd0) = 0x1e;
          sVar4 = aleatorio_ate();
          *(short *)(extraout_A0_10 + 0xd4) = sVar4 + -1;
          iVar7 = extraout_A0_10;
          goto LAB_00023b12;
        }
        if ((*(int *)(unaff_A2 + 0x3c) == 0) && ((*(byte *)(unaff_A2 + 0x58) & 0x80) != 0)) {
          if ((*(byte *)(unaff_A2 + 0x58) & 0x10) != 0) goto joined_r0x0002c618;
          if (((*(byte *)(unaff_A2 + 0x58) & 0x20) == 0) && (*(short *)(unaff_A2 + 0x3c) == 0)) {
            if (0x50 < uVar5) {
              bVar6 = aleatorio_mais_menos();
              bVar8 = bVar6 < *(byte *)(extraout_A0_24 + 0xe5);
              if ((!bVar8) && (alvo_mais_proximo(), !bVar8)) {
                uVar9 = rotina_23774();
                *(int *)(extraout_A0_25 + 0x4c) =
                     ((int)uVar9 >> 1) + *(int *)(extraout_A0_25 + 0x4c);
                *(byte *)(extraout_A0_25 + 0xf) = *(byte *)(extraout_A0_25 + 0xf) & 0xfe;
                iVar7 = (int)((longlong)uVar9 >> 0x21) + *(int *)(extraout_A0_25 + 0x48);
                *(int *)(extraout_A0_25 + 0x48) = iVar7;
                if (-1 < iVar7) {
                  *(byte *)(extraout_A0_25 + 0xf) = *(byte *)(extraout_A0_25 + 0xf) | 1;
                }
                *(undefined2 *)(extraout_A0_25 + 0xce) = 0xc;
                *(ushort *)(extraout_A0_25 + 0xd0) = (ushort)*(byte *)(extraout_A0_25 + 0xff);
                *(ushort *)(extraout_A0_25 + 0xe) = *(ushort *)(extraout_A0_25 + 0xe) & 1;
                *(ushort *)(extraout_A0_25 + 0xe) = *(ushort *)(extraout_A0_25 + 0xe) | 4;
                return;
              }
              goto LAB_0002c61c;
            }
            if (uVar5 < 0x1e) {
              *(byte *)(unaff_A2 + 0x58) = *(byte *)(unaff_A2 + 0x58) & 0xfe;
              if ((*(byte *)(extraout_A0_18 + 0xf) & 1) == 0) {
                *(byte *)(unaff_A2 + 0x58) = *(byte *)(unaff_A2 + 0x58) | 1;
              }
              *(byte *)(extraout_A0_18 + 0x58) = *(byte *)(extraout_A0_18 + 0x58) | 0x20;
              *(byte *)(unaff_A2 + 0x58) = *(byte *)(unaff_A2 + 0x58) | 0x10;
              *(short *)(extraout_A0_18 + 0x5e) = (short)unaff_A2;
              *(undefined2 *)(extraout_A0_18 + 0x60) = 0;
              *(short *)(unaff_A2 + 0x60) = (short)extraout_A0_18;
              *(undefined2 *)(unaff_A2 + 0x5e) = 0;
              *(undefined2 *)(extraout_A0_18 + 0xd0) = 0xe;
              *(undefined2 *)(extraout_A0_18 + 0xce) = 0;
              *(undefined2 *)(extraout_A0_18 + 0x94) = 0x78;
              rotina_2598A();
              return;
            }
          }
        }
        bVar8 = unaff_D3w < 7;
        if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) goto LAB_0002c61c;
        rotina_232CC();
        iVar7 = extraout_A0_20;
        if ((bVar8) || (uVar5 = fora_da_tela(), iVar7 = extraout_A0_21, bVar8)) goto LAB_0002c55e;
      }
      else {
        uVar5 = rotina_232CC();
        iVar7 = extraout_A0_19;
        if (!bVar8) goto LAB_0002c55e;
        if (0xb8 < uVar5) {
          *(undefined2 *)(extraout_A0_19 + 0xce) = 2;
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          *(short *)(extraout_A0_06 + 0xd6) =
               (short)CONCAT31(uVar1,*(char *)(extraout_A0_06 + 0xed) + (char)uVar2);
          *(short *)(extraout_A0_06 + 0xd0) =
               (short)CONCAT31(uVar1,*(undefined1 *)(extraout_A0_06 + 0xec));
          iVar7 = extraout_A0_06;
          goto LAB_00023b12;
        }
      }
joined_r0x0002c618:
      if (0x57 < unaff_D2w) {
LAB_0002c61c:
        sorteia_tatica();
        return;
      }
      if (uVar5 < 0x59) {
        *(undefined2 *)(iVar7 + 0xce) = 8;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_23 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_23 + 0xfc) + (char)uVar2
                            );
        return;
      }
    }
    *(undefined2 *)(iVar7 + 0xce) = 4;
    uVar2 = aleatorio_mais_menos();
    *(short *)(extraout_A0_07 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_07 + 0xf6) + (char)uVar2);
    uVar3 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_08 + 0xd4) = uVar3;
    uVar2 = aleatorio_mais_menos();
    *(short *)(extraout_A0_09 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_09 + 0xf4) + (char)uVar2);
    iVar7 = extraout_A0_09;
  }
LAB_00023b12:
  if (*(short *)(iVar7 + 0xc) == 0x36) {
    *(short *)(iVar7 + 0xd6) = *(short *)(iVar7 + 0xae) + *(short *)(iVar7 + 0xd6);
  }
  return;
}

/* 0x2C768 ia1E_espera_a_vez */
void ia1E_espera_a_vez(void)

{
  short unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  undefined2 *extraout_A0_01;
  undefined *puVar2;
  undefined1 in_CF;
  
  rotina_2577C();
  fora_da_tela();
  puVar1 = extraout_A0;
  if (!(bool)in_CF) {
    alvo_vulneravel_mais_proximo();
    puVar1 = extraout_A0_00;
    if (!(bool)in_CF) {
      if ((0xf < unaff_D3w) || (0x1d < (ushort)(unaff_D3w + unaff_D2w))) {
        *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
        *(undefined4 *)(extraout_A0_00 + 0x2a) = *(undefined4 *)(extraout_A0_00 + 0x26);
        return;
      }
      rotina_255D4();
      puVar1 = extraout_A0_01;
      if (((extraout_A0_01[0x2f] != 0) &&
          (((puVar2 = (undefined *)(int)(short)extraout_A0_01[0x2f], puVar2 < &DAT_ffffe100 &&
            ((puVar2[0x58] & 0x80) != 0)) && ((puVar2[0x58] & 0x10) != 0)))) &&
         ((puVar2[0x58] & 0x20) != 0)) {
        puVar2[0x58] = puVar2[0x58] & 0xfe;
        if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
          puVar2[0x58] = puVar2[0x58] | 1;
        }
        extraout_A0_01[0x68] = 0xe;
        extraout_A0_01[0x67] = 0;
        extraout_A0_01[0x4a] = 0x3c;
        rotina_2598A();
        return;
      }
    }
  }
  puVar1[0x67] = 0;
  *puVar1 = 2;
  puVar1[7] = puVar1[7] & 1;
  puVar1[7] = puVar1[7] | 2;
  return;
}

/* 0x2C80E ia1E_agarra_de_frente */
void ia1E_agarra_de_frente(void)

{
  short sVar1;
  undefined4 uVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    return;
  }
  rotina_2577C();
  if (((extraout_A0_01[0x2f] != 0) && ((*(byte *)(extraout_A0_01 + 0x2c) & 0x20) != 0)) &&
     ((*(byte *)((short)extraout_A0_01[0x2f] + 0x58) & 0x10) != 0)) {
    sVar1 = extraout_A0_01[0x68] + -1;
    extraout_A0_01[0x68] = sVar1;
    if (sVar1 != 0) {
      return;
    }
    extraout_A0_01[0x68] = *(byte *)((int)extraout_A0_01 + 0xdf) + 1;
    som_poe_na_fila();
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x4c;
    *extraout_A0_02 = 0x1e;
    *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 0x80;
    return;
  }
  extraout_A0_01[7] = extraout_A0_01[7] & 1;
  extraout_A0_01[7] = extraout_A0_01[7];
  *extraout_A0_01 = 2;
  solta_agarrado();
  *(undefined2 *)(extraout_A0_03 + 0x94) = 0;
  *(undefined2 *)(extraout_A0_03 + 0xce) = 5;
  uVar2 = aleatorio_mais_menos();
  *(short *)(extraout_A0 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar2);
  uVar2 = aleatorio_mais_menos();
  *(short *)(extraout_A0_00 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar2);
  if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
    *(short *)(extraout_A0_00 + 0xd6) =
         *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
  }
  return;
}

/* 0x2C898 rotina_2C898 */
void rotina_2C898(void)

{
  undefined2 uVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *in_A0;
  int extraout_A0_01;
  
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  solta_agarrado();
  *(undefined2 *)(extraout_A0_01 + 0x94) = 0;
  *(undefined2 *)(extraout_A0_01 + 0xce) = 5;
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(extraout_A0 + 0xd6) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar1);
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(extraout_A0_00 + 0xd0) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar1);
  if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
    *(short *)(extraout_A0_00 + 0xd6) =
         *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
  }
  return;
}

/* 0x2C8BA ia1E_segura_por_tras */
void ia1E_segura_por_tras(void)

{
  short sVar1;
  undefined2 uVar2;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *in_A0;
  undefined2 *extraout_A0_02;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)((short)in_A0[0x2f] + 0x5a) & 1) == 0) {
      rotina_2577C();
      sVar1 = extraout_A0_02[0x4a];
      extraout_A0_02[0x4a] = sVar1 + -1;
      if (((sVar1 != 0) && ((*(byte *)(extraout_A0_02 + 0x2c) & 0x20) != 0)) &&
         ((*(byte *)((short)extraout_A0_02[0x2f] + 0x58) & 0x10) != 0)) {
        return;
      }
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7];
      *extraout_A0_02 = 2;
      solta_agarrado();
      *(undefined2 *)(extraout_A0_01 + 0x94) = 0;
      *(undefined2 *)(extraout_A0_01 + 0xce) = 5;
      uVar2 = aleatorio_mais_menos();
      *(ushort *)(extraout_A0 + 0xd6) =
           CONCAT11((char)((ushort)uVar2 >> 8),*(char *)(extraout_A0 + 0xfa) + (char)uVar2);
      uVar2 = aleatorio_mais_menos();
      *(ushort *)(extraout_A0_00 + 0xd0) =
           CONCAT11((char)((ushort)uVar2 >> 8),*(char *)(extraout_A0_00 + 0xf8) + (char)uVar2);
      if (*(short *)(extraout_A0_00 + 0xc) == 0x36) {
        *(short *)(extraout_A0_00 + 0xd6) =
             *(short *)(extraout_A0_00 + 0xae) + *(short *)(extraout_A0_00 + 0xd6);
      }
      return;
    }
  }
  else {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
  }
  return;
}

/* 0x2C91A ia1E_bate_no_agarrado */
void ia1E_bate_no_agarrado(void)

{
  byte *pbVar1;
  short sVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(*(short *)(extraout_A0 + 0x5e) + 0x58) & 0x10) != 0) {
    if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
      colisao_golpe_b();
      return;
    }
    if (((*(byte *)(*(short *)(extraout_A0 + 0x5e) + 0x58) & 0x80) != 0) &&
       (sVar2 = *(short *)(extraout_A0 + 0xd0) + -1, *(short *)(extraout_A0 + 0xd0) = sVar2,
       sVar2 != 0)) {
      som_poe_na_fila();
      return;
    }
  }
  pbVar1 = (byte *)(*(short *)(extraout_A0 + 0x5e) + 0x58);
  *pbVar1 = *pbVar1 & 0xef;
  rotina_2C898();
  rotina_23C02();
  *extraout_A0_00 = 2;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 2;
  return;
}

/* 0x2C990 ia20_joelhada_voadora */
void ia20_joelhada_voadora(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  char in_NF;
  char in_VF;
  undefined1 in_CF;
  
  rotina_2598A();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
  bVar1 = *(byte *)(extraout_A0 + 0x2c);
  *(byte *)(extraout_A0 + 0x2c) = bVar1 & 0xfb;
  puVar4 = extraout_A0;
  if ((bVar1 & 4) == 0) {
LAB_0002c9f8:
    *(undefined4 *)(puVar4 + 0x28) = *(undefined4 *)(puVar4 + 0x24);
    iVar3 = *(int *)(puVar4 + 0x24) + -0x8000;
    *(int *)(puVar4 + 0x24) = iVar3;
    if (iVar3 < 0) {
      *(undefined4 *)(puVar4 + 0x24) = 0;
    }
    if ((*(byte *)((int)puVar4 + 0xf) & 1) != 0) {
      *(int *)(puVar4 + 0x28) = -*(int *)(puVar4 + 0x28);
    }
    if ((puVar4[0x68] != 0) &&
       (uVar2 = puVar4[0x68] - 1, puVar4[0x68] = uVar2, -1 < (int)((uint)uVar2 << 0x10))) {
      return;
    }
  }
  else {
    alvo_mais_proximo();
    if (!(bool)in_CF) {
      rotina_2C008();
      if (in_VF != in_NF) {
        som_poe_na_fila();
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x4c;
        *extraout_A0_02 = 0x1c;
        if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
          colisao_golpe_b();
          return;
        }
        *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xbf;
        *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xfb;
        *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfe;
        extraout_A0_02[0x67] = 0;
        extraout_A0_02[0x68] = 0;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7];
        *extraout_A0_02 = 2;
        rotina_23BCE();
        if (2 < *(ushort *)(extraout_A0_03 + 0xb6)) {
          *(undefined2 *)(extraout_A0_03 + 0xb6) = 0;
        }
        return;
      }
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0x30000;
      extraout_A0_00[0x68] = extraout_A0_00[0x68] + 10;
      puVar4 = extraout_A0_00;
      if ((((0x23 < *(ushort *)(int)(short)extraout_A0_00[0x30]) &&
           (*(ushort *)(int)(short)extraout_A0_00[0x30] < 0x29)) ||
          (bVar1 = *(byte *)(extraout_A0_00 + 0x54), *(byte *)(extraout_A0_00 + 0x54) = bVar1 ^ 1,
          (bVar1 & 1) != 0)) &&
         (*(char *)(extraout_A0_00 + 0x36) = *(char *)(extraout_A0_00 + 0x36) + -1,
         *(char *)(extraout_A0_00 + 0x36) < '\x02')) goto LAB_0002ca42;
      goto LAB_0002c9f8;
    }
  }
  rotina_239FE();
  puVar4 = extraout_A0_01;
  if ((*(byte *)((int)extraout_A0_01 + 0x89) & 0x40) != 0) {
    *extraout_A0_01 = 0x24;
    *(undefined4 *)(extraout_A0_01 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x26) = 0;
    return;
  }
LAB_0002ca42:
  *(byte *)((int)puVar4 + 0x6f) = *(byte *)((int)puVar4 + 0x6f) & 0xfe;
  puVar4[0x68] = 0;
  puVar4[7] = puVar4[7] & 1;
  puVar4[7] = puVar4[7];
  *puVar4 = 2;
  rotina_23BCE();
  return;
}

/* 0x2CA84 ia20_chute_alto */
void ia20_chute_alto(void)

{
  undefined2 *in_A0;
  int extraout_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xbf;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfb;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfe;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  rotina_23BCE();
  if (2 < *(ushort *)(extraout_A0 + 0xb6)) {
    *(undefined2 *)(extraout_A0 + 0xb6) = 0;
  }
  return;
}
