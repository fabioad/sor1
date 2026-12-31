/* IA: Shiva
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/14_ia_shiva_42.asm */

/* 0x19C24 obj_42_shiva */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_42_shiva(void)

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
  uVar6 = (**(code **)((short)(*extraout_A0 * 2) + 0x19c38))();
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

/* 0x19CEC ia42_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_entrada(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined *puVar4;
  
  sVar1 = 0xf;
  puVar3 = in_A0 + 0x57;
  do {
    *puVar3 = 0;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x14;
  uVar2 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar2 = 5;
  }
  sVar1 = 0x1f;
  puVar3 = in_A0 + 0x70;
  puVar4 = &UNK_00019dba + (short)(uVar2 << 5);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar1 = sVar1 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar1 != -1);
  sVar1 = 0xb;
  puVar3 = in_A0 + 0x61;
  puVar4 = &UNK_00019e7a + (short)(uVar2 * 0xc);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar1 = sVar1 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar1 != -1);
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x84;
  _DAT_fffff720 = 0x4fc00082;
  in_A0[0x18] = 4;
  if (in_A0[0x67] == 0) {
    *(byte *)((int)in_A0 + 0xbf) = *(byte *)((int)in_A0 + 0xbf) & 0xfe;
    *in_A0 = 0x42;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x34;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x90;
    return;
  }
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[0x69] = 0;
  in_A0[0x6a] = 0x96;
  *(byte *)((int)in_A0 + 0xbf) = *(byte *)((int)in_A0 + 0xbf) | 1;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
  *in_A0 = 0x48;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x36;
  return;
}

/* 0x19EC6 ia42_pendurado_no_navio */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_pendurado_no_navio(void)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  int in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined *puVar5;
  undefined1 in_CF;
  
  if ((*(byte *)(in_A0 + 0xbf) & 4) != 0) {
    sVar1 = *(short *)(in_A0 + 0x18);
    if (sVar1 == 5) {
      iVar4 = *(int *)(in_A0 + 0x4c);
      *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
      *(int *)(in_A0 + 0x3c) = iVar4 + *(int *)(in_A0 + 0x3c);
      if (-1 < *(short *)(in_A0 + 0x4c)) {
        *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) & 0xef;
        *(undefined4 *)(in_A0 + 0x54) = 0xffb40000;
        *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x3c) + 0x4c0000;
        *(undefined4 *)(in_A0 + 0x4c) = 0;
        *(undefined2 *)(in_A0 + 0x16) = 1;
      }
    }
    else if (sVar1 == 4) {
      DAT_00ff8814 = 1;
      DAT_fffff508 = 0;
    }
    else if (sVar1 == 2) {
      if (*(short *)(in_A0 + 0x16) == 1) {
        uVar3 = *(int *)(*(int *)(in_A0 + 0xd8) + 0x44) - *(int *)(in_A0 + 0x44) >> 0xc;
        iVar4 = -1;
        do {
          iVar4 = iVar4 + 1;
          uVar2 = (short)uVar3 - 0x16;
          uVar3 = (uint)uVar2;
        } while (-1 < (int)((uint)uVar2 << 0x10));
        *(int *)(in_A0 + 0xb6) = iVar4 * 0x1000;
      }
    }
    else if (sVar1 == 1) {
      *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0xb6);
      iVar4 = *(int *)(in_A0 + 0x4c);
      *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
      iVar4 = iVar4 + *(int *)(in_A0 + 0x3c);
      *(int *)(in_A0 + 0x3c) = iVar4;
      if (iVar4 < 0) {
        return;
      }
      *(undefined4 *)(in_A0 + 0x3c) = 0;
      *(undefined4 *)(in_A0 + 0x48) = 0;
      *(undefined4 *)(in_A0 + 0x4c) = 0;
      *(undefined4 *)(in_A0 + 0xb6) = 0;
      *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) & 0x7f;
      som_poe_na_fila();
      *extraout_A0 = 0x44;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      return;
    }
    if (*(short *)(in_A0 + 0x16) == 1) {
      *(short *)(in_A0 + 0x38) = *(short *)((short)(sVar1 * 2) + 0x1a038) + *(short *)(in_A0 + 0x38)
      ;
      *(short *)(in_A0 + 0x3c) =
           *(short *)(&UNK_0001a042 + (short)(sVar1 * 2)) + *(short *)(in_A0 + 0x3c);
    }
    return;
  }
  jogador1_vivo();
  iVar4 = extraout_A0_00;
  if ((!(bool)in_CF) || (jogador2_vivo(), iVar4 = extraout_A0_01, !(bool)in_CF)) {
    puVar5 = &DAT_ffffdf00;
    if (((_DAT_ffffdf00 != 0) && (0x57 < _DAT_ffffdf00)) ||
       (((_DAT_ffffe000 != 0 && (_DAT_ffffe000 < 0x58)) && (_DAT_ffffdf40 < uRamffffe040)))) {
      puVar5 = (undefined *)0xffffe000;
    }
    if (0x252 < *(ushort *)(puVar5 + 0x40)) {
      *(undefined **)(iVar4 + 0xd8) = puVar5;
      *(undefined4 *)(iVar4 + 0x4c) = _UNK_00019ec2;
      *(undefined4 *)(iVar4 + 0x3c) = 0;
      *(byte *)(iVar4 + 0xbf) = *(byte *)(iVar4 + 0xbf) | 4;
      DAT_fffff508 = 1;
      _DAT_fffff674 = 0x110;
      som_toca();
      return;
    }
  }
  *(short *)(iVar4 + 0x16) = *(short *)(iVar4 + 0x16) + 1;
  return;
}

/* 0x1A06C ia42_entrada_cai */
void ia42_entrada_cai(void)

{
  ushort uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  undefined2 *extraout_A0_03;
  bool bVar3;
  
  colisao_golpe_b();
  uVar1 = *(ushort *)(extraout_A0 + 0xe) & 0xfffe;
  bVar3 = uVar1 < 0x48;
  iVar2 = extraout_A0;
  if (uVar1 == 0x48) {
    if ((*(byte *)(extraout_A0 + 0x1e) & 1) == 0) {
      return;
    }
  }
  else if ((*(byte *)(extraout_A0 + 0xbf) & 4) != 0) {
    alvo_vulneravel_mais_proximo();
    iVar2 = extraout_A0_00;
    if (!bVar3) {
      rotina_21E5E();
      iVar2 = extraout_A0_01;
      if ((unaff_D3w < 9) && (unaff_D2w < 0x51)) {
        *(undefined2 *)(extraout_A0_01 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
        som_poe_na_fila();
        *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 1;
        *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) | 0x48;
        return;
      }
    }
  }
  *(undefined2 *)(iVar2 + 0xd6) = 0x14;
  *(undefined2 *)(iVar2 + 0xd0) = 0x28;
  alvo_mais_proximo();
  rotina_21E5E();
  extraout_A0_03[0x69] = (extraout_D1w & 1) * 4 + 2;
  extraout_A0_03[7] = extraout_A0_03[7] & 1;
  extraout_A0_03[7] = extraout_A0_03[7];
  *extraout_A0_03 = 0x46;
  return;
}

