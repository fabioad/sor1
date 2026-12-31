/* IA: Onihime e Yasha
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/15_ia_onihime_yasha_3A.asm */

/* 0x1B4BC obj_3A_onihime */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_3A_onihime(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x1b4ca))();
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

/* 0x1B566 ia3A_atingido */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_atingido(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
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

/* 0x1B576 ia3A_morta_piscando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int ia3A_morta_piscando(void)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  
  iVar2 = rotina_1CDB6();
  _DAT_ffffe1ca = 2;
  *(undefined1 *)(extraout_A0 + 0x36) = 0;
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (-1 < sVar1) {
    return iVar2;
  }
  extraout_A0[0x68] = 0;
  iVar2 = 0x217;
  puVar4 = extraout_A0;
  if (extraout_A0[6] != 0x1c) {
    uVar3 = aleatorio_byte();
    iVar2 = (uVar3 & 1) + 0x20a;
    puVar4 = extraout_A0_00;
  }
  sVar1 = puVar4[0x34] + -1;
  puVar4[0x34] = sVar1;
  if (sVar1 != 0) {
    if ((*(byte *)((int)puVar4 + 0x69) & 2) != 0) {
      *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
      return iVar2;
    }
    *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) & 0xef;
    return iVar2;
  }
  DAT_fffff60a = 0;
  DAT_fffff55c = DAT_fffff55c + -1;
  *puVar4 = 0;
  *(undefined1 *)(puVar4 + 0xf) = 0;
  *(undefined1 *)(puVar4 + 0x2c) = 0;
  puVar4[0x2f] = 0;
  puVar4[0x30] = 0;
  return iVar2;
}

/* 0x1B586 ia3A_derrubada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_derrubada(void)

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
  short *extraout_A0;
  short *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *puVar7;
  short *extraout_A0_05;
  undefined2 *extraout_A0_06;
  short *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  short *extraout_A0_10;
  int extraout_A0_11;
  short *extraout_A0_12;
  short *extraout_A0_13;
  short *extraout_A0_14;
  int extraout_A0_15;
  short *psVar8;
  short *extraout_A0_16;
  short *psVar9;
  int iVar10;
  undefined1 uVar11;
  bool bVar12;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)((int)extraout_A0 + 0x89) & 0x10) != 0) {
LAB_0002428e:
    if ((((((*(byte *)(extraout_A0 + 0x6f) & 4) != 0) &&
          ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0)) && (extraout_A0[6] != 0x3a)) &&
        (extraout_A0[6] != 0x3c)) &&
       ((uVar4 = (ushort)*(byte *)(extraout_A0 + 0x36) + extraout_A0[0x45] * 0x34,
        uVar4 == (extraout_A0[0x1b] & 0x3fffU) ||
        ((short)(uVar4 - (extraout_A0[0x1b] & 0x3fffU)) < 0)))) {
      DAT_fffff519 = 1;
    }
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
    }
    else {
      extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
    }
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
    iVar10 = *(int *)(extraout_A0 + 0x26) + 0x4000;
    *(int *)(extraout_A0 + 0x26) = iVar10;
    if (-1 < iVar10) {
      if (((*(byte *)((int)extraout_A0 + 0x89) & 0x10) != 0) && (-1 < extraout_A0[0x1e])) {
        if ((ushort)extraout_A0[0x1e] < 0x81) {
          return;
        }
rotina_2407C:
        *(undefined1 *)((int)extraout_A0 + 0x89) = 0;
        extraout_A0[0x45] = 0;
        *(undefined1 *)(extraout_A0 + 0x36) = 0;
        rotina_052C4();
        DAT_fffff55c = DAT_fffff55c + -1;
        *extraout_A0_06 = 0;
        *(undefined1 *)(extraout_A0_06 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_06 + 0x2c) = 0;
        extraout_A0_06[0x2f] = 0;
        extraout_A0_06[0x30] = 0;
        return;
      }
      uVar11 = 0;
      if (-1 < extraout_A0[0x1e]) {
        psVar9 = extraout_A0;
        if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
          uVar11 = 0;
          som_poe_na_fila();
          psVar9 = extraout_A0_00;
        }
        *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)psVar9 + 0x6f);
        *(byte *)((int)psVar9 + 0x6f) = bVar2 & 0xbf;
        if ((bVar2 & 0x40) != 0) {
          if ((psVar9[6] == 0x3c) || (psVar9[6] == 0x3a)) {
            uVar11 = *(ushort *)(psVar9[0x30] + 0xc) < 2;
            if (*(ushort *)(psVar9[0x30] + 0xc) != 2) {
              som_poe_na_fila();
              extraout_A0_05[7] = extraout_A0_05[7] & 1;
              extraout_A0_05[7] = extraout_A0_05[7] | 6;
              *extraout_A0_05 = 0x20;
              psVar9 = extraout_A0_05;
              goto LAB_00024452;
            }
          }
          else {
            uVar11 = (ushort)psVar9[6] < 0x48;
            if (psVar9[6] == 0x48) {
              psVar9[7] = psVar9[7] & 1;
              psVar9[7] = psVar9[7] | 0x1e;
              *psVar9 = 0x1e;
LAB_00024452:
              *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) & 0x7f;
              *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) & 0xef;
              *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) | 0x80;
              *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) & 0xfb;
              *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) & 0xf7;
              psVar9[0x1e] = 0;
              psVar9[0x1f] = 0;
              psVar9[0x2e] = 0x3c;
              return;
            }
          }
        }
        rotina_2447C();
        if (!(bool)uVar11) {
          bVar2 = *(byte *)((int)extraout_A0_01 + 0x6f);
          *(byte *)((int)extraout_A0_01 + 0x6f) = bVar2 & 0x7f;
          puVar7 = extraout_A0_01;
          if ((bVar2 & 0x80) != 0) {
            DAT_00ff881d = 1;
            som_poe_na_fila();
            uVar1 = extraout_A0_02[0x1b];
            extraout_A0_02[0x1b] = 0;
            bVar2 = *(byte *)(extraout_A0_02 + 0x36);
            bVar3 = bVar2 - (byte)uVar1;
            *(byte *)(extraout_A0_02 + 0x36) = bVar3;
            puVar7 = extraout_A0_02;
            if (bVar2 < (byte)uVar1 || bVar3 == 0) {
              if (extraout_A0_02[0x45] == 0) {
                rotina_247C2();
                *(undefined1 *)(extraout_A0_04 + 0x2c) = 0;
                *extraout_A0_04 = 6;
                *(undefined1 *)((int)extraout_A0_04 + 0x89) = 0;
                puVar7 = extraout_A0_04;
              }
              else {
                extraout_A0_02[0x45] = extraout_A0_02[0x45] + -1;
                *(char *)(extraout_A0_02 + 0x36) = *(char *)(extraout_A0_02 + 0x36) + '4';
                *(undefined1 *)((int)extraout_A0_02 + 0x6d) = 0x34;
                som_poe_na_fila();
                puVar7 = extraout_A0_03;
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
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
      return;
    }
    sVar6 = 5;
    psVar9 = (short *)&DAT_ffffe100;
    psVar8 = extraout_A0;
    do {
      if ((((psVar9 != psVar8) && (bVar12 = false, psVar9[0x2e] == 0)) &&
          ((*(byte *)(psVar9 + 0x2c) & 0x80) != 0)) &&
         (((rotina_11B18(), psVar8 = extraout_A0_12, bVar12 &&
           (bVar12 = psVar9 < (short *)(int)extraout_A0_12[0x30],
           psVar9 != (short *)(int)extraout_A0_12[0x30])) &&
          ((fora_da_tela(), psVar8 = extraout_A0_13, !bVar12 &&
           (rotina_26146(), psVar8 = extraout_A0_14, !bVar12)))))) {
        if ((extraout_A0_14[0x20] <= (short)*(undefined4 *)(psVar9 + 0x14)) &&
           (-1 < (short)(extraout_A0_14[0x20] -
                        (short)((uint)*(undefined4 *)(psVar9 + 0x14) >> 0x10)))) {
          if ((extraout_A0_14[3] <= (short)*(undefined4 *)(psVar9 + 0x16)) &&
             (-1 < (short)(extraout_A0_14[3] - (short)((uint)*(undefined4 *)(psVar9 + 0x16) >> 0x10)
                          ))) {
            *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_14 + 0xf) & 1) == 0) {
              *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) | 1;
            }
            *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) | 4;
            *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) | 0x40;
            psVar9[0x1b] = 0x10;
            psVar9[0xb] = psVar9[0xb] + 8;
            *(undefined1 *)((int)psVar9 + 0x59) = 8;
            if (*extraout_A0_14 == 10) {
              extraout_A0_14[0xb] = extraout_A0_14[0xb] + 8;
              *(undefined1 *)((int)extraout_A0_14 + 0x59) = 8;
            }
            som_do_golpe_por_dano();
            psVar9[0x30] = *(short *)(extraout_A0_15 + 0x60);
            psVar9[0x2f] = 0;
            return;
          }
        }
      }
      psVar9 = psVar9 + 0x80;
      sVar6 = sVar6 + -1;
      if (sVar6 == -1) {
        iVar10 = -0x1480;
        sVar6 = 0xc;
        uVar11 = 0;
        while (((((*(byte *)(iVar10 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar10 + 0x58) & 0x80) == 0)
                 ) || (rotina_11B18(), !(bool)uVar11)) ||
               (((uVar11 = *(ushort *)(iVar10 + 0x28) < (ushort)extraout_A0_16[0x15],
                 extraout_A0_16[0x15] < (short)*(ushort *)(iVar10 + 0x28) ||
                 (uVar11 = *(ushort *)(iVar10 + 0x2a) < (ushort)extraout_A0_16[0x14],
                 (short)*(ushort *)(iVar10 + 0x2a) < extraout_A0_16[0x14])) ||
                ((uVar11 = *(ushort *)(iVar10 + 0x2c) < (ushort)extraout_A0_16[0x17],
                 extraout_A0_16[0x17] < (short)*(ushort *)(iVar10 + 0x2c) ||
                 (uVar11 = *(ushort *)(iVar10 + 0x2e) < (ushort)extraout_A0_16[0x16],
                 (short)*(ushort *)(iVar10 + 0x2e) < extraout_A0_16[0x16]))))))) {
          iVar10 = iVar10 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            return;
          }
        }
        *(byte *)(iVar10 + 0x5a) = *(byte *)(iVar10 + 0x5a) | 0x20;
        if (*extraout_A0_16 == 10) {
          extraout_A0_16[0xb] = extraout_A0_16[0xb] + 6;
          *(undefined1 *)((int)extraout_A0_16 + 0x59) = 6;
        }
        *(short *)(iVar10 + 0x60) = (short)extraout_A0_16;
        return;
      }
    } while( true );
  }
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) != 0) {
    psVar9 = extraout_A0;
    if (-1 < extraout_A0[0x1e]) {
LAB_00024512:
      psVar9[0x1e] = 0;
      psVar9[0x1f] = 0;
      if ((*(byte *)(psVar9 + 0xf) & 1) != 0) {
        psVar9[7] = psVar9[7] & 1;
        psVar9[7] = psVar9[7] | 0x18;
        *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) & 0xfb;
        *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) | 8;
      }
      return;
    }
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x28] = extraout_A0[0x46] + extraout_A0[0x28];
    }
    else {
      extraout_A0[0x28] = extraout_A0[0x28] - extraout_A0[0x46];
    }
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
    iVar10 = *(int *)(extraout_A0 + 0x26) + 0x4000;
    *(int *)(extraout_A0 + 0x26) = iVar10;
    if (iVar10 < 0) {
      return;
    }
    if (((*(byte *)((int)extraout_A0 + 0x89) & 0x10) == 0) || (extraout_A0[0x1e] < 0)) {
      bVar12 = false;
      if (extraout_A0[0x1e] < 0) {
        return;
      }
      rotina_2447C();
      psVar9 = extraout_A0_07;
      if (bVar12) {
        return;
      }
      goto LAB_00024512;
    }
    if ((ushort)extraout_A0[0x1e] < 0x81) {
      return;
    }
    goto rotina_2407C;
  }
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 8) == 0) goto LAB_0002428e;
  psVar9 = extraout_A0;
  if (extraout_A0[6] == 0x42) {
    sVar6 = extraout_A0[0xc];
    if (((sVar6 == 4) || (sVar6 == 3)) || (sVar6 == 2)) {
      *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
      iVar10 = *(int *)(extraout_A0 + 0x26);
      *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x3000;
      iVar10 = iVar10 + *(int *)(extraout_A0 + 0x1e);
      *(int *)(extraout_A0 + 0x1e) = iVar10;
      if (-1 < iVar10) {
        som_poe_na_fila();
        extraout_A0_10[0x1e] = 0;
        extraout_A0_10[0x1f] = 0;
        extraout_A0_10[0x28] = 0;
        extraout_A0_10[0x29] = 0;
        extraout_A0_10[0x24] = 0;
        extraout_A0_10[0x25] = 0;
        extraout_A0_10[0x26] = 0;
        extraout_A0_10[0x27] = 0;
        extraout_A0_10[0xb] = 1;
        psVar9 = extraout_A0_10;
      }
    }
    else {
      if (extraout_A0[0xb] != 1) {
        _DAT_ffffe1ca = 2;
        return;
      }
      if (sVar6 == 5) {
        extraout_A0[0x1e] = 0;
        extraout_A0[0x1f] = 0;
        bVar12 = false;
        alvo_vulneravel_mais_proximo();
        if (((!bVar12) && (unaff_D3w < 8)) &&
           ((unaff_D2w < 0x6f && ((extraout_D1w & 1) == (extraout_A0_09[7] & 1))))) {
          *(undefined4 *)(extraout_A0_09 + 0x26) = 0;
          *(undefined4 *)(extraout_A0_09 + 0x24) = 0xfffa0000;
          *(undefined4 *)(extraout_A0_09 + 0x5d) = 0x1000;
          if ((*(byte *)((int)extraout_A0_09 + 0xf) & 1) != 0) {
            *(int *)(extraout_A0_09 + 0x24) = -*(int *)(extraout_A0_09 + 0x24);
            *(int *)(extraout_A0_09 + 0x5d) = -*(int *)(extraout_A0_09 + 0x5d);
          }
          *(byte *)(extraout_A0_09 + 0x2c) = *(byte *)(extraout_A0_09 + 0x2c) & 0x6f;
          *(byte *)(extraout_A0_09 + 0x2c) = *(byte *)(extraout_A0_09 + 0x2c) | 0x80;
          *(byte *)((int)extraout_A0_09 + 0x6f) = *(byte *)((int)extraout_A0_09 + 0x6f) & 0xf7;
          extraout_A0_09[7] = extraout_A0_09[7] & 1;
          extraout_A0_09[7] = extraout_A0_09[7] | 0x50;
          *extraout_A0_09 = 0x3c;
          return;
        }
        *(undefined4 *)(extraout_A0_09 + 0x24) = 0x18000;
        *(undefined4 *)(extraout_A0_09 + 0x26) = 0xfffc8000;
        if ((*(byte *)((int)extraout_A0_09 + 0xf) & 1) == 0) {
          *(int *)(extraout_A0_09 + 0x24) = -*(int *)(extraout_A0_09 + 0x24);
        }
        return;
      }
    }
    goto LAB_0002454c;
  }
  if ((extraout_A0[6] != 0x40) || ((*(byte *)(extraout_A0 + 0xf) & 1) != 0)) goto LAB_0002454c;
  sVar6 = extraout_A0[0xc];
  if (sVar6 == 1) {
LAB_00024738:
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0x7f;
    extraout_A0[5] = 0x2187;
  }
  else {
    if (sVar6 != 2) {
      if (sVar6 != 3) {
        _DAT_ffffe1ca = 2;
        return;
      }
      if (extraout_A0[0xb] != 1) {
        _DAT_ffffe1ca = 2;
        return;
      }
      extraout_A0[0x26] = -4;
      extraout_A0[0x27] = -0x8000;
      extraout_A0[0x24] = -1;
      extraout_A0[0x25] = -0x8000;
      bVar12 = false;
      alvo_vulneravel_mais_proximo();
      uVar5 = extraout_D1;
      if (bVar12) {
        uVar5 = (uint)*(ushort *)(extraout_A0_11 + 0xe);
      }
      *(ushort *)(extraout_A0_11 + 0xe) = *(ushort *)(extraout_A0_11 + 0xe) | 1;
      if ((uVar5 & 1) == 0) {
        *(ushort *)(extraout_A0_11 + 0xe) = *(ushort *)(extraout_A0_11 + 0xe) & 0xfffe;
        *(int *)(extraout_A0_11 + 0x48) = -*(int *)(extraout_A0_11 + 0x48);
      }
      return;
    }
    if (extraout_A0[0xb] == 1) goto LAB_00024738;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  iVar10 = *(int *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x3000;
  if ((extraout_A0[0xc] == 2) && (extraout_A0[0x26] == 0)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0x7f;
    extraout_A0[5] = 0x2180;
    extraout_A0[0xb] = 1;
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x1e) + 0x180000;
    extraout_A0[0x28] = -0x40;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      extraout_A0[0x28] = -extraout_A0[0x28];
    }
  }
  else {
    iVar10 = iVar10 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar10;
    if (-1 < iVar10) {
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x28] = 0;
      extraout_A0[0x29] = 0;
      extraout_A0[0x24] = 0;
      extraout_A0[0x25] = 0;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      extraout_A0[0xb] = 2;
      som_poe_na_fila();
      return;
    }
  }
LAB_0002454c:
  if ((*(byte *)(psVar9 + 0xf) & 1) != 0) {
    if (psVar9[6] == 0x1c) {
      psVar9[7] = psVar9[7] & 1;
      psVar9[7] = psVar9[7] | 6;
      uVar4 = alvo_mais_proximo();
      if ((uVar4 < 0x41) &&
         (*(char *)(extraout_A0_08 + 0x49) = *(char *)(extraout_A0_08 + 0x49) + '\x01',
         *(byte *)(extraout_A0_08 + 0x49) < 7)) {
        return;
      }
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 0x3a;
      *extraout_A0_08 = 0x1e;
      *(undefined1 *)(extraout_A0_08 + 0x49) = 0;
      return;
    }
    psVar9[7] = psVar9[7] & 1;
    psVar9[7] = psVar9[7];
    *psVar9 = 2;
    *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) & 0xef;
    *(byte *)(psVar9 + 0x2c) = *(byte *)(psVar9 + 0x2c) | 0x80;
    *(byte *)((int)psVar9 + 0x6f) = *(byte *)((int)psVar9 + 0x6f) & 0xf7;
    psVar9[0x67] = 0;
    psVar9[0x68] = 0;
    if ((*(byte *)(psVar9 + 0x6f) & 8) != 0) {
      psVar9[0x2e] = 0x1e;
    }
  }
  return;
}

/* 0x1B596 ia3A_agarrada_de_frente */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_agarrada_de_frente(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  int iVar3;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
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

/* 0x1B5A6 ia3A_agarrada_por_tras */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_agarrada_por_tras(void)

{
  ushort uVar1;
  undefined2 *extraout_A0;
  int iVar2;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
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

/* 0x1B5B6 ia3A_arremessada_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_arremessada_a(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 *extraout_A0;
  short *psVar6;
  short *psVar7;
  undefined *puVar8;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar6 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar6 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  sVar4 = psVar6[6];
  if ((*(byte *)(extraout_A0 + 0x2d) & 4) == 0) {
    if ((extraout_A0[7] & 0xfffe) == 0x2a) {
      psVar7 = (short *)&UNK_00024ac2;
      puVar8 = &UNK_00024ae6;
      goto LAB_00024a44;
    }
    if ((extraout_A0[7] & 0xfffe) == 0x2e) {
      DAT_fffff50a = 1;
    }
    if ((psVar6[6] != 10) || ((ushort)psVar6[7] >> 1 != 0x34)) {
      puVar8 = &UNK_00024b1e;
      goto LAB_00024a3c;
    }
    psVar7 = (short *)&UNK_00024c08;
    if (((extraout_A0[7] ^ psVar6[7]) & 1U) == 0) {
      psVar7 = (short *)&UNK_00024c18;
    }
  }
  else {
    psVar6 = (short *)(int)(short)extraout_A0[0x2f];
    sVar4 = psVar6[6];
    puVar8 = &UNK_00024ba8;
LAB_00024a3c:
    psVar7 = (short *)(puVar8 + sVar4);
  }
  puVar8 = &UNK_00024b70;
LAB_00024a44:
  psVar7 = (short *)((int)*psVar7 + (int)psVar7);
  sVar4 = *psVar7;
  sVar5 = (short)*(char *)((int)psVar7 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar5 = -sVar5;
  }
  extraout_A0[0x1c] = sVar5;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar7 + sVar3 + 3);
  if (sVar3 == sVar4) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    sVar3 = psVar6[6] * 4;
    iVar1 = *(int *)(puVar8 + sVar3);
    *(int *)(extraout_A0 + 0x26) = iVar1;
    if (iVar1 != 0) {
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
    }
    extraout_A0[0x46] = *(undefined2 *)(puVar8 + sVar3 + 4);
    extraout_A0[0x1b] = *(undefined2 *)(puVar8 + sVar3 + 6);
    bVar2 = *(byte *)(extraout_A0 + 0x2d);
    *(byte *)(extraout_A0 + 0x2d) = bVar2 & 0xfb;
    if ((bVar2 & 4) == 0) {
      bVar2 = *(byte *)((int)extraout_A0 + 0x89);
      *(byte *)((int)extraout_A0 + 0x89) = bVar2 & 0xfd;
      if ((bVar2 & 2) == 0) {
        return;
      }
    }
    else if ((short)extraout_A0[0x46] < 0) {
      return;
    }
    extraout_A0[0x46] = -extraout_A0[0x46];
    return;
  }
  return;
}

/* 0x1B5C6 ia3A_arremessada_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_arremessada_b(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 *extraout_A0;
  short *psVar5;
  short *psVar6;
  undefined *puVar7;
  
  rotina_1CDB6();
  _DAT_ffffe1ca = 2;
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  psVar5 = (short *)(int)(short)extraout_A0[0x30];
  if ((extraout_A0[6] == 0x16) && (*psVar5 == 10)) {
    extraout_A0[0x28] = extraout_A0[0x1c];
    extraout_A0[0x1c] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
    *extraout_A0 = 10;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x46] = 0;
    extraout_A0[0x1b] = 0;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  if ((psVar5[6] == 4) && ((ushort)extraout_A0[7] >> 1 == 0x19)) {
    psVar6 = (short *)&UNK_00024d3a;
    puVar7 = &UNK_00024ace;
  }
  else {
    puVar7 = &UNK_00024ae6;
    psVar6 = (short *)((int)*(short *)(&UNK_00024d12 + psVar5[6]) + (int)(&UNK_00024d12 + psVar5[6])
                      );
  }
  sVar2 = *psVar6;
  sVar4 = (short)*(char *)((int)psVar6 + sVar3 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar4 = -sVar4;
  }
  extraout_A0[0x1c] = sVar4;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar6 + sVar3 + 3);
  if (sVar3 != sVar2) {
    return;
  }
  extraout_A0[0x28] = extraout_A0[0x1c];
  extraout_A0[0x1c] = 0;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
  *extraout_A0 = 10;
  sVar3 = psVar5[6] * 4;
  iVar1 = *(int *)(puVar7 + sVar3);
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if (iVar1 != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
  }
  extraout_A0[0x46] = *(undefined2 *)(puVar7 + sVar3 + 4);
  extraout_A0[0x1b] = *(undefined2 *)(puVar7 + sVar3 + 6);
  return;
}

/* 0x1B5D6 ia3A_entrada_1B5D6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_entrada_1B5D6(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *in_A0;
  int iVar4;
  undefined2 *puVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x14;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 4;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((char)in_A0[6] == '<') {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *(byte *)((int)in_A0 + 0xc5) = *(byte *)((int)in_A0 + 0xc5) | 2;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[0x66] = 0;
    sVar2 = 5;
    iVar4 = -0x2000;
    do {
      iVar1 = iVar4 + 0x100;
      if (*(short *)(iVar4 + 0x10c) == 0x3a) break;
      sVar2 = sVar2 + -1;
      iVar4 = iVar1;
    } while (sVar2 != -1);
    in_A0[0x66] = (short)iVar1;
  }
  else {
    *(byte *)((int)in_A0 + 0xc5) = *(byte *)((int)in_A0 + 0xc5) | 1;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 6;
    in_A0[0x66] = 0;
    sVar2 = 5;
    iVar4 = -0x2000;
    do {
      iVar1 = iVar4 + 0x100;
      if (*(short *)(iVar4 + 0x10c) == 0x3c) break;
      sVar2 = sVar2 + -1;
      iVar4 = iVar1;
    } while (sVar2 != -1);
    in_A0[0x66] = (short)iVar1;
    in_A0[0x66] = 0xe200;
  }
  uVar3 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar3 = 5;
  }
  sVar2 = 0x1f;
  puVar5 = in_A0 + 0x70;
  puVar6 = &UNK_0001b6d0 + (short)(uVar3 << 5);
  do {
    *(undefined *)puVar5 = *puVar6;
    sVar2 = sVar2 + -1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
    puVar6 = puVar6 + 1;
  } while (sVar2 != -1);
  in_A0[0x18] = 4;
  *(byte *)((int)in_A0 + 0xc5) = *(byte *)((int)in_A0 + 0xc5) | 0x80;
  in_A0[0x65] = in_A0[0x7d];
  in_A0[0x67] = 0;
  *in_A0 = 0x22;
  sVar2 = 7;
  puVar7 = (undefined4 *)0xfffffaa0;
  puVar8 = (undefined4 *)&UNK_0001b790;
  do {
    *puVar7 = *puVar8;
    sVar2 = sVar2 + -1;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (sVar2 != -1);
  _DAT_fffff800 = 0;
  _DAT_fffff802 = 0;
  DAT_fffff804 = 0;
  DAT_fffff805 = 0;
  _DAT_fffff806 = 0;
  _DAT_fffff720 = 0x4fc00082;
  return;
}

/* 0x1B7B0 ia3A_entrada_1B7B0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_entrada_1B7B0(void)

{
  char cVar1;
  undefined3 uVar2;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  undefined4 uVar3;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar7;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  undefined2 *extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  undefined2 *extraout_A0_12;
  undefined2 *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  undefined2 *puVar8;
  int unaff_A2;
  undefined1 uVar9;
  bool bVar10;
  
  *(undefined2 *)(in_A0 + 0x16) = 2;
  if (*(short *)(in_A0 + 0xc) == 0x3c) {
    return;
  }
  if (DAT_fffff805 == '\0') {
    if (_DAT_fffff710 < 0x60) {
      return;
    }
    DAT_fffff805 = '\x01';
  }
  if (_DAT_fffff802 < 9) {
    rotina_1B842();
    return;
  }
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  DAT_00ff8814 = 1;
  *(undefined2 *)(in_A0 + 0x5c) = 0x3c;
  *(undefined2 *)(in_A0 + 0xce) = 9;
  rotina_1C1A8();
  puVar8 = (undefined2 *)(int)*(short *)(extraout_A0 + 0xcc);
  *(byte *)(puVar8 + 0x6f) = *(byte *)(puVar8 + 0x6f) & 0xfe;
  *puVar8 = 2;
  puVar8[7] = 2;
  *(byte *)(puVar8 + 0x2c) = *(byte *)(puVar8 + 0x2c) | 0x80;
  puVar8[0x67] = 9;
  puVar8[0xb] = 2;
  puVar8[0x2e] = 0x3c;
  uVar9 = 0;
  *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
  if ((*(byte *)(extraout_A0 + 0xc5) & 1) != 0) {
    rotina_255D4();
  }
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar9) {
    iVar7 = extraout_A0_00;
    if ((*(byte *)(extraout_A0_00 + 0xc5) & 0x80) == 0) {
      vira_para_o_alvo();
      if ((((*(byte *)(extraout_A0_01 + 0xc5) & 1) != 0) && (*(short *)(extraout_A0_01 + 0xce) != 7)
          ) && (sVar4 = *(short *)(extraout_A0_01 + 0xca) + -1,
               *(short *)(extraout_A0_01 + 0xca) = sVar4, sVar4 < 0)) {
        *(undefined2 *)(extraout_A0_01 + 0xca) = 0;
      }
      iVar7 = extraout_A0_01;
      if ((*(byte *)(extraout_A0_01 + 0xba) & 1) == 0) {
        if ((*(byte *)(extraout_A0_01 + 0xba) & 2) == 0) {
          if ((*(byte *)(extraout_A0_01 + 0xc5) & 4) != 0) {
            *(undefined2 *)(extraout_A0_01 + 0xdc) = 10;
            *(undefined2 *)(extraout_A0_01 + 0xce) = 0x14;
            *(byte *)(extraout_A0_01 + 0xc5) = *(byte *)(extraout_A0_01 + 0xc5) & 0x83;
            return;
          }
          if ((*(byte *)(extraout_A0_01 + 0xc5) & 0x10) != 0) {
            *(undefined2 *)(extraout_A0_01 + 0xdc) = 10;
            *(undefined2 *)(extraout_A0_01 + 0xce) = 0x10;
            *(byte *)(extraout_A0_01 + 0xc5) = *(byte *)(extraout_A0_01 + 0xc5) & 0xc3;
            *(byte *)(extraout_A0_01 + 0xc5) = *(byte *)(extraout_A0_01 + 0xc5) | 0x40;
            *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
            return;
          }
          if (((*(short *)(extraout_A0_01 + 0xce) != 0x14) &&
              (*(short *)(extraout_A0_01 + 0xce) != 0xc)) &&
             (*(short *)(extraout_A0_01 + 0xce) != 0x10)) {
            rotina_22CB8();
            iVar7 = extraout_A0_02;
          }
        }
        else {
          *(undefined2 *)(extraout_A0_01 + 0xce) = 0x12;
        }
      }
      else {
        *(undefined2 *)(extraout_A0_01 + 0xce) = 0x11;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001b958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001b95a + (short)(*(short *)(iVar7 + 0xce) * 2)) +
              (int)(&UNK_0001b95a + (short)(*(short *)(iVar7 + 0xce) * 2))))();
    return;
  }
  do {
    do {
      rotina_1CDB6();
      *(undefined2 *)(extraout_A0_03 + 0xd0) = 2;
      bVar10 = false;
      alvo_mais_proximo();
      iVar7 = extraout_A0_04;
      if (bVar10) {
LAB_0001b9ce:
        *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 1;
        *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar7 + 0xe);
        *(undefined4 *)(iVar7 + 0x54) = 0;
        *(undefined4 *)(iVar7 + 0x50) = 0;
      }
      else {
        vira_para_o_alvo();
        bVar10 = false;
        sVar4 = rotina_22AB0();
        iVar7 = extraout_A0_05;
        if ((bVar10) || (sVar4 < 0)) goto LAB_0001b9ce;
        *(short *)(extraout_A0_05 + 0xd2) = sVar4;
        *(undefined2 *)(extraout_A0_05 + 0xd6) = 0xc;
        *(undefined1 *)(extraout_A0_05 + 0xc4) = 0;
        rotina_2292A();
        iVar7 = extraout_A0_06;
      }
      sVar4 = *(short *)(iVar7 + 0xd0) + -1;
      *(short *)(iVar7 + 0xd0) = sVar4;
      if (-1 < sVar4) {
        return;
      }
      *(undefined2 *)(iVar7 + 0xd0) = 0;
      uVar9 = false;
      alvo_vulneravel_mais_proximo();
    } while ((bool)uVar9);
    rotina_1CBB8();
    uVar5 = rotina_22760();
  } while ((bool)uVar9);
  bVar10 = unaff_D3w < 8;
  if (unaff_D3w < 9) {
    iVar7 = extraout_A0_14;
    if ((*(byte *)(extraout_A0_14 + 0xc5) & 1) != 0) {
      if (uVar5 < 0x30) {
        *(undefined2 *)(extraout_A0_14 + 0xce) = 2;
        uVar3 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar3 >> 8);
        *(short *)(extraout_A0_20 + 0xd6) =
             (short)CONCAT31(uVar2,*(char *)(extraout_A0_20 + 0xed) + (char)uVar3);
        *(short *)(extraout_A0_20 + 0xd0) =
             (short)CONCAT31(uVar2,*(undefined1 *)(extraout_A0_20 + 0xec));
        if (*(short *)(extraout_A0_20 + 0xc) == 0x36) {
          *(short *)(extraout_A0_20 + 0xd6) =
               *(short *)(extraout_A0_20 + 0xae) + *(short *)(extraout_A0_20 + 0xd6);
        }
        return;
      }
      if (((*(char *)(extraout_A0_14 + 0xc4) != '\x03') &&
          (bVar6 = aleatorio_mais_menos(), iVar7 = extraout_A0_15,
          bVar6 < *(byte *)(extraout_A0_15 + 0xff))) &&
         ((((short)(_DAT_fffff710 + 1) <= *(short *)(extraout_A0_15 + 0x40) &&
           (*(short *)(extraout_A0_15 + 0x40) <= (short)(_DAT_fffff710 + 0x50))) ||
          (((short)(_DAT_fffff710 + 0xf0) <= *(short *)(extraout_A0_15 + 0x40) &&
           (*(short *)(extraout_A0_15 + 0x40) <= (short)(_DAT_fffff710 + 0x138))))))) {
        rotina_21E5E();
        *(undefined1 *)(extraout_A0_13 + 0x62) = 3;
        extraout_A0_13[7] = extraout_A0_13[7] & 1;
        extraout_A0_13[7] = extraout_A0_13[7] | 0x52;
        *extraout_A0_13 = 0x2a;
        return;
      }
    }
    if ((*(byte *)(iVar7 + 0xc5) & 2) != 0) {
      if ((unaff_D2w < 0x49) &&
         (bVar6 = aleatorio_mais_menos(), iVar7 = extraout_A0_16,
         bVar6 < *(byte *)(extraout_A0_16 + 0xe5))) goto LAB_0001c160;
      if (unaff_D2w < 0x28) goto LAB_0001bb1c;
    }
    bVar6 = aleatorio_mais_menos();
    if ((*(byte *)(extraout_A0_17 + 0xfd) <= bVar6) &&
       (((byte)(bVar6 - *(byte *)(extraout_A0_17 + 0xfd)) < *(byte *)(extraout_A0_17 + 0xfe) ||
        (((cVar1 = *(char *)(extraout_A0_17 + 0xc4), cVar1 != '\0' && (cVar1 != '\x01')) &&
         (cVar1 != '\x03')))))) {
LAB_0001bb1c:
      rotina_22760();
      iVar7 = extraout_A0_10;
      if ((*(byte *)(extraout_A0_10 + 0xba) & 2) == 0) {
        *(undefined2 *)(extraout_A0_10 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_10 + 0xd0) = 0;
        rotina_21E5E();
        iVar7 = extraout_A0_11;
      }
      *(undefined1 *)(iVar7 + 0xc4) = 2;
      *(undefined **)(iVar7 + 0x48) = &UNK_00016000;
      *(undefined4 *)(iVar7 + 0x4c) = 0xfff98000;
      *(undefined4 *)(iVar7 + 0xc6) = 0x5000;
      if ((*(byte *)(iVar7 + 0xf) & 1) != 0) {
        *(int *)(iVar7 + 0x48) = -*(int *)(iVar7 + 0x48);
      }
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      som_poe_na_fila();
      extraout_A0_12[7] = extraout_A0_12[7] & 1;
      extraout_A0_12[7] = extraout_A0_12[7] | 0x48;
      *extraout_A0_12 = 0x1e;
      return;
    }
  }
  else {
    sorteia_tatica();
    if (!bVar10) {
      return;
    }
    rotina_22760();
    uVar5 = (ushort)extraout_D1;
    if (0x78 < (short)unaff_D2w) {
      *(undefined2 *)(extraout_A0_18 + 0xce) = 8;
      *(undefined2 *)(extraout_A0_18 + 0xd6) = 0x10;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)DAT_fffff608;
      }
      *(ushort *)(extraout_A0_18 + 0xd2) = (uVar5 & 2) << 2;
      sVar4 = aleatorio_ate();
      *(short *)(extraout_A0_19 + 0xd0) = sVar4 + 0x14;
      return;
    }
    if ((*(short *)(unaff_A2 + 0x40) < (short)(_DAT_fffff710 + 1)) ||
       ((short)(_DAT_fffff710 + 0xa0) < *(short *)(unaff_A2 + 0x40))) {
      if ((extraout_D1 & 1) != 0) goto LAB_0001bb1c;
    }
    else if ((extraout_D1 & 1) == 0) goto LAB_0001bb1c;
  }
  rotina_22760();
  bVar6 = *(byte *)(extraout_A0_07 + 0xc5);
  *(byte *)(extraout_A0_07 + 0xc5) = bVar6 & 0x7f;
  iVar7 = extraout_A0_07;
  if ((bVar6 & 0x80) == 0) {
    if (((unaff_D3w < 9) && ((*(byte *)(extraout_A0_07 + 0xba) & 2) == 0)) &&
       (((*(byte *)(extraout_A0_07 + 0xc5) & 2) != 0 && ((short)unaff_D2w < 0x49)))) {
LAB_0001c160:
      *(undefined2 *)(iVar7 + 0xce) = 0xd;
      *(undefined1 *)(iVar7 + 0xd1) = *(undefined1 *)(iVar7 + 0xfc);
      return;
    }
    if ((*(byte *)(extraout_A0_07 + 0xba) & 2) == 0) {
      rotina_21E5E();
      iVar7 = extraout_A0_08;
    }
  }
  *(undefined2 *)(iVar7 + 0xd0) = 0;
  *(undefined1 *)(iVar7 + 0xc4) = 1;
  *(undefined4 *)(iVar7 + 0x3c) = 0;
  *(undefined4 *)(iVar7 + 0x48) = 0xfffe0000;
  *(undefined4 *)(iVar7 + 0x4c) = 0xfff74000;
  *(undefined4 *)(iVar7 + 0xc6) = 0x6000;
  if ((*(byte *)(iVar7 + 0xf) & 1) != 0) {
    *(int *)(iVar7 + 0x48) = -*(int *)(iVar7 + 0x48);
  }
  som_poe_na_fila();
  som_poe_na_fila();
  extraout_A0_09[7] = extraout_A0_09[7] & 1;
  extraout_A0_09[7] = extraout_A0_09[7] | 4;
  *extraout_A0_09 = 0x16;
  return;
}

/* 0x1B842 rotina_1B842 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1B842(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  ushort uVar6;
  ushort *in_A1;
  ushort *unaff_A2;
  
  _DAT_fffff800 = _DAT_fffff800 + -1;
  if (_DAT_fffff800 < 0) {
    _DAT_fffff802 = _DAT_fffff802 + 1;
    sVar1 = 0xf;
    _DAT_fffff800 = in_D0w;
    do {
      sVar2 = 2;
      uVar3 = 0;
      uVar6 = 0;
      do {
        sVar4 = _DAT_fffff802 + -1;
        uVar5 = 0;
        do {
          uVar5 = (*unaff_A2 >> (uVar3 & 0x3f) & 0xf) + uVar5;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        uVar6 = (uVar5 >> 3 & 0xfffe) << (uVar3 & 0x3f) | uVar6;
        uVar3 = uVar3 + 4;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      *in_A1 = uVar6;
      unaff_A2 = unaff_A2 + 1;
      sVar1 = sVar1 + -1;
      in_A1 = in_A1 + 1;
    } while (sVar1 != -1);
    DAT_fffff500 = 1;
  }
  return;
}

/* 0x1B890 ia3A_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_decide_e_anda(void)

{
  char cVar1;
  undefined3 uVar2;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  undefined4 uVar3;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  undefined2 *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar8;
  undefined1 uVar9;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) & 0xfe;
  if ((*(byte *)(in_A0 + 0xc5) & 1) != 0) {
    rotina_255D4();
  }
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    iVar7 = extraout_A0;
    if ((*(byte *)(extraout_A0 + 0xc5) & 0x80) == 0) {
      vira_para_o_alvo();
      if ((((*(byte *)(extraout_A0_00 + 0xc5) & 1) != 0) && (*(short *)(extraout_A0_00 + 0xce) != 7)
          ) && (sVar4 = *(short *)(extraout_A0_00 + 0xca) + -1,
               *(short *)(extraout_A0_00 + 0xca) = sVar4, sVar4 < 0)) {
        *(undefined2 *)(extraout_A0_00 + 0xca) = 0;
      }
      iVar7 = extraout_A0_00;
      if ((*(byte *)(extraout_A0_00 + 0xba) & 1) == 0) {
        if ((*(byte *)(extraout_A0_00 + 0xba) & 2) == 0) {
          if ((*(byte *)(extraout_A0_00 + 0xc5) & 4) != 0) {
            *(undefined2 *)(extraout_A0_00 + 0xdc) = 10;
            *(undefined2 *)(extraout_A0_00 + 0xce) = 0x14;
            *(byte *)(extraout_A0_00 + 0xc5) = *(byte *)(extraout_A0_00 + 0xc5) & 0x83;
            return;
          }
          if ((*(byte *)(extraout_A0_00 + 0xc5) & 0x10) != 0) {
            *(undefined2 *)(extraout_A0_00 + 0xdc) = 10;
            *(undefined2 *)(extraout_A0_00 + 0xce) = 0x10;
            *(byte *)(extraout_A0_00 + 0xc5) = *(byte *)(extraout_A0_00 + 0xc5) & 0xc3;
            *(byte *)(extraout_A0_00 + 0xc5) = *(byte *)(extraout_A0_00 + 0xc5) | 0x40;
            *(undefined2 *)(extraout_A0_00 + 0xd0) = 0;
            return;
          }
          if (((*(short *)(extraout_A0_00 + 0xce) != 0x14) &&
              (*(short *)(extraout_A0_00 + 0xce) != 0xc)) &&
             (*(short *)(extraout_A0_00 + 0xce) != 0x10)) {
            rotina_22CB8();
            iVar7 = extraout_A0_01;
          }
        }
        else {
          *(undefined2 *)(extraout_A0_00 + 0xce) = 0x12;
        }
      }
      else {
        *(undefined2 *)(extraout_A0_00 + 0xce) = 0x11;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x0001b958. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001b95a + (short)(*(short *)(iVar7 + 0xce) * 2)) +
              (int)(&UNK_0001b95a + (short)(*(short *)(iVar7 + 0xce) * 2))))();
    return;
  }
  do {
    do {
      rotina_1CDB6();
      *(undefined2 *)(extraout_A0_02 + 0xd0) = 2;
      bVar8 = false;
      alvo_mais_proximo();
      iVar7 = extraout_A0_03;
      if (bVar8) {
LAB_0001b9ce:
        *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 1;
        *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar7 + 0xe);
        *(undefined4 *)(iVar7 + 0x54) = 0;
        *(undefined4 *)(iVar7 + 0x50) = 0;
      }
      else {
        vira_para_o_alvo();
        bVar8 = false;
        sVar4 = rotina_22AB0();
        iVar7 = extraout_A0_04;
        if ((bVar8) || (sVar4 < 0)) goto LAB_0001b9ce;
        *(short *)(extraout_A0_04 + 0xd2) = sVar4;
        *(undefined2 *)(extraout_A0_04 + 0xd6) = 0xc;
        *(undefined1 *)(extraout_A0_04 + 0xc4) = 0;
        rotina_2292A();
        iVar7 = extraout_A0_05;
      }
      sVar4 = *(short *)(iVar7 + 0xd0) + -1;
      *(short *)(iVar7 + 0xd0) = sVar4;
      if (-1 < sVar4) {
        return;
      }
      *(undefined2 *)(iVar7 + 0xd0) = 0;
      uVar9 = false;
      alvo_vulneravel_mais_proximo();
    } while ((bool)uVar9);
    rotina_1CBB8();
    uVar5 = rotina_22760();
  } while ((bool)uVar9);
  bVar8 = unaff_D3w < 8;
  if (unaff_D3w < 9) {
    iVar7 = extraout_A0_13;
    if ((*(byte *)(extraout_A0_13 + 0xc5) & 1) != 0) {
      if (uVar5 < 0x30) {
        *(undefined2 *)(extraout_A0_13 + 0xce) = 2;
        uVar3 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar3 >> 8);
        *(short *)(extraout_A0_19 + 0xd6) =
             (short)CONCAT31(uVar2,*(char *)(extraout_A0_19 + 0xed) + (char)uVar3);
        *(short *)(extraout_A0_19 + 0xd0) =
             (short)CONCAT31(uVar2,*(undefined1 *)(extraout_A0_19 + 0xec));
        if (*(short *)(extraout_A0_19 + 0xc) == 0x36) {
          *(short *)(extraout_A0_19 + 0xd6) =
               *(short *)(extraout_A0_19 + 0xae) + *(short *)(extraout_A0_19 + 0xd6);
        }
        return;
      }
      if (((*(char *)(extraout_A0_13 + 0xc4) != '\x03') &&
          (bVar6 = aleatorio_mais_menos(), iVar7 = extraout_A0_14,
          bVar6 < *(byte *)(extraout_A0_14 + 0xff))) &&
         ((((short)(_DAT_fffff710 + 1) <= *(short *)(extraout_A0_14 + 0x40) &&
           (*(short *)(extraout_A0_14 + 0x40) <= (short)(_DAT_fffff710 + 0x50))) ||
          (((short)(_DAT_fffff710 + 0xf0) <= *(short *)(extraout_A0_14 + 0x40) &&
           (*(short *)(extraout_A0_14 + 0x40) <= (short)(_DAT_fffff710 + 0x138))))))) {
        rotina_21E5E();
        *(undefined1 *)(extraout_A0_12 + 0x62) = 3;
        extraout_A0_12[7] = extraout_A0_12[7] & 1;
        extraout_A0_12[7] = extraout_A0_12[7] | 0x52;
        *extraout_A0_12 = 0x2a;
        return;
      }
    }
    if ((*(byte *)(iVar7 + 0xc5) & 2) != 0) {
      if ((unaff_D2w < 0x49) &&
         (bVar6 = aleatorio_mais_menos(), iVar7 = extraout_A0_15,
         bVar6 < *(byte *)(extraout_A0_15 + 0xe5))) goto LAB_0001c160;
      if (unaff_D2w < 0x28) goto LAB_0001bb1c;
    }
    bVar6 = aleatorio_mais_menos();
    if ((*(byte *)(extraout_A0_16 + 0xfd) <= bVar6) &&
       (((byte)(bVar6 - *(byte *)(extraout_A0_16 + 0xfd)) < *(byte *)(extraout_A0_16 + 0xfe) ||
        (((cVar1 = *(char *)(extraout_A0_16 + 0xc4), cVar1 != '\0' && (cVar1 != '\x01')) &&
         (cVar1 != '\x03')))))) {
LAB_0001bb1c:
      rotina_22760();
      iVar7 = extraout_A0_09;
      if ((*(byte *)(extraout_A0_09 + 0xba) & 2) == 0) {
        *(undefined2 *)(extraout_A0_09 + 0xce) = 0;
        *(undefined2 *)(extraout_A0_09 + 0xd0) = 0;
        rotina_21E5E();
        iVar7 = extraout_A0_10;
      }
      *(undefined1 *)(iVar7 + 0xc4) = 2;
      *(undefined **)(iVar7 + 0x48) = &UNK_00016000;
      *(undefined4 *)(iVar7 + 0x4c) = 0xfff98000;
      *(undefined4 *)(iVar7 + 0xc6) = 0x5000;
      if ((*(byte *)(iVar7 + 0xf) & 1) != 0) {
        *(int *)(iVar7 + 0x48) = -*(int *)(iVar7 + 0x48);
      }
      *(undefined4 *)(iVar7 + 0x3c) = 0;
      som_poe_na_fila();
      extraout_A0_11[7] = extraout_A0_11[7] & 1;
      extraout_A0_11[7] = extraout_A0_11[7] | 0x48;
      *extraout_A0_11 = 0x1e;
      return;
    }
  }
  else {
    sorteia_tatica();
    if (!bVar8) {
      return;
    }
    rotina_22760();
    uVar5 = (ushort)extraout_D1;
    if (0x78 < (short)unaff_D2w) {
      *(undefined2 *)(extraout_A0_17 + 0xce) = 8;
      *(undefined2 *)(extraout_A0_17 + 0xd6) = 0x10;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)DAT_fffff608;
      }
      *(ushort *)(extraout_A0_17 + 0xd2) = (uVar5 & 2) << 2;
      sVar4 = aleatorio_ate();
      *(short *)(extraout_A0_18 + 0xd0) = sVar4 + 0x14;
      return;
    }
    if ((*(short *)(unaff_A2 + 0x40) < (short)(_DAT_fffff710 + 1)) ||
       ((short)(_DAT_fffff710 + 0xa0) < *(short *)(unaff_A2 + 0x40))) {
      if ((extraout_D1 & 1) != 0) goto LAB_0001bb1c;
    }
    else if ((extraout_D1 & 1) == 0) goto LAB_0001bb1c;
  }
  rotina_22760();
  bVar6 = *(byte *)(extraout_A0_06 + 0xc5);
  *(byte *)(extraout_A0_06 + 0xc5) = bVar6 & 0x7f;
  iVar7 = extraout_A0_06;
  if ((bVar6 & 0x80) == 0) {
    if (((unaff_D3w < 9) && ((*(byte *)(extraout_A0_06 + 0xba) & 2) == 0)) &&
       (((*(byte *)(extraout_A0_06 + 0xc5) & 2) != 0 && ((short)unaff_D2w < 0x49)))) {
LAB_0001c160:
      *(undefined2 *)(iVar7 + 0xce) = 0xd;
      *(undefined1 *)(iVar7 + 0xd1) = *(undefined1 *)(iVar7 + 0xfc);
      return;
    }
    if ((*(byte *)(extraout_A0_06 + 0xba) & 2) == 0) {
      rotina_21E5E();
      iVar7 = extraout_A0_07;
    }
  }
  *(undefined2 *)(iVar7 + 0xd0) = 0;
  *(undefined1 *)(iVar7 + 0xc4) = 1;
  *(undefined4 *)(iVar7 + 0x3c) = 0;
  *(undefined4 *)(iVar7 + 0x48) = 0xfffe0000;
  *(undefined4 *)(iVar7 + 0x4c) = 0xfff74000;
  *(undefined4 *)(iVar7 + 0xc6) = 0x6000;
  if ((*(byte *)(iVar7 + 0xf) & 1) != 0) {
    *(int *)(iVar7 + 0x48) = -*(int *)(iVar7 + 0x48);
  }
  som_poe_na_fila();
  som_poe_na_fila();
  extraout_A0_08[7] = extraout_A0_08[7] & 1;
  extraout_A0_08[7] = extraout_A0_08[7] | 4;
  *extraout_A0_08 = 0x16;
  return;
}

/* 0x1C1A8 rotina_1C1A8 */
void rotina_1C1A8(void)

{
  undefined2 *in_A0;
  
  in_A0[0x1e] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1C1C6 ia3A_salto */
void ia3A_salto(void)

{
  int iVar1;
  byte bVar2;
  short *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] != 3) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
    if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
       ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
      extraout_A0[0x18] = 0x18;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x62;
    }
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x28] = 0;
      extraout_A0[0x29] = 0;
      extraout_A0[0x2a] = 0;
      extraout_A0[0x2b] = 0;
      extraout_A0[0x5e] = 0;
      extraout_A0[0x5f] = 0;
      extraout_A0[0x24] = 0;
      extraout_A0[0x25] = 0;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      return;
    }
    if (extraout_A0[0x26] == -3) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x4a;
      *extraout_A0 = 0x18;
      bVar2 = *(byte *)((int)extraout_A0 + 0xc5);
      *(byte *)((int)extraout_A0 + 0xc5) = bVar2 & 0xf7;
      if ((bVar2 & 8) != 0) {
        *extraout_A0 = 0x46;
      }
    }
  }
  return;
}

