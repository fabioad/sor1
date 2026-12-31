/* IA: Ash
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/16_ia_ash_3E.asm */

/* 0x1CE86 obj_3E_ash */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_3E_ash(void)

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
  uVar6 = (**(code **)((short)(*extraout_A0 * 2) + 0x1ce9a))();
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

/* 0x1CEF6 ia3E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3E_entrada(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined *puVar4;
  
  sVar1 = 4;
  puVar3 = in_A0 + 0x62;
  do {
    *puVar3 = 0;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  uVar2 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < uVar2) {
    uVar2 = 5;
  }
  sVar1 = 0x1f;
  puVar3 = in_A0 + 0x70;
  puVar4 = &UNK_0001cf80 + (short)(uVar2 << 5);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar1 = sVar1 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar1 != -1);
  in_A0[0x67] = 0;
  in_A0[0x18] = 4;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x84;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x90;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xf7;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x10;
  in_A0[5] = in_A0[5] & 0x7fff;
  in_A0[7] = in_A0[7] | 1;
  _DAT_fffff720 = 0x4fc00082;
  *in_A0 = 0x24;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  DAT_fffff509 = *(undefined1 *)(in_A0 + 0x7d);
  return;
}

/* 0x1D0E0 ia3E_faz_pose */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3E_faz_pose(void)

{
  int in_A0;
  int extraout_A0;
  
  if (DAT_00ff8815 == '\x03') {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x10;
    *(undefined4 *)(in_A0 + 0x40) = uRamffffed40;
    *(int *)(in_A0 + 0x40) = _DAT_fffff710 + *(int *)(in_A0 + 0x40);
    *(undefined4 *)(in_A0 + 0x44) = uRamffffed06;
    *(int *)(in_A0 + 0x44) = *(int *)(in_A0 + 0x44) + 0x80000;
    *(int *)(in_A0 + 0x40) = *(int *)(in_A0 + 0x40) + -0x80000;
    bRamffffed1e = bRamffffed1e & 0xef;
    *(undefined2 *)(in_A0 + 0xd0) = 0;
    rotina_1D9C4();
    *(undefined2 *)(extraout_A0 + 0xd2) = 4;
    _DAT_fffff674 = 0xf10;
    som_toca();
  }
  return;
}

