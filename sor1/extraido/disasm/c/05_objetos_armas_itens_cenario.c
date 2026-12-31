/* Armas, itens, objetos quebraveis e perigos do cenario
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x0672C  */
void sub_0672c(void)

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

/* 0x0673C  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00000060) overlaps instruction at (ram,0x0000005e)
    */

void sub_0673c(void)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  int in_A0;
  byte *pbVar4;
  undefined1 *puVar5;
  uint *unaff_A2;
  uint *unaff_A4;
  char *unaff_A6;
  
  pbVar3 = (byte *)(uint)*(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x30) * 2) + 0x6744);
  pbVar4 = pbVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x30)) {
  case 0:
    *(undefined2 *)(in_A0 + 0x10) = 0x78;
    *(undefined2 *)(in_A0 + 0x14) = 0x70;
    *(undefined2 *)(in_A0 + 0x18) = 0x30;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x5e;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined4 *)(in_A0 + 4) = 0x676e;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    iVar2 = (int)sRam0000676e;
    puVar5 = (undefined1 *)(iVar2 + 0x676f);
    *(undefined1 *)(in_A0 + 0xc) = *puVar5;
    *(undefined1 *)(in_A0 + 0xd) = *puVar5;
    uVar1 = *(ushort *)(iVar2 + 0x6770);
    puVar5 = puVar5 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar5;
    *(undefined1 *)(in_A0 + 3) = puVar5[1];
    return;
  case 1:
    return;
  default:
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((((unaff_D3w <= (short)pbVar3) && ((short)pbVar3 <= unaff_D4w)) &&
          (unaff_D5w <= *(short *)(pbVar4 + 0x18))) && (*(short *)(pbVar4 + 0x18) <= unaff_D6w)) {
        if (((7 < *pbVar4) && (*pbVar4 < 0xd)) && ((pbVar4[0x51] == 0 && (pbVar4[0x50] < 3)))) {
          if (*(char *)(in_A0 + 0x60) != '\0') {
            *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
          }
          *(byte *)(in_A0 + 0x60) = *pbVar4;
          *(short *)(in_A0 + 0x5e) = (short)pbVar4;
LAB_000031da:
          *(short *)(pbVar4 + 0x52) = (short)in_A0;
          pbVar4[0x51] = 1;
          sub_02de6();
          return;
        }
        if (((*pbVar4 == 0x47) || (*pbVar4 == 0x4b)) ||
           ((*pbVar4 == 0x4c || (((*pbVar4 == 0x4f || (*pbVar4 == 0x3f)) || (*pbVar4 == 0x40))))))
        goto LAB_000031da;
      }
      do {
        pbVar3 = pbVar4;
        pbVar4 = pbVar3 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return;
        }
      } while ((*(short *)(pbVar3 + 0x90) < in_D1w) || (unaff_D2w < *(short *)(pbVar3 + 0x90)));
      pbVar3 = (byte *)(uint)*(ushort *)(pbVar3 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case 4:
  case 7:
  case 10:
  case 0xb:
  case 9:
  case 6:
  case 3:
    break;
  case 0xc:
    *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
    break;
  case 0xd:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x06748  */
void sub_06748(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x10) = 0x78;
  *(undefined2 *)(in_A0 + 0x14) = 0x70;
  *(undefined2 *)(in_A0 + 0x18) = 0x30;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x5e;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x676e;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0000676e;
  puVar3 = (undefined1 *)(iVar2 + 0x676f);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6770);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0676C  */
void sub_0676c(void)

{
  return;
}

/* 0x067A4  */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Control flow encountered bad instruction data */
byte * sub_067a4(void)

{
  byte bVar1;
  byte *pbVar2;
  ushort uVar5;
  byte *pbVar3;
  undefined4 uVar4;
  short sVar6;
  short in_D1w;
  undefined2 extraout_D1w;
  short unaff_D2w;
  undefined2 uVar7;
  short sVar8;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  char cVar9;
  undefined1 *extraout_A0;
  undefined1 *extraout_A0_00;
  undefined4 *in_A0;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  undefined4 *extraout_A0_04;
  undefined4 *extraout_A0_05;
  undefined4 *puVar10;
  undefined4 *extraout_A0_06;
  undefined4 *extraout_A0_07;
  undefined4 *extraout_A0_08;
  undefined4 *extraout_A0_09;
  undefined4 *extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  uint *extraout_A1;
  int extraout_A1_00;
  byte *extraout_A1_01;
  byte *extraout_A1_02;
  int extraout_A1_03;
  undefined1 *puVar11;
  uint *unaff_A2;
  byte *unaff_A3;
  byte *pbVar12;
  uint *puVar13;
  uint *unaff_A4;
  int iVar14;
  char *unaff_A6;
  undefined1 uVar15;
  bool bVar16;
  undefined8 uVar17;
  
  uVar5 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0x67ac);
  pbVar3 = (byte *)(uint)uVar5;
  uVar15 = uVar5 == 0;
  pbVar2 = pbVar3;
  puVar13 = unaff_A4;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0xc)) {
  case 0:
    sVar8 = sub_06a98();
    *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 2;
    *(ushort *)(extraout_A0_01 + 0x52) = _camera_x;
    uVar7 = 0xf0;
    if (_fase == 7) {
      sVar8 = 2;
      uVar7 = 0x28;
    }
    *(undefined2 *)(extraout_A0_01 + 0x10) = uVar7;
    *(undefined2 *)(extraout_A0_01 + 0x14) = 0x71;
    *(undefined2 *)(extraout_A0_01 + 0x18) = 0;
    *(char *)(extraout_A0_01 + 0x30) = *(char *)(extraout_A0_01 + 0x30) + '\x01';
    *(int *)(extraout_A0_01 + 4) = extraout_A1_00;
    *(undefined2 *)(extraout_A0_01 + 0xe) = extraout_D1w;
    *(short *)(extraout_A0_01 + 8) = sVar8;
    *(undefined1 *)(extraout_A0_01 + 10) = 0;
    iVar14 = *(short *)(extraout_A1_00 + sVar8) + extraout_A1_00;
    puVar11 = (undefined1 *)(iVar14 + 1);
    *(undefined1 *)(extraout_A0_01 + 0xc) = *puVar11;
    *(undefined1 *)(extraout_A0_01 + 0xd) = *puVar11;
    uVar5 = *(ushort *)(iVar14 + 2);
    pbVar2 = (byte *)(uVar5 & 0xffff7fff);
    puVar11 = puVar11 + (short)pbVar2;
    if ((uVar5 & 0x8000) != 0) {
      puVar11 = puVar11 + 2;
    }
    *(undefined1 *)(extraout_A0_01 + 2) = *puVar11;
    *(undefined1 *)(extraout_A0_01 + 3) = puVar11[1];
    return pbVar2;
  case 1:
    *(undefined1 *)(in_A0 + 0x14) = 4;
    pbVar2 = (byte *)sub_05976();
    *(undefined1 *)(extraout_A0_02 + 0xd) = 0xc;
    *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) & 0xfe;
    *(char *)(extraout_A0_02 + 0x30) = *(char *)(extraout_A0_02 + 0x30) + '\x01';
    return pbVar2;
  case 2:
    cVar9 = *(char *)((int)in_A0 + 0xd) + -1;
    *(char *)((int)in_A0 + 0xd) = cVar9;
    if (cVar9 == '\0') {
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
      *(undefined1 *)((int)in_A0 + 0xd) = 6;
    }
    return pbVar3;
  case 3:
    cVar9 = *(char *)((int)in_A0 + 0xd) + -1;
    *(char *)((int)in_A0 + 0xd) = cVar9;
    if (cVar9 == '\0') {
      bVar1 = *(byte *)(in_A0 + 0x14) - 1;
      *(byte *)(in_A0 + 0x14) = bVar1;
      if ((short)((ushort)bVar1 << 8) < 0) {
        uVar5 = *(ushort *)((int)in_A0 + 0x52);
        if (uVar5 == _camera_x) {
          *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
          *(undefined1 *)((int)in_A0 + 0xd) = 0x30;
          return (byte *)(uint)uVar5;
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
        return (byte *)(uint)uVar5;
      }
      pbVar3 = (byte *)sub_067f8();
      *(char *)(extraout_A0_03 + 0x30) = *(char *)(extraout_A0_03 + 0x30) + -2;
    }
    return pbVar3;
  case 4:
    cVar9 = *(char *)((int)in_A0 + 0xd) + -1;
    *(char *)((int)in_A0 + 0xd) = cVar9;
    if (cVar9 == '\0') {
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + -3;
    }
    return pbVar3;
  case 5:
    return pbVar3;
  case 6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    if ((bool)uVar15) {
      return (byte *)0x0;
    }
    *(undefined1 *)(in_A0 + 0xc) = 0xc;
    bVar1 = *(byte *)((int)in_A0 + 0x31);
    *(byte *)((int)in_A0 + 0x31) = bVar1 | 1;
    if ((bVar1 & 1) == 0) {
      bVar1 = *(byte *)(*(short *)((int)in_A0 + 0x3e) + 0x34);
      sVar8 = *(short *)((int)in_A0 + 0x32) - (ushort)bVar1;
      *(short *)((int)in_A0 + 0x32) = sVar8;
      if (sVar8 < 0) {
        *(undefined2 *)(in_A0 + 0xc) = 0x300;
        return (byte *)(uint)bVar1;
      }
      som_toca();
      pbVar3 = (byte *)anim_define_virado_ao_alvo();
      *(undefined1 *)((int)extraout_A0_06 + 10) = 3;
      *(byte *)((int)extraout_A0_06 + 1) = *(byte *)((int)extraout_A0_06 + 1) & 0xfb;
      *(undefined1 *)(extraout_A0_06 + 0x14) = 0x80;
      in_A0 = extraout_A0_06;
    }
    cVar9 = *(char *)(in_A0 + 0x14) + -1;
    *(char *)(in_A0 + 0x14) = cVar9;
    bVar16 = cVar9 == '\0';
    if (!bVar16) {
      pbVar2 = (byte *)sub_092d0();
      if (bVar16) {
        return pbVar2;
      }
      uVar5 = *(short *)(*(short *)((int)extraout_A0_07 + 0x3e) + 0x10) -
              *(short *)(extraout_A0_07 + 4);
      if ((short)uVar5 < 0) {
        uVar5 = -uVar5;
      }
      pbVar3 = (byte *)(uint)uVar5;
      in_A0 = extraout_A0_07;
      if (uVar5 < 0x50) {
        return pbVar3;
      }
    }
    *(undefined2 *)(in_A0 + 0xc) = 0x800;
    *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 4;
    return pbVar3;
  case 8:
    pbVar2 = (byte *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return pbVar2;
  case 9:
    *(byte *)((int)in_A0 + -1) = pbVar3[0x21];
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 10:
    do {
      pbVar2 = unaff_A3;
      unaff_A3 = pbVar2 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c != -0x6700) {
            _onda_estado = 8;
            return pbVar3;
          }
          DAT_fffffa05 = DAT_fffffa05 | 8;
          _onda_estado = 0xc;
          return pbVar3;
        }
        if (((pbVar2[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (pbVar3 = (byte *)(CONCAT31((int3)((uint)pbVar3 >> 8),*unaff_A3) & 0xffffff7f),
            (*unaff_A3 & 0x80) == 0)))) break;
        pbVar12 = pbVar2 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar12 + -6) = *(undefined4 *)pbVar12;
          if (pbVar12[-6] == 0x99) break;
          *(undefined2 *)(pbVar12 + -2) = *(undefined2 *)(pbVar12 + 4);
          pbVar12 = pbVar12 + 6;
        }
      }
    } while( true );
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    do {
      if ((in_D1w <= (short)pbVar3) && ((short)pbVar3 <= unaff_D2w)) {
        pbVar3 = (byte *)(uint)*(ushort *)(pbVar2 + 0x14);
        puVar13 = unaff_A4;
code_r0x0000317c:
        unaff_A2 = unaff_A2 + -1;
        *unaff_A2 = *unaff_A2 | 0xb4406d00;
        unaff_A4 = puVar13 + 1;
        *puVar13 = *puVar13 | 0x30290014;
        if ((unaff_D3w <= (short)pbVar3) && ((short)pbVar3 <= unaff_D4w)) {
          uVar5 = *(ushort *)(pbVar2 + 0x18);
          pbVar3 = (byte *)(uint)uVar5;
          if ((unaff_D5w <= (short)uVar5) && ((short)uVar5 <= unaff_D6w)) {
            if ((((7 < *pbVar2) && (*pbVar2 < 0xd)) && (pbVar2[0x51] == 0)) && (pbVar2[0x50] < 3)) {
              if (*(char *)(in_A0 + 0x18) != '\0') {
                *(undefined1 *)(*(short *)((int)in_A0 + 0x5e) + 0x51) = 0;
              }
              *(byte *)(in_A0 + 0x18) = *pbVar2;
              *(short *)((int)in_A0 + 0x5e) = (short)pbVar2;
LAB_000031da:
              *(short *)(pbVar2 + 0x52) = (short)in_A0;
              pbVar2[0x51] = 1;
              pbVar2 = (byte *)sub_02de6();
              return pbVar2;
            }
            if ((((*pbVar2 == 0x47) || (*pbVar2 == 0x4b)) ||
                ((*pbVar2 == 0x4c || ((*pbVar2 == 0x4f || (*pbVar2 == 0x3f)))))) ||
               (*pbVar2 == 0x40)) goto LAB_000031da;
          }
        }
      }
      pbVar2 = pbVar2 + 0x80;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        return pbVar3;
      }
LAB_00003174:
      pbVar3 = (byte *)(uint)*(ushort *)(pbVar2 + 0x10);
    } while( true );
  case 0xe:
    return pbVar3;
  case 0xf:
    *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
    break;
  case 0x10:
  case 0x17:
    sub_02ee8();
    *(undefined4 *)(extraout_A0 + 0x24) = 0xfff70000;
    iVar14 = -0xdf;
    if (extraout_A0 != &jogador1) {
      iVar14 = -0xdc;
    }
    puVar11 = extraout_A0;
    if (*(char *)(iVar14 + -1) != '\0') {
      sub_10dca();
      puVar11 = extraout_A0_00;
    }
    sVar8 = 0;
    sVar6 = 10;
    pbVar2 = &vidas_p1;
    if (puVar11 != &jogador1) {
      sVar8 = 0x34;
      sVar6 = -0x1a;
      pbVar2 = &vidas_p2;
    }
    iVar14 = (int)sVar8;
    uVar5 = (ushort)*pbVar2;
    if (0xf < *pbVar2) {
      uVar5 = 9;
    }
    *(ushort *)(&DAT_00ff6020 + iVar14) = uVar5 * 2 + 0x6c0;
    *(ushort *)(&DAT_00ff6070 + iVar14) = uVar5 * 2 + 0x6c1;
    uVar5 = (ushort)pbVar2[1];
    if (0xf < pbVar2[1]) {
      uVar5 = 9;
    }
    *(ushort *)((int)(&DAT_00ff6020 + iVar14) + (int)sVar6) = uVar5 * 2 + 0x6c0;
    uVar5 = uVar5 * 2 + 0x6c1;
    *(ushort *)(&DAT_00ff6070 + sVar6 + iVar14) = uVar5;
    return (byte *)(uint)uVar5;
  case 0x11:
    goto code_r0x000000f0;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    *(undefined2 *)(in_A0 + 5) = *(undefined2 *)(pbVar3 + 0x14);
    *(short *)(in_A0 + 5) = *(short *)(in_A0 + 5) + -1;
    *(short *)(in_A0 + 6) = *(short *)(pbVar3 + 0x18) + -0x40;
    *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) & 0xfd;
    uVar4 = 0xfffffff0;
    if ((pbVar3[9] & 2) != 0) {
      *(byte *)((int)in_A0 + 9) = *(byte *)((int)in_A0 + 9) | 2;
      uVar4 = 0x10;
    }
    *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(pbVar3 + 0x10);
    *(short *)(in_A0 + 4) = (short)uVar4 + *(short *)(in_A0 + 4);
    bVar16 = false;
    if ((*(byte *)((int)in_A0 + 0x31) & 2) == 0) {
      iVar14 = (int)*(short *)((int)in_A0 + 0x42);
      if (*(char *)(iVar14 + 10) == '\x01') {
        *(byte *)((int)in_A0 + 0x31) = *(byte *)((int)in_A0 + 0x31) | 2;
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
        *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + 0x10;
        uVar4 = 0xa0000;
        sVar8 = 0x30;
        if ((*(byte *)(iVar14 + 9) & 2) != 0) {
          uVar4 = 0xfff60000;
          sVar8 = -0x30;
        }
        in_A0[7] = uVar4;
        sVar8 = sVar8 + *(short *)(in_A0 + 4);
        *(short *)(in_A0 + 4) = sVar8;
        bVar16 = sVar8 == 0;
        goto LAB_0000ff80;
      }
      pbVar2 = (byte *)(CONCAT31((int3)((uint)uVar4 >> 8),*(undefined1 *)(iVar14 + 9)) & 0xfffffffd)
      ;
      if ((char)pbVar2 == '\x14') {
        return pbVar2;
      }
LAB_0000ffe0:
      puVar11 = (undefined1 *)(int)*(short *)(*(short *)((int)in_A0 + 0x3e) + 0x52);
      if (((puVar11 == &jogador1) || (puVar11 == &jogador2)) &&
         (pbVar2 = (byte *)(CONCAT31((int3)((uint)pbVar2 >> 8),puVar11[0x30]) & 0xfffffffe),
         (char)pbVar2 == 'H')) {
        bVar1 = *(byte *)((int)in_A0 + 0x31);
        *(byte *)((int)in_A0 + 0x31) = bVar1 | 8;
        if ((bVar1 & 8) == 0) {
          sorteia();
          uVar17 = velocidade_ate_o_ponto();
          *(undefined8 *)(extraout_A0_11 + 0x1c) = uVar17;
          return (byte *)((ulonglong)uVar17 >> 0x20);
        }
        goto LAB_00010066;
      }
LAB_00010044:
      if ((*(byte *)((int)in_A0 + 0x31) & 8) == 0) {
        *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 4;
        in_A0[9] = 0xfffb0000;
        in_A0[7] = -in_A0[7];
        *(undefined2 *)(in_A0 + 0xc) = 0x300;
        return pbVar2;
      }
LAB_00010066:
      *(undefined1 *)(in_A0 + 0xd) = 0x30;
      uVar17 = velocidade_ate_o_ponto();
      *(undefined8 *)(extraout_A0_12 + 0x1c) = uVar17;
      return (byte *)((ulonglong)uVar17 >> 0x20);
    }
LAB_0000ff80:
    pbVar2 = (byte *)contato_testa();
    if (bVar16) {
      bVar1 = *(byte *)((int)extraout_A0_08 + 0x31);
      bVar16 = (bVar1 & 0x10) == 0;
      *(byte *)((int)extraout_A0_08 + 0x31) = bVar1 & 0xef;
LAB_0000ffbe:
      cenario_colisao_le();
      puVar10 = extraout_A0_09;
      if ((bVar16) && (esta_na_tela_larga(), puVar10 = extraout_A0_10, !bVar16)) {
        extraout_A0_10[4] = extraout_A0_10[7] + extraout_A0_10[4];
        extraout_A0_10[5] = (byte *)extraout_A0_10[8] + extraout_A0_10[5];
        return (byte *)extraout_A0_10[8];
      }
    }
    else {
      cVar9 = (char)unaff_D7w;
      if (cVar9 != '\x01') {
        bVar1 = *(byte *)((int)extraout_A0_08 + 0x31);
        bVar16 = (bVar1 & 0x10) == 0;
        *(byte *)((int)extraout_A0_08 + 0x31) = bVar1 | 0x10;
        if (!bVar16) goto LAB_0000ffbe;
        in_A0 = extraout_A0_08;
        if (cVar9 == '\x02') goto LAB_00010044;
        if (cVar9 == '\x05') goto LAB_0000ffe0;
      }
      *(undefined1 *)(extraout_A1_03 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1_03 + 0x7d) = 1;
      *(undefined1 *)(extraout_A1_03 + 0x56) = *(undefined1 *)(extraout_A0_08 + 0xd);
      puVar10 = extraout_A0_08;
    }
    sVar8 = 0x1f;
    do {
      *puVar10 = 0;
      sVar8 = sVar8 + -1;
      puVar10 = puVar10 + 1;
    } while (sVar8 != -1);
    return (byte *)0x0;
  case 0x15:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    while ((bool)uVar15) {
      do {
        *unaff_A6 = '\x17';
        unaff_A6[0xb] = '\x01';
        *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)pbVar2;
        *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(pbVar2 + 2);
        sVar8 = *(short *)(pbVar2 + 4);
        *(short *)(unaff_A6 + 0x18) = sVar8;
        uVar15 = sVar8 == 0;
        unaff_D6w = unaff_D6w + -1;
        if (unaff_D6w == -1) goto LAB_00007020;
        pbVar3 = (byte *)sub_07eea();
        in_A0 = extraout_A0_04;
        pbVar2 = extraout_A1_01;
      } while ((bool)uVar15);
      pbVar3 = (byte *)sub_07e92();
      in_A0 = extraout_A0_05;
      pbVar2 = extraout_A1_02;
    }
LAB_00007020:
    *(undefined2 *)(in_A0 + 0x14) = 8;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    return pbVar3;
  case 0x18:
    break;
  case 0x19:
    if ((bool)uVar15) {
      return (byte *)0x0;
    }
    in_D1w = *(short *)(in_A0 + 4) + -0x14;
    unaff_D2w = *(short *)(in_A0 + 4) + 0x14;
    unaff_D3w = *(short *)(in_A0 + 5) + -0x10;
    unaff_D4w = *(short *)(in_A0 + 5) + 0x10;
    unaff_D6w = *(short *)(in_A0 + 6);
    unaff_D5w = unaff_D6w + -8;
    pbVar2 = &objetos;
    unaff_D7w = 0x43;
    goto LAB_00003174;
  case 0x1a:
  case 0x1d:
    break;
  case 0x1b:
  case 0x1e:
    goto code_r0x0000317c;
  case 0x1c:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x000000f0:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x067B6  */
void sub_067b6(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 extraout_D1w;
  undefined2 uVar3;
  int extraout_A0;
  int extraout_A1;
  int iVar4;
  undefined1 *puVar5;
  
  sVar2 = sub_06a98();
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 2;
  *(undefined2 *)(extraout_A0 + 0x52) = _camera_x;
  uVar3 = 0xf0;
  if (_fase == 7) {
    sVar2 = 2;
    uVar3 = 0x28;
  }
  *(undefined2 *)(extraout_A0 + 0x10) = uVar3;
  *(undefined2 *)(extraout_A0 + 0x14) = 0x71;
  *(undefined2 *)(extraout_A0 + 0x18) = 0;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  *(int *)(extraout_A0 + 4) = extraout_A1;
  *(undefined2 *)(extraout_A0 + 0xe) = extraout_D1w;
  *(short *)(extraout_A0 + 8) = sVar2;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  iVar4 = *(short *)(extraout_A1 + sVar2) + extraout_A1;
  puVar5 = (undefined1 *)(iVar4 + 1);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar5;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  puVar5 = puVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar5 = puVar5 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar5;
  *(undefined1 *)(extraout_A0 + 3) = puVar5[1];
  return;
}

/* 0x067F2  */
void sub_067f2(void)

{
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x50) = 4;
  sub_05976();
  *(undefined1 *)(extraout_A0 + 0xd) = 0xc;
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfe;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x067F8  */
void sub_067f8(void)

{
  int extraout_A0;
  
  sub_05976();
  *(undefined1 *)(extraout_A0 + 0xd) = 0xc;
  *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfe;
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x06810  */
void sub_06810(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    *(undefined1 *)(in_A0 + 0xd) = 6;
  }
  return;
}

/* 0x06828  */
void sub_06828(void)

{
  char cVar1;
  undefined4 *in_A0;
  int extraout_A0;
  
  cVar1 = *(char *)((int)in_A0 + 0xd) + -1;
  *(char *)((int)in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    cVar1 = *(char *)(in_A0 + 0x14) + -1;
    *(char *)(in_A0 + 0x14) = cVar1;
    if (cVar1 < '\0') {
      if (*(short *)((int)in_A0 + 0x52) == _camera_x) {
        *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
        *(undefined1 *)((int)in_A0 + 0xd) = 0x30;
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
    sub_067f8();
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + -2;
  }
  return;
}

/* 0x06856  */
void sub_06856(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0xd) + -1;
  *(char *)(in_A0 + 0xd) = cVar1;
  if (cVar1 == '\0') {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + -3;
  }
  return;
}

/* 0x06862  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x0686E  */
void sub_0686e(void)

{
  int extraout_A0;
  
  sub_06a9e();
  anim_define_e_avanca();
  if (*(char *)(extraout_A0 + 0x50) != '\0') {
    *(undefined1 *)(extraout_A0 + 10) = 1;
  }
  return;
}

/* 0x0688A  */
void sub_0688a(void)

{
  char cVar1;
  undefined4 *in_A0;
  
  cVar1 = *(char *)((int)in_A0 + 0xd) + -1;
  *(char *)((int)in_A0 + 0xd) = cVar1;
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

/* 0x06894  */
/* falhou: 
Low-level Error: Assignment to constant at r0x00008f54 */

/* 0x068A0  */
void sub_068a0(void)

{
  short sVar1;
  undefined2 unaff_D6w;
  undefined4 *extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  
  sub_06a9e();
  anim_define_e_avanca();
  iVar3 = (int)*(short *)((int)extraout_A0 + 0x3e);
  puVar2 = extraout_A0;
  if ((*(byte *)(iVar3 + 1) & 0x40) == 0) {
    *(undefined2 *)(extraout_A0 + 5) = *(undefined2 *)(iVar3 + 0x14);
    *(undefined2 *)(extraout_A0 + 4) = *(undefined2 *)(iVar3 + 0x10);
    sVar1 = *(short *)(iVar3 + 0x18);
    *(short *)(extraout_A0 + 6) = sVar1;
    bVar4 = sVar1 == 0;
    cenario_colisao_le();
    puVar2 = extraout_A0_00;
    if (bVar4) {
      *(undefined2 *)(extraout_A0_00 + 6) = unaff_D6w;
      return;
    }
  }
  *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xdf;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  puVar2[0xc] = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x14] = 0;
  puVar2[0x15] = 0;
  puVar2[0x16] = 0;
  puVar2[0x17] = 0;
  puVar2[0x18] = 0;
  puVar2[0x19] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1c] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1e] = 0;
  puVar2[0x1f] = 0;
  return;
}

/* 0x068AE  */
void sub_068ae(void)

{
  short sVar1;
  undefined2 unaff_D6w;
  undefined4 *in_A0;
  undefined4 *extraout_A0;
  int iVar2;
  bool bVar3;
  
  iVar2 = (int)*(short *)((int)in_A0 + 0x3e);
  if ((*(byte *)(iVar2 + 1) & 0x40) == 0) {
    *(undefined2 *)(in_A0 + 5) = *(undefined2 *)(iVar2 + 0x14);
    *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(iVar2 + 0x10);
    sVar1 = *(short *)(iVar2 + 0x18);
    *(short *)(in_A0 + 6) = sVar1;
    bVar3 = sVar1 == 0;
    cenario_colisao_le();
    in_A0 = extraout_A0;
    if (bVar3) {
      *(undefined2 *)(extraout_A0 + 6) = unaff_D6w;
      return;
    }
  }
  *(byte *)(iVar2 + 1) = *(byte *)(iVar2 + 1) & 0xdf;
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

/* 0x068E2  */
void sub_068e2(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x068F8  */
void sub_068f8(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 4;
  sub_06aa6();
  sub_06abc();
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

/* 0x06904  */
void sub_06904(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x0691A  */
void sub_0691a(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 5;
  sub_06aa6();
  sub_06abc();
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

/* 0x06926  */
void sub_06926(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x0693C  */
void sub_0693c(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 1;
  sub_06aa6();
  sub_06abc();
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

/* 0x06948  */
void sub_06948(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x0695E  */
void sub_0695e(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 2;
  sub_06aa6();
  sub_06abc();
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

/* 0x06968  */
void sub_06968(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x0697E  */
void sub_0697e(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 3;
  sub_06aa6();
  sub_06abc();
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

/* 0x06988  */
void sub_06988(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
  sub_069cc();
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

/* 0x0699E  */
void sub_0699e(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = 0;
  sub_06aa6();
  sub_06abc();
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

/* 0x069A6  */
void sub_069a6(void)

{
  short sVar1;
  undefined1 in_D1b;
  int in_A0;
  int extraout_A0;
  short *psVar2;
  
  *(undefined1 *)(in_A0 + 0x50) = in_D1b;
  sub_06aa6();
  sub_06abc();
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

/* 0x069B6  */
void sub_069b6(void)

{
  int extraout_A0;
  undefined1 in_ZF;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    *(undefined2 *)(extraout_A0 + 0x24) = 3;
    *(int *)(extraout_A0 + 0x10) = *(int *)(extraout_A0 + 0x1c) + *(int *)(extraout_A0 + 0x10);
    *(int *)(extraout_A0 + 0x14) = *(int *)(extraout_A0 + 0x20) + *(int *)(extraout_A0 + 0x14);
    *(int *)(extraout_A0 + 0x18) = *(int *)(extraout_A0 + 0x24) + *(int *)(extraout_A0 + 0x18);
    return;
  }
  *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
  return;
}

/* 0x069CA  */
void sub_069ca(void)

{
  return;
}

/* 0x069CC  */
void sub_069cc(void)

{
  undefined4 *in_A0;
  
  if (*(char *)((int)in_A0 + 0x51) != '\0') {
    sub_069e6();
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

/* 0x069E6  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000069ff) overlaps instruction at (ram,0x000069fc)
    */
uint sub_069e6(void)

{
  ushort uVar1;
  char cVar6;
  short sVar3;
  ushort uVar4;
  uint uVar2;
  byte bVar7;
  ushort uVar5;
  uint in_D1;
  uint uVar8;
  uint uVar9;
  ushort unaff_D2w;
  short unaff_D4w;
  ushort unaff_D5w;
  uint unaff_D6;
  ushort uVar10;
  short sVar11;
  short unaff_D7w;
  int extraout_A0;
  uint *extraout_A0_00;
  uint *extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  uint *extraout_A0_06;
  int extraout_A0_07;
  int in_A0;
  undefined1 *extraout_A0_08;
  uint *extraout_A0_09;
  uint *extraout_A0_10;
  uint *puVar12;
  char *extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  uint *extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  uint *extraout_A0_25;
  uint *extraout_A0_26;
  uint *extraout_A0_27;
  uint *in_A1;
  char *extraout_A1;
  undefined1 *puVar13;
  int iVar14;
  short *psVar15;
  undefined2 extraout_A1w;
  int extraout_A1_00;
  ushort *unaff_A2;
  byte *pbVar16;
  undefined4 *puVar17;
  byte *unaff_A3;
  byte *unaff_A4;
  ushort *puVar18;
  byte *unaff_A5;
  byte *unaff_A6;
  char *pcVar19;
  undefined1 uVar20;
  bool bVar21;
  bool bVar22;
  undefined8 uVar23;
  
  sVar11 = (short)in_D1;
  uVar4 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x50) * 2) + 0x69f8);
  uVar2 = (uint)uVar4;
  uVar20 = uVar4 == 0;
  bVar22 = false;
  puVar12 = in_A1;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x50)) {
  case 0:
    break;
  case 1:
  case 0x45:
  case 0x4b:
    break;
  case 2:
    sub_05976();
    goto hud_vidas_especiais;
  case 3:
    sub_06a60();
hud_vidas_especiais:
    sub_10dca();
    unaff_D2w = 0x6c0;
    sVar3 = 0;
    sVar11 = 10;
    pbVar16 = &vidas_p1;
    if (extraout_A0_08 != &jogador1) {
      sVar3 = 0x34;
      sVar11 = -0x1a;
      pbVar16 = &vidas_p2;
    }
    unaff_A5 = &DAT_00ff6020 + sVar3;
    uVar4 = (ushort)*pbVar16;
    if (0xf < *pbVar16) {
      uVar4 = 9;
    }
    *(ushort *)unaff_A5 = uVar4 * 2 + 0x6c0;
    *(ushort *)(&DAT_00ff6070 + sVar3) = uVar4 * 2 + 0x6c1;
    uVar4 = (ushort)pbVar16[1];
    bVar22 = pbVar16[1] < 0x10;
code_r0x00004e58:
    if (!bVar22) {
      uVar4 = 9;
    }
    sVar3 = unaff_D2w + uVar4 * 2;
    *(short *)(unaff_A5 + sVar11) = sVar3;
    uVar4 = sVar3 + 1;
    *(ushort *)(unaff_A5 + sVar11 + 0x50) = uVar4;
    return (uint)uVar4;
  case 4:
    goto LAB_00006a5a;
  case 5:
LAB_00006a5a:
    uVar2 = pontos_soma();
    cVar6 = -0x39;
    goto code_r0x00005976;
  case 6:
    goto code_r0x0000e848;
  case 7:
  case 0x28:
    uVar2 = sub_0b1de();
    in_A1 = extraout_A0_21;
  case 0x47:
    *(char *)((int)in_A1 + 10) = *(char *)((int)in_A1 + 10) + '\x02';
    puVar12 = in_A1;
    if (*(char *)(in_A1 + 0x16) != '\0') {
code_r0x0000ca0c:
      *(ushort *)(puVar12 + 4) = 0x80;
    }
    return uVar2;
  case 8:
    goto code_r0x0000e80c;
  case 9:
  case 0xf:
    do {
      uVar5 = (ushort)uVar2;
      uVar4 = unaff_D4w + (short)in_D1;
      if (uVar4 == 0 || SCARRY2(unaff_D4w,(short)in_D1) != (int)((uint)uVar4 << 0x10) < 0) {
        uVar4 = 0;
      }
      uVar10 = unaff_D4w + unaff_D2w;
      if (uVar10 == 0 || SCARRY2(unaff_D4w,unaff_D2w) != (int)((uint)uVar10 << 0x10) < 0) {
        uVar10 = 0;
      }
      if (-1 < unaff_D4w) {
        if ((*unaff_A2 & 0xf) <= uVar5) {
          uVar5 = *unaff_A2 & 0xf;
        }
        uVar1 = *unaff_A2 >> 4 & 0xf;
        if (uVar1 <= uVar4) {
          uVar4 = uVar1;
        }
        uVar1 = *unaff_A2 >> 8 & 0xf;
        if (uVar1 <= uVar10) {
          uVar10 = uVar1;
        }
      }
      uVar2 = (uint)(ushort)(uVar10 * 0x100 + uVar4 * 0x10 + uVar5);
code_r0x0000b8f2:
      *(ushort *)in_A1 = (ushort)uVar2;
      do {
        unaff_D5w = unaff_D5w >> 1;
        in_A1 = (uint *)((int)in_A1 + 2);
        unaff_A2 = unaff_A2 + 1;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          paleta_suja = 1;
          return uVar2;
        }
      } while ((unaff_D5w & 1) != 0);
      uVar4 = *(ushort *)in_A1;
      unaff_D2w = uVar4 >> 8;
      in_D1 = (uint)(uVar4 >> 4 & 0xf);
      uVar5 = unaff_D4w + (uVar4 & 0xf);
      uVar2 = (uint)uVar5;
      if (uVar5 == 0 || SCARRY2(unaff_D4w,uVar4 & 0xf) != (int)((uint)uVar5 << 0x10) < 0) {
        uVar2 = 0;
      }
    } while( true );
  case 10:
    goto code_r0x00004e58;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
  case 0x25:
  case 0x35:
  case 0x4d:
    goto code_r0x0000b8f2;
  case 0xd:
    *unaff_A3 = *unaff_A3 | 0xe;
    *unaff_A5 = *unaff_A5 | 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    goto code_r0x0000e8b6;
  case 0x10:
    goto code_r0x00005956;
  default:
    *(ushort *)((int)in_A1 + -2) = *(ushort *)((int)in_A1 + -2) | 0x4ef9;
    _DAT_00c00004 = 0x40000003;
    sVar11 = 0x7f;
    do {
      uVar2 = sub_10412();
      sVar11 = sVar11 + -1;
    } while (sVar11 != -1);
    return uVar2;
  case 0x12:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x1c:
  case 0x2c:
    return uVar2;
  case 0x14:
  case 0x1d:
  case 0x2d:
    if (((((bool)uVar20) &&
         (pcVar19 = (char *)(int)(short)*(ushort *)((int)in_A1 + 0x5e), pcVar19[0x51] != '\0')) &&
        ((*pcVar19 == '\b' || (*pcVar19 == '\f')))) && (*(char *)((int)in_A1 + 10) == '\x01')) {
      pcVar19[0x51] = '\x03';
      *(undefined1 *)(in_A1 + 0x18) = 0;
      uVar23 = sub_035d6();
      uVar2 = (uint)((ulonglong)uVar23 >> 0x20);
      in_D1 = (uint)uVar23;
      in_A1 = extraout_A0_00;
    }
    else if ((*(char *)((int)in_A1 + 10) == '\x01') &&
            (*(char *)((int)in_A1 + 0x47) != *(char *)((int)in_A1 + 10))) {
      uVar23 = sub_035d6();
      uVar2 = (uint)((ulonglong)uVar23 >> 0x20);
      in_D1 = (uint)uVar23;
      in_A1 = extraout_A0_01;
    }
    if ((char)in_D1 != *(char *)((int)in_A1 + 10)) {
      return uVar2;
    }
    bVar22 = *(char *)(in_A1 + 0x18) == '\0';
    if (!bVar22) {
      uVar2 = jog_agarrao_testa();
      if ((((!bVar22) || (uVar2 = jog_ataque_para_tras_testa(), !bVar22)) || (uVar2 = sub_03010(), !bVar22)) ||
         (uVar2 = sub_03084(), !bVar22)) {
        return uVar2;
      }
      if ((*(char *)(*(short *)(extraout_A0_03 + 0x5e) + 0x30) != '\x04') ||
         (extraout_A0_03 != *(short *)(*(short *)(extraout_A0_03 + 0x5e) + 0x52))) {
        *(undefined1 *)(extraout_A0_03 + 0x60) = 0;
        *(undefined2 *)(extraout_A0_03 + 0x5e) = 0;
        iVar14 = extraout_A0_03;
        goto sub_02cec;
      }
      switch(*(byte *)(extraout_A0_03 + 0x54) & 0xf) {
      case 0:
        cVar6 = '0';
        goto sub_02de6;
      case 1:
      case 3:
        cVar6 = '6';
        goto sub_02dae;
      case 2:
        cVar6 = ':';
sub_02dae:
        bVar7 = *(byte *)(extraout_A0_03 + 0x58);
        *(byte *)(extraout_A0_03 + 0x58) = bVar7 | 1;
        if ((bVar7 & 1) != 0) {
          *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
          *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
          *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
        }
sub_02de6:
        cVar6 = (*(byte *)(extraout_A0_03 + 0x30) & 1) + cVar6;
        goto sub_02df0;
      case 4:
        cVar6 = '3';
        break;
      case 5:
      case 7:
        cVar6 = '5';
        break;
      case 6:
        cVar6 = '9';
        break;
      case 8:
      case 0xc:
        cVar6 = '2';
        break;
      default:
        cVar6 = '4';
        break;
      case 10:
      case 0xe:
        cVar6 = '8';
      }
      bVar7 = *(byte *)(extraout_A0_03 + 0x58);
      *(byte *)(extraout_A0_03 + 0x58) = bVar7 | 1;
      if ((bVar7 & 1) != 0) {
        *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) | 2;
        *(undefined1 *)(extraout_A0_03 + 0x5a) = *(undefined1 *)(extraout_A0_03 + 10);
        *(undefined1 *)(extraout_A0_03 + 0x5b) = *(undefined1 *)(extraout_A0_03 + 0xd);
      }
sub_02df0:
      if (cVar6 != *(char *)(extraout_A0_03 + 0x30)) {
        *(char *)(extraout_A0_03 + 0x30) = cVar6;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        sub_03936();
        bVar7 = *(byte *)(extraout_A0_04 + 0x58);
        *(byte *)(extraout_A0_04 + 0x58) = bVar7 & 0xfd;
        if ((bVar7 & 2) != 0) {
          *(undefined1 *)(extraout_A0_04 + 10) = *(undefined1 *)(extraout_A0_04 + 0x5a);
          *(undefined1 *)(extraout_A0_04 + 0xd) = *(undefined1 *)(extraout_A0_04 + 0x5b);
        }
      }
      uVar2 = sub_02e32();
      return uVar2;
    }
    uVar2 = jog_agarrao_testa();
    if (((!bVar22) || (uVar2 = jog_ataque_para_tras_testa(), !bVar22)) ||
       ((uVar2 = jog_pulo_testa(), !bVar22 || (uVar2 = jog_combo_soco(), iVar14 = extraout_A0_02, !bVar22))))
    {
      return uVar2;
    }
sub_02cec:
    bVar7 = *(byte *)(iVar14 + 0x54) & 0xf;
    switch(bVar7) {
    case 0:
      if (*(byte *)(iVar14 + 0x30) < 6) {
        return (uint)*(ushort *)((short)((ushort)bVar7 * 2) + 0x2d00);
      }
      cVar6 = '\x02';
      goto sub_02ee8;
    case 1:
    case 3:
      cVar6 = '\n';
      goto sub_02e98;
    case 2:
      cVar6 = '\x0e';
sub_02e98:
      bVar7 = *(byte *)(iVar14 + 0x58);
      *(byte *)(iVar14 + 0x58) = bVar7 | 1;
      if ((bVar7 & 1) != 0) {
        *(byte *)(iVar14 + 0x58) = *(byte *)(iVar14 + 0x58) | 2;
        *(undefined1 *)(iVar14 + 0x5a) = *(undefined1 *)(iVar14 + 10);
        *(undefined1 *)(iVar14 + 0x5b) = *(undefined1 *)(iVar14 + 0xd);
      }
sub_02ee8:
      uVar2 = (uint)(byte)((*(byte *)(iVar14 + 0x30) & 1) + cVar6);
      goto sub_02ef2;
    case 4:
      uVar2 = 7;
      break;
    case 5:
    case 7:
      uVar2 = 9;
      break;
    case 6:
      uVar2 = 0xd;
      break;
    case 8:
    case 0xc:
      uVar2 = 6;
      break;
    default:
      uVar2 = 8;
      break;
    case 10:
    case 0xe:
      uVar2 = 0xc;
    }
    bVar7 = *(byte *)(iVar14 + 0x58);
    *(byte *)(iVar14 + 0x58) = bVar7 | 1;
    if ((bVar7 & 1) != 0) {
      *(byte *)(iVar14 + 0x58) = *(byte *)(iVar14 + 0x58) | 2;
      *(undefined1 *)(iVar14 + 0x5a) = *(undefined1 *)(iVar14 + 10);
      *(undefined1 *)(iVar14 + 0x5b) = *(undefined1 *)(iVar14 + 0xd);
    }
sub_02ef2:
    if ((char)uVar2 != *(char *)(iVar14 + 0x30)) {
      *(char *)(iVar14 + 0x30) = (char)uVar2;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      uVar2 = sub_03936();
      bVar7 = *(byte *)(extraout_A0_05 + 0x58);
      *(byte *)(extraout_A0_05 + 0x58) = bVar7 & 0xfd;
      if ((bVar7 & 2) != 0) {
        *(undefined1 *)(extraout_A0_05 + 10) = *(undefined1 *)(extraout_A0_05 + 0x5a);
        *(undefined1 *)(extraout_A0_05 + 0xd) = *(undefined1 *)(extraout_A0_05 + 0x5b);
      }
    }
    return uVar2;
  case 0x15:
    goto sub_103d0;
  case 0x17:
    goto code_r0x0000691c;
  case 0x18:
    puVar12 = (uint *)((int)in_A1 + 2);
    *(ushort *)in_A1 = *(ushort *)in_A1 | 0x6706;
    goto code_r0x0000ca0c;
  case 0x19:
    *unaff_A2 = *unaff_A2 | 0x117c;
    return uVar2;
  case 0x1b:
    in_D1 = 5;
    goto code_r0x0000691c;
  case 0x1e:
  case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x20:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x21:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x22:
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
  case 0x32:
  case 0x38:
  case 0x52:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x24:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
    sVar11 = 2;
    do {
      puVar18 = (ushort *)(unaff_A5 + 2);
      *(ushort *)unaff_A5 = (*unaff_A4 >> 4) + 0x7db;
      uVar4 = (*unaff_A4 & 0xf) + 0x7db;
      unaff_A5 = unaff_A5 + 4;
      *puVar18 = uVar4;
      sVar11 = sVar11 + -1;
      unaff_A4 = unaff_A4 + 1;
    } while (sVar11 != -1);
    return (uint)uVar4;
  case 0x27:
    pbVar16 = (byte *)((int)in_A1 + (uVar2 - 0x18));
    *pbVar16 = *pbVar16 | 0x75;
code_r0x0000e80c:
    bVar7 = (byte)uVar4 | 0x31;
    uVar2 = uVar4 | 0x31;
    bVar22 = (int)((uint)bVar7 << 0x18) < 0;
    bVar21 = bVar7 == 0;
    if (bVar21) {
      uVar2 = esta_na_tela();
      if (bVar21) {
        *(undefined2 *)(extraout_A0_24 + 0x30) = 0x700;
code_r0x0000e8b6:
        return uVar2;
      }
      *(byte *)(extraout_A0_24 + 1) = *(byte *)(extraout_A0_24 + 1) | 4;
      uVar2 = anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_25 + 0x14) = 0x1a;
      bVar22 = false;
      in_A1 = extraout_A0_25;
    }
    bVar21 = (*(byte *)((int)in_A1 + 0x31) & 4) == 0;
    if (!bVar21) {
LAB_0000e8a2:
      cVar6 = *(char *)(in_A1 + 0x14) + -1;
      *(char *)(in_A1 + 0x14) = cVar6;
      if (cVar6 == '\0') {
        *(ushort *)(in_A1 + 0xc) = 0x100;
      }
      return uVar2;
    }
    uVar2 = contato_troca_estado();
    if (bVar22) {
      return uVar2;
    }
    if (!bVar21) {
      *(undefined1 *)(extraout_A1_00 + 0x7d) = 1;
    }
    uVar20 = (*extraout_A0_26 & 0x40000) == 0;
    in_A1 = extraout_A0_26;
code_r0x0000e848:
    if (!(bool)uVar20) {
      if (*(char *)((int)in_A1 + 10) == '\0') {
        return uVar2;
      }
      unaff_D7w = -0x4d;
      som_toca();
      *(byte *)((int)extraout_A0_27 + 1) = *(byte *)((int)extraout_A0_27 + 1) & 0xfb;
      uVar2 = 0x70000;
      if ((*(byte *)((int)extraout_A0_27 + 9) & 2) != 0) {
        uVar2 = 0xfff90000;
      }
      extraout_A0_27[7] = uVar2;
      extraout_A0_27[8] = 0;
      in_A1 = extraout_A0_27;
    }
    uVar2 = 0xffffd800;
    if ((short)*(ushort *)(in_A1 + 7) < 0) {
      uVar2 = 0x2800;
    }
    in_A1[7] = uVar2 + in_A1[7];
    cVar6 = *(char *)(in_A1 + 0x14) + -1;
    *(char *)(in_A1 + 0x14) = cVar6;
    uVar20 = 0;
    if (cVar6 == '\0') {
      *(byte *)((int)in_A1 + 0x31) = *(byte *)((int)in_A1 + 0x31) | 4;
      *(undefined1 *)(in_A1 + 0x14) = 8;
      *(undefined1 *)((int)in_A1 + 10) = 3;
      goto LAB_0000e8a2;
    }
move_com_colisao:
    cenario_colisao_le();
    sVar11 = (short)unaff_D6;
    if ((bool)uVar20) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_16 + 0x24) = *(int *)(extraout_A0_16 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_16 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_16 + 0x24))) {
        *(undefined4 *)(extraout_A0_16 + 0x24) = 0x100000;
      }
      iVar14 = *(int *)(extraout_A0_16 + 0x24) + *(int *)(extraout_A0_16 + 0x18);
      *(int *)(extraout_A0_16 + 0x18) = iVar14;
      bVar22 = iVar14 == 0;
      cenario_colisao_le();
      if (bVar22) {
        if (0xff < sVar11) {
          extraout_A0_11[1] = extraout_A0_11[1] | 0x10;
        }
        if (*(short *)(extraout_A0_11 + 0x18) < 0xfc) {
          return 0;
        }
      }
      else if (*(short *)(extraout_A0_11 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_11 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_11 + 0x18) - sVar11))) {
          if (sVar11 != 0) {
            return 0;
          }
        }
        else {
          *(short *)(extraout_A0_11 + 0x18) = sVar11;
          if (sVar11 != 0) {
            return 1;
          }
        }
      }
      if (*extraout_A0_11 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_12 + 0x30) = 0x600;
      }
      return 0;
    }
    if ((char)unaff_D7w == '\x02') {
      *(short *)(extraout_A0_15 + 0x10) = *(short *)(extraout_A0_15 + 0x10) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(extraout_A0_15 + 0x10) = *(short *)(extraout_A0_15 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_15 + 0x1c) == 0) || (*(int *)(extraout_A0_15 + 0x1c) < 0)) &&
          (iVar14 = extraout_A0_15, *(int *)(extraout_A0_15 + 0x20) < 0)) ||
         (uVar2 = sub_0ad18(), iVar14 = extraout_A0_19, sVar11 < 0xf1)) {
        uVar20 = *(int *)(iVar14 + 0x1c) == 0;
        if ((*(int *)(iVar14 + 0x1c) < 0) &&
           (uVar20 = *(int *)(iVar14 + 0x20) == 0, *(int *)(iVar14 + 0x20) < 0)) {
          uVar2 = sub_0ad30();
          iVar14 = extraout_A0_20;
          if (sVar11 == 0) goto LAB_00009f0a;
          uVar20 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar2 = colisao_com_objetos();
        iVar14 = extraout_A0_18;
        if ((bool)uVar20) {
          return uVar2;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_15 + 0x20) == 0) {
        bVar22 = true;
      }
      else {
        bVar22 = false;
        if (*(int *)(extraout_A0_15 + 0x20) < 0) {
          bVar22 = false;
        }
      }
      uVar2 = sub_0ad30();
      iVar14 = extraout_A0_17;
      if (bVar22) goto LAB_00009f1a;
      uVar20 = false;
      if (sVar11 != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar14 + 0x30) == '\a') {
      *(undefined2 *)(iVar14 + 0x30) = 0x100;
      return uVar2;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar14 + 0x30) = 0x700;
    return uVar2;
  case 0x29:
    *(ushort *)(in_A1 + 0xc) = 0xd00;
    return uVar2;
  case 0x2b:
    estado_despacha();
  case 0x30:
    sub_069cc();
    in_A1 = extraout_A0_06;
    if (_fase == 7) {
      uVar2 = (uint)(ushort)(_camera_x + 0x168U);
      if (*(ushort *)(extraout_A0_06 + 4) <= (ushort)(_camera_x + 0x168U)) {
        return uVar2;
      }
    }
    else {
      uVar2 = (uint)(ushort)(_camera_x - 0x60U);
      if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_06 + 4)) {
        return uVar2;
      }
    }
sub_06c6e:
    if (*(char *)in_A1 == 'E') {
      uVar2 = sub_095e8();
      in_A1 = extraout_A0_09;
    }
sub_103d0:
    *in_A1 = 0;
    in_A1[1] = 0;
    in_A1[2] = 0;
    in_A1[3] = 0;
    in_A1[4] = 0;
    in_A1[5] = 0;
    in_A1[6] = 0;
    in_A1[7] = 0;
    in_A1[8] = 0;
    in_A1[9] = 0;
    in_A1[10] = 0;
    in_A1[0xb] = 0;
    in_A1[0xc] = 0;
    in_A1[0xd] = 0;
    in_A1[0xe] = 0;
    in_A1[0xf] = 0;
    in_A1[0x10] = 0;
    in_A1[0x11] = 0;
    in_A1[0x12] = 0;
    in_A1[0x13] = 0;
    in_A1[0x14] = 0;
    in_A1[0x15] = 0;
    in_A1[0x16] = 0;
    in_A1[0x17] = 0;
    in_A1[0x18] = 0;
    in_A1[0x19] = 0;
    in_A1[0x1a] = 0;
    in_A1[0x1b] = 0;
    in_A1[0x1c] = 0;
    in_A1[0x1d] = 0;
    in_A1[0x1e] = 0;
    in_A1[0x1f] = 0;
    return uVar2;
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x36:
    *(byte *)((int)in_A1 + -1) = *(byte *)unaff_A2;
    *(byte *)((int)in_A1 + -1) = *unaff_A4;
    *(byte *)((int)unaff_A2 + -1) = *unaff_A6;
    unaff_A3[-1] = *(byte *)((int)in_A1 + -1);
    unaff_A4[-1] = *(byte *)((int)unaff_A2 + -1);
    puVar12 = (uint *)&DAT_ffffff0c;
    if (in_A1 != (uint *)&jogador1) {
      puVar12 = (uint *)&DAT_ffffff14;
    }
    uVar2 = *puVar12;
    sVar11 = 5;
    puVar12 = (uint *)0x5958;
    while (uVar2 != *puVar12) {
      sVar11 = sVar11 + -1;
      puVar12 = puVar12 + 1;
      if (sVar11 == -1) {
        return uVar2;
      }
    }
    puVar13 = &vidas_p1;
    if (in_A1 != (uint *)&jogador1) {
      puVar13 = &vidas_p2;
    }
    DAT_ffffff35 = (undefined1)sVar11;
    *puVar13 = *(undefined1 *)(sVar11 + 0x5970);
code_r0x00005956:
    return uVar2;
  case 0x37:
    puVar12 = (uint *)((int)in_A1 + 1);
    *(byte *)in_A1 = *(byte *)in_A1 | 0xf9;
    if (*(char *)((int)in_A1 + 0x41) != '\0') {
      *(byte *)((int)in_A1 + 2) = *(byte *)((int)in_A1 + 2) | 0xc0;
sub_0b1da:
      uVar4 = 2;
      goto anim_define_e_avanca;
    }
    goto code_r0x00006abc;
  case 0x39:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3a:
    *(ushort *)((int)in_A1 + 0x52) = (ushort)in_A1;
    uVar2 = objeto_acha_livre();
    *(undefined2 *)(extraout_A0_22 + 0x56) = extraout_A1w;
    return uVar2;
  case 0x3b:
  case 0x4f:
  case 0x56:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3c:
  case 0x57:
    if ((short)uVar4 < 0) {
      *(ushort *)(in_A1 + 0xc) = 0x600;
      return uVar2;
    }
    uVar2 = sub_092c8();
    iVar14 = extraout_A0_13;
    if ((*(byte *)(extraout_A0_13 + 1) & 4) == 0) {
      if (DAT_fffffa1a != '\0') {
        return uVar2;
      }
      bVar7 = sorteia();
      bVar7 = (bVar7 & 3) * '\x02' + 3;
      uVar2 = (uint)bVar7;
      *(byte *)(extraout_A0_14 + 0xd) = bVar7;
      *(byte *)(extraout_A0_14 + 1) = *(byte *)(extraout_A0_14 + 1) | 4;
      iVar14 = extraout_A0_14;
    }
    if (*(char *)(iVar14 + 10) == '\x04') {
      *(undefined2 *)(iVar14 + 0x30) = 0x100;
    }
    return uVar2;
  case 0x3d:
    in_A1[-1] = unaff_D6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x3e:
code_r0x00006abc:
    *(byte *)((int)puVar12 + 1) = *(byte *)((int)puVar12 + 1) | 0x40;
sub_06ac4:
    uVar4 = 0;
anim_define_e_avanca:
    *(char *)(puVar12 + 0xc) = *(char *)(puVar12 + 0xc) + '\x01';
    puVar12[1] = (uint)in_A1;
    *(ushort *)((int)puVar12 + 0xe) = 0;
    *(ushort *)(puVar12 + 2) = uVar4;
    *(undefined1 *)((int)puVar12 + 10) = 0;
    sVar11 = *(short *)((int)in_A1 + (int)(short)uVar4);
    puVar13 = (undefined1 *)((int)in_A1 + sVar11 + 1);
    *(undefined1 *)(puVar12 + 3) = *puVar13;
    *(undefined1 *)((int)puVar12 + 0xd) = *puVar13;
    uVar4 = *(ushort *)((int)in_A1 + sVar11 + 2);
    uVar2 = uVar4 & 0xffff7fff;
    puVar13 = puVar13 + (short)uVar2;
    if ((uVar4 & 0x8000) != 0) {
      puVar13 = puVar13 + 2;
    }
    *(undefined1 *)((int)puVar12 + 2) = *puVar13;
    *(undefined1 *)((int)puVar12 + 3) = puVar13[1];
    return uVar2;
  case 0x3f:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x40:
  case 0x58:
    goto sub_069a6;
  case 0x41:
    uVar9 = 0xdf0000;
    iVar14 = 0xff5e00;
    goto sub_0ba46;
  case 0x42:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x44:
  case 0x4a:
    *unaff_A4 = *unaff_A4 | 0x7b;
    *(byte *)((int)in_A1 + -1) = *(byte *)((int)in_A1 + -1) | 0xc0;
    *(byte *)((int)in_A1 + -2) = *(byte *)((int)in_A1 + -2) | 0xc0;
    cVar6 = *(char *)((int)in_A1 + 0xb) + -1;
    *(char *)((int)in_A1 + 0xb) = cVar6;
    if (cVar6 == '\0') {
      *(char *)((int)in_A1 + 0x2e) = *(char *)((int)in_A1 + 0x2e) + '\x02';
      anim_define_mesmo_mapa();
      uVar2 = anim_duracao_le();
      *(undefined1 *)(extraout_A0 + 0x51) = 1;
      return uVar2;
    }
    return (uVar4 | 0x30) | 0x18;
  case 0x46:
    *(undefined1 *)in_A1 = 0x66;
    *(ushort *)(in_A1 + 0x14) = (ushort)in_A1;
    *(ushort *)(in_A1 + 0x15) = 0x15;
    *(undefined1 *)((int)in_A1 + 0x59) = 7;
    *(ushort *)((int)in_A1 + 0x56) = 0x28;
    *(undefined1 *)(in_A1 + 0xc) = 9;
    uVar2 = 0xfec0;
    uVar9 = 0x980048;
    iVar14 = 0xff5e02;
sub_0ba46:
    uVar8 = uVar9 >> 0x10;
    psVar15 = (short *)((short)((short)uVar9 << 2) + iVar14);
    do {
      *psVar15 = (short)uVar2 + *psVar15;
      psVar15 = psVar15 + 2;
      uVar4 = (short)uVar8 - 1;
      uVar8 = (uint)uVar4;
    } while (uVar4 != 0xffff);
    return uVar2;
  case 0x48:
    *in_A1 = *in_A1 | 0x200130;
    *in_A1 = *in_A1 | 0x100190;
    *in_A1 = *in_A1 | 0x100058;
    *in_A1 = *in_A1 | 0x1c0;
    *in_A1 = *in_A1 | 0x104eba;
    pbVar16 = (byte *)((int)unaff_A2 + (short)uVar4 + 0x50);
    bVar7 = *pbVar16 | 0x68;
    *pbVar16 = bVar7;
    if (bVar7 != 0) {
      return uVar2;
    }
    cVar6 = *(char *)((int)in_A1 + 0x52) + -1;
    *(char *)((int)in_A1 + 0x52) = cVar6;
    if (cVar6 != '\0') {
      *(undefined1 *)(in_A1 + 0xc) = 1;
      return uVar2;
    }
    uVar2 = paleta_carrega();
    in_A1 = extraout_A0_10;
    goto sub_06c6e;
  case 0x49:
    *(undefined1 *)((int)in_A1 + 0x47) = 10;
    *(undefined1 *)(in_A1 + 0xc) = 3;
    *(byte *)((int)in_A1 + 1) = *(byte *)((int)in_A1 + 1) | 4;
    uVar4 = *(ushort *)(in_A1 + 4);
    uVar5 = *(ushort *)(in_A1 + 5);
    uVar10 = *(ushort *)(in_A1 + 6);
    sVar11 = 9;
    bVar22 = false;
    puVar17 = (undefined4 *)0x6bd8;
    while (uVar2 = sub_07eea(), bVar22) {
      uVar10 = uVar10 - 8;
      unaff_A6[0] = 0x11;
      unaff_A6[1] = 0x10;
      *(ushort *)(unaff_A6 + 0x10) = uVar4 - 0xc;
      *(ushort *)(unaff_A6 + 0x14) = uVar5 + 4;
      *(ushort *)(unaff_A6 + 0x18) = uVar10;
      *(undefined4 *)(unaff_A6 + 0x1c) = *puVar17;
      *(undefined4 *)(unaff_A6 + 0x24) = puVar17[1];
      pbVar16 = (byte *)((int)puVar17 + 9);
      unaff_A6[0x31] = *(byte *)(puVar17 + 2);
      puVar17 = (undefined4 *)((int)puVar17 + 10);
      bVar7 = *(byte *)((short)(ushort)*pbVar16 + 0x6bd4);
      sVar3 = (ushort)bVar7 + *(short *)(unaff_A6 + 0x10);
      *(short *)(unaff_A6 + 0x10) = sVar3;
      bVar22 = sVar3 == 0;
      sVar11 = sVar11 + -1;
      if (sVar11 == -1) {
        return (uint)bVar7;
      }
    }
    if (*extraout_A1 == '\t') {
      return uVar2;
    }
    extraout_A1[0x7e] = '\0';
    extraout_A1[0x7f] = '\0';
    extraout_A1[0x7c] = '\0';
    return uVar2;
  case 0x4c:
    pbVar16 = (byte *)((int)in_A1 + (short)&stack0x00000000 * 4 + 0x16);
    *pbVar16 = *pbVar16 | 0x7c;
    *(ushort *)in_A1 = 0xace;
    paleta_suja = 1;
    return uVar2;
  case 0x4e:
    return uVar2;
  case 0x50:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x51:
    *unaff_A4 = *unaff_A4 | 0x32;
    halt_baddata();
  case 0x53:
    return uVar2;
  case 0x54:
    if (*(char *)((int)in_A1 + 0xb) != '\0') {
      *(undefined1 *)(in_A1 + 0xc) = 1;
      in_A1 = (uint *)0x6d628;
      goto sub_0b1da;
    }
    *(byte *)((int)in_A1 + 0x3a) = *(byte *)((int)in_A1 + 0x3a) | 1;
    *(ushort *)(in_A1 + 6) = 0xa0;
    in_A1 = (uint *)0x6d628;
    goto sub_06ac4;
  case 0x55:
    vira_para_o_alvo();
    uVar2 = vai_ao_ponto();
    if (!(bool)uVar20) {
      *(undefined2 *)(extraout_A0_23 + 0x30) = 0xc00;
      return uVar2;
    }
    goto move_com_colisao;
  case 0x59:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x5a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = energia_soma();
  cVar6 = -0x45;
code_r0x00005976:
  sVar11 = 2;
  pcVar19 = &som_fila;
  do {
    if (cVar6 == *pcVar19) {
      return uVar2;
    }
    sVar11 = sVar11 + -1;
    pcVar19 = pcVar19 + 1;
  } while (sVar11 != -1);
  sVar11 = 2;
  pcVar19 = &som_fila;
  do {
    if (*pcVar19 == '\0') {
      *pcVar19 = cVar6;
      return uVar2;
    }
    pcVar19 = pcVar19 + 1;
    sVar11 = sVar11 + -1;
  } while (sVar11 != -1);
  return uVar2;
code_r0x0000691c:
sub_069a6:
  *(char *)(in_A1 + 0x14) = (char)in_D1;
  sub_06aa6();
  sub_06abc();
  uVar2 = 4;
  psVar15 = (short *)0xfffffb24;
  do {
    if (extraout_A0_07 == *psVar15) {
      *psVar15 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return uVar2;
    }
    uVar4 = (short)uVar2 - 1;
    uVar2 = (uint)uVar4;
    psVar15 = psVar15 + 1;
  } while (uVar4 != 0xffff);
  return 0xffff;
}

/* 0x06A04  */
void sub_06a04(void)

{
  short sVar1;
  char *pcVar2;
  
  energia_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x45) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x45;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A08  */
void sub_06a08(void)

{
  short sVar1;
  char *pcVar2;
  
  energia_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x45) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x45;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A0A  */
void sub_06a0a(void)

{
  short sVar1;
  char *pcVar2;
  
  energia_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x45) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x45;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A14  */
void sub_06a14(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *extraout_A0;
  byte *pbVar5;
  
  sub_05976();
  sub_10dca();
  sVar2 = 0;
  sVar4 = 10;
  pbVar5 = &vidas_p1;
  if (extraout_A0 != &jogador1) {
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

/* 0x06A2A  */
void sub_06a2a(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *extraout_A0;
  byte *pbVar5;
  
  sub_06a60();
  sub_10dca();
  sVar2 = 0;
  sVar4 = 10;
  pbVar5 = &vidas_p1;
  if (extraout_A0 != &jogador1) {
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

/* 0x06A3A  */
void sub_06a3a(void)

{
  int iVar1;
  short sVar2;
  ushort uVar3;
  short sVar4;
  undefined1 *extraout_A0;
  byte *pbVar5;
  
  sub_10dca();
  sVar2 = 0;
  sVar4 = 10;
  pbVar5 = &vidas_p1;
  if (extraout_A0 != &jogador1) {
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

/* 0x06A46  */
void sub_06a46(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x39) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x39;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A4A  */
void sub_06a4a(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x39) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x39;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A4C  */
void sub_06a4c(void)

{
  short sVar1;
  char *pcVar2;
  
  pontos_soma();
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x39) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x39;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A60  */
void sub_06a60(void)

{
  short sVar1;
  char *pcVar2;
  
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x39) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x39;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06A66  */
void sub_06a66(void)

{
  char *in_A0;
  char *extraout_A0;
  
  if (in_A0[0x51] == '\x01') {
    return;
  }
  if (_fase == 7) {
    if (*(ushort *)(in_A0 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(in_A0 + 0x10)) {
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06A70  */
void sub_06a70(void)

{
  char *in_A0;
  char *extraout_A0;
  
  if (_fase == 7) {
    if (*(ushort *)(in_A0 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(in_A0 + 0x10)) {
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06A92  */
void sub_06a92(void)

{
  char *in_A0;
  char *extraout_A0;
  
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06A98  */
undefined4 sub_06a98(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x10;
  return 0;
}

/* 0x06A9E  */
undefined4 sub_06a9e(void)

{
  return 0;
}

/* 0x06AA6  */
void sub_06aa6(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(_fase + 0x6ab4) | *(byte *)(in_A0 + 1);
  return;
}

/* 0x06ABC  */
void sub_06abc(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  short *in_A1;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(short **)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = 0;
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

/* 0x06AC2  */
void sub_06ac2(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  short *in_A1;
  undefined1 *puVar3;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(short **)(in_A0 + 4) = in_A1;
  *(undefined2 *)(in_A0 + 0xe) = 0;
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

/* 0x06AC4  */
void sub_06ac4(void)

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

/* 0x06ACA  */
void sub_06aca(void)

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

/* 0x06AD0  */
void sub_06ad0(void)

{
  contato_testa();
  return;
}

/* 0x06AF0  */
void sub_06af0(void)

{
  return;
}

/* 0x06AF4  */
void sub_06af4(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  
  estado_despacha();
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

/* 0x06B0A  */
void sub_06b0a(void)

{
  int extraout_A0;
  
  sub_06abc();
  if (*(char *)(extraout_A0 + 0x31) != '\0') {
    *(char *)(extraout_A0 + 9) = *(char *)(extraout_A0 + 0x31);
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) | 1;
  *(undefined2 *)(extraout_A0 + 0x18) = 0xa0;
  return;
}

/* 0x06B34  */
void sub_06b34(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  char *extraout_A1;
  char *extraout_A1_00;
  char *pcVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined2 *unaff_A6;
  undefined1 in_ZF;
  bool bVar9;
  
  contato_testa();
  if ((bool)in_ZF) {
    return;
  }
  if (unaff_D7b != '\x05') {
    pcVar6 = extraout_A1;
    if (unaff_D7b == '\x03') goto LAB_00006bc2;
    if (unaff_D7b != '\x02') {
      return;
    }
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) & 0xfe;
  sub_06aca();
  sub_07e54();
  *(undefined1 *)(extraout_A0_00 + 0x47) = 10;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 3;
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
  sVar1 = *(short *)(extraout_A0_00 + 0x10);
  sVar2 = *(short *)(extraout_A0_00 + 0x14);
  sVar5 = *(short *)(extraout_A0_00 + 0x18);
  sVar4 = 9;
  bVar9 = false;
  puVar8 = (undefined4 *)0x6bd8;
  while (sub_07eea(), pcVar6 = extraout_A1_00, bVar9) {
    sVar5 = sVar5 + -8;
    *unaff_A6 = 0x1110;
    unaff_A6[8] = sVar1 + -0xc;
    unaff_A6[10] = sVar2 + 4;
    unaff_A6[0xc] = sVar5;
    *(undefined4 *)(unaff_A6 + 0xe) = *puVar8;
    *(undefined4 *)(unaff_A6 + 0x12) = puVar8[1];
    pbVar7 = (byte *)((int)puVar8 + 9);
    *(undefined1 *)((int)unaff_A6 + 0x31) = *(undefined1 *)(puVar8 + 2);
    puVar8 = (undefined4 *)((int)puVar8 + 10);
    sVar3 = (ushort)*(byte *)((short)(ushort)*pbVar7 + 0x6bd4) + unaff_A6[8];
    unaff_A6[8] = sVar3;
    bVar9 = sVar3 == 0;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      return;
    }
  }
LAB_00006bc2:
  if (*pcVar6 != '\t') {
    pcVar6[0x7e] = '\0';
    pcVar6[0x7f] = '\0';
    pcVar6[0x7c] = '\0';
  }
  return;
}

/* 0x06C3C  */
void sub_06c3c(void)

{
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar1;
  undefined1 in_ZF;
  
  objeto_move();
  cenario_colisao_le();
  if ((bool)in_ZF) {
    *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0xf000;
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

/* 0x06C52  */
void sub_06c52(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x47) + -1;
  *(char *)(in_A0 + 0x47) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0x47) = 8;
    *(undefined1 *)(in_A0 + 0x30) = 4;
  }
  return;
}

/* 0x06C66  */
void sub_06c66(void)

{
  char cVar1;
  char *in_A0;
  char *extraout_A0;
  
  cVar1 = in_A0[0x47] + -1;
  in_A0[0x47] = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06C6E  */
void sub_06c6e(void)

{
  char *in_A0;
  char *extraout_A0;
  
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06C84  */
void sub_06c84(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x06C96  */
void sub_06c96(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 0x3a) = *(byte *)(in_A0 + 0x3a) | 1;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d25e;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d25e;
  puVar3 = (undefined1 *)(iVar2 + 0x6d25f);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d260);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06CAC  */
void sub_06cac(void)

{
  short unaff_D6w;
  short sVar1;
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  char *pcVar2;
  undefined1 in_ZF;
  
  sub_06ad0();
  if ((bool)in_ZF) {
    return;
  }
  if (unaff_D7b != '\x05') {
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A1 + 0x7e) = 0;
      *(undefined1 *)(extraout_A1 + 0x7c) = 0;
      return;
    }
    if (unaff_D7b != '\x02') {
      return;
    }
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) & 0xfe;
  sub_07e54();
  *(undefined2 *)(extraout_A0_00 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x6d0a);
  anim_define_mesmo_mapa();
  *(undefined2 *)(extraout_A0_01 + 0x24) = 0xfff7;
  *(undefined1 *)(extraout_A0_01 + 0x30) = 2;
  *(undefined1 *)(extraout_A0_01 + 0x47) = 0x18;
  *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 4;
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x3f) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x3f;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x06D0E  */
void sub_06d0e(void)

{
  char cVar1;
  int iVar2;
  char *extraout_A0;
  char *in_A0;
  int extraout_A0_00;
  undefined1 uVar3;
  
  cVar1 = in_A0[0x47] + -1;
  in_A0[0x47] = cVar1;
  if (cVar1 != '\0') {
    iVar2 = 0xe800;
    if (-1 < *(int *)(in_A0 + 0x24)) {
      iVar2 = 0x18000;
    }
    iVar2 = iVar2 + *(int *)(in_A0 + 0x24);
    *(int *)(in_A0 + 0x24) = iVar2;
    uVar3 = iVar2 == 0;
    objeto_move();
    cenario_colisao_le();
    if (!(bool)uVar3) {
      *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfffc0000;
    }
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06D40  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Type propagation algorithm not settling */
byte * sub_06d40(void)

{
  uint uVar1;
  undefined2 uVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  short extraout_D1w;
  uint in_D1;
  undefined2 uVar7;
  ushort unaff_D2w;
  short unaff_D3w;
  byte *unaff_D4;
  ushort uVar8;
  short unaff_D5w;
  short unaff_D6w;
  short sVar9;
  short unaff_D7w;
  byte bVar10;
  undefined1 *extraout_A0;
  uint *in_A0;
  uint *extraout_A0_00;
  undefined1 *extraout_A0_01;
  int extraout_A0_02;
  char *extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  uint *extraout_A0_11;
  uint *puVar11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  uint *extraout_A0_17;
  uint *extraout_A0_18;
  uint *extraout_A0_19;
  uint *extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  uint *extraout_A0_23;
  int extraout_A0_24;
  byte *pbVar12;
  byte *extraout_A1;
  int iVar13;
  ushort *puVar14;
  ushort *puVar15;
  short *psVar16;
  undefined1 *puVar17;
  undefined1 *extraout_A1_00;
  undefined1 *extraout_A1_01;
  undefined1 *extraout_A1_02;
  undefined1 *extraout_A1_03;
  undefined1 *extraout_A1_04;
  undefined1 *extraout_A1_05;
  undefined1 *extraout_A1_06;
  undefined1 *extraout_A1_07;
  byte *extraout_A1_08;
  byte *extraout_A1_09;
  uint *unaff_A2;
  undefined4 *puVar18;
  ushort *puVar19;
  undefined2 *puVar20;
  undefined2 *puVar21;
  ushort *unaff_A3;
  uint *unaff_A4;
  uint *unaff_A6;
  int iVar22;
  char *pcVar23;
  bool bVar24;
  undefined1 uVar25;
  int *piVar26;
  
  iVar13 = 0x6d48;
estado_despacha:
  uVar8 = *(ushort *)(iVar13 + (short)((ushort)*(byte *)(in_A0 + 0xc) * 2));
  pbVar5 = (byte *)(uint)uVar8;
  pbVar12 = pbVar5;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(pbVar5) {
  case (byte *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4:
    halt_baddata();
  case (byte *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xa:
    *(byte *)unaff_A6 = *(byte *)unaff_A6 - (char)unaff_D6w;
    halt_baddata();
  case (byte *)0x14:
    halt_baddata();
  case (byte *)0x18:
    halt_baddata();
  case (byte *)0x24:
    halt_baddata();
  case (byte *)0x30:
    halt_baddata();
  case (byte *)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x50:
    halt_baddata();
  case (byte *)0x60:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x6a8:
    if (3 < (ushort)(uVar8 - _DAT_ffffe01e)) {
      return (byte *)(uint)(ushort)(uVar8 - _DAT_ffffe01e);
    }
    DAT_fffffa05 = DAT_fffffa05 & 0xfd;
    _onda_estado = 4;
    pbVar12 = &objetos;
    sVar9 = 0x1f;
    goto LAB_000006dc;
  case (byte *)0x117c:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    pbVar12 = (byte *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      pbVar12 = (byte *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return pbVar12;
  case (byte *)0x3168:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x43f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4efa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x5228:
    goto code_r0x00005228;
  case (byte *)0x5328:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x660e:
    if (uVar8 == 0) {
      *(undefined2 *)(in_A0 + 5) = 0x40;
    }
    return pbVar5;
  case (byte *)0x6abc:
    *(undefined2 *)(in_A0 + 6) = 0x50;
    *(undefined2 *)(in_A0 + 0x18) = *(undefined2 *)(in_A0 + 6);
    *(undefined1 *)((int)in_A0 + 0x47) = 0x14;
    *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x40;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    in_A0[1] = 0x6d2a6;
    *(undefined2 *)((int)in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 2) = 0;
    *(undefined1 *)((int)in_A0 + 10) = 0;
    iVar13 = (int)sRam0006d2a6;
    puVar17 = (undefined1 *)(iVar13 + 0x6d2a7);
    *(undefined1 *)(in_A0 + 3) = *puVar17;
    *(undefined1 *)((int)in_A0 + 0xd) = *puVar17;
    uVar8 = *(ushort *)(iVar13 + 0x6d2a8);
    pbVar12 = (byte *)(uVar8 & 0xffff7fff);
    puVar17 = puVar17 + (short)pbVar12;
    if ((uVar8 & 0x8000) != 0) {
      puVar17 = puVar17 + 2;
    }
    *(undefined1 *)((int)in_A0 + 2) = *puVar17;
    *(undefined1 *)((int)in_A0 + 3) = puVar17[1];
    return pbVar12;
  case (byte *)0x6d88:
    *(undefined2 *)(in_A0 + 9) = 3;
    *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    return pbVar5;
  case (byte *)0x6d94:
    in_A0[9] = in_A0[9] + 0x5800;
    objeto_move();
    bVar24 = false;
    pbVar5 = (byte *)sub_0ad24();
    if (bVar24) {
      return pbVar5;
    }
    *(undefined1 *)((int)extraout_A0_00 + 0x47) = 1;
    in_A0 = extraout_A0_00;
  case (byte *)0x6d72:
    cVar4 = *(char *)((int)in_A0 + 0x47) + -1;
    *(char *)((int)in_A0 + 0x47) = cVar4;
    if (cVar4 == '\0') {
      *(undefined1 *)((int)in_A0 + 0x47) = 4;
      *(char *)((int)in_A0 + 10) = *(char *)((int)in_A0 + 10) + '\x01';
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
    }
    return pbVar5;
  case (byte *)0x6db2:
    uVar7 = *(undefined2 *)(in_A0 + 4);
    uVar2 = *(undefined2 *)(in_A0 + 0x18);
    pbVar12 = (byte *)sub_06c6e();
    *(undefined2 *)(extraout_A0_01 + 0x10) = uVar7;
    *(undefined2 *)(extraout_A0_01 + 0x18) = uVar2;
    *extraout_A0_01 = 0x14;
    *(undefined4 *)(extraout_A0_01 + 4) = 0x6d2a6;
    extraout_A0_01[1] = extraout_A0_01[1] | 0x40;
    return pbVar12;
  case (byte *)0xd2a6:
    pbVar12 = (byte *)(in_D1 | 1);
    sVar9 = *(short *)((int)in_A0 + 0x66) + -1;
    *(short *)((int)in_A0 + 0x66) = sVar9;
    if (sVar9 == 0) {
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
      return pbVar5;
    }
    puVar17 = (undefined1 *)0xd2bc;
    uVar8 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0xc) * 2) + 0xd2bc);
    pbVar5 = (byte *)(uint)uVar8;
    switch(*(byte *)(in_A0 + 0xc)) {
    case 0:
    case 0x1f:
    case 0x39:
    case 0x3c:
    case 0x54:
    case 0x57:
    case 0x71:
    case 0x74:
    case 0x93:
    case 0x96:
    case 0xca:
    case 0xcd:
      goto sub_0d2c2;
    case 1:
    case 0x44:
    case 0x5f:
    case 0x7c:
      goto sub_0d2d4;
    case 2:
    case 0x97:
    case 0xce:
      *(short *)(in_A0 + 0x15) = *(short *)(in_A0 + 0x15) + -1;
    case 0x3e:
      pbVar5 = (byte *)(uint)*(ushort *)(in_A0 + 0x15);
code_r0x0000d2ea:
      if (((ushort)pbVar5 & 0xf) != 0xf) {
        return (byte *)((uint)pbVar5 & 0xffff000f);
      }
      *(char *)(in_A0 + 0x16) = *(char *)(in_A0 + 0x16) + '\x01';
      puVar11 = in_A0;
      if (5 < *(byte *)(in_A0 + 0x16)) {
code_r0x0000d300:
        *(undefined1 *)(in_A0 + 0x16) = 0;
        puVar11 = in_A0;
      }
      pbVar5 = (byte *)0x0;
code_r0x0000d308:
      uVar8 = (ushort)CONCAT31((int3)((uint)pbVar5 >> 8),*(undefined1 *)(puVar11 + 0x16));
code_r0x0000d30c:
      uVar8 = uVar8 << 2;
      puVar17 = (undefined1 *)0x3f53e;
code_r0x0000d314:
      _DAT_fffff43a = *(undefined2 *)(puVar17 + (short)uVar8);
      pbVar5 = (byte *)(uint)(ushort)(uVar8 + 2);
code_r0x0000d31c:
      if (0xb < (ushort)pbVar5) {
code_r0x0000d322:
        pbVar5 = (byte *)0x0;
      }
LAB_0000d324:
      _DAT_fffff43c = *(undefined2 *)(puVar17 + (short)pbVar5);
      return pbVar5;
    case 3:
    case 0x3d:
    case 0x3f:
    case 0x5a:
    case 0x77:
    case 0x99:
    case 0xd0:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x3028;
    case 0x58:
    case 0x75:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x240;
code_r0x0000d2ec:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 4:
    case 5:
    case 10:
    case 0x41:
    case 0x5c:
    case 0x79:
    case 0x9a:
    case 0x9b:
    case 0xa6:
    case 0xd1:
    case 0xd2:
    case 0xdd:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 6:
    case 0x42:
    case 0x45:
    case 0x5d:
    case 0x60:
    case 0x7a:
    case 0x7d:
    case 0xa2:
    case 0xd9:
      pbRam0000d2bc = pbVar12;
      return pbVar5;
    case 7:
      goto code_r0x0000d31c;
    case 8:
    case 0xd:
    case 0x14:
    case 0x16:
    case 0xa4:
    case 0xaa:
    case 0xdb:
    case 0xe1:
      puVar17 = (undefined1 *)0xd2bc;
      goto code_r0x0000d314;
    case 9:
    case 0xf:
    case 0x22:
    case 0x9c:
    case 0xa5:
    case 0xb2:
    case 0xba:
    case 0xd3:
    case 0xdc:
    case 0xe9:
    case 0xf1:
      goto code_r0x0000e438;
    case 0xb:
    case 0x11:
    case 0xa7:
    case 0xbc:
    case 0xde:
    case 0xf3:
      goto code_r0x0000d2ec;
    case 0xc:
    case 0x13:
    case 0x8d:
    case 0xa9:
    case 0xc4:
    case 0xe0:
    case 0xfb:
      _camera_A = 3;
      paleta_carrega();
      arte_carrega();
      mapa_bytes_carrega();
      _temporizador = 600;
      sub_127ba();
      som_toca();
      _DAT_00c00004 = CONCAT22(_DAT_ffffff46,DAT_00c00004_2);
      unaff_D4 = (byte *)0x9;
      iVar13 = 0x43940003;
      iVar22 = -0xb6;
      do {
        *(int *)((int)register0x0000003c + -4) = iVar13;
        *(undefined4 *)((int)register0x0000003c + -8) = 0x12696;
        sub_12888();
        *(undefined4 *)((int)register0x0000003c + -8) = 0x126a4;
        sub_12888();
        bVar10 = *(byte *)(iVar22 + -4);
        *(byte *)(iVar22 + -4) = bVar10 & 0x7f;
        if ((bVar10 & 0x80) == 0) {
          *(byte *)(iVar22 + -4) = *(byte *)(iVar22 + -4) & 0xbf;
        }
        register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + -8);
        *(char **)register0x0000003c = (char *)(iVar22 + 3);
        pcVar23 = (char *)(iVar22 + 4);
        if (((*(char *)(iVar22 + 3) == '\x1b') ||
            (pcVar23 = (char *)(iVar22 + 5), *(char *)(iVar22 + 4) == '\x1b')) ||
           (pcVar23 = (char *)(iVar22 + 6), *(char *)(iVar22 + 5) == '\x1b')) {
          pcVar23[-1] = '\0';
        }
LAB_000126e2:
        iVar22 = *(int *)register0x0000003c;
        piVar26 = (int *)((int)register0x0000003c + 4);
        *(undefined4 *)register0x0000003c = 0x126ea;
        sub_1290a();
        iVar22 = iVar22 + 2;
        *(undefined4 *)register0x0000003c = 0x12702;
        pbVar12 = (byte *)sub_1290a();
        register0x0000003c = (BADSPACEBASE *)((int)register0x0000003c + 8);
        iVar13 = *piVar26 + 0x1000000;
        uVar8 = (short)unaff_D4 - 1;
        unaff_D4 = (byte *)(uint)uVar8;
      } while (uVar8 != 0xffff);
      return pbVar12;
    case 0xe:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
      *(ushort *)((int)unaff_A2 + -2) = *(ushort *)((int)unaff_A2 + -2) | 0x303c;
      *(byte *)in_A0 = *(byte *)in_A0 | 0x3c;
      uRam5228000a = *(undefined4 *)((int)unaff_A6 + (int)unaff_D4 * 8 + -0x46);
      goto code_r0x000138dc;
    case 0x10:
    case 0xbb:
    case 0xf2:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x26;
      in_A0 = (uint *)((int)in_A0 + 1);
sub_0d2c2:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 1;
      break;
    case 0x12:
    case 0x37:
    case 0x50:
    case 0x6d:
    case 0x8a:
    case 0xa8:
    case 0xbd:
    case 0xdf:
    case 0xf4:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x15:
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x80;
      goto sub_0b21e;
    case 0x17:
      sub_0ba5c();
      DAT_fffffa0e = 4;
      sub_10502();
      DAT_fffffa0e = 0;
      *(undefined1 *)(extraout_A0_12 + 0x68) = 2;
      cena_ponteiro_paleta();
      fade_objeto_init();
      cena_ponteiro_paleta();
      pbVar12 = (byte *)fade_objeto_init();
      *(undefined1 *)(extraout_A0_13 + 0x30) = 2;
      return pbVar12;
    case 0x18:
    case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x19:
    case 0x30:
      iVar13 = (int)in_A0 + 1;
      uVar25 = *(char *)unaff_A3 == *(char *)in_A0;
      goto code_r0x0000defe;
    case 0x1b:
      *(ushort *)((int)unaff_A2 + -2) = *(ushort *)((int)unaff_A2 + -2) | 0xd1a8;
      *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0xa8;
      *(byte *)((int)unaff_A4 + -2) = *(byte *)((int)unaff_A4 + -2) | 8;
      in_A0[9] = 0x40000;
      sub_13a7a();
      in_A0 = extraout_A0_23;
      goto code_r0x0000b20e;
    case 0x1c:
    case 0x6b:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x12;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x1d:
    case 0x20:
    case 0x24:
    case 0x27:
      goto code_r0x0000d314;
    case 0x1e:
      *(undefined2 *)((int)in_A0 + 0x66) = 0x20;
      *(undefined2 *)(in_A0 + 0x19) = 0x500;
      bVar24 = false;
      uVar25 = 0;
      pbVar12 = (byte *)contato_troca_estado();
      if (bVar24) {
        return pbVar12;
      }
      ponto_ao_lado_com_recuo();
      pbVar5 = (byte *)vai_ao_ponto();
      iVar13 = extraout_A0_14;
code_r0x0000defe:
      if (!(bool)uVar25) {
        *(undefined2 *)(iVar13 + 0x30) = 0x1100;
        return pbVar5;
      }
      cenario_colisao_le();
      if ((bool)uVar25) {
        sub_09f96();
        sub_0a00e();
        *(int *)(extraout_A0_06 + 0x24) = *(int *)(extraout_A0_06 + 0x24) + 0x12000;
        if (((*(byte *)(extraout_A0_06 + 0x25) & 0x80) == 0) &&
           (0xfffff < *(uint *)(extraout_A0_06 + 0x24))) {
          *(undefined4 *)(extraout_A0_06 + 0x24) = 0x100000;
        }
        iVar13 = *(int *)(extraout_A0_06 + 0x24) + *(int *)(extraout_A0_06 + 0x18);
        *(int *)(extraout_A0_06 + 0x18) = iVar13;
        bVar24 = iVar13 == 0;
        cenario_colisao_le();
        if (bVar24) {
          if (0xff < unaff_D6w) {
            extraout_A0_03[1] = extraout_A0_03[1] | 0x10;
          }
          if (*(short *)(extraout_A0_03 + 0x18) < 0xfc) {
            return (byte *)0x0;
          }
        }
        else if (*(short *)(extraout_A0_03 + 0x18) < 0xfd) {
          if (((*(ushort *)(extraout_A0_03 + 8) & 0xfffd) == 4) &&
             (0xd < (ushort)(*(short *)(extraout_A0_03 + 0x18) - unaff_D6w))) {
            if (unaff_D6w != 0) {
              return (byte *)0x0;
            }
          }
          else {
            *(short *)(extraout_A0_03 + 0x18) = unaff_D6w;
            if (unaff_D6w != 0) {
              return (byte *)0x1;
            }
          }
        }
        if (*extraout_A0_03 != '(') {
          sub_0997e();
          sub_095e8();
          *(undefined2 *)(extraout_A0_04 + 0x30) = 0x600;
        }
        return (byte *)0x0;
      }
      if ((char)unaff_D7w == '\x02') {
        *(short *)(extraout_A0_05 + 0x10) = *(short *)(extraout_A0_05 + 0x10) + 1;
      }
      if ((char)unaff_D7w == '\x03') {
        *(short *)(extraout_A0_05 + 0x10) = *(short *)(extraout_A0_05 + 0x10) + -1;
      }
      if (_fase == 6) {
        if ((((*(int *)(extraout_A0_05 + 0x1c) == 0) || (*(int *)(extraout_A0_05 + 0x1c) < 0)) &&
            (iVar13 = extraout_A0_05, *(int *)(extraout_A0_05 + 0x20) < 0)) ||
           (pbVar12 = (byte *)sub_0ad18(), iVar13 = extraout_A0_09, unaff_D6w < 0xf1)) {
          uVar25 = *(int *)(iVar13 + 0x1c) == 0;
          if ((*(int *)(iVar13 + 0x1c) < 0) &&
             (uVar25 = *(int *)(iVar13 + 0x20) == 0, *(int *)(iVar13 + 0x20) < 0)) {
            pbVar12 = (byte *)sub_0ad30();
            iVar13 = extraout_A0_10;
            if (unaff_D6w == 0) goto LAB_00009f0a;
            uVar25 = false;
          }
sub_09ec4:
          sub_09f96();
          sub_0a00e();
          pbVar12 = (byte *)colisao_com_objetos();
          iVar13 = extraout_A0_08;
          if ((bool)uVar25) {
            return pbVar12;
          }
          goto LAB_00009f1a;
        }
      }
      else {
        if (*(int *)(extraout_A0_05 + 0x20) == 0) {
          bVar24 = true;
        }
        else {
          bVar24 = false;
          if (*(int *)(extraout_A0_05 + 0x20) < 0) {
            bVar24 = false;
          }
        }
        pbVar12 = (byte *)sub_0ad30();
        iVar13 = extraout_A0_07;
        if (bVar24) goto LAB_00009f1a;
        uVar25 = false;
        if (unaff_D6w != 0) goto sub_09ec4;
      }
LAB_00009f0a:
      if (*(char *)(iVar13 + 0x30) == '\a') {
        *(undefined2 *)(iVar13 + 0x30) = 0x100;
        return pbVar12;
      }
LAB_00009f1a:
      *(undefined2 *)(iVar13 + 0x30) = 0x700;
      return pbVar12;
    case 0x21:
      goto sub_1292e;
    case 0x23:
    case 0x2d:
    case 0x35:
    case 0x4e:
    case 0x69:
    case 0x86:
    case 0x9d:
    case 0xb3:
    case 0xd4:
    case 0xea:
      *(byte *)((int)unaff_A6 + -1) = *(byte *)((int)unaff_A6 + -1) | 0x28;
      break;
    case 0x25:
    case 0x33:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x7c;
      if (*(char *)((int)in_A0 + 0x5a) != '\0') {
        in_A0[7] = (int)in_A0[7] >> 1;
        uVar1 = in_A0[8];
        in_A0[8] = (uint)((int)uVar1 >> 1);
        in_A0[9] = 0xfffc0000;
        *(undefined4 *)((int)in_A0 + 0x62) = 0x2000;
        return (byte *)((int)uVar1 >> 1);
      }
      goto code_r0x000142ca;
    case 0x26:
      anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_15 + 10) = 1;
      *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) & 0xfb;
      cVar4 = *(char *)((short)(DAT_fffffb09 & 3) + 0xe322);
      *(char *)(extraout_A0_15 + 0x50) = cVar4;
      bVar24 = cVar4 < '\0';
      uVar25 = cVar4 == '\0';
      pbVar12 = (byte *)contato_troca_estado();
      if (((!bVar24) && (pbVar12 = (byte *)mede_alcance_22(), (bool)uVar25)) &&
         (cVar4 = *(char *)(extraout_A0_16 + 0x50) + -1, *(char *)(extraout_A0_16 + 0x50) = cVar4,
         cVar4 == '\0')) {
        *(undefined2 *)(extraout_A0_16 + 0x30) = 0xb00;
      }
      return pbVar12;
    case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x29:
    case 0x48:
    case 99:
    case 0x80:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2a:
    case 0x49:
    case 100:
    case 0x81:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2b:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2c:
    case 0x34:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x2e:
      *in_A0 = *in_A0 | 0x18317c;
      goto code_r0x0000c6fc;
    case 0x2f:
      *(byte *)in_A0 = *(byte *)in_A0 | 0xba;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x31:
      break;
    case 0x32:
      *unaff_A3 = *unaff_A3 | 0x3268;
sub_1292e:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x4e75;
      if (0 < (int)in_A0[9]) {
        in_A0[9] = 0;
        *(undefined4 *)((int)in_A0 + 0x62) = 0xc000;
        *(char *)((int)in_A0 + 10) = *(char *)((int)in_A0 + 10) + '\x01';
        *(undefined1 *)((int)in_A0 + 0x5b) = 2;
        return pbVar5;
      }
      in_A0[7] = *(int *)((int)in_A0 + 0x5e) + in_A0[7];
      in_A0[9] = *(int *)((int)in_A0 + 0x62) + in_A0[9];
      goto code_r0x0000b20e;
    case 0x36:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
      in_A0 = (uint *)((int)in_A0 + 1);
code_r0x0000c6fc:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x38:
    case 0x53:
    case 0x70:
    case 0x92:
    case 0xc9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      bVar10 = 3;
      _DAT_ffffde20 = 0x5286;
      if (jogadores_ativos != '\x01') {
        _DAT_ffffde20 = 0x52c8;
      }
      uRamffffde22 = 3;
      puVar21 = (undefined2 *)&DAT_ffffde28;
      _DAT_ffffde24 = 0x20002;
      goto sub_121f2;
    case 0x3b:
      if ((short)uVar8 < 0) {
        pbVar12 = (byte *)-(int)pbVar12;
      }
      pbVar6 = pbVar5;
      if ((int)pbVar12 - (int)pbVar5 < 0) {
        pbVar6 = pbVar12;
        pbVar12 = pbVar5;
      }
      return pbVar12 + ((uint)((int)pbVar6 * 3) >> 3);
    case 0x40:
    case 0x5b:
    case 0x6c:
    case 0x78:
    case 0x89:
      in_A0 = (uint *)((int)in_A0 + -2);
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x54;
      break;
    case 0x43:
    case 0x5e:
    case 0x7b:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x7c;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x46:
    case 0x61:
    case 0x7e:
      puVar11 = (uint *)((int)in_A0 + 2);
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x7000;
      goto code_r0x0000d308;
    case 0x47:
    case 0x62:
    case 0x7f:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x117c;
      goto sub_0d2d4;
    case 0x4a:
    case 0x65:
    case 0x82:
      *(byte *)in_A0 = *(byte *)in_A0 | 0x28;
      *(undefined2 *)((int)in_A0 + 0x19) = 0xa8;
      pbVar12 = (byte *)sub_06abc();
      if (*(short *)(extraout_A0_02 + 0x1c) == 0) {
        return pbVar12;
      }
      pbVar12 = (byte *)0x4;
      psVar16 = (short *)0xfffffb24;
      do {
        if (*psVar16 == 0) {
          *psVar16 = (short)extraout_A0_02;
          _DAT_fffffb22 = _DAT_fffffb22 + 1;
          return pbVar12;
        }
        uVar8 = (short)pbVar12 - 1;
        pbVar12 = (byte *)(uint)uVar8;
        psVar16 = psVar16 + 1;
      } while (uVar8 != 0xffff);
      return (byte *)0x0;
    case 0x4b:
    case 0x66:
    case 0x83:
      _DAT_ffffff40 = (int)pbVar12 << 0x10 | in_D1 >> 0x10;
      return pbVar5;
    case 0x4c:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4d:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x4f:
    case 0x6a:
    case 0x87:
      puVar15 = (ushort *)((short)uVar8 + 0xd2bc);
      sVar9 = 0x3f;
      puVar20 = (undefined2 *)&plc_fila;
      do {
        *puVar20 = 0;
        sVar9 = sVar9 + -1;
        puVar20 = puVar20 + 1;
      } while (sVar9 != -1);
      puVar18 = (undefined4 *)&plc_fila;
      pbVar12 = (byte *)(uint)*puVar15;
      if (-1 < (short)*puVar15) {
        do {
          puVar14 = puVar15 + 1;
          puVar15 = puVar15 + 3;
          puVar19 = (ushort *)(puVar18 + 1);
          *puVar18 = *(undefined4 *)puVar14;
          puVar18 = (undefined4 *)((int)puVar18 + 6);
          *puVar19 = *puVar15;
          uVar8 = (short)pbVar12 - 1;
          pbVar12 = (byte *)(uint)uVar8;
        } while (uVar8 != 0xffff);
      }
      return pbVar12;
    case 0x52:
      goto code_r0x00012a5e;
    case 0x56:
      uVar8 = iRam0000d2cc._0_2_ - *(short *)(in_A0 + 4);
      if ((int)((uint)uVar8 << 0x10) < 0) {
        uVar8 = -uVar8;
      }
      return (byte *)CONCAT22(unaff_D2w,uVar8);
    case 0x59:
    case 0x76:
      goto code_r0x0000d2ea;
    case 0x67:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x68:
    case 0x85:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x6f:
      goto code_r0x00012a1e;
    case 0x73:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xa8;
code_r0x00012a5e:
      *(byte *)unaff_A4 = *(byte *)unaff_A4 | 6;
      return (byte *)(iRam0000d2cc - in_A0[4]);
    case 0x84:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0x88:
      goto LAB_000126e2;
    case 0x8c:
      goto code_r0x000129ea;
    case 0x8e:
    case 0xc5:
    case 0xfc:
      goto code_r0x0000d322;
    case 0x8f:
    case 0xc6:
    case 0xfd:
      *(undefined4 *)((int)in_A0 + 0x62) = 0x3000;
      sub_140ce();
      *(char *)(extraout_A0_21 + 10) = *(char *)(extraout_A0_21 + 10) + '\x01';
code_r0x000138dc:
      pbVar12 = (byte *)sub_14048();
      *(undefined1 *)(extraout_A0_22 + 0x5b) = 2;
      return pbVar12;
    case 0x91:
      *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0x6612;
      pbVar5 = (byte *)sub_095e8();
      in_A0 = extraout_A0_20;
code_r0x000129ea:
      *(undefined1 *)((int)in_A0 + 0x5b) = 0;
      *(undefined1 *)(in_A0 + 0xc) = 10;
      return pbVar5;
    case 0x95:
      if (unaff_D4 != pbVar5) goto LAB_00012a46;
      if (jogador1 != '\x01') goto LAB_00012a3e;
code_r0x00012a1e:
      pbVar5 = (byte *)(_DAT_ffffb810 - in_A0[4]);
      iVar13 = _DAT_ffffb890 - in_A0[4];
      if ((int)pbVar5 < 0) {
        pbVar5 = (byte *)-(int)pbVar5;
      }
      if (iVar13 < 0) {
        iVar13 = -iVar13;
      }
      if (-1 < (int)pbVar5 - iVar13) {
LAB_00012a3e:
        *(undefined2 *)(in_A0 + 0x17) = 0xb880;
        return pbVar5;
      }
LAB_00012a46:
      *(undefined2 *)(in_A0 + 0x17) = 0xb800;
      return pbVar5;
    case 0x98:
    case 0xcf:
      goto code_r0x0000d30c;
    case 0x9e:
    case 0xa0:
    case 0xb4:
    case 0xd5:
    case 0xd7:
    case 0xeb:
      goto LAB_0000d324;
    case 0x9f:
    case 0xd6:
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x8a8;
      bVar10 = (byte)unaff_D2w | 1;
      bVar24 = (int)((uint)bVar10 << 0x18) < 0;
      uVar25 = bVar10 == 0;
      pbVar12 = (byte *)contato_troca_estado();
      if (bVar24) {
        return pbVar12;
      }
      pbVar5 = (byte *)sub_092d0();
      in_A0 = extraout_A0_17;
      if ((bool)uVar25) {
        return pbVar5;
      }
code_r0x0000e438:
      cVar4 = *(char *)(in_A0 + 0x14) + -1;
      *(char *)(in_A0 + 0x14) = cVar4;
      if (cVar4 == '\0') {
        sVar9 = *(short *)(*(short *)((int)in_A0 + 0x42) + 0x14);
        uVar8 = *(short *)(in_A0 + 5) + 0x10;
        pbVar5 = (byte *)(uint)uVar8;
        if ((((short)(sVar9 + -0x10) <= (short)uVar8) &&
            (uVar8 = *(short *)(in_A0 + 5) - 0x10, pbVar5 = (byte *)(uint)uVar8,
            (short)uVar8 < (short)(sVar9 + 0x10))) ||
           (*(short *)(in_A0 + 0x1a) = -*(short *)(in_A0 + 0x1a), (in_A0[4] & 0x1000000) == 0)) {
          *(undefined2 *)(in_A0 + 0xc) = 0xc00;
          return pbVar5;
        }
        *(undefined2 *)(in_A0 + 0xc) = 0x700;
      }
      return pbVar5;
    case 0xa1:
    case 0xd8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xa3:
    case 0xda:
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x6506;
      in_A0 = (uint *)((int)in_A0 + 2);
      goto code_r0x0000d300;
    case 0xab:
    case 0xe2:
      sub_14048();
      *(undefined2 *)(extraout_A0_24 + 0x54) = 0x1e;
      *(undefined1 *)(extraout_A0_24 + 0x5b) = 6;
      pbVar12 = (byte *)som_toca();
      return pbVar12;
    case 0xac:
    case 0xbe:
    case 0xe3:
    case 0xf5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xad:
    case 0xbf:
      *(byte *)((int)in_A0 + 99) = *(byte *)((int)in_A0 + 99) ^ 1;
      sub_035d6();
      cVar4 = extraout_A0[0x60] + -1;
      extraout_A0[0x60] = cVar4;
      if (cVar4 == '\0') {
        extraout_A0[0x60] = extraout_A0[0x61];
        extraout_A0[0x62] = extraout_A0[0x62] ^ 1;
      }
      pbVar12 = (byte *)0x7e7;
      if (extraout_A0[0x62] != '\0') {
        pbVar12 = (byte *)0x6d7;
      }
      puVar20 = puRam00005324;
      puVar21 = puRam00005328;
      if (extraout_A0 != &jogador1) {
        puVar20 = puRam0000532c;
        puVar21 = puRam00005330;
      }
      *puVar20 = 0x6d7;
      *puVar21 = 0x6d7;
      if (extraout_A0[99] != '\0') {
        puVar20 = puVar21;
      }
      *puVar20 = (short)pbVar12;
      if ((unaff_D2w & 0xf0) != 0) {
        extraout_A0[0x30] = extraout_A0[0x30] + '\x01';
      }
      return pbVar12;
    case 0xae:
    case 0xe5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xaf:
    case 0xc1:
    case 0xe6:
    case 0xf8:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb1:
      goto code_r0x0000b6d6;
    case 0xb5:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb6:
    case 0xb8:
    case 0xed:
    case 0xef:
      if ((int)pbVar5 < (int)*(char *)(uint)bRam00000003 ||
          (int)((char *)(uint)bRam00000003)[1] < (int)pbVar5) {
        __m68k_trap(6);
      }
      pbRam0000d2bc = (byte *)((uint)pbRam0000d2bc | 0x67040000);
      if (in_A0 == (uint *)&jogador1) {
        puVar20 = (undefined2 *)0xffffde60;
        uVar7 = 0x5282;
      }
      else {
        puVar20 = (undefined2 *)0xffffdea0;
        uVar7 = 0x52c4;
      }
      bVar10 = 1;
      *puVar20 = uVar7;
      puVar20[1] = 3;
      puVar21 = puVar20 + 4;
      *(undefined4 *)(puVar20 + 2) = 2;
sub_121f2:
      sVar9 = -0x7b40;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sVar9 = -0x7840;
      }
      sub_1221e();
      sub_1221e();
      sub_1221e();
      pbVar12 = extraout_A1_08;
      if ((DAT_ffffff44 & 0x80) != 0) {
        sub_1221e();
        sub_1221e();
        sub_1221e();
        sub_1221e();
        pbVar12 = extraout_A1_09;
      }
      do {
        bVar3 = *pbVar12;
        if (bVar3 == 0) {
          pbVar5 = (byte *)0x86d7;
        }
        else if (bVar3 == 0xfb) {
          pbVar5 = (byte *)0x87e7;
        }
        else {
          if (bVar3 == 0xfe) {
            while (bVar10 = bVar10 - 1, -1 < (int)((uint)bVar10 << 0x18)) {
              *puVar21 = 0x86d7;
              puVar21 = puVar21 + 1;
            }
            return (byte *)0xfe;
          }
          if (bVar3 == 0xfc) {
            pbVar5 = (byte *)0x87ed;
          }
          else if (bVar3 == 0xfd) {
            pbVar5 = (byte *)0x87ee;
          }
          else {
            pbVar5 = (byte *)(uint)(ushort)(sVar9 + (ushort)bVar3);
          }
        }
        *puVar21 = (short)pbVar5;
        bVar10 = bVar10 - 1;
        pbVar12 = pbVar12 + 1;
        puVar21 = puVar21 + 1;
      } while (bVar10 != 0);
      return pbVar5;
    case 0xb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xb9:
      goto code_r0x0000b6b2;
    case 0xc0:
    case 0xf7:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xc3:
      goto code_r0x0000b6b2;
    case 200:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xcc:
      pbVar12 = (byte *)som_toca();
      if ((int)extraout_A0_19[9] < 0x10001) {
        extraout_A0_19[9] = 0;
        *(undefined2 *)(extraout_A0_19 + 0x15) = 0x1e;
        *(undefined1 *)((int)extraout_A0_19 + 0x5b) = 3;
        return pbVar12;
      }
      extraout_A0_19[9] = -extraout_A0_19[9];
      extraout_A0_19[9] = (int)extraout_A0_19[9] >> 3;
      in_A0 = extraout_A0_19;
code_r0x0000b20e:
      in_A0[4] = in_A0[7] + in_A0[4];
      in_A0[5] = in_A0[8] + in_A0[5];
sub_0b21e:
      in_A0[6] = (uint)((byte *)in_A0[9] + in_A0[6]);
      return (byte *)in_A0[9];
    case 0xe4:
    case 0xf6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case 0xe8:
      *(ushort *)in_A0 = *(ushort *)in_A0 | 0x7e04;
      goto LAB_0000b66c;
    case 0xec:
      *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x6618;
code_r0x000142ca:
      *(short *)(in_A0 + 6) = *(short *)(in_A0 + 6) + -0x30;
      in_A0[9] = 0xfffa0000;
      *(undefined4 *)((int)in_A0 + 0x62) = 0x1c000;
      return pbVar5;
    case 0xee:
      *unaff_A6 = *unaff_A6 & 0x45f900c0;
      _DAT_00c00004 = 0x46200000;
      sVar9 = 8;
      do {
        sub_10496();
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      sVar9 = 6;
      do {
        cena_ponteiro_paleta();
        paleta_carrega();
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      _camera_y = 0;
      _DAT_ffffe10e = 0;
      sub_0ba5c();
      sub_0ba5c();
      sVar9 = 1;
      do {
        sub_0b9ba();
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      sub_0b9ba();
      sVar9 = 1;
      do {
        sub_0b9ba();
        sVar9 = sVar9 + -1;
      } while (sVar9 != -1);
      bVar10 = DAT_00a10001 & 0x80;
      objeto_acha_livre();
      *extraout_A1_00 = 0x8e;
      extraout_A1_00[0x58] = bVar10 == 0;
      in_A0 = extraout_A0_11;
      goto code_r0x0000b644;
    case 0xf0:
      goto code_r0x0000b64c;
    case 0xfa:
      goto code_r0x0000b644;
    case 0xff:
      goto code_r0x00012904;
    }
    *(undefined2 *)(in_A0 + 0x15) = 0x60;
    *(undefined1 *)(in_A0 + 0xc) = 1;
sub_0d2d4:
    sVar9 = *(short *)(in_A0 + 0x15) + -1;
    *(short *)(in_A0 + 0x15) = sVar9;
    if (sVar9 == 0) {
      *(undefined1 *)(in_A0 + 0xc) = 2;
    }
    return pbVar5;
  case (byte *)0xfd4c:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x40;
    *(ushort *)((int)unaff_A4 + 1) = *(ushort *)((int)unaff_A4 + 1) | 0x828;
    if ((byte)((byte)in_D1 | 0x31) == 0) {
      pbVar12 = (byte *)gravidade_e_chao();
      if (*(ushort *)(extraout_A0_18 + 6) < 0x80) {
        return pbVar12;
      }
      pbVar5 = (byte *)(int)*(short *)((int)extraout_A0_18 + 0x42);
      if ((*(short *)(pbVar5 + 8) != 0) && (*(short *)(pbVar5 + 8) != 2)) {
        *(undefined2 *)(extraout_A0_18 + 0xc) = 0x300;
        return pbVar12;
      }
      *(byte *)((int)extraout_A0_18 + 0x31) = *(byte *)((int)extraout_A0_18 + 0x31) | 2;
      extraout_A0_18[7] = 0x40000;
      in_A0 = extraout_A0_18;
    }
    sVar9 = 0x18;
    if ((pbVar5[9] & 2) != 0) {
      sVar9 = -8;
    }
    uVar8 = sVar9 + *(short *)(pbVar5 + 0x10);
    if ((short)uVar8 <= *(short *)(in_A0 + 4)) {
      if (pbVar5[0x30] == 0xb) {
        bVar10 = pbVar5[0x31];
        pbVar5[0x31] = bVar10 | 4;
        if ((bVar10 & 4) == 0) {
          *(undefined2 *)(in_A0 + 0xc) = 0x200;
          return (byte *)(uint)uVar8;
        }
        pbVar5[0x31] = pbVar5[0x31] | 8;
        *(undefined2 *)(in_A0 + 4) = *(undefined2 *)(pbVar5 + 0x10);
        pbVar12 = (byte *)0xfffffff1;
        if ((pbVar5[9] & 2) != 0) {
          pbVar12 = (byte *)0xf;
        }
        *(short *)(in_A0 + 4) = (short)pbVar12 + *(short *)(in_A0 + 4);
        *(undefined2 *)(in_A0 + 0xc) = 0x400;
        return pbVar12;
      }
      *(undefined2 *)(in_A0 + 0xc) = 0x100;
    }
    return (byte *)(uint)uVar8;
  }
  goto code_r0x0000317c;
LAB_000006dc:
  pbVar5 = (byte *)(uint)*pbVar12;
  bVar24 = *pbVar12 == 0;
  if ((!bVar24) && (pbVar5 = (byte *)sub_09350(), pbVar12 = extraout_A1, bVar24)) {
    if (_fase == 7) {
      if (extraout_D1w <= *(short *)(extraout_A1 + 0x10)) {
sub_00702:
        *(short *)(extraout_A1 + 0x10) = extraout_D1w;
        uVar7 = 0x60;
        if (_fase == 3) {
          uVar7 = 0x20;
        }
        *(undefined2 *)(extraout_A1 + 0x14) = uVar7;
        pbVar5 = (byte *)(*(ushort *)(extraout_A1 + 8) & 0xfffffffd);
        if ((short)pbVar5 != 4) {
          extraout_A1[0x30] = 1;
          extraout_A1[0x31] = 0;
        }
      }
    }
    else if (*(short *)(extraout_A1 + 0x10) <= extraout_D1w) goto sub_00702;
  }
  pbVar12 = pbVar12 + 0x80;
  sVar9 = sVar9 + -1;
  if (sVar9 == -1) {
    return pbVar5;
  }
  goto LAB_000006dc;
code_r0x00005228:
  if (uVar8 != 0) {
    iVar13 = 0x56ee;
  }
  else {
    iVar13 = 0x5236;
  }
  goto estado_despacha;
code_r0x0000b644:
  *(ushort *)in_A0 = *(ushort *)in_A0 | 0x7002;
  objeto_acha_livre();
  puVar17 = extraout_A1_01;
  goto code_r0x0000b64c;
code_r0x0000317c:
  unaff_A2 = unaff_A2 + -1;
  *unaff_A2 = *unaff_A2 | 0xb4406d00;
  *unaff_A4 = *unaff_A4 | 0x30290014;
  if ((unaff_D3w <= (short)pbVar5) && ((short)pbVar5 <= (short)unaff_D4)) {
    uVar8 = *(ushort *)(pbVar12 + 0x18);
    pbVar5 = (byte *)(uint)uVar8;
    if ((unaff_D5w <= (short)uVar8) && ((short)uVar8 <= unaff_D6w)) {
      if (((7 < *pbVar12) && (*pbVar12 < 0xd)) && ((pbVar12[0x51] == 0 && (pbVar12[0x50] < 3)))) {
        if (*(char *)(in_A0 + 0x18) != '\0') {
          *(undefined1 *)(*(short *)((int)in_A0 + 0x5e) + 0x51) = 0;
        }
        *(byte *)(in_A0 + 0x18) = *pbVar12;
        *(short *)((int)in_A0 + 0x5e) = (short)pbVar12;
LAB_000031da:
        *(short *)(pbVar12 + 0x52) = (short)in_A0;
        pbVar12[0x51] = 1;
        pbVar12 = (byte *)sub_02de6();
        return pbVar12;
      }
      if ((((*pbVar12 == 0x47) || (*pbVar12 == 0x4b)) || (*pbVar12 == 0x4c)) ||
         (((*pbVar12 == 0x4f || (*pbVar12 == 0x3f)) || (*pbVar12 == 0x40)))) goto LAB_000031da;
    }
  }
  do {
    pbVar6 = pbVar12;
    pbVar12 = pbVar6 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      return pbVar5;
    }
    uVar8 = *(ushort *)(pbVar6 + 0x90);
    pbVar5 = (byte *)(uint)uVar8;
  } while (((short)uVar8 < (short)in_D1) || ((short)unaff_D2w < (short)uVar8));
  pbVar5 = (byte *)(uint)*(ushort *)(pbVar6 + 0x94);
  unaff_A4 = unaff_A4 + 1;
  goto code_r0x0000317c;
code_r0x00012904:
  while (unaff_D6w = unaff_D6w + -1, unaff_D6w != -1) {
    pbVar5 = (byte *)(uint)(ushort)(unaff_D5w + (ushort)(*(byte *)unaff_A6 >> 4));
    _DAT_00c00000 = unaff_D5w + (ushort)(*(byte *)unaff_A6 & 0xf);
    unaff_A6 = (uint *)((int)unaff_A6 + 1);
  }
  return pbVar5;
code_r0x0000b64c:
  *puVar17 = 0x6e;
  puVar17[0x58] = 1;
  objeto_acha_livre();
  *extraout_A1_02 = 0x6f;
  extraout_A1_02[0x58] = 1;
  unaff_D7w = 4;
LAB_0000b66c:
  do {
    objeto_acha_livre();
    *extraout_A1_03 = *(undefined1 *)(unaff_D7w + 0xb6d8);
    extraout_A1_03[0x58] = 1;
    unaff_D7w = unaff_D7w + -1;
  } while (unaff_D7w != -1);
  if ((DAT_00a10001 & 0x80) == 0) {
    objeto_acha_livre();
    *extraout_A1_04 = 0x80;
    extraout_A1_04[0x58] = 1;
    pbVar5 = (byte *)objeto_acha_livre();
    *extraout_A1_05 = 0x88;
  }
  else {
    objeto_acha_livre();
    puVar17 = extraout_A1_06;
code_r0x0000b6b2:
    *puVar17 = 0x75;
    puVar17[0x58] = 1;
    pbVar5 = (byte *)objeto_acha_livre();
    *extraout_A1_07 = 0x76;
    extraout_A1_07[0x58] = 1;
  }
  DAT_fffffa0e = 2;
code_r0x0000b6d6:
  return pbVar5;
}

/* 0x06D56  */
void sub_06d56(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0x50;
  *(undefined2 *)(in_A0 + 0x60) = *(undefined2 *)(in_A0 + 0x18);
  *(undefined1 *)(in_A0 + 0x47) = 0x14;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d2a6;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d2a6;
  puVar3 = (undefined1 *)(iVar2 + 0x6d2a7);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d2a8);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06D72  */
void sub_06d72(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x47) + -1;
  *(char *)(in_A0 + 0x47) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0x47) = 4;
    *(char *)(in_A0 + 10) = *(char *)(in_A0 + 10) + '\x01';
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x06D88  */
void sub_06d88(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x24) = 3;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  return;
}

/* 0x06D94  */
void sub_06d94(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  bool bVar2;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x5800;
  objeto_move();
  bVar2 = false;
  sub_0ad24();
  if (!bVar2) {
    *(undefined1 *)(extraout_A0 + 0x47) = 1;
    cVar1 = *(char *)(extraout_A0 + 0x47) + -1;
    *(char *)(extraout_A0 + 0x47) = cVar1;
    if (cVar1 == '\0') {
      *(undefined1 *)(extraout_A0 + 0x47) = 4;
      *(char *)(extraout_A0 + 10) = *(char *)(extraout_A0 + 10) + '\x01';
      *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    }
    return;
  }
  return;
}

/* 0x06DB2  */
void sub_06db2(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int in_A0;
  undefined1 *extraout_A0;
  
  uVar1 = *(undefined2 *)(in_A0 + 0x10);
  uVar2 = *(undefined2 *)(in_A0 + 0x60);
  sub_06c6e();
  *(undefined2 *)(extraout_A0 + 0x10) = uVar1;
  *(undefined2 *)(extraout_A0 + 0x18) = uVar2;
  *extraout_A0 = 0x14;
  *(undefined4 *)(extraout_A0 + 4) = 0x6d2a6;
  extraout_A0[1] = extraout_A0[1] | 0x40;
  return;
}

/* 0x06DDC  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0000b240 */

/* 0x06DEE  */
void sub_06dee(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) =
       *(undefined2 *)((short)((ushort)*(byte *)(in_A0 + 0x49) * 2) + 0x6e06);
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d2e6;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d2e6;
  puVar3 = (undefined1 *)(iVar2 + 0x6d2e7);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d2e8);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06E0E  */
void sub_06e0e(void)

{
  int in_A0;
  
  if (*(char *)(in_A0 + 0x40) != '\0') {
    if (DAT_fffffa54 == '\0') {
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
      return;
    }
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  }
  return;
}

/* 0x06E2A  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0000b240 */

/* 0x06E46  */
void sub_06e46(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  if (*(char *)(in_A0 + 0x60) == '\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = 2;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d32e;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(short *)(in_A0 + 8) = sVar2;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *(short *)(sVar2 + 0x6d32e);
  puVar3 = (undefined1 *)(sVar2 + 0x6d32f);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(sVar2 + 0x6d330);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06E60  */
void sub_06e60(void)

{
  int in_A0;
  
  *(undefined2 *)(in_A0 + 0x24) = 4;
  *(undefined2 *)(in_A0 + 0x1c) = 0xfff6;
  *(undefined2 *)(in_A0 + 0x20) = 2;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  return;
}

/* 0x06E7E  */
void sub_06e7e(void)

{
  char *extraout_A0;
  char *in_A0;
  
  if (0x5f < *(ushort *)(in_A0 + 0x28)) {
    *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + -0x1800;
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x06E94  */
void sub_06e94(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  undefined1 in_ZF;
  
  esta_na_tela_larga();
  if (!(bool)in_ZF) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x06E9E  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0000b240 */

/* 0x06EB2  */
void sub_06eb2(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x4b;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d32e;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d32e;
  puVar3 = (undefined1 *)(iVar2 + 0x6d32f);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d330);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06EC2  */
void sub_06ec2(void)

{
  ushort uVar1;
  char cVar2;
  short extraout_D1w;
  short sVar3;
  char *extraout_A0;
  char *in_A0;
  short *extraout_A1;
  undefined1 *unaff_A6;
  bool bVar4;
  
  uVar1 = *(ushort *)((short)(*(short *)(in_A0 + 0x60) * 2) + 0x6f3e);
  if ((short)uVar1 < 0) {
    if (*in_A0 == 'E') {
      sub_095e8();
      in_A0 = extraout_A0;
    }
    in_A0[0] = '\0';
    in_A0[1] = '\0';
    in_A0[2] = '\0';
    in_A0[3] = '\0';
    in_A0[4] = '\0';
    in_A0[5] = '\0';
    in_A0[6] = '\0';
    in_A0[7] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    in_A0[0xb] = '\0';
    in_A0[0xc] = '\0';
    in_A0[0xd] = '\0';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[0x10] = '\0';
    in_A0[0x11] = '\0';
    in_A0[0x12] = '\0';
    in_A0[0x13] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\0';
    in_A0[0x16] = '\0';
    in_A0[0x17] = '\0';
    in_A0[0x18] = '\0';
    in_A0[0x19] = '\0';
    in_A0[0x1a] = '\0';
    in_A0[0x1b] = '\0';
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x20] = '\0';
    in_A0[0x21] = '\0';
    in_A0[0x22] = '\0';
    in_A0[0x23] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    in_A0[0x28] = '\0';
    in_A0[0x29] = '\0';
    in_A0[0x2a] = '\0';
    in_A0[0x2b] = '\0';
    in_A0[0x2c] = '\0';
    in_A0[0x2d] = '\0';
    in_A0[0x2e] = '\0';
    in_A0[0x2f] = '\0';
    in_A0[0x30] = '\0';
    in_A0[0x31] = '\0';
    in_A0[0x32] = '\0';
    in_A0[0x33] = '\0';
    in_A0[0x34] = '\0';
    in_A0[0x35] = '\0';
    in_A0[0x36] = '\0';
    in_A0[0x37] = '\0';
    in_A0[0x38] = '\0';
    in_A0[0x39] = '\0';
    in_A0[0x3a] = '\0';
    in_A0[0x3b] = '\0';
    in_A0[0x3c] = '\0';
    in_A0[0x3d] = '\0';
    in_A0[0x3e] = '\0';
    in_A0[0x3f] = '\0';
    in_A0[0x40] = '\0';
    in_A0[0x41] = '\0';
    in_A0[0x42] = '\0';
    in_A0[0x43] = '\0';
    in_A0[0x44] = '\0';
    in_A0[0x45] = '\0';
    in_A0[0x46] = '\0';
    in_A0[0x47] = '\0';
    in_A0[0x48] = '\0';
    in_A0[0x49] = '\0';
    in_A0[0x4a] = '\0';
    in_A0[0x4b] = '\0';
    in_A0[0x4c] = '\0';
    in_A0[0x4d] = '\0';
    in_A0[0x4e] = '\0';
    in_A0[0x4f] = '\0';
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\0';
    in_A0[0x52] = '\0';
    in_A0[0x53] = '\0';
    in_A0[0x54] = '\0';
    in_A0[0x55] = '\0';
    in_A0[0x56] = '\0';
    in_A0[0x57] = '\0';
    in_A0[0x58] = '\0';
    in_A0[0x59] = '\0';
    in_A0[0x5a] = '\0';
    in_A0[0x5b] = '\0';
    in_A0[0x5c] = '\0';
    in_A0[0x5d] = '\0';
    in_A0[0x5e] = '\0';
    in_A0[0x5f] = '\0';
    in_A0[0x60] = '\0';
    in_A0[0x61] = '\0';
    in_A0[0x62] = '\0';
    in_A0[99] = '\0';
    in_A0[100] = '\0';
    in_A0[0x65] = '\0';
    in_A0[0x66] = '\0';
    in_A0[0x67] = '\0';
    in_A0[0x68] = '\0';
    in_A0[0x69] = '\0';
    in_A0[0x6a] = '\0';
    in_A0[0x6b] = '\0';
    in_A0[0x6c] = '\0';
    in_A0[0x6d] = '\0';
    in_A0[0x6e] = '\0';
    in_A0[0x6f] = '\0';
    in_A0[0x70] = '\0';
    in_A0[0x71] = '\0';
    in_A0[0x72] = '\0';
    in_A0[0x73] = '\0';
    in_A0[0x74] = '\0';
    in_A0[0x75] = '\0';
    in_A0[0x76] = '\0';
    in_A0[0x77] = '\0';
    in_A0[0x78] = '\0';
    in_A0[0x79] = '\0';
    in_A0[0x7a] = '\0';
    in_A0[0x7b] = '\0';
    in_A0[0x7c] = '\0';
    in_A0[0x7d] = '\0';
    in_A0[0x7e] = '\0';
    in_A0[0x7f] = '\0';
    return;
  }
  if (uVar1 <= (ushort)(_DAT_ffffe01e + 0x140U)) {
    *(short *)(in_A0 + 0x60) = *(short *)(in_A0 + 0x60) + 1;
    DAT_fffffa54 = 1;
    in_A0[0x30] = in_A0[0x30] + '\x01';
    in_A0[0x62] = '\0';
    in_A0[99] = '\b';
    sVar3 = 3;
    bVar4 = false;
    do {
      sub_07eea();
      if (!bVar4) {
        return;
      }
      *unaff_A6 = 0x12;
      *(short *)(unaff_A6 + 0x10) = extraout_D1w + *extraout_A1;
      *(short *)(unaff_A6 + 0x14) = extraout_A1[1];
      *(short *)(unaff_A6 + 0x18) = extraout_A1[2];
      cVar2 = *(char *)((int)extraout_A1 + 7);
      unaff_A6[0x60] = cVar2;
      bVar4 = cVar2 == '\0';
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
  }
  return;
}

/* 0x06EE6  */
void sub_06ee6(void)

{
  char cVar1;
  short extraout_D1w;
  short sVar2;
  int in_A0;
  short *extraout_A1;
  undefined1 *unaff_A6;
  bool bVar3;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined2 *)(in_A0 + 0x62) = 8;
  sVar2 = 3;
  bVar3 = false;
  do {
    sub_07eea();
    if (!bVar3) {
      return;
    }
    *unaff_A6 = 0x12;
    *(short *)(unaff_A6 + 0x10) = extraout_D1w + *extraout_A1;
    *(short *)(unaff_A6 + 0x14) = extraout_A1[1];
    *(short *)(unaff_A6 + 0x18) = extraout_A1[2];
    cVar1 = *(char *)((int)extraout_A1 + 7);
    unaff_A6[0x60] = cVar1;
    bVar3 = cVar1 == '\0';
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x06F4A  */
void sub_06f4a(void)

{
  char cVar1;
  short extraout_D1w;
  short sVar2;
  int in_A0;
  short *extraout_A1;
  undefined1 *unaff_A6;
  bool bVar3;
  
  sVar2 = *(short *)(in_A0 + 0x62) + -1;
  *(short *)(in_A0 + 0x62) = sVar2;
  if (sVar2 != 0) {
    return;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined2 *)(in_A0 + 0x62) = 8;
  sVar2 = 3;
  bVar3 = false;
  do {
    sub_07eea();
    if (!bVar3) {
      return;
    }
    *unaff_A6 = 0x12;
    *(short *)(unaff_A6 + 0x10) = extraout_D1w + *extraout_A1;
    *(short *)(unaff_A6 + 0x14) = extraout_A1[1];
    *(short *)(unaff_A6 + 0x18) = extraout_A1[2];
    cVar1 = *(char *)((int)extraout_A1 + 7);
    unaff_A6[0x60] = cVar1;
    bVar3 = cVar1 == '\0';
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  return;
}

/* 0x06F5E  */
void sub_06f5e(void)

{
  int in_A0;
  
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined2 *)(in_A0 + 0x62) = 0x40;
  return;
}

/* 0x06F6A  */
void sub_06f6a(void)

{
  short sVar1;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x62) + -1;
  *(short *)(in_A0 + 0x62) = sVar1;
  if (sVar1 == 0) {
    *(undefined1 *)(in_A0 + 0x30) = 1;
    DAT_fffffa54 = 0;
  }
  return;
}

/* 0x06F7C  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000009a) overlaps instruction at (ram,0x00000098)
    */
/* WARNING: Removing unreachable block (ram,0x00000682) */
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
/* WARNING: Type propagation algorithm not settling */
byte * sub_06f7c(void)

{
  short sVar1;
  byte bVar4;
  ushort uVar3;
  byte *pbVar2;
  short in_D1w;
  short extraout_D1w;
  short extraout_D1w_00;
  char cVar5;
  int unaff_D2;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar6;
  short unaff_D7w;
  byte *pbVar7;
  byte *extraout_A0;
  int extraout_A0_00;
  byte *extraout_A0_01;
  byte *in_A0;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  byte *extraout_A0_05;
  byte *extraout_A0_06;
  char *extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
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
  int extraout_A0_23;
  int extraout_A0_24;
  int iVar8;
  undefined4 *puVar9;
  undefined1 *extraout_A1;
  undefined1 *extraout_A1_00;
  char *pcVar10;
  int extraout_A1_01;
  uint *extraout_A1_02;
  undefined2 *extraout_A1_03;
  undefined2 *extraout_A1_04;
  undefined2 *puVar11;
  char *extraout_A1_05;
  char *extraout_A1_06;
  uint *unaff_A2;
  uint *puVar12;
  byte *unaff_A3;
  byte *pbVar13;
  uint *unaff_A4;
  byte *unaff_A5;
  char *unaff_A6;
  bool bVar14;
  bool bVar15;
  undefined1 uVar16;
  undefined8 uVar17;
  
  if (_DAT_fffffa1a != 0) {
LAB_0000706e:
    pbVar2 = (byte *)paleta_carrega();
    in_A0 = extraout_A0_05;
sub_06c6e:
    if (*in_A0 == 0x45) {
      pbVar2 = (byte *)sub_095e8();
      in_A0 = extraout_A0_01;
    }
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
    in_A0[0x2c] = 0;
    in_A0[0x2d] = 0;
    in_A0[0x2e] = 0;
    in_A0[0x2f] = 0;
    in_A0[0x30] = 0;
    in_A0[0x31] = 0;
    in_A0[0x32] = 0;
    in_A0[0x33] = 0;
    in_A0[0x34] = 0;
    in_A0[0x35] = 0;
    in_A0[0x36] = 0;
    in_A0[0x37] = 0;
    in_A0[0x38] = 0;
    in_A0[0x39] = 0;
    in_A0[0x3a] = 0;
    in_A0[0x3b] = 0;
    in_A0[0x3c] = 0;
    in_A0[0x3d] = 0;
    in_A0[0x3e] = 0;
    in_A0[0x3f] = 0;
    in_A0[0x40] = 0;
    in_A0[0x41] = 0;
    in_A0[0x42] = 0;
    in_A0[0x43] = 0;
    in_A0[0x44] = 0;
    in_A0[0x45] = 0;
    in_A0[0x46] = 0;
    in_A0[0x47] = 0;
    in_A0[0x48] = 0;
    in_A0[0x49] = 0;
    in_A0[0x4a] = 0;
    in_A0[0x4b] = 0;
    in_A0[0x4c] = 0;
    in_A0[0x4d] = 0;
    in_A0[0x4e] = 0;
    in_A0[0x4f] = 0;
    in_A0[0x50] = 0;
    in_A0[0x51] = 0;
    in_A0[0x52] = 0;
    in_A0[0x53] = 0;
    in_A0[0x54] = 0;
    in_A0[0x55] = 0;
    in_A0[0x56] = 0;
    in_A0[0x57] = 0;
    in_A0[0x58] = 0;
    in_A0[0x59] = 0;
    in_A0[0x5a] = 0;
    in_A0[0x5b] = 0;
    in_A0[0x5c] = 0;
    in_A0[0x5d] = 0;
    in_A0[0x5e] = 0;
    in_A0[0x5f] = 0;
    in_A0[0x60] = 0;
    in_A0[0x61] = 0;
    in_A0[0x62] = 0;
    in_A0[99] = 0;
    in_A0[100] = 0;
    in_A0[0x65] = 0;
    in_A0[0x66] = 0;
    in_A0[0x67] = 0;
    in_A0[0x68] = 0;
    in_A0[0x69] = 0;
    in_A0[0x6a] = 0;
    in_A0[0x6b] = 0;
    in_A0[0x6c] = 0;
    in_A0[0x6d] = 0;
    in_A0[0x6e] = 0;
    in_A0[0x6f] = 0;
    in_A0[0x70] = 0;
    in_A0[0x71] = 0;
    in_A0[0x72] = 0;
    in_A0[0x73] = 0;
    in_A0[0x74] = 0;
    in_A0[0x75] = 0;
    in_A0[0x76] = 0;
    in_A0[0x77] = 0;
    in_A0[0x78] = 0;
    in_A0[0x79] = 0;
    in_A0[0x7a] = 0;
    in_A0[0x7b] = 0;
    in_A0[0x7c] = 0;
    in_A0[0x7d] = 0;
    in_A0[0x7e] = 0;
    in_A0[0x7f] = 0;
    return pbVar2;
  }
  iVar8 = 0x6f8c;
estado_despacha:
  uVar3 = *(ushort *)(iVar8 + (short)((ushort)in_A0[0x30] * 2));
  pbVar2 = (byte *)(uint)uVar3;
  bVar14 = (short)uVar3 < 0;
  bVar15 = uVar3 == 0;
  pbVar7 = pbVar2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(pbVar2) {
  case (byte *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x8:
  case (byte *)0x10:
code_r0x0000001c:
code_r0x00000024:
code_r0x00000028:
code_r0x00000102:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x1c:
    goto code_r0x0000001c;
  case (byte *)0x24:
    goto code_r0x00000024;
  case (byte *)0x28:
    goto code_r0x00000028;
  case (byte *)0x30:
    goto code_r0x00000102;
  case (byte *)0x36:
code_r0x0000004e:
code_r0x00000052:
    *unaff_A6 = *unaff_A6 - (byte)unaff_D6w;
    halt_baddata();
  case (byte *)0x4e:
    goto code_r0x0000004e;
  case (byte *)0x52:
    goto code_r0x00000052;
  case (byte *)0x9a:
code_r0x00000102:
    halt_baddata();
  case (byte *)0xfe:
    goto code_r0x00000102;
  case (byte *)0x140:
    *(short *)unaff_A4 = *(short *)unaff_A4 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x228:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x640:
    if (_fase != 6) {
      _onda_estado = 0xe;
      return pbVar2;
    }
    DAT_fffffa79 = 1;
    DAT_fffffa73 = 1;
    _onda_estado = 0xc;
    return pbVar2;
  case (byte *)0xe92:
    DAT_ffffff38 = jogadores_ativos;
    iVar8 = *(short *)((short)(_fase * 2) + 0x1c1c4) + 0x1c1c4;
    puVar9 = (undefined4 *)(*(short *)(iVar8 + (short)(_cena * 2)) + iVar8);
    _DAT_fffffc14 = *puVar9;
    sVar6 = *(short *)(puVar9 + 1);
    _DAT_fffffb20 = *(undefined2 *)(sVar6 + 0x1c1bc);
    _DAT_fffffb12 = *(undefined2 *)(sVar6 + 0x1c1be);
    sub_00f46();
    ondas_le_registro_B();
    cVar5 = (char)_DAT_fffffb20;
    DAT_fffffb12 = cVar5 + DAT_fffffb12;
    ondas_le_registro_B();
    DAT_fffffb12 = cVar5 + DAT_fffffb12;
    ondas_le_registro_B();
    _DAT_fffffb12 = CONCAT11(cVar5 + DAT_fffffb12,DAT_fffffb12_1);
code_r0x00000ef0:
    if (_fase == 2) {
      sub_00e46();
      *extraout_A1 = 0x4e;
      *(undefined2 *)(extraout_A1 + 0x10) = 0x288;
      sub_00e46();
      *extraout_A1_00 = 0x4e;
      *(undefined2 *)(extraout_A1_00 + 0x10) = 0x2b8;
    }
    if (_fase == 6) {
      sVar6 = 3;
      cVar5 = 'S';
      pcVar10 = &objetos;
      do {
        *pcVar10 = cVar5;
        cVar5 = cVar5 + -1;
        pcVar10 = pcVar10 + 0x80;
        sVar6 = sVar6 + -1;
      } while (sVar6 != -1);
    }
    _onda_estado = 0x712;
    DAT_fffffa4e = 2;
    pbVar7 = (byte *)(uint)DAT_fffffa62;
    if (DAT_fffffa62 != 0) {
      pbVar7 = (byte *)plc_enfileira();
      if ((_onda_estado & 0x400) == 0) {
        DAT_fffffa4d = 1;
      }
      if (_plc_fila != 0) {
        return pbVar7;
      }
    }
    _onda_estado = _onda_estado & 0xfdff;
    DAT_fffffa4d = 0;
    return pbVar7;
  case (byte *)0xef0:
    goto code_r0x00000ef0;
  case (byte *)0x117c:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    pbVar7 = (byte *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      pbVar7 = (byte *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return pbVar7;
  case (byte *)0x1d7c:
    *(byte **)(in_A0 + -4) = pbVar2;
    *(uint *)(in_A0 + -8) = *unaff_A4;
    *(uint *)(in_A0 + -0xc) = unaff_A4[1];
    *(undefined4 *)unaff_A5 = *(undefined4 *)(in_A0 + -0x10);
    pbVar7 = in_A0 + -0x14;
    *(undefined4 *)(unaff_A5 + 4) = *(undefined4 *)pbVar7;
    *(uint *)(unaff_A5 + 8) = unaff_A4[2];
    *(uint *)(unaff_A5 + 0xc) = unaff_A4[3];
    *(uint *)(unaff_A5 + 0xc) = unaff_A4[4];
    *(uint *)(unaff_A5 + 8) = unaff_A4[4];
    *(undefined4 *)(unaff_A5 + 4) = _sub_02b38;
    unaff_A5[0] = 0x2b;
    unaff_A5[1] = 0x3c;
    unaff_A5[2] = 0x2a;
    unaff_A5[3] = 0xf0;
    *(undefined4 *)unaff_A5 = *(undefined4 *)(pbVar7 + unaff_D2 * 2);
    *(undefined4 *)unaff_A5 = *(undefined4 *)pbVar7;
    *(undefined4 *)(unaff_A5 + -4) = *(undefined4 *)(in_A0 + -0x18);
    *(undefined4 *)(unaff_A5 + -8) = *(undefined4 *)(in_A0 + -0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x3038:
    return pbVar2;
  case (byte *)0x4214:
    bVar4 = ((byte)in_D1w & 0xf0) + ((byte)uVar3 & 0xf) * '\x03';
    in_A0[0x34] = bVar4;
    in_A0[0x34] = in_A0[0x34] & 0xf;
    bVar4 = bVar4 >> 4;
    in_A0[0x42] = in_A0[0x42] & 0xfe;
    in_A0[0x42] = bVar4 | in_A0[0x42];
    return (byte *)(uint)CONCAT11((char)(uVar3 >> 8),bVar4);
  case (byte *)0x4278:
    *unaff_A5 = *unaff_A5 ^ '\x01' << (uVar3 & 7);
    pbVar13 = (byte *)((int)unaff_A4 + -1);
    *pbVar13 = *pbVar13 ^ '\x01' << (uVar3 & 7);
    *in_A0 = *in_A0 ^ '\x01' << (uVar3 & 7);
    *unaff_A3 = *unaff_A3;
    *unaff_A3 = *unaff_A3;
    pbVar2[-1] = *unaff_A3;
    pbVar7 = (byte *)((uVar3 | 0x1f) | 0x7f);
    *pbVar13 = *pbVar13;
    if (0x17 < _modo) {
      return pbVar7;
    }
    if (DAT_fffffa1a != '\0') {
      return pbVar7;
    }
    pbVar7 = (byte *)sub_043d2();
    in_A0 = &jogador2;
    if (jogador2 == '\0') {
      return pbVar7;
    }
    if ((*(char *)(extraout_A1_01 + (short)(ushort)(DAT_ffffb8b0 >> 1)) < '\0') ||
       (DAT_fffffa73 != '\0')) goto LAB_0000440a;
    unaff_D2 = 0x20;
    unaff_D3w = 0x100;
    in_D1w = _camera_x;
    uVar3 = _DAT_ffffb890;
  case (byte *)0x43fa:
    sVar6 = (short)unaff_D2 + in_D1w;
    if (((short)uVar3 < sVar6) || (sVar6 = unaff_D3w + sVar6, sVar6 < (short)uVar3)) {
      *(short *)(in_A0 + 0x10) = sVar6;
    }
LAB_0000440a:
    sVar6 = 2;
    uVar3 = *(ushort *)(in_A0 + 0x14);
    if (1 < (short)uVar3) {
      sVar6 = 0x70;
      if (_fase == 6) {
        sVar6 = 0xa0;
      }
      if ((short)uVar3 <= sVar6) {
        return (byte *)(uint)uVar3;
      }
    }
    *(short *)(in_A0 + 0x14) = sVar6;
    return (byte *)(uint)uVar3;
  case (byte *)0x43f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4a28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x4eba:
    pbVar7 = (byte *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1_02;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return pbVar7;
  case (byte *)0x4efa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x6402:
    goto code_r0x00006402;
  case (byte *)0x6610:
    in_A0[0x14] = 0;
    in_A0[0x15] = 0x40;
    return pbVar2;
  case (byte *)0x661c:
    if (bVar15) {
      bVar4 = DAT_fffffa51 & 2;
      DAT_fffffa51 = DAT_fffffa51 | 2;
      if (bVar4 == 0) {
        pbVar2 = (byte *)sub_05976();
        in_A0 = extraout_A0;
      }
      in_A0[0x30] = in_A0[0x30] + 1;
      in_A0[0x52] = 2;
      in_A0[0x53] = 1;
      in_A0[0x54] = 0;
      in_A0[0x55] = 0;
      if (*(ushort *)(in_A0 + 0x56) < 0xf) {
        bVar4 = in_A0[0xb];
        if (bVar4 == 0) {
          sub_06652();
          bVar4 = 0xff;
        }
        bVar14 = false;
        pbVar7 = (byte *)sub_07ebe();
        if (bVar14) {
          sVar6 = *(short *)(extraout_A0_00 + 0x56) + 1;
          *(short *)(unaff_A6 + 0x56) = sVar6;
          *unaff_A6 = '\x0e';
          *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_00 + 0x10);
          *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_00 + 0x14);
          *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_00 + 0x18);
          *(short *)(unaff_A6 + 0x14) =
               (short)*(char *)(sVar6 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
          uVar3 = (ushort)*(char *)(sVar6 + 0x66b4);
          if ((char)bVar4 < '\0') {
            uVar3 = -uVar3;
          }
          *(ushort *)(unaff_A6 + 0x10) = uVar3 + *(short *)(unaff_A6 + 0x10);
          unaff_A6[0xb] = bVar4;
          return (byte *)(uint)uVar3;
        }
        *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + -1;
        *(undefined2 *)(extraout_A0_00 + 0x50) = 1;
        return pbVar7;
      }
    }
    return pbVar2;
  case (byte *)0x6706:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0x6716:
    *in_A0 = *in_A0 | 0x50;
    in_A0[0x31] = in_A0[0x31] + 1;
    return pbVar2;
  case (byte *)0x6f94:
    in_A0[1] = in_A0[1] | 1;
    if ((in_A0[0xb] == 0) && ((ushort)(_DAT_ffffe01e + 0x140U) < *(ushort *)(in_A0 + 0x10))) {
      return (byte *)(uint)(ushort)(_DAT_ffffe01e + 0x140U);
    }
    in_A0[1] = in_A0[1] & 0xfe;
    in_A0[1] = in_A0[1] | 0x4e;
    if (in_A0[0xb] == 0) {
      _DAT_fffffa5e = 0;
      in_A0[0x52] = 5;
      in_A0[0x30] = in_A0[0x30] + 1;
    }
    else {
      in_A0[0x1c] = 0xff;
      in_A0[0x1d] = 0xfc;
      in_A0[0x24] = 0;
      in_A0[0x25] = 8;
      in_A0[0x30] = 3;
    }
    in_A0[4] = 0;
    in_A0[5] = 6;
    in_A0[6] = 0xd5;
    in_A0[7] = 0xee;
    in_A0[0xe] = 0;
    in_A0[0xf] = 0;
    in_A0[8] = 0;
    in_A0[9] = 0;
    in_A0[10] = 0;
    iVar8 = (int)sRam0006d5ee;
    pbVar7 = (byte *)(iVar8 + 0x6d5ef);
    in_A0[0xc] = *pbVar7;
    in_A0[0xd] = *pbVar7;
    uVar3 = *(ushort *)(iVar8 + 0x6d5f0);
    pbVar2 = (byte *)(uVar3 & 0xffff7fff);
    pbVar7 = pbVar7 + (short)pbVar2;
    if ((uVar3 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    in_A0[2] = *pbVar7;
    in_A0[3] = pbVar7[1];
    return pbVar2;
  case (byte *)0x6fee:
    sub_0708a();
    sVar6 = 6;
    bVar14 = false;
    goto LAB_00006ff8;
  case (byte *)0x7056:
    pbVar7 = (byte *)sub_0708a();
    sVar6 = *(short *)(extraout_A0_04 + 0x50) + -1;
    *(short *)(extraout_A0_04 + 0x50) = sVar6;
    if (sVar6 == 0) {
      cVar5 = *(char *)(extraout_A0_04 + 0x52) + -1;
      *(char *)(extraout_A0_04 + 0x52) = cVar5;
      if (cVar5 == '\0') goto LAB_0000706e;
      *(undefined1 *)(extraout_A0_04 + 0x30) = 1;
    }
    return pbVar7;
  case (byte *)0x707c:
    if (*(ushort *)(in_A0 + 0x18) < 0xa0) {
      *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
      *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
      *(byte **)(in_A0 + 0x18) = *(byte **)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
      return *(byte **)(in_A0 + 0x24);
    }
    goto sub_06c6e;
  case (byte *)0x7200:
    if (((byte)((byte)unaff_D6w | 5) != 0) &&
       (pbVar2 = (byte *)(uint)_DAT_fffff50e, _DAT_fffff50e != 0)) {
      in_A0[10] = 1;
    }
    return pbVar2;
  case (byte *)0x7c06:
    if (0x9f < *(ushort *)(in_A0 + 0x18)) {
      if (in_A0[0x52] == 0) {
        pbVar2 = (byte *)sub_06aca();
        in_A0 = extraout_A0_06;
      }
      *(int *)(in_A0 + 0x24) = -*(int *)(in_A0 + 0x24);
      in_A0[0x52] = in_A0[0x52] + 1;
      if (3 < in_A0[0x52]) {
        in_A0[0x50] = 0x32;
        in_A0[0x30] = in_A0[0x30] + 1;
      }
    }
    return pbVar2;
  case (byte *)0xb068:
    while( true ) {
      pbVar7 = (byte *)sub_0b0e8();
      iVar8 = extraout_A0_15;
      pcVar10 = extraout_A1_05;
      puVar12 = unaff_A2;
      sVar6 = extraout_D1w;
      if (bVar15) {
        *(short *)unaff_A2 = (short)pbVar7;
        cVar5 = *extraout_A1_05;
        *(char *)((int)unaff_A2 + 2) = *extraout_A1_05;
        sprite_link = sprite_link + '\x01';
        *(char *)((int)unaff_A2 + 3) = sprite_link;
        uVar3 = *(short *)(extraout_A0_15 + 0xe) + (*(ushort *)(extraout_A1_05 + 1) ^ 0x800);
        if ((*(byte *)(extraout_A0_15 + 1) & 0x10) != 0) {
          uVar3 = uVar3 | 0x8000;
        }
        *(ushort *)(unaff_A2 + 1) = uVar3;
        bVar14 = (short)((short)unaff_D2 +
                        (short)(char)-((cVar5 * '\x02' + 8U & 0xf8) + extraout_A1_05[3])) == 0;
        pbVar7 = (byte *)sub_0b0fe();
        iVar8 = extraout_A0_16;
        pcVar10 = extraout_A1_06;
        puVar12 = (uint *)((int)unaff_A2 + 6);
        sVar6 = extraout_D1w_00;
        if (bVar14) {
          puVar12 = unaff_A2 + 2;
          *(short *)((int)unaff_A2 + 6) = (short)pbVar7;
          sprites_restantes = sprites_restantes + -1;
        }
      }
      if ((sVar6 == 0) || (sprites_restantes == '\0')) break;
      bVar15 = (short)(unaff_D3w + *pcVar10) == 0;
      unaff_A2 = puVar12;
    }
    _sprite_ponteiro = SUB42(puVar12,0);
    *(byte *)(iVar8 + 1) = *(byte *)(iVar8 + 1) & 0x7f;
    if (((*(byte *)(iVar8 + 1) & 4) != 0) &&
       (cVar5 = *(char *)(iVar8 + 0xd) + -1, *(char *)(iVar8 + 0xd) = cVar5, cVar5 == '\0')) {
      *(undefined1 *)(iVar8 + 0xd) = *(undefined1 *)(iVar8 + 0xc);
      *(char *)(iVar8 + 10) = *(char *)(iVar8 + 10) + '\x01';
      if (DAT_fffffa40 <= *(byte *)(iVar8 + 10)) {
        *(undefined1 *)(iVar8 + 10) = 0;
      }
    }
    return pbVar7;
  case (byte *)0xd5ee:
    return pbVar2;
  case (byte *)0xe01e:
    bVar4 = in_A0[0x31];
    bVar15 = (bVar4 & 1) == 0;
    in_A0[0x31] = bVar4 | 1;
    if (bVar15) {
      pbVar7 = (byte *)escolhe_alvo_mais_proximo();
      if (bVar15) {
        return pbVar7;
      }
      *(undefined1 *)(extraout_A0_17 + 0x50) = 0x50;
      *(undefined2 *)(extraout_A0_17 + 100) = 0x280;
      *(byte *)(extraout_A0_17 + 1) = *(byte *)(extraout_A0_17 + 1) | 4;
      anim_define_virado_ao_alvo();
      *(undefined1 *)(extraout_A0_18 + 10) = 1;
      *(undefined1 *)(extraout_A0_18 + 0xd) = 1;
      bVar14 = false;
    }
    pbVar7 = (byte *)contato_troca_estado();
    if (bVar14) {
      return pbVar7;
    }
    cVar5 = *(char *)(extraout_A0_19 + 0x50) + -1;
    *(char *)(extraout_A0_19 + 0x50) = cVar5;
    uVar16 = cVar5 == '\0';
    if ((bool)uVar16) {
      *(undefined2 *)(extraout_A0_19 + 0x30) = 0xc00;
      return pbVar7;
    }
    ponto_ao_lado_com_recuo();
    pbVar7 = (byte *)vai_ao_ponto();
    if (!(bool)uVar16) {
      *(undefined2 *)(extraout_A0_20 + 0x30) = 0xb00;
      return pbVar7;
    }
    cenario_colisao_le();
    if ((bool)uVar16) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_10 + 0x24) = *(int *)(extraout_A0_10 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_10 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_10 + 0x24))) {
        *(undefined4 *)(extraout_A0_10 + 0x24) = 0x100000;
      }
      iVar8 = *(int *)(extraout_A0_10 + 0x24) + *(int *)(extraout_A0_10 + 0x18);
      *(int *)(extraout_A0_10 + 0x18) = iVar8;
      bVar14 = iVar8 == 0;
      cenario_colisao_le();
      if (bVar14) {
        if (0xff < unaff_D6w) {
          extraout_A0_07[1] = extraout_A0_07[1] | 0x10;
        }
        if (*(short *)(extraout_A0_07 + 0x18) < 0xfc) {
          return (byte *)0x0;
        }
      }
      else if (*(short *)(extraout_A0_07 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_07 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_07 + 0x18) - unaff_D6w))) {
          if (unaff_D6w != 0) {
            return (byte *)0x0;
          }
        }
        else {
          *(short *)(extraout_A0_07 + 0x18) = unaff_D6w;
          if (unaff_D6w != 0) {
            return (byte *)0x1;
          }
        }
      }
      if (*extraout_A0_07 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_08 + 0x30) = 0x600;
      }
      return (byte *)0x0;
    }
    if ((char)unaff_D7w == '\x02') {
      *(short *)(extraout_A0_09 + 0x10) = *(short *)(extraout_A0_09 + 0x10) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(extraout_A0_09 + 0x10) = *(short *)(extraout_A0_09 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_09 + 0x1c) == 0) || (*(int *)(extraout_A0_09 + 0x1c) < 0)) &&
          (iVar8 = extraout_A0_09, *(int *)(extraout_A0_09 + 0x20) < 0)) ||
         (pbVar7 = (byte *)sub_0ad18(), iVar8 = extraout_A0_13, unaff_D6w < 0xf1)) {
        uVar16 = *(int *)(iVar8 + 0x1c) == 0;
        if ((*(int *)(iVar8 + 0x1c) < 0) &&
           (uVar16 = *(int *)(iVar8 + 0x20) == 0, *(int *)(iVar8 + 0x20) < 0)) {
          pbVar7 = (byte *)sub_0ad30();
          iVar8 = extraout_A0_14;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar16 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        pbVar7 = (byte *)colisao_com_objetos();
        iVar8 = extraout_A0_12;
        if ((bool)uVar16) {
          return pbVar7;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_09 + 0x20) == 0) {
        bVar14 = true;
      }
      else {
        bVar14 = false;
        if (*(int *)(extraout_A0_09 + 0x20) < 0) {
          bVar14 = false;
        }
      }
      pbVar7 = (byte *)sub_0ad30();
      iVar8 = extraout_A0_11;
      if (bVar14) goto LAB_00009f1a;
      uVar16 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar8 + 0x30) == '\a') {
      *(undefined2 *)(iVar8 + 0x30) = 0x100;
      return pbVar7;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar8 + 0x30) = 0x700;
    return pbVar7;
  case (byte *)0xfa5e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (byte *)0xfad8:
    cVar5 = *(char *)((int)unaff_A2 + 0x664a);
    *(char *)((int)unaff_A2 + 0x664a) = cVar5;
    uVar16 = cVar5 == '\0';
    sub_0f93c();
    pbVar7 = (byte *)vai_ao_ponto();
    if (!(bool)uVar16) {
      pbVar7 = (byte *)sub_0f996();
      if ((bool)uVar16) {
        uVar3 = *(short *)(extraout_A0_22 + 0x10) -
                *(short *)(*(short *)(extraout_A0_22 + 0x42) + 0x10);
        if ((short)uVar3 < 0) {
          uVar3 = -uVar3;
        }
        pbVar7 = (byte *)(uint)uVar3;
        if (uVar3 < 0x30) {
          *(undefined2 *)(extraout_A0_22 + 0x30) = 0x1000;
          *(byte *)(extraout_A0_22 + 0x31) = *(byte *)(extraout_A0_22 + 0x31) | 0x40;
        }
      }
      return pbVar7;
    }
    *(undefined2 *)(extraout_A0_21 + 0x30) = 0x100;
    return pbVar7;
  case (byte *)0xfffc:
    if ((byte)uVar3 == 0x48) {
      bVar4 = in_A0[0x31];
      in_A0[0x31] = bVar4 | 8;
      if ((bVar4 & 8) == 0) {
        sorteia();
        uVar17 = velocidade_ate_o_ponto();
        *(undefined8 *)(extraout_A0_23 + 0x1c) = uVar17;
        return (byte *)((ulonglong)uVar17 >> 0x20);
      }
    }
    else if ((in_A0[0x31] & 8) == 0) {
      in_A0[1] = in_A0[1] | 4;
      in_A0[0x24] = 0xff;
      in_A0[0x25] = 0xfb;
      in_A0[0x26] = 0;
      in_A0[0x27] = 0;
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      in_A0[0x30] = 3;
      in_A0[0x31] = 0;
      return pbVar2;
    }
    in_A0[0x34] = 0x30;
    uVar17 = velocidade_ate_o_ponto();
    *(undefined8 *)(extraout_A0_24 + 0x1c) = uVar17;
    return (byte *)((ulonglong)uVar17 >> 0x20);
  }
code_r0x0000317c:
  unaff_A2 = unaff_A2 + -1;
  *unaff_A2 = *unaff_A2 | 0xb4406d00;
  *unaff_A4 = *unaff_A4 | 0x30290014;
  if ((unaff_D3w <= (short)pbVar2) && ((short)pbVar2 <= unaff_D4w)) {
    uVar3 = *(ushort *)(pbVar7 + 0x18);
    pbVar2 = (byte *)(uint)uVar3;
    if ((unaff_D5w <= (short)uVar3) && ((short)uVar3 <= unaff_D6w)) {
      if ((((7 < *pbVar7) && (*pbVar7 < 0xd)) && (pbVar7[0x51] == 0)) && (pbVar7[0x50] < 3)) {
        if (in_A0[0x60] != 0) {
          *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
        }
        in_A0[0x60] = *pbVar7;
        *(short *)(in_A0 + 0x5e) = (short)pbVar7;
LAB_000031da:
        *(short *)(pbVar7 + 0x52) = (short)in_A0;
        pbVar7[0x51] = 1;
        pbVar7 = (byte *)sub_02de6();
        return pbVar7;
      }
      if ((((*pbVar7 == 0x47) || (*pbVar7 == 0x4b)) ||
          ((*pbVar7 == 0x4c || ((*pbVar7 == 0x4f || (*pbVar7 == 0x3f)))))) || (*pbVar7 == 0x40))
      goto LAB_000031da;
    }
  }
  do {
    pbVar13 = pbVar7;
    pbVar7 = pbVar13 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      return pbVar2;
    }
    uVar3 = *(ushort *)(pbVar13 + 0x90);
    pbVar2 = (byte *)(uint)uVar3;
  } while (((short)uVar3 < in_D1w) || ((short)unaff_D2 < (short)uVar3));
  pbVar2 = (byte *)(uint)*(ushort *)(pbVar13 + 0x94);
  unaff_A4 = unaff_A4 + 1;
  goto code_r0x0000317c;
code_r0x00006402:
  iVar8 = 0x640a;
  goto estado_despacha;
  while( true ) {
    *unaff_A6 = '\x17';
    unaff_A6[0xb] = '\x01';
    *(undefined2 *)(unaff_A6 + 0x10) = *puVar11;
    *(undefined2 *)(unaff_A6 + 0x14) = puVar11[1];
    sVar1 = puVar11[2];
    *(short *)(unaff_A6 + 0x18) = sVar1;
    bVar14 = sVar1 == 0;
    sVar6 = sVar6 + -1;
    if (sVar6 == -1) break;
LAB_00006ff8:
    pbVar7 = (byte *)sub_07eea();
    iVar8 = extraout_A0_02;
    puVar11 = extraout_A1_03;
    if ((!bVar14) &&
       (pbVar7 = (byte *)sub_07e92(), iVar8 = extraout_A0_03, puVar11 = extraout_A1_04, !bVar14))
    break;
  }
  *(undefined2 *)(iVar8 + 0x50) = 8;
  *(char *)(iVar8 + 0x30) = *(char *)(iVar8 + 0x30) + '\x01';
  return pbVar7;
}

/* 0x06F94  */
void sub_06f94(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  if ((*(char *)(in_A0 + 0xb) == '\0') &&
     ((ushort)(_DAT_ffffe01e + 0x140U) < *(ushort *)(in_A0 + 0x10))) {
    return;
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x4e;
  if (*(char *)(in_A0 + 0xb) == '\0') {
    _DAT_fffffa5e = 0;
    *(undefined1 *)(in_A0 + 0x52) = 5;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  else {
    *(undefined2 *)(in_A0 + 0x1c) = 0xfffc;
    *(undefined2 *)(in_A0 + 0x24) = 8;
    *(undefined1 *)(in_A0 + 0x30) = 3;
  }
  *(undefined4 *)(in_A0 + 4) = 0x6d5ee;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d5ee;
  puVar3 = (undefined1 *)(iVar2 + 0x6d5ef);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d5f0);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x06FEE  */
void sub_06fee(void)

{
  short sVar1;
  short sVar2;
  int extraout_A0;
  int extraout_A0_00;
  int iVar3;
  undefined2 *extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *puVar4;
  undefined1 *unaff_A6;
  bool bVar5;
  
  sub_0708a();
  sVar2 = 6;
  bVar5 = false;
  do {
    sub_07eea();
    iVar3 = extraout_A0;
    puVar4 = extraout_A1;
    if ((!bVar5) && (sub_07e92(), iVar3 = extraout_A0_00, puVar4 = extraout_A1_00, !bVar5)) break;
    *unaff_A6 = 0x17;
    unaff_A6[0xb] = 1;
    *(undefined2 *)(unaff_A6 + 0x10) = *puVar4;
    *(undefined2 *)(unaff_A6 + 0x14) = puVar4[1];
    sVar1 = puVar4[2];
    *(short *)(unaff_A6 + 0x18) = sVar1;
    bVar5 = sVar1 == 0;
    sVar2 = sVar2 + -1;
  } while (sVar2 != -1);
  *(undefined2 *)(iVar3 + 0x50) = 8;
  *(char *)(iVar3 + 0x30) = *(char *)(iVar3 + 0x30) + '\x01';
  return;
}

/* 0x07056  */
void sub_07056(void)

{
  char cVar1;
  short sVar2;
  char *extraout_A0;
  char *pcVar3;
  int extraout_A0_00;
  char *extraout_A0_01;
  
  sub_0708a();
  sVar2 = *(short *)(extraout_A0_00 + 0x50) + -1;
  *(short *)(extraout_A0_00 + 0x50) = sVar2;
  if (sVar2 == 0) {
    cVar1 = *(char *)(extraout_A0_00 + 0x52) + -1;
    *(char *)(extraout_A0_00 + 0x52) = cVar1;
    if (cVar1 == '\0') {
      paleta_carrega();
      pcVar3 = extraout_A0_01;
      if (*extraout_A0_01 == 'E') {
        sub_095e8();
        pcVar3 = extraout_A0;
      }
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      pcVar3[0x10] = '\0';
      pcVar3[0x11] = '\0';
      pcVar3[0x12] = '\0';
      pcVar3[0x13] = '\0';
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      pcVar3[0x18] = '\0';
      pcVar3[0x19] = '\0';
      pcVar3[0x1a] = '\0';
      pcVar3[0x1b] = '\0';
      pcVar3[0x1c] = '\0';
      pcVar3[0x1d] = '\0';
      pcVar3[0x1e] = '\0';
      pcVar3[0x1f] = '\0';
      pcVar3[0x20] = '\0';
      pcVar3[0x21] = '\0';
      pcVar3[0x22] = '\0';
      pcVar3[0x23] = '\0';
      pcVar3[0x24] = '\0';
      pcVar3[0x25] = '\0';
      pcVar3[0x26] = '\0';
      pcVar3[0x27] = '\0';
      pcVar3[0x28] = '\0';
      pcVar3[0x29] = '\0';
      pcVar3[0x2a] = '\0';
      pcVar3[0x2b] = '\0';
      pcVar3[0x2c] = '\0';
      pcVar3[0x2d] = '\0';
      pcVar3[0x2e] = '\0';
      pcVar3[0x2f] = '\0';
      pcVar3[0x30] = '\0';
      pcVar3[0x31] = '\0';
      pcVar3[0x32] = '\0';
      pcVar3[0x33] = '\0';
      pcVar3[0x34] = '\0';
      pcVar3[0x35] = '\0';
      pcVar3[0x36] = '\0';
      pcVar3[0x37] = '\0';
      pcVar3[0x38] = '\0';
      pcVar3[0x39] = '\0';
      pcVar3[0x3a] = '\0';
      pcVar3[0x3b] = '\0';
      pcVar3[0x3c] = '\0';
      pcVar3[0x3d] = '\0';
      pcVar3[0x3e] = '\0';
      pcVar3[0x3f] = '\0';
      pcVar3[0x40] = '\0';
      pcVar3[0x41] = '\0';
      pcVar3[0x42] = '\0';
      pcVar3[0x43] = '\0';
      pcVar3[0x44] = '\0';
      pcVar3[0x45] = '\0';
      pcVar3[0x46] = '\0';
      pcVar3[0x47] = '\0';
      pcVar3[0x48] = '\0';
      pcVar3[0x49] = '\0';
      pcVar3[0x4a] = '\0';
      pcVar3[0x4b] = '\0';
      pcVar3[0x4c] = '\0';
      pcVar3[0x4d] = '\0';
      pcVar3[0x4e] = '\0';
      pcVar3[0x4f] = '\0';
      pcVar3[0x50] = '\0';
      pcVar3[0x51] = '\0';
      pcVar3[0x52] = '\0';
      pcVar3[0x53] = '\0';
      pcVar3[0x54] = '\0';
      pcVar3[0x55] = '\0';
      pcVar3[0x56] = '\0';
      pcVar3[0x57] = '\0';
      pcVar3[0x58] = '\0';
      pcVar3[0x59] = '\0';
      pcVar3[0x5a] = '\0';
      pcVar3[0x5b] = '\0';
      pcVar3[0x5c] = '\0';
      pcVar3[0x5d] = '\0';
      pcVar3[0x5e] = '\0';
      pcVar3[0x5f] = '\0';
      pcVar3[0x60] = '\0';
      pcVar3[0x61] = '\0';
      pcVar3[0x62] = '\0';
      pcVar3[99] = '\0';
      pcVar3[100] = '\0';
      pcVar3[0x65] = '\0';
      pcVar3[0x66] = '\0';
      pcVar3[0x67] = '\0';
      pcVar3[0x68] = '\0';
      pcVar3[0x69] = '\0';
      pcVar3[0x6a] = '\0';
      pcVar3[0x6b] = '\0';
      pcVar3[0x6c] = '\0';
      pcVar3[0x6d] = '\0';
      pcVar3[0x6e] = '\0';
      pcVar3[0x6f] = '\0';
      pcVar3[0x70] = '\0';
      pcVar3[0x71] = '\0';
      pcVar3[0x72] = '\0';
      pcVar3[0x73] = '\0';
      pcVar3[0x74] = '\0';
      pcVar3[0x75] = '\0';
      pcVar3[0x76] = '\0';
      pcVar3[0x77] = '\0';
      pcVar3[0x78] = '\0';
      pcVar3[0x79] = '\0';
      pcVar3[0x7a] = '\0';
      pcVar3[0x7b] = '\0';
      pcVar3[0x7c] = '\0';
      pcVar3[0x7d] = '\0';
      pcVar3[0x7e] = '\0';
      pcVar3[0x7f] = '\0';
      return;
    }
    *(undefined1 *)(extraout_A0_00 + 0x30) = 1;
  }
  return;
}

/* 0x0707C  */
void sub_0707c(void)

{
  char *extraout_A0;
  char *in_A0;
  
  if (0x9f < *(ushort *)(in_A0 + 0x18)) {
    if (*in_A0 == 'E') {
      sub_095e8();
      in_A0 = extraout_A0;
    }
    in_A0[0] = '\0';
    in_A0[1] = '\0';
    in_A0[2] = '\0';
    in_A0[3] = '\0';
    in_A0[4] = '\0';
    in_A0[5] = '\0';
    in_A0[6] = '\0';
    in_A0[7] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    in_A0[0xb] = '\0';
    in_A0[0xc] = '\0';
    in_A0[0xd] = '\0';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[0x10] = '\0';
    in_A0[0x11] = '\0';
    in_A0[0x12] = '\0';
    in_A0[0x13] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\0';
    in_A0[0x16] = '\0';
    in_A0[0x17] = '\0';
    in_A0[0x18] = '\0';
    in_A0[0x19] = '\0';
    in_A0[0x1a] = '\0';
    in_A0[0x1b] = '\0';
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x20] = '\0';
    in_A0[0x21] = '\0';
    in_A0[0x22] = '\0';
    in_A0[0x23] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    in_A0[0x28] = '\0';
    in_A0[0x29] = '\0';
    in_A0[0x2a] = '\0';
    in_A0[0x2b] = '\0';
    in_A0[0x2c] = '\0';
    in_A0[0x2d] = '\0';
    in_A0[0x2e] = '\0';
    in_A0[0x2f] = '\0';
    in_A0[0x30] = '\0';
    in_A0[0x31] = '\0';
    in_A0[0x32] = '\0';
    in_A0[0x33] = '\0';
    in_A0[0x34] = '\0';
    in_A0[0x35] = '\0';
    in_A0[0x36] = '\0';
    in_A0[0x37] = '\0';
    in_A0[0x38] = '\0';
    in_A0[0x39] = '\0';
    in_A0[0x3a] = '\0';
    in_A0[0x3b] = '\0';
    in_A0[0x3c] = '\0';
    in_A0[0x3d] = '\0';
    in_A0[0x3e] = '\0';
    in_A0[0x3f] = '\0';
    in_A0[0x40] = '\0';
    in_A0[0x41] = '\0';
    in_A0[0x42] = '\0';
    in_A0[0x43] = '\0';
    in_A0[0x44] = '\0';
    in_A0[0x45] = '\0';
    in_A0[0x46] = '\0';
    in_A0[0x47] = '\0';
    in_A0[0x48] = '\0';
    in_A0[0x49] = '\0';
    in_A0[0x4a] = '\0';
    in_A0[0x4b] = '\0';
    in_A0[0x4c] = '\0';
    in_A0[0x4d] = '\0';
    in_A0[0x4e] = '\0';
    in_A0[0x4f] = '\0';
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\0';
    in_A0[0x52] = '\0';
    in_A0[0x53] = '\0';
    in_A0[0x54] = '\0';
    in_A0[0x55] = '\0';
    in_A0[0x56] = '\0';
    in_A0[0x57] = '\0';
    in_A0[0x58] = '\0';
    in_A0[0x59] = '\0';
    in_A0[0x5a] = '\0';
    in_A0[0x5b] = '\0';
    in_A0[0x5c] = '\0';
    in_A0[0x5d] = '\0';
    in_A0[0x5e] = '\0';
    in_A0[0x5f] = '\0';
    in_A0[0x60] = '\0';
    in_A0[0x61] = '\0';
    in_A0[0x62] = '\0';
    in_A0[99] = '\0';
    in_A0[100] = '\0';
    in_A0[0x65] = '\0';
    in_A0[0x66] = '\0';
    in_A0[0x67] = '\0';
    in_A0[0x68] = '\0';
    in_A0[0x69] = '\0';
    in_A0[0x6a] = '\0';
    in_A0[0x6b] = '\0';
    in_A0[0x6c] = '\0';
    in_A0[0x6d] = '\0';
    in_A0[0x6e] = '\0';
    in_A0[0x6f] = '\0';
    in_A0[0x70] = '\0';
    in_A0[0x71] = '\0';
    in_A0[0x72] = '\0';
    in_A0[0x73] = '\0';
    in_A0[0x74] = '\0';
    in_A0[0x75] = '\0';
    in_A0[0x76] = '\0';
    in_A0[0x77] = '\0';
    in_A0[0x78] = '\0';
    in_A0[0x79] = '\0';
    in_A0[0x7a] = '\0';
    in_A0[0x7b] = '\0';
    in_A0[0x7c] = '\0';
    in_A0[0x7d] = '\0';
    in_A0[0x7e] = '\0';
    in_A0[0x7f] = '\0';
    return;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x0708A  */
void sub_0708a(void)

{
  ushort uVar1;
  ushort *puVar2;
  
  DAT_fffffa5f = DAT_fffffa5f + -1;
  if (DAT_fffffa5f < '\0') {
    DAT_fffffa5f = 3;
    DAT_fffffa5e = DAT_fffffa5e + 1;
    if (4 < DAT_fffffa5e) {
      DAT_fffffa5e = 0;
    }
    paleta_suja = 1;
    puVar2 = (ushort *)((short)((ushort)DAT_fffffa5e * 2) + 0x70ba);
    do {
      uVar1 = *puVar2;
      *(ushort *)((short)(((*puVar2 & 0x100) >> 3 | *puVar2 >> 0xc | *puVar2 & 0x10) * 2) + -0xc00)
           = uVar1 & 0xeee;
      puVar2 = puVar2 + 1;
    } while ((uVar1 & 1) == 0);
    return;
  }
  return;
}

/* 0x070C4  */
void sub_070c4(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x070D6  */
void sub_070d6(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  if (*(char *)(in_A0 + 0xb) == '\0') {
    *(byte *)(in_A0 + 0x3a) = *(byte *)(in_A0 + 0x3a) | 1;
    *(undefined2 *)(in_A0 + 0x18) = 0xa0;
    sVar2 = 0;
  }
  else {
    *(undefined1 *)(in_A0 + 0x30) = 1;
    sVar2 = 2;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d628;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(short *)(in_A0 + 8) = sVar2;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *(short *)(sVar2 + 0x6d628);
  puVar3 = (undefined1 *)(sVar2 + 0x6d629);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(sVar2 + 0x6d62a);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07104  */
void sub_07104(void)

{
  int iVar1;
  undefined2 unaff_D6w;
  short sVar2;
  char *extraout_A0;
  int in_A0;
  char *extraout_A0_00;
  char *pcVar3;
  undefined1 uVar4;
  
  iVar1 = *(int *)(in_A0 + 0x24) + 0x8800;
  *(int *)(in_A0 + 0x24) = iVar1;
  uVar4 = iVar1 == 0;
  objeto_move();
  cenario_colisao_le();
  if ((bool)uVar4) {
    return;
  }
  *(undefined2 *)(extraout_A0_00 + 0x18) = unaff_D6w;
  extraout_A0_00[1] = extraout_A0_00[1] | 4;
  extraout_A0_00[0x50] = extraout_A0_00[0x50] + '\x01';
  if ((byte)extraout_A0_00[0x50] < 2) {
    *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24) >> 1;
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == -0x3c) {
        return;
      }
      sVar2 = sVar2 + -1;
      pcVar3 = pcVar3 + 1;
    } while (sVar2 != -1);
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == '\0') {
        *pcVar3 = -0x3c;
        return;
      }
      pcVar3 = pcVar3 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  pcVar3 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar3 = extraout_A0;
  }
  pcVar3[0] = '\0';
  pcVar3[1] = '\0';
  pcVar3[2] = '\0';
  pcVar3[3] = '\0';
  pcVar3[4] = '\0';
  pcVar3[5] = '\0';
  pcVar3[6] = '\0';
  pcVar3[7] = '\0';
  pcVar3[8] = '\0';
  pcVar3[9] = '\0';
  pcVar3[10] = '\0';
  pcVar3[0xb] = '\0';
  pcVar3[0xc] = '\0';
  pcVar3[0xd] = '\0';
  pcVar3[0xe] = '\0';
  pcVar3[0xf] = '\0';
  pcVar3[0x10] = '\0';
  pcVar3[0x11] = '\0';
  pcVar3[0x12] = '\0';
  pcVar3[0x13] = '\0';
  pcVar3[0x14] = '\0';
  pcVar3[0x15] = '\0';
  pcVar3[0x16] = '\0';
  pcVar3[0x17] = '\0';
  pcVar3[0x18] = '\0';
  pcVar3[0x19] = '\0';
  pcVar3[0x1a] = '\0';
  pcVar3[0x1b] = '\0';
  pcVar3[0x1c] = '\0';
  pcVar3[0x1d] = '\0';
  pcVar3[0x1e] = '\0';
  pcVar3[0x1f] = '\0';
  pcVar3[0x20] = '\0';
  pcVar3[0x21] = '\0';
  pcVar3[0x22] = '\0';
  pcVar3[0x23] = '\0';
  pcVar3[0x24] = '\0';
  pcVar3[0x25] = '\0';
  pcVar3[0x26] = '\0';
  pcVar3[0x27] = '\0';
  pcVar3[0x28] = '\0';
  pcVar3[0x29] = '\0';
  pcVar3[0x2a] = '\0';
  pcVar3[0x2b] = '\0';
  pcVar3[0x2c] = '\0';
  pcVar3[0x2d] = '\0';
  pcVar3[0x2e] = '\0';
  pcVar3[0x2f] = '\0';
  pcVar3[0x30] = '\0';
  pcVar3[0x31] = '\0';
  pcVar3[0x32] = '\0';
  pcVar3[0x33] = '\0';
  pcVar3[0x34] = '\0';
  pcVar3[0x35] = '\0';
  pcVar3[0x36] = '\0';
  pcVar3[0x37] = '\0';
  pcVar3[0x38] = '\0';
  pcVar3[0x39] = '\0';
  pcVar3[0x3a] = '\0';
  pcVar3[0x3b] = '\0';
  pcVar3[0x3c] = '\0';
  pcVar3[0x3d] = '\0';
  pcVar3[0x3e] = '\0';
  pcVar3[0x3f] = '\0';
  pcVar3[0x40] = '\0';
  pcVar3[0x41] = '\0';
  pcVar3[0x42] = '\0';
  pcVar3[0x43] = '\0';
  pcVar3[0x44] = '\0';
  pcVar3[0x45] = '\0';
  pcVar3[0x46] = '\0';
  pcVar3[0x47] = '\0';
  pcVar3[0x48] = '\0';
  pcVar3[0x49] = '\0';
  pcVar3[0x4a] = '\0';
  pcVar3[0x4b] = '\0';
  pcVar3[0x4c] = '\0';
  pcVar3[0x4d] = '\0';
  pcVar3[0x4e] = '\0';
  pcVar3[0x4f] = '\0';
  pcVar3[0x50] = '\0';
  pcVar3[0x51] = '\0';
  pcVar3[0x52] = '\0';
  pcVar3[0x53] = '\0';
  pcVar3[0x54] = '\0';
  pcVar3[0x55] = '\0';
  pcVar3[0x56] = '\0';
  pcVar3[0x57] = '\0';
  pcVar3[0x58] = '\0';
  pcVar3[0x59] = '\0';
  pcVar3[0x5a] = '\0';
  pcVar3[0x5b] = '\0';
  pcVar3[0x5c] = '\0';
  pcVar3[0x5d] = '\0';
  pcVar3[0x5e] = '\0';
  pcVar3[0x5f] = '\0';
  pcVar3[0x60] = '\0';
  pcVar3[0x61] = '\0';
  pcVar3[0x62] = '\0';
  pcVar3[99] = '\0';
  pcVar3[100] = '\0';
  pcVar3[0x65] = '\0';
  pcVar3[0x66] = '\0';
  pcVar3[0x67] = '\0';
  pcVar3[0x68] = '\0';
  pcVar3[0x69] = '\0';
  pcVar3[0x6a] = '\0';
  pcVar3[0x6b] = '\0';
  pcVar3[0x6c] = '\0';
  pcVar3[0x6d] = '\0';
  pcVar3[0x6e] = '\0';
  pcVar3[0x6f] = '\0';
  pcVar3[0x70] = '\0';
  pcVar3[0x71] = '\0';
  pcVar3[0x72] = '\0';
  pcVar3[0x73] = '\0';
  pcVar3[0x74] = '\0';
  pcVar3[0x75] = '\0';
  pcVar3[0x76] = '\0';
  pcVar3[0x77] = '\0';
  pcVar3[0x78] = '\0';
  pcVar3[0x79] = '\0';
  pcVar3[0x7a] = '\0';
  pcVar3[0x7b] = '\0';
  pcVar3[0x7c] = '\0';
  pcVar3[0x7d] = '\0';
  pcVar3[0x7e] = '\0';
  pcVar3[0x7f] = '\0';
  return;
}

/* 0x07110  */
void sub_07110(void)

{
  undefined2 unaff_D6w;
  short sVar1;
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar2;
  undefined1 in_ZF;
  
  cenario_colisao_le();
  if ((bool)in_ZF) {
    return;
  }
  *(undefined2 *)(extraout_A0_00 + 0x18) = unaff_D6w;
  extraout_A0_00[1] = extraout_A0_00[1] | 4;
  extraout_A0_00[0x50] = extraout_A0_00[0x50] + '\x01';
  if ((byte)extraout_A0_00[0x50] < 2) {
    *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24) >> 1;
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == -0x3c) {
        return;
      }
      sVar1 = sVar1 + -1;
      pcVar2 = pcVar2 + 1;
    } while (sVar1 != -1);
    sVar1 = 2;
    pcVar2 = &som_fila;
    do {
      if (*pcVar2 == '\0') {
        *pcVar2 = -0x3c;
        return;
      }
      pcVar2 = pcVar2 + 1;
      sVar1 = sVar1 + -1;
    } while (sVar1 != -1);
    return;
  }
  pcVar2 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar2 = extraout_A0;
  }
  pcVar2[0] = '\0';
  pcVar2[1] = '\0';
  pcVar2[2] = '\0';
  pcVar2[3] = '\0';
  pcVar2[4] = '\0';
  pcVar2[5] = '\0';
  pcVar2[6] = '\0';
  pcVar2[7] = '\0';
  pcVar2[8] = '\0';
  pcVar2[9] = '\0';
  pcVar2[10] = '\0';
  pcVar2[0xb] = '\0';
  pcVar2[0xc] = '\0';
  pcVar2[0xd] = '\0';
  pcVar2[0xe] = '\0';
  pcVar2[0xf] = '\0';
  pcVar2[0x10] = '\0';
  pcVar2[0x11] = '\0';
  pcVar2[0x12] = '\0';
  pcVar2[0x13] = '\0';
  pcVar2[0x14] = '\0';
  pcVar2[0x15] = '\0';
  pcVar2[0x16] = '\0';
  pcVar2[0x17] = '\0';
  pcVar2[0x18] = '\0';
  pcVar2[0x19] = '\0';
  pcVar2[0x1a] = '\0';
  pcVar2[0x1b] = '\0';
  pcVar2[0x1c] = '\0';
  pcVar2[0x1d] = '\0';
  pcVar2[0x1e] = '\0';
  pcVar2[0x1f] = '\0';
  pcVar2[0x20] = '\0';
  pcVar2[0x21] = '\0';
  pcVar2[0x22] = '\0';
  pcVar2[0x23] = '\0';
  pcVar2[0x24] = '\0';
  pcVar2[0x25] = '\0';
  pcVar2[0x26] = '\0';
  pcVar2[0x27] = '\0';
  pcVar2[0x28] = '\0';
  pcVar2[0x29] = '\0';
  pcVar2[0x2a] = '\0';
  pcVar2[0x2b] = '\0';
  pcVar2[0x2c] = '\0';
  pcVar2[0x2d] = '\0';
  pcVar2[0x2e] = '\0';
  pcVar2[0x2f] = '\0';
  pcVar2[0x30] = '\0';
  pcVar2[0x31] = '\0';
  pcVar2[0x32] = '\0';
  pcVar2[0x33] = '\0';
  pcVar2[0x34] = '\0';
  pcVar2[0x35] = '\0';
  pcVar2[0x36] = '\0';
  pcVar2[0x37] = '\0';
  pcVar2[0x38] = '\0';
  pcVar2[0x39] = '\0';
  pcVar2[0x3a] = '\0';
  pcVar2[0x3b] = '\0';
  pcVar2[0x3c] = '\0';
  pcVar2[0x3d] = '\0';
  pcVar2[0x3e] = '\0';
  pcVar2[0x3f] = '\0';
  pcVar2[0x40] = '\0';
  pcVar2[0x41] = '\0';
  pcVar2[0x42] = '\0';
  pcVar2[0x43] = '\0';
  pcVar2[0x44] = '\0';
  pcVar2[0x45] = '\0';
  pcVar2[0x46] = '\0';
  pcVar2[0x47] = '\0';
  pcVar2[0x48] = '\0';
  pcVar2[0x49] = '\0';
  pcVar2[0x4a] = '\0';
  pcVar2[0x4b] = '\0';
  pcVar2[0x4c] = '\0';
  pcVar2[0x4d] = '\0';
  pcVar2[0x4e] = '\0';
  pcVar2[0x4f] = '\0';
  pcVar2[0x50] = '\0';
  pcVar2[0x51] = '\0';
  pcVar2[0x52] = '\0';
  pcVar2[0x53] = '\0';
  pcVar2[0x54] = '\0';
  pcVar2[0x55] = '\0';
  pcVar2[0x56] = '\0';
  pcVar2[0x57] = '\0';
  pcVar2[0x58] = '\0';
  pcVar2[0x59] = '\0';
  pcVar2[0x5a] = '\0';
  pcVar2[0x5b] = '\0';
  pcVar2[0x5c] = '\0';
  pcVar2[0x5d] = '\0';
  pcVar2[0x5e] = '\0';
  pcVar2[0x5f] = '\0';
  pcVar2[0x60] = '\0';
  pcVar2[0x61] = '\0';
  pcVar2[0x62] = '\0';
  pcVar2[99] = '\0';
  pcVar2[100] = '\0';
  pcVar2[0x65] = '\0';
  pcVar2[0x66] = '\0';
  pcVar2[0x67] = '\0';
  pcVar2[0x68] = '\0';
  pcVar2[0x69] = '\0';
  pcVar2[0x6a] = '\0';
  pcVar2[0x6b] = '\0';
  pcVar2[0x6c] = '\0';
  pcVar2[0x6d] = '\0';
  pcVar2[0x6e] = '\0';
  pcVar2[0x6f] = '\0';
  pcVar2[0x70] = '\0';
  pcVar2[0x71] = '\0';
  pcVar2[0x72] = '\0';
  pcVar2[0x73] = '\0';
  pcVar2[0x74] = '\0';
  pcVar2[0x75] = '\0';
  pcVar2[0x76] = '\0';
  pcVar2[0x77] = '\0';
  pcVar2[0x78] = '\0';
  pcVar2[0x79] = '\0';
  pcVar2[0x7a] = '\0';
  pcVar2[0x7b] = '\0';
  pcVar2[0x7c] = '\0';
  pcVar2[0x7d] = '\0';
  pcVar2[0x7e] = '\0';
  pcVar2[0x7f] = '\0';
  return;
}

/* 0x07142  */
void sub_07142(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short unaff_D6w;
  char unaff_D7b;
  char *extraout_A0;
  char *pcVar4;
  int extraout_A0_00;
  int extraout_A0_01;
  char *extraout_A0_02;
  int extraout_A1;
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  bool bVar5;
  
  sub_06ad0();
  if ((bool)in_ZF) {
    return;
  }
  if (unaff_D7b != '\x05') {
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A1 + 0x7e) = 0;
      *(undefined1 *)(extraout_A1 + 0x7c) = 0;
      return;
    }
    if (unaff_D7b != '\x02') {
      return;
    }
  }
  *(byte *)(extraout_A0_00 + 0x3a) = *(byte *)(extraout_A0_00 + 0x3a) & 0xfe;
  sub_06aca();
  sub_07e54();
  sVar1 = 3;
  sVar3 = 6;
  sVar2 = *(short *)(extraout_A0_01 + 0x18) + -0x24;
  do {
    bVar5 = sVar2 == 0;
    sub_07eea();
    if (!bVar5) break;
    *unaff_A6 = 0x18;
    unaff_A6[0xb] = 1;
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_02 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_02 + 0x14);
    *(short *)(unaff_A6 + 0x18) = sVar2;
    *(undefined2 *)(unaff_A6 + 0x24) = *(undefined2 *)(sVar3 + 0x71d4);
    *(undefined2 *)(unaff_A6 + 0x1c) = *(undefined2 *)((short)(unaff_D6w + sVar3 * 2) + 0x71c4);
    sVar3 = sVar3 + -2;
    sVar2 = sVar2 + 0xc;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  pcVar4 = extraout_A0_02;
  if (*extraout_A0_02 == 'E') {
    sub_095e8();
    pcVar4 = extraout_A0;
  }
  pcVar4[0] = '\0';
  pcVar4[1] = '\0';
  pcVar4[2] = '\0';
  pcVar4[3] = '\0';
  pcVar4[4] = '\0';
  pcVar4[5] = '\0';
  pcVar4[6] = '\0';
  pcVar4[7] = '\0';
  pcVar4[8] = '\0';
  pcVar4[9] = '\0';
  pcVar4[10] = '\0';
  pcVar4[0xb] = '\0';
  pcVar4[0xc] = '\0';
  pcVar4[0xd] = '\0';
  pcVar4[0xe] = '\0';
  pcVar4[0xf] = '\0';
  pcVar4[0x10] = '\0';
  pcVar4[0x11] = '\0';
  pcVar4[0x12] = '\0';
  pcVar4[0x13] = '\0';
  pcVar4[0x14] = '\0';
  pcVar4[0x15] = '\0';
  pcVar4[0x16] = '\0';
  pcVar4[0x17] = '\0';
  pcVar4[0x18] = '\0';
  pcVar4[0x19] = '\0';
  pcVar4[0x1a] = '\0';
  pcVar4[0x1b] = '\0';
  pcVar4[0x1c] = '\0';
  pcVar4[0x1d] = '\0';
  pcVar4[0x1e] = '\0';
  pcVar4[0x1f] = '\0';
  pcVar4[0x20] = '\0';
  pcVar4[0x21] = '\0';
  pcVar4[0x22] = '\0';
  pcVar4[0x23] = '\0';
  pcVar4[0x24] = '\0';
  pcVar4[0x25] = '\0';
  pcVar4[0x26] = '\0';
  pcVar4[0x27] = '\0';
  pcVar4[0x28] = '\0';
  pcVar4[0x29] = '\0';
  pcVar4[0x2a] = '\0';
  pcVar4[0x2b] = '\0';
  pcVar4[0x2c] = '\0';
  pcVar4[0x2d] = '\0';
  pcVar4[0x2e] = '\0';
  pcVar4[0x2f] = '\0';
  pcVar4[0x30] = '\0';
  pcVar4[0x31] = '\0';
  pcVar4[0x32] = '\0';
  pcVar4[0x33] = '\0';
  pcVar4[0x34] = '\0';
  pcVar4[0x35] = '\0';
  pcVar4[0x36] = '\0';
  pcVar4[0x37] = '\0';
  pcVar4[0x38] = '\0';
  pcVar4[0x39] = '\0';
  pcVar4[0x3a] = '\0';
  pcVar4[0x3b] = '\0';
  pcVar4[0x3c] = '\0';
  pcVar4[0x3d] = '\0';
  pcVar4[0x3e] = '\0';
  pcVar4[0x3f] = '\0';
  pcVar4[0x40] = '\0';
  pcVar4[0x41] = '\0';
  pcVar4[0x42] = '\0';
  pcVar4[0x43] = '\0';
  pcVar4[0x44] = '\0';
  pcVar4[0x45] = '\0';
  pcVar4[0x46] = '\0';
  pcVar4[0x47] = '\0';
  pcVar4[0x48] = '\0';
  pcVar4[0x49] = '\0';
  pcVar4[0x4a] = '\0';
  pcVar4[0x4b] = '\0';
  pcVar4[0x4c] = '\0';
  pcVar4[0x4d] = '\0';
  pcVar4[0x4e] = '\0';
  pcVar4[0x4f] = '\0';
  pcVar4[0x50] = '\0';
  pcVar4[0x51] = '\0';
  pcVar4[0x52] = '\0';
  pcVar4[0x53] = '\0';
  pcVar4[0x54] = '\0';
  pcVar4[0x55] = '\0';
  pcVar4[0x56] = '\0';
  pcVar4[0x57] = '\0';
  pcVar4[0x58] = '\0';
  pcVar4[0x59] = '\0';
  pcVar4[0x5a] = '\0';
  pcVar4[0x5b] = '\0';
  pcVar4[0x5c] = '\0';
  pcVar4[0x5d] = '\0';
  pcVar4[0x5e] = '\0';
  pcVar4[0x5f] = '\0';
  pcVar4[0x60] = '\0';
  pcVar4[0x61] = '\0';
  pcVar4[0x62] = '\0';
  pcVar4[99] = '\0';
  pcVar4[100] = '\0';
  pcVar4[0x65] = '\0';
  pcVar4[0x66] = '\0';
  pcVar4[0x67] = '\0';
  pcVar4[0x68] = '\0';
  pcVar4[0x69] = '\0';
  pcVar4[0x6a] = '\0';
  pcVar4[0x6b] = '\0';
  pcVar4[0x6c] = '\0';
  pcVar4[0x6d] = '\0';
  pcVar4[0x6e] = '\0';
  pcVar4[0x6f] = '\0';
  pcVar4[0x70] = '\0';
  pcVar4[0x71] = '\0';
  pcVar4[0x72] = '\0';
  pcVar4[0x73] = '\0';
  pcVar4[0x74] = '\0';
  pcVar4[0x75] = '\0';
  pcVar4[0x76] = '\0';
  pcVar4[0x77] = '\0';
  pcVar4[0x78] = '\0';
  pcVar4[0x79] = '\0';
  pcVar4[0x7a] = '\0';
  pcVar4[0x7b] = '\0';
  pcVar4[0x7c] = '\0';
  pcVar4[0x7d] = '\0';
  pcVar4[0x7e] = '\0';
  pcVar4[0x7f] = '\0';
  return;
}

/* 0x071DC  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
ulonglong sub_071dc(void)

{
  byte bVar1;
  char cVar2;
  ushort *puVar3;
  short *psVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  short sVar10;
  uint in_D1;
  uint extraout_D1;
  uint extraout_D1_00;
  undefined4 extraout_D1_01;
  undefined4 extraout_D1_02;
  undefined4 uVar9;
  undefined4 extraout_D1_03;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short sVar11;
  short unaff_D5w;
  uint uVar12;
  short unaff_D6w;
  short sVar14;
  short unaff_D7w;
  byte bVar15;
  code *pcVar16;
  int extraout_A0;
  int in_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  char *extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int iVar18;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  byte *pbVar19;
  byte *pbVar20;
  uint *extraout_A1;
  short *psVar21;
  undefined1 *puVar22;
  undefined1 *extraout_A1_00;
  byte *extraout_A1_01;
  char *pcVar23;
  uint *unaff_A2;
  ushort *unaff_A3;
  uint *unaff_A4;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  char *unaff_A6;
  undefined1 uVar27;
  bool bVar28;
  ulonglong uVar29;
  undefined6 uVar30;
  ushort uVar13;
  code *pcVar17;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  uVar13 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x30) * 2) + 0x71ea);
  pbVar6 = (byte *)(uint)uVar13;
  bVar28 = false;
  pbVar19 = pbVar6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x30)) {
  case 0:
    *(undefined2 *)(in_A0 + 0x18) = 0x60;
    psVar21 = (short *)0x6d672;
    goto sub_06abc;
  case 1:
    if (((DAT_fffffa05 & 0x40) != 0) && (pbVar6 = (byte *)(uint)_DAT_fffff50e, _DAT_fffff50e != 0))
    {
      *(undefined1 *)(in_A0 + 10) = 1;
    }
    return CONCAT44(pbVar6,in_D1);
  case 2:
  case 0x27:
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((unaff_D3w <= (short)pbVar6) && ((short)pbVar6 <= unaff_D4w)) {
        uVar13 = *(ushort *)(pbVar19 + 0x18);
        pbVar6 = (byte *)(uint)uVar13;
        if ((unaff_D5w <= (short)uVar13) && ((short)uVar13 <= unaff_D6w)) {
          if ((((7 < *pbVar19) && (*pbVar19 < 0xd)) && (pbVar19[0x51] == 0)) && (pbVar19[0x50] < 3))
          {
            if (*(char *)(in_A0 + 0x60) != '\0') {
              *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
            }
            *(byte *)(in_A0 + 0x60) = *pbVar19;
            *(short *)(in_A0 + 0x5e) = (short)pbVar19;
LAB_000031da:
            *(short *)(pbVar19 + 0x52) = (short)in_A0;
            pbVar19[0x51] = 1;
            uVar29 = sub_02de6();
            return uVar29;
          }
          if ((((*pbVar19 == 0x47) || (*pbVar19 == 0x4b)) ||
              ((*pbVar19 == 0x4c || ((*pbVar19 == 0x4f || (*pbVar19 == 0x3f)))))) ||
             (*pbVar19 == 0x40)) goto LAB_000031da;
        }
      }
      do {
        pbVar20 = pbVar19;
        pbVar19 = pbVar20 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return CONCAT44(pbVar6,in_D1);
        }
        uVar13 = *(ushort *)(pbVar20 + 0x90);
        pbVar6 = (byte *)(uint)uVar13;
      } while (((short)uVar13 < (short)in_D1) || (unaff_D2w < (short)uVar13));
      pbVar6 = (byte *)(uint)*(ushort *)(pbVar20 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case 3:
    break;
  case 4:
  case 0x29:
  case 0x15:
    goto code_r0x00000030;
  case 5:
  case 0x2e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 7:
    sub_095e8();
    uVar8 = extraout_D1_01;
    if (_DAT_fffffb22 != 0) {
      sub_095e8();
      uVar8 = extraout_D1_02;
    }
    *pbVar6 = (byte)uVar13;
    pbVar6[1] = pbVar6[1] | 8;
    *(short *)(pbVar6 + 0x52) = (short)in_A0;
    *(ushort *)(in_A0 + 0x6a) = uVar13;
    pbVar6[0x51] = 1;
    *(byte *)(in_A0 + 0x48) = *(byte *)(in_A0 + 0x48) | 8;
    return (ulonglong)CONCAT24(uVar13,uVar8);
  case 8:
  case 0x1c:
  case 0x31:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
    sVar10 = *(short *)(in_A0 + 0x42);
    *(short *)(*(short *)(in_A0 + 0x74) + 0x42) = sVar10;
    bVar28 = sVar10 < 0;
    uVar29 = contato_troca_estado();
    if (bVar28) {
      return uVar29;
    }
    if (*(char *)(*(short *)(extraout_A0_16 + 0x70) + 0x76) == '\a') {
      *(undefined2 *)(extraout_A0_16 + 0x30) = 0x800;
      *(byte *)(extraout_A0_16 + 0x31) = *(byte *)(extraout_A0_16 + 0x31) | 8;
      return uVar29;
    }
    sub_0f93c();
    uVar27 = 1;
    vira_para_o_alvo();
    vai_ao_ponto();
    if (!(bool)uVar27) {
      *(undefined2 *)(extraout_A0_17 + 0x10) = *(undefined2 *)(extraout_A0_17 + 0x60);
      *(byte *)(extraout_A0_17 + 1) = *(byte *)(extraout_A0_17 + 1) & 0xfb;
      *(undefined1 *)(extraout_A0_17 + 0xd) = 1;
      bVar15 = *(byte *)(extraout_A0_17 + 0x40);
      pbVar19 = (byte *)(*(short *)(extraout_A0_17 + 0x70) + 0x76);
      *pbVar19 = *pbVar19 | '\x01' << (bVar15 & 7);
      *(undefined2 *)(extraout_A0_17 + 0x30) = 0xf00;
      return (ulonglong)CONCAT14(bVar15,extraout_D1_03);
    }
    *(byte *)(extraout_A0_17 + 1) = *(byte *)(extraout_A0_17 + 1) | 4;
    pbVar19 = (byte *)(*(short *)(extraout_A0_17 + 0x70) + 0x76);
    bVar15 = *pbVar19;
    bVar1 = '\x01' << (*(byte *)(extraout_A0_17 + 0x40) & 7);
    uVar27 = (bVar15 & bVar1) == 0;
    *pbVar19 = bVar15 & ~bVar1;
    goto move_com_colisao;
  case 10:
    do {
      if ((bVar28) && (cVar2 = *(char *)((int)unaff_A3 + (int)(short)pbVar6), -1 < cVar2)) {
        sVar10 = 4;
        pcVar23 = &DAT_fffffa60;
        while (cVar2 != *pcVar23) {
          sVar10 = sVar10 + -1;
          pcVar23 = pcVar23 + 1;
          if (sVar10 == -1) goto code_r0x00000204;
        }
        pcVar23[5] = pcVar23[5] + '\x01';
        uVar13 = *(ushort *)(pbVar19 + 0xe) & 0xf000;
        in_D1 = *(ushort *)(pbVar19 + 0xe) & 0xfffff000;
        sVar10 = 1;
        if (uVar13 != 0x4000) {
          sVar10 = 0;
          if (uVar13 != 0x2000) {
code_r0x00000204:
            psVar21 = psRam000002c0;
            puVar5 = puRam000002bc;
            psVar4 = psRam000002b8;
            pbVar19 = pbRam000002b4;
            puVar22 = puRam000002b0;
            uVar8 = uRam000002ac;
            uVar12 = uRam000002a8;
            uVar7 = uRam000002a4;
            bVar28 = _DAT_00a10008 == 0;
            goto LAB_0000020e;
          }
          if ((*pbVar19 == 0x26) || (*pbVar19 == 0x27)) {
            sVar10 = 2;
          }
        }
        *(char *)(sVar10 + -0x593) = *(char *)(sVar10 + -0x593) + '\x01';
      }
      do {
        do {
          pbVar19 = pbVar19 + 0x80;
          unaff_D7w = unaff_D7w + -1;
          if (unaff_D7w == -1) {
            unaff_A3 = _DAT_fffffc14 + 1;
            uVar13 = *_DAT_fffffc14;
            pbVar6 = (byte *)(uint)uVar13;
            _DAT_fffffc2c = unaff_A3;
            _DAT_fffffc14 = (ushort *)((int)(short)uVar13 + (int)unaff_A3);
            if (*(char *)unaff_A3 == -0x67) {
              if ((_DAT_fffffb1e == 0) && ((DAT_fffffa05 & 0x40) == 0)) {
                DAT_fffffa05 = 0;
                _onda_estado = 0;
                return (ulonglong)CONCAT24(uVar13,in_D1);
              }
            }
            else {
              do {
                puVar3 = unaff_A3;
                if ((DAT_fffffb5b < (*(byte *)(unaff_A3 + 2) & 3)) ||
                   ((DAT_ffffff38 != '\x03' &&
                    (pbVar6 = (byte *)(CONCAT31((int3)((uint)pbVar6 >> 8),*(byte *)unaff_A3) &
                                      0xffffff7f), (*(byte *)unaff_A3 & 0x80) != 0)))) {
                  while( true ) {
                    *(undefined4 *)puVar3 = *(undefined4 *)(puVar3 + 3);
                    if (*(char *)puVar3 == -0x67) break;
                    puVar3[2] = puVar3[5];
                    puVar3 = puVar3 + 3;
                  }
                }
                else {
LAB_000008e8:
                  unaff_A3 = unaff_A3 + 3;
                }
              } while (*(char *)unaff_A3 != -0x67);
              if (_DAT_fffffb1e == 0) {
                DAT_fffffa70 = 2;
              }
              if (*_DAT_fffffc2c != 0x9900) {
                _onda_estado = 8;
                return CONCAT44(pbVar6,in_D1);
              }
            }
            DAT_fffffa05 = DAT_fffffa05 | 8;
            _onda_estado = 0xc;
            return CONCAT44(pbVar6,in_D1);
          }
        } while (*pbVar19 == 0);
        bVar15 = *pbVar19 - 0x20;
        pbVar6 = (byte *)(uint)bVar15;
      } while ((short)((ushort)bVar15 << 8) < 0);
      bVar28 = bVar15 < 0xb;
    } while( true );
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    invalidateCacheLines(3,unaff_A6);
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    *(undefined2 *)(in_A0 + 0x50) = 0x18;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0xe:
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0xf:
    *(short *)(in_A0 + 0x3171) = unaff_D6w + *(short *)(in_A0 + 0x3171);
    sVar10 = *(short *)(pbVar6 + (short)(uVar13 | 100) + 2);
    *(short *)(in_A0 + 0xc) = sVar10;
    uVar27 = sVar10 == 0;
    uVar29 = vai_ao_ponto();
    if (!(bool)uVar27) {
      cVar2 = *(char *)(extraout_A0_14 + 0x50) + -1;
      *(char *)(extraout_A0_14 + 0x50) = cVar2;
      if (cVar2 == '\0') {
        *(undefined2 *)(extraout_A0_14 + 0x30) = 0xe00;
        return uVar29;
      }
      bVar15 = *(byte *)(extraout_A0_14 + 0x31);
      uVar27 = (bVar15 & 8) == 0;
      *(byte *)(extraout_A0_14 + 0x31) = bVar15 & 0xf7;
    }
move_com_colisao:
    cenario_colisao_le();
    if ((bool)uVar27) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_07 + 0x24) = *(int *)(extraout_A0_07 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_07 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_07 + 0x24))) {
        *(undefined4 *)(extraout_A0_07 + 0x24) = 0x100000;
      }
      iVar18 = *(int *)(extraout_A0_07 + 0x24) + *(int *)(extraout_A0_07 + 0x18);
      *(int *)(extraout_A0_07 + 0x18) = iVar18;
      bVar28 = iVar18 == 0;
      cenario_colisao_le();
      uVar7 = extraout_D1;
      if (bVar28) {
        if (0xff < unaff_D6w) {
          extraout_A0_04[1] = extraout_A0_04[1] | 0x10;
        }
        if (*(short *)(extraout_A0_04 + 0x18) < 0xfc) goto sub_09798;
      }
      else if (*(short *)(extraout_A0_04 + 0x18) < 0xfd) {
        uVar7 = CONCAT22((short)(extraout_D1 >> 0x10),*(undefined2 *)(extraout_A0_04 + 8)) &
                0xfffffffd;
        if (((short)uVar7 == 4) && (0xd < (ushort)(*(short *)(extraout_A0_04 + 0x18) - unaff_D6w)))
        {
          if (unaff_D6w != 0) goto sub_09798;
        }
        else {
          *(short *)(extraout_A0_04 + 0x18) = unaff_D6w;
          if (unaff_D6w != 0) {
            return CONCAT44(1,uVar7);
          }
        }
      }
      if (*extraout_A0_04 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_05 + 0x30) = 0x600;
        uVar7 = extraout_D1_00;
      }
sub_09798:
      return (ulonglong)uVar7;
    }
    if ((char)unaff_D7w == '\x02') {
      *(short *)(extraout_A0_06 + 0x10) = *(short *)(extraout_A0_06 + 0x10) + 1;
    }
    if ((char)unaff_D7w == '\x03') {
      *(short *)(extraout_A0_06 + 0x10) = *(short *)(extraout_A0_06 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_06 + 0x1c) == 0) || (*(int *)(extraout_A0_06 + 0x1c) < 0)) &&
          (iVar18 = extraout_A0_06, *(int *)(extraout_A0_06 + 0x20) < 0)) ||
         (uVar29 = sub_0ad18(), iVar18 = extraout_A0_10, unaff_D6w < 0xf1)) {
        uVar27 = *(int *)(iVar18 + 0x1c) == 0;
        if ((*(int *)(iVar18 + 0x1c) < 0) &&
           (uVar27 = *(int *)(iVar18 + 0x20) == 0, *(int *)(iVar18 + 0x20) < 0)) {
          uVar29 = sub_0ad30();
          iVar18 = extraout_A0_11;
          if (unaff_D6w == 0) goto LAB_00009f0a;
          uVar27 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        uVar29 = colisao_com_objetos();
        iVar18 = extraout_A0_09;
        if ((bool)uVar27) {
          return uVar29;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_06 + 0x20) == 0) {
        bVar28 = true;
      }
      else {
        bVar28 = false;
        if (*(int *)(extraout_A0_06 + 0x20) < 0) {
          bVar28 = false;
        }
      }
      uVar29 = sub_0ad30();
      iVar18 = extraout_A0_08;
      if (bVar28) goto LAB_00009f1a;
      uVar27 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
LAB_00009f0a:
    if (*(char *)(iVar18 + 0x30) == '\a') {
      *(undefined2 *)(iVar18 + 0x30) = 0x100;
      return uVar29;
    }
LAB_00009f1a:
    *(undefined2 *)(iVar18 + 0x30) = 0x700;
    return uVar29;
  case 0x10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    uVar29 = sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      uVar29 = mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return uVar29;
  case 0x12:
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x13:
  case 0x19:
    *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
    break;
  case 0x14:
  case 0x33:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16:
    goto code_r0x00000080;
  case 0x18:
    sVar10 = unaff_D2w + (short)in_D1;
    if (((short)uVar13 < sVar10) || (sVar10 = unaff_D3w + sVar10, sVar10 < (short)uVar13)) {
      *(short *)(in_A0 + 0x10) = sVar10;
    }
    uVar8 = 2;
    sVar10 = *(short *)(in_A0 + 0x14);
    if (1 < sVar10) {
      uVar8 = 0x70;
      if (_fase == 6) {
        uVar8 = 0xa0;
      }
      if (sVar10 <= (short)uVar8) goto LAB_0000442a;
    }
    *(short *)(in_A0 + 0x14) = (short)uVar8;
LAB_0000442a:
    return (ulonglong)CONCAT24(sVar10,uVar8);
  case 0x1a:
    uVar29 = sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 2) = (short)(unaff_D6w << 2) + 0x4f2c;
    return uVar29;
  case 0x1b:
    *(undefined1 *)(in_A0 + 0x41) = 10;
    *(undefined4 *)(in_A0 + 0x24) = 0;
    bVar15 = (*(byte *)(in_A0 + 0x30) & 1) + 0x54;
    bVar1 = bVar15 ^ *(byte *)(in_A0 + 0x30);
    uVar29 = (ulonglong)CONCAT14(bVar15,CONCAT31((int3)(in_D1 >> 8),bVar1));
    if (bVar1 != 0) {
      *(byte *)(in_A0 + 0x30) = bVar15;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      uVar29 = sub_03936();
      bVar15 = *(byte *)(extraout_A0 + 0x58);
      *(byte *)(extraout_A0 + 0x58) = bVar15 & 0xfd;
      if ((bVar15 & 2) != 0) {
        *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0x5a);
        *(undefined1 *)(extraout_A0 + 0xd) = *(undefined1 *)(extraout_A0 + 0x5b);
      }
    }
    return uVar29;
  case 0x1d:
    do {
      uVar8 = 0x40;
      uVar9 = 2;
      do {
        if (_fase == 4) {
          pbVar6[1] = pbVar6[1] | 0x10;
        }
        *(short *)(pbVar6 + 0x10) = (short)uVar8 + *(short *)(pbVar6 + 0x10);
        pbVar6[0x30] = 8;
        pbVar6[0x31] = 0;
        _DAT_fffffb1e = _DAT_fffffb1e + 1;
        *(short *)(in_A0 + 0x72 + (int)(short)uVar9) = (short)pbVar6;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return CONCAT44(uVar8,uVar9);
        }
        sub_00e46();
        *extraout_A1_00 = 0x2a;
        extraout_A1_00[1] = extraout_A1_00[1] | 8;
        sub_09328();
        *(undefined4 *)(extraout_A1_01 + 4) = *(undefined4 *)(extraout_A0_15 + 4);
        *(undefined2 *)(extraout_A1_01 + 0xe) = *(undefined2 *)(extraout_A0_15 + 0xe);
        *(undefined2 *)(extraout_A1_01 + 0x42) = *(undefined2 *)(extraout_A0_15 + 0x42);
        *(undefined2 *)(extraout_A1_01 + 0x32) = *(undefined2 *)(extraout_A0_15 + 0x32);
        *(undefined2 *)(extraout_A1_01 + 0x70) = *(undefined2 *)(extraout_A0_15 + 0x70);
        extraout_A1_01[0x41] = *(byte *)(extraout_A0_15 + 0x41);
        extraout_A1_01[0x49] = *(byte *)(extraout_A0_15 + 0x49);
        extraout_A1_01[0x39] = *(byte *)(extraout_A0_15 + 0x39);
        *(undefined4 *)(extraout_A1_01 + 0x66) = *(undefined4 *)(extraout_A0_15 + 0x66);
        uVar8 = 0x20;
        uVar9 = 0;
        bVar15 = (byte)unaff_D7w;
        extraout_A1_01[0x41] = bVar15 + extraout_A1_01[0x41];
        extraout_A1_01[0x40] = bVar15;
        in_A0 = extraout_A0_15;
        pbVar6 = extraout_A1_01;
      } while (bVar15 != 0);
    } while( true );
  case 0x1e:
    *(undefined2 *)(in_A0 + 0x18) = 0xa0;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x40) + *(char *)(in_A0 + 0x30);
    psVar21 = (short *)0x6d5d2;
sub_06abc:
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(short **)(in_A0 + 4) = psVar21;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    sVar10 = *psVar21;
    puVar22 = (undefined1 *)((int)psVar21 + sVar10 + 1);
    *(undefined1 *)(in_A0 + 0xc) = *puVar22;
    *(undefined1 *)(in_A0 + 0xd) = *puVar22;
    uVar13 = *(ushort *)((int)psVar21 + sVar10 + 2);
    uVar7 = uVar13 & 0xffff7fff;
    puVar22 = puVar22 + (short)uVar7;
    if ((uVar13 & 0x8000) != 0) {
      puVar22 = puVar22 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar22;
    *(undefined1 *)(in_A0 + 3) = puVar22[1];
    return (ulonglong)uVar7 << 0x20;
  case 0x1f:
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0x20:
    bVar15 = *(byte *)(in_A0 + 0x31);
    *(byte *)(in_A0 + 0x31) = bVar15 | 1;
    if ((bVar15 & 1) == 0) {
      uVar30 = sorteia();
      in_D1 = (uint)uVar30;
      *(int *)(extraout_A0_00 + 0x1c) =
           (int)*(short *)((short)(((ushort)((uint6)uVar30 >> 0x20) & 7) * 2) + 0x727a);
      *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
      in_A0 = extraout_A0_00;
    }
    goto code_r0x0000b20e;
  case 0x21:
    bVar15 = *(byte *)(in_A0 + 0x31);
    *(byte *)(in_A0 + 0x31) = bVar15 | 1;
    if ((bVar15 & 1) == 0) {
      uVar30 = sorteia();
      in_D1 = (uint)uVar30;
      *(byte *)(extraout_A0_01 + 0x50) = (byte)((uint6)uVar30 >> 0x20) & 0x1f;
      pbVar6 = (byte *)(int)*(short *)((short)(((ushort)((uint6)uVar30 >> 0x20) & 7) * 2) + 0x72d2);
      *(byte **)(extraout_A0_01 + 0x1c) = pbVar6;
      *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 4;
      in_A0 = extraout_A0_01;
    }
    cVar2 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(in_A0 + 0x50) = 0x10;
      *(undefined1 *)(in_A0 + 0x30) = 5;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
      return CONCAT44(pbVar6,in_D1);
    }
code_r0x0000b20e:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
    *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
    return CONCAT44(*(int *)(in_A0 + 0x24),in_D1);
  case 0x22:
    if (_DAT_fffffb1a == 1) {
      *(undefined1 *)(in_A0 + 0x30) = 6;
      *(undefined4 *)(in_A0 + 0x20) = 0xfffc0000;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    }
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0x23:
    cVar2 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(in_A0 + 0x30) = 3;
      *(undefined1 *)(in_A0 + 0x31) = 0;
    }
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0x24:
    *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x20) + 0x1000;
    uVar29 = objeto_move();
    if (*(ushort *)(extraout_A0_02 + 0x14) < 0x30) {
      *(undefined1 *)(extraout_A0_02 + 0x30) = 7;
      *(undefined1 *)(extraout_A0_02 + 0x50) = 10;
      *(byte *)(extraout_A0_02 + 1) = *(byte *)(extraout_A0_02 + 1) & 0xfb;
    }
    return uVar29;
  case 0x25:
    cVar2 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar2;
    if (cVar2 == '\0') {
      *(undefined1 *)(in_A0 + 0x30) = 8;
      *(undefined4 *)(in_A0 + 0x20) = 0x18000;
      *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
    }
    return (ulonglong)CONCAT24(uVar13,in_D1);
  case 0x26:
    uVar29 = objeto_move();
    if (0x57 < *(ushort *)(extraout_A0_03 + 0x14)) {
      *(undefined1 *)(extraout_A0_03 + 0x30) = 4;
      *(byte *)(extraout_A0_03 + 1) = *(byte *)(extraout_A0_03 + 1) & 0xfb;
    }
    return uVar29;
  case 0x28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2a:
    while (unaff_D4w = unaff_D4w + -1, unaff_D4w != -1) {
      sub_1290a();
    }
    _passos_fade = 0x40;
    uVar29 = paleta_carrega_alvo();
    if (DAT_fffffc0a == '\0') {
      DAT_fffffa09 = 3;
      return uVar29;
    }
    DAT_fffffa09 = 1;
    return uVar29;
  case 0x2b:
    goto code_r0x00000040;
  case 0x2c:
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
    cena_ponteiro_paleta();
    *(undefined1 *)(extraout_A0_12 + 0x68) = 6;
    uVar29 = fade_objeto_init();
    *(undefined1 *)(extraout_A0_13 + 0x30) = 1;
    return uVar29;
  case 0x2d:
    goto code_r0x00000030;
  case 0x30:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) | 0x28;
    *(undefined1 *)(in_A0 + 0x68) = 1;
    *(undefined1 *)(in_A0 + 0x69) = *(undefined1 *)(in_A0 + 0x68);
    *(undefined2 *)(in_A0 + 0x54) = 0x10;
    *(undefined1 *)(in_A0 + 0x30) = 1;
    return (ulonglong)CONCAT24(uVar13,in_D1) | 1;
  case 0x32:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x34:
    goto LAB_000008e8;
  }
code_r0x00000060:
code_r0x00000080:
  halt_baddata();
  while (bVar28 = _DAT_00a1000c == 0, !bVar28) {
LAB_0000020e:
    if (!bVar28) goto sub_00308;
  }
  if ((pbRam000002b4[-0x10ff] & 0xf) != 0) {
    pbVar19[0x2f00] = 0x53;
    pbVar19[0x2f01] = 0x45;
    pbVar19[0x2f02] = 0x47;
    pbVar19[0x2f03] = 0x41;
  }
  puVar26 = (undefined4 *)0x0;
  sVar10 = 0x17;
  puVar25 = (undefined1 *)0x2c4;
  do {
    puVar24 = puVar25 + 1;
    sVar11 = (short)CONCAT31((int3)(uVar7 >> 8),*puVar25);
    *psVar21 = sVar11;
    sVar14 = (short)uVar8;
    uVar7 = (uint)(ushort)(sVar14 + sVar11);
    sVar10 = sVar10 + -1;
    puVar25 = puVar24;
  } while (sVar10 != -1);
  psVar21[0] = 0x4000;
  psVar21[1] = 0x80;
  *(undefined2 *)puVar5 = 0;
  *(short *)pbVar19 = sVar14;
  *psVar4 = sVar14;
  do {
  } while ((*pbVar19 & 1) != 0);
  sVar10 = 0x27;
  do {
    puVar25 = puVar24 + 1;
    *puVar22 = *puVar24;
    sVar10 = sVar10 + -1;
    puVar22 = puVar22 + 1;
    puVar24 = puVar25;
  } while (sVar10 != -1);
  *psVar4 = 0;
  pbVar19[0] = 0;
  pbVar19[1] = 0;
  *psVar4 = sVar14;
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
  sVar10 = 0x1f;
  do {
    *puVar5 = 0;
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  psVar21[0] = 0x4000;
  psVar21[1] = 0x10;
  sVar10 = 0x13;
  do {
    *puVar5 = 0;
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  sVar10 = 3;
  do {
    *(undefined1 *)((int)puVar5 + 0x11) = *puVar25;
    sVar10 = sVar10 + -1;
    puVar25 = puVar25 + 1;
  } while (sVar10 != -1);
  *psVar4 = 0;
sub_00308:
  bVar15 = DAT_00a10001;
  if ((DAT_00a10001 & 0xf) != 0) {
    _DAT_00a14000 = 0x53454741;
  }
  if ((_DAT_00a1000c & 0x40) == 0) {
    sVar10 = 0;
    pcVar16 = reset;
    do {
      pcVar17 = pcVar16 + 2;
      sVar10 = *(short *)pcVar16 + sVar10;
      pcVar16 = pcVar17;
    } while (pcVar17 <= pcRam000001a4);
    if (sVar10 != sRam0000018e) {
      sub_07f50();
      _DAT_00c00004 = 0xc0000000;
      sub_103f0();
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    sub_103d0();
    sub_103f0();
    DAT_ffffff44 = bVar15;
    sub_12832();
    sub_11992();
  }
  sVar10 = 0x1f9;
  do {
    sub_103d0();
    sVar10 = sVar10 + -1;
  } while (sVar10 != -1);
  sub_103f0();
  sub_07f50();
  sub_07fb8();
  som_driver_carrega();
  sub_1199e();
  do {
    (**(code **)((short)(_modo * 2) + 0x3ba))();
    sub_10502();
  } while( true );
code_r0x00000030:
code_r0x00000040:
  goto code_r0x00000060;
}

/* 0x071EE  */
void sub_071ee(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0x60;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d672;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d672;
  puVar3 = (undefined1 *)(iVar2 + 0x6d673);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d674);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x071FE  */
void sub_071fe(void)

{
  int in_A0;
  
  if (((DAT_fffffa05 & 0x40) != 0) && (_DAT_fffff50e != 0)) {
    *(undefined1 *)(in_A0 + 10) = 1;
  }
  return;
}

/* 0x07214  */
void sub_07214(void)

{
  char *extraout_A0;
  char *pcVar1;
  int in_A0;
  char *extraout_A0_00;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x07238  */
void sub_07238(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x40) + *(char *)(in_A0 + 0x30);
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6d5d2;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006d5d2;
  puVar3 = (undefined1 *)(iVar2 + 0x6d5d3);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6d5d4);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07250  */
void sub_07250(void)

{
  return;
}

/* 0x07252  */
void sub_07252(void)

{
  byte bVar1;
  ushort uVar2;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    uVar2 = sorteia();
    *(int *)(extraout_A0 + 0x1c) = (int)*(short *)((short)((uVar2 & 7) * 2) + 0x727a);
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    in_A0 = extraout_A0;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x0728A  */
void sub_0728a(void)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int in_A0;
  int extraout_A0;
  
  bVar1 = *(byte *)(in_A0 + 0x31);
  *(byte *)(in_A0 + 0x31) = bVar1 | 1;
  if ((bVar1 & 1) == 0) {
    uVar3 = sorteia();
    *(byte *)(extraout_A0 + 0x50) = (byte)uVar3 & 0x1f;
    *(int *)(extraout_A0 + 0x1c) = (int)*(short *)((short)((uVar3 & 7) * 2) + 0x72d2);
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) | 4;
    in_A0 = extraout_A0;
  }
  cVar2 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar2;
  if (cVar2 == '\0') {
    *(undefined1 *)(in_A0 + 0x50) = 0x10;
    *(undefined1 *)(in_A0 + 0x30) = 5;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfb;
    return;
  }
  *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x1c) + *(int *)(in_A0 + 0x10);
  *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x20) + *(int *)(in_A0 + 0x14);
  *(int *)(in_A0 + 0x18) = *(int *)(in_A0 + 0x24) + *(int *)(in_A0 + 0x18);
  return;
}

/* 0x072E2  */
void sub_072e2(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0x30) = 3;
    *(undefined1 *)(in_A0 + 0x31) = 0;
  }
  return;
}

/* 0x072F4  */
void sub_072f4(void)

{
  int in_A0;
  
  if (_DAT_fffffb1a == 1) {
    *(undefined1 *)(in_A0 + 0x30) = 6;
    *(undefined4 *)(in_A0 + 0x20) = 0xfffc0000;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  }
  return;
}

/* 0x07312  */
void sub_07312(void)

{
  int in_A0;
  int extraout_A0;
  
  *(int *)(in_A0 + 0x20) = *(int *)(in_A0 + 0x20) + 0x1000;
  objeto_move();
  if (*(ushort *)(extraout_A0 + 0x14) < 0x30) {
    *(undefined1 *)(extraout_A0 + 0x30) = 7;
    *(undefined1 *)(extraout_A0 + 0x50) = 10;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  }
  return;
}

/* 0x0733A  */
void sub_0733a(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0x30) = 8;
    *(undefined4 *)(in_A0 + 0x20) = 0x18000;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 4;
  }
  return;
}

/* 0x07356  */
void sub_07356(void)

{
  int extraout_A0;
  
  objeto_move();
  if (0x57 < *(ushort *)(extraout_A0 + 0x14)) {
    *(undefined1 *)(extraout_A0 + 0x30) = 4;
    *(byte *)(extraout_A0 + 1) = *(byte *)(extraout_A0 + 1) & 0xfb;
  }
  return;
}

/* 0x07370  */
void sub_07370(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x07382  */
void sub_07382(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6db60;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006db60;
  puVar3 = (undefined1 *)(iVar2 + 0x6db61);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6db62);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07392  */
void sub_07392(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  short unaff_D6w;
  char unaff_D7b;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  int extraout_A1;
  int iVar4;
  char *pcVar5;
  undefined1 in_ZF;
  
  sub_06ad0();
  if ((bool)in_ZF) {
    return;
  }
  if ((*extraout_A0 == 'E') && (extraout_A0[0x40] != '\0')) {
    if (unaff_D7b == '\x03') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    }
    extraout_A0[0x3a] = extraout_A0[0x3a] & 0xfe;
    sub_07424();
  }
  else if (unaff_D7b != '\x05') {
    if (unaff_D7b != '\x03') {
      if (unaff_D7b != '\x01') {
        if (unaff_D7b != '\x02') {
          return;
        }
        goto sub_073dc;
      }
      if ((*extraout_A0 != 'E') || (extraout_A0[0x40] != '\0')) {
        *(undefined1 *)(extraout_A1 + 0x7d) = 1;
        return;
      }
    }
    *(undefined2 *)(extraout_A1 + 0x7e) = 0;
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    return;
  }
sub_073dc:
  sub_07e54();
  uVar3 = 0xfffa;
  if (*extraout_A0_00 == 'E') {
    uVar3 = 0xfff6;
  }
  *(undefined2 *)(extraout_A0_00 + 0x24) = uVar3;
  sub_06aca();
  *(undefined2 *)(extraout_A0_01 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x7444);
  extraout_A0_01[0x30] = '\x02';
  sVar2 = 2;
  if (*extraout_A0_01 != 'E') {
    sVar2 = unaff_D6w + 2;
  }
  *(short *)(extraout_A0_01 + 8) = sVar2;
  extraout_A0_01[10] = '\0';
  iVar4 = (int)*(short *)(*(int *)(extraout_A0_01 + 4) + (int)sVar2) + *(int *)(extraout_A0_01 + 4);
  pcVar5 = (char *)(iVar4 + 1);
  extraout_A0_01[0xc] = *pcVar5;
  extraout_A0_01[0xd] = *pcVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pcVar5 = pcVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pcVar5 = pcVar5 + 2;
  }
  extraout_A0_01[2] = *pcVar5;
  extraout_A0_01[3] = pcVar5[1];
  return;
}

/* 0x073DC  */
void sub_073dc(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  short unaff_D6w;
  char *extraout_A0;
  char *extraout_A0_00;
  int iVar4;
  char *pcVar5;
  
  sub_07e54();
  uVar3 = 0xfffa;
  if (*extraout_A0 == 'E') {
    uVar3 = 0xfff6;
  }
  *(undefined2 *)(extraout_A0 + 0x24) = uVar3;
  sub_06aca();
  *(undefined2 *)(extraout_A0_00 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x7444);
  extraout_A0_00[0x30] = '\x02';
  sVar2 = 2;
  if (*extraout_A0_00 != 'E') {
    sVar2 = unaff_D6w + 2;
  }
  *(short *)(extraout_A0_00 + 8) = sVar2;
  extraout_A0_00[10] = '\0';
  iVar4 = (int)*(short *)(*(int *)(extraout_A0_00 + 4) + (int)sVar2) + *(int *)(extraout_A0_00 + 4);
  pcVar5 = (char *)(iVar4 + 1);
  extraout_A0_00[0xc] = *pcVar5;
  extraout_A0_00[0xd] = *pcVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pcVar5 = pcVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pcVar5 = pcVar5 + 2;
  }
  extraout_A0_00[2] = *pcVar5;
  extraout_A0_00[3] = pcVar5[1];
  return;
}

/* 0x07424  */
void sub_07424(void)

{
  char *in_A0;
  int in_A1;
  
  if ((*in_A0 == 'E') && (in_A0[0x40] == '\0')) {
    *(undefined2 *)(in_A1 + 0x7e) = 0;
    *(undefined1 *)(in_A1 + 0x7c) = 0;
    return;
  }
  *(undefined1 *)(in_A1 + 0x7d) = 1;
  return;
}

/* 0x07448  */
void sub_07448(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x0745A  */
void sub_0745a(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6db94;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006db94;
  puVar3 = (undefined1 *)(iVar2 + 0x6db95);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6db96);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0746A  */
void sub_0746a(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x0747C  */
void sub_0747c(void)

{
  int extraout_A0;
  
  sub_06abc();
  if (*(char *)(extraout_A0 + 0xb) != '\0') {
    *(char *)(extraout_A0 + 9) = *(char *)(extraout_A0 + 0xb);
    *(undefined1 *)(extraout_A0 + 0x30) = 2;
    return;
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) | 1;
  *(undefined2 *)(extraout_A0 + 0x18) = 0xa0;
  return;
}

/* 0x074A6  */
void sub_074a6(void)

{
  short unaff_D6w;
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  undefined1 uVar1;
  
  sub_06ad0();
  if (!(bool)in_ZF) {
    if (unaff_D7b != '\x05') {
      if (unaff_D7b == '\x03') {
        *(undefined2 *)(extraout_A1 + 0x7e) = 0;
        *(undefined1 *)(extraout_A1 + 0x7c) = 0;
        return;
      }
      if (unaff_D7b != '\x02') {
        return;
      }
    }
    *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) & 0xfe;
    sub_06aca();
    sub_07e54();
    *(undefined1 *)(extraout_A0_00 + 0x30) = 2;
    *(undefined2 *)(extraout_A0_00 + 0x24) = 0xfffc;
    *(undefined2 *)(extraout_A0_00 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x752c);
    uVar1 = 0;
    anim_define_mesmo_mapa();
    sub_07eea();
    if ((bool)uVar1) {
      *unaff_A6 = 0x1d;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_01 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_01 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_01 + 0x18);
      *(short *)(unaff_A6 + 0x18) = *(short *)(unaff_A6 + 0x18) + -0x20;
      *(undefined2 *)(unaff_A6 + 0x24) = 0xfffa;
      *(undefined2 *)(unaff_A6 + 0x1c) = *(undefined2 *)(unaff_D6w + 30000);
      unaff_A6[0xb] = 4;
    }
  }
  return;
}

/* 0x07534  */
void sub_07534(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x07546  */
ushort sub_07546(void)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  char *pcVar4;
  short *psVar5;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  if (*(byte *)(in_A0 + 0x40) < 3) {
    if (*(ushort *)(in_A0 + 0x10) <= (ushort)(_camera_x - 0x20U)) {
      return _camera_x - 0x20U;
    }
  }
  else if (*(ushort *)(in_A0 + 0x10) <= (ushort)(_camera_x + 0x160U)) {
    return _camera_x + 0x160U;
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
  if (*(char *)(in_A0 + 0x40) != '\0') {
    *(undefined1 *)(in_A0 + 0x34) = 3;
    sVar2 = sub_06aca();
    *(undefined2 *)(extraout_A0 + 0x1c) = *(undefined2 *)((short)(sVar2 * 2) + 0x75dc);
    pcVar4 = &jogador1;
    sVar2 = -0x4780;
    bVar1 = DAT_fffffa17 & 1;
    DAT_fffffa17 = DAT_fffffa17 ^ 1;
    if (bVar1 != 0) {
      sVar2 = -0x4800;
      pcVar4 = &jogador2;
    }
    if (*pcVar4 == '\0') {
      pcVar4 = (char *)(int)sVar2;
    }
    *(undefined2 *)(extraout_A0 + 0x14) = *(undefined2 *)(pcVar4 + 0x14);
    *(undefined2 *)(extraout_A0 + 0x18) = *(undefined2 *)(pcVar4 + 0x18);
    in_A0 = extraout_A0;
  }
  *(byte *)(in_A0 + 0x3a) = *(byte *)(in_A0 + 0x3a) | 1;
  *(undefined2 *)(in_A0 + 0x18) = 0xa8;
  uVar3 = sub_06abc();
  if (*(short *)(extraout_A0_00 + 0x1c) != 0) {
    uVar3 = 4;
    psVar5 = (short *)0xfffffb24;
    do {
      if (*psVar5 == 0) {
        *psVar5 = (short)extraout_A0_00;
        _DAT_fffffb22 = _DAT_fffffb22 + 1;
        return uVar3;
      }
      uVar3 = uVar3 - 1;
      psVar5 = psVar5 + 1;
    } while (uVar3 != 0xffff);
    return 0;
  }
  return uVar3;
}

/* 0x075E6  */
void sub_075e6(void)

{
  ushort uVar1;
  short sVar2;
  undefined2 uVar3;
  short unaff_D6w;
  char unaff_D7b;
  char *extraout_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  int extraout_A1;
  int iVar4;
  char *pcVar5;
  undefined1 in_ZF;
  
  objeto_move();
  sub_06ad0();
  if ((bool)in_ZF) {
    return;
  }
  if ((*extraout_A0 == 'E') && (extraout_A0[0x40] != '\0')) {
    if (unaff_D7b == '\x03') {
      *(undefined1 *)(extraout_A1 + 0x7c) = 1;
      *(undefined1 *)(extraout_A1 + 0x7d) = 1;
    }
    extraout_A0[0x3a] = extraout_A0[0x3a] & 0xfe;
    sub_07424();
  }
  else if (unaff_D7b != '\x05') {
    if (unaff_D7b != '\x03') {
      if (unaff_D7b != '\x01') {
        if (unaff_D7b != '\x02') {
          return;
        }
        goto sub_073dc;
      }
      if ((*extraout_A0 != 'E') || (extraout_A0[0x40] != '\0')) {
        *(undefined1 *)(extraout_A1 + 0x7d) = 1;
        return;
      }
    }
    *(undefined2 *)(extraout_A1 + 0x7e) = 0;
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    return;
  }
sub_073dc:
  sub_07e54();
  uVar3 = 0xfffa;
  if (*extraout_A0_00 == 'E') {
    uVar3 = 0xfff6;
  }
  *(undefined2 *)(extraout_A0_00 + 0x24) = uVar3;
  sub_06aca();
  *(undefined2 *)(extraout_A0_01 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x7444);
  extraout_A0_01[0x30] = '\x02';
  sVar2 = 2;
  if (*extraout_A0_01 != 'E') {
    sVar2 = unaff_D6w + 2;
  }
  *(short *)(extraout_A0_01 + 8) = sVar2;
  extraout_A0_01[10] = '\0';
  iVar4 = (int)*(short *)(*(int *)(extraout_A0_01 + 4) + (int)sVar2) + *(int *)(extraout_A0_01 + 4);
  pcVar5 = (char *)(iVar4 + 1);
  extraout_A0_01[0xc] = *pcVar5;
  extraout_A0_01[0xd] = *pcVar5;
  uVar1 = *(ushort *)(iVar4 + 2);
  pcVar5 = pcVar5 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pcVar5 = pcVar5 + 2;
  }
  extraout_A0_01[2] = *pcVar5;
  extraout_A0_01[3] = pcVar5[1];
  return;
}

/* 0x075EE  */
void sub_075ee(void)

{
  int iVar1;
  undefined2 unaff_D6w;
  short sVar2;
  char *extraout_A0;
  char *extraout_A0_00;
  int in_A0;
  char *pcVar3;
  undefined1 uVar4;
  
  iVar1 = 0xe800;
  if (-1 < *(int *)(in_A0 + 0x24)) {
    iVar1 = 0x6800;
  }
  iVar1 = iVar1 + *(int *)(in_A0 + 0x24);
  *(int *)(in_A0 + 0x24) = iVar1;
  uVar4 = iVar1 == 0;
  objeto_move();
  cenario_colisao_le();
  if (!(bool)uVar4) {
    *(undefined2 *)(extraout_A0_00 + 0x18) = unaff_D6w;
    extraout_A0_00[1] = extraout_A0_00[1] | 4;
    extraout_A0_00[0x50] = extraout_A0_00[0x50] + '\x01';
    if (1 < (byte)extraout_A0_00[0x50]) {
      pcVar3 = extraout_A0_00;
      if (*extraout_A0_00 == 'E') {
        sub_095e8();
        pcVar3 = extraout_A0;
      }
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      pcVar3[4] = '\0';
      pcVar3[5] = '\0';
      pcVar3[6] = '\0';
      pcVar3[7] = '\0';
      pcVar3[8] = '\0';
      pcVar3[9] = '\0';
      pcVar3[10] = '\0';
      pcVar3[0xb] = '\0';
      pcVar3[0xc] = '\0';
      pcVar3[0xd] = '\0';
      pcVar3[0xe] = '\0';
      pcVar3[0xf] = '\0';
      pcVar3[0x10] = '\0';
      pcVar3[0x11] = '\0';
      pcVar3[0x12] = '\0';
      pcVar3[0x13] = '\0';
      pcVar3[0x14] = '\0';
      pcVar3[0x15] = '\0';
      pcVar3[0x16] = '\0';
      pcVar3[0x17] = '\0';
      pcVar3[0x18] = '\0';
      pcVar3[0x19] = '\0';
      pcVar3[0x1a] = '\0';
      pcVar3[0x1b] = '\0';
      pcVar3[0x1c] = '\0';
      pcVar3[0x1d] = '\0';
      pcVar3[0x1e] = '\0';
      pcVar3[0x1f] = '\0';
      pcVar3[0x20] = '\0';
      pcVar3[0x21] = '\0';
      pcVar3[0x22] = '\0';
      pcVar3[0x23] = '\0';
      pcVar3[0x24] = '\0';
      pcVar3[0x25] = '\0';
      pcVar3[0x26] = '\0';
      pcVar3[0x27] = '\0';
      pcVar3[0x28] = '\0';
      pcVar3[0x29] = '\0';
      pcVar3[0x2a] = '\0';
      pcVar3[0x2b] = '\0';
      pcVar3[0x2c] = '\0';
      pcVar3[0x2d] = '\0';
      pcVar3[0x2e] = '\0';
      pcVar3[0x2f] = '\0';
      pcVar3[0x30] = '\0';
      pcVar3[0x31] = '\0';
      pcVar3[0x32] = '\0';
      pcVar3[0x33] = '\0';
      pcVar3[0x34] = '\0';
      pcVar3[0x35] = '\0';
      pcVar3[0x36] = '\0';
      pcVar3[0x37] = '\0';
      pcVar3[0x38] = '\0';
      pcVar3[0x39] = '\0';
      pcVar3[0x3a] = '\0';
      pcVar3[0x3b] = '\0';
      pcVar3[0x3c] = '\0';
      pcVar3[0x3d] = '\0';
      pcVar3[0x3e] = '\0';
      pcVar3[0x3f] = '\0';
      pcVar3[0x40] = '\0';
      pcVar3[0x41] = '\0';
      pcVar3[0x42] = '\0';
      pcVar3[0x43] = '\0';
      pcVar3[0x44] = '\0';
      pcVar3[0x45] = '\0';
      pcVar3[0x46] = '\0';
      pcVar3[0x47] = '\0';
      pcVar3[0x48] = '\0';
      pcVar3[0x49] = '\0';
      pcVar3[0x4a] = '\0';
      pcVar3[0x4b] = '\0';
      pcVar3[0x4c] = '\0';
      pcVar3[0x4d] = '\0';
      pcVar3[0x4e] = '\0';
      pcVar3[0x4f] = '\0';
      pcVar3[0x50] = '\0';
      pcVar3[0x51] = '\0';
      pcVar3[0x52] = '\0';
      pcVar3[0x53] = '\0';
      pcVar3[0x54] = '\0';
      pcVar3[0x55] = '\0';
      pcVar3[0x56] = '\0';
      pcVar3[0x57] = '\0';
      pcVar3[0x58] = '\0';
      pcVar3[0x59] = '\0';
      pcVar3[0x5a] = '\0';
      pcVar3[0x5b] = '\0';
      pcVar3[0x5c] = '\0';
      pcVar3[0x5d] = '\0';
      pcVar3[0x5e] = '\0';
      pcVar3[0x5f] = '\0';
      pcVar3[0x60] = '\0';
      pcVar3[0x61] = '\0';
      pcVar3[0x62] = '\0';
      pcVar3[99] = '\0';
      pcVar3[100] = '\0';
      pcVar3[0x65] = '\0';
      pcVar3[0x66] = '\0';
      pcVar3[0x67] = '\0';
      pcVar3[0x68] = '\0';
      pcVar3[0x69] = '\0';
      pcVar3[0x6a] = '\0';
      pcVar3[0x6b] = '\0';
      pcVar3[0x6c] = '\0';
      pcVar3[0x6d] = '\0';
      pcVar3[0x6e] = '\0';
      pcVar3[0x6f] = '\0';
      pcVar3[0x70] = '\0';
      pcVar3[0x71] = '\0';
      pcVar3[0x72] = '\0';
      pcVar3[0x73] = '\0';
      pcVar3[0x74] = '\0';
      pcVar3[0x75] = '\0';
      pcVar3[0x76] = '\0';
      pcVar3[0x77] = '\0';
      pcVar3[0x78] = '\0';
      pcVar3[0x79] = '\0';
      pcVar3[0x7a] = '\0';
      pcVar3[0x7b] = '\0';
      pcVar3[0x7c] = '\0';
      pcVar3[0x7d] = '\0';
      pcVar3[0x7e] = '\0';
      pcVar3[0x7f] = '\0';
      return;
    }
    *(int *)(extraout_A0_00 + 0x24) = -*(int *)(extraout_A0_00 + 0x24) >> 1;
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == -0x3c) {
        return;
      }
      sVar2 = sVar2 + -1;
      pcVar3 = pcVar3 + 1;
    } while (sVar2 != -1);
    sVar2 = 2;
    pcVar3 = &som_fila;
    do {
      if (*pcVar3 == '\0') {
        *pcVar3 = -0x3c;
        return;
      }
      pcVar3 = pcVar3 + 1;
      sVar2 = sVar2 + -1;
    } while (sVar2 != -1);
    return;
  }
  return;
}

/* 0x0760C  */
void sub_0760c(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x0761C  */
void sub_0761c(void)

{
  ushort uVar1;
  short sVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0x80;
  if (*(char *)(in_A0 + 0x40) == '\0') {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    sVar2 = 0;
  }
  else {
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0xc0;
    sVar2 = 2;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6edc2;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(short *)(in_A0 + 8) = sVar2;
  *(undefined1 *)(in_A0 + 10) = 0;
  sVar2 = *(short *)(sVar2 + 0x6edc2);
  puVar3 = (undefined1 *)(sVar2 + 0x6edc3);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(sVar2 + 0x6edc4);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x0763C  */
void sub_0763c(void)

{
  int in_A0;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x80;
  return;
}

/* 0x07644  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000011fe) overlaps instruction at (ram,0x000011fc)
    */
undefined1 * sub_07644(void)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  char cVar4;
  undefined1 *puVar5;
  short sVar8;
  int iVar6;
  uint uVar7;
  short in_D1w;
  ushort uVar9;
  uint unaff_D2;
  short sVar10;
  short unaff_D3w;
  short sVar11;
  int unaff_D4;
  short unaff_D5w;
  uint unaff_D6;
  int unaff_D7;
  short sVar12;
  undefined4 *puVar13;
  char *extraout_A0;
  char *extraout_A0_00;
  char *pcVar14;
  int in_A0;
  int extraout_A0_01;
  int extraout_A0_02;
  char *extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *puVar15;
  undefined2 extraout_A0w;
  undefined4 *extraout_A1;
  undefined1 *puVar16;
  byte *pbVar17;
  int extraout_A1_00;
  undefined1 *extraout_A1_01;
  int unaff_A2;
  short *psVar18;
  int unaff_A3;
  undefined4 *unaff_A4;
  undefined4 *puVar19;
  ushort *unaff_A5;
  byte *pbVar20;
  byte *unaff_A6;
  bool bVar21;
  undefined1 uVar22;
  
  uVar9 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x30) * 2) + 0x764c);
  puVar5 = (undefined1 *)(uint)uVar9;
  bVar21 = (short)uVar9 < 0;
  uVar22 = uVar9 == 0;
  sVar12 = (short)unaff_D6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x30)) {
  case 0:
    puVar5 = (undefined1 *)sub_06abc();
    *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0xb);
    return puVar5;
  case 1:
    objeto_move();
    puVar5 = (undefined1 *)cenario_colisao_le();
    pcVar14 = extraout_A0;
    if ((bool)uVar22) {
      *(int *)(extraout_A0 + 0x24) = *(int *)(extraout_A0 + 0x24) + 0xf000;
      return puVar5;
    }
    goto sub_06c6e;
  case 2:
  case 0x11:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    if ((bool)uVar22) {
      puVar5 = (undefined1 *)esta_na_tela_ou_recua();
      if (!(bool)uVar22) {
        return puVar5;
      }
      *(byte *)(extraout_A0_06 + 1) = *(byte *)(extraout_A0_06 + 1) | 4;
      *(undefined1 *)(extraout_A0_06 + 0xd) = 1;
      iVar6 = 0x40000;
      if (*(ushort *)(*(short *)(extraout_A0_06 + 0x42) + 0x14) < *(ushort *)(extraout_A0_06 + 0x14)
         ) {
        iVar6 = -0x40000;
      }
      *(int *)(extraout_A0_06 + 0x20) = iVar6;
      bVar21 = iVar6 < 0;
    }
    puVar5 = (undefined1 *)contato_troca_estado();
    if (!bVar21) {
      vira_para_o_alvo();
      uVar9 = *(ushort *)(*(short *)(extraout_A0_07 + 0x42) + 0x14);
      if (*(short *)(extraout_A0_07 + 0x20) < 0) {
        if (uVar9 < *(ushort *)(extraout_A0_07 + 0x14)) goto LAB_00009ff0;
      }
      else if (*(ushort *)(extraout_A0_07 + 0x14) <= uVar9) {
LAB_00009ff0:
        puVar5 = (undefined1 *)sub_0ad1e();
        iVar6 = extraout_A0_04;
        if ((sVar12 != 0) && (uVar22 = sVar12 == 0x100, sVar12 < 0x101)) {
          sub_0a00e();
          puVar5 = (undefined1 *)colisao_com_objetos();
          if ((bool)uVar22) {
            return puVar5;
          }
          iVar6 = extraout_A0_05;
          if (*(char *)(extraout_A0_05 + 0x30) == '\a') {
            *(undefined2 *)(extraout_A0_05 + 0x30) = 0x100;
            return puVar5;
          }
        }
        *(undefined2 *)(iVar6 + 0x30) = 0x700;
        return puVar5;
      }
      uVar7 = sorteia();
      puVar5 = (undefined1 *)(uVar7 & 0xffffff07);
      if ((uVar7 & 7) == 0) {
        extraout_A0_08[0x18] = 0xf00;
        return puVar5;
      }
      uVar9 = *(short *)(extraout_A1_00 + 0x10) - extraout_A0_08[8];
      if ((int)((uint)uVar9 << 0x10) < 0) {
        uVar9 = -uVar9;
      }
      puVar15 = extraout_A0_08;
      if (uVar9 < 0x60) goto code_r0x0000edc0;
      extraout_A0_08[0x18] = 0xb00;
    }
    return puVar5;
  case 5:
  case 0x17:
  case 0x28:
    puVar5 = (undefined1 *)sub_1048c();
    *(undefined4 *)(unaff_A2 + 0x34) = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(sVar12 << 2) + 0x4f2c;
    return puVar5;
  case 6:
    return (undefined1 *)(uVar9 | 0x48);
  case 7:
    if ((byte)in_D1w == 0x78) {
      DAT_fffffa7b = 1;
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return puVar5;
  case 8:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 9:
    *unaff_A6 = *unaff_A6 - (char)unaff_D6;
    break;
  case 10:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xb:
    sVar12 = (short)unaff_D2 + in_D1w;
    if (((short)uVar9 < sVar12) || (sVar12 = unaff_D3w + sVar12, sVar12 < (short)uVar9)) {
      *(short *)(in_A0 + 0x10) = sVar12;
    }
    sVar12 = 2;
    uVar9 = *(ushort *)(in_A0 + 0x14);
    if (1 < (short)uVar9) {
      sVar12 = 0x70;
      if (_fase == 6) {
        sVar12 = 0xa0;
      }
      if ((short)uVar9 <= sVar12) {
        return (undefined1 *)(uint)uVar9;
      }
    }
    *(short *)(in_A0 + 0x14) = sVar12;
    return (undefined1 *)(uint)uVar9;
  case 0xd:
  case 0x14:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xe:
    puVar16 = (undefined1 *)
              (*(ushort *)(puVar5 + (short)((ushort)*(byte *)(in_A0 + 10) * 2) + 2) & 0xffff7fff);
    sVar12 = (short)puVar16;
    if ((*(ushort *)(puVar5 + (short)((ushort)*(byte *)(in_A0 + 10) * 2) + 2) & 0x8000) == 0) {
      *(undefined1 *)(in_A0 + 2) = puVar5[sVar12 + 1];
      *(undefined1 *)(in_A0 + 3) = puVar5[sVar12 + 2];
      return puVar16;
    }
    *(undefined1 *)(in_A0 + 2) = puVar5[sVar12 + 3];
    *(undefined1 *)(in_A0 + 3) = puVar5[sVar12 + 4];
    return puVar16;
  case 0xf:
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined4 *)(in_A0 + 4) = 0x6edbc;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    iVar6 = (int)sRam0006edbc;
    puVar5 = (undefined1 *)(iVar6 + 0x6edbd);
    *(undefined1 *)(in_A0 + 0xc) = *puVar5;
    *(undefined1 *)(in_A0 + 0xd) = *puVar5;
    uVar9 = *(ushort *)(iVar6 + 0x6edbe);
    puVar16 = (undefined1 *)(uVar9 & 0xffff7fff);
    puVar5 = puVar5 + (short)puVar16;
    if ((uVar9 & 0x8000) != 0) {
      puVar5 = puVar5 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar5;
    *(undefined1 *)(in_A0 + 3) = puVar5[1];
    return puVar16;
  case 0x10:
    sub_06aca();
    DAT_fffffa0d = 1;
    sVar12 = *(short *)(extraout_A0_02 + 0x10);
    sVar10 = *(short *)(extraout_A0_02 + 0x14);
    sVar8 = *(short *)(extraout_A0_02 + 0x18);
    sVar11 = 0xf;
    bVar21 = false;
    psVar18 = (short *)0x773e;
    do {
      sub_07ea8();
      if (!bVar21) break;
      sVar8 = sVar8 + -4;
      *unaff_A6 = 0x44;
      *(short *)(unaff_A6 + 0x10) = sVar12 + -0x10;
      *(short *)(unaff_A6 + 0x14) = sVar10 + -4;
      *(short *)(unaff_A6 + 0x18) = sVar8;
      *(int *)(unaff_A6 + 0x1c) = (int)*psVar18 << 8;
      *(int *)(unaff_A6 + 0x24) = (int)psVar18[1] << 8;
      pbVar20 = (byte *)((int)psVar18 + 5);
      unaff_A6[0xb] = *(byte *)(psVar18 + 2);
      psVar18 = psVar18 + 3;
      sVar2 = (ushort)*(byte *)((short)(ushort)*pbVar20 + 0x773a) + *(short *)(unaff_A6 + 0x10);
      *(short *)(unaff_A6 + 0x10) = sVar2;
      bVar21 = sVar2 == 0;
      sVar11 = sVar11 + -1;
    } while (sVar11 != -1);
    iVar6 = _DAT_ffffe032;
    uRam00ff8000 = 0x45000003;
    uRam00ff8004 = 5;
    puVar13 = (undefined4 *)0xff8008;
    uRam00ff8006 = 0xd;
    pbVar20 = (byte *)0x7724;
    sVar12 = 6;
    do {
      sVar10 = 2;
      pbVar17 = pbVar20;
      do {
        puVar19 = puVar13;
        pbVar20 = pbVar17 + 1;
        sVar8 = (ushort)*pbVar17 << 3;
        puVar5 = (undefined1 *)((uint)*pbVar17 << 3);
        *puVar19 = *(undefined4 *)(iVar6 + sVar8);
        puVar19[3] = *(undefined4 *)(iVar6 + 4 + (int)sVar8);
        sVar10 = sVar10 + -1;
        pbVar17 = pbVar20;
        puVar13 = puVar19 + 1;
      } while (sVar10 != -1);
      puVar13 = puVar19 + 4;
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
    DAT_fffffa18 = 1;
    pcVar14 = extraout_A0_03;
sub_06c6e:
    if (*pcVar14 == 'E') {
      puVar5 = (undefined1 *)sub_095e8();
      pcVar14 = extraout_A0_00;
    }
    pcVar14[0] = '\0';
    pcVar14[1] = '\0';
    pcVar14[2] = '\0';
    pcVar14[3] = '\0';
    pcVar14[4] = '\0';
    pcVar14[5] = '\0';
    pcVar14[6] = '\0';
    pcVar14[7] = '\0';
    pcVar14[8] = '\0';
    pcVar14[9] = '\0';
    pcVar14[10] = '\0';
    pcVar14[0xb] = '\0';
    pcVar14[0xc] = '\0';
    pcVar14[0xd] = '\0';
    pcVar14[0xe] = '\0';
    pcVar14[0xf] = '\0';
    pcVar14[0x10] = '\0';
    pcVar14[0x11] = '\0';
    pcVar14[0x12] = '\0';
    pcVar14[0x13] = '\0';
    pcVar14[0x14] = '\0';
    pcVar14[0x15] = '\0';
    pcVar14[0x16] = '\0';
    pcVar14[0x17] = '\0';
    pcVar14[0x18] = '\0';
    pcVar14[0x19] = '\0';
    pcVar14[0x1a] = '\0';
    pcVar14[0x1b] = '\0';
    pcVar14[0x1c] = '\0';
    pcVar14[0x1d] = '\0';
    pcVar14[0x1e] = '\0';
    pcVar14[0x1f] = '\0';
    pcVar14[0x20] = '\0';
    pcVar14[0x21] = '\0';
    pcVar14[0x22] = '\0';
    pcVar14[0x23] = '\0';
    pcVar14[0x24] = '\0';
    pcVar14[0x25] = '\0';
    pcVar14[0x26] = '\0';
    pcVar14[0x27] = '\0';
    pcVar14[0x28] = '\0';
    pcVar14[0x29] = '\0';
    pcVar14[0x2a] = '\0';
    pcVar14[0x2b] = '\0';
    pcVar14[0x2c] = '\0';
    pcVar14[0x2d] = '\0';
    pcVar14[0x2e] = '\0';
    pcVar14[0x2f] = '\0';
    pcVar14[0x30] = '\0';
    pcVar14[0x31] = '\0';
    pcVar14[0x32] = '\0';
    pcVar14[0x33] = '\0';
    pcVar14[0x34] = '\0';
    pcVar14[0x35] = '\0';
    pcVar14[0x36] = '\0';
    pcVar14[0x37] = '\0';
    pcVar14[0x38] = '\0';
    pcVar14[0x39] = '\0';
    pcVar14[0x3a] = '\0';
    pcVar14[0x3b] = '\0';
    pcVar14[0x3c] = '\0';
    pcVar14[0x3d] = '\0';
    pcVar14[0x3e] = '\0';
    pcVar14[0x3f] = '\0';
    pcVar14[0x40] = '\0';
    pcVar14[0x41] = '\0';
    pcVar14[0x42] = '\0';
    pcVar14[0x43] = '\0';
    pcVar14[0x44] = '\0';
    pcVar14[0x45] = '\0';
    pcVar14[0x46] = '\0';
    pcVar14[0x47] = '\0';
    pcVar14[0x48] = '\0';
    pcVar14[0x49] = '\0';
    pcVar14[0x4a] = '\0';
    pcVar14[0x4b] = '\0';
    pcVar14[0x4c] = '\0';
    pcVar14[0x4d] = '\0';
    pcVar14[0x4e] = '\0';
    pcVar14[0x4f] = '\0';
    pcVar14[0x50] = '\0';
    pcVar14[0x51] = '\0';
    pcVar14[0x52] = '\0';
    pcVar14[0x53] = '\0';
    pcVar14[0x54] = '\0';
    pcVar14[0x55] = '\0';
    pcVar14[0x56] = '\0';
    pcVar14[0x57] = '\0';
    pcVar14[0x58] = '\0';
    pcVar14[0x59] = '\0';
    pcVar14[0x5a] = '\0';
    pcVar14[0x5b] = '\0';
    pcVar14[0x5c] = '\0';
    pcVar14[0x5d] = '\0';
    pcVar14[0x5e] = '\0';
    pcVar14[0x5f] = '\0';
    pcVar14[0x60] = '\0';
    pcVar14[0x61] = '\0';
    pcVar14[0x62] = '\0';
    pcVar14[99] = '\0';
    pcVar14[100] = '\0';
    pcVar14[0x65] = '\0';
    pcVar14[0x66] = '\0';
    pcVar14[0x67] = '\0';
    pcVar14[0x68] = '\0';
    pcVar14[0x69] = '\0';
    pcVar14[0x6a] = '\0';
    pcVar14[0x6b] = '\0';
    pcVar14[0x6c] = '\0';
    pcVar14[0x6d] = '\0';
    pcVar14[0x6e] = '\0';
    pcVar14[0x6f] = '\0';
    pcVar14[0x70] = '\0';
    pcVar14[0x71] = '\0';
    pcVar14[0x72] = '\0';
    pcVar14[0x73] = '\0';
    pcVar14[0x74] = '\0';
    pcVar14[0x75] = '\0';
    pcVar14[0x76] = '\0';
    pcVar14[0x77] = '\0';
    pcVar14[0x78] = '\0';
    pcVar14[0x79] = '\0';
    pcVar14[0x7a] = '\0';
    pcVar14[0x7b] = '\0';
    pcVar14[0x7c] = '\0';
    pcVar14[0x7d] = '\0';
    pcVar14[0x7e] = '\0';
    pcVar14[0x7f] = '\0';
    return puVar5;
  case 0x13:
    puVar15 = (ushort *)(in_A0 + -2);
    *puVar15 = *puVar15 | 0x6408;
code_r0x0000edc0:
    puVar15[0x18] = 0xe00;
    return puVar5;
  case 0x15:
    if (*(char *)(in_A0 + 10) != '\0') {
      return puVar5;
    }
    bVar1 = *(byte *)(in_A0 + 0x31);
    bVar3 = bVar1 & 2;
    *(byte *)(in_A0 + 0x31) = bVar1 | 2;
    goto code_r0x0000f452;
  case 0x16:
    sVar12 = 0x11;
    do {
      if (*unaff_A6 == 0) {
        return puVar5;
      }
      unaff_A6 = unaff_A6 + 0x80;
      sVar12 = sVar12 + -1;
    } while (sVar12 != -1);
    return puVar5;
  case 0x18:
    bVar3 = (byte)in_D1w | 0x31;
code_r0x0000f452:
    if (bVar3 == 0) {
      cVar4 = *(char *)(in_A0 + 0x50) + -1;
      *(char *)(in_A0 + 0x50) = cVar4;
      if (cVar4 == '\0') {
        *(undefined2 *)(in_A0 + 0x30) = 0x100;
        return puVar5;
      }
      puVar5 = (undefined1 *)sub_00e46();
      *extraout_A1_01 = 0x28;
      *(undefined2 *)(extraout_A1_01 + 0x42) = extraout_A0w;
      extraout_A1_01[0x40] = 1;
    }
    return puVar5;
  case 0x19:
    while( true ) {
      do {
        pbVar20 = unaff_A6 + 1;
        *unaff_A5 = (ushort)unaff_D4 | 6 | (ushort)*unaff_A6;
        uVar9 = (short)unaff_D2 - 1;
        unaff_D2 = (uint)uVar9;
        unaff_A6 = pbVar20;
      } while (uVar9 != 0xffff);
      unaff_D7 = unaff_D7 + 0x800000;
      unaff_D5w = unaff_D5w + -1;
      if (unaff_D5w == -1) break;
      unaff_D2 = unaff_D6 & 0xffff;
      _DAT_00c00004 = unaff_D7;
    }
    return puVar5;
  case 0x1a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    *(undefined4 *)(in_A0 + 0x24) =
         *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 0x50) << 2) + 0x3842);
    return (undefined1 *)((uint)*(byte *)(in_A0 + 0x50) << 2);
  case 0x1d:
  case 0x1f:
  case 0x21:
    goto code_r0x00000018;
  case 0x1e:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x20:
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(unaff_A2 + (short)uVar9);
    return puVar5;
  case 0x22:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x23:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) - unaff_D4;
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14) - *(int *)(in_A0 + 0x20);
    if (*(int *)(in_A0 + 0x20) == 0) {
      uVar9 = *(ushort *)(puVar5 + 0x10);
      if (uVar9 < *(ushort *)(in_A0 + 0x10)) {
        *(ushort *)(in_A0 + 0x10) = *(short *)(unaff_A2 + -6) + *(short *)(unaff_A2 + -8) + uVar9;
      }
      else {
        *(ushort *)(in_A0 + 0x10) = *(short *)(unaff_A2 + -8) + uVar9;
      }
    }
    *(undefined4 *)(in_A0 + 0x20) = 0;
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    return puVar5;
  case 0x24:
    goto code_r0x00000018;
  case 0x25:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x26:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x27:
    goto code_r0x000000a4;
  case 0x29:
    *unaff_A6 = *unaff_A6 | 0x14;
    return puVar5;
  case 0x2a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2b:
    puVar16 = puVar5;
    if ((char)unaff_D4 != (char)uVar9) {
      puVar16 = &vidas_p2;
    }
    DAT_ffffff35 = (undefined1)unaff_D7;
    *puVar16 = *(undefined1 *)((short)unaff_D7 + 0x5970);
    return puVar5;
  case 0x2c:
    *(undefined1 **)(in_A0 + -4) = puVar5;
    *(undefined4 *)(in_A0 + -8) = *unaff_A4;
    *(undefined4 *)(in_A0 + -0xc) = unaff_A4[1];
    *(undefined4 *)unaff_A5 = *(undefined4 *)(in_A0 + -0x10);
    puVar13 = (undefined4 *)(in_A0 + -0x14);
    *(undefined4 *)(unaff_A5 + 2) = *puVar13;
    *(undefined4 *)(unaff_A5 + 4) = unaff_A4[2];
    *(undefined4 *)(unaff_A5 + 6) = unaff_A4[3];
    *(undefined4 *)(unaff_A5 + 6) = unaff_A4[4];
    *(undefined4 *)(unaff_A5 + 4) = unaff_A4[4];
    *(undefined4 *)(unaff_A5 + 2) = _sub_02b38;
    unaff_A5[0] = 0x2b3c;
    unaff_A5[1] = 0x2af0;
    *(undefined4 *)unaff_A5 = *(undefined4 *)((int)puVar13 + unaff_D2 * 2);
    *(undefined4 *)unaff_A5 = *puVar13;
    *(undefined4 *)(unaff_A5 + -2) = *(undefined4 *)(in_A0 + -0x18);
    *(undefined4 *)(unaff_A5 + -4) = *(undefined4 *)(in_A0 + -0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x2d:
    break;
  }
code_r0x00000044:
code_r0x000000a4:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
code_r0x00000018:
  goto code_r0x00000044;
}

/* 0x07650  */
void sub_07650(void)

{
  int extraout_A0;
  
  sub_06abc();
  *(undefined1 *)(extraout_A0 + 10) = *(undefined1 *)(extraout_A0 + 0xb);
  return;
}

/* 0x07662  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x000011fe) overlaps instruction at (ram,0x000011fc)
    */
void sub_07662(void)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  byte in_D1b;
  ushort uVar6;
  uint unaff_D2;
  short sVar7;
  short sVar8;
  int unaff_D4;
  short unaff_D5w;
  uint unaff_D6;
  short sVar9;
  int unaff_D7;
  short sVar10;
  undefined4 *puVar11;
  char *extraout_A0;
  char *pcVar12;
  int in_A0;
  int extraout_A0_00;
  char *extraout_A0_01;
  undefined2 extraout_A0w;
  undefined4 *extraout_A1;
  undefined1 *puVar13;
  byte *pbVar14;
  undefined1 *extraout_A1_00;
  int unaff_A2;
  short *psVar15;
  int unaff_A3;
  undefined4 *unaff_A4;
  undefined4 *puVar16;
  ushort *unaff_A5;
  byte *pbVar17;
  byte *unaff_A6;
  bool bVar18;
  
  uVar6 = *(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x30) * 2) + 0x766a);
  puVar13 = (undefined1 *)(uint)uVar6;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x30)) {
  case 0:
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined4 *)(in_A0 + 4) = 0x6edbc;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    iVar5 = (int)sRam0006edbc;
    puVar13 = (undefined1 *)(iVar5 + 0x6edbd);
    *(undefined1 *)(in_A0 + 0xc) = *puVar13;
    *(undefined1 *)(in_A0 + 0xd) = *puVar13;
    uVar6 = *(ushort *)(iVar5 + 0x6edbe);
    puVar13 = puVar13 + (short)(uVar6 & 0x7fff);
    if ((uVar6 & 0x8000) != 0) {
      puVar13 = puVar13 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar13;
    *(undefined1 *)(in_A0 + 3) = puVar13[1];
    return;
  case 1:
    sub_06aca();
    DAT_fffffa0d = 1;
    sVar10 = *(short *)(extraout_A0_00 + 0x10);
    sVar7 = *(short *)(extraout_A0_00 + 0x14);
    sVar9 = *(short *)(extraout_A0_00 + 0x18);
    sVar8 = 0xf;
    bVar18 = false;
    psVar15 = (short *)0x773e;
    do {
      sub_07ea8();
      if (!bVar18) break;
      sVar9 = sVar9 + -4;
      *unaff_A6 = 0x44;
      *(short *)(unaff_A6 + 0x10) = sVar10 + -0x10;
      *(short *)(unaff_A6 + 0x14) = sVar7 + -4;
      *(short *)(unaff_A6 + 0x18) = sVar9;
      *(int *)(unaff_A6 + 0x1c) = (int)*psVar15 << 8;
      *(int *)(unaff_A6 + 0x24) = (int)psVar15[1] << 8;
      pbVar17 = (byte *)((int)psVar15 + 5);
      unaff_A6[0xb] = *(byte *)(psVar15 + 2);
      psVar15 = psVar15 + 3;
      sVar2 = (ushort)*(byte *)((short)(ushort)*pbVar17 + 0x773a) + *(short *)(unaff_A6 + 0x10);
      *(short *)(unaff_A6 + 0x10) = sVar2;
      bVar18 = sVar2 == 0;
      sVar8 = sVar8 + -1;
    } while (sVar8 != -1);
    iVar5 = _DAT_ffffe032;
    uRam00ff8000 = 0x45000003;
    uRam00ff8004 = 5;
    puVar11 = (undefined4 *)0xff8008;
    uRam00ff8006 = 0xd;
    pbVar17 = (byte *)0x7724;
    sVar10 = 6;
    do {
      sVar7 = 2;
      pbVar14 = pbVar17;
      do {
        puVar16 = puVar11;
        pbVar17 = pbVar14 + 1;
        bVar3 = *pbVar14;
        *puVar16 = *(undefined4 *)(iVar5 + (short)((ushort)bVar3 << 3));
        puVar16[3] = *(undefined4 *)(iVar5 + 4 + (int)(short)((ushort)bVar3 << 3));
        sVar7 = sVar7 + -1;
        pbVar14 = pbVar17;
        puVar11 = puVar16 + 1;
      } while (sVar7 != -1);
      puVar11 = puVar16 + 4;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
    DAT_fffffa18 = 1;
    pcVar12 = extraout_A0_01;
    if (*extraout_A0_01 == 'E') {
      sub_095e8();
      pcVar12 = extraout_A0;
    }
    pcVar12[0] = '\0';
    pcVar12[1] = '\0';
    pcVar12[2] = '\0';
    pcVar12[3] = '\0';
    pcVar12[4] = '\0';
    pcVar12[5] = '\0';
    pcVar12[6] = '\0';
    pcVar12[7] = '\0';
    pcVar12[8] = '\0';
    pcVar12[9] = '\0';
    pcVar12[10] = '\0';
    pcVar12[0xb] = '\0';
    pcVar12[0xc] = '\0';
    pcVar12[0xd] = '\0';
    pcVar12[0xe] = '\0';
    pcVar12[0xf] = '\0';
    pcVar12[0x10] = '\0';
    pcVar12[0x11] = '\0';
    pcVar12[0x12] = '\0';
    pcVar12[0x13] = '\0';
    pcVar12[0x14] = '\0';
    pcVar12[0x15] = '\0';
    pcVar12[0x16] = '\0';
    pcVar12[0x17] = '\0';
    pcVar12[0x18] = '\0';
    pcVar12[0x19] = '\0';
    pcVar12[0x1a] = '\0';
    pcVar12[0x1b] = '\0';
    pcVar12[0x1c] = '\0';
    pcVar12[0x1d] = '\0';
    pcVar12[0x1e] = '\0';
    pcVar12[0x1f] = '\0';
    pcVar12[0x20] = '\0';
    pcVar12[0x21] = '\0';
    pcVar12[0x22] = '\0';
    pcVar12[0x23] = '\0';
    pcVar12[0x24] = '\0';
    pcVar12[0x25] = '\0';
    pcVar12[0x26] = '\0';
    pcVar12[0x27] = '\0';
    pcVar12[0x28] = '\0';
    pcVar12[0x29] = '\0';
    pcVar12[0x2a] = '\0';
    pcVar12[0x2b] = '\0';
    pcVar12[0x2c] = '\0';
    pcVar12[0x2d] = '\0';
    pcVar12[0x2e] = '\0';
    pcVar12[0x2f] = '\0';
    pcVar12[0x30] = '\0';
    pcVar12[0x31] = '\0';
    pcVar12[0x32] = '\0';
    pcVar12[0x33] = '\0';
    pcVar12[0x34] = '\0';
    pcVar12[0x35] = '\0';
    pcVar12[0x36] = '\0';
    pcVar12[0x37] = '\0';
    pcVar12[0x38] = '\0';
    pcVar12[0x39] = '\0';
    pcVar12[0x3a] = '\0';
    pcVar12[0x3b] = '\0';
    pcVar12[0x3c] = '\0';
    pcVar12[0x3d] = '\0';
    pcVar12[0x3e] = '\0';
    pcVar12[0x3f] = '\0';
    pcVar12[0x40] = '\0';
    pcVar12[0x41] = '\0';
    pcVar12[0x42] = '\0';
    pcVar12[0x43] = '\0';
    pcVar12[0x44] = '\0';
    pcVar12[0x45] = '\0';
    pcVar12[0x46] = '\0';
    pcVar12[0x47] = '\0';
    pcVar12[0x48] = '\0';
    pcVar12[0x49] = '\0';
    pcVar12[0x4a] = '\0';
    pcVar12[0x4b] = '\0';
    pcVar12[0x4c] = '\0';
    pcVar12[0x4d] = '\0';
    pcVar12[0x4e] = '\0';
    pcVar12[0x4f] = '\0';
    pcVar12[0x50] = '\0';
    pcVar12[0x51] = '\0';
    pcVar12[0x52] = '\0';
    pcVar12[0x53] = '\0';
    pcVar12[0x54] = '\0';
    pcVar12[0x55] = '\0';
    pcVar12[0x56] = '\0';
    pcVar12[0x57] = '\0';
    pcVar12[0x58] = '\0';
    pcVar12[0x59] = '\0';
    pcVar12[0x5a] = '\0';
    pcVar12[0x5b] = '\0';
    pcVar12[0x5c] = '\0';
    pcVar12[0x5d] = '\0';
    pcVar12[0x5e] = '\0';
    pcVar12[0x5f] = '\0';
    pcVar12[0x60] = '\0';
    pcVar12[0x61] = '\0';
    pcVar12[0x62] = '\0';
    pcVar12[99] = '\0';
    pcVar12[100] = '\0';
    pcVar12[0x65] = '\0';
    pcVar12[0x66] = '\0';
    pcVar12[0x67] = '\0';
    pcVar12[0x68] = '\0';
    pcVar12[0x69] = '\0';
    pcVar12[0x6a] = '\0';
    pcVar12[0x6b] = '\0';
    pcVar12[0x6c] = '\0';
    pcVar12[0x6d] = '\0';
    pcVar12[0x6e] = '\0';
    pcVar12[0x6f] = '\0';
    pcVar12[0x70] = '\0';
    pcVar12[0x71] = '\0';
    pcVar12[0x72] = '\0';
    pcVar12[0x73] = '\0';
    pcVar12[0x74] = '\0';
    pcVar12[0x75] = '\0';
    pcVar12[0x76] = '\0';
    pcVar12[0x77] = '\0';
    pcVar12[0x78] = '\0';
    pcVar12[0x79] = '\0';
    pcVar12[0x7a] = '\0';
    pcVar12[0x7b] = '\0';
    pcVar12[0x7c] = '\0';
    pcVar12[0x7d] = '\0';
    pcVar12[0x7e] = '\0';
    pcVar12[0x7f] = '\0';
    return;
  case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    *(ushort *)(in_A0 + -2) = *(ushort *)(in_A0 + -2) | 0x6408;
    *(undefined2 *)(in_A0 + 0x2e) = 0xe00;
    return;
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    if (*(char *)(in_A0 + 10) != '\0') {
      return;
    }
    bVar1 = *(byte *)(in_A0 + 0x31);
    bVar3 = bVar1 & 2;
    *(byte *)(in_A0 + 0x31) = bVar1 | 2;
    break;
  case 7:
    sVar10 = 0x11;
    do {
      if (*unaff_A6 == 0) {
        return;
      }
      unaff_A6 = unaff_A6 + 0x80;
      sVar10 = sVar10 + -1;
    } while (sVar10 != -1);
    return;
  default:
    sub_1048c();
    *(undefined4 *)(unaff_A2 + 0x34) = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)((short)unaff_D6 << 2) + 0x4f2c;
    return;
  case 9:
    bVar3 = in_D1b | 0x31;
    break;
  case 10:
    while( true ) {
      do {
        pbVar17 = unaff_A6 + 1;
        *unaff_A5 = (ushort)unaff_D4 | 6 | (ushort)*unaff_A6;
        uVar6 = (short)unaff_D2 - 1;
        unaff_D2 = (uint)uVar6;
        unaff_A6 = pbVar17;
      } while (uVar6 != 0xffff);
      unaff_D7 = unaff_D7 + 0x800000;
      unaff_D5w = unaff_D5w + -1;
      if (unaff_D5w == -1) break;
      unaff_D2 = unaff_D6 & 0xffff;
      _DAT_00c00004 = unaff_D7;
    }
    return;
  case 0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xc:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0xd:
    *(undefined4 *)(in_A0 + 0x24) =
         *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 0x50) << 2) + 0x3842);
    return;
  case 0xe:
  case 0x10:
    halt_baddata();
  case 0xf:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x11:
    *(undefined1 *)(in_A0 + 0xd) = *(undefined1 *)(unaff_A2 + (short)uVar6);
    return;
  case 0x12:
    halt_baddata();
  case 0x13:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x14:
    *(int *)(in_A0 + 0x10) = *(int *)(in_A0 + 0x10) - unaff_D4;
    *(int *)(in_A0 + 0x14) = *(int *)(in_A0 + 0x14) - *(int *)(in_A0 + 0x20);
    if (*(int *)(in_A0 + 0x20) == 0) {
      uVar6 = *(ushort *)(puVar13 + 0x10);
      if (uVar6 < *(ushort *)(in_A0 + 0x10)) {
        *(ushort *)(in_A0 + 0x10) = *(short *)(unaff_A2 + -6) + *(short *)(unaff_A2 + -8) + uVar6;
      }
      else {
        *(ushort *)(in_A0 + 0x10) = *(short *)(unaff_A2 + -8) + uVar6;
      }
    }
    *(undefined4 *)(in_A0 + 0x20) = 0;
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    return;
  case 0x15:
    halt_baddata();
  case 0x16:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x17:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1a:
    *unaff_A6 = *unaff_A6 | 0x14;
    return;
  case 0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c:
    if ((char)unaff_D4 != (char)uVar6) {
      puVar13 = &vidas_p2;
    }
    DAT_ffffff35 = (undefined1)unaff_D7;
    *puVar13 = *(undefined1 *)((short)unaff_D7 + 0x5970);
    return;
  case 0x1d:
    *(undefined1 **)(in_A0 + -4) = puVar13;
    *(undefined4 *)(in_A0 + -8) = *unaff_A4;
    *(undefined4 *)(in_A0 + -0xc) = unaff_A4[1];
    *(undefined4 *)unaff_A5 = *(undefined4 *)(in_A0 + -0x10);
    puVar11 = (undefined4 *)(in_A0 + -0x14);
    *(undefined4 *)(unaff_A5 + 2) = *puVar11;
    *(undefined4 *)(unaff_A5 + 4) = unaff_A4[2];
    *(undefined4 *)(unaff_A5 + 6) = unaff_A4[3];
    *(undefined4 *)(unaff_A5 + 6) = unaff_A4[4];
    *(undefined4 *)(unaff_A5 + 4) = unaff_A4[4];
    *(undefined4 *)(unaff_A5 + 2) = _sub_02b38;
    unaff_A5[0] = 0x2b3c;
    unaff_A5[1] = 0x2af0;
    *(undefined4 *)unaff_A5 = *(undefined4 *)((int)puVar11 + unaff_D2 * 2);
    *(undefined4 *)unaff_A5 = *puVar11;
    *(undefined4 *)(unaff_A5 + -2) = *(undefined4 *)(in_A0 + -0x18);
    *(undefined4 *)(unaff_A5 + -4) = *(undefined4 *)(in_A0 + -0x1c);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1e:
    halt_baddata();
  }
  if (bVar3 == 0) {
    cVar4 = *(char *)(in_A0 + 0x50) + -1;
    *(char *)(in_A0 + 0x50) = cVar4;
    if (cVar4 == '\0') {
      *(undefined2 *)(in_A0 + 0x30) = 0x100;
      return;
    }
    sub_00e46();
    *extraout_A1_00 = 0x28;
    *(undefined2 *)(extraout_A1_00 + 0x42) = extraout_A0w;
    extraout_A1_00[0x40] = 1;
  }
  return;
}

/* 0x0766E  */
void sub_0766e(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6edbc;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006edbc;
  puVar3 = (undefined1 *)(iVar2 + 0x6edbd);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6edbe);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07678  */
void sub_07678(void)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  char *extraout_A0;
  char *pcVar8;
  int extraout_A0_00;
  char *extraout_A0_01;
  byte *pbVar9;
  short *psVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined1 *unaff_A6;
  bool bVar14;
  
  sub_06aca();
  DAT_fffffa0d = 1;
  sVar6 = *(short *)(extraout_A0_00 + 0x10);
  sVar4 = *(short *)(extraout_A0_00 + 0x14);
  sVar7 = *(short *)(extraout_A0_00 + 0x18);
  sVar5 = 0xf;
  bVar14 = false;
  psVar10 = (short *)0x773e;
  do {
    sub_07ea8();
    if (!bVar14) break;
    sVar7 = sVar7 + -4;
    *unaff_A6 = 0x44;
    *(short *)(unaff_A6 + 0x10) = sVar6 + -0x10;
    *(short *)(unaff_A6 + 0x14) = sVar4 + -4;
    *(short *)(unaff_A6 + 0x18) = sVar7;
    *(int *)(unaff_A6 + 0x1c) = (int)*psVar10 << 8;
    *(int *)(unaff_A6 + 0x24) = (int)psVar10[1] << 8;
    pbVar11 = (byte *)((int)psVar10 + 5);
    unaff_A6[0xb] = *(undefined1 *)(psVar10 + 2);
    psVar10 = psVar10 + 3;
    sVar2 = (ushort)*(byte *)((short)(ushort)*pbVar11 + 0x773a) + *(short *)(unaff_A6 + 0x10);
    *(short *)(unaff_A6 + 0x10) = sVar2;
    bVar14 = sVar2 == 0;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  iVar3 = _DAT_ffffe032;
  uRam00ff8000 = 0x45000003;
  uRam00ff8004 = 5;
  puVar12 = (undefined4 *)0xff8008;
  uRam00ff8006 = 0xd;
  pbVar11 = (byte *)0x7724;
  sVar6 = 6;
  do {
    sVar4 = 2;
    pbVar9 = pbVar11;
    do {
      puVar13 = puVar12;
      pbVar11 = pbVar9 + 1;
      bVar1 = *pbVar9;
      *puVar13 = *(undefined4 *)(iVar3 + (short)((ushort)bVar1 << 3));
      puVar13[3] = *(undefined4 *)(iVar3 + 4 + (int)(short)((ushort)bVar1 << 3));
      sVar4 = sVar4 + -1;
      pbVar9 = pbVar11;
      puVar12 = puVar13 + 1;
    } while (sVar4 != -1);
    puVar12 = puVar13 + 4;
    sVar6 = sVar6 + -1;
  } while (sVar6 != -1);
  DAT_fffffa18 = 1;
  pcVar8 = extraout_A0_01;
  if (*extraout_A0_01 == 'E') {
    sub_095e8();
    pcVar8 = extraout_A0;
  }
  pcVar8[0] = '\0';
  pcVar8[1] = '\0';
  pcVar8[2] = '\0';
  pcVar8[3] = '\0';
  pcVar8[4] = '\0';
  pcVar8[5] = '\0';
  pcVar8[6] = '\0';
  pcVar8[7] = '\0';
  pcVar8[8] = '\0';
  pcVar8[9] = '\0';
  pcVar8[10] = '\0';
  pcVar8[0xb] = '\0';
  pcVar8[0xc] = '\0';
  pcVar8[0xd] = '\0';
  pcVar8[0xe] = '\0';
  pcVar8[0xf] = '\0';
  pcVar8[0x10] = '\0';
  pcVar8[0x11] = '\0';
  pcVar8[0x12] = '\0';
  pcVar8[0x13] = '\0';
  pcVar8[0x14] = '\0';
  pcVar8[0x15] = '\0';
  pcVar8[0x16] = '\0';
  pcVar8[0x17] = '\0';
  pcVar8[0x18] = '\0';
  pcVar8[0x19] = '\0';
  pcVar8[0x1a] = '\0';
  pcVar8[0x1b] = '\0';
  pcVar8[0x1c] = '\0';
  pcVar8[0x1d] = '\0';
  pcVar8[0x1e] = '\0';
  pcVar8[0x1f] = '\0';
  pcVar8[0x20] = '\0';
  pcVar8[0x21] = '\0';
  pcVar8[0x22] = '\0';
  pcVar8[0x23] = '\0';
  pcVar8[0x24] = '\0';
  pcVar8[0x25] = '\0';
  pcVar8[0x26] = '\0';
  pcVar8[0x27] = '\0';
  pcVar8[0x28] = '\0';
  pcVar8[0x29] = '\0';
  pcVar8[0x2a] = '\0';
  pcVar8[0x2b] = '\0';
  pcVar8[0x2c] = '\0';
  pcVar8[0x2d] = '\0';
  pcVar8[0x2e] = '\0';
  pcVar8[0x2f] = '\0';
  pcVar8[0x30] = '\0';
  pcVar8[0x31] = '\0';
  pcVar8[0x32] = '\0';
  pcVar8[0x33] = '\0';
  pcVar8[0x34] = '\0';
  pcVar8[0x35] = '\0';
  pcVar8[0x36] = '\0';
  pcVar8[0x37] = '\0';
  pcVar8[0x38] = '\0';
  pcVar8[0x39] = '\0';
  pcVar8[0x3a] = '\0';
  pcVar8[0x3b] = '\0';
  pcVar8[0x3c] = '\0';
  pcVar8[0x3d] = '\0';
  pcVar8[0x3e] = '\0';
  pcVar8[0x3f] = '\0';
  pcVar8[0x40] = '\0';
  pcVar8[0x41] = '\0';
  pcVar8[0x42] = '\0';
  pcVar8[0x43] = '\0';
  pcVar8[0x44] = '\0';
  pcVar8[0x45] = '\0';
  pcVar8[0x46] = '\0';
  pcVar8[0x47] = '\0';
  pcVar8[0x48] = '\0';
  pcVar8[0x49] = '\0';
  pcVar8[0x4a] = '\0';
  pcVar8[0x4b] = '\0';
  pcVar8[0x4c] = '\0';
  pcVar8[0x4d] = '\0';
  pcVar8[0x4e] = '\0';
  pcVar8[0x4f] = '\0';
  pcVar8[0x50] = '\0';
  pcVar8[0x51] = '\0';
  pcVar8[0x52] = '\0';
  pcVar8[0x53] = '\0';
  pcVar8[0x54] = '\0';
  pcVar8[0x55] = '\0';
  pcVar8[0x56] = '\0';
  pcVar8[0x57] = '\0';
  pcVar8[0x58] = '\0';
  pcVar8[0x59] = '\0';
  pcVar8[0x5a] = '\0';
  pcVar8[0x5b] = '\0';
  pcVar8[0x5c] = '\0';
  pcVar8[0x5d] = '\0';
  pcVar8[0x5e] = '\0';
  pcVar8[0x5f] = '\0';
  pcVar8[0x60] = '\0';
  pcVar8[0x61] = '\0';
  pcVar8[0x62] = '\0';
  pcVar8[99] = '\0';
  pcVar8[100] = '\0';
  pcVar8[0x65] = '\0';
  pcVar8[0x66] = '\0';
  pcVar8[0x67] = '\0';
  pcVar8[0x68] = '\0';
  pcVar8[0x69] = '\0';
  pcVar8[0x6a] = '\0';
  pcVar8[0x6b] = '\0';
  pcVar8[0x6c] = '\0';
  pcVar8[0x6d] = '\0';
  pcVar8[0x6e] = '\0';
  pcVar8[0x6f] = '\0';
  pcVar8[0x70] = '\0';
  pcVar8[0x71] = '\0';
  pcVar8[0x72] = '\0';
  pcVar8[0x73] = '\0';
  pcVar8[0x74] = '\0';
  pcVar8[0x75] = '\0';
  pcVar8[0x76] = '\0';
  pcVar8[0x77] = '\0';
  pcVar8[0x78] = '\0';
  pcVar8[0x79] = '\0';
  pcVar8[0x7a] = '\0';
  pcVar8[0x7b] = '\0';
  pcVar8[0x7c] = '\0';
  pcVar8[0x7d] = '\0';
  pcVar8[0x7e] = '\0';
  pcVar8[0x7f] = '\0';
  return;
}

/* 0x077B6  */
/* WARNING: Control flow encountered bad instruction data */
void sub_077b6(void)

{
  int iVar1;
  short sVar2;
  code cVar3;
  int iVar4;
  short sVar5;
  char *extraout_A0;
  char *pcVar6;
  int in_A0;
  char *extraout_A0_00;
  char *extraout_A0_01;
  code *pcVar7;
  undefined4 *puVar8;
  
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(undefined1 *)(in_A0 + 0x30)) {
  case 0:
    break;
  case 1:
    goto sub_077fc;
  case 2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  sub_06abc();
  sub_06aca();
sub_077fc:
  sVar5 = 0x2f;
  do {
    sub_103d0();
    iVar4 = _DAT_ffffe032;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  iVar1 = (int)(short)((ushort)jogadores_ativos * 0xe);
  uRam00ff8000 = *(undefined4 *)(iVar1 + 0x77b4);
  uRam00ff8004 = *(undefined4 *)(iVar1 + 0x77b8);
  sVar5 = *(short *)(iVar1 + 0x77bc);
  sVar2 = *(short *)(iVar1 + 0x77c0);
  pcVar7 = sub_078a2 + *(short *)(iVar1 + 0x77be);
  puVar8 = (undefined4 *)0xff8008;
  do {
    cVar3 = *pcVar7;
    *puVar8 = *(undefined4 *)(iVar4 + (short)((ushort)(byte)cVar3 << 3));
    *(undefined4 *)((int)(puVar8 + 1) + (int)sVar2) =
         *(undefined4 *)(iVar4 + 4 + (int)(short)((ushort)(byte)cVar3 << 3));
    sVar5 = sVar5 + -1;
    pcVar7 = pcVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (sVar5 != -1);
  if (jogadores_ativos == 3) {
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_01;
  }
  else {
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_00;
  }
  DAT_fffffa18 = 1;
  if (*pcVar6 == 'E') {
    sub_095e8();
    pcVar6 = extraout_A0;
  }
  pcVar6[0] = '\0';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pcVar6[4] = '\0';
  pcVar6[5] = '\0';
  pcVar6[6] = '\0';
  pcVar6[7] = '\0';
  pcVar6[8] = '\0';
  pcVar6[9] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6[0xf] = '\0';
  pcVar6[0x10] = '\0';
  pcVar6[0x11] = '\0';
  pcVar6[0x12] = '\0';
  pcVar6[0x13] = '\0';
  pcVar6[0x14] = '\0';
  pcVar6[0x15] = '\0';
  pcVar6[0x16] = '\0';
  pcVar6[0x17] = '\0';
  pcVar6[0x18] = '\0';
  pcVar6[0x19] = '\0';
  pcVar6[0x1a] = '\0';
  pcVar6[0x1b] = '\0';
  pcVar6[0x1c] = '\0';
  pcVar6[0x1d] = '\0';
  pcVar6[0x1e] = '\0';
  pcVar6[0x1f] = '\0';
  pcVar6[0x20] = '\0';
  pcVar6[0x21] = '\0';
  pcVar6[0x22] = '\0';
  pcVar6[0x23] = '\0';
  pcVar6[0x24] = '\0';
  pcVar6[0x25] = '\0';
  pcVar6[0x26] = '\0';
  pcVar6[0x27] = '\0';
  pcVar6[0x28] = '\0';
  pcVar6[0x29] = '\0';
  pcVar6[0x2a] = '\0';
  pcVar6[0x2b] = '\0';
  pcVar6[0x2c] = '\0';
  pcVar6[0x2d] = '\0';
  pcVar6[0x2e] = '\0';
  pcVar6[0x2f] = '\0';
  pcVar6[0x30] = '\0';
  pcVar6[0x31] = '\0';
  pcVar6[0x32] = '\0';
  pcVar6[0x33] = '\0';
  pcVar6[0x34] = '\0';
  pcVar6[0x35] = '\0';
  pcVar6[0x36] = '\0';
  pcVar6[0x37] = '\0';
  pcVar6[0x38] = '\0';
  pcVar6[0x39] = '\0';
  pcVar6[0x3a] = '\0';
  pcVar6[0x3b] = '\0';
  pcVar6[0x3c] = '\0';
  pcVar6[0x3d] = '\0';
  pcVar6[0x3e] = '\0';
  pcVar6[0x3f] = '\0';
  pcVar6[0x40] = '\0';
  pcVar6[0x41] = '\0';
  pcVar6[0x42] = '\0';
  pcVar6[0x43] = '\0';
  pcVar6[0x44] = '\0';
  pcVar6[0x45] = '\0';
  pcVar6[0x46] = '\0';
  pcVar6[0x47] = '\0';
  pcVar6[0x48] = '\0';
  pcVar6[0x49] = '\0';
  pcVar6[0x4a] = '\0';
  pcVar6[0x4b] = '\0';
  pcVar6[0x4c] = '\0';
  pcVar6[0x4d] = '\0';
  pcVar6[0x4e] = '\0';
  pcVar6[0x4f] = '\0';
  pcVar6[0x50] = '\0';
  pcVar6[0x51] = '\0';
  pcVar6[0x52] = '\0';
  pcVar6[0x53] = '\0';
  pcVar6[0x54] = '\0';
  pcVar6[0x55] = '\0';
  pcVar6[0x56] = '\0';
  pcVar6[0x57] = '\0';
  pcVar6[0x58] = '\0';
  pcVar6[0x59] = '\0';
  pcVar6[0x5a] = '\0';
  pcVar6[0x5b] = '\0';
  pcVar6[0x5c] = '\0';
  pcVar6[0x5d] = '\0';
  pcVar6[0x5e] = '\0';
  pcVar6[0x5f] = '\0';
  pcVar6[0x60] = '\0';
  pcVar6[0x61] = '\0';
  pcVar6[0x62] = '\0';
  pcVar6[99] = '\0';
  pcVar6[100] = '\0';
  pcVar6[0x65] = '\0';
  pcVar6[0x66] = '\0';
  pcVar6[0x67] = '\0';
  pcVar6[0x68] = '\0';
  pcVar6[0x69] = '\0';
  pcVar6[0x6a] = '\0';
  pcVar6[0x6b] = '\0';
  pcVar6[0x6c] = '\0';
  pcVar6[0x6d] = '\0';
  pcVar6[0x6e] = '\0';
  pcVar6[0x6f] = '\0';
  pcVar6[0x70] = '\0';
  pcVar6[0x71] = '\0';
  pcVar6[0x72] = '\0';
  pcVar6[0x73] = '\0';
  pcVar6[0x74] = '\0';
  pcVar6[0x75] = '\0';
  pcVar6[0x76] = '\0';
  pcVar6[0x77] = '\0';
  pcVar6[0x78] = '\0';
  pcVar6[0x79] = '\0';
  pcVar6[0x7a] = '\0';
  pcVar6[0x7b] = '\0';
  pcVar6[0x7c] = '\0';
  pcVar6[0x7d] = '\0';
  pcVar6[0x7e] = '\0';
  pcVar6[0x7f] = '\0';
  return;
}

/* 0x077EC  */
void sub_077ec(void)

{
  int iVar1;
  short sVar2;
  code cVar3;
  int iVar4;
  short sVar5;
  char *extraout_A0;
  char *pcVar6;
  char *extraout_A0_00;
  char *extraout_A0_01;
  code *pcVar7;
  undefined4 *puVar8;
  
  sub_06abc();
  sub_06aca();
  sVar5 = 0x2f;
  do {
    sub_103d0();
    iVar4 = _DAT_ffffe032;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  iVar1 = (int)(short)((ushort)jogadores_ativos * 0xe);
  uRam00ff8000 = *(undefined4 *)(iVar1 + 0x77b4);
  uRam00ff8004 = *(undefined4 *)(sub_077b6 + iVar1 + 2);
  sVar5 = *(short *)(iVar1 + 0x77bc);
  sVar2 = *(short *)(iVar1 + 0x77c0);
  pcVar7 = sub_078a2 + *(short *)(iVar1 + 0x77be);
  puVar8 = (undefined4 *)0xff8008;
  do {
    cVar3 = *pcVar7;
    *puVar8 = *(undefined4 *)(iVar4 + (short)((ushort)(byte)cVar3 << 3));
    *(undefined4 *)((int)(puVar8 + 1) + (int)sVar2) =
         *(undefined4 *)(iVar4 + 4 + (int)(short)((ushort)(byte)cVar3 << 3));
    sVar5 = sVar5 + -1;
    pcVar7 = pcVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (sVar5 != -1);
  if (jogadores_ativos == 3) {
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_01;
  }
  else {
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_00;
  }
  DAT_fffffa18 = 1;
  if (*pcVar6 == 'E') {
    sub_095e8();
    pcVar6 = extraout_A0;
  }
  pcVar6[0] = '\0';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pcVar6[4] = '\0';
  pcVar6[5] = '\0';
  pcVar6[6] = '\0';
  pcVar6[7] = '\0';
  pcVar6[8] = '\0';
  pcVar6[9] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6[0xf] = '\0';
  pcVar6[0x10] = '\0';
  pcVar6[0x11] = '\0';
  pcVar6[0x12] = '\0';
  pcVar6[0x13] = '\0';
  pcVar6[0x14] = '\0';
  pcVar6[0x15] = '\0';
  pcVar6[0x16] = '\0';
  pcVar6[0x17] = '\0';
  pcVar6[0x18] = '\0';
  pcVar6[0x19] = '\0';
  pcVar6[0x1a] = '\0';
  pcVar6[0x1b] = '\0';
  pcVar6[0x1c] = '\0';
  pcVar6[0x1d] = '\0';
  pcVar6[0x1e] = '\0';
  pcVar6[0x1f] = '\0';
  pcVar6[0x20] = '\0';
  pcVar6[0x21] = '\0';
  pcVar6[0x22] = '\0';
  pcVar6[0x23] = '\0';
  pcVar6[0x24] = '\0';
  pcVar6[0x25] = '\0';
  pcVar6[0x26] = '\0';
  pcVar6[0x27] = '\0';
  pcVar6[0x28] = '\0';
  pcVar6[0x29] = '\0';
  pcVar6[0x2a] = '\0';
  pcVar6[0x2b] = '\0';
  pcVar6[0x2c] = '\0';
  pcVar6[0x2d] = '\0';
  pcVar6[0x2e] = '\0';
  pcVar6[0x2f] = '\0';
  pcVar6[0x30] = '\0';
  pcVar6[0x31] = '\0';
  pcVar6[0x32] = '\0';
  pcVar6[0x33] = '\0';
  pcVar6[0x34] = '\0';
  pcVar6[0x35] = '\0';
  pcVar6[0x36] = '\0';
  pcVar6[0x37] = '\0';
  pcVar6[0x38] = '\0';
  pcVar6[0x39] = '\0';
  pcVar6[0x3a] = '\0';
  pcVar6[0x3b] = '\0';
  pcVar6[0x3c] = '\0';
  pcVar6[0x3d] = '\0';
  pcVar6[0x3e] = '\0';
  pcVar6[0x3f] = '\0';
  pcVar6[0x40] = '\0';
  pcVar6[0x41] = '\0';
  pcVar6[0x42] = '\0';
  pcVar6[0x43] = '\0';
  pcVar6[0x44] = '\0';
  pcVar6[0x45] = '\0';
  pcVar6[0x46] = '\0';
  pcVar6[0x47] = '\0';
  pcVar6[0x48] = '\0';
  pcVar6[0x49] = '\0';
  pcVar6[0x4a] = '\0';
  pcVar6[0x4b] = '\0';
  pcVar6[0x4c] = '\0';
  pcVar6[0x4d] = '\0';
  pcVar6[0x4e] = '\0';
  pcVar6[0x4f] = '\0';
  pcVar6[0x50] = '\0';
  pcVar6[0x51] = '\0';
  pcVar6[0x52] = '\0';
  pcVar6[0x53] = '\0';
  pcVar6[0x54] = '\0';
  pcVar6[0x55] = '\0';
  pcVar6[0x56] = '\0';
  pcVar6[0x57] = '\0';
  pcVar6[0x58] = '\0';
  pcVar6[0x59] = '\0';
  pcVar6[0x5a] = '\0';
  pcVar6[0x5b] = '\0';
  pcVar6[0x5c] = '\0';
  pcVar6[0x5d] = '\0';
  pcVar6[0x5e] = '\0';
  pcVar6[0x5f] = '\0';
  pcVar6[0x60] = '\0';
  pcVar6[0x61] = '\0';
  pcVar6[0x62] = '\0';
  pcVar6[99] = '\0';
  pcVar6[100] = '\0';
  pcVar6[0x65] = '\0';
  pcVar6[0x66] = '\0';
  pcVar6[0x67] = '\0';
  pcVar6[0x68] = '\0';
  pcVar6[0x69] = '\0';
  pcVar6[0x6a] = '\0';
  pcVar6[0x6b] = '\0';
  pcVar6[0x6c] = '\0';
  pcVar6[0x6d] = '\0';
  pcVar6[0x6e] = '\0';
  pcVar6[0x6f] = '\0';
  pcVar6[0x70] = '\0';
  pcVar6[0x71] = '\0';
  pcVar6[0x72] = '\0';
  pcVar6[0x73] = '\0';
  pcVar6[0x74] = '\0';
  pcVar6[0x75] = '\0';
  pcVar6[0x76] = '\0';
  pcVar6[0x77] = '\0';
  pcVar6[0x78] = '\0';
  pcVar6[0x79] = '\0';
  pcVar6[0x7a] = '\0';
  pcVar6[0x7b] = '\0';
  pcVar6[0x7c] = '\0';
  pcVar6[0x7d] = '\0';
  pcVar6[0x7e] = '\0';
  pcVar6[0x7f] = '\0';
  return;
}

/* 0x077FC  */
void sub_077fc(void)

{
  int iVar1;
  short sVar2;
  code cVar3;
  int iVar4;
  short sVar5;
  char *extraout_A0;
  char *pcVar6;
  char *extraout_A0_00;
  char *extraout_A0_01;
  code *pcVar7;
  undefined4 *puVar8;
  
  sVar5 = 0x2f;
  do {
    sub_103d0();
    iVar4 = _DAT_ffffe032;
    sVar5 = sVar5 + -1;
  } while (sVar5 != -1);
  iVar1 = (int)(short)((ushort)jogadores_ativos * 0xe);
  uRam00ff8000 = *(undefined4 *)(iVar1 + 0x77b4);
  uRam00ff8004 = *(undefined4 *)(sub_077b6 + iVar1 + 2);
  sVar5 = *(short *)(iVar1 + 0x77bc);
  sVar2 = *(short *)(iVar1 + 0x77c0);
  pcVar7 = sub_078a2 + *(short *)(iVar1 + 0x77be);
  puVar8 = (undefined4 *)0xff8008;
  do {
    cVar3 = *pcVar7;
    *puVar8 = *(undefined4 *)(iVar4 + (short)((ushort)(byte)cVar3 << 3));
    *(undefined4 *)((int)(puVar8 + 1) + (int)sVar2) =
         *(undefined4 *)(iVar4 + 4 + (int)(short)((ushort)(byte)cVar3 << 3));
    sVar5 = sVar5 + -1;
    pcVar7 = pcVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (sVar5 != -1);
  if (jogadores_ativos == 3) {
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_01;
  }
  else {
    sub_078ae();
    sub_078ae();
    pcVar6 = extraout_A0_00;
  }
  DAT_fffffa18 = 1;
  if (*pcVar6 == 'E') {
    sub_095e8();
    pcVar6 = extraout_A0;
  }
  pcVar6[0] = '\0';
  pcVar6[1] = '\0';
  pcVar6[2] = '\0';
  pcVar6[3] = '\0';
  pcVar6[4] = '\0';
  pcVar6[5] = '\0';
  pcVar6[6] = '\0';
  pcVar6[7] = '\0';
  pcVar6[8] = '\0';
  pcVar6[9] = '\0';
  pcVar6[10] = '\0';
  pcVar6[0xb] = '\0';
  pcVar6[0xc] = '\0';
  pcVar6[0xd] = '\0';
  pcVar6[0xe] = '\0';
  pcVar6[0xf] = '\0';
  pcVar6[0x10] = '\0';
  pcVar6[0x11] = '\0';
  pcVar6[0x12] = '\0';
  pcVar6[0x13] = '\0';
  pcVar6[0x14] = '\0';
  pcVar6[0x15] = '\0';
  pcVar6[0x16] = '\0';
  pcVar6[0x17] = '\0';
  pcVar6[0x18] = '\0';
  pcVar6[0x19] = '\0';
  pcVar6[0x1a] = '\0';
  pcVar6[0x1b] = '\0';
  pcVar6[0x1c] = '\0';
  pcVar6[0x1d] = '\0';
  pcVar6[0x1e] = '\0';
  pcVar6[0x1f] = '\0';
  pcVar6[0x20] = '\0';
  pcVar6[0x21] = '\0';
  pcVar6[0x22] = '\0';
  pcVar6[0x23] = '\0';
  pcVar6[0x24] = '\0';
  pcVar6[0x25] = '\0';
  pcVar6[0x26] = '\0';
  pcVar6[0x27] = '\0';
  pcVar6[0x28] = '\0';
  pcVar6[0x29] = '\0';
  pcVar6[0x2a] = '\0';
  pcVar6[0x2b] = '\0';
  pcVar6[0x2c] = '\0';
  pcVar6[0x2d] = '\0';
  pcVar6[0x2e] = '\0';
  pcVar6[0x2f] = '\0';
  pcVar6[0x30] = '\0';
  pcVar6[0x31] = '\0';
  pcVar6[0x32] = '\0';
  pcVar6[0x33] = '\0';
  pcVar6[0x34] = '\0';
  pcVar6[0x35] = '\0';
  pcVar6[0x36] = '\0';
  pcVar6[0x37] = '\0';
  pcVar6[0x38] = '\0';
  pcVar6[0x39] = '\0';
  pcVar6[0x3a] = '\0';
  pcVar6[0x3b] = '\0';
  pcVar6[0x3c] = '\0';
  pcVar6[0x3d] = '\0';
  pcVar6[0x3e] = '\0';
  pcVar6[0x3f] = '\0';
  pcVar6[0x40] = '\0';
  pcVar6[0x41] = '\0';
  pcVar6[0x42] = '\0';
  pcVar6[0x43] = '\0';
  pcVar6[0x44] = '\0';
  pcVar6[0x45] = '\0';
  pcVar6[0x46] = '\0';
  pcVar6[0x47] = '\0';
  pcVar6[0x48] = '\0';
  pcVar6[0x49] = '\0';
  pcVar6[0x4a] = '\0';
  pcVar6[0x4b] = '\0';
  pcVar6[0x4c] = '\0';
  pcVar6[0x4d] = '\0';
  pcVar6[0x4e] = '\0';
  pcVar6[0x4f] = '\0';
  pcVar6[0x50] = '\0';
  pcVar6[0x51] = '\0';
  pcVar6[0x52] = '\0';
  pcVar6[0x53] = '\0';
  pcVar6[0x54] = '\0';
  pcVar6[0x55] = '\0';
  pcVar6[0x56] = '\0';
  pcVar6[0x57] = '\0';
  pcVar6[0x58] = '\0';
  pcVar6[0x59] = '\0';
  pcVar6[0x5a] = '\0';
  pcVar6[0x5b] = '\0';
  pcVar6[0x5c] = '\0';
  pcVar6[0x5d] = '\0';
  pcVar6[0x5e] = '\0';
  pcVar6[0x5f] = '\0';
  pcVar6[0x60] = '\0';
  pcVar6[0x61] = '\0';
  pcVar6[0x62] = '\0';
  pcVar6[99] = '\0';
  pcVar6[100] = '\0';
  pcVar6[0x65] = '\0';
  pcVar6[0x66] = '\0';
  pcVar6[0x67] = '\0';
  pcVar6[0x68] = '\0';
  pcVar6[0x69] = '\0';
  pcVar6[0x6a] = '\0';
  pcVar6[0x6b] = '\0';
  pcVar6[0x6c] = '\0';
  pcVar6[0x6d] = '\0';
  pcVar6[0x6e] = '\0';
  pcVar6[0x6f] = '\0';
  pcVar6[0x70] = '\0';
  pcVar6[0x71] = '\0';
  pcVar6[0x72] = '\0';
  pcVar6[0x73] = '\0';
  pcVar6[0x74] = '\0';
  pcVar6[0x75] = '\0';
  pcVar6[0x76] = '\0';
  pcVar6[0x77] = '\0';
  pcVar6[0x78] = '\0';
  pcVar6[0x79] = '\0';
  pcVar6[0x7a] = '\0';
  pcVar6[0x7b] = '\0';
  pcVar6[0x7c] = '\0';
  pcVar6[0x7d] = '\0';
  pcVar6[0x7e] = '\0';
  pcVar6[0x7f] = '\0';
  return;
}

/* 0x07898  */
void sub_07898(void)

{
  char *extraout_A0;
  char *in_A0;
  
  DAT_fffffa18 = 1;
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x078A2  */
void sub_078a2(void)

{
  short in_D0w;
  short sVar1;
  short in_D1w;
  uint *unaff_A4;
  uint *puVar2;
  uint *puVar3;
  int unaff_A6;
  
  sVar1 = in_D0w << 3;
  puVar2 = unaff_A4 + 1;
  *unaff_A4 = *(uint *)(unaff_A6 + sVar1);
  *unaff_A4 = *unaff_A4 | 0x80008000;
  *(undefined4 *)((int)puVar2 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar2 + (int)in_D1w) = *(uint *)((int)puVar2 + (int)in_D1w) | 0x80008000;
  puVar3 = unaff_A4 + 2;
  *puVar2 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[1] = unaff_A4[1] | 0x80008000;
  *(undefined4 *)((int)puVar3 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar3 + (int)in_D1w) = *(uint *)((int)puVar3 + (int)in_D1w) | 0x80008000;
  puVar2 = unaff_A4 + 3;
  *puVar3 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[2] = unaff_A4[2] | 0x80008000;
  *(undefined4 *)((int)puVar2 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar2 + (int)in_D1w) = *(uint *)((int)puVar2 + (int)in_D1w) | 0x80008000;
  *puVar2 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[3] = unaff_A4[3] | 0x80008000;
  *(undefined4 *)((int)unaff_A4 + in_D1w + 0x10) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  puVar2 = (uint *)((int)unaff_A4 + in_D1w + 0x10);
  *puVar2 = *puVar2 | 0x80008000;
  return;
}

/* 0x078AE  */
void sub_078ae(void)

{
  short in_D0w;
  short sVar1;
  short in_D1w;
  uint *unaff_A4;
  uint *puVar2;
  uint *puVar3;
  int unaff_A6;
  
  sVar1 = in_D0w << 3;
  puVar2 = unaff_A4 + 1;
  *unaff_A4 = *(uint *)(unaff_A6 + sVar1);
  *unaff_A4 = *unaff_A4 | 0x80008000;
  *(undefined4 *)((int)puVar2 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar2 + (int)in_D1w) = *(uint *)((int)puVar2 + (int)in_D1w) | 0x80008000;
  puVar3 = unaff_A4 + 2;
  *puVar2 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[1] = unaff_A4[1] | 0x80008000;
  *(undefined4 *)((int)puVar3 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar3 + (int)in_D1w) = *(uint *)((int)puVar3 + (int)in_D1w) | 0x80008000;
  puVar2 = unaff_A4 + 3;
  *puVar3 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[2] = unaff_A4[2] | 0x80008000;
  *(undefined4 *)((int)puVar2 + (int)in_D1w) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  *(uint *)((int)puVar2 + (int)in_D1w) = *(uint *)((int)puVar2 + (int)in_D1w) | 0x80008000;
  *puVar2 = *(uint *)(unaff_A6 + sVar1);
  unaff_A4[3] = unaff_A4[3] | 0x80008000;
  *(undefined4 *)((int)unaff_A4 + in_D1w + 0x10) = *(undefined4 *)(unaff_A6 + 4 + (int)sVar1);
  puVar2 = (uint *)((int)unaff_A4 + in_D1w + 0x10);
  *puVar2 = *puVar2 | 0x80008000;
  return;
}

/* 0x0791A  */
void sub_0791a(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x0792E  */
char sub_0792e(void)

{
  char cVar1;
  int extraout_A0;
  
  sub_06abc();
  cVar1 = *(char *)(extraout_A0 + 0xb);
  if (*(char *)(extraout_A0 + 0xb) != '\0') {
    *(undefined2 *)(extraout_A0 + 8) = 2;
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
    return cVar1;
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) | 1;
  *(undefined2 *)(extraout_A0 + 0x18) = 0xa0;
  return cVar1;
}

/* 0x0795A  */
void sub_0795a(void)

{
  short sVar1;
  short sVar2;
  byte bVar3;
  short sVar4;
  short sVar5;
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A1;
  int extraout_A1_00;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  undefined1 *unaff_A6;
  undefined1 in_ZF;
  bool bVar9;
  
  contato_testa();
  if ((bool)in_ZF) {
    return;
  }
  if (unaff_D7b != '\x05') {
    iVar6 = extraout_A1;
    if (unaff_D7b == '\x03') goto LAB_000079f0;
    if (unaff_D7b != '\x02') {
      return;
    }
  }
  *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) & 0xfe;
  sub_06aca();
  sub_07e54();
  *(undefined1 *)(extraout_A0_00 + 0x47) = 0x14;
  *(byte *)(extraout_A0_00 + 1) = *(byte *)(extraout_A0_00 + 1) | 4;
  *(undefined1 *)(extraout_A0_00 + 0x30) = 2;
  sVar1 = *(short *)(extraout_A0_00 + 0x10);
  sVar2 = *(short *)(extraout_A0_00 + 0x14);
  sVar5 = *(short *)(extraout_A0_00 + 0x18);
  sVar4 = 7;
  bVar9 = false;
  puVar8 = (undefined4 *)0x79fe;
  while (sub_07ebe(), iVar6 = extraout_A1_00, bVar9) {
    sVar5 = sVar5 + -8;
    *unaff_A6 = 0x41;
    *(short *)(unaff_A6 + 0x10) = sVar1 + -0x10;
    *(short *)(unaff_A6 + 0x14) = sVar2 + 8;
    *(short *)(unaff_A6 + 0x18) = sVar5;
    *(undefined4 *)(unaff_A6 + 0x1c) = *puVar8;
    *(undefined4 *)(unaff_A6 + 0x24) = puVar8[1];
    pbVar7 = (byte *)((int)puVar8 + 9);
    unaff_A6[0xb] = *(undefined1 *)(puVar8 + 2);
    puVar8 = (undefined4 *)((int)puVar8 + 10);
    *(ushort *)(unaff_A6 + 0x10) =
         (ushort)*(byte *)((short)(ushort)*pbVar7 + 0x79fa) + *(short *)(unaff_A6 + 0x10);
    bVar3 = unaff_A6[1];
    bVar9 = (bVar3 & 4) == 0;
    unaff_A6[1] = bVar3 | 4;
    sVar4 = sVar4 + -1;
    if (sVar4 == -1) {
      return;
    }
  }
LAB_000079f0:
  *(undefined2 *)(iVar6 + 0x7e) = 0;
  *(undefined1 *)(iVar6 + 0x7c) = 0;
  return;
}

/* 0x07A62  */
void sub_07a62(void)

{
  char cVar1;
  char *extraout_A0;
  char *in_A0;
  
  cVar1 = in_A0[0x47] + -1;
  in_A0[0x47] = cVar1;
  if (cVar1 != '\0') {
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x07A6C  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00000040) overlaps instruction at (ram,0x0000003e)
    */
/* WARNING: Removing unreachable block (ram,0x00006412) */
/* WARNING: Removing unreachable block (ram,0x00006414) */
/* WARNING: Removing unreachable block (ram,0x00006416) */
/* WARNING: Removing unreachable block (ram,0x00006422) */
/* WARNING: Removing unreachable block (ram,0x00006432) */
/* WARNING: Removing unreachable block (ram,0x00006446) */
/* WARNING: Removing unreachable block (ram,0x00006448) */
/* WARNING: Removing unreachable block (ram,0x0000644e) */
/* WARNING: Removing unreachable block (ram,0x00006454) */
/* WARNING: Removing unreachable block (ram,0x0000645a) */
/* WARNING: Removing unreachable block (ram,0x000064a4) */
/* WARNING: Removing unreachable block (ram,0x000064b0) */
/* WARNING: Type propagation algorithm not settling */
byte * sub_07a6c(void)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  byte bVar4;
  byte *in_D0;
  short sVar5;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  undefined4 unaff_D5;
  uint uVar6;
  short unaff_D6w;
  short unaff_D7w;
  int extraout_A0;
  undefined4 *extraout_A0_00;
  undefined4 *extraout_A0_01;
  undefined4 *in_A0;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  int extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  byte *pbVar8;
  byte *extraout_A1;
  byte *extraout_A1_00;
  byte *pbVar9;
  short *psVar10;
  int iVar11;
  undefined1 *puVar12;
  uint *unaff_A2;
  uint *unaff_A4;
  char *unaff_A6;
  bool bVar13;
  ushort uVar7;
  
  if (_DAT_fffffa1a != 0) {
    return in_D0;
  }
  pbVar3 = (byte *)0x7a7c;
  do {
    uVar7 = *(ushort *)(pbVar3 + (short)((ushort)*(byte *)(in_A0 + 0xc) * 2));
    pbVar3 = (byte *)(uint)uVar7;
    bVar13 = (short)uVar7 < 0;
    pbVar9 = pbVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
    switch(pbVar3) {
    case (byte *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x10:
      halt_baddata();
    case (byte *)0x14:
      halt_baddata();
    case (byte *)0x18:
      halt_baddata();
    case (byte *)0x30:
      halt_baddata();
    case (byte *)0x34:
      halt_baddata();
    case (byte *)0x3a:
      *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
      halt_baddata();
    case (byte *)0x40:
      halt_baddata();
    case (byte *)0x57:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x90:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xff:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x440:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x641:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x1028:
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
    case (byte *)0x117c:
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
    case (byte *)0x28d9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x28fc:
      unaff_A6[0x317c] = (char)((uint)unaff_D5 >> 0x18);
      unaff_A6[0x317e] = (char)((uint)unaff_D5 >> 0x10);
      unaff_A6[0x3180] = (char)((uint)unaff_D5 >> 8);
      unaff_A6[0x3182] = (char)unaff_D5;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x3028:
      bVar4 = *(byte *)(in_A0 + 0x16);
      *(byte *)(in_A0 + 0x16) = bVar4 & 0xdf;
      if ((bVar4 & 0x20) == 0) {
        if ((*(byte *)((int)in_A0 + 0x55) & 0x10) == 0) {
          return pbVar3;
        }
      }
      else {
        *(byte *)(in_A0 + 0x16) = *(byte *)(in_A0 + 0x16) | 2;
        *(undefined1 *)((int)in_A0 + 0x5a) = 1;
        *(undefined1 *)((int)in_A0 + 0x5b) = 2;
      }
      bVar13 = false;
      pbVar3 = (byte *)jog_procura_item();
      if (!bVar13) {
        return pbVar3;
      }
      bVar4 = *(byte *)(extraout_A0 + 0x59);
      *(byte *)(extraout_A0 + 0x59) = bVar4 & 0xfe;
      if ((bVar4 & 1) != 0) {
        *(byte *)(extraout_A0 + 0x58) = *(byte *)(extraout_A0 + 0x58) & 0xfd;
        bVar4 = (*(byte *)(extraout_A0 + 0x5d) & 0xfe) + 2;
        if (bVar4 < 0x20) goto LAB_00003078;
      }
      *(undefined1 *)(extraout_A0 + 0x5c) = 0x10;
      bVar4 = 0x18;
LAB_00003078:
      *(byte *)(extraout_A0 + 0x5d) = bVar4;
      pbVar3 = (byte *)sub_02ee8();
      return pbVar3;
    case (byte *)0x317c:
      goto code_r0x0000317c;
    case (byte *)0x3200:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x43f8:
      sVar5 = unaff_D2w + in_D1w;
      if (((short)uVar7 < sVar5) || (sVar5 = unaff_D3w + sVar5, sVar5 < (short)uVar7)) {
        *(short *)(in_A0 + 4) = sVar5;
      }
      sVar5 = 2;
      uVar7 = *(ushort *)(in_A0 + 5);
      if (1 < (short)uVar7) {
        sVar5 = 0x70;
        if (_fase == 6) {
          sVar5 = 0xa0;
        }
        if ((short)uVar7 <= sVar5) {
          return (byte *)(uint)uVar7;
        }
      }
      *(short *)(in_A0 + 5) = sVar5;
      return (byte *)(uint)uVar7;
    case (byte *)0x43f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x43fb:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x49f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x4efa:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x5228:
      if (uVar7 == 0) {
        pbVar3 = (byte *)0x5236;
      }
      else {
        pbVar3 = (byte *)0x56ee;
      }
      break;
    case (byte *)0x5328:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x5be2:
      _DAT_fffffa1a = 0;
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
      return pbVar3;
    case (byte *)0x6404:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0x6406:
      break;
    case (byte *)0x650a:
      if ((byte)((byte)uVar7 | 0x51) == 0) {
        DAT_fffffa44 = 1;
        DAT_fffffa45 = 0x74;
      }
      DAT_fffffa41 = 1;
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      iVar11 = in_A0[1];
      sVar5 = 4;
      goto anim_define_mesmo_mapa;
    case (byte *)0x6abc:
      *(undefined2 *)(in_A0 + 6) = 0x40;
      *(undefined1 *)(in_A0 + 0xd) = 0x14;
      iVar11 = 0x6e4a0;
      *(byte *)((int)in_A0 + 1) = *(byte *)((int)in_A0 + 1) | 0x40;
      sVar5 = 0;
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      in_A0[1] = 0x6e4a0;
      *(undefined2 *)((int)in_A0 + 0xe) = 0;
anim_define_mesmo_mapa:
      *(short *)(in_A0 + 2) = sVar5;
      *(undefined1 *)((int)in_A0 + 10) = 0;
      iVar11 = *(short *)(iVar11 + sVar5) + iVar11;
      puVar12 = (undefined1 *)(iVar11 + 1);
      *(undefined1 *)(in_A0 + 3) = *puVar12;
      *(undefined1 *)((int)in_A0 + 0xd) = *puVar12;
      uVar7 = *(ushort *)(iVar11 + 2);
      pbVar3 = (byte *)(uVar7 & 0xffff7fff);
      puVar12 = puVar12 + (short)pbVar3;
      if ((uVar7 & 0x8000) != 0) {
        puVar12 = puVar12 + 2;
      }
      *(undefined1 *)((int)in_A0 + 2) = *puVar12;
      *(undefined1 *)((int)in_A0 + 3) = puVar12[1];
      return pbVar3;
    case (byte *)0x7000:
      uVar6 = *unaff_A2;
      goto LAB_00007004;
    case (byte *)0x7aa4:
      uVar2 = *(short *)(in_A0 + 4) - 0x30;
      uVar7 = *(short *)(in_A0 + 4) + 0x60;
      if (((uVar2 < _DAT_ffffb810) && (_DAT_ffffb810 <= uVar7)) ||
         ((uVar2 < _DAT_ffffb890 && (_DAT_ffffb890 <= uVar7)))) {
        *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
        *(undefined1 *)((int)in_A0 + 0x57) = 0xb;
      }
      return (byte *)(uint)uVar2;
    case (byte *)0x7ade:
      cVar1 = *(char *)((int)in_A0 + 0x57) + -1;
      *(char *)((int)in_A0 + 0x57) = cVar1;
      if (cVar1 != '\0') {
        uRam00ff8000 = *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 0x10) << 2) + 0x7b28);
        uRam00ff8004 = 0x10000;
        pbVar3 = (byte *)0x0;
        bVar4 = *(byte *)((int)in_A0 + 0x56);
        *(byte *)((int)in_A0 + 0x56) = bVar4 ^ 1;
        if ((bVar4 & 1) != 0) {
          pbVar3 = (byte *)0x4;
        }
        uRam00ff8008 = *(undefined4 *)((short)pbVar3 + 0x7b40);
        DAT_fffffa18 = 1;
        return pbVar3;
      }
      *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      *(undefined2 *)(in_A0 + 9) = 2;
      *(undefined2 *)(in_A0 + 0x15) = 0;
      pbVar3 = (byte *)0x4;
      psVar10 = (short *)0xfffffb24;
      do {
        if (*psVar10 == 0) {
          *psVar10 = (short)in_A0;
          _DAT_fffffb22 = _DAT_fffffb22 + 1;
          return pbVar3;
        }
        uVar7 = (short)pbVar3 - 1;
        pbVar3 = (byte *)(uint)uVar7;
        psVar10 = psVar10 + 1;
      } while (uVar7 != 0xffff);
      return (byte *)0x0;
    case (byte *)0x7b48:
      *(undefined1 *)((int)in_A0 + 2) = 0xf4;
      sub_07bce();
      *(undefined1 *)(extraout_A0_02 + 2) = 0xea;
      sub_07bce();
      *(undefined1 *)(extraout_A0_03 + 2) = 0xe9;
      *(int *)(extraout_A0_03 + 0x24) = *(int *)(extraout_A0_03 + 0x24) + 0x8000;
      objeto_move();
      uVar7 = *(ushort *)(*(short *)(extraout_A0_04 + 0x54) + 0x7bc4);
      pbVar3 = (byte *)(uint)uVar7;
      iVar11 = extraout_A0_04;
      if (uVar7 < *(ushort *)(extraout_A0_04 + 0x18)) {
        sVar5 = *(short *)(extraout_A0_04 + 0x54) + 2;
        *(short *)(extraout_A0_04 + 0x54) = sVar5;
        bVar13 = sVar5 == 0;
        pbVar3 = (byte *)sub_07e92();
        iVar11 = extraout_A0_05;
        if (bVar13) {
          *unaff_A6 = 'C';
          *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_05 + 0x10);
          *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_05 + 0x14);
          *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_05 + 0x18);
          *(short *)(unaff_A6 + 0x50) = (short)extraout_A0_05;
        }
      }
      if (0x9f < *(ushort *)(iVar11 + 0x18)) {
        *(undefined4 *)(iVar11 + 0x24) = 0xfffd0000;
        *(undefined1 *)(iVar11 + 0x52) = 0;
        *(char *)(iVar11 + 0x30) = *(char *)(iVar11 + 0x30) + '\x01';
        treme_a_tela();
        pbVar3 = (byte *)0x4;
        psVar10 = (short *)0xfffffb24;
        do {
          if (extraout_A0_06 == *psVar10) {
            *psVar10 = 0;
            _DAT_fffffb22 = _DAT_fffffb22 + -1;
            return pbVar3;
          }
          uVar7 = (short)pbVar3 - 1;
          pbVar3 = (byte *)(uint)uVar7;
          psVar10 = psVar10 + 1;
        } while (uVar7 != 0xffff);
        return (byte *)0xffff;
      }
      return pbVar3;
    case (byte *)0x7bfa:
      in_A0[9] = in_A0[9] + 0x4000;
      pbVar3 = (byte *)objeto_move();
      if (0x9f < *(ushort *)(extraout_A0_07 + 0x18)) {
        iVar11 = extraout_A0_07;
        if (*(char *)(extraout_A0_07 + 0x52) == '\0') {
          pbVar3 = (byte *)sub_06aca();
          iVar11 = extraout_A0_08;
        }
        *(int *)(iVar11 + 0x24) = -*(int *)(iVar11 + 0x24);
        *(char *)(iVar11 + 0x52) = *(char *)(iVar11 + 0x52) + '\x01';
        if (3 < *(byte *)(iVar11 + 0x52)) {
          *(undefined1 *)(iVar11 + 0x50) = 0x32;
          *(char *)(iVar11 + 0x30) = *(char *)(iVar11 + 0x30) + '\x01';
        }
      }
      return pbVar3;
    case (byte *)0x7c36:
      cVar1 = *(char *)(in_A0 + 0x14) + -1;
      *(char *)(in_A0 + 0x14) = cVar1;
      if (cVar1 == '\0') {
        in_A0[9] = 0xfffe0000;
        *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
      }
      return pbVar3;
    case (byte *)0x7c4a:
      pbVar3 = (byte *)objeto_move();
      if (*(ushort *)(extraout_A0_09 + 0x18) < 0x40) {
        *(char *)(extraout_A0_09 + 0x30) = *(char *)(extraout_A0_09 + 0x30) + '\x01';
        *(undefined1 *)(extraout_A0_09 + 0x50) = 0x32;
        *(undefined2 *)(extraout_A0_09 + 0x18) = 0x40;
      }
      return pbVar3;
    case (byte *)0x7c68:
      *(undefined1 *)(in_A0 + 0xc) = 1;
      return pbVar3;
    case (byte *)0x8000:
      _DAT_00a11100 = 0;
      _DAT_00c00004 = 0x40000010;
      _DAT_00c00000 = 0;
      return pbVar3;
    case (byte *)0xb069:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb269:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb800:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xb880:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    case (byte *)0xe4a0:
      pbVar3 = (byte *)contato_troca_estado();
      if (!bVar13) {
        iVar11 = extraout_A0_10;
        if (((*(byte *)(extraout_A0_10 + 0x31) & 2) == 0) &&
           (*(char *)(extraout_A0_10 + 10) == '\x01')) {
          *(byte *)(extraout_A0_10 + 0x31) = *(byte *)(extraout_A0_10 + 0x31) | 2;
          pbVar3 = (byte *)som_toca();
          iVar11 = extraout_A0_11;
        }
        if (*(char *)(iVar11 + 10) == '\x05') {
          *(undefined2 *)(iVar11 + 0x30) = 0x100;
        }
      }
      return pbVar3;
    case (byte *)0xe548:
      return pbVar3;
    case (byte *)0xf01a:
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
code_r0x0000317c:
  unaff_A2 = unaff_A2 + -1;
  *unaff_A2 = *unaff_A2 | 0xb4406d00;
  *unaff_A4 = *unaff_A4 | 0x30290014;
  if ((unaff_D3w <= (short)pbVar3) && ((short)pbVar3 <= unaff_D4w)) {
    uVar7 = *(ushort *)(pbVar9 + 0x18);
    pbVar3 = (byte *)(uint)uVar7;
    if (((short)unaff_D5 <= (short)uVar7) && ((short)uVar7 <= unaff_D6w)) {
      if ((((7 < *pbVar9) && (*pbVar9 < 0xd)) && (pbVar9[0x51] == 0)) && (pbVar9[0x50] < 3)) {
        if (*(char *)(in_A0 + 0x18) != '\0') {
          *(undefined1 *)(*(short *)((int)in_A0 + 0x5e) + 0x51) = 0;
        }
        *(byte *)(in_A0 + 0x18) = *pbVar9;
        *(short *)((int)in_A0 + 0x5e) = (short)pbVar9;
LAB_000031da:
        *(short *)(pbVar9 + 0x52) = (short)in_A0;
        pbVar9[0x51] = 1;
        pbVar3 = (byte *)sub_02de6();
        return pbVar3;
      }
      if ((((*pbVar9 == 0x47) || (*pbVar9 == 0x4b)) ||
          ((*pbVar9 == 0x4c || ((*pbVar9 == 0x4f || (*pbVar9 == 0x3f)))))) || (*pbVar9 == 0x40))
      goto LAB_000031da;
    }
  }
  do {
    pbVar8 = pbVar9;
    pbVar9 = pbVar8 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      return pbVar3;
    }
    uVar7 = *(ushort *)(pbVar8 + 0x90);
    pbVar3 = (byte *)(uint)uVar7;
  } while (((short)uVar7 < in_D1w) || (unaff_D2w < (short)uVar7));
  pbVar3 = (byte *)(uint)*(ushort *)(pbVar8 + 0x94);
  unaff_A4 = unaff_A4 + 1;
  goto code_r0x0000317c;
  while ((pbVar3 = (byte *)sub_07eea(), in_A0 = extraout_A0_00, pbVar9 = extraout_A1, bVar13 ||
         (pbVar3 = (byte *)sub_07e92(), in_A0 = extraout_A0_01, pbVar9 = extraout_A1_00, bVar13))) {
LAB_00007004:
    *unaff_A6 = '\x17';
    unaff_A6[0xb] = '\x01';
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)pbVar9;
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(pbVar9 + 2);
    sVar5 = *(short *)(pbVar9 + 4);
    *(short *)(unaff_A6 + 0x18) = sVar5;
    bVar13 = sVar5 == 0;
    uVar7 = (short)uVar6 - 1;
    uVar6 = (uint)uVar7;
    if (uVar7 == 0xffff) break;
  }
  *(undefined2 *)(in_A0 + 0x14) = 8;
  *(char *)(in_A0 + 0xc) = *(char *)(in_A0 + 0xc) + '\x01';
  return pbVar3;
}

/* 0x07A8E  */
void sub_07a8e(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined2 *)(in_A0 + 0x18) = 0x40;
  *(undefined1 *)(in_A0 + 0x34) = 0x14;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6e4a0;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006e4a0;
  puVar3 = (undefined1 *)(iVar2 + 0x6e4a1);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6e4a2);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07AA4  */
void sub_07aa4(void)

{
  ushort uVar1;
  ushort uVar2;
  int in_A0;
  
  uVar2 = *(short *)(in_A0 + 0x10) - 0x30;
  uVar1 = *(short *)(in_A0 + 0x10) + 0x60;
  if (((uVar2 < _DAT_ffffb810) && (_DAT_ffffb810 <= uVar1)) ||
     ((uVar2 < _DAT_ffffb890 && (_DAT_ffffb890 <= uVar1)))) {
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined1 *)(in_A0 + 0x57) = 0xb;
  }
  return;
}

/* 0x07ADE  */
short sub_07ade(void)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  int in_A0;
  short *psVar4;
  
  cVar2 = *(char *)(in_A0 + 0x57) + -1;
  *(char *)(in_A0 + 0x57) = cVar2;
  if (cVar2 != '\0') {
    uRam00ff8000 = *(undefined4 *)((short)((ushort)*(byte *)(in_A0 + 0x40) << 2) + 0x7b28);
    uRam00ff8004 = 0x10000;
    sVar3 = 0;
    bVar1 = *(byte *)(in_A0 + 0x56);
    *(byte *)(in_A0 + 0x56) = bVar1 ^ 1;
    if ((bVar1 & 1) != 0) {
      sVar3 = 4;
    }
    uRam00ff8008 = *(undefined4 *)(sVar3 + 0x7b40);
    DAT_fffffa18 = 1;
    return sVar3;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined2 *)(in_A0 + 0x24) = 2;
  *(undefined2 *)(in_A0 + 0x54) = 0;
  sVar3 = 4;
  psVar4 = (short *)0xfffffb24;
  do {
    if (*psVar4 == 0) {
      *psVar4 = (short)in_A0;
      _DAT_fffffb22 = _DAT_fffffb22 + 1;
      return sVar3;
    }
    sVar3 = sVar3 + -1;
    psVar4 = psVar4 + 1;
  } while (sVar3 != -1);
  return 0;
}

/* 0x07B48  */
void sub_07b48(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int iVar2;
  int extraout_A0_03;
  short *psVar3;
  undefined1 *unaff_A6;
  bool bVar4;
  
  *(undefined1 *)(in_A0 + 2) = 0xf4;
  sub_07bce();
  *(undefined1 *)(extraout_A0 + 2) = 0xea;
  sub_07bce();
  *(undefined1 *)(extraout_A0_00 + 2) = 0xe9;
  *(int *)(extraout_A0_00 + 0x24) = *(int *)(extraout_A0_00 + 0x24) + 0x8000;
  objeto_move();
  iVar2 = extraout_A0_01;
  if (*(ushort *)(*(short *)(extraout_A0_01 + 0x54) + 0x7bc4) < *(ushort *)(extraout_A0_01 + 0x18))
  {
    sVar1 = *(short *)(extraout_A0_01 + 0x54) + 2;
    *(short *)(extraout_A0_01 + 0x54) = sVar1;
    bVar4 = sVar1 == 0;
    sub_07e92();
    iVar2 = extraout_A0_02;
    if (bVar4) {
      *unaff_A6 = 0x43;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_02 + 0x10);
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_02 + 0x14);
      *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_02 + 0x18);
      *(short *)(unaff_A6 + 0x50) = (short)extraout_A0_02;
    }
  }
  if (*(ushort *)(iVar2 + 0x18) < 0xa0) {
    return;
  }
  *(undefined4 *)(iVar2 + 0x24) = 0xfffd0000;
  *(undefined1 *)(iVar2 + 0x52) = 0;
  *(char *)(iVar2 + 0x30) = *(char *)(iVar2 + 0x30) + '\x01';
  treme_a_tela();
  sVar1 = 4;
  psVar3 = (short *)0xfffffb24;
  do {
    if (extraout_A0_03 == *psVar3) {
      *psVar3 = 0;
      _DAT_fffffb22 = _DAT_fffffb22 + -1;
      return;
    }
    sVar1 = sVar1 + -1;
    psVar3 = psVar3 + 1;
  } while (sVar1 != -1);
  return;
}

/* 0x07BBA  */
void sub_07bba(void)

{
  short sVar1;
  int extraout_A0;
  short *psVar2;
  
  treme_a_tela();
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

/* 0x07BCE  */
void sub_07bce(void)

{
  char unaff_D7b;
  int extraout_A1;
  undefined1 in_ZF;
  
  contato_testa();
  if (!(bool)in_ZF) {
    if (unaff_D7b == '\x03') {
      *(undefined2 *)(extraout_A1 + 0x7e) = 0;
      *(undefined1 *)(extraout_A1 + 0x7c) = 0;
    }
    else {
      if (unaff_D7b == '\x01') {
        *(undefined1 *)(extraout_A1 + 0x7d) = 1;
        return;
      }
      if (unaff_D7b == '\x02') {
        return;
      }
    }
  }
  return;
}

/* 0x07BFA  */
void sub_07bfa(void)

{
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar1;
  
  *(int *)(in_A0 + 0x24) = *(int *)(in_A0 + 0x24) + 0x4000;
  objeto_move();
  if (0x9f < *(ushort *)(extraout_A0 + 0x18)) {
    iVar1 = extraout_A0;
    if (*(char *)(extraout_A0 + 0x52) == '\0') {
      sub_06aca();
      iVar1 = extraout_A0_00;
    }
    *(int *)(iVar1 + 0x24) = -*(int *)(iVar1 + 0x24);
    *(char *)(iVar1 + 0x52) = *(char *)(iVar1 + 0x52) + '\x01';
    if (3 < *(byte *)(iVar1 + 0x52)) {
      *(undefined1 *)(iVar1 + 0x50) = 0x32;
      *(char *)(iVar1 + 0x30) = *(char *)(iVar1 + 0x30) + '\x01';
    }
  }
  return;
}

/* 0x07C36  */
void sub_07c36(void)

{
  char cVar1;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x50) + -1;
  *(char *)(in_A0 + 0x50) = cVar1;
  if (cVar1 == '\0') {
    *(undefined4 *)(in_A0 + 0x24) = 0xfffe0000;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  }
  return;
}

/* 0x07C4A  */
void sub_07c4a(void)

{
  int extraout_A0;
  
  objeto_move();
  if (*(ushort *)(extraout_A0 + 0x18) < 0x40) {
    *(char *)(extraout_A0 + 0x30) = *(char *)(extraout_A0 + 0x30) + '\x01';
    *(undefined1 *)(extraout_A0 + 0x50) = 0x32;
    *(undefined2 *)(extraout_A0 + 0x18) = 0x40;
  }
  return;
}

/* 0x07C68  */
void sub_07c68(void)

{
  int in_A0;
  
  *(undefined1 *)(in_A0 + 0x30) = 1;
  return;
}

/* 0x07C70  */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00000682) */
code * sub_07c70(void)

{
  char cVar1;
  byte bVar5;
  code *pcVar2;
  ushort uVar4;
  code *pcVar3;
  code cVar7;
  short sVar6;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar8;
  short unaff_D7w;
  char cVar9;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A0_02;
  int extraout_A0_03;
  int extraout_A0_04;
  undefined1 *extraout_A0_05;
  undefined1 *extraout_A0_06;
  undefined1 *puVar10;
  int extraout_A0_07;
  code *extraout_A0_08;
  code *extraout_A0_09;
  code *extraout_A0_10;
  code *extraout_A0_11;
  code *in_A0;
  code *extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  char *extraout_A0_16;
  int extraout_A0_17;
  int extraout_A0_18;
  int extraout_A0_19;
  int extraout_A0_20;
  int extraout_A0_21;
  int extraout_A0_22;
  int extraout_A0_23;
  int extraout_A0_24;
  int extraout_A0_25;
  int extraout_A0_26;
  int extraout_A0_27;
  int extraout_A0_28;
  int extraout_A0_29;
  int extraout_A0_30;
  int extraout_A0_31;
  int extraout_A0_32;
  int extraout_A0_33;
  int extraout_A0_34;
  code *pcVar11;
  uint *extraout_A1;
  code *extraout_A1_00;
  code *extraout_A1_01;
  int extraout_A1_02;
  short *psVar12;
  int extraout_A1_03;
  uint *unaff_A2;
  byte *unaff_A3;
  byte *pbVar13;
  byte *pbVar14;
  uint *unaff_A4;
  int iVar15;
  char *unaff_A6;
  char *pcVar16;
  bool bVar17;
  bool bVar18;
  undefined1 uVar19;
  
  pcVar2 = (code *)0x7c78;
estado_despacha:
  uVar4 = *(ushort *)(pcVar2 + (short)((ushort)(byte)in_A0[0x30] * 2));
  pcVar2 = (code *)(uint)uVar4;
  bVar17 = (short)uVar4 < 0;
  uVar19 = uVar4 == 0;
  cVar9 = (char)unaff_D7w;
  pcVar3 = pcVar2;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
  switch(pcVar2) {
  case (code *)0x1:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x2:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x4:
    goto code_r0x00000010;
  case (code *)0x5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x6:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0xa:
  case (code *)0x3a:
    *unaff_A6 = *unaff_A6 - (byte)unaff_D6w;
code_r0x0000007c:
code_r0x000000a0:
code_r0x000000f0:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x10:
    goto code_r0x00000010;
  case (code *)0x14:
    goto code_r0x00000014;
  case (code *)0x18:
    goto code_r0x00000018;
  case (code *)0x1b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x1c:
    goto code_r0x0000001c;
  case (code *)0x24:
    goto code_r0x00000024;
  case (code *)0x28:
    goto code_r0x00000028;
  case (code *)0x30:
    goto code_r0x00000030;
  case (code *)0x40:
    goto code_r0x00000040;
  case (code *)0x47:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x50:
    goto code_r0x00000050;
  case (code *)0x7c:
    goto code_r0x0000007c;
  case (code *)0x7e:
    halt_baddata();
  case (code *)0xa0:
    goto code_r0x000000a0;
  case (code *)0xf0:
    goto code_r0x000000f0;
  case (code *)0xfe:
    halt_baddata();
  case (code *)0x14a:
    *(short *)unaff_A4 = *(short *)unaff_A4 + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x228:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case loop_principal:
    do {
      (*in_A0)();
      sub_10502();
      in_A0 = *(code **)((short)(_modo * 2) + 0x3ba);
    } while( true );
  case sub_00464:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x640:
    if (_fase == 6) {
      DAT_fffffa79 = 1;
      DAT_fffffa73 = 1;
      _onda_estado = 0xc;
      return pcVar2;
    }
    _onda_estado = 0xe;
    return pcVar2;
  case (code *)0x8e8:
    do {
      pbVar14 = unaff_A3;
      unaff_A3 = pbVar14 + 6;
      while( true ) {
        if (*unaff_A3 == 0x99) {
          if (_DAT_fffffb1e == 0) {
            DAT_fffffa70 = 2;
          }
          if (*_DAT_fffffc2c == -0x6700) {
            DAT_fffffa05 = DAT_fffffa05 | 8;
            _onda_estado = 0xc;
            return pcVar2;
          }
          _onda_estado = 8;
          return pcVar2;
        }
        if (((pbVar14[10] & 3) <= DAT_fffffb5b) &&
           ((DAT_ffffff38 == '\x03' ||
            (pcVar2 = (code *)(*unaff_A3 & 0xffffff7f), (*unaff_A3 & 0x80) == 0)))) break;
        pbVar13 = pbVar14 + 0xc;
        while( true ) {
          *(undefined4 *)(pbVar13 + -6) = *(undefined4 *)pbVar13;
          if (pbVar13[-6] == 0x99) break;
          *(undefined2 *)(pbVar13 + -2) = *(undefined2 *)(pbVar13 + 4);
          pbVar13 = pbVar13 + 6;
        }
      }
    } while( true );
  case (code *)0xc07:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case sub_00c28:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case sub_0117c:
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    pcVar2 = (code *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      pcVar2 = (code *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return pcVar2;
  case (code *)0x2268:
    pcVar2 = (code *)sub_02ca8();
    if (!(bool)uVar19) {
      return pcVar2;
    }
    pcVar2 = (code *)sub_02fe4();
    if (!(bool)uVar19) {
      if (DAT_fffffa43 != '\0') {
        return pcVar2;
      }
      if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
        *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 0x40;
        *(undefined1 *)(extraout_A0 + 0x4e) = 5;
        bVar5 = (*(byte *)(extraout_A0 + 0x30) & 1) + 0x90;
        pcVar2 = (code *)(uint)bVar5;
        if (bVar5 != *(byte *)(extraout_A0 + 0x30)) {
          *(byte *)(extraout_A0 + 0x30) = bVar5;
          sub_035d0();
          anim_duracao_le();
          jog_velocidade_do_estado();
          pcVar2 = (code *)sub_03936();
        }
        return pcVar2;
      }
      return pcVar2;
    }
    pcVar2 = (code *)sub_02ba8();
    if (!(bool)uVar19) {
      return pcVar2;
    }
    bVar5 = *(byte *)(extraout_A0_00 + 0x54);
    pcVar2 = (code *)(uint)bVar5;
    if ((bVar5 & 4) == 0) {
      if ((bVar5 & 8) == 0) {
        return pcVar2;
      }
      if ((*(ushort *)(extraout_A0_00 + 8) & 2) == 0) {
        return pcVar2;
      }
    }
    else if ((*(ushort *)(extraout_A0_00 + 8) & 2) != 0) {
      return pcVar2;
    }
    bVar5 = *(byte *)(extraout_A0_00 + 99) - 1;
    *(byte *)(extraout_A0_00 + 99) = bVar5;
    if (-1 < (short)((ushort)bVar5 << 8)) {
      return pcVar2;
    }
    *(undefined1 *)(*(short *)(extraout_A0_00 + 0x4c) + 0x7d) = 5;
    *(undefined1 *)(extraout_A0_00 + 0x7d) = 0;
    *(undefined2 *)(extraout_A0_00 + 0x4c) = 0;
    *(byte *)(extraout_A0_00 + 0x30) = *(byte *)(extraout_A0_00 + 0x30) ^ 1;
    if (*(char *)(extraout_A0_00 + 0x60) == '\0') {
      bVar5 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 2;
      pcVar2 = (code *)(uint)bVar5;
      if (bVar5 != *(byte *)(extraout_A0_00 + 0x30)) {
        *(byte *)(extraout_A0_00 + 0x30) = bVar5;
        sub_035d0();
        anim_duracao_le();
        jog_velocidade_do_estado();
        pcVar2 = (code *)sub_03936();
        bVar5 = *(byte *)(extraout_A0_02 + 0x58);
        *(byte *)(extraout_A0_02 + 0x58) = bVar5 & 0xfd;
        if ((bVar5 & 2) != 0) {
          *(undefined1 *)(extraout_A0_02 + 10) = *(undefined1 *)(extraout_A0_02 + 0x5a);
          *(undefined1 *)(extraout_A0_02 + 0xd) = *(undefined1 *)(extraout_A0_02 + 0x5b);
        }
      }
      return pcVar2;
    }
    cVar9 = (*(byte *)(extraout_A0_00 + 0x30) & 1) + 0x30;
    if (cVar9 != *(char *)(extraout_A0_00 + 0x30)) {
      *(char *)(extraout_A0_00 + 0x30) = cVar9;
      sub_035d0();
      anim_duracao_le();
      jog_velocidade_do_estado();
      sub_03936();
      bVar5 = *(byte *)(extraout_A0_01 + 0x58);
      *(byte *)(extraout_A0_01 + 0x58) = bVar5 & 0xfd;
      if ((bVar5 & 2) != 0) {
        *(undefined1 *)(extraout_A0_01 + 10) = *(undefined1 *)(extraout_A0_01 + 0x5a);
        *(undefined1 *)(extraout_A0_01 + 0xd) = *(undefined1 *)(extraout_A0_01 + 0x5b);
      }
    }
    pcVar2 = (code *)sub_02e32();
    return pcVar2;
  case jog_combo_soco:
    cVar7 = in_A0[0x58];
    in_A0[0x58] = (code)((byte)cVar7 & 0xdf);
    if (((byte)cVar7 & 0x20) == 0) {
      if (((byte)in_A0[0x55] & 0x10) == 0) {
        return pcVar2;
      }
    }
    else {
      in_A0[0x58] = (code)((byte)in_A0[0x58] | 2);
      in_A0[0x5a] = (code)0x1;
      in_A0[0x5b] = (code)0x2;
    }
    bVar17 = false;
    pcVar2 = (code *)func_0x00003136();
    if (!bVar17) {
      return pcVar2;
    }
    bVar5 = *(byte *)(extraout_A0_03 + 0x59);
    *(byte *)(extraout_A0_03 + 0x59) = bVar5 & 0xfe;
    if ((bVar5 & 1) != 0) {
      *(byte *)(extraout_A0_03 + 0x58) = *(byte *)(extraout_A0_03 + 0x58) & 0xfd;
      bVar5 = (*(byte *)(extraout_A0_03 + 0x5d) & 0xfe) + 2;
      if (bVar5 < 0x20) goto LAB_00003078;
    }
    *(undefined1 *)(extraout_A0_03 + 0x5c) = 0x10;
    bVar5 = 0x18;
LAB_00003078:
    *(byte *)(extraout_A0_03 + 0x5d) = bVar5;
    pcVar2 = (code *)sub_02ee8();
    return pcVar2;
  case (code *)0x317b:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x317c:
    goto code_r0x0000317c;
  case jog_agarrao_testa:
    if ((byte)((byte)unaff_D3w | 0x7c) != 0) {
      return pcVar2;
    }
    in_A0[0x4b] = (code)((byte)in_A0[0x4b] & 0x7f);
    pcVar16 = (char *)(int)*(short *)(in_A0 + 0x7e);
    uVar4 = *(ushort *)(in_A0 + 8);
    if (((byte)uVar4 & 2) == ((byte)*(undefined2 *)(pcVar16 + 8) & 2)) {
      if ((uVar4 & 2) == 0) {
        if (*(ushort *)(pcVar16 + 0x10) < *(ushort *)(in_A0 + 0x10)) {
sub_032a2:
          if (*pcVar16 == '\x01') {
            pcVar16[0x7d] = '\x05';
          }
          in_A0[0x7d] = (code)0x0;
          return (code *)(uVar4 & 0xffffff02);
        }
      }
      else if (*(ushort *)(in_A0 + 0x10) <= *(ushort *)(pcVar16 + 0x10)) goto sub_032a2;
      cVar7 = (code)0x2;
    }
    else {
      cVar7 = (code)0x1;
    }
    in_A0[0x7d] = cVar7;
    *(short *)(in_A0 + 0x4c) = *(short *)(in_A0 + 0x7e);
    pcVar2 = (code *)sub_02c74();
    *(undefined1 *)(extraout_A0_04 + 99) = 3;
    return pcVar2;
  case (code *)0x3436:
    in_A0[0x40] = (code)0x0;
    sub_02ee8();
    *(undefined4 *)(extraout_A0_05 + 0x24) = 0xfff70000;
    iVar15 = -0xdf;
    if (extraout_A0_05 != &jogador1) {
      iVar15 = -0xdc;
    }
    puVar10 = extraout_A0_05;
    if (*(char *)(iVar15 + -1) != '\0') {
      sub_10dca();
      puVar10 = extraout_A0_06;
    }
    sVar8 = 0;
    sVar6 = 10;
    pbVar14 = &vidas_p1;
    if (puVar10 != &jogador1) {
      sVar8 = 0x34;
      sVar6 = -0x1a;
      pbVar14 = &vidas_p2;
    }
    iVar15 = (int)sVar8;
    uVar4 = (ushort)*pbVar14;
    if (0xf < *pbVar14) {
      uVar4 = 9;
    }
    *(ushort *)(&DAT_00ff6020 + iVar15) = uVar4 * 2 + 0x6c0;
    *(ushort *)(&DAT_00ff6070 + iVar15) = uVar4 * 2 + 0x6c1;
    uVar4 = (ushort)pbVar14[1];
    if (0xf < pbVar14[1]) {
      uVar4 = 9;
    }
    *(ushort *)((int)(&DAT_00ff6020 + iVar15) + (int)sVar6) = uVar4 * 2 + 0x6c0;
    uVar4 = uVar4 * 2 + 0x6c1;
    *(ushort *)(&DAT_00ff6070 + sVar6 + iVar15) = uVar4;
    return (code *)(uint)uVar4;
  case (code *)0x3488:
    pcVar2 = (code *)sub_02ed0();
    *(undefined1 *)(extraout_A0_07 + 0x41) = 10;
    if (*(short *)(extraout_A0_07 + 0x4c) != 0) {
      *(undefined2 *)(extraout_A0_07 + 0x4c) = 0;
    }
    *(undefined1 *)(extraout_A0_07 + 0x40) = 0;
    return pcVar2;
  case (code *)0x34c4:
    *(ushort *)unaff_A2 = *(ushort *)unaff_A2 | 0x6600;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x3548:
    return pcVar2;
  case (code *)0x4229:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x4269:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x43f9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x43fa:
    sVar8 = unaff_D2w + in_D1w;
    if (((short)uVar4 < sVar8) || (sVar8 = unaff_D3w + sVar8, sVar8 < (short)uVar4)) {
      *(short *)(in_A0 + 0x10) = sVar8;
    }
    sVar8 = 2;
    uVar4 = *(ushort *)(in_A0 + 0x14);
    if (1 < (short)uVar4) {
      sVar8 = 0x70;
      if (_fase == 6) {
        sVar8 = 0xa0;
      }
      if ((short)uVar4 <= sVar8) {
        return (code *)(uint)uVar4;
      }
    }
    *(short *)(in_A0 + 0x14) = sVar8;
    return (code *)(uint)uVar4;
  case (code *)0x4e75:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x4eba:
    pcVar2 = (code *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return pcVar2;
  case (code *)0x4efa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x6038:
    *(code *)((short)uVar4 * 4 + 0x606e) = *in_A0;
    *(short *)(in_A0 + 1) = *(short *)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x6400:
    *in_A0 = (code)((byte)*in_A0 | 0xfa);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x6610:
    *(undefined2 *)(in_A0 + 0x14) = 0x40;
    return pcVar2;
  case (code *)0x6638:
    *(ushort *)unaff_A4 = *(ushort *)unaff_A4 | 0xc68;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x670c:
    invalidateCacheLines(3,unaff_A6);
    in_A0[1] = (code)((byte)in_A0[1] | 1);
    *(undefined2 *)(in_A0 + 0x50) = 0x18;
    in_A0[0x30] = (code)((char)in_A0[0x30] + 1);
    return pcVar2;
  case sub_0673c:
    goto code_r0x00006740;
  case sub_06748:
    uRam0000317c = uRam0000317c | 0x10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0x7002:
    while ((bool)uVar19) {
      do {
        *unaff_A6 = '\x17';
        unaff_A6[0xb] = '\x01';
        *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)pcVar3;
        *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(pcVar3 + 2);
        sVar8 = *(short *)(pcVar3 + 4);
        *(short *)(unaff_A6 + 0x18) = sVar8;
        uVar19 = sVar8 == 0;
        unaff_D6w = unaff_D6w + -1;
        if (unaff_D6w == -1) goto LAB_00007020;
        pcVar2 = (code *)sub_07eea();
        in_A0 = extraout_A0_09;
        pcVar3 = extraout_A1_00;
      } while ((bool)uVar19);
      pcVar2 = (code *)sub_07e92();
      in_A0 = extraout_A0_10;
      pcVar3 = extraout_A1_01;
    }
LAB_00007020:
    *(undefined2 *)(in_A0 + 0x50) = 8;
    in_A0[0x30] = (code)((char)in_A0[0x30] + 1);
    return pcVar2;
  case sub_07104:
    iVar15 = *(int *)(in_A0 + 0x24) + 0x8800;
    *(int *)(in_A0 + 0x24) = iVar15;
    uVar19 = iVar15 == 0;
    objeto_move();
    pcVar2 = (code *)cenario_colisao_le();
    if ((bool)uVar19) {
      return pcVar2;
    }
    *(short *)(extraout_A0_11 + 0x18) = unaff_D6w;
    extraout_A0_11[1] = (code)((byte)extraout_A0_11[1] | 4);
    extraout_A0_11[0x50] = (code)((char)extraout_A0_11[0x50] + 1);
    in_A0 = extraout_A0_11;
    if ((byte)extraout_A0_11[0x50] < 2) {
      pcVar2 = (code *)(-*(int *)(extraout_A0_11 + 0x24) >> 1);
      *(code **)(extraout_A0_11 + 0x24) = (code *)(-*(int *)(extraout_A0_11 + 0x24) >> 1);
      sVar8 = 2;
      pcVar16 = &som_fila;
      do {
        if (*pcVar16 == -0x3c) {
          return pcVar2;
        }
        sVar8 = sVar8 + -1;
        pcVar16 = pcVar16 + 1;
      } while (sVar8 != -1);
      sVar8 = 2;
      pcVar16 = &som_fila;
      do {
        if (*pcVar16 == '\0') {
          *pcVar16 = -0x3c;
          return pcVar2;
        }
        pcVar16 = pcVar16 + 1;
        sVar8 = sVar8 + -1;
      } while (sVar8 != -1);
      return pcVar2;
    }
    goto sub_06c6e;
  case sub_071fe:
    if (((byte)((byte)unaff_D6w | 5) != 0) &&
       (pcVar2 = (code *)(uint)_DAT_fffff50e, _DAT_fffff50e != 0)) {
      in_A0[10] = (code)0x1;
    }
    return pcVar2;
  case sub_07c7c:
    *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x1b;
    in_A0[1] = (code)((byte)in_A0[1] | 0x40);
    pcVar2 = (code *)sub_0b1da();
    in_A0 = extraout_A0_12;
  case sub_07c94:
    goto code_r0x00007c94;
  case sub_07cce:
    in_A0[1] = (code)((byte)in_A0[1] | 0x10);
    *(undefined2 *)(in_A0 + 0x18) = 0xa0;
    psVar12 = (short *)0x6debe;
    in_A0[0x3a] = (code)((byte)in_A0[0x3a] | 1);
    goto sub_06abc;
  case sub_07cea:
    pcVar2 = (code *)sub_06ad0();
    if (!(bool)uVar19) {
      if (cVar9 != '\x05') {
        if (cVar9 == '\x03') {
          *(undefined2 *)(extraout_A1_02 + 0x7e) = 0;
          *(undefined1 *)(extraout_A1_02 + 0x7c) = 0;
          return pcVar2;
        }
        if (cVar9 != '\x02') {
          return pcVar2;
        }
      }
      *(byte *)(extraout_A0_13 + 0x3a) = *(byte *)(extraout_A0_13 + 0x3a) & 0xfe;
      sub_07e54();
      *(undefined2 *)(extraout_A0_14 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x7d46);
      anim_define_mesmo_mapa();
      *(undefined2 *)(extraout_A0_15 + 0x24) = 0xfff9;
      *(undefined1 *)(extraout_A0_15 + 0x30) = 2;
      *(undefined1 *)(extraout_A0_15 + 0x47) = 0x18;
      *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) | 4;
      pcVar2 = (code *)sub_06aca();
    }
    return pcVar2;
  case sub_07d56:
    in_A0[1] = (code)((byte)in_A0[1] | 0x18);
    *(undefined2 *)(in_A0 + 0x10) = 0x3b0;
    *(undefined2 *)(in_A0 + 0x14) = 0xf0;
    *(undefined2 *)(in_A0 + 0x18) = 0;
    psVar12 = (short *)0x6e7ea;
sub_06abc:
    in_A0[1] = (code)((byte)in_A0[1] | 0x40);
    in_A0[0x30] = (code)((char)in_A0[0x30] + 1);
    *(short **)(in_A0 + 4) = psVar12;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    in_A0[10] = (code)0x0;
    sVar8 = *psVar12;
    pcVar2 = (code *)((int)psVar12 + sVar8 + 1);
    in_A0[0xc] = *pcVar2;
    in_A0[0xd] = *pcVar2;
    uVar4 = *(ushort *)((int)psVar12 + sVar8 + 2);
    pcVar3 = (code *)(uVar4 & 0xffff7fff);
    pcVar2 = pcVar2 + (short)pcVar3;
    if ((uVar4 & 0x8000) != 0) {
      pcVar2 = pcVar2 + 2;
    }
    in_A0[2] = *pcVar2;
    in_A0[3] = pcVar2[1];
    return pcVar3;
  case sub_07d78:
    return pcVar2;
  case sub_07ebe:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case sub_09fe6:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xe;
    pcVar2 = (code *)sub_0ad1e();
    iVar15 = extraout_A0_24;
    if ((unaff_D6w == 0) || (uVar19 = unaff_D6w == 0x100, 0x100 < unaff_D6w)) goto LAB_00009f1a;
    sub_0a00e();
    pcVar2 = (code *)colisao_com_objetos();
    iVar15 = extraout_A0_25;
    if ((bool)uVar19) {
      return pcVar2;
    }
    break;
  case (code *)0xb069:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0xdebe:
    in_A0[0x40] = (code)0x0;
    return pcVar2;
  case (code *)0xe4a0:
    pcVar2 = (code *)contato_troca_estado();
    if (!bVar17) {
      iVar15 = extraout_A0_26;
      if (((*(byte *)(extraout_A0_26 + 0x31) & 2) == 0) &&
         (*(char *)(extraout_A0_26 + 10) == '\x01')) {
        *(byte *)(extraout_A0_26 + 0x31) = *(byte *)(extraout_A0_26 + 0x31) | 2;
        pcVar2 = (code *)som_toca();
        iVar15 = extraout_A0_27;
      }
      if (*(char *)(iVar15 + 10) == '\x05') {
        *(undefined2 *)(iVar15 + 0x30) = 0x100;
      }
    }
    return pcVar2;
  case (code *)0xedaa:
    uVar4 = *(short *)(pcVar2 + 0x10) - *(short *)(in_A0 + 0x10);
    if ((short)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if (0x5f < uVar4) {
      *(undefined2 *)(in_A0 + 0x30) = 0xb00;
      return pcVar2;
    }
    *(undefined2 *)(in_A0 + 0x30) = 0xe00;
    return pcVar2;
  case (code *)0xedd4:
    (in_A0 + -0x18)[(int)pcVar2] = (code)((byte)(in_A0 + -0x18)[(int)pcVar2] | 0x75);
    bVar5 = (byte)uVar4 | 0x31;
    iVar15 = (uint)bVar5 << 0x18;
    bVar17 = bVar5 == 0;
    if (!bVar17) goto LAB_0000ee10;
    som_toca();
    *(byte *)(extraout_A0_28 + 1) = *(byte *)(extraout_A0_28 + 1) | 4;
    goto code_r0x0000edec;
  case (code *)0xede4:
    *(undefined1 *)unaff_A4 = uRam0000f6ce;
code_r0x0000edec:
    anim_define_virado_ao_alvo();
    *(undefined4 *)(extraout_A0_29 + 0x24) = 0xfff60000;
    iVar15 = 0xa0000;
    if ((*(byte *)(extraout_A0_29 + 9) & 2) != 0) {
      iVar15 = -0xa0000;
    }
    *(int *)(extraout_A0_29 + 0x1c) = iVar15;
    bVar17 = iVar15 == 0;
LAB_0000ee10:
    bVar18 = iVar15 < 0;
    pcVar2 = (code *)contato_troca_estado();
    if (bVar18) {
      if (*(char *)(extraout_A1_03 + 0x7c) != '\x03') {
        *(undefined1 *)(extraout_A1_03 + 0x7c) = 2;
        *(undefined2 *)(extraout_A0_30 + 0x30) = 0x300;
        return pcVar2;
      }
      *(undefined1 *)(extraout_A1_03 + 0x7c) = 0;
      *(undefined2 *)(extraout_A0_30 + 0x30) = 0xb00;
      *(byte *)(extraout_A0_30 + 0x31) = *(byte *)(extraout_A0_30 + 0x31) | 1;
    }
    else if (!bVar17) {
      *(undefined1 *)(*(short *)(extraout_A0_30 + 0x3e) + 0x7d) = 1;
    }
    uVar19 = (*(byte *)(extraout_A0_30 + 1) & 4) == 0;
    if ((!(bool)uVar19) && (uVar19 = false, *(char *)(extraout_A0_30 + 10) == '\x01')) {
      bVar5 = *(byte *)(extraout_A0_30 + 1);
      uVar19 = (bVar5 & 4) == 0;
      *(byte *)(extraout_A0_30 + 1) = bVar5 & 0xfb;
    }
    sub_09f56();
    pcVar2 = (code *)gravidade_e_chao();
    if (!(bool)uVar19) {
      pcVar2 = (code *)som_toca();
      if ((*(byte *)(extraout_A0_31 + 0x31) & 0x80) == 0) {
        *(undefined2 *)(extraout_A0_31 + 0x30) = 0x100;
        return pcVar2;
      }
      *(undefined2 *)(extraout_A0_31 + 0x30) = 0xe00;
    }
    return pcVar2;
  case ia25_avanca_para_e_recua:
    cVar7 = in_A0[0x31];
    in_A0[0x31] = (code)((byte)cVar7 | 1);
    if (((byte)cVar7 & 1) == 0) {
      in_A0[1] = (code)((byte)in_A0[1] | 4);
      pcVar2 = (code *)anim_define_virado_ao_alvo();
      *(undefined2 *)(extraout_A0_32 + 0xc) = 0x401;
      bVar17 = false;
      iVar15 = extraout_A0_32;
      if ((*(byte *)(extraout_A0_32 + 0x31) & 2) != 0) goto LAB_0000f00e;
    }
    pcVar2 = (code *)contato_troca_estado();
    if (bVar17) {
      return pcVar2;
    }
    if ((*(byte *)(extraout_A0_33 + 0x31) & 2) == 0) {
      sub_097fe();
      move_com_colisao();
      uVar4 = *(short *)(*(short *)(extraout_A0_34 + 0x42) + 0x10) -
              *(short *)(extraout_A0_34 + 0x10);
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      pcVar2 = (code *)(uint)uVar4;
      if (0x3f < uVar4) {
        return pcVar2;
      }
      *(byte *)(extraout_A0_34 + 0x31) = *(byte *)(extraout_A0_34 + 0x31) | 2;
      iVar15 = extraout_A0_34;
LAB_0000f00e:
      *(int *)(iVar15 + 0x1c) = -*(int *)(iVar15 + 0x1c);
      *(undefined1 *)(iVar15 + 0x50) = 0xc;
      *(undefined4 *)(iVar15 + 0x20) = 0xfffe0000;
      return pcVar2;
    }
    if (*(char *)(extraout_A0_33 + 0x50) == '\0') {
      *(undefined2 *)(extraout_A0_33 + 0x30) = 0x100;
      return pcVar2;
    }
    cVar1 = *(char *)(extraout_A0_33 + 0x50) + -1;
    *(char *)(extraout_A0_33 + 0x50) = cVar1;
    bVar17 = cVar1 == '\0';
    cenario_colisao_le();
    if (bVar17) {
      sub_09f96();
      sub_0a00e();
      *(int *)(extraout_A0_19 + 0x24) = *(int *)(extraout_A0_19 + 0x24) + 0x12000;
      if (((*(byte *)(extraout_A0_19 + 0x25) & 0x80) == 0) &&
         (0xfffff < *(uint *)(extraout_A0_19 + 0x24))) {
        *(undefined4 *)(extraout_A0_19 + 0x24) = 0x100000;
      }
      iVar15 = *(int *)(extraout_A0_19 + 0x24) + *(int *)(extraout_A0_19 + 0x18);
      *(int *)(extraout_A0_19 + 0x18) = iVar15;
      bVar17 = iVar15 == 0;
      cenario_colisao_le();
      if (bVar17) {
        if (0xff < unaff_D6w) {
          extraout_A0_16[1] = extraout_A0_16[1] | 0x10;
        }
        if (*(short *)(extraout_A0_16 + 0x18) < 0xfc) {
          return (code *)0x0;
        }
      }
      else if (*(short *)(extraout_A0_16 + 0x18) < 0xfd) {
        if (((*(ushort *)(extraout_A0_16 + 8) & 0xfffd) == 4) &&
           (0xd < (ushort)(*(short *)(extraout_A0_16 + 0x18) - unaff_D6w))) {
          if (unaff_D6w != 0) {
            return (code *)0x0;
          }
        }
        else {
          *(short *)(extraout_A0_16 + 0x18) = unaff_D6w;
          if (unaff_D6w != 0) {
            return (code *)0x1;
          }
        }
      }
      if (*extraout_A0_16 != '(') {
        sub_0997e();
        sub_095e8();
        *(undefined2 *)(extraout_A0_17 + 0x30) = 0x600;
      }
      return (code *)0x0;
    }
    if (cVar9 == '\x02') {
      *(short *)(extraout_A0_18 + 0x10) = *(short *)(extraout_A0_18 + 0x10) + 1;
    }
    if (cVar9 == '\x03') {
      *(short *)(extraout_A0_18 + 0x10) = *(short *)(extraout_A0_18 + 0x10) + -1;
    }
    if (_fase == 6) {
      if ((((*(int *)(extraout_A0_18 + 0x1c) == 0) || (*(int *)(extraout_A0_18 + 0x1c) < 0)) &&
          (iVar15 = extraout_A0_18, *(int *)(extraout_A0_18 + 0x20) < 0)) ||
         (pcVar2 = (code *)sub_0ad18(), iVar15 = extraout_A0_22, unaff_D6w < 0xf1)) {
        uVar19 = *(int *)(iVar15 + 0x1c) == 0;
        if ((*(int *)(iVar15 + 0x1c) < 0) &&
           (uVar19 = *(int *)(iVar15 + 0x20) == 0, *(int *)(iVar15 + 0x20) < 0)) {
          pcVar2 = (code *)sub_0ad30();
          iVar15 = extraout_A0_23;
          if (unaff_D6w == 0) break;
          uVar19 = false;
        }
sub_09ec4:
        sub_09f96();
        sub_0a00e();
        pcVar2 = (code *)colisao_com_objetos();
        iVar15 = extraout_A0_21;
        if ((bool)uVar19) {
          return pcVar2;
        }
        goto LAB_00009f1a;
      }
    }
    else {
      if (*(int *)(extraout_A0_18 + 0x20) == 0) {
        bVar17 = true;
      }
      else {
        bVar17 = false;
        if (*(int *)(extraout_A0_18 + 0x20) < 0) {
          bVar17 = false;
        }
      }
      pcVar2 = (code *)sub_0ad30();
      iVar15 = extraout_A0_20;
      if (bVar17) goto LAB_00009f1a;
      uVar19 = false;
      if (unaff_D6w != 0) goto sub_09ec4;
    }
    break;
  case (code *)0xefce:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0xfff9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code *)0xfffa:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (*(char *)(iVar15 + 0x30) == '\a') {
    *(undefined2 *)(iVar15 + 0x30) = 0x100;
    return pcVar2;
  }
LAB_00009f1a:
  *(undefined2 *)(iVar15 + 0x30) = 0x700;
  return pcVar2;
code_r0x00006740:
  goto estado_despacha;
code_r0x0000317c:
  unaff_A2 = unaff_A2 + -1;
  *unaff_A2 = *unaff_A2 | 0xb4406d00;
  *unaff_A4 = *unaff_A4 | 0x30290014;
  if ((unaff_D3w <= (short)pcVar2) && ((short)pcVar2 <= unaff_D4w)) {
    uVar4 = *(ushort *)(pcVar3 + 0x18);
    pcVar2 = (code *)(uint)uVar4;
    if ((unaff_D5w <= (short)uVar4) && ((short)uVar4 <= unaff_D6w)) {
      if ((((7 < (byte)*pcVar3) && ((byte)*pcVar3 < 0xd)) && (pcVar3[0x51] == (code)0x0)) &&
         ((byte)pcVar3[0x50] < 3)) {
        if (in_A0[0x60] != (code)0x0) {
          *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
        }
        in_A0[0x60] = *pcVar3;
        *(short *)(in_A0 + 0x5e) = (short)pcVar3;
LAB_000031da:
        *(short *)(pcVar3 + 0x52) = (short)in_A0;
        pcVar3[0x51] = (code)0x1;
        pcVar2 = (code *)sub_02de6();
        return pcVar2;
      }
      if ((((*pcVar3 == (code)0x47) || (*pcVar3 == (code)0x4b)) ||
          ((*pcVar3 == (code)0x4c || ((*pcVar3 == (code)0x4f || (*pcVar3 == (code)0x3f)))))) ||
         (*pcVar3 == (code)0x40)) goto LAB_000031da;
    }
  }
  do {
    pcVar11 = pcVar3;
    pcVar3 = pcVar11 + 0x80;
    unaff_D7w = unaff_D7w + -1;
    if (unaff_D7w == -1) {
      return pcVar2;
    }
    uVar4 = *(ushort *)(pcVar11 + 0x90);
    pcVar2 = (code *)(uint)uVar4;
  } while (((short)uVar4 < in_D1w) || (unaff_D2w < (short)uVar4));
  pcVar2 = (code *)(uint)*(ushort *)(pcVar11 + 0x94);
  unaff_A4 = unaff_A4 + 1;
  goto code_r0x0000317c;
code_r0x00000010:
code_r0x00000014:
code_r0x00000018:
code_r0x0000001c:
code_r0x00000024:
code_r0x00000028:
code_r0x00000030:
code_r0x00000040:
code_r0x00000050:
  goto code_r0x0000007c;
code_r0x00007c94:
  iVar15 = (int)*(short *)(in_A0 + 0x50);
  if ((*(byte *)(iVar15 + 0x30) < 7) &&
     ((*(char *)(iVar15 + 0x30) != '\x06' ||
      (pcVar2 = (code *)(uint)(ushort)(*(short *)(in_A0 + 0x18) + 0x18U),
      (ushort)(*(short *)(in_A0 + 0x18) + 0x18U) < *(ushort *)(iVar15 + 0x18))))) {
    return pcVar2;
  }
sub_06c6e:
  if (*in_A0 == (code)0x45) {
    pcVar2 = (code *)sub_095e8();
    in_A0 = extraout_A0_08;
  }
  *(undefined4 *)in_A0 = 0;
  *(undefined4 *)(in_A0 + 4) = 0;
  *(undefined4 *)(in_A0 + 8) = 0;
  *(undefined4 *)(in_A0 + 0xc) = 0;
  *(undefined4 *)(in_A0 + 0x10) = 0;
  *(undefined4 *)(in_A0 + 0x14) = 0;
  *(undefined4 *)(in_A0 + 0x18) = 0;
  *(undefined4 *)(in_A0 + 0x1c) = 0;
  *(undefined4 *)(in_A0 + 0x20) = 0;
  *(undefined4 *)(in_A0 + 0x24) = 0;
  *(undefined4 *)(in_A0 + 0x28) = 0;
  *(undefined4 *)(in_A0 + 0x2c) = 0;
  *(undefined4 *)(in_A0 + 0x30) = 0;
  *(undefined4 *)(in_A0 + 0x34) = 0;
  *(undefined4 *)(in_A0 + 0x38) = 0;
  *(undefined4 *)(in_A0 + 0x3c) = 0;
  *(undefined4 *)(in_A0 + 0x40) = 0;
  *(undefined4 *)(in_A0 + 0x44) = 0;
  *(undefined4 *)(in_A0 + 0x48) = 0;
  *(undefined4 *)(in_A0 + 0x4c) = 0;
  *(undefined4 *)(in_A0 + 0x50) = 0;
  *(undefined4 *)(in_A0 + 0x54) = 0;
  *(undefined4 *)(in_A0 + 0x58) = 0;
  *(undefined4 *)(in_A0 + 0x5c) = 0;
  *(undefined4 *)(in_A0 + 0x60) = 0;
  *(undefined4 *)(in_A0 + 100) = 0;
  *(undefined4 *)(in_A0 + 0x68) = 0;
  *(undefined4 *)(in_A0 + 0x6c) = 0;
  *(undefined4 *)(in_A0 + 0x70) = 0;
  *(undefined4 *)(in_A0 + 0x74) = 0;
  *(undefined4 *)(in_A0 + 0x78) = 0;
  *(undefined4 *)(in_A0 + 0x7c) = 0;
  return pcVar2;
}

/* 0x07C7C  */
void sub_07c7c(void)

{
  char *extraout_A0;
  char *pcVar1;
  int in_A0;
  char *extraout_A0_00;
  int iVar2;
  
  *(short *)(in_A0 + 0x18) = *(short *)(in_A0 + 0x18) + -0x1b;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  sub_0b1da();
  iVar2 = (int)*(short *)(extraout_A0_00 + 0x50);
  if ((*(byte *)(iVar2 + 0x30) < 7) &&
     ((*(char *)(iVar2 + 0x30) != '\x06' ||
      ((ushort)(*(short *)(extraout_A0_00 + 0x18) + 0x18U) < *(ushort *)(iVar2 + 0x18))))) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x07C94  */
void sub_07c94(void)

{
  char *extraout_A0;
  char *in_A0;
  int iVar1;
  
  iVar1 = (int)*(short *)(in_A0 + 0x50);
  if ((*(byte *)(iVar1 + 0x30) < 7) &&
     ((*(char *)(iVar1 + 0x30) != '\x06' ||
      ((ushort)(*(short *)(in_A0 + 0x18) + 0x18U) < *(ushort *)(iVar1 + 0x18))))) {
    return;
  }
  if (*in_A0 == 'E') {
    sub_095e8();
    in_A0 = extraout_A0;
  }
  in_A0[0] = '\0';
  in_A0[1] = '\0';
  in_A0[2] = '\0';
  in_A0[3] = '\0';
  in_A0[4] = '\0';
  in_A0[5] = '\0';
  in_A0[6] = '\0';
  in_A0[7] = '\0';
  in_A0[8] = '\0';
  in_A0[9] = '\0';
  in_A0[10] = '\0';
  in_A0[0xb] = '\0';
  in_A0[0xc] = '\0';
  in_A0[0xd] = '\0';
  in_A0[0xe] = '\0';
  in_A0[0xf] = '\0';
  in_A0[0x10] = '\0';
  in_A0[0x11] = '\0';
  in_A0[0x12] = '\0';
  in_A0[0x13] = '\0';
  in_A0[0x14] = '\0';
  in_A0[0x15] = '\0';
  in_A0[0x16] = '\0';
  in_A0[0x17] = '\0';
  in_A0[0x18] = '\0';
  in_A0[0x19] = '\0';
  in_A0[0x1a] = '\0';
  in_A0[0x1b] = '\0';
  in_A0[0x1c] = '\0';
  in_A0[0x1d] = '\0';
  in_A0[0x1e] = '\0';
  in_A0[0x1f] = '\0';
  in_A0[0x20] = '\0';
  in_A0[0x21] = '\0';
  in_A0[0x22] = '\0';
  in_A0[0x23] = '\0';
  in_A0[0x24] = '\0';
  in_A0[0x25] = '\0';
  in_A0[0x26] = '\0';
  in_A0[0x27] = '\0';
  in_A0[0x28] = '\0';
  in_A0[0x29] = '\0';
  in_A0[0x2a] = '\0';
  in_A0[0x2b] = '\0';
  in_A0[0x2c] = '\0';
  in_A0[0x2d] = '\0';
  in_A0[0x2e] = '\0';
  in_A0[0x2f] = '\0';
  in_A0[0x30] = '\0';
  in_A0[0x31] = '\0';
  in_A0[0x32] = '\0';
  in_A0[0x33] = '\0';
  in_A0[0x34] = '\0';
  in_A0[0x35] = '\0';
  in_A0[0x36] = '\0';
  in_A0[0x37] = '\0';
  in_A0[0x38] = '\0';
  in_A0[0x39] = '\0';
  in_A0[0x3a] = '\0';
  in_A0[0x3b] = '\0';
  in_A0[0x3c] = '\0';
  in_A0[0x3d] = '\0';
  in_A0[0x3e] = '\0';
  in_A0[0x3f] = '\0';
  in_A0[0x40] = '\0';
  in_A0[0x41] = '\0';
  in_A0[0x42] = '\0';
  in_A0[0x43] = '\0';
  in_A0[0x44] = '\0';
  in_A0[0x45] = '\0';
  in_A0[0x46] = '\0';
  in_A0[0x47] = '\0';
  in_A0[0x48] = '\0';
  in_A0[0x49] = '\0';
  in_A0[0x4a] = '\0';
  in_A0[0x4b] = '\0';
  in_A0[0x4c] = '\0';
  in_A0[0x4d] = '\0';
  in_A0[0x4e] = '\0';
  in_A0[0x4f] = '\0';
  in_A0[0x50] = '\0';
  in_A0[0x51] = '\0';
  in_A0[0x52] = '\0';
  in_A0[0x53] = '\0';
  in_A0[0x54] = '\0';
  in_A0[0x55] = '\0';
  in_A0[0x56] = '\0';
  in_A0[0x57] = '\0';
  in_A0[0x58] = '\0';
  in_A0[0x59] = '\0';
  in_A0[0x5a] = '\0';
  in_A0[0x5b] = '\0';
  in_A0[0x5c] = '\0';
  in_A0[0x5d] = '\0';
  in_A0[0x5e] = '\0';
  in_A0[0x5f] = '\0';
  in_A0[0x60] = '\0';
  in_A0[0x61] = '\0';
  in_A0[0x62] = '\0';
  in_A0[99] = '\0';
  in_A0[100] = '\0';
  in_A0[0x65] = '\0';
  in_A0[0x66] = '\0';
  in_A0[0x67] = '\0';
  in_A0[0x68] = '\0';
  in_A0[0x69] = '\0';
  in_A0[0x6a] = '\0';
  in_A0[0x6b] = '\0';
  in_A0[0x6c] = '\0';
  in_A0[0x6d] = '\0';
  in_A0[0x6e] = '\0';
  in_A0[0x6f] = '\0';
  in_A0[0x70] = '\0';
  in_A0[0x71] = '\0';
  in_A0[0x72] = '\0';
  in_A0[0x73] = '\0';
  in_A0[0x74] = '\0';
  in_A0[0x75] = '\0';
  in_A0[0x76] = '\0';
  in_A0[0x77] = '\0';
  in_A0[0x78] = '\0';
  in_A0[0x79] = '\0';
  in_A0[0x7a] = '\0';
  in_A0[0x7b] = '\0';
  in_A0[0x7c] = '\0';
  in_A0[0x7d] = '\0';
  in_A0[0x7e] = '\0';
  in_A0[0x7f] = '\0';
  return;
}

/* 0x07CBC  */
void sub_07cbc(void)

{
  char *extraout_A0;
  char *pcVar1;
  char *extraout_A0_00;
  
  estado_despacha();
  if (_fase == 7) {
    if (*(ushort *)(extraout_A0_00 + 0x10) <= (ushort)(_camera_x + 0x168U)) {
      return;
    }
  }
  else if ((ushort)(_camera_x - 0x60U) < *(ushort *)(extraout_A0_00 + 0x10)) {
    return;
  }
  pcVar1 = extraout_A0_00;
  if (*extraout_A0_00 == 'E') {
    sub_095e8();
    pcVar1 = extraout_A0;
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

/* 0x07CCE  */
void sub_07cce(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x10;
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 0x3a) = *(byte *)(in_A0 + 0x3a) | 1;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6debe;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006debe;
  puVar3 = (undefined1 *)(iVar2 + 0x6debf);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6dec0);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07CEA  */
void sub_07cea(void)

{
  short unaff_D6w;
  char unaff_D7b;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  undefined1 in_ZF;
  
  sub_06ad0();
  if (!(bool)in_ZF) {
    if (unaff_D7b != '\x05') {
      if (unaff_D7b == '\x03') {
        *(undefined2 *)(extraout_A1 + 0x7e) = 0;
        *(undefined1 *)(extraout_A1 + 0x7c) = 0;
        return;
      }
      if (unaff_D7b != '\x02') {
        return;
      }
    }
    *(byte *)(extraout_A0 + 0x3a) = *(byte *)(extraout_A0 + 0x3a) & 0xfe;
    sub_07e54();
    *(undefined2 *)(extraout_A0_00 + 0x1c) = *(undefined2 *)(unaff_D6w + 0x7d46);
    anim_define_mesmo_mapa();
    *(undefined2 *)(extraout_A0_01 + 0x24) = 0xfff9;
    *(undefined1 *)(extraout_A0_01 + 0x30) = 2;
    *(undefined1 *)(extraout_A0_01 + 0x47) = 0x18;
    *(byte *)(extraout_A0_01 + 1) = *(byte *)(extraout_A0_01 + 1) | 4;
    sub_06aca();
  }
  return;
}

/* 0x07D4A  */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Control flow encountered bad instruction data */
void sub_07d4a(void)

{
  ushort uVar1;
  int iVar2;
  code *pcVar3;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short unaff_D7w;
  code *in_A0;
  code *pcVar4;
  uint *unaff_A2;
  uint *unaff_A4;
  
  pcVar3 = (code *)(uint)*(ushort *)((short)((ushort)(byte)in_A0[0x30] * 2) + 0x7d52);
  pcVar4 = pcVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(in_A0[0x30]) {
  case (code)0x0:
    in_A0[1] = (code)((byte)in_A0[1] | 0x18);
    *(undefined2 *)(in_A0 + 0x10) = 0x3b0;
    *(undefined2 *)(in_A0 + 0x14) = 0xf0;
    *(undefined2 *)(in_A0 + 0x18) = 0;
    in_A0[1] = (code)((byte)in_A0[1] | 0x40);
    in_A0[0x30] = (code)((char)in_A0[0x30] + '\x01');
    *(undefined4 *)(in_A0 + 4) = 0x6e7ea;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    in_A0[10] = (code)0x0;
    iVar2 = (int)sRam0006e7ea;
    pcVar4 = (code *)(iVar2 + 0x6e7eb);
    in_A0[0xc] = *pcVar4;
    in_A0[0xd] = *pcVar4;
    uVar1 = *(ushort *)(iVar2 + 0x6e7ec);
    pcVar4 = pcVar4 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pcVar4 = pcVar4 + 2;
    }
    in_A0[2] = *pcVar4;
    in_A0[3] = pcVar4[1];
    return;
  case (code)0x1:
    return;
  case (code)0x2:
    halt_baddata();
  case (code)0x3:
    halt_baddata();
  case (code)0x4:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0x6:
    do {
      (*in_A0)();
      sub_10502();
      in_A0 = *(code **)((short)(_modo * 2) + 0x3ba);
    } while( true );
  case (code)0x7:
    halt_baddata();
  case (code)0x9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case (code)0xa:
    halt_baddata();
  }
  do {
    unaff_A2 = unaff_A2 + -1;
    *unaff_A2 = *unaff_A2 | 0xb4406d00;
    *unaff_A4 = *unaff_A4 | 0x30290014;
    if ((((unaff_D3w <= (short)pcVar3) && ((short)pcVar3 <= unaff_D4w)) &&
        (unaff_D5w <= *(short *)(pcVar4 + 0x18))) && (*(short *)(pcVar4 + 0x18) <= unaff_D6w)) {
      if (((7 < (byte)*pcVar4) && ((byte)*pcVar4 < 0xd)) &&
         ((pcVar4[0x51] == (code)0x0 && ((byte)pcVar4[0x50] < 3)))) {
        if (in_A0[0x60] != (code)0x0) {
          *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
        }
        in_A0[0x60] = *pcVar4;
        *(short *)(in_A0 + 0x5e) = (short)pcVar4;
LAB_000031da:
        *(short *)(pcVar4 + 0x52) = (short)in_A0;
        pcVar4[0x51] = (code)0x1;
        sub_02de6();
        return;
      }
      if (((*pcVar4 == (code)0x47) || (*pcVar4 == (code)0x4b)) ||
         ((*pcVar4 == (code)0x4c ||
          (((*pcVar4 == (code)0x4f || (*pcVar4 == (code)0x3f)) || (*pcVar4 == (code)0x40))))))
      goto LAB_000031da;
    }
    do {
      pcVar3 = pcVar4;
      pcVar4 = pcVar3 + 0x80;
      unaff_D7w = unaff_D7w + -1;
      if (unaff_D7w == -1) {
        return;
      }
    } while ((*(short *)(pcVar3 + 0x90) < in_D1w) || (unaff_D2w < *(short *)(pcVar3 + 0x90)));
    pcVar3 = (code *)(uint)*(ushort *)(pcVar3 + 0x94);
    unaff_A4 = unaff_A4 + 1;
  } while( true );
}

/* 0x07D56  */
void sub_07d56(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x18;
  *(undefined2 *)(in_A0 + 0x10) = 0x3b0;
  *(undefined2 *)(in_A0 + 0x14) = 0xf0;
  *(undefined2 *)(in_A0 + 0x18) = 0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6e7ea;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006e7ea;
  puVar3 = (undefined1 *)(iVar2 + 0x6e7eb);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6e7ec);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07D78  */
void sub_07d78(void)

{
  return;
}

/* 0x07D7A  */
/* WARNING: Instruction at (ram,0x0000317e) overlaps instruction at (ram,0x0000317c)
    */
/* WARNING: Control flow encountered bad instruction data */

void sub_07d7a(void)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  short unaff_D4w;
  short unaff_D5w;
  short unaff_D6w;
  short sVar4;
  short unaff_D7w;
  char cVar5;
  int in_A0;
  int extraout_A0;
  byte *pbVar6;
  undefined1 *puVar7;
  uint *unaff_A2;
  uint *unaff_A4;
  char *pcVar8;
  
  pbVar3 = (byte *)(uint)*(ushort *)((short)((ushort)*(byte *)(in_A0 + 0x30) * 2) + 0x7d82);
  pbVar6 = pbVar3;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(in_A0 + 0x30)) {
  case 0:
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
    *(undefined2 *)(in_A0 + 0x10) = 0x300;
    *(undefined2 *)(in_A0 + 0x14) = 0;
    *(undefined2 *)(in_A0 + 0x18) = 0xa0;
    *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined4 *)(in_A0 + 4) = 0x6e822;
    *(undefined2 *)(in_A0 + 0xe) = 0;
    *(undefined2 *)(in_A0 + 8) = 0;
    *(undefined1 *)(in_A0 + 10) = 0;
    iVar2 = (int)sRam0006e822;
    puVar7 = (undefined1 *)(iVar2 + 0x6e823);
    *(undefined1 *)(in_A0 + 0xc) = *puVar7;
    *(undefined1 *)(in_A0 + 0xd) = *puVar7;
    uVar1 = *(ushort *)(iVar2 + 0x6e824);
    puVar7 = puVar7 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      puVar7 = puVar7 + 2;
    }
    *(undefined1 *)(in_A0 + 2) = *puVar7;
    *(undefined1 *)(in_A0 + 3) = puVar7[1];
    return;
  case 1:
    if (DAT_fffffa15 == '\0') {
      return;
    }
    *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
    *(undefined4 *)(in_A0 + 0x24) = 0x85e00;
    cVar5 = -0x38;
    break;
  case 2:
    if (DAT_fffffa15 != '\0') {
      objeto_move();
      if (0x15f < *(ushort *)(extraout_A0 + 0x18)) {
        *(undefined2 *)(extraout_A0 + 0x18) = 0;
      }
      return;
    }
    *(undefined1 *)(in_A0 + 0x30) = 1;
    *(undefined2 *)(in_A0 + 0x18) = 0xa0;
    cVar5 = -0x37;
    break;
  case 3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 4:
    halt_baddata();
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((((unaff_D3w <= (short)pbVar3) && ((short)pbVar3 <= unaff_D4w)) &&
          (unaff_D5w <= *(short *)(pbVar6 + 0x18))) && (*(short *)(pbVar6 + 0x18) <= unaff_D6w)) {
        if (((7 < *pbVar6) && (*pbVar6 < 0xd)) && ((pbVar6[0x51] == 0 && (pbVar6[0x50] < 3)))) {
          if (*(char *)(in_A0 + 0x60) != '\0') {
            *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
          }
          *(byte *)(in_A0 + 0x60) = *pbVar6;
          *(short *)(in_A0 + 0x5e) = (short)pbVar6;
LAB_000031da:
          *(short *)(pbVar6 + 0x52) = (short)in_A0;
          pbVar6[0x51] = 1;
          sub_02de6();
          return;
        }
        if (((*pbVar6 == 0x47) || (*pbVar6 == 0x4b)) ||
           ((*pbVar6 == 0x4c || (((*pbVar6 == 0x4f || (*pbVar6 == 0x3f)) || (*pbVar6 == 0x40))))))
        goto LAB_000031da;
      }
      do {
        pbVar3 = pbVar6;
        pbVar6 = pbVar3 + 0x80;
        unaff_D7w = unaff_D7w + -1;
        if (unaff_D7w == -1) {
          return;
        }
      } while ((*(short *)(pbVar3 + 0x90) < in_D1w) || (unaff_D2w < *(short *)(pbVar3 + 0x90)));
      pbVar3 = (byte *)(uint)*(ushort *)(pbVar3 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case 7:
    *pcRamffff9fbf = *pcRamffff9fbf + '\x03';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 8:
    halt_baddata();
  }
  sVar4 = 2;
  pcVar8 = &som_fila;
  do {
    if (cVar5 == *pcVar8) {
      return;
    }
    sVar4 = sVar4 + -1;
    pcVar8 = pcVar8 + 1;
  } while (sVar4 != -1);
  sVar4 = 2;
  pcVar8 = &som_fila;
  do {
    if (*pcVar8 == '\0') {
      *pcVar8 = cVar5;
      return;
    }
    pcVar8 = pcVar8 + 1;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x07D88  */
void sub_07d88(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
  *(undefined2 *)(in_A0 + 0x10) = 0x300;
  *(undefined2 *)(in_A0 + 0x14) = 0;
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6e822;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006e822;
  puVar3 = (undefined1 *)(iVar2 + 0x6e823);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6e824);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07DAA  */
void sub_07daa(void)

{
  short sVar1;
  int in_A0;
  char *pcVar2;
  
  if (DAT_fffffa15 == '\0') {
    return;
  }
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 0x24) = 0x85e00;
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x38) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x38;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07DC4  */
void sub_07dc4(void)

{
  short sVar1;
  int in_A0;
  int extraout_A0;
  char *pcVar2;
  
  if (DAT_fffffa15 != '\0') {
    objeto_move();
    if (0x15f < *(ushort *)(extraout_A0 + 0x18)) {
      *(undefined2 *)(extraout_A0 + 0x18) = 0;
    }
    return;
  }
  *(undefined1 *)(in_A0 + 0x30) = 1;
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == -0x37) {
      return;
    }
    sVar1 = sVar1 + -1;
    pcVar2 = pcVar2 + 1;
  } while (sVar1 != -1);
  sVar1 = 2;
  pcVar2 = &som_fila;
  do {
    if (*pcVar2 == '\0') {
      *pcVar2 = -0x37;
      return;
    }
    pcVar2 = pcVar2 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07DF0  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000002a) overlaps instruction at (ram,0x00000028)
    */
/* WARNING: Type propagation algorithm not settling */
byte * sub_07df0(void)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar7;
  byte *pbVar5;
  ushort uVar6;
  short sVar8;
  short sVar9;
  short in_D1w;
  short unaff_D2w;
  short unaff_D3w;
  ushort unaff_D4w;
  short unaff_D5w;
  uint uVar10;
  short unaff_D6w;
  uint unaff_D7;
  int extraout_A0;
  undefined1 *extraout_A0_00;
  undefined1 *extraout_A0_01;
  undefined1 *puVar11;
  int extraout_A0_02;
  char *extraout_A0_03;
  int extraout_A0_04;
  char *extraout_A0_05;
  char *extraout_A0_06;
  char *extraout_A0_07;
  char *in_A0;
  char *extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  char *extraout_A0_13;
  int extraout_A0_14;
  int extraout_A0_15;
  int extraout_A0_16;
  int extraout_A0_17;
  byte *pbVar12;
  uint *extraout_A1;
  byte *extraout_A1_00;
  byte *extraout_A1_01;
  char *pcVar13;
  int extraout_A1_02;
  uint *unaff_A2;
  int unaff_A3;
  uint *unaff_A4;
  ushort *unaff_A5;
  byte *unaff_A6;
  bool bVar14;
  undefined1 uVar15;
  
  uVar6 = *(ushort *)((short)((ushort)(byte)in_A0[0x30] * 2) + 0x7df8);
  pbVar5 = (byte *)(uint)uVar6;
  uVar15 = (undefined1)(uVar6 >> 8);
  pbVar4 = pbVar5;
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(in_A0[0x30]) {
  case '\0':
    in_A0[1] = in_A0[1] | 8;
    in_A0[0x10] = '\x03';
    in_A0[0x11] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\x01';
    in_A0[0x18] = '\0';
    in_A0[0x19] = -0x60;
    goto sub_06abc;
  case '\x01':
    return pbVar5;
  case '\x02':
  case '\x1d':
    goto code_r0x00000028;
  case '\x03':
  case '\x1b':
  case '\a':
  case ';':
  case '<':
    goto code_r0x00000014;
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x05':
  case '\b':
  case '\v':
    do {
      unaff_A2 = unaff_A2 + -1;
      *unaff_A2 = *unaff_A2 | 0xb4406d00;
      *unaff_A4 = *unaff_A4 | 0x30290014;
      if ((unaff_D3w <= (short)pbVar5) && ((short)pbVar5 <= (short)unaff_D4w)) {
        uVar6 = *(ushort *)(pbVar4 + 0x18);
        pbVar5 = (byte *)(uint)uVar6;
        if ((unaff_D5w <= (short)uVar6) && ((short)uVar6 <= unaff_D6w)) {
          if ((((7 < *pbVar4) && (*pbVar4 < 0xd)) && (pbVar4[0x51] == 0)) && (pbVar4[0x50] < 3)) {
            if (in_A0[0x60] != '\0') {
              *(undefined1 *)(*(short *)(in_A0 + 0x5e) + 0x51) = 0;
            }
            in_A0[0x60] = *pbVar4;
            *(short *)(in_A0 + 0x5e) = (short)pbVar4;
LAB_000031da:
            *(short *)(pbVar4 + 0x52) = (short)in_A0;
            pbVar4[0x51] = 1;
            pbVar4 = (byte *)sub_02de6();
            return pbVar4;
          }
          if ((((*pbVar4 == 0x47) || (*pbVar4 == 0x4b)) ||
              ((*pbVar4 == 0x4c || ((*pbVar4 == 0x4f || (*pbVar4 == 0x3f)))))) || (*pbVar4 == 0x40))
          goto LAB_000031da;
        }
      }
      do {
        pbVar12 = pbVar4;
        pbVar4 = pbVar12 + 0x80;
        uVar6 = (short)unaff_D7 - 1;
        unaff_D7 = (uint)uVar6;
        if (uVar6 == 0xffff) {
          return pbVar5;
        }
        uVar6 = *(ushort *)(pbVar12 + 0x90);
        pbVar5 = (byte *)(uint)uVar6;
      } while (((short)uVar6 < in_D1w) || (unaff_D2w < (short)uVar6));
      pbVar5 = (byte *)(uint)*(ushort *)(pbVar12 + 0x94);
      unaff_A4 = unaff_A4 + 1;
    } while( true );
  case '\x06':
    *pcRamffff9fbf = *pcRamffff9fbf + '\x03';
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\n':
  case '>':
  case '?':
    goto code_r0x00000014;
  case '\f':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\r':
  case 'A':
  case 'B':
    goto code_r0x00000018;
  case '\x0e':
  case ' ':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x0f':
  case '\x15':
  case '!':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x10':
  case '\"':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x11':
  case '\x16':
  case '#':
  case '+':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x13':
  case '-':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x14':
    sVar8 = unaff_D2w + in_D1w;
    if (((short)uVar6 < sVar8) || (sVar8 = unaff_D3w + sVar8, sVar8 < (short)uVar6)) {
      *(short *)(in_A0 + 0x10) = sVar8;
    }
    sVar8 = 2;
    uVar6 = *(ushort *)(in_A0 + 0x14);
    if (1 < (short)uVar6) {
      sVar8 = 0x70;
      if (_fase == 6) {
        sVar8 = 0xa0;
      }
      if ((short)uVar6 <= sVar8) {
        return (byte *)(uint)uVar6;
      }
    }
    *(short *)(in_A0 + 0x14) = sVar8;
    return (byte *)(uint)uVar6;
  case '\x17':
    if ((*(short *)(in_A0 + 0x32) < 0) || (*(short *)(in_A0 + 0x32) == 0)) {
      if (in_A0[0x30] != '\0') {
        sub_106da();
        jog_larga_arma();
        *(byte *)(extraout_A0 + 0x59) = *(byte *)(extraout_A0 + 0x59) | 2;
        if (*(short *)(extraout_A0 + 0x4c) != 0) {
          iVar3 = 2;
          if (*(char *)(int)*(short *)(extraout_A0 + 0x4c) == '\x01') {
            iVar3 = 1;
          }
          *(byte *)(extraout_A0 + 0x37) = *(byte *)(extraout_A0 + 0x37) | '\x01' << iVar3;
          *(undefined2 *)(extraout_A0 + 0x4c) = 0;
        }
        if ((*(short *)(extraout_A0 + 0x7e) != 0) &&
           (uVar6 = *(ushort *)(*(short *)(extraout_A0 + 0x7e) + 0x10),
           *(undefined1 *)(extraout_A0 + 0x30) = 0, uVar6 < *(ushort *)(extraout_A0 + 0x10))) {
          *(undefined1 *)(extraout_A0 + 0x30) = 1;
        }
        *(undefined1 *)(extraout_A0 + 0x40) = 0;
        sub_02ee8();
        *(undefined4 *)(extraout_A0_00 + 0x24) = 0xfff70000;
        iVar3 = -0xdf;
        if (extraout_A0_00 != &jogador1) {
          iVar3 = -0xdc;
        }
        puVar11 = extraout_A0_00;
        if (*(char *)(iVar3 + -1) != '\0') {
          sub_10dca();
          puVar11 = extraout_A0_01;
        }
        sVar8 = 0;
        sVar9 = 10;
        pbVar4 = &vidas_p1;
        if (puVar11 != &jogador1) {
          sVar8 = 0x34;
          sVar9 = -0x1a;
          pbVar4 = &vidas_p2;
        }
        iVar3 = (int)sVar8;
        uVar6 = (ushort)*pbVar4;
        if (0xf < *pbVar4) {
          uVar6 = 9;
        }
        *(ushort *)(&DAT_00ff6020 + iVar3) = uVar6 * 2 + 0x6c0;
        *(ushort *)(&DAT_00ff6070 + iVar3) = uVar6 * 2 + 0x6c1;
        uVar6 = (ushort)pbVar4[1];
        if (0xf < pbVar4[1]) {
          uVar6 = 9;
        }
        *(ushort *)((int)(&DAT_00ff6020 + iVar3) + (int)sVar9) = uVar6 * 2 + 0x6c0;
        uVar6 = uVar6 * 2 + 0x6c1;
        *(ushort *)(&DAT_00ff6070 + sVar9 + iVar3) = uVar6;
        return (byte *)(uint)uVar6;
      }
      return pbVar5;
    }
    if (in_A0[0x7c] != '\x01') {
      return pbVar5;
    }
    in_A0[0x37] = '\0';
    if (*(short *)(in_A0 + 0x4c) != 0) {
      pcVar13 = (char *)(int)*(short *)(in_A0 + 0x4c);
      if (*pcVar13 == '\x01') {
        pcVar13[0x7d] = '\x05';
        in_A0[0x37] = in_A0[0x37] | 2;
      }
      else {
        if (((byte)in_A0[0x30] < 0x78) || (0x7d < (byte)in_A0[0x30])) {
          bVar7 = in_A0[0x7d];
          in_A0[0x7d] = '\x05';
          goto sub_033be;
        }
        pcVar13[0x37] = pcVar13[0x37] | 4;
      }
    }
    bVar7 = in_A0[0x7d];
sub_033be:
                    /* WARNING: Could not recover jumptable at 0x000033c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pbVar4 = (byte *)(*(code *)(*(short *)((short)((ushort)bVar7 * 2) + 0x33c8) + 0x33c8))();
    return pbVar4;
  case '\x18':
    in_A0[0x60] = '\b';
    in_A0[1] = in_A0[1] | 1;
sub_06abc:
    in_A0[1] = in_A0[1] | 0x40;
    in_A0[0x30] = in_A0[0x30] + '\x01';
    in_A0[4] = '\0';
    in_A0[5] = '\x06';
    in_A0[6] = -0x18;
    in_A0[7] = 'L';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    iVar3 = (int)sRam0006e84c;
    pcVar13 = (char *)(iVar3 + 0x6e84d);
    in_A0[0xc] = *pcVar13;
    in_A0[0xd] = *pcVar13;
    uVar6 = *(ushort *)(iVar3 + 0x6e84e);
    pbVar4 = (byte *)(uVar6 & 0xffff7fff);
    pcVar13 = pcVar13 + (short)pbVar4;
    if ((uVar6 & 0x8000) != 0) {
      pcVar13 = pcVar13 + 2;
    }
    in_A0[2] = *pcVar13;
    in_A0[3] = pcVar13[1];
    return pbVar4;
  case '\x19':
    cVar2 = in_A0[0x60] + -1;
    in_A0[0x60] = cVar2;
    if (cVar2 != '\0') {
      return pbVar5;
    }
    DAT_fffffa0d = 1;
    if (*in_A0 == 'E') {
      pbVar5 = (byte *)sub_095e8();
      in_A0 = extraout_A0_05;
    }
    goto sub_103d0;
  case '\x1a':
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    pbVar4 = (byte *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      pbVar4 = (byte *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return pbVar4;
  case '\x1c':
  case '&':
    break;
  case '$':
    in_A0[(short)uVar6 + 1] = in_A0[(short)uVar6 + 1] | 0xe8;
    pbVar4 = (byte *)((int)pbVar5 * 2 + -0x18);
    *pbVar4 = *pbVar4 | 0x75;
    bVar7 = (byte)uVar6 | 0x31;
    bVar14 = (int)((uint)bVar7 << 0x18) < 0;
    if (bVar7 != 0) goto LAB_0000ecb2;
    in_A0[0x50] = '\b';
    anim_define_virado_ao_alvo();
    pbVar5 = (byte *)(int)*(short *)(extraout_A0_13 + 0x42);
    in_A0 = extraout_A0_13;
  case '\x12':
    *(undefined2 *)(in_A0 + 0x54) = *(undefined2 *)(pbVar5 + 0x1c);
    in_A0[0x51] = '\x05';
    in_A0[0x52] = '0';
    bVar14 = false;
LAB_0000ecb2:
    pbVar4 = (byte *)contato_troca_estado();
    if (!bVar14) {
      vira_para_o_alvo();
      if (*(char *)(extraout_A0_14 + 0x40) != '\0') {
        uVar6 = *(short *)(extraout_A1_02 + 0x10) - *(short *)(extraout_A0_14 + 0x10);
        if ((short)uVar6 < 0) {
          uVar6 = -uVar6;
        }
        if (uVar6 < 0x40) {
          *(undefined2 *)(extraout_A0_14 + 0x30) = 0xc00;
          return (byte *)(uint)uVar6;
        }
      }
      uVar6 = *(ushort *)(extraout_A1_02 + 0x1c);
      pbVar4 = (byte *)(uint)uVar6;
      if ((uVar6 == *(ushort *)(extraout_A0_14 + 0x54)) ||
         (cVar2 = *(char *)(extraout_A0_14 + 0x51) + -1, *(char *)(extraout_A0_14 + 0x51) = cVar2,
         iVar3 = extraout_A0_14, cVar2 != '\0')) {
        *(ushort *)(extraout_A0_14 + 0x54) = uVar6;
        uVar15 = uVar6 == 0;
        ponto_ao_lado_com_recuo();
        pbVar4 = (byte *)vai_ao_ponto();
        if ((bool)uVar15) {
          *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) | 4;
          pbVar4 = (byte *)sub_09fe6();
          if (*(char *)(extraout_A0_16 + 0x50) != '\0') {
            *(char *)(extraout_A0_16 + 0x50) = *(char *)(extraout_A0_16 + 0x50) + -1;
            return pbVar4;
          }
          bVar7 = *(byte *)(extraout_A0_16 + 1);
          bVar14 = (bVar7 & 4) == 0;
          *(byte *)(extraout_A0_16 + 1) = bVar7 | 4;
          cenario_colisao_le();
          if (bVar14) {
            *(int *)(extraout_A0_10 + 0x24) = *(int *)(extraout_A0_10 + 0x24) + 0x12000;
            if (((*(byte *)(extraout_A0_10 + 0x25) & 0x80) == 0) &&
               (0xfffff < *(uint *)(extraout_A0_10 + 0x24))) {
              *(undefined4 *)(extraout_A0_10 + 0x24) = 0x100000;
            }
            iVar3 = *(int *)(extraout_A0_10 + 0x24) + *(int *)(extraout_A0_10 + 0x18);
            *(int *)(extraout_A0_10 + 0x18) = iVar3;
            bVar14 = iVar3 == 0;
            cenario_colisao_le();
            if (bVar14) {
              if (0xff < unaff_D6w) {
                extraout_A0_08[1] = extraout_A0_08[1] | 0x10;
              }
              if (*(short *)(extraout_A0_08 + 0x18) < 0xfc) {
                return (byte *)0x0;
              }
            }
            else if (*(short *)(extraout_A0_08 + 0x18) < 0xfd) {
              if (((*(ushort *)(extraout_A0_08 + 8) & 0xfffd) == 4) &&
                 (0xd < (ushort)(*(short *)(extraout_A0_08 + 0x18) - unaff_D6w))) {
                if (unaff_D6w != 0) {
                  return (byte *)0x0;
                }
              }
              else {
                *(short *)(extraout_A0_08 + 0x18) = unaff_D6w;
                if (unaff_D6w != 0) {
                  return (byte *)0x1;
                }
              }
            }
            if (*extraout_A0_08 != '(') {
              sub_0997e();
              sub_095e8();
              *(undefined2 *)(extraout_A0_09 + 0x30) = 0x600;
            }
            return (byte *)0x0;
          }
          pbVar4 = (byte *)sub_0ad18();
          iVar3 = extraout_A0_11;
          if ((unaff_D6w != 0) && (uVar15 = unaff_D6w == 0xf0, unaff_D6w < 0xf1)) {
            sub_09f96();
            pbVar4 = (byte *)colisao_com_objetos();
            if ((bool)uVar15) {
              return pbVar4;
            }
            iVar3 = extraout_A0_12;
            if (*(char *)(extraout_A0_12 + 0x30) == '\a') {
              *(undefined2 *)(extraout_A0_12 + 0x30) = 0x100;
              return pbVar4;
            }
          }
          *(undefined2 *)(iVar3 + 0x30) = 0x700;
          return pbVar4;
        }
        cVar2 = *(char *)(extraout_A0_15 + 0x52) + -1;
        *(char *)(extraout_A0_15 + 0x52) = cVar2;
        iVar3 = extraout_A0_15;
        if (cVar2 != '\0') {
          *(byte *)(extraout_A0_15 + 1) = *(byte *)(extraout_A0_15 + 1) & 0xfb;
          *(undefined1 *)(extraout_A0_15 + 0x50) = 8;
          *(undefined1 *)(extraout_A0_15 + 10) = 1;
          *(undefined1 *)(extraout_A0_15 + 0xd) = 1;
          return pbVar4;
        }
      }
      *(undefined2 *)(iVar3 + 0x30) = 0x900;
    }
    return pbVar4;
  case '%':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\'':
    if (unaff_D6w == 0x1000) {
      in_A0[0x14] = '\0';
      in_A0[0x15] = '@';
    }
    return pbVar5;
  case '(':
    uVar10 = _DAT_00c00004;
    do {
      do {
        _DAT_00c00004 = uVar10;
        pbVar4 = unaff_A6 + 1;
        *unaff_A5 = unaff_D4w | 6 | (ushort)*unaff_A6;
        unaff_D2w = unaff_D2w + -1;
        unaff_A6 = pbVar4;
        uVar10 = _DAT_00c00004;
      } while (unaff_D2w != -1);
      unaff_D7 = unaff_D7 + 0x800000;
      unaff_D5w = unaff_D5w + -1;
      unaff_D2w = unaff_D6w;
      uVar10 = unaff_D7;
    } while (unaff_D5w != -1);
    return pbVar5;
  case '*':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
    uVar15 = (in_A0[1] & 4U) == 0;
    if ((!(bool)uVar15) && (uVar15 = false, in_A0[10] == '\x01')) {
      bVar7 = in_A0[1];
      uVar15 = (bVar7 & 4) == 0;
      in_A0[1] = bVar7 & 0xfb;
    }
    sub_09f56();
    pbVar4 = (byte *)gravidade_e_chao();
    if (!(bool)uVar15) {
      pbVar4 = (byte *)som_toca();
      if ((*(byte *)(extraout_A0_17 + 0x31) & 0x80) == 0) {
        *(undefined2 *)(extraout_A0_17 + 0x30) = 0x100;
        return pbVar4;
      }
      *(undefined2 *)(extraout_A0_17 + 0x30) = 0xe00;
    }
    return pbVar4;
  case '.':
    uVar10 = *unaff_A2;
    do {
      *unaff_A6 = 0x17;
      unaff_A6[0xb] = 1;
      *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)pbVar4;
      *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(pbVar4 + 2);
      sVar8 = *(short *)(pbVar4 + 4);
      *(short *)(unaff_A6 + 0x18) = sVar8;
      bVar14 = sVar8 == 0;
      uVar6 = (short)uVar10 - 1;
      uVar10 = (uint)uVar6;
      if (uVar6 == 0xffff) break;
      pbVar5 = (byte *)sub_07eea();
      in_A0 = extraout_A0_06;
      pbVar4 = extraout_A1_00;
    } while ((bVar14) ||
            (pbVar5 = (byte *)sub_07e92(), in_A0 = extraout_A0_07, pbVar4 = extraout_A1_01, bVar14))
    ;
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\b';
    in_A0[0x30] = in_A0[0x30] + '\x01';
    return pbVar5;
  case '/':
    while (unaff_D4w = unaff_D4w - 1, unaff_D4w != 0xffff) {
      sub_1290a();
    }
    _passos_fade = 0x40;
    pbVar4 = (byte *)paleta_carrega_alvo();
    if (DAT_fffffc0a != '\0') {
      DAT_fffffa09 = 1;
      return pbVar4;
    }
    DAT_fffffa09 = 3;
    return pbVar4;
  case '0':
  case '3':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '1':
    sVar8 = *(short *)(in_A0 + 0x50) + -1;
    *(short *)(in_A0 + 0x50) = sVar8;
    if (sVar8 != 0) {
      return pbVar5;
    }
    DAT_fffffa1a = 0;
sub_103d0:
    in_A0[0] = '\0';
    in_A0[1] = '\0';
    in_A0[2] = '\0';
    in_A0[3] = '\0';
    in_A0[4] = '\0';
    in_A0[5] = '\0';
    in_A0[6] = '\0';
    in_A0[7] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    in_A0[0xb] = '\0';
    in_A0[0xc] = '\0';
    in_A0[0xd] = '\0';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[0x10] = '\0';
    in_A0[0x11] = '\0';
    in_A0[0x12] = '\0';
    in_A0[0x13] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\0';
    in_A0[0x16] = '\0';
    in_A0[0x17] = '\0';
    in_A0[0x18] = '\0';
    in_A0[0x19] = '\0';
    in_A0[0x1a] = '\0';
    in_A0[0x1b] = '\0';
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x20] = '\0';
    in_A0[0x21] = '\0';
    in_A0[0x22] = '\0';
    in_A0[0x23] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    in_A0[0x28] = '\0';
    in_A0[0x29] = '\0';
    in_A0[0x2a] = '\0';
    in_A0[0x2b] = '\0';
    in_A0[0x2c] = '\0';
    in_A0[0x2d] = '\0';
    in_A0[0x2e] = '\0';
    in_A0[0x2f] = '\0';
    in_A0[0x30] = '\0';
    in_A0[0x31] = '\0';
    in_A0[0x32] = '\0';
    in_A0[0x33] = '\0';
    in_A0[0x34] = '\0';
    in_A0[0x35] = '\0';
    in_A0[0x36] = '\0';
    in_A0[0x37] = '\0';
    in_A0[0x38] = '\0';
    in_A0[0x39] = '\0';
    in_A0[0x3a] = '\0';
    in_A0[0x3b] = '\0';
    in_A0[0x3c] = '\0';
    in_A0[0x3d] = '\0';
    in_A0[0x3e] = '\0';
    in_A0[0x3f] = '\0';
    in_A0[0x40] = '\0';
    in_A0[0x41] = '\0';
    in_A0[0x42] = '\0';
    in_A0[0x43] = '\0';
    in_A0[0x44] = '\0';
    in_A0[0x45] = '\0';
    in_A0[0x46] = '\0';
    in_A0[0x47] = '\0';
    in_A0[0x48] = '\0';
    in_A0[0x49] = '\0';
    in_A0[0x4a] = '\0';
    in_A0[0x4b] = '\0';
    in_A0[0x4c] = '\0';
    in_A0[0x4d] = '\0';
    in_A0[0x4e] = '\0';
    in_A0[0x4f] = '\0';
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\0';
    in_A0[0x52] = '\0';
    in_A0[0x53] = '\0';
    in_A0[0x54] = '\0';
    in_A0[0x55] = '\0';
    in_A0[0x56] = '\0';
    in_A0[0x57] = '\0';
    in_A0[0x58] = '\0';
    in_A0[0x59] = '\0';
    in_A0[0x5a] = '\0';
    in_A0[0x5b] = '\0';
    in_A0[0x5c] = '\0';
    in_A0[0x5d] = '\0';
    in_A0[0x5e] = '\0';
    in_A0[0x5f] = '\0';
    in_A0[0x60] = '\0';
    in_A0[0x61] = '\0';
    in_A0[0x62] = '\0';
    in_A0[99] = '\0';
    in_A0[100] = '\0';
    in_A0[0x65] = '\0';
    in_A0[0x66] = '\0';
    in_A0[0x67] = '\0';
    in_A0[0x68] = '\0';
    in_A0[0x69] = '\0';
    in_A0[0x6a] = '\0';
    in_A0[0x6b] = '\0';
    in_A0[0x6c] = '\0';
    in_A0[0x6d] = '\0';
    in_A0[0x6e] = '\0';
    in_A0[0x6f] = '\0';
    in_A0[0x70] = '\0';
    in_A0[0x71] = '\0';
    in_A0[0x72] = '\0';
    in_A0[0x73] = '\0';
    in_A0[0x74] = '\0';
    in_A0[0x75] = '\0';
    in_A0[0x76] = '\0';
    in_A0[0x77] = '\0';
    in_A0[0x78] = '\0';
    in_A0[0x79] = '\0';
    in_A0[0x7a] = '\0';
    in_A0[0x7b] = '\0';
    in_A0[0x7c] = '\0';
    in_A0[0x7d] = '\0';
    in_A0[0x7e] = '\0';
    in_A0[0x7f] = '\0';
    return pbVar5;
  case '2':
    in_A0[0x34] = in_A0[0x34] & 0xf;
    bVar7 = (byte)uVar6 >> 4;
    in_A0[0x42] = in_A0[0x42] & 0xfe;
    in_A0[0x42] = bVar7 | in_A0[0x42];
    return (byte *)(uint)CONCAT11(uVar15,bVar7);
  case '4':
  case '7':
    pbVar4 = (byte *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return pbVar4;
  case '5':
    goto code_r0x00000088;
  case '6':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '8':
    *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
    break;
  case '9':
    sVar8 = *(short *)(in_A0 + 0x50) + -1;
    *(short *)(in_A0 + 0x50) = sVar8;
    if (sVar8 == 0) {
      bVar7 = DAT_fffffa51 & 2;
      DAT_fffffa51 = DAT_fffffa51 | 2;
      if (bVar7 == 0) {
        pbVar5 = (byte *)sub_05976();
        in_A0 = extraout_A0_03;
      }
      in_A0[0x30] = in_A0[0x30] + '\x01';
      in_A0[0x52] = '\x02';
      in_A0[0x53] = '\x01';
      in_A0[0x54] = '\0';
      in_A0[0x55] = '\0';
      if (*(ushort *)(in_A0 + 0x56) < 0xf) {
        bVar7 = in_A0[0xb];
        if (bVar7 == 0) {
          sub_06652();
          bVar7 = 0xff;
        }
        bVar14 = false;
        pbVar4 = (byte *)sub_07ebe();
        if (!bVar14) {
          *(char *)(extraout_A0_04 + 0x30) = *(char *)(extraout_A0_04 + 0x30) + -1;
          *(undefined2 *)(extraout_A0_04 + 0x50) = 1;
          return pbVar4;
        }
        sVar8 = *(short *)(extraout_A0_04 + 0x56) + 1;
        *(short *)(unaff_A6 + 0x56) = sVar8;
        *unaff_A6 = 0xe;
        *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_04 + 0x10);
        *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_04 + 0x14);
        *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_04 + 0x18);
        *(short *)(unaff_A6 + 0x14) = (short)*(char *)(sVar8 + 0x66a5) + *(short *)(unaff_A6 + 0x14)
        ;
        uVar6 = (ushort)*(char *)(sVar8 + 0x66b4);
        if ((char)bVar7 < '\0') {
          uVar6 = -uVar6;
        }
        *(ushort *)(unaff_A6 + 0x10) = uVar6 + *(short *)(unaff_A6 + 0x10);
        unaff_A6[0xb] = bVar7;
        return (byte *)(uint)uVar6;
      }
    }
    return pbVar5;
  case ':':
  case '=':
  case '@':
    if (((uVar6 != 0) && ((in_A0[0x55] & 0x20U) != 0)) && ((in_A0[0x54] & 1U) != 0)) {
      in_A0[0x45] = '\0';
      in_A0[0x46] = '\x01';
    }
    bVar7 = in_A0[0x30];
    bVar1 = bVar7 & 0xfe;
    pbVar4 = (byte *)(CONCAT11(uVar15,bVar7) & 0xfffffffe);
    if ((((((bVar1 != 0x56) && (bVar1 != 0x72)) &&
          ((bVar1 != 0x76 && ((bVar1 != 0x80 && (bVar1 != 0x82)))))) && (bVar1 != 0x84)) &&
        ((((bVar1 != 0x88 && (bVar1 != 0x8c)) && (bVar1 != 0x90)) &&
         ((bVar1 != 0x92 && (bVar1 != 0x94)))))) &&
       ((pbVar4 = (byte *)(CONCAT11(uVar15,bVar7) & 0xfffffffe ^ 0x52), bVar1 != 0x52 &&
        (*(int *)(in_A0 + 0x24) == 0)))) {
      sVar8 = *(short *)(in_A0 + 0x4c);
      if (sVar8 != 0) {
        if (*(char *)(int)sVar8 == '\x01') {
          if (*(char *)(sVar8 + 0x60) == '\0') {
            sub_02ee8();
          }
          else {
            sub_02de6();
          }
        }
        else {
          in_A0[0x7d] = '\0';
          in_A0[0x37] = in_A0[0x37] | 2;
          pbVar4 = (byte *)((char *)(int)sVar8 + 0x37);
          *pbVar4 = *pbVar4 | 4;
        }
      }
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\x01';
      in_A0[0x26] = -0x80;
      in_A0[0x27] = '\0';
      pbVar4 = (byte *)sub_02ee8();
      if (*(char *)(extraout_A0_02 + 0x60) != '\0') {
        *(undefined1 *)(extraout_A0_02 + 0x60) = 0;
        pbVar4 = (byte *)sub_0b17e();
        *(undefined2 *)(extraout_A0_02 + 0x5e) = 0;
      }
      return pbVar4;
    }
    return pbVar4;
  case 'C':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 'D':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x00000060:
code_r0x00000088:
  halt_baddata();
code_r0x00000014:
code_r0x00000018:
code_r0x00000028:
  goto code_r0x00000060;
}

/* 0x07DFC  */
void sub_07dfc(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 8;
  *(undefined2 *)(in_A0 + 0x10) = 0x300;
  *(undefined2 *)(in_A0 + 0x14) = 1;
  *(undefined2 *)(in_A0 + 0x18) = 0xa0;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6e84c;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006e84c;
  puVar3 = (undefined1 *)(iVar2 + 0x6e84d);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6e84e);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07E1E  */
void sub_07e1e(void)

{
  return;
}

/* 0x07E20  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0000002a) overlaps instruction at (ram,0x00000028)
    */
undefined2 * sub_07e20(void)

{
  short sVar1;
  byte bVar2;
  char cVar3;
  undefined2 *puVar4;
  byte bVar6;
  ushort uVar5;
  short unaff_D2w;
  ushort unaff_D4w;
  short unaff_D5w;
  uint uVar7;
  short unaff_D6w;
  int unaff_D7;
  int extraout_A0;
  char *extraout_A0_00;
  int extraout_A0_01;
  char *extraout_A0_02;
  char *extraout_A0_03;
  char *extraout_A0_04;
  char *in_A0;
  char *extraout_A0_05;
  int extraout_A0_06;
  int iVar8;
  int extraout_A0_07;
  int extraout_A0_08;
  int extraout_A0_09;
  int extraout_A0_10;
  int extraout_A0_11;
  int extraout_A0_12;
  int extraout_A0_13;
  int extraout_A0_14;
  uint *extraout_A1;
  undefined2 *extraout_A1_00;
  undefined2 *extraout_A1_01;
  undefined2 *puVar9;
  char *pcVar10;
  int extraout_A1_02;
  uint *unaff_A2;
  int unaff_A3;
  ushort *unaff_A5;
  byte *pbVar11;
  byte *unaff_A6;
  bool bVar12;
  undefined1 uVar13;
  
  uVar5 = *(ushort *)((short)((ushort)(byte)in_A0[0x30] * 2) + 0x7e28);
  puVar4 = (undefined2 *)(uint)uVar5;
  uVar13 = (undefined1)(uVar5 >> 8);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(in_A0[0x30]) {
  case '\0':
    in_A0[0x60] = '\b';
    in_A0[1] = in_A0[1] | 1;
    in_A0[1] = in_A0[1] | 0x40;
    in_A0[0x30] = in_A0[0x30] + '\x01';
    in_A0[4] = '\0';
    in_A0[5] = '\x06';
    in_A0[6] = -0x18;
    in_A0[7] = 'L';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    iVar8 = (int)sRam0006e84c;
    pcVar10 = (char *)(iVar8 + 0x6e84d);
    in_A0[0xc] = *pcVar10;
    in_A0[0xd] = *pcVar10;
    uVar5 = *(ushort *)(iVar8 + 0x6e84e);
    puVar4 = (undefined2 *)(uVar5 & 0xffff7fff);
    pcVar10 = pcVar10 + (short)puVar4;
    if ((uVar5 & 0x8000) != 0) {
      pcVar10 = pcVar10 + 2;
    }
    in_A0[2] = *pcVar10;
    in_A0[3] = pcVar10[1];
    return puVar4;
  case '\x01':
    cVar3 = in_A0[0x60] + -1;
    in_A0[0x60] = cVar3;
    if (cVar3 != '\0') {
      return puVar4;
    }
    DAT_fffffa0d = 1;
    if (*in_A0 == 'E') {
      puVar4 = (undefined2 *)sub_095e8();
      in_A0 = extraout_A0_02;
    }
    goto sub_103d0;
  case '\x02':
    sub_07f00();
    _tab_sprites = 0;
    mapa_bytes_carrega();
    mapa_bytes_carrega();
    sub_011d4();
    sub_012e4();
    puVar4 = (undefined2 *)sub_01370();
    if (DAT_fffffa7b != '\0') {
      sub_013e6();
      sub_0145a();
      puVar4 = (undefined2 *)mapa_bytes_carrega();
    }
    _DAT_fffffb0e = _DAT_fffffb0e + 2;
    return puVar4;
  case '\x03':
  case '#':
  case '$':
  case '&':
  case '\'':
  case ')':
  case '*':
  case '\x05':
    break;
  case '\x04':
  case '\x0e':
    break;
  default:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\b':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\t':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\n':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\v':
  case '\x13':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\f':
    in_A0[(short)uVar5 + 1] = in_A0[(short)uVar5 + 1] | 0xe8;
    pbVar11 = (byte *)((int)puVar4 * 2 + -0x18);
    *pbVar11 = *pbVar11 | 0x75;
    bVar6 = (byte)uVar5 | 0x31;
    if (bVar6 == 0) {
      in_A0[0x50] = '\b';
      anim_define_virado_ao_alvo();
      *(undefined2 *)(extraout_A0_10 + 0x54) =
           *(undefined2 *)(*(short *)(extraout_A0_10 + 0x42) + 0x1c);
      *(undefined1 *)(extraout_A0_10 + 0x51) = 5;
      *(undefined1 *)(extraout_A0_10 + 0x52) = 0x30;
    }
    bVar12 = bVar6 != 0 && (short)((ushort)bVar6 << 8) < 0;
    puVar4 = (undefined2 *)contato_troca_estado();
    if (!bVar12) {
      vira_para_o_alvo();
      if (*(char *)(extraout_A0_11 + 0x40) != '\0') {
        uVar5 = *(short *)(extraout_A1_02 + 0x10) - *(short *)(extraout_A0_11 + 0x10);
        if ((short)uVar5 < 0) {
          uVar5 = -uVar5;
        }
        if (uVar5 < 0x40) {
          *(undefined2 *)(extraout_A0_11 + 0x30) = 0xc00;
          return (undefined2 *)(uint)uVar5;
        }
      }
      uVar5 = *(ushort *)(extraout_A1_02 + 0x1c);
      puVar4 = (undefined2 *)(uint)uVar5;
      if ((uVar5 == *(ushort *)(extraout_A0_11 + 0x54)) ||
         (cVar3 = *(char *)(extraout_A0_11 + 0x51) + -1, *(char *)(extraout_A0_11 + 0x51) = cVar3,
         iVar8 = extraout_A0_11, cVar3 != '\0')) {
        *(ushort *)(extraout_A0_11 + 0x54) = uVar5;
        uVar13 = uVar5 == 0;
        ponto_ao_lado_com_recuo();
        puVar4 = (undefined2 *)vai_ao_ponto();
        if ((bool)uVar13) {
          *(byte *)(extraout_A0_12 + 1) = *(byte *)(extraout_A0_12 + 1) | 4;
          puVar4 = (undefined2 *)sub_09fe6();
          if (*(char *)(extraout_A0_13 + 0x50) != '\0') {
            *(char *)(extraout_A0_13 + 0x50) = *(char *)(extraout_A0_13 + 0x50) + -1;
            return puVar4;
          }
          bVar6 = *(byte *)(extraout_A0_13 + 1);
          bVar12 = (bVar6 & 4) == 0;
          *(byte *)(extraout_A0_13 + 1) = bVar6 | 4;
          cenario_colisao_le();
          if (bVar12) {
            *(int *)(extraout_A0_07 + 0x24) = *(int *)(extraout_A0_07 + 0x24) + 0x12000;
            if (((*(byte *)(extraout_A0_07 + 0x25) & 0x80) == 0) &&
               (0xfffff < *(uint *)(extraout_A0_07 + 0x24))) {
              *(undefined4 *)(extraout_A0_07 + 0x24) = 0x100000;
            }
            iVar8 = *(int *)(extraout_A0_07 + 0x24) + *(int *)(extraout_A0_07 + 0x18);
            *(int *)(extraout_A0_07 + 0x18) = iVar8;
            bVar12 = iVar8 == 0;
            cenario_colisao_le();
            if (bVar12) {
              if (0xff < unaff_D6w) {
                extraout_A0_05[1] = extraout_A0_05[1] | 0x10;
              }
              if (*(short *)(extraout_A0_05 + 0x18) < 0xfc) {
                return (undefined2 *)0x0;
              }
            }
            else if (*(short *)(extraout_A0_05 + 0x18) < 0xfd) {
              if (((*(ushort *)(extraout_A0_05 + 8) & 0xfffd) == 4) &&
                 (0xd < (ushort)(*(short *)(extraout_A0_05 + 0x18) - unaff_D6w))) {
                if (unaff_D6w != 0) {
                  return (undefined2 *)0x0;
                }
              }
              else {
                *(short *)(extraout_A0_05 + 0x18) = unaff_D6w;
                if (unaff_D6w != 0) {
                  return (undefined2 *)0x1;
                }
              }
            }
            if (*extraout_A0_05 != '(') {
              sub_0997e();
              sub_095e8();
              *(undefined2 *)(extraout_A0_06 + 0x30) = 0x600;
            }
            return (undefined2 *)0x0;
          }
          puVar4 = (undefined2 *)sub_0ad18();
          iVar8 = extraout_A0_08;
          if ((unaff_D6w != 0) && (uVar13 = unaff_D6w == 0xf0, unaff_D6w < 0xf1)) {
            sub_09f96();
            puVar4 = (undefined2 *)colisao_com_objetos();
            if ((bool)uVar13) {
              return puVar4;
            }
            iVar8 = extraout_A0_09;
            if (*(char *)(extraout_A0_09 + 0x30) == '\a') {
              *(undefined2 *)(extraout_A0_09 + 0x30) = 0x100;
              return puVar4;
            }
          }
          *(undefined2 *)(iVar8 + 0x30) = 0x700;
          return puVar4;
        }
        cVar3 = *(char *)(extraout_A0_12 + 0x52) + -1;
        *(char *)(extraout_A0_12 + 0x52) = cVar3;
        iVar8 = extraout_A0_12;
        if (cVar3 != '\0') {
          *(byte *)(extraout_A0_12 + 1) = *(byte *)(extraout_A0_12 + 1) & 0xfb;
          *(undefined1 *)(extraout_A0_12 + 0x50) = 8;
          *(undefined1 *)(extraout_A0_12 + 10) = 1;
          *(undefined1 *)(extraout_A0_12 + 0xd) = 1;
          return puVar4;
        }
      }
      *(undefined2 *)(iVar8 + 0x30) = 0x900;
    }
    return puVar4;
  case '\r':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x0f':
    if (unaff_D6w == 0x1000) {
      in_A0[0x14] = '\0';
      in_A0[0x15] = '@';
    }
    return puVar4;
  case '\x10':
    iVar8 = _DAT_00c00004;
    do {
      do {
        _DAT_00c00004 = iVar8;
        pbVar11 = unaff_A6 + 1;
        *unaff_A5 = unaff_D4w | 6 | (ushort)*unaff_A6;
        unaff_D2w = unaff_D2w + -1;
        unaff_A6 = pbVar11;
        iVar8 = _DAT_00c00004;
      } while (unaff_D2w != -1);
      unaff_D7 = unaff_D7 + 0x800000;
      unaff_D5w = unaff_D5w + -1;
      unaff_D2w = unaff_D6w;
      iVar8 = unaff_D7;
    } while (unaff_D5w != -1);
    return puVar4;
  case '\x12':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x14':
    uVar13 = (in_A0[1] & 4U) == 0;
    if ((!(bool)uVar13) && (uVar13 = false, in_A0[10] == '\x01')) {
      bVar6 = in_A0[1];
      uVar13 = (bVar6 & 4) == 0;
      in_A0[1] = bVar6 & 0xfb;
    }
    sub_09f56();
    puVar4 = (undefined2 *)gravidade_e_chao();
    if (!(bool)uVar13) {
      puVar4 = (undefined2 *)som_toca();
      if ((*(byte *)(extraout_A0_14 + 0x31) & 0x80) == 0) {
        *(undefined2 *)(extraout_A0_14 + 0x30) = 0x100;
        return puVar4;
      }
      *(undefined2 *)(extraout_A0_14 + 0x30) = 0xe00;
    }
    return puVar4;
  case '\x15':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x16':
    uVar7 = *unaff_A2;
    puVar9 = puVar4;
    do {
      *unaff_A6 = 0x17;
      unaff_A6[0xb] = 1;
      *(undefined2 *)(unaff_A6 + 0x10) = *puVar9;
      *(undefined2 *)(unaff_A6 + 0x14) = puVar9[1];
      sVar1 = puVar9[2];
      *(short *)(unaff_A6 + 0x18) = sVar1;
      bVar12 = sVar1 == 0;
      uVar5 = (short)uVar7 - 1;
      uVar7 = (uint)uVar5;
      if (uVar5 == 0xffff) break;
      puVar4 = (undefined2 *)sub_07eea();
      in_A0 = extraout_A0_03;
      puVar9 = extraout_A1_00;
    } while ((bVar12) ||
            (puVar4 = (undefined2 *)sub_07e92(), in_A0 = extraout_A0_04, puVar9 = extraout_A1_01,
            bVar12));
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\b';
    in_A0[0x30] = in_A0[0x30] + '\x01';
    return puVar4;
  case '\x17':
    while (unaff_D4w = unaff_D4w - 1, unaff_D4w != 0xffff) {
      sub_1290a();
    }
    _passos_fade = 0x40;
    puVar4 = (undefined2 *)paleta_carrega_alvo();
    if (DAT_fffffc0a == '\0') {
      DAT_fffffa09 = 3;
      return puVar4;
    }
    DAT_fffffa09 = 1;
    return puVar4;
  case '\x18':
  case '\x1b':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case '\x19':
    sVar1 = *(short *)(in_A0 + 0x50) + -1;
    *(short *)(in_A0 + 0x50) = sVar1;
    if (sVar1 != 0) {
      return puVar4;
    }
    DAT_fffffa1a = 0;
sub_103d0:
    in_A0[0] = '\0';
    in_A0[1] = '\0';
    in_A0[2] = '\0';
    in_A0[3] = '\0';
    in_A0[4] = '\0';
    in_A0[5] = '\0';
    in_A0[6] = '\0';
    in_A0[7] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    in_A0[0xb] = '\0';
    in_A0[0xc] = '\0';
    in_A0[0xd] = '\0';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[0x10] = '\0';
    in_A0[0x11] = '\0';
    in_A0[0x12] = '\0';
    in_A0[0x13] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\0';
    in_A0[0x16] = '\0';
    in_A0[0x17] = '\0';
    in_A0[0x18] = '\0';
    in_A0[0x19] = '\0';
    in_A0[0x1a] = '\0';
    in_A0[0x1b] = '\0';
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x20] = '\0';
    in_A0[0x21] = '\0';
    in_A0[0x22] = '\0';
    in_A0[0x23] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    in_A0[0x28] = '\0';
    in_A0[0x29] = '\0';
    in_A0[0x2a] = '\0';
    in_A0[0x2b] = '\0';
    in_A0[0x2c] = '\0';
    in_A0[0x2d] = '\0';
    in_A0[0x2e] = '\0';
    in_A0[0x2f] = '\0';
    in_A0[0x30] = '\0';
    in_A0[0x31] = '\0';
    in_A0[0x32] = '\0';
    in_A0[0x33] = '\0';
    in_A0[0x34] = '\0';
    in_A0[0x35] = '\0';
    in_A0[0x36] = '\0';
    in_A0[0x37] = '\0';
    in_A0[0x38] = '\0';
    in_A0[0x39] = '\0';
    in_A0[0x3a] = '\0';
    in_A0[0x3b] = '\0';
    in_A0[0x3c] = '\0';
    in_A0[0x3d] = '\0';
    in_A0[0x3e] = '\0';
    in_A0[0x3f] = '\0';
    in_A0[0x40] = '\0';
    in_A0[0x41] = '\0';
    in_A0[0x42] = '\0';
    in_A0[0x43] = '\0';
    in_A0[0x44] = '\0';
    in_A0[0x45] = '\0';
    in_A0[0x46] = '\0';
    in_A0[0x47] = '\0';
    in_A0[0x48] = '\0';
    in_A0[0x49] = '\0';
    in_A0[0x4a] = '\0';
    in_A0[0x4b] = '\0';
    in_A0[0x4c] = '\0';
    in_A0[0x4d] = '\0';
    in_A0[0x4e] = '\0';
    in_A0[0x4f] = '\0';
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\0';
    in_A0[0x52] = '\0';
    in_A0[0x53] = '\0';
    in_A0[0x54] = '\0';
    in_A0[0x55] = '\0';
    in_A0[0x56] = '\0';
    in_A0[0x57] = '\0';
    in_A0[0x58] = '\0';
    in_A0[0x59] = '\0';
    in_A0[0x5a] = '\0';
    in_A0[0x5b] = '\0';
    in_A0[0x5c] = '\0';
    in_A0[0x5d] = '\0';
    in_A0[0x5e] = '\0';
    in_A0[0x5f] = '\0';
    in_A0[0x60] = '\0';
    in_A0[0x61] = '\0';
    in_A0[0x62] = '\0';
    in_A0[99] = '\0';
    in_A0[100] = '\0';
    in_A0[0x65] = '\0';
    in_A0[0x66] = '\0';
    in_A0[0x67] = '\0';
    in_A0[0x68] = '\0';
    in_A0[0x69] = '\0';
    in_A0[0x6a] = '\0';
    in_A0[0x6b] = '\0';
    in_A0[0x6c] = '\0';
    in_A0[0x6d] = '\0';
    in_A0[0x6e] = '\0';
    in_A0[0x6f] = '\0';
    in_A0[0x70] = '\0';
    in_A0[0x71] = '\0';
    in_A0[0x72] = '\0';
    in_A0[0x73] = '\0';
    in_A0[0x74] = '\0';
    in_A0[0x75] = '\0';
    in_A0[0x76] = '\0';
    in_A0[0x77] = '\0';
    in_A0[0x78] = '\0';
    in_A0[0x79] = '\0';
    in_A0[0x7a] = '\0';
    in_A0[0x7b] = '\0';
    in_A0[0x7c] = '\0';
    in_A0[0x7d] = '\0';
    in_A0[0x7e] = '\0';
    in_A0[0x7f] = '\0';
    return puVar4;
  case '\x1a':
    in_A0[0x34] = in_A0[0x34] & 0xf;
    bVar6 = (byte)uVar5 >> 4;
    in_A0[0x42] = in_A0[0x42] & 0xfe;
    in_A0[0x42] = bVar6 | in_A0[0x42];
    return (undefined2 *)(uint)CONCAT11(uVar13,bVar6);
  case '\x1c':
  case '\x1f':
    puVar4 = (undefined2 *)sub_1048c();
    unaff_A2[0xd] = *extraout_A1;
    *(int *)(unaff_A3 + 4) = (short)(unaff_D6w << 2) + 0x4f2c;
    return puVar4;
  case '\x1d':
    goto code_r0x00000088;
  case '\x1e':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ' ':
    *unaff_A6 = *unaff_A6 - (char)unaff_D6w;
    break;
  case '!':
    sVar1 = *(short *)(in_A0 + 0x50) + -1;
    *(short *)(in_A0 + 0x50) = sVar1;
    if (sVar1 == 0) {
      bVar6 = DAT_fffffa51 & 2;
      DAT_fffffa51 = DAT_fffffa51 | 2;
      if (bVar6 == 0) {
        puVar4 = (undefined2 *)sub_05976();
        in_A0 = extraout_A0_00;
      }
      in_A0[0x30] = in_A0[0x30] + '\x01';
      in_A0[0x52] = '\x02';
      in_A0[0x53] = '\x01';
      in_A0[0x54] = '\0';
      in_A0[0x55] = '\0';
      if (*(ushort *)(in_A0 + 0x56) < 0xf) {
        bVar6 = in_A0[0xb];
        if (bVar6 == 0) {
          sub_06652();
          bVar6 = 0xff;
        }
        bVar12 = false;
        puVar4 = (undefined2 *)sub_07ebe();
        if (bVar12) {
          sVar1 = *(short *)(extraout_A0_01 + 0x56) + 1;
          *(short *)(unaff_A6 + 0x56) = sVar1;
          *unaff_A6 = 0xe;
          *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(extraout_A0_01 + 0x10);
          *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(extraout_A0_01 + 0x14);
          *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(extraout_A0_01 + 0x18);
          *(short *)(unaff_A6 + 0x14) =
               (short)*(char *)(sVar1 + 0x66a5) + *(short *)(unaff_A6 + 0x14);
          uVar5 = (ushort)*(char *)(sVar1 + 0x66b4);
          if ((char)bVar6 < '\0') {
            uVar5 = -uVar5;
          }
          *(ushort *)(unaff_A6 + 0x10) = uVar5 + *(short *)(unaff_A6 + 0x10);
          unaff_A6[0xb] = bVar6;
          return (undefined2 *)(uint)uVar5;
        }
        *(char *)(extraout_A0_01 + 0x30) = *(char *)(extraout_A0_01 + 0x30) + -1;
        *(undefined2 *)(extraout_A0_01 + 0x50) = 1;
        return puVar4;
      }
    }
    return puVar4;
  case '\"':
  case '%':
  case '(':
    if (((uVar5 != 0) && ((in_A0[0x55] & 0x20U) != 0)) && ((in_A0[0x54] & 1U) != 0)) {
      in_A0[0x45] = '\0';
      in_A0[0x46] = '\x01';
    }
    bVar6 = in_A0[0x30];
    bVar2 = bVar6 & 0xfe;
    puVar4 = (undefined2 *)(CONCAT11(uVar13,bVar6) & 0xfffffffe);
    if ((((bVar2 != 0x56) && (bVar2 != 0x72)) &&
        ((bVar2 != 0x76 && ((bVar2 != 0x80 && (bVar2 != 0x82)))))) &&
       ((bVar2 != 0x84 &&
        (((((bVar2 != 0x88 && (bVar2 != 0x8c)) && (bVar2 != 0x90)) &&
          ((bVar2 != 0x92 && (bVar2 != 0x94)))) &&
         ((puVar4 = (undefined2 *)(CONCAT11(uVar13,bVar6) & 0xfffffffe ^ 0x52), bVar2 != 0x52 &&
          (*(int *)(in_A0 + 0x24) == 0)))))))) {
      sVar1 = *(short *)(in_A0 + 0x4c);
      if (sVar1 != 0) {
        if (*(char *)(int)sVar1 == '\x01') {
          if (*(char *)(sVar1 + 0x60) == '\0') {
            sub_02ee8();
          }
          else {
            sub_02de6();
          }
        }
        else {
          in_A0[0x7d] = '\0';
          in_A0[0x37] = in_A0[0x37] | 2;
          pbVar11 = (byte *)((char *)(int)sVar1 + 0x37);
          *pbVar11 = *pbVar11 | 4;
        }
      }
      in_A0[0x1c] = '\0';
      in_A0[0x1d] = '\0';
      in_A0[0x1e] = '\0';
      in_A0[0x1f] = '\0';
      in_A0[0x24] = '\0';
      in_A0[0x25] = '\x01';
      in_A0[0x26] = -0x80;
      in_A0[0x27] = '\0';
      puVar4 = (undefined2 *)sub_02ee8();
      if (*(char *)(extraout_A0 + 0x60) != '\0') {
        *(undefined1 *)(extraout_A0 + 0x60) = 0;
        puVar4 = (undefined2 *)sub_0b17e();
        *(undefined2 *)(extraout_A0 + 0x5e) = 0;
      }
      return puVar4;
    }
    return puVar4;
  case '+':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case ',':
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x00000088:
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

/* 0x07E2C  */
void sub_07e2c(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  undefined1 *puVar3;
  
  *(undefined1 *)(in_A0 + 0x60) = 8;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined4 *)(in_A0 + 4) = 0x6e84c;
  *(undefined2 *)(in_A0 + 0xe) = 0;
  *(undefined2 *)(in_A0 + 8) = 0;
  *(undefined1 *)(in_A0 + 10) = 0;
  iVar2 = (int)sRam0006e84c;
  puVar3 = (undefined1 *)(iVar2 + 0x6e84d);
  *(undefined1 *)(in_A0 + 0xc) = *puVar3;
  *(undefined1 *)(in_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x6e84e);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(in_A0 + 2) = *puVar3;
  *(undefined1 *)(in_A0 + 3) = puVar3[1];
  return;
}

/* 0x07E42  */
void sub_07e42(void)

{
  char cVar1;
  char *extraout_A0;
  char *in_A0;
  
  cVar1 = in_A0[0x60] + -1;
  in_A0[0x60] = cVar1;
  if (cVar1 == '\0') {
    DAT_fffffa0d = 1;
    if (*in_A0 == 'E') {
      sub_095e8();
      in_A0 = extraout_A0;
    }
    in_A0[0] = '\0';
    in_A0[1] = '\0';
    in_A0[2] = '\0';
    in_A0[3] = '\0';
    in_A0[4] = '\0';
    in_A0[5] = '\0';
    in_A0[6] = '\0';
    in_A0[7] = '\0';
    in_A0[8] = '\0';
    in_A0[9] = '\0';
    in_A0[10] = '\0';
    in_A0[0xb] = '\0';
    in_A0[0xc] = '\0';
    in_A0[0xd] = '\0';
    in_A0[0xe] = '\0';
    in_A0[0xf] = '\0';
    in_A0[0x10] = '\0';
    in_A0[0x11] = '\0';
    in_A0[0x12] = '\0';
    in_A0[0x13] = '\0';
    in_A0[0x14] = '\0';
    in_A0[0x15] = '\0';
    in_A0[0x16] = '\0';
    in_A0[0x17] = '\0';
    in_A0[0x18] = '\0';
    in_A0[0x19] = '\0';
    in_A0[0x1a] = '\0';
    in_A0[0x1b] = '\0';
    in_A0[0x1c] = '\0';
    in_A0[0x1d] = '\0';
    in_A0[0x1e] = '\0';
    in_A0[0x1f] = '\0';
    in_A0[0x20] = '\0';
    in_A0[0x21] = '\0';
    in_A0[0x22] = '\0';
    in_A0[0x23] = '\0';
    in_A0[0x24] = '\0';
    in_A0[0x25] = '\0';
    in_A0[0x26] = '\0';
    in_A0[0x27] = '\0';
    in_A0[0x28] = '\0';
    in_A0[0x29] = '\0';
    in_A0[0x2a] = '\0';
    in_A0[0x2b] = '\0';
    in_A0[0x2c] = '\0';
    in_A0[0x2d] = '\0';
    in_A0[0x2e] = '\0';
    in_A0[0x2f] = '\0';
    in_A0[0x30] = '\0';
    in_A0[0x31] = '\0';
    in_A0[0x32] = '\0';
    in_A0[0x33] = '\0';
    in_A0[0x34] = '\0';
    in_A0[0x35] = '\0';
    in_A0[0x36] = '\0';
    in_A0[0x37] = '\0';
    in_A0[0x38] = '\0';
    in_A0[0x39] = '\0';
    in_A0[0x3a] = '\0';
    in_A0[0x3b] = '\0';
    in_A0[0x3c] = '\0';
    in_A0[0x3d] = '\0';
    in_A0[0x3e] = '\0';
    in_A0[0x3f] = '\0';
    in_A0[0x40] = '\0';
    in_A0[0x41] = '\0';
    in_A0[0x42] = '\0';
    in_A0[0x43] = '\0';
    in_A0[0x44] = '\0';
    in_A0[0x45] = '\0';
    in_A0[0x46] = '\0';
    in_A0[0x47] = '\0';
    in_A0[0x48] = '\0';
    in_A0[0x49] = '\0';
    in_A0[0x4a] = '\0';
    in_A0[0x4b] = '\0';
    in_A0[0x4c] = '\0';
    in_A0[0x4d] = '\0';
    in_A0[0x4e] = '\0';
    in_A0[0x4f] = '\0';
    in_A0[0x50] = '\0';
    in_A0[0x51] = '\0';
    in_A0[0x52] = '\0';
    in_A0[0x53] = '\0';
    in_A0[0x54] = '\0';
    in_A0[0x55] = '\0';
    in_A0[0x56] = '\0';
    in_A0[0x57] = '\0';
    in_A0[0x58] = '\0';
    in_A0[0x59] = '\0';
    in_A0[0x5a] = '\0';
    in_A0[0x5b] = '\0';
    in_A0[0x5c] = '\0';
    in_A0[0x5d] = '\0';
    in_A0[0x5e] = '\0';
    in_A0[0x5f] = '\0';
    in_A0[0x60] = '\0';
    in_A0[0x61] = '\0';
    in_A0[0x62] = '\0';
    in_A0[99] = '\0';
    in_A0[100] = '\0';
    in_A0[0x65] = '\0';
    in_A0[0x66] = '\0';
    in_A0[0x67] = '\0';
    in_A0[0x68] = '\0';
    in_A0[0x69] = '\0';
    in_A0[0x6a] = '\0';
    in_A0[0x6b] = '\0';
    in_A0[0x6c] = '\0';
    in_A0[0x6d] = '\0';
    in_A0[0x6e] = '\0';
    in_A0[0x6f] = '\0';
    in_A0[0x70] = '\0';
    in_A0[0x71] = '\0';
    in_A0[0x72] = '\0';
    in_A0[0x73] = '\0';
    in_A0[0x74] = '\0';
    in_A0[0x75] = '\0';
    in_A0[0x76] = '\0';
    in_A0[0x77] = '\0';
    in_A0[0x78] = '\0';
    in_A0[0x79] = '\0';
    in_A0[0x7a] = '\0';
    in_A0[0x7b] = '\0';
    in_A0[0x7c] = '\0';
    in_A0[0x7d] = '\0';
    in_A0[0x7e] = '\0';
    in_A0[0x7f] = '\0';
    return;
  }
  return;
}

/* 0x07E54  */
uint sub_07e54(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  int iVar2;
  undefined1 *unaff_A6;
  bool bVar3;
  
  uVar1 = (uint)*(byte *)(in_A0 + 0x41);
  if (*(byte *)(in_A0 + 0x41) != 0) {
    *(undefined1 *)(in_A0 + 0x41) = 0;
    bVar3 = true;
    uVar1 = sub_07eea();
    iVar2 = extraout_A0;
    if ((!bVar3) && (uVar1 = sub_07e92(), iVar2 = extraout_A0_00, !bVar3)) {
      return uVar1;
    }
    *(undefined2 *)(unaff_A6 + 0x10) = *(undefined2 *)(iVar2 + 0x10);
    *(undefined2 *)(unaff_A6 + 0x14) = *(undefined2 *)(iVar2 + 0x14);
    *(undefined2 *)(unaff_A6 + 0x18) = *(undefined2 *)(iVar2 + 0x18);
    *unaff_A6 = *(undefined1 *)((short)uVar1 + 0x7e85);
  }
  return uVar1;
}

/* 0x07E92  */
void sub_07e92(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0xffffd080;
  sVar1 = 0x2f;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + -0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07EA8  */
void sub_07ea8(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_ffffc900;
  sVar1 = 7;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07EBE  */
void sub_07ebe(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = &DAT_ffffd100;
  sVar1 = 0x11;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07ED4  */
void sub_07ed4(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0xffffd980;
  sVar1 = 0x11;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + -0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07EEA  */
void sub_07eea(void)

{
  short sVar1;
  char *pcVar2;
  
  pcVar2 = (char *)0xffffcd00;
  sVar1 = 7;
  do {
    if (*pcVar2 == '\0') {
      return;
    }
    pcVar2 = pcVar2 + 0x80;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x07F00  */
void sub_07f00(void)

{
  undefined4 extraout_D1;
  undefined4 *extraout_A1;
  
  sub_07f18();
  sub_07f24();
  sub_07f30();
  _DAT_00c00004 = 0x70000003;
  *extraout_A1 = extraout_D1;
  _tab_sprites = extraout_D1;
  return;
}
