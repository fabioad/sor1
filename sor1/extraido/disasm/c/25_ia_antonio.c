/* Antonio (56) e bumerangue (96)
   Decompilado pelo Ghidra 68000; serve de apoio a leitura, a referencia e o .asm. */

/* 0x16CE4  */
/* falhou: 
Low-level Error: Assignment to constant at r0x0001b888 */

/* 0x16D0A ia56_inicio_antonio */
void ia56_inicio_antonio(void)

{
  ushort uVar1;
  int iVar2;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  undefined1 *puVar3;
  undefined2 extraout_A1w;
  
  *(undefined1 *)(in_A0 + 1) = 0xc;
  *(undefined4 *)(in_A0 + 0x4c) = *(undefined4 *)(in_A0 + 0x18);
  sub_17f2e();
  sub_16d40();
  *(undefined2 *)(extraout_A0 + 100) = extraout_A1w;
  *(undefined1 *)(extraout_A0 + 1) = 0xc;
  chefe_le_parametros();
  *(undefined1 *)(extraout_A0_00 + 0x34) = *(undefined1 *)(extraout_A0_00 + 0x4a);
  *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
  *(undefined4 *)(extraout_A0_00 + 4) = 0x2e8b4;
  *(undefined2 *)(extraout_A0_00 + 0xe) = 0x225c;
  *(undefined2 *)(extraout_A0_00 + 8) = 0;
  *(undefined1 *)(extraout_A0_00 + 10) = 0;
  iVar2 = (int)sRam0002e8b4;
  puVar3 = (undefined1 *)(iVar2 + 0x2e8b5);
  *(undefined1 *)(extraout_A0_00 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0_00 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(iVar2 + 0x2e8b6);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0_00 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0_00 + 3) = puVar3[1];
  return;
}

/* 0x16D40  */
void sub_16d40(void)

{
  ushort uVar1;
  ushort uVar2;
  int in_A0;
  
  if (*(char *)(in_A0 + 0x66) != '\0') {
    return;
  }
  if (jogadores_ativos < 2) {
    return;
  }
  if (jogadores_ativos != 2) {
    uVar2 = _DAT_ffffb810 - *(short *)(in_A0 + 0x10);
    if ((short)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    uVar1 = *(short *)(in_A0 + 0x10) - _DAT_ffffb890;
    if ((short)uVar1 < 0) {
      uVar1 = -uVar1;
    }
    if (*(char *)(in_A0 + 0x5d) != '\0') {
      if (*(char *)(in_A0 + 0x5d) == '\x01') {
        if (uVar1 < 0x78) {
          return;
        }
        if (uVar2 < 0x78) {
          return;
        }
      }
      else {
        if (uVar2 < 0x78) {
          return;
        }
        if (uVar1 < 0x78) {
          return;
        }
      }
    }
    if (uVar2 <= uVar1) {
      return;
    }
  }
  return;
}

/* 0x16D90  */
void sub_16d90(void)

{
  ushort in_D0w;
  ushort in_D1w;
  
  if (in_D0w < in_D1w) {
    return;
  }
  return;
}

/* 0x16DA0 ia56_persegue_e_usa_o_bumerangue */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001c26c) overlaps instruction at (ram,0x0001c26a)
    */
/* WARNING: Removing unreachable block (ram,0x0001c26e) */

void ia56_persegue_e_usa_o_bumerangue(void)

{
  char cVar1;
  byte bVar2;
  undefined2 extraout_D0u;
  undefined2 extraout_D0u_00;
  undefined2 uVar3;
  ushort uVar6;
  uint uVar4;
  uint uVar5;
  undefined2 extraout_D1u;
  undefined2 extraout_D1u_00;
  undefined2 uVar7;
  undefined4 extraout_D1;
  ushort uVar10;
  short sVar11;
  undefined4 uVar8;
  uint uVar9;
  byte bVar13;
  uint unaff_D2;
  uint unaff_D3;
  byte bVar14;
  int *unaff_D4;
  uint unaff_D5;
  ushort unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int in_A0;
  ushort *extraout_A0_02;
  ushort *extraout_A0_03;
  ushort *extraout_A0_04;
  ushort *extraout_A0_05;
  int extraout_A0_06;
  int extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *puVar15;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  ushort *extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  int extraout_A0_14;
  ushort *extraout_A0_15;
  ushort *extraout_A0_16;
  byte *pbVar16;
  int iVar17;
  byte *pbVar18;
  ushort *extraout_A1;
  ushort *extraout_A1_00;
  ushort *puVar19;
  byte *unaff_A2;
  char *pcVar20;
  ushort *unaff_A3;
  ushort *unaff_A4;
  byte *unaff_A6;
  byte *pbVar21;
  bool bVar22;
  undefined4 uStack_4;
  byte bVar12;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  uStack_4 = (code *)0x16da8;
  sub_16d40();
  uStack_4 = (code *)0x16dac;
  sub_179f8();
  uStack_4 = (code *)0x16db0;
  sub_17b0c();
  uStack_4 = (code *)0x16db4;
  chefe_recebe_dano();
  uStack_4 = (code *)0x16db8;
  chefe_agarrado_comando();
  uStack_4 = (code *)0x16dbc;
  chefe_contato();
  puVar15 = extraout_A0_02;
  puVar19 = extraout_A1;
  uVar7 = extraout_D1u;
  uVar3 = extraout_D0u;
  if ((*(byte *)((int)extraout_A0_02 + 0x67) < 6) &&
     ((unaff_A2 = (byte *)(int)(short)extraout_A0_02[0x37], *unaff_A2 == 0 ||
      (((unaff_A2[0x30] != 0 && (*(byte *)((int)extraout_A0_02 + 0x67) != 6)) &&
       (*(byte *)((int)extraout_A0_02 + 0x67) != 7)))))) {
    uStack_4 = (code *)0x16de6;
    sub_17206();
    puVar15 = extraout_A0_03;
    puVar19 = extraout_A1_00;
    uVar7 = extraout_D1u_00;
    uVar3 = extraout_D0u_00;
  }
  *(byte *)(puVar15 + 0x35) = *(byte *)(puVar15 + 0x35) & 0xfe;
  uVar6 = puVar15[0x14];
  uVar5 = CONCAT22(uVar7,uVar6);
  if (((short)uVar6 < 0x80) || (0x1bf < (short)uVar6)) {
    puVar15[0xe] = 4;
    puVar15[0xf] = 0;
    if (0x11f < (short)uVar6) {
      *(int *)(puVar15 + 0xe) = -*(int *)(puVar15 + 0xe);
    }
    puVar15[0x10] = 4;
    puVar15[0x11] = 0;
    if (0x37 < puVar19[10]) {
      *(int *)(puVar15 + 0x10) = -*(int *)(puVar15 + 0x10);
    }
    *(byte *)(puVar15 + 0x2e) = 0x48;
    if (*(byte *)((int)puVar15 + 0x5d) == 2) {
      *(byte *)(puVar15 + 0x2e) = 0x46;
    }
    *(byte *)((int)puVar15 + 0x67) = 9;
    if ((puVar15[4] != 0x28) && (puVar15[4] != 0x2a)) {
      uStack_4 = (code *)0x16e50;
      sub_1588a();
      puVar15 = extraout_A0_04;
    }
    goto chefe_move;
  }
  if (*(byte *)((int)puVar15 + 0x77) == 0) {
    uVar6 = puVar15[0x28];
    unaff_D2 = CONCAT22((short)(unaff_D2 >> 0x10),uVar6);
    if (uVar6 < 0x78) {
      *(byte *)(puVar15 + 0x35) = *(byte *)(puVar15 + 0x35) | 1;
    }
    if ((((*(byte *)((int)puVar15 + 0x67) == 8) || (0x77 < uVar6)) || (uVar6 < 0x28)) ||
       (0x13 < puVar15[0x29])) {
      uVar10 = puVar19[0xe];
      uVar5 = CONCAT22(uVar7,uVar10);
      if (uVar10 == 0) {
        if (*(byte *)(puVar15 + 0x30) == 0) {
          if ((*(byte *)((int)puVar19 + 0x31) & 2) == 0) goto LAB_00016ee8;
        }
        else if ((*(byte *)((int)puVar19 + 0x31) & 2) != 0) {
LAB_00016ee8:
          if (0x67 < uVar6) goto LAB_00016f3a;
          goto sub_16ef6;
        }
joined_r0x00016ee4:
        if (0x4f < uVar6) goto LAB_00016f3a;
      }
      else {
        if (*(byte *)(puVar15 + 0x30) != 0) {
          uVar5 = CONCAT22(uVar7,-uVar10);
        }
        if (-1 < (short)uVar5) goto joined_r0x00016ee4;
        if (0x77 < uVar6) goto LAB_00016f3a;
      }
sub_16ef6:
      if (*(byte *)((int)puVar15 + 0x61) == 0) {
        if (puVar15[0x29] < 0x10) goto sub_16f0e;
      }
      else if (puVar15[0x29] < 8) {
sub_16f0e:
        *(byte *)((int)puVar15 + 0x67) = 0;
        *(byte *)(puVar15 + 0x3c) = 0;
        *(byte *)(puVar15 + 0x18) = *(byte *)(puVar15 + 0x18) + 1;
        uStack_4 = (code *)0x16f22;
        som_toca();
        cVar1 = *(char *)(extraout_A0_06 + 10);
        uStack_4 = (code *)0x16f2c;
        sub_1588a();
        if (cVar1 != '\x02') {
          *(undefined1 *)(extraout_A0_07 + 10) = 1;
        }
        return;
      }
      goto LAB_00016f3a;
    }
sub_16e88:
    *(byte *)((int)puVar15 + 0x67) = 8;
    puVar15[0xe] = 4;
    puVar15[0xf] = 0;
    if (*(byte *)(puVar15 + 0x30) != 0) {
      *(int *)(puVar15 + 0xe) = -*(int *)(puVar15 + 0xe);
    }
    if (puVar15[4] != 0) {
      uStack_4 = (code *)0x16eaa;
      sub_15888();
      puVar15 = extraout_A0_05;
    }
    goto chefe_move;
  }
LAB_00016f3a:
  uVar4 = CONCAT22(uVar3,(ushort)*(byte *)((int)puVar15 + 0x67)) & 0xffff007f;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 2);
code_r0x00017a66:
  uVar6 = *(ushort *)((short)uVar4 + 0x16f42);
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),uVar6);
  bVar22 = uVar6 == 0;
  bVar14 = (byte)unaff_D3;
  switch((short)uVar6 + 0x16f42) {
  case 0xb196:
    iVar17 = 0x34b94;
    uVar6 = 2;
    *(byte *)(puVar15 + 0x18) = *(byte *)(puVar15 + 0x18) + 1;
    puVar15[2] = 3;
    puVar15[3] = 0x4b94;
    puVar15[7] = 0x225c;
    goto code_r0x0000b1a2;
  case 0xef42:
    *(byte *)(puVar19 + unaff_D3 * 2 + 0x1e) = *(byte *)(puVar19 + unaff_D3 * 2 + 0x1e) | 4;
    uStack_4 = (code *)0xef60;
    sub_09800();
    uStack_4 = (code *)0xef64;
    move_com_colisao();
    bVar22 = (*(byte *)(extraout_A0 + 9) & 2) == 0;
    uStack_4 = (code *)0xef74;
    alcance_do_golpe_testa();
    if (!bVar22) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xa00;
      return;
    }
    uVar6 = *(short *)(extraout_A0_00 + 0x14) - *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x14)
    ;
    if ((int)((uint)uVar6 << 0x10) < 0) {
      uVar6 = -uVar6;
    }
    if (uVar6 < 8) {
      uVar6 = *(short *)(extraout_A0_00 + 0x10) -
              *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10);
      if ((int)((uint)uVar6 << 0x10) < 0) {
        uVar6 = -uVar6;
      }
      if (uVar6 < 0x48) {
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0xd00;
      }
    }
    return;
  case 0x157d0:
    *(byte *)(puVar15 + 0x2c) = 0;
    uStack_4 = (code *)0x157e4;
    anim_define_mesmo_mapa();
    *(undefined1 *)(extraout_A0_01 + 0x30) = 3;
    return;
  case 0x16f40:
    unaff_A4 = (ushort *)((int)unaff_A4 + 1);
code_r0x00016f42:
    *unaff_A4 = *unaff_A4 | 0xbc;
    unaff_A2[-1] = unaff_A2[-1] & ~('\x01' << (uVar6 & 7));
    *unaff_A6 = *unaff_A6 | '\x01' << (uVar6 & 7);
    pbVar18 = (byte *)((int)puVar15 + (short)uVar6 + 0x26);
    *pbVar18 = *pbVar18 | '\x01' << (uVar6 & 7);
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
    *unaff_A4 = *unaff_A4 | 0x6608;
    goto code_r0x00016f5c;
  case 0x16f42:
    goto code_r0x00016f42;
  case 0x16f43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16f52:
    unaff_A6[-1] = unaff_A6[-1] | 0x14;
sub_16f56:
    bVar14 = *(byte *)(puVar15 + 0x2e) - 1;
    *(byte *)(puVar15 + 0x2e) = bVar14;
    if (bVar14 == 0) {
code_r0x00016f5c:
      *(byte *)((int)puVar15 + 0x67) = 0;
      puVar15[0xe] = 0;
      puVar15[0xf] = 0;
    }
    goto chefe_move;
  case 0x16f56:
    goto sub_16f56;
  case 0x16f5e:
    register0x0000003c = (BADSPACEBASE *)((int)&uStack_4 + 2);
    uStack_4 = (code *)((uint)uStack_4 | 0x42a8);
  case 0x16f62:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xfa;
    *unaff_A2 = *unaff_A2 ^ '\x01' << (unaff_D5 & 7);
sub_16f68:
    *(byte *)(puVar15 + 0x35) = *(byte *)(puVar15 + 0x35) & 0xfe;
    if (puVar15[0x28] < 0xe0) {
      if (puVar15[0x28] < 0x28) {
code_r0x00016f7e:
        if (0xf < puVar15[0x29]) goto LAB_00016f86;
      }
    }
    else {
LAB_00016f86:
      puVar15[0xe] = 0;
      puVar15[0xf] = 0;
      *(byte *)((int)puVar15 + 0x67) = 0;
    }
    *(undefined4 *)((int)register0x0000003c + -4) = 0x16f92;
    sub_1797e();
    puVar15 = extraout_A0_08;
code_r0x00016f92:
chefe_move:
    *(int *)(puVar15 + 8) = *(int *)(puVar15 + 0xe) + *(int *)(puVar15 + 8);
    uVar5 = *(int *)(puVar15 + 10) + *(int *)(puVar15 + 0x10);
    if ((int)uVar5 < 0) {
      uVar5 = 0;
    }
    else if (0x6fffff < uVar5) {
      uVar5 = 0x700000;
    }
    *(uint *)(puVar15 + 10) = uVar5;
    uVar5 = *(int *)(puVar15 + 0xc) + *(int *)(puVar15 + 0x12);
    if (*(uint *)(puVar15 + 0x26) < uVar5) {
      uVar5 = *(uint *)(puVar15 + 0x26);
    }
    *(uint *)(puVar15 + 0xc) = uVar5;
    return;
  case 0x16f68:
    goto sub_16f68;
  case 0x16f6a:
    goto sub_16f68;
  case 0x16f7a:
    *puVar15 = *puVar15 | 0x6410;
    goto code_r0x00016f7e;
  case 0x16f92:
    goto code_r0x00016f92;
  case 0x16f94:
