/* IA: Jet e Rocket
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/18_ia_jet_rocket_44.asm */

/* 0x1F07E obj_44_jet */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_44_jet(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x1f08c))();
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

/* 0x1F13C ia44_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia44_entrada(void)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  uint uVar4;
  short sVar6;
  byte bVar8;
  byte bVar9;
  undefined4 uVar5;
  undefined2 uVar7;
  ushort extraout_D1w;
  ushort uVar10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  short *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 *extraout_A0_09;
  undefined2 *extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *extraout_A0_12;
  int extraout_A0_13;
  undefined2 *extraout_A0_14;
  undefined2 *puVar11;
  short *extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  short *extraout_A0_26;
  short *extraout_A0_27;
  short *extraout_A0_28;
  int extraout_A0_29;
  short *psVar12;
  short *extraout_A0_30;
  int unaff_A2;
  short *psVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  
  if (_DAT_fffffb04 == 0) {
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xef;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0x7f;
    *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 0x80;
    *(undefined2 *)(in_A0 + 0xd0) = 0;
    *(undefined2 *)(in_A0 + 0xce) = 0;
    uVar4 = rotina_1F1CC();
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 8;
    *extraout_A0 = 0x54;
    return uVar4;
  }
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 8;
  rotina_1F1CC();
  extraout_A0_00[0x18] = 8;
  *(undefined4 *)(extraout_A0_00 + 0x48) = 0;
  *(undefined1 *)(extraout_A0_00 + 0x4a) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x1e) = 0xffe00000;
  if (extraout_A0_00[0x67] == 0) {
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 8;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
    *(undefined1 *)((int)extraout_A0_00 + 0x99) = 0;
    if (extraout_A0_00[6] == 0x44) {
      *(undefined1 *)((int)extraout_A0_00 + 0x9d) = 0;
      *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 4;
      *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 0x10;
      *extraout_A0_00 = 0x4e;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x48;
      som_poe_na_fila();
      *(int *)(extraout_A0_01 + 0x20) = _DAT_fffff710 + -0x800000;
      *(undefined4 *)(extraout_A0_01 + 0x24) = 0x80000;
      *(byte *)((int)extraout_A0_01 + 0xf) = *(byte *)((int)extraout_A0_01 + 0xf) | 1;
      *(undefined4 *)(extraout_A0_01 + 0x1e) = 0xff980000;
      *(undefined4 *)(extraout_A0_01 + 0x28) = *(undefined4 *)(extraout_A0_01 + 0x24);
      uVar10 = extraout_A0_01[0x20] - _DAT_fffff710;
      if (0x17f < (short)uVar10) {
        *extraout_A0_01 = 0x50;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7];
        *(byte *)((int)extraout_A0_01 + 0xf) = *(byte *)((int)extraout_A0_01 + 0xf) & 0xfe;
        uVar10 = _DAT_fffff710 + 0x110;
        extraout_A0_01[0x20] = uVar10;
        *(undefined4 *)(extraout_A0_01 + 0x1e) = 0xff000000;
        *(undefined4 *)(extraout_A0_01 + 0x26) = 0x20000;
      }
      return (uint)uVar10;
    }
    *(char *)((int)extraout_A0_00 + 0x99) = *(char *)((int)extraout_A0_00 + 0x99) + '\x01';
    *extraout_A0_00 = 0x34;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *(int *)(extraout_A0_00 + 0x20) = _DAT_fffff710 + -0x400000;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0x60000;
    *(byte *)((int)extraout_A0_00 + 0xf) = *(byte *)((int)extraout_A0_00 + 0xf) | 1;
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0xff980000;
    if (DAT_fffff60d == '\0') {
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0xef;
      *(uint *)(extraout_A0_00 + 0x20) = (uint)(ushort)(_DAT_fffff710 + 0x160) << 0x10;
      return 0;
    }
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x10;
    *extraout_A0_00 = 2;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
  }
  else {
    uVar10 = _DAT_fffff710 - 0x20;
    if (extraout_A0_00[0x67] != 1) {
      uVar10 = _DAT_fffff710 + 0x160;
    }
    *(uint *)(extraout_A0_00 + 0x20) = (uint)uVar10 << 0x10;
    *(undefined1 *)(extraout_A0_00 + 0x67) = 0x78;
    *extraout_A0_00 = 0x36;
    bVar2 = *(byte *)(extraout_A0_00 + 0x67) - 1;
    *(byte *)(extraout_A0_00 + 0x67) = bVar2;
    if (-1 < (int)((uint)bVar2 << 0x18)) {
      return 0;
    }
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0xfe;
    *extraout_A0_00 = 2;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    extraout_A0_00[0x67] = 0;
  }
  uVar4 = rotina_1F422();
  if (DAT_00ff8814 != '\0') {
    extraout_A0_02[0x30] = 0;
    *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0x7f;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x14;
    *extraout_A0_02 = 10;
    extraout_A0_02[0x46] = 2;
    extraout_A0_02[0x26] = -3;
    extraout_A0_02[0x27] = 0;
    extraout_A0_02[0x1b] = 0x7f;
    *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 0x80;
    if (*(char *)((int)extraout_A0_02 + 0x59) != '\0') {
      *(char *)((int)extraout_A0_02 + 0x59) = *(char *)((int)extraout_A0_02 + 0x59) + -1;
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0_02 + 0x6f) & 4) != 0) {
      if (extraout_A0_02[0x1e] < 0) {
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          extraout_A0_02[0x28] = extraout_A0_02[0x46] + extraout_A0_02[0x28];
        }
        else {
          extraout_A0_02[0x28] = extraout_A0_02[0x28] - extraout_A0_02[0x46];
        }
        uVar4 = *(uint *)(extraout_A0_02 + 0x26);
        *(uint *)(extraout_A0_02 + 0x1e) = uVar4 + *(int *)(extraout_A0_02 + 0x1e);
        iVar14 = *(int *)(extraout_A0_02 + 0x26) + 0x4000;
        *(int *)(extraout_A0_02 + 0x26) = iVar14;
        if (iVar14 < 0) {
          return uVar4;
        }
        if (extraout_A0_02[0x1e] < 0) {
          return uVar4;
        }
      }
      extraout_A0_02[0x1e] = 0;
      extraout_A0_02[0x1f] = 0;
      if ((*(byte *)(extraout_A0_02 + 0xf) & 1) != 0) {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x18;
        *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfb;
        *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 8;
        extraout_A0_02[0x24] = 0;
        extraout_A0_02[0x25] = 0x4000;
        extraout_A0_02[0x26] = 0;
        extraout_A0_02[0x27] = 0x2000;
        *(undefined1 *)(extraout_A0_02 + 0x4b) = 0;
      }
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0_02 + 0x6f) & 8) == 0) {
      if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
        extraout_A0_02[0x28] = extraout_A0_02[0x46] + extraout_A0_02[0x28];
      }
      else {
        extraout_A0_02[0x28] = extraout_A0_02[0x28] - extraout_A0_02[0x46];
      }
      uVar4 = *(uint *)(extraout_A0_02 + 0x26);
      *(uint *)(extraout_A0_02 + 0x1e) = uVar4 + *(int *)(extraout_A0_02 + 0x1e);
      *(int *)(extraout_A0_02 + 0x26) = *(int *)(extraout_A0_02 + 0x26) + 0x4000;
      if ((DAT_00ff8814 == '\0') && (0x44000 < *(int *)(extraout_A0_02 + 0x26))) {
        extraout_A0_02[0xb] = 1;
        *extraout_A0_02 = 0x18;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x1e;
        *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xef;
        *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0x7f;
        *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 0x80;
        extraout_A0_02[0x2e] = 0x32;
        return uVar4;
      }
      if (-1 < extraout_A0_02[0x1e]) {
        *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)extraout_A0_02 + 0x6f);
        *(byte *)((int)extraout_A0_02 + 0x6f) = bVar2 & 0x7f;
        psVar13 = extraout_A0_02;
        if ((bVar2 & 0x80) != 0) {
          DAT_00ff881d = 1;
          som_poe_na_fila();
          uVar10 = extraout_A0_15[0x1b];
          uVar4 = (uint)uVar10;
          extraout_A0_15[0x1b] = 0;
          bVar9 = (byte)uVar10;
          bVar2 = *(byte *)(extraout_A0_15 + 0x36);
          bVar8 = bVar2 - bVar9;
          *(byte *)(extraout_A0_15 + 0x36) = bVar8;
          psVar13 = extraout_A0_15;
          if (bVar2 < bVar9 || bVar8 == 0) {
            if (extraout_A0_15[0x45] == 0) {
              *(undefined1 *)(extraout_A0_15 + 0x2c) = 0;
              *extraout_A0_15 = 6;
              *(undefined1 *)((int)extraout_A0_15 + 0x89) = 0;
            }
            else {
              extraout_A0_15[0x45] = extraout_A0_15[0x45] + -1;
              *(char *)(extraout_A0_15 + 0x36) = *(char *)(extraout_A0_15 + 0x36) + '4';
              *(undefined1 *)((int)extraout_A0_15 + 0x6d) = 0x34;
            }
          }
        }
        *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 8;
        psVar13[0x31] = 0x1509;
        psVar13[0x46] = psVar13[0x46] >> 1;
        *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) | 4;
        psVar13[0x2a] = 0;
        psVar13[0x2b] = 0;
        psVar13[0x1e] = -1;
        psVar13[0x1f] = -1;
        psVar13[7] = psVar13[7] & 1;
        psVar13[7] = psVar13[7] | 0x16;
        psVar13[0x26] = -2;
        psVar13[0x27] = 0x4000;
        return uVar4;
      }
      if ((*(byte *)((int)extraout_A0_02 + 0x6f) & 0x80) != 0) {
        sVar6 = 5;
        psVar13 = (short *)&DAT_ffffe100;
        psVar12 = extraout_A0_02;
        do {
          if ((((psVar13 != psVar12) && (bVar16 = false, psVar13[0x2e] == 0)) &&
              ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)) &&
             (((uVar4 = rotina_11B18(), psVar12 = extraout_A0_26, bVar16 &&
               (bVar16 = psVar13 < (short *)(int)extraout_A0_26[0x30],
               psVar13 != (short *)(int)extraout_A0_26[0x30])) &&
              ((uVar4 = fora_da_tela(), psVar12 = extraout_A0_27, !bVar16 &&
               (uVar4 = rotina_26146(), psVar12 = extraout_A0_28, !bVar16)))))) {
            uVar1 = *(uint *)(psVar13 + 0x14);
            uVar4 = uVar1;
            if ((extraout_A0_28[0x20] <= (short)uVar1) &&
               (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_28[0x20] - (short)(uVar1 >> 0x10))))
            {
              uVar1 = *(uint *)(psVar13 + 0x16);
              uVar4 = uVar1;
              if ((extraout_A0_28[3] <= (short)uVar1) &&
                 (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_28[3] - (short)(uVar1 >> 0x10))))
              {
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_28 + 0xf) & 1) == 0) {
                  *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
                }
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 4;
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x40;
                psVar13[0x1b] = 0x10;
                psVar13[0xb] = psVar13[0xb] + 8;
                *(undefined1 *)((int)psVar13 + 0x59) = 8;
                if (*extraout_A0_28 == 10) {
                  extraout_A0_28[0xb] = extraout_A0_28[0xb] + 8;
                  *(undefined1 *)((int)extraout_A0_28 + 0x59) = 8;
                }
                uVar4 = som_do_golpe_por_dano();
                psVar13[0x30] = *(short *)(extraout_A0_29 + 0x60);
                psVar13[0x2f] = 0;
                return uVar4;
              }
            }
          }
          psVar13 = psVar13 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            iVar14 = -0x1480;
            sVar6 = 0xc;
            uVar15 = 0;
            do {
              if ((((*(byte *)(iVar14 + 0x5b) & 0x40) != 0) &&
                  ((*(byte *)(iVar14 + 0x58) & 0x80) != 0)) &&
                 (uVar4 = rotina_11B18(), (bool)uVar15)) {
                uVar10 = *(ushort *)(iVar14 + 0x28);
                uVar4 = (uint)uVar10;
                uVar15 = uVar10 < (ushort)extraout_A0_30[0x15];
                if ((short)uVar10 <= extraout_A0_30[0x15]) {
                  uVar10 = *(ushort *)(iVar14 + 0x2a);
                  uVar4 = (uint)uVar10;
                  uVar15 = uVar10 < (ushort)extraout_A0_30[0x14];
                  if (extraout_A0_30[0x14] <= (short)uVar10) {
                    uVar10 = *(ushort *)(iVar14 + 0x2c);
                    uVar4 = (uint)uVar10;
                    uVar15 = uVar10 < (ushort)extraout_A0_30[0x17];
                    if ((short)uVar10 <= extraout_A0_30[0x17]) {
                      uVar10 = *(ushort *)(iVar14 + 0x2e);
                      uVar4 = (uint)uVar10;
                      uVar15 = uVar10 < (ushort)extraout_A0_30[0x16];
                      if (extraout_A0_30[0x16] <= (short)uVar10) {
                        *(byte *)(iVar14 + 0x5a) = *(byte *)(iVar14 + 0x5a) | 0x20;
                        if (*extraout_A0_30 == 10) {
                          extraout_A0_30[0xb] = extraout_A0_30[0xb] + 6;
                          *(undefined1 *)((int)extraout_A0_30 + 0x59) = 6;
                        }
                        *(short *)(iVar14 + 0x60) = (short)extraout_A0_30;
                        return uVar4;
                      }
                    }
                  }
                }
              }
              iVar14 = iVar14 + 0x80;
              sVar6 = sVar6 + -1;
            } while (sVar6 != -1);
            return uVar4;
          }
        } while( true );
      }
      return uVar4;
    }
    if (*(char *)(extraout_A0_02 + 0x4b) == '\0') {
      if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
        *(undefined4 *)(extraout_A0_02 + 0x28) = *(undefined4 *)(extraout_A0_02 + 0x24);
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0_02 + 0x28) = -*(int *)(extraout_A0_02 + 0x28);
        }
        *(uint *)(extraout_A0_02 + 0x1e) =
             *(int *)(extraout_A0_02 + 0x1e) - *(uint *)(extraout_A0_02 + 0x26);
        return *(uint *)(extraout_A0_02 + 0x26);
      }
      *(char *)(extraout_A0_02 + 0x4b) = *(char *)(extraout_A0_02 + 0x4b) + '\x01';
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x34;
      return 0;
    }
    bVar2 = *(char *)(extraout_A0_02 + 0x4b) - 1;
    if (bVar2 != 0) {
      sVar6 = extraout_A0_02[0x68] + -1;
      extraout_A0_02[0x68] = sVar6;
      if (sVar6 != 0) {
        *(uint *)(extraout_A0_02 + 0x1e) =
             *(int *)(extraout_A0_02 + 0x1e) - *(uint *)(extraout_A0_02 + 0x26);
        return *(uint *)(extraout_A0_02 + 0x26);
      }
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7];
      *extraout_A0_02 = 2;
      *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) & 0xef;
      *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 0x80;
      *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xf7;
      extraout_A0_02[0x2e] = 0x1e;
      *(char *)(extraout_A0_02 + 0x4b) = *(char *)(extraout_A0_02 + 0x4b) + -2;
      return (uint)bVar2;
    }
    if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
      return 0;
    }
    *(char *)(extraout_A0_02 + 0x4b) = *(char *)(extraout_A0_02 + 0x4b) + '\x01';
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x36;
    extraout_A0_02[0x26] = 0;
    extraout_A0_02[0x27] = -0x8000;
    extraout_A0_02[0x68] = 0x10;
    return 0;
  }
  *(undefined1 *)((int)extraout_A0_02 + 0x95) = 0x14;
  uVar15 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar15) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001f49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_0001f4a0 +
                                      (short)(*(short *)(extraout_A0_03 + 0xce) * 2)) +
                      (int)(&UNK_0001f4a0 + (short)(*(short *)(extraout_A0_03 + 0xce) * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  iVar14 = extraout_A0_04;
  if ((bool)uVar15) {
LAB_0001f4f6:
    *(ushort *)(iVar14 + 0xe) = *(ushort *)(iVar14 + 0xe) & 1;
    *(undefined2 *)(iVar14 + 0xe) = *(undefined2 *)(iVar14 + 0xe);
    *(undefined4 *)(iVar14 + 0x54) = 0;
    *(undefined4 *)(iVar14 + 0x50) = 0;
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_07;
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_05 + 0xd0) = 2;
    bVar16 = false;
    sVar6 = direcao_mantendo_distancia();
    iVar14 = extraout_A0_06;
    if ((bVar16) || (sVar6 < 0)) goto LAB_0001f4f6;
    *(short *)(extraout_A0_06 + 0xd2) = sVar6;
    *(undefined2 *)(extraout_A0_06 + 0xd6) = 0xc;
    rotina_1F828();
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_08;
  }
  uVar10 = *(ushort *)(iVar14 + 0xd0);
  bVar16 = uVar10 == 0;
  uVar10 = uVar10 - 1;
  *(ushort *)(iVar14 + 0xd0) = uVar10;
  if (-1 < (int)((uint)uVar10 << 0x10)) {
    return uVar4;
  }
  fora_da_tela();
  puVar11 = extraout_A0_10;
  if (bVar16) {
rotina_23BCE:
    puVar11[0x67] = 4;
    uVar5 = aleatorio_mais_menos();
    *(short *)(extraout_A0_22 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_22 + 0xf6) + (char)uVar5);
    uVar7 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_23 + 0xd4) = uVar7;
    uVar5 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_24 + 0xf4) + (char)uVar5);
    *(short *)(extraout_A0_24 + 0xd0) = (short)uVar4;
    iVar14 = extraout_A0_24;
    goto LAB_00023b12;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  puVar11 = extraout_A0_11;
  if (!bVar16) {
    if (0xb8 < (ushort)uVar4) {
      extraout_A0_11[0x67] = 6;
      extraout_A0_11[0x6b] = 0x18;
      extraout_A0_11[0x68] = 0x1e;
      sVar6 = aleatorio_ate();
      uVar4 = (uint)(ushort)(sVar6 - 1U);
      *(ushort *)(extraout_A0_25 + 0xd4) = sVar6 - 1U;
      iVar14 = extraout_A0_25;
      goto LAB_00023b12;
    }
    if ((_DAT_ffffe100 != 6) && (DAT_fffff60d == '\0')) {
      if (extraout_A0_11[6] == 0x44) {
        if (*(char *)((int)extraout_A0_11 + 0xdf) != '\0') goto LAB_0001f67e;
      }
      else if (2 < *(byte *)((int)extraout_A0_11 + 0xdf)) {
LAB_0001f67e:
        if ((ushort)uVar4 < 0x10) goto LAB_0001f7e4;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) goto LAB_0001f6cc;
      if (extraout_A0_11[6] == 0x44) {
        if (*(char *)((int)extraout_A0_11 + 0xdf) != '\0') goto LAB_0001f6b2;
      }
      else if (2 < *(byte *)((int)extraout_A0_11 + 0xdf)) {
LAB_0001f6b2:
        if (unaff_D2w < 0x18) {
LAB_0001f7e4:
          extraout_A0_11[0x67] = 0;
          extraout_A0_11[0x68] = 0;
          *(undefined4 *)(extraout_A0_11 + 0x26) = 0x8000;
          extraout_A0_11[7] = extraout_A0_11[7] & 1;
          extraout_A0_11[7] = extraout_A0_11[7] | 6;
          *extraout_A0_11 = 0x28;
          return uVar4;
        }
      }
      if (extraout_A0_11[0x1e] != 0) {
        if (unaff_D2w < 200) {
          extraout_A0_11[7] = extraout_A0_11[7] & 0xfffe;
          extraout_A0_11[7] = extraout_D1w & 1 | extraout_A0_11[7];
          if (100 < unaff_D2w) {
            extraout_A0_11[0x67] = 0;
            extraout_A0_11[0x68] = 0;
            *(undefined4 *)(extraout_A0_11 + 0x26) = 0x10000;
            extraout_A0_11[7] = extraout_A0_11[7] & 1;
            extraout_A0_11[7] = extraout_A0_11[7] | 6;
            *extraout_A0_11 = 0x24;
            return uVar4;
          }
          if (*(char *)((int)extraout_A0_11 + 0xdf) != '\0') {
            extraout_A0_11[0x67] = 0;
            extraout_A0_11[0x68] = 0x1e;
            *(uint *)(extraout_A0_11 + 0x51) = (uint)(ushort)(unaff_D2w + 0x20) * -0x10000;
            if (-1 < (short)extraout_A0_11[0x1e]) {
              *(undefined4 *)(extraout_A0_11 + 0x1e) = 0xffffffff;
            }
            uVar4 = (uint)(ushort)extraout_A0_11[6];
            if (extraout_A0_11[6] == 0x44) {
              uVar4 = aleatorio();
              puVar11 = extraout_A0_14;
              if (0xaf < (byte)uVar4) {
                if ((byte)uVar4 < 0xe0) {
                  extraout_A0_14[7] = extraout_A0_14[7] & 1;
                  extraout_A0_14[7] = extraout_A0_14[7] | 10;
                  *extraout_A0_14 = 0x38;
                  return uVar4;
                }
                *(byte *)(extraout_A0_14 + 0x4b) = *(byte *)(extraout_A0_14 + 0x4b) | 4;
              }
            }
            puVar11[7] = puVar11[7] & 1;
            puVar11[7] = puVar11[7] | 10;
            *puVar11 = 0x1e;
            return uVar4;
          }
        }
        extraout_A0_11[0x67] = 8;
        extraout_A0_11[0x6b] = 0x10;
        uVar10 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar10 = (ushort)DAT_fffff608;
        }
        extraout_A0_11[0x69] = (uVar10 & 2) * 2;
        sVar6 = aleatorio_ate();
        *(ushort *)(extraout_A0_13 + 0xd0) = sVar6 + 0xfU;
        return (uint)(ushort)(sVar6 + 0xfU);
      }
LAB_0001f6cc:
      if ((((0x2f < *(byte *)(extraout_A0_11 + 0x36)) && (extraout_A0_11[6] == 0x44)) &&
          (*(char *)(extraout_A0_11 + 0x4c) == '\0')) && (uVar4 = aleatorio(), (byte)uVar4 < 0x10))
      {
        extraout_A0_12[7] = extraout_A0_12[7] & 1;
        extraout_A0_12[7] = extraout_A0_12[7] | 0x3c;
        *extraout_A0_12 = 0x44;
        extraout_A0_12[0x68] = 0x1c00;
        *(undefined1 *)(extraout_A0_12 + 0x4c) = 5;
        return uVar4;
      }
      uVar4 = sorteia_tatica();
      return uVar4;
    }
    bVar8 = aleatorio_ate();
    bVar2 = bVar8 - *(byte *)(extraout_A0_09 + 0x70);
    puVar11 = extraout_A0_09;
    if (*(byte *)(extraout_A0_09 + 0x70) <= bVar8) {
      bVar8 = bVar2 - *(byte *)((int)extraout_A0_09 + 0xe1);
      if (bVar2 < *(byte *)((int)extraout_A0_09 + 0xe1)) {
        extraout_A0_09[0x67] = 1;
        uVar5 = aleatorio_mais_menos();
        *(short *)(extraout_A0_17 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_17 + 0xea) + (char)uVar5
                            );
        uVar7 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_18 + 0xd2) = uVar7;
        uVar5 = aleatorio_mais_menos();
        uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_19 + 0xe8) + (char)uVar5);
        *(short *)(extraout_A0_19 + 0xd0) = (short)uVar4;
        iVar14 = extraout_A0_19;
        goto LAB_00023b12;
      }
      bVar2 = bVar8 - *(byte *)(extraout_A0_09 + 0x71);
      if (*(byte *)(extraout_A0_09 + 0x71) <= bVar8) {
        bVar8 = bVar2 - *(byte *)((int)extraout_A0_09 + 0xe3);
        if (bVar2 < *(byte *)((int)extraout_A0_09 + 0xe3)) {
          extraout_A0_09[0x67] = 3;
          uVar5 = aleatorio_mais_menos();
          *(short *)(extraout_A0_20 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar5 >> 8),
                               *(char *)(extraout_A0_20 + 0xf1) + (char)uVar5);
          uVar5 = aleatorio_mais_menos();
          uVar3 = (undefined3)((uint)uVar5 >> 8);
          *(short *)(extraout_A0_21 + 0xd4) =
               (short)CONCAT31(uVar3,*(char *)(extraout_A0_21 + 0xef) + (char)uVar5);
          uVar4 = CONCAT31(uVar3,*(undefined1 *)(extraout_A0_21 + 0xf3));
          *(short *)(extraout_A0_21 + 0xd6) = (short)uVar4;
          iVar14 = extraout_A0_21;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_09 + 0x72) <= bVar8) {
          return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_09 + 0x72));
        }
      }
      goto rotina_23BCE;
    }
  }
  puVar11[0x67] = 0;
  uVar5 = aleatorio_mais_menos();
  uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_16 + 0xe6) + (char)uVar5);
  *(short *)(extraout_A0_16 + 0xd0) = (short)uVar4;
  iVar14 = extraout_A0_16;
LAB_00023b12:
  if (*(short *)(iVar14 + 0xc) == 0x36) {
    uVar4 = (uint)*(ushort *)(iVar14 + 0xae);
    *(short *)(iVar14 + 0xd6) = *(ushort *)(iVar14 + 0xae) + *(short *)(iVar14 + 0xd6);
  }
  return uVar4;
}

/* 0x1F1CC rotina_1F1CC */
void rotina_1F1CC(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  undefined *puVar4;
  
  uVar1 = (ushort)*(byte *)(in_A0 + 0xdf);
  if (9 < *(byte *)(in_A0 + 0xdf)) {
    uVar1 = 9;
  }
  sVar2 = 0x1f;
  puVar3 = (undefined1 *)(in_A0 + 0xe0);
  puVar4 = &UNK_0001f1f0 + (short)(uVar1 << 5);
  do {
    *puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x1F422 rotina_1F422 */
void rotina_1F422(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  undefined *puVar4;
  
  sVar2 = *(short *)(in_A0 + 0x9a) + -1;
  *(short *)(in_A0 + 0x9a) = sVar2;
  if (sVar2 < 0) {
    *(undefined2 *)(in_A0 + 0x9a) = 0x100;
    *(byte *)(in_A0 + 0x9c) = *(byte *)(in_A0 + 0x9c) ^ 1;
    if ((*(byte *)(in_A0 + 0x9c) & 1) == 0) {
      uVar1 = (ushort)*(byte *)(in_A0 + 0xdf);
      if (9 < *(byte *)(in_A0 + 0xdf)) {
        uVar1 = 9;
      }
      sVar2 = 0x1f;
      puVar3 = (undefined1 *)(in_A0 + 0xe0);
      puVar4 = &UNK_0001f1f0 + (short)(uVar1 << 5);
      do {
        *puVar3 = *puVar4;
        sVar2 = sVar2 + -1;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (sVar2 != -1);
      return;
    }
    *(undefined4 *)(in_A0 + 0xfc) = 4;
    *(ushort *)(in_A0 + 0x9a) =
         (ushort)(byte)(&UNK_0001f458)[(short)(ushort)*(byte *)(in_A0 + 0xdf)] << 4;
  }
  return;
}

/* 0x1F464 ia44_decide_e_voa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia44_decide_e_voa(void)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  uint uVar4;
  short sVar6;
  byte bVar8;
  byte bVar9;
  undefined4 uVar5;
  undefined2 uVar7;
  ushort extraout_D1w;
  ushort uVar10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *puVar11;
  short *extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  short *extraout_A0_23;
  short *extraout_A0_24;
  short *extraout_A0_25;
  int extraout_A0_26;
  short *psVar12;
  short *extraout_A0_27;
  int unaff_A2;
  short *psVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  
  uVar4 = rotina_1F422();
  if (DAT_00ff8814 != '\0') {
    extraout_A0[0x30] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    *extraout_A0 = 10;
    extraout_A0[0x46] = 2;
    extraout_A0[0x26] = -3;
    extraout_A0[0x27] = 0;
    extraout_A0[0x1b] = 0x7f;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
      *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) != 0) {
      if (extraout_A0[0x1e] < 0) {
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
          extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
        }
        else {
          extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
        }
        uVar4 = *(uint *)(extraout_A0 + 0x26);
        *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
        iVar14 = *(int *)(extraout_A0 + 0x26) + 0x4000;
        *(int *)(extraout_A0 + 0x26) = iVar14;
        if (iVar14 < 0) {
          return uVar4;
        }
        if (extraout_A0[0x1e] < 0) {
          return uVar4;
        }
      }
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x18;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 8;
        extraout_A0[0x24] = 0;
        extraout_A0[0x25] = 0x4000;
        extraout_A0[0x26] = 0;
        extraout_A0[0x27] = 0x2000;
        *(undefined1 *)(extraout_A0 + 0x4b) = 0;
      }
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 8) == 0) {
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
      }
      else {
        extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
      }
      uVar4 = *(uint *)(extraout_A0 + 0x26);
      *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
      *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
      if ((DAT_00ff8814 == '\0') && (0x44000 < *(int *)(extraout_A0 + 0x26))) {
        extraout_A0[0xb] = 1;
        *extraout_A0 = 0x18;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x1e;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
        extraout_A0[0x2e] = 0x32;
        return uVar4;
      }
      if (-1 < extraout_A0[0x1e]) {
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)extraout_A0 + 0x6f);
        *(byte *)((int)extraout_A0 + 0x6f) = bVar2 & 0x7f;
        psVar13 = extraout_A0;
        if ((bVar2 & 0x80) != 0) {
          DAT_00ff881d = 1;
          som_poe_na_fila();
          uVar10 = extraout_A0_12[0x1b];
          uVar4 = (uint)uVar10;
          extraout_A0_12[0x1b] = 0;
          bVar9 = (byte)uVar10;
          bVar2 = *(byte *)(extraout_A0_12 + 0x36);
          bVar8 = bVar2 - bVar9;
          *(byte *)(extraout_A0_12 + 0x36) = bVar8;
          psVar13 = extraout_A0_12;
          if (bVar2 < bVar9 || bVar8 == 0) {
            if (extraout_A0_12[0x45] == 0) {
              *(undefined1 *)(extraout_A0_12 + 0x2c) = 0;
              *extraout_A0_12 = 6;
              *(undefined1 *)((int)extraout_A0_12 + 0x89) = 0;
            }
            else {
              extraout_A0_12[0x45] = extraout_A0_12[0x45] + -1;
              *(char *)(extraout_A0_12 + 0x36) = *(char *)(extraout_A0_12 + 0x36) + '4';
              *(undefined1 *)((int)extraout_A0_12 + 0x6d) = 0x34;
            }
          }
        }
        *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 8;
        psVar13[0x31] = 0x1509;
        psVar13[0x46] = psVar13[0x46] >> 1;
        *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) | 4;
        psVar13[0x2a] = 0;
        psVar13[0x2b] = 0;
        psVar13[0x1e] = -1;
        psVar13[0x1f] = -1;
        psVar13[7] = psVar13[7] & 1;
        psVar13[7] = psVar13[7] | 0x16;
        psVar13[0x26] = -2;
        psVar13[0x27] = 0x4000;
        return uVar4;
      }
      if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
        sVar6 = 5;
        psVar13 = (short *)&DAT_ffffe100;
        psVar12 = extraout_A0;
        do {
          if ((((psVar13 != psVar12) && (bVar16 = false, psVar13[0x2e] == 0)) &&
              ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)) &&
             (((uVar4 = rotina_11B18(), psVar12 = extraout_A0_23, bVar16 &&
               (bVar16 = psVar13 < (short *)(int)extraout_A0_23[0x30],
               psVar13 != (short *)(int)extraout_A0_23[0x30])) &&
              ((uVar4 = fora_da_tela(), psVar12 = extraout_A0_24, !bVar16 &&
               (uVar4 = rotina_26146(), psVar12 = extraout_A0_25, !bVar16)))))) {
            uVar1 = *(uint *)(psVar13 + 0x14);
            uVar4 = uVar1;
            if ((extraout_A0_25[0x20] <= (short)uVar1) &&
               (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[0x20] - (short)(uVar1 >> 0x10))))
            {
              uVar1 = *(uint *)(psVar13 + 0x16);
              uVar4 = uVar1;
              if ((extraout_A0_25[3] <= (short)uVar1) &&
                 (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[3] - (short)(uVar1 >> 0x10))))
              {
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_25 + 0xf) & 1) == 0) {
                  *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
                }
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 4;
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x40;
                psVar13[0x1b] = 0x10;
                psVar13[0xb] = psVar13[0xb] + 8;
                *(undefined1 *)((int)psVar13 + 0x59) = 8;
                if (*extraout_A0_25 == 10) {
                  extraout_A0_25[0xb] = extraout_A0_25[0xb] + 8;
                  *(undefined1 *)((int)extraout_A0_25 + 0x59) = 8;
                }
                uVar4 = som_do_golpe_por_dano();
                psVar13[0x30] = *(short *)(extraout_A0_26 + 0x60);
                psVar13[0x2f] = 0;
                return uVar4;
              }
            }
          }
          psVar13 = psVar13 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            iVar14 = -0x1480;
            sVar6 = 0xc;
            uVar15 = 0;
            do {
              if ((((*(byte *)(iVar14 + 0x5b) & 0x40) != 0) &&
                  ((*(byte *)(iVar14 + 0x58) & 0x80) != 0)) &&
                 (uVar4 = rotina_11B18(), (bool)uVar15)) {
                uVar10 = *(ushort *)(iVar14 + 0x28);
                uVar4 = (uint)uVar10;
                uVar15 = uVar10 < (ushort)extraout_A0_27[0x15];
                if ((short)uVar10 <= extraout_A0_27[0x15]) {
                  uVar10 = *(ushort *)(iVar14 + 0x2a);
                  uVar4 = (uint)uVar10;
                  uVar15 = uVar10 < (ushort)extraout_A0_27[0x14];
                  if (extraout_A0_27[0x14] <= (short)uVar10) {
                    uVar10 = *(ushort *)(iVar14 + 0x2c);
                    uVar4 = (uint)uVar10;
                    uVar15 = uVar10 < (ushort)extraout_A0_27[0x17];
                    if ((short)uVar10 <= extraout_A0_27[0x17]) {
                      uVar10 = *(ushort *)(iVar14 + 0x2e);
                      uVar4 = (uint)uVar10;
                      uVar15 = uVar10 < (ushort)extraout_A0_27[0x16];
                      if (extraout_A0_27[0x16] <= (short)uVar10) {
                        *(byte *)(iVar14 + 0x5a) = *(byte *)(iVar14 + 0x5a) | 0x20;
                        if (*extraout_A0_27 == 10) {
                          extraout_A0_27[0xb] = extraout_A0_27[0xb] + 6;
                          *(undefined1 *)((int)extraout_A0_27 + 0x59) = 6;
                        }
                        *(short *)(iVar14 + 0x60) = (short)extraout_A0_27;
                        return uVar4;
                      }
                    }
                  }
                }
              }
              iVar14 = iVar14 + 0x80;
              sVar6 = sVar6 + -1;
            } while (sVar6 != -1);
            return uVar4;
          }
        } while( true );
      }
      return uVar4;
    }
    if (*(char *)(extraout_A0 + 0x4b) == '\0') {
      if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
        *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
        }
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x34;
      return 0;
    }
    bVar2 = *(char *)(extraout_A0 + 0x4b) - 1;
    if (bVar2 != 0) {
      sVar6 = extraout_A0[0x68] + -1;
      extraout_A0[0x68] = sVar6;
      if (sVar6 != 0) {
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xf7;
      extraout_A0[0x2e] = 0x1e;
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + -2;
      return (uint)bVar2;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      return 0;
    }
    *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x36;
    extraout_A0[0x26] = 0;
    extraout_A0[0x27] = -0x8000;
    extraout_A0[0x68] = 0x10;
    return 0;
  }
  *(undefined1 *)((int)extraout_A0 + 0x95) = 0x14;
  uVar15 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar15) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001f49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_0001f4a0 +
                                      (short)(*(short *)(extraout_A0_00 + 0xce) * 2)) +
                      (int)(&UNK_0001f4a0 + (short)(*(short *)(extraout_A0_00 + 0xce) * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  iVar14 = extraout_A0_01;
  if ((bool)uVar15) {
LAB_0001f4f6:
    *(ushort *)(iVar14 + 0xe) = *(ushort *)(iVar14 + 0xe) & 1;
    *(undefined2 *)(iVar14 + 0xe) = *(undefined2 *)(iVar14 + 0xe);
    *(undefined4 *)(iVar14 + 0x54) = 0;
    *(undefined4 *)(iVar14 + 0x50) = 0;
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_04;
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_02 + 0xd0) = 2;
    bVar16 = false;
    sVar6 = direcao_mantendo_distancia();
    iVar14 = extraout_A0_03;
    if ((bVar16) || (sVar6 < 0)) goto LAB_0001f4f6;
    *(short *)(extraout_A0_03 + 0xd2) = sVar6;
    *(undefined2 *)(extraout_A0_03 + 0xd6) = 0xc;
    rotina_1F828();
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_05;
  }
  uVar10 = *(ushort *)(iVar14 + 0xd0);
  bVar16 = uVar10 == 0;
  uVar10 = uVar10 - 1;
  *(ushort *)(iVar14 + 0xd0) = uVar10;
  if (-1 < (int)((uint)uVar10 << 0x10)) {
    return uVar4;
  }
  fora_da_tela();
  puVar11 = extraout_A0_07;
  if (bVar16) {
rotina_23BCE:
    puVar11[0x67] = 4;
    uVar5 = aleatorio_mais_menos();
    *(short *)(extraout_A0_19 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_19 + 0xf6) + (char)uVar5);
    uVar7 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_20 + 0xd4) = uVar7;
    uVar5 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_21 + 0xf4) + (char)uVar5);
    *(short *)(extraout_A0_21 + 0xd0) = (short)uVar4;
    iVar14 = extraout_A0_21;
    goto LAB_00023b12;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  puVar11 = extraout_A0_08;
  if (!bVar16) {
    if (0xb8 < (ushort)uVar4) {
      extraout_A0_08[0x67] = 6;
      extraout_A0_08[0x6b] = 0x18;
      extraout_A0_08[0x68] = 0x1e;
      sVar6 = aleatorio_ate();
      uVar4 = (uint)(ushort)(sVar6 - 1U);
      *(ushort *)(extraout_A0_22 + 0xd4) = sVar6 - 1U;
      iVar14 = extraout_A0_22;
      goto LAB_00023b12;
    }
    if ((_DAT_ffffe100 != 6) && (DAT_fffff60d == '\0')) {
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f67e;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f67e:
        if ((ushort)uVar4 < 0x10) goto LAB_0001f7e4;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) goto LAB_0001f6cc;
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f6b2;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f6b2:
        if (unaff_D2w < 0x18) {
LAB_0001f7e4:
          extraout_A0_08[0x67] = 0;
          extraout_A0_08[0x68] = 0;
          *(undefined4 *)(extraout_A0_08 + 0x26) = 0x8000;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 6;
          *extraout_A0_08 = 0x28;
          return uVar4;
        }
      }
      if (extraout_A0_08[0x1e] != 0) {
        if (unaff_D2w < 200) {
          extraout_A0_08[7] = extraout_A0_08[7] & 0xfffe;
          extraout_A0_08[7] = extraout_D1w & 1 | extraout_A0_08[7];
          if (100 < unaff_D2w) {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0;
            *(undefined4 *)(extraout_A0_08 + 0x26) = 0x10000;
            extraout_A0_08[7] = extraout_A0_08[7] & 1;
            extraout_A0_08[7] = extraout_A0_08[7] | 6;
            *extraout_A0_08 = 0x24;
            return uVar4;
          }
          if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0x1e;
            *(uint *)(extraout_A0_08 + 0x51) = (uint)(ushort)(unaff_D2w + 0x20) * -0x10000;
            if (-1 < (short)extraout_A0_08[0x1e]) {
              *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xffffffff;
            }
            uVar4 = (uint)(ushort)extraout_A0_08[6];
            if (extraout_A0_08[6] == 0x44) {
              uVar4 = aleatorio();
              puVar11 = extraout_A0_11;
              if (0xaf < (byte)uVar4) {
                if ((byte)uVar4 < 0xe0) {
                  extraout_A0_11[7] = extraout_A0_11[7] & 1;
                  extraout_A0_11[7] = extraout_A0_11[7] | 10;
                  *extraout_A0_11 = 0x38;
                  return uVar4;
                }
                *(byte *)(extraout_A0_11 + 0x4b) = *(byte *)(extraout_A0_11 + 0x4b) | 4;
              }
            }
            puVar11[7] = puVar11[7] & 1;
            puVar11[7] = puVar11[7] | 10;
            *puVar11 = 0x1e;
            return uVar4;
          }
        }
        extraout_A0_08[0x67] = 8;
        extraout_A0_08[0x6b] = 0x10;
        uVar10 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar10 = (ushort)DAT_fffff608;
        }
        extraout_A0_08[0x69] = (uVar10 & 2) * 2;
        sVar6 = aleatorio_ate();
        *(ushort *)(extraout_A0_10 + 0xd0) = sVar6 + 0xfU;
        return (uint)(ushort)(sVar6 + 0xfU);
      }
LAB_0001f6cc:
      if ((((0x2f < *(byte *)(extraout_A0_08 + 0x36)) && (extraout_A0_08[6] == 0x44)) &&
          (*(char *)(extraout_A0_08 + 0x4c) == '\0')) && (uVar4 = aleatorio(), (byte)uVar4 < 0x10))
      {
        extraout_A0_09[7] = extraout_A0_09[7] & 1;
        extraout_A0_09[7] = extraout_A0_09[7] | 0x3c;
        *extraout_A0_09 = 0x44;
        extraout_A0_09[0x68] = 0x1c00;
        *(undefined1 *)(extraout_A0_09 + 0x4c) = 5;
        return uVar4;
      }
      uVar4 = sorteia_tatica();
      return uVar4;
    }
    bVar8 = aleatorio_ate();
    bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x70);
    puVar11 = extraout_A0_06;
    if (*(byte *)(extraout_A0_06 + 0x70) <= bVar8) {
      bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe1);
      if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe1)) {
        extraout_A0_06[0x67] = 1;
        uVar5 = aleatorio_mais_menos();
        *(short *)(extraout_A0_14 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_14 + 0xea) + (char)uVar5
                            );
        uVar7 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_15 + 0xd2) = uVar7;
        uVar5 = aleatorio_mais_menos();
        uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_16 + 0xe8) + (char)uVar5);
        *(short *)(extraout_A0_16 + 0xd0) = (short)uVar4;
        iVar14 = extraout_A0_16;
        goto LAB_00023b12;
      }
      bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x71);
      if (*(byte *)(extraout_A0_06 + 0x71) <= bVar8) {
        bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe3);
        if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe3)) {
          extraout_A0_06[0x67] = 3;
          uVar5 = aleatorio_mais_menos();
          *(short *)(extraout_A0_17 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar5 >> 8),
                               *(char *)(extraout_A0_17 + 0xf1) + (char)uVar5);
          uVar5 = aleatorio_mais_menos();
          uVar3 = (undefined3)((uint)uVar5 >> 8);
          *(short *)(extraout_A0_18 + 0xd4) =
               (short)CONCAT31(uVar3,*(char *)(extraout_A0_18 + 0xef) + (char)uVar5);
          uVar4 = CONCAT31(uVar3,*(undefined1 *)(extraout_A0_18 + 0xf3));
          *(short *)(extraout_A0_18 + 0xd6) = (short)uVar4;
          iVar14 = extraout_A0_18;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_06 + 0x72) <= bVar8) {
          return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_06 + 0x72));
        }
      }
      goto rotina_23BCE;
    }
  }
  puVar11[0x67] = 0;
  uVar5 = aleatorio_mais_menos();
  uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_13 + 0xe6) + (char)uVar5);
  *(short *)(extraout_A0_13 + 0xd0) = (short)uVar4;
  iVar14 = extraout_A0_13;
LAB_00023b12:
  if (*(short *)(iVar14 + 0xc) == 0x36) {
    uVar4 = (uint)*(ushort *)(iVar14 + 0xae);
    *(short *)(iVar14 + 0xd6) = *(ushort *)(iVar14 + 0xae) + *(short *)(iVar14 + 0xd6);
  }
  return uVar4;
}

/* 0x1F828 rotina_1F828 */
void rotina_1F828(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int in_A0;
  int extraout_A0;
  
  iVar2 = (int)((uint)*(ushort *)(in_A0 + 0xd6) << 0x10) >> 4;
  sVar3 = (*(ushort *)(in_A0 + 0xd2) & 7) * 2;
  iVar4 = 0;
  if (((&UNK_0001f8aa)[sVar3] != '\0') && (iVar4 = iVar2, -1 < (char)-(&UNK_0001f8aa)[sVar3])) {
    iVar4 = -iVar2;
  }
  *(int *)(in_A0 + 0x54) = iVar4;
  iVar4 = 0;
  if (((&UNK_0001f8ab)[sVar3] != '\0') && (iVar4 = iVar2, -1 < (char)-(&UNK_0001f8ab)[sVar3])) {
    iVar4 = -iVar2;
  }
  *(int *)(in_A0 + 0x50) = iVar4;
  uVar1 = *(ushort *)(in_A0 + 0xe) & 1;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(&UNK_0001f8ba + (short)((uVar1 + sVar3) * 2)) | uVar1;
  iVar2 = *(int *)(in_A0 + 0x40);
  iVar4 = *(int *)(in_A0 + 0x44);
  rotina_23102();
  if ((iVar2 == *(int *)(extraout_A0 + 0x40)) && (iVar4 == *(int *)(extraout_A0 + 0x44))) {
    *(undefined2 *)(extraout_A0 + 0xd4) = 1;
  }
  return;
}

/* 0x1F8DA rotina_1F8DA */
void rotina_1F8DA(void)

{
  int iVar1;
  uint uVar2;
  int in_A0;
  
  if (-*(short *)(in_A0 + 0xfc) < *(short *)(in_A0 + 0x3c)) {
    *(int *)(in_A0 + 0x90) = *(int *)(in_A0 + 0x90) + -0x2000;
  }
  else if (*(short *)(in_A0 + 0x3c) < -*(short *)(in_A0 + 0xfe)) {
    *(int *)(in_A0 + 0x90) = *(int *)(in_A0 + 0x90) + 0x2000;
  }
  else {
    iVar1 = *(int *)(in_A0 + 0x90);
    if (iVar1 < 0) {
      uVar2 = iVar1 + 0x2000;
    }
    else {
      uVar2 = iVar1 - 0x1e85;
    }
    if (uVar2 < 0x2001) {
      uVar2 = uVar2 * -0x10;
    }
    *(uint *)(in_A0 + 0x90) = uVar2;
  }
  iVar1 = *(int *)(in_A0 + 0x90) + *(int *)(in_A0 + 0x3c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x3c) = 0;
  }
  return;
}

/* 0x1F940 ia44_derrubado_no_ar */
uint ia44_derrubado_no_ar(void)

{
  uint uVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint in_D0;
  byte bVar6;
  uint uVar5;
  short sVar7;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *extraout_A0_02;
  int extraout_A0_03;
  short *extraout_A0_04;
  short *psVar8;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  if (*(char *)((int)in_A0 + 0x59) != '\0') {
    *(char *)((int)in_A0 + 0x59) = *(char *)((int)in_A0 + 0x59) + -1;
    return in_D0;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) != 0) {
    if (in_A0[0x1e] < 0) {
      if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
        in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
      }
      else {
        in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
      }
      in_D0 = *(uint *)(in_A0 + 0x26);
      *(uint *)(in_A0 + 0x1e) = in_D0 + *(int *)(in_A0 + 0x1e);
      iVar9 = *(int *)(in_A0 + 0x26) + 0x4000;
      *(int *)(in_A0 + 0x26) = iVar9;
      if (iVar9 < 0) {
        return in_D0;
      }
      if (in_A0[0x1e] < 0) {
        return in_D0;
      }
    }
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x18;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 8;
      in_A0[0x24] = 0;
      in_A0[0x25] = 0x4000;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0x2000;
      *(undefined1 *)(in_A0 + 0x4b) = 0;
    }
    return in_D0;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 8) == 0) {
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x46] + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - in_A0[0x46];
    }
    uVar5 = *(uint *)(in_A0 + 0x26);
    *(uint *)(in_A0 + 0x1e) = uVar5 + *(int *)(in_A0 + 0x1e);
    *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
    if ((DAT_00ff8814 == '\0') && (0x44000 < *(int *)(in_A0 + 0x26))) {
      in_A0[0xb] = 1;
      *in_A0 = 0x18;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x1e;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0x7f;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      in_A0[0x2e] = 0x32;
      return uVar5;
    }
    if (-1 < in_A0[0x1e]) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      bVar3 = *(byte *)((int)in_A0 + 0x6f);
      *(byte *)((int)in_A0 + 0x6f) = bVar3 & 0x7f;
      if ((bVar3 & 0x80) != 0) {
        DAT_00ff881d = 1;
        som_poe_na_fila();
        uVar2 = extraout_A0[0x1b];
        uVar5 = (uint)uVar2;
        extraout_A0[0x1b] = 0;
        bVar6 = (byte)uVar2;
        bVar3 = *(byte *)(extraout_A0 + 0x36);
        bVar4 = bVar3 - bVar6;
        *(byte *)(extraout_A0 + 0x36) = bVar4;
        in_A0 = extraout_A0;
        if (bVar3 < bVar6 || bVar4 == 0) {
          if (extraout_A0[0x45] == 0) {
            *(undefined1 *)(extraout_A0 + 0x2c) = 0;
            *extraout_A0 = 6;
            *(undefined1 *)((int)extraout_A0 + 0x89) = 0;
          }
          else {
            extraout_A0[0x45] = extraout_A0[0x45] + -1;
            *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) + '4';
            *(undefined1 *)((int)extraout_A0 + 0x6d) = 0x34;
          }
        }
      }
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 8;
      in_A0[0x31] = 0x1509;
      in_A0[0x46] = in_A0[0x46] >> 1;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 4;
      in_A0[0x2a] = 0;
      in_A0[0x2b] = 0;
      in_A0[0x1e] = -1;
      in_A0[0x1f] = -1;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x16;
      in_A0[0x26] = -2;
      in_A0[0x27] = 0x4000;
      return uVar5;
    }
    if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
      return uVar5;
    }
    sVar7 = 5;
    psVar8 = (short *)&DAT_ffffe100;
    do {
      if ((((psVar8 != in_A0) && (bVar10 = false, psVar8[0x2e] == 0)) &&
          ((*(byte *)(psVar8 + 0x2c) & 0x80) != 0)) &&
         (((uVar5 = rotina_11B18(), in_A0 = extraout_A0_00, bVar10 &&
           (bVar10 = psVar8 < (short *)(int)extraout_A0_00[0x30],
           psVar8 != (short *)(int)extraout_A0_00[0x30])) &&
          ((uVar5 = fora_da_tela(), in_A0 = extraout_A0_01, !bVar10 &&
           (uVar5 = rotina_26146(), in_A0 = extraout_A0_02, !bVar10)))))) {
        uVar1 = *(uint *)(psVar8 + 0x14);
        uVar5 = uVar1;
        if ((extraout_A0_02[0x20] <= (short)uVar1) &&
           (uVar5 = uVar1 >> 0x10, -1 < (short)(extraout_A0_02[0x20] - (short)(uVar1 >> 0x10)))) {
          uVar1 = *(uint *)(psVar8 + 0x16);
          uVar5 = uVar1;
          if ((extraout_A0_02[3] <= (short)uVar1) &&
             (uVar5 = uVar1 >> 0x10, -1 < (short)(extraout_A0_02[3] - (short)(uVar1 >> 0x10)))) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
              *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 1;
            }
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 4;
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
            psVar8[0x1b] = 0x10;
            psVar8[0xb] = psVar8[0xb] + 8;
            *(undefined1 *)((int)psVar8 + 0x59) = 8;
            if (*extraout_A0_02 == 10) {
              extraout_A0_02[0xb] = extraout_A0_02[0xb] + 8;
              *(undefined1 *)((int)extraout_A0_02 + 0x59) = 8;
            }
            uVar5 = som_do_golpe_por_dano();
            psVar8[0x30] = *(short *)(extraout_A0_03 + 0x60);
            psVar8[0x2f] = 0;
            return uVar5;
          }
        }
      }
      psVar8 = psVar8 + 0x80;
      sVar7 = sVar7 + -1;
      if (sVar7 == -1) {
        iVar9 = -0x1480;
        sVar7 = 0xc;
        uVar11 = 0;
        do {
          if ((((*(byte *)(iVar9 + 0x5b) & 0x40) != 0) && ((*(byte *)(iVar9 + 0x58) & 0x80) != 0))
             && (uVar5 = rotina_11B18(), (bool)uVar11)) {
            uVar2 = *(ushort *)(iVar9 + 0x28);
            uVar5 = (uint)uVar2;
            uVar11 = uVar2 < (ushort)extraout_A0_04[0x15];
            if ((short)uVar2 <= extraout_A0_04[0x15]) {
              uVar2 = *(ushort *)(iVar9 + 0x2a);
              uVar5 = (uint)uVar2;
              uVar11 = uVar2 < (ushort)extraout_A0_04[0x14];
              if (extraout_A0_04[0x14] <= (short)uVar2) {
                uVar2 = *(ushort *)(iVar9 + 0x2c);
                uVar5 = (uint)uVar2;
                uVar11 = uVar2 < (ushort)extraout_A0_04[0x17];
                if ((short)uVar2 <= extraout_A0_04[0x17]) {
                  uVar2 = *(ushort *)(iVar9 + 0x2e);
                  uVar5 = (uint)uVar2;
                  uVar11 = uVar2 < (ushort)extraout_A0_04[0x16];
                  if (extraout_A0_04[0x16] <= (short)uVar2) {
                    *(byte *)(iVar9 + 0x5a) = *(byte *)(iVar9 + 0x5a) | 0x20;
                    if (*extraout_A0_04 == 10) {
                      extraout_A0_04[0xb] = extraout_A0_04[0xb] + 6;
                      *(undefined1 *)((int)extraout_A0_04 + 0x59) = 6;
                    }
                    *(short *)(iVar9 + 0x60) = (short)extraout_A0_04;
                    return uVar5;
                  }
                }
              }
            }
          }
          iVar9 = iVar9 + 0x80;
          sVar7 = sVar7 + -1;
        } while (sVar7 != -1);
        return uVar5;
      }
    } while( true );
  }
  if (*(char *)(in_A0 + 0x4b) == '\0') {
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      *(char *)(in_A0 + 0x4b) = *(char *)(in_A0 + 0x4b) + '\x01';
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x34;
      return 0;
    }
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      *(int *)(in_A0 + 0x28) = -*(int *)(in_A0 + 0x28);
    }
    *(uint *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) - *(uint *)(in_A0 + 0x26);
    return *(uint *)(in_A0 + 0x26);
  }
  bVar3 = *(char *)(in_A0 + 0x4b) - 1;
  if (bVar3 == 0) {
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      *(char *)(in_A0 + 0x4b) = *(char *)(in_A0 + 0x4b) + '\x01';
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x36;
      in_A0[0x26] = 0;
      in_A0[0x27] = -0x8000;
      in_A0[0x68] = 0x10;
      return 0;
    }
    return 0;
  }
  sVar7 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar7;
  if (sVar7 == 0) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
    in_A0[0x2e] = 0x1e;
    *(char *)(in_A0 + 0x4b) = *(char *)(in_A0 + 0x4b) + -2;
    return (uint)bVar3;
  }
  *(uint *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) - *(uint *)(in_A0 + 0x26);
  return *(uint *)(in_A0 + 0x26);
}

