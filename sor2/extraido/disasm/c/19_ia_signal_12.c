/* IA: signal 12
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/19_ia_signal_12.asm */

/* 0x1639C ia12_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort ia12_entrada(void)

{
  short sVar1;
  char cVar3;
  ushort uVar2;
  ushort unaff_D2w;
  undefined *puVar4;
  undefined2 *puVar5;
  undefined2 *unaff_A2;
  bool bVar6;
  
  uVar2 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar2 = 10;
  }
  sVar1 = 0x1f;
  puVar4 = &UNK_000163f6 + (short)(uVar2 << 5);
  puVar5 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar5 = *puVar4;
    sVar1 = sVar1 + -1;
    puVar4 = puVar4 + 1;
    puVar5 = (undefined2 *)((int)puVar5 + 1);
  } while (sVar1 != -1);
  uVar2 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar3 = (char)uVar2;
  if (cVar3 != '\0') {
    if (cVar3 == '\x01') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x24;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      recebe_golpe();
      confere_agarrao();
      uVar2 = unaff_A2[0x10] + _camera_x;
      bVar6 = uVar2 < 0x30;
      if ((0x2f < (short)uVar2) &&
         (((uVar2 = alvo_mais_proximo(), bVar6 || (0x70 < unaff_D2w)) ||
          (uVar2 = unaff_A2[0x12], (ushort)(_camera_y + 0xdaU) < uVar2)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return uVar2;
      }
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 2;
      return uVar2;
    }
    if (cVar3 == '\x02') {
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      unaff_A2[0x67] = 0;
      *unaff_A2 = 0x16;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      uVar2 = unaff_A2[0x10] + _camera_x;
      bVar6 = uVar2 < 0x40;
      if ((0x3f < (short)uVar2) && ((uVar2 = alvo_mais_proximo(), bVar6 || (0x40 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
        return uVar2;
      }
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xffc80000;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *unaff_A2 = 0x22;
      return uVar2;
    }
    uVar2 = CONCAT11((char)(uVar2 >> 8),cVar3 + -3);
    if ((char)(cVar3 + -3) == '\0') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 2;
      recebe_golpe();
      confere_agarrao();
      uVar2 = unaff_A2[0x10] + _camera_x;
      bVar6 = uVar2 < 0x40;
      if ((0x3f < (short)uVar2) && ((uVar2 = alvo_mais_proximo(), bVar6 || (0x40 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        return uVar2;
      }
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 2;
      return uVar2;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  return uVar2;
}

/* 0x165B2 ia12_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar2;
  byte bVar5;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  undefined1 in_CF;
  bool bVar10;
  uint6 uVar11;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x000165d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_000165d8 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_000165d8 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_00016644;
      if (unaff_A2[0x67] == 1) goto LAB_000166ec;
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
    bVar5 = aleatorio();
    if (0x9f < bVar5) {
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
  bVar10 = false;
  sVar4 = direcao_mantendo_distancia();
  if ((bVar10) || (sVar4 < 0)) {
LAB_00016644:
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = sVar4;
    unaff_A2[0x6b] = 0xc;
LAB_000166ec:
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar10 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar6 = (uint)uVar11;
  uVar7 = (ushort)uVar11;
  if (bVar10) goto tatica_0_parado;
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      uVar7 = extraout_D1w_01;
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar7 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar7 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)
           ) {
          uVar11 = aleatorio();
          uVar6 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar5 = aleatorio();
        uVar7 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar7 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
    unaff_A2[0x67] = 9;
    unaff_A2[0x6b] = 8;
    if (unaff_D3w < 2) {
      uVar7 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar7 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0x19;
    return;
  }
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar6 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar4 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  sorteia_tatica();
  return;
}

/* 0x165EC rotina_165EC */
void rotina_165EC(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x000165d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_000165d8 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_000165d8 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1666A rotina_1666A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1666A(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  byte bVar5;
  short sVar4;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  uint6 uVar11;
  
  uVar11 = direcao_circundando();
  unaff_A2[0x69] = (short)(uVar11 >> 0x20);
  if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
     ((bVar10 = (ushort)(unaff_D3w + unaff_D2w) < 0x16, !bVar10 &&
      ((((uVar11 & 4) == 0 || (6 < unaff_D3w)) || (bVar10 = unaff_D2w < 0xa0, !bVar10)))))) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar4 = unaff_A2[0x68];
    bVar10 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar6 = (uint)uVar11;
  uVar7 = (ushort)uVar11;
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
       (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0 && (*(short *)(extraout_A0_00 + 0x5e) == 0))
       )) {
      bVar5 = aleatorio();
      uVar7 = extraout_D1w_01;
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar7 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar7 & 1 ^ 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
           (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
          uVar11 = aleatorio();
          uVar6 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar5 = aleatorio();
        uVar7 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar7 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
    unaff_A2[0x67] = 9;
    unaff_A2[0x6b] = 8;
    if (unaff_D3w < 2) {
      uVar7 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar7 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0x19;
    return;
  }
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar6 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar4 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  sorteia_tatica();
  return;
}

/* 0x1667A rotina_1667A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1667A(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  byte bVar5;
  short sVar4;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  uint6 uVar11;
  
  bVar10 = false;
  uVar11 = direcao_mantendo_distancia();
  if ((bVar10) || ((int6)uVar11 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_00016660:
    sVar4 = unaff_A2[0x68];
    bVar10 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = (short)(uVar11 >> 0x20);
    if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
       ((bVar10 = (ushort)(unaff_D3w + unaff_D2w) < 0x16, !bVar10 &&
        ((((uVar11 & 4) == 0 || (6 < unaff_D3w)) || (bVar10 = unaff_D2w < 0xa0, !bVar10)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_00016660;
    }
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar6 = (uint)uVar11;
  uVar7 = (ushort)uVar11;
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
       (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0 && (*(short *)(extraout_A0_00 + 0x5e) == 0))
       )) {
      bVar5 = aleatorio();
      uVar7 = extraout_D1w_01;
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar7 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar7 & 1 ^ 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
           (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
          uVar11 = aleatorio();
          uVar6 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar5 = aleatorio();
        uVar7 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar7 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
    unaff_A2[0x67] = 9;
    unaff_A2[0x6b] = 8;
    if (unaff_D3w < 2) {
      uVar7 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar7 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0x19;
    return;
  }
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar6 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar4 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  sorteia_tatica();
  return;
}

/* 0x16690 rotina_16690 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_16690(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  ushort uVar4;
  undefined4 uVar2;
  byte bVar6;
  short sVar5;
  uint uVar7;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  undefined1 in_CF;
  uint6 uVar11;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar4 ^ 4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar5 = unaff_A2[0x68];
  bVar10 = sVar5 == 0;
  sVar5 = sVar5 + -1;
  unaff_A2[0x68] = sVar5;
  if (-1 < sVar5) {
    return;
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar7 = (uint)uVar11;
  uVar4 = (ushort)uVar11;
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar6 = aleatorio();
      uVar4 = extraout_D1w_01;
      if (bVar6 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar4 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar4 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar5 = aleatorio_ate();
      unaff_A2[0x6a] = sVar5 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)
           ) {
          uVar11 = aleatorio();
          uVar7 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar6 = aleatorio();
        uVar4 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar6) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar4 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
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
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar7 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar5 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar5 = sVar5 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar5 != -1);
  sorteia_tatica();
  return;
}

/* 0x166A2 rotina_166A2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_166A2(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  short sVar4;
  undefined4 uVar2;
  byte bVar5;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  bool bVar10;
  undefined1 in_CF;
  uint6 uVar11;
  
  sVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar4;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar10 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar6 = (uint)uVar11;
  uVar7 = (ushort)uVar11;
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) &&
         ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0)) &&
        ((*(byte *)(extraout_A0 + 0x49) & 0x20) == 0)) && (*(short *)(extraout_A0 + 0x5e) == 0)) {
      bVar5 = aleatorio();
      uVar7 = extraout_D1w_01;
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar7 = unaff_A2[7];
        extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
        extraout_A0_00[7] = uVar7 & 1 ^ 1 | extraout_A0_00[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0 + 0xe) < 0x30) && (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)
           ) {
          uVar11 = aleatorio();
          uVar6 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar5 = aleatorio();
        uVar7 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar7 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
    unaff_A2[0x67] = 9;
    unaff_A2[0x6b] = 8;
    if (unaff_D3w < 2) {
      uVar7 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar7 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0x19;
    return;
  }
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar6 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar4 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  sorteia_tatica();
  return;
}

/* 0x166B4 rotina_166B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_166B4(void)

{
  undefined3 uVar1;
  undefined2 uVar3;
  undefined4 uVar2;
  byte bVar5;
  short sVar4;
  uint uVar6;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort uVar7;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  undefined *puVar8;
  undefined2 *puVar9;
  undefined1 in_CF;
  bool bVar10;
  uint6 uVar11;
  
  uVar11 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
LAB_00016660:
    sVar4 = unaff_A2[0x68];
    bVar10 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = (short)(uVar11 >> 0x20);
    if (((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
       ((bVar10 = (ushort)(unaff_D3w + unaff_D2w) < 0x16, !bVar10 &&
        ((((uVar11 & 4) == 0 || (6 < unaff_D3w)) || (bVar10 = unaff_D2w < 0xa0, !bVar10)))))) {
      unaff_D3w = 4;
      anda_na_direcao();
      goto LAB_00016660;
    }
  }
  uVar11 = alvo_vulneravel_mais_proximo();
  uVar6 = (uint)uVar11;
  uVar7 = (ushort)uVar11;
  if (bVar10) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if (uVar11 < 0x1800000000) {
LAB_00016846:
    if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) &&
        ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0)) &&
       (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) == 0 && (*(short *)(extraout_A0_00 + 0x5e) == 0))
       )) {
      bVar5 = aleatorio();
      uVar7 = extraout_D1w_01;
      if (bVar5 < *(byte *)((int)unaff_A2 + 0xfd)) {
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
        uVar7 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar7 & 1 ^ 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0xe;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
      goto LAB_00016926;
    }
  }
  else {
    if (0xa0ffffffff < uVar11) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar4 = aleatorio_ate();
      unaff_A2[0x6a] = sVar4 + -1;
      return;
    }
    if (7 < unaff_D3w) goto LAB_00016772;
    if (unaff_D2w < 0x14) goto LAB_00016846;
    if ((uVar11 & 4) == 0) {
      unaff_A2[0x67] = 2;
      uVar2 = aleatorio_mais_menos();
      uVar1 = (undefined3)((uint)uVar2 >> 8);
      unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
      unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
      return;
    }
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0) {
    if (unaff_D2w < 0xa0) {
      bVar10 = false;
      if (*(short *)(extraout_A0_00 + 0x5e) == 0) {
        bVar10 = false;
        if ((*(ushort *)(extraout_A0_00 + 0xe) < 0x30) &&
           (bVar10 = unaff_D2w < 0x32, unaff_D2w < 0x33)) {
          uVar11 = aleatorio();
          uVar6 = (uint)uVar11;
          if (uVar11 < 0x300000000000) {
            unaff_A2[0x67] = 8;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar2);
            return;
          }
          goto LAB_00016772;
        }
        fora_da_tela();
        if (bVar10) goto tatica_4_circunda;
        bVar5 = aleatorio();
        uVar7 = extraout_D1w;
        if (*(byte *)(unaff_A2 + 0x7e) <= bVar5) goto LAB_00016926;
      }
      else {
        fora_da_tela();
        uVar7 = extraout_D1w_00;
        if (bVar10) {
tatica_4_circunda:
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
      }
      if (4 < *(byte *)((int)unaff_A2 + 0xdf)) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xffffe000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
          *(int *)(unaff_A2 + 0x17) = -*(int *)(unaff_A2 + 0x17);
        }
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        *unaff_A2 = 0x1e;
        som_toca();
        return;
      }
    }
LAB_00016926:
    unaff_A2[0x67] = 9;
    unaff_A2[0x6b] = 8;
    if (unaff_D3w < 2) {
      uVar7 = (ushort)contador_quadros;
    }
    unaff_A2[0x69] = (uVar7 & 2) * 2;
    sVar4 = aleatorio_ate();
    unaff_A2[0x68] = sVar4 + 0x19;
    return;
  }
LAB_00016772:
  puVar8 = &UNK_00016768;
  if ((uVar6 & 4) == 0) {
    puVar8 = &UNK_0001676d;
  }
  sVar4 = 4;
  puVar9 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar9 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
    puVar9 = (undefined2 *)((int)puVar9 + 1);
  } while (sVar4 != -1);
  sorteia_tatica();
  return;
}

/* 0x166F8 rotina_166F8 */
void rotina_166F8(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) ^ 1;
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x34;
  }
  return;
}

