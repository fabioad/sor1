/* SEGA, montagem da fase, laco do jogo, proxima cena, battle, fila de sons
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/05_sega_jogo_proxima_cena.asm */

/* 0x031C0 rotina_031C0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short rotina_031C0(void)

{
  int iVar1;
  
  _DAT_fffff602 = _DAT_fffff602 + 1;
  if ((_DAT_fffff602 & 3) == 0) {
    _DAT_fffff600 = _DAT_fffff600 + -2;
  }
  DAT_fffff500 = 1;
  iVar1 = (int)_DAT_fffff600;
  uRamfffffa04 = *(undefined4 *)(&UNK_0023a3b0 + iVar1);
  uRamfffffa08 = *(undefined4 *)(&UNK_0023a3b4 + iVar1);
  uRamfffffa0c = *(undefined4 *)(&UNK_0023a3b8 + iVar1);
  uRamfffffa10 = *(undefined4 *)(&UNK_0023a3bc + iVar1);
  uRamfffffa14 = *(undefined4 *)(&UNK_0023a3c0 + iVar1);
  uRamfffffa18 = *(undefined2 *)(&UNK_0023a3c4 + iVar1);
  return _DAT_fffff600;
}

/* 0x032CE rotina_032CE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_032CE(void)

{
  DAT_00ff88e0 = 0;
  DAT_00ff88e1 = 0;
  DAT_00ff88e3 = 0;
  _DAT_00ff88e8 = 2;
  _DAT_00ff88ec = 0;
  DAT_00ff88ee = 0;
  DAT_00ff88f1 = 0;
  DAT_00ff88f2 = 0;
  DAT_fffffb08 = 0;
  _DAT_fffffb02 = 0;
  _DAT_fffffb04 = 0;
  DAT_fffffb09 = 0;
  DAT_fffffb10 = 0;
  DAT_fffffb11 = 0;
  DAT_ffffff1c = 0;
  _DAT_ffffff2c = 0;
  DAT_ffffff1d = 0;
  DAT_ffffff1e = 0;
  DAT_ffffff1f = 0;
  DAT_ffffff20 = 0;
  DAT_ffffff21 = 0;
  DAT_fffffb0c = 0;
  DAT_fffffb0d = 0;
  return;
}

/* 0x03482 toca_musica_da_cena */
/* WARNING: Removing unreachable block (ram,0x001a828a) */
/* WARNING: Removing unreachable block (ram,0x001a8312) */
/* WARNING: Removing unreachable block (ram,0x001a8290) */
/* WARNING: Removing unreachable block (ram,0x001a8336) */
/* WARNING: Removing unreachable block (ram,0x001a8298) */
/* WARNING: Removing unreachable block (ram,0x001a8466) */
/* WARNING: Removing unreachable block (ram,0x001a82a0) */
/* WARNING: Removing unreachable block (ram,0x001a8364) */
/* WARNING: Removing unreachable block (ram,0x001a82a8) */
/* WARNING: Removing unreachable block (ram,0x001a8386) */
/* WARNING: Removing unreachable block (ram,0x001a82b0) */
/* WARNING: Removing unreachable block (ram,0x001a82b8) */
/* WARNING: Removing unreachable block (ram,0x001a82c0) */
/* WARNING: Removing unreachable block (ram,0x001a83aa) */
/* WARNING: Removing unreachable block (ram,0x001a83b8) */
/* WARNING: Removing unreachable block (ram,0x001a83bc) */
/* WARNING: Removing unreachable block (ram,0x001a83c8) */
/* WARNING: Removing unreachable block (ram,0x001a83cc) */
/* WARNING: Removing unreachable block (ram,0x001a83d8) */
/* WARNING: Removing unreachable block (ram,0x001a83dc) */
/* WARNING: Removing unreachable block (ram,0x001a83e8) */
/* WARNING: Removing unreachable block (ram,0x001a83ec) */
/* WARNING: Removing unreachable block (ram,0x001a83f8) */
/* WARNING: Removing unreachable block (ram,0x001a83fc) */
/* WARNING: Removing unreachable block (ram,0x001a8408) */
/* WARNING: Removing unreachable block (ram,0x001a840c) */
/* WARNING: Removing unreachable block (ram,0x001a8418) */
/* WARNING: Removing unreachable block (ram,0x001a841c) */
/* WARNING: Removing unreachable block (ram,0x001a8428) */
/* WARNING: Removing unreachable block (ram,0x001a842c) */
/* WARNING: Removing unreachable block (ram,0x001a8438) */
/* WARNING: Removing unreachable block (ram,0x001a843e) */
/* WARNING: Removing unreachable block (ram,0x001a844a) */
/* WARNING: Removing unreachable block (ram,0x001a8450) */
/* WARNING: Removing unreachable block (ram,0x001a845c) */
/* WARNING: Removing unreachable block (ram,0x001a8462) */
/* WARNING: Removing unreachable block (ram,0x001a83a0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong toca_musica_da_cena(void)

{
  int iVar1;
  char cVar2;
  short sVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 in_D0;
  undefined4 uVar6;
  ushort uVar8;
  uint uVar7;
  byte bVar9;
  undefined4 in_D1;
  uint uVar10;
  
  uVar5 = (undefined2)((uint)in_D1 >> 0x10);
  sVar3 = _DAT_fffffb02 +
          (short)CONCAT31((int3)(CONCAT22(uVar5,_DAT_fffffb04) >> 8),
                          (&tabela_musica_inicio_da_fase)[_DAT_fffffb04]);
  uVar10 = CONCAT22(uVar5,sVar3);
  uVar5 = (undefined2)((uint)in_D0 >> 0x10);
  cVar2 = (&tabela_musica_da_cena)[sVar3];
  uVar6 = CONCAT31((int3)(CONCAT22(uVar5,0x100) >> 8),cVar2);
  if (cVar2 < '\0') {
    return CONCAT44(uVar6,uVar10);
  }
  DAT_fffff52b = cVar2;
  uVar8 = (ushort)uVar6;
  uVar4 = uVar8 & 0xff00;
  if (uVar4 == 0x100) {
    if (*(int *)(&UNK_001aa6e4 + (short)((uVar8 & 0xff) << 2)) == 0) goto LAB_001a88ec;
    Ram00a11100 = 0x100;
    do {
      bVar9 = DAT_00a11100;
    } while ((bVar9 & 1) != 0);
    DAT_00a00003 = 0x83;
    Ram00a11100 = 0;
    rotina_1A8926(&UNK_001aa6e4 + *(int *)(&UNK_001aa6e4 + (short)((uVar8 & 0xff) << 2)));
    rotina_1A82E8();
    DAT_00ff9f06 = '\0';
    bRam00ff9f18 = 0;
    DAT_00ff9f07 = '\0';
    DAT_00ff9f08 = 0;
    fm_abre_canal();
    fm_abre_canal();
    fm_abre_canal();
    psg_abre_canal();
    psg_abre_canal();
    psg_abre_canal();
    fm_abre_canal();
    fm_abre_canal();
    dac_abre_canal();
  }
  else {
    if (uVar4 != 0x200) {
      if (uVar4 == 0x300) {
        uVar7 = CONCAT22(uVar5,uVar8) & 0xffff00ff;
        iVar1 = *(int *)(&UNK_001aa6e4 + (short)((short)uVar7 << 2));
        if ((iVar1 != 0) && (bVar9 = (byte)(uVar7 >> 0x10), bRam00ff9f1a <= bVar9)) {
          bRam00ff9f18 = bRam00ff9f18 & 0xdf;
          bRam00ffa067 = bRam00ffa067 | 0x40;
          uRam00ffa530 = (undefined1)(uVar7 >> 0x18);
          puRam00ffa4ba = &UNK_001aa6e6 + iVar1;
          puRam00ffa4c4 =
               &UNK_001aa6e4 + iVar1 + CONCAT11((&UNK_001aa6e5)[iVar1],(&UNK_001aa6e4)[iVar1]);
          uRam00ffa4da = 0;
          bRam00ff9f1a = bVar9;
          rotina_1A870E();
          goto LAB_001a88e2;
        }
      }
      else if (uVar4 == 0x400) {
        uVar7 = CONCAT22(uVar5,uVar8) & 0xffff00ff;
        if ((*(int *)(&UNK_001aa6e4 + (short)((short)uVar7 << 2)) != 0) &&
           (bVar9 = (byte)(uVar7 >> 0x10), bRam00ff9f1b <= bVar9)) {
          bRam00ff9f18 = bRam00ff9f18 & 0xbf;
          bRam00ffa253 = bRam00ffa253 | 0x40;
          puRam00ffa55e = &UNK_001aa6e4 + *(int *)(&UNK_001aa6e4 + (short)((short)uVar7 << 2));
          uRam00ffa5d4 = (undefined1)(uVar7 >> 0x18);
          uRam00ffa57e = 0;
          bRam00ff9f1b = bVar9;
          rotina_1A87A8();
          goto LAB_001a88e2;
        }
      }
LAB_001a88ec:
      return CONCAT44(0xffffffff,uVar10);
    }
    bVar9 = (byte)((uint)in_D0 >> 0x10);
    if (DAT_00ff9f06 == '\0') {
      if ((cRam00ffa457 == '\0') && (DAT_00ff9f07 == '\0')) {
        DAT_00ff9f07 = -1;
        bRam00ff9f1c = bVar9;
        cRam00ffa4b7 = cVar2;
      }
      else if (bRam00ff9f1c <= bVar9) {
        DAT_00ff9f07 = -1;
        bRam00ff9f1c = bVar9;
        cRam00ffa4b7 = cVar2;
      }
    }
    else if (DAT_00ff9f0a <= bVar9) {
      DAT_00ff9f08 = 0xff;
      DAT_00ff9f09 = cVar2;
      DAT_00ff9f0a = bVar9;
    }
  }
LAB_001a88e2:
  return (ulonglong)uVar10;
}

/* 0x034EA rotina_034EA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_034EA(void)

{
  rotina_0368C();
  rotina_0361E();
  uRamffffdfb0 = _DAT_fffff704;
  laco_do_jogador();
  uRamffffe0b0 = _DAT_fffff708;
  laco_do_jogador();
  rotina_03E3A();
  rotina_0DB46();
  laco_da_cena();
  rotina_04A4C();
  laco_dos_inimigos();
  laco_dos_objetos();
  atualiza_animacoes();
  desenha_objetos();
  rotina_22268();
  confere_fim_da_cena();
  fila_nemesis_quadro();
  fade_da_fase_passo();
  rotina_33EE4();
  return;
}

/* 0x03556 rotina_03556 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03556(void)

{
  short sVar1;
  
  if ((_DAT_ffffdfa0 < 0) && ((_DAT_ffffe000 == 0x5c || (_DAT_ffffe0a0 < 0)))) {
    _DAT_ffffe000 = 0x60;
    DAT_fffff505 = 0;
    DAT_fffff518 = 1;
    _DAT_fffff668 = 300;
    DAT_fffff52b = 0x16;
    som_toca();
    do {
      rotina_034EA();
      espera_vblank();
      _DAT_fffff668 = _DAT_fffff668 + -1;
    } while (_DAT_fffff668 != 0);
    fade_sai();
    do {
      sVar1 = espera_vblank();
    } while (sVar1 != 0);
    _DAT_fffffb00 = 0x34;
  }
  return;
}

/* 0x035BE rotina_035BE */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_035BE(void)

