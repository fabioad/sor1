/* IA: electra 10
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/18_ia_electra_10.asm */

/* 0x15950 ia10_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia10_entrada(void)

{
  undefined1 uVar1;
  ushort uVar3;
  short sVar4;
  char cVar5;
  uint uVar2;
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined *puVar6;
  undefined2 *puVar7;
  undefined2 *unaff_A2;
  bool bVar8;
  
  uVar3 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (6 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar3 = 6;
  }
  sVar4 = 0x1f;
  puVar6 = &UNK_000159cc + (short)(uVar3 << 5);
  puVar7 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar7 = *puVar6;
    sVar4 = sVar4 + -1;
    puVar6 = puVar6 + 1;
    puVar7 = (undefined2 *)((int)puVar7 + 1);
  } while (sVar4 != -1);
  uVar3 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar5 = (char)uVar3;
  if (cVar5 == '\0') {
LAB_0001598e:
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    return (uint)uVar3;
  }
  uVar1 = (undefined1)(uVar3 >> 8);
  if ((char)(cVar5 + -1) == '\0') {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    unaff_A2[0x67] = 0;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    return (uint)CONCAT11(uVar1,cVar5 + -1);
  }
  if (cVar5 == '\x02') {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
    *unaff_A2 = 0x2a;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    bVar8 = false;
    if ((-1 < (short)(unaff_A2[0x10] + _camera_x)) &&
       ((uVar2 = alvo_mais_proximo(), bVar8 || (0x40 < unaff_D2w)))) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return uVar2;
    }
  }
  else {
    uVar3 = CONCAT11(uVar1,cVar5 + -3);
    if ((char)(cVar5 + -3) != '\0') goto LAB_0001598e;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
    *unaff_A2 = 0x2c;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x32;
  *unaff_A2 = 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  uVar2 = som_toca();
  return uVar2;
}

/* 0x15B04 ia10_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia10_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00015b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00015b2a + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00015b2a + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_00015b96;
      if (unaff_A2[0x67] == 1) goto LAB_00015c16;
    }
    sVar4 = unaff_A2[0x10] + _camera_x;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar4 < 0xa1) | unaff_A2[7];
    if (sVar4 < 0) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 2;
      return;
    }
    if (0x140 < sVar4) {
      tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return;
    }
    bVar6 = aleatorio();
    if (0x9f < bVar6) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar3 = aleatorio_ate();
      unaff_A2[0x69] = uVar3;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      return;
    }
tatica_0_parado:
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  vira_para_o_alvo();
  unaff_A2[0x68] = 2;
  bVar7 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar4 < 0)) {
LAB_00015b96:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = sVar4;
    unaff_A2[0x6b] = 0xc;
LAB_00015c16:
    unaff_D3w = 0x1e;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar7 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) goto tatica_0_parado;
  if (0x98 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  if (uVar5 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar5 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (0x1c < unaff_D2w) {
          unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
          return;
        }
        unaff_A2[0x68] = 0;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar5 = conta_efeitos_livres();
        if (8 < uVar5) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar5 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0x19;
  return;
}

/* 0x15B3E rotina_15B3E */
void rotina_15B3E(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00015b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00015b2a + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00015b2a + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x15BAC rotina_15BAC */
void rotina_15BAC(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar7;
  
  uVar3 = direcao_circundando();
  unaff_A2[0x69] = uVar3;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
     (bVar7 = unaff_D2w < 0xa0, !bVar7)) {
    unaff_D3w = 0x1e;
    anda_na_direcao();
    sVar5 = unaff_A2[0x68];
    bVar7 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    unaff_A2[0x68] = sVar5;
    if (-1 < sVar5) {
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0x98 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar5 = aleatorio_ate();
    unaff_A2[0x6a] = sVar5 + -1;
    return;
  }
  if (uVar4 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar4 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0_00 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (unaff_D2w < 0x1d) {
          unaff_A2[0x68] = 0;
          return;
        }
        unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar4 = conta_efeitos_livres();
        if (8 < uVar4) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar4 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar5 = aleatorio_ate();
      unaff_A2[0x68] = sVar5 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar4 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar4 & 2) * 2;
  sVar5 = aleatorio_ate();
  unaff_A2[0x68] = sVar5 + 0x19;
  return;
}

/* 0x15BBC rotina_15BBC */
void rotina_15BBC(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar7;
  
  bVar7 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar4 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
LAB_00015ba2:
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = sVar4;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar7 = unaff_D2w < 0xa0, !bVar7)) {
      unaff_D3w = 0x1e;
      anda_na_direcao();
      goto LAB_00015ba2;
    }
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0x98 < uVar5) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
    return;
  }
  if (uVar5 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar5 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0_00 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (unaff_D2w < 0x1d) {
          unaff_A2[0x68] = 0;
          return;
        }
        unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar5 = conta_efeitos_livres();
        if (8 < uVar5) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar5 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar4 = aleatorio_ate();
      unaff_A2[0x68] = sVar4 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar5 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar5 & 2) * 2;
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 0x19;
  return;
}

