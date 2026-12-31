/* Menu, opcoes, codigo secreto e selecao de personagem
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x00FE8 menu_monta */
void menu_monta(void)

{
  short sVar1;
  
  DAT_fffffa7b = 0;
  _modo_vblank = 1;
  _camera_A = 3;
  arte_carrega();
  _DAT_fffffb0e = 0;
  sub_103d0();
  sVar1 = 2;
  do {
    sub_1290a();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _passos_fade = 0x40;
  paleta_carrega_alvo();
  if (DAT_fffffc0a != '\0') {
    DAT_fffffa09 = 1;
    return;
  }
  DAT_fffffa09 = 3;
  return;
}

/* 0x01050  */
void sub_01050(void)

{
  DAT_fffffa09 = 3;
  return;
}

/* 0x01058  */
void sub_01058(void)

{
  DAT_fffffa09 = 1;
  return;
}

/* 0x0108E menu_executa */
void menu_executa(void)

{
  if (((0xf < _DAT_fffffb0e) && (_DAT_fffffb0e < 0x28)) && ((controle1_aperta & 0x80) != 0)) {
    som_toca();
    _DAT_fffffb0e = 0x28;
  }
                    /* WARNING: Could not recover jumptable at 0x000010c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)_DAT_fffffb0e + 0x10c4) + 0x10c4))();
  return;
}

/* 0x010F2  */
void sub_010f2(void)

{
  undefined1 in_ZF;
  
  sub_01564();
  fade_para_alvo();
  if ((bool)in_ZF) {
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
  }
  return;
}

/* 0x010F6  */
void sub_010f6(void)

{
  undefined1 in_ZF;
  
  fade_para_alvo();
  if ((bool)in_ZF) {
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
  }
  return;
}

/* 0x01104  */
void sub_01104(void)

{
  if ((controle1_aperta & 0xf0) == 0) {
    sub_01546();
                    /* WARNING: Could not recover jumptable at 0x00001574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(*(short *)(_DAT_ffffb830 + 0x1578) + 0x1578))();
    return;
  }
  som_toca();
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  return;
}

/* 0x01124  */
void sub_01124(void)

{
  paleta_carrega_alvo();
  _passos_fade = 0x40;
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  return;
}

/* 0x01130  */
void sub_01130(void)

{
  _passos_fade = 0x40;
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  return;
}

/* 0x0113C  */
void sub_0113c(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
  }
  return;
}

/* 0x0114A  */
void sub_0114a(void)

{
  if (_DAT_ffffb840 < 2) {
    jogadores_ativos = *(undefined1 *)((short)_DAT_ffffb840 + 0x117a);
    _modo = 0x20;
    return;
  }
  if (controle2_segura == 'x') {
    DAT_fffffa7b = 1;
  }
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  return;
}

/* 0x0117C  */
void sub_0117c(void)

{
  sub_07f00();
  _tab_sprites = 0;
  mapa_bytes_carrega();
  mapa_bytes_carrega();
  sub_011d4();
  sub_012e4();
  sub_01370();
  if (DAT_fffffa7b != '\0') {
    sub_013e6();
    sub_0145a();
    mapa_bytes_carrega();
  }
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  return;
}

/* 0x011C8  */
void sub_011c8(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  pbVar5 = (byte *)((short)(_DAT_ffffffc4 * 0xc) + 0x1c684);
  iVar3 = 0x43a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 10;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x011D4  */
void sub_011d4(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc4 * 0xc) + 0x1c684);
  iVar3 = 0x43a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 10;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x011D6  */
void sub_011d6(void)

{
  short sVar1;
  ushort unaff_D4w;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc4 * 0xc) + 0x1c684);
  iVar3 = 0x43a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 10;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = unaff_D4w | *pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x011F2  */
void sub_011f2(void)

{
  short sVar1;
  ushort unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  int unaff_D7;
  byte *unaff_A6;
  byte *pbVar2;
  
  do {
    _DAT_00c00004 = unaff_D7;
    sVar1 = unaff_D6w;
    pbVar2 = unaff_A6;
    do {
      unaff_A6 = pbVar2 + 1;
      _DAT_00c00000 = unaff_D4w | *pbVar2;
      sVar1 = sVar1 + -1;
      pbVar2 = unaff_A6;
    } while (sVar1 != -1);
    unaff_D7 = unaff_D7 + 0x800000;
    unaff_D5w = unaff_D5w + -1;
  } while (unaff_D5w != -1);
  return;
}

/* 0x01218  */
void sub_01218(void)

{
  short sVar1;
  byte extraout_D1b;
  short sVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  bool bVar8;
  
  bVar8 = _DAT_ffffffc4 == 0;
  sub_014f2();
  if (bVar8) {
    if ((controle1_aperta & 0xc) == 0) {
      if ((controle1_aperta & 0xf0) == 0) {
        return;
      }
      sVar1 = 2;
      pcVar7 = &som_fila;
      do {
        if (*(char *)((short)_DAT_ffffffc4 + 0x128a) == *pcVar7) {
          return;
        }
        sVar1 = sVar1 + -1;
        pcVar7 = pcVar7 + 1;
      } while (sVar1 != -1);
      sVar1 = 2;
      pcVar7 = &som_fila;
      do {
        if (*pcVar7 == '\0') {
          *pcVar7 = *(char *)((short)_DAT_ffffffc4 + 0x128a);
          return;
        }
        pcVar7 = pcVar7 + 1;
        sVar1 = sVar1 + -1;
      } while (sVar1 != -1);
      return;
    }
    sVar1 = som_toca();
    if ((extraout_D1b & 8) == 0) {
      _DAT_ffffffc4 = sVar1 - 1;
      if ((short)_DAT_ffffffc4 < 0) {
        _DAT_ffffffc4 = 0x48;
      }
    }
    else {
      _DAT_ffffffc4 = sVar1 + 1;
      if (0x48 < _DAT_ffffffc4) {
        _DAT_ffffffc4 = 0;
      }
    }
    uVar3 = 0;
  }
  else {
    som_toca();
    mapa_bytes_carrega();
    uVar3 = 0x2000;
  }
  pbVar6 = (byte *)((short)(_DAT_ffffffc4 * 0xc) + 0x1c684);
  iVar4 = 0x43a40003;
  sVar1 = 0;
  do {
    _DAT_00c00004 = iVar4;
    sVar2 = 10;
    pbVar5 = pbVar6;
    do {
      pbVar6 = pbVar5 + 1;
      _DAT_00c00000 = uVar3 | *pbVar5;
      sVar2 = sVar2 + -1;
      pbVar5 = pbVar6;
    } while (sVar2 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01252  */
void sub_01252(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_ffffffc4 = in_D0w;
  pbVar5 = (byte *)((short)(in_D0w * 0xc) + 0x1c684);
  iVar3 = 0x43a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 10;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x012D4  */
void sub_012d4(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  pbVar5 = (byte *)((short)(_DAT_ffffffc6 * 7) + 0x12fe);
  iVar3 = 0x44a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 6;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x012E0  */
void sub_012e0(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc6 * 7) + 0x12fe);
  iVar3 = 0x44a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 6;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x012E4  */
void sub_012e4(void)

{
  short sVar1;
  ushort unaff_D4w;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc6 * 7) + 0x12fe);
  iVar3 = 0x44a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 6;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = unaff_D4w | *pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0131A  */
void sub_0131a(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  bVar7 = _DAT_ffffffc6 == 0;
  sVar1 = sub_014f2();
  if (bVar7) {
    if ((controle1_aperta & 0xc) == 0) {
      return;
    }
    if ((controle1_aperta & 8) == 0) {
      _DAT_ffffffc6 = sVar1 - 1;
      if ((short)_DAT_ffffffc6 < 0) {
        _DAT_ffffffc6 = 3;
      }
    }
    else {
      _DAT_ffffffc6 = sVar1 + 1;
      if (3 < _DAT_ffffffc6) {
        _DAT_ffffffc6 = 0;
      }
    }
    uVar3 = 0;
  }
  else {
    mapa_bytes_carrega();
    uVar3 = 0x2000;
  }
  pbVar6 = (byte *)((short)(_DAT_ffffffc6 * 7) + 0x12fe);
  iVar4 = 0x44a40003;
  sVar1 = 0;
  do {
    _DAT_00c00004 = iVar4;
    sVar2 = 6;
    pbVar5 = pbVar6;
    do {
      pbVar6 = pbVar5 + 1;
      _DAT_00c00000 = uVar3 | *pbVar5;
      sVar2 = sVar2 + -1;
      pbVar5 = pbVar6;
    } while (sVar2 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01348  */
void sub_01348(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_ffffffc6 = in_D0w;
  pbVar5 = (byte *)((short)(in_D0w * 7) + 0x12fe);
  iVar3 = 0x44a40003;
  sVar2 = 0;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 6;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x01360  */
void sub_01360(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  pbVar5 = (byte *)((short)(_DAT_ffffffc8 * 0x50) + 0x1c9fc);
  iVar3 = 0x45a40003;
  sVar2 = 4;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 0xf;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0136C  */
void sub_0136c(void)

{
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc8 * 0x50) + 0x1c9fc);
  iVar3 = 0x45a40003;
  sVar2 = 4;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 0xf;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x01370  */
void sub_01370(void)

{
  short sVar1;
  ushort unaff_D4w;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)((short)(_DAT_ffffffc8 * 0x50) + 0x1c9fc);
  iVar3 = 0x45a40003;
  sVar2 = 4;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 0xf;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = unaff_D4w | *pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x01390  */
void sub_01390(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  bool bVar7;
  
  bVar7 = _DAT_ffffffc8 == 0;
  sVar1 = sub_014f2();
  if (bVar7) {
    if ((controle1_aperta & 0xc) == 0) {
      return;
    }
    if ((controle1_aperta & 8) == 0) {
      _DAT_ffffffc8 = sVar1 - 1;
      if ((short)_DAT_ffffffc8 < 0) {
        _DAT_ffffffc8 = 2;
      }
    }
    else {
      _DAT_ffffffc8 = sVar1 + 1;
      if (2 < _DAT_ffffffc8) {
        _DAT_ffffffc8 = 0;
      }
    }
    uVar3 = 0;
  }
  else {
    mapa_bytes_carrega();
    uVar3 = 0x2000;
  }
  pbVar6 = (byte *)((short)(_DAT_ffffffc8 * 0x50) + 0x1c9fc);
  iVar4 = 0x45a40003;
  sVar1 = 4;
  do {
    _DAT_00c00004 = iVar4;
    sVar2 = 0xf;
    pbVar5 = pbVar6;
    do {
      pbVar6 = pbVar5 + 1;
      _DAT_00c00000 = uVar3 | *pbVar5;
      sVar2 = sVar2 + -1;
      pbVar5 = pbVar6;
    } while (sVar2 != -1);
    iVar4 = iVar4 + 0x800000;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x013BE  */
void sub_013be(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  _DAT_ffffffc8 = in_D0w;
  pbVar5 = (byte *)((short)(in_D0w * 0x50) + 0x1c9fc);
  iVar3 = 0x45a40003;
  sVar2 = 4;
  do {
    _DAT_00c00004 = iVar3;
    sVar1 = 0xf;
    pbVar4 = pbVar5;
    do {
      pbVar5 = pbVar4 + 1;
      _DAT_00c00000 = (ushort)*pbVar4;
      sVar1 = sVar1 + -1;
      pbVar4 = pbVar5;
    } while (sVar1 != -1);
    iVar3 = iVar3 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x013D6  */
void sub_013d6(void)

{
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  _DAT_00c00004 = 0x4aa40003;
  _DAT_00c00000 = _DAT_ffffffca * 2 + 0x1c;
  return;
}

/* 0x013E2  */
void sub_013e2(void)

{
  _DAT_00c00004 = 0x4aa40003;
  _DAT_00c00000 = _DAT_ffffffca * 2 + 0x1c;
  return;
}

/* 0x013E6  */
void sub_013e6(void)

{
  short unaff_D4w;
  
  _DAT_00c00004 = 0x4aa40003;
  _DAT_00c00000 = unaff_D4w + _DAT_ffffffca * 2 + 0x1c;
  return;
}

/* 0x01404  */
void sub_01404(void)

{
  short sVar1;
  bool bVar2;
  
  bVar2 = _DAT_ffffffca == 0;
  sVar1 = sub_014f2();
  if (bVar2) {
    if ((controle1_aperta & 0xc) == 0) {
      return;
    }
    if ((controle1_aperta & 8) == 0) {
      _DAT_ffffffca = sVar1 - 1;
      if ((short)_DAT_ffffffca < 0) {
        _DAT_ffffffca = 3;
      }
    }
    else {
      _DAT_ffffffca = sVar1 + 1;
      if (3 < _DAT_ffffffca) {
        _DAT_ffffffca = 0;
      }
    }
    sVar1 = 0;
  }
  else {
    mapa_bytes_carrega();
    sVar1 = 0x2000;
  }
  _DAT_00c00004 = 0x4aa40003;
  _DAT_00c00000 = sVar1 + _DAT_ffffffca * 2 + 0x1c;
  return;
}

/* 0x01432  */
void sub_01432(void)

{
  short in_D0w;
  
  _DAT_ffffffca = in_D0w;
  _DAT_00c00004 = 0x4aa40003;
  _DAT_00c00000 = in_D0w * 2 + 0x1c;
  return;
}

/* 0x0144A  */
void sub_0144a(void)

{
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  _DAT_00c00004 = 0x4ba40003;
  _DAT_00c00000 = _fase + 0x1c;
  return;
}

/* 0x01456  */
void sub_01456(void)

{
  _DAT_00c00004 = 0x4ba40003;
  _DAT_00c00000 = _fase + 0x1c;
  return;
}

/* 0x0145A  */
void sub_0145a(void)

{
  short unaff_D4w;
  
  _DAT_00c00004 = 0x4ba40003;
  _DAT_00c00000 = unaff_D4w + _fase + 0x1c;
  return;
}

/* 0x01476  */
void sub_01476(void)

{
  short sVar1;
  bool bVar2;
  
  bVar2 = _fase == 0;
  sVar1 = sub_014f2();
  if (bVar2) {
    if ((controle1_aperta & 0xc) == 0) {
      return;
    }
    if ((controle1_aperta & 8) == 0) {
      _fase = sVar1 - 1;
      if ((short)_fase < 0) {
        _fase = 7;
      }
    }
    else {
      _fase = sVar1 + 1;
      if (7 < _fase) {
        _fase = 0;
      }
    }
    sVar1 = 0;
  }
  else {
    mapa_bytes_carrega();
    sVar1 = 0x2000;
  }
  _DAT_00c00004 = 0x4ba40003;
  _DAT_00c00000 = sVar1 + _fase + 0x1c;
  return;
}

/* 0x014A4  */
void sub_014a4(void)

{
  short in_D0w;
  
  _fase = in_D0w;
  _DAT_00c00004 = 0x4ba40003;
  _DAT_00c00000 = in_D0w + 0x1c;
  return;
}

/* 0x014BC  */
void sub_014bc(void)

{
  _DAT_fffffb0e = _DAT_fffffb0e + 2;
  mapa_bytes_carrega();
  return;
}

/* 0x014CA  */
void sub_014ca(void)

{
  undefined1 in_ZF;
  
  sub_014f2();
  if ((bool)in_ZF) {
    if ((controle1_aperta & 0xf0) != 0) {
      _DAT_fffffb0e = _DAT_fffffb0e + 2;
    }
    return;
  }
  mapa_bytes_carrega();
  return;
}

/* 0x014EA  */
void sub_014ea(void)

{
  _modo = 0x10;
  return;
}

/* 0x014F2  */
void sub_014f2(void)

{
  short sVar1;
  char *pcVar2;
  
  if ((controle1_aperta & 3) == 0) {
    return;
  }
  if ((controle1_aperta & 1) == 0) {
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    if ((DAT_fffffa7b == '\0') && ((char)_DAT_fffffb0e == '\x1c')) {
      _DAT_fffffb0e = 0x24;
    }
    if (0x25 < (byte)_DAT_fffffb0e) {
      _DAT_fffffb0e = 0x10;
    }
  }
  else {
    _DAT_fffffb0e = _DAT_fffffb0e + -6;
    if ((DAT_fffffa7b == '\0') && ((char)_DAT_fffffb0e == ' ')) {
      _DAT_fffffb0e = 0x18;
    }
    if ((byte)_DAT_fffffb0e < 0x10) {
      _DAT_fffffb0e = 0x24;
    }
  }
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x47) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x47;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01538  */
void sub_01538(void)

{
  undefined2 unaff_D2w;
  short sVar1;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x47) {
      _DAT_fffffb0e = unaff_D2w;
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      _DAT_fffffb0e = unaff_D2w;
      *pcVar2 = -0x47;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_fffffb0e = unaff_D2w;
  return;
}

/* 0x01546  */
void sub_01546(void)

{
  if (DAT_fffffa09 == '\x01') {
    if (DAT_fffffc0a == '\0') {
      DAT_fffffa09 = 3;
      return;
    }
  }
  else if (DAT_fffffc0a != '\0') {
    DAT_fffffa09 = 1;
    return;
  }
  return;
}

/* 0x01564  */
void sub_01564(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_ffffb830 + 0x1578) + 0x1578))();
  return;
}

/* 0x0157C  */
void sub_0157c(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  
  *(undefined2 *)(in_A0 + 0xc) = 0x1010;
  *(short *)(in_A0 + 0x30) = *(short *)(in_A0 + 0x30) + 2;
  if ((controle1_aperta & 3) != 0) {
    uVar2 = som_toca();
    *(undefined2 *)(extraout_A0 + 0x42) = *(undefined2 *)(extraout_A0 + 0x40);
    in_A0 = extraout_A0;
    if ((uVar2 & 1) == 0) {
      *(short *)(extraout_A0 + 0x40) = *(short *)(extraout_A0 + 0x40) + 1;
      if (2 < *(ushort *)(extraout_A0 + 0x40)) {
        *(undefined2 *)(extraout_A0 + 0x40) = 0;
      }
    }
    else {
      sVar3 = *(short *)(extraout_A0 + 0x40);
      *(short *)(extraout_A0 + 0x40) = sVar3 + -1;
      if (sVar3 == 0) {
        *(undefined2 *)(extraout_A0 + 0x40) = 2;
      }
    }
  }
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(in_A0 + 0xc);
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (1 < *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 0;
    }
  }
  sVar3 = *(short *)(in_A0 + 0x40);
  if ((DAT_fffffa09 == '\x01') && ((char)sVar3 == '\x01')) {
    sVar3 = CONCAT11((char)((ushort)sVar3 >> 8),*(undefined1 *)(*(short *)(in_A0 + 0x42) + 0x1630));
    *(short *)(in_A0 + 0x40) = sVar3;
  }
  _tab_sprites = *(undefined2 *)((short)(sVar3 * 2) + 0x162a);
  _DAT_ffffda02 = *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 10) << 2) + 0x1622);
  _DAT_ffffda06 = 0xf0;
  _DAT_ffffda08 = 0;
  return;
}

/* 0x01586  */
void sub_01586(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  int in_A0;
  int extraout_A0;
  
  if ((controle1_aperta & 3) != 0) {
    uVar2 = som_toca();
    *(undefined2 *)(extraout_A0 + 0x42) = *(undefined2 *)(extraout_A0 + 0x40);
    in_A0 = extraout_A0;
    if ((uVar2 & 1) == 0) {
      *(short *)(extraout_A0 + 0x40) = *(short *)(extraout_A0 + 0x40) + 1;
      if (2 < *(ushort *)(extraout_A0 + 0x40)) {
        *(undefined2 *)(extraout_A0 + 0x40) = 0;
      }
    }
    else {
      sVar3 = *(short *)(extraout_A0 + 0x40);
      *(short *)(extraout_A0 + 0x40) = sVar3 + -1;
      if (sVar3 == 0) {
        *(undefined2 *)(extraout_A0 + 0x40) = 2;
      }
    }
  }
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(in_A0 + 0xc);
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (1 < *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 0;
    }
  }
  sVar3 = *(short *)(in_A0 + 0x40);
  if ((DAT_fffffa09 == '\x01') && ((char)sVar3 == '\x01')) {
    sVar3 = CONCAT11((char)((ushort)sVar3 >> 8),*(undefined1 *)(*(short *)(in_A0 + 0x42) + 0x1630));
    *(short *)(in_A0 + 0x40) = sVar3;
  }
  _tab_sprites = *(undefined2 *)((short)(sVar3 * 2) + 0x162a);
  _DAT_ffffda02 = *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 10) << 2) + 0x1622);
  _DAT_ffffda06 = 0xf0;
  _DAT_ffffda08 = 0;
  return;
}

/* 0x015C4  */
void sub_015c4(void)

{
  char cVar1;
  short sVar2;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(in_A0 + 0xc);
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    if (1 < *(byte *)(in_A0 + 10)) {
      *(undefined1 *)(in_A0 + 10) = 0;
    }
  }
  sVar2 = *(short *)(in_A0 + 0x40);
  if ((DAT_fffffa09 == '\x01') && ((char)sVar2 == '\x01')) {
    sVar2 = CONCAT11((char)((ushort)sVar2 >> 8),*(undefined1 *)(*(short *)(in_A0 + 0x42) + 0x1630));
    *(short *)(in_A0 + 0x40) = sVar2;
  }
  _tab_sprites = *(undefined2 *)((short)(sVar2 * 2) + 0x162a);
  _DAT_ffffda02 = *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 10) << 2) + 0x1622);
  _DAT_ffffda06 = 0xf0;
  _DAT_ffffda08 = 0;
  return;
}