{
  byte bVar1;
  undefined4 in_D0;
  
  if ((_DAT_00ff886a == -2) || (_DAT_00ff886a == 0x40)) {
    rotina_0360C();
    in_D0 = rotina_0360C();
    if ((char)in_D0 != '\0') {
      bVar1 = DAT_fffff505 & 1;
      DAT_fffff505 = DAT_fffff505 ^ 1;
      if (bVar1 != 0) {
        som_toca();
        return in_D0;
      }
      in_D0 = som_toca();
    }
  }
  return in_D0;
}

/* 0x0360C rotina_0360C */
void rotina_0360C(void)

{
  return;
}

/* 0x0361E rotina_0361E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0361E(void)

{
  int iVar1;
  short sVar2;
  short *psVar3;
  
  if ((_DAT_fffffb02 == 2) && (DAT_00ff8815 != 0)) {
    iVar1 = *(int *)((short)((ushort)DAT_00ff8815 << 2) + 0x367c);
    if (DAT_00ff8814 == '\0') {
      iVar1 = -iVar1;
    }
    psVar3 = (short *)&DAT_ffffdf00;
    sVar2 = 7;
    do {
      if ((((*psVar3 != 0) && (psVar3[0x1e] < 0)) && (psVar3[6] != 0x16)) &&
         (((*(byte *)((int)psVar3 + 0x5b) & 0x20) == 0 && ((*(byte *)(psVar3 + 0x2c) & 0x30) == 0)))
         ) {
        *(int *)(psVar3 + 0x20) = iVar1 + *(int *)(psVar3 + 0x20);
      }
      psVar3 = psVar3 + 0x80;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x0368C rotina_0368C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0368C(void)

{
  short sVar1;
  
  if (_DAT_fffffb04 != 6) {
    return;
  }
  if (_DAT_fffffb02 != 2) {
    if (_DAT_fffffb02 != 3) {
      return;
    }
    if (_DAT_fffff678 != 0) {
      _DAT_fffff678 = _DAT_fffff678 + -1;
      return;
    }
  }
  rotina_036D8();
  rotina_036D8();
  sVar1 = 5;
  do {
    rotina_036D8();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x036D8 rotina_036D8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_036D8(void)

{
  short sVar1;
  undefined *puVar2;
  undefined4 uVar3;
  short sVar4;
  int in_A0;
  short *psVar5;
  
  if ((((*(byte *)(in_A0 + 0x58) & 0x10) == 0) && ((*(byte *)(in_A0 + 0x58) & 0x20) == 0)) &&
     (*(short *)(in_A0 + 0x3c) == 0)) {
    if (_DAT_fffffb02 == 3) {
      if (_DAT_00ff8850 != 0) {
        if (*(ushort *)(in_A0 + 0x40) < 0x80) {
          if (*(ushort *)(in_A0 + 0x40) <= (ushort)(0x118U - *(short *)(in_A0 + 0x44))) {
            return;
          }
          uVar3 = 0xffffa500;
          puVar2 = &UNK_00005b00;
        }
        else if (*(ushort *)(in_A0 + 0x40) < 0x180) {
          if (*(ushort *)(in_A0 + 0x40) < 0x100) {
            puVar2 = (undefined *)
                     (0x5b00 >> ((ushort)(*(short *)(in_A0 + 0x40) - 0x80U) >> 4 & 0x3f));
          }
          else {
            puVar2 = (undefined *)
                     -(0x5b00 >> ((ushort)-(*(short *)(in_A0 + 0x40) + -0x180) >> 4 & 0x3f));
          }
          uVar3 = 0xffff8000;
        }
        else {
          if ((ushort)-(-0xe8 - *(short *)(in_A0 + 0x44)) < *(ushort *)(in_A0 + 0x40)) {
            return;
          }
          uVar3 = 0xffffa500;
          puVar2 = (undefined *)0xffffa500;
        }
        *(undefined4 *)(in_A0 + 0x54) = uVar3;
        *(undefined **)(in_A0 + 0x50) = puVar2;
        if (((*(ushort *)(in_A0 + 0x44) < 0xa6) && (*(short *)(in_A0 + 0x5c) == 0)) &&
           ((*(byte *)(in_A0 + 0x58) & 0x80) != 0)) {
          *(undefined1 *)(in_A0 + 0xcb) = 1;
          *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 4;
          *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 0x40;
          *(undefined2 *)(in_A0 + 0x36) = 10;
          *(short *)(in_A0 + 0x60) = (short)in_A0;
          *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) & 0xfe;
          if ((*(byte *)(in_A0 + 0xf) & 1) != 0) {
            *(byte *)(in_A0 + 0x58) = *(byte *)(in_A0 + 0x58) | 1;
          }
        }
        return;
      }
    }
    else {
      psVar5 = (short *)0x3736;
      sVar4 = 1;
      sVar1 = (*(short *)(in_A0 + 0x44) + -0xa0) * 2;
      do {
        if ((short)(psVar5[-1] + sVar1) <= *(short *)(in_A0 + 0x40)) {
          return;
        }
        psVar5 = psVar5 + -2;
        if ((short)(*psVar5 + sVar1) <= *(short *)(in_A0 + 0x40)) {
          *(int *)(in_A0 + 0x50) = -_DAT_00ff88a8;
          return;
        }
        sVar4 = sVar4 + -1;
      } while (sVar4 != -1);
    }
  }
  return;
}

/* 0x0392E confere_fim_da_cena */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void confere_fim_da_cena(void)

