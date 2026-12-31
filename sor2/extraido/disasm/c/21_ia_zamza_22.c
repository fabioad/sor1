/* IA: zamza 22
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/21_ia_zamza_22.asm */

/* 0x1759C ia22_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_entrada(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  ushort unaff_D2w;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  undefined1 uVar7;
  bool bVar8;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
  uVar2 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (6 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar2 = 6;
  }
  sVar3 = 0x1f;
  puVar5 = &UNK_00017610 + (short)(uVar2 << 5);
  puVar6 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar6 = *puVar5;
    sVar3 = sVar3 + -1;
    puVar5 = puVar5 + 1;
    puVar6 = (undefined2 *)((int)puVar6 + 1);
  } while (sVar3 != -1);
  uVar1 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar4 = (char)uVar1;
  if (cVar4 != '\0') {
    if (cVar4 == '\x01') {
      paleta_carrega_linha();
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x16;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      bVar8 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x10;
      if (((short)(unaff_A2[0x10] + _camera_x) < 0x10) ||
         ((alvo_mais_proximo(), !bVar8 && (unaff_D2w < 0xa1)))) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        *unaff_A2 = 2;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      }
      return;
    }
    if (cVar4 == '\x02') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x32;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x10) = 0x7600000;
      *(undefined4 *)(unaff_A2 + 0x12) = 0xce0000;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      paleta_carrega_linha();
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      unaff_A2[0x68] = 0x3c;
      if (unaff_A2[0x67] != 0) {
        bVar8 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x100;
        if (0x100 < (short)(unaff_A2[0x10] + _camera_x)) {
          return;
        }
        alvo_mais_proximo();
        if (bVar8) {
          return;
        }
        if (0x40 < unaff_D2w) {
          return;
        }
        unaff_A2[0x67] = 0;
      }
      sVar3 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar3;
      if (sVar3 == 0) {
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x20;
        *unaff_A2 = 0x34;
        som_toca();
      }
      return;
    }
    if (cVar4 == '\x03') {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x3c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      paleta_carrega_linha();
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x55) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      *unaff_A2 = 0x3e;
      return;
    }
  }
  paleta_carrega_linha();
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  uVar7 = 0;
  unaff_A2[7] = unaff_A2[7];
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar7) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00017864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00017866 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00017866 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  rotina_17F6A();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *unaff_A2 = 0x1e;
  return;
}

/* 0x1783C ia22_decide_e_corre */
void ia22_decide_e_corre(void)

{
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00017864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00017866 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00017866 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  rotina_17F6A();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *unaff_A2 = 0x1e;
  return;
}

/* 0x1786A rotina_1786A */
void rotina_1786A(void)

{
  int unaff_A2;
  int unaff_A4;
  uint *unaff_A6;
  
  *(ushort *)(unaff_A2 + -2) = *(ushort *)(unaff_A2 + -2) | 0xa6;
  *(uint *)(unaff_A4 + -4) = *(uint *)(unaff_A4 + -4) | 0xa20044;
  *unaff_A6 = *unaff_A6 | 0x704eb9;
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00017864. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00017866 + (short)(*(short *)(unaff_A2 + 0xcc) * 2)) +
            (int)(&UNK_00017866 + (short)(*(short *)(unaff_A2 + 0xcc) * 2))))();
  return;
}