/* 0x1FB8A ia44_recupera_no_ar */
void ia44_recupera_no_ar(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0x46] != 0) {
    sVar1 = extraout_A0[0x46] + -1;
    extraout_A0[0x46] = sVar1;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x28] = sVar1 + extraout_A0[0x28];
    }
    else {
      extraout_A0[0x28] = extraout_A0[0x28] - sVar1;
    }
  }
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + -0x4000;
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  if ((short)extraout_A0[0x1e] < 0) {
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      return;
    }
  }
  else {
    extraout_A0[0x1e] = 0;
  }
  *(undefined4 *)(extraout_A0 + 0x48) = 0xfffe8000;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 8;
  extraout_A0[0x6b] = 0x10;
  extraout_A0[0x69] = DAT_fffff608 & 4;
  extraout_A0[0x68] = 0x14;
  return;
}

/* 0x1FC30 ia44_acerta_altura */
void ia44_acerta_altura(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0x51] != extraout_A0[0x1e]) {
    if ((ushort)extraout_A0[0x51] < (ushort)extraout_A0[0x1e]) {
      extraout_A0[0x1e] = extraout_A0[0x1e] + -1;
    }
    else {
      extraout_A0[0x28] = 1;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
      }
      extraout_A0[0x51] = extraout_A0[0x51] + -1;
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x4a;
  *extraout_A0 = 0x20;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  *(undefined4 *)(extraout_A0 + 0x26) = 0;
  return;
}

