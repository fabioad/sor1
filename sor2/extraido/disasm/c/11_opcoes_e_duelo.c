/* Opcoes, SOUND TEST e modo DUEL
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/11_opcoes_e_duelo.asm */

/* 0x0F800 rotina_0F800 */
void rotina_0F800(void)

{
  short sVar1;
  int unaff_A2;
  int unaff_A3;
  
  sVar1 = (*(short *)(unaff_A2 + 0x24) + *(short *)(unaff_A2 + 0x6a)) -
          (*(short *)(unaff_A3 + 0x24) - *(short *)(unaff_A3 + 0x6a));
  if ((-1 < sVar1) &&
     (sVar1 <= (short)(*(short *)(unaff_A2 + 0x6a) * 2 + *(short *)(unaff_A3 + 0x6a) * 2))) {
    return;
  }
  return;
}

/* 0x0F830 modo_opcoes */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo_opcoes(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0;
    jogo_parado = 0;
    _DAT_fffffc1a = 0;
    _DAT_fffffc1e = 0;
    _camera_x = 0;
    _camera_y = 0;
    sVar2 = 0x33f;
    puVar3 = (undefined4 *)&jogador1;
    do {
      *puVar3 = 0;
      sVar2 = sVar2 + -1;
      puVar3 = puVar3 + 1;
    } while (sVar2 != -1);
    demo_toca();
    rotina_01666();
    rotina_01C40();
    _DAT_ffffa900 = 0;
    if ((((p2_segurado & 0x40) == 0) || ((p2_segurado & 0x10) == 0)) || ((p2_segurado & 0x20) != 0))
    {
      _DAT_ffffa902 = 0;
      _fase_inicial = 0;
    }
    else {
      _DAT_ffffa902 = _DAT_ffffa902 + 1;
    }
    rotina_0FC9E();
    paleta_fade_para_preto();
    return;
  }
  espera_quadros();
  if (((p2_apertado | p1_apertado) & 0x80) != 0) {
    _modo_pedido = 0xc;
    paleta_fade_do_preto();
    som_toca();
    espera_quadros();
    return;
  }
  if (((p2_apertado | p1_apertado) & 1) == 0) {
    if (((p2_apertado | p1_apertado) & 2) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0000f904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)((int)*(short *)(&UNK_0000f906 + (short)(_DAT_ffffa900 * 2)) +
                (int)(&UNK_0000f906 + (short)(_DAT_ffffa900 * 2))))();
      return;
    }
    while (_DAT_ffffa900 = _DAT_ffffa900 + 1, _DAT_ffffa900 < 7) {
      if ((_DAT_ffffa902 != 0) || (_DAT_ffffa900 != 5)) goto LAB_0000f914;
      _DAT_ffffa900 = 5;
    }
    _DAT_ffffa900 = 0;
  }
  else {
    while (_DAT_ffffa900 = _DAT_ffffa900 - 1, -1 < (short)_DAT_ffffa900) {
      if ((_DAT_ffffa902 != 0) || (_DAT_ffffa900 != 5)) goto LAB_0000f914;
      _DAT_ffffa900 = 5;
    }
    _DAT_ffffa900 = 6;
  }
LAB_0000f914:
  som_toca();
  som_toca();
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0F93C rotina_0F93C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0F93C(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 0x10) == 0) {
      if ((bVar1 & 0x20) != 0) goto LAB_0000f95e;
      if ((bVar1 & 4) == 0) {
        return;
      }
    }
    do {
      _opt_level = _opt_level - 2;
      if ((short)_opt_level < 0) {
        _opt_level = 10;
      }
    } while ((_DAT_ffffa902 == 0) && ((_opt_level == 10 || (_opt_level == 0))));
  }
  else {
LAB_0000f95e:
    do {
      _opt_level = _opt_level + 2;
      if (10 < _opt_level) {
        _opt_level = 0;
      }
    } while ((_DAT_ffffa902 == 0) && ((_opt_level == 10 || (_opt_level == 0))));
  }
  som_toca();
  som_toca();
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0F9B4 rotina_0F9B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0F9B4(void)