/* 0x1C20E ia3A_giro_no_ar */
void ia3A_giro_no_ar(void)

{
  int iVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  
  if ((*(byte *)(in_A0 + 0x5d) & 2) != 0) {
    colisao_golpe_b();
    in_A0 = extraout_A0;
  }
  if ((((((*(byte *)((int)in_A0 + 0xc5) & 2) != 0) && (0x18000 < *(int *)(in_A0 + 0x26))) &&
       (rotina_22760(), in_A0 = extraout_A0_00, unaff_D3w < 9)) &&
      (((extraout_D1w & 1) == (extraout_A0_00[7] & 1U) && (unaff_D2w < 0x90)))) &&
     ((*(byte *)(extraout_A0_00 + 0x5d) & 2) == 0)) {
    *(int *)(extraout_A0_00 + 0x24) = *(int *)(extraout_A0_00 + 0x24) << 1;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x4c;
    *extraout_A0_00 = 0x24;
    return;
  }
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x5e);
  iVar1 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 99) + *(int *)(in_A0 + 0x26);
  if (((in_A0[0x26] == 0) && (*in_A0 == 0x18)) && ((*(byte *)(in_A0 + 0x5d) & 2) != 0)) {
    in_A0[0x18] = 0x18;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x62;
  }
  iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = iVar1;
  if (iVar1 < 0) {
    return;
  }
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  in_A0[0x28] = 0;
  in_A0[0x29] = 0;
  in_A0[0x2a] = 0;
  in_A0[0x2b] = 0;
  in_A0[0x5e] = 0;
  in_A0[0x5f] = 0;
  in_A0[0x24] = 0;
  in_A0[0x25] = 0;
  in_A0[0x26] = 0;
  in_A0[0x27] = 0;
  in_A0[0x18] = 4;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[0x1e] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1C28C ia3A_mortal_com_chute */