sub_16f96:
    if (*(byte *)(puVar15 + 0x3c) == 0) {
      bVar14 = *(byte *)(puVar15 + 0x35);
      bVar22 = (bVar14 & 1) == 0;
      *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
      goto code_r0x00016fa2;
    }
    goto sub_16fd4;
  case 0x16f96:
    goto sub_16f96;
  case 0x16f9e:
    bVar22 = (byte)((byte)uVar6 | 0x6a) == 0;
  case 0x16fa2:
code_r0x00016fa2:
    if (bVar22) {
      uStack_4 = (code *)0x16fe4;
      sub_17b42();
      if (extraout_A0_10[0x28] < 0xc0) {
LAB_000170c8:
        uStack_4 = (code *)0x170cc;
        sub_17b42();
        uVar8 = 0x10000;
        if (*(char *)(extraout_A0_14 + 0x61) != '\0') {
          uVar8 = 0xffff0000;
        }
        *(undefined1 *)(extraout_A0_14 + 0x67) = 5;
        *(undefined4 *)(extraout_A0_14 + 0x20) = uVar8;
        return;
      }
      uVar6 = 0x2c;
      puVar15 = extraout_A0_10;
      goto sub_16ff0;
    }
    *(byte *)(puVar15 + 0x3c) = 0x20;
    uVar5 = 1;
code_r0x00016fac:
    uVar5 = uVar5 << 0x10 | uVar5 >> 0x10;
    if (0x37 < puVar15[10]) {
      uVar5 = -uVar5;
    }
    *(uint *)(puVar15 + 0x10) = uVar5;
    if (*(byte *)(puVar15 + 0x30) == 0) goto code_r0x00016fc2;
    puVar15[0xe] = 1;
    puVar15[0xf] = 0x8000;
    goto sub_16fd4;
  case 0x16fa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16fac:
    goto code_r0x00016fac;
  case 0x16fba:
    *(byte *)((int)puVar15 + -1) = *(byte *)((int)puVar15 + -1) | 0x28;
    puVar15 = (ushort *)((int)puVar15 + -3);
    *puVar15 = *puVar15 | 0x660a;
  case 0x16fc2:
code_r0x00016fc2:
    puVar15[0xe] = 0xfffe;
    puVar15[0xf] = 0x8000;
sub_16fd4:
    *(byte *)(puVar15 + 0x3c) = *(byte *)(puVar15 + 0x3c) - 1;
    uStack_4 = (code *)0x16fdc;
    sub_179ac();
    puVar15 = extraout_A0_09;
    goto chefe_move;
  case 0x16ffe:
    bVar14 = *(byte *)(puVar15 + 0x3c) - 1;
    *(byte *)(puVar15 + 0x3c) = bVar14;
    bVar22 = bVar14 == 0;
  case 0x17002:
    if (!bVar22) {
      return;
    }
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) != 0) goto sub_1700e;
code_r0x0001701e:
    break;
  case 0x1701e:
    goto code_r0x0001701e;
  case 0x17022:
    break;
  case 0x1703e:
    bVar14 = *(byte *)(puVar15 + 0x3c) - 1;
    *(byte *)(puVar15 + 0x3c) = bVar14;
    if (bVar14 != 0) {
LAB_00017084:
      uStack_4 = sub_17088;
      sub_17a6e();
      puVar15 = extraout_A0_13;
code_r0x00017088:
      uVar6 = puVar15[0x14];
      uVar10 = 0x40 - uVar6;
      if ((-1 < (int)((uint)uVar10 << 0x10)) ||
         (uVar10 = 0x200 - uVar6, (int)((uint)uVar10 << 0x10) < 0)) {
        puVar15[8] = uVar10 + puVar15[8];
      }
      sVar11 = 1;
      if (-1 < (short)(uVar6 - 0x60)) {
        if ((short)(uVar6 - 0x1e0) < 0) goto chefe_move;
        sVar11 = -1;
      }
      puVar15[0xe] = sVar11 + puVar15[0xe];
      goto chefe_move;
    }
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) != 0) goto sub_1700e;
    uStack_4 = (code *)0x17050;
    sub_17b42();
    if (0x13 < extraout_A0_12[0x28]) goto LAB_000170c8;
    uVar6 = 0x24;
    puVar15 = extraout_A0_12;
    goto sub_16ff0;
  case 0x1705c:
    bVar14 = *(byte *)(puVar15 + 0x3c) - 1;
    *(byte *)(puVar15 + 0x3c) = bVar14;
    if (bVar14 != 0) goto code_r0x00017088;
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) != 0) goto sub_1700e;
    break;
  case 0x170b8:
    bVar14 = *(byte *)(puVar15 + 0x3c) - 1;
    *(byte *)(puVar15 + 0x3c) = bVar14;
    if (bVar14 != 0) goto LAB_00017084;
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) == 0) goto LAB_000170c8;
    goto sub_1700e;
  case 0x170e4:
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) == 0) {
      if ((puVar15[10] == 0) || (puVar15[10] == 0x70)) {
        *(int *)(puVar15 + 0x10) = -*(int *)(puVar15 + 0x10);
      }
      else if (puVar15[0x29] < 0x14) {
        uStack_4 = (code *)0x17110;
        sub_17b42();
        *(byte *)(extraout_A0_15 + 0x3c) = 0x24;
        *(byte *)((int)extraout_A0_15 + 0x67) = *(byte *)((int)extraout_A0_15 + 0x67) + 1;
        uVar6 = 0x30;
        puVar15 = extraout_A0_15;
        goto code_r0x0001588a;
      }
      goto code_r0x00017088;
    }
    goto sub_1700e;
  case 0x17120:
    bVar14 = *(byte *)(puVar15 + 0x3c) - 1;
    *(byte *)(puVar15 + 0x3c) = bVar14;
    if (bVar14 != 0) goto code_r0x00017088;
    *(byte *)((int)puVar15 + 0x67) = *(byte *)((int)puVar15 + 0x67) + 1;
    uVar6 = 0x34;
    goto code_r0x0001588a;
  case 0x17132:
    bVar14 = *(byte *)(puVar15 + 0x35);
    *(byte *)(puVar15 + 0x35) = bVar14 & 0xfe;
    if ((bVar14 & 1) == 0) {
      if (*(byte *)(puVar15 + 0x30) == 0) {
        if ((*(byte *)((int)puVar19 + 9) & 2) == 0) goto sub_17154;
      }
      else if ((*(byte *)((int)puVar19 + 9) & 2) != 0) {
sub_17154:
        if ((puVar15[0x28] < 0xe0) && (puVar15[0x29] < 0x14)) goto sub_16e88;
      }
      pcVar20 = (char *)(int)(short)puVar15[0x37];
      if (*pcVar20 != '\0') {
        if (pcVar20[0x30] == '\x02') {
          if (puVar15[10] == *(ushort *)(pcVar20 + 0x52)) {
            puVar15[0x10] = 0;
            puVar15[0x11] = 0;
          }
          else if (puVar15[10] < *(ushort *)(pcVar20 + 0x52)) {
            puVar15[0x10] = 1;
            puVar15[0x11] = 0;
          }
          else {
            puVar15[0x10] = 0xffff;
            puVar15[0x11] = 0;
          }
          if ((*(byte *)((int)puVar15 + 9) & 2) == 0) {
            sVar11 = puVar15[8] + 0x18;
          }
          else {
            sVar11 = puVar15[8] - 0x18;
          }
          uVar6 = sVar11 - *(short *)(pcVar20 + 0x10);
          if ((int)((uint)uVar6 << 0x10) < 0) {
            uVar6 = -uVar6;
          }
          if (uVar6 < 8) {
            uStack_4 = (code *)0x171c8;
            sub_171f8();
            puVar15 = extraout_A0_16;
            goto sub_1700e;
          }
        }
        goto code_r0x00017088;
      }
    }
sub_1700e:
    uVar6 = 0;
    *(byte *)((int)puVar15 + 0x67) = 0;
    *(byte *)(puVar15 + 0x3c) = 0;
    goto code_r0x0001588a;
  case 0x177ea:
    *(byte *)(puVar15 + 0x620) = *(byte *)(puVar15 + 0x620) | 0x10;
    *puVar15 = *puVar15 | 0x6d0a;
    if (SBORROW2(uVar6,0x1f0) != (int)((uint)(ushort)(uVar6 - 0x1f0) << 0x10) < 0) goto chefe_move;
    *(byte *)(puVar15 + 0x3a) = 0;
    *(byte *)((int)puVar15 + 0x67) = 0;
    *(byte *)(puVar15 + 0x18) = 1;
    uVar6 = puVar15[4];
    puVar15[4] = uVar6 & 2;
    iVar17 = (int)*(short *)((short)(uVar6 & 2) + 0x2ef62);
    *(byte *)(puVar15 + 6) = *(byte *)(iVar17 + 0x2ef63);
    puVar19 = (ushort *)(iVar17 + 0x2ef63 + (int)(short)(*(ushort *)(iVar17 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar17 + 0x2ef64) & 0x8000) == 0) goto LAB_00017a52;
  case 0x17a50:
    puVar19 = puVar19 + 1;
LAB_00017a52:
    *(byte *)(puVar15 + 1) = *(byte *)puVar19;
    *(byte *)((int)puVar15 + 3) = (byte)*puVar19;
    return;
  case 0x17914:
    puVar15[0xc] = uVar6;
    return;
  case 0x17930:
    if (*(byte *)(puVar15 + 0x30) != 0) {
      uVar4 = -uVar4;
    }
    *(uint *)(puVar15 + 0xe) = uVar4;
    return;
  case 0x17a1c:
    *(byte *)((int)puVar15 + 0x77) = 1;
    return;
  case 0x17a66:
    goto code_r0x00017a66;
  case 0x17a94:
    uVar6 = puVar19[8] - puVar15[8];
    uVar4 = (uint)uVar6;
    bVar22 = (int)((uint)uVar6 << 0x10) < 0;
    *(char *)(puVar15 + 0x30) = -bVar22;
    if (!bVar22) goto LAB_00017aa4;
  case 0x17aa2:
    uVar6 = -(short)uVar4;
LAB_00017aa4:
    puVar15[0x28] = uVar6;
    return;
  case 0x17baa:
    return;
  case 0x18082:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x180be:
    pbVar18 = (byte *)((int)puVar15 + -1);
    *pbVar18 = *pbVar18 + 8;
    uVar5 = uVar5 | 0x5693a0;
    do {
      pbVar16 = pbVar18;
      uVar9 = uVar5;
      bVar12 = (byte)uVar9;
      cVar1 = (byte)unaff_D2 - bVar12;
      pbVar16[-1] = -((byte)unaff_D2 < bVar12 || cVar1 == '\0');
      pbVar16[-2] = pbVar16[-2] - 3;
      bVar14 = (char)uVar4 + 5;
      uVar4 = (uint)bVar14;
      *(short *)(pbVar16 + -4) = *(short *)(pbVar16 + -4) + 6;
      bVar12 = (((cVar1 - (bVar12 | 0x70)) - (bVar12 | 0x70)) - (bVar12 | 0x70)) - (bVar12 | 0x70);
      pbVar18 = pbVar16 + -5;
      *pbVar18 = *pbVar18 - 7;
      bVar13 = (byte)(uVar9 | 0xff9370);
      bVar2 = bVar12 - bVar13;
      if (bVar13 <= bVar12 && bVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_A3 = *unaff_A3 | 0x93c0;
      bVar12 = bVar2 - bVar14;
      unaff_D2 = (uint)bVar12;
      uVar5 = uVar9 | 0xff9370;
      unaff_A3 = unaff_A3 + 1;
    } while (bVar14 <= bVar2);
    if (bVar12 != bVar14) {
      *(ushort *)(pbVar16 + -7) = *(short *)(pbVar16 + -7) - ((ushort)uVar9 | 0x93f0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!SBORROW1(bVar12 - bVar14,bVar14)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19083:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x190be:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b16a:
    puVar15[uVar5 * 4 + -0x17] = (ushort)unaff_D2 | puVar15[uVar5 * 4 + -0x17];
    uRam0001c033 = (ushort)uVar5 & uRam0001c033;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b1ea:
    *(byte *)((short)uVar6 * 4 + 0x16f4a) = bVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b3c3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b783:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b96a:
    uRam000193b4 = *(undefined2 *)unaff_A2;
    *unaff_A3 = (ushort)unaff_D3 | *unaff_A3;
    pbVar21 = (byte *)((int)puVar19 + (int)register0x0000003c);
    pbVar21[-0xffffffff00000004] = 0;
    pbVar21[-0xffffffff00000003] = 1;
    pbVar21[-0xffffffff00000002] = 0xb9;
    pbVar21[-0xffffffff00000001] = 0x7c;
    (*(code *)0x16f42)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdfc:
    *(byte *)(puVar15 + -0x3c7c) = 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1be3c:
    uRam000029ab = unaff_D2;
    unaff_A4[-1] = unaff_D7w | unaff_A4[-1];
    *(byte *)puVar15 = *(byte *)((int)puVar19 + -1);
    *(char *)(iRam4e11caf9 + -0x730) = (char)unaff_A3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c16a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c26a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cf4a:
    if (!bVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRam00016f42 = CONCAT11((char)unaff_D4,(undefined1)uRam00016f42);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cff4:
    *(byte *)((int)puVar15 + -1) = bRam00017fdf;
    uRam00016f42 = 0x6f42;
    *(byte *)unaff_A4 = (byte)uVar6 + *(char *)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d352:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d442:
code_r0x0001d444:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d444:
    goto code_r0x0001d444;
  case 0x1d44a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d544:
    bVar14 = (byte)unaff_D5 & *unaff_A2;
    *unaff_A2 = bVar14;
    if (bVar14 == 0) {
      pbVar18 = (byte *)((int)puVar19 + (int)puVar15 * 4 + 99);
      *pbVar18 = *pbVar18 + 4;
      *(char *)unaff_A4 = (char)unaff_A3;
      halt_baddata();
    }
code_r0x0001d54a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d54a:
    goto code_r0x0001d54a;
  case 0x1d54c:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) ^ 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d57a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d644:
    if ((int)unaff_D4 < 0 || *unaff_D4 < (int)unaff_D4) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d650:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d67e:
    if ((short)uVar6 < 0 || *(short *)(uint)uRam00016f42 < (short)uVar6) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df42:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6a:
    *(byte *)puVar15 = *(byte *)puVar15 + 0x79;
code_r0x0001df6e:
    *puVar19 = puVar15[-1];
    *(byte *)((int)puVar15 + -3) = bVar14 | *(byte *)((int)puVar15 + -3);
    *(byte *)(puVar15 + -2) = bVar14 | *(byte *)(puVar15 + -2);
    bRam00007286 = bRam00007286 & ~('\x01' << (unaff_D3 & 7));
    *unaff_A4 = ~*unaff_A4;
    bVar14 = unaff_A2[0xb7a26] & 0x39;
    unaff_A2[0xb7a26] = bVar14;
    if (bVar14 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar19 = unaff_A3 + -1;
    if ((short)uVar6 < 0 || *(short *)(uint)*puVar19 < (short)uVar6) {
      __m68k_trap(6);
    }
    *(byte *)puVar19 = *(byte *)puVar19 & 0x92;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6e:
    goto code_r0x0001df6e;
  case 0x1e143:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_4 = (code *)0x17036;
  sub_17b42();
  *(undefined4 *)(extraout_A0_11 + 0xe) = extraout_D1;
  uVar6 = 0x28;
  puVar15 = extraout_A0_11;
sub_16ff0:
  *(byte *)(puVar15 + 0x3c) = 0x1c;
  *(byte *)((int)puVar15 + 0x67) = *(byte *)((int)puVar15 + 0x67) + 1;
code_r0x0001588a:
  if (*(byte *)(puVar15 + 0x30) != 0) {
    uVar6 = uVar6 | 2;
  }
  iVar17 = *(int *)((short)((*(byte *)puVar15 - 0x55) * 4) + 0x158b4);
code_r0x0000b1a2:
  puVar15[4] = uVar6;
  *(byte *)(puVar15 + 5) = 0;
  iVar17 = *(short *)(iVar17 + (short)uVar6) + iVar17;
  pbVar18 = (byte *)(iVar17 + 1);
  *(byte *)(puVar15 + 6) = *pbVar18;
  *(byte *)((int)puVar15 + 0xd) = *pbVar18;
  uVar6 = *(ushort *)(iVar17 + 2);
  pbVar18 = pbVar18 + (short)(uVar6 & 0x7fff);
  if ((uVar6 & 0x8000) != 0) {
    pbVar18 = pbVar18 + 2;
  }
  *(byte *)(puVar15 + 1) = *pbVar18;
  *(byte *)((int)puVar15 + 3) = pbVar18[1];
  return;
}

/* 0x16E88  */
void sub_16e88(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  *(undefined1 *)(in_A0 + 0x67) = 8;
  *(undefined4 *)(in_A0 + 0x1c) = 0x40000;
  if (*(char *)(in_A0 + 0x60) != '\0') {
    *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
  }
  if (*(short *)(in_A0 + 8) != 0) {
    sub_15888();
    in_A0 = extraout_A0;
  }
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

/* 0x16EE0  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001c26c) overlaps instruction at (ram,0x0001c26a)
    */
/* WARNING: Removing unreachable block (ram,0x0001c26e) */

void sub_16ee0(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar5;
  undefined4 in_D0;
  uint uVar4;
  uint in_D1;
  undefined4 extraout_D1;
  ushort uVar8;
  short sVar9;
  undefined4 uVar6;
  uint uVar7;
  byte bVar11;
  uint unaff_D2;
  uint unaff_D3;
  byte bVar12;
  int *unaff_D4;
  uint unaff_D5;
  ushort unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *in_A0;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  ushort *extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  int extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  ushort *in_A1;
  byte *unaff_A2;
  char *pcVar16;
  ushort *unaff_A3;
  ushort *puVar17;
  ushort *unaff_A4;
  byte *unaff_A6;
  byte *pbVar18;
  bool bVar19;
  undefined4 uStack_4;
  byte bVar10;
  
  if ((ushort)unaff_D2 < 0x50) {
    if (*(byte *)((int)in_A0 + 0x61) == 0) {
      if (in_A0[0x29] < 0x10) goto sub_16f0e;
    }
    else if (in_A0[0x29] < 8) {
sub_16f0e:
      *(byte *)((int)in_A0 + 0x67) = 0;
      *(byte *)(in_A0 + 0x3c) = 0;
      *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
      uStack_4 = (code *)0x16f22;
      som_toca();
      cVar1 = *(char *)(extraout_A0_03 + 10);
      uStack_4 = (code *)0x16f2c;
      sub_1588a();
      if (cVar1 != '\x02') {
        *(undefined1 *)(extraout_A0_04 + 10) = 1;
      }
      return;
    }
  }
  uVar4 = CONCAT22((short)((uint)in_D0 >> 0x10),(ushort)*(byte *)((int)in_A0 + 0x67)) & 0xffff007f;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 2);
code_r0x00017a66:
  uVar5 = *(ushort *)((short)uVar4 + 0x16f42);
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),uVar5);
  bVar19 = uVar5 == 0;
  bVar12 = (byte)unaff_D3;
  switch((short)uVar5 + 0x16f42) {
  case 0xb196:
    iVar14 = 0x34b94;
    uVar5 = 2;
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    in_A0[2] = 3;
    in_A0[3] = 0x4b94;
    in_A0[7] = 0x225c;
    goto code_r0x0000b1a2;
  case 0xef42:
    *(byte *)(in_A1 + unaff_D3 * 2 + 0x1e) = *(byte *)(in_A1 + unaff_D3 * 2 + 0x1e) | 4;
    uStack_4 = (code *)0xef60;
    sub_09800();
    uStack_4 = (code *)0xef64;
    move_com_colisao();
    bVar19 = (*(byte *)(extraout_A0 + 9) & 2) == 0;
    uStack_4 = (code *)0xef74;
    alcance_do_golpe_testa();
    if (!bVar19) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xa00;
      return;
    }
    uVar5 = *(short *)(extraout_A0_00 + 0x14) - *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x14)
    ;
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = -uVar5;
    }
    if (uVar5 < 8) {
      uVar5 = *(short *)(extraout_A0_00 + 0x10) -
              *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10);
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar5 = -uVar5;
      }
      if (uVar5 < 0x48) {
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0xd00;
      }
    }
    return;
  case 0x157d0:
    *(byte *)(in_A0 + 0x2c) = 0;
    uStack_4 = (code *)0x157e4;
    anim_define_mesmo_mapa();
    *(undefined1 *)(extraout_A0_01 + 0x30) = 3;
    return;
  case 0x16f40:
    unaff_A4 = (ushort *)((int)unaff_A4 + 1);
