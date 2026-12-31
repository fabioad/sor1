/* Menu principal e selecao de personagem
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/06_menu_e_selecao.asm */

/* 0x0670A modo_menu */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x000401ee) */
/* WARNING: Removing unreachable block (ram,0x000401f6) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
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
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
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
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short modo_menu(void)

{
  bool bVar1;
  ushort uVar2;
  undefined1 uVar3;
  short sVar4;
  byte bVar5;
  undefined4 *puVar6;
  
  bVar5 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar5 == 0) {
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0xff;
    jogo_parado = 0;
    _opcao_menu = 0;
    demo_toca();
    rotina_0164C();
    rotina_01C40();
    sVar4 = 0x33f;
    puVar6 = (undefined4 *)&jogador1;
    do {
      *puVar6 = 0;
      sVar4 = sVar4 + -1;
      puVar6 = puVar6 + 1;
    } while (sVar4 != -1);
    paleta_fade_linha();
    uRamfffffa0a = 0x780;
    uRamfffffa0c = 0x96;
    uRamfffffa10 = 0xffff;
    uRamfffffa0e = 0;
    uRamfffffa1e = 0x10;
    uRamfffffa02 = 0x70;
    sRamfffffa06 = 0x58;
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
    Ram00c00004 = _DAT_fffffdf6;
    uRam00ffa008 = 2;
    uRam00ffa009 = 0x7e;
    bRam00ffa00c = bRam00ffa00c & 0xf3 | 2;
    return 0;
  }
  _DAT_fffffc12 = 0x8760;
  if ((DAT_fffffc6d != '\0') && (_DAT_fffffc12 = 0xa760, _opcao_menu != 3)) {
    _opcao_menu = 0;
  }
  escreve_texto();
  uVar3 = DAT_00a10001;
  escreve_texto();
  _DAT_fffffc12 = 0x8760;
  escreve_texto();
  escreve_texto();
  espera_quadros();
  if (((p2_apertado & 0xa0) == 0) || (_opcao_menu == 0)) {
    bVar5 = p2_apertado;
    if ((p2_apertado & 2) != 0) {
      bVar5 = som_toca();
      _opcao_menu = _opcao_menu + 1;
      if (3 < _opcao_menu) {
        _opcao_menu = 1;
      }
    }
    if ((bVar5 & 1) != 0) {
      som_toca();
      uVar2 = _opcao_menu - 1;
      bVar1 = (short)_opcao_menu < 1;
      _opcao_menu = uVar2;
      if (uVar2 == 0 || bVar1) {
        _opcao_menu = 3;
      }
    }
    if ((p1_apertado & 0xa0) == 0) {
      bVar5 = p1_apertado;
      if ((p1_apertado & 2) != 0) {
        bVar5 = som_toca();
        if (DAT_fffffc6d != '\0') {
          _opcao_menu = _opcao_menu + 2;
        }
        _opcao_menu = _opcao_menu + 1;
        if (3 < _opcao_menu) {
          _opcao_menu = 0;
        }
      }
      if ((bVar5 & 1) != 0) {
        som_toca();
        if (DAT_fffffc6d != '\0') {
          _opcao_menu = _opcao_menu - 2;
        }
        _opcao_menu = _opcao_menu - 1;
        if ((short)_opcao_menu < 0) {
          _opcao_menu = 3;
        }
      }
      uRamfffffa0a = 0x780;
      uRamfffffa0c = 0x96;
      uRamfffffa10 = 0xffff;
      uRamfffffa0e = 0;
      uRamfffffa1e = 0x10;
      uRamfffffa02 = 0x70;
      sRamfffffa06 = _opcao_menu * 0x10 + 0x58;
      return _opcao_menu * 0x10;
    }
  }
  som_toca();
  espera_quadros();
  if (_opcao_menu == 3) {
    _modo_pedido = 0x10;
  }
  else {
    _modo_pedido = 0x18;
  }
  _DAT_fffffc30 = 0;
  _DAT_fffffc2e = 2;
  _DAT_fffffc36 = 0;
  _DAT_fffffc38 = 0x1f;
  _DAT_fffffc32 = &UNK_0000697e;
  do {
    _DAT_fffffc3a = _DAT_fffffc2e;
    do {
      espera_quadros();
      _DAT_fffffc3a = _DAT_fffffc3a + -1;
    } while (-1 < _DAT_fffffc3a);
    sVar4 = paleta_fade_linha();
    _DAT_fffffc30 = _DAT_fffffc30 + 1;
  } while (_DAT_fffffc30 != 8);
  return sVar4;
}

/* 0x069BE modo_selecao */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
/* WARNING: Removing unreachable block (ram,0x0004039a) */
/* WARNING: Removing unreachable block (ram,0x00040394) */
/* WARNING: Removing unreachable block (ram,0x0004039c) */
/* WARNING: Removing unreachable block (ram,0x000403a0) */
/* WARNING: Removing unreachable block (ram,0x000403a8) */
/* WARNING: Removing unreachable block (ram,0x000403b2) */
/* WARNING: Removing unreachable block (ram,0x000403cc) */
/* WARNING: Removing unreachable block (ram,0x000403d0) */
/* WARNING: Removing unreachable block (ram,0x000403de) */
/* WARNING: Removing unreachable block (ram,0x000403e2) */
/* WARNING: Removing unreachable block (ram,0x000403fc) */
/* WARNING: Removing unreachable block (ram,0x000403bc) */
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
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000401f6) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000409ac) */
/* WARNING: Removing unreachable block (ram,0x000409d0) */
/* WARNING: Removing unreachable block (ram,0x000409da) */
/* WARNING: Removing unreachable block (ram,0x00040262) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 modo_selecao(void)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  short sVar6;
  int iVar7;
  short sVar8;
  undefined4 *puVar9;
  short *extraout_A1;
  undefined *puVar10;
  undefined *puVar11;
  undefined2 *puVar12;
  undefined *puVar13;
  
  bVar1 = modo_atual & 0x80;
  modo_atual = modo_atual | 0x80;
  if (bVar1 == 0) {
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    DAT_fffffc17 = 0xff;
    jogo_parado = 0;
    uRamffffef10 = 0xffff;
    uRamffffef0e = 1;
    uRamffffef24 = CONCAT22(0xe0,uRamffffef24._2_2_);
    _DAT_ffffef20 = CONCAT22(0x40,DAT_ffffef20_2);
    DAT_ffffef1e = 0x90;
    uRamffffef02 = _DAT_ffffef20;
    uRamffffef06 = uRamffffef24;
    uRamffffef0a = 0x180;
    uRamffffef40 = 0;
    uRamffffef44 = 0;
    uRamffffef86 = 0;
    uRamffffef8a = 0;
    _DAT_ffffefa4 = 3;
    uRamffffef4e = 0;
    _DAT_ffffef3a = 0;
    DAT_ffffef32 = 0;
    uRamfffff010 = 0xffff;
    uRamfffff00e = 0;
    uRamfffff024 = CONCAT22(0xe0,uRamfffff024._2_2_);
    _DAT_fffff020 = CONCAT22(0x108,DAT_fffff020_2);
    DAT_fffff01e = 0x80;
    uRamfffff002 = _DAT_fffff020;
    uRamfffff006 = uRamfffff024;
    uRamfffff00a = 0x1d0;
    uRamfffff040 = 0;
    uRamfffff044 = 0;
    uRamfffff086 = 0;
    uRamfffff08a = 0;
    _DAT_fffff0a4 = 3;
    uRamfffff04e = 0;
    _DAT_fffff03a = 0;
    DAT_fffff032 = 0;
    _jogador2 = 0x36;
    sVar8 = 0x2bf;
    puVar9 = (undefined4 *)&inimigos;
    do {
      *puVar9 = 0;
      sVar8 = sVar8 + -1;
      puVar9 = puVar9 + 1;
    } while (sVar8 != -1);
    rotina_0164C();
    rotina_01C40();
    descomprime_tiles();
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x940e9380;
    Ram00c00004 = _UNK_000073ac;
    Ram00c00004 = _UNK_000073b0;
    Ram00c00004 = 0x6000;
    Ram00c00004 = 0x81;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x60000081;
    Ram00c00000 = *(undefined2 *)
                   ((uint)CONCAT21(CONCAT11(UNK_000073b1,UNK_000073af),UNK_000073ad) * 2);
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94059300;
    Ram00c00004 = 0x969595f0;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x6000;
    Ram00c00004 = 0x82;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x60000002;
    Ram00c00000 = _DAT_00032be0;
    Ram00a11100 = 0;
    Ram00a11100 = 0x100;
    do {
      bVar1 = DAT_00a11100;
    } while ((bVar1 & 1) != 0);
    Ram00c00004 = _DAT_fffffdf6 | 0x10;
    Ram00c00004 = 0x94009380;
    Ram00c00004 = 0x96af95d4;
    Ram00c00004 = 0x9701;
    Ram00c00004 = 0x7000;
    Ram00c00004 = 0x82;
    Ram00c00004 = _DAT_fffffdf6;
    Ram00c00004 = 0x70000002;
    Ram00c00000 = _DAT_00035fa8;
    Ram00a11100 = 0;
    paleta_carrega_linha();
    desenha_mapa_de_bytes();
    uVar3 = DAT_00a10001;
    escreve_texto();
    desenha_mapa_de_bytes();
    desenha_mapa_de_bytes();
    desenha_mapa_de_bytes();
    desenha_mapa_de_bytes();
    escreve_texto();
    escreve_texto();
    escreve_texto();
    escreve_texto();
    escreve_texto();
    paleta_fade_linha();
    _DAT_ffffef0c = 2;
    _DAT_fffff00c = 4;
    rotina_07126();
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 | 0x40;
    Ram00c00004 = _DAT_fffffdf6;
    som_silencia_tudo(0);
    uVar5 = rotina_4022A();
    while( true ) {
      Ram00a11100 = 0x100;
      do {
        bVar1 = DAT_00a11100;
      } while ((bVar1 & 1) != 0);
      bVar1 = DAT_00a01ffd;
      if ((bVar1 & 0x80) == 0) break;
      Ram00a11100 = 0;
    }
    do {
      cVar2 = DAT_00a04000;
      uVar3 = DAT_00a04000;
    } while (cVar2 < '\0');
    DAT_00a04000 = 0x22;
    do {
      cVar2 = DAT_00a04000;
      uVar3 = DAT_00a04000;
    } while (cVar2 < '\0');
    DAT_00a04001 = 0;
    Ram00a11100 = 0;
    if (*(int *)(&tab_sons + (short)((uVar5 & 0xff) << 2)) == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uRam00ffa00c = 0;
      uRam00ffa013 = 0;
      fm_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      psg_abre_canal();
      fm_abre_canal();
      fm_abre_canal();
      dac_abre_canal();
      uVar4 = 0;
    }
    return uVar4;
  }
  espera_quadros();
  rotina_06A0C();
  if ((DAT_fffff03a & DAT_ffffef3a) != 0) {
    contador_quadros = contador_quadros & 0xf7;
    rotina_07126();
    if (_opcao_menu == 2) {
      do {
        espera_quadros();
        escreve_texto();
        *extraout_A1 = _DAT_fffffc12 + (_DAT_fffffd12 >> 1) + 0x31;
        if ((p1_apertado & 4) != 0) {
          _DAT_fffffd12 = _DAT_fffffd12 - 2 & 0xe;
          som_toca();
        }
        if ((p1_apertado & 8) != 0) {
          _DAT_fffffd12 = _DAT_fffffd12 + 2 & 0xe;
          som_toca();
        }
      } while ((p1_apertado & 0xa0) == 0);
      som_toca();
      do {
        espera_quadros();
        escreve_texto();
        if ((p1_apertado & 0xc) != 0) {
          DAT_fffffd14 = ~DAT_fffffd14;
          som_toca();
        }
      } while ((p1_apertado & 0xa0) == 0);
      som_toca();
    }
    espera_quadros();
    _DAT_fffffdf6 = _DAT_fffffdf6 & 0xffbf;
    Ram00c00004 = _DAT_fffffdf6;
    espera_quadros();
    uRamffffef74 = 0x50880003;
    _DAT_ffffef82 = _opt_players;
    uRamffffef84 = 0x87f0;
    DAT_ffffef1e = 0;
    DAT_ffffef49 = 0;
    Ram00c00004 = 0x7e000003;
    sVar8 = 0x3f;
    puVar12 = *(undefined2 **)(&UNK_00006d22 + (short)(_DAT_ffffef0c * 2));
    do {
      Ram00c00000 = *puVar12;
      sVar8 = sVar8 + -1;
      puVar12 = puVar12 + 1;
    } while (sVar8 != -1);
    uRamfffff074 = 0x50b20003;
    _DAT_fffff082 = 0xffff;
    uRamfffff084 = 0x87f4;
    DAT_fffff01e = 0;
    DAT_fffff049 = 0;
    Ram00c00004 = 0x7e800003;
    sVar8 = 0x3f;
    puVar12 = *(undefined2 **)(&UNK_00006d22 + (short)(_DAT_fffff00c * 2));
    do {
      Ram00c00000 = *puVar12;
      sVar8 = sVar8 + -1;
      puVar12 = puVar12 + 1;
    } while (sVar8 != -1);
    if (_opcao_menu != 0) {
      _DAT_fffff082 = _opt_players;
    }
    if (_opcao_menu == 2) {
      som_toca();
      _modo_pedido = 0x20;
    }
    else {
      som_toca();
      _modo_pedido = 0x14;
    }
    _DAT_fffffc30 = 0;
    _DAT_fffffc2e = 2;
    _DAT_fffffc36 = 0;
    _DAT_fffffc38 = 0xf;
    _DAT_fffffc32 = &UNK_0000a5e0;
    do {
      _DAT_fffffc3a = _DAT_fffffc2e;
      do {
        espera_quadros();
        _DAT_fffffc3a = _DAT_fffffc3a + -1;
      } while (-1 < _DAT_fffffc3a);
      uVar4 = paleta_fade_linha();
      _DAT_fffffc30 = _DAT_fffffc30 + 1;
    } while (_DAT_fffffc30 != 8);
    return uVar4;
  }
  if (_opcao_menu == 0) {
    _DAT_fffff03a = CONCAT11(0xff,DAT_fffff03a_1);
  }
  else {
    rotina_06A0C();
  }
  uRamffffef74 = 0x69160003;
  sVar8 = _DAT_ffffef0c << 2;
  bVar1 = DAT_00a10001;
  puVar10 = &UNK_000073b2;
  if (((bVar1 & 0x80) == 0) && (puVar10 = &UNK_000073b2, sVar8 == 0x18)) {
    puVar10 = &UNK_000073ba;
  }
  uRamffffef78 = *(undefined4 *)(puVar10 + sVar8);
  uRamffffef7c = *(undefined4 *)(puVar10 + sVar8 + 4);
  uRamfffff074 = 0x692e0003;
  sVar8 = _DAT_fffff00c << 2;
  bVar1 = DAT_00a10001;
  puVar10 = &UNK_000073b2;
  if (((bVar1 & 0x80) == 0) && (puVar10 = &UNK_000073b2, sVar8 == 0x18)) {
    puVar10 = &UNK_000073ba;
  }
  uRamfffff078 = *(undefined4 *)(puVar10 + sVar8);
  uRamfffff07c = *(undefined4 *)(puVar10 + sVar8 + 4);
  uVar3 = DAT_00a10001;
  desenha_mapa_de_bytes();
  rotina_070EA();
  uRamfffffa0a = 0x580;
  uRamfffffa0c = 0x98;
  uRamfffffa10 = 0xffff;
  uRamfffffa0e = 0;
  uRamfffffa1e = 0x10;
  sRamfffffa02 = _DAT_ffffef0c * 0x20 + 0x26;
  uRamfffffa06 = 0x5c;
  if (_opcao_menu != 0) {
    DAT_fffff01e = DAT_fffff01e | 0x10;
    uRamfffffa2a = 0x580;
    uRamfffffa2c = 0x9a;
    uRamfffffa30 = 0xffff;
    uRamfffffa2e = 0;
    uRamfffffa3e = 0x10;
    sRamfffffa22 = _DAT_fffff00c * 0x20 + 0x46;
    uRamfffffa26 = 0x5c;
    uVar3 = DAT_00a10001;
    desenha_mapa_de_bytes();
    rotina_070EA();
  }
  _DAT_fffffc50 = 0;
  rotina_07334();
  if (_opcao_menu != 0) {
    rotina_07334();
  }
  desenha_mapa_de_bytes();
  desenha_mapa_de_bytes();
  uVar4 = desenha_mapa_de_bytes();
  puVar10 = &UNK_00002300;
  if (DAT_fffffc53 != '\0') {
    puVar10 = &UNK_00004300;
  }
  puVar13 = &UNK_00034a58;
  iVar7 = 0x62b80003;
  sVar8 = 7;
  do {
    Ram00c00004 = iVar7;
    sVar6 = 7;
    puVar11 = puVar13;
    do {
      puVar13 = puVar11 + 1;
      puVar10 = (undefined *)CONCAT31((int3)((uint)puVar10 >> 8),*puVar11);
      Ram00c00000 = (short)puVar10;
      sVar6 = sVar6 + -1;
      puVar11 = puVar13;
    } while (sVar6 != -1);
    iVar7 = iVar7 + 0x800000;
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  return uVar4;
}

/* 0x06A0C rotina_06A0C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte rotina_06A0C(void)

{
  short sVar1;
  byte in_D0b;
  uint unaff_D7;
  int unaff_A2;
  int unaff_A3;
  
  if (_opcao_menu == 2) {
    if (DAT_fffff03a == 0 && DAT_ffffef3a == 0) {
      escreve_texto();
      in_D0b = escreve_texto();
      goto LAB_00006a60;
    }
    escreve_texto();
    in_D0b = escreve_texto();
  }
  if (*(char *)(unaff_A2 + 0x3a) != '\0') {
    if ((unaff_D7 & 0x10) != 0) {
      *(undefined1 *)(unaff_A2 + 0x3a) = 0;
    }
    return in_D0b;
  }
LAB_00006a60:
  if ((((unaff_D7 & 0x10) != 0) && (_opcao_menu == 2)) &&
     (in_D0b = DAT_fffff03a | DAT_ffffef3a, in_D0b == 0)) {
    _modo_pedido = 0xc;
    return 0;
  }
  if ((unaff_D7 & 8) != 0) {
    in_D0b = som_toca();
    do {
      *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
      *(short *)(unaff_A2 + 0xc) = *(short *)(unaff_A2 + 0xc) + 2;
      if (*(short *)(unaff_A2 + 0xc) == 8) {
        *(undefined2 *)(unaff_A2 + 0xc) = 0;
      }
    } while (((_opcao_menu != 0) && (DAT_fffffd11 == '\0')) &&
            ((_opcao_menu != 2 && (*(short *)(unaff_A2 + 0xc) == *(short *)(unaff_A3 + 0xc)))));
  }
  if ((unaff_D7 & 4) == 0) goto LAB_00006aee;
  in_D0b = som_toca();
  do {
    *(undefined2 *)(unaff_A2 + 0x10) = 0xffff;
    sVar1 = *(short *)(unaff_A2 + 0xc) + -2;
    *(short *)(unaff_A2 + 0xc) = sVar1;
    if (sVar1 < 0) {
      *(undefined2 *)(unaff_A2 + 0xc) = 6;
    }
LAB_00006aee:
  } while (((_opcao_menu != 0) && (DAT_fffffd11 == '\0')) &&
          ((_opcao_menu != 2 && (*(short *)(unaff_A2 + 0xc) == *(short *)(unaff_A3 + 0xc)))));
  if ((unaff_D7 & 0xa0) != 0) {
    *(undefined1 *)(unaff_A2 + 0x3a) = 0xff;
    in_D0b = som_toca();
  }
  return in_D0b;
}

/* 0x070EA rotina_070EA */
void rotina_070EA(void)

