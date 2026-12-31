/* IA: jack 0C
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/16_ia_jack_0C.asm */

/* 0x1446A ia0C_entrada */
void ia0C_entrada(void)

{
  undefined2 uVar1;
  ushort uVar2;
  short sVar3;
  char cVar4;
  undefined *puVar5;
  undefined2 *puVar6;
  undefined2 *unaff_A2;
  
  uVar2 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (7 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar2 = 7;
  }
  sVar3 = 0x1f;
  puVar5 = &UNK_000144ca + (short)(uVar2 << 5);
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
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 8;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
      *unaff_A2 = 0x20;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *(undefined4 *)(unaff_A2 + 0x10) = 0xb0c0000;
      *(undefined4 *)(unaff_A2 + 0x12) = 0x1680000;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *(undefined4 *)(unaff_A2 + 0x22) = 0x8000;
      sVar3 = unaff_A2[0x68] + -1;
      unaff_A2[0x68] = sVar3;
      if (sVar3 < 0) {
        unaff_A2[0x68] = 0xf;
        if (unaff_A2[0x69] == 8) {
          unaff_A2[0x67] = 0;
          unaff_A2[0x69] = 0;
          *(undefined4 *)(unaff_A2 + 0x22) = 0;
          unaff_A2[0x68] = 0;
          *(undefined1 *)(unaff_A2 + 0x60) = 0;
          *unaff_A2 = 0x1a;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 8;
          return;
        }
        paleta_fade_linha();
        unaff_A2[0x69] = unaff_A2[0x69] + 1;
      }
      return;
    }
    if (cVar4 == '\x02') {
      paleta_carrega_linha();
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      *unaff_A2 = 2;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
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

/* 0x14664 ia0C_decide_e_anda */
void ia0C_decide_e_anda(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  short *extraout_A0;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001468a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001468c + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001468c + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((((bool)in_CF) || (*extraout_A0 == 8)) || (*extraout_A0 == 10)) {
    if ((unaff_A2[7] & 0xfffe) == 0x38) {
      if ((unaff_A2[0xc] != 1) || (unaff_A2[0xb] != 1)) {
        return;
      }
    }
    else {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0x14;
    }
    som_toca();
    return;
  }
  vira_para_o_alvo();
  unaff_A2[0x68] = 2;
  bVar5 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar5) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = sVar3;
    unaff_A2[0x6b] = 0xc;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar4 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar4 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar4 & 2) << 1;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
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