{
  short sVar1;
  byte bVar2;
  
  if ((DAT_fffff505 & 1) != 0) {
    return;
  }
  sVar1 = *(short *)(&saidas_da_cena +
                    (int)(short)(_DAT_fffffb02 * 2) +
                    (int)*(short *)(&saidas_da_cena + (short)(_DAT_fffffb04 * 2)));
  if (sVar1 != 0) {
    bVar2 = _DAT_ffffdf00 < 0x5a;
    if (_DAT_ffffe000 < 0x5a) {
      bVar2 = bVar2 | 2;
    }
    if (bVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x00003970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&saidas_da_cena +
                (int)sVar1 + (int)*(short *)(&saidas_da_cena + (short)(_DAT_fffffb04 * 2))))();
      return;
    }
  }
  return;
}

/* 0x039E2 rotina_039E2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_039E2(void)

{
  uint unaff_D6;
  short sVar1;
  ushort *in_A0;
  undefined4 *puVar2;
  short *in_A1;
  undefined4 *puVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)(in_A1 + 1);
  sVar1 = *in_A1;
  if (((-1 < sVar1) && (*in_A0 < 0x58)) && (in_A0[0x22] < 0xa8)) {
    do {
      if ((((ushort)(in_A0[0x20] - 0x10) < *puVar4) && (*puVar4 <= (ushort)(in_A0[0x20] + 0x10))) &&
         ((unaff_D6 & 1) != 0)) {
        som_toca();
        DAT_fffff508 = 1;
        DAT_fffff512 = 0xff;
        DAT_00ff88e3 = *(undefined1 *)((int)puVar4 + 3);
        DAT_fffff50f = 1;
        _DAT_00ff886a = 0xffc0;
        _DAT_00ff88cc = 0;
        _DAT_00ff88d0 = 0;
        sVar1 = 0x1f;
        puVar2 = (undefined4 *)&DAT_fffffa00;
        puVar3 = (undefined4 *)0xfffffa80;
        do {
          *puVar3 = *puVar2;
          *puVar2 = 0;
          sVar1 = sVar1 + -1;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        } while (sVar1 != -1);
        return;
      }
      puVar4 = puVar4 + 2;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x03D14 rotina_03D14 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03D14(void)

{
  uint unaff_D7;
  undefined *puVar1;
  undefined *puVar2;
  
  DAT_ffffdf58 = 0;
  DAT_ffffe058 = 0;
  puVar1 = &DAT_ffffdf00;
  puVar2 = (undefined *)0xffffe000;
  if ((unaff_D7 & 1) == 0) {
    puVar1 = (undefined *)0xffffe000;
    puVar2 = &DAT_ffffdf00;
  }
  else if (_DAT_ffffe000 < 0x5a) {
    DAT_ffffe0fc = DAT_ffffe0fc | 1;
  }
  *(undefined2 *)(puVar1 + 0x5c) = 2;
  *(undefined2 *)(puVar2 + 0x5c) = 2;
  return;
}

/* 0x03E3A rotina_03E3A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03E3A(void)

{
  byte bVar1;
  bool bVar2;
  
  if (((DAT_fffff511 & 1) != 0) && (_DAT_00ff886a == 0x40)) {
    bVar1 = DAT_fffff511 & 2;
    DAT_fffff511 = DAT_fffff511 | 2;
    if (bVar1 == 0) {
      rotina_021C4();
      rotina_020BC();
      DAT_fffff50b = 0;
      DAT_fffff50c = 0;
    }
    bVar2 = false;
    rotina_2209C();
    if (bVar2) {
      DAT_fffff511 = 0;
    }
  }
  return;
}

/* 0x03E86 rotina_03E86 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 rotina_03E86(void)

{
  undefined4 in_D0;
  short in_D1w;
  short *in_A0;
  
  if (((_DAT_fffffb02 != 5) || (DAT_00ff88e0 != '\0')) || (DAT_00ff8894 != '\x01')) {
    return in_D0;
  }
  if ((*in_A0 == 0) || ((ushort)in_D0 <= (ushort)(in_D1w + 0x420U))) {
    return in_D0;
  }
  if ((((ushort)in_D0 <= (ushort)(in_D1w + 0x450U)) && (in_A0[0x2e] == 0)) &&
     ((*(byte *)(in_A0 + 0x2c) & 0x80) != 0)) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 4;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 0x40;
    in_A0[0x1b] = 4;
    in_A0[0x30] = (short)in_A0;
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 1;
    if (in_A0 < (short *)0xffffe700) {
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x14;
      if (0xd < (ushort)in_A0[6]) {
        return 0;
      }
      in_A0[7] = in_A0[7] & 1;
      in_A0[7] = in_A0[7] | 0x1a;
    }
    *(undefined1 *)((int)in_A0 + 0xcb) = 1;
    return 0;
  }
  return 1;
}

/* 0x040E6 battle_confere_fim */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void battle_confere_fim(void)

