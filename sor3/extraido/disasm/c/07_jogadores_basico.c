/* Jogadores: despacho, andar, correr, pular, combos, agarrar
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/07_jogadores_basico.asm */

/* 0x08B08 laco_do_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void laco_do_jogador(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  byte bVar4;
  char cVar5;
  short sVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  short *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar10;
  
  if ((_DAT_fffffb02 == 4) && (*in_A0 == 0x52)) {
    in_A0[0x58] = in_A0[0x58] & 0x8080;
    in_A0[0x59] = 0;
    *(undefined1 *)(in_A0 + 0x4d) = 0;
    in_A0[0x53] = 0;
  }
  if (9 < (ushort)in_A0[0x45]) {
    in_A0[0x45] = 9;
  }
  if (DAT_fffff50e != '\0') {
    *(undefined1 *)(in_A0 + 0x2c) = 0;
  }
  rotina_08AB0();
  if (DAT_fffff508 != '\0') {
    *(undefined1 *)(extraout_A0 + 0xb5) = 0;
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 0xae;
  }
  rotina_08A4C();
  rotina_0FFAE();
  rotina_0F1DA();
  rotina_0EEBA();
  rotina_0F24A();
  if ((_DAT_fffffb02 == 0x10003) && (*(ushort *)(extraout_A0_00 + 0x44) < 0xc4)) {
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0xf7;
    *(undefined1 *)(extraout_A0_00 + 0x58) = 0;
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) & 0x7e;
    *(undefined1 *)(extraout_A0_00 + 0x9b) = 0;
  }
  if (*(short *)(extraout_A0_00 + 0x5c) != 0) {
    *(short *)(extraout_A0_00 + 0x5c) = *(short *)(extraout_A0_00 + 0x5c) + -1;
  }
  rotina_1049C();
  if (((*extraout_A0_01 & 0xfffe) != 0) &&
     (psVar1 = (short *)((int)(&tabelas_de_estados_dos_jogadores + (short)(extraout_A0_01[6] & 0xfe)
                              ) + (int)(short)(*extraout_A0_01 & 0xfffe) +
                                  *(short *)(&tabelas_de_estados_dos_jogadores +
                                            (short)(extraout_A0_01[6] & 0xfe)) + -2),
     (*(code *)((int)*psVar1 + (int)psVar1))(), DAT_fffff508 != '\0')) {
    *(undefined4 *)(extraout_A0_02 + 0x50) = 0;
  }
  rotina_0DD46();
  avanca_animacao();
  if ((*(byte *)(extraout_A0_03 + 0x5b) & 1) == 0) {
    return;
  }
  iVar10 = (int)*(short *)(extraout_A0_03 + 0x70);
  psVar1 = (short *)((int)(&UNK_000125c0 + *(short *)(extraout_A0_03 + 0xc)) +
                    (int)(short)(*(ushort *)(extraout_A0_03 + 0xe) & 0xfffe) +
                    (int)*(short *)(&UNK_000125c0 + *(short *)(extraout_A0_03 + 0xc)));
  sVar3 = *psVar1;
  if (sVar3 != 0) {
    sVar6 = *(short *)(extraout_A0_03 + 0x18) << 2;
    bVar4 = *(byte *)((int)psVar1 + (int)sVar6 + sVar3 + -2);
    if (-1 < (char)bVar4) {
      cVar5 = *(char *)((int)psVar1 + (int)sVar6 + sVar3 + -3);
      uVar7 = (ushort)bVar4 * 2;
      uVar8 = (uint)(ushort)(short)*(char *)((int)psVar1 + (int)sVar6 + sVar3 + -4);
      iVar9 = uVar8 * 0x10000;
      if ((*(byte *)(extraout_A0_03 + 0xf) & 1) != 0) {
        iVar9 = uVar8 * -0x10000;
        uVar7 = uVar7 | 1;
      }
      *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0_03 + 0x40);
      *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0_03 + 0x44);
      iVar2 = *(int *)(extraout_A0_03 + 0x3c);
      *(int *)(iVar10 + 0x38) = *(int *)(extraout_A0_03 + 0x38) + iVar9;
      *(uint *)(iVar10 + 0x3c) = iVar2 + (uint)(ushort)(short)cVar5 * 0x10000;
      if ((uVar7 & 0x10) == 0) {
        *(short *)(iVar10 + 0x44) = *(short *)(iVar10 + 0x44) + 1;
      }
      *(ushort *)(iVar10 + 0xe) = uVar7 & 0xffef;
      *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) | 0x10;
      return;
    }
  }
  *(undefined4 *)(iVar10 + 0x40) = *(undefined4 *)(extraout_A0_03 + 0x40);
  *(undefined4 *)(iVar10 + 0x44) = *(undefined4 *)(extraout_A0_03 + 0x44);
  *(undefined2 *)(iVar10 + 0x3c) = 0xfff0;
  *(byte *)(iVar10 + 0x1e) = *(byte *)(iVar10 + 0x1e) & 0xef;
  return;
}

/* 0x08F32 entrada_em_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint entrada_em_cena(void)

{
  byte bVar1;
  char cVar2;
  uint in_D0;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint unaff_D7;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  short *extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int iVar8;
  short *extraout_A0_05;
  short *extraout_A0_06;
  short *extraout_A0_07;
  short *extraout_A0_08;
  short *extraout_A0_09;
  short *extraout_A0_10;
  short *psVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  undefined2 *puVar13;
  short *psVar14;
  bool bVar15;
  
  if (DAT_fffff50e != '\0') {
    rotina_11F1E();
    *extraout_A0 = 0x4a;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    sVar7 = *(short *)(&UNK_00008f7c + (short)(_DAT_fffffb04 * 2));
    uVar6 = _DAT_fffffb02 * 4;
    extraout_A0[7] = *(ushort *)(&UNK_00008f7c + (int)(short)uVar6 + (int)sVar7) | extraout_A0[7];
    extraout_A0[0x46] = *(undefined2 *)(&UNK_00008f7e + (int)(short)uVar6 + (int)sVar7);
    return (uint)uVar6;
  }
  if (((((*(byte *)(in_A0 + 0x73) & 1) != 0) || ((*(byte *)(in_A0 + 0x7e) & 0x40) != 0)) ||
      ((*(byte *)(in_A0 + 0x7e) & 0x10) != 0)) ||
     (((*(byte *)(in_A0 + 0x7e) & 4) != 0 ||
      (bVar1 = *(byte *)(in_A0 + 0x7e), *(byte *)(in_A0 + 0x7e) = bVar1 & 0xfe, (bVar1 & 1) != 0))))
  {
    *in_A0 = 0x52;
    bVar1 = *(byte *)((int)in_A0 + 0x5b);
    *(byte *)((int)in_A0 + 0x5b) = bVar1 & 0xfe;
    if ((bVar1 & 1) != 0) {
      puVar13 = (undefined2 *)(int)(short)in_A0[0x38];
      *(byte *)(puVar13 + 0xf) = *(byte *)(puVar13 + 0xf) | 0x10;
      *(byte *)((int)puVar13 + 0x5b) = *(byte *)((int)puVar13 + 0x5b) & 0xfe;
      *puVar13 = 6;
      *(undefined4 *)(puVar13 + 0x26) = 0xfffd0000;
      puVar13[7] = 0x10;
      *(undefined4 *)(puVar13 + 0x24) = 0x10000;
      if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar13 + 0x24) = -*(int *)(puVar13 + 0x24);
        *(byte *)((int)puVar13 + 0xf) = *(byte *)((int)puVar13 + 0xf) | 1;
      }
      return in_D0;
    }
    return in_D0;
  }
  if (((short)in_A0[6] < 3) || ((in_A0[6] == 0xc && ((*(byte *)((int)in_A0 + 0x5b) & 1) != 0)))) {
    rotina_11F1E();
    in_A0 = extraout_A0_00;
  }
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0x7f;
  rotina_09E28();
  rotina_2577C();
  rotina_2598A();
  if ((*(char *)(extraout_A0_01 + 0x9e) != '\0') &&
     (cVar2 = *(char *)(extraout_A0_01 + 0x9e) + -1, *(char *)(extraout_A0_01 + 0x9e) = cVar2,
     cVar2 == '\0')) {
    *(undefined2 *)(extraout_A0_01 + 0x9c) = 0;
  }
  rotina_0C8E0();
  if (0x3000 < ((ushort)unaff_D7 & 0x3030)) {
    *(byte *)(extraout_A0_02 + 0x5a) = *(byte *)(extraout_A0_02 + 0x5a) & 0xfd;
    *(undefined1 *)((int)extraout_A0_02 + 0x9b) = 0;
    psVar14 = extraout_A0_02;
    if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
      bVar15 = false;
      uVar4 = rotina_11944();
      psVar14 = extraout_A0_05;
      if (bVar15) goto LAB_000096c0;
      if (extraout_A0_05[6] != 4) {
        *extraout_A0_05 = 0x2e;
        extraout_A0_05[7] = extraout_A0_05[7] & 1;
        extraout_A0_05[7] = extraout_A0_05[7] | 0x92;
        uVar4 = 0x4a0;
        goto code_r0x00004184;
      }
    }
    psVar14[7] = psVar14[7] & 1;
    psVar14[7] = psVar14[7] | 100;
    *psVar14 = 0x14;
    *(undefined1 *)(psVar14 + 0x4f) = 0x10;
    psVar14[0x4e] = 6;
    *(byte *)((int)psVar14 + 0x6f) = *(byte *)((int)psVar14 + 0x6f) & 0xfb;
    psVar14[0x26] = -4;
    psVar14[0x27] = -0x4000;
    uVar4 = CONCAT31(3,(&UNK_00009538)[(short)((ushort)psVar14[6] >> 1)]);
    if ((&UNK_00009538)[(short)((ushort)psVar14[6] >> 1)] != '\0') {
      uVar4 = som_poe_na_fila();
    }
    return uVar4;
  }
  if (*(char *)((int)extraout_A0_02 + 0x9b) != '\0') {
    *(byte *)(extraout_A0_02 + 0x5a) = *(byte *)(extraout_A0_02 + 0x5a) & 0xfd;
    *(undefined1 *)((int)extraout_A0_02 + 0x9b) = 0;
    extraout_A0_02[0x4e] = 0;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x58;
    *extraout_A0_02 = 0x14;
    uVar4 = 0x4a0;
    goto code_r0x00004184;
  }
  if ((unaff_D7 & 0x20) != 0) {
    extraout_A0_02[0x24] = 0;
    extraout_A0_02[0x25] = 0;
    extraout_A0_02[0x53] = 0;
    *(undefined1 *)((int)extraout_A0_02 + 0xf7) = 0;
    bVar1 = *(byte *)((int)extraout_A0_02 + 0x6f);
    *(byte *)((int)extraout_A0_02 + 0x6f) = bVar1 & 0xef;
    if ((bVar1 & 0x10) != 0) {
      uVar6 = extraout_A0_02[0x7c] - extraout_A0_02[0x20];
      if ((int)((uint)uVar6 << 0x10) < 0) {
        uVar6 = -uVar6;
      }
      if (0xf < uVar6) {
        *(undefined1 *)((int)extraout_A0_02 + 0xf7) = 0xff;
        sVar7 = 2;
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          sVar7 = -2;
        }
        extraout_A0_02[0x24] = sVar7;
      }
    }
    *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfb;
    extraout_A0_02[0x34] = 4;
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 4;
    *extraout_A0_02 = 0x18;
    *(undefined4 *)(extraout_A0_02 + 0x26) =
         *(undefined4 *)(&UNK_00009780 + (short)(extraout_A0_02[6] * 2));
    if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
      *(int *)(extraout_A0_02 + 0x26) =
           *(int *)(&UNK_00009764 + (short)((extraout_A0_02[0x3a] + -0x58) * 2)) +
           *(int *)(extraout_A0_02 + 0x26);
    }
    uVar4 = 0x341;
    goto code_r0x00004184;
  }
  if ((*(byte *)((int)extraout_A0_02 + 0x6f) & 0x10) != 0) {
    if (((*(byte *)(extraout_A0_02 + 0x4c) & 1) != 0) ||
       ((*(byte *)(extraout_A0_02 + 0x4c) & 2) != 0)) {
      if (extraout_A0_02[6] < 3) {
        extraout_A0_02[0x26] = -5;
        extraout_A0_02[0x27] = 0;
        *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xf9;
        if ((*(byte *)(extraout_A0_02 + 0x4c) & 2) != 0) {
          *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 2;
        }
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x3a;
        *extraout_A0_02 = 0x42;
        return unaff_D7 & 0x3030;
      }
      uVar4 = (uint)_UNK_0000945c * 0x100;
      uVar6 = 0x3a;
      if ((*(byte *)(extraout_A0_02 + 0x4c) & 1) != 0) {
        uVar4 = (uint)_UNK_0000945c * -0x100;
        uVar6 = 0x3c;
      }
      *(uint *)(extraout_A0_02 + 0x26) = uVar4;
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = uVar6 | extraout_A0_02[7];
      *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xfb;
      *extraout_A0_02 = 0x42;
      return uVar4;
    }
    if ((unaff_D7 & 0x10) == 0) {
      uVar4 = (uint)*(ushort *)(&UNK_0000946a + extraout_A0_02[6]) * 0x200;
      if ((unaff_D7 & 0x800) == 0) {
        if ((unaff_D7 & 0x400) == 0) {
          extraout_A0_02[0x53] = 0;
          *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef;
        }
        else {
          *(uint *)(extraout_A0_02 + 0x28) =
               *(int *)(extraout_A0_02 + 0x28) +
               (uint)*(ushort *)(&UNK_0000946a + extraout_A0_02[6]) * -0x200;
          extraout_A0_02[0x53] = 2;
          if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) != 0) {
            extraout_A0_02[0x53] = 0;
            *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef;
          }
          extraout_A0_02[7] = 0x36;
        }
      }
      else {
        *(uint *)(extraout_A0_02 + 0x28) = uVar4 + *(int *)(extraout_A0_02 + 0x28);
        extraout_A0_02[0x53] = 2;
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          extraout_A0_02[0x53] = 0;
          *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) & 0xef;
        }
        extraout_A0_02[7] = 0x37;
      }
      goto rotina_25500;
    }
    if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
      sVar7 = *(short *)(*(short *)(extraout_A0_02[0x38] + 0xc) + 0x91e6);
      uVar6 = *(ushort *)
               (&golpes_de_avanco_com_arma + (int)sVar7 + (int)(short)(extraout_A0_02[6] * 0xc));
      if (uVar6 != 0) {
        *(undefined1 *)(extraout_A0_02 + 0x65) = 0;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = uVar6 | extraout_A0_02[7];
        *extraout_A0_02 =
             *(short *)(&UNK_0000924e + (int)sVar7 + (int)(short)(extraout_A0_02[6] * 0xc));
        if (extraout_A0_02[6] == 8) {
          sVar7 = 4;
          if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
            sVar7 = -4;
          }
          extraout_A0_02[0x24] = sVar7;
          extraout_A0_02[0x25] = 0;
          extraout_A0_02[0x26] = -4;
          extraout_A0_02[0x27] = 0;
        }
        if (extraout_A0_02[6] == 10) {
          sVar7 = -0x2c;
          if (*extraout_A0_02 == 0x3c) {
            sVar7 = 0x30;
            if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
              sVar7 = -0x30;
            }
            extraout_A0_02[0x28] = sVar7 + extraout_A0_02[0x28];
            sVar7 = 6;
          }
          extraout_A0_02[0x1e] = sVar7;
          sVar7 = 8;
          if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
            sVar7 = -8;
          }
          extraout_A0_02[0x28] = sVar7 + extraout_A0_02[0x28];
        }
        uVar4 = som_poe_na_fila();
        iVar8 = extraout_A0_03;
        goto LAB_00009352;
      }
    }
    if (extraout_A0_02[6] != 0xc) {
      cVar2 = *(char *)((int)extraout_A0_02 + 0xe9);
      if (cVar2 == '\x01') {
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x8a;
        *extraout_A0_02 = 0x28;
        extraout_A0_02[0x26] = -4;
        *(undefined **)(extraout_A0_02 + 0x24) = &UNK_00050000;
        extraout_A0_02[0x4e] = 0;
        *(undefined1 *)(extraout_A0_02 + 0x4f) = 0x10;
        *(undefined1 *)((int)extraout_A0_02 + 0x9f) = 0;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cb86)[(short)((ushort)extraout_A0_02[6] >> 1)]);
        goto code_r0x00004184;
      }
      if (cVar2 == '\x02') {
        extraout_A0_02[0x34] = 0;
        if (extraout_A0_02[6] == 10) {
          extraout_A0_02[0x1e] = -0x10;
        }
        extraout_A0_02[0x61] = 0;
        extraout_A0_02[0x26] = -4;
        extraout_A0_02[0x27] = 0;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x8c;
        *extraout_A0_02 = 0x40;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cbd8)[(short)((ushort)extraout_A0_02[6] >> 1)]);
        goto code_r0x00004184;
      }
      if (cVar2 == '\x03') {
        extraout_A0_02[0x34] = 0;
        if (extraout_A0_02[6] == 10) {
          extraout_A0_02[0x1e] = -0x10;
        }
        extraout_A0_02[0x61] = 0;
        extraout_A0_02[0x26] = -4;
        extraout_A0_02[0x27] = 0;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x8e;
        *extraout_A0_02 = 0x38;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cc2a)[(short)((ushort)extraout_A0_02[6] >> 1)]);
        goto code_r0x00004184;
      }
    }
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x62;
    *extraout_A0_02 = 0x28;
    extraout_A0_02[0x26] = -4;
    *(undefined **)(extraout_A0_02 + 0x24) = &UNK_00050000;
    uVar4 = som_poe_na_fila();
    iVar8 = extraout_A0_04;
LAB_00009352:
    *(undefined2 *)(iVar8 + 0x9c) = 0;
    *(undefined1 *)(iVar8 + 0x9e) = 0x10;
    *(undefined1 *)(iVar8 + 0x9f) = 0;
    return uVar4;
  }
  if ((unaff_D7 & 0x10) == 0) {
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7];
    if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x38;
    }
    uVar3 = (uint)*(ushort *)(&UNK_0000914c + extraout_A0_02[6]);
    uVar4 = uVar3 * 0x100;
    if ((unaff_D7 & 0x800) != 0) {
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      *(uint *)(extraout_A0_02 + 0x28) = uVar4 + *(int *)(extraout_A0_02 + 0x28);
      extraout_A0_02[7] = 3;
    }
    if ((unaff_D7 & 0x400) != 0) {
      extraout_A0_02[7] = extraout_A0_02[7] & 0xfffe;
      *(uint *)(extraout_A0_02 + 0x28) = *(int *)(extraout_A0_02 + 0x28) + uVar3 * -0x100;
      extraout_A0_02[7] = 2;
    }
    if ((unaff_D7 & 0x200) == 0) {
      if ((unaff_D7 & 0x100) != 0) {
        *(uint *)(extraout_A0_02 + 0x2a) = *(int *)(extraout_A0_02 + 0x2a) + uVar3 * -0x80;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 2;
      }
    }
    else {
      *(uint *)(extraout_A0_02 + 0x2a) = uVar3 * 0x80 + *(int *)(extraout_A0_02 + 0x2a);
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 2;
    }
rotina_25500:
    if (((*extraout_A0_02 == 2) && (*(int *)(extraout_A0_02 + 0x28) == 0)) &&
       (*(int *)(extraout_A0_02 + 0x2a) == 0)) {
      return uVar4;
    }
    psVar14 = (short *)&DAT_ffffdf00;
    sVar7 = 7;
    psVar9 = extraout_A0_02;
    do {
      if (((((psVar14 != psVar9) && (psVar14[6] != 0x14)) &&
           ((psVar14[6] != 0x34 &&
            ((psVar14[0x2e] == 0 && ((*(byte *)(psVar14 + 0x2c) & 0x80) != 0)))))) &&
          ((*(byte *)(psVar14 + 0x2c) & 0x10) == 0)) &&
         (((((*(byte *)(psVar14 + 0x2c) & 0x20) == 0 && (bVar15 = false, psVar14[0x1e] == 0)) &&
           (uVar4 = rotina_11B18(), psVar9 = extraout_A0_08, bVar15)) &&
          ((uVar4 = fora_da_tela(), psVar9 = extraout_A0_09, !bVar15 &&
           (uVar4 = rotina_26146(), psVar9 = extraout_A0_10, !bVar15)))))) {
        uVar3 = *(uint *)(psVar14 + 0x14);
        uVar4 = uVar3;
        if (extraout_A0_10[0x20] <= (short)uVar3) {
          uVar4 = uVar3 >> 0x10;
          if (-1 < (short)(extraout_A0_10[0x20] - (short)(uVar3 >> 0x10))) {
            *(byte *)(psVar14 + 0x2c) = *(byte *)(psVar14 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_10 + 0xf) & 1) == 0) {
              *(byte *)(psVar14 + 0x2c) = *(byte *)(psVar14 + 0x2c) | 1;
            }
            *(byte *)(extraout_A0_10 + 0x2c) = *(byte *)(extraout_A0_10 + 0x2c) | 0x20;
            *(byte *)(psVar14 + 0x2c) = *(byte *)(psVar14 + 0x2c) | 0x10;
            extraout_A0_10[0x2f] = (short)psVar14;
            extraout_A0_10[0x30] = 0;
            psVar14[0x30] = (short)extraout_A0_10;
            psVar14[0x2f] = 0;
            return uVar4;
          }
        }
      }
      psVar14 = psVar14 + 0x80;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    return uVar4;
  }
  *(byte *)(extraout_A0_02 + 0x5a) = *(byte *)(extraout_A0_02 + 0x5a) | 2;
  *(undefined1 *)(extraout_A0_02 + 0x4d) = 0;
  if ((*(byte *)((int)extraout_A0_02 + 0x5b) & 1) != 0) {
    bVar15 = false;
    uVar4 = rotina_11944();
    psVar14 = extraout_A0_07;
    if (bVar15) goto LAB_000096c0;
    if (extraout_A0_07[0x3a] != 0x60) {
      if (extraout_A0_07[6] == 4) goto LAB_00009562;
      if ((extraout_A0_07[6] != 6) ||
         ((extraout_A0_07[0x3a] != 0x58 && (extraout_A0_07[0x3a] != 0x5e)))) {
        *(undefined1 *)(extraout_A0_07 + 0x65) = 0;
        *extraout_A0_07 = 0x32;
        sVar7 = (extraout_A0_07[0x3a] + -0x58) * 2;
        uVar6 = *(ushort *)(&UNK_000096a4 + sVar7);
        extraout_A0_07[7] = extraout_A0_07[7] & 1;
        extraout_A0_07[7] = uVar6 | extraout_A0_07[7];
        uVar4 = (uint)*(ushort *)(&UNK_000096a6 + sVar7);
        goto code_r0x00004184;
      }
    }
    *extraout_A0_07 = 0x2e;
    extraout_A0_07[7] = extraout_A0_07[7] & 1;
    extraout_A0_07[7] = extraout_A0_07[7] | 0x92;
    uVar4 = 0x4a0;
    goto code_r0x00004184;
  }
  bVar15 = false;
  uVar4 = rotina_11944();
  psVar14 = extraout_A0_06;
  if (bVar15) {
LAB_000096c0:
    *(byte *)(psVar14 + 0x2c) = *(byte *)(psVar14 + 0x2c) & 0x7f;
    psVar14[7] = psVar14[7] & 1;
    psVar14[7] = psVar14[7] | 0x1c;
    *psVar14 = 0x2c;
    return uVar4;
  }
LAB_00009562:
  if (psVar14[6] == 6) {
    if (DAT_ffffff20 == '\0') {
      if (DAT_ffffff1d == '\0') goto LAB_000095c4;
      sVar7 = 0xa0;
      goto LAB_000095fc;
    }
    puVar12 = &UNK_00009588;
    bVar15 = true;
LAB_000095ca:
    uVar6 = psVar14[0x4e];
    uVar5 = 6;
    if (psVar14[6] == 4) {
      uVar5 = 4;
    }
    if (uVar5 < uVar6) {
      uVar6 = 0;
      psVar14[0x4e] = 0;
    }
    sVar7 = *(short *)(puVar12 + (short)uVar6);
    if (((!bVar15) && (uVar6 == 6)) && (0xf < *(byte *)(psVar14 + 0x4f))) {
      sVar7 = sVar7 + 2;
    }
  }
  else if (psVar14[6] == 4) {
    if (DAT_ffffff1e == '\0') {
LAB_000095c4:
      puVar12 = &UNK_00009626;
      bVar15 = false;
      goto LAB_000095ca;
    }
    sVar7 = 0xa0;
  }
  else {
    if ((psVar14[6] != 10) || (DAT_ffffff1f == '\0')) goto LAB_000095c4;
    sVar7 = 0xa0;
  }
LAB_000095fc:
  psVar14[7] = psVar14[7] & 1;
  psVar14[7] = sVar7 + psVar14[7];
  *psVar14 = 0x14;
  *(undefined1 *)(psVar14 + 0x4f) = 0x16;
  psVar14[0x26] = -4;
  psVar14[0x27] = -0x8000;
  uVar4 = 0x4a0;
code_r0x00004184:
  sVar7 = 7;
  piVar10 = (int *)&DAT_fffff790;
  do {
    piVar11 = piVar10 + 1;
    if (*piVar10 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)uVar4) {
      return uVar4;
    }
    sVar7 = sVar7 + -1;
    piVar10 = piVar11;
  } while (sVar7 != -1);
  if ((ushort)uVar4 < 0x300) {
    sVar7 = 7;
    piVar10 = (int *)&DAT_fffff790;
    do {
      piVar11 = piVar10 + 1;
      if (((ushort)*piVar10 & 0xff00) == 0x300) {
LAB_000041be:
        piVar11[-1] = uVar4;
        return uVar4;
      }
      sVar7 = sVar7 + -1;
      piVar10 = piVar11;
    } while (sVar7 != -1);
  }
  return uVar4;
}

/* 0x0908E rotina_0908E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rotina_0908E(void)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  short sVar7;
  uint unaff_D7;
  int in_A0;
  short *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar8;
  short *extraout_A0_02;
  short *extraout_A0_03;
  short *extraout_A0_04;
  short *extraout_A0_05;
  short *extraout_A0_06;
  short *extraout_A0_07;
  short *psVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  short *psVar13;
  bool bVar14;
  
  if ((*(char *)(in_A0 + 0x9e) != '\0') &&
     (cVar2 = *(char *)(in_A0 + 0x9e) + -1, *(char *)(in_A0 + 0x9e) = cVar2, cVar2 == '\0')) {
    *(undefined2 *)(in_A0 + 0x9c) = 0;
  }
  rotina_0C8E0();
  if (0x3000 < ((ushort)unaff_D7 & 0x3030)) {
    *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0xfd;
    *(undefined1 *)((int)extraout_A0 + 0x9b) = 0;
    psVar13 = extraout_A0;
    if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
      bVar14 = false;
      uVar4 = rotina_11944();
      psVar13 = extraout_A0_02;
      if (bVar14) goto LAB_000096c0;
      if (extraout_A0_02[6] != 4) {
        *extraout_A0_02 = 0x2e;
        extraout_A0_02[7] = extraout_A0_02[7] & 1;
        extraout_A0_02[7] = extraout_A0_02[7] | 0x92;
        uVar4 = 0x4a0;
        goto code_r0x00004184;
      }
    }
    psVar13[7] = psVar13[7] & 1;
    psVar13[7] = psVar13[7] | 100;
    *psVar13 = 0x14;
    *(undefined1 *)(psVar13 + 0x4f) = 0x10;
    psVar13[0x4e] = 6;
    *(byte *)((int)psVar13 + 0x6f) = *(byte *)((int)psVar13 + 0x6f) & 0xfb;
    psVar13[0x26] = -4;
    psVar13[0x27] = -0x4000;
    uVar4 = CONCAT31(3,(&UNK_00009538)[(short)((ushort)psVar13[6] >> 1)]);
    if ((&UNK_00009538)[(short)((ushort)psVar13[6] >> 1)] != '\0') {
      uVar4 = som_poe_na_fila();
    }
    return uVar4;
  }
  if (*(char *)((int)extraout_A0 + 0x9b) != '\0') {
    *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0xfd;
    *(undefined1 *)((int)extraout_A0 + 0x9b) = 0;
    extraout_A0[0x4e] = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x58;
    *extraout_A0 = 0x14;
    uVar4 = 0x4a0;
    goto code_r0x00004184;
  }
  if ((unaff_D7 & 0x20) != 0) {
    extraout_A0[0x24] = 0;
    extraout_A0[0x25] = 0;
    extraout_A0[0x53] = 0;
    *(undefined1 *)((int)extraout_A0 + 0xf7) = 0;
    bVar1 = *(byte *)((int)extraout_A0 + 0x6f);
    *(byte *)((int)extraout_A0 + 0x6f) = bVar1 & 0xef;
    if ((bVar1 & 0x10) != 0) {
      uVar6 = extraout_A0[0x7c] - extraout_A0[0x20];
      if ((int)((uint)uVar6 << 0x10) < 0) {
        uVar6 = -uVar6;
      }
      if (0xf < uVar6) {
        *(undefined1 *)((int)extraout_A0 + 0xf7) = 0xff;
        sVar7 = 2;
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
          sVar7 = -2;
        }
        extraout_A0[0x24] = sVar7;
      }
    }
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    extraout_A0[0x34] = 4;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 4;
    *extraout_A0 = 0x18;
    *(undefined4 *)(extraout_A0 + 0x26) =
         *(undefined4 *)(&UNK_00009780 + (short)(extraout_A0[6] * 2));
    if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
      *(int *)(extraout_A0 + 0x26) =
           *(int *)(&UNK_00009764 + (short)((extraout_A0[0x3a] + -0x58) * 2)) +
           *(int *)(extraout_A0 + 0x26);
    }
    uVar4 = 0x341;
    goto code_r0x00004184;
  }
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x10) != 0) {
    if (((*(byte *)(extraout_A0 + 0x4c) & 1) != 0) || ((*(byte *)(extraout_A0 + 0x4c) & 2) != 0)) {
      if (2 < extraout_A0[6]) {
        uVar4 = (uint)_UNK_0000945c * 0x100;
        uVar6 = 0x3a;
        if ((*(byte *)(extraout_A0 + 0x4c) & 1) != 0) {
          uVar4 = (uint)_UNK_0000945c * -0x100;
          uVar6 = 0x3c;
        }
        *(uint *)(extraout_A0 + 0x26) = uVar4;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = uVar6 | extraout_A0[7];
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
        *extraout_A0 = 0x42;
        return uVar4;
      }
      extraout_A0[0x26] = -5;
      extraout_A0[0x27] = 0;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xf9;
      if ((*(byte *)(extraout_A0 + 0x4c) & 2) != 0) {
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 2;
      }
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x3a;
      *extraout_A0 = 0x42;
      return unaff_D7 & 0x3030;
    }
    if ((unaff_D7 & 0x10) == 0) {
      uVar4 = (uint)*(ushort *)(&UNK_0000946a + extraout_A0[6]) * 0x200;
      if ((unaff_D7 & 0x800) == 0) {
        if ((unaff_D7 & 0x400) == 0) {
          extraout_A0[0x53] = 0;
          *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
        }
        else {
          *(uint *)(extraout_A0 + 0x28) =
               *(int *)(extraout_A0 + 0x28) +
               (uint)*(ushort *)(&UNK_0000946a + extraout_A0[6]) * -0x200;
          extraout_A0[0x53] = 2;
          if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
            extraout_A0[0x53] = 0;
            *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
          }
          extraout_A0[7] = 0x36;
        }
      }
      else {
        *(uint *)(extraout_A0 + 0x28) = uVar4 + *(int *)(extraout_A0 + 0x28);
        extraout_A0[0x53] = 2;
        if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
          extraout_A0[0x53] = 0;
          *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
        }
        extraout_A0[7] = 0x37;
      }
      goto rotina_25500;
    }
    if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
      sVar7 = *(short *)(*(short *)(extraout_A0[0x38] + 0xc) + 0x91e6);
      uVar6 = *(ushort *)
               (&golpes_de_avanco_com_arma + (int)sVar7 + (int)(short)(extraout_A0[6] * 0xc));
      if (uVar6 != 0) {
        *(undefined1 *)(extraout_A0 + 0x65) = 0;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = uVar6 | extraout_A0[7];
        *extraout_A0 = *(short *)(&UNK_0000924e + (int)sVar7 + (int)(short)(extraout_A0[6] * 0xc));
        if (extraout_A0[6] == 8) {
          sVar7 = 4;
          if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
            sVar7 = -4;
          }
          extraout_A0[0x24] = sVar7;
          extraout_A0[0x25] = 0;
          extraout_A0[0x26] = -4;
          extraout_A0[0x27] = 0;
        }
        if (extraout_A0[6] == 10) {
          sVar7 = -0x2c;
          if (*extraout_A0 == 0x3c) {
            sVar7 = 0x30;
            if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
              sVar7 = -0x30;
            }
            extraout_A0[0x28] = sVar7 + extraout_A0[0x28];
            sVar7 = 6;
          }
          extraout_A0[0x1e] = sVar7;
          sVar7 = 8;
          if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
            sVar7 = -8;
          }
          extraout_A0[0x28] = sVar7 + extraout_A0[0x28];
        }
        uVar4 = som_poe_na_fila();
        iVar8 = extraout_A0_00;
        goto LAB_00009352;
      }
    }
    if (extraout_A0[6] != 0xc) {
      cVar2 = *(char *)((int)extraout_A0 + 0xe9);
      if (cVar2 == '\x01') {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x8a;
        *extraout_A0 = 0x28;
        extraout_A0[0x26] = -4;
        *(undefined **)(extraout_A0 + 0x24) = &UNK_00050000;
        extraout_A0[0x4e] = 0;
        *(undefined1 *)(extraout_A0 + 0x4f) = 0x10;
        *(undefined1 *)((int)extraout_A0 + 0x9f) = 0;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cb86)[(short)((ushort)extraout_A0[6] >> 1)]);
        goto code_r0x00004184;
      }
      if (cVar2 == '\x02') {
        extraout_A0[0x34] = 0;
        if (extraout_A0[6] == 10) {
          extraout_A0[0x1e] = -0x10;
        }
        extraout_A0[0x61] = 0;
        extraout_A0[0x26] = -4;
        extraout_A0[0x27] = 0;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x8c;
        *extraout_A0 = 0x40;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cbd8)[(short)((ushort)extraout_A0[6] >> 1)]);
        goto code_r0x00004184;
      }
      if (cVar2 == '\x03') {
        extraout_A0[0x34] = 0;
        if (extraout_A0[6] == 10) {
          extraout_A0[0x1e] = -0x10;
        }
        extraout_A0[0x61] = 0;
        extraout_A0[0x26] = -4;
        extraout_A0[0x27] = 0;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x8e;
        *extraout_A0 = 0x38;
        uVar4 = CONCAT31(0xf002,(&UNK_0000cc2a)[(short)((ushort)extraout_A0[6] >> 1)]);
        goto code_r0x00004184;
      }
    }
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x62;
    *extraout_A0 = 0x28;
    extraout_A0[0x26] = -4;
    *(undefined **)(extraout_A0 + 0x24) = &UNK_00050000;
    uVar4 = som_poe_na_fila();
    iVar8 = extraout_A0_01;
LAB_00009352:
    *(undefined2 *)(iVar8 + 0x9c) = 0;
    *(undefined1 *)(iVar8 + 0x9e) = 0x10;
    *(undefined1 *)(iVar8 + 0x9f) = 0;
    return uVar4;
  }
  if ((unaff_D7 & 0x10) == 0) {
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x38;
    }
    uVar3 = (uint)*(ushort *)(&UNK_0000914c + extraout_A0[6]);
    uVar4 = uVar3 * 0x100;
    if ((unaff_D7 & 0x800) != 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      *(uint *)(extraout_A0 + 0x28) = uVar4 + *(int *)(extraout_A0 + 0x28);
      extraout_A0[7] = 3;
    }
    if ((unaff_D7 & 0x400) != 0) {
      extraout_A0[7] = extraout_A0[7] & 0xfffe;
      *(uint *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x28) + uVar3 * -0x100;
      extraout_A0[7] = 2;
    }
    if ((unaff_D7 & 0x200) == 0) {
      if ((unaff_D7 & 0x100) != 0) {
        *(uint *)(extraout_A0 + 0x2a) = *(int *)(extraout_A0 + 0x2a) + uVar3 * -0x80;
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 2;
      }
    }
    else {
      *(uint *)(extraout_A0 + 0x2a) = uVar3 * 0x80 + *(int *)(extraout_A0 + 0x2a);
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 2;
    }
rotina_25500:
    if (((*extraout_A0 == 2) && (*(int *)(extraout_A0 + 0x28) == 0)) &&
       (*(int *)(extraout_A0 + 0x2a) == 0)) {
      return uVar4;
    }
    psVar13 = (short *)&DAT_ffffdf00;
    sVar7 = 7;
    psVar9 = extraout_A0;
    do {
      if (((((psVar13 != psVar9) && (psVar13[6] != 0x14)) &&
           ((psVar13[6] != 0x34 &&
            ((psVar13[0x2e] == 0 && ((*(byte *)(psVar13 + 0x2c) & 0x80) != 0)))))) &&
          ((*(byte *)(psVar13 + 0x2c) & 0x10) == 0)) &&
         (((((*(byte *)(psVar13 + 0x2c) & 0x20) == 0 && (bVar14 = false, psVar13[0x1e] == 0)) &&
           (uVar4 = rotina_11B18(), psVar9 = extraout_A0_05, bVar14)) &&
          ((uVar4 = fora_da_tela(), psVar9 = extraout_A0_06, !bVar14 &&
           (uVar4 = rotina_26146(), psVar9 = extraout_A0_07, !bVar14)))))) {
        uVar3 = *(uint *)(psVar13 + 0x14);
        uVar4 = uVar3;
        if (extraout_A0_07[0x20] <= (short)uVar3) {
          uVar4 = uVar3 >> 0x10;
          if (-1 < (short)(extraout_A0_07[0x20] - (short)(uVar3 >> 0x10))) {
            *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0xfe;
            if ((*(byte *)((int)extraout_A0_07 + 0xf) & 1) == 0) {
              *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 1;
            }
            *(byte *)(extraout_A0_07 + 0x2c) = *(byte *)(extraout_A0_07 + 0x2c) | 0x20;
            *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) | 0x10;
            extraout_A0_07[0x2f] = (short)psVar13;
            extraout_A0_07[0x30] = 0;
            psVar13[0x30] = (short)extraout_A0_07;
            psVar13[0x2f] = 0;
            return uVar4;
          }
        }
      }
      psVar13 = psVar13 + 0x80;
      sVar7 = sVar7 + -1;
    } while (sVar7 != -1);
    return uVar4;
  }
  *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) | 2;
  *(undefined1 *)(extraout_A0 + 0x4d) = 0;
  if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
    bVar14 = false;
    uVar4 = rotina_11944();
    psVar13 = extraout_A0_04;
    if (bVar14) goto LAB_000096c0;
    if (extraout_A0_04[0x3a] != 0x60) {
      if (extraout_A0_04[6] == 4) goto LAB_00009562;
      if ((extraout_A0_04[6] != 6) ||
         ((extraout_A0_04[0x3a] != 0x58 && (extraout_A0_04[0x3a] != 0x5e)))) {
        *(undefined1 *)(extraout_A0_04 + 0x65) = 0;
        *extraout_A0_04 = 0x32;
        sVar7 = (extraout_A0_04[0x3a] + -0x58) * 2;
        uVar6 = *(ushort *)(&UNK_000096a4 + sVar7);
        extraout_A0_04[7] = extraout_A0_04[7] & 1;
        extraout_A0_04[7] = uVar6 | extraout_A0_04[7];
        uVar4 = (uint)*(ushort *)(&UNK_000096a6 + sVar7);
        goto code_r0x00004184;
      }
    }
    *extraout_A0_04 = 0x2e;
    extraout_A0_04[7] = extraout_A0_04[7] & 1;
    extraout_A0_04[7] = extraout_A0_04[7] | 0x92;
    uVar4 = 0x4a0;
    goto code_r0x00004184;
  }
  bVar14 = false;
  uVar4 = rotina_11944();
  psVar13 = extraout_A0_03;
  if (bVar14) {
LAB_000096c0:
    *(byte *)(psVar13 + 0x2c) = *(byte *)(psVar13 + 0x2c) & 0x7f;
    psVar13[7] = psVar13[7] & 1;
    psVar13[7] = psVar13[7] | 0x1c;
    *psVar13 = 0x2c;
    return uVar4;
  }
LAB_00009562:
  if (psVar13[6] == 6) {
    if (DAT_ffffff20 == '\0') {
      if (DAT_ffffff1d == '\0') goto LAB_000095c4;
      sVar7 = 0xa0;
      goto LAB_000095fc;
    }
    puVar12 = &UNK_00009588;
    bVar14 = true;
LAB_000095ca:
    uVar6 = psVar13[0x4e];
    uVar5 = 6;
    if (psVar13[6] == 4) {
      uVar5 = 4;
    }
    if (uVar5 < uVar6) {
      uVar6 = 0;
      psVar13[0x4e] = 0;
    }
    sVar7 = *(short *)(puVar12 + (short)uVar6);
    if (((!bVar14) && (uVar6 == 6)) && (0xf < *(byte *)(psVar13 + 0x4f))) {
      sVar7 = sVar7 + 2;
    }
  }
  else if (psVar13[6] == 4) {
    if (DAT_ffffff1e == '\0') {
LAB_000095c4:
      puVar12 = &UNK_00009626;
      bVar14 = false;
      goto LAB_000095ca;
    }
    sVar7 = 0xa0;
  }
  else {
    if ((psVar13[6] != 10) || (DAT_ffffff1f == '\0')) goto LAB_000095c4;
    sVar7 = 0xa0;
  }
LAB_000095fc:
  psVar13[7] = psVar13[7] & 1;
  psVar13[7] = sVar7 + psVar13[7];
  *psVar13 = 0x14;
  *(undefined1 *)(psVar13 + 0x4f) = 0x16;
  psVar13[0x26] = -4;
  psVar13[0x27] = -0x8000;
  uVar4 = 0x4a0;
code_r0x00004184:
  sVar7 = 7;
  piVar10 = (int *)&DAT_fffff790;
  do {
    piVar11 = piVar10 + 1;
    if (*piVar10 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)uVar4) {
      return uVar4;
    }
    sVar7 = sVar7 + -1;
    piVar10 = piVar11;
  } while (sVar7 != -1);
  if ((ushort)uVar4 < 0x300) {
    sVar7 = 7;
    piVar10 = (int *)&DAT_fffff790;
    do {
      piVar11 = piVar10 + 1;
      if (((ushort)*piVar10 & 0xff00) == 0x300) {
LAB_000041be:
        piVar11[-1] = uVar4;
        return uVar4;
      }
      sVar7 = sVar7 + -1;
      piVar10 = piVar11;
    } while (sVar7 != -1);
  }
  return uVar4;
}

/* 0x0979C jog_pulo */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_pulo(void)

