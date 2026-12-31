/* IA: Bronz, Silver, Gold
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/31_ia_bronz_28.asm */

/* 0x2E6F4 obj_28_bronz */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_28_bronz(void)

{
  int iVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  ushort uVar6;
  short *in_A0;
  ushort *extraout_A0;
  ushort *puVar7;
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x2e702))();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar6;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar3 = extraout_A0[7] & 0xfffe;
  uVar6 = extraout_A0[7] & 0xfffe;
  if (uVar3 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar4 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar4, uVar4 != 0)) goto LAB_00002cca;
    uVar6 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar6;
    if (uVar6 == 0) goto LAB_00002ce2;
    puVar7 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar3;
    puVar7 = (ushort *)((int)*(short *)(iVar1 + (short)uVar3) + iVar1 + (short)uVar3);
    *(ushort **)(extraout_A0 + 9) = puVar7;
    extraout_A0[0xc] = *puVar7;
    extraout_A0[0xd] = 2;
  }
  uVar6 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar6;
  extraout_A0[0xb] = *(ushort *)((int)puVar7 + (int)(short)uVar6);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar7 + (short)uVar6 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar7 + (short)uVar6 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar5 = *(uint *)((int)puVar7 + (short)uVar6 + 2) & 0xfffffffe;
    bVar2 = *(char *)(uVar5 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar5 + 7)];
    uVar6 = (ushort)bVar2 << 4;
    extraout_A0[0x42] = (ushort)bVar2 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar6;
}

/* 0x2E76C ia28_entrada */
short ia28_entrada(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 *in_A0;
  undefined2 *puVar3;
  undefined *puVar4;
  
  in_A0[0x18] = 8;
  uVar1 = (ushort)*(byte *)((int)in_A0 + 0xdf);
  if (6 < *(byte *)((int)in_A0 + 0xdf)) {
    uVar1 = 6;
  }
  sVar2 = 0x1f;
  puVar3 = in_A0 + 0x70;
  puVar4 = &UNK_0002e824 + (short)(uVar1 << 5);
  do {
    *(undefined *)puVar3 = *puVar4;
    sVar2 = sVar2 + -1;
    puVar3 = (undefined2 *)((int)puVar3 + 1);
    puVar4 = puVar4 + 1;
  } while (sVar2 != -1);
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  sVar2 = in_A0[0x67];
  in_A0[0x67] = 0;
  if (sVar2 != 0) {
    if (sVar2 == 1) {
      *in_A0 = 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      return 0;
    }
    if (sVar2 == 2) {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x26;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x54;
      return 0;
    }
    sVar2 = sVar2 + -3;
    if (sVar2 == 0) {
      *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
      *in_A0 = 0x26;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      return 0;
    }
  }
  *in_A0 = 2;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  return sVar2;
}

