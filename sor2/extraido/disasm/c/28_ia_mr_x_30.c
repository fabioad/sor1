/* IA: mr x 30
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/28_ia_mr_x_30.asm */

/* 0x1E6CC ia30_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_entrada(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  bool bVar7;
  
  if ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0) {
    paleta_carrega_linha();
    uVar3 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
    if (5 < *(byte *)((int)unaff_A2 + 0xdf)) {
      uVar3 = 5;
    }
    sVar2 = 0x1f;
    puVar5 = &UNK_0001e782 + (short)(uVar3 << 5);
    puVar6 = unaff_A2 + 0x70;
    do {
      *(undefined *)puVar6 = *puVar5;
      sVar2 = sVar2 + -1;
      puVar5 = puVar5 + 1;
      puVar6 = (undefined2 *)((int)puVar6 + 1);
    } while (sVar2 != -1);
    unaff_A2[0x62] = 0;
    bVar1 = DAT_00a10001;
    if ((bVar1 & 0x80) != 0) {
      unaff_A2[0x62] = 0x20;
    }
    unaff_A2[0x67] = 0;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 4;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
  }
  uVar3 = conta_efeitos_livres();
  bVar7 = uVar3 < 0xd;
  if ((!bVar7) && (aloca_objeto(), !bVar7)) {
    rotina_1E864();
    *unaff_A2 = 0x18;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0x1100000;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + 0x1100000;
    rotina_1ECF8();
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
    if (((char)_cena_x2 != *(char *)(_DAT_fffffcd6 + 1)) &&
       (((char)_cena_x2 != *(char *)(_DAT_fffffcd2 + 1) &&
        (cVar4 = conta_inimigos_vivos(), cVar4 == '\x02')))) {
      if (_cena_x2 == 10) {
        *unaff_A2 = 0x1a;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x34;
        unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
        som_toca();
        som_toca();
      }
      else if (_DAT_fffffc1e == 0x100) {
        cena_concluida = 0xff;
      }
    }
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return;
  }
  return;
}

/* 0x1E864 rotina_1E864 */
void rotina_1E864(void)

{
  undefined2 *puVar1;
  short sVar2;
  char cVar3;
  undefined2 *puVar4;
  int unaff_A2;
  undefined2 *unaff_A3;
  
  *(undefined2 **)(unaff_A2 + 0xaa) = unaff_A3;
  unaff_A3[6] = 0x30;
  *(undefined1 *)(unaff_A3 + 0xf) = 0;
  *unaff_A3 = 0x2a;
  *(undefined4 *)(unaff_A3 + 0x12) = 0;
  cVar3 = '\x03';
  *(undefined1 *)((int)unaff_A3 + 0x1f) = 3;
  *(undefined2 *)(unaff_A2 + 0xb0) = *(undefined2 *)(unaff_A2 + 10);
  sVar2 = 0xb;
  puVar1 = (undefined2 *)&efeitos;
  do {
    puVar4 = puVar1;
    *puVar4 = 0xffff;
    *(undefined1 *)(puVar4 + 0xf) = 0;
    cVar3 = cVar3 + '\x01';
    *(char *)((int)puVar4 + 0x1f) = cVar3;
    sVar2 = sVar2 + -1;
    puVar1 = puVar4 + 0x10;
  } while (sVar2 != -1);
  puVar4[0x10] = 0xffff;
  *(undefined1 *)(puVar4 + 0x1f) = 0;
  *(undefined1 *)((int)puVar4 + 0x3f) = 0xff;
  return;
}