code_r0x00016f42:
    *unaff_A4 = *unaff_A4 | 0xbc;
    unaff_A2[-1] = unaff_A2[-1] & ~('\x01' << (uVar5 & 7));
    *unaff_A6 = *unaff_A6 | '\x01' << (uVar5 & 7);
    pbVar15 = (byte *)((int)in_A0 + (short)uVar5 + 0x26);
    *pbVar15 = *pbVar15 | '\x01' << (uVar5 & 7);
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
    *unaff_A4 = *unaff_A4 | 0x6608;
    goto code_r0x00016f5c;
  case 0x16f42:
    goto code_r0x00016f42;
  case 0x16f43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16f52:
    unaff_A6[-1] = unaff_A6[-1] | 0x14;
sub_16f56:
    bVar12 = *(byte *)(in_A0 + 0x2e) - 1;
    *(byte *)(in_A0 + 0x2e) = bVar12;
    if (bVar12 == 0) {
code_r0x00016f5c:
      *(byte *)((int)in_A0 + 0x67) = 0;
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
    }
    goto chefe_move;
  case 0x16f56:
    goto sub_16f56;
  case 0x16f5e:
    register0x0000003c = (BADSPACEBASE *)((int)&uStack_4 + 2);
    uStack_4 = (code *)((uint)uStack_4 | 0x42a8);
  case 0x16f62:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xfa;
    *unaff_A2 = *unaff_A2 ^ '\x01' << (unaff_D5 & 7);
sub_16f68:
    *(byte *)(in_A0 + 0x35) = *(byte *)(in_A0 + 0x35) & 0xfe;
    if (in_A0[0x28] < 0xe0) {
      if (in_A0[0x28] < 0x28) {
code_r0x00016f7e:
        if (0xf < in_A0[0x29]) goto LAB_00016f86;
      }
    }
    else {
LAB_00016f86:
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      *(byte *)((int)in_A0 + 0x67) = 0;
    }
    *(undefined4 *)((int)register0x0000003c + -4) = 0x16f92;
    sub_1797e();
    in_A0 = extraout_A0_05;
code_r0x00016f92:
chefe_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    uVar4 = *(int *)(in_A0 + 10) + *(int *)(in_A0 + 0x10);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 10) = uVar4;
    uVar4 = *(int *)(in_A0 + 0xc) + *(int *)(in_A0 + 0x12);
    if (*(uint *)(in_A0 + 0x26) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x26);
    }
    *(uint *)(in_A0 + 0xc) = uVar4;
    return;
  case 0x16f68:
    goto sub_16f68;
  case 0x16f6a:
    goto sub_16f68;
  case 0x16f7a:
    *in_A0 = *in_A0 | 0x6410;
    goto code_r0x00016f7e;
  case 0x16f92:
    goto code_r0x00016f92;
  case 0x16f94:
sub_16f96:
    if (*(byte *)(in_A0 + 0x3c) == 0) {
      bVar12 = *(byte *)(in_A0 + 0x35);
      bVar19 = (bVar12 & 1) == 0;
      *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
      goto code_r0x00016fa2;
    }
    goto sub_16fd4;
  case 0x16f96:
    goto sub_16f96;
  case 0x16f9e:
    bVar19 = (byte)((byte)uVar5 | 0x6a) == 0;
  case 0x16fa2:
code_r0x00016fa2:
    if (bVar19) {
      uStack_4 = (code *)0x16fe4;
      sub_17b42();
      if (extraout_A0_07[0x28] < 0xc0) {
LAB_000170c8:
        uStack_4 = (code *)0x170cc;
        sub_17b42();
        uVar6 = 0x10000;
        if (*(char *)(extraout_A0_11 + 0x61) != '\0') {
          uVar6 = 0xffff0000;
        }
        *(undefined1 *)(extraout_A0_11 + 0x67) = 5;
        *(undefined4 *)(extraout_A0_11 + 0x20) = uVar6;
        return;
      }
      uVar5 = 0x2c;
      in_A0 = extraout_A0_07;
      goto sub_16ff0;
    }
    *(byte *)(in_A0 + 0x3c) = 0x20;
    in_D1 = 1;
code_r0x00016fac:
    uVar4 = in_D1 << 0x10 | in_D1 >> 0x10;
    if (0x37 < in_A0[10]) {
      uVar4 = -uVar4;
    }
    *(uint *)(in_A0 + 0x10) = uVar4;
    if (*(byte *)(in_A0 + 0x30) == 0) goto code_r0x00016fc2;
    in_A0[0xe] = 1;
    in_A0[0xf] = 0x8000;
    goto sub_16fd4;
  case 0x16fa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16fac:
    goto code_r0x00016fac;
  case 0x16fba:
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) | 0x28;
    in_A0 = (ushort *)((int)in_A0 + -3);
    *in_A0 = *in_A0 | 0x660a;
  case 0x16fc2:
code_r0x00016fc2:
    in_A0[0xe] = 0xfffe;
    in_A0[0xf] = 0x8000;
sub_16fd4:
    *(byte *)(in_A0 + 0x3c) = *(byte *)(in_A0 + 0x3c) - 1;
    uStack_4 = (code *)0x16fdc;
    sub_179ac();
    in_A0 = extraout_A0_06;
    goto chefe_move;
  case 0x16ffe:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    bVar19 = bVar12 == 0;
  case 0x17002:
    if (!bVar19) {
      return;
    }
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
code_r0x0001701e:
    break;
  case 0x1701e:
    goto code_r0x0001701e;
  case 0x17022:
    break;
  case 0x1703e:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) {
LAB_00017084:
      uStack_4 = sub_17088;
      sub_17a6e();
      in_A0 = extraout_A0_10;
code_r0x00017088:
      uVar5 = in_A0[0x14];
      uVar8 = 0x40 - uVar5;
      if ((-1 < (int)((uint)uVar8 << 0x10)) ||
         (uVar8 = 0x200 - uVar5, (int)((uint)uVar8 << 0x10) < 0)) {
        in_A0[8] = uVar8 + in_A0[8];
      }
      sVar9 = 1;
      if (-1 < (short)(uVar5 - 0x60)) {
        if ((short)(uVar5 - 0x1e0) < 0) goto chefe_move;
        sVar9 = -1;
      }
      in_A0[0xe] = sVar9 + in_A0[0xe];
      goto chefe_move;
    }
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
    uStack_4 = (code *)0x17050;
    sub_17b42();
    if (0x13 < extraout_A0_09[0x28]) goto LAB_000170c8;
    uVar5 = 0x24;
    in_A0 = extraout_A0_09;
    goto sub_16ff0;
  case 0x1705c:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto code_r0x00017088;
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
    break;
  case 0x170b8:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto LAB_00017084;
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) goto LAB_000170c8;
    goto sub_1700e;
  case 0x170e4:
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) {
      if ((in_A0[10] == 0) || (in_A0[10] == 0x70)) {
        *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
      }
      else if (in_A0[0x29] < 0x14) {
        uStack_4 = (code *)0x17110;
        sub_17b42();
        *(byte *)(extraout_A0_12 + 0x3c) = 0x24;
        *(byte *)((int)extraout_A0_12 + 0x67) = *(byte *)((int)extraout_A0_12 + 0x67) + 1;
        uVar5 = 0x30;
        in_A0 = extraout_A0_12;
        goto code_r0x0001588a;
      }
      goto code_r0x00017088;
    }
    goto sub_1700e;
  case 0x17120:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto code_r0x00017088;
    *(byte *)((int)in_A0 + 0x67) = *(byte *)((int)in_A0 + 0x67) + 1;
    uVar5 = 0x34;
    goto code_r0x0001588a;
  case 0x17132:
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) {
      if (*(byte *)(in_A0 + 0x30) == 0) {
        if ((*(byte *)((int)in_A1 + 9) & 2) == 0) goto sub_17154;
      }
      else if ((*(byte *)((int)in_A1 + 9) & 2) != 0) {
sub_17154:
        if ((in_A0[0x28] < 0xe0) && (in_A0[0x29] < 0x14)) {
          *(byte *)((int)in_A0 + 0x67) = 8;
          in_A0[0xe] = 4;
          in_A0[0xf] = 0;
          if (*(byte *)(in_A0 + 0x30) != 0) {
            *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
          }
          if (in_A0[4] != 0) {
            uStack_4 = (code *)0x16eaa;
            sub_15888();
            in_A0 = extraout_A0_02;
          }
          goto chefe_move;
        }
      }
      pcVar16 = (char *)(int)(short)in_A0[0x37];
      if (*pcVar16 != '\0') {
        if (pcVar16[0x30] == '\x02') {
          if (in_A0[10] == *(ushort *)(pcVar16 + 0x52)) {
            in_A0[0x10] = 0;
            in_A0[0x11] = 0;
          }
          else if (in_A0[10] < *(ushort *)(pcVar16 + 0x52)) {
            in_A0[0x10] = 1;
            in_A0[0x11] = 0;
          }
          else {
            in_A0[0x10] = 0xffff;
            in_A0[0x11] = 0;
          }
          if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
            sVar9 = in_A0[8] + 0x18;
          }
          else {
            sVar9 = in_A0[8] - 0x18;
          }
          uVar5 = sVar9 - *(short *)(pcVar16 + 0x10);
          if ((int)((uint)uVar5 << 0x10) < 0) {
            uVar5 = -uVar5;
          }
          if (uVar5 < 8) {
            uStack_4 = (code *)0x171c8;
            sub_171f8();
            in_A0 = extraout_A0_13;
            goto sub_1700e;
          }
        }
        goto code_r0x00017088;
      }
    }
sub_1700e:
    uVar5 = 0;
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x3c) = 0;
    goto code_r0x0001588a;
  case 0x177ea:
    *(byte *)(in_A0 + 0x620) = *(byte *)(in_A0 + 0x620) | 0x10;
    *in_A0 = *in_A0 | 0x6d0a;
    if (SBORROW2(uVar5,0x1f0) != (int)((uint)(ushort)(uVar5 - 0x1f0) << 0x10) < 0) goto chefe_move;
    *(byte *)(in_A0 + 0x3a) = 0;
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x18) = 1;
    uVar5 = in_A0[4];
    in_A0[4] = uVar5 & 2;
    iVar14 = (int)*(short *)((short)(uVar5 & 2) + 0x2ef62);
    *(byte *)(in_A0 + 6) = *(byte *)(iVar14 + 0x2ef63);
    in_A1 = (ushort *)(iVar14 + 0x2ef63 + (int)(short)(*(ushort *)(iVar14 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar14 + 0x2ef64) & 0x8000) == 0) goto LAB_00017a52;
  case 0x17a50:
    in_A1 = in_A1 + 1;
