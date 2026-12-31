/* IA: fog 14
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/26_ia_fog_14.asm */

/* 0x1C2EA ia14_entrada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint ia14_entrada(void)

{
  int iVar1;
  undefined3 uVar2;
  undefined4 uVar3;
  undefined2 uVar5;
  short sVar6;
  char cVar8;
  uint uVar4;
  ushort uVar7;
  byte bVar9;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D2w;
  ushort unaff_D3w;
  char unaff_D5b;
  undefined *puVar10;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  undefined2 *puVar11;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 uVar12;
  bool bVar13;
  bool bVar14;
  
  uVar7 = (ushort)*(byte *)((int)unaff_A2 + 0xdf);
  if (9 < *(byte *)((int)unaff_A2 + 0xdf)) {
    uVar7 = 9;
  }
  sVar6 = 0x1f;
  puVar10 = &UNK_0001c1a0 + (short)(uVar7 << 5);
  puVar11 = unaff_A2 + 0x70;
  do {
    *(undefined *)puVar11 = *puVar10;
    sVar6 = sVar6 + -1;
    puVar10 = puVar10 + 1;
    puVar11 = (undefined2 *)((int)puVar11 + 1);
  } while (sVar6 != -1);
  *(undefined *)((int)unaff_A2 + 0xff) = (&UNK_0001c2e0)[(short)(_dificuldade_x2 >> 1)];
  *(undefined1 *)(unaff_A2 + 0x65) = 0;
  if (((byte)unaff_A2[0x67] & 0xf) == 7) {
LAB_0001c4a2:
    uVar7 = unaff_A2[0x67];
    unaff_A2[0x67] = 0;
    uVar7 = (uVar7 & 0xf0) >> 4;
    uVar4 = (uint)uVar7;
    unaff_A2[0x67] = 0;
    unaff_A2[0x69] = uVar7;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) | 0x80;
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + 0x100000;
    *(int *)(unaff_A2 + 0x12) = *(int *)(unaff_A2 + 0x12) + -0x500000;
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    bVar13 = false;
    if (unaff_A2[0x67] == 0) {
      uVar4 = alvo_mais_proximo();
      if ((bVar13) || (0x60 < unaff_D2w)) goto LAB_0001d2c4;
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      unaff_A2[0x68] = 0;
    }
    uVar7 = unaff_A2[0x68] - 1;
    unaff_A2[0x68] = uVar7;
    if ((int)((uint)uVar7 << 0x10) < 0) {
      unaff_A2[0x68] = 0x32;
      uVar7 = unaff_A2[0x69] - 1;
      unaff_A2[0x69] = uVar7;
      if ((int)((uint)uVar7 << 0x10) < 0) {
        unaff_A2[0x68] = 0x1e;
        *(undefined4 *)(unaff_A2 + 0x17) = 0x10000;
        *unaff_A2 = 0x48;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7];
      }
      else {
        *unaff_A2 = 0x40;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 6;
        *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x100000;
      }
    }
LAB_0001d2c4:
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return uVar4;
  }
  bVar9 = *(byte *)((int)unaff_A2 + 0xcf);
  *(byte *)((int)unaff_A2 + 0xcf) = bVar9 & 0x7f;
  if ((bVar9 & 0x80) != 0) {
    rotina_1C4EC();
  }
  uVar5 = unaff_A2[0x67];
  unaff_A2[0x67] = 0;
  cVar8 = (char)uVar5;
  if (cVar8 != '\0') {
    if (cVar8 == '\x01') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 0;
    }
    else if (cVar8 == '\x02') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 1;
    }
    else if (cVar8 == '\x03') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 2;
    }
    else if (cVar8 == '\x04') {
      rotina_1C566();
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 3;
    }
    else if (cVar8 == '\x05') {
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 4;
    }
    else {
      if (cVar8 != '\x06') {
        if (cVar8 == '\a') goto LAB_0001c4a2;
        if (cVar8 == '\b') {
          *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
          *unaff_A2 = 0x20;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x20;
          recebe_golpe();
          confere_agarrao();
          uVar7 = unaff_A2[0x10] + _camera_x;
          uVar4 = (uint)uVar7;
          bVar13 = uVar7 < 0x30;
          if ((0x2f < (short)uVar7) &&
             (((uVar4 = alvo_mais_proximo(), bVar13 || (0x70 < unaff_D2w)) ||
              (uVar4 = (uint)(ushort)unaff_A2[0x12],
              (ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])))) {
            *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
            return uVar4;
          }
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0x14;
          *unaff_A2 = 2;
          return uVar4;
        }
        if (cVar8 == '\t') {
          *(undefined4 *)(unaff_A2 + 0x2f) = 0xffe80000;
          *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x180000;
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          *unaff_A2 = 0x22;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x22;
          recebe_golpe();
          confere_agarrao();
          uVar7 = unaff_A2[0x10] + _camera_x;
          uVar4 = (uint)uVar7;
          bVar13 = uVar7 < 0x20;
          if ((0x1f < (short)uVar7) && ((uVar4 = alvo_mais_proximo(), bVar13 || (0x60 < unaff_D2w)))
             ) {
            *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
            return uVar4;
          }
          *unaff_A2 = 0x34;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 4;
          unaff_A2[0x67] = 0;
          unaff_A2[0x68] = 0;
          *(undefined4 *)(unaff_A2 + 0x15) = 0;
          *(undefined4 *)(unaff_A2 + 0x17) = 0;
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
          *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
          *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
          return uVar4;
        }
        if (cVar8 == '\n') {
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          *unaff_A2 = 0x24;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1a;
ia14_torcida_a:
          if (_inimigos == 0) {
            *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
            *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
            *unaff_A2 = 2;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7];
          }
          return 0;
        }
        if (cVar8 == '\v') {
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          *unaff_A2 = 0x26;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1c;
          goto ia14_torcida_a;
        }
        if (cVar8 == '\f') {
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
          *unaff_A2 = 0x28;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x1e;
          goto ia14_torcida_a;
        }
        goto LAB_0001c390;
      }
      *(undefined1 *)((int)unaff_A2 + 0xcb) = 5;
    }
    *unaff_A2 = 0x42;
    unaff_A2[7] = unaff_A2[7] & 1;
    bVar13 = false;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    *(undefined1 *)(unaff_A2 + 0x65) = 0xff;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
    uVar4 = aloca_inimigo();
    if (bVar13) {
      bVar9 = *(byte *)(unaff_A2 + 0x19);
      *(byte *)(unaff_A2 + 0x19) = bVar9 & 0xfe;
      if ((bVar9 & 1) != 0) {
        puVar11 = *(undefined2 **)(unaff_A2 + 0x1a);
        *puVar11 = 0;
        *(undefined1 *)((int)puVar11 + 0x49) = 0;
        *(undefined1 *)(puVar11 + 0xf) = 0;
      }
      *unaff_A2 = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      return uVar4;
    }
    rotina_1CB44();
    *(byte *)(extraout_A0_01 + 0x1e) = *(byte *)(extraout_A0_01 + 0x1e) & 0xef;
    *(byte *)(extraout_A0_01 + 0x49) = *(byte *)(extraout_A0_01 + 0x49) & 0x7f;
    *(int *)(unaff_A2 + 0x60) = extraout_A0_01;
    *(undefined2 **)(extraout_A0_01 + 0xc0) = unaff_A2;
    alvo_mais_proximo();
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = extraout_D1w_00 & 1 | unaff_A2[7];
    unaff_A2[100] = unaff_A2[7];
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
    *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
    if (*(char *)((int)unaff_A2 + 0xcb) == '\x02') {
      *unaff_A2 = 0x36;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x30;
      recebe_golpe();
      rotina_1CFD0();
      rotina_1D56E();
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
      }
      if ((((short)(unaff_A2[0x10] + _camera_x) < 0x50) ||
          (0xf0 < (short)(unaff_A2[0x10] + _camera_x))) &&
         (uVar4 = limites_do_cenario(), unaff_D5b == '\0')) {
        return uVar4;
      }
    }
    else {
      if (*(char *)((int)unaff_A2 + 0xcb) != '\x03') {
        if (*(char *)((int)unaff_A2 + 0xcb) == '\x04') {
          *(uint *)(unaff_A2 + 0x10) =
               ((int)-_camera_x << 0x10 | (uint)(int)-_camera_x >> 0x10) - 0x500000;
          *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
        }
        else {
          if (*(char *)((int)unaff_A2 + 0xcb) != '\x05') {
            *unaff_A2 = 0x18;
            unaff_A2[7] = unaff_A2[7] & 1;
            unaff_A2[7] = unaff_A2[7] | 0x30;
            recebe_golpe();
            rotina_1CFD0();
            *(undefined4 *)(unaff_A2 + 0x15) = 0x60000;
            *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
            if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
              *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
            }
            limites_do_cenario();
            if (unaff_D5b == '\0') {
              uVar7 = unaff_A2[0x10] + _camera_x;
              uVar4 = (uint)uVar7;
              if ((-0x59 < (short)uVar7) && ((short)uVar7 < 0x199)) {
                *unaff_A2 = 0x2a;
                uVar4 = som_toca();
              }
              return uVar4;
            }
            goto LAB_0001cd36;
          }
          *(uint *)(unaff_A2 + 0x10) =
               ((int)-_camera_x << 0x10 | (uint)(int)-_camera_x >> 0x10) + 0x1900000;
          *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) * -0x1000;
          *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
        }
        *(undefined4 *)(unaff_A2 + 0x2f) = 0xffa00000;
        *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
        *unaff_A2 = 0x3c;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x32;
        som_toca();
        recebe_golpe();
        rotina_1CFD0();
        rotina_1D57E();
        *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
        uVar4 = *(uint *)(unaff_A2 + 0x17);
        *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
        iVar1 = uVar4 + *(int *)(unaff_A2 + 0x2f);
        *(int *)(unaff_A2 + 0x2f) = iVar1;
        if (-1 < iVar1) {
          *(undefined4 *)(unaff_A2 + 0x2f) = 0;
          *(undefined4 *)(unaff_A2 + 0x17) = 0;
          unaff_A2[0x68] = 2;
          unaff_A2[0x69] = 0;
          *unaff_A2 = 0x3e;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x30;
        }
        return uVar4;
      }
      *unaff_A2 = 0x38;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x36;
      recebe_golpe();
      rotina_1CFD0();
      rotina_1D56E();
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
      }
      limites_do_cenario();
      if (unaff_D5b == '\0') {
        uVar7 = unaff_A2[0x10] + _camera_x;
        uVar4 = (uint)uVar7;
        if ((7 < (short)uVar7) && ((short)uVar7 < 0x139)) {
          som_toca();
          uVar4 = som_toca();
          *unaff_A2 = 0x3a;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x44;
          bVar9 = *(byte *)(unaff_A2 + 0x19);
          *(byte *)(unaff_A2 + 0x19) = bVar9 & 0xfe;
          if ((bVar9 & 1) != 0) {
            puVar11 = *(undefined2 **)(unaff_A2 + 0x1a);
            *(byte *)(puVar11 + 0x19) = *(byte *)(puVar11 + 0x19) & 0xfe;
            *(undefined4 *)(puVar11 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
            *(undefined4 *)(puVar11 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
            *(byte *)(puVar11 + 0xf) = *(byte *)(puVar11 + 0xf) | 0x10;
            *puVar11 = 6;
            puVar11[7] = 0x14;
            *(undefined4 *)(puVar11 + 0x15) = 0xfffe0000;
            *(undefined4 *)(puVar11 + 0x17) = 0xfffc0000;
            *(undefined4 *)(puVar11 + 0x3c) = 0x4000;
            if ((contador_quadros & 1) != 0) {
              *(int *)(puVar11 + 0x3c) = -*(int *)(puVar11 + 0x3c);
            }
            *(byte *)(puVar11 + 0x6f) = *(byte *)(puVar11 + 0x6f) & 0xfe;
            uVar4 = 0xfff00000;
            if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
              uVar4 = 0x100000;
              *(int *)(puVar11 + 0x15) = -*(int *)(puVar11 + 0x15);
              *(byte *)((int)puVar11 + 0xf) = *(byte *)((int)puVar11 + 0xf) | 1;
            }
            *(uint *)(puVar11 + 0x10) = uVar4 + *(int *)(puVar11 + 0x10);
            *(undefined4 *)(puVar11 + 0x2d) = 0;
            *(undefined4 *)(puVar11 + 0x2f) = 0xffb00000;
            *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar11 + 0x10);
            *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar11 + 0x12);
            puVar11[0x26] = 200;
          }
        }
        return uVar4;
      }
    }
LAB_0001cd36:
    rotina_1D050();
    uVar4 = som_toca();
    *unaff_A2 = 0x34;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 4;
    *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
    }
    return uVar4;
  }
LAB_0001c390:
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *unaff_A2 = 2;
  unaff_A2[7] = unaff_A2[7] & 1;
  uVar12 = 0;
  unaff_A2[7] = unaff_A2[7];
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)uVar12) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001c5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)((int)*(short *)(&UNK_0001c5fa + (short)(unaff_A2[0x67] * 2)) +
                      (int)(&UNK_0001c5fa + (short)(unaff_A2[0x67] * 2))))();
    return uVar4;
  }
  alvo_mais_proximo();
  if ((bool)uVar12) {
    if (unaff_A2[0x68] != 1) {
      uVar7 = unaff_A2[0x67];
      uVar4 = (uint)uVar7;
      if (uVar7 == 0) goto LAB_0001c672;
      if (uVar7 == 1) goto LAB_0001c718;
    }
    sVar6 = unaff_A2[0x10] + _camera_x;
    unaff_A2[7] = unaff_A2[7] & 0xfffe;
    unaff_A2[7] = (ushort)(sVar6 < 0xa1) | unaff_A2[7];
    if (sVar6 < 0) {
      uVar4 = tatica_1_sem_rumo();
      unaff_A2[0x69] = 2;
      return uVar4;
    }
    if (0x140 < sVar6) {
      uVar4 = tatica_1_sem_rumo();
      unaff_A2[0x69] = 6;
      return uVar4;
    }
    bVar9 = aleatorio();
    if (0x9f < bVar9) {
      unaff_A2[0x67] = 1;
      uVar3 = aleatorio_mais_menos();
      unaff_A2[0x6b] =
           (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x75) + (char)uVar3);
      uVar5 = aleatorio_ate();
      unaff_A2[0x69] = uVar5;
      uVar3 = aleatorio_mais_menos();
      uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x74) + (char)uVar3);
      unaff_A2[0x68] = (short)uVar4;
      return uVar4;
    }
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar13 = false;
    uVar4 = direcao_mantendo_distancia();
    if ((bVar13) || ((short)uVar4 < 0)) {
LAB_0001c672:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
    }
    else {
      unaff_A2[0x69] = (short)uVar4;
      unaff_A2[0x6b] = 0xc;
LAB_0001c718:
      unaff_D3w = 2;
      uVar4 = anda_na_direcao();
    }
    uVar7 = unaff_A2[0x68];
    bVar13 = uVar7 == 0;
    uVar7 = uVar7 - 1;
    unaff_A2[0x68] = uVar7;
    if (-1 < (int)((uint)uVar7 << 0x10)) {
      return uVar4;
    }
    bVar14 = bVar13;
    if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
      quebravel_a_frente();
      bVar14 = false;
      if ((bVar13) &&
         (bVar14 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)) {
        uVar4 = chuta_quebravel();
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x46;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x20;
        return uVar4;
      }
    }
    uVar7 = alvo_vulneravel_mais_proximo();
    if (!bVar14) {
      if ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0) {
        unaff_A2[0x67] = 2;
        uVar3 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar3 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar2,*(char *)((int)unaff_A2 + 0xed) + (char)uVar3);
        uVar4 = CONCAT31(uVar2,*(undefined1 *)(unaff_A2 + 0x76));
        unaff_A2[0x68] = (short)uVar4;
        return uVar4;
      }
      if (0xb8 < uVar7) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar6 = aleatorio_ate();
        unaff_A2[0x6a] = sVar6 - 1U;
        return (uint)(ushort)(sVar6 - 1U);
      }
      if (uVar7 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar3 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar3);
          uVar3 = aleatorio_mais_menos();
          uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar3);
          unaff_A2[0x68] = (short)uVar4;
          return uVar4;
        }
        bVar9 = aleatorio();
        if (bVar9 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar7 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar7 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          uVar4 = confere_agarrao();
          return uVar4;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar3 = aleatorio_mais_menos();
            uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar3);
            unaff_A2[0x68] = (short)uVar4;
            return uVar4;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar3 = aleatorio_mais_menos();
            uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar3)
            ;
            unaff_A2[0x68] = (short)uVar4;
            return uVar4;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar3 = aleatorio_mais_menos();
          uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar3);
          unaff_A2[0x68] = (short)uVar4;
          return uVar4;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar7 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar7 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar7 & 2) * 2;
        sVar6 = aleatorio_ate();
        unaff_A2[0x68] = sVar6 + 0xfU;
        return (uint)(ushort)(sVar6 + 0xfU);
      }
      uVar4 = sorteia_tatica();
      return uVar4;
    }
  }
  unaff_A2[0x67] = 0;
  uVar3 = aleatorio_mais_menos();
  uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar3);
  unaff_A2[0x68] = (short)uVar4;
  return uVar4;
}

/* 0x1C4EC rotina_1C4EC */
void rotina_1C4EC(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if (!(bool)in_CF) {
    *(int *)(unaff_A2 + 0x34) = extraout_A0;
    *(byte *)(unaff_A2 + 0x32) = *(byte *)(unaff_A2 + 0x32) | 1;
    *(undefined2 *)(unaff_A2 + 0x38) = 0x3e;
    *(int *)(extraout_A0 + 0x34) = unaff_A2;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x3e;
    *(undefined2 *)(extraout_A0 + 10) = 0x22e;
    *(undefined1 *)(extraout_A0 + 0x49) = 0x80;
    *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
    posiciona_objeto_na_mao();
    define_sombra();
    *extraout_A0_00 = 2;
    extraout_A0_00[0x33] = 0x18;
    extraout_A0_00[0x34] = 8;
    extraout_A0_00[0x35] = 8;
    *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 0x80;
    *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 1;
    extraout_A0_00[0x39] = 3;
    extraout_A0_00[0x14] = 0x18;
  }
  return;
}