{
  byte bVar1;
  ushort uVar3;
  undefined2 uVar4;
  int iVar2;
  int iVar5;
  undefined2 unaff_D2w;
  short sVar6;
  uint unaff_D7;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar7;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *extraout_A0_06;
  int *piVar8;
  bool bVar9;
  undefined1 uVar10;
  
  rotina_2577C();
  rotina_2598A();
  if (*(char *)((int)extraout_A0 + 0x59) != '\0') {
    *(char *)((int)extraout_A0 + 0x59) = *(char *)((int)extraout_A0 + 0x59) + -1;
    return;
  }
  if (extraout_A0[6] == 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x22;
    *(byte *)(extraout_A0 + 0x5a) = *(byte *)(extraout_A0 + 0x5a) & 0xfe;
  }
  puVar7 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 2) != 0) {
    rotina_250CA();
    puVar7 = extraout_A0_00;
  }
  if ((*(byte *)((int)puVar7 + 0x6f) & 4) != 0) {
    if ((*(byte *)(puVar7 + 0xf) & 1) == 0) {
      rotina_0C8E0();
      if ((unaff_D7 & 0x20) != 0) {
        *(byte *)((int)extraout_A0_04 + 0x6f) = *(byte *)((int)extraout_A0_04 + 0x6f) & 0xfb;
        *(byte *)(extraout_A0_04 + 0x5a) = *(byte *)(extraout_A0_04 + 0x5a) & 0xfe;
        *(undefined4 *)(extraout_A0_04 + 0x24) = 0;
        extraout_A0_04[0x53] = 0;
        *(undefined1 *)((int)extraout_A0_04 + 0xf7) = 0;
        bVar1 = *(byte *)((int)extraout_A0_04 + 0x6f);
        *(byte *)((int)extraout_A0_04 + 0x6f) = bVar1 & 0xef;
        if ((bVar1 & 0x10) != 0) {
          uVar3 = extraout_A0_04[0x7c] - extraout_A0_04[0x20];
          if ((int)((uint)uVar3 << 0x10) < 0) {
            uVar3 = -uVar3;
          }
          if (0xf < uVar3) {
            *(undefined1 *)((int)extraout_A0_04 + 0xf7) = 0xff;
            uVar4 = 2;
            if ((*(byte *)((int)extraout_A0_04 + 0xf) & 1) == 0) {
              uVar4 = 0xfffe;
            }
            extraout_A0_04[0x24] = uVar4;
          }
        }
        *(byte *)((int)extraout_A0_04 + 0x6f) = *(byte *)((int)extraout_A0_04 + 0x6f) & 0xfb;
        extraout_A0_04[0x34] = 4;
        extraout_A0_04[7] = extraout_A0_04[7] & 1;
        extraout_A0_04[7] = extraout_A0_04[7] | 4;
        *extraout_A0_04 = 0x18;
        *(undefined4 *)(extraout_A0_04 + 0x26) =
             *(undefined4 *)(&UNK_00009780 + (short)(extraout_A0_04[6] * 2));
        if ((*(byte *)((int)extraout_A0_04 + 0x5b) & 1) != 0) {
          *(int *)(extraout_A0_04 + 0x26) =
               *(int *)(&UNK_00009764 + (short)((extraout_A0_04[0x3a] + -0x58) * 2)) +
               *(int *)(extraout_A0_04 + 0x26);
        }
        sVar6 = 7;
        piVar8 = (int *)&DAT_fffff790;
        do {
          if (*piVar8 == 0) {
            *piVar8 = 0x341;
            return;
          }
          sVar6 = sVar6 + -1;
          piVar8 = piVar8 + 1;
        } while (sVar6 != -1);
        return;
      }
      puVar7 = extraout_A0_04;
      if ((unaff_D7 & 0xf0f) == 0) {
        return;
      }
    }
    puVar7[7] = puVar7[7] & 1;
    puVar7[7] = puVar7[7];
    *puVar7 = 2;
    *(byte *)((int)puVar7 + 0x6f) = *(byte *)((int)puVar7 + 0x6f) & 0xfb;
    *(byte *)(puVar7 + 0x5a) = *(byte *)(puVar7 + 0x5a) & 0xfe;
    return;
  }
  uVar3 = puVar7[0x34] - 1;
  puVar7[0x34] = uVar3;
  if (-1 < (int)((uint)uVar3 << 0x10)) {
    if ((unaff_D7 & 0xc0c) != 0) {
      *(byte *)(puVar7 + 0x5a) = *(byte *)(puVar7 + 0x5a) | 1;
      puVar7[7] = puVar7[7] & 0xfffe;
      if ((unaff_D7 & 0x400) == 0) {
        puVar7[7] = puVar7[7] | 1;
      }
    }
    return;
  }
  *(int *)(puVar7 + 0x1e) = *(int *)(puVar7 + 0x26) + *(int *)(puVar7 + 0x1e);
  iVar2 = 0x4000;
  if ((((puVar7[6] == 4) && ((*(byte *)((int)puVar7 + 0x6f) & 2) == 0)) && ((unaff_D7 & 0x200) == 0)
      ) && (puVar7[0xc] == 1)) {
    iVar2 = 0x1800;
  }
  iVar2 = iVar2 + *(int *)(puVar7 + 0x26);
  *(int *)(puVar7 + 0x26) = iVar2;
  if ((-1 < iVar2) && (-1 < *(int *)(puVar7 + 0x1e))) {
    if (DAT_00ff882d != '\0') {
      return;
    }
    bVar9 = (short)(puVar7[0x1e] - 8) < 0;
    if (!bVar9) {
      unaff_D7 = 0;
      *(undefined4 *)(puVar7 + 0x24) = 0;
      *(undefined4 *)(puVar7 + 0x28) = 0;
    }
    bVar9 = bVar9 && (ushort)puVar7[0x1e] < 8;
    rotina_09CCC();
    puVar7 = extraout_A0_01;
    if (!bVar9) {
      som_poe_na_fila();
      *(byte *)((int)extraout_A0_03 + 0x6f) = *(byte *)((int)extraout_A0_03 + 0x6f) | 4;
      extraout_A0_03[7] = extraout_A0_03[7] & 1;
      extraout_A0_03[7] = extraout_A0_03[7] | 0x1e;
      *(undefined4 *)(extraout_A0_03 + 0x2a) = 0;
      *(undefined4 *)(extraout_A0_03 + 0x1e) = 0;
      *(byte *)((int)extraout_A0_03 + 0x6f) = *(byte *)((int)extraout_A0_03 + 0x6f) & 0xfd;
      *(byte *)((int)extraout_A0_03 + 0x6f) = *(byte *)((int)extraout_A0_03 + 0x6f) & 0xdf;
      bVar1 = *(byte *)((int)extraout_A0_03 + 0xb5);
      *(byte *)((int)extraout_A0_03 + 0xb5) = bVar1 & 0xfb;
      if ((bVar1 & 4) == 0) {
        bVar1 = *(byte *)((int)extraout_A0_03 + 0xb5);
        *(byte *)((int)extraout_A0_03 + 0xb5) = bVar1 & 0xfd;
        if ((bVar1 & 2) == 0) {
          bVar1 = *(byte *)((int)extraout_A0_03 + 0xb5);
          *(byte *)((int)extraout_A0_03 + 0xb5) = bVar1 & 0xfe;
          if ((bVar1 & 1) == 0) {
            if ((unaff_D7 & 0x40) != 0) {
              if ((DAT_ffffff21 == '\0') || (extraout_A0_03[6] != 6)) {
                if ((extraout_A0_03[6] == 2) || (bVar9 = false, (unaff_D7 & 0xc0c) != 0)) {
                  extraout_A0_03[100] = 0;
                  uVar10 = 0;
                  if ((*(byte *)((int)extraout_A0_03 + 0x5b) & 1) != 0) {
                    *(byte *)((int)extraout_A0_03 + 0x6f) =
                         *(byte *)((int)extraout_A0_03 + 0x6f) & 0xfb;
                    extraout_A0_03[0x53] = 0;
                    uVar10 = 0;
                    *(byte *)((int)extraout_A0_03 + 0x6f) =
                         *(byte *)((int)extraout_A0_03 + 0x6f) & 0xef;
                    *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) & 0x7f;
                    *(undefined1 *)(extraout_A0_03 + 0x65) = 0;
                    rotina_0CA6A();
                  }
                  rotina_0DB02();
                  if ((bool)uVar10) {
                    extraout_A0_06[100] = unaff_D2w;
                    *(byte *)((int)extraout_A0_06 + 0x6f) =
                         *(byte *)((int)extraout_A0_06 + 0x6f) & 0xfb;
                    extraout_A0_06[0x53] = 0;
                    *(byte *)((int)extraout_A0_06 + 0x6f) =
                         *(byte *)((int)extraout_A0_06 + 0x6f) & 0xef;
                    *(byte *)(extraout_A0_06 + 0x2c) = *(byte *)(extraout_A0_06 + 0x2c) & 0x7f;
                    *(undefined4 *)(extraout_A0_06 + 0x26) =
                         *(undefined4 *)(&UNK_0000c8c4 + (short)(extraout_A0_06[6] * 2));
                    extraout_A0_06[7] = extraout_A0_06[7] & 1;
                    extraout_A0_06[7] = extraout_A0_06[7] | 0x60;
                    *extraout_A0_06 = 0x26;
                    som_poe_na_fila();
                    return;
                  }
                }
                else {
                  rotina_0DB02();
                  if (bVar9) {
                    extraout_A0_05[100] = unaff_D2w;
                    *(byte *)((int)extraout_A0_05 + 0x6f) =
                         *(byte *)((int)extraout_A0_05 + 0x6f) & 0xfb;
                    extraout_A0_05[0x53] = 0;
                    *(byte *)((int)extraout_A0_05 + 0x6f) =
                         *(byte *)((int)extraout_A0_05 + 0x6f) & 0xef;
                    *(byte *)(extraout_A0_05 + 0x2c) = *(byte *)(extraout_A0_05 + 0x2c) & 0x7f;
                    *(undefined4 *)(extraout_A0_05 + 0x26) = 0xfffd0000;
                    extraout_A0_05[7] = extraout_A0_05[7] & 1;
                    extraout_A0_05[7] = extraout_A0_05[7] | 0x5e;
                    *extraout_A0_05 = 0x24;
                    som_poe_na_fila();
                  }
                }
                return;
              }
              extraout_A0_03[100] = 0;
              extraout_A0_03[7] = extraout_A0_03[7] & 1;
              extraout_A0_03[7] = extraout_A0_03[7] | 0xa6;
              *extraout_A0_03 = 0x24;
              som_poe_na_fila();
            }
            return;
          }
          rotina_0CB3A();
        }
        else {
          rotina_0CB8E();
        }
      }
      else {
        rotina_0CBE0();
      }
      return;
    }
  }
  if (((unaff_D7 & 0x10) != 0) &&
     (bVar1 = *(byte *)((int)puVar7 + 0x6f), *(byte *)((int)puVar7 + 0x6f) = bVar1 | 2,
     (bVar1 & 2) == 0)) {
    *(byte *)(puVar7 + 0x5a) = *(byte *)(puVar7 + 0x5a) | 2;
    *(undefined1 *)(puVar7 + 0x4d) = 0;
    som_poe_na_fila();
    extraout_A0_02[7] = extraout_A0_02[7] & 1;
    extraout_A0_02[7] = extraout_A0_02[7] | 0x4c;
    sVar6 = 0;
    if ((*(byte *)(extraout_A0_02 + 0x5a) & 1) != 0) {
      extraout_A0_02[7] = extraout_A0_02[7] + 2;
      sVar6 = -0x10;
    }
    if ((unaff_D7 & 0x200) != 0) {
      extraout_A0_02[7] = extraout_A0_02[7] & 1;
      extraout_A0_02[7] = extraout_A0_02[7] | 0x50;
      *(byte *)((int)extraout_A0_02 + 0x6f) = *(byte *)((int)extraout_A0_02 + 0x6f) | 0x20;
      sVar6 = 0;
    }
    puVar7 = extraout_A0_02;
    if (extraout_A0_02[6] == 2) {
      extraout_A0_02[0x1e] = sVar6 + extraout_A0_02[0x1e];
    }
  }
  if ((puVar7[7] & 0xfffe) != 0x4c) {
    iVar2 = *(int *)(puVar7 + 0x24);
    if ((unaff_D7 & 0x800) == 0) {
      if ((unaff_D7 & 0x400) != 0) {
        *(byte *)(puVar7 + 0x5a) = *(byte *)(puVar7 + 0x5a) | 1;
        iVar2 = iVar2 + -0x4000;
        iVar5 = -0x20000;
        if (*(char *)((int)puVar7 + 0xf7) != '\0') {
          iVar5 = -0x30000;
        }
        if (iVar5 < iVar2) {
          *(int *)(puVar7 + 0x24) = iVar2;
        }
      }
    }
    else {
      *(byte *)(puVar7 + 0x5a) = *(byte *)(puVar7 + 0x5a) | 1;
      iVar2 = iVar2 + 0x4000;
      iVar5 = 0x20000;
      if (*(char *)((int)puVar7 + 0xf7) != '\0') {
        iVar5 = 0x30000;
      }
      if (iVar2 < iVar5) {
        *(int *)(puVar7 + 0x24) = iVar2;
      }
    }
    *(int *)(puVar7 + 0x28) = iVar2 + *(int *)(puVar7 + 0x28);
  }
  return;
}

