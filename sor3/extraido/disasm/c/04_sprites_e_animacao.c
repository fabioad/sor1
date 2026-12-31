/* Desenho dos objetos, montagem dos sprites, avanco da animacao
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/04_sprites_e_animacao.asm */

/* 0x02946 desenha_objetos */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void desenha_objetos(void)

{
  short sVar1;
  short *psVar2;
  
  if (DAT_fffff518 == '\0') {
    if (DAT_fffff505 == '\0') {
      rotina_02F8C();
      goto LAB_000029dc;
    }
    _DAT_fffff200 = 0xd00c01;
    uRamfffff204 = 0x85fb0110;
    uRamfffff208 = 0xd00002;
    uRamfffff20c = 0x85ff0130;
    _DAT_fffff606 = _DAT_fffff606 + 2;
  }
  else {
    rotina_02130();
    _DAT_fffff606 = _DAT_fffff606 + 8;
  }
  _DAT_fffff624 = _DAT_fffff66c;
  rotina_02134();
LAB_000029dc:
  sVar1 = 2;
  do {
    avanca_animacao();
    monta_sprite();
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  psVar2 = (short *)0xffffde00;
  while (*psVar2 != 0) {
    rotina_030B6();
    psVar2 = psVar2 + 1;
  }
  psVar2 = (short *)0xffffde00;
  while (*psVar2 != 0) {
    monta_sprite();
    le_caixas_do_quadro();
    rotina_030B6();
    psVar2 = psVar2 + 1;
  }
  sVar1 = 7;
  if ((DAT_fffff608 & 1) == 0) {
    do {
      rotina_02FDC();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  else {
    do {
      rotina_02FDC();
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
  }
  sVar1 = 0;
  if (_DAT_fffff606 != 0) {
    sVar1 = _DAT_fffff606 << 3;
  }
  *(undefined4 *)(sVar1 + -0xe00) = 0;
  *(undefined4 *)(sVar1 + -0xdfc) = 0;
  return;
}

/* 0x02A6A monta_sprite */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort monta_sprite(void)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  short *psVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  ushort *in_A0;
  ushort *extraout_A0;
  ushort *extraout_A0_00;
  ushort *puVar9;
  ushort *puVar10;
  
  uVar5 = *in_A0 & 0xfffe;
  if (((*in_A0 & 0xfffe) != 0) && ((in_A0[0xf] & 0x1000) != 0)) {
    uVar1 = *(uint *)(*(int *)(in_A0 + 9) + 2 + (int)(short)in_A0[0xe]);
    psVar4 = (short *)(uVar1 & 0xfffffffe);
    sVar8 = *psVar4;
    *(undefined1 *)(in_A0 + 0x19) = *(undefined1 *)(psVar4 + 1);
    psVar4 = psVar4 + 3;
    uVar5 = _DAT_fffff606 << 3;
    puVar9 = (ushort *)((short)uVar5 + -0xe00);
    sVar6 = in_A0[1] + 0x80;
    sVar7 = in_A0[3] + 0x80;
    if ((in_A0[0xf] & 0x400) != 0) {
      sVar6 = sVar6 - _DAT_fffff710;
      sVar7 = sVar7 - _DAT_fffff718;
    }
    if ((((*(byte *)((int)in_A0 + 0x5b) & 1) == 0) && ((in_A0[0xf] & 0x800) == 0)) &&
       ((0x2ff < sVar6 || ((sVar6 < -0x80 || (0x200 < sVar7)))))) {
      *in_A0 = 0;
      *(undefined1 *)((int)in_A0 + 0x6f) = 0;
      *(undefined1 *)(in_A0 + 0xf) = 0;
      *(undefined1 *)(in_A0 + 0x2c) = 0;
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      return uVar5;
    }
    uVar5 = CONCAT11((char)(uVar5 >> 8),*(byte *)((int)in_A0 + 0xf)) & 0xff01;
    if ((*(byte *)((int)in_A0 + 0xf) & 1) == ((byte)uVar1 & 1)) {
      bVar2 = *(byte *)((int)in_A0 + 0x5b);
      *(byte *)((int)in_A0 + 0x5b) = bVar2 & 0xfb;
      if ((bVar2 & 4) != 0) {
        uVar5 = rotina_02B1A();
        in_A0 = extraout_A0;
      }
      while (_DAT_fffff606 != 0x50) {
        uVar5 = sVar7 + *(char *)psVar4;
        if (((0x5f < (short)uVar5) && ((short)uVar5 < 0x171)) &&
           ((uVar3 = sVar6 + *(char *)(psVar4 + 2), 0x5f < (short)uVar3 && ((short)uVar3 < 0x1c1))))
        {
          *puVar9 = uVar5;
          *(char *)(puVar9 + 1) = (char)*psVar4;
          _DAT_fffff606 = _DAT_fffff606 + 1;
          *(undefined1 *)((int)puVar9 + 3) = DAT_fffff607;
          uVar5 = in_A0[5] + psVar4[1];
          puVar10 = puVar9 + 3;
          puVar9[2] = uVar5;
          puVar9 = puVar9 + 4;
          *puVar10 = uVar3;
        }
        psVar4 = (short *)((int)psVar4 + 5);
        sVar8 = sVar8 + -1;
        if (sVar8 == -1) {
          return uVar5;
        }
      }
    }
    else {
      bVar2 = *(byte *)((int)in_A0 + 0x5b);
      *(byte *)((int)in_A0 + 0x5b) = bVar2 & 0xfb;
      if ((bVar2 & 4) != 0) {
        uVar5 = rotina_02B90();
        in_A0 = extraout_A0_00;
      }
      while (_DAT_fffff606 != 0x50) {
        uVar5 = sVar7 + *(char *)psVar4;
        if ((((0x5f < uVar5) && (uVar5 < 0x170)) &&
            (uVar3 = sVar6 + (char)-(((char)*psVar4 * '\x02' + 8U & 0xf8) + *(char *)(psVar4 + 2)),
            0x5f < uVar3)) && (uVar3 < 0x1c0)) {
          *puVar9 = uVar5;
          *(char *)(puVar9 + 1) = (char)*psVar4;
          _DAT_fffff606 = _DAT_fffff606 + 1;
          *(undefined1 *)((int)puVar9 + 3) = DAT_fffff607;
          uVar5 = in_A0[5] + (psVar4[1] ^ 0x800U);
          puVar10 = puVar9 + 3;
          puVar9[2] = uVar5;
          puVar9 = puVar9 + 4;
          *puVar10 = uVar3;
        }
        psVar4 = (short *)((int)psVar4 + 5);
        sVar8 = sVar8 + -1;
        if (sVar8 == -1) {
          return uVar5;
        }
      }
    }
  }
  return uVar5;
}

/* 0x02B1A rotina_02B1A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_02B1A(void)

{
  short sVar1;
  short sVar2;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D5w;
  int in_A0;
  char *in_A1;
  short *unaff_A3;
  short *psVar3;
  
  do {
    if (_DAT_fffff606 == 0x50) {
      return;
    }
    sVar1 = unaff_D3w + *in_A1;
    if ((((0x5f < sVar1) && (sVar1 < 0x171)) && (sVar2 = unaff_D2w + in_A1[4], 0x5f < sVar2)) &&
       (sVar2 < 0x1c1)) {
      *unaff_A3 = sVar1;
      *(char *)(unaff_A3 + 1) = in_A1[1];
      _DAT_fffff606 = _DAT_fffff606 + 1;
      *(undefined1 *)((int)unaff_A3 + 3) = DAT_fffff607;
      psVar3 = unaff_A3 + 3;
      unaff_A3[2] = *(short *)(in_A0 + 10) + *(short *)(in_A1 + 2);
      unaff_A3 = unaff_A3 + 4;
      *psVar3 = sVar2;
    }
    in_A1 = in_A1 + 5;
    unaff_D5w = unaff_D5w + -1;
  } while (unaff_D5w != -1);
  return;
}

/* 0x02B90 rotina_02B90 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_02B90(void)

{
  ushort uVar1;
  ushort uVar2;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D5w;
  int in_A0;
  char *in_A1;
  ushort *unaff_A3;
  ushort *puVar3;
  
  do {
    if (_DAT_fffff606 == 0x50) {
      return;
    }
    uVar1 = unaff_D3w + *in_A1;
    if ((((0x5f < uVar1) && (uVar1 < 0x170)) &&
        (uVar2 = unaff_D2w + (char)-((in_A1[1] * '\x02' + 8U & 0xf8) + in_A1[4]), 0x5f < uVar2)) &&
       (uVar2 < 0x1c0)) {
      *unaff_A3 = uVar1;
      *(char *)(unaff_A3 + 1) = in_A1[1];
      _DAT_fffff606 = _DAT_fffff606 + 1;
      *(undefined1 *)((int)unaff_A3 + 3) = DAT_fffff607;
      puVar3 = unaff_A3 + 3;
      unaff_A3[2] = *(short *)(in_A0 + 10) + (*(ushort *)(in_A1 + 2) ^ 0x800);
      unaff_A3 = unaff_A3 + 4;
      *puVar3 = uVar2;
    }
    in_A1 = in_A1 + 5;
    unaff_D5w = unaff_D5w + -1;
  } while (unaff_D5w != -1);
  return;
}

/* 0x02C16 avanca_animacao */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void avanca_animacao(void)

{
  int iVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *in_A0;
  ushort *puVar5;
  
  *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) & 0xfe;
  if (((in_A0[0xf] & 0x1000) == 0) || ((*in_A0 & 0xfffe) == 0)) {
    return;
  }
  *(short *)(_DAT_fffff624 + -0x2200) = (short)in_A0;
  _DAT_fffff624 = _DAT_fffff624 + 2;
  uVar2 = in_A0[7] & 0xfffe;
  if (uVar2 == in_A0[8]) {
    if (((in_A0[0xf] & 0x200) != 0) || (uVar3 = in_A0[0xb] - 1, in_A0[0xb] = uVar3, uVar3 != 0))
    goto LAB_00002cca;
    uVar3 = in_A0[0xc] - 1;
    in_A0[0xc] = uVar3;
    if (uVar3 == 0) goto LAB_00002ce2;
    puVar5 = *(ushort **)(in_A0 + 9);
    in_A0[0xd] = in_A0[0xd] + 8;
  }
  else {
LAB_00002ce2:
    iVar1 = *(int *)(&tabela_de_animacoes + (short)((in_A0[6] & 0xfffe) * 2));
    in_A0[8] = uVar2;
    puVar5 = (ushort *)((int)*(short *)(iVar1 + (short)uVar2) + iVar1 + (short)uVar2);
    *(ushort **)(in_A0 + 9) = puVar5;
    in_A0[0xc] = *puVar5;
    in_A0[0xd] = 2;
  }
  uVar2 = in_A0[0xd];
  in_A0[0xe] = uVar2;
  in_A0[0xb] = *(ushort *)((int)puVar5 + (int)(short)uVar2);
  *(undefined1 *)((int)in_A0 + 0x33) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 6);
  *(undefined1 *)(in_A0 + 0x1a) = *(undefined1 *)((int)puVar5 + (short)uVar2 + 7);
  if (in_A0 < (ushort *)0xffffea00) {
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) & 0xfd;
  }
  if ((in_A0[0xf] & 0x8000) != 0) {
    *(int *)(in_A0 + 0x3c) = (int)puVar5 + (short)uVar2 + 8;
    in_A0[0xd] = in_A0[0xd] + 6;
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 0x20;
    uVar4 = *(uint *)((int)puVar5 + (short)uVar2 + 2) & 0xfffffffe;
    in_A0[0x42] = (ushort)(byte)(*(char *)(uVar4 + 9) +
                                (&UNK_00002d0c)[(short)(ushort)*(byte *)(uVar4 + 7)]) << 4;
  }
LAB_00002cca:
  if ((in_A0[0xb] == 1) && (in_A0[0xc] == 1)) {
    *(byte *)(in_A0 + 0xf) = *(byte *)(in_A0 + 0xf) | 1;
  }
  return;
}
