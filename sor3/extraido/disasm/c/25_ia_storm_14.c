/* IA: Storm (moto e a pe)
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/25_ia_storm_14.asm */

/* 0x282D2 obj_14_storm_motoqueiro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_14_storm_motoqueiro(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x282e0))();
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

/* 0x28328 obj_8A_moto_inimiga */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort obj_8A_moto_inimiga(void)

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
  
  uVar6 = (**(code **)((short)(*in_A0 * 2) + 0x28336))();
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

/* 0x28352 ia14_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_entrada(void)

{
  ushort uVar3;
  short sVar4;
  undefined4 uVar1;
  byte bVar5;
  int iVar2;
  undefined2 *in_A0;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  undefined2 *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  undefined2 *extraout_A0_13;
  int extraout_A0_14;
  undefined2 *extraout_A0_15;
  int extraout_A0_16;
  undefined2 *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int unaff_A2;
  undefined2 *puVar6;
  bool bVar7;
  undefined1 uVar8;
  undefined *puVar9;
  
  *(undefined4 *)(in_A0 + 0x60) = 0;
  *(undefined4 *)(in_A0 + 0x62) = 0;
  *(undefined1 *)((int)in_A0 + 0xcb) = 0;
  *(byte *)(in_A0 + 0x6f) = *(byte *)(in_A0 + 0x6f) & 0xfe;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x80;
  in_A0[8] = 0xffff;
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  sVar4 = in_A0[0x67];
  in_A0[0x67] = 0;
  if ((char)sVar4 == '\0') {
LAB_000283cc:
    *(undefined1 *)(in_A0 + 0x65) = 0;
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x42;
    *(undefined4 *)(in_A0 + 0x24) = 0xffff0000;
    in_A0[0x36] = 0x404;
    in_A0[0x18] = 8;
LAB_00028416:
    rotina_2332C();
    uVar3 = (ushort)*(byte *)(extraout_A0 + 0xdf);
    if (9 < *(byte *)(extraout_A0 + 0xdf)) {
      uVar3 = 9;
    }
    *(undefined *)(extraout_A0 + 0xff) = (&UNK_00028434)[(short)uVar3];
    return;
  }
  if (sVar4 == 1) {
    *(undefined1 *)(in_A0 + 0x65) = 1;
    *in_A0 = 2;
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x42;
    in_A0[0x18] = 8;
    goto LAB_00028416;
  }
  if (sVar4 == 2) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 4;
    rotina_28450();
    sVar4 = 4;
    puVar6 = extraout_A0_00;
LAB_00028488:
    *(byte *)((int)puVar6 + 0xf) = *(byte *)((int)puVar6 + 0xf) & 0xfe;
    *(undefined4 *)(puVar6 + 0x24) = *(undefined4 *)(&UNK_000284ac + sVar4);
    *puVar6 = 0x12;
    puVar6[100] = puVar6[7];
    *(undefined1 *)(puVar6 + 0x65) = *(undefined1 *)((int)puVar6 + 1);
  }
  else {
    if (sVar4 == 3) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x30;
      rotina_28450();
      sVar4 = 0;
      puVar6 = extraout_A0_01;
      goto LAB_00028488;
    }
    if (sVar4 == 4) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      rotina_28450();
      iVar2 = extraout_A0_02;
    }
    else if (sVar4 == 5) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      rotina_2843E();
      iVar2 = extraout_A0_03;
    }
    else if (sVar4 == 6) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x30;
      rotina_28450();
      iVar2 = extraout_A0_04;
    }
    else if (sVar4 == 7) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x30;
      rotina_2843E();
      iVar2 = extraout_A0_05;
    }
    else if (sVar4 == 8) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      rotina_28450();
      iVar2 = extraout_A0_06;
    }
    else {
      if (sVar4 != 9) {
        if (sVar4 == 10) {
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 4;
          *in_A0 = 0x16;
          rotina_28450();
          *(undefined2 *)(extraout_A0_09 + 0xce) = 0;
          *(byte *)(extraout_A0_09 + 0xf) = *(byte *)(extraout_A0_09 + 0xf) | 1;
          rotina_28642();
          *(undefined2 *)(extraout_A0_10 + 200) = *(undefined2 *)(extraout_A0_10 + 0xe);
          *(undefined1 *)(extraout_A0_10 + 0xca) = *(undefined1 *)(extraout_A0_10 + 1);
          *(undefined2 *)(extraout_A0_10 + 0x30) = 4;
          puVar9 = &UNK_00028a6a;
          *(int *)(extraout_A0_10 + 0x50) = *(int *)(extraout_A0_10 + 0x48) + _DAT_00ff88dc;
          bVar7 = false;
          if (*(short *)(extraout_A0_10 + 0xce) != 0) {
            rotina_28DE0();
            if ((-1 < *(short *)(extraout_A0_14 + 0x48)) && (*(short *)(extraout_A0_14 + 0x48) == 3)
               ) {
              return;
            }
            *(int *)(extraout_A0_14 + 0x48) = *(int *)(extraout_A0_14 + 0x48) + 0x4000;
            return;
          }
          alvo_mais_proximo(&UNK_00028a6a);
          puVar6 = extraout_A0_15;
          if (!bVar7) {
            if (*(ushort *)(unaff_A2 + 0x40) < (ushort)extraout_A0_15[0x20]) {
              return;
            }
            if ((ushort)(*(ushort *)(unaff_A2 + 0x40) - extraout_A0_15[0x20]) < 0x40) {
              return;
            }
            extraout_A0_15[0x67] = extraout_A0_15[0x67] + 1;
            extraout_A0_15[7] = extraout_A0_15[7] & 1;
            extraout_A0_15[7] = extraout_A0_15[7] | 0x30;
            return;
          }
          goto code_r0x00028de0;
        }
        if (sVar4 == 0xb) {
          in_A0[7] = in_A0[7] & 1;
          in_A0[7] = in_A0[7] | 4;
          *in_A0 = 0x18;
          *(byte *)((int)in_A0 + 0xf) = *(byte *)((int)in_A0 + 0xf) | 1;
          in_A0[0x67] = 0;
          rotina_2843E();
          rotina_28642();
          *(undefined2 *)(extraout_A0_11 + 200) = *(undefined2 *)(extraout_A0_11 + 0xe);
          *(undefined1 *)(extraout_A0_11 + 0xca) = *(undefined1 *)(extraout_A0_11 + 1);
          *(undefined2 *)(extraout_A0_11 + 0x30) = 4;
          puVar9 = &UNK_00028a6a;
          *(int *)(extraout_A0_11 + 0x50) = *(int *)(extraout_A0_11 + 0x48) + _DAT_00ff88dc;
          bVar7 = false;
          if (*(short *)(extraout_A0_11 + 0xce) == 0) {
            alvo_mais_proximo(&UNK_00028a6a);
            puVar6 = extraout_A0_17;
            if (bVar7) goto code_r0x00028de0;
            if ((*(ushort *)(unaff_A2 + 0x40) <= (ushort)extraout_A0_17[0x20]) &&
               (0x3f < (ushort)(extraout_A0_17[0x20] - *(ushort *)(unaff_A2 + 0x40)))) {
              extraout_A0_17[0x67] = extraout_A0_17[0x67] + 1;
            }
          }
          else {
            rotina_28DE0();
            if ((-1 < *(short *)(extraout_A0_16 + 0x48)) ||
               (*(short *)(extraout_A0_16 + 0x48) != -3)) {
              *(int *)(extraout_A0_16 + 0x48) = *(int *)(extraout_A0_16 + 0x48) + -0x4000;
              return;
            }
          }
          return;
        }
        if (sVar4 == 0xc) {
          rotina_28450();
          *(byte *)(extraout_A0_12 + 0xf) = *(byte *)(extraout_A0_12 + 0xf) | 1;
          *(undefined4 *)(extraout_A0_12 + 0x4c) = 0;
          *(undefined2 *)(extraout_A0_12 + 0xce) = 0;
          *(undefined2 *)(extraout_A0_12 + 0x68) = 0;
          uVar1 = rotina_28642();
          extraout_A0_13[7] = extraout_A0_13[7] & 1;
          extraout_A0_13[7] = extraout_A0_13[7] | 0x24;
          extraout_A0_13[7] = extraout_A0_13[7] & 1;
          extraout_A0_13[7] = extraout_A0_13[7] | 4;
          *extraout_A0_13 = 0x1a;
          extraout_A0_13[100] = extraout_A0_13[7];
          *(undefined1 *)(extraout_A0_13 + 0x65) = *(undefined1 *)((int)extraout_A0_13 + 1);
          bVar5 = *(byte *)((int)extraout_A0_13 + 0xdf);
          if (9 < bVar5) {
            bVar5 = 9;
          }
          extraout_A0_13[0x69] =
               (ushort)(byte)(&UNK_00028638)[(short)CONCAT31((int3)((uint)uVar1 >> 8),bVar5)];
          extraout_A0_13[0x18] = 4;
          *(int *)(extraout_A0_13 + 0x28) = *(int *)(extraout_A0_13 + 0x24) + _DAT_00ff88dc;
          *(undefined4 *)(extraout_A0_13 + 0x2a) = *(undefined4 *)(extraout_A0_13 + 0x26);
          bVar5 = *(byte *)((int)extraout_A0_13 + 0x5b);
          *(byte *)((int)extraout_A0_13 + 0x5b) = bVar5 & 0xfe;
          if ((bVar5 & 1) != 0) {
            sVar4 = extraout_A0_13[0x38];
            *(undefined4 *)(sVar4 + 0x40) = *(undefined4 *)(extraout_A0_13 + 0x20);
            *(undefined4 *)(sVar4 + 0x44) = *(undefined4 *)(extraout_A0_13 + 0x22);
          }
          sVar4 = extraout_A0_13[0x67];
          if (sVar4 == 0) {
            if ((ushort)(extraout_A0_13[0x20] - _DAT_fffff710) < 0x118) {
              extraout_A0_13[0x67] = extraout_A0_13[0x67] + 1;
            }
          }
          else {
            if (sVar4 == 1) {
              if ((-1 < *(int *)(extraout_A0_13 + 0x24)) && (*(int *)(extraout_A0_13 + 0x24) == 0))
              {
                *(undefined4 *)(extraout_A0_13 + 0x24) = 0;
                extraout_A0_13[0x67] = extraout_A0_13[0x67] + 1;
                return;
              }
              *(int *)(extraout_A0_13 + 0x24) = *(int *)(extraout_A0_13 + 0x24) + 0x1000;
              return;
            }
            uVar8 = sVar4 == 1;
            if (sVar4 != 2) {
              uVar8 = sVar4 == 2;
              if (sVar4 == 3) {
                rotina_28CF0(&UNK_00028a6a);
                alvo_mais_proximo();
                if (!(bool)uVar8) {
                  rotina_28D5E();
                  if ((bool)uVar8) {
                    return;
                  }
                  sVar4 = *(short *)(extraout_A0_20 + 0xcc) + -1;
                  *(short *)(extraout_A0_20 + 0xcc) = sVar4;
                  if (sVar4 == 0) {
                    *(short *)(extraout_A0_20 + 0xce) = *(short *)(extraout_A0_20 + 0xce) + 1;
                    *(byte *)(extraout_A0_20 + 0x5b) = *(byte *)(extraout_A0_20 + 0x5b) & 0xfe;
                    *(ushort *)(extraout_A0_20 + 0xe) = *(ushort *)(extraout_A0_20 + 0xe) & 1;
                    *(ushort *)(extraout_A0_20 + 0xe) = *(ushort *)(extraout_A0_20 + 0xe) | 0x2c;
                    puVar6 = (undefined2 *)(int)*(short *)(extraout_A0_20 + 0x70);
                    *(byte *)((int)puVar6 + 0x5b) = *(byte *)((int)puVar6 + 0x5b) & 0xfe;
                    *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(extraout_A0_20 + 0x40);
                    *(undefined4 *)(puVar6 + 0x22) = *(undefined4 *)(extraout_A0_20 + 0x44);
                    *(byte *)(puVar6 + 0xf) = *(byte *)(puVar6 + 0xf) | 0x10;
                    *puVar6 = 6;
                    puVar6[7] = puVar6[7] & 1;
                    puVar6[7] = puVar6[7] | 10;
                    *(undefined **)(puVar6 + 0x24) = &UNK_00088000;
                    *(undefined4 *)(puVar6 + 0x26) = 0xfffc0000;
                    if ((DAT_fffff608 & 1) != 0) {
                      *(int *)(puVar6 + 0x1c) = -*(int *)(puVar6 + 0x1c);
                    }
                    iVar2 = -0x100000;
                    if ((*(byte *)(extraout_A0_20 + 0xf) & 1) != 0) {
                      iVar2 = 0x100000;
                      *(byte *)((int)puVar6 + 0xf) = *(byte *)((int)puVar6 + 0xf) | 1;
                    }
                    *(int *)(puVar6 + 0x20) = iVar2 + *(int *)(puVar6 + 0x20);
                    *(undefined4 *)(puVar6 + 0x1c) = 0;
                    *(undefined4 *)(puVar6 + 0x1e) = 0xffb00000;
                    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar6 + 0x20);
                    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(puVar6 + 0x22);
                  }
                }
                return;
              }
              if (sVar4 == 4) {
                rotina_28CF0(&UNK_00028a6a);
                if ((*(byte *)(extraout_A0_19 + 0x1e) & 1) != 0) {
                  if (*(short *)(extraout_A0_19 + 0xd2) == 0) {
                    *(short *)(extraout_A0_19 + 0xce) = *(short *)(extraout_A0_19 + 0xce) + 1;
                    *(undefined4 *)(extraout_A0_19 + 0x4c) = 0;
                    return;
                  }
                  *(short *)(extraout_A0_19 + 0xd2) = *(short *)(extraout_A0_19 + 0xd2) + -1;
                  *(undefined2 *)(extraout_A0_19 + 0xce) = 2;
                  return;
                }
              }
              else {
                extraout_A0_13[7] = extraout_A0_13[7] & 1;
                extraout_A0_13[7] = extraout_A0_13[7] | 0x30;
                rotina_28DE0();
                if ((*(short *)(extraout_A0_18 + 0x48) < 0) ||
                   (*(short *)(extraout_A0_18 + 0x48) != 3)) {
                  *(int *)(extraout_A0_18 + 0x48) = *(int *)(extraout_A0_18 + 0x48) + 0x4000;
                }
              }
              return;
            }
            rotina_28CF0(&UNK_00028a6a);
            rotina_28D10();
            if (!(bool)uVar8) {
              *(short *)(extraout_A0_21 + 0xce) = *(short *)(extraout_A0_21 + 0xce) + 1;
              return;
            }
          }
          return;
        }
        goto LAB_000283cc;
      }
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 4;
      rotina_2843E();
      iVar2 = extraout_A0_07;
    }
    *(undefined2 *)(iVar2 + 0x30) = 4;
    *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 1;
    rotina_28642();
    *extraout_A0_08 = 0x10;
    extraout_A0_08[100] = extraout_A0_08[7];
    *(undefined1 *)(extraout_A0_08 + 0x65) = *(undefined1 *)((int)extraout_A0_08 + 1);
    puVar6 = extraout_A0_08;
  }
  puVar9 = &UNK_00028a6a;
  *(int *)(puVar6 + 0x28) = *(int *)(puVar6 + 0x24) + _DAT_00ff88dc;
code_r0x00028de0:
  if (((ushort)(puVar6[0x20] - _DAT_fffff710) < 0xffb1) &&
     (399 < (ushort)(puVar6[0x20] - _DAT_fffff710))) {
    rotina_2407C(puVar9);
  }
  return;
}

/* 0x2843E rotina_2843E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_2843E(void)

{
  int in_A0;
  
  *(uint *)(in_A0 + 0x40) = (uint)(ushort)(_DAT_fffff710 - 0x28) << 0x10;
  return;
}

/* 0x28450 rotina_28450 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_28450(void)

{
  int in_A0;
  
  *(uint *)(in_A0 + 0x40) = (uint)(ushort)(_DAT_fffff710 + 0x168) << 0x10;
  return;
}

/* 0x28642 rotina_28642 */
void rotina_28642(void)

