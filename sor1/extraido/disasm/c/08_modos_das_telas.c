/* Entrada e laco de cada modo de tela
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x08EAC sega_init */
void sega_init(void)

{
  short sVar1;
  
  _DAT_00c00004 = CONCAT22(_DAT_ffffff48,DAT_00c00004_2);
  sub_07fb8();
  sVar1 = 0x1fa;
  do {
    sub_103d0();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  _modo_vblank = 0;
  paleta_carrega();
  arte_carrega();
  mapa_enigma_carrega();
  mapa_cru_carrega();
  if ((DAT_ffffff44 & 0x80) != 0) {
    _DAT_00c00004 = 0x45b40003;
    _DAT_00c00000 = 0x27d427cd;
    _DAT_fffff422 = 0xeee;
  }
  _DAT_fffffb02 = 0x28;
  _passos_fade = 0x40;
  _DAT_fffffb00 = 0;
  _DAT_fffffb0a = 0;
  som_driver_carrega();
  sub_10526();
  _DAT_00c00004 = CONCAT22(_DAT_ffffff46,DAT_00c00004_2);
  _modo = _modo + 2;
  return;
}

/* 0x08F44 sega_loop */
void sega_loop(void)

{
                    /* WARNING: Could not recover jumptable at 0x00008f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(uint)*(ushort *)(_DAT_fffffb0a + 0x8f52))();
  return;
}

/* 0x08F58  */
byte sub_08f58(void)

{
  byte bVar1;
  undefined1 in_ZF;
  
  bVar1 = sega_ciclo_paleta();
  if ((bool)in_ZF) {
    _temporizador = 0x40;
    _DAT_fffffb0a = 2;
    return bVar1;
  }
  if (controle1_b == '\0') {
    bVar1 = controle2_aperta | controle1_aperta;
    if (-1 < (char)(controle2_aperta | controle1_aperta)) {
      return bVar1;
    }
    _DAT_fffffb0a = 4;
    return bVar1;
  }
  return bVar1;
}

/* 0x08F7C  */
short sub_08f7c(void)

{
  if (_temporizador == 0) {
    _DAT_fffffb0a = 4;
    return _temporizador;
  }
  return _temporizador;
}

/* 0x08F8A  */
void sub_08f8a(void)

{
  undefined1 in_ZF;
  
  fade_para_preto();
  if ((bool)in_ZF) {
    _modo = 4;
  }
  return;
}

/* 0x08F98 sega_ciclo_paleta */
short sega_ciclo_paleta(void)

{
  int iVar1;
  
  _DAT_fffffb00 = _DAT_fffffb00 + 1;
  if ((_DAT_fffffb00 & 3) == 0) {
    _DAT_fffffb02 = _DAT_fffffb02 + -2;
  }
  paleta_suja = 1;
  iVar1 = (int)_DAT_fffffb02;
  uRamfffff404 = *(undefined4 *)(iVar1 + 0x7224c);
  uRamfffff408 = *(undefined4 *)(iVar1 + 0x72250);
  uRamfffff40c = *(undefined4 *)(iVar1 + 0x72254);
  uRamfffff410 = *(undefined4 *)(iVar1 + 0x72258);
  uRamfffff414 = *(undefined4 *)(iVar1 + 0x7225c);
  _DAT_fffff418 = *(undefined2 *)(iVar1 + 0x72260);
  return _DAT_fffffb02;
}

/* 0x08FD0 intro_init */
undefined2 intro_init(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  _DAT_00c00004 = _DAT_ffffff48;
  pbVar5 = (byte *)0xffffff4a;
  sVar4 = 9;
  do {
    *pbVar5 = *pbVar5 & 0x3f;
    pbVar5 = pbVar5 + 0xc;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _fase = 0;
  _cena = 0;
  _pontos_p1 = 0;
  _DAT_ffffff0c = 0;
  _pontos_p2 = 0;
  _DAT_ffffff14 = 0;
  demo = 0;
  DAT_ffffff22 = 0;
  DAT_ffffff25 = 0;
  DAT_ffffff34 = 0;
  DAT_ffffff26 = 0;
  DAT_ffffff27 = 0;
  DAT_ffffff36 = 0;
  _DAT_ffffff38 = 0;
  som_toca();
  sub_10502();
  intro_monta();
  _modo_vblank = 2;
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if ((controle1_aperta & 0x80) == 0) {
    uVar3 = script_cena_interpreta();
    if (_modo != 6) {
      if (_modo == 0) {
        _modo = 0x14;
        demo = 1;
        _DAT_ffffff2c = 0xff7000;
        _DAT_ffffff30 = 0xff8000;
        return uVar3;
      }
      som_toca();
    }
    pbVar5 = &jogador1;
    sVar4 = 0x41;
    do {
      if (*pbVar5 != 0) {
        uVar2 = (ushort)*pbVar5 * 2;
        (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
        sub_0b132();
        sub_0ae4c();
        pbVar5 = extraout_A0;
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
  uVar3 = som_toca();
  if ('\x15' < script_passo) {
    _modo = 0x10;
    return uVar3;
  }
  uVar3 = objetos_limpa();
  jogador1 = 0x7f;
  _modo = 8;
  return uVar3;
}

/* 0x0904E intro_loop */
undefined2 intro_loop(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  if ((controle1_aperta & 0x80) != 0) {
    uVar3 = som_toca();
    if ('\x15' < script_passo) {
      _modo = 0x10;
      return uVar3;
    }
    uVar3 = objetos_limpa();
    jogador1 = 0x7f;
    _modo = 8;
    return uVar3;
  }
  uVar3 = script_cena_interpreta();
  if (_modo != 6) {
    if (_modo == 0) {
      _modo = 0x14;
      demo = 1;
      _DAT_ffffff2c = 0xff7000;
      _DAT_ffffff30 = 0xff8000;
      return uVar3;
    }
    som_toca();
  }
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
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

/* 0x090C8 titulo_init */
undefined2 titulo_init(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  if (DAT_ffffb858 != '\0') {
    sub_12b02();
    _DAT_00c00004 = _DAT_ffffff48;
    titulo_monta();
    _DAT_00c00004 = _DAT_ffffff46;
    _DAT_fffffa10 = 300;
    _modo = _modo + 2;
  }
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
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

/* 0x09102 titulo_loop */
undefined2 titulo_loop(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  DAT_fffffa0e = 0;
  if ((controle1_aperta & 0x80) != 0) {
    uVar3 = objetos_limpa();
    _modo = 0x10;
    return uVar3;
  }
  _DAT_fffffa10 = _DAT_fffffa10 + -1;
  if (_DAT_fffffa10 == 0) {
    uVar3 = objetos_limpa();
    _modo = 0x14;
    demo = 1;
    _DAT_ffffff2c = 0xff7000;
    _DAT_ffffff30 = 0xff8000;
    return uVar3;
  }
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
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

/* 0x09128 ranking_init */
byte ranking_init(void)

{
  byte bVar1;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  ranking_monta();
  bVar1 = sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if ((_temporizador == 0) ||
     ((controle1_b == '\0' && (bVar1 = controle2_aperta | controle1_aperta, (char)bVar1 < '\0')))) {
    _modo = 0;
  }
  return bVar1;
}

/* 0x09152 ranking_loop */
void ranking_loop(void)

{
  if ((_temporizador == 0) ||
     ((controle1_b == '\0' && ((char)(controle2_aperta | controle1_aperta) < '\0')))) {
    _modo = 0;
  }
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

/* 0x091A0 roundclear_init */
void roundclear_init(void)

{
  undefined2 extraout_D0u;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07f18();
  sub_07f24();
  sub_0804c();
  roundclear_monta();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  sub_188be();
                    /* WARNING: Could not recover jumptable at 0x0001834e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(CONCAT22(extraout_D0u,*(undefined2 *)(_DAT_fffffb4c + 0x18350)) + 0x18350))();
  return;
}

/* 0x091CE roundclear_loop */
void roundclear_loop(void)

{
  undefined2 extraout_D0u;
  
  sub_188be();
                    /* WARNING: Could not recover jumptable at 0x0001834e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(CONCAT22(extraout_D0u,*(undefined2 *)(_DAT_fffffb4c + 0x18350)) + 0x18350))();
  return;
}

/* 0x091D4 staff_init */
undefined2 staff_init(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  _DAT_00c00004 = _DAT_ffffff48;
  sVar4 = 0x1fa;
  do {
    sub_103d0();
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _modo_vblank = 2;
  staff_monta();
  som_toca();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
  if ((('\x11' < script_passo) && (_temporizador < 0x3e9)) && ((controle1_aperta & 0x80) != 0)) {
    uVar3 = objetos_limpa();
    _modo = 0xc;
    return uVar3;
  }
  script_cena_interpreta();
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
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

/* 0x09214 staff_loop */
undefined2 staff_loop(void)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  short sVar4;
  byte *extraout_A0;
  byte *pbVar5;
  short *psVar6;
  
  if ((('\x11' < script_passo) && (_temporizador < 0x3e9)) && ((controle1_aperta & 0x80) != 0)) {
    uVar3 = objetos_limpa();
    _modo = 0xc;
    return uVar3;
  }
  script_cena_interpreta();
  pbVar5 = &jogador1;
  sVar4 = 0x41;
  do {
    if (*pbVar5 != 0) {
      uVar2 = (ushort)*pbVar5 * 2;
      (*(code *)(uint)CONCAT12(0x11f < uVar2,*(undefined2 *)((short)uVar2 + 0xb236)))();
      sub_0b132();
      sub_0ae4c();
      pbVar5 = extraout_A0;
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

/* 0x09234  */
void sub_09234(void)

{
  objetos_limpa();
  _modo = 0;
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

/* 0x0927C selecao_init */
void selecao_init(void)

{
  _DAT_00c00004 = _DAT_ffffff48;
  sub_07fb8();
  selecao_monta();
  som_driver_carrega();
  sub_10526();
  _DAT_00c00004 = _DAT_ffffff46;
  _modo = _modo + 2;
                    /* WARNING: Could not recover jumptable at 0x00001716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffff904 + 0x171a) + 0x171a))();
  return;
}

/* 0x092A8 selecao_loop */
void selecao_loop(void)

{
                    /* WARNING: Could not recover jumptable at 0x00001716. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)(_DAT_fffff904 + 0x171a) + 0x171a))();
  return;
}