/* 0x178B6 rotina_178B6 */
void rotina_178B6(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  int iVar3;
  byte bVar7;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar8;
  undefined1 in_CF;
  
  sVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) goto LAB_00017890;
  unaff_A2[0x69] = unaff_A2[0x6a] + sVar4;
  unaff_D3w = 4;
  anda_na_direcao();
  while( true ) {
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    fora_da_tela();
    if (bVar8) goto LAB_000179a4;
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar8) goto tatica_0_parado;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
    if ((((0x1d < uVar5) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
       ((((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0 || (*(short *)(extraout_A0 + 0x5e) != 0)) ||
        (*(short *)(extraout_A0 + 0x50) != 0)))) break;
LAB_00017b28:
    bVar7 = aleatorio();
    if (bVar7 < *(byte *)(unaff_A2 + 0x7f)) {
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
      *extraout_A0_00 = 0xe;
      uVar5 = unaff_A2[7];
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      extraout_A0_00[7] = uVar5 & 1 | extraout_A0_00[7];
      unaff_A2[0x68] = 6;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_00017890:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (0xf0 < uVar5) goto tatica_2;
  if (unaff_D3w < 8) {
    if (((unaff_D2w < 0x22) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) &&
       (((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0 &&
        ((((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0 && (*(short *)(extraout_A0 + 0x5e) == 0)) &&
         (*(short *)(extraout_A0 + 0x50) == 0)))))) goto LAB_00017b28;
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x32) {
LAB_000179e6:
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x30;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x58) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 8;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 2;
          return;
        }
        goto LAB_000179e6;
      }
      if (unaff_D2w < 0x104) {
        if (0x2f < *(ushort *)(extraout_A0 + 0xe)) {
          *unaff_A2 = 0x2e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3a;
          return;
        }
        uVar5 = aleatorio();
        if (0x7fff < uVar5) {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)(unaff_A2 + 0x7e) << 0xc;
          *(undefined4 *)(unaff_A2 + 0x17) = 0x3000;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x28;
          som_toca();
          return;
        }
        unaff_A2[0x67] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        iVar3 = aleatorio_ate();
        *(uint *)(unaff_A2 + 0x17) = (uint)*(byte *)((int)unaff_A2 + 0xfd) * 0x100 + iVar3;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0x1e;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x22;
        *unaff_A2 = 0x2a;
        return;
      }
    }
  }
  if (0x67 < (ushort)(unaff_D2w + extraout_D1w)) {
    bVar6 = aleatorio_ate();
    bVar7 = bVar6 - *(byte *)(unaff_A2 + 0x70);
    if (bVar6 < *(byte *)(unaff_A2 + 0x70)) {
tatica_0_parado:
      unaff_A2[0x67] = 0;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xe1) <= bVar7) &&
       ((byte)(bVar7 - *(byte *)((int)unaff_A2 + 0xe1)) < *(byte *)(unaff_A2 + 0x71))) {
tatica_2:
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
LAB_000179a4:
  rotina_17F6A();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *unaff_A2 = 0x1e;
  return;
}