/* 0x1FC84 ia44_mergulho */
void ia44_mergulho(void)

{
  short sVar1;
  byte bVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar3;
  int unaff_A2;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(byte *)(extraout_A0 + 0x4b) = *(byte *)(extraout_A0 + 0x4b) | 1;
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x8000;
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x8000;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x24];
  }
  else {
    extraout_A0[0x28] = extraout_A0[0x24] + extraout_A0[0x28];
  }
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  if ((short)extraout_A0[0x1e] < 0) {
    puVar3 = extraout_A0;
    if ((((*(byte *)(extraout_A0 + 0x4b) & 4) != 0) && (extraout_A0[6] == 0x44)) &&
       (alvo_vulneravel_mais_proximo(), puVar3 = extraout_A0_00, unaff_D2w < 0x30)) {
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x42;
      *extraout_A0_00 = 0x3e;
      *(undefined4 *)(extraout_A0_00 + 0x28) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
      return;
    }
    puVar3[0x68] = 0x14;
    colisao_golpe_b();
    return;
  }
  puVar3 = extraout_A0;
  if ((((*(byte *)(extraout_A0 + 0x4b) & 2) == 0) && ((*(byte *)(extraout_A0 + 0x4b) & 1) == 0)) &&
     (extraout_A0[6] == 0x44)) {
    alvo_vulneravel_mais_proximo();
    puVar3 = extraout_A0_01;
    if (*(ushort *)(unaff_A2 + 2) < (ushort)extraout_A0_01[1]) {
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) goto LAB_0001fda2;
    }
    else if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) goto LAB_0001fda2;
    if ((unaff_D3w < 7) && (bVar2 = aleatorio(), puVar3 = extraout_A0_02, bVar2 < 0x80)) {
      *(byte *)(extraout_A0_02 + 0x4b) = *(byte *)(extraout_A0_02 + 0x4b) & 0xfe;
      extraout_A0_02[0x68] = 4;
      if (bVar2 < 0x40) {
        extraout_A0_02[0x68] = 10;
        *(byte *)(extraout_A0_02 + 0x4b) = *(byte *)(extraout_A0_02 + 0x4b) | 2;
      }
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x38;
      *extraout_A0_02 = 0x3c;
      *(undefined4 *)(extraout_A0_02 + 0x1e) = 0;
      return;
    }
  }
