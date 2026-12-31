/* Dialogo e escolha do Mr. X
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x11B12 musica_fase_toca */
void musica_fase_toca(void)

{
  _DAT_fffffb3e = 3;
  if (DAT_fffffa43 == '\0') {
    if ((DAT_fffffa05 & 0x40) == 0) {
      som_fila = *(undefined1 *)(_fase + 0x11b44);
      return;
    }
    if (_fase == 7) {
      som_fila = 0x90;
      _DAT_fffffb3e = 3;
      return;
    }
  }
  som_fila = 0x87;
  return;
}

/* 0x11B4C mrx_dialogo_executa */
void mrx_dialogo_executa(void)

{
  if (DAT_ffffde00 == '\0') {
    return;
  }
  if (*(char *)(_DAT_ffffde04 + 0x120aa) != '\0') {
    if (*(char *)(_DAT_ffffde04 + 0x120aa) != '\x02') {
      DAT_ffffb859 = DAT_ffffb859 | 0x10;
      DAT_ffffb8d9 = DAT_ffffb8d9 | 0x10;
      goto sub_11b8a;
    }
    _DAT_ffffb854 = 0;
    _DAT_ffffb8d4 = 0;
  }
  DAT_ffffb859 = DAT_ffffb859 & 0xef;
  DAT_ffffb8d9 = DAT_ffffb8d9 & 0xef;
sub_11b8a:
                    /* WARNING: Could not recover jumptable at 0x00011b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(_DAT_ffffde04 * 2) + 0x11b94) + 0x11b94))();
  return;
}

/* 0x11B8A  */
void sub_11b8a(void)

{
  short in_D0w;
  
                    /* WARNING: Could not recover jumptable at 0x00011b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(in_D0w * 2) + 0x11b94) + 0x11b94))();
  return;
}

/* 0x11C18  */
/* WARNING: Removing unreachable block (ram,0x00011c28) */
void sub_11c18(void)

{
  _DAT_ffffde0c = 0x1d;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  return;
}

/* 0x11C22  */
void sub_11c22(void)

{
  _DAT_ffffde0c = _DAT_ffffde0c + -1;
  if (_DAT_ffffde0c == 0) {
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
  }
  return;
}

/* 0x11C2E  */
void sub_11c2e(void)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  
  DAT_fffffa78 = 1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    DAT_fffffa7a = 1;
  }
  DAT_ffffb84b = DAT_ffffb84b & 0xbf;
  DAT_ffffb8cb = DAT_ffffb8cb & 0xbf;
  mapa_enigma_carrega();
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  if ((DAT_ffffff44 & 0x80) == 0) {
    psVar3 = (short *)(sRam000086a6 + 0x8672);
    for (piVar4 = (int *)&plc_fila; *piVar4 != 0; piVar4 = (int *)((int)piVar4 + 6)) {
    }
    sVar1 = *psVar3;
    if (-1 < sVar1) {
      do {
        piVar2 = (int *)(psVar3 + 1);
        psVar3 = psVar3 + 3;
        piVar5 = piVar4 + 1;
        *piVar4 = *piVar2;
        piVar4 = (int *)((int)piVar4 + 6);
        *(short *)piVar5 = *psVar3;
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
    }
    return;
  }
  return;
}

/* 0x11C42  */
void sub_11c42(void)

{
  short sVar1;
  int *piVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  
  DAT_ffffb84b = DAT_ffffb84b & 0xbf;
  DAT_ffffb8cb = DAT_ffffb8cb & 0xbf;
  mapa_enigma_carrega();
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  if ((DAT_ffffff44 & 0x80) == 0) {
    psVar3 = (short *)(sRam000086a6 + 0x8672);
    for (piVar4 = (int *)&plc_fila; *piVar4 != 0; piVar4 = (int *)((int)piVar4 + 6)) {
    }
    sVar1 = *psVar3;
    if (-1 < sVar1) {
      do {
        piVar2 = (int *)(psVar3 + 1);
        psVar3 = psVar3 + 3;
        piVar5 = piVar4 + 1;
        *piVar4 = *piVar2;
        piVar4 = (int *)((int)piVar4 + 6);
        *(short *)piVar5 = *psVar3;
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
    }
    return;
  }
  return;
}

/* 0x11C74  */
void sub_11c74(void)

{
  byte bVar1;
  
  bVar1 = DAT_fffffa78 & 2;
  DAT_fffffa78 = DAT_fffffa78 & 0xfd;
  if (bVar1 == 0) {
    return;
  }
  if (_plc_fila == 0) {
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
  }
  return;
}

/* 0x11C7E  */
void sub_11c7e(void)

{
  if (_plc_fila == 0) {
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
  }
  return;
}

/* 0x11C8A  */
void sub_11c8a(void)

{
  short sVar1;
  short sVar2;
  
  sVar1 = _DAT_ffffde06;
  _DAT_ffffde06 = _DAT_ffffde06 + 1;
  if (_DAT_ffffde06 < 6) {
    sVar2 = sVar1 + 5;
    if ((DAT_ffffff44 & 0x80) != 0) {
      sVar2 = sVar1 + 9;
    }
    _DAT_00c00004 = sVar2 + -0x6e00;
    _DAT_ffffde02 = 1;
    return;
  }
  if (DAT_ffffff36 != '\0') {
    _DAT_ffffde04 = 0x12;
  }
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  return;
}

/* 0x11CCA  */
void sub_11cca(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_ffffde10 = 0;
  if (jogadores_ativos == '\x03') {
    _DAT_ffffde04 = 0x18;
  }
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x11CFE  */
void sub_11cfe(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  
  if ((DAT_ffffff44 & 0x80) == 0) {
    DAT_ffffde0a = DAT_ffffde0a + -1;
    uVar2 = _DAT_ffffde08;
    if (DAT_ffffde0a == '\0') {
      DAT_ffffde0a = DAT_ffffde0b;
      if (0x31 < _DAT_ffffde08) goto LAB_00011de6;
      iVar4 = 0xff9000;
      if (0x18 < _DAT_ffffde08) {
        if (_DAT_ffffde08 == 0x19) {
          _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
        }
        iVar4 = 0xff9064;
        uVar2 = _DAT_ffffde08 - 0x19;
      }
      _DAT_ffffde20 = _DAT_ffffde20 + 2;
      _DAT_ffffde28 = *(undefined2 *)(iVar4 + (short)(uVar2 * 2));
      _DAT_ffffde2a = *(short *)(iVar4 + 0x32 + (int)(short)(uVar2 * 2));
      _DAT_ffffde02 = 2;
      uVar2 = _DAT_ffffde08 + 1;
      if (_DAT_ffffde2a != -0x7929) goto som_toca;
    }
    _DAT_ffffde08 = uVar2;
    return;
  }
  DAT_ffffde0a = DAT_ffffde0a + -1;
  uVar2 = _DAT_ffffde08;
  if (DAT_ffffde0a == '\0') {
    DAT_ffffde0a = DAT_ffffde0b;
    uVar2 = 0x19;
    sVar3 = 0;
    if (99 < _DAT_ffffde08) {
LAB_00011de6:
      DAT_ffffde0a = DAT_ffffde0b;
      _DAT_ffffde04 = _DAT_ffffde04 + 1;
      return;
    }
    for (; uVar2 <= _DAT_ffffde08; uVar2 = uVar2 + 0x19) {
      if (_DAT_ffffde08 == uVar2) {
        _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
        uVar2 = uVar2 + 0x19;
        sVar3 = sVar3 + 1;
        break;
      }
      sVar3 = sVar3 + 1;
    }
    _DAT_ffffde20 = _DAT_ffffde20 + 2;
    sVar1 = ((_DAT_ffffde08 + 0x19) - uVar2) * 2;
    _DAT_ffffde28 = *(undefined2 *)((short)(sVar3 * 100) + 0xff9000 + (int)sVar1);
    _DAT_ffffde2a = *(short *)((short)(sVar3 * 100) + 0xff9032 + (int)sVar1);
    _DAT_ffffde02 = 2;
    uVar2 = _DAT_ffffde08 + 1;
    if (_DAT_ffffde2a != -0x7929) {
som_toca:
      _DAT_ffffde08 = _DAT_ffffde08 + 1;
      DAT_ffffde0a = DAT_ffffde0b;
      _DAT_ffffde02 = 2;
      sVar3 = 2;
      pcVar5 = &som_fila;
      do {
        if (*pcVar5 == -0x5f) {
          _DAT_ffffde02 = 2;
          return;
        }
        sVar3 = sVar3 + -1;
        pcVar5 = pcVar5 + 1;
      } while (sVar3 != -1);
      sVar3 = 2;
      pcVar5 = &som_fila;
      do {
        if (*pcVar5 == '\0') {
          *pcVar5 = -0x5f;
          return;
        }
        pcVar5 = pcVar5 + 1;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
      DAT_ffffde0a = DAT_ffffde0b;
      _DAT_ffffde02 = 2;
      return;
    }
  }
  _DAT_ffffde08 = uVar2;
  return;
}

/* 0x11D2C  */
void sub_11d2c(void)

{
  int iVar1;
  ushort in_D0w;
  ushort in_D1w;
  short unaff_D2w;
  short sVar2;
  int in_A1;
  char *pcVar3;
  
  do {
    if (in_D0w < in_D1w) {
LAB_00011d4c:
      iVar1 = in_A1 + (short)(unaff_D2w * 100);
      _DAT_ffffde20 = _DAT_ffffde20 + 2;
      sVar2 = ((in_D0w + 0x19) - in_D1w) * 2;
      _DAT_ffffde28 = *(undefined2 *)(iVar1 + sVar2);
      _DAT_ffffde2a = *(short *)(iVar1 + 0x32 + (int)sVar2);
      _DAT_ffffde08 = _DAT_ffffde08 + 1;
      _DAT_ffffde02 = 2;
      if (_DAT_ffffde2a == -0x7929) {
        return;
      }
      sVar2 = 2;
      pcVar3 = &som_fila;
      do {
        if (*pcVar3 == -0x5f) {
          _DAT_ffffde02 = 2;
          return;
        }
        sVar2 = sVar2 + -1;
        pcVar3 = pcVar3 + 1;
      } while (sVar2 != -1);
      sVar2 = 2;
      pcVar3 = &som_fila;
      do {
        if (*pcVar3 == '\0') {
          *pcVar3 = -0x5f;
          return;
        }
        pcVar3 = pcVar3 + 1;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
      _DAT_ffffde02 = 2;
      return;
    }
    if (in_D0w == in_D1w) {
      _DAT_ffffde20 = _DAT_ffffde20 + 0xce;
      in_D1w = in_D1w + 0x19;
      unaff_D2w = unaff_D2w + 1;
      goto LAB_00011d4c;
    }
    in_D1w = in_D1w + 0x19;
    unaff_D2w = unaff_D2w + 1;
  } while( true );
}

/* 0x11DEC  */
void sub_11dec(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined1 *puVar5;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar6;
  short *psVar7;
  
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  puVar5 = &jogador1;
  if (jogadores_ativos != '\x01') {
    puVar5 = &jogador2;
  }
  puVar5[0x59] = puVar5[0x59] | 0x10;
  _DAT_ffffde02 = 2;
  _DAT_ffffde20 = 0x5286;
  if (jogadores_ativos != '\x01') {
    _DAT_ffffde20 = 0x52c8;
  }
  uRamffffde22 = 3;
  _DAT_ffffde24 = 0x20002;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar6 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar6 = extraout_A1_00;
  }
  cVar4 = '\x03';
  psVar7 = (short *)&DAT_ffffde28;
  do {
    bVar1 = *pbVar6;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar7 = -0x7929;
          psVar7 = psVar7 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar7 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar6 = pbVar6 + 1;
    psVar7 = psVar7 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x11E1A  */
void sub_11e1a(void)

{
  return;
}

/* 0x11E1C  */
void sub_11e1c(void)

{
  DAT_ffffde0e = 1;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  return;
}

/* 0x11E28  */
void sub_11e28(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa78 = 0x21;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x11E50  */
void sub_11e50(void)

{
  byte bVar1;
  undefined1 *unaff_A6;
  
  bVar1 = DAT_fffffa78 & 2;
  DAT_fffffa78 = DAT_fffffa78 & 0xfd;
  if (bVar1 != 0) {
    sub_07ebe();
    *unaff_A6 = 0x1a;
    DAT_ffffff34 = 1;
    DAT_ffffff36 = 1;
  }
  return;
}

/* 0x11E72  */
void sub_11e72(void)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = DAT_ffffb8cb;
  bVar1 = DAT_ffffb84b;
  if (DAT_ffffff22 == '\0') {
    if (DAT_ffffff25 == '\0') {
      return;
    }
    DAT_fffffa43 = 0;
    DAT_ffffb84b = DAT_ffffb84b & 0xbf;
  }
  else {
    DAT_ffffb8cb = DAT_ffffb8cb & 0xbf;
    bVar1 = bVar2;
  }
  if ((bVar1 & 0x40) != 0) {
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
  }
  DAT_fffffa56 = 1;
  return;
}

/* 0x11EA4  */
void sub_11ea4(void)

{
  return;
}

/* 0x11EA6  */
void sub_11ea6(void)

{
  return;
}

/* 0x11EA8  */
void sub_11ea8(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa78 = 0x31;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x11ED0  */
void sub_11ed0(void)

{
  short sVar1;
  undefined1 *puVar2;
  
  sVar1 = _DAT_ffffde06;
  _DAT_ffffde06 = _DAT_ffffde06 - 1;
  if (_DAT_ffffde06 < 6) {
    _DAT_00c00004 = sVar1 + -0x6dfd;
    _DAT_ffffde02 = 1;
    return;
  }
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  puVar2 = &jogador1;
  if (jogadores_ativos != '\x01') {
    puVar2 = &jogador2;
  }
  puVar2[0x59] = puVar2[0x59] & 0xef;
  return;
}

/* 0x11F10  */
void sub_11f10(void)

{
  _DAT_ffffde04 = 0x41;
  DAT_fffffa79 = 0;
  return;
}

/* 0x11F1A  */
void sub_11f1a(void)

{
  return;
}

/* 0x11F1C  */
void sub_11f1c(void)

{
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  DAT_ffffb859 = DAT_ffffb859 | 0x10;
  DAT_ffffb8d9 = DAT_ffffb8d9 | 0x10;
  jogadores_ativos = jogadores_ativos & 1;
  sub_121b0();
  jogadores_ativos = jogadores_ativos | 2;
  return;
}

/* 0x11F4E  */
void sub_11f4e(void)

{
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  jogadores_ativos = jogadores_ativos & 2;
  sub_121b0();
  jogadores_ativos = jogadores_ativos | 1;
  return;
}

/* 0x11F74  */
void sub_11f74(void)

{
  if ((DAT_ffffb859 & 8) != (DAT_ffffb8d9 & 8)) {
    _DAT_ffffde04 = _DAT_ffffde04 + 1;
    DAT_fffffa78 = 0x11;
    return;
  }
  if ((DAT_ffffb859 & 8) == 0) {
    _DAT_ffffde04 = 0xb;
    return;
  }
  _DAT_ffffde04 = 0x12;
  return;
}

/* 0x11FA8  */
void sub_11fa8(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa78 = 0x51;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  DAT_fffffa43 = 1;
  musica_fase_toca();
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x11FDA  */
void sub_11fda(void)

{
  short sVar1;
  
  sVar1 = _DAT_ffffde06;
  _DAT_ffffde06 = _DAT_ffffde06 - 1;
  if (_DAT_ffffde06 < 6) {
    _DAT_00c00004 = sVar1 + -0x6dfd;
    _DAT_ffffde02 = 1;
    return;
  }
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  DAT_ffffb859 = DAT_ffffb859 & 0xef;
  DAT_ffffb8d9 = DAT_ffffb8d9 & 0xef;
  return;
}

/* 0x12010  */
void sub_12010(void)

{
  DAT_ffffde0e = DAT_ffffde0e | 2;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  DAT_ffffb84b = DAT_ffffb84b & 0xbf;
  DAT_ffffb8cb = DAT_ffffb8cb & 0xbf;
  return;
}

/* 0x12028  */
void sub_12028(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa78 = 0x41;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x12050  */
void sub_12050(void)

{
  undefined1 *puVar1;
  
  puVar1 = &jogador1;
  if (jogadores_ativos != '\x01') {
    puVar1 = &jogador2;
  }
  puVar1[0x59] = puVar1[0x59] & 0xd7;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  return;
}

/* 0x1206C  */
void sub_1206c(void)

{
  _DAT_ffffde04 = 0xb;
  return;
}

/* 0x12074  */
void sub_12074(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa78 = 0x61;
  DAT_ffffde10 = 1;
  _DAT_ffffde04 = _DAT_ffffde04 + 1;
  _DAT_ffffde08 = 0;
  _DAT_ffffde0a = 0x202;
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x120A2  */
void sub_120a2(void)

{
  _DAT_ffffde04 = 0x12;
  return;
}

/* 0x120EC mrx_dialogo_escolha */
void mrx_dialogo_escolha(void)

{
  byte bVar1;
  byte bVar4;
  undefined2 uVar2;
  short sVar3;
  short sVar5;
  char cVar6;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar7;
  undefined2 *puVar8;
  short *psVar9;
  
  if ((in_A0[0x59] & 0x10) == 0) {
    return;
  }
  bVar4 = in_A0[0x54];
  *(undefined2 *)(in_A0 + 0x54) = 0;
  if (((*(byte *)(_DAT_ffffde04 + 0x120aa) & 0x80) == 0) || ((in_A0[0x59] & 0x20) != 0)) {
    return;
  }
  bVar1 = in_A0[0x59];
  if ((bVar4 & 1) == 0) {
    if ((bVar4 & 2) == 0) goto LAB_0001214a;
    in_A0[0x59] = in_A0[0x59] | 8;
  }
  else {
    in_A0[0x59] = in_A0[0x59] & 0xf7;
  }
  if ((in_A0[0x59] & 8) != (bVar1 & 8)) {
    bVar4 = som_toca();
    in_A0 = extraout_A0;
  }
LAB_0001214a:
  sVar5 = _DAT_ffffde04;
  if ((bVar4 & 0x70) != 0) {
    som_toca();
    extraout_A0_00[0x59] = extraout_A0_00[0x59] | 0x20;
    in_A0 = extraout_A0_00;
    sVar5 = _DAT_ffffde04 + 1;
    if ((jogadores_ativos != '\x03') && ((extraout_A0_00[0x59] & 8) != 0)) {
      sVar5 = _DAT_ffffde04 + 8;
    }
  }
  _DAT_ffffde04 = sVar5;
  if (in_A0 == &jogador1) {
    puVar8 = (undefined2 *)0xffffde60;
    uVar2 = 0x5282;
  }
  else {
    puVar8 = (undefined2 *)0xffffdea0;
    uVar2 = 0x52c4;
  }
  *puVar8 = uVar2;
  puVar8[1] = 3;
  *(undefined4 *)(puVar8 + 2) = 2;
  sVar5 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar5 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar7 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar7 = extraout_A1_00;
  }
  cVar6 = '\x01';
  psVar9 = puVar8 + 4;
  do {
    bVar4 = *pbVar7;
    if (bVar4 == 0) {
      sVar3 = -0x7929;
    }
    else if (bVar4 == 0xfb) {
      sVar3 = -0x7819;
    }
    else {
      if (bVar4 == 0xfe) {
        while (cVar6 = cVar6 + -1, -1 < cVar6) {
          *psVar9 = -0x7929;
          psVar9 = psVar9 + 1;
        }
        return;
      }
      if (bVar4 == 0xfc) {
        sVar3 = -0x7813;
      }
      else if (bVar4 == 0xfd) {
        sVar3 = -0x7812;
      }
      else {
        sVar3 = sVar5 + (ushort)bVar4;
      }
    }
    *psVar9 = sVar3;
    cVar6 = cVar6 + -1;
    pbVar7 = pbVar7 + 1;
    psVar9 = psVar9 + 1;
  } while (cVar6 != '\0');
  return;
}

/* 0x12134  */
void sub_12134(void)

{
  byte bVar1;
  uint in_D0;
  undefined2 uVar2;
  short sVar3;
  byte in_D1b;
  short sVar4;
  char cVar5;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar6;
  undefined2 *puVar7;
  short *psVar8;
  
  if ((in_A0[0x59] & 8) != (in_D1b & 8)) {
    in_D0 = som_toca();
    in_A0 = extraout_A0;
  }
  sVar4 = _DAT_ffffde04;
  if ((in_D0 & 0x70) != 0) {
    som_toca();
    extraout_A0_00[0x59] = extraout_A0_00[0x59] | 0x20;
    in_A0 = extraout_A0_00;
    sVar4 = _DAT_ffffde04 + 1;
    if ((jogadores_ativos != '\x03') && ((extraout_A0_00[0x59] & 8) != 0)) {
      sVar4 = _DAT_ffffde04 + 8;
    }
  }
  _DAT_ffffde04 = sVar4;
  if (in_A0 == &jogador1) {
    puVar7 = (undefined2 *)0xffffde60;
    uVar2 = 0x5282;
  }
  else {
    puVar7 = (undefined2 *)0xffffdea0;
    uVar2 = 0x52c4;
  }
  *puVar7 = uVar2;
  puVar7[1] = 3;
  *(undefined4 *)(puVar7 + 2) = 2;
  sVar4 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar4 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar6 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar6 = extraout_A1_00;
  }
  cVar5 = '\x01';
  psVar8 = puVar7 + 4;
  do {
    bVar1 = *pbVar6;
    if (bVar1 == 0) {
      sVar3 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar3 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar5 = cVar5 + -1, -1 < cVar5) {
          *psVar8 = -0x7929;
          psVar8 = psVar8 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar3 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar3 = -0x7812;
      }
      else {
        sVar3 = sVar4 + (ushort)bVar1;
      }
    }
    *psVar8 = sVar3;
    cVar5 = cVar5 + -1;
    pbVar6 = pbVar6 + 1;
    psVar8 = psVar8 + 1;
  } while (cVar5 != '\0');
  return;
}

/* 0x1218E  */
void sub_1218e(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  uRamffffdea0 = 0x52c4;
  uRamffffdea2 = 3;
  uRamffffdea4 = 2;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x01';
  psVar6 = (short *)0xffffdea8;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x121A0  */
void sub_121a0(void)

{
  byte bVar1;
  undefined2 in_D0w;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  undefined2 *unaff_A2;
  short *psVar6;
  
  *unaff_A2 = in_D0w;
  unaff_A2[1] = 3;
  *(undefined4 *)(unaff_A2 + 2) = 2;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x01';
  psVar6 = unaff_A2 + 4;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x121B0  */
void sub_121b0(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  _DAT_ffffde02 = 2;
  _DAT_ffffde20 = 0x5286;
  if (jogadores_ativos != '\x01') {
    _DAT_ffffde20 = 0x52c8;
  }
  uRamffffde22 = 3;
  _DAT_ffffde24 = 0x20002;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x03';
  psVar6 = (short *)&DAT_ffffde28;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x121DA  */
void sub_121da(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar5;
  short *psVar6;
  
  _DAT_ffffde20 = 0x520e0003;
  _DAT_ffffde24 = 1;
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar5 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar5 = extraout_A1_00;
  }
  cVar4 = '\x19';
  psVar6 = (short *)0xff9000;
  do {
    bVar1 = *pbVar5;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (cVar4 = cVar4 + -1, -1 < cVar4) {
          *psVar6 = -0x7929;
          psVar6 = psVar6 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *psVar6 = sVar2;
    cVar4 = cVar4 + -1;
    pbVar5 = pbVar5 + 1;
    psVar6 = psVar6 + 1;
  } while (cVar4 != '\0');
  return;
}

/* 0x121F2  */
void sub_121f2(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  char unaff_D6b;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar4;
  short *unaff_A2;
  
  sVar3 = -0x7b40;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sVar3 = -0x7840;
  }
  sub_1221e();
  sub_1221e();
  sub_1221e();
  pbVar4 = extraout_A1;
  if ((DAT_ffffff44 & 0x80) != 0) {
    sub_1221e();
    sub_1221e();
    sub_1221e();
    sub_1221e();
    pbVar4 = extraout_A1_00;
  }
  do {
    bVar1 = *pbVar4;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (unaff_D6b = unaff_D6b + -1, -1 < unaff_D6b) {
          *unaff_A2 = -0x7929;
          unaff_A2 = unaff_A2 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = sVar3 + (ushort)bVar1;
      }
    }
    *unaff_A2 = sVar2;
    unaff_D6b = unaff_D6b + -1;
    pbVar4 = pbVar4 + 1;
    unaff_A2 = unaff_A2 + 1;
  } while (unaff_D6b != '\0');
  return;
}

/* 0x1221E  */
void sub_1221e(void)

{
  byte bVar1;
  short sVar2;
  short unaff_D2w;
  short unaff_D3w;
  char unaff_D6b;
  byte *in_A1;
  short *unaff_A2;
  
  do {
    bVar1 = *in_A1;
    if (bVar1 == 0) {
      sVar2 = -0x7929;
    }
    else if (bVar1 == 0xfb) {
      sVar2 = -0x7819;
    }
    else {
      if (bVar1 == 0xfe) {
        while (unaff_D6b = unaff_D6b + -1, -1 < unaff_D6b) {
          *unaff_A2 = unaff_D2w;
          unaff_A2 = unaff_A2 + 1;
        }
        return;
      }
      if (bVar1 == 0xfc) {
        sVar2 = -0x7813;
      }
      else if (bVar1 == 0xfd) {
        sVar2 = -0x7812;
      }
      else {
        sVar2 = unaff_D3w + (ushort)bVar1;
      }
    }
    *unaff_A2 = sVar2;
    unaff_D6b = unaff_D6b + -1;
    in_A1 = in_A1 + 1;
    unaff_A2 = unaff_A2 + 1;
  } while (unaff_D6b != '\0');
  return;
}

/* 0x1225C  */
void sub_1225c(void)

{
  byte bVar1;
  short in_D0w;
  short unaff_D2w;
  short unaff_D3w;
  char unaff_D7b;
  byte *pbVar2;
  byte *in_A1;
  short *unaff_A2;
  short *psVar3;
  
  while( true ) {
    while( true ) {
      while( true ) {
        psVar3 = unaff_A2 + 1;
        *unaff_A2 = in_D0w;
        unaff_D7b = unaff_D7b + -1;
        if (unaff_D7b == '\0') {
          return;
        }
        pbVar2 = in_A1 + 1;
        bVar1 = *in_A1;
        in_A1 = pbVar2;
        unaff_A2 = psVar3;
        if (bVar1 != 0) break;
        in_D0w = -0x7929;
      }
      if (bVar1 != 0xfb) break;
      in_D0w = -0x7819;
    }
    if (bVar1 == 0xfe) break;
    if (bVar1 == 0xfc) {
      in_D0w = -0x7813;
    }
    else if (bVar1 == 0xfd) {
      in_D0w = -0x7812;
    }
    else {
      in_D0w = unaff_D3w + (ushort)bVar1;
    }
  }
  while (unaff_D7b = unaff_D7b + -1, -1 < unaff_D7b) {
    *psVar3 = unaff_D2w;
    psVar3 = psVar3 + 1;
  }
  return;
}

/* 0x12264  */
void sub_12264(void)

{
  undefined2 unaff_D2w;
  char unaff_D7b;
  undefined2 *unaff_A2;
  
  while (unaff_D7b = unaff_D7b + -1, -1 < unaff_D7b) {
    *unaff_A2 = unaff_D2w;
    unaff_A2 = unaff_A2 + 1;
  }
  return;
}

/* 0x12576  */
undefined4 sub_12576(void)

{
  byte bVar1;
  short sVar2;
  undefined4 uVar3;
  int extraout_A1;
  
  bVar1 = DAT_ffffde0e & 1;
  DAT_ffffde0e = DAT_ffffde0e & 0xfe;
  if (bVar1 != 0) {
    sub_0808c();
  }
  bVar1 = DAT_ffffde0e & 2;
  DAT_ffffde0e = DAT_ffffde0e & 0xfd;
  if (bVar1 != 0) {
    sub_0808c();
    sub_0808c();
  }
  sVar2 = _DAT_ffffde02;
  if (_DAT_ffffde02 != 0) {
    _DAT_ffffde02 = 0;
    (*(code *)(*(short *)((short)(sVar2 * 2) + 0x125f4) + 0x125f6))();
  }
  sub_125e6();
  uVar3 = 0;
  if (iRamffffdea0 != 0) {
    uVar3 = mapa_escreve_cru();
    *(undefined4 *)(extraout_A1 + -0xe) = 0;
  }
  return uVar3;
}

/* 0x125E6  */
undefined4 sub_125e6(void)

{
  undefined4 uVar1;
  int *in_A1;
  int extraout_A1;
  
  uVar1 = 0;
  if (*in_A1 != 0) {
    uVar1 = mapa_escreve_cru();
    *(undefined4 *)(extraout_A1 + -0xe) = 0;
  }
  return uVar1;
}