/* 0x2E904 ia28_decide_e_mira */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia28_decide_e_mira(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  ushort uVar4;
  short sVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int in_A0;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  undefined2 *extraout_A0_22;
  undefined2 *extraout_A0_23;
  undefined2 *extraout_A0_24;
  undefined2 *extraout_A0_25;
  undefined2 *puVar8;
  undefined2 *extraout_A0_26;
  int extraout_A0_27;
  int unaff_A2;
  undefined1 uVar9;
  bool bVar10;
  
  *(undefined1 *)(in_A0 + 0x96) = 0;
  uVar9 = 0;
  rotina_2577C();
  rotina_2598A();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar9) {
    uVar4 = rotina_232AE();
    iVar7 = extraout_A0_15;
    if (uVar4 < 0x10) {
      rotina_23C02();
      alvo_mais_proximo();
      iVar7 = extraout_A0_16;
    }
                    /* WARNING: Could not recover jumptable at 0x0002e944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0002e946 + (short)(*(short *)(iVar7 + 0xce) * 2)) +
              (int)(&UNK_0002e946 + (short)(*(short *)(iVar7 + 0xce) * 2))))();
    return;
  }
  *(byte *)(extraout_A0_14 + 0xde) = *(byte *)(extraout_A0_14 + 0xde) & 0xfe;
  alvo_mais_proximo();
  if ((bool)uVar9) {
    if (*(short *)(extraout_A0_17 + 0xd0) != 1) {
      iVar7 = extraout_A0_17;
      if (*(short *)(extraout_A0_17 + 0xce) == 0) goto LAB_0002e9c4;
      if (*(short *)(extraout_A0_17 + 0xce) == 1) goto LAB_0002ea64;
    }
    sVar5 = *(short *)(extraout_A0_17 + 0x40) - _DAT_fffff710;
    *(ushort *)(extraout_A0_17 + 0xe) = *(ushort *)(extraout_A0_17 + 0xe) & 0xfffe;
    *(ushort *)(extraout_A0_17 + 0xe) = (ushort)(sVar5 < 0xa1) | *(ushort *)(extraout_A0_17 + 0xe);
    if (sVar5 < 0) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_00 + 0xd2) = 2;
      return;
    }
    if (0x140 < sVar5) {
      tatica_1_sem_rumo();
      *(undefined2 *)(extraout_A0_01 + 0xd2) = 6;
      return;
    }
    bVar6 = aleatorio_byte();
    puVar8 = extraout_A0;
    if (0x9f < bVar6) {
      extraout_A0[0x67] = 1;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_03 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_03 + 0xea) + (char)uVar2);
      uVar3 = aleatorio_ate();
      *(undefined2 *)(extraout_A0_04 + 0xd2) = uVar3;
      uVar2 = aleatorio_mais_menos();
      *(short *)(extraout_A0_05 + 0xd0) =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_05 + 0xe8) + (char)uVar2);
      iVar7 = extraout_A0_05;
      goto LAB_00023b12;
    }
  }
  else {
    rotina_232AE();
    *(undefined2 *)(extraout_A0_18 + 0xd0) = 2;
    uVar4 = aleatorio_ate();
    bVar10 = 0xff6f < uVar4;
    sVar5 = direcao_mantendo_distancia();
    iVar7 = extraout_A0_19;
    if ((bVar10) || (sVar5 < 0)) {
LAB_0002e9c4:
      *(ushort *)(iVar7 + 0xe) = *(ushort *)(iVar7 + 0xe) & 1;
      *(undefined2 *)(iVar7 + 0xe) = *(undefined2 *)(iVar7 + 0xe);
      *(undefined4 *)(iVar7 + 0x54) = 0;
      *(undefined4 *)(iVar7 + 0x50) = 0;
    }
    else {
      *(short *)(extraout_A0_19 + 0xd2) = sVar5;
      *(undefined2 *)(extraout_A0_19 + 0xd6) = 0xc;
LAB_0002ea64:
      unaff_D3w = 2;
      anda_na_direcao();
      iVar7 = extraout_A0_20;
    }
    sVar5 = *(short *)(iVar7 + 0xd0);
    bVar10 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    *(short *)(iVar7 + 0xd0) = sVar5;
    if (-1 < sVar5) {
      return;
    }
    uVar4 = alvo_vulneravel_mais_proximo();
    puVar8 = extraout_A0_26;
    if (!bVar10) {
      bVar10 = uVar4 < 0x110;
      if (uVar4 < 0x111) {
        fora_da_tela();
        if (bVar10) {
          *(ushort *)(extraout_A0_27 + 0xd0) = unaff_D2w;
          if (0x27 < unaff_D2w) {
            rotina_23C2C();
            return;
          }
          *(undefined2 *)(extraout_A0_27 + 0xce) = 4;
          uVar2 = aleatorio_mais_menos();
          *(short *)(extraout_A0_08 + 0xd6) =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)(extraout_A0_08 + 0xf6) + (char)uVar2);
          uVar3 = aleatorio_ate();
          *(undefined2 *)(extraout_A0_09 + 0xd4) = uVar3;
          uVar2 = aleatorio_mais_menos();
          *(short *)(extraout_A0_10 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)(extraout_A0_10 + 0xf4) + (char)uVar2);
          iVar7 = extraout_A0_10;
          goto LAB_00023b12;
        }
        if (unaff_D3w < 8) {
          if ((*(byte *)(unaff_A2 + 0x58) & 0x80) == 0) {
LAB_0002ebe8:
            sorteia_tatica();
            return;
          }
          if (unaff_D2w < 0x20) {
            bVar6 = aleatorio_mais_menos();
            if (bVar6 < *(byte *)((int)extraout_A0_24 + 0xff)) {
              extraout_A0_24[7] = extraout_A0_24[7] & 1;
              extraout_A0_24[7] = extraout_A0_24[7] | 0x48;
              *extraout_A0_24 = 0x20;
              return;
            }
            extraout_A0_24[0x67] = 5;
            uVar2 = aleatorio_mais_menos();
            *(short *)(extraout_A0_11 + 0xd6) =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_11 + 0xfa) + (char)uVar2);
            uVar2 = aleatorio_mais_menos();
            *(short *)(extraout_A0_12 + 0xd0) =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)(extraout_A0_12 + 0xf8) + (char)uVar2);
            iVar7 = extraout_A0_12;
            goto LAB_00023b12;
          }
          if (unaff_D2w < 0x48) {
            bVar6 = aleatorio_mais_menos();
            puVar8 = extraout_A0_23;
            if (bVar6 < *(byte *)((int)extraout_A0_23 + 0xfd)) {
              extraout_A0_23[7] = extraout_A0_23[7] & 1;
              extraout_A0_23[7] = extraout_A0_23[7] | 0x44;
              *extraout_A0_23 = 0x18;
              return;
            }
            goto code_r0x00023c2c;
          }
          if (unaff_D2w < 0x90) {
            bVar6 = aleatorio_mais_menos();
            if (bVar6 < *(byte *)(extraout_A0_25 + 0x7e)) {
              extraout_A0_25[7] = extraout_A0_25[7] & 1;
              extraout_A0_25[7] = extraout_A0_25[7] | 0x52;
              *extraout_A0_25 = 0x16;
              return;
            }
            direcao_circundando();
            goto LAB_0002ebe8;
          }
          if (0x11f < unaff_D2w) goto LAB_0002ea72;
        }
        else {
          if (0x18 < unaff_D3w) goto LAB_0002ebe8;
          if (unaff_D2w < 0x70) {
            tatica_3();
            return;
          }
          if (0xef < unaff_D2w) {
LAB_0002ea72:
            *(undefined2 *)(extraout_A0_27 + 0xce) = 0xe;
            *(undefined2 *)(extraout_A0_27 + 0xd6) = 8;
            uVar4 = extraout_D1w;
            if (unaff_D3w < 2) {
              uVar4 = (ushort)DAT_fffff608;
            }
            *(ushort *)(extraout_A0_27 + 0xd2) = (uVar4 & 2) * 2;
            sVar5 = aleatorio_ate();
            *(short *)(extraout_A0_21 + 0xd0) = sVar5 + 0x19;
            return;
          }
        }
        bVar6 = aleatorio_mais_menos();
        if (bVar6 < *(byte *)(extraout_A0_22 + 0x7e)) {
          extraout_A0_22[7] = extraout_A0_22[7] & 1;
          extraout_A0_22[7] = extraout_A0_22[7] | 0x52;
          *extraout_A0_22 = 0x16;
          return;
        }
        extraout_A0_22[0x67] = 3;
        uVar2 = aleatorio_mais_menos();
        *(short *)(extraout_A0_06 + 0xd0) =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_06 + 0xf1) + (char)uVar2
                            );
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        *(short *)(extraout_A0_07 + 0xd4) =
             (short)CONCAT31(uVar1,*(char *)(extraout_A0_07 + 0xef) + (char)uVar2);
        *(short *)(extraout_A0_07 + 0xd6) =
             (short)CONCAT31(uVar1,*(undefined1 *)(extraout_A0_07 + 0xf3));
        iVar7 = extraout_A0_07;
      }
      else {
code_r0x00023c2c:
        puVar8[0x67] = 6;
        puVar8[0x6b] = 0x18;
        puVar8[0x68] = 0x1e;
        sVar5 = aleatorio_ate();
        *(short *)(extraout_A0_13 + 0xd4) = sVar5 + -1;
        iVar7 = extraout_A0_13;
      }
      goto LAB_00023b12;
    }
  }
  puVar8[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  *(short *)(extraout_A0_02 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(extraout_A0_02 + 0xe6) + (char)uVar2);
  iVar7 = extraout_A0_02;
LAB_00023b12:
  if (*(short *)(iVar7 + 0xc) == 0x36) {
    *(short *)(iVar7 + 0xd6) = *(short *)(iVar7 + 0xae) + *(short *)(iVar7 + 0xd6);
  }
  return;
}

/* 0x2EC0C ia28_nada */
void ia28_nada(void)

{
  return;
}

/* 0x2EC0E ia28_coronhada */
void ia28_coronhada(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 2;
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2EC48 ia28_agarrado */
void ia28_agarrado(void)

{
  short sVar1;
  char cVar2;
  ushort uVar3;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int iVar4;
  short *psVar5;
  
  if (*(char *)(in_A0 + 0x4b) == '\0') {
    *(undefined1 *)(in_A0 + 0x4b) = *(undefined1 *)(in_A0 + 0x7f);
  }
  else {
    psVar5 = (short *)(int)(short)in_A0[0x30];
    if (((((*(byte *)((int)psVar5 + 0x89) & 1) == 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0)
         ) && (*psVar5 != 0x22)) &&
       (cVar2 = *(char *)(in_A0 + 0x4b) + -1, *(char *)(in_A0 + 0x4b) = cVar2, cVar2 == '\0')) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xcf;
      *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) & 0xdf;
      in_A0[0x1e] = 0;
      in_A0[0x22] = in_A0[0x22] + 2;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x48;
      *in_A0 = 0x20;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      return;
    }
  }
  rotina_11F1E();
  rotina_2577C();
  iVar4 = (int)(short)extraout_A0[0x30];
  uVar3 = *(ushort *)(iVar4 + 0xe);
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfd;
    *extraout_A0 = 0x10;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    sVar1 = *(short *)(iVar4 + 0xc);
    if ((sVar1 == 8) && ((uVar3 & 0xfffe) == 0x6a)) {
      uVar3 = 0x2a;
    }
    else if ((sVar1 == 10) && (*(ushort *)(iVar4 + 0xe) >> 1 != 0x34)) {
      uVar3 = 0x20;
    }
    else if (sVar1 == 0) {
      uVar3 = 0x2e;
    }
    else {
      uVar3 = 0x24;
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = uVar3 | extraout_A0[7];
    return;
  }
  if ((*(byte *)(iVar4 + 0x58) & 0x20) != 0) {
    return;
  }
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
  extraout_A0[0x1e] = 0;
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  return;
}

