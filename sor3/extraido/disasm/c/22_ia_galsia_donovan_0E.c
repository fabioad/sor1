/* IA: Galsia e Donovan
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/22_ia_galsia_donovan_0E.asm */

/* 0x262DC obj_0E_galsia */
void obj_0E_galsia(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  short *in_A0;
  int extraout_A0;
  int iVar10;
  
  (**(code **)((short)(*in_A0 * 2) + 0x262fa))();
  avanca_animacao();
  if ((*(byte *)(extraout_A0 + 0x5b) & 1) == 0) {
    return;
  }
  if ((*(byte *)(extraout_A0 + 0x5b) & 1) == 0) {
    return;
  }
  iVar10 = (int)*(short *)(extraout_A0 + 0x70);
  psVar1 = (short *)((int)(&UNK_000125c0 + *(short *)(extraout_A0 + 0xc)) +
                    (int)(short)(*(ushort *)(extraout_A0 + 0xe) & 0xfffe) +
                    (int)*(short *)(&UNK_000125c0 + *(short *)(extraout_A0 + 0xc)));
  sVar3 = *psVar1;
  if (sVar3 != 0) {
    sVar6 = *(short *)(extraout_A0 + 0x18) << 2;
    bVar4 = *(byte *)((int)psVar1 + (int)sVar6 + sVar3 + -2);
    if (-1 < (char)bVar4) {
      cVar5 = *(char *)((int)psVar1 + (int)sVar6 + sVar3 + -3);
      uVar7 = (ushort)bVar4 * 2;
      uVar8 = (uint)(ushort)(short)*(char *)((int)psVar1 + (int)sVar6 + sVar3 + -4);
      iVar9 = uVar8 * 0x10000;
      if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
        iVar9 = uVar8 * -0x10000;
        uVar7 = uVar7 | 1;
      }
      *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0 + 0x40);
      *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0 + 0x44);
      iVar2 = *(int *)(extraout_A0 + 0x3c);
      *(int *)(iVar10 + 0x38) = *(int *)(extraout_A0 + 0x38) + iVar9;
      *(uint *)(iVar10 + 0x3c) = iVar2 + (uint)(ushort)(short)cVar5 * 0x10000;
      if ((uVar7 & 0x10) == 0) {
        *(short *)(iVar10 + 0x44) = *(short *)(iVar10 + 0x44) + 1;
      }
      *(ushort *)(iVar10 + 0xe) = uVar7 & 0xffef;
      *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) | 0x10;
      return;
    }
  }
  *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0 + 0x40);
  *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0 + 0x44);
  *(undefined2 *)(iVar10 + 0x3c) = 0xfff0;
  *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) & 0xef;
  return;
}

/* 0x26376 ia0E_vai_para_02 */
void ia0E_vai_para_02(void)

{
  undefined2 *in_A0;
  
  *in_A0 = 2;
  return;
}

