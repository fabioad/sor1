/* IA: Yamato e copia
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/12_ia_yamato_40.asm */

/* 0x14DD8 obj_40_yamato */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj_40_yamato(void)

{
  short *in_A0;
  short *extraout_A0;
  
  if ((_DAT_fffff67a != 0) && (_DAT_fffff67a = _DAT_fffff67a + -1, _DAT_fffff67a == 0)) {
    _DAT_fffff67a = 0;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  (**(code **)(&UNK_00014e20 + (short)(*in_A0 * 2)))();
  rotina_18C52();
  avanca_animacao();
  return;
}

/* 0x14F28 ia40_nada */
void ia40_nada(void)

{
  return;
}

/* 0x14F2A ia40_atingido */
void ia40_atingido(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar2;
  
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  rotina_2577C();
  puVar2 = extraout_A0_00;
  if (0x11 < (ushort)extraout_A0_00[7]) {
    rotina_2598A();
    puVar2 = extraout_A0_01;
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

/* 0x14F4A ia40_derrubado */
void ia40_derrubado(void)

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
  short *extraout_A0_16;
  short *psVar8;
  int iVar9;
  undefined1 uVar10;
  bool bVar11;
  
  *(undefined1 *)(in_A0 + 99) = 0;
  if (*(char *)((int)in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  in_A0[5] = 0x247a;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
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
        *extraout_A0_06 = 0;
        *(undefined1 *)(extraout_A0_06 + 0xf) = 0;
        *(undefined1 *)(extraout_A0_06 + 0x2c) = 0;
        extraout_A0_06[0x2f] = 0;
        extraout_A0_06[0x30] = 0;
        return;
      }
      uVar10 = 0;
      if (-1 < in_A0[0x1e]) {
        if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
          uVar10 = 0;
          som_poe_na_fila();
          in_A0 = extraout_A0_00;
        }
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
        bVar2 = *(byte *)((int)in_A0 + 0x6f);
        *(byte *)((int)in_A0 + 0x6f) = bVar2 & 0xbf;
        if ((bVar2 & 0x40) != 0) {
          if ((in_A0[6] == 0x3c) || (in_A0[6] == 0x3a)) {
            uVar10 = *(ushort *)(in_A0[0x30] + 0xc) < 2;
            if (*(ushort *)(in_A0[0x30] + 0xc) != 2) {
              som_poe_na_fila();
              extraout_A0_05[7] = extraout_A0_05[7] & 1;
              extraout_A0_05[7] = extraout_A0_05[7] | 6;
              *extraout_A0_05 = 0x20;
              in_A0 = extraout_A0_05;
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
    if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
      return;
    }
    sVar6 = 5;
    psVar8 = (short *)&DAT_ffffe100;
    do {
      if ((((psVar8 != in_A0) && (bVar11 = false, psVar8[0x2e] == 0)) &&
          ((*(byte *)(psVar8 + 0x2c) & 0x80) != 0)) &&
         (((rotina_11B18(), in_A0 = extraout_A0_12, bVar11 &&
           (bVar11 = psVar8 < (short *)(int)extraout_A0_12[0x30],
           psVar8 != (short *)(int)extraout_A0_12[0x30])) &&
          ((fora_da_tela(), in_A0 = extraout_A0_13, !bVar11 &&
           (rotina_26146(), in_A0 = extraout_A0_14, !bVar11)))))) {
        if ((extraout_A0_14[0x20] <= (short)*(undefined4 *)(psVar8 + 0x14)) &&
           (-1 < (short)(extraout_A0_14[0x20] -
                        (short)((uint)*(undefined4 *)(psVar8 + 0x14) >> 0x10)))) {
          if ((extraout_A0_14[3] <= (short)*(undefined4 *)(psVar8 + 0x16)) &&
             (-1 < (short)(extraout_A0_14[3] - (short)((uint)*(undefined4 *)(psVar8 + 0x16) >> 0x10)
                          ))) {
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_14 + 0xf) & 1) == 0) {
              *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 1;
            }
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 4;
            *(byte *)(psVar8 + 0x2c) = *(byte *)(psVar8 + 0x2c) | 0x40;
            psVar8[0x1b] = 0x10;
            psVar8[0xb] = psVar8[0xb] + 8;
            *(undefined1 *)((int)psVar8 + 0x59) = 8;
            if (*extraout_A0_14 == 10) {
              extraout_A0_14[0xb] = extraout_A0_14[0xb] + 8;
              *(undefined1 *)((int)extraout_A0_14 + 0x59) = 8;
            }
            som_do_golpe_por_dano();
            psVar8[0x30] = *(short *)(extraout_A0_15 + 0x60);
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
               (((uVar10 = *(ushort *)(iVar9 + 0x28) < (ushort)extraout_A0_16[0x15],
                 extraout_A0_16[0x15] < (short)*(ushort *)(iVar9 + 0x28) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2a) < (ushort)extraout_A0_16[0x14],
                 (short)*(ushort *)(iVar9 + 0x2a) < extraout_A0_16[0x14])) ||
                ((uVar10 = *(ushort *)(iVar9 + 0x2c) < (ushort)extraout_A0_16[0x17],
                 extraout_A0_16[0x17] < (short)*(ushort *)(iVar9 + 0x2c) ||
                 (uVar10 = *(ushort *)(iVar9 + 0x2e) < (ushort)extraout_A0_16[0x16],
                 (short)*(ushort *)(iVar9 + 0x2e) < extraout_A0_16[0x16]))))))) {
          iVar9 = iVar9 + 0x80;
          sVar6 = sVar6 + -1;
          if (sVar6 == -1) {
            return;
          }
        }
        *(byte *)(iVar9 + 0x5a) = *(byte *)(iVar9 + 0x5a) | 0x20;
        if (*extraout_A0_16 == 10) {
          extraout_A0_16[0xb] = extraout_A0_16[0xb] + 6;
          *(undefined1 *)((int)extraout_A0_16 + 0x59) = 6;
        }
        *(short *)(iVar9 + 0x60) = (short)extraout_A0_16;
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
      in_A0 = extraout_A0_07;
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
        extraout_A0_10[0x1e] = 0;
        extraout_A0_10[0x1f] = 0;
        extraout_A0_10[0x28] = 0;
        extraout_A0_10[0x29] = 0;
        extraout_A0_10[0x24] = 0;
        extraout_A0_10[0x25] = 0;
        extraout_A0_10[0x26] = 0;
        extraout_A0_10[0x27] = 0;
        extraout_A0_10[0xb] = 1;
        in_A0 = extraout_A0_10;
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
        uVar5 = (uint)*(ushort *)(extraout_A0_11 + 0xe);
      }
      *(ushort *)(extraout_A0_11 + 0xe) = *(ushort *)(extraout_A0_11 + 0xe) | 1;
      if ((uVar5 & 1) == 0) {
        *(ushort *)(extraout_A0_11 + 0xe) = *(ushort *)(extraout_A0_11 + 0xe) & 0xfffe;
        *(int *)(extraout_A0_11 + 0x48) = -*(int *)(extraout_A0_11 + 0x48);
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

/* 0x14F6A ia40_agarrado_de_frente */
void ia40_agarrado_de_frente(void)

{
  short sVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int iVar3;
  
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  rotina_11F1E();
  rotina_2577C();
  iVar3 = (int)(short)extraout_A0_00[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe);
  if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0_00 + 0x89) = *(byte *)((int)extraout_A0_00 + 0x89) & 0xfd;
    *extraout_A0_00 = 0x10;
    *(undefined1 *)((int)extraout_A0_00 + 0x59) = 0;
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
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = uVar2 | extraout_A0_00[7];
    return;
  }
  if ((*(byte *)(iVar3 + 0x58) & 0x20) != 0) {
    return;
  }
  extraout_A0_00[0x67] = 0;
  extraout_A0_00[0x68] = 0;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xef;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
  extraout_A0_00[0x1e] = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *extraout_A0_00 = 2;
  return;
}

/* 0x14F8A ia40_agarrado_por_tras */
void ia40_agarrado_por_tras(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int iVar2;
  
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  rotina_11F1E();
  rotina_2577C();
  iVar2 = (int)(short)extraout_A0_00[0x30];
  uVar1 = *(ushort *)(iVar2 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0_00 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(iVar2 + 0x58) & 0x20) != 0) {
      return;
    }
    extraout_A0_00[0x67] = 0;
    extraout_A0_00[0x68] = 0;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xef;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
    extraout_A0_00[0x1e] = 0;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    *extraout_A0_00 = 2;
    return;
  }
  *(undefined1 *)((int)extraout_A0_00 + 0x59) = 0;
  if ((*(short *)(iVar2 + 0xc) == 10) && (uVar1 == 0x34)) {
    *(byte *)((int)extraout_A0_00 + 0x89) = *(byte *)((int)extraout_A0_00 + 0x89) | 2;
    *extraout_A0_00 = 0x10;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x24;
    return;
  }
  *extraout_A0_00 = 0x12;
  if ((*(short *)(iVar2 + 0xc) == 4) && (uVar1 == 0x25)) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x30;
    return;
  }
  uVar1 = *(ushort *)(&UNK_00024950 + *(short *)(iVar2 + 0xc));
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = uVar1 | extraout_A0_00[7];
  return;
}