/* 0x1D13C ia3E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3E_decide_e_anda(void)

{
  short sVar1;
  undefined3 uVar2;
  undefined2 uVar4;
  byte bVar5;
  undefined4 uVar3;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined2 *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int iVar6;
  int extraout_A0_11;
  short *unaff_A2;
  undefined1 uVar7;
  bool bVar8;
  uint6 uVar9;
  
  rotina_2577C();
  rotina_2598A();
  uVar7 = 0;
  rotina_22154();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar7) {
    vira_para_o_alvo();
    rotina_1DA6C();
    _DAT_fffff676 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001d174. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001d176 + (short)(*(short *)(extraout_A0 + 0xce) * 2)) +
              (int)(&UNK_0001d176 + (short)(*(short *)(extraout_A0 + 0xce) * 2))))();
    return;
  }
  do {
    if ((*unaff_A2 == 8) || (*unaff_A2 == 10)) {
      rotina_21E28();
      _DAT_fffff676 = _DAT_fffff676 + -1;
      iVar6 = extraout_A0_01;
      if (_DAT_fffff676 < 0) {
        _DAT_fffff676 = 0x32;
        som_poe_na_fila();
        iVar6 = extraout_A0_02;
      }
      *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 1;
      *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) | 6;
      *(undefined2 *)(iVar6 + 0xce) = 10;
      *(undefined2 *)(iVar6 + 0xd0) = 0x28;
      return;
    }
    tatica_0_parado();
    *(undefined2 *)(extraout_A0_00 + 0xd0) = 4;
    *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
    *(undefined2 *)(extraout_A0_00 + 0xe) = *(undefined2 *)(extraout_A0_00 + 0xe);
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
    sVar1 = *(short *)(extraout_A0_00 + 0xd0);
    bVar8 = sVar1 == 0;
    sVar1 = sVar1 + -1;
    *(short *)(extraout_A0_00 + 0xd0) = sVar1;
    if (-1 < sVar1) {
      return;
    }
    uVar9 = alvo_vulneravel_mais_proximo();
  } while (bVar8);
  DAT_fffff509 = *(undefined1 *)(extraout_A0_05 + 0xfa);
  *(undefined2 *)(extraout_A0_05 + 0xd0) = 0;
  *(byte *)(extraout_A0_05 + 200) = *(byte *)(extraout_A0_05 + 200) & 0xfe;
  if ((uVar9 < 0x5000000000) && (unaff_D3w < 9)) {
    if ((uVar9 & 1) == 0) {
      if ((ushort)(_DAT_fffff710 + 0x110U) <= *(ushort *)(extraout_A0_05 + 0x40)) goto LAB_0001d34a;
    }
    else if (*(ushort *)(extraout_A0_05 + 0x40) < (ushort)(_DAT_fffff710 + 0x30U)) {
LAB_0001d34a:
      bVar5 = aleatorio_ate();
      iVar6 = extraout_A0_06;
      if (bVar5 < *(byte *)(extraout_A0_06 + 0xfc)) {
        *(undefined2 *)(extraout_A0_06 + 0xd0) = 0;
        rotina_21E28();
        extraout_A0_04[0x69] = (ushort)((*(byte *)((int)extraout_A0_04 + 0xf) & 1) == 0);
        extraout_A0_04[7] = extraout_A0_04[7] & 1;
        extraout_A0_04[7] = extraout_A0_04[7] | 0x38;
        *extraout_A0_04 = 0x1e;
        return;
      }
      goto LAB_00023b12;
    }
  }
  bVar5 = aleatorio_mais_menos();
  if ((*(byte *)(extraout_A0_07 + 0xfb) <= bVar5) || (iVar6 = extraout_A0_07, 0x27ffffffff < uVar9))
  {
    bVar8 = (ushort)(uVar9 >> 0x20) < 0xa0;
    if (bVar8) {
      sorteia_tatica();
      if (bVar8) {
        *(undefined2 *)(extraout_A0_10 + 0xce) = 0xffff;
        uVar4 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_03 + 0xd0) = uVar4;
        rotina_1D9C4();
        return;
      }
      return;
    }
    bVar8 = false;
    if ((((ushort)(_DAT_fffff710 - 8U) < *(ushort *)(extraout_A0_07 + 0x40)) &&
        (bVar8 = (ushort)(_DAT_fffff710 + 0x148U) < *(ushort *)(extraout_A0_07 + 0x40), !bVar8)) &&
       (bVar8 = unaff_D3w < 8, 8 < unaff_D3w)) {
      bVar5 = aleatorio_ate();
      bVar8 = false;
      if (bVar5 < *(byte *)(extraout_A0_08 + 0xfd)) {
        *(byte *)(extraout_A0_08 + 200) = *(byte *)(extraout_A0_08 + 200) & 0xfe;
        *(ushort *)(extraout_A0_08 + 0xe) = *(ushort *)(extraout_A0_08 + 0xe) & 1;
        *(ushort *)(extraout_A0_08 + 0xe) = *(ushort *)(extraout_A0_08 + 0xe) | 0x1c;
        *(undefined2 *)(extraout_A0_08 + 0xce) = 9;
        return;
      }
    }
    sorteia_tatica();
    if (bVar8) {
      tatica_1_sem_rumo();
      *(short *)(extraout_A0_09 + 0xd0) = *(short *)(extraout_A0_09 + 0xd0) + 0x28;
    }
    return;
  }
LAB_00023b12:
  *(undefined2 *)(iVar6 + 0xce) = 2;
  uVar3 = aleatorio_mais_menos();
  uVar2 = (undefined3)((uint)uVar3 >> 8);
  *(short *)(extraout_A0_11 + 0xd6) =
       (short)CONCAT31(uVar2,*(char *)(extraout_A0_11 + 0xed) + (char)uVar3);
  *(short *)(extraout_A0_11 + 0xd0) = (short)CONCAT31(uVar2,*(undefined1 *)(extraout_A0_11 + 0xec));
  if (*(short *)(extraout_A0_11 + 0xc) == 0x36) {
    *(short *)(extraout_A0_11 + 0xd6) =
         *(short *)(extraout_A0_11 + 0xae) + *(short *)(extraout_A0_11 + 0xd6);
  }
  return;
}

/* 0x1D418 ia3E_salto */
void ia3E_salto(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] != 1) {
    if (extraout_A0[0xc] == 2) {
      *(undefined4 *)(extraout_A0 + 0x24) =
           *(undefined4 *)(&UNK_0001d4c6 + (short)(extraout_A0[0x69] << 3));
      *(undefined4 *)(extraout_A0 + 0x62) =
           *(undefined4 *)(&UNK_0001d4ca + (short)(extraout_A0[0x69] << 3));
      *(undefined4 *)(extraout_A0 + 0x26) = 0xfffa0000;
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
      som_poe_na_fila();
    }
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x62);
  iVar1 = *(int *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
  if (extraout_A0[0x26] == 0) {
    extraout_A0[5] = extraout_A0[5] | 0x8000;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0x6f;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 8;
  }
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x3a;
    *extraout_A0 = 0x18;
    som_poe_na_fila();
    *(byte *)(extraout_A0_00 + 0xde) = *(byte *)(extraout_A0_00 + 0xde) & 0xfe;
  }
  return;
}