/* 0x099E6 jog_rolamento_zan_axel_blaze_sammy_victy */
void jog_rolamento_zan_axel_blaze_sammy_victy(void)

{
  short sVar1;
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_2598A();
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) != 0) {
    sVar1 = extraout_A0[0x34] + -1;
    extraout_A0[0x34] = sVar1;
    if (sVar1 == 0) {
      *extraout_A0 = 2;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    }
    return;
  }
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 4;
    extraout_A0[0x34] = 3;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    if ((*(byte *)((int)extraout_A0 + 0x5b) & 1) != 0) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x38;
    }
    return;
  }
  if ((extraout_A0[0xc] == 3) || (extraout_A0[0xc] == 2)) {
    extraout_A0[0x1e] = 0xffff;
  }
  *(undefined4 *)(extraout_A0 + 0x2a) = *(undefined4 *)(extraout_A0 + 0x26);
  return;
}

/* 0x09A66 jog_rolamento_ash_shiva */
void jog_rolamento_ash_shiva(void)

{
  short sVar2;
  int iVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar3;
  bool bVar4;
  
  rotina_2577C();
  rotina_2598A();
  puVar3 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) {
    sVar2 = 1;
    if (extraout_A0[6] != 0) {
      sVar2 = 2;
    }
    if (sVar2 < (short)extraout_A0[0xc]) {
      return;
    }
    iVar1 = 0x18000;
    if ((*(byte *)((int)extraout_A0 + 0x6f) & 2) == 0) {
      iVar1 = -0x18000;
    }
    *(int *)(extraout_A0 + 0x2a) = iVar1 + *(int *)(extraout_A0 + 0x2a);
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
    iVar1 = *(int *)(extraout_A0 + 0x26) + 0x4000;
    *(int *)(extraout_A0 + 0x26) = iVar1;
    if (iVar1 < 0) {
      return;
    }
    if (*(int *)(extraout_A0 + 0x1e) < 0) {
      return;
    }
    if (DAT_00ff882d != '\0') {
      return;
    }
    bVar4 = (short)(extraout_A0[0x1e] - 8) < 0;
    if (!bVar4) {
      *(undefined4 *)(extraout_A0 + 0x24) = 0;
      *(undefined4 *)(extraout_A0 + 0x28) = 0;
    }
    bVar4 = bVar4 && (ushort)extraout_A0[0x1e] < 8;
    rotina_09CCC();
    if (bVar4) {
      return;
    }
    *(byte *)(extraout_A0_00 + 0x6f) = *(byte *)(extraout_A0_00 + 0x6f) | 4;
    *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
    *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x1e;
    *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x3c) = 0;
    *(undefined2 *)(extraout_A0_00 + 0x68) = 3;
    som_poe_na_fila();
    puVar3 = extraout_A0_01;
  }
  sVar2 = puVar3[0x34] + -1;
  puVar3[0x34] = sVar2;
  if (sVar2 == 0) {
    *puVar3 = 2;
    *(byte *)((int)puVar3 + 0x6f) = *(byte *)((int)puVar3 + 0x6f) & 0xfb;
    return;
  }
  if ((*(byte *)(puVar3 + 0xf) & 1) == 0) {
    return;
  }
  puVar3[7] = puVar3[7] & 1;
  puVar3[7] = puVar3[7];
  return;
}

/* 0x09BA8 jog_caiu_de_pe */
void jog_caiu_de_pe(void)

{
  int iVar1;
  undefined2 *in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) != 0) {
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    }
    return;
  }
  *(int *)(in_A0 + 0x2a) = *(int *)(in_A0 + 0x2a) + -0xc000;
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
  *(int *)(in_A0 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(in_A0 + 0x1e))) {
    som_poe_na_fila();
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 4;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x1e;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    return;
  }
  return;
}

/* 0x09C2A jog_caiu_de_pe_b_ash_shiva */
void jog_caiu_de_pe_b_ash_shiva(void)

{
  int iVar1;
  undefined2 *in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) != 0) {
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)((int)in_A0 + 0x5b) = *(byte *)((int)in_A0 + 0x5b) | 0x20;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    }
    return;
  }
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
  *(int *)(in_A0 + 0x26) = iVar1;
  if ((-1 < iVar1) && (-1 < *(int *)(in_A0 + 0x1e))) {
    som_poe_na_fila();
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 4;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x1e;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x3c) = 0;
    return;
  }
  return;
}

/* 0x09CB0 jog_caindo */
void jog_caindo(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0x7f;
  rotina_09CCC();
  *(int *)(extraout_A0 + 0x4c) = *(int *)(extraout_A0 + 0x4c) + 0x4000;
  *(int *)(extraout_A0 + 0x3c) = *(int *)(extraout_A0 + 0x4c) + *(int *)(extraout_A0 + 0x3c);
  return;
}

/* 0x09CCC rotina_09CCC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_09CCC(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  ushort unaff_D2w;
  ushort unaff_D6w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  short *extraout_A1;
  short *psVar5;
  undefined1 in_CF;
  
  rotina_0EBFC();
  if (!(bool)in_CF) {
    return;
  }
  sVar4 = 0x180;
  if (*(char *)(extraout_A0 + 0x6c) < '\x14') {
    sVar4 = 0x90;
  }
  if (-1 < *(short *)(extraout_A0 + 0x3c)) {
    *(undefined4 *)(extraout_A0 + 0x48) = 0;
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    *(undefined4 *)(extraout_A0 + 0x38) = 0;
    *(short *)(extraout_A0 + 0x16) = *(short *)(extraout_A0 + 0x16) + 1;
  }
  if (*(short *)(extraout_A0 + 0x3c) <= sVar4) {
    return;
  }
  *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) & 4;
  sVar4 = rotina_11F1E();
  psVar5 = extraout_A1;
  if (*extraout_A1 != 0x4a8) {
    unaff_D6w = 0;
    uVar3 = sVar4 - 0x10;
    psVar5 = extraout_A1 + 1;
    if ((ushort)(*psVar5 + *extraout_A1) >> 1 < (ushort)extraout_A0_00[0x20]) {
      unaff_D6w = 1;
      uVar3 = unaff_D2w;
      if ((ushort)(_DAT_fffff710 + 0x120U) < unaff_D2w) {
        unaff_D6w = 0;
        uVar3 = sVar4 - 0x10;
      }
    }
    else if (uVar3 <= (ushort)(_DAT_fffff710 + 0x20U)) {
      unaff_D6w = 1;
      uVar3 = unaff_D2w + 0x10;
    }
    extraout_A0_00[0x20] = uVar3;
  }
  bVar1 = *(byte *)(extraout_A0_00 + 0x36);
  bVar2 = bVar1 - 0x14;
  *(byte *)(extraout_A0_00 + 0x36) = bVar2;
  if (bVar2 == 0 || SBORROW1(bVar1,'\x14') != (short)((ushort)bVar2 << 8) < 0) {
    if (*psVar5 == 0x4a8) {
      extraout_A0_00[0x22] = 200;
    }
    else {
      sVar4 = -0x10;
      if (unaff_D6w != 0) {
        sVar4 = 0x10;
      }
      extraout_A0_00[0x20] = sVar4 + extraout_A0_00[0x20];
    }
    extraout_A0_00[0x34] = 0x28;
    *extraout_A0_00 = 8;
    return;
  }
  if ((short)extraout_A0_00[6] < 3) {
    if ((((*psVar5 == 0x3c8) || (*psVar5 == 0x418)) || (*psVar5 == 0x5f0)) || (*psVar5 == 0x4a8)) {
      extraout_A0_00[0x22] = 200;
      *extraout_A0_00 = 0x4c;
      *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
      goto LAB_00009d8e;
    }
  }
  else if ((*psVar5 == 0x5f0) || (*psVar5 != 0x4a8)) {
    *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
    extraout_A0_00[7] = unaff_D6w | 0x94;
    *(undefined1 *)(extraout_A0_00 + 0x34) = 0;
    *extraout_A0_00 = 0x4c;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
    return;
  }
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  *extraout_A0_00 = 0x4e;
LAB_00009d8e:
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x22;
  extraout_A0_00[0x26] = 0xfff9;
  extraout_A0_00[0x1e] = 0x40;
  return;
}

/* 0x09E28 rotina_09E28 */
void rotina_09E28(void)

{
  undefined2 *extraout_A0;
  undefined1 in_CF;
  
  rotina_0EBFC();
  if ((bool)in_CF) {
    *(undefined4 *)(extraout_A0 + 0x26) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x22;
    *extraout_A0 = 0x50;
  }
  return;
}

/* 0x09E48 jog_combo */
void jog_combo(void)

{
  int iVar1;
  ushort uVar2;
  uint unaff_D7;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  bool bVar3;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
LAB_00009e52:
    in_A0[0x1e] = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    if ((ushort)in_A0[7] >> 1 == 0x32) {
      if ((in_A0[6] == 0xc) &&
         (in_A0[0x28] = in_A0[0x28] + 0x10, (*(byte *)((int)in_A0 + 0xf) & 1) != 0)) {
        in_A0[0x28] = in_A0[0x28] + -0x20;
      }
    }
    else if ((ushort)in_A0[7] >> 1 != 0x2c) {
      uVar2 = 7;
      if (in_A0[6] == 4) {
        uVar2 = 5;
      }
      if ((ushort)in_A0[0x4e] <= uVar2) {
        in_A0[0x4e] = in_A0[0x4e] + 2;
        goto LAB_00009ea8;
      }
    }
    in_A0[0x4e] = 0;
LAB_00009ea8:
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  uVar2 = (ushort)in_A0[7] >> 1;
  if ((in_A0[6] == 6) && (uVar2 == 0x52)) {
    uVar2 = in_A0[7] & 1;
    if (((unaff_D7 & 0xc00) != 0) &&
       ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)uVar2] & 0x1f)) != 0)) goto LAB_00009e52;
  }
  if ((in_A0[6] != 10) || (uVar2 != 0x32)) goto LAB_00009f5a;
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) == 0) {
    if (5 < (short)in_A0[0xc]) goto LAB_00009f5a;
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar1 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar1;
    if ((-1 < iVar1) && (bVar3 = false, -1 < *(int *)(in_A0 + 0x1e))) {
      rotina_09CCC();
      in_A0 = extraout_A0;
      if (!bVar3) {
        rotina_09CCC();
        in_A0 = extraout_A0_00;
        if (bVar3) {
          *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 4;
          som_poe_na_fila();
          in_A0 = extraout_A0_01;
          goto LAB_00009f56;
        }
      }
    }
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = in_A0[0x28] + 2;
    }
    else {
      in_A0[0x28] = in_A0[0x28] + -2;
    }
  }
  else {
LAB_00009f56:
    *(undefined4 *)(in_A0 + 0x1e) = 0;
  }
LAB_00009f5a:
  rotina_2577C();
  rotina_2598A();
  rotina_250CA();
  return;
}

/* 0x09F6E jog_levanta_e_solta */
void jog_levanta_e_solta(void)

{
  undefined *puVar1;
  short sVar2;
  int iVar3;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar4;
  bool bVar5;
  
  rotina_2577C();
  rotina_250CA();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfd;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  puVar4 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) {
    if ((*(byte *)(extraout_A0 + 0x2d) & 2) == 0) {
      if (*(short *)(&UNK_00009fa8 + (short)extraout_A0[6]) != extraout_A0[0xc]) goto LAB_0000a0c2;
      *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 2;
      *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x28);
      *(undefined4 *)(extraout_A0 + 0x1c) = 0;
      extraout_A0[0x35] = 0;
      iVar3 = *(int *)(extraout_A0 + 0x1e);
      if (extraout_A0[6] == 8) {
        extraout_A0[0x1e] = extraout_A0[0x1e] + -0x10;
        iVar3 = iVar3 + -0x100000;
      }
      else if (extraout_A0[6] == 6) {
        extraout_A0[0x1e] = extraout_A0[0x1e] + -0x10;
        iVar3 = iVar3 >> 1;
      }
      *(int *)(extraout_A0 + 0x46) = iVar3;
      extraout_A0[0x26] = *(undefined2 *)(&UNK_00009fb6 + (short)extraout_A0[6]);
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
      *(byte *)((short)extraout_A0[0x2f] + 0x58) = *(byte *)((short)extraout_A0[0x2f] + 0x58) | 0x80
      ;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
      *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    }
    puVar1 = &UNK_00034000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      puVar1 = (undefined *)0xfffcc000;
    }
    *(undefined **)(extraout_A0 + 0x28) = puVar1 + *(int *)(extraout_A0 + 0x28);
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
    *(int *)(extraout_A0 + 0x46) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x46);
    *(int *)(extraout_A0 + 0x26) = *(int *)(extraout_A0 + 0x26) + 0x3800;
    bVar5 = false;
    if (-1 < (short)extraout_A0[0x46]) {
      rotina_09CCC();
      puVar4 = extraout_A0_00;
      if (!bVar5) {
        *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 4;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x1e;
        if (extraout_A0_00[6] == 8) {
          sVar2 = 0x20;
          if ((*(byte *)((int)extraout_A0_00 + 0xf) & 1) == 0) {
            sVar2 = -0x20;
          }
          extraout_A0_00[0x28] = sVar2 + extraout_A0_00[0x28];
          som_poe_na_fila();
          puVar4 = extraout_A0_01;
        }
      }
    }
  }
