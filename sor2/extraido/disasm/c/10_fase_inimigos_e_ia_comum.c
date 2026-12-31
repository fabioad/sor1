/* Laco dos inimigos, interpretador da fase, leitores, estados comuns, taticas da IA
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/10_fase_inimigos_e_ia_comum.asm */

/* 0x0DE68 rotina_0DE68 */
void rotina_0DE68(void)

{
  return;
}

/* 0x0DE6A interpretador_da_fase */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void interpretador_da_fase(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short sVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  
  if (cena_concluida == '\0') {
    if (_cena_x2 != _DAT_fffffcce) {
      _DAT_fffffcce = _cena_x2;
      psVar5 = (short *)((int)(&UNK_001ef49c + _fase_x2) +
                        (int)_cena_x2 + (int)*(short *)(&UNK_001ef49c + _fase_x2));
      piVar6 = (int *)((int)*psVar5 + (int)psVar5);
      while( true ) {
        piVar7 = piVar6;
        piVar6 = (int *)((int)piVar7 + 2);
        sVar4 = *(short *)piVar7;
        if (sVar4 == 0) break;
        if (sVar4 == 1) {
          limpa_objetos();
        }
        else if (sVar4 == 2) {
          descomprime_e_envia_vram();
          piVar6 = (int *)((int)piVar7 + 10);
        }
        else if (sVar4 == 3) {
          paleta_carrega_linha();
          piVar6 = (int *)((int)piVar7 + 6);
        }
        else if (sVar4 == 4) {
          _DAT_fffffcd2 = *piVar6;
          _DAT_fffffcd6 = *(int *)((int)piVar7 + 6);
          _DAT_fffffcca = *(undefined4 *)((int)piVar7 + 10);
          piVar6 = (int *)((int)piVar7 + 0xe);
        }
      }
    }
    uVar1 = _DAT_fffffcca;
    leitor_de_objetos();
    iVar2 = _DAT_fffffcd2;
    _DAT_fffffcca = uVar1;
    leitor_de_inimigos();
    iVar3 = _DAT_fffffcd6;
    _DAT_fffffcd2 = iVar2;
    leitor_de_inimigos();
    _DAT_fffffcd6 = iVar3;
    sVar4 = conta_inimigos_vivos();
    if ((((sVar4 == 0) && ((char)_cena_x2 != *(char *)(_DAT_fffffcd6 + 1))) &&
        ((char)_cena_x2 != *(char *)(_DAT_fffffcd2 + 1))) &&
       (psVar5 = (short *)((int)(&UNK_00003996 + _fase_x2) +
                          (int)(short)(_cena_x2 << 2) + (int)*(short *)(&UNK_00003996 + _fase_x2)),
       _camera_x <= *psVar5)) {
      if ((_fase_x2 == 0xc) && (_cena_x2 == 0x10)) {
        if (_DAT_fffffc1e != 0x100) {
          return;
        }
      }
      else if ((psVar5[3] == 1) && (psVar5[2] != _camera_y)) {
        return;
      }
      cena_concluida = -1;
    }
  }
  return;
}