/* 0x178CC rotina_178CC */
void rotina_178CC(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar7;
  int iVar3;
  short sVar6;
  byte bVar8;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar9;
  undefined1 in_CF;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) goto LAB_00017890;
  unaff_A2[0x69] = uVar4;
  unaff_D3w = 4;
  anda_na_direcao();
  while( true ) {
    sVar6 = unaff_A2[0x68];
    bVar9 = sVar6 == 0;
    sVar6 = sVar6 + -1;
    unaff_A2[0x68] = sVar6;
    if (-1 < sVar6) {
      return;
    }
    fora_da_tela();
    if (bVar9) goto LAB_000179a4;
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar9) goto tatica_0_parado;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
    if ((((0x1d < uVar5) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) ||
        ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
       ((((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0 || (*(short *)(extraout_A0 + 0x5e) != 0)) ||
        (*(short *)(extraout_A0 + 0x50) != 0)))) break;
LAB_00017b28:
    bVar8 = aleatorio();
    if (bVar8 < *(byte *)(unaff_A2 + 0x7f)) {
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0x7f;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
      *extraout_A0_00 = 0xe;
      uVar5 = unaff_A2[7];
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      extraout_A0_00[7] = uVar5 & 1 | extraout_A0_00[7];
      unaff_A2[0x68] = 6;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
    unaff_A2[0x68] = 2;
    unaff_A2[0x67] = 0;
LAB_00017890:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  if (0xf0 < uVar5) goto tatica_2;
  if (unaff_D3w < 8) {
    if (((unaff_D2w < 0x22) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) &&
       (((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0 &&
        ((((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0 && (*(short *)(extraout_A0 + 0x5e) == 0)) &&
         (*(short *)(extraout_A0 + 0x50) == 0)))))) goto LAB_00017b28;
    if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
      if (unaff_D2w < 0x32) {
LAB_000179e6:
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x30;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x58) {
        if (*(short *)(extraout_A0 + 0x5e) == 0) {
          unaff_A2[0x67] = 8;
          sVar6 = aleatorio_ate();
          unaff_A2[0x68] = sVar6 + 2;
          return;
        }
        goto LAB_000179e6;
      }
      if (unaff_D2w < 0x104) {
        if (0x2f < *(ushort *)(extraout_A0 + 0xe)) {
          *unaff_A2 = 0x2e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x3a;
          return;
        }
        uVar5 = aleatorio();
        if (0x7fff < uVar5) {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)(unaff_A2 + 0x7e) << 0xc;
          *(undefined4 *)(unaff_A2 + 0x17) = 0x3000;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x28;
          som_toca();
          return;
        }
        unaff_A2[0x67] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        iVar3 = aleatorio_ate();
        *(uint *)(unaff_A2 + 0x17) = (uint)*(byte *)((int)unaff_A2 + 0xfd) * 0x100 + iVar3;
        sVar6 = aleatorio_ate();
        unaff_A2[0x68] = sVar6 + 0x1e;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x22;
        *unaff_A2 = 0x2a;
        return;
      }
    }
  }
  if (0x67 < (ushort)(unaff_D2w + extraout_D1w)) {
    bVar7 = aleatorio_ate();
    bVar8 = bVar7 - *(byte *)(unaff_A2 + 0x70);
    if (bVar7 < *(byte *)(unaff_A2 + 0x70)) {
tatica_0_parado:
      unaff_A2[0x67] = 0;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
      return;
    }
    if ((*(byte *)((int)unaff_A2 + 0xe1) <= bVar8) &&
       ((byte)(bVar8 - *(byte *)((int)unaff_A2 + 0xe1)) < *(byte *)(unaff_A2 + 0x71))) {
tatica_2:
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
LAB_000179a4:
  rotina_17F6A();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *unaff_A2 = 0x1e;
  return;
}

/* 0x178E6 rotina_178E6 */
void rotina_178E6(void)

{
  byte bVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  byte bVar4;
  short in_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  
  if ((unaff_D3w < 8) && (unaff_D2w < 0x59)) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    return;
  }
  if (0x67 < (ushort)(unaff_D2w + in_D1w)) {
    bVar4 = aleatorio_ate();
    bVar1 = bVar4 - *(byte *)(unaff_A2 + 0x70);
    if (bVar4 < *(byte *)(unaff_A2 + 0x70)) {
      unaff_A2[0x67] = 0;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar3);
    }
    else {
      if ((bVar1 < *(byte *)((int)unaff_A2 + 0xe1)) ||
         (*(byte *)(unaff_A2 + 0x71) <= (byte)(bVar1 - *(byte *)((int)unaff_A2 + 0xe1))))
      goto LAB_000179a4;
      unaff_A2[0x67] = 2;
      uVar3 = aleatorio_mais_menos();
      uVar2 = (undefined3)((uint)uVar3 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar2,*(char *)((int)unaff_A2 + 0xed) + (char)uVar3);
      unaff_A2[0x68] = (short)CONCAT31(uVar2,*(undefined1 *)(unaff_A2 + 0x76));
    }
    return;
  }
LAB_000179a4:
  rotina_17F6A();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *unaff_A2 = 0x1e;
  return;
}

/* 0x17BAC ia22_espera_parado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_espera_parado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x10;
  if (0xf < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if (bVar1) {
      return;
    }
    if (0xa0 < unaff_D2w) {
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  return;
}

/* 0x17BF2 ia22_agarra_de_frente */
void ia22_agarra_de_frente(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (sVar3 == 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    iVar1 = *(int *)(unaff_A2 + 0x43);
    bVar2 = *(byte *)((int)unaff_A2 + 0x49);
    *(byte *)((int)unaff_A2 + 0x49) = bVar2 & 0xdf;
    if (((bVar2 & 0x20) == 0) ||
       (bVar2 = *(byte *)(iVar1 + 0x49), *(byte *)(iVar1 + 0x49) = bVar2 & 0xef, (bVar2 & 0x10) == 0
       )) {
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
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 1;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(byte *)(iVar1 + 0x48) = *(byte *)(iVar1 + 0x48) | 0x80;
    *(byte *)(iVar1 + 0x49) = *(byte *)(iVar1 + 0x49) & 0x7f;
    *unaff_A2 = 0x26;
    som_toca();
  }
  return;
}

/* 0x17C4A ia22_derrubado */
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

uint ia22_derrubado(void)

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
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x7000;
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
      unaff_A2[0x17] = -4;
      unaff_A2[0x18] = 0;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
      }
    }
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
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

/* 0x17E30 ia22_arremessa */
void ia22_arremessa(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  unaff_A2[7] = unaff_A2[7] ^ 1;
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

/* 0x17E7C ia22_atingido */
void ia22_atingido(void)

{
  undefined2 *unaff_A2;
  
  if ((*(char *)(unaff_A2 + 0x60) == '\0') && ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) == 0)) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
    *(undefined4 *)(unaff_A2 + 0x15) = 0x30000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1c;
    *unaff_A2 = 0x24;
    return;
  }
  *(undefined1 *)(unaff_A2 + 0x60) = 0xff;
  recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_00017eda;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
