/* Ordena os objetos por profundidade (Y)
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/04b_profundidade.asm */

/* 0x02F8C rotina_02F8C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_02F8C(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  short *psVar5;
  
  psVar4 = (short *)0xffffde00;
  *(undefined2 *)(_DAT_fffff624 + -0x2200) = 0;
  sVar2 = 0x19;
  psVar5 = psVar4;
  sVar3 = sVar2;
LAB_00002fa2:
  do {
    psVar4 = psVar4 + 1;
    if (*psVar5 == 0) {
      _DAT_fffff66c = _DAT_fffff624;
      uRamfffff72c = uRamffffde00;
      uRamfffff730 = uRamffffde04;
      uRamfffff734 = uRamffffde08;
      uRamfffff738 = uRamffffde0c;
      uRamfffff73c = uRamffffde10;
      uRamfffff740 = uRamffffde14;
      uRamfffff744 = uRamffffde18;
      uRamfffff748 = uRamffffde1c;
      uRamfffff74c = uRamffffde20;
      uRamfffff750 = uRamffffde24;
      uRamfffff754 = uRamffffde28;
      uRamfffff758 = uRamffffde2c;
      uRamfffff75c = uRamffffde30;
      uRamfffff760 = uRamffffde34;
      return;
    }
    if (*psVar4 != 0) {
      if (*(ushort *)(*psVar5 + 0x44) < *(ushort *)(*psVar4 + 0x44)) {
        sVar1 = *psVar4;
        *psVar4 = *psVar5;
        *psVar5 = sVar1;
      }
      sVar2 = sVar2 + -1;
      if (sVar2 != -1) goto LAB_00002fa2;
    }
    psVar4 = psVar5 + 1;
    sVar2 = sVar3 + -1;
    psVar5 = psVar4;
    sVar3 = sVar2;
    if (sVar2 == -1) {
      _DAT_fffff66c = _DAT_fffff624;
      uRamfffff72c = uRamffffde00;
      uRamfffff730 = uRamffffde04;
      uRamfffff734 = uRamffffde08;
      uRamfffff738 = uRamffffde0c;
      uRamfffff73c = uRamffffde10;
      uRamfffff740 = uRamffffde14;
      uRamfffff744 = uRamffffde18;
      uRamfffff748 = uRamffffde1c;
      uRamfffff74c = uRamffffde20;
      uRamfffff750 = uRamffffde24;
      uRamfffff754 = uRamffffde28;
      uRamfffff758 = uRamffffde2c;
      uRamfffff75c = uRamffffde30;
      uRamfffff760 = uRamffffde34;
      return;
    }
  } while( true );
}

/* 0x02FDC rotina_02FDC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_02FDC(void)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  int in_A0;
  
  if ((*(byte *)(in_A0 + 0x1e) & 0x10) == 0) {
    return;
  }
  if (((((*(short *)(in_A0 + 0x3c) < 0) || (*(short *)(in_A0 + 0xc) == 0x18)) ||
       (*(short *)(in_A0 + 0xc) == 0x44)) || (*(short *)(in_A0 + 0xc) == 0x46)) &&
     ((*(byte *)(in_A0 + 0x5a) & 0x10) == 0)) {
    if (_DAT_fffff606 < 0x4f) {
      uVar3 = *(short *)(in_A0 + 2) + 0x70;
      uVar4 = *(short *)(in_A0 + 0x44) + 0x7a;
      if ((*(byte *)(in_A0 + 0x1e) & 4) != 0) {
        uVar3 = uVar3 - _DAT_fffff710;
        uVar4 = uVar4 - _DAT_fffff718;
      }
      if (((0x5f < uVar3) && (uVar3 < 0x1c0)) && ((0x5f < uVar4 && (uVar4 < 0x170)))) {
        iVar2 = (int)(short)(_DAT_fffff606 << 3);
        sVar1 = _DAT_fffff606 + 0xc01;
        uVar5 = 0x5f6;
        if ((*(byte *)(in_A0 + 10) & 0x80) != 0) {
          uVar5 = 0x85f6;
        }
        _DAT_fffff606 = _DAT_fffff606 + 1;
        *(ushort *)(iVar2 + -0xe00) = uVar4;
        *(short *)(iVar2 + -0xdfe) = sVar1;
        *(undefined2 *)(iVar2 + -0xdfc) = uVar5;
        *(ushort *)(iVar2 + -0xdfa) = uVar3;
      }
    }
    return;
  }
  return;
}

/* 0x030B6 rotina_030B6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_030B6(void)

{
  short sVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  ushort uVar5;
  ushort in_D1w;
  ushort uVar6;
  ushort uVar7;
  int in_A0;
  
  if (((*(byte *)(in_A0 + 0x58) & 8) != 0) && (_DAT_fffff606 != 0x50)) {
    iVar4 = (int)(short)(_DAT_fffff606 << 3);
    uVar2 = *(byte *)(in_A0 + 0x62) & 0xfe;
    if (in_D1w <= uVar2) {
      return;
    }
    uVar7 = *(ushort *)(&UNK_00003082 + (short)uVar2);
    if ((*(byte *)(in_A0 + 10) & 0x80) != 0) {
      uVar7 = uVar7 | 0x8000;
    }
    if ((*(byte *)(in_A0 + 0x62) < 0x16) && (0xb < *(byte *)(in_A0 + 0x62))) {
      uVar6 = (*(short *)(in_A0 + 0x44) + 0x74) - _DAT_fffff718;
      uVar5 = (*(short *)(in_A0 + 0x40) + 0x80) - _DAT_fffff710;
    }
    else {
      uVar5 = ((*(short *)(in_A0 + 100) - (*(ushort *)(&UNK_0000309c + (short)uVar2) & 0xff)) + 0x80
              ) - _DAT_fffff710;
      uVar6 = (*(short *)(in_A0 + 0x66) + 0x80) - _DAT_fffff718;
    }
    if ((((0x5f < uVar5) && (uVar5 < 0x1c0)) && (0x5f < uVar6)) && (uVar6 < 0x170)) {
      _DAT_fffff606 = _DAT_fffff606 + 1;
      sVar1 = _DAT_fffff606 + (*(ushort *)(&UNK_0000309c + (short)uVar2) & 0xff00);
      *(ushort *)(iVar4 + -0xe00) = uVar6;
      *(short *)(iVar4 + -0xdfe) = sVar1;
      *(ushort *)(iVar4 + -0xdfc) = uVar7;
      *(ushort *)(iVar4 + -0xdfa) = uVar5;
    }
  }
  *(char *)(in_A0 + 0x62) = *(char *)(in_A0 + 0x62) + -1;
  bVar3 = *(byte *)(in_A0 + 99) - 1;
  *(byte *)(in_A0 + 99) = bVar3;
  if (-1 < (short)((ushort)bVar3 << 8)) {
    return;
  }
  *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xf7;
  return;
}