/* 0x0DF6E leitor_de_inimigos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void leitor_de_inimigos(void)

{
  undefined4 *puVar1;
  byte bVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  byte bVar7;
  ushort uVar5;
  uint uVar4;
  short sVar6;
  char extraout_D0b;
  char extraout_D0b_00;
  char cVar8;
  ushort uVar9;
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort extraout_D1w_01;
  ushort extraout_D1w_02;
  ushort extraout_D1w_03;
  int extraout_A0;
  int extraout_A0_00;
  int iVar10;
  undefined2 *extraout_A0_01;
  undefined2 *extraout_A0_02;
  undefined2 *puVar11;
  byte *unaff_A4;
  bool bVar12;
  undefined1 uVar13;
  bool bVar14;
  undefined8 uVar15;
  
  do {
    while( true ) {
      if (0 < _DAT_fffffcd0) {
        _DAT_fffffcd0 = _DAT_fffffcd0 + -1;
        return;
      }
      if (*unaff_A4 == 0xff) {
        return;
      }
      if ((byte)_cena_x2 != unaff_A4[1]) break;
      bVar7 = unaff_A4[2];
      bVar14 = false;
      uVar9 = (ushort)(bVar7 >> 4) << 1;
      if (((bVar7 >> 4 != 0) && (bVar7 = jogador1_vivo(), uVar9 = extraout_D1w, !bVar14)) &&
         (bVar7 = jogador2_vivo(), uVar9 = extraout_D1w_00, !bVar14)) {
        uVar9 = extraout_D1w_00 - 2;
      }
      if (_dificuldade_x2 < uVar9) goto LAB_0000df94;
      bVar2 = bVar7 & 7;
      if ((bVar7 & 7) == 0) {
        uVar13 = 0;
      }
      else {
        if (_DAT_fffffcd0 < 0) {
          return;
        }
        if (bVar2 == 1) {
          bVar12 = false;
          uVar9 = jogador1_vivo();
          bVar14 = true;
          if ((bVar12) || (bVar14 = uVar9 < _DAT_ffffef20, !bVar14)) {
            uVar9 = jogador2_vivo();
            if (bVar14) {
              return;
            }
            if (_DAT_fffff020 <= uVar9) {
              return;
            }
          }
        }
        else {
          if (bVar2 != 2) {
            if (bVar2 == 3) {
              _DAT_fffffcd0 = *(short *)(unaff_A4 + 6) * 2;
            }
            goto LAB_0000df94;
          }
          uVar9 = *(ushort *)(unaff_A4 + 6);
          if (uVar9 < 7) {
            uVar9 = conta_inimigos_vivos();
            if (extraout_D1w_01 < uVar9) {
              return;
            }
          }
          else if (((uVar9 & 0xff00) < _tempo_bcd) &&
                  (uVar5 = conta_inimigos_vivos(), (uVar9 & 0xff) < uVar5)) {
            return;
          }
        }
        uVar13 = 0;
        if (*(short *)(unaff_A4 + 6) != 0) {
          rotina_0E5CA();
        }
      }
      if (((unaff_A4[2] & 8) == 0) && ((unaff_A4[4] & 0x80) == 0)) {
        uVar15 = cria_inimigo();
        iVar10 = extraout_A0_00;
        if ((bool)uVar13) {
          return;
        }
      }
      else {
        uVar15 = cria_inimigo_grande();
        iVar10 = extraout_A0;
        if ((bool)uVar13) {
          return;
        }
      }
      *(undefined8 *)(iVar10 + 0x20) = uVar15;
      *(ushort *)(iVar10 + 0xc) = (ushort)*unaff_A4;
      uVar9 = (ushort)(unaff_A4[0xc] >> 4) * 0xc + (ushort)(unaff_A4[0xc] & 0xf);
      uVar4 = (uint)uVar9;
      if (_dificuldade_x2 == 0) {
        uVar4 = (uint)(uVar9 >> 1);
      }
      else if (_dificuldade_x2 == 2) {
        uVar4 = (uint)(ushort)(uVar9 - (uVar9 >> 2));
      }
      else if (_dificuldade_x2 != 4) {
        if (_dificuldade_x2 == 6) {
          uVar4 = (uint)(ushort)((uVar9 >> 2) + uVar9);
        }
        else if (_dificuldade_x2 == 8) {
          uVar4 = (uint)(ushort)((uVar9 >> 1) + uVar9);
        }
        else {
          uVar4 = (uint)(ushort)(uVar9 * 2);
        }
      }
      sVar6 = (short)(uVar4 % 0xc);
      uVar9 = (ushort)(uVar4 / 0xc);
      if ((uVar9 != 0) && (sVar6 == 0)) {
        sVar6 = 0xc;
        uVar9 = uVar9 - 1;
      }
      if (4 < uVar9) {
        uVar9 = 4;
      }
      *(ushort *)(iVar10 + 0x82) = uVar9;
      *(short *)(iVar10 + 0x90) = sVar6;
      uVar9 = _dificuldade_x2 >> 1;
      if (uVar9 == 5) {
        uVar9 = 0x14;
      }
      bVar14 = CARRY2(uVar9,(ushort)(unaff_A4[3] & 0xf));
      jogador1_vivo();
      puVar11 = extraout_A0_01;
      uVar9 = extraout_D1w_02;
      cVar8 = extraout_D0b;
      uVar3 = extraout_var;
      if ((!bVar14) &&
         (jogador2_vivo(), puVar11 = extraout_A0_02, uVar9 = extraout_D1w_03,
         cVar8 = extraout_D0b_00, uVar3 = extraout_var_00, !bVar14)) {
        cVar8 = extraout_D0b_00 + '\x02';
      }
      *(char *)((int)puVar11 + 0xdf) = cVar8;
      puVar11[0x67] = (short)CONCAT31(uVar3,unaff_A4[5]);
      *(int *)(puVar11 + 0x4b) =
           CONCAT22((short)((uint3)uVar3 >> 8),*(undefined2 *)(unaff_A4 + 0x10)) << 0xc;
      puVar11[7] = 0;
      *(byte *)(puVar11 + 0xf) = unaff_A4[4];
      puVar11[5] = *(ushort *)(unaff_A4 + 0x16) | (uVar9 & 0x30) << 9;
      *puVar11 = 0x14;
      *(undefined1 *)((int)puVar11 + 0x49) = 0x80;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar11 + 0x10);
      *(undefined4 *)(puVar11 + 3) = *(undefined4 *)(puVar11 + 0x12);
      sVar6 = (puVar11[0x48] + 1) * 8;
      puVar11[0x40] = sVar6;
      puVar11[0x54] = sVar6;
      puVar11[0x4e] = 0;
      puVar11[0x57] = 0;
      *(undefined4 *)(puVar11 + 0x43) = 0;
      *(undefined4 *)(puVar11 + 0x45) = 0;
      *(undefined1 *)(puVar11 + 0x25) = 0;
      *(undefined1 *)(puVar11 + 0x53) = 0;
      *(undefined1 *)(puVar11 + 0x4d) = 0xff;
      *(undefined1 *)(puVar11 + 0x19) = 0;
      *(undefined1 *)((int)puVar11 + 0x1f) = 0;
      puVar11[0x33] = (ushort)unaff_A4[0xd];
      puVar11[0x34] = (ushort)unaff_A4[0xe];
      puVar11[0x35] = (ushort)unaff_A4[0xf];
      *(undefined1 *)(puVar11 + 0x6f) = 1;
      puVar11[0x68] = 0;
      puVar11[0x69] = 0;
      puVar11[0x6a] = 0;
      puVar11[0x6b] = 0;
      puVar11[0x6e] = 0;
      puVar1 = *(undefined4 **)(unaff_A4 + 0x12);
      *(undefined4 *)(puVar11 + 0x3c) = *puVar1;
      *(undefined4 *)(puVar11 + 0x3e) = puVar1[1];
      if (-1 < _DAT_fffffcd0) {
        _DAT_fffffcd0 = 0x32;
      }
      unaff_A4 = unaff_A4 + 0x18;
    }
    if ((byte)_cena_x2 < unaff_A4[1]) {
      return;
    }
LAB_0000df94:
    unaff_A4 = unaff_A4 + 0x18;
  } while( true );
}

/* 0x0E21A leitor_de_objetos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void leitor_de_objetos(void)

{
  byte bVar1;
  ushort uVar2;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  byte *unaff_A4;
  bool bVar3;
  
  do {
    if ((byte)_cena_x2 == unaff_A4[1]) {
      uVar2 = *(short *)(unaff_A4 + 10) + _camera_x;
      if (-0x21 < (short)uVar2) {
        bVar3 = uVar2 < 0x168;
        if (0x168 < (short)uVar2) {
          return;
        }
        if ((unaff_A4[2] & 0x80) == 0) {
          aloca_objeto();
          if (bVar3) {
            return;
          }
          extraout_A0[5] = *(ushort *)(unaff_A4 + 0xe);
          *(undefined1 *)(extraout_A0 + 0xf) = 0x1c;
          uVar2 = *(ushort *)(unaff_A4 + 10);
          *(uint *)(extraout_A0 + 1) = (uint)uVar2 << 0x10;
          *(uint *)(extraout_A0 + 0x10) = (uint)uVar2 << 0x10;
          extraout_A0[0x2d] = 0;
          extraout_A0[0x2e] = 0;
          uVar2 = *(ushort *)(unaff_A4 + 0xc);
          *(uint *)(extraout_A0 + 3) = (uint)uVar2 << 0x10;
          *(uint *)(extraout_A0 + 0x12) = (uint)uVar2 << 0x10;
          *(uint *)(extraout_A0 + 0x2f) = (uint)*(ushort *)(unaff_A4 + 8) << 0x10;
          extraout_A0[6] = (ushort)*unaff_A4;
          extraout_A0[7] = (ushort)unaff_A4[6];
          *extraout_A0 = (ushort)unaff_A4[7];
          extraout_A0[0x33] = (ushort)unaff_A4[3];
          extraout_A0[0x34] = (ushort)unaff_A4[4];
          extraout_A0[0x35] = (ushort)unaff_A4[5];
          *(byte *)((int)extraout_A0 + 0x33) = unaff_A4[0x10];
          bVar1 = unaff_A4[2];
          if ((bVar1 & 1) != 0) {
            *(byte *)((int)extraout_A0 + 0x49) = *(byte *)((int)extraout_A0 + 0x49) | 0x80;
          }
          if ((bVar1 & 2) != 0) {
            *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) | 0x40;
          }
          if ((bVar1 & 4) != 0) {
            *(byte *)(extraout_A0 + 0x19) = *(byte *)(extraout_A0 + 0x19) | 0x80;
          }
          extraout_A0[0x39] = 3;
        }
        else {
          aloca_efeito();
          if (bVar3) {
            return;
          }
          extraout_A0_00[5] = *(ushort *)(unaff_A4 + 0xe);
          *(undefined1 *)(extraout_A0_00 + 0xf) = 0x1c;
          *(uint *)(extraout_A0_00 + 1) = (uint)*(ushort *)(unaff_A4 + 10) << 0x10;
          *(uint *)(extraout_A0_00 + 3) = (uint)*(ushort *)(unaff_A4 + 0xc) << 0x10;
          *(uint *)(extraout_A0_00 + 3) =
               (uint)*(ushort *)(unaff_A4 + 8) * 0x10000 + *(int *)(extraout_A0_00 + 3);
          extraout_A0_00[6] = (ushort)*unaff_A4;
          extraout_A0_00[7] = (ushort)unaff_A4[6];
          *extraout_A0_00 = (ushort)unaff_A4[7];
        }
      }
    }
    else if ((byte)_cena_x2 <= unaff_A4[1]) {
      return;
    }
    unaff_A4 = unaff_A4 + 0x12;
  } while( true );
}

/* 0x0E356 aloca_efeito */
void aloca_efeito(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)&efeitos;
  sVar1 = 0xc;
  do {
    if (*psVar2 == 0) {
      psVar2[8] = -1;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      return;
    }
    psVar2 = psVar2 + 0x10;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0E390 conta_efeitos_livres */
short conta_efeitos_livres(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  sVar1 = 0;
  psVar3 = (short *)&efeitos;
  sVar2 = 0xc;
  do {
    if (*psVar3 == 0) {
      sVar1 = sVar1 + 1;
    }
    psVar3 = psVar3 + 0x10;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return sVar1;
}

/* 0x0E3B4 aloca_inimigo */
void aloca_inimigo(void)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = (short *)0xfffff600;
  sVar1 = 5;
  do {
    if (*psVar2 == 0) {
      psVar2[8] = -1;
      psVar2[0x20] = 0;
      psVar2[0x21] = 0;
      psVar2[0x22] = 0;
      psVar2[0x23] = 0;
      psVar2[0x2d] = 0;
      psVar2[0x2e] = 0;
      psVar2[0x2f] = 0;
      psVar2[0x30] = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      *(undefined1 *)((int)psVar2 + 0x49) = 0;
      *(undefined1 *)(psVar2 + 0x24) = 0;
      *(undefined1 *)(psVar2 + 0x19) = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      *(undefined1 *)((int)psVar2 + 0x9b) = 0;
      return;
    }
    psVar2 = psVar2 + -0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0E410 cria_inimigo */
void cria_inimigo(void)

{
  short sVar1;
  short *extraout_A0;
  short *extraout_A0_00;
  short *psVar2;
  bool bVar3;
  
  sVar1 = 4;
  bVar3 = false;
  jogador1_vivo();
  psVar2 = extraout_A0;
  if ((!bVar3) && (jogador2_vivo(), psVar2 = extraout_A0_00, !bVar3)) {
    psVar2 = (short *)0xfffff600;
    sVar1 = 5;
  }
  do {
    if (*psVar2 == 0) {
      psVar2[8] = -1;
      psVar2[0x20] = 0;
      psVar2[0x21] = 0;
      psVar2[0x22] = 0;
      psVar2[0x23] = 0;
      psVar2[0x2d] = 0;
      psVar2[0x2e] = 0;
      psVar2[0x2f] = 0;
      psVar2[0x30] = 0;
      *(undefined1 *)(psVar2 + 0xf) = 0;
      *(undefined1 *)((int)psVar2 + 0x49) = 0;
      *(undefined1 *)(psVar2 + 0x24) = 0;
      *(undefined1 *)(psVar2 + 0x19) = 0;
      *(undefined1 *)((int)psVar2 + 0x1f) = 0;
      *(undefined1 *)((int)psVar2 + 0x9b) = 0;
      return;
    }
    psVar2 = psVar2 + -0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0E44C cria_inimigo_grande */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cria_inimigo_grande(void)

{
  if (_inimigos != 0) {
    return;
  }
  uRamfffff110 = 0xffff;
  uRamfffff140 = 0;
  uRamfffff144 = 0;
  uRamfffff15a = 0;
  uRamfffff15e = 0;
  uRamfffff11e = 0;
  uRamfffff149 = 0;
  uRamfffff148 = 0;
  uRamfffff132 = 0;
  uRamfffff11f = 0;
  uRamfffff19b = 0;
  return;
}

/* 0x0E508 conta_inimigos_vivos */
short conta_inimigos_vivos(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  
  psVar3 = (short *)&inimigos;
  sVar2 = 5;
  sVar1 = 0;
  do {
    if (*psVar3 != 0) {
      sVar1 = sVar1 + 1;
    }
    psVar3 = psVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return sVar1;
}

/* 0x0E526 rotina_0E526 */
void rotina_0E526(void)

{
  ushort uVar1;
  short sVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)&inimigos;
  sVar2 = 5;
  do {
    uVar1 = *puVar3;
    if ((((uVar1 != 0) && ((puVar3[0x6f] & 0x100) == 0)) &&
        ((*(byte *)((int)puVar3 + 0x9b) & 1) == 0)) && ((uVar1 < 6 || (0x14 < uVar1)))) {
      if ('\0' < *(char *)((int)puVar3 + 0x1f)) {
        apaga_elos();
      }
      if ((*(byte *)((int)puVar3 + 0x49) & 0x10) != 0) {
        *(byte *)((int)puVar3 + 0x49) = *(byte *)((int)puVar3 + 0x49) & 0xef;
        *(byte *)(*(int *)(puVar3 + 0x45) + 0x49) = *(byte *)(*(int *)(puVar3 + 0x45) + 0x49) & 0xdf
        ;
      }
      if ((*(byte *)((int)puVar3 + 0x49) & 0x20) != 0) {
        *(byte *)((int)puVar3 + 0x49) = *(byte *)((int)puVar3 + 0x49) & 0xdf;
        *(byte *)(*(int *)(puVar3 + 0x43) + 0x49) = *(byte *)(*(int *)(puVar3 + 0x43) + 0x49) & 0xef
        ;
      }
      puVar3[7] = puVar3[7] & 1;
      puVar3[7] = puVar3[7] | 0x14;
      *(byte *)(puVar3 + 0x24) = *(byte *)(puVar3 + 0x24) & 0xfe;
      *(byte *)((int)puVar3 + 0x49) = *(byte *)((int)puVar3 + 0x49) & 0xbf;
      *(byte *)((int)puVar3 + 0x49) = *(byte *)((int)puVar3 + 0x49) & 0x7f;
      *puVar3 = 10;
      puVar3[0x49] = 2;
      puVar3[0x17] = 0xfffd;
      puVar3[0x18] = 0;
    }
    puVar3 = puVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x0E5CA rotina_0E5CA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rotina_0E5CA(void)

{
  uint in_D0;
  
  return (uint)(ushort)((short)(in_D0 >> 0x10) - _camera_x) << 0x10 | in_D0 & 0xffff;
}

/* 0x0E610 jogador1_vivo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jogador1_vivo(void)

{
  if ((_jogador1 != 0) && (_jogador1 < 0x32)) {
    return;
  }
  return;
}

/* 0x0E624 jogador2_vivo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void jogador2_vivo(void)

{
  if ((_jogador2 != 0) && (_jogador2 < 0x32)) {
    return;
  }
  return;
}

/* 0x0E63E estado_espera_jogador */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void estado_espera_jogador(void)

{
  ushort unaff_D2w;
  undefined2 *unaff_A2;
  bool bVar1;
  
  recebe_golpe();
  confere_agarrao();
  bVar1 = (ushort)(unaff_A2[0x10] + _camera_x) < 0x30;
  if (0x2f < (short)(unaff_A2[0x10] + _camera_x)) {
    alvo_mais_proximo();
    if (((bVar1) || (0x70 < unaff_D2w)) || ((ushort)(_camera_y + 0xdaU) < (ushort)unaff_A2[0x12])) {
      *(byte *)(unaff_A2 + 0x6f) = *(byte *)(unaff_A2 + 0x6f) | 0x10;
      return;
    }
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0x14;
  *unaff_A2 = 2;
  return;
}

/* 0x0E692 estado_morto_piscando */
void estado_morto_piscando(void)

{
  byte bVar1;
  short sVar2;
  undefined2 *unaff_A2;
  
  unaff_A2[0x40] = 0;
  if ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0) {
    soma_pontos();
  }
  bVar1 = *(byte *)(unaff_A2 + 0x6f);
  *(byte *)(unaff_A2 + 0x6f) = bVar1 | 2;
  if (((bVar1 & 2) == 0) && ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0)) {
    if ((unaff_A2[6] != 0x10) && ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0)) {
      aleatorio();
    }
    som_toca();
  }
  sVar2 = unaff_A2[0x1d] + -1;
  unaff_A2[0x1d] = sVar2;
  if (sVar2 == 0) {
    if ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0) {
      if (unaff_A2[6] == 0x32) {
        DAT_fffffcc9 = 0;
      }
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      return;
    }
    unaff_A2[0x1d] = unaff_A2[0x1d] + 1;
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
    sVar2 = conta_inimigos_vivos();
    if (sVar2 == 1) {
      cena_concluida = 0xff;
      *unaff_A2 = 0;
      *(undefined1 *)(unaff_A2 + 0xf) = 0;
      unaff_A2[0x1d] = 0;
    }
    return;
  }
  if (((*(byte *)(unaff_A2 + 0x6f) & 4) == 0) && ((*(byte *)((int)unaff_A2 + 0x3b) & 2) == 0)) {
    *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) & 0xef;
    return;
  }
  *(byte *)(unaff_A2 + 0xf) = *(byte *)(unaff_A2 + 0xf) | 0x10;
  return;
}

/* 0x0E752 mata_todos_os_inimigos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mata_todos_os_inimigos(void)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *extraout_A0;
  short *unaff_A2;
  
  psVar3 = (short *)&inimigos;
  sVar2 = 5;
  do {
    if ((((unaff_A2 != psVar3) && (sVar1 = *psVar3, sVar1 != 0)) && (sVar1 != 6)) && (sVar1 != 8)) {
      psVar3[0x41] = 0;
      psVar3[0x40] = 0;
      *(undefined1 *)((int)psVar3 + 0x49) = 0;
      psVar3[0x49] = 2;
      psVar3[0x17] = -6;
      psVar3[0x18] = -0x3c00;
      psVar3[7] = psVar3[7] & 1;
      psVar3[7] = psVar3[7] | 0x14;
      *psVar3 = 6;
      pega_objeto();
      psVar3 = extraout_A0;
    }
    psVar3 = psVar3 + 0x80;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  for (; *(byte *)(_DAT_fffffcd6 + 1) <= (byte)_cena_x2; _DAT_fffffcd6 = _DAT_fffffcd6 + 0x18) {
  }
  for (; *(byte *)(_DAT_fffffcd2 + 1) <= (byte)_cena_x2; _DAT_fffffcd2 = _DAT_fffffcd2 + 0x18) {
  }
  return;
}

/* 0x0E7E0 estado_morto_voando */
void estado_morto_voando(void)

{
  byte bVar1;
  int iVar2;
  undefined2 *unaff_A2;
  
  unaff_A2[0x40] = 0;
  if (unaff_A2[6] != 0x32) {
    if ((*(byte *)(unaff_A2 + 0x6f) & 4) == 0) goto LAB_0000e81c;
    mata_todos_os_inimigos();
  }
  bVar1 = *(byte *)(unaff_A2 + 0x6f);
  *(byte *)(unaff_A2 + 0x6f) = bVar1 | 0x20;
  if ((bVar1 & 0x20) == 0) {
    som_toca();
    DAT_fffffcc9 = 0xff;
  }
  soma_pontos();
LAB_0000e81c:
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if ((short)unaff_A2[0x2f] < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
      iVar2 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar2;
      if (iVar2 < 0) {
        return;
      }
    }
    if (-1 < (short)unaff_A2[0x2f]) {
      rotina_0EF62();
      *(undefined4 *)(unaff_A2 + 0x43) = 0;
      *(undefined4 *)(unaff_A2 + 0x45) = 0;
      *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
      *unaff_A2 = 8;
      unaff_A2[0x1d] = 0x3c;
      if ((unaff_A2[6] == 0x32) || ((*(byte *)(unaff_A2 + 0x6f) & 4) != 0)) {
        unaff_A2[0x1d] = 100;
      }
    }
    return;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  *(int *)(unaff_A2 + 0x2f) = *(int *)(unaff_A2 + 0x17) + *(int *)(unaff_A2 + 0x2f);
  iVar2 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar2;
  if ((-1 < iVar2) && (-1 < (short)unaff_A2[0x2f])) {
    rotina_0EADE();
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = (short)unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    *(undefined4 *)(unaff_A2 + 0x22) = 0;
    *(undefined4 *)(unaff_A2 + 0x2f) = 0xffffffff;
    *(undefined4 *)(unaff_A2 + 0x17) = 0xfffe4000;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    return;
  }
  return;
}

/* 0x0E908 estado_atingido */
void estado_atingido(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  if (0x11 < (ushort)unaff_A2[7]) {
    confere_agarrao();
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      if ((*(byte *)((int)unaff_A2 + 0x49) & 0x10) != 0) goto LAB_0000e950;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
    }
    return;
  }
LAB_0000e950:
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7] | 0xc;
  *unaff_A2 = 0xc;
  return;
}

/* 0x0E964 estado_derrubado */
/* WARNING: Removing unreachable block (ram,0x0004068c) */
/* WARNING: Removing unreachable block (ram,0x000406a0) */
/* WARNING: Removing unreachable block (ram,0x000406e2) */
/* WARNING: Removing unreachable block (ram,0x000401fe) */
/* WARNING: Removing unreachable block (ram,0x00040206) */
/* WARNING: Removing unreachable block (ram,0x0004020e) */
/* WARNING: Removing unreachable block (ram,0x00040708) */
/* WARNING: Removing unreachable block (ram,0x00040216) */
/* WARNING: Removing unreachable block (ram,0x00040780) */
/* WARNING: Removing unreachable block (ram,0x00040794) */
/* WARNING: Removing unreachable block (ram,0x000407d2) */
/* WARNING: Removing unreachable block (ram,0x0004021e) */
/* WARNING: Removing unreachable block (ram,0x00040226) */
/* WARNING: Removing unreachable block (ram,0x000407fa) */
/* WARNING: Removing unreachable block (ram,0x0004080e) */
/* WARNING: Removing unreachable block (ram,0x0004083c) */
/* WARNING: Removing unreachable block (ram,0x000405fa) */
/* WARNING: Removing unreachable block (ram,0x0004060c) */
/* WARNING: Removing unreachable block (ram,0x0004063e) */
/* WARNING: Removing unreachable block (ram,0x00040270) */
/* WARNING: Removing unreachable block (ram,0x00040372) */
/* WARNING: Removing unreachable block (ram,0x0004035c) */
/* WARNING: Removing unreachable block (ram,0x0004037a) */
/* WARNING: Removing unreachable block (ram,0x00040380) */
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
/* WARNING: Removing unreachable block (ram,0x00040384) */
/* WARNING: Removing unreachable block (ram,0x000401ca) */
/* WARNING: Removing unreachable block (ram,0x000401d2) */
/* WARNING: Removing unreachable block (ram,0x000402ce) */
/* WARNING: Removing unreachable block (ram,0x000401da) */
/* WARNING: Removing unreachable block (ram,0x000401e2) */
/* WARNING: Removing unreachable block (ram,0x000401ea) */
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
/* WARNING: Removing unreachable block (ram,0x000402b4) */
/* WARNING: Removing unreachable block (ram,0x000401b2) */
/* WARNING: Removing unreachable block (ram,0x000401ba) */
/* WARNING: Removing unreachable block (ram,0x000401c2) */
/* WARNING: Removing unreachable block (ram,0x00040292) */
/* WARNING: Removing unreachable block (ram,0x00040406) */
/* WARNING: Removing unreachable block (ram,0x00040488) */
/* WARNING: Removing unreachable block (ram,0x00040490) */
/* WARNING: Removing unreachable block (ram,0x00040498) */
/* WARNING: Removing unreachable block (ram,0x000404a2) */
/* WARNING: Removing unreachable block (ram,0x000404bc) */
/* WARNING: Removing unreachable block (ram,0x000404c4) */
/* WARNING: Removing unreachable block (ram,0x000404d6) */
/* WARNING: Removing unreachable block (ram,0x000404de) */
/* WARNING: Removing unreachable block (ram,0x000409f2) */
/* WARNING: Removing unreachable block (ram,0x0004050a) */
/* WARNING: Removing unreachable block (ram,0x000404ac) */
/* WARNING: Removing unreachable block (ram,0x00040262) */

uint estado_derrubado(void)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint in_D0;
  short sVar7;
  short *unaff_A2;
  short *psVar8;
  int iVar9;
  bool bVar10;
  undefined1 uVar11;
  
  if (*(char *)(unaff_A2 + 0x25) != '\0') {
    *(char *)(unaff_A2 + 0x25) = *(char *)(unaff_A2 + 0x25) + -1;
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 4) != 0) {
    if (unaff_A2[0x2f] < 0) {
      if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
        unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
      }
      else {
        unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
      }
      in_D0 = *(uint *)(unaff_A2 + 0x17);
      *(uint *)(unaff_A2 + 0x2f) = in_D0 + *(int *)(unaff_A2 + 0x2f);
      iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
      *(int *)(unaff_A2 + 0x17) = iVar9;
      if (iVar9 < 0) {
        return in_D0;
      }
      if (unaff_A2[0x2f] < 0) {
        return in_D0;
      }
    }
    unaff_A2[0x2f] = 0;
    unaff_A2[0x30] = 0;
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7] | 0x18;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xfb;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 8;
    }
    return in_D0;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 8) != 0) {
    if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
      unaff_A2[7] = unaff_A2[7] & 1;
      unaff_A2[7] = unaff_A2[7];
      *unaff_A2 = 2;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
      *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
      *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0xf7;
      unaff_A2[0x67] = 0;
      unaff_A2[0x68] = 0;
      if ((*(byte *)(unaff_A2 + 0x6f) & 8) != 0) {
        unaff_A2[0x28] = 0x1e;
      }
    }
    return in_D0;
  }
  if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
    unaff_A2[0x20] = unaff_A2[0x49] + unaff_A2[0x20];
  }
  else {
    unaff_A2[0x20] = unaff_A2[0x20] - unaff_A2[0x49];
  }
  uVar6 = *(uint *)(unaff_A2 + 0x17);
  *(uint *)(unaff_A2 + 0x2f) = uVar6 + *(int *)(unaff_A2 + 0x2f);
  iVar9 = *(int *)(unaff_A2 + 0x17) + 0x4000;
  *(int *)(unaff_A2 + 0x17) = iVar9;
  if ((-1 < iVar9) && (-1 < unaff_A2[0x2f])) {
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
    bVar1 = *(byte *)(unaff_A2 + 0x24);
    *(byte *)(unaff_A2 + 0x24) = bVar1 & 0x7f;
    if ((bVar1 & 0x80) == 0) {
      uVar6 = rotina_0EADE();
    }
    else {
      rotina_0EAEA();
      uVar3 = unaff_A2[0x47];
      uVar6 = (uint)uVar3;
      uVar2 = unaff_A2[0x40];
      uVar5 = uVar2 - uVar3;
      unaff_A2[0x40] = uVar5;
      if (uVar2 < uVar3 || uVar5 == 0) {
        if (unaff_A2[0x41] == 0) {
          *(undefined1 *)((int)unaff_A2 + 0x49) = 0;
          *unaff_A2 = 6;
        }
        else {
          unaff_A2[0x41] = unaff_A2[0x41] + -1;
          unaff_A2[0x40] = unaff_A2[0x40] + 0x68;
          unaff_A2[0x48] = 0xc;
        }
      }
    }
    *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 8;
    unaff_A2[0x36] = 0x1509;
    unaff_A2[0x49] = unaff_A2[0x49] >> 1;
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 4;
    unaff_A2[0x22] = 0;
    unaff_A2[0x23] = 0;
    unaff_A2[0x2f] = -1;
    unaff_A2[0x30] = -1;
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = unaff_A2[7] | 0x16;
    unaff_A2[0x17] = -2;
    unaff_A2[0x18] = 0x4000;
    return uVar6;
  }
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) == 0) {
    return uVar6;
  }
  sVar7 = 7;
  psVar8 = (short *)&jogador1;
  do {
    if ((((psVar8 != unaff_A2) && (bVar10 = false, psVar8[0x28] == 0)) &&
        ((*(byte *)((int)psVar8 + 0x49) & 0x80) != 0)) &&
       ((uVar6 = rotina_053EA(), bVar10 && (psVar8 != *(short **)(unaff_A2 + 0x45))))) {
      uVar3 = psVar8[1] - psVar8[0x33];
      uVar6 = (uint)uVar3;
      sVar4 = unaff_A2[1] - uVar3;
      if ((-1 < sVar4) && ((short)(sVar4 + psVar8[0x33] * -2) < 0)) {
        uVar3 = psVar8[3] - psVar8[0x34];
        uVar6 = (uint)uVar3;
        sVar4 = unaff_A2[3] - uVar3;
        if ((-1 < sVar4) && ((short)(sVar4 - psVar8[0x34]) < 0)) {
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) & 0xfe;
          if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
            *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 1;
          }
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 4;
          *(byte *)((int)psVar8 + 0x49) = *(byte *)((int)psVar8 + 0x49) | 0x40;
          psVar8[0x47] = 0x10;
          if (*(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) == 0) {
            psVar8[0x47] = 0x20;
          }
          psVar8[0xb] = psVar8[0xb] + 8;
          *(undefined1 *)(psVar8 + 0x25) = 8;
          if (*unaff_A2 == 10) {
            unaff_A2[0xb] = unaff_A2[0xb] + 8;
            *(undefined1 *)(unaff_A2 + 0x25) = 8;
          }
          uVar6 = som_toca();
          *(undefined4 *)(psVar8 + 0x45) = *(undefined4 *)(unaff_A2 + 0x45);
          psVar8[0x43] = 0;
          psVar8[0x44] = 0;
          return uVar6;
        }
      }
    }
    psVar8 = psVar8 + 0x80;
    sVar7 = sVar7 + -1;
  } while (sVar7 != -1);
  sVar7 = 5;
  uVar11 = 0;
  iVar9 = -0x900;
  do {
    if ((((*(byte *)(iVar9 + 0x32) & 0x40) != 0) && ((*(byte *)(iVar9 + 0x49) & 0x80) != 0)) &&
       (uVar6 = rotina_053EA(), (bool)uVar11)) {
      uVar3 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 2);
      uVar11 = uVar3 < (ushort)(unaff_A2[1] - unaff_A2[0x33]);
      uVar3 = uVar3 - (unaff_A2[1] - unaff_A2[0x33]);
      uVar6 = (uint)uVar3;
      if ((-1 < (short)uVar3) &&
         (uVar2 = *(short *)(iVar9 + 0x66) + *(short *)(iVar9 + 0x66) + unaff_A2[0x33] * 2,
         uVar11 = uVar3 < uVar2, (short)(uVar3 - uVar2) < 0)) {
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 4;
        *(short *)(iVar9 + 0x16) = *(short *)(iVar9 + 0x16) + 6;
        *(undefined1 *)(iVar9 + 0x4a) = 6;
        if (*unaff_A2 == 10) {
          unaff_A2[0xb] = unaff_A2[0xb] + 6;
          *(undefined1 *)(unaff_A2 + 0x25) = 6;
        }
        *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) & 0xfe;
        if ((*(byte *)((int)unaff_A2 + 0xf) & 1) == 0) {
          *(byte *)(iVar9 + 0x49) = *(byte *)(iVar9 + 0x49) | 1;
        }
        uRam00ffa52d = 0x80;
        Ram00a11100 = 0x100;
        do {
          bVar1 = DAT_00a11100;
        } while ((bVar1 & 1) != 0);
        DAT_00a01fff = 0x8d;
        Ram00a11100 = 0;
        return 0;
      }
    }
    iVar9 = iVar9 + 0x80;
    sVar7 = sVar7 + -1;
    if (sVar7 == -1) {
      return uVar6;
    }
  } while( true );
}

