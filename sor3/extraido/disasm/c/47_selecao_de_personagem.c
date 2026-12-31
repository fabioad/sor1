/* Selecao de personagem, dos dois jogadores e do battle
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/47_selecao_de_personagem.asm */

/* 0x48686 rotina_48686 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_48686(void)

{
  ushort in_D0w;
  uint uVar1;
  short extraout_D1w;
  short extraout_D1w_00;
  ushort uVar2;
  short unaff_D3w;
  int iVar3;
  int iVar4;
  uint unaff_A6;
  
  iVar4 = (int)(short)(in_D0w & 0x7ff0) + (int)_DAT_00245c88;
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  copia_128_bytes();
  if ((&DAT_00245c8a)[iVar4] != '\0') {
    uVar1 = (uint)(byte)((&DAT_00245c8a)[iVar4] - 1);
    uVar2 = (ushort)(byte)((&UNK_00245c8b)[iVar4] - 1);
    iVar3 = (int)(short)((ushort)(byte)(&UNK_00245c8d)[iVar4] << 5) + unaff_A6;
    do {
      do {
        copia_32_bytes(uVar1,iVar3);
      } while (extraout_D1w != 0);
      iVar3 = iVar3 + 0xc0;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffff);
    if ((&UNK_00245c8e)[iVar4] != '\0') {
      uVar1 = (uint)(byte)((&UNK_00245c8e)[iVar4] - 1);
      uVar2 = (ushort)(byte)((&UNK_00245c8f)[iVar4] - 1);
      iVar4 = (int)(short)((ushort)(byte)(&UNK_00245c91)[iVar4] << 5) + unaff_A6;
      do {
        do {
          copia_32_bytes(uVar1,iVar4);
        } while (extraout_D1w_00 != 0);
        iVar4 = iVar4 + 0xc0;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0xffff);
    }
  }
  *_DAT_00ff88a0 = 0x9340;
  _DAT_00ff88a0[1] = 0x9402;
  uVar2 = (ushort)(unaff_A6 >> 1);
  _DAT_00ff88a0[2] = uVar2 & 0xff | 0x9500;
  _DAT_00ff88a0[3] = uVar2 >> 8 | 0x9600;
  _DAT_00ff88a0[4] = (ushort)(unaff_A6 >> 0x11) | 0x9700;
  _DAT_00ff88a0[5] = unaff_D3w << 5 & 0x3fffU | 0x4000;
  _DAT_00ff88a0[6] = (short)((uint)(CONCAT22(0x20,unaff_D3w << 5) << 2) >> 0x10);
  _DAT_00ff88a0 = _DAT_00ff88a0 + 7;
  return;
}

/* 0x48762 rotina_48762 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_48762(void)

{
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  if (-1 < _DAT_ffffff1a) {
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    if (DAT_00ff88ee != '\0') {
      if (_DAT_00ff8850 == _DAT_00ff8854) {
        copia_32_bytes();
        DAT_fffff500 = 1;
      }
      else {
        copia_32_bytes();
        DAT_fffff500 = 1;
      }
    }
  }
  uRamffffdf0c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8850 * 2));
  uRamffffdf10 = 0xffff;
  uRamffffe00c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8854 * 2));
  uRamffffe010 = 0xffff;
  return;
}

/* 0x48A04 rotina_48A04 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rotina_48A04(void)

{
  short sVar1;
  uint in_D0;
  uint uVar2;
  short sVar3;
  undefined8 uVar4;
  
  if ((DAT_00ff8814 == '\0') && ((DAT_fffff705 & 0x10) != 0)) {
    som_poe_na_fila();
    _DAT_ffffff18 = 0;
    _DAT_ffffff1a = 0;
    DAT_00ff88ee = 0;
    som_toca();
    _DAT_00ff88cc = 0;
    _DAT_00ff88d0 = 0;
    uVar4 = fade_sai_velocidade();
    uVar2 = (uint)((ulonglong)uVar4 >> 0x20);
    rotina_020BC(uVar4);
    sVar3 = 9;
    do {
      espera_vblank();
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    som_toca();
    espera_vblank();
    _DAT_fffffb00 = 0x18;
    _DAT_ffffdf00 = 0;
    bRamffffdf1e = bRamffffdf1e & 0xef;
    _DAT_ffffe000 = 0;
    bRamffffe01e = bRamffffe01e & 0xef;
    return uVar2;
  }
  if (-1 < _DAT_ffffff1a) {
    if (DAT_00ff8814 != '\0') {
      if ((DAT_fffff705 & 0x10) != 0) {
        in_D0 = som_poe_na_fila();
        DAT_00ff8814 = '\0';
        uRamffffec0e = 2;
      }
      return in_D0;
    }
    if (DAT_00ff88f0 == '\0') {
      if (DAT_00ff88ef == '\0') {
        sVar3 = 3;
      }
      else {
        sVar3 = 4;
      }
      if ((DAT_fffff705 & 8) == 0) {
        if ((DAT_fffff705 & 4) == 0) {
          if ((DAT_fffff705 & 0xe0) == 0) {
            return DAT_fffff705 & 0xffffffe0;
          }
          uVar2 = som_poe_na_fila();
          DAT_00ff8814 = 1;
          uRamffffec0e = 8;
          return uVar2;
        }
        som_poe_na_fila();
        sVar1 = _DAT_00ff8850 + -1;
        if (sVar1 == _DAT_00ff8854) {
          sVar1 = _DAT_00ff8850 + -2;
        }
        _DAT_00ff8850 = sVar1;
        if ((sVar1 < 0) && (_DAT_00ff8850 = sVar3, sVar3 == _DAT_00ff8854)) {
          _DAT_00ff8850 = sVar3 + -1;
        }
      }
      else {
        som_poe_na_fila();
        sVar1 = _DAT_00ff8850 + 1;
        if (sVar1 == _DAT_00ff8854) {
          sVar1 = _DAT_00ff8850 + 2;
        }
        _DAT_00ff8850 = sVar1;
        if ((sVar3 < sVar1) && (_DAT_00ff8850 = 0, _DAT_00ff8854 == 0)) {
          _DAT_00ff8850 = 1;
        }
      }
      goto rotina_48762;
    }
  }
  if (DAT_00ff88ef == '\0') {
    sVar3 = 3;
  }
  else {
    sVar3 = 4;
  }
  if ((DAT_fffff705 & 8) == 0) {
    if ((DAT_fffff705 & 4) == 0) {
      uVar2 = DAT_fffff705 & 0xffffffe0;
      if ((DAT_fffff705 & 0xe0) != 0) {
        uVar2 = som_poe_na_fila();
        DAT_00ff8814 = '\x01';
        uRamffffec0e = 8;
      }
      return uVar2;
    }
    som_poe_na_fila();
    _DAT_00ff8850 = _DAT_00ff8850 + -1;
    if (_DAT_00ff8850 < 0) {
      _DAT_00ff8850 = sVar3;
    }
  }
  else {
    som_poe_na_fila();
    _DAT_00ff8850 = _DAT_00ff8850 + 1;
    if (sVar3 < _DAT_00ff8850) {
      _DAT_00ff8850 = 0;
    }
  }
rotina_48762:
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  mapa_da_ram_para_vram();
  if (-1 < _DAT_ffffff1a) {
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    if (DAT_00ff88ee != '\0') {
      if (_DAT_00ff8850 == _DAT_00ff8854) {
        copia_32_bytes();
        DAT_fffff500 = 1;
      }
      else {
        copia_32_bytes();
        DAT_fffff500 = 1;
      }
    }
  }
  uRamffffdf0c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8850 * 2));
  uRamffffdf10 = 0xffff;
  uRamffffe00c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8854 * 2));
  uRamffffe010 = 0xffff;
  return (uint)(ushort)(_DAT_00ff8854 * 2);
}

/* 0x48C34 rotina_48C34 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rotina_48C34(void)

{
  uint in_D0;
  uint uVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  
  if ((DAT_00ff8815 == '\0') && ((DAT_fffff709 & 0x10) != 0)) {
    som_poe_na_fila();
    _DAT_ffffff18 = 0;
    _DAT_ffffff1a = 0;
    DAT_00ff88ee = 0;
    som_toca();
    _DAT_00ff88cc = 0;
    _DAT_00ff88d0 = 0;
    uVar4 = fade_sai_velocidade();
    uVar1 = (uint)((ulonglong)uVar4 >> 0x20);
    rotina_020BC(uVar4);
    sVar3 = 9;
    do {
      espera_vblank();
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    som_toca();
    espera_vblank();
    _DAT_fffffb00 = 0x18;
    _DAT_ffffdf00 = 0;
    bRamffffdf1e = bRamffffdf1e & 0xef;
    _DAT_ffffe000 = 0;
    bRamffffe01e = bRamffffe01e & 0xef;
    return uVar1;
  }
  if (_DAT_ffffff1a < 0) {
    return in_D0;
  }
  if (DAT_00ff8815 == '\0') {
    if (DAT_00ff88ef == '\0') {
      sVar3 = 3;
    }
    else {
      sVar3 = 4;
    }
    if ((DAT_fffff709 & 8) == 0) {
      if ((DAT_fffff709 & 4) == 0) {
        if ((DAT_fffff709 & 0xe0) == 0) {
          return DAT_fffff709 & 0xffffffe0;
        }
        uVar1 = som_poe_na_fila();
        DAT_00ff8815 = 1;
        uRamffffeb8e = 0xc;
        uRamffffec8e = 10;
        return uVar1;
      }
      som_poe_na_fila();
      sVar2 = _DAT_00ff8854 + -1;
      if ((DAT_00ff88f0 == '\0') && (sVar2 == _DAT_00ff8850)) {
        sVar2 = _DAT_00ff8854 + -2;
      }
      _DAT_00ff8854 = sVar2;
      if (((sVar2 < 0) && (_DAT_00ff8854 = sVar3, DAT_00ff88f0 == '\0')) && (sVar3 == _DAT_00ff8850)
         ) {
        _DAT_00ff8854 = sVar3 + -1;
      }
    }
    else {
      som_poe_na_fila();
      sVar2 = _DAT_00ff8854 + 1;
      if ((DAT_00ff88f0 == '\0') && (sVar2 == _DAT_00ff8850)) {
        sVar2 = _DAT_00ff8854 + 2;
      }
      _DAT_00ff8854 = sVar2;
      if (((sVar3 < sVar2) && (_DAT_00ff8854 = 0, DAT_00ff88f0 == '\0')) && (_DAT_00ff8850 == 0)) {
        _DAT_00ff8854 = 1;
      }
    }
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    mapa_da_ram_para_vram();
    if (-1 < _DAT_ffffff1a) {
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      mapa_da_ram_para_vram();
      if (DAT_00ff88ee != '\0') {
        if (_DAT_00ff8850 == _DAT_00ff8854) {
          copia_32_bytes();
          DAT_fffff500 = 1;
        }
        else {
          copia_32_bytes();
          DAT_fffff500 = 1;
        }
      }
    }
    uRamffffdf0c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8850 * 2));
    uRamffffdf10 = 0xffff;
    uRamffffe00c = *(undefined2 *)(&UNK_000488ce + (short)(_DAT_00ff8854 * 2));
    uRamffffe010 = 0xffff;
    return (uint)(ushort)(_DAT_00ff8854 * 2);
  }
  if ((DAT_fffff709 & 0x10) != 0) {
    in_D0 = som_poe_na_fila();
    DAT_00ff8815 = '\0';
    uRamffffeb8e = 6;
    uRamffffec8e = 4;
  }
  return in_D0;
}

/* 0x48DFA rotina_48DFA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_48DFA(void)

{
  _DAT_ffffff18 = *(undefined2 *)(&UNK_00048e22 + (short)(_DAT_00ff8850 * 2));
  if (-1 < _DAT_ffffff1a) {
    _DAT_ffffff1a = *(short *)(&UNK_00048e22 + (short)(_DAT_00ff8854 * 2));
  }
  return;
}

/* 0x48E2C rotina_48E2C */
/* WARNING: Removing unreachable block (ram,0x000322b2) */
/* WARNING: Removing unreachable block (ram,0x000322ba) */
/* WARNING: Removing unreachable block (ram,0x000322c0) */
/* WARNING: Removing unreachable block (ram,0x000322c6) */
/* WARNING: Removing unreachable block (ram,0x000322ca) */
/* WARNING: Removing unreachable block (ram,0x000322d8) */
/* WARNING: Removing unreachable block (ram,0x000322dc) */
/* WARNING: Removing unreachable block (ram,0x00032272) */
/* WARNING: Removing unreachable block (ram,0x00032278) */
/* WARNING: Removing unreachable block (ram,0x0003227e) */
/* WARNING: Removing unreachable block (ram,0x00032282) */
/* WARNING: Removing unreachable block (ram,0x00032286) */
/* WARNING: Removing unreachable block (ram,0x0003228e) */
/* WARNING: Removing unreachable block (ram,0x00032294) */
/* WARNING: Removing unreachable block (ram,0x0003229a) */
/* WARNING: Removing unreachable block (ram,0x0003229e) */
/* WARNING: Removing unreachable block (ram,0x000322ac) */
/* WARNING: Removing unreachable block (ram,0x000322b0) */
/* WARNING: Removing unreachable block (ram,0x000322de) */
/* WARNING: Removing unreachable block (ram,0x000322e4) */
/* WARNING: Removing unreachable block (ram,0x000322e8) */
/* WARNING: Removing unreachable block (ram,0x000322ec) */
/* WARNING: Removing unreachable block (ram,0x000322f0) */
/* WARNING: Removing unreachable block (ram,0x000322f6) */
/* WARNING: Removing unreachable block (ram,0x000322fc) */
/* WARNING: Removing unreachable block (ram,0x00032300) */
/* WARNING: Removing unreachable block (ram,0x00032302) */
/* WARNING: Removing unreachable block (ram,0x00032306) */