/* 0x1E8BC ia30_decide_e_anda */
void ia30_decide_e_anda(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  bool bVar4;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001e8e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001e8e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
              (int)(&UNK_0001e8e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
    return;
  }
  alvo_mais_proximo();
  if (((!(bool)in_CF) && (*extraout_A0 != 8)) && (*extraout_A0 != 10)) {
    vira_para_o_alvo();
    *(undefined2 *)(unaff_A2 + 0xd0) = 2;
    bVar4 = false;
    sVar2 = direcao_mantendo_distancia();
    if ((bVar4) || (sVar2 < 0)) {
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
      *(undefined4 *)(unaff_A2 + 0x44) = 0;
      *(undefined4 *)(unaff_A2 + 0x40) = 0;
    }
    else {
      *(short *)(unaff_A2 + 0xd2) = sVar2;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0xc;
      unaff_D3w = 2;
      anda_na_direcao();
    }
    sVar2 = *(short *)(unaff_A2 + 0xd0);
    bVar4 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    *(short *)(unaff_A2 + 0xd0) = sVar2;
    if (-1 < sVar2) {
      return;
    }
    uVar3 = alvo_vulneravel_mais_proximo();
    if (bVar4) {
      *(undefined2 *)(unaff_A2 + 0xce) = 0;
      uVar1 = aleatorio_mais_menos();
      *(short *)(unaff_A2 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
    }
    else {
      if (uVar3 < 0xb9) {
        bVar4 = unaff_D3w < 7;
        if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
          if (0x39 < unaff_D2w) {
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
          *(undefined2 *)(unaff_A2 + 0xce) = 9;
          uVar1 = aleatorio_mais_menos();
          *(short *)(unaff_A2 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
          return;
        }
        sorteia_tatica();
        if (!bVar4) {
          return;
        }
        *(undefined2 *)(unaff_A2 + 0xce) = 10;
        *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
        *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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
  if ((*(ushort *)(unaff_A2 + 0xe) & 0xfffe) != 8) {
    *(undefined2 *)(unaff_A2 + 0x18) = 0x13;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 8;
  }
  if ((*(short *)(unaff_A2 + 0x18) == 0x12) && (*(short *)(unaff_A2 + 0x16) == 1)) {
    som_toca();
    return;
  }
  return;
}

/* 0x1E8FC rotina_1E8FC */
void rotina_1E8FC(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001e8e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001e8e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001e8e6 + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1E9BC rotina_1E9BC */
void rotina_1E9BC(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar5;
  
  uVar3 = direcao_circundando();
  *(undefined2 *)(unaff_A2 + 0xd2) = uVar3;
  if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
     (bVar5 = unaff_D2w < 0x3a, !bVar5)) {
    unaff_D3w = 2;
    anda_na_direcao();
    sVar2 = *(short *)(unaff_A2 + 0xd0);
    bVar5 = sVar2 == 0;
    sVar2 = sVar2 + -1;
    *(short *)(unaff_A2 + 0xd0) = sVar2;
    if (-1 < sVar2) {
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      bVar5 = unaff_D3w < 7;
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (0x39 < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar4 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar4 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar4 & 2) * 2;
          sVar2 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar2 + 0xf;
          return;
        }
        *(undefined2 *)(unaff_A2 + 0xce) = 9;
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      sorteia_tatica();
      if (!bVar5) {
        return;
      }
      *(undefined2 *)(unaff_A2 + 0xce) = 10;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
      *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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

/* 0x1E9CE rotina_1E9CE */
void rotina_1E9CE(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar4;
  
  bVar4 = false;
  sVar2 = direcao_mantendo_distancia();
  if ((bVar4) || (sVar2 < 0)) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
  }
  else {
    *(short *)(unaff_A2 + 0xd2) = sVar2;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       (bVar4 = true, unaff_D2w < 0x3a)) goto LAB_0001eb1e;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar2 = *(short *)(unaff_A2 + 0xd0);
  bVar4 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (-1 < sVar2) {
    return;
  }
LAB_0001eb1e:
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar4) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      bVar4 = unaff_D3w < 7;
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (0x39 < unaff_D2w) {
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
        *(undefined2 *)(unaff_A2 + 0xce) = 9;
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      sorteia_tatica();
      if (!bVar4) {
        return;
      }
      *(undefined2 *)(unaff_A2 + 0xce) = 10;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
      *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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

/* 0x1E9EA rotina_1E9EA */
/* WARNING: Removing unreachable block (ram,0x0001eb84) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1E9EA(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort extraout_D1w;
  ushort unaff_D2w;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar5;
  
  sVar2 = unaff_A2[0x10] + _camera_x;
  if (sVar2 < 0x38) {
    if (sVar2 < 0x31) {
LAB_0001ea38:
      uVar3 = 1;
      goto LAB_0001ea9a;
    }
  }
  else if (sVar2 != 0x38) {
    if (sVar2 < 0x109) {
      if (sVar2 != 0x108) {
        if (0xa0 < sVar2) goto LAB_0001ea38;
LAB_0001ea46:
        uVar3 = 7;
        goto LAB_0001ea9a;
      }
    }
    else if (0x10f < sVar2) goto LAB_0001ea46;
  }
  if ((short)((_camera_y + 0xa0) - unaff_A2[0x12]) < 9) {
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar2 < 0xa1) | unaff_A2[7];
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0x10;
    unaff_A2[0x60] = 0;
    unaff_A2[0x61] = 1;
    *unaff_A2 = 0x24;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1c;
    return;
  }
  uVar3 = 0;
LAB_0001ea9a:
  unaff_A2[0x69] = uVar3;
  anda_na_direcao();
  sVar2 = unaff_A2[0x68];
  bVar5 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  unaff_A2[0x68] = sVar2;
  if (-1 < sVar2) {
    return;
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      bVar5 = true;
      if ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) {
        if (unaff_D2w < 0x3a) {
          unaff_A2[0x67] = 9;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        unaff_A2[0x69] = (extraout_D1w & 2) * 2;
        sVar2 = aleatorio_ate();
        unaff_A2[0x68] = sVar2 + 0xf;
        return;
      }
      sorteia_tatica();
      if (bVar5) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x6b] = 0x20;
        unaff_A2[0x68] = 100;
        return;
      }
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

/* 0x1EA8C rotina_1EA8C */
void rotina_1EA8C(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int unaff_A2;
  bool bVar4;
  undefined1 in_CF;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
  }
  else {
    *(ushort *)(unaff_A2 + 0xd2) = uVar3 ^ 4;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar2 = *(short *)(unaff_A2 + 0xd0);
  bVar4 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (-1 < sVar2) {
    return;
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar4) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      bVar4 = unaff_D3w < 7;
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (0x39 < unaff_D2w) {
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
        *(undefined2 *)(unaff_A2 + 0xce) = 9;
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      sorteia_tatica();
      if (!bVar4) {
        return;
      }
      *(undefined2 *)(unaff_A2 + 0xce) = 10;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
      *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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

/* 0x1EAA2 rotina_1EAA2 */
void rotina_1EAA2(void)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int unaff_A2;
  bool bVar4;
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
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar2 = *(short *)(unaff_A2 + 0xd0);
  bVar4 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (-1 < sVar2) {
    return;
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar4) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      bVar4 = unaff_D3w < 7;
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if (0x39 < unaff_D2w) {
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
        *(undefined2 *)(unaff_A2 + 0xce) = 9;
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      sorteia_tatica();
      if (!bVar4) {
        return;
      }
      *(undefined2 *)(unaff_A2 + 0xce) = 10;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
      *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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

/* 0x1EAB8 rotina_1EAB8 */
void rotina_1EAB8(void)

{
  undefined4 uVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar5;
  undefined1 in_CF;
  
  uVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
    *(undefined2 *)(unaff_A2 + 0xe) = *(undefined2 *)(unaff_A2 + 0xe);
    *(undefined4 *)(unaff_A2 + 0x44) = 0;
    *(undefined4 *)(unaff_A2 + 0x40) = 0;
  }
  else {
    *(undefined2 *)(unaff_A2 + 0xd2) = uVar3;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0) && (unaff_D3w < 8)) &&
       (bVar5 = true, unaff_D2w < 0x3a)) goto LAB_0001eb1e;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar2 = *(short *)(unaff_A2 + 0xd0);
  bVar5 = sVar2 == 0;
  sVar2 = sVar2 + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (-1 < sVar2) {
    return;
  }
LAB_0001eb1e:
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar5) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar1 = aleatorio_mais_menos();
    *(short *)(unaff_A2 + 0xd0) =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      bVar5 = unaff_D3w < 7;
      if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if (0x39 < unaff_D2w) {
          *(undefined2 *)(unaff_A2 + 0xce) = 8;
          *(undefined2 *)(unaff_A2 + 0xd6) = 0x10;
          uVar4 = extraout_D1w;
          if (unaff_D3w < 2) {
            uVar4 = (ushort)contador_quadros;
          }
          *(ushort *)(unaff_A2 + 0xd2) = (uVar4 & 2) * 2;
          sVar2 = aleatorio_ate();
          *(short *)(unaff_A2 + 0xd0) = sVar2 + 0xf;
          return;
        }
        *(undefined2 *)(unaff_A2 + 0xce) = 9;
        uVar1 = aleatorio_mais_menos();
        *(short *)(unaff_A2 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xfc) + (char)uVar1);
        return;
      }
      sorteia_tatica();
      if (!bVar5) {
        return;
      }
      *(undefined2 *)(unaff_A2 + 0xce) = 10;
      *(undefined2 *)(unaff_A2 + 0xd6) = 0x20;
      *(undefined2 *)(unaff_A2 + 0xd0) = 100;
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

/* 0x1EAEE rotina_1EAEE */
void rotina_1EAEE(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 0;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    som_toca();
  }
  return;
}

/* 0x1EBC0 ia30_no_trono */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_no_trono(void)

{
  char cVar1;
  undefined2 *unaff_A2;
  
  rotina_1ECF8();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x32;
  unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
  if (((char)_cena_x2 != *(char *)(_DAT_fffffcd6 + 1)) &&
     ((char)_cena_x2 != *(char *)(_DAT_fffffcd2 + 1))) {
    cVar1 = conta_inimigos_vivos();
    if (cVar1 == '\x02') {
      if (_cena_x2 == 10) {
        *unaff_A2 = 0x1a;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x34;
        unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
        som_toca();
        som_toca();
      }
      else if (_DAT_fffffc1e == 0x100) {
        cena_concluida = 0xff;
      }
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1EC54 ia30_chama_shiva */
void ia30_chama_shiva(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    sRamfffff1ce = sRamfffff1ce + 1;
    *unaff_A2 = 0x1c;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x32;
    unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
    som_toca();
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1EC96 ia30_assiste_a_luta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_assiste_a_luta(void)

{
  char cVar1;
  undefined2 *unaff_A2;
  
  rotina_1ECF8();
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x32;
  unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
  if ((char)_cena_x2 != *(char *)(_DAT_fffffcd2 + 1)) {
    cVar1 = conta_inimigos_vivos();
    if (cVar1 == '\x01') {
      *unaff_A2 = 0x1e;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      unaff_A2[7] = unaff_A2[0x62] + unaff_A2[7];
      som_toca();
    }
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1ECF8 rotina_1ECF8 */
void rotina_1ECF8(void)

{
  int unaff_A2;
  undefined1 in_CF;
  
  jogador1_vivo();
  if (((bool)in_CF) && (jogador2_vivo(), (bool)in_CF)) {
    if ((ushort)(*(ushort *)(unaff_A2 + 0xe) & 0xfffe) !=
        (ushort)(*(short *)(unaff_A2 + 0xc4) + 0x36U)) {
      *(undefined2 *)(unaff_A2 + 0x18) = 0xc;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x36;
      *(short *)(unaff_A2 + 0xe) = *(short *)(unaff_A2 + 0xc4) + *(short *)(unaff_A2 + 0xe);
    }
    if ((*(short *)(unaff_A2 + 0x18) == 0xb) && (*(short *)(unaff_A2 + 0x16) == 1)) {
      som_toca();
    }
  }
  return;
}

/* 0x1ED60 ia30_levanta_do_trono */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_levanta_do_trono(void)

{
  short sVar1;
  undefined2 *puVar2;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined2 *puVar3;
  
  if (((unaff_A2[0x62] == 0) && (unaff_A2[0xb] == 1)) && (unaff_A2[0xc] == 3)) {
    rotina_1EE12();
    *(undefined2 *)(extraout_A0 + 0x3a) = 1;
  }
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    sVar1 = 0x7f;
    puVar2 = (undefined2 *)&inimigos;
    puVar3 = unaff_A2;
    do {
      *puVar2 = *puVar3;
      sVar1 = sVar1 + -1;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    } while (sVar1 != -1);
    uRamfffff11e = 0x9c;
    uRamfffff15e = 0;
    iRamfffff106 = iRamfffff124 + 0x100000;
    bRamfffff1de = bRamfffff1de & 0xef;
    uRamfffff10a = 0x550;
    _inimigos = 0x22;
    uRamfffff10e = uRamfffff10e & 1 | 4;
    iRamfffff124 = iRamfffff106;
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1EE12 rotina_1EE12 */
void rotina_1EE12(void)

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
  rotina_1EE56();
  *(undefined2 *)(extraout_A0_00 + 0xc) = 0x30;
  *(undefined2 *)(extraout_A0_00 + 10) = *(undefined2 *)(unaff_A2 + 10);
  *(undefined2 *)(extraout_A0_00 + 0x10) = 0xffff;
  *(undefined1 *)(extraout_A0_00 + 0x1e) = 0x1c;
  *(undefined1 *)(extraout_A0_00 + 0x49) = 0;
  *(undefined1 *)(extraout_A0_00 + 0x48) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x40) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x44) = 0;
  return;
}

/* 0x1EE56 rotina_1EE56 */
void rotina_1EE56(void)

{
  int in_D0;
  undefined4 in_D1;
  ushort unaff_D2w;
  int in_A0;
  int unaff_A2;
  
  *(undefined4 *)(in_A0 + 0x20) = *(undefined4 *)(unaff_A2 + 0x20);
  *(undefined4 *)(in_A0 + 0x24) = *(undefined4 *)(unaff_A2 + 0x24);
  *(undefined4 *)(in_A0 + 2) = *(undefined4 *)(in_A0 + 0x20);
  *(undefined4 *)(in_A0 + 6) = *(undefined4 *)(in_A0 + 0x24);
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    in_D0 = -in_D0;
    unaff_D2w = unaff_D2w | 1;
  }
  *(int *)(in_A0 + 0x5a) = in_D0;
  *(undefined4 *)(in_A0 + 0x5e) = in_D1;
  *(ushort *)(in_A0 + 0xe) = unaff_D2w;
  return;
}

/* 0x1EE8C ia30_charuto */
void ia30_charuto(void)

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

/* 0x1EEF6 ia30_pega_a_metralhadora */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia30_pega_a_metralhadora(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  _DAT_fffffcd2 = _DAT_fffffcd2 + 2;
  som_toca();
  unaff_A2[0x67] = 2;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (undefined3)((uint)uVar2 >> 8);
  unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
  unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  unaff_A2[0x28] = 0x1e;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1EF74 ia30_rajada_reta */
void ia30_rajada_reta(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1F0FE();
  rotina_1F1D4();
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    if (unaff_A2[0x67] != 0) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      return;
    }
    unaff_A2[0x68] = 0x20;
    *unaff_A2 = 0x26;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x1e;
  }
  return;
}

/* 0x1EFCA ia30_rajada_diagonal */
void ia30_rajada_diagonal(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1F0FE();
  rotina_1F1D4();
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    if (unaff_A2[0x67] == 0) {
      unaff_A2[0x68] = 0x20;
      *unaff_A2 = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
    }
    else {
      unaff_A2[0x68] = 0x18;
      *unaff_A2 = 0x24;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1c;
    }
  }
  return;
}

/* 0x1F03C ia30_rajada_para_baixo */
void ia30_rajada_para_baixo(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  rotina_1F0FE();
  rotina_1F1D4();
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 == 0) {
    if (unaff_A2[0x67] == 0) {
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      unaff_A2[0x60] = 9;
      unaff_A2[0x61] = 0xffff;
      unaff_A2[0x68] = 0x18;
      *unaff_A2 = 0x28;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
    }
    else {
      unaff_A2[0x68] = 0x20;
      *unaff_A2 = 0x26;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1e;
    }
  }
  return;
}

/* 0x1F0BE ia30_capsulas */
void ia30_capsulas(void)

{
  short sVar1;
  short sVar2;
  short extraout_D1w;
  short extraout_D1w_00;
  short *psVar3;
  short *extraout_A1;
  short *extraout_A1_00;
  
  sVar2 = 0xc;
  psVar3 = (short *)&efeitos;
  do {
    sVar1 = *psVar3;
    if (-1 < sVar1) {
      if (sVar1 == 1) {
        rotina_1F2C4();
        sVar2 = extraout_D1w;
        psVar3 = extraout_A1;
      }
      else if (sVar1 == 2) {
        rotina_1F2BA();
        sVar2 = extraout_D1w_00;
        psVar3 = extraout_A1_00;
      }
    }
    psVar3 = psVar3 + 0x10;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x1F0FE rotina_1F0FE */
void rotina_1F0FE(void)

{
  short sVar1;
  byte bVar2;
  byte bVar3;
  short sVar4;
  int extraout_A0;
  int unaff_A2;
  bool bVar5;
  
  if ((*(ushort *)(unaff_A2 + 0xd0) & 7) != 0) {
    return;
  }
  sVar1 = *(short *)(unaff_A2 + 0xc0);
  sVar4 = *(short *)(unaff_A2 + 0xc2) + *(short *)(unaff_A2 + 0xc0);
  *(short *)(unaff_A2 + 0xc0) = sVar4;
  if (sVar4 < 0) {
    *(short *)(unaff_A2 + 0xc0) = *(short *)(unaff_A2 + 0xc0) + 0x24;
  }
  bVar2 = (&UNK_0001e64f)[sVar1];
  bVar3 = (&UNK_0001e646)[sVar1];
  bVar5 = false;
  aloca_objeto();
  if (!bVar5) {
    *(int *)(extraout_A0 + 0x2a) = (int)((uint)bVar2 << 0x10) >> 2;
    *(int *)(extraout_A0 + 0x2e) = (int)((uint)bVar3 << 0x10) >> 2;
    rotina_1F160();
    som_toca();
  }
  return;
}

/* 0x1F160 rotina_1F160 */
void rotina_1F160(void)

{
  int iVar1;
  int in_A0;
  undefined2 *extraout_A0;
  int unaff_A2;
  
  *(int *)(in_A0 + 0x34) = unaff_A2;
  *(undefined2 *)(in_A0 + 0xc) = 0x30;
  *(undefined2 *)(in_A0 + 10) = *(undefined2 *)(unaff_A2 + 0xb0);
  *(undefined1 *)(in_A0 + 0x1e) = 0x1c;
  posiciona_objeto_na_mao();
  define_sombra();
  *extraout_A0 = 0x2c;
  extraout_A0[0x33] = 4;
  extraout_A0[0x34] = 4;
  extraout_A0[0x35] = 4;
  extraout_A0[0x14] = 0x10;
  extraout_A0[7] = extraout_A0[7] & 0xfffe;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    *(int *)(extraout_A0 + 0x15) = -*(int *)(extraout_A0 + 0x15);
    extraout_A0[7] = extraout_A0[7] | 1;
  }
  iVar1 = *(int *)(extraout_A0 + 0x2d);
  *(undefined4 *)(extraout_A0 + 0x2d) = 0;
  *(int *)(extraout_A0 + 0x10) = iVar1 + *(int *)(extraout_A0 + 0x10);
  *(int *)(extraout_A0 + 1) = iVar1 + *(int *)(extraout_A0 + 1);
  *(undefined1 *)(extraout_A0 + 0x29) = 0x28;
  return;
}

/* 0x1F1D4 rotina_1F1D4 */
uint rotina_1F1D4(void)

{
  short *psVar1;
  undefined4 in_D0;
  ushort uVar4;
  uint uVar2;
  int iVar3;
  short sVar5;
  int unaff_D4;
  short unaff_D5w;
  short *psVar6;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  int *extraout_A1_02;
  int unaff_A2;
  
  uVar4 = *(ushort *)(unaff_A2 + 0xd0);
  uVar2 = CONCAT31((int3)(CONCAT22((short)((uint)in_D0 >> 0x10),uVar4) >> 8),(char)uVar4) &
          0xffffff07;
  if ((uVar4 & 7) != 0) {
    return uVar2;
  }
  sVar5 = 0xc;
  psVar6 = (short *)&efeitos;
  do {
    if (*psVar6 < 0) {
      iVar3 = *(int *)(unaff_A2 + 0xaa);
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(unaff_A2 + 0x24);
      psVar1 = (short *)(iVar3 + 0x24);
      *psVar1 = unaff_D5w + *psVar1;
      psVar6[6] = 0x30;
      psVar6[5] = *(short *)(unaff_A2 + 0xb0);
      *(undefined1 *)(psVar6 + 0xf) = 0x1c;
      uVar4 = aleatorio();
      extraout_A0[7] = (uVar4 & 7) + 0x4a;
      *extraout_A0 = 1;
      *(undefined2 *)(extraout_A1 + 0x18) = 0x36;
      uVar2 = aleatorio();
      *(uint *)(extraout_A1_00 + 8) = unaff_D4 + (uVar2 & 0x3fff);
      uVar2 = aleatorio();
      *(uint *)(extraout_A1_01 + 0xc) = (uVar2 & 0x1fff) - 0x14000;
      uVar2 = aleatorio();
      extraout_A1_02[4] = -(uVar2 & 0x1fff);
      *extraout_A1_02 = *(int *)(unaff_A2 + 0x20);
      extraout_A1_02[1] = *(int *)(unaff_A2 + 0x24);
      extraout_A1_02[5] = -0x400000;
      iVar3 = -0x100000;
      if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
        extraout_A1_02[2] = -extraout_A1_02[2];
        iVar3 = 0x100000;
      }
      *extraout_A1_02 = iVar3 + *extraout_A1_02;
      *(int *)(extraout_A0_00 + 2) = *extraout_A1_02;
      *(int *)(extraout_A0_00 + 6) = extraout_A1_02[1];
      uVar2 = extraout_A1_02[5];
      *(int *)(extraout_A0_00 + 6) = uVar2 + *(int *)(extraout_A0_00 + 6);
      return uVar2;
    }
    psVar6 = psVar6 + 0x10;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return uVar2;
}

/* 0x1F2BA rotina_1F2BA */
void rotina_1F2BA(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 *in_A1;
  int *unaff_A2;
  
  sVar3 = *(short *)(unaff_A2 + 6) + -1;
  *(short *)(unaff_A2 + 6) = sVar3;
  if (sVar3 != 0) {
    if ((*(ushort *)(unaff_A2 + 6) < 0x15) && ((contador_quadros & 1) == 0)) {
      *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) ^ 0x10;
    }
    *unaff_A2 = unaff_A2[2] + *unaff_A2;
    unaff_A2[1] = unaff_A2[4] + unaff_A2[1];
    iVar1 = unaff_A2[3];
    unaff_A2[3] = unaff_A2[3] + 0x2000;
    iVar2 = iVar1 + unaff_A2[5];
    unaff_A2[5] = iVar2;
    if (-1 < iVar2) {
      unaff_A2[5] = 0;
      unaff_A2[3] = -(iVar1 >> 2);
      unaff_A2[2] = unaff_A2[2] >> 1;
    }
    *(int *)(in_A1 + 1) = *unaff_A2;
    *(int *)(in_A1 + 3) = unaff_A2[1];
    *(int *)(in_A1 + 3) = unaff_A2[5] + *(int *)(in_A1 + 3);
    return;
  }
  *in_A1 = 0xffff;
  *(undefined1 *)(in_A1 + 0xf) = 0;
  return;
}

/* 0x1F2C4 rotina_1F2C4 */
void rotina_1F2C4(void)

{
  int iVar1;
  int iVar2;
  short sVar3;
  undefined2 *in_A1;
  int *unaff_A2;
  
  sVar3 = *(short *)(unaff_A2 + 6) + -1;
  *(short *)(unaff_A2 + 6) = sVar3;
  if (sVar3 != 0) {
    if ((*(ushort *)(unaff_A2 + 6) < 0x15) && ((contador_quadros & 1) == 0)) {
      *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) ^ 0x10;
    }
    *unaff_A2 = unaff_A2[2] + *unaff_A2;
    unaff_A2[1] = unaff_A2[4] + unaff_A2[1];
    iVar1 = unaff_A2[3];
    unaff_A2[3] = unaff_A2[3] + 0x5000;
    iVar2 = iVar1 + unaff_A2[5];
    unaff_A2[5] = iVar2;
    if (-1 < iVar2) {
      unaff_A2[5] = 0;
      unaff_A2[3] = -(iVar1 >> 2);
      unaff_A2[2] = unaff_A2[2] >> 1;
    }
    *(int *)(in_A1 + 1) = *unaff_A2;
    *(int *)(in_A1 + 3) = unaff_A2[1];
    *(int *)(in_A1 + 3) = unaff_A2[5] + *(int *)(in_A1 + 3);
    return;
  }
  *in_A1 = 0xffff;
  *(undefined1 *)(in_A1 + 0xf) = 0;
  return;
}

/* 0x1F340 ia30_bala */
void ia30_bala(void)

{
  char cVar1;
  undefined2 *unaff_A2;
  
  *(undefined1 *)(unaff_A2 + 0x25) = 0;
  golpe_de_projetil();
  if (*(char *)(unaff_A2 + 0x25) == '\0') {
    *(int *)(unaff_A2 + 0x10) = *(int *)(unaff_A2 + 0x10) - *(int *)(unaff_A2 + 0x15);
    *(int *)(unaff_A2 + 0x12) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x12);
    cVar1 = *(char *)(unaff_A2 + 0x29) + -1;
    *(char *)(unaff_A2 + 0x29) = cVar1;
    if (cVar1 != '\0') {
      return;
    }
  }
  *(undefined4 *)(unaff_A2 + 0x2f) = 0;
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1F37C ia30_morto_voando */
void ia30_morto_voando(void)

{
  byte bVar1;
  int iVar2;
  undefined2 *unaff_A2;
  
  unaff_A2[0x40] = 0;
  soma_pontos();
  bVar1 = *(byte *)(unaff_A2 + 0x6f);
  *(byte *)(unaff_A2 + 0x6f) = bVar1 | 2;
  if ((bVar1 & 2) == 0) {
    som_toca();
    som_toca();
    DAT_fffffcc9 = 0xff;
    mata_todos_os_inimigos();
  }
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if ((short)unaff_A2[0x2f] < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = ((short)unaff_A2[0x49] >> 1) + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - ((short)unaff_A2[0x49] >> 1);
      }
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar2 = *(int *)(unaff_A2 + 0x17) + 0x2000;
      *(int *)(unaff_A2 + 0x17) = iVar2;
      if (iVar2 < 0) {
        return;
      }
    }
    if (-1 < (short)unaff_A2[0x2f]) {
      rotina_0EF62();
      *(undefined4 *)(unaff_A2 + 0x43) = 0;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      *unaff_A2 = 8;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x1a;
    }
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = ((short)unaff_A2[0x49] >> 1) + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - ((short)unaff_A2[0x49] >> 1);
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar2 = *(int *)(unaff_A2 + 0x17) + 0x2000;
  *(int *)(unaff_A2 + 0x17) = iVar2;
  if ((-1 < iVar2) && (-1 < (short)unaff_A2[0x2f])) {
    rotina_0EADE();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = (short)unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xffffffff;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xffff4000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    return;
  }
  rotina_1F544();
  return;
}

/* 0x1F49C ia30_morto_piscando */
void ia30_morto_piscando(void)

{
  undefined2 *puVar1;
  undefined2 *extraout_A0;
  int unaff_A2;
  
  som_toca();
  *(undefined2 *)(unaff_A2 + 0x80) = 0;
  if ((*(byte *)(unaff_A2 + 0x1e) & 1) == 0) {
    if ((*(short *)(unaff_A2 + 0x18) == 3) && (*(short *)(unaff_A2 + 0x16) == 1)) {
      tremor = 0xf;
      som_toca();
    }
    return;
  }
  puVar1 = *(undefined2 **)(unaff_A2 + 0xaa);
  apaga_elos();
  *puVar1 = 0;
  *(undefined1 *)((int)puVar1 + 0x49) = 0;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  *extraout_A0 = 0;
  *(undefined1 *)(extraout_A0 + 0xf) = 0;
  return;
}

/* 0x1F4FC ia30_derrubado */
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

uint ia30_derrubado(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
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
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    uVar1 = unaff_A2[0x47];
    in_D0 = (uint)uVar1;
    if (uVar1 != 0) {
      unaff_A2[0x47] = 0;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar1;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar1 || uVar5 == 0) {
        if (unaff_A2[0x41] == 0) {
          *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
          *unaff_A2 = 6;
          unaff_A2[0x40] = 0;
          uVar6 = soma_pontos();
          bVar3 = *(byte *)(unaff_A2 + 0x6f);
          *(byte *)(unaff_A2 + 0x6f) = bVar3 | 2;
          if ((bVar3 & 2) == 0) {
            som_toca();
            som_toca();
            DAT_fffffcc9 = 0xff;
            uVar6 = mata_todos_os_inimigos();
          }
          if (*(char *)(unaff_A2 + 0x25) != '\0') {
            *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
            return uVar6;
          }
          if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
            if (unaff_A2[0x2f] < 0) {
              if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
                unaff_A2[0x20] = (unaff_A2[0x49] >> 1) + unaff_A2[0x20];
              }
              else {
                unaff_A2[0x20] = unaff_A2[0x20] - (unaff_A2[0x49] >> 1);
              }
              uVar6 = *(uint *)(unaff_A2 + 0x17);
              *(uint *)(unaff_A2 + 0x2f) = uVar6 + *(int *)(unaff_A2 + 0x2f);
              iVar9 = *(int *)(unaff_A2 + 0x17) + 0x2000;
              *(int *)(unaff_A2 + 0x17) = iVar9;
              if (iVar9 < 0) {
                return uVar6;
              }
            }
            if (-1 < unaff_A2[0x2f]) {
              uVar6 = rotina_0EF62();
              unaff_A2[0x43] = 0;
              unaff_A2[0x44] = 0;
              unaff_A2[0x45] = 0;
              unaff_A2[0x46] = 0;
              *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
              *unaff_A2 = 8;
              unaff_A2[7] = unaff_A2[7] & 1;
              unaff_A2[7] = unaff_A2[7] | 0x1a;
            }
            return uVar6;
          }
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            unaff_A2[0x20] = (unaff_A2[0x49] >> 1) + unaff_A2[0x20];
          }
          else {
            unaff_A2[0x20] = unaff_A2[0x20] - (unaff_A2[0x49] >> 1);
          }
          *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
          iVar9 = *(int *)(unaff_A2 + 0x17) + 0x2000;
          *(int *)(unaff_A2 + 0x17) = iVar9;
          if ((-1 < iVar9) && (-1 < unaff_A2[0x2f])) {
            uVar6 = rotina_0EADE();
            *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
            unaff_A2[0x36] = 0x1509;
            unaff_A2[0x49] = unaff_A2[0x49] >> 1;
            *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
            unaff_A2[0x22] = 0;
            unaff_A2[0x23] = 0;
            unaff_A2[0x2f] = -1;
            unaff_A2[0x30] = -1;
            unaff_A2[0x17] = -1;
            unaff_A2[0x18] = 0x4000;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x16;
            return uVar6;
          }
          uVar6 = rotina_1F544();
          return uVar6;
        }
        unaff_A2[0x41] = unaff_A2[0x41] + -1;
        unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
        unaff_A2[0x48] = 0xc;
      }
    }
  }
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if (unaff_A2[0x2f] < 0) {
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
      if (unaff_A2[0x2f] < 0) {
        return in_D0;
      }
    }
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 8;
    }
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 8) != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      if ((*(byte *)(unaff_A2 + 0x6f) & 8) != 0) {
        unaff_A2[0x28] = 0x1e;
      }
    }
    return in_D0;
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
  if ((-1 < iVar9) && (-1 < unaff_A2[0x2f])) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    bVar3 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar3 & 0x7f;
    if ((bVar3 & 0x80) == 0) {
      uVar6 = rotina_0EADE();
    }
    else {
      rotina_0EAEA();
      uVar1 = unaff_A2[0x47];
      uVar6 = (uint)uVar1;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar1;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar1 || uVar5 == 0) {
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
      uVar1 = psVar8[1] - psVar8[0x33];
      uVar6 = (uint)uVar1;
      sVar4 = unaff_A2[1] - uVar1;
      if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
        uVar1 = psVar8[3] - psVar8[0x34];
        uVar6 = (uint)uVar1;
        sVar4 = unaff_A2[3] - uVar1;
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
      uVar1 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
      uVar11 = uVar1 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      uVar1 = uVar1 - (unaff_A2[1] - unaff_A2[0x33]);
      uVar6 = (uint)uVar1;
      if ((-1 < (short)uVar1) &&
         (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
         uVar11 = uVar1 < uVar2, (short)(uVar1 - uVar2) < 0)) {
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
          bVar3 = DAT_00a11100;
        } while ((bVar3 & 1) != 0);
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

/* 0x1F544 rotina_1F544 */
uint rotina_1F544(void)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  ushort uVar4;
  short sVar5;
  short *psVar6;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  int extraout_A1_00;
  undefined4 *extraout_A1_01;
  int unaff_A2;
  
  if ((contador_quadros & 3) != 0) {
    return contador_quadros & 0xffffff03;
  }
  sVar5 = 0xc;
  psVar6 = (short *)&efeitos;
  do {
    if (*psVar6 < 0) {
      iVar1 = *(int *)(unaff_A2 + 0xaa);
      *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(unaff_A2 + 0x24);
      psVar3 = (short *)(iVar1 + 0x24);
      *psVar3 = *psVar3 + 1;
      psVar6[6] = 0x30;
      psVar6[5] = *(short *)(unaff_A2 + 0xb0);
      *(undefined1 *)(psVar6 + 0xf) = 0x1c;
      uVar4 = aleatorio();
      extraout_A0[7] = (uVar4 & 7) + 0x4a;
      *extraout_A0 = 2;
      *(undefined2 *)(extraout_A1 + 0x18) = 0x78;
      sVar5 = aleatorio();
      *(int *)(extraout_A1_00 + 8) = (int)sVar5 << 2;
      sVar5 = aleatorio();
      extraout_A1_01[4] = sVar5 * 2 + 0x10000;
      extraout_A1_01[3] = *(int *)(unaff_A2 + 0x2e) + -0x14000;
      *extraout_A1_01 = *(undefined4 *)(unaff_A2 + 0x20);
      extraout_A1_01[1] = *(undefined4 *)(unaff_A2 + 0x24);
      extraout_A1_01[5] = *(int *)(unaff_A2 + 0x5e) + -0x460000;
      if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
        extraout_A1_01[2] = -extraout_A1_01[2];
      }
      *extraout_A1_01 = *extraout_A1_01;
      *(undefined4 *)(extraout_A0_00 + 2) = *extraout_A1_01;
      *(undefined4 *)(extraout_A0_00 + 6) = extraout_A1_01[1];
      uVar2 = extraout_A1_01[5];
      *(int *)(extraout_A0_00 + 6) = uVar2 + *(int *)(extraout_A0_00 + 6);
      return uVar2;
    }
    psVar6 = psVar6 + 0x10;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return contador_quadros & 0xffffff03;
}
