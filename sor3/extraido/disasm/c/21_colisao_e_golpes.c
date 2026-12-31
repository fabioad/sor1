/* Caixas, golpe, dano, agarrao, projeteis
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/21_colisao_e_golpes.asm */

/* 0x24FE0 le_caixas_do_quadro */
void le_caixas_do_quadro(void)

{
  char cVar1;
  short *in_A0;
  char *pcVar2;
  
  if (*in_A0 == 0) {
    return;
  }
  if (*(byte *)((int)in_A0 + 0x33) == 0) {
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
  }
  else {
    pcVar2 = (char *)((int)(short)((ushort)*(byte *)((int)in_A0 + 0x33) << 3) +
                     *(int *)(&caixas_de_ataque + (short)(in_A0[6] * 2)));
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      pcVar2 = pcVar2 + 4;
    }
    cVar1 = *pcVar2;
    in_A0[0x10] = in_A0[1] + (short)cVar1;
    in_A0[0x11] = (short)pcVar2[1] + in_A0[1] + (short)cVar1;
    cVar1 = pcVar2[2];
    in_A0[0x12] = in_A0[3] + (short)cVar1;
    in_A0[0x13] = (short)pcVar2[3] + in_A0[3] + (short)cVar1;
  }
  if (*(byte *)(in_A0 + 0x19) == 0) {
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    return;
  }
  pcVar2 = (char *)((int)(short)((ushort)*(byte *)(in_A0 + 0x19) << 3) +
                   *(int *)(&caixas_de_corpo + (short)(in_A0[6] * 2)));
  if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
    pcVar2 = pcVar2 + 4;
  }
  cVar1 = *pcVar2;
  in_A0[0x14] = in_A0[1] + (short)cVar1;
  in_A0[0x15] = (short)pcVar2[1] + in_A0[1] + (short)cVar1;
  cVar1 = pcVar2[2];
  in_A0[0x16] = in_A0[3] + (short)cVar1;
  in_A0[0x17] = (short)pcVar2[3] + in_A0[3] + (short)cVar1;
  return;
}

/* 0x25054 rotina_25054 */
void rotina_25054(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  if (*(byte *)(in_A0 + 0x32) == 0) {
    *(undefined4 *)(in_A0 + 0x28) = 0;
    *(undefined4 *)(in_A0 + 0x2c) = 0;
    return;
  }
  pcVar2 = (char *)((int)(short)((ushort)*(byte *)(in_A0 + 0x32) << 3) +
                   *(int *)(&caixas_de_corpo + (short)(*(short *)(in_A0 + 0xc) * 2)));
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    pcVar2 = pcVar2 + 4;
  }
  sVar1 = *(short *)(in_A0 + 2) + (short)*pcVar2;
  *(short *)(in_A0 + 0x28) = sVar1;
  *(short *)(in_A0 + 0x2a) = pcVar2[1] + sVar1;
  sVar1 = *(short *)(in_A0 + 6) + (short)pcVar2[2];
  *(short *)(in_A0 + 0x2c) = sVar1;
  *(short *)(in_A0 + 0x2e) = pcVar2[3] + sVar1;
  return;
}