/* 0x1A108 ia42_entrada_encara */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_entrada_encara(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  bool bVar4;
  
  if ((*(byte *)((int)in_A0 + 0xbf) & 4) != 0) {
    if (((ushort)in_A0[0x20] <= (ushort)(_DAT_fffff710 + 0x120U)) &&
       (sVar1 = in_A0[0x68] + -1, in_A0[0x68] = sVar1, -1 < sVar1)) {
      iVar2 = (int)((uint)(ushort)in_A0[0x6b] << 0x10) >> 4;
      sVar1 = (in_A0[0x69] & 7) * 2;
      iVar3 = 0;
      if (((&UNK_00023828)[sVar1] != '\0') && (iVar3 = iVar2, -1 < (char)-(&UNK_00023828)[sVar1])) {
        iVar3 = -iVar2;
      }
      *(int *)(in_A0 + 0x2a) = iVar3 + *(int *)(in_A0 + 0x2a);
      iVar3 = 0;
      if (((&UNK_00023829)[sVar1] != '\0') && (iVar3 = iVar2, -1 < (char)-(&UNK_00023829)[sVar1])) {
        iVar3 = -iVar2;
      }
      *(int *)(in_A0 + 0x28) = iVar3 + *(int *)(in_A0 + 0x28);
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      switch(in_A0[0x69] & 7) {
      case 0:
        bVar4 = in_A0[0x18] == 0;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0 + 0x50) = 0;
        }
        return;
      case 1:
        bVar4 = false;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_00 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_00 + 0x50) = 0;
          *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
        }
        return;
      case 2:
        bVar4 = false;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
        }
        break;
      case 3:
        bVar4 = false;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_02 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_02 + 0x50) = 0;
          *(undefined4 *)(extraout_A0_02 + 0x54) = 0;
        }
        return;
      case 4:
        bVar4 = in_A0[0x18] == 0;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_03 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_03 + 0x54) = 0;
        }
        return;
      case 5:
        bVar4 = false;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_04 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_04 + 0x50) = 0;
          *(undefined4 *)(extraout_A0_04 + 0x54) = 0;
        }
        return;
      case 6:
        bVar4 = false;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_05 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_05 + 0x50) = 0;
        }
        return;
      case 7:
        bVar4 = in_A0[0x18] == 0;
        rotina_239AA();
        if (!bVar4) {
          *(undefined2 *)(extraout_A0_06 + 0xd0) = 0;
          *(undefined4 *)(extraout_A0_06 + 0x50) = 0;
          *(undefined4 *)(extraout_A0_06 + 0x54) = 0;
        }
        return;
      }
      return;
    }
    *(byte *)((int)in_A0 + 0xbf) = *(byte *)((int)in_A0 + 0xbf) & 0xfb;
    in_A0[0x68] = 0x1e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x42;
  }
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
  }
  return;
}

/* 0x1A16C ia42_disfarcado */
void ia42_disfarcado(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  
  if (DAT_00ff8817 != '\0') {
    in_A0[0x68] = 0x28;
    in_A0[7] = in_A0[7] & 0xfffe;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
    *in_A0 = 0x4a;
    return;
  }
  sVar2 = in_A0[0x69] + -1;
  in_A0[0x69] = sVar2;
  if (sVar2 < 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
    uVar1 = aleatorio_ate();
    if (uVar1 < 0x32) {
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 2;
    }
    sVar2 = aleatorio_ate();
    extraout_A0_00[0x69] = sVar2 + 10;
    in_A0 = extraout_A0_00;
  }
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 < 0) {
    in_A0[0x68] = 0;
    uVar1 = aleatorio_ate();
    if (uVar1 < 0x32) {
      *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) ^ 1;
    }
    sVar2 = aleatorio_ate();
    *(short *)(extraout_A0_02 + 0xd0) = sVar2 + 0x1e;
  }
  return;
}

/* 0x1A1EE ia42_levanta_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_levanta_a(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
    in_A0[0x22] = in_A0[0x22] + 0x28;
    *(undefined4 *)(in_A0 + 0x24) = _UNK_0001a226;
    *(undefined4 *)(in_A0 + 0x26) = _UNK_0001a22a;
    *(undefined4 *)(in_A0 + 0x5d) = _UNK_0001a22e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x38;
    *in_A0 = 0x4c;
  }
  return;
}

/* 0x1A232 ia42_levanta_b */
void ia42_levanta_b(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
  iVar1 = *(int *)(in_A0 + 0x24) - *(int *)(in_A0 + 0x5d);
  *(int *)(in_A0 + 0x24) = iVar1;
  *(int *)(in_A0 + 0x28) = iVar1;
  if (iVar1 == 0) {
    in_A0[0x68] = 0x28;
    *in_A0 = 0x4e;
  }
  return;
}

/* 0x1A258 ia42_tira_o_disfarce_a */
void ia42_tira_o_disfarce_a(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_1A3B2();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x3a;
    extraout_A0[0x68] = 0;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x3c;
      *extraout_A0 = 0x50;
    }
  }
  return;
}

/* 0x1A28E ia42_tira_o_disfarce_b */
void ia42_tira_o_disfarce_b(void)

{
  undefined2 *extraout_A0;
  
  rotina_1A3B2();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x3e;
    *extraout_A0 = 0x52;
  }
  return;
}

/* 0x1A2AE ia42_tira_o_disfarce_c */
void ia42_tira_o_disfarce_c(void)

{
  undefined2 *extraout_A0;
  
  rotina_1A3B2();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    extraout_A0[5] = 0x247e;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 0x54;
  }
  return;
}