/* 0x1C566 rotina_1C566 */
void rotina_1C566(void)

{
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if (!(bool)in_CF) {
    *(int *)(unaff_A2 + 0x34) = extraout_A0;
    *(byte *)(unaff_A2 + 0x32) = *(byte *)(unaff_A2 + 0x32) | 1;
    *(undefined2 *)(unaff_A2 + 0x38) = 0x46;
    *(int *)(extraout_A0 + 0x34) = unaff_A2;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x46;
    *(undefined2 *)(extraout_A0 + 10) = 0x24a;
    *(undefined1 *)(extraout_A0 + 0x49) = 0;
    *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
    posiciona_objeto_na_mao();
    define_sombra();
    *extraout_A0_00 = 0xe;
    extraout_A0_00[0x33] = 8;
    extraout_A0_00[0x34] = 8;
    extraout_A0_00[0x35] = 8;
    *(byte *)(extraout_A0_00 + 0x19) = *(byte *)(extraout_A0_00 + 0x19) | 1;
    return;
  }
  return;
}

/* 0x1C5CA ia14_decide_e_anda */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_decide_e_anda(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar7;
  bool bVar8;
  
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  recebe_golpe();
  confere_agarrao();
  alvo_vulneravel_mais_proximo();
  if (!(bool)in_CF) {
    vira_para_o_alvo();
                    /* WARNING: Could not recover jumptable at 0x0001c5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*(short *)(&UNK_0001c5fa + (short)(unaff_A2[0x67] * 2)) +
              (int)(&UNK_0001c5fa + (short)(unaff_A2[0x67] * 2))))();
    return;
  }
  alvo_mais_proximo();
  if ((bool)in_CF) {
    if (unaff_A2[0x68] != 1) {
      if (unaff_A2[0x67] == 0) goto LAB_0001c672;
      if (unaff_A2[0x67] == 1) goto LAB_0001c718;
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
  }
  else {
    vira_para_o_alvo();
    unaff_A2[0x68] = 2;
    bVar7 = false;
    sVar4 = direcao_mantendo_distancia();
    if ((bVar7) || (sVar4 < 0)) {
LAB_0001c672:
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
    }
    else {
      unaff_A2[0x69] = sVar4;
      unaff_A2[0x6b] = 0xc;
LAB_0001c718:
      unaff_D3w = 2;
      anda_na_direcao();
    }
    sVar4 = unaff_A2[0x68];
    bVar7 = sVar4 == 0;
    sVar4 = sVar4 + -1;
    unaff_A2[0x68] = sVar4;
    if (-1 < sVar4) {
      return;
    }
    bVar8 = bVar7;
    if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
      quebravel_a_frente();
      bVar8 = false;
      if ((bVar7) &&
         (bVar8 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)) {
        chuta_quebravel();
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x46;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x20;
        return;
      }
    }
    uVar5 = alvo_vulneravel_mais_proximo();
    if (!bVar8) {
      if ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0) {
        unaff_A2[0x67] = 2;
        uVar2 = aleatorio_mais_menos();
        uVar1 = (undefined3)((uint)uVar2 >> 8);
        unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
        unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
        return;
      }
      if (0xb8 < uVar5) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar4 = aleatorio_ate();
        unaff_A2[0x6a] = sVar4 + -1;
        return;
      }
      if (uVar5 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar5 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar5 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar5 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar5 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar5 & 2) * 2;
        sVar4 = aleatorio_ate();
        unaff_A2[0x68] = sVar4 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
  }
  unaff_A2[0x67] = 0;
  uVar2 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  return;
}

/* 0x1C614 rotina_1C614 */
void rotina_1C614(void)

{
  int unaff_A2;
  
  tatica_5_foge();
  alvo_mais_proximo();
                    /* WARNING: Could not recover jumptable at 0x0001c5f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*(short *)(&UNK_0001c5fa + (short)(*(short *)(unaff_A2 + 0xce) * 2)) +
            (int)(&UNK_0001c5fa + (short)(*(short *)(unaff_A2 + 0xce) * 2))))();
  return;
}

/* 0x1C688 rotina_1C688 */
void rotina_1C688(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar7;
  bool bVar8;
  
  uVar4 = direcao_circundando();
  unaff_A2[0x69] = uVar4;
  if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
       (bVar7 = unaff_D2w < 0x38, !bVar7)) {
      unaff_D3w = 2;
      anda_na_direcao();
      sVar3 = unaff_A2[0x68];
      bVar7 = sVar3 == 0;
      sVar3 = sVar3 + -1;
      unaff_A2[0x68] = sVar3;
      if (-1 < sVar3) {
        return;
      }
    }
    bVar8 = bVar7;
    if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
      quebravel_a_frente();
      bVar8 = false;
      if ((bVar7) &&
         (bVar8 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)) {
        chuta_quebravel();
        unaff_A2[0x67] = 0;
        unaff_A2[0x68] = 0;
        *unaff_A2 = 0x46;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x20;
        return;
      }
    }
    uVar5 = alvo_vulneravel_mais_proximo();
    if (bVar8) {
      unaff_A2[0x67] = 0;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
      return;
    }
    if ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0) {
      if (0xb8 < uVar5) {
        unaff_A2[0x67] = 6;
        unaff_A2[0x6b] = 0x18;
        unaff_A2[0x68] = 0x1e;
        sVar3 = aleatorio_ate();
        unaff_A2[0x6a] = sVar3 + -1;
        return;
      }
      if (uVar5 < 0x1a) {
        if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
            ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
           (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0 ||
            (*(short *)(extraout_A0_00 + 0x5e) != 0)))) {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar6 = aleatorio();
        if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
          extraout_A0_01[7] = extraout_A0_01[7] & 1;
          extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
          *extraout_A0_01 = 0xe;
          uVar5 = unaff_A2[7];
          extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
          extraout_A0_01[7] = uVar5 & 1 | extraout_A0_01[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar5 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar5 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar5 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
  }
  unaff_A2[0x67] = 2;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (undefined3)((uint)uVar2 >> 8);
  unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
  unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  return;
}

/* 0x1C69A rotina_1C69A */
void rotina_1C69A(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  bool bVar7;
  
  bVar6 = false;
  sVar3 = direcao_mantendo_distancia();
  if ((bVar6) || (sVar3 < 0)) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
LAB_0001c67e:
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
    if ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0) goto tatica_2;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
       (bVar6 = unaff_D2w < 0x38, !bVar6)) {
      unaff_D3w = 2;
      anda_na_direcao();
      goto LAB_0001c67e;
    }
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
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
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0) {
    if (0xb8 < uVar4) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar3 = aleatorio_ate();
      unaff_A2[0x6a] = sVar3 + -1;
      return;
    }
    if (uVar4 < 0x1a) {
      if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
          ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
         (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0 ||
          (*(short *)(extraout_A0_00 + 0x5e) != 0)))) {
        unaff_A2[0x67] = 5;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x6b] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
        return;
      }
      bVar5 = aleatorio();
      if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
        uVar4 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar4 & 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0x3c;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
    }
    else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
      if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
        if (unaff_D2w < 0x2c) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        if (unaff_D2w < 0x38) {
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
      }
      else if (unaff_D2w < 0x4b) {
        unaff_A2[0x67] = 0xc;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar4 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar4 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar4 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    sorteia_tatica();
    return;
  }
