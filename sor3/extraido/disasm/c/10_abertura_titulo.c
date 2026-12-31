/* Abertura e titulo
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/10_abertura_titulo.asm */

/* 0x13C0A rotina_13C0A */
void rotina_13C0A(void)

{
  copia_32_bytes();
  copia_32_bytes();
  DAT_fffff500 = 1;
  return;
}

/* 0x13EFE rotina_13EFE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_13EFE(void)

{
  if (_DAT_00fff688 != 0) {
    (*(code *)(&UNK_00013f10 + *(short *)(_DAT_00fff688 + 0x13f0e)))();
  }
  return;
}

/* 0x1414A rotina_1414A */
void rotina_1414A(void)

{
  Ram00c00004 = 0x56a00003;
  nemesis_para_vram();
  Ram00c00004 = 0x68000000;
  nemesis_para_vram();
  rotina_32196();
  rotina_32196();
  rotina_32196();
  return;
}

/* 0x14230 rotina_14230 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_14230(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  ushort uVar4;
  short sVar5;
  short sVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
  
  _DAT_00fff682 = *(short *)(&UNK_00014338 + _DAT_00fff686) + _DAT_00fff682;
  if (_DAT_00fff682 < 0x80) {
    uVar4 = _DAT_00fff682 >> 3;
    sVar1 = uVar4 - 1;
    sVar2 = uVar4 * -2 + 0x3e;
    _DAT_00fff68c = (uint)(ushort)(uVar4 * 2) * -0x10000 + 0x44a80003;
    puVar7 = (undefined2 *)0xff0000;
    sVar5 = 0xe;
    sVar6 = sVar1;
    puVar10 = (undefined2 *)0xff4000;
    _DAT_00fff686 = _DAT_00fff686 + 2;
    _DAT_00fff68a = sVar1;
    do {
      do {
        puVar8 = puVar7 + 1;
        puVar9 = puVar10 + 1;
        *puVar10 = *puVar7;
        sVar6 = sVar6 + -1;
        puVar7 = puVar8;
        puVar10 = puVar9;
      } while (sVar6 != -1);
      puVar7 = (undefined2 *)((int)sVar2 + (int)puVar8);
      sVar5 = sVar5 + -1;
      sVar6 = sVar1;
    } while (sVar5 != -1);
    puVar7 = (undefined2 *)((short)(uVar4 * -2 + 0x1e) + 0xff001e);
    sVar5 = 0xe;
    puVar10 = (undefined2 *)0xff5000;
    do {
      do {
        puVar8 = puVar7 + 1;
        puVar9 = puVar10 + 1;
        *puVar10 = *puVar7;
        sVar6 = sVar6 + -1;
        puVar7 = puVar8;
        puVar10 = puVar9;
      } while (sVar6 != -1);
      puVar7 = (undefined2 *)((int)sVar2 + (int)puVar8);
      sVar5 = sVar5 + -1;
      sVar6 = sVar1;
    } while (sVar5 != -1);
  }
  else if (DAT_00fff69c != '\0') {
    return;
  }
  _DAT_00fff69e = _UNK_00014350 + _DAT_00fff69e;
  iVar3 = _DAT_00fff69e;
  _DAT_00fff69e = (short)((uint)_DAT_00fff69e >> 0x10);
  _DAT_00fff694 = _DAT_00fff69e + _DAT_00fff6a2;
  if (-1 < _DAT_00fff694) {
    _DAT_00fff694 = 0;
  }
  _DAT_00fff698 = _DAT_00fff6a4 - _DAT_00fff69e;
  if (_DAT_00fff698 < 0) {
    _DAT_00fff698 = 0;
  }
  if ((_DAT_00fff694 == 0) && (_DAT_00fff698 == 0)) {
    DAT_00fff69c = '\x01';
  }
  _DAT_00fff69e = iVar3;
  return;
}

/* 0x14354 rotina_14354 */
void rotina_14354(void)

{
  short in_D0w;
  
  Ram00c00004 = *(undefined2 *)(&UNK_00014386 + in_D0w);
  Ram00c00004 = *(undefined2 *)(&UNK_00014388 + in_D0w);
  Ram00c00004 = *(undefined2 *)(&UNK_0001438a + in_D0w);
  Ram00c00004 = *(undefined2 *)(&UNK_0001438c + in_D0w);
  Ram00c00004 = *(undefined2 *)(&UNK_0001438e + in_D0w);
  Ram00c00004 = *(undefined2 *)(&UNK_00014390 + in_D0w);
  return;
}

/* 0x1439E rotina_1439E */
void rotina_1439E(void)

