/* IA: tipo 34 (trator)
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/23_ia_trator_34.asm */

/* 0x27400 obj_34_tipo_34 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_34_tipo_34(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2740e))();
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

/* 0x27442 ia34_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_entrada(void)

{
  undefined2 *extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if ((bool)in_CF) {
    return;
  }
  extraout_A0[0x50] = 0;
  *unaff_A2 = 0x18;
  unaff_A2[7] = 0x24;
  *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
  *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x80;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xfb;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x20);
  *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x22);
  unaff_A2[0x38] = (short)extraout_A0;
  unaff_A2[5] = 0;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
  unaff_A2[5] = extraout_A0[5];
  unaff_A2[6] = extraout_A0[6];
  *(undefined4 *)(unaff_A2 + 0x1c) = 0;
  *(undefined4 *)(unaff_A2 + 0x1e) = 0xffe00000;
  unaff_A2[0x18] = 0x20;
  extraout_A0[0x18] = 0x20;
  extraout_A0[8] = 0xffff;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  *(byte *)(extraout_A0 + 5) = *(byte *)(extraout_A0 + 5) | 0x80;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(undefined4 *)(extraout_A0 + 0x1c) = 0x200000;
  *(undefined4 *)(extraout_A0 + 0x1e) = 0xffe00000;
  *extraout_A0 = 0x10;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 0x10;
  extraout_A0[0x4a] = 0x3c;
  extraout_A0[0x60] = 0;
  extraout_A0[0x2e] = 0;
  extraout_A0[0x61] = 0;
  extraout_A0[0x62] = 0;
  extraout_A0[99] = 300;
  _DAT_00ff88a4 = *(undefined4 *)(extraout_A0 + 0x28);
  _DAT_00ff88a8 = *(undefined4 *)(extraout_A0 + 0x20);
  rotina_27866();
  return;
}

/* 0x2752C ia34_nada */
void ia34_nada(void)

{
  return;
}

/* 0x2752E ia34_chega */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_chega(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x4a] + -1;
  in_A0[0x4a] = sVar1;
  if (sVar1 == 0) {
    *in_A0 = 2;
    *(undefined4 *)(in_A0 + 0x26) = 0xc000;
    *(undefined4 *)(in_A0 + 0x24) = *(undefined4 *)(&UNK_00027556 + (short)(_DAT_fffffb14 * 2));
  }
  return;
}