/* 0x1A2E2 ia42_encara_o_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_encara_o_jogador(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  if (_DAT_00ff886c == 0) {
    in_A0[0x68] = 0x30;
    *in_A0 = 0x56;
  }
  return;
}

/* 0x1A2FE ia42_salta_para_a_luta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_salta_para_a_luta(void)

{
  int iVar1;
  short sVar2;
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 2;
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 < 0) {
    in_A0[0x68] = 0;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 4;
    sVar2 = in_A0[0xc];
    if ((sVar2 == 2) || (sVar2 == 3)) {
      *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x24);
      iVar1 = *(int *)(in_A0 + 0x26);
      *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
      iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
      *(int *)(in_A0 + 0x1e) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(in_A0 + 0x1e) = 0;
        *(undefined4 *)(in_A0 + 0x28) = 0;
        *(undefined4 *)(in_A0 + 0x24) = 0;
        *(undefined4 *)(in_A0 + 0x26) = 0;
        in_A0[0xb] = 1;
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
        DAT_00ff8814 = 1;
        DAT_fffff508 = 0;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        in_A0[0x67] = 0;
        in_A0[0x68] = 0;
        in_A0[0x1e] = 0;
        *(undefined1 *)((int)in_A0 + 0xd1) = *(undefined1 *)((int)in_A0 + 199);
        return;
      }
      return;
    }
    if ((in_A0[0xb] == 1) && (sVar2 == 4)) {
      *(undefined4 *)(in_A0 + 0x26) = _UNK_0001a2da;
      *(undefined4 *)(in_A0 + 0x24) = _UNK_0001a2de;
      *(undefined4 *)(in_A0 + 0x1e) = 0;
      som_poe_na_fila();
      som_poe_na_fila();
    }
  }
  return;
}

/* 0x1A3B2 rotina_1A3B2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1A3B2(void)

{
  _DAT_fffff676 = _DAT_fffff676 + -1;
  if (_DAT_fffff676 < 0) {
    _DAT_fffff676 = 0x12;
    som_poe_na_fila();
  }
  return;
}

/* 0x1A3CC ia42_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_decide_e_anda(void)

{
  undefined3 uVar1;
  short sVar3;
  byte bVar6;
  ushort uVar4;
  char cVar7;
  undefined2 uVar5;
  undefined4 uVar2;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *puVar8;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined2 *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  undefined2 *extraout_A0_16;
  undefined2 *extraout_A0_17;
  int extraout_A0_18;
  int iVar9;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int unaff_A2;
  undefined1 uVar10;
  bool bVar11;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  *(undefined1 *)(in_A0 + 0xc0) = *(undefined1 *)(in_A0 + 0xfe);
  *(undefined2 *)(in_A0 + 0x3c) = 0;
  uVar10 = 0;
  rotina_2577C();
  rotina_255D4();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  iVar9 = extraout_A0;
  if (!(bool)uVar10) {
    vira_para_o_alvo();
    rotina_22CB8();
                    /* WARNING: Could not recover jumptable at 0x0001a418. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001a41a + (short)(*(short *)(extraout_A0_00 + 0xce) * 2)) +
              (int)(&UNK_0001a41a + (short)(*(short *)(extraout_A0_00 + 0xce) * 2))))();
    return;
  }
  do {
    *(undefined2 *)(iVar9 + 0xd0) = 2;
    bVar11 = false;
    alvo_mais_proximo();
    iVar9 = extraout_A0_01;
    if (bVar11) {
LAB_0001a484:
      *(ushort *)(iVar9 + 0xe) = *(ushort *)(iVar9 + 0xe) & 1;
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)(iVar9 + 0xe);
      *(undefined4 *)(iVar9 + 0x54) = 0;
      *(undefined4 *)(iVar9 + 0x50) = 0;
    }
    else {
      vira_para_o_alvo();
      bVar11 = false;
      sVar3 = rotina_22AB0();
      iVar9 = extraout_A0_02;
      if ((bVar11) || (sVar3 < 0)) goto LAB_0001a484;
      *(short *)(extraout_A0_02 + 0xd2) = sVar3;
      *(undefined2 *)(extraout_A0_02 + 0xd6) = 0xc;
      rotina_2292A();
    }
    alvo_mais_proximo();
    puVar8 = extraout_A0_03;
    if (((((*(byte *)((int)extraout_A0_03 + 0xbf) & 1) != 0) && (unaff_D3w < 9)) &&
        (unaff_D2w < 0x47)) &&
       ((bVar6 = aleatorio_ate(), puVar8 = extraout_A0_04,
        bVar6 <= *(byte *)((int)extraout_A0_04 + 0xfd) && (0x47 < *(ushort *)(unaff_A2 + 0xe))))) {
      *(byte *)((int)extraout_A0_04 + 0x6f) = *(byte *)((int)extraout_A0_04 + 0x6f) | 1;
      *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_04 + 0x5d) = 0;
      extraout_A0_04[0x6a] = 0;
      extraout_A0_04[0x68] = 0x12;
      extraout_A0_04[0x58] = *(undefined2 *)(unaff_A2 + 0x40);
      extraout_A0_04[7] = extraout_A0_04[7] & 1;
      extraout_A0_04[7] = extraout_A0_04[7] | 0x42;
      *extraout_A0_04 = 0x26;
      return;
    }
    sVar3 = puVar8[0x68] + -1;
    puVar8[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
    puVar8[0x68] = 0;
    bVar11 = false;
    uVar4 = alvo_vulneravel_mais_proximo();
    iVar9 = extraout_A0_05;
  } while (bVar11);
  if (unaff_D3w < 9) {
    if ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0) goto LAB_0001a746;
    if (*(short *)(unaff_A2 + 0x5c) != 0) {
      *(undefined2 *)(extraout_A0_05 + 0xce) = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_19 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_19 + 0xea) + (char)uVar2);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_20 + 0xd2) = uVar5;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_21 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_21 + 0xe8) + (char)uVar2);
      iVar9 = extraout_A0_21;
      goto LAB_00023b12;
    }
    if (unaff_D2w < 0x44) {
      if (((*(byte *)(extraout_A0_05 + 0xbf) & 1) != 0) && (0x47 < *(ushort *)(unaff_A2 + 0xe))) {
        *(undefined2 *)(extraout_A0_05 + 0xce) = 0xc;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_10 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_10 + 0xc4) + (char)uVar2
                            );
        return;
      }
      if (*(short *)(unaff_A2 + 0x3c) == 0) {
        *(undefined2 *)(extraout_A0_05 + 0xce) = 10;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_08 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_08 + 0xfc) + (char)uVar2
                            );
        return;
      }
      *(undefined2 *)(extraout_A0_05 + 0xce) = 0xb;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_09 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_09 + 0xc3) + (char)uVar2);
      return;
    }
    if (unaff_D2w < 0x82) {
      bVar6 = aleatorio_ate();
      uVar4 = extraout_D1w_01;
      iVar9 = extraout_A0_14;
      if (bVar6 < *(byte *)(extraout_A0_14 + 0xc6)) {
        rotina_21E5E();
        *(undefined2 *)(extraout_A0_15 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_15 + 0xd0) = 0;
        som_poe_na_fila();
        extraout_A0_16[7] = extraout_A0_16[7] & 1;
        extraout_A0_16[7] = extraout_A0_16[7] | 4;
        *extraout_A0_16 = 0x2e;
        return;
      }
      goto rotina_21FB2;
    }
    if (((*(byte *)(extraout_A0_05 + 0xbf) & 1) != 0) &&
       (bVar6 = aleatorio_ate(), bVar6 <= *(byte *)(extraout_A0_07 + 0xcc))) {
      rotina_21E5E();
      extraout_A0_17[0x67] = 0;
      extraout_A0_17[0x68] = 0;
      extraout_A0_17[0x1e] = 0xffe0;
      *(undefined4 *)(extraout_A0_17 + 0x28) = 0x200000;
      if ((*(byte *)((int)extraout_A0_17 + 0xf) & 1) == 0) {
        *(int *)(extraout_A0_17 + 0x28) = -*(int *)(extraout_A0_17 + 0x28);
      }
      extraout_A0_17[7] = extraout_A0_17[7] & 1;
      extraout_A0_17[7] = extraout_A0_17[7] | 0x5e;
      *extraout_A0_17 = 0x40;
      return;
    }
  }
  else {
    if ((short)uVar4 < 0x29) {
      *(undefined2 *)(extraout_A0_05 + 0xce) = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      *(short *)(extraout_A0_22 + 0xd6) =
           (short)CONCAT31(uVar1,*(char *)(extraout_A0_22 + 0xed) + (char)uVar2);
      *(short *)(extraout_A0_22 + 0xd0) =
           (short)CONCAT31(uVar1,*(undefined1 *)(extraout_A0_22 + 0xec));
      iVar9 = extraout_A0_22;
LAB_00023b12:
      if (*(short *)(iVar9 + 0xc) == 0x36) {
        *(short *)(iVar9 + 0xd6) = *(short *)(iVar9 + 0xae) + *(short *)(iVar9 + 0xd6);
      }
      return;
    }
    if ((*(byte *)(extraout_A0_05 + 0xbf) & 1) == 0) {
LAB_0001a746:
      sorteia_tatica();
      return;
    }
    if (uVar4 < 200) {
      cVar7 = aleatorio_ate();
      if ((short)((ushort)(byte)(cVar7 - *(char *)(extraout_A0_06 + 0xcb)) << 8) < 0) {
        rotina_23C02();
        uVar4 = (extraout_D1w & 1) << 3 | 4;
        if (*(ushort *)(*(int *)(extraout_A0_11 + 0xd8) + 0x40) < (ushort)(_DAT_fffff710 + 0x50U)) {
          if (*(ushort *)(*(int *)(extraout_A0_11 + 0xd8) + 0x40) < (ushort)(_DAT_fffff710 + 0xf0U))
          {
            uVar4 = 4;
          }
        }
        else {
          uVar4 = 0xc;
        }
        *(ushort *)(extraout_A0_11 + 0xd2) = uVar4;
        *(undefined2 *)(extraout_A0_11 + 0xce) = 0xe;
        return;
      }
      goto LAB_0001a746;
    }
  }
  bVar6 = aleatorio_ate();
  uVar4 = extraout_D1w_00;
  iVar9 = extraout_A0_12;
  if (bVar6 < *(byte *)(extraout_A0_12 + 0xc5)) {
    rotina_21E5E();
    extraout_A0_13[0x67] = 0;
    extraout_A0_13[0x68] = 0;
    *extraout_A0_13 = 0x30;
    extraout_A0_13[7] = extraout_A0_13[7] & 1;
    extraout_A0_13[7] = extraout_A0_13[7] | 0x1a;
    return;
  }
rotina_21FB2:
  *(undefined2 *)(iVar9 + 0xce) = 8;
  *(undefined2 *)(iVar9 + 0xd6) = 0x10;
  if (unaff_D3w < 2) {
    uVar4 = (ushort)DAT_fffff608;
  }
  *(ushort *)(iVar9 + 0xd2) = (uVar4 & 2) << 2;
  sVar3 = aleatorio_ate();
  *(short *)(extraout_A0_18 + 0xd0) = sVar3 + 0x14;
  return;
}

/* 0x1A8F4 ia42_estocada */
void ia42_estocada(void)