{
  byte bVar1;
  ushort uVar2;
  
  uVar2 = 4;
  if (_DAT_ffffa902 != 0) {
    uVar2 = 8;
  }
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 0x10) == 0) {
      if ((bVar1 & 0x20) != 0) goto LAB_0000f9e4;
      if ((bVar1 & 4) == 0) {
        return;
      }
    }
    _opt_players = _opt_players - 1;
    if ((short)_opt_players < 0) {
      _opt_players = uVar2;
    }
  }
  else {
LAB_0000f9e4:
    _opt_players = _opt_players + 1;
    if (uVar2 < _opt_players) {
      _opt_players = 0;
    }
  }
  som_toca();
  som_toca();
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0FA0A rotina_0FA0A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FA0A(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 0x40) != 0) {
        som_toca();
        som_toca();
        espera_quadros();
        return;
      }
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x20) == 0) {
          return;
        }
        goto LAB_0000fa32;
      }
    }
    _DAT_fffffd08 = _DAT_fffffd08 - 1;
    if ((short)_DAT_fffffd08 < 0) {
      _DAT_fffffd08 = 0x19;
    }
  }
  else {
LAB_0000fa32:
    _DAT_fffffd08 = _DAT_fffffd08 + 1;
    if (0x19 < _DAT_fffffd08) {
      _DAT_fffffd08 = 0;
    }
  }
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0FA92 rotina_0FA92 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FA92(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 0x40) != 0) {
        som_toca();
        som_toca();
        espera_quadros();
        return;
      }
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x20) == 0) {
          return;
        }
        goto LAB_0000faba;
      }
    }
    _DAT_fffffd0a = _DAT_fffffd0a - 1;
    if ((short)_DAT_fffffd0a < 0) {
      _DAT_fffffd0a = 0x31;
    }
  }
  else {
LAB_0000faba:
    _DAT_fffffd0a = _DAT_fffffd0a + 1;
    if (0x31 < _DAT_fffffd0a) {
      _DAT_fffffd0a = 0;
    }
  }
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0FB1A rotina_0FB1A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FB1A(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if ((bVar1 & 4) == 0) {
      if ((bVar1 & 0x40) != 0) {
        som_toca();
        som_toca();
        espera_quadros();
        return;
      }
      if ((bVar1 & 0x10) == 0) {
        if ((bVar1 & 0x20) == 0) {
          return;
        }
        goto LAB_0000fb42;
      }
    }
    _DAT_fffffd0c = _DAT_fffffd0c - 1;
    if ((short)_DAT_fffffd0c < 0) {
      _DAT_fffffd0c = 0x34;
    }
  }
  else {
LAB_0000fb42:
    _DAT_fffffd0c = _DAT_fffffd0c + 1;
    if (0x34 < _DAT_fffffd0c) {
      _DAT_fffffd0c = 0;
    }
  }
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0FB92 rotina_0FB92 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FB92(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((bVar1 & 8) == 0) {
    if (((bVar1 & 4) != 0) || ((bVar1 & 0x10) != 0)) {
      _fase_inicial = _fase_inicial - 1;
      if ((short)_fase_inicial < 0) {
        _fase_inicial = 7;
      }
      goto LAB_0000f914;
    }
    if ((bVar1 & 0x20) == 0) {
      return;
    }
  }
  _fase_inicial = _fase_inicial + 1;
  if (7 < _fase_inicial) {
    _fase_inicial = 0;
  }
LAB_0000f914:
  som_toca();
  som_toca();
  rotina_0FC9E();
  espera_quadros();
  return;
}