/* 0x16914 rotina_16914 */
void rotina_16914(void)

{
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0xd0) = 0xe;
  *(undefined2 *)(unaff_A2 + 0xce) = 0;
  confere_agarrao();
  return;
}

/* 0x16958 ia12_desce_de_cima */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_desce_de_cima(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x40;
  if (0x3f < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
      return;
    }
  }
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffc80000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *unaff_A2 = 0x22;
  return;
}

/* 0x169B0 ia12_cai_no_chao */
void ia12_cai_no_chao(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar1 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(unaff_A2 + 0x2f))) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x2d) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  return;
}

/* 0x169F2 ia12_agarra_de_frente */
void ia12_agarra_de_frente(void)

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

/* 0x16A4C ia12_arremessa */
void ia12_arremessa(void)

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

/* 0x16A9C ia12_carrinho */
void ia12_carrinho(void)

{
  short sVar1;
  ushort extraout_D1w;
  undefined2 *unaff_A2;
  
  confere_agarrao();
  recebe_golpe();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if (unaff_A2[0xc] == 2) {
      *(int *)(unaff_A2 + 0x20) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x20);
      *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) + *(int *)(unaff_A2 + 0x17);
      aplica_golpe();
    }
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = 0;
  unaff_A2[0x67] = 9;
  unaff_A2[0x6b] = 0x10;
  alvo_mais_proximo();
  unaff_A2[0x69] = (extraout_D1w & 2) * 2;
  sVar1 = aleatorio_ate();
  unaff_A2[0x68] = sVar1 + 0x19;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x16B20 ia12_espera_andando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia12_espera_andando(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  recebe_golpe();
  confere_agarrao();
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x40;
  if (0x3f < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x40 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0x14;
  *unaff_A2 = 2;
  return;
}