/* 0x0EADE rotina_0EADE */
void rotina_0EADE(void)

{
  int unaff_A2;
  
  if ((&UNK_0000eb0e)[*(short *)(unaff_A2 + 0xc)] != '\0') {
    tremor = (&UNK_0000eb0e)[*(short *)(unaff_A2 + 0xc)];
    som_toca();
  }
  return;
}

/* 0x0EAEA rotina_0EAEA */
void rotina_0EAEA(void)

{
  int unaff_A2;
  
  if ((&UNK_0000eb0e)[(short)(*(short *)(unaff_A2 + 0xc) + 1)] != '\0') {
    tremor = (&UNK_0000eb0e)[(short)(*(short *)(unaff_A2 + 0xc) + 1)];
    som_toca();
  }
  return;
}

/* 0x0EBB0 estado_agarrado_frente */
void estado_agarrado_frente(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x10;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    iVar1 = *(int *)(unaff_A2 + 0x45);
    sVar2 = *(short *)(iVar1 + 0xc);
    if ((sVar2 == 4) && (0x4d < *(ushort *)(iVar1 + 0xe))) {
      uVar3 = 0x2a;
    }
    else if ((sVar2 == 0) && (0x4f < *(ushort *)(iVar1 + 0xe))) {
      uVar3 = 0x2c;
    }
    else {
      uVar3 = *(ushort *)(&UNK_0000ec06 + sVar2);
    }
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar3 | unaff_A2[7];
    return;
  }
  if ((*(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0x20) != 0) {
    recebe_golpe();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0EC22 solta_agarrado */
void solta_agarrado(void)

{
  undefined2 *unaff_A2;
  
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0EC54 estado_agarrado_costas */
void estado_agarrado_costas(void)

{
  ushort uVar1;
  undefined2 *unaff_A2;
  
  if ((*(byte *)(unaff_A2 + 0x24) & 0x80) != 0) {
    *unaff_A2 = 0x12;
    *(undefined1 *)(unaff_A2 + 0x25) = 0;
    pega_objeto();
    uVar1 = *(ushort *)(&UNK_0000ec82 + *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc));
    unaff_A2[7] = unaff_A2[7] & 1;
    unaff_A2[7] = uVar1 | unaff_A2[7];
    return;
  }
  if ((*(byte *)(*(int *)(unaff_A2 + 0x45) + 0x49) & 0x20) != 0) {
    recebe_golpe();
    return;
  }
  unaff_A2[0x67] = 0;
  unaff_A2[0x68] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) | 0x80;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xef;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0xdf;
  unaff_A2[0x2f] = 0;
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0EC9E estado_arremessado_a */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void estado_arremessado_a(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short *psVar7;
  undefined *puVar8;
  undefined2 *unaff_A2;
  
  golpe_do_corpo_arremessado();
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  sVar2 = _UNK_0000d1dc;
  sVar6 = unaff_A2[0xc];
  if (unaff_A2[0xb] == 1) {
    sVar6 = sVar6 + -1;
  }
  sVar6 = sVar6 * 8;
  sVar4 = sVar6 + (unaff_A2[7] & 1) * 2;
  iVar1 = *(int *)(unaff_A2 + 0x45);
  if ((unaff_A2[7] & 0xfffe) == 0x2a) {
    psVar7 = (short *)&UNK_0000d1d6;
    puVar8 = &UNK_0000d558;
  }
  else {
    if ((unaff_A2[7] & 0xfffe) == 0x2c) {
      puVar8 = &UNK_0000d550;
      iVar5 = (int)_UNK_0000d1da;
      unaff_A2[0x2d] = *(undefined2 *)(&UNK_0000d1da + sVar4 + iVar5);
      unaff_A2[0x2f] = *(undefined2 *)(&UNK_0000d1de + sVar4 + iVar5);
      unaff_A2[0x2f] = *(short *)(iVar1 + 0x5e) + unaff_A2[0x2f];
      if (sVar6 != sVar2) {
        return;
      }
      goto LAB_0000ed9c;
    }
    puVar8 = &UNK_0000d460;
    psVar7 = (short *)(&UNK_0000d1de + (short)(*(short *)(iVar1 + 0xc) * 2));
  }
  sVar3 = psVar7[1];
  sVar2 = *psVar7;
  unaff_A2[0x2d] = *(undefined2 *)((int)psVar7 + (int)sVar4 + (int)sVar2);
  unaff_A2[0x2f] = *(undefined2 *)((int)psVar7 + (int)sVar4 + sVar2 + 4);
  if (sVar6 != sVar3) {
    return;
  }
LAB_0000ed9c:
  unaff_A2[0x20] = unaff_A2[0x2d];
  unaff_A2[0x2d] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0x80;
  *unaff_A2 = 10;
  sVar6 = *(short *)(iVar1 + 0xc) * 4;
  iVar1 = *(int *)(puVar8 + sVar6);
  *(int *)(unaff_A2 + 0x17) = iVar1;
  if (iVar1 != 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 0x40;
  }
  unaff_A2[0x49] = *(undefined2 *)(puVar8 + sVar6 + 4);
  unaff_A2[0x47] = *(undefined2 *)(puVar8 + sVar6 + 6);
  return;
}

/* 0x0ED46 estado_arremessado_b */
void estado_arremessado_b(void)

{
  short *psVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  undefined2 *unaff_A2;
  
  golpe_do_corpo_arremessado();
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  sVar6 = unaff_A2[0xc];
  if (unaff_A2[0xb] == 1) {
    sVar6 = sVar6 + -1;
  }
  sVar5 = sVar6 * 8 + (unaff_A2[7] & 1) * 2;
  sVar3 = *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) * 2;
  psVar1 = (short *)(&UNK_0000d3e8 + sVar3);
  sVar4 = *(short *)(&UNK_0000d3ea + sVar3);
  sVar3 = *psVar1;
  unaff_A2[0x2d] = *(undefined2 *)((int)psVar1 + (int)sVar5 + (int)sVar3);
  unaff_A2[0x2f] = *(undefined2 *)((int)psVar1 + (int)sVar5 + sVar3 + 4);
  if ((short)(sVar6 * 8) != sVar4) {
    return;
  }
  unaff_A2[0x20] = unaff_A2[0x2d];
  unaff_A2[0x2d] = 0;
  *(byte *)((int)unaff_A2 + 0x49) = *(byte *)((int)unaff_A2 + 0x49) & 0x7f;
  *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) & 0x80;
  *unaff_A2 = 10;
  sVar6 = *(short *)(*(int *)(unaff_A2 + 0x45) + 0xc) * 4;
  iVar2 = *(int *)(&UNK_0000d558 + sVar6);
  *(int *)(unaff_A2 + 0x17) = iVar2;
  if (iVar2 != 0) {
    *(byte *)(unaff_A2 + 0x24) = *(byte *)(unaff_A2 + 0x24) | 0x40;
  }
  unaff_A2[0x49] = *(undefined2 *)(&UNK_0000d55c + sVar6);
  unaff_A2[0x47] = *(undefined2 *)(&UNK_0000d55e + sVar6);
  return;
}