/* 0x01634 selecao_monta */
void selecao_monta(void)

{
  short sVar1;
  
  sVar1 = 0x1f9;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _DAT_fffff900 = 300;
  _modo_vblank = 1;
  _passos_fade = 0x40;
  paleta_carrega_alvo();
  jogador1 = 6;
  _DAT_ffffb858 = 0;
  _DAT_ffffb810 = 0x20;
  if (jogadores_ativos == '\x03') {
    jogador2 = 6;
    _DAT_ffffb8d8 = 2;
    _DAT_ffffb890 = 0xe0;
  }
  paleta_carrega_alvo();
  objetos = 7;
  DAT_ffffb950 = 1;
  DAT_ffffb980 = 7;
  DAT_ffffb9d0 = 0;
  DAT_ffffba00 = 7;
  DAT_ffffba50 = 2;
  arte_carrega();
  kosinski();
  mapa_cru_carrega();
  mapa_bytes_carrega();
  mapa_bytes_carrega();
  return;
}

/* 0x01706  */
void sub_01706(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffff904 + 0x171a) + 0x171a))();
  return;
}

/* 0x0170A selecao_executa */
void selecao_executa(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffff904 + 0x171a) + 0x171a))();
  return;
}

/* 0x01726  */
undefined2 sub_01726(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *pbVar5;
  byte *extraout_A0;
  byte *extraout_A0_00;
  short *psVar6;
  
  som_toca();
  _DAT_fffff904 = _DAT_fffff904 + 2;
  pbVar5 = &jogador1;
  DAT_fffffa75 = 0;
  _DAT_fffffb56 = 0xfb72;
  sVar4 = 1;
  do {
    if (*pbVar5 != 0) {
      (*(code *)(uint)*(ushort *)((short)((ushort)*pbVar5 * 2) + 0xb236))();
      sub_0b132();
      pbVar5 = extraout_A0;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  if ((_modo == 0x14) || (_modo == 0x16)) {
    sub_04478();
    camera_executa();
  }
  sub_051cc();
  sub_043aa();
  sub_10514();
  _DAT_ffffb854 = _controle1_segura;
  _DAT_ffffb8d4 = _controle2_segura;
  DAT_fffffa47 = controle1_aperta;
  DAT_fffffa48 = controle2_aperta;
  sub_0ae4c();
  sub_0ae4c();
  pbVar5 = &objetos;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0_00;
    }
    pbVar5 = pbVar5 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  DAT_fffffa1b = DAT_fffffa1b & 0xfe;
  sprite_link = '\0';
  sprites_restantes = 'O';
  if (DAT_fffffa04 != '\0') {
    sub_1048c();
    sprites_restantes = sprites_restantes + -2;
    sprite_link = sprite_link + '\x02';
  }
  sub_10b70();
  _sprite_ponteiro = -0x2600;
  psVar6 = (short *)0xffffe9e0;
  sVar4 = 0x3f;
  do {
    uVar3 = 0;
    if (*psVar6 != 0) {
      sub_0aeee();
      do {
        uVar3 = sprite_monta();
        sVar1 = *psVar6;
        *psVar6 = sVar1 + -2;
      } while ((short)(sVar1 + -2) != 0);
    }
    psVar6 = psVar6 + -0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  *(undefined4 *)(int)_sprite_ponteiro = 0;
  return uVar3;
}

/* 0x01738  */
void sub_01738(void)

{
  undefined1 in_ZF;
  
  fade_para_alvo();
  if ((bool)in_ZF) {
    _DAT_fffff904 = _DAT_fffff904 + 2;
    DAT_ffffb95c = 1;
    if (jogadores_ativos == '\x03') {
      DAT_ffffba5c = 1;
    }
  }
  return;
}

/* 0x0175A  */
void sub_0175a(void)

{
  short sVar1;
  
  sub_017da();
  objetos_executa_jogo();
  sVar1 = 1;
  if (jogadores_ativos != '\x01') {
    sVar1 = 2;
  }
  if (sVar1 == _DAT_fffff908) {
    _DAT_fffff904 = _DAT_fffff904 + 2;
    _passos_fade = 0x40;
    _DAT_fffff90a = 0x12;
  }
  return;
}

/* 0x01788  */
void sub_01788(void)

{
  _DAT_fffff90a = _DAT_fffff90a + -1;
  if (_DAT_fffff90a == 0) {
    _DAT_fffff904 = _DAT_fffff904 + 2;
  }
  return;
}

/* 0x01794  */
void sub_01794(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _DAT_fffff904 = _DAT_fffff904 + 2;
  }
  return;
}

/* 0x017A2  */
void sub_017a2(void)

{
  short sVar1;
  char *pcVar2;
  
  _DAT_ffffff1a = 3;
  _DAT_ffffff1c = 3;
  vidas_p1 = (char)_DAT_ffffffca * '\x02' + '\x01';
  DAT_ffffff22 = 0;
  DAT_ffffff25 = 0;
  especiais_p1 = 0;
  especiais_p2 = 0;
  _modo = 0x28;
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x1f) {
      _modo = 0x28;
      _DAT_ffffff1a = 3;
      _DAT_ffffff1c = 3;
      especiais_p1 = 0;
      DAT_ffffff22 = 0;
      vidas_p2 = vidas_p1;
      especiais_p2 = 0;
      DAT_ffffff25 = 0;
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      vidas_p2 = vidas_p1;
      *pcVar2 = -0x1f;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  DAT_ffffff25 = 0;
  especiais_p2 = 0;
  vidas_p2 = vidas_p1;
  DAT_ffffff22 = 0;
  especiais_p1 = 0;
  _DAT_ffffff1c = 3;
  _DAT_ffffff1a = 3;
  _modo = 0x28;
  return;
}

/* 0x017DA  */
void sub_017da(void)

{
  ushort uVar1;
  
  _DAT_fffff900 = _DAT_fffff900 + -1;
  if (_DAT_fffff900 == 0) {
    _DAT_fffff900 = 8;
    uVar1 = _DAT_fffff902 & 1;
    _DAT_fffff902 = _DAT_fffff902 ^ 1;
    if (uVar1 != 0) {
      _DAT_fffff900 = 300;
    }
    DAT_fffff906 = *(undefined1 *)((short)_DAT_fffff902 + 0x1800);
  }
  return;
}

/* 0x01802  */
void sub_01802(void)

{
  ushort uVar1;
  undefined4 *extraout_A0;
  
  if (DAT_fffff906 != '\0') {
    mapa_cru_carrega();
  }
  sub_01844();
  sub_01844();
  if (cRamffffba51 != '\0') {
    cRamffffba51 = '\0';
    if (bRamffffba52 != 0) {
      uVar1 = (ushort)bRamffffba52;
      *extraout_A0 = 0x93209402;
      *extraout_A0 = *(undefined4 *)((short)(uVar1 * 6) + 0x1a160);
      *(undefined2 *)extraout_A0 = *(undefined2 *)((short)(uVar1 * 6) + 0x1a164);
      _DAT_fffffc00 = 0x50000083;
      *(undefined2 *)extraout_A0 = 0x5000;
      *(undefined2 *)extraout_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
    if (bRamffffba53 != 0) {
      uVar1 = (ushort)bRamffffba53;
      *extraout_A0 = 0x93009402;
      *extraout_A0 = *(undefined4 *)((short)(uVar1 * 6) + 0x1a53e);
      *(undefined2 *)extraout_A0 = *(undefined2 *)((short)(uVar1 * 6) + 0x1a542);
      _DAT_fffffc00 = 0x54000083;
      *(undefined2 *)extraout_A0 = 0x5400;
      *(undefined2 *)extraout_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
  }
  return;
}

/* 0x01844  */
void sub_01844(void)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 unaff_D6;
  undefined4 unaff_D7;
  undefined4 *in_A0;
  int in_A1;
  
  if (*(char *)(in_A1 + 0x51) != '\0') {
    *(undefined1 *)(in_A1 + 0x51) = 0;
    if (*(byte *)(in_A1 + 0x52) != 0) {
      sVar1 = (ushort)*(byte *)(in_A1 + 0x52) * 6;
      *in_A0 = 0x93209402;
      *in_A0 = *(undefined4 *)(sVar1 + 0x1a160);
      *(undefined2 *)in_A0 = *(undefined2 *)(sVar1 + 0x1a164);
      _DAT_fffffc00 = (undefined2)((uint)unaff_D7 >> 0x10);
      uVar2 = unaff_D7;
      *(undefined2 *)in_A0 = _DAT_fffffc00;
      _DAT_fffffc00 = uVar2;
      *(undefined2 *)in_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
    if (*(byte *)(in_A1 + 0x53) != 0) {
      sVar1 = (ushort)*(byte *)(in_A1 + 0x53) * 6;
      *in_A0 = 0x93009402;
      *in_A0 = *(undefined4 *)(sVar1 + 0x1a53e);
      *(undefined2 *)in_A0 = *(undefined2 *)(sVar1 + 0x1a542);
      _DAT_fffffc00 = (undefined2)((uint)unaff_D6 >> 0x10);
      uVar2 = unaff_D6;
      *(undefined2 *)in_A0 = _DAT_fffffc00;
      _DAT_fffffc00 = uVar2;
      *(undefined2 *)in_A0 = _DAT_fffffc02;
      _DAT_00a11100 = 0;
    }
  }
  return;
}

/* 0x018D4  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000001a) overlaps instruction at (ram,0x00000018)
    */
byte * sub_018d4(void)

{
  ushort uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int in_D1;
  short sVar5;
  int iVar4;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar6;
  short unaff_D7w;
  char cVar7;
  byte *in_A0;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  ushort *puVar8;
  byte *pbVar9;
  uint *unaff_A2;
  undefined1 *puVar10;
  uint *unaff_A4;
  char *unaff_A6;
  char *pcVar11;
  bool bVar12;
  undefined1 uVar13;
  
  puVar8 = (ushort *)&controle1_segura;
  if (in_A0 != &jogador1) {
    puVar8 = (ushort *)&controle2_segura;
  }
  *(ushort *)(in_A0 + 0x54) = *puVar8 | *(ushort *)(in_A0 + 0x54);
  uVar1 = *(ushort *)((short)((ushort)in_A0[0x30] * 2) + 0x18f6);
  pbVar2 = (byte *)(uint)uVar1;
  pbVar3 = pbVar2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(in_A0[0x30]) {
  case 0:
    in_A0[0x18] = 0;
    in_A0[0x19] = 10;
    if (in_A0 == &jogador1) {
      sVar6 = 0;
    }
    else {
      sVar6 = 2;
    }
    in_A0[0x30] = in_A0[0x30] + 1;
    in_A0[4] = 0;
    in_A0[5] = 7;
    in_A0[6] = 0x1e;
    in_A0[7] = 0xfc;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    *(short *)(in_A0 + 8) = sVar6;
    in_A0[10] = 0;
    sVar6 = *(short *)(sVar6 + 0x71efc);
    pbVar3 = (byte *)(sVar6 + 0x71efd);
    in_A0[0xc] = *pbVar3;
    in_A0[0xd] = *pbVar3;
    uVar1 = *(ushort *)(sVar6 + 0x71efe);
    pbVar2 = (byte *)(uVar1 & 0xffff7fff);
    pbVar3 = pbVar3 + (short)pbVar2;
    if ((uVar1 & 0x8000) != 0) {
      pbVar3 = pbVar3 + 2;
    }
    in_A0[2] = *pbVar3;
    in_A0[3] = pbVar3[1];
    return pbVar2;
  case 1:
    if ((in_A0[0x5a] == 0) && (in_A0[0x55] != 0)) {
      if ((in_A0[0x55] & 0xf0) == 0) {
        iVar4 = 0x19e4;
        if ((in_A0[0x55] & 8) == 0) {
          iVar4 = 0x19ea;
        }
        sVar6 = *(short *)(in_A0 + 0x58);
        sVar5 = *(short *)(iVar4 + (short)(sVar6 * 2));
        if (jogadores_ativos != '\x01') {
          puVar10 = &jogador1;
          if (in_A0 == &jogador1) {
            puVar10 = &jogador2;
          }
          if (sVar5 == *(short *)(puVar10 + 0x58)) {
            sVar5 = *(short *)(iVar4 + (short)(sVar5 * 2));
          }
        }
        *(short *)(in_A0 + 0x58) = sVar5;
        *(undefined1 *)(*(int *)((short)(sVar6 * 4) + 0x1a02) + 0x5c) = 0;
        *(undefined1 *)(*(int *)((short)(sVar5 << 2) + 0x1a02) + 0x5c) = 1;
        paleta_carrega();
        *(undefined2 *)(extraout_A0 + 0x10) =
             *(undefined2 *)((short)(*(short *)(extraout_A0 + 0x58) * 2) + 0x19fc);
        pbVar3 = (byte *)paleta_carrega();
        cVar7 = -0x47;
      }
      else {
        in_A0[0x5a] = 1;
        _DAT_fffff908 = _DAT_fffff908 + 1;
        puVar10 = &personagem_p1;
        if (in_A0 != &jogador1) {
          puVar10 = &personagem_p2;
        }
        pbVar3 = (byte *)(uint)*(ushort *)(in_A0 + 0x58);
        *puVar10 = *(undefined1 *)((short)*(ushort *)(in_A0 + 0x58) + 0x1a0e);
        cVar7 = -0x46;
      }
      sVar6 = 2;
      pcVar11 = &som_fila;
      do {
        if (cVar7 == *pcVar11) {
          return pbVar3;
        }
        sVar6 = sVar6 + -1;
        pcVar11 = pcVar11 + 1;
      } while (sVar6 != -1);
      sVar6 = 2;
      pcVar11 = &som_fila;
      do {
        if (*pcVar11 == '\0') {
          *pcVar11 = cVar7;
          return pbVar3;
        }
        pcVar11 = pcVar11 + 1;
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      return pbVar3;
    }
    return (byte *)(uint)CONCAT11((char)(uVar1 >> 8),in_A0[0x5a]);
  case 2:
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((unaff_D3w <= (short)pbVar2) && ((short)pbVar2 <= unaff_D4w)) {
        uVar1 = *(ushort *)(pbVar3 + 0x18);
        pbVar2 = (byte *)(uint)uVar1;
        if ((unaff_D5w <= (short)uVar1) && ((short)uVar1 <= unaff_D6w)) {
          if ((((7 < *pbVar3) && (*pbVar3 < 0xd)) && (pbVar3[0x51] == 0)) && (pbVar3[0x50] < 3)) {
            if (in_A0[0x60] != 0) {
              *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
            }
            in_A0[0x60] = *pbVar3;
            *(short *)(in_A0 + 0x5e) = (short)pbVar3;
LAB_000031da:
            *(short *)(pbVar3 + 0x52) = (short)in_A0;
            pbVar3[0x51] = 1;
            pbVar3 = (byte *)sub_02de6();
            return pbVar3;
          }
          if ((((*pbVar3 == 0x47) || (*pbVar3 == 0x4b)) ||
              ((*pbVar3 == 0x4c || ((*pbVar3 == 0x4f || (*pbVar3 == 0x3f)))))) || (*pbVar3 == 0x40))
          goto LAB_000031da;
        }
      }
      do {
        pbVar9 = pbVar3;
        pbVar3 = pbVar9 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return pbVar2;
        }
        uVar1 = *(ushort *)(pbVar9 + 0x90);
        pbVar2 = (byte *)(uint)uVar1;
      } while (((short)uVar1 < (short)in_D1) || (unaff_D2w < (short)uVar1));
      pbVar2 = (byte *)(uint)*(ushort *)(pbVar9 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case 3:
    *unaff_A6 = *unaff_A6 - (byte)unaff_D6w;
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
    if (((byte)((byte)unaff_D6w | 5) != 0) &&
       (pbVar2 = (byte *)(uint)_DAT_fffff50e, _DAT_fffff50e != 0)) {
      in_A0[10] = 1;
    }
    return pbVar2;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
    return pbVar2;
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
    if (*(ushort *)(in_A0 + 0x56) < 0xf) {
      in_A0[0] = 0;
      in_A0[1] = 0;
      in_A0[2] = 0;
      in_A0[3] = 0;
      in_A0[4] = 0;
      in_A0[5] = 0;
      in_A0[6] = 0;
      in_A0[7] = 0;
      in_A0[8] = 0;
      in_A0[9] = 0;
      in_A0[10] = 0;
      in_A0[0xb] = 0;
      in_A0[0xc] = 0;
      in_A0[0xd] = 0;
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      in_A0[0x10] = 0;
      in_A0[0x11] = 0;
      in_A0[0x12] = 0;
      in_A0[0x13] = 0;
      in_A0[0x14] = 0;
      in_A0[0x15] = 0;
      in_A0[0x16] = 0;
      in_A0[0x17] = 0;
      in_A0[0x18] = 0;
      in_A0[0x19] = 0;
      in_A0[0x1a] = 0;
      in_A0[0x1b] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 0;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      in_A0[0x20] = 0;
      in_A0[0x21] = 0;
      in_A0[0x22] = 0;
      in_A0[0x23] = 0;
      in_A0[0x24] = 0;
      in_A0[0x25] = 0;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      in_A0[0x28] = 0;
      in_A0[0x29] = 0;
      in_A0[0x2a] = 0;
      in_A0[0x2b] = 0;
      in_A0[0x2c] = 0;
      in_A0[0x2d] = 0;
      in_A0[0x2e] = 0;
      in_A0[0x2f] = 0;
      in_A0[0x30] = 0;
      in_A0[0x31] = 0;
      in_A0[0x32] = 0;
      in_A0[0x33] = 0;
      in_A0[0x34] = 0;
      in_A0[0x35] = 0;
      in_A0[0x36] = 0;
      in_A0[0x37] = 0;
      in_A0[0x38] = 0;
      in_A0[0x39] = 0;
      in_A0[0x3a] = 0;
      in_A0[0x3b] = 0;
      in_A0[0x3c] = 0;
      in_A0[0x3d] = 0;
      in_A0[0x3e] = 0;
      in_A0[0x3f] = 0;
      in_A0[0x40] = 0;
      in_A0[0x41] = 0;
      in_A0[0x42] = 0;
      in_A0[0x43] = 0;
      in_A0[0x44] = 0;
      in_A0[0x45] = 0;
      in_A0[0x46] = 0;
      in_A0[0x47] = 0;
      in_A0[0x48] = 0;
      in_A0[0x49] = 0;
      in_A0[0x4a] = 0;
      in_A0[0x4b] = 0;
      in_A0[0x4c] = 0;
      in_A0[0x4d] = 0;
      in_A0[0x4e] = 0;
      in_A0[0x4f] = 0;
      in_A0[0x50] = 0;
      in_A0[0x51] = 0;
      in_A0[0x52] = 0;
      in_A0[0x53] = 0;
      in_A0[0x54] = 0;
      in_A0[0x55] = 0;
      in_A0[0x56] = 0;
      in_A0[0x57] = 0;
      in_A0[0x58] = 0;
      in_A0[0x59] = 0;
      in_A0[0x5a] = 0;
      in_A0[0x5b] = 0;
      in_A0[0x5c] = 0;
      in_A0[0x5d] = 0;
      in_A0[0x5e] = 0;
      in_A0[0x5f] = 0;
      in_A0[0x60] = 0;
      in_A0[0x61] = 0;
      in_A0[0x62] = 0;
      in_A0[99] = 0;
      in_A0[100] = 0;
      in_A0[0x65] = 0;
      in_A0[0x66] = 0;
      in_A0[0x67] = 0;
      in_A0[0x68] = 0;
      in_A0[0x69] = 0;
      in_A0[0x6a] = 0;
      in_A0[0x6b] = 0;
      in_A0[0x6c] = 0;
      in_A0[0x6d] = 0;
      in_A0[0x6e] = 0;
      in_A0[0x6f] = 0;
      in_A0[0x70] = 0;
      in_A0[0x71] = 0;
      in_A0[0x72] = 0;
      in_A0[0x73] = 0;
      in_A0[0x74] = 0;
      in_A0[0x75] = 0;
      in_A0[0x76] = 0;
      in_A0[0x77] = 0;
      in_A0[0x78] = 0;
      in_A0[0x79] = 0;
      in_A0[0x7a] = 0;
      in_A0[0x7b] = 0;
      in_A0[0x7c] = 0;
      in_A0[0x7d] = 0;
      in_A0[0x7e] = 0;
      in_A0[0x7f] = 0;
      return pbVar2;
    }
    in_A0[1] = in_A0[1] | 1;
    in_A0[0x50] = 0;
    in_A0[0x51] = 0x18;
    in_A0[0x30] = in_A0[0x30] + 1;
    return pbVar2;
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *in_A0 = *in_A0 | 2;
  *(int *)(in_A0 + 0x1c) = -in_D1;
  iVar4 = 0x22000;
  if (*(short *)(pbVar2 + 0x14) <= *(short *)(in_A0 + 0x14)) {
    iVar4 = -0x22000;
  }
  *(int *)(in_A0 + 0x20) = iVar4;
  bVar12 = iVar4 < 0;
  pbVar3 = (byte *)sub_0f7c0();
  if (bVar12) {
    return pbVar3;
  }
  sVar6 = *(short *)(*(short *)(extraout_A0_08 + 0x42) + 0x14) - *(short *)(extraout_A0_08 + 0x14);
  if (sVar6 < 0) {
    sVar6 = -sVar6;
  }
  bVar12 = sVar6 == 8;
  if (sVar6 < 9) {
    pbVar3 = (byte *)esta_na_tela();
    if (!bVar12) {
      *(undefined2 *)(extraout_A0_09 + 0x30) = 0xb00;
      return pbVar3;
    }
    *(undefined2 *)(extraout_A0_09 + 0x30) = 0x700;
    return pbVar3;
  }
  cenario_colisao_le();
  if (bVar12) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_03 + 0x24) = *(int *)(extraout_A0_03 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_03 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_03 + 0x24))) {
      *(undefined4 *)(extraout_A0_03 + 0x24) = 0x100000;
    }
    iVar4 = *(int *)(extraout_A0_03 + 0x24) + *(int *)(extraout_A0_03 + 0x18);
    *(int *)(extraout_A0_03 + 0x18) = iVar4;
    bVar12 = iVar4 == 0;
    cenario_colisao_le();
    if (bVar12) {
      if (0xff < unaff_D6w) {
        extraout_A0_00[1] = extraout_A0_00[1] | 0x10;
      }
      if (*(short *)(extraout_A0_00 + 0x18) < 0xfc) {
        return (byte *)0x0;
      }
    }
    else if (*(short *)(extraout_A0_00 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0_00 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0_00 + 0x18) - unaff_D6w))) {
        if (unaff_D6w != 0) {
          return (byte *)0x0;
        }
      }
      else {
        *(short *)(extraout_A0_00 + 0x18) = unaff_D6w;
        if (unaff_D6w != 0) {
          return (byte *)0x1;
        }
      }
    }
    if (*extraout_A0_00 != '(') {
      sub_0997e();
      sub_095e8();
      *(undefined2 *)(extraout_A0_01 + 0x30) = 0x600;
    }
    return (byte *)0x0;
  }
  if ((char)unaff_D7w == '\x02') {
    *(short *)(extraout_A0_02 + 0x10) = *(short *)(extraout_A0_02 + 0x10) + 1;
  }
  if ((char)unaff_D7w == '\x03') {
    *(short *)(extraout_A0_02 + 0x10) = *(short *)(extraout_A0_02 + 0x10) + -1;
  }
  if (_fase == 6) {
    if ((((*(int *)(extraout_A0_02 + 0x1c) == 0) || (*(int *)(extraout_A0_02 + 0x1c) < 0)) &&
        (iVar4 = extraout_A0_02, *(int *)(extraout_A0_02 + 0x20) < 0)) ||
       (pbVar3 = (byte *)sub_0ad18(), iVar4 = extraout_A0_06, unaff_D6w < 0xf1)) {
      uVar13 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar13 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        pbVar3 = (byte *)sub_0ad30();
        iVar4 = extraout_A0_07;
        if (unaff_D6w == 0) goto LAB_00009f0a;
        uVar13 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      pbVar3 = (byte *)colisao_com_objetos();
      iVar4 = extraout_A0_05;
      if ((bool)uVar13) {
        return pbVar3;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_02 + 0x20) == 0) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
      if (*(int *)(extraout_A0_02 + 0x20) < 0) {
        bVar12 = false;
      }
    }
    pbVar3 = (byte *)sub_0ad30();
    iVar4 = extraout_A0_04;
    if (bVar12) goto LAB_00009f1a;
    uVar13 = false;
    if (unaff_D6w != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return pbVar3;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return pbVar3;
}

