/* Ataque especial, energia, HUD, morte
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x040A6  */
void sub_040a6(void)

{
  undefined2 unaff_D6w;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  if ((((DAT_fffffa1a != '\0') && (*(int *)(in_A0 + 0x24) == 0)) &&
      ((*(byte *)(in_A0 + 0x59) & 2) == 0)) &&
     ((ushort)(_camera_x + 0x160U) <= *(ushort *)(in_A0 + 0x10))) {
    cenario_colisao_le();
    *(undefined2 *)(extraout_A0 + 0x18) = unaff_D6w;
    objeto_para();
    *(byte *)(extraout_A0_00 + 0x59) = *(byte *)(extraout_A0_00 + 0x59) & 0xfd;
    if (3 < (*(byte *)(extraout_A0_00 + 0x30) & 0xfe)) {
      if (*(char *)(extraout_A0_00 + 0x60) == '\0') {
        sub_02ee8();
      }
      else {
        sub_02de6();
      }
      sub_04104();
    }
  }
  return;
}

/* 0x040FE  */
void sub_040fe(void)

{
  sub_04104();
  return;
}

/* 0x04104  */
void sub_04104(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *puVar6;
  uint *extraout_A1;
  uint *extraout_A1_00;
  uint *puVar7;
  
  *(undefined1 *)(in_A0 + 0x34) = 0;
  *(undefined2 *)(in_A0 + 2) = 0;
  *(undefined4 *)(in_A0 + 0x40) = 0;
  *(undefined4 *)(in_A0 + 0x44) = 0;
  *(undefined1 *)(in_A0 + 0x48) = 0;
  *(undefined1 *)(in_A0 + 0x4a) = 0;
  *(undefined4 *)(in_A0 + 0x4c) = 0;
  *(undefined1 *)(in_A0 + 0x58) = 0;
  *(undefined4 *)(in_A0 + 0x5a) = 0;
  *(undefined1 *)(in_A0 + 0x61) = 0;
  *(undefined2 *)(in_A0 + 0x62) = 0;
  *(undefined4 *)(in_A0 + 0x7c) = 0;
  *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xf3;
  *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0x38;
  if (*(char *)(in_A0 + 2) == '\0') {
    sub_1040a();
    puVar6 = extraout_A0;
    puVar7 = extraout_A1;
  }
  else {
    sub_04192();
    puVar6 = extraout_A0_00;
    puVar7 = extraout_A1_00;
  }
  uVar5 = 0;
  if (puVar6 != &jogador1) {
    uVar5 = 0x100010;
  }
  if ((puVar6[0x4b] & 2) == 0) {
    bVar1 = puVar6[3];
    uVar5 = (uint)bVar1;
    if (bVar1 != 0) {
      sVar3 = (ushort)bVar1 * 5;
      sVar2 = (short)*(char *)(sVar3 + 0x1aba8) + *(short *)(puVar6 + 0x10);
      *(short *)puVar7 = sVar2;
      *(short *)((int)puVar7 + 2) = *(char *)(sVar3 + 0x1aba9) + sVar2;
      sVar4 = (ushort)*(byte *)(sVar3 + 0x1abaa) * 2;
      sVar2 = (short)*(char *)(sVar4 + 0x1ab8e) + *(short *)(puVar6 + 0x14);
      *(short *)(puVar7 + 1) = sVar2;
      *(short *)((int)puVar7 + 6) = *(char *)(sVar4 + 0x1ab8f) + sVar2;
      sVar2 = (short)*(char *)(sVar3 + 0x1abab) + *(short *)(puVar6 + 0x18);
      *(short *)(puVar7 + 2) = sVar2;
      *(short *)((int)puVar7 + 10) = *(char *)(sVar3 + 0x1abac) + sVar2;
      return;
    }
  }
  *puVar7 = uVar5;
  puVar7[1] = uVar5;
  puVar7[2] = uVar5;
  return;
}

/* 0x04140  */
void sub_04140(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  int in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *puVar6;
  uint *extraout_A1;
  uint *extraout_A1_00;
  uint *puVar7;
  
  if (*(char *)(in_A0 + 2) == '\0') {
    sub_1040a();
    puVar6 = extraout_A0;
    puVar7 = extraout_A1;
  }
  else {
    sub_04192();
    puVar6 = extraout_A0_00;
    puVar7 = extraout_A1_00;
  }
  uVar5 = 0;
  if (puVar6 != &jogador1) {
    uVar5 = 0x100010;
  }
  if ((puVar6[0x4b] & 2) == 0) {
    bVar1 = puVar6[3];
    uVar5 = (uint)bVar1;
    if (bVar1 != 0) {
      sVar3 = (ushort)bVar1 * 5;
      sVar2 = (short)*(char *)(sVar3 + 0x1aba8) + *(short *)(puVar6 + 0x10);
      *(short *)puVar7 = sVar2;
      *(short *)((int)puVar7 + 2) = *(char *)(sVar3 + 0x1aba9) + sVar2;
      sVar4 = (ushort)*(byte *)(sVar3 + 0x1abaa) * 2;
      sVar2 = (short)*(char *)(sVar4 + 0x1ab8e) + *(short *)(puVar6 + 0x14);
      *(short *)(puVar7 + 1) = sVar2;
      *(short *)((int)puVar7 + 6) = *(char *)(sVar4 + 0x1ab8f) + sVar2;
      sVar2 = (short)*(char *)(sVar3 + 0x1abab) + *(short *)(puVar6 + 0x18);
      *(short *)(puVar7 + 2) = sVar2;
      *(short *)((int)puVar7 + 10) = *(char *)(sVar3 + 0x1abac) + sVar2;
      return;
    }
  }
  *puVar7 = uVar5;
  puVar7[1] = uVar5;
  puVar7[2] = uVar5;
  return;
}

/* 0x0416E  */
void sub_0416e(void)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 *in_A0;
  uint *in_A1;
  int unaff_A5;
  int unaff_A6;
  
  uVar5 = 0;
  if (in_A0 != &jogador1) {
    uVar5 = 0x100010;
  }
  if ((in_A0[0x4b] & 2) == 0) {
    bVar1 = in_A0[3];
    uVar5 = (uint)bVar1;
    if (bVar1 != 0) {
      sVar3 = (ushort)bVar1 * 5;
      sVar2 = (short)*(char *)(unaff_A5 + sVar3) + *(short *)(in_A0 + 0x10);
      *(short *)in_A1 = sVar2;
      *(short *)((int)in_A1 + 2) = *(char *)(unaff_A5 + 1 + (int)sVar3) + sVar2;
      sVar4 = (ushort)*(byte *)(unaff_A5 + 2 + (int)sVar3) * 2;
      sVar2 = (short)*(char *)(unaff_A6 + sVar4) + *(short *)(in_A0 + 0x14);
      *(short *)(in_A1 + 1) = sVar2;
      *(short *)((int)in_A1 + 6) = *(char *)(unaff_A6 + 1 + (int)sVar4) + sVar2;
      sVar2 = (short)*(char *)(unaff_A5 + 3 + (int)sVar3) + *(short *)(in_A0 + 0x18);
      *(short *)(in_A1 + 2) = sVar2;
      *(short *)((int)in_A1 + 10) = *(char *)(unaff_A5 + 4 + (int)sVar3) + sVar2;
      return;
    }
  }
  *in_A1 = uVar5;
  in_A1[1] = uVar5;
  in_A1[2] = uVar5;
  return;
}

/* 0x04192  */
void sub_04192(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short in_D1w;
  int in_A0;
  short *in_A1;
  int unaff_A5;
  int unaff_A6;
  
  sVar2 = in_D1w * 5;
  sVar1 = (short)*(char *)(unaff_A5 + sVar2) + *(short *)(in_A0 + 0x10);
  *in_A1 = sVar1;
  in_A1[1] = *(char *)(unaff_A5 + 1 + (int)sVar2) + sVar1;
  sVar3 = (ushort)*(byte *)(unaff_A5 + 2 + (int)sVar2) * 2;
  sVar1 = (short)*(char *)(unaff_A6 + sVar3) + *(short *)(in_A0 + 0x14);
  in_A1[2] = sVar1;
  in_A1[3] = *(char *)(unaff_A6 + 1 + (int)sVar3) + sVar1;
  sVar1 = (short)*(char *)(unaff_A5 + 3 + (int)sVar2) + *(short *)(in_A0 + 0x18);
  in_A1[4] = sVar1;
  in_A1[5] = *(char *)(unaff_A5 + 4 + (int)sVar2) + sVar1;
  return;
}

/* 0x041EA  */
void sub_041ea(void)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  byte bVar4;
  int in_A0;
  
  uVar3 = *(ushort *)(in_A0 + 8) >> 1 & 0xfffe;
  iVar1 = (int)*(short *)((short)uVar3 + 0x423c);
  uVar2 = (undefined1)(uVar3 >> 8);
  bVar4 = *(byte *)(iVar1 + 0x423f +
                   (int)CONCAT11(uVar2,*(char *)(in_A0 + 10) +
                                       *(char *)(iVar1 + 0x423c +
                                                (int)CONCAT11(uVar2,*(undefined1 *)(in_A0 + 0x50))))
                   );
  if (DAT_fffffa43 != '\0') {
    bVar4 = (bVar4 & 0xf0) + (bVar4 & 0xf) * '\x03';
  }
  *(byte *)(in_A0 + 0x34) = bVar4;
  *(byte *)(in_A0 + 0x34) = *(byte *)(in_A0 + 0x34) & 0xf;
  *(byte *)(in_A0 + 0x42) = *(byte *)(in_A0 + 0x42) & 0xfe;
  *(byte *)(in_A0 + 0x42) = bVar4 >> 4 | *(byte *)(in_A0 + 0x42);
  return;
}

/* 0x043AA  */
void sub_043aa(void)

{
  short sVar1;
  int extraout_A1;
  
  sVar1 = sRamffffb894;
  if ((((0x13 < _modo) && (_modo < 0x18)) && (DAT_fffffa1a == '\0')) &&
     (sub_043d2(), sVar1 = sRamffffb894, jogador2 != '\0')) {
    if (((-1 < *(char *)(extraout_A1 + (short)(ushort)(DAT_ffffb8b0 >> 1))) &&
        (DAT_fffffa73 == '\0')) &&
       ((sVar1 = _camera_x + 0x20, _DAT_ffffb890 < sVar1 ||
        (sVar1 = _camera_x + 0x120, sVar1 < _DAT_ffffb890)))) {
      _DAT_ffffb890 = sVar1;
    }
    sVar1 = 2;
    if (1 < sRamffffb894) {
      sVar1 = 0x70;
      if (_fase == 6) {
        sVar1 = 0xa0;
      }
      if (sRamffffb894 <= sVar1) {
        return;
      }
    }
  }
  sRamffffb894 = sVar1;
  return;
}

/* 0x043D2  */
void sub_043d2(void)

{
  short sVar1;
  char *in_A0;
  int in_A1;
  
  if (*in_A0 != '\0') {
    if ((-1 < *(char *)(in_A1 + (short)(ushort)((byte)in_A0[0x30] >> 1))) && (DAT_fffffa73 == '\0'))
    {
      sVar1 = _camera_x + 0x20;
      if ((*(short *)(in_A0 + 0x10) < sVar1) ||
         (sVar1 = _camera_x + 0x120, sVar1 < *(short *)(in_A0 + 0x10))) {
        *(short *)(in_A0 + 0x10) = sVar1;
      }
    }
    sVar1 = 2;
    if (1 < *(short *)(in_A0 + 0x14)) {
      sVar1 = 0x70;
      if (_fase == 6) {
        sVar1 = 0xa0;
      }
      if (*(short *)(in_A0 + 0x14) <= sVar1) {
        return;
      }
    }
    *(short *)(in_A0 + 0x14) = sVar1;
  }
  return;
}

/* 0x0442C  */
void sub_0442c(void)

{
  int in_A0;
  
  if (((*(ushort *)(in_A0 + 8) & 0xfffc) != 0x14) || ((*(byte *)(in_A0 + 0x59) & 0x80) == 0)) {
    *(undefined1 *)(in_A0 + 0x59) = *(undefined1 *)(in_A0 + 0x59);
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  }
  return;
}

/* 0x04462  */
void sub_04462(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  if ((*(char *)(in_A0 + 0x51) != '\0') && (*(char *)(in_A0 + 10) == '\x01')) {
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x5a) {
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x5a;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  return;
}

/* 0x04478  */
uint sub_04478(void)

{
  int iVar1;
  byte bVar2;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  undefined2 uVar3;
  undefined3 uVar4;
  uint in_D0;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  
  if ((((_DAT_fffffa1a == 0) && ((DAT_ffffb84b & 2) == 0)) && ((DAT_ffffb8cb & 2) == 0)) &&
     ((((DAT_ffffb859 & 2) == 0 && ((DAT_ffffb8d9 & 2) == 0)) && (jogadores_ativos == '\x03')))) {
    in_D0 = (uint)(DAT_ffffb830 >> 1);
    bVar6 = *(byte *)((short)(ushort)(DAT_ffffb830 >> 1) + 0x45d4) & 0x7f;
    if (bVar6 != 0) {
      in_D0 = (uint)(DAT_ffffb8b0 >> 1);
      bVar7 = *(byte *)((short)(ushort)(DAT_ffffb8b0 >> 1) + 0x45d4) & 0x7f;
      if (bVar7 != 0) {
        bVar2 = DAT_fffffa20 & 1;
        DAT_fffffa20 = DAT_fffffa20 ^ 1;
        if (bVar2 == 0) {
          sub_0450c();
          puVar9 = &jogador1;
          puVar8 = &jogador2;
          uVar3 = extraout_D0u_00;
        }
        else {
          sub_0450c();
          puVar8 = &jogador1;
          puVar9 = &jogador2;
          uVar3 = extraout_D0u;
        }
        in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 0x6c));
        if (((*(short *)(puVar8 + 0x6c) <= *(short *)(puVar9 + 0x7a)) &&
            (in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 0x6e)),
            *(short *)(puVar9 + 0x78) <= *(short *)(puVar8 + 0x6e))) &&
           ((in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 100)),
            *(short *)(puVar8 + 100) <= *(short *)(puVar9 + 0x72) &&
            (((in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 0x66)),
              *(short *)(puVar9 + 0x70) <= *(short *)(puVar8 + 0x66) &&
              (in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 0x68)),
              *(short *)(puVar8 + 0x68) <= *(short *)(puVar9 + 0x76))) &&
             (in_D0 = CONCAT22(uVar3,*(short *)(puVar8 + 0x6a)),
             *(short *)(puVar9 + 0x74) <= *(short *)(puVar8 + 0x6a))))))) {
          if (puVar8[0x34] == '\0') {
            if (bVar6 == 2) {
              return in_D0;
            }
            if (bVar7 == 2) {
              return in_D0;
            }
            puVar8[0x7c] = 3;
            puVar9[0x7c] = 1;
            uVar5 = CONCAT31((int3)(CONCAT22(uVar3,*(undefined2 *)(puVar8 + 8)) >> 8),
                             (char)*(undefined2 *)(puVar8 + 8)) & 0xffffff02;
            bVar6 = (byte)*(undefined2 *)(puVar9 + 8) & 2 ^ (byte)uVar5;
            uVar5 = CONCAT31((int3)(uVar5 >> 8),bVar6);
            if (bVar6 == 0) {
              puVar9[0x7d] = 3;
            }
            else {
              puVar9[0x7d] = 2;
            }
          }
          else {
            puVar8[0x7c] = 2;
            puVar9[0x7c] = 1;
            uVar5 = CONCAT31((int3)(CONCAT22(uVar3,*(ushort *)(puVar8 + 8) >> 1) >> 8),
                             (char)(*(ushort *)(puVar8 + 8) >> 1)) & 0xfffffffe;
            iVar1 = (int)*(short *)((short)uVar5 + 0x423c);
            uVar4 = (undefined3)(uVar5 >> 8);
            bVar6 = *(byte *)(iVar1 + 0x423f +
                             (int)(short)CONCAT31(uVar4,puVar8[10] +
                                                        *(char *)(iVar1 + 0x423c +
                                                                 (int)(short)CONCAT31(uVar4,puVar8[
                                                  0x50])))) >> 4;
            uVar5 = CONCAT31(uVar4,bVar6);
            puVar9[0x7d] = bVar6;
          }
          *(short *)(puVar8 + 0x7e) = (short)puVar9;
          *(short *)(puVar9 + 0x7e) = (short)puVar8;
          return uVar5;
        }
      }
    }
  }
  return in_D0;
}

/* 0x0450C  */
short sub_0450c(void)

{
  int iVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  byte bVar5;
  char unaff_D5b;
  char unaff_D6b;
  int in_A0;
  int in_A1;
  
  sVar4 = *(short *)(in_A0 + 0x6c);
  if ((((*(short *)(in_A1 + 0x7a) < sVar4) ||
       (sVar4 = *(short *)(in_A0 + 0x6e), sVar4 < *(short *)(in_A1 + 0x78))) ||
      (sVar4 = *(short *)(in_A0 + 100), *(short *)(in_A1 + 0x72) < sVar4)) ||
     (((sVar4 = *(short *)(in_A0 + 0x66), sVar4 < *(short *)(in_A1 + 0x70) ||
       (sVar4 = *(short *)(in_A0 + 0x68), *(short *)(in_A1 + 0x76) < sVar4)) ||
      (sVar4 = *(short *)(in_A0 + 0x6a), sVar4 < *(short *)(in_A1 + 0x74))))) {
    return sVar4;
  }
  if (*(char *)(in_A0 + 0x34) == '\0') {
    if (unaff_D5b == '\x02') {
      return sVar4;
    }
    if (unaff_D6b == '\x02') {
      return sVar4;
    }
    *(undefined1 *)(in_A0 + 0x7c) = 3;
    *(undefined1 *)(in_A1 + 0x7c) = 1;
    uVar3 = *(ushort *)(in_A0 + 8) & 0xff02;
    bVar5 = (byte)*(undefined2 *)(in_A1 + 8) & 2 ^ (byte)uVar3;
    sVar4 = CONCAT11((char)(uVar3 >> 8),bVar5);
    if (bVar5 == 0) {
      *(undefined1 *)(in_A1 + 0x7d) = 3;
    }
    else {
      *(undefined1 *)(in_A1 + 0x7d) = 2;
    }
  }
  else {
    *(undefined1 *)(in_A0 + 0x7c) = 2;
    *(undefined1 *)(in_A1 + 0x7c) = 1;
    uVar3 = *(ushort *)(in_A0 + 8) >> 1 & 0xfffe;
    iVar1 = (int)*(short *)((short)uVar3 + 0x423c);
    uVar2 = (undefined1)(uVar3 >> 8);
    bVar5 = *(byte *)(iVar1 + 0x423f +
                     (int)CONCAT11(uVar2,*(char *)(in_A0 + 10) +
                                         *(char *)(iVar1 + 0x423c +
                                                  (int)CONCAT11(uVar2,*(undefined1 *)(in_A0 + 0x50))
                                                  ))) >> 4;
    sVar4 = CONCAT11(uVar2,bVar5);
    *(byte *)(in_A1 + 0x7d) = bVar5;
  }
  *(short *)(in_A0 + 0x7e) = (short)in_A1;
  *(short *)(in_A1 + 0x7e) = (short)in_A0;
  return sVar4;
}

/* 0x045CA  */
void sub_045ca(void)

{
  int in_A0;
  int in_A1;
  
  *(short *)(in_A0 + 0x7e) = (short)in_A1;
  *(short *)(in_A1 + 0x7e) = (short)in_A0;
  return;
}

/* 0x04620  */
void sub_04620(void)

{
  int iVar1;
  short sVar2;
  char cVar4;
  ushort uVar3;
  ushort uVar5;
  short sVar6;
  ushort uVar8;
  int in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  bool bVar9;
  byte bVar7;
  
  uVar5 = *(ushort *)(in_A0 + 8) & 0xfc;
  cVar4 = '\0';
  if (uVar5 != 0x68) {
    if (uVar5 != 0x6c) {
      return;
    }
    cVar4 = '\x01';
    if (*(char *)(in_A0 + 0x50) == '\x02') {
      cVar4 = '\x03';
    }
  }
  if ((*(char *)(in_A0 + 0x51) != '\0') && (bVar9 = cVar4 == *(char *)(in_A0 + 10), bVar9)) {
    sub_07ebe();
    if (bVar9) {
      bVar7 = (byte)(*(ushort *)(extraout_A0 + 8) >> 1);
      uVar5 = CONCAT11((byte)(*(ushort *)(extraout_A0 + 8) >> 9),bVar7) & 0xfffe;
      if ((bVar7 & 0xfe) != 0x12) {
        uVar8 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10);
        uVar3 = *(ushort *)(extraout_A0 + 0x10);
        if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
          uVar8 = *(ushort *)(extraout_A0 + 0x10);
          uVar3 = uVar5;
        }
        if (uVar8 < uVar3) {
          return;
        }
      }
      unaff_A6[0x50] =
           *(byte *)(*(short *)((short)uVar5 + 0x423c) + 0x423f +
                    (int)(short)(ushort)(byte)(*(char *)(extraout_A0 + 10) +
                                              *(char *)(*(short *)((short)uVar5 + 0x423c) + 0x423c +
                                                       (int)(short)(ushort)*(byte *)(extraout_A0 +
                                                                                    0x50)))) >> 4;
      *unaff_A6 = 0x49;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
      unaff_A6[1] = *(byte *)(extraout_A0 + 1) & 0x10 | unaff_A6[1];
      if ((*(ushort *)((short)uVar5 + 0x4710) & 0x8000) != 0) {
        iVar1 = (int)(short)(*(ushort *)((short)uVar5 + 0x4710) & 0x7fff);
        sVar2 = (ushort)*(byte *)(extraout_A0 + 0x50) * 2;
        sVar6 = (short)*(char *)(iVar1 + 0x4710 + (int)sVar2);
        if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
          sVar6 = -sVar6;
        }
        *(short *)(unaff_A6 + 0x10) = sVar6 + *(short *)(unaff_A6 + 0x10);
        *(short *)(unaff_A6 + 0x18) =
             (short)*(char *)(iVar1 + 0x4711 + (int)sVar2) + *(short *)(unaff_A6 + 0x18);
      }
    }
    return;
  }
  return;
}

/* 0x04650  */
void sub_04650(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  short sVar5;
  ushort uVar6;
  int in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  bool bVar7;
  
  bVar7 = *(char *)(in_A0 + 0x7c) == '\x02';
  if (!bVar7) {
    return;
  }
  sub_07ebe();
  if (bVar7) {
    uVar4 = *(ushort *)(extraout_A0 + 8) >> 1 & 0xfffe;
    if ((char)uVar4 != '\x12') {
      uVar6 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10);
      uVar3 = *(ushort *)(extraout_A0 + 0x10);
      if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
        uVar6 = *(ushort *)(extraout_A0 + 0x10);
        uVar3 = uVar4;
      }
      if (uVar6 < uVar3) {
        return;
      }
    }
    unaff_A6[0x50] =
         *(byte *)(*(short *)((short)uVar4 + 0x423c) + 0x423f +
                  (int)(short)(ushort)(byte)(*(char *)(extraout_A0 + 10) +
                                            *(char *)(*(short *)((short)uVar4 + 0x423c) + 0x423c +
                                                     (int)(short)(ushort)*(byte *)(extraout_A0 +
                                                                                  0x50)))) >> 4;
    *unaff_A6 = 0x49;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
    unaff_A6[1] = *(byte *)(extraout_A0 + 1) & 0x10 | unaff_A6[1];
    if ((*(ushort *)((short)uVar4 + 0x4710) & 0x8000) != 0) {
      iVar1 = (int)(short)(*(ushort *)((short)uVar4 + 0x4710) & 0x7fff);
      sVar2 = (ushort)*(byte *)(extraout_A0 + 0x50) * 2;
      sVar5 = (short)*(char *)(iVar1 + 0x4710 + (int)sVar2);
      if ((*(byte *)(extraout_A0 + 9) & 2) != 0) {
        sVar5 = -sVar5;
      }
      *(short *)(unaff_A6 + 0x10) = sVar5 + *(short *)(unaff_A6 + 0x10);
      *(short *)(unaff_A6 + 0x18) =
           (short)*(char *)(iVar1 + 0x4711 + (int)sVar2) + *(short *)(unaff_A6 + 0x18);
    }
  }
  return;
}

/* 0x0479C  */
void sub_0479c(void)

{
  char *pcVar1;
  byte bVar2;
  short sVar3;
  ushort uVar4;
  short sVar5;
  int in_A0;
  byte *pbVar6;
  int iVar7;
  
  pbVar6 = (byte *)(int)*(short *)(in_A0 + 0x4c);
  if (*pbVar6 != 1) {
    uVar4 = *(ushort *)(in_A0 + 8) - 0x70;
    if ((0x6f < *(ushort *)(in_A0 + 8)) &&
       (((char)uVar4 != *(char *)(in_A0 + 0x48) ||
        (*(char *)(in_A0 + 10) != *(char *)(in_A0 + 0x47))))) {
      uVar4 = uVar4 & 0xfffc;
      if (((char)uVar4 == '\f') && (*(char *)(in_A0 + 0x4a) != '\0')) {
        uVar4 = 0x30;
      }
      bVar2 = *pbVar6;
      if (bVar2 < 0x55) {
        if (bVar2 < 0x30) {
          iVar7 = 0x4c3e;
        }
        else {
          iVar7 = 0x4be6;
          if ((bVar2 != 0x30) && (iVar7 = 0x4be6, bVar2 != 0x33)) {
            iVar7 = 0x4c12;
          }
        }
      }
      else {
        if (0x5a < bVar2) {
          return;
        }
        iVar7 = *(int *)((short)((bVar2 - 0x55) * 4) + 0x4b22);
      }
      uVar4 = *(ushort *)(iVar7 + (short)(uVar4 >> 1));
      if ((uVar4 & 0x8000) != 0) {
        iVar7 = iVar7 + (short)(uVar4 & 0x7fff);
        pcVar1 = (char *)(iVar7 + (short)(ushort)*(byte *)(iVar7 + (short)(ushort)*(byte *)(in_A0 + 
                                                  0x50)) +
                         (int)(short)((ushort)*(byte *)(in_A0 + 10) * 2));
        sVar5 = (short)*pcVar1;
        if ((*(byte *)(in_A0 + 9) & 2) != 0) {
          sVar5 = -sVar5;
        }
        *(short *)(in_A0 + 0x10) = sVar5 + *(short *)(pbVar6 + 0x10);
        *(short *)(in_A0 + 0x18) = (short)pcVar1[1] + *(short *)(pbVar6 + 0x18);
        *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pbVar6 + 0x14);
      }
    }
    return;
  }
  if ((*(byte *)(in_A0 + 0x30) & 0xfe) == 0x84) {
    uVar4 = 0x30;
  }
  else {
    uVar4 = *(ushort *)(in_A0 + 8);
    if (uVar4 < 0x70) {
      return;
    }
    if (((char)uVar4 == *(char *)(in_A0 + 0x48)) &&
       (*(char *)(in_A0 + 10) == *(char *)(in_A0 + 0x47))) {
      return;
    }
    uVar4 = uVar4 & 0xfc;
    if (((char)uVar4 == -100) && ((*(byte *)(in_A0 + 0x59) & 0x40) != 0)) {
      uVar4 = 0xa8;
    }
    if ((uVar4 == 0x7c) && (*(char *)(in_A0 + 0x4a) == '\0')) {
      uVar4 = 0xa4;
    }
    uVar4 = uVar4 - 0x70;
  }
  uVar4 = *(ushort *)((short)(uVar4 >> 1) + 0x4884);
  if ((uVar4 & 0x8000) != 0) {
    iVar7 = (short)(uVar4 & 0x7ffe) + 0x4884;
    iVar7 = iVar7 + (short)(ushort)*(byte *)(iVar7 + (short)(ushort)(byte)(pbVar6[0x50] +
                                                                          *(char *)(iVar7 + (short)(
                                                  ushort)*(byte *)(in_A0 + 0x50))));
    sVar3 = (ushort)*(byte *)(in_A0 + 10) * 2;
    sVar5 = (short)*(char *)(iVar7 + sVar3);
    if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
      sVar5 = -sVar5;
    }
    if ((uVar4 & 1) == 0) {
      *(short *)(in_A0 + 0x10) = *(short *)(pbVar6 + 0x10) + sVar5;
    }
    else {
      *(short *)(pbVar6 + 0x10) =
           *(short *)(pbVar6 + 0x10) -
           ((*(short *)(pbVar6 + 0x10) + sVar5) - *(short *)(in_A0 + 0x10));
    }
    *(short *)(in_A0 + 0x18) = *(short *)(pbVar6 + 0x18) + (short)*(char *)(iVar7 + 1 + (int)sVar3);
    if (*(ushort *)(in_A0 + 8) < 0x78) {
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pbVar6 + 0x14);
    }
  }
  return;
}

/* 0x04804  */
void sub_04804(void)

{
  int iVar1;
  ushort uVar2;
  short sVar3;
  ushort in_D0w;
  short sVar4;
  int in_A0;
  int in_A1;
  
  uVar2 = *(ushort *)((short)(in_D0w >> 1) + 0x4884);
  if ((uVar2 & 0x8000) != 0) {
    iVar1 = (short)(uVar2 & 0x7ffe) + 0x4884;
    iVar1 = iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)(byte)(*(char *)(in_A1 + 0x50) +
                                                                          *(char *)(iVar1 + (short)(
                                                  ushort)*(byte *)(in_A0 + 0x50))));
    sVar3 = (ushort)*(byte *)(in_A0 + 10) * 2;
    sVar4 = (short)*(char *)(iVar1 + sVar3);
    if ((*(byte *)(in_A0 + 0x30) & 1) != 0) {
      sVar4 = -sVar4;
    }
    sVar4 = *(short *)(in_A1 + 0x10) + sVar4;
    if ((uVar2 & 1) == 0) {
      *(short *)(in_A0 + 0x10) = sVar4;
    }
    else {
      *(short *)(in_A1 + 0x10) = *(short *)(in_A1 + 0x10) - (sVar4 - *(short *)(in_A0 + 0x10));
    }
    *(short *)(in_A0 + 0x18) = *(short *)(in_A1 + 0x18) + (short)*(char *)(iVar1 + 1 + (int)sVar3);
    if (*(ushort *)(in_A0 + 8) < 0x78) {
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(in_A1 + 0x14);
    }
  }
  return;
}

/* 0x04866  */
void sub_04866(void)

{
  short in_D1w;
  int in_A0;
  int in_A1;
  int unaff_A2;
  
  *(short *)(in_A0 + 0x18) = *(short *)(in_A1 + 0x18) + (short)*(char *)(unaff_A2 + 1 + (int)in_D1w)
  ;
  if (*(ushort *)(in_A0 + 8) < 0x78) {
    *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(in_A1 + 0x14);
  }
  return;
}

/* 0x04ACA  */
void sub_04aca(void)

{
  int iVar1;
  char *pcVar2;
  ushort uVar3;
  ushort in_D0w;
  short sVar4;
  int in_A0;
  int in_A1;
  int unaff_A2;
  
  uVar3 = *(ushort *)(unaff_A2 + (short)(in_D0w >> 1));
  if ((uVar3 & 0x8000) != 0) {
    iVar1 = unaff_A2 + (short)(uVar3 & 0x7fff);
    pcVar2 = (char *)(iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)*(byte *)(in_A0 + 0x50
                                                                                       )) +
                     (int)(short)((ushort)*(byte *)(in_A0 + 10) * 2));
    sVar4 = (short)*pcVar2;
    if ((*(byte *)(in_A0 + 9) & 2) != 0) {
      sVar4 = -sVar4;
    }
    *(short *)(in_A0 + 0x10) = sVar4 + *(short *)(in_A1 + 0x10);
    *(short *)(in_A0 + 0x18) = (short)pcVar2[1] + *(short *)(in_A1 + 0x18);
    *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(in_A1 + 0x14);
  }
  return;
}

/* 0x04CD0  */
void sub_04cd0(void)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short extraout_D1w;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  
  if (in_A0 == &jogador1) {
    sVar2 = 0;
    sVar3 = 0x1a;
  }
  else {
    sVar2 = 0x34;
    sVar3 = -10;
  }
  iVar1 = (int)sVar2;
  *(undefined4 *)(iVar1 + 0xff600a + (int)sVar3) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)sVar3) = 0x6de06df;
  sub_04d1e();
  sVar2 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar2;
  if (extraout_A0 == &jogador1) {
    *(short *)(&DAT_00ff6070 + iVar1) = sVar2;
    return;
  }
  *(short *)(iVar1 + 0xff604c) = sVar2;
  return;
}

/* 0x04CE8  */
void sub_04ce8(void)

{
  int iVar1;
  short sVar2;
  short in_D0w;
  short in_D1w;
  short extraout_D1w;
  undefined1 *extraout_A0;
  
  iVar1 = (int)in_D0w;
  *(undefined4 *)(iVar1 + 0xff600a + (int)in_D1w) = 0x6dc06dd;
  *(undefined4 *)(iVar1 + 0xff605a + (int)in_D1w) = 0x6de06df;
  sub_04d1e();
  sVar2 = extraout_D1w + 0x25;
  *(short *)(iVar1 + 0xff6066) = sVar2;
  if (extraout_A0 == &jogador1) {
    *(short *)(&DAT_00ff6070 + iVar1) = sVar2;
    return;
  }
  *(short *)(iVar1 + 0xff604c) = sVar2;
  return;
}

/* 0x04D1E  */
void sub_04d1e(void)

{
  short sVar1;
  short sVar2;
  short *unaff_A2;
  short *unaff_A3;
  byte *pbVar3;
  
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  pbVar3 = (byte *)(unaff_A3 + 2);
  do {
    *unaff_A2 = sVar1 + (ushort)*pbVar3;
    sVar2 = sVar2 + -1;
    unaff_A2 = unaff_A2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x04D40 treme_a_tela */
void treme_a_tela(void)

{
  short sVar1;
  char *pcVar2;
  
  if ((_DAT_fffffa1a == 0) && (DAT_fffffa44 == '\0')) {
    DAT_fffffa44 = 1;
    DAT_fffffa45 = 8;
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x5d) {
        DAT_fffffa44 = 1;
        DAT_fffffa45 = 8;
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x5d;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    DAT_fffffa45 = 8;
    DAT_fffffa44 = 1;
    return;
  }
  return;
}

/* 0x04D60  */
void sub_04d60(void)

{
  uint uVar1;
  short extraout_D1w;
  short sVar2;
  undefined1 *in_A0;
  byte *pbVar3;
  byte *pbVar4;
  short *psVar5;
  short *psVar6;
  
  sVar2 = 8;
  pbVar4 = (byte *)0xffffff09;
  pbVar3 = &DAT_ffffff26;
  if (in_A0 != &jogador1) {
    sVar2 = 0x3c;
    pbVar4 = (byte *)0xffffff11;
    pbVar3 = &DAT_ffffff27;
  }
  uVar1 = *(uint *)((short)((ushort)*pbVar3 << 2) + 0x4dec);
  *(uint *)(pbVar4 + -1) = *(uint *)(pbVar4 + -1) & 0xfffffff0;
  if (uVar1 <= *(uint *)(pbVar4 + -1)) {
    *pbVar3 = *pbVar3 + 1;
    sub_035d6();
    sub_10dca();
    hud_vidas_especiais();
    sVar2 = extraout_D1w;
  }
  psVar5 = (short *)(sVar2 + 0xff600a);
  sVar2 = 2;
  do {
    psVar6 = psVar5 + 1;
    *psVar5 = (*pbVar4 >> 4) + 0x7db;
    psVar5 = psVar5 + 2;
    *psVar6 = (*pbVar4 & 0xf) + 0x7db;
    sVar2 = sVar2 + -1;
    pbVar4 = pbVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x04E14 hud_vidas_especiais */
void hud_vidas_especiais(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *in_A0;
  byte *pbVar5;
  
  sVar2 = 0;
  sVar4 = 10;
  pbVar5 = &vidas_p1;
  if (in_A0 != &jogador1) {
    sVar2 = 0x34;
    sVar4 = -0x1a;
    pbVar5 = &vidas_p2;
  }
  iVar1 = (int)sVar2;
  uVar3 = (ushort)*pbVar5;
  if (0xf < *pbVar5) {
    uVar3 = 9;
  }
  *(ushort *)(&DAT_00ff6020 + iVar1) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + iVar1) = uVar3 * 2 + 0x6c1;
  uVar3 = (ushort)pbVar5[1];
  if (0xf < pbVar5[1]) {
    uVar3 = 9;
  }
  *(ushort *)((int)(&DAT_00ff6020 + iVar1) + (int)sVar4) = uVar3 * 2 + 0x6c0;
  *(ushort *)(&DAT_00ff6070 + sVar4 + iVar1) = uVar3 * 2 + 0x6c1;
  return;
}

/* 0x04E6C energia_soma */
void energia_soma(void)

{
  short unaff_D7w;
  ushort uVar1;
  undefined1 *in_A0;
  undefined4 *extraout_A1;
  undefined4 *puVar2;
  int *piVar3;
  
  *(short *)(in_A0 + 0x32) = unaff_D7w + *(short *)(in_A0 + 0x32);
  uVar1 = *(ushort *)(in_A0 + 0x32);
  if (uVar1 != 0) {
    if ((short)uVar1 < 0) {
      uVar1 = 0;
    }
    else {
      if (uVar1 < 0x50) goto LAB_00004e88;
      uVar1 = 0x50;
    }
    *(ushort *)(in_A0 + 0x32) = uVar1;
  }
LAB_00004e88:
  puVar2 = (undefined4 *)0xff605a;
  piVar3 = (int *)0xfffffc0c;
  if (in_A0 != &jogador1) {
    puVar2 = (undefined4 *)0xff608e;
    piVar3 = (int *)0xfffffc10;
  }
  sub_1048c();
  *puVar2 = *extraout_A1;
  *piVar3 = (short)(uVar1 % 8 << 2) + 0x4f2c;
  return;
}

/* 0x04E84  */
void sub_04e84(void)

{
  ushort unaff_D7w;
  undefined1 *in_A0;
  undefined4 *extraout_A1;
  undefined4 *puVar1;
  int *piVar2;
  
  *(ushort *)(in_A0 + 0x32) = unaff_D7w;
  puVar1 = (undefined4 *)0xff605a;
  piVar2 = (int *)0xfffffc0c;
  if (in_A0 != &jogador1) {
    puVar1 = (undefined4 *)0xff608e;
    piVar2 = (int *)0xfffffc10;
  }
  sub_1048c();
  *puVar1 = *extraout_A1;
  *piVar2 = (short)(unaff_D7w % 8 << 2) + 0x4f2c;
  return;
}

/* 0x04F4C  */
void sub_04f4c(void)

{
  char cVar1;
  int in_A0;
  
  if (((*(byte *)(in_A0 + 0x4b) & 2) != 0) &&
     (cVar1 = *(char *)(in_A0 + 0x49) + -1, *(char *)(in_A0 + 0x49) = cVar1, cVar1 == '\0')) {
    *(byte *)(in_A0 + 0x4b) = *(byte *)(in_A0 + 0x4b) & 0xfd;
  }
  return;
}

/* 0x04F62  */
void sub_04f62(void)

{
  byte bVar1;
  int in_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x4b);
  *(byte *)(in_A0 + 0x4b) = bVar1 | 2;
  if ((bVar1 & 2) == 0) {
    *(undefined1 *)(in_A0 + 0x49) = 0x30;
  }
  return;
}

/* 0x04F72  */
void sub_04f72(void)

{
  short sVar1;
  byte bVar2;
  byte *pbVar3;
  int in_A0;
  
  bVar2 = *(byte *)((short)(ushort)(*(byte *)(in_A0 + 0x30) >> 1) + 0x4fc4);
  if ((bVar2 & 0xf0) == 0) {
    *(byte *)(in_A0 + 0x59) = *(byte *)(in_A0 + 0x59) & 0xfd;
  }
  bVar2 = bVar2 & 0xf;
  if (bVar2 != 0) {
    sVar1 = *(short *)(in_A0 + 0x4c);
    if (sVar1 != 0) {
      if (*(char *)(int)sVar1 == '\x01') {
        if (bVar2 != 2) {
          return;
        }
      }
      else if (bVar2 == 1) {
        pbVar3 = (byte *)((char *)(int)sVar1 + 1);
        *pbVar3 = *pbVar3 | 0x80;
        return;
      }
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
    }
    return;
  }
  *(undefined2 *)(in_A0 + 0x4c) = 0;
  return;
}

/* 0x0502C  */
ushort sub_0502c(void)

{
  ushort in_D0w;
  ushort uVar1;
  undefined1 *in_A0;
  ushort *puVar2;
  
  if (DAT_fffffa73 == '\0') {
    return in_D0w;
  }
  *(undefined2 *)(in_A0 + 0x7c) = 0;
  uVar1 = *(ushort *)(in_A0 + 0x4c);
  if (uVar1 != 0) {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    in_A0[0x30] = 3;
  }
  if (*(int *)(in_A0 + 0x24) != 0) {
    return uVar1;
  }
  if ((in_A0[0x4b] & 0x20) == 0) {
    if ((in_A0[0x4b] & 0x40) != 0) {
LAB_00005070:
      uVar1 = *(ushort *)(in_A0 + 0x14);
      if (uVar1 < 0x4c) {
        uVar1 = 0x202;
        goto sub_051ac;
      }
      if (0x4f < uVar1) {
        uVar1 = 0x101;
        goto sub_051ac;
      }
      in_A0[0x4b] = in_A0[0x4b] | 0x20;
      DAT_fffffa74 = -0x80;
      goto LAB_00005090;
    }
    if (*(ushort *)(in_A0 + 0x10) < 0x380) {
      in_A0[0x4b] = in_A0[0x4b] | 0x40;
      goto LAB_00005070;
    }
  }
  else {
LAB_00005090:
    DAT_fffffa74 = DAT_fffffa74 + -1;
    if (DAT_fffffa74 == '\0') {
      saindo_da_fase = 1;
      _passos_fade = 0x40;
      return uVar1;
    }
  }
  uVar1 = 0x404;
sub_051ac:
  puVar2 = (ushort *)&controle1_segura;
  if (in_A0 != &jogador1) {
    puVar2 = (ushort *)&controle2_segura;
  }
  *(ushort *)(in_A0 + 0x54) = *(ushort *)(in_A0 + 0x54) & 0x8080;
  *puVar2 = *puVar2 & 0x8080;
  *(ushort *)(in_A0 + 0x54) = uVar1 | *(ushort *)(in_A0 + 0x54);
  *puVar2 = uVar1 | *puVar2;
  return uVar1;
}

/* 0x050A6  */
void sub_050a6(void)

{
  byte bVar1;
  ushort uVar2;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  ushort *puVar3;
  undefined1 *unaff_A6;
  
  if (DAT_fffffa56 == '\0') {
    return;
  }
  *(undefined2 *)(in_A0 + 0x7c) = 0;
  if (*(short *)(in_A0 + 0x4c) != 0) {
    *(undefined2 *)(in_A0 + 0x4c) = 0;
    in_A0[0x30] = 3;
  }
  if (*(int *)(in_A0 + 0x24) != 0) {
    return;
  }
  if ((in_A0[0x4b] & 0x20) == 0) {
    if (*(ushort *)(in_A0 + 0x14) < 0x28) goto LAB_000051a8;
    if (*(ushort *)(in_A0 + 0x14) < 0x2c) {
      if (*(ushort *)(in_A0 + 0x10) < 0x23c) {
        in_A0[0x4b] = in_A0[0x4b] | 0x20;
        bVar1 = DAT_fffffa57 & 1;
        DAT_fffffa57 = DAT_fffffa57 | 1;
        if (bVar1 == 0) {
          sub_07ebe();
          *unaff_A6 = 0x46;
          *(undefined2 *)(unaff_A6 + 0x10) = 0x210;
          *(undefined2 *)(unaff_A6 + 0x14) = 0x10;
          *(undefined2 *)(unaff_A6 + 0x18) = 0xa0;
          extraout_A0[0x30] = extraout_A0[0x30] | 1;
          uVar2 = 0x1010;
          in_A0 = extraout_A0;
          goto sub_051ac;
        }
        goto LAB_000050fc;
      }
LAB_0000519c:
      uVar2 = 0x404;
      goto sub_051ac;
    }
  }
  else {
LAB_000050fc:
    if (*(ushort *)(in_A0 + 0x14) < 0x50) {
LAB_000051a8:
      uVar2 = 0x202;
      goto sub_051ac;
    }
    if (*(ushort *)(in_A0 + 0x14) < 0x54) {
      uVar2 = 0xd6;
      if (in_A0 != &jogador1) {
        uVar2 = 0x164;
      }
      if ((in_A0[0x4b] & 0x40) == 0) {
        if (uVar2 < *(ushort *)(in_A0 + 0x10)) goto LAB_0000519c;
        if ((ushort)(uVar2 - 0xc) < *(ushort *)(in_A0 + 0x10)) {
          DAT_fffffa76 = DAT_fffffa76 + 1;
          if ((jogadores_ativos == '\x03') < DAT_fffffa76) {
            DAT_fffffa56 = '\0';
            DAT_ffffde00 = 1;
            DAT_fffffa79 = 1;
          }
          bVar1 = in_A0[0x4b];
          in_A0[0x4b] = bVar1 | 0x40;
          if (((bVar1 & 0x40) != 0) || (in_A0 != &jogador1)) goto LAB_0000516a;
        }
        uVar2 = 0x808;
      }
      else {
LAB_0000516a:
        uVar2 = 0;
      }
      goto sub_051ac;
    }
  }
  uVar2 = 0x101;
sub_051ac:
  puVar3 = (ushort *)&controle1_segura;
  if (in_A0 != &jogador1) {
    puVar3 = (ushort *)&controle2_segura;
  }
  *(ushort *)(in_A0 + 0x54) = *(ushort *)(in_A0 + 0x54) & 0x8080;
  *puVar3 = *puVar3 & 0x8080;
  *(ushort *)(in_A0 + 0x54) = uVar2 | *(ushort *)(in_A0 + 0x54);
  *puVar3 = uVar2 | *puVar3;
  return;
}

/* 0x051AC  */
void sub_051ac(void)

{
  ushort in_D0w;
  undefined1 *in_A0;
  ushort *puVar1;
  
  puVar1 = (ushort *)&controle1_segura;
  if (in_A0 != &jogador1) {
    puVar1 = (ushort *)&controle2_segura;
  }
  *(ushort *)(in_A0 + 0x54) = *(ushort *)(in_A0 + 0x54) & 0x8080;
  *puVar1 = *puVar1 & 0x8080;
  *(ushort *)(in_A0 + 0x54) = in_D0w | *(ushort *)(in_A0 + 0x54);
  *puVar1 = in_D0w | *puVar1;
  return;
}

/* 0x051CC  */
/* WARNING: Removing unreachable block (ram,0x00005210) */
/* WARNING: Removing unreachable block (ram,0x00005212) */
void sub_051cc(void)

{
  short unaff_D6w;
  
  sub_051d6();
  if (jogador2 != '\x01') {
    return;
  }
  cenario_colisao_le();
  if (unaff_D6w != 0) {
    return;
  }
  do {
    sub_0ad18();
    sub_0ad18();
  } while( true );
}

/* 0x051D6  */
/* WARNING: Removing unreachable block (ram,0x00005210) */
/* WARNING: Removing unreachable block (ram,0x00005212) */
void sub_051d6(void)

{
  short unaff_D6w;
  char *in_A0;
  
  if (*in_A0 != '\x01') {
    return;
  }
  cenario_colisao_le();
  if (unaff_D6w != 0) {
    return;
  }
  do {
    sub_0ad18();
    sub_0ad18();
  } while( true );
}

/* 0x051F4  */
/* WARNING: Removing unreachable block (ram,0x00005210) */

void sub_051f4(void)

{
  short in_D1w;
  short unaff_D6w;
  int extraout_A0;
  
  while (sub_0ad18(), unaff_D6w == 0) {
    sub_0ad18();
    in_D1w = in_D1w + 8;
  }
  *(short *)(extraout_A0 + 0x10) = in_D1w + *(short *)(extraout_A0 + 0x10);
  return;
}

/* 0x05218  */
void sub_05218(void)

{
  int extraout_A0;
  int iVar1;
  
  if (_DAT_fffffa1a == 0) {
    sub_0568a();
    if ((*(byte *)(extraout_A0 + 0x4b) & 0x80) == 0) {
      iVar1 = 0x5236;
    }
    else {
      iVar1 = 0x56ee;
    }
                    /* WARNING: Could not recover jumptable at 0x0000b194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(uint)*(ushort *)(iVar1 + (short)((ushort)*(byte *)(extraout_A0 + 0x30) * 2)))();
    return;
  }
  return;
}

/* 0x05256  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000b4a2) overlaps instruction at (ram,0x0000b4a0)
    */
/* WARNING: Removing unreachable block (ram,0x00005874) */
/* WARNING: Removing unreachable block (ram,0x00005884) */
/* WARNING: Removing unreachable block (ram,0x0000588c) */
/* WARNING: Removing unreachable block (ram,0x00005894) */
/* WARNING: Removing unreachable block (ram,0x0000589e) */
/* WARNING: Removing unreachable block (ram,0x000058b4) */
/* WARNING: Removing unreachable block (ram,0x000058b8) */
/* WARNING: Removing unreachable block (ram,0x000058a8) */
/* WARNING: Removing unreachable block (ram,0x000058b0) */
/* WARNING: Removing unreachable block (ram,0x000058ba) */
/* WARNING: Removing unreachable block (ram,0x000058be) */
/* WARNING: Removing unreachable block (ram,0x000058c4) */
/* WARNING: Removing unreachable block (ram,0x000058d0) */
/* WARNING: Removing unreachable block (ram,0x000058da) */
/* WARNING: Removing unreachable block (ram,0x000058de) */
/* WARNING: Type propagation algorithm not settling */
uint sub_05256(void)

{
  int iVar1;
  ushort uVar7;
  uint uVar2;
  byte bVar8;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined3 uVar9;
  uint extraout_D1;
  undefined2 uVar11;
  uint extraout_D1_00;
  byte bVar13;
  undefined4 uVar10;
  uint extraout_D1_01;
  ushort uVar12;
  byte extraout_D1b;
  uint unaff_D2;
  short sVar14;
  uint unaff_D3;
  short sVar15;
  short sVar16;
  int unaff_D4;
  uint unaff_D5;
  ushort uVar17;
  ushort uVar18;
  uint unaff_D6;
  short unaff_D7w;
  char cVar19;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  undefined1 *extraout_A0_05;
  uint *extraout_A0_06;
  undefined1 *extraout_A0_07;
  int extraout_A0_08;
  undefined1 *extraout_A0_09;
  int extraout_A0_10;
  uint *extraout_A0_11;
  int extraout_A0_12;
  uint *extraout_A0_13;
  uint *extraout_A0_14;
  uint *extraout_A0_15;
  uint *extraout_A0_16;
  uint *puVar20;
  int extraout_A0_17;
  char *extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  uint *extraout_A0_22;
  uint *extraout_A0_23;
  uint *extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  uint *extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  uint *extraout_A0_32;
  uint *extraout_A0_33;
  int extraout_A0_34;
  uint *extraout_A0_35;
  uint *extraout_A0_36;
  uint *extraout_A0_37;
  uint *extraout_A0_38;
  int extraout_A0_39;
  uint *extraout_A0_40;
  uint *extraout_A0_41;
  uint *extraout_A0_42;
  uint *extraout_A0_43;
  int extraout_A0_44;
  int extraout_A0_45;
  int extraout_A0_46;
  int extraout_A0_47;
  int extraout_A0_48;
  int extraout_A0_49;
  int extraout_A0_50;
  uint *extraout_A0_51;
  byte *extraout_A0_52;
  uint *extraout_A0_53;
  uint *extraout_A0_54;
  uint *extraout_A0_55;
  uint *extraout_A0_56;
  int extraout_A0_57;
  int extraout_A0_58;
  int extraout_A0_59;
  int extraout_A0_60;
  byte *extraout_A0_61;
  int extraout_A0_62;
  int extraout_A0_63;
  int extraout_A0_64;
  int extraout_A0_65;
  int extraout_A0_66;
  uint *extraout_A0_67;
  uint *extraout_A0_68;
  int extraout_A0_69;
  int extraout_A0_70;
  uint *extraout_A0_71;
  uint *extraout_A0_72;
  char *extraout_A0_73;
  uint *extraout_A0_74;
  uint *extraout_A0_75;
  int extraout_A0_76;
  int extraout_A0_77;
  int extraout_A0_78;
  int extraout_A0_79;
  uint *extraout_A0_80;
  uint *extraout_A0_81;
  uint *extraout_A0_82;
  int extraout_A0_83;
  uint *extraout_A0_84;
  uint *extraout_A0_85;
  uint *extraout_A0_86;
  int extraout_A0_87;
  uint *extraout_A0_88;
  int extraout_A0_89;
  int extraout_A0_90;
  byte *extraout_A1;
  uint *extraout_A1_00;
  undefined1 *puVar21;
  char *pcVar22;
  uint *puVar23;
  uint *extraout_A1_01;
  byte *pbVar24;
  uint *extraout_A1_02;
  uint *extraout_A1_03;
  short *psVar25;
  char *pcVar26;
  uint *extraout_A1_04;
  uint *extraout_A1_05;
  int extraout_A1_06;
  undefined1 *extraout_A1_07;
  int extraout_A1_08;
  int extraout_A1_09;
  uint *extraout_A1_10;
  int extraout_A1_11;
  uint *extraout_A1_12;
  undefined4 *puVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  short *extraout_A1_13;
  int extraout_A1_14;
  byte *extraout_A1_15;
  byte *extraout_A1_16;
  int extraout_A1_17;
  uint *unaff_A2;
  ushort *puVar30;
  byte *pbVar31;
  undefined2 *puVar32;
  undefined2 *puVar33;
  byte *unaff_A3;
  ushort *unaff_A4;
  undefined4 *puVar34;
  uint *puVar35;
  ushort *unaff_A6;
  uint *puVar36;
  undefined1 uVar37;
  undefined1 uVar38;
  bool bVar39;
  undefined1 uVar40;
  undefined4 in_FPSR;
  ulonglong uVar41;
  undefined8 uVar42;
  undefined2 uStack_4;
  ushort uStack_2;
  
  uVar12 = (ushort)unaff_D2;
  bVar13 = (byte)((uint)in_FPSR >> 0x18);
  uStack_4 = 0;
  uStack_2 = 0x525c;
  sub_0b17e();
  extraout_A0_05[1] = extraout_A0_05[1] | 0x41;
  *extraout_A0_05 = 0xf;
  uStack_4 = 0;
  uStack_2 = 0x5274;
  sub_0b1d6();
  uVar7 = *(ushort *)((short)((ushort)jogadores_ativos * 2) + 0x5442);
  uVar2 = (uint)uVar7;
  bVar39 = uVar7 == 0;
  bVar8 = (byte)uVar7;
  uVar18 = (ushort)unaff_D4;
  sVar16 = (short)unaff_D6;
  uVar17 = (ushort)unaff_D5;
  uVar4 = extraout_D1;
  puVar36 = extraout_A0_06;
  puVar35 = extraout_A1_00;
  pbVar31 = unaff_A3;
  switch(jogadores_ativos) {
  case 0:
  case 0xd6:
    goto sub_0544a;
  case 1:
    jogadores_ativos = jogadores_ativos & 0xfe;
    goto code_r0x0000545c;
  case 2:
    goto sub_05526;
  case 3:
    goto sub_055c6;
  case 4:
  case 0xf:
  case 0x77:
  case 0xc2:
    if ((DAT_fffffa72 & 0x20) == 0) {
      if ((DAT_fffffa72 & 1) == 0) {
        return uVar2;
      }
      som_fila = 0x87;
      DAT_fffffa72 = DAT_fffffa72 | 0x20;
    }
    else if ((DAT_fffffa72 & 4) == 0) {
      return uVar2;
    }
    DAT_fffffa05 = DAT_fffffa05 & 0xfd;
    _onda_estado = 4;
    return uVar2;
  case 5:
  case 0x10:
  case 0x13:
  case 0x78:
  case 0x7b:
  case 0xc3:
    bVar39 = (bVar8 | 8) == 0;
    do {
      uStack_4 = 0;
      uStack_2 = 0xc4c;
      uVar2 = sub_09350();
      pbVar31 = extraout_A1;
      if (bVar39) {
        return uVar2;
      }
      do {
        pbVar31 = pbVar31 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
          return uVar2;
        }
        uVar2 = (uint)*pbVar31;
        bVar39 = false;
      } while (*pbVar31 == 0);
    } while( true );
  case 6:
    *unaff_A4 = *unaff_A4 | 0x670e;
  case 0x11:
  case 0x79:
sub_0ba40:
    uVar2 = 0xffff;
    puVar35 = (uint *)0xff6002;
    uVar4 = 0x98;
    do {
      *(ushort *)puVar35 = (short)uVar2 + *(ushort *)puVar35;
code_r0x0000ba52:
      puVar35 = puVar35 + 1;
      uVar7 = (short)uVar4 - 1;
      uVar4 = (uint)uVar7;
    } while (uVar7 != 0xffff);
    return uVar2;
  case 7:
    goto LAB_00005612;
  case 8:
  case 0x1e:
  case 0xd1:
  case 0xd8:
  case 0xe6:
  case 0xed:
    goto code_r0x0000a33c;
  case 9:
    break;
  case 10:
  case 0x72:
  case 0xc5:
  case 0xda:
    if (bVar39) {
      uVar2 = (uint)(ushort)(_fase * 2);
      uVar7 = *(ushort *)((short)(_fase * 2) + 0x5d24);
      unaff_D6 = (uint)uVar7;
      if (*(ushort *)(extraout_A0_06 + 6) <= uVar7) {
        return uVar2;
      }
    }
    *(short *)(extraout_A0_06 + 6) = (short)unaff_D6;
    *(byte *)(extraout_A0_06 + 0xc) = 1;
    *(undefined2 *)(extraout_A0_06 + 2) = 0;
    *(byte *)((int)extraout_A0_06 + 10) = 0;
    extraout_A0_06[7] = 0;
    extraout_A0_06[8] = 0;
    extraout_A0_06[9] = 0;
    return uVar2;
  case 0xb:
  case 0x15:
  case 0x7d:
  case 0x84:
  case 0x8b:
  case 0xc6:
  case 0xcc:
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x74:
  case 199:
  case 0xdc:
    goto code_r0x0000535a;
  case 0xd:
  case 0x12:
  case 0x75:
  case 0x7a:
    uStack_4 = 0;
    uStack_2 = 0x983e;
    sub_09842();
    return 0;
  case 0xe:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x47faff6e;
    goto code_r0x0000559e;
  case 0x18:
  case 0x80:
  case 200:
  case 0xdd:
    while (uVar7 = (short)uVar2 - 1, uVar2 = (uint)uVar7, uVar7 != 0xffff) {
      puVar36 = puVar35 + 1;
      puVar23 = unaff_A2 + 1;
      *unaff_A2 = *puVar35;
      puVar35 = (uint *)((int)puVar35 + 6);
      unaff_A2 = (uint *)((int)unaff_A2 + 6);
      *(ushort *)puVar23 = *(ushort *)puVar36;
    }
    return 0xffff;
  case 0x19:
  case 0xc9:
    goto code_r0x0000535c;
  case 0x1a:
    *extraout_A0_06 = *extraout_A0_06 | 0x804efa;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
LAB_00009e7a:
    if ((char)unaff_D7w == '\x02') {
      *(short *)(puVar36 + 4) = *(short *)(puVar36 + 4) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(puVar36 + 4) = *(short *)(puVar36 + 4) + -1;
    }
    uVar12 = 4;
    if (_fase == 6) {
      if (((puVar36[7] != 0) && (-1 < (int)puVar36[7])) || (-1 < (int)puVar36[8])) {
        uStack_4 = 0;
        uStack_2 = 0x9ee8;
        uVar2 = sub_0ad18();
        puVar35 = extraout_A0_37;
        puVar36 = extraout_A0_37;
        if (0xf0 < sVar16) goto LAB_00009f0a;
      }
      uVar38 = puVar36[7] == 0;
      if ((int)puVar36[7] < 0) {
code_r0x00009ef4:
        uVar38 = puVar36[8] == 0;
        if ((int)puVar36[8] < 0) {
          uStack_4 = 0;
          uStack_2 = 0x9f04;
          uVar2 = sub_0ad30();
          puVar35 = extraout_A0_38;
          if (sVar16 == 0) goto LAB_00009f0a;
          uVar38 = false;
        }
      }
    }
    else {
      if (puVar36[8] == 0) {
        bVar39 = true;
      }
      else {
        bVar39 = false;
        if ((int)puVar36[8] < 0) {
code_r0x00009eb4:
          bVar39 = uVar12 == 0;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9ebe;
      uVar2 = sub_0ad30();
      puVar35 = extraout_A0_35;
      if (bVar39) goto LAB_00009f1a;
      uVar38 = false;
      if (sVar16 == 0) {
LAB_00009f0a:
        if (*(byte *)(puVar35 + 0xc) == 7) {
          *(undefined2 *)(puVar35 + 0xc) = 0x100;
          return uVar2;
        }
        goto LAB_00009f1a;
      }
    }
    uStack_4 = 0;
    uStack_2 = 0x9ec8;
    sub_09f96();
    uStack_4 = 0;
    uStack_2 = 0x9ecc;
    sub_0a00e();
    uStack_4 = 0;
    uStack_2 = 0x9ed0;
    uVar2 = colisao_com_objetos();
    puVar35 = extraout_A0_36;
    if ((bool)uVar38) {
      return uVar2;
    }
LAB_00009f1a:
    *(undefined2 *)(puVar35 + 0xc) = 0x700;
    return uVar2;
  case 0x1c:
  case 0x94:
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    if (*(byte *)(extraout_A0_06 + 0x16) == 0) {
      *(undefined2 *)(extraout_A0_06 + 4) = 0xb4;
    }
    else {
      *(undefined2 *)(extraout_A0_06 + 4) = 0xde;
    }
sub_0b1e6:
    uVar2 = 0x3a300;
    uVar11 = 0x822f;
    sVar16 = 8;
    puVar35 = extraout_A0_06;
    goto anim_define_e_avanca;
  case 0x1f:
    goto code_r0x000054c6;
  case 0x20:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0x9c:
    while( true ) {
      *(byte *)puVar36 = *(byte *)puVar36 | 0x45;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x46;
      *(byte *)puVar36 = *(byte *)puVar36 | 0x5a;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x5a;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x5a;
      puVar21 = (undefined1 *)((int)puVar35 + (short)uVar4 + 0x1a);
      *puVar21 = *puVar21;
      uVar2 = CONCAT31((int3)(uVar2 >> 8),*(undefined1 *)((short)((ushort)uVar2 | 0x44) + 0x6bd4));
      uVar7 = (short)uVar2 + unaff_A6[8];
      unaff_A6[8] = uVar7;
      bVar39 = uVar7 == 0;
      uVar7 = (short)unaff_D3 - 1;
      unaff_D3 = (uint)uVar7;
      if (uVar7 == 0xffff) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x6b8e;
      uVar42 = sub_07eea();
      uVar4 = (uint)uVar42;
      if (!bVar39) break;
      uVar7 = (short)unaff_D6 - 8;
      unaff_D6 = (uint)uVar7;
      *unaff_A6 = 0x1110;
      unaff_A6[8] = uVar18;
      unaff_A6[10] = uVar17;
      unaff_A6[0xc] = uVar7;
      *(uint *)(unaff_A6 + 0xe) = *unaff_A2;
      *(uint *)(unaff_A6 + 0x12) = unaff_A2[1];
      pbVar31 = (byte *)((int)unaff_A2 + 9);
      *(undefined1 *)((int)unaff_A6 + 0x31) = *(undefined1 *)(unaff_A2 + 2);
      unaff_A2 = (uint *)((int)unaff_A2 + 10);
      uVar2 = (uint)*pbVar31;
      puVar36 = extraout_A0_13;
      puVar35 = extraout_A1_01;
    }
    if (*(char *)extraout_A1_01 != '\t') {
      *(ushort *)((int)extraout_A1_01 + 0x7e) = 0;
      *(undefined1 *)(extraout_A1_01 + 0x1f) = 0;
    }
    return (uint)((ulonglong)uVar42 >> 0x20);
  case 0x23:
  case 0x37:
  case 0x89:
  case 0x8c:
  case 0x8f:
  case 0xa4:
  case 0xd5:
  case 0xea:
    sVar16 = *(short *)(extraout_A0_06 + 0x14) + -1;
    *(short *)(extraout_A0_06 + 0x14) = sVar16;
    if (sVar16 == 0) {
      *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) & 0xfe;
      *(byte *)(extraout_A0_06 + 0xc) = *(byte *)(extraout_A0_06 + 0xc) + 1;
      *(undefined2 *)(extraout_A0_06 + 9) = 0x10;
      *(undefined2 *)(extraout_A0_06 + 7) = 3;
    }
    return uVar2;
  case 0x24:
  case 0x90:
    bVar39 = (unaff_D6 | 0x3038ff1c) == 0;
    goto code_r0x00005546;
  case 0x25:
  case 0x3c:
  case 0x91:
  case 0xa9:
    unaff_A3[-1] = (byte)extraout_A0_06;
    goto LAB_00005482;
  case 0x26:
  case 0x92:
  case 0xce:
  case 0xe3:
    *unaff_A6 = *unaff_A6 | 0x6408;
    bVar8 = *(byte *)((int)extraout_A0_06 + 0xb);
    if (bVar8 == 0) {
      uStack_4 = 0;
      uStack_2 = 0x6650;
      sub_06652();
      bVar8 = 0xff;
    }
    bVar39 = false;
    uStack_4 = 0;
    uStack_2 = 0x6656;
    uVar2 = sub_07ebe();
    if (bVar39) {
      uVar7 = *(short *)(extraout_A0_12 + 0x56) + 1;
      unaff_A6[0x2b] = uVar7;
      *(undefined1 *)unaff_A6 = 0xe;
      unaff_A6[8] = *(ushort *)(extraout_A0_12 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_12 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_12 + 0x18);
      unaff_A6[10] = (short)*(char *)((short)uVar7 + 0x66a5) + unaff_A6[10];
      uVar7 = (ushort)*(char *)((short)uVar7 + 0x66b4);
      if ((char)bVar8 < '\0') {
        uVar7 = -uVar7;
      }
      unaff_A6[8] = uVar7 + unaff_A6[8];
      *(byte *)((int)unaff_A6 + 0xb) = bVar8;
      return (uint)uVar7;
    }
    *(char *)(extraout_A0_12 + 0x30) = *(char *)(extraout_A0_12 + 0x30) + -1;
    *(undefined2 *)(extraout_A0_12 + 0x50) = 1;
    return uVar2;
  case 0x28:
  case 0xd0:
    goto LAB_00005368;
  case 0x29:
  case 0x3d:
  case 0x95:
  case 0xaa:
    uStack_4 = 0;
    uStack_2 = 0xa300;
    uVar2 = sub_0a0c2();
    *(undefined1 *)(extraout_A0_48 + 0x50) = 8;
    bVar39 = false;
    iVar5 = extraout_A0_48;
    if ((*(byte *)(extraout_A0_48 + 0x31) & 0x10) == 0) {
      unaff_A2 = (uint *)0xa416;
      uStack_4 = 0;
      uStack_2 = 0xa318;
      uVar2 = sub_0a378();
      if (!bVar39) {
        return uVar2;
      }
      *(byte *)(extraout_A0_49 + 0x31) = *(byte *)(extraout_A0_49 + 0x31) | 0x10;
      uStack_4 = 0;
      uStack_2 = 0xa326;
      treme_a_tela();
      unaff_D7w = -0x5d;
      uStack_4 = 0;
      uStack_2 = 0xa32c;
      uVar2 = som_toca();
      iVar5 = extraout_A0_50;
    }
    cVar19 = *(char *)(iVar5 + 0x50) + -1;
    *(char *)(iVar5 + 0x50) = cVar19;
    if (cVar19 != '\0') {
      return uVar2;
    }
    uStack_4 = 0;
    uStack_2 = 0xa336;
    sub_095ce();
    *(short *)((int)extraout_A0_51 + 0x32) = *(short *)((int)extraout_A0_51 + 0x32) + -5;
    uVar4 = extraout_D1_01;
    puVar36 = extraout_A0_51;
code_r0x0000a33c:
    *(undefined2 *)(puVar36 + 0xc) = 0x300;
    *(byte *)((int)puVar36 + 0x4b) = 0;
    *(byte *)((int)puVar36 + 0x31) = *(byte *)((int)puVar36 + 0x31) | 1;
    *(byte *)((int)puVar36 + 0x4a) = 0;
    *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) & 0xfb;
    puVar36[7] = 0x48000;
    puVar36[9] = 0xfffa0000;
    if ((*(byte *)((int)puVar36 + 9) & 2) == 0) {
      puVar36[7] = -puVar36[7];
    }
comum_derrubado:
    bVar8 = *(byte *)((int)puVar36 + 0x31);
    *(byte *)((int)puVar36 + 0x31) = bVar8 | 1;
    if ((bVar8 & 1) == 0) {
      *(byte *)((int)puVar36 + 0x4a) = 0;
      unaff_D7w = -0x4e;
      uStack_4 = 0;
      uStack_2 = 0x992e;
      som_toca();
      *(undefined2 *)(extraout_A0_20 + 0x1c) = 7;
      *(undefined2 *)(extraout_A0_20 + 0x24) = 0xfff7;
      iVar5 = extraout_A0_20;
      if (*(short *)(extraout_A0_20 + 0x32) < 0) {
        *(undefined2 *)(extraout_A0_20 + 0x1c) = 10;
        uStack_4 = 0;
        uStack_2 = 0x9948;
        sub_0997e();
        iVar5 = extraout_A0_21;
      }
      *(byte *)(iVar5 + 0x48) = *(byte *)(iVar5 + 0x48) & 0xfe;
      *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 4;
      *(byte *)(iVar5 + 0x31) = *(byte *)(iVar5 + 0x31) | 0x40;
      bVar39 = false;
      uStack_4 = 0;
      uStack_2 = 0x9960;
      sub_0969e();
      uVar4 = extraout_D1_00;
      puVar36 = extraout_A0_22;
      if (bVar39) {
        *(short *)(extraout_A0_22 + 7) = -*(short *)(extraout_A0_22 + 7);
      }
    }
    uVar18 = (ushort)*(byte *)((int)puVar36 + 0x4a);
    bVar39 = CARRY2(uVar18,uVar18);
    uVar7 = uVar18 * 2;
    uVar2 = (uint)uVar7;
    uVar41 = (ulonglong)CONCAT24(uVar7,uVar4);
    uVar37 = false;
    uVar40 = uVar18 == 0;
    iVar5 = (int)*(short *)((short)uVar7 + 0x9978);
    puVar35 = (uint *)(iVar5 + 0x9978);
    bVar8 = (byte)uVar7;
    uVar38 = (undefined1)(uVar7 >> 8);
    cVar19 = (char)unaff_D7w;
    switch(*(byte *)((int)puVar36 + 0x4a)) {
    case 0:
      goto code_r0x000099a2;
    case 1:
      bVar8 = *(byte *)(puVar36 + 0x14) - 1;
      *(byte *)(puVar36 + 0x14) = bVar8;
      uVar38 = bVar8 == 0;
      if (!(bool)uVar38) {
        uStack_4 = 0;
        uStack_2 = 0x9ab0;
        sub_09f56();
        uStack_4 = 0;
        uStack_2 = 0x9ab4;
        uVar2 = gravidade_e_chao();
        if ((bool)uVar38) {
          return uVar2;
        }
        uStack_4 = 0;
        uStack_2 = 0x9abc;
        som_toca();
      }
      uStack_4 = 0;
      uStack_2 = 0x9ac2;
      uVar2 = anim_define_virado_ao_alvo();
      *(byte *)(extraout_A0_29 + 9) = *(byte *)(extraout_A0_29 + 9) ^ 2;
      *(undefined1 *)(extraout_A0_29 + 10) = 2;
      *(undefined1 *)(extraout_A0_29 + 0x4a) = 0;
      return uVar2;
    case 2:
      bVar8 = *(byte *)((int)puVar36 + 0x31);
      *(byte *)((int)puVar36 + 0x31) = bVar8 | 2;
      if ((bVar8 & 2) == 0) {
        *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) & 0xfb;
        uStack_4 = 0;
        uStack_2 = 0x9aea;
        som_toca();
        uStack_4 = 0;
        uStack_2 = 0x9aee;
        sub_095ce();
        uStack_4 = 0;
        uStack_2 = 0x9af4;
        sub_0969e();
        *(undefined1 *)(extraout_A0_30 + 10) = 1;
        *(undefined2 *)(extraout_A0_30 + 0x1c) = 10;
        *(undefined1 *)(extraout_A0_30 + 0x50) = 10;
        if ((*(byte *)(extraout_A0_30 + 9) & 2) == 0) {
          *(int *)(extraout_A0_30 + 0x1c) = -*(int *)(extraout_A0_30 + 0x1c);
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9b16;
      uVar2 = sub_09f56();
      cVar19 = *(char *)(extraout_A0_31 + 0x50) + -1;
      *(char *)(extraout_A0_31 + 0x50) = cVar19;
      if (cVar19 != '\0') {
        return uVar2;
      }
      uVar2 = 2;
      if (-1 < *(short *)(extraout_A0_31 + 0x1c)) {
        uVar2 = 0xfffe;
      }
      *(short *)(extraout_A0_31 + 0x1c) = (short)uVar2 + *(short *)(extraout_A0_31 + 0x1c);
      *(undefined1 *)(extraout_A0_31 + 0x4a) = 0;
      return uVar2;
    case 3:
    case 0x3e:
    case 0x4e:
    case 0x54:
    case 0x6e:
    case 0xaf:
    case 0xdf:
      uStack_4 = 0;
      uStack_2 = 0xa268;
      uVar2 = sub_0a378();
      if (!(bool)uVar37) {
        return uVar2;
      }
      uVar3 = 0x58000;
      uVar10 = 0xfffa0000;
      if (*(char *)(*(short *)(extraout_A0_46 + 0x3e) + 0x50) == '\x02') {
        uVar3 = 0x98000;
        uVar10 = 0xfffb0000;
      }
      if (_fase == 6) {
        uVar3 = 0x78000;
        uVar10 = 0xfff80000;
      }
      *(undefined4 *)(extraout_A0_46 + 0x1c) = uVar3;
      *(undefined4 *)(extraout_A0_46 + 0x24) = uVar10;
      if ((*(byte *)(extraout_A0_46 + 9) & 2) != 0) {
        *(int *)(extraout_A0_46 + 0x1c) = -*(int *)(extraout_A0_46 + 0x1c);
      }
      *(undefined1 *)(extraout_A0_46 + 10) = 1;
      *(short *)(extraout_A0_46 + 0x32) = *(short *)(extraout_A0_46 + 0x32) + -4;
      *(undefined1 *)(extraout_A0_46 + 0x50) = 7;
      uStack_4 = 0;
      uStack_2 = 0xa2ce;
      uVar2 = sub_095ce();
      *(byte *)(extraout_A0_47 + 1) = *(byte *)(extraout_A0_47 + 1) & 0xfb;
      *(undefined2 *)(extraout_A0_47 + 0x30) = 0x300;
      *(undefined1 *)(extraout_A0_47 + 0x4b) = 0;
      *(byte *)(extraout_A0_47 + 0x31) = *(byte *)(extraout_A0_47 + 0x31) | 1;
      *(undefined1 *)(extraout_A0_47 + 0x4a) = 1;
      return uVar2;
    case 4:
    case 0x4f:
    case 0x72:
      *(byte *)unaff_A6 = *(byte *)unaff_A6 ^ '\x01' << (uVar7 & 7);
      break;
    case 5:
      uVar40 = (byte)((byte)unaff_D6 | 0x31) == 0;
      goto code_r0x000099c8;
    case 6:
      goto code_r0x0000ff92;
    case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
    case 0x1e:
    case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 9:
      if (SCARRY2(uVar18,uVar18)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x000099a2:
      uVar40 = (*(byte *)((int)puVar36 + 0x31) & 4) == 0;
code_r0x000099a8:
      if (!(bool)uVar40) {
LAB_00009a32:
        uStack_4 = 0;
        uStack_2 = 0x9a36;
        uVar2 = sub_092c8();
        iVar5 = extraout_A0_26;
        if ((*(byte *)(extraout_A0_26 + 1) & 4) == 0) {
          if (DAT_fffffa1a != '\0') {
            return uVar2;
          }
          uStack_4 = 0;
          uStack_2 = 0x9a48;
          bVar8 = sorteia();
          bVar8 = (bVar8 & 3) * '\x02' + 3;
          uVar2 = (uint)bVar8;
          *(byte *)(extraout_A0_27 + 0xd) = bVar8;
          *(byte *)(extraout_A0_27 + 1) = *(byte *)(extraout_A0_27 + 1) | 4;
          iVar5 = extraout_A0_27;
        }
        if (*(char *)(iVar5 + 10) == '\x04') {
          *(undefined2 *)(iVar5 + 0x30) = 0x100;
        }
        return uVar2;
      }
      if ((*puVar36 & 0x40000) != 0) {
code_r0x000099b4:
        if (*(byte *)((int)puVar36 + 10) == 1) {
          *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) & 0xfb;
        }
      }
LAB_000099c2:
      uVar40 = (*(byte *)((int)puVar36 + 0x31) & 0x40) == 0;
code_r0x000099c8:
      if ((!(bool)uVar40) && (uVar40 = false, (*(byte *)((int)puVar36 + 0x31) & 8) == 0)) {
        iVar5 = 0x5400;
        if (*(short *)(puVar36 + 7) < 0) {
          iVar5 = -0x5400;
        }
        uVar2 = puVar36[7] - iVar5;
        puVar36[7] = uVar2;
        uVar40 = uVar2 == 0;
      }
      uStack_4 = 0;
      uStack_2 = 0x99e8;
      sub_09f22();
      uStack_4 = 0;
      uStack_2 = 0x99ec;
      uVar2 = gravidade_e_chao();
      if ((bool)uVar40) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x99f4;
      sub_092c8();
      bVar8 = *(byte *)((int)extraout_A0_23 + 0x31);
      *(byte *)((int)extraout_A0_23 + 0x31) = bVar8 | 8;
      if ((bVar8 & 8) == 0) {
        uVar37 = *(short *)((int)extraout_A0_23 + 0x32) < 0;
        puVar36 = extraout_A0_23;
code_r0x00009a00:
        if ((bool)uVar37) {
          uStack_4 = 0;
          uStack_2 = 0x9a06;
          sub_0997e();
          puVar36 = extraout_A0_24;
        }
        *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) & 0xfb;
        *(byte *)((int)puVar36 + 10) = 2;
        bVar39 = *(ushort *)(puVar36 + 9) < 6;
code_r0x00009a78:
        if (bVar39) goto LAB_00009a86;
code_r0x00009a7a:
        *(undefined2 *)(puVar36 + 9) = 6;
      }
      else {
        bVar8 = *(byte *)((int)extraout_A0_23 + 0x31);
        *(byte *)((int)extraout_A0_23 + 0x31) = bVar8 | 0x10;
        if ((bVar8 & 0x10) != 0) {
          uStack_4 = 0;
          uStack_2 = 0x9a20;
          uVar2 = sub_095e8();
          *(byte *)(extraout_A0_25 + 0x31) = *(byte *)(extraout_A0_25 + 0x31) | 4;
          *(undefined2 *)(extraout_A0_25 + 0xc) = 0x1010;
          if (*(short *)(extraout_A0_25 + 0x32) < 0) {
            *(undefined2 *)(extraout_A0_25 + 0x30) = 0x600;
            return uVar2;
          }
          goto LAB_00009a32;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9a86;
      som_toca();
      puVar36 = extraout_A0_28;
LAB_00009a86:
      *(short *)(puVar36 + 9) =
           -CONCAT11((char)((ushort)*(undefined2 *)(puVar36 + 9) >> 8),
                     (char)*(undefined2 *)(puVar36 + 9) + -1);
      uVar2 = 0x4000;
      if (-1 < *(short *)(puVar36 + 7)) {
        uVar2 = 0xffffc000;
      }
      puVar36[7] = uVar2 + puVar36[7];
      return uVar2;
    case 10:
    case 0xe:
    case 0x2e:
    case 0x8e:
    case 0xac:
    case 0xdc:
    case 0xe0:
    case 0xeb:
      *(byte *)((int)unaff_A2 + 0x15e) = *(byte *)((int)unaff_A2 + 0x15e) | 0x2e;
      break;
    case 0xb:
      *(byte *)puVar36 = *(byte *)puVar36 | 0x28;
    case 0x99:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x3c;
      uVar41 = (ulonglong)CONCAT24(CONCAT11(uVar38,bVar8 + 0x46),uVar4);
      *(uint *)unaff_A4 = *(int *)unaff_A4 - unaff_D3;
      goto code_r0x00010092;
    case 0xc:
      *(uint *)CONCAT22(uRam00011988,uRam0001198a) =
           *(uint *)CONCAT22(uRam00011988,uRam0001198a) | 0x49f8f508;
      uStack_4 = 1;
      uStack_2 = 0x185e;
      sub_11876();
      uStack_4 = 1;
      uStack_2 = 0x1872;
      uVar2 = sub_11876();
      *(undefined4 *)(extraout_A1_14 + 0xc) = uRam0001197e;
      *(undefined4 *)(extraout_A1_14 + 0x10) = uRam00011982;
      *(uint *)(extraout_A1_14 + 0x14) = CONCAT22(uRam00011986,uRam00011988);
      *(uint *)(extraout_A1_14 + 0x18) = CONCAT22(uRam0001198a,uRam0001198c);
      *(undefined4 *)(extraout_A1_14 + 0x1c) = uRam0001198e;
      return uVar2;
    case 0xd:
    case 0x15:
    case 0x1a:
    case 0x25:
    case 0x29:
    case 0x5f:
    case 199:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
    case 0xd1:
      goto LAB_0001007a;
    case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12:
code_r0x0000e872:
      puVar36[8] = uVar2;
      goto LAB_0000e876;
    case 0x13:
      *(uint *)(iVar5 + 0x9974) = *(uint *)(iVar5 + 0x9974) | 0x1200e018;
      _DAT_00a11200 = 0x100;
      _DAT_00a11100 = 0;
      return uVar2;
    case 0x14:
    case 0x78:
    case 0x7c:
    case 0x96:
    case 0xae:
    case 0xd2:
    case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16:
    case 0x1b:
    case 0x23:
    case 0x48:
    case 0x4b:
    case 0x55:
    case 0x60:
    case 0x6f:
    case 0xa9:
    case 0xb4:
    case 0xd4:
    case 0xe4:
      break;
    case 0x17:
    case 0x27:
    case 0x2b:
    case 0x40:
    case 0x50:
    case 0x56:
    case 0xb1:
    case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x18:
      puVar36[7] = uVar2;
    case 0xca:
      sVar16 = uVar12 + *(short *)(puVar36 + 4);
      *(short *)(puVar36 + 4) = sVar16;
      bVar39 = sVar16 == 0;
      uStack_4 = 0;
      uStack_2 = 0xff84;
      uVar2 = contato_testa();
      if (bVar39) {
        bVar8 = *(byte *)((int)extraout_A0_80 + 0x31);
        bVar39 = (bVar8 & 0x10) == 0;
        *(byte *)((int)extraout_A0_80 + 0x31) = bVar8 & 0xef;
      }
      else {
        uVar40 = cVar19 == '\x01';
        puVar36 = extraout_A0_80;
        puVar35 = extraout_A1_12;
code_r0x0000ff8a:
        if ((bool)uVar40) {
LAB_0000ffa2:
          *(undefined1 *)(puVar35 + 0x1f) = 1;
code_r0x0000ffa8:
          *(undefined1 *)((int)puVar35 + 0x7d) = 1;
          *(byte *)((int)puVar35 + 0x56) = *(byte *)(puVar36 + 0xd);
objeto_apaga:
          sVar16 = 0x1f;
          do {
            *puVar36 = 0;
            sVar16 = sVar16 + -1;
            puVar36 = puVar36 + 1;
          } while (sVar16 != -1);
          return 0;
        }
        bVar8 = *(byte *)((int)puVar36 + 0x31);
        uVar40 = (bVar8 & 0x10) == 0;
        *(byte *)((int)puVar36 + 0x31) = bVar8 | 0x10;
code_r0x0000ff92:
        bVar39 = false;
        if ((bool)uVar40) {
code_r0x0000ff94:
          if (cVar19 == '\x02') {
LAB_00010044:
            if ((*(byte *)((int)puVar36 + 0x31) & 8) == 0) {
              *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) | 4;
              puVar36[9] = 0xfffb0000;
              puVar36[7] = -puVar36[7];
              *(undefined2 *)(puVar36 + 0xc) = 0x300;
              return uVar2;
            }
          }
          else {
code_r0x0000ff9c:
            if (cVar19 != '\x05') goto LAB_0000ffa2;
            puVar21 = (undefined1 *)(int)*(short *)(*(short *)((int)puVar36 + 0x3e) + 0x52);
            if (((puVar21 != &jogador1) && (puVar21 != &jogador2)) ||
               (uVar2 = (byte)puVar21[0x30] & 0xfffffffe, (char)uVar2 != 'H')) goto LAB_00010044;
            bVar8 = *(byte *)((int)puVar36 + 0x31);
            *(byte *)((int)puVar36 + 0x31) = bVar8 | 8;
            if ((bVar8 & 8) == 0) {
              uStack_4 = 1;
              uStack_2 = 0xe;
              sorteia();
              uStack_4 = 1;
              uStack_2 = 0x3a;
              uVar42 = velocidade_ate_o_ponto();
              *(undefined8 *)(extraout_A0_83 + 0x1c) = uVar42;
              return (uint)((ulonglong)uVar42 >> 0x20);
            }
          }
          *(byte *)(puVar36 + 0xd) = 0x30;
          goto LAB_0001007a;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0xffc2;
      cenario_colisao_le();
      puVar36 = extraout_A0_81;
      if (bVar39) {
        uStack_4 = 0;
        uStack_2 = 0xffc8;
        esta_na_tela_larga();
        puVar36 = extraout_A0_82;
        if (!bVar39) {
          extraout_A0_82[4] = extraout_A0_82[7] + extraout_A0_82[4];
          extraout_A0_82[5] = extraout_A0_82[8] + extraout_A0_82[5];
          return extraout_A0_82[8];
        }
      }
      goto objeto_apaga;
    case 0x19:
      goto code_r0x00009a00;
    case 0x1c:
    case 0x1f:
    case 0x24:
    case 0x49:
    case 0x61:
    case 0x70:
    case 0xa6:
    case 0xb0:
    case 0xb5:
    case 0xbf:
    case 200:
    case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d:
      goto code_r0x00010086;
    case 0x20:
    case 0x4c:
    case 0x73:
    case 0xaa:
    case 0xc0:
    case 0xc2:
    case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x21:
    case 0x74:
      *(byte *)puVar36 = *(byte *)puVar36 | 0xba;
      halt_baddata();
    case 0x22:
    case 0x47:
    case 0xb3:
    case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x26:
    case 0x7e:
    case 0x82:
      break;
    case 0x28:
      goto code_r0x00010092;
    case 0x2a:
    case 0x3f:
    case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2c:
      goto code_r0x0000ff8a;
    case 0x2d:
    case 0x8d:
      return uVar2;
    case 0x2f:
      uStack_4 = 0;
      uStack_2 = 0xed7c;
      uVar2 = contato_troca_estado();
      if ((bool)uVar37) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xed82;
      vira_para_o_alvo();
      uVar7 = *(ushort *)(*(short *)(extraout_A0_77 + 0x42) + 0x14);
      if (*(short *)(extraout_A0_77 + 0x20) < 0) {
        if (*(ushort *)(extraout_A0_77 + 0x14) <= uVar7) goto LAB_0000eda4;
      }
      else if (uVar7 < *(ushort *)(extraout_A0_77 + 0x14)) {
LAB_0000eda4:
        uStack_4 = 0;
        uStack_2 = 0xeda8;
        uVar2 = sorteia();
        uVar4 = uVar2 & 0xffffff07;
        if ((uVar2 & 7) == 0) {
          *(undefined2 *)(extraout_A0_78 + 0x30) = 0xf00;
          return uVar4;
        }
        uVar7 = *(short *)(extraout_A1_11 + 0x10) - *(short *)(extraout_A0_78 + 0x10);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        if (0x5f < uVar7) {
          *(undefined2 *)(extraout_A0_78 + 0x30) = 0xb00;
          return uVar4;
        }
        *(undefined2 *)(extraout_A0_78 + 0x30) = 0xe00;
        return uVar4;
      }
      uStack_4 = 0;
      uStack_2 = 0x9ff4;
      uVar2 = sub_0ad1e();
      puVar35 = extraout_A0_42;
      if ((sVar16 == 0) || (uVar38 = sVar16 == 0x100, 0x100 < sVar16)) goto LAB_00009f1a;
      uStack_4 = 0;
      uStack_2 = 0xa004;
      sub_0a00e();
      uStack_4 = 0;
      uStack_2 = 0xa008;
      uVar2 = colisao_com_objetos();
      puVar35 = extraout_A0_43;
      if ((bool)uVar38) {
        return uVar2;
      }
      goto LAB_00009f0a;
    case 0x30:
    case 0x42:
    case 0x5a:
    case 0x90:
    case 0xd5:
LAB_0000e3e0:
      uStack_4 = 0;
      uStack_2 = 0xe3e4;
      uVar2 = cria_arma_na_mao();
      if (!(bool)uVar40) {
        return uVar2;
      }
      goto LAB_0000e3e6;
    case 0x31:
    case 0x35:
    case 0x91:
    case 0x95:
    case 0xc3:
    case 0xcc:
    case 0xd6:
    case 0xda:
    case 0xf4:
      bVar8 = bVar8 | 0x11;
      uVar2 = uVar7 | 0x11;
      goto code_r0x00009998;
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x33:
    case 0x93:
      *(undefined2 *)(puVar36 + 2) = 2;
      *(undefined2 *)(puVar36 + 5) = 0;
      uStack_4 = 0;
      uStack_2 = 0xde0c;
      sub_00e46();
      *extraout_A1_07 = 0x54;
      uStack_4 = 0;
      uStack_2 = 0xde16;
      uVar2 = sub_09328();
      *(short *)(extraout_A1_08 + 0x14) = *(short *)(extraout_A1_08 + 0x14) + 1;
      *(short *)(extraout_A1_08 + 0x3e) = (short)extraout_A0_61;
      *(short *)(extraout_A0_61 + 0x10) = *(short *)(extraout_A0_61 + 0x10) + 0x20;
      pbVar31 = extraout_A0_61;
      goto code_r0x0000de24;
    case 0x34:
      uStack_4 = 0;
      uStack_2 = 0x2b24;
      uVar2 = anim_avanca();
      if (*(char *)(extraout_A0_02 + 10) == '\x04') {
        uStack_4 = 0;
        uStack_2 = 0x2b30;
        sub_04f62();
        bVar8 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + 0x74;
        uVar2 = (uint)bVar8;
        if (bVar8 != *(byte *)(extraout_A0_03 + 0x30)) {
          *(byte *)(extraout_A0_03 + 0x30) = bVar8;
          uStack_4 = 0;
          uStack_2 = 0x2f0a;
          sub_035d0();
          uStack_4 = 0;
          uStack_2 = 0x2f0e;
          anim_duracao_le();
          uStack_4 = 0;
          uStack_2 = 0x2f12;
          jog_velocidade_do_estado();
          uStack_4 = 0;
          uStack_2 = 0x2f16;
          uVar2 = sub_03936();
          bVar8 = *(byte *)(extraout_A0_04 + 0x58);
          *(byte *)(extraout_A0_04 + 0x58) = bVar8 & 0xfd;
          if ((bVar8 & 2) != 0) {
            *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
            *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
          }
        }
        return uVar2;
      }
      return uVar2;
    default:
      if (!(bool)uVar40) goto LAB_0000e8a2;
      uStack_4 = 0;
      uStack_2 = 0xe838;
      uVar2 = contato_troca_estado();
      if ((bool)uVar37) {
        return uVar2;
      }
      if (!(bool)uVar40) {
        *(undefined1 *)(extraout_A1_09 + 0x7d) = 1;
      }
      puVar36 = extraout_A0_67;
      if ((*extraout_A0_67 & 0x40000) != 0) {
        if (*(byte *)((int)extraout_A0_67 + 10) == 0) {
          return uVar2;
        }
        unaff_D7w = -0x4d;
        uStack_4 = 0;
        uStack_2 = 0xe856;
        som_toca();
        *(byte *)((int)extraout_A0_68 + 1) = *(byte *)((int)extraout_A0_68 + 1) & 0xfb;
        uVar2 = 0x70000;
        if ((*(byte *)((int)extraout_A0_68 + 9) & 2) != 0) {
          uVar2 = 0xfff90000;
        }
        extraout_A0_68[7] = uVar2;
        uVar2 = 0;
        puVar36 = extraout_A0_68;
        goto code_r0x0000e872;
      }
LAB_0000e876:
      uVar2 = 0xffffd800;
      if (*(short *)(puVar36 + 7) < 0) {
        uVar2 = 0x2800;
      }
      puVar36[7] = uVar2 + puVar36[7];
      bVar8 = *(byte *)(puVar36 + 0x14) - 1;
      *(byte *)(puVar36 + 0x14) = bVar8;
      uVar40 = 0;
      if (bVar8 == 0) {
        *(byte *)((int)puVar36 + 0x31) = *(byte *)((int)puVar36 + 0x31) | 4;
        *(byte *)(puVar36 + 0x14) = 8;
        *(byte *)((int)puVar36 + 10) = 3;
LAB_0000e8a2:
        bVar8 = *(byte *)(puVar36 + 0x14) - 1;
        *(byte *)(puVar36 + 0x14) = bVar8;
        if (bVar8 == 0) {
          *(undefined2 *)(puVar36 + 0xc) = 0x100;
        }
        return uVar2;
      }
move_com_colisao:
      uStack_4 = 0;
      uStack_2 = 0x9e6c;
      cenario_colisao_le();
      puVar36 = extraout_A0_33;
      if (!(bool)uVar40) goto LAB_00009e7a;
      uStack_4 = 0;
      uStack_2 = 0x9e72;
      sub_09f96();
      uStack_4 = 0;
      uStack_2 = 0x9e76;
      sub_0a00e();
      iVar5 = extraout_A0_34;
      goto code_r0x0000973e;
    case 0x37:
      goto code_r0x00009eb4;
    case 0x39:
      if ((bool)uVar40 || SCARRY2(uVar18,uVar18)) {
        uVar7 = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffd;
      }
      *(ushort *)(puVar36 + 2) = uVar7;
      uStack_4 = 0;
      uStack_2 = 0x96e4;
      uVar2 = anim_define_mesmo_mapa();
      return uVar2;
    case 0x3a:
LAB_0001007a:
code_r0x00010086:
      uStack_4 = 1;
      uStack_2 = 0x92;
      uVar41 = velocidade_ate_o_ponto();
      puVar36 = extraout_A0_84;
code_r0x00010092:
      puVar36[7] = (uint)(uVar41 >> 0x20);
code_r0x00010096:
      puVar36[8] = (uint)uVar41;
      return (uint)(uVar41 >> 0x20);
    case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3d:
      goto code_r0x0000924e;
    case 0x41:
      pbVar31 = (byte *)(iVar5 + 0x997f + uVar2 * 4);
      *pbVar31 = *pbVar31 | 0x2a;
      *(uint *)((int)unaff_A2 + 0x673e) = *(uint *)((int)unaff_A2 + 0x673e) | 0xc070005;
      goto LAB_0000ffa2;
    case 0x43:
    case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x44:
      ia27_avalia_a_distancia = ia27_avalia_a_distancia - (short)uVar4;
      *(char *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) =
           *(char *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) - (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x46:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
      *(byte *)puVar36 = *(byte *)puVar36 | 0x28;
      bVar8 = *(byte *)unaff_A4;
      *(byte *)unaff_A4 = bVar8 | 0x84;
      if ((int)((uint)(bVar8 | 0x84) << 0x18) < 0) {
        uVar2 = -uVar2;
      }
      uVar4 = uVar4 - unaff_D5;
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      uVar6 = uVar2;
      if ((int)(uVar4 - uVar2) < 0) {
        uVar6 = uVar4;
        uVar4 = uVar2;
      }
      return uVar4 + (uVar6 * 3 >> 3);
    case 0x4a:
    case 0xa8:
    case 0xab:
    case 0xbe:
    case 0xc4:
    case 0xdb:
    case 0xea:
      goto code_r0x0000aaf4;
    case 0x4d:
      uStack_4 = 0;
      uStack_2 = 0xf9da;
      uVar2 = contato_troca_estado();
      if (!(bool)uVar37) {
        uStack_4 = 0;
        uStack_2 = 0xf9e0;
        uVar2 = sub_092d0();
        if ((!(bool)uVar40) &&
           (cVar19 = *(char *)(extraout_A0_79 + 0x50) + -1,
           *(char *)(extraout_A0_79 + 0x50) = cVar19, cVar19 == '\0')) {
          *(undefined2 *)(extraout_A0_79 + 0x30) = 0xe00;
        }
      }
      return uVar2;
    case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x53:
      do {
        *(ushort *)(puVar35 + 0xc) = 0x300;
        *(byte *)((int)puVar35 + 0x31) = *(byte *)((int)puVar35 + 0x31) | 1;
        *(undefined1 *)((int)puVar35 + 0x4a) = 0;
        *(ushort *)(puVar35 + 7) = 4;
        *(ushort *)(puVar35 + 9) = 0xfff9;
        *(byte *)((int)puVar35 + 1) = *(byte *)((int)puVar35 + 1) | 4;
        *(undefined1 *)((int)puVar35 + 10) = 0;
        *(ushort *)(puVar35 + 2) = 6;
        if (5 < _fase) {
          *(ushort *)(puVar35 + 2) = 4;
          *(ushort *)(puVar35 + 7) = -*(ushort *)(puVar35 + 7);
        }
        do {
          while( true ) {
            do {
              do {
                do {
                  puVar36 = puVar35;
                  puVar35 = puVar36 + 0x20;
                  unaff_D7w = unaff_D7w + -1;
                  if (unaff_D7w == -1) {
                    return uVar2;
                  }
                  uVar2 = (uint)*(byte *)puVar35;
                } while (*(byte *)puVar35 == 0);
                bVar8 = *(byte *)((int)puVar36 + 0x81) & 1;
code_r0x000094d0:
              } while ((bVar8 != 0) || (bVar39 = *(ushort *)((int)puVar35 + 0xe) == 0, bVar39));
              uStack_4 = 0;
              uStack_2 = 0x94dc;
              uVar41 = sub_09350();
              uVar2 = (uint)(uVar41 >> 0x20);
              puVar35 = extraout_A1_02;
            } while ((!bVar39) ||
                    ((puVar35 = extraout_A1_02, (extraout_A1_02[0x12] & 0x80000000) != 0 ||
                     (puVar35 = extraout_A1_02, *(char *)(extraout_A1_02 + 0xc) == '\x06'))));
code_r0x000094ee:
            uVar2 = (uint)(uVar41 >> 0x20);
            if ((char)uVar41 != '\0') break;
            *(byte *)((int)puVar35 + 0x37) = *(byte *)((int)puVar35 + 0x37) | 2;
            *(ushort *)((int)puVar35 + 0x32) = 0xffff;
            *(ushort *)(puVar35 + 0xc) = 0x300;
          }
        } while (((_DAT_ffffb84c != 0) && (_DAT_ffffb84c == (short)puVar35)) ||
                ((_DAT_ffffb8cc != 0 && (_DAT_ffffb8cc == (short)puVar35))));
      } while( true );
    case 0x57:
    case 0x75:
    case 0x79:
    case 0x81:
    case 0xc1:
      goto code_r0x0000caf4;
    case 0x58:
      *(short *)(iVar5 + 0x99f6) = (short)puVar36;
      *(char *)(iVar5 + 0x99f4) = cVar19;
      return uVar2;
    case 0x59:
      goto code_r0x00009984;
    case 0x5c:
      *unaff_A2 = *puVar35;
      *unaff_A2 = *(uint *)(sub_0997c + iVar5);
      *unaff_A2 = *(uint *)(iVar5 + 0x9980);
      *unaff_A2 = *(uint *)(iVar5 + 0x9984);
      *unaff_A2 = *(uint *)(iVar5 + 0x9988);
      *unaff_A2 = *(uint *)(iVar5 + 0x998c);
      *unaff_A2 = *(uint *)(iVar5 + 0x9990);
      *unaff_A2 = *(uint *)(iVar5 + 0x9994);
      *unaff_A2 = *(uint *)(iVar5 + 0x9998);
      *unaff_A2 = *(uint *)(iVar5 + 0x999c);
      *unaff_A2 = *(uint *)(iVar5 + 0x99a0);
      *unaff_A2 = *(uint *)(sub_099a2 + iVar5 + 2);
      *unaff_A2 = *(uint *)(iVar5 + 0x99a8);
      *unaff_A2 = *(uint *)(iVar5 + 0x99ac);
      *unaff_A2 = *(uint *)(iVar5 + 0x99b0);
      puVar35 = (uint *)(iVar5 + 0x99b8);
      *unaff_A2 = *(uint *)(iVar5 + 0x99b4);
code_r0x000104d0:
      *unaff_A2 = *puVar35;
      *unaff_A2 = puVar35[1];
      *unaff_A2 = puVar35[2];
      return uVar2;
    case 0x5e:
      _modo = _modo + 2;
      if (((script_passo < '\x12') || (1000 < _temporizador)) || ((controle1_aperta & 0x80) == 0)) {
        uStack_4 = 0;
        uStack_2 = 0x9230;
        script_cena_interpreta();
        pbVar31 = &jogador1;
        uStack_2 = 0x41;
        do {
          if (*pbVar31 != 0) {
            uVar7 = (ushort)*pbVar31 * 2;
            uStack_4 = 0xae32;
            (*(code *)(uint)CONCAT12(0x11f < uVar7,*(undefined2 *)((short)uVar7 + 0xb236)))();
            uStack_4 = 0xae36;
            sub_0b132();
            uStack_4 = 0xae38;
            sub_0ae4c();
            pbVar31 = extraout_A0_52;
          }
          pbVar31 = pbVar31 + 0x80;
          uStack_2 = uStack_2 + -1;
        } while (uStack_2 != -1);
        DAT_fffffa1b = DAT_fffffa1b & 0xfe;
        sprite_link = '\0';
        sprites_restantes = 'O';
        if (DAT_fffffa04 != '\0') {
          uStack_4 = 0;
          uStack_2 = 0xaeb4;
          sub_1048c();
          sprites_restantes = sprites_restantes + -2;
          sprite_link = sprite_link + '\x02';
        }
        uStack_4 = 0;
        uStack_2 = 0xaec0;
        sub_10b70();
        _sprite_ponteiro = -0x2600;
        puVar30 = (ushort *)0xffffe9e0;
        sVar16 = 0x3f;
        do {
          uVar2 = (uint)*puVar30;
          if (*puVar30 != 0) {
            uStack_4 = 0;
            uStack_2 = 0xaed2;
            sub_0aeee();
            do {
              uStack_4 = 0;
              uStack_2 = 0xaed8;
              uVar2 = sprite_monta();
              uVar7 = *puVar30;
              *puVar30 = uVar7 - 2;
            } while ((ushort)(uVar7 - 2) != 0);
          }
          puVar30 = puVar30 + -0x10;
          sVar16 = sVar16 + -1;
        } while (sVar16 != -1);
        *(undefined4 *)(int)_sprite_ponteiro = 0;
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x9248;
      uVar2 = objetos_limpa();
      _modo = 0xc;
code_r0x0000924e:
      return uVar2;
    case 0x62:
      goto code_r0x0000ff94;
    case 99:
      bVar39 = (byte)((byte)unaff_D2 | 1) == 0;
      uStack_4 = 0;
      uStack_2 = 0xe3b8;
      uVar2 = escolhe_alvo_mais_proximo();
      if (bVar39) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xe3c8;
      anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_65 + 0xd) = 1;
      uVar37 = 0;
      uVar40 = 0;
      if ((*(byte *)(extraout_A0_65 + 0x48) & 8) == 0) {
        uVar37 = *(char *)(extraout_A0_65 + 0x40) < '\0';
        uVar40 = *(char *)(extraout_A0_65 + 0x40) == '\0';
        if (!(bool)uVar40) {
          uVar37 = false;
          uVar40 = false;
        }
        goto LAB_0000e3e0;
      }
LAB_0000e3e6:
      uStack_4 = 0;
      uStack_2 = 0xe3ea;
      uVar2 = contato_troca_estado();
      if ((bool)uVar37) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xe3f0;
      ponto_ao_lado_com_recuo();
      uStack_4 = 0;
      uStack_2 = 0xe3f4;
      uVar2 = vai_ao_ponto();
      if (!(bool)uVar40) {
        *(undefined2 *)(extraout_A0_66 + 0x30) = 0x800;
        return uVar2;
      }
      goto move_com_colisao;
    case 100:
      uStack_4 = 0;
      uStack_2 = 0x939a;
      inimigo_le_distancia();
      uStack_4 = 0;
      uStack_2 = 0x939c;
      sub_093ce();
      uStack_4 = 0;
      uStack_2 = 0x939e;
      sub_093b4();
      uStack_4 = 0;
      uStack_2 = 0x93a2;
      sub_09406();
      return (uint)(ushort)((ushort)(byte)((byte)unaff_D6 - 0x20) * 4);
    case 0x65:
      goto code_r0x0000ff9c;
    case 0x67:
      goto sub_1040a;
    case 0x68:
      bVar8 = *(byte *)((int)puVar36 + 0x31);
      *(byte *)((int)puVar36 + 0x31) = bVar8 | 0x20;
      if ((bVar8 & 0x20) == 0) {
        uStack_4 = 0;
        uStack_2 = 0x9bcc;
        som_toca();
        iVar5 = (int)*(short *)((int)extraout_A0_32 + 0x3e);
        bVar8 = *(byte *)(iVar5 + 0x34);
        uVar7 = *(ushort *)((int)extraout_A0_32 + 0x32) - (ushort)bVar8;
        *(ushort *)((int)extraout_A0_32 + 0x32) = uVar7;
        if (((int)((uint)uVar7 << 0x10) < 0) ||
           (bVar13 = *(byte *)((int)extraout_A0_32 + 0x37),
           *(byte *)((int)extraout_A0_32 + 0x37) = bVar13 & 0xfe, (bVar13 & 1) != 0)) {
          *(undefined2 *)(extraout_A0_32 + 0xc) = 0x300;
          return (uint)bVar8;
        }
        if ((*(byte *)(iVar5 + 0x30) & 0xfe) == 0x1c) {
          bVar8 = *(char *)(iVar5 + 0x50) + 1;
          *(byte *)((int)extraout_A0_32 + 0x4a) = bVar8;
          *(byte *)((int)extraout_A0_32 + 0x31) = *(byte *)((int)extraout_A0_32 + 0x31) & 0xfd;
          return (uint)bVar8;
        }
        uVar2 = 2;
        if ((*(byte *)((int)extraout_A0_32 + 9) & 2) == 0) {
          uVar2 = 0xfffffffe;
        }
        *(short *)(extraout_A0_32 + 4) = (short)uVar2 + *(short *)(extraout_A0_32 + 4);
        *(byte *)(extraout_A0_32 + 0x14) = 0x18;
        puVar36 = extraout_A0_32;
      }
      else {
        *(undefined1 *)(iVar5 + 0x99f4) = 0;
      }
      bVar8 = *(byte *)(puVar36 + 0x14) - 1;
      *(byte *)(puVar36 + 0x14) = bVar8;
      if (bVar8 == 0) {
        *(undefined2 *)(puVar36 + 0xc) = 0x100;
      }
      return uVar2;
    case 0x6a:
      *(byte *)puVar36 = *(byte *)puVar36 | 0x28;
      uStack_4 = 0;
      uStack_2 = 0x7c94;
      uVar2 = sub_0b1da();
      iVar5 = (int)*(short *)(extraout_A0_16 + 0x14);
      puVar36 = extraout_A0_16;
      if ((*(byte *)(iVar5 + 0x30) < 7) &&
         ((*(char *)(iVar5 + 0x30) != '\x06' ||
          (uVar2 = (uint)(ushort)(*(short *)(extraout_A0_16 + 6) + 0x18U),
          (ushort)(*(short *)(extraout_A0_16 + 6) + 0x18U) < *(ushort *)(iVar5 + 0x18))))) {
        return uVar2;
      }
      goto sub_06c6e;
    case 0x6b:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
      uVar2 = (uint)(ushort)(uVar18 * -2);
      if ((ushort)(uVar18 * -2) < 8) {
        uVar7 = *(short *)(puVar36 + 4) - *(short *)(iVar5 + 0x9988);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        uVar2 = (uint)uVar7;
        if (uVar7 < 0x48) {
          *(undefined2 *)(puVar36 + 0xc) = 0xd00;
        }
      }
      return uVar2;
    case 0x6c:
    case 0xf9:
      if (!(bool)uVar40) {
        if (*(ushort *)(puVar36 + 10) < 0x78) {
          return uVar2;
        }
        if (0x1c7 < *(ushort *)(puVar36 + 10)) {
          return uVar2;
        }
        bVar8 = *(byte *)(iVar5 + 0x99ba);
        *(byte *)((int)puVar36 + 0x37) = *(byte *)((int)puVar36 + 0x37) & 0xfe;
        *(byte *)((int)puVar36 + 0x37) = bVar8 | *(byte *)((int)puVar36 + 0x37);
        return (uint)CONCAT11(uVar38,bVar8);
      }
      if (*(short *)(iVar5 + 0x99c4) != 0) {
        return 0;
      }
      if (*(char *)(iVar5 + 0x99f4) == '\x03') {
        return 0;
      }
      uVar12 = *(short *)(iVar5 + 0x9990) - *(short *)(puVar36 + 6);
      if (-1 < (int)((uint)uVar12 << 0x10)) goto LAB_0000aaf6;
code_r0x0000aaf4:
      uVar12 = -uVar12;
LAB_0000aaf6:
      if (8 < (short)uVar12) {
        return uVar2;
      }
      return uVar2;
    case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x76:
      goto code_r0x00009a78;
    case 0x77:
    case 0x7b:
    case 0xf0:
      goto code_r0x000099a8;
    case 0x7a:
      goto code_r0x00009f78;
    case 0x7d:
      if (*(short *)(puVar36 + 4) <= (short)(_camera_x + 0x144)) {
        return 0;
      }
      *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) & 0xfe;
      *(byte *)(puVar36 + 0x10) = *(byte *)(puVar36 + 0x10) & 0x7f;
      return 1;
    case 0x7f:
    case 0x83:
    case 0x88:
    case 0x8c:
      goto LAB_0000999c;
    case 0x80:
      if ((byte)((byte)uVar4 | 9) != 0) {
        uVar2 = 0x10;
      }
      *(undefined2 *)(puVar36 + 4) = *(undefined2 *)(iVar5 + 0x9988);
      *(short *)(puVar36 + 4) = (short)uVar2 + *(short *)(puVar36 + 4);
      *(byte *)(puVar36 + 0x14) = 0x20;
      *(byte *)(puVar36 + 0x14) = *(byte *)(puVar36 + 0x14) - 1;
      return uVar2;
    case 0x84:
    case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x86:
      uVar7 = *(ushort *)((short)uVar12 + 0x105ba);
      uVar12 = *(ushort *)((short)uVar12 + 0x105bc);
      do {
        uVar17 = (uVar7 & *(ushort *)puVar35) + uVar18 * -2;
        if (-1 < (int)((uint)uVar17 << 0x10)) {
          *(ushort *)puVar35 = uVar12 & *(ushort *)puVar35 | uVar17;
        }
        puVar35 = (uint *)((int)puVar35 + 2);
        unaff_D7w = unaff_D7w + -1;
      } while (unaff_D7w != -1);
      _passos_fade = _passos_fade + -1;
      return uVar2;
    case 0x87:
      uStack_4 = 0;
      uStack_2 = 0xc9ac;
      uVar2 = sub_0b1de();
      *(byte *)((int)extraout_A0_54 + 10) = *(byte *)((int)extraout_A0_54 + 10) + 1;
      uVar40 = *(byte *)(extraout_A0_54 + 0x16) == 0;
      puVar36 = extraout_A0_54;
    case 0xd3:
    case 0xe6:
      if (!(bool)uVar40) {
        *(undefined2 *)(puVar36 + 6) = 200;
      }
      return uVar2;
    case 0x89:
      return uVar2;
    case 0x8a:
    case 0xd8:
      if ((bVar8 & 0xf) == 4) {
        *(byte *)((int)puVar36 + 1) = *(byte *)((int)puVar36 + 1) | 1;
      }
      return uVar7 & 0xffffff0f;
    case 0x8b:
      uVar2 = *(ushort *)((int)puVar36 + 0x56) & 0xffff0003;
      if ((*(ushort *)((int)puVar36 + 0x56) & 3) == 3) {
        uStack_4 = 0;
        uStack_2 = 0xcace;
        uVar2 = som_toca();
        puVar36 = extraout_A0_55;
      }
      sVar16 = *(short *)(puVar36 + 0x15) + -1;
      *(short *)(puVar36 + 0x15) = sVar16;
      if (sVar16 != 0) {
        return uVar2;
      }
      *(undefined2 *)(puVar36 + 0x15) = 1;
      uStack_4 = 0;
      uStack_2 = 0xcaf0;
      uVar2 = sub_0ba82();
      uVar40 = *(byte *)(extraout_A0_56 + 0x16) == 0;
      puVar36 = extraout_A0_56;
code_r0x0000caf4:
      if (!(bool)uVar40) {
        if (*(byte *)(puVar36 + 0x16) == 2) {
          *(undefined2 *)(puVar36 + 0x15) = 0x3c;
          *(byte *)(puVar36 + 0x16) = 0;
          *(byte *)((int)puVar36 + 0x5a) = 0;
          *(byte *)(puVar36 + 0xc) = 4;
          return uVar2;
        }
        uStack_4 = 0;
        uStack_2 = 0xcb08;
        uVar2 = objeto_acha_livre();
        *(undefined1 *)(extraout_A1_06 + 0x58) = 1;
        *(undefined1 *)(extraout_A0_57 + 0x58) = 0;
        *(undefined1 *)(extraout_A0_57 + 0x30) = 3;
      }
      return uVar2;
    case 0x8f:
      goto code_r0x0000d978;
    case 0x92:
    case 0xd7:
      *unaff_A2 = *puVar35;
      unaff_A2[1] = *(uint *)(sub_0997c + iVar5);
      unaff_A2[2] = *(uint *)(iVar5 + 0x9980);
      unaff_A2[3] = *(uint *)(iVar5 + 0x9984);
      unaff_A2[4] = *(uint *)(iVar5 + 0x9988);
      unaff_A2[5] = *(uint *)(iVar5 + 0x998c);
      unaff_A2[6] = *(uint *)(iVar5 + 0x9990);
      unaff_A2[7] = *(uint *)(iVar5 + 0x9994);
      unaff_A2[8] = *(uint *)(iVar5 + 0x9998);
      unaff_A2[9] = *(uint *)(iVar5 + 0x999c);
      unaff_A2[10] = *(uint *)(iVar5 + 0x99a0);
      unaff_A2[0xb] = *(uint *)(sub_099a2 + iVar5 + 2);
      unaff_A2[0xc] = *(uint *)(iVar5 + 0x99a8);
      return uVar2;
    case 0x94:
      return uVar2;
    case 0x97:
    case 0xcf:
      *(undefined2 *)(puVar36 + 0x15) = *(undefined2 *)(iVar5 + 0x9994);
      *(byte *)((int)puVar36 + 0x51) = 5;
      *(byte *)((int)puVar36 + 0x52) = 0x30;
      bVar39 = false;
      uStack_4 = 0;
      uStack_2 = 0xecb6;
      uVar2 = contato_troca_estado();
      if (bVar39) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xecbe;
      vira_para_o_alvo();
      puVar36 = extraout_A0_74;
      puVar35 = extraout_A1_10;
      if (*(byte *)(extraout_A0_74 + 0x10) != 0) {
        uVar7 = *(ushort *)(extraout_A1_10 + 4) - *(short *)(extraout_A0_74 + 4);
        uVar2 = (uint)uVar7;
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar2 = (uint)(ushort)-uVar7;
        }
LAB_0000ecd0:
        if ((ushort)uVar2 < 0x40) {
          *(undefined2 *)(puVar36 + 0xc) = 0xc00;
          return uVar2;
        }
      }
      uVar7 = *(ushort *)(puVar35 + 7);
      uVar2 = (uint)uVar7;
      if (uVar7 != *(ushort *)(puVar36 + 0x15)) {
        bVar8 = *(byte *)((int)puVar36 + 0x51) - 1;
        *(byte *)((int)puVar36 + 0x51) = bVar8;
        uVar38 = bVar8 == 0;
code_r0x0000ece4:
        uVar7 = (ushort)uVar2;
        if ((bool)uVar38) goto LAB_0000ed34;
      }
      *(ushort *)(puVar36 + 0x15) = uVar7;
      uVar38 = uVar7 == 0;
      uStack_4 = 0;
      uStack_2 = 0xecee;
      ponto_ao_lado_com_recuo();
      uStack_4 = 0;
      uStack_2 = 0xecf2;
      uVar2 = vai_ao_ponto();
      if (!(bool)uVar38) {
        bVar8 = *(byte *)((int)extraout_A0_75 + 0x52) - 1;
        *(byte *)((int)extraout_A0_75 + 0x52) = bVar8;
        puVar36 = extraout_A0_75;
        puVar35 = extraout_A0_75;
        if (bVar8 != 0) {
code_r0x0000ed1a:
          *(byte *)((int)puVar35 + 1) = *(byte *)((int)puVar35 + 1) & 0xfb;
          *(byte *)(puVar35 + 0x14) = 8;
          *(byte *)((int)puVar35 + 10) = 1;
          *(byte *)((int)puVar35 + 0xd) = 1;
          return uVar2;
        }
LAB_0000ed34:
        *(undefined2 *)(puVar36 + 0xc) = 0x900;
        return uVar2;
      }
      *(byte *)((int)extraout_A0_75 + 1) = *(byte *)((int)extraout_A0_75 + 1) | 4;
      uStack_4 = 0;
      uStack_2 = 0xecfe;
      uVar2 = sub_09fe6();
      if (*(char *)(extraout_A0_76 + 0x50) != '\0') {
        *(char *)(extraout_A0_76 + 0x50) = *(char *)(extraout_A0_76 + 0x50) + -1;
        return uVar2;
      }
      bVar8 = *(byte *)(extraout_A0_76 + 1);
      bVar39 = (bVar8 & 4) == 0;
      *(byte *)(extraout_A0_76 + 1) = bVar8 | 4;
sub_09f6a:
      uStack_4 = 0;
      uStack_2 = 0x9f6e;
      cenario_colisao_le();
      iVar5 = extraout_A0_39;
      if (!bVar39) {
code_r0x00009f78:
        uStack_4 = 0;
        uStack_2 = 0x9f80;
        uVar2 = sub_0ad18();
        puVar35 = extraout_A0_40;
        if ((sVar16 == 0) || (uVar38 = sVar16 == 0xf0, 0xf0 < sVar16)) goto LAB_00009f1a;
        uStack_4 = 0;
        uStack_2 = 0x9f8c;
        sub_09f96();
        uStack_4 = 0;
        uStack_2 = 0x9f90;
        uVar2 = colisao_com_objetos();
        puVar35 = extraout_A0_41;
        if ((bool)uVar38) {
          return uVar2;
        }
        goto LAB_00009f0a;
      }
code_r0x0000973e:
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 0x12000;
      if (((*(byte *)(iVar5 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar5 + 0x24))) {
        *(undefined4 *)(iVar5 + 0x24) = 0x100000;
      }
      iVar1 = *(int *)(iVar5 + 0x24) + *(int *)(iVar5 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar1;
      bVar39 = iVar1 == 0;
      uStack_4 = 0;
      uStack_2 = 0x976c;
      cenario_colisao_le();
      if (bVar39) {
        if (0xff < sVar16) {
          extraout_A0_18[1] = extraout_A0_18[1] | 0x10;
        }
        if (*(short *)(extraout_A0_18 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0_18 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_18 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_18 + 0x18) - sVar16))) {
          if (sVar16 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0_18 + 0x18) = sVar16;
          if (sVar16 != 0) {
            return 1;
          }
        }
      }
      if (*extraout_A0_18 != '(') {
        uStack_4 = 0;
        uStack_2 = 0x978e;
        sub_0997e();
        uStack_4 = 0;
        uStack_2 = 0x9792;
        sub_095e8();
        *(undefined2 *)(extraout_A0_19 + 0x30) = 0x600;
      }
      return 0;
    case 0x98:
    case 0xc6:
    case 0xd0:
    case 0xf7:
      goto code_r0x000099c8;
    case 0x9b:
      goto LAB_00009e20;
    case 0x9d:
      uVar7 = *(ushort *)(puVar36 + 0x18) - *(short *)(puVar36 + 4);
      if ((int)((uint)uVar7 << 0x10) < 0) {
        uVar7 = -uVar7;
      }
      if (uVar7 < 4) {
        uVar7 = *(short *)((int)puVar36 + 0x62) - *(short *)(puVar36 + 5);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        if (uVar7 < 4) {
          return (uint)*(ushort *)(puVar36 + 0x18);
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9638;
      uVar42 = velocidade_ate_o_ponto();
      *(undefined8 *)(extraout_A0_17 + 0x1c) = uVar42;
      return (uint)((ulonglong)uVar42 >> 0x20);
    case 0x9e:
      goto code_r0x00010096;
    case 0xa1:
      while( true ) {
        uVar12 = ((ushort)(uVar4 >> 3) & 0x1fff | (ushort)uVar2) * 2;
        puVar30 = unaff_A6 + 1;
        uVar7 = *unaff_A6;
        *(ushort *)((int)unaff_A2 + (int)(short)uVar12) = uVar7 & 0xeee;
        if ((uVar7 & 1) != 0) break;
        uVar2 = (uint)(ushort)(*puVar30 >> 0xc | *puVar30 & 0x10);
        uVar4 = (uint)(*puVar30 & 0x100);
        unaff_A6 = puVar30;
      }
      return (uint)uVar12;
    case 0xa2:
    case 0xbb:
      goto code_r0x0001097c;
    case 0xa4:
      bVar8 = bVar8 | 1;
      uVar2 = uVar7 | 1;
      do {
        if ((bVar8 == 0) && (bVar39 = puVar35[1] == 0, !bVar39)) {
          uStack_4 = 0;
          uStack_2 = 0x9588;
          uVar2 = sub_09350();
          puVar35 = extraout_A1_03;
          if (bVar39) {
            *(ushort *)(extraout_A1_03 + 0xc) = 0x400;
            *(ushort *)((int)extraout_A1_03 + 0x32) = 0xffff;
            uVar2 = *(ushort *)(extraout_A1_03 + 4) & 0xffffff03;
            *(byte *)((int)extraout_A1_03 + 0x4a) = (byte)*(ushort *)(extraout_A1_03 + 4) & 3;
            puVar35 = extraout_A1_03;
          }
        }
        do {
          puVar36 = puVar35;
          puVar35 = puVar36 + 0x20;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) {
            pcVar22 = &DAT_ffffc900;
            sVar16 = 0x17;
            do {
              if (*pcVar22 == '\0') {
                *pcVar22 = ')';
                return uVar2;
              }
              pcVar22 = pcVar22 + 0x80;
              sVar16 = sVar16 + -1;
            } while (sVar16 != -1);
            _DAT_ffffc900 = 0x2900;
            return uVar2;
          }
          uVar2 = (uint)*(byte *)puVar35;
        } while (*(byte *)puVar35 == 0);
        bVar8 = *(byte *)((int)puVar36 + 0x81) & 1;
      } while( true );
    case 0xa5:
      if (*(char *)(iVar5 + 0x9982) == '\x01') {
        uStack_4 = 0;
        uStack_2 = 0xa1ee;
        som_toca();
        *(short *)(extraout_A0_44 + 0x32) =
             *(short *)(extraout_A0_44 + 0x32) -
             (ushort)*(byte *)(*(short *)(extraout_A0_44 + 0x3e) + 0x34);
        *(undefined2 *)(extraout_A0_44 + 0x30) = 0x300;
        *(undefined1 *)(extraout_A0_44 + 0x4b) = 0;
        *(byte *)(extraout_A0_44 + 0x31) = *(byte *)(extraout_A0_44 + 0x31) | 1;
        *(byte *)(extraout_A0_44 + 1) = *(byte *)(extraout_A0_44 + 1) & 0xfb;
        *(undefined1 *)(extraout_A0_44 + 0x4a) = 0;
        *(undefined2 *)(extraout_A0_44 + 0x1c) = 3;
        *(undefined4 *)(extraout_A0_44 + 0x24) = 0xfffb0000;
        *(byte *)(extraout_A0_44 + 0x48) = *(byte *)(extraout_A0_44 + 0x48) & 0xfe;
        bVar39 = false;
        uStack_4 = 0;
        uStack_2 = 0xa232;
        uVar2 = sub_0969e();
        if (bVar39) {
          *(short *)(extraout_A0_45 + 0x1c) = -*(short *)(extraout_A0_45 + 0x1c);
        }
        *(undefined1 *)(extraout_A0_45 + 10) = 2;
      }
      return uVar2;
    case 0xa7:
    case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xad:
    case 0xdd:
    case 0xec:
    case 0xfa:
    case 0xfd:
      goto LAB_000099c2;
    case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb6:
      *(ushort *)puVar36 = *(ushort *)puVar36 | 0xfa74;
      return uVar2;
    case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xba:
      uVar7 = (ushort)*(char *)((short)(ushort)(*(byte *)((int)puVar36 + 0x41) & 0xf) + 0x9484);
      *(ushort *)(puVar36 + 0x1a) = uVar7;
      *(ushort *)((int)puVar36 + 0x66) =
           (ushort)*(byte *)((short)(ushort)(*(byte *)((int)puVar36 + 0x41) >> 4) + 0x9484);
      return (uint)uVar7;
    case 0xbd:
      *(byte *)((int)puVar36 + (int)(short)uVar7) =
           *(byte *)((int)puVar36 + (int)(short)uVar7) | 0xe9;
      *(byte *)((int)puVar35 + (int)(short)uVar7) =
           *(byte *)((int)puVar35 + (int)(short)uVar7) | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xcb:
      pbVar31 = (byte *)((int)puVar36 + -1);
      *pbVar31 = *pbVar31 | 0x10;
code_r0x0000de24:
      *(short *)(pbVar31 + 0x18) = *(short *)(pbVar31 + 0x18) + -0x12;
      pbVar31[1] = pbVar31[1] | 0x40;
      if ((pbVar31[0x31] & 4) != 0) {
        bVar8 = pbVar31[0x31];
        pbVar31[0x31] = bVar8 | 8;
        if ((bVar8 & 8) == 0) {
          pbVar31[0x24] = 0;
          pbVar31[0x25] = 1;
          pbVar31[1] = pbVar31[1] | 4;
          pbVar31[0x48] = pbVar31[0x48] & 0x7f;
          pbVar31[0x14] = 0;
          pbVar31[0x15] = 3;
        }
        uVar38 = 0;
        uStack_4 = 0;
        uStack_2 = 0xde5c;
        sub_0b21e();
        uStack_4 = 0;
        uStack_2 = 0xde60;
        uVar2 = cenario_colisao_le();
        if (!(bool)uVar38) {
          *(short *)(extraout_A0_62 + 0x18) = sVar16;
          *(byte *)(extraout_A0_62 + 1) = *(byte *)(extraout_A0_62 + 1) & 0xbf;
          *(undefined1 *)(extraout_A0_62 + 0x40) = 0;
          *(undefined2 *)(extraout_A0_62 + 0x30) = 0x100;
        }
      }
      return uVar2;
    case 0xce:
      unaff_A4[0x40] = unaff_A4[0x40] | 0x4efa;
      DAT_fffffa70 = DAT_fffffa70 + '\x01';
      bVar8 = *(byte *)puVar36 - 0x20;
      uVar2 = (uint)bVar8;
      sVar16 = 2;
      pcVar22 = &DAT_fffffa60;
      if (_fase == 0) {
        sVar16 = 1;
        pcVar22 = &DAT_fffffa61;
      }
      goto LAB_00009dea;
    case 0xd9:
      return uVar2;
    case 0xe2:
      goto code_r0x0000ffa8;
    case 0xe7:
      uVar40 = (byte)((byte)unaff_D4 | 0x48) == 0;
      goto code_r0x00009984;
    case 0xe9:
      bVar8 = bVar8 | 1;
      uVar2 = uVar7 | 1;
      goto code_r0x000094d0;
    case 0xed:
      unaff_A6[-0xa21] = uVar7 & unaff_A6[-0xa21];
      sVar16 = *(short *)((int)puVar36 + 0x66) + -1;
      *(short *)((int)puVar36 + 0x66) = sVar16;
      if (sVar16 != 0) {
        puVar35 = (uint *)0xcbf8;
estado_despacha_rel_A:
                    /* WARNING: Could not recover jumptable at 0x00012b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)((int)puVar35 +
                          (int)*(short *)((int)puVar35 +
                                         (int)(short)((ushort)*(byte *)(puVar36 + 0xc) * 2))))();
        return uVar2;
      }
      goto code_r0x000103d0;
    case 0xee:
      goto code_r0x000099b4;
    case 0xef:
    case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf2:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
      goto code_r0x00009a7a;
    case 0xf3:
      *(byte *)puVar36 = *(byte *)puVar36 | 0x28;
      if ((byte)((byte)uVar4 | 1) == 0) {
        sVar16 = ((short)unaff_D3 + 0x80) - _camera_y;
        *(ushort *)((int)puVar36 + 0x29) = (uVar12 + 0x80) - _camera_x;
        *(short *)((int)puVar36 + 0x2d) = sVar16;
      }
      return uVar2;
    case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xfb:
      uVar2 = uVar7 | 0x52;
      uVar40 = (bVar8 | 0x52) == 0;
code_r0x0001097c:
      if (!(bool)uVar40) {
        som_fila = 0xbf;
      }
      bVar8 = tempo_esgotado & 2;
      tempo_esgotado = tempo_esgotado & 0xfd;
      if (bVar8 != 0) {
        sVar16 = 0xf;
        puVar34 = (undefined4 *)0x10a6e;
        if ((_fase == 7) && (puVar34 = (undefined4 *)0x10aee, (DAT_ffffff44 & 0x80) != 0)) {
          puVar34 = (undefined4 *)0x10aae;
        }
        puVar27 = (undefined4 *)0xff9800;
        do {
          puVar28 = puVar27 + 1;
          *puVar27 = *puVar34;
          sVar16 = sVar16 + -1;
          puVar27 = puVar28;
          puVar34 = puVar34 + 1;
        } while (sVar16 != -1);
        puVar34 = (undefined4 *)0xffffda10;
        while( true ) {
          puVar27 = puVar34 + 1;
          uVar3 = *puVar34;
          if ((char)uVar3 == '\0') break;
          puVar29 = puVar28 + 1;
          *puVar28 = CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 + '\b');
          puVar34 = puVar34 + 2;
          puVar28 = puVar28 + 2;
          *puVar29 = *puVar27;
        }
        *puVar28 = uVar3;
        uStack_4 = 1;
        uStack_2 = 0xb5c;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb60;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb64;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb68;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb6c;
        uVar2 = sub_1045c();
        uRamffffda10 = 0;
        return uVar2;
      }
      DAT_fffffa4a = DAT_fffffa4a + -1;
      if (DAT_fffffa4a != '\0') {
        return uVar2;
      }
      tempo_esgotado = 0;
      uStack_4 = 1;
      uStack_2 = 0x99a;
      musica_fase_toca();
      _DAT_fffffb00 = 0x55;
      uVar2 = 0;
code_r0x000109a2:
                    /* WARNING: Could not recover jumptable at 0x000109ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)(uVar2 >> 8),jogadores_ativos) * 2) +
                                   0x109d4) + 0x109d6))();
      return uVar2;
    case 0xfc:
      return uVar2;
    case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xff:
      *(uint *)((int)puVar36 + -0x2236) = (unaff_D6 | 0xfa) + *(int *)((int)puVar36 + -0x2236);
      pcVar22 = (char *)((int)puVar35 + *(int *)unaff_A6 + -0x5bc2);
      *pcVar22 = *pcVar22 - (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar8 = *(byte *)(puVar36 + 0x12);
    uVar40 = (bVar8 & 0x10) == 0;
    *(byte *)(puVar36 + 0x12) = bVar8 | 0x10;
code_r0x00009984:
    if (!(bool)uVar40) {
      return uVar2;
    }
    unaff_D7w = -0x2b;
    if (*(byte *)puVar36 != 0x26) {
      unaff_D7w = -0x28;
      bVar8 = *(byte *)((int)puVar36 + 0x11) & 1;
code_r0x00009998:
      if (bVar8 != 0) {
        unaff_D7w = -0x27;
      }
    }
LAB_0000999c:
    sVar16 = 2;
    pcVar22 = &som_fila;
    do {
      if ((char)unaff_D7w == *pcVar22) {
        return uVar2;
      }
      sVar16 = sVar16 + -1;
      pcVar22 = pcVar22 + 1;
    } while (sVar16 != -1);
    sVar16 = 2;
    pcVar22 = &som_fila;
    do {
      if (*pcVar22 == '\0') {
        *pcVar22 = (char)unaff_D7w;
        return uVar2;
      }
      pcVar22 = pcVar22 + 1;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    return uVar2;
  case 0x2a:
    goto code_r0x000055cc;
  case 0x2b:
  case 0x3f:
  case 0x49:
  case 0x97:
  case 0xae:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
  case 0x40:
  case 0x4a:
  case 0x98:
  case 0xaf:
  case 0xb9:
  case 0xf3:
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
  case 0xfa:
    uVar2 = uVar7 | 0x3c;
  case 0x4b:
    while( true ) {
      puVar35 = (uint *)((int)puVar35 + (short)uVar2 * 4 + -0x6a);
      *puVar35 = *puVar35 | 0x4eb90001;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) break;
LAB_0000b4a2:
      uStack_4 = 0;
      uStack_2 = 0xb4a8;
      uVar2 = sub_10496();
      puVar35 = extraout_A1_04;
    }
    uStack_4 = 0;
    uStack_2 = 0xb4c8;
    cena_kosinski_carrega();
    uStack_4 = 0;
    uStack_2 = 0xb4ce;
    cena_kosinski_carrega();
    _DAT_00c00004 = 0x49a00002;
    unaff_D7w = 0x34;
LAB_0000b4e8:
    do {
      uStack_4 = 0;
      uStack_2 = 0xb4ee;
      sub_10496();
      unaff_D7w = unaff_D7w + -1;
    } while (unaff_D7w != -1);
    uStack_4 = 0;
    uStack_2 = 0xb4f8;
    cena_kosinski_carrega();
    sVar16 = 7;
    do {
      uStack_4 = 0;
      uStack_2 = 0xb508;
      sub_103d0();
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    uStack_4 = 0;
    uStack_2 = 0xb51a;
    sub_103d0();
    uStack_4 = 0;
    uStack_2 = 0xb520;
    sub_103d0();
    uStack_4 = 0;
    uStack_2 = 0xb526;
    cena_kosinski_carrega();
    uStack_4 = 0;
    uStack_2 = 0xb52c;
    cena_kosinski_carrega();
    uStack_2 = 1;
    uStack_4 = 0;
    do {
      sub_0b9ba();
      uStack_2 = uStack_2 + -1;
    } while (uStack_2 != -1);
    uStack_4 = 0;
    uStack_2 = 0xb550;
    sub_3f65e();
    uStack_4 = 0;
    uStack_2 = 0xb556;
    uVar2 = arte_carrega();
    return uVar2;
  case 0x2e:
  case 0x46:
  case 0x4c:
  case 0x83:
  case 0x9d:
  case 0xb5:
  case 0xbb:
  case 0xcb:
  case 0xe0:
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
  case 0x34:
  case 0x48:
  case 0x4e:
  case 0x52:
  case 0x9f:
  case 0xa3:
  case 0xb7:
  case 0xbd:
  case 0xc1:
    bRam0000ba10 = bRam0000ba10 | 0xc0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
  case 0x4f:
  case 0xa0:
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
  case 0x50:
  case 0xa1:
  case 0xbf:
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
  case 0x61:
  case 0xac:
  case 0xd3:
  case 0xe8:
    return uVar2;
  case 0x36:
  case 0xd2:
    goto code_r0x0000547c;
  case 0x38:
  case 0x62:
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x8e:
  case 0xa6:
  case 0xd7:
  case 0xec:
    goto code_r0x00005472;
  case 0x3a:
  case 0xa7:
    do {
      sVar16 = 0xf;
      puVar23 = puVar35;
      do {
        uVar7 = (ushort)unaff_D5;
        if ((unaff_D6 & 1) == 0) {
          uVar7 = uVar7 >> 1;
          sVar16 = sVar16 + -1;
          if (sVar16 == -1) {
            pbVar31 = (byte *)((int)puVar36 + 1);
            bVar8 = *(byte *)puVar36;
            puVar36 = (uint *)((int)puVar36 + 2);
            uVar7 = CONCAT11(*pbVar31,bVar8);
            sVar16 = 0xf;
          }
          if ((unaff_D5 & 1) == 0) {
            uVar12 = uVar7 & 1;
            uVar18 = uVar7 >> 1;
            sVar16 = sVar16 + -1;
            if (sVar16 == -1) {
              pbVar31 = (byte *)((int)puVar36 + 1);
              bVar8 = *(byte *)puVar36;
              puVar36 = (uint *)((int)puVar36 + 2);
              uVar18 = CONCAT11(*pbVar31,bVar8);
              sVar16 = 0xf;
            }
            uVar7 = uVar18 >> 1;
            sVar16 = sVar16 + -1;
            if (sVar16 == -1) {
              pbVar31 = (byte *)((int)puVar36 + 1);
              bVar8 = *(byte *)puVar36;
              puVar36 = (uint *)((int)puVar36 + 2);
              uVar7 = CONCAT11(*pbVar31,bVar8);
              sVar16 = 0xf;
            }
            uVar12 = ((ushort)(uVar12 != 0) << 1 | (ushort)((uVar18 & 1) != 0)) + 1;
            uVar2 = CONCAT31(0xffffff,*(byte *)puVar36);
            puVar20 = (uint *)((int)puVar36 + 1);
          }
          else {
            bVar8 = *(byte *)((int)puVar36 + 1);
            uVar2 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar8) << 5) >> 8),
                                   *(byte *)puVar36);
            if ((bVar8 & 7) == 0) {
              puVar20 = (uint *)((int)puVar36 + 3);
              bVar8 = *(byte *)((int)puVar36 + 2);
              if (bVar8 == 0) {
                return (uint)*(byte *)puVar36;
              }
              puVar35 = puVar23;
              if (bVar8 == 1) goto sub_085ae;
              uVar12 = (ushort)bVar8;
            }
            else {
              uVar12 = (bVar8 & 7) + 1;
              puVar20 = (uint *)((int)puVar36 + 2);
            }
          }
          do {
            puVar35 = (uint *)((int)puVar23 + 1);
            *(undefined1 *)puVar23 = *(undefined1 *)((int)puVar23 + (int)(short)uVar2);
            uVar12 = uVar12 - 1;
            puVar23 = puVar35;
          } while (uVar12 != 0xffff);
        }
        else {
          puVar20 = (uint *)((int)puVar36 + 1);
          *(byte *)puVar23 = *(byte *)puVar36;
          puVar35 = (uint *)((int)puVar23 + 1);
        }
sub_085ae:
        unaff_D5 = (uint)(uVar7 >> 1);
        unaff_D6 = (uint)((uVar7 & 1) != 0);
        sVar16 = sVar16 + -1;
        puVar36 = puVar20;
        puVar23 = puVar35;
      } while (sVar16 != -1);
      puVar36 = (uint *)((int)puVar20 + 2);
      unaff_D5 = (uint)CONCAT11(*(byte *)((int)puVar20 + 1),*(byte *)puVar20);
    } while( true );
  case 0x3b:
  case 0xa8:
    uStack_4 = 0;
    uStack_2 = 0x5c4e;
    sub_06aa6();
    *(byte *)((int)extraout_A0_11 + 1) = *(byte *)((int)extraout_A0_11 + 1) | 0x40;
    *(byte *)(extraout_A0_11 + 0xd) = 5;
    uVar2 = 0x6fa06;
    uVar11 = 0;
    sVar16 = 0;
    puVar35 = extraout_A0_11;
anim_define_e_avanca:
    *(byte *)(puVar35 + 0xc) = *(byte *)(puVar35 + 0xc) + 1;
    puVar35[1] = uVar2;
    *(undefined2 *)((int)puVar35 + 0xe) = uVar11;
    *(short *)(puVar35 + 2) = sVar16;
    *(byte *)((int)puVar35 + 10) = 0;
    iVar5 = (int)*(short *)(uVar2 + (int)sVar16) + uVar2;
    pbVar31 = (byte *)(iVar5 + 1);
    *(byte *)(puVar35 + 3) = *pbVar31;
    *(byte *)((int)puVar35 + 0xd) = *pbVar31;
    uVar7 = *(ushort *)(iVar5 + 2);
    uVar2 = uVar7 & 0xffff7fff;
    pbVar31 = pbVar31 + (short)uVar2;
    if ((uVar7 & 0x8000) != 0) {
      pbVar31 = pbVar31 + 2;
    }
    *(byte *)((int)puVar35 + 2) = *pbVar31;
    *(byte *)((int)puVar35 + 3) = pbVar31[1];
    return uVar2;
  case 0x3e:
    goto code_r0x000055a4;
  case 0x41:
    goto code_r0x0000b450;
  case 0x42:
  case 0xb1:
    if (bVar39) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)(extraout_A0_06 + 0xc) = *(byte *)(extraout_A0_06 + 0xc) + 1;
    ((byte *)((int)extraout_A0_06 + 0x52))[0] = 0;
    ((byte *)((int)extraout_A0_06 + 0x52))[1] = 0x14;
    *(byte *)(*(short *)(extraout_A0_06 + 0x14) + 1) =
         *(byte *)(*(short *)(extraout_A0_06 + 0x14) + 1) & 0xfb;
    return uVar2;
  case 0x43:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
  case 0xb3:
    _DAT_fffff91a = _DAT_fffff91a + 1;
    paleta_suja = 1;
    return uVar2;
  case 0x45:
  case 0xb4:
    *(byte *)(unaff_A2 + 0x22e) = *(byte *)(unaff_A2 + 0x22e) | '\x01' << (uVar7 & 7);
code_r0x0000545c:
    puVar35 = (uint *)&jogador2;
    if (extraout_A0_06 != (uint *)&jogador1) {
      puVar35 = (uint *)&jogador1;
    }
LAB_0000546a:
    if (*(char *)puVar35 == '\0') goto code_r0x00005472;
sub_055c6:
    if (extraout_A0_06 == (uint *)&jogador1) {
code_r0x000055cc:
      jogadores_ativos = jogadores_ativos & 0xfe;
      if (_DAT_ffffff1a == 0) {
        uStack_4 = 0;
        uStack_2 = 0x55de;
        sub_0b17e();
        DAT_ffffff22 = 1;
        break;
      }
      pbVar31 = (byte *)0x550a;
      *(byte *)(extraout_A0_06 + 0xc) = 8;
      goto sub_054b6;
    }
    jogadores_ativos = jogadores_ativos & 0xfd;
    if (_DAT_ffffff1c != 0) {
LAB_00005612:
      *(byte *)(extraout_A0_06 + 0xc) = 0xd;
sub_05590:
      *(undefined2 *)(extraout_A0_06 + 0x18) = 0x808;
      uStack_4 = 0;
      uStack_2 = 0x559a;
      uVar7 = sub_0563e();
      unaff_A3 = (byte *)0x550a;
code_r0x0000559e:
      unaff_A2 = (uint *)0xff6042;
      pbVar31 = unaff_A3;
code_r0x000055a4:
      *(ushort *)((int)unaff_A2 + 0x12) = uVar7 + 0x7db;
      uStack_4 = 0;
      uStack_2 = 0x55b2;
      sub_11708();
      uStack_4 = 0;
      uStack_2 = 0x55be;
      sub_11708();
      puVar30 = (ushort *)0xff6094;
      goto code_r0x00011708;
    }
    uStack_4 = 0;
    uStack_2 = 0x5608;
    sub_0b17e();
    DAT_ffffff25 = '\x01';
    goto code_r0x0000563e;
  case 0x53:
  case 100:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
  case 0x5a:
  case 0x5e:
  case 0x65:
  case 0x6b:
  case 0x6f:
    uVar2 = (uint)(byte)((char)bVar8 >> 8);
    goto code_r0x000103d0;
  case 0x55:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
  case 0x67:
    *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) | 0x80;
    uStack_4 = 0;
    uStack_2 = 0x5c2c;
    estado_despacha();
    uStack_4 = 0;
    uStack_2 = 0x5c30;
    uVar2 = sub_06a66();
    *(undefined1 *)(extraout_A0_10 + 0x7c) = 0;
    return uVar2;
  case 0x57:
  case 0x68:
    extraout_A0_06[7] = (int)-extraout_A0_06[7] >> 2;
    goto code_r0x000095e8;
  case 0x58:
  case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x59:
  case 0x5d:
  case 0x6a:
  case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
    goto LAB_0000b4e8;
  case 0x70:
    unaff_A6[4] = 4;
    *(undefined1 *)(unaff_A6 + 0x2b) = 4;
code_r0x000095e8:
    uVar2 = 4;
    psVar25 = (short *)0xfffffb24;
    do {
      if (extraout_A0_06 == (uint *)(int)*psVar25) {
        *psVar25 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar2;
      }
      uVar7 = (short)uVar2 - 1;
      uVar2 = (uint)uVar7;
      psVar25 = psVar25 + 1;
    } while (uVar7 != 0xffff);
    return 0xffff;
  case 0x71:
    return 0x1c;
  case 0x7f:
    pbVar31 = unaff_A3 + 1;
    *unaff_A3 = *unaff_A3 | '\x01' << (unaff_D3 & 7);
    goto code_r0x000054c6;
  case 0x81:
  case 0xde:
    goto code_r0x0000535e;
  case 0x82:
    puVar35 = (uint *)((int)extraout_A1_00 + 1);
    bVar13 = *(byte *)extraout_A1_00;
    uVar9 = (undefined3)(extraout_D1 >> 8);
    uVar4 = CONCAT31(uVar9,bVar13);
    uVar41 = (ulonglong)CONCAT24(uVar7,uVar4);
    if ((unaff_D7w == 0) || ((char)bVar13 < '\0')) {
LAB_0000ba96:
      sVar14 = (short)(char)bVar13;
      if (sVar14 < 1) {
        unaff_D7w = sVar14 * -2;
code_r0x0000baa0:
        unaff_D7w = *(short *)(unaff_D7w + 0xbaa8);
        uVar38 = unaff_D7w == 0;
code_r0x0000baa4:
        switch(unaff_D7w + 0xbaa8) {
        case 0x3aa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x3cd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x5da8:
          if ((*(byte *)((int)extraout_A0_06 + 9) & 2) == 0) {
            uVar2 = 0xfffffff0;
            uVar4 = 0xffffffd0;
            uVar12 = 6;
          }
          *(short *)(extraout_A0_06 + 4) = (short)uVar4 + *(short *)(extraout_A0_06 + 4);
          *(short *)(extraout_A0_06 + 6) = *(short *)(extraout_A0_06 + 6) + 0x10;
          *(short *)(extraout_A0_06 + 7) = (short)uVar2;
          *(byte *)(extraout_A0_06 + 0xc) = 3;
          *(ushort *)(extraout_A0_06 + 2) = uVar12;
          *(byte *)((int)extraout_A0_06 + 0x51) = 0;
          if (*(char *)puVar35 != '\x01') {
            return uVar2;
          }
          uVar2 = 4;
          psVar25 = (short *)0xfffffb24;
          do {
            if (*psVar25 == 0) {
              *psVar25 = (short)extraout_A0_06;
              _DAT_fffffb22 = _DAT_fffffb22 + 1;
              return uVar2;
            }
            uVar7 = (short)uVar2 - 1;
            uVar2 = (uint)uVar7;
            psVar25 = psVar25 + 1;
          } while (uVar7 != 0xffff);
          return 0;
        case 0x8aeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8b2c:
          *(byte *)unaff_A4 = bVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8bf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8cea:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8d69:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8da4:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x94ee:
          goto code_r0x000094ee;
        case 0x98ef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x9ef0:
          *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xd0;
          goto code_r0x00009ef4;
        case 0x9ff1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xa030:
          extraout_A0_06[5] = uVar4;
          return uVar4;
        case 0xa1f7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb05e:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb0fe:
          if ((0x5f < uVar7) && (uVar7 < 0x1e0)) {
            return uVar2;
          }
          sprite_link = sprite_link + -1;
          return uVar2;
        case 0xb4a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb996:
          goto code_r0x0000b996;
        case 0xba18:
          do {
            _DAT_00c00004 = uVar2;
            uVar6 = uVar4 & 0xffff;
            puVar36 = puVar35;
            do {
              puVar35 = (uint *)((int)puVar36 + 1);
              _DAT_00c00000 = (ushort)*(byte *)puVar36;
              uVar7 = (short)uVar6 - 1;
              uVar6 = (uint)uVar7;
              puVar36 = puVar35;
            } while (uVar7 != 0xffff);
            uVar2 = unaff_D4 + uVar2;
            uVar7 = (short)unaff_D2 - 1;
            unaff_D2 = (uint)uVar7;
          } while (uVar7 != 0xffff);
          return uVar2;
        case 0xba96:
          goto LAB_0000ba96;
        case 0xbaa0:
          goto code_r0x0000baa0;
        case 0xbaa4:
          goto code_r0x0000baa4;
        case 0xbaa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaa8:
          *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x2a;
code_r0x0000baac:
          pbVar31 = (byte *)((int)unaff_A6 + (short)uVar7 + 0x46);
          *pbVar31 = *pbVar31 | 0x3e;
          goto LAB_0000bab2;
        case 0xbaa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaaa:
          *(byte *)((int)unaff_A2 + 0x3e) = *(byte *)((int)unaff_A2 + 0x3e) | 0x36;
          goto sub_0bab4;
        case 0xbaab:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaac:
          goto code_r0x0000baac;
        case 0xbaae:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbab2:
          goto LAB_0000bab2;
        case 0xbab8:
          goto code_r0x0000bab8;
        case 0xbabe:
          goto sub_0bac2;
        case 0xbac0:
          goto code_r0x0000bac0;
        case 0xbac8:
          *unaff_A6 = *unaff_A6 | 0x4e75;
sub_0bacc:
code_r0x0000bad0:
          goto sub_0bab4;
        case 0xbacc:
          goto sub_0bacc;
        case 0xbad0:
          goto code_r0x0000bad0;
        case 0xbad2:
          uVar2 = (uint)(ushort)((short)unaff_D3 + *(short *)((int)extraout_A0_06 + 0x52));
code_r0x0000bad8:
          *(short *)((int)extraout_A0_06 + 0x52) = (short)uVar2;
          goto sub_0bac2;
        case 0xbad8:
          goto code_r0x0000bad8;
        case 0xbada:
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x60e4;
        case 0xbade:
          *(byte *)(extraout_A0_06 + 0x16) = 1;
code_r0x0000bae4:
          return uVar2;
        case 0xbae4:
          goto code_r0x0000bae4;
        case 0xbae6:
          *(byte *)(extraout_A0_06 + 0x16) = 2;
code_r0x0000baec:
          goto sub_0bac2;
        case 0xbae8:
        case 0xbaec:
          goto code_r0x0000baec;
        case 0xbaee:
          *(byte *)(extraout_A0_06 + 0x16) = *(byte *)(extraout_A0_06 + 0x16) + 1;
          uVar2 = (uint)(ushort)((short)unaff_D3 + *(short *)((int)extraout_A0_06 + 0x52));
code_r0x0000baf8:
          *(short *)((int)extraout_A0_06 + 0x52) = (short)uVar2;
code_r0x0000bafc:
          goto sub_0bac2;
        case 0xbaf8:
          goto code_r0x0000baf8;
        case 0xbafa:
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x60c4;
          uVar2 = uVar2 << 2;
code_r0x0000bb00:
          uVar2 = CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 2);
code_r0x0000bb02:
          uVar2 = uVar2 | 0x4000;
code_r0x0000bb06:
          uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
          unaff_A2 = (uint *)&DAT_00c00004;
code_r0x0000bb0e:
          *unaff_A2 = uVar2;
          *(ushort *)(unaff_A2 + -1) = (ushort)uVar4;
          return uVar2;
        case 0xbafc:
          goto code_r0x0000bafc;
        case 0xbb00:
          goto code_r0x0000bb00;
        case 0xbb02:
          goto code_r0x0000bb02;
        case 0xbb06:
          goto code_r0x0000bb06;
        case 0xbb0e:
          goto code_r0x0000bb0e;
        case 0xbb28:
          uVar2 = 0x14;
          *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) | 1;
          *(undefined2 *)(extraout_A0_06 + 0x15) = 0x90;
          *(byte *)(extraout_A0_06 + 0xc) = 1;
          goto sub_0bb40;
        case 0xbb38:
          *unaff_A4 = *unaff_A4 | 0x117c;
sub_0bb40:
          sVar16 = *(short *)(extraout_A0_06 + 0x15) + -1;
          *(short *)(extraout_A0_06 + 0x15) = sVar16;
          if (sVar16 == 0) goto code_r0x000103d0;
          goto sub_0ba40;
        case 0xbb40:
          goto sub_0bb40;
        case 0xbb5c:
          goto estado_despacha_rel_A;
        case 0xbb68:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbb86:
          goto sub_0b1e6;
        case 0xbba7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbd28:
          *(undefined2 *)(extraout_A0_06 + 0x15) = 200;
          *(byte *)(extraout_A0_06 + 0xc) = 1;
          bVar8 = *(byte *)((int)extraout_A0_06 + 0x59);
          *(byte *)((int)extraout_A0_06 + 0x59) = *(byte *)((int)extraout_A0_06 + 0x59) + 1;
          iVar5 = (int)(short)((ushort)bVar8 << 4);
          _DAT_fffff446 = *(undefined4 *)(iVar5 + 0x3f4fe);
          _DAT_fffff44a = *(undefined4 *)(iVar5 + 0x3f502);
          _DAT_fffff44e = *(undefined4 *)(iVar5 + 0x3f506);
          _DAT_fffff452 = *(undefined4 *)(iVar5 + 0x3f50a);
          return (uint)bVar8 << 4;
        case 0xcc24:
          *(undefined2 *)(extraout_A0_06 + 0x15) = 0x40;
          uVar2 = (uint)*(byte *)(extraout_A0_06 + 0x16);
          if (*(byte *)(extraout_A0_06 + 0x16) < 0x1c) {
            uStack_4 = 0;
            uStack_2 = 0xcc60;
            func_0x0000ba02();
            uStack_4 = 0;
            uStack_2 = 0xcc72;
            func_0x0000ba02();
            *(char *)(extraout_A0_58 + 0x58) = *(char *)(extraout_A0_58 + 0x58) + '\x01';
            uVar7 = *(short *)(extraout_A0_58 + 0x50) + 0x100;
            if (0xe011 < uVar7) {
              uVar7 = 0xc012;
            }
            *(ushort *)(extraout_A0_58 + 0x50) = uVar7;
            uVar7 = *(short *)(extraout_A0_58 + 0x52) + 0x100;
            if (0xe011 < uVar7) {
              uVar7 = 0xc012;
            }
            *(ushort *)(extraout_A0_58 + 0x52) = uVar7;
            return (uint)uVar7;
          }
LAB_0000cca4:
          *(byte *)(extraout_A0_06 + 0xc) = 2;
          return uVar2;
        case 0xcca4:
          goto LAB_0000cca4;
        case 0xccc1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xccd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xced9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xd8a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xd8c1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdbf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdce4:
          *(byte *)(extraout_A0_06 + 0x14) = 0;
          if (*(byte *)(extraout_A0_06 + 0x14) == 0) {
            uStack_4 = 0;
            uStack_2 = 0xdd2a;
            uVar7 = sorteia();
            *(undefined1 *)(extraout_A0_59 + 0x50) = *(undefined1 *)((short)(uVar7 & 3) + 0x1033a);
            uStack_4 = 0;
            uStack_2 = 0xdd3e;
            uVar7 = sorteia();
            uVar7 = (uVar7 & 3) * 4;
            iVar5 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * 0x100;
            if ((*(byte *)(extraout_A0_60 + 0x31) & 4) != 0) {
              iVar5 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * -0x100;
            }
            *(int *)(extraout_A0_60 + 0x1c) = iVar5;
            *(undefined2 *)(extraout_A0_60 + 0xc) = *(undefined2 *)((short)uVar7 + 0xdd6a);
            return (uint)uVar7;
          }
          *(byte *)(extraout_A0_06 + 0x14) = *(byte *)(extraout_A0_06 + 0x14) - 1;
          if (*(short *)(extraout_A0_06 + 7) < 0) {
            sVar14 = *(short *)(*(short *)((int)extraout_A0_06 + 0x42) + 0x10) + -0x50;
            uVar2 = CONCAT22(0xffff,sVar14);
            bVar39 = sVar14 == *(short *)(extraout_A0_06 + 4);
            if (sVar14 <= *(short *)(extraout_A0_06 + 4)) goto sub_09f6a;
          }
          else {
            uVar7 = *(short *)(*(short *)((int)extraout_A0_06 + 0x42) + 0x10) + 0x50;
            uVar2 = (uint)uVar7;
            bVar39 = uVar7 == *(ushort *)(extraout_A0_06 + 4);
            if ((short)*(ushort *)(extraout_A0_06 + 4) < (short)uVar7) goto sub_09f6a;
          }
          *(undefined2 *)(extraout_A0_06 + 0xc) = 0x100;
          return uVar2;
        case 0xdd19:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdf28:
          *(ushort *)extraout_A0_06 = *(ushort *)extraout_A0_06 | 0x4eba;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xe2e4:
          uStack_4 = 0;
          uStack_2 = 0xe2ea;
          anim_define_virado_ao_alvo();
          *(undefined1 *)(extraout_A0_63 + 10) = 1;
          *(byte *)(extraout_A0_63 + 1) = *(byte *)(extraout_A0_63 + 1) & 0xfb;
          cVar19 = *(char *)((short)(DAT_fffffb09 & 3) + 0xe322);
          *(char *)(extraout_A0_63 + 0x50) = cVar19;
          bVar39 = cVar19 < '\0';
          uVar38 = cVar19 == '\0';
          uStack_4 = 0;
          uStack_2 = 0xe30c;
          uVar2 = contato_troca_estado();
          if (!bVar39) {
            uStack_4 = 0;
            uStack_2 = 0xe312;
            uVar2 = mede_alcance_22();
            if (((bool)uVar38) &&
               (cVar19 = *(char *)(extraout_A0_64 + 0x50) + -1,
               *(char *)(extraout_A0_64 + 0x50) = cVar19, cVar19 == '\0')) {
              *(undefined2 *)(extraout_A0_64 + 0x30) = 0xb00;
            }
          }
          return uVar2;
        case 0xead0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xead9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xeae4:
          uStack_4 = 0;
          uStack_2 = 0xeae8;
          uVar2 = gravidade_e_chao();
          if (!(bool)uVar38) {
            *(byte *)(extraout_A0_69 + 0x31) = *(byte *)(extraout_A0_69 + 0x31) | 4;
            uStack_4 = 0;
            uStack_2 = 0xeaf6;
            uVar2 = anim_define_virado_ao_alvo();
            *(undefined1 *)(extraout_A0_70 + 10) = 3;
            *(byte *)(extraout_A0_70 + 1) = *(byte *)(extraout_A0_70 + 1) & 0xfb;
            *(undefined1 *)(extraout_A0_70 + 0x50) = 6;
            cVar19 = *(char *)(extraout_A0_70 + 0x50) + -1;
            *(char *)(extraout_A0_70 + 0x50) = cVar19;
            if ((cVar19 == '\0') &&
               (*(undefined2 *)(extraout_A0_70 + 0x30) = 0xb00, (DAT_fffffb09 & 1) != 0)) {
              *(undefined2 *)(extraout_A0_70 + 0x30) = 0xe00;
              *(byte *)(extraout_A0_70 + 0x31) = *(byte *)(extraout_A0_70 + 0x31) | 2;
            }
          }
          return uVar2;
        case 0xebe8:
          *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
          uVar7 = *(short *)(*(short *)((int)extraout_A0_06 + 0x42) + 0x10) -
                  *(short *)(extraout_A0_06 + 4);
          if ((int)((uint)uVar7 << 0x10) < 0) {
            uVar7 = -uVar7;
          }
          if (0x30 >= (short)uVar7) {
            *(byte *)((int)extraout_A0_06 + 0x31) = *(byte *)((int)extraout_A0_06 + 0x31) | 2;
            *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) | 4;
            *(byte *)((int)extraout_A0_06 + 10) = 1;
          }
          bVar39 = 0x30 < (short)uVar7 && (short)(uVar7 - 0x30) < 0;
          uStack_4 = 0;
          uStack_2 = 0xec1c;
          uVar2 = contato_troca_estado();
          if (bVar39) {
            return uVar2;
          }
          uVar38 = (*(byte *)((int)extraout_A0_71 + 0x31) & 2) == 0;
          puVar36 = extraout_A0_71;
code_r0x0000ec24:
          if ((bool)uVar38) {
            uStack_4 = 0;
            uStack_2 = 0xec2a;
            sub_09f56();
            uStack_4 = 0;
            uStack_2 = 0xec2e;
            uVar2 = gravidade_e_chao();
            if ((bool)uVar38) {
              return uVar2;
            }
            uStack_4 = 0;
            uStack_2 = 0xec36;
            uVar2 = som_toca();
            *(byte *)((int)extraout_A0_72 + 0x31) = *(byte *)((int)extraout_A0_72 + 0x31) | 2;
            *(byte *)((int)extraout_A0_72 + 1) = *(byte *)((int)extraout_A0_72 + 1) | 4;
            puVar36 = extraout_A0_72;
          }
          if (*(byte *)((int)puVar36 + 10) == 3) {
            uStack_4 = 0;
            uStack_2 = 0xec4e;
            uVar4 = sorteia();
            uVar2 = uVar4 & 0xffffff03;
            if ((uVar4 & 3) == 0) {
              extraout_A0_73[0x30] = '\f';
              extraout_A0_73[0x31] = '\0';
              extraout_A0_73[0x31] = extraout_A0_73[0x31] | 4;
              return uVar2;
            }
            if ((*extraout_A0_73 == '%') && (((byte)uVar4 & 3) == 1)) {
              extraout_A0_73[0x30] = '\x0f';
              extraout_A0_73[0x31] = '\0';
              extraout_A0_73[0x31] = extraout_A0_73[0x31] | 2;
              return uVar2;
            }
            extraout_A0_73[0x30] = '\x01';
            extraout_A0_73[0x31] = '\0';
          }
          return uVar2;
        case 0xec24:
          goto code_r0x0000ec24;
        case 0xecd0:
          goto LAB_0000ecd0;
        case 0xece4:
          goto code_r0x0000ece4;
        case 0xed28:
          puVar35 = extraout_A0_06;
          goto code_r0x0000ed1a;
        case 0xf0a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf129:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf12d:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf12f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf4c1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf8e3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfaa8:
          puVar30 = (ushort *)((int)extraout_A0_06 + (short)uVar7 + 7);
          *puVar30 = *puVar30 | 0xc29;
          unaff_A6[unaff_D4 * 4 + -0x23] = unaff_A6[unaff_D4 * 4 + -0x23] | 0x6768;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfea1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfea2:
          *(ushort *)extraout_A0_06 = *(ushort *)extraout_A0_06 | 0x4e75;
          uVar7 = *(short *)(*(short *)((int)extraout_A0_06 + 0x42) + 0x18) - 0x40;
          if (*(short *)(extraout_A0_06 + 6) < (short)uVar7) {
            return (uint)uVar7;
          }
          uVar2 = *(byte *)(*(short *)((int)extraout_A0_06 + 0x42) + 9) & 0xfffffffd;
          if ((char)uVar2 == '\x14') {
            *(undefined2 *)(extraout_A0_06 + 0xc) = 0x400;
            return uVar2;
          }
          *(undefined2 *)(extraout_A0_06 + 0xc) = 0x300;
          return uVar2;
        case 0xfeef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x100a1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10292:
          goto objeto_apaga;
        case 0x102e8:
          *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) | 0x80;
          puVar35 = extraout_A0_06;
          goto code_r0x0000b21e;
        case 0x102e9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1032f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1038f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x104a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x104d0:
          goto code_r0x000104d0;
        case 0x104e8:
          uVar2 = uVar2 * 9 + uVar4 * 0x20;
          uVar7 = (short)(uVar2 >> 0x10) + (short)uVar2;
          _DAT_ffffff40 = CONCAT22((short)uVar2,uVar7) << 0x10 | uVar2 & 0xffff;
          return (uint)uVar7;
        case 0x104ef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10787:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1091d:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10962:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x109a2:
          goto code_r0x000109a2;
        case 0x109a3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10c71:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10c72:
          uVar2 = (uint)*(byte *)((int)extraout_A0_06 + 0xde);
          *(byte *)extraout_A0_06 =
               *(byte *)extraout_A0_06 ^ '\x01' << (*(byte *)((int)extraout_A0_06 + 0xde) & 7);
          if (((DAT_fffffa79 == '\0') && (DAT_fffffa1a == '\0')) &&
             (_tempo_divisor = _tempo_divisor + -1, _tempo_divisor == 0)) {
            _tempo_divisor = 0x5a;
            bVar39 = false;
            uStack_4 = 1;
            uStack_2 = 0xca4;
            uVar2 = sub_10cf4();
            if (bVar39) {
              uStack_4 = 1;
              uStack_2 = 0xcb0;
              sub_10dca();
              if (DAT_fffffb02 == 0) {
                DAT_fffffa52 = 1;
                tempo_esgotado = 3;
                DAT_fffffa4a = -1;
                uStack_4 = 1;
                uStack_2 = 0xccc;
                som_toca();
              }
              uStack_4 = 1;
              uStack_2 = 0xce0;
              sub_10ce6();
              sVar16 = (DAT_fffffb02 & 0xf) * 2;
              *extraout_A1_13 = sVar16 + 0x6c0;
              uVar7 = sVar16 + 0x6c1;
              uVar2 = (uint)uVar7;
              extraout_A1_13[0x28] = uVar7;
            }
          }
          return uVar2;
        case 0x10c73:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10cd0:
                    /* WARNING: Could not recover jumptable at 0x00010d06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)((uint)*(ushort *)((int)puVar35 + (int)(short)uVar7) + (int)puVar35))();
          return uVar2;
        case 0x10def:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10e10:
          if (demo != '\0') {
            return uVar7 | 0x70;
          }
          uStack_4 = 1;
          uStack_2 = 0xe62;
          nemesis_para_ram();
          sVar16 = 0x3f;
          pbVar31 = (byte *)(int)(short)(_fase * 0x40 + -0x7fa0);
          do {
            uStack_4 = 1;
            uStack_2 = 0xe82;
            sub_10f6a();
            uStack_4 = 1;
            uStack_2 = 0xe90;
            bVar8 = sub_10f6a();
            *pbVar31 = extraout_D1b | bVar8;
            sVar16 = sVar16 + -1;
            pbVar31 = pbVar31 + 1;
          } while (sVar16 != -1);
          _DAT_00c00004 = 0x5fc00003;
          uStack_4 = 1;
          uStack_2 = 0xea6;
          sub_104b6();
          uStack_4 = 1;
          uStack_2 = 0xeb8;
          nemesis_para_ram();
          sVar16 = 0x2b7;
          puVar35 = (uint *)0xff8000;
          do {
            *puVar35 = *puVar35 & 0x11111111;
            sVar16 = sVar16 + -1;
            puVar35 = puVar35 + 1;
          } while (sVar16 != -1);
          _DAT_00c00004 = 0x52400003;
          uStack_4 = 1;
          uStack_2 = 0xee4;
          sub_10f30();
          if (_fase == 7) {
            _DAT_00c00004 = 0x7e200003;
            uStack_4 = 1;
            uStack_2 = 0xf00;
            sub_10f32();
            _DAT_00c00004 = 0x6f000002;
            uStack_4 = 1;
            uStack_2 = 0xf12;
            sub_10f30();
            _DAT_00c00004 = 0x5c000002;
            uStack_4 = 1;
            uStack_2 = 0xf24;
            sub_10f30();
          }
          sVar16 = 2;
          _DAT_00c00004 = 0x7e800003;
          do {
            sVar14 = 3;
            do {
              uStack_4 = 1;
              uStack_2 = 0xf52;
              uVar2 = sub_104c6();
              sVar14 = sVar14 + -1;
            } while (sVar14 != -1);
            sVar16 = sVar16 + -1;
          } while (sVar16 != -1);
          return uVar2;
        case 0x10ee8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x118a8:
          goto LAB_000118a8;
        case 0x118aa:
          uVar2 = uVar7 | 0x7f;
LAB_000118a8:
          uVar4 = (uVar2 & 0x7f) / 8;
          sVar16 = 9;
          puVar30 = (ushort *)((int)unaff_A2 + (int)(short)((10 - (short)uVar4) * 2));
          do {
            *(ushort *)puVar35 = *puVar30;
            sVar16 = sVar16 + -1;
            puVar35 = (uint *)((int)puVar35 + 2);
            puVar30 = puVar30 + 1;
          } while (sVar16 != -1);
          *(int *)unaff_A4 = *(int *)((short)((short)((uVar2 & 0x7f) % 8) << 2) + 0x11930);
          return uVar4;
        case 0x11aa8:
          _DAT_fffffb48 = _DAT_fffffb48 + 2;
          _DAT_fffffb4a = 0x60;
          goto code_r0x00011ab2;
        case 0x11aae:
          *(ushort *)((int)extraout_A0_06 + -2) = *(ushort *)((int)extraout_A0_06 + -2) | 0xfb4a;
code_r0x00011ab2:
          _DAT_fffffb3e = 3;
          if (DAT_fffffa43 == '\0') {
            uVar2 = (uint)_fase;
            if ((DAT_fffffa05 & 0x40) == 0) {
              som_fila = *(undefined1 *)((short)_fase + 0x11b44);
              return uVar2;
            }
            if (_fase == 7) {
              som_fila = 0x90;
              _DAT_fffffb3e = 3;
              return 7;
            }
          }
          som_fila = 0x87;
          return uVar2;
        case 0x11b6c:
          DAT_ffffb8d9 = DAT_ffffb8d9 | 0x10;
        case 0x11b8a:
sub_11b8a:
          uVar7 = uVar7 * 2;
code_r0x00011b8c:
                    /* WARNING: Could not recover jumptable at 0x00011b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)(*(short *)((short)uVar7 + 0x11b94) + 0x11b94))();
          return uVar2;
        case 0x11b7c:
          DAT_ffffb859 = DAT_ffffb859 & 0xef;
          DAT_ffffb8d9 = DAT_ffffb8d9 & 0xef;
          goto sub_11b8a;
        case 0x11b8c:
          goto code_r0x00011b8c;
        case 0x120a8:
          return uVar2;
        case 0x120ac:
        case 0x120b0:
          bVar8 = bcdAdjust((bVar8 - bVar13) - CARRY2(-sVar14,-sVar14));
          uVar7 = ((bVar13 | 1) & 0xf) + 0x101;
          uVar12 = (ushort)(bVar13 | 1) & ~(ushort)(1 << ((bVar8 & 0xf0f0 | uVar7) & 0x1f));
          if ((*(byte *)((int)extraout_A0_06 + 0x59) & 0x10) == 0) {
            return (uint)(ushort)(bVar8 & 0xf0f0 | uVar7 & 0xf0f0 | (uVar12 & 0xf) + 0x8181 & 0xf0f0
                                 | (uVar12 & 0xf) + 0x8101);
          }
          bVar8 = *(byte *)(extraout_A0_06 + 0x15);
          uVar2 = (uint)bVar8;
          *(undefined2 *)(extraout_A0_06 + 0x15) = 0;
          if (((*(byte *)(_DAT_ffffde04 + 0x120aa) & 0x80) == 0) ||
             ((*(byte *)((int)extraout_A0_06 + 0x59) & 0x20) != 0)) {
            return uVar2;
          }
          bVar13 = *(byte *)((int)extraout_A0_06 + 0x59);
          puVar35 = extraout_A0_06;
          if ((bVar8 & 1) == 0) {
            if ((bVar8 & 2) != 0) {
              *(byte *)((int)extraout_A0_06 + 0x59) = *(byte *)((int)extraout_A0_06 + 0x59) | 8;
              goto sub_12134;
            }
          }
          else {
            *(byte *)((int)extraout_A0_06 + 0x59) = *(byte *)((int)extraout_A0_06 + 0x59) & 0xf7;
sub_12134:
            if ((*(byte *)((int)extraout_A0_06 + 0x59) & 8) != (bVar13 & 8)) {
              uStack_4 = 1;
              uStack_2 = 0x214a;
              uVar2 = som_toca();
              puVar35 = extraout_A0_85;
            }
          }
          sVar16 = _DAT_ffffde04;
          if ((uVar2 & 0x70) != 0) {
            uStack_4 = 1;
            uStack_2 = 0x2156;
            som_toca();
            *(byte *)((int)extraout_A0_86 + 0x59) = *(byte *)((int)extraout_A0_86 + 0x59) | 0x20;
            puVar35 = extraout_A0_86;
            sVar16 = _DAT_ffffde04 + 1;
            if ((jogadores_ativos != 3) && ((*(byte *)((int)extraout_A0_86 + 0x59) & 8) != 0)) {
              sVar16 = _DAT_ffffde04 + 8;
            }
          }
          _DAT_ffffde04 = sVar16;
          if (puVar35 == (uint *)&jogador1) {
            puVar32 = (undefined2 *)0xffffde60;
            uVar11 = 0x5282;
          }
          else {
            puVar32 = (undefined2 *)0xffffdea0;
            uVar11 = 0x52c4;
          }
          bVar8 = 1;
          *puVar32 = uVar11;
          puVar32[1] = 3;
          puVar33 = puVar32 + 4;
          *(undefined4 *)(puVar32 + 2) = 2;
          goto sub_121f2;
        case 0x121ac:
          _DAT_ffffde02 = 2;
          break;
        case 0x121b4:
          break;
        case 0x125b0:
          uStack_4 = 1;
          uStack_2 = 0x25b8;
          sub_0808c();
          uStack_4 = 1;
          uStack_2 = 0x25c8;
          sub_0808c();
          sVar16 = _DAT_ffffde02;
          if (_DAT_ffffde02 != 0) {
            _DAT_ffffde02 = 0;
            uStack_4 = 1;
            uStack_2 = 0x25dc;
            (*(code *)(*(short *)((short)(sVar16 * 2) + 0x125f4) + 0x125f6))();
          }
          uStack_4 = 1;
          uStack_2 = 0x25e2;
          sub_125e6();
          uVar2 = 0;
          if (iRamffffdea0 != 0) {
            uStack_4 = 1;
            uStack_2 = 0x25f0;
            uVar2 = mapa_escreve_cru();
            *(undefined4 *)(extraout_A1_17 + -0xe) = 0;
          }
          return uVar2;
        case 0x128be:
          if ((bool)uVar38) {
            _DAT_00c00000 = CONCAT11((char)(unaff_D5 >> 8),5) & 0x60ff;
          }
          else {
            _DAT_00c00000 = uVar17 + ((ushort)CONCAT31(uVar9,bVar13) & 0xff0f);
          }
          sVar16 = sVar16 + -1;
          if (sVar16 == -1) {
            return uVar2;
          }
          do {
            bVar8 = *(byte *)unaff_A6;
            _DAT_00c00000 = uVar17 + (bVar8 & 0xf);
            sVar16 = sVar16 + -1;
            unaff_A6 = (ushort *)((int)unaff_A6 + 1);
          } while (sVar16 != -1);
          return (uint)(ushort)(uVar17 + (bVar8 >> 4));
        case 0x12a0e:
          if (jogador2 == '\x01') {
            if (jogador1 == '\x01') {
              uVar2 = _DAT_ffffb810 - extraout_A0_06[4];
              iVar5 = _DAT_ffffb890 - extraout_A0_06[4];
              if ((int)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if ((int)(uVar2 - iVar5) < 0) goto LAB_00012a46;
            }
            *(undefined2 *)(extraout_A0_06 + 0x17) = 0xb880;
            return uVar2;
          }
LAB_00012a46:
          *(undefined2 *)(extraout_A0_06 + 0x17) = 0xb800;
          return uVar2;
        case 0x12a40:
          *unaff_A4 = *unaff_A4 | 0x4e75;
          goto LAB_00012a46;
        case 0x12a54:
          return *(int *)((int)extraout_A1_00 + 0x11) - extraout_A0_06[4];
        case 0x12a86:
        case 0x12a8a:
          uVar7 = *(short *)((int)extraout_A1_00 + 0x11) - *(short *)(extraout_A0_06 + 4);
          if ((int)((uint)uVar7 << 0x10) < 0) {
            uVar7 = -uVar7;
          }
          unaff_D2 = (uint)uVar7;
          if (-1 < (short)(uVar7 - (ushort)uVar4)) {
code_r0x00012aa8:
          }
LAB_00012aaa:
          uVar2 = unaff_D2 & 0xffff;
code_r0x00012aac:
          return uVar2;
        case 0x12aa8:
          goto code_r0x00012aa8;
        case 0x12aaa:
          goto LAB_00012aaa;
        case 0x12aac:
          goto code_r0x00012aac;
        case 0x12aae:
          puVar35 = (uint *)(int)*(short *)(extraout_A0_06 + 0x17);
          uVar2 = puVar35[4] - extraout_A0_06[4];
          if (-1 < (int)uVar2) goto LAB_00012abe;
        case 0x12abc:
          uVar2 = -uVar2;
LAB_00012abe:
          uVar4 = puVar35[5] - extraout_A0_06[5];
          if ((int)uVar4 < 0) {
            uVar4 = -uVar4;
          }
          uVar6 = uVar2;
          if ((int)(uVar4 - uVar2) < 0) {
            uVar6 = uVar4;
            uVar4 = uVar2;
          }
          return uVar4 + (uVar6 * 3 >> 3);
        case 0x12aaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x12ca8:
          *(ushort *)extraout_A0_06 = *(ushort *)extraout_A0_06 | 0x3268;
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0xc29;
          *(undefined1 *)((int)extraout_A1_00 + 0x31) = 3;
          *(byte *)(extraout_A0_06 + 0x17) = 5;
          *(byte *)((int)extraout_A0_06 + 0x32) = 0x12;
          return uVar2;
        case 0x12ea8:
          pbVar31 = (byte *)((int)extraout_A0_06 + unaff_D4 * 8 + 0x75);
          *pbVar31 = *pbVar31 | 0x75;
          uStack_4 = 1;
          uStack_2 = 0x2ec0;
          uVar2 = sub_140ce();
          *(byte *)(extraout_A0_87 + 1) = *(byte *)(extraout_A0_87 + 1) | 4;
          *(undefined2 *)(extraout_A0_87 + 0x54) = 10;
          *(char *)(extraout_A0_87 + 0x30) = *(char *)(extraout_A0_87 + 0x30) + '\x01';
          return uVar2;
        case 0x138a8:
          if (0 < unaff_D7w) {
            extraout_A0_06[7] = 0;
            pbVar31 = (byte *)((int)extraout_A0_06 + 0x62);
            pbVar31[0] = 0;
            pbVar31[1] = 0;
            pbVar31[2] = 0x30;
            pbVar31[3] = 0;
            uStack_4 = 1;
            uStack_2 = 0x38d8;
            sub_140ce();
            *(char *)(extraout_A0_89 + 10) = *(char *)(extraout_A0_89 + 10) + '\x01';
            uStack_4 = 1;
            uStack_2 = 0x38e0;
            uVar2 = sub_14048();
            *(undefined1 *)(extraout_A0_90 + 0x5b) = 2;
            return uVar2;
          }
          extraout_A0_06[9] = *(int *)((int)extraout_A0_06 + 0x62) + extraout_A0_06[9];
          uStack_4 = 1;
          uStack_2 = 0x38b6;
          sub_13a7a();
          extraout_A0_88[4] = extraout_A0_88[7] + extraout_A0_88[4];
          extraout_A0_88[5] = extraout_A0_88[8] + extraout_A0_88[5];
          puVar35 = extraout_A0_88;
code_r0x0000b21e:
          puVar35[6] = puVar35[9] + puVar35[6];
          return puVar35[9];
        }
        bVar8 = 3;
        _DAT_ffffde20 = 0x5286;
        if (jogadores_ativos != 1) {
          _DAT_ffffde20 = 0x52c8;
        }
        uRamffffde22 = 3;
        puVar33 = (undefined2 *)&DAT_ffffde28;
        _DAT_ffffde24 = 0x20002;
sub_121f2:
        sVar16 = -0x7b40;
        if ((DAT_ffffff44 & 0x80) != 0) {
          sVar16 = -0x7840;
        }
        uStack_4 = 1;
        uStack_2 = 0x2208;
        sub_1221e();
        uStack_4 = 1;
        uStack_2 = 0x220a;
        sub_1221e();
        uStack_4 = 1;
        uStack_2 = 0x220c;
        sub_1221e();
        pbVar31 = extraout_A1_15;
        if ((DAT_ffffff44 & 0x80) != 0) {
          uStack_4 = 1;
          uStack_2 = 0x2216;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x2218;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x221a;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x221c;
          sub_1221e();
          pbVar31 = extraout_A1_16;
        }
        do {
          bVar13 = *pbVar31;
          if (bVar13 == 0) {
            uVar2 = 0x86d7;
          }
          else if (bVar13 == 0xfb) {
            uVar2 = 0x87e7;
          }
          else {
            if (bVar13 == 0xfe) {
              while (bVar8 = bVar8 - 1, -1 < (int)((uint)bVar8 << 0x18)) {
                *puVar33 = 0x86d7;
                puVar33 = puVar33 + 1;
              }
              return 0xfe;
            }
            if (bVar13 == 0xfc) {
              uVar2 = 0x87ed;
            }
            else if (bVar13 == 0xfd) {
              uVar2 = 0x87ee;
            }
            else {
              uVar2 = (uint)(ushort)(sVar16 + (ushort)bVar13);
            }
          }
          *puVar33 = (short)uVar2;
          bVar8 = bVar8 - 1;
          pbVar31 = pbVar31 + 1;
          puVar33 = puVar33 + 1;
        } while (bVar8 != 0);
        return uVar2;
      }
LAB_0000bab2:
    }
sub_0bab4:
    register0x0000003c = (BADSPACEBASE *)&uStack_4;
    uStack_4 = 0;
    uStack_2 = uVar7;
code_r0x0000bab8:
    *(undefined4 *)((int)register0x0000003c + -4) = 0xbabc;
    sub_0bafe();
    uVar7 = (ushort)*(undefined4 *)register0x0000003c;
    puVar36 = extraout_A0_53;
    puVar35 = extraout_A1_05;
code_r0x0000bac0:
    uVar2 = (uint)(ushort)(uVar7 + 2);
sub_0bac2:
    *(short *)(puVar36 + 0x14) = (short)uVar2;
    *(uint **)((int)puVar36 + 0x5e) = puVar35;
    return uVar2;
  case 0x85:
  case 0xcd:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    goto LAB_0000546a;
  case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xe4;
sub_0544a:
    if (extraout_A0_06 != (uint *)&jogador1) {
code_r0x0000563e:
      uStack_4 = 0;
      uStack_2 = 0x5650;
      uVar41 = sub_103fe();
      puVar23 = (uint *)0xff6082;
      goto code_r0x000103fe;
    }
    break;
  case 0x96:
sub_05526:
    jogadores_ativos = jogadores_ativos & 0xfd;
    pcVar22 = &jogador2;
    if (extraout_A0_06 != (uint *)&jogador1) {
      pcVar22 = &jogador1;
    }
    if (*pcVar22 != '\0') goto sub_055c6;
    bVar39 = _DAT_ffffff1c == 0;
code_r0x00005546:
    if (bVar39) {
      uStack_4 = 0;
      uStack_2 = 0x554e;
      sub_0b17e();
      extraout_A0_09[1] = extraout_A0_09[1] | 0x41;
      *extraout_A0_09 = 0xf;
      extraout_A0_09[0x30] = 1;
      extraout_A0_09[0x60] = 0xfa;
      DAT_ffffff25 = '\x02';
      uStack_4 = 0;
      uStack_2 = 0x5570;
      sub_0563e();
      pbVar31 = (byte *)0x11754;
      uStack_4 = 0;
      uStack_2 = 0x5582;
      sub_11708();
      puVar30 = (ushort *)0xff6090;
      goto code_r0x00011708;
    }
    *(byte *)(extraout_A0_06 + 0xc) = 4;
    goto sub_05590;
  case 0x99:
    if ((short)uVar18 < 0 || *(short *)(uint)*(ushort *)((int)extraout_A0_06 + -2) < (short)uVar18)
    {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    goto sub_05504;
  case 0xad:
    DAT_ffffff22 = 1;
    break;
  case 0xb0:
    while (unaff_D7w = unaff_D7w + -1, unaff_D7w != -1) {
      uStack_4 = 0;
      uStack_2 = 0xb484;
      sub_10496();
    }
    _DAT_00c00004 = 0x5ac00000;
    unaff_D7w = 0xb1;
    goto LAB_0000b4a2;
  case 0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc4:
    uVar4 = extraout_D1 >> 0x10;
    puVar30 = (ushort *)((int)(short)((short)extraout_D1 << 2) + (int)extraout_A1_00);
    do {
      *puVar30 = uVar7;
      puVar30 = puVar30 + 2;
      uVar12 = (short)uVar4 - 1;
      uVar4 = (uint)uVar12;
    } while (uVar12 != 0xffff);
    return uVar2;
  case 0xca:
  case 0xdf:
    goto code_r0x0000ba52;
  case 0xd4:
    goto code_r0x00005362;
  case 0xd9:
    *(byte *)((int)unaff_A4 + 0x6d7) = *(byte *)((int)unaff_A4 + 0x6d7) | 0xbc;
    *(ushort *)unaff_A2 = 0x6d7;
    puVar35 = extraout_A1_00;
    if (*(byte *)((int)extraout_A0_06 + 99) != 0) {
      puVar35 = unaff_A2;
    }
    *(ushort *)puVar35 = uVar7;
    if ((unaff_D2 & 0xf0) != 0) {
      *(byte *)(extraout_A0_06 + 0xc) = *(byte *)(extraout_A0_06 + 0xc) + 1;
    }
    return uVar2;
  case 0xe7:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 ^ '\x01' << (uVar7 & 7);
code_r0x00005472:
    if (_DAT_ffffff1a == 0) {
LAB_00005482:
      pbVar31 = (byte *)0x11754;
      *(byte *)(extraout_A0_06 + 0x18) = 0xfa;
      DAT_ffffff22 = 1;
      uStack_4 = 0;
      uStack_2 = 0x5498;
      sub_05620();
      uStack_4 = 0;
      uStack_2 = 0x54a4;
      sub_11708();
      puVar30 = (ushort *)0xff605c;
      goto code_r0x00011708;
    }
    bVar39 = DAT_ffffff25 == '\0';
code_r0x0000547c:
    if (bVar39) {
      pbVar31 = (byte *)0x54e8;
    }
    else {
sub_05504:
      pbVar31 = (byte *)0x550a;
    }
    *(byte *)(extraout_A0_06 + 0xc) = 4;
sub_054b6:
    *(undefined2 *)(extraout_A0_06 + 0x18) = 0x808;
    uStack_4 = 0;
    uStack_2 = 0x54c0;
    uVar7 = sub_05620();
    unaff_A2 = (uint *)0xff600e;
code_r0x000054c6:
    *(ushort *)((int)unaff_A2 + 0x12) = uVar7 + 0x7db;
    uStack_4 = 0;
    uStack_2 = 0x54d4;
    sub_11708();
    uStack_4 = 0;
    uStack_2 = 0x54e0;
    sub_11708();
    puVar30 = (ushort *)0xff6060;
code_r0x00011708:
    sVar16 = *(short *)pbVar31;
    sVar14 = *(short *)(pbVar31 + 2);
    pbVar31 = pbVar31 + 4;
    do {
      bVar8 = *pbVar31;
      if ((char)bVar8 < '\0') {
        return (uint)bVar8;
      }
      *puVar30 = sVar14 + (ushort)bVar8;
      sVar16 = sVar16 + -1;
      puVar30 = puVar30 + 1;
      pbVar31 = pbVar31 + 1;
    } while (sVar16 != -1);
    return (uint)(ushort)(sVar14 + (ushort)bVar8);
  case 0xe9:
    unaff_A2 = (uint *)&personagem_p1;
    unaff_A3 = &DAT_ffffff22;
    if (extraout_A0_06 != (uint *)&jogador1) {
      puVar35 = (uint *)&DAT_ffffff1c;
      unaff_A2 = (uint *)&personagem_p2;
      unaff_A3 = &DAT_ffffff25;
    }
    uVar2 = (uint)(extraout_A0_06 != (uint *)&jogador1);
    bVar39 = *(byte *)((int)extraout_A0_06 + 99) == 0;
code_r0x0000535a:
    if (!bVar39) {
code_r0x0000535c:
      *(ushort *)puVar35 = 0;
code_r0x0000535e:
      *(byte *)(extraout_A0_06 + 0xc) = 0;
code_r0x00005362:
      *unaff_A3 = 1;
      return uVar2;
    }
LAB_00005368:
    *(ushort *)puVar35 = *(ushort *)puVar35 - 1;
    uStack_4 = 0;
    uStack_2 = 0x5370;
    uVar2 = sub_0b17e();
    *extraout_A0_07 = 1;
    extraout_A0_07[0x50] = *(undefined1 *)unaff_A2;
    extraout_A0_07[0x59] = extraout_A0_07[0x59] | 4;
    jogadores_ativos = jogadores_ativos | '\x01' << (uVar2 & 7);
    puVar21 = &DAT_ffffff26;
    if (extraout_A0_07 != &jogador1) {
      puVar21 = &DAT_ffffff27;
    }
    *puVar21 = 0;
    uStack_4 = 0;
    uStack_2 = 0x542e;
    sub_0565c();
    puVar34 = (undefined4 *)(int)_DAT_fffffb56;
    *puVar34 = *(undefined4 *)(extraout_A0_08 + 0x10);
    puVar34[1] = *(undefined4 *)(extraout_A0_08 + 0x14);
    puVar34[2] = *(undefined4 *)(extraout_A0_08 + 0x18);
    uStack_4 = 0;
    uStack_2 = 0x1c58;
    sub_0502c();
    uStack_4 = 0;
    uStack_2 = 0x1c5c;
    sub_050a6();
    uStack_4 = 0;
    uStack_2 = 0x1c60;
    sub_0568a();
    *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
    *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
    uVar38 = *(char *)(extraout_A0 + 10) == '\0';
    uStack_4 = 0;
    uStack_2 = 0x1c70;
    jogador_anim_avanca();
    uStack_4 = 0;
    uStack_2 = 0x1c76;
    mrx_dialogo_escolha();
    uStack_4 = 0;
    uStack_2 = 0x1c7a;
    sub_040a6();
    if ((bool)uVar38) {
      uStack_4 = 0;
      uStack_2 = 0x1c82;
      sub_03fcc();
      uStack_4 = 0;
      uStack_2 = 0x1c86;
      sub_0333e();
      uStack_4 = 0;
      uStack_2 = 0x1c8a;
      sub_04650();
      uStack_4 = 0;
      uStack_2 = 0x1c8e;
      sub_04f4c();
      uStack_4 = 0;
      uStack_2 = 0x1c92;
      uVar2 = sub_0358c();
      if (!(bool)uVar38) goto LAB_00001cd6;
      uStack_4 = 0;
      uStack_2 = 0x1c9e;
      estado_despacha();
      uStack_4 = 0;
      uStack_2 = 0x1ca2;
      sub_03fa2();
      uStack_4 = 0;
      uStack_2 = 0x1ca6;
      sub_03886();
      uStack_4 = 0;
      uStack_2 = 0x1caa;
      uVar2 = sub_0442c();
      if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
      uStack_4 = 0;
      uStack_2 = 0x1cb6;
      sub_0479c();
      uStack_4 = 0;
      uStack_2 = 0x1cba;
      sub_03b00();
      uStack_4 = 0;
      uStack_2 = 0x1cbe;
      sub_041ea();
      uStack_4 = 0;
      uStack_2 = 0x1cc2;
      sub_032d8();
      uStack_4 = 0;
      uStack_2 = 0x1cc6;
      sub_04f72();
      uStack_4 = 0;
      uStack_2 = 0x1cca;
      sub_04140();
    }
    uStack_4 = 0;
    uStack_2 = 0x1cce;
    sub_04d60();
    uStack_4 = 0;
    uStack_2 = 0x1cd2;
    uVar2 = sub_04620();
    *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
    _DAT_fffffb56 = _DAT_fffffb56 + 4;
    return uVar2;
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
  case 0xfe:
    DAT_fffffa0d = 1;
    sVar16 = *(short *)(extraout_A0_06 + 4);
    sVar14 = *(short *)(extraout_A0_06 + 5);
    uVar7 = *(ushort *)(extraout_A0_06 + 6);
    sVar15 = 0xf;
    bVar39 = false;
    psVar25 = (short *)0x773e;
    do {
      uStack_4 = 0;
      uStack_2 = 0x76a0;
      sub_07ea8();
      if (!bVar39) break;
      uVar7 = uVar7 - 4;
      *(undefined1 *)unaff_A6 = 0x44;
      unaff_A6[8] = sVar16 - 0x10;
      unaff_A6[10] = sVar14 - 4;
      unaff_A6[0xc] = uVar7;
      *(int *)(unaff_A6 + 0xe) = (int)*psVar25 << 8;
      *(int *)(unaff_A6 + 0x12) = (int)psVar25[1] << 8;
      pbVar31 = (byte *)((int)psVar25 + 5);
      *(undefined1 *)((int)unaff_A6 + 0xb) = *(undefined1 *)(psVar25 + 2);
      psVar25 = psVar25 + 3;
      uVar12 = (ushort)*(byte *)((short)(ushort)*pbVar31 + 0x773a) + unaff_A6[8];
      unaff_A6[8] = uVar12;
      bVar39 = uVar12 == 0;
      sVar15 = sVar15 + -1;
    } while (sVar15 != -1);
    iVar5 = _DAT_ffffe032;
    uRam00ff8000 = 0x45000003;
    uRam00ff8004 = 5;
    puVar34 = (undefined4 *)0xff8008;
    uRam00ff8006 = 0xd;
    pbVar31 = (byte *)0x7724;
    sVar16 = 6;
    do {
      sVar14 = 2;
      pbVar24 = pbVar31;
      do {
        puVar27 = puVar34;
        pbVar31 = pbVar24 + 1;
        sVar15 = (ushort)*pbVar24 << 3;
        uVar2 = (uint)*pbVar24 << 3;
        *puVar27 = *(undefined4 *)(iVar5 + sVar15);
        puVar27[3] = *(undefined4 *)(iVar5 + 4 + (int)sVar15);
        sVar14 = sVar14 + -1;
        pbVar24 = pbVar31;
        puVar34 = puVar27 + 1;
      } while (sVar14 != -1);
      puVar34 = puVar27 + 4;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    DAT_fffffa18 = 1;
    puVar36 = extraout_A0_15;
sub_06c6e:
    if (*(byte *)puVar36 == 0x45) {
      uStack_4 = 0;
      uStack_2 = 0x6c7a;
      uVar2 = sub_095e8();
      puVar36 = extraout_A0_14;
    }
code_r0x000103d0:
    uVar41 = (ulonglong)uVar2 << 0x20;
    *puVar36 = 0;
    puVar36[1] = 0;
    puVar36[2] = 0;
    puVar36[3] = 0;
    puVar36[4] = 0;
    puVar36[5] = 0;
    puVar36[6] = 0;
    puVar36[7] = 0;
    puVar36[8] = 0;
    puVar36[9] = 0;
    puVar36[10] = 0;
    puVar36[0xb] = 0;
    puVar36[0xc] = 0;
    puVar36[0xd] = 0;
    puVar36[0xe] = 0;
    puVar36[0xf] = 0;
    puVar36[0x10] = 0;
    puVar36[0x11] = 0;
    puVar36[0x12] = 0;
    puVar36[0x13] = 0;
    puVar36[0x14] = 0;
    puVar36[0x15] = 0;
    puVar23 = puVar36 + 0x17;
    puVar36[0x16] = 0;
    goto code_r0x000103fe;
  case 0xf0:
  case 0xf1:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
    if ((bool)(bVar13 >> 3 & 1) && (!(bool)(bVar13 & 1) && !(bool)(bVar13 >> 2 & 1))) {
      sVar16 = *(short *)(*(short *)((int)extraout_A0_06 + 0x42) + 0x14);
      uVar7 = sVar16 - 8;
      uVar2 = (uint)uVar7;
      if ((uVar7 < *(ushort *)(extraout_A0_06 + 5)) &&
         (uVar7 = sVar16 + 8, uVar2 = (uint)uVar7, *(ushort *)(extraout_A0_06 + 5) <= uVar7)) {
        *(undefined2 *)(extraout_A0_06 + 0xc) = 0xb00;
        return uVar2;
      }
      *(undefined2 *)(extraout_A0_06 + 0xc) = 0x900;
      return uVar2;
    }
code_r0x0000b450:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
  case 0xfd:
    if (_modo == 0x1a) {
      *(byte *)(extraout_A0_06 + 0xc) = 2;
    }
    else {
      jogadores_ativos = jogadores_ativos | '\x01' << (uint)(extraout_A0_06 != (uint *)&jogador1);
      *(byte *)((int)extraout_A0_06 + 0x4b) = *(byte *)((int)extraout_A0_06 + 0x4b) & 0x7f;
      *(byte *)(extraout_A0_06 + 0xc) = 0;
    }
    pbVar31 = &pontos_p1;
    iVar5 = 7;
    if (extraout_A0_06 != (uint *)&jogador1) {
      pbVar31 = &pontos_p2;
      iVar5 = 6;
    }
    *pbVar31 = *pbVar31 | '\x01' << iVar5;
    uRamffffffb6 = *(undefined4 *)pbVar31;
    sRamffffffba = _fase + 1;
    uRamffffffbc = *(undefined4 *)(pbVar31 + 4);
    uRamffffffc0 = _DAT_ffffffc6;
    pbVar31 = (byte *)0xffffff4a;
    sVar16 = 8;
    do {
      *pbVar31 = *pbVar31 & ~('\x01' << iVar5);
      pbVar31 = pbVar31 + 0xc;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    puVar35 = (uint *)0xffffff4a;
    puVar36 = (uint *)0xffffff56;
    sVar14 = 8;
    puVar23 = puVar36;
    sVar16 = sVar14;
    do {
      do {
        uVar2 = *puVar35;
        uVar4 = uVar2 & 0x3fffffff;
        uVar7 = *(ushort *)(puVar35 + 1);
        uVar3 = *(undefined4 *)((int)puVar35 + 6);
        uVar12 = *(ushort *)((int)puVar35 + 10);
        if ((uVar4 <= (*puVar36 & 0x3fffffff)) &&
           ((uVar4 != (*puVar36 & 0x3fffffff) ||
            ((uVar12 <= *(ushort *)((int)puVar36 + 10) &&
             ((uVar12 != *(ushort *)((int)puVar36 + 10) ||
              ((uVar18 = *(ushort *)(puVar36 + 1), uVar7 < uVar18 || uVar7 == uVar18 &&
               (uVar7 != uVar18)))))))))) {
          *puVar35 = *puVar36;
          puVar35[1] = puVar36[1];
          puVar35[2] = puVar36[2];
          *puVar36 = uVar2;
          *(ushort *)(puVar36 + 1) = uVar7;
          *(undefined4 *)((int)puVar36 + 6) = uVar3;
          *(ushort *)((int)puVar36 + 10) = uVar12;
        }
        puVar36 = puVar36 + 3;
        sVar14 = sVar14 + -1;
      } while (sVar14 != -1);
      puVar35 = puVar35 + 3;
      puVar36 = puVar23 + 3;
      sVar14 = sVar16 + -1;
      puVar23 = puVar36;
      sVar16 = sVar14;
    } while (sVar14 != -1);
    return uVar4;
  }
  uStack_4 = 0;
  uStack_2 = 0x5632;
  uVar41 = sub_103fe();
  puVar23 = (uint *)0xff605a;
code_r0x000103fe:
  uVar2 = (uint)uVar41;
  *puVar23 = uVar2;
  puVar23[1] = uVar2;
  puVar23[2] = uVar2;
  puVar23[3] = uVar2;
  puVar23[4] = uVar2;
  puVar35 = puVar23 + 6;
  puVar23[5] = uVar2;
sub_1040a:
  uVar2 = (uint)uVar41;
  *puVar35 = uVar2;
  puVar35[1] = uVar2;
  puVar35[2] = uVar2;
  return (uint)(uVar41 >> 0x20);
code_r0x0000b996:
  uVar7 = (ushort)unaff_D3;
sub_0b998:
  do {
    uVar7 = uVar7 * 0x100 + (short)uVar4 * 0x10 + (short)uVar2;
    *(ushort *)puVar35 = uVar7;
    do {
      uVar12 = (ushort)unaff_D5 >> 1;
      unaff_D5 = (uint)uVar12;
      puVar35 = (uint *)((int)puVar35 + -2);
      unaff_A2 = (uint *)((int)unaff_A2 + -2);
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == 0) {
        paleta_suja = 1;
        return (uint)uVar7;
      }
    } while ((uVar12 & 1) != 0);
    uVar7 = *(ushort *)puVar35;
    uVar12 = uVar18 + (uVar7 & 0xf);
    uVar2 = (uint)uVar12;
    if ((int)((uint)uVar12 << 0x10) < 0) {
      uVar2 = 0;
    }
    uVar12 = uVar18 + (uVar7 >> 4 & 0xf);
    uVar4 = (uint)uVar12;
    if ((int)((uint)uVar12 << 0x10) < 0) {
      uVar4 = 0;
    }
    uVar7 = uVar18 + (uVar7 >> 8);
    if ((int)((uint)uVar7 << 0x10) < 0) {
      uVar7 = 0;
    }
    if (0 < (short)uVar18) {
      if (0xd < (short)uVar2) {
        uVar2 = 0xe;
      }
      if (0xd < (short)uVar4) {
        uVar4 = 0xe;
      }
      if (0xd < (short)uVar7) {
        uVar7 = 0xe;
        goto sub_0b998;
      }
    }
    if ((ushort)uVar2 <= (*(ushort *)unaff_A2 & 0xf)) {
      uVar2 = *(ushort *)unaff_A2 & 0xffff000f;
    }
    uVar12 = *(ushort *)unaff_A2 >> 4 & 0xf;
    if ((ushort)uVar4 <= uVar12) {
      uVar4 = (uint)uVar12;
    }
    uVar12 = *(ushort *)unaff_A2 >> 8 & 0xf;
    unaff_D3 = (uint)uVar12;
  } while (uVar12 < uVar7);
  goto code_r0x0000b996;
code_r0x0000d978:
  *(ushort *)((int)unaff_A2 + 3) = *(ushort *)((int)unaff_A2 + 3) | 0x8a9;
  uVar4 = uVar4 | 0xa8;
  unaff_D3 = unaff_D3 | 0x48;
  goto comum_derrubado;
  while (sVar16 = sVar16 + -1, pcVar22 = pcVar26 + 1, sVar16 != -1) {
LAB_00009dea:
    pcVar26 = pcVar22;
    if (*(char *)((short)(ushort)bVar8 + 0xa4e) == *pcVar26) break;
  }
  pcVar26[5] = pcVar26[5] + -1;
  bVar8 = *(byte *)((int)puVar36 + 0x49) + *(char *)((short)(ushort)bVar8 + 0xa5a);
  bVar13 = bVar8 & 0x7f;
  if ((bVar8 & 0x80) == 0) {
    puVar35 = (uint *)&DAT_fffffa6b;
    if ((bVar13 != DAT_fffffa6a) && (puVar35 = (uint *)&DAT_fffffa6c, bVar13 != DAT_fffffa6b)) {
      return uVar2;
    }
  }
  else {
    do {
    } while (bVar13 != DAT_fffffa6c);
    puVar35 = (uint *)&DAT_fffffa6d;
  }
LAB_00009e20:
  *(char *)((int)puVar35 + 2) = *(char *)((int)puVar35 + 2) + -1;
  return uVar2;
}

/* 0x05278  */
void sub_05278(void)

{
  char cVar1;
  byte bVar2;
  int in_A0;
  int extraout_A0;
  
  if ((*(char *)(in_A0 + 0x30) == '\x01') &&
     (bVar2 = DAT_fffffa4c & 1, DAT_fffffa4c = DAT_fffffa4c | 1, bVar2 == 0)) {
    sub_035d6();
    in_A0 = extraout_A0;
  }
  cVar1 = *(char *)(in_A0 + 0x60) + -1;
  *(char *)(in_A0 + 0x60) = cVar1;
  if (cVar1 == '\0') {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x0529A  */
void sub_0529a(void)

{
  DAT_fffffa4b = 1;
  _passos_fade = 0x40;
  saindo_da_fase = 1;
  return;
}

/* 0x052AE  */
void sub_052ae(void)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  undefined2 *puVar4;
  undefined2 *puVar5;
  
  bVar3 = controle1_aperta;
  if (in_A0 != &jogador1) {
    bVar3 = controle2_aperta;
  }
  if ((bVar3 & 3) != 0) {
    in_A0[99] = in_A0[99] ^ 1;
    sub_035d6();
    in_A0 = extraout_A0;
  }
  cVar1 = in_A0[0x60] + -1;
  in_A0[0x60] = cVar1;
  if (cVar1 == '\0') {
    in_A0[0x60] = in_A0[0x61];
    in_A0[0x62] = in_A0[0x62] ^ 1;
  }
  uVar2 = 0x7e7;
  if (in_A0[0x62] != '\0') {
    uVar2 = 0x6d7;
  }
  puVar4 = puRam00005324;
  puVar5 = puRam00005328;
  if (in_A0 != &jogador1) {
    puVar4 = puRam0000532c;
    puVar5 = puRam00005330;
  }
  *puVar4 = 0x6d7;
  *puVar5 = 0x6d7;
  if (in_A0[99] != '\0') {
    puVar4 = puVar5;
  }
  *puVar4 = uVar2;
  if ((bVar3 & 0xf0) != 0) {
    in_A0[0x30] = in_A0[0x30] + '\x01';
  }
  return;
}

/* 0x05334  */
uint sub_05334(void)

{
  uint uVar1;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  undefined1 *in_A0;
  undefined1 *extraout_A0_02;
  int extraout_A0_03;
  undefined4 *puVar2;
  short *psVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  
  psVar3 = (short *)&DAT_ffffff1a;
  puVar4 = &personagem_p1;
  puVar5 = &DAT_ffffff22;
  if (in_A0 != &jogador1) {
    psVar3 = (short *)&DAT_ffffff1c;
    puVar4 = &personagem_p2;
    puVar5 = &DAT_ffffff25;
  }
  if (in_A0[99] != '\0') {
    *psVar3 = 0;
    in_A0[0x30] = 0;
    *puVar5 = 1;
    return (uint)(in_A0 != &jogador1);
  }
  *psVar3 = *psVar3 + -1;
  uVar1 = sub_0b17e();
  *extraout_A0_02 = 1;
  extraout_A0_02[0x50] = *puVar4;
  extraout_A0_02[0x59] = extraout_A0_02[0x59] | 4;
  jogadores_ativos = jogadores_ativos | '\x01' << (uVar1 & 7);
  puVar4 = &DAT_ffffff26;
  if (extraout_A0_02 != &jogador1) {
    puVar4 = &DAT_ffffff27;
  }
  *puVar4 = 0;
  sub_0565c();
  puVar2 = (undefined4 *)(int)_DAT_fffffb56;
  *puVar2 = *(undefined4 *)(extraout_A0_03 + 0x10);
  puVar2[1] = *(undefined4 *)(extraout_A0_03 + 0x14);
  puVar2[2] = *(undefined4 *)(extraout_A0_03 + 0x18);
  sub_0502c();
  sub_050a6();
  sub_0568a();
  *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
  *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
  uVar6 = *(char *)(extraout_A0 + 10) == '\0';
  jogador_anim_avanca();
  mrx_dialogo_escolha();
  sub_040a6();
  if ((bool)uVar6) {
    sub_03fcc();
    sub_0333e();
    sub_04650();
    sub_04f4c();
    uVar1 = sub_0358c();
    if (!(bool)uVar6) goto LAB_00001cd6;
    estado_despacha();
    sub_03fa2();
    sub_03886();
    uVar1 = sub_0442c();
    if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
    sub_0479c();
    sub_03b00();
    sub_041ea();
    sub_032d8();
    sub_04f72();
    sub_04140();
  }
  sub_04d60();
  uVar1 = sub_04620();
  *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
  _DAT_fffffb56 = _DAT_fffffb56 + 4;
  return uVar1;
}

/* 0x05388  */
void sub_05388(void)

{
  int in_A0;
  
  if ((DAT_ffffff22 != '\0') && (DAT_ffffff25 != '\0')) {
    *(undefined1 *)(in_A0 + 0x60) = 0xfa;
    *(undefined1 *)(in_A0 + 0x30) = 1;
  }
  return;
}

/* 0x053A2  */
void sub_053a2(void)

{
  undefined4 extraout_D1;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  int in_A0;
  undefined1 *extraout_A0_02;
  int extraout_A0_03;
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  if (*(char *)(in_A0 + 99) != '\0') {
    _DAT_ffffff1a = 0;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    DAT_ffffff22 = 1;
    sub_103fe();
    uRam00ff605a = extraout_D1;
    uRam00ff605e = extraout_D1;
    uRam00ff6062 = extraout_D1;
    uRam00ff6066 = extraout_D1;
    uRam00ff606a = extraout_D1;
    uRam00ff606e = extraout_D1;
    uRam00ff6072 = extraout_D1;
    uRam00ff6076 = extraout_D1;
    uRam00ff607a = extraout_D1;
    return;
  }
  _DAT_ffffff1a = _DAT_ffffff1a + -1;
  sub_0b17e();
  *extraout_A0_02 = 1;
  extraout_A0_02[0x50] = personagem_p1;
  extraout_A0_02[0x59] = extraout_A0_02[0x59] | 4;
  jogadores_ativos = jogadores_ativos | 1;
  puVar2 = &DAT_ffffff26;
  if (extraout_A0_02 != &jogador1) {
    puVar2 = &DAT_ffffff27;
  }
  *puVar2 = 0;
  sub_0565c();
  puVar1 = (undefined4 *)(int)_DAT_fffffb56;
  *puVar1 = *(undefined4 *)(extraout_A0_03 + 0x10);
  puVar1[1] = *(undefined4 *)(extraout_A0_03 + 0x14);
  puVar1[2] = *(undefined4 *)(extraout_A0_03 + 0x18);
  sub_0502c();
  sub_050a6();
  sub_0568a();
  *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
  *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
  uVar3 = *(char *)(extraout_A0 + 10) == '\0';
  jogador_anim_avanca();
  mrx_dialogo_escolha();
  sub_040a6();
  if ((bool)uVar3) {
    sub_03fcc();
    sub_0333e();
    sub_04650();
    sub_04f4c();
    sub_0358c();
    if (!(bool)uVar3) goto LAB_00001cd6;
    estado_despacha();
    sub_03fa2();
    sub_03886();
    sub_0442c();
    if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
    sub_0479c();
    sub_03b00();
    sub_041ea();
    sub_032d8();
    sub_04f72();
    sub_04140();
  }
  sub_04d60();
  sub_04620();
  *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
  _DAT_fffffb56 = _DAT_fffffb56 + 4;
  return;
}

/* 0x053E0  */
void sub_053e0(void)

{
  undefined4 extraout_D1;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  int in_A0;
  undefined1 *extraout_A0_02;
  int extraout_A0_03;
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  if (*(char *)(in_A0 + 99) != '\0') {
    _DAT_ffffff1c = 0;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    DAT_ffffff25 = 1;
    sub_103fe();
    uRam00ff6082 = extraout_D1;
    uRam00ff6086 = extraout_D1;
    uRam00ff608a = extraout_D1;
    uRam00ff608e = extraout_D1;
    uRam00ff6092 = extraout_D1;
    uRam00ff6096 = extraout_D1;
    uRam00ff609a = extraout_D1;
    uRam00ff609e = extraout_D1;
    uRam00ff60a2 = extraout_D1;
    return;
  }
  _DAT_ffffff1c = _DAT_ffffff1c + -1;
  sub_0b17e();
  *extraout_A0_02 = 1;
  extraout_A0_02[0x50] = personagem_p2;
  extraout_A0_02[0x59] = extraout_A0_02[0x59] | 4;
  jogadores_ativos = jogadores_ativos | 2;
  puVar2 = &DAT_ffffff26;
  if (extraout_A0_02 != &jogador1) {
    puVar2 = &DAT_ffffff27;
  }
  *puVar2 = 0;
  sub_0565c();
  puVar1 = (undefined4 *)(int)_DAT_fffffb56;
  *puVar1 = *(undefined4 *)(extraout_A0_03 + 0x10);
  puVar1[1] = *(undefined4 *)(extraout_A0_03 + 0x14);
  puVar1[2] = *(undefined4 *)(extraout_A0_03 + 0x18);
  sub_0502c();
  sub_050a6();
  sub_0568a();
  *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
  *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
  uVar3 = *(char *)(extraout_A0 + 10) == '\0';
  jogador_anim_avanca();
  mrx_dialogo_escolha();
  sub_040a6();
  if ((bool)uVar3) {
    sub_03fcc();
    sub_0333e();
    sub_04650();
    sub_04f4c();
    sub_0358c();
    if (!(bool)uVar3) goto LAB_00001cd6;
    estado_despacha();
    sub_03fa2();
    sub_03886();
    sub_0442c();
    if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
    sub_0479c();
    sub_03b00();
    sub_041ea();
    sub_032d8();
    sub_04f72();
    sub_04140();
  }
  sub_04d60();
  sub_04620();
  *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
  _DAT_fffffb56 = _DAT_fffffb56 + 4;
  return;
}

/* 0x0541A  */
void sub_0541a(void)

{
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  undefined1 *in_A0;
  int extraout_A0_02;
  undefined4 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  
  puVar2 = &DAT_ffffff26;
  if (in_A0 != &jogador1) {
    puVar2 = &DAT_ffffff27;
  }
  *puVar2 = 0;
  sub_0565c();
  puVar1 = (undefined4 *)(int)_DAT_fffffb56;
  *puVar1 = *(undefined4 *)(extraout_A0_02 + 0x10);
  puVar1[1] = *(undefined4 *)(extraout_A0_02 + 0x14);
  puVar1[2] = *(undefined4 *)(extraout_A0_02 + 0x18);
  sub_0502c();
  sub_050a6();
  sub_0568a();
  *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
  *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
  uVar3 = *(char *)(extraout_A0 + 10) == '\0';
  jogador_anim_avanca();
  mrx_dialogo_escolha();
  sub_040a6();
  if ((bool)uVar3) {
    sub_03fcc();
    sub_0333e();
    sub_04650();
    sub_04f4c();
    sub_0358c();
    if (!(bool)uVar3) goto LAB_00001cd6;
    estado_despacha();
    sub_03fa2();
    sub_03886();
    sub_0442c();
    if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
    sub_0479c();
    sub_03b00();
    sub_041ea();
    sub_032d8();
    sub_04f72();
    sub_04140();
  }
  sub_04d60();
  sub_04620();
  *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
  _DAT_fffffb56 = _DAT_fffffb56 + 4;
  return;
}

/* 0x05432  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000b4a2) overlaps instruction at (ram,0x0000b4a0)
    */
/* WARNING: Removing unreachable block (ram,0x00005874) */
/* WARNING: Removing unreachable block (ram,0x00005884) */
/* WARNING: Removing unreachable block (ram,0x0000588c) */
/* WARNING: Removing unreachable block (ram,0x00005894) */
/* WARNING: Removing unreachable block (ram,0x0000589e) */
/* WARNING: Removing unreachable block (ram,0x000058b4) */
/* WARNING: Removing unreachable block (ram,0x000058b8) */
/* WARNING: Removing unreachable block (ram,0x000058a8) */
/* WARNING: Removing unreachable block (ram,0x000058b0) */
/* WARNING: Removing unreachable block (ram,0x000058ba) */
/* WARNING: Removing unreachable block (ram,0x000058be) */
/* WARNING: Removing unreachable block (ram,0x000058c4) */
/* WARNING: Removing unreachable block (ram,0x000058d0) */
/* WARNING: Removing unreachable block (ram,0x000058da) */
/* WARNING: Removing unreachable block (ram,0x000058de) */
/* WARNING: Type propagation algorithm not settling */
uint sub_05432(void)

{
  int iVar1;
  ushort uVar7;
  uint uVar2;
  byte bVar8;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined3 uVar9;
  uint in_D1;
  undefined2 uVar11;
  uint extraout_D1;
  byte bVar13;
  undefined4 uVar10;
  uint extraout_D1_00;
  ushort uVar12;
  byte extraout_D1b;
  uint unaff_D2;
  short sVar14;
  uint unaff_D3;
  short sVar15;
  short sVar16;
  int unaff_D4;
  uint unaff_D5;
  ushort uVar17;
  ushort uVar18;
  uint unaff_D6;
  short unaff_D7w;
  char cVar19;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  undefined1 *extraout_A0_05;
  int extraout_A0_06;
  uint *in_A0;
  undefined1 *extraout_A0_07;
  int extraout_A0_08;
  uint *extraout_A0_09;
  int extraout_A0_10;
  uint *extraout_A0_11;
  uint *extraout_A0_12;
  uint *extraout_A0_13;
  uint *extraout_A0_14;
  int extraout_A0_15;
  char *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  uint *extraout_A0_20;
  uint *extraout_A0_21;
  uint *extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  uint *extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  uint *extraout_A0_30;
  uint *extraout_A0_31;
  int extraout_A0_32;
  uint *extraout_A0_33;
  uint *extraout_A0_34;
  uint *extraout_A0_35;
  uint *extraout_A0_36;
  int extraout_A0_37;
  uint *extraout_A0_38;
  uint *extraout_A0_39;
  uint *extraout_A0_40;
  uint *extraout_A0_41;
  int extraout_A0_42;
  int extraout_A0_43;
  int extraout_A0_44;
  int extraout_A0_45;
  int extraout_A0_46;
  int extraout_A0_47;
  int extraout_A0_48;
  uint *extraout_A0_49;
  byte *extraout_A0_50;
  uint *extraout_A0_51;
  uint *extraout_A0_52;
  uint *extraout_A0_53;
  uint *extraout_A0_54;
  int extraout_A0_55;
  int extraout_A0_56;
  int extraout_A0_57;
  int extraout_A0_58;
  byte *extraout_A0_59;
  int extraout_A0_60;
  int extraout_A0_61;
  int extraout_A0_62;
  int extraout_A0_63;
  int extraout_A0_64;
  uint *extraout_A0_65;
  uint *extraout_A0_66;
  int extraout_A0_67;
  int extraout_A0_68;
  uint *extraout_A0_69;
  uint *extraout_A0_70;
  char *extraout_A0_71;
  uint *extraout_A0_72;
  uint *extraout_A0_73;
  int extraout_A0_74;
  int extraout_A0_75;
  int extraout_A0_76;
  int extraout_A0_77;
  uint *extraout_A0_78;
  uint *extraout_A0_79;
  uint *extraout_A0_80;
  int extraout_A0_81;
  uint *extraout_A0_82;
  uint *extraout_A0_83;
  uint *extraout_A0_84;
  int extraout_A0_85;
  uint *extraout_A0_86;
  int extraout_A0_87;
  int extraout_A0_88;
  byte *extraout_A1;
  undefined1 *puVar20;
  uint *in_A1;
  char *pcVar21;
  uint *extraout_A1_00;
  byte *pbVar22;
  uint *extraout_A1_01;
  uint *extraout_A1_02;
  short *psVar23;
  char *pcVar24;
  uint *extraout_A1_03;
  uint *extraout_A1_04;
  int extraout_A1_05;
  undefined1 *extraout_A1_06;
  int extraout_A1_07;
  int extraout_A1_08;
  uint *extraout_A1_09;
  int extraout_A1_10;
  uint *extraout_A1_11;
  undefined4 *puVar25;
  undefined4 *puVar26;
  undefined4 *puVar27;
  short *extraout_A1_12;
  int extraout_A1_13;
  byte *extraout_A1_14;
  byte *extraout_A1_15;
  int extraout_A1_16;
  uint *unaff_A2;
  ushort *puVar28;
  byte *pbVar29;
  undefined2 *puVar30;
  undefined2 *puVar31;
  byte *unaff_A3;
  ushort *unaff_A4;
  undefined4 *puVar32;
  uint *puVar33;
  ushort *unaff_A6;
  uint *puVar34;
  uint *puVar35;
  undefined1 uVar36;
  undefined1 uVar37;
  bool bVar38;
  undefined1 uVar39;
  undefined4 in_FPSR;
  ulonglong uVar40;
  undefined8 uVar41;
  undefined2 uStack_4;
  ushort uStack_2;
  
  uVar12 = (ushort)unaff_D2;
  uVar7 = *(ushort *)((short)((ushort)jogadores_ativos * 2) + 0x5442);
  uVar2 = (uint)uVar7;
  bVar38 = uVar7 == 0;
  bVar8 = (byte)uVar7;
  uVar18 = (ushort)unaff_D4;
  sVar16 = (short)unaff_D6;
  uVar17 = (ushort)unaff_D5;
  pbVar29 = unaff_A3;
  switch(jogadores_ativos) {
  case 0:
  case 0xd6:
    goto sub_0544a;
  case 1:
    jogadores_ativos = jogadores_ativos & 0xfe;
    goto code_r0x0000545c;
  case 2:
    goto sub_05526;
  case 3:
    goto sub_055c6;
  case 4:
  case 0xf:
  case 0x77:
  case 0xc2:
    if ((DAT_fffffa72 & 0x20) == 0) {
      if ((DAT_fffffa72 & 1) == 0) {
        return uVar2;
      }
      som_fila = 0x87;
      DAT_fffffa72 = DAT_fffffa72 | 0x20;
    }
    else if ((DAT_fffffa72 & 4) == 0) {
      return uVar2;
    }
    DAT_fffffa05 = DAT_fffffa05 & 0xfd;
    _onda_estado = 4;
    return uVar2;
  case 5:
  case 0x10:
  case 0x13:
  case 0x78:
  case 0x7b:
  case 0xc3:
    bVar38 = (bVar8 | 8) == 0;
    do {
      uStack_4 = 0;
      uStack_2 = 0xc4c;
      uVar2 = sub_09350();
      pbVar29 = extraout_A1;
      if (bVar38) {
        return uVar2;
      }
      do {
        pbVar29 = pbVar29 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          DAT_fffffa05 = 0;
          _onda_estado = 0;
          return uVar2;
        }
        uVar2 = (uint)*pbVar29;
        bVar38 = false;
      } while (*pbVar29 == 0);
    } while( true );
  case 6:
    *unaff_A4 = *unaff_A4 | 0x670e;
  case 0x11:
  case 0x79:
sub_0ba40:
    uVar2 = 0xffff;
    in_A1 = (uint *)0xff6002;
    in_D1 = 0x98;
    do {
      *(ushort *)in_A1 = (short)uVar2 + *(ushort *)in_A1;
code_r0x0000ba52:
      in_A1 = in_A1 + 1;
      uVar7 = (short)in_D1 - 1;
      in_D1 = (uint)uVar7;
    } while (uVar7 != 0xffff);
    return uVar2;
  case 7:
    goto LAB_00005612;
  case 8:
  case 0x1e:
  case 0xd1:
  case 0xd8:
  case 0xe6:
  case 0xed:
    goto code_r0x0000a33c;
  case 9:
    break;
  case 10:
  case 0x72:
  case 0xc5:
  case 0xda:
    if (bVar38) {
      uVar2 = (uint)(ushort)(_fase * 2);
      uVar7 = *(ushort *)((short)(_fase * 2) + 0x5d24);
      unaff_D6 = (uint)uVar7;
      if (*(ushort *)(in_A0 + 6) <= uVar7) {
        return uVar2;
      }
    }
    *(short *)(in_A0 + 6) = (short)unaff_D6;
    *(byte *)(in_A0 + 0xc) = 1;
    *(undefined2 *)(in_A0 + 2) = 0;
    *(byte *)((int)in_A0 + 10) = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    return uVar2;
  case 0xb:
  case 0x15:
  case 0x7d:
  case 0x84:
  case 0x8b:
  case 0xc6:
  case 0xcc:
  case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x74:
  case 199:
  case 0xdc:
    goto code_r0x0000535a;
  case 0xd:
  case 0x12:
  case 0x75:
  case 0x7a:
    uStack_4 = 0;
    uStack_2 = 0x983e;
    sub_09842();
    return 0;
  case 0xe:
  case 0x76:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
  case 0x7c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
  case 0x7e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
    *(uint *)(unaff_A6 + -2) = *(uint *)(unaff_A6 + -2) | 0x47faff6e;
    goto code_r0x0000559e;
  case 0x18:
  case 0x80:
  case 200:
  case 0xdd:
    while (uVar7 = (short)uVar2 - 1, uVar2 = (uint)uVar7, uVar7 != 0xffff) {
      puVar33 = in_A1 + 1;
      puVar34 = unaff_A2 + 1;
      *unaff_A2 = *in_A1;
      in_A1 = (uint *)((int)in_A1 + 6);
      unaff_A2 = (uint *)((int)unaff_A2 + 6);
      *(ushort *)puVar34 = *(ushort *)puVar33;
    }
    return 0xffff;
  case 0x19:
  case 0xc9:
    goto code_r0x0000535c;
  case 0x1a:
    *in_A0 = *in_A0 | 0x804efa;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
LAB_00009e7a:
    if ((char)unaff_D7w == '\x02') {
      *(short *)(in_A0 + 4) = *(short *)(in_A0 + 4) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(in_A0 + 4) = *(short *)(in_A0 + 4) + -1;
    }
    uVar12 = 4;
    if (_fase == 6) {
      if (((in_A0[7] != 0) && (-1 < (int)in_A0[7])) || (-1 < (int)in_A0[8])) {
        uStack_4 = 0;
        uStack_2 = 0x9ee8;
        uVar2 = sub_0ad18();
        puVar33 = extraout_A0_35;
        in_A0 = extraout_A0_35;
        if (0xf0 < sVar16) goto LAB_00009f0a;
      }
      uVar37 = in_A0[7] == 0;
      if ((int)in_A0[7] < 0) {
code_r0x00009ef4:
        uVar37 = in_A0[8] == 0;
        if ((int)in_A0[8] < 0) {
          uStack_4 = 0;
          uStack_2 = 0x9f04;
          uVar2 = sub_0ad30();
          puVar33 = extraout_A0_36;
          if (sVar16 == 0) goto LAB_00009f0a;
          uVar37 = false;
        }
      }
    }
    else {
      if (in_A0[8] == 0) {
        bVar38 = true;
      }
      else {
        bVar38 = false;
        if ((int)in_A0[8] < 0) {
code_r0x00009eb4:
          bVar38 = uVar12 == 0;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9ebe;
      uVar2 = sub_0ad30();
      puVar33 = extraout_A0_33;
      if (bVar38) goto LAB_00009f1a;
      uVar37 = false;
      if (sVar16 == 0) {
LAB_00009f0a:
        if (*(byte *)(puVar33 + 0xc) == 7) {
          *(undefined2 *)(puVar33 + 0xc) = 0x100;
          return uVar2;
        }
        goto LAB_00009f1a;
      }
    }
    uStack_4 = 0;
    uStack_2 = 0x9ec8;
    sub_09f96();
    uStack_4 = 0;
    uStack_2 = 0x9ecc;
    sub_0a00e();
    uStack_4 = 0;
    uStack_2 = 0x9ed0;
    uVar2 = colisao_com_objetos();
    puVar33 = extraout_A0_34;
    if ((bool)uVar37) {
      return uVar2;
    }
LAB_00009f1a:
    *(undefined2 *)(puVar33 + 0xc) = 0x700;
    return uVar2;
  case 0x1c:
  case 0x94:
  case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    if (*(byte *)(in_A0 + 0x16) == 0) {
      *(undefined2 *)(in_A0 + 4) = 0xb4;
    }
    else {
      *(undefined2 *)(in_A0 + 4) = 0xde;
    }
sub_0b1e6:
    uVar2 = 0x3a300;
    uVar11 = 0x822f;
    sVar16 = 8;
    goto anim_define_e_avanca;
  case 0x1f:
    goto code_r0x000054c6;
  case 0x20:
  case 0x9a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0x9c:
    while( true ) {
      *(byte *)in_A0 = *(byte *)in_A0 | 0x45;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x46;
      *(byte *)in_A0 = *(byte *)in_A0 | 0x5a;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x5a;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x5a;
      puVar20 = (undefined1 *)((int)in_A1 + (short)in_D1 + 0x1a);
      *puVar20 = *puVar20;
      uVar2 = CONCAT31((int3)(uVar2 >> 8),*(undefined1 *)((short)((ushort)uVar2 | 0x44) + 0x6bd4));
      uVar7 = (short)uVar2 + unaff_A6[8];
      unaff_A6[8] = uVar7;
      bVar38 = uVar7 == 0;
      uVar7 = (short)unaff_D3 - 1;
      unaff_D3 = (uint)uVar7;
      if (uVar7 == 0xffff) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x6b8e;
      uVar41 = sub_07eea();
      in_D1 = (uint)uVar41;
      if (!bVar38) break;
      uVar7 = (short)unaff_D6 - 8;
      unaff_D6 = (uint)uVar7;
      *unaff_A6 = 0x1110;
      unaff_A6[8] = uVar18;
      unaff_A6[10] = uVar17;
      unaff_A6[0xc] = uVar7;
      *(uint *)(unaff_A6 + 0xe) = *unaff_A2;
      *(uint *)(unaff_A6 + 0x12) = unaff_A2[1];
      pbVar29 = (byte *)((int)unaff_A2 + 9);
      *(undefined1 *)((int)unaff_A6 + 0x31) = *(undefined1 *)(unaff_A2 + 2);
      unaff_A2 = (uint *)((int)unaff_A2 + 10);
      uVar2 = (uint)*pbVar29;
      in_A0 = extraout_A0_11;
      in_A1 = extraout_A1_00;
    }
    if (*(char *)extraout_A1_00 != '\t') {
      *(ushort *)((int)extraout_A1_00 + 0x7e) = 0;
      *(undefined1 *)(extraout_A1_00 + 0x1f) = 0;
    }
    return (uint)((ulonglong)uVar41 >> 0x20);
  case 0x23:
  case 0x37:
  case 0x89:
  case 0x8c:
  case 0x8f:
  case 0xa4:
  case 0xd5:
  case 0xea:
    sVar16 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar16;
    if (sVar16 == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
      *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
      *(undefined2 *)(in_A0 + 9) = 0x10;
      *(undefined2 *)(in_A0 + 7) = 3;
    }
    return uVar2;
  case 0x24:
  case 0x90:
    bVar38 = (unaff_D6 | 0x3038ff1c) == 0;
    goto code_r0x00005546;
  case 0x25:
  case 0x3c:
  case 0x91:
  case 0xa9:
    unaff_A3[-1] = (byte)in_A0;
    goto LAB_00005482;
  case 0x26:
  case 0x92:
  case 0xce:
  case 0xe3:
    *unaff_A6 = *unaff_A6 | 0x6408;
    bVar8 = *(byte *)((int)in_A0 + 0xb);
    if (bVar8 == 0) {
      uStack_4 = 0;
      uStack_2 = 0x6650;
      sub_06652();
      bVar8 = 0xff;
    }
    bVar38 = false;
    uStack_4 = 0;
    uStack_2 = 0x6656;
    uVar2 = sub_07ebe();
    if (bVar38) {
      uVar7 = *(short *)(extraout_A0_10 + 0x56) + 1;
      unaff_A6[0x2b] = uVar7;
      *(undefined1 *)unaff_A6 = 0xe;
      unaff_A6[8] = *(ushort *)(extraout_A0_10 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_10 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_10 + 0x18);
      unaff_A6[10] = (short)*(char *)((short)uVar7 + 0x66a5) + unaff_A6[10];
      uVar7 = (ushort)*(char *)((short)uVar7 + 0x66b4);
      if ((char)bVar8 < '\0') {
        uVar7 = -uVar7;
      }
      unaff_A6[8] = uVar7 + unaff_A6[8];
      *(byte *)((int)unaff_A6 + 0xb) = bVar8;
      return (uint)uVar7;
    }
    *(char *)(extraout_A0_10 + 0x30) = *(char *)(extraout_A0_10 + 0x30) + -1;
    *(undefined2 *)(extraout_A0_10 + 0x50) = 1;
    return uVar2;
  case 0x28:
  case 0xd0:
    goto LAB_00005368;
  case 0x29:
  case 0x3d:
  case 0x95:
  case 0xaa:
    uStack_4 = 0;
    uStack_2 = 0xa300;
    uVar2 = sub_0a0c2();
    *(undefined1 *)(extraout_A0_46 + 0x50) = 8;
    bVar38 = false;
    iVar5 = extraout_A0_46;
    if ((*(byte *)(extraout_A0_46 + 0x31) & 0x10) == 0) {
      unaff_A2 = (uint *)0xa416;
      uStack_4 = 0;
      uStack_2 = 0xa318;
      uVar2 = sub_0a378();
      if (!bVar38) {
        return uVar2;
      }
      *(byte *)(extraout_A0_47 + 0x31) = *(byte *)(extraout_A0_47 + 0x31) | 0x10;
      uStack_4 = 0;
      uStack_2 = 0xa326;
      treme_a_tela();
      unaff_D7w = -0x5d;
      uStack_4 = 0;
      uStack_2 = 0xa32c;
      uVar2 = som_toca();
      iVar5 = extraout_A0_48;
    }
    cVar19 = *(char *)(iVar5 + 0x50) + -1;
    *(char *)(iVar5 + 0x50) = cVar19;
    if (cVar19 != '\0') {
      return uVar2;
    }
    uStack_4 = 0;
    uStack_2 = 0xa336;
    sub_095ce();
    *(short *)((int)extraout_A0_49 + 0x32) = *(short *)((int)extraout_A0_49 + 0x32) + -5;
    in_D1 = extraout_D1_00;
    in_A0 = extraout_A0_49;
code_r0x0000a33c:
    *(undefined2 *)(in_A0 + 0xc) = 0x300;
    *(byte *)((int)in_A0 + 0x4b) = 0;
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 1;
    *(byte *)((int)in_A0 + 0x4a) = 0;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    in_A0[7] = 0x48000;
    in_A0[9] = 0xfffa0000;
    if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
      in_A0[7] = -in_A0[7];
    }
comum_derrubado:
    bVar8 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar8 | 1;
    if ((bVar8 & 1) == 0) {
      *(byte *)((int)in_A0 + 0x4a) = 0;
      unaff_D7w = -0x4e;
      uStack_4 = 0;
      uStack_2 = 0x992e;
      som_toca();
      *(undefined2 *)(extraout_A0_18 + 0x1c) = 7;
      *(undefined2 *)(extraout_A0_18 + 0x24) = 0xfff7;
      iVar5 = extraout_A0_18;
      if (*(short *)(extraout_A0_18 + 0x32) < 0) {
        *(undefined2 *)(extraout_A0_18 + 0x1c) = 10;
        uStack_4 = 0;
        uStack_2 = 0x9948;
        sub_0997e();
        iVar5 = extraout_A0_19;
      }
      *(byte *)(iVar5 + 0x48) = *(byte *)(iVar5 + 0x48) & 0xfe;
      *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) | 4;
      *(byte *)(iVar5 + 0x31) = *(byte *)(iVar5 + 0x31) | 0x40;
      bVar38 = false;
      uStack_4 = 0;
      uStack_2 = 0x9960;
      sub_0969e();
      in_D1 = extraout_D1;
      in_A0 = extraout_A0_20;
      if (bVar38) {
        *(short *)(extraout_A0_20 + 7) = -*(short *)(extraout_A0_20 + 7);
      }
    }
    uVar18 = (ushort)*(byte *)((int)in_A0 + 0x4a);
    bVar38 = CARRY2(uVar18,uVar18);
    uVar7 = uVar18 * 2;
    uVar2 = (uint)uVar7;
    uVar40 = (ulonglong)CONCAT24(uVar7,in_D1);
    uVar36 = false;
    uVar39 = uVar18 == 0;
    iVar5 = (int)*(short *)((short)uVar7 + 0x9978);
    puVar33 = (uint *)(iVar5 + 0x9978);
    bVar8 = (byte)uVar7;
    uVar37 = (undefined1)(uVar7 >> 8);
    cVar19 = (char)unaff_D7w;
    switch(*(byte *)((int)in_A0 + 0x4a)) {
    case 0:
      goto code_r0x000099a2;
    case 1:
      bVar8 = *(byte *)(in_A0 + 0x14) - 1;
      *(byte *)(in_A0 + 0x14) = bVar8;
      uVar37 = bVar8 == 0;
      if (!(bool)uVar37) {
        uStack_4 = 0;
        uStack_2 = 0x9ab0;
        sub_09f56();
        uStack_4 = 0;
        uStack_2 = 0x9ab4;
        uVar2 = gravidade_e_chao();
        if ((bool)uVar37) {
          return uVar2;
        }
        uStack_4 = 0;
        uStack_2 = 0x9abc;
        som_toca();
      }
      uStack_4 = 0;
      uStack_2 = 0x9ac2;
      uVar2 = anim_define_virado_ao_alvo();
      *(byte *)(extraout_A0_27 + 9) = *(byte *)(extraout_A0_27 + 9) ^ 2;
      *(undefined1 *)(extraout_A0_27 + 10) = 2;
      *(undefined1 *)(extraout_A0_27 + 0x4a) = 0;
      return uVar2;
    case 2:
      bVar8 = *(byte *)((int)in_A0 + 0x31);
      *(byte *)((int)in_A0 + 0x31) = bVar8 | 2;
      if ((bVar8 & 2) == 0) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
        uStack_4 = 0;
        uStack_2 = 0x9aea;
        som_toca();
        uStack_4 = 0;
        uStack_2 = 0x9aee;
        sub_095ce();
        uStack_4 = 0;
        uStack_2 = 0x9af4;
        sub_0969e();
        *(undefined1 *)(extraout_A0_28 + 10) = 1;
        *(undefined2 *)(extraout_A0_28 + 0x1c) = 10;
        *(undefined1 *)(extraout_A0_28 + 0x50) = 10;
        if ((*(byte *)(extraout_A0_28 + 9) & 2) == 0) {
          *(int *)(extraout_A0_28 + 0x1c) = -*(int *)(extraout_A0_28 + 0x1c);
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9b16;
      uVar2 = sub_09f56();
      cVar19 = *(char *)(extraout_A0_29 + 0x50) + -1;
      *(char *)(extraout_A0_29 + 0x50) = cVar19;
      if (cVar19 != '\0') {
        return uVar2;
      }
      uVar2 = 2;
      if (-1 < *(short *)(extraout_A0_29 + 0x1c)) {
        uVar2 = 0xfffe;
      }
      *(short *)(extraout_A0_29 + 0x1c) = (short)uVar2 + *(short *)(extraout_A0_29 + 0x1c);
      *(undefined1 *)(extraout_A0_29 + 0x4a) = 0;
      return uVar2;
    case 3:
    case 0x3e:
    case 0x4e:
    case 0x54:
    case 0x6e:
    case 0xaf:
    case 0xdf:
      uStack_4 = 0;
      uStack_2 = 0xa268;
      uVar2 = sub_0a378();
      if (!(bool)uVar36) {
        return uVar2;
      }
      uVar3 = 0x58000;
      uVar10 = 0xfffa0000;
      if (*(char *)(*(short *)(extraout_A0_44 + 0x3e) + 0x50) == '\x02') {
        uVar3 = 0x98000;
        uVar10 = 0xfffb0000;
      }
      if (_fase == 6) {
        uVar3 = 0x78000;
        uVar10 = 0xfff80000;
      }
      *(undefined4 *)(extraout_A0_44 + 0x1c) = uVar3;
      *(undefined4 *)(extraout_A0_44 + 0x24) = uVar10;
      if ((*(byte *)(extraout_A0_44 + 9) & 2) != 0) {
        *(int *)(extraout_A0_44 + 0x1c) = -*(int *)(extraout_A0_44 + 0x1c);
      }
      *(undefined1 *)(extraout_A0_44 + 10) = 1;
      *(short *)(extraout_A0_44 + 0x32) = *(short *)(extraout_A0_44 + 0x32) + -4;
      *(undefined1 *)(extraout_A0_44 + 0x50) = 7;
      uStack_4 = 0;
      uStack_2 = 0xa2ce;
      uVar2 = sub_095ce();
      *(byte *)(extraout_A0_45 + 1) = *(byte *)(extraout_A0_45 + 1) & 0xfb;
      *(undefined2 *)(extraout_A0_45 + 0x30) = 0x300;
      *(undefined1 *)(extraout_A0_45 + 0x4b) = 0;
      *(byte *)(extraout_A0_45 + 0x31) = *(byte *)(extraout_A0_45 + 0x31) | 1;
      *(undefined1 *)(extraout_A0_45 + 0x4a) = 1;
      return uVar2;
    case 4:
    case 0x4f:
    case 0x72:
      *(byte *)unaff_A6 = *(byte *)unaff_A6 ^ '\x01' << (uVar7 & 7);
      break;
    case 5:
      uVar39 = (byte)((byte)unaff_D6 | 0x31) == 0;
      goto code_r0x000099c8;
    case 6:
      goto code_r0x0000ff92;
    case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 8:
    case 0x1e:
    case 0x71:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 9:
      if (SCARRY2(uVar18,uVar18)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
code_r0x000099a2:
      uVar39 = (*(byte *)((int)in_A0 + 0x31) & 4) == 0;
code_r0x000099a8:
      if (!(bool)uVar39) {
LAB_00009a32:
        uStack_4 = 0;
        uStack_2 = 0x9a36;
        uVar2 = sub_092c8();
        iVar5 = extraout_A0_24;
        if ((*(byte *)(extraout_A0_24 + 1) & 4) == 0) {
          if (DAT_fffffa1a != '\0') {
            return uVar2;
          }
          uStack_4 = 0;
          uStack_2 = 0x9a48;
          bVar8 = sorteia();
          bVar8 = (bVar8 & 3) * '\x02' + 3;
          uVar2 = (uint)bVar8;
          *(byte *)(extraout_A0_25 + 0xd) = bVar8;
          *(byte *)(extraout_A0_25 + 1) = *(byte *)(extraout_A0_25 + 1) | 4;
          iVar5 = extraout_A0_25;
        }
        if (*(char *)(iVar5 + 10) == '\x04') {
          *(undefined2 *)(iVar5 + 0x30) = 0x100;
        }
        return uVar2;
      }
      if ((*in_A0 & 0x40000) != 0) {
code_r0x000099b4:
        if (*(byte *)((int)in_A0 + 10) == 1) {
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
        }
      }
LAB_000099c2:
      uVar39 = (*(byte *)((int)in_A0 + 0x31) & 0x40) == 0;
code_r0x000099c8:
      if ((!(bool)uVar39) && (uVar39 = false, (*(byte *)((int)in_A0 + 0x31) & 8) == 0)) {
        iVar5 = 0x5400;
        if (*(short *)(in_A0 + 7) < 0) {
          iVar5 = -0x5400;
        }
        uVar2 = in_A0[7] - iVar5;
        in_A0[7] = uVar2;
        uVar39 = uVar2 == 0;
      }
      uStack_4 = 0;
      uStack_2 = 0x99e8;
      sub_09f22();
      uStack_4 = 0;
      uStack_2 = 0x99ec;
      uVar2 = gravidade_e_chao();
      if ((bool)uVar39) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x99f4;
      sub_092c8();
      bVar8 = *(byte *)((int)extraout_A0_21 + 0x31);
      *(byte *)((int)extraout_A0_21 + 0x31) = bVar8 | 8;
      if ((bVar8 & 8) == 0) {
        uVar36 = *(short *)((int)extraout_A0_21 + 0x32) < 0;
        in_A0 = extraout_A0_21;
code_r0x00009a00:
        if ((bool)uVar36) {
          uStack_4 = 0;
          uStack_2 = 0x9a06;
          sub_0997e();
          in_A0 = extraout_A0_22;
        }
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
        *(byte *)((int)in_A0 + 10) = 2;
        bVar38 = *(ushort *)(in_A0 + 9) < 6;
code_r0x00009a78:
        if (bVar38) goto LAB_00009a86;
code_r0x00009a7a:
        *(undefined2 *)(in_A0 + 9) = 6;
      }
      else {
        bVar8 = *(byte *)((int)extraout_A0_21 + 0x31);
        *(byte *)((int)extraout_A0_21 + 0x31) = bVar8 | 0x10;
        if ((bVar8 & 0x10) != 0) {
          uStack_4 = 0;
          uStack_2 = 0x9a20;
          uVar2 = sub_095e8();
          *(byte *)(extraout_A0_23 + 0x31) = *(byte *)(extraout_A0_23 + 0x31) | 4;
          *(undefined2 *)(extraout_A0_23 + 0xc) = 0x1010;
          if (*(short *)(extraout_A0_23 + 0x32) < 0) {
            *(undefined2 *)(extraout_A0_23 + 0x30) = 0x600;
            return uVar2;
          }
          goto LAB_00009a32;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9a86;
      som_toca();
      in_A0 = extraout_A0_26;
LAB_00009a86:
      *(short *)(in_A0 + 9) =
           -CONCAT11((char)((ushort)*(undefined2 *)(in_A0 + 9) >> 8),
                     (char)*(undefined2 *)(in_A0 + 9) + -1);
      uVar2 = 0x4000;
      if (-1 < *(short *)(in_A0 + 7)) {
        uVar2 = 0xffffc000;
      }
      in_A0[7] = uVar2 + in_A0[7];
      return uVar2;
    case 10:
    case 0xe:
    case 0x2e:
    case 0x8e:
    case 0xac:
    case 0xdc:
    case 0xe0:
    case 0xeb:
      *(byte *)((int)unaff_A2 + 0x15e) = *(byte *)((int)unaff_A2 + 0x15e) | 0x2e;
      break;
    case 0xb:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
    case 0x99:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x3c;
      uVar40 = (ulonglong)CONCAT24(CONCAT11(uVar37,bVar8 + 0x46),in_D1);
      *(uint *)unaff_A4 = *(int *)unaff_A4 - unaff_D3;
      goto code_r0x00010092;
    case 0xc:
      *(uint *)CONCAT22(uRam00011988,uRam0001198a) =
           *(uint *)CONCAT22(uRam00011988,uRam0001198a) | 0x49f8f508;
      uStack_4 = 1;
      uStack_2 = 0x185e;
      sub_11876();
      uStack_4 = 1;
      uStack_2 = 0x1872;
      uVar2 = sub_11876();
      *(undefined4 *)(extraout_A1_13 + 0xc) = uRam0001197e;
      *(undefined4 *)(extraout_A1_13 + 0x10) = uRam00011982;
      *(uint *)(extraout_A1_13 + 0x14) = CONCAT22(uRam00011986,uRam00011988);
      *(uint *)(extraout_A1_13 + 0x18) = CONCAT22(uRam0001198a,uRam0001198c);
      *(undefined4 *)(extraout_A1_13 + 0x1c) = uRam0001198e;
      return uVar2;
    case 0xd:
    case 0x15:
    case 0x1a:
    case 0x25:
    case 0x29:
    case 0x5f:
    case 199:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x10:
    case 0xd1:
      goto LAB_0001007a;
    case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x12:
code_r0x0000e872:
      in_A0[8] = uVar2;
      goto LAB_0000e876;
    case 0x13:
      *(uint *)(iVar5 + 0x9974) = *(uint *)(iVar5 + 0x9974) | 0x1200e018;
      _DAT_00a11200 = 0x100;
      _DAT_00a11100 = 0;
      return uVar2;
    case 0x14:
    case 0x78:
    case 0x7c:
    case 0x96:
    case 0xae:
    case 0xd2:
    case 0xde:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x16:
    case 0x1b:
    case 0x23:
    case 0x48:
    case 0x4b:
    case 0x55:
    case 0x60:
    case 0x6f:
    case 0xa9:
    case 0xb4:
    case 0xd4:
    case 0xe4:
      break;
    case 0x17:
    case 0x27:
    case 0x2b:
    case 0x40:
    case 0x50:
    case 0x56:
    case 0xb1:
    case 0xe1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x18:
      in_A0[7] = uVar2;
    case 0xca:
      sVar16 = uVar12 + *(short *)(in_A0 + 4);
      *(short *)(in_A0 + 4) = sVar16;
      bVar38 = sVar16 == 0;
      uStack_4 = 0;
      uStack_2 = 0xff84;
      uVar2 = contato_testa();
      if (bVar38) {
        bVar8 = *(byte *)((int)extraout_A0_78 + 0x31);
        bVar38 = (bVar8 & 0x10) == 0;
        *(byte *)((int)extraout_A0_78 + 0x31) = bVar8 & 0xef;
      }
      else {
        uVar39 = cVar19 == '\x01';
        in_A0 = extraout_A0_78;
        puVar33 = extraout_A1_11;
code_r0x0000ff8a:
        if ((bool)uVar39) {
LAB_0000ffa2:
          *(undefined1 *)(puVar33 + 0x1f) = 1;
code_r0x0000ffa8:
          *(undefined1 *)((int)puVar33 + 0x7d) = 1;
          *(byte *)((int)puVar33 + 0x56) = *(byte *)(in_A0 + 0xd);
objeto_apaga:
          sVar16 = 0x1f;
          do {
            *in_A0 = 0;
            sVar16 = sVar16 + -1;
            in_A0 = in_A0 + 1;
          } while (sVar16 != -1);
          return 0;
        }
        bVar8 = *(byte *)((int)in_A0 + 0x31);
        uVar39 = (bVar8 & 0x10) == 0;
        *(byte *)((int)in_A0 + 0x31) = bVar8 | 0x10;
code_r0x0000ff92:
        bVar38 = false;
        if ((bool)uVar39) {
code_r0x0000ff94:
          if (cVar19 == '\x02') {
LAB_00010044:
            if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
              *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
              in_A0[9] = 0xfffb0000;
              in_A0[7] = -in_A0[7];
              *(undefined2 *)(in_A0 + 0xc) = 0x300;
              return uVar2;
            }
          }
          else {
code_r0x0000ff9c:
            if (cVar19 != '\x05') goto LAB_0000ffa2;
            puVar20 = (undefined1 *)(int)*(short *)(*(short *)((int)in_A0 + 0x3e) + 0x52);
            if (((puVar20 != &jogador1) && (puVar20 != &jogador2)) ||
               (uVar2 = (byte)puVar20[0x30] & 0xfffffffe, (char)uVar2 != 'H')) goto LAB_00010044;
            bVar8 = *(byte *)((int)in_A0 + 0x31);
            *(byte *)((int)in_A0 + 0x31) = bVar8 | 8;
            if ((bVar8 & 8) == 0) {
              uStack_4 = 1;
              uStack_2 = 0xe;
              sorteia();
              uStack_4 = 1;
              uStack_2 = 0x3a;
              uVar41 = velocidade_ate_o_ponto();
              *(undefined8 *)(extraout_A0_81 + 0x1c) = uVar41;
              return (uint)((ulonglong)uVar41 >> 0x20);
            }
          }
          *(byte *)(in_A0 + 0xd) = 0x30;
          goto LAB_0001007a;
        }
      }
      uStack_4 = 0;
      uStack_2 = 0xffc2;
      cenario_colisao_le();
      in_A0 = extraout_A0_79;
      if (bVar38) {
        uStack_4 = 0;
        uStack_2 = 0xffc8;
        esta_na_tela_larga();
        in_A0 = extraout_A0_80;
        if (!bVar38) {
          extraout_A0_80[4] = extraout_A0_80[7] + extraout_A0_80[4];
          extraout_A0_80[5] = extraout_A0_80[8] + extraout_A0_80[5];
          return extraout_A0_80[8];
        }
      }
      goto objeto_apaga;
    case 0x19:
      goto code_r0x00009a00;
    case 0x1c:
    case 0x1f:
    case 0x24:
    case 0x49:
    case 0x61:
    case 0x70:
    case 0xa6:
    case 0xb0:
    case 0xb5:
    case 0xbf:
    case 200:
    case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d:
      goto code_r0x00010086;
    case 0x20:
    case 0x4c:
    case 0x73:
    case 0xaa:
    case 0xc0:
    case 0xc2:
    case 0xc5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x21:
    case 0x74:
      *(byte *)in_A0 = *(byte *)in_A0 | 0xba;
      halt_baddata();
    case 0x22:
    case 0x47:
    case 0xb3:
    case 0xe3:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x26:
    case 0x7e:
    case 0x82:
      break;
    case 0x28:
      goto code_r0x00010092;
    case 0x2a:
    case 0x3f:
    case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2c:
      goto code_r0x0000ff8a;
    case 0x2d:
    case 0x8d:
      return uVar2;
    case 0x2f:
      uStack_4 = 0;
      uStack_2 = 0xed7c;
      uVar2 = contato_troca_estado();
      if ((bool)uVar36) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xed82;
      vira_para_o_alvo();
      uVar7 = *(ushort *)(*(short *)(extraout_A0_75 + 0x42) + 0x14);
      if (*(short *)(extraout_A0_75 + 0x20) < 0) {
        if (*(ushort *)(extraout_A0_75 + 0x14) <= uVar7) goto LAB_0000eda4;
      }
      else if (uVar7 < *(ushort *)(extraout_A0_75 + 0x14)) {
LAB_0000eda4:
        uStack_4 = 0;
        uStack_2 = 0xeda8;
        uVar2 = sorteia();
        uVar4 = uVar2 & 0xffffff07;
        if ((uVar2 & 7) == 0) {
          *(undefined2 *)(extraout_A0_76 + 0x30) = 0xf00;
          return uVar4;
        }
        uVar7 = *(short *)(extraout_A1_10 + 0x10) - *(short *)(extraout_A0_76 + 0x10);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        if (0x5f < uVar7) {
          *(undefined2 *)(extraout_A0_76 + 0x30) = 0xb00;
          return uVar4;
        }
        *(undefined2 *)(extraout_A0_76 + 0x30) = 0xe00;
        return uVar4;
      }
      uStack_4 = 0;
      uStack_2 = 0x9ff4;
      uVar2 = sub_0ad1e();
      puVar33 = extraout_A0_40;
      if ((sVar16 == 0) || (uVar37 = sVar16 == 0x100, 0x100 < sVar16)) goto LAB_00009f1a;
      uStack_4 = 0;
      uStack_2 = 0xa004;
      sub_0a00e();
      uStack_4 = 0;
      uStack_2 = 0xa008;
      uVar2 = colisao_com_objetos();
      puVar33 = extraout_A0_41;
      if ((bool)uVar37) {
        return uVar2;
      }
      goto LAB_00009f0a;
    case 0x30:
    case 0x42:
    case 0x5a:
    case 0x90:
    case 0xd5:
LAB_0000e3e0:
      uStack_4 = 0;
      uStack_2 = 0xe3e4;
      uVar2 = cria_arma_na_mao();
      if (!(bool)uVar39) {
        return uVar2;
      }
      goto LAB_0000e3e6;
    case 0x31:
    case 0x35:
    case 0x91:
    case 0x95:
    case 0xc3:
    case 0xcc:
    case 0xd6:
    case 0xda:
    case 0xf4:
      bVar8 = bVar8 | 0x11;
      uVar2 = uVar7 | 0x11;
      goto code_r0x00009998;
    case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x33:
    case 0x93:
      *(undefined2 *)(in_A0 + 2) = 2;
      *(undefined2 *)(in_A0 + 5) = 0;
      uStack_4 = 0;
      uStack_2 = 0xde0c;
      sub_00e46();
      *extraout_A1_06 = 0x54;
      uStack_4 = 0;
      uStack_2 = 0xde16;
      uVar2 = sub_09328();
      *(short *)(extraout_A1_07 + 0x14) = *(short *)(extraout_A1_07 + 0x14) + 1;
      *(short *)(extraout_A1_07 + 0x3e) = (short)extraout_A0_59;
      *(short *)(extraout_A0_59 + 0x10) = *(short *)(extraout_A0_59 + 0x10) + 0x20;
      pbVar29 = extraout_A0_59;
      goto code_r0x0000de24;
    case 0x34:
      uStack_4 = 0;
      uStack_2 = 0x2b24;
      uVar2 = anim_avanca();
      if (*(char *)(extraout_A0_02 + 10) == '\x04') {
        uStack_4 = 0;
        uStack_2 = 0x2b30;
        sub_04f62();
        bVar8 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + 0x74;
        uVar2 = (uint)bVar8;
        if (bVar8 != *(byte *)(extraout_A0_03 + 0x30)) {
          *(byte *)(extraout_A0_03 + 0x30) = bVar8;
          uStack_4 = 0;
          uStack_2 = 0x2f0a;
          sub_035d0();
          uStack_4 = 0;
          uStack_2 = 0x2f0e;
          anim_duracao_le();
          uStack_4 = 0;
          uStack_2 = 0x2f12;
          jog_velocidade_do_estado();
          uStack_4 = 0;
          uStack_2 = 0x2f16;
          uVar2 = sub_03936();
          bVar8 = *(byte *)(extraout_A0_04 + 0x58);
          *(byte *)(extraout_A0_04 + 0x58) = bVar8 & 0xfd;
          if ((bVar8 & 2) != 0) {
            *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
            *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
          }
        }
        return uVar2;
      }
      return uVar2;
    default:
      if (!(bool)uVar39) goto LAB_0000e8a2;
      uStack_4 = 0;
      uStack_2 = 0xe838;
      uVar2 = contato_troca_estado();
      if ((bool)uVar36) {
        return uVar2;
      }
      if (!(bool)uVar39) {
        *(undefined1 *)(extraout_A1_08 + 0x7d) = 1;
      }
      in_A0 = extraout_A0_65;
      if ((*extraout_A0_65 & 0x40000) != 0) {
        if (*(byte *)((int)extraout_A0_65 + 10) == 0) {
          return uVar2;
        }
        unaff_D7w = -0x4d;
        uStack_4 = 0;
        uStack_2 = 0xe856;
        som_toca();
        *(byte *)((int)extraout_A0_66 + 1) = *(byte *)((int)extraout_A0_66 + 1) & 0xfb;
        uVar2 = 0x70000;
        if ((*(byte *)((int)extraout_A0_66 + 9) & 2) != 0) {
          uVar2 = 0xfff90000;
        }
        extraout_A0_66[7] = uVar2;
        uVar2 = 0;
        in_A0 = extraout_A0_66;
        goto code_r0x0000e872;
      }
LAB_0000e876:
      uVar2 = 0xffffd800;
      if (*(short *)(in_A0 + 7) < 0) {
        uVar2 = 0x2800;
      }
      in_A0[7] = uVar2 + in_A0[7];
      bVar8 = *(byte *)(in_A0 + 0x14) - 1;
      *(byte *)(in_A0 + 0x14) = bVar8;
      uVar39 = 0;
      if (bVar8 == 0) {
        *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 4;
        *(byte *)(in_A0 + 0x14) = 8;
        *(byte *)((int)in_A0 + 10) = 3;
LAB_0000e8a2:
        bVar8 = *(byte *)(in_A0 + 0x14) - 1;
        *(byte *)(in_A0 + 0x14) = bVar8;
        if (bVar8 == 0) {
          *(undefined2 *)(in_A0 + 0xc) = 0x100;
        }
        return uVar2;
      }
move_com_colisao:
      uStack_4 = 0;
      uStack_2 = 0x9e6c;
      cenario_colisao_le();
      in_A0 = extraout_A0_31;
      if (!(bool)uVar39) goto LAB_00009e7a;
      uStack_4 = 0;
      uStack_2 = 0x9e72;
      sub_09f96();
      uStack_4 = 0;
      uStack_2 = 0x9e76;
      sub_0a00e();
      iVar5 = extraout_A0_32;
      goto code_r0x0000973e;
    case 0x37:
      goto code_r0x00009eb4;
    case 0x39:
      if ((bool)uVar39 || SCARRY2(uVar18,uVar18)) {
        uVar7 = uVar7 | 2;
      }
      else {
        uVar7 = uVar7 & 0xfffd;
      }
      *(ushort *)(in_A0 + 2) = uVar7;
      uStack_4 = 0;
      uStack_2 = 0x96e4;
      uVar2 = anim_define_mesmo_mapa();
      return uVar2;
    case 0x3a:
LAB_0001007a:
code_r0x00010086:
      uStack_4 = 1;
      uStack_2 = 0x92;
      uVar40 = velocidade_ate_o_ponto();
      in_A0 = extraout_A0_82;
code_r0x00010092:
      in_A0[7] = (uint)(uVar40 >> 0x20);
code_r0x00010096:
      in_A0[8] = (uint)uVar40;
      return (uint)(uVar40 >> 0x20);
    case 0x3b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x3d:
      goto code_r0x0000924e;
    case 0x41:
      pbVar29 = (byte *)(iVar5 + 0x997f + uVar2 * 4);
      *pbVar29 = *pbVar29 | 0x2a;
      *(uint *)((int)unaff_A2 + 0x673e) = *(uint *)((int)unaff_A2 + 0x673e) | 0xc070005;
      goto LAB_0000ffa2;
    case 0x43:
    case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x44:
      ia27_avalia_a_distancia = ia27_avalia_a_distancia - (short)in_D1;
      *(char *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) =
           *(char *)(unaff_A6 + (short)&stack0x00000000 + -0x2a) - (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x46:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
      bVar8 = *(byte *)unaff_A4;
      *(byte *)unaff_A4 = bVar8 | 0x84;
      if ((int)((uint)(bVar8 | 0x84) << 0x18) < 0) {
        uVar2 = -uVar2;
      }
      uVar4 = in_D1 - unaff_D5;
      if ((int)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      uVar6 = uVar2;
      if ((int)(uVar4 - uVar2) < 0) {
        uVar6 = uVar4;
        uVar4 = uVar2;
      }
      return uVar4 + (uVar6 * 3 >> 3);
    case 0x4a:
    case 0xa8:
    case 0xab:
    case 0xbe:
    case 0xc4:
    case 0xdb:
    case 0xea:
      goto code_r0x0000aaf4;
    case 0x4d:
      uStack_4 = 0;
      uStack_2 = 0xf9da;
      uVar2 = contato_troca_estado();
      if (!(bool)uVar36) {
        uStack_4 = 0;
        uStack_2 = 0xf9e0;
        uVar2 = sub_092d0();
        if ((!(bool)uVar39) &&
           (cVar19 = *(char *)(extraout_A0_77 + 0x50) + -1,
           *(char *)(extraout_A0_77 + 0x50) = cVar19, cVar19 == '\0')) {
          *(undefined2 *)(extraout_A0_77 + 0x30) = 0xe00;
        }
      }
      return uVar2;
    case 0x51:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x53:
      do {
        *(ushort *)(puVar33 + 0xc) = 0x300;
        *(byte *)((int)puVar33 + 0x31) = *(byte *)((int)puVar33 + 0x31) | 1;
        *(undefined1 *)((int)puVar33 + 0x4a) = 0;
        *(ushort *)(puVar33 + 7) = 4;
        *(ushort *)(puVar33 + 9) = 0xfff9;
        *(byte *)((int)puVar33 + 1) = *(byte *)((int)puVar33 + 1) | 4;
        *(undefined1 *)((int)puVar33 + 10) = 0;
        *(ushort *)(puVar33 + 2) = 6;
        if (5 < _fase) {
          *(ushort *)(puVar33 + 2) = 4;
          *(ushort *)(puVar33 + 7) = -*(ushort *)(puVar33 + 7);
        }
        do {
          while( true ) {
            do {
              do {
                do {
                  puVar34 = puVar33;
                  puVar33 = puVar34 + 0x20;
                  unaff_D7w = unaff_D7w + -1;
                  if (unaff_D7w == -1) {
                    return uVar2;
                  }
                  uVar2 = (uint)*(byte *)puVar33;
                } while (*(byte *)puVar33 == 0);
                bVar8 = *(byte *)((int)puVar34 + 0x81) & 1;
code_r0x000094d0:
              } while ((bVar8 != 0) || (bVar38 = *(ushort *)((int)puVar33 + 0xe) == 0, bVar38));
              uStack_4 = 0;
              uStack_2 = 0x94dc;
              uVar40 = sub_09350();
              uVar2 = (uint)(uVar40 >> 0x20);
              puVar33 = extraout_A1_01;
            } while ((!bVar38) ||
                    ((puVar33 = extraout_A1_01, (extraout_A1_01[0x12] & 0x80000000) != 0 ||
                     (puVar33 = extraout_A1_01, *(char *)(extraout_A1_01 + 0xc) == '\x06'))));
code_r0x000094ee:
            uVar2 = (uint)(uVar40 >> 0x20);
            if ((char)uVar40 != '\0') break;
            *(byte *)((int)puVar33 + 0x37) = *(byte *)((int)puVar33 + 0x37) | 2;
            *(ushort *)((int)puVar33 + 0x32) = 0xffff;
            *(ushort *)(puVar33 + 0xc) = 0x300;
          }
        } while (((_DAT_ffffb84c != 0) && (_DAT_ffffb84c == (short)puVar33)) ||
                ((_DAT_ffffb8cc != 0 && (_DAT_ffffb8cc == (short)puVar33))));
      } while( true );
    case 0x57:
    case 0x75:
    case 0x79:
    case 0x81:
    case 0xc1:
      goto code_r0x0000caf4;
    case 0x58:
      *(short *)(iVar5 + 0x99f6) = (short)in_A0;
      *(char *)(iVar5 + 0x99f4) = cVar19;
      return uVar2;
    case 0x59:
      goto code_r0x00009984;
    case 0x5c:
      *unaff_A2 = *puVar33;
      *unaff_A2 = *(uint *)(sub_0997c + iVar5);
      *unaff_A2 = *(uint *)(iVar5 + 0x9980);
      *unaff_A2 = *(uint *)(iVar5 + 0x9984);
      *unaff_A2 = *(uint *)(iVar5 + 0x9988);
      *unaff_A2 = *(uint *)(iVar5 + 0x998c);
      *unaff_A2 = *(uint *)(iVar5 + 0x9990);
      *unaff_A2 = *(uint *)(iVar5 + 0x9994);
      *unaff_A2 = *(uint *)(iVar5 + 0x9998);
      *unaff_A2 = *(uint *)(iVar5 + 0x999c);
      *unaff_A2 = *(uint *)(iVar5 + 0x99a0);
      *unaff_A2 = *(uint *)(sub_099a2 + iVar5 + 2);
      *unaff_A2 = *(uint *)(iVar5 + 0x99a8);
      *unaff_A2 = *(uint *)(iVar5 + 0x99ac);
      *unaff_A2 = *(uint *)(iVar5 + 0x99b0);
      puVar33 = (uint *)(iVar5 + 0x99b8);
      *unaff_A2 = *(uint *)(iVar5 + 0x99b4);
code_r0x000104d0:
      *unaff_A2 = *puVar33;
      *unaff_A2 = puVar33[1];
      *unaff_A2 = puVar33[2];
      return uVar2;
    case 0x5e:
      _modo = _modo + 2;
      if (((script_passo < '\x12') || (1000 < _temporizador)) || ((controle1_aperta & 0x80) == 0)) {
        uStack_4 = 0;
        uStack_2 = 0x9230;
        script_cena_interpreta();
        pbVar29 = &jogador1;
        uStack_2 = 0x41;
        do {
          if (*pbVar29 != 0) {
            uVar7 = (ushort)*pbVar29 * 2;
            uStack_4 = 0xae32;
            (*(code *)(uint)CONCAT12(0x11f < uVar7,*(undefined2 *)((short)uVar7 + 0xb236)))();
            uStack_4 = 0xae36;
            sub_0b132();
            uStack_4 = 0xae38;
            sub_0ae4c();
            pbVar29 = extraout_A0_50;
          }
          pbVar29 = pbVar29 + 0x80;
          uStack_2 = uStack_2 + -1;
        } while (uStack_2 != -1);
        DAT_fffffa1b = DAT_fffffa1b & 0xfe;
        sprite_link = '\0';
        sprites_restantes = 'O';
        if (DAT_fffffa04 != '\0') {
          uStack_4 = 0;
          uStack_2 = 0xaeb4;
          sub_1048c();
          sprites_restantes = sprites_restantes + -2;
          sprite_link = sprite_link + '\x02';
        }
        uStack_4 = 0;
        uStack_2 = 0xaec0;
        sub_10b70();
        _sprite_ponteiro = -0x2600;
        puVar28 = (ushort *)0xffffe9e0;
        sVar16 = 0x3f;
        do {
          uVar2 = (uint)*puVar28;
          if (*puVar28 != 0) {
            uStack_4 = 0;
            uStack_2 = 0xaed2;
            sub_0aeee();
            do {
              uStack_4 = 0;
              uStack_2 = 0xaed8;
              uVar2 = sprite_monta();
              uVar7 = *puVar28;
              *puVar28 = uVar7 - 2;
            } while ((ushort)(uVar7 - 2) != 0);
          }
          puVar28 = puVar28 + -0x10;
          sVar16 = sVar16 + -1;
        } while (sVar16 != -1);
        *(undefined4 *)(int)_sprite_ponteiro = 0;
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0x9248;
      uVar2 = objetos_limpa();
      _modo = 0xc;
code_r0x0000924e:
      return uVar2;
    case 0x62:
      goto code_r0x0000ff94;
    case 99:
      bVar38 = (byte)((byte)unaff_D2 | 1) == 0;
      uStack_4 = 0;
      uStack_2 = 0xe3b8;
      uVar2 = escolhe_alvo_mais_proximo();
      if (bVar38) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xe3c8;
      anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_63 + 0xd) = 1;
      uVar36 = 0;
      uVar39 = 0;
      if ((*(byte *)(extraout_A0_63 + 0x48) & 8) == 0) {
        uVar36 = *(char *)(extraout_A0_63 + 0x40) < '\0';
        uVar39 = *(char *)(extraout_A0_63 + 0x40) == '\0';
        if (!(bool)uVar39) {
          uVar36 = false;
          uVar39 = false;
        }
        goto LAB_0000e3e0;
      }
LAB_0000e3e6:
      uStack_4 = 0;
      uStack_2 = 0xe3ea;
      uVar2 = contato_troca_estado();
      if ((bool)uVar36) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xe3f0;
      ponto_ao_lado_com_recuo();
      uStack_4 = 0;
      uStack_2 = 0xe3f4;
      uVar2 = vai_ao_ponto();
      if (!(bool)uVar39) {
        *(undefined2 *)(extraout_A0_64 + 0x30) = 0x800;
        return uVar2;
      }
      goto move_com_colisao;
    case 100:
      uStack_4 = 0;
      uStack_2 = 0x939a;
      inimigo_le_distancia();
      uStack_4 = 0;
      uStack_2 = 0x939c;
      sub_093ce();
      uStack_4 = 0;
      uStack_2 = 0x939e;
      sub_093b4();
      uStack_4 = 0;
      uStack_2 = 0x93a2;
      sub_09406();
      return (uint)(ushort)((ushort)(byte)((byte)unaff_D6 - 0x20) * 4);
    case 0x65:
      goto code_r0x0000ff9c;
    case 0x67:
      goto sub_1040a;
    case 0x68:
      bVar8 = *(byte *)((int)in_A0 + 0x31);
      *(byte *)((int)in_A0 + 0x31) = bVar8 | 0x20;
      if ((bVar8 & 0x20) == 0) {
        uStack_4 = 0;
        uStack_2 = 0x9bcc;
        som_toca();
        iVar5 = (int)*(short *)((int)extraout_A0_30 + 0x3e);
        bVar8 = *(byte *)(iVar5 + 0x34);
        uVar7 = *(ushort *)((int)extraout_A0_30 + 0x32) - (ushort)bVar8;
        *(ushort *)((int)extraout_A0_30 + 0x32) = uVar7;
        if (((int)((uint)uVar7 << 0x10) < 0) ||
           (bVar13 = *(byte *)((int)extraout_A0_30 + 0x37),
           *(byte *)((int)extraout_A0_30 + 0x37) = bVar13 & 0xfe, (bVar13 & 1) != 0)) {
          *(undefined2 *)(extraout_A0_30 + 0xc) = 0x300;
          return (uint)bVar8;
        }
        if ((*(byte *)(iVar5 + 0x30) & 0xfe) == 0x1c) {
          bVar8 = *(char *)(iVar5 + 0x50) + 1;
          *(byte *)((int)extraout_A0_30 + 0x4a) = bVar8;
          *(byte *)((int)extraout_A0_30 + 0x31) = *(byte *)((int)extraout_A0_30 + 0x31) & 0xfd;
          return (uint)bVar8;
        }
        uVar2 = 2;
        if ((*(byte *)((int)extraout_A0_30 + 9) & 2) == 0) {
          uVar2 = 0xfffffffe;
        }
        *(short *)(extraout_A0_30 + 4) = (short)uVar2 + *(short *)(extraout_A0_30 + 4);
        *(byte *)(extraout_A0_30 + 0x14) = 0x18;
        in_A0 = extraout_A0_30;
      }
      else {
        *(undefined1 *)(iVar5 + 0x99f4) = 0;
      }
      bVar8 = *(byte *)(in_A0 + 0x14) - 1;
      *(byte *)(in_A0 + 0x14) = bVar8;
      if (bVar8 == 0) {
        *(undefined2 *)(in_A0 + 0xc) = 0x100;
      }
      return uVar2;
    case 0x6a:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
      uStack_4 = 0;
      uStack_2 = 0x7c94;
      uVar2 = sub_0b1da();
      iVar5 = (int)*(short *)(extraout_A0_14 + 0x14);
      in_A0 = extraout_A0_14;
      if ((*(byte *)(iVar5 + 0x30) < 7) &&
         ((*(char *)(iVar5 + 0x30) != '\x06' ||
          (uVar2 = (uint)(ushort)(*(short *)(extraout_A0_14 + 6) + 0x18U),
          (ushort)(*(short *)(extraout_A0_14 + 6) + 0x18U) < *(ushort *)(iVar5 + 0x18))))) {
        return uVar2;
      }
      goto sub_06c6e;
    case 0x6b:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x69;
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 2;
      uVar2 = (uint)(ushort)(uVar18 * -2);
      if ((ushort)(uVar18 * -2) < 8) {
        uVar7 = *(short *)(in_A0 + 4) - *(short *)(iVar5 + 0x9988);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        uVar2 = (uint)uVar7;
        if (uVar7 < 0x48) {
          *(undefined2 *)(in_A0 + 0xc) = 0xd00;
        }
      }
      return uVar2;
    case 0x6c:
    case 0xf9:
      if (!(bool)uVar39) {
        if (*(ushort *)(in_A0 + 10) < 0x78) {
          return uVar2;
        }
        if (0x1c7 < *(ushort *)(in_A0 + 10)) {
          return uVar2;
        }
        bVar8 = *(byte *)(iVar5 + 0x99ba);
        *(byte *)((int)in_A0 + 0x37) = *(byte *)((int)in_A0 + 0x37) & 0xfe;
        *(byte *)((int)in_A0 + 0x37) = bVar8 | *(byte *)((int)in_A0 + 0x37);
        return (uint)CONCAT11(uVar37,bVar8);
      }
      if (*(short *)(iVar5 + 0x99c4) != 0) {
        return 0;
      }
      if (*(char *)(iVar5 + 0x99f4) == '\x03') {
        return 0;
      }
      uVar12 = *(short *)(iVar5 + 0x9990) - *(short *)(in_A0 + 6);
      if (-1 < (int)((uint)uVar12 << 0x10)) goto LAB_0000aaf6;
code_r0x0000aaf4:
      uVar12 = -uVar12;
LAB_0000aaf6:
      if (8 < (short)uVar12) {
        return uVar2;
      }
      return uVar2;
    case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x76:
      goto code_r0x00009a78;
    case 0x77:
    case 0x7b:
    case 0xf0:
      goto code_r0x000099a8;
    case 0x7a:
      goto code_r0x00009f78;
    case 0x7d:
      if (*(short *)(in_A0 + 4) <= (short)(_camera_x + 0x144)) {
        return 0;
      }
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
      *(byte *)(in_A0 + 0x10) = *(byte *)(in_A0 + 0x10) & 0x7f;
      return 1;
    case 0x7f:
    case 0x83:
    case 0x88:
    case 0x8c:
      goto LAB_0000999c;
    case 0x80:
      if ((byte)((byte)in_D1 | 9) != 0) {
        uVar2 = 0x10;
      }
      *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(iVar5 + 0x9988);
      *(short *)(in_A0 + 4) = (short)uVar2 + *(short *)(in_A0 + 4);
      *(byte *)(in_A0 + 0x14) = 0x20;
      *(byte *)(in_A0 + 0x14) = *(byte *)(in_A0 + 0x14) - 1;
      return uVar2;
    case 0x84:
    case 0x9f:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x86:
      uVar7 = *(ushort *)((short)uVar12 + 0x105ba);
      uVar12 = *(ushort *)((short)uVar12 + 0x105bc);
      do {
        uVar17 = (uVar7 & *(ushort *)puVar33) + uVar18 * -2;
        if (-1 < (int)((uint)uVar17 << 0x10)) {
          *(ushort *)puVar33 = uVar12 & *(ushort *)puVar33 | uVar17;
        }
        puVar33 = (uint *)((int)puVar33 + 2);
        unaff_D7w = unaff_D7w + -1;
      } while (unaff_D7w != -1);
      _passos_fade = _passos_fade + -1;
      return uVar2;
    case 0x87:
      uStack_4 = 0;
      uStack_2 = 0xc9ac;
      uVar2 = sub_0b1de();
      *(byte *)((int)extraout_A0_52 + 10) = *(byte *)((int)extraout_A0_52 + 10) + 1;
      uVar39 = *(byte *)(extraout_A0_52 + 0x16) == 0;
      in_A0 = extraout_A0_52;
    case 0xd3:
    case 0xe6:
      if (!(bool)uVar39) {
        *(undefined2 *)(in_A0 + 6) = 200;
      }
      return uVar2;
    case 0x89:
      return uVar2;
    case 0x8a:
    case 0xd8:
      if ((bVar8 & 0xf) == 4) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
      }
      return uVar7 & 0xffffff0f;
    case 0x8b:
      uVar2 = *(ushort *)((int)in_A0 + 0x56) & 0xffff0003;
      if ((*(ushort *)((int)in_A0 + 0x56) & 3) == 3) {
        uStack_4 = 0;
        uStack_2 = 0xcace;
        uVar2 = som_toca();
        in_A0 = extraout_A0_53;
      }
      sVar16 = *(short *)(in_A0 + 0x15) + -1;
      *(short *)(in_A0 + 0x15) = sVar16;
      if (sVar16 != 0) {
        return uVar2;
      }
      *(undefined2 *)(in_A0 + 0x15) = 1;
      uStack_4 = 0;
      uStack_2 = 0xcaf0;
      uVar2 = sub_0ba82();
      uVar39 = *(byte *)(extraout_A0_54 + 0x16) == 0;
      in_A0 = extraout_A0_54;
code_r0x0000caf4:
      if (!(bool)uVar39) {
        if (*(byte *)(in_A0 + 0x16) == 2) {
          *(undefined2 *)(in_A0 + 0x15) = 0x3c;
          *(byte *)(in_A0 + 0x16) = 0;
          *(byte *)((int)in_A0 + 0x5a) = 0;
          *(byte *)(in_A0 + 0xc) = 4;
          return uVar2;
        }
        uStack_4 = 0;
        uStack_2 = 0xcb08;
        uVar2 = objeto_acha_livre();
        *(undefined1 *)(extraout_A1_05 + 0x58) = 1;
        *(undefined1 *)(extraout_A0_55 + 0x58) = 0;
        *(undefined1 *)(extraout_A0_55 + 0x30) = 3;
      }
      return uVar2;
    case 0x8f:
      goto code_r0x0000d978;
    case 0x92:
    case 0xd7:
      *unaff_A2 = *puVar33;
      unaff_A2[1] = *(uint *)(sub_0997c + iVar5);
      unaff_A2[2] = *(uint *)(iVar5 + 0x9980);
      unaff_A2[3] = *(uint *)(iVar5 + 0x9984);
      unaff_A2[4] = *(uint *)(iVar5 + 0x9988);
      unaff_A2[5] = *(uint *)(iVar5 + 0x998c);
      unaff_A2[6] = *(uint *)(iVar5 + 0x9990);
      unaff_A2[7] = *(uint *)(iVar5 + 0x9994);
      unaff_A2[8] = *(uint *)(iVar5 + 0x9998);
      unaff_A2[9] = *(uint *)(iVar5 + 0x999c);
      unaff_A2[10] = *(uint *)(iVar5 + 0x99a0);
      unaff_A2[0xb] = *(uint *)(sub_099a2 + iVar5 + 2);
      unaff_A2[0xc] = *(uint *)(iVar5 + 0x99a8);
      return uVar2;
    case 0x94:
      return uVar2;
    case 0x97:
    case 0xcf:
      *(undefined2 *)(in_A0 + 0x15) = *(undefined2 *)(iVar5 + 0x9994);
      *(byte *)((int)in_A0 + 0x51) = 5;
      *(byte *)((int)in_A0 + 0x52) = 0x30;
      bVar38 = false;
      uStack_4 = 0;
      uStack_2 = 0xecb6;
      uVar2 = contato_troca_estado();
      if (bVar38) {
        return uVar2;
      }
      uStack_4 = 0;
      uStack_2 = 0xecbe;
      vira_para_o_alvo();
      in_A0 = extraout_A0_72;
      puVar33 = extraout_A1_09;
      if (*(byte *)(extraout_A0_72 + 0x10) != 0) {
        uVar7 = *(ushort *)(extraout_A1_09 + 4) - *(short *)(extraout_A0_72 + 4);
        uVar2 = (uint)uVar7;
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar2 = (uint)(ushort)-uVar7;
        }
LAB_0000ecd0:
        if ((ushort)uVar2 < 0x40) {
          *(undefined2 *)(in_A0 + 0xc) = 0xc00;
          return uVar2;
        }
      }
      uVar7 = *(ushort *)(puVar33 + 7);
      uVar2 = (uint)uVar7;
      if (uVar7 != *(ushort *)(in_A0 + 0x15)) {
        bVar8 = *(byte *)((int)in_A0 + 0x51) - 1;
        *(byte *)((int)in_A0 + 0x51) = bVar8;
        uVar37 = bVar8 == 0;
code_r0x0000ece4:
        uVar7 = (ushort)uVar2;
        if ((bool)uVar37) goto LAB_0000ed34;
      }
      *(ushort *)(in_A0 + 0x15) = uVar7;
      uVar37 = uVar7 == 0;
      uStack_4 = 0;
      uStack_2 = 0xecee;
      ponto_ao_lado_com_recuo();
      uStack_4 = 0;
      uStack_2 = 0xecf2;
      uVar2 = vai_ao_ponto();
      if (!(bool)uVar37) {
        bVar8 = *(byte *)((int)extraout_A0_73 + 0x52) - 1;
        *(byte *)((int)extraout_A0_73 + 0x52) = bVar8;
        in_A0 = extraout_A0_73;
        if (bVar8 != 0) {
code_r0x0000ed1a:
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
          *(byte *)(in_A0 + 0x14) = 8;
          *(byte *)((int)in_A0 + 10) = 1;
          *(byte *)((int)in_A0 + 0xd) = 1;
          return uVar2;
        }
LAB_0000ed34:
        *(undefined2 *)(in_A0 + 0xc) = 0x900;
        return uVar2;
      }
      *(byte *)((int)extraout_A0_73 + 1) = *(byte *)((int)extraout_A0_73 + 1) | 4;
      uStack_4 = 0;
      uStack_2 = 0xecfe;
      uVar2 = sub_09fe6();
      if (*(char *)(extraout_A0_74 + 0x50) != '\0') {
        *(char *)(extraout_A0_74 + 0x50) = *(char *)(extraout_A0_74 + 0x50) + -1;
        return uVar2;
      }
      bVar8 = *(byte *)(extraout_A0_74 + 1);
      bVar38 = (bVar8 & 4) == 0;
      *(byte *)(extraout_A0_74 + 1) = bVar8 | 4;
sub_09f6a:
      uStack_4 = 0;
      uStack_2 = 0x9f6e;
      cenario_colisao_le();
      iVar5 = extraout_A0_37;
      if (!bVar38) {
code_r0x00009f78:
        uStack_4 = 0;
        uStack_2 = 0x9f80;
        uVar2 = sub_0ad18();
        puVar33 = extraout_A0_38;
        if ((sVar16 == 0) || (uVar37 = sVar16 == 0xf0, 0xf0 < sVar16)) goto LAB_00009f1a;
        uStack_4 = 0;
        uStack_2 = 0x9f8c;
        sub_09f96();
        uStack_4 = 0;
        uStack_2 = 0x9f90;
        uVar2 = colisao_com_objetos();
        puVar33 = extraout_A0_39;
        if ((bool)uVar37) {
          return uVar2;
        }
        goto LAB_00009f0a;
      }
code_r0x0000973e:
      *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + 0x12000;
      if (((*(byte *)(iVar5 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar5 + 0x24))) {
        *(undefined4 *)(iVar5 + 0x24) = 0x100000;
      }
      iVar1 = *(int *)(iVar5 + 0x24) + *(int *)(iVar5 + 0x18);
      *(int *)(iVar5 + 0x18) = iVar1;
      bVar38 = iVar1 == 0;
      uStack_4 = 0;
      uStack_2 = 0x976c;
      cenario_colisao_le();
      if (bVar38) {
        if (0xff < sVar16) {
          extraout_A0_16[1] = extraout_A0_16[1] | 0x10;
        }
        if (*(short *)(extraout_A0_16 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0_16 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_16 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_16 + 0x18) - sVar16))) {
          if (sVar16 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0_16 + 0x18) = sVar16;
          if (sVar16 != 0) {
            return 1;
          }
        }
      }
      if (*extraout_A0_16 != '(') {
        uStack_4 = 0;
        uStack_2 = 0x978e;
        sub_0997e();
        uStack_4 = 0;
        uStack_2 = 0x9792;
        sub_095e8();
        *(undefined2 *)(extraout_A0_17 + 0x30) = 0x600;
      }
      return 0;
    case 0x98:
    case 0xc6:
    case 0xd0:
    case 0xf7:
      goto code_r0x000099c8;
    case 0x9b:
      goto LAB_00009e20;
    case 0x9d:
      uVar7 = *(ushort *)(in_A0 + 0x18) - *(short *)(in_A0 + 4);
      if ((int)((uint)uVar7 << 0x10) < 0) {
        uVar7 = -uVar7;
      }
      if (uVar7 < 4) {
        uVar7 = *(short *)((int)in_A0 + 0x62) - *(short *)(in_A0 + 5);
        if ((int)((uint)uVar7 << 0x10) < 0) {
          uVar7 = -uVar7;
        }
        if (uVar7 < 4) {
          return (uint)*(ushort *)(in_A0 + 0x18);
        }
      }
      uStack_4 = 0;
      uStack_2 = 0x9638;
      uVar41 = velocidade_ate_o_ponto();
      *(undefined8 *)(extraout_A0_15 + 0x1c) = uVar41;
      return (uint)((ulonglong)uVar41 >> 0x20);
    case 0x9e:
      goto code_r0x00010096;
    case 0xa1:
      while( true ) {
        uVar12 = ((ushort)(in_D1 >> 3) & 0x1fff | (ushort)uVar2) * 2;
        puVar28 = unaff_A6 + 1;
        uVar7 = *unaff_A6;
        *(ushort *)((int)unaff_A2 + (int)(short)uVar12) = uVar7 & 0xeee;
        if ((uVar7 & 1) != 0) break;
        uVar2 = (uint)(ushort)(*puVar28 >> 0xc | *puVar28 & 0x10);
        in_D1 = (uint)(*puVar28 & 0x100);
        unaff_A6 = puVar28;
      }
      return (uint)uVar12;
    case 0xa2:
    case 0xbb:
      goto code_r0x0001097c;
    case 0xa4:
      bVar8 = bVar8 | 1;
      uVar2 = uVar7 | 1;
      do {
        if ((bVar8 == 0) && (bVar38 = puVar33[1] == 0, !bVar38)) {
          uStack_4 = 0;
          uStack_2 = 0x9588;
          uVar2 = sub_09350();
          puVar33 = extraout_A1_02;
          if (bVar38) {
            *(ushort *)(extraout_A1_02 + 0xc) = 0x400;
            *(ushort *)((int)extraout_A1_02 + 0x32) = 0xffff;
            uVar2 = (byte)*(ushort *)(extraout_A1_02 + 4) & 0xffffff03;
            *(byte *)((int)extraout_A1_02 + 0x4a) = (byte)*(ushort *)(extraout_A1_02 + 4) & 3;
            puVar33 = extraout_A1_02;
          }
        }
        do {
          puVar34 = puVar33;
          puVar33 = puVar34 + 0x20;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) {
            pcVar21 = &DAT_ffffc900;
            sVar16 = 0x17;
            do {
              if (*pcVar21 == '\0') {
                *pcVar21 = ')';
                return uVar2;
              }
              pcVar21 = pcVar21 + 0x80;
              sVar16 = sVar16 + -1;
            } while (sVar16 != -1);
            _DAT_ffffc900 = 0x2900;
            return uVar2;
          }
          uVar2 = (uint)*(byte *)puVar33;
        } while (*(byte *)puVar33 == 0);
        bVar8 = *(byte *)((int)puVar34 + 0x81) & 1;
      } while( true );
    case 0xa5:
      if (*(char *)(iVar5 + 0x9982) == '\x01') {
        uStack_4 = 0;
        uStack_2 = 0xa1ee;
        som_toca();
        *(short *)(extraout_A0_42 + 0x32) =
             *(short *)(extraout_A0_42 + 0x32) -
             (ushort)*(byte *)(*(short *)(extraout_A0_42 + 0x3e) + 0x34);
        *(undefined2 *)(extraout_A0_42 + 0x30) = 0x300;
        *(undefined1 *)(extraout_A0_42 + 0x4b) = 0;
        *(byte *)(extraout_A0_42 + 0x31) = *(byte *)(extraout_A0_42 + 0x31) | 1;
        *(byte *)(extraout_A0_42 + 1) = *(byte *)(extraout_A0_42 + 1) & 0xfb;
        *(undefined1 *)(extraout_A0_42 + 0x4a) = 0;
        *(undefined2 *)(extraout_A0_42 + 0x1c) = 3;
        *(undefined4 *)(extraout_A0_42 + 0x24) = 0xfffb0000;
        *(byte *)(extraout_A0_42 + 0x48) = *(byte *)(extraout_A0_42 + 0x48) & 0xfe;
        bVar38 = false;
        uStack_4 = 0;
        uStack_2 = 0xa232;
        uVar2 = sub_0969e();
        if (bVar38) {
          *(short *)(extraout_A0_43 + 0x1c) = -*(short *)(extraout_A0_43 + 0x1c);
        }
        *(undefined1 *)(extraout_A0_43 + 10) = 2;
      }
      return uVar2;
    case 0xa7:
    case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xad:
    case 0xdd:
    case 0xec:
    case 0xfa:
    case 0xfd:
      goto LAB_000099c2;
    case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb6:
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0xfa74;
      return uVar2;
    case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xba:
      uVar7 = (ushort)*(char *)((short)(ushort)(*(byte *)((int)in_A0 + 0x41) & 0xf) + 0x9484);
      *(ushort *)(in_A0 + 0x1a) = uVar7;
      *(ushort *)((int)in_A0 + 0x66) =
           (ushort)*(byte *)((short)(ushort)(*(byte *)((int)in_A0 + 0x41) >> 4) + 0x9484);
      return (uint)uVar7;
    case 0xbd:
      *(byte *)((int)in_A0 + (int)(short)uVar7) = *(byte *)((int)in_A0 + (int)(short)uVar7) | 0xe9;
      *(byte *)((int)puVar33 + (int)(short)uVar7) =
           *(byte *)((int)puVar33 + (int)(short)uVar7) | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xcb:
      pbVar29 = (byte *)((int)in_A0 + -1);
      *pbVar29 = *pbVar29 | 0x10;
code_r0x0000de24:
      *(short *)(pbVar29 + 0x18) = *(short *)(pbVar29 + 0x18) + -0x12;
      pbVar29[1] = pbVar29[1] | 0x40;
      if ((pbVar29[0x31] & 4) != 0) {
        bVar8 = pbVar29[0x31];
        pbVar29[0x31] = bVar8 | 8;
        if ((bVar8 & 8) == 0) {
          pbVar29[0x24] = 0;
          pbVar29[0x25] = 1;
          pbVar29[1] = pbVar29[1] | 4;
          pbVar29[0x48] = pbVar29[0x48] & 0x7f;
          pbVar29[0x14] = 0;
          pbVar29[0x15] = 3;
        }
        uVar37 = 0;
        uStack_4 = 0;
        uStack_2 = 0xde5c;
        sub_0b21e();
        uStack_4 = 0;
        uStack_2 = 0xde60;
        uVar2 = cenario_colisao_le();
        if (!(bool)uVar37) {
          *(short *)(extraout_A0_60 + 0x18) = sVar16;
          *(byte *)(extraout_A0_60 + 1) = *(byte *)(extraout_A0_60 + 1) & 0xbf;
          *(undefined1 *)(extraout_A0_60 + 0x40) = 0;
          *(undefined2 *)(extraout_A0_60 + 0x30) = 0x100;
        }
      }
      return uVar2;
    case 0xce:
      unaff_A4[0x40] = unaff_A4[0x40] | 0x4efa;
      DAT_fffffa70 = DAT_fffffa70 + '\x01';
      bVar8 = *(byte *)in_A0 - 0x20;
      uVar2 = (uint)bVar8;
      sVar16 = 2;
      pcVar21 = &DAT_fffffa60;
      if (_fase == 0) {
        sVar16 = 1;
        pcVar21 = &DAT_fffffa61;
      }
      goto LAB_00009dea;
    case 0xd9:
      return uVar2;
    case 0xe2:
      goto code_r0x0000ffa8;
    case 0xe7:
      uVar39 = (byte)((byte)unaff_D4 | 0x48) == 0;
      goto code_r0x00009984;
    case 0xe9:
      bVar8 = bVar8 | 1;
      uVar2 = uVar7 | 1;
      goto code_r0x000094d0;
    case 0xed:
      unaff_A6[-0xa21] = uVar7 & unaff_A6[-0xa21];
      sVar16 = *(short *)((int)in_A0 + 0x66) + -1;
      *(short *)((int)in_A0 + 0x66) = sVar16;
      if (sVar16 != 0) {
        puVar33 = (uint *)0xcbf8;
estado_despacha_rel_A:
                    /* WARNING: Could not recover jumptable at 0x00012b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar2 = (*(code *)((int)puVar33 +
                          (int)*(short *)((int)puVar33 +
                                         (int)(short)((ushort)*(byte *)(in_A0 + 0xc) * 2))))();
        return uVar2;
      }
      goto code_r0x000103d0;
    case 0xee:
      goto code_r0x000099b4;
    case 0xef:
    case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf2:
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xc;
      goto code_r0x00009a7a;
    case 0xf3:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
      if ((byte)((byte)in_D1 | 1) == 0) {
        sVar16 = ((short)unaff_D3 + 0x80) - _camera_y;
        *(ushort *)((int)in_A0 + 0x29) = (uVar12 + 0x80) - _camera_x;
        *(short *)((int)in_A0 + 0x2d) = sVar16;
      }
      return uVar2;
    case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xfb:
      uVar2 = uVar7 | 0x52;
      uVar39 = (bVar8 | 0x52) == 0;
code_r0x0001097c:
      if (!(bool)uVar39) {
        som_fila = 0xbf;
      }
      bVar8 = tempo_esgotado & 2;
      tempo_esgotado = tempo_esgotado & 0xfd;
      if (bVar8 != 0) {
        sVar16 = 0xf;
        puVar32 = (undefined4 *)0x10a6e;
        if ((_fase == 7) && (puVar32 = (undefined4 *)0x10aee, (DAT_ffffff44 & 0x80) != 0)) {
          puVar32 = (undefined4 *)0x10aae;
        }
        puVar25 = (undefined4 *)0xff9800;
        do {
          puVar26 = puVar25 + 1;
          *puVar25 = *puVar32;
          sVar16 = sVar16 + -1;
          puVar25 = puVar26;
          puVar32 = puVar32 + 1;
        } while (sVar16 != -1);
        puVar32 = (undefined4 *)0xffffda10;
        while( true ) {
          puVar25 = puVar32 + 1;
          uVar3 = *puVar32;
          if ((char)uVar3 == '\0') break;
          puVar27 = puVar26 + 1;
          *puVar26 = CONCAT31((int3)((uint)uVar3 >> 8),(char)uVar3 + '\b');
          puVar32 = puVar32 + 2;
          puVar26 = puVar26 + 2;
          *puVar27 = *puVar25;
        }
        *puVar26 = uVar3;
        uStack_4 = 1;
        uStack_2 = 0xb5c;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb60;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb64;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb68;
        sub_10454();
        uStack_4 = 1;
        uStack_2 = 0xb6c;
        uVar2 = sub_1045c();
        uRamffffda10 = 0;
        return uVar2;
      }
      DAT_fffffa4a = DAT_fffffa4a + -1;
      if (DAT_fffffa4a != '\0') {
        return uVar2;
      }
      tempo_esgotado = 0;
      uStack_4 = 1;
      uStack_2 = 0x99a;
      musica_fase_toca();
      _DAT_fffffb00 = 0x55;
      uVar2 = 0;
code_r0x000109a2:
                    /* WARNING: Could not recover jumptable at 0x000109ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*(code *)(*(short *)((short)((short)CONCAT31((int3)(uVar2 >> 8),jogadores_ativos) * 2) +
                                   0x109d4) + 0x109d6))();
      return uVar2;
    case 0xfc:
      return uVar2;
    case 0xfe:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xff:
      *(uint *)((int)in_A0 + -0x2236) = (unaff_D6 | 0xfa) + *(int *)((int)in_A0 + -0x2236);
      pcVar21 = (char *)((int)puVar33 + *(int *)unaff_A6 + -0x5bc2);
      *pcVar21 = *pcVar21 - (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    bVar8 = *(byte *)(in_A0 + 0x12);
    uVar39 = (bVar8 & 0x10) == 0;
    *(byte *)(in_A0 + 0x12) = bVar8 | 0x10;
code_r0x00009984:
    if (!(bool)uVar39) {
      return uVar2;
    }
    unaff_D7w = -0x2b;
    if (*(byte *)in_A0 != 0x26) {
      unaff_D7w = -0x28;
      bVar8 = *(byte *)((int)in_A0 + 0x11) & 1;
code_r0x00009998:
      if (bVar8 != 0) {
        unaff_D7w = -0x27;
      }
    }
LAB_0000999c:
    sVar16 = 2;
    pcVar21 = &som_fila;
    do {
      if ((char)unaff_D7w == *pcVar21) {
        return uVar2;
      }
      sVar16 = sVar16 + -1;
      pcVar21 = pcVar21 + 1;
    } while (sVar16 != -1);
    sVar16 = 2;
    pcVar21 = &som_fila;
    do {
      if (*pcVar21 == '\0') {
        *pcVar21 = (char)unaff_D7w;
        return uVar2;
      }
      pcVar21 = pcVar21 + 1;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    return uVar2;
  case 0x2a:
    goto code_r0x000055cc;
  case 0x2b:
  case 0x3f:
  case 0x49:
  case 0x97:
  case 0xae:
  case 0xb8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2c:
  case 0x40:
  case 0x4a:
  case 0x98:
  case 0xaf:
  case 0xb9:
  case 0xf3:
  case 0xf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
  case 0xfa:
    uVar2 = uVar7 | 0x3c;
  case 0x4b:
    while( true ) {
      puVar33 = (uint *)((int)in_A1 + (short)uVar2 * 4 + -0x6a);
      *puVar33 = *puVar33 | 0x4eb90001;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) break;
LAB_0000b4a2:
      uStack_4 = 0;
      uStack_2 = 0xb4a8;
      uVar2 = sub_10496();
      in_A1 = extraout_A1_03;
    }
    uStack_4 = 0;
    uStack_2 = 0xb4c8;
    cena_kosinski_carrega();
    uStack_4 = 0;
    uStack_2 = 0xb4ce;
    cena_kosinski_carrega();
    _DAT_00c00004 = 0x49a00002;
    unaff_D7w = 0x34;
LAB_0000b4e8:
    do {
      uStack_4 = 0;
      uStack_2 = 0xb4ee;
      sub_10496();
      unaff_D7w = unaff_D7w + -1;
    } while (unaff_D7w != -1);
    uStack_4 = 0;
    uStack_2 = 0xb4f8;
    cena_kosinski_carrega();
    sVar16 = 7;
    do {
      uStack_4 = 0;
      uStack_2 = 0xb508;
      sub_103d0();
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    uStack_4 = 0;
    uStack_2 = 0xb51a;
    sub_103d0();
    uStack_4 = 0;
    uStack_2 = 0xb520;
    sub_103d0();
    uStack_4 = 0;
    uStack_2 = 0xb526;
    cena_kosinski_carrega();
    uStack_4 = 0;
    uStack_2 = 0xb52c;
    cena_kosinski_carrega();
    uStack_2 = 1;
    uStack_4 = 0;
    do {
      sub_0b9ba();
      uStack_2 = uStack_2 + -1;
    } while (uStack_2 != -1);
    uStack_4 = 0;
    uStack_2 = 0xb550;
    sub_3f65e();
    uStack_4 = 0;
    uStack_2 = 0xb556;
    uVar2 = arte_carrega();
    return uVar2;
  case 0x2e:
  case 0x46:
  case 0x4c:
  case 0x83:
  case 0x9d:
  case 0xb5:
  case 0xbb:
  case 0xcb:
  case 0xe0:
  case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x30:
  case 0x34:
  case 0x48:
  case 0x4e:
  case 0x52:
  case 0x9f:
  case 0xa3:
  case 0xb7:
  case 0xbd:
  case 0xc1:
    bRam0000ba10 = bRam0000ba10 | 0xc0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x31:
  case 0x4f:
  case 0xa0:
  case 0xbe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x32:
  case 0x50:
  case 0xa1:
  case 0xbf:
  case 0xfb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x35:
  case 0x61:
  case 0xac:
  case 0xd3:
  case 0xe8:
    return uVar2;
  case 0x36:
  case 0xd2:
    goto code_r0x0000547c;
  case 0x38:
  case 0x62:
  case 0xa5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x39:
  case 0x8e:
  case 0xa6:
  case 0xd7:
  case 0xec:
    goto code_r0x00005472;
  case 0x3a:
  case 0xa7:
    do {
      sVar16 = 0xf;
      puVar33 = in_A1;
      do {
        uVar7 = (ushort)unaff_D5;
        if ((unaff_D6 & 1) == 0) {
          uVar7 = uVar7 >> 1;
          sVar16 = sVar16 + -1;
          if (sVar16 == -1) {
            pbVar29 = (byte *)((int)in_A0 + 1);
            bVar8 = *(byte *)in_A0;
            in_A0 = (uint *)((int)in_A0 + 2);
            uVar7 = CONCAT11(*pbVar29,bVar8);
            sVar16 = 0xf;
          }
          if ((unaff_D5 & 1) == 0) {
            uVar12 = uVar7 & 1;
            uVar18 = uVar7 >> 1;
            sVar16 = sVar16 + -1;
            if (sVar16 == -1) {
              pbVar29 = (byte *)((int)in_A0 + 1);
              bVar8 = *(byte *)in_A0;
              in_A0 = (uint *)((int)in_A0 + 2);
              uVar18 = CONCAT11(*pbVar29,bVar8);
              sVar16 = 0xf;
            }
            uVar7 = uVar18 >> 1;
            sVar16 = sVar16 + -1;
            if (sVar16 == -1) {
              pbVar29 = (byte *)((int)in_A0 + 1);
              bVar8 = *(byte *)in_A0;
              in_A0 = (uint *)((int)in_A0 + 2);
              uVar7 = CONCAT11(*pbVar29,bVar8);
              sVar16 = 0xf;
            }
            uVar12 = ((ushort)(uVar12 != 0) << 1 | (ushort)((uVar18 & 1) != 0)) + 1;
            uVar2 = CONCAT31(0xffffff,*(byte *)in_A0);
            puVar34 = (uint *)((int)in_A0 + 1);
          }
          else {
            bVar8 = *(byte *)((int)in_A0 + 1);
            uVar2 = (uint)CONCAT11((char)((ushort)((short)CONCAT31(0xffffff,bVar8) << 5) >> 8),
                                   *(byte *)in_A0);
            if ((bVar8 & 7) == 0) {
              puVar34 = (uint *)((int)in_A0 + 3);
              bVar8 = *(byte *)((int)in_A0 + 2);
              if (bVar8 == 0) {
                return (uint)*(byte *)in_A0;
              }
              in_A1 = puVar33;
              if (bVar8 == 1) goto sub_085ae;
              uVar12 = (ushort)bVar8;
            }
            else {
              uVar12 = (bVar8 & 7) + 1;
              puVar34 = (uint *)((int)in_A0 + 2);
            }
          }
          do {
            in_A1 = (uint *)((int)puVar33 + 1);
            *(undefined1 *)puVar33 = *(undefined1 *)((int)puVar33 + (int)(short)uVar2);
            uVar12 = uVar12 - 1;
            puVar33 = in_A1;
          } while (uVar12 != 0xffff);
        }
        else {
          puVar34 = (uint *)((int)in_A0 + 1);
          *(byte *)puVar33 = *(byte *)in_A0;
          in_A1 = (uint *)((int)puVar33 + 1);
        }
sub_085ae:
        unaff_D5 = (uint)(uVar7 >> 1);
        unaff_D6 = (uint)((uVar7 & 1) != 0);
        sVar16 = sVar16 + -1;
        in_A0 = puVar34;
        puVar33 = in_A1;
      } while (sVar16 != -1);
      in_A0 = (uint *)((int)puVar34 + 2);
      unaff_D5 = (uint)CONCAT11(*(byte *)((int)puVar34 + 1),*(byte *)puVar34);
    } while( true );
  case 0x3b:
  case 0xa8:
    uStack_4 = 0;
    uStack_2 = 0x5c4e;
    sub_06aa6();
    *(byte *)((int)extraout_A0_09 + 1) = *(byte *)((int)extraout_A0_09 + 1) | 0x40;
    *(byte *)(extraout_A0_09 + 0xd) = 5;
    uVar2 = 0x6fa06;
    uVar11 = 0;
    sVar16 = 0;
    in_A0 = extraout_A0_09;
anim_define_e_avanca:
    *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
    in_A0[1] = uVar2;
    *(undefined2 *)((int)in_A0 + 0xe) = uVar11;
    *(short *)(in_A0 + 2) = sVar16;
    *(byte *)((int)in_A0 + 10) = 0;
    iVar5 = (int)*(short *)(uVar2 + (int)sVar16) + uVar2;
    pbVar29 = (byte *)(iVar5 + 1);
    *(byte *)(in_A0 + 3) = *pbVar29;
    *(byte *)((int)in_A0 + 0xd) = *pbVar29;
    uVar7 = *(ushort *)(iVar5 + 2);
    uVar2 = uVar7 & 0xffff7fff;
    pbVar29 = pbVar29 + (short)uVar2;
    if ((uVar7 & 0x8000) != 0) {
      pbVar29 = pbVar29 + 2;
    }
    *(byte *)((int)in_A0 + 2) = *pbVar29;
    *(byte *)((int)in_A0 + 3) = pbVar29[1];
    return uVar2;
  case 0x3e:
    goto code_r0x000055a4;
  case 0x41:
    goto code_r0x0000b450;
  case 0x42:
  case 0xb1:
    if (bVar38) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
    ((byte *)((int)in_A0 + 0x52))[0] = 0;
    ((byte *)((int)in_A0 + 0x52))[1] = 0x14;
    *(byte *)(*(short *)(in_A0 + 0x14) + 1) = *(byte *)(*(short *)(in_A0 + 0x14) + 1) & 0xfb;
    return uVar2;
  case 0x43:
  case 0xb2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
  case 0xb3:
    _DAT_fffff91a = _DAT_fffff91a + 1;
    paleta_suja = 1;
    return uVar2;
  case 0x45:
  case 0xb4:
    *(byte *)(unaff_A2 + 0x22e) = *(byte *)(unaff_A2 + 0x22e) | '\x01' << (uVar7 & 7);
code_r0x0000545c:
    in_A1 = (uint *)&jogador2;
    if (in_A0 != (uint *)&jogador1) {
      in_A1 = (uint *)&jogador1;
    }
LAB_0000546a:
    if (*(char *)in_A1 == '\0') goto code_r0x00005472;
sub_055c6:
    if (in_A0 == (uint *)&jogador1) {
code_r0x000055cc:
      jogadores_ativos = jogadores_ativos & 0xfe;
      if (_DAT_ffffff1a == 0) {
        uStack_4 = 0;
        uStack_2 = 0x55de;
        sub_0b17e();
        DAT_ffffff22 = 1;
        break;
      }
      pbVar29 = (byte *)0x550a;
      *(byte *)(in_A0 + 0xc) = 8;
      goto sub_054b6;
    }
    jogadores_ativos = jogadores_ativos & 0xfd;
    if (_DAT_ffffff1c != 0) {
LAB_00005612:
      *(byte *)(in_A0 + 0xc) = 0xd;
sub_05590:
      *(undefined2 *)(in_A0 + 0x18) = 0x808;
      uStack_4 = 0;
      uStack_2 = 0x559a;
      uVar7 = sub_0563e();
      unaff_A3 = (byte *)0x550a;
code_r0x0000559e:
      unaff_A2 = (uint *)0xff6042;
      pbVar29 = unaff_A3;
code_r0x000055a4:
      *(ushort *)((int)unaff_A2 + 0x12) = uVar7 + 0x7db;
      uStack_4 = 0;
      uStack_2 = 0x55b2;
      sub_11708();
      uStack_4 = 0;
      uStack_2 = 0x55be;
      sub_11708();
      puVar28 = (ushort *)0xff6094;
      goto code_r0x00011708;
    }
    uStack_4 = 0;
    uStack_2 = 0x5608;
    sub_0b17e();
    DAT_ffffff25 = '\x01';
    goto code_r0x0000563e;
  case 0x53:
  case 100:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x54:
  case 0x5a:
  case 0x5e:
  case 0x65:
  case 0x6b:
  case 0x6f:
    uVar2 = (uint)(byte)((char)bVar8 >> 8);
    goto code_r0x000103d0;
  case 0x55:
  case 0x66:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x56:
  case 0x67:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x80;
    uStack_4 = 0;
    uStack_2 = 0x5c2c;
    estado_despacha();
    uStack_4 = 0;
    uStack_2 = 0x5c30;
    uVar2 = sub_06a66();
    *(undefined1 *)(extraout_A0_08 + 0x7c) = 0;
    return uVar2;
  case 0x57:
  case 0x68:
    in_A0[7] = (int)-in_A0[7] >> 2;
    goto code_r0x000095e8;
  case 0x58:
  case 0x69:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x59:
  case 0x5d:
  case 0x6a:
  case 0x6e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5f:
  case 0x6c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x60:
  case 0x6d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 99:
    goto LAB_0000b4e8;
  case 0x70:
    unaff_A6[4] = 4;
    *(undefined1 *)(unaff_A6 + 0x2b) = 4;
code_r0x000095e8:
    uVar2 = 4;
    psVar23 = (short *)0xfffffb24;
    do {
      if (in_A0 == (uint *)(int)*psVar23) {
        *psVar23 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar2;
      }
      uVar7 = (short)uVar2 - 1;
      uVar2 = (uint)uVar7;
      psVar23 = psVar23 + 1;
    } while (uVar7 != 0xffff);
    return 0xffff;
  case 0x71:
    return 0x1c;
  case 0x7f:
    pbVar29 = unaff_A3 + 1;
    *unaff_A3 = *unaff_A3 | '\x01' << (unaff_D3 & 7);
    goto code_r0x000054c6;
  case 0x81:
  case 0xde:
    goto code_r0x0000535e;
  case 0x82:
    puVar33 = (uint *)((int)in_A1 + 1);
    bVar13 = *(byte *)in_A1;
    uVar9 = (undefined3)(in_D1 >> 8);
    uVar4 = CONCAT31(uVar9,bVar13);
    uVar40 = (ulonglong)CONCAT24(uVar7,uVar4);
    if ((unaff_D7w == 0) || ((char)bVar13 < '\0')) {
LAB_0000ba96:
      sVar14 = (short)(char)bVar13;
      if (sVar14 < 1) {
        unaff_D7w = sVar14 * -2;
code_r0x0000baa0:
        unaff_D7w = *(short *)(unaff_D7w + 0xbaa8);
        uVar37 = unaff_D7w == 0;
code_r0x0000baa4:
        switch(unaff_D7w + 0xbaa8) {
        case 0x3aa8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x3cd7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x5da8:
          if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
            uVar2 = 0xfffffff0;
            uVar4 = 0xffffffd0;
            uVar12 = 6;
          }
          *(short *)(in_A0 + 4) = (short)uVar4 + *(short *)(in_A0 + 4);
          *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + 0x10;
          *(short *)(in_A0 + 7) = (short)uVar2;
          *(byte *)(in_A0 + 0xc) = 3;
          *(ushort *)(in_A0 + 2) = uVar12;
          *(byte *)((int)in_A0 + 0x51) = 0;
          if (*(char *)puVar33 != '\x01') {
            return uVar2;
          }
          uVar2 = 4;
          psVar23 = (short *)0xfffffb24;
          do {
            if (*psVar23 == 0) {
              *psVar23 = (short)in_A0;
              _DAT_fffffb22 = _DAT_fffffb22 + 1;
              return uVar2;
            }
            uVar7 = (short)uVar2 - 1;
            uVar2 = (uint)uVar7;
            psVar23 = psVar23 + 1;
          } while (uVar7 != 0xffff);
          return 0;
        case 0x8aeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8b2c:
          *(byte *)unaff_A4 = bVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8bf9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8cea:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8d69:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x8da4:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x94ee:
          goto code_r0x000094ee;
        case 0x98ef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x9ef0:
          *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xd0;
          goto code_r0x00009ef4;
        case 0x9ff1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xa030:
          in_A0[5] = uVar4;
          return uVar4;
        case 0xa1f7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb05e:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb0fe:
          if ((0x5f < uVar7) && (uVar7 < 0x1e0)) {
            return uVar2;
          }
          sprite_link = sprite_link + -1;
          return uVar2;
        case 0xb4a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xb996:
          goto code_r0x0000b996;
        case 0xba18:
          do {
            _DAT_00c00004 = uVar2;
            uVar6 = uVar4 & 0xffff;
            puVar34 = puVar33;
            do {
              puVar33 = (uint *)((int)puVar34 + 1);
              _DAT_00c00000 = (ushort)*(byte *)puVar34;
              uVar7 = (short)uVar6 - 1;
              uVar6 = (uint)uVar7;
              puVar34 = puVar33;
            } while (uVar7 != 0xffff);
            uVar2 = unaff_D4 + uVar2;
            uVar7 = (short)unaff_D2 - 1;
            unaff_D2 = (uint)uVar7;
          } while (uVar7 != 0xffff);
          return uVar2;
        case 0xba96:
          goto LAB_0000ba96;
        case 0xbaa0:
          goto code_r0x0000baa0;
        case 0xbaa4:
          goto code_r0x0000baa4;
        case 0xbaa7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaa8:
          *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x2a;
code_r0x0000baac:
          pbVar29 = (byte *)((int)unaff_A6 + (short)uVar7 + 0x46);
          *pbVar29 = *pbVar29 | 0x3e;
          goto LAB_0000bab2;
        case 0xbaa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaaa:
          *(byte *)((int)unaff_A2 + 0x3e) = *(byte *)((int)unaff_A2 + 0x3e) | 0x36;
          goto sub_0bab4;
        case 0xbaab:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbaac:
          goto code_r0x0000baac;
        case 0xbaae:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbab2:
          goto LAB_0000bab2;
        case 0xbab8:
          goto code_r0x0000bab8;
        case 0xbabe:
          goto sub_0bac2;
        case 0xbac0:
          goto code_r0x0000bac0;
        case 0xbac8:
          *unaff_A6 = *unaff_A6 | 0x4e75;
sub_0bacc:
code_r0x0000bad0:
          goto sub_0bab4;
        case 0xbacc:
          goto sub_0bacc;
        case 0xbad0:
          goto code_r0x0000bad0;
        case 0xbad2:
          uVar2 = (uint)(ushort)((short)unaff_D3 + *(short *)((int)in_A0 + 0x52));
code_r0x0000bad8:
          *(short *)((int)in_A0 + 0x52) = (short)uVar2;
          goto sub_0bac2;
        case 0xbad8:
          goto code_r0x0000bad8;
        case 0xbada:
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x60e4;
        case 0xbade:
          *(byte *)(in_A0 + 0x16) = 1;
code_r0x0000bae4:
          return uVar2;
        case 0xbae4:
          goto code_r0x0000bae4;
        case 0xbae6:
          *(byte *)(in_A0 + 0x16) = 2;
code_r0x0000baec:
          goto sub_0bac2;
        case 0xbae8:
        case 0xbaec:
          goto code_r0x0000baec;
        case 0xbaee:
          *(byte *)(in_A0 + 0x16) = *(byte *)(in_A0 + 0x16) + 1;
          uVar2 = (uint)(ushort)((short)unaff_D3 + *(short *)((int)in_A0 + 0x52));
code_r0x0000baf8:
          *(short *)((int)in_A0 + 0x52) = (short)uVar2;
code_r0x0000bafc:
          goto sub_0bac2;
        case 0xbaf8:
          goto code_r0x0000baf8;
        case 0xbafa:
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x60c4;
          uVar2 = uVar2 << 2;
code_r0x0000bb00:
          uVar2 = CONCAT22((short)(uVar2 >> 0x10),(ushort)uVar2 >> 2);
code_r0x0000bb02:
          uVar2 = uVar2 | 0x4000;
code_r0x0000bb06:
          uVar2 = uVar2 << 0x10 | uVar2 >> 0x10;
          unaff_A2 = (uint *)&DAT_00c00004;
code_r0x0000bb0e:
          *unaff_A2 = uVar2;
          *(ushort *)(unaff_A2 + -1) = (ushort)uVar4;
          return uVar2;
        case 0xbafc:
          goto code_r0x0000bafc;
        case 0xbb00:
          goto code_r0x0000bb00;
        case 0xbb02:
          goto code_r0x0000bb02;
        case 0xbb06:
          goto code_r0x0000bb06;
        case 0xbb0e:
          goto code_r0x0000bb0e;
        case 0xbb28:
          uVar2 = 0x14;
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
          *(undefined2 *)(in_A0 + 0x15) = 0x90;
          *(byte *)(in_A0 + 0xc) = 1;
          goto sub_0bb40;
        case 0xbb38:
          *unaff_A4 = *unaff_A4 | 0x117c;
sub_0bb40:
          sVar16 = *(short *)(in_A0 + 0x15) + -1;
          *(short *)(in_A0 + 0x15) = sVar16;
          if (sVar16 == 0) goto code_r0x000103d0;
          goto sub_0ba40;
        case 0xbb40:
          goto sub_0bb40;
        case 0xbb5c:
          goto estado_despacha_rel_A;
        case 0xbb68:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbb86:
          goto sub_0b1e6;
        case 0xbba7:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xbd28:
          *(undefined2 *)(in_A0 + 0x15) = 200;
          *(byte *)(in_A0 + 0xc) = 1;
          bVar8 = *(byte *)((int)in_A0 + 0x59);
          *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) + 1;
          iVar5 = (int)(short)((ushort)bVar8 << 4);
          _DAT_fffff446 = *(undefined4 *)(iVar5 + 0x3f4fe);
          _DAT_fffff44a = *(undefined4 *)(iVar5 + 0x3f502);
          _DAT_fffff44e = *(undefined4 *)(iVar5 + 0x3f506);
          _DAT_fffff452 = *(undefined4 *)(iVar5 + 0x3f50a);
          return (uint)bVar8 << 4;
        case 0xcc24:
          *(undefined2 *)(in_A0 + 0x15) = 0x40;
          uVar2 = (uint)*(byte *)(in_A0 + 0x16);
          if (*(byte *)(in_A0 + 0x16) < 0x1c) {
            uStack_4 = 0;
            uStack_2 = 0xcc60;
            func_0x0000ba02();
            uStack_4 = 0;
            uStack_2 = 0xcc72;
            func_0x0000ba02();
            *(char *)(extraout_A0_56 + 0x58) = *(char *)(extraout_A0_56 + 0x58) + '\x01';
            uVar7 = *(short *)(extraout_A0_56 + 0x50) + 0x100;
            if (0xe011 < uVar7) {
              uVar7 = 0xc012;
            }
            *(ushort *)(extraout_A0_56 + 0x50) = uVar7;
            uVar7 = *(short *)(extraout_A0_56 + 0x52) + 0x100;
            if (0xe011 < uVar7) {
              uVar7 = 0xc012;
            }
            *(ushort *)(extraout_A0_56 + 0x52) = uVar7;
            return (uint)uVar7;
          }
LAB_0000cca4:
          *(byte *)(in_A0 + 0xc) = 2;
          return uVar2;
        case 0xcca4:
          goto LAB_0000cca4;
        case 0xccc1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xccd9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xced9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xd8a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xd8c1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdbf1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdce4:
          *(byte *)(in_A0 + 0x14) = 0;
          if (*(byte *)(in_A0 + 0x14) == 0) {
            uStack_4 = 0;
            uStack_2 = 0xdd2a;
            uVar7 = sorteia();
            *(undefined1 *)(extraout_A0_57 + 0x50) = *(undefined1 *)((short)(uVar7 & 3) + 0x1033a);
            uStack_4 = 0;
            uStack_2 = 0xdd3e;
            uVar7 = sorteia();
            uVar7 = (uVar7 & 3) * 4;
            iVar5 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * 0x100;
            if ((*(byte *)(extraout_A0_58 + 0x31) & 4) != 0) {
              iVar5 = (uint)*(ushort *)((short)uVar7 + 0xdd68) * -0x100;
            }
            *(int *)(extraout_A0_58 + 0x1c) = iVar5;
            *(undefined2 *)(extraout_A0_58 + 0xc) = *(undefined2 *)((short)uVar7 + 0xdd6a);
            return (uint)uVar7;
          }
          *(byte *)(in_A0 + 0x14) = *(byte *)(in_A0 + 0x14) - 1;
          if (*(short *)(in_A0 + 7) < 0) {
            sVar14 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) + -0x50;
            uVar2 = CONCAT22(0xffff,sVar14);
            bVar38 = sVar14 == *(short *)(in_A0 + 4);
            if (sVar14 <= *(short *)(in_A0 + 4)) goto sub_09f6a;
          }
          else {
            uVar7 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) + 0x50;
            uVar2 = (uint)uVar7;
            bVar38 = uVar7 == *(ushort *)(in_A0 + 4);
            if ((short)*(ushort *)(in_A0 + 4) < (short)uVar7) goto sub_09f6a;
          }
          *(undefined2 *)(in_A0 + 0xc) = 0x100;
          return uVar2;
        case 0xdd19:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xdf28:
          *(ushort *)in_A0 = *(ushort *)in_A0 | 0x4eba;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xe2e4:
          uStack_4 = 0;
          uStack_2 = 0xe2ea;
          anim_define_virado_ao_alvo();
          *(undefined1 *)(extraout_A0_61 + 10) = 1;
          *(byte *)(extraout_A0_61 + 1) = *(byte *)(extraout_A0_61 + 1) & 0xfb;
          cVar19 = *(char *)((short)(DAT_fffffb09 & 3) + 0xe322);
          *(char *)(extraout_A0_61 + 0x50) = cVar19;
          bVar38 = cVar19 < '\0';
          uVar37 = cVar19 == '\0';
          uStack_4 = 0;
          uStack_2 = 0xe30c;
          uVar2 = contato_troca_estado();
          if (!bVar38) {
            uStack_4 = 0;
            uStack_2 = 0xe312;
            uVar2 = mede_alcance_22();
            if (((bool)uVar37) &&
               (cVar19 = *(char *)(extraout_A0_62 + 0x50) + -1,
               *(char *)(extraout_A0_62 + 0x50) = cVar19, cVar19 == '\0')) {
              *(undefined2 *)(extraout_A0_62 + 0x30) = 0xb00;
            }
          }
          return uVar2;
        case 0xead0:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xead9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xeae4:
          uStack_4 = 0;
          uStack_2 = 0xeae8;
          uVar2 = gravidade_e_chao();
          if (!(bool)uVar37) {
            *(byte *)(extraout_A0_67 + 0x31) = *(byte *)(extraout_A0_67 + 0x31) | 4;
            uStack_4 = 0;
            uStack_2 = 0xeaf6;
            uVar2 = anim_define_virado_ao_alvo();
            *(undefined1 *)(extraout_A0_68 + 10) = 3;
            *(byte *)(extraout_A0_68 + 1) = *(byte *)(extraout_A0_68 + 1) & 0xfb;
            *(undefined1 *)(extraout_A0_68 + 0x50) = 6;
            cVar19 = *(char *)(extraout_A0_68 + 0x50) + -1;
            *(char *)(extraout_A0_68 + 0x50) = cVar19;
            if ((cVar19 == '\0') &&
               (*(undefined2 *)(extraout_A0_68 + 0x30) = 0xb00, (DAT_fffffb09 & 1) != 0)) {
              *(undefined2 *)(extraout_A0_68 + 0x30) = 0xe00;
              *(byte *)(extraout_A0_68 + 0x31) = *(byte *)(extraout_A0_68 + 0x31) | 2;
            }
          }
          return uVar2;
        case 0xebe8:
          *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
          uVar7 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) - *(short *)(in_A0 + 4);
          if ((int)((uint)uVar7 << 0x10) < 0) {
            uVar7 = -uVar7;
          }
          if (0x30 >= (short)uVar7) {
            *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
            *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
            *(byte *)((int)in_A0 + 10) = 1;
          }
          bVar38 = 0x30 < (short)uVar7 && (short)(uVar7 - 0x30) < 0;
          uStack_4 = 0;
          uStack_2 = 0xec1c;
          uVar2 = contato_troca_estado();
          if (bVar38) {
            return uVar2;
          }
          uVar37 = (*(byte *)((int)extraout_A0_69 + 0x31) & 2) == 0;
          in_A0 = extraout_A0_69;
code_r0x0000ec24:
          if ((bool)uVar37) {
            uStack_4 = 0;
            uStack_2 = 0xec2a;
            sub_09f56();
            uStack_4 = 0;
            uStack_2 = 0xec2e;
            uVar2 = gravidade_e_chao();
            if ((bool)uVar37) {
              return uVar2;
            }
            uStack_4 = 0;
            uStack_2 = 0xec36;
            uVar2 = som_toca();
            *(byte *)((int)extraout_A0_70 + 0x31) = *(byte *)((int)extraout_A0_70 + 0x31) | 2;
            *(byte *)((int)extraout_A0_70 + 1) = *(byte *)((int)extraout_A0_70 + 1) | 4;
            in_A0 = extraout_A0_70;
          }
          if (*(byte *)((int)in_A0 + 10) == 3) {
            uStack_4 = 0;
            uStack_2 = 0xec4e;
            uVar4 = sorteia();
            uVar2 = uVar4 & 0xffffff03;
            if ((uVar4 & 3) == 0) {
              extraout_A0_71[0x30] = '\f';
              extraout_A0_71[0x31] = '\0';
              extraout_A0_71[0x31] = extraout_A0_71[0x31] | 4;
              return uVar2;
            }
            if ((*extraout_A0_71 == '%') && (((byte)uVar4 & 3) == 1)) {
              extraout_A0_71[0x30] = '\x0f';
              extraout_A0_71[0x31] = '\0';
              extraout_A0_71[0x31] = extraout_A0_71[0x31] | 2;
              return uVar2;
            }
            extraout_A0_71[0x30] = '\x01';
            extraout_A0_71[0x31] = '\0';
          }
          return uVar2;
        case 0xec24:
          goto code_r0x0000ec24;
        case 0xecd0:
          goto LAB_0000ecd0;
        case 0xece4:
          goto code_r0x0000ece4;
        case 0xed28:
          goto code_r0x0000ed1a;
        case 0xf0a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf129:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf12d:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf12f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf4c1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xf8e3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfaa8:
          puVar28 = (ushort *)((int)in_A0 + (short)uVar7 + 7);
          *puVar28 = *puVar28 | 0xc29;
          unaff_A6[unaff_D4 * 4 + -0x23] = unaff_A6[unaff_D4 * 4 + -0x23] | 0x6768;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfea1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0xfea2:
          *(ushort *)in_A0 = *(ushort *)in_A0 | 0x4e75;
          uVar7 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x18) - 0x40;
          if (*(short *)(in_A0 + 6) < (short)uVar7) {
            return (uint)uVar7;
          }
          uVar2 = *(byte *)(*(short *)((int)in_A0 + 0x42) + 9) & 0xfffffffd;
          if ((char)uVar2 == '\x14') {
            *(undefined2 *)(in_A0 + 0xc) = 0x400;
            return uVar2;
          }
          *(undefined2 *)(in_A0 + 0xc) = 0x300;
          return uVar2;
        case 0xfeef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x100a1:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10292:
          goto objeto_apaga;
        case 0x102e8:
          *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x80;
          goto code_r0x0000b21e;
        case 0x102e9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1032f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1038f:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x104a9:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x104d0:
          goto code_r0x000104d0;
        case 0x104e8:
          uVar2 = uVar2 * 9 + uVar4 * 0x20;
          uVar7 = (short)(uVar2 >> 0x10) + (short)uVar2;
          _DAT_ffffff40 = CONCAT22((short)uVar2,uVar7) << 0x10 | uVar2 & 0xffff;
          return (uint)uVar7;
        case 0x104ef:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10787:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x1091d:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10962:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x109a2:
          goto code_r0x000109a2;
        case 0x109a3:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10c71:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10c72:
          uVar2 = (uint)*(byte *)((int)in_A0 + 0xde);
          *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (uVar2 & 7);
          if (((DAT_fffffa79 == '\0') && (DAT_fffffa1a == '\0')) &&
             (_tempo_divisor = _tempo_divisor + -1, _tempo_divisor == 0)) {
            _tempo_divisor = 0x5a;
            bVar38 = false;
            uStack_4 = 1;
            uStack_2 = 0xca4;
            uVar2 = sub_10cf4();
            if (bVar38) {
              uStack_4 = 1;
              uStack_2 = 0xcb0;
              sub_10dca();
              if (DAT_fffffb02 == 0) {
                DAT_fffffa52 = 1;
                tempo_esgotado = 3;
                DAT_fffffa4a = -1;
                uStack_4 = 1;
                uStack_2 = 0xccc;
                som_toca();
              }
              uStack_4 = 1;
              uStack_2 = 0xce0;
              sub_10ce6();
              sVar16 = (DAT_fffffb02 & 0xf) * 2;
              *extraout_A1_12 = sVar16 + 0x6c0;
              uVar7 = sVar16 + 0x6c1;
              uVar2 = (uint)uVar7;
              extraout_A1_12[0x28] = uVar7;
            }
          }
          return uVar2;
        case 0x10c73:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10cd0:
                    /* WARNING: Could not recover jumptable at 0x00010d06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)((uint)*(ushort *)((int)puVar33 + (int)(short)uVar7) + (int)puVar33))();
          return uVar2;
        case 0x10def:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x10e10:
          if (demo != '\0') {
            return uVar7 | 0x70;
          }
          uStack_4 = 1;
          uStack_2 = 0xe62;
          nemesis_para_ram();
          sVar16 = 0x3f;
          pbVar29 = (byte *)(int)(short)(_fase * 0x40 + -0x7fa0);
          do {
            uStack_4 = 1;
            uStack_2 = 0xe82;
            sub_10f6a();
            uStack_4 = 1;
            uStack_2 = 0xe90;
            bVar8 = sub_10f6a();
            *pbVar29 = extraout_D1b | bVar8;
            sVar16 = sVar16 + -1;
            pbVar29 = pbVar29 + 1;
          } while (sVar16 != -1);
          _DAT_00c00004 = 0x5fc00003;
          uStack_4 = 1;
          uStack_2 = 0xea6;
          sub_104b6();
          uStack_4 = 1;
          uStack_2 = 0xeb8;
          nemesis_para_ram();
          sVar16 = 0x2b7;
          puVar33 = (uint *)0xff8000;
          do {
            *puVar33 = *puVar33 & 0x11111111;
            sVar16 = sVar16 + -1;
            puVar33 = puVar33 + 1;
          } while (sVar16 != -1);
          _DAT_00c00004 = 0x52400003;
          uStack_4 = 1;
          uStack_2 = 0xee4;
          sub_10f30();
          if (_fase == 7) {
            _DAT_00c00004 = 0x7e200003;
            uStack_4 = 1;
            uStack_2 = 0xf00;
            sub_10f32();
            _DAT_00c00004 = 0x6f000002;
            uStack_4 = 1;
            uStack_2 = 0xf12;
            sub_10f30();
            _DAT_00c00004 = 0x5c000002;
            uStack_4 = 1;
            uStack_2 = 0xf24;
            sub_10f30();
          }
          sVar16 = 2;
          _DAT_00c00004 = 0x7e800003;
          do {
            sVar14 = 3;
            do {
              uStack_4 = 1;
              uStack_2 = 0xf52;
              uVar2 = sub_104c6();
              sVar14 = sVar14 + -1;
            } while (sVar14 != -1);
            sVar16 = sVar16 + -1;
          } while (sVar16 != -1);
          return uVar2;
        case 0x10ee8:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x118a8:
          goto LAB_000118a8;
        case 0x118aa:
          uVar2 = uVar7 | 0x7f;
LAB_000118a8:
          uVar4 = (uVar2 & 0x7f) / 8;
          sVar16 = 9;
          puVar28 = (ushort *)((int)unaff_A2 + (int)(short)((10 - (short)uVar4) * 2));
          do {
            *(ushort *)puVar33 = *puVar28;
            sVar16 = sVar16 + -1;
            puVar33 = (uint *)((int)puVar33 + 2);
            puVar28 = puVar28 + 1;
          } while (sVar16 != -1);
          *(int *)unaff_A4 = *(int *)((short)((short)((uVar2 & 0x7f) % 8) << 2) + 0x11930);
          return uVar4;
        case 0x11aa8:
          _DAT_fffffb48 = _DAT_fffffb48 + 2;
          _DAT_fffffb4a = 0x60;
          goto code_r0x00011ab2;
        case 0x11aae:
          *(ushort *)((int)in_A0 + -2) = *(ushort *)((int)in_A0 + -2) | 0xfb4a;
code_r0x00011ab2:
          _DAT_fffffb3e = 3;
          if (DAT_fffffa43 == '\0') {
            uVar2 = (uint)_fase;
            if ((DAT_fffffa05 & 0x40) == 0) {
              som_fila = *(undefined1 *)((short)_fase + 0x11b44);
              return uVar2;
            }
            if (_fase == 7) {
              som_fila = 0x90;
              _DAT_fffffb3e = 3;
              return 7;
            }
          }
          som_fila = 0x87;
          return uVar2;
        case 0x11b6c:
          DAT_ffffb8d9 = DAT_ffffb8d9 | 0x10;
        case 0x11b8a:
sub_11b8a:
          uVar7 = uVar7 * 2;
code_r0x00011b8c:
                    /* WARNING: Could not recover jumptable at 0x00011b90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          uVar2 = (*(code *)(*(short *)((short)uVar7 + 0x11b94) + 0x11b94))();
          return uVar2;
        case 0x11b7c:
          DAT_ffffb859 = DAT_ffffb859 & 0xef;
          DAT_ffffb8d9 = DAT_ffffb8d9 & 0xef;
          goto sub_11b8a;
        case 0x11b8c:
          goto code_r0x00011b8c;
        case 0x120a8:
          return uVar2;
        case 0x120ac:
        case 0x120b0:
          bVar8 = bcdAdjust((bVar8 - bVar13) - CARRY2(-sVar14,-sVar14));
          uVar7 = ((bVar13 | 1) & 0xf) + 0x101;
          uVar12 = (ushort)(bVar13 | 1) & ~(ushort)(1 << ((bVar8 & 0xf0f0 | uVar7) & 0x1f));
          if ((*(byte *)((int)in_A0 + 0x59) & 0x10) == 0) {
            return (uint)(ushort)(bVar8 & 0xf0f0 | uVar7 & 0xf0f0 | (uVar12 & 0xf) + 0x8181 & 0xf0f0
                                 | (uVar12 & 0xf) + 0x8101);
          }
          bVar8 = *(byte *)(in_A0 + 0x15);
          uVar2 = (uint)bVar8;
          *(undefined2 *)(in_A0 + 0x15) = 0;
          if (((*(byte *)(_DAT_ffffde04 + 0x120aa) & 0x80) == 0) ||
             ((*(byte *)((int)in_A0 + 0x59) & 0x20) != 0)) {
            return uVar2;
          }
          bVar13 = *(byte *)((int)in_A0 + 0x59);
          if ((bVar8 & 1) == 0) {
            if ((bVar8 & 2) != 0) {
              *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) | 8;
              goto sub_12134;
            }
          }
          else {
            *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) & 0xf7;
sub_12134:
            if ((*(byte *)((int)in_A0 + 0x59) & 8) != (bVar13 & 8)) {
              uStack_4 = 1;
              uStack_2 = 0x214a;
              uVar2 = som_toca();
              in_A0 = extraout_A0_83;
            }
          }
          sVar16 = _DAT_ffffde04;
          if ((uVar2 & 0x70) != 0) {
            uStack_4 = 1;
            uStack_2 = 0x2156;
            som_toca();
            *(byte *)((int)extraout_A0_84 + 0x59) = *(byte *)((int)extraout_A0_84 + 0x59) | 0x20;
            in_A0 = extraout_A0_84;
            sVar16 = _DAT_ffffde04 + 1;
            if ((jogadores_ativos != 3) && ((*(byte *)((int)extraout_A0_84 + 0x59) & 8) != 0)) {
              sVar16 = _DAT_ffffde04 + 8;
            }
          }
          _DAT_ffffde04 = sVar16;
          if (in_A0 == (uint *)&jogador1) {
            puVar30 = (undefined2 *)0xffffde60;
            uVar11 = 0x5282;
          }
          else {
            puVar30 = (undefined2 *)0xffffdea0;
            uVar11 = 0x52c4;
          }
          bVar8 = 1;
          *puVar30 = uVar11;
          puVar30[1] = 3;
          puVar31 = puVar30 + 4;
          *(undefined4 *)(puVar30 + 2) = 2;
          goto sub_121f2;
        case 0x121ac:
          _DAT_ffffde02 = 2;
          break;
        case 0x121b4:
          break;
        case 0x125b0:
          uStack_4 = 1;
          uStack_2 = 0x25b8;
          sub_0808c();
          uStack_4 = 1;
          uStack_2 = 0x25c8;
          sub_0808c();
          sVar16 = _DAT_ffffde02;
          if (_DAT_ffffde02 != 0) {
            _DAT_ffffde02 = 0;
            uStack_4 = 1;
            uStack_2 = 0x25dc;
            (*(code *)(*(short *)((short)(sVar16 * 2) + 0x125f4) + 0x125f6))();
          }
          uStack_4 = 1;
          uStack_2 = 0x25e2;
          sub_125e6();
          uVar2 = 0;
          if (iRamffffdea0 != 0) {
            uStack_4 = 1;
            uStack_2 = 0x25f0;
            uVar2 = mapa_escreve_cru();
            *(undefined4 *)(extraout_A1_16 + -0xe) = 0;
          }
          return uVar2;
        case 0x128be:
          if ((bool)uVar37) {
            _DAT_00c00000 = CONCAT11((char)(unaff_D5 >> 8),5) & 0x60ff;
          }
          else {
            _DAT_00c00000 = uVar17 + ((ushort)CONCAT31(uVar9,bVar13) & 0xff0f);
          }
          sVar16 = sVar16 + -1;
          if (sVar16 == -1) {
            return uVar2;
          }
          do {
            bVar8 = *(byte *)unaff_A6;
            _DAT_00c00000 = uVar17 + (bVar8 & 0xf);
            sVar16 = sVar16 + -1;
            unaff_A6 = (ushort *)((int)unaff_A6 + 1);
          } while (sVar16 != -1);
          return (uint)(ushort)(uVar17 + (bVar8 >> 4));
        case 0x12a0e:
          if (jogador2 == '\x01') {
            if (jogador1 == '\x01') {
              uVar2 = _DAT_ffffb810 - in_A0[4];
              iVar5 = _DAT_ffffb890 - in_A0[4];
              if ((int)uVar2 < 0) {
                uVar2 = -uVar2;
              }
              if (iVar5 < 0) {
                iVar5 = -iVar5;
              }
              if ((int)(uVar2 - iVar5) < 0) goto LAB_00012a46;
            }
            *(undefined2 *)(in_A0 + 0x17) = 0xb880;
            return uVar2;
          }
LAB_00012a46:
          *(undefined2 *)(in_A0 + 0x17) = 0xb800;
          return uVar2;
        case 0x12a40:
          *unaff_A4 = *unaff_A4 | 0x4e75;
          goto LAB_00012a46;
        case 0x12a54:
          return *(int *)((int)in_A1 + 0x11) - in_A0[4];
        case 0x12a86:
        case 0x12a8a:
          uVar7 = *(short *)((int)in_A1 + 0x11) - *(short *)(in_A0 + 4);
          if ((int)((uint)uVar7 << 0x10) < 0) {
            uVar7 = -uVar7;
          }
          unaff_D2 = (uint)uVar7;
          if (-1 < (short)(uVar7 - (ushort)uVar4)) {
code_r0x00012aa8:
          }
LAB_00012aaa:
          uVar2 = unaff_D2 & 0xffff;
code_r0x00012aac:
          return uVar2;
        case 0x12aa8:
          goto code_r0x00012aa8;
        case 0x12aaa:
          goto LAB_00012aaa;
        case 0x12aac:
          goto code_r0x00012aac;
        case 0x12aae:
          puVar33 = (uint *)(int)*(short *)(in_A0 + 0x17);
          uVar2 = puVar33[4] - in_A0[4];
          if (-1 < (int)uVar2) goto LAB_00012abe;
        case 0x12abc:
          uVar2 = -uVar2;
LAB_00012abe:
          uVar4 = puVar33[5] - in_A0[5];
          if ((int)uVar4 < 0) {
            uVar4 = -uVar4;
          }
          uVar6 = uVar2;
          if ((int)(uVar4 - uVar2) < 0) {
            uVar6 = uVar4;
            uVar4 = uVar2;
          }
          return uVar4 + (uVar6 * 3 >> 3);
        case 0x12aaf:
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case 0x12ca8:
          *(ushort *)in_A0 = *(ushort *)in_A0 | 0x3268;
          *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0xc29;
          *(undefined1 *)((int)in_A1 + 0x31) = 3;
          *(byte *)(in_A0 + 0x17) = 5;
          *(byte *)((int)in_A0 + 0x32) = 0x12;
          return uVar2;
        case 0x12ea8:
          pbVar29 = (byte *)((int)in_A0 + unaff_D4 * 8 + 0x75);
          *pbVar29 = *pbVar29 | 0x75;
          uStack_4 = 1;
          uStack_2 = 0x2ec0;
          uVar2 = sub_140ce();
          *(byte *)(extraout_A0_85 + 1) = *(byte *)(extraout_A0_85 + 1) | 4;
          *(undefined2 *)(extraout_A0_85 + 0x54) = 10;
          *(char *)(extraout_A0_85 + 0x30) = *(char *)(extraout_A0_85 + 0x30) + '\x01';
          return uVar2;
        case 0x138a8:
          if (0 < unaff_D7w) {
            in_A0[7] = 0;
            pbVar29 = (byte *)((int)in_A0 + 0x62);
            pbVar29[0] = 0;
            pbVar29[1] = 0;
            pbVar29[2] = 0x30;
            pbVar29[3] = 0;
            uStack_4 = 1;
            uStack_2 = 0x38d8;
            sub_140ce();
            *(char *)(extraout_A0_87 + 10) = *(char *)(extraout_A0_87 + 10) + '\x01';
            uStack_4 = 1;
            uStack_2 = 0x38e0;
            uVar2 = sub_14048();
            *(undefined1 *)(extraout_A0_88 + 0x5b) = 2;
            return uVar2;
          }
          in_A0[9] = *(int *)((int)in_A0 + 0x62) + in_A0[9];
          uStack_4 = 1;
          uStack_2 = 0x38b6;
          sub_13a7a();
          extraout_A0_86[4] = extraout_A0_86[7] + extraout_A0_86[4];
          extraout_A0_86[5] = extraout_A0_86[8] + extraout_A0_86[5];
          in_A0 = extraout_A0_86;
code_r0x0000b21e:
          in_A0[6] = in_A0[9] + in_A0[6];
          return in_A0[9];
        }
        bVar8 = 3;
        _DAT_ffffde20 = 0x5286;
        if (jogadores_ativos != 1) {
          _DAT_ffffde20 = 0x52c8;
        }
        uRamffffde22 = 3;
        puVar31 = (undefined2 *)&DAT_ffffde28;
        _DAT_ffffde24 = 0x20002;
sub_121f2:
        sVar16 = -0x7b40;
        if ((DAT_ffffff44 & 0x80) != 0) {
          sVar16 = -0x7840;
        }
        uStack_4 = 1;
        uStack_2 = 0x2208;
        sub_1221e();
        uStack_4 = 1;
        uStack_2 = 0x220a;
        sub_1221e();
        uStack_4 = 1;
        uStack_2 = 0x220c;
        sub_1221e();
        pbVar29 = extraout_A1_14;
        if ((DAT_ffffff44 & 0x80) != 0) {
          uStack_4 = 1;
          uStack_2 = 0x2216;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x2218;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x221a;
          sub_1221e();
          uStack_4 = 1;
          uStack_2 = 0x221c;
          sub_1221e();
          pbVar29 = extraout_A1_15;
        }
        do {
          bVar13 = *pbVar29;
          if (bVar13 == 0) {
            uVar2 = 0x86d7;
          }
          else if (bVar13 == 0xfb) {
            uVar2 = 0x87e7;
          }
          else {
            if (bVar13 == 0xfe) {
              while (bVar8 = bVar8 - 1, -1 < (int)((uint)bVar8 << 0x18)) {
                *puVar31 = 0x86d7;
                puVar31 = puVar31 + 1;
              }
              return 0xfe;
            }
            if (bVar13 == 0xfc) {
              uVar2 = 0x87ed;
            }
            else if (bVar13 == 0xfd) {
              uVar2 = 0x87ee;
            }
            else {
              uVar2 = (uint)(ushort)(sVar16 + (ushort)bVar13);
            }
          }
          *puVar31 = (short)uVar2;
          bVar8 = bVar8 - 1;
          pbVar29 = pbVar29 + 1;
          puVar31 = puVar31 + 1;
        } while (bVar8 != 0);
        return uVar2;
      }
LAB_0000bab2:
    }
sub_0bab4:
    register0x0000003c = (BADSPACEBASE *)&uStack_4;
    uStack_4 = 0;
    uStack_2 = uVar7;
code_r0x0000bab8:
    *(undefined4 *)((int)register0x0000003c + -4) = 0xbabc;
    sub_0bafe();
    uVar7 = (ushort)*(undefined4 *)register0x0000003c;
    in_A0 = extraout_A0_51;
    puVar33 = extraout_A1_04;
code_r0x0000bac0:
    uVar2 = (uint)(ushort)(uVar7 + 2);
sub_0bac2:
    *(short *)(in_A0 + 0x14) = (short)uVar2;
    *(uint **)((int)in_A0 + 0x5e) = puVar33;
    return uVar2;
  case 0x85:
  case 0xcd:
  case 0xe2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x86:
    goto LAB_0000546a;
  case 0x87:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x8a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x93:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xe4;
sub_0544a:
    if (in_A0 != (uint *)&jogador1) {
code_r0x0000563e:
      uStack_4 = 0;
      uStack_2 = 0x5650;
      uVar40 = sub_103fe();
      puVar34 = (uint *)0xff6082;
      goto code_r0x000103fe;
    }
    break;
  case 0x96:
sub_05526:
    jogadores_ativos = jogadores_ativos & 0xfd;
    pcVar21 = &jogador2;
    if (in_A0 != (uint *)&jogador1) {
      pcVar21 = &jogador1;
    }
    if (*pcVar21 != '\0') goto sub_055c6;
    bVar38 = _DAT_ffffff1c == 0;
code_r0x00005546:
    if (bVar38) {
      uStack_4 = 0;
      uStack_2 = 0x554e;
      sub_0b17e();
      extraout_A0_07[1] = extraout_A0_07[1] | 0x41;
      *extraout_A0_07 = 0xf;
      extraout_A0_07[0x30] = 1;
      extraout_A0_07[0x60] = 0xfa;
      DAT_ffffff25 = '\x02';
      uStack_4 = 0;
      uStack_2 = 0x5570;
      sub_0563e();
      pbVar29 = (byte *)0x11754;
      uStack_4 = 0;
      uStack_2 = 0x5582;
      sub_11708();
      puVar28 = (ushort *)0xff6090;
      goto code_r0x00011708;
    }
    *(byte *)(in_A0 + 0xc) = 4;
    goto sub_05590;
  case 0x99:
    if ((short)uVar18 < 0 || *(short *)(uint)*(ushort *)((int)in_A0 + -2) < (short)uVar18) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xab:
    goto sub_05504;
  case 0xad:
    DAT_ffffff22 = 1;
    break;
  case 0xb0:
    while (unaff_D7w = unaff_D7w + -1, unaff_D7w != -1) {
      uStack_4 = 0;
      uStack_2 = 0xb484;
      sub_10496();
    }
    _DAT_00c00004 = 0x5ac00000;
    unaff_D7w = 0xb1;
    goto LAB_0000b4a2;
  case 0xba:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc4:
    uVar4 = in_D1 >> 0x10;
    puVar28 = (ushort *)((int)(short)((short)in_D1 << 2) + (int)in_A1);
    do {
      *puVar28 = uVar7;
      puVar28 = puVar28 + 2;
      uVar12 = (short)uVar4 - 1;
      uVar4 = (uint)uVar12;
    } while (uVar12 != 0xffff);
    return uVar2;
  case 0xca:
  case 0xdf:
    goto code_r0x0000ba52;
  case 0xd4:
    goto code_r0x00005362;
  case 0xd9:
    *(byte *)((int)unaff_A4 + 0x6d7) = *(byte *)((int)unaff_A4 + 0x6d7) | 0xbc;
    *(ushort *)unaff_A2 = 0x6d7;
    if (*(byte *)((int)in_A0 + 99) != 0) {
      in_A1 = unaff_A2;
    }
    *(ushort *)in_A1 = uVar7;
    if ((unaff_D2 & 0xf0) != 0) {
      *(byte *)(in_A0 + 0xc) = *(byte *)(in_A0 + 0xc) + 1;
    }
    return uVar2;
  case 0xe7:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 ^ '\x01' << (uVar7 & 7);
code_r0x00005472:
    if (_DAT_ffffff1a == 0) {
LAB_00005482:
      pbVar29 = (byte *)0x11754;
      *(byte *)(in_A0 + 0x18) = 0xfa;
      DAT_ffffff22 = 1;
      uStack_4 = 0;
      uStack_2 = 0x5498;
      sub_05620();
      uStack_4 = 0;
      uStack_2 = 0x54a4;
      sub_11708();
      puVar28 = (ushort *)0xff605c;
      goto code_r0x00011708;
    }
    bVar38 = DAT_ffffff25 == '\0';
code_r0x0000547c:
    if (bVar38) {
      pbVar29 = (byte *)0x54e8;
    }
    else {
sub_05504:
      pbVar29 = (byte *)0x550a;
    }
    *(byte *)(in_A0 + 0xc) = 4;
sub_054b6:
    *(undefined2 *)(in_A0 + 0x18) = 0x808;
    uStack_4 = 0;
    uStack_2 = 0x54c0;
    uVar7 = sub_05620();
    unaff_A2 = (uint *)0xff600e;
code_r0x000054c6:
    *(ushort *)((int)unaff_A2 + 0x12) = uVar7 + 0x7db;
    uStack_4 = 0;
    uStack_2 = 0x54d4;
    sub_11708();
    uStack_4 = 0;
    uStack_2 = 0x54e0;
    sub_11708();
    puVar28 = (ushort *)0xff6060;
code_r0x00011708:
    sVar16 = *(short *)pbVar29;
    sVar14 = *(short *)(pbVar29 + 2);
    pbVar29 = pbVar29 + 4;
    do {
      bVar8 = *pbVar29;
      if ((char)bVar8 < '\0') {
        return (uint)bVar8;
      }
      *puVar28 = sVar14 + (ushort)bVar8;
      sVar16 = sVar16 + -1;
      puVar28 = puVar28 + 1;
      pbVar29 = pbVar29 + 1;
    } while (sVar16 != -1);
    return (uint)(ushort)(sVar14 + (ushort)bVar8);
  case 0xe9:
    unaff_A2 = (uint *)&personagem_p1;
    unaff_A3 = &DAT_ffffff22;
    if (in_A0 != (uint *)&jogador1) {
      in_A1 = (uint *)&DAT_ffffff1c;
      unaff_A2 = (uint *)&personagem_p2;
      unaff_A3 = &DAT_ffffff25;
    }
    uVar2 = (uint)(in_A0 != (uint *)&jogador1);
    bVar38 = *(byte *)((int)in_A0 + 99) == 0;
code_r0x0000535a:
    if (!bVar38) {
code_r0x0000535c:
      *(ushort *)in_A1 = 0;
code_r0x0000535e:
      *(byte *)(in_A0 + 0xc) = 0;
code_r0x00005362:
      *unaff_A3 = 1;
      return uVar2;
    }
LAB_00005368:
    *(ushort *)in_A1 = *(ushort *)in_A1 - 1;
    uStack_4 = 0;
    uStack_2 = 0x5370;
    uVar2 = sub_0b17e();
    *extraout_A0_05 = 1;
    extraout_A0_05[0x50] = *(undefined1 *)unaff_A2;
    extraout_A0_05[0x59] = extraout_A0_05[0x59] | 4;
    jogadores_ativos = jogadores_ativos | '\x01' << (uVar2 & 7);
    puVar20 = &DAT_ffffff26;
    if (extraout_A0_05 != &jogador1) {
      puVar20 = &DAT_ffffff27;
    }
    *puVar20 = 0;
    uStack_4 = 0;
    uStack_2 = 0x542e;
    sub_0565c();
    puVar32 = (undefined4 *)(int)_DAT_fffffb56;
    *puVar32 = *(undefined4 *)(extraout_A0_06 + 0x10);
    puVar32[1] = *(undefined4 *)(extraout_A0_06 + 0x14);
    puVar32[2] = *(undefined4 *)(extraout_A0_06 + 0x18);
    uStack_4 = 0;
    uStack_2 = 0x1c58;
    sub_0502c();
    uStack_4 = 0;
    uStack_2 = 0x1c5c;
    sub_050a6();
    uStack_4 = 0;
    uStack_2 = 0x1c60;
    sub_0568a();
    *(undefined1 *)(extraout_A0 + 0x48) = *(undefined1 *)(extraout_A0 + 9);
    *(char *)(extraout_A0 + 0x47) = *(char *)(extraout_A0 + 10);
    uVar37 = *(char *)(extraout_A0 + 10) == '\0';
    uStack_4 = 0;
    uStack_2 = 0x1c70;
    jogador_anim_avanca();
    uStack_4 = 0;
    uStack_2 = 0x1c76;
    mrx_dialogo_escolha();
    uStack_4 = 0;
    uStack_2 = 0x1c7a;
    sub_040a6();
    if ((bool)uVar37) {
      uStack_4 = 0;
      uStack_2 = 0x1c82;
      sub_03fcc();
      uStack_4 = 0;
      uStack_2 = 0x1c86;
      sub_0333e();
      uStack_4 = 0;
      uStack_2 = 0x1c8a;
      sub_04650();
      uStack_4 = 0;
      uStack_2 = 0x1c8e;
      sub_04f4c();
      uStack_4 = 0;
      uStack_2 = 0x1c92;
      uVar2 = sub_0358c();
      if (!(bool)uVar37) goto LAB_00001cd6;
      uStack_4 = 0;
      uStack_2 = 0x1c9e;
      estado_despacha();
      uStack_4 = 0;
      uStack_2 = 0x1ca2;
      sub_03fa2();
      uStack_4 = 0;
      uStack_2 = 0x1ca6;
      sub_03886();
      uStack_4 = 0;
      uStack_2 = 0x1caa;
      uVar2 = sub_0442c();
      if (*extraout_A0_00 != '\x01') goto LAB_00001cd6;
      uStack_4 = 0;
      uStack_2 = 0x1cb6;
      sub_0479c();
      uStack_4 = 0;
      uStack_2 = 0x1cba;
      sub_03b00();
      uStack_4 = 0;
      uStack_2 = 0x1cbe;
      sub_041ea();
      uStack_4 = 0;
      uStack_2 = 0x1cc2;
      sub_032d8();
      uStack_4 = 0;
      uStack_2 = 0x1cc6;
      sub_04f72();
      uStack_4 = 0;
      uStack_2 = 0x1cca;
      sub_04140();
    }
    uStack_4 = 0;
    uStack_2 = 0x1cce;
    sub_04d60();
    uStack_4 = 0;
    uStack_2 = 0x1cd2;
    uVar2 = sub_04620();
    *(undefined1 *)(extraout_A0_01 + 0x7c) = 0;
LAB_00001cd6:
    _DAT_fffffb56 = _DAT_fffffb56 + 4;
    return uVar2;
  case 0xeb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xee:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xef:
  case 0xfe:
    DAT_fffffa0d = 1;
    sVar16 = *(short *)(in_A0 + 4);
    sVar14 = *(short *)(in_A0 + 5);
    uVar7 = *(ushort *)(in_A0 + 6);
    sVar15 = 0xf;
    bVar38 = false;
    psVar23 = (short *)0x773e;
    do {
      uStack_4 = 0;
      uStack_2 = 0x76a0;
      sub_07ea8();
      if (!bVar38) break;
      uVar7 = uVar7 - 4;
      *(undefined1 *)unaff_A6 = 0x44;
      unaff_A6[8] = sVar16 - 0x10;
      unaff_A6[10] = sVar14 - 4;
      unaff_A6[0xc] = uVar7;
      *(int *)(unaff_A6 + 0xe) = (int)*psVar23 << 8;
      *(int *)(unaff_A6 + 0x12) = (int)psVar23[1] << 8;
      pbVar29 = (byte *)((int)psVar23 + 5);
      *(undefined1 *)((int)unaff_A6 + 0xb) = *(undefined1 *)(psVar23 + 2);
      psVar23 = psVar23 + 3;
      uVar12 = (ushort)*(byte *)((short)(ushort)*pbVar29 + 0x773a) + unaff_A6[8];
      unaff_A6[8] = uVar12;
      bVar38 = uVar12 == 0;
      sVar15 = sVar15 + -1;
    } while (sVar15 != -1);
    iVar5 = _DAT_ffffe032;
    uRam00ff8000 = 0x45000003;
    uRam00ff8004 = 5;
    puVar32 = (undefined4 *)0xff8008;
    uRam00ff8006 = 0xd;
    pbVar29 = (byte *)0x7724;
    sVar16 = 6;
    do {
      sVar14 = 2;
      pbVar22 = pbVar29;
      do {
        puVar25 = puVar32;
        pbVar29 = pbVar22 + 1;
        sVar15 = (ushort)*pbVar22 << 3;
        uVar2 = (uint)*pbVar22 << 3;
        *puVar25 = *(undefined4 *)(iVar5 + sVar15);
        puVar25[3] = *(undefined4 *)(iVar5 + 4 + (int)sVar15);
        sVar14 = sVar14 + -1;
        pbVar22 = pbVar29;
        puVar32 = puVar25 + 1;
      } while (sVar14 != -1);
      puVar32 = puVar25 + 4;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    DAT_fffffa18 = 1;
    in_A0 = extraout_A0_13;
sub_06c6e:
    if (*(byte *)in_A0 == 0x45) {
      uStack_4 = 0;
      uStack_2 = 0x6c7a;
      uVar2 = sub_095e8();
      in_A0 = extraout_A0_12;
    }
code_r0x000103d0:
    uVar40 = (ulonglong)uVar2 << 0x20;
    *in_A0 = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    puVar34 = in_A0 + 0x17;
    in_A0[0x16] = 0;
    goto code_r0x000103fe;
  case 0xf0:
  case 0xf1:
  case 0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf2:
  case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf4:
    bVar8 = (byte)((uint)in_FPSR >> 0x18);
    if ((bool)(bVar8 >> 3 & 1) && (!(bool)(bVar8 & 1) && !(bool)(bVar8 >> 2 & 1))) {
      sVar16 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x14);
      uVar7 = sVar16 - 8;
      uVar2 = (uint)uVar7;
      if ((uVar7 < *(ushort *)(in_A0 + 5)) &&
         (uVar7 = sVar16 + 8, uVar2 = (uint)uVar7, *(ushort *)(in_A0 + 5) <= uVar7)) {
        *(undefined2 *)(in_A0 + 0xc) = 0xb00;
        return uVar2;
      }
      *(undefined2 *)(in_A0 + 0xc) = 0x900;
      return uVar2;
    }
code_r0x0000b450:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf7:
  case 0xfd:
    if (_modo == 0x1a) {
      *(byte *)(in_A0 + 0xc) = 2;
    }
    else {
      jogadores_ativos = jogadores_ativos | '\x01' << (uint)(in_A0 != (uint *)&jogador1);
      *(byte *)((int)in_A0 + 0x4b) = *(byte *)((int)in_A0 + 0x4b) & 0x7f;
      *(byte *)(in_A0 + 0xc) = 0;
    }
    pbVar29 = &pontos_p1;
    iVar5 = 7;
    if (in_A0 != (uint *)&jogador1) {
      pbVar29 = &pontos_p2;
      iVar5 = 6;
    }
    *pbVar29 = *pbVar29 | '\x01' << iVar5;
    uRamffffffb6 = *(undefined4 *)pbVar29;
    sRamffffffba = _fase + 1;
    uRamffffffbc = *(undefined4 *)(pbVar29 + 4);
    uRamffffffc0 = _DAT_ffffffc6;
    pbVar29 = (byte *)0xffffff4a;
    sVar16 = 8;
    do {
      *pbVar29 = *pbVar29 & ~('\x01' << iVar5);
      pbVar29 = pbVar29 + 0xc;
      sVar16 = sVar16 + -1;
    } while (sVar16 != -1);
    puVar33 = (uint *)0xffffff4a;
    puVar34 = (uint *)0xffffff56;
    sVar14 = 8;
    puVar35 = puVar34;
    sVar16 = sVar14;
    do {
      do {
        uVar2 = *puVar33;
        uVar4 = uVar2 & 0x3fffffff;
        uVar7 = *(ushort *)(puVar33 + 1);
        uVar3 = *(undefined4 *)((int)puVar33 + 6);
        uVar12 = *(ushort *)((int)puVar33 + 10);
        if ((uVar4 <= (*puVar34 & 0x3fffffff)) &&
           ((uVar4 != (*puVar34 & 0x3fffffff) ||
            ((uVar12 <= *(ushort *)((int)puVar34 + 10) &&
             ((uVar12 != *(ushort *)((int)puVar34 + 10) ||
              ((uVar18 = *(ushort *)(puVar34 + 1), uVar7 < uVar18 || uVar7 == uVar18 &&
               (uVar7 != uVar18)))))))))) {
          *puVar33 = *puVar34;
          puVar33[1] = puVar34[1];
          puVar33[2] = puVar34[2];
          *puVar34 = uVar2;
          *(ushort *)(puVar34 + 1) = uVar7;
          *(undefined4 *)((int)puVar34 + 6) = uVar3;
          *(ushort *)((int)puVar34 + 10) = uVar12;
        }
        puVar34 = puVar34 + 3;
        sVar14 = sVar14 + -1;
      } while (sVar14 != -1);
      puVar33 = puVar33 + 3;
      puVar34 = puVar35 + 3;
      sVar14 = sVar16 + -1;
      puVar35 = puVar34;
      sVar16 = sVar14;
    } while (sVar14 != -1);
    return uVar4;
  }
  uStack_4 = 0;
  uStack_2 = 0x5632;
  uVar40 = sub_103fe();
  puVar34 = (uint *)0xff605a;
code_r0x000103fe:
  uVar2 = (uint)uVar40;
  *puVar34 = uVar2;
  puVar34[1] = uVar2;
  puVar34[2] = uVar2;
  puVar34[3] = uVar2;
  puVar34[4] = uVar2;
  puVar33 = puVar34 + 6;
  puVar34[5] = uVar2;
sub_1040a:
  uVar2 = (uint)uVar40;
  *puVar33 = uVar2;
  puVar33[1] = uVar2;
  puVar33[2] = uVar2;
  return (uint)(uVar40 >> 0x20);
code_r0x0000b996:
  uVar7 = (ushort)unaff_D3;
sub_0b998:
  do {
    uVar7 = uVar7 * 0x100 + (short)uVar4 * 0x10 + (short)uVar2;
    *(ushort *)puVar33 = uVar7;
    do {
      uVar12 = (ushort)unaff_D5 >> 1;
      unaff_D5 = (uint)uVar12;
      puVar33 = (uint *)((int)puVar33 + -2);
      unaff_A2 = (uint *)((int)unaff_A2 + -2);
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == 0) {
        paleta_suja = 1;
        return (uint)uVar7;
      }
    } while ((uVar12 & 1) != 0);
    uVar7 = *(ushort *)puVar33;
    uVar12 = uVar18 + (uVar7 & 0xf);
    uVar2 = (uint)uVar12;
    if ((int)((uint)uVar12 << 0x10) < 0) {
      uVar2 = 0;
    }
    uVar12 = uVar18 + (uVar7 >> 4 & 0xf);
    uVar4 = (uint)uVar12;
    if ((int)((uint)uVar12 << 0x10) < 0) {
      uVar4 = 0;
    }
    uVar7 = uVar18 + (uVar7 >> 8);
    if ((int)((uint)uVar7 << 0x10) < 0) {
      uVar7 = 0;
    }
    if (0 < (short)uVar18) {
      if (0xd < (short)uVar2) {
        uVar2 = 0xe;
      }
      if (0xd < (short)uVar4) {
        uVar4 = 0xe;
      }
      if (0xd < (short)uVar7) {
        uVar7 = 0xe;
        goto sub_0b998;
      }
    }
    if ((ushort)uVar2 <= (*(ushort *)unaff_A2 & 0xf)) {
      uVar2 = *(ushort *)unaff_A2 & 0xffff000f;
    }
    uVar12 = *(ushort *)unaff_A2 >> 4 & 0xf;
    if ((ushort)uVar4 <= uVar12) {
      uVar4 = (uint)uVar12;
    }
    uVar12 = *(ushort *)unaff_A2 >> 8 & 0xf;
    unaff_D3 = (uint)uVar12;
  } while (uVar12 < uVar7);
  goto code_r0x0000b996;
code_r0x0000d978:
  *(ushort *)((int)unaff_A2 + 3) = *(ushort *)((int)unaff_A2 + 3) | 0x8a9;
  in_D1 = in_D1 | 0xa8;
  unaff_D3 = unaff_D3 | 0x48;
  goto comum_derrubado;
  while (sVar16 = sVar16 + -1, pcVar21 = pcVar24 + 1, sVar16 != -1) {
LAB_00009dea:
    pcVar24 = pcVar21;
    if (*(char *)((short)(ushort)bVar8 + 0xa4e) == *pcVar24) break;
  }
  pcVar24[5] = pcVar24[5] + -1;
  bVar8 = *(byte *)((int)in_A0 + 0x49) + *(char *)((short)(ushort)bVar8 + 0xa5a);
  bVar13 = bVar8 & 0x7f;
  if ((bVar8 & 0x80) == 0) {
    puVar33 = (uint *)&DAT_fffffa6b;
    if ((bVar13 != DAT_fffffa6a) && (puVar33 = (uint *)&DAT_fffffa6c, bVar13 != DAT_fffffa6b)) {
      return uVar2;
    }
  }
  else {
    do {
    } while (bVar13 != DAT_fffffa6c);
    puVar33 = (uint *)&DAT_fffffa6d;
  }
LAB_00009e20:
  *(char *)((int)puVar33 + 2) = *(char *)((int)puVar33 + 2) + -1;
  return uVar2;
}

/* 0x0544A  */
void sub_0544a(void)

{
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  undefined4 uVar1;
  undefined1 *in_A0;
  undefined4 *puVar2;
  
  if (in_A0 == &jogador1) {
    sub_103fe();
    puVar2 = (undefined4 *)0xff605a;
    uVar1 = extraout_D1;
  }
  else {
    sub_103fe();
    puVar2 = (undefined4 *)0xff6082;
    uVar1 = extraout_D1_00;
  }
  *puVar2 = uVar1;
  puVar2[1] = uVar1;
  puVar2[2] = uVar1;
  puVar2[3] = uVar1;
  puVar2[4] = uVar1;
  puVar2[5] = uVar1;
  puVar2[6] = uVar1;
  puVar2[7] = uVar1;
  puVar2[8] = uVar1;
  return;
}

/* 0x05456  */
void sub_05456(void)

{
  short sVar1;
  byte bVar2;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  undefined4 uVar3;
  short sVar4;
  undefined1 *in_A0;
  char *pcVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  byte *pbVar9;
  
  bVar2 = jogadores_ativos;
  jogadores_ativos = jogadores_ativos & 0xfe;
  pcVar5 = &jogador2;
  if (in_A0 != &jogador1) {
    pcVar5 = &jogador1;
  }
  if (*pcVar5 == '\0') {
    if (_DAT_ffffff1a == 0) {
      psVar8 = (short *)0x11754;
      in_A0[0x60] = 0xfa;
      DAT_ffffff22 = 1;
      sub_05620();
      sub_11708();
      psVar7 = (short *)0xff605c;
      goto code_r0x00011708;
    }
    if (DAT_ffffff25 == '\0') {
      psVar8 = (short *)0x54e8;
    }
    else {
      psVar8 = (short *)0x550a;
    }
    in_A0[0x30] = 4;
  }
  else {
    if (in_A0 != &jogador1) {
      jogadores_ativos = bVar2 & 0xfc;
      if (_DAT_ffffff1c != 0) {
        in_A0[0x30] = 0xd;
        *(undefined2 *)(in_A0 + 0x60) = 0x808;
        _DAT_00ff6054 = sub_0563e();
        psVar8 = (short *)0x550a;
        _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
        sub_11708();
        sub_11708();
        psVar7 = (short *)0xff6094;
        goto code_r0x00011708;
      }
      sub_0b17e();
      DAT_ffffff25 = '\x01';
      sub_103fe();
      puVar6 = (undefined4 *)0xff6082;
      uVar3 = extraout_D1_00;
code_r0x000103fe:
      *puVar6 = uVar3;
      puVar6[1] = uVar3;
      puVar6[2] = uVar3;
      puVar6[3] = uVar3;
      puVar6[4] = uVar3;
      puVar6[5] = uVar3;
      puVar6[6] = uVar3;
      puVar6[7] = uVar3;
      puVar6[8] = uVar3;
      return;
    }
    if (_DAT_ffffff1a == 0) {
      sub_0b17e();
      DAT_ffffff22 = 1;
      sub_103fe();
      puVar6 = (undefined4 *)0xff605a;
      uVar3 = extraout_D1;
      goto code_r0x000103fe;
    }
    psVar8 = (short *)0x550a;
    DAT_ffffb830 = 8;
  }
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6020 = sub_05620();
  _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
  sub_11708();
  sub_11708();
  psVar7 = (short *)0xff6060;
code_r0x00011708:
  sVar4 = *psVar8;
  sVar1 = psVar8[1];
  pbVar9 = (byte *)(psVar8 + 2);
  do {
    if ((char)*pbVar9 < '\0') {
      return;
    }
    *psVar7 = sVar1 + (ushort)*pbVar9;
    sVar4 = sVar4 + -1;
    psVar7 = psVar7 + 1;
    pbVar9 = pbVar9 + 1;
  } while (sVar4 != -1);
  return;
}

/* 0x054B0  */
void sub_054b0(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  short *psVar3;
  short *unaff_A3;
  byte *pbVar4;
  
  *(undefined1 *)(in_A0 + 0x30) = 4;
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6020 = sub_05620();
  _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
  sub_11708();
  sub_11708();
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  psVar3 = (short *)0xff6060;
  pbVar4 = (byte *)(unaff_A3 + 2);
  do {
    if ((char)*pbVar4 < '\0') {
      return;
    }
    *psVar3 = sVar1 + (ushort)*pbVar4;
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x054B6  */
void sub_054b6(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  short *psVar3;
  short *unaff_A3;
  byte *pbVar4;
  
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6020 = sub_05620();
  _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
  sub_11708();
  sub_11708();
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  psVar3 = (short *)0xff6060;
  pbVar4 = (byte *)(unaff_A3 + 2);
  do {
    if ((char)*pbVar4 < '\0') {
      return;
    }
    *psVar3 = sVar1 + (ushort)*pbVar4;
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x05504  */
void sub_05504(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  short *psVar3;
  byte *pbVar4;
  
  *(undefined1 *)(in_A0 + 0x30) = 4;
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6020 = sub_05620();
  _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
  sub_11708();
  sub_11708();
  sVar1 = sRam0000550c;
  sVar2 = sRam0000550a;
  psVar3 = (short *)0xff6060;
  pbVar4 = (byte *)0x550e;
  do {
    if ((char)*pbVar4 < '\0') {
      return;
    }
    *psVar3 = sVar1 + (ushort)*pbVar4;
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x05526  */
void sub_05526(void)

{
  short sVar1;
  byte bVar2;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  undefined4 uVar3;
  short sVar4;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  char *pcVar5;
  undefined4 *puVar6;
  short *psVar7;
  short *psVar8;
  byte *pbVar9;
  
  bVar2 = jogadores_ativos;
  jogadores_ativos = jogadores_ativos & 0xfd;
  pcVar5 = &jogador2;
  if (in_A0 != &jogador1) {
    pcVar5 = &jogador1;
  }
  if (*pcVar5 == '\0') {
    if (_DAT_ffffff1c == 0) {
      sub_0b17e();
      extraout_A0[1] = extraout_A0[1] | 0x41;
      *extraout_A0 = 0xf;
      extraout_A0[0x30] = 1;
      extraout_A0[0x60] = 0xfa;
      DAT_ffffff25 = 2;
      sub_0563e();
      psVar8 = (short *)0x11754;
      sub_11708();
      psVar7 = (short *)0xff6090;
      goto code_r0x00011708;
    }
    in_A0[0x30] = 4;
  }
  else {
    if (in_A0 == &jogador1) {
      jogadores_ativos = bVar2 & 0xfc;
      if (_DAT_ffffff1a != 0) {
        psVar8 = (short *)0x550a;
        DAT_ffffb830 = 8;
        uRamffffb860 = 0x808;
        _DAT_00ff6020 = sub_05620();
        _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
        sub_11708();
        sub_11708();
        psVar7 = (short *)0xff6060;
        goto code_r0x00011708;
      }
      sub_0b17e();
      DAT_ffffff22 = 1;
      sub_103fe();
      puVar6 = (undefined4 *)0xff605a;
      uVar3 = extraout_D1;
code_r0x000103fe:
      *puVar6 = uVar3;
      puVar6[1] = uVar3;
      puVar6[2] = uVar3;
      puVar6[3] = uVar3;
      puVar6[4] = uVar3;
      puVar6[5] = uVar3;
      puVar6[6] = uVar3;
      puVar6[7] = uVar3;
      puVar6[8] = uVar3;
      return;
    }
    if (_DAT_ffffff1c == 0) {
      sub_0b17e();
      DAT_ffffff25 = 1;
      sub_103fe();
      puVar6 = (undefined4 *)0xff6082;
      uVar3 = extraout_D1_00;
      goto code_r0x000103fe;
    }
    in_A0[0x30] = 0xd;
  }
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6054 = sub_0563e();
  psVar8 = (short *)0x550a;
  _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
  sub_11708();
  sub_11708();
  psVar7 = (short *)0xff6094;
code_r0x00011708:
  sVar4 = *psVar8;
  sVar1 = psVar8[1];
  pbVar9 = (byte *)(psVar8 + 2);
  do {
    if ((char)*pbVar9 < '\0') {
      return;
    }
    *psVar7 = sVar1 + (ushort)*pbVar9;
    sVar4 = sVar4 + -1;
    psVar7 = psVar7 + 1;
    pbVar9 = pbVar9 + 1;
  } while (sVar4 != -1);
  return;
}

/* 0x05590  */
void sub_05590(void)

{
  short sVar1;
  short sVar2;
  int in_A0;
  short *psVar3;
  byte *pbVar4;
  
  *(undefined2 *)(in_A0 + 0x60) = 0x808;
  _DAT_00ff6054 = sub_0563e();
  _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
  sub_11708();
  sub_11708();
  sVar1 = sRam0000550c;
  sVar2 = sRam0000550a;
  psVar3 = (short *)0xff6094;
  pbVar4 = (byte *)0x550e;
  do {
    if ((char)*pbVar4 < '\0') {
      return;
    }
    *psVar3 = sVar1 + (ushort)*pbVar4;
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x055C6  */
void sub_055c6(void)

{
  short sVar1;
  undefined4 extraout_D1;
  undefined4 extraout_D1_00;
  undefined4 uVar2;
  short sVar3;
  undefined1 *in_A0;
  undefined4 *puVar4;
  short *psVar5;
  byte *pbVar6;
  
  if (in_A0 == &jogador1) {
    jogadores_ativos = jogadores_ativos & 0xfe;
    if (_DAT_ffffff1a != 0) {
      DAT_ffffb830 = 8;
      uRamffffb860 = 0x808;
      _DAT_00ff6020 = sub_05620();
      _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
      sub_11708();
      sub_11708();
      psVar5 = (short *)0xff6060;
code_r0x00011708:
      sVar1 = sRam0000550c;
      sVar3 = sRam0000550a;
      pbVar6 = (byte *)0x550e;
      do {
        if ((char)*pbVar6 < '\0') {
          return;
        }
        *psVar5 = sVar1 + (ushort)*pbVar6;
        sVar3 = sVar3 + -1;
        psVar5 = psVar5 + 1;
        pbVar6 = pbVar6 + 1;
      } while (sVar3 != -1);
      return;
    }
    sub_0b17e();
    DAT_ffffff22 = 1;
    sub_103fe();
    puVar4 = (undefined4 *)0xff605a;
    uVar2 = extraout_D1;
  }
  else {
    jogadores_ativos = jogadores_ativos & 0xfd;
    if (_DAT_ffffff1c != 0) {
      in_A0[0x30] = 0xd;
      *(undefined2 *)(in_A0 + 0x60) = 0x808;
      _DAT_00ff6054 = sub_0563e();
      _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
      sub_11708();
      sub_11708();
      psVar5 = (short *)0xff6094;
      goto code_r0x00011708;
    }
    sub_0b17e();
    DAT_ffffff25 = 1;
    sub_103fe();
    puVar4 = (undefined4 *)0xff6082;
    uVar2 = extraout_D1_00;
  }
  *puVar4 = uVar2;
  puVar4[1] = uVar2;
  puVar4[2] = uVar2;
  puVar4[3] = uVar2;
  puVar4[4] = uVar2;
  puVar4[5] = uVar2;
  puVar4[6] = uVar2;
  puVar4[7] = uVar2;
  puVar4[8] = uVar2;
  return;
}

/* 0x05620  */
void sub_05620(void)

{
  undefined4 extraout_D1;
  
  sub_103fe();
  uRam00ff605a = extraout_D1;
  uRam00ff605e = extraout_D1;
  uRam00ff6062 = extraout_D1;
  uRam00ff6066 = extraout_D1;
  uRam00ff606a = extraout_D1;
  uRam00ff606e = extraout_D1;
  uRam00ff6072 = extraout_D1;
  uRam00ff6076 = extraout_D1;
  uRam00ff607a = extraout_D1;
  return;
}

/* 0x0563E  */
void sub_0563e(void)

{
  undefined4 extraout_D1;
  
  sub_103fe();
  uRam00ff6082 = extraout_D1;
  uRam00ff6086 = extraout_D1;
  uRam00ff608a = extraout_D1;
  uRam00ff608e = extraout_D1;
  uRam00ff6092 = extraout_D1;
  uRam00ff6096 = extraout_D1;
  uRam00ff609a = extraout_D1;
  uRam00ff609e = extraout_D1;
  uRam00ff60a2 = extraout_D1;
  return;
}

/* 0x0565C  */
void sub_0565c(void)

{
  undefined1 *in_A0;
  undefined1 *in_A1;
  char *pcVar1;
  undefined4 *puVar2;
  
  pcVar1 = &vidas_p1;
  puVar2 = (undefined4 *)&pontos_p1;
  if (in_A0 != &jogador1) {
    pcVar1 = &vidas_p2;
    puVar2 = (undefined4 *)&pontos_p2;
  }
  *puVar2 = 0;
  if (DAT_ffffff35 == 0) {
    *pcVar1 = (char)_DAT_ffffffca * '\x02' + '\x01';
    return;
  }
  *in_A1 = *(undefined1 *)((short)(ushort)DAT_ffffff35 + 0x5970);
  return;
}

/* 0x0568A  */
void sub_0568a(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined1 *in_A0;
  ushort *puVar4;
  
  puVar4 = (ushort *)&controle1_segura;
  if (in_A0 != &jogador1) {
    puVar4 = (ushort *)&controle2_segura;
  }
  uVar2 = *puVar4 | *(ushort *)(in_A0 + 0x54) & 0xf0f0;
  if ((demo == '\0') && (_DAT_ffffffc8 != 0)) {
    if ((char)_DAT_ffffffc8 == '\x01') {
      uVar1 = (uVar2 & 0x7070) << 1;
      uVar3 = (uVar1 & 0x8080) >> 3;
    }
    else {
      uVar1 = (uVar2 & 0x7070) >> 1;
      uVar3 = (uVar1 & 0x808) << 3;
    }
    uVar2 = uVar2 & 0x8f0f | uVar3 | uVar1 & 0x7070;
  }
  *(ushort *)(in_A0 + 0x54) = uVar2;
  return;
}

/* 0x056DC  */
void sub_056dc(void)

{
  ushort in_D0w;
  ushort in_D1w;
  ushort unaff_D2w;
  int in_A0;
  
  *(ushort *)(in_A0 + 0x54) = in_D1w | unaff_D2w | in_D0w;
  return;
}

/* 0x056E6  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00000068) overlaps instruction at (ram,0x00000066)
    */
/* WARNING: Removing unreachable block (ram,0x00003430) */
ushort * sub_056e6(void)

{
  ushort uVar1;
  char cVar2;
  char cVar3;
  short *psVar4;
  ushort *puVar5;
  ushort *puVar6;
  byte bVar8;
  undefined4 uVar7;
  short sVar9;
  short in_D1w;
  uint uVar10;
  ushort uVar11;
  uint unaff_D2;
  short unaff_D3w;
  ushort unaff_D4w;
  short unaff_D5w;
  uint uVar12;
  uint unaff_D6;
  short sVar14;
  short sVar15;
  uint unaff_D7;
  byte bVar16;
  undefined1 *puVar17;
  code *pcVar18;
  int extraout_A0;
  int extraout_A0_00;
  ushort *extraout_A0_01;
  undefined1 *extraout_A0_02;
  undefined1 *extraout_A0_03;
  ushort *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  undefined1 *extraout_A0_07;
  ushort *in_A0;
  undefined1 *extraout_A0_08;
  undefined1 *extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  int extraout_A0_12;
  ushort *extraout_A0_13;
  ushort *extraout_A0_14;
  ushort *extraout_A0_15;
  ushort *extraout_A0_16;
  char *extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  char *extraout_A0_26;
  char *extraout_A0_27;
  ushort *extraout_A0_28;
  ushort *extraout_A0_29;
  ushort *extraout_A0_30;
  int extraout_A0_31;
  int extraout_A0_32;
  ushort *extraout_A1;
  int extraout_A1_00;
  uint *extraout_A1_01;
  int extraout_A1_02;
  ushort *extraout_A1_03;
  ushort *extraout_A1_04;
  int extraout_A1_05;
  uint *unaff_A2;
  undefined4 *puVar20;
  short *psVar21;
  ushort *unaff_A3;
  byte *pbVar22;
  byte *unaff_A4;
  undefined1 *puVar23;
  undefined1 *puVar24;
  byte *unaff_A5;
  uint *puVar25;
  undefined4 *puVar26;
  int iVar27;
  ushort *unaff_A6;
  char *pcVar28;
  uint *puVar29;
  uint *puVar30;
  undefined1 uVar31;
  bool bVar32;
  longlong lVar33;
  undefined8 uVar34;
  ushort uVar13;
  code *pcVar19;
  
code_r0x000056e6:
  iVar27 = 0x56ee;
estado_despacha:
  uVar11 = (ushort)*(byte *)(in_A0 + 0x18);
  uVar13 = *(ushort *)(iVar27 + (short)(uVar11 * 2));
  puVar5 = (ushort *)(uint)uVar13;
  bVar32 = uVar13 == 0;
  sVar9 = (short)unaff_D6;
  bVar8 = (byte)uVar13;
  bVar16 = (byte)unaff_D7;
  puVar6 = puVar5;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(puVar5) {
  case (ushort *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4:
code_r0x00000008:
code_r0x0000000c:
code_r0x00000028:
code_r0x00000030:
code_r0x00000034:
code_r0x0000004c:
code_r0x00000060:
code_r0x00000102:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x8:
    goto code_r0x00000008;
  case (ushort *)0xc:
    goto code_r0x0000000c;
  case (ushort *)0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1a:
code_r0x0000004a:
code_r0x00000062:
code_r0x00000066:
code_r0x0000006a:
code_r0x0000006e:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 - (char)unaff_D6;
    halt_baddata();
  case (ushort *)0x28:
    goto code_r0x00000028;
  case (ushort *)0x30:
    goto code_r0x00000030;
  case (ushort *)0x34:
    goto code_r0x00000034;
  case (ushort *)0x41:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4a:
    goto code_r0x0000004a;
  case (ushort *)0x4b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4c:
    goto code_r0x0000004c;
  case (ushort *)0x55:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x60:
    goto code_r0x00000060;
  case (ushort *)0x62:
    goto code_r0x00000062;
  case (ushort *)0x63:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x64:
    goto code_r0x00000102;
  case (ushort *)0x66:
    goto code_r0x00000066;
  case (ushort *)0x6a:
    goto code_r0x0000006a;
  case (ushort *)0x6e:
    goto code_r0x0000006e;
  case (ushort *)0xc6:
code_r0x00000102:
    halt_baddata();
  case (ushort *)0xf6:
    goto code_r0x00000102;
  case (ushort *)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x196:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1b8:
    if ((int)unaff_D2 < 0 || **(int **)(in_A0 + -0x3a) < (int)unaff_D2) {
      __m68k_trap(6);
    }
  case (ushort *)0x1f8:
    goto code_r0x00000204;
  case (ushort *)0x203:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x204:
    goto code_r0x00000204;
  case (ushort *)0x7c0:
    _DAT_fffffb16 = (uVar13 & 0x7fff) - 1;
    if (_DAT_fffffb16 != 0) {
      return (ushort *)(uVar13 & 0xffff7fff);
    }
code_r0x000007ce:
    _DAT_fffffb16 = 1;
    bVar32 = false;
    puVar5 = (ushort *)sub_00e46();
    puVar6 = (ushort *)_DAT_fffffc14;
    if (bVar32) {
      DAT_fffffa05 = DAT_fffffa05 & 0xfd;
      puVar5 = (ushort *)ondas_le_registro_A();
    }
    _DAT_fffffc14 = (uint *)puVar6;
    return puVar5;
  case (ushort *)0x7c1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x7c5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x7cd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x7ce:
    goto code_r0x000007ce;
  case (ushort *)0x7db:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x7e8:
    _DAT_fffffc14 = (uint *)CONCAT22(_DAT_fffffc14 + -0x21ca,DAT_fffffc14_2);
    return puVar5;
  case (ushort *)0x803:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x828:
    goto code_r0x00000828;
  case (ushort *)0x8a8:
    goto code_r0x000008a8;
  case (ushort *)0xc68:
    *(byte *)puVar5 = *(byte *)puVar5 & 0x7f;
    *(byte *)(puVar5 + 0x20) = *(byte *)unaff_A2;
    *(byte *)((int)puVar5 + 0x41) = *(byte *)((int)unaff_A2 + 1);
    *(byte *)((int)puVar5 + 0x49) = *(byte *)((int)unaff_A2 + 2);
    *(byte *)((int)puVar5 + 0x15) = (byte)*unaff_A2;
    if (_fase == 4) {
      *(byte *)((short)uVar13 + 1) = *(byte *)((short)uVar13 + 1) | 0x10;
    }
    if (_fase == 6) {
      unaff_D6 = 0x88;
    }
    else {
      cenario_colisao_le();
      puVar5 = extraout_A1;
    }
    puVar5[0xc] = (ushort)unaff_D6;
    if (*(byte *)(unaff_A2 + 1) == 0) {
      uVar13 = _camera_x + 0x148;
      puVar5[8] = uVar13;
    }
    else {
      uVar13 = _camera_x - 8;
      puVar5[8] = uVar13;
    }
    return (ushort *)(uint)uVar13;
  case (ushort *)0xc78:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1014:
    goto LAB_0000101c;
  case (ushort *)0x101b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x101c:
    goto LAB_0000101c;
  case (ushort *)0x1026:
    goto code_r0x00001026;
  case (ushort *)0x1028:
    goto code_r0x00001028;
  case (ushort *)0x117c:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    puVar6 = (ushort *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      puVar6 = (ushort *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return puVar6;
  case (ushort *)0x1380:
    if ((short)unaff_D2 < 0 || *(short *)(uint)*(ushort *)(unaff_A4 + -2) < (short)unaff_D2) {
      __m68k_trap(6);
    }
    sVar9 = 4;
    do {
      _DAT_00c00004 = unaff_D7;
      uVar10 = unaff_D6 & 0xffff;
      puVar6 = unaff_A6;
      do {
        unaff_A6 = (ushort *)((int)puVar6 + 1);
        _DAT_00c00000 = unaff_D4w | *(byte *)puVar6;
        uVar11 = (short)uVar10 - 1;
        uVar10 = (uint)uVar11;
        puVar6 = unaff_A6;
      } while (uVar11 != 0xffff);
      unaff_D7 = unaff_D7 + 0x800000;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return (ushort *)(uVar13 | 0x3c);
  case (ushort *)0x1403:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1628:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1c15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x1d15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x2000:
    puVar6 = (ushort *)sub_021b4();
    if (((bVar32) && (puVar6 = (ushort *)sub_038ae(), *(char *)(extraout_A0 + 0x50) == '\x02')) &&
       (*(char *)(extraout_A0 + 10) != '\x03')) {
      cVar2 = *(char *)(extraout_A0 + 0xd) + -1;
      *(char *)(extraout_A0 + 0xd) = cVar2;
      if (cVar2 != '\0') {
        return puVar6;
      }
      *(undefined1 *)(extraout_A0 + 0x51) = 1;
      sVar9 = *(short *)(*(int *)(extraout_A0 + 4) + (int)*(short *)(extraout_A0 + 8));
      *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
      if (*(byte *)((int)sVar9 + *(int *)(extraout_A0 + 4)) <= *(byte *)(extraout_A0 + 10)) {
        *(undefined1 *)(extraout_A0 + 10) = 0;
      }
      sVar9 = (ushort)*(byte *)(extraout_A0 + 0xc) * 2;
      uVar13 = CONCAT11((char)((ushort)sVar9 >> 8),*(undefined1 *)(extraout_A0 + 10));
      *(undefined1 *)(extraout_A0 + 0xd) =
           *(undefined1 *)(*(short *)(sVar9 + 0x3a30) + 0x3a30 + (int)(short)uVar13);
      return (ushort *)(uint)uVar13;
    }
    return puVar6;
  case (ushort *)0x206a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x217c:
    if ((*(byte *)((int)in_A0 + 0x55) & 0x10) == 0) {
      return puVar5;
    }
    *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 4;
    sub_02ee8();
    puVar5 = (ushort *)(uint)*(byte *)(extraout_A0_05 + 0x50);
    unaff_D7 = (uint)(byte)sub_106d6[(short)(ushort)*(byte *)(extraout_A0_05 + 0x50)];
    goto som_toca;
  case (ushort *)0x24fc:
    *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) & 0xbf;
    *(byte *)(in_A0 + 0x27) = 5;
    bVar8 = (*(byte *)(in_A0 + 0x18) & 1) + 0x90;
    puVar6 = (ushort *)(uint)bVar8;
    if (bVar8 != *(byte *)(in_A0 + 0x18)) {
      *(byte *)(in_A0 + 0x18) = bVar8;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      puVar6 = (ushort *)sub_03936();
    }
    return puVar6;
  case (ushort *)0x2784:
som_toca:
    sVar9 = 2;
    pcVar28 = &som_fila;
    do {
      if ((char)unaff_D7 == *pcVar28) {
        return puVar5;
      }
      sVar9 = sVar9 + -1;
      pcVar28 = pcVar28 + 1;
    } while (sVar9 != -1);
    sVar9 = 2;
    pcVar28 = &som_fila;
    do {
      if (*pcVar28 == '\0') {
        *pcVar28 = (char)unaff_D7;
        return puVar5;
      }
      pcVar28 = pcVar28 + 1;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
    return puVar5;
  case (ushort *)0x3028:
    bVar8 = *(byte *)(in_A0 + 0x2c);
    *(byte *)(in_A0 + 0x2c) = bVar8 & 0xdf;
    if ((bVar8 & 0x20) == 0) {
      if ((*(byte *)((int)in_A0 + 0x55) & 0x10) == 0) {
        return puVar5;
      }
    }
    else {
      *(byte *)(in_A0 + 0x2c) = *(byte *)(in_A0 + 0x2c) | 2;
      *(byte *)(in_A0 + 0x2d) = 1;
      *(byte *)((int)in_A0 + 0x5b) = 2;
    }
    bVar32 = false;
    puVar6 = (ushort *)jog_procura_item();
    if (!bVar32) {
      return puVar6;
    }
    bVar8 = *(byte *)(extraout_A0_00 + 0x59);
    *(byte *)(extraout_A0_00 + 0x59) = bVar8 & 0xfe;
    if ((bVar8 & 1) != 0) {
      *(byte *)(extraout_A0_00 + 0x58) = *(byte *)(extraout_A0_00 + 0x58) & 0xfd;
      bVar8 = (*(byte *)(extraout_A0_00 + 0x5d) & 0xfe) + 2;
      if (bVar8 < 0x20) goto LAB_00003078;
    }
    *(undefined1 *)(extraout_A0_00 + 0x5c) = 0x10;
    bVar8 = 0x18;
LAB_00003078:
    *(byte *)(extraout_A0_00 + 0x5d) = bVar8;
    puVar6 = (ushort *)sub_02ee8();
    return puVar6;
  case (ushort *)0x3140:
    *(byte *)(in_A0 + 0x71) = *(byte *)(in_A0 + 0x71);
    in_D1w = in_A0[8] - 0x14;
    unaff_D2 = (uint)(ushort)(in_A0[8] + 0x14);
    unaff_D3w = in_A0[10] - 0x10;
    unaff_D4w = in_A0[10] + 0x10;
    unaff_D5w = in_A0[0xc] - 8;
    unaff_D6 = (uint)in_A0[0xc];
    puVar5 = (ushort *)&objetos;
    goto code_r0x00003172;
  case (ushort *)0x3170:
code_r0x00003172:
    unaff_D7 = 0x43;
    goto LAB_00003174;
  case (ushort *)0x31a8:
    puVar6 = (ushort *)(uVar13 | 0x42);
    goto code_r0x000031ac;
  case (ushort *)0x321b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x323c:
    if (((byte)((byte)unaff_D5w | 0x54) != 0) && ((*(byte *)((int)in_A0 + 0x55) & 0x10) != 0)) {
      puVar5 = (ushort *)sub_02ee8();
    }
    return puVar5;
  case (ushort *)0x34c0:
    pbVar22 = (byte *)((int)in_A0 + (short)uVar13 + 0x5a);
    bVar8 = *pbVar22 | 0xba;
    *pbVar22 = bVar8;
    if (bVar8 == 0) {
      *(byte *)((int)in_A0 + 0x59) = *(byte *)((int)in_A0 + 0x59) | 2;
      jog_larga_arma();
      puVar5 = (ushort *)sub_02ee8();
      extraout_A0_04[0x12] = 0xfffb;
      extraout_A0_04[0x13] = 0;
      in_A0 = extraout_A0_04;
      goto sub_0357c;
    }
    if (*(byte *)(in_A0 + 0x18) == 0) {
      return puVar5;
    }
    sub_106da();
    jog_larga_arma();
    *(byte *)((int)extraout_A0_01 + 0x59) = *(byte *)((int)extraout_A0_01 + 0x59) | 2;
    if (extraout_A0_01[0x26] != 0) {
      iVar27 = 2;
      if (*(char *)(int)(short)extraout_A0_01[0x26] == '\x01') {
        iVar27 = 1;
      }
      *(byte *)((int)extraout_A0_01 + 0x37) =
           *(byte *)((int)extraout_A0_01 + 0x37) | '\x01' << iVar27;
      extraout_A0_01[0x26] = 0;
    }
    in_A0 = extraout_A0_01;
    if (extraout_A0_01[0x3f] == 0) goto LAB_00003436;
    uVar13 = *(ushort *)((short)extraout_A0_01[0x3f] + 0x10);
    *(byte *)(extraout_A0_01 + 0x18) = 0;
  case (ushort *)0x3428:
    pbVar22 = (byte *)((int)in_A0 + (short)uVar13 + 0x10);
    *pbVar22 = *pbVar22 | 0x68;
LAB_00003436:
    *(byte *)(in_A0 + 0x20) = 0;
    sub_02ee8();
    *(undefined4 *)(extraout_A0_02 + 0x24) = 0xfff70000;
    iVar27 = -0xdf;
    if (extraout_A0_02 != &jogador1) {
      iVar27 = -0xdc;
    }
    puVar17 = extraout_A0_02;
    if (*(char *)(iVar27 + -1) != '\0') {
      sub_10dca();
      puVar17 = extraout_A0_03;
    }
    sVar9 = 0;
    sVar14 = 10;
    pbVar22 = &vidas_p1;
    if (puVar17 != &jogador1) {
      sVar9 = 0x34;
      sVar14 = -0x1a;
      pbVar22 = &vidas_p2;
    }
    iVar27 = (int)sVar9;
    uVar13 = (ushort)*pbVar22;
    if (0xf < *pbVar22) {
      uVar13 = 9;
    }
    *(ushort *)(&DAT_00ff6020 + iVar27) = uVar13 * 2 + 0x6c0;
    *(ushort *)(&DAT_00ff6070 + iVar27) = uVar13 * 2 + 0x6c1;
    uVar13 = (ushort)pbVar22[1];
    if (0xf < pbVar22[1]) {
      uVar13 = 9;
    }
    *(ushort *)((int)(&DAT_00ff6020 + iVar27) + (int)sVar14) = uVar13 * 2 + 0x6c0;
    uVar13 = uVar13 * 2 + 0x6c1;
    *(ushort *)(&DAT_00ff6070 + sVar14 + iVar27) = uVar13;
    return (ushort *)(uint)uVar13;
  case (ushort *)0x357c:
sub_0357c:
    if (in_A0[0x26] != 0) {
      in_A0[0x26] = 0;
    }
    *(byte *)(in_A0 + 0x20) = 0;
    return puVar5;
  case (ushort *)0x3e1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4228:
    *(byte *)(in_A0 + 0x1a) = *(byte *)(in_A0 + 0x1a) & 0xf;
    *(byte *)(in_A0 + 0x21) = *(byte *)(in_A0 + 0x21) & 0xfe;
    *(byte *)(in_A0 + 0x21) = bVar8 >> 4 | *(byte *)(in_A0 + 0x21);
    return (ushort *)(uint)CONCAT11((char)(uVar13 >> 8),bVar8 >> 4);
  case (ushort *)0x4291:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x42a8:
  case (ushort *)0x4268:
    bVar8 = *(byte *)((int)unaff_A2 + 0x10e);
    bVar16 = *(byte *)(unaff_A2 + 0x44);
    uVar13 = CONCAT11(bVar8,bVar16);
    *unaff_A5 = *unaff_A5 ^ '\x01' << (uVar13 & 7);
    pbVar22 = unaff_A4 + -1;
    *pbVar22 = *pbVar22 ^ '\x01' << (uVar13 & 7);
    *(byte *)in_A0 = *(byte *)in_A0 ^ '\x01' << (uVar13 & 7);
    *(undefined1 *)unaff_A3 = *(undefined1 *)unaff_A3;
    *(undefined1 *)unaff_A3 = *(undefined1 *)unaff_A3;
    *(byte *)((int)puVar5 + -1) = *(byte *)unaff_A3;
    puVar6 = (ushort *)(CONCAT11(bVar8,bVar16) | 0x7f);
    *pbVar22 = *pbVar22;
    if ((_modo < 0x18) && (DAT_fffffa1a == '\0')) {
      puVar6 = (ushort *)sub_043d2();
      in_A0 = (ushort *)&jogador2;
      if (jogador2 != '\0') {
        if ((-1 < *(char *)(extraout_A1_00 + (short)(ushort)(DAT_ffffb8b0 >> 1))) &&
           (DAT_fffffa73 == '\0')) {
          unaff_D2 = 0x20;
          unaff_D3w = 0x100;
          in_D1w = _camera_x;
          uVar13 = _DAT_ffffb890;
code_r0x000043fa:
          uVar11 = (short)unaff_D2 + in_D1w;
          if (((short)uVar13 < (short)uVar11) ||
             (uVar11 = unaff_D3w + uVar11, (short)uVar11 < (short)uVar13)) {
            in_A0[8] = uVar11;
          }
        }
        uVar11 = 2;
        uVar13 = in_A0[10];
        puVar6 = (ushort *)(uint)uVar13;
        if (1 < (short)uVar13) {
          uVar11 = 0x70;
          if (_fase == 6) {
            uVar11 = 0xa0;
          }
          if ((short)uVar13 <= (short)uVar11) {
            return puVar6;
          }
        }
        in_A0[10] = uVar11;
      }
    }
    return puVar6;
  case (ushort *)0x43f8:
    goto code_r0x000043fa;
  case (ushort *)0x45ea:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x45f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x47fa:
    if (bVar32) {
      uVar13 = 0xa4;
    }
    uVar13 = *(ushort *)((short)((ushort)(uVar13 - 0x70) >> 1) + 0x4884);
    puVar6 = (ushort *)(uVar13 & 0xffff7fff);
    if ((uVar13 & 0x8000) != 0) {
      iVar27 = (short)((ushort)puVar6 & 0xfffe) + 0x4884;
      iVar27 = iVar27 + (short)(ushort)*(byte *)(iVar27 + (short)(ushort)(byte)(*(byte *)(puVar5 + 
                                                  0x28) + *(char *)(iVar27 + (short)(ushort)*(byte *
                                                  )(in_A0 + 0x28))));
      bVar8 = *(byte *)(in_A0 + 5);
      sVar9 = (short)*(char *)(iVar27 + (short)((ushort)bVar8 * 2));
      if ((in_A0[0x18] & 0x100) != 0) {
        sVar9 = -sVar9;
      }
      if ((uVar13 & 1) == 0) {
        in_A0[8] = puVar5[8] + sVar9;
      }
      else {
        puVar5[8] = puVar5[8] - ((puVar5[8] + sVar9) - in_A0[8]);
      }
      uVar13 = puVar5[0xc] + (short)*(char *)(iVar27 + 1 + (int)(short)((ushort)bVar8 * 2));
      puVar6 = (ushort *)(uint)uVar13;
      in_A0[0xc] = uVar13;
      if (in_A0[4] < 0x78) {
        in_A0[10] = puVar5[10];
      }
    }
    return puVar6;
  case (ushort *)0x49f8:
    *(uint *)(in_A0 + -2) = unaff_D6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4a68:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x4eba:
    puVar6 = (ushort *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1_01;
    *(int *)(unaff_A3 + 2) = (short)(sVar9 << 2) + 0x4f2c;
    return puVar6;
  case (ushort *)0x4ef9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x51cf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x5200:
    goto code_r0x00005200;
  case (ushort *)0x5228:
    if (bVar32) goto code_r0x0000522c;
    goto code_r0x000056e6;
  case (ushort *)0x5468:
    if (*(byte *)puVar5 == 0) {
      if (_DAT_ffffff1a == 0) {
        psVar21 = (short *)0x11754;
        *(byte *)(in_A0 + 0x30) = 0xfa;
        DAT_ffffff22 = 1;
        sub_05620();
        sub_11708();
        puVar6 = (ushort *)0xff605c;
        goto code_r0x00011708;
      }
      if (DAT_ffffff25 == '\0') {
        psVar21 = (short *)0x54e8;
      }
      else {
        psVar21 = (short *)0x550a;
      }
      *(byte *)(in_A0 + 0x18) = 4;
    }
    else {
      if (in_A0 != (ushort *)&jogador1) {
        jogadores_ativos = jogadores_ativos & 0xfd;
        if (_DAT_ffffff1c == 0) {
          sub_0b17e();
          DAT_ffffff25 = '\x01';
          lVar33 = sub_103fe();
          puVar6 = (ushort *)0xff6082;
          goto code_r0x000103fe;
        }
        *(byte *)(in_A0 + 0x18) = 0xd;
        goto sub_05590;
      }
      jogadores_ativos = jogadores_ativos & 0xfe;
      if (_DAT_ffffff1a == 0) {
        sub_0b17e();
        DAT_ffffff22 = 1;
        lVar33 = sub_103fe();
        puVar6 = (ushort *)0xff605a;
        goto code_r0x000103fe;
      }
      psVar21 = (short *)0x550a;
      DAT_ffffb830 = 8;
    }
    in_A0[0x30] = 0x808;
    _DAT_00ff6020 = sub_05620();
    _DAT_00ff6020 = _DAT_00ff6020 + 0x7db;
    sub_11708();
    sub_11708();
    puVar6 = (ushort *)0xff6060;
code_r0x00011708:
    sVar9 = *psVar21;
    sVar14 = psVar21[1];
    pbVar22 = (byte *)(psVar21 + 2);
    do {
      bVar8 = *pbVar22;
      if ((char)bVar8 < '\0') {
        return (ushort *)(uint)bVar8;
      }
      *puVar6 = sVar14 + (ushort)bVar8;
      sVar9 = sVar9 + -1;
      puVar6 = puVar6 + 1;
      pbVar22 = pbVar22 + 1;
    } while (sVar9 != -1);
    return (ushort *)(uint)(ushort)(sVar14 + (ushort)bVar8);
  case (ushort *)0x5540:
    if ((unaff_D6 | 0x3038ff1c) == 0) {
      sub_0b17e();
      extraout_A0_07[1] = extraout_A0_07[1] | 0x41;
      *extraout_A0_07 = 0xf;
      extraout_A0_07[0x30] = 1;
      extraout_A0_07[0x60] = 0xfa;
      DAT_ffffff25 = '\x02';
      sub_0563e();
      psVar21 = (short *)0x11754;
      sub_11708();
      puVar6 = (ushort *)0xff6090;
      goto code_r0x00011708;
    }
    *(byte *)(in_A0 + 0x18) = 4;
sub_05590:
    in_A0[0x30] = 0x808;
    _DAT_00ff6054 = sub_0563e();
    psVar21 = (short *)0x550a;
    _DAT_00ff6054 = _DAT_00ff6054 + 0x7db;
    sub_11708();
    sub_11708();
    puVar6 = (ushort *)0xff6094;
    goto code_r0x00011708;
  case (ushort *)0x56f4:
    return puVar5;
  case (ushort *)0x56f6:
    if (in_A0 == (ushort *)&jogador1) {
      sub_05620();
    }
    else {
      sub_0563e();
    }
    sub_05768();
    extraout_A0_08[1] = extraout_A0_08[1] | 0x41;
    puVar20 = (undefined4 *)0xff605a;
    puVar26 = (undefined4 *)&DAT_ffffff0c;
    if (extraout_A0_08 != &jogador1) {
      puVar20 = (undefined4 *)0xff608e;
      puVar26 = (undefined4 *)&DAT_ffffff14;
    }
    *puVar20 = 0x7ce07c1;
    puVar20[1] = 0x7cd07c5;
    *(undefined2 *)(puVar20 + 4) = 0x7e8;
    *(undefined4 *)(extraout_A0_08 + 0x60) = 0;
    *(undefined4 *)(extraout_A0_08 + 0x6a) = 0;
    *(undefined2 *)(extraout_A0_08 + 0x6e) = 0;
    *puVar26 = 0;
    sub_058e0();
    *(undefined4 *)(extraout_A0_09 + 100) = 0xc000c;
    jogadores_ativos = jogadores_ativos & ~('\x01' << (int)(uint)(extraout_A0_09 != &jogador1));
    extraout_A0_09[0x30] = extraout_A0_09[0x30] + '\x01';
    return (ushort *)(uint)(extraout_A0_09 != &jogador1);
  case (ushort *)0x57d2:
    bVar8 = *(byte *)((int)in_A0 + 0x55);
    if ((bVar8 & 0x80) != 0) {
LAB_00005846:
      if (_modo == 0x1a) {
        *(byte *)(in_A0 + 0x18) = 2;
      }
      else {
        jogadores_ativos = jogadores_ativos | '\x01' << (uint)(in_A0 != (ushort *)&jogador1);
        *(byte *)((int)in_A0 + 0x4b) = *(byte *)((int)in_A0 + 0x4b) & 0x7f;
        *(byte *)(in_A0 + 0x18) = 0;
      }
      pbVar22 = &pontos_p1;
      iVar27 = 7;
      if (in_A0 != (ushort *)&jogador1) {
        pbVar22 = &pontos_p2;
        iVar27 = 6;
      }
      *pbVar22 = *pbVar22 | '\x01' << iVar27;
      uRamffffffb6 = *(undefined4 *)pbVar22;
      sRamffffffba = _fase + 1;
      uRamffffffbc = *(undefined4 *)(pbVar22 + 4);
      uRamffffffc0 = _DAT_ffffffc6;
      pbVar22 = (byte *)0xffffff4a;
      sVar9 = 8;
      do {
        *pbVar22 = *pbVar22 & ~('\x01' << iVar27);
        pbVar22 = pbVar22 + 0xc;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      puVar25 = (uint *)0xffffff4a;
      puVar29 = (uint *)0xffffff56;
      sVar14 = 8;
      puVar30 = puVar29;
      sVar9 = sVar14;
      do {
        do {
          uVar10 = *puVar25;
          puVar6 = (ushort *)(uVar10 & 0x3fffffff);
          uVar13 = *(ushort *)(puVar25 + 1);
          uVar7 = *(undefined4 *)((int)puVar25 + 6);
          uVar11 = *(ushort *)((int)puVar25 + 10);
          if ((puVar6 <= (ushort *)(*puVar29 & 0x3fffffff)) &&
             ((puVar6 != (ushort *)(*puVar29 & 0x3fffffff) ||
              ((uVar11 <= *(ushort *)((int)puVar29 + 10) &&
               ((uVar11 != *(ushort *)((int)puVar29 + 10) ||
                ((uVar1 = *(ushort *)(puVar29 + 1), uVar13 < uVar1 || uVar13 == uVar1 &&
                 (uVar13 != uVar1)))))))))) {
            *puVar25 = *puVar29;
            puVar25[1] = puVar29[1];
            puVar25[2] = puVar29[2];
            *puVar29 = uVar10;
            *(ushort *)(puVar29 + 1) = uVar13;
            *(undefined4 *)((int)puVar29 + 6) = uVar7;
            *(ushort *)((int)puVar29 + 10) = uVar11;
          }
          puVar29 = puVar29 + 3;
          sVar14 = sVar14 + -1;
        } while (sVar14 != -1);
        puVar25 = puVar25 + 3;
        puVar29 = puVar30 + 3;
        sVar14 = sVar9 + -1;
        puVar30 = puVar29;
        sVar9 = sVar14;
      } while (sVar14 != -1);
      return puVar6;
    }
    if (((bVar8 & 0x10) != 0) && (in_A0[0x30] != 0)) {
      sub_058e0();
      uVar13 = extraout_A0_10[0x30];
      *(ushort *)((int)extraout_A0_10 + (short)uVar13 + 0x6a) = extraout_A0_10[0x31];
      uVar13 = uVar13 - 2;
      extraout_A0_10[0x30] = uVar13;
      extraout_A0_10[0x31] = *(ushort *)((int)extraout_A0_10 + (short)uVar13 + 0x6a);
      in_A0 = extraout_A0_10;
    }
    if ((bVar8 & 0x60) != 0) {
      sub_058e0();
      uVar13 = extraout_A0_11[0x30];
      *(ushort *)((int)extraout_A0_11 + (short)uVar13 + 0x6a) = extraout_A0_11[0x31];
      *(byte *)(extraout_A1_02 + (short)(uVar13 >> 1)) = *(byte *)((int)extraout_A0_11 + 99) + 1;
      in_A0 = extraout_A0_11;
      if ((extraout_A0_11[0x31] == 0x1a) ||
         (extraout_A0_11[0x30] = extraout_A0_11[0x30] + 2, 5 < extraout_A0_11[0x30]))
      goto LAB_00005846;
      extraout_A0_11[0x31] = *(ushort *)((int)extraout_A0_11 + (short)extraout_A0_11[0x30] + 0x6a);
    }
    bVar8 = bVar8 & 0xc;
    if ((bVar8 != 0) ||
       (((in_A0[0x33] == 1 && ((*(byte *)((int)in_A0 + 0x69) & 1) != 0)) &&
        (bVar8 = *(byte *)(in_A0 + 0x2a) & 0xc, bVar8 != 0)))) {
      if ((bVar8 & 4) == 0) {
        uVar13 = in_A0[0x31] + 1;
        if (0x1a < uVar13) {
          uVar13 = 0;
        }
      }
      else {
        uVar13 = in_A0[0x31] - 1;
        if ((short)uVar13 < 0) {
          uVar13 = 0x1a;
        }
      }
      in_A0[0x31] = uVar13;
    }
    uVar13 = in_A0[0x33] - 1;
    in_A0[0x33] = uVar13;
    if (uVar13 == 0) {
      in_A0[0x33] = in_A0[0x32];
      *(byte *)((int)in_A0 + 0x69) = *(byte *)((int)in_A0 + 0x69) ^ 1;
    }
    puVar6 = (ushort *)sub_058e0();
    if ((*(byte *)(extraout_A0_12 + 0x69) & 1) == 0) {
      *(undefined2 *)unaff_A2 = 0x6d7;
    }
    return puVar6;
  case (ushort *)0x6004:
    bcdAdjust((byte)unaff_D5w + bVar8 + CARRY2(uVar11,uVar11));
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x6008:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x600a:
    pbVar22 = (byte *)((int)unaff_A6 + unaff_D3w * 8 + -0x1f);
    bVar16 = *pbVar22;
    *pbVar22 = bVar16 + 3;
    bcdAdjust(bVar8 + (char)unaff_D6 + (0xfc < bVar16));
    halt_baddata();
  case (ushort *)0x6018:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x605a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x652e:
    if ((bVar16 | 10) != 0) {
      return puVar5;
    }
sub_05be2:
    lVar33 = ZEXT48(puVar5) << 0x20;
    in_A0[0] = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    in_A0[0x20] = 0;
    in_A0[0x21] = 0;
    in_A0[0x22] = 0;
    in_A0[0x23] = 0;
    in_A0[0x24] = 0;
    in_A0[0x25] = 0;
    in_A0[0x26] = 0;
    in_A0[0x27] = 0;
    in_A0[0x28] = 0;
    in_A0[0x29] = 0;
    in_A0[0x2a] = 0;
    in_A0[0x2b] = 0;
    puVar6 = in_A0 + 0x2e;
    in_A0[0x2c] = 0;
    in_A0[0x2d] = 0;
code_r0x000103fe:
    uVar7 = (undefined4)lVar33;
    *(undefined4 *)puVar6 = uVar7;
    *(undefined4 *)(puVar6 + 2) = uVar7;
    *(undefined4 *)(puVar6 + 4) = uVar7;
    *(undefined4 *)(puVar6 + 6) = uVar7;
    *(undefined4 *)(puVar6 + 8) = uVar7;
    *(undefined4 *)(puVar6 + 10) = uVar7;
    *(undefined4 *)(puVar6 + 0xc) = uVar7;
    *(undefined4 *)(puVar6 + 0xe) = uVar7;
    *(undefined4 *)(puVar6 + 0x10) = uVar7;
    return (ushort *)((ulonglong)lVar33 >> 0x20);
  case (ushort *)0x6606:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x6608:
    if ((bVar32) && (sVar9 == 0x1000)) {
      in_A0[10] = 0x40;
    }
    return puVar5;
  case (ushort *)0x661a:
    *in_A0 = *in_A0 | 0x662c;
    bVar8 = DAT_fffffa51 & 2;
    DAT_fffffa51 = DAT_fffffa51 | 2;
    if (bVar8 == 0) {
      puVar5 = (ushort *)sub_05976();
      in_A0 = extraout_A0_13;
    }
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    in_A0[0x29] = 0x201;
    goto code_r0x00006636;
  case (ushort *)0x6632:
code_r0x00006636:
    in_A0[0x2a] = 0;
    if (0xe < in_A0[0x2b]) {
      return puVar5;
    }
    unaff_D2 = (uint)*(byte *)((int)in_A0 + 0xb);
    if (*(byte *)((int)in_A0 + 0xb) == 0) {
      sub_06652();
      unaff_D2 = 0xffffffff;
    }
    bVar32 = false;
    puVar6 = (ushort *)sub_07ebe();
    in_A0 = extraout_A0_14;
    if (!bVar32) {
      *(byte *)(extraout_A0_14 + 0x18) = *(byte *)(extraout_A0_14 + 0x18) - 1;
      extraout_A0_14[0x28] = 1;
      return puVar6;
    }
code_r0x00006658:
    uVar13 = in_A0[0x2b] + 1;
    unaff_A6[0x2b] = uVar13;
    *(byte *)unaff_A6 = 0xe;
    unaff_A6[8] = in_A0[8];
    unaff_A6[10] = in_A0[10];
    unaff_A6[0xc] = in_A0[0xc];
    unaff_A6[10] = (short)*(char *)((short)uVar13 + 0x66a5) + unaff_A6[10];
    uVar13 = (ushort)*(char *)((short)uVar13 + 0x66b4);
    if ((char)(byte)unaff_D2 < '\0') {
      uVar13 = -uVar13;
    }
    unaff_A6[8] = uVar13 + unaff_A6[8];
    *(byte *)((int)unaff_A6 + 0xb) = (byte)unaff_D2;
    return (ushort *)(uint)uVar13;
  case (ushort *)0x666a:
    *(byte *)in_A0 = *(byte *)in_A0 | 0x10;
    goto code_r0x00006658;
  case (ushort *)0x6702:
    return puVar5;
  case (ushort *)0x6704:
    if (in_A0[0x2b] < 0xf) goto sub_05be2;
    goto code_r0x0000670e;
  case (ushort *)0x6708:
    *unaff_A6 = *unaff_A6 | 0x6500;
  case (ushort *)0x670c:
    invalidateCacheLines(3,unaff_A6);
code_r0x0000670e:
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    in_A0[0x28] = 0x18;
code_r0x0000671a:
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    return puVar5;
  case (ushort *)0x671a:
    goto code_r0x0000671a;
  case (ushort *)0x6720:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x6774:
    *(byte *)puVar5 = *(byte *)puVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0x6abc:
    in_A0[8] = 0x300;
    in_A0[10] = 1;
    in_A0[0xc] = 0xa0;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x40;
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    in_A0[2] = 6;
    in_A0[3] = 0xe84c;
    in_A0[7] = 0;
    in_A0[4] = 0;
    *(byte *)(in_A0 + 5) = 0;
    iVar27 = (int)sRam0006e84c;
    pbVar22 = (byte *)(iVar27 + 0x6e84d);
    *(byte *)(in_A0 + 6) = *pbVar22;
    *(byte *)((int)in_A0 + 0xd) = *pbVar22;
    uVar13 = *(ushort *)(iVar27 + 0x6e84e);
    puVar6 = (ushort *)(uVar13 & 0xffff7fff);
    pbVar22 = pbVar22 + (short)puVar6;
    if ((uVar13 & 0x8000) != 0) {
      pbVar22 = pbVar22 + 2;
    }
    *(byte *)(in_A0 + 1) = *pbVar22;
    *(byte *)((int)in_A0 + 3) = pbVar22[1];
    return puVar6;
  case (ushort *)0x7000:
    uVar10 = *unaff_A2;
    puVar6 = puVar5;
    goto LAB_00007004;
  case (ushort *)0x7001:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xb0fc:
    return puVar5;
  case (ushort *)0xb800:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xd041:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xe24a:
    *(undefined4 *)in_A0 = *(undefined4 *)(*(int *)(in_A0 + 0x8000028) + -0x2fc0);
    cVar2 = *(char *)((short)uVar13 + 0x1031a);
    cVar3 = *(char *)((short)uVar13 + 0x1031b);
    ponto_ao_lado_com_recuo();
    *(short *)(extraout_A0_25 + 0x60) = (short)cVar2 + *(short *)(extraout_A0_25 + 0x60);
    *(short *)(extraout_A0_25 + 0x62) = (short)cVar3 + *(short *)(extraout_A0_25 + 0x62);
    sVar14 = (*(ushort *)(extraout_A0_25 + 0x10) & 3) * 4;
    *(undefined2 *)(extraout_A0_25 + 100) = *(undefined2 *)((int)unaff_A3 + (int)sVar14);
    sVar14 = *(short *)((int)unaff_A3 + sVar14 + 2);
    *(short *)(extraout_A0_25 + 0xc) = sVar14;
    uVar31 = sVar14 < 0;
    vai_ao_ponto();
    puVar6 = (ushort *)contato_troca_estado();
    if (((bool)uVar31) ||
       ((bVar32 = *extraout_A0_26 == '\'', pcVar28 = extraout_A0_26, !bVar32 &&
        (puVar6 = (ushort *)testa_soco_22(), pcVar28 = extraout_A0_27, !bVar32)))) {
      return puVar6;
    }
    if (pcVar28[10] == '\x01') {
      bVar32 = (pcVar28[0x31] & 8U) == 0;
      if (!bVar32) {
        uVar13 = (DAT_fffffb09 & 7) * 2;
        iVar27 = 0x10352;
        if (*pcVar28 == '\'') {
          iVar27 = 0x1030a;
        }
        *(undefined2 *)(pcVar28 + 0x30) = *(undefined2 *)(iVar27 + (short)uVar13);
        return (ushort *)(uint)uVar13;
      }
    }
    else {
      bVar8 = pcVar28[0x31];
      bVar32 = (bVar8 & 8) == 0;
      pcVar28[0x31] = bVar8 | 8;
    }
    cenario_colisao_le();
    if (bVar32) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_20 + 0x24) = *(int *)(extraout_A0_20 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_20 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_20 + 0x24))) {
        *(undefined4 *)(extraout_A0_20 + 0x24) = 0x100000;
      }
      iVar27 = *(int *)(extraout_A0_20 + 0x24) + *(int *)(extraout_A0_20 + 0x18);
      *(int *)(extraout_A0_20 + 0x18) = iVar27;
      bVar32 = iVar27 == 0;
      cenario_colisao_le();
      if (bVar32) {
        if (0xff < sVar9) {
          extraout_A0_17[1] = extraout_A0_17[1] | 0x10;
        }
        if (*(short *)(extraout_A0_17 + 0x18) < 0xfc) {
          return (ushort *)0x0;
        }
      }
      else if (*(short *)(extraout_A0_17 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_17 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_17 + 0x18) - sVar9))) {
          if (sVar9 != 0) {
            return (ushort *)0x0;
          }
        }
        else {
          *(short *)(extraout_A0_17 + 0x18) = sVar9;
          if (sVar9 != 0) {
            return (ushort *)0x1;
          }
        }
      }
      if (*extraout_A0_17 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_18 + 0x30) = 0x600;
      }
      return (ushort *)0x0;
    }
    if (bVar16 == 2) {
      *(short *)(extraout_A0_19 + 0x10) = *(short *)(extraout_A0_19 + 0x10) + 1;
    }
    if (bVar16 == 3) {
      *(short *)(extraout_A0_19 + 0x10) = *(short *)(extraout_A0_19 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_19 + 0x1c) == 0) || (*(int *)(extraout_A0_19 + 0x1c) < 0)) &&
          (iVar27 = extraout_A0_19, *(int *)(extraout_A0_19 + 0x20) < 0)) ||
         (puVar6 = (ushort *)sub_0ad18(), iVar27 = extraout_A0_23, sVar9 < 0xf1)) {
        uVar31 = *(int *)(iVar27 + 0x1c) == 0;
        if ((*(int *)(iVar27 + 0x1c) < 0) &&
           (uVar31 = *(int *)(iVar27 + 0x20) == 0, *(int *)(iVar27 + 0x20) < 0)) {
          puVar6 = (ushort *)sub_0ad30();
          iVar27 = extraout_A0_24;
          if (sVar9 == 0) goto LAB_00009f0a;
          uVar31 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        puVar6 = (ushort *)colisao_com_objetos();
        iVar27 = extraout_A0_22;
        if ((bool)uVar31) {
          return puVar6;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_19 + 0x20) == 0) {
        bVar32 = true;
      }
      else {
        bVar32 = false;
        if (*(int *)(extraout_A0_19 + 0x20) < 0) {
          bVar32 = false;
        }
      }
      puVar6 = (ushort *)sub_0ad30();
      iVar27 = extraout_A0_21;
      if (bVar32) goto LAB_00009f1a;
      uVar31 = false;
      if (sVar9 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar27 + 0x30) == '\a') {
      *(undefined2 *)(iVar27 + 0x30) = 0x100;
      return puVar6;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar27 + 0x30) = 0x700;
    return puVar6;
  case (ushort *)0xe808:
    return puVar5;
  case (ushort *)0xff00:
    pbVar22 = (byte *)((int)puVar5 + (short)uVar13 + 0x14);
    *pbVar22 = *pbVar22 | 0x69;
    *unaff_A4 = *unaff_A4 | 0x68;
    *unaff_A4 = *unaff_A4 | 0x29;
    *(byte *)in_A0 = *(byte *)in_A0 | 0x40;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xff09:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xff0c:
    uVar13 = puVar5[0xc] - 0x40;
  case (ushort *)0xff14:
    in_A0[0xc] = uVar13;
    break;
  case (ushort *)0xff0d:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xff11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xff15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (ushort *)0xff22:
    break;
  case (ushort *)0xff3a:
    goto LAB_0000ff3a;
  case (ushort *)0xffe8:
    goto code_r0x0000ffe8;
  case (ushort *)0xfff6:
    *(byte *)((int)in_A0 + (int)(short)uVar13) = *(byte *)((int)in_A0 + (int)(short)uVar13) | 0x80;
    goto code_r0x0000fffc;
  }
  *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
  puVar6 = (ushort *)0xfffffff0;
  if ((*(byte *)((int)puVar5 + 9) & 2) != 0) {
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
    puVar6 = (ushort *)0x10;
  }
  in_A0[8] = puVar5[8];
  in_A0[8] = (short)puVar6 + in_A0[8];
LAB_0000ff3a:
  bVar32 = false;
  if ((*(byte *)((int)in_A0 + 0x31) & 2) == 0) {
    iVar27 = (int)(short)in_A0[0x21];
    if (*(char *)(iVar27 + 10) == '\x01') {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[0xc] = in_A0[0xc] + 0x10;
      uVar7 = 0xa0000;
      sVar9 = 0x30;
      if ((*(byte *)(iVar27 + 9) & 2) != 0) {
        uVar7 = 0xfff60000;
        sVar9 = -0x30;
      }
      *(undefined4 *)(in_A0 + 0xe) = uVar7;
      uVar13 = sVar9 + in_A0[8];
      in_A0[8] = uVar13;
      bVar32 = uVar13 == 0;
      goto LAB_0000ff80;
    }
    puVar5 = (ushort *)
             (CONCAT31((int3)((uint)puVar6 >> 8),*(undefined1 *)(iVar27 + 9)) & 0xfffffffd);
    if ((char)puVar5 == '\x14') {
      return puVar5;
    }
LAB_0000ffe0:
    puVar6 = (ushort *)(int)*(short *)((short)in_A0[0x1f] + 0x52);
code_r0x0000ffe8:
    if ((puVar6 == (ushort *)&jogador1) || (puVar6 == (ushort *)&jogador2)) {
      puVar5 = (ushort *)(CONCAT31((int3)((uint)puVar5 >> 8),*(byte *)(puVar6 + 0x18)) & 0xfffffffe)
      ;
code_r0x0000fffc:
      if ((char)puVar5 == 'H') {
        bVar8 = *(byte *)((int)in_A0 + 0x31);
        *(byte *)((int)in_A0 + 0x31) = bVar8 | 8;
        if ((bVar8 & 8) == 0) {
          sorteia();
          uVar34 = velocidade_ate_o_ponto();
          *(undefined8 *)(extraout_A0_31 + 0x1c) = uVar34;
          return (ushort *)((ulonglong)uVar34 >> 0x20);
        }
        goto LAB_00010066;
      }
    }
LAB_00010044:
    if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
      in_A0[0x12] = 0xfffb;
      in_A0[0x13] = 0;
      *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
      in_A0[0x18] = 0x300;
      return puVar5;
    }
LAB_00010066:
    *(byte *)(in_A0 + 0x1a) = 0x30;
    uVar34 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_32 + 0x1c) = uVar34;
    return (ushort *)((ulonglong)uVar34 >> 0x20);
  }
LAB_0000ff80:
  puVar5 = (ushort *)contato_testa();
  if (bVar32) {
    bVar8 = *(byte *)((int)extraout_A0_28 + 0x31);
    bVar32 = (bVar8 & 0x10) == 0;
    *(byte *)((int)extraout_A0_28 + 0x31) = bVar8 & 0xef;
LAB_0000ffbe:
    cenario_colisao_le();
    puVar6 = extraout_A0_29;
    if ((bVar32) && (esta_na_tela_larga(), puVar6 = extraout_A0_30, !bVar32)) {
      *(int *)(extraout_A0_30 + 8) = *(int *)(extraout_A0_30 + 0xe) + *(int *)(extraout_A0_30 + 8);
      *(int *)(extraout_A0_30 + 10) =
           (int)*(ushort **)(extraout_A0_30 + 0x10) + *(int *)(extraout_A0_30 + 10);
      return *(ushort **)(extraout_A0_30 + 0x10);
    }
  }
  else {
    if (bVar16 != 1) {
      bVar8 = *(byte *)((int)extraout_A0_28 + 0x31);
      bVar32 = (bVar8 & 0x10) == 0;
      *(byte *)((int)extraout_A0_28 + 0x31) = bVar8 | 0x10;
      if (!bVar32) goto LAB_0000ffbe;
      in_A0 = extraout_A0_28;
      if (bVar16 == 2) goto LAB_00010044;
      if (bVar16 == 5) goto LAB_0000ffe0;
    }
    *(undefined1 *)(extraout_A1_05 + 0x7c) = 1;
    *(undefined1 *)(extraout_A1_05 + 0x7d) = 1;
    *(byte *)(extraout_A1_05 + 0x56) = *(byte *)(extraout_A0_28 + 0x1a);
    puVar6 = extraout_A0_28;
  }
  sVar9 = 0x1f;
  do {
    puVar6[0] = 0;
    puVar6[1] = 0;
    sVar9 = sVar9 + -1;
    puVar6 = puVar6 + 2;
  } while (sVar9 != -1);
  return (ushort *)0x0;
code_r0x00000828:
  if (!bVar32) {
    bVar8 = (char)puVar5 - 0x20;
    if (((-1 < (short)((ushort)bVar8 << 8)) && (bVar8 < 0xb)) &&
       (cVar2 = *(char *)((int)unaff_A3 + (int)(short)CONCAT31((int3)((uint)puVar5 >> 8),bVar8)),
       -1 < cVar2)) {
      sVar9 = 4;
      pcVar28 = &DAT_fffffa60;
      while (cVar2 != *pcVar28) {
        sVar9 = sVar9 + -1;
        pcVar28 = pcVar28 + 1;
        if (sVar9 == -1) goto code_r0x00000204;
      }
      pcVar28[5] = pcVar28[5] + '\x01';
      sVar9 = 1;
      if ((puVar6[7] & 0xf000) != 0x4000) {
        sVar9 = 0;
        if ((puVar6[7] & 0xf000) != 0x2000) goto code_r0x00000204;
        if ((*(byte *)puVar6 == 0x26) || (*(byte *)puVar6 == 0x27)) {
          sVar9 = 2;
        }
      }
      *(char *)(sVar9 + -0x593) = *(char *)(sVar9 + -0x593) + '\x01';
    }
  }
  puVar6 = puVar6 + 0x40;
  uVar13 = (short)unaff_D7 - 1;
  unaff_D7 = (uint)uVar13;
  if (uVar13 == 0xffff) {
    unaff_A3 = (ushort *)((int)_DAT_fffffc14 + 2);
    puVar5 = (ushort *)(uint)*(ushort *)_DAT_fffffc14;
    unaff_A2 = (uint *)((int)(short)*(ushort *)_DAT_fffffc14 + (int)unaff_A3);
    _DAT_fffffc2c = unaff_A3;
code_r0x000008a8:
    _DAT_fffffc14 = unaff_A2;
    if (*(char *)unaff_A3 == -0x67) {
      if ((_DAT_fffffb1e == 0) && ((DAT_fffffa05 & 0x40) == 0)) {
        DAT_fffffa05 = 0;
        _onda_estado = 0;
        return puVar5;
      }
    }
    else {
      do {
        puVar6 = unaff_A3;
        if ((DAT_fffffb5b < (*(byte *)(unaff_A3 + 2) & 3)) ||
           ((DAT_ffffff38 != '\x03' &&
            (puVar5 = (ushort *)(CONCAT31((int3)((uint)puVar5 >> 8),*(byte *)unaff_A3) & 0xffffff7f)
            , (*(byte *)unaff_A3 & 0x80) != 0)))) {
          while( true ) {
            *(undefined4 *)puVar6 = *(undefined4 *)(puVar6 + 3);
            if (*(char *)puVar6 == -0x67) break;
            puVar6[2] = puVar6[5];
            puVar6 = puVar6 + 3;
          }
        }
        else {
          unaff_A3 = unaff_A3 + 3;
        }
      } while (*(char *)unaff_A3 != -0x67);
      if (_DAT_fffffb1e == 0) {
        DAT_fffffa70 = 2;
      }
      if (*_DAT_fffffc2c != 0x9900) {
        _onda_estado = 8;
        return puVar5;
      }
    }
    DAT_fffffa05 = DAT_fffffa05 | 8;
    _onda_estado = 0xc;
    return puVar5;
  }
  puVar5 = (ushort *)(uint)*(byte *)puVar6;
  bVar32 = *(byte *)puVar6 == 0;
  goto code_r0x00000828;
code_r0x000031ac:
  if (((*(byte *)puVar5 < 0xd) && (*(byte *)((int)puVar5 + 0x51) == 0)) &&
     (*(byte *)(puVar5 + 0x28) < 3)) {
    if (*(byte *)(in_A0 + 0x30) != 0) {
      *(undefined1 *)((short)in_A0[0x2f] + 0x51) = 0;
    }
    *(byte *)(in_A0 + 0x30) = *(byte *)puVar5;
    in_A0[0x2f] = (ushort)puVar5;
LAB_000031da:
    puVar5[0x29] = (ushort)in_A0;
    *(byte *)((int)puVar5 + 0x51) = 1;
    puVar6 = (ushort *)sub_02de6();
    return puVar6;
  }
  do {
    if (((((*(byte *)puVar5 == 0x47) || (*(byte *)puVar5 == 0x4b)) || (*(byte *)puVar5 == 0x4c)) ||
        ((*(byte *)puVar5 == 0x4f || (*(byte *)puVar5 == 0x3f)))) || (*(byte *)puVar5 == 0x40))
    goto LAB_000031da;
    do {
      do {
        do {
          puVar5 = puVar5 + 0x40;
          uVar13 = (short)unaff_D7 - 1;
          unaff_D7 = (uint)uVar13;
          if (uVar13 == 0xffff) {
            return puVar6;
          }
LAB_00003174:
          uVar13 = puVar5[8];
          puVar6 = (ushort *)(uint)uVar13;
        } while (((short)uVar13 < in_D1w) || ((short)unaff_D2 < (short)uVar13));
        uVar13 = puVar5[10];
        puVar6 = (ushort *)(uint)uVar13;
      } while (((short)uVar13 < unaff_D3w) || ((short)unaff_D4w < (short)uVar13));
      uVar13 = puVar5[0xc];
      puVar6 = (ushort *)(uint)uVar13;
    } while (((short)uVar13 < unaff_D5w) || ((short)unaff_D6 < (short)uVar13));
  } while (*(byte *)puVar5 < 8);
  goto code_r0x000031ac;
code_r0x0000522c:
  iVar27 = 0x5236;
  goto estado_despacha;
code_r0x00000204:
  psVar21 = psRam000002c0;
  puVar20 = puRam000002bc;
  psVar4 = psRam000002b8;
  pbVar22 = pbRam000002b4;
  puVar17 = puRam000002b0;
  uVar7 = uRam000002ac;
  uVar12 = uRam000002a8;
  uVar10 = uRam000002a4;
  bVar32 = _DAT_00a10008 == 0;
  do {
    if (!bVar32) goto sub_00308;
    bVar32 = _DAT_00a1000c == 0;
  } while (!bVar32);
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar22[0x2f00] = 0x53;
    pbVar22[0x2f01] = 0x45;
    pbVar22[0x2f02] = 0x47;
    pbVar22[0x2f03] = 0x41;
  }
  puVar26 = (undefined4 *)0x0;
  sVar9 = 0x17;
  puVar24 = (undefined1 *)0x2c4;
  do {
    puVar23 = puVar24 + 1;
    sVar14 = (short)CONCAT31((int3)(uVar10 >> 8),*puVar24);
    *psVar21 = sVar14;
    sVar15 = (short)uVar7;
    uVar10 = (uint)(ushort)(sVar15 + sVar14);
    sVar9 = sVar9 + -1;
    puVar24 = puVar23;
  } while (sVar9 != -1);
  psVar21[0] = 0x4000;
  psVar21[1] = 0x80;
  *(undefined2 *)puVar20 = 0;
  *(short *)pbVar22 = sVar15;
  *psVar4 = sVar15;
  do {
  } while ((*pbVar22 & 1) != 0);
  sVar9 = 0x27;
  do {
    puVar24 = puVar23 + 1;
    *puVar17 = *puVar23;
    sVar9 = sVar9 + -1;
    puVar17 = puVar17 + 1;
    puVar23 = puVar24;
  } while (sVar9 != -1);
  *psVar4 = 0;
  pbVar22[0] = 0;
  pbVar22[1] = 0;
  *psVar4 = sVar15;
  do {
    puVar26 = puVar26 + -1;
    *puVar26 = 0;
    uVar13 = (short)uVar12 - 1;
    uVar12 = (uint)uVar13;
  } while (uVar13 != 0xffff);
  psVar21[0] = -0x7efc;
  psVar21[1] = -0x70fe;
  psVar21[0] = -0x4000;
  psVar21[1] = 0;
  sVar9 = 0x1f;
  do {
    *puVar20 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  psVar21[0] = 0x4000;
  psVar21[1] = 0x10;
  sVar9 = 0x13;
  do {
    *puVar20 = 0;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  sVar9 = 3;
  do {
    *(undefined1 *)((int)puVar20 + 0x11) = *puVar24;
    sVar9 = sVar9 + -1;
    puVar24 = puVar24 + 1;
  } while (sVar9 != -1);
  *psVar4 = 0;
sub_00308:
  bVar8 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar9 = 0;
    pcVar18 = reset;
    do {
      pcVar19 = pcVar18 + 2;
      sVar9 = *(short *)pcVar18 + sVar9;
      pcVar18 = pcVar19;
    } while (pcVar19 <= pcRam000001a4);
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
    DAT_ffffff44 = bVar8;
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
code_r0x00005200:
  while (puVar6 = (ushort *)sub_0ad18(), sVar9 == 0) {
    unaff_D5w = unaff_D5w + 8;
    sub_0ad18();
  }
  *(short *)(extraout_A0_06 + 0x10) = *(short *)(extraout_A0_06 + 0x10) - unaff_D5w;
  return puVar6;
LAB_0000101c:
  do {
    sub_1290a();
code_r0x00001026:
code_r0x00001028:
    unaff_D4w = unaff_D4w - 1;
  } while (unaff_D4w != 0xffff);
  _passos_fade = 0x40;
  puVar6 = (ushort *)paleta_carrega_alvo();
  if (DAT_fffffc0a != '\0') {
    DAT_fffffa09 = 1;
    return puVar6;
  }
  DAT_fffffa09 = 3;
  return puVar6;
  while ((puVar5 = (ushort *)sub_07eea(), in_A0 = extraout_A0_15, puVar6 = extraout_A1_03, bVar32 ||
         (puVar5 = (ushort *)sub_07e92(), in_A0 = extraout_A0_16, puVar6 = extraout_A1_04, bVar32)))
  {
LAB_00007004:
    *(byte *)unaff_A6 = 0x17;
    *(byte *)((int)unaff_A6 + 0xb) = 1;
    unaff_A6[8] = *puVar6;
    unaff_A6[10] = puVar6[1];
    uVar13 = puVar6[2];
    unaff_A6[0xc] = uVar13;
    bVar32 = uVar13 == 0;
    uVar13 = (short)uVar10 - 1;
    uVar10 = (uint)uVar13;
    if (uVar13 == 0xffff) break;
  }
  in_A0[0x28] = 8;
  *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
  return puVar5;
}

/* 0x056F4  */
void sub_056f4(void)

{
  return;
}

/* 0x056F6  */
void sub_056f6(void)

{
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (in_A0 == &jogador1) {
    sub_05620();
  }
  else {
    sub_0563e();
  }
  sub_05768();
  extraout_A0[1] = extraout_A0[1] | 0x41;
  puVar2 = (undefined4 *)0xff605a;
  puVar1 = (undefined4 *)&DAT_ffffff0c;
  if (extraout_A0 != &jogador1) {
    puVar2 = (undefined4 *)0xff608e;
    puVar1 = (undefined4 *)&DAT_ffffff14;
  }
  *puVar2 = 0x7ce07c1;
  puVar2[1] = 0x7cd07c5;
  *(undefined2 *)(puVar2 + 4) = 0x7e8;
  *(undefined4 *)(extraout_A0 + 0x60) = 0;
  *(undefined4 *)(extraout_A0 + 0x6a) = 0;
  *(undefined2 *)(extraout_A0 + 0x6e) = 0;
  *puVar1 = 0;
  sub_058e0();
  *(undefined4 *)(extraout_A0_00 + 100) = 0xc000c;
  jogadores_ativos = jogadores_ativos & ~('\x01' << (uint)(extraout_A0_00 != &jogador1));
  extraout_A0_00[0x30] = extraout_A0_00[0x30] + '\x01';
  return;
}

/* 0x05706  */
void sub_05706(void)

{
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  sub_05768();
  extraout_A0[1] = extraout_A0[1] | 0x41;
  puVar2 = (undefined4 *)0xff605a;
  puVar1 = (undefined4 *)&DAT_ffffff0c;
  if (extraout_A0 != &jogador1) {
    puVar2 = (undefined4 *)0xff608e;
    puVar1 = (undefined4 *)&DAT_ffffff14;
  }
  *puVar2 = 0x7ce07c1;
  puVar2[1] = 0x7cd07c5;
  *(undefined2 *)(puVar2 + 4) = 0x7e8;
  *(undefined4 *)(extraout_A0 + 0x60) = 0;
  *(undefined4 *)(extraout_A0 + 0x6a) = 0;
  *(undefined2 *)(extraout_A0 + 0x6e) = 0;
  *puVar1 = 0;
  sub_058e0();
  *(undefined4 *)(extraout_A0_00 + 100) = 0xc000c;
  jogadores_ativos = jogadores_ativos & ~('\x01' << (uint)(extraout_A0_00 != &jogador1));
  extraout_A0_00[0x30] = extraout_A0_00[0x30] + '\x01';
  return;
}

/* 0x05768  */
void sub_05768(void)

{
  short sVar1;
  short sVar2;
  undefined1 *in_A0;
  short *psVar3;
  short *psVar4;
  byte *pbVar5;
  
  psVar3 = (short *)0xff600a;
  if (in_A0 == &jogador1) {
    psVar4 = (short *)0x57c2;
  }
  else {
    psVar3 = (short *)0xff603e;
    psVar4 = (short *)0x57ca;
  }
  sVar2 = *psVar4;
  sVar1 = psVar4[1];
  pbVar5 = (byte *)(psVar4 + 2);
  do {
    psVar4 = psVar3 + 1;
    *psVar3 = sVar1 + (ushort)*pbVar5;
    sVar2 = sVar2 + -1;
    psVar3 = psVar4;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  pbVar5 = (byte *)0xffffff09;
  if (in_A0 != &jogador1) {
    pbVar5 = (byte *)0xffffff11;
  }
  sVar2 = 2;
  do {
    psVar3 = psVar4 + 1;
    *psVar4 = (*pbVar5 >> 4) + 0x7db;
    psVar4 = psVar4 + 2;
    *psVar3 = (*pbVar5 & 0xf) + 0x7db;
    sVar2 = sVar2 + -1;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x05782  */
void sub_05782(void)

{
  short sVar1;
  short sVar2;
  undefined1 *in_A0;
  short *unaff_A2;
  short *psVar3;
  short *psVar4;
  short *unaff_A3;
  byte *pbVar5;
  
  sVar2 = *unaff_A3;
  sVar1 = unaff_A3[1];
  pbVar5 = (byte *)(unaff_A3 + 2);
  do {
    psVar3 = unaff_A2 + 1;
    *unaff_A2 = sVar1 + (ushort)*pbVar5;
    sVar2 = sVar2 + -1;
    unaff_A2 = psVar3;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  pbVar5 = (byte *)0xffffff09;
  if (in_A0 != &jogador1) {
    pbVar5 = (byte *)0xffffff11;
  }
  sVar2 = 2;
  do {
    psVar4 = psVar3 + 1;
    *psVar3 = (*pbVar5 >> 4) + 0x7db;
    psVar3 = psVar3 + 2;
    *psVar4 = (*pbVar5 & 0xf) + 0x7db;
    sVar2 = sVar2 + -1;
    pbVar5 = pbVar5 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x057D2  */
void sub_057d2(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  byte bVar8;
  short sVar9;
  short sVar10;
  undefined1 *in_A0;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  undefined2 *unaff_A2;
  uint *puVar11;
  byte *pbVar12;
  uint *puVar13;
  uint *puVar14;
  
  bVar8 = in_A0[0x55];
  if ((bVar8 & 0x80) != 0) {
LAB_00005846:
    if (_modo == 0x1a) {
      in_A0[0x30] = 2;
    }
    else {
      jogadores_ativos = jogadores_ativos | '\x01' << (uint)(in_A0 != &jogador1);
      in_A0[0x4b] = in_A0[0x4b] & 0x7f;
      in_A0[0x30] = 0;
    }
    pbVar12 = &pontos_p1;
    iVar6 = 7;
    if (in_A0 != &jogador1) {
      pbVar12 = &pontos_p2;
      iVar6 = 6;
    }
    *pbVar12 = *pbVar12 | '\x01' << iVar6;
    uRamffffffb6 = *(undefined4 *)pbVar12;
    sRamffffffba = _fase + 1;
    uRamffffffbc = *(undefined4 *)(pbVar12 + 4);
    uRamffffffc0 = _DAT_ffffffc6;
    pbVar12 = (byte *)0xffffff4a;
    sVar10 = 8;
    do {
      *pbVar12 = *pbVar12 & ~('\x01' << iVar6);
      pbVar12 = pbVar12 + 0xc;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
    puVar11 = (uint *)0xffffff4a;
    puVar13 = (uint *)0xffffff56;
    sVar9 = 8;
    puVar14 = puVar13;
    sVar10 = sVar9;
    do {
      do {
        uVar1 = *puVar11;
        uVar5 = uVar1 & 0x3fffffff;
        uVar7 = *(ushort *)(puVar11 + 1);
        uVar2 = *(undefined4 *)((int)puVar11 + 6);
        uVar3 = *(ushort *)((int)puVar11 + 10);
        if ((uVar5 <= (*puVar13 & 0x3fffffff)) &&
           ((uVar5 != (*puVar13 & 0x3fffffff) ||
            ((uVar3 <= *(ushort *)((int)puVar13 + 10) &&
             ((uVar3 != *(ushort *)((int)puVar13 + 10) ||
              ((uVar4 = *(ushort *)(puVar13 + 1), uVar7 < uVar4 || uVar7 == uVar4 &&
               (uVar7 != uVar4)))))))))) {
          *puVar11 = *puVar13;
          puVar11[1] = puVar13[1];
          puVar11[2] = puVar13[2];
          *puVar13 = uVar1;
          *(ushort *)(puVar13 + 1) = uVar7;
          *(undefined4 *)((int)puVar13 + 6) = uVar2;
          *(ushort *)((int)puVar13 + 10) = uVar3;
        }
        puVar13 = puVar13 + 3;
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      puVar11 = puVar11 + 3;
      puVar13 = puVar14 + 3;
      sVar9 = sVar10 + -1;
      puVar14 = puVar13;
      sVar10 = sVar9;
    } while (sVar9 != -1);
    return;
  }
  if (((bVar8 & 0x10) != 0) && (*(short *)(in_A0 + 0x60) != 0)) {
    sub_058e0();
    sVar10 = *(short *)(extraout_A0 + 0x60);
    *(undefined2 *)(extraout_A0 + sVar10 + 0x6a) = *(undefined2 *)(extraout_A0 + 0x62);
    sVar10 = sVar10 + -2;
    *(short *)(extraout_A0 + 0x60) = sVar10;
    *(undefined2 *)(extraout_A0 + 0x62) = *(undefined2 *)(extraout_A0 + sVar10 + 0x6a);
    in_A0 = extraout_A0;
  }
  if ((bVar8 & 0x60) != 0) {
    sub_058e0();
    uVar7 = *(ushort *)(extraout_A0_00 + 0x60);
    *(undefined2 *)(extraout_A0_00 + (short)uVar7 + 0x6a) = *(undefined2 *)(extraout_A0_00 + 0x62);
    *(char *)(extraout_A1 + (short)(uVar7 >> 1)) = extraout_A0_00[99] + '\x01';
    in_A0 = extraout_A0_00;
    if ((*(short *)(extraout_A0_00 + 0x62) == 0x1a) ||
       (*(short *)(extraout_A0_00 + 0x60) = *(short *)(extraout_A0_00 + 0x60) + 2,
       5 < *(ushort *)(extraout_A0_00 + 0x60))) goto LAB_00005846;
    *(undefined2 *)(extraout_A0_00 + 0x62) =
         *(undefined2 *)(extraout_A0_00 + *(short *)(extraout_A0_00 + 0x60) + 0x6a);
  }
  bVar8 = bVar8 & 0xc;
  if ((bVar8 != 0) ||
     (((*(short *)(in_A0 + 0x66) == 1 && ((in_A0[0x69] & 1) != 0)) &&
      (bVar8 = in_A0[0x54] & 0xc, bVar8 != 0)))) {
    if ((bVar8 & 4) == 0) {
      uVar7 = *(short *)(in_A0 + 0x62) + 1;
      if (0x1a < uVar7) {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = *(short *)(in_A0 + 0x62) - 1;
      if ((short)uVar7 < 0) {
        uVar7 = 0x1a;
      }
    }
    *(ushort *)(in_A0 + 0x62) = uVar7;
  }
  sVar10 = *(short *)(in_A0 + 0x66) + -1;
  *(short *)(in_A0 + 0x66) = sVar10;
  if (sVar10 == 0) {
    *(undefined2 *)(in_A0 + 0x66) = *(undefined2 *)(in_A0 + 100);
    in_A0[0x69] = in_A0[0x69] ^ 1;
  }
  sub_058e0();
  if ((*(byte *)(extraout_A0_01 + 0x69) & 1) == 0) {
    *unaff_A2 = 0x6d7;
  }
  return;
}

/* 0x0586E  */
void sub_0586e(void)

{
  uint uVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  undefined1 *in_A0;
  uint *puVar10;
  byte *pbVar11;
  uint *puVar12;
  uint *puVar13;
  
  pbVar11 = &pontos_p1;
  iVar7 = 7;
  if (in_A0 != &jogador1) {
    pbVar11 = &pontos_p2;
    iVar7 = 6;
  }
  *pbVar11 = *pbVar11 | '\x01' << iVar7;
  uRamffffffb6 = *(undefined4 *)pbVar11;
  sRamffffffba = _fase + 1;
  uRamffffffbc = *(undefined4 *)(pbVar11 + 4);
  uRamffffffc0 = _DAT_ffffffc6;
  pbVar11 = (byte *)0xffffff4a;
  sVar9 = 8;
  do {
    *pbVar11 = *pbVar11 & ~('\x01' << iVar7);
    pbVar11 = pbVar11 + 0xc;
    sVar9 = sVar9 + -1;
  } while (sVar9 != -1);
  puVar10 = (uint *)0xffffff4a;
  puVar12 = (uint *)0xffffff56;
  sVar8 = 8;
  puVar13 = puVar12;
  sVar9 = sVar8;
  do {
    do {
      uVar1 = *puVar10;
      uVar6 = uVar1 & 0x3fffffff;
      uVar3 = *(ushort *)(puVar10 + 1);
      uVar2 = *(undefined4 *)((int)puVar10 + 6);
      uVar4 = *(ushort *)((int)puVar10 + 10);
      if ((uVar6 <= (*puVar12 & 0x3fffffff)) &&
         ((uVar6 != (*puVar12 & 0x3fffffff) ||
          ((uVar4 <= *(ushort *)((int)puVar12 + 10) &&
           ((uVar4 != *(ushort *)((int)puVar12 + 10) ||
            ((uVar5 = *(ushort *)(puVar12 + 1), uVar3 < uVar5 || uVar3 == uVar5 && (uVar3 != uVar5))
            )))))))) {
        *puVar10 = *puVar12;
        puVar10[1] = puVar12[1];
        puVar10[2] = puVar12[2];
        *puVar12 = uVar1;
        *(ushort *)(puVar12 + 1) = uVar3;
        *(undefined4 *)((int)puVar12 + 6) = uVar2;
        *(ushort *)((int)puVar12 + 10) = uVar4;
      }
      puVar12 = puVar12 + 3;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    puVar10 = puVar10 + 3;
    puVar12 = puVar13 + 3;
    sVar8 = sVar9 + -1;
    puVar13 = puVar12;
    sVar9 = sVar8;
  } while (sVar8 != -1);
  return;
}

/* 0x058BA  */
void sub_058ba(void)

{
  short sVar1;
  undefined2 in_D1w;
  int in_A0;
  int extraout_A0;
  undefined2 *unaff_A2;
  
  *(undefined2 *)(in_A0 + 0x62) = in_D1w;
  sVar1 = *(short *)(in_A0 + 0x66) + -1;
  *(short *)(in_A0 + 0x66) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x66) = *(undefined2 *)(in_A0 + 100);
    *(byte *)(in_A0 + 0x69) = *(byte *)(in_A0 + 0x69) ^ 1;
  }
  sub_058e0();
  if ((*(byte *)(extraout_A0 + 0x69) & 1) == 0) {
    *unaff_A2 = 0x6d7;
  }
  return;
}

/* 0x058E0  */
void sub_058e0(void)

{
  undefined1 *in_A0;
  int iVar1;
  
  iVar1 = 0xff6064;
  if (in_A0 != &jogador1) {
    iVar1 = 0xff6098;
  }
  *(short *)(*(short *)(in_A0 + 0x60) + iVar1) =
       CONCAT11((char)((ushort)*(short *)(in_A0 + 0x62) >> 8),sub_05904[*(short *)(in_A0 + 0x62)]) +
       0x7c0;
  return;
}

/* 0x05904  */
void sub_05904(void)

{
  short sVar1;
  undefined1 *in_A0;
  int in_A1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *unaff_A2;
  int unaff_A3;
  undefined1 *unaff_A4;
  undefined1 *unaff_A6;
  
  in_A0[-1] = *unaff_A2;
  *(undefined1 *)(in_A1 + -1) = *unaff_A4;
  unaff_A2[-1] = *unaff_A6;
  *(undefined1 *)(unaff_A3 + -1) = in_A0[-1];
  unaff_A4[-1] = unaff_A2[-1];
  piVar2 = (int *)&DAT_ffffff0c;
  if (in_A0 != &jogador1) {
    piVar2 = (int *)&DAT_ffffff14;
  }
  sVar1 = 5;
  piVar3 = (int *)0x5958;
  do {
    if (*piVar2 == *piVar3) {
      puVar4 = &vidas_p1;
      if (in_A0 != &jogador1) {
        puVar4 = &vidas_p2;
      }
      DAT_ffffff35 = (undefined1)sVar1;
      *puVar4 = *(undefined1 *)(sVar1 + 0x5970);
      return;
    }
    sVar1 = sVar1 + -1;
    piVar3 = piVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x05976  */
void sub_05976(void)

{
  short sVar1;
  char unaff_D7b;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (unaff_D7b == *pcVar2) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = unaff_D7b;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x0597C  */
/* WARNING: Control flow encountered bad instruction data */
uint sub_0597c(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  short unaff_D6w;
  char unaff_D7b;
  char cVar7;
  undefined4 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  undefined4 *extraout_A0_08;
  undefined4 *extraout_A0_09;
  char *extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  ushort *puVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  int unaff_A2;
  int *piVar11;
  ushort *puVar12;
  byte *pbVar13;
  byte *unaff_A3;
  byte *pbVar14;
  ushort *unaff_A6;
  char *pcVar15;
  undefined1 uVar16;
  bool bVar17;
  
  uVar5 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0x5984);
  uVar2 = (uint)uVar5;
  bVar17 = uVar5 == 0;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0xc)) {
  case 0:
    if ((*(char *)((int)in_A0 + 0xb) == '\0') && (_plc_fila != 0)) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
      return uVar2;
    }
    sub_06aa6();
    if (*(byte *)(extraout_A0 + 0xb) != 0) {
      sVar4 = (ushort)*(byte *)(extraout_A0 + 0xb) * 2;
      iVar6 = 0x5a02;
      if (DAT_fffffa1c != '\0') {
        iVar6 = 0x5a0a;
      }
      *(undefined1 *)(extraout_A0 + 0x30) = *(undefined1 *)(iVar6 + sVar4);
      sVar4 = CONCAT11((char)((ushort)sVar4 >> 8),*(undefined1 *)(iVar6 + 1 + (int)sVar4));
      *(undefined4 *)(extraout_A0 + 4) = 0x70a78;
      *(undefined2 *)(extraout_A0 + 0xe) = 0x25c;
      *(short *)(extraout_A0 + 8) = sVar4;
      *(undefined1 *)(extraout_A0 + 10) = 0;
      iVar6 = (int)*(short *)(sVar4 + 0x70a78);
      puVar10 = (undefined1 *)(iVar6 + 0x70a79);
      *(undefined1 *)(extraout_A0 + 0xc) = *puVar10;
      *(undefined1 *)(extraout_A0 + 0xd) = *puVar10;
      uVar5 = *(ushort *)(iVar6 + 0x70a7a);
      uVar2 = uVar5 & 0xffff7fff;
      puVar10 = puVar10 + (short)uVar2;
      if ((uVar5 & 0x8000) != 0) {
        puVar10 = puVar10 + 2;
      }
      *(undefined1 *)(extraout_A0 + 2) = *puVar10;
      *(undefined1 *)(extraout_A0 + 3) = puVar10[1];
      return uVar2;
    }
    sub_0b1d6();
    *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 1;
    plc_enfileira();
    sVar4 = 9;
    if (DAT_fffffa1c != '\0') {
      sVar4 = 10;
    }
    puVar9 = (ushort *)(*(short *)((short)(sVar4 * 2) + 0x8672) + 0x8672);
    for (piVar11 = (int *)&plc_fila; *piVar11 != 0; piVar11 = (int *)((int)piVar11 + 6)) {
    }
    uVar2 = (uint)*puVar9;
    if (-1 < (short)*puVar9) {
      do {
        puVar8 = puVar9 + 1;
        puVar9 = puVar9 + 3;
        puVar12 = (ushort *)(piVar11 + 1);
        *piVar11 = *(int *)puVar8;
        piVar11 = (int *)((int)piVar11 + 6);
        *puVar12 = *puVar9;
        uVar5 = (short)uVar2 - 1;
        uVar2 = (uint)uVar5;
      } while (uVar5 != 0xffff);
    }
    return uVar2;
  case 1:
    if (_plc_fila == 0) {
      sub_05976();
      paleta_carrega();
      *(char *)(extraout_A0_01 + 0x30) = *(char *)(extraout_A0_01 + 0x30) + '\x01';
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) & 0xfe;
      *(undefined2 *)(extraout_A0_01 + 0x1c) = 0x18;
      sub_07ed4();
      uVar2 = sub_103d0();
      uRam00005a78 = 5;
      uRam00005a88 = *(undefined2 *)(extraout_A0_02 + 0x10);
      uRam00005a90 = *(undefined2 *)(extraout_A0_02 + 0x18);
      sRam00005a8c = *(short *)(extraout_A0_02 + 0x14) + 4;
      bRam00005a79 = bRam00005a79 | 4;
      uRam00005a83 = 1;
      *(undefined2 *)(extraout_A0_02 + 0x50) = 0x5a78;
      uRam00005ac8 = (undefined2)extraout_A0_02;
    }
    return uVar2;
  case 2:
    in_A0[7] = in_A0[7] + -0x16000;
    objeto_move();
    uVar2 = (uint)(ushort)(_camera_x + 0x80U);
    if ((short)(_camera_x + 0x80U) < *(short *)(extraout_A0_03 + 0x10)) {
      uVar2 = sub_05976();
      *(char *)(extraout_A0_04 + 0x30) = *(char *)(extraout_A0_04 + 0x30) + '\x01';
      *(undefined2 *)(extraout_A0_04 + 0x52) = 0x14;
      pbVar13 = (byte *)(*(short *)(extraout_A0_04 + 0x50) + 1);
      *pbVar13 = *pbVar13 & 0xfb;
    }
    return uVar2;
  case 3:
    sVar4 = *(short *)((int)in_A0 + 0x52) + -1;
    *(short *)((int)in_A0 + 0x52) = sVar4;
    if (sVar4 == 0) {
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      uVar2 = sub_07ebe();
      *(undefined1 *)unaff_A6 = 5;
      unaff_A6[8] = *(ushort *)(extraout_A0_05 + 0x10);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_05 + 0x18);
      unaff_A6[0xc] = unaff_A6[0xc] - 0x10;
      unaff_A6[0x30] = *(ushort *)(extraout_A0_05 + 0x18);
      unaff_A6[0x30] = unaff_A6[0x30] - 0x20;
      unaff_A6[10] = *(ushort *)(extraout_A0_05 + 0x14);
      unaff_A6[10] = unaff_A6[10] - 4;
      *(undefined1 *)((int)unaff_A6 + 0xb) = 2;
      unaff_A6[0x12] = 0xfffd;
    }
  case 4:
    return uVar2;
  case 5:
    *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(*(short *)(in_A0 + 0x14) + 0x10);
    return uVar2;
  case 6:
    objeto_move();
    if (*(ushort *)(extraout_A0_06 + 0x18) <= *(ushort *)(extraout_A0_06 + 0x60)) {
      *(char *)(extraout_A0_06 + 0x30) = *(char *)(extraout_A0_06 + 0x30) + '\x01';
      *(undefined2 *)(extraout_A0_06 + 0x52) = 0xc;
      _DAT_fffffa44 = 0;
    }
    return (uint)*(ushort *)(extraout_A0_06 + 0x60);
  case 7:
    sVar4 = *(short *)((int)in_A0 + 0x52) + -1;
    *(short *)((int)in_A0 + 0x52) = sVar4;
    if (sVar4 != 0) {
      return uVar2;
    }
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
    uVar2 = sub_07ebe();
    *(undefined1 *)unaff_A6 = 5;
    unaff_A6[8] = *(ushort *)(extraout_A0_07 + 0x10);
    unaff_A6[0xc] = *(ushort *)(extraout_A0_07 + 0x18);
    unaff_A6[10] = *(ushort *)(extraout_A0_07 + 0x14);
    *(byte *)((int)unaff_A6 + 1) = *(byte *)((int)unaff_A6 + 1) | 4;
    unaff_A6[0x29] = 6;
    unaff_A6[0x2a] = 0x3c;
    *(undefined1 *)((int)unaff_A6 + 0xb) = 3;
    cVar7 = -0x33;
    if (DAT_fffffa1c == '\0') {
      cVar7 = -0x57;
    }
    sVar4 = 2;
    pcVar15 = &som_fila;
    do {
      if (cVar7 == *pcVar15) {
        return uVar2;
      }
      sVar4 = sVar4 + -1;
      pcVar15 = pcVar15 + 1;
    } while (sVar4 != -1);
    sVar4 = 2;
    pcVar15 = &som_fila;
    do {
      if (*pcVar15 == '\0') {
        *pcVar15 = cVar7;
        return uVar2;
      }
      pcVar15 = pcVar15 + 1;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return uVar2;
  case 8:
    if (1 < *(byte *)((int)in_A0 + 10)) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfb;
    }
    return uVar2;
  case 9:
    sVar4 = *(short *)((int)in_A0 + 0x52) + -1;
    *(short *)((int)in_A0 + 0x52) = sVar4;
    if (sVar4 == 0) {
      uVar2 = sub_07ebe();
      *(undefined1 *)unaff_A6 = 5;
      unaff_A6[8] = *(ushort *)(extraout_A0_08 + 4);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_08 + 6);
      unaff_A6[10] = *(ushort *)(extraout_A0_08 + 5);
      *(byte *)((int)unaff_A6 + 1) = *(byte *)((int)unaff_A6 + 1) | 4;
      *(undefined1 *)((int)unaff_A6 + 0xb) = 4;
      unaff_A6[0x29] = 0x40;
      in_A0 = extraout_A0_08;
    }
    if (*(byte *)((int)in_A0 + 10) < 3) {
      return uVar2;
    }
    goto code_r0x000103d0;
  case 10:
    if (*(byte *)((int)in_A0 + 10) < 3) {
      return uVar2;
    }
    uVar2 = sub_05be2();
    in_A0 = extraout_A0_09;
    break;
  case 0xb:
    sVar4 = *(short *)(in_A0 + 0x15) + -1;
    *(short *)(in_A0 + 0x15) = sVar4;
    if (sVar4 != 0) {
      return uVar2;
    }
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    break;
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xf:
    if (bVar17) {
      *(undefined2 *)(in_A0 + 5) = 0x40;
    }
    return uVar2;
  case 0x10:
    *(byte *)(iRam01506004 + 0x45fa) = *(byte *)(iRam01506004 + 0x45fa) | 10;
    *(byte *)(unaff_A6 + (short)unaff_A6 + 0x24) =
         *(byte *)(unaff_A6 + (short)unaff_A6 + 0x24) ^ '\x01' << (uVar5 & 7);
    uVar3 = *(ushort *)(unaff_A2 + (short)uVar5) & 0xffff7fff;
    if ((*(ushort *)(unaff_A2 + (short)uVar5) & 0x8000) != 0) {
      iVar6 = unaff_A2 + (short)uVar3;
      pcVar15 = (char *)(iVar6 + (short)(ushort)*(byte *)(iVar6 + (short)(ushort)*(byte *)(in_A0 + 
                                                  0x14)) +
                        (int)(short)((ushort)*(byte *)((int)in_A0 + 10) * 2));
      sVar4 = (short)*pcVar15;
      if ((*(byte *)((int)in_A0 + 9) & 2) != 0) {
        sVar4 = -sVar4;
      }
      *(short *)(in_A0 + 4) = sVar4 + *(short *)(uVar2 + 0x10);
      uVar5 = (ushort)pcVar15[1];
      uVar3 = (uint)uVar5;
      *(ushort *)(in_A0 + 6) = uVar5 + *(short *)(uVar2 + 0x18);
      *(undefined2 *)(in_A0 + 5) = *(undefined2 *)(uVar2 + 0x14);
    }
    return uVar3;
  case 0x11:
    if ((short)uVar5 < 1) {
      cenario_colisao_le();
      if (bVar17) {
        sub_09f96();
        sub_0a00e();
        iVar6 = extraout_A0_13;
gravidade_e_chao:
        *(int *)(iVar6 + 0x24) = *(int *)(iVar6 + 0x24) + 0x12000;
        if (((*(byte *)(iVar6 + 0x25) & 0x80) == 0) && (0xfffff < *(uint *)(iVar6 + 0x24))) {
          *(undefined4 *)(iVar6 + 0x24) = 0x100000;
        }
        iVar1 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x18);
        *(int *)(iVar6 + 0x18) = iVar1;
        bVar17 = iVar1 == 0;
        cenario_colisao_le();
        if (bVar17) {
          if (0xff < unaff_D6w) {
            extraout_A0_10[1] = extraout_A0_10[1] | 0x10;
          }
          if (*(short *)(extraout_A0_10 + 0x18) < 0xfc) {
            return 0;
          }
        }
        else if (*(short *)(extraout_A0_10 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0_10 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0_10 + 0x18) - unaff_D6w))) {
            if (unaff_D6w != 0) {
              return 0;
            }
          }
          else {
            *(short *)(extraout_A0_10 + 0x18) = unaff_D6w;
            if (unaff_D6w != 0) {
              return 1;
            }
          }
        }
        if (*extraout_A0_10 != '(') {
          sub_0997e();
          sub_095e8();
          *(undefined2 *)(extraout_A0_11 + 0x30) = 0x600;
        }
        return 0;
      }
      if (unaff_D7b == '\x02') {
        *(short *)(extraout_A0_12 + 0x10) = *(short *)(extraout_A0_12 + 0x10) + 1;
      }
      if (unaff_D7b == '\x03') {
        *(short *)(extraout_A0_12 + 0x10) = *(short *)(extraout_A0_12 + 0x10) + -1;
      }
      if (_fase == 6) {
        if ((((*(int *)(extraout_A0_12 + 0x1c) == 0) || (*(int *)(extraout_A0_12 + 0x1c) < 0)) &&
            (iVar6 = extraout_A0_12, *(int *)(extraout_A0_12 + 0x20) < 0)) ||
           (uVar2 = sub_0ad18(), iVar6 = extraout_A0_16, unaff_D6w < 0xf1)) {
          uVar16 = *(int *)(iVar6 + 0x1c) == 0;
          if ((*(int *)(iVar6 + 0x1c) < 0) &&
             (uVar16 = *(int *)(iVar6 + 0x20) == 0, *(int *)(iVar6 + 0x20) < 0)) {
            uVar2 = sub_0ad30();
            iVar6 = extraout_A0_17;
            if (unaff_D6w == 0) goto LAB_00009f0a;
            uVar16 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          uVar2 = colisao_com_objetos();
          iVar6 = extraout_A0_15;
          if ((bool)uVar16) {
            return uVar2;
          }
          goto LAB_00009f1a;
        }
      }
      else {
        if (*(int *)(extraout_A0_12 + 0x20) == 0) {
          bVar17 = true;
        }
        else {
          bVar17 = false;
          if (*(int *)(extraout_A0_12 + 0x20) < 0) {
            bVar17 = false;
          }
        }
        uVar2 = sub_0ad30();
        iVar6 = extraout_A0_14;
        if (bVar17) goto LAB_00009f1a;
        uVar16 = false;
        if (unaff_D6w != 0) goto sub_09ec4;
      }
    }
    else {
      *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
      *(undefined1 *)(in_A0 + 0x14) = 0;
      if (*(char *)(in_A0 + 0x14) == '\0') {
        uVar5 = sorteia();
        *(undefined1 *)(extraout_A0_21 + 0x50) = *(undefined1 *)((short)(uVar5 & 3) + 0x1033a);
        uVar5 = sorteia();
        uVar5 = (uVar5 & 3) << 2;
        iVar6 = (uint)*(ushort *)((short)uVar5 + 0xdd68) * 0x100;
        if ((*(byte *)(extraout_A0_22 + 0x31) & 4) != 0) {
          iVar6 = (uint)*(ushort *)((short)uVar5 + 0xdd68) * -0x100;
        }
        *(int *)(extraout_A0_22 + 0x1c) = iVar6;
        *(undefined2 *)(extraout_A0_22 + 0xc) = *(undefined2 *)((short)uVar5 + 0xdd6a);
        return (uint)uVar5;
      }
      *(char *)(in_A0 + 0x14) = *(char *)(in_A0 + 0x14) + -1;
      if (*(short *)(in_A0 + 7) < 0) {
        sVar4 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) + -0x50;
        uVar2 = CONCAT22(0xffff,sVar4);
        bVar17 = sVar4 == *(short *)(in_A0 + 4);
        if (!bVar17 && *(short *)(in_A0 + 4) <= sVar4) {
LAB_0000dd1e:
          *(undefined2 *)(in_A0 + 0xc) = 0x100;
          return uVar2;
        }
      }
      else {
        uVar5 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x10) + 0x50;
        uVar2 = (uint)uVar5;
        bVar17 = uVar5 == *(ushort *)(in_A0 + 4);
        if ((short)uVar5 <= (short)*(ushort *)(in_A0 + 4)) goto LAB_0000dd1e;
      }
      cenario_colisao_le();
      iVar6 = extraout_A0_18;
      if (bVar17) goto gravidade_e_chao;
      uVar2 = sub_0ad18();
      iVar6 = extraout_A0_19;
      if ((unaff_D6w == 0) || (uVar16 = unaff_D6w == 0xf0, 0xf0 < unaff_D6w)) goto LAB_00009f1a;
      sub_09f96();
      uVar2 = colisao_com_objetos();
      iVar6 = extraout_A0_20;
      if ((bool)uVar16) {
        return uVar2;
      }
    }
LAB_00009f0a:
    if (*(char *)(iVar6 + 0x30) == '\a') {
      *(undefined2 *)(iVar6 + 0x30) = 0x100;
      return uVar2;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar6 + 0x30) = 0x700;
    return uVar2;
  case 0x12:
    *unaff_A6 = *unaff_A6 | 0x6500;
    invalidateCacheLines(3,unaff_A6);
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    *(undefined2 *)(in_A0 + 0x14) = 0x18;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    return uVar2;
  case 0x13:
    do {
      pbVar13 = unaff_A3;
      unaff_A3 = pbVar13 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c != -0x6700) {
            _onda_estado = 8;
            return uVar2;
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return uVar2;
        }
        if (((pbVar13[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (uVar2 = CONCAT31((int3)(uVar2 >> 8),*unaff_A3) & 0xffffff7f, (*unaff_A3 & 0x80) == 0)))
           ) break;
        pbVar14 = pbVar13 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar14 + -6) = *(undefined4 *)pbVar14;
          if (pbVar14[-6] == 0x99) break;
          *(undefined2 *)(pbVar14 + -2) = *(undefined2 *)(pbVar14 + 4);
          pbVar14 = pbVar14 + 6;
        }
      }
    } while( true );
  }
  if (_fase == 6) {
    _camera_B = _camera_B + 1;
  }
  else {
    _camera_A = _camera_A + 4;
  }
code_r0x000103d0:
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return uVar2;
}

/* 0x0599E  */
void sub_0599e(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int *piVar3;
  short *psVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  
  if ((*(char *)(in_A0 + 0xb) == '\0') && (_plc_fila != 0)) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    return;
  }
  sub_06aa6();
  if (*(byte *)(extraout_A0 + 0xb) == 0) {
    sub_0b1d6();
    *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 1;
    plc_enfileira();
    sVar2 = 9;
    if (DAT_fffffa1c != '\0') {
      sVar2 = 10;
    }
    psVar4 = (short *)(*(short *)((short)(sVar2 * 2) + 0x8672) + 0x8672);
    for (piVar7 = (int *)&plc_fila; *piVar7 != 0; piVar7 = (int *)((int)piVar7 + 6)) {
    }
    sVar2 = *psVar4;
    if (-1 < sVar2) {
      do {
        piVar3 = (int *)(psVar4 + 1);
        psVar4 = psVar4 + 3;
        piVar8 = piVar7 + 1;
        *piVar7 = *piVar3;
        piVar7 = (int *)((int)piVar7 + 6);
        *(short *)piVar8 = *psVar4;
        sVar2 = sVar2 + -1;
      } while (sVar2 != -1);
    }
    return;
  }
  sVar2 = (ushort)*(byte *)(extraout_A0 + 0xb) * 2;
  iVar6 = 0x5a02;
  if (DAT_fffffa1c != '\0') {
    iVar6 = 0x5a0a;
  }
  *(undefined1 *)(extraout_A0 + 0x30) = *(undefined1 *)(iVar6 + sVar2);
  sVar2 = CONCAT11((char)((ushort)sVar2 >> 8),*(undefined1 *)(iVar6 + 1 + (int)sVar2));
  *(undefined4 *)(extraout_A0 + 4) = 0x70a78;
  *(undefined2 *)(extraout_A0 + 0xe) = 0x25c;
  *(short *)(extraout_A0 + 8) = sVar2;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar6 = (int)*(short *)(sVar2 + 0x70a78);
  puVar5 = (undefined1 *)(iVar6 + 0x70a79);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar5;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar5;
  uVar1 = *(ushort *)(iVar6 + 0x70a7a);
  puVar5 = puVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar5 = puVar5 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar5;
  *(undefined1 *)(extraout_A0 + 3) = puVar5[1];
  return;
}

/* 0x05A12  */
void sub_05a12(void)

{
  int extraout_A0;
  int extraout_A0_00;
  
  if (_plc_fila == 0) {
    sub_05976();
    paleta_carrega();
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfe;
    *(undefined2 *)(extraout_A0 + 0x1c) = 0x18;
    sub_07ed4();
    sub_103d0();
    uRam00005a78 = 5;
    uRam00005a88 = *(undefined2 *)(extraout_A0_00 + 0x10);
    uRam00005a90 = *(undefined2 *)(extraout_A0_00 + 0x18);
    sRam00005a8c = *(short *)(extraout_A0_00 + 0x14) + 4;
    bRam00005a79 = bRam00005a79 | 4;
    uRam00005a83 = 1;
    *(undefined2 *)(extraout_A0_00 + 0x50) = 0x5a78;
    uRam00005ac8 = (undefined2)extraout_A0_00;
  }
  return;
}

/* 0x05A96  */
void sub_05a96(void)

{
  byte *pbVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(int *)(in_A0 + 0x1c) = *(int *)(in_A0 + 0x1c) + -0x16000;
  objeto_move();
  if ((short)(_camera_x + 0x80) < *(short *)(extraout_A0 + 0x10)) {
    sub_05976();
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
    *(undefined2 *)(extraout_A0_00 + 0x52) = 0x14;
    pbVar1 = (byte *)(*(short *)(extraout_A0_00 + 0x50) + 1);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  return;
}

/* 0x05ACC  */
void sub_05acc(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  
  sVar1 = *(short *)(in_A0 + 0x52) + -1;
  *(short *)(in_A0 + 0x52) = sVar1;
  if (sVar1 == 0) {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    sub_07ebe();
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
    *(short *)(unaff_A6 + 0x18) = *(short *)(unaff_A6 + 0x18) + -0x10;
    *(undefined2 *)(unaff_A6 + 0x60) = *(undefined2 *)(extraout_A0 + 0x18);
    *(short *)(unaff_A6 + 0x60) = *(short *)(unaff_A6 + 0x60) + -0x20;
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
    *(short *)(unaff_A6 + 0x14) = *(short *)(unaff_A6 + 0x14) + -4;
    unaff_A6[0xb] = 2;
    *(undefined2 *)(unaff_A6 + 0x24) = 0xfffd;
  }
  return;
}

/* 0x05B14  */
void sub_05b14(void)

{
  return;
}

/* 0x05B16  */
void sub_05b16(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(*(short *)(in_A0 + 0x50) + 0x10);
  return;
}

/* 0x05B22  */
void sub_05b22(void)

{
  int extraout_A0;
  
  objeto_move();
  if (*(ushort *)(extraout_A0 + 0x18) <= *(ushort *)(extraout_A0 + 0x60)) {
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(undefined2 *)(extraout_A0 + 0x52) = 0xc;
    _DAT_fffffa44 = 0;
  }
  return;
}

/* 0x05B40  */
void sub_05b40(void)

{
  short sVar1;
  char cVar2;
  int in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  char *pcVar3;
  
  sVar1 = *(short *)(in_A0 + 0x52) + -1;
  *(short *)(in_A0 + 0x52) = sVar1;
  if (sVar1 != 0) {
    return;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  sub_07ebe();
  *unaff_A6 = 5;
  *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
  *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
  *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
  unaff_A6[1] = unaff_A6[1] | 4;
  *(undefined2 *)(unaff_A6 + 0x52) = 6;
  *(undefined2 *)(unaff_A6 + 0x54) = 0x3c;
  unaff_A6[0xb] = 3;
  cVar2 = -0x33;
  if (DAT_fffffa1c == '\0') {
    cVar2 = -0x57;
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

/* 0x05B94  */
void sub_05b94(void)

{
  int in_A0;
  
  if (1 < *(byte *)(in_A0 + 10)) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
  }
  return;
}

/* 0x05BA4  */
void sub_05ba4(void)

{
  short sVar1;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  undefined1 *unaff_A6;
  
  sVar1 = *(short *)((int)in_A0 + 0x52) + -1;
  *(short *)((int)in_A0 + 0x52) = sVar1;
  if (sVar1 == 0) {
    sub_07ebe();
    *unaff_A6 = 5;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 4);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 6);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 5);
    unaff_A6[1] = unaff_A6[1] | 4;
    unaff_A6[0xb] = 4;
    *(undefined2 *)(unaff_A6 + 0x52) = 0x40;
    in_A0 = extraout_A0;
  }
  if (*(byte *)((int)in_A0 + 10) < 3) {
    return;
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x05BE2  */
void sub_05be2(void)

{
  undefined4 *in_A0;
  
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x05BEC  */
void sub_05bec(void)

{
  int in_A0;
  undefined4 *extraout_A0;
  
  if (*(byte *)(in_A0 + 10) < 3) {
    return;
  }
  sub_05be2();
  if (_fase == 6) {
    _camera_B = _camera_B + 1;
  }
  else {
    _camera_A = _camera_A + 4;
  }
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x05BF8  */
void sub_05bf8(void)

{
  undefined4 *in_A0;
  
  if (_fase == 6) {
    _camera_B = _camera_B + 1;
  }
  else {
    _camera_A = _camera_A + 4;
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x05C0A  */
void sub_05c0a(void)

{
  undefined4 *in_A0;
  
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x05C0E  */
void sub_05c0e(void)

{
  short sVar1;
  undefined4 *in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x15) + -1;
  *(short *)(in_A0 + 0x15) = sVar1;
  if (sVar1 == 0) {
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
    if (_fase == 6) {
      _camera_B = _camera_B + 1;
    }
    else {
      _camera_A = _camera_A + 4;
    }
    *in_A0 = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    return;
  }
  return;
}

/* 0x05C1E  */
void sub_05c1e(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x05C22  */
void sub_05c22(void)

{
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x05C28  */
void sub_05c28(void)

{
  int extraout_A0;
  
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x05C46  */
void sub_05c46(void)

{
  ushort uVar1;
  int iVar2;
  int extraout_A0;
  undefined1 *puVar3;
  
  sub_095e8();
  sub_06aa6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x40;
  *(undefined1 *)(extraout_A0 + 0x34) = 5;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x6fa06;
  *(undefined2 *)(extraout_A0 + 0xe) = 0;
  *(undefined2 *)(extraout_A0 + 8) = 0;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar2 = (int)sRam0006fa06;
  puVar3 = (undefined1 *)(iVar2 + 0x6fa07);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6fa08);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}

/* 0x05C66  */
uint sub_05c66(void)

{
  char cVar1;
  ushort uVar2;
  undefined2 uVar3;
  undefined4 in_D0;
  uint uVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  byte bVar8;
  short unaff_D7w;
  char *in_A0;
  undefined4 *extraout_A0;
  int extraout_A0_00;
  char *pcVar9;
  char *extraout_A1;
  short *psVar10;
  int iVar11;
  bool bVar12;
  
  if (2 < (byte)in_A0[0x50]) {
    in_A0[1] = in_A0[1] | 4;
    in_A0[0x56] = '\x10';
    in_A0[0x30] = '\x05';
    in_A0[8] = '\0';
    in_A0[9] = '\x14';
    in_A0[10] = '\0';
    iVar11 = (int)*(short *)(*(int *)(in_A0 + 4) + 0x14) + *(int *)(in_A0 + 4);
    pcVar9 = (char *)(iVar11 + 1);
    in_A0[0xc] = *pcVar9;
    in_A0[0xd] = *pcVar9;
    uVar5 = *(ushort *)(iVar11 + 2);
    uVar4 = uVar5 & 0xffff7fff;
    pcVar9 = pcVar9 + (short)uVar4;
    if ((uVar5 & 0x8000) != 0) {
      pcVar9 = pcVar9 + 2;
    }
    in_A0[2] = *pcVar9;
    in_A0[3] = pcVar9[1];
    return uVar4;
  }
  if (in_A0[0x51] != '\x01') {
    in_A0[0x51] = '\0';
    cenario_colisao_le();
                    /* WARNING: Could not recover jumptable at 0x00005cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x5cb4) + 0x5cb4))();
    return uVar4;
  }
  in_A0[0x50] = in_A0[0x50] + '\x01';
  in_A0[0x30] = '\x04';
  uVar3 = (undefined2)((uint)in_D0 >> 0x10);
  if (in_A0[0x51] == '\0') {
    in_A0[0x30] = '\x01';
    *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(*(short *)(in_A0 + 0x52) + 0x18);
  }
  else if (in_A0[0x51] == '\x02') {
    in_A0[1] = in_A0[1] & 0xfe;
    in_A0[0x51] = '\0';
    in_A0[0x30] = '\x02';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\x02';
  }
  else {
    pcVar9 = (char *)(int)*(short *)(in_A0 + 0x52);
    if (*pcVar9 != '\x01') {
      *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(pcVar9 + 0x10);
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(pcVar9 + 0x18);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar9 + 0x14);
      uVar5 = *(ushort *)(pcVar9 + 8);
      bVar8 = pcVar9[10];
      uVar4 = CONCAT22(uVar3,uVar5) & 0xfffffffd;
      uVar2 = (short)uVar4 - 0x1c;
      uVar3 = (undefined2)(uVar4 >> 0x10);
      if ((short)uVar2 < 0) {
        in_A0[1] = in_A0[1] | 1;
        return CONCAT22(uVar3,uVar2);
      }
      in_A0[1] = in_A0[1] & 0xfe;
      pcVar9 = (char *)((int)(short)((ushort)bVar8 * 3) +
                       *(short *)((short)(uVar2 >> 1) + 0x60a0) + 0x60a0);
      sVar6 = (short)*pcVar9;
      cVar1 = pcVar9[1];
      bVar8 = pcVar9[2];
      if ((uVar5 & 2) != 0) {
        sVar6 = -sVar6;
        bVar8 = bVar8 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = sVar6 + *(short *)(in_A0 + 0x10);
      *(short *)(in_A0 + 0x18) = (short)cVar1 + *(short *)(in_A0 + 0x18);
      sVar6 = -1;
      if ((bVar8 & 1) != 0) {
        sVar6 = 1;
      }
      *(short *)(in_A0 + 0x14) = sVar6 + *(short *)(in_A0 + 0x14);
      in_A0[9] = bVar8 & 0xfe;
      return CONCAT22(uVar3,uVar2 >> 1);
    }
    if (in_A0 != (char *)(int)*(short *)(pcVar9 + 0x5e)) {
      uVar4 = sub_095e8();
      *extraout_A0 = 0;
      extraout_A0[1] = 0;
      extraout_A0[2] = 0;
      extraout_A0[3] = 0;
      extraout_A0[4] = 0;
      extraout_A0[5] = 0;
      extraout_A0[6] = 0;
      extraout_A0[7] = 0;
      extraout_A0[8] = 0;
      extraout_A0[9] = 0;
      extraout_A0[10] = 0;
      extraout_A0[0xb] = 0;
      extraout_A0[0xc] = 0;
      extraout_A0[0xd] = 0;
      extraout_A0[0xe] = 0;
      extraout_A0[0xf] = 0;
      extraout_A0[0x10] = 0;
      extraout_A0[0x11] = 0;
      extraout_A0[0x12] = 0;
      extraout_A0[0x13] = 0;
      extraout_A0[0x14] = 0;
      extraout_A0[0x15] = 0;
      extraout_A0[0x16] = 0;
      extraout_A0[0x17] = 0;
      extraout_A0[0x18] = 0;
      extraout_A0[0x19] = 0;
      extraout_A0[0x1a] = 0;
      extraout_A0[0x1b] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      return uVar4;
    }
    uVar5 = *(ushort *)(pcVar9 + 8) - 0x28;
    if ((*(ushort *)(pcVar9 + 8) < 0x28) || (0x1b < uVar5)) {
      in_A0[1] = in_A0[1] | 1;
    }
    else {
      in_A0[1] = in_A0[1] & 0xfe;
      iVar11 = *(short *)((short)(uVar5 >> 1 & 0xfffe) + 0x5fc8) + 0x5fc8;
      iVar11 = iVar11 + (short)(ushort)*(byte *)(iVar11 + (short)(ushort)(byte)pcVar9[0x50]);
      sVar6 = (ushort)(byte)pcVar9[10] * 3;
      uVar3 = 0;
      bVar8 = *(byte *)(iVar11 + 2 + (int)sVar6) & 0x7e;
      if (*in_A0 == '\f') {
        bVar8 = 0;
      }
      sVar7 = (short)*(char *)(iVar11 + sVar6);
      if ((pcVar9[9] & 2U) != 0) {
        sVar7 = -sVar7;
        bVar8 = bVar8 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = *(short *)(pcVar9 + 0x10) + sVar7;
      in_A0[9] = bVar8;
      *(short *)(in_A0 + 0x18) =
           *(short *)(pcVar9 + 0x18) + (short)*(char *)(iVar11 + 1 + (int)sVar6);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar9 + 0x14);
      bVar8 = *(byte *)(iVar11 + 2 + (int)sVar6);
      if ((bVar8 & 0x80) != 0) {
        pcVar9[1] = pcVar9[1] | 0x80;
      }
      bVar12 = (bVar8 & 1) == 0;
      if (!bVar12) {
        contato_testa();
        if ((!bVar12) &&
           (*(char *)(extraout_A0_00 + 0x7c) = (char)unaff_D7w, *extraout_A1 == '\x01')) {
          extraout_A1[0x7d] = '\x01';
        }
        uVar4 = 4;
        psVar10 = (short *)0xfffffb24;
        do {
          if (*psVar10 == 0) {
            *psVar10 = (short)extraout_A0_00;
            _DAT_fffffb22 = _DAT_fffffb22 + 1;
            return uVar4;
          }
          uVar5 = (short)uVar4 - 1;
          uVar4 = (uint)uVar5;
          psVar10 = psVar10 + 1;
        } while (uVar5 != 0xffff);
        return 0;
      }
    }
  }
  uVar4 = CONCAT22(uVar3,4);
  psVar10 = (short *)0xfffffb24;
  do {
    if (in_A0 == (char *)(int)*psVar10) {
      *psVar10 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return uVar4;
    }
    sVar6 = (short)uVar4 + -1;
    uVar4 = CONCAT22((short)(uVar4 >> 0x10),sVar6);
    psVar10 = psVar10 + 1;
  } while (sVar6 != -1);
  return uVar4;
}

/* 0x05CA6  */
void sub_05ca6(void)

{
  short unaff_D7w;
  
  cenario_colisao_le();
                    /* WARNING: Could not recover jumptable at 0x00005cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(*(short *)((short)(unaff_D7w * 2) + 0x5cb4) + 0x5cb4))();
  return;
}

/* 0x05CBC  */
void sub_05cbc(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + 1;
  return;
}

/* 0x05CC0  */
void sub_05cc0(void)

{
  return;
}

/* 0x05CC2  */
void sub_05cc2(void)

{
  int in_A0;
  
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -1;
  return;
}

/* 0x05CCA  */
void sub_05cca(void)

{
  short unaff_D6w;
  int in_A0;
  
  if ((_fase == 6) && ((unaff_D6w == 0 || (unaff_D6w == 0x60)))) {
    *(undefined2 *)(in_A0 + 0x18) = 0x88;
  }
  return;
}

/* 0x05CE4  */
void sub_05ce4(void)

{
  int iVar1;
  ushort unaff_D6w;
  int extraout_A0;
  int extraout_A0_00;
  bool bVar2;
  
  sub_095e8();
  iVar1 = *(int *)(extraout_A0 + 0x24) + 0x8800;
  *(int *)(extraout_A0 + 0x24) = iVar1;
  bVar2 = iVar1 == 0;
  cenario_colisao_le();
  if (bVar2) {
    *(int *)(extraout_A0_00 + 0x10) =
         *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
    *(int *)(extraout_A0_00 + 0x14) =
         *(int *)(extraout_A0_00 + 0x20) + *(int *)(extraout_A0_00 + 0x14);
    *(int *)(extraout_A0_00 + 0x18) =
         *(int *)(extraout_A0_00 + 0x24) + *(int *)(extraout_A0_00 + 0x18);
    return;
  }
  if ((unaff_D6w == 0) &&
     (unaff_D6w = *(ushort *)((short)(_fase * 2) + 0x5d24),
     *(ushort *)(extraout_A0_00 + 0x18) <= unaff_D6w)) {
    return;
  }
  *(ushort *)(extraout_A0_00 + 0x18) = unaff_D6w;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  *(undefined2 *)(extraout_A0_00 + 8) = 0;
  *(undefined1 *)(extraout_A0_00 + 10) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x1c) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
  *(undefined4 *)(extraout_A0_00 + 0x24) = 0;
  return;
}

/* 0x05D34  */
void sub_05d34(void)

{
  short sVar1;
  int extraout_A0;
  int extraout_A0_00;
  undefined4 *extraout_A0_01;
  int iVar2;
  char *extraout_A1;
  short *psVar3;
  undefined1 in_ZF;
  bool bVar4;
  
  esta_na_tela_larga();
  if ((bool)in_ZF) {
    sub_095e8();
    *extraout_A0_01 = 0;
    extraout_A0_01[1] = 0;
    extraout_A0_01[2] = 0;
    extraout_A0_01[3] = 0;
    extraout_A0_01[4] = 0;
    extraout_A0_01[5] = 0;
    extraout_A0_01[6] = 0;
    extraout_A0_01[7] = 0;
    extraout_A0_01[8] = 0;
    extraout_A0_01[9] = 0;
    extraout_A0_01[10] = 0;
    extraout_A0_01[0xb] = 0;
    extraout_A0_01[0xc] = 0;
    extraout_A0_01[0xd] = 0;
    extraout_A0_01[0xe] = 0;
    extraout_A0_01[0xf] = 0;
    extraout_A0_01[0x10] = 0;
    extraout_A0_01[0x11] = 0;
    extraout_A0_01[0x12] = 0;
    extraout_A0_01[0x13] = 0;
    extraout_A0_01[0x14] = 0;
    extraout_A0_01[0x15] = 0;
    extraout_A0_01[0x16] = 0;
    extraout_A0_01[0x17] = 0;
    extraout_A0_01[0x18] = 0;
    extraout_A0_01[0x19] = 0;
    extraout_A0_01[0x1a] = 0;
    extraout_A0_01[0x1b] = 0;
    extraout_A0_01[0x1c] = 0;
    extraout_A0_01[0x1d] = 0;
    extraout_A0_01[0x1e] = 0;
    extraout_A0_01[0x1f] = 0;
    return;
  }
  contato_testa();
  if ((bool)in_ZF) {
    bVar4 = *(char *)(extraout_A0 + 0x7c) == '\0';
    if (bVar4) {
      cenario_colisao_le();
      if (bVar4) {
        *(int *)(extraout_A0_00 + 0x10) =
             *(int *)(extraout_A0_00 + 0x1c) + *(int *)(extraout_A0_00 + 0x10);
        *(int *)(extraout_A0_00 + 0x14) =
             *(int *)(extraout_A0_00 + 0x20) + *(int *)(extraout_A0_00 + 0x14);
        *(int *)(extraout_A0_00 + 0x18) =
             *(int *)(extraout_A0_00 + 0x24) + *(int *)(extraout_A0_00 + 0x18);
        return;
      }
      *(undefined1 *)(extraout_A0_00 + 0x30) = 6;
      *(int *)(extraout_A0_00 + 0x1c) = -*(int *)(extraout_A0_00 + 0x1c) >> 2;
      iVar2 = extraout_A0_00;
      goto code_r0x000095e8;
    }
  }
  else if (*extraout_A1 == '\x01') {
    extraout_A1[0x7d] = '\x01';
  }
  *(undefined1 *)(extraout_A0 + 0x30) = 7;
  iVar2 = extraout_A0;
code_r0x000095e8:
  sVar1 = 4;
  psVar3 = (short *)0xfffffb24;
  do {
    if (iVar2 == *psVar3) {
      *psVar3 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar1 = sVar1 + -1;
    psVar3 = psVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x05D7C  */
void sub_05d7c(void)

{
  undefined4 *extraout_A0;
  
  sub_095e8();
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x05D84  */
uint sub_05d84(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  byte bVar9;
  char unaff_D7b;
  char *in_A0;
  undefined4 *extraout_A0;
  char *extraout_A0_00;
  char *pcVar10;
  char *extraout_A1;
  short *psVar11;
  bool bVar12;
  
  if (in_A0[0x51] != '\x03') {
    uVar4 = (undefined2)((uint)in_D0 >> 0x10);
    if (in_A0[0x51] == '\0') {
      in_A0[0x30] = '\x01';
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(*(short *)(in_A0 + 0x52) + 0x18);
code_r0x000095e8:
      uVar5 = CONCAT22(uVar4,4);
      psVar11 = (short *)0xfffffb24;
      do {
        if (in_A0 == (char *)(int)*psVar11) {
          *psVar11 = 0;
          _DAT_fffffb22 = _DAT_fffffb22 + -1;
          return uVar5;
        }
        sVar7 = (short)uVar5 + -1;
        uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar7);
        psVar11 = psVar11 + 1;
      } while (sVar7 != -1);
      return uVar5;
    }
    if (in_A0[0x51] == '\x02') {
      in_A0[1] = in_A0[1] & 0xfe;
      in_A0[0x51] = '\0';
      in_A0[0x30] = '\x02';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\x02';
      goto code_r0x000095e8;
    }
    pcVar10 = (char *)(int)*(short *)(in_A0 + 0x52);
    if (*pcVar10 != '\x01') {
      *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(pcVar10 + 0x10);
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(pcVar10 + 0x18);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      uVar6 = *(ushort *)(pcVar10 + 8);
      bVar9 = pcVar10[10];
      uVar5 = CONCAT22(uVar4,uVar6) & 0xfffffffd;
      uVar3 = (short)uVar5 - 0x1c;
      uVar4 = (undefined2)(uVar5 >> 0x10);
      if (-1 < (short)uVar3) {
        in_A0[1] = in_A0[1] & 0xfe;
        pcVar10 = (char *)((int)(short)((ushort)bVar9 * 3) +
                          *(short *)((short)(uVar3 >> 1) + 0x60a0) + 0x60a0);
        sVar7 = (short)*pcVar10;
        cVar2 = pcVar10[1];
        bVar9 = pcVar10[2];
        if ((uVar6 & 2) != 0) {
          sVar7 = -sVar7;
          bVar9 = bVar9 ^ 2;
        }
        *(short *)(in_A0 + 0x10) = sVar7 + *(short *)(in_A0 + 0x10);
        *(short *)(in_A0 + 0x18) = (short)cVar2 + *(short *)(in_A0 + 0x18);
        sVar7 = -1;
        if ((bVar9 & 1) != 0) {
          sVar7 = 1;
        }
        *(short *)(in_A0 + 0x14) = sVar7 + *(short *)(in_A0 + 0x14);
        in_A0[9] = bVar9 & 0xfe;
        return CONCAT22(uVar4,uVar3 >> 1);
      }
      in_A0[1] = in_A0[1] | 1;
      return CONCAT22(uVar4,uVar3);
    }
    if (in_A0 != (char *)(int)*(short *)(pcVar10 + 0x5e)) {
      uVar5 = sub_095e8();
      *extraout_A0 = 0;
      extraout_A0[1] = 0;
      extraout_A0[2] = 0;
      extraout_A0[3] = 0;
      extraout_A0[4] = 0;
      extraout_A0[5] = 0;
      extraout_A0[6] = 0;
      extraout_A0[7] = 0;
      extraout_A0[8] = 0;
      extraout_A0[9] = 0;
      extraout_A0[10] = 0;
      extraout_A0[0xb] = 0;
      extraout_A0[0xc] = 0;
      extraout_A0[0xd] = 0;
      extraout_A0[0xe] = 0;
      extraout_A0[0xf] = 0;
      extraout_A0[0x10] = 0;
      extraout_A0[0x11] = 0;
      extraout_A0[0x12] = 0;
      extraout_A0[0x13] = 0;
      extraout_A0[0x14] = 0;
      extraout_A0[0x15] = 0;
      extraout_A0[0x16] = 0;
      extraout_A0[0x17] = 0;
      extraout_A0[0x18] = 0;
      extraout_A0[0x19] = 0;
      extraout_A0[0x1a] = 0;
      extraout_A0[0x1b] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      return uVar5;
    }
    uVar6 = *(ushort *)(pcVar10 + 8) - 0x28;
    if ((*(ushort *)(pcVar10 + 8) < 0x28) || (0x1b < uVar6)) {
      in_A0[1] = in_A0[1] | 1;
      goto code_r0x000095e8;
    }
    in_A0[1] = in_A0[1] & 0xfe;
    iVar1 = *(short *)((short)(uVar6 >> 1 & 0xfffe) + 0x5fc8) + 0x5fc8;
    iVar1 = iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)(byte)pcVar10[0x50]);
    sVar7 = (ushort)(byte)pcVar10[10] * 3;
    uVar4 = 0;
    bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7) & 0x7e;
    if (*in_A0 == '\f') {
      bVar9 = 0;
    }
    sVar8 = (short)*(char *)(iVar1 + sVar7);
    if ((pcVar10[9] & 2U) != 0) {
      sVar8 = -sVar8;
      bVar9 = bVar9 ^ 2;
    }
    *(short *)(in_A0 + 0x10) = *(short *)(pcVar10 + 0x10) + sVar8;
    in_A0[9] = bVar9;
    *(short *)(in_A0 + 0x18) = *(short *)(pcVar10 + 0x18) + (short)*(char *)(iVar1 + 1 + (int)sVar7)
    ;
    *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
    bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7);
    if ((bVar9 & 0x80) != 0) {
      pcVar10[1] = pcVar10[1] | 0x80;
    }
    bVar12 = (bVar9 & 1) == 0;
    if (bVar12) goto code_r0x000095e8;
    contato_testa();
    in_A0 = extraout_A0_00;
    if ((!bVar12) && (extraout_A0_00[0x7c] = unaff_D7b, *extraout_A1 == '\x01')) {
      extraout_A1[0x7d] = '\x01';
    }
    goto sub_095ce;
  }
  uVar5 = 0x10;
  sVar7 = 0x30;
  uVar4 = 4;
  if (*(char *)(int)*(short *)(in_A0 + 0x52) == '\x01') {
    if ((in_A0[9] & 2U) == 0) goto sub_05db0;
  }
  else if ((in_A0[9] & 2U) != 0) {
sub_05db0:
    uVar5 = 0xfffffff0;
    sVar7 = -0x30;
    uVar4 = 6;
  }
  *(short *)(in_A0 + 0x10) = sVar7 + *(short *)(in_A0 + 0x10);
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x10;
  *(short *)(in_A0 + 0x1c) = (short)uVar5;
  in_A0[0x30] = '\x03';
  *(undefined2 *)(in_A0 + 8) = uVar4;
  in_A0[0x51] = '\0';
  if (*(char *)(int)*(short *)(in_A0 + 0x52) != '\x01') {
    return uVar5;
  }
sub_095ce:
  uVar5 = 4;
  psVar11 = (short *)0xfffffb24;
  do {
    if (*psVar11 == 0) {
      *psVar11 = (short)in_A0;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return uVar5;
    }
    uVar6 = (short)uVar5 - 1;
    uVar5 = (uint)uVar6;
    psVar11 = psVar11 + 1;
  } while (uVar6 != 0xffff);
  return 0;
}

/* 0x05DB0  */
uint sub_05db0(void)

{
  uint uVar1;
  ushort uVar2;
  int in_A0;
  char *in_A1;
  short *psVar3;
  
  *(short *)(in_A0 + 0x10) = *(short *)(in_A0 + 0x10) + -0x30;
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x10;
  *(undefined2 *)(in_A0 + 0x1c) = 0xfff0;
  *(undefined1 *)(in_A0 + 0x30) = 3;
  *(undefined2 *)(in_A0 + 8) = 6;
  *(undefined1 *)(in_A0 + 0x51) = 0;
  if (*in_A1 != '\x01') {
    return 0xfffffff0;
  }
  uVar1 = 4;
  psVar3 = (short *)0xfffffb24;
  do {
    if (*psVar3 == 0) {
      *psVar3 = (short)in_A0;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return uVar1;
    }
    uVar2 = (short)uVar1 - 1;
    uVar1 = (uint)uVar2;
    psVar3 = psVar3 + 1;
  } while (uVar2 != 0xffff);
  return 0;
}

/* 0x05DE0  */
void sub_05de0(void)

{
  char cVar1;
  undefined4 *in_A0;
  
  cVar1 = *(char *)((int)in_A0 + 0x56) + -1;
  *(char *)((int)in_A0 + 0x56) = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x05DEA  */
void sub_05dea(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  undefined1 uVar3;
  
  iVar2 = *(int *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x24) = (int)(sub_09800 + iVar2);
  uVar3 = sub_09800 + iVar2 == (code *)0x0;
  objeto_move();
  cenario_colisao_le();
  if ((!(bool)uVar3) &&
     (uVar1 = *(ushort *)((short)(_fase * 2) + 0x5e1e),
     uVar1 < *(ushort *)(extraout_A0 + 0x18))) {
    *(ushort *)(extraout_A0 + 0x18) = uVar1;
    *(undefined1 *)(extraout_A0 + 0x50) = 3;
    *(undefined1 *)(extraout_A0 + 0x30) = 1;
  }
  return;
}

/* 0x05E2E  */
uint sub_05e2e(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  byte bVar9;
  undefined1 unaff_D7b;
  char *in_A0;
  undefined4 *extraout_A0;
  int extraout_A0_00;
  char *pcVar10;
  char *extraout_A1;
  short *psVar11;
  bool bVar12;
  
  uVar4 = (undefined2)((uint)in_D0 >> 0x10);
  if (in_A0[0x51] == '\0') {
    in_A0[0x30] = '\x01';
    *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(*(short *)(in_A0 + 0x52) + 0x18);
  }
  else if (in_A0[0x51] == '\x02') {
    in_A0[1] = in_A0[1] & 0xfe;
    in_A0[0x51] = '\0';
    in_A0[0x30] = '\x02';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\x02';
  }
  else {
    pcVar10 = (char *)(int)*(short *)(in_A0 + 0x52);
    if (*pcVar10 != '\x01') {
      *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(pcVar10 + 0x10);
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(pcVar10 + 0x18);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      uVar6 = *(ushort *)(pcVar10 + 8);
      bVar9 = pcVar10[10];
      uVar5 = CONCAT22(uVar4,uVar6) & 0xfffffffd;
      uVar3 = (short)uVar5 - 0x1c;
      uVar4 = (undefined2)(uVar5 >> 0x10);
      if ((short)uVar3 < 0) {
        in_A0[1] = in_A0[1] | 1;
        return CONCAT22(uVar4,uVar3);
      }
      in_A0[1] = in_A0[1] & 0xfe;
      pcVar10 = (char *)((int)(short)((ushort)bVar9 * 3) +
                        *(short *)((short)(uVar3 >> 1) + 0x60a0) + 0x60a0);
      sVar7 = (short)*pcVar10;
      cVar2 = pcVar10[1];
      bVar9 = pcVar10[2];
      if ((uVar6 & 2) != 0) {
        sVar7 = -sVar7;
        bVar9 = bVar9 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = sVar7 + *(short *)(in_A0 + 0x10);
      *(short *)(in_A0 + 0x18) = (short)cVar2 + *(short *)(in_A0 + 0x18);
      sVar7 = -1;
      if ((bVar9 & 1) != 0) {
        sVar7 = 1;
      }
      *(short *)(in_A0 + 0x14) = sVar7 + *(short *)(in_A0 + 0x14);
      in_A0[9] = bVar9 & 0xfe;
      return CONCAT22(uVar4,uVar3 >> 1);
    }
    if (in_A0 != (char *)(int)*(short *)(pcVar10 + 0x5e)) {
      uVar5 = sub_095e8();
      *extraout_A0 = 0;
      extraout_A0[1] = 0;
      extraout_A0[2] = 0;
      extraout_A0[3] = 0;
      extraout_A0[4] = 0;
      extraout_A0[5] = 0;
      extraout_A0[6] = 0;
      extraout_A0[7] = 0;
      extraout_A0[8] = 0;
      extraout_A0[9] = 0;
      extraout_A0[10] = 0;
      extraout_A0[0xb] = 0;
      extraout_A0[0xc] = 0;
      extraout_A0[0xd] = 0;
      extraout_A0[0xe] = 0;
      extraout_A0[0xf] = 0;
      extraout_A0[0x10] = 0;
      extraout_A0[0x11] = 0;
      extraout_A0[0x12] = 0;
      extraout_A0[0x13] = 0;
      extraout_A0[0x14] = 0;
      extraout_A0[0x15] = 0;
      extraout_A0[0x16] = 0;
      extraout_A0[0x17] = 0;
      extraout_A0[0x18] = 0;
      extraout_A0[0x19] = 0;
      extraout_A0[0x1a] = 0;
      extraout_A0[0x1b] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      return uVar5;
    }
    uVar6 = *(ushort *)(pcVar10 + 8) - 0x28;
    if ((*(ushort *)(pcVar10 + 8) < 0x28) || (0x1b < uVar6)) {
      in_A0[1] = in_A0[1] | 1;
    }
    else {
      in_A0[1] = in_A0[1] & 0xfe;
      iVar1 = *(short *)((short)(uVar6 >> 1 & 0xfffe) + 0x5fc8) + 0x5fc8;
      iVar1 = iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)(byte)pcVar10[0x50]);
      sVar7 = (ushort)(byte)pcVar10[10] * 3;
      uVar4 = 0;
      bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7) & 0x7e;
      if (*in_A0 == '\f') {
        bVar9 = 0;
      }
      sVar8 = (short)*(char *)(iVar1 + sVar7);
      if ((pcVar10[9] & 2U) != 0) {
        sVar8 = -sVar8;
        bVar9 = bVar9 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = *(short *)(pcVar10 + 0x10) + sVar8;
      in_A0[9] = bVar9;
      *(short *)(in_A0 + 0x18) =
           *(short *)(pcVar10 + 0x18) + (short)*(char *)(iVar1 + 1 + (int)sVar7);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7);
      if ((bVar9 & 0x80) != 0) {
        pcVar10[1] = pcVar10[1] | 0x80;
      }
      bVar12 = (bVar9 & 1) == 0;
      if (!bVar12) {
        contato_testa();
        if ((!bVar12) &&
           (*(undefined1 *)(extraout_A0_00 + 0x7c) = unaff_D7b, *extraout_A1 == '\x01')) {
          extraout_A1[0x7d] = '\x01';
        }
        uVar5 = 4;
        psVar11 = (short *)0xfffffb24;
        do {
          if (*psVar11 == 0) {
            *psVar11 = (short)extraout_A0_00;
            _DAT_fffffb22 = _DAT_fffffb22 + 1;
            return uVar5;
          }
          uVar6 = (short)uVar5 - 1;
          uVar5 = (uint)uVar6;
          psVar11 = psVar11 + 1;
        } while (uVar6 != 0xffff);
        return 0;
      }
    }
  }
  uVar5 = CONCAT22(uVar4,4);
  psVar11 = (short *)0xfffffb24;
  do {
    if (in_A0 == (char *)(int)*psVar11) {
      *psVar11 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return uVar5;
    }
    sVar7 = (short)uVar5 + -1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar7);
    psVar11 = psVar11 + 1;
  } while (sVar7 != -1);
  return uVar5;
}

/* 0x06114  */
void sub_06114(void)

{
  int in_A0;
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  if (extraout_A0[0x51] == '\x01') {
    return;
  }
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0;
  if (*extraout_A0 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0_00;
  }
  pcVar1[0] = '\0';
  pcVar1[1] = '\0';
  pcVar1[2] = '\0';
  pcVar1[3] = '\0';
  pcVar1[4] = '\0';
  pcVar1[5] = '\0';
  pcVar1[6] = '\0';
  pcVar1[7] = '\0';
  pcVar1[8] = '\0';
  pcVar1[9] = '\0';
  pcVar1[10] = '\0';
  pcVar1[0xb] = '\0';
  pcVar1[0xc] = '\0';
  pcVar1[0xd] = '\0';
  pcVar1[0xe] = '\0';
  pcVar1[0xf] = '\0';
  pcVar1[0x10] = '\0';
  pcVar1[0x11] = '\0';
  pcVar1[0x12] = '\0';
  pcVar1[0x13] = '\0';
  pcVar1[0x14] = '\0';
  pcVar1[0x15] = '\0';
  pcVar1[0x16] = '\0';
  pcVar1[0x17] = '\0';
  pcVar1[0x18] = '\0';
  pcVar1[0x19] = '\0';
  pcVar1[0x1a] = '\0';
  pcVar1[0x1b] = '\0';
  pcVar1[0x1c] = '\0';
  pcVar1[0x1d] = '\0';
  pcVar1[0x1e] = '\0';
  pcVar1[0x1f] = '\0';
  pcVar1[0x20] = '\0';
  pcVar1[0x21] = '\0';
  pcVar1[0x22] = '\0';
  pcVar1[0x23] = '\0';
  pcVar1[0x24] = '\0';
  pcVar1[0x25] = '\0';
  pcVar1[0x26] = '\0';
  pcVar1[0x27] = '\0';
  pcVar1[0x28] = '\0';
  pcVar1[0x29] = '\0';
  pcVar1[0x2a] = '\0';
  pcVar1[0x2b] = '\0';
  pcVar1[0x2c] = '\0';
  pcVar1[0x2d] = '\0';
  pcVar1[0x2e] = '\0';
  pcVar1[0x2f] = '\0';
  pcVar1[0x30] = '\0';
  pcVar1[0x31] = '\0';
  pcVar1[0x32] = '\0';
  pcVar1[0x33] = '\0';
  pcVar1[0x34] = '\0';
  pcVar1[0x35] = '\0';
  pcVar1[0x36] = '\0';
  pcVar1[0x37] = '\0';
  pcVar1[0x38] = '\0';
  pcVar1[0x39] = '\0';
  pcVar1[0x3a] = '\0';
  pcVar1[0x3b] = '\0';
  pcVar1[0x3c] = '\0';
  pcVar1[0x3d] = '\0';
  pcVar1[0x3e] = '\0';
  pcVar1[0x3f] = '\0';
  pcVar1[0x40] = '\0';
  pcVar1[0x41] = '\0';
  pcVar1[0x42] = '\0';
  pcVar1[0x43] = '\0';
  pcVar1[0x44] = '\0';
  pcVar1[0x45] = '\0';
  pcVar1[0x46] = '\0';
  pcVar1[0x47] = '\0';
  pcVar1[0x48] = '\0';
  pcVar1[0x49] = '\0';
  pcVar1[0x4a] = '\0';
  pcVar1[0x4b] = '\0';
  pcVar1[0x4c] = '\0';
  pcVar1[0x4d] = '\0';
  pcVar1[0x4e] = '\0';
  pcVar1[0x4f] = '\0';
  pcVar1[0x50] = '\0';
  pcVar1[0x51] = '\0';
  pcVar1[0x52] = '\0';
  pcVar1[0x53] = '\0';
  pcVar1[0x54] = '\0';
  pcVar1[0x55] = '\0';
  pcVar1[0x56] = '\0';
  pcVar1[0x57] = '\0';
  pcVar1[0x58] = '\0';
  pcVar1[0x59] = '\0';
  pcVar1[0x5a] = '\0';
  pcVar1[0x5b] = '\0';
  pcVar1[0x5c] = '\0';
  pcVar1[0x5d] = '\0';
  pcVar1[0x5e] = '\0';
  pcVar1[0x5f] = '\0';
  pcVar1[0x60] = '\0';
  pcVar1[0x61] = '\0';
  pcVar1[0x62] = '\0';
  pcVar1[99] = '\0';
  pcVar1[100] = '\0';
  pcVar1[0x65] = '\0';
  pcVar1[0x66] = '\0';
  pcVar1[0x67] = '\0';
  pcVar1[0x68] = '\0';
  pcVar1[0x69] = '\0';
  pcVar1[0x6a] = '\0';
  pcVar1[0x6b] = '\0';
  pcVar1[0x6c] = '\0';
  pcVar1[0x6d] = '\0';
  pcVar1[0x6e] = '\0';
  pcVar1[0x6f] = '\0';
  pcVar1[0x70] = '\0';
  pcVar1[0x71] = '\0';
  pcVar1[0x72] = '\0';
  pcVar1[0x73] = '\0';
  pcVar1[0x74] = '\0';
  pcVar1[0x75] = '\0';
  pcVar1[0x76] = '\0';
  pcVar1[0x77] = '\0';
  pcVar1[0x78] = '\0';
  pcVar1[0x79] = '\0';
  pcVar1[0x7a] = '\0';
  pcVar1[0x7b] = '\0';
  pcVar1[0x7c] = '\0';
  pcVar1[0x7d] = '\0';
  pcVar1[0x7e] = '\0';
  pcVar1[0x7f] = '\0';
  return;
}

/* 0x06132  */
void sub_06132(void)

{
  ushort uVar1;
  int iVar2;
  int extraout_A0;
  undefined1 *puVar3;
  
  sub_06aa6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x40;
  *(undefined1 *)(extraout_A0 + 0x34) = 3;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x6fc1a;
  *(undefined2 *)(extraout_A0 + 0xe) = 0;
  *(undefined2 *)(extraout_A0 + 8) = 0;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar2 = (int)sRam0006fc1a;
  puVar3 = (undefined1 *)(iVar2 + 0x6fc1b);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6fc1c);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}

/* 0x0614E  */
uint sub_0614e(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint in_D0;
  ushort uVar6;
  short sVar7;
  byte bVar8;
  short sVar9;
  undefined1 unaff_D7b;
  undefined4 *extraout_A0;
  int extraout_A0_00;
  char *in_A0;
  char *extraout_A0_01;
  char *pcVar10;
  char *extraout_A1;
  short *psVar11;
  undefined1 *unaff_A6;
  bool bVar12;
  
  if ((in_A0[0x7c] != '\0') && (in_A0[0x54] == '\0')) {
    in_A0[0x54] = '\x01';
    in_A0[4] = '\0';
    in_A0[5] = '\x06';
    in_A0[6] = -4;
    in_A0[7] = -0x52;
    unaff_D7b = 0xc0;
    sub_05976();
    sVar9 = 2;
    bVar12 = true;
    do {
      in_D0 = sub_07eea();
      in_A0 = extraout_A0_01;
      if (!bVar12) break;
      *unaff_A6 = 0x1e;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_01 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_01 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_01 + 0x18);
      sVar7 = (short)in_D0;
      *(undefined2 *)(unaff_A6 + 0x24) = *(undefined2 *)(sVar7 + 0x61b2);
      *(undefined2 *)(unaff_A6 + 0x1c) = *(undefined2 *)(sVar7 + 0x61b8);
      if ((extraout_A0_01[9] & 2U) == 0) {
        *(short *)(unaff_A6 + 0x1c) = -*(short *)(unaff_A6 + 0x1c);
      }
      in_D0 = in_D0 & 0xffff0000;
      bVar12 = sVar7 == -2;
      sVar9 = sVar9 + -1;
    } while (sVar9 != -1);
  }
  uVar4 = (undefined2)(in_D0 >> 0x10);
  if (in_A0[0x51] == '\0') {
    in_A0[0x30] = '\x01';
    *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(*(short *)(in_A0 + 0x52) + 0x18);
  }
  else if (in_A0[0x51] == '\x02') {
    in_A0[1] = in_A0[1] & 0xfe;
    in_A0[0x51] = '\0';
    in_A0[0x30] = '\x02';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\x02';
  }
  else {
    pcVar10 = (char *)(int)*(short *)(in_A0 + 0x52);
    if (*pcVar10 != '\x01') {
      *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(pcVar10 + 0x10);
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(pcVar10 + 0x18);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      uVar6 = *(ushort *)(pcVar10 + 8);
      bVar8 = pcVar10[10];
      uVar5 = CONCAT22(uVar4,uVar6) & 0xfffffffd;
      uVar3 = (short)uVar5 - 0x1c;
      uVar4 = (undefined2)(uVar5 >> 0x10);
      if ((short)uVar3 < 0) {
        in_A0[1] = in_A0[1] | 1;
        return CONCAT22(uVar4,uVar3);
      }
      in_A0[1] = in_A0[1] & 0xfe;
      pcVar10 = (char *)((int)(short)((ushort)bVar8 * 3) +
                        *(short *)((short)(uVar3 >> 1) + 0x60a0) + 0x60a0);
      sVar9 = (short)*pcVar10;
      cVar2 = pcVar10[1];
      bVar8 = pcVar10[2];
      if ((uVar6 & 2) != 0) {
        sVar9 = -sVar9;
        bVar8 = bVar8 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = sVar9 + *(short *)(in_A0 + 0x10);
      *(short *)(in_A0 + 0x18) = (short)cVar2 + *(short *)(in_A0 + 0x18);
      sVar9 = -1;
      if ((bVar8 & 1) != 0) {
        sVar9 = 1;
      }
      *(short *)(in_A0 + 0x14) = sVar9 + *(short *)(in_A0 + 0x14);
      in_A0[9] = bVar8 & 0xfe;
      return CONCAT22(uVar4,uVar3 >> 1);
    }
    if (in_A0 != (char *)(int)*(short *)(pcVar10 + 0x5e)) {
      uVar5 = sub_095e8();
      *extraout_A0 = 0;
      extraout_A0[1] = 0;
      extraout_A0[2] = 0;
      extraout_A0[3] = 0;
      extraout_A0[4] = 0;
      extraout_A0[5] = 0;
      extraout_A0[6] = 0;
      extraout_A0[7] = 0;
      extraout_A0[8] = 0;
      extraout_A0[9] = 0;
      extraout_A0[10] = 0;
      extraout_A0[0xb] = 0;
      extraout_A0[0xc] = 0;
      extraout_A0[0xd] = 0;
      extraout_A0[0xe] = 0;
      extraout_A0[0xf] = 0;
      extraout_A0[0x10] = 0;
      extraout_A0[0x11] = 0;
      extraout_A0[0x12] = 0;
      extraout_A0[0x13] = 0;
      extraout_A0[0x14] = 0;
      extraout_A0[0x15] = 0;
      extraout_A0[0x16] = 0;
      extraout_A0[0x17] = 0;
      extraout_A0[0x18] = 0;
      extraout_A0[0x19] = 0;
      extraout_A0[0x1a] = 0;
      extraout_A0[0x1b] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      return uVar5;
    }
    uVar6 = *(ushort *)(pcVar10 + 8) - 0x28;
    if ((*(ushort *)(pcVar10 + 8) < 0x28) || (0x1b < uVar6)) {
      in_A0[1] = in_A0[1] | 1;
    }
    else {
      in_A0[1] = in_A0[1] & 0xfe;
      iVar1 = *(short *)((short)(uVar6 >> 1 & 0xfffe) + 0x5fc8) + 0x5fc8;
      iVar1 = iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)(byte)pcVar10[0x50]);
      sVar9 = (ushort)(byte)pcVar10[10] * 3;
      uVar4 = 0;
      bVar8 = *(byte *)(iVar1 + 2 + (int)sVar9) & 0x7e;
      if (*in_A0 == '\f') {
        bVar8 = 0;
      }
      sVar7 = (short)*(char *)(iVar1 + sVar9);
      if ((pcVar10[9] & 2U) != 0) {
        sVar7 = -sVar7;
        bVar8 = bVar8 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = *(short *)(pcVar10 + 0x10) + sVar7;
      in_A0[9] = bVar8;
      *(short *)(in_A0 + 0x18) =
           *(short *)(pcVar10 + 0x18) + (short)*(char *)(iVar1 + 1 + (int)sVar9);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      bVar8 = *(byte *)(iVar1 + 2 + (int)sVar9);
      if ((bVar8 & 0x80) != 0) {
        pcVar10[1] = pcVar10[1] | 0x80;
      }
      bVar12 = (bVar8 & 1) == 0;
      if (!bVar12) {
        contato_testa();
        if ((!bVar12) &&
           (*(undefined1 *)(extraout_A0_00 + 0x7c) = unaff_D7b, *extraout_A1 == '\x01')) {
          extraout_A1[0x7d] = '\x01';
        }
        uVar5 = 4;
        psVar11 = (short *)0xfffffb24;
        do {
          if (*psVar11 == 0) {
            *psVar11 = (short)extraout_A0_00;
            _DAT_fffffb22 = _DAT_fffffb22 + 1;
            return uVar5;
          }
          uVar6 = (short)uVar5 - 1;
          uVar5 = (uint)uVar6;
          psVar11 = psVar11 + 1;
        } while (uVar6 != 0xffff);
        return 0;
      }
    }
  }
  uVar5 = CONCAT22(uVar4,4);
  psVar11 = (short *)0xfffffb24;
  do {
    if (in_A0 == (char *)(int)*psVar11) {
      *psVar11 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return uVar5;
    }
    sVar9 = (short)uVar5 + -1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar9);
    psVar11 = psVar11 + 1;
  } while (sVar9 != -1);
  return uVar5;
}

/* 0x061BE  */
void sub_061be(void)

{
  int extraout_A0;
  
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x061CA  */
void sub_061ca(void)

{
  ushort uVar1;
  int iVar2;
  int extraout_A0;
  undefined1 *puVar3;
  
  sub_06aa6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x40;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x6fd42;
  *(undefined2 *)(extraout_A0 + 0xe) = 0;
  *(undefined2 *)(extraout_A0 + 8) = 4;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar2 = (int)sRam0006fd46;
  puVar3 = (undefined1 *)(iVar2 + 0x6fd43);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6fd44);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}

/* 0x061E0  */
void sub_061e0(void)

{
  int iVar1;
  int in_A0;
  undefined4 *extraout_A0;
  undefined1 uVar2;
  
  iVar1 = *(int *)(in_A0 + 0x24) + 0x8800;
  *(int *)(in_A0 + 0x24) = iVar1;
  uVar2 = iVar1 == 0;
  objeto_move();
  cenario_colisao_le();
  if ((bool)uVar2) {
    return;
  }
  *extraout_A0 = 0;
  extraout_A0[1] = 0;
  extraout_A0[2] = 0;
  extraout_A0[3] = 0;
  extraout_A0[4] = 0;
  extraout_A0[5] = 0;
  extraout_A0[6] = 0;
  extraout_A0[7] = 0;
  extraout_A0[8] = 0;
  extraout_A0[9] = 0;
  extraout_A0[10] = 0;
  extraout_A0[0xb] = 0;
  extraout_A0[0xc] = 0;
  extraout_A0[0xd] = 0;
  extraout_A0[0xe] = 0;
  extraout_A0[0xf] = 0;
  extraout_A0[0x10] = 0;
  extraout_A0[0x11] = 0;
  extraout_A0[0x12] = 0;
  extraout_A0[0x13] = 0;
  extraout_A0[0x14] = 0;
  extraout_A0[0x15] = 0;
  extraout_A0[0x16] = 0;
  extraout_A0[0x17] = 0;
  extraout_A0[0x18] = 0;
  extraout_A0[0x19] = 0;
  extraout_A0[0x1a] = 0;
  extraout_A0[0x1b] = 0;
  extraout_A0[0x1c] = 0;
  extraout_A0[0x1d] = 0;
  extraout_A0[0x1e] = 0;
  extraout_A0[0x1f] = 0;
  return;
}

/* 0x061F6  */
void sub_061f6(void)

{
  int extraout_A0;
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x061FE  */
/* WARNING: Control flow encountered bad instruction data */

void sub_061fe(void)

{
  short sVar1;
  ushort uVar2;
  int iVar3;
  int extraout_A0;
  undefined1 *puVar4;
  int unaff_A4;
  int unaff_A6;
  bool in_ZF;
  bool in_CF;
  
  if (in_CF || in_ZF) {
    sVar1 = *(short *)(unaff_A6 + -2);
    *(short *)(unaff_A6 + -2) = sVar1 + 6;
    *(char *)(unaff_A4 + -1) = -(-7 < sVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sub_06aa6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 0x40;
  *(undefined1 *)(extraout_A0 + 0x34) = 4;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x6fa9a;
  *(undefined2 *)(extraout_A0 + 0xe) = 0;
  *(undefined2 *)(extraout_A0 + 8) = 0;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar3 = (int)sRam0006fa9a;
  puVar4 = (undefined1 *)(iVar3 + 0x6fa9b);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar4;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar4;
  uVar2 = *(ushort *)(iVar3 + 0x6fa9c);
  puVar4 = puVar4 + (short)(uVar2 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    puVar4 = puVar4 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar4;
  *(undefined1 *)(extraout_A0 + 3) = puVar4[1];
  return;
}

/* 0x06226  */
void sub_06226(void)

{
  int extraout_A0;
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x0622E  */
/* WARNING: Control flow encountered bad instruction data */
ushort sub_0622e(void)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  uint unaff_D2;
  undefined1 uVar5;
  short unaff_D7w;
  int extraout_A0;
  int in_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  ushort *in_A1;
  short *psVar6;
  undefined1 *puVar7;
  int unaff_A4;
  undefined1 *unaff_A6;
  bool in_ZF;
  bool bVar8;
  bool in_CF;
  
  if (in_CF || in_ZF) {
    sVar1 = *(short *)(unaff_A6 + -2);
    *(short *)(unaff_A6 + -2) = sVar1 + 6;
    *(char *)(unaff_A4 + -1) = -(-7 < sVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CF || in_ZF) {
    *in_A1 = *in_A1 | 0x6600;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (in_CF || in_ZF) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(undefined1 *)(in_A0 + 0x56) = 1;
    bVar8 = false;
    sub_07ea8();
    if (bVar8) {
      *unaff_A6 = 0xc;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_02 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_02 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_02 + 0x18);
      *(undefined2 *)(unaff_A6 + 8) = 4;
      unaff_A6[0x56] = 4;
    }
    uVar3 = 4;
    psVar6 = (short *)0xfffffb24;
    do {
      if (extraout_A0_02 == *psVar6) {
        *psVar6 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar3;
      }
      uVar3 = uVar3 - 1;
      psVar6 = psVar6 + 1;
    } while (uVar3 != 0xffff);
    return 0xffff;
  }
  if (in_CF || in_ZF) {
    if (unaff_D7w < 0 || *(short *)(unaff_D2 & 0xffff) < unaff_D7w) {
      __m68k_trap(6);
    }
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
    estado_despacha();
    uVar3 = sub_06a66();
    *(undefined1 *)(extraout_A0 + 0x7c) = 0;
    return uVar3;
  }
  sub_06aa6();
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 0x40;
  *(undefined1 *)(extraout_A0_00 + 0x34) = 2;
  if (*(short *)(extraout_A0_00 + 8) == 0) {
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
    *(undefined4 *)(extraout_A0_00 + 4) = 0x6fd42;
    *(undefined2 *)(extraout_A0_00 + 0xe) = 0;
    *(undefined2 *)(extraout_A0_00 + 8) = 0;
    *(undefined1 *)(extraout_A0_00 + 10) = 0;
    iVar2 = (int)sRam0006fd42;
    puVar7 = (undefined1 *)(iVar2 + 0x6fd43);
    *(undefined1 *)(extraout_A0_00 + 0xc) = *puVar7;
    *(undefined1 *)(extraout_A0_00 + 0xd) = *puVar7;
    uVar3 = *(ushort *)(iVar2 + 0x6fd44);
    uVar4 = uVar3 & 0x7fff;
    puVar7 = puVar7 + (short)uVar4;
    if ((uVar3 & 0x8000) != 0) {
      puVar7 = puVar7 + 2;
    }
    *(undefined1 *)(extraout_A0_00 + 2) = *puVar7;
    *(undefined1 *)(extraout_A0_00 + 3) = puVar7[1];
    return uVar4;
  }
  *(undefined1 *)(extraout_A0_00 + 0x50) = 3;
  uVar5 = 7;
  if (*(short *)(extraout_A0_00 + 8) != 4) {
    uVar5 = 8;
    *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
  }
  *(undefined1 *)(extraout_A0_00 + 0x30) = uVar5;
  uVar3 = anim_define();
  if (*(char *)(extraout_A0_01 + 0x30) == '\b') {
    uVar3 = 4;
    psVar6 = (short *)0xfffffb24;
    do {
      if (*psVar6 == 0) {
        *psVar6 = (short)extraout_A0_01;
        _DAT_fffffb22 = _DAT_fffffb22 + 1;
        return uVar3;
      }
      uVar3 = uVar3 - 1;
      psVar6 = psVar6 + 1;
    } while (uVar3 != 0xffff);
    return 0;
  }
  return uVar3;
}

/* 0x06256  */
void sub_06256(void)

{
  int extraout_A0;
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  sub_06a66();
  *(undefined1 *)(extraout_A0 + 0x7c) = 0;
  return;
}

/* 0x0625E  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00006276) overlaps instruction at (ram,0x00006274)
    */
uint sub_0625e(void)

{
  ushort uVar1;
  uint uVar2;
  ushort uVar3;
  uint unaff_D2;
  byte bVar4;
  short unaff_D7w;
  int extraout_A0;
  byte *in_A0;
  byte *extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  ushort *in_A1;
  short *psVar5;
  byte *pbVar6;
  short *unaff_A2;
  ushort *unaff_A6;
  bool in_ZF;
  bool bVar7;
  bool in_CF;
  bool bVar8;
  
  if (!in_CF && !in_ZF) {
    pbVar6 = in_A0;
    if (*unaff_A2 == 0) {
      *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
      *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
      *(uint *)(in_A0 + 0x18) = *(uint *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
      return *(uint *)(in_A0 + 0x24);
    }
LAB_000062d6:
    pbVar6[1] = pbVar6[1] | 1;
    pbVar6[0x30] = 6;
    pbVar6[0x56] = 1;
    bVar7 = false;
    sub_07ea8();
    if (bVar7) {
      *(undefined1 *)unaff_A6 = 0xc;
      unaff_A6[8] = *(ushort *)(extraout_A0_02 + 0x10);
      unaff_A6[10] = *(ushort *)(extraout_A0_02 + 0x14);
      unaff_A6[0xc] = *(ushort *)(extraout_A0_02 + 0x18);
      unaff_A6[4] = 4;
      *(undefined1 *)(unaff_A6 + 0x2b) = 4;
    }
    uVar2 = 4;
    psVar5 = (short *)0xfffffb24;
    do {
      if (extraout_A0_02 == *psVar5) {
        *psVar5 = 0;
        _DAT_fffffb22 = _DAT_fffffb22 + -1;
        return uVar2;
      }
      uVar3 = (short)uVar2 - 1;
      uVar2 = (uint)uVar3;
      psVar5 = psVar5 + 1;
    } while (uVar3 != 0xffff);
    return 0xffff;
  }
  unaff_A6 = unaff_A6 + -1;
  uVar3 = *unaff_A6;
  bVar8 = 0xfff9 < uVar3;
  uVar1 = uVar3 + 6;
  *unaff_A6 = uVar1;
  bVar7 = uVar1 == 0;
  if (!bVar8 && !bVar7) {
    if (!bVar8 && !bVar7) goto anim_define_e_avanca;
    if (!bVar8 && !bVar7) {
      in_A1 = (ushort *)0x6fb5a;
      goto anim_define_e_avanca;
    }
    in_A0[-1] = -(SCARRY2(uVar3,6) != (int)((uint)uVar1 << 0x10) < 0);
    if (bVar8 || bVar7) {
      *in_A1 = *in_A1 | 0x6600;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    pbVar6 = in_A0 + -1;
    if (bVar8 || bVar7) goto LAB_000062d6;
    if (bVar8 || bVar7) {
      if (unaff_D7w < 0 || *(short *)(unaff_D2 & 0xffff) < unaff_D7w) {
        __m68k_trap(6);
      }
      *in_A0 = *in_A0 | 0x80;
      estado_despacha();
      uVar2 = sub_06a66();
      *(undefined1 *)(extraout_A0 + 0x7c) = 0;
      return uVar2;
    }
  }
  sub_06aa6();
  extraout_A0_00[1] = extraout_A0_00[1] | 0x40;
  extraout_A0_00[0x34] = 2;
  in_A1 = (ushort *)0x6fd42;
  in_A0 = extraout_A0_00;
  if (*(short *)(extraout_A0_00 + 8) != 0) {
    extraout_A0_00[0x50] = 3;
    bVar4 = 7;
    if (*(short *)(extraout_A0_00 + 8) != 4) {
      bVar4 = 8;
      extraout_A0_00[1] = extraout_A0_00[1] | 4;
    }
    extraout_A0_00[0x30] = bVar4;
    uVar2 = anim_define();
    if (*(char *)(extraout_A0_01 + 0x30) != '\b') {
      return uVar2;
    }
    uVar2 = 4;
    psVar5 = (short *)0xfffffb24;
    do {
      if (*psVar5 == 0) {
        *psVar5 = (short)extraout_A0_01;
        _DAT_fffffb22 = _DAT_fffffb22 + 1;
        return uVar2;
      }
      uVar3 = (short)uVar2 - 1;
      uVar2 = (uint)uVar3;
      psVar5 = psVar5 + 1;
    } while (uVar3 != 0xffff);
    return 0;
  }
anim_define_e_avanca:
  in_A0[0x30] = in_A0[0x30] + 1;
  *(ushort **)(in_A0 + 4) = in_A1;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  uVar3 = *in_A1;
  pbVar6 = (byte *)((int)in_A1 + (short)uVar3 + 1);
  in_A0[0xc] = *pbVar6;
  in_A0[0xd] = *pbVar6;
  uVar3 = *(ushort *)((int)in_A1 + (short)uVar3 + 2);
  uVar2 = uVar3 & 0xffff7fff;
  pbVar6 = pbVar6 + (short)uVar2;
  if ((uVar3 & 0x8000) != 0) {
    pbVar6 = pbVar6 + 2;
  }
  in_A0[2] = *pbVar6;
  in_A0[3] = pbVar6[1];
  return uVar2;
}

/* 0x062BA  */
void sub_062ba(void)

{
  short sVar1;
  undefined4 *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar2;
  int extraout_A0_02;
  short *psVar3;
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  bool bVar4;
  
  esta_na_tela_larga();
  if ((bool)in_ZF) {
    sub_095e8();
    *extraout_A0 = 0;
    extraout_A0[1] = 0;
    extraout_A0[2] = 0;
    extraout_A0[3] = 0;
    extraout_A0[4] = 0;
    extraout_A0[5] = 0;
    extraout_A0[6] = 0;
    extraout_A0[7] = 0;
    extraout_A0[8] = 0;
    extraout_A0[9] = 0;
    extraout_A0[10] = 0;
    extraout_A0[0xb] = 0;
    extraout_A0[0xc] = 0;
    extraout_A0[0xd] = 0;
    extraout_A0[0xe] = 0;
    extraout_A0[0xf] = 0;
    extraout_A0[0x10] = 0;
    extraout_A0[0x11] = 0;
    extraout_A0[0x12] = 0;
    extraout_A0[0x13] = 0;
    extraout_A0[0x14] = 0;
    extraout_A0[0x15] = 0;
    extraout_A0[0x16] = 0;
    extraout_A0[0x17] = 0;
    extraout_A0[0x18] = 0;
    extraout_A0[0x19] = 0;
    extraout_A0[0x1a] = 0;
    extraout_A0[0x1b] = 0;
    extraout_A0[0x1c] = 0;
    extraout_A0[0x1d] = 0;
    extraout_A0[0x1e] = 0;
    extraout_A0[0x1f] = 0;
    return;
  }
  contato_testa();
  iVar2 = extraout_A0_00;
  if ((((bool)in_ZF) && (bVar4 = *(char *)(extraout_A0_00 + 0x7c) == '\0', bVar4)) &&
     (cenario_colisao_le(), iVar2 = extraout_A0_01, bVar4)) {
    *(int *)(extraout_A0_01 + 0x10) =
         *(int *)(extraout_A0_01 + 0x1c) + *(int *)(extraout_A0_01 + 0x10);
    *(int *)(extraout_A0_01 + 0x14) =
         *(int *)(extraout_A0_01 + 0x20) + *(int *)(extraout_A0_01 + 0x14);
    *(int *)(extraout_A0_01 + 0x18) =
         *(int *)(extraout_A0_01 + 0x24) + *(int *)(extraout_A0_01 + 0x18);
    return;
  }
  *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) | 1;
  *(undefined1 *)(iVar2 + 0x30) = 6;
  *(undefined1 *)(iVar2 + 0x56) = 1;
  bVar4 = false;
  sub_07ea8();
  if (bVar4) {
    *unaff_A6 = 0xc;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_02 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_02 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_02 + 0x18);
    *(undefined2 *)(unaff_A6 + 8) = 4;
    unaff_A6[0x56] = 4;
  }
  sVar1 = 4;
  psVar3 = (short *)0xfffffb24;
  do {
    if (extraout_A0_02 == *psVar3) {
      *psVar3 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar1 = sVar1 + -1;
    psVar3 = psVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x062DA  */
uint sub_062da(void)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined4 in_D0;
  uint uVar5;
  ushort uVar6;
  short sVar7;
  short sVar8;
  byte bVar9;
  char unaff_D7b;
  undefined4 *extraout_A0;
  char *extraout_A0_00;
  char *in_A0;
  char *pcVar10;
  char *extraout_A1;
  short *psVar11;
  bool bVar12;
  
  if (in_A0[0x51] == '\x03') {
    uVar4 = 6;
    sVar7 = 0x30;
    if ((in_A0[9] & 2U) != 0) {
      uVar4 = 0xfffa;
      sVar7 = -0x30;
    }
    *(short *)(in_A0 + 0x10) = sVar7 + *(short *)(in_A0 + 0x10);
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + 0x10;
    *(undefined2 *)(in_A0 + 0x1c) = uVar4;
    in_A0[0x24] = -1;
    in_A0[0x25] = -3;
    in_A0[0x30] = '\x02';
sub_095ce:
    uVar5 = 4;
    psVar11 = (short *)0xfffffb24;
    do {
      if (*psVar11 == 0) {
        *psVar11 = (short)in_A0;
        _DAT_fffffb22 = _DAT_fffffb22 + 1;
        return uVar5;
      }
      uVar6 = (short)uVar5 - 1;
      uVar5 = (uint)uVar6;
      psVar11 = psVar11 + 1;
    } while (uVar6 != 0xffff);
    return 0;
  }
  uVar4 = (undefined2)((uint)in_D0 >> 0x10);
  if (in_A0[0x51] == '\0') {
    in_A0[0x30] = '\x01';
    *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(*(short *)(in_A0 + 0x52) + 0x18);
  }
  else if (in_A0[0x51] == '\x02') {
    in_A0[1] = in_A0[1] & 0xfe;
    in_A0[0x51] = '\0';
    in_A0[0x30] = '\x02';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\x02';
  }
  else {
    pcVar10 = (char *)(int)*(short *)(in_A0 + 0x52);
    if (*pcVar10 != '\x01') {
      *(undefined2 *)(in_A0 + 0x10) = *(undefined2 *)(pcVar10 + 0x10);
      *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(pcVar10 + 0x18);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      uVar6 = *(ushort *)(pcVar10 + 8);
      bVar9 = pcVar10[10];
      uVar5 = CONCAT22(uVar4,uVar6) & 0xfffffffd;
      uVar3 = (short)uVar5 - 0x1c;
      uVar4 = (undefined2)(uVar5 >> 0x10);
      if (-1 < (short)uVar3) {
        in_A0[1] = in_A0[1] & 0xfe;
        pcVar10 = (char *)((int)(short)((ushort)bVar9 * 3) +
                          *(short *)((short)(uVar3 >> 1) + 0x60a0) + 0x60a0);
        sVar7 = (short)*pcVar10;
        cVar2 = pcVar10[1];
        bVar9 = pcVar10[2];
        if ((uVar6 & 2) != 0) {
          sVar7 = -sVar7;
          bVar9 = bVar9 ^ 2;
        }
        *(short *)(in_A0 + 0x10) = sVar7 + *(short *)(in_A0 + 0x10);
        *(short *)(in_A0 + 0x18) = (short)cVar2 + *(short *)(in_A0 + 0x18);
        sVar7 = -1;
        if ((bVar9 & 1) != 0) {
          sVar7 = 1;
        }
        *(short *)(in_A0 + 0x14) = sVar7 + *(short *)(in_A0 + 0x14);
        in_A0[9] = bVar9 & 0xfe;
        return CONCAT22(uVar4,uVar3 >> 1);
      }
      in_A0[1] = in_A0[1] | 1;
      return CONCAT22(uVar4,uVar3);
    }
    if (in_A0 != (char *)(int)*(short *)(pcVar10 + 0x5e)) {
      uVar5 = sub_095e8();
      *extraout_A0 = 0;
      extraout_A0[1] = 0;
      extraout_A0[2] = 0;
      extraout_A0[3] = 0;
      extraout_A0[4] = 0;
      extraout_A0[5] = 0;
      extraout_A0[6] = 0;
      extraout_A0[7] = 0;
      extraout_A0[8] = 0;
      extraout_A0[9] = 0;
      extraout_A0[10] = 0;
      extraout_A0[0xb] = 0;
      extraout_A0[0xc] = 0;
      extraout_A0[0xd] = 0;
      extraout_A0[0xe] = 0;
      extraout_A0[0xf] = 0;
      extraout_A0[0x10] = 0;
      extraout_A0[0x11] = 0;
      extraout_A0[0x12] = 0;
      extraout_A0[0x13] = 0;
      extraout_A0[0x14] = 0;
      extraout_A0[0x15] = 0;
      extraout_A0[0x16] = 0;
      extraout_A0[0x17] = 0;
      extraout_A0[0x18] = 0;
      extraout_A0[0x19] = 0;
      extraout_A0[0x1a] = 0;
      extraout_A0[0x1b] = 0;
      extraout_A0[0x1c] = 0;
      extraout_A0[0x1d] = 0;
      extraout_A0[0x1e] = 0;
      extraout_A0[0x1f] = 0;
      return uVar5;
    }
    uVar6 = *(ushort *)(pcVar10 + 8) - 0x28;
    if ((*(ushort *)(pcVar10 + 8) < 0x28) || (0x1b < uVar6)) {
      in_A0[1] = in_A0[1] | 1;
    }
    else {
      in_A0[1] = in_A0[1] & 0xfe;
      iVar1 = *(short *)((short)(uVar6 >> 1 & 0xfffe) + 0x5fc8) + 0x5fc8;
      iVar1 = iVar1 + (short)(ushort)*(byte *)(iVar1 + (short)(ushort)(byte)pcVar10[0x50]);
      sVar7 = (ushort)(byte)pcVar10[10] * 3;
      uVar4 = 0;
      bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7) & 0x7e;
      if (*in_A0 == '\f') {
        bVar9 = 0;
      }
      sVar8 = (short)*(char *)(iVar1 + sVar7);
      if ((pcVar10[9] & 2U) != 0) {
        sVar8 = -sVar8;
        bVar9 = bVar9 ^ 2;
      }
      *(short *)(in_A0 + 0x10) = *(short *)(pcVar10 + 0x10) + sVar8;
      in_A0[9] = bVar9;
      *(short *)(in_A0 + 0x18) =
           *(short *)(pcVar10 + 0x18) + (short)*(char *)(iVar1 + 1 + (int)sVar7);
      *(undefined2 *)(in_A0 + 0x14) = *(undefined2 *)(pcVar10 + 0x14);
      bVar9 = *(byte *)(iVar1 + 2 + (int)sVar7);
      if ((bVar9 & 0x80) != 0) {
        pcVar10[1] = pcVar10[1] | 0x80;
      }
      bVar12 = (bVar9 & 1) == 0;
      if (!bVar12) {
        contato_testa();
        in_A0 = extraout_A0_00;
        if ((!bVar12) && (extraout_A0_00[0x7c] = unaff_D7b, *extraout_A1 == '\x01')) {
          extraout_A1[0x7d] = '\x01';
        }
        goto sub_095ce;
      }
    }
  }
  uVar5 = CONCAT22(uVar4,4);
  psVar11 = (short *)0xfffffb24;
  do {
    if (in_A0 == (char *)(int)*psVar11) {
      *psVar11 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return uVar5;
    }
    sVar7 = (short)uVar5 + -1;
    uVar5 = CONCAT22((short)(uVar5 >> 0x10),sVar7);
    psVar11 = psVar11 + 1;
  } while (sVar7 != -1);
  return uVar5;
}

/* 0x06312  */
void sub_06312(void)

{
  int iVar1;
  short sVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  short *psVar3;
  undefined1 *unaff_A6;
  bool bVar4;
  
  if (*(char *)(in_A0 + 0x7c) == '\0') {
    iVar1 = *(int *)(in_A0 + 0x24) + 0xa800;
    *(int *)(in_A0 + 0x24) = iVar1;
    bVar4 = iVar1 == 0;
    cenario_colisao_le();
    in_A0 = extraout_A0;
    if (bVar4) {
      *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
      *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
      *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
      return;
    }
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(undefined1 *)(in_A0 + 0x30) = 6;
  *(undefined1 *)(in_A0 + 0x56) = 1;
  bVar4 = false;
  sub_07ea8();
  if (bVar4) {
    *unaff_A6 = 0xc;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_00 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_00 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_00 + 0x18);
    *(undefined2 *)(unaff_A6 + 8) = 4;
    unaff_A6[0x56] = 4;
  }
  sVar2 = 4;
  psVar3 = (short *)0xfffffb24;
  do {
    if (extraout_A0_00 == *psVar3) {
      *psVar3 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar2 = sVar2 + -1;
    psVar3 = psVar3 + 1;
  } while (sVar2 != -1);
  return;
}

/* 0x06328  */
void sub_06328(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  undefined1 *unaff_A6;
  bool bVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(undefined1 *)(in_A0 + 0x30) = 6;
  *(undefined1 *)(in_A0 + 0x56) = 1;
  bVar3 = false;
  sub_07ea8();
  if (bVar3) {
    *unaff_A6 = 0xc;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
    *(undefined2 *)(unaff_A6 + 8) = 4;
    unaff_A6[0x56] = 4;
  }
  sVar1 = 4;
  psVar2 = (short *)0xfffffb24;
  do {
    if (extraout_A0 == *psVar2) {
      *psVar2 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar1 = sVar1 + -1;
    psVar2 = psVar2 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x06368  */
void sub_06368(void)

{
  char cVar1;
  undefined4 *in_A0;
  
  cVar1 = *(char *)((int)in_A0 + 0x56) + -1;
  *(char *)((int)in_A0 + 0x56) = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x06372  */
void sub_06372(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  short extraout_D1w;
  int in_A0;
  undefined4 *extraout_A0;
  short *extraout_A1;
  undefined1 *unaff_A6;
  bool bVar4;
  
  cVar3 = *(char *)(in_A0 + 0x56) + -1;
  *(char *)(in_A0 + 0x56) = cVar3;
  if (cVar3 == '\0') {
    *(undefined1 *)(in_A0 + 0x56) = 2;
    sVar2 = *(short *)(in_A0 + 0x18);
    bVar4 = sVar2 == 0;
    sub_07e92();
    if (bVar4) {
      *unaff_A6 = 0xc;
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 5);
      sVar1 = extraout_A1[1];
      *(short *)(unaff_A6 + 0x10) = *extraout_A1 + extraout_D1w;
      *(short *)(unaff_A6 + 0x18) = sVar1 + sVar2;
      *(undefined2 *)(unaff_A6 + 8) = 6;
      if (6 < *(ushort *)(extraout_A0 + 0x16)) {
        *extraout_A0 = 0;
        extraout_A0[1] = 0;
        extraout_A0[2] = 0;
        extraout_A0[3] = 0;
        extraout_A0[4] = 0;
        extraout_A0[5] = 0;
        extraout_A0[6] = 0;
        extraout_A0[7] = 0;
        extraout_A0[8] = 0;
        extraout_A0[9] = 0;
        extraout_A0[10] = 0;
        extraout_A0[0xb] = 0;
        extraout_A0[0xc] = 0;
        extraout_A0[0xd] = 0;
        extraout_A0[0xe] = 0;
        extraout_A0[0xf] = 0;
        extraout_A0[0x10] = 0;
        extraout_A0[0x11] = 0;
        extraout_A0[0x12] = 0;
        extraout_A0[0x13] = 0;
        extraout_A0[0x14] = 0;
        extraout_A0[0x15] = 0;
        extraout_A0[0x16] = 0;
        extraout_A0[0x17] = 0;
        extraout_A0[0x18] = 0;
        extraout_A0[0x19] = 0;
        extraout_A0[0x1a] = 0;
        extraout_A0[0x1b] = 0;
        extraout_A0[0x1c] = 0;
        extraout_A0[0x1d] = 0;
        extraout_A0[0x1e] = 0;
        extraout_A0[0x1f] = 0;
        return;
      }
      *(short *)(extraout_A0 + 0x16) = *(short *)(extraout_A0 + 0x16) + 1;
    }
  }
  return;
}

/* 0x063F6  */
/* WARNING: Control flow encountered bad instruction data */
uint sub_063f6(void)

{
  uint uVar1;
  byte bVar4;
  ushort uVar2;
  short sVar3;
  short unaff_D6w;
  undefined4 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  byte *unaff_A3;
  byte *pbVar9;
  undefined1 *unaff_A6;
  bool bVar10;
  undefined1 uVar11;
  
  *(short *)(in_A0 + 4) = (_camera_x - _DAT_ffffe006) + *(short *)(in_A0 + 4);
  uVar2 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0x640a);
  uVar1 = (uint)uVar2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0xc)) {
  case 0:
    *(undefined1 *)(in_A0 + 0xc) = 2;
    if (*(char *)((int)in_A0 + 0xb) == '\0') {
      *(undefined1 *)(in_A0 + 0xc) = 0;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
      sub_05976();
    }
    sub_06aa6();
    *(undefined2 *)(extraout_A0 + 0x50) = 0x28;
    iVar6 = 0x1e2b2;
    sVar3 = 0;
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(undefined4 *)(extraout_A0 + 4) = 0x1e2b2;
    *(undefined2 *)(extraout_A0 + 0xe) = 0;
    iVar5 = extraout_A0;
    goto anim_define_mesmo_mapa;
  case 1:
    sVar3 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar3;
    if (sVar3 == 0) {
      *(undefined2 *)(in_A0 + 0x14) = 2;
      bVar10 = false;
      uVar1 = sub_07ebe();
      if (bVar10) {
        *unaff_A6 = 0xd;
        unaff_A6[1] = unaff_A6[1] | 4;
        unaff_A6[0xb] = 1;
        uVar2 = (*(ushort *)(extraout_A0_00 + 0x52) & 0xf) << 2;
        uVar1 = (uint)uVar2;
        *(undefined2 *)(unaff_A6 + 0x1c) = 8;
        *(undefined2 *)(unaff_A6 + 0x24) = 0xe;
        *(short *)(unaff_A6 + 0x10) = _camera_x + *(short *)((short)uVar2 + 0x64b2) + -0x30;
        *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)((short)uVar2 + 0x64b4);
        *(short *)(extraout_A0_00 + 0x52) = *(short *)(extraout_A0_00 + 0x52) + 1;
        if (0x2f < *(ushort *)(extraout_A0_00 + 0x52)) {
          *(undefined1 *)(extraout_A0_00 + 0x30) = 5;
          *(undefined2 *)(extraout_A0_00 + 0x50) = 0x38;
        }
      }
    }
    return uVar1;
  case 2:
    break;
  case 3:
    iVar6 = in_A0[9] + 0x8880;
    in_A0[9] = iVar6;
    uVar11 = iVar6 == 0;
    objeto_move();
    uVar1 = cenario_colisao_le();
    if (((bool)uVar11) || (unaff_D6w == 0)) {
      return uVar1;
    }
    bVar4 = DAT_fffffa51 & 1;
    DAT_fffffa51 = DAT_fffffa51 | 1;
    if (bVar4 == 0) {
      DAT_fffffa44 = 1;
      DAT_fffffa45 = 0x74;
    }
    DAT_fffffa41 = 1;
    *(char *)(extraout_A0_01 + 0x30) = *(char *)(extraout_A0_01 + 0x30) + '\x01';
    iVar6 = *(int *)(extraout_A0_01 + 4);
    sVar3 = 4;
    iVar5 = extraout_A0_01;
anim_define_mesmo_mapa:
    *(short *)(iVar5 + 8) = sVar3;
    *(undefined1 *)(iVar5 + 10) = 0;
    iVar6 = *(short *)(iVar6 + sVar3) + iVar6;
    puVar7 = (undefined1 *)(iVar6 + 1);
    *(undefined1 *)(iVar5 + 0xc) = *puVar7;
    *(undefined1 *)(iVar5 + 0xd) = *puVar7;
    uVar2 = *(ushort *)(iVar6 + 2);
    uVar1 = uVar2 & 0xffff7fff;
    puVar7 = puVar7 + (short)uVar1;
    if ((uVar2 & 0x8000) != 0) {
      puVar7 = puVar7 + 2;
    }
    *(undefined1 *)(iVar5 + 2) = *puVar7;
    *(undefined1 *)(iVar5 + 3) = puVar7[1];
    return uVar1;
  case 4:
    if (*(char *)((int)in_A0 + 10) != '\a') {
      return uVar1;
    }
    break;
  case 5:
    sVar3 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar3;
    if (sVar3 != 0) {
      return uVar1;
    }
    DAT_fffffa1a = 0;
    break;
  case 6:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    uVar1 = sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      uVar1 = mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return uVar1;
  case 7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
    *(undefined2 *)(in_A0 + 5) = 0x40;
    return uVar1;
  case 0xc:
    *(byte *)(in_A0 + 0xd) = *(byte *)(in_A0 + 0xd) & 0xf;
    bVar4 = (byte)uVar2 >> 4;
    *(byte *)((int)in_A0 + 0x42) = *(byte *)((int)in_A0 + 0x42) & 0xfe;
    *(byte *)((int)in_A0 + 0x42) = bVar4 | *(byte *)((int)in_A0 + 0x42);
    return (uint)CONCAT11((char)(uVar2 >> 8),bVar4);
  case 0xe:
    do {
      pbVar8 = unaff_A3;
      unaff_A3 = pbVar8 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c != -0x6700) {
            _onda_estado = 8;
            return uVar1;
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return uVar1;
        }
        if (((pbVar8[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (uVar1 = CONCAT31((int3)(uVar1 >> 8),*unaff_A3) & 0xffffff7f, (*unaff_A3 & 0x80) == 0)))
           ) break;
        pbVar9 = pbVar8 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar9 + -6) = *(undefined4 *)pbVar9;
          if (pbVar9[-6] == 0x99) break;
          *(undefined2 *)(pbVar9 + -2) = *(undefined2 *)(pbVar9 + 4);
          pbVar9 = pbVar9 + 6;
        }
      }
    } while( true );
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return uVar1;
}

/* 0x06416  */
void sub_06416(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  undefined1 *puVar3;
  
  *(undefined1 *)(in_A0 + 0x30) = 2;
  if (*(char *)(in_A0 + 0xb) == '\0') {
    *(undefined1 *)(in_A0 + 0x30) = 0;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    sub_05976();
  }
  sub_06aa6();
  *(undefined2 *)(extraout_A0 + 0x50) = 0x28;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0 + 4) = 0x1e2b2;
  *(undefined2 *)(extraout_A0 + 0xe) = 0;
  *(undefined2 *)(extraout_A0 + 8) = 0;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar2 = (int)sRam0001e2b2;
  puVar3 = (undefined1 *)(iVar2 + 0x1e2b3);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x1e2b4);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}

/* 0x06448  */
void sub_06448(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  undefined1 *unaff_A6;
  bool bVar2;
  
  sVar1 = *(short *)(in_A0 + 0x50) + -1;
  *(short *)(in_A0 + 0x50) = sVar1;
  if (sVar1 == 0) {
    *(undefined2 *)(in_A0 + 0x50) = 2;
    bVar2 = false;
    sub_07ebe();
    if (bVar2) {
      *unaff_A6 = 0xd;
      unaff_A6[1] = unaff_A6[1] | 4;
      unaff_A6[0xb] = 1;
      sVar1 = (*(ushort *)(extraout_A0 + 0x52) & 0xf) << 2;
      *(undefined2 *)(unaff_A6 + 0x1c) = 8;
      *(undefined2 *)(unaff_A6 + 0x24) = 0xe;
      *(short *)(unaff_A6 + 0x10) = _camera_x + *(short *)(sVar1 + 0x64b2) + -0x30;
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(sVar1 + 0x64b4);
      *(short *)(extraout_A0 + 0x52) = *(short *)(extraout_A0 + 0x52) + 1;
      if (0x2f < *(ushort *)(extraout_A0 + 0x52)) {
        *(undefined1 *)(extraout_A0 + 0x30) = 5;
        *(undefined2 *)(extraout_A0 + 0x50) = 0x38;
      }
    }
  }
  return;
}

/* 0x064F2  */
void sub_064f2(void)

{
  ushort uVar1;
  byte bVar2;
  short unaff_D6w;
  int in_A0;
  int extraout_A0;
  int iVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  
  iVar3 = *(int *)(in_A0 + 0x24) + 0x8880;
  *(int *)(in_A0 + 0x24) = iVar3;
  uVar5 = iVar3 == 0;
  objeto_move();
  cenario_colisao_le();
  if ((!(bool)uVar5) && (unaff_D6w != 0)) {
    bVar2 = DAT_fffffa51 & 1;
    DAT_fffffa51 = DAT_fffffa51 | 1;
    if (bVar2 == 0) {
      DAT_fffffa44 = 1;
      DAT_fffffa45 = 0x74;
    }
    DAT_fffffa41 = 1;
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(undefined2 *)(extraout_A0 + 8) = 4;
    *(undefined1 *)(extraout_A0 + 10) = 0;
    iVar3 = (int)*(short *)(*(int *)(extraout_A0 + 4) + 4) + *(int *)(extraout_A0 + 4);
    puVar4 = (undefined1 *)(iVar3 + 1);
    *(undefined1 *)(extraout_A0 + 0xc) = *puVar4;
    *(undefined1 *)(extraout_A0 + 0xd) = *puVar4;
    uVar1 = *(ushort *)(iVar3 + 2);
    puVar4 = puVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      puVar4 = puVar4 + 2;
    }
    *(undefined1 *)(extraout_A0 + 2) = *puVar4;
    *(undefined1 *)(extraout_A0 + 3) = puVar4[1];
    return;
  }
  return;
}

/* 0x06532  */
void sub_06532(void)

{
  undefined4 *in_A0;
  
  if (*(char *)((int)in_A0 + 10) != '\a') {
    return;
  }
  *in_A0 = 0;
  in_A0[1] = 0;
  in_A0[2] = 0;
  in_A0[3] = 0;
  in_A0[4] = 0;
  in_A0[5] = 0;
  in_A0[6] = 0;
  in_A0[7] = 0;
  in_A0[8] = 0;
  in_A0[9] = 0;
  in_A0[10] = 0;
  in_A0[0xb] = 0;
  in_A0[0xc] = 0;
  in_A0[0xd] = 0;
  in_A0[0xe] = 0;
  in_A0[0xf] = 0;
  in_A0[0x10] = 0;
  in_A0[0x11] = 0;
  in_A0[0x12] = 0;
  in_A0[0x13] = 0;
  in_A0[0x14] = 0;
  in_A0[0x15] = 0;
  in_A0[0x16] = 0;
  in_A0[0x17] = 0;
  in_A0[0x18] = 0;
  in_A0[0x19] = 0;
  in_A0[0x1a] = 0;
  in_A0[0x1b] = 0;
  in_A0[0x1c] = 0;
  in_A0[0x1d] = 0;
  in_A0[0x1e] = 0;
  in_A0[0x1f] = 0;
  return;
}

/* 0x0653E  */
void sub_0653e(void)

{
  short sVar1;
  undefined4 *in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x14) + -1;
  *(short *)(in_A0 + 0x14) = sVar1;
  if (sVar1 == 0) {
    DAT_fffffa1a = 0;
    *in_A0 = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    return;
  }
  return;
}

/* 0x0654E  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Type propagation algorithm not settling */
byte * sub_0654e(void)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  ushort uVar4;
  short in_D1w;
  short unaff_D2w;
  char cVar5;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar6;
  short unaff_D7w;
  undefined4 *in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined4 *extraout_A0_01;
  int extraout_A0_02;
  int iVar7;
  uint *extraout_A1;
  int iVar8;
  undefined1 *puVar9;
  uint *unaff_A2;
  byte *unaff_A3;
  byte *pbVar10;
  uint *unaff_A4;
  undefined1 *unaff_A6;
  char *pcVar11;
  bool bVar12;
  undefined1 uVar13;
  
  *(short *)(in_A0 + 4) = (_camera_x - _DAT_ffffe006) + *(short *)(in_A0 + 4);
  uVar4 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0x6562);
  pbVar2 = (byte *)(uint)uVar4;
  uVar13 = uVar4 == 0;
  pbVar3 = pbVar2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0xc)) {
  case 0:
    sub_06aa6();
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    *(undefined2 *)(extraout_A0 + 0x50) = 0x28;
    iVar8 = 0x1e78c;
    if (*(char *)(extraout_A0 + 0xb) == '\0') {
      *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 1;
      *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x80;
      *(undefined2 *)(extraout_A0 + 0x14) = 0x60;
      *(undefined2 *)(extraout_A0 + 0x18) = 0;
      pbVar3 = (byte *)sub_0b1d6();
      sVar6 = 2;
      pcVar11 = &som_fila;
      do {
        if (*pcVar11 == -0x56) {
          return pbVar3;
        }
        sVar6 = sVar6 + -1;
        pcVar11 = pcVar11 + 1;
      } while (sVar6 != -1);
      sVar6 = 2;
      pcVar11 = &som_fila;
      do {
        if (*pcVar11 == '\0') {
          *pcVar11 = -0x56;
          return pbVar3;
        }
        pcVar11 = pcVar11 + 1;
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
      return pbVar3;
    }
    *(undefined2 *)(extraout_A0 + 0x50) = 2;
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
    sVar6 = 4;
    *(undefined4 *)(extraout_A0 + 4) = 0x1e78c;
    *(undefined2 *)(extraout_A0 + 0xe) = 6;
    iVar7 = extraout_A0;
    break;
  case 1:
    sVar6 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar6;
    if (sVar6 == 0) {
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) & 0xfe;
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      *(undefined2 *)(in_A0 + 9) = 0x10;
      *(undefined2 *)(in_A0 + 7) = 3;
    }
    return pbVar2;
  case 2:
    objeto_move();
    pbVar3 = (byte *)cenario_colisao_le();
    if ((bool)uVar13) {
      if ((_fase == 3) && (unaff_D6w == 0x1000)) {
        *(undefined2 *)(extraout_A0_00 + 0x14) = 0x40;
      }
      return pbVar3;
    }
    *(short *)(extraout_A0_00 + 0x18) = unaff_D6w;
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
    *(undefined2 *)(extraout_A0_00 + 0x50) = 3;
    iVar8 = *(int *)(extraout_A0_00 + 4);
    sVar6 = *(short *)(extraout_A0_00 + 8) + 4;
    iVar7 = extraout_A0_00;
    break;
  case 3:
    sVar6 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar6;
    if (sVar6 == 0) {
      bVar1 = DAT_fffffa51 & 2;
      DAT_fffffa51 = DAT_fffffa51 | 2;
      if (bVar1 == 0) {
        pbVar2 = (byte *)sub_05976();
        in_A0 = extraout_A0_01;
      }
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      *(undefined2 *)((int)in_A0 + 0x52) = 0x201;
      *(undefined2 *)(in_A0 + 0x15) = 0;
      if (*(ushort *)((int)in_A0 + 0x56) < 0xf) {
        cVar5 = *(char *)((int)in_A0 + 0xb);
        if (cVar5 == '\0') {
          sub_06652();
          cVar5 = -1;
        }
        bVar12 = false;
        pbVar3 = (byte *)sub_07ebe();
        if (bVar12) {
          sVar6 = *(short *)(extraout_A0_02 + 0x56) + 1;
          *(short *)(unaff_A6 + 0x56) = sVar6;
          *unaff_A6 = 0xe;
          *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_02 + 0x10);
          *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_02 + 0x14);
          *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_02 + 0x18);
          *(short *)(unaff_A6 + 0x14) =
               (short)*(char *)(sVar6 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
          uVar4 = (ushort)*(char *)(sVar6 + 0x66b4);
          if (cVar5 < '\0') {
            uVar4 = -uVar4;
          }
          *(ushort *)(unaff_A6 + 0x10) = uVar4 + *(short *)(unaff_A6 + 0x10);
          unaff_A6[0xb] = cVar5;
          return (byte *)(uint)uVar4;
        }
        *(char *)(extraout_A0_02 + 0x30) = *(char *)(extraout_A0_02 + 0x30) + -1;
        *(undefined2 *)(extraout_A0_02 + 0x50) = 1;
        return pbVar3;
      }
    }
    return pbVar2;
  case 4:
    cVar5 = *(char *)((int)in_A0 + 0x53) + -1;
    *(char *)((int)in_A0 + 0x53) = cVar5;
    if (cVar5 == '\0') {
      *(undefined1 *)((int)in_A0 + 0x53) = *(undefined1 *)((int)in_A0 + 0x52);
      pbVar2 = (byte *)(uint)*(ushort *)(in_A0 + 0x15);
      cVar5 = *(char *)((short)*(ushort *)(in_A0 + 0x15) + 0x6720);
      *(char *)((int)in_A0 + 9) = cVar5;
      if (cVar5 < '\0') {
        if (*(ushort *)((int)in_A0 + 0x56) < 0xf) goto sub_05be2;
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
        goto code_r0x00006714;
      }
      if ((*(short *)(in_A0 + 2) == 0xc) &&
         (_DAT_fffffb40 = *(short *)(in_A0 + 5) + -0xc, *(short *)((int)in_A0 + 0x56) == 0xb)) {
        DAT_fffffa41 = 1;
      }
      *(short *)(in_A0 + 0x15) = *(short *)(in_A0 + 0x15) + 1;
    }
    return pbVar2;
  case 5:
    sVar6 = *(short *)(in_A0 + 0x14) + -1;
    *(short *)(in_A0 + 0x14) = sVar6;
    if (sVar6 != 0) {
      return pbVar2;
    }
    DAT_fffffa1a = 0;
sub_05be2:
    *in_A0 = 0;
    in_A0[1] = 0;
    in_A0[2] = 0;
    in_A0[3] = 0;
    in_A0[4] = 0;
    in_A0[5] = 0;
    in_A0[6] = 0;
    in_A0[7] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    in_A0[0xb] = 0;
    in_A0[0xc] = 0;
    in_A0[0xd] = 0;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[0x10] = 0;
    in_A0[0x11] = 0;
    in_A0[0x12] = 0;
    in_A0[0x13] = 0;
    in_A0[0x14] = 0;
    in_A0[0x15] = 0;
    in_A0[0x16] = 0;
    in_A0[0x17] = 0;
    in_A0[0x18] = 0;
    in_A0[0x19] = 0;
    in_A0[0x1a] = 0;
    in_A0[0x1b] = 0;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 0;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    return pbVar2;
  case 6:
    pbVar3 = (byte *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return pbVar3;
  case 7:
    DAT_fffffa63 = 0;
    DAT_fffffa65 = 1;
    if ((DAT_fffffa72 & 0x20) == 0) {
      if ((DAT_fffffa72 & 1) == 0) {
        return pbVar2;
      }
      som_fila = 0x87;
      DAT_fffffa72 = DAT_fffffa72 | 0x20;
    }
    else if ((DAT_fffffa72 & 4) == 0) {
      DAT_fffffa63 = 0;
      DAT_fffffa65 = 1;
      return pbVar2;
    }
    DAT_fffffa05 = DAT_fffffa05 & 0xfd;
    _onda_estado = 4;
    return pbVar2;
  default:
    halt_baddata();
  case 9:
    halt_baddata();
  case 10:
  case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
  case 0x15:
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((unaff_D3w <= (short)pbVar2) && ((short)pbVar2 <= unaff_D4w)) {
        uVar4 = *(ushort *)(pbVar3 + 0x18);
        pbVar2 = (byte *)(uint)uVar4;
        if ((unaff_D5w <= (short)uVar4) && ((short)uVar4 <= unaff_D6w)) {
          if ((((7 < *pbVar3) && (*pbVar3 < 0xd)) && (pbVar3[0x51] == 0)) && (pbVar3[0x50] < 3)) {
            if (*(char *)(in_A0 + 0x18) != '\0') {
              *(undefined1 *)(*(short *)((int)in_A0 + 0x5e) + 0x51) = 0;
            }
            *(byte *)(in_A0 + 0x18) = *pbVar3;
            *(short *)((int)in_A0 + 0x5e) = (short)pbVar3;
LAB_000031da:
            *(short *)(pbVar3 + 0x52) = (short)in_A0;
            pbVar3[0x51] = 1;
            pbVar3 = (byte *)sub_02de6();
            return pbVar3;
          }
          if ((((*pbVar3 == 0x47) || (*pbVar3 == 0x4b)) ||
              ((*pbVar3 == 0x4c || ((*pbVar3 == 0x4f || (*pbVar3 == 0x3f)))))) || (*pbVar3 == 0x40))
          goto LAB_000031da;
        }
      }
      do {
        pbVar10 = pbVar3;
        pbVar3 = pbVar10 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return pbVar2;
        }
        uVar4 = *(ushort *)(pbVar10 + 0x90);
        pbVar2 = (byte *)(uint)uVar4;
      } while (((short)uVar4 < in_D1w) || (unaff_D2w < (short)uVar4));
      pbVar2 = (byte *)(uint)*(ushort *)(pbVar10 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case 0xd:
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    pbVar3 = (byte *)(uint)_DAT_fffff50e;
    if (_DAT_fffff50e != 0) {
      *(undefined1 *)((int)in_A0 + 10) = 1;
    }
    return pbVar3;
  case 0xf:
    return pbVar2;
  case 0x11:
    *(undefined1 *)(*(short *)((int)in_A0 + 0x3e) + 0x7d) = 6;
    *(undefined1 *)(*(short *)((int)in_A0 + 0x3e) + 0x44) = 1;
    if (*(char *)((int)in_A0 + 10) == '\x03') {
      *(undefined2 *)(in_A0 + 0xc) = 0x100;
    }
    return pbVar2;
  case 0x12:
    while (unaff_D4w = unaff_D4w + -1, unaff_D4w != -1) {
      sub_1290a();
    }
    _passos_fade = 0x40;
    pbVar3 = (byte *)paleta_carrega_alvo();
    if (DAT_fffffc0a == '\0') {
      DAT_fffffa09 = 3;
      return pbVar3;
    }
    DAT_fffffa09 = 1;
    return pbVar3;
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    pbVar2 = (byte *)(uVar4 | 1);
code_r0x00006714:
    *(undefined2 *)(in_A0 + 0x14) = 0x18;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    return pbVar2;
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    pbVar3 = (byte *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      pbVar3 = (byte *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return pbVar3;
  case 0x19:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    uRamfffffdd4 = (ushort)CARRY1((byte)uVar4,(byte)unaff_D4w) << 0xf | uRamfffffdd4 >> 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d:
    do {
      pbVar3 = unaff_A3;
      unaff_A3 = pbVar3 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c != -0x6700) {
            _onda_estado = 8;
            return pbVar2;
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return pbVar2;
        }
        if (((pbVar3[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (pbVar2 = (byte *)(CONCAT31((int3)((uint)pbVar2 >> 8),*unaff_A3) & 0xffffff7f),
            (*unaff_A3 & 0x80) == 0)))) break;
        pbVar10 = pbVar3 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar10 + -6) = *(undefined4 *)pbVar10;
          if (pbVar10[-6] == 0x99) break;
          *(undefined2 *)(pbVar10 + -2) = *(undefined2 *)(pbVar10 + 4);
          pbVar10 = pbVar10 + 6;
        }
      }
    } while( true );
  }
  *(short *)(iVar7 + 8) = sVar6;
  *(undefined1 *)(iVar7 + 10) = 0;
  iVar8 = *(short *)(iVar8 + sVar6) + iVar8;
  puVar9 = (undefined1 *)(iVar8 + 1);
  *(undefined1 *)(iVar7 + 0xc) = *puVar9;
  *(undefined1 *)(iVar7 + 0xd) = *puVar9;
  uVar4 = *(ushort *)(iVar8 + 2);
  pbVar3 = (byte *)(uVar4 & 0xffff7fff);
  puVar9 = puVar9 + (short)pbVar3;
  if ((uVar4 & 0x8000) != 0) {
    puVar9 = puVar9 + 2;
  }
  *(undefined1 *)(iVar7 + 2) = *puVar9;
  *(undefined1 *)(iVar7 + 3) = puVar9[1];
  return pbVar3;
}

/* 0x0656E  */
void sub_0656e(void)

{
  ushort uVar1;
  int iVar2;
  short sVar3;
  int extraout_A0;
  undefined1 *puVar4;
  char *pcVar5;
  
  sub_06aa6();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
  *(undefined2 *)(extraout_A0 + 0x50) = 0x28;
  if (*(char *)(extraout_A0 + 0xb) != '\0') {
    *(undefined2 *)(extraout_A0 + 0x50) = 2;
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
    *(undefined4 *)(extraout_A0 + 4) = 0x1e78c;
    *(undefined2 *)(extraout_A0 + 0xe) = 6;
    *(undefined2 *)(extraout_A0 + 8) = 4;
    *(undefined1 *)(extraout_A0 + 10) = 0;
    iVar2 = (int)sRam0001e790;
    puVar4 = (undefined1 *)(iVar2 + 0x1e78d);
    *(undefined1 *)(extraout_A0 + 0xc) = *puVar4;
    *(undefined1 *)(extraout_A0 + 0xd) = *puVar4;
    uVar1 = *(ushort *)(iVar2 + 0x1e78e);
    puVar4 = puVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      puVar4 = puVar4 + 2;
    }
    *(undefined1 *)(extraout_A0 + 2) = *puVar4;
    *(undefined1 *)(extraout_A0 + 3) = puVar4[1];
    return;
  }
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 1;
  *(short *)(extraout_A0 + 0x10) = *(short *)(extraout_A0 + 0x10) + 0x80;
  *(undefined2 *)(extraout_A0 + 0x14) = 0x60;
  *(undefined2 *)(extraout_A0 + 0x18) = 0;
  sub_0b1d6();
  sVar3 = 2;
  pcVar5 = &som_fila;
  do {
    if (*pcVar5 == -0x56) {
      return;
    }
    sVar3 = sVar3 + -1;
    pcVar5 = pcVar5 + 1;
  } while (sVar3 != -1);
  sVar3 = 2;
  pcVar5 = &som_fila;
  do {
    if (*pcVar5 == '\0') {
      *pcVar5 = -0x56;
      return;
    }
    pcVar5 = pcVar5 + 1;
    sVar3 = sVar3 + -1;
  } while (sVar3 != -1);
  return;
}


//@@ 65a0 sub_065a0 SEM_FUNCAO

/* 0x065BE  */
void sub_065be(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x50) + -1;
  *(short *)(in_A0 + 0x50) = sVar1;
  if (sVar1 == 0) {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined2 *)(in_A0 + 0x24) = 0x10;
    *(undefined2 *)(in_A0 + 0x1c) = 3;
  }
  return;
}

/* 0x065DC  */
void sub_065dc(void)

{
  ushort uVar1;
  short sVar2;
  short unaff_D6w;
  int extraout_A0;
  int iVar3;
  undefined1 *puVar4;
  undefined1 in_ZF;
  
  objeto_move();
  cenario_colisao_le();
  if (!(bool)in_ZF) {
    *(short *)(extraout_A0 + 0x18) = unaff_D6w;
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(undefined2 *)(extraout_A0 + 0x50) = 3;
    sVar2 = *(short *)(extraout_A0 + 8) + 4;
    *(short *)(extraout_A0 + 8) = sVar2;
    *(undefined1 *)(extraout_A0 + 10) = 0;
    iVar3 = (int)*(short *)(*(int *)(extraout_A0 + 4) + (int)sVar2) + *(int *)(extraout_A0 + 4);
    puVar4 = (undefined1 *)(iVar3 + 1);
    *(undefined1 *)(extraout_A0 + 0xc) = *puVar4;
    *(undefined1 *)(extraout_A0 + 0xd) = *puVar4;
    uVar1 = *(ushort *)(iVar3 + 2);
    puVar4 = puVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      puVar4 = puVar4 + 2;
    }
    *(undefined1 *)(extraout_A0 + 2) = *puVar4;
    *(undefined1 *)(extraout_A0 + 3) = puVar4[1];
    return;
  }
  if ((_fase == 3) && (unaff_D6w == 0x1000)) {
    *(undefined2 *)(extraout_A0 + 0x14) = 0x40;
  }
  return;
}

/* 0x06618  */
void sub_06618(void)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *unaff_A6;
  bool bVar4;
  
  sVar2 = *(short *)(in_A0 + 0x50) + -1;
  *(short *)(in_A0 + 0x50) = sVar2;
  if (sVar2 == 0) {
    bVar1 = DAT_fffffa51 & 2;
    DAT_fffffa51 = DAT_fffffa51 | 2;
    if (bVar1 == 0) {
      sub_05976();
      in_A0 = extraout_A0;
    }
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined2 *)(in_A0 + 0x52) = 0x201;
    *(undefined2 *)(in_A0 + 0x54) = 0;
    if (*(ushort *)(in_A0 + 0x56) < 0xf) {
      cVar3 = *(char *)(in_A0 + 0xb);
      if (cVar3 == '\0') {
        sub_06652();
        cVar3 = -1;
      }
      bVar4 = false;
      sub_07ebe();
      if (!bVar4) {
        *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + -1;
        *(undefined2 *)(extraout_A0_00 + 0x50) = 1;
        return;
      }
      sVar2 = *(short *)(extraout_A0_00 + 0x56) + 1;
      *(short *)(unaff_A6 + 0x56) = sVar2;
      *unaff_A6 = 0xe;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_00 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_00 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_00 + 0x18);
      *(short *)(unaff_A6 + 0x14) = (short)*(char *)(sVar2 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
      sVar2 = (short)*(char *)(sVar2 + 0x66b4);
      if (cVar3 < '\0') {
        sVar2 = -sVar2;
      }
      *(short *)(unaff_A6 + 0x10) = sVar2 + *(short *)(unaff_A6 + 0x10);
      unaff_A6[0xb] = cVar3;
      return;
    }
  }
  return;
}

/* 0x06652  */
void sub_06652(void)

{
  short sVar1;
  char unaff_D2b;
  int extraout_A0;
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  
  sub_07ebe();
  if ((bool)in_ZF) {
    sVar1 = *(short *)(extraout_A0 + 0x56) + 1;
    *(short *)(unaff_A6 + 0x56) = sVar1;
    *unaff_A6 = 0xe;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0 + 0x18);
    *(short *)(unaff_A6 + 0x14) = (short)*(char *)(sVar1 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
    sVar1 = (short)*(char *)(sVar1 + 0x66b4);
    if (unaff_D2b < '\0') {
      sVar1 = -sVar1;
    }
    *(short *)(unaff_A6 + 0x10) = sVar1 + *(short *)(unaff_A6 + 0x10);
    unaff_A6[0xb] = unaff_D2b;
    return;
  }
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + -1;
  *(undefined2 *)(extraout_A0 + 0x50) = 1;
  return;
}

/* 0x066C4  */
void sub_066c4(void)

{
  char cVar1;
  undefined4 *in_A0;
  
  cVar1 = *(char *)((int)in_A0 + 0x53) + -1;
  *(char *)((int)in_A0 + 0x53) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)((int)in_A0 + 0x53) = *(undefined1 *)((int)in_A0 + 0x52);
    cVar1 = *(char *)(*(short *)(in_A0 + 0x15) + 0x6720);
    *(char *)((int)in_A0 + 9) = cVar1;
    if (cVar1 < '\0') {
      if (0xe < *(ushort *)((int)in_A0 + 0x56)) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
        *(undefined2 *)(in_A0 + 0x14) = 0x18;
        *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
        return;
      }
      *in_A0 = 0;
      in_A0[1] = 0;
      in_A0[2] = 0;
      in_A0[3] = 0;
      in_A0[4] = 0;
      in_A0[5] = 0;
      in_A0[6] = 0;
      in_A0[7] = 0;
      in_A0[8] = 0;
      in_A0[9] = 0;
      in_A0[10] = 0;
      in_A0[0xb] = 0;
      in_A0[0xc] = 0;
      in_A0[0xd] = 0;
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      in_A0[0x10] = 0;
      in_A0[0x11] = 0;
      in_A0[0x12] = 0;
      in_A0[0x13] = 0;
      in_A0[0x14] = 0;
      in_A0[0x15] = 0;
      in_A0[0x16] = 0;
      in_A0[0x17] = 0;
      in_A0[0x18] = 0;
      in_A0[0x19] = 0;
      in_A0[0x1a] = 0;
      in_A0[0x1b] = 0;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 0;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      return;
    }
    if (*(short *)(in_A0 + 2) == 0xc) {
      _DAT_fffffb40 = *(short *)(in_A0 + 5) + -0xc;
      if (*(short *)((int)in_A0 + 0x56) == 0xb) {
        DAT_fffffa41 = 1;
      }
    }
    *(short *)(in_A0 + 0x15) = *(short *)(in_A0 + 0x15) + 1;
  }
  return;
}
