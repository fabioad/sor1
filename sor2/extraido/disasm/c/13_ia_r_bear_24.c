/* IA: r bear 24
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/13_ia_r_bear_24.asm */

/* 0x11E0C ia24_entrada */
void ia24_entrada(void)

{
  undefined2 uVar1;
  short sVar3;
  char cVar5;
  byte bVar6;
  ushort uVar4;
  undefined4 uVar2;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined *puVar7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar8;
  undefined2 *unaff_A2;
  undefined1 uVar9;
  bool bVar10;
  
  uVar4 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (7 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar4 = 7;
  }
  sVar3 = 0x1f;
  puVar7 = &UNK_00011e6e + (short)(uVar4 << 5);
  puVar8 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar8 = *puVar7;
    sVar3 = sVar3 + -1;
    puVar7 = puVar7 + 1;
    puVar8 = (undefined2 *)((int)puVar8 + 1);
  } while (sVar3 != -1);
  uVar1 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar5 = (char)uVar1;
  if (cVar5 != '\0') {
    if (cVar5 == '\x01') {
      paleta_carrega_linha();
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      bVar10 = false;
      unaff_A2[7] = unaff_A2[7];
      alvo_mais_proximo();
      if ((!bVar10) && (unaff_D2w < 0x91)) {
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
    if (cVar5 == '\x02') {
      paleta_carrega_linha();
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      *unaff_A2 = 0x2a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3e;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return;
    }
  }
  paleta_carrega_linha();
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  uVar9 = 0;
  unaff_A2[7] = unaff_A2[7];
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar9) {
    vira_para_o_alvo();
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      *(undefined1 *)((int)unaff_A2 + 0xc5) = 0;
    }
    else if (((*(char *)((int)unaff_A2 + 0xc5) == '\0') && (unaff_D2w < 0x50)) && (unaff_D3w < 0xc))
    {
      *(undefined1 *)((int)unaff_A2 + 0xc5) = 1;
      bVar6 = aleatorio_ate();
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined1 *)((int)unaff_A2 + 0xc5) = 0;
        *unaff_A2 = 0x24;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x3a;
        som_toca();
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        return;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x00012074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00012076 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00012076 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if (!(bool)uVar9) {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar10 = false;
    sVar3 = direcao_mantendo_distancia();
    if ((!bVar10) && (-1 < sVar3)) {
      unaff_A2[0x69] = sVar3;
      unaff_A2[0x6b] = 0xc;
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_000120e4;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_000120e4:
  sVar3 = unaff_A2[0x68];
  bVar10 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else {
    if (uVar4 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          unaff_A2[0x67] = 8;
          unaff_A2[0x6b] = 0x10;
          uVar4 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar4 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar4 & 2) * 2;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 0xf;
          return;
        }
        if (((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x10) == 0)) &&
           (((*(byte *)((int)extraout_A0_00 + 0x49) & 0x20) == 0 &&
            (((extraout_A0_00[0x2f] == 0 && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0))
             && (extraout_A0_00[0x28] == 0)))))) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
          *extraout_A0_00 = 0xc;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 ^ 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x10;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          unaff_A2[0x67] = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          unaff_A2[0x67] = 9;
        }
        else {
          unaff_A2[0x67] = 0xc;
        }
      }
      else {
        if ((0x6d < uVar4) || (bVar6 = aleatorio_ate(), *(byte *)(unaff_A2 + 0x7f) <= bVar6)) {
          sorteia_tatica();
          return;
        }
        unaff_A2[0x67] = 10;
      }
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x1201A ia24_decide_e_anda */
void ia24_decide_e_anda(void)

