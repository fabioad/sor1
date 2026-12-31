/* IA: shiva 32
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/29_ia_shiva_32.asm */

/* 0x1F69A ia32_entrada */
undefined2 ia32_entrada(void)

{
  undefined2 uVar1;
  byte bVar2;
  short sVar3;
  undefined *puVar4;
  undefined2 *puVar5;
  undefined2 *unaff_A2;
  
  bVar2 = *(byte *)((int)unaff_A2 + 0xdf);
  if (5 < bVar2) {
    bVar2 = 5;
  }
  sVar3 = 0x1f;
  puVar4 = &UNK_0001f710 + (short)((ushort)bVar2 << 5);
  puVar5 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar5 = *puVar4;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (sVar3 != -1);
  sVar3 = 7;
  puVar4 = &UNK_0001f7d0 + (short)((ushort)bVar2 << 3);
  puVar5 = unaff_A2 + 0x60;
  do {
    *(undefined *)puVar5 = *puVar4;
    sVar3 = sVar3 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (sVar3 != -1);
  uVar1 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *unaff_A2 = 0x20;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x42;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0x1100000;
  *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + 0x1100000;
  if (unaff_A2[0x67] != 0) {
    *(undefined1 *)(unaff_A2 + 0xf) = 0x9c;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1100000;
    *(int *)(unaff_A2 + 0x12) = *(int *)(unaff_A2 + 0x12) + 0x100000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x44;
    *unaff_A2 = 0x3a;
    return uVar1;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return uVar1;
}

/* 0x1F800 ia32_decide_e_anda */
uint ia32_decide_e_anda(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar7;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 uVar8;
  bool bVar9;
  ulonglong uVar10;
  
  *(undefined1 *)(unaff_A2 + 100) = *(undefined1 *)(unaff_A2 + 0x7f);
  uVar8 = 0;
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar8) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001f82e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)((int)*(short *)(&UNK_0001f830 + (short)(unaff_A2[0x67] * 2)) +
                      (int)(&UNK_0001f830 + (short)(unaff_A2[0x67] * 2))))();
    return uVar2;
  }
  uVar2 = alvo_mais_proximo();
  if ((bool)uVar8) goto LAB_0001f896;
  vira_para_o_alvo();
  unaff_A2[0x68] = 2;
  bVar9 = false;
  uVar2 = direcao_mantendo_distancia();
  if (bVar9) goto LAB_0001f896;
  if ((short)uVar2 < 0) goto LAB_0001f896;
  unaff_A2[0x69] = (short)uVar2;
  unaff_A2[0x6b] = 0xc;
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar9 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
    uVar10 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar10;
    if (bVar9) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar10 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0 + 0x5e) != 0 || (*(short *)(extraout_A0 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0;
      if ((uVar10 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_00;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar10 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_01[7]) & 1) == 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_0001f896:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1F84A rotina_1F84A */
void rotina_1F84A(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001f82e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001f830 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001f830 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1F8BC rotina_1F8BC */
uint rotina_1F8BC(void)

{
  undefined4 uVar1;
  undefined2 uVar3;
  uint uVar2;
  ushort uVar4;
  byte bVar6;
  short sVar5;
  ushort extraout_D1w;
  ushort uVar7;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar8;
  undefined2 *extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar9;
  ulonglong uVar10;
  
  uVar3 = direcao_circundando();
  unaff_A2[0x69] = uVar3;
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    bVar9 = true;
    if ((ushort)(unaff_D3w + unaff_D2w) < 0x18) goto LAB_0001fa44;
    if ((unaff_D3w < 8) && (bVar9 = true, unaff_D2w < 200)) goto LAB_0001fa44;
  }
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar5 = unaff_A2[0x68];
    bVar9 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    unaff_A2[0x68] = sVar5;
    if (-1 < sVar5) {
      return uVar2;
    }
LAB_0001fa44:
    uVar10 = alvo_vulneravel_mais_proximo();
    uVar7 = (ushort)uVar10;
    if (bVar9) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar4 = (ushort)(uVar10 >> 0x20);
    if (0x1f < uVar4) break;
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0_00 + 0x5e) != 0 || (*(short *)(extraout_A0_00 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar8 = extraout_A0_00;
      if ((uVar10 & 4) != 0) {
        bVar6 = aleatorio();
        iVar8 = extraout_A0_01;
        uVar7 = extraout_D1w;
        if (((bVar6 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar10 >> 0x20);
        }
      }
      if ((*(byte *)(iVar8 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar8 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar8 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar8 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar7 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_02;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_02 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_02 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_02[7]) & 1) == 0) {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xe;
        *extraout_A0_02 = 0xe;
      }
      else {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
        *extraout_A0_02 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar4 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar7 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar7 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar7 & 2) * 2;
  sVar5 = aleatorio_ate();
  unaff_A2[0x68] = sVar5 + 0xfU;
  return (uint)(ushort)(sVar5 + 0xfU);
}

/* 0x1F8CE rotina_1F8CE */
uint rotina_1F8CE(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  undefined2 *extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar8;
  ulonglong uVar9;
  
  bVar8 = false;
  uVar2 = direcao_mantendo_distancia();
  if (bVar8) goto LAB_0001f896;
  if ((short)uVar2 < 0) goto LAB_0001f896;
  unaff_A2[0x69] = (short)uVar2;
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    bVar8 = true;
    if ((ushort)(unaff_D3w + unaff_D2w) < 0x18) goto LAB_0001fa44;
    if ((unaff_D3w < 8) && (bVar8 = true, unaff_D2w < 200)) goto LAB_0001fa44;
  }
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
LAB_0001fa44:
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar9 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0_00 + 0x5e) != 0 || (*(short *)(extraout_A0_00 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0_00;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_01;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar9 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_02;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_02 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_02 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_02[7]) & 1) == 0) {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xe;
        *extraout_A0_02 = 0xe;
      }
      else {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
        *extraout_A0_02 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_0001f896:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1F8EA rotina_1F8EA */
uint rotina_1F8EA(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar7;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar8;
  undefined1 in_CF;
  ulonglong uVar9;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) goto LAB_0001f896;
  unaff_A2[0x69] = (ushort)uVar2 ^ 4;
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar9 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0 + 0x5e) != 0 || (*(short *)(extraout_A0 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_00;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar9 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_01[7]) & 1) == 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_0001f896:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1F900 rotina_1F900 */
uint rotina_1F900(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar7;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar8;
  undefined1 in_CF;
  ulonglong uVar9;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) goto LAB_0001f896;
  unaff_A2[0x69] = unaff_A2[0x6a] + (short)uVar2;
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar9 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0 + 0x5e) != 0 || (*(short *)(extraout_A0 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_00;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar9 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_01[7]) & 1) == 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_0001f896:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1F916 rotina_1F916 */
uint rotina_1F916(void)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  undefined2 *extraout_A0_02;
  undefined2 *unaff_A2;
  bool bVar8;
  undefined1 in_CF;
  ulonglong uVar9;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) goto LAB_0001f896;
  unaff_A2[0x69] = (short)uVar2;
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    bVar8 = true;
    if ((ushort)(unaff_D3w + unaff_D2w) < 0x18) goto LAB_0001fa44;
    if ((unaff_D3w < 8) && (bVar8 = true, unaff_D2w < 200)) goto LAB_0001fa44;
  }
  unaff_D3w = 0x46;
  uVar2 = anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