{
  short in_D1w;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x48) = *(undefined4 *)(&UNK_0002864c + in_D1w);
  return;
}

/* 0x2865C ia14_liga_a_moto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_liga_a_moto(void)

{
  undefined2 *extraout_A0;
  
  rotina_2577C();
  rotina_23C4E();
  *(undefined4 *)(extraout_A0 + 0x24) = 0x60000;
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
  }
  if ((-0x59 < (short)(extraout_A0[0x20] - _DAT_fffff710)) &&
     ((short)(extraout_A0[0x20] - _DAT_fffff710) < 0x199)) {
    *extraout_A0 = 0xc;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x40;
    som_poe_na_fila();
  }
  return;
}

/* 0x286B4 ia14_moto_freia_e_vira */
void ia14_moto_freia_e_vira(void)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  
  rotina_2577C();
  rotina_23C4E();
  *(undefined4 *)(extraout_A0 + 0x28) = *(undefined4 *)(extraout_A0 + 0x24);
  if ((*(byte *)((int)extraout_A0 + 0xf) & 1) == 0) {
    *(int *)(extraout_A0 + 0x28) = -*(int *)(extraout_A0 + 0x28);
  }
  iVar1 = *(int *)(extraout_A0 + 0x24) + -0x4000;
  *(int *)(extraout_A0 + 0x24) = iVar1;
  if (iVar1 < 0) {
    *(undefined4 *)(extraout_A0 + 0x24) = 0;
    extraout_A0[0x68] = 0x1e;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7];
    *extraout_A0 = 0xe;
    uVar2 = aleatorio();
    *(undefined1 *)(extraout_A0_00 + 0xde) = uVar2;
  }
  return;
}