{
  byte bVar4;
  short sVar2;
  ushort uVar3;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar5;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
    if (*(short *)(extraout_A0 + 0x5e) == 0) {
      *(undefined1 *)((int)unaff_A2 + 0xc5) = 0;
    }
    else if (((*(char *)((int)unaff_A2 + 0xc5) == '\0') && (unaff_D2w < 0x50)) && (unaff_D3w < 0xc))
    {
      *(undefined1 *)((int)unaff_A2 + 0xc5) = 1;
      bVar4 = aleatorio_ate();
      if (bVar4 < *(byte *)((int)unaff_A2 + 0xff)) {
        *(undefined1 *)((int)unaff_A2 + 0xc5) = 0;
        *unaff_A2 = 0x24;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x3a;
        som_toca();
        *(undefined1 *)(unaff_A2 + 0x61) = 0;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        return;
      }
    }
                    /* WARNING: Could not recover jumptable at 0x00012074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00012076 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00012076 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
LAB_000120c8:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar5 = false;
    sVar2 = direcao_mantendo_distancia();
    if ((bVar5) || (sVar2 < 0)) goto LAB_000120c8;
    unaff_A2[0x69] = sVar2;
    unaff_A2[0x6b] = 0xc;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar2 = unaff_A2[0x68];
  bVar5 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  unaff_A2[0x68] = sVar2;
  if (-1 < sVar2) {
    return;
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          unaff_A2[0x67] = 8;
          unaff_A2[0x6b] = 0x10;
          uVar3 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar3 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar3 & 2) * 2;
          sVar2 = aleatorio_ate();
          unaff_A2[0x68] = sVar2 + 0xf;
          return;
        }
        if (((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x10) == 0)) &&
             ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x20) == 0)) &&
            ((extraout_A0_00[0x2f] == 0 && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0))))
           && (extraout_A0_00[0x28] == 0)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
          *extraout_A0_00 = 0xc;
          uVar3 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x10;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          unaff_A2[0x67] = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          unaff_A2[0x67] = 9;
        }
        else {
          unaff_A2[0x67] = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
        return;
      }
      if (uVar3 < 0x6e) {
        bVar4 = aleatorio_ate();
        if (bVar4 < *(byte *)(unaff_A2 + 0x7f)) {
          unaff_A2[0x67] = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar2 = aleatorio_ate();
    unaff_A2[0x6a] = sVar2 + -1;
  }
  return;
}

/* 0x12090 rotina_12090 */
void rotina_12090(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00012074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00012076 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00012076 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x120EE rotina_120EE */
void rotina_120EE(void)

{
  undefined2 uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  bool bVar6;
  
  uVar2 = direcao_circundando();
  *(undefined2 *)(unaff_A2 + 0xd2) = uVar2;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
     (bVar6 = unaff_D2w < 0xa0, !bVar6)) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar4 = *(short *)(unaff_A2 + 0xd0);
    bVar6 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(unaff_A2 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar3 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar3 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar3 & 2) * 2;
          sVar4 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar4 + 0xf;
          return;
        }
        if ((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x10) == 0)) &&
            (((*(byte *)((int)extraout_A0_00 + 0x49) & 0x20) == 0 &&
             ((extraout_A0_00[0x2f] == 0 && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0))))
            )) && (extraout_A0_00[0x28] == 0)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x86) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x8a) = 0;
          *(int *)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
          *extraout_A0_00 = 0xc;
          uVar3 = *(ushort *)(unaff_A2 + 0xe);
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
          *(undefined2 *)(unaff_A2 + 0xd0) = 0x10;
          *(undefined2 *)(unaff_A2 + 0xce) = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
        }
        else {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      if (uVar3 < 0x6e) {
        bVar5 = aleatorio_ate();
        if (bVar5 < *(byte *)(unaff_A2 + 0xfe)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    *(undefined2 *)(unaff_A2 + 0xce) = 6;
    *(undefined2 *)(unaff_A2 + 0xd6) = 0x18;
    *(undefined2 *)(unaff_A2 + 0xd0) = 0x1e;
    sVar4 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xd4) = sVar4 + -1;
  }
  return;
}

/* 0x120FE rotina_120FE */
void rotina_120FE(void)