LAB_0001fa44:
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar9 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0_00 + 0x5e) != 0 || (*(short *)(extraout_A0_00 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0_00;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_01;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar9 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_02 + 0x49) = *(byte *)((int)extraout_A0_02 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_02;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_02 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_02 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_02[7]) & 1) == 0) {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xe;
        *extraout_A0_02 = 0xe;
      }
      else {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0xc;
        *extraout_A0_02 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_0001f896:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1F958 rotina_1F958 */
void rotina_1F958(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x60) + (char)uVar2);
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    som_toca();
    return;
  }
  return;
}

/* 0x1F996 rotina_1F996 */
void rotina_1F996(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar2);
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    som_toca();
  }
  return;
}

/* 0x1F9D4 rotina_1F9D4 */
uint rotina_1F9D4(void)

{
  undefined4 uVar1;
  uint in_D0;
  uint uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  ushort extraout_D1w;
  ushort uVar6;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar7;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar8;
  ulonglong uVar9;
  
  bVar8 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar8 = unaff_D2w < 0x44, unaff_D2w < 0x45)) {
    sVar4 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return in_D0;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x1e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    uVar2 = som_toca();
    return uVar2;
  }
  while( true ) {
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar1 = aleatorio_mais_menos();
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
      unaff_A2[0x68] = (short)uVar2;
      return uVar2;
    }
    uVar3 = (ushort)(uVar9 >> 0x20);
    if (0x1f < uVar3) break;
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) ||
       ((*(short *)(extraout_A0 + 0x5e) != 0 || (*(short *)(extraout_A0 + 0x50) != 0)))) {
LAB_0001fa6e:
      if (7 < unaff_D3w) {
LAB_0001fac6:
        uVar2 = sorteia_tatica();
        return uVar2;
      }
      iVar7 = extraout_A0;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_00;
        uVar6 = extraout_D1w;
        if (((bVar5 <= *(byte *)((int)unaff_A2 + 0xfd)) && (unaff_D2w < 0x47)) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          unaff_A2[0x68] = 0xf;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          *unaff_A2 = 0x26;
          return (uint)(uVar9 >> 0x20);
        }
      }
      if ((*(byte *)(iVar7 + 0x49) & 0x80) == 0) goto LAB_0001fac6;
      if (*(short *)(iVar7 + 0x50) != 0) goto LAB_0001face;
      if (unaff_D2w < 0x44) {
        if (0x2f < *(ushort *)(iVar7 + 0xe)) {
          unaff_A2[0x67] = 0xc;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x61) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0xb;
          uVar1 = aleatorio_mais_menos();
          uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)((int)unaff_A2 + 0xc1) + (char)uVar1);
          unaff_A2[0x68] = (short)uVar2;
          return uVar2;
        }
        unaff_A2[0x67] = 9;
        uVar1 = aleatorio_mais_menos();
        uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        unaff_A2[0x68] = (short)uVar2;
        return uVar2;
      }
      if (0x81 < unaff_D2w) {
        if ((unaff_D2w < 200) &&
           (uVar2 = aleatorio(), uVar6 = extraout_D1w_00,
           (byte)uVar2 < *(byte *)((int)unaff_A2 + 0xc3))) {
          unaff_A2[7] = unaff_A2[7] & 0xfffe;
          unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x30;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
          return uVar2;
        }
        goto LAB_0001face;
      }
      goto LAB_0001fbc2;
    }
    uVar2 = aleatorio();
    if ((byte)uVar2 < *(byte *)((int)unaff_A2 + 0xff)) {
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      if (((unaff_A2[7] ^ extraout_A0_01[7]) & 1) == 0) {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
        *extraout_A0_01 = 0xc;
      }
      unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
      unaff_A2[0x67] = 0;
      uVar2 = confere_agarrao();
      return uVar2;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return uVar2;
    }
  }
  if (uVar3 < 0xb9) goto LAB_0001fa6e;