/* 0x2637E ia0E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia0E_entrada(void)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar6;
  short *extraout_A0_02;
  short *extraout_A0_03;
  short *extraout_A0_04;
  int extraout_A0_05;
  short *psVar7;
  short *extraout_A0_06;
  undefined2 *in_A0;
  undefined2 *extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined2 *extraout_A0_09;
  undefined2 *extraout_A0_10;
  undefined2 *extraout_A0_11;
  undefined2 *extraout_A0_12;
  undefined2 *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  short *extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  undefined2 *extraout_A0_24;
  int extraout_A0_25;
  undefined2 *extraout_A0_26;
  int extraout_A0_27;
  undefined2 *extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  undefined2 *extraout_A0_31;
  undefined2 *puVar8;
  undefined2 uVar9;
  short *psVar10;
  int iVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  undefined1 uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  uVar5 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (10 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar5 = 10;
    *(undefined1 *)((int)in_A0 + 0xdf) = 10;
  }
  sVar3 = 0x1f;
  puVar6 = in_A0 + 0x70;
  puVar12 = &UNK_0002642a + (short)(uVar5 << 5);
  do {
    puVar8 = puVar6;
    *(undefined *)puVar8 = *puVar12;
    sVar3 = sVar3 + -1;
    puVar6 = (undefined2 *)((int)puVar8 + 1);
    puVar12 = puVar12 + 1;
  } while (sVar3 != -1);
  in_A0[0x18] = 8;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  uVar5 = in_A0[0x67];
  uVar2 = (uint)uVar5;
  in_A0[0x67] = 0;
  if (uVar5 == 0) goto LAB_00026410;
  cVar4 = (char)uVar5;
  uVar14 = (undefined1)(uVar5 >> 8);
  if (cVar4 == '\x01') {
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *in_A0 = 0x16;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x54;
estado_espera_jogador:
    uVar14 = 0;
    rotina_2577C();
    rotina_2598A();
    uVar2 = fora_da_tela();
    if (!(bool)uVar14) {
      uVar5 = extraout_A0_00[0x20] + _DAT_fffff710;
      uVar2 = (uint)uVar5;
      bVar15 = uVar5 < 0x30;
      puVar6 = extraout_A0_00;
      if (((short)uVar5 < 0x30) ||
         ((uVar2 = alvo_mais_proximo(), !bVar15 && (puVar6 = extraout_A0_01, unaff_D2w < 0x71)))) {
        puVar6[0x67] = 0;
        puVar6[0x68] = 0x14;
        *puVar6 = 2;
        return uVar2;
      }
    }
    return uVar2;
  }
  if ((char)(cVar4 + -2) == '\0') {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
    *in_A0 = 0x22;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 2;
    return (uint)CONCAT11(uVar14,cVar4 + -2);
  }
  if (cVar4 == '\x03') {
    *(undefined4 *)(in_A0 + 0x1e) = 0xffa80000;
    *(undefined4 *)(in_A0 + 0x24) = 0x10000;
    *(undefined4 *)(in_A0 + 0x26) = 0xfffc0000;
LAB_000267c2:
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x10;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
    *in_A0 = 0x36;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x54;
    in_A0[0x67] = 0;
    bVar15 = false;
    if (in_A0[0x67] == 0) {
      uVar2 = alvo_mais_proximo();
      if ((!bVar15) && (unaff_D2w < 0x31)) {
        *(byte *)(extraout_A0_20 + 0x5a) = *(byte *)(extraout_A0_20 + 0x5a) & 0xef;
        *(ushort *)(extraout_A0_20 + 0xe) = *(ushort *)(extraout_A0_20 + 0xe) & 1;
        *(ushort *)(extraout_A0_20 + 0xe) = *(ushort *)(extraout_A0_20 + 0xe) | 0x52;
        *(byte *)(extraout_A0_20 + 0xde) = *(byte *)(extraout_A0_20 + 0xde) & 0xfe;
        *(short *)(extraout_A0_20 + 0xce) = *(short *)(extraout_A0_20 + 0xce) + 1;
        uVar2 = som_poe_na_fila();
        return uVar2;
      }
    }
    else {
      colisao_golpe_b();
      *(undefined4 *)(extraout_A0_21 + 0x2a) = *(undefined4 *)(extraout_A0_21 + 0x24);
      uVar2 = *(uint *)(extraout_A0_21 + 0x26);
      *(uint *)(extraout_A0_21 + 0x1e) = uVar2 + *(int *)(extraout_A0_21 + 0x1e);
      iVar11 = *(int *)(extraout_A0_21 + 0x26) + 0x4000;
      *(int *)(extraout_A0_21 + 0x26) = iVar11;
      if ((-1 < iVar11) && (extraout_A0_21[0x67] = 2, -1 < extraout_A0_21[0x1e])) {
        uVar2 = som_poe_na_fila();
        *(undefined4 *)(extraout_A0_22 + 0x2a) = 0;
        *(undefined4 *)(extraout_A0_22 + 0x1e) = 0;
        *(byte *)(extraout_A0_22 + 0x2d) = *(byte *)(extraout_A0_22 + 0x2d) & 0x7f;
        extraout_A0_22[7] = extraout_A0_22[7] & 1;
        extraout_A0_22[7] = extraout_A0_22[7] | 2;
        *(byte *)((int)extraout_A0_22 + 0x6f) = *(byte *)((int)extraout_A0_22 + 0x6f) & 0xfb;
        *extraout_A0_22 = 2;
        return uVar2;
      }
      if ((*(byte *)((int)extraout_A0_21 + 0x6f) & 0x80) != 0) {
        sVar3 = 5;
        psVar10 = (short *)&DAT_ffffe100;
        psVar7 = extraout_A0_21;
        do {
          if (((((psVar10 != psVar7) && (bVar15 = false, psVar10[0x2e] == 0)) &&
               ((*(byte *)(psVar10 + 0x2c) & 0x80) != 0)) &&
              ((uVar2 = rotina_11B18(), psVar7 = extraout_A0_02, bVar15 &&
               (bVar15 = psVar10 < (short *)(int)extraout_A0_02[0x30],
               psVar10 != (short *)(int)extraout_A0_02[0x30])))) &&
             ((uVar2 = fora_da_tela(), psVar7 = extraout_A0_03, !bVar15 &&
              (uVar2 = rotina_26146(), psVar7 = extraout_A0_04, !bVar15)))) {
            uVar1 = *(uint *)(psVar10 + 0x14);
            uVar2 = uVar1;
            if ((extraout_A0_04[0x20] <= (short)uVar1) &&
               (uVar2 = uVar1 >> 0x10, -1 < (short)(extraout_A0_04[0x20] - (short)(uVar1 >> 0x10))))
            {
              uVar1 = *(uint *)(psVar10 + 0x16);
              uVar2 = uVar1;
              if ((extraout_A0_04[3] <= (short)uVar1) &&
                 (uVar2 = uVar1 >> 0x10, -1 < (short)(extraout_A0_04[3] - (short)(uVar1 >> 0x10))))
              {
                *(byte *)(psVar10 + 0x2c) = *(byte *)(psVar10 + 0x2c) & 0xfe;
                if ((*(byte *)((int)extraout_A0_04 + 0xf) & 1) == 0) {
                  *(byte *)(psVar10 + 0x2c) = *(byte *)(psVar10 + 0x2c) | 1;
                }
                *(byte *)(psVar10 + 0x2c) = *(byte *)(psVar10 + 0x2c) | 4;
                *(byte *)(psVar10 + 0x2c) = *(byte *)(psVar10 + 0x2c) | 0x40;
                psVar10[0x1b] = 0x10;
                psVar10[0xb] = psVar10[0xb] + 8;
                *(undefined1 *)((int)psVar10 + 0x59) = 8;
                if (*extraout_A0_04 == 10) {
                  extraout_A0_04[0xb] = extraout_A0_04[0xb] + 8;
                  *(undefined1 *)((int)extraout_A0_04 + 0x59) = 8;
                }
                uVar2 = som_do_golpe_por_dano();
                psVar10[0x30] = *(short *)(extraout_A0_05 + 0x60);
                psVar10[0x2f] = 0;
                return uVar2;
              }
            }
          }
          psVar10 = psVar10 + 0x80;
          sVar3 = sVar3 + -1;
          if (sVar3 == -1) {
            iVar11 = -0x1480;
            sVar3 = 0xc;
            uVar14 = 0;
            do {
              if ((((*(byte *)(iVar11 + 0x5b) & 0x40) != 0) &&
                  ((*(byte *)(iVar11 + 0x58) & 0x80) != 0)) &&
                 (uVar2 = rotina_11B18(), (bool)uVar14)) {
                uVar5 = *(ushort *)(iVar11 + 0x28);
                uVar2 = (uint)uVar5;
                uVar14 = uVar5 < (ushort)extraout_A0_06[0x15];
                if ((short)uVar5 <= extraout_A0_06[0x15]) {
                  uVar5 = *(ushort *)(iVar11 + 0x2a);
                  uVar2 = (uint)uVar5;
                  uVar14 = uVar5 < (ushort)extraout_A0_06[0x14];
                  if (extraout_A0_06[0x14] <= (short)uVar5) {
                    uVar5 = *(ushort *)(iVar11 + 0x2c);
                    uVar2 = (uint)uVar5;
                    uVar14 = uVar5 < (ushort)extraout_A0_06[0x17];
                    if ((short)uVar5 <= extraout_A0_06[0x17]) {
                      uVar5 = *(ushort *)(iVar11 + 0x2e);
                      uVar2 = (uint)uVar5;
                      uVar14 = uVar5 < (ushort)extraout_A0_06[0x16];
                      if (extraout_A0_06[0x16] <= (short)uVar5) {
                        *(byte *)(iVar11 + 0x5a) = *(byte *)(iVar11 + 0x5a) | 0x20;
                        if (*extraout_A0_06 == 10) {
                          extraout_A0_06[0xb] = extraout_A0_06[0xb] + 6;
                          *(undefined1 *)((int)extraout_A0_06 + 0x59) = 6;
                        }
                        *(short *)(iVar11 + 0x60) = (short)extraout_A0_06;
                        return uVar2;
                      }
                    }
                  }
                }
              }
              iVar11 = iVar11 + 0x80;
              sVar3 = sVar3 + -1;
            } while (sVar3 != -1);
            return uVar2;
          }
        } while( true );
      }
    }
    return uVar2;
  }
  bVar15 = cVar4 == '\x03';
  uVar9 = SUB42((undefined2 *)((int)puVar8 + 1),0);
  if (cVar4 == '\x04') {
    uVar2 = aloca_item();
    in_A0 = extraout_A0_07;
    if (!bVar15) {
      extraout_A0_07[0x38] = uVar9;
      *(byte *)((int)extraout_A0_07 + 0x5b) = *(byte *)((int)extraout_A0_07 + 0x5b) | 1;
      *(short *)((int)puVar8 + 0x71) = (short)extraout_A0_07;
      extraout_A0_07[0x3a] = 0x58;
      *(undefined2 *)((int)puVar8 + 0xd) = 0x58;
      *(undefined *)(puVar8 + 0x10) =
           (&UNK_00026c68)[(short)(ushort)*(byte *)((int)extraout_A0_07 + 0xdf)];
      rotina_26EA8();
      *(byte *)(extraout_A0_08 + 0x6f) = *(byte *)(extraout_A0_08 + 0x6f) & 0xfe;
      extraout_A0_08[0x6a] = 0;
      extraout_A0_08[0x67] = 0;
      extraout_A0_08[0x68] = 0;
      *extraout_A0_08 = 0x24;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 0x4a;
ia0E_ataque_com_arma:
      uVar14 = 0;
      rotina_2577C();
      uVar2 = rotina_2598A();
      if ((*(byte *)((int)extraout_A0_13 + 0x5b) & 1) == 0) {
        extraout_A0_13[0x67] = 0;
        *extraout_A0_13 = 2;
        extraout_A0_13[7] = extraout_A0_13[7] & 1;
        extraout_A0_13[7] = extraout_A0_13[7];
        return uVar2;
      }
      alvo_mais_proximo();
      if ((bool)uVar14) {
        uVar2 = rotina_2332C();
        *(undefined2 *)(extraout_A0_19 + 0xce) = 0;
        *(ushort *)(extraout_A0_19 + 0xe) = *(ushort *)(extraout_A0_19 + 0xe) & 1;
        *(ushort *)(extraout_A0_19 + 0xe) = *(ushort *)(extraout_A0_19 + 0xe) | 0x4a;
        *(undefined2 *)(extraout_A0_19 + 0xd4) = 0x28;
        return uVar2;
      }
      iVar11 = extraout_A0_14;
      puVar13 = (undefined1 *)register0x0000003c;
      if (*(short *)(extraout_A0_14 + 0xce) == 0) goto LAB_00026e26;
      while( true ) {
        register0x0000003c = (BADSPACEBASE *)(puVar13 + -4);
        *(undefined **)(puVar13 + -4) = &UNK_00026e80;
        if (*(short *)(iVar11 + 0xd0) != 0) {
          *(short *)(iVar11 + 0xd0) = *(short *)(iVar11 + 0xd0) + -1;
          *(undefined4 *)(iVar11 + 0x50) = *(undefined4 *)(iVar11 + 0x48);
          *(undefined4 *)(iVar11 + 0x54) = *(undefined4 *)(iVar11 + 0x4c);
          *(undefined4 *)(puVar13 + -8) = 0x26e00;
          uVar2 = rotina_239FE();
          if ((*(byte *)(extraout_A0_15 + 0x89) & 0xe0) == 0) {
            return uVar2;
          }
        }
        *(undefined4 *)(puVar13 + -8) = 0x26e10;
        rotina_23300();
        *(undefined2 *)(extraout_A0_16 + 0xce) = 0;
        *(ushort *)(extraout_A0_16 + 0xe) = *(ushort *)(extraout_A0_16 + 0xe) & 1;
        *(ushort *)(extraout_A0_16 + 0xe) = *(ushort *)(extraout_A0_16 + 0xe) | 0x4a;
        *(undefined2 *)(extraout_A0_16 + 0xd4) = 0x28;
        iVar11 = extraout_A0_16;
LAB_00026e26:
        uVar5 = *(ushort *)(iVar11 + 0xd4) - 1;
        *(ushort *)(iVar11 + 0xd4) = uVar5;
        if (-1 < (int)((uint)uVar5 << 0x10)) break;
        *(undefined2 *)(iVar11 + 0xce) = 0xffff;
        *(ushort *)(iVar11 + 0xe) = *(ushort *)(iVar11 + 0xe) & 1;
        *(ushort *)(iVar11 + 0xe) = *(ushort *)(iVar11 + 0xe) | 0x4c;
        puVar13 = (undefined1 *)register0x0000003c;
      }
      *(undefined4 *)((int)register0x0000003c + -4) = 0x26e30;
      uVar16 = rotina_23774();
      *(int *)(extraout_A0_17 + 0x48) =
           (int)((longlong)uVar16 >> 0x21) + *(int *)(extraout_A0_17 + 0x48);
      *(int *)(extraout_A0_17 + 0x4c) = ((int)uVar16 >> 1) + *(int *)(extraout_A0_17 + 0x4c);
      *(undefined4 *)((int)register0x0000003c + -4) = 0x26e44;
      sVar3 = aleatorio_ate();
      *(ushort *)(extraout_A0_18 + 0xd0) = sVar3 + 0x3cU;
      return (uint)(ushort)(sVar3 + 0x3cU);
    }
LAB_00026410:
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    return uVar2;
  }
  bVar15 = cVar4 == '\x04';
  if (cVar4 == '\x05') {
    uVar2 = aloca_item();
    in_A0 = extraout_A0_09;
    if (!bVar15) {
      extraout_A0_09[0x38] = uVar9;
      *(byte *)((int)extraout_A0_09 + 0x5b) = *(byte *)((int)extraout_A0_09 + 0x5b) | 1;
      *(short *)((int)puVar8 + 0x71) = (short)extraout_A0_09;
      extraout_A0_09[0x3a] = 0x5a;
      *(undefined2 *)((int)puVar8 + 0xd) = 0x5a;
      *(undefined *)(puVar8 + 0x10) =
           (&UNK_00026c5c)[(short)(ushort)*(byte *)((int)extraout_A0_09 + 0xdf)];
      uVar2 = rotina_26EA8();
      in_A0 = extraout_A0_10;
    }
    goto LAB_00026410;
  }
  bVar15 = cVar4 == '\x05';
  if (cVar4 == '\x06') {
    aloca_item();
    in_A0 = extraout_A0_11;
    if (!bVar15) {
      extraout_A0_11[0x38] = uVar9;
      *(byte *)((int)extraout_A0_11 + 0x5b) = *(byte *)((int)extraout_A0_11 + 0x5b) | 1;
      *(short *)((int)puVar8 + 0x71) = (short)extraout_A0_11;
      extraout_A0_11[0x3a] = 0x58;
      *(undefined2 *)((int)puVar8 + 0xd) = 0x58;
      *(undefined *)(puVar8 + 0x10) =
           (&UNK_00026c68)[(short)(ushort)*(byte *)((int)extraout_A0_11 + 0xdf)];
      rotina_26EA8();
      *(byte *)(extraout_A0_12 + 0x6f) = *(byte *)(extraout_A0_12 + 0x6f) & 0xfe;
      *(byte *)(extraout_A0_12 + 5) = *(byte *)(extraout_A0_12 + 5) & 0x7f;
      *(undefined4 *)(extraout_A0_12 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_12 + 0x26) = 0;
      *(undefined4 *)(extraout_A0_12 + 0x1e) = 0xff000000;
      *(int *)(extraout_A0_12 + 3) = *(int *)(extraout_A0_12 + 3) + -0x1000000;
      *(byte *)(extraout_A0_12 + 0x2c) = *(byte *)(extraout_A0_12 + 0x2c) & 0x7f;
      *extraout_A0_12 = 0x2c;
      extraout_A0_12[7] = extraout_A0_12[7] & 1;
      extraout_A0_12[7] = extraout_A0_12[7] | 0x5c;
      som_poe_na_fila();
      rotina_2577C();
      rotina_2598A();
      *(undefined4 *)(extraout_A0_29 + 0x50) = *(undefined4 *)(extraout_A0_29 + 0x48);
      uVar2 = *(uint *)(extraout_A0_29 + 0x4c);
      *(int *)(extraout_A0_29 + 0x3c) = uVar2 + *(int *)(extraout_A0_29 + 0x3c);
      iVar11 = *(int *)(extraout_A0_29 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_29 + 0x4c) = iVar11;
      if ((iVar11 < 0) || (uVar2 = colisao_golpe_b(), *(int *)(extraout_A0_30 + 0x3c) < 0)) {
        return uVar2;
      }
      *(undefined4 *)(extraout_A0_30 + 0x54) = 0;
      *(undefined4 *)(extraout_A0_30 + 0x3c) = 0;
      *(undefined4 *)(extraout_A0_30 + 0x38) = 0;
      som_poe_na_fila();
      *(byte *)(extraout_A0_31 + 0x2c) = *(byte *)(extraout_A0_31 + 0x2c) | 0x80;
      *extraout_A0_31 = 0x24;
      goto ia0E_ataque_com_arma;
    }
  }
  else {
    if (cVar4 == '\a') {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) | 0x80;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x10;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *in_A0 = 0x28;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      bVar15 = false;
      if ((-1 < (short)(in_A0[0x20] - _DAT_fffff710)) &&
         ((uVar2 = alvo_mais_proximo(), bVar15 || (0x40 < unaff_D2w)))) {
        return uVar2;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0_25 + 0x5a) = *(byte *)(extraout_A0_25 + 0x5a) & 0xef;
      alvo_mais_proximo();
      extraout_A0_26[7] = extraout_A0_26[7] & 0xfffe;
      extraout_A0_26[7] = extraout_D1w & 1 | extraout_A0_26[7];
      *(byte *)(extraout_A0_26 + 5) = *(byte *)(extraout_A0_26 + 5) & 0x7f;
      *(undefined4 *)(extraout_A0_26 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_26 + 0x26) = 0;
      *extraout_A0_26 = 0x2a;
      goto ia0E_salto;
    }
    if (cVar4 != '\b') {
      if (cVar4 == '\t') {
        *(undefined4 *)(in_A0 + 0x1e) = 0xffd00000;
        *(undefined4 *)(in_A0 + 0x24) = 0x10000;
        *(undefined4 *)(in_A0 + 0x26) = 0xfffb0000;
        goto LAB_000267c2;
      }
      if (cVar4 == '\n') {
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
        *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) | 1;
        uVar2 = (uint)uRamffffed40;
        if ((uRamffffed40 < 0xffb0) || (0xffc7 < uRamffffed40)) {
          in_A0[0x67] = uVar5;
          return uVar2;
        }
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
        *in_A0 = 0x38;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 0x54;
        DAT_00ff8816 = DAT_00ff8816 + '\x01';
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xf7;
        *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
        in_A0[0x67] = 0;
        if (in_A0[0x67] == 0) {
          if ((0x8f < (ushort)(in_A0[0x20] - _DAT_fffff710)) ||
             ((ushort)(in_A0[0x20] - _DAT_fffff710) < 0x58)) {
            uVar5 = (ushort)((uint)in_A0 >> 0x10);
            uVar2 = iRamffffed02 -
                    (CONCAT22(uVar5,((ushort)((short)in_A0 + 0x1f00U) >> 4) + 8) << 0x10 |
                    (uint)uVar5);
            *(uint *)(in_A0 + 1) = uVar2;
            *(undefined4 *)(in_A0 + 3) = uRamffffed06;
            uVar2 = (uint)(ushort)(_DAT_fffff710 + (short)(uVar2 >> 0x10)) << 0x10 | uVar2 & 0xffff;
            *(uint *)(in_A0 + 0x20) = uVar2;
            *(undefined4 *)(in_A0 + 0x22) = *(undefined4 *)(in_A0 + 3);
            in_A0[0x22] = in_A0[0x22] + -0x10;
            return uVar2;
          }
          DAT_00ff8816 = DAT_00ff8816 + -1;
          in_A0[0x67] = in_A0[0x67] + 1;
          *(undefined4 *)(in_A0 + 0x26) = 0xfffa0000;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 4;
          som_poe_na_fila();
          in_A0 = extraout_A0_23;
        }
        *(undefined4 *)(in_A0 + 0x2a) = 0xa000;
        uVar2 = *(uint *)(in_A0 + 0x26);
        *(uint *)(in_A0 + 0x1e) = uVar2 + *(int *)(in_A0 + 0x1e);
        iVar11 = *(int *)(in_A0 + 0x26) + 0x4000;
        *(int *)(in_A0 + 0x26) = iVar11;
        if ((-1 < iVar11) &&
           (*(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 8, -1 < (short)in_A0[0x1e])) {
          uVar2 = som_poe_na_fila();
          *(undefined4 *)(extraout_A0_24 + 0x2a) = 0;
          *(undefined4 *)(extraout_A0_24 + 0x1e) = 0;
          *(byte *)(extraout_A0_24 + 0x2d) = *(byte *)(extraout_A0_24 + 0x2d) & 0x7f;
          *(byte *)(extraout_A0_24 + 0x6f) = *(byte *)(extraout_A0_24 + 0x6f) & 0xfe;
          *(byte *)((int)extraout_A0_24 + 0x6f) = *(byte *)((int)extraout_A0_24 + 0x6f) & 0xfb;
          *(byte *)(extraout_A0_24 + 0x2c) = *(byte *)(extraout_A0_24 + 0x2c) | 0x80;
          extraout_A0_24[7] = extraout_A0_24[7] & 1;
          extraout_A0_24[7] = extraout_A0_24[7] | 2;
          *extraout_A0_24 = 2;
          return uVar2;
        }
        return uVar2;
      }
      if ((char)(cVar4 + -0xb) == '\0') {
        in_A0[0x22] = 0x120;
        in_A0[3] = 0x120;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
        *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 2;
        *in_A0 = 0x3c;
        if ((ushort)in_A0[0x22] < 0xd8) {
          *(undefined4 *)(in_A0 + 0x2a) = 0;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7];
          *in_A0 = 2;
          *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
          *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0x7f;
          *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
          return (uint)CONCAT11(uVar14,cVar4 + -0xb);
        }
        *(undefined4 *)(in_A0 + 0x2a) = 0xffff0000;
        bVar15 = false;
        sVar3 = alvo_mais_proximo();
        if (bVar15) {
          *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
          uVar5 = *(short *)(extraout_A0 + 0x40) - _DAT_fffff710;
          if (((int)((uint)uVar5 << 0x10) < 0) || (uVar5 < 0xa0)) {
            *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
          }
          return (int)sVar3;
        }
        *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
        if (*(ushort *)(extraout_A0 + 0x40) <= *(ushort *)((int)puVar8 + 0x41)) {
          *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
        }
        return (int)sVar3;
      }
      uVar2 = (uint)CONCAT11(uVar14,cVar4 + -0xc);
      if ((char)(cVar4 + -0xc) == '\0') {
        *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
        *in_A0 = 0x16;
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        goto estado_espera_jogador;
      }
      goto LAB_00026410;
    }
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
  *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
  *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
  *in_A0 = 0x2a;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 4;
  som_poe_na_fila();
ia0E_salto:
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_27 + 0x50) = *(undefined4 *)(extraout_A0_27 + 0x48);
  uVar2 = *(uint *)(extraout_A0_27 + 0x4c);
  *(int *)(extraout_A0_27 + 0x3c) = uVar2 + *(int *)(extraout_A0_27 + 0x3c);
  iVar11 = *(int *)(extraout_A0_27 + 0x4c) + 0x4000;
  *(int *)(extraout_A0_27 + 0x4c) = iVar11;
  if ((-1 < iVar11) && (-1 < *(int *)(extraout_A0_27 + 0x3c))) {
    *(undefined4 *)(extraout_A0_27 + 0x54) = 0;
    *(undefined4 *)(extraout_A0_27 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0_27 + 0x38) = 0;
    *(byte *)(extraout_A0_27 + 0xde) = *(byte *)(extraout_A0_27 + 0xde) & 0xfe;
    *(byte *)(extraout_A0_27 + 0x5b) = *(byte *)(extraout_A0_27 + 0x5b) | 0x20;
    uVar2 = som_poe_na_fila();
    *extraout_A0_28 = 2;
    extraout_A0_28[7] = extraout_A0_28[7] & 1;
    extraout_A0_28[7] = extraout_A0_28[7];
    return uVar2;
  }
  return uVar2;
}

/* 0x26850 ia0E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_decide_e_anda(void)

{
  byte bVar5;
  undefined2 uVar2;
  ushort uVar3;
  undefined4 uVar1;
  short sVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *puVar7;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  undefined2 *in_A0;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  undefined2 *extraout_A0_16;
  int extraout_A0_17;
  undefined2 *extraout_A0_18;
  undefined2 *extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  undefined2 *extraout_A0_22;
  int extraout_A0_23;
  undefined2 *extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int unaff_A2;
  int unaff_A3;
  undefined1 *puVar8;
  undefined1 uVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar9 = (ushort)in_A0[6] < 0xe;
  if ((in_A0[6] == 0xe) && ((*(byte *)((int)in_A0 + 0x5b) & 1) != 0)) {
    *in_A0 = 0x24;
    uVar9 = 0;
    rotina_2577C();
    rotina_2598A();
    if ((*(byte *)((int)extraout_A0_24 + 0x5b) & 1) == 0) {
      extraout_A0_24[0x67] = 0;
      *extraout_A0_24 = 2;
      extraout_A0_24[7] = extraout_A0_24[7] & 1;
      extraout_A0_24[7] = extraout_A0_24[7];
      return;
    }
    alvo_mais_proximo();
    if (!(bool)uVar9) {
      iVar6 = extraout_A0_25;
      puVar8 = (undefined1 *)register0x0000003c;
      if (*(short *)(extraout_A0_25 + 0xce) == 0) goto LAB_00026e26;
      while( true ) {
        register0x0000003c = (BADSPACEBASE *)(puVar8 + -4);
        *(undefined **)(puVar8 + -4) = &UNK_00026e80;
        if (*(short *)(iVar6 + 0xd0) != 0) {
          *(short *)(iVar6 + 0xd0) = *(short *)(iVar6 + 0xd0) + -1;
          *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)(iVar6 + 0x48);
          *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x4c);
          *(undefined4 *)(puVar8 + -8) = 0x26e00;
          rotina_239FE();
          if ((*(byte *)(extraout_A0_26 + 0x89) & 0xe0) == 0) {
            return;
          }
        }
        *(undefined4 *)(puVar8 + -8) = 0x26e10;
        rotina_23300();
        *(undefined2 *)(extraout_A0_27 + 0xce) = 0;
        *(ushort *)(extraout_A0_27 + 0xe) = *(ushort *)(extraout_A0_27 + 0xe) & 1;
        *(ushort *)(extraout_A0_27 + 0xe) = *(ushort *)(extraout_A0_27 + 0xe) | 0x4a;
        *(undefined2 *)(extraout_A0_27 + 0xd4) = 0x28;
        iVar6 = extraout_A0_27;
LAB_00026e26:
        sVar4 = *(short *)(iVar6 + 0xd4) + -1;
        *(short *)(iVar6 + 0xd4) = sVar4;
        if (-1 < sVar4) break;
        *(undefined2 *)(iVar6 + 0xce) = 0xffff;
        *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 1;
        *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) | 0x4c;
        puVar8 = (undefined1 *)register0x0000003c;
      }
      *(undefined4 *)((int)register0x0000003c + -4) = 0x26e30;
      uVar12 = rotina_23774();
      *(int *)(extraout_A0_28 + 0x48) =
           (int)((longlong)uVar12 >> 0x21) + *(int *)(extraout_A0_28 + 0x48);
      *(int *)(extraout_A0_28 + 0x4c) = ((int)uVar12 >> 1) + *(int *)(extraout_A0_28 + 0x4c);
      *(undefined4 *)((int)register0x0000003c + -4) = 0x26e44;
      sVar4 = aleatorio_ate();
      *(short *)(extraout_A0_29 + 0xd0) = sVar4 + 0x3c;
      return;
    }
    rotina_2332C();
    *(undefined2 *)(extraout_A0_30 + 0xce) = 0;
    *(ushort *)(extraout_A0_30 + 0xe) = *(ushort *)(extraout_A0_30 + 0xe) & 1;
    *(ushort *)(extraout_A0_30 + 0xe) = *(ushort *)(extraout_A0_30 + 0xe) | 0x4a;
    *(undefined2 *)(extraout_A0_30 + 0xd4) = 0x28;
    return;
  }
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar9) {
    uVar3 = rotina_232AE();
    iVar6 = extraout_A0_10;
    if (uVar3 < 0x18) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar6 = extraout_A0_11;
    }
                    /* WARNING: Could not recover jumptable at 0x0002689e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_000268a0 + (short)(*(short *)(iVar6 + 0xce) * 2)) +
              (int)(&UNK_000268a0 + (short)(*(short *)(iVar6 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)uVar9) {
    if (*(short *)(extraout_A0_12 + 0xd0) != 1) {
      iVar6 = extraout_A0_12;
      if (*(short *)(extraout_A0_12 + 0xce) == 0) goto LAB_00026904;
      if (*(short *)(extraout_A0_12 + 0xce) == 1) goto LAB_00026998;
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
    puVar7 = extraout_A0;
    if (0x9f < bVar5) {
      extraout_A0[0x67] = 1;
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar1);
      uVar2 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar2;
      uVar1 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar1);
      iVar6 = extraout_A0_05;
      goto LAB_00023b12;
    }
  }
  else {
    rotina_232AE();
    *(undefined2 *)(extraout_A0_13 + 0xd0) = 2;
    bVar10 = false;
    sVar4 = direcao_mantendo_distancia();
    iVar6 = extraout_A0_14;
    if ((bVar10) || (sVar4 < 0)) {
LAB_00026904:
      *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 1;
      *(undefined2 *)(iVar6 + 0xe) = *(undefined2 *)(iVar6 + 0xe);
    }
    else {
      *(short *)(extraout_A0_14 + 0xd2) = sVar4;
      *(undefined2 *)(extraout_A0_14 + 0xd6) = 0xc;
LAB_00026998:
      unaff_D3w = 2;
      anda_na_direcao();
      iVar6 = extraout_A0_15;
    }
    sVar4 = *(short *)(iVar6 + 0xd0);
    bVar10 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(iVar6 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
    if ((*(byte *)(iVar6 + 0x89) & 0x40) != 0) {
      *(undefined2 *)(iVar6 + 0xce) = 0xc;
      *(undefined2 *)(iVar6 + 0xd6) = 8;
      *(undefined2 *)(iVar6 + 0xd2) = 0;
      sVar4 = aleatorio_ate();
      *(short *)(extraout_A0_23 + 0xd0) = sVar4 + 0x19;
      return;
    }
    rotina_23E52();
    puVar7 = extraout_A0_16;
    if (bVar10) goto LAB_00026c18;
    bVar11 = false;
    if ((*(byte *)((int)extraout_A0_16 + 0x5b) & 1) == 0) {
      rotina_23D26();
      bVar11 = false;
      if (bVar10) {
        if (*(short *)(extraout_A0_17 + 0xc) == 0xe) {
          bVar11 = *(ushort *)(unaff_A3 + 0xc) < 0x58;
          if (*(ushort *)(unaff_A3 + 0xc) == 0x58) goto LAB_00026c12;
        }
        else {
          bVar11 = *(ushort *)(unaff_A3 + 0xc) < 0x5a;
          if (*(ushort *)(unaff_A3 + 0xc) == 0x5a) {
LAB_00026c12:
            rotina_23D86();
            puVar7 = extraout_A0_22;
LAB_00026c18:
            puVar7[0x67] = 0;
            puVar7[0x68] = 0;
            *puVar7 = 0x3a;
            puVar7[7] = puVar7[7] & 1;
            puVar7[7] = puVar7[7] | 0x1c;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0x7f;
            return;
          }
        }
      }
    }
    sVar4 = alvo_vulneravel_mais_proximo();
    puVar7 = extraout_A0_18;
    if (!bVar11) {
      if (sVar4 < 0xa1) {
        if (sVar4 < 0x79) {
          bVar10 = unaff_D3w < 7;
          if (7 < unaff_D3w) {
LAB_00026b6e:
            sorteia_tatica();
            return;
          }
          sVar4 = fora_da_tela();
          puVar7 = extraout_A0_19;
          if (!bVar10) {
            if ((*(byte *)(unaff_A2 + 0x58) & 0x80) != 0) {
              if (((extraout_A0_19[6] == 0x10) || ((_DAT_fffff608 & 2) != 0)) || (sVar4 < 0x61)) {
                if (((*(byte *)((int)extraout_A0_19 + 0x5b) & 1) != 0) && (unaff_D2w < 0x4b)) {
LAB_00026bc8:
                  extraout_A0_19[0x67] = 7;
                  extraout_A0_19[0x68] = 0;
                  *extraout_A0_19 = 0x20;
                  extraout_A0_19[7] = extraout_A0_19[7] & 1;
                  extraout_A0_19[7] = extraout_A0_19[7] | 0x4e;
                  som_poe_na_fila();
                  return;
                }
                if (unaff_D2w < 0x33) {
                  if (extraout_A0_19[6] != 0xe) {
                    if ((*(byte *)((int)extraout_A0_19 + 0x5b) & 1) != 0) goto LAB_00026bc8;
                    if ((4 < *(byte *)((int)extraout_A0_19 + 0xdf)) &&
                       (*(short *)(unaff_A2 + 0x3c) != 0)) {
                      extraout_A0_19[0x67] = 10;
                      uVar1 = aleatorio_mais_menos();
                      *(ushort *)(extraout_A0_21 + 0xd0) =
                           (ushort)(CONCAT31((int3)((uint)uVar1 >> 8),
                                             *(char *)(extraout_A0_21 + 0xfc) + (char)uVar1) >> 1) &
                           0x7fff;
                      return;
                    }
                  }
                  extraout_A0_19[0x67] = 8;
                  uVar1 = aleatorio_mais_menos();
                  *(short *)(extraout_A0_20 + 0xd0) =
                       (short)CONCAT31((int3)((uint)uVar1 >> 8),
                                       *(char *)(extraout_A0_20 + 0xfc) + (char)uVar1);
                  return;
                }
              }
              else if (unaff_D3w < 8) {
                extraout_A0_19[0x67] = 0;
                extraout_A0_19[7] = extraout_A0_19[7] & 1;
                extraout_A0_19[7] = extraout_A0_19[7] | 0x50;
                *extraout_A0_19 = 0x2e;
                return;
              }
            }
            goto LAB_00026b6e;
          }
        }
        puVar7[0x67] = 4;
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
        iVar6 = extraout_A0_08;
      }
      else {
        extraout_A0_18[0x67] = 6;
        extraout_A0_18[0x6b] = 0x18;
        extraout_A0_18[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        *(short *)(extraout_A0_09 + 0xd4) = sVar4 + -1;
        iVar6 = extraout_A0_09;
      }
      goto LAB_00023b12;
    }
  }
  puVar7[0x67] = 0;
  uVar1 = aleatorio_mais_menos();
  *(short *)(extraout_A0_02 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar1);
  iVar6 = extraout_A0_02;
LAB_00023b12:
  if (*(short *)(iVar6 + 0xc) == 0x36) {
    *(short *)(iVar6 + 0xd6) = *(short *)(iVar6 + 0xae) + *(short *)(iVar6 + 0xd6);
  }
  return;
}

/* 0x26C74 ia0E_cambalhota_de_ataque */
void ia0E_cambalhota_de_ataque(void)