void ia3A_mortal_com_chute(void)

{
  int iVar1;
  short sVar2;
  short *extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if (extraout_A0[0xc] != 6) {
    if (extraout_A0[0xc] == 5) {
      if (extraout_A0[0xb] == 1) {
        sVar2 = 0x20;
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
          sVar2 = -0x20;
        }
        extraout_A0[0x28] = sVar2 + extraout_A0[0x28];
      }
    }
    else {
      if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
        *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
        *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
        iVar1 = *(int *)(extraout_A0 + 0x26);
        *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
        if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
           ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
          extraout_A0[0x18] = 0x18;
          extraout_A0[7] = extraout_A0[7] & 1;
          extraout_A0[7] = extraout_A0[7] | 0x62;
        }
        iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
        *(int *)(extraout_A0 + 0x1e) = iVar1;
        if (iVar1 < 0) {
          return;
        }
        extraout_A0[0x1e] = 0;
        extraout_A0[0x1f] = 0;
        extraout_A0[0x28] = 0;
        extraout_A0[0x29] = 0;
        extraout_A0[0x2a] = 0;
        extraout_A0[0x2b] = 0;
        extraout_A0[0x5e] = 0;
        extraout_A0[0x5f] = 0;
        extraout_A0[0x24] = 0;
        extraout_A0[0x25] = 0;
        extraout_A0[0x26] = 0;
        extraout_A0[0x27] = 0;
      }
      sVar2 = 0x18;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        sVar2 = -0x18;
      }
      extraout_A0[0x28] = sVar2 + extraout_A0[0x28];
      som_poe_na_fila();
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 6;
      *extraout_A0_00 = 0x20;
    }
  }
  return;
}