/* 0x1D506 ia3E_salto_com_ataque */
void ia3E_salto_com_ataque(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  
  rotina_2577C();
  rotina_2598A();
  if (*(ushort *)(extraout_A0 + 0x18) < 4) {
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(extraout_A0 + 0xc4);
    iVar1 = *(int *)(extraout_A0 + 0x4c);
    *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x3000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x3c);
    *(int *)(extraout_A0 + 0x3c) = iVar1;
    if (-1 < iVar1) {
      *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
      som_poe_na_fila();
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x3a;
      *extraout_A0_01 = 0x18;
    }
  }
  else if ((*(ushort *)(extraout_A0 + 0x18) == 4) && (*(short *)(extraout_A0 + 0x16) == 1)) {
    som_poe_na_fila();
    *(byte *)(extraout_A0_00 + 0xde) = *(byte *)(extraout_A0_00 + 0xde) | 1;
    *(undefined4 *)(extraout_A0_00 + 0xc4) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfff9e000;
    *(undefined4 *)(extraout_A0_00 + 0x48) = 0x38000;
    if (*(short *)(extraout_A0_00 + 0xd2) != 0) {
      *(int *)(extraout_A0_00 + 0x48) = -*(int *)(extraout_A0_00 + 0x48);
    }
    return;
  }
  return;
}

/* 0x1D5AE ia3E_cai_do_salto */
void ia3E_cai_do_salto(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    sVar1 = extraout_A0[0x68] + -1;
    extraout_A0[0x68] = sVar1;
    if (sVar1 < 0) {
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x1e] = 0;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0x6f;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      return;
    }
    rotina_1D9C4();
  }
  return;
}

/* 0x1D5D0 ia3E_agarra_de_frente */
void ia3E_agarra_de_frente(void)

{
  int in_A0;
  short *extraout_A0;
  int iVar1;
  undefined1 in_CF;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_21F22();
  if (!(bool)in_CF) {
    iVar1 = (int)extraout_A0[0x2f];
    if (((*(byte *)(extraout_A0 + 0x2c) & 0x20) == 0) || ((*(byte *)(iVar1 + 0x58) & 0x10) == 0)) {
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      return;
    }
    if (((*(byte *)(iVar1 + 0x5a) & 1) == 0) &&
       (extraout_A0[0x34] = extraout_A0[0x34] + -1, extraout_A0[0x34] == -1)) {
      *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0x7f;
      *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) | 0x80;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x5f;
      if (*extraout_A0 != 0x1c) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x4a;
        *extraout_A0 = 0x20;
        return;
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x48;
      *extraout_A0 = 0x22;
    }
  }
  return;
}