{
  short *psVar1;
  short *extraout_A0;
  short *psVar2;
  short *extraout_A1;
  bool bVar3;
  
  psVar1 = (short *)&DAT_ffffdf00;
  psVar2 = (short *)&DAT_ffffe000;
  bVar3 = false;
  if (_DAT_fffff664 == 0) {
    if (cRamffffe06c <= cRamffffdf6c) {
      if (cRamffffe06c == cRamffffdf6c) goto LAB_00004124;
      psVar1 = (short *)&DAT_ffffe000;
      psVar2 = (short *)&DAT_ffffdf00;
    }
  }
  else {
    rotina_0410E();
    if ((bVar3) || (*extraout_A1 != 8)) {
      return;
    }
    psVar1 = extraout_A1;
    psVar2 = extraout_A0;
    if (*extraout_A0 == 8) goto LAB_00004124;
  }
  *(char *)((int)psVar2 + 0xe7) = *(char *)((int)psVar2 + 0xe7) + '\x01';
LAB_00004124:
  rotina_069C4();
  _DAT_fffff704 = 0;
  _DAT_fffff708 = 0;
  if ((*(byte *)((int)psVar2 + 0xe7) < 2) &&
     ((byte)(*(char *)((int)psVar1 + 0xe7) + *(char *)((int)psVar2 + 0xe7)) < 3)) {
    _DAT_fffffb0a = _DAT_fffffb0a + 1;
    _DAT_fffffb00 = 0x30;
  }
  else {
    _DAT_fffffb00 = 0x40;
    _DAT_fffffb02 = 0;
  }
  _DAT_00ff88cc = 0;
  _DAT_00ff88d0 = 0;
  fade_sai();
  return;
}

