/* Tela 09_final - decompilado pelo Ghidra, serve de apoio ao codigo.asm */

/* 0x087C6 final_monta */
void final_monta(void)

{
  byte bVar1;
  short sVar2;
  
  sVar2 = 0x34;
  do {
    sub_103d0();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  som_toca();
  sub_10408();
  _modo_vblank = 3;
  _camera_A = 1;
  arte_carrega();
  kosinski();
  sVar2 = 0x31;
  _DAT_00c00004 = 0x78000003;
  do {
    sub_104c6();
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  bVar1 = personagem_p1;
  if (DAT_ffffff22 != '\0') {
    bVar1 = personagem_p2;
  }
  _DAT_fffff90c = (ushort)bVar1;
  kosinski();
  mapa_cru_carrega();
  paleta_carrega_alvo();
  paleta_carrega_alvo();
  _passos_fade = 0x40;
  objetos = 4;
  return;
}

/* 0x08890 final_executa */
undefined2 final_executa(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *pbVar5;
  byte *extraout_A0;
  byte *extraout_A0_00;
  short *psVar6;
  
  (*(code *)(*(short *)(_DAT_fffff910 + 0x88a0) + 0x88a0))();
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

/* 0x088D2  */
void sub_088d2(void)

{
  undefined1 in_ZF;
  
  fade_para_alvo();
  if ((bool)in_ZF) {
    _DAT_fffff910 = _DAT_fffff910 + 2;
  }
  return;
}

/* 0x088DE  */
void sub_088de(void)

{
  byte bVar1;
  
  while( true ) {
    bVar1 = *(byte *)(_DAT_fffff912 + 0x8992);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + sRam0000898e;
      _DAT_fffff916 = uRam00008990;
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x088E8  */
void sub_088e8(void)

{
  short sVar1;
  
  sVar1 = _DAT_fffff91a;
  if (_DAT_fffff91a == 7) {
    _DAT_fffff918 = *(byte *)(_DAT_fffff912 + 0x8992) + 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + sRam0000898e;
    _DAT_fffff916 = uRam00008990;
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    sVar1 = 0;
  }
  _DAT_fffff462 = sVar1 * 0x222;
  _DAT_fffff91a = _DAT_fffff91a + 1;
  paleta_suja = 1;
  return;
}

/* 0x088F2  */
void sub_088f2(void)

{
  byte bVar1;
  
  while( true ) {
    bVar1 = *(byte *)(_DAT_fffff912 + 0x89ac);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + sRam000089a8;
      _DAT_fffff916 = uRam000089aa;
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x088F6  */
void sub_088f6(void)

{
  byte bVar1;
  short *in_A1;
  
  while( true ) {
    bVar1 = *(byte *)((int)in_A1 + _DAT_fffff912 + 4);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + *in_A1;
      _DAT_fffff916 = in_A1[1];
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x08942  */
void sub_08942(void)

{
  short sVar1;
  
  sVar1 = _DAT_fffff91a;
  if (_DAT_fffff91a == 7) {
    _DAT_fffff918 = *(byte *)(_DAT_fffff912 + 0x89ac) + 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + sRam000089a8;
    _DAT_fffff916 = uRam000089aa;
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    sVar1 = 0;
  }
  _DAT_fffff462 = sVar1 * 0x222;
  _DAT_fffff91a = _DAT_fffff91a + 1;
  paleta_suja = 1;
  return;
}

/* 0x08946  */
void sub_08946(void)

{
  short sVar1;
  short *in_A1;
  
  sVar1 = _DAT_fffff91a;
  if (_DAT_fffff91a == 7) {
    _DAT_fffff918 = *(byte *)((int)in_A1 + _DAT_fffff912 + 4) + 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + *in_A1;
    _DAT_fffff916 = in_A1[1];
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    sVar1 = 0;
  }
  _DAT_fffff462 = sVar1 * 0x222;
  _DAT_fffff91a = _DAT_fffff91a + 1;
  paleta_suja = 1;
  return;
}

/* 0x089BC  */
void sub_089bc(void)

{
  _DAT_fffff91c = 0x28;
  _DAT_fffff910 = _DAT_fffff910 + 2;
  return;
}

/* 0x089C8  */
void sub_089c8(void)

{
  _DAT_fffff91c = _DAT_fffff91c + -1;
  if (_DAT_fffff91c == 0) {
    _DAT_fffff910 = _DAT_fffff910 + 2;
  }
  return;
}

/* 0x089D4  */
void sub_089d4(void)

{
  _DAT_fffff910 = _DAT_fffff910 + 2;
  _DAT_fffff912 = 0;
  return;
}

/* 0x089DE  */
void sub_089de(void)

{
  byte bVar1;
  
  _DAT_fffff462 = 0xeee;
  paleta_suja = 1;
  while( true ) {
    bVar1 = *(byte *)(_DAT_fffff912 + 0x8992);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + sRam0000898e;
      _DAT_fffff916 = uRam00008990;
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x089F2  */
void sub_089f2(void)

{
  _DAT_fffff462 = _DAT_fffff462 + -0x222;
  if (_DAT_fffff462 == 0) {
    _DAT_fffff918 = 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + sRam0000898e;
    _DAT_fffff916 = uRam00008990;
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    _DAT_fffff462 = 0xeee;
  }
  paleta_suja = 1;
  return;
}

/* 0x089F8  */
void sub_089f8(void)

{
  byte bVar1;
  
  _DAT_fffff462 = 0xeee;
  paleta_suja = 1;
  while( true ) {
    bVar1 = *(byte *)(_DAT_fffff912 + 0x89ac);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + sRam000089a8;
      _DAT_fffff916 = uRam000089aa;
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x08A0C  */
void sub_08a0c(void)

{
  _DAT_fffff462 = _DAT_fffff462 + -0x222;
  if (_DAT_fffff462 == 0) {
    _DAT_fffff918 = 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + sRam000089a8;
    _DAT_fffff916 = uRam000089aa;
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    _DAT_fffff462 = 0xeee;
  }
  paleta_suja = 1;
  return;
}

/* 0x08A10  */
void sub_08a10(void)

{
  short *in_A1;
  
  _DAT_fffff462 = _DAT_fffff462 + -0x222;
  if (_DAT_fffff462 == 0) {
    _DAT_fffff918 = 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + *in_A1;
    _DAT_fffff916 = in_A1[1];
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    _DAT_fffff462 = 0xeee;
  }
  paleta_suja = 1;
  return;
}

/* 0x08A4C  */
ushort sub_08a4c(void)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort uVar4;
  byte bVar5;
  byte *pbVar6;
  short *psVar7;
  
  _DAT_fffff922 = (byte *)0x8ae8;
  _DAT_fffff910 = _DAT_fffff910 + 2;
  paleta_carrega();
  uVar4 = _camera_y & 0xf;
  if (((_camera_y & 0xf0000) == 0) && (_DAT_ffffe010 == 0)) {
    uVar2 = (ushort)*_DAT_fffff922 << 4 ^ _camera_y;
    uVar4 = (ushort)*_DAT_fffff922 << 4;
    if (uVar2 != 0) {
      uVar4 = _camera_y;
    }
    uVar4 = (uVar4 + 0xf0 & 0xf0) * 0x10 + 4;
    _DAT_fffff926 = uVar4 | 0x4000;
    uVar4 = uVar4 | 0x4000;
    bVar5 = 0x28;
    pbVar6 = _DAT_fffff922 + 1;
    psVar7 = (short *)0xfffff928;
    pbVar3 = _DAT_fffff922;
    if (uVar2 == 0) {
      while( true ) {
        bVar1 = *pbVar6;
        pbVar3 = pbVar6 + 1;
        if (bVar1 == 0xfe) break;
        if (bVar1 == 0xff) {
          _DAT_fffff910 = _DAT_fffff910 + 2;
          psVar7[-1] = 0;
          return uVar4;
        }
        *psVar7 = bVar1 + 0x87c0;
        bVar5 = bVar5 - 1;
        pbVar6 = pbVar6 + 1;
        psVar7 = psVar7 + 1;
      }
    }
    while (_DAT_fffff922 = pbVar3, bVar5 = bVar5 - 1, -1 < (short)((ushort)bVar5 << 8)) {
      *psVar7 = 0;
      psVar7 = psVar7 + 1;
      pbVar3 = _DAT_fffff922;
    }
  }
  _camera_y = _camera_y + 0x8000;
  return uVar4;
}

/* 0x08A62  */
ushort sub_08a62(void)

{
  byte bVar1;
  ushort uVar2;
  byte *pbVar3;
  ushort uVar4;
  byte bVar5;
  byte *pbVar6;
  short *psVar7;
  
  uVar4 = _camera_y & 0xf;
  if (((_camera_y & 0xf0000) == 0) && (_DAT_ffffe010 == 0)) {
    uVar2 = (ushort)*_DAT_fffff922 << 4 ^ _camera_y;
    uVar4 = (ushort)*_DAT_fffff922 << 4;
    if (uVar2 != 0) {
      uVar4 = _camera_y;
    }
    uVar4 = (uVar4 + 0xf0 & 0xf0) * 0x10 + 4;
    _DAT_fffff926 = uVar4 | 0x4000;
    uVar4 = uVar4 | 0x4000;
    bVar5 = 0x28;
    pbVar6 = _DAT_fffff922 + 1;
    psVar7 = (short *)0xfffff928;
    pbVar3 = _DAT_fffff922;
    if (uVar2 == 0) {
      while( true ) {
        bVar1 = *pbVar6;
        pbVar3 = pbVar6 + 1;
        if (bVar1 == 0xfe) break;
        if (bVar1 == 0xff) {
          _DAT_fffff910 = _DAT_fffff910 + 2;
          psVar7[-1] = 0;
          return uVar4;
        }
        *psVar7 = bVar1 + 0x87c0;
        bVar5 = bVar5 - 1;
        pbVar6 = pbVar6 + 1;
        psVar7 = psVar7 + 1;
      }
    }
    while (_DAT_fffff922 = pbVar3, bVar5 = bVar5 - 1, -1 < (short)((ushort)bVar5 << 8)) {
      *psVar7 = 0;
      psVar7 = psVar7 + 1;
      pbVar3 = _DAT_fffff922;
    }
  }
  _camera_y = _camera_y + 0x8000;
  return uVar4;
}

/* 0x08AAE  */
void sub_08aae(void)

{
  byte bVar1;
  byte *pbVar2;
  short unaff_D4w;
  byte unaff_D7b;
  byte *in_A1;
  short *unaff_A2;
  
  while( true ) {
    bVar1 = *in_A1;
    pbVar2 = in_A1 + 1;
    if (bVar1 == 0xfe) {
      while (_DAT_fffff922 = pbVar2, unaff_D7b = unaff_D7b - 1, -1 < (short)((ushort)unaff_D7b << 8)
            ) {
        *unaff_A2 = 0;
        unaff_A2 = unaff_A2 + 1;
        pbVar2 = _DAT_fffff922;
      }
      _camera_y = _camera_y + 0x8000;
      return;
    }
    if (bVar1 == 0xff) break;
    *unaff_A2 = unaff_D4w + (ushort)bVar1;
    unaff_D7b = unaff_D7b - 1;
    in_A1 = in_A1 + 1;
    unaff_A2 = unaff_A2 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 2;
  unaff_A2[-1] = 0;
  return;
}

/* 0x08ACA  */
void sub_08aca(void)

{
  char unaff_D7b;
  undefined2 *unaff_A2;
  
  while (unaff_D7b = unaff_D7b + -1, -1 < unaff_D7b) {
    *unaff_A2 = 0;
    unaff_A2 = unaff_A2 + 1;
  }
  _camera_y = _camera_y + 0x8000;
  return;
}

/* 0x08D6A  */
void sub_08d6a(void)

{
  DAT_ffffb930 = 2;
  _DAT_fffff910 = _DAT_fffff910 + 2;
  return;
}

/* 0x08D74  */
void sub_08d74(void)

{
  return;
}

/* 0x08D76  */
void sub_08d76(void)

{
  _DAT_fffff91c = 0x404;
  _DAT_fffff910 = _DAT_fffff910 + 2;
  return;
}

/* 0x08D82  */
void sub_08d82(void)

{
  ushort uVar1;
  int extraout_A1;
  ushort *puVar2;
  
  DAT_fffff91c = DAT_fffff91c + -1;
  if (DAT_fffff91c != '\0') {
    return;
  }
  uVar1 = _DAT_fffff91e + 2;
  _DAT_fffff91e = uVar1;
  if (uVar1 < 0xc) {
    DAT_fffff91c = DAT_fffff91d;
    paleta_carrega();
    paleta_suja = 1;
    puVar2 = (ushort *)
             (extraout_A1 +
             *(short *)(extraout_A1 + -2 + (int)(short)((_DAT_fffff90c + 1) * 10 + uVar1)));
    do {
      uVar1 = *puVar2;
      *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0xc00)
           = uVar1 & 0xeee;
      puVar2 = puVar2 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  _DAT_fffff910 = _DAT_fffff910 + 2;
  _DAT_fffff402 = 0xeee;
  return;
}

/* 0x08DD4  */
void sub_08dd4(void)

{
  byte bVar1;
  
  while( true ) {
    bVar1 = *(byte *)(_DAT_fffff912 + 0x8dea);
    if ((bVar1 == 0xfe) || (bVar1 == 0xff)) break;
    if (bVar1 != 0) {
      _DAT_fffff918 = bVar1 + 0x67c0;
      _DAT_fffff914 = _DAT_fffff912 * 2 + sRam00008de6;
      _DAT_fffff916 = uRam00008de8;
      _DAT_fffff91a = 0;
      _DAT_fffff910 = _DAT_fffff910 + 2;
      return;
    }
    _DAT_fffff912 = _DAT_fffff912 + 1;
  }
  _DAT_fffff910 = _DAT_fffff910 + 4;
  _DAT_fffff912 = 0;
  return;
}

/* 0x08DDC  */
void sub_08ddc(void)

{
  short sVar1;
  
  sVar1 = _DAT_fffff91a;
  if (_DAT_fffff91a == 7) {
    _DAT_fffff918 = *(byte *)(_DAT_fffff912 + 0x8dea) + 0x7c0;
    _DAT_fffff914 = _DAT_fffff912 * 2 + sRam00008de6;
    _DAT_fffff916 = uRam00008de8;
    _DAT_fffff910 = _DAT_fffff910 + -2;
    _DAT_fffff912 = _DAT_fffff912 + 1;
    sVar1 = 0;
  }
  _DAT_fffff462 = sVar1 * 0x222;
  _DAT_fffff91a = _DAT_fffff91a + 1;
  paleta_suja = 1;
  return;
}

/* 0x08DF2  */
char sub_08df2(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  
  sVar3 = _DAT_fffff910;
  _DAT_fffff910 = _DAT_fffff910 + 2;
  cVar2 = DAT_fffff90e;
  bVar1 = controle1_aperta;
  if (DAT_fffff90e != '\0') {
    bVar1 = controle2_aperta;
  }
  if ((bVar1 & 0x80) != 0) {
    _DAT_fffff910 = sVar3 + 4;
    _passos_fade = 0x40;
    sVar3 = 2;
    pcVar4 = &som_fila;
    do {
      if (*pcVar4 == -0x20) {
        _passos_fade = 0x40;
        return cVar2;
      }
      sVar3 = sVar3 + -1;
      pcVar4 = pcVar4 + 1;
    } while (sVar3 != -1);
    sVar3 = 2;
    pcVar4 = &som_fila;
    do {
      if (*pcVar4 == '\0') {
        *pcVar4 = -0x20;
        return cVar2;
      }
      pcVar4 = pcVar4 + 1;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    _passos_fade = 0x40;
    return cVar2;
  }
  return cVar2;
}

/* 0x08DF6  */
char sub_08df6(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  char *pcVar4;
  
  cVar2 = DAT_fffff90e;
  bVar1 = controle1_aperta;
  if (DAT_fffff90e != '\0') {
    bVar1 = controle2_aperta;
  }
  if ((bVar1 & 0x80) != 0) {
    _DAT_fffff910 = _DAT_fffff910 + 2;
    _passos_fade = 0x40;
    sVar3 = 2;
    pcVar4 = &som_fila;
    do {
      if (*pcVar4 == -0x20) {
        _passos_fade = 0x40;
        return cVar2;
      }
      sVar3 = sVar3 + -1;
      pcVar4 = pcVar4 + 1;
    } while (sVar3 != -1);
    sVar3 = 2;
    pcVar4 = &som_fila;
    do {
      if (*pcVar4 == '\0') {
        *pcVar4 = -0x20;
        return cVar2;
      }
      pcVar4 = pcVar4 + 1;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    _passos_fade = 0x40;
    return cVar2;
  }
  return cVar2;
}

/* 0x08E1E  */
void sub_08e1e(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _modo = 0;
  }
  return;
}

/* 0x08E2C  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00007002) overlaps instruction at (ram,0x00007000)
    */
ushort * sub_08e2c(void)

{
  char cVar1;
  byte bVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort uVar9;
  ushort *puVar7;
  undefined4 uVar8;
  short sVar10;
  ushort in_D1w;
  uint unaff_D2;
  uint unaff_D4;
  byte bVar11;
  short sVar12;
  short unaff_D5w;
  uint uVar13;
  char cVar15;
  uint unaff_D6;
  byte bVar16;
  short sVar17;
  int unaff_D7;
  code *pcVar18;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  undefined4 *extraout_A0_02;
  undefined4 *extraout_A0_03;
  undefined4 *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  undefined1 *extraout_A0_10;
  undefined1 *extraout_A0_11;
  undefined1 *extraout_A0_12;
  int extraout_A0_13;
  undefined4 *extraout_A0_14;
  undefined4 *extraout_A0_15;
  undefined4 *in_A0;
  char *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  undefined4 *extraout_A0_25;
  undefined4 *extraout_A0_26;
  undefined4 *extraout_A0_27;
  int extraout_A0_28;
  undefined4 *extraout_A0_29;
  undefined4 *extraout_A0_30;
  undefined4 *extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  undefined4 *puVar20;
  uint *extraout_A1;
  ushort *extraout_A1_00;
  ushort *extraout_A1_01;
  int extraout_A1_02;
  undefined1 *puVar21;
  uint *unaff_A2;
  short *psVar22;
  byte *unaff_A3;
  byte *pbVar23;
  byte *pbVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  ushort *unaff_A5;
  undefined4 *puVar27;
  ushort *unaff_A6;
  char *pcVar28;
  bool bVar29;
  undefined1 uVar30;
  undefined8 uVar31;
  ushort uVar14;
  code *pcVar19;
  
  psVar22 = psRam000002c0;
  puVar20 = puRam000002bc;
  psVar3 = psRam000002b8;
  pbVar24 = pbRam000002b4;
  puVar21 = puRam000002b0;
  uVar8 = uRam000002ac;
  uVar13 = uRam000002a8;
  uVar5 = uRam000002a4;
  iVar4 = 0x8e34;
code_r0x0000b186:
  uVar9 = (ushort)*(byte *)(in_A0 + 0xc);
  uVar14 = *(ushort *)(iVar4 + (short)(uVar9 * 2));
  puVar6 = (ushort *)(uint)uVar14;
  uVar30 = uVar14 == 0;
  bVar16 = (byte)unaff_D6;
  sVar10 = (short)unaff_D6;
  bVar11 = (byte)unaff_D4;
  cVar15 = (char)unaff_D7;
  puVar7 = puVar6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(puVar6) {
  case (ushort *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4:
    goto code_r0x00000010;
  case (ushort *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x10:
    goto code_r0x00000010;
  case (ushort *)0x16:
  case (ushort *)0x1a:
    goto code_r0x0000001e;
  case (ushort *)0x18:
    goto code_r0x00000018;
  case (ushort *)0x1e:
    goto code_r0x0000001e;
  case (ushort *)0x30:
    goto code_r0x00000030;
  case (ushort *)0x5a:
    goto code_r0x0000005a;
  case (ushort *)0x70:
    goto code_r0x00000070;
  case (ushort *)0x80:
    goto code_r0x00000080;
  case (ushort *)0x88:
    goto code_r0x00000088;
  case (ushort *)0xc0:
    goto code_r0x000000c0;
  case (ushort *)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1fa:
    bVar29 = _DAT_00a10008 == 0;
    goto LAB_0000020e;
  case (ushort *)0x8e8:
    do {
      pbVar24 = unaff_A3;
      unaff_A3 = pbVar24 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c != -0x6700) {
            _onda_estado = 8;
            return puVar6;
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return puVar6;
        }
        if (((pbVar24[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (puVar6 = (ushort *)(*unaff_A3 & 0xffffff7f), (*unaff_A3 & 0x80) == 0)))) break;
        pbVar23 = pbVar24 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar23 + -6) = *(undefined4 *)pbVar23;
          if (pbVar23[-6] == 0x99) break;
          *(undefined2 *)(pbVar23 + -2) = *(undefined2 *)(pbVar23 + 4);
          pbVar23 = pbVar23 + 6;
        }
      }
    } while( true );
  case (ushort *)0x11fc:
    while( true ) {
      do {
        puVar7 = (ushort *)((int)unaff_A6 + 1);
        *unaff_A5 = (ushort)unaff_D4 | 6 | (ushort)*(byte *)unaff_A6;
        uVar14 = (short)unaff_D2 - 1;
        unaff_D2 = (uint)uVar14;
        unaff_A6 = puVar7;
      } while (uVar14 != 0xffff);
      unaff_D7 = unaff_D7 + 0x800000;
      unaff_D5w = unaff_D5w + -1;
      if (unaff_D5w == -1) break;
      unaff_D2 = unaff_D6 & 0xffff;
      _DAT_00c00004 = unaff_D7;
    }
    return puVar6;
  case (ushort *)0x2268:
    puVar7 = (ushort *)sub_02ca8();
    if (!(bool)uVar30) {
      return puVar7;
    }
    puVar7 = (ushort *)sub_02fe4();
    if (!(bool)uVar30) {
      if (DAT_fffffa43 != '\0') {
        return puVar7;
      }
      if (*(char *)(int)*(short *)(extraout_A0_02 + 0x13) != '\x01') {
        return puVar7;
      }
      *(byte *)((int)extraout_A0_02 + 0x59) = *(byte *)((int)extraout_A0_02 + 0x59) | 0x40;
      *(undefined1 *)((int)extraout_A0_02 + 0x4e) = 5;
      in_A0 = extraout_A0_02;
      goto sub_02c74;
    }
    puVar7 = (ushort *)sub_02ba8();
    in_A0 = extraout_A0_03;
    if (!(bool)uVar30) {
      return puVar7;
    }
    goto LAB_0000235a;
  case (ushort *)0x227b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x230e:
    puVar7 = (ushort *)sub_02fe4();
    if ((!(bool)uVar30) || (puVar7 = (ushort *)sub_02332(), in_A0 = extraout_A0_04, !(bool)uVar30))
    {
      return puVar7;
    }
LAB_0000235a:
    bVar11 = *(byte *)(in_A0 + 0x15);
    puVar6 = (ushort *)(uint)bVar11;
    in_D1w = *(ushort *)(in_A0 + 2);
    if ((bVar11 & 4) == 0) {
      if ((bVar11 & 8) == 0) {
        return puVar6;
      }
      if ((in_D1w & 2) == 0) {
        return puVar6;
      }
    }
    else {
LAB_00002376:
      if ((in_D1w & 2) != 0) {
        return puVar6;
      }
    }
    bVar11 = *(byte *)((int)in_A0 + 99) - 1;
    *(byte *)((int)in_A0 + 99) = bVar11;
    if (-1 < (short)((ushort)bVar11 << 8)) {
      return puVar6;
    }
    *(undefined1 *)(*(short *)(in_A0 + 0x13) + 0x7d) = 5;
    *(undefined1 *)((int)in_A0 + 0x7d) = 0;
    *(undefined2 *)(in_A0 + 0x13) = 0;
    *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) ^ 1;
    if (*(char *)(in_A0 + 0x18) != '\0') {
      cVar15 = (*(byte *)(in_A0 + 0xc) & 1) + 0x30;
      if (cVar15 != *(char *)(in_A0 + 0xc)) {
        *(char *)(in_A0 + 0xc) = cVar15;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar11 = *(byte *)(extraout_A0_08 + 0x58);
        *(byte *)(extraout_A0_08 + 0x58) = bVar11 & 0xfd;
        if ((bVar11 & 2) != 0) {
          *(undefined1 *)(extraout_A0_08 + 10) = *(undefined1 *)(extraout_A0_08 + 0x5a);
          *(undefined1 *)(extraout_A0_08 + 0xd) = *(undefined1 *)(extraout_A0_08 + 0x5b);
        }
      }
      puVar7 = (ushort *)sub_02e32();
      return puVar7;
    }
    bVar11 = (*(byte *)(in_A0 + 0xc) & 1) + 2;
    puVar7 = (ushort *)(uint)bVar11;
    if (bVar11 != *(byte *)(in_A0 + 0xc)) {
      *(byte *)(in_A0 + 0xc) = bVar11;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      puVar7 = (ushort *)sub_03936();
      bVar11 = *(byte *)(extraout_A0_09 + 0x58);
      *(byte *)(extraout_A0_09 + 0x58) = bVar11 & 0xfd;
      if ((bVar11 & 2) != 0) {
        *(undefined1 *)(extraout_A0_09 + 10) = *(undefined1 *)(extraout_A0_09 + 0x5a);
        *(undefined1 *)(extraout_A0_09 + 0xd) = *(undefined1 *)(extraout_A0_09 + 0x5b);
      }
    }
    return puVar7;
  case (ushort *)0x2376:
    goto LAB_00002376;
  case (ushort *)0x2500:
    *(byte *)(in_A0 + 0x22a) = *(byte *)(in_A0 + 0x22a) | '\x01' << (unaff_D4 & 7);
    *(undefined1 *)((int)in_A0 + 0x4e) = 5;
sub_02c74:
    bVar11 = (*(byte *)(in_A0 + 0xc) & 1) + 0x90;
    puVar7 = (ushort *)(uint)bVar11;
    if (bVar11 != *(byte *)(in_A0 + 0xc)) {
      *(byte *)(in_A0 + 0xc) = bVar11;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      puVar7 = (ushort *)sub_03936();
    }
    return puVar7;
  case (ushort *)0x272c:
    pbVar24 = (byte *)((int)in_A0 + unaff_D5w * 2);
    *pbVar24 = *pbVar24 | 2;
    puVar7 = (ushort *)sub_02c7e();
    *(undefined1 *)(extraout_A0_05 + 10) = 3;
    if (*(char *)(extraout_A0_05 + 10) != '\x06') {
      return puVar7;
    }
    bVar11 = *(byte *)(extraout_A0_05 + 0x4b);
    *(byte *)(extraout_A0_05 + 0x4b) = bVar11 | 0x80;
    if ((bVar11 & 0x80) == 0) {
      cVar15 = '\x02';
      if (*(byte *)(extraout_A0_05 + 0x30) < 0x80) {
        cVar15 = '\x03';
      }
      if (*(char *)(int)*(short *)(extraout_A0_05 + 0x4c) == '\x01') {
        ((char *)(int)*(short *)(extraout_A0_05 + 0x4c))[0x7d] = cVar15;
      }
      puVar7 = (ushort *)sub_02c7e();
    }
    else {
      *(byte *)(extraout_A0_05 + 0x30) = *(byte *)(extraout_A0_05 + 0x30) ^ 1;
      if (*(char *)(extraout_A0_05 + 0x60) == '\0') {
        puVar7 = (ushort *)sub_02ee8();
        iVar4 = extraout_A0_06;
      }
      else {
        puVar7 = (ushort *)sub_02de6();
        iVar4 = extraout_A0_07;
      }
      if (*(char *)(int)*(short *)(iVar4 + 0x4c) == '\x01') {
        puVar7 = (ushort *)0xfffffff0;
        if ((*(byte *)(iVar4 + 0x30) & 1) != 0) {
          puVar7 = (ushort *)0x10;
        }
        *(short *)(iVar4 + 0x10) = (short)puVar7 + *(short *)(iVar4 + 0x10);
        ((char *)(int)*(short *)(iVar4 + 0x4c))[0x7d] = '\x05';
      }
      else {
        *(undefined1 *)(iVar4 + 0x7d) = 0;
      }
    }
    sVar10 = 2;
    pcVar28 = &som_fila;
    do {
      if (*pcVar28 == -0x5f) {
        return puVar7;
      }
      sVar10 = sVar10 + -1;
      pcVar28 = pcVar28 + 1;
    } while (sVar10 != -1);
    sVar10 = 2;
    pcVar28 = &som_fila;
    do {
      if (*pcVar28 == '\0') {
        *pcVar28 = -0x5f;
        return puVar7;
      }
      pcVar28 = pcVar28 + 1;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
    return puVar7;
  case (ushort *)0x3038:
    return puVar6;
  case (ushort *)0x317b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x323c:
    if (((byte)((byte)unaff_D5w | 0x54) != 0) && ((*(byte *)((int)in_A0 + 0x55) & 0x10) != 0)) {
      puVar6 = (ushort *)sub_02ee8();
    }
    return puVar6;
  case (ushort *)0x33f8:
    if (*(short *)(in_A0 + 0x13) != 0) {
      iVar4 = 2;
      if (*(char *)(int)*(short *)(in_A0 + 0x13) == '\x01') {
        iVar4 = 1;
      }
      *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) | '\x01' << iVar4;
      *(undefined2 *)(in_A0 + 0x13) = 0;
    }
    if ((*(short *)((int)in_A0 + 0x7e) != 0) &&
       (uVar14 = *(ushort *)(*(short *)((int)in_A0 + 0x7e) + 0x10), *(undefined1 *)(in_A0 + 0xc) = 0
       , uVar14 < *(ushort *)(in_A0 + 4))) {
      *(undefined1 *)(in_A0 + 0xc) = 1;
    }
    *(undefined1 *)(in_A0 + 0x10) = 0;
    sub_02ee8();
    *(undefined4 *)(extraout_A0_10 + 0x24) = 0xfff70000;
    iVar4 = -0xdf;
    if (extraout_A0_10 != &jogador1) {
      iVar4 = -0xdc;
    }
    puVar21 = extraout_A0_10;
    if (*(char *)(iVar4 + -1) != '\0') {
      sub_10dca();
      puVar21 = extraout_A0_11;
    }
    sVar10 = 0;
    sVar12 = 10;
    pbVar24 = &vidas_p1;
    if (puVar21 != &jogador1) {
      sVar10 = 0x34;
      sVar12 = -0x1a;
      pbVar24 = &vidas_p2;
    }
    iVar4 = (int)sVar10;
    uVar14 = (ushort)*pbVar24;
    if (0xf < *pbVar24) {
      uVar14 = 9;
    }
    *(ushort *)(&DAT_00ff6020 + iVar4) = uVar14 * 2 + 0x6c0;
    *(ushort *)(&DAT_00ff6070 + iVar4) = uVar14 * 2 + 0x6c1;
    uVar14 = (ushort)pbVar24[1];
    if (0xf < pbVar24[1]) {
      uVar14 = 9;
    }
    *(ushort *)((int)(&DAT_00ff6020 + iVar4) + (int)sVar12) = uVar14 * 2 + 0x6c0;
    uVar14 = uVar14 * 2 + 0x6c1;
    *(ushort *)(&DAT_00ff6070 + sVar12 + iVar4) = uVar14;
    return (ushort *)(uint)uVar14;
  case (ushort *)0x3e3c:
    *unaff_A6 = *unaff_A6 | 0x4eba;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4100:
    return puVar6;
  case (ushort *)0x43f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x46fc:
    if (!(bool)uVar30) {
      in_D1w = -in_D1w;
    }
    unaff_A6[8] = in_D1w + unaff_A6[8];
    unaff_A6[0xc] = (short)*(char *)((int)puVar6 + (short)uVar14 + 1) + unaff_A6[0xc];
    return puVar6;
  case (ushort *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4eba:
    puVar7 = (ushort *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(sVar10 << 2) + 0x4f2c;
    return puVar7;
  case (ushort *)0x4efa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x5228:
    goto code_r0x00005228;
  case (ushort *)0x5338:
    puVar21 = &personagem_p1;
    puVar26 = &DAT_ffffff22;
    if (in_A0 != (undefined4 *)&jogador1) {
      puVar6 = (ushort *)&DAT_ffffff1c;
      puVar21 = &personagem_p2;
      puVar26 = &DAT_ffffff25;
    }
    if (*(char *)((int)in_A0 + 99) != '\0') {
      *puVar6 = 0;
      *(undefined1 *)(in_A0 + 0xc) = 0;
      *puVar26 = 1;
      return (ushort *)(uint)(in_A0 != (undefined4 *)&jogador1);
    }
    *puVar6 = *puVar6 - 1;
    uVar5 = sub_0b17e();
    *extraout_A0_12 = 1;
    extraout_A0_12[0x50] = *puVar21;
    extraout_A0_12[0x59] = extraout_A0_12[0x59] | 4;
    jogadores_ativos = jogadores_ativos | '\x01' << (uVar5 & 7);
    puVar21 = &DAT_ffffff26;
    if (extraout_A0_12 != &jogador1) {
      puVar21 = &DAT_ffffff27;
    }
    *puVar21 = 0;
    sub_0565c();
    puVar20 = (undefined4 *)(int)_DAT_fffffb56;
    *puVar20 = *(undefined4 *)(extraout_A0_13 + 0x10);
    puVar20[1] = *(undefined4 *)(extraout_A0_13 + 0x14);
    puVar20[2] = *(undefined4 *)(extraout_A0_13 + 0x18);
    sub_0502c();
    sub_050a6();
    sub_0568a();
    *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
    *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
    uVar30 = *(char *)(extraout_A0 + 10) == '\0';
    jogador_anim_avanca();
    mrx_dialogo_escolha();
    sub_040a6();
    if ((bool)uVar30) {
      sub_03fcc();
      sub_0333e();
      sub_04650();
      sub_04f4c();
      puVar7 = (ushort *)sub_0358c();
      if (!(bool)uVar30) goto LAB_00001cd6;
      estado_despacha();
      sub_03fa2();
      sub_03886();
      puVar7 = (ushort *)sub_0442c();
      if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
      sub_0479c();
      sub_03b00();
      sub_041ea();
      sub_032d8();
      sub_04f72();
      sub_04140();
    }
    sub_04d60();
    puVar7 = (ushort *)sub_04620();
    *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
    _DAT_fffffb56 = _DAT_fffffb56 + 4;
    return puVar7;
  case (ushort *)0x5478:
    if (DAT_ffffff25 == '\0') {
      psVar22 = (short *)0x54e8;
    }
    else {
      psVar22 = (short *)0x550a;
    }
    *(undefined1 *)(in_A0 + 0xc) = 4;
    *(undefined2 *)(in_A0 + 0x18) = 0x808;
    _DAT_00ff6020 = sub_05620();
    _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
    sub_11708();
    sub_11708();
    sVar10 = *psVar22;
    sVar12 = psVar22[1];
    puVar7 = (ushort *)0xff6060;
    pbVar24 = (byte *)(psVar22 + 2);
    do {
      bVar11 = *pbVar24;
      if ((char)bVar11 < '\0') {
        return (ushort *)(uint)bVar11;
      }
      *puVar7 = sVar12 + (ushort)bVar11;
      sVar10 = sVar10 + -1;
      puVar7 = puVar7 + 1;
      pbVar24 = pbVar24 + 1;
    } while (sVar10 != -1);
    return (ushort *)(uint)(ushort)(sVar12 + (ushort)bVar11);
  case (ushort *)0x60e6:
    *(byte *)((int)unaff_A6 + 0x1135) = (byte)(unaff_D2 >> 0x18);
    *(byte *)((int)unaff_A6 + 0x1137) = (byte)(unaff_D2 >> 0x10);
    *(byte *)((int)unaff_A6 + 0x1139) = (byte)(unaff_D2 >> 8);
    *(byte *)((int)unaff_A6 + 0x113b) = (byte)unaff_D2;
    cVar15 = bVar16 + bVar11 + CARRY2(uVar9,uVar9);
    bcdAdjust(cVar15);
    uRam00006527 = (short)unaff_A5;
    bcdAdjust(cVar15 + bVar11 + CARRY1(bVar16,CARRY1(bVar11,CARRY2(uVar9,uVar9))));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x660c:
    if ((byte)uVar14 == 0) {
      *(undefined2 *)(in_A0 + 5) = 0x40;
    }
    return puVar6;
  case (ushort *)0x7000:
    unaff_D6 = *unaff_A2;
    goto LAB_00007004;
  case (ushort *)0x7002:
    while ((bool)uVar30) {
LAB_00007004:
      do {
        *(byte *)unaff_A6 = 0x17;
        *(byte *)((int)unaff_A6 + 0xb) = 1;
        unaff_A6[8] = *puVar7;
        unaff_A6[10] = puVar7[1];
        uVar14 = puVar7[2];
        unaff_A6[0xc] = uVar14;
        uVar30 = uVar14 == 0;
        uVar14 = (short)unaff_D6 - 1;
        unaff_D6 = (uint)uVar14;
        if (uVar14 == 0xffff) goto LAB_00007020;
        puVar6 = (ushort *)sub_07eea();
        in_A0 = extraout_A0_14;
        puVar7 = extraout_A1_00;
      } while ((bool)uVar30);
      puVar6 = (ushort *)sub_07e92();
      in_A0 = extraout_A0_15;
      puVar7 = extraout_A1_01;
    }
LAB_00007020:
    *(undefined2 *)(in_A0 + 0x14) = 8;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    return puVar6;
  case (ushort *)0x7200:
    if (((bVar16 | 5) != 0) && (puVar6 = (ushort *)(uint)_DAT_fffff50e, _DAT_fffff50e != 0)) {
      *(undefined1 *)((int)in_A0 + 10) = 1;
    }
    return puVar6;
  case (ushort *)0x8e3e:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 2;
    sVar10 = _DAT_fffff90c << 2;
    iVar4 = *(int *)(sVar10 + 0x8e62);
    *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(sVar10 + 0x8e6e);
    *(undefined2 *)(in_A0 + 6) = *(undefined2 *)(sVar10 + 0x8e70);
    sVar10 = 0;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    in_A0[1] = iVar4;
    *(undefined2 *)((int)in_A0 + 0xe) = 0x4100;
anim_define_mesmo_mapa:
    *(short *)(in_A0 + 2) = sVar10;
    *(undefined1 *)((int)in_A0 + 10) = 0;
    iVar4 = *(short *)(iVar4 + sVar10) + iVar4;
    puVar21 = (undefined1 *)(iVar4 + 1);
    *(undefined1 *)(in_A0 + 3) = *puVar21;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar21;
    uVar14 = *(ushort *)(iVar4 + 2);
    puVar7 = (ushort *)(uVar14 & 0xffff7fff);
    puVar21 = puVar21 + (short)puVar7;
    if ((uVar14 & 0x8000) != 0) {
      puVar21 = puVar21 + 2;
    }
    *(undefined1 *)((int)in_A0 + 2) = *puVar21;
    *(undefined1 *)((int)in_A0 + 3) = puVar21[1];
    return puVar7;
  case (ushort *)0x8e7a:
    return puVar6;
  case (ushort *)0x8e7c:
    sVar10 = 2;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    DAT_fffff91c = 'Z';
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    break;
  case (ushort *)0x8e96:
    DAT_fffff91c = DAT_fffff91c + -1;
    if (DAT_fffff91c != '\0') {
      return puVar6;
    }
    _DAT_fffff910 = _DAT_fffff910 + 2;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    sVar10 = 0;
    break;
  case (ushort *)0x8eaa:
    return puVar6;
  case (ushort *)0xe548:
    return puVar6;
  case (ushort *)0xf0fe:
    puVar7 = (ushort *)(uVar14 | 0x31);
    bVar29 = (byte)((byte)uVar14 | 0x31) == 0;
    if (bVar29) {
      puVar7 = (ushort *)escolhe_alvo_mais_proximo();
      if (bVar29) {
        return puVar7;
      }
      *(byte *)(extraout_A0_24 + 1) = *(byte *)(extraout_A0_24 + 1) | 4;
      puVar7 = (ushort *)anim_define_virado_ao_alvo();
      *(undefined1 *)((int)extraout_A0_25 + 0xd) = 1;
      *(undefined2 *)(extraout_A0_25 + 0x19) = 0x180;
      *(undefined1 *)(extraout_A0_25 + 0x14) = 2;
      *(undefined1 *)((int)extraout_A0_25 + 0x51) = 0x50;
      *(undefined1 *)((int)extraout_A0_25 + 0x52) = 0x50;
      in_A0 = extraout_A0_25;
    }
    bVar11 = *(byte *)((int)in_A0 + 0x52) - 1;
    *(byte *)((int)in_A0 + 0x52) = bVar11;
    bVar29 = (short)((ushort)bVar11 << 8) < 0;
    uVar30 = bVar11 == 0;
    if ((bool)uVar30) {
LAB_0000f1a8:
      *(undefined2 *)(in_A0 + 0xc) = 0x700;
      return puVar7;
    }
    puVar7 = (ushort *)contato_troca_estado();
    if (bVar29) {
      return puVar7;
    }
    puVar7 = (ushort *)esta_na_tela_larga();
    in_A0 = extraout_A0_26;
    if ((bool)uVar30) goto LAB_0000f1a8;
    puVar7 = (ushort *)(uint)*(ushort *)(extraout_A0_26 + 2);
    if (*(ushort *)(extraout_A0_26 + 2) ==
        (*(ushort *)(*(short *)((int)extraout_A0_26 + 0x42) + 8) & 2)) {
      bVar11 = *(byte *)((int)extraout_A0_26 + 0x52);
      uVar30 = (bVar11 & 2) == 0;
      *(byte *)((int)extraout_A0_26 + 0x52) = bVar11 & 0xfd;
      if (!(bool)uVar30) {
        cVar1 = *(char *)(extraout_A0_26 + 0x14) + -1;
        *(char *)(extraout_A0_26 + 0x14) = cVar1;
        uVar30 = false;
        puVar20 = extraout_A0_26;
        if (cVar1 == '\0') goto LAB_0000f1a0;
      }
    }
    else {
      bVar11 = *(byte *)((int)extraout_A0_26 + 0x52);
      uVar30 = (bVar11 & 2) == 0;
      *(byte *)((int)extraout_A0_26 + 0x52) = bVar11 | 2;
    }
    ponto_ao_lado_com_recuo();
    vira_para_o_alvo();
    puVar7 = (ushort *)vai_ao_ponto();
    if (!(bool)uVar30) {
      *(undefined1 *)((int)extraout_A0_27 + 0xd) = 1;
      *(byte *)((int)extraout_A0_27 + 1) = *(byte *)((int)extraout_A0_27 + 1) & 0xfb;
      cVar15 = *(char *)((int)extraout_A0_27 + 0x51) + -1;
      *(char *)((int)extraout_A0_27 + 0x51) = cVar15;
      puVar20 = extraout_A0_27;
      if (cVar15 != '\0') {
        return puVar7;
      }
LAB_0000f1a0:
      *(undefined2 *)(puVar20 + 0xc) = 0x800;
      return puVar7;
    }
    bVar11 = *(byte *)((int)extraout_A0_27 + 1);
    bVar16 = bVar11 & 4;
    *(byte *)((int)extraout_A0_27 + 1) = bVar11 | 4;
    goto move_com_colisao;
  case (ushort *)0xf90c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xf910:
    *(byte *)((int)(in_A0 + -6) + (int)puVar6) = *(byte *)((int)(in_A0 + -6) + (int)puVar6) | 0x75;
  case (ushort *)0xf91c:
    goto code_r0x0000f91c;
  case (ushort *)0xf990:
    *(ushort *)(in_A0 + 0x18) = uVar14;
    return puVar6;
  case (ushort *)0xfa46:
    *(ushort *)(in_A0 + 7) = uVar14;
    uVar30 = (*(byte *)((int)in_A0 + 1) & 4) == 0;
    if ((!(bool)uVar30) && (uVar30 = false, *(char *)((int)in_A0 + 10) == '\x05')) {
      bVar11 = *(byte *)((int)in_A0 + 1);
      uVar30 = (bVar11 & 4) == 0;
      *(byte *)((int)in_A0 + 1) = bVar11 & 0xfb;
    }
    sub_09f56();
    puVar7 = (ushort *)gravidade_e_chao();
    if (!(bool)uVar30) {
      *(undefined2 *)(extraout_A0_28 + 0x30) = 0x100;
      uVar14 = *(short *)(*(short *)(extraout_A0_28 + 0x42) + 0x10) -
               *(short *)(extraout_A0_28 + 0x10);
      if ((short)uVar14 < 0) {
        uVar14 = -uVar14;
      }
      puVar7 = (ushort *)(uint)uVar14;
      if (uVar14 < 0x30) {
        *(undefined2 *)(extraout_A0_28 + 0x30) = 0xe00;
      }
    }
    return puVar7;
  case (ushort *)0xff48:
    if ((byte)((byte)in_D1w | 10) != 0) {
      puVar7 = (ushort *)(*(byte *)((int)puVar6 + 9) & 0xfffffffd);
      if ((char)puVar7 == '\x14') {
        return puVar7;
      }
LAB_0000ffe0:
      puVar21 = (undefined1 *)(int)*(short *)(*(short *)((int)in_A0 + 0x3e) + 0x52);
      if (((puVar21 == &jogador1) || (puVar21 == &jogador2)) &&
         (puVar7 = (ushort *)((byte)puVar21[0x30] & 0xfffffffe), (char)puVar7 == 'H')) {
        bVar11 = *(byte *)((int)in_A0 + 0x31);
        *(byte *)((int)in_A0 + 0x31) = bVar11 | 8;
        if ((bVar11 & 8) == 0) {
          sorteia();
          uVar31 = velocidade_ate_o_ponto();
          *(undefined8 *)(extraout_A0_32 + 0x1c) = uVar31;
          return (ushort *)((ulonglong)uVar31 >> 0x20);
        }
        goto LAB_00010066;
      }
LAB_00010044:
      if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
        in_A0[9] = 0xfffb0000;
        in_A0[7] = -in_A0[7];
        *(undefined2 *)(in_A0 + 0xc) = 0x300;
        return puVar7;
      }
LAB_00010066:
      *(undefined1 *)(in_A0 + 0xd) = 0x30;
      uVar31 = velocidade_ate_o_ponto();
      *(undefined8 *)(extraout_A0_33 + 0x1c) = uVar31;
      return (ushort *)((ulonglong)uVar31 >> 0x20);
    }
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + 0x10;
    uVar8 = 0xa0000;
    sVar10 = 0x30;
    if ((*(byte *)((int)puVar6 + 9) & 2) != 0) {
      uVar8 = 0xfff60000;
      sVar10 = -0x30;
    }
    in_A0[7] = uVar8;
    sVar10 = sVar10 + *(short *)(in_A0 + 4);
    *(short *)(in_A0 + 4) = sVar10;
    bVar29 = sVar10 == 0;
    puVar7 = (ushort *)contato_testa();
    if (bVar29) {
      bVar11 = *(byte *)((int)extraout_A0_29 + 0x31);
      bVar29 = (bVar11 & 0x10) == 0;
      *(byte *)((int)extraout_A0_29 + 0x31) = bVar11 & 0xef;
LAB_0000ffbe:
      cenario_colisao_le();
      puVar20 = extraout_A0_30;
      if ((bVar29) && (esta_na_tela_larga(), puVar20 = extraout_A0_31, !bVar29)) {
        extraout_A0_31[4] = extraout_A0_31[7] + extraout_A0_31[4];
        extraout_A0_31[5] = (int)extraout_A0_31[8] + extraout_A0_31[5];
        return (ushort *)extraout_A0_31[8];
      }
    }
    else {
      if (cVar15 != '\x01') {
        bVar11 = *(byte *)((int)extraout_A0_29 + 0x31);
        bVar29 = (bVar11 & 0x10) == 0;
        *(byte *)((int)extraout_A0_29 + 0x31) = bVar11 | 0x10;
        if (!bVar29) goto LAB_0000ffbe;
        in_A0 = extraout_A0_29;
        if (cVar15 == '\x02') goto LAB_00010044;
        if (cVar15 == '\x05') goto LAB_0000ffe0;
      }
      *(undefined1 *)(extraout_A1_02 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1_02 + 0x7d) = 1;
      *(undefined1 *)(extraout_A1_02 + 0x56) = *(undefined1 *)(extraout_A0_29 + 0xd);
      puVar20 = extraout_A0_29;
    }
    sVar10 = 0x1f;
    do {
      *puVar20 = 0;
      sVar10 = sVar10 + -1;
      puVar20 = puVar20 + 1;
    } while (sVar10 != -1);
    return (ushort *)0x0;
  }
  iVar4 = in_A0[1];
  goto anim_define_mesmo_mapa;
  while (bVar29 = _DAT_00a1000c == 0, !bVar29) {
LAB_0000020e:
    if (!bVar29) goto sub_00308;
  }
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar24[0x2f00] = 0x53;
    pbVar24[0x2f01] = 0x45;
    pbVar24[0x2f02] = 0x47;
    pbVar24[0x2f03] = 0x41;
  }
  puVar27 = (undefined4 *)0x0;
  sVar10 = 0x17;
  puVar26 = (undefined1 *)0x2c4;
  do {
    puVar25 = puVar26 + 1;
    sVar12 = (short)CONCAT31((int3)(uVar5 >> 8),*puVar26);
    *psVar22 = sVar12;
    sVar17 = (short)uVar8;
    uVar5 = (uint)(ushort)(sVar17 + sVar12);
    sVar10 = sVar10 + -1;
    puVar26 = puVar25;
  } while (sVar10 != -1);
  psVar22[0] = 0x4000;
  psVar22[1] = 0x80;
  *(undefined2 *)puVar20 = 0;
  *(short *)pbVar24 = sVar17;
  *psVar3 = sVar17;
  do {
  } while ((*pbVar24 & 1) != 0);
  sVar10 = 0x27;
  do {
    puVar26 = puVar25 + 1;
    *puVar21 = *puVar25;
    sVar10 = sVar10 + -1;
    puVar21 = puVar21 + 1;
    puVar25 = puVar26;
  } while (sVar10 != -1);
  *psVar3 = 0;
  pbVar24[0] = 0;
  pbVar24[1] = 0;
  *psVar3 = sVar17;
  do {
    puVar27 = puVar27 + -1;
    *puVar27 = 0;
    uVar14 = (short)uVar13 - 1;
    uVar13 = (uint)uVar14;
  } while (uVar14 != 0xffff);
  psVar22[0] = -0x7efc;
  psVar22[1] = -0x70fe;
  psVar22[0] = -0x4000;
  psVar22[1] = 0;
  sVar10 = 0x1f;
  do {
    *puVar20 = 0;
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  psVar22[0] = 0x4000;
  psVar22[1] = 0x10;
  sVar10 = 0x13;
  do {
    *puVar20 = 0;
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  sVar10 = 3;
  do {
    *(undefined1 *)((int)puVar20 + 0x11) = *puVar26;
    sVar10 = sVar10 + -1;
    puVar26 = puVar26 + 1;
  } while (sVar10 != -1);
  *psVar3 = 0;
sub_00308:
  bVar11 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar10 = 0;
    pcVar18 = reset;
    do {
      pcVar19 = pcVar18 + 2;
      sVar10 = *(short *)pcVar18 + sVar10;
      pcVar18 = pcVar19;
    } while (pcVar19 <= pcRam000001a4);
    if (sVar10 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar11;
    sub_12832();
    sub_11992();
  }
  sVar10 = 0x1f9;
  do {
    sub_103d0();
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
code_r0x00005228:
  if ((bool)uVar30) {
    iVar4 = 0x5236;
  }
  else {
    iVar4 = 0x56ee;
  }
  goto code_r0x0000b186;
code_r0x00000010:
code_r0x00000018:
code_r0x00000030:
  goto code_r0x00000070;
code_r0x0000001e:
code_r0x0000005a:
  *(byte *)unaff_A6 = *(byte *)unaff_A6 - bVar16;
code_r0x00000070:
code_r0x00000080:
code_r0x00000088:
code_r0x000000c0:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x0000f91c:
  bVar11 = *(byte *)(*(short *)(in_A0 + 0x1c) + 0x76);
  bVar2 = '\x01' << (*(byte *)(in_A0 + 0x10) & 7);
  bVar16 = bVar11 & bVar2;
  *(byte *)(*(short *)(in_A0 + 0x1c) + 0x76) = bVar11 & ~bVar2;
move_com_colisao:
  bVar29 = bVar16 == 0;
  cenario_colisao_le();
  if (bVar29) {
    sub_09f96();
    sub_0a00e();
    *(int *)(extraout_A0_19 + 0x24) = *(int *)(extraout_A0_19 + 0x24) + 0x12000;
    if (((*(byte *)(extraout_A0_19 + 0x25) & 0x80) == 0) &&
       (0xfffff < *(uint *)(extraout_A0_19 + 0x24))) {
      *(undefined4 *)(extraout_A0_19 + 0x24) = 0x100000;
    }
    iVar4 = *(int *)(extraout_A0_19 + 0x24) + *(int *)(extraout_A0_19 + 0x18);
    *(int *)(extraout_A0_19 + 0x18) = iVar4;
    bVar29 = iVar4 == 0;
    cenario_colisao_le();
    if (bVar29) {
      if (0xff < sVar10) {
        extraout_A0_16[1] = extraout_A0_16[1] | 0x10;
      }
      if (*(short *)(extraout_A0_16 + 0x18) < 0xfc) {
        return (ushort *)0x0;
      }
    }
    else if (*(short *)(extraout_A0_16 + 0x18) < 0xfd) {
      if (((*(ushort *)(extraout_A0_16 + 8) & 0xfffd) == 4) &&
         (0xd < (ushort)(*(short *)(extraout_A0_16 + 0x18) - sVar10))) {
        if (sVar10 != 0) {
          return (ushort *)0x0;
        }
      }
      else {
        *(short *)(extraout_A0_16 + 0x18) = sVar10;
        if (sVar10 != 0) {
          return (ushort *)0x1;
        }
      }
    }
    if (*extraout_A0_16 != '(') {
      sub_0997e();
      sub_095e8();
      *(undefined2 *)(extraout_A0_17 + 0x30) = 0x600;
    }
    return (ushort *)0x0;
  }
  if (cVar15 == '\x02') {
    *(short *)(extraout_A0_18 + 0x10) = *(short *)(extraout_A0_18 + 0x10) + 1;
  }
  if (cVar15 == '\x03') {
    *(short *)(extraout_A0_18 + 0x10) = *(short *)(extraout_A0_18 + 0x10) + -1;
  }
  if (_fase == 6) {
    if ((((*(int *)(extraout_A0_18 + 0x1c) == 0) || (*(int *)(extraout_A0_18 + 0x1c) < 0)) &&
        (iVar4 = extraout_A0_18, *(int *)(extraout_A0_18 + 0x20) < 0)) ||
       (puVar7 = (ushort *)sub_0ad18(), iVar4 = extraout_A0_22, sVar10 < 0xf1)) {
      uVar30 = *(int *)(iVar4 + 0x1c) == 0;
      if ((*(int *)(iVar4 + 0x1c) < 0) &&
         (uVar30 = *(int *)(iVar4 + 0x20) == 0, *(int *)(iVar4 + 0x20) < 0)) {
        puVar7 = (ushort *)sub_0ad30();
        iVar4 = extraout_A0_23;
        if (sVar10 == 0) goto LAB_00009f0a;
        uVar30 = false;
      }
sub_09ec4:
      sub_09f96();
      sub_0a00e();
      puVar7 = (ushort *)colisao_com_objetos();
      iVar4 = extraout_A0_21;
      if ((bool)uVar30) {
        return puVar7;
      }
      goto LAB_00009f1a;
    }
  }
  else {
    if (*(int *)(extraout_A0_18 + 0x20) == 0) {
      bVar29 = true;
    }
    else {
      bVar29 = false;
      if (*(int *)(extraout_A0_18 + 0x20) < 0) {
        bVar29 = false;
      }
    }
    puVar7 = (ushort *)sub_0ad30();
    iVar4 = extraout_A0_20;
    if (bVar29) goto LAB_00009f1a;
    uVar30 = false;
    if (sVar10 != 0) goto sub_09ec4;
  }
LAB_00009f0a:
  if (*(char *)(iVar4 + 0x30) == '\a') {
    *(undefined2 *)(iVar4 + 0x30) = 0x100;
    return puVar7;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar4 + 0x30) = 0x700;
  return puVar7;
}

/* 0x08E3E  */
void sub_08e3e(void)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  undefined1 *puVar4;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 2;
  sVar3 = _DAT_fffff90c << 2;
  psVar1 = *(short **)(sVar3 + 0x8e62);
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(sVar3 + 0x8e6e);
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(sVar3 + 0x8e70);
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(short **)(in_A0 + 4) = psVar1;
  *(undefined2 *)(in_A0 + 0xe) = 0x4100;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar3 = *psVar1;
  puVar4 = (undefined1 *)((int)psVar1 + sVar3 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar4;
  *(undefined1 *)(in_A0 + 0xd) = *puVar4;
  uVar2 = *(ushort *)((int)psVar1 + sVar3 + 2);
  puVar4 = puVar4 + (short)(uVar2 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    puVar4 = puVar4 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar4;
  *(undefined1 *)(in_A0 + 3) = puVar4[1];
  return;
}

/* 0x08E7A  */
void sub_08e7a(void)

{
  return;
}

/* 0x08E7C  */
void sub_08e7c(void)

{
  ushort uVar1;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  DAT_fffff91c = 0x5a;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined2 *)(in_A0 + 8) = 2;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)*(short *)(*(int *)(in_A0 + 4) + 2) + *(int *)(in_A0 + 4);
  puVar3 = (undefined1 *)(iVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x08E8E  */
void sub_08e8e(void)

{
  ushort uVar1;
  short in_D0w;
  int in_A0;
  int iVar2;
  undefined1 *puVar3;
  
  *(short *)(in_A0 + 8) = in_D0w;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)*(short *)(*(int *)(in_A0 + 4) + (int)in_D0w) + *(int *)(in_A0 + 4);
  puVar3 = (undefined1 *)(iVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x08E96  */
void sub_08e96(void)

{
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int in_A0;
  undefined1 *puVar4;
  
  DAT_fffff91c = DAT_fffff91c + -1;
  if (DAT_fffff91c == '\0') {
    _DAT_fffff910 = _DAT_fffff910 + 2;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    psVar1 = *(short **)(in_A0 + 4);
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    sVar3 = *psVar1;
    puVar4 = (undefined1 *)((int)psVar1 + sVar3 + 1);
    *(undefined1 *)(in_A0 + 0xc) = *puVar4;
    *(undefined1 *)(in_A0 + 0xd) = *puVar4;
    uVar2 = *(ushort *)((int)psVar1 + sVar3 + 2);
    puVar4 = puVar4 + (short)(uVar2 & 0x7fff);
    if ((uVar2 & 0x8000) != 0) {
      puVar4 = puVar4 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar4;
    *(undefined1 *)(in_A0 + 3) = puVar4[1];
    return;
  }
  return;
}

/* 0x08EAA  */
void sub_08eaa(void)

{
  return;
}

/* 0x09250 final_init */
undefined2 final_init(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *pbVar5;
  byte *extraout_A0;
  byte *extraout_A0_00;
  short *psVar6;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  final_monta();
  sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  (*(code *)(*(short *)(_DAT_fffff910 + 0x88a0) + 0x88a0))();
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

/* 0x09278 final_loop */
undefined2 final_loop(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *pbVar5;
  byte *extraout_A0;
  byte *extraout_A0_00;
  short *psVar6;
  
  (*(code *)(*(short *)(_DAT_fffff910 + 0x88a0) + 0x88a0))();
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