LAB_00017a52:
    *(byte *)(in_A0 + 1) = *(byte *)in_A1;
    *(byte *)((int)in_A0 + 3) = (byte)*in_A1;
    return;
  case 0x17914:
    in_A0[0xc] = uVar5;
    return;
  case 0x17930:
    if (*(byte *)(in_A0 + 0x30) != 0) {
      uVar4 = -uVar4;
    }
    *(uint *)(in_A0 + 0xe) = uVar4;
    return;
  case 0x17a1c:
    *(byte *)((int)in_A0 + 0x77) = 1;
    return;
  case 0x17a66:
    goto code_r0x00017a66;
  case 0x17a94:
    uVar5 = in_A1[8] - in_A0[8];
    uVar4 = (uint)uVar5;
    bVar19 = (int)((uint)uVar5 << 0x10) < 0;
    *(char *)(in_A0 + 0x30) = -bVar19;
    if (!bVar19) goto LAB_00017aa4;
  case 0x17aa2:
    uVar5 = -(short)uVar4;
LAB_00017aa4:
    in_A0[0x28] = uVar5;
    return;
  case 0x17baa:
    return;
  case 0x18082:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x180be:
    pbVar15 = (byte *)((int)in_A0 + -1);
    *pbVar15 = *pbVar15 + 8;
    uVar3 = in_D1 | 0x5693a0;
    do {
      pbVar13 = pbVar15;
      uVar7 = uVar3;
      bVar10 = (byte)uVar7;
      cVar1 = (byte)unaff_D2 - bVar10;
      pbVar13[-1] = -((byte)unaff_D2 < bVar10 || cVar1 == '\0');
      pbVar13[-2] = pbVar13[-2] - 3;
      bVar12 = (char)uVar4 + 5;
      uVar4 = (uint)bVar12;
      *(short *)(pbVar13 + -4) = *(short *)(pbVar13 + -4) + 6;
      bVar10 = (((cVar1 - (bVar10 | 0x70)) - (bVar10 | 0x70)) - (bVar10 | 0x70)) - (bVar10 | 0x70);
      pbVar15 = pbVar13 + -5;
      *pbVar15 = *pbVar15 - 7;
      bVar11 = (byte)(uVar7 | 0xff9370);
      bVar2 = bVar10 - bVar11;
      if (bVar11 <= bVar10 && bVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_A3 = *unaff_A3 | 0x93c0;
      bVar10 = bVar2 - bVar12;
      unaff_D2 = (uint)bVar10;
      uVar3 = uVar7 | 0xff9370;
      unaff_A3 = unaff_A3 + 1;
    } while (bVar12 <= bVar2);
    if (bVar10 != bVar12) {
      *(ushort *)(pbVar13 + -7) = *(short *)(pbVar13 + -7) - ((ushort)uVar7 | 0x93f0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!SBORROW1(bVar10 - bVar12,bVar12)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19083:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x190be:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b16a:
    in_A0[in_D1 * 4 + -0x17] = (ushort)unaff_D2 | in_A0[in_D1 * 4 + -0x17];
    uRam0001c033 = (ushort)in_D1 & uRam0001c033;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b1ea:
    *(byte *)((short)uVar5 * 4 + 0x16f4a) = bVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b3c3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b783:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b96a:
    uRam000193b4 = *(undefined2 *)unaff_A2;
    *unaff_A3 = (ushort)unaff_D3 | *unaff_A3;
    pbVar18 = (byte *)((int)in_A1 + (int)register0x0000003c);
    pbVar18[-0xffffffff00000004] = 0;
    pbVar18[-0xffffffff00000003] = 1;
    pbVar18[-0xffffffff00000002] = 0xb9;
    pbVar18[-0xffffffff00000001] = 0x7c;
    (*(code *)0x16f42)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdfc:
    *(byte *)(in_A0 + -0x3c7c) = 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1be3c:
    uRam000029ab = unaff_D2;
    unaff_A4[-1] = unaff_D7w | unaff_A4[-1];
    *(byte *)in_A0 = *(byte *)((int)in_A1 + -1);
    *(char *)(iRam4e11caf9 + -0x730) = (char)unaff_A3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c16a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c26a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cf4a:
    if (!bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRam00016f42 = CONCAT11((char)unaff_D4,(undefined1)uRam00016f42);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cff4:
    *(byte *)((int)in_A0 + -1) = bRam00017fdf;
    uRam00016f42 = 0x6f42;
    *(byte *)unaff_A4 = (byte)uVar5 + *(char *)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d352:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d442:
code_r0x0001d444:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d444:
    goto code_r0x0001d444;
  case 0x1d44a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d544:
    bVar12 = (byte)unaff_D5 & *unaff_A2;
    *unaff_A2 = bVar12;
    if (bVar12 == 0) {
      pbVar15 = (byte *)((int)in_A1 + (int)in_A0 * 4 + 99);
      *pbVar15 = *pbVar15 + 4;
      *(char *)unaff_A4 = (char)unaff_A3;
      halt_baddata();
    }
code_r0x0001d54a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d54a:
    goto code_r0x0001d54a;
  case 0x1d54c:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) ^ 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d57a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d644:
    if ((int)unaff_D4 < 0 || *unaff_D4 < (int)unaff_D4) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d650:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d67e:
    if ((short)uVar5 < 0 || *(short *)(uint)uRam00016f42 < (short)uVar5) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df42:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6a:
    *(byte *)in_A0 = *(byte *)in_A0 + 0x79;
code_r0x0001df6e:
    *in_A1 = in_A0[-1];
    *(byte *)((int)in_A0 + -3) = bVar12 | *(byte *)((int)in_A0 + -3);
    *(byte *)(in_A0 + -2) = bVar12 | *(byte *)(in_A0 + -2);
    bRam00007286 = bRam00007286 & ~('\x01' << (unaff_D3 & 7));
    *unaff_A4 = ~*unaff_A4;
    bVar12 = unaff_A2[0xb7a26] & 0x39;
    unaff_A2[0xb7a26] = bVar12;
    if (bVar12 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar17 = unaff_A3 + -1;
    if ((short)uVar5 < 0 || *(short *)(uint)*puVar17 < (short)uVar5) {
      __m68k_trap(6);
    }
    *(byte *)puVar17 = *(byte *)puVar17 & 0x92;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6e:
    goto code_r0x0001df6e;
  case 0x1e143:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_4 = (code *)0x17036;
  sub_17b42();
  *(undefined4 *)(extraout_A0_08 + 0xe) = extraout_D1;
  uVar5 = 0x28;
  in_A0 = extraout_A0_08;
sub_16ff0:
  *(byte *)(in_A0 + 0x3c) = 0x1c;
  *(byte *)((int)in_A0 + 0x67) = *(byte *)((int)in_A0 + 0x67) + 1;
code_r0x0001588a:
  if (*(byte *)(in_A0 + 0x30) != 0) {
    uVar5 = uVar5 | 2;
  }
  iVar14 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
code_r0x0000b1a2:
  in_A0[4] = uVar5;
  *(byte *)(in_A0 + 5) = 0;
  iVar14 = *(short *)(iVar14 + (short)uVar5) + iVar14;
  pbVar15 = (byte *)(iVar14 + 1);
  *(byte *)(in_A0 + 6) = *pbVar15;
  *(byte *)((int)in_A0 + 0xd) = *pbVar15;
  uVar5 = *(ushort *)(iVar14 + 2);
  pbVar15 = pbVar15 + (short)(uVar5 & 0x7fff);
  if ((uVar5 & 0x8000) != 0) {
    pbVar15 = pbVar15 + 2;
  }
  *(byte *)(in_A0 + 1) = *pbVar15;
  *(byte *)((int)in_A0 + 3) = pbVar15[1];
  return;
}

/* 0x16EF6  */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0001c26c) overlaps instruction at (ram,0x0001c26a)
    */
/* WARNING: Removing unreachable block (ram,0x0001c26e) */

void sub_16ef6(void)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  ushort uVar5;
  undefined4 in_D0;
  uint uVar4;
  uint in_D1;
  undefined4 extraout_D1;
  ushort uVar8;
  short sVar9;
  undefined4 uVar6;
  uint uVar7;
  byte bVar11;
  uint unaff_D2;
  uint unaff_D3;
  byte bVar12;
  int *unaff_D4;
  uint unaff_D5;
  ushort unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  ushort *extraout_A0_02;
  ushort *in_A0;
  int extraout_A0_03;
  int extraout_A0_04;
  ushort *extraout_A0_05;
  ushort *extraout_A0_06;
  ushort *extraout_A0_07;
  ushort *extraout_A0_08;
  ushort *extraout_A0_09;
  ushort *extraout_A0_10;
  int extraout_A0_11;
  ushort *extraout_A0_12;
  ushort *extraout_A0_13;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  ushort *in_A1;
  byte *unaff_A2;
  char *pcVar16;
  ushort *unaff_A3;
  ushort *puVar17;
  ushort *unaff_A4;
  byte *unaff_A6;
  byte *pbVar18;
  bool bVar19;
  undefined4 uStack_4;
  byte bVar10;
  
  if (*(byte *)((int)in_A0 + 0x61) == 0) {
    if (in_A0[0x29] < 0x10) goto sub_16f0e;
  }
  else if (in_A0[0x29] < 8) {
sub_16f0e:
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x3c) = 0;
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    uStack_4 = (code *)0x16f22;
    som_toca();
    cVar1 = *(char *)(extraout_A0_03 + 10);
    uStack_4 = (code *)0x16f2c;
    sub_1588a();
    if (cVar1 != '\x02') {
      *(undefined1 *)(extraout_A0_04 + 10) = 1;
    }
    return;
  }
  uVar4 = CONCAT22((short)((uint)in_D0 >> 0x10),(ushort)*(byte *)((int)in_A0 + 0x67)) & 0xffff007f;
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),(short)uVar4 * 2);
code_r0x00017a66:
  uVar5 = *(ushort *)((short)uVar4 + 0x16f42);
  uVar4 = CONCAT22((short)(uVar4 >> 0x10),uVar5);
  bVar19 = uVar5 == 0;
  bVar12 = (byte)unaff_D3;
  switch((short)uVar5 + 0x16f42) {
  case 0xb196:
    iVar14 = 0x34b94;
    uVar5 = 2;
    *(byte *)(in_A0 + 0x18) = *(byte *)(in_A0 + 0x18) + 1;
    in_A0[2] = 3;
    in_A0[3] = 0x4b94;
    in_A0[7] = 0x225c;
    goto code_r0x0000b1a2;
  case 0xef42:
    *(byte *)(in_A1 + unaff_D3 * 2 + 0x1e) = *(byte *)(in_A1 + unaff_D3 * 2 + 0x1e) | 4;
    uStack_4 = (code *)0xef60;
    sub_09800();
    uStack_4 = (code *)0xef64;
    move_com_colisao();
    bVar19 = (*(byte *)(extraout_A0 + 9) & 2) == 0;
    uStack_4 = (code *)0xef74;
    alcance_do_golpe_testa();
    if (!bVar19) {
      *(undefined2 *)(extraout_A0_00 + 0x30) = 0xa00;
      return;
    }
    uVar5 = *(short *)(extraout_A0_00 + 0x14) - *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x14)
    ;
    if ((int)((uint)uVar5 << 0x10) < 0) {
      uVar5 = -uVar5;
    }
    if (uVar5 < 8) {
      uVar5 = *(short *)(extraout_A0_00 + 0x10) -
              *(short *)(*(short *)(extraout_A0_00 + 0x42) + 0x10);
      if ((int)((uint)uVar5 << 0x10) < 0) {
        uVar5 = -uVar5;
      }
      if (uVar5 < 0x48) {
        *(undefined2 *)(extraout_A0_00 + 0x30) = 0xd00;
      }
    }
    return;
  case 0x157d0:
    *(byte *)(in_A0 + 0x2c) = 0;
    uStack_4 = (code *)0x157e4;
    anim_define_mesmo_mapa();
    *(undefined1 *)(extraout_A0_01 + 0x30) = 3;
    return;
  case 0x16f40:
    unaff_A4 = (ushort *)((int)unaff_A4 + 1);
code_r0x00016f42:
    *unaff_A4 = *unaff_A4 | 0xbc;
    unaff_A2[-1] = unaff_A2[-1] & ~('\x01' << (uVar5 & 7));
    *unaff_A6 = *unaff_A6 | '\x01' << (uVar5 & 7);
    pbVar15 = (byte *)((int)in_A0 + (short)uVar5 + 0x26);
    *pbVar15 = *pbVar15 | '\x01' << (uVar5 & 7);
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0x28;
    *unaff_A4 = *unaff_A4 | 0x6608;
    goto code_r0x00016f5c;
  case 0x16f42:
    goto code_r0x00016f42;
  case 0x16f43:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16f52:
    unaff_A6[-1] = unaff_A6[-1] | 0x14;
sub_16f56:
    bVar12 = *(byte *)(in_A0 + 0x2e) - 1;
    *(byte *)(in_A0 + 0x2e) = bVar12;
    if (bVar12 == 0) {
code_r0x00016f5c:
      *(byte *)((int)in_A0 + 0x67) = 0;
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
    }
    goto chefe_move;
  case 0x16f56:
    goto sub_16f56;
  case 0x16f5e:
    register0x0000003c = (BADSPACEBASE *)((int)&uStack_4 + 2);
    uStack_4 = (code *)((uint)uStack_4 | 0x42a8);
  case 0x16f62:
    *(byte *)unaff_A4 = *(byte *)unaff_A4 | 0xfa;
    *unaff_A2 = *unaff_A2 ^ '\x01' << (unaff_D5 & 7);
sub_16f68:
    *(byte *)(in_A0 + 0x35) = *(byte *)(in_A0 + 0x35) & 0xfe;
    if (in_A0[0x28] < 0xe0) {
      if (in_A0[0x28] < 0x28) {
code_r0x00016f7e:
        if (0xf < in_A0[0x29]) goto LAB_00016f86;
      }
    }
    else {
LAB_00016f86:
      in_A0[0xe] = 0;
      in_A0[0xf] = 0;
      *(byte *)((int)in_A0 + 0x67) = 0;
    }
    *(undefined4 *)((int)register0x0000003c + -4) = 0x16f92;
    sub_1797e();
    in_A0 = extraout_A0_05;
code_r0x00016f92:
chefe_move:
    *(int *)(in_A0 + 8) = *(int *)(in_A0 + 0xe) + *(int *)(in_A0 + 8);
    uVar4 = *(int *)(in_A0 + 10) + *(int *)(in_A0 + 0x10);
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if (0x6fffff < uVar4) {
      uVar4 = 0x700000;
    }
    *(uint *)(in_A0 + 10) = uVar4;
    uVar4 = *(int *)(in_A0 + 0xc) + *(int *)(in_A0 + 0x12);
    if (*(uint *)(in_A0 + 0x26) < uVar4) {
      uVar4 = *(uint *)(in_A0 + 0x26);
    }
    *(uint *)(in_A0 + 0xc) = uVar4;
    return;
  case 0x16f68:
    goto sub_16f68;
  case 0x16f6a:
    goto sub_16f68;
  case 0x16f7a:
    *in_A0 = *in_A0 | 0x6410;
    goto code_r0x00016f7e;
  case 0x16f92:
    goto code_r0x00016f92;
  case 0x16f94:
sub_16f96:
    if (*(byte *)(in_A0 + 0x3c) == 0) {
      bVar12 = *(byte *)(in_A0 + 0x35);
      bVar19 = (bVar12 & 1) == 0;
      *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
      goto code_r0x00016fa2;
    }
    goto sub_16fd4;
  case 0x16f96:
    goto sub_16f96;
  case 0x16f9e:
    bVar19 = (byte)((byte)uVar5 | 0x6a) == 0;
  case 0x16fa2:
code_r0x00016fa2:
    if (bVar19) {
      uStack_4 = (code *)0x16fe4;
      sub_17b42();
      if (extraout_A0_07[0x28] < 0xc0) {
LAB_000170c8:
        uStack_4 = (code *)0x170cc;
        sub_17b42();
        uVar6 = 0x10000;
        if (*(char *)(extraout_A0_11 + 0x61) != '\0') {
          uVar6 = 0xffff0000;
        }
        *(undefined1 *)(extraout_A0_11 + 0x67) = 5;
        *(undefined4 *)(extraout_A0_11 + 0x20) = uVar6;
        return;
      }
      uVar5 = 0x2c;
      in_A0 = extraout_A0_07;
      goto sub_16ff0;
    }
    *(byte *)(in_A0 + 0x3c) = 0x20;
    in_D1 = 1;
code_r0x00016fac:
    uVar4 = in_D1 << 0x10 | in_D1 >> 0x10;
    if (0x37 < in_A0[10]) {
      uVar4 = -uVar4;
    }
    *(uint *)(in_A0 + 0x10) = uVar4;
    if (*(byte *)(in_A0 + 0x30) == 0) goto code_r0x00016fc2;
    in_A0[0xe] = 1;
    in_A0[0xf] = 0x8000;
    goto sub_16fd4;
  case 0x16fa9:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x16fac:
    goto code_r0x00016fac;
  case 0x16fba:
    *(byte *)((int)in_A0 + -1) = *(byte *)((int)in_A0 + -1) | 0x28;
    in_A0 = (ushort *)((int)in_A0 + -3);
    *in_A0 = *in_A0 | 0x660a;
  case 0x16fc2:
code_r0x00016fc2:
    in_A0[0xe] = 0xfffe;
    in_A0[0xf] = 0x8000;
sub_16fd4:
    *(byte *)(in_A0 + 0x3c) = *(byte *)(in_A0 + 0x3c) - 1;
    uStack_4 = (code *)0x16fdc;
    sub_179ac();
    in_A0 = extraout_A0_06;
    goto chefe_move;
  case 0x16ffe:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    bVar19 = bVar12 == 0;
  case 0x17002:
    if (!bVar19) {
      return;
    }
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
code_r0x0001701e:
    break;
  case 0x1701e:
    goto code_r0x0001701e;
  case 0x17022:
    break;
  case 0x1703e:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) {
LAB_00017084:
      uStack_4 = sub_17088;
      sub_17a6e();
      in_A0 = extraout_A0_10;
code_r0x00017088:
      uVar5 = in_A0[0x14];
      uVar8 = 0x40 - uVar5;
      if ((-1 < (int)((uint)uVar8 << 0x10)) ||
         (uVar8 = 0x200 - uVar5, (int)((uint)uVar8 << 0x10) < 0)) {
        in_A0[8] = uVar8 + in_A0[8];
      }
      sVar9 = 1;
      if (-1 < (short)(uVar5 - 0x60)) {
        if ((short)(uVar5 - 0x1e0) < 0) goto chefe_move;
        sVar9 = -1;
      }
      in_A0[0xe] = sVar9 + in_A0[0xe];
      goto chefe_move;
    }
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
    uStack_4 = (code *)0x17050;
    sub_17b42();
    if (0x13 < extraout_A0_09[0x28]) goto LAB_000170c8;
    uVar5 = 0x24;
    in_A0 = extraout_A0_09;
    goto sub_16ff0;
  case 0x1705c:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto code_r0x00017088;
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) != 0) goto sub_1700e;
    break;
  case 0x170b8:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto LAB_00017084;
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) goto LAB_000170c8;
    goto sub_1700e;
  case 0x170e4:
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) {
      if ((in_A0[10] == 0) || (in_A0[10] == 0x70)) {
        *(int *)(in_A0 + 0x10) = -*(int *)(in_A0 + 0x10);
      }
      else if (in_A0[0x29] < 0x14) {
        uStack_4 = (code *)0x17110;
        sub_17b42();
        *(byte *)(extraout_A0_12 + 0x3c) = 0x24;
        *(byte *)((int)extraout_A0_12 + 0x67) = *(byte *)((int)extraout_A0_12 + 0x67) + 1;
        uVar5 = 0x30;
        in_A0 = extraout_A0_12;
        goto code_r0x0001588a;
      }
      goto code_r0x00017088;
    }
    goto sub_1700e;
  case 0x17120:
    bVar12 = *(byte *)(in_A0 + 0x3c) - 1;
    *(byte *)(in_A0 + 0x3c) = bVar12;
    if (bVar12 != 0) goto code_r0x00017088;
    *(byte *)((int)in_A0 + 0x67) = *(byte *)((int)in_A0 + 0x67) + 1;
    uVar5 = 0x34;
    goto code_r0x0001588a;
  case 0x17132:
    bVar12 = *(byte *)(in_A0 + 0x35);
    *(byte *)(in_A0 + 0x35) = bVar12 & 0xfe;
    if ((bVar12 & 1) == 0) {
      if (*(byte *)(in_A0 + 0x30) == 0) {
        if ((*(byte *)((int)in_A1 + 9) & 2) == 0) goto sub_17154;
      }
      else if ((*(byte *)((int)in_A1 + 9) & 2) != 0) {
sub_17154:
        if ((in_A0[0x28] < 0xe0) && (in_A0[0x29] < 0x14)) {
          *(byte *)((int)in_A0 + 0x67) = 8;
          in_A0[0xe] = 4;
          in_A0[0xf] = 0;
          if (*(byte *)(in_A0 + 0x30) != 0) {
            *(int *)(in_A0 + 0xe) = -*(int *)(in_A0 + 0xe);
          }
          if (in_A0[4] != 0) {
            uStack_4 = (code *)0x16eaa;
            sub_15888();
            in_A0 = extraout_A0_02;
          }
          goto chefe_move;
        }
      }
      pcVar16 = (char *)(int)(short)in_A0[0x37];
      if (*pcVar16 != '\0') {
        if (pcVar16[0x30] == '\x02') {
          if (in_A0[10] == *(ushort *)(pcVar16 + 0x52)) {
            in_A0[0x10] = 0;
            in_A0[0x11] = 0;
          }
          else if (in_A0[10] < *(ushort *)(pcVar16 + 0x52)) {
            in_A0[0x10] = 1;
            in_A0[0x11] = 0;
          }
          else {
            in_A0[0x10] = 0xffff;
            in_A0[0x11] = 0;
          }
          if ((*(byte *)((int)in_A0 + 9) & 2) == 0) {
            sVar9 = in_A0[8] + 0x18;
          }
          else {
            sVar9 = in_A0[8] - 0x18;
          }
          uVar5 = sVar9 - *(short *)(pcVar16 + 0x10);
          if ((int)((uint)uVar5 << 0x10) < 0) {
            uVar5 = -uVar5;
          }
          if (uVar5 < 8) {
            uStack_4 = (code *)0x171c8;
            sub_171f8();
            in_A0 = extraout_A0_13;
            goto sub_1700e;
          }
        }
        goto code_r0x00017088;
      }
    }
sub_1700e:
    uVar5 = 0;
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x3c) = 0;
    goto code_r0x0001588a;
  case 0x177ea:
    *(byte *)(in_A0 + 0x620) = *(byte *)(in_A0 + 0x620) | 0x10;
    *in_A0 = *in_A0 | 0x6d0a;
    if (SBORROW2(uVar5,0x1f0) != (int)((uint)(ushort)(uVar5 - 0x1f0) << 0x10) < 0) goto chefe_move;
    *(byte *)(in_A0 + 0x3a) = 0;
    *(byte *)((int)in_A0 + 0x67) = 0;
    *(byte *)(in_A0 + 0x18) = 1;
    uVar5 = in_A0[4];
    in_A0[4] = uVar5 & 2;
    iVar14 = (int)*(short *)((short)(uVar5 & 2) + 0x2ef62);
    *(byte *)(in_A0 + 6) = *(byte *)(iVar14 + 0x2ef63);
    in_A1 = (ushort *)(iVar14 + 0x2ef63 + (int)(short)(*(ushort *)(iVar14 + 0x2ef64) & 0x7fff));
    if ((*(ushort *)(iVar14 + 0x2ef64) & 0x8000) == 0) goto LAB_00017a52;
  case 0x17a50:
    in_A1 = in_A1 + 1;
LAB_00017a52:
    *(byte *)(in_A0 + 1) = *(byte *)in_A1;
    *(byte *)((int)in_A0 + 3) = (byte)*in_A1;
    return;
  case 0x17914:
    in_A0[0xc] = uVar5;
    return;
  case 0x17930:
    if (*(byte *)(in_A0 + 0x30) != 0) {
      uVar4 = -uVar4;
    }
    *(uint *)(in_A0 + 0xe) = uVar4;
    return;
  case 0x17a1c:
    *(byte *)((int)in_A0 + 0x77) = 1;
    return;
  case 0x17a66:
    goto code_r0x00017a66;
  case 0x17a94:
    uVar5 = in_A1[8] - in_A0[8];
    uVar4 = (uint)uVar5;
    bVar19 = (int)((uint)uVar5 << 0x10) < 0;
    *(char *)(in_A0 + 0x30) = -bVar19;
    if (!bVar19) goto LAB_00017aa4;
  case 0x17aa2:
    uVar5 = -(short)uVar4;