{
  short sVar1;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  int extraout_A0_02;
  short *psVar2;
  short *extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  short *extraout_A0_07;
  undefined2 *extraout_A0_08;
  short *psVar3;
  int iVar4;
  undefined1 uVar5;
  bool bVar6;
  
  rotina_2577C();
  iVar4 = extraout_A0_04;
  if (*(short *)(extraout_A0_04 + 0xce) == 0) {
    if ((*(byte *)(extraout_A0_04 + 0x1e) & 1) == 0) {
      return;
    }
    *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) & 1;
    *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) | 0x52;
    som_poe_na_fila();
    *(undefined2 *)(extraout_A0_05 + 0x8c) = 2;
    *(undefined4 *)(extraout_A0_05 + 0x4c) = 0xfffb0000;
    som_poe_na_fila();
    *(short *)(extraout_A0_06 + 0xce) = *(short *)(extraout_A0_06 + 0xce) + 1;
    iVar4 = extraout_A0_06;
  }
  if (*(char *)(iVar4 + 0x59) != '\0') {
    *(char *)(iVar4 + 0x59) = *(char *)(iVar4 + 0x59) + -1;
    return;
  }
  colisao_golpe_b();
  if ((*(byte *)((int)extraout_A0_07 + 0xf) & 1) == 0) {
    extraout_A0_07[0x28] = extraout_A0_07[0x28] - extraout_A0_07[0x46];
  }
  else {
    extraout_A0_07[0x28] = extraout_A0_07[0x46] + extraout_A0_07[0x28];
  }
  *(int *)(extraout_A0_07 + 0x1e) =
       *(int *)(extraout_A0_07 + 0x26) + *(int *)(extraout_A0_07 + 0x1e);
  iVar4 = *(int *)(extraout_A0_07 + 0x26) + 0x4000;
  *(int *)(extraout_A0_07 + 0x26) = iVar4;
  if (-1 < iVar4) {
    if (((*(byte *)((int)extraout_A0_07 + 0x89) & 0x10) != 0) && (-1 < extraout_A0_07[0x1e])) {
      if ((ushort)extraout_A0_07[0x1e] < 0x81) {
        return;
      }
      *(undefined1 *)((int)extraout_A0_07 + 0x89) = 0;
      extraout_A0_07[0x45] = 0;
      *(undefined1 *)(extraout_A0_07 + 0x36) = 0;
      DAT_fffff55c = DAT_fffff55c + -1;
      *extraout_A0_07 = 0;
      *(undefined1 *)(extraout_A0_07 + 0xf) = 0;
      *(undefined1 *)(extraout_A0_07 + 0x2c) = 0;
      extraout_A0_07[0x2f] = 0;
      extraout_A0_07[0x30] = 0;
      return;
    }
    bVar6 = false;
    if (-1 < extraout_A0_07[0x1e]) {
      rotina_2447C();
      if (bVar6) {
        return;
      }
      som_poe_na_fila();
      *(undefined4 *)(extraout_A0_08 + 0x1e) = 0;
      extraout_A0_08[7] = extraout_A0_08[7] & 1;
      extraout_A0_08[7] = extraout_A0_08[7] | 2;
      *(byte *)((int)extraout_A0_08 + 0x6f) = *(byte *)((int)extraout_A0_08 + 0x6f) & 0xfb;
      *extraout_A0_08 = 2;
      return;
    }
  }
  if ((*(byte *)((int)extraout_A0_07 + 0x6f) & 0x80) == 0) {
    return;
  }
  sVar1 = 5;
  psVar3 = (short *)&DAT_ffffe100;
  psVar2 = extraout_A0_07;
  do {
    if ((((psVar3 != psVar2) && (bVar6 = false, psVar3[0x2e] == 0)) &&
        ((*(byte *)(psVar3 + 0x2c) & 0x80) != 0)) &&
       (((rotina_11B18(), psVar2 = extraout_A0, bVar6 &&
         (bVar6 = psVar3 < (short *)(int)extraout_A0[0x30],
         psVar3 != (short *)(int)extraout_A0[0x30])) &&
        ((fora_da_tela(), psVar2 = extraout_A0_00, !bVar6 &&
         (rotina_26146(), psVar2 = extraout_A0_01, !bVar6)))))) {
      if ((extraout_A0_01[0x20] <= (short)*(undefined4 *)(psVar3 + 0x14)) &&
         (-1 < (short)(extraout_A0_01[0x20] - (short)((uint)*(undefined4 *)(psVar3 + 0x14) >> 0x10))
         )) {
        if ((extraout_A0_01[3] <= (short)*(undefined4 *)(psVar3 + 0x16)) &&
           (-1 < (short)(extraout_A0_01[3] - (short)((uint)*(undefined4 *)(psVar3 + 0x16) >> 0x10)))
           ) {
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) & 0xfe;
          if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
            *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 1;
          }
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 4;
          *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 0x40;
          psVar3[0x1b] = 0x10;
          psVar3[0xb] = psVar3[0xb] + 8;
          *(undefined1 *)((int)psVar3 + 0x59) = 8;
          if (*extraout_A0_01 == 10) {
            extraout_A0_01[0xb] = extraout_A0_01[0xb] + 8;
            *(undefined1 *)((int)extraout_A0_01 + 0x59) = 8;
          }
          som_do_golpe_por_dano();
          psVar3[0x30] = *(short *)(extraout_A0_02 + 0x60);
          psVar3[0x2f] = 0;
          return;
        }
      }
    }
    psVar3 = psVar3 + 0x80;
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) {
      iVar4 = -0x1480;
      sVar1 = 0xc;
      uVar5 = 0;
      while ((((((*(byte *)(iVar4 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar4 + 0x58) & 0x80) == 0))
               || (rotina_11B18(), !(bool)uVar5)) ||
              ((uVar5 = *(ushort *)(iVar4 + 0x28) < (ushort)extraout_A0_03[0x15],
               extraout_A0_03[0x15] < (short)*(ushort *)(iVar4 + 0x28) ||
               (uVar5 = *(ushort *)(iVar4 + 0x2a) < (ushort)extraout_A0_03[0x14],
               (short)*(ushort *)(iVar4 + 0x2a) < extraout_A0_03[0x14])))) ||
             ((uVar5 = *(ushort *)(iVar4 + 0x2c) < (ushort)extraout_A0_03[0x17],
              extraout_A0_03[0x17] < (short)*(ushort *)(iVar4 + 0x2c) ||
              (uVar5 = *(ushort *)(iVar4 + 0x2e) < (ushort)extraout_A0_03[0x16],
              (short)*(ushort *)(iVar4 + 0x2e) < extraout_A0_03[0x16]))))) {
        iVar4 = iVar4 + 0x80;
        sVar1 = sVar1 + -1;
        if (sVar1 == -1) {
          return;
        }
      }
      *(byte *)(iVar4 + 0x5a) = *(byte *)(iVar4 + 0x5a) | 0x20;
      if (*extraout_A0_03 == 10) {
        extraout_A0_03[0xb] = extraout_A0_03[0xb] + 6;
        *(undefined1 *)((int)extraout_A0_03 + 0x59) = 6;
      }
      *(short *)(iVar4 + 0x60) = (short)extraout_A0_03;
      return;
    }
  } while( true );
}

