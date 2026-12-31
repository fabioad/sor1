/* Interpretador das ondas: posicao, momento e condicoes dos inimigos
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/48_ondas_de_inimigos.asm */

/* 0x497F0 rotina_497F0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_497F0(void)

{
  undefined4 uVar1;
  byte bVar2;
  short sVar3;
  int extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *extraout_A1_01;
  undefined2 *unaff_A2;
  code *unaff_A6;
  bool bVar4;
  undefined1 uVar5;
  
  bVar4 = false;
  jogador1_vivo();
  uVar5 = bVar4;
  if (!bVar4) {
    uVar5 = 0;
  }
  bVar2 = !bVar4;
  uVar1 = jogador2_vivo();
  if (!(bool)uVar5) {
    bVar2 = bVar2 + 1;
  }
  sVar3 = *_DAT_fffff544;
  if (-1 < sVar3) {
    uVar5 = sVar3 == 0;
    sVar3 = sVar3 + -1;
    do {
      uVar1 = (*unaff_A6)();
      if (!(bool)uVar5) {
        if ((*(byte *)(extraout_A1 + 7) & 0x80) == 0) {
          if (((*(byte *)(extraout_A1 + 7) & 1) == 0) || (uVar5 = bVar2 < 2, bVar2 == 2)) {
            aloca_item();
            *(undefined1 *)(unaff_A2 + 0xf) = 0x14;
            unaff_A2[6] = *extraout_A1_00;
            *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_00[1] << 0x10;
            *(undefined4 *)(unaff_A2 + 0x1c) = 0;
            *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_00[2] << 0x10;
            *(undefined4 *)(unaff_A2 + 0x1e) = 0;
            *unaff_A2 = 2;
            *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
            *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(extraout_A1_00 + 3);
            unaff_A2[0x3f] = extraout_A1_00[4];
            uVar5 = 0;
            uVar1 = rotina_11F68(sVar3,extraout_A1_00);
          }
        }
        else {
          aloca_efeito();
          *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
          unaff_A2[6] = *extraout_A1_01;
          *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_01[1] << 0x10;
          *(undefined4 *)(unaff_A2 + 0x1c) = 0;
          *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_01[2] << 0x10;
          *(undefined4 *)(unaff_A2 + 0x1e) = 0;
          uVar1 = 0;
          *(undefined1 *)(unaff_A2 + 0x39) = *(undefined1 *)(extraout_A1_01 + 3);
          if (((*(byte *)((int)extraout_A1_01 + 7) & 1) != 0) && (bVar2 != 2)) {
            *(undefined1 *)(unaff_A2 + 0x39) = 0;
          }
          *unaff_A2 = 2;
          *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
          unaff_A2[0x3f] = extraout_A1_01[4];
          uVar5 = 0;
        }
      }
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return uVar1;
}

/* 0x498FC ondas_por_quadro */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ondas_por_quadro(void)

{
  bool bVar1;
  
  objetos_do_cenario();
  if (_DAT_fffff550 != -1) {
    rotina_4996A();
  }
  if (((((_DAT_fffffb04 != 6) || (_DAT_fffffb02 != 3)) && (_DAT_fffff550 == -1)) &&
      (DAT_fffff60d == '\0')) &&
     (((bVar1 = _DAT_fffffb04 == 5, !bVar1 || (bVar1 = _DAT_fffffb02 == 1, _DAT_fffffb02 == 0)) ||
      ((_DAT_fffffb02 < 7 && ((DAT_00ff88e3 != '\x03' && (bVar1 = DAT_00ff88e3 == '\a', !bVar1))))))
     )) {
    conta_inimigos_vivos();
    if (bVar1) {
      DAT_fffff60d = -1;
      DAT_fffff572 = DAT_fffff572 + '\x01';
    }
  }
  return;
}

