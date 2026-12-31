/* IA: barbon 0E
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/17_ia_barbon_0E.asm */

/* 0x14E16 ia0E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_entrada(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  ushort unaff_D2w;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar2 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (5 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar2 = 5;
  }
  sVar3 = 0x1f;
  puVar5 = &UNK_00014e82 + (short)(uVar2 << 5);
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
      *unaff_A2 = 0x2c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
      if ((_tempo_bcd < 0x8000) ||
         (((bVar7 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x130,
           (short)(unaff_A2[0x10] + _camera_x) < 0x131 && (alvo_mais_proximo(), !bVar7)) &&
          (unaff_D2w < 0x59)))) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        *unaff_A2 = 0x26;
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        som_toca();
      }
      return;
    }
    if (cVar4 != '\x02') {
      if (cVar4 == '\x03') {
        paleta_carrega_linha();
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
        *unaff_A2 = 0x2e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        recebe_golpe();
        confere_agarrao();
        bVar7 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x30;
        if ((0x2f < (short)(unaff_A2[0x10] + _camera_x)) &&
           (((alvo_mais_proximo(), bVar7 || (0x70 < unaff_D2w)) ||
            ((ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])))) {
          *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
          return;
        }
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0x14;
        *unaff_A2 = 2;
        return;
      }
      if (cVar4 == '\x04') {
        paleta_carrega_linha();
        *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
        *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
        *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
        *unaff_A2 = 0x30;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
        *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
        *unaff_A2 = 0x32;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x1e;
        *(undefined4 *)(unaff_A2 + 0x15) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        return;
      }
    }
    paleta_carrega_linha();
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    return;
  }
  paleta_carrega_linha();
  *unaff_A2 = 0x22;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x20;
  return;
}

/* 0x15058 ia0E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar6;
  uint6 uVar7;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001507c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001507e + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001507e + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
LAB_000150d4:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar6 = false;
    sVar3 = direcao_mantendo_distancia();
    if ((bVar6) || (sVar3 < 0)) goto LAB_000150d4;
    unaff_A2[0x69] = sVar3;
    unaff_A2[0x6b] = 0xc;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar6 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar7 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar7;
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar7 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar4 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar4) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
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
      extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
      *extraout_A0_00 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
      }
      uVar5 = unaff_A2[7];
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      extraout_A0_00[7] = uVar5 & 1 ^ 1 | extraout_A0_00[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar7) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar3 = aleatorio_ate();
      unaff_A2[0x6a] = sVar3 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    if (((uVar7 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar3 = aleatorio_ate();
    unaff_A2[0x68] = sVar3 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x15098 rotina_15098 */