{
  undefined2 *extraout_A0;
  
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
  }
  return;
}

/* 0x1A920 ia42_chute_alto */
void ia42_chute_alto(void)

{
  undefined2 *extraout_A0;
  
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
  return;
}

/* 0x1A93C ia42_agarra_de_frente */
void ia42_agarra_de_frente(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_2577C();
  if (((*(byte *)(extraout_A0 + 0x2c) & 0x20) != 0) &&
     ((*(byte *)((short)extraout_A0[0x2f] + 0x58) & 0x10) != 0)) {
    if ((*(byte *)((short)extraout_A0[0x2f] + 0x5a) & 1) == 0) {
      bVar3 = *(byte *)((int)extraout_A0 + 0xbf);
      *(byte *)((int)extraout_A0 + 0xbf) = bVar3 & 0xfd;
      if ((bVar3 & 2) != 0) {
        *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
        sVar1 = extraout_A0[0x2f];
        pbVar2 = (byte *)(sVar1 + 0x6f);
        *pbVar2 = *pbVar2 | 0x80;
        pbVar2 = (byte *)(sVar1 + 0x58);
        *pbVar2 = *pbVar2 & 0x7f;
        *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x5f;
        som_poe_na_fila();
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x58;
        *extraout_A0_00 = 0x22;
        return;
      }
      extraout_A0[0x34] = extraout_A0[0x34] + -1;
      if (*(char *)(extraout_A0 + 0x65) == *(char *)((int)extraout_A0 + 0x69)) {
        extraout_A0[0x68] = 2;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x52;
        *extraout_A0 = 0x2a;
      }
    }
    return;
  }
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

/* 0x1A998 ia42_agarra_por_tras */
void ia42_agarra_por_tras(void)

{
  short sVar1;
  byte *pbVar2;
  byte bVar3;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined1 in_CF;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_2577C();
  rotina_21F22();
  if ((!(bool)in_CF) && ((*(byte *)((short)extraout_A0[0x2f] + 0x5a) & 1) == 0)) {
    if (((*(byte *)(extraout_A0 + 0x2c) & 0x20) == 0) ||
       ((*(byte *)((short)extraout_A0[0x2f] + 0x58) & 0x10) == 0)) {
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
    bVar3 = *(byte *)((int)extraout_A0 + 0xbf);
    *(byte *)((int)extraout_A0 + 0xbf) = bVar3 & 0xfd;
    if (((bVar3 & 2) != 0) ||
       (extraout_A0[0x34] = extraout_A0[0x34] + -1,
       *(char *)(extraout_A0 + 0x65) == *(char *)((int)extraout_A0 + 0x69))) {
      *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
      sVar1 = extraout_A0[0x2f];
      pbVar2 = (byte *)(sVar1 + 0x6f);
      *pbVar2 = *pbVar2 | 0x80;
      pbVar2 = (byte *)(sVar1 + 0x58);
      *pbVar2 = *pbVar2 & 0x7f;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x5f;
      som_poe_na_fila();
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x58;
      *extraout_A0_00 = 0x22;
      return;
    }
  }
  return;
}

/* 0x1AA2A ia42_arremessa */
void ia42_arremessa(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    if ((ushort)in_A0[0xc] < 5) {
      if ((in_A0[0xc] != 1) &&
         (*(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + 0x18000,
         (*(byte *)((int)in_A0 + 0xf) & 1) == 0)) {
        *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + -0x30000;
      }
      *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
      iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
      *(int *)(in_A0 + 0x26) = iVar1;
      if ((-1 < iVar1) && (-1 < *(int *)(in_A0 + 0x1e))) {
        *(undefined4 *)(in_A0 + 0x1e) = 0;
      }
    }
    return;
  }
  *(undefined4 *)(in_A0 + 0x1e) = 0;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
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

/* 0x1AA8A ia42_nada */
void ia42_nada(void)

{
  return;
}

/* 0x1AA8C ia42_nada_b */
void ia42_nada_b(void)

{
  return;
}

/* 0x1AA8E ia42_pausa */
void ia42_pausa(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 != 0) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
  return;
}

/* 0x1AAD4 ia42_derrubado */
void ia42_derrubado(void)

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

/* 0x1AAE6 ia42_defesa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_defesa(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_21E28();
  rotina_2598A();
  bVar1 = *(byte *)(extraout_A0 + 0x58);
  *(byte *)(extraout_A0 + 0x58) = bVar1 & 0xfb;
  if ((bVar1 & 4) != 0) {
    *(undefined4 *)(extraout_A0 + 0x48) = _UNK_0001aada;
    *(undefined4 *)(extraout_A0 + 0xba) = _UNK_0001aade;
    *(undefined2 *)(extraout_A0 + 0xd0) = 0x18;
    bVar1 = *(byte *)(extraout_A0 + 0x6c);
    bVar2 = bVar1 - 1;
    *(byte *)(extraout_A0 + 0x6c) = bVar2;
    if (bVar2 == 0 || SBORROW1(bVar1,'\x01') != (int)((uint)bVar2 << 0x18) < 0) {
      if (*(short *)(extraout_A0 + 0x8a) == 0) {
        *(undefined1 *)(extraout_A0 + 0x6c) = 2;
      }
      else {
        *(short *)(extraout_A0 + 0x8a) = *(short *)(extraout_A0 + 0x8a) + -1;
        *(char *)(extraout_A0 + 0x6c) = *(char *)(extraout_A0 + 0x6c) + '4';
        *(undefined1 *)(extraout_A0 + 0x6d) = 0x34;
      }
    }
  }
  if (*(int *)(extraout_A0 + 0xba) != 0) {
    if (*(short *)(extraout_A0 + 0xd4) == 0) {
      if (*(short *)(*(int *)(extraout_A0 + 0xd8) + 0x40) == *(short *)(extraout_A0 + 0xb0)) {
        *(undefined2 *)(extraout_A0 + 0xd4) = 1;
      }
      *(undefined2 *)(extraout_A0 + 0xb0) = *(undefined2 *)(*(int *)(extraout_A0 + 0xd8) + 0x40);
    }
    else {
      iVar4 = *(int *)(extraout_A0 + 0x48) - *(int *)(extraout_A0 + 0xba);
      *(int *)(extraout_A0 + 0x48) = iVar4;
      if (iVar4 < 0) {
        *(undefined4 *)(extraout_A0 + 0xba) = 0;
        *(undefined4 *)(extraout_A0 + 0x48) = 0;
      }
      *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
      *(int *)(extraout_A0 + 0xba) = _UNK_0001aae2 + *(int *)(extraout_A0 + 0xba);
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(extraout_A0 + 0x50) = -*(int *)(extraout_A0 + 0x50);
      }
    }
  }
  uVar3 = *(ushort *)(extraout_A0 + 0xd0) - 1;
  *(ushort *)(extraout_A0 + 0xd0) = uVar3;
  if ((int)((uint)uVar3 << 0x10) < 0) {
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    rotina_23C02();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
  }
  return;
}

/* 0x1ABAE ia42_agarrado_de_frente */
void ia42_agarrado_de_frente(void)

{
  char cVar1;
  int in_A0;
  undefined2 *extraout_A0;
  short *psVar2;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  ia0E_agarrado_de_frente();
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    return;
  }
  psVar2 = (short *)(int)(short)extraout_A0[0x30];
  if ((((*psVar2 != 0x22) && ((*(byte *)((int)psVar2 + 0x89) & 1) == 0)) &&
      (cVar1 = *(char *)(extraout_A0 + 0x60) + -1, *(char *)(extraout_A0 + 0x60) = cVar1,
      cVar1 < '\0')) &&
     (*(undefined1 *)(extraout_A0 + 0x60) = 0, (*(byte *)((int)extraout_A0 + 0xbf) & 1) != 0)) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    extraout_A0[0x2e] = 0x19;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x56;
    *extraout_A0 = 0x28;
    som_poe_na_fila();
  }
  return;
}