/* 0x28702 ia14_moto_atravessa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia14_moto_atravessa(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  int unaff_A2;
  undefined2 *puVar6;
  bool bVar7;
  
  rotina_2577C();
  uVar4 = rotina_23C4E();
  if (*(short *)(extraout_A0 + 0xd0) != 0) {
    sVar2 = *(short *)(extraout_A0 + 0xd0) + -1;
    *(short *)(extraout_A0 + 0xd0) = sVar2;
    if (sVar2 == 0) {
      *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) | 0x80;
      bVar1 = *(byte *)(extraout_A0 + 0xde) & 3;
      uVar4 = *(byte *)(extraout_A0 + 0xde) & 0xffffff03;
      if (bVar1 != 0) {
        if (bVar1 == 1) {
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x40;
          return 0;
        }
        if ((byte)(bVar1 - 2) != 0) {
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
          *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x30;
          return (uint)(byte)(bVar1 - 2);
        }
        *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
        *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x32;
        return 0;
      }
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
      *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x42;
    }
    return uVar4;
  }
  rotina_287DC();
  uVar5 = 1;
  uVar3 = extraout_A0_00[0x20] - _DAT_fffff710;
  if (-0x51 < (short)uVar3) {
    puVar6 = extraout_A0_00;
    if ((short)uVar3 < 400) goto LAB_000287d0;
    uVar5 = 0;
  }
  if (*(char *)(extraout_A0_00 + 0x65) == '\0') {
    bVar1 = *(byte *)((int)extraout_A0_00 + 0x5b);
    *(byte *)((int)extraout_A0_00 + 0x5b) = bVar1 & 0xfe;
    if ((bVar1 & 1) != 0) {
      puVar6 = (undefined2 *)(int)(short)extraout_A0_00[0x38];
      *puVar6 = 0;
      *(undefined1 *)(puVar6 + 0x2c) = 0;
      *(undefined1 *)(puVar6 + 0xf) = 0;
    }
    DAT_fffff55c = DAT_fffff55c + -1;
    *extraout_A0_00 = 0;
    *(undefined1 *)(extraout_A0_00 + 0xf) = 0;
    *(undefined1 *)(extraout_A0_00 + 0x2c) = 0;
    extraout_A0_00[0x2f] = 0;
    extraout_A0_00[0x30] = 0;
    return (uint)uVar3;
  }
  extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
  bVar7 = false;
  extraout_A0_00[7] = uVar5 | extraout_A0_00[7];
  alvo_mais_proximo();
  if (!bVar7) {
    *(undefined4 *)(extraout_A0_01 + 0x22) = *(undefined4 *)(unaff_A2 + 0x44);
  }
  extraout_A0_01[100] = extraout_A0_01[7];
  *(uint *)(extraout_A0_01 + 0x24) = (uint)*(byte *)((int)extraout_A0_01 + 0xff) << 0xc;
  *extraout_A0_01 = 2;
  extraout_A0_01[7] = extraout_A0_01[7] & 1;
  extraout_A0_01[7] = extraout_A0_01[7];
  puVar6 = extraout_A0_01;
LAB_000287d0:
  if (puVar6[0x2e] == 0) {
    colisao_golpe_b();
    puVar6 = extraout_A0_02;
  }
  *(undefined4 *)(puVar6 + 0x28) = *(undefined4 *)(puVar6 + 0x24);
  if ((*(byte *)((int)puVar6 + 0xf) & 1) == 0) {
    *(int *)(puVar6 + 0x28) = -*(int *)(puVar6 + 0x28);
  }
  uVar4 = (uint)*(byte *)((int)puVar6 + 0xff) << 0xc;
  *(int *)(puVar6 + 0x24) = *(int *)(puVar6 + 0x24) + 0x10000;
  if (uVar4 < *(uint *)(puVar6 + 0x24)) {
    *(uint *)(puVar6 + 0x24) = uVar4;
  }
  return uVar4;
}

/* 0x287DC rotina_287DC */
void rotina_287DC(void)

{
  uint uVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    *(int *)(in_A0 + 0x50) = -*(int *)(in_A0 + 0x50);
  }
  uVar1 = (uint)*(byte *)(in_A0 + 0xff) << 0xc;
  *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) + 0x10000;
  if (uVar1 < *(uint *)(in_A0 + 0x48)) {
    *(uint *)(in_A0 + 0x48) = uVar1;
  }
  return;
}

/* 0x2880C ia14_atingido_na_moto */
void ia14_atingido_na_moto(void)

{
  undefined2 *extraout_A0;
  
  rotina_287DC();
  if ((*(byte *)(extraout_A0 + 0xf) & 1) != 0) {
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
    *extraout_A0 = 0xe;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x42;
  }
  return;
}

/* 0x28830 ia14_rola_no_chao */
void ia14_rola_no_chao(void)

{
  ushort uVar1;
  uint uVar2;
  int in_A0;
  undefined2 *extraout_A0;
  int iVar3;
  
  if ((*(byte *)(in_A0 + 0xf) & 1) == 0) {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x8c) + *(short *)(in_A0 + 0x50);
  }
  else {
    *(short *)(in_A0 + 0x50) = *(short *)(in_A0 + 0x50) - *(short *)(in_A0 + 0x8c);
  }
  *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x4c) + *(int *)(in_A0 + 0x3c);
  iVar3 = *(int *)(in_A0 + 0x4c) + 0x4000;
  *(int *)(in_A0 + 0x4c) = iVar3;
  if ((-1 < iVar3) && (-1 < *(short *)(in_A0 + 0x3c))) {
    som_poe_na_fila();
    DAT_00ff881d = 1;
    extraout_A0[0x46] = (short)extraout_A0[0x46] >> 1;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) | 4;
    *(undefined4 *)(extraout_A0 + 0x2a) = 0;
    *(undefined4 *)(extraout_A0 + 0x1e) = 0xffffffff;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffe4000;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x16;
    *extraout_A0 = 8;
    extraout_A0[0x34] = 0x3c;
    *(undefined1 *)(extraout_A0 + 0x6f) = 0;
    extraout_A0[0x68] = 0;
    uVar1 = extraout_A0[0x30];
    if ((uVar1 != 0) && (uVar1 < 0xe001)) {
      iVar3 = (int)(short)uVar1;
      uVar2 = (uint)*(ushort *)
                     (&UNK_00005316 + (short)((ushort)*(byte *)((int)extraout_A0 + 0x1f) * 2));
      if (3 < *(byte *)((int)extraout_A0 + 0xdf)) {
        uVar2 = uVar2 + 200;
      }
      if (6 < *(byte *)((int)extraout_A0 + 0xdf)) {
        uVar2 = uVar2 + 200;
      }
      *(int *)(iVar3 + 0x80) = uVar2 + *(int *)(iVar3 + 0x80);
      *(byte *)(iVar3 + 0x86) = *(byte *)(iVar3 + 0x86) | 1;
      *(short *)(iVar3 + 0x94) = *(short *)(iVar3 + 0x94) + 1;
      *(short *)(iVar3 + 0x96) = *(short *)(iVar3 + 0x96) + 1;
      *(short *)(iVar3 + 0xcc) = *(short *)(iVar3 + 0xcc) + 1;
      if (&UNK_000f4236 < *(undefined **)(iVar3 + 0x80)) {
        *(undefined **)(iVar3 + 0x80) = &UNK_000f4236;
      }
      if (*(uint *)(&UNK_000053d4 + (short)((ushort)*(byte *)(iVar3 + 0xf0) << 2)) <=
          *(uint *)(iVar3 + 0x80)) {
        if (*(ushort *)(iVar3 + 0x8a) < 9) {
          *(short *)(iVar3 + 0x8a) = *(short *)(iVar3 + 0x8a) + 1;
        }
        *(char *)(iVar3 + 0xf0) = *(char *)(iVar3 + 0xf0) + '\x01';
        *(byte *)(iVar3 + 0x86) = *(byte *)(iVar3 + 0x86) | 1;
      }
      return;
    }
    return;
  }
  return;
}

