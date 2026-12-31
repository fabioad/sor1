/* Laco principal (tabela de modos) e interpretador das ondas de inimigos
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x003A2 loop_principal */
void loop_principal(void)

{
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00434  */
void sub_00434(void)

{
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}

/* 0x00436 ondas_interpretador */
/* WARNING: Switch with 1 destination removed at 0x00000446 */
/* WARNING: Exceeded maximum restarts with more pending */

void ondas_interpretador(void)

{
  char cVar1;
  
  if (DAT_fffffa1a != '\0') {
    return;
  }
  DAT_fffffa70 = 0;
  if (DAT_ffffff38 != '\x03') {
    DAT_ffffff38 = jogadores_ativos;
  }
  sub_00f46();
  if (_fase < 4) {
    if (2 < _cena) {
LAB_00000646:
      if (_fase == 6) {
        DAT_fffffa79 = 1;
        DAT_fffffa73 = 1;
        _onda_estado = 0xc;
        return;
      }
      _onda_estado = 0xe;
      return;
    }
  }
  else if (_fase == 7) {
    if (4 < _cena) {
      DAT_fffffa05 = DAT_fffffa05 | 0x40;
    }
  }
  else if (4 < _cena) goto LAB_00000646;
  ondas_le_registro_B();
  cVar1 = (char)_DAT_fffffb20;
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  _onda_estado = 0x12;
  return;
}

/* 0x00464  */
void sub_00464(void)

{
  byte bVar1;
  byte bVar2;
  short sVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  
  if ((DAT_fffffa72 & 0x40) == 0) {
    if (_DAT_fffffb1e != 0) {
      return;
    }
    bVar1 = DAT_fffffa72 & 2;
    DAT_fffffa72 = DAT_fffffa72 | 2;
    if (bVar1 == 0) {
      _onda_estado = 0x14;
      return;
    }
    som_fila = 0xe0;
    DAT_fffffa65 = 0;
    DAT_fffffa63 = 0xf;
    plc_enfileira();
    DAT_fffffa72 = DAT_fffffa72 | 0x40;
  }
  bVar1 = DAT_fffffa72;
  if (_plc_fila != 0) {
    return;
  }
  bVar2 = DAT_fffffa72 & 0x80;
  DAT_fffffa72 = DAT_fffffa72 | 0x80;
  if (bVar2 != 0) {
    _onda_estado = 0x14;
    return;
  }
  DAT_fffffa72 = bVar1 | 0x88;
  som_fila = 0x90;
  DAT_fffffa60 = 1;
  psVar5 = (short *)(sRam0000868c + 0x8672);
  for (piVar6 = (int *)&plc_fila; *piVar6 != 0; piVar6 = (int *)((int)piVar6 + 6)) {
  }
  sVar3 = *psVar5;
  if (-1 < sVar3) {
    do {
      piVar4 = (int *)(psVar5 + 1);
      psVar5 = psVar5 + 3;
      piVar7 = piVar6 + 1;
      *piVar6 = *piVar4;
      piVar6 = (int *)((int)piVar6 + 6);
      *(short *)piVar7 = *psVar5;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x004CA  */
void sub_004ca(void)

{
  byte bVar1;
  int extraout_A0;
  
  bVar1 = DAT_fffffa72 & 0x10;
  DAT_fffffa72 = DAT_fffffa72 | 0x10;
  if (bVar1 == 0) {
    sub_00576();
    if ((jogador1 != '\0') && (jogador1 != '\x01')) {
      DAT_ffffff22 = 1;
      jogador1 = '\0';
      jogadores_ativos = jogadores_ativos & 0xfe;
    }
    if ((jogador2 != '\0') && (jogador2 != '\x01')) {
      DAT_ffffff25 = 1;
      jogador2 = '\0';
      jogadores_ativos = jogadores_ativos & 0xfd;
    }
    if (jogadores_ativos == 0) {
      jogador2 = '\x0f';
      DAT_ffffb8b0 = 1;
      *(undefined1 *)(extraout_A0 + 0x60) = 0xfa;
    }
    DAT_fffffa56 = 1;
    DAT_fffffa60 = 0xf;
    DAT_fffffa63 = 0;
    DAT_fffffa65 = 1;
  }
  if ((DAT_fffffa72 & 0x20) == 0) {
    if ((DAT_fffffa72 & 1) == 0) {
      return;
    }
    som_fila = 0x87;
    DAT_fffffa72 = DAT_fffffa72 | 0x20;
  }
  else if ((DAT_fffffa72 & 4) == 0) {
    return;
  }
  DAT_fffffa05 = DAT_fffffa05 & 0xfd;
  _onda_estado = 4;
  return;
}

/* 0x00576  */
void sub_00576(void)

{
  paleta_carrega();
  DAT_fffffa6a = 0xf;
  return;
}

/* 0x0059C  */
void sub_0059c(void)

{
  byte bVar1;
  char *unaff_A3;
  
  bVar1 = DAT_fffffa05 & 0x40;
  DAT_fffffa05 = DAT_fffffa05 | 0x40;
  if (bVar1 == 0) {
    som_fila = 0xe0;
    _DAT_ffffe01a = _camera_x;
    _DAT_ffffe01e = _camera_x;
    sub_00576();
    if (*unaff_A3 == '\0') goto LAB_000005da;
    DAT_fffffa63 = *unaff_A3;
    plc_enfileira();
    DAT_fffffa4d = 1;
    _DAT_fffffb16 = 0x20;
  }
  if (_plc_fila != 0) {
    return;
  }
LAB_000005da:
  if ((short)(_DAT_fffffb16 + -1) == 0) {
    som_fila = 0x87;
    DAT_fffffa4d = 0;
    _onda_estado = 0x12;
  }
  _DAT_fffffb16 = _DAT_fffffb16 + -1;
  return;
}

/* 0x005F4  */
void sub_005f4(void)

{
  char cVar1;
  
  DAT_fffffa70 = 0;
  if (DAT_ffffff38 != '\x03') {
    DAT_ffffff38 = jogadores_ativos;
  }
  sub_00f46();
  if (_fase < 4) {
    if (2 < _cena) {
LAB_00000646:
      if (_fase != 6) {
        _onda_estado = 0xe;
        return;
      }
      DAT_fffffa79 = 1;
      DAT_fffffa73 = 1;
      _onda_estado = 0xc;
      return;
    }
  }
  else if (_fase == 7) {
    if (4 < _cena) {
      DAT_fffffa05 = DAT_fffffa05 | 0x40;
    }
  }
  else if (4 < _cena) goto LAB_00000646;
  ondas_le_registro_B();
  cVar1 = (char)_DAT_fffffb20;
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  _onda_estado = 0x12;
  return;
}

/* 0x00682  */
void sub_00682(void)

{
  char cVar1;
  
  ondas_le_registro_B();
  cVar1 = (char)_DAT_fffffb20;
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar1 + DAT_fffffb12;
  _onda_estado = 0x12;
  return;
}

/* 0x006A6  */
ushort sub_006a6(void)

{
  ushort uVar1;
  short extraout_D1w;
  undefined2 uVar2;
  short sVar3;
  byte *pbVar4;
  byte *extraout_A1;
  bool bVar5;
  
  if (3 < (ushort)(_DAT_ffffe01a - _DAT_ffffe01e)) {
    return _DAT_ffffe01a - _DAT_ffffe01e;
  }
  DAT_fffffa05 = DAT_fffffa05 & 0xfd;
  _onda_estado = 4;
  pbVar4 = &objetos;
  sVar3 = 0x1f;
  do {
    uVar1 = (ushort)*pbVar4;
    bVar5 = *pbVar4 == 0;
    if ((!bVar5) && (uVar1 = sub_09350(), pbVar4 = extraout_A1, bVar5)) {
      if (_fase == 7) {
        if (extraout_D1w <= *(short *)(extraout_A1 + 0x10)) {
sub_00702:
          *(short *)(extraout_A1 + 0x10) = extraout_D1w;
          uVar2 = 0x60;
          if (_fase == 3) {
            uVar2 = 0x20;
          }
          *(undefined2 *)(extraout_A1 + 0x14) = uVar2;
          uVar1 = *(ushort *)(extraout_A1 + 8) & 0xfffd;
          if (uVar1 != 4) {
            extraout_A1[0x30] = 1;
            extraout_A1[0x31] = 0;
          }
        }
      }
      else if (*(short *)(extraout_A1 + 0x10) <= extraout_D1w) goto sub_00702;
    }
    pbVar4 = pbVar4 + 0x80;
    sVar3 = sVar3 + -1;
    if (sVar3 == -1) {
      return uVar1;
    }
  } while( true );
}

/* 0x00702  */
uint sub_00702(void)

{
  uint in_D0;
  short extraout_D1w;
  short in_D1w;
  undefined2 uVar1;
  short unaff_D7w;
  byte *extraout_A1;
  byte *in_A1;
  bool bVar2;
  
code_r0x00000702:
  do {
    *(short *)(in_A1 + 0x10) = in_D1w;
    uVar1 = 0x60;
    if (_fase == 3) {
      uVar1 = 0x20;
    }
    *(undefined2 *)(in_A1 + 0x14) = uVar1;
    in_D0 = CONCAT22((short)(in_D0 >> 0x10),*(undefined2 *)(in_A1 + 8)) & 0xfffffffd;
    if ((short)in_D0 != 4) {
      in_A1[0x30] = 1;
      in_A1[0x31] = 0;
    }
    do {
      while( true ) {
        do {
          in_A1 = in_A1 + 0x80;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) {
            return in_D0;
          }
          in_D0 = (uint)*in_A1;
          bVar2 = *in_A1 == 0;
        } while ((bVar2) || (in_D0 = sub_09350(), in_A1 = extraout_A1, !bVar2));
        in_D1w = extraout_D1w;
        if (_fase != 7) break;
        if (extraout_D1w <= *(short *)(extraout_A1 + 0x10)) goto code_r0x00000702;
      }
    } while (extraout_D1w < *(short *)(extraout_A1 + 0x10));
  } while( true );
}

/* 0x0072A  */
void sub_0072a(void)

{
  short extraout_D1w;
  undefined2 uVar1;
  short unaff_D7w;
  char *extraout_A1;
  char *in_A1;
  bool bVar2;
  
code_r0x0000072a:
  do {
    do {
      in_A1 = in_A1 + 0x80;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        return;
      }
      bVar2 = *in_A1 == '\0';
    } while ((bVar2) || (sub_09350(), in_A1 = extraout_A1, !bVar2));
    if (_fase != 7) goto LAB_000006fc;
  } while (*(short *)(extraout_A1 + 0x10) < extraout_D1w);
  goto sub_00702;
LAB_000006fc:
  if (*(short *)(extraout_A1 + 0x10) <= extraout_D1w) {
sub_00702:
    *(short *)(extraout_A1 + 0x10) = extraout_D1w;
    uVar1 = 0x60;
    if (_fase == 3) {
      uVar1 = 0x20;
    }
    *(undefined2 *)(extraout_A1 + 0x14) = uVar1;
    if ((*(ushort *)(extraout_A1 + 8) & 0xfffd) != 4) {
      extraout_A1[0x30] = '\x01';
      extraout_A1[0x31] = '\0';
    }
  }
  goto code_r0x0000072a;
}

/* 0x00734  */
ushort sub_00734(void)

{
  ushort uVar1;
  short extraout_D1w;
  short in_D1w;
  undefined2 uVar2;
  short unaff_D7w;
  byte *extraout_A1;
  byte *in_A1;
  bool bVar3;
  
  uVar1 = *(short *)(in_A1 + 0x6c) - _contador_quadros;
  if ((short)uVar1 < 0) {
    uVar1 = -uVar1;
  }
  if (uVar1 == 7) goto sub_00702;
sub_0072a:
  do {
    do {
      in_A1 = in_A1 + 0x80;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        return uVar1;
      }
      uVar1 = (ushort)*in_A1;
      bVar3 = *in_A1 == 0;
    } while ((bVar3) || (uVar1 = sub_09350(), in_A1 = extraout_A1, !bVar3));
    in_D1w = extraout_D1w;
    if (_fase != 7) goto LAB_000006fc;
  } while (*(short *)(extraout_A1 + 0x10) < extraout_D1w);
  goto sub_00702;
LAB_000006fc:
  if (*(short *)(extraout_A1 + 0x10) <= extraout_D1w) {
sub_00702:
    *(short *)(in_A1 + 0x10) = in_D1w;
    uVar2 = 0x60;
    if (_fase == 3) {
      uVar2 = 0x20;
    }
    *(undefined2 *)(in_A1 + 0x14) = uVar2;
    uVar1 = *(ushort *)(in_A1 + 8) & 0xfffd;
    if (uVar1 != 4) {
      in_A1[0x30] = 1;
      in_A1[0x31] = 0;
    }
  }
  goto sub_0072a;
}

/* 0x00748  */
void sub_00748(void)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = _onda_estado;
  uVar1 = _onda_estado & 0x100;
  _onda_estado = _onda_estado | 0x100;
  if (uVar1 == 0) {
    _DAT_fffffb16 = 0x10;
  }
  if ((uVar2 & 0x200) == 0) {
    if ((short)(_DAT_fffffb16 + -1) != 0) {
      _DAT_fffffb16 = _DAT_fffffb16 + -1;
      return;
    }
    DAT_fffffb15 = (undefined1)uVar2;
    _onda_estado = CONCAT11(onda_estado,DAT_fffffb15) | 0x200;
    DAT_fffffa27 = '\0';
    _DAT_fffffb16 = 0;
  }
  if (DAT_fffffa27 != '\0') {
    DAT_fffffa05 = DAT_fffffa05 & 0xfd;
    _onda_estado = 4;
  }
  return;
}