/* 0x15BD2 rotina_15BD2 */
void rotina_15BD2(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = uVar4 ^ 4;
    unaff_D3w = 0x1e;
    anda_na_direcao();
  }
  sVar5 = unaff_A2[0x68];
  bVar7 = sVar5 == 0;
  sVar5 = sVar5 + -1;
  unaff_A2[0x68] = sVar5;
  if (-1 < sVar5) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0x98 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar5 = aleatorio_ate();
    unaff_A2[0x6a] = sVar5 + -1;
    return;
  }
  if (uVar4 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar4 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (unaff_D2w < 0x1d) {
          unaff_A2[0x68] = 0;
          return;
        }
        unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar4 = conta_efeitos_livres();
        if (8 < uVar4) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar4 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar5 = aleatorio_ate();
      unaff_A2[0x68] = sVar5 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar4 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar4 & 2) * 2;
  sVar5 = aleatorio_ate();
  unaff_A2[0x68] = sVar5 + 0x19;
  return;
}

/* 0x15BE4 rotina_15BE4 */
void rotina_15BE4(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = uVar3;
    unaff_D3w = 0x1e;
    anda_na_direcao();
  }
  sVar5 = unaff_A2[0x68];
  bVar7 = sVar5 == 0;
  sVar5 = sVar5 + -1;
  unaff_A2[0x68] = sVar5;
  if (-1 < sVar5) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0x98 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar5 = aleatorio_ate();
    unaff_A2[0x6a] = sVar5 + -1;
    return;
  }
  if (uVar4 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar4 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (unaff_D2w < 0x1d) {
          unaff_A2[0x68] = 0;
          return;
        }
        unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar4 = conta_efeitos_livres();
        if (8 < uVar4) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar4 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar5 = aleatorio_ate();
      unaff_A2[0x68] = sVar5 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar4 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar4 & 2) * 2;
  sVar5 = aleatorio_ate();
  unaff_A2[0x68] = sVar5 + 0x19;
  return;
}