/* 0x288B8 ia14_cai_da_moto */
undefined8 ia14_cai_da_moto(void)

{
  undefined2 *extraout_A0;
  int extraout_A0_00;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  undefined8 uVar1;
  
  uVar1 = rotina_4A2E2();
  if (!(bool)in_CF) {
    extraout_A0[7] = extraout_A0[7] & 0xfffe;
    extraout_A0[7] = extraout_A0[100] & 1 | extraout_A0[7];
    unaff_A2[7] = extraout_A0[7];
    *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(extraout_A0 + 1);
    *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(extraout_A0 + 3);
    unaff_A2[5] = extraout_A0[5];
    unaff_A2[6] = extraout_A0[6];
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x20);
    *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x22);
    *(undefined4 *)(unaff_A2 + 0x24) = *(undefined4 *)(extraout_A0 + 0x24);
    *(undefined4 *)(unaff_A2 + 0x26) = *(undefined4 *)(extraout_A0 + 0x26);
    unaff_A2[8] = 0xffff;
    *(undefined1 *)(unaff_A2 + 0xf) = *(undefined1 *)(extraout_A0 + 0xf);
    *(undefined1 *)((int)unaff_A2 + 0xff) = *(undefined1 *)((int)extraout_A0 + 0xff);
    *(undefined1 *)(unaff_A2 + 0x2c) = *(undefined1 *)(extraout_A0 + 0x2c);
    unaff_A2[0x18] = extraout_A0[0x18];
    unaff_A2[0x1b] = extraout_A0[0x1b];
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x46;
    *unaff_A2 = 0x1c;
    uVar1 = som_poe_na_fila();
    *(undefined2 *)(extraout_A0_00 + 0x68) = 10;
    *(undefined2 *)(extraout_A0_00 + 0xd0) = 0x14;
    *(undefined2 *)(extraout_A0_00 + 0xce) = 0;
    *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) | 0x40;
    *(undefined1 *)(unaff_A2 + 0x3f) = *(undefined1 *)(extraout_A0 + 0x65);
    extraout_A0[0x1e] = 0xffe0;
    *(byte *)((int)extraout_A0 + 0x6f) = *(byte *)((int)extraout_A0 + 0x6f) & 0xfe;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xbf;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0x7f;
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) | 0x40;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 0x14;
    *extraout_A0 = 10;
    extraout_A0[0x46] = 1;
    *(undefined4 *)(extraout_A0 + 0x26) = 0xfffc0000;
    if ((extraout_A0[6] != 0x18) && ((ushort)extraout_A0[6] < 0x4f)) {
      som_toca();
    }
    return uVar1;
  }
  return uVar1;
}

/* 0x289B8 ia14_moto_sem_piloto */
void ia14_moto_sem_piloto(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  undefined2 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  if (in_A0[0x67] == 0) {
    sVar2 = in_A0[0x68] + -1;
    in_A0[0x68] = sVar2;
    if (sVar2 == 0) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x48;
      if (*(int *)(in_A0 + 0x24) < 0) {
        *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
      }
      in_A0[0x67] = in_A0[0x67] + 1;
      in_A0[0x68] = 0x32;
      in_A0[0x25] = 0;
    }
    rotina_287DC();
    iVar3 = extraout_A0_00;
  }
  else {
    uVar1 = *(uint *)(in_A0 + 0x24);
    if (uVar1 == 0) {
      in_A0[0x67] = in_A0[0x67] + 1;
      in_A0[0x34] = 0x3c;
      *in_A0 = 0x1e;
      sVar2 = in_A0[0x34] + -1;
      in_A0[0x34] = sVar2;
      if (sVar2 == 0) {
        *in_A0 = 0;
        *(undefined1 *)(in_A0 + 0xf) = 0;
        in_A0[0x34] = 0;
        return;
      }
      if ((*(byte *)((int)in_A0 + 0x69) & 2) != 0) {
        *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
        return;
      }
      *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
      return;
    }
    iVar3 = uVar1 - 0x1000;
    if (uVar1 < 0x1000) {
      iVar3 = 0;
    }
    *(int *)(in_A0 + 0x24) = iVar3;
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == 0) {
      *(int *)(in_A0 + 0x28) = -*(int *)(in_A0 + 0x28);
    }
    rotina_28DFE();
    iVar3 = extraout_A0;
  }
  if (*(byte *)(iVar3 + 0x7e) < 2) {
    colisao_golpe_b();
  }
  return;
}

/* 0x28A3E ia14_moto_parada */
void ia14_moto_parada(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x34] + -1;
  in_A0[0x34] = sVar1;
  if (sVar1 == 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    in_A0[0x34] = 0;
    return;
  }
  if ((*(byte *)((int)in_A0 + 0x69) & 2) != 0) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
    return;
  }
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xef;
  return;
}

/* 0x28A80 ia14_nada_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_nada_a(void)

{
  ushort uVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + _DAT_00ff88dc;
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  if ((uVar1 < 0xffb1) && (399 < uVar1)) {
    rotina_2407C(&UNK_00028a6a);
  }
  return;
}

/* 0x28A98 ia14_nada_b */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_nada_b(void)

{
  ushort uVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x50) = *(undefined4 *)(in_A0 + 0x48);
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  if ((uVar1 < 0xffb1) && (399 < uVar1)) {
    rotina_2407C(&UNK_00028a6a);
  }
  return;
}

/* 0x28AA8 ia14_moto_no_ar */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_no_ar(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar2;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + _DAT_00ff88dc;
  bVar2 = false;
  if (*(short *)(in_A0 + 0xce) == 0) {
    alvo_mais_proximo(&UNK_00028a6a);
    if (bVar2) {
      uVar1 = *(short *)(extraout_A0_00 + 0x40) - _DAT_fffff710;
      if ((uVar1 < 0xffb1) && (399 < uVar1)) {
        rotina_2407C();
      }
      return;
    }
    if ((*(ushort *)(extraout_A0_00 + 0x40) <= *(ushort *)(unaff_A2 + 0x40)) &&
       (0x3f < (ushort)(*(ushort *)(unaff_A2 + 0x40) - *(ushort *)(extraout_A0_00 + 0x40)))) {
      *(short *)(extraout_A0_00 + 0xce) = *(short *)(extraout_A0_00 + 0xce) + 1;
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) & 1;
      *(ushort *)(extraout_A0_00 + 0xe) = *(ushort *)(extraout_A0_00 + 0xe) | 0x30;
    }
  }
  else {
    rotina_28DE0();
    if ((*(short *)(extraout_A0 + 0x48) < 0) || (*(short *)(extraout_A0 + 0x48) != 3)) {
      *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + 0x4000;
      return;
    }
  }
  return;
}

/* 0x28B06 ia14_moto_cai */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_cai(void)