/* 0x0FBDC rotina_0FBDC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FBDC(void)

{
  byte bVar1;
  
  bVar1 = p2_apertado | p1_apertado;
  if ((((bVar1 & 0x40) == 0) && ((bVar1 & 0x10) == 0)) && ((bVar1 & 0x20) == 0)) {
    return;
  }
  _modo_pedido = 0xc;
  paleta_fade_do_preto();
  som_toca();
  espera_quadros();
  return;
}

/* 0x0FC9E rotina_0FC9E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0FC9E(void)

{
  short sVar1;
  
  sVar1 = _DAT_ffffa900;
  _DAT_fffffc12 = 0x8760;
  escreve_texto();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 0) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  escreve_texto();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 1) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  Ram00c00004 = _UNK_0000fe8a;
  rotina_01AFC();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 2) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  Ram00c00004 = _UNK_0000fe8e;
  rotina_01AFC();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 3) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  Ram00c00004 = _UNK_0000fe92;
  rotina_01AFC();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 4) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  Ram00c00004 = _UNK_0000fe96;
  rotina_01AFC();
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 5) {
    _DAT_fffffc12 = 0xa760;
  }
  if (_DAT_ffffa902 != 0) {
    escreve_texto();
    Ram00c00004 = _UNK_0000fe9a;
    rotina_01AFC();
  }
  _DAT_fffffc12 = 0x8760;
  if (sVar1 != 6) {
    _DAT_fffffc12 = 0xa760;
  }
  escreve_texto();
  return;
}

/* 0x1010E modo_duelo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void modo_duelo(void)

{
  short *psVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  short sVar5;
  int extraout_D1;
  short sVar6;
  undefined2 unaff_D6w;
  ushort uVar7;
  undefined4 *puVar8;
  undefined4 unaff_A6;
  
  bVar4 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar4 == 0) {
    DAT_fffffd10 = 0;
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0xff;
    cena_concluida = 0;
    tremor = 0;
    DAT_fffffc4d = 0;
    DAT_fffffcfd = 0;
    DAT_fffffcfe = 0;
    DAT_fffffcc9 = 0;
    _tempo_bcd = 0x9900;
    DAT_fffffc3e = 0;
    demo_toca();
    rotina_0164C();
    descomprime_e_envia_vram();
    Ram00c00004 = 0x9205;
    rotina_01C40();
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940093c0;
    Ram00c00004 = 0x96b09554;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x5680;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x56800003;
    Ram00c00000 = _DAT_000360a8;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940093c0;
    Ram00c00004 = 0x96b29524;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x5280;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x52800003;
    Ram00c00000 = _DAT_00036448;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94019310;
    Ram00c00004 = 0x96b19514;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x7be0;
    Ram00c00004 = 0x83;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x7be00003;
    Ram00c00000 = _DAT_00036228;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar4 = DAT_00a11100;
    } while ((bVar4 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940193f0;
    Ram00c00004 = 0x96b295e4;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x7400;
    Ram00c00004 = 0x82;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x74000002;
    Ram00c00000 = _DAT_000365c8;
    Ram00a11100 = 0;
    Ram00c00004 = 0x50000003;
    sVar6 = 0x13f;
    do {
      Ram00c00000 = 0x780;
      sVar6 = sVar6 + -1;
    } while (sVar6 != -1);
    desenha_mapa_de_tiles();
    rotina_01CA6();
    uRamffffefb0 = 0x99999900;
    uRamffffef0a = 0x180;
    _DAT_ffffef56 = 0;
    _DAT_ffffef82 = 2;
    rotina_07E9C();
    uRamffffef50 = 0x1e;
    uRamfffff0b0 = 0x99999900;
    uRamfffff00a = 0x1d0;
    _DAT_fffff056 = 0;
    _DAT_fffff082 = 2;
    rotina_07E9C();
    uRamfffff050 = 0x1e;
    if (_DAT_fffff00c == _DAT_ffffef0c) {
      uRamfffff00a = 0x21d0;
    }
    sVar6 = 0x2bf;
    puVar8 = (undefined4 *)&inimigos;
    do {
      *puVar8 = 0;
      sVar6 = sVar6 + -1;
      puVar8 = puVar8 + 1;
    } while (sVar6 != -1);
    rotina_0DD12();
    _dificuldade_x2 = _opt_level;
    _fase_x2 = 0x10;
    _cena_x2 = _DAT_fffffd12;
    carrega_cena();
    _DAT_fffffc06 = 0;
    DAT_fffffc16 = 8;
    return;
  }
  if (jogo_parado != '\0') {
    uRamfffffa4a = 0x780;
    uRamfffffa4c = 0xa0;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    uRamfffffa42 = 0xa0;
    uRamfffffa46 = 0x60;
    _DAT_fffffa5e = 0x1000;
    espera_quadros();
    if (((p1_apertado & 0x80) == 0) && ((p2_apertado & 0x80) == 0)) {
      return;
    }
    uRamfffffa4a = 0x5a0;
    uRamfffffa4e = 0;
    uRamfffffa50 = 0xffff;
    _DAT_fffffa5e = _DAT_fffffa5e & 0xff;
    jogo_parado = 0;
    som_toca();
    return;
  }
  _DAT_fffffc2a = _DAT_fffffc2a + 1;
  espera_quadros();
  rotina_101FA();
  laco_do_jogador();
  rotina_104B4();
  uVar7 = _DAT_fffffc70;
  if (DAT_fffffd14 != '\0') {
    uVar7 = _DAT_fffffc70 & 0xbfbf;
  }
  laco_do_jogador();
  rotina_104B4();
  if ((_jogador1 == 8) && ((_DAT_ffffefa8 == 0 || (_DAT_ffffefa8 < 0)))) {
LAB_000102a2:
    _DAT_fffff056 = _DAT_fffff056 + 1;
    _DAT_fffffca0 = &UNK_00010418;
    rotina_102CA();
  }
  else {
    if ((_jogador2 != 8) || ((_DAT_fffff0a8 != 0 && (-1 < _DAT_fffff0a8)))) {
      fase_e_inimigos();
      barra_de_energia_do_inimigo();
      laco_dos_objetos();
      camera();
      rolagem_do_fundo();
      treme_a_tela();
      if ((0x31 < _jogador1) && (0x31 < _jogador2)) {
        return;
      }
      if (DAT_fffffc3e != '\0') {
        return;
      }
      if (_tempo_bcd != 0) {
        cVar2 = bcdAdjust(DAT_fffffc3d - UNK_000101f7);
        uVar3 = bcdAdjust((tempo_bcd - UNK_000101f6) - (DAT_fffffc3d < UNK_000101f7));
        _tempo_bcd = CONCAT11(uVar3,cVar2);
        if (cVar2 != '\0') {
          return;
        }
        rotina_01B0C();
        Ram00c00004 = 0x8f80;
        Ram00c00004 = extraout_D1 + 0x20000;
        sVar6 = _DAT_fffffc12 + (_tempo_bcd >> 8 & 0xf) * 2 + 0x5c;
        Ram00c00000 = sVar6;
        Ram00c00000 = sVar6 + 1;
        Ram00c00004 = 0x8f02;
        return;
      }
      som_toca();
      if (_DAT_ffffef80 == _DAT_fffff080) {
        _DAT_fffffca0 = &UNK_00010466;
        rotina_102CA();
        goto LAB_00010582;
      }
      if (_DAT_ffffef80 < _DAT_fffff080) goto LAB_000102a2;
    }
    _DAT_ffffef56 = _DAT_ffffef56 + 1;
    _DAT_fffffca0 = &UNK_000103ca;
    rotina_102CA();
  }
LAB_00010582:
  rotina_105DE();
  espera_quadros();
  if ((_DAT_ffffef56 != 2) && (_DAT_fffff056 != 2)) {
    fade_sai();
    _tempo_bcd = 0x9900;
    rotina_01CA6();
    rotina_07E9C();
    rotina_07E9C();
    rotina_0DD12();
    cena_concluida = 0;
    tremor = 0;
    DAT_fffffcc9 = 0;
    do {
      espera_quadros();
    } while ((DAT_fffffc54 & 1) != 0);
    if (*(int *)((int)(&UNK_000094b2 + _fase_x2) +
                (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_000094b2 + _fase_x2)) != 0) {
      descomprime_tiles();
      espera_quadros();
      _DAT_fffffc56 = 0x40000000;
      _DAT_fffffc5a = 0x94189300;
      DAT_fffffc54 = DAT_fffffc54 | 1;
      espera_quadros();
    }
    do {
      espera_quadros();
    } while ((DAT_fffffc54 & 1) != 0);
    if (*(int *)((int)(&UNK_000095e0 + _fase_x2) +
                (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_000095e0 + _fase_x2)) != 0) {
      descomprime_tiles();
      espera_quadros();
      _DAT_fffffc56 = 0x63000000;
      _DAT_fffffc5a = 0x94069380;
      DAT_fffffc54 = DAT_fffffc54 | 1;
      espera_quadros();
    }
    do {
      espera_quadros();
    } while ((DAT_fffffc54 & 1) != 0);
    if (*(int *)((int)(&UNK_0000970e + _fase_x2) +
                (int)(short)(_cena_x2 * 2) + (int)*(short *)(&UNK_0000970e + _fase_x2)) != 0) {
      descomprime_tiles();
    }
    psVar1 = (short *)(&UNK_00009384 + _fase_x2);
    sVar6 = *psVar1;
    sVar5 = _cena_x2 * 2;
    bVar4 = *(byte *)((int)psVar1 + (int)sVar5 + sVar6 + 2);
    DAT_fffffc5e = bVar4 & 0x80;
    _DAT_fffffc2c = bVar4 & 0x7f;
    DAT_fffffc5f = 0;
    _DAT_fffffc78 = 0x40000003;
    _DAT_fffffc7c = 0x60000003;
    DAT_fffffc55 = *(char *)((int)psVar1 + (int)sVar5 + sVar6 + 3);
    if (DAT_fffffc55 != '\0') {
      _DAT_fffffc7c = 0x40000003;
      _DAT_fffffc78 = 0x60000003;
    }
    if (*(char *)((int)psVar1 + (int)sVar5 + (int)sVar6) != '\0') {
      desenha_mapa_de_tiles();
      desenha_mapa_de_tiles();
    }
    if (*(char *)((int)psVar1 + (int)(short)(_cena_x2 * 2) + sVar6 + 1) != '\0') {
      desenha_mapa_de_tiles();
      desenha_mapa_de_tiles();
    }
    DAT_fffffc16 = 0;
    _DAT_fffffc06 = 0;
    psVar1 = (short *)((int)(&UNK_000098dc + _fase_x2) +
                      (int)_cena_x2 + (int)*(short *)(&UNK_000098dc + _fase_x2));
                    /* WARNING: Could not recover jumptable at 0x00009382. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((int)*psVar1 + (int)psVar1))();
    return;
  }
  _modo_pedido = 0x18;
  jogo_parado = 0xff;
  _DAT_fffffc30 = 0;
  _DAT_fffffc32 = unaff_A6;
  _DAT_fffffc36 = unaff_D6w;
  _DAT_fffffc38 = uVar7;
  do {
    _DAT_fffffc3a = 4;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    paleta_fade_linha();
    paleta_fade_linha();
    if (_opcao_menu == 2) {
      paleta_fade_linha();
    }
    paleta_fade_linha();
    _DAT_fffffc30 = _DAT_fffffc30 + 1;
  } while (_DAT_fffffc30 != 8);
  return;
}

/* 0x101FA rotina_101FA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_101FA(void)

{
  short sVar1;
  
  if (_cena_x2 == 0xc) {
    rotina_1022A();
    rotina_1022A();
    sVar1 = 5;
    do {
      rotina_1022A();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  return;
}

/* 0x1022A rotina_1022A */
void rotina_1022A(void)