/* 0x14FAA ia40_arremessado_a */
void ia40_arremessado_a(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *psVar6;
  short *psVar7;
  undefined *puVar8;
  
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  rotina_25C20();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  psVar6 = (short *)(int)(short)extraout_A0_00[0x30];
  if ((extraout_A0_00[6] == 0x16) && (*psVar6 == 10)) {
    extraout_A0_00[0x28] = extraout_A0_00[0x1c];
    extraout_A0_00[0x1c] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0x80;
    *extraout_A0_00 = 10;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
    extraout_A0_00[0x46] = 0;
    extraout_A0_00[0x1b] = 0;
    *(byte *)((int)extraout_A0_00 + 0x89) = *(byte *)((int)extraout_A0_00 + 0x89) & 0xfd;
    *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0_00[0xc];
  if (extraout_A0_00[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  sVar4 = psVar6[6];
  if ((*(byte *)(extraout_A0_00 + 0x2d) & 4) == 0) {
    if ((extraout_A0_00[7] & 0xfffe) == 0x2a) {
      psVar7 = (short *)&UNK_00024ac2;
      puVar8 = &UNK_00024ae6;
      goto LAB_00024a44;
    }
    if ((extraout_A0_00[7] & 0xfffe) == 0x2e) {
      DAT_fffff50a = 1;
    }
    if ((psVar6[6] != 10) || ((ushort)psVar6[7] >> 1 != 0x34)) {
      puVar8 = &UNK_00024b1e;
      goto LAB_00024a3c;
    }
    psVar7 = (short *)&UNK_00024c08;
    if (((extraout_A0_00[7] ^ psVar6[7]) & 1U) == 0) {
      psVar7 = (short *)&UNK_00024c18;
    }
  }
  else {
    psVar6 = (short *)(int)(short)extraout_A0_00[0x2f];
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
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
    sVar5 = -sVar5;
  }
  extraout_A0_00[0x1c] = sVar5;
  extraout_A0_00[0x1e] = (short)*(char *)((int)psVar7 + sVar3 + 3);
  if (sVar3 == sVar4) {
    extraout_A0_00[0x28] = extraout_A0_00[0x1c];
    extraout_A0_00[0x1c] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0x80;
    *extraout_A0_00 = 10;
    sVar3 = psVar6[6] * 4;
    iVar1 = *(int *)(puVar8 + sVar3);
    *(int *)(extraout_A0_00 + 0x26) = iVar1;
    if (iVar1 != 0) {
      *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 0x40;
    }
    extraout_A0_00[0x46] = *(undefined2 *)(puVar8 + sVar3 + 4);
    extraout_A0_00[0x1b] = *(undefined2 *)(puVar8 + sVar3 + 6);
    bVar2 = *(byte *)(extraout_A0_00 + 0x2d);
    *(byte *)(extraout_A0_00 + 0x2d) = bVar2 & 0xfb;
    if ((bVar2 & 4) == 0) {
      bVar2 = *(byte *)((int)extraout_A0_00 + 0x89);
      *(byte *)((int)extraout_A0_00 + 0x89) = bVar2 & 0xfd;
      if ((bVar2 & 2) == 0) {
        return;
      }
    }
    else if ((short)extraout_A0_00[0x46] < 0) {
      return;
    }
    extraout_A0_00[0x46] = -extraout_A0_00[0x46];
    return;
  }
  return;
}

/* 0x14FCA ia40_arremessado_b */
void ia40_arremessado_b(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *psVar5;
  short *psVar6;
  undefined *puVar7;
  
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  rotina_25C20();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  psVar5 = (short *)(int)(short)extraout_A0_00[0x30];
  if ((extraout_A0_00[6] == 0x16) && (*psVar5 == 10)) {
    extraout_A0_00[0x28] = extraout_A0_00[0x1c];
    extraout_A0_00[0x1c] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0x80;
    *extraout_A0_00 = 10;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
    extraout_A0_00[0x46] = 0;
    extraout_A0_00[0x1b] = 0;
    *(byte *)((int)extraout_A0_00 + 0x89) = *(byte *)((int)extraout_A0_00 + 0x89) & 0xfd;
    *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) & 0xfb;
    return;
  }
  sVar3 = extraout_A0_00[0xc];
  if (extraout_A0_00[0xb] == 1) {
    sVar3 = sVar3 + -1;
  }
  sVar3 = sVar3 * 2;
  if ((psVar5[6] == 4) && ((ushort)extraout_A0_00[7] >> 1 == 0x19)) {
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
  if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
    sVar4 = -sVar4;
  }
  extraout_A0_00[0x1c] = sVar4;
  extraout_A0_00[0x1e] = (short)*(char *)((int)psVar6 + sVar3 + 3);
  if (sVar3 != sVar2) {
    return;
  }
  extraout_A0_00[0x28] = extraout_A0_00[0x1c];
  extraout_A0_00[0x1c] = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0x80;
  *extraout_A0_00 = 10;
  sVar3 = psVar5[6] * 4;
  iVar1 = *(int *)(puVar7 + sVar3);
  *(int *)(extraout_A0_00 + 0x26) = iVar1;
  if (iVar1 != 0) {
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 0x40;
  }
  extraout_A0_00[0x46] = *(undefined2 *)(puVar7 + sVar3 + 4);
  extraout_A0_00[0x1b] = *(undefined2 *)(puVar7 + sVar3 + 6);
  return;
}

/* 0x14FEA ia40_morrendo */
void ia40_morrendo(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(undefined2 *)(in_A0 + 0xce) = 0;
  *(undefined1 *)(in_A0 + 0xc6) = 0;
  if (*(char *)(in_A0 + 0xc3) != '\0') {
    rotina_17CAA();
    in_A0 = extraout_A0;
  }
  *(undefined2 *)(in_A0 + 10) = 0x247a;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
  ia0E_morrendo();
  if (*(char *)(extraout_A0_00 + 0xcd) != '\0') {
    DAT_fffff519 = 0;
  }
  return;
}

/* 0x15054 ia40_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_entrada(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined *puVar4;
  
  uVar1 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (5 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar1 = 5;
  }
  sVar2 = 0x1f;
  puVar3 = in_A0 + 0x70;
  puVar4 = &UNK_00015104 + (short)(uVar1 << 5);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  in_A0[0x60] = *(undefined2 *)(&UNK_000151c4 + (short)(uVar1 << 2));
  *(undefined *)(in_A0 + 0x61) = (&UNK_000151c6)[(short)(uVar1 << 2)];
  in_A0[0x67] = 0;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  in_A0[0x18] = 4;
  in_A0[5] = in_A0[5] & 0x7fff;
  *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xf7;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 0x10;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  sVar2 = 0x1881;
  puVar3 = (undefined2 *)&DAT_ffffacfc;
  do {
    *puVar3 = 0;
    sVar2 = sVar2 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar2 != -1);
  DAT_fffff800 = 0xff;
  *(undefined1 *)((int)in_A0 + 0xcd) = 2;
  in_A0[0x62] = 0x168;
  _DAT_fffff720 = 0x4f400082;
  *in_A0 = 0x6a;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 2;
  in_A0[5] = 0x247a;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
  return;
}

/* 0x151DC ia40_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia40_decide_e_anda(void)

{
  short sVar1;
  uint uVar2;
  short sVar4;
  byte bVar6;
  undefined2 uVar5;
  undefined4 uVar3;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort uVar7;
  ushort extraout_D1w_01;
  short unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  undefined2 *extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *extraout_A0_12;
  undefined2 *extraout_A0_13;
  int extraout_A0_14;
  undefined2 *puVar8;
  int extraout_A0_15;
  int iVar9;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int unaff_A2;
  bool bVar10;
  ulonglong uVar11;
  
  rotina_2577C();
  rotina_2598A();
  _DAT_fffff676 = 0;
  *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
  sVar4 = *(short *)(extraout_A0 + 0xc4);
  sVar1 = sVar4 + -1;
  *(short *)(extraout_A0 + 0xc4) = sVar1;
  if (-1 >= sVar1) {
    *(undefined2 *)(extraout_A0 + 0xc4) = 0;
  }
  bVar10 = -1 < sVar1 && sVar4 == 0;
  alvo_vulneravel_mais_proximo();
  puVar8 = extraout_A0_00;
  if (!bVar10) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00015218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)((int)*(short *)(&UNK_0001521a +
                                      (short)(*(short *)(extraout_A0_01 + 0xce) * 2)) +
                      (int)(&UNK_0001521a + (short)(*(short *)(extraout_A0_01 + 0xce) * 2))))();
    return uVar2;
  }
  do {
    puVar8[0x68] = 2;
    bVar10 = false;
    uVar2 = alvo_mais_proximo();
    iVar9 = extraout_A0_02;
    if (bVar10) {
LAB_0001527e:
      *(ushort *)(iVar9 + 0xe) = *(ushort *)(iVar9 + 0xe) & 1;
      *(undefined2 *)(iVar9 + 0xe) = *(undefined2 *)(iVar9 + 0xe);
      *(undefined2 *)(iVar9 + 10) = 0x247a;
      *(byte *)(iVar9 + 0x1e) = *(byte *)(iVar9 + 0x1e) | 0x80;
      *(undefined4 *)(iVar9 + 0x54) = 0;
      *(undefined4 *)(iVar9 + 0x50) = 0;
    }
    else {
      vira_para_o_alvo();
      *(undefined2 *)(extraout_A0_03 + 0xd0) = 2;
      bVar10 = false;
      uVar2 = direcao_mantendo_distancia();
      iVar9 = extraout_A0_04;
      if ((bVar10) || ((short)uVar2 < 0)) goto LAB_0001527e;
      *(short *)(extraout_A0_04 + 0xd2) = (short)uVar2;
      *(undefined2 *)(extraout_A0_04 + 0xd6) = 0xc;
      unaff_D3w = 2;
      uVar2 = rotina_2292A();
      iVar9 = extraout_A0_05;
    }
    sVar4 = *(short *)(iVar9 + 0xd0);
    bVar10 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(iVar9 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
    uVar2 = alvo_mais_proximo();
    puVar8 = extraout_A0_08;
  } while (bVar10);
  if (((short)extraout_A0_08[0x20] < (short)(_DAT_fffff710 + -8)) ||
     ((short)(_DAT_fffff710 + 0x140) < (short)extraout_A0_08[0x20])) {
    if (((short)extraout_A0_08[0x20] < (short)(_DAT_fffff710 + -0x18)) ||
       (uVar7 = extraout_D1w, (short)(_DAT_fffff710 + 0x158) < (short)extraout_A0_08[0x20])) {
      sVar4 = aleatorio_ate();
      uVar2 = (uint)(ushort)(sVar4 + 0xa4U);
      extraout_A0_09[0x22] = sVar4 + 0xa4U;
      puVar8 = extraout_A0_09;
      uVar7 = extraout_D1w_00;
    }
    if (0x9f < unaff_D2w) {
      puVar8[0x69] = (uVar7 & 1) << 3 ^ 0xc;
      puVar8[0x6b] = 0x18;
      puVar8[0x68] = 0x10;
      puVar8[0x67] = 8;
      return uVar2;
    }
    *(byte *)(puVar8 + 99) = *(byte *)(puVar8 + 99) | 0x20;
    goto LAB_0001589a;
  }
  if (unaff_D3w < 0xf) {
    if (unaff_D3w < 9) {
      if (*(short *)(unaff_A2 + 0x3c) != 0) {
        extraout_A0_08[0x67] = 0xb;
        extraout_A0_08[0x68] = 10;
        return uVar2;
      }
      uVar2 = aleatorio_ate();
      if ((*(byte *)((int)extraout_A0_11 + 0xfd) <= (byte)uVar2) ||
         (puVar8 = extraout_A0_11, 0x30 < unaff_D2w)) {
        if (unaff_D2w < 0x81) {
          extraout_A0_11[0x67] = 0xc;
          extraout_A0_11[0x68] = 0;
          *(undefined1 *)((int)extraout_A0_11 + 0xd1) = *(undefined1 *)(extraout_A0_11 + 0x61);
          return uVar2;
        }
        extraout_A0_11[0x67] = 0xe;
        extraout_A0_11[0x68] = 8;
        return uVar2;
      }
LAB_000158b6:
      puVar8[0x67] = 0x14;
      return uVar2;
    }
    uVar2 = aleatorio_ate();
    puVar8 = extraout_A0_10;
    if (((byte)uVar2 < *(byte *)((int)extraout_A0_10 + 0xfd)) && (unaff_D2w < 0x31))
    goto LAB_000158b6;
  }
  if ((ushort)uVar2 < 0x41) {
    puVar8[0x67] = 5;
    uVar3 = aleatorio_mais_menos();
    *(short *)(extraout_A0_19 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_19 + 0xfa) + (char)uVar3);
    uVar3 = aleatorio_mais_menos();
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_20 + 0xf8) + (char)uVar3);
    *(short *)(extraout_A0_20 + 0xd0) = (short)uVar2;
    iVar9 = extraout_A0_20;
  }
  else {
    if (puVar8[0x62] == 0) {
      if (*(char *)((int)puVar8 + 0xcd) == '\x02') {
        puVar8[0x68] = 0x14;
        puVar8[7] = puVar8[7] & 1;
        puVar8[7] = puVar8[7] | 0x1a;
        puVar8[5] = 0x247a;
        *(byte *)(puVar8 + 0xf) = *(byte *)(puVar8 + 0xf) | 0x80;
        *puVar8 = 0x82;
        return uVar2;
      }
      if (*(char *)((int)puVar8 + 0xcd) == '\0') {
        if (0x4f < unaff_D2w) {
          puVar8[0x67] = 0x13;
          return uVar2;
        }
      }
      else if (((short)(_DAT_fffff710 + 0x60) <= *(short *)(*(int *)(puVar8 + 0x6c) + 0x40)) &&
              (*(short *)(*(int *)(puVar8 + 0x6c) + 0x40) <= (short)(_DAT_fffff710 + 0xe0))) {
        puVar8[0x67] = 0x11;
        return uVar2;
      }
    }
    if (((short)puVar8[0x20] < (short)(_DAT_fffff710 + 0x50)) ||
       (bVar10 = (ushort)(_DAT_fffff710 + 0xf0U) < (ushort)puVar8[0x20],
       (short)(_DAT_fffff710 + 0xf0U) < (short)puVar8[0x20])) {
      uVar11 = aleatorio_ate();
      bVar6 = (byte)(uVar11 >> 0x20);
      uVar2 = (uint)(byte)(bVar6 - *(byte *)(extraout_A0_12 + 0x7f));
      bVar10 = false;
      if (bVar6 < *(byte *)(extraout_A0_12 + 0x7f)) {
        puVar8 = extraout_A0_12;
        if ((*(char *)((int)extraout_A0_12 + 0xcd) == '\0') &&
           (((short)extraout_A0_12[0x22] < 0xb8 || (0xd0 < (short)extraout_A0_12[0x22])))) {
          if ((uVar11 & 1) == 0) {
            if ((short)extraout_A0_12[0x20] <= (short)(_DAT_fffff710 + 0x50)) goto LAB_0001589a;
          }
          else if ((short)(_DAT_fffff710 + 0xf0) <= (short)extraout_A0_12[0x20]) goto LAB_0001589a;
          bVar6 = aleatorio_ate();
          uVar2 = (uint)(byte)(bVar6 - *(byte *)((int)extraout_A0_13 + 0xff));
          puVar8 = extraout_A0_13;
          if (bVar6 < *(byte *)((int)extraout_A0_13 + 0xff)) {
            extraout_A0_13[0x67] = 10;
            extraout_A0_13[0x68] = 10;
            return uVar2;
          }
        }
LAB_0001589a:
        puVar8[0x67] = 0xd;
        puVar8[0x68] = 8;
        return uVar2;
      }
    }
    uVar2 = sorteia_tatica();
    if (!bVar10) {
      return uVar2;
    }
    bVar6 = aleatorio_ate();
    if (bVar6 < *(byte *)(extraout_A0_14 + 0xfc)) {
      *(undefined2 *)(extraout_A0_14 + 0xd0) = 2;
      rotina_21E5E();
      rotina_1746C();
      rotina_174CE();
      rotina_175B4();
      *(byte *)(extraout_A0_06 + 0xc6) = *(byte *)(extraout_A0_06 + 0xc6) | 4;
      uVar2 = som_poe_na_fila();
      extraout_A0_07[7] = extraout_A0_07[7] & 1;
      extraout_A0_07[7] = extraout_A0_07[7] | 4;
      *(byte *)(extraout_A0_07 + 0xf) = *(byte *)(extraout_A0_07 + 0xf) & 0x7f;
      extraout_A0_07[5] = 0x2187;
      *extraout_A0_07 = 0x18;
      return uVar2;
    }
    if (0xa0 < unaff_D2w) {
      *(undefined2 *)(extraout_A0_14 + 0xce) = 8;
      *(undefined2 *)(extraout_A0_14 + 0xd6) = 0x10;
      uVar7 = extraout_D1w_01;
      if (unaff_D3w < 2) {
        uVar7 = (ushort)DAT_fffff608;
      }
      *(ushort *)(extraout_A0_14 + 0xd2) = (uVar7 & 2) << 2;
      sVar4 = aleatorio_ate();
      *(ushort *)(extraout_A0_15 + 0xd0) = sVar4 + 0x14U;
      return (uint)(ushort)(sVar4 + 0x14U);
    }
    *(undefined2 *)(extraout_A0_14 + 0xce) = 4;
    uVar3 = aleatorio_mais_menos();
    *(short *)(extraout_A0_16 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_16 + 0xf6) + (char)uVar3);
    uVar5 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_17 + 0xd4) = uVar5;
    uVar3 = aleatorio_mais_menos();
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_18 + 0xf4) + (char)uVar3);
    *(short *)(extraout_A0_18 + 0xd0) = (short)uVar2;
    iVar9 = extraout_A0_18;
  }
  if (*(short *)(iVar9 + 0xc) == 0x36) {
    uVar2 = (uint)*(ushort *)(iVar9 + 0xae);
    *(short *)(iVar9 + 0xd6) = *(ushort *)(iVar9 + 0xae) + *(short *)(iVar9 + 0xd6);
  }
  return uVar2;
}

/* 0x1594A rotina_1594A */
void rotina_1594A(void)

{
  undefined2 *in_A0;
  
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  in_A0[5] = 0x247a;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
  *in_A0 = 2;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(undefined1 *)(in_A0 + 99) = 0;
  in_A0[0x1e] = 0;
  return;
}

/* 0x15980 ia40_agacha_ou_salta */
void ia40_agacha_ou_salta(void)

{
  ushort uVar1;
  undefined2 *puVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  bVar3 = (ushort)extraout_A0[0xc] < 2;
  if (extraout_A0[0xc] != 2) {
    if ((*(byte *)(extraout_A0 + 99) & 4) != 0) {
      uVar1 = extraout_A0[0xb];
      bVar3 = 0xfffe < uVar1;
      extraout_A0[0xb] = uVar1 + 1;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      rotina_173F8();
      if (bVar3) {
        if ((*(byte *)(extraout_A0_00 + 99) & 8) == 0) {
          if ((*(byte *)(extraout_A0_00 + 99) & 4) != 0) {
            extraout_A0_00[7] = extraout_A0_00[7] & 1;
            extraout_A0_00[7] = extraout_A0_00[7] | 0x62;
            extraout_A0_00[5] = 0x247a;
            *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
            *extraout_A0_00 = 0x22;
            return;
          }
          extraout_A0_00[0x67] = 0;
          extraout_A0_00[0x68] = 0;
          puVar2 = extraout_A0_00;
        }
        else {
          rotina_21FB2();
          puVar2 = extraout_A0_01;
        }
        puVar2[7] = puVar2[7] & 1;
        puVar2[7] = puVar2[7];
        puVar2[5] = 0x247a;
        *(byte *)(puVar2 + 0xf) = *(byte *)(puVar2 + 0xf) | 0x80;
        *puVar2 = 2;
        *(byte *)(puVar2 + 0x2c) = *(byte *)(puVar2 + 0x2c) | 0x80;
        *(undefined1 *)(puVar2 + 99) = 0;
        puVar2[0x1e] = 0;
        return;
      }
    }
    else {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 6;
      *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0x7f;
      extraout_A0[5] = 0x2187;
      *extraout_A0 = 0x1a;
    }
  }
  return;
}

/* 0x15A06 ia40_no_ar */
void ia40_no_ar(void)

{
  short sVar1;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar2;
  undefined2 *extraout_A0_01;
  undefined1 uVar3;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68];
  uVar3 = sVar1 == 0;
  sVar1 = sVar1 + -1;
  extraout_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 8;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0x7f;
    extraout_A0[5] = 0x2187;
    *extraout_A0 = 0x18;
    return;
  }
  if ((*(byte *)(extraout_A0 + 99) & 1) == 0) {
    if ((*(byte *)(extraout_A0 + 99) & 8) == 0) {
      uVar3 = 0;
      if (extraout_A0[0x26] != 0) goto LAB_00015a82;
      sVar1 = extraout_A0[0x6a] + -1;
      extraout_A0[0x6a] = sVar1;
      if (-1 < sVar1) {
        return;
      }
      extraout_A0[0x6a] = 0;
      uVar3 = false;
    }
    puVar2 = extraout_A0;
    if ((*(byte *)(extraout_A0 + 99) & 2) == 0) {
      rotina_22760();
      uVar3 = unaff_D3w < 0xc;
      puVar2 = extraout_A0_00;
      if (0xc < unaff_D3w) goto LAB_00015a82;
    }
    if ((*(byte *)(puVar2 + 99) & 0x20) == 0) {
      uVar3 = 0;
      *(byte *)(puVar2 + 99) = *(byte *)(puVar2 + 99) | 1;
      rotina_17648();
    }
  }
LAB_00015a82:
  rotina_173F8();
  if (!(bool)uVar3) {
    return;
  }
  som_poe_na_fila();
  extraout_A0_01[0x67] = 0;
  extraout_A0_01[0x68] = 0;
  extraout_A0_01[7] = extraout_A0_01[7] & 1;
  extraout_A0_01[7] = extraout_A0_01[7];
  extraout_A0_01[5] = 0x247a;
  *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) | 0x80;
  *extraout_A0_01 = 2;
  *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
  *(undefined1 *)(extraout_A0_01 + 99) = 0;
  extraout_A0_01[0x1e] = 0;
  return;
}