{
  ushort uVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  bool bVar2;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + _DAT_00ff88dc;
  bVar2 = false;
  if (*(short *)(in_A0 + 0xce) == 0) {
    alvo_mais_proximo(&UNK_00028a6a);
    if (bVar2) {
      uVar1 = *(short *)(extraout_A0_00 + 0x40) - _DAT_fffff710;
      if ((uVar1 < 0xffb1) && (399 < uVar1)) {
        rotina_2407C();
      }
      return;
    }
    if ((*(ushort *)(unaff_A2 + 0x40) <= *(ushort *)(extraout_A0_00 + 0x40)) &&
       (0x3f < (ushort)(*(ushort *)(extraout_A0_00 + 0x40) - *(ushort *)(unaff_A2 + 0x40)))) {
      *(short *)(extraout_A0_00 + 0xce) = *(short *)(extraout_A0_00 + 0xce) + 1;
    }
  }
  else {
    rotina_28DE0();
    if ((-1 < *(short *)(extraout_A0 + 0x48)) || (*(short *)(extraout_A0 + 0x48) != -3)) {
      *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + -0x4000;
      return;
    }
  }
  return;
}

/* 0x28B5A ia14_moto_joga_granada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_joga_granada(void)

{
  short sVar1;
  byte bVar2;
  int iVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  undefined2 *puVar4;
  undefined1 uVar5;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + _DAT_00ff88dc;
  *(undefined4 *)(in_A0 + 0x54) = *(undefined4 *)(in_A0 + 0x4c);
  bVar2 = *(byte *)(in_A0 + 0x5b);
  *(byte *)(in_A0 + 0x5b) = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    sVar1 = *(short *)(in_A0 + 0x70);
    *(undefined4 *)(sVar1 + 0x40) = *(undefined4 *)(in_A0 + 0x40);
    *(undefined4 *)(sVar1 + 0x44) = *(undefined4 *)(in_A0 + 0x44);
  }
  sVar1 = *(short *)(in_A0 + 0xce);
  if (sVar1 == 0) {
    if ((ushort)(*(short *)(in_A0 + 0x40) - _DAT_fffff710) < 0x118) {
      *(short *)(in_A0 + 0xce) = *(short *)(in_A0 + 0xce) + 1;
    }
  }
  else {
    if (sVar1 == 1) {
      if ((-1 < *(int *)(in_A0 + 0x48)) && (*(int *)(in_A0 + 0x48) == 0)) {
        *(undefined4 *)(in_A0 + 0x48) = 0;
        *(short *)(in_A0 + 0xce) = *(short *)(in_A0 + 0xce) + 1;
        return;
      }
      *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) + 0x1000;
      return;
    }
    uVar5 = sVar1 == 1;
    if (sVar1 != 2) {
      uVar5 = sVar1 == 2;
      if (sVar1 == 3) {
        rotina_28CF0(&UNK_00028a6a);
        alvo_mais_proximo();
        if (!(bool)uVar5) {
          rotina_28D5E();
          if ((bool)uVar5) {
            return;
          }
          sVar1 = *(short *)(extraout_A0_01 + 0xcc) + -1;
          *(short *)(extraout_A0_01 + 0xcc) = sVar1;
          if (sVar1 == 0) {
            *(short *)(extraout_A0_01 + 0xce) = *(short *)(extraout_A0_01 + 0xce) + 1;
            *(byte *)(extraout_A0_01 + 0x5b) = *(byte *)(extraout_A0_01 + 0x5b) & 0xfe;
            *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) & 1;
            *(ushort *)(extraout_A0_01 + 0xe) = *(ushort *)(extraout_A0_01 + 0xe) | 0x2c;
            puVar4 = (undefined2 *)(int)*(short *)(extraout_A0_01 + 0x70);
            *(byte *)((int)puVar4 + 0x5b) = *(byte *)((int)puVar4 + 0x5b) & 0xfe;
            *(undefined4 *)(puVar4 + 0x20) = *(undefined4 *)(extraout_A0_01 + 0x40);
            *(undefined4 *)(puVar4 + 0x22) = *(undefined4 *)(extraout_A0_01 + 0x44);
            *(byte *)(puVar4 + 0xf) = *(byte *)(puVar4 + 0xf) | 0x10;
            *puVar4 = 6;
            puVar4[7] = puVar4[7] & 1;
            puVar4[7] = puVar4[7] | 10;
            *(undefined **)(puVar4 + 0x24) = &UNK_00088000;
            *(undefined4 *)(puVar4 + 0x26) = 0xfffc0000;
            if ((DAT_fffff608 & 1) != 0) {
              *(int *)(puVar4 + 0x1c) = -*(int *)(puVar4 + 0x1c);
            }
            iVar3 = -0x100000;
            if ((*(byte *)(extraout_A0_01 + 0xf) & 1) != 0) {
              iVar3 = 0x100000;
              *(byte *)((int)puVar4 + 0xf) = *(byte *)((int)puVar4 + 0xf) | 1;
            }
            *(int *)(puVar4 + 0x20) = iVar3 + *(int *)(puVar4 + 0x20);
            *(undefined4 *)(puVar4 + 0x1c) = 0;
            *(undefined4 *)(puVar4 + 0x1e) = 0xffb00000;
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar4 + 0x20);
            *(undefined4 *)(puVar4 + 3) = *(undefined4 *)(puVar4 + 0x22);
          }
        }
        return;
      }
      if (sVar1 == 4) {
        rotina_28CF0(&UNK_00028a6a);
        if ((*(byte *)(extraout_A0_00 + 0x1e) & 1) != 0) {
          if (*(short *)(extraout_A0_00 + 0xd2) != 0) {
            *(short *)(extraout_A0_00 + 0xd2) = *(short *)(extraout_A0_00 + 0xd2) + -1;
            *(undefined2 *)(extraout_A0_00 + 0xce) = 2;
            return;
          }
          *(short *)(extraout_A0_00 + 0xce) = *(short *)(extraout_A0_00 + 0xce) + 1;
          *(undefined4 *)(extraout_A0_00 + 0x4c) = 0;
          return;
        }
      }
      else {
        *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 1;
        *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 0x30;
        rotina_28DE0();
        if ((*(short *)(extraout_A0 + 0x48) < 0) || (*(short *)(extraout_A0 + 0x48) != 3)) {
          *(int *)(extraout_A0 + 0x48) = *(int *)(extraout_A0 + 0x48) + 0x4000;
        }
      }
      return;
    }
    rotina_28CF0(&UNK_00028a6a);
    rotina_28D10();
    if (!(bool)uVar5) {
      *(short *)(extraout_A0_02 + 0xce) = *(short *)(extraout_A0_02 + 0xce) + 1;
      return;
    }
  }
  return;
}

/* 0x28CF0 rotina_28CF0 */
void rotina_28CF0(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x68) = *(short *)(in_A0 + 0x68) + 1;
  if ((*(byte *)(in_A0 + 0x69) & 0x80) != 0) {
    *(undefined4 *)(in_A0 + 0x4c) = 0x8000;
    return;
  }
  *(undefined4 *)(in_A0 + 0x4c) = 0xffff8000;
  return;
}

/* 0x28D10 rotina_28D10 */
void rotina_28D10(void)

{
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 1;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 0x24;
    *(byte *)(extraout_A0 + 0x5b) = *(byte *)(extraout_A0 + 0x5b) | 1;
    unaff_A2[0x38] = (short)extraout_A0;
    *(short *)(extraout_A0 + 0x70) = (short)unaff_A2;
    unaff_A2[6] = 0x8a;
    *unaff_A2 = 2;
    unaff_A2[7] = *(undefined2 *)(extraout_A0 + 0xe);
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    *(undefined2 *)(extraout_A0 + 0xcc) = 300;
    return;
  }
  return;
}