/* 0x1C314 ia3A_cai_agachada */
void ia3A_cai_agachada(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1C32C ia3A_chute */
void ia3A_chute(void)

{
  int iVar1;
  short *extraout_A0;
  
  colisao_golpe_b();
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
  DAT_fffff804 = DAT_fffff804 + '\x01';
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
  iVar1 = *(int *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
  if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
     ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
    extraout_A0[0x18] = 0x18;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x62;
  }
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  if (iVar1 < 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x4c;
    return;
  }
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  extraout_A0[0x28] = 0;
  extraout_A0[0x29] = 0;
  extraout_A0[0x2a] = 0;
  extraout_A0[0x2b] = 0;
  extraout_A0[0x5e] = 0;
  extraout_A0[0x5f] = 0;
  extraout_A0[0x24] = 0;
  extraout_A0[0x25] = 0;
  extraout_A0[0x26] = 0;
  extraout_A0[0x27] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1C374 ia3A_agarra_de_frente */
void ia3A_agarra_de_frente(void)

{
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int iVar1;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  iVar1 = (int)(short)in_A0[0x2f];
  if (((*(byte *)(in_A0 + 0x2c) & 0x20) != 0) && ((*(byte *)(iVar1 + 0x58) & 0x10) != 0)) {
    if (((*(byte *)(iVar1 + 0x5a) & 1) == 0) && (in_A0[0x34] = in_A0[0x34] + -1, in_A0[0x34] == -1))
    {
      som_poe_na_fila();
      *extraout_A0 = 0x28;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x50;
      *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) | 0x80;
      *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0x7f;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x5f;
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

/* 0x1C3D8 ia3A_agarra_por_tras */
void ia3A_agarra_por_tras(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int iVar1;
  undefined1 in_CF;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_21F22();
  if (!(bool)in_CF) {
    iVar1 = (int)(short)extraout_A0[0x2f];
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
      som_poe_na_fila();
      *extraout_A0_00 = 0x26;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x4e;
      *(byte *)(iVar1 + 0x6f) = *(byte *)(iVar1 + 0x6f) | 0x80;
      *(byte *)(iVar1 + 0x58) = *(byte *)(iVar1 + 0x58) & 0x7f;
      *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x5f;
    }
  }
  return;
}

/* 0x1C442 ia3A_arremessa_rolando */
void ia3A_arremessa_rolando(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[0x1e] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1C44E ia3A_carrega_a_energia */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_carrega_a_energia(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    rotina_23168();
    unaff_A2[6] = 0x8e;
    *unaff_A2 = 0x2c;
    unaff_A2[7] = 0x5a;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x80;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    unaff_A2[5] = *(undefined2 *)(extraout_A0_00 + 10);
    unaff_A2[5] = unaff_A2[5] + 0x27;
    unaff_A2[8] = 0xffff;
    _DAT_fffff724 = 0x54a00082;
    _DAT_fffff66e = (short)unaff_A2;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_00 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_00 + 0x44);
    unaff_A2[0x18] = 8;
    sVar2 = -0x40;
    *(undefined4 *)(unaff_A2 + 0x24) = 0xfff20000;
    uVar1 = *(ushort *)(extraout_A0_00 + 0xe) & 1;
    if (uVar1 != 0) {
      sVar2 = 0x40;
      *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
    }
    unaff_A2[0x20] = sVar2 + unaff_A2[0x20];
    unaff_A2[7] = uVar1 | unaff_A2[7];
    *(short *)(extraout_A0_00 + 0xb8) = (short)unaff_A2;
    _DAT_fffff800 = 0;
    som_poe_na_fila();
    *extraout_A0_01 = 0x2e;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 0x58;
  }
  return;
}

/* 0x1C50E ia3A_rajada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_rajada(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  if (((short)(_DAT_fffff710 + -0x10) <= *(short *)(in_A0 + 0x40)) &&
     (*(short *)(in_A0 + 0x40) <= (short)(_DAT_fffff710 + 0x150))) {
    colisao_golpe_b();
    iVar1 = 0x4000;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      iVar1 = -0x4000;
    }
    uVar2 = *(ushort *)(extraout_A0 + 0x48);
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (2 < uVar2) {
      *(int *)(extraout_A0 + 0x48) = iVar1 + *(int *)(extraout_A0 + 0x48);
    }
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    return;
  }
  _DAT_fffff66e = 0;
  _DAT_fffff724 = 0;
  rotina_222DE();
  return;
}

/* 0x1C572 ia3A_solta_a_rajada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_solta_a_rajada(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  if (_DAT_fffff800 == 1) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xef;
    _DAT_fffff800 = -2;
  }
  _DAT_fffff800 = _DAT_fffff800 + 1;
  if (*(short *)(int)(short)extraout_A0[0x5c] == 0) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    return;
  }
  return;
}

/* 0x1C5B4 ia3A_carrega_a_forte */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_carrega_a_forte(void)

{
  short sVar1;
  uint extraout_D1;
  ushort extraout_D1w;
  ushort uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined2 uVar4;
  bool bVar5;
  
  *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 1;
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    rotina_23168();
    unaff_A2[6] = 0x8e;
    *unaff_A2 = 0x34;
    unaff_A2[7] = 0x5e;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x80;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    _DAT_fffff724 = 0x54a00082;
    uVar4 = SUB42(unaff_A2,0);
    _DAT_fffff66e = uVar4;
    unaff_A2[5] = extraout_A0_00[5];
    unaff_A2[5] = unaff_A2[5] + 0x27;
    unaff_A2[8] = 0xffff;
    unaff_A2[0x18] = 8;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_00 + 0x20);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_00 + 0x22);
    *(undefined4 *)(unaff_A2 + 0x24) = 0xffee6000;
    sVar3 = -0x4c;
    uVar2 = extraout_A0_00[7];
    if ((uVar2 & 1) != 0) {
      sVar3 = 0x4c;
      *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
    }
    unaff_A2[0x20] = sVar3 + unaff_A2[0x20];
    unaff_A2[7] = uVar2 & 1 | unaff_A2[7];
    extraout_A0_00[0x5c] = uVar4;
    *extraout_A0_00 = 0x32;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5c;
    sVar3 = 3;
    bVar5 = false;
    do {
      aloca_efeito();
      if (bVar5) {
        return;
      }
      *unaff_A2 = 0x36;
      unaff_A2[6] = 0x90;
      unaff_A2[7] = 0x4e;
      uVar2 = unaff_A2[7] & 1;
      if ((extraout_D1 & 2) == 0) {
        uVar2 = uVar2 ^ 1;
      }
      unaff_A2[7] = uVar2 | unaff_A2[7];
      uVar2 = *(ushort *)(&UNK_0001c710 + (short)extraout_D1);
      *(uint *)(unaff_A2 + 0x20) =
           *(int *)(unaff_A2 + 0x20) +
           (uint)*(ushort *)(&UNK_0001c708 + (short)extraout_D1) * 0x10000;
      *(uint *)(unaff_A2 + 0x1e) = (uint)uVar2 << 0x10;
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x22);
      unaff_A2[0x22] = unaff_A2[0x22] + 1;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      unaff_A2[5] = 0xa187;
      unaff_A2[0x38] = uVar4;
      sVar1 = aleatorio_ate();
      unaff_A2[0x24] = sVar1 << 0xc;
      sVar1 = aleatorio_ate();
      unaff_A2[0x26] = sVar1 << 0xc;
      bVar5 = 0xfffd < extraout_D1w;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x1C718 ia3A_rajada_forte */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_rajada_forte(void)

{
  int iVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  if (((short)(_DAT_fffff710 + -0x10) <= *(short *)(in_A0 + 0x40)) &&
     (*(short *)(in_A0 + 0x40) <= (short)(_DAT_fffff710 + 0x150))) {
    colisao_golpe_b();
    if (0x91 < *(ushort *)(extraout_A0 + 0x68)) {
      *(undefined2 *)(extraout_A0 + 0x68) = 0;
    }
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
    if ((_DAT_fffff608 & 1) != 0) {
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
    }
    iVar1 = 0x6000;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      iVar1 = -0x6000;
    }
    uVar2 = *(ushort *)(extraout_A0 + 0x48);
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (2 < uVar2) {
      *(int *)(extraout_A0 + 0x48) = iVar1 + *(int *)(extraout_A0 + 0x48);
    }
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    *(undefined4 *)(extraout_A0 + 0x72) = *(undefined4 *)(extraout_A0 + 0x48);
    return;
  }
  _DAT_fffff66e = 0;
  _DAT_fffff724 = 0;
  rotina_222DE();
  return;
}

