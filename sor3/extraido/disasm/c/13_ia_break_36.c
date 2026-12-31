/* IA: Break
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/13_ia_break_36.asm */

/* 0x18D2A obj_36_break */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_36_break(void)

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
  uVar6 = (**(code **)((short)(*extraout_A0 * 2) + 0x18d3e))();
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

/* 0x18DBA ia36_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia36_entrada(void)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  undefined2 *in_A0;
  undefined2 *puVar4;
  ushort *puVar5;
  undefined *puVar6;
  undefined2 *puVar7;
  
  sVar1 = 0x10;
  puVar4 = in_A0 + 0x56;
  do {
    *puVar4 = 0;
    sVar1 = sVar1 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar1 != -1);
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x14;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  uVar2 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar2 = 5;
  }
  sVar1 = 0x1f;
  puVar4 = in_A0 + 0x70;
  puVar6 = &UNK_00018e8a + (short)(uVar2 << 5);
  do {
    *(undefined *)puVar4 = *puVar6;
    sVar1 = sVar1 + -1;
    puVar4 = (undefined2 *)((int)puVar4 + 1);
    puVar6 = puVar6 + 1;
  } while (sVar1 != -1);
  uVar2 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar2 = 5;
  }
  sVar1 = 3;
  puVar4 = in_A0 + 99;
  puVar7 = (undefined2 *)(&UNK_00018f4a + (short)(uVar2 << 3));
  do {
    *puVar4 = *puVar7;
    sVar1 = sVar1 + -1;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  } while (sVar1 != -1);
  in_A0[0x5f] = in_A0[99];
  in_A0[0x60] = in_A0[0x65];
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x18] = 4;
  _DAT_fffff720 = 0x4fc00082;
  in_A0[0x67] = 0;
  uVar2 = (ushort)*(byte *)(in_A0 + 0x36) + in_A0[0x45] * 0x34;
  uVar3 = uVar2 / 6;
  sVar1 = 4;
  puVar5 = in_A0 + 0x58;
  do {
    uVar2 = uVar2 - uVar3;
    *puVar5 = uVar2;
    sVar1 = sVar1 + -1;
    puVar5 = puVar5 + 1;
  } while (sVar1 != -1);
  *(undefined1 *)(in_A0 + 0x5e) = 0;
  in_A0[0x57] = 0;
  *in_A0 = 0x30;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x38;
  return;
}

/* 0x18F7A ia36_pose */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia36_pose(void)

{
  undefined2 *extraout_A0;
  
  if (_DAT_fffff710 == 0x1c0) {
    _DAT_fffff674 = 0x310;
    som_toca();
    *extraout_A0 = 2;
  }
  return;
}