/* 0x15A9A ia40_shuriken_voando */
void ia40_shuriken_voando(void)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  byte bVar4;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  
  rotina_23C82();
  if (*(ushort *)(extraout_A0 + 0x44) < 0x80) {
    rotina_222DE();
    return;
  }
  rotina_21FE4();
  bVar4 = *(byte *)(extraout_A0_00 + 0x2c);
  *(byte *)(extraout_A0_00 + 0x2c) = bVar4 & 0xfb;
  if ((bVar4 & 4) != 0) {
    *extraout_A0_00 = 0x2e;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x68;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
    extraout_A0_00[5] = 0x2187;
    extraout_A0_00[0x2e] = 0x14;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfffe0000;
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24);
    }
    sVar2 = extraout_A0_00[0x30];
    piVar3 = (int *)(sVar2 + 0x80);
    *piVar3 = *piVar3 + 100;
    *(undefined1 *)(sVar2 + 0x86) = 1;
    rotina_05396();
    return;
  }
  colisao_golpe_b();
  *(undefined4 *)(extraout_A0_01 + 0x28) = *(undefined4 *)(extraout_A0_01 + 0x24);
  *(undefined4 *)(extraout_A0_01 + 0x2a) = *(undefined4 *)(extraout_A0_01 + 0x3a);
  iVar1 = *(int *)(extraout_A0_01 + 0x1e);
  *(int *)(extraout_A0_01 + 0x1e) = *(int *)(extraout_A0_01 + 0x26) + iVar1;
  if (-1 < *(int *)(extraout_A0_01 + 0x26) + iVar1) {
    *(undefined1 *)(extraout_A0_01 + 0x39) = 0x14;
    *(undefined1 *)((int)extraout_A0_01 + 0x73) = 0x12;
    *extraout_A0_01 = 0x20;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7] | 100;
    *(byte *)(extraout_A0_01 + 0xf) = *(byte *)(extraout_A0_01 + 0xf) & 0x7f;
    extraout_A0_01[5] = 0x2187;
  }
  return;
}

/* 0x15B66 ia40_shuriken_finca */
void ia40_shuriken_finca(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 0x2e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 100;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
    in_A0[5] = 0x2187;
    return;
  }
  if (in_A0[0xb] == 1) {
    in_A0[0x1c] = *(undefined2 *)((short)(in_A0[0xc] * 2) + 0x15ba2);
  }
  return;
}

/* 0x15BAE ia40_shuriken_rebatido */
void ia40_shuriken_rebatido(void)

{
  int iVar1;
  undefined2 *in_A0;
  
  in_A0[0x1c] = 0;
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  iVar1 = *(int *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x1e);
  *(int *)(in_A0 + 0x1e) = iVar1;
  if (-1 < iVar1) {
    *(undefined1 *)(in_A0 + 0x39) = 0x14;
    *(undefined1 *)((int)in_A0 + 0x73) = 0x12;
    *in_A0 = 0x20;
  }
  return;
}

/* 0x15BDE ia40_shuriken_no_chao */
void ia40_shuriken_no_chao(void)

{
  char cVar1;
  int extraout_A0;
  
  colisao_golpe_b();
  cVar1 = *(char *)(extraout_A0 + 0x72) + -1;
  *(char *)(extraout_A0 + 0x72) = cVar1;
  if (cVar1 < '\0') {
    *(undefined1 *)(extraout_A0 + 0x72) = 0;
    cVar1 = *(char *)(extraout_A0 + 0x73) + -1;
    *(char *)(extraout_A0 + 0x73) = cVar1;
    if (cVar1 < '\0') {
      rotina_222DE();
      return;
    }
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
    if ((DAT_fffff609 & 1) == 0) {
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
    }
  }
  return;
}

/* 0x15C12 ia40_joga_shurikens */
void ia40_joga_shurikens(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    sVar1 = extraout_A0[0xc];
    if ((((sVar1 == 10) || (sVar1 == 6)) || (sVar1 == 2)) && (extraout_A0[0xb] == 1)) {
      *(byte *)(extraout_A0 + 99) = *(byte *)(extraout_A0 + 99) | 0x10;
      rotina_17648();
      if (*(char *)(extraout_A0_00 + 0xba) != '\0') {
        rotina_17648();
      }
    }
    return;
  }
  if (*(char *)((int)extraout_A0 + 0xc3) != '\0') {
    return;
  }
  if (((*(byte *)(extraout_A0 + 99) & 4) != 0) &&
     (sVar1 = extraout_A0[0x68] + -1, extraout_A0[0x68] = sVar1, -1 < sVar1)) {
    extraout_A0[0x67] = 9;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  extraout_A0[5] = 0x247a;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(undefined1 *)(extraout_A0 + 99) = 0;
  extraout_A0[0x1e] = 0;
  return;
}

/* 0x15CB8 ia40_puxa_a_espada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_puxa_a_espada(void)

{
  undefined2 uVar1;
  short unaff_D2w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined1 uVar2;
  
  rotina_2577C();
  rotina_2598A();
  uVar1 = *(undefined2 *)(extraout_A0 + 0x16);
  colisao_golpe_b();
  if ((*(byte *)(extraout_A0_00 + 0xc6) & 0x40) != 0) {
    *(undefined2 *)(extraout_A0_00 + 0x16) = uVar1;
  }
  if (*(short *)(extraout_A0_00 + 0x18) != 4) {
    if ((*(short *)(extraout_A0_00 + 0x18) == 3) && ((*(byte *)(extraout_A0_00 + 0xc6) & 0x40) == 0)
       ) {
      *(undefined2 *)(extraout_A0_00 + 0x16) = 2;
      rotina_22760();
      if (unaff_D2w < 0x51) {
        *(undefined2 *)(extraout_A0_01 + 0x16) = 1;
      }
    }
    uVar2 = _DAT_fffff676 == 0;
    _DAT_fffff676 = _DAT_fffff676 + -1;
    if (_DAT_fffff676 < 0) {
      _DAT_fffff676 = 0x78;
      uVar2 = 0;
      som_poe_na_fila();
    }
    rotina_173F8();
    if ((bool)uVar2) {
      *(undefined4 *)(extraout_A0_02 + 0x48) = _UNK_00015cb0;
      *(undefined4 *)(extraout_A0_02 + 200) = _UNK_00015cb4;
      if ((*(byte *)(extraout_A0_02 + 0xf) & 1) != 0) {
        *(int *)(extraout_A0_02 + 0x48) = -*(int *)(extraout_A0_02 + 0x48);
        *(int *)(extraout_A0_02 + 200) = -*(int *)(extraout_A0_02 + 200);
      }
      som_poe_na_fila();
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7] | 10;
      *(byte *)(extraout_A0_03 + 0xf) = *(byte *)(extraout_A0_03 + 0xf) & 0x7f;
      extraout_A0_03[5] = 0x2187;
      *extraout_A0_03 = 0x26;
      rotina_172C6();
    }
  }
  return;
}

/* 0x15D7E ia40_investida */
void ia40_investida(void)

{
  uint uVar1;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  uVar1 = *(uint *)(extraout_A0 + 100) + *(int *)(extraout_A0 + 0x24);
  *(uint *)(extraout_A0 + 0x24) = uVar1;
  if ((int)(uVar1 ^ *(uint *)(extraout_A0 + 100)) < 0) {
    *(uint *)(extraout_A0 + 0x28) = uVar1;
    *(uint *)(extraout_A0 + 0x57) = uVar1;
    return;
  }
  if ((*(byte *)(extraout_A0 + 99) & 0x40) == 0) {
    rotina_21E28();
    tatica_0_parado();
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_00 + 100) = 0;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    extraout_A0_00[5] = 0x247a;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
    *extraout_A0_00 = 2;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    *(undefined1 *)(extraout_A0_00 + 99) = 0;
    extraout_A0_00[0x1e] = 0;
    return;
  }
  *extraout_A0 = 0x38;
  return;
}

/* 0x15DCE ia40_recua */
void ia40_recua(void)

{
  uint uVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  uVar1 = *(int *)(extraout_A0 + 100) + *(uint *)(extraout_A0 + 0x24);
  if (-1 < (int)(uVar1 ^ *(uint *)(extraout_A0 + 0x24))) {
    *(uint *)(extraout_A0 + 0x24) = uVar1;
    *(uint *)(extraout_A0 + 0x28) = uVar1;
    return;
  }
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0xc;
  extraout_A0[0x68] = 0;
  *(undefined1 *)((int)extraout_A0 + 0xd1) = *(undefined1 *)(extraout_A0 + 0x61);
  return;
}

/* 0x15E0C ia40_escurece_e_corre */
void ia40_escurece_e_corre(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  bool bVar1;
  
  bVar1 = false;
  rotina_2209C();
  if (bVar1) {
    *(undefined1 *)(extraout_A0 + 0xb8) = 0;
    *(undefined1 *)(extraout_A0 + 0xbb) = 0;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x48;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
    extraout_A0_00[5] = 0x2187;
    *extraout_A0_00 = 0x1c;
    rotina_177F6();
  }
  return;
}

/* 0x15E5C ia40_corrida_de_clones */
void ia40_corrida_de_clones(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  colisao_golpe_b();
  sVar1 = *(short *)(extraout_A0 + 0xd4) + -1;
  *(short *)(extraout_A0 + 0xd4) = sVar1;
  if (sVar1 < 0) {
    *(undefined2 *)(extraout_A0 + 0xd4) = 0;
    rotina_17856();
    sVar1 = extraout_A0_00[0x68] + -1;
    extraout_A0_00[0x68] = sVar1;
    if (sVar1 < 0) {
      extraout_A0_00[0x68] = 0;
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 2;
      *(undefined1 *)((int)extraout_A0_00 + 0xb9) = 0;
      *(undefined1 *)(extraout_A0_00 + 0x5c) = 1;
      if (*(char *)((int)extraout_A0_00 + 0xbb) == '\x02') {
        *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0xfd;
        extraout_A0_00[0x67] = 0;
        extraout_A0_00[0x68] = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7];
        extraout_A0_00[5] = 0x247a;
        *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
        *extraout_A0_00 = 2;
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
        *(undefined1 *)(extraout_A0_00 + 99) = 0;
        extraout_A0_00[0x1e] = 0;
        return;
      }
      return;
    }
    *(undefined4 *)(extraout_A0_00 + 0x2a) = *(undefined4 *)(extraout_A0_00 + 0x5e);
    *(undefined4 *)(extraout_A0_00 + 0x28) = *(undefined4 *)(extraout_A0_00 + 0x24);
    rotina_178EC();
  }
  return;
}

/* 0x15EB0 ia40_corpo_correndo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 ia40_corpo_correndo(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  undefined2 uVar4;
  int extraout_A0;
  int extraout_A0_00;
  int iVar5;
  int extraout_A1;
  char *unaff_A4;
  
  colisao_golpe_b();
  rotina_18C22();
  cVar3 = unaff_A4[1] + -1;
  unaff_A4[1] = cVar3;
  iVar5 = extraout_A0;
  if (cVar3 < '\0') {
    unaff_A4[1] = '\0';
    cVar3 = *unaff_A4;
    *unaff_A4 = cVar3 + -1;
    if ((char)(cVar3 + -1) < '\0') {
      uVar4 = rotina_222DE();
      *(char *)(extraout_A1 + 0xbb) = *(char *)(extraout_A1 + 0xbb) + '\x01';
      return uVar4;
    }
    bVar2 = *(byte *)(*(short *)(unaff_A4 + 4) + 0xb8);
    *(byte *)(*(short *)(unaff_A4 + 4) + 0xb8) = bVar2 & 0xfe;
    if (((bVar2 & 1) != 0) &&
       (*(undefined4 *)(extraout_A0 + 0x48) = 0xffee0000, (*(byte *)(extraout_A0 + 0xf) & 1) != 0))
    {
      *(int *)(extraout_A0 + 0x48) = -*(int *)(extraout_A0 + 0x48);
    }
    *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(unaff_A4 + 8);
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    rotina_23102();
    uVar1 = *(ushort *)(*(short *)(unaff_A4 + 4) + 0x40);
    iVar5 = extraout_A0_00;
    if ((*(byte *)(extraout_A0_00 + 0xf) & 1) == 0) {
      if (uVar1 < *(ushort *)(extraout_A0_00 + 0x40)) goto LAB_00015f32;
    }
    else if (*(ushort *)(extraout_A0_00 + 0x40) <= uVar1) goto LAB_00015f32;
    *(undefined2 *)(extraout_A0_00 + 0x40) = *(undefined2 *)(*(short *)(unaff_A4 + 4) + 0x40);
  }
LAB_00015f32:
  *(byte *)(iVar5 + 0x1e) = *(byte *)(iVar5 + 0x1e) | 0x10;
  bVar2 = unaff_A4[6] & (byte)_DAT_fffff608;
  uVar1 = (ushort)_DAT_fffff608 >> 8;
  if (bVar2 == 0) {
    *(byte *)(iVar5 + 0x1e) = *(byte *)(iVar5 + 0x1e) & 0xef;
  }
  return CONCAT11((char)uVar1,bVar2);
}

/* 0x15F4C ia40_decide_sumir */
void ia40_decide_sumir(void)