/* 0x28D5E rotina_28D5E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_28D5E(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  if (0xf8 < sVar1) {
    *(int *)(in_A0 + 0x50) = _DAT_00ff88dc + -0x8000;
    return;
  }
  if (0xef < sVar1) {
    return;
  }
  *(int *)(in_A0 + 0x50) = _DAT_00ff88dc + 0x8000;
  return;
}

/* 0x28DA4 ia14_anda_ate_a_moto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_anda_ate_a_moto(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int in_A0;
  ushort *extraout_A0;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + _DAT_00ff88dc;
  rotina_28DE0();
  if ((extraout_A0[0xf] & 0x100) != 0) {
    *extraout_A0 = (ushort)*(byte *)(extraout_A0 + 0x65);
    *(byte *)(extraout_A0 + 0x6f) = *(byte *)(extraout_A0 + 0x6f) | 1;
    extraout_A0[7] = extraout_A0[7] & 1;
    extraout_A0[7] = extraout_A0[7] | 2;
  }
  if ((*(byte *)((int)extraout_A0 + 0xcb) & 0x80) == 0) {
    if (((((extraout_A0[0x2c] & 0x400) != 0) || ((extraout_A0[0x2c] & 0x200) != 0)) &&
        (uVar2 = *(ushort *)((short)extraout_A0[0x30] + 0xe) & 0x1fe, uVar3 = uVar2 - 0x3e,
        0x3d < uVar2)) && (uVar3 < 10)) {
      if (7 < uVar3) {
        uVar3 = 4;
      }
      *(undefined4 *)(extraout_A0 + 0x60) = *(undefined4 *)(&UNK_000292f4 + (short)(uVar3 << 2));
      *(undefined4 *)(extraout_A0 + 0x62) = *(undefined4 *)(&UNK_000292f8 + (short)(uVar3 << 2));
      *(byte *)((int)extraout_A0 + 0xcb) = *(byte *)((int)extraout_A0 + 0xcb) | 0x80;
    }
    return;
  }
  iVar1 = *(int *)(extraout_A0 + 0x60);
  if (iVar1 == 0) {
    iVar1 = *(int *)(extraout_A0 + 0x62);
    if (iVar1 == 0) goto LAB_00029360;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x4000;
      *(int *)(extraout_A0 + 0x62) = iVar1;
    }
    else {
      iVar1 = iVar1 + -0x4000;
      *(int *)(extraout_A0 + 0x62) = iVar1;
    }
  }
  else if (iVar1 < 0) {
    iVar1 = iVar1 + 0x4000;
    *(int *)(extraout_A0 + 0x60) = iVar1;
  }
  else {
    iVar1 = iVar1 + -0x4000;
    *(int *)(extraout_A0 + 0x60) = iVar1;
  }
  if (iVar1 == 0) {
    *(byte *)((int)extraout_A0 + 0xcb) = *(byte *)((int)extraout_A0 + 0xcb) & 0x7f;
    extraout_A0[0x60] = 0;
    extraout_A0[0x61] = 0;
    extraout_A0[0x62] = 0;
    extraout_A0[99] = 0;
  }
LAB_00029360:
  *(int *)(extraout_A0 + 0x28) = *(int *)(extraout_A0 + 0x60) + *(int *)(extraout_A0 + 0x28);
  *(int *)(extraout_A0 + 0x2a) = *(int *)(extraout_A0 + 0x62) + *(int *)(extraout_A0 + 0x2a);
  return;
}

/* 0x28DE0 rotina_28DE0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_28DE0(void)

{
  ushort uVar1;
  int in_A0;
  
  uVar1 = *(short *)(in_A0 + 0x40) - _DAT_fffff710;
  if ((uVar1 < 0xffb1) && (399 < uVar1)) {
    rotina_2407C();
  }
  return;
}

/* 0x28DFE rotina_28DFE */
void rotina_28DFE(void)

{
  short sVar1;
  ushort in_D0w;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x68);
  *(short *)(in_A0 + 0x68) = sVar1 + -1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x68) = 10;
    in_D0w = *(ushort *)(in_A0 + 0x48);
    if ((short)in_D0w < 0) {
      in_D0w = -in_D0w;
    }
  }
  if (1 < in_D0w) {
    rotina_28E32();
    rotina_28E32();
    rotina_28E32();
  }
  return;
}

/* 0x28E32 rotina_28E32 */
void rotina_28E32(void)

{
  ushort uVar1;
  short sVar2;
  short unaff_D7w;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_efeito();
  if (!(bool)in_CF) {
    *unaff_A2 = 0x22;
    unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
    uVar1 = *(ushort *)(extraout_A0 + 0xe);
    unaff_A2[7] = uVar1 & 1 | 0x26;
    sVar2 = 8;
    if ((uVar1 & 1) != 0) {
      sVar2 = -8;
    }
    unaff_A2[0x20] = *(short *)(extraout_A0 + 0x40) + sVar2;
    unaff_A2[0x22] = *(short *)(extraout_A0 + 0x44) + unaff_D7w;
    unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
    unaff_A2[8] = 0xffff;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
    unaff_A2[0x34] = 10;
    *(undefined4 *)(unaff_A2 + 0x1e) = 0;
    *(undefined4 *)(unaff_A2 + 0x1c) = 0;
  }
  return;
}

/* 0x28E96 ia14_poeira */
void ia14_poeira(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x34];
  in_A0[0x34] = sVar1 + -1;
  if (sVar1 == 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
  }
  return;
}

/* 0x28F90 obj8A_estado_02 */
void obj8A_estado_02(void)

{
  undefined2 uVar1;
  undefined2 *in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x10;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 8;
  *in_A0 = 4;
  rotina_29188();
  *(undefined4 *)(extraout_A0 + 0x40) = *(undefined4 *)(*(short *)(extraout_A0 + 0x70) + 0x40);
  *(undefined4 *)(extraout_A0 + 0x44) = *(undefined4 *)(*(short *)(extraout_A0 + 0x70) + 0x44);
  *(undefined2 *)(extraout_A0 + 0x3c) = 0xffc8;
  *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) & 0xfffe;
  uVar1 = 0x14;
  if ((*(byte *)(*(short *)(extraout_A0 + 0x70) + 0xf) & 1) != 0) {
    uVar1 = 0xffec;
    *(ushort *)(extraout_A0 + 0xe) = *(ushort *)(extraout_A0 + 0xe) | 1;
  }
  *(undefined2 *)(extraout_A0 + 0x38) = uVar1;
  return;
}

/* 0x28FAC obj8A_estado_04 */
void obj8A_estado_04(void)

{
  undefined2 uVar1;
  int in_A0;
  
  *(undefined4 *)(in_A0 + 0x40) = *(undefined4 *)(*(short *)(in_A0 + 0x70) + 0x40);
  *(undefined4 *)(in_A0 + 0x44) = *(undefined4 *)(*(short *)(in_A0 + 0x70) + 0x44);
  *(undefined2 *)(in_A0 + 0x3c) = 0xffc8;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  uVar1 = 0x14;
  if ((*(byte *)(*(short *)(in_A0 + 0x70) + 0xf) & 1) != 0) {
    uVar1 = 0xffec;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 1;
  }
  *(undefined2 *)(in_A0 + 0x38) = uVar1;
  return;
}