/* 0x018FA  */
void sub_018fa(void)

{
  ushort uVar1;
  short sVar2;
  undefined1 *in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 10;
  if (in_A0 == &jogador1) {
    sVar2 = 0;
  }
  else {
    sVar2 = 2;
  }
  in_A0[0x30] = in_A0[0x30] + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x71efc;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  sVar2 = *(short *)(sVar2 + 0x71efc);
  puVar3 = (undefined1 *)(sVar2 + 0x71efd);
  in_A0[0xc] = *puVar3;
  in_A0[0xd] = *puVar3;
  uVar1 = *(ushort *)(sVar2 + 0x71efe);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  in_A0[2] = *puVar3;
  in_A0[3] = puVar3[1];
  return;
}

/* 0x01916  */
ushort sub_01916(void)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  char cVar4;
  undefined1 *in_A0;
  int extraout_A0;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  
  if ((in_A0[0x5a] == 0) && (in_A0[0x55] != 0)) {
    if ((in_A0[0x55] & 0xf0) == 0) {
      iVar5 = 0x19e4;
      if ((in_A0[0x55] & 8) == 0) {
        iVar5 = 0x19ea;
      }
      sVar3 = *(short *)(in_A0 + 0x58);
      sVar2 = *(short *)(iVar5 + (short)(sVar3 * 2));
      if (jogadores_ativos != '\x01') {
        puVar6 = &jogador1;
        if (in_A0 == &jogador1) {
          puVar6 = &jogador2;
        }
        if (sVar2 == *(short *)(puVar6 + 0x58)) {
          sVar2 = *(short *)(iVar5 + (short)(sVar2 * 2));
        }
      }
      *(short *)(in_A0 + 0x58) = sVar2;
      *(undefined1 *)(*(int *)((short)(sVar3 * 4) + 0x1a02) + 0x5c) = 0;
      *(undefined1 *)(*(int *)((short)(sVar2 << 2) + 0x1a02) + 0x5c) = 1;
      paleta_carrega();
      *(undefined2 *)(extraout_A0 + 0x10) =
           *(undefined2 *)((short)(*(short *)(extraout_A0 + 0x58) * 2) + 0x19fc);
      uVar1 = paleta_carrega();
      cVar4 = -0x47;
    }
    else {
      in_A0[0x5a] = 1;
      _DAT_fffff908 = _DAT_fffff908 + 1;
      puVar6 = &personagem_p1;
      if (in_A0 != &jogador1) {
        puVar6 = &personagem_p2;
      }
      uVar1 = *(ushort *)(in_A0 + 0x58);
      *puVar6 = *(undefined1 *)((short)uVar1 + 0x1a0e);
      cVar4 = -0x46;
    }
    sVar3 = 2;
    pcVar7 = &som_fila;
    do {
      if (cVar4 == *pcVar7) {
        return uVar1;
      }
      sVar3 = sVar3 + -1;
      pcVar7 = pcVar7 + 1;
    } while (sVar3 != -1);
    sVar3 = 2;
    pcVar7 = &som_fila;
    do {
      if (*pcVar7 == '\0') {
        *pcVar7 = cVar4;
        return uVar1;
      }
      pcVar7 = pcVar7 + 1;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return uVar1;
  }
  return (ushort)(byte)in_A0[0x5a];
}