/* 0x0EDDC limites_do_cenario */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void limites_do_cenario(void)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined2 uVar5;
  uint uVar6;
  uint uVar7;
  short sVar8;
  char cVar9;
  char cVar10;
  short sVar11;
  undefined *puVar12;
  int unaff_A2;
  
  cVar9 = '\0';
  cVar10 = '\0';
  uVar7 = *(int *)(unaff_A2 + 0x40) + *(int *)(unaff_A2 + 0x20);
  uVar6 = uVar7 * 0x10000 | uVar7 >> 0x10;
  psVar1 = (short *)(&UNK_0000d890 + _fase_x2);
  sVar2 = *psVar1;
  sVar11 = _cena_x2 << 3;
  uVar3 = *(ushort *)((int)psVar1 + (int)sVar11 + sVar2 + 0xc);
  sVar8 = (short)(uVar7 >> 0x10);
  uVar5 = (undefined2)(uVar7 * 0x10000 >> 0x10);
  if ((uVar3 & 1) != 0) {
    if ((uVar3 & 4) == 0) {
      if (((*(short *)((int)psVar1 + (int)sVar11 + sVar2 + 4) <= sVar8) &&
          (sVar8 < *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 6))) &&
         (sVar4 = *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 6) +
                  (*(short *)(unaff_A2 + 0x24) - *(short *)((int)psVar1 + (int)sVar11 + (int)sVar2))
                  * -2, sVar4 < 0x1000)) {
        if (sVar8 <= sVar4) {
          uVar6 = CONCAT22(uVar5,sVar4);
          cVar9 = -1;
          cVar10 = -1;
        }
        goto LAB_0000ee60;
      }
    }
    else if (sVar8 < *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 4)) {
      uVar6 = CONCAT22(uVar5,*(undefined2 *)((int)psVar1 + (int)sVar11 + sVar2 + 4));
      cVar9 = -1;
      goto LAB_0000ee60;
    }
  }
  if (sVar8 < -0x3f) {
    uVar6 = CONCAT22(uVar5,0xffc0);
    cVar10 = -1;
  }