/* 0x1C7A2 ia3A_solta_a_forte */
void ia3A_solta_a_forte(void)

{
  undefined2 *extraout_A0;
  
  colisao_golpe_b();
  if (*(short *)(int)(short)extraout_A0[0x5c] == 0) {
    *(undefined4 *)(extraout_A0 + 0x2a) = 0xffe00000;
    extraout_A0[0x67] = 9;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)((int)extraout_A0 + 0xc5) = *(byte *)((int)extraout_A0 + 0xc5) & 0xdf;
    *(byte *)((short)extraout_A0[0x66] + 0xc5) = *(byte *)((short)extraout_A0[0x66] + 0xc5) & 0xdf;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    return;
  }
  return;
}

/* 0x1C7DC ia3A_espera_a_irma */
void ia3A_espera_a_irma(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)((int)in_A0 + 0xc5) & 0x20) == 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    in_A0[0x67] = 9;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
  }
  return;
}

/* 0x1C81C ia3A_bolas_da_rajada */
void ia3A_bolas_da_rajada(void)

{
  short sVar1;
  uint uVar2;
  int in_A0;
  short *psVar3;
  
  psVar3 = (short *)(int)*(short *)(in_A0 + 0x70);
  if (*psVar3 == 0) {
    rotina_222DE();
    return;
  }
  sVar1 = *(short *)(&UNK_0001c872 + *(short *)(in_A0 + 0x68));
  *(short *)(in_A0 + 0x68) = *(short *)(in_A0 + 0x68) + 2;
  uVar2 = (uint)*(ushort *)(in_A0 + 0x4c);
  if (sVar1 * 8 < 0) {
    uVar2 = -uVar2;
  }
  *(int *)(in_A0 + 0x3c) = uVar2 + sVar1 * 8 + *(int *)(in_A0 + 0x3c);
  uVar2 = (uint)*(ushort *)(in_A0 + 0x48);
  if ((*(byte *)((int)psVar3 + 0xf) & 1) == 0) {
    uVar2 = -uVar2;
  }
  *(int *)(in_A0 + 0x50) = *(int *)(psVar3 + 0x39) + uVar2 + *(int *)(in_A0 + 0x50);
  return;
}