LAB_0000a0c2:
  if (((puVar4[6] == 8) && (puVar4[0xc] == 4)) && (puVar4[0xb] == 1)) {
    puVar4[0x1e] = puVar4[0x1e] + 0x38;
    puVar4[0x46] = puVar4[0x46] + 0x38;
  }
  return;
}

/* 0x0A0E8 jog_livre_do_arremesso */
void jog_livre_do_arremesso(void)

{
  int iVar1;
  short sVar3;
  undefined *puVar2;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar4;
  bool bVar5;
  
  rotina_2577C();
  rotina_250CA();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfd;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    if (extraout_A0[6] == 8) {
      sVar3 = 0x20;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
        sVar3 = -0x20;
      }
      extraout_A0[0x28] = sVar3 + extraout_A0[0x28];
    }
    return;
  }
  puVar4 = extraout_A0;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 4) == 0) {
    puVar2 = &UNK_00034000;
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
      puVar2 = (undefined *)0xfffcc000;
    }
    *(undefined **)(extraout_A0 + 0x28) = puVar2 + *(int *)(extraout_A0 + 0x28);
    *(int *)(extraout_A0 + 0x1e) = *(int *)(extraout_A0 + 0x26) + *(int *)(extraout_A0 + 0x1e);
    iVar1 = *(int *)(extraout_A0 + 0x26) + 0x4000;
    *(int *)(extraout_A0 + 0x26) = iVar1;
    if ((-1 < iVar1) && (bVar5 = false, -1 < (short)extraout_A0[0x1e])) {
      rotina_09CCC();
      puVar4 = extraout_A0_00;
      if (!bVar5) {
        *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) | 4;
        *(int *)(extraout_A0_00 + 0x28) =
             *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x28);
        *(undefined4 *)(extraout_A0_00 + 0x1c) = 0;
        som_poe_na_fila();
        puVar4 = extraout_A0_01;
      }
    }
  }
  if (((puVar4[6] == 8) && (puVar4[0xc] == 4)) && (puVar4[0xb] == 1)) {
    puVar4[0x1e] = puVar4[0x1e] + 0x38;
  }
  return;
}

/* 0x0A1C0 rotina_0A1C0 */
void rotina_0A1C0(void)

{
  undefined2 *in_A0;
  
  in_A0[0x35] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x1e] = 0;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
  *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x0A1FA rotina_0A1FA */
void rotina_0A1FA(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x6a) = 0;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xef;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xdf;
  *(undefined2 *)(in_A0 + 0x3c) = 0;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfb;
  *(byte *)(in_A0 + 0x89) = *(byte *)(in_A0 + 0x89) & 0xfe;
  return;
}

/* 0x0A224 jog_segurando_de_frente_zan_axel_blaze_sammy_victy */
void jog_segurando_de_frente_zan_axel_blaze_sammy_victy(void)

{
  ushort uVar2;
  int iVar1;
  undefined2 uVar3;
  short sVar4;
  uint unaff_D7;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  int *piVar5;
  int *piVar6;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar7;
  
  if ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) == 0) {
code_r0x0000a1c0:
    in_A0[0x35] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    in_A0[0x1e] = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  rotina_2577C();
  sVar4 = extraout_A0[0x5b] + -1;
  extraout_A0[0x5b] = sVar4;
  in_A0 = extraout_A0;
  if (sVar4 == 0) goto code_r0x0000a1c0;
  if ((unaff_D7 & 0xc00) == 0) {
    extraout_A0[0x34] = 0x14;
    bVar7 = false;
    if ((unaff_D7 & 0x10) == 0) {
LAB_0000a3c0:
      if ((unaff_D7 & 0x20) == 0) {
        if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar7)) {
          return;
        }
        *(ushort *)(extraout_A0_00 + 200) = (ushort)unaff_D7 & 0xc00;
        rotina_0A1C0();
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
        if ((extraout_A0_01[6] == 0) || (extraout_A0_01[0x35] = 0, extraout_A0_01[6] != 2)) {
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 0x5e;
          *extraout_A0_01 = 0x24;
          *(undefined4 *)(extraout_A0_01 + 0x26) = 0xfffd0000;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
          *(byte *)(extraout_A1_00 + 0x58) = *(byte *)(extraout_A1_00 + 0x58) & 0xef;
          *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xfb;
          extraout_A0_01[0x53] = 0;
          *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xef;
          som_poe_na_fila();
          return;
        }
        *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xfb;
        extraout_A0_01[0x53] = 0;
        *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xef;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
        *(undefined4 *)(extraout_A0_01 + 0x26) = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x60;
        *extraout_A0_01 = 0x26;
        iVar1 = 0xf00222;
      }
      else {
        *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0x7f;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
        *(int *)(extraout_A0 + 0x1c) = *(int *)(extraout_A1 + 0x40) - *(int *)(extraout_A0 + 0x20);
        extraout_A0[0x1e] = 0xffc0;
        uVar2 = 6;
        uVar3 = 0x22;
        if ((DAT_00ff88ee == '\0') && (*(ushort *)(extraout_A1 + 0xc) < 0xe)) {
          uVar2 = 0x7c;
          uVar3 = 0x34;
          *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfd;
        }
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = uVar2 | extraout_A0[7];
        *extraout_A0 = uVar3;
        iVar1 = 0x341;
      }
      goto code_r0x00004184;
    }
    if (extraout_A0[6] == 6) {
      extraout_A0[0x35] = 4;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x5c;
      *extraout_A0 = 0x16;
      iVar1 = CONCAT31(0xd002,(&UNK_0000a3b8)[(short)((ushort)extraout_A0[6] >> 1)]);
      goto code_r0x00004184;
    }
    if (extraout_A0[6] == 8) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x6a;
      *extraout_A0 = 0x1e;
      *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
      *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0x7f;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      *(byte *)(extraout_A1 + 0x6f) = *(byte *)(extraout_A1 + 0x6f) | 0x80;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
      iVar1 = CONCAT31(0xf002,(&UNK_0000a3b8)[(short)((ushort)extraout_A0[6] >> 1)]);
      goto code_r0x00004184;
    }
  }
  else if ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(extraout_A0[7] & 1)] & 0x1f)) == 0) {
    extraout_A0[0x34] = 0x14;
    bVar7 = false;
    if ((unaff_D7 & 0x10) == 0) goto LAB_0000a3c0;
  }
  else {
    sVar4 = extraout_A0[0x34];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    extraout_A0[0x34] = sVar4;
    if (sVar4 == 0) {
      sVar4 = 8;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        sVar4 = -8;
      }
      extraout_A0[0x28] = sVar4 + extraout_A0[0x28];
      goto code_r0x0000a1c0;
    }
    if ((unaff_D7 & 0x10) == 0) goto LAB_0000a3c0;
    if (extraout_A0[6] != 0xc) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x48;
      *extraout_A0 = 0x1e;
      *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0x7f;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      *(byte *)(extraout_A1 + 0x6f) = *(byte *)(extraout_A1 + 0x6f) | 0x80;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
      extraout_A0[0x35] = 4;
      iVar1 = CONCAT31(0xf002,(&UNK_0000a3b8)[(short)((ushort)extraout_A0[6] >> 1)]);
      goto code_r0x00004184;
    }
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = *(ushort *)(&UNK_0000a3b2 + (short)extraout_A0[0x35]) | extraout_A0[7];
  *extraout_A0 = 0x16;
  iVar1 = CONCAT31(0xd002,(&UNK_0000a3b8)[(short)((ushort)extraout_A0[6] >> 1)]);
code_r0x00004184:
  sVar4 = 7;
  piVar5 = (int *)&DAT_fffff790;
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar1) {
      return;
    }
    sVar4 = sVar4 + -1;
    piVar5 = piVar6;
  } while (sVar4 != -1);
  if ((ushort)iVar1 < 0x300) {
    sVar4 = 7;
    piVar5 = (int *)&DAT_fffff790;
    do {
      piVar6 = piVar5 + 1;
      if (((ushort)*piVar5 & 0xff00) == 0x300) {
LAB_000041be:
        piVar6[-1] = iVar1;
        return;
      }
      sVar4 = sVar4 + -1;
      piVar5 = piVar6;
    } while (sVar4 != -1);
  }
  return;
}

/* 0x0A428 rotina_0A428 */
void rotina_0A428(void)

{
  undefined2 unaff_D2w;
  short sVar1;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int *piVar2;
  int *piVar3;
  int extraout_A1;
  undefined1 in_CF;
  
  if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !(bool)in_CF)) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 200) = unaff_D2w;
  rotina_0A1C0();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
    *extraout_A0_00 = 0x24;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
    *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    extraout_A0_00[0x53] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    som_poe_na_fila();
    return;
  }
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
  extraout_A0_00[0x53] = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
  *extraout_A0_00 = 0x26;
  sVar1 = 7;
  piVar2 = (int *)&DAT_fffff790;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 == 0) goto LAB_000041be;
    sVar1 = sVar1 + -1;
    piVar2 = piVar3;
  } while (sVar1 != -1);
  sVar1 = 7;
  piVar2 = (int *)&DAT_fffff790;
  while (piVar3 = piVar2 + 1, ((ushort)*piVar2 & 0xff00) != 0x300) {
    sVar1 = sVar1 + -1;
    piVar2 = piVar3;
    if (sVar1 == -1) {
      return;
    }
  }
LAB_000041be:
  piVar3[-1] = 0xf00222;
  return;
}

/* 0x0A504 jog_segurando_de_frente_ash */
void jog_segurando_de_frente_ash(void)

{
  undefined2 uVar2;
  int iVar1;
  short sVar3;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int *piVar4;
  int *piVar5;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar6;
  
  if ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) == 0) {
code_r0x0000a1c0:
    in_A0[0x35] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    in_A0[0x1e] = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  rotina_2577C();
  if ((unaff_D7 & 0xc00) == 0) {
    extraout_A0_01[0x34] = 0x14;
    bVar6 = false;
    if ((unaff_D7 & 0x10) != 0) {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x48;
      *extraout_A0_01 = 0x1e;
      *(byte *)(extraout_A1_00 + 0x58) = *(byte *)(extraout_A1_00 + 0x58) & 0x7f;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
      *(byte *)(extraout_A1_00 + 0x6f) = *(byte *)(extraout_A1_00 + 0x6f) | 0x80;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
      *(undefined4 *)(extraout_A0_01 + 0x26) = 0xfffb0000;
      uVar2 = 2;
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) {
        uVar2 = 0xfffe;
      }
      extraout_A0_01[0x24] = uVar2;
      *(undefined4 *)(extraout_A0_01 + 0x1e) = 0;
      iVar1 = CONCAT31(0xf002,(&UNK_0000a58e)[(short)((ushort)extraout_A0_01[6] >> 1)]);
      goto code_r0x00004184;
    }
  }
  else {
    bVar6 = false;
    if ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(extraout_A0_01[7] & 1)] & 0x1f)) != 0) {
      sVar3 = extraout_A0_01[0x34];
      bVar6 = sVar3 == 0;
      sVar3 = sVar3 + -1;
      extraout_A0_01[0x34] = sVar3;
      if (sVar3 == 0) {
        sVar3 = 8;
        if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) {
          sVar3 = -8;
        }
        extraout_A0_01[0x28] = sVar3 + extraout_A0_01[0x28];
        in_A0 = extraout_A0_01;
        goto code_r0x0000a1c0;
      }
    }
    if ((unaff_D7 & 0x10) != 0) {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x5c;
      *extraout_A0_01 = 0x16;
      iVar1 = 0xd00217;
      goto code_r0x00004184;
    }
  }
  if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar6)) {
    return;
  }
  *(ushort *)(extraout_A0 + 200) = (ushort)unaff_D7 & 0xc00;
  rotina_0A1C0();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
    *extraout_A0_00 = 0x24;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
    *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    extraout_A0_00[0x53] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    som_poe_na_fila();
    return;
  }
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
  extraout_A0_00[0x53] = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
  *extraout_A0_00 = 0x26;
  iVar1 = 0xf00222;
code_r0x00004184:
  sVar3 = 7;
  piVar4 = (int *)&DAT_fffff790;
  do {
    piVar5 = piVar4 + 1;
    if (*piVar4 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar1) {
      return;
    }
    sVar3 = sVar3 + -1;
    piVar4 = piVar5;
  } while (sVar3 != -1);
  if ((ushort)iVar1 < 0x300) {
    sVar3 = 7;
    piVar4 = (int *)&DAT_fffff790;
    do {
      piVar5 = piVar4 + 1;
      if (((ushort)*piVar4 & 0xff00) == 0x300) {
LAB_000041be:
        piVar5[-1] = iVar1;
        return;
      }
      sVar3 = sVar3 + -1;
      piVar4 = piVar5;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x0A5EC jog_segurando_de_frente_shiva */
void jog_segurando_de_frente_shiva(void)

{
  int iVar1;
  short sVar2;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int *piVar3;
  int *piVar4;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar5;
  
  if ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) != 0) {
    rotina_2577C();
    sVar2 = extraout_A0_01[0x5b] + -1;
    extraout_A0_01[0x5b] = sVar2;
    in_A0 = extraout_A0_01;
    if (sVar2 != 0) {
      if (((unaff_D7 & 0xc00) == 0) ||
         ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(extraout_A0_01[7] & 1)] & 0x1f)) == 0)) {
        extraout_A0_01[0x34] = 0x14;
        bVar5 = false;
      }
      else {
        sVar2 = extraout_A0_01[0x34];
        bVar5 = sVar2 == 0;
        sVar2 = sVar2 + -1;
        extraout_A0_01[0x34] = sVar2;
        if (sVar2 == 0) {
          sVar2 = 8;
          if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) {
            sVar2 = -8;
          }
          extraout_A0_01[0x28] = sVar2 + extraout_A0_01[0x28];
          goto code_r0x0000a1c0;
        }
      }
      if ((unaff_D7 & 0x10) == 0) {
        if ((unaff_D7 & 0x20) == 0) {
          if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar5)) {
            return;
          }
          *(ushort *)(extraout_A0 + 200) = (ushort)unaff_D7 & 0xc00;
          rotina_0A1C0();
          *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
          if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
            extraout_A0_00[7] = extraout_A0_00[7] & 1;
            extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
            *extraout_A0_00 = 0x24;
            *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
            *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
            *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
            *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
            *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
            extraout_A0_00[0x53] = 0;
            *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
            som_poe_na_fila();
            return;
          }
          *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
          extraout_A0_00[0x53] = 0;
          *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
          *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
          *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
          *extraout_A0_00 = 0x26;
          iVar1 = 0xf00222;
        }
        else {
          *(byte *)(extraout_A1_00 + 0x58) = *(byte *)(extraout_A1_00 + 0x58) & 0x7f;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
          *(int *)(extraout_A0_01 + 0x1c) =
               *(int *)(extraout_A1_00 + 0x40) - *(int *)(extraout_A0_01 + 0x20);
          extraout_A0_01[0x1e] = 0xffc0;
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 6;
          *extraout_A0_01 = 0x22;
          iVar1 = 0x341;
        }
      }
      else {
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] =
             *(ushort *)(&UNK_0000a672 + (short)extraout_A0_01[0x35]) | extraout_A0_01[7];
        *extraout_A0_01 = 0x16;
        iVar1 = 0xd00224;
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
  }
code_r0x0000a1c0:
  in_A0[0x35] = 0;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[0x1e] = 0;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
  *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7];
  *in_A0 = 2;
  return;
}

/* 0x0A6C2 jog_segurando_por_tras_zan_axel_blaze_sammy_victy */
void jog_segurando_por_tras_zan_axel_blaze_sammy_victy(void)

{
  byte *pbVar1;
  ushort uVar3;
  int iVar2;
  undefined2 uVar4;
  undefined2 unaff_D2w;
  short sVar5;
  uint unaff_D7;
  undefined2 *extraout_A0;
  undefined2 *in_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int *piVar6;
  int *piVar7;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  undefined1 uVar8;
  
  if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)((short)in_A0[0x2f] + 0x5a) & 1) != 0) {
      return;
    }
    sVar5 = in_A0[0x5b];
    uVar8 = sVar5 == 0;
    sVar5 = sVar5 + -1;
    in_A0[0x5b] = sVar5;
    if ((sVar5 == 0) || ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) == 0)) {
code_r0x0000a1c0:
      in_A0[0x35] = 0;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[0x1e] = 0;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    rotina_2577C();
    in_A0 = extraout_A0_00;
    iVar2 = extraout_A1_00;
    if (((unaff_D7 & 0x40) == 0) ||
       (rotina_0DB02(), in_A0 = extraout_A0_01, iVar2 = extraout_A1_01, !(bool)uVar8)) {
      if ((unaff_D7 & 0x20) == 0) {
        if ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(in_A0[7] & 1)] & 0x1f)) == 0) {
          in_A0[0x34] = 0x14;
        }
        else {
          sVar5 = in_A0[0x34] + -1;
          in_A0[0x34] = sVar5;
          if (sVar5 == 0) {
            if (0xc < *(short *)(iVar2 + 0xc)) {
              sVar5 = 0x10;
              if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
                sVar5 = -0x10;
              }
              in_A0[0x28] = sVar5 + in_A0[0x28];
            }
            goto code_r0x0000a1c0;
          }
        }
        if ((unaff_D7 & 0x10) == 0) {
          return;
        }
        if (in_A0[6] == 10) {
          *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) | 1;
          if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
            in_A0[0x28] = in_A0[0x28] + -0x18;
          }
          else {
            in_A0[0x28] = in_A0[0x28] + 0x18;
          }
          in_A0[0x1e] = 0xffd8;
        }
        else {
          *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
          *(undefined4 *)(in_A0 + 0x26) = 0xfffd0000;
          if (in_A0[6] == 0xc) {
            *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) | 1;
          }
          else {
            sVar5 = in_A0[0x2f];
            pbVar1 = (byte *)(sVar5 + 0x6f);
            *pbVar1 = *pbVar1 | 0x80;
            pbVar1 = (byte *)(sVar5 + 0x58);
            *pbVar1 = *pbVar1 & 0x7f;
            *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
            if ((in_A0[6] == 4) && ((unaff_D7 & 0xc0c) != 0)) {
              in_A0[7] = in_A0[7] & 1;
              in_A0[7] = in_A0[7] | 0x70;
              *in_A0 = 0x1e;
              iVar2 = CONCAT31(0xf002,(&UNK_0000a708)[(short)((ushort)in_A0[6] >> 1)]);
              goto code_r0x00004184;
            }
          }
        }
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7] | 0x4a;
        *in_A0 = 0x20;
        iVar2 = CONCAT31(0xf002,(&UNK_0000a708)[(short)((ushort)in_A0[6] >> 1)]);
      }
      else {
        *(byte *)(iVar2 + 0x58) = *(byte *)(iVar2 + 0x58) & 0x7f;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
        *(int *)(in_A0 + 0x1c) = *(int *)(iVar2 + 0x40) - *(int *)(in_A0 + 0x20);
        in_A0[0x1e] = 0xffc0;
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) & 1;
        *(ushort *)(iVar2 + 0xe) = *(ushort *)(iVar2 + 0xe) | 0xc;
        uVar3 = 6;
        uVar4 = 0x22;
        if ((DAT_00ff88ee == '\0') && (*(ushort *)(iVar2 + 0xc) < 0xe)) {
          uVar3 = 0x7c;
          uVar4 = 0x34;
          *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xfd;
        }
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = uVar3 | in_A0[7];
        *in_A0 = uVar4;
        iVar2 = 0x341;
      }
    }
    else {
      extraout_A0_01[100] = unaff_D2w;
      rotina_0A1C0();
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      if ((extraout_A0[6] == 0) || (extraout_A0[0x35] = 0, extraout_A0[6] != 2)) {
        extraout_A0[7] = extraout_A0[7] & 1;
        extraout_A0[7] = extraout_A0[7] | 0x5e;
        *extraout_A0 = 0x24;
        *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
        *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
        *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
        extraout_A0[0x53] = 0;
        *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
        som_poe_na_fila();
        return;
      }
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
      extraout_A0[0x53] = 0;
      *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      *(undefined4 *)(extraout_A0 + 0x26) = 0;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x60;
      *extraout_A0 = 0x26;
      iVar2 = 0xf00222;
    }
  }
  else {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    iVar2 = CONCAT31(0xf002,(&UNK_0000a708)[(short)((ushort)in_A0[6] >> 1)]);
  }
code_r0x00004184:
  sVar5 = 7;
  piVar6 = (int *)&DAT_fffff790;
  do {
    piVar7 = piVar6 + 1;
    if (*piVar6 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar2) {
      return;
    }
    sVar5 = sVar5 + -1;
    piVar6 = piVar7;
  } while (sVar5 != -1);
  if ((ushort)iVar2 < 0x300) {
    sVar5 = 7;
    piVar6 = (int *)&DAT_fffff790;
    do {
      piVar7 = piVar6 + 1;
      if (((ushort)*piVar6 & 0xff00) == 0x300) {
LAB_000041be:
        piVar7[-1] = iVar2;
        return;
      }
      sVar5 = sVar5 + -1;
      piVar6 = piVar7;
    } while (sVar5 != -1);
  }
  return;
}

/* 0x0A8CA jog_segurando_por_tras_ash */
void jog_segurando_por_tras_ash(void)