/* 0x1473C rotina_1473C */
void rotina_1473C(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001468a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001468c + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001468c + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1476E rotina_1476E */
void rotina_1476E(void)

{
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  
  uVar2 = direcao_circundando();
  unaff_A2[0x69] = uVar2;
  if ((7 < unaff_D3w) || (bVar5 = unaff_D2w < 0x82, !bVar5)) {
    unaff_D3w = 4;
    anda_na_direcao();
    sVar4 = unaff_A2[0x68];
    bVar5 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
  }
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (uVar3 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar3 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar3 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar3 & 2) << 1;
            sVar4 = aleatorio_ate();
            unaff_A2[0x68] = sVar4 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x1477E rotina_1477E */
void rotina_1477E(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar5;
  bool bVar6;
  undefined1 uVar7;
  
  bVar5 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar5) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = sVar3;
    if ((unaff_D3w < 8) && (bVar5 = true, unaff_D2w < 0x82)) goto LAB_000148be;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
LAB_000148be:
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar4 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar4 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar4 & 2) << 1;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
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

/* 0x14794 rotina_14794 */
void rotina_14794(void)

{
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar5;
  undefined1 in_CF;
  bool bVar6;
  undefined1 uVar7;
  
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
  bVar5 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (uVar3 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar3 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar3 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar3 & 2) << 1;
            sVar4 = aleatorio_ate();
            unaff_A2[0x68] = sVar4 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x147A6 rotina_147A6 */
void rotina_147A6(void)

{
  undefined2 uVar2;
  short sVar3;
  ushort uVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar5;
  undefined1 in_CF;
  bool bVar6;
  undefined1 uVar7;
  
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
  bVar5 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar4 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar4 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar4 & 2) << 1;
            sVar3 = aleatorio_ate();
            unaff_A2[0x68] = sVar3 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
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

/* 0x147B8 rotina_147B8 */
void rotina_147B8(void)

{
  undefined2 uVar2;
  ushort uVar3;
  short sVar4;
  undefined4 uVar1;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar5;
  undefined1 in_CF;
  bool bVar6;
  undefined1 uVar7;
  
  uVar2 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x20) = 0;
  }
  else {
    unaff_A2[0x69] = uVar2;
    if ((unaff_D3w < 8) && (bVar5 = true, unaff_D2w < 0x82)) goto LAB_000148be;
    unaff_D3w = 4;
    anda_na_direcao();
  }
  sVar4 = unaff_A2[0x68];
  bVar5 = sVar4 == 0;
  sVar4 = sVar4 + -1;
  unaff_A2[0x68] = sVar4;
  if (-1 < sVar4) {
    return;
  }
LAB_000148be:
  bVar6 = bVar5;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar6 = false;
    if ((bVar5) && (bVar6 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
  }
  uVar3 = alvo_vulneravel_mais_proximo();
  if (bVar6) {
    unaff_A2[0x67] = 0;
    uVar1 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar1);
  }
  else {
    if (uVar3 < 0xb9) {
      if (uVar3 < 0x18) {
        unaff_A2[0x67] = 10;
        unaff_A2[0x68] = 0;
        return;
      }
      uVar7 = unaff_D3w < 7;
      if (unaff_D3w < 8) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (0x32 < unaff_D2w) {
            unaff_A2[0x67] = 0xd;
            unaff_A2[0x6b] = 0x10;
            uVar3 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar3 = (ushort)contador_quadros;
            }
            unaff_A2[0x69] = (uVar3 & 2) << 1;
            sVar4 = aleatorio_ate();
            unaff_A2[0x68] = sVar4 + 0x14;
            return;
          }
          unaff_A2[0x67] = 8;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar1);
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7];
          return;
        }
        bVar5 = unaff_D2w < 0x78;
        if ((!bVar5) && (fora_da_tela(), !bVar5)) {
          unaff_A2[0x67] = 0xc;
          return;
        }
      }
      else {
        if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (uVar7 = unaff_D2w < 0x50, !(bool)uVar7)) {
          quebravel_a_frente();
          bVar5 = false;
          if (((bool)uVar7) &&
             (bVar5 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
            chuta_quebravel();
            unaff_A2[0x67] = 0;
            unaff_A2[0x68] = 0;
            *(undefined1 *)(unaff_A2 + 0x60) = 0;
            *unaff_A2 = 0x22;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 10;
            return;
          }
          uVar7 = bVar5;
          aloca_objeto();
          if (!(bool)uVar7) {
            unaff_A2[0x67] = 0xe;
            return;
          }
        }
        sorteia_tatica();
        if (!(bool)uVar7) {
          return;
        }
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          unaff_A2[0x67] = 4;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar1);
          uVar2 = aleatorio_ate();
          unaff_A2[0x6a] = uVar2;
          uVar1 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar1);
          return;
        }
      }
      unaff_A2[0x67] = 0xb;
      uVar1 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar1);
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar4 = aleatorio_ate();
    unaff_A2[0x6a] = sVar4 + -1;
  }
  return;
}

/* 0x147DE rotina_147DE */
void rotina_147DE(void)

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
    *unaff_A2 = 0x16;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3a;
    som_toca();
  }
  return;
}