/* 0x28FC0 obj8A_estado_06 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj8A_estado_06(void)

{
  int iVar1;
  ushort uVar2;
  char cVar4;
  uint uVar3;
  uint uVar5;
  undefined2 unaff_D2w;
  int extraout_A0;
  int in_A0;
  undefined2 *extraout_A0_00;
  ushort *puVar6;
  bool bVar7;
  
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0x48) + *(int *)(in_A0 + 0x50);
  iVar1 = *(int *)(in_A0 + 0x4c);
  *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) + 0x4000;
  iVar1 = iVar1 + *(int *)(in_A0 + 0x3c);
  *(int *)(in_A0 + 0x3c) = iVar1;
  if (-1 < iVar1) {
    *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x80;
    *(int *)(in_A0 + 0x4c) = *(int *)(in_A0 + 0x4c) >> 1;
    *(int *)(in_A0 + 0x48) = *(int *)(in_A0 + 0x48) >> 1;
    *(int *)(in_A0 + 0x4c) = -*(int *)(in_A0 + 0x4c);
    *(undefined4 *)(in_A0 + 0x3c) = 0;
    *(undefined2 *)(in_A0 + 0x30) = 0x10;
    rotina_290C2();
    extraout_A0_00[7] = extraout_A0_00[7] & 1;
    extraout_A0_00[7] = extraout_A0_00[7] | 0x28;
    *extraout_A0_00 = 8;
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x26) = 0;
    extraout_A0_00[0x3f] = 0;
    extraout_A0_00[0x3e] = 200;
    return;
  }
  if ((*(byte *)(in_A0 + 0x5a) & 0x80) == 0) {
    iVar1 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
    puVar6 = (ushort *)
             (&UNK_0000e852 +
             (int)*(short *)(&UNK_0000e852 +
                            (int)(short)(_DAT_fffffb02 * 2) +
                            (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2))) +
             (int)*(short *)(&UNK_0000e852 + (short)(_DAT_fffffb04 * 2)));
    if (_DAT_fffffb02 == 5) {
      puVar6 = (ushort *)
               ((int)*(short *)((int)puVar6 + (int)(short)((ushort)DAT_00ff8815 * 2)) + (int)puVar6)
      ;
    }
    for (; (-1 < (short)puVar6[4] && ((short)puVar6[3] <= (short)((uint)iVar1 >> 0x10)));
        puVar6 = puVar6 + 5) {
    }
    uVar2 = puVar6[4];
    if ((((uVar2 != 0) && (-1 < (short)uVar2)) && ((short)uVar2 < 5)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e702. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar2 * 2))))();
      return;
    }
    if (((4 < (short)uVar2) && ((short)uVar2 < 9)) && (DAT_00ff8826 == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0000e772. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_0000e72a + *(short *)(&UNK_0000e728 + (short)(uVar2 * 2))))();
      return;
    }
    *(int *)(in_A0 + 0x40) = iVar1;
    bVar7 = false;
    cVar4 = rotina_03E86();
    if ((bVar7) && (cVar4 != '\0')) {
      *(undefined2 *)(extraout_A0 + 0x40) = unaff_D2w;
    }
    *(int *)(extraout_A0 + 2) = *(int *)(extraout_A0 + 0x38) + *(int *)(extraout_A0 + 0x40);
    *(undefined4 *)(extraout_A0 + 0x50) = 0;
    uVar3 = *(int *)(extraout_A0 + 0x54) + *(int *)(extraout_A0 + 0x44);
    *(uint *)(extraout_A0 + 0x44) = uVar3;
    uVar5 = (uint)*puVar6;
    if ((DAT_fffff523 != '\0') && (DAT_00ff8826 != '\0')) {
      uVar5 = 0xa4;
    }
    if ((int)(uVar3 + uVar5 * -0x10000) < 0) {
      *(uint *)(extraout_A0 + 0x44) = uVar5 * 0x10000;
      uVar3 = uVar5 * 0x10000;
    }
    uVar5 = _DAT_fffff718 + 0xe00000;
    if (uVar5 <= uVar3) {
      *(uint *)(extraout_A0 + 0x44) = uVar5;
      uVar3 = uVar5;
    }
    *(uint *)(extraout_A0 + 6) = *(int *)(extraout_A0 + 0x3c) + uVar3;
    *(undefined4 *)(extraout_A0 + 0x54) = 0;
    in_A0 = extraout_A0;
    if ((*(short *)(extraout_A0 + 0xc) == 0x84) ||
       ((0x57 < *(ushort *)(extraout_A0 + 0xc) && (*(ushort *)(extraout_A0 + 0xc) < 0x65)))) {
      *(undefined1 *)(extraout_A0 + 0x78) = 0;
    }
  }
  else {
    iVar1 = *(int *)(in_A0 + 0x50) + *(int *)(in_A0 + 0x40);
    *(int *)(in_A0 + 0x40) = iVar1;
    *(int *)(in_A0 + 2) = *(int *)(in_A0 + 0x38) + iVar1;
    *(undefined4 *)(in_A0 + 0x50) = 0;
    iVar1 = *(int *)(in_A0 + 0x54) + *(int *)(in_A0 + 0x44);
    *(int *)(in_A0 + 0x44) = iVar1;
    *(int *)(in_A0 + 6) = *(int *)(in_A0 + 0x3c) + iVar1;
    *(undefined4 *)(in_A0 + 0x54) = 0;
  }
  if ((*(byte *)(in_A0 + 0x5a) & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00010ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&UNK_00010aea +
              (int)*(short *)(&UNK_00010aea +
                             (int)(short)(_DAT_fffffb02 * 2) +
                             (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))) +
              (int)*(short *)(&UNK_00010aea + (short)(_DAT_fffffb04 * 2))))();
    return;
  }
  return;
}

/* 0x2904E obj8A_estado_0c */
void obj8A_estado_0c(void)

{
  short sVar1;
  undefined2 *in_A0;
  
  sVar1 = in_A0[0x3e] + -1;
  in_A0[0x3e] = sVar1;
  if (sVar1 != 0) {
    *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
    *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
    *(int *)(in_A0 + 0x1e) = *(int *)(in_A0 + 0x1e) - *(int *)(in_A0 + 0x3c);
    *(int *)(in_A0 + 0x3c) = *(int *)(in_A0 + 0x3c) + 0x2000;
    return;
  }
  *in_A0 = 0;
  *(undefined1 *)(in_A0 + 0x2c) = 0;
  *(undefined1 *)(in_A0 + 0xf) = 0;
  return;
}

/* 0x29076 obj8A_estado_08 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void obj8A_estado_08(void)

{
  ushort uVar1;
  undefined *puVar2;
  ushort uVar3;
  byte bVar4;
  short sVar5;
  undefined2 *extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *extraout_A0_03;
  undefined2 *in_A0;
  undefined *puVar6;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((in_A0[0x3f] == 0) && ((*(byte *)(in_A0 + 0xf) & 1) != 0)) {
    in_A0[7] = in_A0[7] & 1;
    in_A0[7] = in_A0[7] | 0x2a;
    *(undefined4 *)(in_A0 + 0x24) = 0;
    *(undefined4 *)(in_A0 + 0x26) = 0;
    in_A0[0x3f] = in_A0[0x3f] + 1;
  }
  sVar5 = in_A0[0x3e] + -1;
  in_A0[0x3e] = sVar5;
  if (sVar5 == 0) {
    *in_A0 = 0;
    *(undefined1 *)(in_A0 + 0x2c) = 0;
    *(undefined1 *)(in_A0 + 0xf) = 0;
    return;
  }
  *(undefined4 *)(in_A0 + 0x28) = *(undefined4 *)(in_A0 + 0x24);
  *(undefined4 *)(in_A0 + 0x2a) = *(undefined4 *)(in_A0 + 0x26);
  uVar3 = 0;
  sVar5 = 1;
  puVar2 = &DAT_ffffdf00;
  do {
    puVar6 = puVar2;
    bVar8 = false;
    if (((((*(short *)(puVar6 + 0x5c) == 0) && ((puVar6[0x58] & 0x80) != 0)) &&
         (rotina_11B18(), in_A0 = extraout_A0, bVar8)) &&
        ((fora_da_tela(), in_A0 = extraout_A0_00, !bVar8 &&
         (rotina_26146(), in_A0 = extraout_A0_01, !bVar8)))) && (extraout_A0_01[0x10] != 0)) {
      if ((*(byte *)((int)extraout_A0_01 + 0xf) & 1) == 0) {
        bVar4 = puVar6[0x58] | 1;
      }
      else {
        bVar4 = puVar6[0x58] & 0xfe;
      }
      if ((-1 < (short)(*(short *)(puVar6 + 0x2a) - extraout_A0_01[0x10])) &&
         (*(short *)(puVar6 + 0x28) <= (short)extraout_A0_01[0x11])) {
        uVar1 = extraout_A0_01[0x12];
        if (((-1 < (short)(*(short *)(puVar6 + 0x2e) - uVar1)) &&
            (*(short *)(puVar6 + 0x2c) <= (short)extraout_A0_01[0x13])) &&
           (((puVar6[0x58] = bVar4, puVar6 != (undefined *)(int)(short)extraout_A0_01[0x2f] &&
             (extraout_A0_01 != (undefined2 *)(int)*(short *)(puVar6 + 0x60))) ||
            ((*(byte *)(extraout_A0_01 + 0x2c) & 2) == 0)))) {
          puVar6[0x58] = puVar6[0x58] | 4;
          uVar3 = ((extraout_A0_01[0x1a] & 0x3f) >> 2) + 2;
          if (8 < uVar3) {
            uVar3 = 8;
          }
          *(ushort *)(puVar6 + 0x16) = uVar3 + *(short *)(puVar6 + 0x16);
          puVar6[0x59] = (char)uVar3;
          *(byte *)(extraout_A0_01 + 0x2c) = *(byte *)(extraout_A0_01 + 0x2c) | 8;
          if ((*(byte *)(extraout_A0_01 + 0x1a) & 0x80) != 0) {
            puVar6[0x58] = puVar6[0x58] | 0x40;
          }
          extraout_A0_01[0x31] = 0x303;
          if (8 < (uVar1 & 0x3f)) {
            extraout_A0_01[0x31] = 0x703;
          }
          puVar6[0x37] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          puVar6[0x36] = *(undefined1 *)(extraout_A0_01 + 0x1a);
          *(ushort *)(puVar6 + 0x36) = *(ushort *)(puVar6 + 0x36) & 0xc03f;
          *(undefined2 *)(puVar6 + 0x5c) = 10;
          extraout_A0_01[0x32] = *(undefined2 *)(puVar6 + 0x40);
          extraout_A0_01[0x33] = extraout_A0_01[0x12];
          bVar8 = puVar6 < (undefined *)(int)_DAT_ffffe100;
          if ((!bVar8) && (bVar8 = (ushort)extraout_A0_01[6] < 0xca, extraout_A0_01[6] == 0xca)) {
            puVar6[0x37] = (byte)puVar6[0x37] >> 1;
            bVar8 = false;
          }
          rotina_26234();
          in_A0 = extraout_A0_02;
          if (!bVar8) {
            som_do_golpe_por_dano();
            in_A0 = extraout_A0_03;
          }
          if ((((int)in_A0 < -0x1900) &&
              (puVar7 = (undefined2 *)(int)*(short *)(puVar6 + 0x60),
              in_A0 != (undefined2 *)(int)*(short *)(puVar6 + 0x60))) &&
             ((puVar6[0x58] & 0x10) != 0)) {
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
          in_A0[0x2f] = (short)puVar6;
          in_A0[0x30] = 0;
          *(short *)(puVar6 + 0x60) = (short)in_A0;
          *(undefined2 *)(puVar6 + 0x5e) = 0;
          if ((*(short *)(puVar6 + 0x3c) != 0) &&
             ((DAT_00ff8820 == '\0' || (0xc < (short)in_A0[6])))) {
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
      in_A0[0xb] = uVar3 + in_A0[0xb];
      *(char *)((int)in_A0 + 0x59) = (char)uVar3;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 2;
  }
  return;
}

/* 0x290C2 rotina_290C2 */
void rotina_290C2(void)