/* 0x2756A ia34_dirige_ate_o_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_dirige_ate_o_jogador(void)

{
  short sVar1;
  ushort uVar2;
  int in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *puVar3;
  undefined2 *extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *unaff_A2;
  bool bVar4;
  
  if (*(short *)(in_A0 + 0xc4) == 0) {
    sVar1 = *(short *)(in_A0 + 0xc6) + -1;
    *(short *)(in_A0 + 0xc6) = sVar1;
    if (sVar1 != 0) {
      _DAT_00ff88a4 = *(undefined4 *)(in_A0 + 0x50);
      _DAT_00ff88a8 = *(undefined4 *)(in_A0 + 0x40);
      rotina_27866();
      return;
    }
    *(undefined1 *)(in_A0 + 0xc4) = 0xff;
  }
  bVar4 = false;
  rotina_2796E();
  if (bVar4) {
    rotina_2799E();
    if (bVar4) {
      _DAT_00ff88a4 = 0;
      *extraout_A0 = 0x16;
      return;
    }
  }
  rotina_27896(0x27514);
  if ((*(short *)(extraout_A0_00 + 0xc2) != 0) && ((ushort)-*(short *)(extraout_A0_00 + 0x48) < 7))
  {
    *(int *)(extraout_A0_00 + 0x48) = *(int *)(extraout_A0_00 + 0x48) + -0x200;
  }
  if ((*(short *)(extraout_A0_00 + 0xc2) == 0) && ((*(byte *)(extraout_A0_00 + 0x58) & 4) != 0)) {
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0x7f;
    som_poe_na_fila();
    *(byte *)((int)extraout_A0_06 + 0x6f) = *(byte *)((int)extraout_A0_06 + 0x6f) & 1;
    *(byte *)(extraout_A0_06 + 0x2c) = *(byte *)(extraout_A0_06 + 0x2c) & 0xfb;
    *(byte *)(extraout_A0_06 + 0x2c) = *(byte *)(extraout_A0_06 + 0x2c) & 0xdf;
    extraout_A0_06[8] = 0xffff;
    *extraout_A0_06 = 4;
    extraout_A0_06[7] = extraout_A0_06[7] & 1;
    extraout_A0_06[7] = extraout_A0_06[7] | 0x10;
    extraout_A0_06[0x4b] = 0x3c;
    return;
  }
  *(undefined4 *)(extraout_A0_00 + 0x50) = *(undefined4 *)(extraout_A0_00 + 0x48);
  *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0xfd;
  colisao_golpe_b();
  bVar4 = (*(byte *)(extraout_A0_01 + 0x58) & 2) == 0;
  if (bVar4) {
    rotina_26270();
    puVar3 = extraout_A0_02;
    if (bVar4) {
      uVar2 = rotina_23C74();
      if (uVar2 < 0x1d1) {
        colisao_agarrao();
        if ((*(byte *)(extraout_A0_03 + 0x2c) & 2) != 0) {
          bVar4 = *(ushort *)((short)extraout_A0_03[0x2f] + 0xc) < 0xb0;
          if (*(ushort *)((short)extraout_A0_03[0x2f] + 0xc) != 0xb0) {
            extraout_A0_03[7] = 4;
            *extraout_A0_03 = 0xc;
            return;
          }
          aloca_efeito();
          if (bVar4) {
            return;
          }
          som_poe_na_fila();
          extraout_A0_05[0x51] = (short)unaff_A2;
          *(byte *)(extraout_A0_05 + 0x2c) = *(byte *)(extraout_A0_05 + 0x2c) & 0x7f;
          extraout_A0_05[7] = extraout_A0_05[7] & 1;
          extraout_A0_05[7] = extraout_A0_05[7] | 0x12;
          *extraout_A0_05 = 0xe;
          unaff_A2[6] = 0x124;
          *unaff_A2 = 2;
          *(undefined1 *)(unaff_A2 + 0x39) = 2;
          *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_05 + 0x20);
          unaff_A2[0x20] = unaff_A2[0x20] + 0x80;
          *(undefined4 *)(unaff_A2 + 0x22) = 0xe00000;
          *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
          unaff_A2[0x1e] = 0xfee0;
          DAT_00ff881d = 1;
          *(undefined4 *)(extraout_A0_05 + 0x28) = 0;
          _DAT_00ff88a4 = 0;
          return;
        }
      }
      return;
    }
  }
  else {
    som_poe_na_fila();
    puVar3 = extraout_A0_04;
  }
  *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0xfd;
  puVar3[7] = 6;
  *puVar3 = 0xc;
  return;
}

/* 0x27766 ia34_atingido */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_atingido(void)

{
  undefined4 uVar1;
  undefined2 *extraout_A0;
  
  rotina_27896(0x27514);
  uVar1 = *(undefined4 *)(extraout_A0 + 0x26);
  if (0x147 < (ushort)(extraout_A0[0x20] - _DAT_fffff710)) {
    uVar1 = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = uVar1;
  return;
}

/* 0x277AC ia34_vira_o_rosto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_vira_o_rosto(void)

{
  uint uVar1;
  undefined2 *extraout_A0;
  
  rotina_27896(0x27514);
  uVar1 = *(uint *)(extraout_A0 + 0x26);
  if (0x147 < (ushort)(extraout_A0[0x20] - _DAT_fffff710)) {
    uVar1 = uVar1 & 0xffff0000;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
  }
  *(uint *)(extraout_A0 + 0x28) = uVar1;
  return;
}

/* 0x277E6 ia34_trator_bate */
void ia34_trator_bate(void)

{
  undefined2 *extraout_A0;
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0xa2);
  if (*(short *)(in_A0 + 0xc0) == 0) {
    if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
      *(short *)(iVar1 + 0x48) = *(short *)(iVar1 + 0x48) + 1;
      *(short *)(in_A0 + 0xc0) = *(short *)(in_A0 + 0xc0) + 1;
      *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
      *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 2;
      return;
    }
  }
  else if (0xff85 < *(ushort *)(iVar1 + 0x3c)) {
    *(short *)(iVar1 + 0x48) = *(short *)(iVar1 + 0x48) + 1;
    *(undefined1 *)(in_A0 + 0x6c) = 0;
    som_poe_na_fila();
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0xdf;
    extraout_A0[7] = 0x14;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0x1e;
    *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
    *extraout_A0 = 10;
    extraout_A0[0x20] = extraout_A0[0x20] + 0x80;
    extraout_A0[1] = extraout_A0[1] + 0x80;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    extraout_A0[0x46] = 2;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfff8c400;
    return;
  }
  return;
}