tatica_2:
  unaff_A2[0x67] = 2;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (undefined3)((uint)uVar2 >> 8);
  unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
  unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  return;
}

/* 0x1C6B6 rotina_1C6B6 */
void rotina_1C6B6(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  undefined1 in_CF;
  bool bVar7;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = uVar4 ^ 4;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar6 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar5 = aleatorio();
        if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar4 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  else {
    unaff_A2[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
    unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  }
  return;
}

/* 0x1C6CC rotina_1C6CC */
void rotina_1C6CC(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  undefined1 in_CF;
  bool bVar7;
  
  sVar3 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  else {
    unaff_A2[0x69] = unaff_A2[0x6a] + sVar3;
    unaff_D3w = 2;
    anda_na_direcao();
  }
  sVar3 = unaff_A2[0x68];
  bVar6 = sVar3 == 0;
  sVar3 = sVar3 + -1;
  unaff_A2[0x68] = sVar3;
  if (-1 < sVar3) {
    return;
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar5 = aleatorio();
        if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar4 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  else {
    unaff_A2[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
    unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  }
  return;
}

/* 0x1C6E2 rotina_1C6E2 */
void rotina_1C6E2(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  undefined2 uVar4;
  ushort uVar5;
  byte bVar6;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  int extraout_A0_00;
  undefined2 *extraout_A0_01;
  undefined2 *unaff_A2;
  int unaff_A3;
  undefined1 in_CF;
  bool bVar7;
  bool bVar8;
  
  uVar4 = direcao_para_o_alvo();
  if ((bool)in_CF) {
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
LAB_0001c67e:
    sVar3 = unaff_A2[0x68];
    bVar7 = sVar3 == 0;
    sVar3 = sVar3 + -1;
    unaff_A2[0x68] = sVar3;
    if (-1 < sVar3) {
      return;
    }
  }
  else {
    unaff_A2[0x69] = uVar4;
    if ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0) goto tatica_2;
    if ((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) || (7 < unaff_D3w)) ||
       (bVar7 = unaff_D2w < 0x38, !bVar7)) {
      unaff_D3w = 2;
      anda_na_direcao();
      goto LAB_0001c67e;
    }
  }
  bVar8 = bVar7;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar8 = false;
    if ((bVar7) && (bVar8 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar5 = alvo_vulneravel_mais_proximo();
  if (bVar8) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
    return;
  }
  if ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) == 0) {
    if (0xb8 < uVar5) {
      unaff_A2[0x67] = 6;
      unaff_A2[0x6b] = 0x18;
      unaff_A2[0x68] = 0x1e;
      sVar3 = aleatorio_ate();
      unaff_A2[0x6a] = sVar3 + -1;
      return;
    }
    if (uVar5 < 0x1a) {
      if ((((*(byte *)(extraout_A0_00 + 0x49) & 0x80) == 0) ||
          ((*(byte *)(extraout_A0_00 + 0x49) & 0x10) != 0)) ||
         (((*(byte *)(extraout_A0_00 + 0x49) & 0x20) != 0 ||
          (*(short *)(extraout_A0_00 + 0x5e) != 0)))) {
        unaff_A2[0x67] = 5;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x6b] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
        return;
      }
      bVar6 = aleatorio();
      if (bVar6 < *(byte *)(unaff_A2 + 0x7f)) {
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 1;
        }
        *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
        *(byte *)((int)extraout_A0_01 + 0x49) = *(byte *)((int)extraout_A0_01 + 0x49) | 0x10;
        *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_01;
        *(undefined4 *)(unaff_A2 + 0x45) = 0;
        *(undefined2 **)(extraout_A0_01 + 0x45) = unaff_A2;
        *(undefined4 *)(extraout_A0_01 + 0x43) = 0;
        extraout_A0_01[7] = extraout_A0_01[7] & 1;
        extraout_A0_01[7] = extraout_A0_01[7] | 0xe;
        *extraout_A0_01 = 0xe;
        uVar5 = unaff_A2[7];
        extraout_A0_01[7] = extraout_A0_01[7] & 0xfffe;
        extraout_A0_01[7] = uVar5 & 1 | extraout_A0_01[7];
        unaff_A2[0x68] = 0x3c;
        unaff_A2[0x67] = 0;
        confere_agarrao();
        return;
      }
    }
    else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0_00 + 0x49) & 0x80) != 0)) {
      if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
        if (unaff_D2w < 0x2c) {
          unaff_A2[0x67] = 9;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
          return;
        }
        if (unaff_D2w < 0x38) {
          unaff_A2[0x67] = 0xb;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
      }
      else if (unaff_D2w < 0x4b) {
        unaff_A2[0x67] = 0xc;
        uVar2 = aleatorio_mais_menos();
        unaff_A2[0x68] =
             (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2)
        ;
        return;
      }
      unaff_A2[0x67] = 8;
      unaff_A2[0x6b] = 0x10;
      uVar5 = extraout_D1w;
      if (unaff_D3w < 2) {
        uVar5 = (ushort)contador_quadros;
      }
      unaff_A2[0x69] = (uVar5 & 2) * 2;
      sVar3 = aleatorio_ate();
      unaff_A2[0x68] = sVar3 + 0xf;
      return;
    }
    sorteia_tatica();
    return;
  }