{
  ushort uVar1;
  short sVar2;
  short *psVar3;
  int unaff_A5;
  short *psVar4;
  
  if ((((*(byte *)(unaff_A5 + 0x49) & 0x10) == 0) && ((*(byte *)(unaff_A5 + 0x49) & 0x20) == 0)) &&
     (*(short *)(unaff_A5 + 0x5e) == 0)) {
    uVar1 = *(ushort *)(unaff_A5 + 0x24);
    if (0xbf < uVar1) {
      psVar3 = (short *)0x102a2;
      sVar2 = uVar1 - 0xc0;
    }
    else {
      psVar3 = (short *)&UNK_00010292;
      sVar2 = uVar1 - 0xa0;
    }
    uVar1 = (ushort)(0xbf < uVar1);
    do {
      psVar4 = psVar3 + -2;
      if ((short)(psVar3[-3] + sVar2 * -2) <= *(short *)(unaff_A5 + 0x20)) {
        return;
      }
      psVar3 = psVar3 + -4;
      if ((short)(*psVar3 + sVar2 * -2) <= *(short *)(unaff_A5 + 0x20)) {
        *(undefined4 *)(unaff_A5 + 0x40) = *(undefined4 *)psVar4;
        return;
      }
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0xffff);
  }
  return;
}