{
  ushort uVar1;
  short sVar2;
  int extraout_A0;
  undefined2 *extraout_A1;
  undefined2 *unaff_A2;
  undefined1 uVar3;
  
  uVar1 = conta_efeitos_livres();
  if (5 < uVar1) {
    sVar2 = 5;
    uVar3 = 0;
    do {
      aloca_efeito();
      if (!(bool)uVar3) {
        unaff_A2[6] = *(undefined2 *)(extraout_A0 + 0xc);
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
        *unaff_A2 = *extraout_A1;
        unaff_A2[7] = extraout_A1[1];
        unaff_A2[0x3e] = extraout_A1[2];
        *(undefined4 *)(unaff_A2 + 0x24) = *(undefined4 *)(extraout_A1 + 3);
        *(undefined4 *)(unaff_A2 + 0x26) = *(undefined4 *)(extraout_A1 + 5);
        *(undefined4 *)(unaff_A2 + 0x1e) = 0;
        *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(extraout_A0 + 0x40);
        *(undefined4 *)(unaff_A2 + 0x22) = *(undefined4 *)(extraout_A0 + 0x44);
        *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(extraout_A0 + 2);
        *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(extraout_A0 + 6);
        unaff_A2[5] = *(undefined2 *)(extraout_A0 + 10);
        unaff_A2[0x3f] = 0;
        *(undefined4 *)(unaff_A2 + 0x3c) = 0;
        uVar3 = 0;
      }
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  return;
}

/* 0x29188 rotina_29188 */
void rotina_29188(void)

{
  undefined2 uVar1;
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x3c) = 0xffc8;
  *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) & 0xfffe;
  uVar1 = 0x14;
  if ((*(byte *)(*(short *)(in_A0 + 0x70) + 0xf) & 1) != 0) {
    uVar1 = 0xffec;
    *(ushort *)(in_A0 + 0xe) = *(ushort *)(in_A0 + 0xe) | 1;
  }
  *(undefined2 *)(in_A0 + 0x38) = uVar1;
  return;
}

/* 0x291C8 rotina_291C8 */
void rotina_291C8(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  undefined2 *in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x2c);
  if ((bVar1 & 4) == 0) {
    return;
  }
  *(byte *)((int)in_A0 + 0x6f) = *(byte *)((int)in_A0 + 0x6f) & 1;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfb;
  *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xdf;
  in_A0[8] = 0xffff;
  uVar4 = bVar1 & 1;
  if ((*(byte *)(in_A0 + 0x1b) & 0x40) != 0) {
    uVar4 = uVar4 ^ 1;
  }
  if ((*(byte *)((int)in_A0 + 0x6f) & 1) != 0) {
    return;
  }
  bVar3 = (byte)in_A0[0x1b] & 0x3f;
  bVar1 = *(byte *)(in_A0 + 0x36);
  bVar2 = bVar1 - bVar3;
  *(byte *)(in_A0 + 0x36) = bVar2;
  if (bVar2 == 0 || SBORROW1(bVar1,bVar3) != (short)((ushort)bVar2 << 8) < 0) {
    if (in_A0[0x45] == 0) {
      *(undefined1 *)(in_A0 + 0x2c) = 0;
      in_A0[0x46] = 3;
      in_A0[7] = uVar4 | 0x14;
      *in_A0 = 6;
      in_A0[0x1b] = 0;
      return;
    }
    in_A0[0x45] = in_A0[0x45] + -1;
    *(char *)(in_A0 + 0x36) = *(char *)(in_A0 + 0x36) + '4';
    *(undefined1 *)((int)in_A0 + 0x6d) = 0x34;
  }
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x12;
  *in_A0 = 0x20;
  in_A0[0x2e] = 0x1e;
  in_A0[0x1b] = 0;
  return;
}

/* 0x2929A rotina_2929A */
void rotina_2929A(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0xcb) & 0x80) == 0) {
    if (((((*(byte *)(in_A0 + 0x58) & 4) != 0) || ((*(byte *)(in_A0 + 0x58) & 2) != 0)) &&
        (uVar2 = *(ushort *)(*(short *)(in_A0 + 0x60) + 0xe) & 0x1fe, uVar3 = uVar2 - 0x3e,
        0x3d < uVar2)) && (uVar3 < 10)) {
      if (7 < uVar3) {
        uVar3 = 4;
      }
      *(undefined4 *)(in_A0 + 0xc0) = *(undefined4 *)(&UNK_000292f4 + (short)(uVar3 << 2));
      *(undefined4 *)(in_A0 + 0xc4) = *(undefined4 *)(&UNK_000292f8 + (short)(uVar3 << 2));
      *(byte *)(in_A0 + 0xcb) = *(byte *)(in_A0 + 0xcb) | 0x80;
    }
    return;
  }
  iVar1 = *(int *)(in_A0 + 0xc0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(in_A0 + 0xc4);
    if (iVar1 == 0) goto LAB_00029360;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x4000;
      *(int *)(in_A0 + 0xc4) = iVar1;
    }
    else {
      iVar1 = iVar1 + -0x4000;
      *(int *)(in_A0 + 0xc4) = iVar1;
    }
  }
  else if (iVar1 < 0) {
    iVar1 = iVar1 + 0x4000;
    *(int *)(in_A0 + 0xc0) = iVar1;
  }
  else {
    iVar1 = iVar1 + -0x4000;
    *(int *)(in_A0 + 0xc0) = iVar1;
  }
  if (iVar1 == 0) {
    *(byte *)(in_A0 + 0xcb) = *(byte *)(in_A0 + 0xcb) & 0x7f;
    *(undefined4 *)(in_A0 + 0xc0) = 0;
    *(undefined4 *)(in_A0 + 0xc4) = 0;
  }
LAB_00029360:
  *(int *)(in_A0 + 0x50) = *(int *)(in_A0 + 0xc0) + *(int *)(in_A0 + 0x50);
  *(int *)(in_A0 + 0x54) = *(int *)(in_A0 + 0xc4) + *(int *)(in_A0 + 0x54);
  return;
}