tatica_2:
  unaff_A2[0x67] = 2;
  uVar2 = aleatorio_mais_menos();
  uVar1 = (undefined3)((uint)uVar2 >> 8);
  unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
  unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  return;
}

/* 0x1C726 rotina_1C726 */
void rotina_1C726(void)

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
    unaff_A2[7] = unaff_A2[7] | 0x38;
    som_toca();
    return;
  }
  return;
}

/* 0x1C766 rotina_1C766 */
void rotina_1C766(void)

{
  undefined3 uVar1;
  short sVar3;
  undefined4 uVar2;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  bool bVar7;
  
  bVar6 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar6 = unaff_D2w < 0x2c, unaff_D2w < 0x2d)) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 < 0) {
      unaff_A2[0x67] = unaff_A2[0x67] + 1;
      uVar2 = aleatorio_mais_menos();
      unaff_A2[0x68] =
           (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
      *unaff_A2 = 0x16;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x38;
      som_toca();
    }
    return;
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar5 = aleatorio();
        if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar4 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  else {
    unaff_A2[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
    unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  }
  return;
}

/* 0x1C7B4 rotina_1C7B4 */
void rotina_1C7B4(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  bool bVar7;
  
  bVar6 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar6 = unaff_D2w < 0x38, unaff_D2w < 0x39)) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 < 0) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x30;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3a;
      som_toca();
      return;
    }
    return;
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar5 = aleatorio();
        if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar4 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  else {
    unaff_A2[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
    unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  }
  return;
}

/* 0x1C7F4 rotina_1C7F4 */
void rotina_1C7F4(void)

{
  undefined3 uVar1;
  undefined4 uVar2;
  short sVar3;
  ushort uVar4;
  byte bVar5;
  ushort extraout_D1w;
  ushort unaff_D2w;
  ushort unaff_D3w;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  undefined2 *unaff_A2;
  int unaff_A3;
  bool bVar6;
  bool bVar7;
  
  bVar6 = unaff_D3w < 7;
  if ((unaff_D3w < 8) && (bVar6 = unaff_D2w < 0x4b, unaff_D2w < 0x4c)) {
    sVar3 = unaff_A2[0x68] + -1;
    unaff_A2[0x68] = sVar3;
    if (sVar3 < 0) {
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x32;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x3c;
      som_toca();
      return;
    }
    return;
  }
  bVar7 = bVar6;
  if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
    quebravel_a_frente();
    bVar7 = false;
    if ((bVar6) && (bVar7 = *(ushort *)(unaff_A3 + 0xc) < 0x3e, *(ushort *)(unaff_A3 + 0xc) == 0x3e)
       ) {
      chuta_quebravel();
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      *unaff_A2 = 0x46;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x20;
      return;
    }
  }
  uVar4 = alvo_vulneravel_mais_proximo();
  if (bVar7) {
    unaff_A2[0x67] = 0;
    uVar2 = aleatorio_mais_menos();
    unaff_A2[0x68] =
         (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x73) + (char)uVar2);
  }
  else if ((*(byte *)(extraout_A0 + 0x49) & 0x10) == 0) {
    if (uVar4 < 0xb9) {
      if (uVar4 < 0x1a) {
        if (((((*(byte *)(extraout_A0 + 0x49) & 0x80) == 0) ||
             ((*(byte *)(extraout_A0 + 0x49) & 0x10) != 0)) ||
            ((*(byte *)(extraout_A0 + 0x49) & 0x20) != 0)) || (*(short *)(extraout_A0 + 0x5e) != 0))
        {
          unaff_A2[0x67] = 5;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x6b] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7d) + (char)uVar2);
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7c) + (char)uVar2);
          return;
        }
        bVar5 = aleatorio();
        if (bVar5 < *(byte *)(unaff_A2 + 0x7f)) {
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 1;
          }
          *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x20;
          *(byte *)((int)extraout_A0_00 + 0x49) = *(byte *)((int)extraout_A0_00 + 0x49) | 0x10;
          *(undefined2 **)(unaff_A2 + 0x43) = extraout_A0_00;
          *(undefined4 *)(unaff_A2 + 0x45) = 0;
          *(undefined2 **)(extraout_A0_00 + 0x45) = unaff_A2;
          *(undefined4 *)(extraout_A0_00 + 0x43) = 0;
          extraout_A0_00[7] = extraout_A0_00[7] & 1;
          extraout_A0_00[7] = extraout_A0_00[7] | 0xe;
          *extraout_A0_00 = 0xe;
          uVar4 = unaff_A2[7];
          extraout_A0_00[7] = extraout_A0_00[7] & 0xfffe;
          extraout_A0_00[7] = uVar4 & 1 | extraout_A0_00[7];
          unaff_A2[0x68] = 0x3c;
          unaff_A2[0x67] = 0;
          confere_agarrao();
          return;
        }
      }
      else if ((unaff_D3w < 8) && ((*(byte *)(extraout_A0 + 0x49) & 0x80) != 0)) {
        if ((*(byte *)(unaff_A2 + 0x19) & 1) == 0) {
          if (unaff_D2w < 0x2c) {
            unaff_A2[0x67] = 9;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),*(char *)(unaff_A2 + 0x7e) + (char)uVar2);
            return;
          }
          if (unaff_D2w < 0x38) {
            unaff_A2[0x67] = 0xb;
            uVar2 = aleatorio_mais_menos();
            unaff_A2[0x68] =
                 (short)CONCAT31((int3)((uint)uVar2 >> 8),
                                 *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
            return;
          }
        }
        else if (unaff_D2w < 0x4b) {
          unaff_A2[0x67] = 0xc;
          uVar2 = aleatorio_mais_menos();
          unaff_A2[0x68] =
               (short)CONCAT31((int3)((uint)uVar2 >> 8),
                               *(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
          return;
        }
        unaff_A2[0x67] = 8;
        unaff_A2[0x6b] = 0x10;
        uVar4 = extraout_D1w;
        if (unaff_D3w < 2) {
          uVar4 = (ushort)contador_quadros;
        }
        unaff_A2[0x69] = (uVar4 & 2) * 2;
        sVar3 = aleatorio_ate();
        unaff_A2[0x68] = sVar3 + 0xf;
        return;
      }
      sorteia_tatica();
      return;
    }
    unaff_A2[0x67] = 6;
    unaff_A2[0x6b] = 0x18;
    unaff_A2[0x68] = 0x1e;
    sVar3 = aleatorio_ate();
    unaff_A2[0x6a] = sVar3 + -1;
  }
  else {
    unaff_A2[0x67] = 2;
    uVar2 = aleatorio_mais_menos();
    uVar1 = (undefined3)((uint)uVar2 >> 8);
    unaff_A2[0x6b] = (short)CONCAT31(uVar1,*(char *)((int)unaff_A2 + 0xed) + (char)uVar2);
    unaff_A2[0x68] = (short)CONCAT31(uVar1,*(undefined1 *)(unaff_A2 + 0x76));
  }
  return;
}