/* 0x00784  */
void sub_00784(void)

{
  byte bVar1;
  ushort *puVar2;
  bool bVar3;
  
  bVar1 = DAT_fffffa05 & 2;
  DAT_fffffa05 = DAT_fffffa05 | 2;
  puVar2 = _DAT_fffffc14;
  if (bVar1 == 0) {
    while( true ) {
      _DAT_fffffc14 = puVar2 + 1;
      if (*puVar2 == 0x99) {
        if (((DAT_fffffa72 & 0x40) == 0) && ((DAT_fffffa72 & 0x10) != 0)) {
          _onda_estado = 0x16;
          return;
        }
        _onda_estado = 6;
        return;
      }
      if (((*(byte *)(puVar2 + 3) & 3) <= DAT_fffffb5b) &&
         ((bVar1 = *(byte *)_DAT_fffffc14, *(byte *)_DAT_fffffc14 = bVar1 & 0x7f,
          (bVar1 & 0x80) == 0 || (DAT_ffffff38 == '\x03')))) break;
      puVar2 = puVar2 + 4;
    }
    _DAT_fffffb16 = *puVar2 & 0x7fff;
  }
  _DAT_fffffb16 = _DAT_fffffb16 - 1;
  if (_DAT_fffffb16 == 0) {
    _DAT_fffffb16 = 1;
    bVar3 = false;
    sub_00e46();
    puVar2 = _DAT_fffffc14;
    _DAT_fffffc14 = puVar2;
    if (bVar3) {
      DAT_fffffa05 = DAT_fffffa05 & 0xfd;
      ondas_le_registro_A();
      _DAT_fffffc14 = puVar2;
    }
  }
  return;
}

/* 0x00790  */
void sub_00790(void)

{
  byte bVar1;
  ushort *puVar2;
  ushort *unaff_A2;
  bool bVar3;
  
  while( true ) {
    _DAT_fffffc14 = unaff_A2 + 1;
    if (*unaff_A2 == 0x99) {
      if (((DAT_fffffa72 & 0x40) == 0) && ((DAT_fffffa72 & 0x10) != 0)) {
        _onda_estado = 0x16;
        return;
      }
      _onda_estado = 6;
      return;
    }
    if (((*(byte *)(unaff_A2 + 3) & 3) <= DAT_fffffb5b) &&
       ((bVar1 = *(byte *)_DAT_fffffc14, *(byte *)_DAT_fffffc14 = bVar1 & 0x7f, (bVar1 & 0x80) == 0
        || (DAT_ffffff38 == '\x03')))) break;
    unaff_A2 = unaff_A2 + 4;
  }
  _DAT_fffffb16 = (*unaff_A2 & 0x7fff) - 1;
  if (_DAT_fffffb16 == 0) {
    _DAT_fffffb16 = 1;
    bVar3 = false;
    sub_00e46();
    puVar2 = _DAT_fffffc14;
    _DAT_fffffc14 = puVar2;
    if (bVar3) {
      DAT_fffffa05 = DAT_fffffa05 & 0xfd;
      ondas_le_registro_A();
      _DAT_fffffc14 = puVar2;
    }
  }
  return;
}