{
  byte bVar1;
  int iVar2;
  undefined2 unaff_D2w;
  short sVar3;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int *piVar4;
  int *piVar5;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar6;
  
  bVar1 = *(byte *)((int)in_A0 + 0x6f);
  *(byte *)((int)in_A0 + 0x6f) = bVar1 & 0x7f;
  if ((bVar1 & 0x80) == 0) {
    if ((*(byte *)((short)in_A0[0x2f] + 0x5a) & 1) != 0) {
      return;
    }
    sVar3 = in_A0[0x5b] + -1;
    in_A0[0x5b] = sVar3;
    if ((sVar3 == 0) || ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) == 0)) {
code_r0x0000a1c0:
      in_A0[0x35] = 0;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[0x1e] = 0;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    rotina_2577C();
    if ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(extraout_A0_01[7] & 1)] & 0x1f)) == 0) {
      extraout_A0_01[0x34] = 0x14;
      bVar6 = false;
    }
    else {
      sVar3 = extraout_A0_01[0x34];
      bVar6 = sVar3 == 0;
      sVar3 = sVar3 + -1;
      extraout_A0_01[0x34] = sVar3;
      if (sVar3 == 0) {
        in_A0 = extraout_A0_01;
        if (0xc < *(short *)(extraout_A1_00 + 0xc)) {
          sVar3 = 0x10;
          if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) {
            sVar3 = -0x10;
          }
          extraout_A0_01[0x28] = sVar3 + extraout_A0_01[0x28];
        }
        goto code_r0x0000a1c0;
      }
    }
    if ((unaff_D7 & 0x10) == 0) {
      if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar6)) {
        return;
      }
      *(undefined2 *)(extraout_A0 + 200) = unaff_D2w;
      rotina_0A1C0();
      *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
      if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
        *extraout_A0_00 = 0x24;
        *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
        *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
        extraout_A0_00[0x53] = 0;
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
        som_poe_na_fila();
        return;
      }
      *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
      extraout_A0_00[0x53] = 0;
      *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
      *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
      *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
      extraout_A0_00[7] = extraout_A0_00[7] & 1;
      extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
      *extraout_A0_00 = 0x26;
      iVar2 = 0xf00222;
    }
    else {
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 0x4a;
      *extraout_A0_01 = 0x20;
      *(byte *)(extraout_A1_00 + 0x58) = *(byte *)(extraout_A1_00 + 0x58) & 0x7f;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
      *(byte *)(extraout_A1_00 + 0x6f) = *(byte *)(extraout_A1_00 + 0x6f) | 0x80;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
      iVar2 = CONCAT31(0xf002,(&UNK_0000a910)[(short)((ushort)extraout_A0_01[6] >> 1)]);
    }
  }
  else {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    iVar2 = CONCAT31(0xf002,(&UNK_0000a910)[(short)((ushort)in_A0[6] >> 1)]);
  }
  sVar3 = 7;
  piVar4 = (int *)&DAT_fffff790;
  do {
    piVar5 = piVar4 + 1;
    if (*piVar4 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar2) {
      return;
    }
    sVar3 = sVar3 + -1;
    piVar4 = piVar5;
  } while (sVar3 != -1);
  if ((ushort)iVar2 < 0x300) {
    sVar3 = 7;
    piVar4 = (int *)&DAT_fffff790;
    do {
      piVar5 = piVar4 + 1;
      if (((ushort)*piVar4 & 0xff00) == 0x300) {
LAB_000041be:
        piVar5[-1] = iVar2;
        return;
      }
      sVar3 = sVar3 + -1;
      piVar4 = piVar5;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x0A9CA jog_segurando_por_tras_shiva */
void jog_segurando_por_tras_shiva(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined2 unaff_D2w;
  short sVar4;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *in_A0;
  undefined2 *extraout_A0_01;
  int *piVar5;
  int *piVar6;
  int extraout_A1;
  int extraout_A1_00;
  bool bVar7;
  
  bVar2 = *(byte *)((int)in_A0 + 0x6f);
  *(byte *)((int)in_A0 + 0x6f) = bVar2 & 0x7f;
  if ((bVar2 & 0x80) == 0) {
    if ((*(byte *)((short)in_A0[0x2f] + 0x5a) & 1) != 0) {
      return;
    }
    sVar4 = in_A0[0x5b] + -1;
    in_A0[0x5b] = sVar4;
    if ((sVar4 == 0) || ((*(byte *)((short)in_A0[0x2f] + 0x58) & 0x10) == 0)) {
code_r0x0000a1c0:
      in_A0[0x35] = 0;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
      in_A0[0x1e] = 0;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
      *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
      return;
    }
    rotina_2577C();
    if ((unaff_D7 & 0x20) == 0) {
      if ((unaff_D7 & 1 << ((byte)(&UNK_0000a222)[(short)(extraout_A0_01[7] & 1)] & 0x1f)) == 0) {
        extraout_A0_01[0x34] = 0x14;
        bVar7 = false;
      }
      else {
        sVar4 = extraout_A0_01[0x34];
        bVar7 = sVar4 == 0;
        sVar4 = sVar4 + -1;
        extraout_A0_01[0x34] = sVar4;
        if (sVar4 == 0) {
          in_A0 = extraout_A0_01;
          if (0xc < *(short *)(extraout_A1_00 + 0xc)) {
            sVar4 = 0x10;
            if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) != 0) {
              sVar4 = -0x10;
            }
            extraout_A0_01[0x28] = sVar4 + extraout_A0_01[0x28];
          }
          goto code_r0x0000a1c0;
        }
      }
      if ((unaff_D7 & 0x10) == 0) {
        if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar7)) {
          return;
        }
        *(undefined2 *)(extraout_A0 + 200) = unaff_D2w;
        rotina_0A1C0();
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
        if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
          *extraout_A0_00 = 0x24;
          *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
          *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
          *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
          *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
          *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
          extraout_A0_00[0x53] = 0;
          *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
          som_poe_na_fila();
          return;
        }
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
        extraout_A0_00[0x53] = 0;
        *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
        *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
        *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
        extraout_A0_00[7] = extraout_A0_00[7] & 1;
        extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
        *extraout_A0_00 = 0x26;
        iVar3 = 0xf00222;
      }
      else {
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
        *(undefined4 *)(extraout_A0_01 + 0x26) = 0xfffd0000;
        sVar4 = extraout_A0_01[0x2f];
        pbVar1 = (byte *)(sVar4 + 0x6f);
        *pbVar1 = *pbVar1 | 0x80;
        pbVar1 = (byte *)(sVar4 + 0x58);
        *pbVar1 = *pbVar1 & 0x7f;
        *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0x4a;
        *extraout_A0_01 = 0x20;
        iVar3 = CONCAT31(0xf002,(&UNK_0000aa10)[(short)((ushort)extraout_A0_01[6] >> 1)]);
      }
    }
    else {
      *(byte *)(extraout_A1_00 + 0x58) = *(byte *)(extraout_A1_00 + 0x58) & 0x7f;
      *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0x7f;
      *(int *)(extraout_A0_01 + 0x1c) =
           *(int *)(extraout_A1_00 + 0x40) - *(int *)(extraout_A0_01 + 0x20);
      extraout_A0_01[0x1e] = 0xffc0;
      *(ushort *)(extraout_A1_00 + 0xe) = *(ushort *)(extraout_A1_00 + 0xe) & 1;
      *(ushort *)(extraout_A1_00 + 0xe) = *(ushort *)(extraout_A1_00 + 0xe) | 0xc;
      extraout_A0_01[7] = extraout_A0_01[7] & 1;
      extraout_A0_01[7] = extraout_A0_01[7] | 6;
      *extraout_A0_01 = 0x22;
      iVar3 = 0x341;
    }
  }
  else {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) | 4;
    *in_A0 = 0x10;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x24;
    iVar3 = CONCAT31(0xf002,(&UNK_0000aa10)[(short)((ushort)in_A0[6] >> 1)]);
  }
  sVar4 = 7;
  piVar5 = (int *)&DAT_fffff790;
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)iVar3) {
      return;
    }
    sVar4 = sVar4 + -1;
    piVar5 = piVar6;
  } while (sVar4 != -1);
  if ((ushort)iVar3 < 0x300) {
    sVar4 = 7;
    piVar5 = (int *)&DAT_fffff790;
    do {
      piVar6 = piVar5 + 1;
      if (((ushort)*piVar5 & 0xff00) == 0x300) {
LAB_000041be:
        piVar6[-1] = iVar3;
        return;
      }
      sVar4 = sVar4 + -1;
      piVar5 = piVar6;
    } while (sVar4 != -1);
  }
  return;
}

/* 0x0AB24 jog_golpe_no_agarrado */
void jog_golpe_no_agarrado(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *extraout_A0_02;
  short *extraout_A0_03;
  short *extraout_A0_04;
  short *extraout_A0_05;
  short *extraout_A0_06;
  short *psVar5;
  short *psVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  rotina_2577C();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    psVar6 = extraout_A0;
    if ((extraout_A0[6] == 4) && (*extraout_A0 == 0x1e)) {
      rotina_10994();
      psVar6 = extraout_A0_00;
    }
    if ((*(short *)(int)psVar6[0x2f] != 6) && (psVar6[0x35] = psVar6[0x35] + 2, psVar6[0x35] != 6))
    {
      psVar6[7] = psVar6[7] & 1;
      psVar6[7] = psVar6[7] | 8;
      *psVar6 = 0x1a;
      return;
    }
    *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) & 0xdf;
    psVar6[0x35] = 0;
    psVar6[7] = psVar6[7] & 1;
    psVar6[7] = psVar6[7];
    *psVar6 = 2;
    return;
  }
  if ((((extraout_A0[6] == 4) && (*(short *)(extraout_A0[0x2f] + 0xc) == 0x16)) &&
      (*extraout_A0 == 0x1e)) && (extraout_A0[0xc] == 2)) {
    if (extraout_A0[6] == 4) {
      extraout_A0[0x1e] = -0x10;
    }
    *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
    *(undefined1 *)((int)extraout_A0 + 0x89) = 0;
    *(undefined1 *)((int)extraout_A0 + 0xcb) = 0;
    *(undefined1 *)(extraout_A0 + 0x2c) = 0;
    extraout_A0[0x46] = 0;
    *(undefined1 *)((int)extraout_A0 + 0x59) = 0;
    extraout_A0[0x26] = 0;
    extraout_A0[0x27] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x80;
    extraout_A0[0x1b] = 10;
    extraout_A0[0x30] = extraout_A0[0x2f];
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    *extraout_A0 = 10;
    bVar3 = *(byte *)((int)extraout_A0 + 0x5b);
    *(byte *)((int)extraout_A0 + 0x5b) = bVar3 & 0xfe;
    if ((bVar3 & 1) != 0) {
      puVar7 = (undefined2 *)(int)extraout_A0[0x38];
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x10;
      *(byte *)((int)puVar7 + 0x5b) = *(byte *)((int)puVar7 + 0x5b) & 0xfe;
      *puVar7 = 6;
      *(undefined4 *)(puVar7 + 0x26) = 0xfffd0000;
      puVar7[7] = 0x10;
      *(undefined4 *)(puVar7 + 0x24) = 0x10000;
      if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar7 + 0x24) = -*(int *)(puVar7 + 0x24);
        *(byte *)((int)puVar7 + 0xf) = *(byte *)((int)puVar7 + 0xf) | 1;
      }
      return;
    }
    return;
  }
  uVar2 = 0;
  sVar4 = 7;
  psVar6 = (short *)&DAT_ffffdf00;
  psVar5 = extraout_A0;
  do {
    if ((((psVar6 != (short *)(int)(short)psVar5) && (bVar8 = false, psVar6[0x2e] == 0)) &&
        (((*(byte *)(psVar6 + 0x2c) & 0x80) != 0 &&
         ((rotina_11B18(), psVar5 = extraout_A0_01, bVar8 &&
          (fora_da_tela(), psVar5 = extraout_A0_02, !bVar8)))))) &&
       ((rotina_26146(), psVar5 = extraout_A0_03, !bVar8 && (extraout_A0_03[0x10] != 0)))) {
      bVar3 = *(byte *)(psVar6 + 0x2c);
      if (psVar6[6] != 0x14) {
        if ((*(byte *)((int)extraout_A0_03 + 0xf) & 1) == 0) {
          bVar3 = bVar3 | 1;
        }
        else {
          bVar3 = bVar3 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar6[0x15] - extraout_A0_03[0x10])) &&
         (psVar6[0x14] <= extraout_A0_03[0x11])) {
        if (((int)extraout_A0_03 < -0x1900) &&
           (((*(byte *)((int)extraout_A0_03 + 0x89) & 1) != 0 && (extraout_A0_03[6] != 0xc)))) {
          bVar3 = bVar3 ^ 1;
        }
        uVar1 = extraout_A0_03[0x12];
        if (((-1 < (short)(psVar6[0x17] - uVar1)) && (psVar6[0x16] <= extraout_A0_03[0x13])) &&
           (((*(byte *)(psVar6 + 0x2c) = bVar3, psVar6 != (short *)(int)extraout_A0_03[0x2f] &&
             (extraout_A0_03 != (short *)(int)psVar6[0x30])) ||
            ((*(byte *)(extraout_A0_03 + 0x2c) & 2) == 0)))) {
          *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 4;
          uVar2 = ((*(byte *)(extraout_A0_03 + 0x1a) & 0x3f) >> 2) + 2;
          if (8 < uVar2) {
            uVar2 = 8;
          }
          psVar6[0xb] = uVar2 + psVar6[0xb];
          *(char *)((int)psVar6 + 0x59) = (char)uVar2;
          *(byte *)(extraout_A0_03 + 0x2c) = *(byte *)(extraout_A0_03 + 0x2c) | 8;
          if ((psVar6[6] != 0x34) && ((*(byte *)(extraout_A0_03 + 0x1a) & 0x80) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
          }
          extraout_A0_03[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_03[0x31] = 0x703;
          }
          *(undefined1 *)((int)psVar6 + 0x37) = *(undefined1 *)(extraout_A0_03 + 0x1a);
          *(undefined1 *)(psVar6 + 0x1b) = *(undefined1 *)(extraout_A0_03 + 0x1a);
          psVar6[0x1b] = psVar6[0x1b] & 0xc03f;
          psVar6[0x2e] = 5;
          extraout_A0_03[0x32] = psVar6[0x20];
          extraout_A0_03[0x33] = extraout_A0_03[0x12];
          bVar8 = false;
          if ((*(byte *)((int)psVar6 + 0x6f) & 1) == 0) {
            rotina_26234();
            psVar5 = extraout_A0_05;
            if (!bVar8) {
              som_do_golpe_por_dano();
              psVar5 = extraout_A0_06;
            }
          }
          else {
            extraout_A0_03[0x31] = 0x1903;
            som_poe_na_fila();
            psVar5 = extraout_A0_04;
          }
          if ((((int)psVar5 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)psVar6[0x30], psVar5 != (short *)(int)psVar6[0x30])) &&
             ((*(byte *)(psVar6 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) & 0xef;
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
          psVar5[0x2f] = (short)psVar6;
          psVar5[0x30] = 0;
          psVar6[0x30] = (short)psVar5;
          psVar6[0x2f] = 0;
          if ((psVar6[6] != 0x34) && (psVar6[0x1e] != 0)) {
            if ((psVar6[6] == 0x44) || (psVar6[6] == 0x46)) {
              if ((*psVar6 == 0x16) || (*psVar6 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < psVar5[6])) {
LAB_000252ec:
              *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar6 = psVar6 + 0x80;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      if ((char)uVar2 != '\0') {
        if (*(char *)((int)psVar5 + 0x59) == '\0') {
          psVar5[0xb] = uVar2 + psVar5[0xb];
          *(char *)((int)psVar5 + 0x59) = (char)uVar2;
        }
        *(byte *)(psVar5 + 0x2c) = *(byte *)(psVar5 + 0x2c) | 2;
      }
      if ((ushort)psVar5[6] < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x0ABD0 jog_arremesso_axel_blaze_victy */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_arremesso_axel_blaze_victy(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int *piVar4;
  undefined2 *puVar5;
  bool bVar6;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    rotina_10994();
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  if ((in_A0[6] == 8) && ((ushort)in_A0[7] >> 1 == 0x35)) {
    if ((ushort)in_A0[0xc] < 4) {
      if ((in_A0[0xc] != 1) &&
         (*(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + 0x18000,
         (*(byte *)((int)in_A0 + 0xf) & 1) != 0)) {
        *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + -0x30000;
      }
      *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
      iVar2 = *(int *)(in_A0 + 0x26) + 0x4000;
      *(int *)(in_A0 + 0x26) = iVar2;
      if (((-1 < iVar2) && (bVar6 = false, -1 < *(int *)(in_A0 + 0x1e))) && (rotina_09CCC(), !bVar6)
         ) {
        *(undefined4 *)(extraout_A0_00 + 0x54) = 0;
        *(undefined4 *)(extraout_A0_00 + 0x3c) = 0;
        bVar1 = *(byte *)(extraout_A0_00 + 0x6f);
        *(byte *)(extraout_A0_00 + 0x6f) = bVar1 | 4;
        if ((bVar1 & 4) == 0) {
          sVar3 = 7;
          piVar4 = (int *)&DAT_fffff790;
          do {
            if (*piVar4 == 0) {
              *piVar4 = 0x342;
              return;
            }
            sVar3 = sVar3 + -1;
            piVar4 = piVar4 + 1;
          } while (sVar3 != -1);
          return;
        }
      }
    }
    return;
  }
  if ((*(short *)((short)in_A0[0x2f] + 0xc) != 0x16) || (in_A0[0xc] != 3)) {
    return;
  }
  if (in_A0[6] == 4) {
    in_A0[0x1e] = 0xfff0;
  }
  *(undefined1 *)((int)in_A0 + 0x6f) = 0;
  *(undefined1 *)((int)in_A0 + 0x89) = 0;
  *(undefined1 *)((int)in_A0 + 0xcb) = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  in_A0[0x46] = 0;
  *(undefined1 *)((int)in_A0 + 0x59) = 0;
  *(undefined4 *)(in_A0 + 0x26) = 0;
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 0x80;
  in_A0[0x1b] = 10;
  in_A0[0x30] = in_A0[0x2f];
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x14;
  *in_A0 = 10;
  bVar1 = *(byte *)((int)in_A0 + 0x5b);
  *(byte *)((int)in_A0 + 0x5b) = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) {
    puVar5 = (undefined2 *)(int)(short)in_A0[0x38];
    *(byte *)(puVar5 + 0xf) = *(byte *)(puVar5 + 0xf) | 0x10;
    *(byte *)((int)puVar5 + 0x5b) = *(byte *)((int)puVar5 + 0x5b) & 0xfe;
    *puVar5 = 6;
    *(undefined4 *)(puVar5 + 0x26) = 0xfffd0000;
    puVar5[7] = 0x10;
    *(undefined4 *)(puVar5 + 0x24) = 0x10000;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      *(int *)(puVar5 + 0x24) = -*(int *)(puVar5 + 0x24);
      *(byte *)((int)puVar5 + 0xf) = *(byte *)((int)puVar5 + 0xf) | 1;
    }
    return;
  }
  return;
}

/* 0x0AC9A jog_arremesso_ash */
void jog_arremesso_ash(void)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *puVar4;
  bool bVar5;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
LAB_0000aca8:
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    rotina_10994();
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  if ((*(short *)((short)in_A0[0x2f] + 0xc) == 0x16) && (in_A0[0xc] == 3)) {
    if (in_A0[6] == 4) {
      in_A0[0x1e] = 0xfff0;
    }
    *(undefined1 *)((int)in_A0 + 0x6f) = 0;
    *(undefined1 *)((int)in_A0 + 0x89) = 0;
    *(undefined1 *)((int)in_A0 + 0xcb) = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    in_A0[0x46] = 0;
    *(undefined1 *)((int)in_A0 + 0x59) = 0;
    *(undefined4 *)(in_A0 + 0x26) = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 0x80;
    in_A0[0x1b] = 10;
    in_A0[0x30] = in_A0[0x2f];
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x14;
    *in_A0 = 10;
    bVar3 = *(byte *)((int)in_A0 + 0x5b);
    *(byte *)((int)in_A0 + 0x5b) = bVar3 & 0xfe;
    if ((bVar3 & 1) == 0) {
      return;
    }
    puVar4 = (undefined2 *)(int)(short)in_A0[0x38];
    *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
    *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfe;
    *puVar4 = 6;
    *(undefined4 *)(puVar4 + 0x26) = 0xfffd0000;
    puVar4[7] = 0x10;
    *(undefined4 *)(puVar4 + 0x24) = 0x10000;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      *(int *)(puVar4 + 0x24) = -*(int *)(puVar4 + 0x24);
      *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) | 1;
    }
    return;
  }
  if (in_A0[0xc] == 1) {
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    uVar1 = *(uint *)(in_A0 + 0x26);
    *(int *)(in_A0 + 0x26) = *(int *)(in_A0 + 0x26) + 0x4000;
    uVar2 = *(uint *)(in_A0 + 0x1e);
    bVar5 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(in_A0 + 0x1e) = uVar1;
    if (-1 < (int)uVar1) {
      rotina_09CCC();
      if (!bVar5) {
        som_poe_na_fila();
        *(undefined4 *)(extraout_A0_00 + 0x1e) = 0;
        in_A0 = extraout_A0_00;
        goto LAB_0000aca8;
      }
    }
  }
  return;
}

/* 0x0AD0A jog_arremesso_shiva */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */

void jog_arremesso_shiva(void)

{
  uint uVar1;
  uint uVar2;
  short sVar3;
  int in_A0;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int *piVar4;
  bool bVar5;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(undefined4 *)(in_A0 + 0x3c) = 0;
    rotina_10994();
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  if (*(ushort *)(in_A0 + 0x18) < 5) {
    if ((*(short *)(in_A0 + 0x18) != 1) &&
       (*(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x50) + 0x18000, (*(byte *)(in_A0 + 0xf) & 1) == 0
       )) {
      *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x50) + -0x30000;
    }
    uVar1 = *(uint *)(in_A0 + 0x4c);
    *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
    uVar2 = *(uint *)(in_A0 + 0x3c);
    bVar5 = CARRY4(uVar1,uVar2);
    uVar1 = uVar1 + uVar2;
    *(uint *)(in_A0 + 0x3c) = uVar1;
    if ((-1 < (int)uVar1) && (rotina_09CCC(), !bVar5)) {
      *(undefined4 *)(extraout_A0_00 + 0x3c) = 0;
      sVar3 = 7;
      piVar4 = (int *)&DAT_fffff790;
      do {
        if (*piVar4 == 0) {
          *piVar4 = 0x342;
          return;
        }
        sVar3 = sVar3 + -1;
        piVar4 = piVar4 + 1;
      } while (sVar3 != -1);
      return;
    }
  }
  return;
}

/* 0x0AD74 jog_arremesso_por_tras_sammy */
void jog_arremesso_por_tras_sammy(void)

{
  ushort uVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *extraout_A0_04;
  undefined2 *extraout_A0_05;
  undefined2 *puVar5;
  short *psVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  *(byte *)(in_A0 + 0x5b) = *(byte *)(in_A0 + 0x5b) & 0xdf;
  rotina_2577C();
  *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) | 0x20;
  if (((*(short *)(int)(short)extraout_A0[0x2f] == 6) ||
      (*(short *)(int)(short)extraout_A0[0x2f] == 10)) || ((*(byte *)(extraout_A0 + 0xf) & 1) != 0))
  {
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  uVar2 = 0;
  sVar4 = 7;
  psVar6 = (short *)&DAT_ffffdf00;
  puVar5 = extraout_A0;
  do {
    if ((((psVar6 != (short *)(int)(short)puVar5) && (bVar8 = false, psVar6[0x2e] == 0)) &&
        (((*(byte *)(psVar6 + 0x2c) & 0x80) != 0 &&
         ((rotina_11B18(), puVar5 = extraout_A0_00, bVar8 &&
          (fora_da_tela(), puVar5 = extraout_A0_01, !bVar8)))))) &&
       ((rotina_26146(), puVar5 = extraout_A0_02, !bVar8 && (extraout_A0_02[0x10] != 0)))) {
      bVar3 = *(byte *)(psVar6 + 0x2c);
      if (psVar6[6] != 0x14) {
        if ((*(byte *)((int)extraout_A0_02 + 0xf) & 1) == 0) {
          bVar3 = bVar3 | 1;
        }
        else {
          bVar3 = bVar3 & 0xfe;
        }
      }
      if ((-1 < (short)(psVar6[0x15] - extraout_A0_02[0x10])) &&
         (psVar6[0x14] <= (short)extraout_A0_02[0x11])) {
        if (((int)extraout_A0_02 < -0x1900) &&
           (((*(byte *)((int)extraout_A0_02 + 0x89) & 1) != 0 && (extraout_A0_02[6] != 0xc)))) {
          bVar3 = bVar3 ^ 1;
        }
        uVar1 = extraout_A0_02[0x12];
        if (((-1 < (short)(psVar6[0x17] - uVar1)) && (psVar6[0x16] <= (short)extraout_A0_02[0x13]))
           && (((*(byte *)(psVar6 + 0x2c) = bVar3,
                psVar6 != (short *)(int)(short)extraout_A0_02[0x2f] &&
                (extraout_A0_02 != (undefined2 *)(int)psVar6[0x30])) ||
               ((*(byte *)(extraout_A0_02 + 0x2c) & 2) == 0)))) {
          *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 4;
          uVar2 = ((*(byte *)(extraout_A0_02 + 0x1a) & 0x3f) >> 2) + 2;
          if (8 < uVar2) {
            uVar2 = 8;
          }
          psVar6[0xb] = uVar2 + psVar6[0xb];
          *(char *)((int)psVar6 + 0x59) = (char)uVar2;
          *(byte *)(extraout_A0_02 + 0x2c) = *(byte *)(extraout_A0_02 + 0x2c) | 8;
          if ((psVar6[6] != 0x34) && ((*(byte *)(extraout_A0_02 + 0x1a) & 0x80) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
          }
          extraout_A0_02[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_02[0x31] = 0x703;
          }
          *(undefined1 *)((int)psVar6 + 0x37) = *(undefined1 *)(extraout_A0_02 + 0x1a);
          *(undefined1 *)(psVar6 + 0x1b) = *(undefined1 *)(extraout_A0_02 + 0x1a);
          psVar6[0x1b] = psVar6[0x1b] & 0xc03f;
          psVar6[0x2e] = 5;
          extraout_A0_02[0x32] = psVar6[0x20];
          extraout_A0_02[0x33] = extraout_A0_02[0x12];
          bVar8 = false;
          if ((*(byte *)((int)psVar6 + 0x6f) & 1) == 0) {
            rotina_26234();
            puVar5 = extraout_A0_04;
            if (!bVar8) {
              som_do_golpe_por_dano();
              puVar5 = extraout_A0_05;
            }
          }
          else {
            extraout_A0_02[0x31] = 0x1903;
            som_poe_na_fila();
            puVar5 = extraout_A0_03;
          }
          if ((((int)puVar5 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)psVar6[0x30], puVar5 != (undefined2 *)(int)psVar6[0x30]))
             && ((*(byte *)(psVar6 + 0x2c) & 0x10) != 0)) {
            *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) & 0xef;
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
          puVar5[0x2f] = (short)psVar6;
          puVar5[0x30] = 0;
          psVar6[0x30] = (short)puVar5;
          psVar6[0x2f] = 0;
          if ((psVar6[6] != 0x34) && (psVar6[0x1e] != 0)) {
            if ((psVar6[6] == 0x44) || (psVar6[6] == 0x46)) {
              if ((*psVar6 == 0x16) || (*psVar6 == 0x20)) goto LAB_000252ec;
            }
            else if ((DAT_00ff8820 == '\0') || (0xc < (short)puVar5[6])) {
LAB_000252ec:
              *(byte *)(psVar6 + 0x2c) = *(byte *)(psVar6 + 0x2c) | 0x40;
            }
          }
        }
      }
    }
    psVar6 = psVar6 + 0x80;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      if ((char)uVar2 != '\0') {
        if (*(char *)((int)puVar5 + 0x59) == '\0') {
          puVar5[0xb] = uVar2 + puVar5[0xb];
          *(char *)((int)puVar5 + 0x59) = (char)uVar2;
        }
        *(byte *)(puVar5 + 0x2c) = *(byte *)(puVar5 + 0x2c) | 2;
      }
      if ((ushort)puVar5[6] < 0xf) {
        colisao_agarrao();
      }
      return;
    }
  } while( true );
}

/* 0x0ADAE jog_arremesso_por_tras_ash_zan_axel_blaze_victy */
void jog_arremesso_por_tras_ash_zan_axel_blaze_victy(void)

{
  byte bVar1;
  int iVar2;
  short sVar3;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar4;
  bool bVar5;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    rotina_10994();
    puVar4 = extraout_A0;
rotina_0A1C0:
    puVar4[0x35] = 0;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) | 0x80;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) & 0xef;
    *(byte *)(puVar4 + 0x2c) = *(byte *)(puVar4 + 0x2c) & 0xdf;
    puVar4[0x1e] = 0;
    *(byte *)((int)puVar4 + 0x6f) = *(byte *)((int)puVar4 + 0x6f) & 0xfb;
    *(byte *)((int)puVar4 + 0x89) = *(byte *)((int)puVar4 + 0x89) & 0xfe;
    puVar4[7] = puVar4[7] & 1;
    puVar4[7] = puVar4[7];
    *puVar4 = 2;
    return;
  }
  if (in_A0[6] == 0xc) {
    rotina_250CA();
    puVar4 = extraout_A0_00;
    if ((*(short *)(int)(short)extraout_A0_00[0x2f] == 6) ||
       (in_A0 = extraout_A0_00, *(short *)(int)(short)extraout_A0_00[0x2f] == 10))
    goto rotina_0A1C0;
  }
  if ((in_A0[6] == 6) && ((ushort)in_A0[0xc] < 5)) {
    if ((in_A0[0xc] != 1) &&
       (*(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + 0x18000,
       (*(byte *)((int)in_A0 + 0xf) & 1) == 0)) {
      *(int *)(in_A0 + 0x28) = *(int *)(in_A0 + 0x28) + -0x30000;
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar2 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar2;
    if ((-1 < iVar2) && (bVar5 = false, -1 < *(int *)(in_A0 + 0x1e))) {
      rotina_09CCC();
      in_A0 = extraout_A0_01;
      if (!bVar5) {
        if (*(int *)(extraout_A0_01 + 0x2a) != 0) {
          som_poe_na_fila();
          in_A0 = extraout_A0_02;
        }
        *(undefined4 *)(in_A0 + 0x2a) = 0;
        *(undefined4 *)(in_A0 + 0x1e) = 0;
        *(undefined4 *)(in_A0 + 0x1c) = 0;
      }
    }
  }
  if (((ushort)in_A0[6] < 10) && (*(short *)((short)in_A0[0x2f] + 0xc) == 0x16)) {
    sVar3 = 5;
    if (in_A0[6] != 6) {
      sVar3 = 3;
    }
    if (sVar3 == in_A0[0xc]) {
      if (in_A0[6] == 4) {
        in_A0[0x1e] = 0xfff0;
      }
      *(undefined1 *)((int)in_A0 + 0x6f) = 0;
      *(undefined1 *)((int)in_A0 + 0x89) = 0;
      *(undefined1 *)((int)in_A0 + 0xcb) = 0;
      *(undefined1 *)(in_A0 + 0x2c) = 0;
      in_A0[0x46] = 0;
      *(undefined1 *)((int)in_A0 + 0x59) = 0;
      *(undefined4 *)(in_A0 + 0x26) = 0;
      *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) | 0x80;
      in_A0[0x1b] = 10;
      in_A0[0x30] = in_A0[0x2f];
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x14;
      *in_A0 = 10;
      bVar1 = *(byte *)((int)in_A0 + 0x5b);
      *(byte *)((int)in_A0 + 0x5b) = bVar1 & 0xfe;
      if ((bVar1 & 1) == 0) {
        return;
      }
      puVar4 = (undefined2 *)(int)(short)in_A0[0x38];
      *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
      *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfe;
      *puVar4 = 6;
      *(undefined4 *)(puVar4 + 0x26) = 0xfffd0000;
      puVar4[7] = 0x10;
      *(undefined4 *)(puVar4 + 0x24) = 0x10000;
      if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
        *(int *)(puVar4 + 0x24) = -*(int *)(puVar4 + 0x24);
        *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) | 1;
      }
      return;
    }
  }
  return;
}