/* 0x1CA04 ia14_monta_na_moto */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_monta_na_moto(void)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  ushort extraout_D1w;
  char unaff_D5b;
  int extraout_A0;
  undefined2 *unaff_A2;
  undefined1 in_CF;
  
  aloca_inimigo();
  if ((bool)in_CF) {
    bVar2 = *(byte *)(unaff_A2 + 0x19);
    *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
    if ((bVar2 & 1) != 0) {
      puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
      *puVar1 = 0;
      *(undefined1 *)((int)puVar1 + 0x49) = 0;
      *(undefined1 *)(puVar1 + 0xf) = 0;
    }
    *unaff_A2 = 0;
    *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
    *(undefined1 *)(unaff_A2 + 0xf) = 0;
    return;
  }
  rotina_1CB44();
  *(byte *)(extraout_A0 + 0x1e) = *(byte *)(extraout_A0 + 0x1e) & 0xef;
  *(byte *)(extraout_A0 + 0x49) = *(byte *)(extraout_A0 + 0x49) & 0x7f;
  *(int *)(unaff_A2 + 0x60) = extraout_A0;
  *(undefined2 **)(extraout_A0 + 0xc0) = unaff_A2;
  alvo_mais_proximo();
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  unaff_A2[7] = extraout_D1w & 1 | unaff_A2[7];
  unaff_A2[100] = unaff_A2[7];
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
  if (*(char *)((int)unaff_A2 + 0xcb) == '\x02') {
    *unaff_A2 = 0x36;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
    recebe_golpe();
    rotina_1CFD0();
    rotina_1D56E();
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
    }
    if ((((short)(unaff_A2[0x10] + _camera_x) < 0x50) ||
        (0xf0 < (short)(unaff_A2[0x10] + _camera_x))) && (limites_do_cenario(), unaff_D5b == '\0'))
    {
      return;
    }
  }
  else {
    if (*(char *)((int)unaff_A2 + 0xcb) != '\x03') {
      if (*(char *)((int)unaff_A2 + 0xcb) == '\x04') {
        *(uint *)(unaff_A2 + 0x10) =
             ((int)-_camera_x << 0x10 | (uint)(int)-_camera_x >> 0x10) - 0x500000;
        *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) | 1;
      }
      else {
        if (*(char *)((int)unaff_A2 + 0xcb) != '\x05') {
          *unaff_A2 = 0x18;
          unaff_A2[7] = unaff_A2[7] & 1;
          unaff_A2[7] = unaff_A2[7] | 0x30;
          recebe_golpe();
          rotina_1CFD0();
          *(undefined4 *)(unaff_A2 + 0x15) = 0x60000;
          *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
          }
          limites_do_cenario();
          if (unaff_D5b == '\0') {
            if ((-0x59 < (short)(unaff_A2[0x10] + _camera_x)) &&
               ((short)(unaff_A2[0x10] + _camera_x) < 0x199)) {
              *unaff_A2 = 0x2a;
              som_toca();
            }
            return;
          }
          goto LAB_0001cd36;
        }
        *(uint *)(unaff_A2 + 0x10) =
             ((int)-_camera_x << 0x10 | (uint)(int)-_camera_x >> 0x10) + 0x1900000;
        *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) * -0x1000;
        *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) & 0xfe;
      }
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xffa00000;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffc0000;
      *unaff_A2 = 0x3c;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x32;
      som_toca();
      recebe_golpe();
      rotina_1CFD0();
      rotina_1D57E();
      *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
      iVar3 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
      iVar3 = iVar3 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar3;
      if (-1 < iVar3) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        *(undefined4 *)(unaff_A2 + 0x17) = 0;
        unaff_A2[0x68] = 2;
        unaff_A2[0x69] = 0;
        *unaff_A2 = 0x3e;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x30;
      }
      return;
    }
    *unaff_A2 = 0x38;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x36;
    recebe_golpe();
    rotina_1CFD0();
    rotina_1D56E();
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
    }
    limites_do_cenario();
    if (unaff_D5b == '\0') {
      if ((7 < (short)(unaff_A2[0x10] + _camera_x)) && ((short)(unaff_A2[0x10] + _camera_x) < 0x139)
         ) {
        som_toca();
        som_toca();
        *unaff_A2 = 0x3a;
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x44;
        bVar2 = *(byte *)(unaff_A2 + 0x19);
        *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
        if ((bVar2 & 1) != 0) {
          puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
          *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
          *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
          *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
          *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
          *puVar1 = 6;
          puVar1[7] = 0x14;
          *(undefined4 *)(puVar1 + 0x15) = 0xfffe0000;
          *(undefined4 *)(puVar1 + 0x17) = 0xfffc0000;
          *(undefined4 *)(puVar1 + 0x3c) = 0x4000;
          if ((contador_quadros & 1) != 0) {
            *(int *)(puVar1 + 0x3c) = -*(int *)(puVar1 + 0x3c);
          }
          *(byte *)(puVar1 + 0x6f) = *(byte *)(puVar1 + 0x6f) & 0xfe;
          iVar3 = -0x100000;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
            iVar3 = 0x100000;
            *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
            *(byte *)((int)puVar1 + 0xf) = *(byte *)((int)puVar1 + 0xf) | 1;
          }
          *(int *)(puVar1 + 0x10) = iVar3 + *(int *)(puVar1 + 0x10);
          *(undefined4 *)(puVar1 + 0x2d) = 0;
          *(undefined4 *)(puVar1 + 0x2f) = 0xffb00000;
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + 0x10);
          *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar1 + 0x12);
          puVar1[0x26] = 200;
        }
      }
      return;
    }
  }
LAB_0001cd36:
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CB44 rotina_1CB44 */
void rotina_1CB44(void)

{
  short sVar1;
  undefined2 *in_A0;
  undefined2 *puVar2;
  undefined2 *unaff_A2;
  
  sVar1 = 0x7f;
  puVar2 = in_A0;
  do {
    *puVar2 = *unaff_A2;
    sVar1 = sVar1 + -1;
    puVar2 = puVar2 + 1;
    unaff_A2 = unaff_A2 + 1;
  } while (sVar1 != -1);
  *(byte *)(in_A0 + 0x19) = *(byte *)(in_A0 + 0x19) & 0xfe;
  *in_A0 = 0x44;
  in_A0[7] = in_A0[7] & 1;
  in_A0[7] = in_A0[7] | 0x3e;
  return;
}

/* 0x1CB72 ia14_moto_acoplada */
void ia14_moto_acoplada(void)

{
  int unaff_A2;
  
  *(byte *)(unaff_A2 + 0x1e) = *(byte *)(unaff_A2 + 0x1e) & 0xef;
  *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) & 0x7f;
  return;
}

/* 0x1CB80 ia14_moto_sai_da_tela */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_sai_da_tela(void)

{
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  *(undefined4 *)(unaff_A2 + 0x15) = 0x60000;
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  limites_do_cenario();
  if (unaff_D5b == '\0') {
    if ((-0x59 < (short)(unaff_A2[0x10] + _camera_x)) &&
       ((short)(unaff_A2[0x10] + _camera_x) < 0x199)) {
      *unaff_A2 = 0x2a;
      som_toca();
    }
    return;
  }
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CBDA ia14_moto_freia */
void ia14_moto_freia(void)

{
  int iVar1;
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  limites_do_cenario();
  if (unaff_D5b == '\0') {
    iVar1 = *(int *)(unaff_A2 + 0x15) + -0x4000;
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
      unaff_A2[0x68] = 0x1e;
      *unaff_A2 = 0x2c;
      som_toca();
    }
    return;
  }
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CC2C ia14_moto_ataca */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_ataca(void)

{
  uint uVar1;
  ushort uVar2;
  char unaff_D5b;
  int extraout_A0;
  undefined2 *unaff_A2;
  bool bVar3;
  
  recebe_golpe();
  rotina_1CFD0();
  if (unaff_A2[0x68] != 0) {
    unaff_A2[0x68] = unaff_A2[0x68] + -1;
    return;
  }
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  uVar1 = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
  *(int *)(unaff_A2 + 0x15) = *(int *)(unaff_A2 + 0x15) + 0x10000;
  if (uVar1 < *(uint *)(unaff_A2 + 0x15)) {
    *(uint *)(unaff_A2 + 0x15) = uVar1;
  }
  uVar2 = 1;
  if (-0x51 < (short)(unaff_A2[0x10] + _camera_x)) {
    if ((short)(unaff_A2[0x10] + _camera_x) < 400) goto LAB_0001ccd4;
    uVar2 = 0;
  }
  if (*(char *)((int)unaff_A2 + 0xcb) == '\x01') {
    rotina_1D1D0();
    rotina_1D1D0();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 0xfffe;
  bVar3 = false;
  unaff_A2[7] = uVar2 | unaff_A2[7];
  alvo_mais_proximo();
  if (!bVar3) {
    *(undefined4 *)(unaff_A2 + 0x12) = *(undefined4 *)(extraout_A0 + 0x24);
  }
  unaff_A2[100] = unaff_A2[7];
  *(uint *)(unaff_A2 + 0x15) = (uint)*(byte *)((int)unaff_A2 + 0xff) << 0xc;
  *unaff_A2 = 0x18;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0x30;
LAB_0001ccd4:
  rotina_1D56E();
  if (*(int *)(unaff_A2 + 0x20) != 0) {
    limites_do_cenario();
    if (unaff_D5b != '\0') {
      rotina_1D050();
      som_toca();
      *unaff_A2 = 0x34;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 4;
      *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
      *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
      *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
      }
      return;
    }
  }
  return;
}

/* 0x1CCEE ia14_moto_passa_e_salta */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_passa_e_salta(void)

{
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  rotina_1D56E();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  if ((((short)(unaff_A2[0x10] + _camera_x) < 0x50) || (0xf0 < (short)(unaff_A2[0x10] + _camera_x)))
     && (limites_do_cenario(), unaff_D5b == '\0')) {
    return;
  }
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CD88 ia14_moto_com_granada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_com_granada(void)

{
  undefined2 *puVar1;
  byte bVar2;
  int iVar3;
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  rotina_1D56E();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  limites_do_cenario();
  if (unaff_D5b == '\0') {
    if ((7 < (short)(unaff_A2[0x10] + _camera_x)) && ((short)(unaff_A2[0x10] + _camera_x) < 0x139))
    {
      som_toca();
      som_toca();
      *unaff_A2 = 0x3a;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x44;
      bVar2 = *(byte *)(unaff_A2 + 0x19);
      *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
      if ((bVar2 & 1) != 0) {
        puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
        *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
        *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(unaff_A2 + 0x10);
        *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(unaff_A2 + 0x12);
        *(byte *)(puVar1 + 0xf) = *(byte *)(puVar1 + 0xf) | 0x10;
        *puVar1 = 6;
        puVar1[7] = 0x14;
        *(undefined4 *)(puVar1 + 0x15) = 0xfffe0000;
        *(undefined4 *)(puVar1 + 0x17) = 0xfffc0000;
        *(undefined4 *)(puVar1 + 0x3c) = 0x4000;
        if ((contador_quadros & 1) != 0) {
          *(int *)(puVar1 + 0x3c) = -*(int *)(puVar1 + 0x3c);
        }
        *(byte *)(puVar1 + 0x6f) = *(byte *)(puVar1 + 0x6f) & 0xfe;
        iVar3 = -0x100000;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) != 0) {
          iVar3 = 0x100000;
          *(int *)(puVar1 + 0x15) = -*(int *)(puVar1 + 0x15);
          *(byte *)((int)puVar1 + 0xf) = *(byte *)((int)puVar1 + 0xf) | 1;
        }
        *(int *)(puVar1 + 0x10) = iVar3 + *(int *)(puVar1 + 0x10);
        *(undefined4 *)(puVar1 + 0x2d) = 0;
        *(undefined4 *)(puVar1 + 0x2f) = 0xffb00000;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar1 + 0x10);
        *(undefined4 *)(puVar1 + 3) = *(undefined4 *)(puVar1 + 0x12);
        puVar1[0x26] = 200;
      }
    }
    return;
  }
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CE98 ia14_moto_atravessa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_moto_atravessa(void)