/* 0x15BF2 rotina_15BF2 */
void rotina_15BF2(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar7;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
LAB_00015ba2:
    sVar5 = unaff_A2[0x68];
    bVar7 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    unaff_A2[0x68] = sVar5;
    if (-1 < sVar5) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (6 < unaff_D3w)) ||
       (bVar7 = unaff_D2w < 0xa0, !bVar7)) {
      unaff_D3w = 0x1e;
      anda_na_direcao();
      goto LAB_00015ba2;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (0x98 < uVar4) {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar5 = aleatorio_ate();
    unaff_A2[0x6a] = sVar5 + -1;
    return;
  }
  if (uVar4 < 0x18) {
LAB_00015d22:
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
    *unaff_A2 = 0x1e;
    som_toca();
    return;
  }
  if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
    sorteia_tatica();
    return;
  }
  uVar4 = extraout_D1w;
  if (unaff_D2w < 0xa0) {
    if (3 < *(byte *)((int)unaff_A2 + 0xdf)) {
      if (0x2f < *(ushort *)(extraout_A0_00 + 0xe)) goto LAB_00015d22;
      if (*(short *)(extraout_A0_00 + 0x5e) != 0) {
        unaff_A2[0x67] = 8;
        if (unaff_D2w < 0x1d) {
          unaff_A2[0x68] = 0;
          return;
        }
        unaff_A2[0x68] = (short)(unaff_D2w - 0x1c) >> 1;
        return;
      }
      bVar7 = unaff_D2w < 0x55;
      if (0x55 < unaff_D2w) {
        fora_da_tela();
        if (bVar7) {
          unaff_A2[0x67] = 4;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar2);
          uVar3 = aleatorio_ate();
          unaff_A2[0x6a] = uVar3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (*(byte *)((int)unaff_A2 + 0xfd) <= bVar6) {
          unaff_A2[0x67] = 3;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          uVar1 = (undefined3)((uint)uVar2 >> 8);
          unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
          unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
          return;
        }
        uVar4 = conta_efeitos_livres();
        if (8 < uVar4) {
          rotina_15D94();
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x38;
          *unaff_A2 = 0x1c;
          return;
        }
        goto LAB_00015cec;
      }
    }
    bVar6 = aleatorio();
    uVar4 = extraout_D1w_00;
    if (bVar6 < *(byte *)(unaff_A2 + 0x7e)) {
LAB_00015cec:
      unaff_A2[0x67] = 8;
      sVar5 = aleatorio_ate();
      unaff_A2[0x68] = sVar5 + 4;
      return;
    }
  }
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 8;
  if (unaff_D3w < 2) {
    uVar4 = (ushort)contador_quadros;
  }
  unaff_A2[0x69] = (uVar4 & 2) * 2;
  sVar5 = aleatorio_ate();
  unaff_A2[0x68] = sVar5 + 0x19;
  return;
}

/* 0x15C20 rotina_15C20 */
void rotina_15C20(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x1a;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    som_toca();
  }
  return;
}

/* 0x15D94 rotina_15D94 */
void rotina_15D94(void)

{
  int extraout_A0;
  int extraout_A0_00;
  
  rotina_15DCC();
  *(undefined2 *)(extraout_A0 + 0xe) = 0x1c;
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  rotina_15DCC();
  *(undefined2 *)(extraout_A0_00 + 0xe) = 0x22;
  *(short *)(extraout_A0_00 + 6) = *(short *)(extraout_A0_00 + 6) + -1;
  return;
}

/* 0x15DCC rotina_15DCC */
void rotina_15DCC(void)

{
  undefined2 *extraout_A0;
  int extraout_A1;
  int unaff_A2;
  
  aloca_efeito();
  *(char *)(extraout_A1 + 0x1f) = (char)((uint)(extraout_A0 + 0x300) >> 5);
  extraout_A0[6] = 0x10;
  extraout_A0[5] = *(undefined2 *)(unaff_A2 + 10);
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  *extraout_A0 = 2;
  extraout_A0[8] = 0xffff;
  *(undefined4 *)(extraout_A0 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(extraout_A0 + 3) = *(undefined4 *)(unaff_A2 + 0x24);
  extraout_A0[1] = extraout_A0[1] + 0x4e;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    extraout_A0[1] = extraout_A0[1] + -0x9c;
  }
  extraout_A0[3] = extraout_A0[3] + -0x2b;
  *(undefined1 *)((int)extraout_A0 + 0x1f) = 0xff;
  extraout_A0[7] = 0x1a;
  return;
}

/* 0x15E32 ia10_pose_espera */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia10_pose_espera(void)