LAB_0000ee60:
  uVar5 = (undefined2)(uVar6 >> 0x10);
  sVar8 = (short)uVar6;
  if ((((uVar3 & 2) == 0) || (sVar8 < *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 8))) ||
     ((*(short *)((int)psVar1 + (int)sVar11 + sVar2 + 10) <= sVar8 ||
      (sVar4 = *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 8) +
               (*(short *)(unaff_A2 + 0x24) - *(short *)((int)psVar1 + (int)sVar11 + (int)sVar2)) *
               2, 0xfff < sVar4)))) {
    if (0xfff < sVar8) {
      uVar6 = CONCAT22(uVar5,0x1000);
      cVar10 = -1;
    }
  }
  else if (sVar4 <= sVar8) {
    uVar6 = CONCAT22(uVar5,sVar4);
    cVar9 = -1;
    cVar10 = -1;
  }
  uVar7 = uVar6 << 0x10 | uVar6 >> 0x10;
  *(uint *)(unaff_A2 + 0x20) = uVar7;
  *(uint *)(unaff_A2 + 2) = *(int *)(unaff_A2 + 0x5a) + uVar7;
  *(undefined4 *)(unaff_A2 + 0x40) = 0;
  if ((cVar10 != '\0') && ((*(byte *)(unaff_A2 + 0x49) & 0x20) != 0)) {
    if (((*(ushort *)(*(int *)(unaff_A2 + 0x86) + 0xe) ^ *(ushort *)(unaff_A2 + 0xe)) & 1) == 0) {
      puVar12 = &UNK_00005692;
    }
    else {
      puVar12 = &UNK_0000561a;
    }
    *(short *)(*(int *)(unaff_A2 + 0x86) + 0x20) =
         *(short *)(unaff_A2 + 0x20) -
         *(short *)(puVar12 +
                   (short)((*(short *)(unaff_A2 + 0xc) + (*(ushort *)(unaff_A2 + 0xe) & 1)) * 2));
  }
  sVar8 = *(short *)((int)psVar1 + (int)sVar11 + (int)sVar2);
  uVar7 = *(int *)(unaff_A2 + 0x44) + *(int *)(unaff_A2 + 0x24);
  uVar6 = uVar7 * 0x10000 | uVar7 >> 0x10;
  uVar5 = (undefined2)(uVar7 * 0x10000 >> 0x10);
  if (*(short *)(unaff_A2 + 0x44) < 0) {
    if ((uVar3 & 1) == 0) {
      if (((uVar3 & 2) != 0) &&
         (*(short *)((int)psVar1 + (int)sVar11 + sVar2 + 10) <= *(short *)(unaff_A2 + 0x20))) {
        sVar8 = *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 2);
      }
    }
    else if (*(short *)((int)psVar1 + (int)sVar11 + sVar2 + 4) <= *(short *)(unaff_A2 + 0x20)) {
      sVar8 = *(short *)((int)psVar1 + (int)sVar11 + sVar2 + 2);
    }
    if (cVar9 != '\0') {
      uVar6 = CONCAT22(uVar5,*(undefined2 *)(unaff_A2 + 0x24));
    }
    if ((short)uVar6 <= sVar8) {
      uVar6 = CONCAT22((short)(uVar6 >> 0x10),sVar8);
    }
  }
  else if ((short)(_camera_y + 0xd8) <= (short)(uVar7 >> 0x10)) {
    uVar6 = CONCAT22(uVar5,_camera_y + 0xd8);
  }
  uVar7 = uVar6 << 0x10 | uVar6 >> 0x10;
  *(uint *)(unaff_A2 + 0x24) = uVar7;
  *(uint *)(unaff_A2 + 6) = *(int *)(unaff_A2 + 0x5e) + uVar7;
  *(undefined4 *)(unaff_A2 + 0x44) = 0;
  return;
}