{
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  rotina_1D56E();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
  }
  limites_do_cenario();
  if (unaff_D5b == '\0') {
    if ((-0x31 < (short)(unaff_A2[0x10] + _camera_x)) &&
       ((short)(unaff_A2[0x10] + _camera_x) < 0x171)) {
      return;
    }
    rotina_1D1D0();
    rotina_1D1D0();
    return;
  }
  rotina_1D050();
  som_toca();
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  *(undefined4 *)(unaff_A2 + 0x15) = 0x20000;
  *(undefined4 *)(unaff_A2 + 0x17) = 0xfffd0000;
  *(undefined4 *)(unaff_A2 + 0x2f) = 0xffd80000;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    *(int *)(unaff_A2 + 0x15) = -*(int *)(unaff_A2 + 0x15);
  }
  return;
}

/* 0x1CEE0 ia14_moto_no_ar */
void ia14_moto_no_ar(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  rotina_1CFD0();
  rotina_1D57E();
  *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
  iVar1 = *(int *)(unaff_A2 + 0x17);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
  *(int *)(unaff_A2 + 0x2f) = iVar1;
  if (-1 < iVar1) {
    *(undefined4 *)(unaff_A2 + 0x2f) = 0;
    *(undefined4 *)(unaff_A2 + 0x17) = 0;
    unaff_A2[0x68] = 2;
    unaff_A2[0x69] = 0;
    *unaff_A2 = 0x3e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x30;
  }
  return;
}

/* 0x1CF2E ia14_moto_aterrissa */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short ia14_moto_aterrissa(void)

{
  short sVar1;
  short sVar2;
  int unaff_A2;
  
  sVar2 = *(short *)(unaff_A2 + 0x20) + _camera_x;
  if ((sVar2 < -0x50) || (400 < sVar2)) {
    rotina_1D1D0();
    sVar2 = rotina_1D1D0();
    return sVar2;
  }
  recebe_golpe();
  rotina_1CFD0();
  sVar1 = rotina_1D56E();
  *(undefined4 *)(unaff_A2 + 0x40) = *(undefined4 *)(unaff_A2 + 0x2a);
  sVar2 = *(short *)(unaff_A2 + 0xd0) + -1;
  *(short *)(unaff_A2 + 0xd0) = sVar2;
  if (sVar2 != 0) {
    return sVar1;
  }
  sVar2 = *(short *)(unaff_A2 + 0xd2);
  if (sVar2 != 0) {
    if (sVar2 == 1) {
      *(undefined2 *)(unaff_A2 + 0xd0) = 2;
      *(short *)(unaff_A2 + 0xd2) = *(short *)(unaff_A2 + 0xd2) + 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x30;
      return 0;
    }
    if (sVar2 == 2) {
      *(undefined2 *)(unaff_A2 + 0xd0) = 5;
      *(short *)(unaff_A2 + 0xd2) = *(short *)(unaff_A2 + 0xd2) + 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x32;
      return 0;
    }
    sVar2 = sVar2 + -3;
    if (sVar2 == 0) {
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
      *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x30;
      return 0;
    }
  }
  *(undefined2 *)(unaff_A2 + 0xd0) = 5;
  *(short *)(unaff_A2 + 0xd2) = *(short *)(unaff_A2 + 0xd2) + 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) | 0x34;
  return sVar2;
}

/* 0x1CFD0 rotina_1CFD0 */
void rotina_1CFD0(void)

{
  byte *pbVar1;
  byte bVar2;
  int unaff_A2;
  
  bVar2 = *(byte *)(unaff_A2 + 0x49);
  *(byte *)(unaff_A2 + 0x49) = bVar2 & 0xef;
  if ((bVar2 & 0x10) != 0) {
    pbVar1 = (byte *)(*(int *)(unaff_A2 + 0x8a) + 0x49);
    *pbVar1 = *pbVar1 & 0xdf;
    *(undefined2 *)(unaff_A2 + 0x50) = 0x3c;
  }
  return;
}

/* 0x1CFEC ia14_atingido */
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