/* 0x2ECBE ia28_agarrado_por_tras */
void ia28_agarrado_por_tras(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  int iVar3;
  short *psVar4;
  
  if (*(char *)(in_A0 + 0x4b) == '\0') {
    *(undefined1 *)(in_A0 + 0x4b) = *(undefined1 *)(in_A0 + 0x7f);
  }
  else {
    psVar4 = (short *)(int)(short)in_A0[0x30];
    if (((((*(byte *)((int)psVar4 + 0x89) & 1) == 0) && ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0)
         ) && (*psVar4 != 0x22)) &&
       (cVar1 = *(char *)(in_A0 + 0x4b) + -1, *(char *)(in_A0 + 0x4b) = cVar1, cVar1 == '\0')) {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xcf;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0xdf;
      in_A0[0x1e] = 0;
      in_A0[0x22] = in_A0[0x22] + 2;
      in_A0[0x2e] = 0x14;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x46;
      *in_A0 = 0x1e;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      return;
    }
  }
  rotina_11F1E();
  rotina_2577C();
  iVar3 = (int)(short)extraout_A0[0x30];
  uVar2 = *(ushort *)(iVar3 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(iVar3 + 0x58) & 0x20) != 0) {
      return;
    }
    extraout_A0[0x67] = 0;
    extraout_A0[0x68] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
  if ((*(short *)(iVar3 + 0xc) == 10) && (uVar2 == 0x34)) {
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) | 2;
    *extraout_A0 = 0x10;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x24;
    return;
  }
  *extraout_A0 = 0x12;
  if ((*(short *)(iVar3 + 0xc) == 4) && (uVar2 == 0x25)) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x30;
    return;
  }
  uVar2 = *(ushort *)(&UNK_00024950 + *(short *)(iVar3 + 0xc));
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = uVar2 | extraout_A0[7];
  return;
}