/* 0x18F98 ia36_decide_e_anda */
void ia36_decide_e_anda(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar4;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int unaff_A2;
  undefined1 uVar5;
  bool bVar6;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  *(undefined1 *)(in_A0 + 0xbd) = *(undefined1 *)(in_A0 + 0xff);
  uVar5 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  iVar4 = extraout_A0;
  if (!(bool)uVar5) {
    vira_para_o_alvo();
    sVar2 = *(short *)(extraout_A0_00 + 0xbe) + -1;
    *(short *)(extraout_A0_00 + 0xbe) = sVar2;
    if (sVar2 < 0) {
      *(undefined2 *)(extraout_A0_00 + 0xbe) = 0;
    }
    sVar2 = *(short *)(extraout_A0_00 + 0xc0) + -1;
    *(short *)(extraout_A0_00 + 0xc0) = sVar2;
    if (sVar2 < 0) {
      *(undefined2 *)(extraout_A0_00 + 0xc0) = 0;
    }
    rotina_22CB8();
                    /* WARNING: Could not recover jumptable at 0x00018fe8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00018fea + (short)(*(short *)(extraout_A0_01 + 0xce) * 2)) +
              (int)(&UNK_00018fea + (short)(*(short *)(extraout_A0_01 + 0xce) * 2))))();
    return;
  }
  do {
    *(undefined2 *)(iVar4 + 0xd0) = 2;
    bVar6 = false;
    alvo_mais_proximo();
    iVar4 = extraout_A0_02;
    if (bVar6) {
LAB_00019038:
      *(ushort *)(iVar4 + 0xe) = *(ushort *)(iVar4 + 0xe) & 1;
      *(ushort *)(iVar4 + 0xe) = *(ushort *)(iVar4 + 0xe) | 0x38;
      *(undefined4 *)(iVar4 + 0x50) = 0;
      *(undefined4 *)(iVar4 + 0x54) = 0;
    }
    else {
      vira_para_o_alvo();
      bVar6 = false;
      sVar2 = rotina_22AB0();
      iVar4 = extraout_A0_03;
      if ((bVar6) || (sVar2 < 0)) goto LAB_00019038;
      *(short *)(extraout_A0_03 + 0xd2) = sVar2;
      *(undefined2 *)(extraout_A0_03 + 0xd6) = 0xc;
      uVar1 = *(short *)(extraout_A0_03 + 0xae) + *(short *)(extraout_A0_03 + 0xd6);
      unaff_D3w = 2;
      if ((0x18 < uVar1) && (unaff_D3w = 0xb6, 0x40 < uVar1)) {
        unaff_D3w = 0xb8;
      }
      rotina_22932();
      iVar4 = extraout_A0_04;
    }
    sVar2 = *(short *)(iVar4 + 0xd0);
    bVar6 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    *(short *)(iVar4 + 0xd0) = sVar2;
    if (-1 < sVar2) {
      return;
    }
    alvo_mais_proximo();
    iVar4 = extraout_A0_05;
    if (!bVar6) {
      if ((*(short *)(extraout_A0_05 + 0xc0) == 0) && (0x50 < (short)unaff_D2w)) {
        bVar3 = aleatorio_ate();
        if (*(char *)(extraout_A0_06 + 0xfd) < (char)bVar3) {
          *(undefined2 *)(extraout_A0_06 + 0xce) = 0xb;
          *(undefined2 *)(extraout_A0_06 + 0xd4) = 0;
          if ((bVar3 & 1) != 0) {
            *(undefined2 *)(extraout_A0_06 + 0xd4) = 1;
          }
          return;
        }
        *(undefined2 *)(extraout_A0_06 + 0xce) = 0xc;
        return;
      }
      if (*(short *)(extraout_A0_05 + 0xbe) == 0) {
        *(undefined2 *)(extraout_A0_05 + 0xbe) = *(undefined2 *)(extraout_A0_05 + 0xc6);
        tatica_3();
        return;
      }
      if (unaff_D3w < 9) {
        if (unaff_D2w < 0x40) {
          if (*(short *)(unaff_A2 + 0x3c) < 0) {
            *(undefined2 *)(extraout_A0_05 + 0xce) = 0xd;
            return;
          }
          *(undefined2 *)(extraout_A0_05 + 0xce) = 9;
          *(undefined2 *)(extraout_A0_05 + 0xd0) = 0;
          *(undefined1 *)(extraout_A0_05 + 0xd1) = *(undefined1 *)(extraout_A0_05 + 0xfe);
          return;
        }
        if (unaff_D2w < 0x48) {
          rotina_23C02();
          *(undefined2 *)(extraout_A0_07 + 0xce) = 1;
          rotina_22760();
          *(ushort *)(extraout_A0_08 + 0xd2) = (extraout_D1w & 1) << 3 | 4;
          return;
        }
        if (unaff_D2w < 0x68) {
          if (-1 < *(short *)(unaff_A2 + 0x3c)) {
            *(undefined2 *)(extraout_A0_05 + 0xce) = 10;
          }
          return;
        }
      }
      sorteia_tatica();
      return;
    }
  } while( true );
}

/* 0x193B2 ia36_chute */
void ia36_chute(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  colisao_golpe_b();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0xbe) = *(undefined2 *)(extraout_A0 + 0xc6);
  rotina_23C02();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x1e] = 0;
  return;
}