uint ia14_atingido(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  short sVar7;
  short *unaff_A2;
  short *psVar8;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  if (*(char *)(unaff_A2 + 0x65) != '\0') {
    uVar6 = rotina_1D050();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xbf;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
    *(undefined1 *)(unaff_A2 + 0x24) = 0;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x14;
    *unaff_A2 = 10;
    if (*(char *)(unaff_A2 + 0x25) != '\0') {
      *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
      return uVar6;
    }
    if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
      if (unaff_A2[0x2f] < 0) {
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
        if (iVar9 < 0) {
          return uVar6;
        }
        if (unaff_A2[0x2f] < 0) {
          return uVar6;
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
      return uVar6;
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
      return uVar6;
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
      bVar1 = *(byte *)(unaff_A2 + 0x24);
      *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
      if ((bVar1 & 0x80) == 0) {
        uVar6 = rotina_0EADE();
      }
      else {
        rotina_0EAEA();
        uVar3 = unaff_A2[0x47];
        uVar6 = (uint)uVar3;
        uVar2 = unaff_A2[0x40];
        uVar5 = uVar2 - uVar3;
        unaff_A2[0x40] = uVar5;
        if (uVar2 < uVar3 || uVar5 == 0) {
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
        uVar3 = psVar8[1] - psVar8[0x33];
        uVar6 = (uint)uVar3;
        sVar4 = unaff_A2[1] - uVar3;
        if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
          uVar3 = psVar8[3] - psVar8[0x34];
          uVar6 = (uint)uVar3;
          sVar4 = unaff_A2[3] - uVar3;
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
        uVar3 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
        uVar11 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
        uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
        uVar6 = (uint)uVar3;
        if ((-1 < (short)uVar3) &&
           (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
           uVar11 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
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
            bVar1 = DAT_00a11100;
          } while ((bVar1 & 1) != 0);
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
  uVar6 = recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    uVar6 = confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_0000e950;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return uVar6;
  }
LAB_0000e950:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return uVar6;
}

/* 0x1CFF8 ia14_morto_voando */
void ia14_morto_voando(void)

{
  byte bVar1;
  int iVar2;
  undefined2 *unaff_A2;
  
  if (*(char *)(unaff_A2 + 0x65) != '\0') {
    rotina_1D050();
  }
  unaff_A2[0x40] = 0;
  if (unaff_A2[6] != 0x32) {
    if ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0) goto LAB_0000e81c;
    mata_todos_os_inimigos();
  }
  bVar1 = *(byte *)(unaff_A2 + 0x6f);
  *(byte *)(unaff_A2 + 0x6f) = bVar1 | 0x20;
  if ((bVar1 & 0x20) == 0) {
    som_toca();
    DAT_fffffcc9 = 0xff;
  }
  soma_pontos();
LAB_0000e81c:
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if ((short)unaff_A2[0x2f] < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar2 = *(int *)(unaff_A2 + 0x17) + 0x4000;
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
      unaff_A2[0x1d] = 0x3c;
      if ((unaff_A2[6] == 0x32) || ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        unaff_A2[0x1d] = 100;
      }
    }
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar2 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar2;
  if ((-1 < iVar2) && (-1 < (short)unaff_A2[0x2f])) {
    rotina_0EADE();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = (short)unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xffffffff;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe4000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    return;
  }
  return;
}

/* 0x1D004 ia14_derrubado */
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

uint ia14_derrubado(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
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
  
  if (*(char *)(unaff_A2 + 0x65) != '\0') {
    in_D0 = rotina_1D050();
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
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      uVar6 = rotina_0EADE();
    }
    else {
      rotina_0EAEA();
      uVar3 = unaff_A2[0x47];
      uVar6 = (uint)uVar3;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar3;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar3 || uVar5 == 0) {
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
      uVar3 = psVar8[1] - psVar8[0x33];
      uVar6 = (uint)uVar3;
      sVar4 = unaff_A2[1] - uVar3;
      if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
        uVar3 = psVar8[3] - psVar8[0x34];
        uVar6 = (uint)uVar3;
        sVar4 = unaff_A2[3] - uVar3;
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
      uVar3 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
      uVar11 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
      uVar6 = (uint)uVar3;
      if ((-1 < (short)uVar3) &&
         (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
         uVar11 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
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
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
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

/* 0x1D050 rotina_1D050 */
void rotina_1D050(void)

{
  uint uVar1;
  undefined2 *extraout_A0;
  int extraout_A0_00;
  int unaff_A2;
  
  if (*(char *)(unaff_A2 + 0xca) != '\0') {
    *(undefined1 *)(unaff_A2 + 0xca) = 0;
    rotina_1CB44();
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x10;
    *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) & 0x7f;
    *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) & 0xfe;
    extraout_A0[0x67] = 0;
    *extraout_A0 = 0x1e;
    extraout_A0[7] = (extraout_A0[100] & 1) + 0x3e;
    *(uint *)(extraout_A0 + 0x15) = (uint)*(byte *)((int)extraout_A0 + 0xff) << 0xc;
    uVar1 = aleatorio();
    if ((uVar1 & 1) == 0) {
      *(undefined4 *)(extraout_A0 + 0x55) = 0;
      extraout_A0[0x68] = 0x50;
    }
    else {
      *(undefined4 *)(extraout_A0 + 0x55) = 0x2000;
      extraout_A0[0x68] = 10;
    }
    *(int *)(extraout_A0_00 + 0x5e) = *(int *)(extraout_A0_00 + 0x5e) + -0x280000;
    *(undefined2 *)(extraout_A0_00 + 0x92) = 2;
    *(undefined4 *)(extraout_A0_00 + 0x2e) = 0xfffc0000;
    *(byte *)(extraout_A0_00 + 0xde) = *(byte *)(extraout_A0_00 + 0xde) & 0xfe;
  }
  return;
}

/* 0x1D0E8 ia14_moto_batendo */
void ia14_moto_batendo(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  char unaff_D5b;
  undefined2 *unaff_A2;
  
  if (unaff_A2[0x67] == 2) {
    uVar3 = unaff_A2[0x68] - 1;
    unaff_A2[0x68] = uVar3;
    if (-1 < (int)((uint)uVar3 << 0x10)) {
      return;
    }
  }
  else {
    if ((*(int *)(unaff_A2 + 0x2f) == 0) &&
       (sVar2 = unaff_A2[0x68] + -1, unaff_A2[0x68] = sVar2, sVar2 == 0)) {
      if (unaff_A2[0x67] == 0) {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x40;
        unaff_A2[0x68] = 0x1e;
        unaff_A2[0x67] = unaff_A2[0x67] + 1;
        som_toca();
      }
      else {
        unaff_A2[7] = unaff_A2[7] & 1;
        unaff_A2[7] = unaff_A2[7] | 0x42;
        unaff_A2[0x68] = 0x32;
        unaff_A2[0x67] = unaff_A2[0x67] + 1;
      }
    }
    *(undefined4 *)(unaff_A2 + 0x20) = *(undefined4 *)(unaff_A2 + 0x15);
    if (*(int *)(unaff_A2 + 0x2f) != 0) {
      iVar1 = *(int *)(unaff_A2 + 0x17);
      *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x8000;
      iVar1 = iVar1 + *(int *)(unaff_A2 + 0x2f);
      *(int *)(unaff_A2 + 0x2f) = iVar1;
      if (-1 < iVar1) {
        *(undefined4 *)(unaff_A2 + 0x2f) = 0;
        goto LAB_0001d19e;
      }
    }
    if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
      *(int *)(unaff_A2 + 0x20) = -*(int *)(unaff_A2 + 0x20);
    }
    iVar1 = *(int *)(unaff_A2 + 0x15) - *(int *)(unaff_A2 + 0x55);
    *(int *)(unaff_A2 + 0x15) = iVar1;
    if (iVar1 < 0) {
      *(undefined4 *)(unaff_A2 + 0x15) = 0;
    }
    rotina_1D56E();
    limites_do_cenario();
    if (unaff_D5b == '\0') {
      return;
    }
  }
LAB_0001d19e:
  uVar3 = conta_efeitos_livres();
  if (uVar3 < 4) {
    return;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  cria_explosao_b();
  return;
}

/* 0x1D1D0 rotina_1D1D0 */
void rotina_1D1D0(void)

{
  undefined2 *puVar1;
  byte bVar2;
  undefined2 *unaff_A2;
  
  bVar2 = *(byte *)(unaff_A2 + 0x19);
  *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 0x49) = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1D206 ia14_salta_da_moto */
void ia14_salta_da_moto(void)

{
  int iVar1;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if (unaff_A2[0xc] == 3) {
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
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  return;
}

/* 0x1D276 ia14_na_rampa_espera */
void ia14_na_rampa_espera(void)

{
  ushort uVar1;
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar2;
  
  bVar2 = false;
  if (unaff_A2[0x67] == 0) {
    alvo_mais_proximo();
    if ((bVar2) || (0x60 < unaff_D2w)) goto LAB_0001d2c4;
    unaff_A2[0x67] = unaff_A2[0x67] + 1;
    unaff_A2[0x68] = 0;
  }
  uVar1 = unaff_A2[0x68] - 1;
  unaff_A2[0x68] = uVar1;
  if ((int)((uint)uVar1 << 0x10) < 0) {
    unaff_A2[0x68] = 0x32;
    uVar1 = unaff_A2[0x69] - 1;
    unaff_A2[0x69] = uVar1;
    if ((int)((uint)uVar1 << 0x10) < 0) {
      unaff_A2[0x68] = 0x1e;
      *(undefined4 *)(unaff_A2 + 0x17) = 0x10000;
      *unaff_A2 = 0x48;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
    }
    else {
      *unaff_A2 = 0x40;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 6;
      *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + -0x100000;
    }
  }
LAB_0001d2c4:
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1D2EE ia14_cai_do_fundo */
void ia14_cai_do_fundo(void)

{
  undefined2 *puVar1;
  byte bVar2;
  short sVar3;
  undefined2 *unaff_A2;
  
  *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 3);
  *(int *)(unaff_A2 + 0x17) = *(int *)(unaff_A2 + 0x17) + 0x4000;
  sVar3 = unaff_A2[0x68] + -1;
  unaff_A2[0x68] = sVar3;
  if (sVar3 != 0) {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
    return;
  }
  bVar2 = *(byte *)(unaff_A2 + 0x19);
  *(byte *)(unaff_A2 + 0x19) = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    puVar1 = *(undefined2 **)(unaff_A2 + 0x1a);
    *puVar1 = 0;
    *(undefined1 *)((int)puVar1 + 0x49) = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
  }
  *unaff_A2 = 0;
  *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
  *(undefined1 *)(unaff_A2 + 0xf) = 0;
  return;
}

/* 0x1D30E ia14_joga_do_fundo */
void ia14_joga_do_fundo(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    if ((unaff_A2[0xc] == 2) && (unaff_A2[0xb] == 1)) {
      rotina_1D34E();
    }
  }
  else {
    *unaff_A2 = 0x2e;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
    *(int *)(unaff_A2 + 3) = *(int *)(unaff_A2 + 3) + 0x100000;
  }
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
  return;
}

/* 0x1D34E rotina_1D34E */
void rotina_1D34E(void)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int extraout_A0;
  undefined2 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int unaff_A2;
  undefined1 in_CF;
  
  aloca_objeto();
  if (!(bool)in_CF) {
    *(int *)(extraout_A0 + 0x34) = unaff_A2;
    *(undefined2 *)(extraout_A0 + 0xc) = 0x46;
    *(undefined2 *)(extraout_A0 + 10) = 0x24a;
    *(undefined1 *)(extraout_A0 + 0x1e) = 0x1c;
    posiciona_objeto_na_mao();
    define_sombra();
    *extraout_A0_00 = 0xc;
    extraout_A0_00[0x33] = 8;
    extraout_A0_00[0x34] = 8;
    extraout_A0_00[0x35] = 8;
    extraout_A0_00[0x14] = 0x10;
    iVar1 = aleatorio();
    *(int *)(extraout_A0_01 + 0x2a) = iVar1 + -0x8000;
    *(undefined4 *)(extraout_A0_01 + 0x2e) = 0xfffa0000;
    uVar2 = aleatorio();
    *(uint *)(extraout_A0_02 + 0x78) = (uVar2 >> 1) + 0x3000;
    *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) & 0xfffe;
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      *(ushort *)(extraout_A0_02 + 0xe) = *(ushort *)(extraout_A0_02 + 0xe) | 1;
    }
    iVar1 = *(int *)(extraout_A0_02 + 0x5a);
    *(undefined4 *)(extraout_A0_02 + 0x5a) = 0;
    *(int *)(extraout_A0_02 + 0x20) = iVar1 + *(int *)(extraout_A0_02 + 0x20);
    *(int *)(extraout_A0_02 + 2) = iVar1 + *(int *)(extraout_A0_02 + 2);
    *(int *)(extraout_A0_02 + 0x24) = *(int *)(extraout_A0_02 + 0x24) + 0x500000;
    *(undefined4 *)(extraout_A0_02 + 0x5e) = 0xffb50000;
    sVar3 = aleatorio_ate();
    *(short *)(extraout_A0_03 + 0x4c) = sVar3 + 0x50;
    som_toca();
    som_toca();
  }
  return;
}

/* 0x1D436 ia14_agarra_por_tras */
void ia14_agarra_por_tras(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if ((((*(byte *)((int)unaff_A2 + 0x49) & 0x20) != 0) &&
      ((*(byte *)(*(int *)(unaff_A2 + 0x43) + 0x49) & 0x10) != 0)) &&
     (sVar1 = unaff_A2[0x68] + -1, unaff_A2[0x68] = sVar1, sVar1 != 0)) {
    return;
  }
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x67] = 0xb;
  uVar2 = aleatorio_mais_menos();
  unaff_A2[0x68] =
       CONCAT11((char)((ushort)uVar2 >> 8),*(char *)((int)unaff_A2 + 0xfd) + (char)uVar2);
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1D49A ia14_torcida_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_torcida_a(void)

{
  undefined2 *unaff_A2;
  
  if (_inimigos == 0) {
    *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
    *unaff_A2 = 2;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7];
  }
  return;
}

/* 0x1D4C2 ia14_sentado_na_moto_parada */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ia14_sentado_na_moto_parada(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  recebe_golpe();
  confere_agarrao();
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x20;
  if (0x1f < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if ((bVar1) || (0x60 < unaff_D2w)) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  *unaff_A2 = 0x34;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 4;
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(undefined4 *)(unaff_A2 + 0x15) = 0;
  *(undefined4 *)(unaff_A2 + 0x17) = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) & 0xfe;
  *(byte *)(unaff_A2 + 5) = *(byte *)(unaff_A2 + 5) & 0x7f;
  return;
}

/* 0x1D52A ia14_pega_ou_chuta */
void ia14_pega_ou_chuta(void)

{
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    recebe_golpe();
    confere_agarrao();
    return;
  }
  if (unaff_A2[0x1c] != 0x3e) {
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) ^ 1;
    pega_objeto();
    *(byte *)((int)unaff_A2 + 0xf) = *(byte *)((int)unaff_A2 + 0xf) ^ 1;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x1D56E rotina_1D56E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1D56E(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  ushort uVar4;
  short unaff_D2w;
  ushort uVar5;
  ushort uVar6;
  ushort unaff_D4w;
  byte bVar7;
  short sVar8;
  int unaff_A2;
  undefined *puVar9;
  bool bVar10;
  
  if (_dificuldade_x2 != 0) {
    uVar6 = unaff_D4w & 0xff00;
    le_caixa_de_golpe();
    if (extraout_D1w != 0 || unaff_D2w != 0) {
      sVar8 = 1;
      puVar9 = &jogador1;
      do {
        bVar10 = false;
        if (((*(short *)(puVar9 + 0x50) == 0) && ((puVar9[0x49] & 0x80) != 0)) &&
           (rotina_053EA(), bVar10)) {
          uVar5 = *(ushort *)(unaff_A2 + 0x62);
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            bVar7 = puVar9[0x49] | 1;
            uVar4 = 0;
            if ((uVar5 & 0x8000) != 0) {
              uVar5 = -uVar5;
              bVar7 = bVar7 ^ 1;
              uVar4 = uVar5;
            }
          }
          else {
            bVar7 = puVar9[0x49] & 0xfe;
            uVar4 = uVar5;
            if ((uVar5 & 0x8000) != 0) {
              uVar5 = -uVar5;
              uVar4 = 0;
              bVar7 = bVar7 ^ 1;
            }
          }
          sVar1 = (*(short *)(unaff_A2 + 2) + uVar4) -
                  (*(short *)(puVar9 + 2) - *(short *)(puVar9 + 0x66));
          if ((-1 < sVar1) && ((short)(sVar1 - (uVar5 + *(short *)(puVar9 + 0x66) * 2)) < 0)) {
            sVar2 = *(short *)(unaff_A2 + 6) - *(short *)(unaff_A2 + 100);
            sVar1 = *(short *)(puVar9 + 0x5e) + *(short *)(unaff_A2 + 0x24);
            sVar3 = sVar1;
            if (*(short *)(puVar9 + 0x5e) != 0) {
              sVar3 = sVar1 - (*(ushort *)(puVar9 + 0x68) >> 1);
            }
            if (((sVar2 <= sVar3) && ((short)(sVar1 - *(short *)(puVar9 + 0x68)) <= sVar2)) &&
               (((puVar9[0x49] = bVar7, puVar9 != *(undefined **)(unaff_A2 + 0x86) &&
                 (unaff_A2 != *(int *)(puVar9 + 0x8a))) || ((*(byte *)(unaff_A2 + 0x49) & 2) == 0)))
               ) {
              puVar9[0x49] = puVar9[0x49] | 4;
              uVar6 = ((*(ushort *)(unaff_A2 + 0x28) & 0x7f) >> 2) + 4;
              if (8 < uVar6) {
                uVar6 = 8;
              }
              *(ushort *)(puVar9 + 0x16) = uVar6 + *(short *)(puVar9 + 0x16);
              puVar9[0x4a] = (char)uVar6;
              *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 8;
              uVar5 = *(ushort *)(unaff_A2 + 0x28);
              if ((short)uVar5 < 0) {
                puVar9[0x49] = puVar9[0x49] | 0x40;
              }
              uVar5 = uVar5 & 0x7f;
              *(undefined2 *)(unaff_A2 + 0x6c) = 0x303;
              if (8 < uVar5) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
              }
              *(ushort *)(puVar9 + 0x8e) = uVar5;
              *(undefined2 *)(unaff_A2 + 0x6e) = *(undefined2 *)(unaff_A2 + 0x62);
              *(undefined2 *)(unaff_A2 + 0x70) = *(undefined2 *)(unaff_A2 + 100);
              if ((puVar9[0x48] & 1) != 0) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0xb03;
              }
              som_toca();
              *(undefined **)(unaff_A2 + 0x86) = puVar9;
              *(undefined4 *)(unaff_A2 + 0x8a) = 0;
              *(int *)(puVar9 + 0x8a) = unaff_A2;
              *(undefined4 *)(puVar9 + 0x86) = 0;
              if (*(short *)(puVar9 + 0x5e) != 0) {
                puVar9[0x49] = puVar9[0x49] | 0x40;
              }
            }
          }
        }
        puVar9 = puVar9 + 0x100;
        sVar8 = sVar8 + -1;
      } while (sVar8 != -1);
    }
    if ((char)uVar6 != '\0') {
      *(short *)(unaff_A2 + 0x16) = uVar6 + *(short *)(unaff_A2 + 0x16);
      *(char *)(unaff_A2 + 0x4a) = (char)uVar6;
      *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 2;
    }
    return;
  }
  return;
}