/* 0x250C0 colisao_golpe_a */
void colisao_golpe_a(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  short *psVar5;
  undefined2 *puVar6;
  bool bVar7;
  
  uVar2 = 0;
  sVar4 = 5;
  psVar5 = (short *)0xffffe200;
  do {
    if (((((psVar5 != (short *)(int)(short)in_A0) && (bVar7 = false, psVar5[0x2e] == 0)) &&
         ((*(byte *)(psVar5 + 0x2c) & 0x80) != 0)) &&
        ((rotina_11B18(), in_A0 = extraout_A0, bVar7 &&
         (fora_da_tela(), in_A0 = extraout_A0_00, !bVar7)))) &&
       ((rotina_26146(), in_A0 = extraout_A0_01, !bVar7 && (*(short *)(extraout_A0_01 + 0x20) != 0))
       )) {
      bVar3 = *(byte *)(psVar5 + 0x2c);
      if (psVar5[6] != 0x14) {
        if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
          bVar3 = bVar3 | 1;
        }
        else {
          bVar3 = bVar3 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar5[0x15] - *(short *)(extraout_A0_01 + 0x20))) &&
         (psVar5[0x14] <= *(short *)(extraout_A0_01 + 0x22))) {
        if ((extraout_A0_01 < -0x1900) &&
           (((*(byte *)(extraout_A0_01 + 0x89) & 1) != 0 &&
            (*(short *)(extraout_A0_01 + 0xc) != 0xc)))) {
          bVar3 = bVar3 ^ 1;
        }
        uVar1 = *(ushort *)(extraout_A0_01 + 0x24);
        if (((-1 < (short)(psVar5[0x17] - uVar1)) &&
            (psVar5[0x16] <= *(short *)(extraout_A0_01 + 0x26))) &&
           (((*(byte *)(psVar5 + 0x2c) = bVar3,
             psVar5 != (short *)(int)*(short *)(extraout_A0_01 + 0x5e) &&
             (extraout_A0_01 != psVar5[0x30])) || ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0)))) {
          *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 4;
          uVar2 = ((*(byte *)(extraout_A0_01 + 0x34) & 0x3f) >> 2) + 2;
          if (8 < uVar2) {
            uVar2 = 8;
          }
          psVar5[0xb] = uVar2 + psVar5[0xb];
          *(char *)((int)psVar5 + 0x59) = (char)uVar2;
          *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
          if ((psVar5[6] != 0x34) && ((*(byte *)(extraout_A0_01 + 0x34) & 0x80) != 0)) {
            *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 0x40;
          }
          *(undefined2 *)(extraout_A0_01 + 0x62) = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x703;
          }
          *(undefined1 *)((int)psVar5 + 0x37) = *(undefined1 *)(extraout_A0_01 + 0x34);
          *(undefined1 *)(psVar5 + 0x1b) = *(undefined1 *)(extraout_A0_01 + 0x34);
          psVar5[0x1b] = psVar5[0x1b] & 0xc03f;
          psVar5[0x2e] = 5;
          *(short *)(extraout_A0_01 + 100) = psVar5[0x20];
          *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
          bVar7 = false;
          if ((*(byte *)((int)psVar5 + 0x6f) & 1) == 0) {
            rotina_26234();
            in_A0 = extraout_A0_03;
            if (!bVar7) {
              som_do_golpe_por_dano();
              in_A0 = extraout_A0_04;
            }
          }
          else {
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x1903;
            som_poe_na_fila();
            in_A0 = extraout_A0_02;
          }
          if (((in_A0 < -0x1900) &&
              (puVar6 = (undefined2 *)(int)psVar5[0x30], in_A0 != psVar5[0x30])) &&
             ((*(byte *)(psVar5 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) & 0xef;
            puVar6[0x35] = 0;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 0x80;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0xef;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0xdf;
            puVar6[0x1e] = 0;
            *(byte *)((int)puVar6 + 0x6f) = *(byte *)((int)puVar6 + 0x6f) & 0xfb;
            *(byte *)((int)puVar6 + 0x89) = *(byte *)((int)puVar6 + 0x89) & 0xfe;
            puVar6[7] = puVar6[7] & 1;
            puVar6[7] = puVar6[7];
            *puVar6 = 2;
          }
          *(short *)(in_A0 + 0x5e) = (short)psVar5;
          *(undefined2 *)(in_A0 + 0x60) = 0;
          psVar5[0x30] = (short)in_A0;
          psVar5[0x2f] = 0;
          if ((psVar5[6] != 0x34) && (psVar5[0x1e] != 0)) {
            if ((psVar5[6] == 0x44) || (psVar5[6] == 0x46)) {
              if ((*psVar5 == 0x16) || (*psVar5 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < *(short *)(in_A0 + 0xc))) {
LAB_000252ec:
              *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar5 = psVar5 + 0x80;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      if ((char)uVar2 != '\0') {
        if (*(char *)(in_A0 + 0x59) == '\0') {
          *(short *)(in_A0 + 0x16) = uVar2 + *(short *)(in_A0 + 0x16);
          *(char *)(in_A0 + 0x59) = (char)uVar2;
        }
        *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
      }
      if (*(ushort *)(in_A0 + 0xc) < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x250CA rotina_250CA */
void rotina_250CA(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  short *psVar5;
  undefined2 *puVar6;
  bool bVar7;
  
  uVar2 = 0;
  sVar4 = 7;
  psVar5 = (short *)&DAT_ffffdf00;
  do {
    if (((((psVar5 != (short *)(int)(short)in_A0) && (bVar7 = false, psVar5[0x2e] == 0)) &&
         ((*(byte *)(psVar5 + 0x2c) & 0x80) != 0)) &&
        ((rotina_11B18(), in_A0 = extraout_A0, bVar7 &&
         (fora_da_tela(), in_A0 = extraout_A0_00, !bVar7)))) &&
       ((rotina_26146(), in_A0 = extraout_A0_01, !bVar7 && (*(short *)(extraout_A0_01 + 0x20) != 0))
       )) {
      bVar3 = *(byte *)(psVar5 + 0x2c);
      if (psVar5[6] != 0x14) {
        if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
          bVar3 = bVar3 | 1;
        }
        else {
          bVar3 = bVar3 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar5[0x15] - *(short *)(extraout_A0_01 + 0x20))) &&
         (psVar5[0x14] <= *(short *)(extraout_A0_01 + 0x22))) {
        if ((extraout_A0_01 < -0x1900) &&
           (((*(byte *)(extraout_A0_01 + 0x89) & 1) != 0 &&
            (*(short *)(extraout_A0_01 + 0xc) != 0xc)))) {
          bVar3 = bVar3 ^ 1;
        }
        uVar1 = *(ushort *)(extraout_A0_01 + 0x24);
        if (((-1 < (short)(psVar5[0x17] - uVar1)) &&
            (psVar5[0x16] <= *(short *)(extraout_A0_01 + 0x26))) &&
           (((*(byte *)(psVar5 + 0x2c) = bVar3,
             psVar5 != (short *)(int)*(short *)(extraout_A0_01 + 0x5e) &&
             (extraout_A0_01 != psVar5[0x30])) || ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0)))) {
          *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 4;
          uVar2 = ((*(byte *)(extraout_A0_01 + 0x34) & 0x3f) >> 2) + 2;
          if (8 < uVar2) {
            uVar2 = 8;
          }
          psVar5[0xb] = uVar2 + psVar5[0xb];
          *(char *)((int)psVar5 + 0x59) = (char)uVar2;
          *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
          if ((psVar5[6] != 0x34) && ((*(byte *)(extraout_A0_01 + 0x34) & 0x80) != 0)) {
            *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 0x40;
          }
          *(undefined2 *)(extraout_A0_01 + 0x62) = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x703;
          }
          *(undefined1 *)((int)psVar5 + 0x37) = *(undefined1 *)(extraout_A0_01 + 0x34);
          *(undefined1 *)(psVar5 + 0x1b) = *(undefined1 *)(extraout_A0_01 + 0x34);
          psVar5[0x1b] = psVar5[0x1b] & 0xc03f;
          psVar5[0x2e] = 5;
          *(short *)(extraout_A0_01 + 100) = psVar5[0x20];
          *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
          bVar7 = false;
          if ((*(byte *)((int)psVar5 + 0x6f) & 1) == 0) {
            rotina_26234();
            in_A0 = extraout_A0_03;
            if (!bVar7) {
              som_do_golpe_por_dano();
              in_A0 = extraout_A0_04;
            }
          }
          else {
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x1903;
            som_poe_na_fila();
            in_A0 = extraout_A0_02;
          }
          if (((in_A0 < -0x1900) &&
              (puVar6 = (undefined2 *)(int)psVar5[0x30], in_A0 != psVar5[0x30])) &&
             ((*(byte *)(psVar5 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) & 0xef;
            puVar6[0x35] = 0;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 0x80;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0xef;
            *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0xdf;
            puVar6[0x1e] = 0;
            *(byte *)((int)puVar6 + 0x6f) = *(byte *)((int)puVar6 + 0x6f) & 0xfb;
            *(byte *)((int)puVar6 + 0x89) = *(byte *)((int)puVar6 + 0x89) & 0xfe;
            puVar6[7] = puVar6[7] & 1;
            puVar6[7] = puVar6[7];
            *puVar6 = 2;
          }
          *(short *)(in_A0 + 0x5e) = (short)psVar5;
          *(undefined2 *)(in_A0 + 0x60) = 0;
          psVar5[0x30] = (short)in_A0;
          psVar5[0x2f] = 0;
          if ((psVar5[6] != 0x34) && (psVar5[0x1e] != 0)) {
            if ((psVar5[6] == 0x44) || (psVar5[6] == 0x46)) {
              if ((*psVar5 == 0x16) || (*psVar5 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < *(short *)(in_A0 + 0xc))) {
LAB_000252ec:
              *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar5 = psVar5 + 0x80;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      if ((char)uVar2 != '\0') {
        if (*(char *)(in_A0 + 0x59) == '\0') {
          *(short *)(in_A0 + 0x16) = uVar2 + *(short *)(in_A0 + 0x16);
          *(char *)(in_A0 + 0x59) = (char)uVar2;
        }
        *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
      }
      if (*(ushort *)(in_A0 + 0xc) < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x25320 colisao_golpe_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void colisao_golpe_b(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined *puVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  uVar3 = 0;
  sVar5 = 1;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar6 = puVar2;
    bVar8 = false;
    if (((((*(short *)(puVar6 + 0x5c) == 0) && ((puVar6[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), in_A0 = extraout_A0, bVar8)) &&
        ((fora_da_tela(), in_A0 = extraout_A0_00, !bVar8 &&
         (rotina_26146(), in_A0 = extraout_A0_01, !bVar8)))) &&
       (*(short *)(extraout_A0_01 + 0x20) != 0)) {
      if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
        bVar4 = puVar6[0x58] | 1;
      }
      else {
        bVar4 = puVar6[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar6 + 0x2a) - *(short *)(extraout_A0_01 + 0x20))) &&
         (*(short *)(puVar6 + 0x28) <= *(short *)(extraout_A0_01 + 0x22))) {
        uVar1 = *(ushort *)(extraout_A0_01 + 0x24);
        if (((-1 < (short)(*(short *)(puVar6 + 0x2e) - uVar1)) &&
            (*(short *)(puVar6 + 0x2c) <= *(short *)(extraout_A0_01 + 0x26))) &&
           (((puVar6[0x58] = bVar4, puVar6 != (undefined *)(int)*(short *)(extraout_A0_01 + 0x5e) &&
             (extraout_A0_01 != *(short *)(puVar6 + 0x60))) ||
            ((*(byte *)(extraout_A0_01 + 0x58) & 2) == 0)))) {
          puVar6[0x58] = puVar6[0x58] | 4;
          uVar3 = ((*(ushort *)(extraout_A0_01 + 0x34) & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar6 + 0x16) = uVar3 + *(short *)(puVar6 + 0x16);
          puVar6[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
          if ((*(byte *)(extraout_A0_01 + 0x34) & 0x80) != 0) {
            puVar6[0x58] = puVar6[0x58] | 0x40;
          }
          *(undefined2 *)(extraout_A0_01 + 0x62) = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x703;
          }
          puVar6[0x37] = *(undefined1 *)(extraout_A0_01 + 0x34);
          puVar6[0x36] = *(undefined1 *)(extraout_A0_01 + 0x34);
          *(ushort *)(puVar6 + 0x36) = *(ushort *)(puVar6 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar6 + 0x5c) = 10;
          *(undefined2 *)(extraout_A0_01 + 100) = *(undefined2 *)(puVar6 + 0x40);
          *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
          bVar8 = puVar6 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar8) &&
             (bVar8 = *(ushort *)(extraout_A0_01 + 0xc) < 0xca,
             *(ushort *)(extraout_A0_01 + 0xc) == 0xca)) {
            puVar6[0x37] = (byte)puVar6[0x37] >> 1;
            bVar8 = false;
          }
          rotina_26234();
          in_A0 = extraout_A0_02;
          if (!bVar8) {
            som_do_golpe_por_dano();
            in_A0 = extraout_A0_03;
          }
          if (((in_A0 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)*(short *)(puVar6 + 0x60),
              in_A0 != *(short *)(puVar6 + 0x60))) && ((puVar6[0x58] & 0x10) != 0)) {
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
          *(short *)(in_A0 + 0x5e) = (short)puVar6;
          *(undefined2 *)(in_A0 + 0x60) = 0;
          *(short *)(puVar6 + 0x60) = (short)in_A0;
          *(undefined2 *)(puVar6 + 0x5e) = 0;
          if ((*(short *)(puVar6 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < *(short *)(in_A0 + 0xc))))) {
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
      *(short *)(in_A0 + 0x16) = uVar3 + *(short *)(in_A0 + 0x16);
      *(char *)(in_A0 + 0x59) = (char)uVar3;
    }
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
  }
  return;
}

/* 0x25500 rotina_25500 */
void rotina_25500(void)

{
  short sVar1;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *psVar2;
  bool bVar3;
  
  if (((*in_A0 == 2) && (*(int *)(in_A0 + 0x28) == 0)) && (*(int *)(in_A0 + 0x2a) == 0)) {
    return;
  }
  psVar2 = (short *)&DAT_ffffdf00;
  sVar1 = 7;
  do {
    if (((((psVar2 != in_A0) && (psVar2[6] != 0x14)) &&
         ((psVar2[6] != 0x34 && ((psVar2[0x2e] == 0 && ((*(byte *)(psVar2 + 0x2c) & 0x80) != 0))))))
        && ((*(byte *)(psVar2 + 0x2c) & 0x10) == 0)) &&
       (((((*(byte *)(psVar2 + 0x2c) & 0x20) == 0 && (bVar3 = false, psVar2[0x1e] == 0)) &&
         (rotina_11B18(), in_A0 = extraout_A0, bVar3)) &&
        ((fora_da_tela(), in_A0 = extraout_A0_00, !bVar3 &&
         (rotina_26146(), in_A0 = extraout_A0_01, !bVar3)))))) {
      if ((extraout_A0_01[0x20] <= (short)*(undefined4 *)(psVar2 + 0x14)) &&
         (-1 < (short)(extraout_A0_01[0x20] - (short)((uint)*(undefined4 *)(psVar2 + 0x14) >> 0x10))
         )) {
        *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xfe;
        if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
          *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) | 1;
        }
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x20;
        *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) | 0x10;
        extraout_A0_01[0x2f] = (short)psVar2;
        extraout_A0_01[0x30] = 0;
        psVar2[0x30] = (short)extraout_A0_01;
        psVar2[0x2f] = 0;
        return;
      }
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) {
      return;
    }
  } while( true );
}

/* 0x255D4 rotina_255D4 */
void rotina_255D4(void)

{
  byte *pbVar1;
  byte bVar2;
  byte extraout_D1b;
  short sVar3;
  undefined *in_A0;
  undefined *extraout_A0;
  int extraout_A0_00;
  undefined *extraout_A0_01;
  undefined *extraout_A0_02;
  undefined *extraout_A0_03;
  undefined *puVar4;
  bool bVar5;
  
  if (((DAT_fffff509 != '\0') && ((in_A0[0x58] & 0x10) != 0)) &&
     (bVar2 = aleatorio_ate(), in_A0 = extraout_A0, bVar2 < extraout_D1b)) {
    sVar3 = *(short *)(extraout_A0 + 0x60);
    pbVar1 = (byte *)(sVar3 + 0x58);
    *pbVar1 = *pbVar1 & 0xdf;
    extraout_A0[0x58] = extraout_A0[0x58] & 0xdf;
    rotina_2561A();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 0x20) == 0) {
      pbVar1 = (byte *)(sVar3 + 0x58);
      *pbVar1 = *pbVar1 | 0x20;
    }
    return;
  }
  sVar3 = 1;
  puVar4 = &DAT_ffffdf00;
  do {
    if (((((puVar4 != in_A0) && (*(short *)(puVar4 + 0x5c) == 0)) &&
         (((puVar4[0x58] & 0x80) != 0 &&
          (((puVar4[0x58] & 0x10) == 0 && ((puVar4[0x58] & 0x20) == 0)))))) &&
        (bVar5 = false, *(short *)(puVar4 + 0x3c) == 0)) &&
       (((fora_da_tela(), in_A0 = extraout_A0_01, !bVar5 &&
         (rotina_26146(), in_A0 = extraout_A0_02, !bVar5)) &&
        (rotina_11B18(), in_A0 = extraout_A0_03, bVar5)))) {
      if ((-1 < (short)(*(short *)(puVar4 + 0x2a) - *(short *)(extraout_A0_03 + 0x28))) &&
         (*(short *)(puVar4 + 0x28) <= *(short *)(extraout_A0_03 + 0x2a))) {
        puVar4[0x58] = puVar4[0x58] & 0xfe;
        if ((extraout_A0_03[0xf] & 1) == 0) {
          puVar4[0x58] = puVar4[0x58] | 1;
        }
        extraout_A0_03[0x58] = extraout_A0_03[0x58] | 0x20;
        puVar4[0x58] = puVar4[0x58] | 0x10;
        *(short *)(extraout_A0_03 + 0x5e) = (short)puVar4;
        *(undefined2 *)(extraout_A0_03 + 0x60) = 0;
        *(short *)(puVar4 + 0x60) = (short)extraout_A0_03;
        *(undefined2 *)(puVar4 + 0x5e) = 0;
        return;
      }
    }
    puVar4 = puVar4 + 0x100;
    sVar3 = sVar3 + -1;
    if (sVar3 == -1) {
      return;
    }
  } while( true );
}

/* 0x2561A rotina_2561A */
void rotina_2561A(void)

{
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int unaff_A3;
  bool bVar1;
  
  do {
    if ((((((unaff_A3 != in_A0) && (*(short *)(unaff_A3 + 0x5c) == 0)) &&
          ((*(byte *)(unaff_A3 + 0x58) & 0x80) != 0)) &&
         (((*(byte *)(unaff_A3 + 0x58) & 0x10) == 0 && ((*(byte *)(unaff_A3 + 0x58) & 0x20) == 0))))
        && ((bVar1 = false, *(short *)(unaff_A3 + 0x3c) == 0 &&
            ((fora_da_tela(), in_A0 = extraout_A0, !bVar1 &&
             (rotina_26146(), in_A0 = extraout_A0_00, !bVar1)))))) &&
       (rotina_11B18(), in_A0 = extraout_A0_01, bVar1)) {
      if ((-1 < (short)(*(short *)(unaff_A3 + 0x2a) - *(short *)(extraout_A0_01 + 0x28))) &&
         (*(short *)(unaff_A3 + 0x28) <= *(short *)(extraout_A0_01 + 0x2a))) {
        *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) & 0xfe;
        if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
          *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) | 1;
        }
        *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 0x20;
        *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) | 0x10;
        *(short *)(extraout_A0_01 + 0x5e) = (short)unaff_A3;
        *(undefined2 *)(extraout_A0_01 + 0x60) = 0;
        *(short *)(unaff_A3 + 0x60) = (short)extraout_A0_01;
        *(undefined2 *)(unaff_A3 + 0x5e) = 0;
        return;
      }
    }
    unaff_A3 = unaff_A3 + 0x100;
    unaff_D6w = unaff_D6w + -1;
    if (unaff_D6w == -1) {
      return;
    }
  } while( true );
}

/* 0x256C2 rotina_256C2 */
void rotina_256C2(void)

{
  int extraout_A0;
  int unaff_A3;
  bool bVar1;
  
  if ((((*(short *)(unaff_A3 + 0x5c) == 0) && ((*(byte *)(unaff_A3 + 0x58) & 0x80) != 0)) &&
      ((*(byte *)(unaff_A3 + 0x58) & 0x10) == 0)) &&
     (((*(byte *)(unaff_A3 + 0x58) & 0x20) == 0 && (bVar1 = false, *(short *)(unaff_A3 + 0x3c) == 0)
      ))) {
    rotina_11B18();
    if (bVar1) {
      fora_da_tela();
      if (!bVar1) {
        rotina_26146();
        if (!bVar1) {
          if ((*(short *)(extraout_A0 + 0x40) <= (short)*(undefined4 *)(unaff_A3 + 0x28)) &&
             (-1 < (short)(*(short *)(extraout_A0 + 0x40) -
                          (short)((uint)*(undefined4 *)(unaff_A3 + 0x28) >> 0x10)))) {
            *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) & 0xfe;
            if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
              *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) | 1;
            }
            *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x20;
            *(byte *)(unaff_A3 + 0x58) = *(byte *)(unaff_A3 + 0x58) | 0x10;
            *(short *)(extraout_A0 + 0x5e) = (short)unaff_A3;
            *(undefined2 *)(extraout_A0 + 0x60) = 0;
            *(short *)(unaff_A3 + 0x60) = (short)extraout_A0;
            *(undefined2 *)(unaff_A3 + 0x5e) = 0;
            return;
          }
        }
      }
    }
  }
  return;
}

/* 0x2577C rotina_2577C */
void rotina_2577C(void)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  undefined4 extraout_D1;
  ushort uVar6;
  ushort extraout_D1w;
  int in_A0;
  short *extraout_A0;
  int extraout_A0_00;
  short *extraout_A0_01;
  short *psVar7;
  undefined2 *extraout_A0_02;
  int extraout_A0_03;
  bool bVar8;
  
  bVar1 = *(byte *)(in_A0 + 0x58);
  if ((bVar1 & 4) == 0) {
    return;
  }
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 1;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xfb;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xdf;
  *(undefined2 *)(in_A0 + 0x10) = 0xffff;
  if ((*(byte *)(in_A0 + 0x6f) & 1) == 0) {
    if (*(short *)(in_A0 + 0xc) == 0x40) {
      *(undefined2 *)(in_A0 + 10) = 0x247a;
      *(byte *)(in_A0 + 0x1e) = *(byte *)(in_A0 + 0x1e) | 0x80;
    }
    rotina_11524();
    bVar5 = (byte)extraout_A0[0x1b] & 0x3f;
    bVar2 = *(byte *)(extraout_A0 + 0x36);
    bVar4 = bVar2 - bVar5;
    *(byte *)(extraout_A0 + 0x36) = bVar4;
    if (bVar4 == 0 || SBORROW1(bVar2,bVar5) != (short)((ushort)bVar4 << 8) < 0) {
      if (((ushort)extraout_A0[6] < 0xd) || (extraout_A0[0x45] == 0)) {
        psVar7 = extraout_A0;
        if (extraout_A0[6] != 0x18) {
          som_poe_na_fila(extraout_D1,(int)extraout_A0[0x30]);
          psVar7 = extraout_A0_01;
        }
        *(undefined1 *)(psVar7 + 0x2c) = 0;
        psVar7[0x46] = 3;
        bVar8 = false;
        rotina_25954();
        if (bVar8) {
          *(undefined4 *)(extraout_A0_02 + 0x26) = 0xfffac400;
        }
        else {
          *(undefined4 *)(extraout_A0_02 + 0x26) = 0xfff8c400;
        }
        extraout_A0_02[7] = extraout_D1w | 0x14;
        *extraout_A0_02 = 6;
        if ((*(byte *)(extraout_A0_02 + 0x6f) & 4) != 0) {
          extraout_A0_02[0x46] = 2;
        }
        rotina_11F1E();
        *(undefined2 *)(extraout_A0_03 + 0x36) = 0;
        return;
      }
      extraout_A0[0x45] = extraout_A0[0x45] + -1;
      *(char *)(extraout_A0 + 0x36) = *(char *)(extraout_A0 + 0x36) + '4';
      *(undefined1 *)((int)extraout_A0 + 0x6d) = 0x34;
    }
    uVar6 = (ushort)extraout_D1;
    if ((extraout_A0[6] != 0x16) || (*extraout_A0 != 0x1e)) {
      if (extraout_A0[6] == 0x14) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x12;
        *extraout_A0 = 4;
        extraout_A0[0x2e] = 0x1e;
        extraout_A0[0x1b] = 0;
        return;
      }
      if ((bVar1 & 0x40) == 0) {
        if (extraout_A0[6] == 0x36) {
          uVar6 = uVar6 | 0xb2;
        }
        else {
          uVar6 = uVar6 | 0x10;
        }
        if ((*(byte *)(extraout_A0 + 0x2c) & 0x10) == 0) {
          uVar6 = uVar6 + 2;
        }
        extraout_A0[7] = uVar6;
        *extraout_A0 = 4;
        extraout_A0[0x1b] = 0;
        return;
      }
    }
    if ((bVar1 & 0x10) != 0) {
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      pbVar3 = (byte *)(extraout_A0[0x30] + 0x58);
      *pbVar3 = *pbVar3 & 0xdf;
    }
    extraout_A0[7] = uVar6 | 0x14;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
    *(undefined1 *)((int)extraout_A0 + 0x89) = 0;
    *extraout_A0 = 10;
    extraout_A0[0x46] = 2;
    bVar8 = false;
    rotina_25954();
    if (bVar8) {
      *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfffac400;
    }
    else {
      *(undefined4 *)(extraout_A0_00 + 0x4c) = 0xfff8c400;
    }
    *(undefined2 *)(extraout_A0_00 + 0x36) = 0;
    rotina_11F1E();
  }
  return;
}

