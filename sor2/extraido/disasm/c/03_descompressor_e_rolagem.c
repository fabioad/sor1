/* Descompressor 0x30C0, rolagem das fases, camera, limites e mapas
   Decompilado pelo Ghidra 12.1.3 (68000). Apoio a leitura: nao compila; a referencia e ../asm/03_descompressor_e_rolagem.asm */

/* 0x030C0 descomprime_tiles */
undefined8 descomprime_tiles(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined4 in_D0;
  ushort uVar4;
  short sVar5;
  undefined4 in_D1;
  byte *in_A0;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *in_A1;
  byte *pbVar9;
  
  do {
    bVar1 = *in_A0;
    pbVar6 = in_A0 + 2;
    bVar2 = in_A0[1];
    while (pbVar6 != in_A0 + CONCAT11(bVar2,bVar1)) {
      pbVar7 = pbVar6 + 1;
      bVar3 = *pbVar6;
      if ((bVar3 & 0x80) == 0) {
        if ((bVar3 & 0x40) == 0) {
          uVar4 = bVar3 & 0xff1f;
          pbVar8 = pbVar7;
          if ((bVar3 & 0x20) != 0) {
            pbVar8 = pbVar6 + 2;
            uVar4 = CONCAT11((char)uVar4,*pbVar7);
          }
          sVar5 = uVar4 - 1;
          pbVar7 = in_A1;
          do {
            pbVar6 = pbVar8 + 1;
            in_A1 = pbVar7 + 1;
            *pbVar7 = *pbVar8;
            sVar5 = sVar5 + -1;
            pbVar8 = pbVar6;
            pbVar7 = in_A1;
          } while (sVar5 != -1);
        }
        else {
          uVar4 = bVar3 & 0xff2f;
          pbVar8 = pbVar7;
          if ((bVar3 & 0x10) != 0) {
            pbVar8 = pbVar6 + 2;
            uVar4 = CONCAT11((char)uVar4,*pbVar7);
          }
          sVar5 = uVar4 + 3;
          pbVar6 = pbVar8 + 1;
          bVar3 = *pbVar8;
          pbVar7 = in_A1;
          do {
            in_A1 = pbVar7 + 1;
            *pbVar7 = bVar3;
            sVar5 = sVar5 + -1;
            pbVar7 = in_A1;
          } while (sVar5 != -1);
        }
      }
      else {
        sVar5 = ((bVar3 & 0x60) >> 5) + 3;
        pbVar6 = pbVar6 + 2;
        pbVar8 = in_A1;
        pbVar7 = in_A1 + -((CONCAT11(bVar3,*pbVar7) & 0x7fff) & 0xffff1fff);
        while( true ) {
          do {
            pbVar9 = pbVar7 + 1;
            in_A1 = pbVar8 + 1;
            *pbVar8 = *pbVar7;
            sVar5 = sVar5 + -1;
            pbVar8 = in_A1;
            pbVar7 = pbVar9;
          } while (sVar5 != -1);
          if ((*pbVar6 & 0xe0) != 0x60) break;
          if (pbVar6 == in_A0 + CONCAT11(bVar2,bVar1)) goto LAB_00003156;
          sVar5 = (*pbVar6 & 0x1f) - 1;
          pbVar6 = pbVar6 + 1;
        }
      }
    }
LAB_00003156:
    in_A0 = pbVar6 + 1;
    if (*pbVar6 == 0) {
      return CONCAT44(in_D0,in_D1);
    }
  } while( true );
}

/* 0x03162 rolagem_do_fundo */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rolagem_do_fundo(void)