{
  byte bVar1;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar2;
  
  bVar1 = (byte)_cena_x2;
  if ((bVar1 != *(byte *)(_DAT_fffffcd6 + 1)) &&
     (bVar2 = bVar1 < *(byte *)(_DAT_fffffcd2 + 1), bVar1 != *(byte *)(_DAT_fffffcd2 + 1))) {
    alvo_mais_proximo();
    if ((!bVar2) && (unaff_D2w < 0x61)) {
      *unaff_A2 = 0x18;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
    }
  }
  return;
}

/* 0x15E72 ia10_joga_o_casaco */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia10_joga_o_casaco(void)

{
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  
  if (unaff_A2[0xb] == 1) {
    if (unaff_A2[0xc] == 0xd) {
      rotina_15F1A();
      *(undefined2 *)(extraout_A0 + 0x3a) = 0x1e;
    }
    else if (unaff_A2[0xc] == 0xc) {
      rotina_15F1A();
      *(undefined2 *)(extraout_A0_00 + 0x3a) = 4;
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    _inimigos = _inimigos + 2;
    uRamfffff10e = uRamfffff10e + 2 | 1;
    uRamfffff1ce = 0;
  }
  return;
}

/* 0x15F1A rotina_15F1A */
void rotina_15F1A(void)

{
  undefined2 unaff_D3w;
  undefined4 unaff_D4;
  undefined4 unaff_D5;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if ((bool)in_CF) {
    return;
  }
  *extraout_A0 = unaff_D3w;
  *(undefined4 *)(extraout_A0 + 0x15) = unaff_D4;
  *(undefined4 *)(extraout_A0 + 0x17) = unaff_D5;
  rotina_15F60();
  *(undefined2 *)(extraout_A0_00 + 0xc) = 0x10;
  *(undefined2 *)(extraout_A0_00 + 10) = *(undefined2 *)(unaff_A2 + 10);
  *(undefined2 *)(extraout_A0_00 + 0x10) = 0xffff;
  *(undefined1 *)(extraout_A0_00 + 0x49) = 0;
  *(undefined1 *)(extraout_A0_00 + 0x1e) = 0x1c;
  *(undefined1 *)(extraout_A0_00 + 0x48) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x40) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x44) = 0;
  return;
}

/* 0x15F60 rotina_15F60 */
void rotina_15F60(void)

{
  int in_D0;
  uint in_D1;
  short unaff_D2w;
  int in_A0;
  int unaff_A2;
  
  *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(in_A0 + 0x24) = *(undefined4 *)(unaff_A2 + 0x24);
  if ((in_D1 & 0x10000) != 0) {
    *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + -1;
    in_D1 = in_D1 + 0x10000;
  }
  *(undefined4 *)(in_A0 + 2) = *(undefined4 *)(in_A0 + 0x20);
  *(undefined4 *)(in_A0 + 6) = *(undefined4 *)(in_A0 + 0x24);
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    in_D0 = -in_D0;
    unaff_D2w = unaff_D2w + 1;
  }
  *(int *)(in_A0 + 0x5a) = in_D0;
  *(uint *)(in_A0 + 0x5e) = in_D1;
  *(short *)(in_A0 + 0xe) = unaff_D2w;
  return;
}

/* 0x15FA6 ia10_casaco_caindo */
void ia10_casaco_caindo(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x1800;
  sVar1 = unaff_A2[0x1d] + -1;
  unaff_A2[0x1d] = sVar1;
  if (sVar1 != 0) {
    if ((ushort)unaff_A2[0x1d] < 0x14) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) ^ 0x10;
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x15FEE ia10_luva_caindo */
void ia10_luva_caindo(void)

{
  int iVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  if (*(int *)(unaff_A2 + 0x15) == 0) {
    sVar2 = unaff_A2[0x1d] + -1;
    unaff_A2[0x1d] = sVar2;
    if (sVar2 != 0) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) ^ 0x10;
      return;
    }
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    sVar2 = unaff_A2[0x1d] + -1;
    unaff_A2[0x1d] = sVar2;
    if (sVar2 == 0) {
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      unaff_A2[0x1d] = 0x1e;
      return;
    }
    *(int *)(unaff_A2 + 0x17) = -(*(int *)(unaff_A2 + 0x17) >> 2);
  }
  return;
}