/* 0x1AC1C ia42_agarrado_por_tras */
void ia42_agarrado_por_tras(void)

{
  char cVar1;
  int in_A0;
  undefined2 *extraout_A0;
  short *psVar2;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  ia0E_agarrado_por_tras();
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    return;
  }
  psVar2 = (short *)(int)(short)extraout_A0[0x30];
  if ((((*psVar2 != 0x22) && ((*(byte *)((int)psVar2 + 0x89) & 1) == 0)) &&
      (cVar1 = *(char *)(extraout_A0 + 0x60) + -1, *(char *)(extraout_A0 + 0x60) = cVar1,
      cVar1 < '\0')) &&
     (*(undefined1 *)(extraout_A0 + 0x60) = 0, (*(byte *)((int)extraout_A0 + 0xbf) & 1) != 0)) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xdf;
    extraout_A0[0x2e] = 0x19;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x56;
    *extraout_A0 = 0x28;
    som_poe_na_fila();
  }
  return;
}

/* 0x1AC34 ia42_golpes_no_agarrado */
void ia42_golpes_no_agarrado(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *puVar3;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_2577C();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)((short)extraout_A0[0x2f] + 0x58) & 0x10) != 0) {
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      rotina_1B382();
    }
    else {
      sVar2 = extraout_A0[0x68] + -1;
      extraout_A0[0x68] = sVar2;
      if (sVar2 == 0) {
        puVar3 = (undefined2 *)(int)(short)extraout_A0[0x2f];
        *extraout_A0 = 0x2c;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 6;
        iVar1 = *(int *)(puVar3 + 0x20);
        *(int *)(extraout_A0 + 0x24) = iVar1 - *(int *)(extraout_A0 + 0x20);
        *(int *)(extraout_A0 + 0x28) = iVar1 - *(int *)(extraout_A0 + 0x20);
        extraout_A0[0x1e] = 0xffc0;
        puVar3[7] = puVar3[7] & 1;
        puVar3[7] = puVar3[7] | 0xe;
        *puVar3 = 0xe;
        return;
      }
    }
    return;
  }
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

/* 0x1ACB0 ia42_passa_por_cima */
void ia42_passa_por_cima(void)

{
  short sVar1;
  byte *pbVar2;
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  sVar1 = in_A0[0x2f];
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  pbVar2 = (byte *)(sVar1 + 0x58);
  *pbVar2 = *pbVar2 & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    pbVar2 = (byte *)(sVar1 + 0x58);
    *pbVar2 = *pbVar2 | 0x80;
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    *(undefined4 *)(in_A0 + 0x24) = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 10;
    in_A0[7] = in_A0[7] ^ 1;
    *in_A0 = 0x1c;
    in_A0[0x34] = 10;
  }
  return;
}

