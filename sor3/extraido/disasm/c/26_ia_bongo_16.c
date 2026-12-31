/* IA: Bongo
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/26_ia_bongo_16.asm */

/* 0x2939C obj_16_bongo */
void obj_16_bongo(void)

{
  short *in_A0;
  
  (**(code **)((short)(*in_A0 * 2) + 0x293b4))();
  avanca_animacao();
  return;
}

/* 0x29428 ia16_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia16_entrada(void)

{
  undefined *puVar1;
  undefined3 uVar2;
  byte bVar8;
  byte bVar9;
  undefined4 uVar3;
  undefined2 uVar5;
  short sVar6;
  char cVar10;
  uint uVar4;
  ushort uVar7;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *puVar11;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  int iVar12;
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
  undefined2 *extraout_A0_16;
  undefined2 *extraout_A0_17;
  undefined2 *in_A0;
  undefined2 *extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  int extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  undefined2 *extraout_A0_24;
  int extraout_A0_25;
  undefined2 *extraout_A0_26;
  undefined2 *extraout_A0_27;
  undefined2 *extraout_A0_28;
  int extraout_A0_29;
  undefined2 *extraout_A0_30;
  undefined2 *extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  undefined2 *extraout_A0_34;
  undefined2 *extraout_A0_35;
  int extraout_A0_36;
  int extraout_A0_37;
  int extraout_A0_38;
  undefined2 *extraout_A0_39;
  int extraout_A0_40;
  undefined2 *extraout_A0_41;
  undefined *puVar13;
  ushort *unaff_A3;
  undefined1 uVar14;
  bool bVar15;
  undefined8 uVar16;
  
  in_A0[0x18] = 0xc;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  sVar6 = 0x1f;
  puVar11 = in_A0 + 0x70;
  puVar1 = &UNK_00029574;
  do {
    puVar13 = puVar1;
    *(undefined *)puVar11 = *puVar13;
    sVar6 = sVar6 + -1;
    puVar11 = (undefined2 *)((int)puVar11 + 1);
    puVar1 = puVar13 + 1;
  } while (sVar6 != -1);
  in_A0[0x60] = 0;
  uVar5 = in_A0[0x67];
  in_A0[0x67] = 0;
  cVar10 = (char)uVar5;
  if (cVar10 != '\0') {
    if (cVar10 == '\x01') {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x2e;
      in_A0[7] = in_A0[7] & 1;
      uVar14 = 0;
      in_A0[7] = in_A0[7] | 4;
      rotina_2577C();
      rotina_2598A();
      uVar4 = fora_da_tela();
      if (!(bool)uVar14) {
        uVar7 = extraout_A0_16[0x20] + _DAT_fffff710;
        uVar4 = (uint)uVar7;
        bVar15 = uVar7 < 0x30;
        puVar11 = extraout_A0_16;
        if (((short)uVar7 < 0x30) ||
           ((uVar4 = alvo_mais_proximo(), !bVar15 && (puVar11 = extraout_A0_17, unaff_D2w < 0x71))))
        {
          puVar11[0x67] = 0;
          puVar11[0x68] = 0x14;
          *puVar11 = 2;
          return uVar4;
        }
      }
      return uVar4;
    }
    if (cVar10 == '\x02') {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x80;
      *in_A0 = 0x34;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      return 0;
    }
    if (cVar10 == '\x03') {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) | 0x80;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *in_A0 = 0x30;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x22;
      *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 0x10;
      bVar15 = false;
      if ((-1 < (short)(in_A0[0x20] - _DAT_fffff710)) &&
         ((uVar4 = alvo_mais_proximo(), bVar15 || (0x40 < unaff_D2w)))) {
        return uVar4;
      }
      som_poe_na_fila();
      *(byte *)(extraout_A0_38 + 0x5a) = *(byte *)(extraout_A0_38 + 0x5a) & 0xef;
      alvo_mais_proximo();
      extraout_A0_39[7] = extraout_A0_39[7] & 0xfffe;
      extraout_A0_39[7] = extraout_D1w & 1 | extraout_A0_39[7];
      *(byte *)(extraout_A0_39 + 5) = *(byte *)(extraout_A0_39 + 5) & 0x7f;
      *(undefined4 *)(extraout_A0_39 + 0x24) = 0;
      *(undefined4 *)(extraout_A0_39 + 0x26) = 0;
      *extraout_A0_39 = 0x32;
ia16_despenca_no_chao:
      rotina_2577C();
      rotina_2598A();
      *(undefined4 *)(extraout_A0_40 + 0x50) = *(undefined4 *)(extraout_A0_40 + 0x48);
      uVar4 = *(uint *)(extraout_A0_40 + 0x4c);
      *(int *)(extraout_A0_40 + 0x3c) = uVar4 + *(int *)(extraout_A0_40 + 0x3c);
      iVar12 = *(int *)(extraout_A0_40 + 0x4c) + 0x4000;
      *(int *)(extraout_A0_40 + 0x4c) = iVar12;
      if ((-1 < iVar12) && (-1 < *(int *)(extraout_A0_40 + 0x3c))) {
        uVar4 = som_poe_na_fila();
        *(undefined4 *)(extraout_A0_41 + 0x2a) = 0;
        *(undefined4 *)(extraout_A0_41 + 0x1e) = 0;
        *(undefined4 *)(extraout_A0_41 + 0x1c) = 0;
        *(byte *)((int)extraout_A0_41 + 0x5b) = *(byte *)((int)extraout_A0_41 + 0x5b) & 0xdf;
        *(byte *)(extraout_A0_41 + 0x6f) = *(byte *)(extraout_A0_41 + 0x6f) & 0xfe;
        extraout_A0_41[0x67] = 0;
        extraout_A0_41[0x68] = 0;
        *extraout_A0_41 = 2;
        extraout_A0_41[7] = extraout_A0_41[7] & 1;
        extraout_A0_41[7] = extraout_A0_41[7];
        return uVar4;
      }
      return uVar4;
    }
    if (cVar10 == '\x04') {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *(int *)(in_A0 + 3) = *(int *)(in_A0 + 3) + -0x1000000;
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *(byte *)(in_A0 + 5) = *(byte *)(in_A0 + 5) & 0x7f;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *(undefined4 *)(in_A0 + 0x24) = 0;
      *(undefined4 *)(in_A0 + 0x26) = 0;
      *in_A0 = 0x32;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x22;
      som_poe_na_fila();
      goto ia16_despenca_no_chao;
    }
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  uVar14 = 0;
  in_A0[7] = in_A0[7];
  rotina_2577C();
  rotina_2598A();
  rotina_2A38C();
  puVar11 = extraout_A0_18;
  if ((bool)uVar14) goto LAB_00029896;
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar14) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x000296c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_000296c6 +
                                      (short)(*(short *)(extraout_A0_19 + 0xce) * 2)) +
                      (int)(&UNK_000296c6 + (short)(*(short *)(extraout_A0_19 + 0xce) * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  if ((bool)uVar14) {
    puVar11 = extraout_A0_20;
    if (extraout_A0_20[0x68] != 1) {
      uVar7 = extraout_A0_20[0x67];
      uVar4 = (uint)uVar7;
      if (uVar7 == 0) goto LAB_00029734;
      if (uVar7 == 1) goto LAB_000297e2;
    }
volta_para_a_tela:
    sVar6 = puVar11[0x20] - _DAT_fffff710;
    puVar11[7] = puVar11[7] & 0xfffe;
    puVar11[7] = (ushort)(sVar6 < 0xa1) | puVar11[7];
    if (sVar6 < 0) {
      uVar4 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return uVar4;
    }
    if (0x140 < sVar6) {
      uVar4 = tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return uVar4;
    }
    bVar8 = aleatorio_byte();
    puVar11 = extraout_A0;
    if (0x9f < bVar8) {
code_r0x00023b3e:
      puVar11[0x67] = 1;
      uVar3 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar3);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar5;
      uVar3 = aleatorio_mais_menos();
      uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar3);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar4;
      iVar12 = extraout_A0_06;
      goto LAB_00023b12;
    }
tatica_0_parado:
    puVar11[0x67] = 0;
    uVar3 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar3);
    *(short *)(extraout_A0_03 + 0xd0) = (short)uVar4;
    iVar12 = extraout_A0_03;
    goto LAB_00023b12;
  }
  vira_para_o_alvo();
  *(undefined2 *)(extraout_A0_21 + 0xd0) = 2;
  bVar15 = false;
  uVar4 = direcao_mantendo_distancia();
  puVar11 = extraout_A0_22;
  if ((bVar15) || ((short)uVar4 < 0)) {
LAB_00029734:
    puVar11[7] = puVar11[7] & 1;
    puVar11[7] = puVar11[7];
  }
  else {
    extraout_A0_22[0x69] = (short)uVar4;
    extraout_A0_22[0x6b] = 0xc;
LAB_000297e2:
    unaff_D3w = 2;
    uVar4 = anda_na_direcao();
    puVar11 = extraout_A0_23;
  }
  sVar6 = puVar11[0x68];
  bVar15 = sVar6 == 0;
  sVar6 = sVar6 + -1;
  puVar11[0x68] = sVar6;
  if (-1 < sVar6) {
    return uVar4;
  }
  if ((*(byte *)((int)puVar11 + 0x89) & 0x40) != 0) {
    puVar11[0x67] = 9;
    puVar11[0x6b] = 8;
    puVar11[0x69] = 0;
    sVar6 = aleatorio_ate();
    *(ushort *)(extraout_A0_36 + 0xd0) = sVar6 + 0x1eU;
    return (uint)(ushort)(sVar6 + 0x1eU);
  }
  rotina_2A38C();
  puVar11 = extraout_A0_24;
  if (bVar15) {
LAB_00029896:
    puVar11[7] = puVar11[7] & 1;
    puVar11[7] = puVar11[7] | 4;
    *puVar11 = 0x38;
    uVar4 = som_poe_na_fila();
    return uVar4;
  }
  uVar7 = alvo_vulneravel_mais_proximo();
  if (bVar15) goto sorteia_tatica;
  if (unaff_D2w < 0x18) {
    *(undefined2 *)(extraout_A0_25 + 0xce) = 9;
    *(undefined2 *)(extraout_A0_25 + 0xd6) = 0x14;
    *(undefined2 *)(extraout_A0_25 + 0xd2) = 2;
    if ((*(byte *)(extraout_A0_25 + 0xf) & 1) == 0) {
      *(undefined2 *)(extraout_A0_25 + 0xd2) = 6;
    }
    sVar6 = aleatorio_ate();
    *(ushort *)(extraout_A0_37 + 0xd0) = sVar6 + 0x3cU;
    return (uint)(ushort)(sVar6 + 0x3cU);
  }
  if (0xb0 < uVar7) {
    *(undefined2 *)(extraout_A0_25 + 0xce) = 6;
    *(undefined2 *)(extraout_A0_25 + 0xd6) = 0x18;
    *(undefined2 *)(extraout_A0_25 + 0xd0) = 0x1e;
    sVar6 = aleatorio_ate();
    uVar4 = (uint)(ushort)(sVar6 - 1U);
    *(ushort *)(extraout_A0_15 + 0xd4) = sVar6 - 1U;
    iVar12 = extraout_A0_15;
    goto LAB_00023b12;
  }
  bVar15 = unaff_D3w < 7;
  if (unaff_D3w < 8) {
    if ((puVar13[0x59] & 0x80) == 0) {
sorteia_tatica:
      bVar9 = aleatorio_ate();
      bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0x70);
      puVar11 = extraout_A0_02;
      if (bVar9 < *(byte *)(extraout_A0_02 + 0x70)) goto tatica_0_parado;
      bVar9 = bVar8 - *(byte *)((int)extraout_A0_02 + 0xe1);
      if (bVar8 < *(byte *)((int)extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
      bVar8 = bVar9 - *(byte *)(extraout_A0_02 + 0x71);
      if (bVar9 < *(byte *)(extraout_A0_02 + 0x71)) goto tatica_3;
      bVar9 = bVar8 - *(byte *)((int)extraout_A0_02 + 0xe3);
      if (bVar8 < *(byte *)((int)extraout_A0_02 + 0xe3)) {
        extraout_A0_02[0x67] = 3;
        uVar3 = aleatorio_mais_menos();
        *(short *)(extraout_A0_08 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_08 + 0xf1) + (char)uVar3
                            );
        uVar3 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar3 >> 8);
        *(short *)(extraout_A0_09 + 0xd4) =
             (short)CONCAT31(uVar2,*(char *)(extraout_A0_09 + 0xef) + (char)uVar3);
        uVar4 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_09 + 0xf3));
        *(short *)(extraout_A0_09 + 0xd6) = (short)uVar4;
        iVar12 = extraout_A0_09;
        goto LAB_00023b12;
      }
      if (*(byte *)(extraout_A0_02 + 0x72) <= bVar9) {
        return (uint)(byte)(bVar9 - *(byte *)(extraout_A0_02 + 0x72));
      }
    }
    else {
      uVar7 = fora_da_tela();
      puVar11 = extraout_A0_26;
      if (!bVar15) {
        if (0xa0 < unaff_D2w) {
          extraout_A0_26[0x67] = 0;
          *(undefined4 *)(extraout_A0_26 + 0x24) = 0;
          sVar6 = aleatorio_mais_menos();
          *(short *)(extraout_A0_33 + 0xd0) = sVar6 + 0x60;
          uVar4 = rotina_23300();
          extraout_A0_34[7] = extraout_A0_34[7] & 1;
          extraout_A0_34[7] = extraout_A0_34[7] | 0x54;
          *extraout_A0_34 = 0x28;
          return uVar4;
        }
        bVar15 = uVar7 < 0x50;
        if (uVar7 < 0x51) {
          if (unaff_D2w < 0x2c) {
            if ((*(ushort *)(puVar13 + 0xf) < 0x48) && (*(short *)(puVar13 + 0x3d) == 0)) {
              extraout_A0_26[0x67] = 8;
              uVar3 = aleatorio_mais_menos();
              uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),
                               *(char *)(extraout_A0_32 + 0xfc) + (char)uVar3);
              *(short *)(extraout_A0_32 + 0xd0) = (short)uVar4;
              return uVar4;
            }
            extraout_A0_26[0x67] = 5;
            uVar3 = aleatorio_mais_menos();
            *(short *)(extraout_A0_13 + 0xd6) =
                 (short)CONCAT31((int3)((uint)uVar3 >> 8),
                                 *(char *)(extraout_A0_13 + 0xfa) + (char)uVar3);
            uVar3 = aleatorio_mais_menos();
            uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_14 + 0xf8) + (char)uVar3
                            );
            *(short *)(extraout_A0_14 + 0xd0) = (short)uVar4;
            iVar12 = extraout_A0_14;
            goto LAB_00023b12;
          }
        }
        else {
          uVar7 = alvo_mais_proximo();
          if (!bVar15) {
            uVar16 = rotina_23774();
            *(int *)(extraout_A0_31 + 0x26) = ((int)uVar16 >> 1) + *(int *)(extraout_A0_31 + 0x26);
            *(byte *)((int)extraout_A0_31 + 0xf) = *(byte *)((int)extraout_A0_31 + 0xf) & 0xfe;
            iVar12 = (int)((longlong)uVar16 >> 0x21) + *(int *)(extraout_A0_31 + 0x24);
            *(int *)(extraout_A0_31 + 0x24) = iVar12;
            if (-1 < iVar12) {
              *(byte *)((int)extraout_A0_31 + 0xf) = *(byte *)((int)extraout_A0_31 + 0xf) | 1;
            }
            extraout_A0_31[0x68] = uVar7 >> 1;
            extraout_A0_31[0x67] = 0;
            *extraout_A0_31 = 0x2c;
            extraout_A0_31[7] = extraout_A0_31[7] & 1;
            extraout_A0_31[7] = extraout_A0_31[7] | 2;
            extraout_A0_31[0x4a] = 0;
            return (uint)(uVar7 >> 1);
          }
        }
        goto sorteia_tatica;
      }
    }
rotina_23BCE:
    puVar11[0x67] = 4;
    uVar3 = aleatorio_mais_menos();
    *(short *)(extraout_A0_10 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar3);
    uVar5 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar5;
    uVar3 = aleatorio_mais_menos();
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar3);
    *(short *)(extraout_A0_12 + 0xd0) = (short)uVar4;
    iVar12 = extraout_A0_12;
  }
  else {
    if (3 < *(byte *)(extraout_A0_25 + 0xdf)) {
      bVar15 = false;
      rotina_2A222();
      if ((!bVar15) && (*unaff_A3 < 3)) {
        puVar11 = extraout_A0_27;
        if ((unaff_A3[0x2c] & 0x8000) != 0) {
          extraout_A0_27[0x4f] = (short)unaff_A3;
          bVar15 = false;
          uVar4 = rotina_2A2CC();
          puVar11 = extraout_A0_35;
          if (!bVar15) {
            extraout_A0_35[0x67] = 0;
            extraout_A0_35[0x68] = 0;
            *extraout_A0_35 = 0x1a;
            extraout_A0_35[7] = extraout_A0_35[7] & 1;
            extraout_A0_35[7] = extraout_A0_35[7] | 2;
            return uVar4;
          }
          goto volta_para_a_tela;
        }
        goto code_r0x00023b3e;
      }
    }
    bVar8 = aleatorio_mais_menos();
    bVar15 = bVar8 < *(byte *)((int)extraout_A0_28 + 0xff);
    puVar11 = extraout_A0_28;
    if (bVar15) {
      alvo_mais_proximo();
      if (!bVar15) {
        uVar16 = rotina_23774();
        *(int *)(extraout_A0_29 + 0x4c) = ((int)uVar16 >> 1) + *(int *)(extraout_A0_29 + 0x4c);
        *(byte *)(extraout_A0_29 + 0xf) = *(byte *)(extraout_A0_29 + 0xf) & 0xfe;
        iVar12 = (int)((longlong)uVar16 >> 0x21) + *(int *)(extraout_A0_29 + 0x48);
        *(int *)(extraout_A0_29 + 0x48) = iVar12;
        if (-1 < iVar12) {
          *(byte *)(extraout_A0_29 + 0xf) = *(byte *)(extraout_A0_29 + 0xf) | 1;
        }
        *(undefined2 *)(extraout_A0_29 + 0xce) = 0;
        uVar4 = conta_efeitos_livres();
        puVar11 = extraout_A0_30;
        if (6 < (ushort)uVar4) {
          extraout_A0_30[7] = extraout_A0_30[7] & 1;
          extraout_A0_30[7] = extraout_A0_30[7] | 0x4c;
          *extraout_A0_30 = 0x22;
          return uVar4;
        }
        goto rotina_23BCE;
      }
      goto sorteia_tatica;
    }
tatica_3:
    puVar11[0x67] = 2;
    uVar3 = aleatorio_mais_menos();
    uVar2 = (undefined3)((uint)uVar3 >> 8);
    *(short *)(extraout_A0_07 + 0xd6) =
         (short)CONCAT31(uVar2,*(char *)(extraout_A0_07 + 0xed) + (char)uVar3);
    uVar4 = CONCAT31(uVar2,*(undefined1 *)(extraout_A0_07 + 0xec));
    *(short *)(extraout_A0_07 + 0xd0) = (short)uVar4;
    iVar12 = extraout_A0_07;
  }
LAB_00023b12:
  if (*(short *)(iVar12 + 0xc) == 0x36) {
    uVar4 = (uint)*(ushort *)(iVar12 + 0xae);
    *(short *)(iVar12 + 0xd6) = *(ushort *)(iVar12 + 0xae) + *(short *)(iVar12 + 0xd6);
  }
  return uVar4;
}

/* 0x29696 ia16_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia16_decide_e_anda(void)

{
  undefined3 uVar1;
  byte bVar7;
  byte bVar8;
  undefined4 uVar2;
  undefined2 uVar4;
  uint uVar3;
  ushort uVar5;
  short sVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *puVar9;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  undefined2 *extraout_A0_02;
  int iVar10;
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
  undefined2 *extraout_A0_16;
  int extraout_A0_17;
  undefined2 *extraout_A0_18;
  int extraout_A0_19;
  undefined2 *extraout_A0_20;
  undefined2 *extraout_A0_21;
  undefined2 *extraout_A0_22;
  int extraout_A0_23;
  undefined2 *extraout_A0_24;
  undefined2 *extraout_A0_25;
  undefined2 *extraout_A0_26;
  int extraout_A0_27;
  undefined2 *extraout_A0_28;
  undefined2 *extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  undefined2 *extraout_A0_32;
  undefined2 *extraout_A0_33;
  int extraout_A0_34;
  int extraout_A0_35;
  int unaff_A2;
  ushort *unaff_A3;
  undefined1 in_CF;
  bool bVar11;
  undefined8 uVar12;
  
  rotina_2577C();
  rotina_2598A();
  rotina_2A38C();
  puVar9 = extraout_A0_16;
  if ((bool)in_CF) goto LAB_00029896;
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x000296c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_000296c6 +
                                      (short)(*(short *)(extraout_A0_17 + 0xce) * 2)) +
                      (int)(&UNK_000296c6 + (short)(*(short *)(extraout_A0_17 + 0xce) * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    puVar9 = extraout_A0_18;
    if (extraout_A0_18[0x68] != 1) {
      uVar5 = extraout_A0_18[0x67];
      uVar3 = (uint)uVar5;
      if (uVar5 == 0) goto LAB_00029734;
      if (uVar5 == 1) goto LAB_000297e2;
    }
volta_para_a_tela:
    sVar6 = puVar9[0x20] - _DAT_fffff710;
    puVar9[7] = puVar9[7] & 0xfffe;
    puVar9[7] = (ushort)(sVar6 < 0xa1) | puVar9[7];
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
    bVar7 = aleatorio_byte();
    puVar9 = extraout_A0;
    if (0x9f < bVar7) {
code_r0x00023b3e:
      puVar9[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_04 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_04 + 0xea) + (char)uVar2);
      uVar4 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_05 + 0xd2) = uVar4;
      uVar2 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_06 + 0xe8) + (char)uVar2);
      *(short *)(extraout_A0_06 + 0xd0) = (short)uVar3;
      iVar10 = extraout_A0_06;
      goto LAB_00023b12;
    }
tatica_0_parado:
    puVar9[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xe6) + (char)uVar2);
    *(short *)(extraout_A0_03 + 0xd0) = (short)uVar3;
    iVar10 = extraout_A0_03;
    goto LAB_00023b12;
  }
  vira_para_o_alvo();
  *(undefined2 *)(extraout_A0_19 + 0xd0) = 2;
  bVar11 = false;
  uVar3 = direcao_mantendo_distancia();
  puVar9 = extraout_A0_20;
  if ((bVar11) || ((short)uVar3 < 0)) {
LAB_00029734:
    puVar9[7] = puVar9[7] & 1;
    puVar9[7] = puVar9[7];
  }
  else {
    extraout_A0_20[0x69] = (short)uVar3;
    extraout_A0_20[0x6b] = 0xc;
LAB_000297e2:
    unaff_D3w = 2;
    uVar3 = anda_na_direcao();
    puVar9 = extraout_A0_21;
  }
  sVar6 = puVar9[0x68];
  bVar11 = sVar6 == 0;
  sVar6 = sVar6 + -1;
  puVar9[0x68] = sVar6;
  if (-1 < sVar6) {
    return uVar3;
  }
  if ((*(byte *)((int)puVar9 + 0x89) & 0x40) != 0) {
    puVar9[0x67] = 9;
    puVar9[0x6b] = 8;
    puVar9[0x69] = 0;
    sVar6 = aleatorio_ate();
    *(ushort *)(extraout_A0_34 + 0xd0) = sVar6 + 0x1eU;
    return (uint)(ushort)(sVar6 + 0x1eU);
  }
  rotina_2A38C();
  puVar9 = extraout_A0_22;
  if (bVar11) {
LAB_00029896:
    puVar9[7] = puVar9[7] & 1;
    puVar9[7] = puVar9[7] | 4;
    *puVar9 = 0x38;
    uVar3 = som_poe_na_fila();
    return uVar3;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar11) goto sorteia_tatica;
  if (unaff_D2w < 0x18) {
    *(undefined2 *)(extraout_A0_23 + 0xce) = 9;
    *(undefined2 *)(extraout_A0_23 + 0xd6) = 0x14;
    *(undefined2 *)(extraout_A0_23 + 0xd2) = 2;
    if ((*(byte *)(extraout_A0_23 + 0xf) & 1) == 0) {
      *(undefined2 *)(extraout_A0_23 + 0xd2) = 6;
    }
    sVar6 = aleatorio_ate();
    *(ushort *)(extraout_A0_35 + 0xd0) = sVar6 + 0x3cU;
    return (uint)(ushort)(sVar6 + 0x3cU);
  }
  if (0xb0 < uVar5) {
    *(undefined2 *)(extraout_A0_23 + 0xce) = 6;
    *(undefined2 *)(extraout_A0_23 + 0xd6) = 0x18;
    *(undefined2 *)(extraout_A0_23 + 0xd0) = 0x1e;
    sVar6 = aleatorio_ate();
    uVar3 = (uint)(ushort)(sVar6 - 1U);
    *(ushort *)(extraout_A0_15 + 0xd4) = sVar6 - 1U;
    iVar10 = extraout_A0_15;
    goto LAB_00023b12;
  }
  bVar11 = unaff_D3w < 7;
  if (unaff_D3w < 8) {
    if ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0) {
sorteia_tatica:
      bVar8 = aleatorio_ate();
      bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x70);
      puVar9 = extraout_A0_02;
      if (bVar8 < *(byte *)(extraout_A0_02 + 0x70)) goto tatica_0_parado;
      bVar8 = bVar7 - *(byte *)((int)extraout_A0_02 + 0xe1);
      if (bVar7 < *(byte *)((int)extraout_A0_02 + 0xe1)) goto code_r0x00023b3e;
      bVar7 = bVar8 - *(byte *)(extraout_A0_02 + 0x71);
      if (bVar8 < *(byte *)(extraout_A0_02 + 0x71)) goto tatica_3;
      bVar8 = bVar7 - *(byte *)((int)extraout_A0_02 + 0xe3);
      if (bVar7 < *(byte *)((int)extraout_A0_02 + 0xe3)) {
        extraout_A0_02[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_08 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_08 + 0xf1) + (char)uVar2
                            );
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        *(short *)(extraout_A0_09 + 0xd4) =
             (short)CONCAT31(uVar1,*(char *)(extraout_A0_09 + 0xef) + (char)uVar2);
        uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_09 + 0xf3));
        *(short *)(extraout_A0_09 + 0xd6) = (short)uVar3;
        iVar10 = extraout_A0_09;
        goto LAB_00023b12;
      }
      if (*(byte *)(extraout_A0_02 + 0x72) <= bVar8) {
        return (uint)(byte)(bVar8 - *(byte *)(extraout_A0_02 + 0x72));
      }
    }
    else {
      uVar5 = fora_da_tela();
      puVar9 = extraout_A0_24;
      if (!bVar11) {
        if (0xa0 < unaff_D2w) {
          extraout_A0_24[0x67] = 0;
          *(undefined4 *)(extraout_A0_24 + 0x24) = 0;
          sVar6 = aleatorio_mais_menos();
          *(short *)(extraout_A0_31 + 0xd0) = sVar6 + 0x60;
          uVar3 = rotina_23300();
          extraout_A0_32[7] = extraout_A0_32[7] & 1;
          extraout_A0_32[7] = extraout_A0_32[7] | 0x54;
          *extraout_A0_32 = 0x28;
          return uVar3;
        }
        bVar11 = uVar5 < 0x50;
        if (uVar5 < 0x51) {
          if (unaff_D2w < 0x2c) {
            if ((*(ushort *)(unaff_A2 + 0xe) < 0x48) && (*(short *)(unaff_A2 + 0x3c) == 0)) {
              extraout_A0_24[0x67] = 8;
              uVar2 = aleatorio_mais_menos();
              uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)(extraout_A0_30 + 0xfc) + (char)uVar2);
              *(short *)(extraout_A0_30 + 0xd0) = (short)uVar3;
              return uVar3;
            }
            extraout_A0_24[0x67] = 5;
            uVar2 = aleatorio_mais_menos();
            *(short *)(extraout_A0_13 + 0xd6) =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_13 + 0xfa) + (char)uVar2);
            uVar2 = aleatorio_mais_menos();
            uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_14 + 0xf8) + (char)uVar2
                            );
            *(short *)(extraout_A0_14 + 0xd0) = (short)uVar3;
            iVar10 = extraout_A0_14;
            goto LAB_00023b12;
          }
        }
        else {
          uVar5 = alvo_mais_proximo();
          if (!bVar11) {
            uVar12 = rotina_23774();
            *(int *)(extraout_A0_29 + 0x26) = ((int)uVar12 >> 1) + *(int *)(extraout_A0_29 + 0x26);
            *(byte *)((int)extraout_A0_29 + 0xf) = *(byte *)((int)extraout_A0_29 + 0xf) & 0xfe;
            iVar10 = (int)((longlong)uVar12 >> 0x21) + *(int *)(extraout_A0_29 + 0x24);
            *(int *)(extraout_A0_29 + 0x24) = iVar10;
            if (-1 < iVar10) {
              *(byte *)((int)extraout_A0_29 + 0xf) = *(byte *)((int)extraout_A0_29 + 0xf) | 1;
            }
            extraout_A0_29[0x68] = uVar5 >> 1;
            extraout_A0_29[0x67] = 0;
            *extraout_A0_29 = 0x2c;
            extraout_A0_29[7] = extraout_A0_29[7] & 1;
            extraout_A0_29[7] = extraout_A0_29[7] | 2;
            extraout_A0_29[0x4a] = 0;
            return (uint)(uVar5 >> 1);
          }
        }
        goto sorteia_tatica;
      }
    }
rotina_23BCE:
    puVar9[0x67] = 4;
    uVar2 = aleatorio_mais_menos();
    *(short *)(extraout_A0_10 + 0xd6) =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_10 + 0xf6) + (char)uVar2);
    uVar4 = aleatorio_ate();
    *(undefined2 *)(extraout_A0_11 + 0xd4) = uVar4;
    uVar2 = aleatorio_mais_menos();
    uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_12 + 0xf4) + (char)uVar2);
    *(short *)(extraout_A0_12 + 0xd0) = (short)uVar3;
    iVar10 = extraout_A0_12;
  }
  else {
    if (3 < *(byte *)(extraout_A0_23 + 0xdf)) {
      bVar11 = false;
      rotina_2A222();
      if ((!bVar11) && (*unaff_A3 < 3)) {
        puVar9 = extraout_A0_25;
        if ((unaff_A3[0x2c] & 0x8000) != 0) {
          extraout_A0_25[0x4f] = (short)unaff_A3;
          bVar11 = false;
          uVar3 = rotina_2A2CC();
          puVar9 = extraout_A0_33;
          if (!bVar11) {
            extraout_A0_33[0x67] = 0;
            extraout_A0_33[0x68] = 0;
            *extraout_A0_33 = 0x1a;
            extraout_A0_33[7] = extraout_A0_33[7] & 1;
            extraout_A0_33[7] = extraout_A0_33[7] | 2;
            return uVar3;
          }
          goto volta_para_a_tela;
        }
        goto code_r0x00023b3e;
      }
    }
    bVar7 = aleatorio_mais_menos();
    bVar11 = bVar7 < *(byte *)((int)extraout_A0_26 + 0xff);
    puVar9 = extraout_A0_26;
    if (bVar11) {
      alvo_mais_proximo();
      if (!bVar11) {
        uVar12 = rotina_23774();
        *(int *)(extraout_A0_27 + 0x4c) = ((int)uVar12 >> 1) + *(int *)(extraout_A0_27 + 0x4c);
        *(byte *)(extraout_A0_27 + 0xf) = *(byte *)(extraout_A0_27 + 0xf) & 0xfe;
        iVar10 = (int)((longlong)uVar12 >> 0x21) + *(int *)(extraout_A0_27 + 0x48);
        *(int *)(extraout_A0_27 + 0x48) = iVar10;
        if (-1 < iVar10) {
          *(byte *)(extraout_A0_27 + 0xf) = *(byte *)(extraout_A0_27 + 0xf) | 1;
        }
        *(undefined2 *)(extraout_A0_27 + 0xce) = 0;
        uVar3 = conta_efeitos_livres();
        puVar9 = extraout_A0_28;
        if (6 < (ushort)uVar3) {
          extraout_A0_28[7] = extraout_A0_28[7] & 1;
          extraout_A0_28[7] = extraout_A0_28[7] | 0x4c;
          *extraout_A0_28 = 0x22;
          return uVar3;
        }
        goto rotina_23BCE;
      }
      goto sorteia_tatica;
    }
tatica_3:
    puVar9[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    *(short *)(extraout_A0_07 + 0xd6) =
         (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xed) + (char)uVar2);
    uVar3 = CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xec));
    *(short *)(extraout_A0_07 + 0xd0) = (short)uVar3;
    iVar10 = extraout_A0_07;
  }
LAB_00023b12:
  if (*(short *)(iVar10 + 0xc) == 0x36) {
    uVar3 = (uint)*(ushort *)(iVar10 + 0xae);
    *(short *)(iVar10 + 0xd6) = *(ushort *)(iVar10 + 0xae) + *(short *)(iVar10 + 0xd6);
  }
  return uVar3;
}

/* 0x29A38 ia16_corre */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_corre(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar4;
  uint uVar3;
  uint uVar5;
  undefined2 unaff_D2w;
  undefined2 *extraout_A0;
  undefined2 *puVar6;
  undefined2 *in_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  ushort *puVar7;
  int iVar8;
  bool bVar9;
  undefined1 uVar10;
  
  uVar10 = *(ushort *)(int)(short)in_A0[0x4f] < 3;
  if ((((bool)uVar10) && ((((ushort *)(int)(short)in_A0[0x4f])[0x2c] & 0x8000) != 0)) &&
     ((*(byte *)(in_A0 + 0x2c) & 0x10) == 0)) {
    rotina_256C2();
    if ((((*(byte *)(extraout_A0_00 + 0x58) & 0x20) != 0) &&
        (uVar1 = *(ushort *)(*(short *)(extraout_A0_00 + 0x5e) + 0xc), uVar10 = uVar1 < 0xe,
        uVar1 != 0xe)) &&
       (bVar2 = *(byte *)(extraout_A0_00 + 0x58), *(byte *)(extraout_A0_00 + 0x58) = bVar2 & 0xef,
       (bVar2 & 0x10) != 0)) {
      iVar8 = (int)*(short *)(extraout_A0_00 + 0x60);
      *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) & 0xdf;
      *(byte *)(iVar8 + 0x58) = *(byte *)(iVar8 + 0x58) | 0x80;
      *(undefined2 *)(iVar8 + 0x5c) = 6;
      uVar10 = 0;
    }
    rotina_2577C();
    rotina_2A30A();
    rotina_2A2CC();
    in_A0 = extraout_A0_01;
    if (!(bool)uVar10) {
      *(undefined4 *)(extraout_A0_01 + 0x28) = *(undefined4 *)(extraout_A0_01 + 0x24);
      *(undefined4 *)(extraout_A0_01 + 0x2a) = *(undefined4 *)(extraout_A0_01 + 0x26);
      if ((*(byte *)(extraout_A0_01 + 0x2d) & 0x80) == 0) {
        puVar7 = (ushort *)
                 (&UNK_0000e852 +
                 (int)*(short *)(&UNK_0000e852 +
                                (int)(short)(_DAT_fffffb02 * 2) +
                                (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2))) +
                 (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2)));
        if (_DAT_fffffb02 == 5) {
          puVar7 = (ushort *)
                   ((int)*(short *)((int)puVar7 + (int)(short)((ushort)DAT_00ff8815 * 2)) +
                   (int)puVar7);
        }
        for (; (-1 < (short)puVar7[4] &&
               ((short)puVar7[3] <=
                (short)((uint)(*(int *)(extraout_A0_01 + 0x28) + *(int *)(extraout_A0_01 + 0x20)) >>
                       0x10))); puVar7 = puVar7 + 5) {
        }
        uVar1 = puVar7[4];
        if ((((uVar1 != 0) && (-1 < (short)uVar1)) && ((short)uVar1 < 5)) && (DAT_00ff8826 == '\0'))
        {
                    /* WARNING: Could not recover jumptable at 0x0000e702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar1 * 2))))();
          return;
        }
        if (((4 < (short)uVar1) && ((short)uVar1 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar1 * 2))))();
          return;
        }
        *(int *)(extraout_A0_01 + 0x20) =
             *(int *)(extraout_A0_01 + 0x28) + *(int *)(extraout_A0_01 + 0x20);
        bVar9 = false;
        cVar4 = rotina_03E86();
        if ((bVar9) && (cVar4 != '\0')) {
          extraout_A0[0x20] = unaff_D2w;
        }
        *(int *)(extraout_A0 + 1) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x20);
        *(undefined4 *)(extraout_A0 + 0x28) = 0;
        uVar3 = *(int *)(extraout_A0 + 0x2a) + *(int *)(extraout_A0 + 0x22);
        *(uint *)(extraout_A0 + 0x22) = uVar3;
        uVar5 = (uint)*puVar7;
        if ((DAT_fffff523 != '\0') && (DAT_00ff8826 != '\0')) {
          uVar5 = 0xa4;
        }
        if ((int)(uVar3 + uVar5 * -0x10000) < 0) {
          *(uint *)(extraout_A0 + 0x22) = uVar5 * 0x10000;
          uVar3 = uVar5 * 0x10000;
        }
        uVar5 = _DAT_fffff718 + 0xe00000;
        if (uVar5 <= uVar3) {
          *(uint *)(extraout_A0 + 0x22) = uVar5;
          uVar3 = uVar5;
        }
        *(uint *)(extraout_A0 + 3) = *(int *)(extraout_A0 + 0x1e) + uVar3;
        *(undefined4 *)(extraout_A0 + 0x2a) = 0;
        puVar6 = extraout_A0;
        if ((extraout_A0[6] == 0x84) ||
           ((0x57 < (ushort)extraout_A0[6] && ((ushort)extraout_A0[6] < 0x65)))) {
          *(undefined1 *)(extraout_A0 + 0x3c) = 0;
        }
      }
      else {
        iVar8 = *(int *)(extraout_A0_01 + 0x20);
        *(int *)(extraout_A0_01 + 0x20) = *(int *)(extraout_A0_01 + 0x28) + iVar8;
        *(int *)(extraout_A0_01 + 1) =
             *(int *)(extraout_A0_01 + 0x1c) + *(int *)(extraout_A0_01 + 0x28) + iVar8;
        *(undefined4 *)(extraout_A0_01 + 0x28) = 0;
        iVar8 = *(int *)(extraout_A0_01 + 0x22);
        *(int *)(extraout_A0_01 + 0x22) = *(int *)(extraout_A0_01 + 0x2a) + iVar8;
        *(int *)(extraout_A0_01 + 3) =
             *(int *)(extraout_A0_01 + 0x1e) + *(int *)(extraout_A0_01 + 0x2a) + iVar8;
        *(undefined4 *)(extraout_A0_01 + 0x2a) = 0;
        puVar6 = extraout_A0_01;
      }
      if ((*(byte *)(puVar6 + 0x2d) & 8) == 0) {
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
  }
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  return;
}

/* 0x29AC6 ia16_ameaca */
void ia16_ameaca(void)

{
  ushort uVar1;
  undefined2 *in_A0;
  int iVar2;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    if (in_A0[0xd] == 2) {
      return;
    }
  }
  else {
    *in_A0 = 0x1e;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 8;
  }
  iVar2 = (int)(short)in_A0[0x4f];
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(in_A0 + 0x20);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(in_A0 + 0x22);
  uVar1 = in_A0[7];
  *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 0xfffe;
  *(ushort *)(iVar2 + 0xe) = uVar1 & 1 | *(ushort *)(iVar2 + 0xe);
  *(short *)(iVar2 + 0x3c) =
       *(short *)(&UNK_00029b40 + (short)((ushort)(in_A0[0xd] - 2) >> 2)) + in_A0[0x1e] + -0x18;
  *(undefined2 *)(iVar2 + 0x38) = 0x14;
  if ((uVar1 & 1) == 0) {
    *(int *)(iVar2 + 0x38) = -*(int *)(iVar2 + 0x38);
  }
  return;
}

/* 0x29AEC rotina_29AEC */
void rotina_29AEC(void)

{
  ushort uVar1;
  int in_A0;
  int iVar2;
  
  iVar2 = (int)*(short *)(in_A0 + 0x9e);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
  *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  uVar1 = *(ushort *)(in_A0 + 0xe) & 1;
  *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 0xfffe;
  *(ushort *)(iVar2 + 0xe) = uVar1 | *(ushort *)(iVar2 + 0xe);
  *(short *)(iVar2 + 0x3c) =
       *(short *)(&UNK_00029b40 + (short)((ushort)(*(short *)(in_A0 + 0x1a) - 2U) >> 2)) +
       *(short *)(in_A0 + 0x3c) + -0x18;
  *(undefined2 *)(iVar2 + 0x38) = 0x14;
  if (uVar1 == 0) {
    *(int *)(iVar2 + 0x38) = -*(int *)(iVar2 + 0x38);
  }
  return;
}

/* 0x29B4A ia16_investida */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_investida(void)

{
  byte bVar5;
  undefined2 uVar2;
  undefined4 uVar1;
  short sVar3;
  ushort uVar4;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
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
  int extraout_A0_16;
  int extraout_A0_17;
  undefined2 *extraout_A0_18;
  int unaff_A2;
  undefined2 *puVar7;
  undefined1 in_CF;
  bool bVar8;
  
  rotina_29AEC();
  rotina_2577C();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00029b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00029b6e + (short)(*(short *)(extraout_A0_12 + 0xce) * 2)) +
              (int)(&UNK_00029b6e + (short)(*(short *)(extraout_A0_12 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (*(short *)(extraout_A0_13 + 0xd0) != 1) {
      iVar6 = extraout_A0_13;
      if (*(short *)(extraout_A0_13 + 0xce) == 0) goto LAB_00029bd6;
      if (*(short *)(extraout_A0_13 + 0xce) == 1) goto LAB_00029bec;
    }
    sVar3 = *(short *)(extraout_A0_13 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_13 + 0xe) = *(ushort *)(extraout_A0_13 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_13 + 0xe) = (ushort)(sVar3 < 0xa1) | *(ushort *)(extraout_A0_13 + 0xe);
    if (sVar3 < 0) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return;
    }
    if (0x140 < sVar3) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return;
    }
    bVar5 = aleatorio_byte();
    iVar6 = extraout_A0;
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
      iVar6 = extraout_A0_05;
      goto LAB_00023b12;
    }
  }
  else {
    vira_para_o_alvo();
    *(undefined2 *)(extraout_A0_14 + 0xd0) = 2;
    bVar8 = false;
    sVar3 = direcao_mantendo_distancia();
    iVar6 = extraout_A0_15;
    if ((bVar8) || (sVar3 < 0)) {
LAB_00029bd6:
      *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) & 1;
      *(ushort *)(iVar6 + 0xe) = *(ushort *)(iVar6 + 0xe) | 0x56;
      sVar3 = *(short *)(iVar6 + 0xd0);
      *(short *)(iVar6 + 0xd0) = sVar3 + -1;
      if (-1 < (short)(sVar3 + -1)) {
        return;
      }
    }
    else {
      *(short *)(extraout_A0_15 + 0xd2) = sVar3;
      *(undefined2 *)(extraout_A0_15 + 0xd6) = 0xc;
LAB_00029bec:
      unaff_D3w = 2;
      anda_na_direcao();
      sVar3 = *(short *)(extraout_A0_16 + 0xd0);
      *(short *)(extraout_A0_16 + 0xd0) = sVar3 + -1;
      if (-1 < (short)(sVar3 + -1)) {
        return;
      }
    }
    bVar8 = sVar3 == 0;
    uVar4 = alvo_vulneravel_mais_proximo();
    iVar6 = extraout_A0_17;
    if (!bVar8) {
      if (uVar4 < 0x81) {
        if (unaff_D3w < 8) {
          if ((*(byte *)(unaff_A2 + 0x58) & 0x80) != 0) {
            if (unaff_D2w < 0x70) {
              *(undefined2 *)(extraout_A0_17 + 0xce) = 5;
              uVar1 = aleatorio_mais_menos();
              *(short *)(extraout_A0_09 + 0xd6) =
                   (short)CONCAT31((int3)((uint)uVar1 >> 8),
                                   *(char *)(extraout_A0_09 + 0xfa) + (char)uVar1);
              uVar1 = aleatorio_mais_menos();
              *(short *)(extraout_A0_10 + 0xd0) =
                   (short)CONCAT31((int3)((uint)uVar1 >> 8),
                                   *(char *)(extraout_A0_10 + 0xf8) + (char)uVar1);
              iVar6 = extraout_A0_10;
              goto LAB_00023b12;
            }
            if (unaff_D2w < 0x80) {
              som_poe_na_fila();
              *extraout_A0_18 = 0x20;
              extraout_A0_18[7] = extraout_A0_18[7] & 1;
              extraout_A0_18[7] = extraout_A0_18[7] | 10;
              puVar7 = (undefined2 *)(int)(short)extraout_A0_18[0x4f];
              *puVar7 = 0x34;
              puVar7[7] = puVar7[7] & 1;
              puVar7[7] = puVar7[7] | 0x58;
              puVar7[0x1e] = 0xffc0;
              *(byte *)(extraout_A0_18 + 0x2c) = *(byte *)(extraout_A0_18 + 0x2c) & 0xdf;
              *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xef;
              *(undefined4 *)(puVar7 + 0x26) = 0xfffc0000;
              extraout_A0_18[0x4f] = 0;
              extraout_A0_18[0x30] = 0;
              return;
            }
          }
          sorteia_tatica();
          return;
        }
        *(undefined2 *)(extraout_A0_17 + 0xce) = 4;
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
        *(undefined2 *)(extraout_A0_17 + 0xce) = 6;
        *(undefined2 *)(extraout_A0_17 + 0xd6) = 0x18;
        *(undefined2 *)(extraout_A0_17 + 0xd0) = 0x1e;
        sVar3 = aleatorio_ate();
        *(short *)(extraout_A0_11 + 0xd4) = sVar3 + -1;
        iVar6 = extraout_A0_11;
      }
      goto LAB_00023b12;
    }
  }
  *(undefined2 *)(iVar6 + 0xce) = 0;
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