{
  short sVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  bool bVar5;
  
  bVar5 = false;
  sVar2 = direcao_mantendo_distancia();
  if ((bVar5) || (sVar2 < 0)) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
LAB_000120e4:
    sVar2 = *(short *)(unaff_A2 + 0xd0);
    bVar5 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    *(short *)(unaff_A2 + 0xd0) = sVar2;
    if (-1 < sVar2) {
      return;
    }
  }
  else {
    *(short *)(unaff_A2 + 0xd2) = sVar2;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar5 = unaff_D2w < 0xa0, !bVar5)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_000120e4;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar3 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar3 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar3 & 2) * 2;
          sVar2 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar2 + 0xf;
          return;
        }
        if ((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x10) == 0)) &&
            (((*(byte *)((int)extraout_A0_00 + 0x49) & 0x20) == 0 &&
             ((extraout_A0_00[0x2f] == 0 && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0))))
            )) && (extraout_A0_00[0x28] == 0)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x86) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x8a) = 0;
          *(int *)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
          *extraout_A0_00 = 0xc;
          uVar3 = *(ushort *)(unaff_A2 + 0xe);
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
          *(undefined2 *)(unaff_A2 + 0xd0) = 0x10;
          *(undefined2 *)(unaff_A2 + 0xce) = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
        }
        else {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      if (uVar3 < 0x6e) {
        bVar4 = aleatorio_ate();
        if (bVar4 < *(byte *)(unaff_A2 + 0xfe)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    *(undefined2 *)(unaff_A2 + 0xce) = 6;
    *(undefined2 *)(unaff_A2 + 0xd6) = 0x18;
    *(undefined2 *)(unaff_A2 + 0xd0) = 0x1e;
    sVar2 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xd4) = sVar2 + -1;
  }
  return;
}

/* 0x12118 rotina_12118 */
void rotina_12118(void)

{
  ushort uVar2;
  byte bVar4;
  short sVar3;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int unaff_A2;
  bool bVar5;
  undefined1 in_CF;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
  }
  else {
    *(ushort *)(unaff_A2 + 0xd2) = uVar2 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = *(short *)(unaff_A2 + 0xd0);
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar2 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar2 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar2 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar2 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar2 & 2) * 2;
          sVar3 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar3 + 0xf;
          return;
        }
        if ((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0 + 0x49) & 0x10) == 0)) &&
            ((*(byte *)((int)extraout_A0 + 0x49) & 0x20) == 0)) &&
           (((extraout_A0[0x2f] == 0 && ((*(byte *)((int)extraout_A0 + 0x49) & 0x80) != 0)) &&
            (extraout_A0[0x28] == 0)))) {
          *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) & 0xfe;
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 1;
          }
          *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x86) = extraout_A0;
          *(undefined4 *)(unaff_A2 + 0x8a) = 0;
          *(int *)(extraout_A0 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0 + 0x43) = 0;
          extraout_A0[7] = extraout_A0[7] & 1;
          extraout_A0[7] = extraout_A0[7] | 0xc;
          *extraout_A0 = 0xc;
          uVar2 = *(ushort *)(unaff_A2 + 0xe);
          extraout_A0[7] = extraout_A0[7] & 0xfffe;
          extraout_A0[7] = uVar2 & 1 ^ 1 | extraout_A0[7];
          *(undefined2 *)(unaff_A2 + 0xd0) = 0x10;
          *(undefined2 *)(unaff_A2 + 0xce) = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
        }
        else {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      if (uVar2 < 0x6e) {
        bVar4 = aleatorio_ate();
        if (bVar4 < *(byte *)(unaff_A2 + 0xfe)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    *(undefined2 *)(unaff_A2 + 0xce) = 6;
    *(undefined2 *)(unaff_A2 + 0xd6) = 0x18;
    *(undefined2 *)(unaff_A2 + 0xd0) = 0x1e;
    sVar3 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xd4) = sVar3 + -1;
  }
  return;
}