{
  short sVar1;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  undefined2 *unaff_A6;
  undefined2 *puVar2;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    puVar2 = unaff_A6;
    do {
      unaff_A6 = puVar2 + 1;
      Ram00c00000 = *puVar2;
      sVar1 = sVar1 + -1;
      puVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x1000000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x143BE rotina_143BE */
void rotina_143BE(void)

{
  short sVar1;
  undefined2 unaff_D4w;
  int unaff_D5;
  short unaff_D6w;
  short unaff_D7w;
  
  do {
    Ram00c00004 = unaff_D5;
    sVar1 = unaff_D7w;
    do {
      Ram00c00000 = unaff_D4w;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    unaff_D5 = unaff_D5 + 0x1000000;
    unaff_D6w = unaff_D6w + -1;
  } while (unaff_D6w != -1);
  return;
}

/* 0x143DE rotina_143DE */
void rotina_143DE(void)

{
  short sVar1;
  
  rotina_01DCE();
  limpa_tela_toda();
  Ram00c00004 = 0x40000000;
  sVar1 = 0x7f;
  do {
    rotina_020CE();
    rotina_020CE();
    rotina_020CE();
    rotina_020CE();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x1441E rotina_1441E */
void rotina_1441E(void)

{
  short sVar1;
  undefined2 *unaff_A2;
  
  sVar1 = aloca_efeito();
  *unaff_A2 = 2;
  unaff_A2[6] = 0xa0;
  unaff_A2[5] = 0x2260;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0x7f;
  unaff_A2[1] = *(undefined2 *)(&UNK_00014454 + sVar1);
  unaff_A2[3] = *(undefined2 *)(&UNK_0001445c + sVar1);
  unaff_A2[7] = sVar1;
  return;
}

/* 0x144A0 rotina_144A0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_144A0(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 3;
  iVar2 = -0x1480;
  do {
    avanca_animacao(sVar1,iVar2);
    monta_sprite();
    iVar2 = iVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  sVar1 = 0;
  if (_DAT_fffff606 != 0) {
    sVar1 = _DAT_fffff606 << 3;
  }
  *(undefined4 *)(sVar1 + -0xe00) = 0;
  *(undefined4 *)(sVar1 + -0xdfc) = 0;
  return;
}

/* 0x144E0 rotina_144E0 */
undefined8 rotina_144E0(void)

{
  undefined4 in_D0;
  short sVar1;
  undefined4 in_D1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  ushort *unaff_A2;
  
  if ((DAT_fffff50c != '\x03') &&
     (DAT_fffff50b = DAT_fffff50b - 1, (short)((ushort)DAT_fffff50b << 8) < 0)) {
    DAT_fffff50b = (byte)in_D0;
    sVar1 = (ushort)DAT_fffff529 * 0x10 + -1;
    do {
      sVar2 = 2;
      uVar4 = 0;
      uVar3 = 0;
      do {
        sVar5 = (*unaff_A2 >> (uVar4 & 0x3f) & 0xf) - 6;
        if (sVar5 < 0) {
          sVar5 = 0;
        }
        uVar3 = sVar5 << (uVar4 & 0x3f) | uVar3;
        uVar4 = uVar4 + 4;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      *unaff_A2 = uVar3;
      sVar1 = sVar1 + -1;
      unaff_A2 = unaff_A2 + 1;
    } while (sVar1 != -1);
    DAT_fffff500 = 1;
    DAT_fffff50c = DAT_fffff50c + '\x01';
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x14542 rotina_14542 */
undefined8 rotina_14542(void)

{
  ushort uVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *in_A1;
  ushort *unaff_A2;
  ushort *unaff_A3;
  bool bVar9;
  
  if ((DAT_fffff50c != 4) &&
     (DAT_fffff50b = DAT_fffff50b - 1, (short)((ushort)DAT_fffff50b << 8) < 0)) {
    DAT_fffff50b = (byte)in_D0;
    sVar2 = (ushort)DAT_fffff529 * 0x10 + -1;
    do {
      sVar3 = 2;
      uVar4 = 0;
      uVar8 = 0;
      do {
        uVar1 = *unaff_A3 >> (uVar4 & 0x3f) & 0xf;
        uVar5 = (ushort)DAT_fffff50c;
        sVar6 = (*in_A1 >> (uVar4 & 0x3f) & 0xf) - uVar1;
        bVar9 = sVar6 < 0;
        if (bVar9) {
          sVar6 = -sVar6;
        }
        uVar7 = 0;
        do {
          uVar7 = sVar6 + uVar7;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffff);
        uVar5 = uVar7 >> 2 & 0xfffe;
        if (bVar9) {
          uVar5 = -uVar5;
        }
        uVar8 = uVar1 + uVar5 << (uVar4 & 0x3f) | uVar8;
        uVar4 = uVar4 + 4;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      *unaff_A2 = uVar8;
      in_A1 = in_A1 + 1;
      unaff_A3 = unaff_A3 + 1;
      sVar2 = sVar2 + -1;
      unaff_A2 = unaff_A2 + 1;
    } while (sVar2 != -1);
    DAT_fffff500 = 1;
    DAT_fffff50c = DAT_fffff50c + 1;
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x145D6 rotina_145D6 */
undefined8 rotina_145D6(void)

{
  ushort uVar1;
  undefined4 in_D0;
  short sVar2;
  undefined4 in_D1;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *in_A1;
  int unaff_A2;
  ushort *puVar9;
  undefined4 *puVar10;
  ushort *puVar11;
  bool bVar12;
  
  if ((DAT_fffff50c != 4) &&
     (DAT_fffff50b = DAT_fffff50b - 1, (short)((ushort)DAT_fffff50b << 8) < 0)) {
    DAT_fffff50b = (byte)in_D0;
    if (DAT_fffff50c == 0) {
      sVar2 = 0xe;
      puVar9 = (ushort *)(unaff_A2 + 2);
      puVar10 = (undefined4 *)0xfffff626;
      do {
        *puVar10 = *(undefined4 *)puVar9;
        sVar2 = sVar2 + -1;
        puVar9 = puVar9 + 2;
        puVar10 = puVar10 + 1;
      } while (sVar2 != -1);
    }
    puVar11 = (ushort *)0xfffff626;
    sVar2 = 0xe;
    puVar9 = (ushort *)(unaff_A2 + 2);
    do {
      in_A1 = in_A1 + 1;
      sVar3 = 2;
      uVar4 = 0;
      uVar8 = 0;
      do {
        uVar1 = *puVar11 >> (uVar4 & 0x3f) & 0xf;
        uVar5 = (ushort)DAT_fffff50c;
        sVar6 = (*in_A1 >> (uVar4 & 0x3f) & 0xf) - uVar1;
        bVar12 = sVar6 < 0;
        if (bVar12) {
          sVar6 = -sVar6;
        }
        uVar7 = 0;
        do {
          uVar7 = sVar6 + uVar7;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0xffff);
        uVar5 = uVar7 >> 2 & 0xfffe;
        if (bVar12) {
          uVar5 = -uVar5;
        }
        uVar8 = uVar1 + uVar5 << (uVar4 & 0x3f) | uVar8;
        uVar4 = uVar4 + 4;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      *puVar9 = uVar8;
      puVar11 = puVar11 + 1;
      sVar2 = sVar2 + -1;
      puVar9 = puVar9 + 1;
    } while (sVar2 != -1);
    DAT_fffff500 = 1;
    DAT_fffff50c = DAT_fffff50c + 1;
  }
  return CONCAT44(in_D0,in_D1);
}

/* 0x147E8 rotina_147E8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_147E8(void)

{
                    /* WARNING: Could not recover jumptable at 0x000147f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&UNK_000147f6 + *(short *)(&UNK_000147f6 + _DAT_00fff6ac)))();
  return;
}

/* 0x14938 rotina_14938 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_14938(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  _DAT_00fff684 = _DAT_00fff684 + -4;
  sVar1 = _DAT_00fff68a + 4;
  _DAT_00fff68c = _DAT_00fff68c + -0x40000;
  if (-1 < _DAT_00fff684) {
    iVar5 = _DAT_00fff684 + 0xff2000;
    puVar6 = (undefined2 *)0xff4000;
    sVar4 = 0xe;
    _DAT_00fff68a = sVar1;
    do {
      sVar2 = 0;
      sVar3 = sVar1;
      puVar7 = puVar6;
      do {
        puVar6 = puVar7 + 1;
        *puVar7 = *(undefined2 *)(iVar5 + sVar2);
        sVar2 = sVar2 + 2;
        sVar3 = sVar3 + -1;
        puVar7 = puVar6;
      } while (sVar3 != -1);
      iVar5 = iVar5 + 0x3e;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    _DAT_00fff694 = _DAT_00fff694 ^ 0x20000;
    return;
  }
  _DAT_00fff684 = 0;
  _DAT_00fff68a = 0;
  _DAT_00fff68c = 0;
  _DAT_00fff694 = 0;
  return;
}

/* 0x149B4 rotina_149B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_149B4(void)

{
  _DAT_00fff6a6 = _DAT_00fff6a6 + -1;
  if (_DAT_00fff6a6 < 0) {
    _DAT_00fff6a6 = *(short *)(&UNK_00014a14 + _DAT_00fff6a8);
    if (_DAT_00fff6a8 == 0x10) {
      return;
    }
    _DAT_00fff6a8 = _DAT_00fff6a8 + 2;
    rotina_02130();
    copia_32_bytes();
    DAT_fffff500 = 1;
  }
  return;
}