/* 0x1603E ia10_salto_deslizante */
void ia10_salto_deslizante(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if (unaff_A2[0xc] == 2) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    iVar1 = *(int *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x5000;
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
  else if ((unaff_A2[0xb] == 1) && (unaff_A2[0xc] == 3)) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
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

/* 0x160E4 ia10_chicote_eletrico */
void ia10_chicote_eletrico(void)

{
  int iVar1;
  ushort *puVar2;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  if (((ushort)unaff_A2[0xc] < 8) && (unaff_A2[0xc] != 1)) {
    aplica_golpe();
    if ((*(byte *)((int)unaff_A2 + 0x49) & 2) != 0) {
      iVar1 = *(int *)(unaff_A2 + 0x43);
      puVar2 = (ushort *)(iVar1 + 0xe);
      *puVar2 = *puVar2 & 1;
      puVar2 = (ushort *)(iVar1 + 0xe);
      *puVar2 = *puVar2 | 0x1a;
    }
    unaff_A2[0x68] = unaff_A2[0x68] + 1;
    if ((ushort)unaff_A2[0x68] < 0x10) {
      rotina_161A0();
      return;
    }
    if ((ushort)unaff_A2[0x68] < 0x20) {
      rotina_161A0();
      *(undefined1 *)(extraout_A0 + 0x1e) = 0;
      return;
    }
    apaga_elos();
    unaff_A2[0xb] = 1;
    unaff_A2[0x68] = 0;
  }
  return;
}

/* 0x161A0 rotina_161A0 */
void rotina_161A0(void)

{
  int extraout_A0;
  
  rotina_16204();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  rotina_161F4();
  *(short *)(extraout_A0 + 2) = *(short *)(extraout_A0 + 2) + -4;
  return;
}

/* 0x161F4 rotina_161F4 */
void rotina_161F4(void)

{
  int iVar1;
  short in_D0w;
  int iVar2;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (int)(short)((short)*(char *)(in_A0 + 0x1f) << 5);
  iVar2 = (uint)(ushort)(in_D0w + 0x49) * 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    iVar2 = (uint)(ushort)(in_D0w + 0x49) * -0x10000;
  }
  *(int *)(iVar1 + -0x5fe) = *(int *)(unaff_A2 + 0x20) + iVar2;
  *(short *)(iVar1 + -0x5fe) = *(short *)(iVar1 + -0x5fe) + 4;
  *(undefined1 *)(iVar1 + -0x5e2) = 0x1c;
  return;
}

/* 0x16204 rotina_16204 */
void rotina_16204(void)

{
  short in_D0w;
  int iVar1;
  int in_A0;
  int unaff_A2;
  
  iVar1 = (uint)(ushort)(in_D0w + 0x49) * 0x10000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    iVar1 = (uint)(ushort)(in_D0w + 0x49) * -0x10000;
  }
  *(int *)(in_A0 + 2) = *(int *)(unaff_A2 + 0x20) + iVar1;
  *(short *)(in_A0 + 2) = *(short *)(in_A0 + 2) + 4;
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  return;
}

/* 0x1622A ia10_sombra */
void ia10_sombra(void)