/* 0x193D0 ia36_salto */
void ia36_salto(void)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  short extraout_D1w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar4;
  undefined2 *extraout_A0_02;
  bool bVar5;
  
  rotina_2577C();
  colisao_golpe_b();
  rotina_2598A();
  sVar1 = *(short *)(extraout_A0 + 0x68) + -1;
  *(short *)(extraout_A0 + 0x68) = sVar1;
  if (-1 < sVar1) {
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
  iVar2 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x4c) = iVar2;
  if (iVar2 == 0) {
    iVar2 = 0x8000;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      iVar2 = -0x8000;
    }
    *(int *)(extraout_A0 + 0x48) = iVar2 + *(int *)(extraout_A0 + 0x48);
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x50;
  }
  if (*(int *)(extraout_A0 + 0x3c) < 0) {
    return;
  }
  som_poe_na_fila();
  iVar2 = *(int *)(extraout_A0_00 + 0xd8);
  iVar4 = extraout_A0_00;
  if (*(short *)(iVar2 + 0x3c) != 0) {
LAB_000198e6:
    *(undefined2 *)(iVar4 + 0xbe) = *(undefined2 *)(iVar4 + 0xc6);
    rotina_23C02();
    *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 0x80;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7];
    *extraout_A0_02 = 2;
    extraout_A0_02[0x1e] = 0;
    return;
  }
  uVar3 = *(short *)(extraout_A0_00 + 0x40) - *(short *)(iVar2 + 0x40);
  if ((short)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  bVar5 = uVar3 < 0x20;
  if ((!bVar5) || (rotina_11B18(), iVar4 = extraout_A0_01, !bVar5)) goto LAB_000198e6;
  if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
    if (extraout_D1w == 0) goto LAB_00019484;
  }
  else if (extraout_D1w != 0) goto LAB_00019484;
  *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) ^ 1;
  *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) ^ 1;
LAB_00019484:
  *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0xfe;
  if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 1;
  }
  *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 0x20;
  *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) | 0x10;
  *(short *)(extraout_A0_01 + 0x5e) = (short)iVar2;
  *(undefined2 *)(extraout_A0_01 + 0x60) = 0;
  *(short *)(iVar2 + 0x60) = (short)extraout_A0_01;
  *(undefined2 *)(iVar2 + 0x5e) = 0;
  rotina_2598A();
  return;
}

/* 0x194BE ia36_agarra_de_frente */
void ia36_agarra_de_frente(void)

{
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int iVar1;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  iVar1 = (int)(short)in_A0[0x2f];
  if (((*(byte *)(in_A0 + 0x2c) & 0x20) != 0) && ((*(byte *)(iVar1 + 0x58) & 0x10) != 0)) {
    in_A0[0x34] = in_A0[0x34] + -1;
    if (in_A0[0x34] == -1) {
      *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0x7f;
      *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x5f;
      som_poe_na_fila();
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x48;
      *extraout_A0 = 0x1e;
    }
    return;
  }
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x1e] = 0;
  in_A0[0x1c] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x1951C ia36_arremessa_para_tras */
void ia36_arremessa_para_tras(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) == 0) {
    return;
  }
  *(undefined2 *)(in_A0 + 0xbe) = *(undefined2 *)(in_A0 + 0xc6);
  rotina_23C02();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x1e] = 0;
  return;
}

/* 0x19528 ia36_agarrado_de_frente */
void ia36_agarrado_de_frente(void)

{
  char cVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *psVar2;
  
  ia0E_agarrado_de_frente();
  if ((*(byte *)(extraout_A0 + 0x6f) & 0x80) != 0) {
    return;
  }
  psVar2 = (short *)(int)*(short *)(extraout_A0 + 0x60);
  if (((*psVar2 != 0x22) && ((*(byte *)((int)psVar2 + 0x89) & 1) == 0)) &&
     (cVar1 = *(char *)(extraout_A0 + 0xbd) + -1, *(char *)(extraout_A0 + 0xbd) = cVar1,
     cVar1 < '\0')) {
    *(undefined1 *)(extraout_A0 + 0xbd) = 0;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0x7f;
    som_poe_na_fila();
    *extraout_A0_00 = 0x24;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
  }
  return;
}

/* 0x19538 ia36_agarrado_por_tras */
void ia36_agarrado_por_tras(void)

{
  char cVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *psVar2;
  
  ia0E_agarrado_por_tras();
  if ((*(byte *)(extraout_A0 + 0x6f) & 0x80) != 0) {
    return;
  }
  psVar2 = (short *)(int)*(short *)(extraout_A0 + 0x60);
  if (((*psVar2 != 0x22) && ((*(byte *)((int)psVar2 + 0x89) & 1) == 0)) &&
     (cVar1 = *(char *)(extraout_A0 + 0xbd) + -1, *(char *)(extraout_A0 + 0xbd) = cVar1,
     cVar1 < '\0')) {
    *(undefined1 *)(extraout_A0 + 0xbd) = 0;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0x7f;
    som_poe_na_fila();
    *extraout_A0_00 = 0x24;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
  }
  return;
}