/* 0x4996A rotina_4996A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4996A(void)

{
  short extraout_D1w;
  undefined4 extraout_A1;
  int *extraout_A1_00;
  
  conta_jogadores_vivos();
  if (extraout_D1w == 0) {
    return;
  }
  if ((_DAT_fffffb04 == 5) && (_DAT_fffffb02 == 0)) {
    if ((DAT_00ff8895 == '\0') && ((_DAT_fffff710 < 0x569 && (0x17f < _DAT_fffff710)))) {
      fase6_area();
      _DAT_fffff540 = extraout_A1_00;
    }
    return;
  }
  if (DAT_fffff55a == '\0') {
    if (*(short *)_DAT_fffff540 == -1) {
      DAT_fffff55a = 0;
      _DAT_fffff550 = 0xffff;
      return;
    }
    _DAT_fffff556 = (undefined2 *)*_DAT_fffff540 + 1;
    DAT_fffff55a = (char)*(undefined2 *)*_DAT_fffff540;
    _DAT_fffff55e = 0;
    _DAT_fffff540 = _DAT_fffff540 + 1;
  }
  ondas_executa_item();
  _DAT_fffff556 = (undefined2 *)extraout_A1;
  return;
}

/* 0x499C6 ondas_executa_item */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ondas_executa_item(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  byte bVar5;
  short sVar4;
  short sVar6;
  short *in_A1;
  ushort *extraout_A1;
  ushort *extraout_A1_00;
  ushort *puVar7;
  short *extraout_A1_01;
  short *extraout_A1_02;
  short *psVar8;
  int extraout_A1_03;
  int extraout_A1_04;
  undefined2 *unaff_A2;
  bool bVar9;
  undefined1 uVar10;
  
  if (*in_A1 == -5) {
    uVar2 = in_A1[1];
    bVar9 = CARRY2(uVar2,uVar2);
    (*(code *)(&ondas_condicao + (short)(uVar2 * 2)))(in_A1 + 2);
    if (!bVar9) {
      DAT_fffff55a = DAT_fffff55a + -1;
      return;
    }
    return;
  }
  bVar9 = *in_A1 == -4;
  if (bVar9) {
    conta_inimigos_vivos();
    if (!bVar9) {
      return;
    }
    DAT_fffff55a = DAT_fffff55a + -1;
    DAT_fffff500 = 1;
    puVar7 = *(ushort **)(extraout_A1_04 + 2);
    do {
      uVar2 = *puVar7;
      *(ushort *)((short)(((*puVar7 & 0x100) >> 3 | *puVar7 >> 0xc | *puVar7 & 0x10) * 2) + -0x600)
           = uVar2 & 0xeee;
      puVar7 = puVar7 + 1;
    } while ((uVar2 & 1) == 0);
    return;
  }
  if (*in_A1 != -3) {
    if (*in_A1 == -2) {
      bVar9 = DAT_00ff881e == '\0';
      if ((!bVar9) && (conta_inimigos_vivos(), bVar9)) {
        DAT_fffff60d = 0xff;
        DAT_fffff572 = DAT_fffff572 + '\x01';
        DAT_fffff55a = '\0';
      }
      return;
    }
    if ((short)(_DAT_fffff55e + -1) < 0) {
      _DAT_fffff55e = in_A1[6];
      uVar10 = false;
      uVar2 = jogador1_vivo();
      if (!(bool)uVar10) {
        uVar10 = 0xfffe < uVar2;
      }
      sVar3 = jogador2_vivo();
      if (!(bool)uVar10) {
        sVar3 = sVar3 + 1;
      }
      if ((((short)(sVar3 + -1) != 0) || ((extraout_A1[4] & 0x100) == 0)) &&
         ((short)(CONCAT11((char)((ushort)(sVar3 + -1) >> 8),*(undefined1 *)((int)extraout_A1 + 7))
                 * 2) <= _DAT_fffffb14)) {
        sVar3 = 0;
        bVar9 = false;
        puVar7 = extraout_A1;
        if ((extraout_A1[0xc] & 0x200) == 0) {
          if ((extraout_A1[0xc] & 0x400) == 0) {
            uVar2 = *extraout_A1;
            bVar9 = uVar2 < _DAT_fffff710;
            uVar1 = uVar2 - _DAT_fffff710;
            if (uVar2 != _DAT_fffff710) {
              if ((uVar1 < 0xe000) || (0xffbf < uVar1)) {
                bVar9 = uVar1 < 0x168;
                if (0x167 < (short)uVar1) {
                  return;
                }
              }
              else {
                sVar3 = -1;
                bVar9 = false;
              }
            }
          }
          else {
            bVar5 = conta_inimigos_vivos();
            bVar9 = bVar5 < *(byte *)((int)extraout_A1_00 + 0x19);
            puVar7 = extraout_A1_00;
            if ((char)*(byte *)((int)extraout_A1_00 + 0x19) < (char)bVar5) {
              return;
            }
          }
        }
        if ((puVar7[0xc] & 0x8000) == 0) {
          rotina_4A2E2();
          psVar8 = extraout_A1_01;
          if (bVar9) {
            return;
          }
        }
        else {
          vaga_de_chefe();
          psVar8 = extraout_A1_02;
          if (bVar9) {
            return;
          }
        }
        unaff_A2[6] = (ushort)*(byte *)((int)psVar8 + 5) * 2;
        unaff_A2[7] = *(byte *)(psVar8 + 5) & 0xff01;
        *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(psVar8 + 3);
        *unaff_A2 = 0x14;
        sVar4 = *psVar8;
        sVar6 = psVar8[1];
        if (sVar3 == 0) {
          if ((*(byte *)(psVar8 + 0xc) & 1) != 0) {
            sVar4 = psVar8[7] + _DAT_fffff710;
            sVar6 = psVar8[8] + _DAT_fffff718;
          }
          unaff_A2[0x20] = sVar4;
          unaff_A2[0x22] = sVar6;
          unaff_A2[0x67] = (ushort)*(byte *)((int)psVar8 + 0xb);
        }
        else {
          sVar3 = _DAT_fffff718 + 0xc0;
          unaff_A2[0x20] = _DAT_fffff710 - 0x20;
          unaff_A2[0x22] = sVar3;
          unaff_A2[0x67] = 0;
        }
        inimigo_energia_e_nivel();
        unaff_A2[0x4e] = 0;
        unaff_A2[0x53] = 0;
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
        *(undefined1 *)((int)unaff_A2 + 0x5b) = 0;
        *(undefined1 *)(unaff_A2 + 0x6f) = 1;
        unaff_A2[0x68] = 0;
        unaff_A2[0x69] = 0;
        unaff_A2[0x6a] = 0;
        unaff_A2[0x6b] = 0;
        unaff_A2[0x6e] = 0;
        *(undefined1 *)(unaff_A2 + 0x2c) = 0x80;
        *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
        *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(unaff_A2 + 0x22);
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
        *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
        _DAT_fffff60e = 0x7f28;
        DAT_fffff55c = DAT_fffff55c + '\x01';
      }
      DAT_fffff55a = DAT_fffff55a + -1;
      return;
    }
    _DAT_fffff55e = _DAT_fffff55e + -1;
    return;
  }
  sVar3 = conta_inimigos_vivos();
  if (sVar3 != *(short *)(extraout_A1_03 + 2)) {
    return;
  }
  if (DAT_fffff575 != '\0') {
    if (_DAT_fffff490 == 0) {
      DAT_fffff575 = '\0';
      DAT_fffff55a = DAT_fffff55a + -1;
    }
    return;
  }
  DAT_fffff575 = 0xff;
  _DAT_fffff490 = *(undefined4 *)(&ondas_troca_tiles + *(short *)(extraout_A1_03 + 4));
  _DAT_fffff494 = *(undefined2 *)(extraout_A1_03 + 6);
  return;
}