/* 0x2ED3A ia28_revida_agarrado */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia28_revida_agarrado(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  short *psVar4;
  
  rotina_2577C();
  rotina_2598A();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    if ((*(byte *)(extraout_A0_00 + 0x58) & 2) != 0) {
      *(byte *)(extraout_A0_00 + 0x90) = *(byte *)(extraout_A0_00 + 0x90) | 1;
    }
    return;
  }
  bVar2 = *(byte *)(extraout_A0 + 0x48);
  *(byte *)(extraout_A0 + 0x48) = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    sVar3 = extraout_A0[0x2f];
    if (sVar3 == 0) {
      sVar3 = extraout_A0[0x30];
    }
    psVar4 = (short *)(int)sVar3;
    if ((((*psVar4 != 10) && (*psVar4 != 6)) && ((*(byte *)(psVar4 + 0x2c) & 0x80) != 0)) &&
       ((*(byte *)(psVar4 + 0x2c) & 0x10) == 0)) {
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0xfe;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) | 1;
      }
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x20;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) | 0x10;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      *(byte *)(psVar4 + 0x2c) = *(byte *)(psVar4 + 0x2c) & 0x7f;
      *(byte *)((int)psVar4 + 0x6f) = *(byte *)((int)psVar4 + 0x6f) | 0x80;
      extraout_A0[0x2f] = sVar3;
      extraout_A0[0x30] = 0;
      psVar4[0x30] = (short)extraout_A0;
      psVar4[0x2f] = 0;
      psVar4[7] = psVar4[7] & 1;
      psVar4[7] = psVar4[7] | 0xc;
      *psVar4 = 0xc;
      if ((short)(extraout_A0[0x20] - _DAT_fffff710) < 0x39) {
        *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) & 0xfe;
        psVar4[0x20] = psVar4[0x20] + -0x18;
      }
      else if (0x107 < (short)(extraout_A0[0x20] - _DAT_fffff710)) {
        *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) | 1;
        psVar4[0x20] = psVar4[0x20] + 0x18;
      }
      uVar1 = extraout_A0[7];
      psVar4[7] = psVar4[7] & 0xfffe;
      psVar4[7] = uVar1 & 1 ^ 1 | psVar4[7];
      extraout_A0[0x68] = 0xe;
      extraout_A0[0x67] = 0;
      rotina_2598A();
      return;
    }
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7];
  *extraout_A0 = 2;
  extraout_A0[0x67] = 0;
  extraout_A0[0x68] = 0;
  return;
}