/* 0x0EF62 rotina_0EF62 */
void rotina_0EF62(void)

{
  undefined *puVar1;
  int unaff_A2;
  
  puVar1 = *(undefined **)(unaff_A2 + 0x8a);
  if ((puVar1 == &jogador1) || (puVar1 == (undefined *)0xfffff000)) {
    soma_pontos_bcd();
    *(short *)(puVar1 + 0x4c) = *(short *)(puVar1 + 0x4c) + 1;
    *(short *)(puVar1 + 0x4e) = *(short *)(puVar1 + 0x4e) + 1;
  }
  return;
}

/* 0x0EFA0 anda_na_direcao */
void anda_na_direcao(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  ushort unaff_D3w;
  char unaff_D5b;
  int unaff_A2;
  
  iVar2 = (int)((uint)*(ushort *)(unaff_A2 + 0xd6) << 0x10) >> 4;
  sVar3 = (*(ushort *)(unaff_A2 + 0xd2) & 7) * 2;
  iVar5 = 0;
  if (((&UNK_0000ef90)[sVar3] != '\0') && (iVar5 = iVar2, -1 < (char)-(&UNK_0000ef90)[sVar3])) {
    iVar5 = -iVar2;
  }
  *(int *)(unaff_A2 + 0x44) = iVar5 + *(int *)(unaff_A2 + 0x44);
  iVar5 = 0;
  if (((&UNK_0000ef91)[sVar3] != '\0') && (iVar5 = iVar2, -1 < (char)-(&UNK_0000ef91)[sVar3])) {
    iVar5 = -iVar2;
  }
  *(int *)(unaff_A2 + 0x40) = iVar5 + *(int *)(unaff_A2 + 0x40);
  uVar4 = 2;
  uVar1 = *(ushort *)(unaff_A2 + 0xe) & 1;
  *(ushort *)(unaff_A2 + 0xe) = uVar1;
  if (uVar1 == 0) {
    if (iVar5 < 0) goto LAB_0000f00c;
  }
  else if (-1 < iVar5) goto LAB_0000f00c;
  uVar4 = unaff_D3w;
LAB_0000f00c:
  *(ushort *)(unaff_A2 + 0xe) = uVar4 | *(ushort *)(unaff_A2 + 0xe);
  iVar2 = *(int *)(unaff_A2 + 0x20);
  iVar5 = *(int *)(unaff_A2 + 0x24);
  limites_do_cenario();
  if ((unaff_D5b != '\0') ||
     ((iVar2 == *(int *)(unaff_A2 + 0x20) && (iVar5 == *(int *)(unaff_A2 + 0x24))))) {
    *(undefined2 *)(unaff_A2 + 0xd0) = 0;
  }
  return;
}

/* 0x0F03A estado_golpe_simples */
void estado_golpe_simples(void)

{
  undefined2 *unaff_A2;
  
  recebe_golpe();
  confere_agarrao();
  if ((*(byte *)(unaff_A2 + 0xf) & 1) == 0) {
    aplica_golpe();
    return;
  }
  unaff_A2[7] = unaff_A2[7] & 1;
  unaff_A2[7] = unaff_A2[7];
  *unaff_A2 = 2;
  return;
}

/* 0x0F06A vira_para_o_alvo */
void vira_para_o_alvo(void)

{
  ushort in_D1w;
  int unaff_A2;
  
  if ((contador_quadros & 7) == 0) {
    *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
    *(ushort *)(unaff_A2 + 0xe) = in_D1w & 1 | *(ushort *)(unaff_A2 + 0xe);
  }
  return;
}

/* 0x0F0E0 sorteia_tatica */
uint sorteia_tatica(void)

{
  byte bVar1;
  undefined3 uVar2;
  byte bVar6;
  uint uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  int unaff_A2;
  
  bVar6 = aleatorio_ate();
  bVar1 = bVar6 - *(byte *)(unaff_A2 + 0xe0);
  if (bVar6 < *(byte *)(unaff_A2 + 0xe0)) {
    *(undefined2 *)(unaff_A2 + 0xce) = 0;
    uVar4 = aleatorio_mais_menos();
    uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xe6) + (char)uVar4);
    *(short *)(unaff_A2 + 0xd0) = (short)uVar3;
  }
  else {
    bVar6 = bVar1 - *(byte *)(unaff_A2 + 0xe1);
    if (bVar1 < *(byte *)(unaff_A2 + 0xe1)) {
      *(undefined2 *)(unaff_A2 + 0xce) = 1;
      uVar4 = aleatorio_mais_menos();
      *(short *)(unaff_A2 + 0xd6) =
           (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xea) + (char)uVar4);
      uVar5 = aleatorio_ate();
      *(undefined2 *)(unaff_A2 + 0xd2) = uVar5;
      uVar4 = aleatorio_mais_menos();
      uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xe8) + (char)uVar4);
      *(short *)(unaff_A2 + 0xd0) = (short)uVar3;
    }
    else {
      bVar1 = bVar6 - *(byte *)(unaff_A2 + 0xe2);
      if (bVar6 < *(byte *)(unaff_A2 + 0xe2)) {
        *(undefined2 *)(unaff_A2 + 0xce) = 2;
        uVar4 = aleatorio_mais_menos();
        uVar2 = (undefined3)((uint)uVar4 >> 8);
        *(short *)(unaff_A2 + 0xd6) =
             (short)CONCAT31(uVar2,*(char *)(unaff_A2 + 0xed) + (char)uVar4);
        uVar3 = CONCAT31(uVar2,*(undefined1 *)(unaff_A2 + 0xec));
        *(short *)(unaff_A2 + 0xd0) = (short)uVar3;
      }
      else {
        bVar6 = bVar1 - *(byte *)(unaff_A2 + 0xe3);
        if (bVar1 < *(byte *)(unaff_A2 + 0xe3)) {
          *(undefined2 *)(unaff_A2 + 0xce) = 3;
          uVar4 = aleatorio_mais_menos();
          *(short *)(unaff_A2 + 0xd0) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xf1) + (char)uVar4);
          uVar4 = aleatorio_mais_menos();
          uVar2 = (undefined3)((uint)uVar4 >> 8);
          *(short *)(unaff_A2 + 0xd4) =
               (short)CONCAT31(uVar2,*(char *)(unaff_A2 + 0xef) + (char)uVar4);
          uVar3 = CONCAT31(uVar2,*(undefined1 *)(unaff_A2 + 0xf3));
          *(short *)(unaff_A2 + 0xd6) = (short)uVar3;
        }
        else {
          if (*(byte *)(unaff_A2 + 0xe4) <= bVar6) {
            return (uint)(byte)(bVar6 - *(byte *)(unaff_A2 + 0xe4));
          }
          *(undefined2 *)(unaff_A2 + 0xce) = 4;
          uVar4 = aleatorio_mais_menos();
          *(short *)(unaff_A2 + 0xd6) =
               (short)CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xf6) + (char)uVar4);
          uVar5 = aleatorio_ate();
          *(undefined2 *)(unaff_A2 + 0xd4) = uVar5;
          uVar4 = aleatorio_mais_menos();
          uVar3 = CONCAT31((int3)((uint)uVar4 >> 8),*(char *)(unaff_A2 + 0xf4) + (char)uVar4);
          *(short *)(unaff_A2 + 0xd0) = (short)uVar3;
        }
      }
    }
  }
  return uVar3;
}