LAB_0001fbc2:
  uVar2 = aleatorio();
  uVar6 = extraout_D1w_01;
  if ((byte)uVar2 < *(byte *)(unaff_A2 + 0x62)) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_01 & 1 | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *unaff_A2 = 0x2e;
    return uVar2;
  }
LAB_0001face:
  unaff_A2[0x67] = 8;
  unaff_A2[0x6b] = 0x10;
  if (unaff_D3w < 2) {
    uVar6 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar6 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0xfU;
  return (uint)(ushort)(sVar4 + 0xfU);
}

/* 0x1FA14 rotina_1FA14 */
void rotina_1FA14(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x28;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3e;
    som_toca();
    return;
  }
  return;
}

/* 0x1FCBC ia32_agarra_de_frente */
void ia32_agarra_de_frente(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (((*(byte *)((int)unaff_A2 + 0x49) & 0x20) != 0) &&
     ((*(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0x10) != 0)) {
    sVar1 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar1;
    if (sVar1 != 0) {
      return;
    }
    unaff_A2[0x68] = 3;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    *unaff_A2 = 0x2a;
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1FCFC ia32_agarra_por_tras */
void ia32_agarra_por_tras(void)

{
  int iVar1;
  byte *pbVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (((*(byte *)((int)unaff_A2 + 0x49) & 0x20) != 0) &&
     ((*(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0x10) != 0)) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 != 0) {
      return;
    }
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
    iVar1 = *(int *)(unaff_A2 + 0x43);
    pbVar2 = (byte *)(iVar1 + 0x48);
    *pbVar2 = *pbVar2 | 0x80;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
    pbVar2 = (byte *)(iVar1 + 0x49);
    *pbVar2 = *pbVar2 & 0x7f;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 1;
    som_toca();
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x40;
    *unaff_A2 = 0x22;
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1FD6E ia32_arremessa */
void ia32_arremessa(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((ushort)unaff_A2[0xc] < 5) {
      if ((unaff_A2[0xc] != 1) &&
         (*(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + 0x18000,
         (*(byte *)((int)unaff_A2 + 0xf) & 1) == 0)) {
        *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + -0x30000;
      }
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar1;
      if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      }
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1FDFC ia32_bracos_cruzados */
void ia32_bracos_cruzados(void)

{
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x67] == 0) {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return;
  }
  *(undefined1 *)(unaff_A2 + 0xf) = 0x9c;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1100000;
  *(int *)(unaff_A2 + 0x12) = *(int *)(unaff_A2 + 0x12) + 0x100000;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x44;
  *unaff_A2 = 0x3a;
  return;
}

/* 0x1FE38 ia32_desce_do_trono */
void ia32_desce_do_trono(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  sVar2 = unaff_A2[0xc];
  if ((sVar2 == 4) || (sVar2 == 3)) {
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (-1 < iVar1) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      unaff_A2[0xb] = 1;
      som_toca();
    }
  }
  else if ((unaff_A2[0xb] == 1) && (sVar2 == 5)) {
    som_toca();
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0xffff0000;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfff90000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      return;
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  unaff_A2[0x28] = 10;
  return;
}

/* 0x1FF0C ia32_pausa */
void ia32_pausa(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 != 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1FF3C ia32_derrubado */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000402d8) */
/* WARNING: Removing unreachable block (ram,0x000402e4) */
/* WARNING: Removing unreachable block (ram,0x000402e8) */
/* WARNING: Removing unreachable block (ram,0x000402f2) */
/* WARNING: Removing unreachable block (ram,0x000402f6) */
/* WARNING: Removing unreachable block (ram,0x00040300) */
/* WARNING: Removing unreachable block (ram,0x00040304) */
/* WARNING: Removing unreachable block (ram,0x0004030e) */
/* WARNING: Removing unreachable block (ram,0x00040312) */
/* WARNING: Removing unreachable block (ram,0x0004031c) */
/* WARNING: Removing unreachable block (ram,0x00040320) */
/* WARNING: Removing unreachable block (ram,0x0004032a) */
/* WARNING: Removing unreachable block (ram,0x0004032e) */
/* WARNING: Removing unreachable block (ram,0x00040338) */
/* WARNING: Removing unreachable block (ram,0x0004033c) */
/* WARNING: Removing unreachable block (ram,0x00040346) */
/* WARNING: Removing unreachable block (ram,0x0004034a) */
/* WARNING: Removing unreachable block (ram,0x00040354) */
/* WARNING: Removing unreachable block (ram,0x00040358) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040262) */

uint ia32_derrubado(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint in_D0;
  short sVar7;
  short *unaff_A2;
  short *psVar8;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if (*(int *)(unaff_A2 + 0x2f) < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      in_D0 = *(uint *)(unaff_A2 + 0x17);
      *(uint *)(unaff_A2 + 0x2f) = in_D0 + *(int *)(unaff_A2 + 0x2f);
      iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar9;
      if (iVar9 < 0) {
        return in_D0;
      }
    }
    if ((-1 < *(int *)(unaff_A2 + 0x2f)) && ((*(byte *)(unaff_A2 + 0xf) & 1) != 0)) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 8;
      unaff_A2[0x2f] = 0;
      unaff_A2[0x30] = 0;
    }
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 8) != 0) {
    uVar3 = unaff_A2[0xc];
    uVar6 = (uint)uVar3;
    if (((uVar3 == 4) || (uVar3 == 3)) || (uVar3 == 2)) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      uVar6 = *(uint *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x3000;
      iVar9 = uVar6 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar9;
      if (-1 < iVar9) {
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        unaff_A2[0x20] = 0;
        unaff_A2[0x21] = 0;
        unaff_A2[0x15] = 0;
        unaff_A2[0x16] = 0;
        unaff_A2[0x17] = 0;
        unaff_A2[0x18] = 0;
        unaff_A2[0xb] = 1;
      }
    }
    else if ((unaff_A2[0xb] == 1) && (uVar3 == 5)) {
      unaff_A2[0x2f] = 0;
      unaff_A2[0x30] = 0;
      unaff_A2[0x15] = 2;
      unaff_A2[0x16] = 0;
      unaff_A2[0x17] = -2;
      unaff_A2[0x18] = -0x8000;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
      }
    }
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
      unaff_A2[0x28] = 0x14;
    }
    return uVar6;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  uVar6 = *(uint *)(unaff_A2 + 0x17);
  *(uint *)(unaff_A2 + 0x2f) = uVar6 + *(int *)(unaff_A2 + 0x2f);
  iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar9;
  if ((-1 < iVar9) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      uVar6 = rotina_0EADE();
    }
    else {
      bVar1 = *(byte *)(unaff_A2 + 0x24);
      *(byte *)(unaff_A2 + 0x24) = bVar1 & 0xbf;
      if ((bVar1 & 0x40) != 0) {
        uVar6 = som_toca();
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0x14;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x22;
        *unaff_A2 = 0x24;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
        *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
        return uVar6;
      }
      rotina_0EAEA();
      uVar3 = unaff_A2[0x47];
      uVar6 = (uint)uVar3;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar3;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar3 || uVar5 == 0) {
        if (unaff_A2[0x41] == 0) {
          *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
          *unaff_A2 = 6;
        }
        else {
          unaff_A2[0x41] = unaff_A2[0x41] + -1;
          unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
          unaff_A2[0x48] = 0xc;
        }
      }
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    unaff_A2[0x22] = 0;
    unaff_A2[0x23] = 0;
    unaff_A2[0x2f] = -1;
    unaff_A2[0x30] = -1;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    unaff_A2[0x17] = -2;
    unaff_A2[0x18] = 0x4000;
    return uVar6;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    return uVar6;
  }
  sVar7 = 7;
  psVar8 = (short *)&jogador1;
  do {
    if ((((psVar8 != unaff_A2) && (bVar10 = false, psVar8[0x28] == 0)) &&
        ((*(byte *)((int)psVar8 + 0x49) & 0x80) != 0)) &&
       ((uVar6 = rotina_053EA(), bVar10 && (psVar8 != *(short **)(unaff_A2 + 0x45))))) {
      uVar3 = psVar8[1] - psVar8[0x33];
      uVar6 = (uint)uVar3;
      sVar4 = unaff_A2[1] - uVar3;
      if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
        uVar3 = psVar8[3] - psVar8[0x34];
        uVar6 = (uint)uVar3;
        sVar4 = unaff_A2[3] - uVar3;
        if ((-1 < sVar4) && ((short)(sVar4 - psVar8[0x34]) < 0)) {
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 1;
          }
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 4;
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 0x40;
          psVar8[0x47] = 0x10;
          if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0) {
            psVar8[0x47] = 0x20;
          }
          psVar8[0xb] = psVar8[0xb] + 8;
          *(undefined1 *)(psVar8 + 0x25) = 8;
          if (*unaff_A2 == 10) {
            unaff_A2[0xb] = unaff_A2[0xb] + 8;
            *(undefined1 *)(unaff_A2 + 0x25) = 8;
          }
          uVar6 = som_toca();
          *(undefined4 *)(psVar8 + 0x45) = *(undefined4 *)(unaff_A2 + 0x45);
          psVar8[0x43] = 0;
          psVar8[0x44] = 0;
          return uVar6;
        }
      }
    }
    psVar8 = psVar8 + 0x80;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 5;
  uVar11 = 0;
  iVar9 = -0x900;
  do {
    if ((((*(byte *)(iVar9 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar9 + 0x49) & 0x80) != 0)) &&
       (uVar6 = rotina_053EA(), (bool)uVar11)) {
      uVar3 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
      uVar11 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
      uVar6 = (uint)uVar3;
      if ((-1 < (short)uVar3) &&
         (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
         uVar11 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 4;
        *(short *)(iVar9 + 0x16) = *(short *)(iVar9 + 0x16) + 6;
        *(undefined1 *)(iVar9 + 0x4a) = 6;
        if (*unaff_A2 == 10) {
          unaff_A2[0xb] = unaff_A2[0xb] + 6;
          *(undefined1 *)(unaff_A2 + 0x25) = 6;
        }
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 1;
        }
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar9 = iVar9 + 0x80;
    sVar7 = sVar7 + -1;
    if (sVar7 == -1) {
      return uVar6;
    }
  } while( true );
}

/* 0x20174 ia32_defesa */
void ia32_defesa(void)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
  bVar1 = *(byte *)((int)unaff_A2 + 0x49);
  *(byte *)((int)unaff_A2 + 0x49) = bVar1 & 0xfb;
  if ((bVar1 & 4) != 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0x30000;
    unaff_A2[0x68] = unaff_A2[0x68] + 10;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar3 = *(int *)(unaff_A2 + 0x15) + -0x4000;
  *(int *)(unaff_A2 + 0x15) = iVar3;
  if (iVar3 < 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  uVar2 = unaff_A2[0x68] - 1;
  unaff_A2[0x68] = uVar2;
  if ((int)((uint)uVar2 << 0x10) < 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfe;
    unaff_A2[0x67] = 7;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
  }
  return;
}

/* 0x201DA ia32_agarrado_de_frente */
void ia32_agarrado_de_frente(void)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  char cVar4;
  ushort uVar5;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x10;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar3 = *(short *)(iVar1 + 0xc);
    if ((sVar3 == 4) && (0x4d < *(ushort *)(iVar1 + 0xe))) {
      uVar5 = 0x2a;
    }
    else if ((sVar3 == 0) && (0x4f < *(ushort *)(iVar1 + 0xe))) {
      uVar5 = 0x2c;
    }
    else {
      uVar5 = *(ushort *)(&UNK_0002022c + sVar3);
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar5 | unaff_A2[7];
    return;
  }
  psVar2 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar2 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*psVar2 == 0x1a) &&
       (cVar4 = *(char *)(unaff_A2 + 100) + -1, *(char *)(unaff_A2 + 100) = cVar4, cVar4 < '\0')) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) =
           *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
      unaff_A2[0x28] = 0x19;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3e;
      *unaff_A2 = 0x28;
      return;
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x20258 ia32_agarrado_por_tras */
void ia32_agarrado_por_tras(void)