/* 0x0410E rotina_0410E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0410E(void)

{
  short *in_A0;
  short *in_A1;
  
  if (*in_A0 != 8) {
    return;
  }
  if (*in_A1 != 8) {
    *(char *)((int)in_A1 + 0xe7) = *(char *)((int)in_A1 + 0xe7) + '\x01';
  }
  rotina_069C4();
  _DAT_fffff704 = 0;
  _DAT_fffff708 = 0;
  if ((*(byte *)((int)in_A1 + 0xe7) < 2) &&
     ((byte)(*(char *)((int)in_A0 + 0xe7) + *(char *)((int)in_A1 + 0xe7)) < 3)) {
    _DAT_fffffb0a = _DAT_fffffb0a + 1;
    _DAT_fffffb00 = 0x30;
  }
  else {
    _DAT_fffffb00 = 0x40;
    _DAT_fffffb02 = 0;
  }
  _DAT_00ff88cc = 0;
  _DAT_00ff88d0 = 0;
  fade_sai();
  return;
}

/* 0x04184 som_poe_na_fila */
void som_poe_na_fila(void)

{
  int in_D0;
  short sVar1;
  int *piVar2;
  int *piVar3;
  
  sVar1 = 7;
  piVar2 = (int *)&DAT_fffff790;
  do {
    piVar3 = piVar2 + 1;
    if (*piVar2 == 0) goto LAB_000041be;
    if (0x3ff < (ushort)in_D0) {
      return;
    }
    sVar1 = sVar1 + -1;
    piVar2 = piVar3;
  } while (sVar1 != -1);
  if ((ushort)in_D0 < 0x300) {
    sVar1 = 7;
    piVar2 = (int *)&DAT_fffff790;
    do {
      piVar3 = piVar2 + 1;
      if (((ushort)*piVar2 & 0xff00) == 0x300) {
LAB_000041be:
        piVar3[-1] = in_D0;
        return;
      }
      sVar1 = sVar1 + -1;
      piVar2 = piVar3;
    } while (sVar1 != -1);
  }
  return;
}

/* 0x041C8 som_tira_da_fila */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int som_tira_da_fila(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = _DAT_fffff790;
  iVar2 = 0;
  if (_DAT_fffff790 != 0) {
    if ((DAT_fffff505 & 1) != 0) {
      _DAT_fffff790 = 0;
      uRamfffff794 = 0;
      uRamfffff798 = 0;
      uRamfffff79c = 0;
      uRamfffff7a0 = 0;
      uRamfffff7a4 = 0;
      uRamfffff7a8 = 0;
      uRamfffff7ac = 0;
      return iVar1;
    }
    iVar2 = som_toca();
    if ((iVar2 != 0) && (DAT_fffff52a = DAT_fffff52a + -1, DAT_fffff52a != '\0')) {
      return iVar2;
    }
    iVar2 = copia_32_bytes();
    uRamfffff78c = 0;
  }
  DAT_fffff52a = 4;
  return iVar2;
}