/* 0x19598 ia36_golpe_em_quem_agarra */
void ia36_golpe_em_quem_agarra(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0xbe) = *(undefined2 *)(extraout_A0 + 0xc6);
  rotina_23C02();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x1e] = 0;
  return;
}

/* 0x195AA ia36_gancho */
void ia36_gancho(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x68] = extraout_A0[100];
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 0x22;
    return;
  }
  if ((3 < (short)extraout_A0[0xc]) && ((short)extraout_A0[0xc] < 10)) {
    *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x28) + -0x14000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
    }
    return;
  }
  if (extraout_A0[0xc] == 1) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  }
  return;
}

/* 0x1961A ia36_recupera */
void ia36_recupera(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = *(short *)(extraout_A0 + 0xd0) + -1;
  *(short *)(extraout_A0 + 0xd0) = sVar1;
  if (-1 < sVar1) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0xbe) = *(undefined2 *)(extraout_A0 + 0xc6);
  rotina_23C02();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x1e] = 0;
  return;
}

/* 0x19630 ia36_derrubado */
void ia36_derrubado(void)

{
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  
  estado_derrubado();
  rotina_19B2A();
  extraout_A0[0x6a] = 0;
  if (*extraout_A0 != 2) {
    return;
  }
  rotina_22760();
  if ((unaff_D3w < 9) && (unaff_D2w < 0x31)) {
    rotina_21E5E();
    *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) & 0x7f;
    som_poe_na_fila();
    *extraout_A0_02 = 0x20;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0xbe;
    return;
  }
  extraout_A0_00[0x67] = 0;
  extraout_A0_00[0x68] = 0;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  extraout_A0_00[0x1e] = 0;
  return;
}

/* 0x1968A ia36_rola_para_longe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia36_rola_para_longe(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  colisao_golpe_b();
  rotina_2598A();
  if ((ushort)extraout_A0[0xc] < 10) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
    *(int *)(extraout_A0 + 0x1e) = iVar1 + *(int *)(extraout_A0 + 0x1e);
    if ((-1 < (short)extraout_A0[0x26]) && (-0x34 < (short)extraout_A0[0x1e])) {
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      extraout_A0[0x1e] = 0;
      return;
    }
  }
  else if ((extraout_A0[0xc] == 10) && (extraout_A0[0xb] == 1)) {
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xffcc0000;
    *(undefined4 *)(extraout_A0 + 0x26) = _UNK_00018daa;
    *(undefined4 *)(extraout_A0 + 0x24) = _UNK_00018dae;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    }
    return;
  }
  return;
}

/* 0x1970C ia36_chama */
void ia36_chama(void)

{
  undefined4 uVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    rotina_22760();
    rotina_23774();
    uVar1 = rotina_22146();
    *(undefined4 *)(extraout_A0 + 0x48) = uVar1;
    uVar1 = rotina_22146();
    *(undefined4 *)(extraout_A0_00 + 0x26) = uVar1;
    *extraout_A0_00 = 0x2a;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x36;
  }
  return;
}

/* 0x1976C ia36_corre */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia36_corre(void)

{
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  rotina_22760();
  if ((unaff_D3w < 9) && (unaff_D2w < 0x31)) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    som_poe_na_fila();
    *extraout_A0_00 = 0x20;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0xbe;
    return;
  }
  if ((unaff_D2w < 0x21) && ((extraout_D1w & 1) != (extraout_A0[7] & 1))) {
    *(undefined4 *)(extraout_A0 + 0x61) = _UNK_00018db6;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x61) = -*(int *)(extraout_A0 + 0x61);
    }
    *extraout_A0 = 0x2c;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0xae;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
  return;
}

/* 0x197FC ia36_golpe_de_avanco */
void ia36_golpe_de_avanco(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x61);
  iVar1 = 0x3000;
  if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
    iVar1 = -0x3000;
  }
  *(int *)(in_A0 + 0x61) = iVar1 + *(int *)(in_A0 + 0x61);
  if (in_A0[0x61] == 0) {
    in_A0[0x68] = 0x14;
    *in_A0 = 0x2e;
  }
  return;
}