/* 0x1481C rotina_1481C */
void rotina_1481C(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x67] = 7;
    unaff_A2[0x68] = 0;
    *unaff_A2 = 0x18;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x3c;
    som_toca();
    return;
  }
  return;
}

/* 0x1484E rotina_1484E */
void rotina_1484E(void)

{
  short sVar1;
  bool bVar2;
  undefined2 uVar4;
  undefined4 uVar3;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  
  if ((*(byte *)(unaff_A2 + 0x19) & 1) != 0) {
    sVar1 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar1;
    if (sVar1 < 0) {
      unaff_A2[0x67] = 7;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x1c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3e;
      return;
    }
    return;
  }
  if (((*(byte *)(unaff_A2 + 0x19) & 1) == 0) && (in_CF = unaff_D2w < 0x50, !(bool)in_CF)) {
    quebravel_a_frente();
    bVar2 = false;
    if (((bool)in_CF) &&
       (bVar2 = *(ushort *)(unaff_A3 + 0xc) < 0x3c, *(ushort *)(unaff_A3 + 0xc) == 0x3c)) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x22;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 10;
      return;
    }
    in_CF = bVar2;
    aloca_objeto();
    if (!(bool)in_CF) {
      unaff_A2[0x67] = 0xe;
      return;
    }
  }
  sorteia_tatica();
  if (!(bool)in_CF) {
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x19) & 1) != 0) {
    unaff_A2[0x67] = 0xb;
    uVar3 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7f) + (char)uVar3);
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    return;
  }
  unaff_A2[0x67] = 4;
  uVar3 = aleatorio_mais_menos();
  unaff_A2[0x6b] =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7b) + (char)uVar3);
  uVar4 = aleatorio_ate();
  unaff_A2[0x6a] = uVar4;
  uVar3 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7a) + (char)uVar3);
  return;
}

/* 0x1487C rotina_1487C */
void rotina_1487C(void)

{
  undefined2 *unaff_A2;
  
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 7;
  *unaff_A2 = 0x1e;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x40;
  return;
}

/* 0x1489A rotina_1489A */
void rotina_1489A(void)

{
  undefined2 *unaff_A2;
  
  unaff_A2[0x67] = 0;
  unaff_A2[0x69] = 0;
  unaff_A2[0x68] = 0;
  *(undefined1 *)(unaff_A2 + 0x60) = 0;
  *unaff_A2 = 0x1a;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 8;
  return;
}

/* 0x14A42 ia0C_abertura_paleta */
void ia0C_abertura_paleta(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 6;
  *(undefined4 *)(unaff_A2 + 0x22) = 0x8000;
  sVar1 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar1;
  if (sVar1 < 0) {
    unaff_A2[0x68] = 0xf;
    if (unaff_A2[0x69] == 8) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x69] = 0;
      *(undefined4 *)(unaff_A2 + 0x22) = 0;
      unaff_A2[0x68] = 0;
      *(undefined1 *)(unaff_A2 + 0x60) = 0;
      *unaff_A2 = 0x1a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 8;
      return;
    }
    paleta_fade_linha();
    unaff_A2[0x69] = unaff_A2[0x69] + 1;
  }
  return;
}

/* 0x14AD6 ia0C_abaixa_e_ataca */
void ia0C_abaixa_e_ataca(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    recebe_golpe();
    confere_agarrao();
    return;
  }
  if (unaff_A2[0x1c] == 0x3c) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 7;
  *unaff_A2 = 0x1e;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x40;
  return;
}