LAB_0001fda2:
  puVar3[0x1e] = 0xffff;
  *(int *)(puVar3 + 0x24) = *(int *)(puVar3 + 0x24) + -0x10000;
  sVar1 = puVar3[0x68] + -1;
  puVar3[0x68] = sVar1;
  if (sVar1 != 0) {
    return;
  }
  *(undefined1 *)(puVar3 + 0x4b) = 0;
  *(undefined4 *)(puVar3 + 0x24) = 0;
  *(undefined4 *)(puVar3 + 0x26) = 0;
  *(undefined4 *)(puVar3 + 0x1e) = 0;
  *(undefined4 *)(puVar3 + 0x48) = 0x70000;
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  *puVar3 = 2;
  puVar3[0x67] = 0;
  puVar3[0x68] = 0;
  return;
}

/* 0x1FDD4 ia44_cai */
void ia44_cai(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  iVar1 = *(int *)(extraout_A0 + 0x26) + 0x4000;
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if (iVar1 < 0) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x1FDF6 ia44_desce_para_atacar */
void ia44_desce_para_atacar(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
  if ((short)extraout_A0[0x1e] < 0) {
    return;
  }
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x40;
  *extraout_A0 = 0x26;
  return;
}

/* 0x1FE32 ia44_impulso */
void ia44_impulso(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[0x68] = 0x28;
    *(undefined4 *)(extraout_A0 + 0x24) = 0x10000;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xffe80000;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x48;
    *extraout_A0 = 0x16;
    som_poe_na_fila();
  }
  return;
}

/* 0x1FE7C ia44_rasante */
void ia44_rasante(void)

{
  short sVar1;
  undefined2 *puVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x3c) + -0x2000;
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + 0x4000;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0 + 0x50) = -*(int *)(extraout_A0 + 0x50);
  }
  colisao_golpe_b();
  sVar1 = extraout_A0_00[0x68];
  bVar3 = sVar1 == 0;
  sVar1 = sVar1 + -1;
  extraout_A0_00[0x68] = sVar1;
  puVar2 = extraout_A0_00;
  if (sVar1 != 0) {
    fora_da_tela();
    puVar2 = extraout_A0_01;
    if (!bVar3) {
      return;
    }
  }
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7];
  *puVar2 = 2;
  puVar2[0x67] = 0;
  puVar2[0x68] = 0;
  return;
}

/* 0x1FECE ia44_tenta_agarrar */
void ia44_tenta_agarrar(void)

{
  ushort uVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar2;
  
  rotina_2577C();
  rotina_2598A();
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
  *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  if (*(short *)(extraout_A0 + 0x3c) < 0) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 0x3c) = 0;
  bVar2 = false;
  uVar1 = alvo_vulneravel_mais_proximo();
  if ((((!bVar2) && (uVar1 < 0x20)) && ((*(byte *)(unaff_A2 + 0x2c) & 0x80) != 0)) &&
     ((((*(byte *)(unaff_A2 + 0x2c) & 0x10) == 0 && ((*(byte *)(unaff_A2 + 0x2c) & 0x20) == 0)) &&
      (unaff_A2[0x1e] == 0)))) {
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0xfe;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) & 0xfe;
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 1;
    }
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x20;
    *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x10;
    extraout_A0_00[0x2f] = (short)unaff_A2;
    extraout_A0_00[0x30] = 0;
    unaff_A2[0x30] = (short)extraout_A0_00;
    unaff_A2[0x2f] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0xc;
    *unaff_A2 = 0xc;
    uVar1 = extraout_A0_00[7];
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = uVar1 & 1 ^ 1 | unaff_A2[7];
    extraout_A0_00[0x68] = 0xf;
    extraout_A0_00[0x67] = 0;
    rotina_2598A();
    return;
  }
  extraout_A0_00[0x1e] = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x40;
  *extraout_A0_00 = 0x26;
  return;
}

/* 0x1FFA2 ia44_agarrou_por_tras */
void ia44_agarrou_por_tras(void)