/* 0x1D64A ia3E_arremessa */
void ia3E_arremessa(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    in_A0[0x1e] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x6f;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  return;
}

/* 0x1D660 ia3E_bate_no_agarrado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3E_bate_no_agarrado(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
LAB_0001d3e6:
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    in_A0[0x1e] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x6f;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  if (in_A0[0xc] == 1) {
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    iVar1 = *(int *)(in_A0 + 0x26);
    *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
    iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
    *(int *)(in_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(in_A0 + 0x24) = 0;
      *(undefined4 *)(in_A0 + 0x26) = 0;
      *(undefined4 *)(in_A0 + 0x1e) = 0;
      goto LAB_0001d3e6;
    }
  }
  else if ((in_A0[0xc] == 2) && (in_A0[0xb] == 1)) {
    *(undefined4 *)(in_A0 + 0x24) = _UNK_0001d658;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
    }
    *(undefined4 *)(in_A0 + 0x26) = _UNK_0001d65c;
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    return;
  }
  return;
}

/* 0x1D6DC ia3E_morrendo */
void ia3E_morrendo(void)

{
  int iVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar2;
  
  DAT_fffff509 = 0;
  DAT_fffff508 = 1;
  *(undefined2 *)(in_A0 + 0xce) = 0;
  *(undefined2 *)(in_A0 + 0xd4) = 0x78;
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

/* 0x1D6F4 ia3E_pausa */
void ia3E_pausa(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0001d6fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001d700 + *(short *)(&UNK_0001d700 + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x1D7DE ia3E_persegue_na_moto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3E_persegue_na_moto(void)

{
  undefined2 uVar1;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar2;
  
  rotina_2577C();
  rotina_2598A();
  rotina_22154();
  if (((*(byte *)(extraout_A0 + 100) & 1) != 0) ||
     ((ushort)(-1 < (short)(extraout_A0[0x20] - *(short *)(*(int *)(extraout_A0 + 0x6c) + 0x40))) !=
      (extraout_A0[7] & 1))) {
    rotina_2598A();
    rotina_22760();
    if (((short)(_DAT_fffff710 + 1) <= *(short *)(extraout_A0_00 + 0x40)) &&
       (*(short *)(extraout_A0_00 + 0x40) <= (short)(_DAT_fffff710 + 0x130))) {
      *(byte *)(extraout_A0_00 + 200) = *(byte *)(extraout_A0_00 + 200) & 0xfe;
    }
    if (0x3f < unaff_D2w) {
      DAT_fffff515 = 0;
      bVar2 = *(ushort *)(extraout_A0_00 + 0xd6) < 0xc0;
      if ((short)*(ushort *)(extraout_A0_00 + 0xd6) < 0xc0) {
        uVar1 = rotina_229FC();
        if (bVar2) {
          extraout_A0_01[0x67] = 0;
          extraout_A0_01[0x68] = 0;
          extraout_A0_01[0x1e] = 0;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
          *(byte *)(extraout_A0_01 + 0x2d) = *(byte *)(extraout_A0_01 + 0x2d) & 0x6f;
          *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) & 0xfe;
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7];
          *extraout_A0_01 = 2;
          return;
        }
        extraout_A0_01[0x69] = uVar1;
      }
    }
    DAT_fffff509 = 100;
    rotina_2292E();
    return;
  }
  if (((short)(_DAT_fffff710 + 0x34) <= (short)extraout_A0[0x20]) &&
     ((short)extraout_A0[0x20] <= (short)(_DAT_fffff710 + 0x10c))) {
    DAT_fffff509 = *(undefined1 *)(extraout_A0 + 0x7d);
    *(uint *)(extraout_A0 + 0x24) = (uint)(ushort)extraout_A0[0x6b] * -0x1000;
    *(undefined4 *)(extraout_A0 + 0x65) = 0x5000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
      *(int *)(extraout_A0 + 0x65) = -*(int *)(extraout_A0 + 0x65);
    }
    *extraout_A0 = 0x2c;
    return;
  }
  *(uint *)(extraout_A0 + 0x24) = (uint)(ushort)extraout_A0[0x6b] << 0xc;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
  }
  extraout_A0[0x68] = 0x3c;
  extraout_A0[0x67] = 0;
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  *extraout_A0 = 0x26;
  return;
}