undefined8 rotina_48E2C(void)

{
  undefined4 in_D0;
  int extraout_D1;
  int iVar1;
  undefined4 in_D1;
  short sVar2;
  short sVar3;
  undefined2 *extraout_A1;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  sVar2 = 7;
  rotina_32210();
  iVar1 = extraout_D1;
  puVar4 = extraout_A1;
  do {
    Ram00c00004 = iVar1;
    sVar3 = 0xf;
    puVar5 = puVar4;
    do {
      puVar4 = puVar5 + 1;
      Ram00c00000 = *puVar5;
      sVar3 = sVar3 + -1;
      puVar5 = puVar4;
    } while (sVar3 != -1);
    iVar1 = iVar1 + 0x800000;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return CONCAT44(CONCAT22((short)((uint)in_D0 >> 0x10),0xc918),in_D1);
}

/* 0x48E40 rotina_48E40 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_48E40(void)

{
  if ((DAT_fffff705 & 8) == 0) {
    if ((DAT_fffff705 & 4) != 0) {
      som_poe_na_fila();
      _DAT_00ff8858 = _DAT_00ff8858 + -1;
      if (_DAT_00ff8858 < 0) {
        _DAT_00ff8858 = 9;
      }
    }
  }
  else {
    som_poe_na_fila();
    _DAT_00ff8858 = _DAT_00ff8858 + 1;
    if (_DAT_00ff8858 == 10) {
      _DAT_00ff8858 = 0;
    }
  }
  mapa_da_ram_para_vram();
  if ((DAT_00ff8853 & 0x10) != 0) {
    rotina_32210();
    Ram00c00000 = 0x8bb;
    rotina_32210();
    Ram00c00000 = 0xbb;
    return;
  }
  rotina_32210();
  Ram00c00000 = 0xb5;
  rotina_32210();
  Ram00c00000 = 0xb5;
  return;
}

/* 0x48F2E rotina_48F2E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_48F2E(void)

{
  _DAT_fffffb04 = *(undefined2 *)(&UNK_00048f48 + (short)(_DAT_00ff8858 * 4));
  _DAT_fffffb02 = *(undefined2 *)(&UNK_00048f4a + (short)(_DAT_00ff8858 * 4));
  return;
}

/* 0x48F70 rotina_48F70 */
void rotina_48F70(void)

{
  int in_A1;
  
  *(undefined2 *)(in_A1 + 0x44) = 0x10;
  *(undefined2 *)(in_A1 + 0x38) = 0;
  *(undefined2 *)(in_A1 + 0x3c) = 0;
  *(undefined2 *)(in_A1 + 10) = 0x132;
  *(undefined2 *)(in_A1 + 0xc) = 0x11a;
  *(undefined2 *)(in_A1 + 0x10) = 0xffff;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 4;
  *(byte *)(in_A1 + 0x5a) = *(byte *)(in_A1 + 0x5a) | 0x80;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 0x10;
  *(byte *)(in_A1 + 0x1e) = *(byte *)(in_A1 + 0x1e) | 8;
  return;
}

/* 0x49028 rotina_49028 */
void rotina_49028(void)

{
  undefined2 *in_A1;
  
  *in_A1 = 2;
  in_A1[0x22] = 0xcc;
  in_A1[0x1c] = 0;
  in_A1[0x1e] = 0;
  in_A1[8] = 0xffff;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) & 0xfb;
  *(byte *)(in_A1 + 0x2d) = *(byte *)(in_A1 + 0x2d) | 0x80;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x10;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 8;
  *(byte *)(in_A1 + 0xf) = *(byte *)(in_A1 + 0xf) | 0x80;
  return;
}