{
  byte *pbVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int unaff_A3;
  
  rotina_2577C();
  if (((*(byte *)(extraout_A0 + 0x2c) & 0x20) != 0) &&
     ((*(byte *)((short)extraout_A0[0x2f] + 0x58) & 0x10) != 0)) {
    sVar2 = extraout_A0[0x68] + -1;
    extraout_A0[0x68] = sVar2;
    if (sVar2 != 0) {
      return;
    }
    pbVar1 = (byte *)((short)extraout_A0[0x2f] + 0x58);
    *pbVar1 = *pbVar1 & 0x7f;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffc0000;
    *extraout_A0 = 0x2a;
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) & 0xef;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x1FFE4 ia44_sobe_com_o_jogador */
void ia44_sobe_com_o_jogador(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(undefined4 *)((short)extraout_A0[0x2f] + 0x3c) = *(undefined4 *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + -0x8000;
  if ((short)extraout_A0[0x1e] < -0x171) {
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 6;
    *extraout_A0 = 0x2c;
  }
  return;
}

/* 0x20024 ia44_desce_e_solta */
void ia44_desce_e_solta(void)

{
  undefined2 *extraout_A0;
  undefined2 *puVar1;
  
  rotina_2577C();
  puVar1 = (undefined2 *)(int)(short)extraout_A0[0x2f];
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(undefined4 *)(puVar1 + 0x1e) = *(undefined4 *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x8000;
  if (-0x79 < (short)extraout_A0[0x1e]) {
    puVar1[7] = puVar1[7] & 1;
    puVar1[7] = puVar1[7] | 0x16;
    *puVar1 = 10;
    *(byte *)(puVar1 + 0x2c) = *(byte *)(puVar1 + 0x2c) & 0x7f;
    *(byte *)((int)puVar1 + 0x6f) = *(byte *)((int)puVar1 + 0x6f) | 0x80;
    *(byte *)((int)puVar1 + 0x6f) = *(byte *)((int)puVar1 + 0x6f) & 0xfb;
    *(byte *)((int)puVar1 + 0x6f) = *(byte *)((int)puVar1 + 0x6f) & 0xf7;
    *(byte *)((int)puVar1 + 0x6f) = *(byte *)((int)puVar1 + 0x6f) & 0xfd;
    *(byte *)((int)puVar1 + 0x6f) = *(byte *)((int)puVar1 + 0x6f) & 0xbf;
    puVar1[0x28] = puVar1[0x1c];
    puVar1[0x1c] = 0;
    *(undefined4 *)(puVar1 + 0x26) = *(undefined4 *)(extraout_A0 + 0x26);
    puVar1[0x26] = puVar1[0x26] + 2;
    puVar1[0x46] = 3;
    puVar1[0x1b] = 0x10;
    if (extraout_A0[6] != 0x44) {
      puVar1[0x1b] = 0xc;
    }
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
    *(undefined4 *)(extraout_A0 + 0x24) = 0x40000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1c;
    *extraout_A0 = 0x2e;
    extraout_A0[0x2e] = 0x14;
    som_poe_na_fila();
  }
  return;
}

/* 0x20108 ia44_vai_embora_subindo */
void ia44_vai_embora_subindo(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  extraout_A0[0x28] = extraout_A0[0x24];
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + -0x3000;
  if (-1 < (short)extraout_A0[0x1e]) {
    extraout_A0[0x1e] = 0;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 0x32;
  extraout_A0[0x68] = 0xf0;
  *(undefined4 *)(extraout_A0 + 0x48) = 0;
  return;
}

/* 0x20164 ia44_flutua_longe */
void ia44_flutua_longe(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  rotina_1F8DA();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 != 0) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2017E ia44_agarrado_por_tras */
void ia44_agarrado_por_tras(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int iVar3;
  short *psVar4;
  
  *(undefined1 *)((int)in_A0 + 0x59) = 0;
  iVar3 = (int)(short)in_A0[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe) >> 1;
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
    psVar4 = (short *)(int)(short)in_A0[0x30];
    if ((*(byte *)(psVar4 + 0x2c) & 0x20) == 0) {
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    if (uVar2 != 3) {
      rotina_2577C();
      if ((*psVar4 == 0x1c) &&
         (cVar1 = *(char *)((int)extraout_A0 + 0x95) + -1,
         *(char *)((int)extraout_A0 + 0x95) = cVar1, cVar1 < '\0')) {
        iVar3 = (int)(short)extraout_A0[0x30];
        extraout_A0[0x2e] = 10;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        *(byte *)(iVar3 + 0x58) = *(byte *)(iVar3 + 0x58) & 0xdf;
        *(undefined2 *)(iVar3 + 0x3c) = 0xfff0;
        *(undefined2 *)(iVar3 + 0x50) = 0x10;
        if ((*(byte *)(iVar3 + 0xf) & 1) != 0) {
          *(int *)(iVar3 + 0x50) = -*(int *)(iVar3 + 0x50);
        }
        *(undefined4 *)(extraout_A0 + 0x24) = 0x10000;
        *(undefined4 *)(extraout_A0 + 0x26) = 0xffff8000;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x4e;
        *extraout_A0 = 0x30;
        return;
      }
    }
    return;
  }
  if ((*(short *)(iVar3 + 0xc) == 10) && (uVar2 == 0x34)) {
    *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) | 2;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    return;
  }
  *in_A0 = 0x12;
  if ((*(short *)(iVar3 + 0xc) == 4) && (uVar2 == 0x25)) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x30;
    return;
  }
  uVar2 = *(ushort *)(&UNK_000201f2 + *(short *)(iVar3 + 0xc));
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = uVar2 | in_A0[7];
  return;
}

/* 0x202B0 ia44_sobe_atacando */
void ia44_sobe_atacando(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + -0x3000;
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x4000;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x48) = *(undefined4 *)(extraout_A0 + 0x26);
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2030E ia44_entrada_subindo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia44_entrada_subindo(void)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  uint uVar4;
  short sVar6;
  byte bVar8;
  byte bVar9;
  undefined4 uVar5;
  undefined2 uVar7;
  ushort extraout_D1w;
  ushort uVar10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *puVar11;
  short *extraout_A0_12;
  undefined2 *in_A0;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  short *extraout_A0_23;
  short *extraout_A0_24;
  short *extraout_A0_25;
  int extraout_A0_26;
  short *psVar12;
  short *extraout_A0_27;
  int unaff_A2;
  short *psVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  
  if (DAT_fffff60d == '\0') {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    *(uint *)(in_A0 + 0x20) = (uint)(ushort)(_DAT_fffff710 + 0x160) << 0x10;
    return 0;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  uVar4 = rotina_1F422();
  if (DAT_00ff8814 != '\0') {
    extraout_A0[0x30] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    *extraout_A0 = 10;
    extraout_A0[0x46] = 2;
    extraout_A0[0x26] = -3;
    extraout_A0[0x27] = 0;
    extraout_A0[0x1b] = 0x7f;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
      *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) != 0) {
      if (extraout_A0[0x1e] < 0) {
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
          extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
        }
        else {
          extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
        }
        uVar4 = *(uint *)(extraout_A0 + 0x26);
        *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
        iVar14 = *(int *)(extraout_A0 + 0x26) + 0x4000;
        *(int *)(extraout_A0 + 0x26) = iVar14;
        if (iVar14 < 0) {
          return uVar4;
        }
        if (extraout_A0[0x1e] < 0) {
          return uVar4;
        }
      }
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x18;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 8;
        extraout_A0[0x24] = 0;
        extraout_A0[0x25] = 0x4000;
        extraout_A0[0x26] = 0;
        extraout_A0[0x27] = 0x2000;
        *(undefined1 *)(extraout_A0 + 0x4b) = 0;
      }
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 8) == 0) {
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
      }
      else {
        extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
      }
      uVar4 = *(uint *)(extraout_A0 + 0x26);
      *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
      *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
      if ((DAT_00ff8814 == '\0') && (0x44000 < *(int *)(extraout_A0 + 0x26))) {
        extraout_A0[0xb] = 1;
        *extraout_A0 = 0x18;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x1e;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
        extraout_A0[0x2e] = 0x32;
        return uVar4;
      }
      if (-1 < extraout_A0[0x1e]) {
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)extraout_A0 + 0x6f);
        *(byte *)((int)extraout_A0 + 0x6f) = bVar2 & 0x7f;
        psVar13 = extraout_A0;
        if ((bVar2 & 0x80) != 0) {
          DAT_00ff881d = 1;
          som_poe_na_fila();
          uVar10 = extraout_A0_12[0x1b];
          uVar4 = (uint)uVar10;
          extraout_A0_12[0x1b] = 0;
          bVar9 = (byte)uVar10;
          bVar2 = *(byte *)(extraout_A0_12 + 0x36);
          bVar8 = bVar2 - bVar9;
          *(byte *)(extraout_A0_12 + 0x36) = bVar8;
          psVar13 = extraout_A0_12;
          if (bVar2 < bVar9 || bVar8 == 0) {
            if (extraout_A0_12[0x45] == 0) {
              *(undefined1 *)(extraout_A0_12 + 0x2c) = 0;
              *extraout_A0_12 = 6;
              *(undefined1 *)((int)extraout_A0_12 + 0x89) = 0;
            }
            else {
              extraout_A0_12[0x45] = extraout_A0_12[0x45] + -1;
              *(char *)(extraout_A0_12 + 0x36) = *(char *)(extraout_A0_12 + 0x36) + '4';
              *(undefined1 *)((int)extraout_A0_12 + 0x6d) = 0x34;
            }
          }
        }
        *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 8;
        psVar13[0x31] = 0x1509;
        psVar13[0x46] = psVar13[0x46] >> 1;
        *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) | 4;
        psVar13[0x2a] = 0;
        psVar13[0x2b] = 0;
        psVar13[0x1e] = -1;
        psVar13[0x1f] = -1;
        psVar13[7] = psVar13[7] & 1;
        psVar13[7] = psVar13[7] | 0x16;
        psVar13[0x26] = -2;
        psVar13[0x27] = 0x4000;
        return uVar4;
      }
      if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
        sVar6 = 5;
        psVar13 = (short *)&DAT_ffffe100;
        psVar12 = extraout_A0;
        do {
          if ((((psVar13 != psVar12) && (bVar16 = false, psVar13[0x2e] == 0)) &&
              ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)) &&
             (((uVar4 = rotina_11B18(), psVar12 = extraout_A0_23, bVar16 &&
               (bVar16 = psVar13 < (short *)(int)extraout_A0_23[0x30],
               psVar13 != (short *)(int)extraout_A0_23[0x30])) &&
              ((uVar4 = fora_da_tela(), psVar12 = extraout_A0_24, !bVar16 &&
               (uVar4 = rotina_26146(), psVar12 = extraout_A0_25, !bVar16)))))) {
            uVar1 = *(uint *)(psVar13 + 0x14);
            uVar4 = uVar1;
            if ((extraout_A0_25[0x20] <= (short)uVar1) &&
               (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[0x20] - (short)(uVar1 >> 0x10))))
            {
              uVar1 = *(uint *)(psVar13 + 0x16);
              uVar4 = uVar1;
              if ((extraout_A0_25[3] <= (short)uVar1) &&
                 (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[3] - (short)(uVar1 >> 0x10))))
              {
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_25 + 0xf) & 1) == 0) {
                  *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
                }
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 4;
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x40;
                psVar13[0x1b] = 0x10;
                psVar13[0xb] = psVar13[0xb] + 8;
                *(undefined1 *)((int)psVar13 + 0x59) = 8;
                if (*extraout_A0_25 == 10) {
                  extraout_A0_25[0xb] = extraout_A0_25[0xb] + 8;
                  *(undefined1 *)((int)extraout_A0_25 + 0x59) = 8;
                }
                uVar4 = som_do_golpe_por_dano();
                psVar13[0x30] = *(short *)(extraout_A0_26 + 0x60);
                psVar13[0x2f] = 0;
                return uVar4;
              }
            }
          }
          psVar13 = psVar13 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            iVar14 = -0x1480;
            sVar6 = 0xc;
            uVar15 = 0;
            do {
              if ((((*(byte *)(iVar14 + 0x5b) & 0x40) != 0) &&
                  ((*(byte *)(iVar14 + 0x58) & 0x80) != 0)) &&
                 (uVar4 = rotina_11B18(), (bool)uVar15)) {
                uVar10 = *(ushort *)(iVar14 + 0x28);
                uVar4 = (uint)uVar10;
                uVar15 = uVar10 < (ushort)extraout_A0_27[0x15];
                if ((short)uVar10 <= extraout_A0_27[0x15]) {
                  uVar10 = *(ushort *)(iVar14 + 0x2a);
                  uVar4 = (uint)uVar10;
                  uVar15 = uVar10 < (ushort)extraout_A0_27[0x14];
                  if (extraout_A0_27[0x14] <= (short)uVar10) {
                    uVar10 = *(ushort *)(iVar14 + 0x2c);
                    uVar4 = (uint)uVar10;
                    uVar15 = uVar10 < (ushort)extraout_A0_27[0x17];
                    if ((short)uVar10 <= extraout_A0_27[0x17]) {
                      uVar10 = *(ushort *)(iVar14 + 0x2e);
                      uVar4 = (uint)uVar10;
                      uVar15 = uVar10 < (ushort)extraout_A0_27[0x16];
                      if (extraout_A0_27[0x16] <= (short)uVar10) {
                        *(byte *)(iVar14 + 0x5a) = *(byte *)(iVar14 + 0x5a) | 0x20;
                        if (*extraout_A0_27 == 10) {
                          extraout_A0_27[0xb] = extraout_A0_27[0xb] + 6;
                          *(undefined1 *)((int)extraout_A0_27 + 0x59) = 6;
                        }
                        *(short *)(iVar14 + 0x60) = (short)extraout_A0_27;
                        return uVar4;
                      }
                    }
                  }
                }
              }
              iVar14 = iVar14 + 0x80;
              sVar6 = sVar6 + -1;
            } while (sVar6 != -1);
            return uVar4;
          }
        } while( true );
      }
      return uVar4;
    }
    if (*(char *)(extraout_A0 + 0x4b) == '\0') {
      if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
        *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
        }
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x34;
      return 0;
    }
    bVar2 = *(char *)(extraout_A0 + 0x4b) - 1;
    if (bVar2 != 0) {
      sVar6 = extraout_A0[0x68] + -1;
      extraout_A0[0x68] = sVar6;
      if (sVar6 != 0) {
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xf7;
      extraout_A0[0x2e] = 0x1e;
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + -2;
      return (uint)bVar2;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      return 0;
    }
    *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x36;
    extraout_A0[0x26] = 0;
    extraout_A0[0x27] = -0x8000;
    extraout_A0[0x68] = 0x10;
    return 0;
  }
  *(undefined1 *)((int)extraout_A0 + 0x95) = 0x14;
  uVar15 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar15) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001f49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_0001f4a0 +
                                      (short)(*(short *)(extraout_A0_00 + 0xce) * 2)) +
                      (int)(&UNK_0001f4a0 + (short)(*(short *)(extraout_A0_00 + 0xce) * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  iVar14 = extraout_A0_01;
  if ((bool)uVar15) {
LAB_0001f4f6:
    *(ushort *)(iVar14 + 0xe) = *(ushort *)(iVar14 + 0xe) & 1;
    *(undefined2 *)(iVar14 + 0xe) = *(undefined2 *)(iVar14 + 0xe);
    *(undefined4 *)(iVar14 + 0x54) = 0;
    *(undefined4 *)(iVar14 + 0x50) = 0;
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_04;
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_02 + 0xd0) = 2;
    bVar16 = false;
    sVar6 = direcao_mantendo_distancia();
    iVar14 = extraout_A0_03;
    if ((bVar16) || (sVar6 < 0)) goto LAB_0001f4f6;
    *(short *)(extraout_A0_03 + 0xd2) = sVar6;
    *(undefined2 *)(extraout_A0_03 + 0xd6) = 0xc;
    rotina_1F828();
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_05;
  }
  uVar10 = *(ushort *)(iVar14 + 0xd0);
  bVar16 = uVar10 == 0;
  uVar10 = uVar10 - 1;
  *(ushort *)(iVar14 + 0xd0) = uVar10;
  if (-1 < (int)((uint)uVar10 << 0x10)) {
    return uVar4;
  }
  fora_da_tela();
  puVar11 = extraout_A0_07;
  if (bVar16) {
rotina_23BCE:
    puVar11[0x67] = 4;
    uVar5 = aleatorio_mais_menos();
    *(short *)(extraout_A0_19 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_19 + 0xf6) + (char)uVar5);
    uVar7 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_20 + 0xd4) = uVar7;
    uVar5 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_21 + 0xf4) + (char)uVar5);
    *(short *)(extraout_A0_21 + 0xd0) = (short)uVar4;
    iVar14 = extraout_A0_21;
    goto LAB_00023b12;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  puVar11 = extraout_A0_08;
  if (!bVar16) {
    if (0xb8 < (ushort)uVar4) {
      extraout_A0_08[0x67] = 6;
      extraout_A0_08[0x6b] = 0x18;
      extraout_A0_08[0x68] = 0x1e;
      sVar6 = aleatorio_ate();
      uVar4 = (uint)(ushort)(sVar6 - 1U);
      *(ushort *)(extraout_A0_22 + 0xd4) = sVar6 - 1U;
      iVar14 = extraout_A0_22;
      goto LAB_00023b12;
    }
    if ((_DAT_ffffe100 != 6) && (DAT_fffff60d == '\0')) {
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f67e;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f67e:
        if ((ushort)uVar4 < 0x10) goto LAB_0001f7e4;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) goto LAB_0001f6cc;
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f6b2;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f6b2:
        if (unaff_D2w < 0x18) {
LAB_0001f7e4:
          extraout_A0_08[0x67] = 0;
          extraout_A0_08[0x68] = 0;
          *(undefined4 *)(extraout_A0_08 + 0x26) = 0x8000;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 6;
          *extraout_A0_08 = 0x28;
          return uVar4;
        }
      }
      if (extraout_A0_08[0x1e] != 0) {
        if (unaff_D2w < 200) {
          extraout_A0_08[7] = extraout_A0_08[7] & 0xfffe;
          extraout_A0_08[7] = extraout_D1w & 1 | extraout_A0_08[7];
          if (100 < unaff_D2w) {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0;
            *(undefined4 *)(extraout_A0_08 + 0x26) = 0x10000;
            extraout_A0_08[7] = extraout_A0_08[7] & 1;
            extraout_A0_08[7] = extraout_A0_08[7] | 6;
            *extraout_A0_08 = 0x24;
            return uVar4;
          }
          if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0x1e;
            *(uint *)(extraout_A0_08 + 0x51) = (uint)(ushort)(unaff_D2w + 0x20) * -0x10000;
            if (-1 < (short)extraout_A0_08[0x1e]) {
              *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xffffffff;
            }
            uVar4 = (uint)(ushort)extraout_A0_08[6];
            if (extraout_A0_08[6] == 0x44) {
              uVar4 = aleatorio();
              puVar11 = extraout_A0_11;
              if (0xaf < (byte)uVar4) {
                if ((byte)uVar4 < 0xe0) {
                  extraout_A0_11[7] = extraout_A0_11[7] & 1;
                  extraout_A0_11[7] = extraout_A0_11[7] | 10;
                  *extraout_A0_11 = 0x38;
                  return uVar4;
                }
                *(byte *)(extraout_A0_11 + 0x4b) = *(byte *)(extraout_A0_11 + 0x4b) | 4;
              }
            }
            puVar11[7] = puVar11[7] & 1;
            puVar11[7] = puVar11[7] | 10;
            *puVar11 = 0x1e;
            return uVar4;
          }
        }
        extraout_A0_08[0x67] = 8;
        extraout_A0_08[0x6b] = 0x10;
        uVar10 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar10 = (ushort)DAT_fffff608;
        }
        extraout_A0_08[0x69] = (uVar10 & 2) * 2;
        sVar6 = aleatorio_ate();
        *(ushort *)(extraout_A0_10 + 0xd0) = sVar6 + 0xfU;
        return (uint)(ushort)(sVar6 + 0xfU);
      }
LAB_0001f6cc:
      if ((((0x2f < *(byte *)(extraout_A0_08 + 0x36)) && (extraout_A0_08[6] == 0x44)) &&
          (*(char *)(extraout_A0_08 + 0x4c) == '\0')) && (uVar4 = aleatorio(), (byte)uVar4 < 0x10))
      {
        extraout_A0_09[7] = extraout_A0_09[7] & 1;
        extraout_A0_09[7] = extraout_A0_09[7] | 0x3c;
        *extraout_A0_09 = 0x44;
        extraout_A0_09[0x68] = 0x1c00;
        *(undefined1 *)(extraout_A0_09 + 0x4c) = 5;
        return uVar4;
      }
      uVar4 = sorteia_tatica();
      return uVar4;
    }
    bVar8 = aleatorio_ate();
    bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x70);
    puVar11 = extraout_A0_06;
    if (*(byte *)(extraout_A0_06 + 0x70) <= bVar8) {
      bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe1);
      if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe1)) {
        extraout_A0_06[0x67] = 1;
        uVar5 = aleatorio_mais_menos();
        *(short *)(extraout_A0_14 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_14 + 0xea) + (char)uVar5
                            );
        uVar7 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_15 + 0xd2) = uVar7;
        uVar5 = aleatorio_mais_menos();
        uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_16 + 0xe8) + (char)uVar5);
        *(short *)(extraout_A0_16 + 0xd0) = (short)uVar4;
        iVar14 = extraout_A0_16;
        goto LAB_00023b12;
      }
      bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x71);
      if (*(byte *)(extraout_A0_06 + 0x71) <= bVar8) {
        bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe3);
        if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe3)) {
          extraout_A0_06[0x67] = 3;
          uVar5 = aleatorio_mais_menos();
          *(short *)(extraout_A0_17 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar5 >> 8),
                               *(char *)(extraout_A0_17 + 0xf1) + (char)uVar5);
          uVar5 = aleatorio_mais_menos();
          uVar3 = (undefined3)((uint)uVar5 >> 8);
          *(short *)(extraout_A0_18 + 0xd4) =
               (short)CONCAT31(uVar3,*(char *)(extraout_A0_18 + 0xef) + (char)uVar5);
          uVar4 = CONCAT31(uVar3,*(undefined1 *)(extraout_A0_18 + 0xf3));
          *(short *)(extraout_A0_18 + 0xd6) = (short)uVar4;
          iVar14 = extraout_A0_18;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_06 + 0x72) <= bVar8) {
          return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_06 + 0x72));
        }
      }
      goto rotina_23BCE;
    }
  }
  puVar11[0x67] = 0;
  uVar5 = aleatorio_mais_menos();
  uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_13 + 0xe6) + (char)uVar5);
  *(short *)(extraout_A0_13 + 0xd0) = (short)uVar4;
  iVar14 = extraout_A0_13;