/* 0x1C902 ia3A_arremesso_duplo */
void ia3A_arremesso_duplo(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0x1e) & 1) != 0) {
    *(byte *)(extraout_A0 + 0xc5) = *(byte *)(extraout_A0 + 0xc5) & 0xf3;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 0x4c;
    extraout_A0_00[0x68] = 0x3c;
  }
  return;
}

/* 0x1C948 ia3A_pausa */
void ia3A_pausa(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  undefined1 in_CF;
  
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  puVar2 = extraout_A0;
  if (!(bool)in_CF) {
    vira_para_o_alvo();
    puVar2 = extraout_A0_00;
  }
  sVar1 = puVar2[0x68] + -1;
  puVar2[0x68] = sVar1;
  if (sVar1 < 0) {
    puVar2[0x67] = 0;
    puVar2[0x68] = 0;
    puVar2[0x1e] = 0;
    puVar2[7] = puVar2[7] & 1;
    puVar2[7] = puVar2[7];
    *puVar2 = 2;
    *(byte *)(puVar2 + 0x2c) = *(byte *)(puVar2 + 0x2c) | 0x80;
    return;
  }
  return;
}

/* 0x1C96C ia3A_lancada_pela_irma */
void ia3A_lancada_pela_irma(void)

{
  int iVar1;
  short *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] != 3) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
    if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
       ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
      extraout_A0[0x18] = 0x18;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x62;
    }
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x28] = 0;
      extraout_A0[0x29] = 0;
      extraout_A0[0x2a] = 0;
      extraout_A0[0x2b] = 0;
      extraout_A0[0x5e] = 0;
      extraout_A0[0x5f] = 0;
      extraout_A0[0x24] = 0;
      extraout_A0[0x25] = 0;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      if ((3 < *(ushort *)(int)extraout_A0[0x66]) &&
         ((short)*(ushort *)(int)extraout_A0[0x66] < 0x13)) {
        extraout_A0[0x67] = 0;
        extraout_A0[0x68] = 0;
        extraout_A0[0x1e] = 0;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7];
        *extraout_A0 = 2;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
        return;
      }
      extraout_A0[0x68] = 2;
      *extraout_A0 = 0x3c;
    }
  }
  return;
}