LAB_00017aa4:
    in_A0[0x28] = uVar5;
    return;
  case 0x17baa:
    return;
  case 0x18082:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x180be:
    pbVar15 = (byte *)((int)in_A0 + -1);
    *pbVar15 = *pbVar15 + 8;
    uVar3 = in_D1 | 0x5693a0;
    do {
      pbVar13 = pbVar15;
      uVar7 = uVar3;
      bVar10 = (byte)uVar7;
      cVar1 = (byte)unaff_D2 - bVar10;
      pbVar13[-1] = -((byte)unaff_D2 < bVar10 || cVar1 == '\0');
      pbVar13[-2] = pbVar13[-2] - 3;
      bVar12 = (char)uVar4 + 5;
      uVar4 = (uint)bVar12;
      *(short *)(pbVar13 + -4) = *(short *)(pbVar13 + -4) + 6;
      bVar10 = (((cVar1 - (bVar10 | 0x70)) - (bVar10 | 0x70)) - (bVar10 | 0x70)) - (bVar10 | 0x70);
      pbVar15 = pbVar13 + -5;
      *pbVar15 = *pbVar15 - 7;
      bVar11 = (byte)(uVar7 | 0xff9370);
      bVar2 = bVar10 - bVar11;
      if (bVar11 <= bVar10 && bVar2 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *unaff_A3 = *unaff_A3 | 0x93c0;
      bVar10 = bVar2 - bVar12;
      unaff_D2 = (uint)bVar10;
      uVar3 = uVar7 | 0xff9370;
      unaff_A3 = unaff_A3 + 1;
    } while (bVar12 <= bVar2);
    if (bVar10 != bVar12) {
      *(ushort *)(pbVar13 + -7) = *(short *)(pbVar13 + -7) - ((ushort)uVar7 | 0x93f0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (!SBORROW1(bVar10 - bVar12,bVar12)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19083:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x190be:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b16a:
    in_A0[in_D1 * 4 + -0x17] = (ushort)unaff_D2 | in_A0[in_D1 * 4 + -0x17];
    uRam0001c033 = (ushort)in_D1 & uRam0001c033;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b1ea:
    *(byte *)((short)uVar5 * 4 + 0x16f4a) = bVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b3c3:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b783:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1b96a:
    uRam000193b4 = *(undefined2 *)unaff_A2;
    *unaff_A3 = (ushort)unaff_D3 | *unaff_A3;
    pbVar18 = (byte *)((int)in_A1 + (int)register0x0000003c);
    pbVar18[-0xffffffff00000004] = 0;
    pbVar18[-0xffffffff00000003] = 1;
    pbVar18[-0xffffffff00000002] = 0xb9;
    pbVar18[-0xffffffff00000001] = 0x7c;
    (*(code *)0x16f42)();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdb7:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1bdfc:
    *(byte *)(in_A0 + -0x3c7c) = 0xff;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1be3c:
    uRam000029ab = unaff_D2;
    unaff_A4[-1] = unaff_D7w | unaff_A4[-1];
    *(byte *)in_A0 = *(byte *)((int)in_A1 + -1);
    *(char *)(iRam4e11caf9 + -0x730) = (char)unaff_A3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c16a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1c26a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cf4a:
    if (!bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uRam00016f42 = CONCAT11((char)unaff_D4,(undefined1)uRam00016f42);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1cff4:
    *(byte *)((int)in_A0 + -1) = bRam00017fdf;
    uRam00016f42 = 0x6f42;
    *(byte *)unaff_A4 = (byte)uVar5 + *(char *)unaff_A4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d352:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d442:
code_r0x0001d444:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d444:
    goto code_r0x0001d444;
  case 0x1d44a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d544:
    bVar12 = (byte)unaff_D5 & *unaff_A2;
    *unaff_A2 = bVar12;
    if (bVar12 == 0) {
      pbVar15 = (byte *)((int)in_A1 + (int)in_A0 * 4 + 99);
      *pbVar15 = *pbVar15 + 4;
      *(char *)unaff_A4 = (char)unaff_A3;
      halt_baddata();
    }
code_r0x0001d54a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d54a:
    goto code_r0x0001d54a;
  case 0x1d54c:
    *(byte *)((int)unaff_A4 + -1) = *(byte *)((int)unaff_A4 + -1) ^ 9;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d57a:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d644:
    if ((int)unaff_D4 < 0 || *unaff_D4 < (int)unaff_D4) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d650:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1d67e:
    if ((short)uVar5 < 0 || *(short *)(uint)uRam00016f42 < (short)uVar5) {
      __m68k_trap(6);
    }
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df42:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6a:
    *(byte *)in_A0 = *(byte *)in_A0 + 0x79;
code_r0x0001df6e:
    *in_A1 = in_A0[-1];
    *(byte *)((int)in_A0 + -3) = bVar12 | *(byte *)((int)in_A0 + -3);
    *(byte *)(in_A0 + -2) = bVar12 | *(byte *)(in_A0 + -2);
    bRam00007286 = bRam00007286 & ~('\x01' << (unaff_D3 & 7));
    *unaff_A4 = ~*unaff_A4;
    bVar12 = unaff_A2[0xb7a26] & 0x39;
    unaff_A2[0xb7a26] = bVar12;
    if (bVar12 != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar17 = unaff_A3 + -1;
    if ((short)uVar5 < 0 || *(short *)(uint)*puVar17 < (short)uVar5) {
      __m68k_trap(6);
    }
    *(byte *)puVar17 = *(byte *)puVar17 & 0x92;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x1df6e:
    goto code_r0x0001df6e;
  case 0x1e143:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uStack_4 = (code *)0x17036;
  sub_17b42();
  *(undefined4 *)(extraout_A0_08 + 0xe) = extraout_D1;
  uVar5 = 0x28;
  in_A0 = extraout_A0_08;
sub_16ff0:
  *(byte *)(in_A0 + 0x3c) = 0x1c;
  *(byte *)((int)in_A0 + 0x67) = *(byte *)((int)in_A0 + 0x67) + 1;
code_r0x0001588a:
  if (*(byte *)(in_A0 + 0x30) != 0) {
    uVar5 = uVar5 | 2;
  }
  iVar14 = *(int *)((short)((*(byte *)in_A0 - 0x55) * 4) + 0x158b4);
code_r0x0000b1a2:
  in_A0[4] = uVar5;
  *(byte *)(in_A0 + 5) = 0;
  iVar14 = *(short *)(iVar14 + (short)uVar5) + iVar14;
  pbVar15 = (byte *)(iVar14 + 1);
  *(byte *)(in_A0 + 6) = *pbVar15;
  *(byte *)((int)in_A0 + 0xd) = *pbVar15;
  uVar5 = *(ushort *)(iVar14 + 2);
  pbVar15 = pbVar15 + (short)(uVar5 & 0x7fff);
  if ((uVar5 & 0x8000) != 0) {
    pbVar15 = pbVar15 + 2;
  }
  *(byte *)(in_A0 + 1) = *pbVar15;
  *(byte *)((int)in_A0 + 3) = pbVar15[1];
  return;
}

/* 0x16F0E  */
void sub_16f0e(void)

{
  char cVar1;
  int in_A0;
  int extraout_A0;
  int extraout_A0_00;
  
  *(undefined1 *)(in_A0 + 0x67) = 0;
  *(undefined1 *)(in_A0 + 0x78) = 0;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  som_toca();
  cVar1 = *(char *)(extraout_A0 + 10);
  sub_1588a();
  if (cVar1 != '\x02') {
    *(undefined1 *)(extraout_A0_00 + 10) = 1;
  }
  return;
}

/* 0x16F56  */
void sub_16f56(void)

{
  char cVar1;
  uint uVar2;
  int in_A0;
  
  cVar1 = *(char *)(in_A0 + 0x5c) + -1;
  *(char *)(in_A0 + 0x5c) = cVar1;
  if (cVar1 == '\0') {
    *(undefined1 *)(in_A0 + 0x67) = 0;
    *(undefined4 *)(in_A0 + 0x1c) = 0;
  }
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
  return;
}

/* 0x16F68  */
void sub_16f68(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  *(byte *)(in_A0 + 0x6a) = *(byte *)(in_A0 + 0x6a) & 0xfe;
  if ((0xdf < *(ushort *)(in_A0 + 0x50)) ||
     ((*(ushort *)(in_A0 + 0x50) < 0x28 && (0xf < *(ushort *)(in_A0 + 0x52))))) {
    *(undefined4 *)(in_A0 + 0x1c) = 0;
    *(undefined1 *)(in_A0 + 0x67) = 0;
  }
  sub_1797e();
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

/* 0x16F96  */
void sub_16f96(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar4;
  uint uVar3;
  undefined4 uVar5;
  int in_A0;
  int extraout_A0;
  byte *extraout_A0_00;
  int extraout_A0_01;
  int iVar6;
  byte *pbVar7;
  
  if (*(char *)(in_A0 + 0x78) == '\0') {
    bVar2 = *(byte *)(in_A0 + 0x6a);
    *(byte *)(in_A0 + 0x6a) = bVar2 & 0xfe;
    if ((bVar2 & 1) == 0) {
      sub_17b42();
      if (0xbf < *(ushort *)(extraout_A0_00 + 0x50)) {
        sVar4 = 0x2c;
        extraout_A0_00[0x78] = 0x1c;
        extraout_A0_00[0x67] = extraout_A0_00[0x67] + 1;
        if (extraout_A0_00[0x60] != 0) {
          sVar4 = 0x2e;
        }
        iVar6 = *(int *)((short)((*extraout_A0_00 - 0x55) * 4) + 0x158b4);
        *(short *)(extraout_A0_00 + 8) = sVar4;
        extraout_A0_00[10] = 0;
        iVar6 = *(short *)(iVar6 + sVar4) + iVar6;
        pbVar7 = (byte *)(iVar6 + 1);
        extraout_A0_00[0xc] = *pbVar7;
        extraout_A0_00[0xd] = *pbVar7;
        uVar1 = *(ushort *)(iVar6 + 2);
        pbVar7 = pbVar7 + (short)(uVar1 & 0x7fff);
        if ((uVar1 & 0x8000) != 0) {
          pbVar7 = pbVar7 + 2;
        }
        extraout_A0_00[2] = *pbVar7;
        extraout_A0_00[3] = pbVar7[1];
        return;
      }
      sub_17b42();
      uVar5 = 0x10000;
      if (*(char *)(extraout_A0_01 + 0x61) != '\0') {
        uVar5 = 0xffff0000;
      }
      *(undefined1 *)(extraout_A0_01 + 0x67) = 5;
      *(undefined4 *)(extraout_A0_01 + 0x20) = uVar5;
      return;
    }
    *(undefined1 *)(in_A0 + 0x78) = 0x20;
    uVar5 = 0x10000;
    if (0x37 < *(ushort *)(in_A0 + 0x14)) {
      uVar5 = 0xffff0000;
    }
    *(undefined4 *)(in_A0 + 0x20) = uVar5;
    if (*(char *)(in_A0 + 0x60) == '\0') {
      *(undefined4 *)(in_A0 + 0x1c) = 0xfffe8000;
    }
    else {
      *(undefined4 *)(in_A0 + 0x1c) = 0x18000;
    }
  }
  *(char *)(in_A0 + 0x78) = *(char *)(in_A0 + 0x78) + -1;
  sub_179ac();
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
  return;
}

/* 0x16FD4  */
void sub_16fd4(void)

{
  uint uVar1;
  int in_A0;
  int extraout_A0;
  
  *(char *)(in_A0 + 0x78) = *(char *)(in_A0 + 0x78) + -1;
  sub_179ac();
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

/* 0x16FF0  */
void sub_16ff0(void)

{
  ushort uVar1;
  ushort in_D0w;
  byte *in_A0;
  int iVar2;
  byte *pbVar3;
  
  in_A0[0x78] = 0x1c;
  in_A0[0x67] = in_A0[0x67] + 1;
  if (in_A0[0x60] != 0) {
    in_D0w = in_D0w | 2;
  }
  iVar2 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = in_D0w;
  in_A0[10] = 0;
  iVar2 = *(short *)(iVar2 + (short)in_D0w) + iVar2;
  pbVar3 = (byte *)(iVar2 + 1);
  in_A0[0xc] = *pbVar3;
  in_A0[0xd] = *pbVar3;
  uVar1 = *(ushort *)(iVar2 + 2);
  pbVar3 = pbVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar3 = pbVar3 + 2;
  }
  in_A0[2] = *pbVar3;
  in_A0[3] = pbVar3[1];
  return;
}

/* 0x16FFE  */
void sub_16ffe(void)

{
  byte bVar1;
  ushort uVar2;
  undefined4 extraout_D1;
  byte *in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  
  bVar1 = in_A0[0x78] - 1;
  in_A0[0x78] = bVar1;
  if (bVar1 != 0) {
    return;
  }
  bVar1 = in_A0[0x6a];
  in_A0[0x6a] = bVar1 & 0xfe;
  if ((bVar1 & 1) == 0) {
    sub_17b42();
    *(undefined4 *)(extraout_A0 + 0x1c) = extraout_D1;
    uVar2 = 0x28;
    extraout_A0[0x78] = 0x1c;
    extraout_A0[0x67] = extraout_A0[0x67] + 1;
    in_A0 = extraout_A0;
  }
  else {
    uVar2 = 0;
    in_A0[0x67] = 0;
    in_A0[0x78] = 0;
  }
  if (in_A0[0x60] != 0) {
    uVar2 = uVar2 | 2;
  }
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(ushort *)(in_A0 + 8) = uVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + (short)uVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar2 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar2 & 0x7fff);
  if ((uVar2 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x1700E  */
void sub_1700e(void)

{
  ushort uVar1;
  short sVar2;
  byte *in_A0;
  int iVar3;
  byte *pbVar4;
  
  sVar2 = 0;
  in_A0[0x67] = 0;
  in_A0[0x78] = 0;
  if (in_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(in_A0 + 8) = sVar2;
  in_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  in_A0[0xc] = *pbVar4;
  in_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  in_A0[2] = *pbVar4;
  in_A0[3] = pbVar4[1];
  return;
}

/* 0x17032  */
void sub_17032(void)

{
  ushort uVar1;
  short sVar2;
  undefined4 extraout_D1;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  
  sub_17b42();
  *(undefined4 *)(extraout_A0 + 0x1c) = extraout_D1;
  sVar2 = 0x28;
  extraout_A0[0x78] = 0x1c;
  extraout_A0[0x67] = extraout_A0[0x67] + 1;
  if (extraout_A0[0x60] != 0) {
    sVar2 = 0x2a;
  }
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x1703E  */
void sub_1703e(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar4;
  uint uVar3;
  short sVar6;
  undefined4 uVar5;
  byte *in_A0;
  byte *extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int iVar7;
  byte *pbVar8;
  
  bVar2 = in_A0[0x78] - 1;
  in_A0[0x78] = bVar2;
  if (bVar2 == 0) {
    bVar2 = in_A0[0x6a];
    in_A0[0x6a] = bVar2 & 0xfe;
    if ((bVar2 & 1) == 0) {
      sub_17b42();
      if (0x13 < *(ushort *)(extraout_A0 + 0x50)) {
        sub_17b42();
        uVar5 = 0x10000;
        if (*(char *)(extraout_A0_01 + 0x61) != '\0') {
          uVar5 = 0xffff0000;
        }
        *(undefined1 *)(extraout_A0_01 + 0x67) = 5;
        *(undefined4 *)(extraout_A0_01 + 0x20) = uVar5;
        return;
      }
      uVar4 = 0x24;
      extraout_A0[0x78] = 0x1c;
      extraout_A0[0x67] = extraout_A0[0x67] + 1;
      in_A0 = extraout_A0;
    }
    else {
      uVar4 = 0;
      in_A0[0x67] = 0;
      in_A0[0x78] = 0;
    }
    if (in_A0[0x60] != 0) {
      uVar4 = uVar4 | 2;
    }
    iVar7 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(ushort *)(in_A0 + 8) = uVar4;
    in_A0[10] = 0;
    iVar7 = *(short *)(iVar7 + (short)uVar4) + iVar7;
    pbVar8 = (byte *)(iVar7 + 1);
    in_A0[0xc] = *pbVar8;
    in_A0[0xd] = *pbVar8;
    uVar4 = *(ushort *)(iVar7 + 2);
    pbVar8 = pbVar8 + (short)(uVar4 & 0x7fff);
    if ((uVar4 & 0x8000) != 0) {
      pbVar8 = pbVar8 + 2;
    }
    in_A0[2] = *pbVar8;
    in_A0[3] = pbVar8[1];
    return;
  }
  sub_17a6e();
  sVar1 = *(short *)(extraout_A0_00 + 0x28);
  sVar6 = 0x40 - sVar1;
  if ((-1 < sVar6) || (sVar6 = 0x200 - sVar1, sVar6 < 0)) {
    *(short *)(extraout_A0_00 + 0x10) = sVar6 + *(short *)(extraout_A0_00 + 0x10);
  }
  sVar6 = 1;
  if (-1 < (short)(sVar1 + -0x60)) {
    if ((short)(sVar1 + -0x1e0) < 0) goto chefe_move;
    sVar6 = -1;
  }
  *(short *)(extraout_A0_00 + 0x1c) = sVar6 + *(short *)(extraout_A0_00 + 0x1c);
chefe_move:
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
  return;
}

/* 0x1705C  */
void sub_1705c(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar4;
  uint uVar3;
  undefined4 extraout_D1;
  short sVar5;
  byte *extraout_A0;
  byte *in_A0;
  int iVar6;
  byte *pbVar7;
  
  bVar2 = in_A0[0x78] - 1;
  in_A0[0x78] = bVar2;
  if (bVar2 == 0) {
    bVar2 = in_A0[0x6a];
    in_A0[0x6a] = bVar2 & 0xfe;
    if ((bVar2 & 1) == 0) {
      sub_17b42();
      *(undefined4 *)(extraout_A0 + 0x1c) = extraout_D1;
      uVar4 = 0x28;
      extraout_A0[0x78] = 0x1c;
      extraout_A0[0x67] = extraout_A0[0x67] + 1;
      in_A0 = extraout_A0;
    }
    else {
      uVar4 = 0;
      in_A0[0x67] = 0;
      in_A0[0x78] = 0;
    }
    if (in_A0[0x60] != 0) {
      uVar4 = uVar4 | 2;
    }
    iVar6 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(ushort *)(in_A0 + 8) = uVar4;
    in_A0[10] = 0;
    iVar6 = *(short *)(iVar6 + (short)uVar4) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    in_A0[0xc] = *pbVar7;
    in_A0[0xd] = *pbVar7;
    uVar4 = *(ushort *)(iVar6 + 2);
    pbVar7 = pbVar7 + (short)(uVar4 & 0x7fff);
    if ((uVar4 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    in_A0[2] = *pbVar7;
    in_A0[3] = pbVar7[1];
    return;
  }
  sVar1 = *(short *)(in_A0 + 0x28);
  sVar5 = 0x40 - sVar1;
  if ((-1 < sVar5) || (sVar5 = 0x200 - sVar1, sVar5 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar5 + *(short *)(in_A0 + 0x10);
  }
  sVar5 = 1;
  if (-1 < (short)(sVar1 + -0x60)) {
    if ((short)(sVar1 + -0x1e0) < 0) goto chefe_move;
    sVar5 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar5 + *(short *)(in_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x17088  */
void sub_17088(void)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int in_A0;
  
  sVar1 = *(short *)(in_A0 + 0x28);
  sVar3 = 0x40 - sVar1;
  if ((-1 < sVar3) || (sVar3 = 0x200 - sVar1, sVar3 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  }
  sVar3 = 1;
  if (-1 < (short)(sVar1 + -0x60)) {
    if ((short)(sVar1 + -0x1e0) < 0) goto chefe_move;
    sVar3 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar3 + *(short *)(in_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x170B8  */
void sub_170b8(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar4;
  uint uVar3;
  short sVar6;
  undefined4 uVar5;
  int extraout_A0;
  byte *in_A0;
  int extraout_A0_00;
  int iVar7;
  byte *pbVar8;
  
  bVar2 = in_A0[0x78] - 1;
  in_A0[0x78] = bVar2;
  if (bVar2 == 0) {
    bVar2 = in_A0[0x6a];
    in_A0[0x6a] = bVar2 & 0xfe;
    if ((bVar2 & 1) == 0) {
      sub_17b42();
      uVar5 = 0x10000;
      if (*(char *)(extraout_A0_00 + 0x61) != '\0') {
        uVar5 = 0xffff0000;
      }
      *(undefined1 *)(extraout_A0_00 + 0x67) = 5;
      *(undefined4 *)(extraout_A0_00 + 0x20) = uVar5;
      return;
    }
    sVar4 = 0;
    in_A0[0x67] = 0;
    in_A0[0x78] = 0;
    if (in_A0[0x60] != 0) {
      sVar4 = 2;
    }
    iVar7 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar4;
    in_A0[10] = 0;
    iVar7 = *(short *)(iVar7 + sVar4) + iVar7;
    pbVar8 = (byte *)(iVar7 + 1);
    in_A0[0xc] = *pbVar8;
    in_A0[0xd] = *pbVar8;
    uVar1 = *(ushort *)(iVar7 + 2);
    pbVar8 = pbVar8 + (short)(uVar1 & 0x7fff);
    if ((uVar1 & 0x8000) != 0) {
      pbVar8 = pbVar8 + 2;
    }
    in_A0[2] = *pbVar8;
    in_A0[3] = pbVar8[1];
    return;
  }
  sub_17a6e();
  sVar4 = *(short *)(extraout_A0 + 0x28);
  sVar6 = 0x40 - sVar4;
  if ((-1 < sVar6) || (sVar6 = 0x200 - sVar4, sVar6 < 0)) {
    *(short *)(extraout_A0 + 0x10) = sVar6 + *(short *)(extraout_A0 + 0x10);
  }
  sVar6 = 1;
  if (-1 < (short)(sVar4 + -0x60)) {
    if ((short)(sVar4 + -0x1e0) < 0) goto chefe_move;
    sVar6 = -1;
  }
  *(short *)(extraout_A0 + 0x1c) = sVar6 + *(short *)(extraout_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x170E4  */
void sub_170e4(void)

{
  short sVar1;
  byte bVar2;
  ushort uVar4;
  uint uVar3;
  short sVar5;
  byte *in_A0;
  byte *extraout_A0;
  int iVar6;
  byte *pbVar7;
  
  bVar2 = in_A0[0x6a];
  in_A0[0x6a] = bVar2 & 0xfe;
  if ((bVar2 & 1) != 0) {
    uVar4 = 0;
    in_A0[0x67] = 0;
    in_A0[0x78] = 0;
sub_1588a:
    if (in_A0[0x60] != 0) {
      uVar4 = uVar4 | 2;
    }
    iVar6 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(ushort *)(in_A0 + 8) = uVar4;
    in_A0[10] = 0;
    iVar6 = *(short *)(iVar6 + (short)uVar4) + iVar6;
    pbVar7 = (byte *)(iVar6 + 1);
    in_A0[0xc] = *pbVar7;
    in_A0[0xd] = *pbVar7;
    uVar4 = *(ushort *)(iVar6 + 2);
    pbVar7 = pbVar7 + (short)(uVar4 & 0x7fff);
    if ((uVar4 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    in_A0[2] = *pbVar7;
    in_A0[3] = pbVar7[1];
    return;
  }
  if ((*(short *)(in_A0 + 0x14) == 0) || (*(short *)(in_A0 + 0x14) == 0x70)) {
    *(int *)(in_A0 + 0x20) = -*(int *)(in_A0 + 0x20);
  }
  else if (*(ushort *)(in_A0 + 0x52) < 0x14) {
    sub_17b42();
    extraout_A0[0x78] = 0x24;
    extraout_A0[0x67] = extraout_A0[0x67] + 1;
    uVar4 = 0x30;
    in_A0 = extraout_A0;
    goto sub_1588a;
  }
  sVar1 = *(short *)(in_A0 + 0x28);
  sVar5 = 0x40 - sVar1;
  if ((-1 < sVar5) || (sVar5 = 0x200 - sVar1, sVar5 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar5 + *(short *)(in_A0 + 0x10);
  }
  sVar5 = 1;
  if (-1 < (short)(sVar1 + -0x60)) {
    if ((short)(sVar1 + -0x1e0) < 0) goto chefe_move;
    sVar5 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar5 + *(short *)(in_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x17120  */
void sub_17120(void)

{
  ushort uVar1;
  byte bVar2;
  short sVar4;
  uint uVar3;
  short sVar5;
  byte *in_A0;
  int iVar6;
  byte *pbVar7;
  
  bVar2 = in_A0[0x78] - 1;
  in_A0[0x78] = bVar2;
  if (bVar2 == 0) {
    in_A0[0x67] = in_A0[0x67] + 1;
    sVar4 = 0x34;
    if (in_A0[0x60] != 0) {
      sVar4 = 0x36;
    }
    iVar6 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(in_A0 + 8) = sVar4;
    in_A0[10] = 0;
    iVar6 = *(short *)(iVar6 + sVar4) + iVar6;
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
  sVar4 = *(short *)(in_A0 + 0x28);
  sVar5 = 0x40 - sVar4;
  if ((-1 < sVar5) || (sVar5 = 0x200 - sVar4, sVar5 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar5 + *(short *)(in_A0 + 0x10);
  }
  sVar5 = 1;
  if (-1 < (short)(sVar4 + -0x60)) {
    if ((short)(sVar4 + -0x1e0) < 0) goto chefe_move;
    sVar5 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar5 + *(short *)(in_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x17132  */
void sub_17132(void)

{
  byte bVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  byte *extraout_A0;
  byte *in_A0;
  byte *extraout_A0_00;
  int iVar6;
  byte *pbVar7;
  int in_A1;
  char *pcVar8;
  
  bVar1 = in_A0[0x6a];
  in_A0[0x6a] = bVar1 & 0xfe;
  if ((bVar1 & 1) != 0) goto sub_1700e;
  if (in_A0[0x60] == 0) {
    if ((*(byte *)(in_A1 + 9) & 2) == 0) goto sub_17154;
  }
  else if ((*(byte *)(in_A1 + 9) & 2) != 0) {
sub_17154:
    if ((*(ushort *)(in_A0 + 0x50) < 0xe0) && (*(ushort *)(in_A0 + 0x52) < 0x14)) {
      in_A0[0x67] = 8;
      in_A0[0x1c] = 0;
      in_A0[0x1d] = 4;
      in_A0[0x1e] = 0;
      in_A0[0x1f] = 0;
      if (in_A0[0x60] != 0) {
        *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
      }
      if (*(short *)(in_A0 + 8) != 0) {
        sub_15888();
        in_A0 = extraout_A0;
      }
      goto chefe_move;
    }
  }
  pcVar8 = (char *)(int)*(short *)(in_A0 + 0x6e);
  if (*pcVar8 == '\0') {
sub_1700e:
    sVar4 = 0;
    in_A0[0x67] = 0;
    in_A0[0x78] = 0;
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
    uVar5 = *(ushort *)(iVar6 + 2);
    pbVar7 = pbVar7 + (short)(uVar5 & 0x7fff);
    if ((uVar5 & 0x8000) != 0) {
      pbVar7 = pbVar7 + 2;
    }
    in_A0[2] = *pbVar7;
    in_A0[3] = pbVar7[1];
    return;
  }
  if (pcVar8[0x30] == '\x02') {
    if (*(ushort *)(in_A0 + 0x14) == *(ushort *)(pcVar8 + 0x52)) {
      in_A0[0x20] = 0;
      in_A0[0x21] = 0;
      in_A0[0x22] = 0;
      in_A0[0x23] = 0;
    }
    else if (*(ushort *)(in_A0 + 0x14) < *(ushort *)(pcVar8 + 0x52)) {
      in_A0[0x20] = 0;
      in_A0[0x21] = 1;
      in_A0[0x22] = 0;
      in_A0[0x23] = 0;
    }
    else {
      in_A0[0x20] = 0xff;
      in_A0[0x21] = 0xff;
      in_A0[0x22] = 0;
      in_A0[0x23] = 0;
    }
    if ((in_A0[9] & 2) == 0) {
      sVar4 = *(short *)(in_A0 + 0x10) + 0x18;
    }
    else {
      sVar4 = *(short *)(in_A0 + 0x10) + -0x18;
    }
    uVar5 = sVar4 - *(short *)(pcVar8 + 0x10);
    if ((short)uVar5 < 0) {
      uVar5 = -uVar5;
    }
    if (uVar5 < 8) {
      sub_171f8();
      in_A0 = extraout_A0_00;
      goto sub_1700e;
    }
  }
  sVar4 = *(short *)(in_A0 + 0x28);
  sVar3 = 0x40 - sVar4;
  if ((-1 < sVar3) || (sVar3 = 0x200 - sVar4, sVar3 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  }
  sVar3 = 1;
  if (-1 < (short)(sVar4 + -0x60)) {
    if ((short)(sVar4 + -0x1e0) < 0) goto chefe_move;
    sVar3 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar3 + *(short *)(in_A0 + 0x1c);
chefe_move:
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
  return;
}

/* 0x17154  */
void sub_17154(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  byte *extraout_A0;
  byte *in_A0;
  byte *extraout_A0_00;
  int iVar5;
  byte *pbVar6;
  char *pcVar7;
  
  if ((*(ushort *)(in_A0 + 0x50) < 0xe0) && (*(ushort *)(in_A0 + 0x52) < 0x14)) {
    in_A0[0x67] = 8;
    in_A0[0x1c] = 0;
    in_A0[0x1d] = 4;
    in_A0[0x1e] = 0;
    in_A0[0x1f] = 0;
    if (in_A0[0x60] != 0) {
      *(int *)(in_A0 + 0x1c) = -*(int *)(in_A0 + 0x1c);
    }
    if (*(short *)(in_A0 + 8) != 0) {
      sub_15888();
      in_A0 = extraout_A0;
    }
  }
  else {
    pcVar7 = (char *)(int)*(short *)(in_A0 + 0x6e);
    if (*pcVar7 == '\0') {
sub_1700e:
      sVar3 = 0;
      in_A0[0x67] = 0;
      in_A0[0x78] = 0;
      if (in_A0[0x60] != 0) {
        sVar3 = 2;
      }
      iVar5 = *(int *)((short)((*in_A0 - 0x55) * 4) + 0x158b4);
      *(short *)(in_A0 + 8) = sVar3;
      in_A0[10] = 0;
      iVar5 = *(short *)(iVar5 + sVar3) + iVar5;
      pbVar6 = (byte *)(iVar5 + 1);
      in_A0[0xc] = *pbVar6;
      in_A0[0xd] = *pbVar6;
      uVar4 = *(ushort *)(iVar5 + 2);
      pbVar6 = pbVar6 + (short)(uVar4 & 0x7fff);
      if ((uVar4 & 0x8000) != 0) {
        pbVar6 = pbVar6 + 2;
      }
      in_A0[2] = *pbVar6;
      in_A0[3] = pbVar6[1];
      return;
    }
    if (pcVar7[0x30] == '\x02') {
      if (*(ushort *)(in_A0 + 0x14) == *(ushort *)(pcVar7 + 0x52)) {
        in_A0[0x20] = 0;
        in_A0[0x21] = 0;
        in_A0[0x22] = 0;
        in_A0[0x23] = 0;
      }
      else if (*(ushort *)(in_A0 + 0x14) < *(ushort *)(pcVar7 + 0x52)) {
        in_A0[0x20] = 0;
        in_A0[0x21] = 1;
        in_A0[0x22] = 0;
        in_A0[0x23] = 0;
      }
      else {
        in_A0[0x20] = 0xff;
        in_A0[0x21] = 0xff;
        in_A0[0x22] = 0;
        in_A0[0x23] = 0;
      }
      if ((in_A0[9] & 2) == 0) {
        sVar3 = *(short *)(in_A0 + 0x10) + 0x18;
      }
      else {
        sVar3 = *(short *)(in_A0 + 0x10) + -0x18;
      }
      uVar4 = sVar3 - *(short *)(pcVar7 + 0x10);
      if ((short)uVar4 < 0) {
        uVar4 = -uVar4;
      }
      if (uVar4 < 8) {
        sub_171f8();
        in_A0 = extraout_A0_00;
        goto sub_1700e;
      }
    }
    sVar3 = *(short *)(in_A0 + 0x28);
    sVar2 = 0x40 - sVar3;
    if ((-1 < sVar2) || (sVar2 = 0x200 - sVar3, sVar2 < 0)) {
      *(short *)(in_A0 + 0x10) = sVar2 + *(short *)(in_A0 + 0x10);
    }
    sVar2 = 1;
    if (-1 < (short)(sVar3 + -0x60)) {
      if ((short)(sVar3 + -0x1e0) < 0) goto chefe_move;
      sVar2 = -1;
    }
    *(short *)(in_A0 + 0x1c) = sVar2 + *(short *)(in_A0 + 0x1c);
  }
chefe_move:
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

/* 0x171A0  */
void sub_171a0(void)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int in_A0;
  byte *extraout_A0;
  int iVar5;
  byte *pbVar6;
  int unaff_A2;
  
  if ((*(byte *)(in_A0 + 9) & 2) == 0) {
    sVar3 = *(short *)(in_A0 + 0x10) + 0x18;
  }
  else {
    sVar3 = *(short *)(in_A0 + 0x10) + -0x18;
  }
  uVar4 = sVar3 - *(short *)(unaff_A2 + 0x10);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if (uVar4 < 8) {
    sub_171f8();
    sVar3 = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x78] = 0;
    if (extraout_A0[0x60] != 0) {
      sVar3 = 2;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar3;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar3) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar4 = *(ushort *)(iVar5 + 2);
    pbVar6 = pbVar6 + (short)(uVar4 & 0x7fff);
    if ((uVar4 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return;
  }
  sVar3 = *(short *)(in_A0 + 0x28);
  sVar2 = 0x40 - sVar3;
  if ((-1 < sVar2) || (sVar2 = 0x200 - sVar3, sVar2 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar2 + *(short *)(in_A0 + 0x10);
  }
  sVar2 = 1;
  if (-1 < (short)(sVar3 + -0x60)) {
    if ((short)(sVar3 + -0x1e0) < 0) goto chefe_move;
    sVar2 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar2 + *(short *)(in_A0 + 0x1c);
chefe_move:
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

/* 0x171B6  */
void sub_171b6(void)

{
  short sVar2;
  uint uVar1;
  short sVar3;
  short in_D1w;
  ushort uVar4;
  int in_A0;
  byte *extraout_A0;
  int iVar5;
  byte *pbVar6;
  int unaff_A2;
  
  uVar4 = in_D1w - *(short *)(unaff_A2 + 0x10);
  if ((short)uVar4 < 0) {
    uVar4 = -uVar4;
  }
  if (uVar4 < 8) {
    sub_171f8();
    sVar2 = 0;
    extraout_A0[0x67] = 0;
    extraout_A0[0x78] = 0;
    if (extraout_A0[0x60] != 0) {
      sVar2 = 2;
    }
    iVar5 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
    *(short *)(extraout_A0 + 8) = sVar2;
    extraout_A0[10] = 0;
    iVar5 = *(short *)(iVar5 + sVar2) + iVar5;
    pbVar6 = (byte *)(iVar5 + 1);
    extraout_A0[0xc] = *pbVar6;
    extraout_A0[0xd] = *pbVar6;
    uVar4 = *(ushort *)(iVar5 + 2);
    pbVar6 = pbVar6 + (short)(uVar4 & 0x7fff);
    if ((uVar4 & 0x8000) != 0) {
      pbVar6 = pbVar6 + 2;
    }
    extraout_A0[2] = *pbVar6;
    extraout_A0[3] = pbVar6[1];
    return;
  }
  sVar2 = *(short *)(in_A0 + 0x28);
  sVar3 = 0x40 - sVar2;
  if ((-1 < sVar3) || (sVar3 = 0x200 - sVar2, sVar3 < 0)) {
    *(short *)(in_A0 + 0x10) = sVar3 + *(short *)(in_A0 + 0x10);
  }
  sVar3 = 1;
  if (-1 < (short)(sVar2 + -0x60)) {
    if ((short)(sVar2 + -0x1e0) < 0) goto chefe_move;
    sVar3 = -1;
  }
  *(short *)(in_A0 + 0x1c) = sVar3 + *(short *)(in_A0 + 0x1c);
chefe_move:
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

/* 0x171CC ia56_chute */
void ia56_chute(void)

{
  ushort uVar1;
  short sVar2;
  short unaff_D7w;
  int in_A0;
  byte *extraout_A0;
  int iVar3;
  byte *pbVar4;
  int extraout_A1;
  
  *(byte *)(in_A0 + 0x37) = *(byte *)(in_A0 + 0x37) & 1;
  chefe_recebe_dano();
  chefe_agarrado_comando();
  chefe_contato();
  if (unaff_D7w == 1) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  if (extraout_A0[10] != 8) {
    return;
  }
  extraout_A0[0x30] = 1;
  sVar2 = 0;
  if (extraout_A0[0x60] != 0) {
    sVar2 = 2;
  }
  iVar3 = *(int *)((short)((*extraout_A0 - 0x55) * 4) + 0x158b4);
  *(short *)(extraout_A0 + 8) = sVar2;
  extraout_A0[10] = 0;
  iVar3 = *(short *)(iVar3 + sVar2) + iVar3;
  pbVar4 = (byte *)(iVar3 + 1);
  extraout_A0[0xc] = *pbVar4;
  extraout_A0[0xd] = *pbVar4;
  uVar1 = *(ushort *)(iVar3 + 2);
  pbVar4 = pbVar4 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    pbVar4 = pbVar4 + 2;
  }
  extraout_A0[2] = *pbVar4;
  extraout_A0[3] = pbVar4[1];
  return;
}

/* 0x171F6  */
void sub_171f6(void)

{
  short sVar1;
  undefined4 *in_A0;
  undefined4 *puVar2;
  
  sVar1 = 0xf;
  do {
    puVar2 = in_A0 + 1;
    *in_A0 = 0;
    in_A0 = in_A0 + 2;
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x171F8  */
void sub_171f8(void)

{
  short sVar1;
  undefined4 *unaff_A2;
  undefined4 *puVar2;
  
  sVar1 = 0xf;
  do {
    puVar2 = unaff_A2 + 1;
    *unaff_A2 = 0;
    unaff_A2 = unaff_A2 + 2;
    *puVar2 = 0;
    sVar1 = sVar1 + -1;
  } while (sVar1 != -1);
  return;
}

/* 0x17206  */
void sub_17206(void)

{
  int in_A0;
  char *pcVar1;
  
  pcVar1 = (char *)(in_A0 + 0x80);
  do {
    if (*pcVar1 == '\0') {
      pcVar1[0x34] = *(char *)(in_A0 + 0x4a);
      *(undefined4 *)(pcVar1 + 0x4c) = *(undefined4 *)(in_A0 + 0x4c);
      *pcVar1 = -0x6a;
      pcVar1[0xe] = '\"';
      pcVar1[0xf] = '\\';
      *(short *)(pcVar1 + 0x6e) = (short)in_A0;
      *(short *)(in_A0 + 0x6e) = (short)pcVar1;
      *(undefined2 *)(pcVar1 + 100) = *(undefined2 *)(in_A0 + 100);
      pcVar1[1] = '\f';
      pcVar1[4] = '\0';
      pcVar1[5] = '\x02';
      pcVar1[6] = -0x18;
      pcVar1[7] = -0x4c;
      anim_define_mesmo_mapa();
      return;
    }
    pcVar1 = pcVar1 + 0x80;
  } while (pcVar1 < (char *)0xffffd180);
  return;
}

/* 0x17238  */
void sub_17238(void)

{
  undefined4 unaff_D2;
  int in_A0;
  int in_A1;
  
  *(short *)(in_A1 + 0x6e) = (short)in_A0;
  *(short *)(in_A0 + 0x6e) = (short)in_A1;
  *(undefined2 *)(in_A1 + 100) = *(undefined2 *)(in_A0 + 100);
  *(undefined1 *)(in_A1 + 1) = 0xc;
  *(undefined4 *)(in_A1 + 4) = unaff_D2;
  anim_define_mesmo_mapa();
  return;
}

/* 0x1724C  */
void sub_1724c(void)

{
  undefined4 unaff_D2;
  int in_A1;
  
  *(undefined4 *)(in_A1 + 4) = unaff_D2;
  anim_define_mesmo_mapa();
  return;
}

/* 0x17262 obj_96_bumerangue_de_antonio */
/* falhou: Exception while decompiling 00017262: process: timeout
 */

/* 0x1727A ia96_bumerangue_rebatido */
void ia96_bumerangue_rebatido(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  undefined4 *in_A0;
  undefined4 *puVar4;
  
  cVar1 = *(char *)((int)in_A0 + 0x7b) + -1;
  *(char *)((int)in_A0 + 0x7b) = cVar1;
  if (cVar1 == '\0') {
    sVar3 = 0xf;
    do {
      puVar4 = in_A0 + 1;
      *in_A0 = 0;
      in_A0 = in_A0 + 2;
      *puVar4 = 0;
      sVar3 = sVar3 + -1;
    } while (sVar3 != -1);
    return;
  }
  in_A0[4] = in_A0[7] + in_A0[4];
  uVar2 = in_A0[5] + in_A0[8];
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  in_A0[5] = uVar2;
  uVar2 = in_A0[6] + in_A0[9];
  if ((uint)in_A0[0x13] < uVar2) {
    uVar2 = in_A0[0x13];
  }
  in_A0[6] = uVar2;
  return;
}

/* 0x172B2 ia96_bumerangue_indo */
void ia96_bumerangue_indo(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short unaff_D7w;
  int extraout_A0;
  int extraout_A0_00;
  int extraout_A0_01;
  int extraout_A1;
  int extraout_A1_00;
  char *pcVar5;
  
  contato_testa();
  if ((char)unaff_D7w == '\x03') {
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
  }
  if (unaff_D7w == 1) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  if ((char)unaff_D7w == '\x02') {
    *(undefined1 *)(extraout_A0 + 0x7b) = 0xb;
    *(undefined2 *)(extraout_A0 + 0x24) = 0xfff5;
    *(undefined2 *)(extraout_A0 + 0x20) = 4;
    *(int *)(extraout_A0 + 0x1c) = -(*(int *)(extraout_A0 + 0x1c) >> 3);
    *(undefined1 *)(extraout_A0 + 0x30) = 3;
    sVar4 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == -0x49) {
        return;
      }
      sVar4 = sVar4 + -1;
      pcVar5 = pcVar5 + 1;
    } while (sVar4 != -1);
    sVar4 = 2;
    pcVar5 = &som_fila;
    do {
      if (*pcVar5 == '\0') {
        *pcVar5 = -0x49;
        return;
      }
      pcVar5 = pcVar5 + 1;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return;
  }
  iVar3 = 0x7000;
  if (*(short *)(extraout_A0 + 8) == 0x40) {
    iVar3 = -0x7000;
  }
  *(int *)(extraout_A0 + 0x1c) = iVar3 + *(int *)(extraout_A0 + 0x1c);
  *(int *)(extraout_A0 + 0x20) = *(int *)(extraout_A0 + 0x20) + -0x3000;
  cVar1 = *(char *)(extraout_A0 + 0x6b) + -1;
  *(char *)(extraout_A0 + 0x6b) = cVar1;
  iVar3 = extraout_A0;
  if (cVar1 == '\0') {
    sub_17a94();
    sub_17b2c();
    *(undefined2 *)(extraout_A0_00 + 0x52) = *(undefined2 *)(extraout_A1_00 + 0x14);
    *(undefined4 *)(extraout_A0_00 + 0x1c) = 0;
    *(undefined4 *)(extraout_A0_00 + 0x20) = 0;
    *(char *)(extraout_A0_00 + 0x30) = *(char *)(extraout_A0_00 + 0x30) + '\x01';
    som_toca();
    iVar3 = extraout_A0_01;
  }
  *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x1c) + *(int *)(iVar3 + 0x10);
  uVar2 = *(int *)(iVar3 + 0x14) + *(int *)(iVar3 + 0x20);
  if ((int)uVar2 < 0) {
    uVar2 = 0;
  }
  else if (0x6fffff < uVar2) {
    uVar2 = 0x700000;
  }
  *(uint *)(iVar3 + 0x14) = uVar2;
  uVar2 = *(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x24);
  if (*(uint *)(iVar3 + 0x4c) < uVar2) {
    uVar2 = *(uint *)(iVar3 + 0x4c);
  }
  *(uint *)(iVar3 + 0x18) = uVar2;
  return;
}

/* 0x17320 ia96_bumerangue_voltando */
void ia96_bumerangue_voltando(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  short unaff_D7w;
  undefined4 *extraout_A0;
  int extraout_A1;
  undefined4 *puVar5;
  char *pcVar7;
  undefined4 *puVar6;
  
  contato_testa();
  if ((char)unaff_D7w == '\x03') {
    *(undefined1 *)(extraout_A1 + 0x7c) = 0;
  }
  if (unaff_D7w == 1) {
    *(undefined1 *)(extraout_A1 + 0x7d) = 1;
  }
  if ((char)unaff_D7w == '\x02') {
    *(undefined1 *)((int)extraout_A0 + 0x7b) = 0xb;
    *(undefined2 *)(extraout_A0 + 9) = 0xfff5;
    *(undefined2 *)(extraout_A0 + 8) = 4;
    extraout_A0[7] = -((int)extraout_A0[7] >> 3);
    *(undefined1 *)(extraout_A0 + 0xc) = 3;
    sVar4 = 2;
    pcVar7 = &som_fila;
    do {
      if (*pcVar7 == -0x49) {
        return;
      }
      sVar4 = sVar4 + -1;
      pcVar7 = pcVar7 + 1;
    } while (sVar4 != -1);
    sVar4 = 2;
    pcVar7 = &som_fila;
    do {
      if (*pcVar7 == '\0') {
        *pcVar7 = -0x49;
        return;
      }
      pcVar7 = pcVar7 + 1;
      sVar4 = sVar4 + -1;
    } while (sVar4 != -1);
    return;
  }
  iVar2 = 0x7000;
  if (*(short *)(extraout_A0 + 2) == 0x40) {
    iVar2 = -0x7000;
  }
  extraout_A0[7] = iVar2 + extraout_A0[7];
  uVar3 = *(short *)(extraout_A0 + 5) - *(short *)((int)extraout_A0 + 0x52);
  if ((int)((uint)uVar3 << 0x10) < 0) {
    uVar3 = -uVar3;
  }
  if (uVar3 < 4) {
    extraout_A0[8] = 0;
  }
  else if (*(char *)((int)extraout_A0 + 0x61) == '\0') {
    extraout_A0[8] = extraout_A0[8] + 0x3000;
  }
  else {
    extraout_A0[8] = extraout_A0[8] + -0x3000;
  }
  if ((-0x81 < *(short *)(extraout_A0 + 10)) && (*(short *)(extraout_A0 + 10) < 0x2c0)) {
    extraout_A0[4] = extraout_A0[7] + extraout_A0[4];
    uVar1 = extraout_A0[5] + extraout_A0[8];
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    else if (0x6fffff < uVar1) {
      uVar1 = 0x700000;
    }
    extraout_A0[5] = uVar1;
    uVar1 = extraout_A0[6] + extraout_A0[9];
    if ((uint)extraout_A0[0x13] < uVar1) {
      uVar1 = extraout_A0[0x13];
    }
    extraout_A0[6] = uVar1;
    return;
  }
  sVar4 = 0xf;
  puVar5 = extraout_A0;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = 0;
    puVar5 = puVar5 + 2;
    *puVar6 = 0;
    sVar4 = sVar4 + -1;
  } while (sVar4 != -1);
  return;
}

/* 0x17388  */
void sub_17388(void)

{
  uint uVar1;
  short sVar2;
  undefined4 *in_A0;
  undefined4 *puVar3;
  
  if ((-0x81 < *(short *)(in_A0 + 10)) && (*(short *)(in_A0 + 10) < 0x2c0)) {
    in_A0[4] = in_A0[7] + in_A0[4];
    uVar1 = in_A0[5] + in_A0[8];
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    else if (0x6fffff < uVar1) {
      uVar1 = 0x700000;
    }
    in_A0[5] = uVar1;
    uVar1 = in_A0[6] + in_A0[9];
    if ((uint)in_A0[0x13] < uVar1) {
      uVar1 = in_A0[0x13];
    }
    in_A0[6] = uVar1;
    return;
  }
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

/* 0x173D8 ia96_bumerangue_na_mao */
void ia96_bumerangue_na_mao(void)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  int in_A0;
  int extraout_A0;
  undefined1 *puVar6;
  int in_A1;
  int iVar7;
  
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xfe;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) & 0xbf;
  if (*(char *)(in_A1 + 0x30) != '\t') {
    iVar7 = (int)*(short *)(in_A0 + 0x6e);
    cVar3 = *(char *)((short)(*(ushort *)(iVar7 + 8) >> 1) + 0x17494);
    bVar2 = (byte)(*(ushort *)(iVar7 + 8) >> 9);
    if (cVar3 != '\0') {
      iVar1 = (int)(short)(CONCAT11(bVar2,*(undefined1 *)
                                           (CONCAT11(bVar2,cVar3) + 0x17494 +
                                           (int)CONCAT11(bVar2,*(undefined1 *)(iVar7 + 10)))) << 2);
      *(short *)(in_A0 + 0x10) = *(short *)(iVar7 + 0x10) + (short)*(char *)(iVar1 + 0x173a0);
      sVar4 = *(short *)(iVar7 + 0x14) + (ushort)*(byte *)(iVar1 + 0x173a1);
      *(short *)(in_A0 + 0x14) = sVar4;
      *(short *)(in_A0 + 0x18) =
           *(short *)(iVar7 + 0x18) -
           CONCAT11((char)((ushort)sVar4 >> 8),*(undefined1 *)(iVar1 + 0x173a2));
      bVar2 = *(byte *)(iVar1 + 0x173a3);
      uVar5 = (ushort)bVar2;
      if (uVar5 == *(ushort *)(in_A0 + 8)) {
        return;
      }
      if (0x3f < uVar5) {
        if (uVar5 == 0x40) {
          *(undefined4 *)(in_A0 + 0x1c) = 0xe0000;
        }
        else {
          *(undefined4 *)(in_A0 + 0x1c) = 0xfff20000;
        }
        *(undefined4 *)(in_A0 + 0x20) = 0x48000;
        *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
        *(undefined1 *)(in_A0 + 0x6b) = 0x20;
        som_toca();
        in_A0 = extraout_A0;
      }
      *(ushort *)(in_A0 + 8) = (ushort)bVar2;
      *(undefined1 *)(in_A0 + 10) = 0;
      iVar7 = (int)*(short *)((short)(ushort)bVar2 + 0x2e8b4);
      puVar6 = (undefined1 *)(iVar7 + 0x2e8b5);
      *(undefined1 *)(in_A0 + 0xc) = *puVar6;
      *(undefined1 *)(in_A0 + 0xd) = *puVar6;
      uVar5 = *(ushort *)(iVar7 + 0x2e8b6);
      puVar6 = puVar6 + (short)(uVar5 & 0x7fff);
      if ((uVar5 & 0x8000) != 0) {
        puVar6 = puVar6 + 2;
      }
      *(undefined1 *)(in_A0 + 2) = *puVar6;
      *(undefined1 *)(in_A0 + 3) = puVar6[1];
      return;
    }
  }
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 1;
  *(byte *)(in_A0 + 1) = *(byte *)(in_A0 + 1) | 0x40;
  return;
}

/* 0x1746A  */
void sub_1746a(void)

{
  ushort uVar1;
  short sVar2;
  short in_D0w;
  int in_A0;
  int extraout_A0;
  undefined1 *puVar3;
  
  *(undefined4 *)(in_A0 + 0x20) = 0x48000;
  *(char *)(in_A0 + 0x30) = *(char *)(in_A0 + 0x30) + '\x01';
  *(undefined1 *)(in_A0 + 0x6b) = 0x20;
  som_toca();
  *(short *)(extraout_A0 + 8) = in_D0w;
  *(undefined1 *)(extraout_A0 + 10) = 0;
  sVar2 = *(short *)(in_D0w + 0x2e8b4);
  puVar3 = (undefined1 *)(sVar2 + 0x2e8b5);
  *(undefined1 *)(extraout_A0 + 0xc) = *puVar3;
  *(undefined1 *)(extraout_A0 + 0xd) = *puVar3;
  uVar1 = *(ushort *)(sVar2 + 0x2e8b6);
  puVar3 = puVar3 + (short)(uVar1 & 0x7fff);
  if ((uVar1 & 0x8000) != 0) {
    puVar3 = puVar3 + 2;
  }
  *(undefined1 *)(extraout_A0 + 2) = *puVar3;
  *(undefined1 *)(extraout_A0 + 3) = puVar3[1];
  return;
}