{
  short sVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = *(short *)(extraout_A0 + 0xd0) + -1;
  *(short *)(extraout_A0 + 0xd0) = sVar1;
  if (sVar1 < 0) {
    *(undefined2 *)(extraout_A0 + 0xd0) = 0;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0x7f;
    *(undefined2 *)(extraout_A0 + 0xc4) = 0x168;
    *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) | 1;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x1a;
    extraout_A0_00[5] = 0x247a;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
    *extraout_A0_00 = 0x28;
  }
  return;
}

/* 0x15FA0 ia40_some_ponto_a_ponto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_some_ponto_a_ponto(void)

{
                    /* WARNING: Could not recover jumptable at 0x00015fa8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00015fac + *(short *)(&UNK_00015fac + _DAT_ffffacfc)))();
  return;
}

/* 0x1606E ia40_reaparece_ponto_a_ponto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_reaparece_ponto_a_ponto(void)

{
                    /* WARNING: Could not recover jumptable at 0x00016076. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_0001607a + *(short *)(&UNK_0001607a + _DAT_ffffacfc)))();
  return;
}

/* 0x160DE ia40_cria_os_clones */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_cria_os_clones(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  int extraout_A0;
  int unaff_A2;
  int unaff_A4;
  undefined2 *puVar3;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 < 0) {
    in_A0[0x68] = _UNK_00016168;
    in_A0[0x6a] = 0;
    *(undefined1 *)((int)in_A0 + 0xbb) = 0;
    *in_A0 = 0x34;
    puVar3 = in_A0 + 0x5a;
    sVar2 = 1;
    do {
      rotina_177F6();
      rotina_18C2A();
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x1a;
      *(undefined4 *)(unaff_A4 + 8) = *(undefined4 *)(extraout_A0 + 200);
      uVar1 = (ushort)DAT_fffff800;
      *(undefined *)(unaff_A4 + 6) = (&UNK_0001616a)[(short)uVar1];
      *(undefined *)(unaff_A4 + 1) = (&UNK_0001616e)[(short)uVar1];
      *puVar3 = (short)unaff_A2;
      puVar3 = puVar3 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  if ((_DAT_fffff608 & 1) == 0) {
    if ((*(byte *)(in_A0 + 99) & 0x80) != 0) {
LAB_00016160:
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      return;
    }
  }
  else if ((*(byte *)(in_A0 + 99) & 0x80) == 0) goto LAB_00016160;
  return;
}

/* 0x16172 ia40_clones_se_afastam */
void ia40_clones_se_afastam(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
  *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 100) + *(int *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 100) + *(int *)(in_A0 + 0x24);
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x68] = 0;
    *(undefined4 *)(in_A0 + 0x4a) = *(undefined4 *)(in_A0 + 0x24);
    *(undefined4 *)(in_A0 + 0x53) = *(undefined4 *)(in_A0 + 0x26);
    *(undefined4 *)(in_A0 + 0x55) = *(undefined4 *)(in_A0 + 100);
    *(undefined4 *)(in_A0 + 0x24) = 0;
    *(undefined4 *)(in_A0 + 0x26) = 0;
    *(undefined4 *)(in_A0 + 100) = 0;
    *in_A0 = 0x36;
  }
  return;
}

/* 0x161B8 ia40_clones_prontos */
void ia40_clones_prontos(void)

{
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined1 *unaff_A4;
  
  if (*(char *)(in_A0 + 0xbb) == '\x02') {
    *(undefined1 *)(in_A0 + 0xbb) = 0;
    rotina_1746C();
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x4a;
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0x7f;
    *(undefined2 *)(extraout_A0 + 10) = 0x2187;
    rotina_18C26();
    *unaff_A4 = 4;
    unaff_A4[7] = 0;
    rotina_18C26();
    *unaff_A4 = 0xc;
    unaff_A4[7] = 0;
    if ((*(byte *)(extraout_A0_00 + 99) & 0x80) == 0) {
      *extraout_A0_00 = 0x24;
      return;
    }
    *extraout_A0_00 = 0x40;
  }
  return;
}

/* 0x16222 ia40_clones_voltam */
void ia40_clones_voltam(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_A0;
  undefined2 *extraout_A0;
  int extraout_A1;
  int iVar3;
  undefined1 *unaff_A4;
  undefined1 *unaff_A5;
  
  if (((*(byte *)(in_A0 + 0xc6) & 0x80) != 0) && (*(short *)(int)*(short *)(in_A0 + 0xb2) != 0x3a))
  {
    return;
  }
  if (*(char *)(in_A0 + 0xbb) == '\x03') {
    *(undefined1 *)(in_A0 + 0xbb) = 0;
    iVar3 = (int)*(short *)(in_A0 + 0xb6);
    rotina_18C26();
    rotina_18C42();
    uVar1 = *(undefined4 *)(extraout_A0 + 0x4a);
    *(undefined4 *)(extraout_A0 + 0x24) = uVar1;
    *(undefined4 *)(extraout_A1 + 0x48) = uVar1;
    *(undefined4 *)(iVar3 + 0x48) = uVar1;
    if ((*(byte *)(extraout_A0 + 99) & 0x80) == 0) {
      uVar1 = *(undefined4 *)(extraout_A0 + 0x53);
      *(undefined4 *)(extraout_A0 + 0x53) = *(undefined4 *)((short)extraout_A0[0x59] + 0xa6);
      *(undefined4 *)((short)extraout_A0[0x59] + 0xa6) = uVar1;
    }
    uVar1 = *(undefined4 *)(extraout_A0 + 0x53);
    *(undefined4 *)(extraout_A0 + 0x26) = uVar1;
    *(undefined4 *)(extraout_A1 + 0x4c) = uVar1;
    *(undefined4 *)(iVar3 + 0x4c) = uVar1;
    iVar2 = -*(int *)(extraout_A0 + 0x55);
    *(int *)(extraout_A0 + 100) = iVar2;
    *(int *)(unaff_A4 + 8) = iVar2;
    *(int *)(unaff_A5 + 8) = iVar2;
    extraout_A0[0x6a] = 10;
    unaff_A4[1] = 0xe;
    unaff_A5[1] = 0x14;
    extraout_A0[0x68] = 0x27;
    *unaff_A4 = 0x27;
    *unaff_A5 = 0x27;
    *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1a;
    *(undefined2 *)(extraout_A1 + 0xe) = extraout_A0[7];
    *(undefined2 *)(iVar3 + 0xe) = extraout_A0[7];
    extraout_A0[5] = 0x247a;
    *(undefined2 *)(extraout_A1 + 10) = 0x247a;
    *(undefined2 *)(iVar3 + 10) = 0x247a;
    *extraout_A0 = 0x3a;
    unaff_A4[7] = 0;
    unaff_A5[7] = 0;
  }
  return;
}

/* 0x16306 ia40_troca_de_lugar */
void ia40_troca_de_lugar(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xdf;
  sVar1 = in_A0[0x6a] + -1;
  in_A0[0x6a] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x6a] = 0;
    *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
    *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 100) + *(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 100) + *(int *)(in_A0 + 0x24);
    sVar1 = in_A0[0x68] + -1;
    in_A0[0x68] = sVar1;
    if (sVar1 < 0) {
      in_A0[0x68] = 0;
      if ((*(byte *)(in_A0 + 99) & 0x80) != 0) {
        *in_A0 = 0x3e;
        return;
      }
      som_poe_na_fila();
      *extraout_A0 = 0x3c;
    }
  }
  return;
}

/* 0x1635A ia40_clones_se_juntam */
void ia40_clones_se_juntam(void)

{
  undefined2 *in_A0;
  
  if (*(char *)((int)in_A0 + 0xbb) == '\x03') {
    in_A0[0x68] = 0x10;
    *in_A0 = 0x74;
  }
  return;
}

/* 0x16370 ia40_clone_some */
void ia40_clone_some(void)

{
  char *pcVar1;
  int in_A0;
  
  if (*(char *)(in_A0 + 0xbb) == '\x02') {
    pcVar1 = (char *)(*(short *)(in_A0 + 0xb2) + 0xbb);
    *pcVar1 = *pcVar1 + '\x01';
    rotina_222DE();
  }
  return;
}

/* 0x16388 ia40_fim_do_ataque_duplo */
void ia40_fim_do_ataque_duplo(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x68] = 0;
    in_A0[0x18] = 4;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    in_A0[5] = 0x247a;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(undefined1 *)(in_A0 + 99) = 0;
    in_A0[0x1e] = 0;
    return;
  }
  return;
}

/* 0x1639E ia40_clone_espelha */
void ia40_clone_espelha(void)

{
  ushort uVar1;
  ushort *puVar2;
  undefined2 *in_A0;
  int extraout_A0;
  int iVar3;
  
  if (*(char *)((int)in_A0 + 0xbb) == '\x02') {
    *(char *)((int)in_A0 + 0xbb) = *(char *)((int)in_A0 + 0xbb) + '\x01';
    *(char *)((short)in_A0[0x59] + 0xbb) = *(char *)((short)in_A0[0x59] + 0xbb) + '\x01';
    *in_A0 = 0x38;
    return;
  }
  colisao_golpe_b();
  iVar3 = (int)*(short *)(extraout_A0 + 0xb2);
  puVar2 = (ushort *)(extraout_A0 + 0xe);
  uVar1 = *(ushort *)(iVar3 + 0xe);
  *puVar2 = *puVar2 & 1;
  *puVar2 = uVar1 & 0xfffe | *puVar2;
  *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(iVar3 + 0x10);
  *(undefined4 *)(extraout_A0 + 0x12) = *(undefined4 *)(iVar3 + 0x12);
  *(undefined4 *)(extraout_A0 + 0x16) = *(undefined4 *)(iVar3 + 0x16);
  *(undefined4 *)(extraout_A0 + 0x1a) = *(undefined4 *)(iVar3 + 0x1a);
  *(undefined1 *)(extraout_A0 + 0x1e) = *(undefined1 *)(iVar3 + 0x1e);
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(iVar3 + 0xae);
  *(int *)(extraout_A0 + 0x50) = -*(int *)(extraout_A0 + 0x50);
  *(undefined4 *)(extraout_A0 + 0xae) = *(undefined4 *)(extraout_A0 + 0x50);
  *(undefined4 *)(extraout_A0 + 0x3c) = *(undefined4 *)(iVar3 + 0x3c);
  return;
}

/* 0x16402 ia40_sombra_se_afasta */
void ia40_sombra_se_afasta(void)

{
  int iVar1;
  char cVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  char *unaff_A4;
  
  rotina_1657A();
  rotina_18C22();
  cVar2 = unaff_A4[1] + -1;
  unaff_A4[1] = cVar2;
  if (cVar2 < '\0') {
    *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(extraout_A0 + 0x4c);
    iVar1 = *(int *)(unaff_A4 + 8) + *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x50) = iVar1;
    *(int *)(extraout_A0 + 0x48) = iVar1;
    cVar2 = *unaff_A4;
    *unaff_A4 = cVar2 + -1;
    if ((char)(cVar2 + -1) < '\0') {
      *(char *)(*(short *)(unaff_A4 + 4) + 0xbb) =
           *(char *)(*(short *)(unaff_A4 + 4) + 0xbb) + '\x01';
      unaff_A4[7] = '\x01';
      *(undefined4 *)(extraout_A0 + 0x48) = 0;
      *(undefined4 *)(extraout_A0 + 0x4c) = 0;
      unaff_A4[8] = '\0';
      unaff_A4[9] = '\0';
      unaff_A4[10] = '\0';
      unaff_A4[0xb] = '\0';
      rotina_174AE();
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x4a;
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
      extraout_A0_00[5] = 0x2187;
      *extraout_A0_00 = 0x44;
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0xef;
    }
  }
  return;
}

/* 0x16476 ia40_sombra_imita */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_sombra_imita(void)

{
  ushort uVar1;
  char cVar2;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int iVar3;
  char *unaff_A4;
  undefined1 uVar4;
  
  rotina_18C22();
  if (unaff_A4[7] != '\0') {
    return;
  }
  iVar3 = (int)*(short *)(unaff_A4 + 4);
  *(undefined4 *)(extraout_A0 + 0xe) = *(undefined4 *)(iVar3 + 0xe);
  *(undefined4 *)(extraout_A0 + 0x12) = *(undefined4 *)(iVar3 + 0x12);
  *(undefined4 *)(extraout_A0 + 0x16) = *(undefined4 *)(iVar3 + 0x16);
  *(undefined4 *)(extraout_A0 + 0x1a) = *(undefined4 *)(iVar3 + 0x1a);
  cVar2 = *unaff_A4;
  *unaff_A4 = cVar2 + -1;
  if ((char)(cVar2 + -1) < '\0') {
    *unaff_A4 = '\0';
    uVar1 = *(ushort *)(extraout_A0 + 0x18);
    if ((uVar1 != 4) && (uVar4 = uVar1 < 3, uVar1 != 3)) {
      rotina_1657A();
      rotina_1743C();
      if ((bool)uVar4) {
        *(undefined4 *)(extraout_A0_00 + 0x24) = _UNK_00015cb0;
        *(undefined4 *)(unaff_A4 + 8) = _UNK_00015cb4;
        if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) != 0) {
          *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24);
          *(int *)(unaff_A4 + 8) = -*(int *)(unaff_A4 + 8);
        }
        *extraout_A0_00 = 0x46;
      }
    }
  }
  return;
}

/* 0x164E0 ia40_sombra_investe */
void ia40_sombra_investe(void)

{
  uint uVar1;
  uint uVar2;
  undefined2 *extraout_A0;
  int iVar3;
  int unaff_A5;
  
  rotina_18C3A();
  iVar3 = (int)*(short *)(unaff_A5 + 4);
  uVar1 = *(uint *)(unaff_A5 + 8);
  uVar2 = uVar1 + *(int *)(extraout_A0 + 0x24);
  *(uint *)(extraout_A0 + 0x24) = uVar2;
  if (-1 < (int)(uVar2 ^ uVar1)) {
    *(undefined4 *)(extraout_A0 + 0x20) = *(undefined4 *)(iVar3 + 0x40);
    *(char *)(iVar3 + 0xbb) = *(char *)(iVar3 + 0xbb) + '\x01';
    *(undefined1 *)(unaff_A5 + 7) = 1;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xef;
    *extraout_A0 = 0x48;
    return;
  }
  *(uint *)(extraout_A0 + 0x28) = uVar2;
  *(undefined4 *)(extraout_A0 + 7) = *(undefined4 *)(iVar3 + 0xe);
  *(undefined4 *)(extraout_A0 + 9) = *(undefined4 *)(iVar3 + 0x12);
  *(undefined4 *)(extraout_A0 + 0xb) = *(undefined4 *)(iVar3 + 0x16);
  *(undefined4 *)(extraout_A0 + 0xd) = *(undefined4 *)(iVar3 + 0x1a);
  rotina_1657A();
  return;
}

/* 0x16532 ia40_sombra_volta */
void ia40_sombra_volta(void)