/* 0x26DBC ia0E_ataque_com_arma */
void ia0E_ataque_com_arma(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined1 *puVar3;
  undefined1 in_CF;
  undefined8 uVar4;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) == 0) {
    extraout_A0[0x67] = 0;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    return;
  }
  alvo_mais_proximo();
  if (!(bool)in_CF) {
    iVar2 = extraout_A0_00;
    puVar3 = (undefined1 *)register0x0000003c;
    if (*(short *)(extraout_A0_00 + 0xce) == 0) goto LAB_00026e26;
    while( true ) {
      register0x0000003c = (BADSPACEBASE *)(puVar3 + -4);
      *(undefined **)(puVar3 + -4) = &UNK_00026e80;
      if (*(short *)(iVar2 + 0xd0) != 0) {
        *(short *)(iVar2 + 0xd0) = *(short *)(iVar2 + 0xd0) + -1;
        *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
        *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
        *(undefined4 *)(puVar3 + -8) = 0x26e00;
        rotina_239FE();
        if ((*(byte *)(extraout_A0_01 + 0x89) & 0xe0) == 0) {
          return;
        }
      }
      *(undefined4 *)(puVar3 + -8) = 0x26e10;
      rotina_23300();
      *(undefined2 *)(extraout_A0_02 + 0xce) = 0;
      *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 1;
      *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) | 0x4a;
      *(undefined2 *)(extraout_A0_02 + 0xd4) = 0x28;
      iVar2 = extraout_A0_02;
LAB_00026e26:
      sVar1 = *(short *)(iVar2 + 0xd4) + -1;
      *(short *)(iVar2 + 0xd4) = sVar1;
      if (-1 < sVar1) break;
      *(undefined2 *)(iVar2 + 0xce) = 0xffff;
      *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
      *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 0x4c;
      puVar3 = (undefined1 *)register0x0000003c;
    }
    *(undefined4 *)((int)register0x0000003c + -4) = 0x26e30;
    uVar4 = rotina_23774();
    *(int *)(extraout_A0_03 + 0x48) =
         (int)((longlong)uVar4 >> 0x21) + *(int *)(extraout_A0_03 + 0x48);
    *(int *)(extraout_A0_03 + 0x4c) = ((int)uVar4 >> 1) + *(int *)(extraout_A0_03 + 0x4c);
    *(undefined4 *)((int)register0x0000003c + -4) = 0x26e44;
    sVar1 = aleatorio_ate();
    *(short *)(extraout_A0_04 + 0xd0) = sVar1 + 0x3c;
    return;
  }
  rotina_2332C();
  *(undefined2 *)(extraout_A0_05 + 0xce) = 0;
  *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) & 1;
  *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) | 0x4a;
  *(undefined2 *)(extraout_A0_05 + 0xd4) = 0x28;
  return;
}

