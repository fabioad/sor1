/* Queda, arremesso e morte dos chefes 55 a 58
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x16294  */
/* WARNING: Removing unreachable block (ram,0x0001637e) */

void sub_16294(void)

{
  ushort extraout_D1w;
  ushort extraout_D1w_00;
  ushort unaff_D3w;
  char unaff_D5b;
  undefined2 unaff_D7w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int iVar1;
  undefined2 uVar2;
  
  *(undefined1 *)(in_A0 + 0x79) = 0;
  if (*(char *)(in_A0 + 0x66) != '\0') {
    return;
  }
  if (jogadores_ativos < 3) {
    if (jogadores_ativos == 2) {
      sub_162a4();
      iVar1 = extraout_A0_00;
      goto sub_16394;
    }
    sub_162a4();
    iVar1 = extraout_A0;
  }
  else {
    sub_162a4();
    iVar1 = extraout_A0_01;
    if (*(char *)(extraout_A0_01 + 0x79) == '\0') {
      sub_162a4();
      iVar1 = extraout_A0_02;
      if (*(char *)(extraout_A0_02 + 0x79) == '\0') {
        sub_162c4();
        sub_162c4();
        iVar1 = extraout_A0_03;
        if (extraout_D1w_00 < 0x68) {
          if ((0x77 < extraout_D1w) && (unaff_D3w < 0x12)) {
            *(undefined1 *)(extraout_A0_03 + 0x7b) = 0x78;
            goto sub_1639a;
          }
        }
        else if ((extraout_D1w < 0x78) &&
                (CONCAT11((char)((ushort)unaff_D7w >> 8),(char)unaff_D3w) < 0x12)) {
          *(undefined1 *)(extraout_A0_03 + 0x7b) = 0x78;
          goto sub_16394;
        }
        if (*(char *)(extraout_A0_03 + 0x5d) == '\x01') goto sub_1639a;
        if (*(char *)(extraout_A0_03 + 0x5d) == '\0') {
          if (unaff_D5b == '\0') {
            if (*(char *)(extraout_A0_03 + 0x78) != '\0') {
              return;
            }
            if (extraout_D1w_00 <= extraout_D1w) goto sub_1639a;
          }
          else if (unaff_D5b != '\0') {
            if (*(char *)(extraout_A0_03 + 0x78) != '\0') {
              return;
            }
            if (extraout_D1w < extraout_D1w_00) goto sub_1639a;
          }
        }
      }
sub_16394:
      uVar2 = 0xb880;
      goto sub_1639e;
    }
  }
sub_1639a:
  uVar2 = 0xb800;
sub_1639e:
  *(undefined2 *)(iVar1 + 0x72) = uVar2;
  return;
}

/* 0x162A4  */
void sub_162a4(void)

{
  char in_D0b;
  int in_A0;
  
  if ((((in_D0b == '\x16') || (in_D0b == '\x17')) || (in_D0b == 'B')) || (in_D0b == 'C')) {
    *(undefined1 *)(in_A0 + 0x79) = 1;
  }
  return;
}

/* 0x162C4  */
void sub_162c4(void)

{
  return;
}

/* 0x16394  */
void sub_16394(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb880;
  return;
}

/* 0x1639A  */
void sub_1639a(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x72) = 0xb800;
  return;
}

/* 0x1639E  */
void sub_1639e(void)

{
  int in_A0;
  undefined2 in_A1w;
  
  *(undefined2 *)(in_A0 + 0x72) = in_A1w;
  return;
}

/* 0x163B0  */
void sub_163b0(void)

{
  int in_A0;
  
  if (2 < *(byte *)(in_A0 + 0x30)) {
    if (*(char *)(in_A0 + 0x30) != '\t') {
      *(undefined1 *)(in_A0 + 0x67) = 0;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    }
    *(undefined1 *)(in_A0 + 0x6d) = 0;
  }
  return;
}

/* 0x163D0 ia55_derrubado */
uint ia55_derrubado(void)