LAB_00023b12:
  if (*(short *)(iVar14 + 0xc) == 0x36) {
    uVar4 = (uint)*(ushort *)(iVar14 + 0xae);
    *(short *)(iVar14 + 0xd6) = *(ushort *)(iVar14 + 0xae) + *(short *)(iVar14 + 0xd6);
  }
  return uVar4;
}

/* 0x2037C ia44_entrada_reta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia44_entrada_reta(void)

{
  uint uVar1;
  byte bVar2;
  undefined3 uVar3;
  uint uVar4;
  short sVar6;
  byte bVar8;
  byte bVar9;
  uint in_D0;
  undefined4 uVar5;
  undefined2 uVar7;
  ushort extraout_D1w;
  ushort uVar10;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *puVar11;
  short *extraout_A0_12;
  undefined2 *in_A0;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  short *extraout_A0_23;
  short *extraout_A0_24;
  short *extraout_A0_25;
  int extraout_A0_26;
  short *psVar12;
  short *extraout_A0_27;
  int unaff_A2;
  short *psVar13;
  int iVar14;
  undefined1 uVar15;
  bool bVar16;
  
  bVar2 = *(byte *)(in_A0 + 0x67) - 1;
  *(byte *)(in_A0 + 0x67) = bVar2;
  if (-1 < (int)((uint)bVar2 << 0x18)) {
    return in_D0;
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  in_A0[0x67] = 0;
  uVar4 = rotina_1F422();
  if (DAT_00ff8814 != '\0') {
    extraout_A0[0x30] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    *extraout_A0 = 10;
    extraout_A0[0x46] = 2;
    extraout_A0[0x26] = -3;
    extraout_A0[0x27] = 0;
    extraout_A0[0x1b] = 0x7f;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
      *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) != 0) {
      if (extraout_A0[0x1e] < 0) {
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
          extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
        }
        else {
          extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
        }
        uVar4 = *(uint *)(extraout_A0 + 0x26);
        *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
        iVar14 = *(int *)(extraout_A0 + 0x26) + 0x4000;
        *(int *)(extraout_A0 + 0x26) = iVar14;
        if (iVar14 < 0) {
          return uVar4;
        }
        if (extraout_A0[0x1e] < 0) {
          return uVar4;
        }
      }
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x18;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 8;
        extraout_A0[0x24] = 0;
        extraout_A0[0x25] = 0x4000;
        extraout_A0[0x26] = 0;
        extraout_A0[0x27] = 0x2000;
        *(undefined1 *)(extraout_A0 + 0x4b) = 0;
      }
      return uVar4;
    }
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 8) == 0) {
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
      }
      else {
        extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
      }
      uVar4 = *(uint *)(extraout_A0 + 0x26);
      *(uint *)(extraout_A0 + 0x1e) = uVar4 + *(int *)(extraout_A0 + 0x1e);
      *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x4000;
      if ((DAT_00ff8814 == '\0') && (0x44000 < *(int *)(extraout_A0 + 0x26))) {
        extraout_A0[0xb] = 1;
        *extraout_A0 = 0x18;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x1e;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
        extraout_A0[0x2e] = 0x32;
        return uVar4;
      }
      if (-1 < extraout_A0[0x1e]) {
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)extraout_A0 + 0x6f);
        *(byte *)((int)extraout_A0 + 0x6f) = bVar2 & 0x7f;
        psVar13 = extraout_A0;
        if ((bVar2 & 0x80) != 0) {
          DAT_00ff881d = 1;
          som_poe_na_fila();
          uVar10 = extraout_A0_12[0x1b];
          uVar4 = (uint)uVar10;
          extraout_A0_12[0x1b] = 0;
          bVar9 = (byte)uVar10;
          bVar2 = *(byte *)(extraout_A0_12 + 0x36);
          bVar8 = bVar2 - bVar9;
          *(byte *)(extraout_A0_12 + 0x36) = bVar8;
          psVar13 = extraout_A0_12;
          if (bVar2 < bVar9 || bVar8 == 0) {
            if (extraout_A0_12[0x45] == 0) {
              *(undefined1 *)(extraout_A0_12 + 0x2c) = 0;
              *extraout_A0_12 = 6;
              *(undefined1 *)((int)extraout_A0_12 + 0x89) = 0;
            }
            else {
              extraout_A0_12[0x45] = extraout_A0_12[0x45] + -1;
              *(char *)(extraout_A0_12 + 0x36) = *(char *)(extraout_A0_12 + 0x36) + '4';
              *(undefined1 *)((int)extraout_A0_12 + 0x6d) = 0x34;
            }
          }
        }
        *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 8;
        psVar13[0x31] = 0x1509;
        psVar13[0x46] = psVar13[0x46] >> 1;
        *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) | 4;
        psVar13[0x2a] = 0;
        psVar13[0x2b] = 0;
        psVar13[0x1e] = -1;
        psVar13[0x1f] = -1;
        psVar13[7] = psVar13[7] & 1;
        psVar13[7] = psVar13[7] | 0x16;
        psVar13[0x26] = -2;
        psVar13[0x27] = 0x4000;
        return uVar4;
      }
      if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
        sVar6 = 5;
        psVar13 = (short *)&DAT_ffffe100;
        psVar12 = extraout_A0;
        do {
          if ((((psVar13 != psVar12) && (bVar16 = false, psVar13[0x2e] == 0)) &&
              ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)) &&
             (((uVar4 = rotina_11B18(), psVar12 = extraout_A0_23, bVar16 &&
               (bVar16 = psVar13 < (short *)(int)extraout_A0_23[0x30],
               psVar13 != (short *)(int)extraout_A0_23[0x30])) &&
              ((uVar4 = fora_da_tela(), psVar12 = extraout_A0_24, !bVar16 &&
               (uVar4 = rotina_26146(), psVar12 = extraout_A0_25, !bVar16)))))) {
            uVar1 = *(uint *)(psVar13 + 0x14);
            uVar4 = uVar1;
            if ((extraout_A0_25[0x20] <= (short)uVar1) &&
               (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[0x20] - (short)(uVar1 >> 0x10))))
            {
              uVar1 = *(uint *)(psVar13 + 0x16);
              uVar4 = uVar1;
              if ((extraout_A0_25[3] <= (short)uVar1) &&
                 (uVar4 = uVar1 >> 0x10, -1 < (short)(extraout_A0_25[3] - (short)(uVar1 >> 0x10))))
              {
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_25 + 0xf) & 1) == 0) {
                  *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
                }
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 4;
                *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x40;
                psVar13[0x1b] = 0x10;
                psVar13[0xb] = psVar13[0xb] + 8;
                *(undefined1 *)((int)psVar13 + 0x59) = 8;
                if (*extraout_A0_25 == 10) {
                  extraout_A0_25[0xb] = extraout_A0_25[0xb] + 8;
                  *(undefined1 *)((int)extraout_A0_25 + 0x59) = 8;
                }
                uVar4 = som_do_golpe_por_dano();
                psVar13[0x30] = *(short *)(extraout_A0_26 + 0x60);
                psVar13[0x2f] = 0;
                return uVar4;
              }
            }
          }
          psVar13 = psVar13 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            iVar14 = -0x1480;
            sVar6 = 0xc;
            uVar15 = 0;
            do {
              if ((((*(byte *)(iVar14 + 0x5b) & 0x40) != 0) &&
                  ((*(byte *)(iVar14 + 0x58) & 0x80) != 0)) &&
                 (uVar4 = rotina_11B18(), (bool)uVar15)) {
                uVar10 = *(ushort *)(iVar14 + 0x28);
                uVar4 = (uint)uVar10;
                uVar15 = uVar10 < (ushort)extraout_A0_27[0x15];
                if ((short)uVar10 <= extraout_A0_27[0x15]) {
                  uVar10 = *(ushort *)(iVar14 + 0x2a);
                  uVar4 = (uint)uVar10;
                  uVar15 = uVar10 < (ushort)extraout_A0_27[0x14];
                  if (extraout_A0_27[0x14] <= (short)uVar10) {
                    uVar10 = *(ushort *)(iVar14 + 0x2c);
                    uVar4 = (uint)uVar10;
                    uVar15 = uVar10 < (ushort)extraout_A0_27[0x17];
                    if ((short)uVar10 <= extraout_A0_27[0x17]) {
                      uVar10 = *(ushort *)(iVar14 + 0x2e);
                      uVar4 = (uint)uVar10;
                      uVar15 = uVar10 < (ushort)extraout_A0_27[0x16];
                      if (extraout_A0_27[0x16] <= (short)uVar10) {
                        *(byte *)(iVar14 + 0x5a) = *(byte *)(iVar14 + 0x5a) | 0x20;
                        if (*extraout_A0_27 == 10) {
                          extraout_A0_27[0xb] = extraout_A0_27[0xb] + 6;
                          *(undefined1 *)((int)extraout_A0_27 + 0x59) = 6;
                        }
                        *(short *)(iVar14 + 0x60) = (short)extraout_A0_27;
                        return uVar4;
                      }
                    }
                  }
                }
              }
              iVar14 = iVar14 + 0x80;
              sVar6 = sVar6 + -1;
            } while (sVar6 != -1);
            return uVar4;
          }
        } while( true );
      }
      return uVar4;
    }
    if (*(char *)(extraout_A0 + 0x4b) == '\0') {
      if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
        *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
        }
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x34;
      return 0;
    }
    bVar2 = *(char *)(extraout_A0 + 0x4b) - 1;
    if (bVar2 != 0) {
      sVar6 = extraout_A0[0x68] + -1;
      extraout_A0[0x68] = sVar6;
      if (sVar6 != 0) {
        *(uint *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(uint *)(extraout_A0 + 0x26)
        ;
        return *(uint *)(extraout_A0 + 0x26);
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xf7;
      extraout_A0[0x2e] = 0x1e;
      *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + -2;
      return (uint)bVar2;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      return 0;
    }
    *(char *)(extraout_A0 + 0x4b) = *(char *)(extraout_A0 + 0x4b) + '\x01';
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x36;
    extraout_A0[0x26] = 0;
    extraout_A0[0x27] = -0x8000;
    extraout_A0[0x68] = 0x10;
    return 0;
  }
  *(undefined1 *)((int)extraout_A0 + 0x95) = 0x14;
  uVar15 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar15) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001f49e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_0001f4a0 +
                                      (short)(*(short *)(extraout_A0_00 + 0xce) * 2)) +
                      (int)(&UNK_0001f4a0 + (short)(*(short *)(extraout_A0_00 + 0xce) * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  iVar14 = extraout_A0_01;
  if ((bool)uVar15) {
LAB_0001f4f6:
    *(ushort *)(iVar14 + 0xe) = *(ushort *)(iVar14 + 0xe) & 1;
    *(undefined2 *)(iVar14 + 0xe) = *(undefined2 *)(iVar14 + 0xe);
    *(undefined4 *)(iVar14 + 0x54) = 0;
    *(undefined4 *)(iVar14 + 0x50) = 0;
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_04;
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_02 + 0xd0) = 2;
    bVar16 = false;
    sVar6 = direcao_mantendo_distancia();
    iVar14 = extraout_A0_03;
    if ((bVar16) || (sVar6 < 0)) goto LAB_0001f4f6;
    *(short *)(extraout_A0_03 + 0xd2) = sVar6;
    *(undefined2 *)(extraout_A0_03 + 0xd6) = 0xc;
    rotina_1F828();
    uVar4 = rotina_1F8DA();
    iVar14 = extraout_A0_05;
  }
  uVar10 = *(ushort *)(iVar14 + 0xd0);
  bVar16 = uVar10 == 0;
  uVar10 = uVar10 - 1;
  *(ushort *)(iVar14 + 0xd0) = uVar10;
  if (-1 < (int)((uint)uVar10 << 0x10)) {
    return uVar4;
  }
  fora_da_tela();
  puVar11 = extraout_A0_07;
  if (bVar16) {
rotina_23BCE:
    puVar11[0x67] = 4;
    uVar5 = aleatorio_mais_menos();
    *(short *)(extraout_A0_19 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_19 + 0xf6) + (char)uVar5);
    uVar7 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_20 + 0xd4) = uVar7;
    uVar5 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_21 + 0xf4) + (char)uVar5);
    *(short *)(extraout_A0_21 + 0xd0) = (short)uVar4;
    iVar14 = extraout_A0_21;
    goto LAB_00023b12;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  puVar11 = extraout_A0_08;
  if (!bVar16) {
    if (0xb8 < (ushort)uVar4) {
      extraout_A0_08[0x67] = 6;
      extraout_A0_08[0x6b] = 0x18;
      extraout_A0_08[0x68] = 0x1e;
      sVar6 = aleatorio_ate();
      uVar4 = (uint)(ushort)(sVar6 - 1U);
      *(ushort *)(extraout_A0_22 + 0xd4) = sVar6 - 1U;
      iVar14 = extraout_A0_22;
      goto LAB_00023b12;
    }
    if ((_DAT_ffffe100 != 6) && (DAT_fffff60d == '\0')) {
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f67e;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f67e:
        if ((ushort)uVar4 < 0x10) goto LAB_0001f7e4;
      }
      if ((7 < unaff_D3w) || ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0)) goto LAB_0001f6cc;
      if (extraout_A0_08[6] == 0x44) {
        if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') goto LAB_0001f6b2;
      }
      else if (2 < *(byte *)((int)extraout_A0_08 + 0xdf)) {
LAB_0001f6b2:
        if (unaff_D2w < 0x18) {
LAB_0001f7e4:
          extraout_A0_08[0x67] = 0;
          extraout_A0_08[0x68] = 0;
          *(undefined4 *)(extraout_A0_08 + 0x26) = 0x8000;
          extraout_A0_08[7] = extraout_A0_08[7] & 1;
          extraout_A0_08[7] = extraout_A0_08[7] | 6;
          *extraout_A0_08 = 0x28;
          return uVar4;
        }
      }
      if (extraout_A0_08[0x1e] != 0) {
        if (unaff_D2w < 200) {
          extraout_A0_08[7] = extraout_A0_08[7] & 0xfffe;
          extraout_A0_08[7] = extraout_D1w & 1 | extraout_A0_08[7];
          if (100 < unaff_D2w) {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0;
            *(undefined4 *)(extraout_A0_08 + 0x26) = 0x10000;
            extraout_A0_08[7] = extraout_A0_08[7] & 1;
            extraout_A0_08[7] = extraout_A0_08[7] | 6;
            *extraout_A0_08 = 0x24;
            return uVar4;
          }
          if (*(char *)((int)extraout_A0_08 + 0xdf) != '\0') {
            extraout_A0_08[0x67] = 0;
            extraout_A0_08[0x68] = 0x1e;
            *(uint *)(extraout_A0_08 + 0x51) = (uint)(ushort)(unaff_D2w + 0x20) * -0x10000;
            if (-1 < (short)extraout_A0_08[0x1e]) {
              *(undefined4 *)(extraout_A0_08 + 0x1e) = 0xffffffff;
            }
            uVar4 = (uint)(ushort)extraout_A0_08[6];
            if (extraout_A0_08[6] == 0x44) {
              uVar4 = aleatorio();
              puVar11 = extraout_A0_11;
              if (0xaf < (byte)uVar4) {
                if ((byte)uVar4 < 0xe0) {
                  extraout_A0_11[7] = extraout_A0_11[7] & 1;
                  extraout_A0_11[7] = extraout_A0_11[7] | 10;
                  *extraout_A0_11 = 0x38;
                  return uVar4;
                }
                *(byte *)(extraout_A0_11 + 0x4b) = *(byte *)(extraout_A0_11 + 0x4b) | 4;
              }
            }
            puVar11[7] = puVar11[7] & 1;
            puVar11[7] = puVar11[7] | 10;
            *puVar11 = 0x1e;
            return uVar4;
          }
        }
        extraout_A0_08[0x67] = 8;
        extraout_A0_08[0x6b] = 0x10;
        uVar10 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar10 = (ushort)DAT_fffff608;
        }
        extraout_A0_08[0x69] = (uVar10 & 2) * 2;
        sVar6 = aleatorio_ate();
        *(ushort *)(extraout_A0_10 + 0xd0) = sVar6 + 0xfU;
        return (uint)(ushort)(sVar6 + 0xfU);
      }
LAB_0001f6cc:
      if ((((0x2f < *(byte *)(extraout_A0_08 + 0x36)) && (extraout_A0_08[6] == 0x44)) &&
          (*(char *)(extraout_A0_08 + 0x4c) == '\0')) && (uVar4 = aleatorio(), (byte)uVar4 < 0x10))
      {
        extraout_A0_09[7] = extraout_A0_09[7] & 1;
        extraout_A0_09[7] = extraout_A0_09[7] | 0x3c;
        *extraout_A0_09 = 0x44;
        extraout_A0_09[0x68] = 0x1c00;
        *(undefined1 *)(extraout_A0_09 + 0x4c) = 5;
        return uVar4;
      }
      uVar4 = sorteia_tatica();
      return uVar4;
    }
    bVar8 = aleatorio_ate();
    bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x70);
    puVar11 = extraout_A0_06;
    if (*(byte *)(extraout_A0_06 + 0x70) <= bVar8) {
      bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe1);
      if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe1)) {
        extraout_A0_06[0x67] = 1;
        uVar5 = aleatorio_mais_menos();
        *(short *)(extraout_A0_14 + 0xd6) =
             (short)CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_14 + 0xea) + (char)uVar5
                            );
        uVar7 = aleatorio_ate();
        *(undefined2 *)(extraout_A0_15 + 0xd2) = uVar7;
        uVar5 = aleatorio_mais_menos();
        uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_16 + 0xe8) + (char)uVar5);
        *(short *)(extraout_A0_16 + 0xd0) = (short)uVar4;
        iVar14 = extraout_A0_16;
        goto LAB_00023b12;
      }
      bVar2 = bVar8 - *(byte *)(extraout_A0_06 + 0x71);
      if (*(byte *)(extraout_A0_06 + 0x71) <= bVar8) {
        bVar8 = bVar2 - *(byte *)((int)extraout_A0_06 + 0xe3);
        if (bVar2 < *(byte *)((int)extraout_A0_06 + 0xe3)) {
          extraout_A0_06[0x67] = 3;
          uVar5 = aleatorio_mais_menos();
          *(short *)(extraout_A0_17 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar5 >> 8),
                               *(char *)(extraout_A0_17 + 0xf1) + (char)uVar5);
          uVar5 = aleatorio_mais_menos();
          uVar3 = (undefined3)((uint)uVar5 >> 8);
          *(short *)(extraout_A0_18 + 0xd4) =
               (short)CONCAT31(uVar3,*(char *)(extraout_A0_18 + 0xef) + (char)uVar5);
          uVar4 = CONCAT31(uVar3,*(undefined1 *)(extraout_A0_18 + 0xf3));
          *(short *)(extraout_A0_18 + 0xd6) = (short)uVar4;
          iVar14 = extraout_A0_18;
          goto LAB_00023b12;
        }
        if (*(byte *)(extraout_A0_06 + 0x72) <= bVar8) {
          return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_06 + 0x72));
        }
      }
      goto rotina_23BCE;
    }
  }
  puVar11[0x67] = 0;
  uVar5 = aleatorio_mais_menos();
  uVar4 = CONCAT31((int3)((uint)uVar5 >> 8),*(char *)(extraout_A0_13 + 0xe6) + (char)uVar5);
  *(short *)(extraout_A0_13 + 0xd0) = (short)uVar4;
  iVar14 = extraout_A0_13;
LAB_00023b12:
  if (*(short *)(iVar14 + 0xc) == 0x36) {
    uVar4 = (uint)*(ushort *)(iVar14 + 0xae);
    *(short *)(iVar14 + 0xd6) = *(ushort *)(iVar14 + 0xae) + *(short *)(iVar14 + 0xd6);
  }
  return uVar4;
}

/* 0x203A4 ia44_entrada_de_chefe_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia44_entrada_de_chefe_a(void)

{
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  if (0x17f < (short)(in_A0[0x20] - _DAT_fffff710)) {
    *in_A0 = 0x50;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) & 0xfe;
    in_A0[0x20] = _DAT_fffff710 + 0x110;
    *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
    *(undefined4 *)(in_A0 + 0x26) = 0x20000;
  }
  return;
}

/* 0x203EE ia44_entrada_de_chefe_b */
void ia44_entrada_de_chefe_b(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  iVar1 = *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + iVar1;
  if (-0x400001 < *(int *)(in_A0 + 0x26) + iVar1) {
    *in_A0 = 0x52;
    in_A0[0x68] = 0xb4;
    *(undefined4 *)(in_A0 + 0x7e) = 0x400044;
  }
  return;
}