/* 0x1C9AE ia3A_sobe_na_irma */
void ia3A_sobe_na_irma(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    extraout_A0[0x68] = 0;
    *(undefined4 *)(extraout_A0 + 0x26) = 0x20000;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    extraout_A0[0x60] = *(undefined2 *)(*(int *)(extraout_A0 + 0x6c) + 2);
    extraout_A0[0x61] = *(undefined2 *)(*(int *)(extraout_A0 + 0x6c) + 6);
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 8;
    *extraout_A0 = 0x3e;
  }
  return;
}

/* 0x1C9F4 ia3A_salta_da_irma */
void ia3A_salta_da_irma(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] == 3) {
    if (extraout_A0[0xb] != 1) {
      *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
      iVar1 = *(int *)(extraout_A0 + 0x26) + -0x6400;
      *(int *)(extraout_A0 + 0x26) = iVar1;
      if (-1 < iVar1) {
        return;
      }
      extraout_A0[0xb] = 1;
    }
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xffe80000;
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfffe4000;
    *(undefined4 *)(extraout_A0 + 0x5e) = 0;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfff80000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(extraout_A0 + 0x24) = -*(int *)(extraout_A0 + 0x24);
    }
  }
  *extraout_A0 = 0x16;
  *(byte *)((int)extraout_A0 + 0xc5) = *(byte *)((int)extraout_A0 + 0xc5) | 8;
  return;
}

/* 0x1CA60 ia3A_vira_bola */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_vira_bola(void)

{
  int unaff_D2;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 0x46;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x52;
    DAT_fffff804 = 0;
    *(undefined4 *)(in_A0 + 99) = 0xf000;
    _DAT_fffff806 = in_A0[0x1e];
    rotina_1CD18();
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      unaff_D2 = -unaff_D2;
    }
    *(int *)(extraout_A0 + 0x48) = unaff_D2;
    rotina_1CD18();
    if ((int)((uint)(ushort)(*(short *)(extraout_A1 + 0x44) - *(short *)(extraout_A0_00 + 0x44)) <<
             0x10) < 0) {
      unaff_D2 = -unaff_D2;
    }
    *(int *)(extraout_A0_00 + 0xbc) = unaff_D2;
  }
  return;
}