{
  byte bVar1;
  ushort uVar3;
  uint uVar2;
  char extraout_D1b;
  short sVar4;
  byte *extraout_A0;
  byte *extraout_A0_00;
  byte *pbVar5;
  byte *extraout_A1;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  uVar2 = sub_17a94();
  pbVar5 = extraout_A0;
  if (extraout_A0[99] == 0) {
    if (*(ushort *)(extraout_A0 + 8) < 0xb) {
      if ((extraout_A0[0x62] & 1) == 0) {
        *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 2;
      }
      else {
        *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + -2;
      }
    }
  }
  else if (*(int *)(extraout_A0 + 0x4c) == *(int *)(extraout_A0 + 0x18)) {
    bVar1 = extraout_A0[99] - 1;
    extraout_A0[99] = bVar1;
    if (bVar1 == 0) {
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x24] = 0;
      extraout_A0[0x25] = 0;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
    }
    else {
      extraout_A0[0x24] = 0xff;
      extraout_A0[0x25] = 0xfd;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      *(short *)(extraout_A0 + 8) = *(short *)(extraout_A0 + 8) + 4;
    }
    uVar2 = som_toca();
    pbVar5 = extraout_A0_00;
  }
  else {
    iVar6 = *(int *)(extraout_A0 + 0x24) + 0x10000;
    *(int *)(extraout_A0 + 0x24) = iVar6;
    if ((iVar6 == 0) && (extraout_A0[99] == 2)) {
      *(short *)(extraout_A0 + 8) = *(short *)(extraout_A0 + 8) + 0xc;
    }
  }
  bVar1 = pbVar5[0x62] - 1;
  pbVar5[0x62] = bVar1;
  if (bVar1 != 0) {
    *(int *)(pbVar5 + 0x10) = *(int *)(pbVar5 + 0x1c) + *(int *)(pbVar5 + 0x10);
    uVar2 = *(int *)(pbVar5 + 0x14) + *(int *)(pbVar5 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(pbVar5 + 0x14) = uVar2;
    uVar2 = *(int *)(pbVar5 + 0x18) + *(int *)(pbVar5 + 0x24);
    if (*(uint *)(pbVar5 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(pbVar5 + 0x4c);
    }
    *(uint *)(pbVar5 + 0x18) = uVar2;
    return uVar2;
  }
  if (pbVar5[0x66] == 0) {
    if (*(ushort *)(pbVar5 + 8) < 0xb) {
      pbVar5[0x30] = 1;
      uVar3 = 0;
    }
    else {
      pbVar5[0x66] = 0;
      pbVar5[0x30] = 5;
      if (*(short *)(pbVar5 + 0x32) < 1) {
        pbVar5[0x62] = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return uVar2;
        }
        if (pbVar5[0x5d] != 0) {
          if (0 < *(short *)(*(short *)(pbVar5 + 0x5e) + 0x32)) {
            return uVar2;
          }
          if (pbVar5[0x58] != 0) {
            return uVar2;
          }
          *(undefined1 *)(*(short *)(pbVar5 + 0x5e) + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar5 = &objetos;
        sVar4 = 0x1f;
        do {
          uVar2 = (uint)*pbVar5;
          if (((((*pbVar5 != 0) && ((pbVar5[1] & 1) == 0)) &&
               (bVar8 = *(short *)(pbVar5 + 0xe) == 0, !bVar8)) &&
              ((uVar2 = sub_09350(), pbVar5 = extraout_A1, bVar8 &&
               ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
            if (extraout_D1b == '\0') {
              extraout_A1[0x37] = extraout_A1[0x37] | 2;
              extraout_A1[0x32] = 0xff;
              extraout_A1[0x33] = 0xff;
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
            }
            else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                    ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
              extraout_A1[0x31] = extraout_A1[0x31] | 1;
              extraout_A1[0x4a] = 0;
              extraout_A1[0x1c] = 0;
              extraout_A1[0x1d] = 4;
              extraout_A1[0x24] = 0xff;
              extraout_A1[0x25] = 0xf9;
              extraout_A1[1] = extraout_A1[1] | 4;
              extraout_A1[10] = 0;
              extraout_A1[8] = 0;
              extraout_A1[9] = 6;
              if (5 < _fase) {
                extraout_A1[8] = 0;
                extraout_A1[9] = 4;
                *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
              }
            }
          }
          pbVar5 = pbVar5 + 0x80;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        return uVar2;
      }
      pbVar5[0x62] = 8;
      uVar3 = 0x1c;
    }
    if (pbVar5[0x60] != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  else {
    pbVar5[0x30] = 4;
    if ((pbVar5[0x66] & 2) == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0xc;
    }
    if ((pbVar5[9] & 2) != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  iVar6 = *(int *)((short)((*pbVar5 - 0x55) * 4) + 0x158b4);
  *(ushort *)(pbVar5 + 8) = uVar3;
  pbVar5[10] = 0;
  iVar6 = *(short *)(iVar6 + (short)uVar3) + iVar6;
  pbVar7 = (byte *)(iVar6 + 1);
  pbVar5[0xc] = *pbVar7;
  pbVar5[0xd] = *pbVar7;
  uVar3 = *(ushort *)(iVar6 + 2);
  uVar2 = uVar3 & 0xffff7fff;
  pbVar7 = pbVar7 + (short)uVar2;
  if ((uVar3 & 0x8000) != 0) {
    pbVar7 = pbVar7 + 2;
  }
  pbVar5[2] = *pbVar7;
  pbVar5[3] = pbVar7[1];
  return uVar2;
}

/* 0x16412  */
uint sub_16412(void)

{
  byte bVar1;
  ushort uVar3;
  uint uVar2;
  char extraout_D1b;
  short sVar4;
  byte *extraout_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  uVar2 = som_toca();
  bVar1 = extraout_A0[0x62] - 1;
  extraout_A0[0x62] = bVar1;
  if (bVar1 != 0) {
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    uVar2 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(extraout_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
    if (*(uint *)(extraout_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(extraout_A0 + 0x4c);
    }
    *(uint *)(extraout_A0 + 0x18) = uVar2;
    return uVar2;
  }
  if (extraout_A0[0x66] == 0) {
    if (*(ushort *)(extraout_A0 + 8) < 0xb) {
      extraout_A0[0x30] = 1;
      uVar3 = 0;
    }
    else {
      extraout_A0[0x66] = 0;
      extraout_A0[0x30] = 5;
      if (*(short *)(extraout_A0 + 0x32) < 1) {
        extraout_A0[0x62] = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return uVar2;
        }
        if (extraout_A0[0x5d] != 0) {
          if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
            return uVar2;
          }
          if (extraout_A0[0x58] != 0) {
            return uVar2;
          }
          *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar6 = &objetos;
        sVar4 = 0x1f;
        do {
          uVar2 = (uint)*pbVar6;
          if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
               (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
              ((uVar2 = sub_09350(), pbVar6 = extraout_A1, bVar7 &&
               ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
            if (extraout_D1b == '\0') {
              extraout_A1[0x37] = extraout_A1[0x37] | 2;
              extraout_A1[0x32] = 0xff;
              extraout_A1[0x33] = 0xff;
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
            }
            else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                    ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
              extraout_A1[0x31] = extraout_A1[0x31] | 1;
              extraout_A1[0x4a] = 0;
              extraout_A1[0x1c] = 0;
              extraout_A1[0x1d] = 4;
              extraout_A1[0x24] = 0xff;
              extraout_A1[0x25] = 0xf9;
              extraout_A1[1] = extraout_A1[1] | 4;
              extraout_A1[10] = 0;
              extraout_A1[8] = 0;
              extraout_A1[9] = 6;
              if (5 < _fase) {
                extraout_A1[8] = 0;
                extraout_A1[9] = 4;
                *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
              }
            }
          }
          pbVar6 = pbVar6 + 0x80;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        return uVar2;
      }
      extraout_A0[0x62] = 8;
      uVar3 = 0x1c;
    }
    if (extraout_A0[0x60] != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  else {
    extraout_A0[0x30] = 4;
    if ((extraout_A0[0x66] & 2) == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0xc;
    }
    if ((extraout_A0[9] & 2) != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(extraout_A0 + 8) = uVar3;
  extraout_A0[10] = 0;
  iVar5 = *(short *)(iVar5 + (short)uVar3) + iVar5;
  pbVar6 = (byte *)(iVar5 + 1);
  extraout_A0[0xc] = *pbVar6;
  extraout_A0[0xd] = *pbVar6;
  uVar3 = *(ushort *)(iVar5 + 2);
  uVar2 = uVar3 & 0xffff7fff;
  pbVar6 = pbVar6 + (short)uVar2;
  if ((uVar3 & 0x8000) != 0) {
    pbVar6 = pbVar6 + 2;
  }
  extraout_A0[2] = *pbVar6;
  extraout_A0[3] = pbVar6[1];
  return uVar2;
}

/* 0x16440  */
uint sub_16440(void)

{
  byte bVar1;
  ushort uVar3;
  uint in_D0;
  uint uVar2;
  char extraout_D1b;
  short sVar4;
  byte *in_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  bVar1 = in_A0[0x62] - 1;
  in_A0[0x62] = bVar1;
  if (bVar1 != 0) {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar2 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar2;
    return uVar2;
  }
  if (in_A0[0x66] == 0) {
    if (*(ushort *)(in_A0 + 8) < 0xb) {
      in_A0[0x30] = 1;
      uVar3 = 0;
    }
    else {
      in_A0[0x66] = 0;
      in_A0[0x30] = 5;
      if (*(short *)(in_A0 + 0x32) < 1) {
        in_A0[0x62] = 0x6e;
        if ((DAT_fffffa05 & 0x40) == 0) {
          return in_D0;
        }
        if (in_A0[0x5d] != 0) {
          if (0 < *(short *)(*(short *)(in_A0 + 0x5e) + 0x32)) {
            return in_D0;
          }
          if (in_A0[0x58] != 0) {
            return in_D0;
          }
          *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x58) = 1;
        }
        if (jogador1 != '\0') {
          uRamffffb87d = 5;
        }
        if (jogador2 != '\0') {
          uRamffffb8fd = 5;
        }
        _onda_estado = 0xc;
        pbVar6 = &objetos;
        sVar4 = 0x1f;
        do {
          uVar2 = (uint)*pbVar6;
          if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
               (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
              ((uVar2 = sub_09350(), pbVar6 = extraout_A1, bVar7 &&
               ((extraout_A1[0x48] & 0x80) == 0)))) && (extraout_A1[0x30] != 6)) {
            if (extraout_D1b == '\0') {
              extraout_A1[0x37] = extraout_A1[0x37] | 2;
              extraout_A1[0x32] = 0xff;
              extraout_A1[0x33] = 0xff;
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
            }
            else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                    ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
              extraout_A1[0x30] = 3;
              extraout_A1[0x31] = 0;
              extraout_A1[0x31] = extraout_A1[0x31] | 1;
              extraout_A1[0x4a] = 0;
              extraout_A1[0x1c] = 0;
              extraout_A1[0x1d] = 4;
              extraout_A1[0x24] = 0xff;
              extraout_A1[0x25] = 0xf9;
              extraout_A1[1] = extraout_A1[1] | 4;
              extraout_A1[10] = 0;
              extraout_A1[8] = 0;
              extraout_A1[9] = 6;
              if (5 < _fase) {
                extraout_A1[8] = 0;
                extraout_A1[9] = 4;
                *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
              }
            }
          }
          pbVar6 = pbVar6 + 0x80;
          sVar4 = sVar4 + -1;
        } while (sVar4 != -1);
        return uVar2;
      }
      in_A0[0x62] = 8;
      uVar3 = 0x1c;
    }
    if (in_A0[0x60] != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  else {
    in_A0[0x30] = 4;
    if ((in_A0[0x66] & 2) == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = 0xc;
    }
    if ((in_A0[9] & 2) != 0) {
      uVar3 = uVar3 | 2;
    }
  }
  iVar5 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = uVar3;
  in_A0[10] = 0;
  iVar5 = *(short *)(iVar5 + (short)uVar3) + iVar5;
  pbVar6 = (byte *)(iVar5 + 1);
  in_A0[0xc] = *pbVar6;
  in_A0[0xd] = *pbVar6;
  uVar3 = *(ushort *)(iVar5 + 2);
  uVar2 = uVar3 & 0xffff7fff;
  pbVar6 = pbVar6 + (short)uVar2;
  if ((uVar3 & 0x8000) != 0) {
    pbVar6 = pbVar6 + 2;
  }
  in_A0[2] = *pbVar6;
  in_A0[3] = pbVar6[1];
  return uVar2;
}

/* 0x1647A  */
ushort sub_1647a(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort in_D0w;
  char extraout_D1b;
  short sVar3;
  byte *in_A0;
  byte *extraout_A1;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  
  in_A0[0x66] = 0;
  in_A0[0x30] = 5;
  if (0 < *(short *)(in_A0 + 0x32)) {
    in_A0[0x62] = 8;
    sVar3 = 0x1c;
    if (in_A0[0x60] != 0) {
      sVar3 = 0x1e;
    }
    iVar4 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar3;
    in_A0[10] = 0;
    iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
    pbVar5 = (byte *)(iVar4 + 1);
    in_A0[0xc] = *pbVar5;
    in_A0[0xd] = *pbVar5;
    uVar1 = *(ushort *)(iVar4 + 2);
    uVar2 = uVar1 & 0x7fff;
    pbVar5 = pbVar5 + (short)uVar2;
    if ((uVar1 & 0x8000) != 0) {
      pbVar5 = pbVar5 + 2;
    }
    in_A0[2] = *pbVar5;
    in_A0[3] = pbVar5[1];
    return uVar2;
  }
  in_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return in_D0w;
  }
  if (in_A0[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(in_A0 + 0x5e) + 0x32)) {
      return in_D0w;
    }
    if (in_A0[0x58] != 0) {
      return in_D0w;
    }
    *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar5 = &objetos;
  sVar3 = 0x1f;
  do {
    uVar1 = (ushort)*pbVar5;
    if (((((*pbVar5 != 0) && ((pbVar5[1] & 1) == 0)) &&
         (bVar6 = *(short *)(pbVar5 + 0xe) == 0, !bVar6)) &&
        ((uVar1 = sub_09350(), pbVar5 = extraout_A1, bVar6 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar5 = pbVar5 + 0x80;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return uVar1;
}

/* 0x164CA ia55_agarrado_pelo_jogador */
void ia55_agarrado_pelo_jogador(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  byte *extraout_A0;
  int iVar4;
  byte *pbVar5;
  
  sub_17a94();
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  bVar2 = extraout_A0[0x37];
  extraout_A0[0x37] = bVar2 & 0xfb;
  if ((bVar2 & 4) == 0) {
    if ((extraout_A0[0x30] == 3) || ((extraout_A0[0x66] & 1) != 0)) {
      return;
    }
  }
  else {
    extraout_A0[0x66] = 0;
  }
  extraout_A0[0x30] = 1;
  sVar3 = 0;
  if (extraout_A0[0x60] != 0) {
    sVar3 = 2;
  }
  iVar4 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar3;
  extraout_A0[10] = 0;
  iVar4 = *(short *)(iVar4 + sVar3) + iVar4;
  pbVar5 = (byte *)(iVar4 + 1);
  extraout_A0[0xc] = *pbVar5;
  extraout_A0[0xd] = *pbVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pbVar5 = pbVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar5 = pbVar5 + 2;
  }
  extraout_A0[2] = *pbVar5;
  extraout_A0[3] = pbVar5[1];
  return;
}

/* 0x164FC ia55_levanta_ou_morre */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */
void ia55_levanta_ou_morre(void)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  short sVar4;
  byte *in_A0;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *puVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  char *pcVar9;
  
  if (0 < *(short *)(in_A0 + 0x32)) {
    in_A0[0x4b] = in_A0[0x4b] | 1;
    bVar3 = in_A0[0x62] - 1;
    in_A0[0x62] = bVar3;
    if (bVar3 == 0) {
      in_A0[0x30] = 1;
      sVar4 = 0;
      if (in_A0[0x60] != 0) {
        sVar4 = 2;
      }
      iVar6 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
      *(short *)(in_A0 + 8) = sVar4;
      in_A0[10] = 0;
      iVar6 = *(short *)(iVar6 + sVar4) + iVar6;
      pbVar7 = (byte *)(iVar6 + 1);
      in_A0[0xc] = *pbVar7;
      in_A0[0xd] = *pbVar7;
      uVar2 = *(ushort *)(iVar6 + 2);
      pbVar7 = pbVar7 + (short)(uVar2 & 0x7fff);
      if ((uVar2 & 0x8000) != 0) {
        pbVar7 = pbVar7 + 2;
      }
      in_A0[2] = *pbVar7;
      in_A0[3] = pbVar7[1];
      return;
    }
    return;
  }
  in_A0[1] = in_A0[1] | 1;
  bVar3 = in_A0[0x62] - 1;
  in_A0[0x62] = bVar3;
  if (bVar3 == 0) {
    if (in_A0[0x5d] == 0) {
      if ((DAT_fffffa05 & 0x40) == 0) goto LAB_00016532;
      _passos_fade = 0x40;
      saindo_da_fase = 1;
    }
    sub_17f9c();
    puVar5 = extraout_A0_00;
  }
  else {
    if (in_A0[0x62] != 0x5a) {
      if (0x5a < in_A0[0x62]) {
        if ((in_A0[0x62] & 2) != 0) {
          in_A0[1] = in_A0[1] & 0xfe;
        }
        return;
      }
      return;
    }
    if ((DAT_fffffa05 & 0x40) != 0) {
      iVar6 = -0xf4;
      if (*(short *)(in_A0 + 0x70) != -0x4800) {
        iVar6 = -0xec;
      }
      iVar1 = (int)(short)((ushort)*(byte *)((short)(ushort)(byte)(*in_A0 + 0xab) + 0x16564) << 2);
      pcVar9 = (char *)(iVar6 + -1);
      *pcVar9 = *pcVar9 + *(char *)(iVar1 + 0x10ddd);
      bcdAdjust(*pcVar9);
      pcVar9 = (char *)(iVar6 + -2);
      *pcVar9 = *pcVar9 + *(char *)(iVar1 + 0x10ddc);
      bcdAdjust(*pcVar9);
      pcVar9 = (char *)(iVar6 + -3);
      *pcVar9 = *pcVar9 + *(char *)(iVar1 + 0x10ddb);
      bcdAdjust(*pcVar9);
      return;
    }
LAB_00016532:
    sub_092f0();
    sub_17f9c();
    sub_16542();
    puVar5 = extraout_A0;
  }
  sVar4 = 0xf;
  do {
    puVar8 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar5 + 2;
    *puVar8 = 0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x16542  */
/* WARNING: Removing unreachable block (ram,0x00010dba) */
/* WARNING: Removing unreachable block (ram,0x00010dc0) */

void sub_16542(void)

{
  int iVar1;
  char *in_A0;
  char *pcVar2;
  int iVar3;
  
  iVar3 = -0xf4;
  if (*(short *)(in_A0 + 0x70) != -0x4800) {
    iVar3 = -0xec;
  }
  iVar1 = (int)(short)((ushort)*(byte *)((short)(ushort)(byte)(*in_A0 + 0xab) + 0x16564) << 2);
  pcVar2 = (char *)(iVar3 + -1);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddd);
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(iVar3 + -2);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddc);
  bcdAdjust(*pcVar2);
  pcVar2 = (char *)(iVar3 + -3);
  *pcVar2 = *pcVar2 + *(char *)(iVar1 + 0x10ddb);
  bcdAdjust(*pcVar2);
  return;
}

/* 0x1659A ia55_levado_no_suplex */
uint ia55_levado_no_suplex(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  char extraout_D1b;
  short sVar5;
  short sVar6;
  char *in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  byte *extraout_A0_02;
  byte *extraout_A1;
  byte *pbVar7;
  int iVar8;
  bool bVar9;
  
  iVar8 = (int)*(short *)(in_A0 + 100);
  if (in_A0[99] == '\0') goto sub_166be;
  bVar2 = in_A0[0x62];
  if (*in_A0 == 'W') {
    if ((bVar2 < 0x24) && (*(short *)(iVar8 + 0x32) == 0)) {
      *(byte *)(iVar8 + 0x59) = *(byte *)(iVar8 + 0x59) & 0xfd;
    }
    if (bVar2 == 0x24) {
      *(undefined1 *)(iVar8 + 0x7c) = 1;
      *(undefined1 *)(iVar8 + 0x7d) = 1;
      in_A0[0x34] = in_A0[0x4a];
      in_A0[0x62] = in_A0[0x62] + -8;
      in_A0[99] = in_A0[99] + -1;
      *(short *)(in_A0 + 0x14) = *(short *)(in_A0 + 0x14) + 1;
    }
    else {
      if (bVar2 == 0x1b) {
        *(undefined4 *)(iVar8 + 0x24) = 0;
        goto sub_166be;
      }
      if (0x28 < bVar2) {
        if (bVar2 != 0x29) goto sub_166be;
        in_A0[8] = '\0';
        in_A0[9] = '4';
        in_A0[0x24] = -1;
        in_A0[0x25] = -5;
        *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x30;
        sVar6 = 0;
        sVar5 = 0x10;
        goto sub_16644;
      }
    }
  }
  else if (0x28 < bVar2) {
    if (bVar2 != 0x29) goto sub_166be;
    in_A0[8] = '\0';
    in_A0[9] = ' ';
    in_A0[0x24] = -1;
    in_A0[0x25] = -5;
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x40;
    sVar6 = 8;
    sVar5 = 0x20;
sub_16644:
    if ((*(byte *)(iVar8 + 9) & 2) != 0) {
      sVar6 = -sVar6;
      sVar5 = -sVar5;
      in_A0[9] = in_A0[9] | 2;
    }
    *(short *)(in_A0 + 0x1c) = sVar6;
    *(short *)(in_A0 + 0x10) = sVar5 + *(short *)(in_A0 + 0x10);
    goto sub_166be;
  }
  if (*(short *)(in_A0 + 0x4c) != *(short *)(in_A0 + 0x18)) {
    *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
    goto sub_166be;
  }
  cVar3 = in_A0[99] + -1;
  in_A0[99] = cVar3;
  if (cVar3 == '\0') {
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
LAB_000166b6:
    som_toca();
    in_A0 = extraout_A0_01;
  }
  else {
    if (in_A0[99] == '\x01') {
      uVar1 = *(ushort *)(in_A0 + 0x1c);
      *(short *)(in_A0 + 0x1c) = (short)uVar1 >> 1;
      *(ushort *)(in_A0 + 0x1e) = (ushort)((uVar1 & 1) != 0) << 0xf | *(ushort *)(in_A0 + 0x1e) >> 1
      ;
      in_A0[0x24] = -1;
      in_A0[0x25] = -2;
      if (*in_A0 != 'W') {
        sVar6 = *(short *)(in_A0 + 0x32);
        sVar5 = sVar6 + -4;
        *(short *)(in_A0 + 0x32) = sVar5;
        if (sVar5 == 0 || sVar6 < 4) {
          chefe_grito_de_morte();
          in_A0 = extraout_A0_00;
          goto sub_166be;
        }
        goto LAB_000166b6;
      }
    }
    else {
      in_A0[0x24] = -1;
      in_A0[0x25] = -8;
      *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + -8;
    }
    treme_a_tela();
    in_A0 = extraout_A0;
  }
sub_166be:
  cVar3 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar3;
  if (cVar3 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0_02[0x66] = 0;
  extraout_A0_02[0x30] = 5;
  if (0 < *(short *)(extraout_A0_02 + 0x32)) {
    extraout_A0_02[0x62] = 8;
    sVar6 = 0x1c;
    if (extraout_A0_02[0x60] != 0) {
      sVar6 = 0x1e;
    }
    iVar8 = *(int *)((short)((*extraout_A0_02 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_02 + 8) = sVar6;
    extraout_A0_02[10] = 0;
    iVar8 = *(short *)(iVar8 + sVar6) + iVar8;
    pbVar7 = (byte *)(iVar8 + 1);
    extraout_A0_02[0xc] = *pbVar7;
    extraout_A0_02[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar8 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0_02[2] = *pbVar7;
    extraout_A0_02[3] = pbVar7[1];
    return uVar4;
  }
  extraout_A0_02[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0_02[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_02 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0_02[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0_02 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar6 = 0x1f;
  do {
    uVar4 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar9 = *(short *)(pbVar7 + 0xe) == 0, !bVar9)) &&
        ((uVar4 = sub_09350(), pbVar7 = extraout_A1, bVar9 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  return uVar4;
}

/* 0x16644  */
uint sub_16644(void)

{
  ushort uVar1;
  char cVar2;
  short in_D0w;
  uint uVar3;
  char extraout_D1b;
  short in_D1w;
  short sVar4;
  int in_A0;
  byte *extraout_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  int in_A1;
  bool bVar7;
  
  if ((*(byte *)(in_A1 + 9) & 2) != 0) {
    in_D0w = -in_D0w;
    in_D1w = -in_D1w;
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
  }
  *(short *)(in_A0 + 0x1c) = in_D0w;
  *(short *)(in_A0 + 0x10) = in_D1w + *(short *)(in_A0 + 0x10);
  cVar2 = *(char *)(in_A0 + 0x62) + -1;
  *(char *)(in_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) != 0) {
    if (extraout_A0[0x5d] != 0) {
      if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
        return uVar3;
      }
      if (extraout_A0[0x58] != 0) {
        return uVar3;
      }
      *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
    }
    if (jogador1 != '\0') {
      uRamffffb87d = 5;
    }
    if (jogador2 != '\0') {
      uRamffffb8fd = 5;
    }
    _onda_estado = 0xc;
    pbVar6 = &objetos;
    sVar4 = 0x1f;
    do {
      uVar3 = (uint)*pbVar6;
      if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
           (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
          ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
         && (extraout_A1[0x30] != 6)) {
        if (extraout_D1b == '\0') {
          extraout_A1[0x37] = extraout_A1[0x37] | 2;
          extraout_A1[0x32] = 0xff;
          extraout_A1[0x33] = 0xff;
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
        }
        else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
          extraout_A1[0x31] = extraout_A1[0x31] | 1;
          extraout_A1[0x4a] = 0;
          extraout_A1[0x1c] = 0;
          extraout_A1[0x1d] = 4;
          extraout_A1[0x24] = 0xff;
          extraout_A1[0x25] = 0xf9;
          extraout_A1[1] = extraout_A1[1] | 4;
          extraout_A1[10] = 0;
          extraout_A1[8] = 0;
          extraout_A1[9] = 6;
          if (5 < _fase) {
            extraout_A1[8] = 0;
            extraout_A1[9] = 4;
            *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
          }
        }
      }
      pbVar6 = pbVar6 + 0x80;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return uVar3;
  }
  return uVar3;
}

/* 0x16660  */
uint sub_16660(void)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  char extraout_D1b;
  short sVar5;
  char *in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  byte *extraout_A0_02;
  byte *extraout_A1;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (*(short *)(in_A0 + 0x4c) != *(short *)(in_A0 + 0x18)) {
    *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
    goto sub_166be;
  }
  cVar2 = in_A0[99] + -1;
  in_A0[99] = cVar2;
  if (cVar2 == '\0') {
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
LAB_000166b6:
    som_toca();
    in_A0 = extraout_A0_01;
  }
  else {
    if (in_A0[99] == '\x01') {
      uVar1 = *(ushort *)(in_A0 + 0x1c);
      *(short *)(in_A0 + 0x1c) = (short)uVar1 >> 1;
      *(ushort *)(in_A0 + 0x1e) = (ushort)((uVar1 & 1) != 0) << 0xf | *(ushort *)(in_A0 + 0x1e) >> 1
      ;
      in_A0[0x24] = -1;
      in_A0[0x25] = -2;
      if (*in_A0 != 'W') {
        sVar5 = *(short *)(in_A0 + 0x32);
        sVar3 = sVar5 + -4;
        *(short *)(in_A0 + 0x32) = sVar3;
        if (sVar3 == 0 || sVar5 < 4) {
          chefe_grito_de_morte();
          in_A0 = extraout_A0_00;
          goto sub_166be;
        }
        goto LAB_000166b6;
      }
    }
    else {
      in_A0[0x24] = -1;
      in_A0[0x25] = -8;
      *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + -8;
    }
    treme_a_tela();
    in_A0 = extraout_A0;
  }
sub_166be:
  cVar2 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0_02[0x66] = 0;
  extraout_A0_02[0x30] = 5;
  if (0 < *(short *)(extraout_A0_02 + 0x32)) {
    extraout_A0_02[0x62] = 8;
    sVar5 = 0x1c;
    if (extraout_A0_02[0x60] != 0) {
      sVar5 = 0x1e;
    }
    iVar6 = *(int *)((short)((*extraout_A0_02 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_02 + 8) = sVar5;
    extraout_A0_02[10] = 0;
    iVar6 = *(short *)(iVar6 + sVar5) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    extraout_A0_02[0xc] = *pbVar7;
    extraout_A0_02[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar6 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0_02[2] = *pbVar7;
    extraout_A0_02[3] = pbVar7[1];
    return uVar4;
  }
  extraout_A0_02[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0_02[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_02 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0_02[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0_02 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar5 = 0x1f;
  do {
    uVar4 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar8 = *(short *)(pbVar7 + 0xe) == 0, !bVar8)) &&
        ((uVar4 = sub_09350(), pbVar7 = extraout_A1, bVar8 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return uVar4;
}

/* 0x166BE  */
uint sub_166be(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  int in_A0;
  byte *extraout_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  cVar2 = *(char *)(in_A0 + 0x62) + -1;
  *(char *)(in_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar3;
  }
  if (extraout_A0[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
      return uVar3;
    }
    if (extraout_A0[0x58] != 0) {
      return uVar3;
    }
    *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar6 = &objetos;
  sVar4 = 0x1f;
  do {
    uVar3 = (uint)*pbVar6;
    if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
         (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
        ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar6 = pbVar6 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return uVar3;
}

/* 0x166C6  */
void sub_166c6(void)

{
  uint uVar1;
  int in_A0;
  
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  uVar1 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(in_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
  if (*(uint *)(in_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(in_A0 + 0x4c);
  }
  *(uint *)(in_A0 + 0x18) = uVar1;
  return;
}

/* 0x166D4 chefe_grito_de_morte */
void chefe_grito_de_morte(void)

{
  short sVar1;
  char cVar2;
  char *in_A0;
  char *pcVar3;
  
  cVar2 = -0x26;
  if (*in_A0 == 'X') {
    cVar2 = -0x2b;
  }
  if (((DAT_fffffa05 & 0x40) != 0) &&
     ((in_A0[0x5d] == '\0' || (*(short *)(*(short *)(in_A0 + 0x5e) + 0x32) < 1)))) {
    DAT_fffffa79 = 1;
  }
  sVar1 = 2;
  pcVar3 = &som_fila;
  do {
    if (cVar2 == *pcVar3) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar3 = pcVar3 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar3 = &som_fila;
  do {
    if (*pcVar3 == '\0') {
      *pcVar3 = cVar2;
      return;
    }
    pcVar3 = pcVar3 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x16702 ia55_arremessado_para_tras */
uint ia55_arremessado_para_tras(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  char extraout_D1b;
  short extraout_D1w;
  short unaff_D2w;
  short sVar6;
  char *in_A0;
  int extraout_A0;
  char *extraout_A0_00;
  byte *extraout_A0_01;
  char *extraout_A0_02;
  int extraout_A0_03;
  byte *extraout_A1;
  byte *pbVar7;
  int iVar8;
  int extraout_A1_00;
  bool bVar9;
  
  iVar8 = (int)*(short *)(in_A0 + 100);
  if (in_A0[99] == '\0') {
sub_167e8:
    if (*in_A0 == 'W') {
      bVar2 = in_A0[0x62];
    }
    else {
      bVar2 = in_A0[0x62];
      if (bVar2 == 0x1d) {
        in_A0[0x1c] = -1;
        in_A0[0x1d] = -6;
        in_A0[0x1e] = '\0';
        in_A0[0x1f] = '\0';
        in_A0[0x24] = -1;
        in_A0[0x25] = -6;
        in_A0[0x26] = '\0';
        in_A0[0x27] = '\0';
        goto sub_16828;
      }
    }
    if (0x1c < bVar2) goto sub_16802;
    if (*(short *)(in_A0 + 0x4c) != *(short *)(in_A0 + 0x18)) {
      *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
      goto sub_16802;
    }
    if (*(int *)(in_A0 + 0x1c) == 0) goto sub_16802;
    if ((*(short *)(in_A0 + 8) == 0x18) || (*(short *)(in_A0 + 8) == 0x1a)) {
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\0';
      in_A0[0x26] = '\0';
      in_A0[0x27] = '\0';
      goto sub_16802;
    }
    sub_15878();
    *(undefined4 *)(extraout_A0_03 + 0x1c) = 0xfffd0000;
    *(undefined4 *)(extraout_A0_03 + 0x24) = 0xfffd0000;
  }
  else {
    bVar2 = in_A0[0x62];
    if (bVar2 == 0x28) {
      in_A0[8] = '\0';
      in_A0[9] = '\x14';
sub_167c8:
      sub_16886();
      extraout_A0_00[99] = extraout_A0_00[99] + -1;
      sVar6 = extraout_D1w;
      if ((*(byte *)(extraout_A1_00 + 9) & 2) != 0) {
        sVar6 = -extraout_D1w;
        extraout_A0_00[9] = extraout_A0_00[9] | 2;
      }
      *(short *)(extraout_A0_00 + 0x10) = *(short *)(extraout_A0_00 + 0x10) - sVar6;
      *(short *)(extraout_A0_00 + 0x18) = unaff_D2w + *(short *)(extraout_A0_00 + 0x18);
      in_A0 = extraout_A0_00;
      goto sub_167e8;
    }
    if (*in_A0 != 'W') {
      if (bVar2 != 0x24) {
        if (bVar2 != 0x20) goto sub_167e8;
        sVar6 = *(short *)(in_A0 + 0x32);
        sVar4 = sVar6 + -5;
        *(short *)(in_A0 + 0x32) = sVar4;
        if (sVar4 == 0 || sVar6 < 5) {
          chefe_grito_de_morte();
        }
        treme_a_tela();
        *(undefined2 *)(extraout_A0 + 8) = 0x20;
      }
      goto sub_167c8;
    }
    if ((bVar2 < 0x26) && (*(short *)(iVar8 + 0x32) == 0)) {
      *(byte *)(iVar8 + 0x59) = *(byte *)(iVar8 + 0x59) & 0xfd;
    }
    if (bVar2 != 0x26) {
      if (bVar2 == 0x1b) {
        *(undefined4 *)(iVar8 + 0x24) = 0;
      }
      goto sub_167e8;
    }
    *(undefined1 *)(iVar8 + 0x7c) = 1;
    *(undefined1 *)(iVar8 + 0x7d) = 1;
    in_A0[0x34] = in_A0[0x4a];
    in_A0[0x62] = in_A0[0x62] + -10;
    in_A0[99] = in_A0[99] + -1;
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -8;
    in_A0[0x1c] = -1;
    in_A0[0x1d] = -1;
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x24] = -1;
    in_A0[0x25] = -2;
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    *(short *)(in_A0 + 0x14) = *(short *)(in_A0 + 0x14) + 1;
    if ((in_A0[9] & 2U) == 0) {
      *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + 0x10;
    }
    else {
      *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x10;
    }
  }
sub_16828:
  som_toca();
  in_A0 = extraout_A0_02;
  if ((extraout_A0_02[9] & 2U) != 0) {
    *(int *)(extraout_A0_02 + 0x1c) = -*(int *)(extraout_A0_02 + 0x1c);
  }
sub_16802:
  cVar3 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar3;
  if (cVar3 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar5 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    else if (0x6fffff < uVar5) {
      uVar5 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar5;
    uVar5 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar5) {
      uVar5 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar5;
    return uVar5;
  }
  uVar5 = sub_095e8();
  extraout_A0_01[0x66] = 0;
  extraout_A0_01[0x30] = 5;
  if (0 < *(short *)(extraout_A0_01 + 0x32)) {
    extraout_A0_01[0x62] = 8;
    sVar6 = 0x1c;
    if (extraout_A0_01[0x60] != 0) {
      sVar6 = 0x1e;
    }
    iVar8 = *(int *)((short)((*extraout_A0_01 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_01 + 8) = sVar6;
    extraout_A0_01[10] = 0;
    iVar8 = *(short *)(iVar8 + sVar6) + iVar8;
    pbVar7 = (byte *)(iVar8 + 1);
    extraout_A0_01[0xc] = *pbVar7;
    extraout_A0_01[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar8 + 2);
    uVar5 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar5;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0_01[2] = *pbVar7;
    extraout_A0_01[3] = pbVar7[1];
    return uVar5;
  }
  extraout_A0_01[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar5;
  }
  if (extraout_A0_01[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_01 + 0x5e) + 0x32)) {
      return uVar5;
    }
    if (extraout_A0_01[0x58] != 0) {
      return uVar5;
    }
    *(undefined1 *)(*(short *)(extraout_A0_01 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar6 = 0x1f;
  do {
    uVar5 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar9 = *(short *)(pbVar7 + 0xe) == 0, !bVar9)) &&
        ((uVar5 = sub_09350(), pbVar7 = extraout_A1, bVar9 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  return uVar5;
}

/* 0x167C8  */
uint sub_167c8(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  char extraout_D1b;
  short extraout_D1w;
  short unaff_D2w;
  short sVar5;
  char *extraout_A0;
  char *pcVar6;
  byte *extraout_A0_00;
  char *extraout_A0_01;
  int extraout_A0_02;
  byte *extraout_A1;
  int iVar7;
  byte *pbVar8;
  int extraout_A1_00;
  bool bVar9;
  
  sub_16886();
  extraout_A0[99] = extraout_A0[99] + -1;
  sVar5 = extraout_D1w;
  if ((*(byte *)(extraout_A1_00 + 9) & 2) != 0) {
    sVar5 = -extraout_D1w;
    extraout_A0[9] = extraout_A0[9] | 2;
  }
  *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) - sVar5;
  *(short *)(extraout_A0 + 0x18) = unaff_D2w + *(short *)(extraout_A0 + 0x18);
  if (*extraout_A0 == 'W') {
    bVar2 = extraout_A0[0x62];
joined_r0x00016800:
    pcVar6 = extraout_A0;
    if (0x1c < bVar2) goto sub_16802;
    if (*(short *)(extraout_A0 + 0x4c) != *(short *)(extraout_A0 + 0x18)) {
      *(short *)(extraout_A0 + 0x24) = *(short *)(extraout_A0 + 0x24) + 2;
      goto sub_16802;
    }
    if (*(int *)(extraout_A0 + 0x1c) == 0) goto sub_16802;
    if ((*(short *)(extraout_A0 + 8) == 0x18) || (*(short *)(extraout_A0 + 8) == 0x1a)) {
      extraout_A0[0x1c] = '\0';
      extraout_A0[0x1d] = '\0';
      extraout_A0[0x1e] = '\0';
      extraout_A0[0x1f] = '\0';
      extraout_A0[0x24] = '\0';
      extraout_A0[0x25] = '\0';
      extraout_A0[0x26] = '\0';
      extraout_A0[0x27] = '\0';
      goto sub_16802;
    }
    sub_15878();
    *(undefined4 *)(extraout_A0_02 + 0x1c) = 0xfffd0000;
    *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfffd0000;
  }
  else {
    bVar2 = extraout_A0[0x62];
    if (bVar2 != 0x1d) goto joined_r0x00016800;
    extraout_A0[0x1c] = -1;
    extraout_A0[0x1d] = -6;
    extraout_A0[0x1e] = '\0';
    extraout_A0[0x1f] = '\0';
    extraout_A0[0x24] = -1;
    extraout_A0[0x25] = -6;
    extraout_A0[0x26] = '\0';
    extraout_A0[0x27] = '\0';
  }
  som_toca();
  pcVar6 = extraout_A0_01;
  if ((extraout_A0_01[9] & 2U) != 0) {
    *(int *)(extraout_A0_01 + 0x1c) = -*(int *)(extraout_A0_01 + 0x1c);
  }
sub_16802:
  cVar3 = pcVar6[0x62] + -1;
  pcVar6[0x62] = cVar3;
  if (cVar3 != '\0') {
    *(int *)(pcVar6 + 0x10) = *(int *)(pcVar6 + 0x1c) + *(int *)(pcVar6 + 0x10);
    uVar4 = *(int *)(pcVar6 + 0x14) + *(int *)(pcVar6 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(pcVar6 + 0x14) = uVar4;
    uVar4 = *(int *)(pcVar6 + 0x18) + *(int *)(pcVar6 + 0x24);
    if (*(uint *)(pcVar6 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(pcVar6 + 0x4c);
    }
    *(uint *)(pcVar6 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0_00[0x66] = 0;
  extraout_A0_00[0x30] = 5;
  if (0 < *(short *)(extraout_A0_00 + 0x32)) {
    extraout_A0_00[0x62] = 8;
    sVar5 = 0x1c;
    if (extraout_A0_00[0x60] != 0) {
      sVar5 = 0x1e;
    }
    iVar7 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_00 + 8) = sVar5;
    extraout_A0_00[10] = 0;
    iVar7 = *(short *)(iVar7 + sVar5) + iVar7;
    pbVar8 = (byte *)(iVar7 + 1);
    extraout_A0_00[0xc] = *pbVar8;
    extraout_A0_00[0xd] = *pbVar8;
    uVar1 = *(ushort *)(iVar7 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar8 = pbVar8 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar8 = pbVar8 + 2;
    }
    extraout_A0_00[2] = *pbVar8;
    extraout_A0_00[3] = pbVar8[1];
    return uVar4;
  }
  extraout_A0_00[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0_00[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0_00[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0_00 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar8 = &objetos;
  sVar5 = 0x1f;
  do {
    uVar4 = (uint)*pbVar8;
    if (((((*pbVar8 != 0) && ((pbVar8[1] & 1) == 0)) &&
         (bVar9 = *(short *)(pbVar8 + 0xe) == 0, !bVar9)) &&
        ((uVar4 = sub_09350(), pbVar8 = extraout_A1, bVar9 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar8 = pbVar8 + 0x80;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return uVar4;
}

/* 0x167E8  */
uint sub_167e8(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  char extraout_D1b;
  short sVar5;
  char *in_A0;
  byte *extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  byte *extraout_A1;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (*in_A0 == 'W') {
    bVar2 = in_A0[0x62];
joined_r0x00016800:
    if (0x1c < bVar2) goto sub_16802;
    if (*(short *)(in_A0 + 0x4c) != *(short *)(in_A0 + 0x18)) {
      *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
      goto sub_16802;
    }
    if (*(int *)(in_A0 + 0x1c) == 0) goto sub_16802;
    if ((*(short *)(in_A0 + 8) == 0x18) || (*(short *)(in_A0 + 8) == 0x1a)) {
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\0';
      in_A0[0x26] = '\0';
      in_A0[0x27] = '\0';
      goto sub_16802;
    }
    sub_15878();
    *(undefined4 *)(extraout_A0_01 + 0x1c) = 0xfffd0000;
    *(undefined4 *)(extraout_A0_01 + 0x24) = 0xfffd0000;
  }
  else {
    bVar2 = in_A0[0x62];
    if (bVar2 != 0x1d) goto joined_r0x00016800;
    in_A0[0x1c] = -1;
    in_A0[0x1d] = -6;
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x24] = -1;
    in_A0[0x25] = -6;
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
  }
  som_toca();
  in_A0 = extraout_A0_00;
  if ((extraout_A0_00[9] & 2U) != 0) {
    *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
  }
sub_16802:
  cVar3 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar3;
  if (cVar3 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar5 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar5 = 0x1e;
    }
    iVar6 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar5;
    extraout_A0[10] = 0;
    iVar6 = *(short *)(iVar6 + sVar5) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    extraout_A0[0xc] = *pbVar7;
    extraout_A0[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar6 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0[2] = *pbVar7;
    extraout_A0[3] = pbVar7[1];
    return uVar4;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar5 = 0x1f;
  do {
    uVar4 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar8 = *(short *)(pbVar7 + 0xe) == 0, !bVar8)) &&
        ((uVar4 = sub_09350(), pbVar7 = extraout_A1, bVar8 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return uVar4;
}

/* 0x16802  */
uint sub_16802(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  int in_A0;
  byte *extraout_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  cVar2 = *(char *)(in_A0 + 0x62) + -1;
  *(char *)(in_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar3;
  }
  if (extraout_A0[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
      return uVar3;
    }
    if (extraout_A0[0x58] != 0) {
      return uVar3;
    }
    *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar6 = &objetos;
  sVar4 = 0x1f;
  do {
    uVar3 = (uint)*pbVar6;
    if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
         (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
        ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar6 = pbVar6 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return uVar3;
}

/* 0x16828  */
uint sub_16828(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  byte *extraout_A0;
  int extraout_A0_00;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  som_toca();
  if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
    *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
  }
  cVar2 = *(char *)(extraout_A0_00 + 0x62) + -1;
  *(char *)(extraout_A0_00 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(extraout_A0_00 + 0x10) =
         *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
    uVar3 = *(int *)(extraout_A0_00 + 0x14) + *(int *)(extraout_A0_00 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(extraout_A0_00 + 0x14) = uVar3;
    uVar3 = *(int *)(extraout_A0_00 + 0x18) + *(int *)(extraout_A0_00 + 0x24);
    if (*(uint *)(extraout_A0_00 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(extraout_A0_00 + 0x4c);
    }
    *(uint *)(extraout_A0_00 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) != 0) {
    if (extraout_A0[0x5d] != 0) {
      if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
        return uVar3;
      }
      if (extraout_A0[0x58] != 0) {
        return uVar3;
      }
      *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
    }
    if (jogador1 != '\0') {
      uRamffffb87d = 5;
    }
    if (jogador2 != '\0') {
      uRamffffb8fd = 5;
    }
    _onda_estado = 0xc;
    pbVar6 = &objetos;
    sVar4 = 0x1f;
    do {
      uVar3 = (uint)*pbVar6;
      if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
           (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
          ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
         && (extraout_A1[0x30] != 6)) {
        if (extraout_D1b == '\0') {
          extraout_A1[0x37] = extraout_A1[0x37] | 2;
          extraout_A1[0x32] = 0xff;
          extraout_A1[0x33] = 0xff;
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
        }
        else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
          extraout_A1[0x31] = extraout_A1[0x31] | 1;
          extraout_A1[0x4a] = 0;
          extraout_A1[0x1c] = 0;
          extraout_A1[0x1d] = 4;
          extraout_A1[0x24] = 0xff;
          extraout_A1[0x25] = 0xf9;
          extraout_A1[1] = extraout_A1[1] | 4;
          extraout_A1[10] = 0;
          extraout_A1[8] = 0;
          extraout_A1[9] = 6;
          if (5 < _fase) {
            extraout_A1[8] = 0;
            extraout_A1[9] = 4;
            *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
          }
        }
      }
      pbVar6 = pbVar6 + 0x80;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return uVar3;
  }
  return uVar3;
}

/* 0x1683E  */
uint sub_1683e(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  byte *extraout_A0;
  int extraout_A0_00;
  int in_A0;
  int extraout_A0_01;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  if (*(short *)(in_A0 + 0x4c) == *(short *)(in_A0 + 0x18)) {
    if (*(int *)(in_A0 + 0x1c) != 0) {
      if ((*(short *)(in_A0 + 8) == 0x18) || (*(short *)(in_A0 + 8) == 0x1a)) {
        *(undefined4 *)(in_A0 + 0x1c) = 0;
        *(undefined4 *)(in_A0 + 0x24) = 0;
      }
      else {
        sub_15878();
        *(undefined4 *)(extraout_A0_01 + 0x1c) = 0xfffd0000;
        *(undefined4 *)(extraout_A0_01 + 0x24) = 0xfffd0000;
        som_toca();
        in_A0 = extraout_A0_00;
        if ((*(byte *)(extraout_A0_00 + 9) & 2) != 0) {
          *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c);
        }
      }
    }
  }
  else {
    *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
  }
  cVar2 = *(char *)(in_A0 + 0x62) + -1;
  *(char *)(in_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) != 0) {
    if (extraout_A0[0x5d] != 0) {
      if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
        return uVar3;
      }
      if (extraout_A0[0x58] != 0) {
        return uVar3;
      }
      *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
    }
    if (jogador1 != '\0') {
      uRamffffb87d = 5;
    }
    if (jogador2 != '\0') {
      uRamffffb8fd = 5;
    }
    _onda_estado = 0xc;
    pbVar6 = &objetos;
    sVar4 = 0x1f;
    do {
      uVar3 = (uint)*pbVar6;
      if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
           (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
          ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
         && (extraout_A1[0x30] != 6)) {
        if (extraout_D1b == '\0') {
          extraout_A1[0x37] = extraout_A1[0x37] | 2;
          extraout_A1[0x32] = 0xff;
          extraout_A1[0x33] = 0xff;
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
        }
        else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
          extraout_A1[0x31] = extraout_A1[0x31] | 1;
          extraout_A1[0x4a] = 0;
          extraout_A1[0x1c] = 0;
          extraout_A1[0x1d] = 4;
          extraout_A1[0x24] = 0xff;
          extraout_A1[0x25] = 0xf9;
          extraout_A1[1] = extraout_A1[1] | 4;
          extraout_A1[10] = 0;
          extraout_A1[8] = 0;
          extraout_A1[9] = 6;
          if (5 < _fase) {
            extraout_A1[8] = 0;
            extraout_A1[9] = 4;
            *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
          }
        }
      }
      pbVar6 = pbVar6 + 0x80;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return uVar3;
  }
  return uVar3;
}

/* 0x16886  */
void sub_16886(void)

{
  return;
}

/* 0x168CC ia55_arremessado_variante */
uint ia55_arremessado_variante(void)

{
  ushort uVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  char extraout_D1b;
  short extraout_D1w;
  short sVar5;
  short unaff_D2w;
  short sVar6;
  char *in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  char *extraout_A0_02;
  byte *extraout_A0_03;
  byte *extraout_A1;
  byte *pbVar7;
  int iVar8;
  int extraout_A1_00;
  bool bVar9;
  
  iVar8 = (int)*(short *)(in_A0 + 100);
  if (in_A0[99] == '\0') goto sub_16a04;
  bVar2 = in_A0[0x62];
  if (*in_A0 == 'W') {
    if (0x2d < bVar2) goto sub_16a04;
    if (bVar2 != 0x2d) {
      if ((bVar2 < 0x29) && (*(short *)(iVar8 + 0x32) == 0)) {
        *(byte *)(iVar8 + 0x59) = *(byte *)(iVar8 + 0x59) & 0xfd;
      }
      if (bVar2 == 0x29) {
        *(undefined1 *)(iVar8 + 0x7c) = 1;
        *(undefined1 *)(iVar8 + 0x7d) = 1;
        in_A0[0x34] = in_A0[0x4a];
        in_A0[0x62] = in_A0[0x62] + -8;
        in_A0[99] = in_A0[99] + -1;
        *(short *)(in_A0 + 0x14) = *(short *)(in_A0 + 0x14) + 1;
      }
      else if (bVar2 == 0x27) {
        *(undefined4 *)(iVar8 + 0x24) = 0;
      }
sub_16968:
      if (*(short *)(in_A0 + 0x4c) == *(short *)(in_A0 + 0x18)) {
        cVar3 = in_A0[99] + -1;
        in_A0[99] = cVar3;
        if (cVar3 == '\0') {
          in_A0[0x1c] = '\0';
          in_A0[0x1d] = '\0';
          in_A0[0x1e] = '\0';
          in_A0[0x1f] = '\0';
          in_A0[0x24] = '\0';
          in_A0[0x25] = '\0';
          in_A0[0x26] = '\0';
          in_A0[0x27] = '\0';
        }
        else {
          if (in_A0[99] == '\x01') {
            treme_a_tela();
            uVar1 = *(ushort *)(extraout_A0 + 0x1c);
            *(short *)(extraout_A0 + 0x1c) = (short)uVar1 >> 1;
            *(ushort *)(extraout_A0 + 0x1e) =
                 (ushort)((uVar1 & 1) != 0) << 0xf | *(ushort *)(extraout_A0 + 0x1e) >> 1;
            extraout_A0[0x24] = -1;
            extraout_A0[0x25] = -6;
            in_A0 = extraout_A0;
            if ((*extraout_A0 != 'W') &&
               (sVar6 = *(short *)(extraout_A0 + 0x32), sVar5 = sVar6 + -4,
               *(short *)(extraout_A0 + 0x32) = sVar5, sVar5 == 0 || sVar6 < 4)) {
              chefe_grito_de_morte();
              in_A0 = extraout_A0_00;
            }
            goto sub_16a04;
          }
          in_A0[0x24] = -1;
          in_A0[0x25] = -2;
          *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + 4;
        }
        som_toca();
        in_A0 = extraout_A0_01;
      }
      else {
        *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
      }
      goto sub_16a04;
    }
    in_A0[8] = '\0';
    in_A0[9] = '4';
    sVar6 = 0;
    in_A0[0x24] = -1;
    in_A0[0x25] = -4;
  }
  else if (bVar2 == 0x2d) {
    in_A0[8] = '\0';
    in_A0[9] = ' ';
    sVar6 = 0;
  }
  else {
    if (0x29 < bVar2) goto sub_16a04;
    if (bVar2 != 0x29) {
      if (bVar2 == 0x21) {
        *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + -0xc;
      }
      goto sub_16968;
    }
    in_A0[0x24] = -1;
    in_A0[0x25] = -8;
    sVar6 = 7;
  }
  sub_16886();
  sVar5 = extraout_D1w;
  if ((*(byte *)(extraout_A1_00 + 9) & 2) == 0) {
    sVar5 = -extraout_D1w;
    sVar6 = -sVar6;
    extraout_A0_02[9] = extraout_A0_02[9] | 2;
  }
  *(short *)(extraout_A0_02 + 0x10) = sVar5 + *(short *)(extraout_A0_02 + 0x10);
  *(short *)(extraout_A0_02 + 0x18) = unaff_D2w + *(short *)(extraout_A0_02 + 0x18);
  *(short *)(extraout_A0_02 + 0x1c) = sVar6;
  in_A0 = extraout_A0_02;
sub_16a04:
  cVar3 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar3;
  if (cVar3 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0_03[0x66] = 0;
  extraout_A0_03[0x30] = 5;
  if (0 < *(short *)(extraout_A0_03 + 0x32)) {
    extraout_A0_03[0x62] = 8;
    sVar6 = 0x1c;
    if (extraout_A0_03[0x60] != 0) {
      sVar6 = 0x1e;
    }
    iVar8 = *(int *)((short)((*extraout_A0_03 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_03 + 8) = sVar6;
    extraout_A0_03[10] = 0;
    iVar8 = *(short *)(iVar8 + sVar6) + iVar8;
    pbVar7 = (byte *)(iVar8 + 1);
    extraout_A0_03[0xc] = *pbVar7;
    extraout_A0_03[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar8 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0_03[2] = *pbVar7;
    extraout_A0_03[3] = pbVar7[1];
    return uVar4;
  }
  extraout_A0_03[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0_03[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_03 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0_03[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0_03 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar6 = 0x1f;
  do {
    uVar4 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar9 = *(short *)(pbVar7 + 0xe) == 0, !bVar9)) &&
        ((uVar4 = sub_09350(), pbVar7 = extraout_A1, bVar9 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  return uVar4;
}

/* 0x16968  */
uint sub_16968(void)

{
  ushort uVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  char extraout_D1b;
  short sVar5;
  char *in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  byte *extraout_A0_02;
  byte *extraout_A1;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  
  if (*(short *)(in_A0 + 0x4c) == *(short *)(in_A0 + 0x18)) {
    cVar2 = in_A0[99] + -1;
    in_A0[99] = cVar2;
    if (cVar2 == '\0') {
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\0';
      in_A0[0x26] = '\0';
      in_A0[0x27] = '\0';
    }
    else {
      if (in_A0[99] == '\x01') {
        treme_a_tela();
        uVar1 = *(ushort *)(extraout_A0 + 0x1c);
        *(short *)(extraout_A0 + 0x1c) = (short)uVar1 >> 1;
        *(ushort *)(extraout_A0 + 0x1e) =
             (ushort)((uVar1 & 1) != 0) << 0xf | *(ushort *)(extraout_A0 + 0x1e) >> 1;
        extraout_A0[0x24] = -1;
        extraout_A0[0x25] = -6;
        in_A0 = extraout_A0;
        if ((*extraout_A0 != 'W') &&
           (sVar5 = *(short *)(extraout_A0 + 0x32), sVar3 = sVar5 + -4,
           *(short *)(extraout_A0 + 0x32) = sVar3, sVar3 == 0 || sVar5 < 4)) {
          chefe_grito_de_morte();
          in_A0 = extraout_A0_00;
        }
        goto sub_16a04;
      }
      in_A0[0x24] = -1;
      in_A0[0x25] = -2;
      *(short *)(in_A0 + 8) = *(short *)(in_A0 + 8) + 4;
    }
    som_toca();
    in_A0 = extraout_A0_01;
  }
  else {
    *(short *)(in_A0 + 0x24) = *(short *)(in_A0 + 0x24) + 2;
  }
sub_16a04:
  cVar2 = in_A0[0x62] + -1;
  in_A0[0x62] = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar4 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar4;
    uVar4 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar4;
    return uVar4;
  }
  uVar4 = sub_095e8();
  extraout_A0_02[0x66] = 0;
  extraout_A0_02[0x30] = 5;
  if (0 < *(short *)(extraout_A0_02 + 0x32)) {
    extraout_A0_02[0x62] = 8;
    sVar5 = 0x1c;
    if (extraout_A0_02[0x60] != 0) {
      sVar5 = 0x1e;
    }
    iVar6 = *(int *)((short)((*extraout_A0_02 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_02 + 8) = sVar5;
    extraout_A0_02[10] = 0;
    iVar6 = *(short *)(iVar6 + sVar5) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    extraout_A0_02[0xc] = *pbVar7;
    extraout_A0_02[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar6 + 2);
    uVar4 = uVar1 & 0xffff7fff;
    pbVar7 = pbVar7 + (short)uVar4;
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    extraout_A0_02[2] = *pbVar7;
    extraout_A0_02[3] = pbVar7[1];
    return uVar4;
  }
  extraout_A0_02[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar4;
  }
  if (extraout_A0_02[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_02 + 0x5e) + 0x32)) {
      return uVar4;
    }
    if (extraout_A0_02[0x58] != 0) {
      return uVar4;
    }
    *(undefined1 *)(*(short *)(extraout_A0_02 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar7 = &objetos;
  sVar5 = 0x1f;
  do {
    uVar4 = (uint)*pbVar7;
    if (((((*pbVar7 != 0) && ((pbVar7[1] & 1) == 0)) &&
         (bVar8 = *(short *)(pbVar7 + 0xe) == 0, !bVar8)) &&
        ((uVar4 = sub_09350(), pbVar7 = extraout_A1, bVar8 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar7 = pbVar7 + 0x80;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return uVar4;
}

/* 0x169C2  */
uint sub_169c2(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  int extraout_A0;
  byte *extraout_A0_00;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  som_toca();
  cVar2 = *(char *)(extraout_A0 + 0x62) + -1;
  *(char *)(extraout_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    uVar3 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(extraout_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
    if (*(uint *)(extraout_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(extraout_A0 + 0x4c);
    }
    *(uint *)(extraout_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0_00[0x66] = 0;
  extraout_A0_00[0x30] = 5;
  if (0 < *(short *)(extraout_A0_00 + 0x32)) {
    extraout_A0_00[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0_00[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_00 + 8) = sVar4;
    extraout_A0_00[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0_00[0xc] = *pbVar6;
    extraout_A0_00[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0_00[2] = *pbVar6;
    extraout_A0_00[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0_00[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar3;
  }
  if (extraout_A0_00[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x32)) {
      return uVar3;
    }
    if (extraout_A0_00[0x58] != 0) {
      return uVar3;
    }
    *(undefined1 *)(*(short *)(extraout_A0_00 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar6 = &objetos;
  sVar4 = 0x1f;
  do {
    uVar3 = (uint)*pbVar6;
    if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
         (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
        ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar6 = pbVar6 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return uVar3;
}

/* 0x169E2  */
uint sub_169e2(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short extraout_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short sVar4;
  int extraout_A0;
  byte *extraout_A0_00;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  int extraout_A1_00;
  bool bVar7;
  
  sub_16886();
  sVar4 = extraout_D1w;
  if ((*(byte *)(extraout_A1_00 + 9) & 2) == 0) {
    sVar4 = -extraout_D1w;
    unaff_D3w = -unaff_D3w;
    *(byte *)(extraout_A0 + 9) = *(byte *)(extraout_A0 + 9) | 2;
  }
  *(short *)(extraout_A0 + 0x10) = sVar4 + *(short *)(extraout_A0 + 0x10);
  *(short *)(extraout_A0 + 0x18) = unaff_D2w + *(short *)(extraout_A0 + 0x18);
  *(short *)(extraout_A0 + 0x1c) = unaff_D3w;
  cVar2 = *(char *)(extraout_A0 + 0x62) + -1;
  *(char *)(extraout_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    uVar3 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(extraout_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
    if (*(uint *)(extraout_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(extraout_A0 + 0x4c);
    }
    *(uint *)(extraout_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0_00[0x66] = 0;
  extraout_A0_00[0x30] = 5;
  if (0 < *(short *)(extraout_A0_00 + 0x32)) {
    extraout_A0_00[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0_00[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0_00 + 8) = sVar4;
    extraout_A0_00[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0_00[0xc] = *pbVar6;
    extraout_A0_00[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0_00[2] = *pbVar6;
    extraout_A0_00[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0_00[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) != 0) {
    if (extraout_A0_00[0x5d] != 0) {
      if (0 < *(short *)(*(short *)(extraout_A0_00 + 0x5e) + 0x32)) {
        return uVar3;
      }
      if (extraout_A0_00[0x58] != 0) {
        return uVar3;
      }
      *(undefined1 *)(*(short *)(extraout_A0_00 + 0x5e) + 0x58) = 1;
    }
    if (jogador1 != '\0') {
      uRamffffb87d = 5;
    }
    if (jogador2 != '\0') {
      uRamffffb8fd = 5;
    }
    _onda_estado = 0xc;
    pbVar6 = &objetos;
    sVar4 = 0x1f;
    do {
      uVar3 = (uint)*pbVar6;
      if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
           (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
          ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
         && (extraout_A1[0x30] != 6)) {
        if (extraout_D1b == '\0') {
          extraout_A1[0x37] = extraout_A1[0x37] | 2;
          extraout_A1[0x32] = 0xff;
          extraout_A1[0x33] = 0xff;
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
        }
        else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
                ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
          extraout_A1[0x30] = 3;
          extraout_A1[0x31] = 0;
          extraout_A1[0x31] = extraout_A1[0x31] | 1;
          extraout_A1[0x4a] = 0;
          extraout_A1[0x1c] = 0;
          extraout_A1[0x1d] = 4;
          extraout_A1[0x24] = 0xff;
          extraout_A1[0x25] = 0xf9;
          extraout_A1[1] = extraout_A1[1] | 4;
          extraout_A1[10] = 0;
          extraout_A1[8] = 0;
          extraout_A1[9] = 6;
          if (5 < _fase) {
            extraout_A1[8] = 0;
            extraout_A1[9] = 4;
            *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
          }
        }
      }
      pbVar6 = pbVar6 + 0x80;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return uVar3;
  }
  return uVar3;
}

/* 0x16A04  */
uint sub_16a04(void)

{
  ushort uVar1;
  char cVar2;
  uint uVar3;
  char extraout_D1b;
  short sVar4;
  int in_A0;
  byte *extraout_A0;
  byte *extraout_A1;
  int iVar5;
  byte *pbVar6;
  bool bVar7;
  
  cVar2 = *(char *)(in_A0 + 0x62) + -1;
  *(char *)(in_A0 + 0x62) = cVar2;
  if (cVar2 != '\0') {
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    uVar3 = *(int *)(in_A0 + 0x14) + *(int *)(in_A0 + 0x20);
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
    else if (0x6fffff < uVar3) {
      uVar3 = 0x700000;
    }
    *(uint *)(in_A0 + 0x14) = uVar3;
    uVar3 = *(int *)(in_A0 + 0x18) + *(int *)(in_A0 + 0x24);
    if (*(uint *)(in_A0 + 0x4c) < uVar3) {
      uVar3 = *(uint *)(in_A0 + 0x4c);
    }
    *(uint *)(in_A0 + 0x18) = uVar3;
    return uVar3;
  }
  uVar3 = sub_095e8();
  extraout_A0[0x66] = 0;
  extraout_A0[0x30] = 5;
  if (0 < *(short *)(extraout_A0 + 0x32)) {
    extraout_A0[0x62] = 8;
    sVar4 = 0x1c;
    if (extraout_A0[0x60] != 0) {
      sVar4 = 0x1e;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar4;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar4) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar1 = *(ushort *)(iVar5 + 2);
    uVar3 = uVar1 & 0xffff7fff;
    pbVar6 = pbVar6 + (short)uVar3;
    if ((uVar1 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return uVar3;
  }
  extraout_A0[0x62] = 0x6e;
  if ((DAT_fffffa05 & 0x40) == 0) {
    return uVar3;
  }
  if (extraout_A0[0x5d] != 0) {
    if (0 < *(short *)(*(short *)(extraout_A0 + 0x5e) + 0x32)) {
      return uVar3;
    }
    if (extraout_A0[0x58] != 0) {
      return uVar3;
    }
    *(undefined1 *)(*(short *)(extraout_A0 + 0x5e) + 0x58) = 1;
  }
  if (jogador1 != '\0') {
    uRamffffb87d = 5;
  }
  if (jogador2 != '\0') {
    uRamffffb8fd = 5;
  }
  _onda_estado = 0xc;
  pbVar6 = &objetos;
  sVar4 = 0x1f;
  do {
    uVar3 = (uint)*pbVar6;
    if (((((*pbVar6 != 0) && ((pbVar6[1] & 1) == 0)) &&
         (bVar7 = *(short *)(pbVar6 + 0xe) == 0, !bVar7)) &&
        ((uVar3 = sub_09350(), pbVar6 = extraout_A1, bVar7 && ((extraout_A1[0x48] & 0x80) == 0))))
       && (extraout_A1[0x30] != 6)) {
      if (extraout_D1b == '\0') {
        extraout_A1[0x37] = extraout_A1[0x37] | 2;
        extraout_A1[0x32] = 0xff;
        extraout_A1[0x33] = 0xff;
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
      }
      else if (((_DAT_ffffb84c == 0) || (_DAT_ffffb84c != (short)extraout_A1)) &&
              ((_DAT_ffffb8cc == 0 || (_DAT_ffffb8cc != (short)extraout_A1)))) {
        extraout_A1[0x30] = 3;
        extraout_A1[0x31] = 0;
        extraout_A1[0x31] = extraout_A1[0x31] | 1;
        extraout_A1[0x4a] = 0;
        extraout_A1[0x1c] = 0;
        extraout_A1[0x1d] = 4;
        extraout_A1[0x24] = 0xff;
        extraout_A1[0x25] = 0xf9;
        extraout_A1[1] = extraout_A1[1] | 4;
        extraout_A1[10] = 0;
        extraout_A1[8] = 0;
        extraout_A1[9] = 6;
        if (5 < _fase) {
          extraout_A1[8] = 0;
          extraout_A1[9] = 4;
          *(short *)(extraout_A1 + 0x1c) = -*(short *)(extraout_A1 + 0x1c);
        }
      }
    }
    pbVar6 = pbVar6 + 0x80;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return uVar3;
}

/* 0x16A1A  */
void sub_16a1a(void)

{
  byte bVar1;
  uint uVar2;
  int in_A0;
  int extraout_A0;
  
  if (DAT_fffffa53 != 0) {
    if (*(char *)(in_A0 + 0x5d) == '\0') {
      DAT_fffffa53 = 0;
    }
    else {
      DAT_fffffa53 = DAT_fffffa53 & ~('\x01' << ((byte)(*(char *)(in_A0 + 0x5d) - 1) & 7));
    }
    bVar1 = *(byte *)(in_A0 + 0x30);
    if ((bVar1 != 0) && ((bVar1 < 3 || (9 < bVar1)))) {
      *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
      if (_fase != 7) {
        *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
      }
      *(undefined4 *)(in_A0 + 0x1c) = 0xfffd0000;
      *(undefined4 *)(in_A0 + 0x24) = 0xfffb0000;
      *(undefined4 *)(in_A0 + 0x20) = 0;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
      *(undefined1 *)(in_A0 + 99) = 2;
      *(undefined1 *)(in_A0 + 0x62) = 0x1e;
      *(undefined1 *)(in_A0 + 0x30) = 3;
      *(undefined1 *)(in_A0 + 0x67) = 0;
      if ((*(byte *)(in_A0 + 9) & 2) != 0) {
        *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      }
      sub_1588a();
      *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
      uVar2 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
      if ((int)uVar2 < 0) {
        uVar2 = 0;
      }
      else if (0x6fffff < uVar2) {
        uVar2 = 0x700000;
      }
      *(uint *)(extraout_A0 + 0x14) = uVar2;
      uVar2 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
      if (*(uint *)(extraout_A0 + 0x4c) < uVar2) {
        uVar2 = *(uint *)(extraout_A0 + 0x4c);
      }
      *(uint *)(extraout_A0 + 0x18) = uVar2;
      return;
    }
  }
  return;
}

/* 0x16A36  */
void sub_16a36(void)

{
  byte bVar1;
  uint uVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x30);
  if ((bVar1 != 0) && ((bVar1 < 3 || (9 < bVar1)))) {
    *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) & 0xfd;
    if (_fase != 7) {
      *(byte *)(in_A0 + 9) = *(byte *)(in_A0 + 9) | 2;
    }
    *(undefined4 *)(in_A0 + 0x1c) = 0xfffd0000;
    *(undefined4 *)(in_A0 + 0x24) = 0xfffb0000;
    *(undefined4 *)(in_A0 + 0x20) = 0;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    *(undefined1 *)(in_A0 + 99) = 2;
    *(undefined1 *)(in_A0 + 0x62) = 0x1e;
    *(undefined1 *)(in_A0 + 0x30) = 3;
    *(undefined1 *)(in_A0 + 0x67) = 0;
    if ((*(byte *)(in_A0 + 9) & 2) != 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    }
    sub_1588a();
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    uVar2 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
    if ((int)uVar2 < 0) {
      uVar2 = 0;
    }
    else if (0x6fffff < uVar2) {
      uVar2 = 0x700000;
    }
    *(uint *)(extraout_A0 + 0x14) = uVar2;
    uVar2 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
    if (*(uint *)(extraout_A0 + 0x4c) < uVar2) {
      uVar2 = *(uint *)(extraout_A0 + 0x4c);
    }
    *(uint *)(extraout_A0 + 0x18) = uVar2;
    return;
  }
  return;
}

/* 0x16A60 ia55_atingido_pelo_ataque_especial */
void ia55_atingido_pelo_ataque_especial(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar3;
  short sVar5;
  uint uVar4;
  byte *in_A0;
  byte *extraout_A0;
  int extraout_A0_00;
  int iVar6;
  byte *pbVar7;
  
  if (*(short *)(in_A0 + 0x54) == 0) {
    sVar5 = *(short *)(in_A0 + 0x32);
    sVar3 = sVar5 + -10;
    *(short *)(in_A0 + 0x32) = sVar3;
    if (sVar3 == 0 || sVar5 < 10) {
      chefe_grito_de_morte();
      extraout_A0[0x1c] = 0xff;
      extraout_A0[0x1d] = 0xfc;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      extraout_A0[0x24] = 0xff;
      extraout_A0[0x25] = 0xfb;
      extraout_A0[0x26] = 0;
      extraout_A0[0x27] = 0;
      in_A0 = extraout_A0;
    }
    else {
      in_A0[0x1c] = 0xff;
      in_A0[0x1d] = 0xfd;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      in_A0[0x24] = 0xff;
      in_A0[0x25] = 0xfb;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
    }
    in_A0[0x20] = 0;
    in_A0[0x21] = 0;
    in_A0[0x22] = 0;
    in_A0[0x23] = 0;
    in_A0[1] = in_A0[1] | 4;
    in_A0[99] = 2;
    in_A0[0x62] = 0x1e;
    in_A0[0x30] = 3;
    in_A0[0x67] = 0;
    if ((in_A0[9] & 2) != 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    }
    sub_1588a();
    *(int *)(extraout_A0_00 + 0x10) =
         *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
    uVar4 = *(int *)(extraout_A0_00 + 0x14) + *(int *)(extraout_A0_00 + 0x20);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(extraout_A0_00 + 0x14) = uVar4;
    uVar4 = *(int *)(extraout_A0_00 + 0x18) + *(int *)(extraout_A0_00 + 0x24);
    if (*(uint *)(extraout_A0_00 + 0x4c) < uVar4) {
      uVar4 = *(uint *)(extraout_A0_00 + 0x4c);
    }
    *(uint *)(extraout_A0_00 + 0x18) = uVar4;
    return;
  }
  *(short *)(in_A0 + 0x54) = *(short *)(in_A0 + 0x54) + -1;
  if ((in_A0[0x76] != 0) && (bVar2 = in_A0[0x76] - 1, in_A0[0x76] = bVar2, bVar2 == 0)) {
    *(undefined4 *)(in_A0 + 0x18) = *(undefined4 *)(in_A0 + 0x4c);
    sVar5 = 0;
    if ((in_A0[9] & 2) != 0) {
      sVar5 = 2;
    }
    iVar6 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar5;
    in_A0[10] = 0;
    iVar6 = *(short *)(iVar6 + sVar5) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    in_A0[0xc] = *pbVar7;
    in_A0[0xd] = *pbVar7;
    uVar1 = *(ushort *)(iVar6 + 2);
    pbVar7 = pbVar7 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    in_A0[2] = *pbVar7;
    in_A0[3] = pbVar7[1];
    return;
  }
  return;
}

/* 0x16A84  */
void sub_16a84(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined4 *)(in_A0 + 0x1c) = 0xfffd0000;
  *(undefined4 *)(in_A0 + 0x24) = 0xfffb0000;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  *(undefined1 *)(in_A0 + 99) = 2;
  *(undefined1 *)(in_A0 + 0x62) = 0x1e;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  *(undefined1 *)(in_A0 + 0x67) = 0;
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
  }
  sub_1588a();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x16A94  */
void sub_16a94(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  *(undefined1 *)(in_A0 + 99) = 2;
  *(undefined1 *)(in_A0 + 0x62) = 0x1e;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  *(undefined1 *)(in_A0 + 0x67) = 0;
  if ((*(byte *)(in_A0 + 9) & 2) != 0) {
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
  }
  sub_1588a();
  *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
  uVar1 = *(int *)(extraout_A0 + 0x14) + *(int *)(extraout_A0 + 0x20);
  if ((int)uVar1 < 0) {
    uVar1 = 0;
  }
  else if (0x6fffff < uVar1) {
    uVar1 = 0x700000;
  }
  *(uint *)(extraout_A0 + 0x14) = uVar1;
  uVar1 = *(int *)(extraout_A0 + 0x18) + *(int *)(extraout_A0 + 0x24);
  if (*(uint *)(extraout_A0 + 0x4c) < uVar1) {
    uVar1 = *(uint *)(extraout_A0 + 0x4c);
  }
  *(uint *)(extraout_A0 + 0x18) = uVar1;
  return;
}

/* 0x16AEC  */
void sub_16aec(void)

{
  byte bVar1;
  int in_A0;
  undefined2 uVar2;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  if (jogadores_ativos == '\0') {
    if (*(char *)(in_A0 + 0x30) != '\0') {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    }
    return;
  }
  if (DAT_fffffa1a == '\0') {
    *(byte *)(in_A0 + 0x56) = *(byte *)(in_A0 + 0x56) & 0xfe;
    return;
  }
  if (DAT_fffffa1b != '\0') {
    *(byte *)(in_A0 + 0x56) = *(byte *)(in_A0 + 0x56) & 0xfe;
  }
  if ((((*(char *)(in_A0 + 0x30) != '\0') &&
       (bVar1 = *(byte *)(in_A0 + 0x56), *(byte *)(in_A0 + 0x56) = bVar1 | 1, (bVar1 & 1) == 0)) &&
      (*(char *)(in_A0 + 0x30) != '\n')) && (0 < *(short *)(in_A0 + 0x32))) {
    uVar2 = 0xb800;
    if (DAT_fffffa1c != '\0') {
      uVar2 = 0xb880;
    }
    *(undefined2 *)(in_A0 + 0x70) = uVar2;
    *(undefined1 *)(in_A0 + 0x76) = 0x14;
    *(undefined1 *)(in_A0 + 0x30) = 10;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    *(undefined2 *)(in_A0 + 0x54) = 300;
    if (DAT_fffffa1c != '\0') {
      *(undefined2 *)(in_A0 + 0x54) = 0x186;
    }
    *(undefined1 *)(in_A0 + 0x66) = 0;
    *(undefined1 *)(in_A0 + 0x67) = 0;
    *(undefined1 *)(in_A0 + 0x68) = 0;
    *(undefined1 *)(in_A0 + 0x6a) = 0;
  }
  return;
}

/* 0x16B88 ia55_atordoado_pelo_pimenteiro */
void ia55_atordoado_pelo_pimenteiro(void)

{
  byte bVar1;
  ushort uVar2;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  bVar1 = extraout_A0[0x62] - 1;
  extraout_A0[0x62] = bVar1;
  if (bVar1 == 0) {
    extraout_A0[0x68] = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x30] = 1;
    uVar2 = 0;
    if (extraout_A0[0x60] != 0) {
      uVar2 = 2;
    }
  }
  else {
    extraout_A0[1] = extraout_A0[1] & 0xfb;
    uVar2 = 0;
    if ((extraout_A0[0x62] & 2) == 0) {
      uVar2 = 0xc;
    }
    if ((extraout_A0[9] & 2) != 0) {
      uVar2 = uVar2 | 2;
    }
  }
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(extraout_A0 + 8) = uVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + (short)uVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar2 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar2 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x16BC6  */
void sub_16bc6(void)

{
  undefined1 uVar1;
  int in_A0;
  int extraout_A0;
  char *pcVar2;
  int extraout_A1;
  
  pcVar2 = (char *)(in_A0 + 0x80);
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x67;
      pcVar2[0xe] = '\"';
      pcVar2[0xf] = '\\';
      sub_1724c();
      *(undefined1 *)(extraout_A1 + 10) = *(undefined1 *)(extraout_A0 + 10);
      *(undefined2 *)(extraout_A1 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
      *(undefined2 *)(extraout_A1 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
      *(undefined2 *)(extraout_A1 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
      uVar1 = 3;
      if ((*(char *)(extraout_A0 + 0x5d) == '\0') && (uVar1 = 4, jogadores_ativos != '\x03')) {
        uVar1 = 5;
      }
      *(undefined1 *)(extraout_A1 + 0x78) = uVar1;
      return;
    }
    pcVar2 = pcVar2 + 0x80;
  } while (pcVar2 < (char *)0xffffd180);
  return;
}

/* 0x16BDA  */
void sub_16bda(void)

{
  undefined1 uVar1;
  int extraout_A0;
  undefined1 *in_A1;
  int extraout_A1;
  
  *in_A1 = 0x99;
  *(undefined2 *)(in_A1 + 0xe) = 0x225c;
  sub_1724c();
  *(undefined1 *)(extraout_A1 + 10) = *(undefined1 *)(extraout_A0 + 10);
  *(undefined2 *)(extraout_A1 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
  *(undefined2 *)(extraout_A1 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
  *(undefined2 *)(extraout_A1 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
  uVar1 = 3;
  if ((*(char *)(extraout_A0 + 0x5d) == '\0') && (uVar1 = 4, jogadores_ativos != '\x03')) {
    uVar1 = 5;
  }
  *(undefined1 *)(extraout_A1 + 0x78) = uVar1;
  return;
}

/* 0x16C24  */
void sub_16c24(void)

{
  char cVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *puVar3;
  
  cVar1 = *(char *)(in_A0 + 0x1e) + -1;
  *(char *)(in_A0 + 0x1e) = cVar1;
  if (cVar1 == '\0') {
    sVar2 = 0xf;
    do {
      puVar3 = in_A0 + 1;
      *in_A0 = 0;
      in_A0 = in_A0 + 2;
      *puVar3 = 0;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x16C2E  */
void sub_16c2e(void)

{
  int in_A0;
  char *pcVar1;
  
  pcVar1 = (char *)(in_A0 + 0x80);
  do {
    if (*pcVar1 == '\0') {
      *pcVar1 = -0x68;
      pcVar1[0xe] = '\"';
      pcVar1[0xf] = '\\';
      sub_17238();
      sub_16c6e();
      return;
    }
    pcVar1 = pcVar1 + 0x80;
  } while (pcVar1 < (char *)0xffffd180);
  return;
}

/* 0x16C60  */
void sub_16c60(void)

{
  byte bVar1;
  short sVar2;
  undefined4 *in_A0;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  
  iVar3 = (int)*(short *)((int)in_A0 + 0x6e);
  if (*(char *)(iVar3 + 0x30) != '\x02') {
    sVar2 = 0xf;
    do {
      puVar4 = in_A0 + 1;
      *in_A0 = 0;
      in_A0 = in_A0 + 2;
      *puVar4 = 0;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
  bVar1 = *(byte *)(iVar3 + 10);
  if (2 < bVar1) {
    if (bVar1 < 5) {
      bVar1 = 0x24;
    }
    else {
      if ((bVar1 < 0xc) || (0xd < bVar1)) goto LAB_00016cac;
      bVar1 = 0x28;
    }
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
    if ((*(byte *)(iVar3 + 9) & 2) == 0) {
      bVar1 = bVar1 | 2;
    }
    *(byte *)((int)in_A0 + 9) = bVar1;
  }
LAB_00016cac:
  *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(iVar3 + 0x10);
  *(short *)(in_A0 + 5) = *(short *)(iVar3 + 0x14) + 4;
  *(undefined2 *)(in_A0 + 6) = *(undefined2 *)(iVar3 + 0x18);
  if (((*(char *)(iVar3 + 10) == '\x03') || (*(char *)(iVar3 + 10) == '\f')) &&
     (*(char *)(iVar3 + 0xd) == '\x01')) {
    sVar2 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == -0x4c) {
        return;
      }
      sVar2 = sVar2 + -1;
      pcVar5 = pcVar5 + 1;
    } while (sVar2 != -1);
    sVar2 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == '\0') {
        *pcVar5 = -0x4c;
        return;
      }
      pcVar5 = pcVar5 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x16C6E  */
void sub_16c6e(void)

{
  byte bVar1;
  short sVar2;
  int in_A0;
  int in_A1;
  char *pcVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  bVar1 = *(byte *)(in_A1 + 10);
  if (2 < bVar1) {
    if (bVar1 < 5) {
      bVar1 = 0x24;
    }
    else {
      if ((bVar1 < 0xc) || (0xd < bVar1)) goto LAB_00016cac;
      bVar1 = 0x28;
    }
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
    if ((*(byte *)(in_A1 + 9) & 2) == 0) {
      bVar1 = bVar1 | 2;
    }
    *(byte *)(in_A0 + 9) = bVar1;
  }
LAB_00016cac:
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(in_A1 + 0x10);
  *(short *)(in_A0 + 0x14) = *(short *)(in_A1 + 0x14) + 4;
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(in_A1 + 0x18);
  if (((*(char *)(in_A1 + 10) == '\x03') || (*(char *)(in_A1 + 10) == '\f')) &&
     (*(char *)(in_A1 + 0xd) == '\x01')) {
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == -0x4c) {
        return;
      }
      sVar2 = sVar2 + -1;
      pcVar3 = pcVar3 + 1;
    } while (sVar2 != -1);
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == '\0') {
        *pcVar3 = -0x4c;
        return;
      }
      pcVar3 = pcVar3 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x16C96  */
void sub_16c96(void)

{
  byte in_D0b;
  short sVar1;
  int in_A0;
  int in_A1;
  char *pcVar2;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
  if ((*(byte *)(in_A1 + 9) & 2) == 0) {
    in_D0b = in_D0b | 2;
  }
  *(byte *)(in_A0 + 9) = in_D0b;
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(in_A1 + 0x10);
  *(short *)(in_A0 + 0x14) = *(short *)(in_A1 + 0x14) + 4;
  *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(in_A1 + 0x18);
  if (((*(char *)(in_A1 + 10) == '\x03') || (*(char *)(in_A1 + 10) == '\f')) &&
     (*(char *)(in_A1 + 0xd) == '\x01')) {
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x4c) {
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x4c;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  return;
}