/* 0x0AEE8 jog_passa_por_cima_shiva_zan_axel_blaze_sammy_victy */
void jog_passa_por_cima_shiva_zan_axel_blaze_sammy_victy(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  uint unaff_D7;
  short *in_A0;
  undefined2 *extraout_A0;
  short *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *extraout_A1;
  undefined *puVar7;
  bool bVar8;
  
  puVar6 = (undefined2 *)(int)in_A0[0x2f];
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) | 0x80;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 8;
    in_A0[7] = in_A0[7] ^ 1;
    *in_A0 = 0x1a;
    in_A0[0x35] = 0;
    in_A0[0x34] = 0x14;
    uVar1 = in_A0[7];
    if (((uVar1 ^ puVar6[7]) & 1) == 0) {
      in_A0[7] = in_A0[7] + 2;
      *in_A0 = *in_A0 + 2;
      puVar7 = &UNK_00025b84;
      puVar6[7] = puVar6[7] & 1;
      puVar6[7] = puVar6[7] | 0xe;
      *puVar6 = 0xe;
    }
    else {
      puVar7 = &UNK_00025ae8;
      puVar6[7] = puVar6[7] & 1;
      puVar6[7] = puVar6[7] | 0xc;
      *puVar6 = 0xc;
    }
    in_A0[0x20] = *(short *)(puVar7 + (short)((in_A0[6] + (uVar1 & 1)) * 2)) + puVar6[0x20];
    bVar3 = *(byte *)((int)in_A0 + 0x99);
    *(byte *)((int)in_A0 + 0x99) = bVar3 | 1;
    if ((bVar3 & 1) == 0) {
      return;
    }
    sVar4 = 0xc;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
      sVar4 = -0xc;
    }
    in_A0[0x28] = sVar4 + in_A0[0x28];
    in_A0[0x35] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    in_A0[0x1e] = 0;
    *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
    *(byte *)((int)in_A0 + 0x89) = *(byte *)((int)in_A0 + 0x89) & 0xfe;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
    return;
  }
  if (in_A0[0xc] != 3) {
    return;
  }
  if ((in_A0[6] == 10) && ((unaff_D7 & 0x10) != 0)) {
    som_poe_na_fila();
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x68;
    *extraout_A0 = 0x2a;
    *(byte *)(puVar6 + 0x2c) = *(byte *)(puVar6 + 0x2c) & 0x7f;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    *(byte *)((int)puVar6 + 0x6f) = *(byte *)((int)puVar6 + 0x6f) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    uVar1 = extraout_A0[7];
    if (((uVar1 ^ puVar6[7]) & 1) == 0) {
      puVar7 = &UNK_00025b84;
      puVar6[7] = puVar6[7] & 1;
      puVar6[7] = puVar6[7] | 0xe;
      *puVar6 = 0xe;
    }
    else {
      puVar7 = &UNK_00025ae8;
      puVar6[7] = puVar6[7] & 1;
      puVar6[7] = puVar6[7] | 0xc;
      *puVar6 = 0xc;
    }
    extraout_A0[0x20] =
         *(short *)(puVar7 + (short)((extraout_A0[6] + (uVar1 & 1 ^ 1)) * 2)) + puVar6[0x20];
    return;
  }
  if (in_A0[0xb] == 1) {
    if (in_A0[0xc] == 2) {
      som_poe_na_fila();
      in_A0 = extraout_A0_00;
      puVar6 = extraout_A1;
    }
    if (((in_A0[7] ^ puVar6[7]) & 1U) == 0) {
      puVar7 = &UNK_00025ae8;
    }
    else {
      puVar7 = &UNK_00025b84;
    }
    sVar4 = puVar6[1];
    sVar2 = *(short *)(puVar7 + (short)((in_A0[6] + (in_A0[7] & 1U ^ 1)) * 2));
    in_A0[0x14] = sVar2 + sVar4 + -0x10;
    in_A0[0x15] = sVar2 + sVar4 + 0x10;
    sVar4 = puVar6[3];
    in_A0[0x16] = sVar4 + -0x40;
    in_A0[0x17] = sVar4;
    bVar8 = false;
    rotina_0ECBA();
    iVar5 = extraout_A0_01;
    if ((bVar8) || (rotina_25F66(), iVar5 = extraout_A0_02, bVar8)) {
      *(ushort *)(iVar5 + 0xe) = *(ushort *)(iVar5 + 0xe) ^ 1;
    }
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    return;
  }
  return;
}

/* 0x0B102 jog_golpe_duplo */
void jog_golpe_duplo(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  
  *(byte *)(in_A0 + 0x5b) = *(byte *)(in_A0 + 0x5b) | 0x20;
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0x7f;
  if ((*(byte *)(in_A0 + 0x1e) & 1) != 0) {
    *(byte *)(in_A0 + 0x5b) = *(byte *)(in_A0 + 0x5b) & 0xdf;
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
    rotina_10994();
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  if (*(short *)(in_A0 + 0x18) == 1) {
    *(undefined4 *)(in_A0 + 0x3c) = 0;
  }
  return;
}

/* 0x0B14C jog_agarrado */
void jog_agarrado(void)

{
  ushort uVar1;
  undefined2 unaff_D2w;
  short sVar2;
  uint unaff_D7;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int *piVar3;
  int *piVar4;
  int extraout_A1;
  int iVar5;
  bool bVar6;
  
  rotina_11F1E();
  rotina_2577C();
  iVar5 = (int)(short)extraout_A0_01[0x30];
  uVar1 = *(ushort *)(iVar5 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0_01 + 0x6f) & 0x80) != 0) {
    *(byte *)((int)extraout_A0_01 + 0x89) = *(byte *)((int)extraout_A0_01 + 0x89) & 0xfd;
    *extraout_A0_01 = 0x10;
    *(undefined1 *)((int)extraout_A0_01 + 0x59) = 0;
    sVar2 = *(short *)(iVar5 + 0xc);
    if ((sVar2 == 8) && (uVar1 == 0x35)) {
      uVar1 = 0x2a;
    }
    else if ((sVar2 == 0) || (sVar2 == 0x3e)) {
      uVar1 = 0x2e;
    }
    else if (sVar2 == 0x4a) {
      uVar1 = 0xa8;
    }
    else if ((sVar2 == 10) && (*(ushort *)(iVar5 + 0xe) >> 1 != 0x34)) {
      uVar1 = 0x20;
    }
    else {
      uVar1 = 0x24;
    }
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = uVar1 | extraout_A0_01[7];
    return;
  }
  if ((*(byte *)(iVar5 + 0x58) & 0x20) == 0) {
    extraout_A0_01[0x35] = 0;
    *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 0x80;
    *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xef;
    *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) & 0xdf;
    extraout_A0_01[0x1e] = 0;
    *(byte *)((int)extraout_A0_01 + 0x6f) = *(byte *)((int)extraout_A0_01 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0_01 + 0x89) = *(byte *)((int)extraout_A0_01 + 0x89) & 0xfe;
    extraout_A0_01[7] = extraout_A0_01[7] & 1;
    extraout_A0_01[7] = extraout_A0_01[7];
    *extraout_A0_01 = 2;
    return;
  }
  if ((((*(short *)(iVar5 + 0xc) == 0x44) || (*(short *)(iVar5 + 0xc) == 0x46)) ||
      (*(short *)(iVar5 + 0xc) == 0x4a)) || ((uVar1 == 3 || (bVar6 = uVar1 < 0x3e, uVar1 == 0x3e))))
  {
    return;
  }
  if (((unaff_D7 & 0x40) == 0) || (rotina_0DB02(), !bVar6)) {
    return;
  }
  *(undefined2 *)(extraout_A0 + 200) = unaff_D2w;
  rotina_0A1C0();
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  if ((extraout_A0_00[6] == 0) || (extraout_A0_00[0x35] = 0, extraout_A0_00[6] != 2)) {
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x5e;
    *extraout_A0_00 = 0x24;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0xfffd0000;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
    *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0xdf;
    *(byte *)(extraout_A1 + 0x58) = *(byte *)(extraout_A1 + 0x58) & 0xef;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    extraout_A0_00[0x53] = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
    som_poe_na_fila();
    return;
  }
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
  extraout_A0_00[0x53] = 0;
  *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef;
  *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
  *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
  extraout_A0_00[7] = extraout_A0_00[7] & 1;
  extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
  *extraout_A0_00 = 0x26;
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  while (piVar4 = piVar3 + 1, ((ushort)*piVar3 & 0xff00) != 0x300) {
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
    if (sVar2 == -1) {
      return;
    }
  }
LAB_000041be:
  piVar4[-1] = 0xf00222;
  return;
}

/* 0x0B208 jog_agarrado_por_tras */
void jog_agarrado_por_tras(void)

{
  ushort uVar1;
  short sVar2;
  uint unaff_D7;
  undefined2 *extraout_A0;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  rotina_11F1E();
  rotina_2577C();
  iVar5 = (int)(short)extraout_A0[0x30];
  uVar1 = *(ushort *)(iVar5 + 0xe) >> 1;
  if ((*(byte *)((int)extraout_A0 + 0x6f) & 0x80) != 0) {
    if ((*(short *)(iVar5 + 0xc) == 10) && (uVar1 == 0x34)) {
      *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) | 2;
      *extraout_A0 = 0x10;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x24;
      return;
    }
    *extraout_A0 = 0x12;
    if ((*(short *)(iVar5 + 0xc) == 4) && (uVar1 == 0x25)) {
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x30;
      return;
    }
    uVar1 = *(ushort *)(&UNK_0000b284 + *(short *)(iVar5 + 0xc));
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = uVar1 | extraout_A0[7];
    return;
  }
  if ((*(byte *)(iVar5 + 0x58) & 0x20) == 0) {
    extraout_A0[0x35] = 0;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xdf;
    extraout_A0[0x1e] = 0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
    *(byte *)((int)extraout_A0 + 0x89) = *(byte *)((int)extraout_A0 + 0x89) & 0xfe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 2;
    return;
  }
  if ((((*(short *)(iVar5 + 0xc) != 0x44) && (*(short *)(iVar5 + 0xc) != 0x46)) &&
      (*(short *)(iVar5 + 0xc) != 0x4a)) && ((uVar1 != 3 && (uVar1 != 0x3e)))) {
    if ((2 < (short)extraout_A0[6]) && ((unaff_D7 & 0x20) != 0)) {
      *extraout_A0 = 0x30;
      extraout_A0[7] = extraout_A0[7] & 1;
      extraout_A0[7] = extraout_A0[7] | 0x6c;
      extraout_A0[0x71] = extraout_A0[0x30];
      *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) | 1;
      *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
      *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) & 0x7f;
      *(undefined1 *)(extraout_A0 + 0x7b) = 0;
      sVar2 = 7;
      piVar3 = (int *)&DAT_fffff790;
      do {
        piVar4 = piVar3 + 1;
        if (*piVar3 == 0) goto LAB_000041be;
        uVar1 = (ushort)CONCAT31(0xf002,(&UNK_0000b35c)[(short)((ushort)extraout_A0[6] >> 1)]);
        if (0x3ff < uVar1) {
          return;
        }
        sVar2 = sVar2 + -1;
        piVar3 = piVar4;
      } while (sVar2 != -1);
      if (uVar1 < 0x300) {
        sVar2 = 7;
        piVar3 = (int *)&DAT_fffff790;
        do {
          piVar4 = piVar3 + 1;
          if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
            piVar4[-1] = CONCAT31(0xf002,(&UNK_0000b35c)[(short)((ushort)extraout_A0[6] >> 1)]);
            return;
          }
          sVar2 = sVar2 + -1;
          piVar3 = piVar4;
        } while (sVar2 != -1);
      }
      return;
    }
    rotina_0A428();
  }
  return;
}

/* 0x0B364 jog_chute_preso */
void jog_chute_preso(void)

{
  ushort uVar1;
  short sVar2;
  uint unaff_D7;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  int *piVar3;
  int *piVar4;
  int extraout_A1;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  in_A0[0x30] = in_A0[0x71];
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0xe;
    *in_A0 = 0xe;
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2d) = *(byte *)(in_A0 + 0x2d) & 0xfe;
    *(byte *)((short)in_A0[0x30] + 0x58) = *(byte *)((short)in_A0[0x30] + 0x58) | 0x80;
    return;
  }
  if ((unaff_D7 & 0x10) != 0) {
    *(undefined1 *)(in_A0 + 0x7b) = 0xff;
  }
  rotina_250CA();
  if ((1 < (ushort)extraout_A0[0xc]) || (*(char *)(extraout_A0 + 0x7b) == '\0')) {
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x6e;
  *extraout_A0 = 0x2a;
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  *(byte *)(extraout_A0 + 0x2d) = *(byte *)(extraout_A0 + 0x2d) & 0xfe;
  *(byte *)(extraout_A1 + 0x6f) = *(byte *)(extraout_A1 + 0x6f) | 0x80;
  sVar2 = 7;
  piVar3 = (int *)&DAT_fffff790;
  do {
    piVar4 = piVar3 + 1;
    if (*piVar3 == 0) goto LAB_000041be;
    uVar1 = (ushort)CONCAT31(0xf002,(&UNK_0000b402)[(short)((ushort)extraout_A0[6] >> 1)]);
    if (0x3ff < uVar1) {
      return;
    }
    sVar2 = sVar2 + -1;
    piVar3 = piVar4;
  } while (sVar2 != -1);
  if (uVar1 < 0x300) {
    sVar2 = 7;
    piVar3 = (int *)&DAT_fffff790;
    do {
      piVar4 = piVar3 + 1;
      if (((ushort)*piVar3 & 0xff00) == 0x300) {
LAB_000041be:
        piVar4[-1] = CONCAT31(0xf002,(&UNK_0000b402)[(short)((ushort)extraout_A0[6] >> 1)]);
        return;
      }
      sVar2 = sVar2 + -1;
      piVar3 = piVar4;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x0B40A jog_arremessado_a */
void jog_arremessado_a(void)

{
  int iVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 *extraout_A0;
  int iVar8;
  short *psVar9;
  undefined *puVar10;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  sVar5 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar5 = sVar5 + -1;
  }
  sVar5 = sVar5 * 2;
  iVar8 = (int)(short)extraout_A0[0x30];
  sVar6 = *(short *)(iVar8 + 0xc);
  if ((*(byte *)(extraout_A0 + 0x2d) & 4) == 0) {
    if ((ushort)extraout_A0[7] >> 1 != 0x15) {
      if ((ushort)extraout_A0[7] >> 1 == 0x17) {
        DAT_fffff50a = 1;
      }
      if ((*(short *)(iVar8 + 0xc) != 10) || (*(ushort *)(iVar8 + 0xe) >> 1 != 0x34)) {
        puVar10 = &UNK_0000b88a;
        goto LAB_0000b49a;
      }
      psVar9 = (short *)&UNK_0000b6d6;
      if (((extraout_A0[7] ^ *(ushort *)(iVar8 + 0xe)) & 1) == 0) {
        psVar9 = (short *)&UNK_0000b720;
      }
      goto LAB_0000b49e;
    }
    psVar9 = (short *)&UNK_0000b542;
    puVar10 = &UNK_0000b59e;
  }
  else {
    iVar8 = (int)(short)extraout_A0[0x2f];
    sVar6 = *(short *)(iVar8 + 0xc);
    puVar10 = &UNK_0000b76a;
LAB_0000b49a:
    psVar9 = (short *)(puVar10 + sVar6);
LAB_0000b49e:
    puVar10 = &UNK_0000bb34;
  }
  uVar4 = extraout_A0[6];
  if (0xd < uVar4) {
    uVar4 = 10;
  }
  psVar9 = (short *)((int)psVar9 +
                    (int)*(short *)((int)psVar9 + (int)(short)uVar4 + (int)*psVar9) + (int)*psVar9);
  sVar6 = *psVar9;
  sVar7 = (short)*(char *)((int)psVar9 + sVar5 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar7 = -sVar7;
  }
  extraout_A0[0x1c] = sVar7;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar9 + sVar5 + 3);
  if (sVar5 != sVar6) {
    *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) | 0x20;
    return;
  }
  *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) & 0xdf;
  extraout_A0[0x28] = extraout_A0[0x1c];
  extraout_A0[0x1c] = 0;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
  *extraout_A0 = 10;
  sVar5 = *(short *)(iVar8 + 0xc) * 4;
  iVar1 = *(int *)(puVar10 + sVar5);
  *(int *)(extraout_A0 + 0x26) = iVar1;
  if (iVar1 != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
  }
  extraout_A0[0x46] = *(undefined2 *)(puVar10 + sVar5 + 4);
  extraout_A0[0x1b] = *(undefined2 *)(puVar10 + sVar5 + 6);
  bVar3 = *(byte *)(extraout_A0 + 0x2d);
  *(byte *)(extraout_A0 + 0x2d) = bVar3 & 0xfb;
  if ((bVar3 & 4) == 0) {
    bVar3 = *(byte *)((int)extraout_A0 + 0x89);
    *(byte *)((int)extraout_A0 + 0x89) = bVar3 & 0xfd;
    if ((bVar3 & 2) == 0) goto LAB_0000b53e;
  }
  else if ((short)extraout_A0[0x46] < 0) goto LAB_0000b53e;
  extraout_A0[0x46] = -extraout_A0[0x46];