/* 0x49DDE inimigo_energia_e_nivel */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void inimigo_energia_e_nivel(void)

{
  byte bVar2;
  ushort uVar1;
  short sVar3;
  int in_A1;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  int iVar4;
  int unaff_A2;
  undefined6 uVar5;
  
  if (*(char *)(in_A1 + 5) == '\x1b') {
    sVar3 = (_DAT_fffffb14 >> 1) - 2;
    bVar2 = (char)sVar3 + (*(byte *)(in_A1 + 9) & 0xf);
    if ((short)((ushort)bVar2 << 8) < 0) {
      bVar2 = 0;
    }
    *(byte *)(unaff_A2 + 0xdf) = bVar2;
    uVar1 = sVar3 + (ushort)*(byte *)(in_A1 + 0x13);
    if (((short)uVar1 < 0) || (uVar1 < 4)) {
      uVar1 = 4;
    }
    *(char *)(unaff_A2 + 0x6c) = (char)uVar1;
    *(char *)(unaff_A2 + 0x6d) = (char)uVar1;
    *(undefined1 *)(unaff_A2 + 0x8b) = *(undefined1 *)(in_A1 + 0x12);
    rotina_49EA8();
    iVar4 = extraout_A1_01;
  }
  else {
    uVar5 = conta_jogadores_vivos();
    bVar2 = (char)uVar5 - 1;
    sVar3 = (short)CONCAT31((int3)((uint6)uVar5 >> 8),bVar2);
    if (-1 < (short)((ushort)bVar2 << 8)) {
      sVar3 = 0;
    }
    sVar3 = (short)((uint6)uVar5 >> 0x20) + sVar3;
    bVar2 = (char)sVar3 + (*(byte *)(extraout_A1 + 9) & 0xf);
    if ((short)((ushort)bVar2 << 8) < 0) {
      bVar2 = 0;
    }
    *(byte *)(unaff_A2 + 0xdf) = bVar2;
    uVar1 = sVar3 * 4 + (ushort)*(byte *)(extraout_A1 + 0x13);
    if (((short)uVar1 < 0) || (uVar1 < 4)) {
      uVar1 = 4;
    }
    *(char *)(unaff_A2 + 0x6c) = (char)uVar1;
    *(char *)(unaff_A2 + 0x6d) = (char)uVar1;
    *(undefined1 *)(unaff_A2 + 0x8b) = *(undefined1 *)(extraout_A1 + 0x12);
    rotina_49EA8();
    iVar4 = extraout_A1_00;
  }
  *(ushort *)(unaff_A2 + 10) =
       (ushort)(*(byte *)(iVar4 + 9) & 0x20) << 8 | *(ushort *)(iVar4 + 0x16);
  return;
}