/* 0x01A12  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00000051) overlaps instruction at (ram,0x00000050)
    */
/* WARNING: Removing unreachable block (ram,0x0000e5c8) */
/* WARNING: Type propagation algorithm not settling */
uint sub_01a12(void)

{
  int iVar1;
  ushort uVar3;
  uint uVar2;
  undefined4 uVar4;
  short unaff_D3w;
  ushort unaff_D6w;
  byte bVar5;
  short sVar6;
  char unaff_D7b;
  char cVar7;
  char *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  char *extraout_A0_08;
  char *extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  byte *pbVar8;
  byte *extraout_A1;
  undefined4 *extraout_A1_00;
  int iVar9;
  int unaff_A2;
  int unaff_A3;
  undefined2 *unaff_A4;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  undefined1 uVar13;
  
  sub_01bdc();
  iVar9 = 0x1a20;
estado_despacha:
  uVar3 = *(ushort *)(iVar9 + (short)((ushort)(byte)extraout_A0[0x30] * 2));
  uVar2 = (uint)uVar3;
  bVar11 = uVar3 == 0;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(uVar2) {
  case 1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x10:
    halt_baddata();
  case 0x14:
    halt_baddata();
  case 0x18:
    halt_baddata();
  case 0x30:
    halt_baddata();
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc28:
    bVar5 = DAT_fffffa53 & 1;
    DAT_fffffa53 = DAT_fffffa53 & 0xfe;
    if (bVar5 == 0) {
      return uVar2;
    }
    if ((DAT_fffffa05 & 0x40) == 0) {
      pbVar8 = &objetos;
      sVar6 = 0x1f;
      while( true ) {
        uVar2 = (uint)*pbVar8;
        bVar11 = *pbVar8 == 0;
        if ((!bVar11) && (uVar2 = sub_09350(), pbVar8 = extraout_A1, bVar11)) break;
        pbVar8 = pbVar8 + 0x80;
        sVar6 = sVar6 + -1;
        if (sVar6 == -1) {
          _onda_estado = 0;
          DAT_fffffa05 = 0;
          return uVar2;
        }
      }
      return uVar2;
    }
    return uVar2;
  case 0x117c:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    uVar2 = sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      uVar2 = mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return uVar2;
  case 0x1a44:
    sVar6 = (ushort)(byte)extraout_A0[0x50] * 8;
    *(undefined2 *)(extraout_A0 + 0x10) = *(undefined2 *)(sVar6 + 0x1a96);
    *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(sVar6 + 0x1a98);
    *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(sVar6 + 0x1a9a);
    extraout_A0[0x30] = extraout_A0[0x30] + '\x01';
    extraout_A0[0x51] = '\x01';
    if (extraout_A0[0x50] == '\x01') {
      sub_00fe2();
      iVar9 = extraout_A0_00;
    }
    else {
      sub_0b1da();
      iVar9 = extraout_A0_01;
    }
    sVar6 = (ushort)*(byte *)(iVar9 + 0xc) * 2;
    uVar3 = CONCAT11((char)((ushort)sVar6 >> 8),*(undefined1 *)(iVar9 + 10));
    *(undefined1 *)(iVar9 + 0xd) =
         *(undefined1 *)(*(short *)(sVar6 + 0x3a30) + 0x3a30 + (int)(short)uVar3);
    return (uint)uVar3;
  case 0x1aae:
    cVar7 = extraout_A0[0xd] + -1;
    extraout_A0[0xd] = cVar7;
    if (cVar7 != '\0') {
      return uVar2;
    }
    extraout_A0[0x30] = extraout_A0[0x30] + '\x02';
    break;
  case 0x1aca:
    anim_avanca();
    uVar2 = 2;
    if (*(char *)(extraout_A0_02 + 0x50) == '\x01') {
      uVar2 = 0xb;
    }
    if ((char)uVar2 != *(char *)(extraout_A0_02 + 10)) {
      return uVar2;
    }
    *(char *)(extraout_A0_02 + 0x30) = *(char *)(extraout_A0_02 + 0x30) + -2;
    break;
  case 0x1af6:
    anim_avanca();
    uVar2 = 3;
    if ((*(char *)(extraout_A0_03 + 0x50) == '\x01') && (9 < *(byte *)(extraout_A0_03 + 0x30))) {
      uVar2 = 6;
    }
    if ((char)uVar2 != *(char *)(extraout_A0_03 + 10)) {
      return uVar2;
    }
    som_toca();
    *(char *)(extraout_A0_04 + 0x30) = *(char *)(extraout_A0_04 + 0x30) + '\x02';
    break;
  case 0x1b34:
    anim_avanca();
    if ((*(char *)(extraout_A0_05 + 0x50) == '\x02') && (2 < *(byte *)(extraout_A0_05 + 10))) {
      if (*(int *)(extraout_A0_05 + 0x24) == 0) {
        *(undefined4 *)(extraout_A0_05 + 0x24) = 0xfff90000;
      }
      objeto_move();
      if (*(ushort *)(extraout_A0_06 + 0x18) < 0xc0) {
        if (-1 < *(int *)(extraout_A0_06 + 0x24)) {
          *(int *)(extraout_A0_06 + 0x24) = *(int *)(extraout_A0_06 + 0x24) + 0x8800;
          return 0x8800;
        }
        *(int *)(extraout_A0_06 + 0x24) = *(int *)(extraout_A0_06 + 0x24) + 0xe800;
        return 0xe800;
      }
      *(undefined4 *)(extraout_A0_06 + 0x24) = 0;
      *(undefined2 *)(extraout_A0_06 + 0x18) = 0xc0;
      *(undefined1 *)(extraout_A0_06 + 0x30) = 0x10;
      uVar2 = jogador_anim();
      cVar7 = -0x5f;
      goto code_r0x0001069e;
    }
    bVar5 = *(byte *)((short)(ushort)*(byte *)(extraout_A0_05 + 0x50) + 0x1b6c);
    if (bVar5 != *(byte *)(extraout_A0_05 + 10)) {
      return (uint)bVar5;
    }
    *(undefined2 *)(extraout_A0_05 + 0x5e) = 0x12;
    *(char *)(extraout_A0_05 + 0x30) = *(char *)(extraout_A0_05 + 0x30) + '\x02';
    break;
  case 0x1bb4:
    sVar6 = *(short *)(extraout_A0 + 0x5e) + -1;
    *(short *)(extraout_A0 + 0x5e) = sVar6;
    if (sVar6 == 0) {
      extraout_A0[0x30] = '\x02';
    }
    return uVar2;
  case 0x1bc2:
    cVar7 = extraout_A0[0xd] + -1;
    extraout_A0[0xd] = cVar7;
    if (cVar7 != '\0') {
      return uVar2;
    }
    extraout_A0[0x5e] = '\0';
    extraout_A0[0x5f] = '\x12';
    extraout_A0[0x30] = '\x0e';
    break;
  case 0x1bfc:
    uVar2 = jogador_anim();
    cVar7 = -0x5a;
code_r0x0001069e:
    sVar6 = 2;
    pcVar10 = &som_fila;
    do {
      if (cVar7 == *pcVar10) {
        return uVar2;
      }
      sVar6 = sVar6 + -1;
      pcVar10 = pcVar10 + 1;
    } while (sVar6 != -1);
    sVar6 = 2;
    pcVar10 = &som_fila;
    do {
      if (*pcVar10 == '\0') {
        *pcVar10 = cVar7;
        return uVar2;
      }
      pcVar10 = pcVar10 + 1;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    return uVar2;
  case 0x227b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x317b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x323b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4eb9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x4eba:
    uVar2 = sub_1048c();
    *(undefined4 *)(unaff_A2 + 0x34) = *extraout_A1_00;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return uVar2;
  case 0x5228:
    goto code_r0x00005228;
  case 0x6006:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6036:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x603a:
  case 0x603c:
    *(char *)((short)uVar3 * 4 + 0x606e) = *extraout_A0;
    *(undefined2 *)(extraout_A0 + 1) = *unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x603e:
    extraout_A0[unaff_D3w + -0x24] = extraout_A0[unaff_D3w + -0x24] + -5;
    halt_baddata();
  case 0x6048:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x6606:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x7c00:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xba;
    if (0x9f < *(ushort *)(extraout_A0 + 0x18)) {
      pcVar10 = extraout_A0;
      if (extraout_A0[0x52] == '\0') {
        uVar2 = sub_06aca();
        pcVar10 = extraout_A0_08;
      }
      *(int *)(pcVar10 + 0x24) = -*(int *)(pcVar10 + 0x24);
      pcVar10[0x52] = pcVar10[0x52] + '\x01';
      if (3 < (byte)pcVar10[0x52]) {
        pcVar10[0x50] = '2';
        pcVar10[0x30] = pcVar10[0x30] + '\x01';
      }
    }
    return uVar2;
  case 0xdc46:
    bVar5 = (byte)unaff_D6w;
    unaff_D6w = unaff_D6w | 2;
    if ((bVar5 | 2) == 0) {
      if (0x387 < *(short *)(extraout_A0 + 0x10)) {
sub_0dc6e:
        uVar2 = -uVar2;
      }
    }
    else if ((_fase == 3) || ((*extraout_A0 != '$' && (0x37 < *(short *)(uVar2 + 0x14)))))
    goto sub_0dc6e;
    *(uint *)(extraout_A0 + 0x20) = uVar2;
    if ((ushort)(_contador_quadros - *(short *)(extraout_A0 + 0x6c)) < 7) {
      if ((extraout_A0[0x6e] & 1U) == 0) {
        *(int *)(extraout_A0 + 0x20) = -*(int *)(extraout_A0 + 0x20);
      }
      extraout_A0[0x6e] = extraout_A0[0x6e] + '\x01';
    }
    else {
      extraout_A0[0x6e] = '\0';
    }
    *(short *)(extraout_A0 + 0x6c) = _contador_quadros;
    bVar11 = (char)(*extraout_A0 + -0x24) < '\0';
    bVar12 = *extraout_A0 == '$';
    if (bVar12) {
      uVar2 = sub_0e7b0();
      if (!bVar12) {
        return uVar2;
      }
    }
    else {
      uVar2 = contato_troca_estado();
      if (bVar11) {
        return uVar2;
      }
    }
    vira_para_o_alvo();
    if ((*(byte *)(extraout_A0_20 + 0x31) & 2) == 0) {
      if (*(short *)(extraout_A0_20 + 0x20) < 0) {
        uVar13 = *(short *)(extraout_A0_20 + 0x14) == 0x18;
        if (*(short *)(extraout_A0_20 + 0x14) < 0x18) goto LAB_0000dce2;
      }
      else {
        uVar13 = *(short *)(extraout_A0_20 + 0x14) == 0x58;
        if (0x58 < *(short *)(extraout_A0_20 + 0x14)) {
LAB_0000dce2:
          *(byte *)(extraout_A0_20 + 0x31) = *(byte *)(extraout_A0_20 + 0x31) | 2;
          *(undefined1 *)(extraout_A0_20 + 0x50) = 0;
          goto LAB_0000dcee;
        }
      }
move_com_colisao:
      cenario_colisao_le();
      if ((bool)uVar13) {
        sub_09f96();
        sub_0a00e();
        iVar9 = extraout_A0_12;
gravidade_e_chao:
        *(int *)(iVar9 + 0x24) = *(int *)(iVar9 + 0x24) + 0x12000;
        if (((*(byte *)(iVar9 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar9 + 0x24))) {
          *(undefined4 *)(iVar9 + 0x24) = 0x100000;
        }
        iVar1 = *(int *)(iVar9 + 0x24) + *(int *)(iVar9 + 0x18);
        *(int *)(iVar9 + 0x18) = iVar1;
        bVar11 = iVar1 == 0;
        cenario_colisao_le();
        if (bVar11) {
          if (0xff < (short)unaff_D6w) {
            extraout_A0_09[1] = extraout_A0_09[1] | 0x10;
          }
          if (*(short *)(extraout_A0_09 + 0x18) < 0xfc) {
            return 0;
          }
        }
        else if (*(short *)(extraout_A0_09 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0_09 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0_09 + 0x18) - unaff_D6w))) {
            if (unaff_D6w != 0) {
              return 0;
            }
          }
          else {
            *(ushort *)(extraout_A0_09 + 0x18) = unaff_D6w;
            if (unaff_D6w != 0) {
              return 1;
            }
          }
        }
        if (*extraout_A0_09 != '(') {
          sub_0997e();
          sub_095e8();
          *(undefined2 *)(extraout_A0_10 + 0x30) = 0x600;
        }
        return 0;
      }
      if (unaff_D7b == '\x02') {
        *(short *)(extraout_A0_11 + 0x10) = *(short *)(extraout_A0_11 + 0x10) + 1;
      }
      if (unaff_D7b == '\x03') {
        *(short *)(extraout_A0_11 + 0x10) = *(short *)(extraout_A0_11 + 0x10) + -1;
      }
      if (_fase == 6) {
        if ((((*(int *)(extraout_A0_11 + 0x1c) == 0) || (*(int *)(extraout_A0_11 + 0x1c) < 0)) &&
            (iVar9 = extraout_A0_11, *(int *)(extraout_A0_11 + 0x20) < 0)) ||
           (uVar2 = sub_0ad18(), iVar9 = extraout_A0_15, (short)unaff_D6w < 0xf1)) {
          uVar13 = *(int *)(iVar9 + 0x1c) == 0;
          if ((*(int *)(iVar9 + 0x1c) < 0) &&
             (uVar13 = *(int *)(iVar9 + 0x20) == 0, *(int *)(iVar9 + 0x20) < 0)) {
            uVar2 = sub_0ad30();
            iVar9 = extraout_A0_16;
            if (unaff_D6w == 0) goto LAB_00009f0a;
            uVar13 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          uVar2 = colisao_com_objetos();
          iVar9 = extraout_A0_14;
          if ((bool)uVar13) {
            return uVar2;
          }
          goto LAB_00009f1a;
        }
      }
      else {
        if (*(int *)(extraout_A0_11 + 0x20) == 0) {
          bVar11 = true;
        }
        else {
          bVar11 = false;
          if (*(int *)(extraout_A0_11 + 0x20) < 0) {
            bVar11 = false;
          }
        }
        uVar2 = sub_0ad30();
        iVar9 = extraout_A0_13;
        if (bVar11) goto LAB_00009f1a;
        uVar13 = unaff_D6w == 0;
        if (!(bool)uVar13) goto sub_09ec4;
      }
    }
    else {
LAB_0000dcee:
      if (*(char *)(extraout_A0_20 + 0x50) == '\0') {
        uVar3 = sorteia();
        *(undefined1 *)(extraout_A0_21 + 0x50) = *(undefined1 *)((short)(uVar3 & 3) + 0x1033a);
        uVar3 = sorteia();
        uVar3 = (uVar3 & 3) << 2;
        iVar9 = (uint)*(ushort *)((short)uVar3 + 0xdd68) * 0x100;
        if ((*(byte *)(extraout_A0_22 + 0x31) & 4) != 0) {
          iVar9 = (uint)*(ushort *)((short)uVar3 + 0xdd68) * -0x100;
        }
        *(int *)(extraout_A0_22 + 0x1c) = iVar9;
        *(undefined2 *)(extraout_A0_22 + 0xc) = *(undefined2 *)((short)uVar3 + 0xdd6a);
        return (uint)uVar3;
      }
      *(char *)(extraout_A0_20 + 0x50) = *(char *)(extraout_A0_20 + 0x50) + -1;
      if (*(short *)(extraout_A0_20 + 0x1c) < 0) {
        sVar6 = *(short *)(*(short *)(extraout_A0_20 + 0x42) + 0x10) + -0x50;
        uVar2 = CONCAT22(0xffff,sVar6);
        bVar11 = sVar6 == *(short *)(extraout_A0_20 + 0x10);
        if (!bVar11 && *(short *)(extraout_A0_20 + 0x10) <= sVar6) {
LAB_0000dd1e:
          *(undefined2 *)(extraout_A0_20 + 0x30) = 0x100;
          return uVar2;
        }
      }
      else {
        uVar3 = *(short *)(*(short *)(extraout_A0_20 + 0x42) + 0x10) + 0x50;
        uVar2 = (uint)uVar3;
        bVar11 = uVar3 == *(ushort *)(extraout_A0_20 + 0x10);
        if ((short)uVar3 <= (short)*(ushort *)(extraout_A0_20 + 0x10)) goto LAB_0000dd1e;
      }
      cenario_colisao_le();
      iVar9 = extraout_A0_17;
      if (bVar11) goto gravidade_e_chao;
      uVar2 = sub_0ad18();
      iVar9 = extraout_A0_18;
      if ((unaff_D6w == 0) || (uVar13 = unaff_D6w == 0xf0, 0xf0 < (short)unaff_D6w))
      goto LAB_00009f1a;
      sub_09f96();
      uVar2 = colisao_com_objetos();
      iVar9 = extraout_A0_19;
      if ((bool)uVar13) {
        return uVar2;
      }
    }
LAB_00009f0a:
    if (*(char *)(iVar9 + 0x30) == '\a') {
      *(undefined2 *)(iVar9 + 0x30) = 0x100;
      return uVar2;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar9 + 0x30) = 0x700;
    return uVar2;
  case 0xe54e:
    bVar5 = extraout_A0[0x31];
    extraout_A0[0x31] = bVar5 | 1;
    bVar11 = false;
    if ((bVar5 & 1) == 0) {
      sVar6 = ponto_ao_lado_com_recuo();
      uVar4 = 0x28000;
      if (sVar6 <= *(short *)(extraout_A0_23 + 0x10)) {
        uVar4 = 0xfffd8000;
      }
      *(undefined4 *)(extraout_A0_23 + 0x1c) = uVar4;
      iVar9 = 0x20000;
      if (*(short *)(extraout_A0_23 + 0x62) <= *(short *)(extraout_A0_23 + 0x14)) {
        iVar9 = -0x20000;
      }
      *(int *)(extraout_A0_23 + 0x20) = iVar9;
      bVar11 = iVar9 == 0;
    }
    uVar2 = sub_0e7b0();
    if (bVar11) {
      if ((*(byte *)(extraout_A0_24 + 0x31) & 2) == 0) {
        uVar2 = sub_09f6a();
        if (*(short *)(extraout_A0_25 + 0x1c) < 0) {
          if (*(short *)(extraout_A0_25 + 0x60) <= *(short *)(extraout_A0_25 + 0x10)) {
            return uVar2;
          }
          *(byte *)(extraout_A0_25 + 0x31) = *(byte *)(extraout_A0_25 + 0x31) | 2;
        }
        else {
          if (*(short *)(extraout_A0_25 + 0x10) < *(short *)(extraout_A0_25 + 0x60)) {
            return uVar2;
          }
          *(byte *)(extraout_A0_25 + 0x31) = *(byte *)(extraout_A0_25 + 0x31) | 2;
        }
      }
      uVar2 = sub_09fe6();
      if (*(short *)(extraout_A0_26 + 0x20) < 0) {
        if (*(ushort *)(extraout_A0_26 + 0x62) <= *(ushort *)(extraout_A0_26 + 0x14)) {
          return uVar2;
        }
      }
      else if (*(ushort *)(extraout_A0_26 + 0x14) < *(ushort *)(extraout_A0_26 + 0x62)) {
        return uVar2;
      }
      *(undefined2 *)(extraout_A0_26 + 0x30) = 0x800;
      return uVar2;
    }
    return uVar2;
  case 0xf566:
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar11) {
      return uVar2;
    }
    bVar5 = *(byte *)(extraout_A0_27 + 0x52);
    uVar13 = (bVar5 & 1) == 0;
    *(byte *)(extraout_A0_27 + 0x52) = bVar5 | 1;
    if ((bool)uVar13) {
      sub_0f544();
    }
    uVar2 = esta_na_tela();
    if ((bool)uVar13) {
      *(undefined2 *)(extraout_A0_28 + 0x30) = 0x700;
      return uVar2;
    }
    anim_define_virado_ao_alvo();
    *(byte *)(extraout_A0_29 + 1) = *(byte *)(extraout_A0_29 + 1) | 4;
    *(undefined1 *)(extraout_A0_29 + 0xd) = 1;
    bVar11 = false;
    uVar2 = escolhe_alvo_mais_proximo();
    if (bVar11) {
      return uVar2;
    }
    iVar9 = (int)*(short *)(extraout_A0_30 + 0x42);
    *(undefined2 *)(extraout_A0_30 + 0x60) = *(undefined2 *)(iVar9 + 0x10);
    *(undefined2 *)(extraout_A0_30 + 0x62) = *(undefined2 *)(iVar9 + 0x14);
    *(undefined2 *)(extraout_A0_30 + 100) = 0x200;
    uVar2 = 0x6c;
    if (*(short *)(extraout_A0_30 + 0x10) <= *(short *)(iVar9 + 0x10)) {
      uVar2 = 0xff94;
    }
    *(short *)(extraout_A0_30 + 0x60) = (short)uVar2 + *(short *)(extraout_A0_30 + 0x60);
    *(undefined1 *)(extraout_A0_30 + 0x50) = 0xa0;
    bVar5 = *(byte *)(extraout_A0_30 + 0x50) - 1;
    *(byte *)(extraout_A0_30 + 0x50) = bVar5;
    bVar11 = (short)((ushort)bVar5 << 8) < 0;
    uVar13 = bVar5 == 0;
    if ((bool)uVar13) {
      *(undefined2 *)(extraout_A0_30 + 0x30) = 0x100;
      return uVar2;
    }
    uVar2 = sub_0f7c0();
    if (bVar11) {
      return uVar2;
    }
    uVar2 = vai_ao_ponto();
    if (!(bool)uVar13) {
      *(undefined2 *)(extraout_A0_31 + 0x30) = 0x800;
      return uVar2;
    }
    goto move_com_colisao;
  }
  anim_define_mesmo_mapa();
  uVar2 = anim_duracao_le();
  *(undefined1 *)(extraout_A0_07 + 0x51) = 1;
  return uVar2;