{
  short *psVar1;
  ushort uVar2;
  char cVar3;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    uVar2 = *(ushort *)(&UNK_00020282 + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar2 | unaff_A2[7];
    return;
  }
  psVar1 = *(short **)(unaff_A2 + 0x45);
  if ((*(byte *)((int)psVar1 + 0x49) & 0x20) != 0) {
    recebe_golpe();
    if ((*psVar1 == 0x1c) &&
       (cVar3 = *(char *)(unaff_A2 + 100) + -1, *(char *)(unaff_A2 + 100) = cVar3, cVar3 < '\0')) {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) =
           *(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0xdf;
      unaff_A2[0x28] = 0x19;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3e;
      *unaff_A2 = 0x28;
      return;
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x202D8 ia32_golpes_no_agarrado */
void ia32_golpes_no_agarrado(void)

{
  undefined2 *puVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0x10) != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      aplica_golpe();
    }
    else {
      sVar2 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar2;
      if (sVar2 == 0) {
        puVar1 = *(undefined2 **)(unaff_A2 + 0x43);
        *unaff_A2 = 0x2c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        *(int *)(unaff_A2 + 0x2d) = *(int *)(puVar1 + 0x10) - *(int *)(unaff_A2 + 0x10);
        unaff_A2[0x2f] = 0xffc0;
        puVar1[7] = puVar1[7] & 1;
        puVar1[7] = puVar1[7] | 0xe;
        *puVar1 = 0xe;
        return;
      }
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x2034E ia32_passa_por_cima */
void ia32_passa_por_cima(void)

{
  int iVar1;
  undefined *puVar2;
  short *unaff_A2;
  
  iVar1 = *(int *)(unaff_A2 + 0x43);
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) | 0x80;
    unaff_A2[0x2d] = 0;
    unaff_A2[0x2e] = 0;
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 8;
    unaff_A2[7] = unaff_A2[7] ^ 1;
    *unaff_A2 = 0x1a;
    *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) ^ 1;
    if (((*(ushort *)(iVar1 + 0xe) ^ unaff_A2[7]) & 1) == 0) {
      unaff_A2[7] = unaff_A2[7] + 2;
      *unaff_A2 = *unaff_A2 + 2;
      puVar2 = &UNK_00005692;
    }
    else {
      puVar2 = &UNK_0000561a;
    }
    unaff_A2[0x10] =
         *(short *)(puVar2 + (short)((unaff_A2[6] + (unaff_A2[7] & 1U)) * 2)) +
         *(short *)(iVar1 + 0x20);
    unaff_A2[0x39] = 0;
    unaff_A2[0x1d] = 0x14;
    unaff_A2[0x68] = (ushort)*(byte *)(unaff_A2 + 0x7f);
  }
  return;
}