/* 0x27824 ia34_espera_jogador_vivo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia34_espera_jogador_vivo(void)

{
  undefined4 uVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *puVar2;
  undefined1 in_CF;
  
  rotina_2796E();
  puVar2 = extraout_A0;
  if ((bool)in_CF) {
    rotina_2799E();
    puVar2 = extraout_A0_00;
    if ((bool)in_CF) {
      rotina_27896(0x27514);
      uVar1 = 0;
      if ((ushort)(*(short *)(extraout_A0_01 + 0x40) - _DAT_fffff710) < 0x148) {
        uVar1 = 0x10000;
      }
      *(undefined4 *)(extraout_A0_01 + 0x50) = uVar1;
      return;
    }
  }
  *puVar2 = 2;
  return;
}

/* 0x27866 rotina_27866 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_27866(void)

{
  int iVar1;
  int in_A0;
  
  if (_DAT_fffff710 == 0) {
    return;
  }
  if (((ushort)(*(short *)(in_A0 + 0x40) - _DAT_fffff710) < 0xf0) &&
     (iVar1 = *(int *)(in_A0 + 0x50), iVar1 < 0)) {
    *(undefined4 *)(in_A0 + 0x50) = 0;
    _DAT_fffff70c = iVar1;
    return;
  }
  return;
}

/* 0x27896 rotina_27896 */
void rotina_27896(void)

{
  short sVar1;
  undefined2 unaff_D7w;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0xa0);
  *(short *)(in_A0 + 0xa0) = sVar1 + -1;
  if (sVar1 != 0) {
    return;
  }
  *(undefined2 *)(in_A0 + 0xa0) = unaff_D7w;
  som_poe_na_fila();
  return;
}

/* 0x278B0 ia34_atirado_do_trator */
void ia34_atirado_do_trator(void)

{
  int iVar1;
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
  }
  else {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
  }
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar1;
  if ((-1 < iVar1) && (-1 < *(short *)(in_A0 + 0x3c))) {
    som_poe_na_fila();
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    *extraout_A0 = 6;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 8;
    extraout_A0[0x31] = 0x1509;
    extraout_A0[0x46] = (short)extraout_A0[0x46] >> 1;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 4;
    *(undefined4 *)(extraout_A0 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xffffffff;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x16;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffe4000;
    return;
  }
  return;
}

/* 0x2793A ia34_trator */
void ia34_trator(void)

{
  int in_A0;
  short *psVar1;
  
  psVar1 = (short *)(int)*(short *)(in_A0 + 0x70);
  if ((0xb < *psVar1) || (*psVar1 < 5)) {
    *(undefined4 *)(in_A0 + 0x40) = *(undefined4 *)(psVar1 + 0x20);
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x40) + 0x80;
    *(undefined4 *)(in_A0 + 0x44) = *(undefined4 *)(psVar1 + 0x22);
    *(undefined4 *)(in_A0 + 2) = *(undefined4 *)(psVar1 + 1);
    *(undefined4 *)(in_A0 + 6) = *(undefined4 *)(psVar1 + 3);
  }
  return;
}

/* 0x2796E rotina_2796E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_2796E(void)

{
  undefined4 in_D0;
  
  if ((_DAT_ffffdf00 != 0) &&
     (((_DAT_ffffdf00 < 6 || ((10 < (short)_DAT_ffffdf00 && ((short)_DAT_ffffdf00 < 0x58)))) &&
      (_DAT_ffffdf5c == 0)))) {
    return in_D0;
  }
  return in_D0;
}

/* 0x2799E rotina_2799E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_2799E(void)

{
  undefined4 in_D0;
  
  if ((_DAT_ffffe000 != 0) &&
     (((_DAT_ffffe000 < 6 || ((10 < (short)_DAT_ffffe000 && ((short)_DAT_ffffe000 < 0x58)))) &&
      (_DAT_ffffe05c == 0)))) {
    return in_D0;
  }
  return in_D0;
}