/* 0x2EE76 ia28_agarra_b */
void ia28_agarra_b(void)

{
  byte bVar1;
  undefined2 *in_A0;
  int iVar2;
  
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x4c;
  in_A0[0x68] = in_A0[0x68] + -1;
  iVar2 = (int)(short)in_A0[0x2f];
  bVar1 = *(byte *)(in_A0 + 0x2c);
  *(byte *)(in_A0 + 0x2c) = bVar1 & 0xdf;
  if (((bVar1 & 0x20) != 0) &&
     (bVar1 = *(byte *)(iVar2 + 0x58), *(byte *)(iVar2 + 0x58) = bVar1 & 0xef, (bVar1 & 0x10) != 0))
  {
    *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) | 1;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
    *(byte *)(iVar2 + 0x6f) = *(byte *)(iVar2 + 0x6f) | 0x80;
    *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0x7f;
    *in_A0 = 0x24;
    return;
  }
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x2EEBE ia28_arremessa */
void ia28_arremessa(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    return;
  }
  in_A0[0x2e] = 0x1e;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  in_A0[7] = in_A0[7] ^ 1;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x67] = 0;
  in_A0[0x68] = 0;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x2EF0E ia28_atira */
void ia28_atira(void)

{
  byte bVar1;
  undefined2 *extraout_A0;
  undefined2 *puVar2;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *unaff_A2;
  bool bVar3;
  
  rotina_2577C();
  rotina_2598A();
  puVar2 = extraout_A0;
  if ((extraout_A0[0xb] == 1) &&
     ((bVar3 = (ushort)extraout_A0[0xc] < 5, extraout_A0[0xc] == 5 ||
      (bVar3 = (ushort)extraout_A0[0xc] < 3, extraout_A0[0xc] == 3)))) {
    aloca_efeito();
    puVar2 = extraout_A0_00;
    if (!bVar3) {
      som_poe_na_fila();
      unaff_A2[6] = 0x12a;
      *(undefined1 *)((int)unaff_A2 + 0x1f) = 0;
      *unaff_A2 = 2;
      unaff_A2[7] = 0;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x14;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x77;
      *(byte *)(unaff_A2 + 0x2c) = *(byte *)(unaff_A2 + 0x2c) | 0x80;
      *(byte *)((int)unaff_A2 + 0x5b) = *(byte *)((int)unaff_A2 + 0x5b) | 0x10;
      unaff_A2[5] = *(undefined2 *)(extraout_A0_01 + 10);
      unaff_A2[8] = 0xffff;
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0_01 + 0x40);
      *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0_01 + 0x44);
      unaff_A2[0x18] = 5;
      *(undefined4 *)(unaff_A2 + 0x24) = 0xfffb0000;
      bVar1 = *(byte *)(extraout_A0_01 + 0xf);
      if ((bVar1 & 1) != 0) {
        *(int *)(unaff_A2 + 0x24) = -*(int *)(unaff_A2 + 0x24);
      }
      *(byte *)((int)unaff_A2 + 0xf) = bVar1 & 1 | *(byte *)((int)unaff_A2 + 0xf);
      *(undefined2 **)(extraout_A0_01 + 0xa2) = unaff_A2;
      return;
    }
  }
  if ((*(byte *)(puVar2 + 0xf) & 1) == 0) {
    colisao_golpe_b();
    return;
  }
  puVar2[7] = puVar2[7] & 1;
  puVar2[7] = puVar2[7];
  *puVar2 = 2;
  puVar2[0x67] = 0;
  puVar2[0x68] = 0;
  return;
}