{
  undefined2 *unaff_A2;
  
  if (sRamfffff900 != 0) {
    *(undefined1 *)(unaff_A2 + 0xf) = uRamfffff91e;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1623E ia10_treme */
uint ia10_treme(void)

{
  undefined4 in_D0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined2 *unaff_A2;
  
  unaff_A2[0x55] = unaff_A2[0x55] ^ 0x8000;
  *(undefined4 *)(unaff_A2 + 0x10) = *(undefined4 *)(unaff_A2 + 0x55);
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  iVar6 = *(int *)(unaff_A2 + 0x1a);
  uVar1 = CONCAT22((short)((uint)in_D0 >> 0x10),*(undefined2 *)(iVar6 + 0xe)) & 0xfffffffe;
  if ((short)uVar1 == 0x38) {
    if (7 < *(ushort *)(iVar6 + 0x18)) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
      return uVar1;
    }
    *(int *)(unaff_A2 + 0x2d) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x2d);
    iVar4 = *(int *)(unaff_A2 + 0x3a) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar4;
    uVar2 = *(uint *)(unaff_A2 + 0x2d);
    uVar3 = *(uint *)(unaff_A2 + 0x1e);
    if ((int)uVar3 < 0) {
      uVar2 = -uVar2;
      uVar3 = -uVar3;
      iVar4 = -iVar4;
    }
    uVar1 = uVar2 - uVar3;
    if (uVar3 <= uVar2 && uVar1 != 0) {
      if (unaff_A2 == (undefined2 *)0xfffff900) {
        uVar2 = uVar1 / 0x50000;
        uVar1 = uVar2 * 0x10000;
        if (iRamfffff93c < 0) {
          uVar1 = uVar2 * -0x10000;
        }
        iVar6 = -0x900;
        sVar5 = 3;
        iVar4 = iRamfffff93c;
        do {
          iVar4 = uVar1 + iVar4;
          *(int *)(iVar6 + 0x5a) = iVar4;
          iVar6 = iVar6 + 0x80;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
      }
      else if (iVar4 < 0) goto LAB_00015fd4;
      return uVar1;
    }
    *(undefined2 *)(iVar6 + 0x16) = 3;
  }
LAB_00015fd4:
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return uVar1;
}

/* 0x1624A ia10_elo_do_chicote */
uint ia10_elo_do_chicote(void)

{
  undefined4 in_D0;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  iVar6 = *(int *)(unaff_A2 + 0x1a);
  uVar1 = CONCAT22((short)((uint)in_D0 >> 0x10),*(undefined2 *)(iVar6 + 0xe)) & 0xfffffffe;
  if ((short)uVar1 == 0x38) {
    if (7 < *(ushort *)(iVar6 + 0x18)) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
      return uVar1;
    }
    *(int *)(unaff_A2 + 0x2d) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x2d);
    iVar4 = *(int *)(unaff_A2 + 0x3a) + *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = iVar4;
    uVar2 = *(uint *)(unaff_A2 + 0x2d);
    uVar3 = *(uint *)(unaff_A2 + 0x1e);
    if ((int)uVar3 < 0) {
      uVar2 = -uVar2;
      uVar3 = -uVar3;
      iVar4 = -iVar4;
    }
    uVar1 = uVar2 - uVar3;
    if (uVar3 <= uVar2 && uVar1 != 0) {
      if (unaff_A2 == (undefined2 *)0xfffff900) {
        uVar2 = uVar1 / 0x50000;
        uVar1 = uVar2 * 0x10000;
        if (iRamfffff93c < 0) {
          uVar1 = uVar2 * -0x10000;
        }
        iVar6 = -0x900;
        sVar5 = 3;
        iVar4 = iRamfffff93c;
        do {
          iVar4 = uVar1 + iVar4;
          *(int *)(iVar6 + 0x5a) = iVar4;
          iVar6 = iVar6 + 0x80;
          sVar5 = sVar5 + -1;
        } while (sVar5 != -1);
      }
      else if (iVar4 < 0) goto LAB_00015fd4;
      return uVar1;
    }
    *(undefined2 *)(iVar6 + 0x16) = 3;
  }
LAB_00015fd4:
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  *(undefined4 *)(unaff_A2 + 0x22) = 0;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return uVar1;
}

/* 0x162E0 ia10_espera_e_ataca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia10_espera_e_ataca(void)

{
  ushort extraout_D1w;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = false;
  if (-1 < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x32;
  *unaff_A2 = 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  som_toca();
  return;
}

/* 0x16306 ia10_entra_com_salto */
void ia10_entra_com_salto(void)

{
  ushort extraout_D1w;
  undefined2 *unaff_A2;
  
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x32;
  *unaff_A2 = 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  som_toca();
  return;
}