code_r0x00005228:
  if (bVar11) {
    iVar9 = 0x5236;
  }
  else {
    iVar9 = 0x56ee;
  }
  goto estado_despacha;
}

/* 0x01A44  */
void sub_01a44(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  
  sVar1 = (ushort)*(byte *)(in_A0 + 0x50) * 8;
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(sVar1 + 0x1a96);
  *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(sVar1 + 0x1a98);
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(sVar1 + 0x1a9a);
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined1 *)(in_A0 + 0x51) = 1;
  if (*(char *)(in_A0 + 0x50) == '\x01') {
    sub_00fe2();
    iVar2 = extraout_A0;
  }
  else {
    sub_0b1da();
    iVar2 = extraout_A0_00;
  }
  sVar1 = (ushort)*(byte *)(iVar2 + 0xc) * 2;
  *(undefined1 *)(iVar2 + 0xd) =
       *(undefined1 *)
        (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
        (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(iVar2 + 10)));
  return;
}

/* 0x01A86  */
void sub_01a86(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = (ushort)*(byte *)(in_A0 + 0xc) * 2;
  *(undefined1 *)(in_A0 + 0xd) =
       *(undefined1 *)
        (*(short *)(sVar1 + 0x3a30) + 0x3a30 +
        (int)CONCAT11((char)((ushort)sVar1 >> 8),*(undefined1 *)(in_A0 + 10)));
  return;
}