LAB_00017eda:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x17F10 ia22_defesa */
void ia22_defesa(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfe;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x15) + -0x5000;
  *(int *)(unaff_A2 + 0x15) = iVar1;
  if (iVar1 < 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  return;
}

/* 0x17F6A rotina_17F6A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_17F6A(void)

{
  int iVar1;
  uint uVar2;
  int unaff_A2;
  undefined8 uVar3;
  
  aleatorio_ate();
  iVar1 = _camera_y;
  uVar3 = aleatorio_ate();
  uVar2 = (uint)((ulonglong)uVar3 >> 0x20);
  *(int *)(unaff_A2 + 0x2a) = (int)(short)(((int)uVar3 - *(int *)(unaff_A2 + 0x20)) / 0x500) << 5;
  *(int *)(unaff_A2 + 0xaa) =
       (int)(short)((int)(&UNK_00a00000 +
                         (((uVar2 << 0x10 | uVar2 >> 0x10) + iVar1) - *(int *)(unaff_A2 + 0x24))) /
                   0x500) << 5;
  *(undefined4 *)(unaff_A2 + 0x2e) = 0xfffb0000;
  return;
}

/* 0x17FC4 ia22_prepara_o_salto */
void ia22_prepara_o_salto(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (unaff_A2[0xc] == 1) {
    rotina_18000();
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x20;
    *unaff_A2 = 0x20;
  }
  return;
}

/* 0x18000 rotina_18000 */
void rotina_18000(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x55);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1a;
    *unaff_A2 = 0x22;
  }
  return;
}

/* 0x18040 ia22_salto_em_bola */
void ia22_salto_em_bola(void)

{
  recebe_golpe();
  rotina_18000();
  return;
}

/* 0x1804A ia22_garra_saltando */
void ia22_garra_saltando(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  sVar2 = unaff_A2[0xc];
  if (sVar2 == 4) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
    iVar1 = *(int *)(unaff_A2 + 0x17) + 0x2000;
    *(int *)(unaff_A2 + 0x17) = iVar1;
    if (-1 < iVar1) {
      unaff_A2[0xb] = 1;
      iVar1 = *(int *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x15) = iVar1 + *(int *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x15) = iVar1 + *(int *)(unaff_A2 + 0x15);
    }
  }
  else if (sVar2 == 3) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(undefined **)(unaff_A2 + 0x17) = &UNK_00012000 + *(int *)(unaff_A2 + 0x17);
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
  else if ((unaff_A2[0xb] == 1) && (sVar2 == 5)) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0x14000;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffb8000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x18116 ia22_aterrissa */