/* 0x25954 rotina_25954 */
void rotina_25954(void)

{
  short sVar1;
  int unaff_A3;
  ushort *puVar2;
  
  if (*(short *)(unaff_A3 + 0xc) == 6) {
    sVar1 = 5;
    puVar2 = (ushort *)&UNK_0002597e;
    do {
      if ((*(ushort *)(unaff_A3 + 0xe) & 0xfffe) == *puVar2) {
        return;
      }
      sVar1 = sVar1 + -1;
      puVar2 = puVar2 + 1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x2598A rotina_2598A */
void rotina_2598A(void)

{
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined *puVar1;
  int iVar2;
  
  if ((*(byte *)(in_A0 + 0x2c) & 0x10) == 0) {
    if ((*(byte *)(in_A0 + 0x2c) & 0x20) == 0) {
      return;
    }
    in_A0[0x34] = 0x14;
    iVar2 = (int)(short)in_A0[0x2f];
    if (((*(ushort *)(iVar2 + 0xe) ^ in_A0[7]) & 1) == 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 10;
      *in_A0 = 0x1c;
      puVar1 = &UNK_00025b84;
    }
    else {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 8;
      *in_A0 = 0x1a;
      in_A0[0x35] = 0;
      puVar1 = &UNK_00025ae8;
    }
    *(undefined1 *)((int)in_A0 + 0x99) = 0;
    if ((ushort)in_A0[6] < 0xe) {
      in_A0[0x28] = ((*(short *)(puVar1 + (short)((in_A0[6] + (in_A0[7] & 1)) * 2)) +
                     *(short *)(iVar2 + 0x40)) - in_A0[0x20]) + in_A0[0x28];
      in_A0[0x2a] = ((*(short *)(iVar2 + 0x44) + 1) - in_A0[0x22]) + in_A0[0x2a];
    }
    else {
      in_A0[0x20] = *(short *)(puVar1 + (short)((in_A0[6] + (in_A0[7] & 1)) * 2)) +
                    *(short *)(iVar2 + 0x40);
      in_A0[0x22] = *(short *)(iVar2 + 0x44) + 1;
    }
    return;
  }
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfe;
  rotina_11F1E();
  extraout_A0[0x34] = 10;
  if ((extraout_A0[6] == 0xe) && (*(short *)((short)extraout_A0[0x30] + 0xc) == 0x16)) {
    extraout_A0[7] = extraout_A0[7] & 0xfffe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 6;
    *extraout_A0 = 0x32;
    return;
  }
  if (((*(ushort *)((short)extraout_A0[0x30] + 0xe) ^ extraout_A0[7]) & 1) == 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0xe;
    *extraout_A0 = 0xe;
  }
  else {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0xc;
    *extraout_A0 = 0xc;
  }
  if (extraout_A0[6] == 0x40) {
    extraout_A0[5] = 0x247a;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x80;
  }
  return;
}

/* 0x25C20 rotina_25C20 */
void rotina_25C20(void)

{
  short sVar1;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  int extraout_A0_02;
  short *extraout_A0_03;
  short *psVar2;
  int iVar3;
  bool bVar4;
  undefined1 uVar5;
  
  sVar1 = 5;
  psVar2 = (short *)&DAT_ffffe100;
  do {
    if ((((psVar2 != in_A0) && (bVar4 = false, psVar2[0x2e] == 0)) &&
        ((*(byte *)(psVar2 + 0x2c) & 0x80) != 0)) &&
       (((rotina_11B18(), in_A0 = extraout_A0, bVar4 &&
         (bVar4 = psVar2 < (short *)(int)extraout_A0[0x30],
         psVar2 != (short *)(int)extraout_A0[0x30])) &&
        ((fora_da_tela(), in_A0 = extraout_A0_00, !bVar4 &&
         (rotina_26146(), in_A0 = extraout_A0_01, !bVar4)))))) {
      if ((extraout_A0_01[0x20] <= (short)*(undefined4 *)(psVar2 + 0x14)) &&
         (-1 < (short)(extraout_A0_01[0x20] - (short)((uint)*(undefined4 *)(psVar2 + 0x14) >> 0x10))
         )) {
        if ((extraout_A0_01[3] <= (short)*(undefined4 *)(psVar2 + 0x16)) &&
           (-1 < (short)(extraout_A0_01[3] - (short)((uint)*(undefined4 *)(psVar2 + 0x16) >> 0x10)))
           ) {
          *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) & 0xfe;
          if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
            *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) | 1;
          }
          *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) | 4;
          *(byte *)(psVar2 + 0x2c) = *(byte *)(psVar2 + 0x2c) | 0x40;
          psVar2[0x1b] = 0x10;
          psVar2[0xb] = psVar2[0xb] + 8;
          *(undefined1 *)((int)psVar2 + 0x59) = 8;
          if (*extraout_A0_01 == 10) {
            extraout_A0_01[0xb] = extraout_A0_01[0xb] + 8;
            *(undefined1 *)((int)extraout_A0_01 + 0x59) = 8;
          }
          som_do_golpe_por_dano();
          psVar2[0x30] = *(short *)(extraout_A0_02 + 0x60);
          psVar2[0x2f] = 0;
          return;
        }
      }
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
    if (sVar1 == -1) {
      iVar3 = -0x1480;
      sVar1 = 0xc;
      uVar5 = 0;
      while ((((((*(byte *)(iVar3 + 0x5b) & 0x40) == 0 || ((*(byte *)(iVar3 + 0x58) & 0x80) == 0))
               || (rotina_11B18(), !(bool)uVar5)) ||
              ((uVar5 = *(ushort *)(iVar3 + 0x28) < (ushort)extraout_A0_03[0x15],
               extraout_A0_03[0x15] < (short)*(ushort *)(iVar3 + 0x28) ||
               (uVar5 = *(ushort *)(iVar3 + 0x2a) < (ushort)extraout_A0_03[0x14],
               (short)*(ushort *)(iVar3 + 0x2a) < extraout_A0_03[0x14])))) ||
             ((uVar5 = *(ushort *)(iVar3 + 0x2c) < (ushort)extraout_A0_03[0x17],
              extraout_A0_03[0x17] < (short)*(ushort *)(iVar3 + 0x2c) ||
              (uVar5 = *(ushort *)(iVar3 + 0x2e) < (ushort)extraout_A0_03[0x16],
              (short)*(ushort *)(iVar3 + 0x2e) < extraout_A0_03[0x16]))))) {
        iVar3 = iVar3 + 0x80;
        sVar1 = sVar1 + -1;
        if (sVar1 == -1) {
          return;
        }
      }
      *(byte *)(iVar3 + 0x5a) = *(byte *)(iVar3 + 0x5a) | 0x20;
      if (*extraout_A0_03 == 10) {
        extraout_A0_03[0xb] = extraout_A0_03[0xb] + 6;
        *(undefined1 *)((int)extraout_A0_03 + 0x59) = 6;
      }
      *(short *)(iVar3 + 0x60) = (short)extraout_A0_03;
      return;
    }
  } while( true );
}