LAB_0000b53e:
  if ((((DAT_00ff88ee == '\0') && (2 < *(short *)(iVar8 + 0xc))) && (2 < (short)extraout_A0[6])) &&
     ((*(ushort *)(iVar8 + 0xc) < 0xe &&
      (cVar2 = (&UNK_0000c046)[(short)((ushort)(extraout_A0[7] - 0x20) >> 1)], cVar2 != '\0')))) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xbf;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    *extraout_A0 = 0x46;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x90;
    if (cVar2 == '\x02') {
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
    }
    sVar5 = *(short *)(&UNK_0000c050 + *(short *)(iVar8 + 0xc));
    sVar6 = (short)(char)(&UNK_0000c050)[(int)(short)extraout_A0[6] + (int)sVar5];
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      sVar6 = -sVar6;
    }
    extraout_A0[0x1c] = sVar6;
    extraout_A0[0x1e] = (short)(char)(&UNK_0000c051)[(int)(short)extraout_A0[6] + (int)sVar5];
  }
  return;
}

/* 0x0BC6C jog_arremessado_b */
void jog_arremessado_b(void)

{
  short *psVar1;
  int iVar2;
  char cVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 *extraout_A0;
  int iVar8;
  undefined *puVar9;
  undefined *puVar10;
  
  rotina_25C20();
  *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
  sVar5 = extraout_A0[0xc];
  if (extraout_A0[0xb] == 1) {
    sVar5 = sVar5 + -1;
  }
  sVar5 = sVar5 * 2;
  iVar8 = (int)(short)extraout_A0[0x30];
  if ((*(short *)(iVar8 + 0xc) == 4) && ((ushort)extraout_A0[7] >> 1 == 0x19)) {
    puVar9 = &UNK_0000bd8a;
    puVar10 = &UNK_0000b586;
  }
  else {
    puVar10 = &UNK_0000b59e;
    puVar9 = (undefined *)
             ((int)*(short *)(&UNK_0000bd3c + *(short *)(iVar8 + 0xc)) +
             (int)(&UNK_0000bd3c + *(short *)(iVar8 + 0xc)));
  }
  uVar4 = extraout_A0[6];
  if (0xd < uVar4) {
    uVar4 = 10;
  }
  psVar1 = (short *)(puVar9 + *(short *)(puVar9 + (short)uVar4));
  sVar6 = *psVar1;
  sVar7 = (short)*(char *)((int)psVar1 + sVar5 + 2);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
    sVar7 = -sVar7;
  }
  extraout_A0[0x1c] = sVar7;
  extraout_A0[0x1e] = (short)*(char *)((int)psVar1 + sVar5 + 3);
  if (sVar5 != sVar6) {
    *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) | 0x20;
    return;
  }
  *(byte *)((int)extraout_A0 + 0x5b) = *(byte *)((int)extraout_A0 + 0x5b) & 0xdf;
  extraout_A0[0x28] = extraout_A0[0x1c];
  extraout_A0[0x1c] = 0;
  *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x80;
  *extraout_A0 = 10;
  sVar5 = *(short *)(iVar8 + 0xc) * 4;
  iVar2 = *(int *)(puVar10 + sVar5);
  *(int *)(extraout_A0 + 0x26) = iVar2;
  if (iVar2 != 0) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 0x40;
  }
  extraout_A0[0x46] = *(undefined2 *)(puVar10 + sVar5 + 4);
  extraout_A0[0x1b] = *(undefined2 *)(puVar10 + sVar5 + 6);
  if ((((DAT_00ff88ee == '\0') && (2 < *(short *)(iVar8 + 0xc))) && (2 < (short)extraout_A0[6])) &&
     ((*(ushort *)(iVar8 + 0xc) < 0xe &&
      (cVar3 = (&UNK_0000c046)[(short)((ushort)(extraout_A0[7] - 0x20) >> 1)], cVar3 != '\0')))) {
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xbf;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0x7f;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    *(undefined4 *)(extraout_A0 + 0x1c) = 0;
    *extraout_A0 = 0x46;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x90;
    if (cVar3 == '\x02') {
      *(byte *)((int)extraout_A0 + 0xf) = *(byte *)((int)extraout_A0 + 0xf) ^ 1;
    }
    sVar5 = *(short *)(&UNK_0000c050 + *(short *)(iVar8 + 0xc));
    sVar6 = (short)(char)(&UNK_0000c050)[(int)(short)extraout_A0[6] + (int)sVar5];
    if ((*(byte *)((int)extraout_A0 + 0xf) & 1) != 0) {
      sVar6 = -sVar6;
    }
    extraout_A0[0x1c] = sVar6;
    extraout_A0[0x1e] = (short)(char)(&UNK_0000c051)[(int)(short)extraout_A0[6] + (int)sVar5];
  }
  return;
}

/* 0x0C088 jog_eletrocutado */
void jog_eletrocutado(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int in_A0;
  undefined2 *extraout_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 1) == 0) {
    if (2 < *(ushort *)(in_A0 + 0x18)) {
      *(undefined4 *)(in_A0 + 0x4c) = 0;
      return;
    }
    if (*(short *)(in_A0 + 0x18) == 2) {
      *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + -0x8800;
      *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
      if (*(short *)(in_A0 + 0x16) == 1) {
        *(undefined4 *)(in_A0 + 0x4c) = 0;
      }
      return;
    }
    *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x2000;
    iVar2 = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
    *(int *)(in_A0 + 0x3c) = iVar2;
    if (iVar2 < 0) {
      return;
    }
  }
  som_poe_na_fila();
  *(undefined4 *)(extraout_A0 + 0x1e) = 0;
  extraout_A0[0x46] = 0;
  *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
  *(undefined1 *)(extraout_A0 + 0x2d) = 0;
  *(undefined1 *)(extraout_A0 + 0x2c) = 0;
  *(undefined1 *)((int)extraout_A0 + 0x6f) = 0;
  cVar1 = *(char *)(extraout_A0 + 0x36);
  cVar3 = cVar1 + -0x10;
  *(char *)(extraout_A0 + 0x36) = cVar3;
  if (cVar3 != '\0' && '\x0f' < cVar1) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x80;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x16;
    *extraout_A0 = 10;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    return;
  }
  extraout_A0[7] = extraout_A0[7] & 1;
  extraout_A0[7] = extraout_A0[7] | 0x16;
  *extraout_A0 = 6;
  return;
}

/* 0x0C142 jog_atingido */
void jog_atingido(void)

{
  int in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)(in_A0 + 0x38) = 0;
  rotina_2577C();
  if (((*(byte *)(extraout_A0 + 0x2c) & 0x10) == 0) ||
     (((iVar2 = (int)(short)extraout_A0[0x30], puVar1 = extraout_A0, *(short *)(iVar2 + 0xc) != 0x44
       && (*(short *)(iVar2 + 0xc) != 0x46)) && (*(short *)(iVar2 + 0xc) != 0x4a)))) {
    rotina_0C8E0();
    puVar1 = extraout_A0_00;
  }
  if (0x11 < (ushort)puVar1[7]) {
    rotina_2598A();
    puVar1 = extraout_A0_01;
  }
  if ((*(byte *)((int)puVar1 + 0x6f) & 0x80) == 0) {
    if ((*(byte *)(puVar1 + 0xf) & 1) != 0) {
      if ((*(byte *)(puVar1 + 0x2c) & 0x10) != 0) goto LAB_0000c1ae;
      puVar1[7] = puVar1[7] & 1;
      puVar1[7] = puVar1[7];
      *puVar1 = 2;
    }
    return;
  }
LAB_0000c1ae:
  puVar1[7] = puVar1[7] & 1;
  puVar1[7] = puVar1[7] | 0xc;
  *puVar1 = 0xc;
  return;
}

/* 0x0C1C2 jog_derrubado */
/* WARNING: Removing unreachable block (ram,0x000041a2) */
/* WARNING: Removing unreachable block (ram,0x000041a8) */
/* WARNING: Removing unreachable block (ram,0x000041b4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_derrubado(void)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  short sVar5;
  uint unaff_D7;
  short *in_A0;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *extraout_A0_02;
  short *extraout_A0_03;
  short *extraout_A0_04;
  short *extraout_A0_05;
  short *extraout_A0_06;
  short *extraout_A0_07;
  short *extraout_A0_08;
  int extraout_A0_09;
  short *extraout_A0_10;
  int *piVar6;
  short *psVar7;
  int iVar8;
  bool bVar9;
  undefined1 uVar10;
  
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  if (*(char *)((int)in_A0 + 0x59) != '\0') {
    *(char *)((int)in_A0 + 0x59) = *(char *)((int)in_A0 + 0x59) + -1;
    return;
  }
  if (DAT_fffff50d != '\0') {
    in_A0[5] = in_A0[5] | 0x2000;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 4) == 0) {
    if ((*(byte *)((int)in_A0 + 0x6f) & 8) != 0) {
      if (in_A0[6] == 2) {
        sVar5 = in_A0[0xc];
        if (((sVar5 == 4) || (sVar5 == 3)) || (sVar5 == 2)) {
          *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
          *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
          iVar8 = *(int *)(in_A0 + 0x26) + 0x3000;
          *(int *)(in_A0 + 0x26) = iVar8;
          if (iVar8 < 0) {
            return;
          }
          bVar9 = false;
          if (in_A0[0x1e] < 0) {
            return;
          }
          rotina_09CCC();
          if (bVar9) {
            return;
          }
          extraout_A0_05[0x1e] = 0;
          extraout_A0_05[0x1f] = 0;
          extraout_A0_05[0x28] = 0;
          extraout_A0_05[0x29] = 0;
          extraout_A0_05[0x24] = 0;
          extraout_A0_05[0x25] = 0;
          extraout_A0_05[0x26] = 0;
          extraout_A0_05[0x27] = 0;
          extraout_A0_05[0xb] = 1;
          in_A0 = extraout_A0_05;
        }
        else {
          if (in_A0[0xb] != 1) {
            return;
          }
          if (sVar5 == 5) {
            in_A0[0x1e] = 0;
            in_A0[0x1f] = 0;
            in_A0[0x24] = 1;
            in_A0[0x25] = -0x8000;
            in_A0[0x26] = -4;
            in_A0[0x27] = -0x8000;
            if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
              *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
            }
            return;
          }
        }
      }
      if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
        return;
      }
      goto LAB_0000c40e;
    }
    if ((DAT_fffff50d != '\0') && ((ushort)in_A0[7] >> 1 == 0xd)) {
      in_A0[5] = in_A0[5] & 0xdfff;
    }
    sVar5 = in_A0[0x46];
    if (*(char *)((int)in_A0 + 0xcb) == '\0') {
LAB_0000c248:
      if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
        sVar5 = -sVar5;
      }
      in_A0[0x28] = sVar5 + in_A0[0x28];
    }
    else {
      if (*(char *)((int)in_A0 + 0xcb) == '\x02') {
        sVar5 = sVar5 >> 1;
        sVar4 = sVar5;
        if (0xbf < (ushort)in_A0[0x22]) {
          sVar4 = -sVar5;
        }
        in_A0[0x2a] = sVar4 + in_A0[0x2a];
        goto LAB_0000c248;
      }
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x1a;
      if (_DAT_fffffb04 != 6) goto LAB_0000c248;
      in_A0[0x2a] = sVar5 + in_A0[0x2a];
    }
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
    iVar8 = *(int *)(in_A0 + 0x26) + 0x4000;
    *(int *)(in_A0 + 0x26) = iVar8;
    if (((iVar8 < 0) || (bVar9 = false, in_A0[0x1e] < 0)) ||
       (rotina_09CCC(), in_A0 = extraout_A0, bVar9)) {
      if ((*(byte *)((int)in_A0 + 0x6f) & 0x80) == 0) {
        return;
      }
      sVar5 = 5;
      psVar7 = (short *)&DAT_ffffe100;
      do {
        if (((((psVar7 != in_A0) && (bVar9 = false, psVar7[0x2e] == 0)) &&
             ((*(byte *)(psVar7 + 0x2c) & 0x80) != 0)) &&
            ((rotina_11B18(), in_A0 = extraout_A0_06, bVar9 &&
             (bVar9 = psVar7 < (short *)(int)extraout_A0_06[0x30],
             psVar7 != (short *)(int)extraout_A0_06[0x30])))) &&
           ((fora_da_tela(), in_A0 = extraout_A0_07, !bVar9 &&
            (rotina_26146(), in_A0 = extraout_A0_08, !bVar9)))) {
          if ((extraout_A0_08[0x20] <= (short)*(undefined4 *)(psVar7 + 0x14)) &&
             (-1 < (short)(extraout_A0_08[0x20] -
                          (short)((uint)*(undefined4 *)(psVar7 + 0x14) >> 0x10)))) {
            if ((extraout_A0_08[3] <= (short)*(undefined4 *)(psVar7 + 0x16)) &&
               (-1 < (short)(extraout_A0_08[3] -
                            (short)((uint)*(undefined4 *)(psVar7 + 0x16) >> 0x10)))) {
              *(byte *)(psVar7 + 0x2c) = *(byte *)(psVar7 + 0x2c) & 0xfe;
              if ((*(byte *)((int)extraout_A0_08 + 0xf) & 1) == 0) {
                *(byte *)(psVar7 + 0x2c) = *(byte *)(psVar7 + 0x2c) | 1;
              }
              *(byte *)(psVar7 + 0x2c) = *(byte *)(psVar7 + 0x2c) | 4;
              *(byte *)(psVar7 + 0x2c) = *(byte *)(psVar7 + 0x2c) | 0x40;
              psVar7[0x1b] = 0x10;
              psVar7[0xb] = psVar7[0xb] + 8;
              *(undefined1 *)((int)psVar7 + 0x59) = 8;
              if (*extraout_A0_08 == 10) {
                extraout_A0_08[0xb] = extraout_A0_08[0xb] + 8;
                *(undefined1 *)((int)extraout_A0_08 + 0x59) = 8;
              }
              som_do_golpe_por_dano();
              psVar7[0x30] = *(short *)(extraout_A0_09 + 0x60);
              psVar7[0x2f] = 0;
              return;
            }
          }
        }
        psVar7 = psVar7 + 0x80;
        sVar5 = sVar5 + -1;
        if (sVar5 == -1) {
          iVar8 = -0x1480;
          sVar5 = 0xc;
          uVar10 = 0;
          while ((((((*(byte *)(iVar8 + 0x5b) & 0x40) == 0 ||
                    ((*(byte *)(iVar8 + 0x58) & 0x80) == 0)) || (rotina_11B18(), !(bool)uVar10)) ||
                  ((uVar10 = *(ushort *)(iVar8 + 0x28) < (ushort)extraout_A0_10[0x15],
                   extraout_A0_10[0x15] < (short)*(ushort *)(iVar8 + 0x28) ||
                   (uVar10 = *(ushort *)(iVar8 + 0x2a) < (ushort)extraout_A0_10[0x14],
                   (short)*(ushort *)(iVar8 + 0x2a) < extraout_A0_10[0x14])))) ||
                 ((uVar10 = *(ushort *)(iVar8 + 0x2c) < (ushort)extraout_A0_10[0x17],
                  extraout_A0_10[0x17] < (short)*(ushort *)(iVar8 + 0x2c) ||
                  (uVar10 = *(ushort *)(iVar8 + 0x2e) < (ushort)extraout_A0_10[0x16],
                  (short)*(ushort *)(iVar8 + 0x2e) < extraout_A0_10[0x16]))))) {
            iVar8 = iVar8 + 0x80;
            sVar5 = sVar5 + -1;
            if (sVar5 == -1) {
              return;
            }
          }
          *(byte *)(iVar8 + 0x5a) = *(byte *)(iVar8 + 0x5a) | 0x20;
          if (*extraout_A0_10 == 10) {
            extraout_A0_10[0xb] = extraout_A0_10[0xb] + 6;
            *(undefined1 *)((int)extraout_A0_10 + 0x59) = 6;
          }
          *(short *)(iVar8 + 0x60) = (short)extraout_A0_10;
          return;
        }
      } while( true );
    }
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xef;
    bVar1 = *(byte *)((int)extraout_A0 + 0x6f);
    *(byte *)((int)extraout_A0 + 0x6f) = bVar1 & 0x7f;
    psVar7 = extraout_A0;
    if ((bVar1 & 0x80) != 0) {
      bVar1 = *(byte *)((int)extraout_A0 + 0x6f);
      *(byte *)((int)extraout_A0 + 0x6f) = bVar1 & 0xbf;
      if ((((bVar1 & 0x40) != 0) && ((unaff_D7 & 0x100) != 0)) && ((unaff_D7 & 0x2000) != 0)) {
        som_poe_na_fila();
        in_A0 = extraout_A0_00;
LAB_0000c40e:
        in_A0[7] = in_A0[7] & 1;
        in_A0[7] = in_A0[7];
        *in_A0 = 2;
        *(undefined1 *)((int)in_A0 + 0xcb) = 0;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xef;
        *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
        *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xf7;
        in_A0[0x1e] = 0;
        in_A0[0x1f] = 0;
        in_A0[0x2e] = 0x3c;
        if (DAT_00ff88ee != '\0') {
          in_A0[0x2e] = 0x1e;
        }
        return;
      }
      DAT_00ff881d = 1;
      bVar1 = DAT_fffff50a & 1;
      DAT_fffff50a = DAT_fffff50a & 0xfe;
      if (bVar1 != 0) {
        DAT_00ff881d = 2;
      }
      som_poe_na_fila();
      uVar3 = extraout_A0_01[0x1b];
      if ((DAT_00ff88ee == '\0') && ((ushort)extraout_A0_01[0x30] < 0xe100)) {
        uVar3 = uVar3 >> 2;
      }
      bVar1 = *(byte *)(extraout_A0_01 + 0x36);
      bVar2 = bVar1 - (byte)uVar3;
      *(byte *)(extraout_A0_01 + 0x36) = bVar2;
      psVar7 = extraout_A0_01;
      if (bVar1 < (byte)uVar3 || bVar2 == 0) {
        *(undefined1 *)(extraout_A0_01 + 0x2c) = 0;
        *extraout_A0_01 = 6;
        som_poe_na_fila();
        psVar7 = extraout_A0_02;
      }
    }
    psVar7[7] = psVar7[7] & 1;
    psVar7[7] = psVar7[7] | 0x16;
    *(byte *)(psVar7 + 0x2c) = *(byte *)(psVar7 + 0x2c) | 8;
    psVar7[0x31] = 0x1509;
    psVar7[0x46] = psVar7[0x46] >> 1;
    *(byte *)((int)psVar7 + 0x6f) = *(byte *)((int)psVar7 + 0x6f) | 4;
    psVar7[0x2a] = 0;
    psVar7[0x2b] = 0;
    psVar7[0x1e] = -1;
    psVar7[0x1f] = -1;
    psVar7[0x26] = -2;
    psVar7[0x27] = 0x4000;
    sVar5 = 7;
    piVar6 = (int *)&DAT_fffff790;
    do {
      if (*piVar6 == 0) {
        *piVar6 = 0x86f0346;
        return;
      }
      sVar5 = sVar5 + -1;
      piVar6 = piVar6 + 1;
    } while (sVar5 != -1);
    return;
  }
  bVar9 = false;
  if ((-1 < in_A0[0x1e]) &&
     (rotina_09CCC(), psVar7 = extraout_A0_03, in_A0 = extraout_A0_03, !bVar9)) goto LAB_0000c3d8;
  sVar5 = in_A0[0x46];
  if (*(char *)((int)in_A0 + 0xcb) == '\0') {
LAB_0000c3a8:
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      in_A0[0x28] = sVar5 + in_A0[0x28];
    }
    else {
      in_A0[0x28] = in_A0[0x28] - sVar5;
    }
  }
  else {
    if (*(char *)((int)in_A0 + 0xcb) == '\x02') {
      sVar5 = sVar5 >> 1;
      sVar4 = sVar5;
      if (0xbf < (ushort)in_A0[0x22]) {
        sVar4 = -sVar5;
      }
      in_A0[0x2a] = sVar4 + in_A0[0x2a];
      goto LAB_0000c3a8;
    }
    if (_DAT_fffffb04 != 6) goto LAB_0000c3a8;
    in_A0[0x2a] = sVar5 + in_A0[0x2a];
  }
  *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x26) + *(int *)(in_A0 + 0x1e);
  iVar8 = *(int *)(in_A0 + 0x26) + 0x4000;
  *(int *)(in_A0 + 0x26) = iVar8;
  if (iVar8 < 0) {
    return;
  }
  bVar9 = false;
  if (in_A0[0x1e] < 0) {
    return;
  }
  rotina_09CCC();
  psVar7 = extraout_A0_04;
  if (bVar9) {
    return;
  }
LAB_0000c3d8:
  psVar7[0x1e] = 0;
  psVar7[0x1f] = 0;
  if ((*(byte *)(psVar7 + 0xf) & 1) != 0) {
    psVar7[7] = psVar7[7] & 1;
    psVar7[7] = psVar7[7] | 0x18;
    *(byte *)((int)psVar7 + 0x6f) = *(byte *)((int)psVar7 + 0x6f) & 0xfb;
    *(byte *)((int)psVar7 + 0x6f) = *(byte *)((int)psVar7 + 0x6f) | 8;
  }
  return;
}

/* 0x0C4DA jog_morto_caindo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_morto_caindo(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  bool bVar4;
  
  if (*(char *)(in_A0 + 0x59) != '\0') {
    *(char *)(in_A0 + 0x59) = *(char *)(in_A0 + 0x59) + -1;
    return;
  }
  if ((*(byte *)(in_A0 + 0x6f) & 4) == 0) {
    sVar2 = *(short *)(in_A0 + 0x8c);
    if (*(char *)(in_A0 + 0xcb) != '\0') {
      if (*(char *)(in_A0 + 0xcb) == '\x02') {
        sVar2 = sVar2 >> 1;
        sVar3 = sVar2;
        if (0xbf < *(ushort *)(in_A0 + 0x44)) {
          sVar3 = -sVar2;
        }
        *(short *)(in_A0 + 0x54) = sVar3 + *(short *)(in_A0 + 0x54);
      }
      else {
        *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
        *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 0x1a;
        if (_DAT_fffffb04 == 6) {
          *(short *)(in_A0 + 0x54) = sVar2 + *(short *)(in_A0 + 0x54);
          goto LAB_0000c540;
        }
      }
    }
    if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
      *(short *)(in_A0 + 0x50) = sVar2 + *(short *)(in_A0 + 0x50);
    }
    else {
      *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - sVar2;
    }
LAB_0000c540:
    *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
    iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
    *(int *)(in_A0 + 0x4c) = iVar1;
    if (((-1 < iVar1) && (bVar4 = false, -1 < *(int *)(in_A0 + 0x3c))) && (rotina_09CCC(), !bVar4))
    {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 8;
      *(undefined2 *)(extraout_A0 + 0x62) = 0x1509;
      *(short *)(extraout_A0 + 0x8c) = *(short *)(extraout_A0 + 0x8c) >> 1;
      *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 4;
      *(undefined4 *)(extraout_A0 + 0x54) = 0;
      *(undefined4 *)(extraout_A0 + 0x3c) = 0xffffffff;
      *(undefined4 *)(extraout_A0 + 0x4c) = 0xfffe4000;
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x16;
      return;
    }
    return;
  }
  if (-1 < *(int *)(in_A0 + 0x3c)) goto LAB_0000c5f4;
  sVar2 = *(short *)(in_A0 + 0x8c);
  if (*(char *)(in_A0 + 0xcb) == '\0') {
LAB_0000c5d0:
    if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
      *(short *)(in_A0 + 0x50) = sVar2 + *(short *)(in_A0 + 0x50);
    }
    else {
      *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - sVar2;
    }
  }
  else {
    if (*(char *)(in_A0 + 0xcb) == '\x02') {
      sVar2 = sVar2 >> 1;
      sVar3 = sVar2;
      if (0xbf < *(ushort *)(in_A0 + 0x44)) {
        sVar3 = -sVar2;
      }
      *(short *)(in_A0 + 0x54) = sVar3 + *(short *)(in_A0 + 0x54);
      goto LAB_0000c5d0;
    }
    if (_DAT_fffffb04 != 6) goto LAB_0000c5d0;
    *(short *)(in_A0 + 0x54) = sVar2 + *(short *)(in_A0 + 0x54);
  }
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar1 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar1;
  if (iVar1 < 0) {
    return;
  }
LAB_0000c5f4:
  bVar4 = false;
  if (-1 < *(int *)(in_A0 + 0x3c)) {
    rotina_09CCC();
    if (bVar4) {
      *extraout_A0_00 = 0x50;
      return;
    }
    *(undefined1 *)(extraout_A0_00 + 0x2c) = 0;
    *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb;
    extraout_A0_00[0x34] = 0x3c;
    *extraout_A0_00 = 8;
    *(undefined1 *)((int)extraout_A0_00 + 0xcb) = 0;
  }
  return;
}

/* 0x0C624 jog_morto_piscando */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jog_morto_piscando(void)