{
  int iVar1;
  char cVar2;
  int extraout_A0;
  char *unaff_A4;
  
  rotina_18C22();
  if ((unaff_A4[7] == '\0') && (cVar2 = unaff_A4[1] + -1, unaff_A4[1] = cVar2, cVar2 < '\0')) {
    rotina_1657A();
    *(undefined4 *)(extraout_A0 + 0x54) = *(undefined4 *)(extraout_A0 + 0x4c);
    iVar1 = *(int *)(unaff_A4 + 8) + *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x50) = iVar1;
    *(int *)(extraout_A0 + 0x48) = iVar1;
    cVar2 = *unaff_A4;
    *unaff_A4 = cVar2 + -1;
    if ((char)(cVar2 + -1) < '\0') {
      *(char *)(*(short *)(unaff_A4 + 4) + 0xbb) =
           *(char *)(*(short *)(unaff_A4 + 4) + 0xbb) + '\x01';
      rotina_222DE();
    }
  }
  rotina_23102();
  return;
}

/* 0x1657A rotina_1657A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1657A(void)

{
  undefined2 uVar1;
  int extraout_A0;
  int unaff_A4;
  
  rotina_18C22();
  uVar1 = _DAT_fffff608;
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
  if (((byte)uVar1 & 3) == *(byte *)(unaff_A4 + 6)) {
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
  }
  return;
}

/* 0x165A0 ia40_assume_o_lugar */
void ia40_assume_o_lugar(void)

{
  undefined2 *extraout_A0;
  undefined1 in_CF;
  
  rotina_173F8();
  if ((bool)in_CF) {
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0x6f;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined1 *)(extraout_A0 + 99) = 0;
    extraout_A0[0x1e] = 0;
    return;
  }
  return;
}

/* 0x165B2 ia40_cena_inicial_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_cena_inicial_a(void)

{
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  
  if (_DAT_00ff886a == 0x40) {
    *(byte *)(in_A0 + 0xc6) = *(byte *)(in_A0 + 0xc6) | 0x10;
    rotina_17648();
    *(int *)(unaff_A2 + 0x40) = *(int *)(unaff_A2 + 0x40) + 0x580000;
    *(undefined2 *)(extraout_A0 + 0xd0) = 100;
    rotina_17CC4();
    *extraout_A0_00 = 0x6c;
  }
  return;
}

/* 0x165E4 ia40_cena_inicial_b */
void ia40_cena_inicial_b(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x6a] = 0;
    *in_A0 = 0x6e;
    DAT_fffff880 = 1;
  }
  return;
}

/* 0x165FC ia40_cena_inicial_c */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_cena_inicial_c(void)

{
  byte bVar1;
  undefined *puVar2;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  bool bVar3;
  
  if (0x167 < (ushort)in_A0[0x20]) {
    in_A0[0x68] = 0x168;
    _DAT_fffff802 = (undefined *)CONCAT22(0x1e0,_DAT_fffff804);
    _DAT_fffff806 = 0xa4;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    in_A0[5] = 0x247a;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
    in_A0[7] = in_A0[7] & 0xfffe;
    *in_A0 = 0x4a;
    return;
  }
  if (in_A0[0x6a] == 0) {
    _DAT_fffff874 = *(undefined4 *)(in_A0 + 9);
    _DAT_fffff87c = in_A0[0xe];
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    avanca_animacao();
    if (DAT_fffff880 != '\0') {
      DAT_fffff880 = '\0';
      *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
    }
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 2;
    bVar1 = *(byte *)(extraout_A0 + 0x1e);
    *(byte *)(extraout_A0 + 0x1e) = bVar1 & 0xdf;
    if ((bVar1 & 0x20) == 0) goto LAB_0001669a;
    do {
      *(undefined **)(extraout_A0 + 0x78) = &UNK_00016068;
      _DAT_fffff878 = *(undefined4 *)(extraout_A0 + 0x12);
      _DAT_fffff87e = *(undefined2 *)(extraout_A0 + 0x1c);
      _DAT_fffff81c = _DAT_fffff802;
LAB_0001669a:
      _DAT_fffff872 = 7 - *(short *)(extraout_A0 + 0x18);
      puVar2 = &UNK_00048000 + *(int *)(extraout_A0 + 0x40);
      _DAT_fffff802 = (short)((uint)puVar2 >> 0x10);
      bVar3 = _DAT_fffff802 != _DAT_fffff81c;
      _DAT_fffff802 = puVar2;
    } while (bVar3);
    rotina_18094();
    *(undefined2 *)(extraout_A0_00 + 0xd4) = 1;
    return;
  }
  rotina_18194();
  _DAT_fffff81c = *(undefined **)(extraout_A0_01 + 0x40);
  _DAT_fffff820 = *(undefined4 *)(extraout_A0_01 + 0x44);
  *(undefined2 *)(extraout_A0_01 + 0xd4) = 0;
  *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) | 0x10;
  return;
}

/* 0x166E4 ia40_entrada_gigante */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_entrada_gigante(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  sVar2 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar2;
  if (sVar2 < 0) {
    DAT_fffff50b = 0;
    DAT_fffff50c = 0;
    *in_A0 = 0x4e;
    return;
  }
  if (in_A0[0x6a] == 0) {
    _DAT_fffff874 = *(undefined4 *)(in_A0 + 9);
    _DAT_fffff87c = in_A0[0xe];
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfd;
    avanca_animacao();
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 2;
    bVar1 = *(byte *)(extraout_A0 + 0x1e);
    *(byte *)(extraout_A0 + 0x1e) = bVar1 & 0xdf;
    if ((bVar1 & 0x20) != 0) {
      *(undefined **)(extraout_A0 + 0x78) = &UNK_00016068;
      _DAT_fffff878 = *(undefined4 *)(extraout_A0 + 0x12);
      _DAT_fffff87e = *(undefined2 *)(extraout_A0 + 0x1c);
      _DAT_fffff872 = 4 - *(short *)(extraout_A0 + 0x18);
      rotina_18094();
      *(undefined2 *)(extraout_A0_00 + 0xd4) = 1;
    }
    return;
  }
  rotina_18194();
  *(undefined2 *)(extraout_A0_01 + 0xd4) = 0;
  return;
}

/* 0x1675C ia40_investida_gigante_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_investida_gigante_a(void)

{
  undefined2 *extraout_A0;
  int extraout_A0_00;
  bool bVar1;
  
  bVar1 = false;
  rotina_2209C();
  if (!bVar1) {
    rotina_17DE2();
    return;
  }
  copia_32_bytes();
  DAT_fffff500 = 1;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  *(undefined **)(extraout_A0 + 0x3c) = &UNK_00016068;
  *(undefined1 *)(extraout_A0 + 0x6a) = 0;
  _DAT_fffff802 = *(undefined4 *)(extraout_A0 + 0x20);
  _DAT_fffff806 = *(undefined4 *)(extraout_A0 + 0x22);
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  extraout_A0[5] = 0x247a;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1c;
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
  }
  *(undefined1 *)(extraout_A0 + 0x5d) = 1;
  *extraout_A0 = 0x62;
  extraout_A0[8] = 0xffff;
  rotina_16904();
  *(undefined1 *)(extraout_A0_00 + 0xd4) = 1;
  return;
}

/* 0x167FE ia40_investida_gigante_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_investida_gigante_b(void)

{
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar1;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar2;
  
  rotina_22760();
  if ((unaff_D3w < 9) && (0x77 < unaff_D2w)) {
    *(undefined1 *)((int)extraout_A0_00 + 0xc3) = 1;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x4c;
    extraout_A0_00[5] = 0x247a;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
    if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x50;
      extraout_A0_00[5] = 0x247a;
      *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) | 0x80;
    }
    *extraout_A0_00 = 0x66;
    extraout_A0_00[8] = 0xffff;
    rotina_16904();
    *(undefined1 *)(extraout_A0 + 0xd4) = 1;
    return;
  }
  puVar1 = extraout_A0_00;
  if (*(char *)(extraout_A0_00 + 0x6a) == '\0') {
    rotina_1699C();
    puVar1 = extraout_A0_01;
  }
  bVar2 = false;
  if (*(char *)(puVar1 + 0x6a) == '\0') {
    rotina_16904();
    if (bVar2) {
      *(undefined1 *)(extraout_A0_02 + 0xd4) = 1;
    }
    return;
  }
  rotina_18194();
  _DAT_fffff81c = _DAT_fffff802;
  _DAT_fffff820 = _DAT_fffff806;
  *(undefined1 *)(extraout_A0_03 + 0xd4) = 0;
  return;
}

/* 0x16862 rotina_16862 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_16862(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar1;
  
  bVar1 = false;
  if (*(char *)(in_A0 + 0xd4) == '\0') {
    rotina_16904();
    if (bVar1) {
      *(undefined1 *)(extraout_A0 + 0xd4) = 1;
    }
    return;
  }
  rotina_18194();
  _DAT_fffff81c = _DAT_fffff802;
  _DAT_fffff820 = _DAT_fffff806;
  *(undefined1 *)(extraout_A0_00 + 0xd4) = 0;
  return;
}

/* 0x1688C ia40_investida_gigante_ataque */
void ia40_investida_gigante_ataque(void)

{
  undefined2 *extraout_A0;
  undefined1 in_CF;
  
  ia40_joga_shurikens();
  if ((bool)in_CF) {
    DAT_fffff50b = 0;
    DAT_fffff50c = 0;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    *extraout_A0 = 100;
    *(undefined1 *)((int)extraout_A0 + 0xc3) = 0;
    copia_32_bytes();
    DAT_fffff500 = 1;
    return;
  }
  rotina_16862();
  return;
}

/* 0x168DC ia40_investida_gigante_fim */
void ia40_investida_gigante_fim(void)

{
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = false;
  rotina_2209C();
  if (bVar1) {
    extraout_A0[8] = 0xffff;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfd;
    *(undefined1 *)(extraout_A0 + 0x5d) = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    *extraout_A0 = 2;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined1 *)(extraout_A0 + 99) = 0;
    extraout_A0[0x1e] = 0;
    return;
  }
  return;
}

/* 0x16904 rotina_16904 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_16904(void)

{
  byte bVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  _DAT_fffff874 = *(undefined4 *)(in_A0 + 0x12);
  _DAT_fffff87c = *(undefined2 *)(in_A0 + 0x1c);
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xfd;
  avanca_animacao();
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 2;
  bVar1 = *(byte *)(extraout_A0 + 0x1e);
  *(byte *)(extraout_A0 + 0x1e) = bVar1 & 0xdf;
  if ((bVar1 & 0x20) == 0) {
    if ((_DAT_fffff81c == _DAT_fffff802) && (_DAT_fffff820 == _DAT_fffff806)) {
      return;
    }
  }
  else {
    *(undefined **)(extraout_A0 + 0x78) = &UNK_00016068;
    _DAT_fffff878 = *(undefined4 *)(extraout_A0 + 0x12);
    _DAT_fffff87e = *(undefined2 *)(extraout_A0 + 0x1c);
  }
  _DAT_fffff872 = 0x12;
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    _DAT_fffff872 = 0x20;
  }
  uVar2 = *(ushort *)(extraout_A0 + 0xe) & 0xfffe;
  if (((uVar2 != 0x4c) && (uVar2 != 0x50)) &&
     (_DAT_fffff872 = 7, (*(byte *)(extraout_A0 + 0xf) & 1) == 0)) {
    _DAT_fffff872 = 0x15;
  }
  _DAT_fffff872 = _DAT_fffff872 - *(short *)(extraout_A0 + 0x18);
  rotina_18094();
  return;
}

/* 0x1699C rotina_1699C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1699C(void)

{
  int iVar1;
  undefined2 uVar2;
  uint extraout_D1;
  ushort unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar3;
  int extraout_A0_01;
  
  rotina_22760();
  if (((short)(_DAT_fffff710 + -0x30) <= (short)extraout_A0[0x20]) &&
     ((short)extraout_A0[0x20] <= (short)(_DAT_fffff710 + 0x160))) {
    if (unaff_D2w < 0xa0) {
      DAT_fffff515 = 1;
      rotina_22826();
      uVar2 = rotina_22A10();
      puVar3 = extraout_A0_00;
    }
    else {
      uVar2 = 0;
      puVar3 = extraout_A0;
      if ((extraout_D1 & 2) != 0) {
        uVar2 = 8;
      }
    }
    puVar3[0x69] = uVar2;
    puVar3[0x6b] = 0x20;
    iVar1 = *(int *)(puVar3 + 0x6c);
    if (((ushort)((short)(*(short *)(iVar1 + 0x40) - puVar3[0x20]) < 0) ==
         (*(ushort *)(iVar1 + 0xe) & 1)) && ((*(ushort *)(iVar1 + 0xe) & 0xfffe) == 0x36)) {
      puVar3[0x6b] = 0x3c;
    }
    rotina_22866();
    _DAT_fffff802 = *(int *)(extraout_A0_01 + 0x50) + *(int *)(extraout_A0_01 + 0x40);
    _DAT_fffff806 = *(int *)(extraout_A0_01 + 0x54) + *(int *)(extraout_A0_01 + 0x44);
    *(undefined4 *)(extraout_A0_01 + 0x50) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
    return;
  }
  DAT_fffff50b = 0;
  DAT_fffff50c = 0;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  extraout_A0[5] = 0x247a;
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
  *extraout_A0 = 100;
  *(undefined1 *)((int)extraout_A0 + 0xc3) = 0;
  copia_32_bytes();
  DAT_fffff500 = 1;
  return;
}

/* 0x16AB2 ia40_entrada_escurece */
void ia40_entrada_escurece(void)

{
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = false;
  rotina_2209C();
  if (bVar1) {
    DAT_fffff50b = 0;
    DAT_fffff50c = 0;
    extraout_A0[8] = 0xffff;
    *extraout_A0 = 0x50;
  }
  return;
}

/* 0x16AFA ia40_entrada_clareia */
void ia40_entrada_clareia(void)

{
  undefined2 *extraout_A0;
  bool bVar1;
  
  bVar1 = false;
  rotina_2209C();
  if (bVar1) {
    extraout_A0[0x68] = 8;
    DAT_fffff801 = 0;
    *extraout_A0 = 0x52;
  }
  return;
}

/* 0x16B1E ia40_entrada_divide */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_entrada_divide(void)

