/* IA: eagle 1E
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/23_ia_eagle_1E.asm */

/* 0x190D6 ia1E_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia1E_entrada(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar4;
  ushort uVar5;
  short sVar6;
  char cVar7;
  uint uVar3;
  byte bVar8;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined *puVar9;
  int extraout_A0;
  int extraout_A0_00;
  int iVar10;
  undefined2 *puVar11;
  undefined2 *unaff_A2;
  undefined1 uVar12;
  bool bVar13;
  uint6 uVar14;
  
  uVar5 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (10 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar5 = 10;
  }
  sVar6 = 0x1f;
  puVar9 = &UNK_00019134 + (short)(uVar5 << 5);
  puVar11 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar11 = *puVar9;
    sVar6 = sVar6 + -1;
    puVar9 = puVar9 + 1;
    puVar11 = (undefined2 *)((int)puVar11 + 1);
  } while (sVar6 != -1);
  uVar4 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar7 = (char)uVar4;
  if (cVar7 != '\0') {
    if (cVar7 == '\x01') {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
      recebe_golpe();
      confere_agarrao();
      uVar5 = unaff_A2[0x10] + _camera_x;
      uVar3 = (uint)uVar5;
      bVar13 = uVar5 < 0x30;
      if ((0x2f < (short)uVar5) &&
         (((uVar3 = alvo_mais_proximo(), bVar13 || (0x70 < unaff_D2w)) ||
          (uVar3 = (uint)(ushort)unaff_A2[0x12],
          (ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return uVar3;
      }
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
      *unaff_A2 = 2;
      return uVar3;
    }
    if (cVar7 == '\x02') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
      uVar3 = (uint)(ushort)(unaff_A2[0x10] + _camera_x);
      bVar13 = false;
      if ((-1 < (short)(unaff_A2[0x10] + _camera_x)) &&
         ((uVar3 = alvo_mais_proximo(), bVar13 || (0x50 < unaff_D2w)))) {
        *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
        return uVar3;
      }
ia1E_levanta_num_salto:
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
      *unaff_A2 = 0x2c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1e;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      return uVar3;
    }
    if (cVar7 == '\x03') {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xff000000;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x1000000;
      *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
      *unaff_A2 = 0x2a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
      uVar3 = 0;
      goto ia1E_levanta_num_salto;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  uVar12 = 0;
  unaff_A2[7] = unaff_A2[7];
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar12) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00019332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*(code *)((int)*(short *)(&UNK_00019334 + (short)(unaff_A2[0x67] * 2)) +
                      (int)(&UNK_00019334 + (short)(unaff_A2[0x67] * 2))))();
    return uVar3;
  }
  alvo_mais_proximo();
  if ((bool)uVar12) {
    if (unaff_A2[0x68] != 1) {
      uVar5 = unaff_A2[0x67];
      uVar3 = (uint)uVar5;
      if (uVar5 == 0) goto LAB_000193aa;
      if (uVar5 == 1) goto LAB_00019452;
    }
    sVar6 = unaff_A2[0x10] + _camera_x;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar6 < 0xa1) | unaff_A2[7];
    if (sVar6 < 0) {
      uVar3 = tatica_1_sem_rumo();
      unaff_A2[0x69] = 2;
      return uVar3;
    }
    if (0x140 < sVar6) {
      uVar3 = tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return uVar3;
    }
    bVar8 = aleatorio();
    if (0x9f < bVar8) {
      unaff_A2[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar2);
      uVar4 = aleatorio_ate();
      unaff_A2[0x69] = uVar4;
      uVar2 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar2);
      unaff_A2[0x68] = (short)uVar3;
      return uVar3;
    }
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar13 = false;
    uVar3 = direcao_mantendo_distancia();
    if ((bVar13) || ((short)uVar3 < 0)) {
LAB_000193aa:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      unaff_A2[0x69] = (short)uVar3;
      unaff_A2[0x6b] = 0xc;
LAB_00019452:
      unaff_D3w = 4;
      uVar3 = anda_na_direcao();
    }
    sVar6 = unaff_A2[0x68];
    bVar13 = sVar6 == 0;
    sVar6 = sVar6 + -1;
    unaff_A2[0x68] = sVar6;
    if (-1 < sVar6) {
      return uVar3;
    }
    uVar14 = alvo_vulneravel_mais_proximo();
    uVar5 = (ushort)uVar14;
    if (!bVar13) {
      if (0xb8ffffffff < uVar14) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar6 = aleatorio_ate();
        unaff_A2[0x6a] = sVar6 - 1U;
        return (uint)(ushort)(sVar6 - 1U);
      }
      if (0xfffffffff < uVar14) {
        if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
          uVar3 = sorteia_tatica();
          return uVar3;
        }
        if (0x58 < unaff_D2w) {
          unaff_A2[0x67] = 8;
          if (unaff_D3w < 2) {
            uVar5 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar5 & 2) << 1;
          sVar6 = aleatorio_ate();
          unaff_A2[0x68] = sVar6 + 0xfU;
          unaff_A2[0x6b] = 0x10;
          return (uint)(ushort)(sVar6 + 0xfU);
        }
        iVar10 = extraout_A0;
        if ((((uVar14 & 4) != 0) &&
            (bVar8 = aleatorio(), iVar10 = extraout_A0_00, bVar8 <= *(byte *)(unaff_A2 + 0x7f))) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar6 = aleatorio_ate();
          unaff_A2[0x68] = sVar6 + 10U;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return (uint)(ushort)(sVar6 + 10U);
        }
        if (*(short *)(iVar10 + 0x5e) != 0) {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x20;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x36;
          uVar3 = som_toca();
          return uVar3;
        }
        if (unaff_D2w < 0x4f) {
          if (unaff_D2w < 0x35) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            unaff_A2[0x68] = (short)uVar3;
            return uVar3;
          }
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          unaff_A2[0x68] = (short)uVar3;
          return uVar3;
        }
      }
      uVar3 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) < (byte)uVar3) {
        unaff_A2[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2)
        ;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
        uVar3 = CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
        unaff_A2[0x6b] = (short)uVar3;
        return uVar3;
      }
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return uVar3;
    }
  }
  unaff_A2[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  uVar3 = CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  unaff_A2[0x68] = (short)uVar3;
  return uVar3;
}

/* 0x1930A ia1E_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1E_decide_e_anda(void)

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
  int iVar7;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  bool bVar8;
  uint6 uVar9;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x00019332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_00019334 + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_00019334 + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_000193aa;
      if (unaff_A2[0x67] == 1) goto LAB_00019452;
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
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar8 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar8) || (sVar4 < 0)) {
LAB_000193aa:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
    }
    else {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
LAB_00019452:
      unaff_D3w = 4;
      anda_na_direcao();
    }
    sVar4 = unaff_A2[0x68];
    bVar8 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    uVar9 = alvo_vulneravel_mais_proximo();
    uVar6 = (ushort)uVar9;
    if (!bVar8) {
      if (0xb8ffffffff < uVar9) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + -1;
        return;
      }
      if (0xfffffffff < uVar9) {
        if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
          sorteia_tatica();
          return;
        }
        if (0x58 < unaff_D2w) {
          unaff_A2[0x67] = 8;
          if (unaff_D3w < 2) {
            uVar6 = (ushort)contador_quadros;
          }
          unaff_A2[0x69] = (uVar6 & 2) << 1;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 0xf;
          unaff_A2[0x6b] = 0x10;
          return;
        }
        iVar7 = extraout_A0;
        if ((((uVar9 & 4) != 0) &&
            (bVar5 = aleatorio(), iVar7 = extraout_A0_00, bVar5 <= *(byte *)(unaff_A2 + 0x7f))) &&
           (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar4 = aleatorio_ate();
          unaff_A2[0x68] = sVar4 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
        if (*(short *)(iVar7 + 0x5e) != 0) {
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *unaff_A2 = 0x20;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x36;
          som_toca();
          return;
        }
        if (unaff_D2w < 0x4f) {
          if (0x34 < unaff_D2w) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
      }
      bVar5 = aleatorio();
      if (*(byte *)((int)unaff_A2 + 0xff) < bVar5) {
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
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  return;
}

/* 0x1934C rotina_1934C */
void rotina_1934C(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x00019332. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_00019334 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_00019334 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x193D0 rotina_193D0 */
void rotina_193D0(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  byte bVar5;
  ushort uVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  undefined2 *unaff_A2;
  bool bVar8;
  uint6 uVar9;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
     (bVar8 = unaff_D2w < 0x58, !bVar8)) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar3 = unaff_A2[0x68];
    bVar8 = sVar3 == 0;
    sVar3 = sVar3 + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  uVar9 = alvo_vulneravel_mais_proximo();
  uVar6 = (ushort)uVar9;
  if (bVar8) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar9 < 0xb900000000) {
    if (0xfffffffff < uVar9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar6 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar6 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar7 = extraout_A0_00;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_01;
        if ((bVar5 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar7 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar5 = aleatorio();
    if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x193E2 rotina_193E2 */
void rotina_193E2(void)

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
  int extraout_A0_01;
  int iVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  uint6 uVar8;
  
  bVar7 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar7) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = sVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       (bVar7 = true, unaff_D2w < 0x58)) goto LAB_0001952e;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar7 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_0001952e:
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar8 < 0xb900000000) {
    if (0xfffffffff < uVar8) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar5 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar5 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar6 = extraout_A0_00;
      if ((uVar8 & 4) != 0) {
        bVar4 = aleatorio();
        iVar6 = extraout_A0_01;
        if ((bVar4 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar6 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar4 = aleatorio();
    if (bVar4 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x193FE rotina_193FE */
void rotina_193FE(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  uint6 uVar8;
  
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
  sVar3 = unaff_A2[0x68];
  bVar7 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar4 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar8 < 0xb900000000) {
    if (0xfffffffff < uVar8) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar6 = extraout_A0;
      if ((uVar8 & 4) != 0) {
        bVar5 = aleatorio();
        iVar6 = extraout_A0_00;
        if ((bVar5 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar6 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar5 = aleatorio();
    if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x19414 rotina_19414 */
void rotina_19414(void)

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
  int iVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  undefined1 in_CF;
  uint6 uVar8;
  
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
  bVar7 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar8 < 0xb900000000) {
    if (0xfffffffff < uVar8) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar5 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar5 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar6 = extraout_A0;
      if ((uVar8 & 4) != 0) {
        bVar4 = aleatorio();
        iVar6 = extraout_A0_00;
        if ((bVar4 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar6 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar4 = aleatorio();
    if (bVar4 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x1942A rotina_1942A */
void rotina_1942A(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  byte bVar5;
  ushort uVar6;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  undefined2 *unaff_A2;
  bool bVar8;
  undefined1 in_CF;
  uint6 uVar9;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       (bVar8 = true, unaff_D2w < 0x58)) goto LAB_0001952e;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar8 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_0001952e:
  uVar9 = alvo_vulneravel_mais_proximo();
  uVar6 = (ushort)uVar9;
  if (bVar8) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar9 < 0xb900000000) {
    if (0xfffffffff < uVar9) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar6 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar6 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar7 = extraout_A0_00;
      if ((uVar9 & 4) != 0) {
        bVar5 = aleatorio();
        iVar7 = extraout_A0_01;
        if ((bVar5 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_01 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar7 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar5 = aleatorio();
    if (bVar5 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x19460 rotina_19460 */
void rotina_19460(void)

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
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    som_toca();
    return;
  }
  return;
}

/* 0x194A0 rotina_194A0 */
void rotina_194A0(void)

{
  undefined3 uVar1;
  short sVar3;
  undefined4 uVar2;
  byte bVar4;
  ushort uVar5;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int iVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  uint6 uVar8;
  
  bVar7 = unaff_D3w < 7;
  if (unaff_D3w < 8) {
    if (unaff_D2w < 0x39) {
      sVar3 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar3;
      if (sVar3 < 0) {
        unaff_A2[0x67] = unaff_A2[0x67] + 1;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        *unaff_A2 = 0x18;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x32;
        som_toca();
      }
    }
    else {
      bVar7 = unaff_D3w < 7;
      if ((7 < unaff_D3w) || (bVar7 = unaff_D2w < 0x4e, 0x4e < unaff_D2w)) goto LAB_0001952e;
      sVar3 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar3;
      if (sVar3 < 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x34;
        som_toca();
        return;
      }
    }
    return;
  }
LAB_0001952e:
  uVar8 = alvo_vulneravel_mais_proximo();
  uVar5 = (ushort)uVar8;
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if (uVar8 < 0xb900000000) {
    if (0xfffffffff < uVar8) {
      if ((7 < unaff_D3w) || ((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0)) {
        sorteia_tatica();
        return;
      }
      if (0x58 < unaff_D2w) {
        unaff_A2[0x67] = 8;
        if (unaff_D3w < 2) {
          uVar5 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar5 & 2) << 1;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        unaff_A2[0x6b] = 0x10;
        return;
      }
      iVar6 = extraout_A0;
      if ((uVar8 & 4) != 0) {
        bVar4 = aleatorio();
        iVar6 = extraout_A0_00;
        if ((bVar4 <= *(byte *)(unaff_A2 + 0x7f)) && (0x2f < *(ushort *)(extraout_A0_00 + 0xe))) {
          *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 1;
          sVar3 = aleatorio_ate();
          unaff_A2[0x68] = sVar3 + 10;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 6;
          *unaff_A2 = 0x24;
          return;
        }
      }
      if (*(short *)(iVar6 + 0x5e) != 0) {
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x20;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x36;
        som_toca();
        return;
      }
      if (unaff_D2w < 0x4f) {
        if (unaff_D2w < 0x35) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 0xb;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
    }
    bVar4 = aleatorio();
    if (bVar4 <= *(byte *)((int)unaff_A2 + 0xff)) {
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      return;
    }
    unaff_A2[0x67] = 3;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xf1) + (char)uVar2);
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6a] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xef) + (char)uVar2);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(undefined1 *)((int)unaff_A2 + 0xf3));
  }
  else {
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  return;
}

/* 0x1968E ia1E_joelhada_voadora */
void ia1E_joelhada_voadora(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  undefined2 *extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  
  recebe_golpe();
  confere_agarrao();
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  uVar4 = unaff_A2[0xc];
  if (uVar4 == 3) {
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x55) + *(int *)(unaff_A2 + 0x15);
    uVar1 = *(uint *)(unaff_A2 + 0x17);
    *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x8000;
    uVar2 = *(uint *)(unaff_A2 + 0x2f);
    bVar5 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(unaff_A2 + 0x2f) = uVar1;
    if (-1 < (int)uVar1) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x20) = 0;
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      *(undefined4 *)(unaff_A2 + 0x17) = 0;
      unaff_A2[0xb] = 1;
      bVar5 = false;
    }
  }
  else {
    bVar5 = unaff_A2[0xb] == 0;
    if ((unaff_A2[0xb] == 1) && (bVar5 = uVar4 < 4, uVar4 == 4)) {
      *(undefined4 *)(unaff_A2 + 0x2f) = 0;
      *(undefined4 *)(unaff_A2 + 0x15) = 0x40000;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffa0000;
      *(undefined4 *)(unaff_A2 + 0x55) = 0xffffe000;
      bVar5 = false;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
        iVar3 = -*(int *)(unaff_A2 + 0x55);
        *(int *)(unaff_A2 + 0x55) = iVar3;
        bVar5 = iVar3 != 0;
      }
    }
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  uVar4 = alvo_mais_proximo();
  if ((((!bVar5) && (uVar4 < 0x1f)) && ((*(byte *)((int)extraout_A0 + 0x49) & 0x80) != 0)) &&
     ((((*(byte *)((int)extraout_A0 + 0x49) & 0x10) == 0 &&
       ((*(byte *)((int)extraout_A0 + 0x49) & 0x20) == 0)) && (extraout_A0[0x2f] == 0)))) {
    *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) & 0xfe;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 1;
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
    *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 0x10;
    *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0;
    *(undefined4 *)(unaff_A2 + 0x45) = 0;
    *(undefined2 **)(extraout_A0 + 0x45) = unaff_A2;
    *(undefined4 *)(extraout_A0 + 0x43) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0xc;
    *extraout_A0 = 0xc;
    uVar4 = unaff_A2[7];
    extraout_A0[7] = extraout_A0[7] & 0xfffe;
    extraout_A0[7] = uVar4 & 1 ^ 1 | extraout_A0[7];
    unaff_A2[0x68] = 0xf;
    unaff_A2[0x67] = 0;
    confere_agarrao();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x197F6 ia1E_agarra_de_frente */
void ia1E_agarra_de_frente(void)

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
    unaff_A2[0x68] = (*(byte *)((int)unaff_A2 + 0xdf) >> 2) + 1;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    *unaff_A2 = 0x16;
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1983E rotina_1983E */
void rotina_1983E(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x19866 ia1E_segura_e_da_joelhadas */
void ia1E_segura_e_da_joelhadas(void)

{
  short sVar1;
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
      sVar1 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar1;
      if (sVar1 == 0) {
        *(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) =
             *(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0xef;
        rotina_1983E();
        *unaff_A2 = 0x1e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x34;
        return;
      }
    }
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x198BE ia1E_defesa */
void ia1E_defesa(void)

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
  iVar3 = *(int *)(unaff_A2 + 0x15) + -0x7000;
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

/* 0x19924 ia1E_espera_deitado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia1E_espera_deitado(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  bVar1 = false;
  if (-1 < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x50 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x2c;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x1994A ia1E_levanta_num_salto */
void ia1E_levanta_num_salto(void)

{
  undefined2 *unaff_A2;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  *unaff_A2 = 0x2c;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x1e;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  return;
}

/* 0x19972 ia1E_termina_o_salto */
void ia1E_termina_o_salto(void)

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