/* 0x14B28 ia0C_arremessa_faca */
void ia0C_arremessa_faca(void)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  short sVar4;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  bool bVar5;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 1;
    sVar4 = unaff_A2[0xc];
    if (sVar4 == 3) {
      bVar5 = false;
      if (*(char *)(unaff_A2 + 0x60) == '\0') {
        aloca_objeto();
        if (!bVar5) {
          *(int *)(unaff_A2 + 0x1a) = extraout_A0;
          unaff_A2[0x1c] = 0x3c;
          *(undefined1 *)(unaff_A2 + 0x60) = 0xff;
          *(undefined2 **)(extraout_A0 + 0x34) = unaff_A2;
          *(undefined2 *)(extraout_A0 + 0xc) = 0x3c;
          *(undefined2 *)(extraout_A0 + 10) = 0x220;
          *(undefined1 *)(extraout_A0 + 0x49) = 0x80;
          *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
          posiciona_objeto_na_mao();
          define_sombra();
          *extraout_A0_00 = 2;
          *(undefined4 *)(extraout_A0_00 + 0x17) = 0xfffd0000;
          extraout_A0_00[0x33] = 8;
          extraout_A0_00[0x34] = 8;
          extraout_A0_00[0x35] = 8;
          *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 0x80;
          *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 1;
          extraout_A0_00[0x39] = 3;
          extraout_A0_00[0x14] = 0x18;
          som_toca();
        }
      }
      else {
        iVar2 = *(int *)(unaff_A2 + 0x1a);
        iVar1 = *(int *)(iVar2 + 0x2e);
        *(int *)(iVar2 + 0x2e) = *(int *)(iVar2 + 0x2e) + 0x4000;
        *(int *)(iVar2 + 0x5e) = iVar1 + *(int *)(iVar2 + 0x5e);
        if (-0x3d0001 < *(int *)(iVar2 + 0x5e)) {
          *(undefined4 *)(iVar2 + 0x5e) = 0xffc30000;
          unaff_A2[0xb] = 1;
          define_sombra();
        }
      }
    }
    else if (sVar4 == 2) {
      posiciona_objeto_na_mao();
    }
    else if (sVar4 == 1) {
      iVar2 = *(int *)(unaff_A2 + 0x1a);
      *(byte *)(unaff_A2 + 0x19) = *(byte *)(unaff_A2 + 0x19) | 1;
      unaff_A2[0x1c] = 0x3c;
      pbVar3 = (byte *)(iVar2 + 0x32);
      *pbVar3 = *pbVar3 | 1;
      pbVar3 = (byte *)(iVar2 + 0x1e);
      *pbVar3 = *pbVar3 & 0xef;
    }
    return;
  }
  sVar4 = aleatorio_ate();
  unaff_A2[0x68] = sVar4 + 4;
  unaff_A2[0x67] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  return;
}

/* 0x14C98 ia0C_corrida_com_facada */
void ia0C_corrida_com_facada(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (((unaff_A2[0xc] == 4) && (unaff_A2[0xb] == 1)) &&
     (*(undefined4 *)(unaff_A2 + 0x20) = 0xffa80000, (*(byte *)((int)unaff_A2 + 0xf) & 1) != 0)) {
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

/* 0x14CF0 ia0C_facada_forte */
void ia0C_facada_forte(void)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *unaff_A2 = 2;
    return;
  }
  if ((unaff_A2[0xc] == 2) &&
     (bVar2 = *(byte *)(unaff_A2 + 0x19), *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe,
     (bVar2 & 1) != 0)) {
    puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
    *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
    *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
    *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) | 2;
    *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
    *puVar1 = 6;
    puVar1[7] = 0xc;
    *(undefined4 *)(puVar1 + 0x15) = 0xfff80000;
    *(undefined4 *)(puVar1 + 0x17) = 0x32;
    iVar3 = -0x460000;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
      iVar3 = 0x460000;
      *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
      *(byte *)((int)puVar1 + 0xf) = *(byte *)((int)puVar1 + 0xf) | 1;
    }
    *(int *)(puVar1 + 0x10) = iVar3 + *(int *)(puVar1 + 0x10);
    *(undefined4 *)(puVar1 + 0x2d) = 0;
    *(undefined4 *)(puVar1 + 0x2f) = 0xffc60000;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + 0x10);
    *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar1 + 0x12);
    som_toca();
    return;
  }
  return;
}