/* 0x29D1E ia16_empurrao */
void ia16_empurrao(void)

{
  undefined2 *in_A0;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 2;
    som_poe_na_fila();
  }
  return;
}

/* 0x29D46 ia16_enche_o_peito */
void ia16_enche_o_peito(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x4e;
    *extraout_A0 = 0x24;
    extraout_A0[0x6a] = 0;
    extraout_A0[0x68] = 0x78;
  }
  return;
}

/* 0x29D7A ia16_cospe_fogo */
void ia16_cospe_fogo(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  undefined2 *puVar2;
  undefined2 *extraout_A0_00;
  
  rotina_2577C();
  rotina_2598A();
  sVar1 = extraout_A0[0x68] + -1;
  extraout_A0[0x68] = sVar1;
  puVar2 = extraout_A0;
  if (-1 < sVar1) {
    *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
    rotina_29DC6();
    rotina_239FE();
    puVar2 = extraout_A0_00;
    if ((*(byte *)((int)extraout_A0_00 + 0x89) & 0x40) == 0) {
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

/* 0x29DC6 rotina_29DC6 */
void rotina_29DC6(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_A0;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar4;
  
  if (*(short *)(in_A0 + 0xd4) != 0) {
    *(short *)(in_A0 + 0xd4) = *(short *)(in_A0 + 0xd4) + -1;
    return;
  }
  *(undefined2 *)(in_A0 + 0xd4) = 10;
  bVar4 = false;
  aloca_efeito();
  if (!bVar4) {
    unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
    *unaff_A2 = 0x26;
    unaff_A2[5] = *(ushort *)(extraout_A0 + 10) & 0x9fff;
    unaff_A2[0x30] = (short)extraout_A0;
    iVar2 = -0x100000;
    iVar3 = 0x20000;
    iVar1 = *(int *)(extraout_A0 + 0x48);
    if (iVar1 < 0) {
      iVar3 = -0x20000;
    }
    if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
      iVar2 = 0x100000;
    }
    unaff_A2[0x18] = 8;
    unaff_A2[8] = 0xffff;
    *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
    *(int *)(unaff_A2 + 0x1c) = iVar2;
    *(undefined4 *)(unaff_A2 + 0x1e) = 0xffc20000;
    *(int *)(unaff_A2 + 0x24) = iVar3 + iVar1;
    *(undefined4 *)(unaff_A2 + 0x26) = 0xffc20000;
    *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(extraout_A0 + 0x40);
    *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(extraout_A0 + 0x44);
    *(int *)(unaff_A2 + 1) = iVar2 + *(int *)(unaff_A2 + 1);
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x3e0000;
    unaff_A2[7] = *(ushort *)(extraout_A0 + 0xe) & 1 | 0x1a;
    som_poe_na_fila();
  }
  return;
}

/* 0x29E7A ia16_labareda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_labareda(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *in_A0;
  undefined *puVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    return;
  }
  *(int *)(in_A0 + 0x1c) = (*(int *)(in_A0 + 0x24) >> 1) + *(int *)(in_A0 + 0x1c);
  *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)((short)in_A0[0x30] + 0x40);
  *(undefined4 *)(in_A0 + 0x22) = *(undefined4 *)((short)in_A0[0x30] + 0x44);
  in_A0[0x22] = in_A0[0x22] + 1;
  uVar3 = 0;
  sVar5 = 1;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar6 = puVar2;
    bVar8 = false;
    if (((((*(short *)(puVar6 + 0x5c) == 0) && ((puVar6[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), in_A0 = extraout_A0, bVar8)) &&
        ((fora_da_tela(), in_A0 = extraout_A0_00, !bVar8 &&
         (rotina_26146(), in_A0 = extraout_A0_01, !bVar8)))) && (extraout_A0_01[0x10] != 0)) {
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
        bVar4 = puVar6[0x58] | 1;
      }
      else {
        bVar4 = puVar6[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar6 + 0x2a) - extraout_A0_01[0x10])) &&
         (*(short *)(puVar6 + 0x28) <= (short)extraout_A0_01[0x11])) {
        uVar1 = extraout_A0_01[0x12];
        if (((-1 < (short)(*(short *)(puVar6 + 0x2e) - uVar1)) &&
            (*(short *)(puVar6 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
           (((puVar6[0x58] = bVar4, puVar6 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
             (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar6 + 0x60))) ||
            ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
          puVar6[0x58] = puVar6[0x58] | 4;
          uVar3 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar6 + 0x16) = uVar3 + *(short *)(puVar6 + 0x16);
          puVar6[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
          if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
            puVar6[0x58] = puVar6[0x58] | 0x40;
          }
          extraout_A0_01[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_01[0x31] = 0x703;
          }
          puVar6[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          puVar6[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          *(ushort *)(puVar6 + 0x36) = *(ushort *)(puVar6 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar6 + 0x5c) = 10;
          extraout_A0_01[0x32] = *(undefined2 *)(puVar6 + 0x40);
          extraout_A0_01[0x33] = extraout_A0_01[0x12];
          bVar8 = puVar6 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar8) && (bVar8 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca)) {
            puVar6[0x37] = (byte)puVar6[0x37] >> 1;
            bVar8 = false;
          }
          rotina_26234();
          in_A0 = extraout_A0_02;
          if (!bVar8) {
            som_do_golpe_por_dano();
            in_A0 = extraout_A0_03;
          }
          if ((((int)in_A0 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)*(short *)(puVar6 + 0x60),
              in_A0 != (undefined2 *)(int)*(short *)(puVar6 + 0x60))) &&
             ((puVar6[0x58] & 0x10) != 0)) {
            puVar6[0x58] = puVar6[0x58] & 0xef;
            puVar7[0x35] = 0;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) | 0x80;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xef;
            *(byte *)(puVar7 + 0x2c) = *(byte *)(puVar7 + 0x2c) & 0xdf;
            puVar7[0x1e] = 0;
            *(byte *)((int)puVar7 + 0x6f) = *(byte *)((int)puVar7 + 0x6f) & 0xfb;
            *(byte *)((int)puVar7 + 0x89) = *(byte *)((int)puVar7 + 0x89) & 0xfe;
            puVar7[7] = puVar7[7] & 1;
            puVar7[7] = puVar7[7];
            *puVar7 = 2;
          }
          in_A0[0x2f] = (short)puVar6;
          in_A0[0x30] = 0;
          *(short *)(puVar6 + 0x60) = (short)in_A0;
          *(undefined2 *)(puVar6 + 0x5e) = 0;
          if ((*(short *)(puVar6 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < (short)in_A0[6])))) {
            puVar6[0x58] = puVar6[0x58] | 0x40;
          }
        }
      }
    }
    sVar5 = sVar5 + -1;
    puVar2 = puVar6 + 0x100;
  } while (sVar5 != -1);
  if ((char)uVar3 != '\0') {
    if (puVar6[0x159] == '\0') {
      in_A0[0xb] = uVar3 + in_A0[0xb];
      *(char *)((int)in_A0 + 0x59) = (char)uVar3;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 2;
  }
  return;
}

/* 0x29EB2 ia16_despenca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_despenca(void)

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
  *extraout_A0_00 = 0x32;
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0_01 + 0x50) = *(undefined4 *)(extraout_A0_01 + 0x48);
  *(int *)(extraout_A0_01 + 0x3c) =
       *(int *)(extraout_A0_01 + 0x4c) + *(int *)(extraout_A0_01 + 0x3c);
  iVar1 = *(int *)(extraout_A0_01 + 0x4c) + 0x4000;
  *(int *)(extraout_A0_01 + 0x4c) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(extraout_A0_01 + 0x3c))) {
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0_02 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_02 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0_02 + 0x1c) = 0;
    *(byte *)((int)extraout_A0_02 + 0x5b) = *(byte *)((int)extraout_A0_02 + 0x5b) & 0xdf;
    *(byte *)(extraout_A0_02 + 0x6f) = *(byte *)(extraout_A0_02 + 0x6f) & 0xfe;
    extraout_A0_02[0x67] = 0;
    extraout_A0_02[0x68] = 0;
    *extraout_A0_02 = 2;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7];
    return;
  }
  return;
}

/* 0x29F0C ia16_despenca_no_chao */
void ia16_despenca_no_chao(void)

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
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0_00 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x1c) = 0;
    *(byte *)((int)extraout_A0_00 + 0x5b) = *(byte *)((int)extraout_A0_00 + 0x5b) & 0xdf;
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0xfe;
    extraout_A0_00[0x67] = 0;
    extraout_A0_00[0x68] = 0;
    *extraout_A0_00 = 2;
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7];
    return;
  }
  return;
}