/* 0x01AAE  */
void sub_01aae(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x02';
    anim_define_mesmo_mapa();
    anim_duracao_le();
    *(undefined1 *)(extraout_A0 + 0x51) = 1;
    return;
  }
  return;
}

/* 0x01ACA  */
void sub_01aca(void)

{
  char cVar1;
  int extraout_A0;
  int extraout_A0_00;
  
  anim_avanca();
  cVar1 = '\x02';
  if (*(char *)(extraout_A0 + 0x50) == '\x01') {
    cVar1 = '\v';
  }
  if (cVar1 == *(char *)(extraout_A0 + 10)) {
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + -2;
    anim_define_mesmo_mapa();
    anim_duracao_le();
    *(undefined1 *)(extraout_A0_00 + 0x51) = 1;
    return;
  }
  return;
}

/* 0x01AF6  */
void sub_01af6(void)

{
  char cVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  
  anim_avanca();
  cVar1 = '\x03';
  if ((*(char *)(extraout_A0 + 0x50) == '\x01') && (9 < *(byte *)(extraout_A0 + 0x30))) {
    cVar1 = '\x06';
  }
  if (cVar1 == *(char *)(extraout_A0 + 10)) {
    som_toca();
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x02';
    anim_define_mesmo_mapa();
    anim_duracao_le();
    *(undefined1 *)(extraout_A0_01 + 0x51) = 1;
    return;
  }
  return;
}