/* 0x1AD08 ia42_toma_impulso */
char ia42_toma_impulso(void)

{
  char cVar1;
  byte bVar2;
  char extraout_D1b;
  char cVar3;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  cVar1 = rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    *(undefined4 *)(extraout_A0 + 0x48) = 0x70000;
    *(undefined4 *)(extraout_A0 + 0xba) = 0xffffe000;
    *(undefined2 *)(extraout_A0 + 0xd0) = 0x20;
    *(int *)(extraout_A0 + 0xb6) =
         (*(int *)(*(int *)(extraout_A0 + 0xd8) + 0x44) - *(int *)(extraout_A0 + 0x44) >> 6) * 3;
    if ((*(byte *)(extraout_A0 + 0xbf) & 1) == 0) {
      *(undefined4 *)(extraout_A0 + 0xb6) = 0;
    }
    bVar2 = aleatorio_ate();
    cVar1 = bVar2 - *(byte *)(extraout_A0_00 + 100);
    cVar3 = extraout_D1b;
    if (*(byte *)(extraout_A0_00 + 100) <= bVar2) {
      cVar3 = extraout_D1b + '\x01';
    }
    *(char *)(extraout_A0_00 + 0x5f) = cVar3;
    *extraout_A0_00 = 0x32;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x1c;
  }
  return cVar1;
}

/* 0x1AD84 ia42_deslizada */
void ia42_deslizada(void)

{
  short sVar1;
  int iVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(extraout_A0 + 0x5d) = 0xffff8000;
    *extraout_A0 = 0x34;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1e;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x5d) + *(int *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5b);
  bVar3 = false;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    iVar2 = -*(int *)(extraout_A0 + 0x28);
    *(int *)(extraout_A0 + 0x28) = iVar2;
    bVar3 = iVar2 != 0;
  }
  alvo_vulneravel_mais_proximo();
  if ((!bVar3) && (unaff_D3w < 9)) {
    if (*(char *)(extraout_A0_00 + 0xbe) == '\0') {
      if (unaff_D2w < 0x51) {
        *(undefined4 *)(extraout_A0_00 + 0x3c) = 0;
        *(undefined4 *)(extraout_A0_00 + 0x48) = 0xfffa0000;
        *(undefined4 *)(extraout_A0_00 + 0xba) = 0x1000;
        if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0_00 + 0x48) = -*(int *)(extraout_A0_00 + 0x48);
          *(int *)(extraout_A0_00 + 0xba) = -*(int *)(extraout_A0_00 + 0xba);
        }
        *(undefined4 *)(extraout_A0_00 + 0x4c) = 0;
        *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0x7f;
        som_poe_na_fila();
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x50;
        *extraout_A0_01 = 0x3c;
      }
      return;
    }
    if (unaff_D2w < 0x65) {
      *(undefined4 *)(extraout_A0_00 + 0xba) = 0xffff4000;
      *(undefined2 *)(extraout_A0_00 + 0xd0) = 0;
      *(byte *)(extraout_A0_00 + 0xde) = *(byte *)(extraout_A0_00 + 0xde) | 1;
      som_poe_na_fila();
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x54;
      *extraout_A0_02 = 0x38;
    }
  }
  return;
}

/* 0x1AE82 ia42_freia */
void ia42_freia(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if (extraout_A0[0xc] == 2) {
      *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
      *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5b);
      iVar1 = *(int *)(extraout_A0 + 0x5d) + *(int *)(extraout_A0 + 0x24);
      *(int *)(extraout_A0 + 0x24) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(extraout_A0 + 0x24) = 0;
        extraout_A0[0xb] = 1;
        *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x28) + 0x200000;
      }
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
      }
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
  return;
}

/* 0x1AED8 ia42_mortal_flamejante */
void ia42_mortal_flamejante(void)

{
  undefined2 *extraout_A0;
  
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x5d) + *(int *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) + -0x50000;
    if ((short)extraout_A0[0x1e] < -0x40) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0x40000;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x44;
      *extraout_A0 = 0x3e;
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
  return;
}

/* 0x1AF52 ia42_termina_o_mortal */
void ia42_termina_o_mortal(void)

{
  int iVar1;
  int in_A0;
  undefined2 *extraout_A0;
  
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
  iVar1 = *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x6000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x3c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x28) = 0;
    *(undefined4 *)(extraout_A0 + 0x24) = 0;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[0x1e] = 0;
    *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
    return;
  }
  return;
}