/* 0x102CA rotina_102CA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_102CA(void)

{
  short sVar2;
  int iVar1;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  
  jogo_parado = 0xff;
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  descomprime_tiles();
  _DAT_fffffc56 = 0x43200002;
  _DAT_fffffc5a = 0x940f9300;
  DAT_fffffc54 = DAT_fffffc54 | 1;
  iVar5 = -0x5a0;
  sVar2 = 0xc;
  puVar6 = _DAT_fffffca0;
  do {
    *(ushort *)(iVar5 + 10) = _DAT_fffffc5e ^ 0x8000 | 0x419;
    *(undefined2 *)(iVar5 + 0xc) = 0x9e;
    *(undefined2 *)(iVar5 + 0xe) = *puVar6;
    *(undefined2 *)(iVar5 + 0x10) = 0xffff;
    puVar7 = puVar6 + 2;
    *(undefined2 *)(iVar5 + 2) = puVar6[1];
    puVar6 = puVar6 + 3;
    *(undefined2 *)(iVar5 + 6) = *puVar7;
    *(undefined1 *)(iVar5 + 0x1e) = 0x10;
    iVar5 = iVar5 + 0x20;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  _DAT_fffffc3a = 0x1e;
  do {
    espera_quadros();
    iVar5 = -0x5a0;
    sVar2 = 0xc;
    iVar4 = 0x380000;
    do {
      iVar1 = 0x500000 - *(int *)(iVar5 + 6) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar5 + 6) = iVar1 + *(int *)(iVar5 + 6);
      iVar1 = iVar4 - *(int *)(iVar5 + 2) >> 3;
      if (iVar1 == 0) {
        iVar1 = 0x10000;
      }
      *(int *)(iVar5 + 2) = iVar1 + *(int *)(iVar5 + 2);
      iVar4 = iVar4 + 0x100000;
      iVar5 = iVar5 + 0x20;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    _DAT_fffffc3a = _DAT_fffffc3a + -1;
  } while (_DAT_fffffc3a != 0);
  iVar5 = -0x5a0;
  sVar3 = 0xc;
  sVar2 = 0x38;
  _DAT_fffffc3a = 0;
  do {
    *(undefined2 *)(iVar5 + 6) = 0x50;
    *(short *)(iVar5 + 2) = sVar2;
    sVar2 = sVar2 + 0x10;
    iVar5 = iVar5 + 0x20;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x104B4 rotina_104B4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_104B4(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 unaff_D4w;
  ushort *unaff_A2;
  
  if (0x35 < *unaff_A2) {
    return;
  }
  if (unaff_A2[0x40] != unaff_A2[0x54]) {
    if ((short)unaff_A2[0x40] < (short)unaff_A2[0x54]) {
      unaff_A2[0x54] = unaff_A2[0x54] - 1;
    }
    else {
      unaff_A2[0x54] = unaff_A2[0x54] + 2;
    }
    uVar4 = _DAT_fffffc12 & 0xf000 | 0x87d1;
    Ram00c00004 = *(int *)(unaff_A2 + 0x3a) + 0x7e0000;
    uVar1 = unaff_A2[0x54];
    if ((short)uVar1 < 0) {
      uVar5 = CONCAT11((char)((ushort)unaff_D4w >> 8),0xff);
    }
    else {
      uVar5 = uVar1 >> 1 & 3;
    }
    uVar2 = unaff_A2[0x48];
    do {
      uVar1 = uVar1 - 8;
      if ((short)uVar1 < 0) {
        if ((char)uVar5 < '\x01') {
          uVar4 = _DAT_fffffc12 + 0x70;
        }
        else {
          uVar4 = uVar5 + uVar4;
          uVar5 = CONCAT11((char)(uVar5 >> 8),0xff);
        }
      }
      Ram00c00000 = uVar4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
    Ram00c00000 = _DAT_fffffc12 & 0xf000 | 0x87da;
    sVar3 = 0xc - unaff_A2[0x48];
    if (sVar3 != 0) {
      do {
        Ram00c00000 = 0x780;
        sVar3 = sVar3 + -1;
      } while (sVar3 != -1);
    }
    return;
  }
  return;
}

/* 0x105DE rotina_105DE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_105DE(void)

{
  if (_DAT_ffffef56 != 0) {
    if (_DAT_ffffef56 != 1) {
      Ram00c00004 = 0x519c0003;
      Ram00c00000 = _DAT_fffffc12 + 0x3a;
    }
    Ram00c00004 = 0x519e0003;
    Ram00c00000 = _DAT_fffffc12 + 0x3a;
  }
  if (_DAT_fffff056 != 0) {
    if (_DAT_fffff056 != 1) {
      Ram00c00004 = 0x51c60003;
      Ram00c00000 = _DAT_fffffc12 + 0x3a;
    }
    Ram00c00004 = 0x51c80003;
    Ram00c00000 = _DAT_fffffc12 + 0x3a;
  }
  return;
}