/* 0x1D90A ia3E_na_moto */
void ia3E_na_moto(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x6a] + -1;
  in_A0[0x6a] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x6a] = 0;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
    *(undefined4 *)(in_A0 + 0x22) = *(undefined4 *)(*(int *)(in_A0 + 0x6c) + 0x44);
    *(byte *)(in_A0 + 100) = *(byte *)(in_A0 + 100) | 1;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *in_A0 = 0x28;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x22;
  }
  return;
}

/* 0x1D94A ia3E_desce_da_moto */
void ia3E_desce_da_moto(void)

{
  int iVar1;
  int in_A0;
  undefined2 *extraout_A0;
  
  iVar1 = *(int *)(in_A0 + 0xca) + *(int *)(in_A0 + 0x48);
  *(int *)(in_A0 + 0x48) = iVar1;
  *(int *)(in_A0 + 0x50) = iVar1;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if ((short)iVar1 == 0) {
    tatica_1_sem_rumo();
    extraout_A0[0x1e] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0x6f;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  return;
}

/* 0x1D96C ia3E_chora_e_some */
void ia3E_chora_e_some(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0001d974. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001d978 + *(short *)(&UNK_0001d978 + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x1D9C4 rotina_1D9C4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1D9C4(void)

{
  short sVar1;
  short sVar2;
  undefined2 *extraout_A0;
  
  rotina_21E28();
  sVar1 = aleatorio_ate();
  sVar2 = 1;
  if (0xb7 < (ushort)extraout_A0[0x22]) {
    sVar2 = 4;
  }
  if ((ushort)extraout_A0[0x20] < (ushort)(_DAT_fffff710 + 0x40U)) {
    sVar2 = sVar2 + -1;
  }
  else if ((ushort)(_DAT_fffff710 + 0x100U) <= (ushort)extraout_A0[0x20]) {
    sVar2 = sVar2 + 1;
  }
  sVar1 = sVar2 * 8 + sVar1;
  extraout_A0[0x69] = CONCAT11((char)((ushort)sVar1 >> 8),(&UNK_0001da28)[sVar1]);
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 4;
  *extraout_A0 = 0x16;
  return;
}

/* 0x1DA6C rotina_1DA6C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1DA6C(void)

{
  bool bVar1;
  ushort uVar2;
  int in_A0;
  
  if ((*(short *)(in_A0 + 0x40) < (short)(_DAT_fffff710 + -8)) ||
     ((short)(_DAT_fffff710 + 0x138) < *(short *)(in_A0 + 0x40))) {
    if ((DAT_fffff609 & 1) != 0) {
      *(undefined2 *)(in_A0 + 0xce) = 0xb;
      return;
    }
    bVar1 = *(ushort *)(*(int *)(in_A0 + 0xd8) + 0x44) < 0xc3;
    uVar2 = (ushort)bVar1;
    if ((ushort)(_DAT_fffff710 + 0xa0U) < *(ushort *)(*(int *)(in_A0 + 0xd8) + 0x40)) {
      uVar2 = bVar1 ^ 1;
    }
    *(ushort *)(in_A0 + 0xd4) = uVar2;
    *(undefined2 *)(in_A0 + 0xd6) = 0x1c;
    *(undefined2 *)(in_A0 + 0xd0) = 0x14;
    *(undefined2 *)(in_A0 + 0xce) = 7;
  }
  return;
}