/* 0x1AF8C ia42_salto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_salto(void)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *extraout_A0;
  ushort *puVar4;
  ushort *extraout_A0_00;
  ushort *extraout_A0_01;
  ushort *extraout_A0_02;
  undefined2 *extraout_A0_03;
  bool bVar5;
  
  rotina_2577C();
  rotina_2598A();
  uVar2 = extraout_A0[0xc];
  puVar4 = extraout_A0;
  if ((uVar2 == 2) || (uVar2 == 3)) {
    _DAT_fffff800 = _DAT_fffff800 + 1;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (iVar1 < 0) {
      uVar2 = *extraout_A0;
      if ((uVar2 != 0x36) && (bVar5 = uVar2 < 0x36, uVar2 != 0x36)) {
        alvo_mais_proximo();
        puVar4 = extraout_A0_02;
        if ((!bVar5) && ((unaff_D3w < 9 && (unaff_D2w < 0x65)))) {
          bVar3 = *(byte *)((int)extraout_A0_02 + 0xbf);
          *(byte *)((int)extraout_A0_02 + 0xbf) = bVar3 & 0xfd;
          if (((bVar3 & 2) == 0) &&
             ((unaff_D2w < 0x5b && ((*(byte *)((int)extraout_A0_02 + 0xbf) & 1) != 0)))) {
            som_poe_na_fila();
            extraout_A0_03[7] = extraout_A0_03[7] & 1;
            extraout_A0_03[7] = extraout_A0_03[7] | 0x4e;
            *extraout_A0_03 = 0x36;
            return;
          }
          extraout_A0_02[7] = extraout_A0_02[7] & 1;
          extraout_A0_02[7] = extraout_A0_02[7] | 0x50;
          *extraout_A0_02 = 0x36;
          som_poe_na_fila();
          return;
        }
      }
    }
    else {
      som_poe_na_fila();
      extraout_A0_01[0x1e] = 0;
      extraout_A0_01[0x1f] = 0;
      extraout_A0_01[0x28] = 0;
      extraout_A0_01[0x29] = 0;
      extraout_A0_01[0x24] = 0;
      extraout_A0_01[0x25] = 0;
      extraout_A0_01[0x26] = 0;
      extraout_A0_01[0x27] = 0;
      extraout_A0_01[0xb] = 1;
      puVar4 = extraout_A0_01;
    }
  }
  else if ((extraout_A0[0xb] == 1) && (uVar2 == 4)) {
    extraout_A0[0x1e] = 0;
    extraout_A0[0x1f] = 0;
    extraout_A0[0x24] = 2;
    extraout_A0[0x25] = 0;
    extraout_A0[0x26] = 0xfffa;
    extraout_A0[0x27] = 0x8000;
    som_poe_na_fila();
    puVar4 = extraout_A0_00;
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24);
    }
  }
  if ((puVar4[0xf] & 0x100) == 0) {
    return;
  }
  puVar4[7] = puVar4[7] & 1;
  puVar4[7] = puVar4[7];
  *puVar4 = 2;
  *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) | 0x80;
  *(byte *)(puVar4 + 0x6f) = *(byte *)(puVar4 + 0x6f) & 0xfe;
  puVar4[0x67] = 0;
  puVar4[0x68] = 0;
  puVar4[0x1e] = 0;
  *(undefined1 *)((int)puVar4 + 0xd1) = *(undefined1 *)((int)puVar4 + 199);
  return;
}

/* 0x1B0BA ia42_chute_no_ar */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_chute_no_ar(void)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *puVar4;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  undefined2 *extraout_A0_01;
  ushort *extraout_A0_02;
  bool bVar5;
  
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0_02 + 0x59) != '\0') {
    *(char *)((int)extraout_A0_02 + 0x59) = *(char *)((int)extraout_A0_02 + 0x59) + -1;
    return;
  }
  puVar4 = extraout_A0_02;
  if ((extraout_A0_02[0xf] & 0x100) == 0) {
    if (extraout_A0_02[0xc] == 2) {
      _DAT_fffff800 = _DAT_fffff800 + 1;
      *(byte *)(extraout_A0_02 + 0x6f) = *(byte *)(extraout_A0_02 + 0x6f) | 1;
      *(undefined4 *)(extraout_A0_02 + 0x28) = *(undefined4 *)(extraout_A0_02 + 0x24);
      iVar1 = *(int *)(extraout_A0_02 + 0x26);
      *(int *)(extraout_A0_02 + 0x26) = *(int *)(extraout_A0_02 + 0x26) + 0x4000;
      iVar1 = iVar1 + *(int *)(extraout_A0_02 + 0x1e);
      *(int *)(extraout_A0_02 + 0x1e) = iVar1;
      if (iVar1 < 0) {
        uVar2 = *extraout_A0_02;
        if ((((uVar2 != 0x36) && (bVar5 = uVar2 < 0x36, uVar2 != 0x36)) &&
            (alvo_mais_proximo(), puVar4 = extraout_A0_00, !bVar5)) &&
           ((unaff_D3w < 9 && (unaff_D2w < 0x65)))) {
          bVar3 = *(byte *)((int)extraout_A0_00 + 0xbf);
          *(byte *)((int)extraout_A0_00 + 0xbf) = bVar3 & 0xfd;
          if (((bVar3 & 2) == 0) &&
             ((unaff_D2w < 0x5b && ((*(byte *)((int)extraout_A0_00 + 0xbf) & 1) != 0)))) {
            som_poe_na_fila();
            extraout_A0_01[7] = extraout_A0_01[7] & 1;
            extraout_A0_01[7] = extraout_A0_01[7] | 0x4e;
            *extraout_A0_01 = 0x36;
            return;
          }
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0x50;
          *extraout_A0_00 = 0x36;
          som_poe_na_fila();
          return;
        }
      }
      else {
        som_poe_na_fila();
        extraout_A0[0x1e] = 0;
        extraout_A0[0x1f] = 0;
        extraout_A0[0x28] = 0;
        extraout_A0[0x29] = 0;
        extraout_A0[0x24] = 0;
        extraout_A0[0x25] = 0;
        extraout_A0[0x26] = 0;
        extraout_A0[0x27] = 0;
        extraout_A0[0xb] = 1;
        puVar4 = extraout_A0;
      }
    }
    if ((puVar4[0xf] & 0x100) == 0) {
      return;
    }
  }
  puVar4[7] = puVar4[7] & 1;
  puVar4[7] = puVar4[7];
  *puVar4 = 2;
  *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) | 0x80;
  *(byte *)(puVar4 + 0x6f) = *(byte *)(puVar4 + 0x6f) & 0xfe;
  puVar4[0x67] = 0;
  puVar4[0x68] = 0;
  puVar4[0x1e] = 0;
  *(undefined1 *)((int)puVar4 + 0xd1) = *(undefined1 *)((int)puVar4 + 199);
  return;
}

/* 0x1B0F0 ia42_chute_flamejante */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_chute_flamejante(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined4 *puVar4;
  
  sVar3 = *(short *)(in_A0 + 0xd0) + -1;
  *(short *)(in_A0 + 0xd0) = sVar3;
  if (sVar3 < 0) {
    *(undefined2 *)(in_A0 + 0xd0) = 0;
  }
  if (*(short *)(in_A0 + 0xd0) == 1) {
    uRamfffffa40 = uRamfffffac0;
    _DAT_fffffa44 = uRamfffffac4;
    _DAT_fffffa48 = uRamfffffac8;
    _DAT_fffffa4c = uRamfffffacc;
    _DAT_fffffa50 = uRamfffffad0;
    _DAT_fffffa54 = uRamfffffad4;
    _DAT_fffffa58 = uRamfffffad8;
    _DAT_fffffa5c = uRamfffffadc;
    uRamfffffa60 = uRamfffffae0;
    uRamfffffa64 = uRamfffffae4;
    uRamfffffa68 = uRamfffffae8;
    uRamfffffa6c = uRamfffffaec;
    _DAT_fffffa70 = uRamfffffaf0;
    _DAT_fffffa74 = uRamfffffaf4;
    _DAT_fffffa78 = uRamfffffaf8;
    _DAT_fffffa7c = uRamfffffafc;
    DAT_fffff500 = 1;
  }
  rotina_1B382();
  if ((((*(byte *)(extraout_A0 + 0x58) & 2) != 0) && ((*(byte *)(extraout_A0 + 0xbf) & 1) == 0)) &&
     (*(short *)(extraout_A0 + 0xd0) == 0)) {
    uRamfffffac0 = uRamfffffa40;
    uRamfffffac4 = _DAT_fffffa44;
    uRamfffffac8 = _DAT_fffffa48;
    uRamfffffacc = _DAT_fffffa4c;
    uRamfffffad0 = _DAT_fffffa50;
    uRamfffffad4 = _DAT_fffffa54;
    uRamfffffad8 = _DAT_fffffa58;
    uRamfffffadc = _DAT_fffffa5c;
    uRamfffffae0 = uRamfffffa60;
    uRamfffffae4 = uRamfffffa64;
    uRamfffffae8 = uRamfffffa68;
    uRamfffffaec = uRamfffffa6c;
    uRamfffffaf0 = _DAT_fffffa70;
    uRamfffffaf4 = _DAT_fffffa74;
    uRamfffffaf8 = _DAT_fffffa78;
    uRamfffffafc = _DAT_fffffa7c;
    sVar3 = 0xf;
    puVar4 = (undefined4 *)0xfffffa40;
    do {
      *puVar4 = 0xeee0eee;
      sVar3 = sVar3 + -1;
      puVar4 = puVar4 + 1;
    } while (sVar3 != -1);
    DAT_fffff500 = 1;
    *(undefined2 *)(extraout_A0 + 0xd0) = 5;
  }
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0xfe;
    extraout_A0_00[0x67] = 0;
    extraout_A0_00[0x68] = 0;
    extraout_A0_00[0x1e] = 0;
    *(undefined1 *)((int)extraout_A0_00 + 0xd1) = *(undefined1 *)((int)extraout_A0_00 + 199);
    return;
  }
  uVar2 = extraout_A0_00[0xc];
  if (uVar2 < 7) {
    if (((uVar2 == 5) || (uVar2 == 4)) || ((uVar2 == 3 || (uVar2 == 2)))) {
      *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
      iVar1 = *(int *)(extraout_A0_00 + 0x26);
      *(int *)(extraout_A0_00 + 0x26) = *(int *)(extraout_A0_00 + 0x26) + 0x4000;
      iVar1 = iVar1 + *(int *)(extraout_A0_00 + 0x1e);
      *(int *)(extraout_A0_00 + 0x1e) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
        *(undefined4 *)(extraout_A0_00 + 0x28) = 0;
        *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
        *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
        extraout_A0_00[0xb] = 1;
      }
    }
  }
  else {
    *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
    iVar1 = *(int *)(extraout_A0_00 + 0x5d) + *(int *)(extraout_A0_00 + 0x24);
    *(int *)(extraout_A0_00 + 0x24) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
    }
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0_00 + 0x28) = -*(int *)(extraout_A0_00 + 0x28);
    }
  }
  if (extraout_A0_00[0xb] == 1) {
    if (extraout_A0_00[0xc] == 9) {
      extraout_A0_00[0x2e] = 0x1c;
    }
    else if (extraout_A0_00[0xc] == 6) {
      *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0x8000;
      *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
      if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
        *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24);
      }
    }
  }
  return;
}