/* 0x203F4 ia32_toma_impulso */
void ia32_toma_impulso(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0x70000;
    *(undefined4 *)(unaff_A2 + 0x55) = 0xffffe000;
    unaff_A2[0x68] = 0x14;
    *unaff_A2 = 0x32;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1c;
    som_toca();
  }
  return;
}

/* 0x20442 ia32_deslizada */
void ia32_deslizada(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  bool bVar4;
  
  recebe_golpe();
  confere_agarrao();
  sVar2 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar2;
  if (sVar2 != 0) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    uVar1 = *(uint *)(unaff_A2 + 0x15);
    bVar4 = CARRY4(*(uint *)(unaff_A2 + 0x55),uVar1);
    *(uint *)(unaff_A2 + 0x15) = *(uint *)(unaff_A2 + 0x55) + uVar1;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      iVar3 = -*(int *)(unaff_A2 + 0x20);
      *(int *)(unaff_A2 + 0x20) = iVar3;
      bVar4 = iVar3 != 0;
    }
    alvo_vulneravel_mais_proximo();
    if ((((!bVar4) && (unaff_D3w < 9)) && (0x5a < unaff_D2w)) && (unaff_D2w < 0x6f)) {
      *(undefined4 *)(unaff_A2 + 0x55) = 0xffff4000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3c;
      *unaff_A2 = 0x38;
      som_toca();
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x55) = 0xffff8000;
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  return;
}