/* 0x20418 ia44_entrada_de_chefe_c */
void ia44_entrada_de_chefe_c(void)

{
  int iVar1;
  ushort uVar3;
  short sVar4;
  uint uVar2;
  undefined2 *in_A0;
  undefined2 *puVar5;
  undefined *puVar6;
  
  sVar4 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar4;
  if (sVar4 == 0) {
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    uVar3 = (ushort)*(byte *)((int)in_A0 + 0xdf);
    if (9 < *(byte *)((int)in_A0 + 0xdf)) {
      uVar3 = 9;
    }
    sVar4 = 0x1f;
    puVar5 = in_A0 + 0x70;
    puVar6 = &UNK_0001f1f0 + (short)(uVar3 << 5);
    do {
      *(undefined *)puVar5 = *puVar6;
      sVar4 = sVar4 + -1;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      puVar6 = puVar6 + 1;
    } while (sVar4 != -1);
    return;
  }
  if ((short)-in_A0[0x7e] < (short)in_A0[0x1e]) {
    *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) + -0x2000;
  }
  else if ((short)in_A0[0x1e] < (short)-in_A0[0x7f]) {
    *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) + 0x2000;
  }
  else {
    iVar1 = *(int *)(in_A0 + 0x48);
    if (iVar1 < 0) {
      uVar2 = iVar1 + 0x2000;
    }
    else {
      uVar2 = iVar1 - 0x1e85;
    }
    if (uVar2 < 0x2001) {
      uVar2 = uVar2 * -0x10;
    }
    *(uint *)(in_A0 + 0x48) = uVar2;
  }
  iVar1 = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x1e) = 0;
  }
  return;
}

/* 0x20444 ia44_sobe_para_o_giro */
void ia44_sobe_para_o_giro(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0x51] != extraout_A0[0x1e]) {
    if ((ushort)extraout_A0[0x51] < (ushort)extraout_A0[0x1e]) {
      extraout_A0[0x1e] = extraout_A0[0x1e] + -1;
    }
    else {
      extraout_A0[0x28] = 1;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
      }
      extraout_A0[0x51] = extraout_A0[0x51] + -1;
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x52;
  *extraout_A0 = 0x3a;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  *(undefined4 *)(extraout_A0 + 0x26) = 0;
  return;
}

/* 0x20498 ia44_giro_de_cabeca */
void ia44_giro_de_cabeca(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0x8000;
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x8000;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x24];
  }
  else {
    extraout_A0[0x28] = extraout_A0[0x24] + extraout_A0[0x28];
  }
  *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  if ((short)extraout_A0[0x1e] < 0) {
    extraout_A0[0x68] = 0x14;
    colisao_golpe_b();
  }
  else {
    extraout_A0[0x1e] = 0xffff;
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + -0x10000;
    sVar1 = extraout_A0[0x68] + -1;
    extraout_A0[0x68] = sVar1;
    if (sVar1 == 0) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0;
      *(undefined4 *)(extraout_A0 + 0x26) = 0;
      *(undefined4 *)(extraout_A0 + 0x1e) = 0;
      *(undefined4 *)(extraout_A0 + 0x48) = 0x70000;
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

/* 0x20520 ia44_para_e_vira */
void ia44_para_e_vira(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 != 0) {
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + -0x8000;
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + -0x8000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x28] = extraout_A0[0x24] + extraout_A0[0x28];
    }
    else {
      extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x24];
    }
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) - *(int *)(extraout_A0 + 0x26);
    return;
  }
  *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
  if ((*(byte *)(extraout_A0 + 0x4b) & 2) == 0) {
    extraout_A0[0x68] = 0x28;
    *(undefined4 *)(extraout_A0 + 0x24) = 0x10000;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x48;
    *extraout_A0 = 0x16;
    som_poe_na_fila();
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x4a;
  *extraout_A0 = 0x20;
  *(undefined4 *)(extraout_A0 + 0x24) = 0;
  *(undefined4 *)(extraout_A0 + 0x26) = 0;
  return;
}

/* 0x205BA ia44_mira_o_laser */
void ia44_mira_o_laser(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x8000;
  iVar1 = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x50;
    *extraout_A0 = 0x40;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x68] = 0x3c;
  }
  return;
}

/* 0x205FA ia44_dispara */
void ia44_dispara(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  
  rotina_2577C();
  rotina_2598A();
  sVar2 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar2;
  if (sVar2 != 0) {
    bVar1 = *(byte *)((int)extraout_A0 + 0x97) - 1;
    *(byte *)((int)extraout_A0 + 0x97) = bVar1;
    if ((short)((ushort)bVar1 << 8) < 0) {
      aloca_efeito();
      unaff_A2[6] = *(undefined2 *)(extraout_A0_00 + 0xc);
      *unaff_A2 = 0x42;
      unaff_A2[5] = *(undefined2 *)(extraout_A0_00 + 10);
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0xdf;
      unaff_A2[0x30] = (short)extraout_A0_00;
      iVar3 = -0x100000;
      uVar4 = 0xfffc0000;
      if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
        iVar3 = 0x100000;
        uVar4 = 0x40000;
      }
      *(undefined4 *)(unaff_A2 + 0x24) = uVar4;
      *(int *)(unaff_A2 + 0x1c) = iVar3;
      *(undefined4 *)(unaff_A2 + 0x1e) = 0xffd00000;
      *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(extraout_A0_00 + 0x40);
      *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(extraout_A0_00 + 0x44);
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_00 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_00 + 0x44);
      *(int *)(unaff_A2 + 1) = iVar3 + *(int *)(unaff_A2 + 1);
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x300000;
      unaff_A2[0x18] = 8;
      unaff_A2[8] = 0xffff;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
      unaff_A2[7] = *(ushort *)(extraout_A0_00 + 0xe) & 1 | 0x54;
      *(undefined1 *)(extraout_A0_00 + 0x97) = 6;
      som_poe_na_fila();
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x206B8 ia44_tiro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia44_tiro(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int iVar6;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    return;
  }
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  rotina_23102();
  uVar3 = 0;
  sVar5 = 1;
  iVar6 = extraout_A0;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar7 = puVar2;
    bVar9 = false;
    if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), iVar6 = extraout_A0_00, bVar9)) &&
        ((fora_da_tela(), iVar6 = extraout_A0_01, !bVar9 &&
         (rotina_26146(), iVar6 = extraout_A0_02, !bVar9)))) &&
       (*(short *)(extraout_A0_02 + 0x20) != 0)) {
      if ((*(byte *)(extraout_A0_02 + 0xf) & 1) == 0) {
        bVar4 = puVar7[0x58] | 1;
      }
      else {
        bVar4 = puVar7[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - *(short *)(extraout_A0_02 + 0x20))) &&
         (*(short *)(puVar7 + 0x28) <= *(short *)(extraout_A0_02 + 0x22))) {
        uVar1 = *(ushort *)(extraout_A0_02 + 0x24);
        if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
            (*(short *)(puVar7 + 0x2c) <= *(short *)(extraout_A0_02 + 0x26))) &&
           (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)*(short *)(extraout_A0_02 + 0x5e) &&
             (extraout_A0_02 != *(short *)(puVar7 + 0x60))) ||
            ((*(byte *)(extraout_A0_02 + 0x58) & 2) == 0)))) {
          puVar7[0x58] = puVar7[0x58] | 4;
          uVar3 = ((*(ushort *)(extraout_A0_02 + 0x34) & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
          puVar7[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_02 + 0x58) = *(byte *)(extraout_A0_02 + 0x58) | 8;
          if ((*(byte *)(extraout_A0_02 + 0x34) & 0x80) != 0) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
          *(undefined2 *)(extraout_A0_02 + 0x62) = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            *(undefined2 *)(extraout_A0_02 + 0x62) = 0x703;
          }
          puVar7[0x37] = *(undefined1 *)(extraout_A0_02 + 0x34);
          puVar7[0x36] = *(undefined1 *)(extraout_A0_02 + 0x34);
          *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar7 + 0x5c) = 10;
          *(undefined2 *)(extraout_A0_02 + 100) = *(undefined2 *)(puVar7 + 0x40);
          *(undefined2 *)(extraout_A0_02 + 0x66) = *(undefined2 *)(extraout_A0_02 + 0x24);
          bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar9) &&
             (bVar9 = *(ushort *)(extraout_A0_02 + 0xc) < 0xca,
             *(ushort *)(extraout_A0_02 + 0xc) == 0xca)) {
            puVar7[0x37] = (byte)puVar7[0x37] >> 1;
            bVar9 = false;
          }
          rotina_26234();
          iVar6 = extraout_A0_03;
          if (!bVar9) {
            som_do_golpe_por_dano();
            iVar6 = extraout_A0_04;
          }
          if (((iVar6 < -0x1900) &&
              (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
              iVar6 != *(short *)(puVar7 + 0x60))) && ((puVar7[0x58] & 0x10) != 0)) {
            puVar7[0x58] = puVar7[0x58] & 0xef;
            puVar8[0x35] = 0;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xef;
            *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) & 0xdf;
            puVar8[0x1e] = 0;
            *(byte *)((int)puVar8 + 0x6f) = *(byte *)((int)puVar8 + 0x6f) & 0xfb;
            *(byte *)((int)puVar8 + 0x89) = *(byte *)((int)puVar8 + 0x89) & 0xfe;
            puVar8[7] = puVar8[7] & 1;
            puVar8[7] = puVar8[7];
            *puVar8 = 2;
          }
          *(short *)(iVar6 + 0x5e) = (short)puVar7;
          *(undefined2 *)(iVar6 + 0x60) = 0;
          *(short *)(puVar7 + 0x60) = (short)iVar6;
          *(undefined2 *)(puVar7 + 0x5e) = 0;
          if ((*(short *)(puVar7 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < *(short *)(iVar6 + 0xc))))) {
            puVar7[0x58] = puVar7[0x58] | 0x40;
          }
        }
      }
    }
    sVar5 = sVar5 + -1;
    puVar2 = puVar7 + 0x100;
  } while (sVar5 != -1);
  if ((char)uVar3 != '\0') {
    if (puVar7[0x159] == '\0') {
      *(short *)(iVar6 + 0x16) = uVar3 + *(short *)(iVar6 + 0x16);
      *(char *)(iVar6 + 0x59) = (char)uVar3;
    }
    *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 2;
  }
  return;
}

/* 0x206DE ia44_solta_bombas */
void ia44_solta_bombas(void)

{
  char cVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0xd1) == '\x03') {
    extraout_A0[0x68] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    return;
  }
  cVar1 = *(char *)(extraout_A0 + 0x68) + -1;
  *(char *)(extraout_A0 + 0x68) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(extraout_A0 + 0x68) = 0x1c;
    bVar3 = false;
    aloca_efeito();
    if (!bVar3) {
      *(char *)(extraout_A0_00 + 0xd1) = *(char *)(extraout_A0_00 + 0xd1) + '\x01';
      *(undefined1 *)((int)unaff_A2 + 0x6f) = *(undefined1 *)(extraout_A0_00 + 0xd1);
      unaff_A2[6] = *(undefined2 *)(extraout_A0_00 + 0xc);
      *unaff_A2 = 0x46;
      unaff_A2[5] = *(undefined2 *)(extraout_A0_00 + 10);
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0xdf;
      unaff_A2[0x36] = (short)extraout_A0_00;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_00 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_00 + 0x44);
      unaff_A2[0x18] = 8;
      unaff_A2[8] = 0xffff;
      *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
      *(undefined4 *)(unaff_A2 + 0x26) = 0x40000;
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      *(undefined4 *)(unaff_A2 + 0x1e) = *(undefined4 *)(extraout_A0_00 + 0x3c);
      unaff_A2[0x1e] = unaff_A2[0x1e] + -0x60;
      *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(extraout_A0_00 + 6);
      unaff_A2[3] = unaff_A2[3] + -0x60;
      sVar2 = 8;
      if ((*(byte *)(extraout_A0_00 + 0xf) & 1) != 0) {
        sVar2 = -8;
      }
      unaff_A2[0x20] = sVar2 + unaff_A2[0x20];
      *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
      unaff_A2[7] = *(ushort *)(extraout_A0_00 + 0xe) & 1 | 0x5a;
      *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
      rotina_20928();
      som_poe_na_fila();
    }
  }
  return;
}

