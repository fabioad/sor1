/* Tela 11_opcoes - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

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

/* 0x07F00  */
void sub_07f00(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  sub_07f18();
  sub_07f24();
  sub_07f30();
  _DAT_00c00004 = 0x70000003;
  *extraout_A1 = extraout_D1;
  _tab_sprites = extraout_D1;
  return;
}

/* 0x07F30  */
void sub_07f30(void)

{
  short sVar1;
  
  _DAT_00c00004 = 0x50000003;
  sVar1 = 0x1f;
  do {
    sub_10412();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x09170 menu_init */
void menu_init(void)

{
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  menu_monta();
  sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if (((0xf < _DAT_fffffb0e) && (_DAT_fffffb0e < 0x28)) && ((controle1_aperta & 0x80) != 0)) {
    som_toca();
    _DAT_fffffb0e = 0x28;
  }
                    /* WARNING: Could not recover jumptable at 0x000010c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)_DAT_fffffb0e + 0x10c4) + 0x10c4))();
  return;
}

/* 0x0919A menu_loop */
void menu_loop(void)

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