/* 0x1CA98 ia3A_bola_alternada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia3A_bola_alternada(void)

{
  int iVar1;
  int unaff_D2;
  short *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A1;
  
  colisao_golpe_b();
  if (_DAT_fffff806 == 0) {
    if (extraout_A0[0x26] == 0) {
      *extraout_A0 = 0x44;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x50;
      return;
    }
  }
  else {
    DAT_fffff804 = DAT_fffff804 + '\x01';
    if (DAT_fffff804 == '\b') {
      rotina_1CD18();
      if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
        unaff_D2 = -unaff_D2;
      }
      *(int *)(extraout_A0_00 + 0x48) = unaff_D2;
      rotina_1CD18();
      if ((int)((uint)(ushort)(*(short *)(extraout_A1 + 0x44) - extraout_A0_01[0x22]) << 0x10) < 0)
      {
        unaff_D2 = -unaff_D2;
      }
      *(int *)(extraout_A0_01 + 0x5e) = unaff_D2;
      _DAT_fffff806 = 0;
      DAT_fffff804 = 0;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x54;
      *extraout_A0_01 = 0x24;
      return;
    }
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
  iVar1 = *(int *)(extraout_A0 + 0x26);
  *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
  if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
     ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
    extraout_A0[0x18] = 0x18;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x62;
  }
  iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  if (iVar1 < 0) {
    return;
  }
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  extraout_A0[0x28] = 0;
  extraout_A0[0x29] = 0;
  extraout_A0[0x2a] = 0;
  extraout_A0[0x2b] = 0;
  extraout_A0[0x5e] = 0;
  extraout_A0[0x5f] = 0;
  extraout_A0[0x24] = 0;
  extraout_A0[0x25] = 0;
  extraout_A0[0x26] = 0;
  extraout_A0[0x27] = 0;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  return;
}

/* 0x1CB00 ia3A_arremessada_por_ela */
void ia3A_arremessada_por_ela(void)

{
  int iVar1;
  undefined2 *extraout_A0;
  
  colisao_golpe_b();
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
  iVar1 = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x1e);
  *(int *)(extraout_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x28) = 0;
    *(undefined4 *)(extraout_A0 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0 + 0x5e) = 0;
    *(undefined4 *)(extraout_A0 + 0x24) = 0;
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    return;
  }
  return;
}

/* 0x1CB52 ia3A_morrendo */
void ia3A_morrendo(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  bool bVar2;
  
  if (*(short *)(in_A0 + 0xc) == 0x3c) {
    pbVar1 = (byte *)(*(short *)(in_A0 + 0xcc) + 0xc5);
    *pbVar1 = *pbVar1 | 2;
  }
  ia0E_morrendo();
  bVar2 = *(short *)(int)*(short *)(extraout_A0 + 0xcc) != 0;
  if (bVar2) {
    DAT_fffff519 = 0;
  }
  DAT_fffff508 = !bVar2;
  return;
}

/* 0x1CB82 ia3A_segura_a_irma */
void ia3A_segura_a_irma(void)

{
  int iVar1;
  short *extraout_A0;
  
  colisao_golpe_b();
  rotina_2577C();
  rotina_2598A();
  if (extraout_A0[0xc] != 3) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x5e);
    iVar1 = *(int *)(extraout_A0 + 0x26);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 99) + *(int *)(extraout_A0 + 0x26);
    if (((extraout_A0[0x26] == 0) && (*extraout_A0 == 0x18)) &&
       ((*(byte *)(extraout_A0 + 0x5d) & 2) != 0)) {
      extraout_A0[0x18] = 0x18;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x62;
    }
    iVar1 = iVar1 + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x1e) = iVar1;
    if (-1 < iVar1) {
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x28] = 0;
      extraout_A0[0x29] = 0;
      extraout_A0[0x2a] = 0;
      extraout_A0[0x2b] = 0;
      extraout_A0[0x5e] = 0;
      extraout_A0[0x5f] = 0;
      extraout_A0[0x24] = 0;
      extraout_A0[0x25] = 0;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      extraout_A0[0x67] = 0;
      extraout_A0[0x68] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7];
      *extraout_A0 = 2;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      return;
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x60;
  }
  return;
}

/* 0x1CBB6 ia3A_nada */
void ia3A_nada(void)

{
  return;
}

/* 0x1CBB8 rotina_1CBB8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1CBB8(void)

{
  byte bVar1;
  ushort unaff_D3w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  short *extraout_A1;
  int extraout_A1_00;
  bool bVar2;
  
  if ((((*(byte *)(in_A0 + 0xc5) & 1) != 0) && (*(short *)(in_A0 + 0xca) == 0)) &&
     (bVar2 = *(short *)(int)*(short *)(in_A0 + 0xcc) < 0,
     *(short *)(int)*(short *)(in_A0 + 0xcc) != 0)) {
    rotina_1CE28();
    if (((!bVar2) && (*extraout_A1 != 0xc)) &&
       ((*extraout_A1 != 0xe &&
        (((short)(_DAT_fffff710 + 1) <= *(short *)(extraout_A0 + 0x40) &&
         (bVar2 = (ushort)(_DAT_fffff710 + 0x128U) < *(ushort *)(extraout_A0 + 0x40),
         (short)*(ushort *)(extraout_A0 + 0x40) <= (short)(_DAT_fffff710 + 0x128U))))))) {
      rotina_22760();
      if (!bVar2) {
        *(undefined2 *)(extraout_A0_00 + 0xdc) = 10;
        bVar1 = aleatorio_ate();
        if (bVar1 < *(byte *)(extraout_A0_01 + 0xf8)) {
          *(byte *)(extraout_A0_01 + 0xba) = *(byte *)(extraout_A0_01 + 0xba) | 1;
          *(byte *)(extraout_A1_00 + 0xba) = *(byte *)(extraout_A1_00 + 0xba) | 1;
          *(byte *)(extraout_A0_01 + 0xba) = *(byte *)(extraout_A0_01 + 0xba) & 0xf9;
          *(byte *)(extraout_A1_00 + 0xba) = *(byte *)(extraout_A1_00 + 0xba) & 0xf9;
          if (*(short *)(extraout_A0_01 + 0x44) < 0xc2) {
            *(byte *)(extraout_A0_01 + 0xba) = *(byte *)(extraout_A0_01 + 0xba) | 0x10;
            *(byte *)(extraout_A1_00 + 0xba) = *(byte *)(extraout_A1_00 + 0xba) & 0xef;
          }
          else {
            *(byte *)(extraout_A0_01 + 0xba) = *(byte *)(extraout_A0_01 + 0xba) & 0xef;
            *(byte *)(extraout_A1_00 + 0xba) = *(byte *)(extraout_A1_00 + 0xba) | 0x10;
          }
          *(undefined2 *)(extraout_A0_01 + 0xce) = 0x11;
        }
        else if (unaff_D3w < 0xd) {
          *(byte *)(extraout_A0_01 + 0xc5) = *(byte *)(extraout_A0_01 + 0xc5) & 0x93;
          *(undefined2 *)(extraout_A0_01 + 0xce) = 0xf;
          *(byte *)(extraout_A1_00 + 0xc5) = *(byte *)(extraout_A1_00 + 0xc5) | 0x10;
          *(byte *)(extraout_A1_00 + 0xc5) = *(byte *)(extraout_A1_00 + 0xc5) & 0xbf;
          *(undefined2 *)(extraout_A0_01 + 0xd0) = 0;
          *(undefined4 *)(extraout_A1_00 + 0xd8) = *(undefined4 *)(extraout_A0_01 + 0xd8);
        }
        else {
          *(byte *)(extraout_A0_01 + 0xc5) = *(byte *)(extraout_A0_01 + 0xc5) & 0x87;
          *(undefined2 *)(extraout_A0_01 + 0xce) = 0x13;
          *(byte *)(extraout_A1_00 + 0xc5) = *(byte *)(extraout_A1_00 + 0xc5) | 4;
          *(undefined2 *)(extraout_A1_00 + 0xd0) = 0;
          *(undefined4 *)(extraout_A1_00 + 0xd8) = *(undefined4 *)(extraout_A0_01 + 0xd8);
        }
        return;
      }
    }
  }
  return;
}

/* 0x1CD18 rotina_1CD18 */
void rotina_1CD18(void)

{
  ushort uVar1;
  int in_D0;
  uint uVar2;
  uint unaff_D3;
  short unaff_D4w;
  
  uVar2 = in_D0 >> (unaff_D3 & 0x3f);
  do {
    uVar1 = (short)uVar2 - unaff_D4w;
    uVar2 = (uint)uVar1;
  } while (-1 < (short)uVar1);
  return;
}

/* 0x1CD90 rotina_1CD90 */
void rotina_1CD90(void)

{
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0xcc);
  *(byte *)(in_A0 + 0xc5) = *(byte *)(in_A0 + 0xc5) & 0x83;
  *(byte *)(iVar1 + 0xc5) = *(byte *)(iVar1 + 0xc5) & 0x83;
  *(byte *)(in_A0 + 0xba) = *(byte *)(in_A0 + 0xba) & 0xe0;
  *(byte *)(iVar1 + 0xba) = *(byte *)(iVar1 + 0xba) & 0xe0;
  *(undefined2 *)(iVar1 + 0xce) = 0;
  *(undefined2 *)(iVar1 + 0xd0) = 0;
  return;
}

/* 0x1CDB6 rotina_1CDB6 */
void rotina_1CDB6(void)

{
  int in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0xcc);
  *(byte *)(in_A0 + 0xc5) = *(byte *)(in_A0 + 0xc5) & 0x83;
  *(byte *)(iVar1 + 0xc5) = *(byte *)(iVar1 + 0xc5) & 0x83;
  *(byte *)(in_A0 + 0xba) = *(byte *)(in_A0 + 0xba) & 0xe0;
  *(byte *)(iVar1 + 0xba) = *(byte *)(iVar1 + 0xba) & 0xe0;
  if (0xe < *(ushort *)(iVar1 + 0xce)) {
    *(undefined2 *)(iVar1 + 0xce) = 0;
    *(undefined2 *)(iVar1 + 0xd0) = 0;
  }
  return;
}

/* 0x1CE28 rotina_1CE28 */
undefined8 rotina_1CE28(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  return CONCAT44(in_D0,in_D1);
}

/* 0x1CE4A rotina_1CE4A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_1CE4A(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  undefined1 in_CF;
  
  jogador1_vivo();
  if (!(bool)in_CF) {
    jogador2_vivo();
  }
  return CONCAT44(in_D0,in_D1);
}