/* 0x49EA8 rotina_49EA8 */
void rotina_49EA8(void)

{
  ushort uVar1;
  char cVar2;
  int unaff_A2;
  
  uVar1 = (ushort)*(byte *)(unaff_A2 + 0x6c);
  while( true ) {
    uVar1 = uVar1 - 0x34;
    if (uVar1 == 0) {
      *(undefined1 *)(unaff_A2 + 0x6c) = 0x34;
      *(undefined1 *)(unaff_A2 + 0x6d) = 0x34;
      return;
    }
    if ((short)uVar1 < 0) break;
    *(short *)(unaff_A2 + 0x8a) = *(short *)(unaff_A2 + 0x8a) + 1;
  }
  cVar2 = (char)uVar1 + '4';
  *(char *)(unaff_A2 + 0x6c) = cVar2;
  *(char *)(unaff_A2 + 0x6d) = cVar2;
  return;
}

/* 0x49ED8 objetos_do_cenario */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort objetos_do_cenario(void)

{
  ushort uVar1;
  byte bVar2;
  undefined2 *extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *puVar3;
  undefined2 *extraout_A1_01;
  undefined2 *unaff_A2;
  bool bVar4;
  undefined1 uVar5;
  
  if (DAT_fffff562 == '\0') {
    uVar1 = *_DAT_fffff54c;
    if ((short)uVar1 < 0) {
      return uVar1;
    }
    DAT_fffff562 = (char)uVar1;
    _DAT_fffff54c = _DAT_fffff54c + 1;
  }
  bVar4 = false;
  jogador1_vivo();
  uVar5 = bVar4;
  if (!bVar4) {
    uVar5 = 0;
  }
  bVar2 = !bVar4;
  jogador2_vivo();
  if (!(bool)uVar5) {
    bVar2 = bVar2 + 1;
  }
  uVar1 = extraout_A1[1] - _DAT_fffff710;
  if ((-0x21 < (short)uVar1) && (bVar4 = uVar1 < 0x168, (short)uVar1 < 0x169)) {
    if ((*(byte *)((int)extraout_A1 + 7) & 0x80) == 0) {
      if (((*(byte *)((int)extraout_A1 + 7) & 1) == 0) ||
         (bVar4 = bVar2 < 2, puVar3 = extraout_A1, bVar2 == 2)) {
        uVar1 = aloca_item();
        if (bVar4) {
          return uVar1;
        }
        *(undefined1 *)(unaff_A2 + 0xf) = 0x14;
        unaff_A2[6] = *extraout_A1_00;
        *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_00[1] << 0x10;
        *(undefined4 *)(unaff_A2 + 0x1c) = 0;
        *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_00[2] << 0x10;
        *(undefined4 *)(unaff_A2 + 0x1e) = 0;
        *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(extraout_A1_00 + 3);
        *unaff_A2 = 2;
        *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
        unaff_A2[0x3f] = extraout_A1_00[4];
        uVar1 = rotina_11F68();
        puVar3 = extraout_A1_00;
      }
      DAT_fffff562 = DAT_fffff562 + -1;
      _DAT_fffff54c = puVar3 + 5;
    }
    else {
      uVar1 = aloca_efeito();
      if (!bVar4) {
        *(undefined1 *)(unaff_A2 + 0xf) = 0x1c;
        unaff_A2[6] = *extraout_A1_01;
        *(uint *)(unaff_A2 + 0x20) = (uint)(ushort)extraout_A1_01[1] << 0x10;
        *(undefined4 *)(unaff_A2 + 0x1c) = 0;
        *(uint *)(unaff_A2 + 0x22) = (uint)(ushort)extraout_A1_01[2] << 0x10;
        *(undefined4 *)(unaff_A2 + 0x1e) = 0;
        *(undefined1 *)(unaff_A2 + 0x39) = *(undefined1 *)(extraout_A1_01 + 3);
        if (((*(byte *)((int)extraout_A1_01 + 7) & 1) != 0) && (bVar2 != 2)) {
          *(undefined1 *)(unaff_A2 + 0x39) = 0;
        }
        *unaff_A2 = 2;
        *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
        unaff_A2[0x3f] = extraout_A1_01[4];
        DAT_fffff562 = DAT_fffff562 + -1;
        _DAT_fffff54c = extraout_A1_01 + 5;
        return 0;
      }
    }
  }
  return uVar1;
}