/* 0x01B34  */
void sub_01b34(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  char *pcVar2;
  
  anim_avanca();
  if ((*(char *)(extraout_A0 + 0x50) != '\x02') || (*(byte *)(extraout_A0 + 10) < 3)) {
    if (*(char *)((short)(ushort)*(byte *)(extraout_A0 + 0x50) + 0x1b6c) ==
        *(char *)(extraout_A0 + 10)) {
      *(undefined2 *)(extraout_A0 + 0x5e) = 0x12;
      *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x02';
      anim_define_mesmo_mapa();
      anim_duracao_le();
      *(undefined1 *)(extraout_A0_01 + 0x51) = 1;
      return;
    }
    return;
  }
  if (*(int *)(extraout_A0 + 0x24) == 0) {
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff90000;
  }
  objeto_move();
  if (0xbf < *(ushort *)(extraout_A0_00 + 0x18)) {
    *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
    *(undefined2 *)(extraout_A0_00 + 0x18) = 0xc0;
    *(undefined1 *)(extraout_A0_00 + 0x30) = 0x10;
    jogador_anim();
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x5f) {
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x5f;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  if (-1 < *(int *)(extraout_A0_00 + 0x24)) {
    *(int *)(extraout_A0_00 + 0x24) = *(int *)(extraout_A0_00 + 0x24) + 0x8800;
    return;
  }
  *(int *)(extraout_A0_00 + 0x24) = *(int *)(extraout_A0_00 + 0x24) + 0xe800;
  return;
}

/* 0x01BB4  */
void sub_01bb4(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x5e) + -1;
  *(short *)(in_A0 + 0x5e) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x30) = 2;
  }
  return;
}