void rotina_15098(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001507c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001507e + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001507e + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x150FA rotina_150FA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_150FA(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  byte bVar5;
  ushort uVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar7;
  uint6 uVar8;
  
  uVar3 = direcao_circundando();
  unaff_A2[0x69] = uVar3;
  if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
     ((bVar7 = (ushort)(unaff_D3w + unaff_D2w) < 0x1e, !bVar7 &&
      ((6 < unaff_D3w || (bVar7 = unaff_D2w < 0x3c, !bVar7)))))) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar6 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar8 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0)) &&
       (*(short *)(extraout_A0_00 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0x7f;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
      *extraout_A0_01 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + 0x18;
      }
      uVar6 = unaff_A2[7];
      extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
      extraout_A0_01[7] = uVar6 & 1 ^ 1 | extraout_A0_01[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar8) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar6 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar6 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if (((uVar8 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x1510A rotina_1510A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1510A(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar6;
  uint6 uVar7;
  
  bVar6 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar6) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_000150f0:
    sVar3 = unaff_A2[0x68];
    bVar6 = sVar3 == 0;
    sVar3 = sVar3 + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar3;
    if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
       ((bVar6 = (ushort)(unaff_D3w + unaff_D2w) < 0x1e, !bVar6 &&
        ((6 < unaff_D3w || (bVar6 = unaff_D2w < 0x3c, !bVar6)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_000150f0;
    }
  }
  uVar7 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar7;
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar7 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0)) &&
       (*(short *)(extraout_A0_00 + 0x5e) == 0)) {
      bVar4 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar4) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0x7f;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
      *extraout_A0_01 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + 0x18;
      }
      uVar5 = unaff_A2[7];
      extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
      extraout_A0_01[7] = uVar5 & 1 ^ 1 | extraout_A0_01[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar7) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar3 = aleatorio_ate();
      unaff_A2[0x6a] = sVar3 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    if (((uVar7 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar3 = aleatorio_ate();
    unaff_A2[0x68] = sVar3 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x15120 rotina_15120 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_15120(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar6;
  undefined1 in_CF;
  uint6 uVar7;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar3 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar6 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar7 = alvo_vulneravel_mais_proximo();
  uVar3 = (ushort)uVar7;
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar7 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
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
      extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
      *extraout_A0_00 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
      }
      uVar3 = unaff_A2[7];
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      extraout_A0_00[7] = uVar3 & 1 ^ 1 | extraout_A0_00[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar7) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar3 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar3 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if (((uVar7 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x15132 rotina_15132 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_15132(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  byte bVar4;
  ushort uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar6;
  undefined1 in_CF;
  uint6 uVar7;
  
  sVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar3;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar6 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar7 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar7;
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar7 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar4 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar4) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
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
      extraout_A0_00[7] = extraout_A0_00[7] | 0xc;
      *extraout_A0_00 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_00[0x10] = extraout_A0_00[0x10] + 0x18;
      }
      uVar5 = unaff_A2[7];
      extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
      extraout_A0_00[7] = uVar5 & 1 ^ 1 | extraout_A0_00[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar7) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar3 = aleatorio_ate();
      unaff_A2[0x6a] = sVar3 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    if (((uVar7 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar3 = aleatorio_ate();
    unaff_A2[0x68] = sVar3 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x15144 rotina_15144 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_15144(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  byte bVar5;
  ushort uVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  uint6 uVar8;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_000150f0:
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar3;
    if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
       ((bVar7 = (ushort)(unaff_D3w + unaff_D2w) < 0x1e, !bVar7 &&
        ((6 < unaff_D3w || (bVar7 = unaff_D2w < 0x3c, !bVar7)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_000150f0;
    }
  }
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar6 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar8 < 0x2000000000) {
LAB_0001535a:
    if (((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0)) &&
       (*(short *)(extraout_A0_00 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        return;
      }
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
      }
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0x7f;
      *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
      *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0xc;
      *extraout_A0_01 = 0xc;
      if ((short)(unaff_A2[0x10] + _camera_x) < 0x39) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + -0x18;
      }
      else if (0x107 < (short)(unaff_A2[0x10] + _camera_x)) {
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        extraout_A0_01[0x10] = extraout_A0_01[0x10] + 0x18;
      }
      uVar6 = unaff_A2[7];
      extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
      extraout_A0_01[7] = uVar6 & 1 ^ 1 | extraout_A0_01[7];
      unaff_A2[0x68] = 0xe;
      unaff_A2[0x67] = 0;
      confere_agarrao();
      return;
    }
  }
  else {
    if (0xa0ffffffff < uVar8) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_000152be;
    if (unaff_D2w < 0x14) goto LAB_0001535a;
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (0x3d < unaff_D2w) {
      if (unaff_D2w < 0x4a) {
        unaff_A2[0x67] = 0xb;
        return;
      }
      unaff_A2[0x67] = 0xc;
      unaff_A2[0x6b] = 0x15;
      if (unaff_D3w < 2) {
        uVar6 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar6 & 2) * 2;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      return;
    }
    if (((uVar8 & 4) != 0) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 0xf;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x2a;
      return;
    }
    if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
      unaff_A2[0x67] = 10;
      return;
    }
    unaff_A2[0x67] = 8;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 2;
    return;
  }
LAB_000152be:
  sorteia_tatica();
  return;
}

/* 0x15180 rotina_15180 */
void rotina_15180(void)

{
  short sVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  
  if ((unaff_D3w < 8) && (unaff_D2w < 0x3e)) {
    sVar1 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar1;
    if (sVar1 < 0) {
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      sVar1 = aleatorio_ate();
      unaff_A2[0x68] = sVar1 + 4;
      *unaff_A2 = 0x16;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3a;
      som_toca();
    }
    return;
  }
  sorteia_tatica();
  return;
}

/* 0x151CC rotina_151CC */
void rotina_151CC(void)

{
  short sVar1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  
  if ((unaff_D3w < 8) && (unaff_D2w < 0x3e)) {
    sVar1 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar1;
    if (sVar1 < 0) {
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x16;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3a;
      som_toca();
      return;
    }
    return;
  }
  sorteia_tatica();
  return;
}

/* 0x1520C rotina_1520C */
void rotina_1520C(void)

{
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  
  if ((unaff_D3w < 8) && (unaff_D2w < 0x4b)) {
    if (unaff_D2w < 0x37) {
      unaff_A2[0x67] = 7;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x18;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3c;
      return;
    }
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0xffe00000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
      *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
    }
    *unaff_A2 = 0x1e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3e;
    return;
  }
  sorteia_tatica();
  return;
}

/* 0x1543A ia0E_barman_no_balcao */
void ia0E_barman_no_balcao(void)

{
  return;
}

/* 0x1543C ia0E_apaga */
void ia0E_apaga(void)

{
  undefined2 *unaff_A2;
  
  if ((ushort)unaff_A2[0x10] < 0x630) {
    unaff_A2[0x10] = unaff_A2[0x10] + 2;
    return;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x15458 ia0E_desafia */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia0E_desafia(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  if (0x7fff < _tempo_bcd) {
    bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x130;
    if (0x130 < (short)(unaff_A2[0x10] + _camera_x)) {
      return;
    }
    alvo_mais_proximo();
    if (bVar1) {
      return;
    }
    if (0x58 < unaff_D2w) {
      return;
    }
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *unaff_A2 = 0x26;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  som_toca();
  return;
}

/* 0x154A8 ia0E_tira_a_camisa */
void ia0E_tira_a_camisa(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *extraout_A0;
  int extraout_A1;
  undefined2 *unaff_A2;
  bool bVar3;
  
  if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 5)) {
    uVar1 = conta_efeitos_livres();
    bVar3 = uVar1 < 7;
    if ((bVar3) || (aloca_objeto(), bVar3)) {
      unaff_A2[0xb] = unaff_A2[0xb] + 1;
    }
    else {
      *extraout_A0 = 2;
      extraout_A0[6] = 0x4a;
      extraout_A0[5] = 0x252a;
      extraout_A0[8] = 0xffff;
      *(undefined1 *)((int)extraout_A0 + 0x49) = 0;
      *(undefined1 *)(extraout_A0 + 0xf) = 0;
      *(undefined1 *)(extraout_A0 + 0x24) = 0;
      extraout_A0[0x1d] = 0x28;
      *(undefined4 *)(extraout_A0 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
      *(undefined4 *)(extraout_A0 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
      extraout_A0[0x12] = extraout_A0[0x12] + 1;
      *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(extraout_A0 + 0x10);
      *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(extraout_A0 + 0x12);
      *(undefined4 *)(extraout_A0 + 0x2d) = 0;
      *(undefined4 *)(extraout_A0 + 0x2f) = 0;
      sVar2 = 6;
      do {
        rotina_1559C();
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      *(undefined1 *)(extraout_A1 + 0x1f) = 0xff;
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  }
  return;
}

/* 0x1559C rotina_1559C */
void rotina_1559C(void)

{
  short unaff_D2w;
  undefined2 unaff_D3w;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined2 *extraout_A0;
  int extraout_A1;
  undefined4 *unaff_A4;
  int unaff_A5;
  undefined8 uVar1;
  
  uVar1 = aloca_efeito();
  extraout_A0[6] = 0x4a;
  extraout_A0[5] = 0x252a;
  extraout_A0[8] = 0xffff;
  *(undefined1 *)(extraout_A0 + 0xf) = 0x1c;
  *extraout_A0 = unaff_D3w;
  *unaff_A4 = unaff_D4;
  unaff_A4[1] = unaff_D5;
  *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(unaff_A5 + 0x20);
  *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(unaff_A5 + 0x24);
  *(int *)(extraout_A0 + 1) = (int)((ulonglong)uVar1 >> 0x20) + *(int *)(extraout_A0 + 1);
  *(int *)(extraout_A0 + 3) = (int)uVar1 + *(int *)(extraout_A0 + 3);
  extraout_A0[7] = unaff_D2w * 2;
  *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0 + 0x300) >> 5);
  return;
}

/* 0x1562A ia0E_chute_giratorio */
void ia0E_chute_giratorio(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (((unaff_A2[0xc] == 3) && (unaff_A2[0xb] == 1)) &&
     (*(undefined4 *)(unaff_A2 + 0x20) = 0x200000, (*(byte *)((int)unaff_A2 + 0xf) & 1) != 0)) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x15682 ia0E_agarra_de_frente */
void ia0E_agarra_de_frente(void)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (sVar3 == 0) {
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
    *unaff_A2 = 0x20;
    som_toca();
  }
  return;
}

/* 0x156DC ia0E_arremessa */
void ia0E_arremessa(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[0x28] = 0x1e;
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

/* 0x1572E ia0E_atingido */
void ia0E_atingido(void)

{
  byte bVar1;
  undefined2 *unaff_A2;
  
  if ((*(char *)(unaff_A2 + 0x60) == '\0') && ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) == 0)) {
    bVar1 = aleatorio();
    if (bVar1 < *(byte *)((int)unaff_A2 + 0xfd)) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
      *(undefined4 *)(unaff_A2 + 0x15) = 0x30000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
      *unaff_A2 = 0x28;
      return;
    }
  }
  *(undefined1 *)(unaff_A2 + 0x60) = 0xff;
  recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_00015794;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
LAB_00015794:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x157CA ia0E_defesa_recuando */
void ia0E_defesa_recuando(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfe;
    unaff_A2[0x67] = 7;
    unaff_A2[0x68] = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x15) + -0x7000;
  *(int *)(unaff_A2 + 0x15) = iVar1;
  if (iVar1 < 0) {
    *(undefined4 *)(unaff_A2 + 0x15) = 0;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  return;
}

/* 0x15826 ia0E_defesa */
void ia0E_defesa(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
  bVar1 = *(byte *)((int)unaff_A2 + 0x49);
  *(byte *)((int)unaff_A2 + 0x49) = bVar1 & 0xfb;
  if ((bVar1 & 4) == 0) {
    sVar2 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar2;
    if (sVar2 < 0) {
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfe;
      unaff_A2[0x67] = 7;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x15) = 0x30000;
  unaff_A2[8] = 0xffff;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1c;
  *unaff_A2 = 0x28;
  return;
}

/* 0x15882 ia0E_prepara_salto */
void ia0E_prepara_salto(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x32;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x158AA ia0E_salta_o_balcao */
void ia0E_salta_o_balcao(void)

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