/* 0x25D58 rotina_25D58 */
void rotina_25D58(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  undefined *puVar4;
  short *psVar5;
  bool bVar6;
  
  sVar3 = 1;
  if ((*(byte *)(in_A0 + 0x5b) & 2) == 0) {
    sVar3 = 7;
  }
  puVar4 = &DAT_ffffdf00;
  do {
    if ((((puVar4 != (undefined *)(int)*(short *)(in_A0 + 0x70)) &&
         (bVar6 = false, *(short *)(puVar4 + 0x5c) == 0)) && ((puVar4[0x58] & 0x80) != 0)) &&
       (((rotina_11B18(), in_A0 = extraout_A0, bVar6 &&
         (fora_da_tela(), in_A0 = extraout_A0_00, !bVar6)) &&
        ((rotina_26146(), in_A0 = extraout_A0_01, !bVar6 && (*(short *)(extraout_A0_01 + 0x20) != 0)
         ))))) {
      if ((-1 < (short)(*(short *)(puVar4 + 0x2a) - *(short *)(extraout_A0_01 + 0x20))) &&
         (*(short *)(puVar4 + 0x28) <= *(short *)(extraout_A0_01 + 0x22))) {
        if ((-1 < (short)(*(short *)(puVar4 + 0x2e) - *(short *)(extraout_A0_01 + 0x24))) &&
           (*(short *)(puVar4 + 0x2c) <= *(short *)(extraout_A0_01 + 0x26))) {
          puVar4[0x58] = puVar4[0x58] | 4;
          bVar2 = *(byte *)(extraout_A0_01 + 0x34);
          uVar1 = (ushort)bVar2;
          if (((DAT_00ff88ee == '\0') && (puVar4 < (undefined *)0xffffe001)) &&
             (*(ushort *)(extraout_A0_01 + 0x70) < 0xe001)) {
            bVar2 = bVar2 & 0xc0 | (bVar2 & 0x3f) >> 2;
            uVar1 = (ushort)bVar2;
            *(byte *)(extraout_A0_01 + 0x34) = bVar2;
          }
          uVar1 = ((uVar1 & 0x3f) >> 2) + 4;
          if (8 < uVar1) {
            uVar1 = 8;
          }
          *(short *)(extraout_A0_01 + 0x16) = uVar1 + *(short *)(extraout_A0_01 + 0x16);
          *(ushort *)(puVar4 + 0x16) = uVar1 + *(short *)(puVar4 + 0x16);
          *(char *)(extraout_A0_01 + 0x59) = (char)uVar1;
          puVar4[0x59] = (char)uVar1;
          puVar4[0x58] = puVar4[0x58] & 0xfe;
          if ((*(byte *)(extraout_A0_01 + 0xf) & 1) == 0) {
            puVar4[0x58] = puVar4[0x58] | 1;
          }
          *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
          puVar4[0x58] = puVar4[0x58] | 0x40;
          *(undefined2 *)(extraout_A0_01 + 0x62) = 0x703;
          puVar4[0x37] = *(undefined1 *)(extraout_A0_01 + 0x34);
          puVar4[0x36] = *(undefined1 *)(extraout_A0_01 + 0x34);
          *(ushort *)(puVar4 + 0x36) = *(ushort *)(puVar4 + 0x36) & 0xc03f;
          *(undefined2 *)(extraout_A0_01 + 100) = *(undefined2 *)(puVar4 + 0x40);
          *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
          *(undefined2 *)(puVar4 + 0x5e) = *(undefined2 *)(extraout_A0_01 + 0x70);
          som_da_arma_acertando();
          in_A0 = extraout_A0_02;
        }
      }
    }
    puVar4 = puVar4 + 0x100;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  if ((*(byte *)(in_A0 + 0x58) & 0x20) == 0) {
    psVar5 = (short *)0xffffeb80;
    sVar3 = 0xc;
    uVar1 = 0;
    do {
      if (((((psVar5 != (short *)(int)(short)in_A0) && (bVar6 = false, *psVar5 != 0)) &&
           (((*(byte *)(psVar5 + 0x2c) & 0x80) != 0 &&
            ((rotina_11B18(), in_A0 = extraout_A0_03, bVar6 &&
             (fora_da_tela(), in_A0 = extraout_A0_04, !bVar6)))))) &&
          ((rotina_26146(), in_A0 = extraout_A0_05, !bVar6 &&
           ((*(short *)(extraout_A0_05 + 0xc) != 0x34 || (psVar5[6] != 0x34)))))) &&
         (((psVar5[6] != 0x34 || (*psVar5 != 0x18)) &&
          ((((*(int *)(extraout_A0_05 + 0x20) != 0 && (*(int *)(extraout_A0_05 + 0x24) != 0)) &&
            (*(int *)(psVar5 + 0x14) != 0)) && (*(int *)(psVar5 + 0x16) != 0)))))) {
        if ((-1 < (short)(psVar5[0x15] - *(short *)(extraout_A0_05 + 0x20))) &&
           (psVar5[0x14] <= *(short *)(extraout_A0_05 + 0x22))) {
          if ((-1 < (short)(psVar5[0x17] - *(short *)(extraout_A0_05 + 0x24))) &&
             (psVar5[0x16] <= *(short *)(extraout_A0_05 + 0x26))) {
            uVar1 = ((*(byte *)(extraout_A0_05 + 0x34) & 0x3f) >> 2) + 4;
            if (8 < uVar1) {
              uVar1 = 8;
            }
            psVar5[0xb] = uVar1 + psVar5[0xb];
            *(char *)((int)psVar5 + 0x59) = (char)uVar1;
            bVar2 = *(byte *)(psVar5 + 0x2d) & 0x9f | 0x20;
            if ((ushort)psVar5[0x20] < *(ushort *)(extraout_A0_05 + 0x40)) {
              bVar2 = *(byte *)(psVar5 + 0x2d) & 0x9f | 0x60;
            }
            *(byte *)(psVar5 + 0x2d) = bVar2;
            *(byte *)(extraout_A0_05 + 0x58) = *(byte *)(extraout_A0_05 + 0x58) | 8;
            *(undefined1 *)((int)psVar5 + 0x37) = *(undefined1 *)(extraout_A0_05 + 0x34);
            *(undefined1 *)(psVar5 + 0x1b) = *(undefined1 *)(extraout_A0_05 + 0x34);
            psVar5[0x1b] = psVar5[0x1b] & 0xc03f;
            *(undefined2 *)(extraout_A0_05 + 0x62) = 0x303;
            *(short *)(extraout_A0_05 + 100) = psVar5[0x20];
            *(undefined2 *)(extraout_A0_05 + 0x66) = *(undefined2 *)(extraout_A0_05 + 0x24);
            *(short *)(extraout_A0_05 + 0x5e) = (short)psVar5;
            *(undefined2 *)(extraout_A0_05 + 0x60) = 0;
            psVar5[0x30] = (short)extraout_A0_05;
            psVar5[0x2f] = 0;
          }
        }
      }
      psVar5 = psVar5 + 0x40;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((char)uVar1 != '\0') {
      *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    }
  }
  return;
}

/* 0x25E88 som_da_arma_acertando */
void som_da_arma_acertando(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  int *piVar3;
  int *piVar4;
  
  sVar2 = *(short *)(in_A0 + 0xc);
  if ((sVar2 == 0x58) || (sVar2 == 0x5e)) {
    iVar1 = 0x1060034f;
  }
  else if (sVar2 == 0x5c) {
    iVar1 = 0xd00231;
  }
  else if ((sVar2 == 0x62) || (sVar2 == 100)) {
    iVar1 = 0x1060035e;
  }
  else {
    iVar1 = 0xd00221;
  }
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar1) {
      return;
    }
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  if ((ushort)iVar1 < 0x300) {
    sVar2 = 7;
    piVar3 = (int *)&DAT_fffff790;
    do {
      piVar4 = piVar3 + 1;
      if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
        piVar4[-1] = iVar1;
        return;
      }
      sVar2 = sVar2 + -1;
      piVar3 = piVar4;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x25F66 rotina_25F66 */
void rotina_25F66(void)

{
  byte bVar1;
  short sVar2;
  int extraout_A0;
  ushort *puVar3;
  bool bVar4;
  
  puVar3 = (ushort *)0xffffeb80;
  sVar2 = 0xc;
  do {
    if ((((*puVar3 != 0) && ((*(byte *)((int)puVar3 + 0x5b) & 0x10) == 0)) &&
        (((bVar4 = puVar3[6] < 0x126, puVar3[6] == 0x126 && (bVar4 = *puVar3 < 4, *puVar3 == 4)) ||
         ((puVar3[0x2c] & 0x8000) != 0)))) && ((rotina_11B18(), bVar4 && (rotina_26146(), !bVar4))))
    {
      *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0x9f;
      if ((-1 < (short)(puVar3[0x15] - *(short *)(extraout_A0 + 0x28))) &&
         ((short)puVar3[0x14] <= *(short *)(extraout_A0 + 0x2a))) {
        bVar1 = *(byte *)(extraout_A0 + 0x5a) | 0x20;
        if (puVar3[0x20] < *(ushort *)(extraout_A0 + 0x40)) {
          bVar1 = *(byte *)(extraout_A0 + 0x5a) | 0x60;
        }
        *(byte *)(extraout_A0 + 0x5a) = bVar1;
        return;
      }
    }
    puVar3 = puVar3 + 0x40;
    sVar2 = sVar2 + -1;
    if (sVar2 == -1) {
      return;
    }
  } while( true );
}

/* 0x25FFA colisao_agarrao */
void colisao_agarrao(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  short *psVar4;
  bool bVar5;
  
  if ((*(byte *)(in_A0 + 0x58) & 0x20) == 0) {
    psVar4 = (short *)0xffffeb80;
    sVar3 = 0xc;
    uVar1 = 0;
    do {
      if ((((((psVar4 != (short *)(int)(short)in_A0) && (bVar5 = false, *psVar4 != 0)) &&
            ((*(byte *)(psVar4 + 0x2c) & 0x80) != 0)) &&
           (((rotina_11B18(), in_A0 = extraout_A0, bVar5 &&
             (fora_da_tela(), in_A0 = extraout_A0_00, !bVar5)) &&
            ((rotina_26146(), in_A0 = extraout_A0_01, !bVar5 &&
             ((*(short *)(extraout_A0_01 + 0xc) != 0x34 || (psVar4[6] != 0x34)))))))) &&
          ((psVar4[6] != 0x34 || (*psVar4 != 0x18)))) &&
         ((((*(int *)(extraout_A0_01 + 0x20) != 0 && (*(int *)(extraout_A0_01 + 0x24) != 0)) &&
           (*(int *)(psVar4 + 0x14) != 0)) && (*(int *)(psVar4 + 0x16) != 0)))) {
        if ((-1 < (short)(psVar4[0x15] - *(short *)(extraout_A0_01 + 0x20))) &&
           (psVar4[0x14] <= *(short *)(extraout_A0_01 + 0x22))) {
          if ((-1 < (short)(psVar4[0x17] - *(short *)(extraout_A0_01 + 0x24))) &&
             (psVar4[0x16] <= *(short *)(extraout_A0_01 + 0x26))) {
            uVar1 = ((*(byte *)(extraout_A0_01 + 0x34) & 0x3f) >> 2) + 4;
            if (8 < uVar1) {
              uVar1 = 8;
            }
            psVar4[0xb] = uVar1 + psVar4[0xb];
            *(char *)((int)psVar4 + 0x59) = (char)uVar1;
            bVar2 = *(byte *)(psVar4 + 0x2d) & 0x9f | 0x20;
            if ((ushort)psVar4[0x20] < *(ushort *)(extraout_A0_01 + 0x40)) {
              bVar2 = *(byte *)(psVar4 + 0x2d) & 0x9f | 0x60;
            }
            *(byte *)(psVar4 + 0x2d) = bVar2;
            *(byte *)(extraout_A0_01 + 0x58) = *(byte *)(extraout_A0_01 + 0x58) | 8;
            *(undefined1 *)((int)psVar4 + 0x37) = *(undefined1 *)(extraout_A0_01 + 0x34);
            *(undefined1 *)(psVar4 + 0x1b) = *(undefined1 *)(extraout_A0_01 + 0x34);
            psVar4[0x1b] = psVar4[0x1b] & 0xc03f;
            *(undefined2 *)(extraout_A0_01 + 0x62) = 0x303;
            *(short *)(extraout_A0_01 + 100) = psVar4[0x20];
            *(undefined2 *)(extraout_A0_01 + 0x66) = *(undefined2 *)(extraout_A0_01 + 0x24);
            *(short *)(extraout_A0_01 + 0x5e) = (short)psVar4;
            *(undefined2 *)(extraout_A0_01 + 0x60) = 0;
            psVar4[0x30] = (short)extraout_A0_01;
            psVar4[0x2f] = 0;
          }
        }
      }
      psVar4 = psVar4 + 0x40;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    if ((char)uVar1 != '\0') {
      *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 2;
    }
  }
  return;
}

/* 0x26146 rotina_26146 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_26146(void)

{
  undefined4 in_D0;
  
  return in_D0;
}

/* 0x261DC som_do_golpe_por_dano */
undefined8 som_do_golpe_por_dano(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  
  som_poe_na_fila();
  return CONCAT44(in_D0,in_D1);
}

/* 0x26220 rotina_26220 */
void rotina_26220(void)

{
  int unaff_A3;
  
  if (*(short *)(unaff_A3 + 0xc) != 0x34) {
    return;
  }
  return;
}

/* 0x26234 rotina_26234 */
undefined8 rotina_26234(void)

{
  undefined4 in_D0;
  undefined4 in_D1;
  short sVar1;
  int extraout_A0;
  short *psVar2;
  undefined1 in_CF;
  
  rotina_26220();
  if (!(bool)in_CF) {
    sVar1 = 5;
    psVar2 = (short *)&UNK_00026264;
    while (*(short *)(extraout_A0 + 0xc) != *psVar2) {
      sVar1 = sVar1 + -1;
      psVar2 = psVar2 + 1;
      if (sVar1 == -1) {
        return CONCAT44(in_D0,in_D1);
      }
    }
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x26270 rotina_26270 */
void rotina_26270(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int extraout_A0;
  ushort *puVar4;
  undefined1 uVar5;
  
  uVar2 = 0;
  sVar3 = 1;
  uVar5 = 0;
  puVar4 = (ushort *)&DAT_ffffdf00;
  do {
    fora_da_tela();
    if (((!(bool)uVar5) && (rotina_26146(), !(bool)uVar5)) && (uVar5 = 0, *puVar4 < 0x58)) {
      uVar1 = *(ushort *)(extraout_A0 + 0x20);
      uVar5 = 0;
      if (uVar1 != 0) {
        uVar5 = puVar4[0x15] < uVar1;
        if ((-1 < (short)(puVar4[0x15] - uVar1)) &&
           (uVar5 = puVar4[0x14] < *(ushort *)(extraout_A0 + 0x22),
           (short)puVar4[0x14] <= (short)*(ushort *)(extraout_A0 + 0x22))) {
          uVar5 = puVar4[0x17] < *(ushort *)(extraout_A0 + 0x24);
          if ((-1 < (short)(puVar4[0x17] - *(ushort *)(extraout_A0 + 0x24))) &&
             (uVar5 = puVar4[0x16] < *(ushort *)(extraout_A0 + 0x26),
             (short)puVar4[0x16] <= (short)*(ushort *)(extraout_A0 + 0x26))) {
            uVar5 = 0xfffe < uVar2;
            uVar2 = uVar2 + 1;
          }
        }
      }
    }
    puVar4 = puVar4 + 0x80;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}