/* 0x1982C ia36_fim_do_avanco */
void ia36_fim_do_avanco(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    in_A0[0x1e] = 0;
    return;
  }
  return;
}

/* 0x19838 ia36_estado_06 */
void ia36_estado_06(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  bool bVar3;
  
  DAT_fffff508 = 1;
  sVar2 = *(short *)(in_A0 + 0xac) + -1;
  *(short *)(in_A0 + 0xac) = sVar2;
  if (sVar2 < 0) {
    sVar2 = aleatorio_ate();
    *(short *)(extraout_A0 + 0xac) = sVar2 + 2;
    rotina_19AA2();
    in_A0 = extraout_A0_00;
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
    bVar3 = false;
    if ((-1 < *(short *)(in_A0 + 0x3c)) &&
       (((rotina_2447C(), !bVar3 || ((*(byte *)(extraout_A0_02 + 0x89) & 0x10) == 0)) ||
        (0x7f < *(ushort *)(extraout_A0_02 + 0x3c))))) {
      rotina_052C4();
      extraout_A0_03[0x2f] = 0;
      extraout_A0_03[0x30] = 0;
      *(undefined1 *)(extraout_A0_03 + 0x2c) = 0;
      *extraout_A0_03 = 8;
      extraout_A0_03[0x34] = 0x3c;
      extraout_A0_03[0x68] = 0;
      extraout_A0_03[0x34] = 100;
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
        *extraout_A0_04 = 0;
        *(undefined1 *)(extraout_A0_04 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_04 + 0x2c) = 0;
        extraout_A0_04[0x2f] = 0;
        extraout_A0_04[0x30] = 0;
        return;
      }
      return;
    }
    bVar3 = false;
    if (-1 < *(short *)(in_A0 + 0x3c)) {
      rotina_2447C();
      if (bVar3) {
        return;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
      *(undefined2 *)(extraout_A0_01 + 0x62) = 0x1509;
      *(short *)(extraout_A0_01 + 0x8c) = *(short *)(extraout_A0_01 + 0x8c) >> 1;
      *(byte *)(extraout_A0_01 + 0x6f) = *(byte *)(extraout_A0_01 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
      *(undefined4 *)(extraout_A0_01 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0_01 + 0x4c) = 0xfffe4000;
      if (*(short *)(extraout_A0_01 + 0xc) == 0x18) {
        if ((*(ushort *)(extraout_A0_01 + 0xe) & 0xfffe) != 0x44) {
          *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) & 1;
          *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) | 0x16;
        }
        return;
      }
      *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) & 1;
      *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) | 0x16;
      return;
    }
  }
  return;
}

/* 0x1985E ia36_estado_08 */
void ia36_estado_08(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00019866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001986a + *(short *)(&UNK_0001986a + *(short *)(in_A0 + 0xd0))))();
  return;
}

/* 0x198D0 ia36_estado_04 */
void ia36_estado_04(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar3;
  undefined1 in_CF;
  
  rotina_19B2A();
  iVar2 = extraout_A0;
  if ((bool)in_CF) {
    rotina_19A3A();
    iVar2 = extraout_A0_00;
  }
  *(undefined2 *)(iVar2 + 0xd4) = 0;
  rotina_2577C();
  puVar3 = extraout_A0_01;
  if (0x11 < (ushort)extraout_A0_01[7]) {
    rotina_2598A();
    puVar3 = extraout_A0_02;
  }
  if ((*(byte *)((int)puVar3 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar3 + 0xf) & 1) == 0) {
      if ((puVar3[0xc] == 8) && (puVar3[0xb] == 1)) {
        sVar1 = 6;
        if ((*(byte *)((int)puVar3 + 0xf) & 1) != 0) {
          sVar1 = -6;
        }
        if (((*(byte *)((short)puVar3[0x30] + 0x89) & 1) == 0) &&
           ((*(ushort *)((short)puVar3[0x30] + 0xe) & 0xfffe) != 0x62)) {
          puVar3[0x28] = sVar1 + puVar3[0x28];
        }
      }
      puVar3[0x1c] = *(undefined2 *)((short)(puVar3[0xc] * 2) + 0x21f10);
      return;
    }
    if ((*(byte *)(puVar3 + 0x2c) & 0x10) == 0) {
      puVar3[0x67] = 0;
      puVar3[0x68] = 0;
      puVar3[7] = puVar3[7] & 1;
      puVar3[7] = puVar3[7];
      *puVar3 = 2;
      return;
    }
  }
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7] | 0xc;
  *puVar3 = 0xc;
  return;
}