/* 0x1D57E rotina_1D57E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_1D57E(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  ushort uVar4;
  short unaff_D2w;
  ushort uVar5;
  ushort uVar6;
  ushort unaff_D4w;
  byte bVar7;
  short sVar8;
  int unaff_A2;
  undefined *puVar9;
  bool bVar10;
  
  if (2 < _dificuldade_x2) {
    uVar6 = unaff_D4w & 0xff00;
    le_caixa_de_golpe();
    if (extraout_D1w != 0 || unaff_D2w != 0) {
      sVar8 = 1;
      puVar9 = &jogador1;
      do {
        bVar10 = false;
        if (((*(short *)(puVar9 + 0x50) == 0) && ((puVar9[0x49] & 0x80) != 0)) &&
           (rotina_053EA(), bVar10)) {
          uVar5 = *(ushort *)(unaff_A2 + 0x62);
          if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
            bVar7 = puVar9[0x49] | 1;
            uVar4 = 0;
            if ((uVar5 & 0x8000) != 0) {
              uVar5 = -uVar5;
              bVar7 = bVar7 ^ 1;
              uVar4 = uVar5;
            }
          }
          else {
            bVar7 = puVar9[0x49] & 0xfe;
            uVar4 = uVar5;
            if ((uVar5 & 0x8000) != 0) {
              uVar5 = -uVar5;
              uVar4 = 0;
              bVar7 = bVar7 ^ 1;
            }
          }
          sVar1 = (*(short *)(unaff_A2 + 2) + uVar4) -
                  (*(short *)(puVar9 + 2) - *(short *)(puVar9 + 0x66));
          if ((-1 < sVar1) && ((short)(sVar1 - (uVar5 + *(short *)(puVar9 + 0x66) * 2)) < 0)) {
            sVar2 = *(short *)(unaff_A2 + 6) - *(short *)(unaff_A2 + 100);
            sVar1 = *(short *)(puVar9 + 0x5e) + *(short *)(unaff_A2 + 0x24);
            sVar3 = sVar1;
            if (*(short *)(puVar9 + 0x5e) != 0) {
              sVar3 = sVar1 - (*(ushort *)(puVar9 + 0x68) >> 1);
            }
            if (((sVar2 <= sVar3) && ((short)(sVar1 - *(short *)(puVar9 + 0x68)) <= sVar2)) &&
               (((puVar9[0x49] = bVar7, puVar9 != *(undefined **)(unaff_A2 + 0x86) &&
                 (unaff_A2 != *(int *)(puVar9 + 0x8a))) || ((*(byte *)(unaff_A2 + 0x49) & 2) == 0)))
               ) {
              puVar9[0x49] = puVar9[0x49] | 4;
              uVar6 = ((*(ushort *)(unaff_A2 + 0x28) & 0x7f) >> 2) + 4;
              if (8 < uVar6) {
                uVar6 = 8;
              }
              *(ushort *)(puVar9 + 0x16) = uVar6 + *(short *)(puVar9 + 0x16);
              puVar9[0x4a] = (char)uVar6;
              *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 8;
              uVar5 = *(ushort *)(unaff_A2 + 0x28);
              if ((short)uVar5 < 0) {
                puVar9[0x49] = puVar9[0x49] | 0x40;
              }
              uVar5 = uVar5 & 0x7f;
              *(undefined2 *)(unaff_A2 + 0x6c) = 0x303;
              if (8 < uVar5) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0x703;
              }
              *(ushort *)(puVar9 + 0x8e) = uVar5;
              *(undefined2 *)(unaff_A2 + 0x6e) = *(undefined2 *)(unaff_A2 + 0x62);
              *(undefined2 *)(unaff_A2 + 0x70) = *(undefined2 *)(unaff_A2 + 100);
              if ((puVar9[0x48] & 1) != 0) {
                *(undefined2 *)(unaff_A2 + 0x6c) = 0xb03;
              }
              som_toca();
              *(undefined **)(unaff_A2 + 0x86) = puVar9;
              *(undefined4 *)(unaff_A2 + 0x8a) = 0;
              *(int *)(puVar9 + 0x8a) = unaff_A2;
              *(undefined4 *)(puVar9 + 0x86) = 0;
              if (*(short *)(puVar9 + 0x5e) != 0) {
                puVar9[0x49] = puVar9[0x49] | 0x40;
              }
            }
          }
        }
        puVar9 = puVar9 + 0x100;
        sVar8 = sVar8 + -1;
      } while (sVar8 != -1);
    }
    if ((char)uVar6 != '\0') {
      *(short *)(unaff_A2 + 0x16) = uVar6 + *(short *)(unaff_A2 + 0x16);
      *(char *)(unaff_A2 + 0x4a) = (char)uVar6;
      *(byte *)(unaff_A2 + 0x49) = *(byte *)(unaff_A2 + 0x49) | 2;
    }
    return;
  }
  return;
}