/* 0x26EA8 rotina_26EA8 */
void rotina_26EA8(void)

{
  int in_A0;
  int extraout_A0;
  int unaff_A2;
  
  *(byte *)(unaff_A2 + 0x1f) = *(byte *)(unaff_A2 + 0x1f) | 0x80;
  *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  rotina_11F68();
  *(byte *)(unaff_A2 + 0x5b) = *(byte *)(unaff_A2 + 0x5b) | 2;
  *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 1;
  *(byte *)(unaff_A2 + 0x5b) = *(byte *)(unaff_A2 + 0x5b) | 1;
  *(undefined2 *)(extraout_A0 + 0x74) = *(undefined2 *)(unaff_A2 + 0xc);
  *(undefined2 *)(unaff_A2 + 0x6a) = 3;
  *(undefined2 *)(unaff_A2 + 0x34) = 0x18;
  return;
}

/* 0x26EE6 ia0E_deitado_esperando */
void ia0E_deitado_esperando(void)

{
  short sVar1;
  ushort unaff_D2w;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  bool bVar2;
  
  if (in_A0[0x67] != 0) {
    bVar2 = (ushort)in_A0[0x20] < 0x40;
    if (0x3f < (short)in_A0[0x20]) {
      alvo_mais_proximo();
      if (bVar2) {
        return;
      }
      in_A0 = extraout_A0;
      if (0x60 < unaff_D2w) {
        return;
      }
    }
    in_A0[0x67] = 0;
  }
  sVar1 = in_A0[0x68] + -1;
  in_A0[0x68] = sVar1;
  if (sVar1 == 0) {
    in_A0[0x68] = 0x14;
    *in_A0 = 0x18;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x1a;
  }
  return;
}