{
  short *psVar1;
  
  psVar1 = (short *)((int)(&UNK_00003178 + _fase_x2) +
                    (int)_cena_x2 + (int)*(short *)(&UNK_00003178 + _fase_x2));
                    /* WARNING: Could not recover jumptable at 0x00003176. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((int)*psVar1 + (int)psVar1))();
  return;
}

/* 0x03218 rotina_03218 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03218(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x * 2;
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc48 = _camera_y;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc80 = _DAT_fffffc1a;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e == _DAT_fffffc82) {
    return;
  }
  if (_DAT_fffffc1e < _DAT_fffffc82) {
    sVar8 = 0;
  }
  _DAT_fffffc82 = _DAT_fffffc1e;
  _DAT_fffffc48 = _DAT_fffffc1e;
  _DAT_fffffc46 = _DAT_fffffc1a;
  pbVar9 = (byte *)((int)psVar1 +
                   (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                               ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                   (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
  sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
  uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
  iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
  uVar4 = uVar2 & 0x400000;
  uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
  Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
  sVar5 = 0x1f - uVar7;
  puVar10 = (undefined2 *)
            ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
            *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
  if (uVar7 < 0x15) {
    sVar5 = uVar7 + 0xb;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
  sVar5 = uVar7 - 0x15;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  return;
}

/* 0x0322C rotina_0322C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0322C(void)

{
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x;
  return;
}

/* 0x0323A rotina_0323A */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0323A(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x + (_camera_x >> 2);
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc48 = _camera_y;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc80 = _DAT_fffffc1a;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e == _DAT_fffffc82) {
    return;
  }
  if (_DAT_fffffc1e < _DAT_fffffc82) {
    sVar8 = 0;
  }
  _DAT_fffffc82 = _DAT_fffffc1e;
  _DAT_fffffc48 = _DAT_fffffc1e;
  _DAT_fffffc46 = _DAT_fffffc1a;
  pbVar9 = (byte *)((int)psVar1 +
                   (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                               ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                   (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
  sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
  uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
  iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
  uVar4 = uVar2 & 0x400000;
  uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
  Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
  sVar5 = 0x1f - uVar7;
  puVar10 = (undefined2 *)
            ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
            *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
  if (uVar7 < 0x15) {
    sVar5 = uVar7 + 0xb;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
  sVar5 = uVar7 - 0x15;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  return;
}

/* 0x03252 rotina_03252 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03252(void)

{
  _DAT_fffffc1a =
       (_camera_x >> 1) + *(short *)(&UNK_0000326e + (short)((contador_quadros & 0xc) >> 1));
  return;
}

/* 0x03276 rotina_03276 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03276(void)

{
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x >> 2;
  return;
}

/* 0x03288 rotina_03288 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort rotina_03288(void)

{
  ushort uVar1;
  
  if (_DAT_fffffc72 != 0) {
    _DAT_fffffc72 = _DAT_fffffc72 - 1;
    uVar1 = _DAT_fffffc72 & 0xe;
    _DAT_fffffc64 = *(undefined2 *)(&UNK_000032ae + (short)uVar1);
    return uVar1;
  }
  if ((contador_quadros & 0x7f) != 0) {
    return contador_quadros & 0xff7f;
  }
  _DAT_fffffc72 = 0x40;
  return contador_quadros & 0xff7f;
}

/* 0x032D6 rotina_032D6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_032D6(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  
  sVar2 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  sVar1 = _camera_x >> 1;
  psVar5 = (short *)&DAT_ffffebb0;
  sVar3 = 0x4f;
  sVar4 = _DAT_fffffc72;
  do {
    psVar5[-1] = sVar1 + *(short *)(&UNK_00002198 + sVar4);
    psVar5 = psVar5 + -2;
    *psVar5 = sVar2;
    sVar4 = CONCAT11((char)((ushort)sVar4 >> 8),(char)sVar4 + '\x02');
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  _DAT_fffffc72 = CONCAT11(DAT_fffffc72,DAT_fffffc73 + '\x02');
  sVar4 = 0x15;
  do {
    psVar5[-1] = sVar1;
    psVar5[-2] = sVar2;
    psVar5[-3] = sVar1;
    psVar5[-4] = sVar2;
    psVar5[-5] = sVar1;
    psVar5[-6] = sVar2;
    psVar5[-7] = sVar1;
    psVar5[-8] = sVar2;
    psVar5[-9] = sVar1;
    psVar5[-10] = sVar2;
    psVar5[-0xb] = sVar1;
    psVar5[-0xc] = sVar2;
    psVar5[-0xd] = sVar1;
    psVar5[-0xe] = sVar2;
    psVar5[-0xf] = sVar1;
    psVar5 = psVar5 + -0x10;
    *psVar5 = sVar2;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x03332 rotina_03332 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03332(void)

{
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x >> 1;
  return;
}

/* 0x03344 rotina_03344 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03344(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x;
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_camera_x != _DAT_fffffc80) {
    _DAT_fffffc80 = _camera_x;
    _DAT_fffffc46 = _camera_x;
    _DAT_fffffc48 = _camera_y;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e == _DAT_fffffc82) {
    return;
  }
  if (_DAT_fffffc1e < _DAT_fffffc82) {
    sVar8 = 0;
  }
  _DAT_fffffc82 = _DAT_fffffc1e;
  _DAT_fffffc48 = _DAT_fffffc1e;
  _DAT_fffffc46 = _DAT_fffffc1a;
  pbVar9 = (byte *)((int)psVar1 +
                   (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                               ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                   (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
  sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
  uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
  iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
  uVar4 = uVar2 & 0x400000;
  uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
  Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
  sVar5 = 0x1f - uVar7;
  puVar10 = (undefined2 *)
            ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
            *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
  if (uVar7 < 0x15) {
    sVar5 = uVar7 + 0xb;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
  sVar5 = uVar7 - 0x15;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  return;
}

/* 0x03354 rotina_03354 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03354(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  short sVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  short *psVar9;
  short *psVar10;
  short *psVar11;
  bool bVar12;
  
  sVar2 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  if (_camera_x != -0x1c0) {
    puVar7 = (undefined2 *)&DAT_ffffe7b0;
    sVar3 = 0xff;
    do {
      psVar9 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 2;
      *psVar9 = sVar2;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    puVar7 = (undefined2 *)&DAT_ffffebb0;
    sVar2 = _DAT_fffffc4e + _camera_y;
    sVar3 = 0x13;
    do {
      psVar9 = puVar7 + 1;
      *puVar7 = 0;
      puVar7 = puVar7 + 2;
      *psVar9 = sVar2;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return;
  }
  puVar7 = (undefined2 *)&DAT_ffffe7b0;
  sVar2 = 0xff;
  uVar5 = (uint)_DAT_fffffc72;
  if ((_DAT_fffffc72 & 2) != 0) {
    uVar5 = -uVar5;
  }
  _DAT_fffffc74 = uVar5 * -0x80;
  do {
    puVar8 = puVar7 + 1;
    *puVar7 = _DAT_fffffc74;
    puVar7 = puVar7 + 2;
    *puVar8 = 0xfe40;
    _DAT_fffffc74 = ((int)uVar5 >> 2) + _DAT_fffffc74;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  psVar9 = (short *)0xffffebd8;
  psVar10 = (short *)0xffffebd8;
  sVar2 = _DAT_fffffc4e + _camera_y;
  uVar5 = (uint)_DAT_fffffc72;
  sVar3 = 9;
  _DAT_fffffc74 = 0;
  do {
    iVar1 = uVar5 * 2 + _DAT_fffffc74;
    _DAT_fffffc74 = (short)((uint)iVar1 >> 0x10);
    if ((_DAT_fffffc72 & 2) == 0) {
      sVar4 = -_DAT_fffffc74;
      sVar6 = _DAT_fffffc74;
    }
    else {
      sVar6 = -_DAT_fffffc74;
      sVar4 = _DAT_fffffc74;
    }
    _DAT_fffffc74 = iVar1;
    psVar9[-1] = sVar2;
    psVar9 = psVar9 + -2;
    *psVar9 = sVar4;
    psVar11 = psVar10 + 1;
    *psVar10 = sVar6;
    psVar10 = psVar10 + 2;
    *psVar11 = sVar2;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  if ((_DAT_fffffc72 & 1) == 0) {
    bVar12 = 0xfdff < _DAT_fffffc72;
    _DAT_fffffc72 = _DAT_fffffc72 + 0x200;
    if (bVar12) {
      _DAT_fffffc72 = _DAT_fffffc72 | 1;
      _DAT_fffffc72 = _DAT_fffffc72 - 0x200;
    }
  }
  else {
    bVar12 = _DAT_fffffc72 < 0x200;
    _DAT_fffffc72 = _DAT_fffffc72 - 0x200;
    if (bVar12) {
      _DAT_fffffc72 = _DAT_fffffc72 & 0xfffe;
      _DAT_fffffc72 = _DAT_fffffc72 ^ 2;
      _DAT_fffffc72 = _DAT_fffffc72 + 0x200;
      return;
    }
  }
  return;
}

/* 0x03448 rotina_03448 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03448(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short *psVar6;
  
  sVar3 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  sVar2 = _camera_x >> 1;
  psVar6 = (short *)&DAT_ffffebb0;
  sVar4 = 0x8f;
  sVar5 = _DAT_fffffc72;
  do {
    sVar1 = *(short *)(&UNK_00002098 + sVar5);
    psVar6[-1] = sVar3;
    psVar6 = psVar6 + -2;
    *psVar6 = sVar2 + sVar1;
    sVar5 = CONCAT11((char)((ushort)sVar5 >> 8),(char)sVar5 + '\x02');
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _DAT_fffffc72 = CONCAT11(DAT_fffffc72,DAT_fffffc73 + '\x02');
  sVar5 = 0xd;
  do {
    psVar6[-1] = sVar3;
    psVar6[-2] = sVar2;
    psVar6[-3] = sVar3;
    psVar6[-4] = sVar2;
    psVar6[-5] = sVar3;
    psVar6[-6] = sVar2;
    psVar6[-7] = sVar3;
    psVar6[-8] = sVar2;
    psVar6[-9] = sVar3;
    psVar6[-10] = sVar2;
    psVar6[-0xb] = sVar3;
    psVar6[-0xc] = sVar2;
    psVar6[-0xd] = sVar3;
    psVar6[-0xe] = sVar2;
    psVar6[-0xf] = sVar3;
    psVar6 = psVar6 + -0x10;
    *psVar6 = sVar2;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  return;
}

/* 0x034A4 rotina_034A4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_034A4(void)

{
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x >> 3;
  return;
}

/* 0x034B6 rotina_034B6 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_034B6(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  ushort uVar8;
  short sVar9;
  short *psVar10;
  byte *pbVar11;
  undefined2 *puVar12;
  
  sVar7 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x;
  sVar6 = _camera_x >> 1;
  sVar9 = _camera_x >> 2;
  sVar5 = 0x10;
  psVar1 = (short *)&DAT_ffffe7b0;
  do {
    psVar10 = psVar1;
    *psVar10 = sVar7;
    psVar10[1] = sVar9;
    sVar5 = sVar5 + -1;
    psVar1 = psVar10 + 0x10;
  } while (sVar5 != -1);
  psVar10[0x10] = sVar7;
  psVar10[0x11] = sVar6;
  psVar10[0x20] = sVar7;
  psVar10[0x21] = sVar9 + sVar6;
  psVar10 = psVar10 + 0x30;
  sVar6 = 0xc;
  do {
    *psVar10 = sVar7;
    psVar10[1] = sVar7;
    psVar10 = psVar10 + 0x10;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar6 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc80 = _DAT_fffffc1a;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc48 = _DAT_fffffc1e;
    rotina_03BE0();
  }
  sVar9 = 0xf0;
  if (_DAT_fffffc1e != _DAT_fffffc82) {
    if (_DAT_fffffc1e < _DAT_fffffc82) {
      sVar9 = 0;
    }
    _DAT_fffffc82 = _DAT_fffffc1e;
    _DAT_fffffc48 = _DAT_fffffc1e;
    _DAT_fffffc46 = _DAT_fffffc1a;
    pbVar11 = (byte *)((int)psVar1 +
                      (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                                  ((ushort)(sVar9 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                      (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar6) + (int)sVar6);
    sVar7 = (sVar9 + _DAT_fffffc1e & 0xf8) * 8;
    uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
    iVar3 = (short)((sVar9 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
    uVar4 = uVar2 & 0x400000;
    uVar8 = (-_DAT_fffffc1a & 0xf8U) >> 3;
    Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
    sVar6 = 0x1f - uVar8;
    puVar12 = (undefined2 *)
              ((int)(short)(sVar7 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
              *(int *)(&UNK_00004092 + (short)((*pbVar11 & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar12;
      sVar6 = sVar6 + -1;
      puVar12 = puVar12 + 1;
    } while (sVar6 != -1);
    Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
    if (uVar8 < 0x15) {
      sVar6 = uVar8 + 0xb;
      puVar12 = (undefined2 *)
                ((int)sVar7 + *(int *)(&UNK_00004092 + (short)((pbVar11[1] & 0x3f) << 2)));
      do {
        Ram00c00000 = *puVar12;
        sVar6 = sVar6 + -1;
        puVar12 = puVar12 + 1;
      } while (sVar6 != -1);
      return;
    }
    sVar6 = 0x1f;
    puVar12 = (undefined2 *)
              ((int)sVar7 + *(int *)(&UNK_00004092 + (short)((pbVar11[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar12;
      sVar6 = sVar6 + -1;
      puVar12 = puVar12 + 1;
    } while (sVar6 != -1);
    Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
    sVar6 = uVar8 - 0x15;
    puVar12 = (undefined2 *)
              ((int)sVar7 + *(int *)(&UNK_00004092 + (short)((pbVar11[2] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar12;
      sVar6 = sVar6 + -1;
      puVar12 = puVar12 + 1;
    } while (sVar6 != -1);
    return;
  }
  return;
}

/* 0x03510 rotina_03510 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03510(void)

{
  if ((-1 < _DAT_fffffc74) && (_DAT_fffffc1e = _DAT_fffffc74 + _DAT_fffffc1e, _DAT_fffffc74 != 0x11)
     ) {
    _DAT_fffffc74 = _DAT_fffffc74 + 0x100;
  }
  return;
}

/* 0x0352C rotina_0352C */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0352C(void)

{
  _DAT_fffffc1a = _camera_x + *(short *)(&UNK_00003546 + (short)((contador_quadros & 0x18) >> 2));
  return;
}

/* 0x0354E rotina_0354E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0354E(void)

{
  _DAT_fffffc1a = _camera_x;
  _DAT_fffffc1e = rotina_0355E();
  return;
}

/* 0x0355E rotina_0355E */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_0355E(void)

{
  _DAT_fffffc64 = *(undefined2 *)(&UNK_00003576 + (short)((_DAT_fffffc72 & 0x78) >> 2));
  _DAT_fffffc72 = _DAT_fffffc72 + 1;
  return;
}

/* 0x03596 rotina_03596 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03596(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  short sVar3;
  int iVar4;
  undefined2 *puVar5;
  int *piVar6;
  
  rotina_0355E();
  uVar2 = _camera_x;
  _DAT_fffffc1e = 0;
  puVar5 = (undefined2 *)&DAT_ffffebb0;
  sVar3 = 10;
  do {
    puVar5[-1] = uVar2;
    puVar5[-2] = uVar2;
    puVar5[-3] = uVar2;
    puVar5[-4] = uVar2;
    puVar5[-5] = uVar2;
    puVar5[-6] = uVar2;
    puVar5[-7] = uVar2;
    puVar5[-8] = uVar2;
    puVar5[-9] = uVar2;
    puVar5[-10] = uVar2;
    puVar5[-0xb] = uVar2;
    puVar5[-0xc] = uVar2;
    puVar5[-0xd] = uVar2;
    puVar5[-0xe] = uVar2;
    puVar5[-0xf] = uVar2;
    puVar5 = puVar5 + -0x10;
    *puVar5 = uVar2;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  piVar6 = (int *)0xffffa000;
  sVar3 = 0x3f;
  iVar4 = 0x10000;
  do {
    piVar6 = piVar6 + -1;
    *piVar6 = *piVar6 - iVar4;
    uVar1 = *(undefined2 *)piVar6;
    puVar5[-1] = uVar2;
    puVar5 = puVar5 + -2;
    *puVar5 = uVar1;
    iVar4 = CONCAT22((short)((uint)iVar4 >> 0x10),(short)iVar4 + -0x300);
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar3 = 0xc;
  do {
    puVar5[-1] = uVar2;
    puVar5[-2] = 0;
    puVar5[-3] = uVar2;
    puVar5[-4] = 0;
    puVar5[-5] = uVar2;
    puVar5[-6] = 0;
    puVar5[-7] = uVar2;
    puVar5[-8] = 0;
    puVar5[-9] = uVar2;
    puVar5[-10] = 0;
    puVar5[-0xb] = uVar2;
    puVar5[-0xc] = 0;
    puVar5[-0xd] = uVar2;
    puVar5[-0xe] = 0;
    puVar5[-0xf] = uVar2;
    puVar5 = puVar5 + -0x10;
    *puVar5 = 0;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}

/* 0x03616 rotina_03616 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03616(void)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short unaff_D2w;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  short *psVar10;
  byte *pbVar11;
  int *piVar12;
  undefined2 *puVar13;
  
  sVar4 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  psVar10 = (short *)&DAT_ffffebb0;
  iVar7 = 0x10000;
  iVar9 = 0x200;
  if (_camera_x == _DAT_fffffc74) {
    iVar7 = 0;
    iVar9 = 0;
  }
  _DAT_fffffc74 = _camera_x;
  sVar3 = 0xb;
  do {
    psVar10[-1] = sVar4;
    psVar10[-2] = unaff_D2w;
    psVar10[-3] = sVar4;
    psVar10[-4] = unaff_D2w;
    psVar10[-5] = sVar4;
    psVar10[-6] = unaff_D2w;
    psVar10[-7] = sVar4;
    psVar10[-8] = unaff_D2w;
    psVar10[-9] = sVar4;
    psVar10[-10] = unaff_D2w;
    psVar10[-0xb] = sVar4;
    psVar10[-0xc] = unaff_D2w;
    psVar10[-0xd] = sVar4;
    psVar10[-0xe] = unaff_D2w;
    psVar10[-0xf] = sVar4;
    psVar10 = psVar10 + -0x10;
    *psVar10 = unaff_D2w;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  piVar12 = (int *)0xffffa000;
  sVar3 = 0x5f;
  uVar8 = (uint)_DAT_fffffc72;
  do {
    piVar12 = piVar12 + -1;
    *piVar12 = *piVar12 - iVar7;
    sVar1 = *(short *)(&UNK_00002198 + (short)uVar8);
    sVar5 = *(short *)piVar12;
    psVar10[-1] = sVar4;
    psVar10 = psVar10 + -2;
    *psVar10 = sVar5 + sVar1;
    iVar7 = iVar7 - iVar9;
    uVar8 = CONCAT31((int3)(uVar8 >> 8),(char)uVar8 + '\x02');
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  _DAT_fffffc72 = CONCAT11(DAT_fffffc72,DAT_fffffc73 + '\x02');
  _DAT_fffffc1a = sVar4 >> 1;
  sVar3 = 7;
  do {
    psVar10[-1] = sVar4;
    psVar10[-2] = _DAT_fffffc1a;
    psVar10[-3] = sVar4;
    psVar10[-4] = _DAT_fffffc1a;
    psVar10[-5] = sVar4;
    psVar10[-6] = _DAT_fffffc1a;
    psVar10[-7] = sVar4;
    psVar10[-8] = _DAT_fffffc1a;
    psVar10[-9] = sVar4;
    psVar10[-10] = _DAT_fffffc1a;
    psVar10[-0xb] = sVar4;
    psVar10[-0xc] = _DAT_fffffc1a;
    psVar10[-0xd] = sVar4;
    psVar10[-0xe] = _DAT_fffffc1a;
    psVar10[-0xf] = sVar4;
    psVar10 = psVar10 + -0x10;
    *psVar10 = _DAT_fffffc1a;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  psVar10 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar4 = *psVar10;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc48 = _DAT_fffffc1e;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc80 = _DAT_fffffc1a;
    rotina_03BE0();
  }
  sVar3 = 0xf0;
  if (_DAT_fffffc1e != _DAT_fffffc82) {
    if (_DAT_fffffc1e < _DAT_fffffc82) {
      sVar3 = 0;
    }
    _DAT_fffffc82 = _DAT_fffffc1e;
    _DAT_fffffc48 = _DAT_fffffc1e;
    _DAT_fffffc46 = _DAT_fffffc1a;
    pbVar11 = (byte *)((int)psVar10 +
                      (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                                  ((ushort)(sVar3 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                      (int)*(short *)((int)psVar10 + (int)_cena_x2 + (int)sVar4) + (int)sVar4);
    sVar5 = (sVar3 + _DAT_fffffc1e & 0xf8) * 8;
    uVar8 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
    iVar7 = (short)((sVar3 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
    uVar2 = uVar8 & 0x400000;
    uVar6 = (-_DAT_fffffc1a & 0xf8U) >> 3;
    Ram00c00004 = iVar7 + uVar8 + _DAT_fffffc78;
    sVar4 = 0x1f - uVar6;
    puVar13 = (undefined2 *)
              ((int)(short)(sVar5 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
              *(int *)(&UNK_00004092 + (short)((*pbVar11 & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar13;
      sVar4 = sVar4 + -1;
      puVar13 = puVar13 + 1;
    } while (sVar4 != -1);
    Ram00c00004 = iVar7 + (uVar2 + 0x400000 & 0x400000) + _DAT_fffffc78;
    if (uVar6 < 0x15) {
      sVar4 = uVar6 + 0xb;
      puVar13 = (undefined2 *)
                ((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar11[1] & 0x3f) << 2)));
      do {
        Ram00c00000 = *puVar13;
        sVar4 = sVar4 + -1;
        puVar13 = puVar13 + 1;
      } while (sVar4 != -1);
      return;
    }
    sVar4 = 0x1f;
    puVar13 = (undefined2 *)
              ((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar11[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar13;
      sVar4 = sVar4 + -1;
      puVar13 = puVar13 + 1;
    } while (sVar4 != -1);
    Ram00c00004 = iVar7 + uVar2 + _DAT_fffffc78;
    sVar4 = uVar6 - 0x15;
    puVar13 = (undefined2 *)
              ((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar11[2] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar13;
      sVar4 = sVar4 + -1;
      puVar13 = puVar13 + 1;
    } while (sVar4 != -1);
    return;
  }
  return;
}

/* 0x036C4 rotina_036C4 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_036C4(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1e = _camera_y;
  _DAT_fffffc1a = _camera_x * 2;
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc48 = _camera_y;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc80 = _DAT_fffffc1a;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e == _DAT_fffffc82) {
    return;
  }
  if (_DAT_fffffc1e < _DAT_fffffc82) {
    sVar8 = 0;
  }
  _DAT_fffffc82 = _DAT_fffffc1e;
  _DAT_fffffc48 = _DAT_fffffc1e;
  _DAT_fffffc46 = _DAT_fffffc1a;
  pbVar9 = (byte *)((int)psVar1 +
                   (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                               ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                   (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
  sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
  uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
  iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
  uVar4 = uVar2 & 0x400000;
  uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
  Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
  sVar5 = 0x1f - uVar7;
  puVar10 = (undefined2 *)
            ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
            *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
  if (uVar7 < 0x15) {
    sVar5 = uVar7 + 0xb;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
  sVar5 = uVar7 - 0x15;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  return;
}

/* 0x036D8 rotina_036D8 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_036D8(void)

{
  _DAT_fffffc1e = 0;
  _DAT_fffffc1a = 0;
  return;
}

/* 0x036E2 rotina_036E2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_036E2(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short *psVar5;
  short *psVar6;
  
  sVar2 = _camera_x;
  _DAT_fffffc1e = _camera_y;
  sVar1 = _camera_x >> 1;
  sVar4 = _camera_x >> 2;
  psVar5 = (short *)&DAT_ffffe7b0;
  sVar3 = 7;
  do {
    *psVar5 = sVar4;
    psVar5[1] = sVar2;
    psVar5 = psVar5 + 0x10;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar4 = 1;
  do {
    psVar6 = psVar5;
    *psVar6 = sVar1;
    psVar6[1] = sVar2;
    sVar4 = sVar4 + -1;
    psVar5 = psVar6 + 0x10;
  } while (sVar4 != -1);
  psVar6[0x10] = sVar2 - (_DAT_fffffc72 >> 1);
  psVar6[0x11] = sVar2;
  psVar6[0x20] = sVar1;
  psVar6[0x21] = sVar2;
  psVar6 = psVar6 + 0x30;
  sVar3 = 3;
  sVar4 = sVar2 - _DAT_fffffc72;
  do {
    *psVar6 = sVar4;
    psVar6[1] = sVar2;
    psVar6 = psVar6 + 0x10;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  sVar4 = 0xf;
  do {
    *psVar6 = sVar1;
    psVar6[1] = sVar2;
    psVar6 = psVar6 + 0x10;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  _DAT_fffffc72 = _DAT_fffffc72 + 1;
  return;
}

/* 0x03776 rotina_03776 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03776(void)

{
  short *psVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  bool bVar11;
  
  if (*(short *)(_cena_x2 + 0x3764) == _DAT_fffffc1e) {
    return;
  }
  if (_DAT_fffffc1a != -0x1c0) {
    _DAT_fffffc1a = _DAT_fffffc1a + -0x8000;
  }
  iVar2 = _DAT_fffffc1e + -0x8000;
  _DAT_fffffc1e = (ushort)((uint)iVar2 >> 0x10);
  bVar11 = *(short *)(_cena_x2 + 0x3764) == _DAT_fffffc1e;
  _DAT_fffffc1e = iVar2;
  if (bVar11) {
    som_toca();
  }
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc80 = _DAT_fffffc1a;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc48 = _DAT_fffffc1e;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e != _DAT_fffffc82) {
    if (_DAT_fffffc1e < _DAT_fffffc82) {
      sVar8 = 0;
    }
    _DAT_fffffc82 = _DAT_fffffc1e;
    _DAT_fffffc48 = _DAT_fffffc1e;
    _DAT_fffffc46 = _DAT_fffffc1a;
    pbVar9 = (byte *)((int)psVar1 +
                     (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                                 ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                     (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
    sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
    uVar3 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
    iVar2 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
    uVar4 = uVar3 & 0x400000;
    uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
    Ram00c00004 = iVar2 + uVar3 + _DAT_fffffc78;
    sVar5 = 0x1f - uVar7;
    puVar10 = (undefined2 *)
              ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
              *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    Ram00c00004 = iVar2 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
    if (uVar7 < 0x15) {
      sVar5 = uVar7 + 0xb;
      puVar10 = (undefined2 *)
                ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
      do {
        Ram00c00000 = *puVar10;
        sVar5 = sVar5 + -1;
        puVar10 = puVar10 + 1;
      } while (sVar5 != -1);
      return;
    }
    sVar5 = 0x1f;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    Ram00c00004 = iVar2 + uVar4 + _DAT_fffffc78;
    sVar5 = uVar7 - 0x15;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  return;
}

/* 0x037B6 rotina_037B6 */
void rotina_037B6(void)

{
  return;
}

/* 0x037C0 rotina_037C0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_037C0(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1a = _camera_x;
  if (*(ushort *)(rotina_037B6 + _cena_x2) == _DAT_fffffc1e) {
    return;
  }
  _DAT_fffffc1e = _DAT_fffffc1e - 1;
  if (*(ushort *)(rotina_037B6 + _cena_x2) == _DAT_fffffc1e) {
    som_toca();
  }
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_DAT_fffffc1a != _DAT_fffffc80) {
    _DAT_fffffc80 = _DAT_fffffc1a;
    _DAT_fffffc46 = _DAT_fffffc1a;
    _DAT_fffffc48 = _DAT_fffffc1e;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e != _DAT_fffffc82) {
    if (_DAT_fffffc1e < _DAT_fffffc82) {
      sVar8 = 0;
    }
    _DAT_fffffc82 = _DAT_fffffc1e;
    _DAT_fffffc48 = _DAT_fffffc1e;
    _DAT_fffffc46 = _DAT_fffffc1a;
    pbVar9 = (byte *)((int)psVar1 +
                     (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                                 ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                     (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
    sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
    uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
    iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
    uVar4 = uVar2 & 0x400000;
    uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
    Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
    sVar5 = 0x1f - uVar7;
    puVar10 = (undefined2 *)
              ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
              *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
    if (uVar7 < 0x15) {
      sVar5 = uVar7 + 0xb;
      puVar10 = (undefined2 *)
                ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
      do {
        Ram00c00000 = *puVar10;
        sVar5 = sVar5 + -1;
        puVar10 = puVar10 + 1;
      } while (sVar5 != -1);
      return;
    }
    sVar5 = 0x1f;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
    sVar5 = uVar7 - 0x15;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  return;
}

/* 0x037F2 rotina_037F2 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_037F2(void)

{
  short *psVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  byte *pbVar9;
  undefined2 *puVar10;
  
  _DAT_fffffc1a = _camera_x;
  psVar1 = (short *)(&UNK_00003df6 + _fase_x2);
  sVar5 = *psVar1;
  if (_camera_x != _DAT_fffffc80) {
    _DAT_fffffc80 = _camera_x;
    _DAT_fffffc46 = _camera_x;
    _DAT_fffffc48 = _DAT_fffffc1e;
    rotina_03BE0();
  }
  sVar8 = 0xf0;
  if (_DAT_fffffc1e == _DAT_fffffc82) {
    return;
  }
  if (_DAT_fffffc1e < _DAT_fffffc82) {
    sVar8 = 0;
  }
  _DAT_fffffc82 = _DAT_fffffc1e;
  _DAT_fffffc48 = _DAT_fffffc1e;
  _DAT_fffffc46 = _DAT_fffffc1a;
  pbVar9 = (byte *)((int)psVar1 +
                   (int)(short)(((ushort)-_DAT_fffffc1a >> 8) +
                               ((ushort)(sVar8 + _DAT_fffffc1e) >> 8) * _DAT_fffffc2c) +
                   (int)*(short *)((int)psVar1 + (int)_cena_x2 + (int)sVar5) + (int)sVar5);
  sVar6 = (sVar8 + _DAT_fffffc1e & 0xf8) * 8;
  uVar2 = (short)((-_DAT_fffffc1a & 0x1f8U) >> 2) * 0x10000;
  iVar3 = (short)((sVar8 + _DAT_fffffc1e & 0xf8) << 4) * 0x10000;
  uVar4 = uVar2 & 0x400000;
  uVar7 = (-_DAT_fffffc1a & 0xf8U) >> 3;
  Ram00c00004 = iVar3 + uVar2 + _DAT_fffffc78;
  sVar5 = 0x1f - uVar7;
  puVar10 = (undefined2 *)
            ((int)(short)(sVar6 + ((-_DAT_fffffc1a & 0xf8U) >> 2)) +
            *(int *)(&UNK_00004092 + (short)((*pbVar9 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + (uVar4 + 0x400000 & 0x400000) + _DAT_fffffc78;
  if (uVar7 < 0x15) {
    sVar5 = uVar7 + 0xb;
    puVar10 = (undefined2 *)
              ((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
    do {
      Ram00c00000 = *puVar10;
      sVar5 = sVar5 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar5 != -1);
    return;
  }
  sVar5 = 0x1f;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  Ram00c00004 = iVar3 + uVar4 + _DAT_fffffc78;
  sVar5 = uVar7 - 0x15;
  puVar10 = (undefined2 *)((int)sVar6 + *(int *)(&UNK_00004092 + (short)((pbVar9[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar10;
    sVar5 = sVar5 + -1;
    puVar10 = puVar10 + 1;
  } while (sVar5 != -1);
  return;
}

/* 0x0385C camera */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void camera(void)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  if ((_DAT_ffffef82 < 0) && (_DAT_fffff082 < 0)) {
    return;
  }
  psVar1 = (short *)(&UNK_00003996 + _fase_x2);
  sVar2 = *psVar1;
  if ((((((char)*(undefined2 *)((int)psVar1 + (int)(short)(_cena_x2 << 2) + sVar2 + 6) == '\x01') &&
        (sVar3 = *(short *)((int)psVar1 + (int)(short)(_cena_x2 << 2) + sVar2 + 2), sVar3 != 0)) &&
       (_camera_x <= (short)(sVar3 + _camera_y * -2))) &&
      (*(short *)((int)psVar1 + (int)(short)(_cena_x2 << 2) + sVar2 + 4) != _camera_y)) &&
     ((((_DAT_ffffef82 < 0 || (0x7f < (short)(sRamffffef24 - _camera_y))) &&
       ((_DAT_fffff082 < 0 || (0x7f < (short)(sRamfffff024 - _camera_y))))) &&
      (_camera_y = _camera_y + 1, _camera_y != _DAT_fffffc86)))) {
    _DAT_fffffc46 = _camera_x;
    _DAT_fffffc48 = _camera_y;
    _DAT_fffffc86 = _camera_y;
    rotina_03CCA();
  }
  if (((*(short *)((int)(&UNK_00003996 + _fase_x2) +
                  (int)(short)(_cena_x2 << 2) + (int)*(short *)(&UNK_00003996 + _fase_x2)) <
        _camera_x) && ((_DAT_ffffef82 < 0 || (0x7f < (short)(_DAT_ffffef20 + _camera_x))))) &&
     (((_DAT_fffff082 < 0 || (0x7f < (short)(_DAT_fffff020 + _camera_x))) &&
      (_camera_x = _camera_x + -1, _camera_x != _DAT_fffffc84)))) {
    _DAT_fffffc48 = _camera_y;
    _DAT_fffffc46 = _camera_x;
    _DAT_fffffc84 = _camera_x;
    rotina_03BE0();
  }
  return;
}

/* 0x03BE0 rotina_03BE0 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03BE0(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  int unaff_D5;
  int in_A0;
  byte *pbVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  
  pbVar4 = (byte *)((int)(short)(((ushort)(0x150U - _DAT_fffffc46) >> 8) +
                                (_DAT_fffffc48 >> 8) * _DAT_fffffc2c) +
                   *(short *)(in_A0 + _cena_x2) + in_A0);
  uVar3 = (0x150U - _DAT_fffffc46 & 0xf8) >> 2;
  puVar5 = (undefined2 *)
           ((int)(short)(uVar3 + (_DAT_fffffc48 & 0xf8) * 8) +
           *(int *)(&UNK_00004092 + (short)((*pbVar4 & 0x3f) << 2)));
  puVar6 = (undefined2 *)
           ((int)(short)uVar3 +
           *(int *)(&UNK_00004092 + (short)((pbVar4[_DAT_fffffc2c] & 0x3f) << 2)));
  iVar1 = (short)((0x150U - _DAT_fffffc46 & 0x1f8) >> 2) * 0x10000 + unaff_D5;
  Ram00c00004 = 0x8f80;
  uVar3 = (_DAT_fffffc48 & 0xf8) >> 3;
  Ram00c00004 = (short)((_DAT_fffffc48 & 0xf8) << 4) * 0x10000 + iVar1;
  sVar2 = 0x1f - uVar3;
  do {
    Ram00c00000 = *puVar5;
    puVar5 = puVar5 + 0x20;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  if (uVar3 != 0) {
    Ram00c00004 = iVar1;
    sVar2 = uVar3 - 1;
    do {
      Ram00c00000 = *puVar6;
      puVar6 = puVar6 + 0x20;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
  }
  Ram00c00004 = 0x8f02;
  return;
}

/* 0x03CCA rotina_03CCA */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rotina_03CCA(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  short sVar4;
  short sVar5;
  ushort uVar6;
  short unaff_D4w;
  int unaff_D5;
  int in_A0;
  byte *pbVar7;
  undefined2 *puVar8;
  
  pbVar7 = (byte *)((int)(short)(((ushort)-_DAT_fffffc46 >> 8) +
                                ((ushort)(unaff_D4w + _DAT_fffffc48) >> 8) * _DAT_fffffc2c) +
                   *(short *)(in_A0 + _cena_x2) + in_A0);
  sVar5 = (unaff_D4w + _DAT_fffffc48 & 0xf8U) * 8;
  uVar1 = (short)((-_DAT_fffffc46 & 0x1f8U) >> 2) * 0x10000;
  iVar2 = (short)((unaff_D4w + _DAT_fffffc48 & 0xf8U) << 4) * 0x10000;
  uVar3 = uVar1 & 0x400000;
  uVar6 = (-_DAT_fffffc46 & 0xf8U) >> 3;
  Ram00c00004 = iVar2 + uVar1 + unaff_D5;
  sVar4 = 0x1f - uVar6;
  puVar8 = (undefined2 *)
           ((int)(short)(sVar5 + ((-_DAT_fffffc46 & 0xf8U) >> 2)) +
           *(int *)(&UNK_00004092 + (short)((*pbVar7 & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  Ram00c00004 = iVar2 + (uVar3 + 0x400000 & 0x400000) + unaff_D5;
  if (uVar6 < 0x15) {
    sVar4 = uVar6 + 0xb;
    puVar8 = (undefined2 *)((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar7[1] & 0x3f) << 2)))
    ;
    do {
      Ram00c00000 = *puVar8;
      sVar4 = sVar4 + -1;
      puVar8 = puVar8 + 1;
    } while (sVar4 != -1);
    return;
  }
  sVar4 = 0x1f;
  puVar8 = (undefined2 *)((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar7[1] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  Ram00c00004 = iVar2 + uVar3 + unaff_D5;
  sVar4 = uVar6 - 0x15;
  puVar8 = (undefined2 *)((int)sVar5 + *(int *)(&UNK_00004092 + (short)((pbVar7[2] & 0x3f) << 2)));
  do {
    Ram00c00000 = *puVar8;
    sVar4 = sVar4 + -1;
    puVar8 = puVar8 + 1;
  } while (sVar4 != -1);
  return;
}