/* 0x01BC2  */
void sub_01bc2(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(undefined2 *)(in_A0 + 0x5e) = 0x12;
    *(undefined1 *)(in_A0 + 0x30) = 0xe;
    anim_define_mesmo_mapa();
    anim_duracao_le();
    *(undefined1 *)(extraout_A0 + 0x51) = 1;
    return;
  }
  return;
}

/* 0x01BDC  */
void sub_01bdc(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  if (*(byte *)(in_A0 + 0x30) < 6) {
    if (*(char *)(in_A0 + 0x5c) == '\0') {
      return;
    }
    *(undefined1 *)(in_A0 + 0x30) = 6;
  }
  else {
    if (*(char *)(in_A0 + 0x5c) != '\0') {
      return;
    }
    *(undefined4 *)(in_A0 + 0x24) = 0;
    *(undefined2 *)(in_A0 + 0x18) = 0xc0;
    *(undefined1 *)(in_A0 + 0x30) = 2;
  }
  jogador_anim();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x5a) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x5a;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01BFC  */
void sub_01bfc(void)

{
  short sVar1;
  char *pcVar2;
  
  jogador_anim();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x5a) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x5a;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x01C2E jogador_anim */
void jogador_anim(void)

{
  int extraout_A0;
  
  anim_define_mesmo_mapa();
  anim_duracao_le();
  *(undefined1 *)(extraout_A0 + 0x51) = 1;
  return;
}