/* 0x26F2C ia0E_levanta_da_espera */
void ia0E_levanta_da_espera(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 2)) {
      extraout_A0[0x22] = extraout_A0[0x22] + 0x10;
      extraout_A0[3] = extraout_A0[3] + 0x10;
    }
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  return;
}

/* 0x26F7E ia0E_empurrado */
void ia0E_empurrado(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(short *)(*(short *)(in_A0 + 0x60) + 0xc) == 0x16) &&
     ((*(byte *)(*(short *)(in_A0 + 0x60) + 0x58) & 0x20) != 0)) {
    return;
  }
  rotina_23C4E();
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x14;
  *extraout_A0 = 10;
  extraout_A0[0x46] = 2;
  *(undefined4 *)(extraout_A0 + 0x26) = 0xfffe0000;
  *(int *)(extraout_A0 + 0x20) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x20);
  *(undefined4 *)(extraout_A0 + 0x1c) = 0;
  return;
}

/* 0x26FC8 ia0E_cai_em_pe */
void ia0E_cai_em_pe(void)

{
  undefined2 uVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  colisao_golpe_b();
  if (*(int *)(extraout_A0 + 0x3c) < 0) {
    *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x4000;
    uVar1 = 0xfffd;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      uVar1 = 3;
    }
    *(undefined2 *)(extraout_A0 + 0x50) = uVar1;
    *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
    return;
  }
  som_poe_na_fila();
  extraout_A0_00[0x28] = extraout_A0_00[0x1c];
  extraout_A0_00[0x1c] = 0;
  *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0x80;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  *extraout_A0_00 = 2;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7];
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
  return;
}

/* 0x27036 ia0E_entra_pela_porta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_entra_pela_porta(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int in_A0;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  bool bVar1;
  
  bVar1 = false;
  if (*(short *)(in_A0 + 0xce) == 0) {
    fora_da_tela();
    if ((!bVar1) && (0x120 < (ushort)(*(short *)(extraout_A0_01 + 0x40) - _DAT_fffff710))) {
      return;
    }
    *(short *)(extraout_A0_01 + 0xce) = *(short *)(extraout_A0_01 + 0xce) + 1;
    rotina_2332C();
    in_A0 = extraout_A0_02;
  }
  bVar1 = *(short *)(in_A0 + 0xce) == 0;
  if (*(short *)(in_A0 + 0xce) == 1) {
    rotina_24DEE();
    if (!bVar1) {
      *(short *)(extraout_A0_03 + 0xce) = *(short *)(extraout_A0_03 + 0xce) + 1;
    }
    return;
  }
  *(undefined2 *)(in_A0 + 0x54) = 1;
  bVar1 = false;
  rotina_2209C();
  if (bVar1) {
    *(byte *)(extraout_A0 + 10) = *(byte *)(extraout_A0 + 10) & 0xdf;
    DAT_fffff574 = DAT_fffff574 & 0x7f;
    *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0x7f;
    *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x80;
    *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
    alvo_vulneravel_mais_proximo();
    rotina_23300();
    *extraout_A0_00 = 2;
  }
  return;
}

/* 0x2707A ia0E_operario_espera */
void ia0E_operario_espera(void)