{
  undefined4 *puVar1;
  short sVar2;
  short sVar3;
  uint extraout_D1;
  short extraout_D1w;
  short sVar4;
  int in_A0;
  undefined2 *extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *extraout_A0_01;
  undefined2 extraout_A0w;
  undefined4 *unaff_A2;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  sVar4 = *(short *)(in_A0 + 0xd0) + -1;
  *(short *)(in_A0 + 0xd0) = sVar4;
  if (sVar4 < 0) {
    *(undefined2 *)(in_A0 + 0xd0) = 0;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xfd;
    som_poe_na_fila();
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x1a;
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
    *extraout_A0 = 0x54;
    sVar4 = 0;
    while( true ) {
      bVar8 = false;
      rotina_23168();
      if (bVar8) break;
      sVar2 = 0x3f;
      puVar5 = extraout_A0_00;
      puVar6 = unaff_A2;
      do {
        *puVar6 = *puVar5;
        sVar2 = sVar2 + -1;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (sVar2 != -1);
      *(undefined2 *)(unaff_A2 + 0x34) = 0x16;
      *(char *)((int)unaff_A2 + 0xcd) = (char)extraout_D1;
      unaff_A2[0x12] = _UNK_00016bdc;
      if ((extraout_D1 & 1) == 0) {
        unaff_A2[0x12] = -unaff_A2[0x12];
      }
      sVar2 = 1;
      puVar5 = extraout_A0_00;
      do {
        bVar8 = false;
        aloca_efeito(puVar5);
        if (bVar8) {
          return;
        }
        sVar3 = 0x1f;
        puVar6 = extraout_A0_01;
        puVar1 = unaff_A2;
        do {
          puVar7 = puVar1;
          *puVar7 = *puVar6;
          sVar3 = sVar3 + -1;
          puVar6 = puVar6 + 1;
          puVar1 = puVar7 + 1;
        } while (sVar3 != -1);
        rotina_18C2A();
        *(undefined2 *)(puVar7 + 2) = extraout_A0w;
        *(undefined1 *)(puVar7 + 1) = 0x16;
        *(undefined *)((int)puVar7 + 5) = (&UNK_00016be0)[sVar2];
        *(undefined *)((int)puVar7 + 10) = (&UNK_00016be2)[sVar4];
        sVar4 = sVar4 + 1;
        *(undefined2 *)unaff_A2 = 0x56;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      if (extraout_D1w == 0) {
        return;
      }
    }
  }
  return;
}

/* 0x16BE6 ia40_corpos_se_separam */
void ia40_corpos_se_separam(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 < 0) {
    in_A0[0x68] = 0;
    *in_A0 = 0x58;
  }
  return;
}

/* 0x16BFE ia40_sombra_da_divisao */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_sombra_da_divisao(void)

{
  char cVar1;
  int extraout_A0;
  char *unaff_A4;
  
  rotina_18C22();
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
  if (((byte)_DAT_fffff608 & 3) == unaff_A4[6]) {
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) | 0x10;
  }
  cVar1 = unaff_A4[1] + -1;
  unaff_A4[1] = cVar1;
  if (cVar1 < '\0') {
    unaff_A4[1] = '\0';
    *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
    cVar1 = *unaff_A4;
    *unaff_A4 = cVar1 + -1;
    if ((char)(cVar1 + -1) < '\0') {
      *unaff_A4 = '\0';
      *(char *)(*(short *)(unaff_A4 + 4) + 0xcc) =
           *(char *)(*(short *)(unaff_A4 + 4) + 0xcc) + '\x01';
      rotina_222DE();
    }
  }
  return;
}

/* 0x16C46 ia40_corpos_prontos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_corpos_prontos(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *in_A0;
  
  uVar2 = uRamffffe144;
  uVar1 = uRamffffe140;
  if ((1 < DAT_fffff801) && (in_A0 == &DAT_ffffe100)) {
    uRamffffe140 = uRamffffe340;
    uRamffffe144 = uRamffffe344;
    uRamffffe340 = uVar1;
    uRamffffe344 = uVar2;
    uRamffffe1d0 = 0x70;
    uRamffffe2d0 = 0x41;
    uRamffffe3d0 = 9;
    _DAT_ffffe100 = 0x5a;
    uRamffffe200 = 0x5a;
    uRamffffe300 = 0x5a;
    return;
  }
  if (in_A0[0xcc] == '\x02') {
    DAT_fffff801 = DAT_fffff801 + 1;
  }
  return;
}

/* 0x16CAC ia40_corpos_descem */
void ia40_corpos_descem(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  sVar1 = *(short *)(in_A0 + 0xd0) + -1;
  *(short *)(in_A0 + 0xd0) = sVar1;
  if (sVar1 < 0) {
    if (*(char *)(in_A0 + 0xcd) == '\x02') {
      DAT_ffffdffd = 0;
      DAT_ffffe0fd = 0;
      *(byte *)(in_A0 + 0xde) = *(byte *)(in_A0 + 0xde) | 0x10;
      rotina_1594A();
      *(undefined2 *)(extraout_A0 + 0xce) = 0xd;
      return;
    }
    *(undefined4 *)(in_A0 + 0x48) = 0;
    *(undefined4 *)(in_A0 + 0xbc) = 0xffffc000;
    *(undefined4 *)(in_A0 + 0x3c) = 0;
    *(undefined4 *)(in_A0 + 0x4c) = 0xfffa0000;
    *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 0x90;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0xdd;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 4;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
    extraout_A0_00[5] = 0x2187;
    *extraout_A0_00 = 0x5c;
  }
  return;
}

/* 0x16D2C ia40_corpo_no_ar */
void ia40_corpo_no_ar(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 8;
    *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) & 0x7f;
    *(undefined2 *)(in_A0 + 10) = 0x2187;
  }
  rotina_173F8();
  if (-1 < *(short *)(extraout_A0 + 0x4c)) {
    uVar1 = *(short *)(extraout_A0 + 0x3c) + *(short *)(extraout_A0 + 0x44);
    if (*(char *)(extraout_A0 + 0xcd) == '\x01') {
      if (uVar1 < 0x65) {
        return;
      }
    }
    else if ((short)uVar1 < 0x89) {
      return;
    }
    *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xdf;
    som_poe_na_fila();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x34;
    *(byte *)(extraout_A0_00 + 0xf) = *(byte *)(extraout_A0_00 + 0xf) & 0x7f;
    extraout_A0_00[5] = 0x2187;
    *extraout_A0_00 = 0x5e;
  }
  return;
}

/* 0x16DA6 ia40_reserva_no_fundo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void ia40_reserva_no_fundo(void)

{
  short sVar1;
  undefined4 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  
  if ((*(byte *)((int)in_A0 + 0x1e) & 1) != 0) {
    *(ushort *)((int)in_A0 + 0xe) = *(ushort *)((int)in_A0 + 0xe) & 1;
    *(ushort *)((int)in_A0 + 0xe) = *(ushort *)((int)in_A0 + 0xe) | 0x34;
  }
  uVar8 = false;
  uVar6 = _DAT_ffffe100 == 0;
  if ((bool)uVar6) {
    sVar1 = 0x3f;
    *(undefined2 *)((int)in_A0 + 0xce) = 0;
    *(undefined2 *)(in_A0 + 0x34) = 0;
    in_A0[0x13] = -in_A0[0x13];
    *(ushort *)((int)in_A0 + 0xe) = *(ushort *)((int)in_A0 + 0xe) & 1;
    *(ushort *)((int)in_A0 + 0xe) = *(ushort *)((int)in_A0 + 0xe) | 0x38;
    *(undefined2 *)in_A0 = 0x70;
    puVar3 = (undefined4 *)&DAT_ffffe100;
    do {
      *puVar3 = *in_A0;
      sVar1 = sVar1 + -1;
      puVar3 = puVar3 + 1;
      in_A0 = in_A0 + 1;
    } while (sVar1 != -1);
    puVar4 = (undefined2 *)0xffffe200;
    if (cRamffffe1cd == '\0') {
      DAT_ffffe1de = DAT_ffffe1de | 4;
    }
    else {
      sVar1 = 0x3f;
      puVar3 = (undefined4 *)0xffffe300;
      puVar5 = (undefined4 *)0xffffe200;
      do {
        *puVar5 = *puVar3;
        sVar1 = sVar1 + -1;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      } while (sVar1 != -1);
      avanca_animacao();
      DAT_ffffe1de = DAT_ffffe1de & 0xfb;
      puVar4 = (undefined2 *)0xffffe300;
    }
    *puVar4 = 0;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    *(undefined1 *)((int)puVar4 + 0x5b) = 0;
    *(undefined1 *)((int)puVar4 + 0x6f) = 0;
    *(undefined1 *)(puVar4 + 0x2d) = 0;
    *(undefined1 *)(puVar4 + 0x2c) = 0;
    return;
  }
  jogador1_vivo();
  uVar7 = uVar6;
  if (((!(bool)uVar8) && (rotina_16E78(), uVar7 = 0, iVar2 = extraout_A0, (bool)uVar6)) ||
     ((jogador2_vivo(), !(bool)uVar8 && (rotina_16E78(), iVar2 = extraout_A0_00, (bool)uVar7)))) {
    *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
    *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 0x36;
  }
  return;
}

/* 0x16E78 rotina_16E78 */
void rotina_16E78(void)

{
  return;
}

/* 0x16E96 ia40_desce_para_lutar */
void ia40_desce_para_lutar(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar1;
  bool bVar2;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(undefined2 *)(in_A0 + 0x5c) = 0x78;
    bVar2 = false;
    alvo_vulneravel_mais_proximo();
    puVar1 = extraout_A0;
    if (!bVar2) {
      rotina_21E5E();
      puVar1 = extraout_A0_00;
    }
    puVar1[7] = puVar1[7] & 1;
    puVar1[7] = puVar1[7] | 8;
    *puVar1 = 0x68;
  }
  return;
}

/* 0x16EC6 ia40_fala_final_e_explode */
void ia40_fala_final_e_explode(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00016ece. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00016ed2 + *(short *)(&UNK_00016ed2 + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x16FA8 ia40_bolas_de_fogo_do_fim */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_bolas_de_fogo_do_fim(void)

{
  short *psVar1;
  int in_A0;
  
  if (((-0x40 < *(short *)(in_A0 + 0x44)) &&
      ((short)(_DAT_fffff710 + -0x40) <= *(short *)(in_A0 + 0x40))) &&
     (*(short *)(in_A0 + 0x40) <= (short)(_DAT_fffff710 + 0x180))) {
    *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
    *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x4c);
    return;
  }
  psVar1 = (short *)(*(short *)(in_A0 + 0x7a) + 0xcc);
  *psVar1 = *psVar1 + 1;
  rotina_222DE();
  return;
}

/* 0x16FEE ia40_corpo_que_some */
void ia40_corpo_que_some(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00016ff6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00016ffa + *(short *)(&UNK_00016ffa + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x1705A ia40_rastro_da_investida */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia40_rastro_da_investida(void)

{
  int in_A0;
  
  if (*(short *)(int)*(short *)(in_A0 + 0xb2) == 0x26) {
    *(short *)(in_A0 + 0x40) = ((short *)(int)*(short *)(in_A0 + 0xb2))[0x20];
    *(short *)(in_A0 + 0x40) = *(short *)(in_A0 + 0x38) + *(short *)(in_A0 + 0x40);
    *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
    _DAT_fffff624 = _DAT_fffff624 + 2;
    return;
  }
  rotina_222DE();
  return;
}

/* 0x1708E ia40_morto */
void ia40_morto(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  DAT_fffff520 = 0;
  sVar1 = (ushort)*(byte *)((int)in_A0 + 0xcd) * 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = *(ushort *)(&UNK_000170bc + sVar1) | in_A0[7];
  *in_A0 = *(undefined2 *)(&UNK_000170c2 + sVar1);
  in_A0[0x67] = 0;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
  return;
}

/* 0x170C8 ia40_apaga */
void ia40_apaga(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x000170d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000170d4 + *(short *)(&UNK_000170d4 + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x17170 rotina_17170 */
void rotina_17170(void)

{
  uint *puVar1;
  short sVar2;
  ushort in_D1w;
  uint unaff_D4;
  uint unaff_D5;
  short *psVar3;
  int unaff_A3;
  
  psVar3 = (short *)(&UNK_0001719c + *(short *)(&UNK_0001719c + (short)((in_D1w >> 3) * 2)));
  while( true ) {
    if (*psVar3 < 0) break;
    sVar2 = (in_D1w & 7) * 4 + *psVar3 * 0x20;
    puVar1 = (uint *)(unaff_A3 + sVar2);
    *puVar1 = unaff_D4 & *puVar1;
    puVar1 = (uint *)(unaff_A3 + sVar2);
    *puVar1 = unaff_D5 | *puVar1;
    psVar3 = psVar3 + 1;
  }
  return;
}

/* 0x172C6 rotina_172C6 */
void rotina_172C6(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short extraout_D1w;
  undefined4 *extraout_A0;
  undefined4 *puVar4;
  undefined4 *unaff_A2;
  undefined4 *puVar5;
  bool bVar6;
  
  bVar6 = false;
  do {
    rotina_23168();
    if (bVar6) {
      return;
    }
    sVar3 = 0x3f;
    puVar4 = extraout_A0;
    puVar5 = unaff_A2;
    do {
      *puVar5 = *puVar4;
      sVar3 = sVar3 + -1;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (sVar3 != -1);
    *(undefined2 *)unaff_A2 = 0x7c;
    *(short *)(unaff_A2 + 0x11) = *(short *)(unaff_A2 + 0x11) + 1;
    *(byte *)((int)unaff_A2 + 0x1e) = *(byte *)((int)unaff_A2 + 0x1e) & 0xef;
    *(byte *)(unaff_A2 + 0x16) = *(byte *)(unaff_A2 + 0x16) | 8;
    *(undefined2 *)((int)unaff_A2 + 0x62) = 0x1509;
    *(short *)((int)unaff_A2 + 0xb2) = (short)extraout_A0;
    uVar2 = *(ushort *)(&UNK_00017314 + (short)(extraout_D1w * 2));
    *(ushort *)(unaff_A2 + 0xe) = uVar2;
    uVar1 = *(ushort *)(unaff_A2 + 0x10);
    bVar6 = CARRY2(uVar2,uVar1);
    *(ushort *)(unaff_A2 + 0x10) = uVar2 + uVar1;
  } while (extraout_D1w != 0);
  return;
}

/* 0x17318 rotina_17318 */
void rotina_17318(void)

{
  short sVar1;
  undefined4 *extraout_A0;
  undefined4 *puVar2;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  undefined1 in_CF;
  
  rotina_23168();
  if (!(bool)in_CF) {
    sVar1 = 0x3f;
    puVar2 = extraout_A0;
    puVar3 = unaff_A2;
    do {
      *puVar3 = *puVar2;
      sVar1 = sVar1 + -1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (sVar1 != -1);
    *(undefined2 *)unaff_A2 = 0x7a;
    *(byte *)((int)unaff_A2 + 0x1e) = *(byte *)((int)unaff_A2 + 0x1e) & 0xef;
    *(undefined2 *)(unaff_A2 + 0x33) = 0;
    *(undefined2 *)((int)unaff_A2 + 0xce) = 0;
  }
  return;
}

/* 0x17344 rotina_17344 */
void rotina_17344(void)

{
  short sVar1;
  short extraout_D1w;
  ushort uVar2;
  int extraout_A0;
  undefined2 extraout_A1w;
  undefined2 *unaff_A2;
  bool bVar3;
  
  uVar2 = 0;
  bVar3 = false;
  do {
    sVar1 = aloca_item();
    if (bVar3) {
      return;
    }
    unaff_A2[0x3d] = extraout_A1w;
    unaff_A2[6] = 0x92;
    *unaff_A2 = 0x78;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x1c;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    unaff_A2[5] = 0x2187;
    unaff_A2[8] = 0xffff;
    unaff_A2[0x18] = 4;
    unaff_A2[7] = *(undefined2 *)(&UNK_000173b2 + extraout_D1w);
    *(undefined4 *)(unaff_A2 + 0x24) = *(undefined4 *)(&UNK_000173d0 + (short)uVar2);
    *(undefined4 *)(unaff_A2 + 0x26) = *(undefined4 *)(&UNK_000173e4 + (short)uVar2);
    bVar3 = 0xfffb < uVar2;
    uVar2 = uVar2 + 4;
  } while (sVar1 != 0);
  return;
}

/* 0x173F8 rotina_173F8 */
void rotina_173F8(void)

{
  int iVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
  *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0xbc);
  *(undefined4 *)(in_A0 + 0xae) = *(undefined4 *)(in_A0 + 0x50);
  iVar1 = *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x3c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x3c) = 0;
    *(undefined4 *)(in_A0 + 0xae) = 0;
    *(undefined4 *)(in_A0 + 0xbc) = 0;
    *(undefined4 *)(in_A0 + 0x48) = 0;
    *(undefined4 *)(in_A0 + 0x4c) = 0;
    return;
  }
  return;
}

/* 0x1743C rotina_1743C */
void rotina_1743C(void)

{
  int iVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
  iVar1 = *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x3c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(in_A0 + 0x3c) = 0;
    *(undefined4 *)(in_A0 + 0x48) = 0;
    *(undefined4 *)(in_A0 + 0x4c) = 0;
    return;
  }
  return;
}

/* 0x1746C rotina_1746C */
void rotina_1746C(void)

{
  int in_A0;
  int extraout_A0;
  undefined4 *in_A1;
  undefined4 *extraout_A1;
  
  if ((*(byte *)(in_A0 + 0xc6) & 0x40) == 0) {
    rotina_21E28();
    in_A0 = extraout_A0;
    in_A1 = extraout_A1;
  }
  *(undefined2 *)(in_A0 + 0xce) = 0;
  *(undefined4 *)(in_A0 + 0x3c) = 0;
  *(undefined4 *)(in_A0 + 0x48) = *in_A1;
  *(undefined4 *)(in_A0 + 0x4c) = in_A1[1];
  *(undefined4 *)(in_A0 + 0xbc) = in_A1[2];
  if ((*(byte *)(in_A0 + 0xc6) & 0x20) != 0) {
    *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) + -0x8000;
  }
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(int *)(in_A0 + 0x48) = -*(int *)(in_A0 + 0x48);
  }
  return;
}

/* 0x174AE rotina_174AE */
void rotina_174AE(void)

{
  int in_A0;
  undefined4 *in_A1;
  
  *(undefined2 *)(in_A0 + 0xce) = 0;
  *(undefined4 *)(in_A0 + 0x3c) = 0;
  *(undefined4 *)(in_A0 + 0x48) = *in_A1;
  *(undefined4 *)(in_A0 + 0x4c) = in_A1[1];
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(int *)(in_A0 + 0x48) = -*(int *)(in_A0 + 0x48);
  }
  return;
}