/* 0x1212C rotina_1212C */
void rotina_1212C(void)

{
  short sVar2;
  ushort uVar3;
  byte bVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int unaff_A2;
  bool bVar5;
  undefined1 in_CF;
  
  sVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
  }
  else {
    *(short *)(unaff_A2 + 0xd2) = *(short *)(unaff_A2 + 0xd4) + sVar2;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar2 = *(short *)(unaff_A2 + 0xd0);
  bVar5 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (-1 < sVar2) {
    return;
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar3 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar3 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar3 & 2) * 2;
          sVar2 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar2 + 0xf;
          return;
        }
        if ((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0 + 0x49) & 0x10) == 0)) &&
            ((*(byte *)((int)extraout_A0 + 0x49) & 0x20) == 0)) &&
           (((extraout_A0[0x2f] == 0 && ((*(byte *)((int)extraout_A0 + 0x49) & 0x80) != 0)) &&
            (extraout_A0[0x28] == 0)))) {
          *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) & 0xfe;
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 1;
          }
          *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x86) = extraout_A0;
          *(undefined4 *)(unaff_A2 + 0x8a) = 0;
          *(int *)(extraout_A0 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0 + 0x43) = 0;
          extraout_A0[7] = extraout_A0[7] & 1;
          extraout_A0[7] = extraout_A0[7] | 0xc;
          *extraout_A0 = 0xc;
          uVar3 = *(ushort *)(unaff_A2 + 0xe);
          extraout_A0[7] = extraout_A0[7] & 0xfffe;
          extraout_A0[7] = uVar3 & 1 ^ 1 | extraout_A0[7];
          *(undefined2 *)(unaff_A2 + 0xd0) = 0x10;
          *(undefined2 *)(unaff_A2 + 0xce) = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
        }
        else {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      if (uVar3 < 0x6e) {
        bVar4 = aleatorio_ate();
        if (bVar4 < *(byte *)(unaff_A2 + 0xfe)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    *(undefined2 *)(unaff_A2 + 0xce) = 6;
    *(undefined2 *)(unaff_A2 + 0xd6) = 0x18;
    *(undefined2 *)(unaff_A2 + 0xd0) = 0x1e;
    sVar2 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xd4) = sVar2 + -1;
  }
  return;
}

/* 0x12140 rotina_12140 */
void rotina_12140(void)

{
  undefined2 uVar2;
  ushort uVar3;
  byte bVar5;
  short sVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar6;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
LAB_000120e4:
    sVar4 = *(short *)(unaff_A2 + 0xd0);
    bVar6 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    *(short *)(unaff_A2 + 0xd0) = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    *(undefined2 *)(unaff_A2 + 0xd2) = uVar2;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar6 = unaff_D2w < 0xa0, !bVar6)) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_000120e4;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (unaff_D3w < 8) {
        if (0x5e < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar3 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar3 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar3 & 2) * 2;
          sVar4 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar4 + 0xf;
          return;
        }
        if ((((unaff_D2w < 0x28) && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x10) == 0)) &&
            (((*(byte *)((int)extraout_A0_00 + 0x49) & 0x20) == 0 &&
             ((extraout_A0_00[0x2f] == 0 && ((*(byte *)((int)extraout_A0_00 + 0x49) & 0x80) != 0))))
            )) && (extraout_A0_00[0x28] == 0)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x86) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x8a) = 0;
          *(int *)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
          *extraout_A0_00 = 0xc;
          uVar3 = *(ushort *)(unaff_A2 + 0xe);
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
          *(undefined2 *)(unaff_A2 + 0xd0) = 0x10;
          *(undefined2 *)(unaff_A2 + 0xce) = 0;
          confere_agarrao();
          return;
        }
        if (unaff_D2w < 0x1e) {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xb;
        }
        else if (unaff_D2w < 0x41) {
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
        }
        else {
          *(undefined2 *)(unaff_A2 + 0xce) = 0xc;
        }