/* 0x0F130 tatica_1_sem_rumo */
void tatica_1_sem_rumo(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0xce) = 1;
  uVar1 = aleatorio_mais_menos();
  *(short *)(unaff_A2 + 0xd6) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xea) + (char)uVar1);
  uVar2 = aleatorio_ate();
  *(undefined2 *)(unaff_A2 + 0xd2) = uVar2;
  uVar1 = aleatorio_mais_menos();
  *(short *)(unaff_A2 + 0xd0) =
       (short)CONCAT31((int3)((uint)uVar1 >> 8),*(char *)(unaff_A2 + 0xe8) + (char)uVar1);
  return;
}

/* 0x0F1E8 tatica_5_foge */
void tatica_5_foge(void)

{
  undefined2 uVar1;
  int unaff_A2;
  
  *(undefined2 *)(unaff_A2 + 0xce) = 5;
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(unaff_A2 + 0xd6) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(unaff_A2 + 0xfa) + (char)uVar1);
  uVar1 = aleatorio_mais_menos();
  *(ushort *)(unaff_A2 + 0xd0) =
       CONCAT11((char)((ushort)uVar1 >> 8),*(char *)(unaff_A2 + 0xf8) + (char)uVar1);
  return;
}

/* 0x0F234 alvo_mais_proximo */
ushort alvo_mais_proximo(void)

{
  ushort *puVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
  int extraout_A1;
  int extraout_A1_00;
  int iVar7;
  int unaff_A2;
  bool bVar8;
  
  sVar3 = *(short *)(unaff_A2 + 0xdc) + -1;
  *(short *)(unaff_A2 + 0xdc) = sVar3;
  if (-1 < sVar3) {
    puVar1 = *(ushort **)(unaff_A2 + 0xd8);
    if ((*puVar1 != 0) && (*puVar1 < 0x32)) {
      sVar3 = puVar1[0x10] - *(short *)(unaff_A2 + 0x20);
      if (sVar3 < 0) {
        sVar3 = -sVar3;
      }
      sVar5 = puVar1[0x12] - *(short *)(unaff_A2 + 0x24);
      if (sVar5 < 0) {
        sVar5 = -sVar5;
      }
      return sVar5 + sVar3;
    }
  }
  uVar4 = 0xffff;
  bVar8 = false;
  jogador1_vivo();
  if (bVar8) {
    bVar8 = false;
    uVar2 = jogador2_vivo();
    iVar6 = extraout_A0_01;
    iVar7 = extraout_A1_00;
    if (bVar8) {
      *(undefined2 *)(unaff_A2 + 0xdc) = 0;
      return uVar2;
    }
  }
  else {
    sVar3 = *(short *)(extraout_A0 + 0x20) - *(short *)(unaff_A2 + 0x20);
    if (sVar3 < 0) {
      sVar3 = -sVar3;
    }
    sVar5 = *(short *)(extraout_A0 + 0x24) - *(short *)(unaff_A2 + 0x24);
    if (sVar5 < 0) {
      sVar5 = -sVar5;
    }
    uVar4 = sVar3 + sVar5;
    uVar2 = 0xffff;
    bVar8 = false;
    jogador2_vivo();
    iVar6 = extraout_A0_00;
    iVar7 = extraout_A1;
    if (bVar8) goto LAB_0000f2f8;
  }
  sVar3 = *(short *)(iVar7 + 0x20) - *(short *)(unaff_A2 + 0x20);
  if (sVar3 < 0) {
    sVar3 = -sVar3;
  }
  sVar5 = *(short *)(iVar7 + 0x24) - *(short *)(unaff_A2 + 0x24);
  if (sVar5 < 0) {
    sVar5 = -sVar5;
  }
  uVar2 = sVar3 + sVar5;
LAB_0000f2f8:
  if (uVar2 < uVar4) {
    uVar4 = uVar2;
    iVar6 = iVar7;
  }
  *(int *)(unaff_A2 + 0xd8) = iVar6;
  *(undefined2 *)(unaff_A2 + 0xdc) = 0x1e;
  return uVar4;
}

/* 0x0F342 alvo_vulneravel_mais_proximo */
void alvo_vulneravel_mais_proximo(void)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar5;
  int extraout_A1;
  int extraout_A1_00;
  int extraout_A1_01;
  int iVar6;
  int unaff_A2;
  bool bVar7;
  
  sVar1 = *(short *)(unaff_A2 + 0xdc) + -1;
  *(short *)(unaff_A2 + 0xdc) = sVar1;
  if (((((-1 < sVar1) && (uVar3 = **(ushort **)(unaff_A2 + 0xd8), uVar3 != 0)) && (uVar3 < 0x32)) &&
      ((uVar3 != 10 && (uVar3 != 6)))) && (uVar3 != 8)) {
    return;
  }
  iVar5 = -0x1000;
  uVar3 = 0xffff;
  bVar7 = false;
  if (((DAT_ffffef49 & 0x80) == 0) || (jogador1_vivo(), iVar5 = extraout_A1, bVar7)) {
    bVar7 = false;
    if (((*(byte *)(iVar5 + 0x49) & 0x80) == 0) ||
       (jogador2_vivo(), iVar5 = extraout_A0_01, iVar6 = extraout_A1_01, bVar7)) {
      *(undefined2 *)(unaff_A2 + 0xdc) = 0;
      return;
    }
  }
  else {
    sVar1 = *(short *)(extraout_A0 + 0x20) - *(short *)(unaff_A2 + 0x20);
    if (sVar1 < 0) {
      sVar1 = -sVar1;
    }
    sVar2 = *(short *)(extraout_A0 + 0x24) - *(short *)(unaff_A2 + 0x24);
    if (sVar2 < 0) {
      sVar2 = -sVar2;
    }
    uVar3 = sVar1 + sVar2;
    uVar4 = 0xffff;
    bVar7 = false;
    iVar5 = extraout_A0;
    iVar6 = extraout_A1;
    if (((*(byte *)(extraout_A1 + 0x49) & 0x80) == 0) ||
       (jogador2_vivo(), iVar5 = extraout_A0_00, iVar6 = extraout_A1_00, bVar7)) goto LAB_0000f43c;
  }
  sVar1 = *(short *)(iVar6 + 0x20) - *(short *)(unaff_A2 + 0x20);
  if (sVar1 < 0) {
    sVar1 = -sVar1;
  }
  sVar2 = *(short *)(iVar6 + 0x24) - *(short *)(unaff_A2 + 0x24);
  if (sVar2 < 0) {
    sVar2 = -sVar2;
  }
  uVar4 = sVar1 + sVar2;
LAB_0000f43c:
  if (uVar4 < uVar3) {
    iVar5 = iVar6;
  }
  *(int *)(unaff_A2 + 0xd8) = iVar5;
  *(undefined2 *)(unaff_A2 + 0xdc) = 0x1e;
  return;
}