{
  ushort unaff_D2w;
  short sVar1;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  int extraout_A0_02;
  short *psVar2;
  short *extraout_A0_03;
  int in_A0;
  int extraout_A0_04;
  short *extraout_A0_05;
  undefined2 *extraout_A0_06;
  short *psVar3;
  int iVar4;
  undefined1 uVar5;
  bool bVar6;
  
  bVar6 = false;
  if (*(short *)(in_A0 + 0xce) == 0) {
    alvo_mais_proximo();
    if ((!bVar6) && (unaff_D2w < 0x31)) {
      *(byte *)(extraout_A0_04 + 0x5a) = *(byte *)(extraout_A0_04 + 0x5a) & 0xef;
      *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) & 1;
      *(ushort *)(extraout_A0_04 + 0xe) = *(ushort *)(extraout_A0_04 + 0xe) | 0x52;
      *(byte *)(extraout_A0_04 + 0xde) = *(byte *)(extraout_A0_04 + 0xde) & 0xfe;
      *(short *)(extraout_A0_04 + 0xce) = *(short *)(extraout_A0_04 + 0xce) + 1;
      som_poe_na_fila();
      return;
    }
  }
  else {
    colisao_golpe_b();
    *(undefined4 *)(extraout_A0_05 + 0x2a) = *(undefined4 *)(extraout_A0_05 + 0x24);
    *(int *)(extraout_A0_05 + 0x1e) =
         *(int *)(extraout_A0_05 + 0x26) + *(int *)(extraout_A0_05 + 0x1e);
    iVar4 = *(int *)(extraout_A0_05 + 0x26) + 0x4000;
    *(int *)(extraout_A0_05 + 0x26) = iVar4;
    if ((-1 < iVar4) && (extraout_A0_05[0x67] = 2, -1 < extraout_A0_05[0x1e])) {
      som_poe_na_fila();
      *(undefined4 *)(extraout_A0_06 + 0x2a) = 0;
      *(undefined4 *)(extraout_A0_06 + 0x1e) = 0;
      *(byte *)(extraout_A0_06 + 0x2d) = *(byte *)(extraout_A0_06 + 0x2d) & 0x7f;
      extraout_A0_06[7] = extraout_A0_06[7] & 1;
      extraout_A0_06[7] = extraout_A0_06[7] | 2;
      *(byte *)((int)extraout_A0_06 + 0x6f) = *(byte *)((int)extraout_A0_06 + 0x6f) & 0xfb;
      *extraout_A0_06 = 2;
      return;
    }
    if ((*(byte *)((int)extraout_A0_05 + 0x6f) & 0x80) != 0) {
      sVar1 = 5;
      psVar3 = (short *)&DAT_ffffe100;
      psVar2 = extraout_A0_05;
      do {
        if (((((psVar3 != psVar2) && (bVar6 = false, psVar3[0x2e] == 0)) &&
             ((*(byte *)(psVar3 + 0x2c) & 0x80) != 0)) &&
            ((rotina_11B18(), psVar2 = extraout_A0, bVar6 &&
             (bVar6 = psVar3 < (short *)(int)extraout_A0[0x30],
             psVar3 != (short *)(int)extraout_A0[0x30])))) &&
           ((fora_da_tela(), psVar2 = extraout_A0_00, !bVar6 &&
            (rotina_26146(), psVar2 = extraout_A0_01, !bVar6)))) {
          if ((extraout_A0_01[0x20] <= (short)*(undefined4 *)(psVar3 + 0x14)) &&
             (-1 < (short)(extraout_A0_01[0x20] -
                          (short)((uint)*(undefined4 *)(psVar3 + 0x14) >> 0x10)))) {
            if ((extraout_A0_01[3] <= (short)*(undefined4 *)(psVar3 + 0x16)) &&
               (-1 < (short)(extraout_A0_01[3] -
                            (short)((uint)*(undefined4 *)(psVar3 + 0x16) >> 0x10)))) {
              *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) & 0xfe;
              if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
                *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 1;
              }
              *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 4;
              *(byte *)(psVar3 + 0x2c) = *(byte *)(psVar3 + 0x2c) | 0x40;
              psVar3[0x1b] = 0x10;
              psVar3[0xb] = psVar3[0xb] + 8;
              *(undefined1 *)((int)psVar3 + 0x59) = 8;
              if (*extraout_A0_01 == 10) {
                extraout_A0_01[0xb] = extraout_A0_01[0xb] + 8;
                *(undefined1 *)((int)extraout_A0_01 + 0x59) = 8;
              }
              som_do_golpe_por_dano();
              psVar3[0x30] = *(short *)(extraout_A0_02 + 0x60);
              psVar3[0x2f] = 0;
              return;
            }
          }
        }
        psVar3 = psVar3 + 0x80;
        sVar1 = sVar1 + -1;
        if (sVar1 == -1) {
          iVar4 = -0x1480;
          sVar1 = 0xc;
          uVar5 = 0;
          while (((((*(byte *)(iVar4 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar4 + 0x58) & 0x80) == 0)
                   ) || (rotina_11B18(), !(bool)uVar5)) ||
                 (((uVar5 = *(ushort *)(iVar4 + 0x28) < (ushort)extraout_A0_03[0x15],
                   extraout_A0_03[0x15] < (short)*(ushort *)(iVar4 + 0x28) ||
                   (uVar5 = *(ushort *)(iVar4 + 0x2a) < (ushort)extraout_A0_03[0x14],
                   (short)*(ushort *)(iVar4 + 0x2a) < extraout_A0_03[0x14])) ||
                  ((uVar5 = *(ushort *)(iVar4 + 0x2c) < (ushort)extraout_A0_03[0x17],
                   extraout_A0_03[0x17] < (short)*(ushort *)(iVar4 + 0x2c) ||
                   (uVar5 = *(ushort *)(iVar4 + 0x2e) < (ushort)extraout_A0_03[0x16],
                   (short)*(ushort *)(iVar4 + 0x2e) < extraout_A0_03[0x16]))))))) {
            iVar4 = iVar4 + 0x80;
            sVar1 = sVar1 + -1;
            if (sVar1 == -1) {
              return;
            }
          }
          *(byte *)(iVar4 + 0x5a) = *(byte *)(iVar4 + 0x5a) | 0x20;
          if (*extraout_A0_03 == 10) {
            extraout_A0_03[0xb] = extraout_A0_03[0xb] + 6;
            *(undefined1 *)((int)extraout_A0_03 + 0x59) = 6;
          }
          *(short *)(iVar4 + 0x60) = (short)extraout_A0_03;
          return;
        }
      } while( true );
    }
  }
  return;
}

/* 0x27186 ia0E_operario_no_vagao */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_operario_no_vagao(void)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  if (*(short *)(in_A0 + 0xce) == 0) {
    uVar3 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
    if ((0x8f < uVar3) || (uVar3 < 0x58)) {
      uVar3 = (ushort)((uint)in_A0 >> 0x10);
      uVar2 = iRamffffed02 -
              (CONCAT22(uVar3,((ushort)((short)in_A0 + 0x1f00U) >> 4) + 8) << 0x10 | (uint)uVar3);
      *(uint *)(in_A0 + 2) = uVar2;
      *(undefined4 *)(in_A0 + 6) = uRamffffed06;
      *(uint *)(in_A0 + 0x40) =
           (uint)(ushort)(_DAT_fffff710 + (short)(uVar2 >> 0x10)) << 0x10 | uVar2 & 0xffff;
      *(undefined4 *)(in_A0 + 0x44) = *(undefined4 *)(in_A0 + 6);
      *(short *)(in_A0 + 0x44) = *(short *)(in_A0 + 0x44) + -0x10;
      return;
    }
    DAT_00ff8816 = DAT_00ff8816 + -1;
    *(short *)(in_A0 + 0xce) = *(short *)(in_A0 + 0xce) + 1;
    *(undefined4 *)(in_A0 + 0x4c) = 0xfffa0000;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 4;
    som_poe_na_fila();
    in_A0 = extraout_A0;
  }
  *(undefined4 *)(in_A0 + 0x54) = 0xa000;
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar1;
  if ((-1 < iVar1) &&
     (*(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) | 8, -1 < *(short *)(in_A0 + 0x3c))) {
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0_00 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    *(byte *)(extraout_A0_00 + 0x2d) = *(byte *)(extraout_A0_00 + 0x2d) & 0x7f;
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0xfe;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) | 0x80;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 2;
    *extraout_A0_00 = 2;
    return;
  }
  return;
}