/* 0x1998A rotina_1998A */
undefined2 rotina_1998A(void)

{
  undefined2 in_D0w;
  short sVar1;
  undefined2 uVar2;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar3;
  
  bVar3 = false;
  sVar1 = aloca_efeito();
  if (!bVar3) {
    *unaff_A2 = 0xe;
    unaff_A2[6] = 0x9e;
    unaff_A2[5] = 0x85ab;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 1;
    unaff_A2[0x1c] = *(undefined2 *)(&UNK_00019a04 + sVar1);
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(unaff_A2 + 0x1c) = -*(int *)(unaff_A2 + 0x1c);
    }
    unaff_A2[0x1e] = *(undefined2 *)(&UNK_00019a16 + sVar1);
    unaff_A2[7] = *(undefined2 *)(&UNK_00019a28 + sVar1);
    uVar2 = aleatorio_ate();
    unaff_A2[0x34] = uVar2;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 2;
  }
  return in_D0w;
}

/* 0x19A3A rotina_19A3A */
void rotina_19A3A(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    som_poe_na_fila();
    sVar1 = *(short *)(extraout_A0 + 0x60);
    *unaff_A2 = 0xe;
    unaff_A2[6] = 0x9e;
    unaff_A2[5] = 0x85ab;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    unaff_A2[7] = 2;
    unaff_A2[0x20] = *(undefined2 *)(sVar1 + 100);
    unaff_A2[0x22] = *(undefined2 *)(extraout_A0 + 0x44);
    unaff_A2[0x1e] = *(short *)(sVar1 + 0x66) - *(short *)(extraout_A0 + 0x44);
    unaff_A2[0x1e] = unaff_A2[0x1e] + -8;
    unaff_A2[0x22] = unaff_A2[0x22] + 8;
    unaff_A2[0x34] = 0;
  }
  return;
}

/* 0x19AA2 rotina_19AA2 */
void rotina_19AA2(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    som_poe_na_fila();
    *unaff_A2 = 0xe;
    unaff_A2[6] = 0x9e;
    unaff_A2[5] = 0x85ab;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    unaff_A2[7] = 2;
    unaff_A2[0x20] = *(undefined2 *)(extraout_A0 + 0x40);
    unaff_A2[0x22] = *(undefined2 *)(extraout_A0 + 0x44);
    unaff_A2[0x22] = unaff_A2[0x22] + 8;
    unaff_A2[0x1c] = *(undefined2 *)(extraout_A0 + 0x38);
    unaff_A2[0x1e] = *(undefined2 *)(extraout_A0 + 0x3c);
    sVar1 = aleatorio_ate();
    unaff_A2[0x1e] = unaff_A2[0x1e] - sVar1;
    unaff_A2[0x1e] = unaff_A2[0x1e] + -8;
    sVar1 = aleatorio_ate();
    unaff_A2[0x1c] = sVar1 + -0x10 + unaff_A2[0x1c];
    unaff_A2[0x34] = 0;
  }
  return;
}

/* 0x19B2A rotina_19B2A */
void rotina_19B2A(void)

{
  ushort uVar1;
  short sVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  ushort *puVar4;
  
  uVar1 = (ushort)*(byte *)(in_A0 + 0x6c);
  if ((char)*(byte *)(in_A0 + 0x6c) < '\0') {
    uVar1 = 0;
  }
  cVar3 = '\0';
  sVar2 = 5;
  puVar4 = (ushort *)(in_A0 + 0xb0);
  do {
    if (*puVar4 <= (ushort)(uVar1 + *(short *)(in_A0 + 0x8a) * 0x34)) {
      if (cVar3 == *(char *)(in_A0 + 0xbc)) {
        return;
      }
      *(char *)(in_A0 + 0xbc) = cVar3;
      copia_32_bytes();
      *(short *)(extraout_A0 + 0xae) =
           (ushort)*(byte *)(extraout_A0 + 0xcc) + *(short *)(extraout_A0 + 0xae);
      return;
    }
    cVar3 = cVar3 + '\x01';
    sVar2 = sVar2 + -1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  return;
}