void ia22_aterrissa(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1812E ia22_investida */
void ia22_investida(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  confere_agarrao();
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar1 = *(int *)(unaff_A2 + 0x15) - *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x15) = iVar1;
      if (iVar1 < 0) {
        *(undefined4 *)(unaff_A2 + 0x20) = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        goto LAB_00018186;
      }
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
      }
      aplica_golpe();
    }
    return;
  }
LAB_00018186:
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x181A2 ia22_toma_impulso */
void ia22_toma_impulso(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x2c;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xfff80000;
  }
  return;
}

/* 0x181D4 ia22_giro_com_garras */
void ia22_giro_com_garras(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x15);
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1a;
    *unaff_A2 = 0x22;
    return;
  }
  aplica_golpe();
  if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 8)) {
    som_toca();
  }
  return;
}

/* 0x1823E ia22_garra_para_o_alto */
void ia22_garra_para_o_alto(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    sVar2 = unaff_A2[0xc];
    if ((((sVar2 == 10) || (sVar2 == 9)) || (sVar2 == 8)) || ((sVar2 == 7 || (sVar2 == 6)))) {
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar1 = *(int *)(unaff_A2 + 0x17) + 0x3000;
      *(int *)(unaff_A2 + 0x17) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        unaff_A2[0xb] = 1;
      }
    }
    else if ((sVar2 == 5) || (sVar2 == 4)) {
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        unaff_A2[0xb] = 1;
      }
    }
    else if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 0xb)) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x15) = 0x1c000;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
      }
    }
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1830E ia22_entrada_no_navio */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia22_entrada_no_navio(void)

{
  short sVar1;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar2;
  
  if (unaff_A2[0x67] != 0) {
    bVar2 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x100;
    if (0x100 < (short)(unaff_A2[0x10] + _camera_x)) {
      return;
    }
    alvo_mais_proximo();
    if (bVar2) {
      return;
    }
    if (0x40 < unaff_D2w) {
      return;
    }
    unaff_A2[0x67] = 0;
  }
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
    *(undefined4 *)(unaff_A2 + 0x55) = 0;
    *(undefined4 *)(unaff_A2 + 0x17) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x20;
    *unaff_A2 = 0x34;
    som_toca();
  }
  return;
}

/* 0x18364 ia22_entrada_salto */
void ia22_entrada_salto(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x55);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1a;
    *unaff_A2 = 0x36;
  }
  return;
}

/* 0x183A4 ia22_entrada_aterrissa */
void ia22_entrada_aterrissa(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 0x38;
    unaff_A2[0x68] = 0x3c;
  }
  return;
}

/* 0x183C6 ia22_entrada_pausa */
void ia22_entrada_pausa(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    *unaff_A2 = 0x3a;
    unaff_A2[0x69] = 0;
  }
  return;
}

/* 0x183D8 ia22_entrada_muda_de_cor */
void ia22_entrada_muda_de_cor(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x68] = 10;
    if (unaff_A2[0x69] == 8) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x69] = 0;
      unaff_A2[0x68] = 0;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      som_toca();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      return;
    }
    paleta_fade_linha();
    unaff_A2[0x69] = unaff_A2[0x69] + 1;
  }
  return;
}

/* 0x1845A ia22_entrada_simples */
void ia22_entrada_simples(void)

{
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x55) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x20;
  *unaff_A2 = 0x3e;
  return;
}

/* 0x1847A ia22_entrada_simples_salto */
void ia22_entrada_simples_salto(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x55);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1a;
    *unaff_A2 = 0x40;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  }
  return;
}

/* 0x184C6 ia22_entrada_simples_cai */
void ia22_entrada_simples_cai(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}