/* 0x174CE rotina_174CE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_174CE(void)

{
  byte bVar1;
  short sVar2;
  short extraout_D1w;
  short sVar3;
  int extraout_A0;
  
  sVar2 = aleatorio_ate();
  sVar3 = extraout_D1w << 3;
  while( true ) {
    sVar3 = sVar2 + sVar3;
    bVar1 = (&UNK_0001756c)[sVar3];
    if ((*(byte *)(extraout_A0 + 199) == 8) || (*(byte *)(extraout_A0 + 199) != bVar1)) break;
    sVar2 = sVar2 + 1;
    if (sVar2 == 8) {
      sVar2 = 0;
    }
  }
  *(ushort *)(extraout_A0 + 0xd2) = (ushort)bVar1;
  *(byte *)(extraout_A0 + 199) = bVar1 + 4 & 7;
  return;
}

/* 0x175B4 rotina_175B4 */
void rotina_175B4(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0xd2) << 3;
  *(undefined4 *)(in_A0 + 0x48) = *(undefined4 *)(&UNK_000175c8 + sVar1);
  *(undefined4 *)(in_A0 + 0xbc) = *(undefined4 *)(&UNK_000175cc + sVar1);
  return;
}

/* 0x17648 rotina_17648 */
void rotina_17648(void)

{
  short sVar1;
  ushort extraout_D1w;
  int iVar2;
  short sVar3;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  do {
    sVar1 = aloca_efeito();
    if ((bool)in_CF) {
      return;
    }
    *(undefined4 *)(unaff_A2 + 1) = 0;
    *(undefined4 *)(unaff_A2 + 3) = 0;
    *(undefined4 *)(unaff_A2 + 0x1c) = 0;
    unaff_A2[6] = 0x92;
    *unaff_A2 = 0x1e;
    unaff_A2[7] = 0x60;
    *(undefined4 *)(unaff_A2 + 0x1e) = *(undefined4 *)(extraout_A0 + 0x3c);
    *(int *)(unaff_A2 + 0x1e) = *(int *)(unaff_A2 + 0x1e) + -0x400000;
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
    iVar2 = 0;
    *(undefined **)(unaff_A2 + 0x26) = &UNK_00058000;
    if ((*(byte *)(extraout_A0 + 0xc6) & 0x10) != 0) {
      unaff_A2[7] = 0x5e;
      if (*(char *)(extraout_A0 + 0xba) != '\0') {
        unaff_A2[7] = ((ushort)(extraout_D1w - 0x10) >> 1) + 0x6a;
      }
      *(int *)(unaff_A2 + 0x1e) = *(int *)(unaff_A2 + 0x1e) + 0x100000;
      iVar2 = -0x580000;
      *(undefined4 *)(unaff_A2 + 0x26) = 0;
    }
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1 | unaff_A2[7];
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
    *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) | 0x10;
    unaff_A2[5] = 0x187;
    unaff_A2[8] = 0xffff;
    unaff_A2[0x18] = 4;
    *(undefined4 *)(unaff_A2 + 0x3a) = *(undefined4 *)(&UNK_0001775a + (short)extraout_D1w);
    *(undefined4 *)(unaff_A2 + 0x24) = *(undefined4 *)(&UNK_0001773e + (short)extraout_D1w);
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
      iVar2 = -iVar2;
    }
    *(int *)(unaff_A2 + 0x20) = iVar2 + *(int *)(unaff_A2 + 0x20);
    if (0x10 < extraout_D1w) {
      sVar3 = -0x10;
      if (extraout_D1w != 0x18) {
        sVar3 = 0x10;
      }
      unaff_A2[0x22] = sVar3 + unaff_A2[0x22];
    }
    in_CF = 0xfffb < extraout_D1w;
  } while (sVar1 != 0);
  return;
}

/* 0x177F6 rotina_177F6 */
void rotina_177F6(void)

{
  undefined4 *puVar1;
  short sVar2;
  short extraout_D1w;
  undefined2 unaff_D2w;
  ushort uVar3;
  undefined4 *extraout_A0;
  int extraout_A0_00;
  undefined4 *unaff_A2;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  uVar3 = 0;
  bVar6 = false;
  do {
    aloca_efeito();
    if (bVar6) {
      return;
    }
    sVar2 = 0x1f;
    puVar4 = extraout_A0;
    puVar1 = unaff_A2;
    do {
      puVar5 = puVar1;
      *puVar5 = *puVar4;
      sVar2 = sVar2 + -1;
      puVar4 = puVar4 + 1;
      puVar1 = puVar5 + 1;
    } while (sVar2 != -1);
    rotina_18C2A();
    *(undefined2 *)unaff_A2 = unaff_D2w;
    *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) & 1;
    *(ushort *)((int)unaff_A2 + 0xe) = *(ushort *)((int)unaff_A2 + 0xe) | 0x66;
    *(byte *)((int)unaff_A2 + 0x1e) = *(byte *)((int)unaff_A2 + 0x1e) & 0x7f;
    *(undefined1 *)(puVar5 + 1) = *(undefined1 *)(extraout_A0_00 + 0xd1);
    puVar5[3] = *(undefined4 *)(extraout_A0_00 + 0xbc);
    DAT_fffff800 = DAT_fffff800 + '\x01';
    *(undefined *)((int)puVar5 + 5) = (&UNK_00017854)[(short)uVar3];
    *(short *)(puVar5 + 2) = (short)extraout_A0_00;
    *(undefined *)((int)puVar5 + 10) = (&UNK_00017852)[(short)uVar3];
    bVar6 = 0xfffe < uVar3;
    uVar3 = uVar3 + 1;
  } while (extraout_D1w != 0);
  return;
}

/* 0x17856 rotina_17856 */
void rotina_17856(void)