/* 0x29F7A ia16_ri */
void ia16_ri(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x29F90 ia16_rola_como_bola */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia16_rola_como_bola(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *puVar6;
  undefined2 *in_A0;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *extraout_A0_06;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  if (in_A0[0x67] == 0) {
    rotina_2577C();
    if ((*(byte *)(extraout_A0_04 + 0xf) & 1) == 0) {
      return;
    }
    extraout_A0_04[7] = extraout_A0_04[7] & 1;
    extraout_A0_04[7] = extraout_A0_04[7] | 0x50;
    *(byte *)(extraout_A0_04 + 0x2c) = *(byte *)(extraout_A0_04 + 0x2c) & 0x7f;
    extraout_A0_04[0x67] = extraout_A0_04[0x67] + 1;
    in_A0 = extraout_A0_04;
  }
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    som_poe_na_fila();
    in_A0 = extraout_A0_05;
  }
  if (in_A0[0x68] != 0) {
    in_A0[0x68] = in_A0[0x68] + -1;
    uVar3 = in_A0[0x20] - _DAT_fffff710;
    if (*(int *)(in_A0 + 0x24) != 0x40000) {
      *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x2000;
    }
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      *(int *)(in_A0 + 0x28) = -*(int *)(in_A0 + 0x28);
      bVar9 = false;
      if (uVar3 < 0x20) goto LAB_0002a02c;
    }
    else {
      bVar9 = true;
      if (0x11f < uVar3) goto LAB_0002a02c;
    }
    rotina_239FE();
    in_A0 = extraout_A0_06;
    if (!bVar9) {
      uVar3 = 0;
      sVar5 = 1;
      puVar6 = extraout_A0_06;
      puVar2 = &DAT_ffffdf00;
      do {
        puVar7 = puVar2;
        bVar9 = false;
        if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
             (rotina_11B18(), puVar6 = extraout_A0, bVar9)) &&
            ((fora_da_tela(), puVar6 = extraout_A0_00, !bVar9 &&
             (rotina_26146(), puVar6 = extraout_A0_01, !bVar9)))) && (extraout_A0_01[0x10] != 0)) {
          if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
            bVar4 = puVar7[0x58] | 1;
          }
          else {
            bVar4 = puVar7[0x58] & 0xfe;
          }
          if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - extraout_A0_01[0x10])) &&
             (*(short *)(puVar7 + 0x28) <= (short)extraout_A0_01[0x11])) {
            uVar1 = extraout_A0_01[0x12];
            if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar1)) &&
                (*(short *)(puVar7 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
               (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
                 (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) ||
                ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
              puVar7[0x58] = puVar7[0x58] | 4;
              uVar3 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
              if (8 < uVar3) {
                uVar3 = 8;
              }
              *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
              puVar7[0x59] = (char)uVar3;
              *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
              if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
                puVar7[0x58] = puVar7[0x58] | 0x40;
              }
              extraout_A0_01[0x31] = 0x303;
              if (8 < (uVar1 & 0x3f)) {
                extraout_A0_01[0x31] = 0x703;
              }
              puVar7[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
              puVar7[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
              *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
              *(undefined2 *)(puVar7 + 0x5c) = 10;
              extraout_A0_01[0x32] = *(undefined2 *)(puVar7 + 0x40);
              extraout_A0_01[0x33] = extraout_A0_01[0x12];
              bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
              if ((!bVar9) && (bVar9 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca))
              {
                puVar7[0x37] = (byte)puVar7[0x37] >> 1;
                bVar9 = false;
              }
              rotina_26234();
              puVar6 = extraout_A0_02;
              if (!bVar9) {
                som_do_golpe_por_dano();
                puVar6 = extraout_A0_03;
              }
              if ((((int)puVar6 < -0x1900) &&
                  (puVar8 = (undefined2 *)(int)*(short *)(puVar7 + 0x60),
                  puVar6 != (undefined2 *)(int)*(short *)(puVar7 + 0x60))) &&
                 ((puVar7[0x58] & 0x10) != 0)) {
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
              puVar6[0x2f] = (short)puVar7;
              puVar6[0x30] = 0;
              *(short *)(puVar7 + 0x60) = (short)puVar6;
              *(undefined2 *)(puVar7 + 0x5e) = 0;
              if ((*(short *)(puVar7 + 0x3c) != 0) &&
                 ((DAT_00ff8820 == '\0' || (0xc < (short)puVar6[6])))) {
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
          puVar6[0xb] = uVar3 + puVar6[0xb];
          *(char *)((int)puVar6 + 0x59) = (char)uVar3;
        }
        *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 2;
      }
      return;
    }
  }
LAB_0002a02c:
  *(undefined4 *)(in_A0 + 0x28) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x2a) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  in_A0[0x68] = 0x32;
  *in_A0 = 0x2a;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x52;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return;
}