LAB_000122ea:
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      if (uVar3 < 0x6e) {
        bVar5 = aleatorio_ate();
        if (bVar5 < *(byte *)(unaff_A2 + 0xfe)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 10;
          goto LAB_000122ea;
        }
      }
      sorteia_tatica();
      return;
    }
    *(undefined2 *)(unaff_A2 + 0xce) = 6;
    *(undefined2 *)(unaff_A2 + 0xd6) = 0x18;
    *(undefined2 *)(unaff_A2 + 0xd0) = 0x1e;
    sVar4 = aleatorio_ate();
    *(short *)(unaff_A2 + 0xd4) = sVar4 + -1;
  }
  return;
}

/* 0x12172 rotina_12172 */
void rotina_12172(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    som_toca();
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x1219E rotina_1219E */
void rotina_1219E(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x22;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 6;
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x121BC rotina_121BC */
void rotina_121BC(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x24;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    som_toca();
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x121E6 rotina_121E6 */
void rotina_121E6(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *unaff_A2 = 0x20;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    *(undefined1 *)(unaff_A2 + 0x61) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x1236A ia24_agarra_de_frente */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia24_agarra_de_frente(void)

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
    unaff_A2[0x68] = (_dificuldade_x2 >> 2) + 2;
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    som_toca();
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
  *(undefined1 *)(unaff_A2 + 0x62) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x123BE rotina_123BE */
void rotina_123BE(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
  *(undefined1 *)(unaff_A2 + 0x62) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x123EE ia24_aperta */
void ia24_aperta(void)

{
  byte *pbVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(int *)(unaff_A2 + 0x43) != 0) &&
     ((*(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0x10) != 0)) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      aplica_golpe();
    }
    else {
      sVar2 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar2;
      if (sVar2 == 0) {
        if (*(int *)(unaff_A2 + 0x43) != 0) {
          pbVar1 = (byte *)(*(int *)(unaff_A2 + 0x43) + 0x49);
          *pbVar1 = *pbVar1 & 0xef;
        }
        rotina_123BE();
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x38;
        return;
      }
      som_toca();
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
  *(undefined1 *)(unaff_A2 + 0x62) = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x12462 ia24_soca_agarrado */
void ia24_soca_agarrado(void)

{
  ushort uVar1;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    recebe_golpe();
    if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
      rotina_127B4();
      aplica_golpe();
      return;
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  *unaff_A2 = 0xe;
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    uVar1 = *(ushort *)(&UNK_0000ec82 + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar1 | unaff_A2[7];
    return;
  }
  if ((*(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0x20) != 0) {
    recebe_golpe();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x124A2 ia24_jabs */
void ia24_jabs(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_127B4();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      *(byte *)(unaff_A2 + 0x61) = *(byte *)(unaff_A2 + 0x61) | 2;
    }
    return;
  }
  if (unaff_A2[0x68] == 1) {
    unaff_A2[0x68] = unaff_A2[0x68] + 1;
    if ((*(byte *)(unaff_A2 + 0x61) & 2) != 0) {
      unaff_A2[0x67] = 0;
      *unaff_A2 = 0x18;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x34;
      som_toca();
      goto LAB_00012558;
    }
  }
  else if (((ushort)unaff_A2[0x68] < 2) &&
          (unaff_A2[0x68] = unaff_A2[0x68] + 1, (*(byte *)(unaff_A2 + 0x61) & 2) != 0)) {
    unaff_A2[0x67] = 0;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    som_toca();
    goto LAB_00012558;
  }
  unaff_A2[0x68] = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
LAB_00012558:
  *(byte *)(unaff_A2 + 0x61) = *(byte *)(unaff_A2 + 0x61) & 0xfd;
  return;
}

/* 0x12560 ia24_agarrado_por_tras */
void ia24_agarrado_por_tras(void)

{
  undefined2 *unaff_A2;
  
  estado_agarrado_costas();
  if (*(int *)(*(int *)(unaff_A2 + 0x45) + 0x5e) == 0) {
    *(char *)((int)unaff_A2 + 0xc3) = *(char *)((int)unaff_A2 + 0xc3) + '\x01';
    if (*(byte *)((int)unaff_A2 + 0xc3) < 0x12) {
      return;
    }
    if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0x50) != 0) {
      *(char *)((int)unaff_A2 + 0xc3) = *(char *)((int)unaff_A2 + 0xc3) + -1;
      return;
    }
    *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x2c;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3c;
  }
  *(undefined1 *)((int)unaff_A2 + 0xc3) = 0;
  return;
}

/* 0x125AA ia24_investida_com_gancho */
void ia24_investida_com_gancho(void)

{
  int unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
                    /* WARNING: Could not recover jumptable at 0x000125c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_000125c4 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_000125c4 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x125CA rotina_125CA */
void rotina_125CA(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if (!(bool)in_CF) {
    mira_no_alvo();
    iVar1 = *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1 + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar1 + *(int *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = iVar1 + *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = iVar1 + *(int *)(unaff_A2 + 0x17);
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x125F4 rotina_125F4 */
void rotina_125F4(void)

{
  int unaff_A2;
  
  if (*(short *)(unaff_A2 + 0x16) < 6) {
    *(short *)(unaff_A2 + 0xce) = *(short *)(unaff_A2 + 0xce) + 1;
                    /* WARNING: Could not recover jumptable at 0x000125c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_000125c4 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
              (int)(&UNK_000125c4 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
    return;
  }
  return;
}

/* 0x12606 rotina_12606 */
void rotina_12606(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    rotina_127B4();
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(unaff_A2 + 0x17);
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1265A ia24_salto_e_sentada */
void ia24_salto_e_sentada(void)

{
  int unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
                    /* WARNING: Could not recover jumptable at 0x00012672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00012674 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00012674 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x12682 rotina_12682 */
void rotina_12682(void)

{
  int unaff_A2;
  
  if (*(short *)(unaff_A2 + 0x18) == 2) {
    *(short *)(unaff_A2 + 0xce) = *(short *)(unaff_A2 + 0xce) + 1;
                    /* WARNING: Could not recover jumptable at 0x00012672. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00012674 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
              (int)(&UNK_00012674 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
    return;
  }
  return;
}

/* 0x12694 rotina_12694 */
void rotina_12694(void)

{
  uint extraout_D1;
  uint extraout_D1_00;
  undefined2 unaff_D2w;
  undefined2 unaff_D3w;
  undefined4 unaff_D4;
  int iVar1;
  int unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0xaa) = 0xfffb0000;
  *(short *)(unaff_A2 + 0xce) = *(short *)(unaff_A2 + 0xce) + 1;
  alvo_mais_proximo();
  iVar1 = CONCAT22((short)((uint)unaff_D4 >> 0x10),unaff_D2w);
  rotina_127C2();
  if ((extraout_D1 & 1) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2a) = iVar1;
  iVar1 = CONCAT22((short)((uint)iVar1 >> 0x10),unaff_D3w);
  rotina_127C2();
  if ((extraout_D1_00 & 2) == 0) {
    iVar1 = -iVar1;
  }
  *(int *)(unaff_A2 + 0x2e) = iVar1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
  *(ushort *)(unaff_A2 + 0xe) = (ushort)extraout_D1_00 & 1 | *(ushort *)(unaff_A2 + 0xe);
  return;
}

/* 0x126E0 rotina_126E0 */
void rotina_126E0(void)

{
  ushort unaff_D2w;
  int unaff_A2;
  
  alvo_mais_proximo();
  if (unaff_D2w < 0x20) {
    *(short *)(unaff_A2 + 0xce) = *(short *)(unaff_A2 + 0xce) + 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x3e;
  }
  rotina_12796();
  if (*(int *)(unaff_A2 + 0x5e) < 0) {
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x5e) = 0;
  *(undefined4 *)(unaff_A2 + 0x40) = 0;
  *(undefined4 *)(unaff_A2 + 0x44) = 0;
  *(undefined2 *)(unaff_A2 + 0xce) = 5;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 6;
  return;
}

/* 0x12706 rotina_12706 */
void rotina_12706(void)

{
  int unaff_A2;
  
  rotina_127B4();
  rotina_12796();
  if (-1 < *(int *)(unaff_A2 + 0x5e)) {
    *(undefined4 *)(unaff_A2 + 0x5e) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined2 *)(unaff_A2 + 0xce) = 5;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 6;
    return;
  }
  aplica_golpe();
  if ((*(byte *)(unaff_A2 + 0x49) & 2) != 0) {
    *(short *)(unaff_A2 + 0xce) = *(short *)(unaff_A2 + 0xce) + 1;
    return;
  }
  return;
}

/* 0x12728 rotina_12728 */
void rotina_12728(void)

{
  int unaff_A2;
  
  rotina_127B4();
  rotina_12796();
  if (*(int *)(unaff_A2 + 0x5e) < 0) {
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x5e) = 0;
  *(undefined4 *)(unaff_A2 + 0x40) = 0;
  *(undefined4 *)(unaff_A2 + 0x44) = 0;
  *(undefined2 *)(unaff_A2 + 0xce) = 5;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 6;
  return;
}

/* 0x1275A rotina_1275A */
void rotina_1275A(void)

{
  ushort uVar1;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  uVar1 = alvo_mais_proximo();
  if ((!(bool)in_CF) && (uVar1 < 0x29)) {
    unaff_A2[0x67] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    *unaff_A2 = 0x24;
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x12796 rotina_12796 */
void rotina_12796(void)

{
  int unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(unaff_A2 + 0x2a);
  *(undefined4 *)(unaff_A2 + 0x44) = *(undefined4 *)(unaff_A2 + 0x2e);
  *(int *)(unaff_A2 + 0x5e) = *(int *)(unaff_A2 + 0xaa) + *(int *)(unaff_A2 + 0x5e);
  *(int *)(unaff_A2 + 0xaa) = *(int *)(unaff_A2 + 0xaa) + 0x4000;
  return;
}

/* 0x127B4 rotina_127B4 */
void rotina_127B4(void)

{
  int unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x4a) != '\0') {
    *(char *)(unaff_A2 + 0x4a) = *(char *)(unaff_A2 + 0x4a) + -1;
  }
  return;
}

/* 0x127C2 rotina_127C2 */
void rotina_127C2(void)

{
  return;
}

/* 0x127EC ia24_gancho_saltando */
void ia24_gancho_saltando(void)

{
  int iVar1;
  ushort extraout_D1w;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_127B4();
  if (*(int *)(unaff_A2 + 0x2f) == 0) {
    confere_agarrao();
  }
  if (unaff_A2[0x67] == 0) {
    alvo_vulneravel_mais_proximo();
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
    unaff_A2[0x67] = 1;
    *(undefined4 *)(unaff_A2 + 0x55) = 0xfffd8000;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((*(int *)(unaff_A2 + 0x2f) != 0) || ((unaff_A2[0x67] != 2 && (unaff_A2[0xc] == 3)))) {
      iVar1 = *(int *)(unaff_A2 + 0x55);
      *(int *)(unaff_A2 + 0x55) = *(int *)(unaff_A2 + 0x55) + 0x4000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x55) = 0;
        unaff_A2[0x67] = 2;
      }
    }
    aplica_golpe();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1288A ia24_espera_parado */
void ia24_espera_parado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((!(bool)in_CF) && (unaff_D2w < 0x91)) {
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

/* 0x128BE ia24_entra_no_ringue */
void ia24_entra_no_ringue(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x2a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x3e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x128E6 ia24_cai_no_ringue */
void ia24_cai_no_ringue(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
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
        tremor = 0x1f;
        som_toca();
      }
    }
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}