/* 0x204D0 ia32_freia */
void ia32_freia(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x55) + *(int *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x15) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        unaff_A2[0xb] = 1;
        *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x20) + 0x200000;
      }
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
      }
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x2051E ia32_salto */
void ia32_salto(void)

{
  int iVar1;
  ushort uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *unaff_A2;
  bool bVar3;
  
  recebe_golpe();
  confere_agarrao();
  uVar2 = unaff_A2[0xc];
  if ((uVar2 == 2) || (uVar2 == 3)) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
    iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
    *(int *)(unaff_A2 + 0x2f) = iVar1;
    if (iVar1 < 0) {
      uVar2 = *unaff_A2;
      if ((uVar2 != 0x36) && (bVar3 = uVar2 < 0x36, uVar2 != 0x36)) {
        alvo_mais_proximo();
        if ((!bVar3) && ((unaff_D3w < 10 && (unaff_D2w < 0x65)))) {
          if (unaff_D2w < 0x5b) {
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x36;
            *unaff_A2 = 0x36;
            return;
          }
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x36;
          som_toca();
          return;
        }
      }
    }
    else {
      unaff_A2[0x2f] = 0;
      unaff_A2[0x30] = 0;
      unaff_A2[0x20] = 0;
      unaff_A2[0x21] = 0;
      unaff_A2[0x15] = 0;
      unaff_A2[0x16] = 0;
      unaff_A2[0x17] = 0;
      unaff_A2[0x18] = 0;
      unaff_A2[0xb] = 1;
      som_toca();
    }
  }
  else if ((unaff_A2[0xb] == 1) && (uVar2 == 4)) {
    som_toca();
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    unaff_A2[0x15] = 2;
    unaff_A2[0x16] = 0;
    unaff_A2[0x17] = 0xfffa;
    unaff_A2[0x18] = 0x8000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
  }
  if ((unaff_A2[0xf] & 0x100) == 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x2063A ia32_chute_no_ar */
void ia32_chute_no_ar(void)

{
  int iVar1;
  ushort uVar2;
  ushort unaff_D2w;
  ushort unaff_D3w;
  ushort *unaff_A2;
  bool bVar3;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((unaff_A2[0xf] & 0x100) == 0) {
    aplica_golpe();
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (iVar1 < 0) {
        uVar2 = *unaff_A2;
        if ((((uVar2 != 0x36) && (bVar3 = uVar2 < 0x36, uVar2 != 0x36)) &&
            (alvo_mais_proximo(), !bVar3)) && ((unaff_D3w < 10 && (unaff_D2w < 0x65)))) {
          if (0x5a < unaff_D2w) {
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x38;
            *unaff_A2 = 0x36;
            som_toca();
            return;
          }
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x36;
          *unaff_A2 = 0x36;
          return;
        }
      }
      else {
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        unaff_A2[0x20] = 0;
        unaff_A2[0x21] = 0;
        unaff_A2[0x15] = 0;
        unaff_A2[0x16] = 0;
        unaff_A2[0x17] = 0;
        unaff_A2[0x18] = 0;
        unaff_A2[0xb] = 1;
        som_toca();
      }
    }
    if ((unaff_A2[0xf] & 0x100) == 0) {
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x20672 ia32_chute_flamejante */
void ia32_chute_flamejante(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  aplica_golpe();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    uVar2 = unaff_A2[0xc];
    if (uVar2 < 7) {
      if ((((uVar2 == 5) || (uVar2 == 4)) || (uVar2 == 3)) || (uVar2 == 2)) {
        *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
        iVar1 = *(int *)(unaff_A2 + 0x17);
        *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
        iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
        *(int *)(unaff_A2 + 0x2f) = iVar1;
        if (-1 < iVar1) {
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          *(undefined4 *)(unaff_A2 + 0x20) = 0;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          *(undefined4 *)(unaff_A2 + 0x17) = 0;
          unaff_A2[0xb] = 1;
        }
      }
    }
    else {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x55) + *(int *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x15) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
      }
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
      }
    }
    sVar3 = unaff_A2[0xc];
    if (unaff_A2[0xb] == 1) {
      if (sVar3 == 9) {
        unaff_A2[0x28] = 0x1c;
      }
      else if (sVar3 == 6) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x8000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
        }
      }
      else if (sVar3 == 5) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) ^ 1;
      }
    }
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x2076A ia32_atingido */
void ia32_atingido(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_000207d2;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      if (*(int *)(unaff_A2 + 0x45) != *(int *)(unaff_A2 + 0x58)) {
        *(int *)(unaff_A2 + 0x58) = *(int *)(unaff_A2 + 0x45);
        *unaff_A2 = 0x28;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x3e;
      }
    }
    return;
  }
LAB_000207d2:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x207E6 ia32_contragolpe */
void ia32_contragolpe(void)

{
  undefined2 *unaff_A2;
  
  unaff_A2[0x28] = 2;
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}