/* 0x00810  */
uint sub_00810(void)

{
  byte bVar1;
  ushort *puVar2;
  short *psVar3;
  byte *pbVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 *puVar7;
  uint uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  short sVar13;
  undefined1 *puVar14;
  code *pcVar15;
  char *pcVar17;
  char *pcVar18;
  ushort *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  ushort uVar12;
  code *pcVar16;
  
  DAT_fffffa05 = DAT_fffffa05 | 4;
  pcVar17 = &objetos;
  sVar9 = 0x1f;
  do {
    if ((((*pcVar17 != '\0') && (bVar1 = *pcVar17 - 0x20, -1 < (char)bVar1)) && (bVar1 < 0xb)) &&
       (-1 < *(char *)((short)(ushort)bVar1 + 0xa4e))) {
      sVar10 = 4;
      pcVar18 = &DAT_fffffa60;
      while (*(char *)((short)(ushort)bVar1 + 0xa4e) != *pcVar18) {
        sVar10 = sVar10 + -1;
        pcVar18 = pcVar18 + 1;
        if (sVar10 == -1) goto code_r0x00000204;
      }
      pcVar18[5] = pcVar18[5] + '\x01';
      sVar10 = 1;
      if ((*(ushort *)(pcVar17 + 0xe) & 0xf000) != 0x4000) {
        sVar10 = 0;
        if ((*(ushort *)(pcVar17 + 0xe) & 0xf000) != 0x2000) {
code_r0x00000204:
          psVar3 = psRam000002c0;
          puVar7 = puRam000002bc;
          psVar6 = psRam000002b8;
          pbVar4 = pbRam000002b4;
          puVar14 = puRam000002b0;
          uVar5 = uRam000002ac;
          uVar11 = uRam000002a8;
          uVar8 = uRam000002a4;
          bVar23 = _DAT_00a10008 == 0;
          break;
        }
        if ((*pcVar17 == '&') || (*pcVar17 == '\'')) {
          sVar10 = 2;
        }
      }
      *(char *)(sVar10 + -0x593) = *(char *)(sVar10 + -0x593) + '\x01';
    }
    pcVar17 = pcVar17 + 0x80;
    sVar9 = sVar9 + -1;
    if (sVar9 == -1) {
      puVar19 = _DAT_fffffc14 + 1;
      uVar8 = (uint)*_DAT_fffffc14;
      _DAT_fffffc2c = puVar19;
      _DAT_fffffc14 = (ushort *)((int)(short)*_DAT_fffffc14 + (int)puVar19);
      if (*(char *)puVar19 == -0x67) {
        if ((_DAT_fffffb1e == 0) && ((DAT_fffffa05 & 0x40) == 0)) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
          return uVar8;
        }
      }
      else {
        do {
          puVar2 = puVar19;
          if ((DAT_fffffb5b < (*(byte *)(puVar19 + 2) & 3)) ||
             ((DAT_ffffff38 != '\x03' &&
              (uVar8 = CONCAT31((int3)(uVar8 >> 8),*(byte *)puVar19) & 0xffffff7f,
              (*(byte *)puVar19 & 0x80) != 0)))) {
            while( true ) {
              *(undefined4 *)puVar2 = *(undefined4 *)(puVar2 + 3);
              if (*(char *)puVar2 == -0x67) break;
              puVar2[2] = puVar2[5];
              puVar2 = puVar2 + 3;
            }
          }
          else {
            puVar19 = puVar19 + 3;
          }
        } while (*(char *)puVar19 != -0x67);
        if (_DAT_fffffb1e == 0) {
          DAT_fffffa70 = 2;
        }
        if (*_DAT_fffffc2c != 0x9900) {
          _onda_estado = 8;
          return uVar8;
        }
      }
      DAT_fffffa05 = DAT_fffffa05 | 8;
      _onda_estado = 0xc;
      return uVar8;
    }
  } while( true );
  while (bVar23 = _DAT_00a1000c == 0, !bVar23) {
    if (!bVar23) goto sub_00308;
  }
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar4[0x2f00] = 0x53;
    pbVar4[0x2f01] = 0x45;
    pbVar4[0x2f02] = 0x47;
    pbVar4[0x2f03] = 0x41;
  }
  puVar22 = (undefined4 *)0x0;
  sVar9 = 0x17;
  puVar21 = (undefined1 *)0x2c4;
  do {
    puVar20 = puVar21 + 1;
    sVar10 = (short)CONCAT31((int3)(uVar8 >> 8),*puVar21);
    *psVar3 = sVar10;
    sVar13 = (short)uVar5;
    uVar8 = (uint)(ushort)(sVar13 + sVar10);
    sVar9 = sVar9 + -1;
    puVar21 = puVar20;
  } while (sVar9 != -1);
  psVar3[0] = 0x4000;
  psVar3[1] = 0x80;
  *(undefined2 *)puVar7 = 0;
  *(short *)pbVar4 = sVar13;
  *psVar6 = sVar13;
  do {
  } while ((*pbVar4 & 1) != 0);
  sVar9 = 0x27;
  do {
    puVar21 = puVar20 + 1;
    *puVar14 = *puVar20;
    sVar9 = sVar9 + -1;
    puVar14 = puVar14 + 1;
    puVar20 = puVar21;
  } while (sVar9 != -1);
  *psVar6 = 0;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  *psVar6 = sVar13;
  do {
    puVar22 = puVar22 + -1;
    *puVar22 = 0;
    uVar12 = (short)uVar11 - 1;
    uVar11 = (uint)uVar12;
  } while (uVar12 != 0xffff);
  psVar3[0] = -0x7efc;
  psVar3[1] = -0x70fe;
  psVar3[0] = -0x4000;
  psVar3[1] = 0;
  sVar9 = 0x1f;
  do {
    *puVar7 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  psVar3[0] = 0x4000;
  psVar3[1] = 0x10;
  sVar9 = 0x13;
  do {
    *puVar7 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  sVar9 = 3;
  do {
    *(undefined1 *)((int)puVar7 + 0x11) = *puVar21;
    sVar9 = sVar9 + -1;
    puVar21 = puVar21 + 1;
  } while (sVar9 != -1);
  *psVar6 = 0;
sub_00308:
  bVar1 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar9 = 0;
    pcVar15 = reset;
    do {
      pcVar16 = pcVar15 + 2;
      sVar9 = *(short *)pcVar15 + sVar9;
      pcVar15 = pcVar16;
    } while (pcVar16 <= pcRam000001a4);
    if (sVar9 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar1;
    sub_12832();
    sub_11992();
  }
  sVar9 = 0x1f9;
  do {
    sub_103d0();
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00884  */
void sub_00884(void)

{
  short *psVar1;
  byte *pbVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  byte bVar6;
  short sVar7;
  short sVar9;
  uint uVar8;
  uint uVar10;
  short sVar12;
  undefined1 *puVar13;
  code *pcVar14;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  ushort uVar11;
  code *pcVar15;
  
  psVar1 = psRam000002c0;
  puVar5 = puRam000002bc;
  psVar4 = psRam000002b8;
  pbVar2 = pbRam000002b4;
  puVar13 = puRam000002b0;
  uVar3 = uRam000002ac;
  uVar10 = uRam000002a8;
  uVar8 = uRam000002a4;
  bVar19 = _DAT_00a10008 == 0;
  do {
    if (!bVar19) goto sub_00308;
    bVar19 = _DAT_00a1000c == 0;
  } while (!bVar19);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar2[0x2f00] = 0x53;
    pbVar2[0x2f01] = 0x45;
    pbVar2[0x2f02] = 0x47;
    pbVar2[0x2f03] = 0x41;
  }
  puVar18 = (undefined4 *)0x0;
  sVar7 = 0x17;
  puVar17 = (undefined1 *)0x2c4;
  do {
    puVar16 = puVar17 + 1;
    sVar9 = (short)CONCAT31((int3)(uVar8 >> 8),*puVar17);
    *psVar1 = sVar9;
    sVar12 = (short)uVar3;
    uVar8 = (uint)(ushort)(sVar12 + sVar9);
    sVar7 = sVar7 + -1;
    puVar17 = puVar16;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar2 = sVar12;
  *psVar4 = sVar12;
  do {
  } while ((*pbVar2 & 1) != 0);
  sVar7 = 0x27;
  do {
    puVar17 = puVar16 + 1;
    *puVar13 = *puVar16;
    sVar7 = sVar7 + -1;
    puVar13 = puVar13 + 1;
    puVar16 = puVar17;
  } while (sVar7 != -1);
  *psVar4 = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  *psVar4 = sVar12;
  do {
    puVar18 = puVar18 + -1;
    *puVar18 = 0;
    uVar11 = (short)uVar10 - 1;
    uVar10 = (uint)uVar11;
  } while (uVar11 != 0xffff);
  psVar1[0] = -0x7efc;
  psVar1[1] = -0x70fe;
  psVar1[0] = -0x4000;
  psVar1[1] = 0;
  sVar7 = 0x1f;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  psVar1[0] = 0x4000;
  psVar1[1] = 0x10;
  sVar7 = 0x13;
  do {
    *puVar5 = 0;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar17;
    sVar7 = sVar7 + -1;
    puVar17 = puVar17 + 1;
  } while (sVar7 != -1);
  *psVar4 = 0;
sub_00308:
  bVar6 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar7 = 0;
    pcVar14 = reset;
    do {
      pcVar15 = pcVar14 + 2;
      sVar7 = *(short *)pcVar14 + sVar7;
      pcVar14 = pcVar15;
    } while (pcVar15 <= pcRam000001a4);
    if (sVar7 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar6;
    sub_12832();
    sub_11992();
  }
  sVar7 = 0x1f9;
  do {
    sub_103d0();
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x0088A  */
uint sub_0088a(void)

{
  byte bVar1;
  ushort *puVar2;
  short *psVar3;
  byte *pbVar4;
  undefined4 uVar5;
  short *psVar6;
  undefined4 *puVar7;
  short in_D0w;
  uint uVar8;
  short sVar9;
  short sVar10;
  uint uVar11;
  short sVar13;
  short unaff_D7w;
  undefined1 *puVar14;
  code *pcVar15;
  char *in_A1;
  char *pcVar17;
  char *pcVar18;
  int unaff_A3;
  ushort *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  bool bVar23;
  ushort uVar12;
  code *pcVar16;
  
  while( true ) {
    do {
      *(char *)(in_D0w + -0x593) = *(char *)(in_D0w + -0x593) + '\x01';
      do {
        pcVar17 = in_A1;
        in_A1 = pcVar17 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          puVar19 = _DAT_fffffc14 + 1;
          uVar8 = (uint)*_DAT_fffffc14;
          _DAT_fffffc2c = puVar19;
          _DAT_fffffc14 = (ushort *)((int)(short)*_DAT_fffffc14 + (int)puVar19);
          if (*(char *)puVar19 == -0x67) {
            if ((_DAT_fffffb1e == 0) && ((DAT_fffffa05 & 0x40) == 0)) {
              DAT_fffffa05 = 0;
              _onda_estado = 0;
              return uVar8;
            }
          }
          else {
            do {
              puVar2 = puVar19;
              if ((DAT_fffffb5b < (*(byte *)(puVar19 + 2) & 3)) ||
                 ((DAT_ffffff38 != '\x03' &&
                  (uVar8 = CONCAT31((int3)(uVar8 >> 8),*(byte *)puVar19) & 0xffffff7f,
                  (*(byte *)puVar19 & 0x80) != 0)))) {
                while( true ) {
                  *(undefined4 *)puVar2 = *(undefined4 *)(puVar2 + 3);
                  if (*(char *)puVar2 == -0x67) break;
                  puVar2[2] = puVar2[5];
                  puVar2 = puVar2 + 3;
                }
              }
              else {
                puVar19 = puVar19 + 3;
              }
            } while (*(char *)puVar19 != -0x67);
            if (_DAT_fffffb1e == 0) {
              DAT_fffffa70 = 2;
            }
            if (*_DAT_fffffc2c != 0x9900) {
              _onda_estado = 8;
              return uVar8;
            }
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return uVar8;
        }
      } while ((((*in_A1 == '\0') || (bVar1 = *in_A1 - 0x20, (char)bVar1 < '\0')) || (10 < bVar1))
              || (*(char *)(unaff_A3 + (short)(ushort)bVar1) < '\0'));
      sVar9 = 4;
      pcVar18 = &DAT_fffffa60;
      while (*(char *)(unaff_A3 + (short)(ushort)bVar1) != *pcVar18) {
        sVar9 = sVar9 + -1;
        pcVar18 = pcVar18 + 1;
        if (sVar9 == -1) goto code_r0x00000204;
      }
      pcVar18[5] = pcVar18[5] + '\x01';
      uVar12 = *(ushort *)(pcVar17 + 0x8e) & 0xf000;
      in_D0w = 1;
    } while (uVar12 == 0x4000);
    in_D0w = 0;
    if (uVar12 != 0x2000) break;
    if ((*in_A1 == '&') || (*in_A1 == '\'')) {
      in_D0w = 2;
    }
  }
code_r0x00000204:
  psVar3 = psRam000002c0;
  puVar7 = puRam000002bc;
  psVar6 = psRam000002b8;
  pbVar4 = pbRam000002b4;
  puVar14 = puRam000002b0;
  uVar5 = uRam000002ac;
  uVar11 = uRam000002a8;
  uVar8 = uRam000002a4;
  bVar23 = _DAT_00a10008 == 0;
  do {
    if (!bVar23) goto sub_00308;
    bVar23 = _DAT_00a1000c == 0;
  } while (!bVar23);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar4[0x2f00] = 0x53;
    pbVar4[0x2f01] = 0x45;
    pbVar4[0x2f02] = 0x47;
    pbVar4[0x2f03] = 0x41;
  }
  puVar22 = (undefined4 *)0x0;
  sVar9 = 0x17;
  puVar21 = (undefined1 *)0x2c4;
  do {
    puVar20 = puVar21 + 1;
    sVar10 = (short)CONCAT31((int3)(uVar8 >> 8),*puVar21);
    *psVar3 = sVar10;
    sVar13 = (short)uVar5;
    uVar8 = (uint)(ushort)(sVar13 + sVar10);
    sVar9 = sVar9 + -1;
    puVar21 = puVar20;
  } while (sVar9 != -1);
  psVar3[0] = 0x4000;
  psVar3[1] = 0x80;
  *(undefined2 *)puVar7 = 0;
  *(short *)pbVar4 = sVar13;
  *psVar6 = sVar13;
  do {
  } while ((*pbVar4 & 1) != 0);
  sVar9 = 0x27;
  do {
    puVar21 = puVar20 + 1;
    *puVar14 = *puVar20;
    sVar9 = sVar9 + -1;
    puVar14 = puVar14 + 1;
    puVar20 = puVar21;
  } while (sVar9 != -1);
  *psVar6 = 0;
  pbVar4[0] = 0;
  pbVar4[1] = 0;
  *psVar6 = sVar13;
  do {
    puVar22 = puVar22 + -1;
    *puVar22 = 0;
    uVar12 = (short)uVar11 - 1;
    uVar11 = (uint)uVar12;
  } while (uVar12 != 0xffff);
  psVar3[0] = -0x7efc;
  psVar3[1] = -0x70fe;
  psVar3[0] = -0x4000;
  psVar3[1] = 0;
  sVar9 = 0x1f;
  do {
    *puVar7 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  psVar3[0] = 0x4000;
  psVar3[1] = 0x10;
  sVar9 = 0x13;
  do {
    *puVar7 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  sVar9 = 3;
  do {
    *(undefined1 *)((int)puVar7 + 0x11) = *puVar21;
    sVar9 = sVar9 + -1;
    puVar21 = puVar21 + 1;
  } while (sVar9 != -1);
  *psVar6 = 0;
sub_00308:
  bVar1 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar9 = 0;
    pcVar15 = reset;
    do {
      pcVar16 = pcVar15 + 2;
      sVar9 = *(short *)pcVar15 + sVar9;
      pcVar15 = pcVar16;
    } while (pcVar16 <= pcRam000001a4);
    if (sVar9 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar1;
    sub_12832();
    sub_11992();
  }
  sVar9 = 0x1f9;
  do {
    sub_103d0();
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x008D6  */
void sub_008d6(void)

{
  byte *unaff_A3;
  byte *unaff_A4;
  
  do {
    while( true ) {
      *(undefined4 *)(unaff_A4 + -6) = *(undefined4 *)unaff_A4;
      if (unaff_A4[-6] == 0x99) break;
      *(undefined2 *)(unaff_A4 + -2) = *(undefined2 *)(unaff_A4 + 4);
      unaff_A4 = unaff_A4 + 6;
    }
    while( true ) {
      if (*unaff_A3 == 0x99) {
        if (_DAT_fffffb1e == 0) {
          DAT_fffffa70 = 2;
        }
        if (*_DAT_fffffc2c != -0x6700) {
          _onda_estado = 8;
          return;
        }
        DAT_fffffa05 = DAT_fffffa05 | 8;
        _onda_estado = 0xc;
        return;
      }
      if ((DAT_fffffb5b < (unaff_A3[4] & 3)) ||
         ((DAT_ffffff38 != '\x03' && ((*unaff_A3 & 0x80) != 0)))) break;
      unaff_A3 = unaff_A3 + 6;
    }
    unaff_A4 = unaff_A3 + 6;
  } while( true );
}

/* 0x00936  */
void sub_00936(void)

{
  char *pcVar1;
  bool bVar2;
  
  pcVar1 = _DAT_fffffc2c;
  if (DAT_fffffa70 != '\0') {
    do {
      bVar2 = false;
      sub_00966();
      if ((bVar2) && (sub_00a66(), bVar2)) {
        _onda_estado = 10;
        _DAT_fffffc28 = pcVar1;
        return;
      }
      DAT_fffffa05 = DAT_fffffa05 & 0xdf;
      pcVar1 = pcVar1 + 6;
    } while (*pcVar1 != -0x67);
  }
  return;
}

/* 0x00940  */
void sub_00940(void)

{
  char *unaff_A2;
  undefined1 in_ZF;
  
  while ((sub_00966(), !(bool)in_ZF || (sub_00a66(), !(bool)in_ZF))) {
    DAT_fffffa05 = DAT_fffffa05 & 0xdf;
    unaff_A2 = unaff_A2 + 6;
    if (*unaff_A2 == -0x67) {
      return;
    }
    in_ZF = 0;
  }
  _DAT_fffffc28 = unaff_A2;
  _onda_estado = 10;
  return;
}

/* 0x00966  */
void sub_00966(void)

{
  char cVar1;
  byte bVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  byte *unaff_A2;
  char *pcVar9;
  bool bVar10;
  
  bVar10 = (*unaff_A2 & 0x80) == 0;
  uVar4 = sub_09350();
  uVar3 = (undefined3)((uint)uVar4 >> 8);
  if (!bVar10) {
    bVar2 = *(byte *)((short)(((ushort)CONCAT31(uVar3,unaff_A2[3]) & 0xf) * 6) + 0x1c3a9);
    if (bVar2 == DAT_fffffa63) {
      DAT_fffffa05 = DAT_fffffa05 | 0x20;
    }
    else {
      if (DAT_fffffa68 != '\0') {
        return;
      }
      if (cRamfffffa66 != '\0') {
        return;
      }
      if (cRamfffffa67 != '\0') {
        return;
      }
    }
    DAT_fffffb3a = 0xff;
    DAT_fffffb3b = bVar2;
    _DAT_fffffb38 = (ushort)bVar2;
    return;
  }
  uVar5 = CONCAT31(uVar3,*unaff_A2) & 0xffffff7f;
  uVar3 = (undefined3)(uVar5 >> 8);
  cVar1 = *(char *)((short)CONCAT31(uVar3,(char)uVar5 + -0x20) + 0xa4e);
  if (((DAT_fffffa05 & 0x40) == 0) && (DAT_fffffa63 == 0)) {
    sVar7 = 2;
    if (_fase == 0) {
      sVar7 = 1;
    }
    uVar6 = (ushort)(_fase == 0);
    pcVar9 = (char *)((short)uVar6 + -0x5a0);
    sVar8 = sVar7;
    do {
      if (cVar1 == *pcVar9) goto LAB_000009ca;
      sVar8 = sVar8 + -1;
      pcVar9 = pcVar9 + 1;
    } while (sVar8 != -1);
    pcVar9 = (char *)((short)uVar6 + -0x59b);
    sVar8 = sVar7;
    do {
      if (*pcVar9 == '\0') goto LAB_000009ca;
      sVar8 = sVar8 + -1;
      pcVar9 = pcVar9 + 1;
    } while (sVar8 != -1);
  }
  else if (DAT_fffffa63 != 0x1e) {
    sVar8 = 2;
    if ((cVar1 != DAT_fffffa60) && (DAT_fffffa65 != '\0')) {
      return;
    }
LAB_000009ca:
    DAT_fffffb3a = (char)sVar8;
    DAT_fffffb3b = cVar1;
    _DAT_fffffb38 = (short)CONCAT31(uVar3,(char)sVar8 + (cVar1 + -1) * '\x03' + '\v');
    return;
  }
  return;
}

/* 0x009C6  */
void sub_009c6(void)

{
  return;
}

/* 0x00A66  */
void sub_00a66(void)

{
  byte bVar1;
  char cVar2;
  undefined3 uVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  char cVar7;
  byte *unaff_A2;
  bool bVar8;
  
  bVar8 = (*unaff_A2 & 0x80) == 0;
  uVar4 = sub_09350();
  if (!bVar8) {
    DAT_fffffb3c = 2;
    bVar1 = unaff_A2[3];
    if ((bVar1 != DAT_fffffa6c) && ((DAT_fffffa6d != '\0' || (DAT_fffffa6f != '\0')))) {
      return;
    }
    DAT_fffffb3d = bVar1;
    DAT_fffffa6a = bVar1;
    _DAT_fffffc30 =
         *(undefined4 *)
          (*(int *)((short)((bVar1 & 0xf) * 6) + 0x1c3aa) + (int)(short)((ushort)(bVar1 >> 4) * 4));
    return;
  }
  uVar5 = CONCAT31((int3)((uint)uVar4 >> 8),*unaff_A2) & 0xffffff7f;
  uVar3 = (undefined3)(uVar5 >> 8);
  bVar1 = unaff_A2[3] + *(char *)((short)CONCAT31(uVar3,(char)uVar5 + -0x20) + 0xa5a);
  if (((DAT_fffffa05 & 0x40) == 0) && (DAT_fffffa63 == '\0')) {
    bVar6 = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      cVar7 = '\0';
      if (((bVar6 == DAT_fffffa6a) || (cVar7 = '\x01', bVar6 == DAT_fffffa6b)) ||
         (cVar7 = '\0', DAT_fffffa6d == '\0')) goto LAB_00000adc;
      cVar7 = '\x01';
      cVar2 = DAT_fffffa6e;
    }
    else {
      cVar7 = '\x02';
      cVar2 = DAT_fffffa6f;
      if (bVar6 == DAT_fffffa6c) goto LAB_00000adc;
    }
    if (cVar2 != '\0') {
      return;
    }
  }
  else {
    if ((bVar1 & 0x80) != 0) {
      return;
    }
    cVar7 = '\x01';
    if (((bVar1 & 0x7f) != DAT_fffffa6b) && (DAT_fffffa6e != '\0')) {
      return;
    }
  }
LAB_00000adc:
  uVar5 = CONCAT31(uVar3,bVar1) & 0xffffff7f;
  DAT_fffffb3c = cVar7;
  DAT_fffffb3d = (byte)uVar5;
  _DAT_fffffc30 =
       *(short *)((short)CONCAT31((int3)(uVar5 >> 8),DAT_fffffb3d * '\x02') + 0x1facc) + 0x1facc;
  if (cVar7 != '\x02') {
    _DAT_fffffc30 =
         _DAT_fffffc30 + *(short *)(_DAT_fffffc30 + (short)(ushort)(byte)(cVar7 * '\x02'));
  }
  return;
}

/* 0x00B76  */
void sub_00b76(void)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  bVar2 = DAT_fffffa05 & 0x10;
  DAT_fffffa05 = DAT_fffffa05 | 0x10;
  if (bVar2 == 0) {
    paleta_carrega();
    bVar2 = DAT_fffffa05 & 0x20;
    DAT_fffffa05 = DAT_fffffa05 & 0xdf;
    bVar6 = false;
    if (bVar2 != 0) goto LAB_00000ba2;
    plc_enfileira();
  }
  bVar6 = _plc_fila == 0;
  if (!bVar6) {
    return;
  }
LAB_00000ba2:
  sub_00e46();
  puVar5 = _DAT_fffffc28;
  if (bVar6) {
    DAT_fffffa70 = DAT_fffffa70 + -1;
    ondas_le_registro_A();
    while( true ) {
      *(undefined4 *)((int)puVar5 + -6) = *puVar5;
      if (*(char *)((int)puVar5 + -6) == -0x67) break;
      *(undefined2 *)((int)puVar5 + -2) = *(undefined2 *)(puVar5 + 1);
      puVar5 = (undefined4 *)((int)puVar5 + 6);
    }
    sVar3 = (short)DAT_fffffb3a;
    *(undefined1 *)(-(int)sVar3 + -0x59e) = DAT_fffffb3b;
    pcVar1 = (char *)(-(int)sVar3 + -0x599);
    *pcVar1 = *pcVar1 + '\x01';
    uVar4 = (ushort)DAT_fffffb3c;
    *(undefined1 *)((short)uVar4 + -0x596) = DAT_fffffb3d;
    pcVar1 = (char *)((short)uVar4 + -0x593);
    *pcVar1 = *pcVar1 + '\x01';
    if (*_DAT_fffffc2c == -0x67) {
      if (_DAT_fffffb1e == 0) {
        DAT_fffffa05 = 0;
        _onda_estado = 0;
        return;
      }
      DAT_fffffa05 = DAT_fffffa05 | 8;
      _onda_estado = 0xc;
      return;
    }
    DAT_fffffa05 = DAT_fffffa05 & 0xef;
    _onda_estado = 8;
  }
  return;
}

/* 0x00BB6  */
void sub_00bb6(void)

{
  char *pcVar1;
  short sVar2;
  ushort uVar3;
  undefined4 *unaff_A2;
  
  while( true ) {
    *(undefined4 *)((int)unaff_A2 + -6) = *unaff_A2;
    if (*(char *)((int)unaff_A2 + -6) == -0x67) break;
    *(undefined2 *)((int)unaff_A2 + -2) = *(undefined2 *)(unaff_A2 + 1);
    unaff_A2 = (undefined4 *)((int)unaff_A2 + 6);
  }
  sVar2 = (short)DAT_fffffb3a;
  *(undefined1 *)(-(int)sVar2 + -0x59e) = DAT_fffffb3b;
  pcVar1 = (char *)(-(int)sVar2 + -0x599);
  *pcVar1 = *pcVar1 + '\x01';
  uVar3 = (ushort)DAT_fffffb3c;
  *(undefined1 *)((short)uVar3 + -0x596) = DAT_fffffb3d;
  pcVar1 = (char *)((short)uVar3 + -0x593);
  *pcVar1 = *pcVar1 + '\x01';
  if (*_DAT_fffffc2c != -0x67) {
    DAT_fffffa05 = DAT_fffffa05 & 0xef;
    _onda_estado = 8;
    return;
  }
  if (_DAT_fffffb1e != 0) {
    DAT_fffffa05 = DAT_fffffa05 | 8;
    _onda_estado = 0xc;
    return;
  }
  DAT_fffffa05 = 0;
  _onda_estado = 0;
  return;
}

/* 0x00C28  */
void sub_00c28(void)

{
  byte bVar1;
  short sVar2;
  char *pcVar3;
  char *extraout_A1;
  bool bVar4;
  
  bVar1 = DAT_fffffa53 & 1;
  DAT_fffffa53 = DAT_fffffa53 & 0xfe;
  if ((bVar1 != 0) && ((DAT_fffffa05 & 0x40) == 0)) {
    pcVar3 = &objetos;
    sVar2 = 0x1f;
    do {
      bVar4 = *pcVar3 == '\0';
      if ((!bVar4) && (sub_09350(), pcVar3 = extraout_A1, bVar4)) {
        return;
      }
      pcVar3 = pcVar3 + 0x80;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    DAT_fffffa05 = 0;
    _onda_estado = 0;
  }
  return;
}

/* 0x00C60 ondas_le_registro_A */
void ondas_le_registro_A(void)

{
  byte *pbVar1;
  undefined2 unaff_D6w;
  byte *in_A1;
  byte *extraout_A1;
  byte *unaff_A2;
  
  _DAT_fffffb1e = _DAT_fffffb1e + 1;
  *in_A1 = *unaff_A2;
  *in_A1 = *in_A1 & 0x7f;
  in_A1[0x40] = unaff_A2[1];
  in_A1[0x41] = unaff_A2[2];
  in_A1[0x49] = unaff_A2[3];
  in_A1[0x15] = unaff_A2[4];
  if (_fase == 4) {
    pbVar1 = (byte *)((short)in_A1 + 1);
    *pbVar1 = *pbVar1 | 0x10;
  }
  if (_fase == 6) {
    unaff_D6w = 0x88;
  }
  else {
    cenario_colisao_le();
    in_A1 = extraout_A1;
  }
  *(undefined2 *)(in_A1 + 0x18) = unaff_D6w;
  if (unaff_A2[5] == 0) {
    *(short *)(in_A1 + 0x10) = _camera_x + 0x148;
  }
  else {
    *(short *)(in_A1 + 0x10) = _camera_x + -8;
  }
  return;
}

/* 0x00CA2  */
void sub_00ca2(void)

{
  undefined2 unaff_D6w;
  int in_A1;
  char *unaff_A2;
  
  *(undefined2 *)(in_A1 + 0x18) = unaff_D6w;
  if (*unaff_A2 == '\0') {
    *(short *)(in_A1 + 0x10) = _camera_x + 0x148;
  }
  else {
    *(short *)(in_A1 + 0x10) = _camera_x + -8;
  }
  return;
}

/* 0x00CBE  */
void sub_00cbe(void)

{
  return;
}

/* 0x00CC0 ondas_le_registro_B */
void ondas_le_registro_B(void)

{
  byte bVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  undefined4 unaff_D2;
  short sVar7;
  uint uVar6;
  short sVar8;
  uint uVar9;
  short sVar11;
  undefined1 *puVar12;
  code *pcVar13;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar15;
  byte *pbVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 *puVar19;
  bool bVar20;
  ushort uVar10;
  code *pcVar14;
  
  pbVar16 = (byte *)((int)_DAT_fffffc14 + 2);
  sVar8 = *(short *)_DAT_fffffc14;
  bVar20 = sVar8 == 0;
  if (-1 < sVar8) {
    do {
      sub_00e46();
      psVar2 = psRam000002c0;
      puVar5 = puRam000002bc;
      psVar4 = psRam000002b8;
      pbVar15 = pbRam000002b4;
      puVar12 = puRam000002b0;
      uVar3 = uRam000002ac;
      uVar9 = uRam000002a8;
      uVar6 = uRam000002a4;
      if (!bVar20) {
        bVar20 = _DAT_00a10008 == 0;
        goto LAB_0000020e;
      }
      bVar20 = (pbVar16[5] & 3) == DAT_fffffb5b;
      if (((pbVar16[5] & 3) <= DAT_fffffb5b) &&
         (((*pbVar16 & 0x80) == 0 || (bVar20 = false, DAT_ffffff38 == '\x03')))) {
        *extraout_A1 = *pbVar16 & 0x7f;
        extraout_A1[0x40] = pbVar16[1];
        extraout_A1[0x41] = pbVar16[2];
        extraout_A1[0x49] = pbVar16[3];
        *(ushort *)(extraout_A1 + 0x10) = CONCAT11((char)((ushort)_DAT_fffffb12 >> 8),pbVar16[4]);
        extraout_A1[0x15] = pbVar16[5];
        if (_fase == 4) {
          pbVar15 = (byte *)((short)extraout_A1 + 1);
          *pbVar15 = *pbVar15 | 0x10;
        }
        pbVar15 = extraout_A1;
        if (_fase != 6) {
          cenario_colisao_le(unaff_D2);
          pbVar15 = extraout_A1_00;
        }
        pbVar15[0x18] = 0;
        pbVar15[0x19] = 0x88;
        bVar1 = *pbVar15 - 0x20;
        bVar20 = *pbVar15 == 0x20;
        if ((-1 < (char)bVar1) && (bVar20 = bVar1 == 0xb, bVar1 < 0xb)) {
          pbVar15[1] = pbVar15[1] | 8;
          _DAT_fffffb1e = _DAT_fffffb1e + 1;
          bVar20 = _DAT_fffffb1e == 0;
        }
      }
      pbVar16 = pbVar16 + 6;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
  }
  _DAT_fffffc14 = pbVar16;
  return;
  while (bVar20 = _DAT_00a1000c == 0, !bVar20) {
LAB_0000020e:
    if (!bVar20) goto sub_00308;
  }
  pbVar16 = pbRam000002b4;
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar16[0x2f00] = 0x53;
    pbVar16[0x2f01] = 0x45;
    pbVar16[0x2f02] = 0x47;
    pbVar16[0x2f03] = 0x41;
  }
  puVar19 = (undefined4 *)0x0;
  sVar8 = 0x17;
  puVar18 = (undefined1 *)0x2c4;
  do {
    puVar17 = puVar18 + 1;
    sVar7 = (short)CONCAT31((int3)(uVar6 >> 8),*puVar18);
    *psVar2 = sVar7;
    sVar11 = (short)uVar3;
    uVar6 = (uint)(ushort)(sVar11 + sVar7);
    sVar8 = sVar8 + -1;
    puVar18 = puVar17;
  } while (sVar8 != -1);
  psVar2[0] = 0x4000;
  psVar2[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar15 = sVar11;
  *psVar4 = sVar11;
  do {
  } while ((*pbVar15 & 1) != 0);
  sVar8 = 0x27;
  do {
    puVar18 = puVar17 + 1;
    *puVar12 = *puVar17;
    sVar8 = sVar8 + -1;
    puVar12 = puVar12 + 1;
    puVar17 = puVar18;
  } while (sVar8 != -1);
  *psVar4 = 0;
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  *psVar4 = sVar11;
  do {
    puVar19 = puVar19 + -1;
    *puVar19 = 0;
    uVar10 = (short)uVar9 - 1;
    uVar9 = (uint)uVar10;
  } while (uVar10 != 0xffff);
  psVar2[0] = -0x7efc;
  psVar2[1] = -0x70fe;
  psVar2[0] = -0x4000;
  psVar2[1] = 0;
  sVar8 = 0x1f;
  do {
    *puVar5 = 0;
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  psVar2[0] = 0x4000;
  psVar2[1] = 0x10;
  sVar8 = 0x13;
  do {
    *puVar5 = 0;
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  sVar8 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar18;
    sVar8 = sVar8 + -1;
    puVar18 = puVar18 + 1;
  } while (sVar8 != -1);
  *psVar4 = 0;
sub_00308:
  bVar1 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar8 = 0;
    pcVar13 = reset;
    do {
      pcVar14 = pcVar13 + 2;
      sVar8 = *(short *)pcVar13 + sVar8;
      pcVar13 = pcVar14;
    } while (pcVar14 <= pcRam000001a4);
    if (sVar8 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar1;
    sub_12832();
    sub_11992();
  }
  sVar8 = 0x1f9;
  do {
    sub_103d0();
    sVar8 = sVar8 + -1;
  } while (sVar8 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00D56  */
void sub_00d56(void)

{
  byte bVar1;
  short *psVar2;
  undefined4 uVar3;
  short *psVar4;
  undefined4 *puVar5;
  short sVar6;
  undefined4 unaff_D2;
  short sVar8;
  uint uVar7;
  short unaff_D5w;
  uint uVar9;
  short sVar11;
  undefined1 *puVar12;
  code *pcVar13;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar15;
  byte *unaff_A2;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined4 *puVar18;
  bool bVar19;
  undefined1 in_ZF;
  ushort uVar10;
  code *pcVar14;
  
  while( true ) {
    unaff_D5w = unaff_D5w + -1;
    if (unaff_D5w == -1) {
      _DAT_fffffc14 = unaff_A2;
      return;
    }
    sub_00e46();
    psVar2 = psRam000002c0;
    puVar5 = puRam000002bc;
    psVar4 = psRam000002b8;
    pbVar15 = pbRam000002b4;
    puVar12 = puRam000002b0;
    uVar3 = uRam000002ac;
    uVar9 = uRam000002a8;
    uVar7 = uRam000002a4;
    if (!(bool)in_ZF) break;
    in_ZF = (unaff_A2[5] & 3) == DAT_fffffb5b;
    if (((unaff_A2[5] & 3) < DAT_fffffb5b || (bool)in_ZF) &&
       (((*unaff_A2 & 0x80) == 0 || (in_ZF = DAT_ffffff38 == '\x03', (bool)in_ZF)))) {
      *extraout_A1 = *unaff_A2 & 0x7f;
      extraout_A1[0x40] = unaff_A2[1];
      extraout_A1[0x41] = unaff_A2[2];
      extraout_A1[0x49] = unaff_A2[3];
      pbVar15 = unaff_A2 + 5;
      *(ushort *)(extraout_A1 + 0x10) = CONCAT11((char)((ushort)_DAT_fffffb12 >> 8),unaff_A2[4]);
      unaff_A2 = unaff_A2 + 6;
      extraout_A1[0x15] = *pbVar15;
      if (_fase == 4) {
        pbVar15 = (byte *)((short)extraout_A1 + 1);
        *pbVar15 = *pbVar15 | 0x10;
      }
      pbVar15 = extraout_A1;
      if (_fase != 6) {
        cenario_colisao_le(unaff_D2);
        pbVar15 = extraout_A1_00;
      }
      pbVar15[0x18] = 0;
      pbVar15[0x19] = 0x88;
      bVar1 = *pbVar15 - 0x20;
      in_ZF = *pbVar15 == 0x20;
      if ((-1 < (char)bVar1) && (in_ZF = bVar1 == 0xb, bVar1 < 0xb)) {
        pbVar15[1] = pbVar15[1] | 8;
        _DAT_fffffb1e = _DAT_fffffb1e + 1;
        in_ZF = _DAT_fffffb1e == 0;
      }
    }
    else {
      unaff_A2 = unaff_A2 + 6;
    }
  }
  bVar19 = _DAT_00a10008 == 0;
  do {
    if (!bVar19) goto sub_00308;
    bVar19 = _DAT_00a1000c == 0;
  } while (!bVar19);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar15[0x2f00] = 0x53;
    pbVar15[0x2f01] = 0x45;
    pbVar15[0x2f02] = 0x47;
    pbVar15[0x2f03] = 0x41;
  }
  puVar18 = (undefined4 *)0x0;
  sVar6 = 0x17;
  puVar17 = (undefined1 *)0x2c4;
  do {
    puVar16 = puVar17 + 1;
    sVar8 = (short)CONCAT31((int3)(uVar7 >> 8),*puVar17);
    *psVar2 = sVar8;
    sVar11 = (short)uVar3;
    uVar7 = (uint)(ushort)(sVar11 + sVar8);
    sVar6 = sVar6 + -1;
    puVar17 = puVar16;
  } while (sVar6 != -1);
  psVar2[0] = 0x4000;
  psVar2[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar15 = sVar11;
  *psVar4 = sVar11;
  do {
  } while ((*pbVar15 & 1) != 0);
  sVar6 = 0x27;
  do {
    puVar17 = puVar16 + 1;
    *puVar12 = *puVar16;
    sVar6 = sVar6 + -1;
    puVar12 = puVar12 + 1;
    puVar16 = puVar17;
  } while (sVar6 != -1);
  *psVar4 = 0;
  pbVar15[0] = 0;
  pbVar15[1] = 0;
  *psVar4 = sVar11;
  do {
    puVar18 = puVar18 + -1;
    *puVar18 = 0;
    uVar10 = (short)uVar9 - 1;
    uVar9 = (uint)uVar10;
  } while (uVar10 != 0xffff);
  psVar2[0] = -0x7efc;
  psVar2[1] = -0x70fe;
  psVar2[0] = -0x4000;
  psVar2[1] = 0;
  sVar6 = 0x1f;
  do {
    *puVar5 = 0;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  psVar2[0] = 0x4000;
  psVar2[1] = 0x10;
  sVar6 = 0x13;
  do {
    *puVar5 = 0;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  sVar6 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar17;
    sVar6 = sVar6 + -1;
    puVar17 = puVar17 + 1;
  } while (sVar6 != -1);
  *psVar4 = 0;
sub_00308:
  bVar1 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar6 = 0;
    pcVar13 = reset;
    do {
      pcVar14 = pcVar13 + 2;
      sVar6 = *(short *)pcVar13 + sVar6;
      pcVar13 = pcVar14;
    } while (pcVar14 <= pcRam000001a4);
    if (sVar6 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar1;
    sub_12832();
    sub_11992();
  }
  sVar6 = 0x1f9;
  do {
    sub_103d0();
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
}

/* 0x00D70  */
void sub_00d70(void)

{
  ushort uVar1;
  byte bVar2;
  ushort uVar3;
  undefined1 uVar4;
  
  uVar3 = _onda_estado;
  if ((_onda_estado & 0x100) == 0) {
    DAT_fffffa4e = 3;
  }
  bVar2 = DAT_fffffa4e;
  uVar1 = _onda_estado & 0x200;
  uVar4 = DAT_fffffb15;
  _onda_estado = _onda_estado | 0x300;
  if (uVar1 == 0) {
    DAT_fffffa4e = DAT_fffffa4e - 1;
    if ((char)DAT_fffffa4e < '\0') {
      _onda_estado = CONCAT11(onda_estado,uVar4) | 0x800;
      if (((uVar3 & 0x800) != 0) || (DAT_fffffa63 == '\0')) {
        if ((DAT_fffffa05 & 0x40) != 0) {
          if (_fase == 7) {
            DAT_fffffa72 = 0;
            _onda_estado = 0x14;
            return;
          }
          DAT_fffffa05 = DAT_fffffa05 & 0xfd;
          _onda_estado = 4;
          return;
        }
        if ((uVar3 & 0x400) == 0) {
          DAT_fffffa0d = 1;
        }
        if (_fase == 6) {
          _onda_estado = 0x10;
          return;
        }
        _onda_estado = 2;
        return;
      }
      DAT_fffffa4e = bVar2;
      plc_enfileira();
    }
    else {
      if (*(char *)((short)(ushort)DAT_fffffa4e + -0x5a0) == '\0') goto LAB_00000dca;
      plc_enfileira();
      if ((_onda_estado & 0x400) == 0) {
        DAT_fffffa4d = 1;
      }
    }
  }
  if (_plc_fila != 0) {
    return;
  }
LAB_00000dca:
  _onda_estado = _onda_estado & 0xfdff;
  DAT_fffffa4d = 0;
  return;
}

/* 0x00DC4  */
void sub_00dc4(void)

{
  if (_plc_fila == 0) {
    DAT_fffffa4d = 0;
    onda_estado = onda_estado & 0xfd;
  }
  return;
}

/* 0x00E46  */
void sub_00e46(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = &objetos;
  sVar1 = 0x1f;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x00E5C fase_carrega_posicoes_inimigos */
/* WARNING: Removing unreachable block (ram,0x00000e04) */
/* WARNING: Removing unreachable block (ram,0x00000dd8) */
/* WARNING: Removing unreachable block (ram,0x00000df4) */
/* WARNING: Removing unreachable block (ram,0x00000e22) */
/* WARNING: Removing unreachable block (ram,0x00000e2a) */
/* WARNING: Removing unreachable block (ram,0x00000e38) */
/* WARNING: Removing unreachable block (ram,0x00000dfc) */
/* WARNING: Removing unreachable block (ram,0x00000e12) */
/* WARNING: Removing unreachable block (ram,0x00000e1a) */
/* WARNING: Removing unreachable block (ram,0x00000de8) */
uint fase_carrega_posicoes_inimigos(void)

{
  uint uVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  char *pcVar6;
  
  nemesis_para_ram();
  _DAT_fffffb5a = 1;
  if (script_flag == '\0') {
    _DAT_fffffb5a = _DAT_ffffffc6;
  }
  if (DAT_ffffff38 != '\x03') {
    DAT_ffffff38 = jogadores_ativos;
  }
  iVar4 = *(short *)((short)(_fase * 2) + 0x1c1c4) + 0x1c1c4;
  puVar5 = (undefined4 *)(*(short *)(iVar4 + (short)(_cena * 2)) + iVar4);
  _DAT_fffffc14 = *puVar5;
  sVar3 = *(short *)(puVar5 + 1);
  _DAT_fffffb20 = *(undefined2 *)(sVar3 + 0x1c1bc);
  _DAT_fffffb12 = *(undefined2 *)(sVar3 + 0x1c1be);
  sub_00f46();
  ondas_le_registro_B();
  cVar2 = (char)_DAT_fffffb20;
  DAT_fffffb12 = cVar2 + DAT_fffffb12;
  ondas_le_registro_B();
  DAT_fffffb12 = cVar2 + DAT_fffffb12;
  ondas_le_registro_B();
  _DAT_fffffb12 = CONCAT11(cVar2 + DAT_fffffb12,DAT_fffffb12_1);
  if (_fase == 2) {
    sub_00e46();
    *extraout_A1 = 0x4e;
    *(undefined2 *)(extraout_A1 + 0x10) = 0x288;
    sub_00e46();
    *extraout_A1_00 = 0x4e;
    *(undefined2 *)(extraout_A1_00 + 0x10) = 0x2b8;
  }
  if (_fase == 6) {
    sVar3 = 3;
    cVar2 = 'S';
    pcVar6 = &objetos;
    do {
      *pcVar6 = cVar2;
      cVar2 = cVar2 + -1;
      pcVar6 = pcVar6 + 0x80;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  _onda_estado = 0x712;
  DAT_fffffa4e = 2;
  uVar1 = (uint)DAT_fffffa62;
  if (DAT_fffffa62 != 0) {
    uVar1 = plc_enfileira();
    if ((_onda_estado & 0x400) == 0) {
      DAT_fffffa4d = 1;
    }
    if (_plc_fila != 0) {
      return uVar1;
    }
  }
  _onda_estado = _onda_estado & 0xfdff;
  DAT_fffffa4d = 0;
  return uVar1;
}

/* 0x00F46  */
void sub_00f46(void)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 in_D1;
  undefined4 *in_A1;
  int iVar4;
  code *unaff_A5;
  
  _DAT_fffffa60 = *in_A1;
  iVar4 = (int)in_A1 + 5;
  bVar1 = *(byte *)(in_A1 + 1);
  _DAT_fffffa6a = *(ushort *)(in_A1 + 1) & 0xfff;
  uVar3 = bVar1 & 0xffffff7f;
  if ((bVar1 & 0x80) == 0) {
    uVar2 = uVar3 >> 4;
    if (uVar2 != 0) {
      DAT_fffffa6c = (char)uVar2 + '\b';
      (*unaff_A5)(CONCAT31((int3)((uint)in_D1 >> 8),(char)uVar3) & 0xffff000f,iVar4);
    }
  }
  (*unaff_A5)(iVar4);
  (*unaff_A5)(iVar4 + 1);
  return;
}

/* 0x00FB4  */
void sub_00fb4(void)

{
  int in_A1;
  code *unaff_A5;
  
  (*unaff_A5)();
  (*unaff_A5)(in_A1 + 1);
  return;
}

/* 0x00FE2  */
void sub_00fe2(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 in_D1w;
  int in_A0;
  short *in_A1;
  undefined1 *puVar3;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(short **)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = in_D1w;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *in_A1;
  puVar3 = (undefined1 *)((int)in_A1 + sVar2 + 1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)((int)in_A1 + sVar2 + 2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}