/* 0x0F486 rotina_0F486 */
undefined8 rotina_0F486(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  alvo_vulneravel_mais_proximo();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else if (unaff_D3w < 3) {
    if ((extraout_D1 & 1) == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 2;
    }
  }
  else if ((extraout_D1 & 2) == 0) {
    if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D2w < 0x11) {
    uVar1 = 4;
  }
  else if ((extraout_D1 & 1) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x0F496 direcao_para_o_alvo */
undefined8 direcao_para_o_alvo(void)

{
  undefined4 uVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  undefined1 in_CF;
  
  alvo_mais_proximo();
  if ((bool)in_CF) {
    uVar1 = 4;
  }
  else if (unaff_D3w < 3) {
    if ((extraout_D1 & 1) == 0) {
      uVar1 = 6;
    }
    else {
      uVar1 = 2;
    }
  }
  else if ((extraout_D1 & 2) == 0) {
    if (unaff_D2w < 0x11) {
      uVar1 = 0;
    }
    else if ((extraout_D1 & 1) == 0) {
      uVar1 = 7;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (unaff_D2w < 0x11) {
    uVar1 = 4;
  }
  else if ((extraout_D1 & 1) == 0) {
    uVar1 = 5;
  }
  else {
    uVar1 = 3;
  }
  return CONCAT44(uVar1,in_D1);
}

/* 0x0F520 direcao_circundando */
ulonglong direcao_circundando(void)

{
  byte in_D0b;
  short sVar1;
  undefined4 in_D1;
  uint extraout_D1;
  ushort unaff_D2w;
  ushort unaff_D3w;
  bool bVar2;
  
  bVar2 = false;
  alvo_mais_proximo();
  if (!bVar2) {
    if (unaff_D3w < 3) {
      if ((extraout_D1 & 1) == 0) {
        sVar1 = 0xc;
      }
      else {
        sVar1 = 4;
      }
      goto LAB_0000f58e;
    }
    if ((extraout_D1 & 2) != 0) {
      if (unaff_D2w < 0x11) {
        sVar1 = 8;
      }
      else if ((extraout_D1 & 1) == 0) {
        sVar1 = 10;
      }
      else {
        sVar1 = 6;
      }
      goto LAB_0000f58e;
    }
    if (0x10 < unaff_D2w) {
      if ((extraout_D1 & 1) == 0) {
        sVar1 = 0xe;
      }
      else {
        sVar1 = 2;
      }
      goto LAB_0000f58e;
    }
  }
  sVar1 = 0;
LAB_0000f58e:
  return (ulonglong)CONCAT14((&UNK_0000f5a2)[(short)((in_D0b & 1) + sVar1)],in_D1);
}

/* 0x0F5B2 direcao_mantendo_distancia */
undefined8 direcao_mantendo_distancia(void)

{
  ushort uVar1;
  short in_D0w;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar2;
  undefined4 in_D1;
  int unaff_A2;
  bool bVar5;
  ulonglong uVar6;
  
  uVar1 = in_D0w + (((ushort)(unaff_A2 + 0xf00U >> 5) & 0x7ff) - 0x14);
  *(ushort *)(unaff_A2 + 0xd6) = (ushort)*(byte *)(unaff_A2 + 0xf3);
  bVar5 = false;
  uVar6 = alvo_mais_proximo();
  uVar2 = (undefined4)(uVar6 >> 0x20);
  if (!bVar5) {
    uVar3 = (ushort)(uVar6 >> 0x20);
    uVar4 = uVar3 - uVar1;
    if ((int)((uint)uVar4 << 0x10) < 0) {
      uVar4 = -uVar4;
    }
    if (uVar4 < 4) {
      *(undefined2 *)(unaff_A2 + 0xd6) = 6;
    }
    if (uVar3 == uVar1) {
      uVar2 = 0xffffffff;
    }
    else if (uVar3 < uVar1) {
      uVar2 = 2;
      if ((uVar6 & 1) != 0) {
        uVar2 = 6;
      }
    }
    else {
      uVar2 = 2;
      if ((uVar6 & 1) == 0) {
        uVar2 = 6;
      }
    }
  }
  return CONCAT44(uVar2,in_D1);
}

/* 0x0F618 mira_no_alvo */
void mira_no_alvo(void)

{
  int iVar1;
  uint uVar2;
  ushort in_D1w;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int in_A0;
  int unaff_A2;
  
  *(ushort *)(unaff_A2 + 0xe) = *(ushort *)(unaff_A2 + 0xe) & 0xfffe;
  *(ushort *)(unaff_A2 + 0xe) = in_D1w & 1 | *(ushort *)(unaff_A2 + 0xe);
  iVar1 = *(int *)(in_A0 + 0x20) + 0xc0000;
  if ((*(byte *)(unaff_A2 + 0xf) & 1) != 0) {
    iVar1 = *(int *)(in_A0 + 0x20) + -0xc0000;
  }
  uVar2 = iVar1 - *(int *)(unaff_A2 + 0x20) >> 8;
  uVar3 = *(int *)(in_A0 + 0x24) - *(int *)(unaff_A2 + 0x24) >> 8;
  if (uVar3 + uVar2 == 0) {
    uVar2 = 0x10000;
  }
  uVar4 = uVar2;
  if ((int)uVar2 < 0) {
    uVar4 = -uVar2;
  }
  uVar5 = uVar3;
  if ((int)uVar3 < 0) {
    uVar5 = -uVar3;
  }
  for (; ((uVar4 & 0x10000) == 0 && ((uVar5 & 0x10000) == 0)); uVar5 = uVar5 << 1) {
    uVar4 = uVar4 << 1;
    uVar2 = uVar2 << 1;
    uVar3 = uVar3 << 1;
  }
  *(uint *)(unaff_A2 + 0x2a) = uVar2;
  *(uint *)(unaff_A2 + 0x2e) = uVar3;
  return;
}

/* 0x0F686 aleatorio_mais_menos */
undefined2 aleatorio_mais_menos(void)

{
  char in_D0b;
  undefined2 uVar1;
  undefined6 uVar2;
  
  uVar1 = 0;
  if (in_D0b != '\0') {
    uVar2 = aleatorio();
    uVar1 = (undefined2)(((uint)uVar2 & 0xffff) * (uint)(ushort)((uint6)uVar2 >> 0x20) >> 0x10);
  }
  return uVar1;
}

/* 0x0F6A0 aleatorio_ate */
void aleatorio_ate(void)

{
  short in_D0w;
  
  if (in_D0w != 0) {
    aleatorio();
  }
  return;
}

/* 0x0F6B8 aleatorio */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void aleatorio(void)

{
  _semente = _semente * 2 + (ushort)(((_semente ^ _semente >> 0xe) & 1) != 0);
  return;
}

/* 0x0F6D0 descomprime_e_envia_vram */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 descomprime_e_envia_vram(void)

{
  ushort uVar1;
  undefined4 in_D0;
  undefined4 in_D1;
  int extraout_A1;
  
  do {
    espera_quadros();
  } while ((DAT_fffffc54 & 1) != 0);
  _DAT_fffffc56 = descomprime_tiles();
  uVar1 = (ushort)((uint)(&UNK_00005700 + extraout_A1) >> 1);
  _DAT_fffffc5a = ((uVar1 & 0x7fff) >> 8) + 0x9400;
  _DAT_fffffc5c = (uVar1 & 0xff) + 0x9300;
  espera_quadros();
  DAT_fffffc54 = DAT_fffffc54 | 1;
  return CONCAT44(in_D0,in_D1);
}

/* 0x0F736 quebravel_a_frente */
void quebravel_a_frente(void)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  int unaff_A2;
  int iVar4;
  undefined1 uVar5;
  
  sVar3 = 5;
  uVar5 = 0;
  iVar4 = -0x900;
  do {
    if (((((*(byte *)(iVar4 + 0x32) & 0x80) != 0) && ((*(byte *)(iVar4 + 0x32) & 1) == 0)) &&
        ((*(byte *)(iVar4 + 0x49) & 0x80) != 0)) && (rotina_0F800(), (bool)uVar5)) {
      uVar1 = *(short *)(iVar4 + 0x66) + *(short *)(iVar4 + 2);
      uVar2 = *(short *)(unaff_A2 + 2) - *(short *)(unaff_A2 + 0x66);
      uVar5 = uVar1 < uVar2;
      uVar1 = uVar1 - uVar2;
      if (((-1 < (short)uVar1) &&
          (uVar2 = *(short *)(iVar4 + 0x66) +
                   *(short *)(iVar4 + 0x66) + *(short *)(unaff_A2 + 0x66) * 2, uVar5 = uVar1 < uVar2
          , (short)(uVar1 - uVar2) < 0)) && (uVar5 = *(ushort *)(iVar4 + 0xc) < 0x8c, (bool)uVar5))
      {
        return;
      }
    }
    iVar4 = iVar4 + 0x80;
    sVar3 = sVar3 + -1;
    if (sVar3 == -1) {
      return;
    }
  } while( true );
}

/* 0x0F7AC chuta_quebravel */
void chuta_quebravel(void)

{
  undefined2 *puVar1;
  byte bVar2;
  int unaff_A2;
  undefined2 *unaff_A3;
  
  bVar2 = *(byte *)(unaff_A2 + 0x32);
  *(byte *)(unaff_A2 + 0x32) = bVar2 | 1;
  if ((bVar2 & 1) != 0) {
    puVar1 = *(undefined2 **)(unaff_A2 + 0x34);
    *(byte *)(puVar1 + 0x19) = *(byte *)(puVar1 + 0x19) & 0xfe;
    *(undefined4 *)(puVar1 + 0x10) = *(undefined4 *)(unaff_A3 + 0x10);
    *(undefined4 *)(puVar1 + 0x12) = *(undefined4 *)(unaff_A3 + 0x12);
    *(undefined4 *)(puVar1 + 0x2f) = 0;
    *(undefined4 *)(puVar1 + 0x2d) = 0;
    *puVar1 = 8;
    puVar1[7] = 4;
  }
  *(byte *)(unaff_A3 + 0x19) = *(byte *)(unaff_A3 + 0x19) | 1;
  *(undefined2 *)(unaff_A2 + 0x38) = unaff_A3[6];
  *(int *)(unaff_A3 + 0x1a) = unaff_A2;
  *(undefined2 **)(unaff_A2 + 0x34) = unaff_A3;
  *unaff_A3 = 2;
  *(byte *)(unaff_A3 + 0x19) = *(byte *)(unaff_A3 + 0x19) & 0xfd;
  return;
}