/* 0x4A06C fase6_area */
/* WARNING: Removing unreachable block (ram,0x00049ac2) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void fase6_area(void)

{
  ushort uVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short *in_A1;
  short *psVar5;
  int extraout_A1;
  int extraout_A1_00;
  int iVar6;
  short *extraout_A1_01;
  short *extraout_A1_02;
  undefined2 *unaff_A2;
  undefined1 uVar7;
  
  if (DAT_00ff881a == '\x04') {
    _DAT_fffff550 = 0xffff;
    return;
  }
  psVar5 = in_A1;
  if (DAT_fffff55a == '\0') {
    if (*in_A1 == -1) {
      _DAT_fffff550 = 0xffff;
      return;
    }
    psVar5 = in_A1 + 1;
    DAT_fffff55a = (char)*in_A1;
    _DAT_fffff55e = 0;
  }
  _DAT_fffff55e = _DAT_fffff55e + -1;
  if (_DAT_fffff55e < 0) {
    _DAT_fffff55e = psVar5[6];
    uVar7 = false;
    uVar1 = jogador1_vivo();
    if (!(bool)uVar7) {
      uVar7 = 0xfffe < uVar1;
    }
    sVar2 = jogador2_vivo();
    if (!(bool)uVar7) {
      sVar2 = sVar2 + 1;
    }
    if ((((short)(sVar2 + -1) == 0) && ((*(byte *)(extraout_A1 + 8) & 1) != 0)) ||
       (uVar1 = CONCAT11((char)((ushort)(sVar2 + -1) >> 8),*(undefined1 *)(extraout_A1 + 7)) * 2,
       uVar7 = uVar1 < _DAT_fffffb14, (short)_DAT_fffffb14 < (short)uVar1)) {
      DAT_fffff55a = DAT_fffff55a + -1;
    }
    else {
      iVar6 = extraout_A1;
      if ((*(byte *)(extraout_A1 + 0x18) & 2) == 0) {
        bVar3 = conta_inimigos_vivos();
        uVar7 = bVar3 < *(byte *)(extraout_A1_00 + 0x19);
        iVar6 = extraout_A1_00;
        if ((char)*(byte *)(extraout_A1_00 + 0x19) < (char)bVar3) {
          return;
        }
      }
      if ((*(byte *)(iVar6 + 0x18) & 0x80) == 0) {
        rotina_4A2E2();
        psVar5 = extraout_A1_01;
      }
      else {
        vaga_de_chefe();
        psVar5 = extraout_A1_02;
      }
      if (!(bool)uVar7) {
        unaff_A2[6] = (ushort)*(byte *)((int)psVar5 + 5) * 2;
        unaff_A2[7] = *(byte *)(psVar5 + 5) & 0xff01;
        *(undefined1 *)((int)unaff_A2 + 0x1f) = *(undefined1 *)(psVar5 + 3);
        *unaff_A2 = 0x14;
        sVar2 = *psVar5;
        sVar4 = psVar5[1];
        if ((*(byte *)(psVar5 + 0xc) & 1) != 0) {
          sVar2 = psVar5[7] + _DAT_fffff710;
          sVar4 = psVar5[8] + _DAT_fffff718;
        }
        unaff_A2[0x20] = sVar2;
        unaff_A2[0x22] = sVar4;
        unaff_A2[0x67] = (ushort)*(byte *)((int)psVar5 + 0xb);
        inimigo_energia_e_nivel();
        unaff_A2[0x4e] = 0;
        unaff_A2[0x53] = 0;
        unaff_A2[0x2f] = 0;
        unaff_A2[0x30] = 0;
        *(undefined1 *)((int)unaff_A2 + 0x59) = 0;
        *(undefined1 *)((int)unaff_A2 + 0x5b) = 0;
        *(undefined1 *)(unaff_A2 + 0x6f) = 1;
        unaff_A2[0x68] = 0;
        unaff_A2[0x69] = 0;
        unaff_A2[0x6a] = 0;
        unaff_A2[0x6b] = 0;
        unaff_A2[0x6e] = 0;
        *(undefined1 *)(unaff_A2 + 0x2c) = 0x80;
        *(undefined4 *)(unaff_A2 + 1) = *(undefined4 *)(unaff_A2 + 0x20);
        *(undefined4 *)(unaff_A2 + 3) = *(undefined4 *)(unaff_A2 + 0x22);
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 8;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 4;
        *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
        *(byte *)(unaff_A2 + 0x2d) = *(byte *)(unaff_A2 + 0x2d) | 8;
        _DAT_fffff60e = 0x7f28;
        DAT_fffff55c = DAT_fffff55c + '\x01';
        DAT_fffff55a = DAT_fffff55a + -1;
        return;
      }
    }
  }
  return;
}

/* 0x4A120 rotina_4A120 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_4A120(void)

{
  ushort uVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  ushort *puVar4;
  int *extraout_A1;
  undefined2 *puVar5;
  
  sVar2 = ((ushort)in_D0 & 6) * 0x1a;
  puVar4 = (ushort *)(&UNK_0022b014 + sVar2);
  if (*puVar4 <= _DAT_fffff710) {
    puVar4 = (ushort *)(&UNK_0022b02e + sVar2);
  }
  _DAT_fffff550 = 0;
  DAT_fffff55a = 0;
  DAT_fffff563 = 0;
  _DAT_fffff540 = *(undefined4 *)puVar4;
  _DAT_fffff548 = *(undefined4 *)(puVar4 + 2);
  _DAT_fffff544 = *(undefined4 *)(puVar4 + 4);
  _DAT_fffff54c = *(undefined4 *)(puVar4 + 6);
  uVar1 = (ushort)(((uint)puVar4[10] << 2) >> 0x10);
  Ram00c00004 = (CONCAT22(uVar1,(ushort)((uint)puVar4[10] << 2) >> 2) | 0x4000) << 0x10 |
                (uint)uVar1;
  nemesis_para_vram();
  iVar3 = extraout_A0;
  if (-1 < *extraout_A1) {
    paleta_carrega();
    iVar3 = extraout_A0_00;
  }
  puVar5 = (undefined2 *)0xffffeb80;
  sVar2 = 0xc;
  do {
    if (puVar5[6] == 0x7c) {
      *puVar5 = 0;
      *(undefined1 *)(iVar3 + 0x1e) = 0;
      *(undefined1 *)(iVar3 + 0x58) = 0;
      *(undefined1 *)(iVar3 + 0x72) = 0;
    }
    puVar5 = puVar5 + 0x40;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return CONCAT44(in_D0,in_D1);
}

/* 0x4A1BC rotina_4A1BC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 rotina_4A1BC(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  int in_A0;
  int extraout_A0;
  ushort *puVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  int *piVar5;
  
  sVar1 = ((ushort)in_D0 & 6) * 0x1a;
  puVar2 = (ushort *)(&UNK_0022b014 + sVar1);
  if (*puVar2 <= _DAT_fffff710) {
    puVar2 = (ushort *)(&UNK_0022b02e + sVar1);
  }
  _DAT_fffff550 = 0;
  DAT_fffff55a = 0;
  DAT_fffff563 = 0;
  _DAT_fffff540 = *(undefined4 *)puVar2;
  _DAT_fffff548 = *(undefined4 *)(puVar2 + 2);
  _DAT_fffff544 = *(undefined4 *)(puVar2 + 4);
  _DAT_fffff54c = *(undefined4 *)(puVar2 + 6);
  puVar3 = puVar2 + 10;
  if (-1 < *(int *)(puVar2 + 8)) {
    piVar5 = (int *)&DAT_fffff490;
    sVar1 = 7;
    do {
      if (*piVar5 == 0) break;
      piVar5 = (int *)((int)piVar5 + 6);
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    *piVar5 = *(int *)(puVar2 + 8);
    puVar3 = puVar2 + 0xb;
    *(ushort *)(piVar5 + 1) = puVar2[10];
  }
  if (-1 < *(int *)puVar3) {
    paleta_carrega();
    in_A0 = extraout_A0;
  }
  puVar4 = (undefined2 *)0xffffeb80;
  sVar1 = 0xc;
  do {
    if (puVar4[6] == 0x7c) {
      *puVar4 = 0;
      *(undefined1 *)(in_A0 + 0x1e) = 0;
      *(undefined1 *)(in_A0 + 0x58) = 0;
      *(undefined1 *)(in_A0 + 0x72) = 0;
    }
    puVar4 = puVar4 + 0x40;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  rotina_497F0();
  return CONCAT44(in_D0,in_D1);
}

/* 0x4A2A8 vaga_de_chefe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void vaga_de_chefe(void)

{
  if (_DAT_ffffe100 != 0) {
    return;
  }
  zera_128_bytes();
  zera_128_bytes();
  uRamffffe110 = 0xffff;
  return;
}

/* 0x4A2E2 rotina_4A2E2 */
void rotina_4A2E2(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xffffe200;
  sVar1 = 4;
  do {
    if (*psVar2 == 0) {
      zera_128_bytes();
      zera_128_bytes();
      psVar2[8] = -1;
      return;
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x4A304 rotina_4A304 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_4A304(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)&DAT_ffffe100;
  sVar1 = 5;
  do {
    if (*psVar2 != 0) {
      *psVar2 = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      psVar2[6] = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      psVar2[0x2f] = 0;
      psVar2[0x30] = 0;
      *(undefined1 *)(psVar2 + 0x2c) = 0;
    }
    psVar2 = psVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_fffff55a = 0;
  _DAT_fffff550 = 0xffff;
  return;
}