{
  byte bVar1;
  ushort uVar3;
  int iVar2;
  short sVar4;
  short sVar6;
  int iVar5;
  short *extraout_A0;
  short *extraout_A0_00;
  short *extraout_A0_01;
  short *psVar7;
  undefined2 *in_A0;
  undefined2 *extraout_A0_02;
  undefined *extraout_A0_03;
  short *psVar8;
  undefined2 *unaff_A2;
  undefined2 *puVar9;
  undefined2 *puVar10;
  undefined1 uVar11;
  short sStackY_6;
  
  if (DAT_00ff88ee != '\0') {
    return;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) ^ 0x10;
  sVar6 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar6;
  if (sVar6 != 0) {
    return;
  }
  uVar3 = in_A0[0x45] - 1;
  in_A0[0x45] = uVar3;
  if ((int)((uint)uVar3 << 0x10) < 0) {
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    *(undefined1 *)((int)in_A0 + 0x6f) = 0;
    *(undefined4 *)(in_A0 + 0x75) = *(undefined4 *)(in_A0 + 0x40);
    *(undefined1 *)((int)in_A0 + 0xe9) = 0;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
    in_A0[0x50] = in_A0[0x50] + -1;
    uVar11 = 0;
    rotina_01F1A();
    rotina_0FE4C();
    if ((bool)uVar11) {
      *extraout_A0_02 = 0x62;
      extraout_A0_02[0x34] = 0;
      extraout_A0_02[0x35] = 0;
      extraout_A0_02[0x7a] = 0;
      iVar2 = rotina_01F1A();
      desenha_mapa_direto();
      Ram00c00004 = iVar2 + -0x6c0000;
      Ram00c00000 = 0x86e8;
      return;
    }
    if (extraout_A0_02[0x50] == 0) {
      extraout_A0_02[0x50] = 0xffff;
      *extraout_A0_02 = 0x60;
      iVar2 = 0x40000003;
      iVar5 = 0x402c0003;
      if (DAT_00ff8819 == '\0') {
        iVar2 = 0x60000003;
        iVar5 = 0x602c0003;
      }
      if (extraout_A0_02 != (undefined2 *)&DAT_ffffdf00) {
        iVar2 = iVar5;
      }
      sVar6 = 4;
      do {
        Ram00c00004 = iVar2;
        sVar4 = 0x11;
        do {
          Ram00c00000 = 0;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        iVar2 = iVar2 + 0x800000;
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      return;
    }
    *extraout_A0_02 = 0x5e;
    *(undefined1 *)(extraout_A0_02 + 0x34) = 0;
    extraout_A0_02[0x7a] = 0x708;
    rotina_0FB8A();
    iVar2 = 0x408a0003;
    iVar5 = 0x40b40003;
    if (DAT_00ff8819 == '\0') {
      iVar2 = 0x608a0003;
      iVar5 = 0x60b40003;
    }
    if (extraout_A0_03 != &DAT_ffffdf00) {
      iVar2 = iVar5;
    }
    desenha_mapa_direto(iVar2);
    rotina_01F1A();
    iVar2 = iVar2 + 0x1000000;
    sVar6 = 0;
    puVar9 = (undefined2 *)&UNK_0000fb70;
    do {
      Ram00c00004 = iVar2;
      sVar4 = 8;
      puVar10 = puVar9;
      do {
        puVar9 = puVar10 + 1;
        Ram00c00000 = *puVar10;
        sVar4 = sVar4 + -1;
        puVar10 = puVar9;
      } while (sVar4 != -1);
      iVar2 = iVar2 + 0x800000;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    return;
  }
  if ((((in_A0[6] == 10) && (_DAT_fffffb02 == 0)) && (in_A0[0x50] == 3)) &&
     (*(int *)(in_A0 + 0x40) == 0)) {
    DAT_ffffff1f = 1;
  }
  DAT_fffff60c = 0xff;
  *(byte *)(in_A0 + 0x43) = *(byte *)(in_A0 + 0x43) | 1;
  iVar2 = *(uint *)(in_A0 + 0x40) -
          *(uint *)(&UNK_0000c68e + (short)((ushort)*(byte *)((int)in_A0 + 0xe9) << 2));
  if (*(uint *)(in_A0 + 0x40) <
      *(uint *)(&UNK_0000c68e + (short)((ushort)*(byte *)((int)in_A0 + 0xe9) << 2))) {
    iVar2 = *(int *)(in_A0 + 0x40);
  }
  *(int *)(in_A0 + 0x75) = iVar2;
  *(byte *)(in_A0 + 0x36) = *(byte *)(in_A0 + 0x36) | 0x80;
  iVar2 = (int)*(short *)(&UNK_0000855a +
                         (int)(short)(_DAT_fffffb02 * 2) +
                         (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2))) +
          (int)*(short *)(&UNK_0000855a + (short)(_DAT_fffffb04 * 2));
  *in_A0 = 0x58;
  psVar8 = (short *)(&UNK_0000855a + iVar2 + 8);
  uVar3 = *(short *)(&UNK_0000855a + iVar2 + 6) + 0x22;
  in_A0[7] = uVar3;
  uVar3 = uVar3 >> 1;
  if (uVar3 == 0x2f) {
    DAT_fffff508 = 1;
    DAT_00ff8815 = 1;
    bVar1 = DAT_fffff513 & 1;
    DAT_fffff513 = DAT_fffff513 | 1;
    if (bVar1 != 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 2;
      goto LAB_00008476;
    }
  }
  else {
LAB_00008476:
    if (uVar3 == 0x11) {
      *(undefined4 *)(in_A0 + 0x1e) = 0xff000000;
      *in_A0 = 0x58;
      if (((_DAT_fffffb02 == 0x10002) && (in_A0 == (undefined2 *)&DAT_ffffe000)) &&
         (cRamffffe0df != '\0')) {
        cRamffffe0df = '\0';
        uRamffffe040 = _DAT_ffffdf40;
        uRamffffe044 = _DAT_ffffdf44 - 0x100000;
        if (uRamffffe044 < 0xa80000) {
          uRamffffe044 = 0xa80000;
        }
      }
    }
  }
  if ((-1 < (short)in_A0[0x20]) && (_DAT_fffffb04 == 2)) {
    if (_DAT_fffffb02 == 0) {
      in_A0[0x22] = 0xb8;
      if ((ushort)in_A0[0x20] < 0x640) goto LAB_00008528;
      sVar6 = 0x6c0;
    }
    else {
      if ((_DAT_fffffb02 != 2) || ((_DAT_00ff8854 == 0x70 && ((short)in_A0[0x1e] < 0x21))))
      goto LAB_00008528;
      sVar6 = (in_A0[0x22] + -0xa0) * -2 + 0x128;
    }
    in_A0[0x20] = sVar6;
  }
LAB_00008528:
  sStackY_6 = 0x4ce;
  if (in_A0 == (undefined2 *)&DAT_ffffdf00) {
    rotina_04F90();
    psVar7 = extraout_A0_00;
  }
  else {
    sStackY_6 = 0x519;
    rotina_04FC6();
    psVar7 = extraout_A0;
  }
  psVar7[5] = *psVar8 + sStackY_6;
  psVar7[0x18] = *(short *)(&UNK_00008690 + psVar7[6]);
  *(undefined1 *)(psVar7 + 0xf) = 0;
  psVar7[0x1c] = 0;
  psVar7[0x1d] = 0;
  psVar7[0x28] = 0;
  psVar7[0x29] = 0;
  psVar7[0x2a] = 0;
  psVar7[0x2b] = 0;
  *(undefined1 *)(psVar7 + 0x2c) = 0;
  *(undefined1 *)((int)psVar7 + 0x59) = 0;
  *(undefined1 *)(psVar7 + 0x2d) = 0;
  *(undefined1 *)((int)psVar7 + 0x5b) = 0;
  psVar7[0x2f] = 0;
  psVar7[0x30] = 0;
  *(undefined1 *)((int)psVar7 + 0x6f) = 0;
  *(undefined1 *)(psVar7 + 0x4c) = 0;
  *(undefined1 *)(psVar7 + 0x4d) = 0;
  *(undefined1 *)((int)psVar7 + 0x9b) = 0;
  *(undefined1 *)((int)psVar7 + 0x89) = 0;
  *(undefined1 *)((int)psVar7 + 0xaf) = 0;
  *(undefined1 *)(psVar7 + 0x5a) = 0;
  *(undefined1 *)((int)psVar7 + 0xb5) = 0;
  *(undefined1 *)(psVar7 + 0x60) = 0;
  *(undefined1 *)((int)psVar7 + 0xc1) = 0;
  psVar7[0x61] = 0;
  *(undefined1 *)((int)psVar7 + 0xcb) = 0;
  *(undefined1 *)(psVar7 + 0x65) = 0;
  psVar7[0x7d] = 0;
  psVar7[0x7e] = 0;
  psVar7[0x7f] = 0;
  psVar7[100] = 0;
  *(undefined1 *)((int)psVar7 + 0xf7) = 0;
  psVar7[0x7c] = 0;
  *(undefined1 *)(psVar7 + 0x73) = 0;
  *(undefined1 *)(psVar7 + 0x74) = 0;
  *(undefined1 *)((int)psVar7 + 0xe1) = 0;
  *(undefined1 *)((int)psVar7 + 0xdf) = 0;
  *(undefined1 *)((int)psVar7 + 0xf1) = 0;
  *(undefined1 *)(psVar7 + 0x79) = 0;
  *(undefined1 *)((int)psVar7 + 0xf3) = 0;
  psVar7[0x7a] = 0;
  *(undefined1 *)(psVar7 + 0x7b) = 0;
  if (*psVar7 == 0x58) {
    *(byte *)((int)psVar7 + 0x5b) = *(byte *)((int)psVar7 + 0x5b) | 0x20;
  }
  if (*psVar7 != 0x48) {
    psVar7[0x2e] = 0;
  }
  *(undefined *)((int)psVar7 + 0x1f) = (&UNK_00008758)[(short)((ushort)psVar7[6] >> 1)];
  *(byte *)(psVar7 + 0x2d) = *(byte *)(psVar7 + 0x2d) | 8;
  psVar7[0x53] = -1;
  psVar7[8] = -1;
  *(undefined1 *)(psVar7 + 0xf) = 0x9c;
  *(byte *)(psVar7 + 0x43) = *(byte *)(psVar7 + 0x43) | 1;
  bVar1 = *(byte *)(psVar7 + 0x36);
  *(byte *)(psVar7 + 0x36) = bVar1 & 0x7f;
  if ((bVar1 & 0x80) != 0) {
    *(undefined1 *)(psVar7 + 0x36) = 0x34;
    *(undefined1 *)((int)psVar7 + 0x6d) = *(undefined1 *)(psVar7 + 0x36);
  }
  *(byte *)(psVar7 + 0xf) = *(byte *)(psVar7 + 0xf) & 0xbf;
  if (DAT_00ff8820 != '\0') {
    if (psVar7[6] == 8) {
      *(undefined1 *)(psVar7 + 0x44) = 0;
      *(byte *)(psVar7 + 0xf) = *(byte *)(psVar7 + 0xf) | 0x40;
      *(undefined1 *)((int)psVar7 + 0x87) = 0;
      if (psVar7 != (short *)&DAT_ffffdf00) {
        *(undefined1 *)((int)psVar7 + 0x87) = 2;
      }
    }
    psVar7[0x2e] = 0x78;
    *psVar7 = 0x14;
    psVar7[0x1e] = 0;
    psVar7[0x1f] = 0;
    psVar7[0x1c] = -0x80;
    if ((2 < psVar7[6]) && (psVar7[6] != 0xc)) {
      rotina_08902();
      *(undefined2 **)(extraout_A0_01 + 0x62) = unaff_A2;
      unaff_A2[6] = 0x68;
      *unaff_A2 = 2;
      *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
      *(undefined4 *)(unaff_A2 + 0x1e) = 0;
      *(undefined4 *)(unaff_A2 + 0x1c) = 0;
      unaff_A2[5] = 0x180;
      if (_DAT_fffffb04 == 7) {
        unaff_A2[5] = 0x3ec;
      }
      unaff_A2[8] = 0xffff;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xbf;
      *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
      unaff_A2[7] = 0;
      unaff_A2[0x18] = 6;
      psVar7 = extraout_A0_01;
    }
  }
  puVar9 = (undefined2 *)&DAT_fffff616;
  if (psVar7 != (short *)&DAT_ffffdf00) {
    puVar9 = (undefined2 *)&DAT_fffff618;
  }
  *puVar9 = 0;
  return;
}

/* 0x0C6C4 jog_pega_item */
void jog_pega_item(void)

{
  undefined2 *in_A0;
  
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
  if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
    in_A0[0x1e] = 0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
    in_A0[0x35] = 0;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7];
    *in_A0 = 2;
  }
  return;
}

/* 0x0C6FA jog_solta_arma */
void jog_solta_arma(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  undefined2 *in_A0;
  undefined2 *puVar4;
  
  if (in_A0[0xc] == 2) {
    bVar1 = *(byte *)((int)in_A0 + 0x5b);
    *(byte *)((int)in_A0 + 0x5b) = bVar1 & 0xfe;
    if ((bVar1 & 1) != 0) {
      puVar4 = (undefined2 *)(int)(short)in_A0[0x38];
      *(undefined1 *)(puVar4 + 0x3c) = 0;
      *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfe;
      *puVar4 = 8;
      *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
      *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(in_A0 + 0x20);
      *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(in_A0 + 0x22);
      sVar2 = (puVar4[6] + -0x58) * 4;
      puVar4[7] = *(ushort *)(&UNK_0000c7c0 + sVar2) | in_A0[7] & 1;
      puVar4[0x24] = *(undefined2 *)(&UNK_0000c7c2 + sVar2);
      puVar4[0x25] = 0;
      puVar4[0x26] = *(undefined2 *)(&UNK_0000c7c4 + sVar2);
      puVar4[0x27] = 0;
      puVar4[0x1e] = *(undefined2 *)(&UNK_0000c7c6 + sVar2);
      iVar3 = -0x3c0000;
      *(undefined4 *)(puVar4 + 0x1c) = 0;
      if ((*(byte *)((int)in_A0 + 0xf) & 1) != 0) {
        iVar3 = 0x3c0000;
        *(int *)(puVar4 + 0x24) = -*(int *)(puVar4 + 0x24);
      }
      *(int *)(puVar4 + 0x20) = iVar3 + *(int *)(puVar4 + 0x20);
      *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(in_A0 + 0x20);
      *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(in_A0 + 0x22);
      return;
    }
  }
  else {
    *(undefined4 *)(in_A0 + 0x1e) = 0;
    if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
      *(byte *)(in_A0 + 0x5a) = *(byte *)(in_A0 + 0x5a) & 0xfd;
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7];
      *in_A0 = 2;
    }
  }
  rotina_2577C();
  return;
}

/* 0x0C82C rotina_0C82C */
void rotina_0C82C(void)

{
  char cVar1;
  char cVar2;
  undefined2 uVar3;
  short sVar4;
  int extraout_A0;
  int extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  rotina_0C8A2();
  if ((bool)in_CF) {
    copia_128_bytes();
    unaff_A2[6] = 0x84;
    unaff_A2[5] = 0x58e;
    unaff_A2[8] = 0xffff;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
    *(undefined1 *)((int)unaff_A2 + 0x5b) = 0;
    *(undefined1 *)((int)unaff_A2 + 0x79) = 0;
    *unaff_A2 = 0xe;
    uVar3 = 4;
    sVar4 = 8;
    if ((*(byte *)(extraout_A0 + 0xf) & 1) == 0) {
      uVar3 = 0xfffc;
      sVar4 = -8;
    }
    unaff_A2[0x24] = uVar3;
    unaff_A2[0x20] = sVar4 + unaff_A2[0x20];
    unaff_A2[0x1e] = 0xfff2;
    cVar1 = *(char *)(extraout_A1 + 0x6c);
    cVar2 = cVar1 + -0xc;
    *(char *)(extraout_A1 + 0x6c) = cVar2;
    if (cVar2 == '\0' || cVar1 < '\f') {
      rotina_11F1E();
      *extraout_A1_00 = 0;
      *(undefined1 *)(extraout_A1_00 + 0xf) = 0;
      *(undefined1 *)(extraout_A1_00 + 0x2c) = 0;
    }
  }
  return;
}

/* 0x0C8A2 rotina_0C8A2 */
void rotina_0C8A2(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xffffe700;
  sVar1 = 5;
  do {
    if (*psVar2 == 0) {
      return;
    }
    psVar2 = psVar2 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0C8E0 rotina_0C8E0 */
void rotina_0C8E0(void)

{
  byte bVar1;
  undefined2 unaff_D2w;
  uint unaff_D7;
  undefined2 *in_A0;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  bool bVar2;
  undefined1 uVar3;
  
  bVar1 = *(byte *)((int)in_A0 + 0xb5);
  *(byte *)((int)in_A0 + 0xb5) = bVar1 & 0xfb;
  if ((bVar1 & 4) == 0) {
    bVar1 = *(byte *)((int)in_A0 + 0xb5);
    *(byte *)((int)in_A0 + 0xb5) = bVar1 & 0xfd;
    if ((bVar1 & 2) == 0) {
      bVar1 = *(byte *)((int)in_A0 + 0xb5);
      *(byte *)((int)in_A0 + 0xb5) = bVar1 & 0xfe;
      if ((bVar1 & 1) == 0) {
        if ((unaff_D7 & 0x40) != 0) {
          if ((DAT_ffffff21 == '\0') || (in_A0[6] != 6)) {
            if ((in_A0[6] == 2) || (bVar2 = false, (unaff_D7 & 0xc0c) != 0)) {
              in_A0[100] = 0;
              uVar3 = 0;
              if ((*(byte *)((int)in_A0 + 0x5b) & 1) != 0) {
                *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xfb;
                in_A0[0x53] = 0;
                uVar3 = 0;
                *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 0xef;
                *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0x7f;
                *(undefined1 *)(in_A0 + 0x65) = 0;
                rotina_0CA6A();
              }
              rotina_0DB02();
              if ((bool)uVar3) {
                extraout_A0_00[100] = unaff_D2w;
                *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xfb
                ;
                extraout_A0_00[0x53] = 0;
                *(byte *)((int)extraout_A0_00 + 0x6f) = *(byte *)((int)extraout_A0_00 + 0x6f) & 0xef
                ;
                *(byte *)(extraout_A0_00 + 0x2c) = *(byte *)(extraout_A0_00 + 0x2c) & 0x7f;
                *(undefined4 *)(extraout_A0_00 + 0x26) =
                     *(undefined4 *)(&UNK_0000c8c4 + (short)(extraout_A0_00[6] * 2));
                extraout_A0_00[7] = extraout_A0_00[7] & 1;
                extraout_A0_00[7] = extraout_A0_00[7] | 0x60;
                *extraout_A0_00 = 0x26;
                som_poe_na_fila();
                return;
              }
            }
            else {
              rotina_0DB02();
              if (bVar2) {
                extraout_A0[100] = unaff_D2w;
                *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfb;
                extraout_A0[0x53] = 0;
                *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xef;
                *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
                *(undefined4 *)(extraout_A0 + 0x26) = 0xfffd0000;
                extraout_A0[7] = extraout_A0[7] & 1;
                extraout_A0[7] = extraout_A0[7] | 0x5e;
                *extraout_A0 = 0x24;
                som_poe_na_fila();
              }
            }
            return;
          }
          in_A0[100] = 0;
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 0xa6;
          *in_A0 = 0x24;
          som_poe_na_fila();
        }
        return;
      }
      rotina_0CB3A();
    }
    else {
      rotina_0CB8E();
    }
  }
  else {
    rotina_0CBE0();
  }
  return;
}