{
  short sVar1;
  int in_A0;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 7;
  puVar2 = (undefined4 *)0xfffffa20;
  puVar3 = (undefined4 *)(&UNK_0001788c + (short)((*(byte *)(in_A0 + 0xb9) & 0xfffe) << 4));
  do {
    *puVar2 = *puVar3;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  DAT_fffff500 = 1;
  *(char *)(in_A0 + 0xb9) = *(char *)(in_A0 + 0xb9) + '\x01';
  if (*(char *)(in_A0 + 0xb9) == '\x06') {
    *(undefined1 *)(in_A0 + 0xb9) = 0;
  }
  return;
}

/* 0x178EC rotina_178EC */
void rotina_178EC(void)

{
  short sVar1;
  int in_A0;
  int iVar2;
  
  iVar2 = -0x1480;
  sVar1 = 0xc;
  do {
    if ((*(short *)(iVar2 + 0xc) == 0x40) && ((*(byte *)(in_A0 + 0x1e) & 2) != 0)) {
      *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 2;
    }
    iVar2 = iVar2 + 0x100;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x17912 rotina_17912 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_17912(void)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int in_A0;
  byte *pbVar6;
  byte *pbVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined2 *puVar11;
  
  if (_DAT_ffffacfe == 6) {
    return;
  }
  _DAT_ffffacfe = _DAT_ffffacfe + 1;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x20;
  pbVar7 = &UNK_00017a42;
  while( true ) {
    pbVar6 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar5 = (ushort)bVar1;
    if (bVar1 == 0) break;
    sVar4 = 0;
    if (bVar1 != 0x26) {
      sVar4 = 3;
    }
    do {
      uVar2 = 4;
      puVar9 = (undefined2 *)((short)(uVar5 << 5) + 0xff5800);
      puVar11 = (undefined2 *)((short)(uVar5 << 5) + 0xff5802);
      do {
        sVar3 = 7;
        puVar8 = puVar9;
        puVar10 = puVar11;
        do {
          *puVar10 = *puVar8;
          puVar8 = puVar8 + 2;
          puVar10 = puVar10 + 2;
          sVar3 = sVar3 + -1;
        } while (sVar3 != -1);
        if ((uVar2 & 1) == 0) {
          puVar8 = puVar9 + -0xf;
          if (uVar5 != 0x26) {
            puVar8 = puVar9 + -0x3f;
          }
          puVar10 = puVar11 + -1;
        }
        else {
          puVar8 = puVar9 + -1;
          puVar10 = puVar11 + -0xf;
          if (uVar5 != 0x26) {
            puVar10 = puVar11 + -0x3f;
          }
        }
        uVar2 = uVar2 - 1;
        puVar9 = puVar8;
        puVar11 = puVar10;
      } while (uVar2 != 0xffff);
      sVar3 = 7;
      do {
        *puVar10 = 0;
        puVar10 = puVar10 + 2;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      uVar5 = uVar5 + 1;
      sVar4 = sVar4 + -1;
      pbVar7 = pbVar6;
    } while (sVar4 != -1);
  }
  pbVar7 = &UNK_00017a48;
  while( true ) {
    pbVar6 = pbVar7 + 1;
    bVar1 = *pbVar7;
    uVar5 = (ushort)bVar1;
    if (bVar1 == 0) break;
    sVar4 = 0;
    if (bVar1 != 0x4b) {
      sVar4 = 3;
    }
    do {
      uVar2 = 4;
      puVar9 = (undefined2 *)((short)(uVar5 << 5) + 0xff5800);
      puVar11 = (undefined2 *)((short)(uVar5 << 5) + 0xff5802);
      do {
        sVar3 = 7;
        puVar8 = puVar9;
        puVar10 = puVar11;
        do {
          *puVar8 = *puVar10;
          puVar8 = puVar8 + 2;
          puVar10 = puVar10 + 2;
          sVar3 = sVar3 + -1;
        } while (sVar3 != -1);
        if ((uVar2 & 1) == 0) {
          puVar10 = puVar9 + 1;
          puVar8 = puVar11 + 0xf;
          if (uVar5 != 0x4b) {
            puVar8 = puVar11 + 0x3f;
          }
        }
        else {
          puVar10 = puVar9 + 0xf;
          if (uVar5 != 0x4b) {
            puVar10 = puVar9 + 0x3f;
          }
          puVar8 = puVar11 + 1;
        }
        uVar2 = uVar2 - 1;
        puVar9 = puVar10;
        puVar11 = puVar8;
      } while (uVar2 != 0xffff);
      sVar3 = 7;
      do {
        *puVar10 = 0;
        puVar10 = puVar10 + 2;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      uVar5 = uVar5 + 1;
      sVar4 = sVar4 + -1;
      pbVar7 = pbVar6;
    } while (sVar4 != -1);
  }
  return;
}

/* 0x17A4E rotina_17A4E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_17A4E(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  ushort uVar8;
  ushort uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  undefined2 *puVar15;
  
  uVar9 = _DAT_ffffacfe;
  if (_DAT_ffffacfe != 6) {
    sVar2 = 3;
    pbVar10 = &UNK_00017bba + (short)(_DAT_ffffacfe << 2);
    pbVar11 = &UNK_00017bd2;
    do {
      uVar6 = (ushort)*pbVar10;
      uVar8 = (ushort)*pbVar11;
      sVar7 = 0;
      if (*pbVar10 < 0x24) {
        sVar7 = 3;
      }
      do {
        bVar4 = 0;
        puVar14 = (undefined2 *)(&UNK_0015a5a6 + (short)(uVar8 << 5));
        puVar13 = (undefined2 *)((short)(uVar6 << 5) + 0xff5800);
        uVar5 = uVar9;
        if ((uVar9 & 1) == 0) {
          puVar13 = (undefined2 *)((short)(uVar6 << 5) + 0xff5802);
        }
        do {
          sVar3 = 7;
          puVar12 = puVar14;
          puVar15 = puVar13;
          do {
            *puVar15 = *puVar12;
            uVar1 = _DAT_ffffacfe;
            puVar12 = puVar12 + 2;
            puVar15 = puVar15 + 2;
            sVar3 = sVar3 + -1;
          } while (sVar3 != -1);
          if ((bool)(bVar4 & 1)) {
            puVar12 = puVar14 + 0xf;
            if (uVar6 < 0x24) {
              puVar12 = puVar14 + 0x3f;
            }
          }
          else {
            puVar12 = puVar14 + 1;
          }
          if ((uVar5 & 1) == 0) {
            puVar15 = puVar13 + 0xf;
            if (uVar6 < 0x24) {
              puVar15 = puVar13 + 0x3f;
            }
          }
          else {
            puVar15 = puVar13 + 1;
          }
          bVar4 = bVar4 + 1;
          uVar5 = uVar5 - 1;
          puVar14 = puVar12;
          puVar13 = puVar15;
        } while (uVar5 != 0xffff);
        uVar8 = uVar8 + 1;
        uVar6 = uVar6 + 1;
        sVar7 = sVar7 + -1;
      } while (sVar7 != -1);
      sVar2 = sVar2 + -1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (sVar2 != -1);
    sVar2 = 3;
    pbVar10 = &UNK_00017bd6 + (short)(_DAT_ffffacfe << 2);
    pbVar11 = &UNK_00017bee;
    _DAT_ffffacfe = _DAT_ffffacfe + 1;
    do {
      uVar8 = (ushort)*pbVar11;
      uVar9 = (ushort)*pbVar10;
      sVar7 = 0;
      if (*pbVar11 < 0x4b) {
        sVar7 = 3;
      }
      do {
        bVar4 = 0;
        puVar14 = (undefined2 *)((short)(uVar8 << 5) + 0xff5800);
        puVar13 = (undefined2 *)(&UNK_0015a5a6 + (short)(uVar9 << 5));
        uVar6 = uVar1;
        if ((uVar1 & 1) == 0) {
          puVar13 = (undefined2 *)(&UNK_0015a5a8 + (short)(uVar9 << 5));
        }
        do {
          sVar3 = 7;
          puVar12 = puVar13;
          puVar15 = puVar14;
          do {
            *puVar15 = *puVar12;
            puVar12 = puVar12 + 2;
            puVar15 = puVar15 + 2;
            sVar3 = sVar3 + -1;
          } while (sVar3 != -1);
          if ((bool)(bVar4 & 1)) {
            puVar12 = puVar14 + 0xf;
            if (uVar8 < 0x4b) {
              puVar12 = puVar14 + 0x3f;
            }
          }
          else {
            puVar12 = puVar14 + 1;
          }
          if ((uVar6 & 1) == 0) {
            puVar14 = puVar13 + 0xf;
            if (uVar8 < 0x4b) {
              puVar14 = puVar13 + 0x3f;
            }
          }
          else {
            puVar14 = puVar13 + 1;
          }
          bVar4 = bVar4 + 1;
          uVar6 = uVar6 - 1;
          puVar13 = puVar14;
          puVar14 = puVar12;
        } while (uVar6 != 0xffff);
        uVar9 = uVar9 + 1;
        uVar8 = uVar8 + 1;
        sVar7 = sVar7 + -1;
      } while (sVar7 != -1);
      sVar2 = sVar2 + -1;
      pbVar10 = pbVar10 + 1;
      pbVar11 = pbVar11 + 1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x17BF2 rotina_17BF2 */
void rotina_17BF2(void)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  sVar1 = 7;
  puVar2 = (undefined4 *)0xfffffaa0;
  puVar3 = (undefined4 *)&UNK_00017c04;
  do {
    *puVar2 = *puVar3;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x17C24 rotina_17C24 */
void rotina_17C24(void)

{
  short sVar1;
  short extraout_D1w;
  undefined4 *extraout_A0;
  undefined4 *puVar2;
  undefined4 *unaff_A2;
  undefined4 *puVar3;
  undefined1 in_CF;
  
  rotina_23168();
  if (!(bool)in_CF) {
    sVar1 = 0x3f;
    puVar3 = extraout_A0;
    puVar2 = unaff_A2;
    do {
      *puVar2 = *puVar3;
      sVar1 = sVar1 + -1;
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (sVar1 != -1);
    *(short *)((int)unaff_A2 + 0xb2) = (short)extraout_A0;
    *(short *)((int)extraout_A0 + 0xb2) = (short)unaff_A2;
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) ^ 1;
    *(byte *)((int)unaff_A2 + 0xd5) = *(byte *)((int)unaff_A2 + 0xd5) ^ 1;
    *(short *)(unaff_A2 + 0x34) = *(short *)(unaff_A2 + 0x34) + 1;
    *(byte *)((int)unaff_A2 + 0xc6) = *(byte *)((int)unaff_A2 + 0xc6) | 0x80;
    puVar3 = (undefined4 *)&UNK_00017c92;
    puVar2 = (undefined4 *)&UNK_00017c9e;
    if ((*(byte *)((int)extraout_A0 + 0xd5) & 1) == 0) {
      puVar2 = (undefined4 *)&UNK_00017c92;
      puVar3 = (undefined4 *)&UNK_00017c9e;
    }
    extraout_A0[0x12] = *puVar2;
    extraout_A0[0x13] = puVar2[1];
    extraout_A0[0x32] = puVar2[2];
    unaff_A2[0x12] = *puVar3;
    unaff_A2[0x13] = puVar3[1];
    unaff_A2[0x32] = puVar3[2];
    if (extraout_D1w == 0) {
      extraout_A0[0x13] = -extraout_A0[0x13];
      unaff_A2[0x13] = -unaff_A2[0x13];
    }
  }
  return;
}

/* 0x17CAA rotina_17CAA */
void rotina_17CAA(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0xc3) = 0;
  copia_32_bytes();
  DAT_fffff500 = 1;
  return;
}

/* 0x17CC4 rotina_17CC4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_17CC4(void)

{
  short sVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  undefined4 *puVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short *psVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  
  sVar1 = 0x1f;
  puVar3 = (undefined4 *)&DAT_fffff802;
  do {
    *puVar3 = 0;
    sVar1 = sVar1 + -1;
    puVar3 = puVar3 + 1;
  } while (sVar1 != -1);
  rotina_17F1C();
  rotina_17F1C();
  rotina_17F1C();
  rotina_17F1C();
  rotina_17F1C();
  rotina_17F1C();
  psVar4 = (short *)0xff0000;
  psVar6 = (short *)0xff0800;
  psVar8 = (short *)0xff1000;
  psVar10 = (short *)0xff7000;
  psVar12 = (short *)0xff7040;
  psVar14 = (short *)0xff7080;
  sVar1 = 0x1f;
  do {
    sVar2 = 0x1f;
    psVar5 = psVar4;
    psVar7 = psVar6;
    psVar9 = psVar8;
    do {
      psVar15 = psVar14;
      psVar13 = psVar12;
      psVar11 = psVar10;
      psVar4 = psVar5 + 1;
      *psVar11 = *psVar5 << 5;
      psVar6 = psVar7 + 1;
      *psVar13 = *psVar7 << 5;
      psVar8 = psVar9 + 1;
      *psVar15 = *psVar9 << 5;
      sVar2 = sVar2 + -1;
      psVar5 = psVar4;
      psVar7 = psVar6;
      psVar9 = psVar8;
      psVar10 = psVar11 + 1;
      psVar12 = psVar13 + 1;
      psVar14 = psVar15 + 1;
    } while (sVar2 != -1);
    psVar10 = psVar11 + 0x41;
    psVar12 = psVar13 + 0x41;
    psVar14 = psVar15 + 0x41;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_fffff802 = *(undefined4 *)(extraout_A0 + 0x40);
  _DAT_fffff806 = *(undefined4 *)(extraout_A0 + 0x44);
  copia_32_bytes();
  copia_32_bytes();
  DAT_fffff500 = 1;
  *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0x7f;
  *(undefined **)(extraout_A0_00 + 0x78) = &UNK_00016068;
  *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 1;
  *(byte *)(extraout_A0_00 + 0x1e) = *(byte *)(extraout_A0_00 + 0x1e) & 0xef;
  return;
}

/* 0x17DE2 rotina_17DE2 */
void rotina_17DE2(void)

{
  int in_A0;
  
                    /* WARNING: Could not recover jumptable at 0x00017dea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_00017dee + *(short *)(&UNK_00017dee + *(short *)(in_A0 + 0xce))))();
  return;
}

/* 0x17F1C rotina_17F1C */
void rotina_17F1C(void)

{
  byte bVar1;
  short in_D0w;
  byte *in_A1;
  byte *pbVar2;
  byte *unaff_A2;
  byte *pbVar3;
  
  do {
    bVar1 = *unaff_A2;
    if ((bVar1 & 0xf) != 0) {
      *in_A1 = *in_A1 | 0xf;
    }
    if ((bVar1 & 0xf0) != 0) {
      *in_A1 = *in_A1 | 0xf0;
    }
    pbVar2 = in_A1 + 1;
    bVar1 = unaff_A2[1];
    if ((bVar1 & 0xf) != 0) {
      *pbVar2 = *pbVar2 | 0xf;
    }
    if ((bVar1 & 0xf0) != 0) {
      *pbVar2 = *pbVar2 | 0xf0;
    }
    pbVar2 = in_A1 + 2;
    pbVar3 = unaff_A2 + 3;
    bVar1 = unaff_A2[2];
    if ((bVar1 & 0xf) != 0) {
      *pbVar2 = *pbVar2 | 0xf;
    }
    if ((bVar1 & 0xf0) != 0) {
      *pbVar2 = *pbVar2 | 0xf0;
    }
    pbVar2 = in_A1 + 3;
    unaff_A2 = unaff_A2 + 4;
    bVar1 = *pbVar3;
    if ((bVar1 & 0xf) != 0) {
      *pbVar2 = *pbVar2 | 0xf;
    }
    if ((bVar1 & 0xf0) != 0) {
      *pbVar2 = *pbVar2 | 0xf0;
    }
    in_A1 = in_A1 + 4;
    in_D0w = in_D0w + -1;
  } while (in_D0w != -1);
  return;
}

/* 0x18094 rotina_18094 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_18094(void)

{
  undefined4 uVar1;
  uint uVar2;
  short sVar3;
  undefined4 extraout_D1;
  ushort uVar4;
  undefined4 unaff_D5;
  undefined4 unaff_D6;
  ushort uVar5;
  undefined4 unaff_D7;
  uint uVar6;
  int in_A0;
  undefined4 extraout_A0;
  undefined4 extraout_A1;
  undefined4 unaff_A4;
  undefined4 unaff_A5;
  
  uVar1 = *(undefined4 *)(&UNK_00017f94 + (short)(_DAT_fffff872 << 2));
  uVar5 = _DAT_fffff802 - *(short *)(&UNK_00018014 + (short)(_DAT_fffff872 << 2)) & 7;
  _DAT_fffff818 = uVar5 * 4;
  uVar2 = *(uint *)(&UNK_00017f70 + (short)_DAT_fffff818);
  uVar4 = _DAT_fffff806 - *(short *)(&UNK_00018016 + (short)(_DAT_fffff872 << 2)) & 7;
  _DAT_fffff816 = uVar4 - 1;
  _DAT_fffff814 = 7 - uVar4;
  _DAT_fffff812 = uVar4 * 4;
  uVar6 = CONCAT22((short)((uint)unaff_D7 >> 0x10),_DAT_fffff818) & 0xffff0007;
  uVar5 = uVar5 >> 1;
  uVar4 = _DAT_fffff814;
  if ((uVar5 & 1) != 0) {
    uVar6 = (uint)(ushort)(8 - (_DAT_fffff818 & 7));
    uVar4 = _DAT_fffff818 & 7;
  }
  sVar3 = *(short *)(&UNK_000181ea + (short)(uVar5 * 2));
  _DAT_fffff80a = uVar2;
  (*(code *)(&UNK_000181ea + sVar3))();
  uRamfffff84a = 0xff5800;
  uRamfffff826 = extraout_D1;
  uRamfffff82a = uVar2;
  uRamfffff82e = ~uVar2;
  uRamfffff832 = (uint)uVar4;
  uRamfffff836 = unaff_D5;
  uRamfffff83a = CONCAT22((short)((uint)unaff_D6 >> 0x10),sVar3);
  uRamfffff83e = uVar6;
  uRamfffff842 = extraout_A0;
  uRamfffff846 = extraout_A1;
  uRamfffff84e = unaff_A4;
  uRamfffff852 = unaff_A5;
  uRamfffff856 = uVar1;
  *(undefined4 *)(in_A0 + 0x12) = _DAT_fffff874;
  *(undefined2 *)(in_A0 + 0x1c) = _DAT_fffff87c;
  return;
}

/* 0x18182 ia40_entrada_b */
void ia40_entrada_b(void)

{
  undefined2 *extraout_A0;
  
  rotina_18194();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
  *extraout_A0 = 0x4a;
  return;
}

/* 0x18194 rotina_18194 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_18194(void)

{
  short sVar1;
  int in_A0;
  
  (*(code *)(&UNK_000181ea + *(short *)(&UNK_000181ea + (short)((_DAT_fffff818 >> 3) * 2))))();
  *(undefined4 *)(in_A0 + 0x40) = _DAT_fffff802;
  *(undefined4 *)(in_A0 + 0x44) = _DAT_fffff806;
  *(undefined4 *)(in_A0 + 0x12) = _DAT_fffff878;
  *(undefined2 *)(in_A0 + 0x1c) = _DAT_fffff87e;
  *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x20;
  sVar1 = *(short *)(in_A0 + 0x16) + -1;
  *(short *)(in_A0 + 0x16) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x16) = 1;
  }
  return;
}

/* 0x18C22 rotina_18C22 */
void rotina_18C22(void)

{
  return;
}

/* 0x18C26 rotina_18C26 */
void rotina_18C26(void)

{
  return;
}

/* 0x18C2A rotina_18C2A */
void rotina_18C2A(void)

{
  return;
}

/* 0x18C3A rotina_18C3A */
void rotina_18C3A(void)

{
  return;
}

/* 0x18C42 rotina_18C42 */
void rotina_18C42(void)

{
  return;
}

/* 0x18C52 rotina_18C52 */
void rotina_18C52(void)

{
  short *in_A0;
  
  if ((in_A0[6] != 0x9e) && (*in_A0 != 0x76)) {
    if (*(short *)(&UNK_00018c9e + (short)(in_A0[7] & 0xfffe)) == 0) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0x7f;
      in_A0[5] = in_A0[5] & 0xe000;
      in_A0[5] = in_A0[5] | 0x187;
      return;
    }
    if (*(short *)(&UNK_00018c9e + (short)(in_A0[7] & 0xfffe)) != 2) {
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x80;
      in_A0[5] = in_A0[5] & 0xe000;
      in_A0[5] = in_A0[5] | 0x47a;
    }
  }
  return;
}

/* 0x18D0E rotina_18D0E */
short rotina_18D0E(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = (short *)0xffffe700;
  sVar2 = 4;
  sVar1 = 0;
  do {
    if (*psVar3 != 0) {
      return sVar1;
    }
    sVar1 = sVar1 + 1;
    psVar3 = psVar3 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return sVar1;
}