/* 0x49066 rotina_49066 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_49066(void)

{
  short *psVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  ushort uVar7;
  ushort *extraout_A0;
  ushort *puVar8;
  
  uVar7 = _DAT_ffffdf00 & 0xfffe;
  if ((_DAT_ffffdf00 & 0xfffe) != 0) {
    psVar1 = (short *)((int)(&tabelas_de_estados_dos_jogadores + (short)(uRamffffdf0c & 0xfe)) +
                      (int)(short)(_DAT_ffffdf00 & 0xfffe) +
                      *(short *)(&tabelas_de_estados_dos_jogadores + (short)(uRamffffdf0c & 0xfe)) +
                      -2);
    (*(code *)((int)*psVar1 + (int)psVar1))();
    rotina_0DD46();
    uVar7 = avanca_animacao();
  }
  if (_DAT_ffffff1a < 0) {
    return uVar7;
  }
  if ((_DAT_ffffe000 & 0xfffe) == 0) {
    return _DAT_ffffe000 & 0xfffe;
  }
  psVar1 = (short *)((int)(&tabelas_de_estados_dos_jogadores + (short)(uRamffffe00c & 0xfe)) +
                    (int)(short)(_DAT_ffffe000 & 0xfffe) +
                    *(short *)(&tabelas_de_estados_dos_jogadores + (short)(uRamffffe00c & 0xfe)) +
                    -2);
  (*(code *)((int)*psVar1 + (int)psVar1))();
  uVar7 = rotina_0DD46();
  *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) & 0xfe;
  if ((extraout_A0[0xf] & 0x1000) == 0) {
    return uVar7;
  }
  if ((*extraout_A0 & 0xfffe) == 0) {
    return *extraout_A0 & 0xfffe;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)extraout_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar4 = extraout_A0[7] & 0xfffe;
  uVar7 = extraout_A0[7] & 0xfffe;
  if (uVar4 == extraout_A0[8]) {
    if (((extraout_A0[0xf] & 0x200) != 0) ||
       (uVar5 = extraout_A0[0xb] - 1, extraout_A0[0xb] = uVar5, uVar5 != 0)) goto LAB_00002cca;
    uVar7 = extraout_A0[0xc] - 1;
    extraout_A0[0xc] = uVar7;
    if (uVar7 == 0) goto LAB_00002ce2;
    puVar8 = *(ushort **)(extraout_A0 + 9);
    extraout_A0[0xd] = extraout_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar2 = *(int *)(&tabela_de_animacoes + (short)((extraout_A0[6] & 0xfffe) * 2));
    extraout_A0[8] = uVar4;
    puVar8 = (ushort *)((int)*(short *)(iVar2 + (short)uVar4) + iVar2 + (short)uVar4);
    *(ushort **)(extraout_A0 + 9) = puVar8;
    extraout_A0[0xc] = *puVar8;
    extraout_A0[0xd] = 2;
  }
  uVar7 = extraout_A0[0xd];
  extraout_A0[0xe] = uVar7;
  extraout_A0[0xb] = *(ushort *)((int)puVar8 + (int)(short)uVar7);
  *(undefined1 *)((int)extraout_A0 + 0x33) = *(undefined1 *)((int)puVar8 + (short)uVar7 + 6);
  *(undefined1 *)(extraout_A0 + 0x1a) = *(undefined1 *)((int)puVar8 + (short)uVar7 + 7);
  if (extraout_A0 < (ushort *)0xffffea00) {
    *(byte *)(extraout_A0 + 0x2c) = *(byte *)(extraout_A0 + 0x2c) & 0xfd;
  }
  if ((extraout_A0[0xf] & 0x8000) != 0) {
    *(int *)(extraout_A0 + 0x3c) = (int)puVar8 + (short)uVar7 + 8;
    extraout_A0[0xd] = extraout_A0[0xd] + 6;
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 0x20;
    uVar6 = *(uint *)((int)puVar8 + (short)uVar7 + 2) & 0xfffffffe;
    bVar3 = *(char *)(uVar6 + 9) + (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar6 + 7)];
    uVar7 = (ushort)bVar3 << 4;
    extraout_A0[0x42] = (ushort)bVar3 << 4;
  }
LAB_00002cca:
  if ((extraout_A0[0xb] == 1) && (extraout_A0[0xc] == 1)) {
    *(byte *)(extraout_A0 + 0xf) = *(byte *)(extraout_A0 + 0xf) | 1;
  }
  return uVar7;
}

/* 0x490DC rotina_490DC */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_490DC(void)

{
  short sVar1;
  
  sVar1 = _DAT_ffffff08 << 2;
  DAT_00ff88e2 = (&UNK_0004910d)[sVar1];
  _DAT_00ff88e4 = *(undefined2 *)(&UNK_0004910e + sVar1);
  _DAT_00ff88e6 = *(undefined2 *)(&UNK_00049110 + sVar1);
  _DAT_00ff88ea = *(undefined2 *)(&UNK_00049112 + sVar1);
  _DAT_00ff88f4 = *(undefined2 *)(&UNK_00049112 + sVar1);
  return;
}