/* 0x2727E ia0E_pega_do_chao */
void ia0E_pega_do_chao(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined2 *in_A0;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    rotina_2577C();
    rotina_2598A();
    return;
  }
  sVar1 = in_A0[0x38];
  if (((sVar1 == 0) || (*(short *)(int)sVar1 == 0)) || (((short *)(int)sVar1)[6] != 0x58)) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    return;
  }
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x4a;
  *in_A0 = 0x24;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[0x6a] = 0;
  uVar4 = 0;
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) == 0) {
    extraout_A0[0x67] = 0;
    *extraout_A0 = 2;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    return;
  }
  alvo_mais_proximo();
  if (!(bool)uVar4) {
    iVar2 = extraout_A0_00;
    puVar3 = (undefined1 *)register0x0000003c;
    if (*(short *)(extraout_A0_00 + 0xce) == 0) goto LAB_00026e26;
    while( true ) {
      register0x0000003c = (BADSPACEBASE *)(puVar3 + -4);
      *(undefined **)(puVar3 + -4) = &UNK_00026e80;
      if (*(short *)(iVar2 + 0xd0) != 0) {
        *(short *)(iVar2 + 0xd0) = *(short *)(iVar2 + 0xd0) + -1;
        *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
        *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
        *(undefined4 *)(puVar3 + -8) = 0x26e00;
        rotina_239FE();
        if ((*(byte *)(extraout_A0_01 + 0x89) & 0xe0) == 0) {
          return;
        }
      }
      *(undefined4 *)(puVar3 + -8) = 0x26e10;
      rotina_23300();
      *(undefined2 *)(extraout_A0_02 + 0xce) = 0;
      *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 1;
      *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) | 0x4a;
      *(undefined2 *)(extraout_A0_02 + 0xd4) = 0x28;
      iVar2 = extraout_A0_02;
LAB_00026e26:
      sVar1 = *(short *)(iVar2 + 0xd4) + -1;
      *(short *)(iVar2 + 0xd4) = sVar1;
      if (-1 < sVar1) break;
      *(undefined2 *)(iVar2 + 0xce) = 0xffff;
      *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
      *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 0x4c;
      puVar3 = (undefined1 *)register0x0000003c;
    }
    *(undefined4 *)((int)register0x0000003c + -4) = 0x26e30;
    uVar5 = rotina_23774();
    *(int *)(extraout_A0_03 + 0x48) =
         (int)((longlong)uVar5 >> 0x21) + *(int *)(extraout_A0_03 + 0x48);
    *(int *)(extraout_A0_03 + 0x4c) = ((int)uVar5 >> 1) + *(int *)(extraout_A0_03 + 0x4c);
    *(undefined4 *)((int)register0x0000003c + -4) = 0x26e44;
    sVar1 = aleatorio_ate();
    *(short *)(extraout_A0_04 + 0xd0) = sVar1 + 0x3c;
    return;
  }
  rotina_2332C();
  *(undefined2 *)(extraout_A0_05 + 0xce) = 0;
  *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) & 1;
  *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) | 0x4a;
  *(undefined2 *)(extraout_A0_05 + 0xd4) = 0x28;
  return;
}

/* 0x272E4 ia0E_salta_para_a_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_salta_para_a_cena(void)

{
  int iVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  bool bVar2;
  
  bVar2 = false;
  if (-1 < (short)(*(short *)(in_A0 + 0x40) - _DAT_fffff710)) {
    alvo_mais_proximo();
    if ((bVar2) || (0x40 < unaff_D2w)) {
      return;
    }
  }
  som_poe_na_fila();
  *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0xef;
  alvo_mais_proximo();
  extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
  extraout_A0_00[7] = extraout_D1w & 1 | extraout_A0_00[7];
  *(byte *)(extraout_A0_00 + 5) = *(byte *)(extraout_A0_00 + 5) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  *extraout_A0_00 = 0x2a;
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_01 + 0x50) = *(undefined4 *)(extraout_A0_01 + 0x48);
  *(int *)(extraout_A0_01 + 0x3c) =
       *(int *)(extraout_A0_01 + 0x4c) + *(int *)(extraout_A0_01 + 0x3c);
  iVar1 = *(int *)(extraout_A0_01 + 0x4c) + 0x4000;
  *(int *)(extraout_A0_01 + 0x4c) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_01 + 0x3c))) {
    *(undefined4 *)(extraout_A0_01 + 0x54) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0_01 + 0x38) = 0;
    *(byte *)(extraout_A0_01 + 0xde) = *(byte *)(extraout_A0_01 + 0xde) & 0xfe;
    *(byte *)(extraout_A0_01 + 0x5b) = *(byte *)(extraout_A0_01 + 0x5b) | 0x20;
    som_poe_na_fila();
    *extraout_A0_02 = 2;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7];
    return;
  }
  return;
}

/* 0x2733E ia0E_salto */
void ia0E_salto(void)

{
  int iVar1;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x50) = *(undefined4 *)(extraout_A0 + 0x48);
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
  iVar1 = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x4c) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0 + 0x3c))) {
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    *(undefined4 *)(extraout_A0 + 0x38) = 0;
    *(byte *)(extraout_A0 + 0xde) = *(byte *)(extraout_A0 + 0xde) & 0xfe;
    *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 0x20;
    som_poe_na_fila();
    *extraout_A0_00 = 2;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    return;
  }
  return;
}

/* 0x273A4 ia0E_salto_com_arma */
void ia0E_salto_com_arma(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  undefined2 *extraout_A0_08;
  undefined1 *puVar3;
  undefined1 uVar4;
  undefined8 uVar5;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_06 + 0x50) = *(undefined4 *)(extraout_A0_06 + 0x48);
  *(int *)(extraout_A0_06 + 0x3c) =
       *(int *)(extraout_A0_06 + 0x4c) + *(int *)(extraout_A0_06 + 0x3c);
  iVar2 = *(int *)(extraout_A0_06 + 0x4c) + 0x4000;
  *(int *)(extraout_A0_06 + 0x4c) = iVar2;
  if (-1 < iVar2) {
    colisao_golpe_b();
    if (-1 < *(int *)(extraout_A0_07 + 0x3c)) {
      *(undefined4 *)(extraout_A0_07 + 0x54) = 0;
      *(undefined4 *)(extraout_A0_07 + 0x3c) = 0;
      *(undefined4 *)(extraout_A0_07 + 0x38) = 0;
      som_poe_na_fila();
      *(byte *)(extraout_A0_08 + 0x2c) = *(byte *)(extraout_A0_08 + 0x2c) | 0x80;
      *extraout_A0_08 = 0x24;
      uVar4 = 0;
      rotina_2577C();
      rotina_2598A();
      if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) == 0) {
        extraout_A0[0x67] = 0;
        *extraout_A0 = 2;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7];
        return;
      }
      alvo_mais_proximo();
      if (!(bool)uVar4) {
        iVar2 = extraout_A0_00;
        puVar3 = (undefined1 *)register0x0000003c;
        if (*(short *)(extraout_A0_00 + 0xce) == 0) goto LAB_00026e26;
        while( true ) {
          register0x0000003c = (BADSPACEBASE *)(puVar3 + -4);
          *(undefined **)(puVar3 + -4) = &UNK_00026e80;
          if (*(short *)(iVar2 + 0xd0) != 0) {
            *(short *)(iVar2 + 0xd0) = *(short *)(iVar2 + 0xd0) + -1;
            *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x48);
            *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 0x4c);
            *(undefined4 *)(puVar3 + -8) = 0x26e00;
            rotina_239FE();
            if ((*(byte *)(extraout_A0_01 + 0x89) & 0xe0) == 0) {
              return;
            }
          }
          *(undefined4 *)(puVar3 + -8) = 0x26e10;
          rotina_23300();
          *(undefined2 *)(extraout_A0_02 + 0xce) = 0;
          *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 1;
          *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) | 0x4a;
          *(undefined2 *)(extraout_A0_02 + 0xd4) = 0x28;
          iVar2 = extraout_A0_02;
LAB_00026e26:
          sVar1 = *(short *)(iVar2 + 0xd4) + -1;
          *(short *)(iVar2 + 0xd4) = sVar1;
          if (-1 < sVar1) break;
          *(undefined2 *)(iVar2 + 0xce) = 0xffff;
          *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
          *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 0x4c;
          puVar3 = (undefined1 *)register0x0000003c;
        }
        *(undefined4 *)((int)register0x0000003c + -4) = 0x26e30;
        uVar5 = rotina_23774();
        *(int *)(extraout_A0_03 + 0x48) =
             (int)((longlong)uVar5 >> 0x21) + *(int *)(extraout_A0_03 + 0x48);
        *(int *)(extraout_A0_03 + 0x4c) = ((int)uVar5 >> 1) + *(int *)(extraout_A0_03 + 0x4c);
        *(undefined4 *)((int)register0x0000003c + -4) = 0x26e44;
        sVar1 = aleatorio_ate();
        *(short *)(extraout_A0_04 + 0xd0) = sVar1 + 0x3c;
        return;
      }
      rotina_2332C();
      *(undefined2 *)(extraout_A0_05 + 0xce) = 0;
      *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) & 1;
      *(ushort *)(extraout_A0_05 + 0xe) = *(ushort *)(extraout_A0_05 + 0xe) | 0x4a;
      *(undefined2 *)(extraout_A0_05 + 0xd4) = 0x28;
      return;
    }
  }
  return;
}