/* 0x2A05C ia16_tonto */
void ia16_tonto(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xfe;
  *extraout_A0 = 2;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  return;
}

/* 0x2A08C ia16_tapa_andando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia16_tapa_andando(void)

{
  undefined *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort unaff_D2w;
  ushort unaff_D3w;
  byte bVar4;
  short sVar5;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar6;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  undefined2 *extraout_A0_07;
  undefined *puVar7;
  undefined2 *puVar8;
  bool bVar9;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)(extraout_A0_04 + 0x94) == '\0') {
    uVar2 = alvo_mais_proximo();
    if ((7 < unaff_D3w) || (0x31 < unaff_D2w)) {
      if (*(short *)(extraout_A0_05 + 0xd0) != 0) {
        *(short *)(extraout_A0_05 + 0xd0) = *(short *)(extraout_A0_05 + 0xd0) + -1;
        *(undefined4 *)(extraout_A0_05 + 0x50) = *(undefined4 *)(extraout_A0_05 + 0x48);
        *(undefined4 *)(extraout_A0_05 + 0x54) = *(undefined4 *)(extraout_A0_05 + 0x4c);
        return uVar2;
      }
      goto LAB_0002a0fa;
    }
    uVar3 = aleatorio();
    uVar2 = uVar3 & 0xff30;
    if ((uVar3 & 0x30) == 0) goto LAB_0002a0fa;
    *(char *)(extraout_A0_06 + 0x94) = *(char *)(extraout_A0_06 + 0x94) + '\x01';
    *(ushort *)(extraout_A0_06 + 0xe) = *(ushort *)(extraout_A0_06 + 0xe) & 1;
    *(ushort *)(extraout_A0_06 + 0xe) = *(ushort *)(extraout_A0_06 + 0xe) | 0x4a;
    iVar6 = extraout_A0_06;
  }
  else {
    bVar4 = *(char *)(extraout_A0_04 + 0x94) - 1;
    uVar2 = (ushort)bVar4;
    iVar6 = extraout_A0_04;
    if (bVar4 != 0) {
      return uVar2;
    }
  }
  if ((*(byte *)(iVar6 + 0x1e) & 1) == 0) {
    uVar3 = 0;
    sVar5 = 1;
    puVar1 = &DAT_ffffdf00;
    do {
      puVar7 = puVar1;
      bVar9 = false;
      if (((((*(short *)(puVar7 + 0x5c) == 0) && ((puVar7[0x58] & 0x80) != 0)) &&
           (uVar2 = rotina_11B18(), iVar6 = extraout_A0, bVar9)) &&
          ((uVar2 = fora_da_tela(), iVar6 = extraout_A0_00, !bVar9 &&
           (uVar2 = rotina_26146(), iVar6 = extraout_A0_01, !bVar9)))) &&
         (uVar2 = *(ushort *)(extraout_A0_01 + 0x20), uVar2 != 0)) {
        if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
          bVar4 = puVar7[0x58] | 1;
        }
        else {
          bVar4 = puVar7[0x58] & 0xfe;
        }
        if ((-1 < (short)(*(short *)(puVar7 + 0x2a) - uVar2)) &&
           (*(short *)(puVar7 + 0x28) <= *(short *)(extraout_A0_01 + 0x22))) {
          uVar2 = *(ushort *)(extraout_A0_01 + 0x24);
          if (((-1 < (short)(*(short *)(puVar7 + 0x2e) - uVar2)) &&
              (*(short *)(puVar7 + 0x2c) <= *(short *)(extraout_A0_01 + 0x26))) &&
             (((puVar7[0x58] = bVar4, puVar7 != (undefined *)(int)*(short *)(extraout_A0_01 + 0x5e)
               && (extraout_A0_01 != *(short *)(puVar7 + 0x60))) ||
              ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0)))) {
            puVar7[0x58] = puVar7[0x58] | 4;
            uVar3 = ((*(ushort *)(extraout_A0_01 + 0x34) & 0x3f) >> 2) + 2;
            if (8 < uVar3) {
              uVar3 = 8;
            }
            *(ushort *)(puVar7 + 0x16) = uVar3 + *(short *)(puVar7 + 0x16);
            puVar7[0x59] = (char)uVar3;
            *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
            if ((*(byte *)(extraout_A0_01 + 0x34) & 0x80) != 0) {
              puVar7[0x58] = puVar7[0x58] | 0x40;
            }
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x303;
            if (8 < (uVar2 & 0x3f)) {
              *(undefined2 *)(extraout_A0_01 + 0x62) = 0x703;
            }
            puVar7[0x37] = *(undefined1 *)(extraout_A0_01 + 0x34);
            puVar7[0x36] = *(undefined1 *)(extraout_A0_01 + 0x34);
            *(ushort *)(puVar7 + 0x36) = *(ushort *)(puVar7 + 0x36) & 0xc03f;
            *(undefined2 *)(puVar7 + 0x5c) = 10;
            *(undefined2 *)(extraout_A0_01 + 100) = *(undefined2 *)(puVar7 + 0x40);
            *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
            bVar9 = puVar7 < (undefined *)(int)_DAT_ffffe100;
            if ((!bVar9) &&
               (bVar9 = *(ushort *)(extraout_A0_01 + 0xc) < 0xca,
               *(ushort *)(extraout_A0_01 + 0xc) == 0xca)) {
              puVar7[0x37] = (byte)puVar7[0x37] >> 1;
              bVar9 = false;
            }
            uVar2 = rotina_26234();
            iVar6 = extraout_A0_02;
            if (!bVar9) {
              uVar2 = som_do_golpe_por_dano();
              iVar6 = extraout_A0_03;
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
      puVar1 = puVar7 + 0x100;
    } while (sVar5 != -1);
    if ((char)uVar3 != '\0') {
      if (puVar7[0x159] == '\0') {
        *(short *)(iVar6 + 0x16) = uVar3 + *(short *)(iVar6 + 0x16);
        *(char *)(iVar6 + 0x59) = (char)uVar3;
      }
      *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) | 2;
    }
    return uVar2;
  }
LAB_0002a0fa:
  uVar2 = rotina_23C02();
  extraout_A0_07[7] = extraout_A0_07[7] & 1;
  extraout_A0_07[7] = extraout_A0_07[7] | 2;
  *extraout_A0_07 = 2;
  *(undefined1 *)(extraout_A0_07 + 0x4a) = 0;
  return uVar2;
}

/* 0x2A136 rotina_2A136 */
undefined8 rotina_2A136(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  rotina_2A19E();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else if (unaff_D3w < 3) {
    if ((extraout_D1 & 1) == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 2;
    }
  }
  else if ((extraout_D1 & 2) == 0) {
    if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D2w < 0x11) {
    uVar1 = 4;
  }
  else if ((extraout_D1 & 1) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x2A19E rotina_2A19E */
undefined6 rotina_2A19E(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int in_A0;
  ushort *unaff_A2;
  
  uVar2 = 0xf;
  uVar1 = *unaff_A2;
  if ((((unaff_A2[5] != 0) && (uVar1 < 0x58)) && (uVar1 != 10)) && ((uVar1 != 6 && (uVar1 != 8)))) {
    sVar3 = unaff_A2[0x20] - *(short *)(in_A0 + 0x40);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
      uVar2 = 0xe;
    }
    sVar4 = (unaff_A2[0x22] & 0x1ff) - *(short *)(in_A0 + 0x44);
    if (sVar4 < 0) {
      sVar4 = -sVar4;
      uVar2 = uVar2 & 0xfffd;
    }
    return CONCAT24(sVar4 + sVar3,
                    (uint)(ushort)(((unaff_A2[7] ^ *(ushort *)(in_A0 + 0xe)) & 1) << 2 |
                                  uVar2 & 0xff03));
  }
  return CONCAT24(uVar1,0xf);
}

/* 0x2A222 rotina_2A222 */
undefined8 rotina_2A222(void)

{
  ushort uVar1;
  undefined4 in_D0;
  undefined4 in_D1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short *in_A0;
  short *extraout_A1;
  ushort *puVar7;
  short *psVar8;
  bool bVar9;
  undefined6 uVar10;
  
  psVar8 = (short *)&DAT_ffffe100;
  uRamfffff580 = 0xffffffff;
  uRamfffff584 = 0xffffffff;
  uRamfffff588 = 0xffffffff;
  uRamfffff58c = 0xffffffff;
  uRamfffff590 = 0xffffffff;
  uRamfffff594 = 0xffffffff;
  sVar5 = 5;
  uVar2 = 0;
  do {
    if ((((psVar8 != in_A0) && (bVar9 = false, *psVar8 != 0)) &&
        (uVar10 = fora_da_tela(), uVar2 = (uint)uVar10, !bVar9)) &&
       ((short)((uint6)uVar10 >> 0x20) == psVar8[6])) {
      uVar2 = (uint)(ushort)((short)uVar10 + 1);
      sVar3 = psVar8[0x20] - in_A0[0x20];
      if (sVar3 < 0) {
        sVar3 = -sVar3;
      }
      sVar4 = (psVar8[0x22] & 0x1ffU) - in_A0[0x22];
      if (sVar4 < 0) {
        sVar4 = -sVar4;
      }
      *extraout_A1 = sVar3;
      *extraout_A1 = sVar4 + *extraout_A1;
      extraout_A1[1] = (short)psVar8;
    }
    psVar8 = psVar8 + 0x80;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  if ((short)uVar2 != 0) {
    puVar7 = (ushort *)0xfffff580;
    sVar5 = (short)uVar2 + -1;
    uVar6 = 0xffff;
    do {
      uVar1 = *puVar7;
      puVar7 = puVar7 + 2;
      if (uVar1 < uVar6) {
        uVar6 = uVar1;
      }
      sVar5 = sVar5 + -1;
    } while (sVar5 != -1);
    return CONCAT44(in_D0,in_D1);
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x2A2CC rotina_2A2CC */
void rotina_2A2CC(void)

{
  int iVar1;
  int extraout_A0;
  undefined1 in_CF;
  undefined8 uVar2;
  
  rotina_2A19E();
  rotina_2A136();
  if (!(bool)in_CF) {
    uVar2 = rotina_23774();
    *(int *)(extraout_A0 + 0x4c) = ((int)uVar2 >> 1) + *(int *)(extraout_A0 + 0x4c);
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
    iVar1 = (int)((longlong)uVar2 >> 0x21) + *(int *)(extraout_A0 + 0x48);
    *(int *)(extraout_A0 + 0x48) = iVar1;
    if (-1 < iVar1) {
      *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
    }
    *(undefined2 *)(extraout_A0 + 0xce) = 0;
    return;
  }
  return;
}

/* 0x2A30A rotina_2A30A */
void rotina_2A30A(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  
  if ((*(byte *)(in_A0 + 0x2c) & 0x20) == 0) {
    return;
  }
  puVar3 = (undefined2 *)(int)(short)in_A0[0x4f];
  if (puVar3[6] == 0xe) {
    *puVar3 = 0x32;
    puVar3[7] = 0x5a;
    uVar1 = in_A0[7];
    puVar3[7] = puVar3[7] & 0xfffe;
    puVar3[7] = uVar1 & 1 | puVar3[7];
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 6;
    *in_A0 = 0x1c;
    *(byte *)(puVar3 + 0x2c) = *(byte *)(puVar3 + 0x2c) & 0x7f;
    in_A0[0x35] = 0;
    sVar2 = 0x28;
    *(undefined1 *)((int)in_A0 + 0x99) = 0;
    if ((in_A0[7] & 1) != 0) {
      sVar2 = -0x28;
    }
    in_A0[0x20] = sVar2 + puVar3[0x20];
    in_A0[0x22] = puVar3[0x22] + 1;
    return;
  }
  return;
}

/* 0x2A38C rotina_2A38C */
void rotina_2A38C(void)

{
  short *psVar1;
  int in_A0;
  
  if ((*(int *)(in_A0 + 0xd8) != 0) &&
     ((((psVar1 = *(short **)(in_A0 + 0xd8), *psVar1 == 6 || (*psVar1 == 8)) || (*psVar1 == 10)) ||
      ((*psVar1 == 0x50 || (*psVar1 == 0x54)))))) {
    return;
  }
  return;
}