/* 0x207B8 ia44_bomba_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia44_bomba_a(void)

{
  int iVar1;
  ushort uVar2;
  char cVar5;
  uint uVar3;
  short sVar4;
  uint uVar6;
  undefined2 unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  ushort *puVar7;
  bool bVar8;
  
  if (DAT_fffff60d != '\0') {
    som_poe_na_fila();
    *(undefined1 *)(extraout_A0_01 + 0x37) = 1;
    *(char *)((short)extraout_A0_01[0x36] + 0x98) =
         *(char *)((short)extraout_A0_01[0x36] + 0x98) + -1;
    *extraout_A0_01 = 0xe;
    extraout_A0_01[6] = 0x9e;
    extraout_A0_01[5] = 0x85ab;
    *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 0x14;
    *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) & 0x7f;
    *(byte *)(extraout_A0_01 + 0x2d) = *(byte *)(extraout_A0_01 + 0x2d) | 0x80;
    extraout_A0_01[0x22] = extraout_A0_01[0x22] + 8;
    extraout_A0_01[0x1e] = extraout_A0_01[0x1e] + -8;
    extraout_A0_01[7] = 6;
    extraout_A0_01[8] = 0xffff;
    extraout_A0_01[0x34] = 0;
    return;
  }
  if ((short)in_A0[3] < 0) {
    in_A0[0x20] = _DAT_fffff710 +
                  *(short *)((short)((ushort)*(byte *)((int)in_A0 + 0x6f) << 2) + 0x2080e);
    in_A0[0x1e] = 0xfe80;
    *in_A0 = 0x48;
    *(undefined4 *)(in_A0 + 0x26) = 0x20000;
    sVar4 = aleatorio_ate();
    *(short *)(extraout_A0_00 + 0x44) = sVar4 + 0xa0;
    return;
  }
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) - *(int *)(in_A0 + 0x26);
  if ((*(byte *)(in_A0 + 0x2d) & 0x80) == 0) {
    puVar7 = (ushort *)
             (&UNK_0000e852 +
             (int)*(short *)(&UNK_0000e852 +
                            (int)(short)(_DAT_fffffb02 * 2) +
                            (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2))) +
             (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2)));
    if (_DAT_fffffb02 == 5) {
      puVar7 = (ushort *)
               ((int)*(short *)((int)puVar7 + (int)(short)((ushort)DAT_00ff8815 * 2)) + (int)puVar7)
      ;
    }
    for (; (-1 < (short)puVar7[4] &&
           ((short)puVar7[3] <=
            (short)((uint)(*(int *)(in_A0 + 0x28) + *(int *)(in_A0 + 0x20)) >> 0x10)));
        puVar7 = puVar7 + 5) {
    }
    uVar2 = puVar7[4];
    if ((((uVar2 != 0) && (-1 < (short)uVar2)) && ((short)uVar2 < 5)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar2 * 2))))();
      return;
    }
    if (((4 < (short)uVar2) && ((short)uVar2 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar2 * 2))))();
      return;
    }
    *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x28) + *(int *)(in_A0 + 0x20);
    bVar8 = false;
    cVar5 = rotina_03E86();
    if ((bVar8) && (cVar5 != '\0')) {
      extraout_A0[0x20] = unaff_D2w;
    }
    *(int *)(extraout_A0 + 1) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x20);
    *(undefined4 *)(extraout_A0 + 0x28) = 0;
    uVar3 = *(int *)(extraout_A0 + 0x2a) + *(int *)(extraout_A0 + 0x22);
    *(uint *)(extraout_A0 + 0x22) = uVar3;
    uVar6 = (uint)*puVar7;
    if ((DAT_fffff523 != '\0') && (DAT_00ff8826 != '\0')) {
      uVar6 = 0xa4;
    }
    if ((int)(uVar3 + uVar6 * -0x10000) < 0) {
      *(uint *)(extraout_A0 + 0x22) = uVar6 * 0x10000;
      uVar3 = uVar6 * 0x10000;
    }
    uVar6 = _DAT_fffff718 + 0xe00000;
    if (uVar6 <= uVar3) {
      *(uint *)(extraout_A0 + 0x22) = uVar6;
      uVar3 = uVar6;
    }
    *(uint *)(extraout_A0 + 3) = *(int *)(extraout_A0 + 0x1e) + uVar3;
    *(undefined4 *)(extraout_A0 + 0x2a) = 0;
    in_A0 = extraout_A0;
    if ((extraout_A0[6] == 0x84) ||
       ((0x57 < (ushort)extraout_A0[6] && ((ushort)extraout_A0[6] < 0x65)))) {
      *(undefined1 *)(extraout_A0 + 0x3c) = 0;
    }
  }
  else {
    iVar1 = *(int *)(in_A0 + 0x20);
    *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x28) + iVar1;
    *(int *)(in_A0 + 1) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x28) + iVar1;
    *(undefined4 *)(in_A0 + 0x28) = 0;
    iVar1 = *(int *)(in_A0 + 0x22);
    *(int *)(in_A0 + 0x22) = *(int *)(in_A0 + 0x2a) + iVar1;
    *(int *)(in_A0 + 3) = *(int *)(in_A0 + 0x1e) + *(int *)(in_A0 + 0x2a) + iVar1;
    *(undefined4 *)(in_A0 + 0x2a) = 0;
  }
  if ((*(byte *)(in_A0 + 0x2d) & 8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00010aea +
            (int)*(short *)(&UNK_00010aea +
                           (int)(short)(_DAT_fffffb02 * 2) +
                           (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
            (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
  return;
}

/* 0x2081C ia44_bomba_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short ia44_bomba_b(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  if (DAT_fffff60d == '\0') {
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    if (0xffbf < (ushort)in_A0[0x1e]) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x56;
      *in_A0 = 0x4a;
    }
    colisao_golpe_b();
    if (*(char *)((int)extraout_A0 + 0x59) == '\0') {
      sVar1 = extraout_A0[0x20] - _DAT_fffff710;
      if (_DAT_fffff710 <= (ushort)extraout_A0[0x20]) {
        return sVar1;
      }
      *(char *)((short)extraout_A0[0x36] + 0x98) = *(char *)((short)extraout_A0[0x36] + 0x98) + -1;
      *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
      *extraout_A0 = 0;
      *(undefined1 *)(extraout_A0 + 0x2c) = 0;
      *(undefined1 *)(extraout_A0 + 0xf) = 0;
      return sVar1;
    }
  }
  sVar1 = som_poe_na_fila();
  *(undefined1 *)(extraout_A0_00 + 0x37) = 1;
  *(char *)((short)extraout_A0_00[0x36] + 0x98) = *(char *)((short)extraout_A0_00[0x36] + 0x98) + -1
  ;
  *extraout_A0_00 = 0xe;
  extraout_A0_00[6] = 0x9e;
  extraout_A0_00[5] = 0x85ab;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x14;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
  *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) | 0x80;
  extraout_A0_00[0x22] = extraout_A0_00[0x22] + 8;
  extraout_A0_00[0x1e] = extraout_A0_00[0x1e] + -8;
  extraout_A0_00[7] = 6;
  extraout_A0_00[8] = 0xffff;
  extraout_A0_00[0x34] = 0;
  return sVar1;
}

/* 0x20856 ia44_bomba_c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short ia44_bomba_c(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  if (DAT_fffff60d == '\0') {
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x58;
      *in_A0 = 0x4c;
      in_A0[0x38] = 300;
      *(undefined4 *)(in_A0 + 0x26) = 0xffff8000;
    }
    colisao_golpe_b();
    if (*(char *)((int)extraout_A0 + 0x59) == '\0') {
      sVar1 = extraout_A0[0x20] - _DAT_fffff710;
      if (_DAT_fffff710 <= (ushort)extraout_A0[0x20]) {
        return sVar1;
      }
      *(char *)((short)extraout_A0[0x36] + 0x98) = *(char *)((short)extraout_A0[0x36] + 0x98) + -1;
      *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
      *extraout_A0 = 0;
      *(undefined1 *)(extraout_A0 + 0x2c) = 0;
      *(undefined1 *)(extraout_A0 + 0xf) = 0;
      return sVar1;
    }
  }
  sVar1 = som_poe_na_fila();
  *(undefined1 *)(extraout_A0_00 + 0x37) = 1;
  *(char *)((short)extraout_A0_00[0x36] + 0x98) = *(char *)((short)extraout_A0_00[0x36] + 0x98) + -1
  ;
  *extraout_A0_00 = 0xe;
  extraout_A0_00[6] = 0x9e;
  extraout_A0_00[5] = 0x85ab;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x14;
  *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
  *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) | 0x80;
  extraout_A0_00[0x22] = extraout_A0_00[0x22] + 8;
  extraout_A0_00[0x1e] = extraout_A0_00[0x1e] + -8;
  extraout_A0_00[7] = 6;
  extraout_A0_00[8] = 0xffff;
  extraout_A0_00[0x34] = 0;
  return sVar1;
}

/* 0x20896 ia44_bomba_some */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short ia44_bomba_some(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  if (((DAT_fffff60d != '\0') ||
      (sVar2 = *(short *)(in_A0 + 0x70) + -1, *(short *)(in_A0 + 0x70) = sVar2, sVar2 == 0)) ||
     (*(char *)(in_A0 + 0x59) != '\0')) {
    sVar2 = som_poe_na_fila();
    *(undefined1 *)(extraout_A0_00 + 0x37) = 1;
    *(char *)((short)extraout_A0_00[0x36] + 0x98) =
         *(char *)((short)extraout_A0_00[0x36] + 0x98) + -1;
    *extraout_A0_00 = 0xe;
    extraout_A0_00[6] = 0x9e;
    extraout_A0_00[5] = 0x85ab;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x14;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
    *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) | 0x80;
    extraout_A0_00[0x22] = extraout_A0_00[0x22] + 8;
    extraout_A0_00[0x1e] = extraout_A0_00[0x1e] + -8;
    extraout_A0_00[7] = 6;
    extraout_A0_00[8] = 0xffff;
    extraout_A0_00[0x34] = 0;
    return sVar2;
  }
  iVar1 = 0x1000;
  if (0xffbf < *(ushort *)(in_A0 + 0x3c)) {
    iVar1 = -0x1000;
  }
  *(int *)(in_A0 + 0x4c) = iVar1 + *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  colisao_golpe_b();
  sVar2 = extraout_A0[0x20] - _DAT_fffff710;
  if ((ushort)extraout_A0[0x20] < _DAT_fffff710) {
    *(char *)((short)extraout_A0[0x36] + 0x98) = *(char *)((short)extraout_A0[0x36] + 0x98) + -1;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    *extraout_A0 = 0;
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    *(undefined1 *)(extraout_A0 + 0xf) = 0;
    return sVar2;
  }
  return sVar2;
}

/* 0x20914 ia44_explode */
int ia44_explode(void)

{
  short sVar1;
  int in_D0;
  int iVar2;
  uint uVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  if (in_A0[6] == 0x44) {
    DAT_fffff60d = 1;
  }
  *(undefined1 *)(in_A0 + 0x36) = 0;
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (-1 < sVar1) {
    return in_D0;
  }
  in_A0[0x68] = 0;
  iVar2 = 0x217;
  if (in_A0[6] != 0x1c) {
    uVar3 = aleatorio_byte();
    iVar2 = (uVar3 & 1) + 0x20a;
    in_A0 = extraout_A0;
  }
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 != 0) {
    if ((*(byte *)((int)in_A0 + 0x69) & 2) != 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
      return iVar2;
    }
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    return iVar2;
  }
  DAT_fffff60a = 0;
  DAT_fffff55c = DAT_fffff55c + -1;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x2f] = 0;
  in_A0[0x30] = 0;
  return iVar2;
}

/* 0x20928 rotina_20928 */
void rotina_20928(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
    *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
    unaff_A2[5] = 0x84a3;
    *unaff_A2 = 0x56;
    unaff_A2[7] = *(undefined2 *)(extraout_A0 + 0xe);
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x62;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    *(undefined4 *)(unaff_A2 + 0x1e) = 0;
    unaff_A2[0x30] = (short)unaff_A2;
    unaff_A2[0x30] = (short)unaff_A2;
    *(undefined1 *)(unaff_A2 + 0x37) = 0;
  }
  return;
}

/* 0x2097A ia44_apaga */
void ia44_apaga(void)

{
  undefined2 *in_A0;
  int iVar1;
  
  if ((DAT_fffff60d == '\0') && (iVar1 = (int)(short)in_A0[0x30], *(char *)(iVar1 + 0x6e) == '\0'))
  {
    *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(in_A0 + 0x22) = *(undefined4 *)(iVar1 + 0x44);
    return;
  }
  *(undefined1 *)((int)in_A0 + 0x59) = 0;
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x209B8 ia44_rocket_na_esteira */
void ia44_rocket_na_esteira(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x000209c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000209c4 + *(short *)(&UNK_000209c4 + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x20B24 rotina_20B24 */
void rotina_20B24(void)

{
  int in_D0;
  int in_A0;
  int unaff_A2;
  
  *(int *)(in_A0 + 0x3c) = in_D0 + *(int *)(in_A0 + 0x3c);
  *(int *)(unaff_A2 + 0x3c) = in_D0 + *(int *)(unaff_A2 + 0x3c);
  *(int *)(unaff_A2 + 6) = *(int *)(unaff_A2 + 0x3c) + *(int *)(unaff_A2 + 0x44);
  return;
}

/* 0x20B56 rotina_20B56 */
void rotina_20B56(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  short *psVar3;
  
  if ((*(short *)(in_A0 + 0xc) == 0x44) &&
     (bVar1 = *(byte *)(in_A0 + 0x9d), *(byte *)(in_A0 + 0x9d) = bVar1 | 1, (bVar1 & 1) == 0)) {
    psVar3 = (short *)0xffffe200;
    sVar2 = 4;
    do {
      if (*psVar3 != 0) {
        *psVar3 = 2;
        psVar3[7] = psVar3[7] & 1;
        psVar3[7] = psVar3[7];
        psVar3[0x67] = 0;
        psVar3[0x68] = 0;
        *(byte *)(psVar3 + 0xf) = *(byte *)(psVar3 + 0xf) | 0x10;
      }
      psVar3 = psVar3 + 0x80;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x20BA0 ia44_morrendo */
void ia44_morrendo(void)

{
  int iVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  bool bVar2;
  
  rotina_20B56();
  *(undefined1 *)(extraout_A0 + 0x6c) = 0;
  if ((*(byte *)(extraout_A0 + 0xde) & 4) != 0) {
    DAT_fffff519 = 1;
  }
  if ((*(byte *)(extraout_A0 + 0xde) & 0x10) != 0) {
    DAT_fffff520 = 1;
  }
  if (*(char *)(extraout_A0 + 0x59) != '\0') {
    *(char *)(extraout_A0 + 0x59) = *(char *)(extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 0x6f) & 4) != 0) {
    if (((*(byte *)(extraout_A0 + 0x89) & 0x10) != 0) || (*(short *)(extraout_A0 + 0x3c) < 0)) {
      if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
        *(short *)(extraout_A0 + 0x50) =
             *(short *)(extraout_A0 + 0x8c) + *(short *)(extraout_A0 + 0x50);
      }
      else {
        *(short *)(extraout_A0 + 0x50) =
             *(short *)(extraout_A0 + 0x50) - *(short *)(extraout_A0 + 0x8c);
      }
      *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
      iVar1 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
      *(int *)(extraout_A0 + 0x4c) = iVar1;
      if (iVar1 < 0) {
        return;
      }
    }
    bVar2 = false;
    if ((-1 < *(short *)(extraout_A0 + 0x3c)) &&
       (((rotina_2447C(), !bVar2 || ((*(byte *)(extraout_A0_01 + 0x89) & 0x10) == 0)) ||
        (0x7f < *(ushort *)(extraout_A0_01 + 0x3c))))) {
      rotina_052C4();
      extraout_A0_02[0x2f] = 0;
      extraout_A0_02[0x30] = 0;
      *(undefined1 *)(extraout_A0_02 + 0x2c) = 0;
      *extraout_A0_02 = 8;
      extraout_A0_02[0x34] = 0x3c;
      extraout_A0_02[0x68] = 0;
      extraout_A0_02[0x34] = 100;
    }
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    *(short *)(extraout_A0 + 0x50) = *(short *)(extraout_A0 + 0x8c) + *(short *)(extraout_A0 + 0x50)
    ;
  }
  else {
    *(short *)(extraout_A0 + 0x50) = *(short *)(extraout_A0 + 0x50) - *(short *)(extraout_A0 + 0x8c)
    ;
  }
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
  iVar1 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x4c) = iVar1;
  if (-1 < iVar1) {
    if (((*(byte *)(extraout_A0 + 0x89) & 0x10) != 0) && (-1 < *(short *)(extraout_A0 + 0x3c))) {
      if (0x80 < *(ushort *)(extraout_A0 + 0x3c)) {
        *(undefined1 *)(extraout_A0 + 0x89) = 0;
        *(undefined2 *)(extraout_A0 + 0x8a) = 0;
        *(undefined1 *)(extraout_A0 + 0x6c) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_03 = 0;
        *(undefined1 *)(extraout_A0_03 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_03 + 0x2c) = 0;
        extraout_A0_03[0x2f] = 0;
        extraout_A0_03[0x30] = 0;
        return;
      }
      return;
    }
    bVar2 = false;
    if (-1 < *(short *)(extraout_A0 + 0x3c)) {
      rotina_2447C();
      if (bVar2) {
        return;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 8;
      *(undefined2 *)(extraout_A0_00 + 0x62) = 0x1509;
      *(short *)(extraout_A0_00 + 0x8c) = *(short *)(extraout_A0_00 + 0x8c) >> 1;
      *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
      *(undefined4 *)(extraout_A0_00 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfffe4000;
      if (*(short *)(extraout_A0_00 + 0xc) == 0x18) {
        if ((*(ushort *)(extraout_A0_00 + 0xe) & 0xfffe) != 0x44) {
          *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
          *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x16;
        }
        return;
      }
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x16;
      return;
    }
  }
  return;
}