/* 0x1B26E ia42_atingido */
void ia42_atingido(void)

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

/* 0x1B272 ia42_especial */
void ia42_especial(void)

{
  undefined2 *extraout_A0;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x5c) = 2;
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
  return;
}

/* 0x1B294 ia42_salto_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia42_salto_b(void)

{
  int iVar1;
  short sVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar3;
  
  rotina_1B382();
  rotina_2577C();
  rotina_2598A();
  sVar2 = extraout_A0[0xc];
  if (sVar2 == 6) {
    if (extraout_A0[0xb] == 1) {
      extraout_A0[0x1e] = 0;
      return;
    }
  }
  else {
    if (sVar2 != 4) {
      puVar3 = extraout_A0;
      if (sVar2 == 3) {
        if ((-1 < (short)extraout_A0[0x26]) && (-0x30 < (short)extraout_A0[0x1e])) {
          extraout_A0[0xb] = 0;
        }
        if ((((extraout_A0[7] & 0xfffe) != 0x4e) &&
            (alvo_mais_proximo(), puVar3 = extraout_A0_00, unaff_D3w < 9)) && (unaff_D2w < 0x5a)) {
          som_poe_na_fila();
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 0x4e;
          puVar3 = extraout_A0_01;
        }
      }
      else if (sVar2 != 2) {
        if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
          return;
        }
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7];
        *extraout_A0 = 2;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
        *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
        extraout_A0[0x67] = 0;
        extraout_A0[0x68] = 0;
        extraout_A0[0x1e] = 0;
        *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)((int)extraout_A0 + 199);
        return;
      }
      *(byte *)(puVar3 + 0x6f) = *(byte *)(puVar3 + 0x6f) | 1;
      puVar3[0xb] = puVar3[0xb] + 1;
      *(undefined4 *)(puVar3 + 0x28) = *(undefined4 *)(puVar3 + 0x24);
      iVar1 = *(int *)(puVar3 + 0x26);
      *(int *)(puVar3 + 0x26) = *(int *)(puVar3 + 0x59) + *(int *)(puVar3 + 0x26);
      iVar1 = iVar1 + *(int *)(puVar3 + 0x1e);
      *(int *)(puVar3 + 0x1e) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(puVar3 + 0x1e) = 0;
        *(undefined4 *)(puVar3 + 0x28) = 0;
        *(undefined4 *)(puVar3 + 0x24) = 0;
        *(undefined4 *)(puVar3 + 0x26) = 0;
        puVar3[0xb] = 1;
      }
      return;
    }
    *(undefined4 *)(extraout_A0 + 0x24) = _UNK_0001b288;
    *(undefined4 *)(extraout_A0 + 0x26) = _UNK_0001b28c;
    *(undefined4 *)(extraout_A0 + 0x59) = _UNK_0001b290;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
      return;
    }
  }
  return;
}

/* 0x1B382 rotina_1B382 */
void rotina_1B382(void)

{
  colisao_golpe_b();
  return;
}

/* 0x1B38A ia42_morrendo */
void ia42_morrendo(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar3;
  
  if ((*(byte *)(in_A0 + 0xbf) & 1) != 0) {
    if (*(short *)(in_A0 + 0xae) == 0) {
      *(undefined2 *)(in_A0 + 0xd0) = 0x1e;
      *(undefined2 *)(in_A0 + 0xae) = 1;
    }
    sVar2 = *(short *)(in_A0 + 0xd0) + -1;
    *(short *)(in_A0 + 0xd0) = sVar2;
    if (sVar2 < 0) {
      *(undefined2 *)(in_A0 + 0xd0) = 200;
      DAT_00ff8818 = 1;
    }
  }
  *(undefined2 *)(in_A0 + 0xce) = 0x50;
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
       (((rotina_2447C(), !bVar3 || ((*(byte *)(extraout_A0_00 + 0x89) & 0x10) == 0)) ||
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
    bVar3 = false;
    if (-1 < *(short *)(in_A0 + 0x3c)) {
      rotina_2447C();
      if (bVar3) {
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

/* 0x1B3C4 ia42_morto */
void ia42_morto(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  DAT_fffff508 = 1;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  if ((*(byte *)((int)in_A0 + 0xbf) & 1) == 0) {
    in_A0[0x67] = 0;
    in_A0[0x68] = 0x50;
    *in_A0 = 0x58;
    return;
  }
  sVar1 = in_A0[0x67] + -1;
  in_A0[0x67] = sVar1;
  if (sVar1 < 0) {
    DAT_fffff60d = 1;
  }
  return;
}

/* 0x1B3FC ia42_vai_embora */
void ia42_vai_embora(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x0001b404. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001b408 + *(short *)(&UNK_0001b408 + *(short *)(in_A0 + 0xce))))();
  return;
}