{
  short in_D0w;
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  int unaff_D5;
  byte *pbVar4;
  undefined1 *puVar5;
  int unaff_A2;
  
  uVar3 = 0x8780;
  sVar1 = 4;
  pbVar4 = &UNK_00007598 + (short)(in_D0w << 2);
  do {
    Ram00c00004 = unaff_D5;
    sVar2 = 2;
    puVar5 = (undefined1 *)(unaff_A2 + (short)((ushort)*pbVar4 << 2));
    do {
      uVar3 = CONCAT11((char)((ushort)uVar3 >> 8),*puVar5);
      Ram00c00000 = uVar3;
      sVar2 = sVar2 + -1;
      puVar5 = puVar5 + 1;
    } while (sVar2 != -1);
    unaff_D5 = unaff_D5 + 0x1000000;
    sVar1 = sVar1 + -1;
    pbVar4 = pbVar4 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x07126 rotina_07126 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_07126(void)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  short sVar6;
  undefined *puVar7;
  undefined *puVar8;
  
  uRamffffef74 = 0x69160003;
  sVar6 = _DAT_ffffef0c << 2;
  bVar1 = DAT_00a10001;
  puVar7 = &UNK_000073b2;
  if (((bVar1 & 0x80) == 0) && (puVar7 = &UNK_000073b2, sVar6 == 0x18)) {
    puVar7 = &UNK_000073ba;
  }
  uRamffffef78 = *(undefined4 *)(puVar7 + sVar6);
  uRamffffef7c = *(undefined4 *)(puVar7 + sVar6 + 4);
  uRamfffff074 = 0x692e0003;
  sVar6 = _DAT_fffff00c << 2;
  bVar1 = DAT_00a10001;
  puVar7 = &UNK_000073b2;
  if (((bVar1 & 0x80) == 0) && (puVar7 = &UNK_000073b2, sVar6 == 0x18)) {
    puVar7 = &UNK_000073ba;
  }
  uRamfffff078 = *(undefined4 *)(puVar7 + sVar6);
  uRamfffff07c = *(undefined4 *)(puVar7 + sVar6 + 4);
  uVar2 = DAT_00a10001;
  desenha_mapa_de_bytes();
  rotina_070EA();
  uRamfffffa0a = 0x580;
  uRamfffffa0c = 0x98;
  uRamfffffa10 = 0xffff;
  uRamfffffa0e = 0;
  uRamfffffa1e = 0x10;
  sRamfffffa02 = _DAT_ffffef0c * 0x20 + 0x26;
  uRamfffffa06 = 0x5c;
  if (_opcao_menu != 0) {
    DAT_fffff01e = DAT_fffff01e | 0x10;
    uRamfffffa2a = 0x580;
    uRamfffffa2c = 0x9a;
    uRamfffffa30 = 0xffff;
    uRamfffffa2e = 0;
    uRamfffffa3e = 0x10;
    sRamfffffa22 = _DAT_fffff00c * 0x20 + 0x46;
    uRamfffffa26 = 0x5c;
    uVar2 = DAT_00a10001;
    desenha_mapa_de_bytes();
    rotina_070EA();
  }
  _DAT_fffffc50 = 0;
  rotina_07334();
  if (_opcao_menu != 0) {
    rotina_07334();
  }
  desenha_mapa_de_bytes();
  desenha_mapa_de_bytes();
  desenha_mapa_de_bytes();
  uVar4 = 0x2300;
  if (DAT_fffffc53 != '\0') {
    uVar4 = 0x4300;
  }
  puVar7 = &UNK_00034a58;
  iVar5 = 0x62b80003;
  sVar6 = 7;
  do {
    Ram00c00004 = iVar5;
    sVar3 = 7;
    puVar8 = puVar7;
    do {
      puVar7 = puVar8 + 1;
      uVar4 = CONCAT11((char)((ushort)uVar4 >> 8),*puVar8);
      Ram00c00000 = uVar4;
      sVar3 = sVar3 + -1;
      puVar8 = puVar7;
    } while (sVar3 != -1);
    iVar5 = iVar5 + 0x800000;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  return;
}

/* 0x07334 rotina_07334 */
void rotina_07334(void)

{
  int in_A0;
  
  if (*(short *)(in_A0 + 0xc) == 0) {
    if ((*(char *)(in_A0 + 0x3a) == '\0') && ((contador_quadros & 8) != 0)) {
      return;
    }
    DAT_fffffc50 = 0xff;
    return;
  }
  if (*(short *)(in_A0 + 0xc) == 2) {
    if ((*(char *)(in_A0 + 0x3a) == '\0') && ((contador_quadros & 8) != 0)) {
      return;
    }
    DAT_fffffc51 = 0xff;
    return;
  }
  if (*(short *)(in_A0 + 0xc) != 4) {
    if (*(short *)(in_A0 + 0xc) == 6) {
      if ((*(char *)(in_A0 + 0x3a) == '\0') && ((contador_quadros & 8) != 0)) {
        return;
      }
      DAT_fffffc53 = 0xff;
    }
    return;
  }
  if ((*(char *)(in_A0 + 0x3a) == '\0') && ((contador_quadros & 8) != 0)) {
    return;
  }
  DAT_fffffc52 = 0xff;
  return;
}
